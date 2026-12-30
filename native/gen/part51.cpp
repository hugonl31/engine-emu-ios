#include "game.hpp"
// stretches 8551
Value f9(Value land_7092, Value R3_7093, Value road6_7094, Value seed2_7095, Value id_7096, Value L3_7097, Value items_7098) { Globals& G = *now_; 
Value first3_7099 = ({ const Value t116[] = {land_7092, R3_7093, road6_7094}; call(G.usual_251, undefined, t116, uint32_t(3)); }); Value out10_7100 = listed({made(SHAPE(0), {Value(0.0), first3_7099})}); Value q2_7101 = ({ const Value t120 = ({ const Value t117 = global(NM(50), SITE(81)); ({ const Value t118[] = {({ const Value t119[] = {land_7092, R3_7093, road6_7094}; call(G.wantOf_250, undefined, t119, uint32_t(3)); })}; invoke(t117, NM(51), SITE(82), t118, uint32_t(1)); }); }); ({ const Value t121[] = {Value(function(w10, "", 1, {}, 2))}; invoke(t120, NM(52), SITE(83), t121, uint32_t(1)); }); }); Value cell3_7102 = element(G.CELL_244, road6_7094);
if (((!truthy(lengthOf(q2_7101, SITE(84))) || !truthy(cell3_7102)) || less(L3_7097, Value(5000.0), 0))) {
return out10_7100;
}

{ Box* k_7111 = box(Value(0.0));
for (bool t122 = false;; t122 = true) { if (t122) { k_7111 = box(k_7111->v); (k_7111->v = Value((num(k_7111->v) + 1.0)));
 } if (!({ double t123 = (num(add(k_7111->v, Value(0.5))) * num(cell3_7102)); (t123 < (num(L3_7097) - 1500.0)); })) break;
{

Value u_7113 = f14(Value(0.0), seed2_7095, id_7096, k_7111); Value what_7114 = null;
for (Walk t124(q2_7101); t124.next();) { const Value t125 = listOf(t124.now()); Value name_7118 = element(t125, 0.0); Value p_7119 = element(t125, 1.0);
if (less((u_7113 = Value(({ Value t126 = u_7113; (num(t126) - (num(p_7119) * 1.25)); }))), Value(0.0), 0)) {
{
(void)(what_7114 = name_7118);
break;
}
}
}
if (!truthy(what_7114)) {
continue;
}
double from3_7115 = Jmax(1400.0, ({ double t127 = ((num(k_7111->v) * num(cell3_7102)) + 300.0); (t127 + (900.0 * num(f14(Value(1.0), seed2_7095, id_7096, k_7111)))); })); double to_7116 = ({ double t129 = (num(L3_7097) - 1400.0); Jmin(t129, ({ double t128 = (num(k_7111->v) * num(cell3_7102)); (t128 + (num(cell3_7102) * (0.72 + (0.24 * num(f14(Value(2.0), seed2_7095, id_7096, k_7111)))))); })); });
if (((to_7116 - from3_7115) < 1500.0)) {
continue;
}
if (equal(what_7114, TX(23))) {
{
Value x_7120 = Value(from3_7115); bool side7_7121 = less(f14(Value(3.0), seed2_7095, id_7096, k_7111), Value(0.5), 0);
Value l_7122 = Value(array());
while (less(x_7120, Value((to_7116 - 900.0)), 0)) {
{
double e_7123 = Jmin(to_7116, num(({ Value t130 = add(x_7120, Value(1500.0)); add(t130, Value((600.0 * num(f14(add(Value(4.0), lengthOf(l_7122, SITE(85))), seed2_7095, id_7096, k_7111))))); })));
(void)({ const Value t131 = l_7122; ({ const Value t132[] = {listed({x_7120, Value((((to_7116 - e_7123) < 900.0) ? to_7116 : e_7123)), (side7_7121 ? TX(23) : TX(24))})}; invoke(t131, NM(2), SITE(86), t132, uint32_t(1)); }); });
(void)(side7_7121 = !side7_7121);
(void)(x_7120 = element(({ const Value t133 = l_7122; ({ const Value t134[] = {Value((-1.0))}; invoke(t133, NM(53), SITE(87), t134, uint32_t(1)); }); }), 1.0));
}
}
for (Walk t135(l_7122); t135.next();) { const Value t136 = listOf(t135.now()); Value a2_7124 = element(t136, 0.0); Value b_7125 = element(t136, 1.0); Value n3_7126 = element(t136, 2.0);
if (!f11(a2_7124, b_7125, true, items_7098)) {
{
(void)({ const double t137 = 0.0; set(l_7122, NM(54), Value(t137), SITE(88)); t137; });
break;
}
} else {
(void)({ n3_7126; undefined; });
}
}
for (Walk t138(l_7122); t138.next();) { const Value t139 = listOf(t138.now()); Value a2_7127 = element(t139, 0.0); Value n3_7128 = element(t139, 2.0);
(void)({ const Value t140 = out10_7100; ({ const Value t141[] = {made(SHAPE(0), {a2_7127, n3_7128})}; invoke(t140, NM(2), SITE(89), t141, uint32_t(1)); }); });
}
if (truthy(lengthOf(l_7122, SITE(90)))) {
(void)({ const Value t142 = out10_7100; ({ const Value t143[] = {made(SHAPE(0), {element(({ const Value t144 = l_7122; ({ const Value t145[] = {Value((-1.0))}; invoke(t144, NM(53), SITE(91), t145, uint32_t(1)); }); }), 1.0), first3_7099})}; invoke(t142, NM(2), SITE(92), t143, uint32_t(1)); }); });
}
}
} else {
if (f11(Value(from3_7115), Value(to_7116), (!equal(what_7114, TX(25)) && !equal(what_7114, TX(26))), items_7098)) {
(void)({ const Value t146 = out10_7100; ({ const Value t147[] = {made(SHAPE(0), {Value(from3_7115), what_7114}), made(SHAPE(0), {Value(to_7116), first3_7099})}; invoke(t146, NM(2), SITE(93), t147, uint32_t(2)); }); });
}
}
}
} }
return out10_7100;
}
// put6 9346
Value f38(double X2_7294, Value m4_7295, Value more7_7296, Value out10_7263, Value side7_7258, double n3_7274, double id_7273, Value w_7254, bool front6_7272, Value q2_7262) { 
double k2_7297 = f37(X2_7294, m4_7295, w_7254, side7_7258, front6_7272, q2_7262);
(void)({ const Value t391 = out10_7263; ({ const Value t392[] = {({ Obj* t393 = object(8); t393->put(NM(83), Value(X2_7294)); t393->put(NM(84), side7_7258); t393->put(NM(108), Value((30.0 + k2_7297))); t393->put(NM(112), Value((num(side7_7258) * k2_7297))); t393->put(NM(115), Value(n3_7274)); t393->put(NM(110), Value(id_7273)); t393->put(NM(114), Value(1.0)); copyInto(t393, more7_7296); Value{t393}; })}; invoke(t391, NM(2), SITE(291), t392, uint32_t(1)); }); });
return undefined;
}
// moveTo 10303
Value w109(const Call& c) { (void)c; Value self = c.self;  Box* cur_7797 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_7794 = c.fn->held_()[1]; Box* subs_7796 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_7795 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_7838 = c[0]; Value y_7839 = c[1]; 
(void)(cur_7797->v = null);
(void)f105(self, x_7838, y_7839, undefined, cur_7797, subs_7796, M7_7795);
(void)({ const Value t1076 = get(own8_7794, NM(166), SITE(727)); ({ const Value t1077[] = {self, x_7838, y_7839}; invoke(t1076, NM(226), SITE(728), t1077, uint32_t(3)); }); });
return undefined;
}
// paint 10926
Value f166(bool rect_8247) { Globals& G = *now_; 
Value f3_8248 = get(G.c_408, NM(25), SITE(1145));
if (!equal(Value(kindOf(f3_8248)), TX(100))) {
return undefined;
}
double w_8249 = ({ Value t1806 = G.x1_411; (num(t1806) - num(G.x0_409)); }); double h4_8250 = ({ Value t1807 = G.y1_412; (num(t1807) - num(G.y0_410)); }); double W8_8251 = (w_8249 * std::fabs(num(G.kx_416))); double H6_8252 = (h4_8250 * std::fabs(num(G.ky_417)));
if ((((((less(Value(W8_8251), get(G.S4_413, NM(299), SITE(1146)), 1) && !G.up_435) || (W8_8251 < 4.0)) || (H6_8252 < 6.0)) || !truthy(({ const Value t1808[] = {f3_8248}; call(G.solid_434, undefined, t1808, uint32_t(1)); }))) || !equal(get(G.c_408, NM(220), SITE(1147)), TX(97)))) {
return undefined;
}
double a2_8253 = ((Jmin(1.0, ((H6_8252 - 6.0) / 10.0)) * Jmin(1.0, ((W8_8251 - 4.0) / 6.0))) * num(({ const Value t1809[] = {Value(W8_8251)}; call(G.less_436, undefined, t1809, uint32_t(1)); })));
if ((a2_8253 < 0.05)) {
return undefined;
}
(G.n_415 = Value((num(G.n_415) + 1.0)));
double mx_8254 = (num(({ Value t1810 = G.x0_409; add(t1810, G.x1_411); })) / 2.0); double my_8255 = (num(({ Value t1811 = G.y0_410; add(t1811, G.y1_412); })) / 2.0); Value sx_8256 = (G.up_435 ? Value(0.0) : (less(G.kx_416, Value(0.0), 0) ? Value((-num(get(G.S4_413, NM(7), SITE(1148))))) : get(G.S4_413, NM(7), SITE(1149)))); double sy_8257 = ({ double t1812 = (less(G.ky_417, Value(0.0), 0) ? 1.0 : (-1.0)); (t1812 * num((G.up_435 ? Value(1.0) : get(G.S4_413, NM(8), SITE(1150))))); }); double r_8258 = (((std::fabs(num(sx_8256)) * w_8249) + (std::fabs(sy_8257) * h4_8250)) / 2.0); Value g_8259 = ({ const Value t1813 = get(G.P2_406, NM(265), SITE(1151)); ({ const Value t1814[] = {G.c_408, Value((mx_8254 + (num(sx_8256) * r_8258))), Value((my_8255 + (sy_8257 * r_8258))), Value((mx_8254 - (num(sx_8256) * r_8258))), Value((my_8255 - (sy_8257 * r_8258)))}; invoke(t1813, NM(226), SITE(1152), t1814, uint32_t(5)); }); });
(void)({ const Value t1815 = g_8259; ({ const Value t1816[] = {Value(0.0), get(G.S4_413, NM(308), SITE(1153))}; invoke(t1815, NM(43), SITE(1154), t1816, uint32_t(2)); }); });
(void)({ const Value t1817 = g_8259; ({ const Value t1818[] = {Value(0.38), get(G.S4_413, NM(309), SITE(1155))}; invoke(t1817, NM(43), SITE(1156), t1818, uint32_t(2)); }); });
(void)({ const Value t1819 = g_8259; ({ const Value t1820[] = {Value(0.5), get(G.S4_413, NM(310), SITE(1157))}; invoke(t1819, NM(43), SITE(1158), t1820, uint32_t(2)); }); });
(void)({ const Value t1821 = g_8259; ({ const Value t1822[] = {Value(1.0), get(G.S4_413, NM(311), SITE(1159))}; invoke(t1821, NM(43), SITE(1160), t1822, uint32_t(2)); }); });
Value A3_8260 = get(G.c_408, NM(45), SITE(1161));
(void)({ Value t1824 = G.c_408; ({ const double t1823 = (num(A3_8260) * a2_8253); set(t1824, NM(45), Value(t1823), SITE(1162)); t1823; }); });
(void)({ const Value t1825 = g_8259; set(G.c_408, NM(25), t1825, SITE(1163)); t1825; });
if (rect_8247) {
(void)({ const Value t1826 = get(G.P2_406, NM(44), SITE(1164)); ({ const Value t1827[] = {G.c_408, G.x0_409, G.y0_410, Value(w_8249), Value(h4_8250)}; invoke(t1826, NM(226), SITE(1165), t1827, uint32_t(5)); }); });
} else {
(void)({ const Value t1828 = get(G.P2_406, NM(161), SITE(1166)); ({ const Value t1829[] = {G.c_408}; invoke(t1828, NM(226), SITE(1167), t1829, uint32_t(1)); }); });
}
(void)({ const Value t1830 = f3_8248; set(G.c_408, NM(25), t1830, SITE(1168)); t1830; });
(void)({ const Value t1831 = A3_8260; set(G.c_408, NM(45), t1831, SITE(1169)); t1831; });
return undefined;
}
// idOf3 19045
double f373(double j_9839, double i_9840, Box* N8_9444) { 
return ((j_9839 * num(N8_9444->v)) + i_9840);
}
// function 19557
Value w428(const Call& c) { (void)c;     Value R3_10000 = c[0]; 
return Value((truthy(get(R3_10000, NM(459), SITE(3386))) ? 1.0 : 0.0));
}
// wheel 19765
Value f456(Value c2_10146, Value o_10147, Value q2_10148, Value x_10149, Value r_10150, Value m3_10151, Value w_10152, Value T4_10153, Value metal_10154, Value roll4_10155) { Globals& G = *now_; 
Value al_10156 = get(c2_10146, NM(45), SITE(3467)); double turn5_10157 = ((-num(roll4_10155)) / num(r_10150)); Value sp_10158 = ({ const Value t5405[] = {Value(1.0), Value(((num(({ const Value t5406 = get(o_10147, NM(530), SITE(3468)); truthy(t5406) ? t5406 : Value(0.0); })) / num(r_10150)) / 0.75))}; call(G.min_686, undefined, t5405, uint32_t(2)); });
if (truthy(get(q2_10148, NM(344), SITE(3469)))) {
{
(void)({ const Value t5408 = ({ const Value t5407[] = {TX(210)}; call(T4_10153, undefined, t5407, uint32_t(1)); }); set(c2_10146, NM(158), t5408, SITE(3470)); t5408; });
(void)({ const Value t5410 = ({ const Value t5409[] = {Value(0.035), w_10152}; call(G.max_687, undefined, t5409, uint32_t(2)); }); set(c2_10146, NM(162), t5410, SITE(3471)); t5410; });
(void)({ const Value t5411 = c2_10146; invoke(t5411, NM(159), SITE(3472), nullptr, uint32_t(0)); });
(void)({ const Value t5412 = c2_10146; ({ const Value t5413[] = {x_10149, r_10150, Value((num(r_10150) - 0.018)), Value(0.0), Value(G.TAU12_685)}; invoke(t5412, NM(175), SITE(3473), t5413, uint32_t(5)); }); });
(void)({ const Value t5414 = c2_10146; invoke(t5414, NM(163), SITE(3474), nullptr, uint32_t(0)); });
if ((less(m3_10151, Value(7.0), 1) && less(sp_10158, Value(1.0), 0))) {
{
(void)({ const Value t5415 = metal_10154; set(c2_10146, NM(158), t5415, SITE(3475)); t5415; });
(void)({ const double t5416 = (num(w_10152) * 0.6); set(c2_10146, NM(162), Value(t5416), SITE(3476)); t5416; });
(void)({ const double t5418 = ({ double t5417 = (num(al_10156) * 0.5); (t5417 * (1.0 - num(sp_10158))); }); set(c2_10146, NM(45), Value(t5418), SITE(3477)); t5418; });
(void)({ const Value t5419 = c2_10146; invoke(t5419, NM(159), SITE(3478), nullptr, uint32_t(0)); });
{ double e_10165 = 0.0;
for (; (e_10165 < 9.0); (e_10165 = (e_10165 + 1.0))) {
{
double t_10166 = ((({ double t5421 = e_10165; (t5421 * G.TAU12_685); }) / 9.0) + turn5_10157);
(void)({ const Value t5422 = c2_10146; ({ const Value t5423[] = {x_10149, r_10150}; invoke(t5422, NM(166), SITE(3479), t5423, uint32_t(2)); }); });
(void)({ const Value t5424 = c2_10146; ({ const Value t5425[] = {add(x_10149, Value(((num(({ const Value t5426[] = {Value(t_10166)}; call(G.cos_691, undefined, t5426, uint32_t(1)); })) * num(r_10150)) * 0.95))), add(r_10150, Value(((num(({ const Value t5427[] = {Value(t_10166)}; call(G.sin_690, undefined, t5427, uint32_t(1)); })) * num(r_10150)) * 0.95)))}; invoke(t5424, NM(165), SITE(3480), t5425, uint32_t(2)); }); });
}
} }
(void)({ const Value t5428 = c2_10146; invoke(t5428, NM(163), SITE(3481), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5429 = al_10156; set(c2_10146, NM(45), t5429, SITE(3482)); t5429; });
return undefined;
}
}
(void)f457(r_10150, ({ const Value t5430[] = {TX(211)}; call(T4_10153, undefined, t5430, uint32_t(1)); }), c2_10146, x_10149, r_10150);
if (less(m3_10151, Value(7.0), 2)) {
return undefined;
}
(void)({ double t5432 = (num(r_10150) * 0.93); f457(Value(t5432), ({ const Value t5431[] = {TX(212)}; call(T4_10153, undefined, t5431, uint32_t(1)); }), c2_10146, x_10149, r_10150); });
Value deep4_10160 = ({ const Value t5438 = ({ const Value t5436 = ({ const Value t5435 = ({ const Value t5433 = get(q2_10148, NM(527), SITE(3483)); truthy(t5433) ? t5433 : get(q2_10148, NM(531), SITE(3484)); }); truthy(t5435) ? t5435 : Value((less(lengthOf(get(q2_10148, NM(4), SITE(3485)), SITE(3486)), Value(2.0), 1) && !({ Value t5434 = get(o_10147, NM(135), SITE(3487)); isIn(t5434, G.RIDER_709); }))); }); truthy(t5436) ? t5436 : Value((less(get(q2_10148, NM(428), SITE(3488)), Value(2.9), 1) && less(r_10150, Value(0.36), 1))); }); truthy(t5438) ? t5438 : Value((less(r_10150, Value(0.44), 3) && (({ Value t5437 = get(q2_10148, NM(532), SITE(3489)); (num(t5437) - num(get(q2_10148, NM(533), SITE(3490)))); }) > 5.8))); }); Value steel_10161 = ({ const Value t5439 = G.STEEL2_702; ({ const Value t5440[] = {get(o_10147, NM(135), SITE(3491))}; invoke(t5439, NM(57), SITE(3492), t5440, uint32_t(1)); }); }); Value moto2_10162 = get(q2_10148, NM(276), SITE(3493));
if (truthy(deep4_10160)) {
{
double R3_10167 = (num(r_10150) * (truthy(get(q2_10148, NM(527), SITE(3494))) ? 0.56 : 0.6));
(void)f457(Value(R3_10167), ({ const Value t5441[] = {(truthy(get(q2_10148, NM(527), SITE(3495))) ? TX(213) : TX(214))}; call(T4_10153, undefined, t5441, uint32_t(1)); }), c2_10146, x_10149, r_10150);
(void)f457(Value((R3_10167 * 0.8)), ({ const Value t5442[] = {TX(215)}; call(T4_10153, undefined, t5442, uint32_t(1)); }), c2_10146, x_10149, r_10150);
(void)f457(Value((R3_10167 * 0.52)), ({ const Value t5443[] = {TX(216)}; call(T4_10153, undefined, t5443, uint32_t(1)); }), c2_10146, x_10149, r_10150);
if (less(sp_10158, Value(1.0), 0)) {
{
(void)({ const double t5444 = (num(al_10156) * (1.0 - num(sp_10158))); set(c2_10146, NM(45), Value(t5444), SITE(3496)); t5444; });
(void)({ const Value t5446 = ({ const Value t5445[] = {TX(217)}; call(T4_10153, undefined, t5445, uint32_t(1)); }); set(c2_10146, NM(25), t5446, SITE(3497)); t5446; });
(void)({ const Value t5447 = c2_10146; invoke(t5447, NM(159), SITE(3498), nullptr, uint32_t(0)); });
{ double e_10168 = 0.0;
for (; (e_10168 < 8.0); (e_10168 = (e_10168 + 1.0))) {
{
double t_10169 = ((({ double t5449 = e_10168; (t5449 * G.TAU12_685); }) / 8.0) + turn5_10157); Value a2_10170 = add(x_10149, Value(((num(({ const Value t5450[] = {Value(t_10169)}; call(G.cos_691, undefined, t5450, uint32_t(1)); })) * R3_10167) * 0.4))); Value b_10171 = add(r_10150, Value(((num(({ const Value t5451[] = {Value(t_10169)}; call(G.sin_690, undefined, t5451, uint32_t(1)); })) * R3_10167) * 0.4)));
(void)({ const Value t5452 = c2_10146; ({ const Value t5453[] = {add(a2_10170, Value((R3_10167 * 0.07))), b_10171}; invoke(t5452, NM(166), SITE(3499), t5453, uint32_t(2)); }); });
(void)({ const Value t5454 = c2_10146; ({ const Value t5455[] = {a2_10170, b_10171, Value((R3_10167 * 0.07)), Value(0.0), Value(G.TAU12_685)}; invoke(t5454, NM(175), SITE(3500), t5455, uint32_t(5)); }); });
}
} }
(void)({ const Value t5456 = c2_10146; invoke(t5456, NM(161), SITE(3501), nullptr, uint32_t(0)); });
(void)({ const Value t5457 = al_10156; set(c2_10146, NM(45), t5457, SITE(3502)); t5457; });
}
}
(void)f457(Value((R3_10167 * 0.2)), ({ const Value t5458[] = {TX(218)}; call(T4_10153, undefined, t5458, uint32_t(1)); }), c2_10146, x_10149, r_10150);
}
} else {
if (truthy(steel_10161)) {
{
double R3_10172 = (num(r_10150) * 0.64);
(void)f457(Value(R3_10172), ({ const Value t5459[] = {TX(219)}; call(T4_10153, undefined, t5459, uint32_t(1)); }), c2_10146, x_10149, r_10150);
(void)f457(Value((R3_10172 * 0.86)), ({ const Value t5460[] = {TX(220)}; call(T4_10153, undefined, t5460, uint32_t(1)); }), c2_10146, x_10149, r_10150);
if (less(sp_10158, Value(1.0), 0)) {
{
(void)({ const double t5461 = (num(al_10156) * (1.0 - num(sp_10158))); set(c2_10146, NM(45), Value(t5461), SITE(3503)); t5461; });
(void)({ const Value t5463 = ({ const Value t5462[] = {TX(217)}; call(T4_10153, undefined, t5462, uint32_t(1)); }); set(c2_10146, NM(25), t5463, SITE(3504)); t5463; });
(void)({ const Value t5464 = c2_10146; invoke(t5464, NM(159), SITE(3505), nullptr, uint32_t(0)); });
{ double e_10173 = 0.0;
for (; (e_10173 < 10.0); (e_10173 = (e_10173 + 1.0))) {
{
double t_10174 = ((({ double t5466 = e_10173; (t5466 * G.TAU12_685); }) / 10.0) + turn5_10157); Value a2_10175 = add(x_10149, Value(((num(({ const Value t5467[] = {Value(t_10174)}; call(G.cos_691, undefined, t5467, uint32_t(1)); })) * R3_10172) * 0.68))); Value b_10176 = add(r_10150, Value(((num(({ const Value t5468[] = {Value(t_10174)}; call(G.sin_690, undefined, t5468, uint32_t(1)); })) * R3_10172) * 0.68)));
(void)({ const Value t5469 = c2_10146; ({ const Value t5470[] = {add(a2_10175, Value((R3_10172 * 0.1))), b_10176}; invoke(t5469, NM(166), SITE(3506), t5470, uint32_t(2)); }); });
(void)({ const Value t5471 = c2_10146; ({ const Value t5472[] = {a2_10175, b_10176, Value((R3_10172 * 0.1)), Value(0.0), Value(G.TAU12_685)}; invoke(t5471, NM(175), SITE(3507), t5472, uint32_t(5)); }); });
}
} }
(void)({ const Value t5473 = c2_10146; invoke(t5473, NM(161), SITE(3508), nullptr, uint32_t(0)); });
(void)({ const Value t5474 = al_10156; set(c2_10146, NM(45), t5474, SITE(3509)); t5474; });
}
}
(void)f457(Value((R3_10172 * 0.36)), ({ const Value t5475[] = {TX(221)}; call(T4_10153, undefined, t5475, uint32_t(1)); }), c2_10146, x_10149, r_10150);
}
} else {
{
double R3_10177 = (num(r_10150) * (truthy(moto2_10162) ? 0.7 : 0.68)); double n3_10178 = (truthy(moto2_10162) ? 6.0 : (less(({ const Value t5476[] = {Value(double(i32(num(get(o_10147, NM(49), SITE(3510)))) | i32(0.0))), Value(54.0)}; call(G.hash_226, undefined, t5476, uint32_t(2)); }), Value(0.4), 0) ? 10.0 : 5.0));
(void)f457(Value(R3_10177), ({ const Value t5477[] = {TX(222)}; call(T4_10153, undefined, t5477, uint32_t(1)); }), c2_10146, x_10149, r_10150);
if (less(sp_10158, Value(0.0), 1)) {
{
(void)({ const double t5478 = (num(al_10156) * num(sp_10158)); set(c2_10146, NM(45), Value(t5478), SITE(3511)); t5478; });
(void)f457(Value(R3_10177), ({ const Value t5479[] = {TX(223)}; call(T4_10153, undefined, t5479, uint32_t(1)); }), c2_10146, x_10149, r_10150);
}
}
(void)({ const double t5480 = (num(al_10156) * (1.0 - num(sp_10158))); set(c2_10146, NM(45), Value(t5480), SITE(3512)); t5480; });
(void)({ const Value t5482 = ({ const Value t5481[] = {TX(224)}; call(T4_10153, undefined, t5481, uint32_t(1)); }); set(c2_10146, NM(158), t5482, SITE(3513)); t5482; });
(void)({ const double t5483 = (R3_10177 * ((n3_10178 > 6.0) ? 0.13 : 0.24)); set(c2_10146, NM(162), Value(t5483), SITE(3514)); t5483; });
(void)({ const Value t5484 = c2_10146; invoke(t5484, NM(159), SITE(3515), nullptr, uint32_t(0)); });
if (less(sp_10158, Value(1.0), 0)) {
{ double e_10179 = 0.0;
for (; (e_10179 < n3_10178); (e_10179 = (e_10179 + 1.0))) {
{
double t_10180 = ((({ double t5486 = e_10179; (t5486 * G.TAU12_685); }) / n3_10178) + turn5_10157);
(void)({ const Value t5487 = c2_10146; ({ const Value t5488[] = {add(x_10149, Value(((num(({ const Value t5489[] = {Value(t_10180)}; call(G.cos_691, undefined, t5489, uint32_t(1)); })) * R3_10177) * 0.15))), add(r_10150, Value(((num(({ const Value t5490[] = {Value(t_10180)}; call(G.sin_690, undefined, t5490, uint32_t(1)); })) * R3_10177) * 0.15)))}; invoke(t5487, NM(166), SITE(3516), t5488, uint32_t(2)); }); });
(void)({ const Value t5491 = c2_10146; ({ const Value t5492[] = {add(x_10149, Value(((num(({ const Value t5493[] = {Value(t_10180)}; call(G.cos_691, undefined, t5493, uint32_t(1)); })) * R3_10177) * 0.92))), add(r_10150, Value(((num(({ const Value t5494[] = {Value(t_10180)}; call(G.sin_690, undefined, t5494, uint32_t(1)); })) * R3_10177) * 0.92)))}; invoke(t5491, NM(165), SITE(3517), t5492, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t5495 = c2_10146; invoke(t5495, NM(163), SITE(3518), nullptr, uint32_t(0)); });
(void)({ const Value t5496 = al_10156; set(c2_10146, NM(45), t5496, SITE(3519)); t5496; });
(void)({ const double t5497 = (R3_10177 * 0.11); set(c2_10146, NM(162), Value(t5497), SITE(3520)); t5497; });
(void)({ const Value t5498 = c2_10146; invoke(t5498, NM(159), SITE(3521), nullptr, uint32_t(0)); });
(void)({ const Value t5499 = c2_10146; ({ const Value t5500[] = {x_10149, r_10150, Value((R3_10177 * 0.95)), Value(0.0), Value(G.TAU12_685)}; invoke(t5499, NM(175), SITE(3522), t5500, uint32_t(5)); }); });
(void)({ const Value t5501 = c2_10146; invoke(t5501, NM(163), SITE(3523), nullptr, uint32_t(0)); });
(void)f457(Value((R3_10177 * 0.2)), ({ const Value t5502[] = {TX(225)}; call(T4_10153, undefined, t5502, uint32_t(1)); }), c2_10146, x_10149, r_10150);
}
}
}
return undefined;
}
// glasses 19858
Value f458(Value c2_10181, Value q2_10182, Value T4_10183, Value o_10184) { Globals& G = *now_; 
if (!truthy(({ const Value t5508[] = {q2_10182}; call(G.glazed_703, undefined, t5508, uint32_t(1)); }))) {
return undefined;
}
const Value t5510 = listOf(({ const Value t5509 = get(q2_10182, NM(257), SITE(3528)); truthy(t5509) ? t5509 : listed({Value(0.0), Value(0.0)}); })); Value x_10185 = element(t5510, 0.0); Value y_10186 = element(t5510, 1.0); const Value t5512 = listOf(({ const Value t5511 = get(q2_10182, NM(534), SITE(3529)); truthy(t5511) ? t5511 : listed({Value(0.0), Value(0.0)}); })); Value a2_10187 = element(t5512, 0.0); Value b_10188 = element(t5512, 1.0); bool old3_10189 = less(get(q2_10182, NM(428), SITE(3530)), Value(2.2), 1); Value e_10190 = ({ const Value t5513[] = {Value(0.3), Value(((num(get(q2_10182, NM(532), SITE(3531))) - num(x_10185)) + 0.01))}; call(G.min_686, undefined, t5513, uint32_t(2)); });
(void)({ const Value t5514 = c2_10181; invoke(t5514, NM(31), SITE(3532), nullptr, uint32_t(0)); });
(void)({ const Value t5515 = c2_10181; ({ const Value t5516[] = {get(q2_10182, NM(96), SITE(3533))}; invoke(t5515, NM(290), SITE(3534), t5516, uint32_t(1)); }); });
if (truthy(get(q2_10182, NM(257), SITE(3535)))) {
{
(void)({ const Value t5518 = ({ const Value t5517[] = {TX(226)}; call(T4_10183, undefined, t5517, uint32_t(1)); }); set(c2_10181, NM(25), t5518, SITE(3536)); t5518; });
(void)({ const Value t5519 = c2_10181; invoke(t5519, NM(159), SITE(3537), nullptr, uint32_t(0)); });
(void)({ const Value t5520 = c2_10181; ({ const Value t5521[] = {add(x_10185, e_10190), add(y_10186, Value(0.1))}; invoke(t5520, NM(166), SITE(3538), t5521, uint32_t(2)); }); });
(void)({ const Value t5522 = c2_10181; ({ const Value t5523[] = {Value((num(x_10185) - (old3_10189 ? 0.1 : 0.27))), add(y_10186, Value(0.085))}; invoke(t5522, NM(165), SITE(3539), t5523, uint32_t(2)); }); });
(void)({ const Value t5524 = c2_10181; ({ const Value t5525[] = {Value((num(x_10185) - (old3_10189 ? 0.1 : 0.16))), Value((num(y_10186) - 0.09))}; invoke(t5524, NM(165), SITE(3540), t5525, uint32_t(2)); }); });
(void)({ const Value t5526 = c2_10181; ({ const Value t5527[] = {add(x_10185, e_10190), Value((num(y_10186) - 0.1))}; invoke(t5526, NM(165), SITE(3541), t5527, uint32_t(2)); }); });
(void)({ const Value t5528 = c2_10181; invoke(t5528, NM(161), SITE(3542), nullptr, uint32_t(0)); });
(void)({ const Value t5530 = (truthy(get(o_10184, NM(247), SITE(3543))) ? TX(227) : ({ const Value t5529[] = {TX(228)}; call(T4_10183, undefined, t5529, uint32_t(1)); })); set(c2_10181, NM(25), t5530, SITE(3544)); t5530; });
(void)({ const Value t5531 = c2_10181; invoke(t5531, NM(159), SITE(3545), nullptr, uint32_t(0)); });
(void)({ const Value t5532 = c2_10181; ({ const Value t5533[] = {add(x_10185, e_10190), add(y_10186, Value(0.075))}; invoke(t5532, NM(166), SITE(3546), t5533, uint32_t(2)); }); });
(void)({ const Value t5534 = c2_10181; ({ const Value t5535[] = {Value((num(x_10185) - (old3_10189 ? 0.07 : 0.2))), add(y_10186, Value(0.06))}; invoke(t5534, NM(165), SITE(3547), t5535, uint32_t(2)); }); });
(void)({ const Value t5536 = c2_10181; ({ const Value t5537[] = {Value((num(x_10185) - (old3_10189 ? 0.07 : 0.13))), Value((num(y_10186) - 0.062))}; invoke(t5536, NM(165), SITE(3548), t5537, uint32_t(2)); }); });
(void)({ const Value t5538 = c2_10181; ({ const Value t5539[] = {add(x_10185, e_10190), Value((num(y_10186) - 0.075))}; invoke(t5538, NM(165), SITE(3549), t5539, uint32_t(2)); }); });
(void)({ const Value t5540 = c2_10181; invoke(t5540, NM(161), SITE(3550), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_10182, NM(534), SITE(3551)))) {
{
(void)({ const Value t5542 = ({ const Value t5541[] = {(truthy(get(o_10184, NM(535), SITE(3552))) ? TX(229) : TX(230))}; call(T4_10183, undefined, t5541, uint32_t(1)); }); set(c2_10181, NM(25), t5542, SITE(3553)); t5542; });
(void)({ const Value t5543 = c2_10181; ({ const Value t5544[] = {Value((num(a2_10187) - 0.1)), Value((num(b_10188) - 0.14)), Value((0.1 + (old3_10189 ? 0.07 : 0.15))), Value(0.28)}; invoke(t5543, NM(44), SITE(3554), t5544, uint32_t(4)); }); });
(void)({ const Value t5546 = ({ const Value t5545[] = {TX(231)}; call(T4_10183, undefined, t5545, uint32_t(1)); }); set(c2_10181, NM(25), t5546, SITE(3555)); t5546; });
(void)({ const Value t5547 = c2_10181; ({ const Value t5548[] = {Value((num(a2_10187) - 0.1)), add(b_10188, Value(0.06)), Value((0.1 + (old3_10189 ? 0.07 : 0.15))), Value(0.06)}; invoke(t5547, NM(44), SITE(3556), t5548, uint32_t(4)); }); });
}
}
(void)({ const Value t5549 = c2_10181; invoke(t5549, NM(38), SITE(3557), nullptr, uint32_t(0)); });
return undefined;
}
// on13 20214
Value f474(Value w2_10309, Value o_10310) { if (missing(o_10310)) o_10310 = Value(0.0); 
Value x_10311 = (less(lengthOf(w2_10309, SITE(3770)), Value(1.0), 1) ? ({ const Value t5850 = w2_10309; ({ const Value t5851[] = {Value(function(w475, "", 1, {o_10310}, 2))}; invoke(t5850, NM(16), SITE(3769), t5851, uint32_t(1)); }); }) : listed({Value((num(add(({ const Value t5855 = ({ Value t5853; t5853 = ({ const Value t5854 = element(w2_10309, 0.0); if (t5854.none()) goto L5852; element(t5854, 0.0); }); L5852: t5853; }); !t5855.none() ? t5855 : Value(0.0); }), o_10310)) - 0.6)), add(add(({ const Value t5859 = ({ Value t5857; t5857 = ({ const Value t5858 = element(w2_10309, 0.0); if (t5858.none()) goto L5856; element(t5858, 0.0); }); L5856: t5857; }); !t5859.none() ? t5859 : Value(0.0); }), o_10310), Value(0.6))}));
return listed({({ const Value t5860 = global(NM(14), SITE(3771)); ({ Arr* t5861 = array(1); spread(t5861, x_10311); const Value t5861r = invoke(t5860, NM(287), SITE(3772), t5861->a, uint32_t(t5861->n)); keep(t5861); t5861r; }); }), ({ const Value t5862 = global(NM(14), SITE(3773)); ({ Arr* t5863 = array(1); spread(t5863, x_10311); const Value t5863r = invoke(t5862, NM(288), SITE(3774), t5863->a, uint32_t(t5863->n)); keep(t5863); t5863r; }); })});
}
// function 25318
Value w549(const Call& c) { (void)c;   const Value kit5_10849 = c.fn->held_()[0]; const Value o_10819 = c.fn->held_()[1]; const Value R3_10854 = c.fn->held_()[2]; const Value L3_10855 = c.fn->held_()[3];   
return f554(kit5_10849, get(o_10819, NM(57), SITE(5057)), R3_10854, false, L3_10855);
}
// head 25362
Value f553(Value K_10954, Value o_10955, double R3_10956, Value skin3_10957, Value tint4_10958) { Globals& G = *now_; 
const Value t7479 = K_10954; needObject(t7479); Value c2_10959 = get(t7479, NM(128), SITE(5080)); Value w_10960 = get(t7479, NM(4), SITE(5081)); Value line8_10961 = get(t7479, NM(48), SITE(5082)); Value disc_10962 = get(t7479, NM(231), SITE(5083)); Value area5_10963 = get(t7479, NM(245), SITE(5084)); Value hair_10964 = ({ const Value t7481 = ({ const Value t7480 = get(o_10955, NM(644), SITE(5085)); truthy(t7480) ? t7480 : tint4_10958; }); ({ const Value t7482[] = {({ const Value t7483 = get(o_10955, NM(132), SITE(5086)); truthy(t7483) ? t7483 : TX(79); })}; call(t7481, undefined, t7482, uint32_t(1)); }); }); Value hc_10965 = ({ const Value t7484[] = {({ const Value t7485 = get(o_10955, NM(144), SITE(5087)); truthy(t7485) ? t7485 : TX(317); })}; call(tint4_10958, undefined, t7484, uint32_t(1)); });
if (truthy(get(o_10955, NM(151), SITE(5088)))) {
{
(void)({ const Value t7486 = hair_10964; set(c2_10959, NM(25), t7486, SITE(5089)); t7486; });
(void)({ const Value t7487 = c2_10959; invoke(t7487, NM(159), SITE(5090), nullptr, uint32_t(0)); });
(void)({ const Value t7488 = c2_10959; ({ const Value t7489[] = {Value(((-R3_10956) * 0.55)), Value(((-R3_10956) * 0.75)), Value((R3_10956 * 0.62)), Value((R3_10956 * 1.5)), Value(0.0), Value(0.0), Value(G.TAU15_845)}; invoke(t7488, NM(160), SITE(5091), t7489, uint32_t(7)); }); });
(void)({ const Value t7490 = c2_10959; invoke(t7490, NM(161), SITE(5092), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10955, NM(534), SITE(5093)))) {
{
(void)({ const Value t7491 = hair_10964; set(c2_10959, NM(158), t7491, SITE(5094)); t7491; });
(void)({ const double t7492 = (R3_10956 * 0.5); set(c2_10959, NM(162), Value(t7492), SITE(5095)); t7492; });
(void)({ const Value t7493 = c2_10959; invoke(t7493, NM(159), SITE(5096), nullptr, uint32_t(0)); });
(void)({ const Value t7494 = c2_10959; ({ const Value t7495[] = {Value(((-R3_10956) * 0.8)), Value((R3_10956 * 0.3))}; invoke(t7494, NM(166), SITE(5097), t7495, uint32_t(2)); }); });
(void)({ const Value t7496 = c2_10959; ({ const Value t7497[] = {Value(((-R3_10956) * 1.9)), Value(0.0), Value(((-R3_10956) * 1.5)), Value(((-R3_10956) * 1.2))}; invoke(t7496, NM(212), SITE(5098), t7497, uint32_t(4)); }); });
(void)({ const Value t7498 = c2_10959; invoke(t7498, NM(163), SITE(5099), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10955, NM(152), SITE(5100)))) {
{
(void)({ const Value t7499 = hair_10964; set(c2_10959, NM(25), t7499, SITE(5101)); t7499; });
(void)({ const Value t7500 = c2_10959; invoke(t7500, NM(159), SITE(5102), nullptr, uint32_t(0)); });
(void)({ const Value t7501 = c2_10959; ({ const Value t7502[] = {Value(((-R3_10956) * 0.5)), Value(((-R3_10956) * 0.32)), Value((R3_10956 * 0.66)), Value((R3_10956 * 0.98)), Value(0.0), Value(0.0), Value(G.TAU15_845)}; invoke(t7501, NM(160), SITE(5103), t7502, uint32_t(7)); }); });
(void)({ const Value t7503 = c2_10959; invoke(t7503, NM(161), SITE(5104), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10955, NM(153), SITE(5105)))) {
(void)({ const Value t7504[] = {Value(((-R3_10956) * 0.9)), Value((R3_10956 * 0.7)), Value((R3_10956 * 0.5)), hair_10964, Value(false)}; call(disc_10962, undefined, t7504, uint32_t(5)); });
}
bool near13_10966 = less(w_10960, Value((1.0 / G.NEAR_864)), 0); bool open11_10967 = (((!truthy(get(o_10955, NM(662), SITE(5106))) && !truthy(get(o_10955, NM(663), SITE(5107)))) && !truthy(get(o_10955, NM(664), SITE(5108)))) && !truthy(get(o_10955, NM(665), SITE(5109))));
if ((near13_10966 && open11_10967)) {
{
(void)({ const Value t7505 = c2_10959; invoke(t7505, NM(159), SITE(5110), nullptr, uint32_t(0)); });
(void)({ const Value t7506 = c2_10959; ({ const Value t7507[] = {Value((R3_10956 * 0.9)), Value((R3_10956 * 0.12))}; invoke(t7506, NM(166), SITE(5111), t7507, uint32_t(2)); }); });
(void)({ const Value t7508 = c2_10959; ({ const Value t7509[] = {Value((R3_10956 * 1.12)), Value(((-R3_10956) * 0.1)), Value((R3_10956 * 1.17)), Value(((-R3_10956) * 0.24))}; invoke(t7508, NM(212), SITE(5112), t7509, uint32_t(4)); }); });
(void)({ const Value t7510 = c2_10959; ({ const Value t7511[] = {Value((R3_10956 * 1.1)), Value(((-R3_10956) * 0.36)), Value((R3_10956 * 0.9)), Value(((-R3_10956) * 0.34))}; invoke(t7510, NM(212), SITE(5113), t7511, uint32_t(4)); }); });
(void)({ const Value t7512 = skin3_10957; set(c2_10959, NM(25), t7512, SITE(5114)); t7512; });
(void)({ const Value t7513 = c2_10959; invoke(t7513, NM(161), SITE(5115), nullptr, uint32_t(0)); });
(void)({ const Value t7514 = line8_10961; set(c2_10959, NM(158), t7514, SITE(5116)); t7514; });
(void)({ const double t7515 = (0.8 * num(w_10960)); set(c2_10959, NM(162), Value(t7515), SITE(5117)); t7515; });
(void)({ const Value t7516 = c2_10959; invoke(t7516, NM(163), SITE(5118), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t7517[] = {Value(0.0), Value(0.0), Value(R3_10956), skin3_10957}; call(disc_10962, undefined, t7517, uint32_t(4)); });
if ((near13_10966 && open11_10967)) {
{
(void)({ const Value t7518 = c2_10959; invoke(t7518, NM(159), SITE(5119), nullptr, uint32_t(0)); });
(void)({ const Value t7519 = c2_10959; ({ const Value t7520[] = {Value((R3_10956 * 0.92)), Value((R3_10956 * 0.02))}; invoke(t7519, NM(166), SITE(5120), t7520, uint32_t(2)); }); });
(void)({ const Value t7521 = c2_10959; ({ const Value t7522[] = {Value((R3_10956 * 0.92)), Value(((-R3_10956) * 0.3))}; invoke(t7521, NM(165), SITE(5121), t7522, uint32_t(2)); }); });
(void)({ const Value t7523 = skin3_10957; set(c2_10959, NM(158), t7523, SITE(5122)); t7523; });
(void)({ const double t7524 = (R3_10956 * 0.16); set(c2_10959, NM(162), Value(t7524), SITE(5123)); t7524; });
(void)({ const Value t7525 = c2_10959; invoke(t7525, NM(163), SITE(5124), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_10955, NM(666), SITE(5125)))) {
{
(void)({ const Value t7526 = hair_10964; set(c2_10959, NM(25), t7526, SITE(5126)); t7526; });
(void)({ const Value t7527 = c2_10959; invoke(t7527, NM(159), SITE(5127), nullptr, uint32_t(0)); });
(void)({ const Value t7528 = c2_10959; ({ const Value t7529[] = {Value((-0.01)), Value(0.01), Value((R3_10956 * 1.07)), Value(0.35), ({ Value t7533 = G.PI3_851; add(t7533, Value((truthy(({ const Value t7532 = ({ const Value t7531 = ({ const Value t7530 = get(o_10955, NM(151), SITE(5128)); truthy(t7530) ? t7530 : get(o_10955, NM(153), SITE(5129)); }); truthy(t7531) ? t7531 : get(o_10955, NM(534), SITE(5130)); }); truthy(t7532) ? t7532 : get(o_10955, NM(152), SITE(5131)); })) ? 0.75 : 0.55))); })}; invoke(t7528, NM(175), SITE(5132), t7529, uint32_t(5)); }); });
(void)({ const Value t7534 = c2_10959; invoke(t7534, NM(161), SITE(5133), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t7535 = hair_10964; set(c2_10959, NM(158), t7535, SITE(5134)); t7535; });
(void)({ const double t7536 = (R3_10956 * 0.3); set(c2_10959, NM(162), Value(t7536), SITE(5135)); t7536; });
(void)({ const Value t7537 = c2_10959; invoke(t7537, NM(159), SITE(5136), nullptr, uint32_t(0)); });
(void)({ const Value t7538 = c2_10959; ({ const Value t7539[] = {Value(0.0), Value(0.0), Value((R3_10956 * 0.92)), Value((num(G.PI3_851) * 0.8)), Value((num(G.PI3_851) * 1.2))}; invoke(t7538, NM(175), SITE(5137), t7539, uint32_t(5)); }); });
(void)({ const Value t7540 = c2_10959; invoke(t7540, NM(163), SITE(5138), nullptr, uint32_t(0)); });
}
}
if ((near13_10966 && open11_10967)) {
{
double y_10969 = (truthy(get(o_10955, NM(143), SITE(5139))) ? (-0.13) : 0.06); Value dark5_10970 = TX(325); bool shut3_10971 = (Jmod(num(add(get(K_10954, NM(123), SITE(5140)), Value((R3_10956 * 40.0)))), 4.7) < 0.13);
if (((!truthy(get(o_10955, NM(151), SITE(5141))) && !truthy(get(o_10955, NM(152), SITE(5142)))) && !equal(get(o_10955, NM(143), SITE(5143)), Value(8.0)))) {
{
(void)({ const Value t7541 = c2_10959; invoke(t7541, NM(159), SITE(5144), nullptr, uint32_t(0)); });
(void)({ const Value t7542 = c2_10959; ({ const Value t7543[] = {Value(((-R3_10956) * 0.1)), Value(((-R3_10956) * 0.2)), Value((R3_10956 * 0.14)), Value((R3_10956 * 0.2)), Value(0.15), Value(0.0), Value(G.TAU15_845)}; invoke(t7542, NM(160), SITE(5145), t7543, uint32_t(7)); }); });
(void)({ const Value t7544 = skin3_10957; set(c2_10959, NM(25), t7544, SITE(5146)); t7544; });
(void)({ const Value t7545 = c2_10959; invoke(t7545, NM(161), SITE(5147), nullptr, uint32_t(0)); });
(void)({ const Value t7546 = line8_10961; set(c2_10959, NM(158), t7546, SITE(5148)); t7546; });
(void)({ const double t7547 = (0.8 * num(w_10960)); set(c2_10959, NM(162), Value(t7547), SITE(5149)); t7547; });
(void)({ const Value t7548 = c2_10959; invoke(t7548, NM(163), SITE(5150), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_10955, NM(667), SITE(5151)))) {
{
if (!shut3_10971) {
{
(void)({ const Value t7549 = c2_10959; invoke(t7549, NM(159), SITE(5152), nullptr, uint32_t(0)); });
(void)({ const Value t7550 = c2_10959; ({ const Value t7551[] = {Value((R3_10956 * 0.64)), Value((R3_10956 * y_10969)), Value((R3_10956 * 0.13)), Value((R3_10956 * 0.085)), Value(0.0), Value(0.0), Value(G.TAU15_845)}; invoke(t7550, NM(160), SITE(5153), t7551, uint32_t(7)); }); });
(void)({ const Value t7553 = ({ const Value t7552[] = {TX(326)}; call(tint4_10958, undefined, t7552, uint32_t(1)); }); set(c2_10959, NM(25), t7553, SITE(5154)); t7553; });
(void)({ const Value t7554 = c2_10959; invoke(t7554, NM(161), SITE(5155), nullptr, uint32_t(0)); });
(void)({ const Value t7555 = c2_10959; invoke(t7555, NM(159), SITE(5156), nullptr, uint32_t(0)); });
(void)({ const Value t7556 = c2_10959; ({ const Value t7557[] = {Value((R3_10956 * 0.69)), Value((R3_10956 * y_10969)), Value((R3_10956 * 0.07)), Value(0.0), Value(G.TAU15_845)}; invoke(t7556, NM(175), SITE(5157), t7557, uint32_t(5)); }); });
(void)({ const Value t7558 = TX(327); set(c2_10959, NM(25), t7558, SITE(5158)); t7558; });
(void)({ const Value t7559 = c2_10959; invoke(t7559, NM(161), SITE(5159), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t7560 = c2_10959; invoke(t7560, NM(159), SITE(5160), nullptr, uint32_t(0)); });
(void)({ const Value t7561 = c2_10959; ({ const Value t7562[] = {Value((R3_10956 * 0.5)), Value((R3_10956 * (y_10969 + (shut3_10971 ? 0.0 : 0.09))))}; invoke(t7561, NM(166), SITE(5161), t7562, uint32_t(2)); }); });
(void)({ const Value t7563 = c2_10959; ({ const Value t7564[] = {Value((R3_10956 * 0.64)), Value((R3_10956 * (y_10969 + (shut3_10971 ? (-0.03) : 0.13)))), Value((R3_10956 * 0.8)), Value((R3_10956 * (y_10969 + (shut3_10971 ? 0.0 : 0.06))))}; invoke(t7563, NM(212), SITE(5162), t7564, uint32_t(4)); }); });
(void)({ const Value t7565 = dark5_10970; set(c2_10959, NM(158), t7565, SITE(5163)); t7565; });
(void)({ const double t7566 = (R3_10956 * 0.045); set(c2_10959, NM(162), Value(t7566), SITE(5164)); t7566; });
(void)({ const Value t7567 = c2_10959; invoke(t7567, NM(163), SITE(5165), nullptr, uint32_t(0)); });
(void)({ const Value t7568 = c2_10959; invoke(t7568, NM(159), SITE(5166), nullptr, uint32_t(0)); });
(void)({ const Value t7569 = c2_10959; ({ const Value t7570[] = {Value((R3_10956 * 0.46)), Value((R3_10956 * (y_10969 + 0.24)))}; invoke(t7569, NM(166), SITE(5167), t7570, uint32_t(2)); }); });
(void)({ const Value t7571 = c2_10959; ({ const Value t7572[] = {Value((R3_10956 * 0.64)), Value((R3_10956 * (y_10969 + 0.33))), Value((R3_10956 * 0.84)), Value((R3_10956 * (y_10969 + 0.24)))}; invoke(t7571, NM(212), SITE(5168), t7572, uint32_t(4)); }); });
(void)({ const Value t7573 = hair_10964; set(c2_10959, NM(158), t7573, SITE(5169)); t7573; });
(void)({ const double t7574 = (R3_10956 * 0.08); set(c2_10959, NM(162), Value(t7574), SITE(5170)); t7574; });
(void)({ const Value t7575 = c2_10959; invoke(t7575, NM(163), SITE(5171), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_10955, NM(139), SITE(5172)))) {
{
(void)({ const Value t7576 = c2_10959; invoke(t7576, NM(159), SITE(5173), nullptr, uint32_t(0)); });
(void)({ const Value t7577 = c2_10959; ({ const Value t7578[] = {Value((R3_10956 * 0.56)), Value(((-R3_10956) * 0.55))}; invoke(t7577, NM(166), SITE(5174), t7578, uint32_t(2)); }); });
(void)({ const Value t7579 = c2_10959; ({ const Value t7580[] = {Value((R3_10956 * 0.7)), Value(((-R3_10956) * 0.59)), Value((R3_10956 * 0.82)), Value(((-R3_10956) * 0.53))}; invoke(t7579, NM(212), SITE(5175), t7580, uint32_t(4)); }); });
(void)({ const Value t7581 = dark5_10970; set(c2_10959, NM(158), t7581, SITE(5176)); t7581; });
(void)({ const double t7582 = (R3_10956 * 0.055); set(c2_10959, NM(162), Value(t7582), SITE(5177)); t7582; });
(void)({ const Value t7583 = c2_10959; invoke(t7583, NM(163), SITE(5178), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(o_10955, NM(139), SITE(5179)))) {
{
(void)({ const Value t7584 = hair_10964; set(c2_10959, NM(25), t7584, SITE(5180)); t7584; });
(void)({ const Value t7585 = c2_10959; invoke(t7585, NM(159), SITE(5181), nullptr, uint32_t(0)); });
(void)({ const Value t7586 = c2_10959; ({ const Value t7587[] = {Value((R3_10956 * 0.1)), Value(((-R3_10956) * 0.1)), Value((R3_10956 * 1.05)), Value((-1.75)), Value(0.05)}; invoke(t7586, NM(175), SITE(5182), t7587, uint32_t(5)); }); });
(void)({ const Value t7588 = c2_10959; invoke(t7588, NM(161), SITE(5183), nullptr, uint32_t(0)); });
if (less(get(o_10955, NM(139), SITE(5184)), Value(1.0), 1)) {
(void)({ const Value t7589[] = {listed({listed({Value((R3_10956 * 0.9)), Value(((-R3_10956) * 0.4))}), listed({Value((R3_10956 * 0.5)), Value(((-R3_10956) * 2.4))}), listed({Value(((-R3_10956) * 0.1)), Value(((-R3_10956) * 0.9))})}), hair_10964, Value(false)}; call(area5_10963, undefined, t7589, uint32_t(3)); });
}
}
}
if (truthy(get(o_10955, NM(667), SITE(5185)))) {
{
(void)({ const Value t7590 = TX(328); set(c2_10959, NM(158), t7590, SITE(5186)); t7590; });
(void)({ const double t7591 = (R3_10956 * 0.34); set(c2_10959, NM(162), Value(t7591), SITE(5187)); t7591; });
(void)({ const Value t7592 = c2_10959; invoke(t7592, NM(159), SITE(5188), nullptr, uint32_t(0)); });
(void)({ const Value t7593 = c2_10959; ({ const Value t7594[] = {Value((R3_10956 * 0.25)), Value((R3_10956 * 0.18))}; invoke(t7593, NM(166), SITE(5189), t7594, uint32_t(2)); }); });
(void)({ const Value t7595 = c2_10959; ({ const Value t7596[] = {Value((R3_10956 * 0.95)), Value((R3_10956 * 0.18))}; invoke(t7595, NM(165), SITE(5190), t7596, uint32_t(2)); }); });
(void)({ const Value t7597 = c2_10959; invoke(t7597, NM(163), SITE(5191), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10955, NM(668), SITE(5192)))) {
{
(void)({ const Value t7598 = hair_10964; set(c2_10959, NM(158), t7598, SITE(5193)); t7598; });
(void)({ const double t7599 = (R3_10956 * 0.3); set(c2_10959, NM(162), Value(t7599), SITE(5194)); t7599; });
(void)({ const Value t7600 = c2_10959; invoke(t7600, NM(159), SITE(5195), nullptr, uint32_t(0)); });
(void)({ const Value t7601 = c2_10959; ({ const Value t7602[] = {Value((R3_10956 * 0.5)), Value(((-R3_10956) * 0.35))}; invoke(t7601, NM(166), SITE(5196), t7602, uint32_t(2)); }); });
(void)({ const Value t7603 = c2_10959; ({ const Value t7604[] = {Value((R3_10956 * 1.05)), Value(((-R3_10956) * 0.42))}; invoke(t7603, NM(165), SITE(5197), t7604, uint32_t(2)); }); });
(void)({ const Value t7605 = c2_10959; invoke(t7605, NM(163), SITE(5198), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10955, NM(663), SITE(5199)))) {
{
(void)({ const Value t7607 = ({ const Value t7606[] = {TX(329)}; call(tint4_10958, undefined, t7606, uint32_t(1)); }); set(c2_10959, NM(25), t7607, SITE(5200)); t7607; });
(void)({ const Value t7608 = line8_10961; set(c2_10959, NM(158), t7608, SITE(5201)); t7608; });
(void)({ const double t7609 = (0.7 * num(w_10960)); set(c2_10959, NM(162), Value(t7609), SITE(5202)); t7609; });
(void)({ const Value t7610 = c2_10959; invoke(t7610, NM(159), SITE(5203), nullptr, uint32_t(0)); });
(void)({ const Value t7611 = c2_10959; ({ const Value t7612[] = {Value(((-R3_10956) * 0.2)), Value((R3_10956 * 1.2))}; invoke(t7611, NM(166), SITE(5204), t7612, uint32_t(2)); }); });
(void)({ const Value t7613 = c2_10959; ({ const Value t7614[] = {Value((R3_10956 * 0.9)), Value((R3_10956 * 1.05))}; invoke(t7613, NM(165), SITE(5205), t7614, uint32_t(2)); }); });
(void)({ const Value t7615 = c2_10959; ({ const Value t7616[] = {Value((R3_10956 * 1.35)), Value(((-R3_10956) * 0.2))}; invoke(t7615, NM(165), SITE(5206), t7616, uint32_t(2)); }); });
(void)({ const Value t7617 = c2_10959; ({ const Value t7618[] = {Value((R3_10956 * 0.8)), Value(((-R3_10956) * 1.45))}; invoke(t7617, NM(165), SITE(5207), t7618, uint32_t(2)); }); });
(void)({ const Value t7619 = c2_10959; ({ const Value t7620[] = {Value(((-R3_10956) * 0.1)), Value(((-R3_10956) * 0.8))}; invoke(t7619, NM(165), SITE(5208), t7620, uint32_t(2)); }); });
(void)({ const Value t7621 = c2_10959; invoke(t7621, NM(164), SITE(5209), nullptr, uint32_t(0)); });
(void)({ const Value t7622 = c2_10959; invoke(t7622, NM(161), SITE(5210), nullptr, uint32_t(0)); });
(void)({ const Value t7623 = c2_10959; invoke(t7623, NM(163), SITE(5211), nullptr, uint32_t(0)); });
(void)({ const Value t7624 = TX(330); set(c2_10959, NM(25), t7624, SITE(5212)); t7624; });
(void)({ const Value t7625 = c2_10959; ({ const Value t7626[] = {Value((R3_10956 * 0.82)), Value((R3_10956 * 0.05)), Value((R3_10956 * 0.36)), Value((R3_10956 * 0.5))}; invoke(t7625, NM(44), SITE(5213), t7626, uint32_t(4)); }); });
}
}
if (truthy(get(o_10955, NM(665), SITE(5214)))) {
{
(void)({ const Value t7627[] = {listed({listed({Value((R3_10956 * 0.55)), Value((R3_10956 * 0.12))}), listed({Value((R3_10956 * 1.12)), Value(((-R3_10956) * 0.1))}), listed({Value((R3_10956 * 1.2)), Value(((-R3_10956) * 0.42))}), listed({Value((R3_10956 * 0.5)), Value(((-R3_10956) * 0.82))})}), ({ const Value t7628[] = {TX(331)}; call(tint4_10958, undefined, t7628, uint32_t(1)); })}; call(area5_10963, undefined, t7627, uint32_t(2)); });
(void)({ const Value t7630 = ({ const Value t7629[] = {TX(332)}; call(tint4_10958, undefined, t7629, uint32_t(1)); }); set(c2_10959, NM(158), t7630, SITE(5215)); t7630; });
(void)({ const double t7631 = (0.8 * num(w_10960)); set(c2_10959, NM(162), Value(t7631), SITE(5216)); t7631; });
(void)({ const Value t7632 = c2_10959; invoke(t7632, NM(159), SITE(5217), nullptr, uint32_t(0)); });
(void)({ const Value t7633 = c2_10959; ({ const Value t7634[] = {Value((R3_10956 * 0.5)), Value(((-R3_10956) * 0.3))}; invoke(t7633, NM(166), SITE(5218), t7634, uint32_t(2)); }); });
(void)({ const Value t7635 = c2_10959; ({ const Value t7636[] = {Value(((-R3_10956) * 0.85)), Value((R3_10956 * 0.1))}; invoke(t7635, NM(165), SITE(5219), t7636, uint32_t(2)); }); });
(void)({ const Value t7637 = c2_10959; invoke(t7637, NM(163), SITE(5220), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10955, NM(664), SITE(5221)))) {
{
(void)({ const Value t7638[] = {listed({listed({Value((R3_10956 * 0.5)), Value((R3_10956 * 0.1))}), listed({Value((R3_10956 * 1.05)), Value((R3_10956 * 0.02))}), listed({Value((R3_10956 * 1.25)), Value(((-R3_10956) * 0.5))}), listed({Value((R3_10956 * 0.4)), Value(((-R3_10956) * 0.9))})}), ({ const Value t7639[] = {TX(333)}; call(tint4_10958, undefined, t7639, uint32_t(1)); })}; call(area5_10963, undefined, t7638, uint32_t(2)); });
(void)({ const Value t7640[] = {Value((R3_10956 * 0.72)), Value(((-R3_10956) * 0.5)), Value((R3_10956 * 0.36)), ({ const Value t7641[] = {TX(334)}; call(tint4_10958, undefined, t7641, uint32_t(1)); })}; call(disc_10962, undefined, t7640, uint32_t(4)); });
(void)({ const Value t7642[] = {Value((R3_10956 * 0.72)), Value(((-R3_10956) * 0.5)), Value((R3_10956 * 0.17)), ({ const Value t7643[] = {TX(335)}; call(tint4_10958, undefined, t7643, uint32_t(1)); }), Value(false)}; call(disc_10962, undefined, t7642, uint32_t(5)); });
}
}
if (truthy(get(o_10955, NM(662), SITE(5222)))) {
{
(void)({ const Value t7644 = TX(336); set(c2_10959, NM(25), t7644, SITE(5223)); t7644; });
(void)({ const Value t7645 = c2_10959; invoke(t7645, NM(159), SITE(5224), nullptr, uint32_t(0)); });
(void)({ const Value t7646 = c2_10959; ({ const Value t7647[] = {Value(0.0), Value(0.0), Value((R3_10956 * 1.1)), Value(0.0), Value(G.TAU15_845)}; invoke(t7646, NM(175), SITE(5225), t7647, uint32_t(5)); }); });
(void)({ const Value t7648 = c2_10959; invoke(t7648, NM(161), SITE(5226), nullptr, uint32_t(0)); });
(void)({ const Value t7649 = skin3_10957; set(c2_10959, NM(25), t7649, SITE(5227)); t7649; });
(void)({ const Value t7650 = c2_10959; ({ const Value t7651[] = {Value((R3_10956 * 0.3)), Value((R3_10956 * 0.05)), Value((R3_10956 * 0.8)), Value((R3_10956 * 0.35))}; invoke(t7650, NM(44), SITE(5228), t7651, uint32_t(4)); }); });
}
}
if (truthy(get(o_10955, NM(669), SITE(5229)))) {
{
bool u_10972 = less(get(o_10955, NM(669), SITE(5230)), Value(1.0), 1);
(void)({ const Value t7652 = TX(337); set(c2_10959, NM(158), t7652, SITE(5231)); t7652; });
(void)({ const Value t7654 = ({ const Value t7653[] = {Value((R3_10956 * 0.22)), Value((1.1 * num(w_10960)))}; call(G.max2_849, undefined, t7653, uint32_t(2)); }); set(c2_10959, NM(162), t7654, SITE(5232)); t7654; });
(void)({ const Value t7655 = c2_10959; invoke(t7655, NM(159), SITE(5233), nullptr, uint32_t(0)); });
if (u_10972) {
(void)({ const Value t7656 = c2_10959; ({ const Value t7657[] = {Value(0.0), Value(0.0), Value((R3_10956 * 1.14)), Value(0.25), Value((num(G.PI3_851) * 0.97))}; invoke(t7656, NM(175), SITE(5234), t7657, uint32_t(5)); }); });
} else {
(void)({ const Value t7658 = c2_10959; ({ const Value t7659[] = {Value((R3_10956 * 0.05)), Value(((-R3_10956) * 1.35)), Value((R3_10956 * 0.75)), Value((num(G.PI3_851) * 0.95)), Value((G.TAU15_845 * 0.99))}; invoke(t7658, NM(175), SITE(5235), t7659, uint32_t(5)); }); });
}
(void)({ const Value t7660 = c2_10959; invoke(t7660, NM(163), SITE(5236), nullptr, uint32_t(0)); });
(void)({ const Value t7661[] = {Value((u_10972 ? ((-R3_10956) * 0.22) : ((-R3_10956) * 0.55))), Value((u_10972 ? ((-R3_10956) * 0.06) : ((-R3_10956) * 1.45))), Value((R3_10956 * 0.36)), TX(337)}; call(disc_10962, undefined, t7661, uint32_t(4)); });
}
}
Value H6_10968 = get(o_10955, NM(143), SITE(5237));
if (!truthy(H6_10968)) {
return undefined;
}
(void)({ const Value t7662 = hc_10965; set(c2_10959, NM(25), t7662, SITE(5238)); t7662; });
(void)({ const Value t7663 = line8_10961; set(c2_10959, NM(158), t7663, SITE(5239)); t7663; });
(void)({ const double t7664 = (0.7 * num(w_10960)); set(c2_10959, NM(162), Value(t7664), SITE(5240)); t7664; });
(void)({ const Value t7665 = c2_10959; invoke(t7665, NM(159), SITE(5241), nullptr, uint32_t(0)); });
if ((equal(H6_10968, Value(5.0)) || equal(H6_10968, Value(9.0)))) {
{
double W8_10973 = (equal(H6_10968, Value(9.0)) ? 3.1 : 2.05); double T4_10974 = (equal(H6_10968, Value(9.0)) ? 1.9 : 1.6);
(void)({ const Value t7666 = c2_10959; ({ const Value t7667[] = {Value(((-R3_10956) * W8_10973)), Value((R3_10956 * 0.75))}; invoke(t7666, NM(166), SITE(5242), t7667, uint32_t(2)); }); });
(void)({ const Value t7668 = c2_10959; ({ const Value t7669[] = {Value(((-R3_10956) * 1.2)), Value((R3_10956 * 0.35)), Value(0.0), Value((R3_10956 * 0.4))}; invoke(t7668, NM(212), SITE(5243), t7669, uint32_t(4)); }); });
(void)({ const Value t7670 = c2_10959; ({ const Value t7671[] = {Value((R3_10956 * 1.2)), Value((R3_10956 * 0.35)), Value((R3_10956 * W8_10973)), Value((R3_10956 * 0.75))}; invoke(t7670, NM(212), SITE(5244), t7671, uint32_t(4)); }); });
(void)({ const Value t7672 = c2_10959; ({ const Value t7673[] = {Value((R3_10956 * 1.2)), Value((R3_10956 * 0.7)), Value((R3_10956 * 0.8)), Value((R3_10956 * 0.75))}; invoke(t7672, NM(212), SITE(5245), t7673, uint32_t(4)); }); });
(void)({ const Value t7674 = c2_10959; ({ const Value t7675[] = {Value((R3_10956 * 0.55)), Value((R3_10956 * T4_10974))}; invoke(t7674, NM(165), SITE(5246), t7675, uint32_t(2)); }); });
(void)({ const Value t7676 = c2_10959; ({ const Value t7677[] = {Value(0.0), Value((R3_10956 * (T4_10974 - 0.25))), Value(((-R3_10956) * 0.55)), Value((R3_10956 * T4_10974))}; invoke(t7676, NM(212), SITE(5247), t7677, uint32_t(4)); }); });
(void)({ const Value t7678 = c2_10959; ({ const Value t7679[] = {Value(((-R3_10956) * 0.8)), Value((R3_10956 * 0.75))}; invoke(t7678, NM(165), SITE(5248), t7679, uint32_t(2)); }); });
(void)({ const Value t7680 = c2_10959; invoke(t7680, NM(164), SITE(5249), nullptr, uint32_t(0)); });
}
} else {
if (equal(H6_10968, Value(6.0))) {
{
(void)({ const Value t7681 = c2_10959; ({ const Value t7682[] = {Value(((-R3_10956) * 2.0)), Value((R3_10956 * 0.2))}; invoke(t7681, NM(166), SITE(5250), t7682, uint32_t(2)); }); });
(void)({ const Value t7683 = c2_10959; ({ const Value t7684[] = {Value(0.0), Value((R3_10956 * 1.75))}; invoke(t7683, NM(165), SITE(5251), t7684, uint32_t(2)); }); });
(void)({ const Value t7685 = c2_10959; ({ const Value t7686[] = {Value((R3_10956 * 2.0)), Value((R3_10956 * 0.2))}; invoke(t7685, NM(165), SITE(5252), t7686, uint32_t(2)); }); });
(void)({ const Value t7687 = c2_10959; invoke(t7687, NM(164), SITE(5253), nullptr, uint32_t(0)); });
}
} else {
if (equal(H6_10968, Value(7.0))) {
{
(void)({ const Value t7688 = c2_10959; ({ const Value t7689[] = {Value(0.0), Value((R3_10956 * 0.7)), Value((R3_10956 * 1.25)), Value((R3_10956 * 0.72)), Value(0.0), Value(0.0), Value(G.TAU15_845)}; invoke(t7688, NM(160), SITE(5254), t7689, uint32_t(7)); }); });
}
} else {
if (equal(H6_10968, Value(8.0))) {
{
(void)({ const Value t7690 = c2_10959; ({ const Value t7691[] = {Value((-0.01)), Value(0.01), Value((R3_10956 * 1.13)), Value(0.3), add(G.PI3_851, Value(1.1))}; invoke(t7690, NM(175), SITE(5255), t7691, uint32_t(5)); }); });
(void)({ const Value t7692 = c2_10959; ({ const Value t7693[] = {Value(((-R3_10956) * 0.9)), Value(((-R3_10956) * 1.5))}; invoke(t7692, NM(165), SITE(5256), t7693, uint32_t(2)); }); });
(void)({ const Value t7694 = c2_10959; invoke(t7694, NM(164), SITE(5257), nullptr, uint32_t(0)); });
}
} else {
if (equal(H6_10968, Value(4.0))) {
{
(void)({ const Value t7695 = c2_10959; ({ const Value t7696[] = {Value(0.0), Value((R3_10956 * 0.1)), Value((R3_10956 * 1.25)), Value((-0.35)), add(G.PI3_851, Value(0.3))}; invoke(t7695, NM(175), SITE(5258), t7696, uint32_t(5)); }); });
(void)({ const Value t7697 = c2_10959; invoke(t7697, NM(164), SITE(5259), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t7698 = c2_10959; ({ const Value t7699[] = {Value(0.0), Value(0.02), Value((R3_10956 * 1.08)), Value(0.0), G.PI3_851}; invoke(t7698, NM(175), SITE(5260), t7699, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t7700 = c2_10959; invoke(t7700, NM(161), SITE(5261), nullptr, uint32_t(0)); });
if (equal(H6_10968, Value(2.0))) {
(void)({ const Value t7701 = c2_10959; ({ const Value t7702[] = {Value(((-R3_10956) * 1.8)), Value(0.02), Value((R3_10956 * 3.6)), Value(0.035)}; invoke(t7701, NM(44), SITE(5262), t7702, uint32_t(4)); }); });
}
if (equal(H6_10968, Value(1.0))) {
(void)({ const Value t7703 = c2_10959; ({ const Value t7704[] = {Value(0.0), Value(0.02), Value((R3_10956 * 1.8)), Value(0.03)}; invoke(t7703, NM(44), SITE(5263), t7704, uint32_t(4)); }); });
}
if (equal(H6_10968, Value(3.0))) {
{
(void)({ const Value t7705 = c2_10959; invoke(t7705, NM(159), SITE(5264), nullptr, uint32_t(0)); });
(void)({ const Value t7706 = c2_10959; ({ const Value t7707[] = {Value(0.0), Value((R3_10956 + 0.05)), Value(0.045), Value(0.0), Value(G.TAU15_845)}; invoke(t7706, NM(175), SITE(5265), t7707, uint32_t(5)); }); });
(void)({ const Value t7708 = c2_10959; invoke(t7708, NM(161), SITE(5266), nullptr, uint32_t(0)); });
}
}
if ((less(H6_10968, Value(3.0), 1) && less(w_10960, Value(0.12), 0))) {
(void)({ const Value t7709 = c2_10959; invoke(t7709, NM(163), SITE(5267), nullptr, uint32_t(0)); });
}
if ((near13_10966 && equal(H6_10968, Value(3.0)))) {
{
(void)({ const Value t7710 = c2_10959; invoke(t7710, NM(159), SITE(5268), nullptr, uint32_t(0)); });
(void)({ const Value t7711 = c2_10959; ({ const Value t7712[] = {Value(0.0), Value(0.02), Value((R3_10956 * 1.08)), Value(0.0), G.PI3_851}; invoke(t7711, NM(175), SITE(5269), t7712, uint32_t(5)); }); });
(void)({ const Value t7713 = c2_10959; invoke(t7713, NM(164), SITE(5270), nullptr, uint32_t(0)); });
(void)({ const Value t7714 = c2_10959; invoke(t7714, NM(163), SITE(5271), nullptr, uint32_t(0)); });
(void)({ const Value t7715 = c2_10959; ({ const Value t7716[] = {Value(((-R3_10956) * 1.14)), Value(((-R3_10956) * 0.06)), Value((R3_10956 * 2.28)), Value((R3_10956 * 0.34))}; invoke(t7715, NM(44), SITE(5272), t7716, uint32_t(4)); }); });
(void)({ const Value t7717 = c2_10959; ({ const Value t7718[] = {Value(((-R3_10956) * 1.14)), Value(((-R3_10956) * 0.06)), Value((R3_10956 * 2.28)), Value((R3_10956 * 0.34))}; invoke(t7717, NM(361), SITE(5273), t7718, uint32_t(4)); }); });
}
}
return undefined;
}
// edge5 27442
Value f698(double k_11527, bool fine_11445, Value al_11488, Value c2_11432, Value line8_11449, double lw_11448) { 
if (!fine_11445) {
return undefined;
}
(void)({ const double t10195 = (num(al_11488) * 0.7); set(c2_11432, NM(45), Value(t10195), SITE(6663)); t10195; });
(void)({ const Value t10196 = line8_11449; set(c2_11432, NM(158), t10196, SITE(6664)); t10196; });
(void)({ const double t10197 = (lw_11448 * k_11527); set(c2_11432, NM(162), Value(t10197), SITE(6665)); t10197; });
(void)({ const Value t10198 = c2_11432; invoke(t10198, NM(163), SITE(6666), nullptr, uint32_t(0)); });
(void)({ const Value t10199 = al_11488; set(c2_11432, NM(45), t10199, SITE(6667)); t10199; });
return undefined;
}
// H6 30200
Value f808(Value X_12424, Value level2_12413, Value world_12415) { 
return ({ const Value t12782 = level2_12413; !t12782.none() ? t12782 : ({ const Value t12780 = world_12415; ({ const Value t12781[] = {X_12424}; invoke(t12780, NM(40), SITE(8192), t12781, uint32_t(1)); }); }); });
}
// function 32370
static Sleeper g1055(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13187 = c[0]; 
Value s2_13188 = ({ const Value t15926 = S37_13187; ({ const Value t15927[] = {Value((-1.0)), Value(1.0)}; invoke(t15926, NM(919), SITE(10216), t15927, uint32_t(2)); }); }); Value o_13189 = ({ const Value t15928 = S37_13187; ({ const Value t15929[] = {TX(875), null, made(SHAPE(197), {(less(s2_13188, Value(0.0), 1) ? Value((num(element(get(S37_13187, NM(322), SITE(10217)), 0.0)) - 2.0)) : add(element(get(S37_13187, NM(322), SITE(10218)), 1.0), Value(2.0))), get(S37_13187, NM(108), SITE(10219))})}; invoke(t15928, NM(921), SITE(10220), t15929, uint32_t(3)); }); });
(void)({ const Value t15930 = s2_13188; set(o_13189, NM(114), t15930, SITE(10221)); t15930; });
Value a2_13190 = ({ const Value t15931 = S37_13187; ({ const Value t15932[] = {TX(684), (less(s2_13188, Value(0.0), 1) ? TX(9) : TX(12))}; invoke(t15931, NM(920), SITE(10222), t15932, uint32_t(2)); }); });
(void)({ const Value t15933 = TX(748); set(a2_13190, NM(57), t15933, SITE(10223)); t15933; });
(void)(co_await Each{({ const Value t15934 = S37_13187; ({ const Value t15935[] = {({ const Value t15936 = o_13189; ({ const Value t15937[] = {Value((num(get(S37_13187, NM(7), SITE(10224))) - num(s2_13188))), get(S37_13187, NM(108), SITE(10225)), made(SHAPE(181), {Value(1.4)})}; invoke(t15936, NM(918), SITE(10226), t15937, uint32_t(3)); }); }), ({ const Value t15938 = a2_13190; ({ const Value t15939[] = {({ Value t15940 = get(S37_13187, NM(7), SITE(10227)); add(t15940, Value((num(s2_13188) * 0.4))); }), get(S37_13187, NM(108), SITE(10228))}; invoke(t15938, NM(918), SITE(10229), t15939, uint32_t(2)); }); })}; invoke(t15934, NM(270), SITE(10230), t15935, uint32_t(2)); }); })});
(void)({ const double t15941 = (-num(s2_13188)); set(a2_13190, NM(114), Value(t15941), SITE(10231)); t15941; });
(void)({ const double t15942 = 0.2; set(o_13189, NM(761), Value(t15942), SITE(10232)); t15942; });
(void)(co_await Each{({ const Value t15943 = a2_13190; ({ const Value t15944[] = {TX(59), Value(2.4)}; invoke(t15943, NM(922), SITE(10233), t15944, uint32_t(2)); }); })});
(void)({ const Value t15945 = ({ 0.0; undefined; }); set(a2_13190, NM(57), t15945, SITE(10234)); t15945; });
(void)({ const Value t15946 = S37_13187; ({ const Value t15947[] = {TX(986), Value((-14.0)), a2_13190}; invoke(t15946, NM(902), SITE(10235), t15947, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15948 = a2_13190; ({ const Value t15949[] = {TX(926), Value(1.6)}; invoke(t15948, NM(922), SITE(10236), t15949, uint32_t(2)); }); })});
(void)({ const Value t15950 = S37_13187; ({ const Value t15951[] = {({ const Value t15952 = Value(function(w1056, "", 0, {o_13189, s2_13188, S37_13187}, 0)); call(t15952, undefined, nullptr, uint32_t(0)); })}; invoke(t15950, NM(317), SITE(10237), t15951, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15953 = a2_13190; ({ const Value t15954[] = {Value((-num(s2_13188))), made(SHAPE(191), {Value(true)})}; invoke(t15953, NM(924), SITE(10238), t15954, uint32_t(2)); }); })});
co_return undefined;
}
Value w1055(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1055(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33223
Value w1175(const Call& c) { (void)c;   const Value a2_13448 = c.fn->held_()[0];  Value q2_13453 = c[0]; 
return Value(!equal(q2_13453, a2_13448));
}
// function 33336
static Sleeper g1180(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_13468 = c.fn->held_()[0]; const Value b_13471 = c.fn->held_()[1]; const Value x_13473 = c.fn->held_()[2]; Box* i_13472 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  
(void)(co_await Each{({ const Value t18043 = S37_13468; ({ const Value t18044[] = {Value(0.3)}; invoke(t18043, NM(856), SITE(11621), t18044, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18045 = b_13471; ({ const Value t18046[] = {add(x_13473, Value((truthy(double(i32(num(i_13472->v)) & i32(1.0))) ? 1.6 : (-1.6)))), get(G.Z_1127, NM(111), SITE(11622)), made(SHAPE(191), {Value(true)})}; invoke(t18045, NM(918), SITE(11623), t18046, uint32_t(3)); }); })});
co_return undefined;
}
Value w1180(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1180(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33660
Value w1213(const Call& c) { (void)c;   const Value S37_13531 = c.fn->held_()[0];   
return ({ const Value t18769 = get(get(S37_13531, NM(939), SITE(12143)), NM(787), SITE(12144)); truthy(t18769) ? t18769 : Value(less(get(get(S37_13531, NM(939), SITE(12145)), NM(947), SITE(12146)), Value(0.4), 1)); });
}
// function 34067
static Sleeper g1258(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13653 = c[0]; 
Value a2_13654 = ({ const Value t19460 = S37_13653; ({ const Value t19461[] = {({ const Value t19462 = S37_13653; ({ const Value t19463[] = {TX(689), TX(672), TX(886)}; invoke(t19462, NM(919), SITE(12577), t19463, uint32_t(3)); }); }), ({ const Value t19464 = S37_13653; ({ const Value t19465[] = {TX(12), TX(9)}; invoke(t19464, NM(919), SITE(12578), t19465, uint32_t(2)); }); })}; invoke(t19460, NM(920), SITE(12579), t19461, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19466 = a2_13654; ({ const Value t19467[] = {add(get(G.WC_1085, NM(96), SITE(12580)), Value(0.85)), get(G.Z_1127, NM(341), SITE(12581))}; invoke(t19466, NM(918), SITE(12582), t19467, uint32_t(2)); }); })});
(void)({ const double t19468 = (-1.0); set(a2_13654, NM(114), Value(t19468), SITE(12583)); t19468; });
(void)(co_await Each{({ const Value t19469 = a2_13654; ({ const Value t19470[] = {TX(180), Value(2.0)}; invoke(t19469, NM(922), SITE(12584), t19470, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19471 = a2_13654; ({ const Value t19472[] = {TX(675), ({ const Value t19473 = S37_13653; ({ const Value t19474[] = {Value(7.0), Value(12.0)}; invoke(t19473, NM(115), SITE(12585), t19474, uint32_t(2)); }); }), made(SHAPE(104), {TX(764)})}; invoke(t19471, NM(922), SITE(12586), t19472, uint32_t(3)); }); })});
(void)({ const Value t19475 = S37_13653; ({ const Value t19476[] = {TX(983), Value((-26.0)), a2_13654}; invoke(t19475, NM(902), SITE(12587), t19476, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19477 = a2_13654; ({ const Value t19478[] = {TX(788), Value(1.8)}; invoke(t19477, NM(922), SITE(12588), t19478, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19479 = a2_13654; ({ const Value t19480[] = {TX(692), Value(1.6), made(SHAPE(104), {TX(781)})}; invoke(t19479, NM(922), SITE(12589), t19480, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19481 = a2_13654; invoke(t19481, NM(924), SITE(12590), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1258(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1258(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34181
static Sleeper g1276(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13695 = c[0]; 
Value l_13696 = ({ const Value t19737 = listed({Value((-1.4)), Value(0.0), Value(1.4)}); ({ const Value t19738[] = {Value(function(w1277, "", 2, {S37_13695}, 2))}; invoke(t19737, NM(16), SITE(12749), t19738, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19739 = S37_13695; ({ Arr* t19740 = array(1); spread(t19740, ({ const Value t19741 = l_13696; ({ const Value t19742[] = {Value(function(w1278, "", 1, {S37_13695}, 2))}; invoke(t19741, NM(16), SITE(12750), t19742, uint32_t(1)); }); })); const Value t19740r = invoke(t19739, NM(270), SITE(12751), t19740->a, uint32_t(t19740->n)); keep(t19740); t19740r; }); })});
for (Walk t19743(listed({TX(730), TX(1040), TX(1054), ({ const Value t19744 = S37_13695; ({ const Value t19745[] = {TX(975), TX(510)}; invoke(t19744, NM(919), SITE(12752), t19745, uint32_t(2)); }); }), TX(730)})); t19743.next();) { Value p_13701 = t19743.now();
(void)(co_await Each{({ const Value t19746 = S37_13695; ({ Arr* t19747 = array(1); spread(t19747, ({ const Value t19748 = l_13696; ({ const Value t19749[] = {Value(function(w1279, "", 2, {p_13701}, 2))}; invoke(t19748, NM(16), SITE(12753), t19749, uint32_t(1)); }); })); const Value t19747r = invoke(t19746, NM(270), SITE(12754), t19747->a, uint32_t(t19747->n)); keep(t19747); t19747r; }); })});
}
(void)({ const Value t19750 = S37_13695; ({ const Value t19751[] = {TX(1034), Value((-23.0)), element(l_13696, 1.0)}; invoke(t19750, NM(902), SITE(12755), t19751, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19752 = S37_13695; ({ Arr* t19753 = array(1); spread(t19753, ({ const Value t19754 = l_13696; ({ const Value t19755[] = {Value(function(w1280, "", 1, {}, 2))}; invoke(t19754, NM(16), SITE(12756), t19755, uint32_t(1)); }); })); const Value t19753r = invoke(t19752, NM(270), SITE(12757), t19753->a, uint32_t(t19753->n)); keep(t19753); t19753r; }); })});
(void)(co_await Each{({ const Value t19756 = S37_13695; ({ Arr* t19757 = array(1); spread(t19757, ({ const Value t19758 = l_13696; ({ const Value t19759[] = {Value(function(w1281, "", 1, {}, 2))}; invoke(t19758, NM(16), SITE(12758), t19759, uint32_t(1)); }); })); const Value t19757r = invoke(t19756, NM(270), SITE(12759), t19757->a, uint32_t(t19757->n)); keep(t19757); t19757r; }); })});
co_return undefined;
}
Value w1276(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1276(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44694
Value w1627(const Call& c) { (void)c;   const Value k_15547 = c.fn->held_()[0];  Value f3_15548 = c[0]; 
return Value(equal(get(f3_15548, NM(56), SITE(16957)), k_15547));
}
// high4 48319
double f1733(Value e_16720, Value plane2_16699, Value r_16686, Value f3_16621, double T1_16706) { 
return (truthy(plane2_16699) ? (({ Value t28841 = get(get(e_16720, NM(221), SITE(18832)), NM(1139), SITE(18833)); (num(t28841) - num(element(get(r_16686, NM(122), SITE(18834)), 0.0))); }) * num(f3_16621)) : T1_16706);
}
// function 53227
Value w1890(const Call& c) { Globals& G = *now_; (void)c;   Box* l_17831 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value(({ double t30801 = G.OURS_230; (t30801 + ({ double t30800 = G.LANE_229; (t30800 * (num(l_17831->v) - 0.5)); })); }));
}
// put6 57251
Value f2092(Value n3_19795, Value x2_19796, Value y2_19797, Value col_19798, Value o_19799, Box* c2_18573, double m3_19776, Value ink_19779, Value fill_19780, Box* tone3_18672, Value z_19773, Box* L3_18630, Box* ground5_18665, Box* airy2_18670, Value st4_18576, Box* here3_18601) { if (missing(o_19799)) o_19799 = Value(object()); 
return ({ Value t36235 = c2_18573->v; f507(t36235, n3_19795, x2_19796, y2_19797, Value(m3_19776), ({ Obj* t36234 = object(4); t36234->put(NM(48), ink_19779); t36234->put(NM(161), f2090(col_19798, undefined, tone3_18672, z_19773, L3_18630, ground5_18665, airy2_18670, st4_18576, here3_18601)); t36234->put(NM(4), Value(1.0)); copyInto(t36234, o_19799); Value{t36234}; })); });
}
Value w2092(const Call& c) { (void)c; Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_19776 = num(c.fn->held_()[1]); const Value ink_19779 = c.fn->held_()[2]; const Value fill_19780 = c.fn->held_()[3]; Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value z_19773 = c.fn->held_()[5]; Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value st4_18576 = c.fn->held_()[9]; Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f2092(c[0], c[1], c[2], c[3], c[4], c2_18573, m3_19776, ink_19779, fill_19780, tone3_18672, z_19773, L3_18630, ground5_18665, airy2_18670, st4_18576, here3_18601)); }
// joint2 62031
Value f2392(Value name_21529, Value front6_21530, Value tow_21531, Value can5_21532) { Globals& G = *now_; 
const Value t39783 = listOf(get(front6_21530, NM(436), SITE(25486))); Value x_21533 = element(t39783, 0.0); Value t_21534 = ({ Obj* t39784 = object(5); copyInto(t39784, tow_21531); t39784->put(NM(532), Value((num(get(tow_21531, NM(532), SITE(25487))) - num(x_21533)))); t39784->put(NM(533), Value((num(get(tow_21531, NM(533), SITE(25488))) - num(x_21533)))); t39784->put(NM(4), ({ const Value t39785 = get(tow_21531, NM(4), SITE(25489)); ({ const Value t39786[] = {Value(function(w2393, "", 1, {x_21533}, 2))}; invoke(t39785, NM(16), SITE(25490), t39786, uint32_t(1)); }); })); t39784->put(NM(534), listed({Value((num(element(get(tow_21531, NM(534), SITE(25491)), 0.0)) - num(x_21533))), element(get(tow_21531, NM(534), SITE(25492)), 1.0)})); Value{t39784}; });
for (Walk t39787(G.KEYS2_1881); t39787.next();) { Value k_21537 = t39787.now();
if (equal(Value(kindOf(element(t_21534, k_21537))), TX(100))) {
(void)({ const Value t39789 = ({ const Value t39788[] = {element(t_21534, k_21537), Value((-num(x_21533)))}; call(G.slide2_1880, undefined, t39788, uint32_t(2)); }); put(t_21534, k_21537, t39789); t39789; });
}
}
(void)({ const Value t39790[] = {front6_21530}; call(G.ready5_1882, undefined, t39790, uint32_t(1)); });
(void)({ const Value t39791[] = {t_21534}; call(G.ready5_1882, undefined, t39791, uint32_t(1)); });
(void)({ const Value t39793 = G.JOINT_728; const Value t39794 = name_21529; Value t39792 = element(t39793, t39794); if (!truthy(t39792)) { t39792 = Value(function(w2394, "", 0, {front6_21530, t_21534}, 2)); put(t39793, t39794, t39792); } t39792; });
if (truthy(can5_21532)) {
(void)({ const Value t39796 = G.CAN_757; const Value t39797 = name_21529; Value t39795 = element(t39796, t39797); if (!truthy(t39795)) { t39795 = can5_21532; put(t39796, t39797, t39795); } t39795; });
}
return undefined;
}
// X 63683
Value w2450(const Call& c) { (void)c;   const Value P14_21900 = c.fn->held_()[0];  Value q2_21938 = c[0]; 
return ({ const Value t40756 = P14_21900; ({ const Value t40757[] = {q2_21938}; invoke(t40756, NM(83), SITE(26069), t40757, uint32_t(1)); }); });
}
// put6 64014
Value f2461(Value up6_22022, Value c2_22015, Value low9_22023, Value css12_22016, Value K_22014, Value mid5_22024) { 
if (less(lengthOf(up6_22022, SITE(26130)), Value(2.0), 1)) {
{
(void)({ const Value t40857 = c2_22015; invoke(t40857, NM(159), SITE(26131), nullptr, uint32_t(0)); });
(void)({ const Value t40858 = up6_22022; ({ const Value t40859[] = {Value(function(w2462, "", 2, {c2_22015}, 2))}; invoke(t40858, NM(21), SITE(26132), t40859, uint32_t(1)); }); });
for (Walk t40860(({ const Value t40863 = ({ const Value t40862 = low9_22023; invoke(t40862, NM(211), SITE(26133), nullptr, uint32_t(0)); }); invoke(t40863, NM(201), SITE(26134), nullptr, uint32_t(0)); })); t40860.next();) { const Value t40861 = listOf(t40860.now()); Value x_22029 = element(t40861, 0.0); Value y_22030 = element(t40861, 1.0);
(void)({ const Value t40864 = c2_22015; ({ const Value t40865[] = {x_22029, y_22030}; invoke(t40864, NM(165), SITE(26135), t40865, uint32_t(2)); }); });
}
(void)({ const Value t40866 = c2_22015; invoke(t40866, NM(164), SITE(26136), nullptr, uint32_t(0)); });
(void)({ const Value t40874 = ({ const Value t40867[] = {({ const Value t40868 = K_22014; ({ const Value t40869[] = {Value(600.0), ({ const Value t40870 = K_22014; ({ const Value t40871[] = {({ const Value t40872 = get(K_22014, NM(171), SITE(26137)); ({ const Value t40873[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; invoke(t40872, NM(267), SITE(26138), t40873, uint32_t(1)); }); }), Value(0.8)}; invoke(t40870, NM(281), SITE(26139), t40871, uint32_t(2)); }); })}; invoke(t40868, NM(284), SITE(26140), t40869, uint32_t(2)); }); }), Value(0.9)}; call(css12_22016, undefined, t40867, uint32_t(2)); }); set(c2_22015, NM(25), t40874, SITE(26141)); t40874; });
(void)({ const Value t40875 = c2_22015; invoke(t40875, NM(161), SITE(26142), nullptr, uint32_t(0)); });
(void)({ const Value t40876 = c2_22015; invoke(t40876, NM(159), SITE(26143), nullptr, uint32_t(0)); });
(void)({ const Value t40877 = mid5_22024; ({ const Value t40878[] = {Value(function(w2463, "", 2, {c2_22015}, 2))}; invoke(t40877, NM(21), SITE(26144), t40878, uint32_t(1)); }); });
(void)({ const Value t40884 = ({ const Value t40879[] = {({ const Value t40880 = K_22014; ({ const Value t40881[] = {Value(600.0), ({ const Value t40882 = get(K_22014, NM(171), SITE(26145)); ({ const Value t40883[] = {listed({Value(176.0), Value(142.0), Value(116.0)})}; invoke(t40882, NM(267), SITE(26146), t40883, uint32_t(1)); }); })}; invoke(t40880, NM(284), SITE(26147), t40881, uint32_t(2)); }); }), Value(0.5)}; call(css12_22016, undefined, t40879, uint32_t(2)); }); set(c2_22015, NM(158), t40884, SITE(26148)); t40884; });
(void)({ const double t40885 = 0.9; set(c2_22015, NM(162), Value(t40885), SITE(26149)); t40885; });
(void)({ const Value t40886 = c2_22015; invoke(t40886, NM(163), SITE(26150), nullptr, uint32_t(0)); });
}
}
(void)({ const double t40889 = ({ const double t40888 = ({ const double t40887 = 0.0; set(mid5_22024, NM(54), Value(t40887), SITE(26151)); t40887; }); set(low9_22023, NM(54), Value(t40888), SITE(26152)); t40888; }); set(up6_22022, NM(54), Value(t40889), SITE(26153)); t40889; });
return undefined;
}
// function 65344
Value w2545(const Call& c) { (void)c;   const Value c2_22542 = c.fn->held_()[0];   
return ({ const Value t42042 = c2_22542; invoke(t42042, NM(161), SITE(26824), nullptr, uint32_t(0)); });
}
// smoke3 72241
Value f2679(Value S37_23590, double x_23591, double y_23592, double tall2_23593, double al_23594) { Globals& G = *now_; if (missing(tall2_23593)) tall2_23593 = 4.0; if (missing(al_23594)) al_23594 = 0.18; 
const Value t44096 = S37_23590; needObject(t44096); Value K_23595 = get(t44096, NM(988), SITE(28134)); Value P14_23596 = get(t44096, NM(633), SITE(28135)); Value c2_23597 = get(K_23595, NM(128), SITE(28136)); double w_23598 = ((-num(({ const Value t44097 = get(get(K_23595, NM(120), SITE(28137)), NM(273), SITE(28138)); truthy(t44097) ? t44097 : Value(0.0); }))) * 0.22);
if (less(get(S37_23590, NM(924), SITE(28139)), Value(0.1), 0)) {
return undefined;
}
{ double e_23599 = 0.0;
for (; (e_23599 < 5.0); (e_23599 = (e_23599 + 1.0))) {
{
const Value t44100 = listOf(({ Value t44099 = get(K_23595, NM(123), SITE(28140)); f59(t44099, Value(0.16), Value(e_23599), Value(((x_23591 * 13.0) + 400.0))); })); Value u_23600 = element(t44100, 0.0); Value r_23601 = element(t44100, 1.0);
(void)({ Value t44115 = ({ const Value t44101 = P14_23596; ({ const Value t44102[] = {Value(({ double t44106 = ({ double t44104 = (x_23591 + (((w_23598 * num(u_23600)) * num(u_23600)) * 2.0)); (t44104 + ((0.3 * (num(({ const Value t44103[] = {Value(1.0)}; call(r_23601, undefined, t44103, uint32_t(1)); })) - 0.5)) * num(u_23600))); }); (t44106 + (0.25 * num(({ const Value t44105[] = {Value(e_23599), Value(3.0), Value((num(get(K_23595, NM(123), SITE(28141))) * 0.5))}; call(G.noise_227, undefined, t44105, uint32_t(3)); })))); }))}; invoke(t44101, NM(83), SITE(28142), t44102, uint32_t(1)); }); }); Value t44116 = ({ const Value t44107 = P14_23596; ({ const Value t44108[] = {Value((y_23592 + (num(u_23600) * tall2_23593)))}; invoke(t44107, NM(241), SITE(28143), t44108, uint32_t(1)); }); }); double t44117 = ({ double t44110 = (0.2 + (num(u_23600) * (0.6 + (0.5 * num(({ const Value t44109[] = {Value(2.0)}; call(r_23601, undefined, t44109, uint32_t(1)); })))))); (t44110 * num(get(S37_23590, NM(235), SITE(28144)))); }); Value t44118 = ({ const Value t44111 = K_23595; ({ const Value t44112[] = {get(get(K_23595, NM(171), SITE(28145)), NM(274), SITE(28146)), G.WHITE11_2201, Value((0.4 * num(get(get(K_23595, NM(171), SITE(28147)), NM(263), SITE(28148)))))}; invoke(t44111, NM(234), SITE(28149), t44112, uint32_t(3)); }); }); double t44119 = ({ double t44114 = ({ double t44113 = ((1.3 * al_23594) * num(get(S37_23590, NM(924), SITE(28150)))); (t44113 * Jmin(1.0, (num(u_23600) * 6.0))); }); (t44114 * Jpow((1.0 - num(u_23600)), 1.3)); }); f66(c2_23597, t44115, t44116, t44117, t44118, Value(t44119), Value(e_23599)); });
}
} }
return undefined;
}
// block4 75881
Value f2817(Value K_24741, Value P14_24742, Value r_24743, Value mat5_24744, double i_24745, double W8_24746, double X_24747) { Globals& G = *now_; 
const Value t46608 = K_24741; needObject(t46608); Value L3_24748 = get(t46608, NM(171), SITE(29577)); Value c2_24749 = get(t46608, NM(128), SITE(29578)); Value u_24750 = ({ const Value t46609[] = {Value(1.0)}; call(r_24743, undefined, t46609, uint32_t(1)); }); bool big3_24751 = less(get(P14_24742, NM(235), SITE(29579)), Value(4.0), 1);


if (less(u_24750, Value(0.3), 0)) {
{
double fl_24780 = (7.0 + double(i32((num(({ const Value t46610[] = {Value(2.0)}; call(r_24743, undefined, t46610, uint32_t(1)); })) * 8.0)) | i32(0.0))); double h4_24781 = 3.05; double top2_24782 = (3.8 + (fl_24780 * h4_24781)); double w_24783 = (17.0 + (5.0 * num(({ const Value t46611[] = {Value(3.0)}; call(r_24743, undefined, t46611, uint32_t(1)); })))); double n3_24784 = (4.0 + double(i32((num(({ const Value t46612[] = {Value(4.0)}; call(r_24743, undefined, t46612, uint32_t(1)); })) * 2.0)) | i32(0.0))); Value wall4_24785 = ({ const Value t46613[] = {({ Value t46615 = listed({listed({Value(206.0), Value(196.0), Value(174.0)}), listed({Value(190.0), Value(200.0), Value(196.0)}), listed({Value(214.0), Value(184.0), Value(158.0)}), listed({Value(178.0), Value(186.0), Value(200.0)})}); element(t46615, double(i32((num(({ const Value t46614[] = {Value(5.0)}; call(r_24743, undefined, t46614, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_24744, undefined, t46613, uint32_t(1)); }); Value rim4_24786 = ({ const Value t46616[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(mat5_24744, undefined, t46616, uint32_t(1)); });
(void)({ const Value t46617 = P14_24742; ({ const Value t46618[] = {Value(1.0), Value(0.0), Value(w_24783), Value(top2_24782), wall4_24785}; invoke(t46617, NM(82), SITE(29580), t46618, uint32_t(5)); }); });
(void)f2819(1.0, w_24783, MISSING, i_24745, P14_24742, K_24741, L3_24748, big3_24751, X_24747);
(void)f2818(1.0, 3.8, w_24783, (fl_24780 * h4_24781), n3_24784, fl_24780, listed({Value(66.0), Value(74.0), Value(82.0)}), 3.0, i_24745, c2_24749, P14_24742, K_24741, L3_24748);
Value l_24787 = Value(array()); Value ac_24788 = Value(array());
{ double e_24789 = 0.0;
for (; (e_24789 < fl_24780); (e_24789 = (e_24789 + 1.0))) {
{ double k_24790 = 0.0;
for (; (k_24790 < n3_24784); (k_24790 = (k_24790 + 1.0))) {
{
double a2_24791 = (1.0 + ((w_24783 * (k_24790 + 0.08)) / n3_24784)); double y_24792 = (3.8 + (e_24789 * h4_24781));
(void)({ const Value t46621 = l_24787; ({ const Value t46622[] = {listed({listed({Value(a2_24791), Value((y_24792 + 1.0))}), listed({Value((a2_24791 + ((w_24783 / n3_24784) * 0.84))), Value((y_24792 + 1.0))})}), listed({listed({Value(a2_24791), Value((y_24792 + 0.1))}), listed({Value((a2_24791 + ((w_24783 / n3_24784) * 0.84))), Value((y_24792 + 0.1))})})}; invoke(t46621, NM(2), SITE(29581), t46622, uint32_t(2)); }); });
if (less(({ const Value t46623[] = {Value(i_24745), Value(e_24789), Value((k_24790 + 20.0))}; call(G.hash_226, undefined, t46623, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t46624 = ac_24788; ({ const Value t46625[] = {listed({Value((a2_24791 + ((w_24783 / n3_24784) * 0.7))), Value((y_24792 + 0.12))})}; invoke(t46624, NM(2), SITE(29582), t46625, uint32_t(1)); }); });
}
if ((big3_24751 && less(({ const Value t46626[] = {Value(i_24745), Value(e_24789), Value((k_24790 + 40.0))}; call(G.hash_226, undefined, t46626, uint32_t(3)); }), Value(0.2), 0))) {
(void)({ const Value t46627 = P14_24742; ({ const Value t46628[] = {Value((a2_24791 + 0.3)), Value((y_24792 + 0.3)), Value(1.2), Value(0.8), ({ const Value t46629[] = {({ Value t46631 = G.FRUIT3_2294; element(t46631, Jmod(({ double t46630 = e_24789; (t46630 + k_24790); }), 5.0)); })}; call(mat5_24744, undefined, t46629, uint32_t(1)); }), Value(false)}; invoke(t46627, NM(82), SITE(29583), t46628, uint32_t(6)); }); });
}
}
} }
} }
(void)({ const Value t46632 = P14_24742; ({ const Value t46633[] = {l_24787, rim4_24786, Value(1.0)}; invoke(t46632, NM(246), SITE(29584), t46633, uint32_t(3)); }); });
(void)({ const Value t46634 = c2_24749; invoke(t46634, NM(159), SITE(29585), nullptr, uint32_t(0)); });
for (Walk t46635(ac_24788); t46635.next();) { const Value t46636 = listOf(t46635.now()); Value a2_24793 = element(t46636, 0.0); Value y_24794 = element(t46636, 1.0);
(void)({ const Value t46637 = c2_24749; ({ const Value t46638[] = {({ const Value t46639 = P14_24742; ({ const Value t46640[] = {a2_24793}; invoke(t46639, NM(83), SITE(29586), t46640, uint32_t(1)); }); }), ({ const Value t46641 = P14_24742; ({ const Value t46642[] = {add(y_24794, Value(0.6))}; invoke(t46641, NM(241), SITE(29587), t46642, uint32_t(1)); }); }), Value((0.85 * num(get(P14_24742, NM(235), SITE(29588))))), Value((0.6 * num(get(P14_24742, NM(235), SITE(29589)))))}; invoke(t46637, NM(214), SITE(29590), t46638, uint32_t(4)); }); });
}
(void)({ const Value t46644 = ({ const Value t46643[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(mat5_24744, undefined, t46643, uint32_t(1)); }); set(c2_24749, NM(25), t46644, SITE(29591)); t46644; });
(void)({ const Value t46645 = c2_24749; invoke(t46645, NM(161), SITE(29592), nullptr, uint32_t(0)); });
(void)({ const Value t46646 = P14_24742; ({ const Value t46647[] = {Value(2.4), Value(top2_24782), Value(3.0), Value(2.2), ({ const Value t46648[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; call(mat5_24744, undefined, t46648, uint32_t(1)); })}; invoke(t46646, NM(82), SITE(29593), t46647, uint32_t(5)); }); });
(void)({ const Value t46649 = P14_24742; ({ const Value t46650[] = {Value((w_24783 - 3.4)), Value(top2_24782), Value(2.4), Value(1.4), wall4_24785}; invoke(t46649, NM(82), SITE(29594), t46650, uint32_t(5)); }); });
if (less(({ const Value t46651[] = {Value(6.0)}; call(r_24743, undefined, t46651, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t46652 = P14_24742; ({ const Value t46653[] = {listed({listed({listed({Value((w_24783 - 2.0)), Value((top2_24782 + 1.4))}), listed({Value((w_24783 - 2.0)), Value((top2_24782 + 6.0))})})}), ({ const Value t46654[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(mat5_24744, undefined, t46654, uint32_t(1)); }), Value(1.2)}; invoke(t46652, NM(246), SITE(29595), t46653, uint32_t(3)); }); });
}
return undefined;
}
}
if (less(u_24750, Value(0.52), 0)) {
{
double fl_24795 = (15.0 + double(i32((num(({ const Value t46655[] = {Value(2.0)}; call(r_24743, undefined, t46655, uint32_t(1)); })) * 11.0)) | i32(0.0))); double top2_24796 = (7.0 + (fl_24795 * 3.6)); double w_24797 = (16.0 + (4.0 * num(({ const Value t46656[] = {Value(3.0)}; call(r_24743, undefined, t46656, uint32_t(1)); })))); double a2_24798 = (2.0 + (2.0 * num(({ const Value t46657[] = {Value(4.0)}; call(r_24743, undefined, t46657, uint32_t(1)); })))); Value glass3_24799 = ({ const Value t46658[] = {({ Value t46660 = listed({listed({Value(96.0), Value(128.0), Value(150.0)}), listed({Value(110.0), Value(140.0), Value(146.0)}), listed({Value(92.0), Value(112.0), Value(140.0)})}); element(t46660, double(i32((num(({ const Value t46659[] = {Value(5.0)}; call(r_24743, undefined, t46659, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_24744, undefined, t46658, uint32_t(1)); }); Value q2_24800 = ({ Value t46663 = G.NEON3_2236; element(t46663, ({ Value t46662 = G.COLS3_2237; element(t46662, double(i32((num(({ const Value t46661[] = {Value(7.0)}; call(r_24743, undefined, t46661, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); });
(void)({ const Value t46664 = P14_24742; ({ const Value t46665[] = {Value((a2_24798 - 1.6)), Value(0.0), Value((w_24797 + 3.2)), Value(7.0), ({ const Value t46666[] = {listed({Value(168.0), Value(172.0), Value(172.0)})}; call(mat5_24744, undefined, t46666, uint32_t(1)); })}; invoke(t46664, NM(82), SITE(29596), t46665, uint32_t(5)); }); });
(void)f2819((a2_24798 - 1.4), (w_24797 + 2.8), 4.4, i_24745, P14_24742, K_24741, L3_24748, big3_24751, X_24747);
(void)({ const Value t46667 = P14_24742; ({ const Value t46668[] = {Value(a2_24798), Value(7.0), Value(w_24797), Value((top2_24796 - 7.0)), glass3_24799}; invoke(t46667, NM(82), SITE(29597), t46668, uint32_t(5)); }); });
(void)f2818(a2_24798, 7.0, w_24797, (top2_24796 - 7.0), 6.0, fl_24795, listed({Value(70.0), Value(96.0), Value(118.0)}), 9.0, i_24745, c2_24749, P14_24742, K_24741, L3_24748);
(void)({ const Value t46669 = P14_24742; ({ const Value t46670[] = {({ const Value t46671 = global(NM(154), SITE(29598)); ({ const Value t46672[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w2820, "", 2, {Value(a2_24798), Value(w_24797), Value(top2_24796)}, 2))}; invoke(t46671, NM(100), SITE(29599), t46672, uint32_t(2)); }); }), ({ const Value t46673 = K_24741; ({ const Value t46674[] = {get(K_24741, NM(48), SITE(29600)), Value(0.28)}; invoke(t46673, NM(233), SITE(29601), t46674, uint32_t(2)); }); }), Value(0.7)}; invoke(t46669, NM(246), SITE(29602), t46670, uint32_t(3)); }); });
if (less(({ const Value t46675[] = {Value(6.0)}; call(r_24743, undefined, t46675, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t46676 = P14_24742; ({ const Value t46677[] = {listed({listed({Value(a2_24798), Value(top2_24796)}), listed({Value(a2_24798), Value((top2_24796 + 7.0))}), listed({Value((a2_24798 + (w_24797 * 0.6))), Value(top2_24796)})}), glass3_24799}; invoke(t46676, NM(245), SITE(29603), t46677, uint32_t(2)); }); });
} else {
(void)({ const Value t46678 = P14_24742; ({ const Value t46679[] = {Value((a2_24798 + (w_24797 * 0.2))), Value(top2_24796), Value((w_24797 * 0.6)), Value(5.0), glass3_24799}; invoke(t46678, NM(82), SITE(29604), t46679, uint32_t(5)); }); });
}
(void)({ const Value t46680[] = {K_24741, P14_24742, listed({listed({listed({Value(a2_24798), Value(7.0)}), listed({Value(a2_24798), Value(top2_24796)}), listed({Value((a2_24798 + w_24797)), Value(top2_24796)}), listed({Value((a2_24798 + w_24797)), Value(7.0)})})}), q2_24800, Value(1.4)}; call(G.tube4_2243, undefined, t46680, uint32_t(5)); });
if (less(get(L3_24748, NM(203), SITE(29605)), Value(0.01), 1)) {
{
(void)({ const Value t46683 = ({ const Value t46681 = K_24741; ({ const Value t46682[] = {G.RED11_2311, get(L3_24748, NM(203), SITE(29606))}; invoke(t46681, NM(233), SITE(29607), t46682, uint32_t(2)); }); }); set(c2_24749, NM(25), t46683, SITE(29608)); t46683; });
(void)({ const Value t46684 = c2_24749; ({ const Value t46685[] = {Value((num(({ const Value t46686 = P14_24742; ({ const Value t46687[] = {Value((a2_24798 + (w_24797 / 2.0)))}; invoke(t46686, NM(83), SITE(29609), t46687, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t46688 = P14_24742; ({ const Value t46689[] = {Value((top2_24796 + 7.4))}; invoke(t46688, NM(241), SITE(29610), t46689, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t46684, NM(44), SITE(29611), t46685, uint32_t(4)); }); });
}
}
return undefined;
}
}
if (less(u_24750, Value(0.66), 0)) {
{
double top2_24803 = 21.0; Value wall4_24804 = ({ const Value t46690[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; call(mat5_24744, undefined, t46690, uint32_t(1)); });
(void)({ const Value t46691 = P14_24742; ({ const Value t46692[] = {Value(0.0), Value(0.0), Value((W8_24746 - 2.0)), Value(top2_24803), wall4_24804}; invoke(t46691, NM(82), SITE(29612), t46692, uint32_t(5)); }); });
(void)f2818(12.0, 5.4, (W8_24746 - 15.0), (top2_24803 - 7.0), 5.0, 4.0, listed({Value(84.0), Value(104.0), Value(118.0)}), 5.0, i_24745, c2_24749, P14_24742, K_24741, L3_24748);
(void)({ const Value t46693 = P14_24742; ({ const Value t46694[] = {Value(0.6), Value(6.0), Value(10.4), Value(13.0), ({ const Value t46695[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(mat5_24744, undefined, t46695, uint32_t(1)); })}; invoke(t46693, NM(82), SITE(29613), t46694, uint32_t(5)); }); });
(void)({ const Value t46696[] = {K_24741, P14_24742, Value(function(w2821, "", 2, {Value(i_24745)}, 2))}; call(G.alive_1682, undefined, t46696, uint32_t(3)); });
(void)f2819(0.0, (W8_24746 - 2.0), 4.6, i_24745, P14_24742, K_24741, L3_24748, big3_24751, X_24747);
(void)({ const Value t46697 = P14_24742; ({ const Value t46698[] = {Value((-0.2)), Value(top2_24803), Value((W8_24746 - 1.6)), Value(0.7), ({ const Value t46699[] = {listed({Value(226.0), Value(224.0), Value(214.0)})}; call(mat5_24744, undefined, t46699, uint32_t(1)); })}; invoke(t46697, NM(82), SITE(29614), t46698, uint32_t(5)); }); });
for (Walk t46700(listed({Value(2.0), Value(9.0), Value(16.0)})); t46700.next();) { Value a2_24818 = t46700.now();
(void)({ const Value t46701[] = {K_24741, P14_24742, a2_24818, Value(7.5), Value((2.0 + double(i32(num(a2_24818)) & i32(3.0)))), ({ const Value t46702[] = {listed({Value(93.0), Value(112.0), Value(68.0)})}; call(mat5_24744, undefined, t46702, uint32_t(1)); })}; call(G.plant4_2286, undefined, t46701, uint32_t(6)); });
}
return undefined;
}
}
if (less(u_24750, Value(0.94), 0)) {
{
{ Box* e_24819 = box(Value(0.0));
for (bool t46703 = false;; t46703 = true) { if (t46703) { e_24819 = box(e_24819->v); (e_24819->v = Value((num(e_24819->v) + 1.0)));
 } if (!less(e_24819->v, Value(4.0), 0)) break;
{
double G16_24820 = 5.2; Value rr2_24821 = Value(function(w2822, "rr2", 1, {K_24741, Value(i_24745), Value(reinterpret_cast<uint64_t>(e_24819), 0)}, 2));
if (less(f2822(Value(0.0), K_24741, i_24745, e_24819), Value(0.95), 1)) {
continue;
}
(void)({ Value t46709 = ({ const Value t46704[] = {K_24741, ({ const Value t46705 = P14_24742; ({ const Value t46706[] = {Value(((num(e_24819->v) * G16_24820) + 0.4))}; invoke(t46705, NM(83), SITE(29615), t46706, uint32_t(1)); }); }), ({ const Value t46707 = P14_24742; ({ const Value t46708[] = {Value(0.0)}; invoke(t46707, NM(241), SITE(29616), t46708, uint32_t(1)); }); }), get(P14_24742, NM(235), SITE(29617)), get(P14_24742, NM(239), SITE(29618))}; call(G.pen5_2241, undefined, t46704, uint32_t(5)); }); Value t46710 = add(Value((i_24745 * 5.0)), e_24819->v); f2778(K_24741, t46709, rr2_24821, mat5_24744, t46710, G16_24820, Value(((X_24747 + (num(e_24819->v) * G16_24820)) + 0.4))); });
}
} }
return undefined;
}
}
if (less(({ const Value t46711[] = {Value(8.0)}; call(r_24743, undefined, t46711, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t46712 = P14_24742; ({ const Value t46713[] = {Value(2.0), Value(0.0), Value((W8_24746 - 5.0)), Value(1.1), ({ const Value t46714[] = {listed({Value(206.0), Value(198.0), Value(178.0)})}; call(mat5_24744, undefined, t46714, uint32_t(1)); })}; invoke(t46712, NM(82), SITE(29619), t46713, uint32_t(5)); }); });
(void)({ const Value t46715[] = {K_24741, P14_24742, Value(3.0), Value(12.0), Value(3.0), ({ const Value t46716[] = {listed({Value(90.0), Value(108.0), Value(67.0)})}; call(mat5_24744, undefined, t46716, uint32_t(1)); })}; call(G.plant4_2286, undefined, t46715, uint32_t(6)); });
(void)({ const Value t46717 = P14_24742; ({ const Value t46718[] = {({ const Value t46719[] = {Value(double(i32(i_24745) & i32(63.0))), Value(15.0), Value(8.0), Value(6.0), Value(3.6), Value(17.0), Value(0.2)}; call(G.blob2_2255, undefined, t46719, uint32_t(7)); }), ({ const Value t46720[] = {listed({Value(77.0), Value(93.0), Value(59.0)})}; call(mat5_24744, undefined, t46720, uint32_t(1)); })}; invoke(t46717, NM(245), SITE(29620), t46718, uint32_t(2)); }); });
(void)({ const Value t46721 = P14_24742; ({ const Value t46722[] = {listed({listed({Value(14.5), Value(0.0)}), listed({Value(14.7), Value(5.6)}), listed({Value(15.6), Value(5.6)}), listed({Value(15.8), Value(0.0)})}), ({ const Value t46723[] = {listed({Value(110.0), Value(96.0), Value(78.0)})}; call(mat5_24744, undefined, t46723, uint32_t(1)); })}; invoke(t46721, NM(245), SITE(29621), t46722, uint32_t(2)); }); });
(void)({ const Value t46724 = P14_24742; ({ const Value t46725[] = {Value(7.0), Value(0.0), Value(4.4), Value(3.0), ({ const Value t46726[] = {listed({Value(206.0), Value(92.0), Value(60.0)})}; call(mat5_24744, undefined, t46726, uint32_t(1)); })}; invoke(t46724, NM(82), SITE(29622), t46725, uint32_t(5)); }); });
(void)({ const Value t46727 = P14_24742; ({ const Value t46728[] = {listed({listed({Value(5.8), Value(3.4)}), listed({Value(7.0), Value(2.8), Value(7.8), Value(5.0)}), listed({Value(10.6), Value(5.0)}), listed({Value(11.4), Value(2.8), Value(12.6), Value(3.4)}), listed({Value(11.6), Value(2.7)}), listed({Value(6.8), Value(2.7)})}), ({ const Value t46729[] = {listed({Value(214.0), Value(166.0), Value(70.0)})}; call(mat5_24744, undefined, t46729, uint32_t(1)); })}; invoke(t46727, NM(481), SITE(29623), t46728, uint32_t(2)); }); });
(void)({ const Value t46730[] = {K_24741, P14_24742, listed({listed({Value(6.8), Value(2.2)}), listed({Value(11.6), Value(2.2)})}), get(G.NEON3_2236, NM(1097), SITE(29624)), Value(1.0), Value(1.6)}; call(G.lampRow_2292, undefined, t46730, uint32_t(6)); });
}
} else {
{
double fl_24823 = (8.0 + double(i32((num(({ const Value t46731[] = {Value(9.0)}; call(r_24743, undefined, t46731, uint32_t(1)); })) * 6.0)) | i32(0.0)));
(void)({ const Value t46732 = P14_24742; ({ const Value t46733[] = {Value(2.0), Value(0.0), Value(18.0), Value((fl_24823 * 3.3)), ({ const Value t46734[] = {listed({Value(112.0), Value(146.0), Value(116.0)})}; call(mat5_24744, undefined, t46734, uint32_t(1)); })}; invoke(t46732, NM(82), SITE(29625), t46733, uint32_t(5)); }); });
(void)({ const Value t46735 = P14_24742; ({ const Value t46736[] = {({ const Value t46739 = ({ const Value t46737 = global(NM(154), SITE(29626)); ({ const Value t46738[] = {made(SHAPE(11), {Value(fl_24823)}), Value(function(w2823, "", 2, {}, 2))}; invoke(t46737, NM(100), SITE(29627), t46738, uint32_t(2)); }); }); ({ const Value t46740[] = {({ const Value t46741 = global(NM(154), SITE(29628)); ({ const Value t46742[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w2824, "", 2, {Value(fl_24823)}, 2))}; invoke(t46741, NM(100), SITE(29629), t46742, uint32_t(2)); }); })}; invoke(t46739, NM(386), SITE(29630), t46740, uint32_t(1)); }); }), ({ const Value t46743[] = {K_24741, Value(0.28)}; call(G.shade5_2313, undefined, t46743, uint32_t(2)); }), Value(0.7)}; invoke(t46735, NM(246), SITE(29631), t46736, uint32_t(3)); }); });
(void)({ const Value t46744 = P14_24742; ({ const Value t46745[] = {listed({listed({listed({Value(22.0), Value(0.0)}), listed({Value(22.0), Value(((fl_24823 * 3.3) + 14.0))})}), listed({listed({Value(12.0), Value(((fl_24823 * 3.3) + 11.0))}), listed({Value(40.0), Value(((fl_24823 * 3.3) + 11.0))})}), listed({listed({Value(22.0), Value(((fl_24823 * 3.3) + 14.0))}), listed({Value(36.0), Value(((fl_24823 * 3.3) + 11.0))})})}), ({ const Value t46746[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(mat5_24744, undefined, t46746, uint32_t(1)); }), Value(1.6)}; invoke(t46744, NM(246), SITE(29632), t46745, uint32_t(3)); }); });
if (less(get(L3_24748, NM(203), SITE(29633)), Value(0.01), 1)) {
(void)({ const Value t46747[] = {K_24741, P14_24742, listed({listed({Value(22.0), Value(((fl_24823 * 3.3) + 14.0))})}), G.RED11_2311, Value(1.0), Value(1.0)}; call(G.lampRow_2292, undefined, t46747, uint32_t(6)); });
}
}
}
return undefined;
}
// r 83885
Value f2949(double e_25984, Value world_25964, Value n3_25955, Box* i_25978) { Globals& G = *now_; 
return ({ const Value t49171[] = {get(world_25964, NM(106), SITE(31028)), Value(((1750.0 + e_25984) + (num(n3_25955) * 7.0))), i_25978->v}; call(G.hash_226, undefined, t49171, uint32_t(3)); });
}
// function 84256
Value w2976(const Call& c) { (void)c;   const Value w_26256 = c.fn->held_()[0];  Value __26282 = c[0]; Value e_26283 = c[1]; 
return listed({listed({Value((0.6 + ((num(e_26283) * (num(w_26256) - 1.0)) / 9.0))), Value(2.9)}), listed({Value((0.5 + ((num(e_26283) * (num(w_26256) - 0.8)) / 9.0))), Value(2.35)})});
}
// park2 86022
Value f2990(Value K_26405, Value b_26406) { Globals& G = *now_; 
Value sd_26407 = get(get(K_26405, NM(119), SITE(31512)), NM(106), SITE(31513)); double X02_26408 = (num(b_26406) * G.BLOCK_2598); Value mat5_26410 = ({ const Value t50211[] = {K_26405}; call(G.near6_2238, undefined, t50211, uint32_t(1)); });
(void)({ const Value t50212[] = {K_26405, TX(2092), Value(((X02_26408 + 40.0) + (60.0 * num(f2991(1.0, sd_26407, b_26406))))), Value(90.0), Value(double(i32(num(add(sd_26407, b_26406))) & i32(4095.0)))}; call(G.small7_2607, undefined, t50212, uint32_t(5)); });
if (truthy(({ const Value t50214 = ({ const Value t50213[] = {K_26405}; call(G.fair2_2608, undefined, t50213, uint32_t(1)); }); !truthy(t50214) ? t50214 : Value(less(get(get(K_26405, NM(120), SITE(31514)), NM(104), SITE(31515)), Value(17.0), 1)); }))) {
{
(void)({ const Value t50215[] = {K_26405, TX(2093), Value(((X02_26408 + 24.0) + (20.0 * num(f2991(2.0, sd_26407, b_26406))))), Value(96.0), Value(double(i32(num(add(sd_26407, Value((num(b_26406) * 3.0))))) & i32(4095.0)))}; call(G.small7_2607, undefined, t50215, uint32_t(5)); });
(void)({ const Value t50216[] = {K_26405, TX(2093), Value(((X02_26408 + 104.0) + (16.0 * num(f2991(3.0, sd_26407, b_26406))))), Value(98.0), Value(double(i32(num(add(sd_26407, Value((num(b_26406) * 5.0))))) & i32(4095.0)))}; call(G.small7_2607, undefined, t50216, uint32_t(5)); });
(void)({ const Value t50217[] = {K_26405, TX(2094), Value(((X02_26408 + 72.0) + (8.0 * num(f2991(4.0, sd_26407, b_26406))))), Value(84.0), Value(double(i32(num(add(sd_26407, Value((num(b_26406) * 7.0))))) & i32(4095.0)))}; call(G.small7_2607, undefined, t50217, uint32_t(5)); });
}
}
double z_26411 = 63.0; double m3_26412 = ({ Value t50218 = get(K_26405, NM(181), SITE(31516)); (num(t50218) / num(add(Value(z_26411), get(K_26405, NM(285), SITE(31517))))); }); Value P14_26413 = ({ const Value t50219[] = {K_26405, ({ const Value t50220 = K_26405; ({ const Value t50221[] = {Value(X02_26408), Value(z_26411)}; invoke(t50220, NM(296), SITE(31518), t50221, uint32_t(2)); }); }), add(({ const Value t50222 = K_26405; ({ const Value t50223[] = {({ const Value t50224 = get(K_26405, NM(119), SITE(31519)); ({ const Value t50225[] = {Value((X02_26408 + 72.0))}; invoke(t50224, NM(40), SITE(31520), t50225, uint32_t(1)); }); }), Value(z_26411)}; invoke(t50222, NM(297), SITE(31521), t50223, uint32_t(2)); }); }), Value(1.0)), Value(m3_26412), ({ const Value t50226 = K_26405; ({ const Value t50227[] = {get(K_26405, NM(48), SITE(31522)), Value(0.6)}; invoke(t50226, NM(233), SITE(31523), t50227, uint32_t(2)); }); })}; call(G.pen5_2241, undefined, t50219, uint32_t(5)); });
(void)({ const double t50228 = 0.9; set(get(K_26405, NM(128), SITE(31524)), NM(162), Value(t50228), SITE(31525)); t50228; });
double n3_26414 = 24.0; Value l_26415 = Value(array()); Value u_26416 = Value(array());
{ double e_26418 = 0.0;
for (; (e_26418 <= n3_26414); (e_26418 = (e_26418 + 1.0))) {
{
double x_26419 = (4.0 + (({ double t50230 = (G.BLOCK_2598 - 8.0); (t50230 * e_26418); }) / n3_26414));
(void)({ const Value t50231 = l_26415; ({ const Value t50232[] = {listed({Value(x_26419), Value((0.75 + (0.12 * std::sin((e_26418 * 1.7)))))})}; invoke(t50231, NM(2), SITE(31526), t50232, uint32_t(1)); }); });
(void)({ const Value t50233 = u_26416; ({ const Value t50234[] = {listed({Value(x_26419), Value(0.0)})}; invoke(t50233, NM(2), SITE(31527), t50234, uint32_t(1)); }); });
}
} }
(void)({ const Value t50235 = P14_26413; ({ const Value t50236[] = {({ Arr* t50237 = array(2); spread(t50237, l_26415); spread(t50237, ({ const Value t50238 = u_26416; invoke(t50238, NM(201), SITE(31528), nullptr, uint32_t(0)); })); Value{t50237}; }), ({ const Value t50239[] = {listed({Value(232.0), Value(214.0), Value(186.0)})}; call(mat5_26410, undefined, t50239, uint32_t(1)); })}; invoke(t50235, NM(245), SITE(31529), t50236, uint32_t(2)); }); });
(void)({ const Value t50240 = P14_26413; ({ const Value t50241[] = {listed({l_26415}), ({ const Value t50242[] = {listed({Value(242.0), Value(236.0), Value(222.0)})}; call(mat5_26410, undefined, t50242, uint32_t(1)); }), Value(1.4)}; invoke(t50240, NM(246), SITE(31530), t50241, uint32_t(3)); }); });
{ double e_26420 = 0.0;
for (; (e_26420 < 19.0); (e_26420 = (e_26420 + 1.0))) {
{
double x_26421 = (6.0 + (134.0 * num(({ const Value t50244[] = {sd_26407, b_26406, Value((e_26420 + 9.0))}; call(G.hash_226, undefined, t50244, uint32_t(3)); })))); Value k_26422 = ({ const Value t50245[] = {sd_26407, b_26406, Value((e_26420 + 30.0))}; call(G.hash_226, undefined, t50245, uint32_t(3)); });
(void)({ double t50247 = (less(k_26422, Value(0.16), 0) ? 2.6 : (8.0 + (6.0 * num(k_26422)))); double t50248 = double(i32(num(add(Value((e_26420 * 5.0)), b_26406))) & i32(1023.0)); Value t50249 = ({ const Value t50246[] = {G.LEAF3_2595}; call(mat5_26410, undefined, t50246, uint32_t(1)); }); f2912(K_26405, P14_26413, Value(x_26421), Value(t50247), Value(t50248), t50249, (less(k_26422, Value(0.16), 0) ? TX(2095) : (less(k_26422, Value(0.7), 0) ? TX(2048) : TX(2049)))); });
}
} }
if (truthy(({ const Value t50250[] = {K_26405}; call(G.fair2_2608, undefined, t50250, uint32_t(1)); }))) {
{ double e_26423 = 0.0;
for (; (e_26423 < 14.0); (e_26423 = (e_26423 + 1.0))) {
{
double a2_26424 = ((X02_26408 + 8.0) + (128.0 * num(({ const Value t50252[] = {sd_26407, b_26406, Value((e_26423 + 50.0))}; call(G.hash_226, undefined, t50252, uint32_t(3)); })))); double v_26425 = (Jmod(({ double t50255 = ({ Value t50254 = get(K_26405, NM(123), SITE(31531)); (num(t50254) * num(add(Value(1.0), ({ const Value t50253[] = {Value(e_26423), b_26406}; call(G.hash_226, undefined, t50253, uint32_t(2)); })))); }); (t50255 + (40.0 * e_26423)); }), 60.0) - 30.0); double go4_26426 = Jmod(e_26423, 3.0);
(void)({ const Value t50256 = K_26405; ({ const Value t50257[] = {Value((a2_26424 + (truthy(go4_26426) ? (v_26425 * (truthy(double(i32(e_26423) & i32(1.0))) ? 1.0 : (-1.0))) : 0.0))), Value(60.5), ({ Obj* t50258 = object(6); copyInto(t50258, ({ const Value t50259 = K_26405; ({ const Value t50260[] = {Value(double(i32(({ double t50261 = (num(b_26406) * 9.0); (t50261 + e_26423); })) & i32(4095.0)))}; invoke(t50259, NM(353), SITE(31532), t50260, uint32_t(1)); }); })); t50258->put(NM(114), Value((truthy(double(i32(e_26423) & i32(1.0))) ? 1.0 : (-1.0)))); t50258->put(NM(111), (truthy(go4_26426) ? Value(({ Value t50262 = get(K_26405, NM(123), SITE(31533)); (num(t50262) * (4.0 + Jmod(e_26423, 3.0))); })) : ({ 0.0; undefined; }))); t50258->put(NM(113), (truthy(go4_26426) ? ({ 0.0; undefined; }) : TX(866))); t50258->put(NM(538), (truthy(go4_26426) ? ({ 0.0; undefined; }) : TX(1044))); t50258->put(NM(143), Value(((Jmod(e_26423, 4.0) == 0.0) ? 2.0 : 0.0))); Value{t50258}; })}; invoke(t50256, NM(125), SITE(31534), t50257, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t50263 = P14_26413; ({ const Value t50264[] = {listed({listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(2.5)}), listed({Value(63.0), Value(2.5)}), listed({Value(63.0), Value(0.0)})}), listed({listed({Value(65.0), Value(0.0)}), listed({Value(65.0), Value(1.7)}), listed({Value(68.0), Value(1.7)}), listed({Value(68.0), Value(0.0)})})}), ({ const Value t50265[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_26410, undefined, t50265, uint32_t(1)); }), Value(1.6)}; invoke(t50263, NM(246), SITE(31535), t50264, uint32_t(3)); }); });
(void)({ const Value t50266 = P14_26413; ({ const Value t50267[] = {listed({listed({listed({Value(92.0), Value(0.0)}), listed({Value(92.0), Value(2.3)}), listed({Value(92.5), Value(2.3)})})}), ({ const Value t50268[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(mat5_26410, undefined, t50268, uint32_t(1)); }), Value(1.4)}; invoke(t50266, NM(246), SITE(31536), t50267, uint32_t(3)); }); });
(void)({ const Value t50269 = P14_26413; ({ const Value t50270[] = {Value(96.0), Value(0.9), Value(2.2), Value(1.5), ({ const Value t50271[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_26410, undefined, t50271, uint32_t(1)); })}; invoke(t50269, NM(82), SITE(31537), t50270, uint32_t(5)); }); });
(void)({ const Value t50272 = P14_26413; ({ const Value t50273[] = {listed({listed({listed({Value(97.1), Value(0.0)}), listed({Value(97.1), Value(0.9)})})}), get(P14_26413, NM(239), SITE(31538)), Value(1.2)}; invoke(t50272, NM(246), SITE(31539), t50273, uint32_t(3)); }); });
(void)({ const Value t50274 = P14_26413; ({ const Value t50275[] = {TX(2096), Value(97.1), Value(1.35), Value(0.7)}; invoke(t50274, NM(37), SITE(31540), t50275, uint32_t(4)); }); });
return undefined;
}
// function 87278
Value w3008(const Call& c) { (void)c;   const Value me_26496 = c.fn->held_()[0];  Value o2_26561 = c[0]; 
return Value(((less(get(o2_26561, NM(114), SITE(31929)), Value(0.0), 1) && ({ Value t50806 = get(o2_26561, NM(77), SITE(31930)); less(t50806, get(me_26496, NM(77), SITE(31931)), 0); })) && less(get(o2_26561, NM(167), SITE(31932)), Value(1.5), 0)));
}
// frame 89011
Value f3057(Value K_26878, Value Q2_26879, Value z_26880, Value col_26881, Value lit6_26882) { Globals& G = *now_; 
if (truthy(get(K_26878, NM(1595), SITE(32287)))) {
return undefined;
}
const Value t51302 = K_26878; needObject(t51302); Value c2_26883 = get(t51302, NM(128), SITE(32288)); Value f3_26884 = get(t51302, NM(181), SITE(32289)); Value dz_26885 = get(t51302, NM(285), SITE(32290)); Value PX_26886 = get(t51302, NM(296), SITE(32291)); Value PY_26887 = get(t51302, NM(297), SITE(32292)); Value box10_26888 = get(t51302, NM(82), SITE(32293)); Value right_26889 = get(t51302, NM(300), SITE(32294)); double dx_26890 = ((7.0 * num(z_26880)) / num(f3_26884)); double i0_26891 = (std::floor((num(element(({ const Value t51303[] = {K_26878, z_26880}; call(G.span3_2740, undefined, t51303, uint32_t(2)); }), 0.0)) / dx_26890)) - 1.0); double n3_26892 = (std::ceil(({ double t51305 = (num(right_26889) - num(get(box10_26888, NM(7), SITE(32295)))); (t51305 / ({ double t51304 = (7.0 * num(z_26880)); (t51304 / num(add(z_26880, dz_26885))); })); })) + 3.0); double top2_26893 = (num(get(box10_26888, NM(8), SITE(32296))) - 6.0); Value ys_26894 = Value(array());
bool any2_26895 = false;
{ double i_26900 = 0.0;
for (; (i_26900 < n3_26892); (i_26900 = (i_26900 + 1.0))) {
{
double X_26901 = ((i0_26891 + i_26900) * dx_26890); Value y_26902 = ({ const Value t51307[] = {({ Value t51312 = ({ const Value t51308 = Q2_26879; ({ const Value t51309[] = {Value(X_26901)}; invoke(t51308, NM(364), SITE(32297), t51309, uint32_t(1)); }); }); add(t51312, ({ const Value t51310 = Q2_26879; ({ const Value t51311[] = {Value(X_26901), z_26880}; invoke(t51310, NM(249), SITE(32298), t51311, uint32_t(2)); }); })); }), z_26880}; call(PY_26887, undefined, t51307, uint32_t(2)); });
(void)({ const Value t51313 = ys_26894; ({ const Value t51314[] = {Value(Jmax(top2_26893, num(y_26902)))}; invoke(t51313, NM(2), SITE(32299), t51314, uint32_t(1)); }); });
if (less(y_26902, Value(top2_26893), 1)) {
(void)(any2_26895 = true);
}
}
} }
if (!any2_26895) {
return undefined;
}
Value bottom2_26897 = add(get(K_26878, NM(294), SITE(32300)), Value(4.0));

(void)({ const Value t51315 = c2_26883; invoke(t51315, NM(159), SITE(32301), nullptr, uint32_t(0)); });
(void)f3059(0.0, n3_26892, i0_26891, dx_26890, ys_26894, c2_26883, top2_26893, Q2_26879, z_26880, bottom2_26897, PX_26886);
(void)({ const Value t51316 = c2_26883; ({ const Value t51317[] = {f3058((n3_26892 - 1.0), PX_26886, i0_26891, dx_26890, z_26880), Value((top2_26893 - 9.0))}; invoke(t51316, NM(165), SITE(32302), t51317, uint32_t(2)); }); });
(void)({ const Value t51318 = c2_26883; ({ const Value t51319[] = {f3058(0.0, PX_26886, i0_26891, dx_26890, z_26880), Value((top2_26893 - 9.0))}; invoke(t51318, NM(165), SITE(32303), t51319, uint32_t(2)); }); });
(void)({ const Value t51320 = c2_26883; invoke(t51320, NM(164), SITE(32304), nullptr, uint32_t(0)); });
(void)({ const Value t51323 = ({ const Value t51321 = K_26878; ({ const Value t51322[] = {lit6_26882}; invoke(t51321, NM(233), SITE(32305), t51322, uint32_t(1)); }); }); set(c2_26883, NM(25), t51323, SITE(32306)); t51323; });
(void)({ const Value t51324 = c2_26883; invoke(t51324, NM(161), SITE(32307), nullptr, uint32_t(0)); });
double d_26899 = (3.0 + (900.0 / num(add(z_26880, Value(60.0)))));
(void)({ const Value t51325 = c2_26883; invoke(t51325, NM(159), SITE(32308), nullptr, uint32_t(0)); });
(void)f3059(d_26899, n3_26892, i0_26891, dx_26890, ys_26894, c2_26883, top2_26893, Q2_26879, z_26880, bottom2_26897, PX_26886);
(void)({ const Value t51326 = c2_26883; ({ const Value t51327[] = {f3058((n3_26892 - 1.0), PX_26886, i0_26891, dx_26890, z_26880), Value((top2_26893 - 9.0))}; invoke(t51326, NM(165), SITE(32309), t51327, uint32_t(2)); }); });
(void)({ const Value t51328 = c2_26883; ({ const Value t51329[] = {f3058(0.0, PX_26886, i0_26891, dx_26890, z_26880), Value((top2_26893 - 9.0))}; invoke(t51328, NM(165), SITE(32310), t51329, uint32_t(2)); }); });
(void)({ const Value t51330 = c2_26883; invoke(t51330, NM(164), SITE(32311), nullptr, uint32_t(0)); });
(void)({ const Value t51333 = ({ const Value t51331 = K_26878; ({ const Value t51332[] = {col_26881}; invoke(t51331, NM(233), SITE(32312), t51332, uint32_t(1)); }); }); set(c2_26883, NM(25), t51333, SITE(32313)); t51333; });
(void)({ const Value t51334 = c2_26883; invoke(t51334, NM(161), SITE(32314), nullptr, uint32_t(0)); });
(void)({ const Value t51335 = c2_26883; invoke(t51335, NM(159), SITE(32315), nullptr, uint32_t(0)); });
(void)f3059((d_26899 * 2.6), n3_26892, i0_26891, dx_26890, ys_26894, c2_26883, top2_26893, Q2_26879, z_26880, bottom2_26897, PX_26886);
(void)({ const Value t51336 = c2_26883; ({ const Value t51337[] = {f3058((n3_26892 - 1.0), PX_26886, i0_26891, dx_26890, z_26880), Value((top2_26893 - 9.0))}; invoke(t51336, NM(165), SITE(32316), t51337, uint32_t(2)); }); });
(void)({ const Value t51338 = c2_26883; ({ const Value t51339[] = {f3058(0.0, PX_26886, i0_26891, dx_26890, z_26880), Value((top2_26893 - 9.0))}; invoke(t51338, NM(165), SITE(32317), t51339, uint32_t(2)); }); });
(void)({ const Value t51340 = c2_26883; invoke(t51340, NM(164), SITE(32318), nullptr, uint32_t(0)); });
(void)({ const Value t51345 = ({ const Value t51341 = K_26878; ({ const Value t51342[] = {({ const Value t51343 = K_26878; ({ const Value t51344[] = {col_26881, G.BLACK16_2738, Value(0.22)}; invoke(t51343, NM(234), SITE(32319), t51344, uint32_t(3)); }); })}; invoke(t51341, NM(233), SITE(32320), t51342, uint32_t(1)); }); }); set(c2_26883, NM(25), t51345, SITE(32321)); t51345; });
(void)({ const Value t51346 = c2_26883; invoke(t51346, NM(161), SITE(32322), nullptr, uint32_t(0)); });
(void)({ const Value t51347 = c2_26883; invoke(t51347, NM(159), SITE(32323), nullptr, uint32_t(0)); });
(void)f3059(0.0, n3_26892, i0_26891, dx_26890, ys_26894, c2_26883, top2_26893, Q2_26879, z_26880, bottom2_26897, PX_26886);
(void)({ const Value t51352 = ({ const Value t51348 = K_26878; ({ const Value t51349[] = {({ const Value t51350 = K_26878; ({ const Value t51351[] = {lit6_26882, G.WHITE18_2737, Value(0.3)}; invoke(t51350, NM(234), SITE(32324), t51351, uint32_t(3)); }); }), Value(0.5)}; invoke(t51348, NM(233), SITE(32325), t51349, uint32_t(2)); }); }); set(c2_26883, NM(158), t51352, SITE(32326)); t51352; });
(void)({ const double t51353 = 0.9; set(c2_26883, NM(162), Value(t51353), SITE(32327)); t51353; });
(void)({ const Value t51354 = c2_26883; invoke(t51354, NM(163), SITE(32328), nullptr, uint32_t(0)); });
return undefined;
}
// P14 89373
Value f3084(Value q2_27130, Value K_27113, Value L3_27117) { 
return ({ const Value t51926 = K_27113; ({ const Value t51927[] = {({ const Value t51928 = get(K_27113, NM(171), SITE(32711)); ({ const Value t51929[] = {q2_27130}; invoke(t51928, NM(267), SITE(32712), t51929, uint32_t(1)); }); }), get(L3_27117, NM(78), SITE(32713)), Value(0.12)}; invoke(t51926, NM(234), SITE(32714), t51927, uint32_t(3)); }); });
}
Value w3084(const Call& c) { (void)c; const Value K_27113 = c.fn->held_()[0]; const Value L3_27117 = c.fn->held_()[1]; return Value(f3084(c[0], K_27113, L3_27117)); }
// t 89554
Value f3122(Value q2_27256, Value K_27248) { 
return ({ const Value t52192 = K_27248; ({ const Value t52193[] = {({ const Value t52194 = K_27248; ({ const Value t52195[] = {({ const Value t52196 = get(K_27248, NM(171), SITE(32852)); ({ const Value t52197[] = {q2_27256}; invoke(t52196, NM(267), SITE(32853), t52197, uint32_t(1)); }); }), get(get(K_27248, NM(171), SITE(32854)), NM(78), SITE(32855)), Value(0.1)}; invoke(t52194, NM(234), SITE(32856), t52195, uint32_t(3)); }); })}; invoke(t52192, NM(233), SITE(32857), t52193, uint32_t(1)); }); });
}
// rock3 89839
Value f3157(double z_27469, double u_27470, Value K_27432, Value Q2_27433, Value mixc16_27437, Value fog_27449, Value day17_27444) { 
return ({ Value t52818 = ({ const Value t52816[] = {f3152(u_27470, mixc16_27437, day17_27444), fog_27449, Value((u_27470 * 0.4))}; call(mixc16_27437, undefined, t52816, uint32_t(3)); }); f3057(K_27432, Q2_27433, Value(z_27469), t52818, ({ const Value t52817[] = {f3153(u_27470, mixc16_27437, day17_27444), fog_27449, Value((u_27470 * 0.3))}; call(mixc16_27437, undefined, t52817, uint32_t(3)); })); });
}
// mixc 90548
Value w3230(const Call& c) { (void)c;     Value p_27954 = c[0]; 
return p_27954;
}
// locks 91503
Value f3278(Value K_28432) { Globals& G = *now_; 
Value out10_28433 = Value(array()); const Value t54890 = K_28432; needObject(t54890); Value X02_28434 = get(t54890, NM(117), SITE(34485)); Value X12_28435 = get(t54890, NM(118), SITE(34486));
for (Walk t54891(({ const Value t54892[] = {K_28432}; call(G.seen_2820, undefined, t54892, uint32_t(1)); })); t54891.next();) { Value q2_28436 = t54891.now();
{
Value S37_28437 = ({ const Value t54893[] = {get(K_28432, NM(119), SITE(34487)), q2_28436}; call(G.lockState_2656, undefined, t54893, uint32_t(2)); });
{ Box* k_28438 = box(Value(0.0));
for (bool t54894 = false;; t54894 = true) { if (t54894) { k_28438 = box(k_28438->v); (k_28438->v = Value((num(k_28438->v) + 1.0)));
 } if (!({ Value t54895 = k_28438->v; less(t54895, lengthOf(get(q2_28436, NM(1585), SITE(34488)), SITE(34489)), 0); })) break;
{
Value X_28439 = ({ Value t54896 = get(q2_28436, NM(1585), SITE(34490)); element(t54896, k_28438->v); });
if ((less(X_28439, Value((num(X02_28434) - 4.0)), 0) || less(X_28439, add(X12_28435, Value(4.0)), 1))) {
continue;
}
(void)({ const Value t54897 = out10_28433; ({ const Value t54898[] = {listed({Value(99.0), Value(function(w3279, "", 0, {K_28432, q2_28436, X_28439}, 2))})}; invoke(t54897, NM(2), SITE(34491), t54898, uint32_t(1)); }); });
if (less(({ Value t54899 = get(S37_28437, NM(112), SITE(34492)); element(t54899, k_28438->v); }), Value(0.999), 0)) {
(void)({ const Value t54900 = out10_28433; ({ const Value t54901[] = {listed({Value((({ Value t54906 = ({ const Value t54902 = K_28432; ({ const Value t54903[] = {X_28439, Value(33.0)}; invoke(t54902, NM(296), SITE(34493), t54903, uint32_t(2)); }); }); less(t54906, ({ const Value t54904 = K_28432; ({ const Value t54905[] = {get(K_28432, NM(846), SITE(34494)), Value(33.0)}; invoke(t54904, NM(296), SITE(34495), t54905, uint32_t(2)); }); }), 1); }) ? 38.0 : 38.0)), Value(function(w3280, "", 0, {K_28432, q2_28436, S37_28437, Value(reinterpret_cast<uint64_t>(k_28438), 0)}, 2))})}; invoke(t54900, NM(2), SITE(34496), t54901, uint32_t(1)); }); });
}
if (less(({ Value t54907 = get(S37_28437, NM(112), SITE(34497)); element(t54907, k_28438->v); }), Value(0.999), 0)) {
(void)({ const Value t54908 = out10_28433; ({ const Value t54909[] = {listed({add(G.Z0_2806, Value(0.1)), Value(function(w3281, "", 0, {K_28432, q2_28436, S37_28437, Value(reinterpret_cast<uint64_t>(k_28438), 0)}, 2))})}; invoke(t54908, NM(2), SITE(34498), t54909, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t54910 = out10_28433; ({ const Value t54911[] = {listed({Value(99.0), Value(function(w3282, "", 0, {K_28432, q2_28436}, 2))})}; invoke(t54910, NM(2), SITE(34499), t54911, uint32_t(1)); }); });
{ double i_28440 = 0.0;
for (; ({ double t54913 = i_28440; less(Value(t54913), get(q2_28436, NM(1586), SITE(34500)), 0); }); (i_28440 = (i_28440 + 1.0))) {
for (Walk t54914(f3292(q2_28436, i_28440)); t54914.next();) { Value w_28441 = t54914.now();
if ((({ Value t54915 = get(w_28441, NM(83), SITE(34501)); less(t54915, Value((num(X02_28434) - 2.0)), 1); }) && ({ Value t54916 = get(w_28441, NM(83), SITE(34502)); less(t54916, add(X12_28435, Value(2.0)), 0); }))) {
(void)({ const Value t54917 = out10_28433; ({ const Value t54918[] = {listed({get(w_28441, NM(108), SITE(34503)), Value(function(w3283, "", 0, {K_28432, w_28441}, 2))})}; invoke(t54917, NM(2), SITE(34504), t54918, uint32_t(1)); }); });
}
}
} }
}
}
return out10_28433;
}
// leg3 92589
Value f3319(Value q2_28682, Value B12_28669, Value x_28672, Value P14_28671) { 
(void)({ const Value t55507 = B12_28669; ({ const Value t55508[] = {listed({listed({listed({add(x_28672, Value((num(q2_28682) * 1.78))), Value(0.0)}), listed({add(x_28672, Value((num(q2_28682) * 1.8))), Value(1.5)}), listed({add(x_28672, Value((num(q2_28682) * 1.5))), Value(2.3)})}), listed({listed({add(x_28672, Value((num(q2_28682) * 1.8))), Value(1.5)}), listed({add(x_28672, Value((num(q2_28682) * 1.92))), Value(2.24)})})}), Value(Jmax(1.4, (0.07 * num(get(B12_28669, NM(235), SITE(34844)))))), Value(1.0), ({ const Value t55509[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(P14_28671, undefined, t55509, uint32_t(1)); })}; invoke(t55507, NM(246), SITE(34845), t55508, uint32_t(4)); }); });
(void)({ const Value t55510 = B12_28669; ({ const Value t55511[] = {Value((num(add(x_28672, Value((num(q2_28682) * 1.78)))) - 0.16)), Value(0.0), Value(0.32), Value(0.06), ({ const Value t55512[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(P14_28671, undefined, t55512, uint32_t(1)); })}; invoke(t55510, NM(214), SITE(34846), t55511, uint32_t(5)); }); });
return undefined;
}
// woods3 94663
Value f3400(Value K_29318, Value n3_29319, Value z_29320, Value i0_29321, Value N8_29322, Value x02_29323, Value dx_29324, Value SP_29325, Value Y_29326) { Globals& G = *now_; 
const Value t56808 = K_29318; needObject(t56808); Value c2_29327 = get(t56808, NM(128), SITE(35662)); Value L3_29328 = get(t56808, NM(171), SITE(35663)); Value css12_29329 = get(t56808, NM(233), SITE(35664)); Value mixc16_29330 = get(t56808, NM(234), SITE(35665)); Value world_29331 = get(t56808, NM(119), SITE(35666)); Value land_29332 = get(t56808, NM(78), SITE(35667)); Value PY_29333 = get(t56808, NM(297), SITE(35668)); Value tone3_29334 = get(t56808, NM(284), SITE(35669)); Value G16_29335 = element(G.CROWN_3012, z_29320); double m3_29336 = ({ Value t56809 = get(K_29318, NM(181), SITE(35670)); (num(t56809) / num(add(z_29320, get(K_29318, NM(285), SITE(35671))))); }); Value sd_29337 = get(world_29331, NM(106), SITE(35672)); Value R3_29338 = element(get(land_29332, NM(611), SITE(35673)), n3_29319); double a2_29339 = (std::floor(((num(i0_29321) * num(dx_29324)) / num(G16_29335))) - 13.0); double b_29340 = (std::ceil(((num(add(i0_29321, N8_29322)) * num(dx_29324)) / num(G16_29335))) + 13.0); Value W_2_29341 = construct(global(NM(396), SITE(35674)), nullptr, uint32_t(0)); Value fall3_29344 = ({ const Value t56810[] = {K_29318}; call(G.seasonHue_3013, undefined, t56810, uint32_t(1)); }); Value top2_29345 = Value(array()); Value kind3_29346 = Value(array()); Value all6_29347 = Value(array()); Value TH2_29348 = Value(array()); Value low9_29349 = (truthy(({ const Value t56814 = get(({ Value t56812 = get(K_29318, NM(372), SITE(35675)); element(t56812, get(K_29318, NM(373), SITE(35676))); }), NM(459), SITE(35677)); truthy(t56814) ? t56814 : get(({ Value t56813 = get(K_29318, NM(372), SITE(35678)); element(t56813, get(K_29318, NM(375), SITE(35679))); }), NM(459), SITE(35680)); })) ? ({ const Value t56811[] = {Value(0.6), z_29320}; call(PY_29333, undefined, t56811, uint32_t(2)); }) : Value(1000000000.0)); Value B12_29350 = get(get(world_29331, NM(78), SITE(35681)), NM(976), SITE(35682)); Value room8_29351 = ({ const Value t56819 = ({ const Value t56817 = ({ const Value t56815 = get(K_29318, NM(197), SITE(35683)); ({ const Value t56816[] = {Value(function(w3405, "", 1, {z_29320, world_29331}, 2))}; invoke(t56815, NM(52), SITE(35684), t56816, uint32_t(1)); }); }); ({ const Value t56818[] = {Value(function(w3406, "", 1, {B12_29350, z_29320}, 2))}; invoke(t56817, NM(16), SITE(35685), t56818, uint32_t(1)); }); }); ({ const Value t56820[] = {({ const Value t56823 = ({ const Value t56821 = get(K_29318, NM(197), SITE(35686)); ({ const Value t56822[] = {Value(function(w3407, "", 1, {}, 2))}; invoke(t56821, NM(52), SITE(35687), t56822, uint32_t(1)); }); }); ({ const Value t56824[] = {Value(function(w3408, "", 1, {z_29320}, 2))}; invoke(t56823, NM(16), SITE(35688), t56824, uint32_t(1)); }); })}; invoke(t56819, NM(386), SITE(35689), t56820, uint32_t(1)); }); });
bool any2_29352 = false; double left_29353 = 16.0;
{ double i_29375 = a2_29339;
for (; (i_29375 <= b_29340); (i_29375 = (i_29375 + 1.0))) {
{
double X_29376 = (i_29375 * num(G16_29335)); Value H6_29377 = f3403(((X_29376 / num(dx_29324)) - num(i0_29321)), R3_29338, land_29332, n3_29319, K_29318, i0_29321); double k0_29378 = std::floor((X_29376 / 160.0)); double up6_29379 = (num(H6_29377) - num(({ const Value t56826 = world_29331; ({ const Value t56827[] = {Value(X_29376)}; invoke(t56826, NM(40), SITE(35690), t56827, uint32_t(1)); }); }))); Value D9_29380 = f3399(world_29331, n3_29319, i_29375, X_29376); Value g_29381 = get(D9_29380, NM(236), SITE(35691)); Value p_29382 = ({ const Value t56828[] = {f3401(k0_29378, W_2_29341, world_29331), f3401((k0_29378 + 1.0), W_2_29341, world_29331), Value(((X_29376 / 160.0) - k0_29378))}; call(G.mix3_223, undefined, t56828, uint32_t(3)); });
(void)({ double t56833 = (i_29375 - a2_29339); ({ const double t56832 = (less(p_29382, Value(0.05), 0) ? 0.0 : ({ Value t56831 = ({ const Value t56829[] = {Value((up6_29379 + (7.0 * num(g_29381)))), Value(3.5), Value(9.0)}; call(G.ease_225, undefined, t56829, uint32_t(3)); }); (num(t56831) * num(({ const Value t56830[] = {add(p_29382, Value((num(g_29381) * 0.7))), Value(0.22), Value(0.4)}; call(G.ease_225, undefined, t56830, uint32_t(3)); }))); })); put(top2_29345, Value(t56833), Value(t56832)); t56832; }); });
for (Walk t56834(room8_29351); t56834.next();) { const Value t56835 = listOf(t56834.now()); Value S37_29383 = element(t56835, 0.0); Value W8_29384 = element(t56835, 1.0);
{
double e_29385 = (std::fabs((X_29376 - num(S37_29383))) - num(W8_29384));
if ((e_29385 < 14.0)) {
(void)({ const Value t56836 = top2_29345; const Value t56837 = Value((i_29375 - a2_29339)); const Value t56838 = element(t56836, t56837); const double t56839 = (num(t56838) * num(({ const Value t56840[] = {Value((e_29385 / 14.0))}; call(G.clamp4_222, undefined, t56840, uint32_t(1)); }))); put(t56836, t56837, Value(t56839)); t56839; });
}
}
}
(void)({ double t56842 = (i_29375 - a2_29339); ({ const Value t56841 = get(D9_29380, NM(56), SITE(35692)); put(kind3_29346, Value(t56842), t56841); t56841; }); });
(void)({ const Value t56843 = D9_29380; put(all6_29347, Value((i_29375 - a2_29339)), t56843); t56843; });
if (less(element(top2_29345, (i_29375 - a2_29339)), Value(0.1), 1)) {
(void)(any2_29352 = true);
}
}
} }
if (!any2_29352) {
return undefined;
}
Value z2_29354 = element(made(SHAPE(522), {Value(900.0), Value(480.0), Value(260.0), Value(150.0), Value(95.0), Value(68.0)}), z_29320); double dx2_29355 = ({ double t56844 = (5.0 * num(z2_29354)); (t56844 / num(get(K_29318, NM(181), SITE(35693)))); }); Value n22_29356 = add(n3_29319, Value(1.0)); Value R22_29357 = element(get(land_29332, NM(611), SITE(35694)), n22_29356); Value p0_29358 = ({ const Value t56845 = K_29318; ({ const Value t56846[] = {get(K_29318, NM(77), SITE(35695)), z2_29354}; invoke(t56845, NM(296), SITE(35696), t56846, uint32_t(2)); }); }); double bands_29361 = (less(z_29320, Value(1000.0), 1) ? 6.0 : (less(z_29320, Value(200.0), 1) ? 11.0 : 7.0)); Value base10_29362 = listed({({ const Value t56847[] = {z_29320, ({ const Value t56848 = K_29318; ({ const Value t56849[] = {({ const Value t56850 = L3_29328; ({ const Value t56851[] = {listed({Value(58.0), Value(73.0), Value(46.0)})}; invoke(t56850, NM(267), SITE(35697), t56851, uint32_t(1)); }); }), Value(0.8)}; invoke(t56848, NM(281), SITE(35698), t56849, uint32_t(2)); }); })}; call(tone3_29334, undefined, t56847, uint32_t(2)); }), ({ const Value t56852[] = {z_29320, ({ const Value t56853 = K_29318; ({ const Value t56854[] = {({ const Value t56855 = L3_29328; ({ const Value t56856[] = {listed({Value(68.0), Value(84.0), Value(54.0)})}; invoke(t56855, NM(267), SITE(35699), t56856, uint32_t(1)); }); }), Value(0.8)}; invoke(t56853, NM(281), SITE(35700), t56854, uint32_t(2)); }); })}; call(tone3_29334, undefined, t56852, uint32_t(2)); }), ({ const Value t56857[] = {z_29320, ({ const Value t56858 = K_29318; ({ const Value t56859[] = {({ const Value t56860 = L3_29328; ({ const Value t56861[] = {element(fall3_29344, 0.0)}; invoke(t56860, NM(267), SITE(35701), t56861, uint32_t(1)); }); }), Value(0.9)}; invoke(t56858, NM(281), SITE(35702), t56859, uint32_t(2)); }); })}; call(tone3_29334, undefined, t56857, uint32_t(2)); }), ({ const Value t56862[] = {z_29320, ({ const Value t56863 = K_29318; ({ const Value t56864[] = {({ const Value t56865 = L3_29328; ({ const Value t56866[] = {element(fall3_29344, 1.0)}; invoke(t56865, NM(267), SITE(35703), t56866, uint32_t(1)); }); }), Value(0.9)}; invoke(t56863, NM(281), SITE(35704), t56864, uint32_t(2)); }); })}; call(tone3_29334, undefined, t56862, uint32_t(2)); })});
(void)({ const Value t56867 = c2_29327; invoke(t56867, NM(31), SITE(35705), nullptr, uint32_t(0)); });
(void)({ const double t56868 = 0.7; set(c2_29327, NM(162), Value(t56868), SITE(35706)); t56868; });

{ Box* q2_29394 = box(Value(0.0));
for (bool t56869 = false;; t56869 = true) { if (t56869) { q2_29394 = box(q2_29394->v); (q2_29394->v = Value((num(q2_29394->v) + 1.0)));
 } if (!less(q2_29394->v, Value(bands_29361), 0)) break;
{
Value sets2_29395 = listed({Value(array()), Value(array()), Value(array()), Value(array())});
{ Box* i_29396 = box(Value(a2_29339));
for (bool t56870 = false;; t56870 = true) { if (t56870) { i_29396 = box(i_29396->v); (i_29396->v = Value((num(i_29396->v) + 1.0)));
 } if (!less(i_29396->v, Value(b_29340), 2)) break;
{
Value t_29397 = ({ Value t56871 = i_29396->v; f3411(num(t56871), num(q2_29394->v), a2_29339, b_29340, TH2_29348, all6_29347, sd_29337, n3_29319, top2_29345); });
if (less(t_29397, Value(0.1), 0)) {
continue;
}
Value H_2_29398 = get(element(all6_29347, (num(i_29396->v) - a2_29339)), NM(182), SITE(35707)); double X_29400 = (num(({ Value t56873 = ({ Value t56872 = i_29396->v; add(t56872, Value((0.5 * double(i32(num(q2_29394->v)) & i32(1.0))))); }); add(t56873, Value((0.5 * (num(f3412(0.0, sd_29337, n3_29319, i_29396, q2_29394, H_2_29398)) - 0.5)))); })) * num(G16_29335)); double u_29401 = ((X_29400 / num(dx_29324)) - num(i0_29321)); double j_29402 = std::floor(u_29401); Value y_29403 = ({ Value t56878 = (((j_29402 >= 0.0) && (j_29402 < (num(N8_29322) - 1.0))) ? ({ const Value t56874[] = {element(Y_29326, j_29402), element(Y_29326, (j_29402 + 1.0)), Value((u_29401 - j_29402))}; call(G.mix3_223, undefined, t56874, uint32_t(3)); }) : ({ const Value t56875[] = {f3403(u_29401, R3_29338, land_29332, n3_29319, K_29318, i0_29321), z_29320}; call(PY_29333, undefined, t56875, uint32_t(2)); })); add(t56878, Value(({ double t56877 = (({ double t56876 = (num(q2_29394->v) * num(G16_29335)); (t56876 * (0.8 + (0.28 * num(q2_29394->v)))); }) * m3_29336); (t56877 * (1.0 + (0.35 * (num(f3412(5.0, sd_29337, n3_29319, i_29396, q2_29394, H_2_29398)) - 0.5)))); }))); }); bool leafy_29404 = less(({ Value t56879 = element(kind3_29346, (num(i_29396->v) - a2_29339)); add(t56879, Value((0.5 * (num(f3412(7.0, sd_29337, n3_29319, i_29396, q2_29394, H_2_29398)) - 0.5)))); }), Value((-0.05)), 2); double T4_29405 = ({ double t56880 = (((!leafy_29404 ? (15.0 + (8.0 * num(f3412(1.0, sd_29337, n3_29319, i_29396, q2_29394, H_2_29398)))) : (9.0 + (5.0 * num(f3412(1.0, sd_29337, n3_29319, i_29396, q2_29394, H_2_29398))))) * m3_29336) * num(t_29397)); (t56880 * (0.8 + (0.07 * num(q2_29394->v)))); });
if (truthy(({ const Value t56891 = ({ const Value t56887 = ({ const Value t56884 = ({ const bool t56883 = ({ double t56881 = (num(y_29403) - T4_29405); less(Value(t56881), get(K_29318, NM(294), SITE(35708)), 1); }); t56883 ? Value(t56883) : ({ const Value t56882 = q2_29394->v; !truthy(t56882) ? t56882 : Value(less(t_29397, Value(0.75), 0)); }); }); truthy(t56884) ? t56884 : Value(less(y_29403, low9_29349, 1)); }); truthy(t56887) ? t56887 : ({ const Value t56886 = q2_29394->v; !truthy(t56886) ? t56886 : Value(({ double t56885 = (num(y_29403) - T4_29405); less(Value(t56885), f3410(X_29400, PY_29333, R22_29357, land_29332, n22_29356, K_29318, dx2_29355, z2_29354, z_29320, p0_29358), 1); })); }); }); truthy(t56891) ? t56891 : Value((less(q2_29394->v, Value(3.0), 1) && less(y_29403, ({ const Value t56888[] = {add(({ const Value t56889 = world_29331; ({ const Value t56890[] = {Value(X_29400)}; invoke(t56889, NM(40), SITE(35709), t56890, uint32_t(1)); }); }), Value(2.0)), z_29320}; call(PY_29333, undefined, t56888, uint32_t(2)); }), 1))); }))) {
continue;
}
double k_29406 = (!leafy_29404 ? (less(f3412(2.0, sd_29337, n3_29319, i_29396, q2_29394, H_2_29398), Value(0.5), 0) ? 0.0 : 1.0) : (less(f3412(2.0, sd_29337, n3_29319, i_29396, q2_29394, H_2_29398), Value(0.55), 0) ? 2.0 : 3.0));
(void)({ const Value t56892 = element(sets2_29395, k_29406); ({ const Value t56893[] = {({ const Value t56894 = K_29318; ({ const Value t56895[] = {Value(X_29400), z_29320}; invoke(t56894, NM(296), SITE(35710), t56895, uint32_t(2)); }); }), y_29403, Value(T4_29405), f3412(3.0, sd_29337, n3_29319, i_29396, q2_29394, H_2_29398), Value((((less(add(q2_29394->v, Value(1.0)), Value(bands_29361), 0) && less(add(y_29403, Value(((num(G16_29335) * (0.8 + (0.28 * num(q2_29394->v)))) * m3_29336))), low9_29349, 0)) && (({ Value t56899 = ({ double t56896 = (num(i_29396->v) - 1.0); f3411(t56896, num(add(q2_29394->v, Value(1.0))), a2_29339, b_29340, TH2_29348, all6_29347, sd_29337, n3_29319, top2_29345); }); Value t56900 = ({ Value t56897 = i_29396->v; f3411(num(t56897), num(add(q2_29394->v, Value(1.0))), a2_29339, b_29340, TH2_29348, all6_29347, sd_29337, n3_29319, top2_29345); }); Jmin(Jmin(num(t56899), num(t56900)), num(({ Value t56898 = add(i_29396->v, Value(1.0)); f3411(num(t56898), num(add(q2_29394->v, Value(1.0))), a2_29339, b_29340, TH2_29348, all6_29347, sd_29337, n3_29319, top2_29345); }))); }) >= 0.75)) ? 0.0 : 1.0)), get(element(all6_29347, (num(i_29396->v) - a2_29339)), NM(924), SITE(35711))}; invoke(t56892, NM(2), SITE(35712), t56893, uint32_t(6)); }); });
}
} }
{ double k_29408 = 0.0;
for (; (k_29408 < 4.0); (k_29408 = (k_29408 + 1.0))) {
{
Value l_29409 = element(sets2_29395, k_29408);
if (!truthy(lengthOf(l_29409, SITE(35713)))) {
continue;
}
(void)({ const Value t56902 = c2_29327; invoke(t56902, NM(159), SITE(35714), nullptr, uint32_t(0)); });
{ double e_29410 = 0.0;
for (; ({ double t56904 = e_29410; less(Value(t56904), lengthOf(l_29409, SITE(35715)), 0); }); (void)(e_29410 = (e_29410 + 6.0))) {
{
Value x_29411 = element(l_29409, e_29410); Value y_29412 = element(l_29409, (e_29410 + 1.0)); Value T4_29413 = element(l_29409, (e_29410 + 2.0)); Value r_29414 = element(l_29409, (e_29410 + 3.0)); Value foot8_29415 = element(l_29409, (e_29410 + 4.0)); double u_29416 = Jmax(0.35, (num(T4_29413) * 0.035)); double W8_29417 = ({ double t56906 = ({ double t56905 = (num(G16_29335) * m3_29336); (t56905 * ((k_29408 < 2.0) ? 0.56 : 0.78)); }); (t56906 * (0.9 + (0.3 * num(r_29414)))); }); double F6_29418 = Jmin(num(low9_29349), num(add(y_29412, Value(((1.1 * num(G16_29335)) * m3_29336)))));
Value O2_29419 = null;
if (truthy(({ const bool t56907 = equal(get(c2_29327, NM(312), SITE(35716)), Value(true)); !t56907 ? Value(t56907) : get(G.KEPT_361, NM(101), SITE(35717)); }))) {
{
Value out10_29420 = element(l_29409, (e_29410 + 5.0)); Value was_29421 = element(out10_29420, q2_29394->v);
if (truthy(({ const Value t56913 = ({ const Value t56912 = ({ const Value t56911 = ({ const Value t56910 = ({ const Value t56908 = was_29421; !truthy(t56908) ? t56908 : Value(equal(get(was_29421, NM(235), SITE(35718)), Value(m3_29336))); }); !truthy(t56910) ? t56910 : Value(({ Value t56909 = get(was_29421, NM(135), SITE(35719)); equal(t56909, Value(k_29408)); })); }); !truthy(t56911) ? t56911 : Value(equal(get(was_29421, NM(188), SITE(35720)), foot8_29415)); }); !truthy(t56912) ? t56912 : Value((std::fabs((num(get(was_29421, NM(830), SITE(35721))) - num(T4_29413))) < 0.02)); }); !truthy(t56913) ? t56913 : Value((std::fabs(num(add(Value((num(get(was_29421, NM(283), SITE(35722))) - F6_29418)), y_29412))) < 0.02)); }))) {
{
if (truthy(({ const Value t56916 = get(was_29421, NM(200), SITE(35723)); !truthy(t56916) ? t56916 : ({ const Value t56914 = c2_29327; ({ const Value t56915[] = {get(was_29421, NM(200), SITE(35724)), x_29411, y_29412}; invoke(t56914, NM(1637), SITE(35725), t56915, uint32_t(3)); }); }); }))) {
continue;
}
(void)(O2_29419 = was_29421);
}
} else {
(void)({ Value t56918 = q2_29394->v; ({ const Value t56917 = made(SHAPE(523), {Value(m3_29336), Value(k_29408), foot8_29415, T4_29413, Value((F6_29418 - num(y_29412))), null}); put(out10_29420, t56918, t56917); t56917; }); });
}
}
}
if ((k_29408 < 2.0)) {
{
if (truthy(foot8_29415)) {
{
(void)({ const Value t56919 = c2_29327; ({ const Value t56920[] = {Value((num(x_29411) - u_29416)), y_29412}; invoke(t56919, NM(166), SITE(35726), t56920, uint32_t(2)); }); });
(void)({ const Value t56921 = c2_29327; ({ const Value t56922[] = {Value((num(x_29411) - u_29416)), Value((num(y_29412) - (num(T4_29413) * 0.1)))}; invoke(t56921, NM(165), SITE(35727), t56922, uint32_t(2)); }); });
(void)({ const Value t56923 = c2_29327; ({ const Value t56924[] = {Value((num(x_29411) - (W8_29417 * 0.55))), Value((num(y_29412) - (num(T4_29413) * 0.07)))}; invoke(t56923, NM(165), SITE(35728), t56924, uint32_t(2)); }); });
}
} else {
(void)({ const Value t56925 = c2_29327; ({ const Value t56926[] = {Value((num(x_29411) - W8_29417)), Value(F6_29418)}; invoke(t56925, NM(166), SITE(35729), t56926, uint32_t(2)); }); });
}
(void)({ const Value t56927 = c2_29327; ({ const Value t56928[] = {Value((num(x_29411) - (W8_29417 * 0.96))), Value((num(y_29412) - (num(T4_29413) * (truthy(foot8_29415) ? 0.13 : 0.3))))}; invoke(t56927, NM(165), SITE(35730), t56928, uint32_t(2)); }); });
(void)({ const Value t56929 = c2_29327; ({ const Value t56930[] = {Value((num(x_29411) - (W8_29417 * 0.5))), Value((num(y_29412) - (num(T4_29413) * 0.74)))}; invoke(t56929, NM(165), SITE(35731), t56930, uint32_t(2)); }); });
(void)({ const Value t56931 = c2_29327; ({ const Value t56932[] = {add(x_29411, Value(((W8_29417 * 0.1) * (num(r_29414) - 0.5)))), Value((num(y_29412) - num(T4_29413)))}; invoke(t56931, NM(165), SITE(35732), t56932, uint32_t(2)); }); });
(void)({ const Value t56933 = c2_29327; ({ const Value t56934[] = {add(x_29411, Value((W8_29417 * 0.52))), Value((num(y_29412) - (num(T4_29413) * 0.7)))}; invoke(t56933, NM(165), SITE(35733), t56934, uint32_t(2)); }); });
(void)({ const Value t56935 = c2_29327; ({ const Value t56936[] = {add(x_29411, Value(W8_29417)), Value((num(y_29412) - (num(T4_29413) * (truthy(foot8_29415) ? 0.11 : 0.26))))}; invoke(t56935, NM(165), SITE(35734), t56936, uint32_t(2)); }); });
if (truthy(foot8_29415)) {
{
(void)({ const Value t56937 = c2_29327; ({ const Value t56938[] = {add(x_29411, Value((W8_29417 * 0.5))), Value((num(y_29412) - (num(T4_29413) * 0.06)))}; invoke(t56937, NM(165), SITE(35735), t56938, uint32_t(2)); }); });
(void)({ const Value t56939 = c2_29327; ({ const Value t56940[] = {add(x_29411, Value(u_29416)), Value((num(y_29412) - (num(T4_29413) * 0.1)))}; invoke(t56939, NM(165), SITE(35736), t56940, uint32_t(2)); }); });
(void)({ const Value t56941 = c2_29327; ({ const Value t56942[] = {add(x_29411, Value(u_29416)), y_29412}; invoke(t56941, NM(165), SITE(35737), t56942, uint32_t(2)); }); });
}
} else {
(void)({ const Value t56943 = c2_29327; ({ const Value t56944[] = {add(x_29411, Value(W8_29417)), Value(F6_29418)}; invoke(t56943, NM(165), SITE(35738), t56944, uint32_t(2)); }); });
}
}
} else {
{
double o_29422 = (((num(r_29414) - 0.5) * W8_29417) * 0.7); double H6_29423 = (num(T4_29413) * (0.86 + (0.3 * num(r_29414))));
if (truthy(foot8_29415)) {
{
(void)({ const Value t56945 = c2_29327; ({ const Value t56946[] = {Value((num(x_29411) - u_29416)), y_29412}; invoke(t56945, NM(166), SITE(35739), t56946, uint32_t(2)); }); });
(void)({ const Value t56947 = c2_29327; ({ const Value t56948[] = {Value((num(x_29411) - u_29416)), Value((num(y_29412) - (num(T4_29413) * 0.16)))}; invoke(t56947, NM(165), SITE(35740), t56948, uint32_t(2)); }); });
(void)({ const Value t56949 = c2_29327; ({ const Value t56950[] = {Value((num(x_29411) - (W8_29417 * 0.95))), Value((num(y_29412) - (num(T4_29413) * 0.06))), Value((num(x_29411) - (W8_29417 * 1.02))), Value((num(y_29412) - (H6_29423 * 0.3)))}; invoke(t56949, NM(212), SITE(35741), t56950, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t56951 = c2_29327; ({ const Value t56952[] = {Value((num(x_29411) - (W8_29417 * 0.6))), Value(F6_29418)}; invoke(t56951, NM(166), SITE(35742), t56952, uint32_t(2)); }); });
(void)({ const Value t56953 = c2_29327; ({ const Value t56954[] = {Value((num(x_29411) - (W8_29417 * 1.12))), add(y_29412, Value((num(T4_29413) * 0.1))), Value((num(x_29411) - (W8_29417 * 1.02))), Value((num(y_29412) - (H6_29423 * 0.22)))}; invoke(t56953, NM(212), SITE(35743), t56954, uint32_t(4)); }); });
}
}
(void)({ const Value t56955 = c2_29327; ({ const Value t56956[] = {Value((num(x_29411) - (W8_29417 * 1.04))), Value((num(y_29412) - (H6_29423 * 0.56))), Value(((num(x_29411) - (W8_29417 * 0.62)) + (o_29422 * 0.4))), Value((num(y_29412) - (H6_29423 * 0.6)))}; invoke(t56955, NM(212), SITE(35744), t56956, uint32_t(4)); }); });
(void)({ const Value t56957 = c2_29327; ({ const Value t56958[] = {Value(((num(x_29411) - (W8_29417 * 0.6)) + o_29422)), Value((num(y_29412) - (H6_29423 * 0.96))), Value(((num(x_29411) - (W8_29417 * 0.12)) + o_29422)), Value((num(y_29412) - (H6_29423 * 0.98)))}; invoke(t56957, NM(212), SITE(35745), t56958, uint32_t(4)); }); });
(void)({ const Value t56959 = c2_29327; ({ const Value t56960[] = {add(add(x_29411, Value((W8_29417 * 0.38))), Value(o_29422)), Value((num(y_29412) - (H6_29423 * 1.02))), add(add(x_29411, Value((W8_29417 * 0.48))), Value((o_29422 * 0.5))), Value((num(y_29412) - (H6_29423 * 0.7)))}; invoke(t56959, NM(212), SITE(35746), t56960, uint32_t(4)); }); });
(void)({ const Value t56961 = c2_29327; ({ const Value t56962[] = {add(x_29411, Value((W8_29417 * 0.98))), Value((num(y_29412) - (H6_29423 * 0.68))), add(x_29411, Value((W8_29417 * 1.02))), Value((num(y_29412) - (H6_29423 * 0.26)))}; invoke(t56961, NM(212), SITE(35747), t56962, uint32_t(4)); }); });
if (truthy(foot8_29415)) {
{
(void)({ const Value t56963 = c2_29327; ({ const Value t56964[] = {add(x_29411, Value((W8_29417 * 0.95))), Value((num(y_29412) - (num(T4_29413) * 0.05))), add(x_29411, Value(u_29416)), Value((num(y_29412) - (num(T4_29413) * 0.16)))}; invoke(t56963, NM(212), SITE(35748), t56964, uint32_t(4)); }); });
(void)({ const Value t56965 = c2_29327; ({ const Value t56966[] = {add(x_29411, Value(u_29416)), y_29412}; invoke(t56965, NM(165), SITE(35749), t56966, uint32_t(2)); }); });
}
} else {
(void)({ const Value t56967 = c2_29327; ({ const Value t56968[] = {add(x_29411, Value((W8_29417 * 1.1))), add(y_29412, Value((num(T4_29413) * 0.08))), add(x_29411, Value((W8_29417 * 0.62))), Value(F6_29418)}; invoke(t56967, NM(212), SITE(35750), t56968, uint32_t(4)); }); });
}
}
}
if (truthy(({ const Value t56969 = O2_29419; !truthy(t56969) ? t56969 : Value((left_29353 > 0.0)); }))) {
{
(left_29353 = (left_29353 - 1.0));
(void)({ Value t56973 = O2_29419; ({ const Value t56972 = ({ const Value t56970 = c2_29327; ({ const Value t56971[] = {x_29411, y_29412}; invoke(t56970, NM(638), SITE(35751), t56971, uint32_t(2)); }); }); set(t56973, NM(200), t56972, SITE(35752)); t56972; }); });
}
}
}
} }
(void)({ const Value t56977 = ({ const Value t56974[] = {({ const Value t56975[] = {element(base10_29362, k_29408), G.BLACK20_2948, Value((0.05 + (0.055 * Jmod(({ double t56976 = (num(q2_29394->v) * 2.0); (t56976 + k_29408); }), 3.0))))}; call(mixc16_29330, undefined, t56975, uint32_t(3)); })}; call(css12_29329, undefined, t56974, uint32_t(1)); }); set(c2_29327, NM(25), t56977, SITE(35753)); t56977; });
(void)({ const Value t56978 = c2_29327; invoke(t56978, NM(161), SITE(35754), nullptr, uint32_t(0)); });
if ((less(z_29320, Value(120.0), 0) && less(get(L3_29328, NM(263), SITE(35755)), Value(0.3), 1))) {
{
(void)({ const Value t56981 = ({ const Value t56979[] = {({ const Value t56980[] = {element(base10_29362, k_29408), G.BLACK20_2948, Value(0.3)}; call(mixc16_29330, undefined, t56980, uint32_t(3)); }), Value(0.5)}; call(css12_29329, undefined, t56979, uint32_t(2)); }); set(c2_29327, NM(158), t56981, SITE(35756)); t56981; });
(void)({ const Value t56982 = c2_29327; invoke(t56982, NM(163), SITE(35757), nullptr, uint32_t(0)); });
}
}
}
} }
}
} }
(void)({ const Value t56983 = c2_29327; invoke(t56983, NM(38), SITE(35758), nullptr, uint32_t(0)); });
return undefined;
}
// wood4 94664
Value f3401(double e_29364, Value W_2_29341, Value world_29331) { 
Value v_29365 = ({ const Value t56984 = W_2_29341; ({ const Value t56985[] = {Value(e_29364)}; invoke(t56984, NM(176), SITE(35759), t56985, uint32_t(1)); }); });
if (({ Value t56986 = v_29365; equal(t56986, ({ 0.0; undefined; })); })) {
(void)({ const Value t56987 = W_2_29341; ({ const Value t56988[] = {Value(e_29364), (v_29365 = ({ const Value t56989 = world_29331; ({ const Value t56990[] = {Value((e_29364 * 160.0)), Value(function(w3402, "", 1, {}, 2))}; invoke(t56989, NM(302), SITE(35760), t56990, uint32_t(2)); }); }))}; invoke(t56987, NM(179), SITE(35761), t56988, uint32_t(2)); }); });
}
return v_29365;
}
// function 95357
Value w3464(const Call& c) { (void)c;     Value v_29858 = c[0]; 
return Value((num(v_29858) * 0.74));
}
// poles 95840
Value f3518(Value K_30182) { Globals& G = *now_; 
const Value t58933 = K_30182; needObject(t58933); Value PX_30183 = get(t58933, NM(296), SITE(36702)); Value PY_30184 = get(t58933, NM(297), SITE(36703)); Value f3_30185 = get(t58933, NM(181), SITE(36704)); Value dz_30186 = get(t58933, NM(285), SITE(36705)); Value world_30187 = get(t58933, NM(119), SITE(36706)); Value c2_30188 = get(t58933, NM(128), SITE(36707)); Value z_30189 = add(get(K_30182, NM(1473), SITE(36708)), Value(3.2)); double m3_30190 = (num(f3_30185) / num(add(z_30189, dz_30186))); double G16_30191 = 31.0; double a2_30192 = std::floor(((num(get(K_30182, NM(117), SITE(36709))) - 40.0) / G16_30191)); double b_30193 = std::ceil((num(add(get(K_30182, NM(118), SITE(36710)), Value(40.0))) / G16_30191)); Value f__30194 = ({ const Value t58934[] = {K_30182}; call(G.near6_2238, undefined, t58934, uint32_t(1)); }); Value wire3_30195 = ({ const Value t58935 = K_30182; ({ const Value t58936[] = {get(K_30182, NM(48), SITE(36711)), Value(0.62)}; invoke(t58935, NM(233), SITE(36712), t58936, uint32_t(2)); }); });
{ Box* i_30199 = box(Value(a2_30192));
for (bool t58937 = false;; t58937 = true) { if (t58937) { i_30199 = box(i_30199->v); (i_30199->v = Value((num(i_30199->v) + 1.0)));
 } if (!less(i_30199->v, Value(b_30193), 2)) break;
{
double X_30200 = ((num(i_30199->v) * G16_30191) + 4.0);
if (!truthy(f3519(X_30200, K_30182))) {
continue;
}
Value P14_30201 = ({ const Value t58938[] = {K_30182, ({ const Value t58939[] = {Value(X_30200), z_30189}; call(PX_30183, undefined, t58939, uint32_t(2)); }), ({ const Value t58940[] = {({ const Value t58941 = world_30187; ({ const Value t58942[] = {Value(X_30200)}; invoke(t58941, NM(40), SITE(36713), t58942, uint32_t(1)); }); }), z_30189}; call(PY_30184, undefined, t58940, uint32_t(2)); }), Value(m3_30190)}; call(G.pen6_2956, undefined, t58938, uint32_t(4)); }); Value q2_30203 = ({ const Value t58943[] = {listed({Value(150.0), Value(146.0), Value(138.0)})}; call(f__30194, undefined, t58943, uint32_t(1)); }); double H6_30204 = 10.4;
if (truthy(f3519((X_30200 + G16_30191), K_30182))) {
{
Value l_30206 = Value(array()); double dy_30207 = ({ Value t58948 = ({ const Value t58944 = world_30187; ({ const Value t58945[] = {Value((X_30200 + G16_30191))}; invoke(t58944, NM(40), SITE(36714), t58945, uint32_t(1)); }); }); (num(t58948) - num(({ const Value t58946 = world_30187; ({ const Value t58947[] = {Value(X_30200)}; invoke(t58946, NM(40), SITE(36715), t58947, uint32_t(1)); }); }))); });
for (Walk t58949(listed({listed({Value(9.9), Value(0.5)}), listed({Value(9.6), Value(0.55)}), listed({Value(8.5), Value(0.6)}), listed({Value(7.2), Value(0.7)}), listed({Value(6.9), Value(0.8)}), listed({Value(6.4), Value(0.6)})})); t58949.next();) { const Value t58950 = listOf(t58949.now()); Value h4_30208 = element(t58950, 0.0); Value sag_30209 = element(t58950, 1.0);
{
Value w_30210 = Value(array());
{ double e_30211 = 0.0;
for (; (e_30211 <= 6.0); (e_30211 = (e_30211 + 1.0))) {
{
double u_30212 = (e_30211 / 6.0);
(void)({ const Value t58952 = w_30210; ({ const Value t58953[] = {listed({Value((u_30212 * G16_30191)), Value(({ Value t58954 = add(h4_30208, Value((dy_30207 * u_30212))); (num(t58954) - (((num(sag_30209) * 4.0) * u_30212) * (1.0 - u_30212))); }))})}; invoke(t58952, NM(2), SITE(36716), t58953, uint32_t(1)); }); });
}
} }
(void)({ const Value t58955 = l_30206; ({ const Value t58956[] = {w_30210}; invoke(t58955, NM(2), SITE(36717), t58956, uint32_t(1)); }); });
}
}
(void)({ const Value t58957 = P14_30201; ({ const Value t58958[] = {l_30206, wire3_30195, Value(0.9)}; invoke(t58957, NM(246), SITE(36718), t58958, uint32_t(3)); }); });
if (less(f3520(1.0, world_30187, i_30199), Value(0.7), 0)) {
(void)({ const Value t58959 = P14_30201; ({ const Value t58960[] = {listed({listed({listed({Value((G16_30191 * 0.3)), Value((6.6 + (dy_30207 * 0.3)))}), listed({Value((G16_30191 * 0.34)), Value(5.2)}), listed({Value((G16_30191 * 0.42)), Value(4.4)})})}), wire3_30195, Value(0.7)}; invoke(t58959, NM(246), SITE(36719), t58960, uint32_t(3)); }); });
}
}
}
(void)({ const Value t58961 = P14_30201; ({ const Value t58962[] = {listed({listed({Value((-0.17)), Value(0.0)}), listed({Value((-0.11)), Value(H6_30204)}), listed({Value(0.11), Value(H6_30204)}), listed({Value(0.17), Value(0.0)})}), q2_30203}; invoke(t58961, NM(245), SITE(36720), t58962, uint32_t(2)); }); });
(void)({ const Value t58963 = P14_30201; ({ const Value t58964[] = {listed({listed({listed({Value((-0.9)), Value(9.9)}), listed({Value(0.9), Value(9.9)})}), listed({listed({Value((-0.8)), Value(9.5)}), listed({Value(0.8), Value(9.5)})}), listed({listed({Value((-0.6)), Value(7.1)}), listed({Value(0.6), Value(7.1)})})}), ({ const Value t58965[] = {listed({Value(120.0), Value(118.0), Value(112.0)})}; call(f__30194, undefined, t58965, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * m3_30190)))}; invoke(t58963, NM(246), SITE(36721), t58964, uint32_t(3)); }); });
if (less(f3520(2.0, world_30187, i_30199), Value(0.55), 0)) {
{
(void)({ const Value t58966 = P14_30201; ({ const Value t58967[] = {Value(0.18), Value(7.6), Value(0.62), Value(1.05), ({ const Value t58968[] = {listed({Value(178.0), Value(180.0), Value(176.0)})}; call(f__30194, undefined, t58968, uint32_t(1)); })}; invoke(t58966, NM(82), SITE(36722), t58967, uint32_t(5)); }); });
(void)({ const Value t58969 = P14_30201; ({ const Value t58970[] = {Value((-0.8)), Value(7.6), Value(0.62), Value(1.05), ({ const Value t58971[] = {listed({Value(178.0), Value(180.0), Value(176.0)})}; call(f__30194, undefined, t58971, uint32_t(1)); })}; invoke(t58969, NM(82), SITE(36723), t58970, uint32_t(5)); }); });
}
}
(void)({ const Value t58972 = P14_30201; ({ const Value t58973[] = {Value((-0.2)), Value(1.4), Value(0.4), Value(1.5), ({ const Value t58974[] = {listed({Value(206.0), Value(188.0), Value(70.0)})}; call(f__30194, undefined, t58974, uint32_t(1)); }), Value(false)}; invoke(t58972, NM(82), SITE(36724), t58973, uint32_t(6)); }); });
if (less(f3520(3.0, world_30187, i_30199), Value(0.4), 0)) {
(void)({ const Value t58975[] = {K_30182, P14_30201, Value(0.16), Value(3.2), Value(0.52), Value(1.9), ({ const Value t58976[] = {listed({TX(2262), TX(2263), TX(2264), TX(2265), TX(2266), TX(2267)}), f3520(4.0, world_30187, i_30199)}; call(G.pickOf2_3020, undefined, t58976, uint32_t(2)); }), listed({Value(240.0), Value(240.0), Value(232.0)}), made(SHAPE(540), {Value(true), listed({Value(30.0), Value(80.0), Value(160.0)}), Value(0.4)})}; call(G.plate3_2971, undefined, t58975, uint32_t(9)); });
}
if (less(f3520(5.0, world_30187, i_30199), Value(0.6), 0)) {
{
(void)({ const Value t58977 = P14_30201; ({ const Value t58978[] = {listed({listed({listed({Value(0.0), Value(5.4)}), listed({Value(1.2), Value(5.7)})})}), q2_30203, Value(1.4)}; invoke(t58977, NM(246), SITE(36725), t58978, uint32_t(3)); }); });
if (less(({ const Value t58979[] = {K_30182}; call(G.eve3_2965, undefined, t58979, uint32_t(1)); }), Value(0.02), 1)) {
(void)({ const Value t58980[] = {K_30182, ({ const Value t58981 = P14_30201; ({ const Value t58982[] = {Value(1.2)}; invoke(t58981, NM(83), SITE(36726), t58982, uint32_t(1)); }); }), ({ const Value t58983 = P14_30201; ({ const Value t58984[] = {Value(5.6)}; invoke(t58983, NM(241), SITE(36727), t58984, uint32_t(1)); }); }), Value((3.0 * m3_30190)), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.5 * num(({ const Value t58985[] = {K_30182}; call(G.eve3_2965, undefined, t58985, uint32_t(1)); }))))}; call(G.glow2_2242, undefined, t58980, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// gate2 96135
Value f3550(Value K_30381, Value P14_30382, double x_30383, double w_30384, Value o_30385) { Globals& G = *now_; if (missing(o_30385)) o_30385 = Value(object()); 
Value f3_30386 = ({ const Value t59365[] = {K_30381}; call(G.near6_2238, undefined, t59365, uint32_t(1)); }); Value red_30387 = get(o_30385, NM(1097), SITE(36993)); double h4_30388 = (w_30384 * 0.34); Value s2_30389 = ({ const Value t59366 = get(o_30385, NM(77), SITE(36994)); truthy(t59366) ? t59366 : Value(2.0); }); Value wood4_30390 = ({ const Value t59367[] = {(truthy(red_30387) ? G.VERM_2950 : element(G.WOOD4_3061, 1.0))}; call(f3_30386, undefined, t59367, uint32_t(1)); }); Value tile_30391 = ({ const Value t59368[] = {({ const Value t59371 = get(o_30385, NM(1652), SITE(36995)); truthy(t59371) ? t59371 : ({ Value t59370 = G.TILE5_3060; element(t59370, ({ const Value t59369[] = {s2_30389, Value(3.0)}; call(G.mod2_3019, undefined, t59369, uint32_t(2)); })); }); })}; call(f3_30386, undefined, t59368, uint32_t(1)); });
(void)({ const Value t59372 = P14_30382; ({ const Value t59373[] = {Value(((x_30383 - (w_30384 / 2.0)) - 0.8)), Value(0.0), Value((w_30384 + 1.6)), Value(0.4), ({ const Value t59374[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; call(f3_30386, undefined, t59374, uint32_t(1)); })}; invoke(t59372, NM(82), SITE(36996), t59373, uint32_t(5)); }); });
for (Walk t59375(listed({Value((-1.0)), Value(1.0)})); t59375.next();) { Value d_30393 = t59375.now();
{
(void)({ const Value t59376 = P14_30382; ({ const Value t59377[] = {Value(((x_30383 + ((num(d_30393) * w_30384) * 0.34)) - (w_30384 * 0.15))), Value(0.4), Value((w_30384 * 0.3)), Value(h4_30388), ({ const Value t59378[] = {listed({Value(132.0), Value(106.0), Value(82.0)})}; call(f3_30386, undefined, t59378, uint32_t(1)); })}; invoke(t59376, NM(82), SITE(36997), t59377, uint32_t(5)); }); });
if (less(get(P14_30382, NM(235), SITE(36998)), Value(4.0), 1)) {
{
(void)({ const Value t59379 = P14_30382; ({ const Value t59380[] = {listed({listed({Value(((x_30383 + ((num(d_30393) * w_30384) * 0.34)) - 0.9)), Value(0.6)}), listed({Value(((x_30383 + ((num(d_30393) * w_30384) * 0.34)) - 1.0)), Value((h4_30388 * 0.6))}), listed({Value(((x_30383 + ((num(d_30393) * w_30384) * 0.34)) - 0.3)), Value((h4_30388 * 0.86))}), listed({Value(((x_30383 + ((num(d_30393) * w_30384) * 0.34)) + 0.5)), Value((h4_30388 * 0.8))}), listed({Value(((x_30383 + ((num(d_30393) * w_30384) * 0.34)) + 1.0)), Value((h4_30388 * 0.5))}), listed({Value(((x_30383 + ((num(d_30393) * w_30384) * 0.34)) + 0.8)), Value(0.6)})}), ({ const Value t59381[] = {listed({Value(150.0), Value(62.0), Value(48.0)})}; call(f3_30386, undefined, t59381, uint32_t(1)); }), Value(false)}; invoke(t59379, NM(245), SITE(36999), t59380, uint32_t(3)); }); });
(void)({ const Value t59382 = P14_30382; ({ const Value t59383[] = {({ const Value t59384 = global(NM(154), SITE(37000)); ({ const Value t59385[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w3551, "", 2, {Value(x_30383), d_30393, Value(w_30384), Value(h4_30388)}, 2))}; invoke(t59384, NM(100), SITE(37001), t59385, uint32_t(2)); }); }), wood4_30390, Value(1.0)}; invoke(t59382, NM(246), SITE(37002), t59383, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t59386 = P14_30382; ({ const Value t59387[] = {({ const Value t59388 = listed({Value((-0.5)), Value((-0.18)), Value(0.18), Value(0.5)}); ({ const Value t59389[] = {Value(function(w3552, "", 1, {Value(x_30383), Value(w_30384), Value(h4_30388)}, 2))}; invoke(t59388, NM(16), SITE(37003), t59389, uint32_t(1)); }); }), wood4_30390, Value(Jmax(1.6, (0.55 * num(get(P14_30382, NM(235), SITE(37004))))))}; invoke(t59386, NM(246), SITE(37005), t59387, uint32_t(3)); }); });
(void)({ const Value t59390 = P14_30382; ({ const Value t59391[] = {Value(((x_30383 - (w_30384 / 2.0)) - 0.3)), Value((h4_30388 * 0.92)), Value((w_30384 + 0.6)), Value(0.5), wood4_30390}; invoke(t59390, NM(82), SITE(37006), t59391, uint32_t(5)); }); });
(void)({ const Value t59392[] = {K_30381, P14_30382, Value(x_30383), Value((w_30384 * 0.98)), Value((h4_30388 + 0.4)), Value(0.6), red_30387}; call(G.brackets_3069, undefined, t59392, uint32_t(7)); });
(void)({ const Value t59393[] = {K_30381, P14_30382, Value(x_30383), Value(w_30384), Value((h4_30388 + 0.95)), Value((w_30384 * 0.1)), tile_30391, made(SHAPE(545), {TX(163), Value((w_30384 * 0.1)), Value((w_30384 * 0.02))})}; call(G.roof2_2974, undefined, t59393, uint32_t(8)); });
double y_30392 = ((h4_30388 + 0.95) + (w_30384 * 0.09));
(void)({ const Value t59394 = P14_30382; ({ const Value t59395[] = {Value((x_30383 - (w_30384 * 0.43))), Value(y_30392), Value((w_30384 * 0.86)), Value((w_30384 * 0.13)), ({ const Value t59396[] = {G.PLASTER3_3062}; call(f3_30386, undefined, t59396, uint32_t(1)); })}; invoke(t59394, NM(82), SITE(37007), t59395, uint32_t(5)); }); });
(void)({ const Value t59397 = P14_30382; ({ const Value t59398[] = {({ const Value t59399 = global(NM(154), SITE(37008)); ({ const Value t59400[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w3553, "", 2, {Value(x_30383), Value(w_30384), Value(y_30392)}, 2))}; invoke(t59399, NM(100), SITE(37009), t59400, uint32_t(2)); }); }), wood4_30390, Value(Jmax(1.2, (0.34 * num(get(P14_30382, NM(235), SITE(37010))))))}; invoke(t59397, NM(246), SITE(37011), t59398, uint32_t(3)); }); });
(void)({ const Value t59401 = P14_30382; ({ const Value t59402[] = {Value((x_30383 - (w_30384 * 0.5))), Value((y_30392 - 0.1)), Value(w_30384), Value(0.3), wood4_30390, Value(false)}; invoke(t59401, NM(82), SITE(37012), t59402, uint32_t(6)); }); });
(void)({ const Value t59403 = P14_30382; ({ const Value t59404[] = {listed({listed({listed({Value((x_30383 - (w_30384 * 0.5))), Value((y_30392 + 0.9))}), listed({Value((x_30383 + (w_30384 * 0.5))), Value((y_30392 + 0.9))})})}), wood4_30390, Value(1.0)}; invoke(t59403, NM(246), SITE(37013), t59404, uint32_t(3)); }); });
if (truthy(get(o_30385, NM(64), SITE(37014)))) {
{
(void)({ const Value t59405 = P14_30382; ({ const Value t59406[] = {Value((x_30383 - 1.3)), Value((y_30392 + 0.4)), Value(2.6), Value(1.1), ({ const Value t59407[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_30386, undefined, t59407, uint32_t(1)); })}; invoke(t59405, NM(82), SITE(37015), t59406, uint32_t(5)); }); });
(void)({ const Value t59408 = P14_30382; ({ const Value t59409[] = {get(o_30385, NM(64), SITE(37016)), Value(x_30383), Value((y_30392 + 0.66)), Value((less(lengthOf(get(o_30385, NM(64), SITE(37017)), SITE(37018)), Value(3.0), 1) ? 0.54 : 0.7)), ({ const Value t59410 = K_30381; ({ const Value t59411[] = {({ const Value t59412 = get(K_30381, NM(171), SITE(37019)); ({ const Value t59413[] = {listed({Value(228.0), Value(188.0), Value(96.0)})}; invoke(t59412, NM(267), SITE(37020), t59413, uint32_t(1)); }); })}; invoke(t59410, NM(233), SITE(37021), t59411, uint32_t(1)); }); })}; invoke(t59408, NM(37), SITE(37022), t59409, uint32_t(5)); }); });
}
}
(void)({ const Value t59414[] = {K_30381, P14_30382, Value(x_30383), Value((w_30384 * 0.86)), Value(((y_30392 + (w_30384 * 0.13)) - 0.1)), Value(0.7), red_30387}; call(G.brackets_3069, undefined, t59414, uint32_t(7)); });
(void)({ const Value t59415[] = {K_30381, P14_30382, Value(x_30383), Value((w_30384 * 0.86)), Value(((y_30392 + (w_30384 * 0.13)) + 0.5)), Value((w_30384 * 0.26)), tile_30391, made(SHAPE(546), {Value((w_30384 * 0.13)), Value((w_30384 * 0.035))})}; call(G.roof2_2974, undefined, t59415, uint32_t(8)); });
if (truthy(get(o_30385, NM(1654), SITE(37023)))) {
(void)({ const Value t59416[] = {K_30381, P14_30382, Value(x_30383), Value((h4_30388 * 0.62)), Value((w_30384 * 0.29)), Value((w_30384 * 0.34)), get(o_30385, NM(1654), SITE(37024)), listed({Value(204.0), Value(44.0), Value(36.0)}), listed({Value(24.0), Value(18.0), Value(18.0)})}; call(G.chochin_2978, undefined, t59416, uint32_t(9)); });
}
return undefined;
}
// F6 101345
Value f3697(Value s2_31654, Value C5_31645, Value sc_31633, Value out10_31635) { 
Value p_31655 = ({ const Value t62442 = C5_31645; ({ const Value t62443[] = {s2_31654}; invoke(t62442, NM(176), SITE(38445), t62443, uint32_t(1)); }); });
if (!truthy(p_31655)) {
(void)({ const Value t62444 = C5_31645; ({ const Value t62445[] = {s2_31654, (p_31655 = ({ const Value t62446 = sc_31633; ({ const Value t62447[] = {s2_31654, out10_31635}; invoke(t62446, NM(173), SITE(38446), t62447, uint32_t(2)); }); }))}; invoke(t62444, NM(179), SITE(38447), t62445, uint32_t(2)); }); });
}
return p_31655;
}
// at14 101349
Value f3698(Value p_31656, Value o_31657, double h4_31658, Value out10_31635) { 
return listed({({ Value t62448 = get(p_31656, NM(7), SITE(38448)); add(t62448, Value((num(get(p_31656, NM(128), SITE(38449))) * num(o_31657)))); }), Value(({ Value t62449 = add(get(p_31656, NM(200), SITE(38450)), Value(h4_31658)); (num(t62449) - num(get(out10_31635, NM(8), SITE(38451)))); })), ({ Value t62450 = get(p_31656, NM(108), SITE(38452)); add(t62450, Value((num(get(p_31656, NM(115), SITE(38453))) * num(o_31657)))); })});
}
// function 102409
Value w3790(const Call& c) { (void)c;   const Value z_32407 = c.fn->held_()[0]; const Value Z6_32391 = c.fn->held_()[1]; Box* i_32406 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side7_32404 = c.fn->held_()[3]; const double c0_32386 = num(c.fn->held_()[4]); const Value sc_32377 = c.fn->held_()[5]; const Value b_32383 = c.fn->held_()[6]; const double turn5_32387 = num(c.fn->held_()[7]); const Value out10_32379 = c.fn->held_()[8];  Value e_32415 = c[0]; 
return ({ Value t63554 = add(f3787(Value((num(add(z_32407, element(Z6_32391, add(i_32406->v, Value(1.0))))) / 2.0)), side7_32404, c0_32386, sc_32377, b_32383, turn5_32387), e_32415); f3788(t63554, Value((num(add(z_32407, element(Z6_32391, add(i_32406->v, Value(1.0))))) / 2.0)), side7_32404, sc_32377, out10_32379); });
}
// function 104726
Value w3834(const Call& c) { (void)c;   const Value out10_32660 = c.fn->held_()[0];  Value i_32707 = c[0]; Value X_32708 = c[1]; Value h4_32709 = c[2]; 
(void)({ const Value t64081 = out10_32660; ({ const Value t64082[] = {made(SHAPE(583), {listed({listed({X_32708, Value((-2.7))}), listed({add(X_32708, Value(0.6)), Value((-2.7))}), listed({add(X_32708, Value(0.6)), Value((-2.35))}), listed({X_32708, Value((-2.35))})}), listed({Value(0.5), Value(0.5), Value(0.52)})})}; invoke(t64081, NM(2), SITE(39252), t64082, uint32_t(1)); }); });
return undefined;
}
// function 104868
Value w3860(const Call& c) { (void)c;   const Value out10_32660 = c.fn->held_()[0];  Value i_32878 = c[0]; Value X_32879 = c[1]; 
if ((less(X_32879, Value(6.0), 0) && less(X_32879, Value((-8.0)), 1))) {
return undefined;
}
for (Walk t64234(listed({listed({Value((-3.7)), Value(1.0)}), listed({Value(0.0), Value(1.0)})})); t64234.next();) { const Value t64235 = listOf(t64234.now()); Value o_32880 = element(t64235, 0.0); Value g_32881 = element(t64235, 1.0);
{
Value c2_32882 = listed({Value(172.0), Value(172.0), Value(160.0)}); Value x_32883 = add(X_32879, Value(9.0));
(void)({ const Value t64236 = out10_32660; ({ const Value t64237[] = {made(SHAPE(582), {listed({listed({x_32883, Value((num(o_32880) - 0.09))}), listed({add(x_32883, Value(1.9)), Value((num(o_32880) - 0.09))}), listed({add(x_32883, Value(1.9)), add(o_32880, Value(0.09))}), listed({x_32883, add(o_32880, Value(0.09))})}), c2_32882})}; invoke(t64236, NM(2), SITE(39271), t64237, uint32_t(1)); }); });
(void)({ const Value t64238 = out10_32660; ({ const Value t64239[] = {made(SHAPE(582), {listed({listed({add(x_32883, Value(1.9)), Value((num(o_32880) - 0.32))}), listed({add(x_32883, Value(3.0)), o_32880}), listed({add(x_32883, Value(3.0)), o_32880}), listed({add(x_32883, Value(1.9)), add(o_32880, Value(0.32))})}), c2_32882})}; invoke(t64238, NM(2), SITE(39272), t64239, uint32_t(1)); }); });
(void)({ g_32881; undefined; });
}
}
return undefined;
}
// function 105061
Value w3888(const Call& c) { Globals& G = *now_; (void)c;   const double S03_32938 = num(c.fn->held_()[0]); const Value S110_32939 = c.fn->held_()[1]; const Value P14_32936 = c.fn->held_()[2]; const double step4_32943 = num(c.fn->held_()[3]); const Value at14_32937 = c.fn->held_()[4];  Value q2_33049 = c[0]; 
return ((less(element(q2_33049, 0.0), Value((S03_32938 - 0.000001)), 3) && ({ Value t64508 = element(q2_33049, 0.0); less(t64508, add(S110_32939, Value(0.000001)), 2); })) ? ({ Value t64507 = ({ const Value t64505[] = {Value(S03_32938), ({ const Value t64506[] = {S110_32939, element(q2_33049, 0.0)}; call(G.min10_3334, undefined, t64506, uint32_t(2)); })}; call(G.max10_3335, undefined, t64505, uint32_t(2)); }); f3872(t64507, element(q2_33049, 1.0), P14_32936, S03_32938, step4_32943, at14_32937); }) : null);
}
// function 105109
Value w3894(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_33092 = c.fn->held_()[0];   
return ({ const Value t64525[] = {element(get(m3_33092, NM(181), SITE(39402)), 0.0)}; call(G.seamOn_3341, undefined, t64525, uint32_t(1)); });
}
// function 107371
Value w3950(const Call& c) { (void)c;     Value s2_33539 = c[0]; 
return Value(((equal(get(s2_33539, NM(1714), SITE(40420)), TX(61)) || equal(get(s2_33539, NM(1714), SITE(40421)), TX(1779))) || equal(get(s2_33539, NM(1714), SITE(40422)), TX(2111))));
}
// P32 107612
Value f3989(Value t_33738, Value w2_33739, Value y2_33740, double xs_33710, Value z_33711) { 
return listed({Value((xs_33710 + (num(w2_33739) * std::sin(num(t_33738))))), y2_33740, Value((num(z_33711) - (num(w2_33739) * std::cos(num(t_33738)))))});
}
// indoors 109505
Value f4171(Value S37_34780, Value E2_34778, double a2_34767, Value b_34768, Value L3_34763, Value out10_34764, Value cache2_34769, Value sc_34762, Value S03_34766) { Globals& G = *now_; 
Value R3_34790 = get(S37_34780, NM(249), SITE(42063)); Value y12_34791 = add(E2_34778, Value(12.0)); double y02_34792 = ((-G.BACK2_3509) - 8.0);
{ double X_34793 = a2_34767;
for (; less(Value(X_34793), b_34768, 0); (void)(X_34793 = (X_34793 + 10.0))) {
if ((less(Value(X_34793), y12_34791, 0) && (X_34793 > (y02_34792 - 10.0)))) {
(void)({ double t67958 = X_34793; double t67959 = (X_34793 + 10.0); double t67960 = (G.EL2_3504 - 0.15); double t67961 = (G.ER2_3505 + 0.15); f4193(Value(t67958), Value(t67959), t67960, Value(t67961), R3_34790, f4189(get(S37_34780, NM(654), SITE(42064)), 0.62), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
}
} }
{ double X_34794 = (std::ceil(((a2_34767 / 8.0) - 0.000001)) * 8.0);
for (; ({ double t67963 = X_34794; (t67963 < (num(b_34768) - 0.000001)); }); (void)(X_34794 = (X_34794 + 8.0))) {
{
if ((less(Value(X_34794), y12_34791, 1) || (X_34794 < y02_34792))) {
continue;
}
(void)({ double t67964 = (X_34794 - 0.2); double t67965 = (X_34794 + 0.2); double t67966 = (G.EL2_3504 - 0.15); double t67967 = (G.ER2_3505 + 0.15); double t67968 = (num(R3_34790) - 0.3); f4193(Value(t67964), Value(t67965), t67966, Value(t67967), Value(t67968), f4189(get(S37_34780, NM(654), SITE(42065)), 0.55), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
(void)({ double t67969 = (X_34794 - 0.2); double t67970 = (X_34794 - 0.2); double t67971 = (G.EL2_3504 - 0.15); double t67972 = (G.ER2_3505 + 0.15); double t67973 = (num(R3_34790) - 0.3); f4192(Value(t67969), Value(t67970), t67971, Value(t67972), t67973, R3_34790, f4189(get(S37_34780, NM(654), SITE(42066)), 0.82), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
for (Walk t67974(listed({Value((-3.7)), Value(0.0)})); t67974.next();) { Value o_34795 = t67974.now();
for (Walk t67975(listed({Value(2.0), Value(6.0)})); t67975.next();) { Value e_34796 = t67975.now();
{
if ((equal(e_34796, Value(6.0)) && less(({ const Value t67976[] = {Value(91.0), Value(X_34794), o_34795}; call(G.hash_226, undefined, t67976, uint32_t(3)); }), Value(0.06), 0))) {
continue;
}
(void)({ double t67977 = (num(add(Value(X_34794), e_34796)) - 0.12); Value t67978 = add(add(Value(X_34794), e_34796), Value(0.12)); double t67979 = (num(o_34795) - 1.15); Value t67980 = add(o_34795, Value(1.15)); double t67981 = (num(R3_34790) - 0.2); double t67982 = (num(R3_34790) - 0.1); f4194(t67977, t67978, t67979, t67980, t67981, t67982, listed({Value(150.0), Value(154.0), Value(152.0)}), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
(void)({ double t67983 = (num(add(Value(X_34794), e_34796)) - 0.11); Value t67984 = add(add(Value(X_34794), e_34796), Value(0.11)); double t67985 = (num(o_34795) - 1.13); Value t67986 = add(o_34795, Value(1.13)); double t67987 = (num(R3_34790) - 0.21); f4193(Value(t67983), t67984, t67985, t67986, Value(t67987), listed({Value(240.0), Value(248.0), Value(242.0)}), 2.0, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
(void)({ double t67988 = (num(add(Value(X_34794), e_34796)) - 0.125); double t67989 = (num(add(Value(X_34794), e_34796)) - 0.125); double t67990 = (num(o_34795) - 1.13); Value t67991 = add(o_34795, Value(1.13)); double t67992 = (num(R3_34790) - 0.19); double t67993 = (num(R3_34790) - 0.11); f4192(Value(t67988), Value(t67989), t67990, t67991, t67992, Value(t67993), listed({Value(226.0), Value(238.0), Value(230.0)}), 2.0, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
}
}
}
}
} }
for (Walk t67994(listed({listed({Value(y02_34792), Value(1.0)}), listed({y12_34791, Value(1.0)})})); t67994.next();) { const Value t67995 = listOf(t67994.now()); Value X_34797 = element(t67995, 0.0); Value k_34798 = element(t67995, 1.0);
if (f4190(X_34797, a2_34767, b_34768)) {
{
double L__34799 = (G.EL2_3504 - 17.2); double R__34800 = (G.ER2_3505 + 17.2);
(void)f4192(X_34797, X_34797, L__34799, Value(R__34800), 0.0, R3_34790, f4189(get(S37_34780, NM(654), SITE(42067)), 1.02), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766);
(void)({ double t67996 = (num(X_34797) - (0.02 * num(k_34798))); double t67997 = (num(X_34797) - (0.02 * num(k_34798))); f4192(Value(t67996), Value(t67997), L__34799, Value(R__34800), 1.0, Value(1.5), listed({Value(176.0), Value(142.0), Value(52.0)}), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
{ double i_34801 = 0.0;
for (; (i_34801 < 14.0); (i_34801 = (i_34801 + 1.0))) {
(void)({ const Value t67999 = L3_34763; ({ const Value t68000[] = {({ double t68001 = (num(X_34797) - 0.03); f4188(Value(t68001), Value((L__34799 + (i_34801 * 2.2))), Value(1.0), out10_34764, cache2_34769, sc_34762, S03_34766); }), ({ double t68002 = (num(X_34797) - 0.03); f4188(Value(t68002), Value(((L__34799 + (i_34801 * 2.2)) + 0.8)), Value(1.0), out10_34764, cache2_34769, sc_34762, S03_34766); }), ({ double t68003 = (num(X_34797) - 0.03); f4188(Value(t68003), Value(((L__34799 + (i_34801 * 2.2)) + 1.3)), Value(1.5), out10_34764, cache2_34769, sc_34762, S03_34766); }), ({ double t68004 = (num(X_34797) - 0.03); f4188(Value(t68004), Value(((L__34799 + (i_34801 * 2.2)) + 0.5)), Value(1.5), out10_34764, cache2_34769, sc_34762, S03_34766); }), G.DARK8_3524, Value(3.0)}; invoke(t67999, NM(1626), SITE(42068), t68000, uint32_t(6)); }); });
} }
}
}
}
return undefined;
}
// far7 110127
double f4260(Value p_35416) { 
return ((-num(get(p_35416, NM(1665), SITE(42675)))) - 10.4);
}
Value w4260(const Call& c) { (void)c;  return Value(f4260(c[0])); }
// r 110156
Value f4270(double n4_35460, Value w_35445, Box* i_35454) { Globals& G = *now_; 
return ({ const Value t68898[] = {get(w_35445, NM(106), SITE(42706)), Value((4700.0 + n4_35460)), i_35454->v}; call(G.hash_226, undefined, t68898, uint32_t(3)); });
}
// function 112798
Value w4340(const Call& c) { Globals& G = *now_; (void)c;   const Value l_35845 = c.fn->held_()[0]; const Value have2_35847 = c.fn->held_()[1]; const double r_35846 = num(c.fn->held_()[2]);  Value e_35851 = c[0]; 
Box* h4_35852 = box(Value(0.0));
return ({ const Value t69476[] = {({ const Value t69477 = l_35845; ({ const Value t69478[] = {Value(function(w4341, "", 2, {Value(reinterpret_cast<uint64_t>(h4_35852), 0), have2_35847, l_35845, e_35851}, 2))}; invoke(t69477, NM(16), SITE(43010), t69478, uint32_t(1)); }); }), Value(r_35846)}; call(G.blur2_3616, undefined, t69476, uint32_t(2)); });
}
// function 112868
Value w4347(const Call& c) { (void)c;   const Value b_35922 = c.fn->held_()[0];  Value v_35924 = c[0]; Value e_35925 = c[1]; 
return Value((num(element(b_35922, e_35925)) - num(v_35924)));
}
// big3 112872
bool f4348(Value n3_35926, Value d_35906) { 
return (({ double t69507 = std::fabs(num(element(element(d_35906, 0.0), n3_35926))); double t69508 = std::fabs(num(element(element(d_35906, 1.0), n3_35926))); Jmax(Jmax(t69507, t69508), std::fabs(num(element(element(d_35906, 2.0), n3_35926)))); }) > 1.5);
}
// function 113742
Value w4520(const Call& c) { (void)c;   const Value s2_36900 = c.fn->held_()[0];  const Value t71085 = listOf(c[0]); Value y_36903 = element(t71085, 0.0); Value a2_36904 = element(t71085, 1.0); Value b_36905 = element(t71085, 2.0); Value e_36906 = element(t71085, 3.0); Value f3_36907 = element(t71085, 4.0); 
return listed({listed({Value((num(s2_36900) * num(a2_36904))), y_36903, e_36906}), listed({Value((num(s2_36900) * num(b_36905))), y_36903, e_36906}), listed({Value((num(s2_36900) * num(b_36905))), y_36903, f3_36907}), listed({Value((num(s2_36900) * num(a2_36904))), y_36903, f3_36907})});
}
// function 113972
Value w4561(const Call& c) { (void)c;   const Value r_37093 = c.fn->held_()[0];  Value p_37112 = c[0]; 
return ({ Arr* t71231 = array(2); spread(t71231, p_37112); t71231->push(r_37093); Value{t71231}; });
}
// stack2 116363
Value f4596(Value P14_37243, double o_37244) { Globals& G = *now_; if (missing(o_37244)) o_37244 = 0.0; 
(void)({ const Value t71747 = P14_37243; ({ const Value t71748[] = {({ const Value t71749[] = {Value((-119.0)), Value(134.0), Value(119.0), Value(322.0), Value(6.0)}; call(G.bx_3628, undefined, t71749, uint32_t(5)); }), listed({Value(58.0), Value(44.0), Value(34.0)})}; invoke(t71747, NM(181), SITE(44202), t71748, uint32_t(2)); }); });
Value R3_37245 = listed({listed({Value(150.0), Value(17.0), Value(7.0)}), listed({Value(183.0), Value(17.4), Value(6.0)}), listed({Value(215.0), Value(16.0), Value(7.0)}), listed({Value(246.0), Value(17.6), Value(6.0)}), listed({Value(278.0), Value(16.6), Value(7.0)}), listed({Value(306.0), Value(15.4), Value(5.0)})});
(void)({ const Value t71750 = R3_37245; ({ const Value t71751[] = {Value(function(w4597, "", 2, {Value(o_37244), P14_37243}, 2))}; invoke(t71750, NM(21), SITE(44203), t71751, uint32_t(1)); }); });
return undefined;
}
// moonFolk 132125
Value f4648(Value w_37548, Value a2_37549, Value b_37550, Value time_37551, Value hour_37552) { Globals& G = *now_; 
Value out10_37553 = Value(array()); Value T4_37554 = ({ const Value t72535 = get(({ const Value t72531 = w_37548; ({ const Value t72532[] = {Value((num(add(a2_37549, b_37550)) / 2.0))}; invoke(t72531, NM(87), SITE(44569), t72532, uint32_t(1)); }); }), NM(1290), SITE(44570)); truthy(t72535) ? t72535 : get(({ const Value t72533 = w_37548; ({ const Value t72534[] = {b_37550}; invoke(t72533, NM(87), SITE(44571), t72534, uint32_t(1)); }); }), NM(1290), SITE(44572)); }); double day17_37555 = (0.25 + ({ double t72538 = (0.75 * num(({ const Value t72536[] = {hour_37552, Value(5.5), Value(8.5)}; call(G.ease_225, undefined, t72536, uint32_t(3)); }))); (t72538 * (1.0 - num(({ const Value t72537[] = {hour_37552, Value(20.0), Value(24.0)}; call(G.ease_225, undefined, t72537, uint32_t(3)); })))); })); Value places2_37556 = ({ Arr* t72539 = array(2); spread(t72539, ({ const Value t72542 = ({ const Value t72540 = (truthy(T4_37554) ? get(T4_37554, NM(76), SITE(44573)) : Value(array())); ({ const Value t72541[] = {Value(function(w4649, "", 1, {b_37550, a2_37549}, 2))}; invoke(t72540, NM(52), SITE(44574), t72541, uint32_t(1)); }); }); ({ const Value t72543[] = {Value(function(w4650, "", 1, {w_37548}, 2))}; invoke(t72542, NM(16), SITE(44575), t72543, uint32_t(1)); }); })); spread(t72539, ({ const Value t72545 = ({ const Value t72544[] = {w_37548, a2_37549, b_37550}; call(G.domesNear_2676, undefined, t72544, uint32_t(3)); }); ({ const Value t72546[] = {Value(function(w4651, "", 1, {w_37548}, 2))}; invoke(t72545, NM(16), SITE(44576), t72546, uint32_t(1)); }); })); Value{t72539}; });
for (Walk t72547(places2_37556); t72547.next();) { const Value t72548 = listOf(t72547.now()); Value x_37560 = element(t72548, 0.0); Value y_37561 = element(t72548, 1.0); Value many4_37562 = element(t72548, 2.0); Value tram2_37563 = element(t72548, 3.0);
{ Box* f3_37564 = box(Value((std::floor((Jmax(num(a2_37549), num(x_37560)) / 60.0)) - 1.0)));
for (bool t72549 = false;; t72549 = true) { if (t72549) { f3_37564 = box(f3_37564->v); (f3_37564->v = Value((num(f3_37564->v) + 1.0)));
 } if (!((num(f3_37564->v) * 60.0) < (Jmin(num(b_37550), num(y_37561)) + 60.0))) break;
for (Walk t72550(listed({Value((-1.0)), Value(1.0)})); t72550.next();) { Value side7_37565 = t72550.now();
{
double e_37566 = (less(side7_37565, Value(0.0), 1) ? 40.0 : 0.0); double n3_37567 = std::floor(num(({ double t72554 = ({ double t72552 = (num(many4_37562) * day17_37555); (t72552 * (0.4 + (1.2 * num(({ const Value t72551[] = {get(w_37548, NM(106), SITE(44577)), Value((7840.0 + e_37566)), f3_37564->v}; call(G.hash_226, undefined, t72551, uint32_t(3)); }))))); }); add(Value(t72554), ({ const Value t72553[] = {get(w_37548, NM(106), SITE(44578)), Value((7841.0 + e_37566)), f3_37564->v}; call(G.hash_226, undefined, t72553, uint32_t(3)); })); })));
{ Box* j_37568 = box(Value(0.0));
for (bool t72555 = false;; t72555 = true) { if (t72555) { j_37568 = box(j_37568->v); (j_37568->v = Value((num(j_37568->v) + 1.0)));
 } if (!less(j_37568->v, Value(n3_37567), 0)) break;
{
double L3_37570 = (40.0 + (90.0 * Jpow(num(f4652(0.0, w_37548, e_37566, f3_37564, j_37568)), 2.0))); double x02_37571 = (({ double t72556 = (num(f3_37564->v) * 60.0); (t72556 + (60.0 * num(f4652(1.0, w_37548, e_37566, f3_37564, j_37568)))); }) - (L3_37570 / 2.0)); double x12_37572 = (x02_37571 + L3_37570);
if (truthy(({ const Value t72561 = ({ const bool t72558 = (((less(Value(x02_37571), x_37560, 0) || less(Value(x12_37572), y_37561, 1)) || less(Value(x12_37572), a2_37549, 0)) || less(Value(x02_37571), b_37550, 1)); t72558 ? Value(t72558) : lengthOf(({ const Value t72557[] = {w_37548, Value((x02_37571 - 4.0)), Value((x12_37572 + 4.0))}; call(G.locksNear_2649, undefined, t72557, uint32_t(3)); }), SITE(44579)); }); truthy(t72561) ? t72561 : ({ const bool t72560 = less(side7_37565, Value(0.0), 1); !t72560 ? Value(t72560) : ({ const Value t72559[] = {w_37548, Value(x02_37571), Value(x12_37572)}; call(G.placeNear_324, undefined, t72559, uint32_t(3)); }); }); }))) {
continue;
}
double n1_37573 = std::floor((num(f4652(2.0, w_37548, e_37566, f3_37564, j_37568)) * 16.0)); bool kid3_37574 = (Jmod(n1_37573, 8.0) == 7.0); Value v_37575 = (kid3_37574 ? Value(1.1) : ({ const Value t72562[] = {Value(1.0), Value(1.5), f4652(3.0, w_37548, e_37566, f3_37564, j_37568)}; call(G.mix3_223, undefined, t72562, uint32_t(3)); })); double u_37576 = Jmod(({ double t72563 = ((num(time_37551) * num(v_37575)) / L3_37570); (t72563 + (num(f4652(4.0, w_37548, e_37566, f3_37564, j_37568)) * 2.0)); }), 2.0); double dir_37577 = ((u_37576 < 1.0) ? 1.0 : (-1.0)); double X_37578 = (x02_37571 + (L3_37570 * ((u_37576 < 1.0) ? u_37576 : (2.0 - u_37576)))); Value m3_37579 = f4652(5.0, w_37548, e_37566, f3_37564, j_37568); double z_37580 = (truthy(({ const Value t72564 = tram2_37563; !truthy(t72564) ? t72564 : Value(less(side7_37565, Value(0.0), 0)); })) ? (less(m3_37579, Value(0.7), 0) ? (41.0 + (5.0 * num(m3_37579))) : (50.4 + (4.0 * (num(m3_37579) - 0.7)))) : (41.0 + (9.5 * num(m3_37579)))); double id_37581 = num(({ Value t72566 = ({ double t72565 = (num(f3_37564->v) * 16.0); add(Value(t72565), j_37568->v); }); add(t72566, Value((less(side7_37565, Value(0.0), 1) ? 8.0 : 0.0))); }));
if ((less(Value(X_37578), a2_37549, 0) || less(Value(X_37578), b_37550, 1))) {
continue;
}
double walk5_37583 = ((((Jmod(u_37576, 1.0) * L3_37570) / (0.72 * (kid3_37574 ? 0.66 : 1.0))) * M_PI) + (num(f4652(6.0, w_37548, e_37566, f3_37564, j_37568)) * 6.0));
(void)f4653(X_37578, z_37580, made(SHAPE(672), {Value(n1_37573), Value(walk5_37583), TX(62)}), side7_37565, w_37548, out10_37553, id_37581, dir_37577);
if (less(f4652(7.0, w_37548, e_37566, f3_37564, j_37568), Value(0.72), 1)) {
(void)f4653((X_37578 - (dir_37577 * 0.2)), (z_37580 + 0.75), made(SHAPE(673), {Value(Jmod((n1_37573 + 5.0), 16.0)), Value((walk5_37583 + 1.1)), TX(62), Value((id_37581 + 0.5))}), side7_37565, w_37548, out10_37553, id_37581, dir_37577);
}
}
} }
}
}
} }
}
return out10_37553;
}
// function 132126
Value w4651(const Call& c) { Globals& G = *now_; (void)c;   const Value w_37548 = c.fn->held_()[0];  Value d_37559 = c[0]; 
return listed({add(get(d_37559, NM(77), SITE(44588)), Value(40.0)), Value((num(get(d_37559, NM(75), SITE(44589))) - 40.0)), Value(3.2), get(({ const Value t72568[] = {w_37548, d_37559, Value((-1.0))}; call(G.linesOf_3398, undefined, t72568, uint32_t(3)); }), NM(1612), SITE(44590))});
}
// Y 133793
Value f4679(Value d_37734, Value G16_37726, double F6_37727, Value R3_37719, double h4_37728) { Globals& G = *now_; 
return ({ Value t73017 = get(G16_37726, NM(8), SITE(44950)); add(t73017, Value(((F6_37727 * (num(({ const Value t73016[] = {R3_37719, get(R3_37719, NM(8), SITE(44951)), d_37734}; call(G.lay2_4105, undefined, t73016, uint32_t(3)); })) - h4_37728)) / num(d_37734)))); });
}
Value w4679(const Call& c) { (void)c; const Value G16_37726 = c.fn->held_()[0]; const double F6_37727 = num(c.fn->held_()[1]); const Value R3_37719 = c.fn->held_()[2]; const double h4_37728 = num(c.fn->held_()[3]); return Value(f4679(c[0], G16_37726, F6_37727, R3_37719, h4_37728)); }
// function 137233
Value w4703(const Call& c) { (void)c;   const Value P14_37845 = c.fn->held_()[0]; const double e_37906 = num(c.fn->held_()[1]);  const Value t73279 = listOf(c[0]); Value z_37907 = element(t73279, 0.0); Value w_37908 = element(t73279, 1.0); Value h4_37909 = element(t73279, 2.0); 
return ({ const Value t73280[] = {Value((e_37906 * num(w_37908))), Value((num(h4_37909) - 0.012)), z_37907}; call(P14_37845, undefined, t73280, uint32_t(3)); });
}
// table10 141905
Value w4741(const Call& c) { (void)c;     Value t_38258 = c[0]; Value r_38259 = restArgs(c, 1); 
Value s2_38260 = ({ const Value t74003 = r_38259; ({ const Value t74004[] = {TX(2)}; invoke(t74003, NM(17), SITE(45557), t74004, uint32_t(1)); }); });
return (truthy(s2_38260) ? glue({TX(2703), t_38258, TX(2704), s2_38260, TX(2705)}) : TX(2));
}
// function 151161
Value w4885(const Call& c) { (void)c;   const Value mine5_38875 = c.fn->held_()[0]; Box* FAULTS2_38567 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_38877 = c[0]; 
return Value(!truthy(f4884(x_38877, FAULTS2_38567)));
}
// ladderWithout 153127
Value f5000(Value s2_39256, Value cls_39257) { Globals& G = *now_; 
Value l_39258 = ({ const Value t76199[] = {s2_39256, f4994(s2_39256, cls_39257)}; call(G.shuffle_4612, undefined, t76199, uint32_t(2)); }); double n3_39259 = 0.0;
Value got_39260 = Value(object());
(void)({ const Value t76200 = l_39258; ({ const Value t76201[] = {Value(function(w5001, "", 1, {got_39260}, 2))}; invoke(t76200, NM(21), SITE(47540), t76201, uint32_t(1)); }); });
while (less(lengthOf(l_39258, SITE(47541)), Value(1.0), 1)) {
{
Value next3_39262 = Value(array());
{ double k_39263 = 0.0;
for (; ({ double t76203 = k_39263; less(Value(t76203), lengthOf(l_39258, SITE(47542)), 0); }); (void)(k_39263 = (k_39263 + 2.0))) {
{
Value w_39264 = (truthy(({ Value t76208 = l_39258; element(t76208, (k_39263 + 1.0)); })) ? ({ const Value t76204[] = {s2_39256, ({ Value t76205 = l_39258; element(t76205, k_39263); }), ({ Value t76206 = l_39258; element(t76206, (k_39263 + 1.0)); }), Value(true)}; call(G.beats_4725, undefined, t76204, uint32_t(4)); }) : ({ Value t76207 = l_39258; element(t76207, k_39263); }));
(void)({ const Value t76209 = got_39260; const Value t76210 = w_39264; const Value t76211 = element(t76209, t76210); const Value t76212 = add(t76211, Value(10.0)); put(t76209, t76210, t76212); t76212; });
(void)({ const Value t76213 = next3_39262; ({ const Value t76214[] = {w_39264}; invoke(t76213, NM(2), SITE(47543), t76214, uint32_t(1)); }); });
if (equal(lengthOf(l_39258, SITE(47544)), Value(2.0))) {
{
(void)({ const Value t76215 = got_39260; const Value t76216 = w_39264; const Value t76217 = element(t76215, t76216); const Value t76218 = add(t76217, Value(5.0)); put(t76215, t76216, t76218); t76218; });
(void)({ const Value t76219 = got_39260; const Value t76220 = (equal(w_39264, ({ Value t76225 = l_39258; element(t76225, k_39263); })) ? ({ Value t76223 = l_39258; element(t76223, (k_39263 + 1.0)); }) : ({ Value t76224 = l_39258; element(t76224, k_39263); })); const Value t76221 = element(t76219, t76220); const Value t76222 = add(t76221, Value(2.0)); put(t76219, t76220, t76222); t76222; });
}
}
}
} }
(void)(l_39258 = next3_39262);
(n3_39259 = (n3_39259 + 1.0));
}
}
for (Keys t76226(got_39260); t76226.next();) { Value id_39265 = t76226.now();
(void)({ const Value t76227[] = {s2_39256, cls_39257, id_39265, element(got_39260, id_39265)}; call(G.score_4726, undefined, t76227, uint32_t(4)); });
}
return element(l_39258, 0.0);
}
// function 153506
Value w5053(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39417 = c.fn->held_()[0];  Value c2_39421 = c[0]; 
return ({ const Value t76827 = ({ const Value t76826[] = {s2_39417, c2_39421}; call(G.ready6_4716, undefined, t76826, uint32_t(2)); }); !truthy(t76827) ? t76827 : Value(!truthy(get(c2_39421, NM(1929), SITE(48072)))); });
}
// function 156509
Value w5236(const Call& c) { (void)c;     Value p2_40087 = c[0]; 
return ({ const Value t79421 = p2_40087; ({ const Value t79422[] = {Value((-0.09)), Value((-0.02)), Value(0.18), Value(0.035), TX(3777), Value(0.0)}; invoke(t79421, NM(126), SITE(50568), t79422, uint32_t(6)); }); });
}
// function 158916
Value w5457(const Call& c) { Globals& G = *now_; (void)c;   const double W8_40831 = num(c.fn->held_()[0]); const Value R3_40816 = c.fn->held_()[1]; const Value dim12_40819 = c.fn->held_()[2]; const Value D9_40817 = c.fn->held_()[3];  Value p2_40878 = c[0]; 
{ double a2_40879 = (-0.6);
for (; (a2_40879 < (W8_40831 + 0.4)); (void)(a2_40879 = (a2_40879 + 0.21))) {
{
double u_40880 = (num(call(R3_40816, undefined, nullptr, uint32_t(0))) * 0.3);
(void)({ const Value t81222 = p2_40878; ({ const Value t81223[] = {Value(a2_40879), Value(0.0), Value(0.21), Value(4.9), ({ const Value t81224[] = {({ const Value t81225[] = {({ const Value t81226[] = {get(D9_40817, NM(341), SITE(51633))}; call(G.hex12_5025, undefined, t81226, uint32_t(1)); }), listed({Value(40.0), Value(24.0), Value(18.0)}), Value(u_40880)}; call(G.mixc15_5023, undefined, t81225, uint32_t(3)); })}; call(dim12_40819, undefined, t81224, uint32_t(1)); })}; invoke(t81222, NM(126), SITE(51634), t81223, uint32_t(5)); }); });
}
} }
(void)({ const Value t81227 = p2_40878; ({ const Value t81228[] = {Value((-0.6)), Value(0.0), Value((W8_40831 + 1.0)), Value(0.3), ({ const Value t81229[] = {TX(4120)}; call(dim12_40819, undefined, t81229, uint32_t(1)); })}; invoke(t81227, NM(126), SITE(51635), t81228, uint32_t(5)); }); });
return undefined;
}
// smells 161109
Value f5647(Value c2_41419, Value d_41420) { Globals& G = *now_; 
const Value t82822 = c2_41419; needObject(t82822); Value P14_41421 = get(t82822, NM(633), SITE(52480)); Value G16_41422 = get(t82822, NM(425), SITE(52481)); double dies_41424 = 1.8; double len2_41425 = 11.5; Value X_41426 = add(get(G16_41422, NM(532), SITE(52482)), Value(0.75)); Value pitch_41427 = get(({ const Value t82823[] = {d_41420}; call(G.low7_5110, undefined, t82823, uint32_t(1)); }), NM(169), SITE(52483));
return made(SHAPE(902), {Value(len2_41425), listed({Value(0.6)}), Value(dies_41424), Value(array()), Value(function(w5649, "view", 1, {P14_41421}, 2)), listed({listed({Value(8.6), TX(4339), TX(4407)})}), listed({listed({Value(dies_41424), TX(1406), Value(5.0), Value(0.3)}), listed({Value(4.5), TX(1127)})}), Value(function(w5650, "at", 1, {G16_41422, X_41426, P14_41421, d_41420, Value(dies_41424), pitch_41427, Value(len2_41425)}, 0))});
}
Value w5647(const Call& c) { (void)c;  return Value(f5647(c[0], c[1])); }
// x 161167
Value f5671(Value t_41505, double hit2_41499) { Globals& G = *now_; 
return (less(t_41505, Value(hit2_41499), 0) ? Value(((8.5 * Jpow((1.0 - (num(t_41505) / hit2_41499)), 1.35)) + 0.5)) : ({ const Value t82944[] = {Value(0.5), Value(0.0), ({ const Value t82945[] = {t_41505, Value(hit2_41499), Value((hit2_41499 + 0.35))}; call(G.S19_5088, undefined, t82945, uint32_t(3)); })}; call(G.mix25_5083, undefined, t82944, uint32_t(3)); }));
}
// function 161478
Value w5753(const Call& c) { (void)c;   const Value X_41777 = c.fn->held_()[0]; const double py2_41778 = num(c.fn->held_()[1]); const Value hot3_41776 = c.fn->held_()[2];  Value x_41784 = c[0]; Value V3_41785 = c[1]; Value X__41786 = c[2]; 
(void)({ const Value t83432 = x_41784; invoke(t83432, NM(31), SITE(52934), nullptr, uint32_t(0)); });
(void)({ const Value t83433 = TX(296); set(x_41784, NM(220), t83433, SITE(52935)); t83433; });
Value cx_41787 = ({ const Value t83434[] = {Value((num(X_41777) - 1.05))}; call(X__41786, undefined, t83434, uint32_t(1)); }); double y_41788 = ({ Value t83435 = get(V3_41785, NM(8), SITE(52936)); (num(t83435) - ((py2_41778 - 0.3) * num(get(V3_41785, NM(135), SITE(52937))))); });
(void)({ double t83436 = (0.85 * num(get(V3_41785, NM(135), SITE(52938)))); double t83437 = (0.5 * num(get(V3_41785, NM(135), SITE(52939)))); Value t83438 = listed({Value(255.0), Value(96.0), Value(30.0)}); f1760(x_41784, cx_41787, Value(y_41788), Value(t83436), Value(t83437), t83438, Value((0.4 * num(hot3_41776)))); });
(void)({ double t83440 = ({ Value t83439 = get(V3_41785, NM(8), SITE(52940)); (num(t83439) - ((py2_41778 - 0.06) * num(get(V3_41785, NM(135), SITE(52941))))); }); double t83441 = (0.55 * num(get(V3_41785, NM(135), SITE(52942)))); double t83442 = (0.12 * num(get(V3_41785, NM(135), SITE(52943)))); Value t83443 = listed({Value(255.0), Value(170.0), Value(90.0)}); f1760(x_41784, cx_41787, Value(t83440), Value(t83441), Value(t83442), t83443, Value((0.55 * num(hot3_41776)))); });
(void)({ const Value t83444 = x_41784; invoke(t83444, NM(38), SITE(52944), nullptr, uint32_t(0)); });
return undefined;
}
// function 164923
Value w5975(const Call& c) { (void)c;   const Value f3_42688 = c.fn->held_()[0];  Value c3_42690 = c[0]; 
return Value(({ Value t85070 = get(c3_42690, NM(110), SITE(54039)); equal(t85070, get(get(f3_42688, NM(217), SITE(54040)), NM(110), SITE(54041))); }));
}
// function 167147
Value w5983(const Call& c) { (void)c;   const Value P14_42732 = c.fn->held_()[0]; Box* t_42734 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t85197 = listOf(c[0]); Value a2_42742 = element(t85197, 0.0); Value x_42743 = element(t85197, 1.0); Value i_42744 = c[1]; 
return ({ const Value t85198 = get(P14_42732, NM(2116), SITE(54126)); ({ const Value t85199[] = {listed({add(t_42734->v, a2_42742), TX(984), Value((1.0 - (Jmod(num(i_42744), 2.0) * 2.0))), Value((0.3 + (num(x_42743) * 0.05))), Value(0.9)})}; invoke(t85198, NM(2), SITE(54127), t85199, uint32_t(1)); }); });
}
// back 170369
Value w5999(const Call& c) { Globals& G = *now_; (void)c;   const double held5_42841 = num(c.fn->held_()[0]);  Value p_42842 = c[0]; Value w_42843 = c[1]; Value h4_42844 = c[2]; 
(void)({ const Value t85439[] = {p_42842, w_42843, h4_42844, ({ Obj* t85440 = object(4); copyInto(t85440, G.NIGHTFIELD_5510); t85440->put(NM(2299), Value(1.0)); t85440->put(NM(2300), Value(0.8)); t85440->put(NM(2301), Value(0.22)); Value{t85440}; })}; call(G.strip3_5505, undefined, t85439, uint32_t(4)); });
if (truthy(held5_42841)) {
{
(void)({ const Value t85441[] = {p_42842, Value((-0.1)), Value(2.0), Value(0.3)}; call(G.rail2_5481, undefined, t85441, uint32_t(4)); });
(void)({ const Value t85442[] = {p_42842, Value(3.5), Value(6.0), Value(0.3)}; call(G.rail2_5481, undefined, t85442, uint32_t(4)); });
(void)({ const Value t85443 = p_42842; ({ const Value t85444[] = {TX(4718), ({ const Value t85445 = p_42842; ({ const Value t85446[] = {Value(0.0), Value(0.5), Value(0.0), Value(0.94), listed({Value(0.0), TX(4719)}), listed({Value(0.45), TX(4720)}), listed({Value(1.0), TX(1625)})}; invoke(t85445, NM(236), SITE(54325), t85446, uint32_t(7)); }); })}; invoke(t85443, NM(217), SITE(54326), t85444, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t85447[] = {p_42842, Value((-0.1)), Value(1.7), Value(0.3), made(SHAPE(1037), {Value(1.0)})}; call(G.rail2_5481, undefined, t85447, uint32_t(5)); });
(void)({ const Value t85448[] = {p_42842, Value(4.1), Value(6.0), Value(0.3), made(SHAPE(1037), {Value(1.0)})}; call(G.rail2_5481, undefined, t85448, uint32_t(5)); });
(void)({ const Value t85449 = p_42842; ({ const Value t85450[] = {Value(1.7), Value(0.62), Value(function(w6000, "", 1, {}, 2)), Value((-0.55))}; invoke(t85449, NM(431), SITE(54327), t85450, uint32_t(4)); }); });
(void)({ const Value t85451 = p_42842; ({ const Value t85452[] = {Value(4.1), Value(0.62), Value(function(w6001, "", 1, {}, 2)), Value(0.5)}; invoke(t85451, NM(431), SITE(54328), t85452, uint32_t(4)); }); });
}
}
(void)({ const Value t85453[] = {p_42842, w_42843, Value(0.08), TX(4721), TX(4722), Value(80.0)}; call(G.grass2_5476, undefined, t85453, uint32_t(6)); });
return undefined;
}
// keepBest 172829
bool f6032(Value t_42920) { Globals& G = *now_; if (missing(t_42920)) t_42920 = get(G.host3_5565, NM(939), SITE(54685)); 
Value r_42921 = get(G.S36_5584, NM(336), SITE(54686));
if (truthy(({ const Value t85772 = ({ const Value t85771 = ({ const Value t85770 = ({ const Value t85769 = ({ const Value t85768 = get(G.S36_5584, NM(1784), SITE(54687)); truthy(t85768) ? t85768 : Value(!truthy(r_42921)); }); truthy(t85769) ? t85769 : Value(looseEqual(get(r_42921, NM(2052), SITE(54688)), null)); }); truthy(t85770) ? t85770 : get(r_42921, NM(488), SITE(54689)); }); truthy(t85771) ? t85771 : get(r_42921, NM(1379), SITE(54690)); }); truthy(t85772) ? t85772 : Value(less(get(t_42920, NM(1754), SITE(54691)), Value(0.0), 1)); }))) {
return false;
}
(void)({ const bool t85773 = true; set(r_42921, NM(1379), Value(t85773), SITE(54692)); t85773; });
Value b_42922 = ({ const Value t85774 = G.store4_4339; ({ const Value t85775[] = {get(r_42921, NM(193), SITE(54693)), null}; invoke(t85774, NM(176), SITE(54694), t85775, uint32_t(2)); }); });
if (truthy(({ const Value t85777 = b_42922; !truthy(t85777) ? t85777 : Value(({ Value t85776 = get(b_42922, NM(2052), SITE(54695)); less(t85776, get(r_42921, NM(2052), SITE(54696)), 2); })); }))) {
return false;
}
(void)({ const Value t85778 = G.store4_4339; ({ const Value t85779[] = {get(r_42921, NM(193), SITE(54697)), made(SHAPE(1059), {get(r_42921, NM(2052), SITE(54698)), get(r_42921, NM(1862), SITE(54699)), get(t_42920, NM(1471), SITE(54700)), get(r_42921, NM(2339), SITE(54701)), get(r_42921, NM(982), SITE(54702)), get(r_42921, NM(0), SITE(54703)), get(r_42921, NM(1866), SITE(54704))})}; invoke(t85778, NM(179), SITE(54705), t85779, uint32_t(2)); }); });
return true;
}
// function 173302
Value w6050(const Call& c) { (void)c;   Box* id_43001 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_42999 = c.fn->held_()[1]; const Value key7_43000 = c.fn->held_()[2]; Box* box10_43002 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value set7_43003 = c.fn->held_()[4];  Value e_43012 = c[0]; 
if (({ Value t86064 = get(e_43012, NM(2358), SITE(54993)); equal(t86064, id_43001->v); })) {
(void)f6048(e_43012, el2_42999, key7_43000, box10_43002, set7_43003);
}
return undefined;
}
// function 175667
Value w6094(const Call& c) { Globals& G = *now_; (void)c;   Box* t_43163 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t87357 = G.tour_5829; ({ const Value t87358[] = {t_43163->v}; invoke(t87357, NM(307), SITE(56461), t87358, uint32_t(1)); }); });
}
// plan 518
Value w6170(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t87868 = get(self, NM(77), SITE(56982)); needObject(t87868); Value w_43331 = get(t87868, NM(4), SITE(56983)); Value h4_43332 = get(t87868, NM(182), SITE(56984)); double cols_43333 = Jmax(1.0, Jmin(4.0, std::floor((num(w_43331) / 158.0)))); Value items_43334 = ({ const Value t87869 = get(self, NM(236), SITE(56985)); ({ const Value t87870[] = {Value(function(w6171, "", 1, {}, 2))}; invoke(t87869, NM(472), SITE(56986), t87870, uint32_t(1)); }); });
Value total2_43335 = ({ const Value t87871 = items_43334; ({ const Value t87872[] = {Value(function(w6173, "", 2, {}, 2)), Value(0.0)}; invoke(t87871, NM(498), SITE(56987), t87872, uint32_t(2)); }); });
Box* row7_43336 = box(Value(Jmin(40.0, (num(h4_43332) / (num(total2_43335) / cols_43333))))); Value out10_43337 = undefined;
{ for (; less(row7_43336->v, Value(22.0), 1); (void)(row7_43336->v = Value((num(row7_43336->v) - 0.5)))) {
{
double fit3_43343 = (num(h4_43332) / num(row7_43336->v));
double col_43344 = 0.0; double y_43345 = 0.0;
(void)(out10_43337 = Value(array()));
for (Walk t87874(items_43334); t87874.next();) { Value it_43346 = t87874.now();
{
double k_43347 = (truthy(get(it_43346, NM(115), SITE(56988))) ? 0.72 : 1.0);
if ((({ double t87875 = (y_43345 + k_43347); (t87875 + (truthy(get(it_43346, NM(115), SITE(56989))) ? 1.0 : 0.0)); }) > (fit3_43343 + 0.02))) {
{
(col_43344 = (col_43344 + 1.0));
(void)(y_43345 = 0.0);
}
}
if ((col_43344 >= cols_43333)) {
break;
}
(void)({ const Value t87876 = out10_43337; ({ const Value t87877[] = {({ Obj* t87878 = object(3); copyInto(t87878, it_43346); t87878->put(NM(173), Value(col_43344)); t87878->put(NM(8), Value(({ double t87879 = y_43345; (t87879 * num(row7_43336->v)); }))); Value{t87878}; })}; invoke(t87876, NM(2), SITE(56990), t87877, uint32_t(1)); }); });
(void)(y_43345 = (y_43345 + k_43347));
}
}
if (({ Value t87880 = lengthOf(out10_43337, SITE(56991)); equal(t87880, lengthOf(items_43334, SITE(56992))); })) {
break;
}
}
} }
if (({ Value t87884 = ({ Value t87882; t87882 = ({ const Value t87883 = out10_43337; if (t87883.none()) goto L87881; lengthOf(t87883, SITE(56993)); }); L87881: t87882; }); !equal(t87884, lengthOf(items_43334, SITE(56994))); })) {
{
Value l_43348 = ({ const Value t87885 = items_43334; ({ const Value t87886[] = {Value(function(w6174, "", 1, {}, 2))}; invoke(t87885, NM(52), SITE(56995), t87886, uint32_t(1)); }); });
double n3_43349 = Jmax(1.0, std::floor((num(w_43331) / 112.0))); double room8_43350 = (n3_43349 * Jmax(1.0, std::floor((num(h4_43332) / 19.0))));
if (less(lengthOf(l_43348, SITE(56996)), Value(room8_43350), 1)) {
{
Value twice_43353 = ({ const Value t87889 = ({ const Value t87887 = l_43348; ({ const Value t87888[] = {Value(function(w6175, "", 1, {self}, 2))}; invoke(t87887, NM(52), SITE(56997), t87888, uint32_t(1)); }); }); ({ const Value t87890[] = {Value(0.0), Value((num(lengthOf(l_43348, SITE(56998))) - room8_43350))}; invoke(t87889, NM(211), SITE(56999), t87890, uint32_t(2)); }); });
(void)(l_43348 = ({ const Value t87893 = ({ const Value t87891 = l_43348; ({ const Value t87892[] = {Value(function(w6176, "", 1, {twice_43353}, 2))}; invoke(t87891, NM(52), SITE(57000), t87892, uint32_t(1)); }); }); ({ const Value t87894[] = {Value(0.0), Value(room8_43350)}; invoke(t87893, NM(211), SITE(57001), t87894, uint32_t(2)); }); }));
}
}
double rows3_43351 = std::ceil((num(lengthOf(l_43348, SITE(57002))) / n3_43349));
(void)(row7_43336->v = Value((num(h4_43332) / rows3_43351)));
return made(SHAPE(1083), {Value(n3_43349), Value((num(w_43331) / n3_43349)), row7_43336->v, ({ const Value t87895 = l_43348; ({ const Value t87896[] = {Value(function(w6177, "", 2, {Value(rows3_43351), Value(reinterpret_cast<uint64_t>(row7_43336), 0)}, 2))}; invoke(t87895, NM(16), SITE(57003), t87896, uint32_t(1)); }); })});
}
}
return made(SHAPE(1083), {Value(cols_43333), Value((num(w_43331) / cols_43333)), row7_43336->v, out10_43337});
}
// function 519
Value w6171(const Call& c) { (void)c;     const Value t87897 = listOf(c[0]); Value n3_43338 = element(t87897, 0.0); Value l_43339 = element(t87897, 1.0); 
return ({ Arr* t87898 = array(2); t87898->push(made(SHAPE(959), {n3_43338})); spread(t87898, ({ const Value t87899 = l_43339; ({ const Value t87900[] = {Value(function(w6172, "", 1, {}, 2))}; invoke(t87899, NM(16), SITE(57004), t87900, uint32_t(1)); }); })); Value{t87898}; });
}
// slim 650
Value w6186(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t87980[] = {Value((num(global(NM(9), SITE(57090))) * 0.065)), Value(52.0), Value(62.0)}; call(G.clamp_34, undefined, t87980, uint32_t(3)); });
}
// kmOf 1105
Value f6259(Value D9_43745, Value TOP13_43720, Value bodyOf3_43710) { 
return (less(({ const Value t88657 = get(get(D9_43745, NM(930), SITE(57693)), NM(2311), SITE(57694)); truthy(t88657) ? t88657 : Value(0.0); }), Value(125.0), 1) ? f6258(D9_43745, TOP13_43720, bodyOf3_43710) : Value(120.0));
}
// function 2080
Value w6338(const Call& c) { (void)c;   const Value p_44255 = c.fn->held_()[0]; const Value clamp52_43700 = c.fn->held_()[1]; const Value W8_44261 = c.fn->held_()[2];  const Value t90084 = listOf(c[0]); Value X_44265 = element(t90084, 0.0); Value f3_44266 = element(t90084, 1.0); Value q2_44267 = element(t90084, 2.0); Value d_44268 = element(t90084, 3.0); 
return ({ const Value t90085 = p_44255; ({ const Value t90086[] = {Value((num(X_44265) - 15.0)), Value(70.0), Value((30.0 * num(({ const Value t90087[] = {f3_44266}; call(clamp52_43700, undefined, t90087, uint32_t(1)); })))), Value(5.0), ((less(d_44268, Value(0.0), 0) ? less(f3_44266, q2_44267, 0) : less(f3_44266, q2_44267, 1)) ? TX(5497) : W8_44261)}; invoke(t90085, NM(214), SITE(58531), t90086, uint32_t(5)); }); });
}
// function 2453
Value w6369(const Call& c) { (void)c;   const Value p_44491 = c.fn->held_()[0];  const Value t90652 = listOf(c[0]); Value c2_44511 = element(t90652, 0.0); Value on13_44512 = element(t90652, 1.0); Value i_44513 = c[1]; 
return ({ const Value t90653 = p_44491; ({ const Value t90654[] = {Value(((-20.0) + (num(i_44513) * 11.0))), Value(64.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on13_44512) ? c2_44511 : TX(5180))}; invoke(t90653, NM(82), SITE(58855), t90654, uint32_t(6)); }); });
}
// back 3115
Value w6433(const Call& c) { (void)c; Value self = c.self;  const Value clk2_43698 = c.fn->held_()[0]; const Value figured_43728 = c.fn->held_()[1]; const Value U2_43709 = c.fn->held_()[2];  Value p_44942 = c[0]; Value S37_44943 = c[1]; Value D9_44944 = c[2]; 
Value W8_44945 = TX(5741); Value st4_44946 = made(SHAPE(1085), {Value(0.98), Value(0.13), Value(0.45)});
(void)({ const Value t91658 = p_44942; ({ const Value t91659[] = {row({-174.0, 70.0, -170.0, 4.0, -136.0, -58.0, -70.0, -78.0, 70.0, -78.0, 136.0, -58.0, 170.0, 4.0, 174.0, 70.0, 160.0, 86.0, -160.0, 86.0}), row({12.0, 40.0, 50.0, 60.0, 60.0, 50.0, 40.0, 12.0, 12.0, 12.0}), ({ const Value t91660 = p_44942; ({ const Value t91661[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(86.0), TX(5545), TX(5742), TX(245)}; invoke(t91660, NM(1062), SITE(59430), t91661, uint32_t(7)); }); }), TX(5185), Value(1.4)}; invoke(t91658, NM(278), SITE(59431), t91659, uint32_t(5)); }); });
(void)({ const Value t91662 = p_44942; ({ const Value t91663[] = {row({-166.0, 66.0, -161.0, 6.0, -130.0, -50.0, -68.0, -69.0, 68.0, -69.0, 130.0, -50.0, 161.0, 6.0, 166.0, 66.0, 154.0, 76.0, -154.0, 76.0}), row({10.0, 36.0, 46.0, 56.0, 56.0, 46.0, 36.0, 10.0, 9.0, 9.0}), TX(5413), TX(5158), Value(1.2)}; invoke(t91662, NM(278), SITE(59432), t91663, uint32_t(5)); }); });
Value top2_44947 = f6261(Value(240.0), U2_43709); double every_44948 = (less(top2_44947, Value(180.0), 1) ? 40.0 : 20.0);
{ double k_44949 = 0.0;
for (; ({ double t91665 = k_44949; (t91665 <= (num(top2_44947) / 2.0)); }); (k_44949 = (k_44949 + 1.0))) {
if (truthy(Jmod(k_44949, 5.0))) {
{
Value a2_44950 = ({ const Value t91666[] = {Value(((-110.0) + ((440.0 * k_44949) / num(top2_44947))))}; call(clk2_43698, undefined, t91666, uint32_t(1)); }); double c2_44951 = std::cos(num(a2_44950)); double s2_44952 = std::sin(num(a2_44950));
(void)({ const Value t91667 = p_44942; ({ const Value t91668[] = {TX(5743), Value(0.7), Value(((-62.0) + (c2_44951 * 57.0))), Value((14.0 + (s2_44952 * 57.0))), Value(((-62.0) + (c2_44951 * 53.0))), Value((14.0 + (s2_44952 * 53.0)))}; invoke(t91667, NM(48), SITE(59433), t91668, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t91669[] = {p_44942, Value((-62.0)), Value(14.0), Value(57.0), Value(240.0), made(SHAPE(1148), {Value((-110.0)), Value(110.0), Value(6.4), st4_44946, Value(every_44948), listed({Value(0.15), Value(0.09)}), listed({Value(2.2), Value(1.6)}), Value(0.7), Value(0.36)})}; call(figured_43728, undefined, t91669, uint32_t(6)); });
(void)({ const Value t91670 = p_44942; ({ const Value t91671[] = {get(U2_43709, NM(115), SITE(59434)), Value((-62.0)), Value((-7.0)), Value(6.4), W8_44945}; invoke(t91670, NM(596), SITE(59435), t91671, uint32_t(5)); }); });
{ double r_44953 = 0.0;
for (; ({ double t91673 = r_44953; less(Value(t91673), get(S37_44943, NM(288), SITE(59436)), 2); }); (void)(r_44953 = (r_44953 + 100.0))) {
if (truthy(Jmod(r_44953, 500.0))) {
{
Value a2_44954 = ({ const Value t91674 = p_44942; ({ const Value t91675[] = {S37_44943, Value(r_44953)}; invoke(t91674, NM(1385), SITE(59437), t91675, uint32_t(2)); }); }); double c2_44955 = std::cos(num(a2_44954)); double s2_44956 = std::sin(num(a2_44954));
(void)({ const Value t91676 = p_44942; ({ const Value t91677[] = {TX(5743), Value(0.7), Value((62.0 + (c2_44955 * 57.0))), Value((14.0 + (s2_44956 * 57.0))), Value((62.0 + (c2_44955 * 53.0))), Value((14.0 + (s2_44956 * 53.0)))}; invoke(t91676, NM(48), SITE(59438), t91677, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t91678 = p_44942; ({ const Value t91679[] = {S37_44943, Value(57.0), made(SHAPE(1114), {listed({Value(8.5), Value(5.2), Value(0.0)}), listed({Value(2.2), Value(1.6), Value(0.0)}), listed({W8_44945, W8_44945, W8_44945})})}; invoke(t91678, NM(2509), SITE(59439), t91679, uint32_t(3)); }); });
(void)({ const Value t91680 = p_44942; ({ const Value t91681[] = {S37_44943, get(S37_44943, NM(1097), SITE(59440)), get(S37_44943, NM(288), SITE(59441)), Value(47.6), Value(2.2), TX(5744)}; invoke(t91680, NM(901), SITE(59442), t91681, uint32_t(6)); }); });
(void)({ const Value t91682 = p_44942; ({ const Value t91683[] = {S37_44943, Value(40.0), Value(8.4), W8_44945, made(SHAPE(1125), {st4_44946})}; invoke(t91682, NM(2510), SITE(59443), t91683, uint32_t(5)); }); });
(void)({ const Value t91684 = p_44942; ({ const Value t91685[] = {add(add(TX(5175), get(S37_44943, NM(2511), SITE(59444))), TX(2674)), Value(62.0), Value((-7.0)), Value(6.0), W8_44945, made(SHAPE(1115), {Value(46.0)})}; invoke(t91684, NM(596), SITE(59445), t91685, uint32_t(6)); }); });
(void)({ const Value t91686 = get(self, NM(1154), SITE(59446)); ({ const Value t91687[] = {Value(function(w6434, "", 2, {clk2_43698, p_44942, W8_44945, st4_44946}, 2))}; invoke(t91686, NM(21), SITE(59447), t91687, uint32_t(1)); }); });
return undefined;
}
// rnd5 4217
double f6492(Box* s2_45318) { 
return (num((s2_45318->v = Value(Jmod((num(s2_45318->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// back 4699
Value w6558(const Call& c) { Globals& G = *now_; (void)c;     Value p_45626 = c[0]; Value S37_45627 = c[1]; 
for (Walk t93012(listed({Value((-1.0)), Value(1.0)})); t93012.next();) { Value m3_45628 = t93012.now();
{
(void)({ const Value t93013 = p_45626; ({ const Value t93014[] = {listed({Value((num(m3_45628) * 40.0)), Value((-52.0)), Value((num(m3_45628) * 134.0)), Value((-58.0)), Value((num(m3_45628) * 144.0)), Value((-46.0)), Value((num(m3_45628) * 138.0)), Value(64.0), Value((num(m3_45628) * 126.0)), Value(74.0), Value((num(m3_45628) * 40.0)), Value(80.0)}), Value(7.0), TX(5726), TX(5850), Value(1.2)}; invoke(t93013, NM(278), SITE(60320), t93014, uint32_t(5)); }); });
(void)({ const Value t93015 = p_45626; ({ const Value t93016[] = {listed({Value((num(m3_45628) * 48.0)), Value((-45.0)), Value((num(m3_45628) * 130.0)), Value((-51.0)), Value((num(m3_45628) * 137.0)), Value((-42.0)), Value((num(m3_45628) * 131.0)), Value(60.0), Value((num(m3_45628) * 121.0)), Value(67.0), Value((num(m3_45628) * 48.0)), Value(72.0)}), Value(5.0), ({ const Value t93017 = p_45626; ({ const Value t93018[] = {Value(0.0), Value((-50.0)), Value(0.0), Value(70.0), TX(5851), TX(5852)}; invoke(t93017, NM(1062), SITE(60321), t93018, uint32_t(6)); }); })}; invoke(t93015, NM(278), SITE(60322), t93016, uint32_t(3)); }); });
}
}
(void)({ const Value t93019 = p_45626; ({ const Value t93020[] = {Value(0.0), Value(0.0), Value(100.0), ({ const Value t93021 = p_45626; ({ const Value t93022[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5296), TX(5180), TX(5293)}; invoke(t93021, NM(1062), SITE(60323), t93022, uint32_t(7)); }); })}; invoke(t93019, NM(231), SITE(60324), t93020, uint32_t(4)); }); });
(void)({ const Value t93023 = p_45626; ({ const Value t93024[] = {Value(0.0), Value(0.0), Value(96.5), TX(4548)}; invoke(t93023, NM(231), SITE(60325), t93024, uint32_t(4)); }); });
(void)({ const Value t93025 = p_45626; ({ const Value t93026[] = {Value(0.0), Value(0.0), Value(87.0), TX(5853), TX(5854)}; invoke(t93025, NM(683), SITE(60326), t93026, uint32_t(5)); }); });
(void)({ const Value t93027 = p_45626; ({ const Value t93028[] = {S37_45627, get(S37_45627, NM(1097), SITE(60327)), get(S37_45627, NM(288), SITE(60328)), Value(83.0), Value(8.0), TX(5855)}; invoke(t93027, NM(901), SITE(60329), t93028, uint32_t(6)); }); });
(void)({ const Value t93029 = p_45626; ({ const Value t93030[] = {S37_45627, Value(86.0), made(SHAPE(1111), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(1357), TX(1357), TX(5856)}), TX(5857)})}; invoke(t93029, NM(2509), SITE(60330), t93030, uint32_t(3)); }); });
(void)({ const Value t93031 = p_45626; ({ const Value t93032[] = {S37_45627, Value(64.0), Value(12.0), TX(265), made(SHAPE(1112), {G.WIDE_130, TX(5857)})}; invoke(t93031, NM(2510), SITE(60331), t93032, uint32_t(5)); }); });
(void)({ const Value t93033 = p_45626; ({ const Value t93034[] = {Value(0.0), Value(0.0), Value(45.0), Value(1.6), TX(265), ({ const Value t93035[] = {Value(190.0)}; call(G.clk_99, undefined, t93035, uint32_t(1)); }), ({ const Value t93036[] = {Value(440.0)}; call(G.clk_99, undefined, t93036, uint32_t(1)); })}; invoke(t93033, NM(47), SITE(60332), t93034, uint32_t(7)); }); });
(void)({ const Value t93037 = p_45626; ({ const Value t93038[] = {TX(5173), Value(28.0), Value((-14.0)), Value(8.0), TX(265), made(SHAPE(1154), {TX(5618), Value(700.0)})}; invoke(t93037, NM(596), SITE(60333), t93038, uint32_t(6)); }); });
(void)({ const Value t93039 = p_45626; ({ const Value t93040[] = {add(TX(5175), get(S37_45627, NM(2511), SITE(60334))), Value(29.0), Value((-4.5)), Value(7.0), TX(265), made(SHAPE(1155), {TX(5618), Value(700.0), Value(27.0)})}; invoke(t93039, NM(596), SITE(60335), t93040, uint32_t(6)); }); });
(void)({ const Value t93041 = p_45626; ({ const Value t93042[] = {row({13.0, 15.0, 54.0, 15.0, 54.0, 38.0, 38.0, 54.0, 13.0, 54.0}), Value(3.0), TX(5858), TX(265), Value(1.2)}; invoke(t93041, NM(278), SITE(60336), t93042, uint32_t(5)); }); });
(void)({ const Value t93043 = p_45626; ({ const Value t93044[] = {TX(3837), Value((-120.0)), Value((-30.0)), Value(7.6), TX(5859)}; invoke(t93043, NM(596), SITE(60337), t93044, uint32_t(5)); }); });
(void)({ const Value t93045 = p_45626; ({ const Value t93046[] = {TX(5135), Value((-118.0)), Value(14.0), Value(7.6), TX(5859)}; invoke(t93045, NM(596), SITE(60338), t93046, uint32_t(5)); }); });
return undefined;
}
// X 6117
Value w6684(const Call& c) { (void)c;     Value f3_46256 = c[0]; 
return Value(((-132.0) + (264.0 * num(f3_46256))));
}
// function 6544
Value w6727(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value b_46491 = c.fn->held_()[0]; const Value quiet4_46464 = c.fn->held_()[1]; const Value D9_46456 = c.fn->held_()[2]; const Value S37_46457 = c.fn->held_()[3];  Value k_46492 = c[0]; 
Value p_46493 = ({ const Value t95873[] = {b_46491, k_46492}; construct(G.Pen_109, t95873, uint32_t(2)); });
(void)({ const Value t95874 = get(self, NM(939), SITE(62304)); set(p_46493, NM(295), t95874, SITE(62305)); t95874; });
(void)({ const Value t95875 = quiet4_46464; set(p_46493, NM(2103), t95875, SITE(62306)); t95875; });
(void)({ const Value t95876 = get(D9_46456, NM(533), SITE(62307)); ({ const Value t95877[] = {D9_46456, p_46493, S37_46457, self}; invoke(t95876, NM(226), SITE(62308), t95877, uint32_t(4)); }); });
return undefined;
}
// on 7350
Value w6806(const Call& c) { Globals& G = *now_; (void)c;     Value p_46851 = c[0]; Value v_46852 = c[1]; Value t_46853 = c[2]; Value c2_46854 = c[3]; 
Value I2_46855 = TX(6382); Value x_46856 = get(p_46851, NM(7), SITE(62901));
if (truthy(get(c2_46854, NM(533), SITE(62902)))) {
{
(void)({ const Value t96500 = x_46856; invoke(t96500, NM(159), SITE(62903), nullptr, uint32_t(0)); });
(void)({ const Value t96501 = x_46856; ({ const Value t96502[] = {Value((-7.7)), Value(3.6)}; invoke(t96501, NM(166), SITE(62904), t96502, uint32_t(2)); }); });
(void)({ const Value t96503 = x_46856; ({ const Value t96504[] = {Value((-7.7)), Value((-0.4))}; invoke(t96503, NM(165), SITE(62905), t96504, uint32_t(2)); }); });
(void)({ const Value t96505 = x_46856; ({ const Value t96506[] = {Value((-7.4)), Value((-2.8)), Value((-5.1)), Value((-3.2))}; invoke(t96505, NM(212), SITE(62906), t96506, uint32_t(4)); }); });
(void)({ const Value t96507 = x_46856; ({ const Value t96508[] = {Value(5.1), Value((-3.2))}; invoke(t96507, NM(165), SITE(62907), t96508, uint32_t(2)); }); });
(void)({ const Value t96509 = x_46856; ({ const Value t96510[] = {Value(7.4), Value((-2.8)), Value(7.7), Value((-0.4))}; invoke(t96509, NM(212), SITE(62908), t96510, uint32_t(4)); }); });
(void)({ const Value t96511 = x_46856; ({ const Value t96512[] = {Value(7.7), Value(3.6)}; invoke(t96511, NM(165), SITE(62909), t96512, uint32_t(2)); }); });
(void)({ const Value t96513 = x_46856; invoke(t96513, NM(164), SITE(62910), nullptr, uint32_t(0)); });
(void)({ const Value t96514 = get(c2_46854, NM(533), SITE(62911)); set(x_46856, NM(25), t96514, SITE(62912)); t96514; });
(void)({ const Value t96515 = x_46856; invoke(t96515, NM(161), SITE(62913), nullptr, uint32_t(0)); });
}
}
Value f3_46857 = ({ const Value t96516[] = {Value(((({ Value t96517 = get(v_46852, NM(0), SITE(62914)); (num(t96517) / num(get(v_46852, NM(1097), SITE(62915)))); }) - 0.72) / 0.26))}; call(G.clamp3_150, undefined, t96516, uint32_t(1)); });
{ double i_46858 = 0.0;
for (; (i_46858 < 9.0); (i_46858 = (i_46858 + 1.0))) {
{
double a2_46859 = (M_PI * (0.12 + (0.095 * i_46858)));
if (({ double t96519 = (num(f3_46857) * 9.0); (t96519 > i_46858); })) {
(void)({ const Value t96520 = p_46851; ({ const Value t96521[] = {Value(((-std::cos(a2_46859)) * 9.0)), Value((1.6 - (std::sin(a2_46859) * 7.6))), Value(0.46), ((i_46858 < 4.0) ? TX(6385) : ((i_46858 < 7.0) ? TX(6386) : TX(5473)))}; invoke(t96520, NM(231), SITE(62916), t96521, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t96522[] = {p_46851, Value((-4.6)), Value((-2.2)), Value(9.2), Value(0.8), Value(({ Value t96523 = get(v_46852, NM(0), SITE(62917)); (num(t96523) / num(get(v_46852, NM(288), SITE(62918)))); })), I2_46855, TX(6387)}; call(G.bar_176, undefined, t96522, uint32_t(8)); });
(void)({ const Value t96524 = p_46851; ({ const Value t96525[] = {get(v_46852, NM(35), SITE(62919)), Value(0.0), Value(1.0), Value(2.9), I2_46855}; invoke(t96524, NM(2438), SITE(62920), t96525, uint32_t(5)); }); });
(void)({ const Value t96526 = p_46851; ({ const Value t96527[] = {({ const Value t96528 = G.U_21; ({ const Value t96529[] = {TX(4965), get(v_46852, NM(1472), SITE(62921))}; invoke(t96528, NM(2438), SITE(62922), t96529, uint32_t(2)); }); }), Value((-4.9)), Value(0.4), Value(1.3), I2_46855}; invoke(t96526, NM(2438), SITE(62923), t96527, uint32_t(5)); }); });
(void)({ const Value t96530 = p_46851; ({ const Value t96531[] = {TX(5135), Value((-4.9)), Value(2.4), Value(0.8), I2_46855}; invoke(t96530, NM(2554), SITE(62924), t96531, uint32_t(5)); }); });
(void)({ const Value t96532 = p_46851; ({ const Value t96533[] = {({ const Value t96534 = G.U_21; ({ const Value t96535[] = {TX(4965), get(v_46852, NM(2323), SITE(62925))}; invoke(t96534, NM(2438), SITE(62926), t96535, uint32_t(2)); }); }), Value(4.9), Value(0.4), Value(1.3), I2_46855}; invoke(t96532, NM(2438), SITE(62927), t96533, uint32_t(5)); }); });
(void)({ const Value t96536 = p_46851; ({ const Value t96537[] = {TX(3837), Value(4.9), Value(2.4), Value(0.8), I2_46855}; invoke(t96536, NM(2554), SITE(62928), t96537, uint32_t(5)); }); });
return undefined;
}
// core 7423
Value w6817(const Call& c) { Globals& G = *now_; (void)c;     Value i_46876 = c[0]; Value C5_46877 = c[1]; Value wide4_46878 = c[2]; 
Value D9_46879 = ({ const Value t96570[] = {i_46876, C5_46877}; call(G.chief_194, undefined, t96570, uint32_t(2)); }); Value l_46880 = ({ const Value t96574 = ({ const Value t96572 = ({ const Value t96571[] = {i_46876}; call(G.norm_183, undefined, t96571, uint32_t(1)); }); ({ const Value t96573[] = {Value(function(w6818, "", 1, {}, 2))}; invoke(t96572, NM(52), SITE(62961), t96573, uint32_t(1)); }); }); ({ const Value t96575[] = {Value(function(w6819, "", 1, {}, 2))}; invoke(t96574, NM(16), SITE(62962), t96575, uint32_t(1)); }); }); Value a2_46882 = f6820(l_46880, D9_46879);
return (less(Value(({ Value t96578 = element(a2_46882, 1.0); (num(t96578) - num(element(a2_46882, 0.0))); })), wide4_46878, 2) ? a2_46882 : f6820(({ const Value t96576 = l_46880; ({ const Value t96577[] = {Value(function(w6823, "", 1, {}, 2))}; invoke(t96576, NM(52), SITE(62963), t96577, uint32_t(1)); }); }), D9_46879));
}
// mark 7534
Value w6842(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_46964 = c[0]; Value glow3_46965 = c[1]; 
return ({ Value t96742 = ({ Value t96741 = get(G.U_21, NM(115), SITE(63160)); add(t96741, (truthy(get(self, NM(204), SITE(63161))) ? Value(num(({ const Value t96740[] = {t_46964}; call(G.lit_196, undefined, t96740, uint32_t(1)); }))) : TX(2))); }); add(t96742, Value(Jround((num(glow3_46965) * 8.0)))); });
}
// function 7613
Value w6851(const Call& c) { (void)c;   const Value g_47004 = c.fn->held_()[0]; const Value ink_46983 = c.fn->held_()[1]; const Value tone3_46975 = c.fn->held_()[2]; const Value glow3_46976 = c.fn->held_()[3];  const Value t96898 = listOf(c[0]); Value a2_47005 = element(t96898, 0.0); Value q2_47006 = element(t96898, 1.0); 
return ({ const Value t96899 = g_47004; ({ const Value t96900[] = {a2_47005, f6849(q2_47006, undefined, undefined, tone3_46975, glow3_46976)}; invoke(t96899, NM(43), SITE(63313), t96900, uint32_t(2)); }); });
}
// lit 7990
Value w6885(const Call& c) { (void)c;     Value t_47267 = c[0]; 
return Value((({ Value t97508 = get(t_47267, NM(1394), SITE(63898)); equal(t97508, ({ 0.0; undefined; })); }) || less(get(t_47267, NM(1394), SITE(63899)), Value(0.0), 1)));
}
// noise 8454
Value w6962(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_47467 = c[0]; Value k_47468 = c[1]; Value x_47469 = c[2]; 
double i_47470 = std::floor(num(x_47469));
return Value(((num(({ const Value t98166[] = {({ const Value t98167[] = {seed2_47467, k_47468, Value(i_47470)}; call(G.hash_226, undefined, t98167, uint32_t(3)); }), ({ const Value t98168[] = {seed2_47467, k_47468, Value((i_47470 + 1.0))}; call(G.hash_226, undefined, t98168, uint32_t(3)); }), ({ const Value t98169[] = {Value((num(x_47469) - i_47470))}; call(G.S2_224, undefined, t98169, uint32_t(1)); })}; call(G.mix3_223, undefined, t98166, uint32_t(3)); })) * 2.0) - 1.0));
}
// r 11984
Value w7185(const Call& c) { Globals& G = *now_; (void)c;   const Value K_48648 = c.fn->held_()[0]; Box* i_48684 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_48688 = c[0]; 
return ({ const Value t100600[] = {get(get(K_48648, NM(119), SITE(66317)), NM(106), SITE(66318)), add(Value(1480.0), e_48688), i_48684->v}; call(G.hash_226, undefined, t100600, uint32_t(3)); });
}
// P14 13744
Value f7327(double t_49526, Value z_49520, double z2_49522, Value i_49515, double up6_49521, Value K_49514, double w_49523) { Globals& G = *now_; 
Value Z6_49527 = ({ const Value t102637[] = {z_49520, Value(z2_49522), Value(t_49526)}; call(G.mix3_223, undefined, t102637, uint32_t(3)); }); Value X_49528 = ({ Value t102638 = add(get(i_49515, NM(77), SITE(67628)), Value(((up6_49521 * 150.0) * t_49526))); add(t102638, Value(((26.0 * std::sin(num(add(Value((t_49526 * 7.0)), get(i_49515, NM(106), SITE(67629)))))) * t_49526))); });
return listed({({ const Value t102639 = K_49514; ({ const Value t102640[] = {X_49528, Z6_49527}; invoke(t102639, NM(296), SITE(67630), t102640, uint32_t(2)); }); }), ({ const Value t102641 = K_49514; ({ const Value t102642[] = {add(({ const Value t102643 = get(K_49514, NM(78), SITE(67631)); ({ const Value t102644[] = {X_49528, Z6_49527}; invoke(t102643, NM(53), SITE(67632), t102644, uint32_t(2)); }); }), Value(1.0)), Z6_49527}; invoke(t102641, NM(297), SITE(67633), t102642, uint32_t(2)); }); }), Value((({ double t102645 = (w_49523 * num(get(K_49514, NM(181), SITE(67634)))); (t102645 / num(add(Z6_49527, get(K_49514, NM(285), SITE(67635))))); }) * (0.7 + (0.3 * std::cos((t_49526 * 5.0))))))});
}
// function 13809
Value w7340(const Call& c) { (void)c;   const Value K_49558 = c.fn->held_()[0]; const Value i_49559 = c.fn->held_()[1]; const double w_49569 = num(c.fn->held_()[2]);  Value a2_49591 = c[0]; 
return Value((f7336(a2_49591, K_49558, i_49559, w_49569) - 1.5));
}
// race 14866
Value w7394(const Call& c) { (void)c;     Value K_50026 = c[0]; Value q2_50027 = c[1]; Value T4_50028 = c[2]; 
{ double j_50029 = 0.0;
for (; (j_50029 < 9.0); (j_50029 = (j_50029 + 1.0))) {
(void)({ const Value t104300 = K_50026; ({ const Value t104301[] = {({ Value t104302 = get(q2_50027, NM(77), SITE(68892)); add(t104302, Value(((j_50029 - 4.0) * 1.5))); }), get(q2_50027, NM(108), SITE(68893)), ({ Obj* t104303 = object(4); copyInto(t104303, ({ const Value t104304 = K_50026; ({ const Value t104305[] = {({ Value t104306 = get(q2_50027, NM(110), SITE(68894)); add(t104306, Value(j_50029)); })}; invoke(t104304, NM(353), SITE(68895), t104305, uint32_t(1)); }); })); t104303->put(NM(113), ((Jmod(({ double t104312 = ({ Value t104309 = get(K_50026, NM(123), SITE(68896)); (num(t104309) * (1.0 + (0.6 * num(({ const Value t104307 = T4_50028; ({ const Value t104308[] = {Value((40.0 + j_50029))}; invoke(t104307, NM(126), SITE(68897), t104308, uint32_t(1)); }); }))))); }); (t104312 + (9.0 * num(({ const Value t104310 = T4_50028; ({ const Value t104311[] = {Value((50.0 + j_50029))}; invoke(t104310, NM(126), SITE(68898), t104311, uint32_t(1)); }); })))); }), 2.0) < 1.2) ? TX(959) : TX(61))); t104303->put(NM(114), Value((truthy(double(i32(j_50029) & i32(1.0))) ? 1.0 : (-1.0)))); t104303->put(NM(135), Value(((Jmod(j_50029, 4.0) == 2.0) ? 0.68 : 1.0))); Value{t104303}; })}; invoke(t104300, NM(125), SITE(68899), t104301, uint32_t(3)); }); });
} }
(void)({ Value t104314 = ({ Value t104313 = get(T4_50028, NM(7), SITE(68900)); add(t104313, Value((7.0 * num(get(T4_50028, NM(235), SITE(68901)))))); }); Value t104315 = get(T4_50028, NM(8), SITE(68902)); f230(K_50026, t104314, t104315, get(T4_50028, NM(235), SITE(68903)), 3.0, Value(1.0)); });
(void)({ double t104317 = ({ Value t104316 = get(T4_50028, NM(7), SITE(68904)); (num(t104316) - (8.0 * num(get(T4_50028, NM(235), SITE(68905))))); }); Value t104318 = get(T4_50028, NM(8), SITE(68906)); f230(K_50026, Value(t104317), t104318, get(T4_50028, NM(235), SITE(68907)), 3.0, Value(2.0)); });
return undefined;
}
// line2 19741
Value w7702(const Call& c) { (void)c;     Value c2_51888 = c[0]; Value p_51889 = c[1]; 
(void)({ const Value t109189 = c2_51888; invoke(t109189, NM(159), SITE(71886), nullptr, uint32_t(0)); });
(void)({ const Value t109190 = p_51889; ({ const Value t109191[] = {Value(function(w7703, "", 2, {c2_51888}, 2))}; invoke(t109190, NM(21), SITE(71887), t109191, uint32_t(1)); }); });
return undefined;
}
// bags 20299
Value w7732(const Call& c) { (void)c;     Value c2_51977 = c[0]; Value a2_51978 = c[1]; Value b_51979 = c[2]; Value y_51980 = c[3]; 
(void)({ const Value t109374 = c2_51977; ({ const Value t109375[] = {add(a2_51978, Value(0.1)), add(y_51980, Value(0.06)), Value(0.5), Value(0.3)}; invoke(t109374, NM(214), SITE(71974), t109375, uint32_t(4)); }); });
(void)({ const Value t109376 = c2_51977; ({ const Value t109377[] = {add(a2_51978, Value(0.65)), add(y_51980, Value(0.06)), Value(0.6), Value(0.42)}; invoke(t109376, NM(214), SITE(71975), t109377, uint32_t(4)); }); });
(void)({ const Value t109378 = c2_51977; ({ const Value t109379[] = {Value((num(b_51979) - 0.5)), add(y_51980, Value(0.06)), Value(0.4), Value(0.24)}; invoke(t109378, NM(214), SITE(71976), t109379, uint32_t(4)); }); });
return Value(true);
}
// function 21298
Value w7781(const Call& c) { (void)c;   const Value s2_52113 = c.fn->held_()[0];  Value o_52126 = c[0]; 
return ({ const Value t109816 = ({ const Value t109814 = ({ const Value t109813 = ({ const Value t109812 = ({ const Value t109811 = get(o_52126, NM(2721), SITE(72443)); !truthy(t109811) ? t109811 : Value(less(get(o_52126, NM(114), SITE(72444)), Value(0.0), 1)); }); !truthy(t109812) ? t109812 : Value(!truthy(get(o_52126, NM(523), SITE(72445)))); }); !truthy(t109813) ? t109813 : Value(((num(get(o_52126, NM(77), SITE(72446))) - num(s2_52113)) < 260.0)); }); !truthy(t109814) ? t109814 : Value(((num(get(o_52126, NM(77), SITE(72447))) - num(s2_52113)) > (-650.0))); }); !truthy(t109816) ? t109816 : Value((({ Value t109815 = get(o_52126, NM(77), SITE(72448)); less(t109815, add(s2_52113, Value(30.0)), 0); }) || less(get(o_52126, NM(53), SITE(72449)), Value(0.1), 1))); });
}
// function 21571
Value w7810(const Call& c) { (void)c;   const Value S37_52281 = c.fn->held_()[0]; const Value T4_52278 = c.fn->held_()[1];  Value o_52289 = c[0]; 
return ({ const Value t110308 = ({ const Value t110305 = ({ const Value t110302 = get(o_52289, NM(902), SITE(72947)); !truthy(t110302) ? t110302 : Value(!truthy(get(o_52289, NM(523), SITE(72948)))); }); !truthy(t110305) ? t110305 : Value(!truthy(({ const Value t110303 = S37_52281; ({ const Value t110304[] = {o_52289}; invoke(t110303, NM(57), SITE(72949), t110304, uint32_t(1)); }); }))); }); !truthy(t110308) ? t110308 : Value(({ double t110307 = std::fabs(({ Value t110306 = get(o_52289, NM(77), SITE(72950)); (num(t110306) - num(get(T4_52278, NM(77), SITE(72951)))); })); (t110307 < f7809(o_52289)); })); });
}
// fresh 22044
Value w7860(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t110900 = 0.0; set(get(self, NM(183), SITE(73618)), NM(54), Value(t110900), SITE(73619)); t110900; });
(void)({ Value t110903 = get(self, NM(2747), SITE(73621)); ({ const double t110902 = ({ const double t110901 = 0.0; put(get(self, NM(2747), SITE(73620)), Value(1.0), Value(t110901)); t110901; }); put(t110903, Value(0.0), Value(t110902)); t110902; }); });
return undefined;
}
// late 22890
Value w7943(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52998 = c[0]; 
return ({ Value t111953 = ({ const Value t111950 = o_52998; Value t111949 = get(t111950, NM(1645), SITE(74641)); if (t111949.none()) { t111949 = Value((2.1 + (1.3 * num(({ const Value t111951 = get(self, NM(830), SITE(74643)); invoke(t111951, NM(1269), SITE(74644), nullptr, uint32_t(0)); }))))); set(t111950, NM(1645), t111949, SITE(74642)); } t111949; }); add(t111953, (less(get(o_52998, NM(58), SITE(74645)), Value(7.0), 1) ? add(Value(0.7), ({ const Value t111952[] = {o_52998}; call(G.tailOf_791, undefined, t111952, uint32_t(1)); })) : Value(0.0))); });
}
// function 23499
Value w7991(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_53267 = c.fn->held_()[0];  Value o_53268 = c[0]; 
return ({ const Value t112908 = ({ const Value t112906 = ({ const Value t112904 = ({ const Value t112903 = get(o_53268, NM(523), SITE(75672)); truthy(t112903) ? t112903 : get(o_53268, NM(578), SITE(75673)); }); truthy(t112904) ? t112904 : get(o_53268, NM(1194), SITE(75674)); }); truthy(t112906) ? t112906 : Value((std::fabs(({ Value t112905 = get(o_53268, NM(77), SITE(75675)); (num(t112905) - num(get(self, NM(77), SITE(75676)))); })) < 90.0)); }); truthy(t112908) ? t112908 : Value(less(({ const Value t112907 = self; invoke(t112907, NM(1269), SITE(75677), nullptr, uint32_t(0)); }), k_53267, 0)); });
}
// fill 24993
Value w8117(const Call& c) { Globals& G = *now_; (void)c;     Value t_53831 = c[0]; 
return made(SHAPE(1391), {listed({Value(0.44), Value((-0.42))}), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value((0.1 * num(({ const Value t114723[] = {Value((num(t_53831) * 0.5))}; call(G.sin2_846, undefined, t114723, uint32_t(1)); }))))});
}
// scratch 25030
Value w8142(const Call& c) { Globals& G = *now_; (void)c;     Value t_53859 = c[0]; 
return made(SHAPE(1392), {listed({Value(0.03), Value((0.2 + (0.02 * num(({ const Value t114765[] = {Value((num(t_53859) * 13.0))}; call(G.sin2_846, undefined, t114765, uint32_t(1)); })))))}), G.E_860, Value(0.12), Value(0.02)});
}
// creep 25057
Value w8159(const Call& c) { Globals& G = *now_; (void)c;     Value t_53879 = c[0]; 
return made(SHAPE(1406), {Value(0.2), Value(((-num(G.PI3_851)) / 2.0)), Value(1.0), listed({Value(0.3), Value((0.16 + (0.05 * num(({ const Value t114802[] = {Value((num(t_53879) * 5.0))}; call(G.sin2_846, undefined, t114802, uint32_t(1)); })))))}), listed({Value(0.26), Value(0.04)}), listed({listed({Value(0.12), Value((-0.74))}), listed({Value((-0.02)), Value((-0.72))})}), Value((-0.1))});
}
// function 25994
Value w8171(const Call& c) { (void)c;   const Value s2_53902 = c.fn->held_()[0];  Value i_53904 = c[0]; 
return ({ const Value t114849[] = {({ Value t114850 = element(s2_53902, i_53904); add(t114850, element(s2_53902, i_53904)); }), Value(16.0)}; call(global(NM(1106), SITE(77708)), undefined, t114849, uint32_t(2)); });
}
// wet 29126
Value w8240(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_54195 = c[0]; Value side7_54196 = c[1]; 
if (less(side7_54196, Value(0.0), 1)) {
return Value(false);
}
Value w_54197 = get(self, NM(4), SITE(77966)); Value l_54198 = get(self, NM(78), SITE(77967)); const Value t115320 = listOf(({ const Value t115318 = w_54197; ({ const Value t115319[] = {X_54195}; invoke(t115318, NM(400), SITE(77968), t115319, uint32_t(1)); }); })); Value a2_54199 = element(t115320, 0.0); Value b_54200 = element(t115320, 1.0); Value t_54201 = element(t115320, 2.0); Value A3_54202 = element(get(l_54198, NM(372), SITE(77969)), a2_54199); Value B12_54203 = element(get(l_54198, NM(372), SITE(77970)), b_54200); Value h4_54204 = ({ const Value t115321 = l_54198; ({ const Value t115322[] = {X_54195, Value(54.0)}; invoke(t115321, NM(53), SITE(77971), t115322, uint32_t(2)); }); }); Value rv_54205 = ({ const Value t115323 = get(A3_54202, NM(421), SITE(77972)); truthy(t115323) ? t115323 : get(B12_54203, NM(421), SITE(77973)); });
return Value(!!truthy(({ const Value t115332 = ({ const Value t115326 = ({ const Value t115324 = rv_54205; !truthy(t115324) ? t115324 : Value(less(h4_54204, get(rv_54205, NM(422), SITE(77974)), 0)); }); truthy(t115326) ? t115326 : Value((less(({ double t115325 = (truthy(get(A3_54202, NM(459), SITE(77975))) ? (1.0 - num(t_54201)) : 0.0); add(Value(t115325), (truthy(get(B12_54203, NM(459), SITE(77976))) ? t_54201 : Value(0.0))); }), Value(0.4), 1) && less(h4_54204, Value(0.2), 0))); }); truthy(t115332) ? t115332 : ({ Value t115328; t115328 = ({ const Value t115329 = get(l_54198, NM(334), SITE(77977)); const Value t115330 = get(t115329, NM(488), SITE(77978)); if (t115330.none()) goto L115327; ({ const Value t115331[] = {X_54195, Value(54.0)}; call(t115330, t115329, t115331, uint32_t(2)); }); }); L115327: t115328; }); })));
}
// sit 29718
static Sleeper g8331(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_54529 = c[0]; Value secs_54530 = c[1]; 
Value S37_54531 = get(a2_54529, NM(601), SITE(78568)); Value p_54532 = get(self, NM(221), SITE(78569));
if (looseEqual(get(p_54532, NM(830), SITE(78570)), null)) {
co_return Value(false);
}
Value n3_54533 = ({ const Value t116079 = get(self, NM(959), SITE(78571)); ({ const Value t116080[] = {null}; invoke(t116079, NM(357), SITE(78572), t116080, uint32_t(1)); }); });
if (less(n3_54533, Value(0.0), 0)) {
co_return Value(false);
}
(void)({ const Value t116081 = a2_54529; put(get(self, NM(959), SITE(78573)), n3_54533, t116081); t116081; });
(void)(co_await Each{({ const Value t116082 = a2_54529; ({ const Value t116083[] = {({ Value t116084 = get(p_54532, NM(830), SITE(78574)); add(t116084, Value((truthy(n3_54533) ? 0.62 : (-0.62)))); }), add(get(G.IN_1051, NM(359), SITE(78575)), Value(0.3)), made(SHAPE(1420), {Value(true)})}; invoke(t116082, NM(918), SITE(78576), t116083, uint32_t(3)); }); })});
(void)({ const double t116085 = (truthy(n3_54533) ? (-1.0) : 1.0); set(a2_54529, NM(114), Value(t116085), SITE(78577)); t116085; });
(void)({ const Value t116087 = ({ const Value t116086 = TX(866); set(a2_54529, NM(113), t116086, SITE(78578)); t116086; }); set(a2_54529, NM(458), t116087, SITE(78579)); t116087; });
Value T4_54534 = add(get(S37_54531, NM(122), SITE(78580)), secs_54530);
while ((less(get(S37_54531, NM(122), SITE(78581)), T4_54534, 0) && !truthy(get(self, NM(2819), SITE(78582))))) {
{
Value two7_54535 = ({ const Value t116088 = get(self, NM(959), SITE(78583)); ({ const Value t116089[] = {global(NM(501), SITE(78584))}; invoke(t116088, NM(304), SITE(78585), t116089, uint32_t(1)); }); }); Value k_54536 = (truthy(({ const Value t116094 = two7_54535; !truthy(t116094) ? t116094 : ({ const Value t116092 = S37_54531; ({ const Value t116093[] = {Value(0.6)}; invoke(t116092, NM(221), SITE(78587), t116093, uint32_t(1)); }); }); })) ? TX(1010) : ({ const Value t116090 = S37_54531; ({ const Value t116091[] = {TX(1009), TX(1166), TX(866), TX(1009), TX(59), TX(693)}; invoke(t116090, NM(919), SITE(78586), t116091, uint32_t(6)); }); }));
if ((equal(k_54536, TX(59)) || equal(k_54536, TX(693)))) {
(void)(co_await Each{({ const Value t116095 = a2_54529; ({ const Value t116096[] = {TX(866), ({ const Value t116097 = S37_54531; ({ const Value t116098[] = {Value(5.0), Value(12.0)}; invoke(t116097, NM(115), SITE(78588), t116098, uint32_t(2)); }); }), made(SHAPE(104), {k_54536})}; invoke(t116095, NM(922), SITE(78589), t116096, uint32_t(3)); }); })});
} else {
(void)(co_await Each{({ const Value t116099 = a2_54529; ({ const Value t116100[] = {k_54536, ({ const Value t116101 = S37_54531; ({ const Value t116102[] = {Value(4.0), Value(11.0)}; invoke(t116101, NM(115), SITE(78590), t116102, uint32_t(2)); }); }), made(SHAPE(104), {(equal(k_54536, TX(1009)) ? TX(623) : (equal(k_54536, TX(1166)) ? TX(676) : ({ 0.0; undefined; })))})}; invoke(t116099, NM(922), SITE(78591), t116100, uint32_t(3)); }); })});
}
}
}
(void)({ const double t116103 = 0.0; set(a2_54529, NM(458), Value(t116103), SITE(78592)); t116103; });
(void)({ const Value t116104 = TX(61); set(a2_54529, NM(113), t116104, SITE(78593)); t116104; });
(void)({ const Value t116105 = null; put(get(self, NM(959), SITE(78594)), n3_54533, t116105); t116105; });
co_return Value(true);
}
Value w8331(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8331(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30521
Value w8368(const Call& c) { (void)c;     Value g_54660 = c[0]; 
return Value(!truthy(get(g_54660, NM(2824), SITE(79010))));
}
// berth 30557
Value w8375(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lane3_54683 = c[0]; Value len2_54684 = c[1]; Value t116754 = c[2]; if (t116754.undef()) t116754 = Value(less(({ const Value t116755 = self; invoke(t116755, NM(126), SITE(79070), nullptr, uint32_t(0)); }), Value(0.3), 0)); Value ahead3_54685 = t116754; Value t116756 = c[3]; if (t116756.undef()) t116756 = null; Value but_54686 = t116756; 
Value i_54687 = get(self, NM(110), SITE(79071)); bool rest5_54688 = equal(get(i_54687, NM(56), SITE(79072)), TX(41)); Value us_54689 = (less(get(self, NM(883), SITE(79074)), Value(0.0), 3) ? get(self, NM(883), SITE(79073)) : Value(2.0)); Value l_54690 = ({ const Value t116759 = ({ const Value t116757 = get(self, NM(183), SITE(79075)); ({ const Value t116758[] = {Value(function(w8376, "", 1, {but_54686, lane3_54683}, 2))}; invoke(t116757, NM(52), SITE(79076), t116758, uint32_t(1)); }); }); ({ const Value t116760[] = {Value(function(w8377, "", 1, {lane3_54683, self}, 2))}; invoke(t116759, NM(16), SITE(79077), t116760, uint32_t(1)); }); });
if (truthy(({ const Value t116762 = ({ const Value t116761 = get(self, NM(846), SITE(79078)); !truthy(t116761) ? t116761 : Value(equal(lane3_54683, TX(6696))); }); !truthy(t116762) ? t116762 : Value(less(get(get(self, NM(846), SITE(79079)), NM(854), SITE(79080)), Value(4.0), 1)); }))) {
(void)({ const Value t116763 = l_54690; ({ const Value t116764[] = {listed({get(get(self, NM(846), SITE(79081)), NM(77), SITE(79082)), get(get(self, NM(846), SITE(79083)), NM(58), SITE(79084))})}; invoke(t116763, NM(2), SITE(79085), t116764, uint32_t(1)); }); });
}
if (rest5_54688) {
{
for (Walk t116765(get(self, NM(183), SITE(79086))); t116765.next();) { Value g_54698 = t116765.now();
if (truthy(get(g_54698, NM(2824), SITE(79087)))) {
(void)({ const Value t116766 = l_54690; ({ const Value t116767[] = {listed({get(g_54698, NM(77), SITE(79088)), Value((num(get(g_54698, NM(58), SITE(79089))) - 4.0))})}; invoke(t116766, NM(2), SITE(79090), t116767, uint32_t(1)); }); });
}
}
}
}
Value docks_54692 = (rest5_54688 ? listed({Value(4.0), Value(3.0), Value(0.0)}) : ({ const Value t116772 = ({ const Value t116771 = ({ Arr* t116768 = array(1); spread(t116768, ({ const Value t116770 = ({ const Value t116769[] = {get(G.STOP_674, NM(875), SITE(79092))}; call(global(NM(154), SITE(79091)), undefined, t116769, uint32_t(1)); }); invoke(t116770, NM(442), SITE(79093), nullptr, uint32_t(0)); })); Value{t116768}; }); invoke(t116771, NM(201), SITE(79094), nullptr, uint32_t(0)); }); ({ const Value t116773[] = {Value(function(w8381, "", 1, {lane3_54683, us_54689, ahead3_54685}, 2))}; invoke(t116772, NM(52), SITE(79095), t116773, uint32_t(1)); }); })); Value beside5_54694 = Value(function(w8383, "beside5", 1, {len2_54684, l_54690, self}, 2));
for (Walk t116774(docks_54692); t116774.next();) { Value q2_54708 = t116774.now();
{
Box* x_54709 = box(f8382(q2_54708, i_54687));
for (Walk t116775(l_54690); t116775.next();) { const Value t116776 = listOf(t116775.now()); Value s2_54710 = element(t116776, 0.0); Value n3_54711 = element(t116776, 1.0); Value t116777 = element(t116776, 2.0); if (t116777.undef()) t116777 = Value(0.0); Value in__54712 = t116777;
if (less(s2_54710, x_54709->v, 1)) {
(void)(x_54709->v = Value(({ Value t116781 = x_54709->v; Jmin(num(t116781), ({ double t116780 = (num(s2_54710) - (num(add(n3_54711, len2_54684)) / 2.0)); (t116780 - ({ double t116779 = G.KEEP3_1004; Jmax(Jmax(t116779, num(add(({ const Value t116778[] = {len2_54684}; call(G.need_1025, undefined, t116778, uint32_t(1)); }), Value(0.15)))), num(in__54712)); })); })); })));
}
}
if (truthy(({ const Value t116793 = ({ const Value t116788 = ({ const Value t116785 = ({ const bool t116783 = (({ Value t116782 = f8382(q2_54708, i_54687); (num(t116782) - num(x_54709->v)); }) < 1.6); !t116783 ? Value(t116783) : f8379(x_54709->v, l_54690, len2_54684, lane3_54683, rest5_54688); }); !truthy(t116785) ? t116785 : Value(((!equal(lane3_54683, TX(1108)) || rest5_54688) || !truthy(({ const Value t116784[] = {x_54709->v}; call(beside5_54694, undefined, t116784, uint32_t(1)); })))); }); !truthy(t116788) ? t116788 : ({ const bool t116787 = (!equal(lane3_54683, TX(6696)) || rest5_54688); t116787 ? Value(t116787) : ({ const Value t116786[] = {x_54709->v, len2_54684, get(i_54687, NM(77), SITE(79096)), get(self, NM(756), SITE(79097))}; call(G.opens_1026, undefined, t116786, uint32_t(4)); }); }); }); !truthy(t116793) ? t116793 : ({ const Value t116792 = ({ const Value t116789 = ahead3_54685; truthy(t116789) ? t116789 : Value(rest5_54688); }); truthy(t116792) ? t116792 : Value(!truthy(({ const Value t116790 = l_54690; ({ const Value t116791[] = {Value(function(w8386, "", 1, {Value(reinterpret_cast<uint64_t>(x_54709), 0)}, 2))}; invoke(t116790, NM(55), SITE(79098), t116791, uint32_t(1)); }); }))); }); }))) {
return made(SHAPE(1426), {q2_54708, x_54709->v});
}
}
}
return null;
}
// function 31246
static Sleeper g8430(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_54895 = c.fn->held_()[0]; const Value i_54913 = c.fn->held_()[1]; const Value c2_54912 = c.fn->held_()[2]; const Value s2_54897 = c.fn->held_()[3]; const Value scared_54903 = c.fn->held_()[4]; const Value v_54901 = c.fn->held_()[5];  
(void)(co_await Each{({ const Value t117540 = S37_54895; ({ const Value t117541[] = {Value((num(i_54913) * 0.25))}; invoke(t117540, NM(856), SITE(79867), t117541, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t117542 = c2_54912; ({ const Value t117543[] = {(less(s2_54897, Value(0.0), 1) ? add(element(get(S37_54895, NM(322), SITE(79868)), 1.0), Value(2.0)) : Value((num(element(get(S37_54895, NM(322), SITE(79869)), 0.0)) - 2.0))), get(c2_54912, NM(108), SITE(79870)), made(SHAPE(181), {(truthy(scared_54903) ? Value((num(v_54901) * 3.2)) : v_54901)})}; invoke(t117542, NM(918), SITE(79871), t117543, uint32_t(3)); }); })});
(void)({ const bool t117544 = true; set(c2_54912, NM(928), Value(t117544), SITE(79872)); t117544; });
co_return undefined;
}
Value w8430(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8430(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33959
Value w8472(const Call& c) { (void)c;   const Value from3_55006 = c.fn->held_()[0];  Value a2_55025 = c[0]; 
return ({ const Value t118109 = a2_55025; ({ const Value t118110[] = {Value((equal(from3_55006, TX(12)) ? (-1.0) : 1.0))}; invoke(t118109, NM(924), SITE(80273), t118110, uint32_t(1)); }); });
}
// function 36068
static Sleeper g8550(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55246 = c[0]; 
Value s2_55247 = ({ const Value t119626 = S37_55246; ({ const Value t119627[] = {Value((-1.0)), Value(1.0)}; invoke(t119626, NM(919), SITE(81355), t119627, uint32_t(2)); }); }); const Value t119628 = listOf(get(S37_55246, NM(322), SITE(81356))); Value a2_55248 = element(t119628, 0.0); Value b_55249 = element(t119628, 1.0); Value c2_55250 = ({ const Value t119629 = S37_55246; ({ const Value t119630[] = {TX(910), null, made(SHAPE(197), {(less(s2_55247, Value(0.0), 0) ? add(b_55249, Value(1.0)) : Value((num(a2_55248) - 1.0))), get(S37_55246, NM(108), SITE(81357))})}; invoke(t119629, NM(921), SITE(81358), t119630, uint32_t(3)); }); });
(void)({ const Value t119631 = s2_55247; set(c2_55250, NM(114), t119631, SITE(81359)); t119631; });
(void)(co_await Each{({ const Value t119632 = c2_55250; ({ const Value t119633[] = {get(S37_55246, NM(7), SITE(81360)), get(S37_55246, NM(108), SITE(81361)), made(SHAPE(181), {Value(0.6)})}; invoke(t119632, NM(918), SITE(81362), t119633, uint32_t(3)); }); })});
if (truthy(({ const Value t119634 = S37_55246; ({ const Value t119635[] = {Value(0.5)}; invoke(t119634, NM(221), SITE(81363), t119635, uint32_t(1)); }); }))) {
(void)({ const Value t119636 = S37_55246; ({ const Value t119637[] = {TX(6743), Value((-22.0)), c2_55250}; invoke(t119636, NM(902), SITE(81364), t119637, uint32_t(3)); }); });
}
(void)({ const Value t119638 = TX(1270); set(c2_55250, NM(946), t119638, SITE(81365)); t119638; });
{ double i_55251 = 0.0;
for (; (i_55251 < 4.0); (i_55251 = (i_55251 + 1.0))) {
{
(void)({ const double t119640 = (truthy(double(i32(i_55251) & i32(1.0))) ? 1.0 : 0.0); set(c2_55250, NM(761), Value(t119640), SITE(81366)); t119640; });
(void)(co_await Each{({ const Value t119641 = S37_55246; ({ const Value t119642[] = {({ const Value t119643 = S37_55246; ({ const Value t119644[] = {Value(2.0), Value(5.0)}; invoke(t119643, NM(115), SITE(81367), t119644, uint32_t(2)); }); })}; invoke(t119641, NM(856), SITE(81368), t119642, uint32_t(1)); }); })});
}
} }
if (less(get(get(S37_55246, NM(939), SITE(81369)), NM(947), SITE(81370)), Value(0.5), 1)) {
(void)({ const Value t119645 = S37_55246; ({ const Value t119646[] = {TX(1132), Value((-20.0)), c2_55250}; invoke(t119645, NM(902), SITE(81371), t119646, uint32_t(3)); }); });
}
(void)({ const double t119647 = 0.0; set(c2_55250, NM(761), Value(t119647), SITE(81372)); t119647; });
(void)({ const Value t119648 = TX(910); set(c2_55250, NM(946), t119648, SITE(81373)); t119648; });
(void)(co_await Each{({ const Value t119649 = c2_55250; ({ const Value t119650[] = {(less(s2_55247, Value(0.0), 0) ? Value((num(element(get(S37_55246, NM(322), SITE(81374)), 0.0)) - 1.0)) : add(element(get(S37_55246, NM(322), SITE(81375)), 1.0), Value(1.0))), get(S37_55246, NM(108), SITE(81376)), made(SHAPE(181), {Value((truthy(({ const Value t119651 = S37_55246; ({ const Value t119652[] = {Value(0.3)}; invoke(t119651, NM(221), SITE(81377), t119652, uint32_t(1)); }); })) ? 3.0 : 0.7))})}; invoke(t119649, NM(918), SITE(81378), t119650, uint32_t(3)); }); })});
(void)({ const bool t119653 = true; set(c2_55250, NM(928), Value(t119653), SITE(81379)); t119653; });
co_return undefined;
}
Value w8550(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8550(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// hat 38321
Value w8788(const Call& c) { Globals& G = *now_; (void)c;     Value K_56164 = c[0]; Value a2_56165 = c[1]; Value x_56166 = c[2]; Value y_56167 = c[3]; Value m3_56168 = c[4]; Value t_56169 = c[5]; Value line8_56170 = c[6]; 
Value P14_56171 = ({ const Value t122239[] = {K_56164, a2_56165, x_56166, y_56167, m3_56168, line8_56170}; call(G.pen2_1186, undefined, t122239, uint32_t(6)); });
(void)({ const Value t122240 = P14_56171; ({ const Value t122241[] = {listed({listed({Value((-0.22)), Value(0.02)}), listed({Value(0.22), Value(0.02)}), listed({Value(0.1), Value(0.06)}), listed({Value(0.08), Value(0.14)}), listed({Value((-0.08)), Value(0.14)}), listed({Value((-0.1)), Value(0.06)})}), ({ const Value t122242[] = {({ const Value t122243 = get(a2_56165, NM(149), SITE(83474)); truthy(t122243) ? t122243 : TX(363); })}; call(t_56169, undefined, t122242, uint32_t(1)); })}; invoke(t122240, NM(278), SITE(83475), t122241, uint32_t(2)); }); });
return undefined;
}
// net 39014
Value w8844(const Call& c) { Globals& G = *now_; (void)c;     Value x02_56558 = c[0]; Value x12_56559 = c[1]; Value y02_56560 = c[2]; Value y12_56561 = c[3]; Value g_56562 = c[4]; Value sd_56563 = c[5]; 
Value t_56564 = TX(2);
{ double j_56565 = 0.0; Value y_56566 = y02_56560;
for (; less(y_56566, y12_56561, 0); (void)(y_56566 = ({ Value t123277 = y_56566; add(t123277, Value((num(g_56562) * 0.86))); })), (j_56565 = (j_56565 + 1.0))) {
{ double i_56567 = 0.0; Value x_56568 = add(x02_56558, Value(((double(i32(j_56565) & i32(1.0)) * num(g_56562)) / 2.0)));
for (; less(x_56568, x12_56559, 0); (void)(x_56568 = add(x_56568, g_56562)), (i_56567 = (i_56567 + 1.0))) {
{
Value p_56569 = TX(2);
{ double e_56570 = 0.0;
for (; (e_56570 < 6.0); (e_56570 = (e_56570 + 1.0))) {
{
double a2_56571 = ((({ double t123281 = e_56570; (t123281 * G.TAU21_1196); }) / 6.0) + 0.5); double r_56572 = (num(g_56562) * (0.41 + (0.12 * num(({ const Value t123282[] = {sd_56563, Value(i_56567), Value(j_56565), Value(e_56570)}; call(G.hash_226, undefined, t123282, uint32_t(4)); })))));
(void)(p_56569 = ({ Value t123292 = p_56569; add(t123292, ({ Value t123291 = add(({ Value t123288 = (truthy(e_56570) ? TX(1894) : TX(1643)); add(t123288, ({ const Value t123286 = ({ Value t123285 = add(x_56568, Value((std::cos(a2_56571) * r_56572))); add(t123285, Value(({ double t123284 = (num(g_56562) * 0.12); (t123284 * (num(({ const Value t123283[] = {sd_56563, Value(i_56567), Value(j_56565)}; call(G.hash_226, undefined, t123283, uint32_t(3)); })) - 0.5)); }))); }); ({ const Value t123287[] = {Value(3.0)}; invoke(t123286, NM(174), SITE(84188), t123287, uint32_t(1)); }); })); }), TX(197)); add(t123291, ({ const Value t123289 = add(y_56566, Value((std::sin(a2_56571) * r_56572))); ({ const Value t123290[] = {Value(3.0)}; invoke(t123289, NM(174), SITE(84189), t123290, uint32_t(1)); }); })); })); }));
}
} }
(void)(t_56564 = ({ Value t123293 = t_56564; add(t123293, add(p_56569, TX(3696))); }));
}
} }
} }
return t_56564;
}
// clamp7 40898
Value w8895(const Call& c) { (void)c;     Value v_56805 = c[0]; Value t123746 = c[1]; if (t123746.undef()) t123746 = Value(0.0); Value a2_56806 = t123746; Value t123747 = c[2]; if (t123747.undef()) t123747 = Value(1.0); Value b_56807 = t123747; 
return (less(v_56805, a2_56806, 0) ? a2_56806 : (less(v_56805, b_56807, 1) ? b_56807 : v_56805));
}
// darkRed 41545
Value w8931(const Call& c) { (void)c;     Value b_56996 = c[0]; 
return Value((((less(element(b_56996, 0.0), Value(124.0), 0) && less(element(b_56996, 0.0), Value(34.0), 1)) && ({ Value t124076 = element(b_56996, 0.0); less(t124076, Value((num(element(b_56996, 1.0)) * 1.8)), 1); })) && ({ Value t124077 = element(b_56996, 0.0); less(t124077, Value((num(element(b_56996, 2.0)) * 1.4)), 1); })));
}
// function 44755
Value w8985(const Call& c) { (void)c;     Value v_57172 = c[0]; 
return ({ const Value t124455 = ({ const Value t124453 = Value(Jround(num(v_57172))); ({ const Value t124454[] = {Value(16.0)}; invoke(t124453, NM(986), SITE(84984), t124454, uint32_t(1)); }); }); ({ const Value t124456[] = {Value(2.0), TX(10)}; invoke(t124455, NM(987), SITE(84985), t124456, uint32_t(2)); }); });
}
// by3 46297
Value f9106(Value f3_57296, Value l_57294) { 
return ({ const Value t124710 = l_57294; ({ const Value t124711[] = {f3_57296}; invoke(t124710, NM(52), SITE(85126), t124711, uint32_t(1)); }); });
}
// work 48060
Value w9287(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Heaven_58365 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
if (!truthy(call(G.DOM8_1437, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
Value rush2_58434 = get(_Heaven_58365->v, NM(949), SITE(85813));
double left_58435 = (truthy(rush2_58434) ? 300000.0 : (({ Value t126590 = get(self, NM(115), SITE(85815)); less(t126590, ({ const Value t126589 = get(self, NM(2606), SITE(85816)); truthy(t126589) ? t126589 : Value(0.0); }), 0); }) ? (2.5 * G.START2_1434) : (({ Value t126588 = get(self, NM(115), SITE(85814)); less(t126588, Value(G.WARM7_1435), 0); }) ? G.START2_1434 : G.STEADY_1433))); double guard2_58436 = 0.0;
while ((less(get(self, NM(2872), SITE(85817)), Value(0.0), 1) && (left_58435 > 0.0))) {
{
(void)call(G.tileRow_1376, undefined, nullptr, uint32_t(0));
({ const Value t126591 = self; const Value t126593 = get(t126591, NM(2872), SITE(85818)); const double t126594 = (num(t126593) - 1.0); set(t126591, NM(2872), Value(t126594), SITE(85819)); t126594; });
(void)(left_58435 = (left_58435 - 420.0));
}
}
if (truthy(get(self, NM(2872), SITE(85820)))) {
{
(void)({ const bool t126595 = true; set(self, NM(923), Value(t126595), SITE(85821)); t126595; });
return undefined;
}
}
if ((!truthy(get(self, NM(1915), SITE(85822))) && !truthy(get(self, NM(2871), SITE(85823))))) {
{
for (Walk t126596(({ const Value t126597 = get(self, NM(440), SITE(85824)); invoke(t126597, NM(1296), SITE(85825), nullptr, uint32_t(0)); })); t126596.next();) { Value q2_58437 = t126596.now();
if (truthy(({ const Value t126605 = ({ const Value t126603 = ({ const Value t126601 = ({ const Value t126599 = ({ const Value t126598 = get(q2_58437, NM(95), SITE(85826)); !truthy(t126598) ? t126598 : Value(!truthy(get(q2_58437, NM(96), SITE(85827)))); }); !truthy(t126599) ? t126599 : get(q2_58437, NM(675), SITE(85828)); }); !truthy(t126601) ? t126601 : Value(({ Value t126600 = get(q2_58437, NM(2877), SITE(85829)); less(t126600, Value((num(get(self, NM(115), SITE(85830))) - 1.0)), 3); })); }); !truthy(t126603) ? t126603 : Value((({ Value t126602 = get(self, NM(123), SITE(85831)); (num(t126602) - num(get(q2_58437, NM(1204), SITE(85832)))); }) > 1.5)); }); !truthy(t126605) ? t126605 : Value(({ Value t126604 = get(self, NM(1444), SITE(85833)); less(t126604, Value((G.MOST6_1436 * 0.8)), 0); })); }))) {
{
(void)({ const Value t126607 = made(SHAPE(1542), {q2_58437, Value(true), ({ const Value t126606[] = {get(q2_58437, NM(56), SITE(85834)), get(q2_58437, NM(619), SITE(85835)), get(q2_58437, NM(1153), SITE(85836)), get(q2_58437, NM(106), SITE(85837)), add(get(q2_58437, NM(2646), SITE(85838)), Value(1.0)), get(q2_58437, NM(221), SITE(85839))}; call(G.shape4_6131, undefined, t126606, uint32_t(6)); })}); set(self, NM(1915), t126607, SITE(85840)); t126607; });
break;
}
}
}
}
}
if (truthy(({ const bool t126608 = !truthy(get(self, NM(1915), SITE(85841))); !t126608 ? Value(t126608) : get(self, NM(2871), SITE(85842)); }))) {
{
Value q2_58438 = get(self, NM(2871), SITE(85843));
(void)({ const Value t126610 = made(SHAPE(1543), {q2_58438, ({ const Value t126609[] = {get(q2_58438, NM(56), SITE(85844)), get(q2_58438, NM(619), SITE(85845)), get(q2_58438, NM(1153), SITE(85846)), get(q2_58438, NM(106), SITE(85847)), get(q2_58438, NM(2646), SITE(85848)), get(q2_58438, NM(221), SITE(85849))}; call(G.shape4_6131, undefined, t126609, uint32_t(6)); })}); set(self, NM(1915), t126610, SITE(85850)); t126610; });
}
}
if (truthy(({ const bool t126611 = !truthy(get(self, NM(2870), SITE(85851))); !t126611 ? Value(t126611) : get(self, NM(385), SITE(85852)); }))) {
(void)({ const Value t126612 = made(SHAPE(1540), {get(self, NM(385), SITE(85853)), Value(0.0)}); set(self, NM(2870), t126612, SITE(85854)); t126612; });
}
if (truthy(get(self, NM(2870), SITE(85855)))) {
{
Value d_58439 = get(self, NM(2870), SITE(85856)); Value q2_58440 = get(d_58439, NM(554), SITE(85857)); double all6_58441 = ({ Value t126613 = get(q2_58440, NM(619), SITE(85858)); (num(t126613) * num(get(q2_58440, NM(1153), SITE(85859)))); });
if (!truthy(get(d_58439, NM(1149), SITE(85860)))) {
{
(void)({ const Value t126614 = self; ({ const Value t126615[] = {q2_58440}; invoke(t126614, NM(239), SITE(85861), t126615, uint32_t(1)); }); });
(void)({ const Value t126616 = get(self, NM(2873), SITE(85862)); set(d_58439, NM(2873), t126616, SITE(85863)); t126616; });
(void)({ const Value t126619 = ({ const Value t126617 = self; ({ const Value t126618[] = {q2_58440}; invoke(t126617, NM(700), SITE(85864), t126618, uint32_t(1)); }); }); set(d_58439, NM(1149), t126619, SITE(85865)); t126619; });
(void)({ const Value t126623 = (truthy(get(q2_58440, NM(96), SITE(85870))) ? ({ const Value t126620[] = {Value(({ double t126622 = ({ Value t126621 = get(self, NM(123), SITE(85866)); (num(t126621) - num(get(q2_58440, NM(100), SITE(85867)))); }); (t126622 / num(get(get(q2_58440, NM(841), SITE(85868)), NM(304), SITE(85869)))); }))}; call(G.clamp4_222, undefined, t126620, uint32_t(1)); }) : Value(0.0)); set(d_58439, NM(853), t126623, SITE(85871)); t126623; });
}
}
double to_58442 = Jmin(all6_58441, num(({ Value t126629 = get(d_58439, NM(110), SITE(85872)); add(t126629, Value(({ double t126628 = (truthy(({ const Value t126626 = rush2_58434; truthy(t126626) ? t126626 : Value(({ Value t126625 = get(self, NM(115), SITE(85873)); less(t126625, ({ const Value t126624 = get(self, NM(2606), SITE(85874)); truthy(t126624) ? t126624 : Value(0.0); }), 0); })); })) ? all6_58441 : 0.0); Jmax(t126628, (({ Value t126627 = get(self, NM(115), SITE(85875)); less(t126627, Value(G.WARM7_1435), 0); }) ? 120000.0 : 34000.0)); }))); })));
if (truthy(get(d_58439, NM(1149), SITE(85876)))) {
(void)({ const Value t126630[] = {get(q2_58440, NM(95), SITE(85877)), get(q2_58440, NM(96), SITE(85878)), get(d_58439, NM(853), SITE(85879)), get(get(d_58439, NM(1149), SITE(85880)), NM(629), SITE(85881)), get(self, NM(2873), SITE(85882)), get(self, NM(1714), SITE(85883)), get(d_58439, NM(110), SITE(85884)), Value(to_58442)}; call(G.tint3_6132, undefined, t126630, uint32_t(8)); });
}
(void)(left_58435 = ({ double t126631 = left_58435; (t126631 - ((to_58442 - num(get(d_58439, NM(110), SITE(85885)))) * 0.012)); }));
(void)({ const double t126632 = to_58442; set(d_58439, NM(110), Value(t126632), SITE(85886)); t126632; });
if ((to_58442 >= all6_58441)) {
{
(void)({ const Value t126633 = self; ({ const Value t126634[] = {q2_58440, d_58439}; invoke(t126633, NM(1034), SITE(85887), t126634, uint32_t(2)); }); });
(void)({ const Value t126635 = null; set(self, NM(2870), t126635, SITE(85888)); t126635; });
}
}
}
}
while (truthy(({ const Value t126638 = ({ const Value t126636 = get(self, NM(1915), SITE(85889)); !truthy(t126636) ? t126636 : Value((left_58435 > 0.0)); }); !truthy(t126638) ? t126638 : Value((({ const double t126637 = guard2_58436; guard2_58436 = (t126637 + 1.0); t126637; }) < 4000.0)); }))) {
{
Value j_58443 = get(self, NM(1915), SITE(85890)); Value r_58444 = ({ const Value t126639 = get(j_58443, NM(236), SITE(85891)); invoke(t126639, NM(494), SITE(85892), nullptr, uint32_t(0)); });
if (!truthy(get(r_58444, NM(860), SITE(85893)))) {
{
(void)(left_58435 = ({ double t126641 = left_58435; (t126641 - ({ Value t126640 = get(r_58444, NM(495), SITE(85894)); (num(t126640) * num(get(get(get(j_58443, NM(554), SITE(85895)), NM(841), SITE(85896)), NM(525), SITE(85897)))); })); }));
continue;
}
}
Value q2_58445 = get(j_58443, NM(554), SITE(85898));
(void)({ const Value t126642 = self; const Value t126644 = get(t126642, NM(1444), SITE(85899)); const Value t126645 = add(t126644, Value(({ Value t126646 = get(q2_58445, NM(619), SITE(85900)); (num(t126646) * num(get(q2_58445, NM(1153), SITE(85901)))); }))); set(t126642, NM(1444), t126645, SITE(85902)); t126645; });
if (truthy(get(j_58443, NM(494), SITE(85903)))) {
{
(void)({ const Value t126647 = get(r_58444, NM(495), SITE(85904)); set(q2_58445, NM(96), t126647, SITE(85905)); t126647; });
(void)({ const Value t126648 = get(self, NM(123), SITE(85906)); set(q2_58445, NM(100), t126648, SITE(85907)); t126648; });
}
} else {
{
(void)({ const Value t126649 = get(r_58444, NM(495), SITE(85908)); set(q2_58445, NM(95), t126649, SITE(85909)); t126649; });
(void)({ const Value t126650 = get(self, NM(115), SITE(85910)); set(q2_58445, NM(53), t126650, SITE(85911)); t126650; });
}
}
(void)({ const Value t126651 = null; set(self, NM(1915), t126651, SITE(85912)); t126651; });
}
}
(void)({ const bool t126656 = !!truthy(({ const Value t126655 = ({ const Value t126653 = ({ const Value t126652 = get(self, NM(2871), SITE(85913)); truthy(t126652) ? t126652 : get(self, NM(2870), SITE(85914)); }); truthy(t126653) ? t126653 : get(self, NM(385), SITE(85915)); }); truthy(t126655) ? t126655 : ({ const Value t126654 = get(self, NM(1915), SITE(85916)); !truthy(t126654) ? t126654 : Value(!truthy(get(get(self, NM(1915), SITE(85917)), NM(494), SITE(85918)))); }); })); set(self, NM(923), Value(t126656), SITE(85919)); t126656; });
(void)({ const Value t126657 = null; set(self, NM(2871), t126657, SITE(85920)); t126657; });
(void)({ const double t126658 = 0.0; set(self, NM(2314), Value(t126658), SITE(85921)); t126658; });
(void)({ const Value t126659 = null; set(self, NM(385), t126659, SITE(85922)); t126659; });
(void)({ const double t126660 = 0.0; set(self, NM(1136), Value(t126660), SITE(85923)); t126660; });
if (((Jmod(num(get(self, NM(115), SITE(85924))), 40.0) == 0.0) || ({ Value t126661 = get(self, NM(1444), SITE(85925)); less(t126661, Value(G.MOST6_1436), 1); }))) {
{
for (Walk t126662(get(self, NM(440), SITE(85926))); t126662.next();) { const Value t126663 = listOf(t126662.now()); Value k_58446 = element(t126663, 0.0); Value q2_58447 = element(t126663, 1.0);
if (({ Value t126666 = get(q2_58447, NM(2877), SITE(85927)); less(t126666, Value(({ Value t126665 = get(self, NM(115), SITE(85928)); (num(t126665) - (({ Value t126664 = get(self, NM(1444), SITE(85929)); less(t126664, Value(G.MOST6_1436), 1); }) ? 2.0 : 260.0)); })), 0); })) {
(void)({ const Value t126667 = self; ({ const Value t126668[] = {k_58446, q2_58447}; invoke(t126667, NM(913), SITE(85930), t126668, uint32_t(2)); }); });
}
}
}
}
return undefined;
}
// P14 49565
Value w9377(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_58891 = c.fn->held_()[0]; const Value y_58892 = c.fn->held_()[1];  Value col_58914 = c[0]; Value a2_58915 = c[1]; 
return ({ const Value t128338 = self; ({ const Value t128339[] = {K_58891, get(y_58892, NM(108), SITE(87393)), col_58914, a2_58915}; invoke(t128338, NM(267), SITE(87394), t128339, uint32_t(4)); }); });
}
// function 49659
Value w9384(const Call& c) { (void)c;   const Value P14_58900 = c.fn->held_()[0]; const Value c2_58895 = c.fn->held_()[1]; const double side7_58913 = num(c.fn->held_()[2]); const Value fallen_58912 = c.fn->held_()[3]; const Value st4_58903 = c.fn->held_()[4]; const bool white2_58910 = truthy(c.fn->held_()[5]); const Value snow2_58911 = c.fn->held_()[6];   
(void)({ const Value t128471 = ({ const Value t128470[] = {listed({Value(222.0), Value(222.0), Value(214.0)})}; call(P14_58900, undefined, t128470, uint32_t(1)); }); set(c2_58895, NM(25), t128471, SITE(87467)); t128471; });
(void)({ const Value t128472 = c2_58895; invoke(t128472, NM(31), SITE(87468), nullptr, uint32_t(0)); });
(void)({ const Value t128473 = c2_58895; ({ const Value t128474[] = {Value(({ double t128475 = (side7_58913 * num(fallen_58912)); (t128475 * (less(st4_58903, Value(0.55), 1) ? 1.6 : 0.05)); }))}; invoke(t128473, NM(556), SITE(87469), t128474, uint32_t(1)); }); });
(void)({ const Value t128476 = c2_58895; invoke(t128476, NM(159), SITE(87470), nullptr, uint32_t(0)); });
(void)({ const Value t128477 = c2_58895; ({ const Value t128478[] = {Value((-0.55)), Value(0.66), Value(1.1), Value(0.07)}; invoke(t128477, NM(214), SITE(87471), t128478, uint32_t(4)); }); });
(void)({ const Value t128479 = c2_58895; ({ const Value t128480[] = {Value(0.0), Value(0.66)}; invoke(t128479, NM(166), SITE(87472), t128480, uint32_t(2)); }); });
(void)({ const Value t128481 = c2_58895; ({ const Value t128482[] = {Value(0.0), Value(0.0)}; invoke(t128481, NM(165), SITE(87473), t128482, uint32_t(2)); }); });
(void)({ const Value t128483 = c2_58895; ({ const Value t128484[] = {Value((-0.3)), Value(0.0)}; invoke(t128483, NM(166), SITE(87474), t128484, uint32_t(2)); }); });
(void)({ const Value t128485 = c2_58895; ({ const Value t128486[] = {Value(0.3), Value(0.0)}; invoke(t128485, NM(165), SITE(87475), t128486, uint32_t(2)); }); });
(void)({ const Value t128487 = c2_58895; invoke(t128487, NM(161), SITE(87476), nullptr, uint32_t(0)); });
(void)({ const Value t128488 = c2_58895; invoke(t128488, NM(163), SITE(87477), nullptr, uint32_t(0)); });
(void)({ const Value t128489 = c2_58895; invoke(t128489, NM(38), SITE(87478), nullptr, uint32_t(0)); });
if (white2_58910) {
{
(void)({ const Value t128490 = snow2_58911; set(c2_58895, NM(25), t128490, SITE(87479)); t128490; });
(void)({ const Value t128491 = c2_58895; invoke(t128491, NM(159), SITE(87480), nullptr, uint32_t(0)); });
(void)({ const Value t128492 = c2_58895; ({ const Value t128493[] = {Value((-0.55)), Value(0.73)}; invoke(t128492, NM(166), SITE(87481), t128493, uint32_t(2)); }); });
(void)({ const Value t128494 = c2_58895; ({ const Value t128495[] = {Value(0.0), Value(1.05), Value(0.55), Value(0.73)}; invoke(t128494, NM(212), SITE(87482), t128495, uint32_t(4)); }); });
(void)({ const Value t128496 = c2_58895; invoke(t128496, NM(161), SITE(87483), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// wake 50703
Value w9469(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59613 = c[0]; Value X_59614 = c[1]; Value Y_59615 = c[2]; Value m3_59616 = c[3]; Value len2_59617 = c[4]; 
const Value t130049 = K_59613; needObject(t130049); Value c2_59618 = get(t130049, NM(128), SITE(88819)); Value css12_59619 = get(t130049, NM(233), SITE(88820)); Value mixc16_59620 = get(t130049, NM(234), SITE(88821)); Value L3_59621 = get(t130049, NM(171), SITE(88822)); Value here3_59622 = get(t130049, NM(120), SITE(88823)); Value v_59623 = get(t130049, NM(167), SITE(88824)); Value WHITE32_59624 = get(t130049, NM(1023), SITE(88825)); Value time_59625 = get(t130049, NM(123), SITE(88826)); Value LAMP7_59626 = get(t130049, NM(1330), SITE(88827)); Value W8_59627 = get(self, NM(770), SITE(88828)); Value mm_59628 = ({ const Value t130050 = get(W8_59627, NM(2910), SITE(88829)); truthy(t130050) ? t130050 : Value(0.0); }); Value cloud2_59629 = ({ const Value t130051[] = {get(L3_59621, NM(274), SITE(88830)), WHITE32_59624, Value((0.3 + (0.2 * num(get(L3_59621, NM(263), SITE(88831))))))}; call(mixc16_59620, undefined, t130051, uint32_t(3)); }); Value fast_59630 = ({ const Value t130052[] = {Value((num(v_59623) / 32.0))}; call(G.clamp4_222, undefined, t130052, uint32_t(1)); });
if (truthy(get(here3_59622, NM(453), SITE(88832)))) {
return undefined;
}
(void)({ LAMP7_59626; undefined; });
if (((less(get(here3_59622, NM(488), SITE(88833)), Value(0.25), 1) && less(get(L3_59621, NM(203), SITE(88834)), Value(0.02), 1)) && less(get(K_59613, NM(1314), SITE(88835)), Value(0.02), 1))) {
(void)({ const Value t130053 = self; ({ const Value t130054[] = {K_59613, add(X_59614, Value(((num(len2_59617) * 0.46) * num(m3_59616)))), Value((num(X_59614) - ((num(len2_59617) * 0.46) * num(m3_59616)))), Y_59615, m3_59616}; invoke(t130053, NM(1098), SITE(88836), t130054, uint32_t(5)); }); });
}
if (less(v_59623, Value(3.0), 0)) {
return undefined;
}
Value deep4_59631 = ({ const Value t130055[] = {Value(((num(mm_59628) - 1.2) / 5.0))}; call(G.clamp4_222, undefined, t130055, uint32_t(1)); });
(void)({ const double t130058 = Jmax(({ Value t130057 = ({ const Value t130056 = get(self, NM(858), SITE(88837)); truthy(t130056) ? t130056 : Value(0.0); }); (num(t130057) * std::exp(((-num(get(self, NM(2413), SITE(88838)))) * 5.0))); }), num(deep4_59631)); set(self, NM(858), Value(t130058), SITE(88839)); t130058; });
if ((less(get(here3_59622, NM(488), SITE(88840)), Value(0.3), 1) && less(get(here3_59622, NM(2907), SITE(88841)), Value(0.5), 0))) {
{ double j_59632 = 0.0;
for (; (j_59632 < 5.0); (j_59632 = (j_59632 + 1.0))) {
{
Value go4_59633 = ({ double t130063 = ({ double t130061 = (num(time_59625) * 2.3); (t130061 * (0.8 + (0.4 * num(({ const Value t130060[] = {Value(j_59632), Value(94.0)}; call(G.hash_226, undefined, t130060, uint32_t(2)); }))))); }); add(Value(t130063), ({ const Value t130062[] = {Value(j_59632), Value(95.0)}; call(G.hash_226, undefined, t130062, uint32_t(2)); })); }); Value u_59634 = ({ const Value t130064[] = {go4_59633}; call(G.frac2_1478, undefined, t130064, uint32_t(1)); }); Value w_59635 = ({ const Value t130065[] = {Value(j_59632), Value(96.0), Value(std::floor(num(go4_59633)))}; call(G.hash_226, undefined, t130065, uint32_t(3)); });
(void)({ double t130073 = (num(X_59614) - (({ double t130066 = (num(len2_59617) * 0.4); (t130066 + ((num(u_59634) * num(v_59623)) * 0.17)); }) * num(m3_59616))); double t130074 = (num(Y_59615) - (({ double t130067 = (0.12 + (0.16 * num(w_59635))); (t130067 + ((0.3 + (0.5 * num(w_59635))) * num(u_59634))); }) * num(m3_59616))); double t130075 = (num(({ double t130069 = ({ double t130068 = (0.5 + (0.4 * num(w_59635))); (t130068 + (num(add(Value(1.1), w_59635)) * num(u_59634))); }); add(Value(t130069), get(self, NM(858), SITE(88842))); })) * num(m3_59616)); double t130076 = (({ double t130070 = (0.35 + (0.75 * num(u_59634))); (t130070 + (0.5 * num(get(self, NM(858), SITE(88843))))); }) * num(m3_59616)); f1760(c2_59618, Value(t130073), Value(t130074), Value(t130075), Value(t130076), cloud2_59629, Value(({ double t130072 = (({ double t130071 = (0.3 + (0.3 * num(get(self, NM(858), SITE(88844))))); (t130071 * (1.0 - num(u_59634))); }) * num(fast_59630)); (t130072 * num(get(here3_59622, NM(488), SITE(88845)))); }))); });
}
} }
}
if ((less(get(here3_59622, NM(2907), SITE(88846)), Value(0.15), 1) || less(get(here3_59622, NM(665), SITE(88847)), Value(0.12), 1))) {
{
Value col_59636 = (less(get(here3_59622, NM(2907), SITE(88851)), Value(0.15), 1) ? ({ const Value t130077[] = {get(L3_59621, NM(78), SITE(88848)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.25 + (0.7 * num(get(L3_59621, NM(263), SITE(88849))))))}; call(mixc16_59620, undefined, t130077, uint32_t(3)); }) : ({ const Value t130078 = L3_59621; ({ const Value t130079[] = {listed({Value(204.0), Value(160.0), Value(108.0)})}; invoke(t130078, NM(267), SITE(88850), t130079, uint32_t(1)); }); })); Value a2_59637 = (less(get(here3_59622, NM(2907), SITE(88854)), Value(0.15), 1) ? get(here3_59622, NM(2907), SITE(88852)) : get(here3_59622, NM(665), SITE(88853)));
{ double j_59638 = 0.0;
for (; (j_59638 < 6.0); (j_59638 = (j_59638 + 1.0))) {
{
Value go4_59639 = ({ double t130084 = ({ double t130082 = (num(time_59625) * 1.6); (t130082 * (0.8 + (0.4 * num(({ const Value t130081[] = {Value(j_59638), Value(97.0)}; call(G.hash_226, undefined, t130081, uint32_t(2)); }))))); }); add(Value(t130084), ({ const Value t130083[] = {Value(j_59638), Value(98.0)}; call(G.hash_226, undefined, t130083, uint32_t(2)); })); }); Value u_59640 = ({ const Value t130085[] = {go4_59639}; call(G.frac2_1478, undefined, t130085, uint32_t(1)); }); Value w_59641 = ({ const Value t130086[] = {Value(j_59638), Value(99.0), Value(std::floor(num(go4_59639)))}; call(G.hash_226, undefined, t130086, uint32_t(3)); });
(void)({ double t130091 = (num(X_59614) - (({ double t130087 = (num(len2_59617) * 0.42); (t130087 + ((num(u_59640) * num(v_59623)) * 0.24)); }) * num(m3_59616))); double t130092 = (num(Y_59615) - (({ double t130088 = (0.12 + (0.16 * num(w_59641))); (t130088 + ((0.4 + (0.8 * num(w_59641))) * num(u_59640))); }) * num(m3_59616))); double t130093 = (({ double t130089 = (0.4 + (0.4 * num(w_59641))); (t130089 + ((1.3 + (1.2 * num(w_59641))) * num(u_59640))); }) * num(m3_59616)); double t130094 = ((0.4 + (1.1 * num(u_59640))) * num(m3_59616)); f1760(c2_59618, Value(t130091), Value(t130092), Value(t130093), Value(t130094), col_59636, Value((({ double t130090 = (0.36 * num(a2_59637)); (t130090 * (1.0 - num(u_59640))); }) * num(fast_59630)))); });
}
} }
}
}
if (less(get(self, NM(858), SITE(88855)), Value(0.06), 1)) {
{
(void)({ const Value t130097 = ({ const Value t130095[] = {({ const Value t130096[] = {cloud2_59629, WHITE32_59624, Value(0.3)}; call(mixc16_59620, undefined, t130096, uint32_t(3)); }), Value((0.62 * Jmin(1.0, (num(get(self, NM(858), SITE(88856))) * 1.6))))}; call(css12_59619, undefined, t130095, uint32_t(2)); }); set(c2_59618, NM(158), t130097, SITE(88857)); t130097; });
(void)({ const double t130098 = 1.1; set(c2_59618, NM(162), Value(t130098), SITE(88858)); t130098; });
(void)({ const Value t130099 = c2_59618; invoke(t130099, NM(159), SITE(88859), nullptr, uint32_t(0)); });
for (Walk t130100(listed({listed({Value((num(len2_59617) * 0.3)), Value(1.0)}), listed({Value(((-num(len2_59617)) * 0.3)), Value(1.0)}), listed({Value(((-num(len2_59617)) * 0.3)), Value((-1.0))})})); t130100.next();) { const Value t130101 = listOf(t130100.now()); Value x02_59642 = element(t130101, 0.0); Value dir_59643 = element(t130101, 1.0);
{ double i_59644 = 0.0;
for (; (i_59644 < 9.0); (i_59644 = (i_59644 + 1.0))) {
{
Value go4_59645 = ({ double t130105 = (num(time_59625) * (2.5 + (1.3 * num(({ const Value t130103[] = {Value(i_59644), Value(4.0)}; call(G.hash_226, undefined, t130103, uint32_t(2)); }))))); add(Value(t130105), ({ const Value t130104[] = {Value(i_59644), Value(5.0)}; call(G.hash_226, undefined, t130104, uint32_t(2)); })); }); Value u_59646 = ({ const Value t130106[] = {go4_59645}; call(G.frac2_1478, undefined, t130106, uint32_t(1)); }); double a2_59647 = (0.25 + (1.05 * num(({ const Value t130107[] = {Value(i_59644), Value(3.0), Value((less(x02_59642, Value(0.0), 1) ? 1.0 : 2.0)), Value(std::floor(num(go4_59645)))}; call(G.hash_226, undefined, t130107, uint32_t(4)); })))); double p_59648 = ({ double t130108 = ((0.5 + (1.5 * num(get(self, NM(858), SITE(88860))))) * num(fast_59630)); (t130108 * num(add(Value(0.4), u_59646))); }); Value x_59649 = add(X_59614, Value(((num(x02_59642) - (less(dir_59643, Value(0.0), 1) ? 0.0 : 0.1)) * num(m3_59616)))); double dx_59650 = ({ double t130110 = ({ double t130109 = ((std::cos(a2_59647) * p_59648) * num(m3_59616)); (t130109 * (less(dir_59643, Value(0.0), 1) ? 0.55 : (-1.2))); }); (t130110 - (((num(u_59646) * num(v_59623)) * 0.012) * num(m3_59616))); }); double dy_59651 = ({ double t130111 = ((std::sin(a2_59647) * p_59648) * num(m3_59616)); (t130111 * (1.1 - (0.8 * num(u_59646)))); });
(void)({ const Value t130112 = c2_59618; ({ const Value t130113[] = {add(x_59649, Value((dx_59650 * 0.5))), Value((num(Y_59615) - (dy_59651 * 0.55)))}; invoke(t130112, NM(166), SITE(88861), t130113, uint32_t(2)); }); });
(void)({ const Value t130114 = c2_59618; ({ const Value t130115[] = {add(x_59649, Value(dx_59650)), Value((num(Y_59615) - dy_59651))}; invoke(t130114, NM(165), SITE(88862), t130115, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t130116 = c2_59618; invoke(t130116, NM(163), SITE(88863), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// drainer 51855
Value w9586(const Call& c) { (void)c;     Value p_60392 = c[0]; Value t_60393 = c[1]; 
(void)({ const Value t131688 = p_60392; ({ const Value t131689[] = {Value(0.0), Value(0.34), Value(0.4)}; invoke(t131688, NM(315), SITE(89912), t131689, uint32_t(3)); }); });
for (Walk t131690(listed({Value((-1.0)), Value(1.0)})); t131690.next();) { Value d_60394 = t131690.now();
(void)({ const Value t131691 = p_60392; ({ const Value t131692[] = {Value((num(d_60394) * 0.24)), Value(0.04), Value(0.04), TX(210)}; invoke(t131691, NM(112), SITE(89913), t131692, uint32_t(4)); }); });
}
(void)({ const Value t131693 = p_60392; ({ const Value t131694[] = {Value((-0.26)), Value(0.06), Value(0.52), Value(0.42), ({ const Value t131695 = p_60392; ({ const Value t131696[] = {Value((-0.26)), Value(0.0), Value(0.26), Value(0.0), listed({Value(0.0), TX(7133)}), listed({Value(0.4), TX(7011)}), listed({Value(1.0), TX(7134)})}; invoke(t131695, NM(236), SITE(89914), t131696, uint32_t(7)); }); }), Value(1.0), Value(0.05)}; invoke(t131693, NM(126), SITE(89915), t131694, uint32_t(7)); }); });
(void)({ const Value t131697 = p_60392; ({ const Value t131698[] = {Value((-0.03)), Value(0.48), Value(0.06), Value(0.5), TX(4307)}; invoke(t131697, NM(126), SITE(89916), t131698, uint32_t(5)); }); });
(void)({ const Value t131699 = p_60392; ({ const Value t131700[] = {listed({listed({Value((-0.2)), Value(1.12)}), listed({Value(0.2), Value(1.12)}), listed({Value(0.04), Value(0.95)}), listed({Value((-0.04)), Value(0.95)})}), TX(1636)}; invoke(t131699, NM(221), SITE(89917), t131700, uint32_t(2)); }); });
return undefined;
}
// pen3 52097
Value w9622(const Call& c) { Globals& G = *now_; (void)c;     Value x_60473 = c[0]; Value k_60474 = c[1]; 
return ({ const Value t131850[] = {x_60473, k_60474}; construct(G.Pen2_1496, t131850, uint32_t(2)); });
}
// curve 53555
Value w9698(const Call& c) { Globals& G = *now_; (void)c;     Value X_60860 = c[0]; Value Y_60861 = c[1]; Value x_60862 = c[2]; 
Value i_60863 = ({ const Value t132554[] = {X_60860, x_60862, G.W4_1643}; call(G.near4_1642, undefined, t132554, uint32_t(3)); }); Value n3_60864 = lengthOf(element(Y_60861, 0.0), SITE(90464)); Value out10_60865 = ({ const Value t132556 = ({ const Value t132555[] = {n3_60864}; construct(global(NM(154), SITE(90465)), t132555, uint32_t(1)); }); ({ const Value t132557[] = {Value(0.0)}; invoke(t132556, NM(161), SITE(90466), t132557, uint32_t(1)); }); });
{ double k_60866 = 0.0;
for (; (k_60866 < 4.0); (k_60866 = (k_60866 + 1.0))) {
{
Value w_60867 = ({ Value t132559 = G.W4_1643; element(t132559, k_60866); }); double j_60868 = ({ double t132560 = (num(i_60863) - 1.0); (t132560 + k_60866); });
if (truthy(w_60867)) {
{ double e_60869 = 0.0;
for (; less(Value(e_60869), n3_60864, 0); (e_60869 = (e_60869 + 1.0))) {
(void)({ const Value t132562 = out10_60865; const Value t132563 = Value(e_60869); const Value t132564 = element(t132562, t132563); const Value t132565 = add(t132564, Value((num(w_60867) * num(({ Value t132566 = element(Y_60861, j_60868); element(t132566, e_60869); }))))); put(t132562, t132563, t132565); t132565; });
} }
}
}
} }
return out10_60865;
}
// constructor 53950
Value w9718(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t132664 = 0.0; set(self, NM(95), Value(t132664), SITE(90478)); t132664; });
(void)({ const double t132665 = 0.0; set(self, NM(77), Value(t132665), SITE(90479)); t132665; });
(void)({ const double t132666 = 0.0; set(self, NM(122), Value(t132666), SITE(90480)); t132666; });
return self;
}
// old 54141
Value w9735(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_60973 = c[0]; 
Value a2_60974 = get(e_60973, NM(2957), SITE(90597)); Value b_60975 = get(self, NM(2957), SITE(90598));
{ double i_60976 = 0.0;
for (; ({ double t132812 = i_60976; less(Value(t132812), lengthOf(b_60975, SITE(90599)), 0); }); (i_60976 = (i_60976 + 1.0))) {
if (((({ Value t132813 = element(a2_60974, i_60976); (num(t132813) - num(element(b_60975, i_60976))); }) > 1.2) || (({ Value t132814 = element(b_60975, i_60976); (num(t132814) - num(element(a2_60974, i_60976))); }) > 1.2))) {
return Value(true);
}
} }
return Value((std::fabs((({ Value t132815 = get(e_60973, NM(235), SITE(90600)); (num(t132815) / num(get(e_60973, NM(2958), SITE(90601)))); }) - 1.0)) > 0.012));
}
// mat5 60123
Value f9873(Value q2_61963, Value a2_61964, Value css12_61958, Value mixc16_61959, Value K_61956, Value z_61957, Value L3_61960, double dark5_61961) { if (missing(a2_61964)) a2_61964 = Value(1.0); 
return ({ const Value t135238[] = {({ const Value t135239[] = {({ const Value t135240 = K_61956; ({ const Value t135241[] = {z_61957, ({ const Value t135242 = L3_61960; ({ const Value t135243[] = {q2_61963}; invoke(t135242, NM(267), SITE(92109), t135243, uint32_t(1)); }); })}; invoke(t135240, NM(284), SITE(92110), t135241, uint32_t(2)); }); }), get(L3_61960, NM(78), SITE(92111)), Value(dark5_61961)}; call(mixc16_61959, undefined, t135239, uint32_t(3)); }), a2_61964}; call(css12_61958, undefined, t135238, uint32_t(2)); });
}
Value w9873(const Call& c) { (void)c; const Value css12_61958 = c.fn->held_()[0]; const Value mixc16_61959 = c.fn->held_()[1]; const Value K_61956 = c.fn->held_()[2]; const Value z_61957 = c.fn->held_()[3]; const Value L3_61960 = c.fn->held_()[4]; const double dark5_61961 = num(c.fn->held_()[5]); return Value(f9873(c[0], c[1], css12_61958, mixc16_61959, K_61956, z_61957, L3_61960, dark5_61961)); }
// h4 60325
Value f9904(double n3_62087, Value sd_62084) { Globals& G = *now_; 
return ({ const Value t135646[] = {sd_62084, Value(n3_62087)}; call(G.hash_226, undefined, t135646, uint32_t(2)); });
}
// overlift 60374
Value w9908(const Call& c) { Globals& G = *now_; (void)c;     Value K_62109 = c[0]; Value i_62110 = c[1]; 
(void)({ const Value t135651[] = {K_62109, i_62110, Value(100.0), Value(940.0)}; call(G.lift_1799, undefined, t135651, uint32_t(4)); });
return undefined;
}
// species 60921
Value w9989(const Call& c) { Globals& G = *now_; (void)c;     Value r_62455 = c[0]; Value d_62456 = c[1]; Value H6_62457 = c[2]; 
return (less(r_62455, Value(0.5), 0) ? listed({TX(82), Value(8.0), Value(16.0)}) : (less(r_62455, Value(0.74), 0) ? (less(H6_62457, add(get(G.LEVEL3_1816, NM(1513), SITE(92799)), Value(110.0)), 1) ? listed({TX(105), Value(12.0), Value(22.0)}) : listed({TX(7355), Value(11.0), Value(19.0)})) : (less(r_62455, Value(0.84), 0) ? (less(H6_62457, add(get(G.LEVEL3_1816, NM(1513), SITE(92800)), Value(110.0)), 1) ? listed({TX(82), Value(7.0), Value(13.0)}) : listed({TX(106), Value(10.0), Value(16.0)})) : listed({TX(88), Value(1.2), Value(3.0)}))));
}
// species 61065
Value w9993(const Call& c) { (void)c;     Value r_62461 = c[0]; 
return (less(r_62461, Value(0.16), 0) ? listed({TX(1774), Value(4.0), Value(9.0)}) : (less(r_62461, Value(0.4), 0) ? listed({TX(7356), Value(0.8), Value(1.8)}) : listed({TX(110), Value(0.7), Value(3.4)})));
}
// function 61120
Value w10002(const Call& c) { (void)c;     Value e_62472 = c[0]; 
return Value(less(get(e_62472, NM(332), SITE(92812)), Value(0.5), 1));
}
// neonText 62131
Value w10106(const Call& c) { Globals& G = *now_; (void)c;     Value K_62929 = c[0]; Value P14_62930 = c[1]; Value t_62931 = c[2]; Value a2_62932 = c[3]; Value b_62933 = c[4]; Value h4_62934 = c[5]; Value col_62935 = c[6]; Value t137302 = c[7]; if (t137302.undef()) t137302 = Value(1.0); Value on13_62936 = t137302; Value t137303 = c[8]; if (t137303.undef()) t137303 = TX(11); Value al_62937 = t137303; 
double n3_62938 = (num(get(get(K_62929, NM(171), SITE(93406)), NM(203), SITE(93407))) * num(on13_62936)); const Value t137304 = K_62929; needObject(t137304); Value c2_62939 = get(t137304, NM(128), SITE(93408));
if (((num(h4_62934) * num(get(P14_62930, NM(235), SITE(93409)))) < 3.4)) {
return undefined;
}
(void)({ const Value t137307 = ({ const Value t137305 = K_62929; ({ const Value t137306[] = {Value((num(h4_62934) * num(get(P14_62930, NM(235), SITE(93410))))), Value(700.0)}; invoke(t137305, NM(283), SITE(93411), t137306, uint32_t(2)); }); }); set(c2_62939, NM(24), t137307, SITE(93412)); t137307; });
(void)({ const Value t137308 = al_62937; set(c2_62939, NM(28), t137308, SITE(93413)); t137308; });
Value q2_62940 = ({ const Value t137309[] = {Value(n3_62938), Value(0.02), Value(0.4)}; call(G.ease_225, undefined, t137309, uint32_t(3)); });
if ((n3_62938 > 0.02)) {
{
(void)({ const Value t137312 = ({ const Value t137310 = K_62929; ({ const Value t137311[] = {col_62935, Value((0.3 * n3_62938))}; invoke(t137310, NM(233), SITE(93414), t137311, uint32_t(2)); }); }); set(c2_62939, NM(158), t137312, SITE(93415)); t137312; });
(void)({ const double t137313 = 3.0; set(c2_62939, NM(162), Value(t137313), SITE(93416)); t137313; });
(void)({ const Value t137314 = c2_62939; ({ const Value t137315[] = {t_62931, ({ const Value t137316 = P14_62930; ({ const Value t137317[] = {a2_62932}; invoke(t137316, NM(83), SITE(93417), t137317, uint32_t(1)); }); }), ({ const Value t137318 = P14_62930; ({ const Value t137319[] = {b_62933}; invoke(t137318, NM(241), SITE(93418), t137319, uint32_t(1)); }); })}; invoke(t137314, NM(1740), SITE(93419), t137315, uint32_t(3)); }); });
}
}
(void)({ const Value t137332 = ({ const Value t137320 = K_62929; ({ const Value t137321[] = {({ const Value t137322 = K_62929; ({ const Value t137323[] = {({ const Value t137324 = K_62929; ({ const Value t137325[] = {({ const Value t137326 = get(K_62929, NM(171), SITE(93420)); ({ const Value t137327[] = {({ const Value t137328 = K_62929; ({ const Value t137329[] = {col_62935, G.WHITE9_1885, Value(0.3)}; invoke(t137328, NM(234), SITE(93421), t137329, uint32_t(3)); }); })}; invoke(t137326, NM(267), SITE(93422), t137327, uint32_t(1)); }); }), get(get(K_62929, NM(171), SITE(93423)), NM(78), SITE(93424)), Value(0.15)}; invoke(t137324, NM(234), SITE(93425), t137325, uint32_t(3)); }); }), ({ const Value t137330 = K_62929; ({ const Value t137331[] = {col_62935, G.WHITE9_1885, Value(0.45)}; invoke(t137330, NM(234), SITE(93426), t137331, uint32_t(3)); }); }), q2_62940}; invoke(t137322, NM(234), SITE(93427), t137323, uint32_t(3)); }); }), Value((1.0 - ((num(q2_62940) * 0.7) * (1.0 - n3_62938))))}; invoke(t137320, NM(233), SITE(93428), t137321, uint32_t(2)); }); }); set(c2_62939, NM(25), t137332, SITE(93429)); t137332; });
(void)({ const Value t137333 = c2_62939; ({ const Value t137334[] = {t_62931, ({ const Value t137335 = P14_62930; ({ const Value t137336[] = {a2_62932}; invoke(t137335, NM(83), SITE(93430), t137336, uint32_t(1)); }); }), ({ const Value t137337 = P14_62930; ({ const Value t137338[] = {b_62933}; invoke(t137337, NM(241), SITE(93431), t137338, uint32_t(1)); }); })}; invoke(t137333, NM(29), SITE(93432), t137334, uint32_t(3)); }); });
(void)({ const Value t137339 = TX(12); set(c2_62939, NM(28), t137339, SITE(93433)); t137339; });
(void)({ const double t137340 = 1.0; set(c2_62939, NM(162), Value(t137340), SITE(93434)); t137340; });
return undefined;
}
// stall 63469
Value w10224(const Call& c) { Globals& G = *now_; (void)c;     Value K_63613 = c[0]; Value q2_63614 = c[1]; Value T4_63615 = c[2]; 
Value P14_63616 = ({ const Value t139350[] = {K_63613, q2_63614, T4_63615}; call(G.straight_1929, undefined, t139350, uint32_t(3)); }); Value wood4_63617 = ({ const Value t139351 = T4_63615; ({ const Value t139352[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; invoke(t139351, NM(161), SITE(94683), t139352, uint32_t(1)); }); });
(void)({ const Value t139353 = P14_63616; ({ const Value t139354[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.2)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.4)})}), listed({listed({Value((-0.2)), Value(0.0)}), listed({Value((-0.2)), Value(2.3)})})}), wood4_63617, Value(Jmax(1.5, (0.09 * num(get(T4_63615, NM(235), SITE(94684))))))}; invoke(t139353, NM(246), SITE(94685), t139354, uint32_t(3)); }); });
(void)({ const Value t139355 = P14_63616; ({ const Value t139356[] = {listed({listed({Value((-2.9)), Value(2.1)}), listed({Value((-2.8)), Value(2.45)}), listed({Value(2.9), Value(2.7)}), listed({Value(2.9), Value(2.3)})}), ({ const Value t139357 = T4_63615; ({ const Value t139358[] = {listed({Value(150.0), Value(132.0), Value(96.0)})}; invoke(t139357, NM(161), SITE(94686), t139358, uint32_t(1)); }); })}; invoke(t139355, NM(245), SITE(94687), t139356, uint32_t(2)); }); });
(void)({ const Value t139359 = P14_63616; ({ const Value t139360[] = {Value((-2.2)), Value(0.7), Value(4.4), Value(0.1), wood4_63617}; invoke(t139359, NM(82), SITE(94688), t139360, uint32_t(5)); }); });
{ double e_63618 = 0.0;
for (; (e_63618 < 5.0); (e_63618 = (e_63618 + 1.0))) {
(void)({ const Value t139362 = P14_63616; ({ const Value t139363[] = {Value(((-2.0) + (e_63618 * 0.84))), Value(0.0), Value(0.5), Value(0.74), ({ const Value t139364 = T4_63615; ({ const Value t139365[] = {({ Value t139366 = listed({listed({Value(164.0), Value(60.0), Value(48.0)}), listed({Value(60.0), Value(112.0), Value(128.0)}), listed({Value(206.0), Value(160.0), Value(84.0)})}); element(t139366, Jmod(e_63618, 3.0)); })}; invoke(t139364, NM(161), SITE(94689), t139365, uint32_t(1)); }); }), Value(false)}; invoke(t139362, NM(82), SITE(94690), t139363, uint32_t(6)); }); });
} }
{ double e_63619 = 0.0;
for (; (e_63619 < 9.0); (e_63619 = (e_63619 + 1.0))) {
(void)({ const Value t139368 = P14_63616; ({ const Value t139369[] = {Value(((-1.9) + (e_63619 * 0.46))), Value(0.86), Value(0.06), ({ const Value t139370 = T4_63615; ({ const Value t139371[] = {(truthy(double(i32(e_63619) & i32(1.0))) ? listed({Value(92.0), Value(186.0), Value(184.0)}) : listed({Value(220.0), Value(214.0), Value(200.0)}))}; invoke(t139370, NM(161), SITE(94691), t139371, uint32_t(1)); }); })}; invoke(t139368, NM(231), SITE(94692), t139369, uint32_t(4)); }); });
} }
(void)({ const Value t139372 = P14_63616; ({ const Value t139373[] = {Value(0.4), Value(1.1), Value(1.5), Value(0.9), ({ const Value t139374 = T4_63615; ({ const Value t139375[] = {listed({Value(164.0), Value(62.0), Value(48.0)})}; invoke(t139374, NM(161), SITE(94693), t139375, uint32_t(1)); }); })}; invoke(t139372, NM(82), SITE(94694), t139373, uint32_t(5)); }); });
(void)({ const Value t139376 = P14_63616; ({ const Value t139377[] = {listed({listed({listed({Value(0.4), Value(1.55)}), listed({Value(1.15), Value(1.9)}), listed({Value(1.9), Value(1.55)}), listed({Value(1.15), Value(1.2)}), listed({Value(0.4), Value(1.55)})})}), ({ const Value t139378 = T4_63615; ({ const Value t139379[] = {listed({Value(224.0), Value(208.0), Value(172.0)})}; invoke(t139378, NM(161), SITE(94695), t139379, uint32_t(1)); }); }), Value(1.2)}; invoke(t139376, NM(246), SITE(94696), t139377, uint32_t(3)); }); });
(void)({ const Value t139380 = K_63613; ({ const Value t139381[] = {Value((num(get(q2_63614, NM(77), SITE(94697))) - 1.2)), add(get(q2_63614, NM(108), SITE(94698)), Value(0.5)), ({ Obj* t139382 = object(4); copyInto(t139382, ({ const Value t139383 = K_63613; ({ const Value t139384[] = {get(q2_63614, NM(110), SITE(94699))}; invoke(t139383, NM(353), SITE(94700), t139384, uint32_t(1)); }); })); t139382->put(NM(132), TX(448)); t139382->put(NM(113), TX(866)); t139382->put(NM(538), TX(928)); Value{t139382}; })}; invoke(t139380, NM(125), SITE(94701), t139381, uint32_t(3)); }); });
if (less(({ const Value t139385 = T4_63615; ({ const Value t139386[] = {Value(1.0)}; invoke(t139385, NM(126), SITE(94702), t139386, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t139387 = K_63613; ({ const Value t139388[] = {add(get(q2_63614, NM(77), SITE(94703)), Value(3.4)), Value((num(get(q2_63614, NM(108), SITE(94704))) - 0.4)), ({ Obj* t139389 = object(3); copyInto(t139389, ({ const Value t139390 = K_63613; ({ const Value t139391[] = {add(get(q2_63614, NM(110), SITE(94705)), Value(9.0))}; invoke(t139390, NM(353), SITE(94706), t139391, uint32_t(1)); }); })); t139389->put(NM(114), Value((-1.0))); t139389->put(NM(57), TX(624)); Value{t139389}; })}; invoke(t139387, NM(125), SITE(94707), t139388, uint32_t(3)); }); });
}
return undefined;
}
// room 63784
Value w10243(const Call& c) { (void)c;      
return made(SHAPE(1614), {Value((-6.8)), Value(7.8), Value(2.75), listed({listed({Value((-6.3)), Value(0.7), Value(4.9), Value(1.9), Value(2.0)}), listed({Value(1.0), Value(0.7), Value(5.2), Value(1.9), Value(2.0)})}), listed({Value((-0.75)), Value(1.35), Value(2.35), TX(90)}), listed({Value(196.0), Value(160.0), Value(116.0)}), listed({Value(126.0), Value(98.0), Value(72.0)}), listed({Value(112.0), Value(78.0), Value(52.0)}), listed({Value(150.0), Value(60.0), Value(46.0)})});
}
// slickrock 63867
Value w10263(const Call& c) { Globals& G = *now_; (void)c;     Value X_63817 = c[0]; Value z_63818 = c[1]; Value base10_63819 = c[2]; Value k_63820 = c[3]; Value sd_63821 = c[4]; 
double off3_63822 = Jmax(0.0, (num(z_63818) - 36.0)); Value q2_63823 = ({ const Value t139873[] = {sd_63821, add(Value(1440.0), k_63820), Value((num(X_63817) / ((num(z_63818) * 0.16) + 50.0)))}; call(G.noise_227, undefined, t139873, uint32_t(3)); }); Value R3_63824 = ({ const Value t139874[] = {sd_63821, add(Value(1430.0), k_63820), Value((num(X_63817) / ((num(z_63818) * 0.9) + 300.0)))}; call(G.noise_227, undefined, t139874, uint32_t(3)); });
if (less(z_63818, Value(400.0), 0)) {
return Value(({ Value t139877 = ({ Value t139875 = add(base10_63819, Value((off3_63822 * (0.012 + (0.03 * num(R3_63824)))))); add(t139875, Value(((0.6 + (off3_63822 * 0.012)) * num(q2_63823)))); }); (num(t139877) - (1.6 * num(({ const Value t139876[] = {Value(off3_63822), Value(0.0), Value(30.0)}; call(G.ease_225, undefined, t139876, uint32_t(3)); })))); }));
}
Value H6_63825 = ({ const Value t139878 = element(G.WALL_1952, z_63818); !t139878.none() ? t139878 : Value((less(z_63818, Value(700.0), 0) ? 17.0 : (less(z_63818, Value(1300.0), 0) ? 40.0 : (less(z_63818, Value(2600.0), 0) ? 92.0 : (less(z_63818, Value(5000.0), 0) ? 170.0 : (less(z_63818, Value(9000.0), 0) ? 260.0 : (less(z_63818, Value(20000.0), 0) ? 420.0 : 700.0))))))); }); Value M7_63826 = ({ const Value t139879[] = {sd_63821, X_63817, z_63818}; call(G.mesa2_1951, undefined, t139879, uint32_t(3)); }); double up6_63827 = (0.74 + (0.5 * num(add(Value(0.5), ({ const Value t139880[] = {sd_63821, add(Value(1764.0), k_63820), Value((num(X_63817) / ((num(z_63818) * 0.7) + 200.0)))}; call(G.noise_227, undefined, t139880, uint32_t(3)); })))));
return ({ Value t139886 = ({ Value t139883 = ({ Value t139882 = ({ Value t139881 = add(base10_63819, Value((off3_63822 * 0.01))); add(t139881, Value((6.0 * num(R3_63824)))); }); add(t139882, Value((1.6 * num(q2_63823)))); }); add(t139883, Value(((num(H6_63825) * num(M7_63826)) * up6_63827))); }); add(t139886, Value((({ double t139885 = (num(H6_63825) * 0.12); (t139885 * Jmax(0.0, num(({ const Value t139884[] = {sd_63821, add(Value(1766.0), k_63820), Value((num(X_63817) / ((num(z_63818) * 0.06) + 20.0)))}; call(G.noise_227, undefined, t139884, uint32_t(3)); })))); }) * num(M7_63826)))); });
}
// function 64428
Value w10302(const Call& c) { (void)c;     Value a2_64006 = c[0]; Value b_64007 = c[1]; 
return Value(({ Value t140138 = element(a2_64006, 0.0); (num(t140138) - num(element(b_64007, 0.0))); }));
}
// species 65155
Value w10349(const Call& c) { (void)c;     Value r_64106 = c[0]; 
return (less(r_64106, Value(0.7), 0) ? listed({TX(1829), Value(0.3), Value(0.8)}) : listed({TX(110), Value(0.5), Value(1.6)}));
}
// function 65713
Value w10383(const Call& c) { (void)c;   const Value K_64219 = c.fn->held_()[0]; const Value z_64221 = c.fn->held_()[1];  Value X_64228 = c[0]; 
return ({ const Value t140413 = get(K_64219, NM(78), SITE(95301)); ({ const Value t140414[] = {X_64228, z_64221}; invoke(t140413, NM(53), SITE(95302), t140414, uint32_t(2)); }); });
}
// function 66566
Value w10466(const Call& c) { (void)c;   const Value a2_64768 = c.fn->held_()[0];  Value e_64769 = c[0]; 
return listed({listed({Value((num(a2_64768) - (0.6 * std::cos((num(e_64769) * 1.047))))), Value((0.6 - (0.6 * std::sin((num(e_64769) * 1.047)))))}), listed({add(a2_64768, Value((0.6 * std::cos((num(e_64769) * 1.047))))), Value((0.6 + (0.6 * std::sin((num(e_64769) * 1.047)))))})});
}
// chair 67174
Value w10523(const Call& c) { (void)c;     Value K_65131 = c[0]; Value X_65132 = c[1]; Value z_65133 = c[2]; Value d_65134 = c[3]; Value t143033 = c[4]; if (t143033.undef()) t143033 = Value(0.0); Value i_65135 = t143033; 
const Value t143034 = K_65131; needObject(t143034); Value c2_65136 = get(t143034, NM(128), SITE(96856)); double m3_65137 = ({ Value t143035 = get(K_65131, NM(181), SITE(96857)); (num(t143035) / num(add(z_65133, get(K_65131, NM(285), SITE(96858))))); }); Value x_65138 = ({ const Value t143036 = K_65131; ({ const Value t143037[] = {X_65132, z_65133}; invoke(t143036, NM(296), SITE(96859), t143037, uint32_t(2)); }); }); Value y_65139 = (less(z_65133, Value(52.0), 0) ? ({ const Value t143038 = K_65131; ({ const Value t143039[] = {({ const Value t143040 = get(K_65131, NM(119), SITE(96860)); ({ const Value t143041[] = {X_65132}; invoke(t143040, NM(40), SITE(96861), t143041, uint32_t(1)); }); }), z_65133}; invoke(t143038, NM(297), SITE(96862), t143039, uint32_t(2)); }); }) : add(({ const Value t143042 = K_65131; ({ const Value t143043[] = {({ const Value t143044 = get(K_65131, NM(78), SITE(96863)); ({ const Value t143045[] = {X_65132, z_65133}; invoke(t143044, NM(53), SITE(96864), t143045, uint32_t(2)); }); }), z_65133}; invoke(t143042, NM(297), SITE(96865), t143043, uint32_t(2)); }); }), Value(1.0))); Value q2_65140 = element(listed({listed({Value(176.0), Value(70.0), Value(54.0)}), listed({Value(70.0), Value(100.0), Value(130.0)}), listed({Value(96.0), Value(116.0), Value(76.0)}), listed({Value(196.0), Value(156.0), Value(84.0)})}), double(i32(std::fabs(num(i_65135))) & i32(3.0)));
(void)({ const Value t143046 = c2_65136; invoke(t143046, NM(31), SITE(96866), nullptr, uint32_t(0)); });
(void)({ const Value t143047 = TX(82); set(c2_65136, NM(157), t143047, SITE(96867)); t143047; });
(void)({ Value t143048 = listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.34), Value(0.42)})}); f10524(t143048, Jmax(0.7, (0.035 * m3_65137)), listed({Value(120.0), Value(122.0), Value(122.0)}), c2_65136, x_65138, d_65134, m3_65137, y_65139, K_65131); });
(void)({ Value t143049 = listed({listed({Value(0.3), Value(0.0)}), listed({Value((-0.2)), Value(0.42)})}); f10524(t143049, Jmax(0.7, (0.035 * m3_65137)), listed({Value(120.0), Value(122.0), Value(122.0)}), c2_65136, x_65138, d_65134, m3_65137, y_65139, K_65131); });
(void)f10524(listed({listed({Value((-0.3)), Value(0.92)}), listed({Value((-0.18)), Value(0.42)}), listed({Value(0.32), Value(0.42)})}), Jmax(1.1, (0.07 * m3_65137)), q2_65140, c2_65136, x_65138, d_65134, m3_65137, y_65139, K_65131);
(void)({ const Value t143050 = c2_65136; invoke(t143050, NM(38), SITE(96868), nullptr, uint32_t(0)); });
return undefined;
}
// ranger 68183
Value w10647(const Call& c) { Globals& G = *now_; (void)c;     Value K_65799 = c[0]; Value q2_65800 = c[1]; Value T4_65801 = c[2]; 
(void)({ const Value t144583[] = {K_65799, q2_65800, Value((-4.6)), TX(2056), Value(4.9), TX(2097)}; call(G.lying2_2073, undefined, t144583, uint32_t(6)); });
(void)({ const Value t144584[] = {K_65799, q2_65800, Value(0.2), made(SHAPE(1699), {Value(1.0), Value(2.0), TX(7867), TX(7868), TX(7869), TX(625)})}; call(G.one4_2068, undefined, t144584, uint32_t(4)); });
{ double e_65802 = 0.0;
for (; (e_65802 < 4.0); (e_65802 = (e_65802 + 1.0))) {
(void)({ const Value t144586[] = {K_65799, q2_65800, Value((2.0 + (e_65802 * 0.9))), made(SHAPE(1672), {Value((-1.0)), Value((((e_65802 == 1.0) || (e_65802 == 3.0)) ? 0.7 : 1.0)), ((e_65802 == 2.0) ? TX(624) : ({ 0.0; undefined; }))}), Value((e_65802 + 1.0))}; call(G.one4_2068, undefined, t144586, uint32_t(5)); });
} }
return undefined;
}
// photo 70736
Value w10930(const Call& c) { Globals& G = *now_; (void)c;     Value K_67207 = c[0]; Value q2_67208 = c[1]; Value T4_67209 = c[2]; 
(void)({ const Value t147804[] = {K_67207, q2_67208, made(SHAPE(1738), {({ Value t147807 = listed({TX(2056), TX(1974), TX(1051), TX(1959)}); element(t147807, double(i32((num(({ const Value t147805 = T4_67209; ({ const Value t147806[] = {Value(1.0)}; invoke(t147805, NM(126), SITE(99715), t147806, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value((num(get(q2_67208, NM(77), SITE(99716))) - 5.0)), Value(5.0), ({ Value t147810 = listed({TX(7984), TX(1975), TX(7975)}); element(t147810, double(i32((num(({ const Value t147808 = T4_67209; ({ const Value t147809[] = {Value(2.0)}; invoke(t147808, NM(126), SITE(99717), t147809, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })})}; call(G.van_2175, undefined, t147804, uint32_t(3)); });
{ double j_67210 = 0.0;
for (; ({ double t147814 = j_67210; (t147814 < (2.0 + double(i32((num(({ const Value t147812 = T4_67209; ({ const Value t147813[] = {Value(3.0)}; invoke(t147812, NM(126), SITE(99718), t147813, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_67210 = (j_67210 + 1.0))) {
(void)({ const Value t147815 = K_67207; ({ const Value t147816[] = {({ Value t147817 = get(q2_67208, NM(77), SITE(99719)); add(t147817, Value((j_67210 * 1.4))); }), ({ Value t147818 = get(q2_67208, NM(108), SITE(99720)); add(t147818, Value((0.3 * j_67210))); }), ({ Obj* t147819 = object(6); copyInto(t147819, ({ const Value t147820 = K_67207; ({ const Value t147821[] = {({ Value t147822 = get(q2_67208, NM(110), SITE(99721)); add(t147822, Value(j_67210)); })}; invoke(t147820, NM(353), SITE(99722), t147821, uint32_t(1)); }); })); t147819->put(NM(143), Value((less(({ const Value t147823 = T4_67209; ({ const Value t147824[] = {Value((6.0 + j_67210))}; invoke(t147823, NM(126), SITE(99723), t147824, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0))); t147819->put(NM(144), TX(1977)); t147819->put(NM(113), ((j_67210 == 1.0) ? TX(959) : TX(61))); t147819->put(NM(57), (truthy(j_67210) ? ({ 0.0; undefined; }) : TX(624))); t147819->put(NM(114), Value((truthy(j_67210) ? (-1.0) : 1.0))); Value{t147819}; })}; invoke(t147815, NM(125), SITE(99724), t147816, uint32_t(3)); }); });
} }
return undefined;
}
// baobab 70948
Value w10954(const Call& c) { Globals& G = *now_; (void)c;     Value K_67351 = c[0]; Value i_67352 = c[1]; Value T4_67353 = c[2]; 
if (!truthy(({ const Value t148114[] = {K_67351, i_67352, Value((-14.0)), Value(14.0)}; call(G.wide2_2182, undefined, t148114, uint32_t(4)); }))) {
return undefined;
}
Value P14_67354 = ({ const Value t148115[] = {K_67351, i_67352, T4_67353}; call(G.at5_2181, undefined, t148115, uint32_t(3)); }); double h4_67355 = (11.0 + (4.0 * num(({ const Value t148116 = T4_67353; ({ const Value t148117[] = {Value(1.0)}; invoke(t148116, NM(126), SITE(99921), t148117, uint32_t(1)); }); })))); double w_67356 = (2.1 + (0.8 * num(({ const Value t148118 = T4_67353; ({ const Value t148119[] = {Value(2.0)}; invoke(t148118, NM(126), SITE(99922), t148119, uint32_t(1)); }); })))); Value bark2_67357 = ({ const Value t148120 = T4_67353; ({ const Value t148121[] = {listed({Value(164.0), Value(132.0), Value(114.0)})}; invoke(t148120, NM(240), SITE(99923), t148121, uint32_t(1)); }); }); Value ends4_67359 = Value(array());
(void)({ Value t148123; t148123 = ({ const Value t148124 = T4_67353; const Value t148125 = get(t148124, NM(315), SITE(99924)); if (t148125.none()) goto L148122; ({ const Value t148126[] = {({ const Value t148127 = P14_67354; ({ const Value t148128[] = {Value(0.0)}; invoke(t148127, NM(83), SITE(99925), t148128, uint32_t(1)); }); }), ({ const Value t148129 = P14_67354; ({ const Value t148130[] = {Value(0.0)}; invoke(t148129, NM(241), SITE(99926), t148130, uint32_t(1)); }); }), Value(4.0)}; call(t148125, t148124, t148126, uint32_t(3)); }); }); L148122: t148123; });
for (Walk t148131(listed({Value((-1.05)), Value((-0.55)), Value((-0.12)), Value(0.34), Value(0.8), Value(1.15)})); t148131.next();) { Value a2_67370 = t148131.now();
(void)f10955(((num(a2_67370) * w_67356) * 0.62), (h4_67355 * 0.56), a2_67370, ((h4_67355 * 0.24) * (1.1 - (0.3 * std::fabs(num(a2_67370))))), 0.62, 2.0, P14_67354, bark2_67357, T4_67353, ends4_67359);
}
(void)({ const Value t148132 = P14_67354; ({ const Value t148133[] = {listed({listed({Value(((-w_67356) * 1.3)), Value(0.0)}), listed({Value((-w_67356)), Value((h4_67355 * 0.06))}), listed({Value(((-w_67356) * 0.92)), Value((h4_67355 * 0.2))}), listed({Value(((-w_67356) * 0.98)), Value((h4_67355 * 0.36))}), listed({Value(((-w_67356) * 0.8)), Value((h4_67355 * 0.5))}), listed({Value(((-w_67356) * 0.5)), Value((h4_67355 * 0.6))}), listed({Value(((-w_67356) * 0.16)), Value((h4_67355 * 0.57))}), listed({Value((w_67356 * 0.2)), Value((h4_67355 * 0.61))}), listed({Value((w_67356 * 0.58)), Value((h4_67355 * 0.57))}), listed({Value((w_67356 * 0.84)), Value((h4_67355 * 0.48))}), listed({Value((w_67356 * 1.02)), Value((h4_67355 * 0.33))}), listed({Value((w_67356 * 0.94)), Value((h4_67355 * 0.16))}), listed({Value((w_67356 * 1.04)), Value((h4_67355 * 0.05))}), listed({Value((w_67356 * 1.36)), Value(0.0)})}), bark2_67357}; invoke(t148132, NM(245), SITE(99927), t148133, uint32_t(2)); }); });
(void)({ const Value t148134 = P14_67354; ({ const Value t148135[] = {listed({listed({Value((w_67356 * 0.3)), Value(0.0)}), listed({Value((w_67356 * 0.42)), Value((h4_67355 * 0.3))}), listed({Value((w_67356 * 0.34)), Value((h4_67355 * 0.59))}), listed({Value((w_67356 * 0.58)), Value((h4_67355 * 0.57))}), listed({Value((w_67356 * 0.84)), Value((h4_67355 * 0.48))}), listed({Value((w_67356 * 1.02)), Value((h4_67355 * 0.33))}), listed({Value((w_67356 * 0.94)), Value((h4_67355 * 0.16))}), listed({Value((w_67356 * 1.04)), Value((h4_67355 * 0.05))}), listed({Value((w_67356 * 1.36)), Value(0.0)})}), ({ const Value t148136 = K_67351; ({ const Value t148137[] = {G.BLACK9_2151, Value(0.14)}; invoke(t148136, NM(233), SITE(99928), t148137, uint32_t(2)); }); }), Value(false)}; invoke(t148134, NM(245), SITE(99929), t148135, uint32_t(3)); }); });
if (less(get(P14_67354, NM(235), SITE(99930)), Value(3.0), 1)) {
(void)({ const Value t148138 = P14_67354; ({ const Value t148139[] = {({ const Value t148140 = listed({Value((-0.7)), Value((-0.35)), Value(0.05), Value(0.5)}); ({ const Value t148141[] = {Value(function(w10956, "", 1, {Value(w_67356), Value(h4_67355)}, 2))}; invoke(t148140, NM(16), SITE(99931), t148141, uint32_t(1)); }); }), ({ const Value t148142 = K_67351; ({ const Value t148143[] = {G.BLACK9_2151, Value(0.2)}; invoke(t148142, NM(233), SITE(99932), t148143, uint32_t(2)); }); }), Value(0.8)}; invoke(t148138, NM(246), SITE(99933), t148139, uint32_t(3)); }); });
}
Value g_67360 = ({ const Value t148144[] = {K_67351}; call(G.green_2191, undefined, t148144, uint32_t(1)); });
if (less(g_67360, Value(0.15), 1)) {
{
for (Walk t148145(ends4_67359); t148145.next();) { const Value t148146 = listOf(t148145.now()); Value a2_67372 = element(t148146, 0.0); Value b_67373 = element(t148146, 1.0);
if (less(b_67373, Value((h4_67355 * 0.74)), 1)) {
{
(void)({ const Value t148147 = P14_67354; ({ const Value t148148[] = {listed({listed({Value((num(a2_67372) - 1.1)), b_67373}), listed({Value((num(a2_67372) - 0.7)), add(b_67373, Value(0.7))}), listed({a2_67372, add(b_67373, Value(0.9))}), listed({add(a2_67372, Value(0.8)), add(b_67373, Value(0.6))}), listed({add(a2_67372, Value(1.1)), b_67373}), listed({a2_67372, Value((num(b_67373) - 0.3))})}), ({ const Value t148149 = T4_67353; ({ const Value t148150[] = {listed({Value(117.0), Value(135.0), Value(87.0)}), Value((0.9 * num(g_67360)))}; invoke(t148149, NM(240), SITE(99934), t148150, uint32_t(2)); }); }), Value(false)}; invoke(t148147, NM(245), SITE(99935), t148148, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t148151 = K_67351; ({ const Value t148152[] = {Value((num(get(i_67352, NM(77), SITE(99936))) - 3.4)), Value((num(get(i_67352, NM(108), SITE(99937))) - 1.0)), ({ Obj* t148153 = object(3); copyInto(t148153, ({ const Value t148154 = K_67351; ({ const Value t148155[] = {Value(Jmod(num(get(i_67352, NM(106), SITE(99938))), 97.0))}; invoke(t148154, NM(353), SITE(99939), t148155, uint32_t(1)); }); })); t148153->put(NM(113), TX(866)); t148153->put(NM(538), TX(1976)); Value{t148153}; })}; invoke(t148151, NM(125), SITE(99940), t148152, uint32_t(3)); }); });
(void)({ const Value t148156 = K_67351; ({ const Value t148157[] = {Value((num(get(i_67352, NM(77), SITE(99941))) - 4.6)), Value((num(get(i_67352, NM(108), SITE(99942))) - 1.0)), ({ Obj* t148158 = object(4); copyInto(t148158, ({ const Value t148159 = K_67351; ({ const Value t148160[] = {Value(Jmod(num(get(i_67352, NM(106), SITE(99943))), 91.0))}; invoke(t148159, NM(353), SITE(99944), t148160, uint32_t(1)); }); })); t148158->put(NM(113), TX(866)); t148158->put(NM(538), TX(1976)); t148158->put(NM(114), Value(1.0)); Value{t148158}; })}; invoke(t148156, NM(125), SITE(99945), t148157, uint32_t(3)); }); });
return undefined;
}
// function 71021
Value w10965(const Call& c) { (void)c;   const Value T4_67398 = c.fn->held_()[0]; const Value K_67396 = c.fn->held_()[1]; const Value i_67397 = c.fn->held_()[2];   
return f10963(listed({listed({TX(7952), Value((-20.0)), Value(1.0)}), listed({TX(7952), Value((-15.0)), Value(1.0)}), listed({TX(1041), Value(20.0), Value((-1.0))}), listed({TX(1097), Value(32.0), Value((-1.0))})}), T4_67398, K_67396, i_67397);
}
// farm 71137
Value w10980(const Call& c) { Globals& G = *now_; (void)c;     Value K_67471 = c[0]; Value i_67472 = c[1]; Value T4_67473 = c[2]; 
if (!truthy(({ const Value t148542[] = {K_67471, i_67472, Value((-50.0)), Value(50.0)}; call(G.wide2_2182, undefined, t148542, uint32_t(4)); }))) {
return undefined;
}
Value white2_67474 = ({ const Value t148543 = T4_67473; ({ const Value t148544[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t148543, NM(240), SITE(100225), t148544, uint32_t(1)); }); }); Value th2_67475 = ({ const Value t148545 = T4_67473; ({ const Value t148546[] = {listed({Value(112.0), Value(96.0), Value(84.0)})}; invoke(t148545, NM(240), SITE(100226), t148546, uint32_t(1)); }); }); Value lit6_67476 = ({ const Value t148547[] = {K_67471, get(i_67472, NM(106), SITE(100227))}; call(G.inside6_2180, undefined, t148547, uint32_t(2)); }); Value P14_67477 = ({ const Value t148548[] = {K_67471, i_67472, T4_67473}; call(G.at5_2181, undefined, t148548, uint32_t(3)); });
for (Walk t148549(listed({listed({Value((-26.0)), Value(15.0)}), listed({Value((-20.0)), Value(17.0)}), listed({Value(22.0), Value(16.0)}), listed({Value(28.0), Value(14.0)}), listed({Value(34.0), Value(15.0)})})); t148549.next();) { const Value t148550 = listOf(t148549.now()); Value a2_67479 = element(t148550, 0.0); Value h4_67480 = element(t148550, 1.0);
(void)({ Value t148551 = add(get(i_67472, NM(77), SITE(100228)), a2_67479); Value t148552 = add(get(i_67472, NM(108), SITE(100229)), Value(3.0)); Value t148553 = add(get(i_67472, NM(106), SITE(100230)), a2_67479); f2608(K_67471, TX(7998), t148551, t148552, h4_67480, t148553, get(T4_67473, NM(240), SITE(100231)), undefined, undefined); });
}
(void)({ const Value t148554 = P14_67477; ({ const Value t148555[] = {listed({listed({Value((-14.0)), Value(3.2)}), listed({Value((-12.4)), Value(6.4)}), listed({Value(12.4), Value(6.4)}), listed({Value(14.0), Value(3.2)})}), th2_67475}; invoke(t148554, NM(245), SITE(100232), t148555, uint32_t(2)); }); });
(void)({ const Value t148556 = P14_67477; ({ const Value t148557[] = {Value((-13.4)), Value(0.0), Value(26.8), Value(3.3), white2_67474}; invoke(t148556, NM(82), SITE(100233), t148557, uint32_t(5)); }); });
for (Walk t148558(listed({Value((-9.6)), Value(0.0), Value(9.6)})); t148558.next();) { Value x_67481 = t148558.now();
{
double c2_67482 = (truthy(x_67481) ? 0.8 : 1.15);
(void)({ const Value t148559 = P14_67477; ({ const Value t148560[] = {listed({listed({Value((num(x_67481) - (2.6 * c2_67482))), Value(3.0)}), listed({Value((num(x_67481) - (2.5 * c2_67482))), Value(4.0)}), listed({Value((num(x_67481) - (1.9 * c2_67482))), Value(4.3)}), listed({Value((num(x_67481) - (1.8 * c2_67482))), Value(5.4)}), listed({Value((num(x_67481) - (1.1 * c2_67482))), Value(5.7)}), listed({Value((num(x_67481) - (0.8 * c2_67482))), Value(6.8)}), listed({x_67481, Value(7.3)}), listed({add(x_67481, Value((0.8 * c2_67482))), Value(6.8)}), listed({add(x_67481, Value((1.1 * c2_67482))), Value(5.7)}), listed({add(x_67481, Value((1.8 * c2_67482))), Value(5.4)}), listed({add(x_67481, Value((1.9 * c2_67482))), Value(4.3)}), listed({add(x_67481, Value((2.5 * c2_67482))), Value(4.0)}), listed({add(x_67481, Value((2.6 * c2_67482))), Value(3.0)})}), white2_67474}; invoke(t148559, NM(245), SITE(100234), t148560, uint32_t(2)); }); });
(void)({ const Value t148561 = P14_67477; ({ const Value t148562[] = {Value((num(x_67481) - 0.4)), Value(4.3), Value(0.8), Value(0.8), ({ const Value t148563 = K_67471; ({ const Value t148564[] = {({ const Value t148565 = K_67471; ({ const Value t148566[] = {({ const Value t148567 = get(K_67471, NM(171), SITE(100235)); ({ const Value t148568[] = {listed({Value(64.0), Value(70.0), Value(74.0)})}; invoke(t148567, NM(267), SITE(100236), t148568, uint32_t(1)); }); }), G.WARM10_2150, lit6_67476}; invoke(t148565, NM(234), SITE(100237), t148566, uint32_t(3)); }); })}; invoke(t148563, NM(233), SITE(100238), t148564, uint32_t(1)); }); })}; invoke(t148561, NM(82), SITE(100239), t148562, uint32_t(5)); }); });
}
}
for (Walk t148569(listed({Value((-11.6)), Value((-7.4)), Value((-4.0)), Value(2.9), Value(6.4), Value(10.6)})); t148569.next();) { Value x_67483 = t148569.now();
(void)({ const Value t148570 = P14_67477; ({ const Value t148571[] = {x_67483, Value(0.9), Value(1.1), Value(1.6), ({ const Value t148572 = K_67471; ({ const Value t148573[] = {({ const Value t148574 = K_67471; ({ const Value t148575[] = {({ const Value t148576 = get(K_67471, NM(171), SITE(100240)); ({ const Value t148577[] = {listed({Value(64.0), Value(74.0), Value(72.0)})}; invoke(t148576, NM(267), SITE(100241), t148577, uint32_t(1)); }); }), G.WARM10_2150, Value((less(({ const Value t148578 = T4_67473; ({ const Value t148579[] = {add(x_67483, Value(40.0))}; invoke(t148578, NM(126), SITE(100242), t148579, uint32_t(1)); }); }), Value(0.7), 0) ? (0.9 * num(lit6_67476)) : 0.0))}; invoke(t148574, NM(234), SITE(100243), t148575, uint32_t(3)); }); })}; invoke(t148572, NM(233), SITE(100244), t148573, uint32_t(1)); }); })}; invoke(t148570, NM(82), SITE(100245), t148571, uint32_t(5)); }); });
}
(void)({ const Value t148580 = P14_67477; ({ const Value t148581[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.4), ({ const Value t148582 = T4_67473; ({ const Value t148583[] = {listed({Value(74.0), Value(104.0), Value(90.0)})}; invoke(t148582, NM(240), SITE(100246), t148583, uint32_t(1)); }); })}; invoke(t148580, NM(82), SITE(100247), t148581, uint32_t(5)); }); });
(void)({ const Value t148584 = P14_67477; ({ const Value t148585[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.35), ({ const Value t148586 = T4_67473; ({ const Value t148587[] = {listed({Value(170.0), Value(140.0), Value(116.0)})}; invoke(t148586, NM(240), SITE(100248), t148587, uint32_t(1)); }); })}; invoke(t148584, NM(82), SITE(100249), t148585, uint32_t(5)); }); });
Value Q2_67478 = ({ const Value t148588[] = {K_67471, i_67472, T4_67473, Value(42.0)}; call(G.at5_2181, undefined, t148588, uint32_t(4)); });
(void)({ const Value t148589[] = {K_67471, Q2_67478, get(T4_67473, NM(240), SITE(100250)), Value(0.0), Value(9.0)}; call(G.pumpWheel_2184, undefined, t148589, uint32_t(5)); });
(void)({ const Value t148590[] = {K_67471, Q2_67478, get(T4_67473, NM(240), SITE(100251)), Value(2.6), Value(7.0)}; call(G.dam_2185, undefined, t148590, uint32_t(5)); });
{ double j_67484 = 0.0;
for (; (j_67484 < 6.0); (j_67484 = (j_67484 + 1.0))) {
(void)({ const Value t148592 = K_67471; ({ const Value t148593[] = {TX(1235), Value(({ double t148594 = (num(get(i_67472, NM(77), SITE(100252))) - 44.0); (t148594 + (j_67484 * 2.4)); })), Value((num(get(i_67472, NM(108), SITE(100253))) - 2.0)), made(SHAPE(1753), {Value((truthy(double(i32(j_67484) & i32(1.0))) ? 1.0 : (-1.0))), Value(1.0), TX(7994), TX(7994)})}; invoke(t148592, NM(946), SITE(100254), t148593, uint32_t(4)); }); });
} }
(void)({ const Value t148595 = K_67471; ({ const Value t148596[] = {made(SHAPE(434), {TX(1284), add(get(i_67472, NM(77), SITE(100255)), Value(17.0)), Value((-1.0)), Value(0.0), Value(5.4), TX(7778), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_67472, NM(108), SITE(100256))) - 2.0)), get(get(K_67471, NM(119), SITE(100257)), NM(40), SITE(100258))}; invoke(t148595, NM(1476), SITE(100259), t148596, uint32_t(3)); }); });
return undefined;
}
// function 71257
Value w10993(const Call& c) { Globals& G = *now_; (void)c;   const Value K_67553 = c.fn->held_()[0]; const Value i_67554 = c.fn->held_()[1]; const Value T4_67555 = c.fn->held_()[2];   
return ({ const Value t148838 = G.things5_2189; ({ const Value t148839[] = {K_67553, i_67554, T4_67555}; invoke(t148838, NM(3018), SITE(100435), t148839, uint32_t(3)); }); });
}
// function 72033
Value w11033(const Call& c) { (void)c;     Value a2_67817 = c[0]; 
return listed({listed({a2_67817, Value(0.0)}), listed({a2_67817, Value(2.4)})});
}
// function 72144
Value w11058(const Call& c) { (void)c;   const Value K2_67911 = c.fn->held_()[0]; const Value X_67908 = c.fn->held_()[1]; const Value z_67909 = c.fn->held_()[2]; const Value o_67910 = c.fn->held_()[3];   
return ({ const Value t149918 = K2_67911; ({ const Value t149919[] = {X_67908, z_67909, o_67910}; invoke(t149918, NM(125), SITE(101171), t149919, uint32_t(3)); }); });
}
// cloth 72349
Value w11083(const Call& c) { Globals& G = *now_; (void)c;     Value S37_67979 = c[0]; 
const Value t150104 = S37_67979; needObject(t150104); Value P14_67980 = get(t150104, NM(633), SITE(101258));
(void)({ const Value t150105 = P14_67980; ({ const Value t150106[] = {listed({listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(2.3)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.3)})}), listed({listed({Value((-2.1)), Value(2.25)}), listed({Value(2.1), Value(2.25)})}), listed({listed({Value((-2.1)), Value(1.3)}), listed({Value(2.1), Value(1.3)})})}), get(S37_67979, NM(621), SITE(101259)), get(S37_67979, NM(546), SITE(101260))}; invoke(t150105, NM(246), SITE(101261), t150106, uint32_t(3)); }); });
(void)({ const Value t150107 = S37_67979; ({ const Value t150108[] = {Value(function(w11084, "", 0, {S37_67979}, 2))}; invoke(t150107, NM(1034), SITE(101262), t150108, uint32_t(1)); }); });
(void)({ const Value t150109[] = {S37_67979, Value(2.6)}; call(G.seller_2218, undefined, t150109, uint32_t(2)); });
(void)({ const Value t150110[] = {S37_67979, listed({Value((-1.0)), Value(0.8)})}; call(G.buyers_2219, undefined, t150110, uint32_t(2)); });
(void)({ const Value t150111 = S37_67979; ({ const Value t150112[] = {Value(0.0), Value(2.3)}; invoke(t150111, NM(1548), SITE(101263), t150112, uint32_t(2)); }); });
return undefined;
}
// fruits 72624
Value w11122(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68108 = c[0]; 
const Value t150541 = S37_68108; needObject(t150541); Value P14_68109 = get(t150541, NM(633), SITE(101519)); Value mat5_68110 = get(t150541, NM(240), SITE(101520)); Value r_68111 = get(t150541, NM(126), SITE(101521));
if (less(({ const Value t150542[] = {Value(1.0)}; call(r_68111, undefined, t150542, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t150543[] = {S37_68108, Value(0.0), Value(3.6), Value(2.05), (less(({ const Value t150546[] = {Value(2.0)}; call(r_68111, undefined, t150546, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(198.0), Value(172.0), Value(118.0)}) : ({ const Value t150544 = S37_68108; ({ const Value t150545[] = {G.CLOTHS_2204, Value(2.0)}; invoke(t150544, NM(919), SITE(101522), t150545, uint32_t(2)); }); }))}; call(G.tarp_6263, undefined, t150543, uint32_t(5)); });
} else {
(void)({ const Value t150547[] = {S37_68108, Value(0.0), ({ const Value t150548 = S37_68108; ({ const Value t150549[] = {G.CLOTHS_2204, Value(2.0)}; invoke(t150548, NM(919), SITE(101523), t150549, uint32_t(2)); }); })}; call(G.sunshade_6264, undefined, t150547, uint32_t(3)); });
}
(void)({ const Value t150550[] = {S37_68108, Value(0.0), Value(3.2), Value(0.66)}; call(G.board5_2209, undefined, t150550, uint32_t(4)); });
(void)({ const Value t150551 = S37_68108; ({ const Value t150552[] = {Value(function(w11123, "", 0, {S37_68108, r_68111, P14_68109, mat5_68110}, 2))}; invoke(t150551, NM(1034), SITE(101524), t150552, uint32_t(1)); }); });
(void)({ const Value t150553[] = {S37_68108, Value(0.4)}; call(G.seller_2218, undefined, t150553, uint32_t(2)); });
(void)({ const Value t150554[] = {S37_68108, listed({Value(2.2)})}; call(G.buyers_2219, undefined, t150554, uint32_t(2)); });
return undefined;
}
// set6 72917
Value w11159(const Call& c) { (void)c;     Value n3_68250 = c[0]; Value f3_68251 = c[1]; 
return ({ const Value t150889 = global(NM(154), SITE(101745)); ({ const Value t150890[] = {made(SHAPE(11), {n3_68250}), Value(function(w11160, "", 2, {f3_68251}, 2))}; invoke(t150889, NM(100), SITE(101746), t150890, uint32_t(2)); }); });
}
// petrol 74585
Value w11258(const Call& c) { Globals& G = *now_; (void)c;     Value K_69045 = c[0]; Value q2_69046 = c[1]; Value T4_69047 = c[2]; 
const Value t153115 = T4_69047; needObject(t153115); Value m3_69048 = get(t153115, NM(235), SITE(103110)); Value r_69049 = get(t153115, NM(126), SITE(103111)); Value P14_69050 = ({ const Value t153116[] = {K_69045, get(T4_69047, NM(7), SITE(103112)), get(T4_69047, NM(8), SITE(103113)), m3_69048, get(T4_69047, NM(239), SITE(103114))}; call(G.pen5_2241, undefined, t153116, uint32_t(5)); }); Value f3_69051 = get(T4_69047, NM(161), SITE(103115));
(void)({ const Value t153117 = T4_69047; ({ const Value t153118[] = {get(T4_69047, NM(7), SITE(103116)), get(T4_69047, NM(8), SITE(103117)), Value(1.0)}; invoke(t153117, NM(315), SITE(103118), t153118, uint32_t(3)); }); });
(void)({ const double t153119 = 0.9; set(get(K_69045, NM(128), SITE(103119)), NM(162), Value(t153119), SITE(103120)); t153119; });
(void)({ const Value t153120 = P14_69050; ({ const Value t153121[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(1.4)})}), listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.6), Value(1.4)})}), listed({listed({Value((-1.0)), Value(0.3)}), listed({Value(0.6), Value(0.3)})}), listed({listed({Value((-1.0)), Value(0.85)}), listed({Value(0.6), Value(0.85)})})}), ({ const Value t153122[] = {listed({Value(128.0), Value(98.0), Value(74.0)})}; call(f3_69051, undefined, t153122, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(m3_69048))))}; invoke(t153120, NM(246), SITE(103121), t153121, uint32_t(3)); }); });
{ double e_69052 = 0.0;
for (; (e_69052 < 8.0); (e_69052 = (e_69052 + 1.0))) {
{
double a2_69053 = ((-0.86) + (Jmod(e_69052, 4.0) * 0.4)); double b_69054 = ((e_69052 < 4.0) ? 0.32 : 0.87);
(void)({ const Value t153124 = P14_69050; ({ const Value t153125[] = {Value(a2_69053), Value(b_69054), Value(0.22), Value(0.3), ({ const Value t153126[] = {(truthy(Jmod(e_69052, 3.0)) ? listed({Value(206.0), Value(158.0), Value(62.0)}) : listed({Value(176.0), Value(84.0), Value(66.0)}))}; call(f3_69051, undefined, t153126, uint32_t(1)); })}; invoke(t153124, NM(82), SITE(103122), t153125, uint32_t(5)); }); });
(void)({ const Value t153127 = P14_69050; ({ const Value t153128[] = {Value((a2_69053 + 0.07)), Value((b_69054 + 0.3)), Value(0.08), Value(0.12), ({ const Value t153129[] = {listed({Value(200.0), Value(200.0), Value(190.0)})}; call(f3_69051, undefined, t153129, uint32_t(1)); }), Value(false)}; invoke(t153127, NM(82), SITE(103123), t153128, uint32_t(6)); }); });
}
} }
(void)({ const Value t153130 = P14_69050; ({ const Value t153131[] = {Value(1.1), Value(0.5), Value(1.3), Value(0.8), ({ const Value t153132[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; call(f3_69051, undefined, t153132, uint32_t(1)); })}; invoke(t153130, NM(82), SITE(103124), t153131, uint32_t(5)); }); });
(void)({ const Value t153133 = P14_69050; ({ const Value t153134[] = {listed({listed({listed({Value(1.7), Value(0.0)}), listed({Value(1.7), Value(0.5)})})})}; invoke(t153133, NM(246), SITE(103125), t153134, uint32_t(1)); }); });
(void)({ const Value t153135 = P14_69050; ({ const Value t153136[] = {TX(8047), Value(1.75), Value(0.74), Value(0.38), ({ const Value t153137 = K_69045; ({ const Value t153138[] = {({ const Value t153139 = get(K_69045, NM(171), SITE(103126)); ({ const Value t153140[] = {listed({Value(160.0), Value(44.0), Value(36.0)})}; invoke(t153139, NM(267), SITE(103127), t153140, uint32_t(1)); }); })}; invoke(t153137, NM(233), SITE(103128), t153138, uint32_t(1)); }); })}; invoke(t153135, NM(37), SITE(103129), t153136, uint32_t(5)); }); });
if (less(({ const Value t153141[] = {Value(1.0)}; call(r_69049, undefined, t153141, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t153142[] = {P14_69050, Value((-2.0)), ({ const Value t153143[] = {listed({Value(66.0), Value(116.0), Value(168.0)})}; call(f3_69051, undefined, t153143, uint32_t(1)); })}; call(G.stool_2297, undefined, t153142, uint32_t(3)); });
(void)({ const Value t153144 = K_69045; ({ const Value t153145[] = {Value((num(get(q2_69046, NM(77), SITE(103130))) - 2.0)), get(q2_69046, NM(108), SITE(103131)), ({ Obj* t153146 = object(2); copyInto(t153146, ({ const Value t153147 = K_69045; ({ const Value t153148[] = {get(q2_69046, NM(110), SITE(103132))}; invoke(t153147, NM(353), SITE(103133), t153148, uint32_t(1)); }); })); t153146->put(NM(113), TX(866)); Value{t153146}; })}; invoke(t153144, NM(125), SITE(103134), t153145, uint32_t(3)); }); });
}
}
if (less(({ const Value t153149[] = {Value(2.0)}; call(r_69049, undefined, t153149, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t153150[] = {K_69045, add(get(q2_69046, NM(77), SITE(103135)), Value(4.0)), get(q2_69046, NM(108), SITE(103136)), add(get(q2_69046, NM(110), SITE(103137)), Value(2.0))}; call(G.scoot_2299, undefined, t153150, uint32_t(4)); });
}
return undefined;
}
// function 76188
Value w11338(const Call& c) { (void)c;   const double cy_69633 = num(c.fn->held_()[0]);  Value __69650 = c[0]; Value e_69651 = c[1]; 
return listed({listed({Value(((-4.6) - (num(e_69651) * 1.24))), Value((cy_69633 - (num(e_69651) * 0.84)))}), listed({Value(((-4.6) - (num(e_69651) * 1.24))), Value(((cy_69633 + 1.0) - (num(e_69651) * 0.84)))})});
}
// function 76773
Value w11394(const Call& c) { (void)c;   const Value l_70083 = c.fn->held_()[0];  Value e_70096 = c[0]; 
return listed({listed({listed({Value((num(element(element(l_70083, e_70096), 0.0)) - 0.8)), Value((-0.6))}), listed({add(element(element(l_70083, e_70096), 0.0), Value(0.3)), add(element(element(l_70083, e_70096), 1.0), Value(1.2))})}), listed({listed({add(element(element(l_70083, e_70096), 0.0), Value(0.8)), Value((-0.6))}), listed({Value((num(element(element(l_70083, e_70096), 0.0)) - 0.3)), add(element(element(l_70083, e_70096), 1.0), Value(1.2))})})});
}
// bowl 77845
Value w11461(const Call& c) { Globals& G = *now_; (void)c;     Value K_70593 = c[0]; Value i_70594 = c[1]; Value T4_70595 = c[2]; 
Value P14_70596 = ({ const Value t157403[] = {K_70593, T4_70595}; call(G.P02_2350, undefined, t157403, uint32_t(2)); }); const Value t157404 = K_70593; needObject(t157404); Value L3_70597 = get(t157404, NM(171), SITE(105797)); const Value t157405 = T4_70595; needObject(t157405); Value r_70598 = get(t157405, NM(126), SITE(105798));
(void)({ const Value t157406 = P14_70596; ({ const Value t157407[] = {listed({listed({Value((-62.0)), Value(0.0)}), listed({Value((-78.0)), Value(14.0), Value((-80.0)), Value(26.0)}), listed({Value((-74.0)), Value(34.0), Value((-60.0)), Value(36.0)}), listed({Value(60.0), Value(36.0)}), listed({Value(74.0), Value(34.0), Value(80.0), Value(26.0)}), listed({Value(78.0), Value(14.0), Value(62.0), Value(0.0)})}), ({ const Value t157408 = T4_70595; ({ const Value t157409[] = {listed({Value(172.0), Value(110.0), Value(76.0)})}; invoke(t157408, NM(240), SITE(105799), t157409, uint32_t(1)); }); })}; invoke(t157406, NM(481), SITE(105800), t157407, uint32_t(2)); }); });
{ double y_70599 = 0.0;
for (; (y_70599 < 6.0); (y_70599 = (y_70599 + 1.0))) {
{ double e_70600 = 0.0;
for (; (e_70600 < 26.0); (e_70600 = (e_70600 + 1.0))) {
{
double x_70601 = ((-74.0) + (e_70600 * 5.8)); Value k_70602 = ({ const Value t157412[] = {get(i_70594, NM(106), SITE(105801)), Value(y_70599), Value(e_70600)}; call(G.hash_226, undefined, t157412, uint32_t(3)); });
if ((std::fabs((x_70601 + 2.8)) > (62.0 + (y_70599 * 3.0)))) {
continue;
}
(void)({ const Value t157413 = P14_70596; ({ const Value t157414[] = {Value(x_70601), Value((3.0 + (y_70599 * 5.0))), Value(5.2), Value(4.4), ({ const Value t157415 = T4_70595; ({ const Value t157416[] = {({ Value t157417 = listed({listed({Value(186.0), Value(122.0), Value(84.0)}), listed({Value(152.0), Value(90.0), Value(62.0)}), listed({Value(206.0), Value(150.0), Value(104.0)}), listed({Value(134.0), Value(78.0), Value(58.0)}), listed({Value(194.0), Value(104.0), Value(70.0)})}); element(t157417, double(i32((num(k_70602) * 5.0)) | i32(0.0))); })}; invoke(t157415, NM(240), SITE(105802), t157416, uint32_t(1)); }); }), Value(false)}; invoke(t157413, NM(82), SITE(105803), t157414, uint32_t(6)); }); });
if (less(k_70602, Value(0.86), 1)) {
(void)({ const Value t157418 = P14_70596; ({ const Value t157419[] = {Value((x_70601 + 0.6)), Value((4.0 + (y_70599 * 5.0))), Value(4.0), Value(2.4), ({ const Value t157420[] = {K_70593, Value(Jmod((num(k_70602) * 7.0), 1.0))}; call(G.pane3_2240, undefined, t157420, uint32_t(2)); }), Value(false)}; invoke(t157418, NM(82), SITE(105804), t157419, uint32_t(6)); }); });
}
}
} }
} }
(void)({ const Value t157421 = P14_70596; ({ const Value t157422[] = {listed({listed({Value((-70.0)), Value(34.4)}), listed({Value((-52.0)), Value(40.0)}), listed({Value(52.0), Value(40.0)}), listed({Value(70.0), Value(34.4)})}), ({ const Value t157423 = T4_70595; ({ const Value t157424[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; invoke(t157423, NM(240), SITE(105805), t157424, uint32_t(1)); }); })}; invoke(t157421, NM(245), SITE(105806), t157422, uint32_t(2)); }); });
for (Walk t157425(listed({Value((-12.0)), Value(12.0)})); t157425.next();) { Value a2_70603 = t157425.now();
(void)({ const Value t157426 = P14_70596; ({ const Value t157427[] = {Value((num(a2_70603) - 3.0)), Value(0.0), Value(6.0), Value(6.0), ({ const Value t157428[] = {K_70593, Value(0.5)}; call(G.shade6_2352, undefined, t157428, uint32_t(2)); })}; invoke(t157426, NM(82), SITE(105807), t157427, uint32_t(5)); }); });
}
if (less(get(L3_70597, NM(203), SITE(105808)), Value(0.01), 1)) {
(void)({ const Value t157429[] = {K_70593, ({ const Value t157430 = P14_70596; ({ const Value t157431[] = {Value(0.0)}; invoke(t157430, NM(83), SITE(105809), t157431, uint32_t(1)); }); }), ({ const Value t157432 = P14_70596; ({ const Value t157433[] = {Value(38.0)}; invoke(t157432, NM(241), SITE(105810), t157433, uint32_t(1)); }); }), Value((80.0 * num(get(T4_70595, NM(235), SITE(105811))))), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.4 * num(get(L3_70597, NM(203), SITE(105812)))))}; call(G.glow2_2242, undefined, t157429, uint32_t(6)); });
}
(void)({ r_70598; undefined; });
return undefined;
}
// dry 79837
Value w11610(const Call& c) { Globals& G = *now_; (void)c;     Value d_71354 = c[0]; 
return Value(((0.3 * num(({ const Value t159396[] = {d_71354}; call(G.green2_2384, undefined, t159396, uint32_t(1)); }))) - 0.08));
}
// function 80479
Value w11700(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_71675 = c.fn->held_()[0]; const Value X_71671 = c.fn->held_()[1];  Value q2_71683 = c[0]; 
return ({ const Value t160255[] = {({ const Value t160256[] = {sd_71675, Value(610.0), Value((num(add(X_71671, q2_71683)) / 1700.0))}; call(G.noise_227, undefined, t160256, uint32_t(3)); }), Value((-0.34)), Value((-0.08))}; call(G.ease_225, undefined, t160255, uint32_t(3)); });
}
// marina 82217
Value w11803(const Call& c) { Globals& G = *now_; (void)c;     Value K_72190 = c[0]; Value i_72191 = c[1]; Value T4_72192 = c[2]; 
const Value t161373 = T4_72192; needObject(t161373); Value r_72193 = get(t161373, NM(126), SITE(108075)); const Value t161374 = K_72190; needObject(t161374); Value c2_72194 = get(t161374, NM(128), SITE(108076)); Value L3_72195 = get(t161374, NM(171), SITE(108077)); Value time_72196 = get(t161374, NM(123), SITE(108078)); Value P14_72197 = ({ const Value t161375[] = {K_72190, i_72191, T4_72192}; call(G.float_2481, undefined, t161375, uint32_t(3)); }); Value mat5_72198 = ({ const Value t161376[] = {K_72190}; call(G.near6_2238, undefined, t161376, uint32_t(1)); });
{ double e_72199 = 8.0;
for (; (e_72199 >= 0.0); (e_72199 = (e_72199 - 1.0))) {
{
Value x_72200 = ({ double t161379 = ((-21.0) + (e_72199 * 5.4)); add(Value(t161379), ({ const Value t161378[] = {Value(e_72199)}; call(r_72193, undefined, t161378, uint32_t(1)); })); }); double b_72201 = (0.12 * std::sin(({ double t161380 = (num(time_72196) * 0.9); (t161380 + e_72199); }))); bool sail2_72202 = less(({ const Value t161381[] = {Value((20.0 + e_72199))}; call(r_72193, undefined, t161381, uint32_t(1)); }), Value(0.4), 0); Value col_72203 = ({ const Value t161382[] = {(truthy(Jmod(e_72199, 3.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : ({ Value t161383 = G.TRIM_2473; element(t161383, Jmod(e_72199, 5.0)); }))}; call(mat5_72198, undefined, t161382, uint32_t(1)); });
Value B_2_72204 = ({ const Value t161384[] = {K_72190, ({ const Value t161385 = P14_72197; ({ const Value t161386[] = {Value(0.0)}; invoke(t161385, NM(83), SITE(108079), t161386, uint32_t(1)); }); }), ({ const Value t161387 = P14_72197; ({ const Value t161388[] = {Value(b_72201)}; invoke(t161387, NM(241), SITE(108080), t161388, uint32_t(1)); }); }), get(P14_72197, NM(235), SITE(108081)), get(P14_72197, NM(239), SITE(108082))}; call(G.pen5_2241, undefined, t161384, uint32_t(5)); });
(void)({ const Value t161389[] = {K_72190, B_2_72204, x_72200, Value(6.4), col_72203, made(SHAPE(489), {Value(1.0)})}; call(G.boat2_2466, undefined, t161389, uint32_t(6)); });
if (sail2_72202) {
(void)({ const Value t161390 = B_2_72204; ({ const Value t161391[] = {listed({listed({listed({x_72200, Value(1.2)}), listed({x_72200, Value((11.0 + (3.0 * num(({ const Value t161392[] = {Value((30.0 + e_72199))}; call(r_72193, undefined, t161392, uint32_t(1)); })))))})}), listed({listed({x_72200, Value(2.3)}), listed({Value((num(x_72200) - 2.6)), Value(2.4)})})}), ({ const Value t161393 = K_72190; ({ const Value t161394[] = {({ const Value t161395 = K_72190; ({ const Value t161396[] = {({ const Value t161397 = get(K_72190, NM(171), SITE(108083)); ({ const Value t161398[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t161397, NM(267), SITE(108084), t161398, uint32_t(1)); }); }), get(K_72190, NM(48), SITE(108085)), Value(0.3)}; invoke(t161395, NM(234), SITE(108086), t161396, uint32_t(3)); }); })}; invoke(t161393, NM(233), SITE(108087), t161394, uint32_t(1)); }); }), Value(1.0)}; invoke(t161390, NM(246), SITE(108088), t161391, uint32_t(3)); }); });
} else {
{
(void)({ const Value t161399 = B_2_72204; ({ const Value t161400[] = {listed({listed({Value((num(x_72200) - 1.4)), Value(1.2)}), listed({Value((num(x_72200) - 1.1)), Value(2.7)}), listed({add(x_72200, Value(0.8)), Value(2.7)}), listed({add(x_72200, Value(1.5)), Value(1.2)})}), ({ const Value t161401[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(mat5_72198, undefined, t161401, uint32_t(1)); })}; invoke(t161399, NM(245), SITE(108089), t161400, uint32_t(2)); }); });
(void)({ const Value t161402 = B_2_72204; ({ const Value t161403[] = {listed({listed({Value((num(x_72200) - 0.9)), Value(1.7)}), listed({Value((num(x_72200) - 0.8)), Value(2.4)}), listed({add(x_72200, Value(0.7)), Value(2.4)}), listed({add(x_72200, Value(1.0)), Value(1.7)})}), ({ const Value t161404 = K_72190; ({ const Value t161405[] = {({ const Value t161406 = K_72190; ({ const Value t161407[] = {({ const Value t161408 = L3_72195; ({ const Value t161409[] = {listed({Value(60.0), Value(82.0), Value(92.0)})}; invoke(t161408, NM(267), SITE(108090), t161409, uint32_t(1)); }); }), G.WARM15_2469, Value((0.5 * num(get(L3_72195, NM(203), SITE(108091)))))}; invoke(t161406, NM(234), SITE(108092), t161407, uint32_t(3)); }); })}; invoke(t161404, NM(233), SITE(108093), t161405, uint32_t(1)); }); }), Value(false)}; invoke(t161402, NM(245), SITE(108094), t161403, uint32_t(3)); }); });
if (truthy(double(i32(e_72199) & i32(1.0)))) {
(void)({ const Value t161410 = B_2_72204; ({ const Value t161411[] = {listed({listed({listed({Value((num(x_72200) - 0.8)), Value(2.7)}), listed({Value((num(x_72200) - 3.0)), Value(6.0)})}), listed({listed({Value((num(x_72200) - 0.2)), Value(2.7)}), listed({Value((num(x_72200) - 2.0)), Value(6.4)})})}), ({ const Value t161412 = K_72190; ({ const Value t161413[] = {get(K_72190, NM(48), SITE(108095)), Value(0.7)}; invoke(t161412, NM(233), SITE(108096), t161413, uint32_t(2)); }); }), Value(0.8)}; invoke(t161410, NM(246), SITE(108097), t161411, uint32_t(3)); }); });
}
}
}
}
} }
(void)({ const Value t161414 = P14_72197; ({ const Value t161415[] = {Value((-25.0)), Value(0.5), Value(50.0), Value(0.35), ({ const Value t161416[] = {listed({Value(176.0), Value(152.0), Value(120.0)})}; call(mat5_72198, undefined, t161416, uint32_t(1)); })}; invoke(t161414, NM(82), SITE(108098), t161415, uint32_t(5)); }); });
(void)({ const Value t161417 = P14_72197; ({ const Value t161418[] = {({ const Value t161419 = global(NM(154), SITE(108099)); ({ const Value t161420[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w11804, "", 2, {}, 2))}; invoke(t161419, NM(100), SITE(108100), t161420, uint32_t(2)); }); }), ({ const Value t161421[] = {listed({Value(140.0), Value(118.0), Value(92.0)})}; call(mat5_72198, undefined, t161421, uint32_t(1)); }), Value(Jmax(1.3, (0.24 * num(get(P14_72197, NM(235), SITE(108101))))))}; invoke(t161417, NM(246), SITE(108102), t161418, uint32_t(3)); }); });
(void)({ const Value t161422 = P14_72197; ({ const Value t161423[] = {Value(15.0), Value(0.8), Value(10.0), Value(2.6), ({ const Value t161424[] = {listed({Value(214.0), Value(124.0), Value(96.0)})}; call(mat5_72198, undefined, t161424, uint32_t(1)); })}; invoke(t161422, NM(82), SITE(108103), t161423, uint32_t(5)); }); });
(void)({ const Value t161425 = P14_72197; ({ const Value t161426[] = {listed({listed({Value(14.0), Value(3.3)}), listed({Value(16.4), Value(5.6)}), listed({Value(23.6), Value(5.6)}), listed({Value(26.0), Value(3.3)})}), ({ const Value t161427[] = {element(G.TIN3_2477, 0.0)}; call(mat5_72198, undefined, t161427, uint32_t(1)); })}; invoke(t161425, NM(245), SITE(108104), t161426, uint32_t(2)); }); });
(void)({ const Value t161428 = P14_72197; ({ const Value t161429[] = {Value(16.4), Value(1.2), Value(3.6), Value(1.4), ({ const Value t161430[] = {K_72190, ({ const Value t161431[] = {Value(3.0)}; call(r_72193, undefined, t161431, uint32_t(1)); })}; call(G.pane3_2240, undefined, t161430, uint32_t(2)); })}; invoke(t161428, NM(82), SITE(108105), t161429, uint32_t(5)); }); });
(void)({ const Value t161432 = P14_72197; ({ const Value t161433[] = {Value(16.2), Value(2.8), Value(7.6), Value(0.7), ({ const Value t161434[] = {listed({Value(240.0), Value(236.0), Value(222.0)})}; call(mat5_72198, undefined, t161434, uint32_t(1)); })}; invoke(t161432, NM(82), SITE(108106), t161433, uint32_t(5)); }); });
(void)({ const Value t161435 = P14_72197; ({ const Value t161436[] = {TX(8238), Value(20.0), Value(2.92), Value(0.5), ({ const Value t161437 = K_72190; ({ const Value t161438[] = {listed({Value(40.0), Value(66.0), Value(84.0)})}; invoke(t161437, NM(233), SITE(108107), t161438, uint32_t(1)); }); })}; invoke(t161435, NM(37), SITE(108108), t161436, uint32_t(5)); }); });
(void)({ const Value t161439[] = {K_72190, P14_72197, listed({listed({listed({Value(14.0), Value(3.36)}), listed({Value(26.0), Value(3.36)})})}), get(G.NEON3_2236, NM(1538), SITE(108109)), Value(1.2)}; call(G.tube4_2243, undefined, t161439, uint32_t(5)); });
{ double e_72207 = 0.0;
for (; (e_72207 < 3.0); (e_72207 = (e_72207 + 1.0))) {
if (less(({ const Value t161441[] = {Value((50.0 + e_72207))}; call(r_72193, undefined, t161441, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t161442 = K_72190; ({ const Value t161443[] = {TX(802), Value(({ double t161444 = (num(get(i_72191, NM(77), SITE(108110))) - 20.0); (t161444 + (e_72207 * 12.0)); })), get(i_72191, NM(108), SITE(108111)), made(SHAPE(1809), {({ const Value t161445 = P14_72197; ({ const Value t161446[] = {Value(1.7)}; invoke(t161445, NM(241), SITE(108112), t161446, uint32_t(1)); }); }), Value((less(({ const Value t161447[] = {Value((54.0 + e_72207))}; call(r_72193, undefined, t161447, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8239)})}; invoke(t161442, NM(946), SITE(108113), t161443, uint32_t(4)); }); });
}
} }
(void)({ const Value t161448[] = {K_72190, P14_72197, listed({listed({Value((-22.0)), Value(2.4)}), listed({Value((-10.0)), Value(2.4)}), listed({Value(2.0), Value(2.4)})}), G.WARM15_2469}; call(G.lampRow_2292, undefined, t161448, uint32_t(4)); });
return undefined;
}
// spiraltower 82389
Value w11819(const Call& c) { Globals& G = *now_; (void)c;     Value K_72298 = c[0]; Value i_72299 = c[1]; Value T4_72300 = c[2]; 
Value P14_72301 = ({ const Value t161864[] = {K_72298, i_72299, T4_72300}; call(G.begin_2479, undefined, t161864, uint32_t(3)); }); Value q2_72302 = ({ const Value t161865 = T4_72300; ({ const Value t161866[] = {listed({Value(206.0), Value(200.0), Value(188.0)})}; invoke(t161865, NM(240), SITE(108347), t161866, uint32_t(1)); }); });
(void)({ const Value t161867 = P14_72301; ({ const Value t161868[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-6.0)), Value(9.0)}), listed({Value(10.0), Value(13.0)}), listed({Value(2.0), Value(17.0)}), listed({Value((-3.0)), Value(18.6)})})}), q2_72302, Value(Jmax(1.6, (0.9 * num(get(P14_72301, NM(235), SITE(108348))))))}; invoke(t161867, NM(246), SITE(108349), t161868, uint32_t(3)); }); });
(void)({ const Value t161869 = P14_72301; ({ const Value t161870[] = {listed({listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(4.4)})}), listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(9.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(11.2)})}), listed({listed({Value(10.0), Value(0.0)}), listed({Value(10.0), Value(13.0)})})}), q2_72302, Value(Jmax(1.1, (0.7 * num(get(P14_72301, NM(235), SITE(108350))))))}; invoke(t161869, NM(246), SITE(108351), t161870, uint32_t(3)); }); });
(void)({ const Value t161871 = P14_72301; ({ const Value t161872[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(19.0), q2_72302}; invoke(t161871, NM(82), SITE(108352), t161872, uint32_t(5)); }); });
(void)({ const Value t161873 = P14_72301; ({ const Value t161874[] = {Value((-6.0)), Value(18.6), Value(12.0), Value(1.2), q2_72302}; invoke(t161873, NM(82), SITE(108353), t161874, uint32_t(5)); }); });
(void)({ const Value t161875 = P14_72301; ({ const Value t161876[] = {Value((-5.4)), Value(21.8), Value(10.8), Value(0.8), q2_72302}; invoke(t161875, NM(82), SITE(108354), t161876, uint32_t(5)); }); });
(void)({ const Value t161877 = P14_72301; ({ const Value t161878[] = {({ const Value t161879 = listed({Value((-5.0)), Value((-2.5)), Value(0.0), Value(2.5), Value(5.0)}); ({ const Value t161880[] = {Value(function(w11820, "", 1, {}, 2))}; invoke(t161879, NM(16), SITE(108355), t161880, uint32_t(1)); }); })}; invoke(t161877, NM(246), SITE(108356), t161878, uint32_t(1)); }); });
return undefined;
}
// room 83558
Value w11919(const Call& c) { (void)c;      
return made(SHAPE(1782), {Value((-7.8)), Value(8.8), Value(2.95), listed({listed({Value((-7.3)), Value(0.5), Value(6.2), Value(2.35), Value(3.0)}), listed({Value(2.5), Value(0.5), Value(6.0), Value(2.35), Value(3.0)})}), listed({Value((-0.75)), Value(2.7), Value(2.6), TX(643)}), listed({Value(226.0), Value(232.0), Value(222.0)}), listed({Value(186.0), Value(178.0), Value(160.0)}), listed({Value(150.0), Value(176.0), Value(176.0)})});
}
// shade 83580
Value w11923(const Call& c) { (void)c;      
return undefined;
}
// springs 83827
Value w11952(const Call& c) { Globals& G = *now_; (void)c;     Value X_73185 = c[0]; Value z_73186 = c[1]; Value base10_73187 = c[2]; Value k_73188 = c[3]; Value sd_73189 = c[4]; 
double up6_73190 = Jmax(0.0, (num(base10_73187) - 5.5)); Value n3_73191 = ({ const Value t164437[] = {sd_73189, k_73188, X_73185, z_73186}; call(G.roll3_2554, undefined, t164437, uint32_t(4)); });
if (less(z_73186, Value(58.0), 0)) {
return Value(((G.RUN_2569 + up6_73190) + 0.45));
}
if (less(z_73186, Value(82.0), 0)) {
return Value(((G.RUN_2569 + up6_73190) - 1.6));
}
return Value(({ double t164441 = ({ double t164440 = ({ double t164439 = ((G.RUN_2569 + up6_73190) + 1.1); (t164439 + ({ double t164438 = (Jmin((num(z_73186) - 82.0), 900.0) * 0.008); (t164438 * num(add(Value(1.0), n3_73191))); })); }); (t164440 + (1.2 * num(n3_73191))); }); (t164441 + (less(z_73186, Value(1500.0), 1) ? (6.0 * num(add(Value(1.0), n3_73191))) : 0.0)); }));
}
// function 84616
Value w11983(const Call& c) { (void)c;     Value __73397 = c[0]; Value e_73398 = c[1]; 
return listed({Value(((-11.0) + (num(e_73398) * 1.8))), Value(3.3)});
}
// bigdish 85372
Value w12052(const Call& c) { Globals& G = *now_; (void)c;     Value K_73920 = c[0]; Value i_73921 = c[1]; Value T4_73922 = c[2]; 
Value P14_73923 = ({ const Value t166845[] = {K_73920, T4_73922}; call(G.P04_2543, undefined, t166845, uint32_t(2)); }); const Value t166846 = T4_73922; needObject(t166846); Value mat5_73924 = get(t166846, NM(240), SITE(111248)); Value m3_73925 = get(t166846, NM(235), SITE(111249)); Value w_73926 = ({ const Value t166847[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; call(mat5_73924, undefined, t166847, uint32_t(1)); }); Value g_73927 = ({ const Value t166848[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; call(mat5_73924, undefined, t166848, uint32_t(1)); }); double a2_73928 = (0.5 + (0.24 * std::sin(num(({ double t166849 = (num(get(K_73920, NM(123), SITE(111250))) * 0.01); add(Value(t166849), get(i_73921, NM(106), SITE(111251))); }))))); const Value t166850 = K_73920; needObject(t166850); Value c2_73929 = get(t166850, NM(128), SITE(111252));
(void)({ const Value t166851 = P14_73923; ({ const Value t166852[] = {Value((-8.0)), Value(0.0), Value(16.0), Value(5.0), ({ const Value t166853[] = {listed({Value(222.0), Value(218.0), Value(206.0)})}; call(mat5_73924, undefined, t166853, uint32_t(1)); })}; invoke(t166851, NM(82), SITE(111253), t166852, uint32_t(5)); }); });
(void)({ const Value t166854 = P14_73923; ({ const Value t166855[] = {Value((-5.0)), Value(1.4), Value(10.0), Value(1.8), ({ const Value t166856[] = {K_73920, Value(0.4)}; call(G.pane3_2240, undefined, t166856, uint32_t(2)); })}; invoke(t166854, NM(82), SITE(111254), t166855, uint32_t(5)); }); });
(void)({ const Value t166857 = P14_73923; ({ const Value t166858[] = {listed({listed({Value((-3.0)), Value(5.0)}), listed({Value((-1.2)), Value(12.0)}), listed({Value(1.2), Value(12.0)}), listed({Value(3.0), Value(5.0)})}), g_73927}; invoke(t166857, NM(245), SITE(111255), t166858, uint32_t(2)); }); });
(void)({ const Value t166859 = c2_73929; invoke(t166859, NM(31), SITE(111256), nullptr, uint32_t(0)); });
(void)({ const Value t166860 = c2_73929; ({ const Value t166861[] = {({ const Value t166862 = P14_73923; ({ const Value t166863[] = {Value(0.0)}; invoke(t166862, NM(83), SITE(111257), t166863, uint32_t(1)); }); }), ({ const Value t166864 = P14_73923; ({ const Value t166865[] = {Value(12.2)}; invoke(t166864, NM(241), SITE(111258), t166865, uint32_t(1)); }); })}; invoke(t166860, NM(180), SITE(111259), t166861, uint32_t(2)); }); });
(void)({ const Value t166866 = c2_73929; ({ const Value t166867[] = {Value((-a2_73928))}; invoke(t166866, NM(556), SITE(111260), t166867, uint32_t(1)); }); });
Value D9_73930 = ({ const Value t166868[] = {K_73920, Value(0.0), Value(0.0), Value((num(m3_73925) * 0.62)), get(T4_73922, NM(48), SITE(111261))}; call(G.pen5_2241, undefined, t166868, uint32_t(5)); });
(void)({ const Value t166869 = D9_73930; ({ const Value t166870[] = {listed({listed({Value((-13.0)), Value(7.0)}), listed({Value((-9.0)), Value(0.0), Value(0.0), Value((-1.4))}), listed({Value(9.0), Value(0.0), Value(13.0), Value(7.0)})}), w_73926}; invoke(t166869, NM(481), SITE(111262), t166870, uint32_t(2)); }); });
(void)({ const Value t166871 = D9_73930; ({ const Value t166872[] = {listed({listed({Value((-13.0)), Value(7.0)}), listed({Value(0.0), Value(9.4), Value(13.0), Value(7.0)}), listed({Value(0.0), Value(4.8), Value((-13.0)), Value(7.0)})}), g_73927}; invoke(t166871, NM(481), SITE(111263), t166872, uint32_t(2)); }); });
(void)({ const Value t166873 = D9_73930; ({ const Value t166874[] = {listed({listed({listed({Value((-7.0)), Value(5.6)}), listed({Value(0.0), Value(13.0)})}), listed({listed({Value(7.0), Value(5.6)}), listed({Value(0.0), Value(13.0)})}), listed({listed({Value(0.0), Value(5.8)}), listed({Value(0.0), Value(13.0)})})}), g_73927, Value(1.2)}; invoke(t166873, NM(246), SITE(111264), t166874, uint32_t(3)); }); });
(void)({ const Value t166875 = D9_73930; ({ const Value t166876[] = {Value(0.0), Value(13.0), Value(0.8), w_73926}; invoke(t166875, NM(231), SITE(111265), t166876, uint32_t(4)); }); });
(void)({ const Value t166877 = D9_73930; ({ const Value t166878[] = {({ const Value t166879 = global(NM(154), SITE(111266)); ({ const Value t166880[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w12053, "", 2, {}, 2))}; invoke(t166879, NM(100), SITE(111267), t166880, uint32_t(2)); }); }), g_73927, Value(1.0)}; invoke(t166877, NM(246), SITE(111268), t166878, uint32_t(3)); }); });
(void)({ const Value t166881 = c2_73929; invoke(t166881, NM(38), SITE(111269), nullptr, uint32_t(0)); });
(void)({ const Value t166882 = P14_73923; ({ const Value t166883[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(2.2)})}), listed({listed({Value(20.0), Value(0.0)}), listed({Value(20.0), Value(2.2)})}), listed({listed({Value((-20.0)), Value(2.0)}), listed({Value((-10.0)), Value(2.0)})}), listed({listed({Value(10.0), Value(2.0)}), listed({Value(20.0), Value(2.0)})})}), g_73927, Value(1.0)}; invoke(t166882, NM(246), SITE(111270), t166883, uint32_t(3)); }); });
(void)({ const Value t166884[] = {K_73920, P14_73923, listed({listed({Value(0.0), Value(5.0)})}), G.WARM16_2536, Value(1.0), Value(4.0)}; call(G.lampRow_2292, undefined, t166884, uint32_t(6)); });
return undefined;
}
// son 85684
Value w12090(const Call& c) { Globals& G = *now_; (void)c;     Value K_74165 = c[0]; Value q2_74166 = c[1]; Value T4_74167 = c[2]; 
Value P14_74168 = ({ const Value t167573[] = {K_74165, T4_74167}; call(G.S0_2585, undefined, t167573, uint32_t(2)); }); Value f3_74169 = get(T4_74167, NM(161), SITE(111676)); double w_74170 = (num(get(K_74165, NM(123), SITE(111677))) * 3.4);
{ double e_74171 = 0.0;
for (; (e_74171 < 2.0); (e_74171 = (e_74171 + 1.0))) {
{
(void)({ const Value t167575 = P14_74168; ({ const Value t167576[] = {listed({listed({Value((0.5 + (e_74171 * 0.5))), Value(0.0)}), listed({Value((0.36 + (e_74171 * 0.5))), Value(0.5)}), listed({Value((0.44 + (e_74171 * 0.5))), Value(0.9)}), listed({Value((0.82 + (e_74171 * 0.5))), Value(0.9)}), listed({Value((0.9 + (e_74171 * 0.5))), Value(0.5)}), listed({Value((0.76 + (e_74171 * 0.5))), Value(0.0)})}), ({ const Value t167577[] = {(truthy(e_74171) ? listed({Value(186.0), Value(92.0), Value(58.0)}) : listed({Value(212.0), Value(146.0), Value(72.0)}))}; call(f3_74169, undefined, t167577, uint32_t(1)); })}; invoke(t167575, NM(481), SITE(111678), t167576, uint32_t(2)); }); });
(void)({ const Value t167578 = P14_74168; ({ const Value t167579[] = {Value((0.42 + (e_74171 * 0.5))), Value(0.86), Value(0.42), Value(0.08), ({ const Value t167580[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(f3_74169, undefined, t167580, uint32_t(1)); }), Value(false)}; invoke(t167578, NM(82), SITE(111679), t167579, uint32_t(6)); }); });
}
} }
(void)({ const Value t167581 = K_74165; ({ const Value t167582[] = {get(q2_74166, NM(77), SITE(111680)), get(q2_74166, NM(108), SITE(111681)), ({ Obj* t167583 = object(5); copyInto(t167583, ({ const Value t167584 = K_74165; ({ const Value t167585[] = {get(q2_74166, NM(110), SITE(111682))}; invoke(t167584, NM(353), SITE(111683), t167585, uint32_t(1)); }); })); t167583->put(NM(113), TX(625)); t167583->put(NM(114), Value(1.0)); t167583->put(NM(143), Value(1.0)); t167583->put(NM(144), TX(8370)); Value{t167583}; })}; invoke(t167581, NM(125), SITE(111684), t167582, uint32_t(3)); }); });
(void)({ const Value t167586 = K_74165; ({ const Value t167587[] = {add(get(q2_74166, NM(77), SITE(111685)), Value(2.4)), get(q2_74166, NM(108), SITE(111686)), ({ Obj* t167588 = object(5); copyInto(t167588, ({ const Value t167589 = K_74165; ({ const Value t167590[] = {add(get(q2_74166, NM(110), SITE(111687)), Value(1.0))}; invoke(t167589, NM(353), SITE(111688), t167590, uint32_t(1)); }); })); t167588->put(NM(114), Value(1.0)); t167588->put(NM(113), TX(61)); t167588->put(NM(143), Value(1.0)); t167588->put(NM(144), TX(7410)); Value{t167588}; })}; invoke(t167586, NM(125), SITE(111689), t167587, uint32_t(3)); }); });
(void)({ const Value t167591 = P14_74168; ({ const Value t167592[] = {listed({listed({listed({Value(2.5), Value(1.44)}), listed({Value(3.3), Value((1.5 + (0.06 * std::sin(w_74170))))})})}), ({ const Value t167593[] = {listed({Value(226.0), Value(184.0), Value(84.0)})}; call(f3_74169, undefined, t167593, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(T4_74167, NM(235), SITE(111690))))))}; invoke(t167591, NM(246), SITE(111691), t167592, uint32_t(3)); }); });
(void)({ const Value t167594 = P14_74168; ({ const Value t167595[] = {listed({listed({Value(3.2), Value(1.6)}), listed({Value(3.5), Value(1.7)}), listed({Value(3.5), Value(1.3)}), listed({Value(3.2), Value(1.42)})}), ({ const Value t167596[] = {listed({Value(226.0), Value(184.0), Value(84.0)})}; call(f3_74169, undefined, t167596, uint32_t(1)); })}; invoke(t167594, NM(245), SITE(111692), t167595, uint32_t(2)); }); });
(void)({ const Value t167597 = K_74165; ({ const Value t167598[] = {add(get(q2_74166, NM(77), SITE(111693)), Value(4.4)), get(q2_74166, NM(108), SITE(111694)), ({ Obj* t167599 = object(2); copyInto(t167599, ({ const Value t167600 = K_74165; ({ const Value t167601[] = {add(get(q2_74166, NM(110), SITE(111695)), Value(2.0))}; invoke(t167600, NM(353), SITE(111696), t167601, uint32_t(1)); }); })); t167599->put(NM(114), Value((-1.0))); Value{t167599}; })}; invoke(t167597, NM(125), SITE(111697), t167598, uint32_t(3)); }); });
(void)({ const Value t167602 = P14_74168; ({ const Value t167603[] = {listed({listed({Value(3.7), Value(0.1)}), listed({Value(3.4), Value(0.6), Value(3.8), Value(0.84)}), listed({Value(3.7), Value(1.1), Value(4.0), Value(1.2)}), listed({Value(4.3), Value(1.1), Value(4.2), Value(0.84)}), listed({Value(4.6), Value(0.6), Value(4.3), Value(0.1)})}), ({ const Value t167604[] = {listed({Value(132.0), Value(74.0), Value(48.0)})}; call(f3_74169, undefined, t167604, uint32_t(1)); })}; invoke(t167602, NM(481), SITE(111698), t167603, uint32_t(2)); }); });
(void)({ const Value t167605 = P14_74168; ({ const Value t167606[] = {listed({listed({listed({Value(4.0), Value(1.2)}), listed({Value(4.04), Value(2.0)})})}), ({ const Value t167607[] = {listed({Value(72.0), Value(50.0), Value(40.0)})}; call(f3_74169, undefined, t167607, uint32_t(1)); }), Value(Jmax(1.4, (0.09 * num(get(T4_74167, NM(235), SITE(111699))))))}; invoke(t167605, NM(246), SITE(111700), t167606, uint32_t(3)); }); });
for (Walk t167608(listed({Value((-1.0)), Value(1.0)})); t167608.next();) { Value d_74172 = t167608.now();
(void)({ const Value t167609 = K_74165; ({ const Value t167610[] = {Value((({ double t167611 = (num(get(q2_74166, NM(77), SITE(111701))) - 3.0); (t167611 + (num(d_74172) * 0.42)); }) + (0.16 * std::sin((w_74170 * 0.5))))), get(q2_74166, NM(108), SITE(111702)), ({ Obj* t167612 = object(3); copyInto(t167612, ({ const Value t167613 = K_74165; ({ const Value t167614[] = {add(add(get(q2_74166, NM(110), SITE(111703)), Value(5.0)), d_74172)}; invoke(t167613, NM(353), SITE(111704), t167614, uint32_t(1)); }); })); t167612->put(NM(114), ((std::sin((w_74170 * 0.25)) > 0.0) ? Value((-num(d_74172))) : d_74172)); t167612->put(NM(113), ((std::sin(num(add(Value((w_74170 * 0.5)), d_74172))) > 0.0) ? TX(959) : TX(61))); Value{t167612}; })}; invoke(t167609, NM(125), SITE(111705), t167610, uint32_t(3)); }); });
}
return undefined;
}
// blackbear 85791
Value w12102(const Call& c) { Globals& G = *now_; (void)c;     Value K_74239 = c[0]; Value q2_74240 = c[1]; Value T4_74241 = c[2]; 
double dir_74242 = (less(({ const Value t167806 = T4_74241; ({ const Value t167807[] = {Value(1.0)}; invoke(t167806, NM(126), SITE(111808), t167807, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t167809 = listOf(({ const Value t167808[] = {K_74239, T4_74241, Value(0.7), Value(26.0)}; call(G.pace3_2586, undefined, t167808, uint32_t(4)); })); Value u_74243 = element(t167809, 0.0); Value a2_74244 = element(t167809, 1.0); Value f3_74245 = get(T4_74241, NM(161), SITE(111809));
(void)({ const Value t167810[] = {K_74239, a2_74244, Value(function(w12103, "", 0, {K_74239, q2_74240, Value(dir_74242), u_74243, T4_74241, f3_74245}, 2))}; call(G.faded2_2587, undefined, t167810, uint32_t(3)); });
return undefined;
}
// each3 85950
Value w12118(const Call& c) { (void)c;     Value K_74315 = c[0]; Value z_74316 = c[1]; Value G16_74317 = c[2]; Value f3_74318 = c[3]; 
double m3_74319 = ({ Value t167977 = get(K_74315, NM(181), SITE(111897)); (num(t167977) / num(add(z_74316, get(K_74315, NM(285), SITE(111898))))); }); double a2_74320 = (std::floor((num(({ Value t167981 = get(K_74315, NM(77), SITE(111899)); add(t167981, Value(((({ Value t167980 = get(get(K_74315, NM(82), SITE(111900)), NM(7), SITE(111901)); (num(t167980) - num(({ const Value t167978 = K_74315; ({ const Value t167979[] = {get(K_74315, NM(77), SITE(111902)), z_74316}; invoke(t167978, NM(296), SITE(111903), t167979, uint32_t(2)); }); }))); }) - 60.0) / m3_74319))); })) / num(G16_74317))) - 1.0); double b_74321 = std::ceil((num(({ Value t167985 = get(K_74315, NM(77), SITE(111904)); add(t167985, Value(((({ Value t167984 = get(K_74315, NM(300), SITE(111905)); (num(t167984) - num(({ const Value t167982 = K_74315; ({ const Value t167983[] = {get(K_74315, NM(77), SITE(111906)), z_74316}; invoke(t167982, NM(296), SITE(111907), t167983, uint32_t(2)); }); }))); }) + 60.0) / m3_74319))); })) / num(G16_74317)));
{ double i_74322 = a2_74320;
for (; (i_74322 <= b_74321); (i_74322 = (i_74322 + 1.0))) {
(void)({ const Value t167987[] = {Value(i_74322), Value((i_74322 * num(G16_74317))), Value(m3_74319)}; call(f3_74318, undefined, t167987, uint32_t(3)); });
} }
return undefined;
}
// function 88274
Value w12326(const Call& c) { (void)c;     Value v_75162 = c[0]; 
return Value((num(v_75162) * 0.4));
}
// campus 88279
Value w12329(const Call& c) { (void)c;     Value r_75165 = c[0]; 
return Value((9.0 + (4.0 * num(r_75165))));
}
// swing 88498
Value w12364(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75291 = c[0]; 
(void)({ const Value t169858 = E2_75291; ({ const Value t169859[] = {TX(1337), Value(0.0), Value(0.0), Value(7.0), Value(4.6)}; invoke(t169858, NM(448), SITE(112923), t169859, uint32_t(5)); }); });
double L3_75292 = 3.5;
for (Walk t169860(listed({listed({Value(1.0), Value((-1.1)), Value(0.0)}), listed({Value(2.0), Value(1.1), Value(2.3)})})); t169860.next();) { const Value t169861 = listOf(t169860.now()); Value k_75293 = element(t169861, 0.0); Value x_75294 = element(t169861, 1.0); Value T4_75295 = element(t169861, 2.0);
{
double a2_75296 = (truthy(({ const bool t169865 = less(get(E2_75291, NM(923), SITE(112925)), Value(0.3), 1); !t169865 ? Value(t169865) : get(E2_75291, NM(263), SITE(112926)); })) ? (0.55 * std::sin(({ double t169864 = ({ Value t169862 = add(get(E2_75291, NM(122), SITE(112924)), T4_75295); (num(t169862) * G.TAU46_2701); }); (t169864 / ({ double t169863 = G.TAU46_2701; (t169863 * std::sqrt((L3_75292 / G.G8_2702))); })); }))) : 0.0); Value sx_75297 = add(x_75294, Value((((equal(k_75293, Value(1.0)) ? 1.0 : 1.0) * std::sin(a2_75296)) * L3_75292))); double sy_75298 = (4.2 - (std::cos(a2_75296) * L3_75292));
(void)({ const Value t169866 = get(E2_75291, NM(633), SITE(112927)); ({ const Value t169867[] = {listed({listed({listed({x_75294, Value(4.2)}), listed({sx_75297, Value(sy_75298)})})}), ({ const Value t169868 = E2_75291; ({ const Value t169869[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; invoke(t169868, NM(173), SITE(112928), t169869, uint32_t(1)); }); }), Value(1.0)}; invoke(t169866, NM(246), SITE(112929), t169867, uint32_t(3)); }); });
(void)({ const Value t169870 = get(E2_75291, NM(633), SITE(112930)); ({ const Value t169871[] = {Value((num(sx_75297) - 0.25)), Value((sy_75298 - 0.05)), Value(0.5), Value(0.06), ({ const Value t169872 = E2_75291; ({ const Value t169873[] = {listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t169872, NM(173), SITE(112931), t169873, uint32_t(1)); }); }), Value(false)}; invoke(t169870, NM(82), SITE(112932), t169871, uint32_t(6)); }); });
if (truthy(({ const bool t169874 = less(get(E2_75291, NM(923), SITE(112933)), Value(0.3), 1); !t169874 ? Value(t169874) : get(E2_75291, NM(263), SITE(112934)); }))) {
(void)({ const Value t169875[] = {E2_75291, k_75293, Value((num(sx_75297) - 0.1)), made(SHAPE(1844), {TX(866), Value(1.0), Value((sy_75298 - 0.3))})}; call(G.kid2_2729, undefined, t169875, uint32_t(4)); });
}
}
}
return undefined;
}
// P14 89622
Value f12443(Value q2_75559, Value B12_75555) { 
return (truthy(get(B12_75555, NM(115), SITE(113360))) ? listed({Value(((num(element(q2_75559, 0.0)) * 0.34) + 8.0)), Value(((num(element(q2_75559, 1.0)) * 0.33) + 9.0)), Value(((num(element(q2_75559, 2.0)) * 0.34) + 14.0))}) : q2_75559);
}
Value w12443(const Call& c) { (void)c; const Value B12_75555 = c.fn->held_()[0]; return Value(f12443(c[0], B12_75555)); }
// dusty 89676
Value w12454(const Call& c) { Globals& G = *now_; (void)c;     Value K_75571 = c[0]; Value P14_75572 = c[1]; Value x_75573 = c[2]; Value y_75574 = c[3]; Value r_75575 = c[4]; Value m3_75576 = c[5]; Value k_75577 = c[6]; Value t170451 = c[7]; if (t170451.undef()) t170451 = Value(5.0); Value n3_75578 = t170451; 
({ const Value t170452 = G.fumes_2755; const Value t170454 = get(t170452, NM(115), SITE(113370)); const double t170455 = (num(t170454) + 1.0); set(t170452, NM(115), Value(t170455), SITE(113371)); t170455; });
{ double i_75579 = 0.0;
for (; less(Value(i_75579), n3_75578, 0); (i_75579 = (i_75579 + 1.0))) {
{
Value u_75580 = ({ Value t170458 = get(K_75571, NM(123), SITE(113372)); double t170459 = i_75579; f58(t170458, 0.12, t170459, n3_75578, ({ const Value t170457[] = {k_75577, Value(9.0)}; call(G.hash_226, undefined, t170457, uint32_t(2)); })); });
(void)({ const Value t170460[] = {K_75571, ({ const Value t170461 = P14_75572; ({ const Value t170462[] = {({ Value t170464 = add(x_75573, Value((((num(({ const Value t170463[] = {k_75577, Value(i_75579)}; call(G.hash_226, undefined, t170463, uint32_t(2)); })) - 0.5) * 2.0) * num(r_75575)))); add(t170464, Value((num(u_75580) * 1.6))); })}; invoke(t170461, NM(83), SITE(113373), t170462, uint32_t(1)); }); }), ({ const Value t170465 = P14_75572; ({ const Value t170466[] = {add(y_75574, Value(((num(u_75580) * num(r_75575)) * 1.6)))}; invoke(t170465, NM(241), SITE(113374), t170466, uint32_t(1)); }); }), Value((({ double t170467 = (num(r_75575) * 0.5); (t170467 + (num(r_75575) * num(u_75580))); }) * num(m3_75576))), ({ const Value t170468 = K_75571; ({ const Value t170469[] = {({ const Value t170470 = get(K_75571, NM(171), SITE(113375)); ({ const Value t170471[] = {listed({Value(176.0), Value(160.0), Value(142.0)})}; invoke(t170470, NM(267), SITE(113376), t170471, uint32_t(1)); }); }), get(get(K_75571, NM(171), SITE(113377)), NM(78), SITE(113378)), Value(0.15)}; invoke(t170468, NM(234), SITE(113379), t170469, uint32_t(3)); }); }), Value((0.34 * std::sin((M_PI * num(u_75580)))))}; call(G.glow2_2242, undefined, t170460, uint32_t(6)); });
}
} }
return undefined;
}
// tone 91033
Value w12483(const Call& c) { Globals& G = *now_; (void)c;     Value p_75644 = c[0]; 
return (less(p_75644, Value(0.5), 0) ? listed({({ const Value t170555[] = {element(G.RED14_2812, 0.0), element(G.AMBER_2687, 0.0), Value((num(p_75644) * 2.0))}; call(G.mix3_223, undefined, t170555, uint32_t(3)); }), ({ const Value t170556[] = {element(G.RED14_2812, 1.0), element(G.AMBER_2687, 1.0), Value((num(p_75644) * 2.0))}; call(G.mix3_223, undefined, t170556, uint32_t(3)); }), ({ const Value t170557[] = {element(G.RED14_2812, 2.0), element(G.AMBER_2687, 2.0), Value((num(p_75644) * 2.0))}; call(G.mix3_223, undefined, t170557, uint32_t(3)); })}) : listed({({ const Value t170558[] = {element(G.AMBER_2687, 0.0), Value(255.0), Value(((num(p_75644) * 2.0) - 1.0))}; call(G.mix3_223, undefined, t170558, uint32_t(3)); }), ({ const Value t170559[] = {element(G.AMBER_2687, 1.0), Value(240.0), Value(((num(p_75644) * 2.0) - 1.0))}; call(G.mix3_223, undefined, t170559, uint32_t(3)); }), ({ const Value t170560[] = {element(G.AMBER_2687, 2.0), Value(214.0), Value(((num(p_75644) * 2.0) - 1.0))}; call(G.mix3_223, undefined, t170560, uint32_t(3)); })}));
}
// printer 91805
Value w12537(const Call& c) { Globals& G = *now_; (void)c;     Value K_75877 = c[0]; Value i_75878 = c[1]; Value T4_75879 = c[2]; 
Value P14_75880 = ({ const Value t171090[] = {K_75877, i_75878, T4_75879}; call(G.begin2_2900, undefined, t171090, uint32_t(3)); }); Value mat5_75881 = ({ const Value t171091[] = {K_75877, T4_75879}; call(G.matOf_2917, undefined, t171091, uint32_t(2)); }); const Value t171092 = K_75877; needObject(t171092); Value c2_75882 = get(t171092, NM(128), SITE(113715)); Value time_75883 = get(t171092, NM(123), SITE(113716)); Value L3_75884 = get(t171092, NM(171), SITE(113717)); Value wall4_75885 = ({ const Value t171093[] = {listed({Value(172.0), Value(170.0), Value(164.0)})}; call(mat5_75881, undefined, t171093, uint32_t(1)); }); double C5_75886 = 420.0; double u_75887 = (Jmod(num(add(time_75883, Value(Jmod(num(get(i_75878, NM(106), SITE(113718))), C5_75886)))), C5_75886) / C5_75886); double h4_75888 = (Jmin(1.0, (u_75887 * 1.15)) * 6.4);
for (Walk t171094(listed({Value((-34.0)), Value((-18.0))})); t171094.next();) { Value x_75896 = t171094.now();
{
(void)f12538(x_75896, 7.0, 9.0, c2_75882, P14_75880, wall4_75885, mat5_75881);
(void)({ const Value t171095 = P14_75880; ({ const Value t171096[] = {listed({listed({Value((num(x_75896) - 1.3)), Value(0.0)}), listed({Value((num(x_75896) - 1.3)), Value(2.4), x_75896, Value(2.5)}), listed({add(x_75896, Value(1.3)), Value(2.4), add(x_75896, Value(1.3)), Value(0.0)})}), ({ const Value t171097 = K_75877; ({ const Value t171098[] = {({ const Value t171099 = K_75877; ({ const Value t171100[] = {({ const Value t171101 = mat5_75881; ({ const Value t171102[] = {listed({Value(70.0), Value(78.0), Value(88.0)})}; invoke(t171101, NM(1631), SITE(113719), t171102, uint32_t(1)); }); }), G.WARM18_2683, Value((0.8 * num(get(L3_75884, NM(203), SITE(113720)))))}; invoke(t171099, NM(234), SITE(113721), t171100, uint32_t(3)); }); })}; invoke(t171097, NM(233), SITE(113722), t171098, uint32_t(1)); }); })}; invoke(t171095, NM(481), SITE(113723), t171096, uint32_t(2)); }); });
if (less(get(L3_75884, NM(203), SITE(113724)), Value(0.02), 1)) {
(void)({ const Value t171103[] = {K_75877, ({ const Value t171104 = P14_75880; ({ const Value t171105[] = {x_75896}; invoke(t171104, NM(83), SITE(113725), t171105, uint32_t(1)); }); }), ({ const Value t171106 = P14_75880; ({ const Value t171107[] = {Value(1.4)}; invoke(t171106, NM(241), SITE(113726), t171107, uint32_t(1)); }); }), Value((5.0 * num(get(P14_75880, NM(235), SITE(113727))))), G.WARM18_2683, Value((0.5 * num(get(L3_75884, NM(203), SITE(113728)))))}; call(G.glow2_2242, undefined, t171103, uint32_t(6)); });
}
}
}
(void)f12538(Value(6.0), 8.0, h4_75888, c2_75882, P14_75880, wall4_75885, mat5_75881);
double X_75890 = (6.0 + ((7.0 * std::sin((num(time_75883) * 0.5))) * std::sqrt(Jmax(0.05, (1.0 - Jpow((h4_75888 / 7.6), 2.0))))));
(void)({ const Value t171108 = P14_75880; ({ const Value t171109[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(11.0)})}), listed({listed({Value(18.0), Value(0.0)}), listed({Value(18.0), Value(11.0)})}), listed({listed({Value((-6.0)), Value(11.0)}), listed({Value(18.0), Value(11.0)})}), listed({listed({Value((-6.0)), Value(9.8)}), listed({Value(18.0), Value(9.8)})})}), ({ const Value t171110[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(mat5_75881, undefined, t171110, uint32_t(1)); }), Value(Jmax(1.6, (0.5 * num(get(P14_75880, NM(235), SITE(113729))))))}; invoke(t171108, NM(246), SITE(113730), t171109, uint32_t(3)); }); });
(void)({ const Value t171111 = P14_75880; ({ const Value t171112[] = {({ const Value t171113 = listed({Value((-6.0)), Value((-3.0)), Value(0.0), Value(3.0), Value(6.0), Value(9.0), Value(12.0), Value(15.0)}); ({ const Value t171114[] = {Value(function(w12540, "", 1, {}, 2))}; invoke(t171113, NM(16), SITE(113731), t171114, uint32_t(1)); }); }), null, Value(0.7)}; invoke(t171111, NM(246), SITE(113732), t171112, uint32_t(3)); }); });
(void)({ const Value t171115 = P14_75880; ({ const Value t171116[] = {Value((X_75890 - 0.9)), Value(9.4), Value(1.8), Value(2.0), ({ const Value t171117[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(mat5_75881, undefined, t171117, uint32_t(1)); })}; invoke(t171115, NM(82), SITE(113733), t171116, uint32_t(5)); }); });
(void)({ const Value t171118 = P14_75880; ({ const Value t171119[] = {listed({listed({listed({Value(X_75890), Value(9.4)}), listed({Value(X_75890), Value((h4_75888 + 0.3))})})}), ({ const Value t171120[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_75881, undefined, t171120, uint32_t(1)); }), Value(Jmax(1.2, (0.3 * num(get(P14_75880, NM(235), SITE(113734))))))}; invoke(t171118, NM(246), SITE(113735), t171119, uint32_t(3)); }); });
(void)({ const Value t171123 = ({ const Value t171121 = K_75877; ({ const Value t171122[] = {listed({Value(255.0), Value(170.0), Value(90.0)})}; invoke(t171121, NM(233), SITE(113736), t171122, uint32_t(1)); }); }); set(c2_75882, NM(25), t171123, SITE(113737)); t171123; });
(void)({ const Value t171124 = c2_75882; ({ const Value t171125[] = {Value((num(({ const Value t171126 = P14_75880; ({ const Value t171127[] = {Value(X_75890)}; invoke(t171126, NM(83), SITE(113738), t171127, uint32_t(1)); }); })) - 1.4)), ({ const Value t171128 = P14_75880; ({ const Value t171129[] = {Value((h4_75888 + 0.3))}; invoke(t171128, NM(241), SITE(113739), t171129, uint32_t(1)); }); }), Value(2.8), Value(2.0)}; invoke(t171124, NM(44), SITE(113740), t171125, uint32_t(4)); }); });
(void)({ const Value t171130[] = {K_75877, ({ const Value t171131 = P14_75880; ({ const Value t171132[] = {Value(X_75890)}; invoke(t171131, NM(83), SITE(113741), t171132, uint32_t(1)); }); }), ({ const Value t171133 = P14_75880; ({ const Value t171134[] = {Value(h4_75888)}; invoke(t171133, NM(241), SITE(113742), t171134, uint32_t(1)); }); }), Value((2.2 * num(get(P14_75880, NM(235), SITE(113743))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.5)}; call(G.glow2_2242, undefined, t171130, uint32_t(6)); });
(void)({ const Value t171135 = P14_75880; ({ const Value t171136[] = {listed({listed({Value(24.0), Value(0.0)}), listed({Value(28.0), Value(5.0), Value(33.0), Value(0.0)})}), ({ const Value t171137[] = {listed({Value(150.0), Value(149.0), Value(146.0)})}; call(mat5_75881, undefined, t171137, uint32_t(1)); })}; invoke(t171135, NM(481), SITE(113744), t171136, uint32_t(2)); }); });
(void)({ const Value t171138[] = {K_75877, P14_75880, Value(18.0), Value(11.4), listed({Value(255.0), Value(178.0), Value(84.0)}), Value(1.6)}; call(G.blinker_2918, undefined, t171138, uint32_t(6)); });
(void)({ const Value t171139[] = {K_75877, add(get(i_75878, NM(77), SITE(113745)), Value(21.0)), Value((num(get(i_75878, NM(108), SITE(113746))) - 3.0)), made(SHAPE(1877), {Value((-1.0)), TX(625), element(G.HUE2_2909, 2.0)})}; call(G.standing_2846, undefined, t171139, uint32_t(4)); });
return undefined;
}
// function 92319
Value w12568(const Call& c) { (void)c;     Value v_76125 = c[0]; 
return Value(Jmin(255.0, (num(v_76125) * 1.25)));
}
// bigdome 93284
Value w12636(const Call& c) { Globals& G = *now_; (void)c;     Value K_76502 = c[0]; Value i_76503 = c[1]; Value T4_76504 = c[2]; 
Value P14_76505 = ({ const Value t172964[] = {K_76502, i_76503, T4_76504}; call(G.begin2_2900, undefined, t172964, uint32_t(3)); }); Value mat5_76506 = ({ const Value t172965[] = {K_76502, T4_76504}; call(G.matOf_2917, undefined, t172965, uint32_t(2)); }); const Value t172966 = K_76502; needObject(t172966); Value c2_76507 = get(t172966, NM(128), SITE(114808)); Value L3_76508 = get(t172966, NM(171), SITE(114809)); double R3_76509 = 52.0; Value r_76510 = get(T4_76504, NM(126), SITE(114810));
(void)f3349(K_76502, P14_76505, Value(0.0), Value(R3_76509), made(SHAPE(1888), {mat5_76506, get(i_76503, NM(106), SITE(114811)), Value(0.72), listed({Value(116.0), Value(150.0), Value(146.0)}), (false ? listed({Value(255.0), Value(206.0), Value(150.0)}) : listed({Value(190.0), Value(236.0), Value(214.0)}))}));
{ double e_76511 = 0.0;
for (; (e_76511 < 7.0); (e_76511 = (e_76511 + 1.0))) {
{
double x_76512 = ({ double t172969 = ((e_76511 - 3.0) * 12.0); (t172969 + (4.0 * (num(({ const Value t172968[] = {Value(e_76511)}; call(r_76510, undefined, t172968, uint32_t(1)); })) - 0.5))); }); double h4_76513 = (12.0 + ({ double t172971 = (20.0 * num(({ const Value t172970[] = {Value((e_76511 + 9.0))}; call(r_76510, undefined, t172970, uint32_t(1)); }))); (t172971 * (1.0 - (std::fabs((e_76511 - 3.0)) / 4.4))); })); double w_76514 = (3.4 + (2.0 * num(({ const Value t172972[] = {Value((e_76511 + 20.0))}; call(r_76510, undefined, t172972, uint32_t(1)); }))));
(void)({ const Value t172973 = P14_76505; ({ const Value t172974[] = {Value((x_76512 - w_76514)), Value(1.0), Value((2.0 * w_76514)), Value(h4_76513), ({ const Value t172975[] = {({ Value t172976 = listed({listed({Value(196.0), Value(196.0), Value(188.0)}), listed({Value(176.0), Value(188.0), Value(192.0)}), listed({Value(204.0), Value(186.0), Value(160.0)})}); element(t172976, Jmod(e_76511, 3.0)); })}; call(mat5_76506, undefined, t172975, uint32_t(1)); })}; invoke(t172973, NM(82), SITE(114812), t172974, uint32_t(5)); }); });
if (less(get(P14_76505, NM(235), SITE(114813)), Value(0.7), 1)) {
{ double y_76515 = 3.0;
for (; (y_76515 < (h4_76513 - 1.0)); (void)(y_76515 = (y_76515 + 3.4))) {
{ double q2_76516 = (-1.0);
for (; (q2_76516 <= 1.0); (q2_76516 = (q2_76516 + 1.0))) {
{
(void)({ const Value t172982 = ({ const Value t172979[] = {K_76502, ({ const Value t172980[] = {({ Value t172981 = get(i_76503, NM(106), SITE(114814)); add(t172981, Value(e_76511)); }), Value(double(i32(y_76515) | i32(0.0))), Value((q2_76516 + 2.0))}; call(G.hash_226, undefined, t172980, uint32_t(3)); })}; call(G.pane3_2240, undefined, t172979, uint32_t(2)); }); set(c2_76507, NM(25), t172982, SITE(114815)); t172982; });
(void)({ const Value t172983 = c2_76507; ({ const Value t172984[] = {({ const Value t172985 = P14_76505; ({ const Value t172986[] = {Value(((x_76512 + ((q2_76516 * w_76514) * 0.6)) - 0.7))}; invoke(t172985, NM(83), SITE(114816), t172986, uint32_t(1)); }); }), ({ const Value t172987 = P14_76505; ({ const Value t172988[] = {Value((y_76515 + 1.8))}; invoke(t172987, NM(241), SITE(114817), t172988, uint32_t(1)); }); }), Value((1.4 * num(get(P14_76505, NM(235), SITE(114818))))), Value((1.7 * num(get(P14_76505, NM(235), SITE(114819)))))}; invoke(t172983, NM(44), SITE(114820), t172984, uint32_t(4)); }); });
}
} }
} }
}
}
} }
for (Walk t172989(listed({Value(((-R3_76509) - 15.0)), Value((R3_76509 + 15.0))})); t172989.next();) { Value x_76517 = t172989.now();
(void)f3349(K_76502, P14_76505, x_76517, Value(13.0), made(SHAPE(1889), {mat5_76506, add(get(i_76503, NM(106), SITE(114821)), x_76517), Value(0.66)}));
}
return undefined;
}
// span4 93952
Value w12686(const Call& c) { Globals& G = *now_; (void)c;     Value d_76780 = c[0]; Value a2_76781 = c[1]; Value b_76782 = c[2]; Value c2_76783 = c[3]; Value e_76784 = c[4]; 
return Value(({ Value t173588 = ({ const Value t173586[] = {d_76780, a2_76781, b_76782}; call(G.ease_225, undefined, t173586, uint32_t(3)); }); (num(t173588) * (1.0 - num(({ const Value t173587[] = {d_76780, c2_76783, e_76784}; call(G.ease_225, undefined, t173587, uint32_t(3)); })))); }));
}
// quay3 96809
Value w12850(const Call& c) { Globals& G = *now_; (void)c;     Value K_77637 = c[0]; Value P14_77638 = c[1]; Value w_77639 = c[2]; Value T4_77640 = c[3]; Value s2_77641 = c[4]; 
(void)({ const Value t175020 = P14_77638; ({ const Value t175021[] = {Value((-num(w_77639))), Value((-9.0)), Value((2.0 * num(w_77639))), Value(11.0), ({ const Value t175022 = T4_77640; ({ const Value t175023[] = {listed({Value(168.0), Value(166.0), Value(156.0)})}; invoke(t175022, NM(240), SITE(115852), t175023, uint32_t(1)); }); })}; invoke(t175020, NM(82), SITE(115853), t175021, uint32_t(5)); }); });
(void)({ const Value t175024 = P14_77638; ({ const Value t175025[] = {Value((-num(w_77639))), Value(0.6), Value((2.0 * num(w_77639))), Value(1.6), ({ const Value t175026 = T4_77640; ({ const Value t175027[] = {(equal(s2_77641, ({ 0.0; undefined; })) ? listed({Value(150.0), Value(150.0), Value(144.0)}) : listed({Value(110.0), Value(127.0), Value(84.0)}))}; invoke(t175026, NM(240), SITE(115854), t175027, uint32_t(1)); }); }), Value(false)}; invoke(t175024, NM(82), SITE(115855), t175025, uint32_t(6)); }); });
if (!equal(s2_77641, ({ 0.0; undefined; }))) {
{
{ double e_77642 = 0.0;
for (; (e_77642 < 14.0); (e_77642 = (e_77642 + 1.0))) {
if ((std::fabs((e_77642 - 6.5)) > 2.4)) {
(void)({ const Value t175029[] = {K_77637, P14_77638, Value(({ double t175031 = ((-num(w_77639)) + 8.0); (t175031 + (({ double t175030 = e_77642; (t175030 * ((2.0 * num(w_77639)) - 16.0)); }) / 13.0)); })), Value((8.0 + (4.0 * num(({ const Value t175032[] = {s2_77641, Value(e_77642)}; call(G.hash_226, undefined, t175032, uint32_t(2)); }))))), TX(2261), Value(Jmod(e_77642, 6.0)), null, Value(1.6)}; call(G.grow2_3006, undefined, t175029, uint32_t(8)); });
}
} }
}
}
return undefined;
}
// function 98151
Value w12950(const Call& c) { Globals& G = *now_; (void)c;     Value v_78385 = c[0]; 
return ({ const Value t177194 = ({ const Value t177192 = Value(Jround(num(({ const Value t177191[] = {v_78385, Value(0.0), Value(255.0)}; call(G.clamp4_222, undefined, t177191, uint32_t(3)); })))); ({ const Value t177193[] = {Value(16.0)}; invoke(t177192, NM(986), SITE(117001), t177193, uint32_t(1)); }); }); ({ const Value t177195[] = {Value(2.0), TX(10)}; invoke(t177194, NM(987), SITE(117002), t177195, uint32_t(2)); }); });
}
// function 98369
Value w12979(const Call& c) { Globals& G = *now_; (void)c;   const Value K_78534 = c.fn->held_()[0]; const Value q2_78535 = c.fn->held_()[1]; const bool small11_78537 = truthy(c.fn->held_()[2]);  Value X_78539 = c[0]; Value j_78540 = c[1]; Value dir_78541 = c[2]; Value u_78542 = c[3]; 
return ({ const Value t177608 = K_78534; ({ const Value t177609[] = {X_78539, ({ Value t177610 = get(q2_78535, NM(108), SITE(117218)); add(t177610, Value((0.3 * double(i32(num(j_78540)) & i32(1.0))))); }), (small11_78537 ? ({ Obj* t177611 = object(8); copyInto(t177611, ({ const Value t177612 = K_78534; ({ const Value t177613[] = {add(get(q2_78535, NM(110), SITE(117219)), j_78540)}; invoke(t177612, NM(353), SITE(117220), t177613, uint32_t(1)); }); })); t177611->put(NM(135), Value(0.68)); t177611->put(NM(114), dir_78541); t177611->put(NM(111), Value((num(({ const Value t177614[] = {u_78542}; call(G.step3_3116, undefined, t177614, uint32_t(1)); })) / 0.68))); t177611->put(NM(143), Value(1.0)); t177611->put(NM(144), TX(8626)); t177611->put(NM(57), TX(72)); t177611->put(NM(147), ({ Value t177615 = listed({TX(8627), TX(8628), TX(8629), TX(8630)}); element(t177615, Jmod(num(j_78540), 4.0)); })); Value{t177611}; }) : ({ Obj* t177616 = object(4); copyInto(t177616, ({ const Value t177617[] = {K_78534, get(q2_78535, NM(110), SITE(117221)), j_78540}; call(G.uni_3117, undefined, t177617, uint32_t(3)); })); t177616->put(NM(135), Value(0.94)); t177616->put(NM(114), dir_78541); t177616->put(NM(111), add(({ const Value t177618[] = {u_78542}; call(G.step3_3116, undefined, t177618, uint32_t(1)); }), j_78540)); Value{t177616}; }))}; invoke(t177608, NM(125), SITE(117222), t177609, uint32_t(3)); }); });
}
// species 99805
Value w13129(const Call& c) { (void)c;     Value r_79404 = c[0]; 
return (less(r_79404, Value(0.55), 0) ? listed({TX(2254), Value(5.0), Value(9.0)}) : (less(r_79404, Value(0.8), 0) ? listed({TX(2261), Value(6.0), Value(10.0)}) : listed({TX(2313), Value(5.0), Value(7.0)})));
}
// species 100133
Value w13136(const Call& c) { (void)c;     Value r_79411 = c[0]; 
return (less(r_79411, Value(0.4), 0) ? listed({TX(2293), Value(5.0), Value(9.0)}) : (less(r_79411, Value(0.66), 0) ? listed({TX(2313), Value(5.0), Value(9.0)}) : (less(r_79411, Value(0.84), 0) ? listed({TX(2254), Value(6.0), Value(11.0)}) : listed({TX(8546), Value(8.0), Value(13.0)}))));
}
// bare 101543
Value w13246(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lines4_79908 = c[0]; Value X_79909 = c[1]; Value z_79910 = c[2]; 
for (Walk t180735(lines4_79908); t180735.next();) { Value l_79911 = t180735.now();
if ((({ double t180736 = std::fabs((num(X_79909) - num(get(l_79911, NM(77), SITE(119132))))); (t180736 < (num(get(l_79911, NM(345), SITE(119133))) - 60.0)); }) && less(z_79910, Value(((num(get(l_79911, NM(108), SITE(119134))) * 1.75) + 10.0)), 0))) {
return Value(0.0);
}
}
return Value(1.0);
}
// p 101707
Value f13268(double q2_80085) { 
return listed({Value((1.5 * std::cos((((q2_80085 * M_PI) / 5.0) - 0.5)))), Value((2.8 + (1.5 * std::sin((((q2_80085 * M_PI) / 5.0) - 0.5)))))});
}
// build 103714
Value w13404(const Call& c) { Globals& G = *now_; (void)c;     Value K_80926 = c[0]; Value X_80927 = c[1]; Value near13_80928 = c[2]; Value s2_80929 = c[3]; 
if ((less(s2_80929, Value(0.0), 0) && equal(get(K_80926, NM(115), SITE(119979)), Value(1.0)))) {
{
Value c2_80930 = listed({Value(196.0), Value(192.0), Value(180.0)}); Value g_80931 = listed({Value(54.0), Value(74.0), Value(86.0)}); Value D9_80932 = get(G.TOWER3_3327, NM(217), SITE(119980));
(void)({ const Value t182438 = K_80926; ({ const Value t182439[] = {add(X_80927, Value(9.0)), D9_80932}; invoke(t182438, NM(53), SITE(119981), t182439, uint32_t(2)); }); });
(void)({ const Value t182440 = K_80926; ({ const Value t182441[] = {add(X_80927, Value(3.0)), add(X_80927, Value(15.0)), D9_80932, add(D9_80932, Value(6.4)), Value(0.0), Value(6.4), c2_80930}; invoke(t182440, NM(82), SITE(119982), t182441, uint32_t(7)); }); });
(void)({ const Value t182442 = K_80926; ({ const Value t182443[] = {add(X_80927, Value(2.4)), add(X_80927, Value(15.6)), Value((num(D9_80932) - 0.6)), add(D9_80932, Value(6.8)), Value(6.4), Value(9.0), ({ const Value t182444[] = {c2_80930, Value(0.96)}; call(G.dim6_3307, undefined, t182444, uint32_t(2)); })}; invoke(t182442, NM(82), SITE(119983), t182443, uint32_t(7)); }); });
(void)({ const Value t182445 = K_80926; ({ const Value t182446[] = {add(X_80927, Value(2.0)), add(X_80927, Value(16.0)), Value((num(D9_80932) - 1.1)), add(D9_80932, Value(7.2)), Value(9.0), Value(9.35), ({ const Value t182447[] = {get(G.C2_3308, NM(203), SITE(119984)), Value(1.6)}; call(G.dim6_3307, undefined, t182447, uint32_t(2)); })}; invoke(t182445, NM(82), SITE(119985), t182446, uint32_t(7)); }); });
{ double q2_80933 = 0.0;
for (; (q2_80933 < 6.0); (q2_80933 = (q2_80933 + 1.0))) {
(void)({ const Value t182449 = K_80926; ({ const Value t182450[] = {({ Value t182451 = add(X_80927, Value(2.9)); add(t182451, Value((q2_80933 * 2.1))); }), ({ Value t182452 = add(X_80927, Value(4.7)); add(t182452, Value((q2_80933 * 2.1))); }), Value(7.0), Value(8.6), Value((num(D9_80932) - 0.63)), ((q2_80933 == 2.0) ? listed({Value(236.0), Value(206.0), Value(140.0)}) : g_80931), Value(((q2_80933 == 2.0) ? 2.0 : 3.0))}; invoke(t182449, NM(341), SITE(119986), t182450, uint32_t(7)); }); });
} }
{ double q2_80934 = 0.0;
for (; (q2_80934 < 3.0); (q2_80934 = (q2_80934 + 1.0))) {
(void)({ const Value t182454 = K_80926; ({ const Value t182455[] = {add(X_80927, Value(2.37)), Value(({ double t182456 = (num(D9_80932) - 0.3); (t182456 + (q2_80934 * 2.4)); })), ({ Value t182457 = add(D9_80932, Value(1.7)); add(t182457, Value((q2_80934 * 2.4))); }), Value(7.0), Value(8.6), g_80931}; invoke(t182454, NM(84), SITE(119987), t182455, uint32_t(6)); }); });
} }
for (Walk t182458(listed({Value(1.2), Value(3.8)})); t182458.next();) { Value y_80935 = t182458.now();
{ double q2_80936 = 0.0;
for (; (q2_80936 < 4.0); (q2_80936 = (q2_80936 + 1.0))) {
{
if (((q2_80936 == 0.0) && less(y_80935, Value(2.0), 1))) {
continue;
}
(void)({ const Value t182460 = K_80926; ({ const Value t182461[] = {({ Value t182462 = add(X_80927, Value(4.0)); add(t182462, Value((q2_80936 * 2.7))); }), ({ Value t182463 = add(X_80927, Value(5.5)); add(t182463, Value((q2_80936 * 2.7))); }), y_80935, add(y_80935, Value(1.3)), Value((num(D9_80932) - 0.03)), listed({Value(62.0), Value(78.0), Value(88.0)})}; invoke(t182460, NM(341), SITE(119988), t182461, uint32_t(6)); }); });
(void)({ const Value t182464 = K_80926; ({ const Value t182465[] = {({ Value t182466 = add(X_80927, Value(3.9)); add(t182466, Value((q2_80936 * 2.7))); }), ({ Value t182467 = add(X_80927, Value(5.6)); add(t182467, Value((q2_80936 * 2.7))); }), Value((num(y_80935) - 0.1)), y_80935, Value((num(D9_80932) - 0.05)), ({ const Value t182468[] = {c2_80930, Value(1.08)}; call(G.dim6_3307, undefined, t182468, uint32_t(2)); })}; invoke(t182464, NM(341), SITE(119989), t182465, uint32_t(6)); }); });
}
} }
}
for (Walk t182469(listed({Value(0.0), Value(1.0)})); t182469.next();) { Value e_80937 = t182469.now();
{
Value R3_80939 = get(G.TOWER3_3327, NM(126), SITE(119990));
{ double i_80945 = 0.0;
for (; (i_80945 < 16.0); (i_80945 = (i_80945 + 1.0))) {
{
const Value t182471 = listOf(listed({f13406(i_80945), f13406((i_80945 + 1.0))})); Value p_80946 = element(t182471, 0.0); Value q2_80947 = element(t182471, 1.0); double w_80948 = 1.13;
(void)({ const Value t182472 = K_80926; ({ const Value t182473[] = {listed({f13405(0.0, 0.0, 0.0, e_80937, D9_80932), ({ double t182474 = ((num(element(p_80946, 0.0)) * num(R3_80939)) * w_80948); f13405(t182474, ((num(element(p_80946, 1.0)) * num(R3_80939)) * w_80948), 0.0, e_80937, D9_80932); }), ({ double t182475 = ((num(element(q2_80947, 0.0)) * num(R3_80939)) * w_80948); f13405(t182475, ((num(element(q2_80947, 1.0)) * num(R3_80939)) * w_80948), 0.0, e_80937, D9_80932); }), f13405(0.0, 0.0, 0.0, e_80937, D9_80932)}), listed({Value(58.0), Value(62.0), Value(64.0)})}; invoke(t182472, NM(644), SITE(119991), t182473, uint32_t(2)); }); });
(void)({ const Value t182476 = K_80926; ({ const Value t182477[] = {listed({f13405(0.0, 0.0, 0.03, e_80937, D9_80932), ({ double t182478 = (num(element(p_80946, 0.0)) * num(R3_80939)); f13405(t182478, (num(element(p_80946, 1.0)) * num(R3_80939)), 0.03, e_80937, D9_80932); }), ({ double t182479 = (num(element(q2_80947, 0.0)) * num(R3_80939)); f13405(t182479, (num(element(q2_80947, 1.0)) * num(R3_80939)), 0.03, e_80937, D9_80932); }), f13405(0.0, 0.0, 0.03, e_80937, D9_80932)}), listed({Value(240.0), Value(235.0), Value(216.0)}), Value(2.0)}; invoke(t182476, NM(644), SITE(119992), t182477, uint32_t(3)); }); });
}
} }
{ double i_80949 = 0.0;
for (; (i_80949 < 12.0); (i_80949 = (i_80949 + 1.0))) {
{
double u_80950 = std::sin(((i_80949 * M_PI) / 6.0)); double v_80951 = std::cos(((i_80949 * M_PI) / 6.0)); double w_80952 = (truthy(Jmod(i_80949, 3.0)) ? 0.028 : 0.055); double r0_80953 = (truthy(Jmod(i_80949, 3.0)) ? 0.82 : 0.74);
(void)({ const Value t182481 = K_80926; ({ const Value t182482[] = {listed({({ double t182483 = (((u_80950 * r0_80953) - (v_80951 * w_80952)) * num(R3_80939)); f13405(t182483, (((v_80951 * r0_80953) + (u_80950 * w_80952)) * num(R3_80939)), 0.05, e_80937, D9_80932); }), ({ double t182484 = (((u_80950 * r0_80953) + (v_80951 * w_80952)) * num(R3_80939)); f13405(t182484, (((v_80951 * r0_80953) - (u_80950 * w_80952)) * num(R3_80939)), 0.05, e_80937, D9_80932); }), ({ double t182485 = (((u_80950 * 0.94) + (v_80951 * w_80952)) * num(R3_80939)); f13405(t182485, (((v_80951 * 0.94) - (u_80950 * w_80952)) * num(R3_80939)), 0.05, e_80937, D9_80932); }), ({ double t182486 = (((u_80950 * 0.94) - (v_80951 * w_80952)) * num(R3_80939)); f13405(t182486, (((v_80951 * 0.94) + (u_80950 * w_80952)) * num(R3_80939)), 0.05, e_80937, D9_80932); })}), get(G.C2_3308, NM(203), SITE(119993))}; invoke(t182481, NM(644), SITE(119994), t182482, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t182487 = K_80926; ({ const Value t182488[] = {add(X_80927, Value(9.0)), Value((num(D9_80932) - 0.5)), Value(7.8), made(SHAPE(1947), {Value(5.0), listed({Value(1.0), Value(0.92), Value(0.74)}), Value(0.3), Value(0.0)})}; invoke(t182487, NM(257), SITE(119995), t182488, uint32_t(4)); }); });
}
}
if ((less(s2_80929, Value(0.0), 0) && equal(get(K_80926, NM(115), SITE(119996)), Value(1.0)))) {
{
Value x_80954 = add(X_80927, Value(18.0));
(void)({ const Value t182489 = K_80926; ({ const Value t182490[] = {x_80954, Value(2.2), Value(3.4), listed({Value(150.0), Value(122.0), Value(66.0)}), made(SHAPE(1945), {({ const Value t182492 = ({ const Value t182491[] = {Value(7.0)}; call(global(NM(154), SITE(119997)), undefined, t182491, uint32_t(1)); }); ({ const Value t182493[] = {listed({Value(176.0), Value(182.0), Value(180.0)})}; invoke(t182492, NM(161), SITE(119998), t182493, uint32_t(1)); }); }), listed({Value(104.0), Value(128.0), Value(134.0)})})}; invoke(t182489, NM(1691), SITE(119999), t182490, uint32_t(5)); }); });
(void)({ const Value t182494 = K_80926; ({ const Value t182495[] = {Value((num(x_80954) - 0.3)), add(x_80954, Value(3.7)), Value(3.6), Value(3.7), Value(2.62), Value(3.36), listed({Value(214.0), Value(208.0), Value(190.0)})}; invoke(t182494, NM(82), SITE(120000), t182495, uint32_t(7)); }); });
(void)({ const Value t182496 = K_80926; ({ const Value t182497[] = {TX(8747), add(x_80954, Value(1.7)), Value(2.8), Value(3.58), Value(0.38), listed({Value(150.0), Value(58.0), Value(46.0)})}; invoke(t182496, NM(1744), SITE(120001), t182497, uint32_t(6)); }); });
(void)({ const Value t182498 = K_80926; ({ const Value t182499[] = {TX(8748), add(x_80954, Value(1.7)), Value(0.42), Value(2.17), Value(0.24), listed({Value(232.0), Value(226.0), Value(206.0)})}; invoke(t182498, NM(1744), SITE(120002), t182499, uint32_t(6)); }); });
}
}
if ((std::fabs((num(get(K_80926, NM(283), SITE(120003))) - 400.0)) < 0.5)) {
{
Value Q2_80955 = add(get(K_80926, NM(283), SITE(120004)), Value(2.336));
if (((less(Q2_80955, X_80927, 3) && less(Q2_80955, add(X_80927, Value(34.0)), 0)) && less(near13_80928, Value(0.0), 3))) {
{
(void)({ const Value t182500 = K_80926; ({ const Value t182501[] = {Q2_80955, Value(0.1)}; invoke(t182500, NM(53), SITE(120005), t182501, uint32_t(2)); }); });
for (Walk t182502(listed({Value((-0.19)), Value(0.19)})); t182502.next();) { Value e_80958 = t182502.now();
for (Walk t182503(listed({Value(0.36), Value(0.66)})); t182503.next();) { Value y_80959 = t182503.now();
{
(void)({ const Value t182504 = K_80926; ({ const Value t182505[] = {add(Q2_80955, e_80958), y_80959, Value(0.052), Value((-0.012)), listed({Value(122.0), Value(126.0), Value(126.0)})}; invoke(t182504, NM(231), SITE(120006), t182505, uint32_t(5)); }); });
(void)({ const Value t182506 = K_80926; ({ const Value t182507[] = {Value((num(add(Q2_80955, e_80958)) - 0.008)), add(add(Q2_80955, e_80958), Value(0.008)), Value((num(y_80959) - 0.24)), Value((num(y_80959) - 0.05)), Value((-0.01)), listed({Value(128.0), Value(96.0), Value(72.0)})}; invoke(t182506, NM(341), SITE(120007), t182507, uint32_t(6)); }); });
}
}
}
Value g_80956 = listed({Value(92.0), Value(104.0), Value(72.0)}); Value b_80957 = listed({Value(128.0), Value(88.0), Value(124.0)});
for (Walk t182508(listed({listed({Value((-0.05)), Value(0.5)}), listed({Value(0.02), Value(0.66)}), listed({Value(0.1), Value(0.42)})})); t182508.next();) { const Value t182509 = listOf(t182508.now()); Value a2_80960 = element(t182509, 0.0); Value h4_80961 = element(t182509, 1.0);
{
(void)({ const Value t182510 = K_80926; ({ const Value t182511[] = {listed({listed({Value((num(add(Q2_80955, Value(0.62))) - 0.012)), Value(0.0), Value((-0.07))}), listed({add(add(Q2_80955, Value(0.62)), Value(0.012)), Value(0.0), Value((-0.07))}), listed({add(add(add(Q2_80955, Value(0.62)), a2_80960), Value(0.01)), h4_80961, Value((-0.07))}), listed({Value((num(add(add(Q2_80955, Value(0.62)), a2_80960)) - 0.01)), h4_80961, Value((-0.07))})}), g_80956}; invoke(t182510, NM(644), SITE(120008), t182511, uint32_t(2)); }); });
(void)({ const Value t182512 = K_80926; ({ const Value t182513[] = {add(add(Q2_80955, Value(0.62)), a2_80960), add(h4_80961, Value(0.03)), Value(0.042), Value((-0.075)), b_80957}; invoke(t182512, NM(231), SITE(120009), t182513, uint32_t(5)); }); });
(void)({ const Value t182514 = K_80926; ({ const Value t182515[] = {add(add(Q2_80955, Value(0.62)), a2_80960), Value((num(h4_80961) - 0.02)), Value(0.034), Value((-0.08)), ({ const Value t182516[] = {g_80956, Value(0.8)}; call(G.dim6_3307, undefined, t182516, uint32_t(2)); })}; invoke(t182514, NM(231), SITE(120010), t182515, uint32_t(5)); }); });
}
}
for (Walk t182517(listed({listed({Value((-0.16)), Value(0.1), Value(0.1)}), listed({Value(0.15), Value(0.16), Value(0.12)}), listed({Value((-0.12)), Value(0.28), Value(0.08)}), listed({Value(0.12), Value(0.34), Value(0.07)})})); t182517.next();) { const Value t182518 = listOf(t182517.now()); Value a2_80962 = element(t182518, 0.0); Value y_80963 = element(t182518, 1.0); Value w_80964 = element(t182518, 2.0);
(void)({ const Value t182519 = K_80926; ({ const Value t182520[] = {listed({listed({add(Q2_80955, Value(0.62)), y_80963, Value((-0.072))}), listed({add(add(Q2_80955, Value(0.62)), a2_80962), add(y_80963, w_80964), Value((-0.072))}), listed({({ Value t182521 = add(Q2_80955, Value(0.62)); add(t182521, Value((num(a2_80962) * 0.7))); }), add(y_80963, Value((num(w_80964) * 0.3))), Value((-0.072))}), listed({add(Q2_80955, Value(0.62)), Value((num(y_80963) - 0.03)), Value((-0.072))})}), g_80956}; invoke(t182519, NM(644), SITE(120011), t182520, uint32_t(2)); }); });
}
}
}
}
}
return undefined;
}
// build 103953
Value w13416(const Call& c) { Globals& G = *now_; (void)c;     Value K_81025 = c[0]; Value X_81026 = c[1]; Value near13_81027 = c[2]; Value s2_81028 = c[3]; 
Value n3_81029 = get(K_81025, NM(115), SITE(120182));
(void)({ const Value t182814 = K_81025; ({ const Value t182815[] = {add(X_81026, Value(12.0)), Value(3.0)}; invoke(t182814, NM(53), SITE(120183), t182815, uint32_t(2)); }); });
if (less(near13_81027, Value(0.05), 1)) {
(void)({ const Value t182816[] = {K_81025, Value((num(X_81026) - 4.0)), add(X_81026, Value(30.0)), Value(3.0)}; call(G.reeds_3321, undefined, t182816, uint32_t(4)); });
}
(void)({ const Value t182817 = near13_81027; set(K_81025, NM(524), t182817, SITE(120184)); t182817; });
(void)({ const Value t182818 = K_81025; ({ const Value t182819[] = {Value((num(X_81026) - 3.0)), add(X_81026, Value(28.0)), Value(3.2), Value(0.8)}; invoke(t182818, NM(1689), SITE(120185), t182819, uint32_t(4)); }); });
(void)({ const Value t182820 = K_81025; ({ const Value t182821[] = {Value((num(X_81026) - 3.0)), add(X_81026, Value(28.0)), Value(3.9), Value(1.1), Value(0.46)}; invoke(t182820, NM(1689), SITE(120186), t182821, uint32_t(5)); }); });
(void)({ const double t182822 = 1.0; set(K_81025, NM(524), Value(t182822), SITE(120187)); t182822; });
Value x_81030 = X_81026;
if (equal(n3_81029, Value((less(s2_81028, Value(0.0), 0) ? 0.0 : 1.0)))) {
{
(void)({ const Value t182823 = K_81025; ({ const Value t182824[] = {add(x_81030, Value(6.0)), Value(8.0)}; invoke(t182823, NM(53), SITE(120188), t182824, uint32_t(2)); }); });
for (Walk t182825(listed({Value(0.6), Value(6.0), Value(11.4)})); t182825.next();) { Value a2_81031 = t182825.now();
for (Walk t182826(listed({Value(8.0), Value(13.0)})); t182826.next();) { Value d_81032 = t182826.now();
(void)({ const Value t182827 = K_81025; ({ const Value t182828[] = {add(x_81030, a2_81031), d_81032, Value(0.0), Value(2.6), Value(0.2), get(G.C2_3308, NM(209), SITE(120189))}; invoke(t182827, NM(460), SITE(120190), t182828, uint32_t(6)); }); });
}
}
(void)({ const Value t182829 = K_81025; ({ const Value t182830[] = {Value((num(x_81030) - 0.6)), add(x_81030, Value(12.6)), Value(7.0), Value(10.5), Value(2.0), Value(4.7), listed({Value(150.0), Value(128.0), Value(86.0)})}; invoke(t182829, NM(418), SITE(120191), t182830, uint32_t(7)); }); });
(void)({ const Value t182831 = K_81025; ({ const Value t182832[] = {Value((num(x_81030) - 0.6)), add(x_81030, Value(12.6)), Value(14.0), Value(10.5), Value(2.0), Value(4.7), ({ const Value t182833[] = {listed({Value(150.0), Value(128.0), Value(86.0)}), Value(0.8)}; call(G.dim6_3307, undefined, t182833, uint32_t(2)); })}; invoke(t182831, NM(418), SITE(120192), t182832, uint32_t(7)); }); });
{ double i_81033 = 0.0;
for (; (i_81033 < 12.0); (i_81033 = (i_81033 + 1.0))) {
(void)({ const Value t182835 = K_81025; ({ const Value t182836[] = {Value(({ double t182837 = (num(x_81030) - 0.6); (t182837 + (i_81033 * 1.1)); })), Value(({ double t182838 = (num(x_81030) - 0.1); (t182838 + (i_81033 * 1.1)); })), Value(1.8), Value(2.05), Value(6.98), ({ const Value t182839[] = {listed({Value(150.0), Value(128.0), Value(86.0)}), Value(0.8)}; call(G.dim6_3307, undefined, t182839, uint32_t(2)); })}; invoke(t182835, NM(341), SITE(120193), t182836, uint32_t(6)); }); });
} }
(void)({ const Value t182840 = K_81025; ({ const Value t182841[] = {add(x_81030, Value(1.0)), add(x_81030, Value(11.0)), Value(8.6), Value(9.4), Value(0.0), Value(1.0), ({ const Value t182842[] = {get(G.C2_3308, NM(621), SITE(120194)), Value(0.9)}; call(G.dim6_3307, undefined, t182842, uint32_t(2)); })}; invoke(t182840, NM(82), SITE(120195), t182841, uint32_t(7)); }); });
{ double i_81034 = 0.0;
for (; (i_81034 < 5.0); (i_81034 = (i_81034 + 1.0))) {
(void)({ const Value t182844 = K_81025; ({ const Value t182845[] = {({ Value t182846 = add(x_81030, Value(1.6)); add(t182846, Value((i_81034 * 2.1))); }), Value(9.8), Value(0.4)}; invoke(t182844, NM(1659), SITE(120196), t182845, uint32_t(3)); }); });
} }
(void)({ const Value t182847 = get(K_81025, NM(258), SITE(120197)); ({ const Value t182848[] = {made(SHAPE(1942), {add(x_81030, Value(6.0)), Value(8.0), Value(2.3), Value(3.0), listed({Value(1.0), Value(0.82), Value(0.54)}), Value(0.42), Value(1.4), Value(1.0)})}; invoke(t182847, NM(2), SITE(120198), t182848, uint32_t(1)); }); });
(void)({ const Value t182849 = K_81025; ({ const Value t182850[] = {add(x_81030, Value(1.0)), add(x_81030, Value(11.0)), Value(2.2), Value(2.25), Value(8.2), get(G.C2_3308, NM(257), SITE(120199)), Value(2.0)}; invoke(t182849, NM(341), SITE(120200), t182850, uint32_t(7)); }); });
(void)(x_81030 = add(x_81030, Value(14.0)));
}
}
if (equal(n3_81029, Value((less(s2_81028, Value(0.0), 0) ? 2.0 : 4.0)))) {
{
(void)({ const Value t182851 = K_81025; ({ const Value t182852[] = {add(X_81026, Value(10.0)), Value(13.0)}; invoke(t182851, NM(53), SITE(120201), t182852, uint32_t(2)); }); });
(void)f3821(K_81025, add(X_81026, Value(5.0)), 13.0);
(void)(x_81030 = add(x_81030, Value(14.0)));
}
}
if (equal(n3_81029, Value((less(s2_81028, Value(0.0), 0) ? (-1.0) : 3.0)))) {
{
(void)({ const Value t182853 = K_81025; ({ const Value t182854[] = {add(X_81026, Value(4.0)), Value(9.0)}; invoke(t182853, NM(53), SITE(120202), t182854, uint32_t(2)); }); });
for (Walk t182855(listed({Value(0.0), Value(2.4)})); t182855.next();) { Value a2_81035 = t182855.now();
for (Walk t182856(listed({Value(9.0), Value(11.4)})); t182856.next();) { Value d_81036 = t182856.now();
(void)({ const Value t182857 = K_81025; ({ const Value t182858[] = {add(add(X_81026, Value(2.0)), a2_81035), d_81036, Value(0.0), Value(5.4), Value(0.16), get(G.C2_3308, NM(2258), SITE(120203))}; invoke(t182857, NM(460), SITE(120204), t182858, uint32_t(6)); }); });
}
}
(void)({ const Value t182859 = K_81025; ({ const Value t182860[] = {add(X_81026, Value(1.7)), add(X_81026, Value(4.7)), Value(8.8), Value(11.6), Value(5.4), Value(7.4), listed({Value(96.0), Value(104.0), Value(100.0)})}; invoke(t182859, NM(82), SITE(120205), t182860, uint32_t(7)); }); });
(void)(x_81030 = add(x_81030, Value(7.0)));
}
}
while (({ Value t182861 = x_81030; less(t182861, add(X_81026, Value(23.0)), 0); })) {
{
Value q2_81037 = ({ const Value t182862 = K_81025; invoke(t182862, NM(126), SITE(120206), nullptr, uint32_t(0)); });
if (({ Value t182864 = ({ const Value t182863 = K_81025; invoke(t182863, NM(126), SITE(120207), nullptr, uint32_t(0)); }); less(t182864, Value((0.3 + (0.7 * num(near13_81027)))), 1); })) {
{
(void)(x_81030 = add(x_81030, Value(7.0)));
continue;
}
}
if (less(q2_81037, Value(0.4), 0)) {
{
(void)({ const Value t182865 = K_81025; ({ const Value t182866[] = {x_81030, Value(6.4)}; invoke(t182865, NM(53), SITE(120208), t182866, uint32_t(2)); }); });
(void)({ const Value t182867 = K_81025; ({ const Value t182868[] = {x_81030, Value(6.4), ({ const Value t182869 = K_81025; ({ const Value t182870[] = {G.CARS2_3311}; invoke(t182869, NM(919), SITE(120209), t182870, uint32_t(1)); }); }), Value(3.0)}; invoke(t182867, NM(1698), SITE(120210), t182868, uint32_t(4)); }); });
(void)({ const Value t182871 = K_81025; ({ const Value t182872[] = {add(x_81030, Value(2.8)), Value(7.2), Value(1.84), Value(1.0)}; invoke(t182871, NM(1659), SITE(120211), t182872, uint32_t(4)); }); });
(void)(x_81030 = add(x_81030, Value(6.4)));
}
} else {
if (less(q2_81037, Value(0.62), 0)) {
{
(void)({ const Value t182873 = K_81025; ({ const Value t182874[] = {x_81030, Value(6.0), Value(3.0), ({ const Value t182875 = K_81025; ({ const Value t182876[] = {listed({get(G.C2_3308, NM(1692), SITE(120212)), get(G.C2_3308, NM(71), SITE(120213)), listed({Value(142.0), Value(74.0), Value(52.0)})})}; invoke(t182875, NM(919), SITE(120214), t182876, uint32_t(1)); }); }), made(SHAPE(579), {listed({listed({Value(142.0), Value(86.0), Value(44.0)}), listed({Value(176.0), Value(140.0), Value(62.0)}), listed({Value(96.0), Value(108.0), Value(54.0)}), listed({Value(120.0), Value(56.0), Value(40.0)})})})}; invoke(t182873, NM(1691), SITE(120215), t182874, uint32_t(5)); }); });
(void)(x_81030 = add(x_81030, Value(4.0)));
}
} else {
if (less(q2_81037, Value(0.8), 0)) {
{
(void)({ const Value t182877 = K_81025; ({ const Value t182878[] = {x_81030, Value(8.0), ({ const Value t182879 = K_81025; ({ const Value t182880[] = {listed({listed({Value(178.0), Value(172.0), Value(156.0)}), listed({Value(150.0), Value(120.0), Value(74.0)}), listed({Value(96.0), Value(112.0), Value(112.0)})})}; invoke(t182879, NM(919), SITE(120216), t182880, uint32_t(1)); }); }), Value(4.8), Value(2.2)}; invoke(t182877, NM(1694), SITE(120217), t182878, uint32_t(5)); }); });
{ double i_81038 = 0.0;
for (; (i_81038 < 4.0); (i_81038 = (i_81038 + 1.0))) {
(void)({ const Value t182882 = K_81025; ({ const Value t182883[] = {({ Value t182884 = add(x_81030, Value(0.5)); add(t182884, Value((i_81038 * 0.75))); }), Value(8.8), Value(2.24), Value(1.0)}; invoke(t182882, NM(1659), SITE(120218), t182883, uint32_t(4)); }); });
} }
(void)(x_81030 = add(x_81030, Value(6.0)));
}
} else {
{
(void)({ const Value t182885 = K_81025; ({ const Value t182886[] = {x_81030, Value(6.0)}; invoke(t182885, NM(53), SITE(120219), t182886, uint32_t(2)); }); });
(void)({ const Value t182887 = K_81025; ({ const Value t182888[] = {add(x_81030, Value(1.4)), Value(6.0), ({ const Value t182889 = K_81025; ({ const Value t182890[] = {listed({get(G.C2_3308, NM(1097), SITE(120220)), get(G.C2_3308, NM(1692), SITE(120221)), get(G.C2_3308, NM(1539), SITE(120222))})}; invoke(t182889, NM(919), SITE(120223), t182890, uint32_t(1)); }); })}; invoke(t182887, NM(1693), SITE(120224), t182888, uint32_t(3)); }); });
(void)({ const Value t182891 = K_81025; ({ const Value t182892[] = {add(x_81030, Value(0.8)), add(x_81030, Value(2.2)), Value(6.0), Value(6.6), Value(0.0), Value(0.7), listed({Value(92.0), Value(74.0), Value(58.0)})}; invoke(t182891, NM(82), SITE(120225), t182892, uint32_t(7)); }); });
(void)({ const Value t182893 = K_81025; ({ const Value t182894[] = {add(x_81030, Value(1.4)), Value(6.9), Value(0.4)}; invoke(t182893, NM(1659), SITE(120226), t182894, uint32_t(3)); }); });
(void)(x_81030 = add(x_81030, Value(4.0)));
}
}
}
}
}
}
if (((Jmod(num(n3_81029), 3.0) == 0.0) && less(X_81026, Value(420.0), 0))) {
(void)({ const Value t182895 = K_81025; ({ const Value t182896[] = {Value((num(X_81026) - 2.4)), Value(2.6)}; invoke(t182895, NM(3109), SITE(120227), t182896, uint32_t(2)); }); });
}
if ((Jmod(num(n3_81029), 3.0) == 1.0)) {
(void)({ const Value t182897 = K_81025; ({ const Value t182898[] = {Value((num(X_81026) - 2.5)), Value(3.2), Value(4.6), ({ const Value t182899 = K_81025; ({ const Value t182900[] = {listed({get(G.C2_3308, NM(1692), SITE(120228)), get(G.C2_3308, NM(71), SITE(120229)), get(G.C2_3308, NM(1097), SITE(120230))})}; invoke(t182899, NM(919), SITE(120231), t182900, uint32_t(1)); }); })}; invoke(t182897, NM(3110), SITE(120232), t182898, uint32_t(4)); }); });
}
return undefined;
}
// hill 105838
Value w13535(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_81585 = c[0]; Value p_81586 = c[1]; Value z_81587 = c[2]; Value d_81588 = c[3]; Value h4_81589 = c[4]; 
Value t_81590 = get(M7_81585, NM(122), SITE(121172)); Value s2_81591 = get(p_81586, NM(77), SITE(121173));
if (!truthy(t_81590)) {
return Value(Jmax(num(h4_81589), num(add(get(p_81586, NM(200), SITE(121174)), Value(10.3)))));
}
double q2_81592 = Jmax(0.0, (({ double t184385 = (num(s2_81591) - num(get(t_81590, NM(77), SITE(121175)))); Jmin(t184385, (num(get(t_81590, NM(75), SITE(121176))) - num(s2_81591))); }) - 10.0)); Value n3_81593 = ({ const Value t184386[] = {get(get(self, NM(4), SITE(121177)), NM(106), SITE(121178)), Value(70.0), Value(({ double t184387 = (num(s2_81591) / 47.0); (t184387 + (num(d_81588) / 90.0)); }))}; call(G.noise_227, undefined, t184386, uint32_t(3)); }); double top2_81594 = Jmin(1.0, (({ Value t184388 = get(t_81590, NM(75), SITE(121179)); (num(t184388) - num(get(t_81590, NM(77), SITE(121180)))); }) / 900.0));
double up6_81595 = ({ double t184393 = ({ double t184391 = (10.3 + (((24.0 + (62.0 * top2_81594)) + (14.0 * num(n3_81593))) * (1.0 - std::exp(((-q2_81592) / 95.0))))); (t184391 + ({ double t184390 = Jmin(30.0, (num(d_81588) * 0.3)); (t184390 * num(({ const Value t184389[] = {Value(q2_81592), Value(0.0), Value(60.0)}; call(G.ease_225, undefined, t184389, uint32_t(3)); }))); })); }); (t184393 * (1.0 - num(({ const Value t184392[] = {d_81588, Value(40.0), Value(460.0)}; call(G.ease_225, undefined, t184392, uint32_t(3)); })))); });
if (less(d_81588, Value(14.0), 0)) {
(void)(up6_81595 = Jmax(up6_81595, 10.3));
}
for (Walk t184394(({ const Value t184396 = M7_81585; Value t184395 = get(t184396, NM(3135), SITE(121181)); if (!truthy(t184395)) { t184395 = get(t_81590, NM(76), SITE(121183)); set(t184396, NM(3135), t184395, SITE(121182)); } t184395; })); t184394.next();) { Value H6_81596 = t184394.now();
{
double k_81597 = ({ Value t184399 = ({ const Value t184397[] = {Value((num(s2_81591) - num(get(H6_81596, NM(95), SITE(121184))))), Value((-330.0)), Value((-20.0))}; call(G.ease_225, undefined, t184397, uint32_t(3)); }); (num(t184399) * num(({ const Value t184398[] = {Value((num(get(H6_81596, NM(96), SITE(121185))) - num(s2_81591))), Value((-330.0)), Value((-20.0))}; call(G.ease_225, undefined, t184398, uint32_t(3)); }))); });
if ((k_81597 > 0.0)) {
(void)(up6_81595 = ({ double t184409 = up6_81595; Jmax(t184409, ({ double t184408 = ({ double t184406 = (k_81597 * ({ double t184400 = ((num(get(H6_81596, NM(428), SITE(121186))) * 1.17) + 22.0); (t184400 + (16.0 * num(n3_81593))); })); (t184406 * ({ double t184405 = (1.0 + (0.22 * num(add(Value(1.0), ({ const Value t184401[] = {get(get(self, NM(4), SITE(121187)), NM(106), SITE(121188)), Value(77.0), Value(({ double t184402 = (num(d_81588) / 210.0); (t184402 + (num(s2_81591) / 330.0)); }))}; call(G.noise_227, undefined, t184401, uint32_t(3)); }))))); (t184405 + (0.1 * num(add(Value(1.0), ({ const Value t184403[] = {get(get(self, NM(4), SITE(121189)), NM(106), SITE(121190)), Value(78.0), Value(({ double t184404 = (num(d_81588) / 74.0); (t184404 - (num(s2_81591) / 90.0)); }))}; call(G.noise_227, undefined, t184403, uint32_t(3)); }))))); })); }); (t184408 * (1.0 - num(({ const Value t184407[] = {z_81587, add(get(H6_81596, NM(127), SITE(121191)), Value(60.0)), add(get(H6_81596, NM(127), SITE(121192)), Value(1200.0))}; call(G.ease_225, undefined, t184407, uint32_t(3)); })))); })); }));
}
}
}
return Value(({ Value t184414 = ({ Value t184410 = get(p_81586, NM(200), SITE(121193)); add(t184410, Value(up6_81595)); }); Jmax(Jmax(num(h4_81589), num(t184414)), num(({ Value t184413 = get(p_81586, NM(200), SITE(121194)); add(t184413, ({ const Value t184411 = self; ({ const Value t184412[] = {M7_81585, s2_81591, z_81587}; invoke(t184411, NM(479), SITE(121195), t184412, uint32_t(3)); }); })); }))); }));
}
// function 106068
Value w13588(const Call& c) { (void)c;     Value v_81847 = c[0]; 
return Value((num(v_81847) / 255.0));
}
// wr 106096
Value f13598(Value e_81913, double o3_81914, Value r_81915, Value W8_81866) { 
Value v_81916 = ({ const Value t185003[] = {e_81913, Value(o3_81914)}; call(W8_81866, undefined, t185003, uint32_t(2)); });
return listed({({ Value t185004 = element(v_81916, 0.0); add(t185004, Value((num(r_81915) * 0.55))); }), ({ Value t185005 = element(v_81916, 1.0); add(t185005, Value((num(r_81915) * 0.5))); })});
}
// function 106497
Value w13714(const Call& c) { (void)c;   const Value o_82496 = c.fn->held_()[0];  Value f3_82499 = c[0]; 
return add(({ const Value t185658[] = {f3_82499}; call(o_82496, undefined, t185658, uint32_t(1)); }), Value(0.8));
}
// paint 106738
Value w13756(const Call& c) { Globals& G = *now_; (void)c;   Box* i_82708 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B12_82709 = c[0]; 
return ({ const Value t186006[] = {i_82708->v, B12_82709}; call(G.bystander_2840, undefined, t186006, uint32_t(2)); });
}
// make4 107223
Value w13807(const Call& c) { (void)c;     Value q2_82994 = c[0]; Value roof4_82995 = c[1]; Value how_82996 = c[2]; 
return made(SHAPE(1987), {get(q2_82994, NM(1718), SITE(122560)), get(q2_82994, NM(221), SITE(122561)), get(q2_82994, NM(222), SITE(122562)), get(q2_82994, NM(223), SITE(122563)), get(q2_82994, NM(224), SITE(122564)), get(q2_82994, NM(225), SITE(122565)), get(q2_82994, NM(4), SITE(122566)), get(q2_82994, NM(182), SITE(122567)), get(q2_82994, NM(128), SITE(122568)), get(q2_82994, NM(601), SITE(122569)), get(q2_82994, NM(161), SITE(122570)), get(q2_82994, NM(13), SITE(122571)), get(q2_82994, NM(450), SITE(122572)), get(q2_82994, NM(15), SITE(122573)), get(q2_82994, NM(255), SITE(122574)), get(q2_82994, NM(115), SITE(122575)), ({ const Value t186379 = roof4_82995; truthy(t186379) ? t186379 : null; }), how_82996, Value(array()), Value(0.0), Value(0.0), Value(3.0)});
}
// function 108052
Value w13835(const Call& c) { (void)c;     Value s2_83096 = c[0]; 
return Value((less(get(s2_83096, NM(4), SITE(122736)), Value(1.6), 1) && less(get(s2_83096, NM(182), SITE(122737)), Value(1.4), 1)));
}
// chute 108359
Value w13851(const Call& c) { Globals& G = *now_; (void)c;      
return G.chute_6651;
}
// function 109210
Value w13906(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value l_83296 = c.fn->held_()[0]; const Value stands5_83299 = c.fn->held_()[1]; const Value B12_83310 = c.fn->held_()[2]; const Value t_83297 = c.fn->held_()[3];  Value q2_83311 = c[0]; Value i_83312 = c[1]; 
return ({ const Value t187170 = l_83296; ({ const Value t187171[] = {({ const Value t187172[] = {q2_83311, ({ const Value t187174 = ({ Value t187173 = get(self, NM(2555), SITE(123091)); element(t187173, get(B12_83310, NM(64), SITE(123092))); }); truthy(t187174) ? t187174 : Value(1.0); }), made(SHAPE(1996), {i_83312, Value(0.0), (equal(get(q2_83311, NM(135), SITE(123095)), TX(696)) ? ({ const Value t187175[] = {Value(std::sin(num(({ double t187176 = (num(t_83297) * 0.2); add(Value(t187176), get(q2_83311, NM(49), SITE(123093))); })))), Value((-0.2)), Value(0.2)}; call(G.ease_225, undefined, t187175, uint32_t(3)); }) : (equal(get(q2_83311, NM(135), SITE(123094)), TX(1106)) ? ({ const Value t187177[] = {Value(std::sin((num(t_83297) * 0.13))), Value(0.0), Value(0.3)}; call(G.ease_225, undefined, t187177, uint32_t(3)); }) : Value(0.0))), Value((equal(get(q2_83311, NM(135), SITE(123096)), TX(513)) ? 1.0 : 0.0)), (truthy(get(q2_83311, NM(3165), SITE(123097))) ? TX(60) : ({ 0.0; undefined; })), Value((equal(get(q2_83311, NM(135), SITE(123101)), TX(696)) ? (truthy(double(i32(num(get(q2_83311, NM(49), SITE(123098)))) & i32(1.0))) ? 1.0 : (-1.0)) : (-num(({ const Value t187179 = ({ Value t187178 = get(self, NM(2555), SITE(123099)); element(t187178, get(B12_83310, NM(64), SITE(123100))); }); truthy(t187179) ? t187179 : Value(1.0); })))))})}; call(stands5_83299, undefined, t187172, uint32_t(3)); })}; invoke(t187170, NM(2), SITE(123102), t187171, uint32_t(1)); }); });
}
// at14 110734
Value f14000(Value p_83711, Value o_83712, Value h4_83713, Value oy_83663) { Globals& G = *now_; 
(void)(o_83712 = ({ const Value t188253[] = {p_83711, o_83712}; call(G.bow2_3193, undefined, t188253, uint32_t(2)); }));
return listed({({ Value t188255 = get(p_83711, NM(7), SITE(124082)); add(t188255, Value(({ Value t188254 = get(p_83711, NM(128), SITE(124083)); (num(t188254) * num(o_83712)); }))); }), Value((num(h4_83713) - num(oy_83663))), ({ Value t188257 = get(p_83711, NM(108), SITE(124084)); add(t188257, Value(({ Value t188256 = get(p_83711, NM(115), SITE(124085)); (num(t188256) * num(o_83712)); }))); })});
}
Value w14000(const Call& c) { (void)c; const Value oy_83663 = c.fn->held_()[0]; return Value(f14000(c[0], c[1], c[2], oy_83663)); }
// function 111212
Value w14096(const Call& c) { (void)c;   const double k_84147 = num(c.fn->held_()[0]);  Value v_84148 = c[0]; 
return Value((num(v_84148) * k_84147));
}
// S37 111257
Value f14112(double h0_84203, double h1_84204, Value col_84205, double off3_84206, double off1_84207, Value L3_84135, Value A3_84200, Value B12_84201, Value C5_84144, Value at14_84136, Value o_84177, Value side7_84156, Box* gb_84172, Value g_84170, Box* ga_84171, Value to_84173) { if (missing(off3_84206)) off3_84206 = 0.0; if (missing(off1_84207)) off1_84207 = off3_84206; 
return ({ const Value t189043 = L3_84135; ({ const Value t189044[] = {f14109(A3_84200, off3_84206, Value(h0_84203), C5_84144, at14_84136, o_84177, side7_84156, gb_84172, g_84170, ga_84171, to_84173), f14109(B12_84201, off3_84206, Value(h0_84203), C5_84144, at14_84136, o_84177, side7_84156, gb_84172, g_84170, ga_84171, to_84173), f14109(B12_84201, off1_84207, Value(h1_84204), C5_84144, at14_84136, o_84177, side7_84156, gb_84172, g_84170, ga_84171, to_84173), f14109(A3_84200, off1_84207, Value(h1_84204), C5_84144, at14_84136, o_84177, side7_84156, gb_84172, g_84170, ga_84171, to_84173), col_84205, Value(3.0)}; invoke(t189043, NM(1626), SITE(124780), t189044, uint32_t(6)); }); });
}
// hang 111382
Value w14134(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_84384 = c[0]; Value S03_84385 = c[1]; Value S110_84386 = c[2]; Value tun_84387 = c[3]; Value all6_84388 = c[4]; 
Value w_84389 = get(self, NM(4), SITE(124978)); Value st4_84390 = get(self, NM(121), SITE(124979)); Value sd_84391 = get(w_84389, NM(106), SITE(124980));
for (Walk t189262(listed({Value((-1.0)), Value(1.0)})); t189262.next();) { Value side7_84392 = t189262.now();
(void)({ const Value t189263 = row({98.0, 116.0, 140.0, 172.0, 214.0, 268.0, 338.0, 430.0, 550.0}); ({ const Value t189264[] = {Value(function(w14135, "", 2, {S03_84385, S110_84386, side7_84392, sd_84391, tun_84387, out10_84384, st4_84390, all6_84388, self}, 2))}; invoke(t189263, NM(21), SITE(124981), t189264, uint32_t(1)); }); });
}
return undefined;
}
// sunned 111851
Value w14188(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84751 = c[0]; Value out10_84752 = c[1]; Value p_84753 = c[2]; Value o_84754 = c[3]; Value H6_84755 = c[4]; Value a2_84756 = c[5]; Value b_84757 = c[6]; Value y02_84758 = c[7]; Value u0_84759 = c[8]; Value u1_84760 = c[9]; 
Value c2_84761 = get(i_84751, NM(1729), SITE(126120));
if (truthy(({ const Value t190172 = ({ const Value t190171 = ({ const Value t190169 = ({ const Value t190168 = get(self, NM(325), SITE(126121)); truthy(t190168) ? t190168 : Value(less(get(c2_84761, NM(225), SITE(126122)), Value(1.0), 0)); }); truthy(t190169) ? t190169 : Value(less(get(c2_84761, NM(225), SITE(126123)), Value(90.0), 1)); }); truthy(t190171) ? t190171 : Value((({ Value t190170 = get(c2_84761, NM(223), SITE(126124)); (num(t190170) - num(get(c2_84761, NM(222), SITE(126125)))); }) > 60.0)); }); truthy(t190172) ? t190172 : Value(equal(get(i_84751, NM(56), SITE(126126)), TX(661))); }))) {
return undefined;
}
Value w_84762 = get(self, NM(4), SITE(126127)); Value X_84763 = get(i_84751, NM(83), SITE(126128)); double sg_84764 = (less(o_84754, Value(0.0), 0) ? (-1.0) : 1.0); double q2_84765 = std::fabs(num(o_84754)); Value e_84766 = ((sg_84764 < 0.0) ? get(p_84753, NM(1665), SITE(126129)) : get(p_84753, NM(1666), SITE(126130))); double g1_84767 = (truthy(({ const bool t190179 = less(Value(q2_84765), add(e_84766, Value(4.0)), 0); t190179 ? Value(t190179) : get(w_84762, NM(92), SITE(126133)); })) ? 0.0 : (num(({ const Value t190173[] = {Value((({ Value t190178 = ({ const Value t190174 = self; ({ const Value t190175[] = {p_84753, Value(sg_84764), Value((q2_84765 + 3.0)), X_84763}; invoke(t190174, NM(1166), SITE(126131), t190175, uint32_t(4)); }); }); (num(t190178) - num(({ const Value t190176 = self; ({ const Value t190177[] = {p_84753, Value(sg_84764), Value(Jmax((q2_84765 - 3.0), 0.1)), X_84763}; invoke(t190176, NM(1166), SITE(126132), t190177, uint32_t(4)); }); }))); }) / 6.0)), Value((-0.5)), Value(0.5)}; call(G.clamp4_222, undefined, t190173, uint32_t(3)); })) * sg_84764)); Value g2_84768 = ({ const Value t190180[] = {Value((({ Value t190185 = ({ const Value t190181 = w_84762; ({ const Value t190182[] = {add(X_84763, Value(6.0))}; invoke(t190181, NM(40), SITE(126134), t190182, uint32_t(1)); }); }); (num(t190185) - num(({ const Value t190183 = w_84762; ({ const Value t190184[] = {Value((num(X_84763) - 6.0))}; invoke(t190183, NM(40), SITE(126135), t190184, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_222, undefined, t190180, uint32_t(3)); }); Value lean5_84769 = listed({Value(({ double t190186 = (num(get(p_84753, NM(128), SITE(126136))) * g1_84767); (t190186 + (num(get(p_84753, NM(115), SITE(126137))) * num(g2_84768))); })), Value(({ double t190187 = (num(get(p_84753, NM(115), SITE(126138))) * g1_84767); (t190187 - (num(get(p_84753, NM(128), SITE(126139))) * num(g2_84768))); }))}); bool slim4_84770 = (({ Value t190188 = get(c2_84761, NM(223), SITE(126140)); (num(t190188) - num(get(c2_84761, NM(222), SITE(126141)))); }) < 12.0); Value mid5_84771 = listed({({ Value t190191 = get(p_84753, NM(7), SITE(126142)); add(t190191, Value(({ Value t190190 = get(p_84753, NM(128), SITE(126143)); (num(t190190) * num(({ const Value t190189[] = {p_84753, o_84754}; call(G.bow2_3193, undefined, t190189, uint32_t(2)); }))); }))); }), ({ Value t190194 = get(p_84753, NM(108), SITE(126144)); add(t190194, Value(({ Value t190193 = get(p_84753, NM(115), SITE(126145)); (num(t190193) * num(({ const Value t190192[] = {p_84753, o_84754}; call(G.bow2_3193, undefined, t190192, uint32_t(2)); }))); }))); })}); double v0_84772 = (less(get(c2_84761, NM(224), SITE(126149)), Value(0.0), 0) ? ({ Value t190196 = get(c2_84761, NM(225), SITE(126146)); (num(t190196) / ({ Value t190195 = get(c2_84761, NM(225), SITE(126147)); (num(t190195) - num(get(c2_84761, NM(224), SITE(126148)))); })); }) : 1.0); double low9_84773 = Jmax(0.0, num(get(c2_84761, NM(224), SITE(126150)))); Value V3_84774 = Value(array());
(void)({ y02_84758; undefined; });
for (Walk t190197(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t190197.next();) { const Value t190198 = listOf(t190197.now()); Value u_84775 = element(t190198, 0.0); Value v_84776 = element(t190198, 1.0);
(void)({ const Value t190199 = V3_84774; ({ Arr* t190200 = array(6); spread(t190200, (slim4_84770 ? listed({element(mid5_84771, 0.0), Value((num(H6_84755) - num(get(out10_84752, NM(8), SITE(126151))))), element(mid5_84771, 1.0)}) : listed({element((truthy(u_84775) ? b_84757 : a2_84756), 0.0), Value((num(H6_84755) - num(get(out10_84752, NM(8), SITE(126152))))), element((truthy(u_84775) ? b_84757 : a2_84756), 1.0)}))); t190200->push((truthy(u_84775) ? u1_84760 : u0_84759)); t190200->push(Value((truthy(v_84776) ? v0_84772 : 0.0))); t190200->push((slim4_84770 ? (truthy(u_84775) ? get(c2_84761, NM(223), SITE(126153)) : get(c2_84761, NM(222), SITE(126154))) : Value(0.0))); t190200->push((truthy(v_84776) ? Value(low9_84773) : get(c2_84761, NM(225), SITE(126155)))); spread(t190200, lean5_84769); const Value t190200r = invoke(t190199, NM(2), SITE(126156), t190200->a, uint32_t(t190200->n)); keep(t190200); t190200r; }); });
}
(void)({ const Value t190204 = ({ const Value t190201 = get(self, NM(312), SITE(126157)); ({ const Value t190202[] = {TX(1354), ({ const Value t190203[] = {V3_84774}; construct(global(NM(510), SITE(126158)), t190203, uint32_t(1)); })}; invoke(t190201, NM(1733), SITE(126159), t190202, uint32_t(2)); }); }); set(i_84751, NM(1035), t190204, SITE(126160)); t190204; });
return undefined;
}
// pt 112011
Value f14217(Value v_85018, double y_85019, Value P14_85014, Value O2_85015, Value i_84958, Value out10_84959) { Globals& G = *now_; 
Value o3_85020 = ({ const Value t190545[] = {P14_85014, add(O2_85015, Value((num(get(i_84958, NM(84), SITE(126455))) * num(v_85018))))}; call(G.bow2_3193, undefined, t190545, uint32_t(2)); });
return listed({({ Value t190546 = get(P14_85014, NM(7), SITE(126456)); add(t190546, Value((num(get(P14_85014, NM(128), SITE(126457))) * num(o3_85020)))); }), Value((({ Value t190547 = get(P14_85014, NM(200), SITE(126458)); (num(t190547) - num(get(out10_84959, NM(8), SITE(126459)))); }) + y_85019)), ({ Value t190548 = get(P14_85014, NM(108), SITE(126460)); add(t190548, Value((num(get(P14_85014, NM(115), SITE(126461))) * num(o3_85020)))); })});
}
// reset 112284
Value w14239(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t190909 = 0.0; set(self, NM(2638), Value(t190909), SITE(126877)); t190909; });
(void)({ const Value t190910 = null; set(self, NM(1631), t190910, SITE(126878)); t190910; });
(void)({ const Value t190911 = null; set(self, NM(3216), t190911, SITE(126879)); t190911; });
(void)({ const Value t190912 = listed({null, null}); set(self, NM(135), t190912, SITE(126880)); t190912; });
(void)({ const double t190913 = 1.0; set(self, NM(122), Value(t190913), SITE(126881)); t190913; });
(void)({ const double t190914 = 0.0; set(self, NM(1136), Value(t190914), SITE(126882)); t190914; });
(void)({ const bool t190915 = true; set(self, NM(1273), Value(t190915), SITE(126883)); t190915; });
(void)({ const double t190916 = 0.0; set(self, NM(2711), Value(t190916), SITE(126884)); t190916; });
return undefined;
}
// grad 112609
Value w14275(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_85296 = c[0]; Value g_85297 = c[1]; Value stops2_85298 = c[2]; 
for (Walk t191426(stops2_85298); t191426.next();) { const Value t191427 = listOf(t191426.now()); Value t_85299 = element(t191427, 0.0); Value col_85300 = element(t191427, 1.0); Value t191428 = element(t191427, 2.0); if (t191428.undef()) t191428 = Value(1.0); Value a2_85301 = t191428;
(void)({ const Value t191429 = g_85297; ({ const Value t191430[] = {t_85299, ({ const Value t191431 = self; ({ const Value t191432[] = {col_85300, a2_85301}; invoke(t191431, NM(233), SITE(127368), t191432, uint32_t(2)); }); })}; invoke(t191429, NM(43), SITE(127369), t191430, uint32_t(2)); }); });
}
(void)({ const Value t191433 = g_85297; set(get(self, NM(128), SITE(127370)), NM(25), t191433, SITE(127371)); t191433; });
(void)({ const Value t191434 = get(self, NM(128), SITE(127372)); ({ const Value t191435[] = {p_85296}; invoke(t191434, NM(161), SITE(127373), t191435, uint32_t(1)); }); });
return undefined;
}
// g 112614
Value w14276(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_85302 = c[0]; Value y02_85303 = c[1]; Value y12_85304 = c[2]; Value stops2_85305 = c[3]; 
if (truthy(({ const Value t191438 = get(self, NM(1166), SITE(127374)); !truthy(t191438) ? t191438 : ({ const Value t191436 = stops2_85305; ({ const Value t191437[] = {Value(function(w14277, "", 1, {}, 2))}; invoke(t191436, NM(55), SITE(127375), t191437, uint32_t(1)); }); }); }))) {
(void)({ const Value t191440 = element(({ const Value t191439[] = {d_85302}; call(G.path3_3606, undefined, t191439, uint32_t(1)); }), 0.0); set(self, NM(133), t191440, SITE(127376)); t191440; });
}
(void)({ const Value t191441 = self; ({ const Value t191442[] = {element(({ const Value t191443[] = {d_85302}; call(G.path3_3606, undefined, t191443, uint32_t(1)); }), 0.0), ({ const Value t191444 = get(self, NM(128), SITE(127377)); ({ const Value t191445[] = {Value(0.0), y02_85303, Value(0.0), y12_85304}; invoke(t191444, NM(265), SITE(127378), t191445, uint32_t(4)); }); }), stops2_85305}; invoke(t191441, NM(3240), SITE(127379), t191442, uint32_t(3)); }); });
return undefined;
}
// back 116845
Value w14538(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86008 = c[0]; 
(void)f4588(P14_86008, 117.0, 114.0, 364.0, made(SHAPE(2057), {listed({Value(92.0)}), Value(4.0), Value(30.0)}));
(void)({ const Value t194581[] = {P14_86008, ({ const Value t194582[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0), Value(4.0)}; call(G.bx_3628, undefined, t194582, uint32_t(5)); }), Value(function(w14539, "", 0, {P14_86008}, 2))}; call(G.inside9_3635, undefined, t194581, uint32_t(3)); });
(void)({ const Value t194583 = P14_86008; ({ const Value t194584[] = {({ const Value t194585[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0), Value(4.0)}; call(G.bx_3628, undefined, t194585, uint32_t(5)); }), Value(2.4), TX(1423), Value(0.9)}; invoke(t194583, NM(183), SITE(128339), t194584, uint32_t(4)); }); });
(void)({ const Value t194586 = P14_86008; ({ const Value t194587[] = {TX(9009), Value(1.4), TX(1424), Value(0.7)}; invoke(t194586, NM(183), SITE(128340), t194587, uint32_t(4)); }); });
{ double x_86016 = 10.0;
for (; (x_86016 < 120.0); (void)(x_86016 = (x_86016 + 20.0))) {
(void)({ const Value t194589 = P14_86008; ({ const Value t194590[] = {({ const Value t194591[] = {Value(x_86016), Value(368.0), Value(2.6)}; call(G.ov_3629, undefined, t194591, uint32_t(3)); }), TX(1426)}; invoke(t194589, NM(96), SITE(128341), t194590, uint32_t(2)); }); });
} }
{ double y_86017 = 122.0;
for (; (y_86017 < 360.0); (void)(y_86017 = (y_86017 + 20.0))) {
(void)({ const Value t194593 = P14_86008; ({ const Value t194594[] = {({ const Value t194595[] = {Value(120.6), Value(y_86017), Value(2.2)}; call(G.ov_3629, undefined, t194595, uint32_t(3)); }), TX(1426)}; invoke(t194593, NM(96), SITE(128342), t194594, uint32_t(2)); }); });
} }
Value d_86009 = ({ const Value t194596[] = {Value((-122.0)), Value(62.0), Value(122.0), Value(108.0), Value(3.0)}; call(G.bx_3628, undefined, t194596, uint32_t(5)); });
(void)({ const Value t194597 = P14_86008; ({ const Value t194598[] = {d_86009, TX(1423)}; invoke(t194597, NM(181), SITE(128343), t194598, uint32_t(2)); }); });
(void)({ const Value t194599 = P14_86008; ({ const Value t194600[] = {d_86009, Value(62.0), Value(108.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.4), TX(1575), Value(0.3)}), listed({Value(0.55), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t194599, NM(236), SITE(128344), t194600, uint32_t(4)); }); });
for (Walk t194601(listed({Value(58.0), Value(80.0), Value(102.0)})); t194601.next();) { Value x_86018 = t194601.now();
(void)f4564(P14_86008, (equal(x_86018, Value(58.0)) ? TX(2524) : (equal(x_86018, Value(80.0)) ? TX(1857) : TX(46))), x_86018, 86.0, 8.4, TX(2510), undefined);
}
{ double x_86019 = 10.0;
for (; (x_86019 < 120.0); (void)(x_86019 = (x_86019 + 16.0))) {
(void)({ const Value t194603 = P14_86008; ({ const Value t194604[] = {({ const Value t194605[] = {Value(x_86019), Value(67.0), Value(2.4)}; call(G.ov_3629, undefined, t194605, uint32_t(3)); }), TX(45)}; invoke(t194603, NM(96), SITE(128345), t194604, uint32_t(2)); }); });
} }
(void)({ const Value t194606 = P14_86008; ({ const Value t194607[] = {Value(0.0), Value(86.0), Value(44.0), Value(22.0)}; invoke(t194606, NM(573), SITE(128346), t194607, uint32_t(4)); }); });
(void)({ const Value t194608 = P14_86008; ({ const Value t194609[] = {({ const Value t194610[] = {Value((-21.4)), Value(75.6), Value(21.4), Value(96.4), Value(1.0)}; call(G.bx_3628, undefined, t194610, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t194608, NM(181), SITE(128347), t194609, uint32_t(2)); }); });
Value m3_86010 = ({ const Value t194611[] = {listed({Value(72.0), Value(14.0), Value(1.0)}), listed({Value(120.0), Value(14.0), Value(1.0)}), listed({Value(120.0), Value(62.0), Value(1.0)}), listed({Value(72.0), Value(62.0), Value(1.0)})}; call(G.pp_3627, undefined, t194611, uint32_t(4)); });
(void)({ const Value t194612 = P14_86008; ({ const Value t194613[] = {m3_86010, listed({Value(150.0), Value(30.0), Value(34.0)})}; invoke(t194612, NM(96), SITE(128348), t194613, uint32_t(2)); }); });
(void)({ const Value t194614 = P14_86008; ({ const Value t194615[] = {m3_86010, Value(14.0), Value(62.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t194614, NM(1806), SITE(128349), t194615, uint32_t(4)); }); });
(void)({ const Value t194616 = P14_86008; ({ const Value t194617[] = {TX(9010), Value(1.4), TX(1423), Value(0.7)}; invoke(t194616, NM(1805), SITE(128350), t194617, uint32_t(4)); }); });
return undefined;
}
// back 118304
Value w14643(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86300 = c[0]; 
(void)({ const Value t196402[] = {P14_86300, ({ const Value t196403[] = {Value(106.0), Value(54.0), Value(138.0), Value(38.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan2_3630, undefined, t196403, uint32_t(7)); }), Value(106.0), Value(140.0), Value(2.2)}; call(G.one6_3671, undefined, t196402, uint32_t(5)); });
(void)({ const Value t196404[] = {P14_86300, ({ const Value t196405[] = {Value(106.0), Value(54.0), Value(138.0), Value(38.0), Value(12.0)}; call(G.pan2_3630, undefined, t196405, uint32_t(5)); }), Value(function(w14644, "", 0, {P14_86300}, 2))}; call(G.inside9_3635, undefined, t196404, uint32_t(3)); });
(void)({ const Value t196406 = P14_86300; ({ const Value t196407[] = {({ const Value t196408[] = {Value(70.0), Value(70.0), Value(86.0), Value(68.0), Value(6.0)}; call(G.pan2_3630, undefined, t196408, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t196406, NM(181), SITE(128944), t196407, uint32_t(2)); }); });
for (Walk t196409(listed({Value(26.0)})); t196409.next();) { Value x_86301 = t196409.now();
{
(void)({ const Value t196410 = P14_86300; ({ const Value t196411[] = {({ const Value t196412[] = {x_86301, Value(78.0), Value(16.0), Value(6.0)}; call(G.ov_3629, undefined, t196412, uint32_t(4)); }), listed({Value(44.0), Value(50.0), Value(54.0)})}; invoke(t196410, NM(96), SITE(128945), t196411, uint32_t(2)); }); });
(void)({ const Value t196413 = P14_86300; ({ const Value t196414[] = {({ const Value t196415[] = {x_86301, Value(78.0), Value(12.0), Value(4.0)}; call(G.ov_3629, undefined, t196415, uint32_t(4)); }), listed({Value(120.0), Value(178.0), Value(204.0)}), Value(0.7)}; invoke(t196413, NM(96), SITE(128946), t196414, uint32_t(3)); }); });
}
}
(void)({ const Value t196416[] = {P14_86300, TX(46), ({ const Value t196417[] = {Value(52.0), Value(75.0), Value(86.0), Value(81.0), Value(3.0)}; call(G.bx_3628, undefined, t196417, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196416, uint32_t(3)); });
(void)({ const Value t196418[] = {P14_86300, TX(1857), ({ const Value t196419[] = {Value(80.0), Value(66.0), Value(90.0), Value(70.0), Value(1.6)}; call(G.bx_3628, undefined, t196419, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196418, uint32_t(3)); });
(void)({ const Value t196420 = P14_86300; ({ const Value t196421[] = {TX(1421), ({ const Value t196422[] = {Value((-12.0)), Value(92.0), Value(12.0), Value(94.6), Value(1.0)}; call(G.bx_3628, undefined, t196422, uint32_t(5)); })}; invoke(t196420, NM(257), SITE(128947), t196421, uint32_t(2)); }); });
return undefined;
}
// nose 118521
Value w14661(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86352 = c[0]; 
(void)({ const Value t196621 = P14_86352; ({ const Value t196622[] = {({ const Value t196623[] = {Value((-60.0)), Value(40.0), Value(60.0), Value(52.0), Value(2.0)}; call(G.bx_3628, undefined, t196623, uint32_t(5)); }), TX(2549)}; invoke(t196621, NM(181), SITE(129008), t196622, uint32_t(2)); }); });
(void)({ const Value t196624 = P14_86352; ({ const Value t196625[] = {({ const Value t196626[] = {Value((-60.0)), Value(40.0), Value(60.0), Value(52.0), Value(2.0)}; call(G.bx_3628, undefined, t196626, uint32_t(5)); }), Value(40.0), Value(52.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t196624, NM(236), SITE(129009), t196625, uint32_t(4)); }); });
(void)({ Value t196628 = ({ const Value t196627[] = {Value(52.0), Value(56.0), Value(78.0), Value(67.0), Value(3.0)}; call(G.bx_3628, undefined, t196627, uint32_t(5)); }); f4565(P14_86352, t196628, Value(56.0), Value(67.0), Value(60.0), Value(61.6), 4.4, listed({Value(160.0), Value(172.0), Value(178.0)})); });
(void)({ const Value t196629 = P14_86352; ({ const Value t196630[] = {TX(1857), ({ const Value t196631[] = {Value(72.0), Value(57.0), Value(77.0), Value(66.0), Value(1.4)}; call(G.bx_3628, undefined, t196631, uint32_t(5)); })}; invoke(t196629, NM(257), SITE(129010), t196630, uint32_t(2)); }); });
(void)({ const Value t196632 = P14_86352; ({ const Value t196633[] = {({ const Value t196634[] = {Value((-22.0)), Value(57.0), Value(22.0), Value(67.0), Value(1.0)}; call(G.bx_3628, undefined, t196634, uint32_t(5)); }), TX(2562), Value(0.9)}; invoke(t196632, NM(181), SITE(129011), t196633, uint32_t(3)); }); });
return undefined;
}
// draw 121053
Value w14775(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86964 = c[0]; 
Value R3_86965 = ({ const Value t201382[] = {TX(10040)}; call(G.m_3758, undefined, t201382, uint32_t(1)); });
(void)({ const Value t201383 = P14_86964; ({ const Value t201384[] = {R3_86965, Value(3.4), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t201383, NM(183), SITE(130636), t201384, uint32_t(4)); }); });
(void)({ const Value t201385 = P14_86964; ({ const Value t201386[] = {R3_86965, Value(0.5), listed({Value(88.0), Value(92.0), Value(96.0)}), Value(0.45)}; invoke(t201385, NM(183), SITE(130637), t201386, uint32_t(4)); }); });
(void)({ const Value t201387 = P14_86964; ({ const Value t201388[] = {({ const Value t201389[] = {TX(10041)}; call(G.s_3757, undefined, t201389, uint32_t(1)); }), Value(3.4), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0)}; invoke(t201387, NM(183), SITE(130638), t201388, uint32_t(4)); }); });
(void)({ const Value t201390 = P14_86964; ({ const Value t201391[] = {({ const Value t201392[] = {TX(10042)}; call(G.s_3757, undefined, t201392, uint32_t(1)); }), Value(3.4), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0)}; invoke(t201390, NM(183), SITE(130639), t201391, uint32_t(4)); }); });
(void)({ const Value t201393 = P14_86964; ({ const Value t201394[] = {({ const Value t201395[] = {TX(10043)}; call(G.s_3757, undefined, t201395, uint32_t(1)); }), Value(0.5), listed({Value(126.0), Value(132.0), Value(136.0)}), Value(0.6)}; invoke(t201393, NM(183), SITE(130640), t201394, uint32_t(4)); }); });
(void)({ const Value t201396 = P14_86964; ({ const Value t201397[] = {({ const Value t201398[] = {TX(10044)}; call(G.s_3757, undefined, t201398, uint32_t(1)); }), TX(1424)}; invoke(t201396, NM(181), SITE(130641), t201397, uint32_t(2)); }); });
(void)({ const Value t201399 = P14_86964; ({ const Value t201400[] = {({ const Value t201401[] = {TX(10045)}; call(G.s_3757, undefined, t201401, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.8)}; invoke(t201399, NM(1805), SITE(130642), t201400, uint32_t(4)); }); });
(void)({ const Value t201402 = P14_86964; ({ const Value t201403[] = {({ const Value t201404[] = {TX(10046)}; call(G.s_3757, undefined, t201404, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.8)}; invoke(t201402, NM(1805), SITE(130643), t201403, uint32_t(4)); }); });
Value F6_86966 = ({ const Value t201405[] = {TX(10047)}; call(G.s_3757, undefined, t201405, uint32_t(1)); });
(void)({ const Value t201406 = P14_86964; ({ const Value t201407[] = {F6_86966, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t201406, NM(181), SITE(130644), t201407, uint32_t(2)); }); });
(void)({ const Value t201408 = P14_86964; ({ const Value t201409[] = {F6_86966, Value((-15.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.35)}), listed({Value(0.4), TX(1424), Value(0.25)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)})})}; invoke(t201408, NM(236), SITE(130645), t201409, uint32_t(4)); }); });
(void)({ const Value t201410 = P14_86964; ({ const Value t201411[] = {F6_86966, Value(0.3), TX(1424), Value(0.8)}; invoke(t201410, NM(183), SITE(130646), t201411, uint32_t(4)); }); });
(void)({ const Value t201412 = P14_86964; ({ const Value t201413[] = {({ const Value t201414[] = {TX(10048)}; call(G.s_3757, undefined, t201414, uint32_t(1)); }), TX(1424)}; invoke(t201412, NM(96), SITE(130647), t201413, uint32_t(2)); }); });
(void)({ const Value t201415 = P14_86964; ({ const Value t201416[] = {({ const Value t201417[] = {TX(10049)}; call(G.s_3757, undefined, t201417, uint32_t(1)); }), Value(0.4), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.7)}; invoke(t201415, NM(1805), SITE(130648), t201416, uint32_t(4)); }); });
(void)({ const Value t201418 = P14_86964; ({ const Value t201419[] = {({ const Value t201420[] = {TX(10050)}; call(G.s_3757, undefined, t201420, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t201418, NM(96), SITE(130649), t201419, uint32_t(2)); }); });
(void)({ const Value t201421 = P14_86964; ({ const Value t201422[] = {({ const Value t201423[] = {TX(10050)}; call(G.s_3757, undefined, t201423, uint32_t(1)); }), Value(0.25), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.7)}; invoke(t201421, NM(1805), SITE(130650), t201422, uint32_t(4)); }); });
Value A3_86967 = ({ const Value t201424[] = {TX(10051)}; call(G.m_3758, undefined, t201424, uint32_t(1)); });
(void)({ const Value t201425 = P14_86964; ({ const Value t201426[] = {A3_86967, listed({Value(42.0), Value(44.0), Value(47.0)})}; invoke(t201425, NM(181), SITE(130651), t201426, uint32_t(2)); }); });
(void)({ const Value t201427 = P14_86964; ({ const Value t201428[] = {A3_86967, Value((-8.0)), Value(7.6), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(1.0), listed({Value(104.0), Value(108.0), Value(112.0)}), Value(0.4)})})}; invoke(t201427, NM(236), SITE(130652), t201428, uint32_t(4)); }); });
(void)({ const Value t201429 = P14_86964; ({ const Value t201430[] = {A3_86967, Value(0.35), TX(1424), Value(0.8)}; invoke(t201429, NM(183), SITE(130653), t201430, uint32_t(4)); }); });
(void)({ const Value t201431 = P14_86964; ({ const Value t201432[] = {({ const Value t201433[] = {Value(0.0), Value(0.4), Value(4.0)}; call(G.ring3_3760, undefined, t201433, uint32_t(3)); }), TX(1424)}; invoke(t201431, NM(181), SITE(130654), t201432, uint32_t(2)); }); });
(void)({ const Value t201434 = P14_86964; ({ const Value t201435[] = {({ const Value t201436[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ring3_3760, undefined, t201436, uint32_t(3)); }), listed({Value(214.0), Value(168.0), Value(44.0)})}; invoke(t201434, NM(181), SITE(130655), t201435, uint32_t(2)); }); });
(void)({ const Value t201437 = P14_86964; ({ const Value t201438[] = {({ const Value t201439[] = {Value((-6.6)), Value((-9.0)), Value(1.7)}; call(G.ring3_3760, undefined, t201439, uint32_t(3)); }), listed({Value(184.0), Value(30.0), Value(32.0)})}; invoke(t201437, NM(181), SITE(130656), t201438, uint32_t(2)); }); });
(void)({ const Value t201440 = P14_86964; ({ const Value t201441[] = {({ const Value t201442[] = {Value((-6.6)), Value((-9.0)), Value(1.7)}; call(G.ring3_3760, undefined, t201442, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t201440, NM(183), SITE(130657), t201441, uint32_t(4)); }); });
(void)({ const Value t201443 = P14_86964; ({ const Value t201444[] = {({ const Value t201445[] = {Value((-9.2)), Value((-6.0)), Value(1.1)}; call(G.ring3_3760, undefined, t201445, uint32_t(3)); }), TX(1424)}; invoke(t201443, NM(181), SITE(130658), t201444, uint32_t(2)); }); });
(void)({ const Value t201446 = P14_86964; ({ const Value t201447[] = {({ const Value t201448[] = {Value((-9.2)), Value((-6.0)), Value(1.1)}; call(G.ring3_3760, undefined, t201448, uint32_t(3)); }), Value(0.25), TX(2549), Value(0.7)}; invoke(t201446, NM(183), SITE(130659), t201447, uint32_t(4)); }); });
(void)({ const Value t201449 = P14_86964; ({ const Value t201450[] = {({ const Value t201451[] = {Value(7.6), Value((-8.4)), Value(2.4)}; call(G.ring3_3760, undefined, t201451, uint32_t(3)); }), TX(1424)}; invoke(t201449, NM(181), SITE(130660), t201450, uint32_t(2)); }); });
(void)({ const Value t201452 = P14_86964; ({ const Value t201453[] = {({ const Value t201454[] = {Value(7.6), Value((-8.4)), Value(2.3)}; call(G.ring3_3760, undefined, t201454, uint32_t(3)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.8)}; invoke(t201452, NM(183), SITE(130661), t201453, uint32_t(4)); }); });
(void)({ const Value t201455 = P14_86964; ({ const Value t201456[] = {TX(10052), Value(1.1), listed({Value(196.0), Value(36.0), Value(38.0)}), Value(1.0)}; invoke(t201455, NM(183), SITE(130662), t201456, uint32_t(4)); }); });
(void)({ const Value t201457 = P14_86964; ({ const Value t201458[] = {({ const Value t201459[] = {Value(0.0), Value((-9.4)), Value(7.2), Value(1.3), Value(0.3)}; call(G.box5_3761, undefined, t201459, uint32_t(5)); }), TX(1424)}; invoke(t201457, NM(181), SITE(130663), t201458, uint32_t(2)); }); });
(void)({ const Value t201460 = P14_86964; ({ const Value t201461[] = {TX(10053), Value(0.25), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.9)}; invoke(t201460, NM(183), SITE(130664), t201461, uint32_t(4)); }); });
return undefined;
}
// function 121207
Value w14810(const Call& c) { (void)c;     Value p_87123 = c[0]; 
return element(p_87123, 1.0);
}
// draw 126062
Value w15014(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88211 = c[0]; 
Value c2_88212 = listed({Value(44.0), Value(47.0), Value(50.0)});
(void)f15015(TX(11856), P14_88211, c2_88212);
(void)f15015(TX(11857), P14_88211, c2_88212);
(void)({ const Value t210722 = P14_88211; ({ const Value t210723[] = {TX(11858), Value(1.8), c2_88212, Value(1.0)}; invoke(t210722, NM(1805), SITE(134007), t210723, uint32_t(4)); }); });
(void)({ const Value t210724[] = {P14_88211, Value(18.2), Value(3.0), listed({Value(28.0), Value(30.0), Value(32.0)}), listed({Value(108.0), Value(112.0), Value(115.0)})}; call(G.rim3_3878, undefined, t210724, uint32_t(5)); });
(void)({ const Value t210725 = P14_88211; ({ const Value t210726[] = {({ const Value t210727[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_3868, undefined, t210727, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t210725, NM(181), SITE(134008), t210726, uint32_t(2)); }); });
(void)({ const Value t210728 = P14_88211; ({ const Value t210729[] = {({ const Value t210730[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_3868, undefined, t210730, uint32_t(3)); }), Value((-6.6)), Value(6.6), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(115.0), Value(119.0)}), Value(0.35)})})}; invoke(t210728, NM(236), SITE(134009), t210729, uint32_t(4)); }); });
(void)({ const Value t210731 = P14_88211; ({ const Value t210732[] = {({ const Value t210733[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_3868, undefined, t210733, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.8)}; invoke(t210731, NM(183), SITE(134010), t210732, uint32_t(4)); }); });
{ double i_88215 = 0.0;
for (; (i_88215 < 6.0); (i_88215 = (i_88215 + 1.0))) {
{
double q2_88216 = (((30.0 + (i_88215 * 60.0)) * M_PI) / 180.0);
(void)({ const Value t210735 = P14_88211; ({ const Value t210736[] = {({ const Value t210737[] = {Value((std::cos(q2_88216) * 5.0)), Value((std::sin(q2_88216) * 5.0)), Value(0.65)}; call(G.el_3868, undefined, t210737, uint32_t(3)); }), listed({Value(150.0), Value(140.0), Value(122.0)})}; invoke(t210735, NM(181), SITE(134011), t210736, uint32_t(2)); }); });
}
} }
(void)({ const Value t210738 = P14_88211; ({ const Value t210739[] = {({ const Value t210740[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.el_3868, undefined, t210740, uint32_t(3)); }), TX(1424)}; invoke(t210738, NM(181), SITE(134012), t210739, uint32_t(2)); }); });
(void)({ const Value t210741 = P14_88211; ({ const Value t210742[] = {({ const Value t210743[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.el_3868, undefined, t210743, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t210741, NM(183), SITE(134013), t210742, uint32_t(4)); }); });
return undefined;
}
// draw 126435
Value w15026(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88292 = c[0]; 
Value d_88293 = TX(11984);
(void)({ const Value t211338 = P14_88292; ({ const Value t211339[] = {d_88293, listed({Value(42.0), Value(45.0), Value(48.0)})}; invoke(t211338, NM(181), SITE(134252), t211339, uint32_t(2)); }); });
(void)({ const Value t211340 = P14_88292; ({ const Value t211341[] = {d_88293, Value((-16.0)), Value(6.6), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(108.0), Value(113.0), Value(117.0)}), Value(0.35)})})}; invoke(t211340, NM(236), SITE(134253), t211341, uint32_t(4)); }); });
(void)({ const Value t211342 = P14_88292; ({ const Value t211343[] = {d_88293, Value(0.45), TX(1424), Value(0.85)}; invoke(t211342, NM(183), SITE(134254), t211343, uint32_t(4)); }); });
(void)({ const Value t211344 = P14_88292; ({ const Value t211345[] = {TX(11985), Value(0.35), TX(1424), Value(0.7)}; invoke(t211344, NM(183), SITE(134255), t211345, uint32_t(4)); }); });
(void)({ const Value t211346[] = {P14_88292, Value(19.3), Value(2.9), listed({Value(36.0), Value(37.0), Value(39.0)}), listed({Value(112.0), Value(114.0), Value(116.0)})}; call(G.rim3_3878, undefined, t211346, uint32_t(5)); });
(void)({ const Value t211347 = P14_88292; ({ const Value t211348[] = {({ const Value t211349[] = {Value(0.0), Value((-0.6)), Value(2.7)}; call(G.el_3868, undefined, t211349, uint32_t(3)); }), TX(1424)}; invoke(t211347, NM(181), SITE(134256), t211348, uint32_t(2)); }); });
(void)({ const Value t211350 = P14_88292; ({ const Value t211351[] = {({ const Value t211352[] = {Value(0.0), Value((-0.6)), Value(2.7)}; call(G.el_3868, undefined, t211352, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t211350, NM(183), SITE(134257), t211351, uint32_t(4)); }); });
return undefined;
}
// rear 130223
Value w15168(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89270 = c[0]; 
Value B12_89271 = ({ const Value t218211[] = {G.E44_3945}; call(G.half2_3782, undefined, t218211, uint32_t(1)); });
(void)({ const Value t218212 = P14_89270; ({ const Value t218213[] = {B12_89271, TX(1446)}; invoke(t218212, NM(181), SITE(136792), t218213, uint32_t(2)); }); });
(void)({ const Value t218214 = P14_89270; ({ const Value t218215[] = {B12_89271, Value(11.0), Value(63.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.5), TX(1424), Value(0.12)}), listed({Value(0.8), TX(1575), Value(0.06)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t218214, NM(236), SITE(136793), t218215, uint32_t(4)); }); });
(void)({ const Value t218216 = P14_89270; ({ const Value t218217[] = {({ const Value t218218[] = {TX(13308)}; call(G.run4_3785, undefined, t218218, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.5)}; invoke(t218216, NM(1805), SITE(136794), t218217, uint32_t(4)); }); });
if (!truthy(get(get(P14_89270, NM(112), SITE(136795)), NM(540), SITE(136796)))) {
{
(void)({ const Value t218219 = P14_89270; ({ const Value t218220[] = {({ const Value t218221[] = {TX(13309)}; call(G.half2_3782, undefined, t218221, uint32_t(1)); }), ({ const Value t218222[] = {P14_89270}; call(G.CLOTH7_3950, undefined, t218222, uint32_t(1)); })}; invoke(t218219, NM(181), SITE(136797), t218220, uint32_t(2)); }); });
(void)({ const Value t218223 = P14_89270; ({ const Value t218224[] = {({ const Value t218225[] = {Value(0.0), Value(70.0), Value(12.4), Value(13.0)}; call(G.ov2_3786, undefined, t218225, uint32_t(4)); }), G.HELM3_3949}; invoke(t218223, NM(181), SITE(136798), t218224, uint32_t(2)); }); });
(void)({ const Value t218226 = P14_89270; ({ const Value t218227[] = {({ const Value t218228[] = {Value(0.0), Value(70.0), Value(12.4), Value(13.0)}; call(G.ov2_3786, undefined, t218228, uint32_t(4)); }), Value(57.0), Value(83.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t218226, NM(236), SITE(136799), t218227, uint32_t(4)); }); });
}
}
(void)({ const Value t218229 = P14_89270; ({ const Value t218230[] = {({ const Value t218231[] = {TX(13310)}; call(G.half2_3782, undefined, t218231, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t218229, NM(181), SITE(136800), t218230, uint32_t(2)); }); });
if (!truthy(get(get(P14_89270, NM(112), SITE(136801)), NM(978), SITE(136802)))) {
{
(void)({ const Value t218232 = P14_89270; ({ const Value t218233[] = {({ const Value t218234[] = {TX(13311)}; call(G.run4_3785, undefined, t218234, uint32_t(1)); }), Value(2.9), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t218232, NM(183), SITE(136803), t218233, uint32_t(4)); }); });
(void)({ const Value t218235 = P14_89270; ({ const Value t218236[] = {({ const Value t218237[] = {TX(13312)}; call(G.run4_3785, undefined, t218237, uint32_t(1)); }), Value(0.9), TX(1575), Value(0.75)}; invoke(t218235, NM(183), SITE(136804), t218236, uint32_t(4)); }); });
}
}
(void)({ const Value t218238 = P14_89270; ({ const Value t218239[] = {({ const Value t218240[] = {TX(13313)}; call(G.half2_3782, undefined, t218240, uint32_t(1)); }), listed({Value(23.0), Value(25.0), Value(27.0)})}; invoke(t218238, NM(181), SITE(136805), t218239, uint32_t(2)); }); });
for (Walk t218241(listed({Value(1.0), Value((-1.0))})); t218241.next();) { Value s2_89274 = t218241.now();
{
Value c2_89275 = ({ const Value t218242[] = {glue({Value((num(s2_89274) * 13.0)), TX(13314), Value((num(s2_89274) * 25.4)), TX(13315), Value((num(s2_89274) * 30.6)), TX(13314), Value((num(s2_89274) * 18.6)), TX(13316)})}; call(G.shut_3784, undefined, t218242, uint32_t(1)); });
(void)({ const Value t218243 = P14_89270; ({ const Value t218244[] = {c2_89275, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t218243, NM(181), SITE(136806), t218244, uint32_t(2)); }); });
(void)({ const Value t218245 = P14_89270; ({ const Value t218246[] = {c2_89275, Value(38.0), Value(54.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t218245, NM(236), SITE(136807), t218246, uint32_t(4)); }); });
(void)({ const Value t218247 = P14_89270; ({ const Value t218248[] = {c2_89275, Value(0.4), listed({Value(96.0), Value(103.0), Value(108.0)}), Value(0.7)}; invoke(t218247, NM(183), SITE(136808), t218248, uint32_t(4)); }); });
for (Walk t218249(listed({listed({Value(16.0), Value(47.0)}), listed({Value(25.0), Value(41.6)}), listed({Value(28.6), Value(45.4)}), listed({Value(19.4), Value(51.6)})})); t218249.next();) { const Value t218250 = listOf(t218249.now()); Value x_89276 = element(t218250, 0.0); Value y_89277 = element(t218250, 1.0);
(void)({ const Value t218251 = P14_89270; ({ const Value t218252[] = {({ const Value t218253[] = {Value((num(s2_89274) * num(x_89276))), y_89277, Value(0.7)}; call(G.ov2_3786, undefined, t218253, uint32_t(3)); }), listed({Value(130.0), Value(137.0), Value(141.0)})}; invoke(t218251, NM(181), SITE(136809), t218252, uint32_t(2)); }); });
}
(void)({ const Value t218254 = P14_89270; ({ const Value t218255[] = {({ const Value t218256[] = {Value((num(s2_89274) * 7.6)), Value(62.0), Value(5.2), Value(4.4)}; call(G.ov2_3786, undefined, t218256, uint32_t(4)); }), listed({Value(176.0), Value(183.0), Value(187.0)})}; invoke(t218254, NM(181), SITE(136810), t218255, uint32_t(2)); }); });
(void)({ const Value t218257 = P14_89270; ({ const Value t218258[] = {({ const Value t218259[] = {Value((num(s2_89274) * 7.6)), Value(62.0), Value(4.2), Value(3.4)}; call(G.ov2_3786, undefined, t218259, uint32_t(4)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t218257, NM(181), SITE(136811), t218258, uint32_t(2)); }); });
(void)({ const Value t218260 = P14_89270; ({ const Value t218261[] = {({ const Value t218262[] = {Value((num(s2_89274) * 7.6)), Value(62.0), Value(5.2), Value(4.4)}; call(G.ov2_3786, undefined, t218262, uint32_t(4)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t218260, NM(183), SITE(136812), t218261, uint32_t(4)); }); });
(void)({ const Value t218263 = P14_89270; ({ const Value t218264[] = {({ const Value t218265[] = {Value(((num(s2_89274) * 7.6) - 3.4)), Value(52.0), Value(6.8), Value(7.4)}; call(G.box6_3787, undefined, t218265, uint32_t(4)); }), Value(52.0), Value(59.4), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.5), listed({Value(160.0), Value(167.0), Value(171.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.9)})})}; invoke(t218263, NM(236), SITE(136813), t218264, uint32_t(4)); }); });
}
}
for (Walk t218266(listed({Value(1.0), Value((-1.0))})); t218266.next();) { Value s2_89278 = t218266.now();
{
(void)({ const Value t218267 = P14_89270; ({ const Value t218268[] = {glue({TX(1643), Value((num(s2_89278) * 34.0)), TX(13317), Value((num(s2_89278) * 43.0)), TX(13318)}), Value(6.4), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0)}; invoke(t218267, NM(1805), SITE(136814), t218268, uint32_t(4)); }); });
{ double i_89279 = 0.0;
for (; (i_89279 < 7.0); (i_89279 = (i_89279 + 1.0))) {
(void)({ const Value t218270 = P14_89270; ({ const Value t218271[] = {glue({TX(1643), Value((num(s2_89278) * (31.4 + (i_89279 * 1.35)))), TX(1), Value((47.4 - (i_89279 * 3.9))), TX(2502), Value((num(s2_89278) * (39.0 + (i_89279 * 1.35)))), TX(1), Value((49.0 - (i_89279 * 3.9)))}), Value(1.1), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t218270, NM(1805), SITE(136815), t218271, uint32_t(4)); }); });
} }
(void)({ const Value t218272[] = {P14_89270, Value((num(s2_89278) * 12.0)), Value(54.0), Value((num(s2_89278) * 60.0)), Value(52.0), Value(2.0)}; call(G.rod_3947, undefined, t218272, uint32_t(6)); });
(void)({ const Value t218273[] = {P14_89270, Value((num(s2_89278) * 15.0)), Value(33.0), Value((num(s2_89278) * 62.0)), Value(34.4), Value(4.4)}; call(G.rod_3947, undefined, t218273, uint32_t(6)); });
(void)({ const Value t218274 = P14_89270; ({ const Value t218275[] = {({ const Value t218276[] = {Value((num(s2_89278) * 20.0)), Value(33.2), Value(4.4)}; call(G.ov2_3786, undefined, t218276, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t218274, NM(96), SITE(136816), t218275, uint32_t(2)); }); });
(void)({ const Value t218277 = P14_89270; ({ const Value t218278[] = {({ const Value t218279[] = {Value((num(s2_89278) * 52.0)), Value(34.2), Value(4.0)}; call(G.ov2_3786, undefined, t218279, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t218277, NM(96), SITE(136817), t218278, uint32_t(2)); }); });
(void)({ const Value t218280[] = {P14_89270, Value((num(s2_89278) * 12.0)), Value(17.0), Value((num(s2_89278) * 60.0)), Value(16.0), Value(1.9)}; call(G.rod_3947, undefined, t218280, uint32_t(6)); });
(void)({ const Value t218281[] = {P14_89270, Value((num(s2_89278) * 14.0)), Value(24.0), Value((num(s2_89278) * 60.0)), Value(17.4), Value(1.5)}; call(G.rod_3947, undefined, t218281, uint32_t(6)); });
(void)({ const Value t218282[] = {P14_89270, Value((num(s2_89278) * 57.0)), Value(53.0), Value((num(s2_89278) * 60.0)), Value(34.0), Value(1.4)}; call(G.rod_3947, undefined, t218282, uint32_t(6)); });
}
}
Value G16_89272 = ({ const Value t218283[] = {TX(13319)}; call(G.half2_3782, undefined, t218283, uint32_t(1)); });
(void)({ const Value t218284 = P14_89270; ({ const Value t218285[] = {G16_89272, listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t218284, NM(181), SITE(136818), t218285, uint32_t(2)); }); });
(void)({ const Value t218286 = P14_89270; ({ const Value t218287[] = {G16_89272, Value(17.0), Value(49.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.5), TX(1424), Value(0.14)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t218286, NM(236), SITE(136819), t218287, uint32_t(4)); }); });
(void)({ const Value t218288 = P14_89270; ({ const Value t218289[] = {G16_89272, Value((-14.6)), Value(14.6), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.3), TX(1424), Value(0.0)}), listed({Value(0.7), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.45)})})}; invoke(t218288, NM(1804), SITE(136820), t218289, uint32_t(4)); }); });
(void)({ const Value t218290 = P14_89270; ({ const Value t218291[] = {G16_89272, Value(0.5), TX(1424), Value(0.8)}; invoke(t218290, NM(183), SITE(136821), t218291, uint32_t(4)); }); });
for (Walk t218292(listed({Value((-9.0)), Value((-4.6)), Value(4.6), Value(9.0)})); t218292.next();) { Value x_89280 = t218292.now();
(void)({ const Value t218293 = P14_89270; ({ const Value t218294[] = {glue({TX(1643), x_89280, TX(13320)}), Value(0.7), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.7)}; invoke(t218293, NM(1805), SITE(136822), t218294, uint32_t(4)); }); });
}
for (Walk t218295(listed({Value(23.6), Value(31.0), Value(38.6)})); t218295.next();) { Value y_89281 = t218295.now();
(void)({ const Value t218296 = P14_89270; ({ const Value t218297[] = {glue({TX(13321), y_89281, TX(13322)}), Value(0.6), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.6)}; invoke(t218296, NM(1805), SITE(136823), t218297, uint32_t(4)); }); });
}
for (Walk t218298(listed({listed({Value((-12.0)), Value(21.0)}), listed({Value(12.0), Value(21.0)}), listed({Value((-12.6)), Value(40.0)}), listed({Value(12.6), Value(40.0)}), listed({Value((-6.8)), Value(45.6)}), listed({Value(6.8), Value(45.6)})})); t218298.next();) { const Value t218299 = listOf(t218298.now()); Value x_89282 = element(t218299, 0.0); Value y_89283 = element(t218299, 1.0);
(void)({ const Value t218300 = P14_89270; ({ const Value t218301[] = {({ const Value t218302[] = {x_89282, y_89283, Value(0.9)}; call(G.ov2_3786, undefined, t218302, uint32_t(3)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t218300, NM(181), SITE(136824), t218301, uint32_t(2)); }); });
}
Value C5_89273 = ({ const Value t218303[] = {Value((-5.4)), Value(12.0), Value(10.8), Value(13.0), Value(2.0)}; call(G.box6_3787, undefined, t218303, uint32_t(5)); });
(void)({ const Value t218304 = P14_89270; ({ const Value t218305[] = {C5_89273, listed({Value(214.0), Value(212.0), Value(198.0)})}; invoke(t218304, NM(181), SITE(136825), t218305, uint32_t(2)); }); });
(void)({ const Value t218306 = P14_89270; ({ const Value t218307[] = {C5_89273, Value(12.0), Value(25.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.7), TX(1424), Value(0.0)})})}; invoke(t218306, NM(236), SITE(136826), t218307, uint32_t(4)); }); });
(void)({ const Value t218308 = P14_89270; ({ const Value t218309[] = {C5_89273, Value(0.4), TX(1424), Value(0.6)}; invoke(t218308, NM(183), SITE(136827), t218309, uint32_t(4)); }); });
(void)({ const Value t218310 = P14_89270; ({ const Value t218311[] = {TX(13323), Value(1.0), TX(1424), Value(0.85)}; invoke(t218310, NM(1805), SITE(136828), t218311, uint32_t(4)); }); });
(void)({ const Value t218312 = P14_89270; ({ const Value t218313[] = {({ const Value t218314[] = {TX(13324)}; call(G.run4_3785, undefined, t218314, uint32_t(1)); }), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t218312, NM(183), SITE(136829), t218313, uint32_t(4)); }); });
(void)({ const Value t218315 = P14_89270; ({ const Value t218316[] = {({ const Value t218317[] = {TX(13325)}; call(G.run4_3785, undefined, t218317, uint32_t(1)); }), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t218315, NM(183), SITE(136830), t218316, uint32_t(4)); }); });
(void)({ const Value t218318 = P14_89270; ({ const Value t218319[] = {({ const Value t218320[] = {Value(0.0), Value(32.6), Value(4.1)}; call(G.ov2_3786, undefined, t218320, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t218318, NM(181), SITE(136831), t218319, uint32_t(2)); }); });
(void)({ const Value t218321 = P14_89270; ({ const Value t218322[] = {TX(1421), ({ const Value t218323[] = {Value(0.0), Value(32.6), Value(3.3)}; call(G.ov2_3786, undefined, t218323, uint32_t(3)); }), listed({Value(176.0), Value(26.0), Value(28.0)})}; invoke(t218321, NM(257), SITE(136832), t218322, uint32_t(3)); }); });
if (!truthy(get(get(P14_89270, NM(112), SITE(136833)), NM(978), SITE(136834)))) {
for (Walk t218324(listed({Value(1.0), Value((-1.0))})); t218324.next();) { Value s2_89284 = t218324.now();
{
(void)({ const Value t218325 = P14_89270; ({ const Value t218326[] = {glue({TX(1643), Value((num(s2_89284) * 14.0)), TX(13326), Value((num(s2_89284) * 24.0)), TX(13327)}), Value(5.6), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t218325, NM(1805), SITE(136835), t218326, uint32_t(4)); }); });
(void)({ const Value t218327 = P14_89270; ({ const Value t218328[] = {glue({TX(1643), Value((num(s2_89284) * 13.4)), TX(13328), Value((num(s2_89284) * 23.0)), TX(13327)}), Value(1.4), TX(1575), Value(0.5)}; invoke(t218327, NM(1805), SITE(136836), t218328, uint32_t(4)); }); });
}
}
}
(void)({ const Value t218329 = P14_89270; ({ const Value t218330[] = {Value(24.0), Value(36.8), Value(4.6)}; invoke(t218329, NM(743), SITE(136837), t218330, uint32_t(3)); }); });
(void)({ const Value t218331 = P14_89270; ({ const Value t218332[] = {Value(76.0), Value(35.0), Value(32.0)}; invoke(t218331, NM(539), SITE(136838), t218332, uint32_t(3)); }); });
(void)({ const Value t218333 = P14_89270; ({ const Value t218334[] = {({ const Value t218335[] = {Value(60.0), Value(0.0), Value(32.0), Value(70.0), Value(5.0)}; call(G.box6_3787, undefined, t218335, uint32_t(5)); }), Value(0.0), Value(70.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.4)})})}; invoke(t218333, NM(1806), SITE(136839), t218334, uint32_t(4)); }); });
{ double y_89285 = 5.0;
for (; (y_89285 < 68.0); (void)(y_89285 = (y_89285 + 4.2))) {
for (Walk t218337(listed({Value(66.0), Value(74.4), Value(82.8)})); t218337.next();) { Value x_89286 = t218337.now();
(void)({ const Value t218338 = P14_89270; ({ const Value t218339[] = {glue({TX(1643), x_89286, TX(1), Value(y_89285), TX(13329)}), Value(0.7), TX(1424), Value(0.75)}; invoke(t218338, NM(1805), SITE(136840), t218339, uint32_t(4)); }); });
}
} }
return undefined;
}
// draw 130674
Value w15215(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89556 = c[0]; Value L3_89557 = c[1]; Value X_89558 = c[2]; 
Value q2_89559 = ({ const Value t219065[] = {Value((num(L3_89557) * 0.5))}; call(X_89558, undefined, t219065, uint32_t(1)); }); double y_89560 = (num(L3_89557) * 0.34);
for (Walk t219066(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t219066.next();) { Value e_89561 = t219066.now();
(void)({ const Value t219067[] = {P14_89556, Value((num(e_89561) * 24.0)), Value(y_89560), Value((y_89560 + (num(L3_89557) * 0.3))), Value(10.4), Value(8.0), Value(false)}; call(G.slits_3961, undefined, t219067, uint32_t(7)); });
}
(void)({ const Value t219068[] = {P14_89556, Value((num(q2_89559) * 0.86)), Value((num(q2_89559) * 0.84)), Value(0.0), add(L3_89557, Value(20.0)), Value(6.0), Value(24.0), made(SHAPE(2082), {Value(3.0)})}; call(G.wing2_3954, undefined, t219068, uint32_t(8)); });
(void)({ const Value t219069[] = {P14_89556, glue({TX(1643), ({ const Value t219070[] = {Value((num(q2_89559) * 0.74))}; call(G.N5_3952, undefined, t219070, uint32_t(1)); }), TX(8819), ({ const Value t219071[] = {Value((num(q2_89559) * 0.62))}; call(G.N5_3952, undefined, t219071, uint32_t(1)); }), TX(1), ({ const Value t219072[] = {Value((num(L3_89557) - 12.0))}; call(G.N5_3952, undefined, t219072, uint32_t(1)); })}), Value(0.34), Value(1.4)}; call(G.fold_3958, undefined, t219069, uint32_t(4)); });
(void)({ const Value t219073[] = {P14_89556, Value((num(q2_89559) * 0.44)), Value((num(q2_89559) * 0.8)), Value((num(L3_89557) * 0.7)), Value((num(L3_89557) * 0.9))}; call(G.lid4_3963, undefined, t219073, uint32_t(5)); });
return undefined;
}
// zz 131178
double f15306(Value u_89969) { 
return ((-20.0) - (num(u_89969) * 100.0));
}
// constructor 132062
Value w15406(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t220790 = ({ const Value t220789[] = {Value(6000.0)}; construct(G.Heap_3588, t220789, uint32_t(1)); }); set(self, NM(171), t220790, SITE(138233)); t220790; });
(void)({ const Value t220791 = Value(array()); set(self, NM(258), t220791, SITE(138234)); t220791; });
return self;
}
// face4 132111
Value f15417(Value y_90408, Value z_90409, Value w0_90410, Value w1_90411, Value c2_90412, Value q2_90413, double o_90414, Value L3_90371, double g_90393, double back5_90381, Value C5_90376, Value U2_90374, Value V3_90375) { if (missing(o_90414)) o_90414 = 0.0; 
return ({ const Value t220920 = L3_90371; ({ const Value t220921[] = {f15415((g_90393 + (back5_90381 * o_90414)), y_90408, Value((-num(w0_90410))), C5_90376, U2_90374, V3_90375), f15415((g_90393 + (back5_90381 * o_90414)), y_90408, w0_90410, C5_90376, U2_90374, V3_90375), f15415((g_90393 + (back5_90381 * o_90414)), z_90409, w1_90411, C5_90376, U2_90374, V3_90375), f15415((g_90393 + (back5_90381 * o_90414)), z_90409, Value((-num(w1_90411))), C5_90376, U2_90374, V3_90375), c2_90412, q2_90413}; invoke(t220920, NM(1626), SITE(138316), t220921, uint32_t(6)); }); });
}
// constructor 133966
Value w15560(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_91361 = c[0]; Value opt_91362 = c[1]; 
(void)({ const Value t223308 = ({ const Value t223307[] = {world_91361}; call(G.leftHand_3199, undefined, t223307, uint32_t(1)); }); set(self, NM(12), t223308, SITE(140365)); t223308; });
(void)({ const Value t223315 = ({ const Value t223309 = G.GL2_4055; ({ const Value t223310[] = {Value(!truthy(({ const bool t223314 = equal(get(get(world_91361, NM(78), SITE(140366)), NM(49), SITE(140367)), TX(55)); t223314 ? Value(t223314) : ({ Value t223312; t223312 = ({ const Value t223313 = opt_91362; if (t223313.none()) goto L223311; get(t223313, NM(1307), SITE(140368)); }); L223311: t223312; }); })))}; invoke(t223309, NM(1042), SITE(140369), t223310, uint32_t(1)); }); }); set(self, NM(312), t223315, SITE(140370)); t223315; });
(void)({ const Value t223316 = get(get(self, NM(312), SITE(140371)), NM(631), SITE(140372)); set(self, NM(631), t223316, SITE(140373)); t223316; });
(void)({ const Value t223317 = world_91361; set(self, NM(4), t223317, SITE(140374)); t223317; });
(void)({ const Value t223319 = ({ const Value t223318[] = {world_91361}; construct(G.Track_3191, t223318, uint32_t(1)); }); set(self, NM(1433), t223319, SITE(140375)); t223319; });
(void)({ const Value t223321 = ({ const Value t223320[] = {get(self, NM(312), SITE(140376)), world_91361, opt_91362}; construct(G.Mirror_4000, t223320, uint32_t(3)); }); set(self, NM(1668), t223321, SITE(140377)); t223321; });
(void)({ const Value t223325 = ({ Value t223324 = get(self, NM(1668), SITE(140378)); ({ const Value t223323 = ({ const Value t223322[] = {Value(function(w15561, "", 1, {self}, 2))}; construct(G.Sky_3601, t223322, uint32_t(1)); }); set(t223324, NM(321), t223323, SITE(140379)); t223323; }); }); set(self, NM(321), t223325, SITE(140380)); t223325; });
(void)({ Value t223327 = get(self, NM(321), SITE(140383)); ({ const bool t223326 = !!truthy(get(get(self, NM(1668), SITE(140381)), NM(135), SITE(140382))); set(t223327, NM(1324), Value(t223326), SITE(140384)); t223326; }); });
(void)({ const double t223328 = 0.0; set(self, NM(115), Value(t223328), SITE(140385)); t223328; });
(void)({ const double t223329 = 0.0; set(self, NM(1271), Value(t223329), SITE(140386)); t223329; });
(void)({ const Value t223330 = construct(G.Others_4075, nullptr, uint32_t(0)); set(self, NM(979), t223330, SITE(140387)); t223330; });
(void)({ const Value t223332 = ({ const Value t223331[] = {get(self, NM(312), SITE(140388))}; construct(G.Fall_4081, t223331, uint32_t(1)); }); set(self, NM(1930), t223332, SITE(140389)); t223332; });
(void)({ const Value t223333 = construct(G.Clouds_4082, nullptr, uint32_t(0)); set(self, NM(2875), t223333, SITE(140390)); t223333; });
(void)({ const Value t223335 = ({ const Value t223334[] = {get(self, NM(312), SITE(140391))}; construct(G.Herd_4021, t223334, uint32_t(1)); }); set(self, NM(1447), t223335, SITE(140392)); t223335; });
(void)({ const Value t223337 = ({ const Value t223336[] = {get(self, NM(312), SITE(140393))}; construct(G.Folk_4037, t223336, uint32_t(1)); }); set(self, NM(125), t223337, SITE(140394)); t223337; });
(void)({ const Value t223339 = ((equal(get(get(world_91361, NM(78), SITE(140395)), NM(49), SITE(140396)), TX(55)) && !truthy(get(world_91361, NM(92), SITE(140397)))) ? ({ const Value t223338[] = {self}; construct(G.MoonView_4028, t223338, uint32_t(1)); }) : null); set(self, NM(325), t223339, SITE(140398)); t223339; });
(void)({ const Value t223340 = construct(G.Yard_4044, nullptr, uint32_t(0)); set(self, NM(1415), t223340, SITE(140399)); t223340; });
(void)({ const Value t223341 = construct(G.Alive_3350, nullptr, uint32_t(0)); set(self, NM(2101), t223341, SITE(140400)); t223341; });
(void)({ const Value t223343 = ({ const Value t223342[] = {G.Heap_3588}; construct(G.Trains_3248, t223342, uint32_t(1)); }); set(self, NM(3304), t223343, SITE(140401)); t223343; });
(void)({ const Value t223345 = ({ const Value t223344[] = {get(self, NM(312), SITE(140402))}; construct(G.SunMap_4060, t223344, uint32_t(1)); }); set(self, NM(262), t223345, SITE(140403)); t223345; });
(void)({ const Value t223347 = ({ const Value t223346[] = {Value(48000.0)}; construct(global(NM(510), SITE(140404)), t223346, uint32_t(1)); }); set(self, NM(3316), t223347, SITE(140405)); t223347; });
(void)({ const Value t223349 = ({ const Value t223348[] = {Value(16384.0)}; construct(global(NM(510), SITE(140406)), t223348, uint32_t(1)); }); set(self, NM(3317), t223349, SITE(140407)); t223349; });
(void)({ const Value t223350 = null; set(self, NM(602), t223350, SITE(140408)); t223350; });
(void)({ const Value t223355 = ({ const Value t223353 = ({ const Value t223351 = global(NM(5), SITE(140409)); ({ const Value t223352[] = {TX(18)}; invoke(t223351, NM(39), SITE(140410), t223352, uint32_t(1)); }); }); ({ const Value t223354[] = {TX(19)}; invoke(t223353, NM(41), SITE(140411), t223354, uint32_t(1)); }); }); set(self, NM(3269), t223355, SITE(140412)); t223355; });
(void)({ const double t223356 = 64.0; set(get(get(self, NM(3269), SITE(140413)), NM(1498), SITE(140414)), NM(27), Value(t223356), SITE(140415)); t223356; });
(void)({ const double t223357 = 64.0; set(get(get(self, NM(3269), SITE(140416)), NM(1498), SITE(140417)), NM(40), Value(t223357), SITE(140418)); t223357; });
return self;
}
// spot 134037
Value w15576(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_91422 = c[0]; Value r_91423 = c[1]; Value c2_91424 = c[2]; Value a2_91425 = c[3]; Value flat10_91426 = c[4]; 
Value l_91427 = get(self, NM(3316), SITE(140484)); Value i_91428 = get(self, NM(3319), SITE(140485));
if ((({ Value t223447 = add(i_91428, Value(54.0)); less(t223447, lengthOf(l_91427, SITE(140486)), 1); }) || less(a2_91425, Value(0.01), 0))) {
return undefined;
}
Value e_91429 = get(self, NM(805), SITE(140487)); double x_91430 = ({ Value t223448 = element(p_91422, 0.0); (num(t223448) - num(element(e_91429, 0.0))); }); double y_91431 = ({ Value t223449 = element(p_91422, 1.0); (num(t223449) - num(element(e_91429, 1.0))); }); double z_91432 = ({ Value t223450 = element(p_91422, 2.0); (num(t223450) - num(element(e_91429, 2.0))); });
if ((({ double t223451 = (x_91430 * num(element(get(self, NM(1670), SITE(140488)), 0.0))); (t223451 + (z_91432 * num(element(get(self, NM(1670), SITE(140489)), 2.0)))); }) < 0.5)) {
return undefined;
}
Value X_91433 = (truthy(flat10_91426) ? listed({r_91423, Value(0.0), Value(0.0)}) : listed({Value((num(element(get(self, NM(1471), SITE(140490)), 0.0)) * num(r_91423))), Value(0.0), Value((num(element(get(self, NM(1471), SITE(140491)), 2.0)) * num(r_91423)))})); Value Y_91434 = (truthy(flat10_91426) ? listed({Value(0.0), Value((num(element(flat10_91426, 1.0)) * num(r_91423))), r_91423}) : listed({Value(0.0), r_91423, Value(0.0)}));
if (truthy(flat10_91426)) {
(void)({ const double t223452 = (num(element(flat10_91426, 0.0)) * num(r_91423)); put(X_91433, Value(1.0), Value(t223452)); t223452; });
}
Value j_91435 = i_91428;
for (Walk t223453(G.CORN2_4121); t223453.next();) { const Value t223454 = listOf(t223453.now()); Value u_91436 = element(t223454, 0.0); Value v_91437 = element(t223454, 1.0);
{
(void)({ double t223458 = ({ const double t223456 = num(j_91435); j_91435 = Value((t223456 + 1.0)); t223456; }); ({ const double t223457 = ({ double t223455 = (x_91430 + (num(element(X_91433, 0.0)) * num(u_91436))); (t223455 + (num(element(Y_91434, 0.0)) * num(v_91437))); }); put(l_91427, Value(t223458), Value(t223457)); t223457; }); });
(void)({ double t223462 = ({ const double t223460 = num(j_91435); j_91435 = Value((t223460 + 1.0)); t223460; }); ({ const double t223461 = ({ double t223459 = (y_91431 + (num(element(X_91433, 1.0)) * num(u_91436))); (t223459 + (num(element(Y_91434, 1.0)) * num(v_91437))); }); put(l_91427, Value(t223462), Value(t223461)); t223461; }); });
(void)({ double t223466 = ({ const double t223464 = num(j_91435); j_91435 = Value((t223464 + 1.0)); t223464; }); ({ const double t223465 = ({ double t223463 = (z_91432 + (num(element(X_91433, 2.0)) * num(u_91436))); (t223463 + (num(element(Y_91434, 2.0)) * num(v_91437))); }); put(l_91427, Value(t223466), Value(t223465)); t223465; }); });
(void)({ const Value t223468 = u_91436; put(l_91427, Value(({ const double t223467 = num(j_91435); j_91435 = Value((t223467 + 1.0)); t223467; })), t223468); t223468; });
(void)({ const Value t223470 = v_91437; put(l_91427, Value(({ const double t223469 = num(j_91435); j_91435 = Value((t223469 + 1.0)); t223469; })), t223470); t223470; });
(void)({ double t223473 = ({ const double t223471 = num(j_91435); j_91435 = Value((t223471 + 1.0)); t223471; }); ({ const Value t223472 = element(c2_91424, 0.0); put(l_91427, Value(t223473), t223472); t223472; }); });
(void)({ double t223476 = ({ const double t223474 = num(j_91435); j_91435 = Value((t223474 + 1.0)); t223474; }); ({ const Value t223475 = element(c2_91424, 1.0); put(l_91427, Value(t223476), t223475); t223475; }); });
(void)({ double t223479 = ({ const double t223477 = num(j_91435); j_91435 = Value((t223477 + 1.0)); t223477; }); ({ const Value t223478 = element(c2_91424, 2.0); put(l_91427, Value(t223479), t223478); t223478; }); });
(void)({ const Value t223481 = a2_91425; put(l_91427, Value(({ const double t223480 = num(j_91435); j_91435 = Value((t223480 + 1.0)); t223480; })), t223481); t223481; });
}
}
(void)({ const Value t223482 = j_91435; set(self, NM(3319), t223482, SITE(140492)); t223482; });
return undefined;
}
// front6 134752
Value f15639(Value q2_91854) { 
Value l_91855 = ({ const Value t224911 = ({ Value t224908; t224908 = ({ const Value t224909 = get(get(q2_91854, NM(221), SITE(141830)), NM(359), SITE(141831)); if (t224909.none()) goto L224907; ({ const Value t224910[] = {Value(function(w15640, "", 1, {}, 2))}; invoke(t224909, NM(52), SITE(141832), t224910, uint32_t(1)); }); }); L224907: t224908; }); truthy(t224911) ? t224911 : Value(array()); }); Value low9_91856 = ({ const Value t224914 = ({ const Value t224912 = l_91855; ({ const Value t224913[] = {Value(function(w15641, "", 1, {}, 2))}; invoke(t224912, NM(355), SITE(141833), t224913, uint32_t(1)); }); }); truthy(t224914) ? t224914 : element(l_91855, 0.0); });
return (truthy(low9_91856) ? made(SHAPE(2153), {Value(((std::fabs(num(get(low9_91856, NM(7), SITE(141835)))) < 0.04) ? 0.0 : std::fabs(num(get(low9_91856, NM(7), SITE(141834)))))), get(low9_91856, NM(8), SITE(141836)), Value((num(get(get(q2_91854, NM(221), SITE(141837)), NM(58), SITE(141838))) / 2.0))}) : made(SHAPE(2153), {Value((num(get(get(q2_91854, NM(221), SITE(141839)), NM(4), SITE(141840))) * 0.36)), Value(0.66), Value((num(get(get(q2_91854, NM(221), SITE(141841)), NM(58), SITE(141842))) / 2.0))}));
}
// add10 134806
Value f15648(double e_91897, Value col_91898, Value c2_91883) { 
{ double i_91899 = 0.0;
for (; (i_91899 < 3.0); (i_91899 = (i_91899 + 1.0))) {
(void)({ const Value t224990 = c2_91883; const Value t224991 = Value(i_91899); const Value t224992 = element(t224990, t224991); const Value t224993 = add(t224992, Value((e_91897 * num(element(col_91898, i_91899))))); put(t224990, t224991, t224993); t224993; });
} }
return undefined;
}
// door 136531
Value w15788(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92469 = c[0]; 
(void)({ const Value t227290 = D9_92469; ({ const Value t227291[] = {TX(13462), Value(0.4), TX(1424), Value(0.7)}; invoke(t227290, NM(183), SITE(143037), t227291, uint32_t(4)); }); });
Value I2_92470 = TX(13705);
(void)({ const Value t227292 = D9_92469; ({ const Value t227293[] = {I2_92470, listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t227292, NM(181), SITE(143038), t227293, uint32_t(2)); }); });
{ double h4_92471 = 10.0;
for (; (h4_92471 < 40.0); (void)(h4_92471 = (h4_92471 + 2.4))) {
(void)({ const Value t227295 = D9_92469; ({ const Value t227296[] = {listed({listed({Value(5.0), Value(h4_92471)}), listed({Value(60.0), Value(h4_92471)})}), Value(0.3), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.45)}; invoke(t227295, NM(183), SITE(143039), t227296, uint32_t(4)); }); });
} }
(void)({ const Value t227297 = D9_92469; ({ const Value t227298[] = {I2_92470, Value(0.4), TX(1424), Value(0.8)}; invoke(t227297, NM(47), SITE(143040), t227298, uint32_t(4)); }); });
(void)({ const Value t227299 = D9_92469; ({ const Value t227300[] = {({ const Value t227301 = D9_92469; ({ const Value t227302[] = {Value(9.0), Value(9.6), Value(17.0), Value(11.4), Value(0.8)}; invoke(t227301, NM(82), SITE(143041), t227302, uint32_t(5)); }); }), TX(2549), Value(0.9), Value(1.2)}; invoke(t227299, NM(181), SITE(143042), t227300, uint32_t(4)); }); });
(void)({ const Value t227303 = D9_92469; ({ const Value t227304[] = {({ const Value t227305 = D9_92469; ({ const Value t227306[] = {Value(11.0), Value(15.0), Value(19.6), Value(20.6), Value(1.2)}; invoke(t227305, NM(82), SITE(143043), t227306, uint32_t(5)); }); }), TX(1423), Value(0.95), Value(1.0)}; invoke(t227303, NM(181), SITE(143044), t227304, uint32_t(4)); }); });
(void)({ const Value t227307 = D9_92469; ({ const Value t227308[] = {({ const Value t227309 = D9_92469; ({ const Value t227310[] = {Value(12.4), Value(16.4), Value(18.2), Value(19.4), Value(0.8)}; invoke(t227309, NM(82), SITE(143045), t227310, uint32_t(5)); }); }), TX(1424), Value(0.8), Value(1.0)}; invoke(t227307, NM(181), SITE(143046), t227308, uint32_t(4)); }); });
(void)({ const Value t227311 = D9_92469; ({ const Value t227312[] = {TX(13706), Value(1.0), TX(1423), Value(1.0), Value(2.4)}; invoke(t227311, NM(183), SITE(143047), t227312, uint32_t(5)); }); });
(void)({ const Value t227313 = D9_92469; ({ const Value t227314[] = {TX(13707), Value(3.0), listed({Value(16.0), Value(18.0), Value(19.0)}), Value(1.0), Value(5.0)}; invoke(t227313, NM(183), SITE(143048), t227314, uint32_t(5)); }); });
(void)({ const Value t227315 = D9_92469; ({ const Value t227316[] = {TX(13708), Value(0.5), listed({Value(104.0), Value(108.0), Value(111.0)}), Value(0.7), Value(5.0)}; invoke(t227315, NM(183), SITE(143049), t227316, uint32_t(5)); }); });
(void)({ const Value t227317[] = {D9_92469, Value(7.0), Value(27.0), Value(5.4)}; call(G.speaker4_4146, undefined, t227317, uint32_t(4)); });
(void)({ const Value t227318[] = {D9_92469, Value(21.0), Value(25.0), Value((-4.0)), Value(7.0)}; call(G.crank5_4147, undefined, t227318, uint32_t(5)); });
return undefined;
}
// function 137420
Value w15874(const Call& c) { (void)c;     Value q2_92825 = c[0]; 
return Value(({ Value t228262 = get(q2_92825, NM(1136), SITE(143919)); less(t228262, get(q2_92825, NM(873), SITE(143920)), 0); }));
}
// function 137590
Value w15885(const Call& c) { (void)c;   const double belt2_92929 = num(c.fn->held_()[0]);  Value p_92934 = c[0]; 
return Value(less(element(p_92934, 1.0), Value(belt2_92929), 0));
}
// function 138787
Value w15986(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const bool lid6_93346 = truthy(c.fn->held_()[0]);   
if (lid6_93346) {
(void)({ const double t229736 = 1.0; set(self, NM(3427), Value(t229736), SITE(144893)); t229736; });
}
(void)({ const double t229737 = Jmax(num(get(self, NM(911), SITE(144894))), 1.0); set(self, NM(911), Value(t229737), SITE(144895)); t229737; });
return undefined;
}
// T4 139792
Value f16035(Value p_93845, double d_93846, Value P14_93835, Value k_93830, Value hx7_93840, double C1_93838, double S110_93839, double hy2_93841) { 
double X_93847 = (({ Value t231368 = element(p_93845, 0.0); (num(t231368) - num(element(element(P14_93835, 0.0), 0.0))); }) * num(k_93830)); double Y_93848 = ((-({ double t231369 = (num(element(p_93845, 1.0)) - d_93846); (t231369 - num(element(element(P14_93835, 0.0), 1.0))); })) * num(k_93830));
return listed({Value((num(add(hx7_93840, Value((X_93847 * C1_93838)))) - (Y_93848 * S110_93839))), Value(((hy2_93841 + (X_93847 * S110_93839)) + (Y_93848 * C1_93838)))});
}
// function 139808
Value w16037(const Call& c) { (void)c;   const Value x_93827 = c.fn->held_()[0]; const Value P14_93835 = c.fn->held_()[1]; const Value k_93830 = c.fn->held_()[2]; const Value hx7_93840 = c.fn->held_()[3]; const double C1_93838 = num(c.fn->held_()[4]); const double S110_93839 = num(c.fn->held_()[5]); const double hy2_93841 = num(c.fn->held_()[6]);  Value p_93853 = c[0]; Value i_93854 = c[1]; 
return ({ const Value t231371 = x_93827; ({ Arr* t231372 = array(1); spread(t231372, f16035(p_93853, 0.0, P14_93835, k_93830, hx7_93840, C1_93838, S110_93839, hy2_93841)); const Value t231372r = invoke(t231371, NM(165), SITE(146422), t231372->a, uint32_t(t231372->n)); keep(t231372); t231372r; }); });
}
// constructor 140955
Value w16118(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value tour2_94496 = c[0]; 
(void)({ const Value t232936 = tour2_94496; set(self, NM(122), t232936, SITE(147763)); t232936; });
(void)({ const Value t232937 = null; set(self, NM(1385), t232937, SITE(147764)); t232937; });
(void)({ const double t232938 = 0.0; set(self, NM(135), Value(t232938), SITE(147765)); t232938; });
(void)({ const Value t232940 = ({ const Value t232939[] = {Value(2.0), Value(1.2)}; construct(G.Pace_38, t232939, uint32_t(2)); }); set(self, NM(480), t232940, SITE(147766)); t232940; });
(void)({ const double t232941 = 0.0; set(self, NM(1271), Value(t232941), SITE(147767)); t232941; });
(void)({ const double t232942 = 0.0; set(self, NM(1559), Value(t232942), SITE(147768)); t232942; });
(void)({ const Value t232943 = construct(G.Cab_4172, nullptr, uint32_t(0)); set(self, NM(1451), t232943, SITE(147769)); t232943; });
(void)({ const Value t232944 = construct(G.Glass2_4184, nullptr, uint32_t(0)); set(self, NM(266), t232944, SITE(147770)); t232944; });
(void)({ const double t232945 = 0.0; set(self, NM(380), Value(t232945), SITE(147771)); t232945; });
return self;
}
// function 141283
Value w16168(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_94654 = c[0]; 
(void)({ const Value t233434 = global(NM(2281), SITE(148341)); ({ const Value t233435[] = {TX(13780), get(e_94654, NM(2598), SITE(148342))}; invoke(t233434, NM(36), SITE(148343), t233435, uint32_t(2)); }); });
(void)({ const Value t233436 = null; set(self, NM(2697), t233436, SITE(148344)); t233436; });
(void)({ const Value t233437 = TX(13783); set(get(self, NM(3520), SITE(148345)), NM(3521), t233437, SITE(148346)); t233437; });
return undefined;
}
// function 141966
Value w16230(const Call& c) { Globals& G = *now_; (void)c;     Value p_94950 = c[0]; 
return Value(({ Value t234465 = get(p_94950, NM(49), SITE(149330)); equal(t234465, get(G.D7_4338, NM(939), SITE(149331))); }));
}
// open 142253
Value w16266(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_95030 = c[0]; 
(void)({ const Value t234698 = i_95030; set(self, NM(110), t234698, SITE(149568)); t234698; });
const Value t234699 = get(self, NM(3527), SITE(149569)); needObject(t234699); Value cars6_95031 = get(t234699, NM(1391), SITE(149570)); Value best2_95032 = get(t234699, NM(2007), SITE(149571));
Value by3_95033 = ({ const Value t234700 = get(get(self, NM(3527), SITE(149572)), NM(1519), SITE(149573)); ({ const Value t234701[] = {TX(13839), TX(2708)}; invoke(t234700, NM(176), SITE(149574), t234701, uint32_t(2)); }); });
(void)({ Value t234717 = get(self, NM(74), SITE(149581)); ({ const Value t234716 = ({ Value t234715 = glue({TX(13847), ({ const Value t234704 = ({ const Value t234702 = G.SORTS_4326; ({ const Value t234703[] = {Value(function(w16267, "", 1, {by3_95033}, 2))}; invoke(t234702, NM(16), SITE(149575), t234703, uint32_t(1)); }); }); ({ const Value t234705[] = {TX(2)}; invoke(t234704, NM(17), SITE(149576), t234705, uint32_t(1)); }); }), TX(2694)}); add(t234715, ({ const Value t234713 = ({ const Value t234711 = f4744(({ const Value t234710 = ({ Value t234707; t234707 = ({ const Value t234708 = get(self, NM(3527), SITE(149577)); const Value t234709 = get(t234708, NM(74), SITE(149578)); if (t234709.none()) goto L234706; call(t234709, t234708, nullptr, uint32_t(0)); }); L234706: t234707; }); truthy(t234710) ? t234710 : cars6_95031; }), by3_95033); ({ const Value t234712[] = {Value(function(w16268, "", 1, {best2_95032, i_95030, self}, 2))}; invoke(t234711, NM(16), SITE(149579), t234712, uint32_t(1)); }); }); ({ const Value t234714[] = {TX(2)}; invoke(t234713, NM(17), SITE(149580), t234714, uint32_t(1)); }); })); }); set(t234717, NM(2351), t234716, SITE(149582)); t234716; }); });
(void)({ const Value t234720 = ({ const Value t234718 = get(self, NM(74), SITE(149583)); ({ const Value t234719[] = {TX(13848)}; invoke(t234718, NM(2372), SITE(149584), t234719, uint32_t(1)); }); }); ({ const Value t234721[] = {Value(function(w16270, "", 1, {i_95030}, 2))}; invoke(t234720, NM(21), SITE(149585), t234721, uint32_t(1)); }); });
(void)({ const Value t234722 = G.U_21; ({ const Value t234723[] = {null, element(cars6_95031, i_95030)}; invoke(t234722, NM(179), SITE(149586), t234723, uint32_t(2)); }); });
(void)({ Value t234725; t234725 = ({ const Value t234728 = ({ const Value t234726 = get(self, NM(74), SITE(149587)); ({ const Value t234727[] = {TX(13849)}; invoke(t234726, NM(2369), SITE(149588), t234727, uint32_t(1)); }); }); if (t234728.none()) goto L234724; ({ const Value t234729[] = {made(SHAPE(2260), {TX(13850), TX(11)})}; invoke(t234728, NM(3558), SITE(149589), t234729, uint32_t(1)); }); }); L234724: t234725; });
Value c2_95034 = element(cars6_95031, i_95030); Value s2_95035 = get(c2_95034, NM(1169), SITE(149590)); Value t_95036 = ({ const Value t234732 = ({ const Value t234730 = get(self, NM(3527), SITE(149591)); ({ const Value t234731[] = {i_95030}; invoke(t234730, NM(3559), SITE(149592), t234731, uint32_t(1)); }); }); set(self, NM(122), t234732, SITE(149593)); t234732; }); Value b_95037 = ({ const Value t234733[] = {i_95030}; call(best2_95032, undefined, t234733, uint32_t(1)); }); bool na_95038 = equal(get(s2_95035, NM(2021), SITE(149594)), TX(3028));
Value open11_95039 = get(get(get(get(self, NM(3527), SITE(149595)), NM(3551), SITE(149596)), NM(2327), SITE(149597)), NM(2117), SITE(149598)); Value fuel2_95040 = get(get(get(get(self, NM(3527), SITE(149599)), NM(3551), SITE(149600)), NM(2327), SITE(149601)), NM(441), SITE(149602));
(void)({ Value t234800 = get(self, NM(82), SITE(149675)); ({ const Value t234799 = glue({TX(13851), ({ const Value t234736 = ({ const Value t234734 = element(G.PAINTS_1257, i_95030); ({ const Value t234735[] = {Value(function(w16272, "", 2, {i_95030}, 2))}; invoke(t234734, NM(16), SITE(149603), t234735, uint32_t(1)); }); }); ({ const Value t234737[] = {TX(2)}; invoke(t234736, NM(17), SITE(149604), t234737, uint32_t(1)); }); }), TX(13852), ({ const Value t234738[] = {get(({ const Value t234739[] = {i_95030}; call(G.worn_1268, undefined, t234739, uint32_t(1)); }), NM(115), SITE(149605))}; call(G.h_4347, undefined, t234738, uint32_t(1)); }), TX(13853), ({ const Value t234740[] = {({ const Value t234741[] = {c2_95034}; call(G.called_4346, undefined, t234741, uint32_t(1)); })}; call(G.h_4347, undefined, t234740, uint32_t(1)); }), TX(13854), ({ const Value t234742[] = {({ const Value t234743[] = {c2_95034}; call(G.called_4346, undefined, t234743, uint32_t(1)); })}; call(G.h_4347, undefined, t234742, uint32_t(1)); }), TX(13855), (truthy(({ const Value t234745[] = {i_95030}; call(G.own6_4345, undefined, t234745, uint32_t(1)); })) ? glue({TX(13856), ({ const Value t234744[] = {get(s2_95035, NM(64), SITE(149606))}; call(G.h_4347, undefined, t234744, uint32_t(1)); }), TX(13857)}) : TX(2)), ({ const Value t234746[] = {get(s2_95035, NM(1832), SITE(149607))}; call(G.h_4347, undefined, t234746, uint32_t(1)); }), TX(2649), (truthy(({ const Value t234747[] = {i_95030}; call(G.has6_4317, undefined, t234747, uint32_t(1)); })) ? TX(13858) : TX(2)), TX(13859), ({ const Value t234748 = G.U_21; ({ const Value t234749[] = {TX(2669), get(c2_95034, NM(1842), SITE(149608))}; invoke(t234748, NM(77), SITE(149609), t234749, uint32_t(2)); }); }), TX(13860), ({ const Value t234750 = G.U_21; ({ const Value t234751[] = {TX(2681), get(s2_95035, NM(2440), SITE(149610))}; invoke(t234750, NM(77), SITE(149611), t234751, uint32_t(2)); }); }), TX(13861), get(({ Value t234752 = G.DIST2_24; element(t234752, get(get(get(self, NM(3527), SITE(149612)), NM(3551), SITE(149613)), NM(1337), SITE(149614))); }), NM(64), SITE(149615)), TX(2701), ({ const Value t234754 = get(({ Value t234753 = get(c2_95034, NM(1337), SITE(149616)); element(t234753, get(get(get(self, NM(3527), SITE(149617)), NM(3551), SITE(149618)), NM(1337), SITE(149619))); }), NM(1861), SITE(149620)); ({ const Value t234755[] = {Value(2.0)}; invoke(t234754, NM(174), SITE(149621), t234755, uint32_t(1)); }); }), TX(13862), (truthy(b_95037) ? add(({ const Value t234756 = get(b_95037, NM(2052), SITE(149622)); ({ const Value t234757[] = {Value(2.0)}; invoke(t234756, NM(174), SITE(149623), t234757, uint32_t(1)); }); }), TX(2683)) : TX(13863)), TX(13864), (truthy(open11_95039) ? TX(2) : glue({TX(13865)})), TX(13866), (na_95038 ? TX(2) : f16271(TX(4902), (equal(get(s2_95035, NM(2021), SITE(149624)), TX(2726)) ? TX(13867) : TX(13868)), 0.6, Value(1.8), 0.01, TX(13869), open11_95039)), TX(13870), f16271(TX(4516), TX(13871), 0.0, Value(0.8), 0.05, TX(13872), open11_95039), TX(13870), f16271(TX(13873), TX(13874), 0.9, Value(1.2), 0.01, TX(13875), open11_95039), TX(13870), (!truthy(fuel2_95040) ? TX(2) : ({ Value t234763 = get(({ const Value t234758[] = {s2_95035}; call(G.tankOf_27, undefined, t234758, uint32_t(1)); }), NM(288), SITE(149625)); f16271(TX(40), TX(13876), 0.1, t234763, 0.1, glue({(!equal(({ const Value t234761 = G.U_21; ({ const Value t234762[] = {TX(4988)}; invoke(t234761, NM(64), SITE(149627), t234762, uint32_t(1)); }); }), TX(1894)) ? glue({TX(13877), (equal(({ const Value t234759 = G.U_21; ({ const Value t234760[] = {TX(2681)}; invoke(t234759, NM(64), SITE(149626), t234760, uint32_t(1)); }); }), TX(8822)) ? TX(13878) : TX(13879))}) : TX(13880)), TX(13881)}), open11_95039); })), TX(13870), f16271(TX(2162), TX(13882), 0.1, Value(0.8), 0.01, TX(13883), open11_95039), TX(13870), (truthy(get(s2_95035, NM(927), SITE(149633))) ? TX(2) : glue({TX(13884), get(f4637(({ const Value t234764 = G.TYRES_4348; ({ const Value t234765[] = {Value(function(w16273, "", 2, {}, 2))}; invoke(t234764, NM(16), SITE(149628), t234765, uint32_t(1)); }); }), undefined), NM(22), SITE(149629)), TX(4798), ({ const Value t234768 = ({ const Value t234766 = G.TYRES_4348; ({ const Value t234767[] = {Value(function(w16274, "", 2, {t_95036, open11_95039}, 2))}; invoke(t234766, NM(16), SITE(149630), t234767, uint32_t(1)); }); }); ({ const Value t234769[] = {TX(2)}; invoke(t234768, NM(17), SITE(149631), t234769, uint32_t(1)); }); }), TX(13885), element(({ Value t234771 = G.TYRES_4348; element(t234771, ({ const Value t234770 = get(t_95036, NM(750), SITE(149632)); truthy(t234770) ? t234770 : Value(0.0); })); }), 1.0), TX(13886), f16271(TX(4531), TX(13887), 0.7, Value(1.5), 0.05, TX(13888), open11_95039)})), TX(13889), (truthy(open11_95039) ? TX(13890) : TX(2)), (truthy(({ const Value t234772 = get(self, NM(3527), SITE(149634)); invoke(t234772, NM(3560), SITE(149635), nullptr, uint32_t(0)); })) ? TX(13891) : TX(2)), TX(13892), f16271(TX(4532), TX(13893), 0.6, Value(1.8), 0.01, TX(13894), open11_95039), ({ const Value t234775 = ({ const Value t234773 = get(s2_95035, NM(1865), SITE(149636)); ({ const Value t234774[] = {Value(function(w16275, "", 2, {open11_95039}, 2))}; invoke(t234773, NM(16), SITE(149637), t234774, uint32_t(1)); }); }); ({ const Value t234776[] = {TX(2)}; invoke(t234775, NM(17), SITE(149638), t234776, uint32_t(1)); }); }), TX(13895), ({ const Value t234777 = G.U_21; ({ const Value t234778[] = {TX(2681), get(s2_95035, NM(2440), SITE(149639))}; invoke(t234777, NM(77), SITE(149640), t234778, uint32_t(2)); }); }), TX(13861), get(({ Value t234779 = G.DIST2_24; element(t234779, get(get(get(self, NM(3527), SITE(149641)), NM(3551), SITE(149642)), NM(1337), SITE(149643))); }), NM(64), SITE(149644)), TX(2701), ({ const Value t234781 = get(({ Value t234780 = get(c2_95034, NM(1337), SITE(149645)); element(t234780, get(get(get(self, NM(3527), SITE(149646)), NM(3551), SITE(149647)), NM(1337), SITE(149648))); }), NM(1861), SITE(149649)); ({ const Value t234782[] = {Value(3.0)}; invoke(t234781, NM(174), SITE(149650), t234782, uint32_t(1)); }); }), TX(13896), ({ const Value t234783 = G.U_21; ({ const Value t234784[] = {get(({ Value t234785 = get(c2_95034, NM(1337), SITE(149651)); element(t234785, get(get(get(self, NM(3527), SITE(149652)), NM(3551), SITE(149653)), NM(1337), SITE(149654))); }), NM(1862), SITE(149655))}; invoke(t234783, NM(167), SITE(149656), t234784, uint32_t(1)); }); }), TX(197), get(G.U_21, NM(115), SITE(149657)), TX(13897), ({ const Value t234786 = get(self, NM(3527), SITE(149658)); invoke(t234786, NM(3561), SITE(149659), nullptr, uint32_t(0)); }), TX(2701), (truthy(b_95037) ? ({ Value t234792 = add(({ Value t234791 = add(({ const Value t234787 = get(b_95037, NM(2052), SITE(149660)); ({ const Value t234788[] = {Value(3.0)}; invoke(t234787, NM(174), SITE(149661), t234788, uint32_t(1)); }); }), TX(13896)); add(t234791, ({ const Value t234789 = G.U_21; ({ const Value t234790[] = {get(b_95037, NM(1862), SITE(149662))}; invoke(t234789, NM(167), SITE(149663), t234790, uint32_t(1)); }); })); }), TX(197)); add(t234792, get(G.U_21, NM(115), SITE(149664))); }) : TX(13863)), TX(13898), ({ const Value t234793 = G.U_21; ({ const Value t234794[] = {TX(2440), get(({ Value t234795 = get(c2_95034, NM(1337), SITE(149665)); element(t234795, get(get(get(self, NM(3527), SITE(149666)), NM(3551), SITE(149667)), NM(1337), SITE(149668))); }), NM(1863), SITE(149669))}; invoke(t234793, NM(77), SITE(149670), t234794, uint32_t(2)); }); }), TX(13899), (truthy(get(c2_95034, NM(2390), SITE(149674))) ? ({ Value t234798 = add(add(TX(13900), ({ const Value t234796 = G.U_21; ({ const Value t234797[] = {get(c2_95034, NM(2390), SITE(149671))}; invoke(t234796, NM(167), SITE(149672), t234797, uint32_t(1)); }); })), TX(197)); add(t234798, get(G.U_21, NM(115), SITE(149673))); }) : TX(203)), TX(13901), f4739(i_95030)}); set(t234800, NM(2351), t234799, SITE(149676)); t234799; }); });
(void)({ const Value t234801 = self; invoke(t234801, NM(84), SITE(149677), nullptr, uint32_t(0)); });
{
Value t2_95062 = ({ const Value t234802 = get(self, NM(82), SITE(149678)); ({ const Value t234803[] = {TX(13842)}; invoke(t234802, NM(2369), SITE(149679), t234803, uint32_t(1)); }); });
Box* was_95063 = box(({ Value t234804 = add(get(t2_95062, NM(3516), SITE(149680)), TX(2489)); add(t234804, get(t2_95062, NM(3562), SITE(149681))); }));
(void)({ Value t234806; t234806 = ({ const Value t234807 = get(self, NM(805), SITE(149682)); if (t234807.none()) goto L234805; invoke(t234807, NM(3563), SITE(149683), nullptr, uint32_t(0)); }); L234805: t234806; });
(void)({ const Value t234809 = ({ const Value t234808[] = {Value(function(w16276, "", 0, {t2_95062, Value(reinterpret_cast<uint64_t>(was_95063), 0), self}, 2))}; construct(global(NM(2459), SITE(149684)), t234808, uint32_t(1)); }); set(self, NM(805), t234809, SITE(149685)); t234809; });
(void)({ const Value t234810 = get(self, NM(805), SITE(149686)); ({ const Value t234811[] = {t2_95062}; invoke(t234810, NM(2460), SITE(149687), t234811, uint32_t(1)); }); });
}
(void)({ const Value t234815 = ({ const Value t234812[] = {({ const Value t234813 = get(self, NM(82), SITE(149688)); ({ const Value t234814[] = {TX(13902)}; invoke(t234813, NM(2369), SITE(149689), t234814, uint32_t(1)); }); })}; construct(G.Curve_85, t234812, uint32_t(1)); }); set(self, NM(481), t234815, SITE(149690)); t234815; });
(void)({ const Value t234819 = ({ const Value t234816[] = {({ const Value t234817 = get(self, NM(82), SITE(149691)); ({ const Value t234818[] = {TX(13903)}; invoke(t234817, NM(2369), SITE(149692), t234818, uint32_t(1)); }); })}; construct(G.Gears_86, t234816, uint32_t(1)); }); set(self, NM(2313), t234819, SITE(149693)); t234819; });
(void)({ Value t234821 = get(get(self, NM(2313), SITE(149694)), NM(77), SITE(149695)); ({ const Value t234820 = Value(function(w16277, "", 0, {self}, 2)); set(t234821, NM(2458), t234820, SITE(149696)); t234820; }); });
(void)({ const Value t234824 = ({ const Value t234822 = get(self, NM(82), SITE(149697)); ({ const Value t234823[] = {TX(13904)}; invoke(t234822, NM(2372), SITE(149698), t234823, uint32_t(1)); }); }); ({ const Value t234825[] = {Value(function(w16278, "", 1, {t_95036, self}, 2))}; invoke(t234824, NM(21), SITE(149699), t234825, uint32_t(1)); }); });
(void)({ Value t234827 = get(self, NM(82), SITE(149700)); ({ const Value t234826 = Value(function(w16280, "", 1, {i_95030, t_95036, self}, 2)); set(t234827, NM(3547), t234826, SITE(149701)); t234826; }); });
(void)({ const Value t234828 = self; invoke(t234828, NM(3552), SITE(149702), nullptr, uint32_t(0)); });
(void)({ const Value t234829 = self; ({ const Value t234830[] = {i_95030, t_95036}; invoke(t234829, NM(1923), SITE(149703), t234830, uint32_t(2)); }); });
return undefined;
}
// function 143547
Value w16402(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_95431 = c.fn->held_()[0];  Value ok2_95432 = c[0]; Value no_95433 = c[1]; 
Value p_95434 = ({ const Value t236408 = get(self, NM(1992), SITE(151244)); ({ const Value t236409[] = {({ const Value t236410 = b_95431; ({ const Value t236411[] = {Value(0.0)}; invoke(t236410, NM(211), SITE(151245), t236411, uint32_t(1)); }); }), ok2_95432, no_95433}; invoke(t236408, NM(3647), SITE(151246), t236409, uint32_t(3)); }); });
(void)({ Value t236413; t236413 = ({ const Value t236414 = p_95434; if (t236414.none()) goto L236412; const Value t236415 = get(t236414, NM(1219), SITE(151247)); if (t236415.none()) goto L236412; ({ const Value t236416[] = {ok2_95432, no_95433}; call(t236415, t236414, t236416, uint32_t(2)); }); }); L236412: t236413; });
return undefined;
}
// loop 143607
static Sleeper g16408(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value kind3_95455 = c[0]; 
Value L3_95456 = ({ const Value t236486 = get(get(self, NM(1506), SITE(151328)), NM(571), SITE(151329)); ({ const Value t236487[] = {Value(function(w16409, "", 1, {kind3_95455, self}, 2))}; invoke(t236486, NM(52), SITE(151330), t236487, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_95456, SITE(151331)))) {
co_return null;
}
Value m3_95457 = element(L3_95456, double(i32(({ Value t236489 = ({ const Value t236488 = self; invoke(t236488, NM(1269), SITE(151332), nullptr, uint32_t(0)); }); (num(t236489) * num(lengthOf(L3_95456, SITE(151333)))); })) | i32(0.0))); Value b_95458 = made(SHAPE(2284), {kind3_95455, get(m3_95457, NM(49), SITE(151334)), Value(true)});
if (!truthy(element(G.LAYER_4385, kind3_95455))) {
(void)({ const Value t236490 = get(m3_95457, NM(49), SITE(151335)); set(self, NM(3657), t236490, SITE(151336)); t236490; });
}
(void)({ const Value t236493 = ({ const Value t236491 = self; ({ const Value t236492[] = {get(m3_95457, NM(49), SITE(151337))}; invoke(t236491, NM(3648), SITE(151338), t236492, uint32_t(1)); }); }); ({ const Value t236494[] = {Value(function(w16410, "", 1, {b_95458, m3_95457, self}, 2))}; invoke(t236493, NM(1219), SITE(151339), t236494, uint32_t(1)); }); });
co_return b_95458;
}
Value w16408(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16408(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 143828
Value w16520(const Call& c) { Globals& G = *now_; (void)c;     Value e_95602 = c[0]; 
return Value((({ Value t237383 = ({ Value t237380 = ({ const Value t237377[] = {e_95602, TX(8206)}; call(G.at12_4391, undefined, t237377, uint32_t(2)); }); add(t237380, Value((0.7 * num(({ const Value t237378 = e_95602; ({ const Value t237379[] = {TX(8154)}; invoke(t237378, NM(53), SITE(151854), t237379, uint32_t(1)); }); }))))); }); (num(t237383) * num(({ const Value t237381 = e_95602; ({ const Value t237382[] = {Value(0.0), Value(6.0)}; invoke(t237381, NM(377), SITE(151855), t237382, uint32_t(2)); }); }))); }) * 0.6));
}
// function 143908
Value w16594(const Call& c) { (void)c;     Value e_95676 = c[0]; 
return Value((equal(get(e_95676, NM(419), SITE(152117)), TX(2107)) ? 1.0 : (equal(get(e_95676, NM(419), SITE(152116)), TX(181)) ? 0.7 : 0.0)));
}
// function 143915
Value w16600(const Call& c) { Globals& G = *now_; (void)c;     Value e_95682 = c[0]; 
return Value(({ Value t237974 = ({ const Value t237970[] = {e_95682}; call(G.big2_4400, undefined, t237970, uint32_t(1)); }); (num(t237974) * ({ double t237973 = ({ double t237972 = ({ double t237971 = (0.35 * num(get(e_95682, NM(326), SITE(152124)))); (t237971 + (0.9 * num(get(e_95682, NM(263), SITE(152125))))); }); (t237972 + (0.8 * num(get(e_95682, NM(3665), SITE(152126))))); }); (t237973 + (0.5 * num(get(e_95682, NM(3664), SITE(152127))))); })); }));
}
// function 144033
Value w16661(const Call& c) { (void)c;     Value e_95751 = c[0]; 
return Value((({ Value t238256 = ({ const Value t238252 = e_95751; ({ const Value t238253[] = {TX(155)}; invoke(t238252, NM(53), SITE(152250), t238253, uint32_t(1)); }); }); (num(t238256) * num(add(({ const Value t238254 = e_95751; ({ const Value t238255[] = {Value((-7.0)), Value((-2.0))}; invoke(t238254, NM(377), SITE(152251), t238255, uint32_t(2)); }); }), Value(0.2)))); }) * 1.0));
}
// function 144035
Value w16663(const Call& c) { (void)c;     Value e_95753 = c[0]; 
return Value((({ Value t238266 = ({ const Value t238262 = e_95753; ({ const Value t238263[] = {TX(155)}; invoke(t238262, NM(53), SITE(152254), t238263, uint32_t(1)); }); }); (num(t238266) * num(({ const Value t238264 = e_95753; ({ const Value t238265[] = {Value((-5.0)), Value(0.0)}; invoke(t238264, NM(377), SITE(152255), t238265, uint32_t(2)); }); }))); }) * 1.3));
}
// function 144144
Value w16766(const Call& c) { (void)c;     Value e_95856 = c[0]; 
return Value((truthy(({ const Value t238984 = e_95856; ({ const Value t238985[] = {TX(155)}; invoke(t238984, NM(53), SITE(152659), t238985, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// hush 145372
Value w16934(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t241224(({ Arr* t241225 = array(1); spread(t241225, get(self, NM(1358), SITE(154712))); Value{t241225}; })); t241224.next();) { Value v_96429 = t241224.now();
(void)({ const Value t241226 = self; ({ const Value t241227[] = {v_96429, Value(0.15)}; invoke(t241226, NM(913), SITE(154713), t241227, uint32_t(2)); }); });
}
(void)({ const Value t241228 = Value(array()); set(self, NM(445), t241228, SITE(154714)); t241228; });
(void)({ const Value t241229 = self; ({ const Value t241230[] = {Value(0.15)}; invoke(t241229, NM(3713), SITE(154715), t241230, uint32_t(1)); }); });
for (Keys t241231(get(self, NM(289), SITE(154716))); t241231.next();) { Value k_96430 = t241231.now();
(void)({ const Value t241232 = self; ({ const Value t241233[] = {k_96430, Value(0.15)}; invoke(t241232, NM(3726), SITE(154717), t241233, uint32_t(2)); }); });
}
(void)({ const Value t241234 = null; set(self, NM(3710), t241234, SITE(154718)); t241234; });
(void)({ const Value t241235 = null; set(self, NM(94), t241235, SITE(154719)); t241235; });
(void)({ const Value t241236 = get(self, NM(1391), SITE(154720)); invoke(t241236, NM(178), SITE(154721), nullptr, uint32_t(0)); });
(void)({ const Value t241237 = get(self, NM(3712), SITE(154722)); invoke(t241237, NM(178), SITE(154723), nullptr, uint32_t(0)); });
(void)({ const Value t241238 = null; set(self, NM(1271), t241238, SITE(154724)); t241238; });
(void)({ const double t241239 = 0.0; set(self, NM(103), Value(t241239), SITE(154725)); t241239; });
(void)({ Value t241241; t241241 = ({ const Value t241242 = self; const Value t241243 = get(t241242, NM(1913), SITE(154726)); if (t241243.none()) goto L241240; ({ const Value t241244[] = {made(SHAPE(2339), {get(self, NM(122), SITE(154727)), Value(true)})}; call(t241243, t241242, t241244, uint32_t(1)); }); }); L241240: t241241; });
return undefined;
}
// constructor 146166
Value w17008(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_96769 = c[0]; Value t242324 = c[1]; if (t242324.undef()) t242324 = get(global(NM(14), SITE(155790)), NM(1270), SITE(155791)); Value rnd5_96770 = t242324; 
(void)({ const Value t242325 = host4_96769; set(self, NM(182), t242325, SITE(155792)); t242325; });
(void)({ const Value t242326 = rnd5_96770; set(self, NM(1269), t242326, SITE(155793)); t242326; });
(void)({ const Value t242327 = made(SHAPE(2352), {Value(0.0), Value(2.0), Value(1.0)}); set(self, NM(179), t242327, SITE(155794)); t242327; });
(void)({ const Value t242328 = Value(array()); set(self, NM(979), t242328, SITE(155795)); t242328; });
(void)({ const Value t242329 = Value(object()); set(self, NM(167), t242329, SITE(155796)); t242329; });
(void)({ const Value t242330 = self; invoke(t242330, NM(3759), SITE(155797), nullptr, uint32_t(0)); });
(void)({ const double t242331 = 0.0; set(self, NM(935), Value(t242331), SITE(155798)); t242331; });
(void)({ const Value t242333 = ({ const Value t242332 = global(NM(1028), SITE(155799)); invoke(t242332, NM(939), SITE(155800), nullptr, uint32_t(0)); }); set(self, NM(2103), t242333, SITE(155801)); t242333; });
(void)({ const Value t242334 = Value(array()); set(self, NM(1913), t242334, SITE(155802)); t242334; });
return self;
}
// function 146205
Value w17017(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value d_96791 = c[0]; 
(void)({ const Value t242409 = ({ const Value t242407 = global(NM(50), SITE(155863)); ({ const Value t242408[] = {d_96791}; invoke(t242407, NM(51), SITE(155864), t242408, uint32_t(1)); }); }); set(self, NM(979), t242409, SITE(155865)); t242409; });
return undefined;
}
// helps 146733
Value w17133(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_97100 = c[0]; Value dt_97101 = c[1]; 
Value m3_97102 = get(self, NM(1659), SITE(156606)); Value sc_97103 = get(self, NM(1989), SITE(156607)); Value A3_97104 = ({ Value t243344 = G.ART_1315; element(t243344, get(self, NM(110), SITE(156608))); }); Value home2_97105 = add(({ Value t243345 = get(A3_97104, NM(532), SITE(156609)); add(t243345, Value((equal(get(sc_97103, NM(56), SITE(156610)), TX(8796)) ? 0.7 : 1.62))); }), Value(1.02)); Value near13_97106 = add(get(A3_97104, NM(532), SITE(156611)), Value(0.47)); Value bad_97107 = (less(get(t_97100, NM(1206), SITE(156616)), Value(0.02), 1) ? TX(13770) : (less(get(t_97100, NM(1840), SITE(156615)), Value(0.0), 2) ? TX(1110) : (less(get(t_97100, NM(1847), SITE(156614)), Value(0.0), 2) ? TX(51) : (less(get(t_97100, NM(2071), SITE(156613)), Value(0.0), 1) ? TX(6746) : (less(get(t_97100, NM(2378), SITE(156612)), Value(0.0), 2) ? TX(13737) : TX(2))))));
if ((equal(get(m3_97102, NM(7), SITE(156617)), null) || ({ Value t243346 = get(m3_97102, NM(110), SITE(156618)); !equal(t243346, get(self, NM(110), SITE(156619))); }))) {
{
(void)({ const Value t243347 = home2_97105; set(m3_97102, NM(7), t243347, SITE(156620)); t243347; });
(void)({ const Value t243348 = get(self, NM(110), SITE(156621)); set(m3_97102, NM(110), t243348, SITE(156622)); t243348; });
(void)({ const Value t243349 = Value(array()); set(m3_97102, NM(554), t243349, SITE(156623)); t243349; });
(void)({ const Value t243350 = TX(2); set(m3_97102, NM(57), t243350, SITE(156624)); t243350; });
(void)({ const double t243351 = 0.0; set(m3_97102, NM(2469), Value(t243351), SITE(156625)); t243351; });
}
}
if (truthy(({ const Value t243356 = get(self, NM(2286), SITE(156626)); !truthy(t243356) ? t243356 : Value((({ const Value t243352 = get(self, NM(2286), SITE(156627)); const Value t243354 = get(t243352, NM(122), SITE(156628)); const double t243355 = (num(t243354) - num(dt_97101)); set(t243352, NM(122), Value(t243355), SITE(156629)); t243355; }) <= 0.0)); }))) {
(void)({ const Value t243357 = null; set(self, NM(2286), t243357, SITE(156630)); t243357; });
}
if ((!equal(bad_97107, get(m3_97102, NM(1559), SITE(156631))) && !truthy(({ const Value t243359 = ({ const bool t243358 = equal(get(m3_97102, NM(1559), SITE(156632)), TX(13770)); !t243358 ? Value(t243358) : bad_97107; }); !truthy(t243359) ? t243359 : Value(less(get(sc_97103, NM(2402), SITE(156633)), Value(0.95), 0)); })))) {
{
Value was_97110 = get(m3_97102, NM(1559), SITE(156634));
(void)({ const Value t243360 = bad_97107; set(m3_97102, NM(1559), t243360, SITE(156635)); t243360; });
(void)({ const Value t243361 = Value(array()); set(m3_97102, NM(554), t243361, SITE(156636)); t243361; });
(void)({ const Value t243362 = TX(2); set(m3_97102, NM(57), t243362, SITE(156637)); t243362; });
if (!truthy(bad_97107)) {
{
if ((std::fabs((num(get(m3_97102, NM(7), SITE(156638))) - num(home2_97105))) > 0.05)) {
(void)({ const Value t243363 = listed({made(SHAPE(2362), {home2_97105, Value(2.2)})}); set(m3_97102, NM(554), t243363, SITE(156639)); t243363; });
}
(void)({ const double t243364 = 0.0; set(m3_97102, NM(122), Value(t243364), SITE(156640)); t243364; });
}
} else {
if (!equal(was_97110, TX(13770))) {
{
Value back5_97114 = listed({made(SHAPE(2363), {Value(0.0)}), f17135(home2_97105, MISSING), made(SHAPE(2364), {Value(0.0)})}); Value still12_97115 = made(SHAPE(2365), {Value(1.0), TX(926)}); Value w_97116 = (equal(get(sc_97103, NM(1848), SITE(156644)), Value(1.0)) ? get(({ const Value t243365 = get(A3_97104, NM(583), SITE(156641)); ({ const Value t243366[] = {Value((-1.0))}; invoke(t243365, NM(53), SITE(156642), t243366, uint32_t(1)); }); }), NM(7), SITE(156643)) : Value(0.0));
(void)({ const Value t243379 = element(made(SHAPE(2366), {({ Arr* t243367 = array(9); t243367->push(f17134(({ const Value t243368[] = {get(G.SAY3_4476, NM(1206), SITE(156645))}; call(G.any_4475, undefined, t243368, uint32_t(1)); }))); t243367->push(f17136(TX(926), 0.5, undefined)); t243367->push(made(SHAPE(2364), {Value(1.0)})); t243367->push(f17135(near13_97106, 3.0)); t243367->push(made(SHAPE(2367), {Value(6.6), TX(766), TX(2631)})); t243367->push(f17136(TX(61), 1.2, TX(2631))); t243367->push(f17134(({ const Value t243369[] = {get(G.SAY3_4476, NM(924), SITE(156646))}; call(G.any_4475, undefined, t243369, uint32_t(1)); }))); t243367->push(f17136(TX(61), 2.4, TX(2631))); spread(t243367, back5_97114); Value{t243367}; }), ({ Arr* t243370 = array(8); t243370->push(still12_97115); t243370->push(f17136(TX(926), 1.0, undefined)); t243370->push(f17135(near13_97106, MISSING)); t243370->push(f17136(TX(762), 1.6, undefined)); t243370->push(f17134(({ const Value t243371[] = {get(G.SAY3_4476, NM(1840), SITE(156647))}; call(G.any_4475, undefined, t243371, uint32_t(1)); }))); t243370->push(f17136(TX(988), 2.6, undefined)); t243370->push(f17136(TX(920), 3.4, TX(4315))); spread(t243370, back5_97114); Value{t243370}; }), ({ Arr* t243372 = array(8); t243372->push(still12_97115); t243372->push(f17136(TX(926), 0.8, undefined)); t243372->push(f17135(near13_97106, MISSING)); t243372->push(f17136(TX(1115), 2.6, undefined)); t243372->push(f17134(({ const Value t243373[] = {get(G.SAY3_4476, NM(82), SITE(156648))}; call(G.any_4475, undefined, t243373, uint32_t(1)); }))); t243372->push(f17136(TX(762), 2.6, undefined)); t243372->push(f17136(TX(920), 3.2, TX(4315))); spread(t243372, back5_97114); Value{t243372}; }), ({ Arr* t243374 = array(12); t243374->push(still12_97115); t243374->push(f17136(TX(762), 1.4, undefined)); t243374->push(f17134(({ const Value t243375[] = {get(G.SAY3_4476, NM(750), SITE(156649))}; call(G.any_4475, undefined, t243375, uint32_t(1)); }))); t243374->push(f17136(TX(792), 2.6, undefined)); t243374->push(f17135(near13_97106, MISSING)); t243374->push(made(SHAPE(2363), {Value(1.0)})); t243374->push(made(SHAPE(2368), {add(w_97116, Value(0.5)), Value(1.1), Value(1.0)})); t243374->push(made(SHAPE(2369), {TX(627), Value(5.0), TX(626), Value(1.0)})); t243374->push(made(SHAPE(2370), {Value(({ double t243377 = (num(get(A3_97104, NM(534), SITE(156650))) - 0.1); Jmin(t243377, num(add(({ const Value t243376 = get(sc_97103, NM(3158), SITE(156651)); !t243376.none() ? t243376 : Value((num(get(A3_97104, NM(534), SITE(156652))) - 1.2)); }), Value(0.95)))); })), Value(0.55), Value(1.0), TX(627)})); t243374->push(f17136(TX(762), 1.4, undefined)); t243374->push(f17135(near13_97106, 1.5)); spread(t243374, back5_97114); Value{t243374}; }), listed({f17136(TX(762), 1.5, undefined), f17134(({ const Value t243378[] = {get(G.SAY3_4476, NM(350), SITE(156653))}; call(G.any_4475, undefined, t243378, uint32_t(1)); })), f17136(TX(731), 2.6, undefined)})}), bad_97107); set(m3_97102, NM(554), t243379, SITE(156654)); t243379; });
}
}
}
}
}
Value s2_97108 = element(get(m3_97102, NM(554), SITE(156655)), 0.0);
(void)({ const double t243380 = 0.0; set(m3_97102, NM(80), Value(t243380), SITE(156656)); t243380; });
if (!truthy(s2_97108)) {
{
if (truthy(({ const Value t243381 = get(m3_97102, NM(1559), SITE(156657)); !truthy(t243381) ? t243381 : Value(less(get(m3_97102, NM(122), SITE(156658)), Value(0.0), 2)); }))) {
{
(void)({ const Value t243383 = ({ const Value t243382[] = {listed({TX(941), TX(93), TX(762), TX(621), TX(93)})}; call(G.any_4475, undefined, t243382, uint32_t(1)); }); set(m3_97102, NM(113), t243383, SITE(156659)); t243383; });
(void)({ const double t243384 = (5.0 + (chance() * 6.0)); set(m3_97102, NM(122), Value(t243384), SITE(156660)); t243384; });
}
}
return undefined;
}
}
if (({ Value t243385 = get(s2_97108, NM(122), SITE(156661)); equal(t243385, ({ 0.0; undefined; })); })) {
(void)({ const double t243386 = 0.0; set(s2_97108, NM(122), Value(t243386), SITE(156662)); t243386; });
}
(void)({ const Value t243387 = s2_97108; const Value t243389 = get(t243387, NM(122), SITE(156663)); const Value t243390 = add(t243389, dt_97101); set(t243387, NM(122), t243390, SITE(156664)); t243390; });
bool done2_97109 = true;
if (({ Value t243391 = get(s2_97108, NM(57), SITE(156665)); !equal(t243391, ({ 0.0; undefined; })); })) {
(void)({ const Value t243392 = get(s2_97108, NM(57), SITE(156666)); set(m3_97102, NM(57), t243392, SITE(156667)); t243392; });
}
if (truthy(get(s2_97108, NM(523), SITE(156668)))) {
{
(void)({ const Value t243393 = get(s2_97108, NM(113), SITE(156669)); set(m3_97102, NM(113), t243393, SITE(156670)); t243393; });
(void)(done2_97109 = less(get(self, NM(899), SITE(156671)), Value(0.4), 0));
}
} else {
if (({ Value t243394 = get(s2_97108, NM(2469), SITE(156672)); !equal(t243394, ({ 0.0; undefined; })); })) {
(void)({ const Value t243395 = get(s2_97108, NM(2469), SITE(156673)); set(m3_97102, NM(2469), t243395, SITE(156674)); t243395; });
} else {
if (truthy(get(s2_97108, NM(967), SITE(156675)))) {
(void)({ const Value t243396 = made(SHAPE(2371), {get(s2_97108, NM(967), SITE(156676)), Value(3.4)}); set(self, NM(2286), t243396, SITE(156677)); t243396; });
} else {
if (({ Value t243397 = get(s2_97108, NM(2212), SITE(156678)); !equal(t243397, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t243398 = (truthy(get(s2_97108, NM(2212), SITE(156679))) ? TX(2631) : TX(2)); set(m3_97102, NM(57), t243398, SITE(156680)); t243398; });
if (({ Value t243399 = get(self, NM(2799), SITE(156681)); !equal(t243399, Value(!!truthy(get(s2_97108, NM(2212), SITE(156682))))); })) {
{
(void)({ const bool t243400 = !!truthy(get(s2_97108, NM(2212), SITE(156683))); set(self, NM(2799), Value(t243400), SITE(156684)); t243400; });
(void)({ const bool t243401 = true; set(get(self, NM(77), SITE(156685)), NM(2361), Value(t243401), SITE(156686)); t243401; });
}
}
}
} else {
if (({ Value t243402 = get(s2_97108, NM(504), SITE(156687)); !equal(t243402, ({ 0.0; undefined; })); })) {
{
double d_97123 = ({ Value t243403 = get(s2_97108, NM(504), SITE(156688)); (num(t243403) - num(get(m3_97102, NM(7), SITE(156689)))); }); double e_97124 = (num(get(s2_97108, NM(167), SITE(156690))) * num(dt_97101));
(void)(done2_97109 = (std::fabs(d_97123) <= e_97124));
(void)({ const Value t243404 = (done2_97109 ? get(s2_97108, NM(504), SITE(156691)) : add(get(m3_97102, NM(7), SITE(156692)), Value((Jsign(d_97123) * e_97124)))); set(m3_97102, NM(7), t243404, SITE(156693)); t243404; });
(void)({ const Value t243406 = ({ const double t243405 = Jsign(d_97123); truthy(t243405) ? Value(t243405) : get(m3_97102, NM(114), SITE(156694)); }); set(m3_97102, NM(114), t243406, SITE(156695)); t243406; });
(void)({ const double t243407 = (truthy(get(s2_97108, NM(113), SITE(156696))) ? 0.0 : 1.0); set(m3_97102, NM(80), Value(t243407), SITE(156697)); t243407; });
(void)({ const Value t243409 = add(({ const Value t243408 = get(m3_97102, NM(397), SITE(156698)); truthy(t243408) ? t243408 : Value(0.0); }), Value((e_97124 / 0.42))); set(m3_97102, NM(397), t243409, SITE(156699)); t243409; });
if (truthy(get(s2_97108, NM(113), SITE(156700)))) {
(void)({ const Value t243410 = get(s2_97108, NM(113), SITE(156701)); set(m3_97102, NM(113), t243410, SITE(156702)); t243410; });
}
if (truthy(get(s2_97108, NM(693), SITE(156703)))) {
{
(void)({ const Value t243411 = TX(626); set(m3_97102, NM(57), t243411, SITE(156704)); t243411; });
(void)({ const Value t243412 = self; ({ const Value t243413[] = {m3_97102}; invoke(t243412, NM(3767), SITE(156705), t243413, uint32_t(1)); }); });
}
}
}
} else {
{
(void)({ const Value t243414 = get(s2_97108, NM(113), SITE(156706)); set(m3_97102, NM(113), t243414, SITE(156707)); t243414; });
(void)(done2_97109 = ({ Value t243416 = get(s2_97108, NM(122), SITE(156708)); less(t243416, ({ const Value t243415 = get(s2_97108, NM(77), SITE(156709)); !t243415.none() ? t243415 : get(s2_97108, NM(2241), SITE(156710)); }), 3); }));
if (truthy(get(s2_97108, NM(693), SITE(156711)))) {
(void)({ const Value t243417 = self; ({ const Value t243418[] = {m3_97102}; invoke(t243417, NM(3767), SITE(156712), t243418, uint32_t(1)); }); });
}
if (truthy(get(s2_97108, NM(2241), SITE(156713)))) {
{
(void)({ const Value t243420 = ({ const Value t243419 = get(sc_97103, NM(698), SITE(156714)); truthy(t243419) ? t243419 : Value(object()); }); set(sc_97103, NM(698), t243420, SITE(156715)); t243420; });
(void)({ const Value t243421 = sc_97103; ({ const Value t243422[] = {made(SHAPE(2372), {add(get(m3_97102, NM(7), SITE(156716)), Value(0.1)), Value(M_PI), get(s2_97108, NM(122), SITE(156717))}), dt_97101}; invoke(t243421, NM(3472), SITE(156718), t243422, uint32_t(2)); }); });
}
}
}
}
}
}
}
}
if ((!truthy(get(s2_97108, NM(504), SITE(156719))) && !equal(get(s2_97108, NM(504), SITE(156720)), Value(0.0)))) {
(void)({ const double t243426 = (truthy(({ const Value t243425 = get(m3_97102, NM(2469), SITE(156724)); !truthy(t243425) ? t243425 : get(s2_97108, NM(693), SITE(156725)); })) ? (-1.0) : (truthy(({ const bool t243424 = ({ Value t243423 = get(m3_97102, NM(7), SITE(156721)); less(t243423, get(A3_97104, NM(532), SITE(156722)), 1); }); t243424 ? Value(t243424) : get(m3_97102, NM(2469), SITE(156723)); })) ? (-1.0) : 1.0)); set(m3_97102, NM(114), Value(t243426), SITE(156726)); t243426; });
}
if (done2_97109) {
{
(void)({ const Value t243427 = get(m3_97102, NM(554), SITE(156727)); invoke(t243427, NM(242), SITE(156728), nullptr, uint32_t(0)); });
if (!truthy(lengthOf(get(m3_97102, NM(554), SITE(156729)), SITE(156730)))) {
{
(void)({ const double t243428 = 0.0; set(m3_97102, NM(122), Value(t243428), SITE(156731)); t243428; });
(void)({ const Value t243429 = TX(2); set(m3_97102, NM(57), t243429, SITE(156732)); t243429; });
}
}
}
}
return undefined;
}
// function 146828
Value w17139(const Call& c) { (void)c;     Value a2_97133 = c[0]; 
return listed({a2_97133, get(a2_97133, NM(7), SITE(156785))});
}
// pts3 147236
Value f17164(Value l_97334) { Globals& G = *now_; 
return ({ const Value t244041 = ({ const Value t244039 = ({ const Value t244038[] = {l_97334}; call(G.evened_50, undefined, t244038, uint32_t(1)); }); ({ const Value t244040[] = {Value(function(w17165, "", 2, {}, 2))}; invoke(t244039, NM(16), SITE(157183), t244040, uint32_t(1)); }); }); ({ const Value t244042[] = {Value(function(w17166, "", 1, {}, 2))}; invoke(t244041, NM(52), SITE(157184), t244042, uint32_t(1)); }); });
}
// one8 147355
Value w17174(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value u_97381 = c.fn->held_()[0]; const Value X_97372 = c.fn->held_()[1]; const Value o_97380 = c.fn->held_()[2]; const Value g_97373 = c.fn->held_()[3]; const Value k_97371 = c.fn->held_()[4]; const Value x_97370 = c.fn->held_()[5];  Value a2_97383 = c[0]; Value ya_97384 = c[1]; Value b_97385 = c[2]; Value far7_97386 = c[3]; 
double way3_97387 = (Jsign((num(a2_97383) - num(b_97385))) * num(u_97381)); double L3_97388 = Jhypot((num(a2_97383) - num(b_97385)), num(ya_97384)); double sag_97389 = ((way3_97387 < 0.0) ? std::sqrt(((0.375 * L3_97388) * (0.0015 - way3_97387))) : (0.024 * std::exp(((-way3_97387) * 90.0)))); Value tight2_97390 = ({ const Value t244167[] = {Value((way3_97387 / 0.05))}; call(G.clamp22_4466, undefined, t244167, uint32_t(1)); }); double hum2_97391 = ({ double t244169 = (num(tight2_97390) * 0.8); (t244169 * std::sin(({ double t244168 = (num(get(self, NM(123), SITE(157304))) * 173.0); (t244168 + (num(b_97385) * 9.0)); }))); }); Value xa_97392 = ({ const Value t244170[] = {add(a2_97383, o_97380)}; call(X_97372, undefined, t244170, uint32_t(1)); }); double y02_97393 = (num(g_97373) - (num(ya_97384) * num(k_97371))); Value xb_97394 = ({ const Value t244171[] = {b_97385}; call(X_97372, undefined, t244171, uint32_t(1)); }); double mx_97395 = (num(add(xa_97392, xb_97394)) / 2.0); double my_97396 = ({ Value t244173 = add(g_97373, Value(1.2)); Jmin(num(t244173), (({ double t244172 = (num(add(Value(y02_97393), g_97373)) / 2.0); (t244172 + ((2.0 * sag_97389) * num(k_97371))); }) + hum2_97391)); }); double q2_97397 = (((way3_97387 < 0.0) && less(Value(my_97396), g_97373, 1)) ? 1.1 : 1.0);
for (Walk t244174(listed({listed({TX(14175), Value((truthy(far7_97386) ? 2.4 : 3.2))}), listed({(truthy(far7_97386) ? TX(14176) : (less(tight2_97390, Value(0.5), 1) ? TX(14177) : TX(14178))), Value(((truthy(far7_97386) ? 1.2 : 1.8) * q2_97397))})})); t244174.next();) { const Value t244175 = listOf(t244174.now()); Value c2_97402 = element(t244175, 0.0); Value l_97403 = element(t244175, 1.0);
{
(void)({ const Value t244176 = c2_97402; set(x_97370, NM(158), t244176, SITE(157305)); t244176; });
(void)({ const Value t244177 = l_97403; set(x_97370, NM(162), t244177, SITE(157306)); t244177; });
(void)({ const Value t244178 = x_97370; invoke(t244178, NM(159), SITE(157307), nullptr, uint32_t(0)); });
(void)({ const Value t244179 = x_97370; ({ const Value t244180[] = {xa_97392, Value(y02_97393)}; invoke(t244179, NM(166), SITE(157308), t244180, uint32_t(2)); }); });
(void)({ const Value t244181 = x_97370; ({ const Value t244182[] = {Value(mx_97395), Value(my_97396), xb_97394, Value((num(g_97373) - 1.5))}; invoke(t244181, NM(212), SITE(157309), t244182, uint32_t(4)); }); });
(void)({ const Value t244183 = x_97370; invoke(t244183, NM(163), SITE(157310), nullptr, uint32_t(0)); });
}
}
if (truthy(far7_97386)) {
return undefined;
}
double f3_97398 = 0.7; double h4_97399 = (1.0 - f3_97398); double rx_97400 = ({ double t244184 = (((h4_97399 * h4_97399) * num(xa_97392)) + (((2.0 * h4_97399) * f3_97398) * mx_97395)); (t244184 + ((f3_97398 * f3_97398) * num(xb_97394))); }); double ry_97401 = ((((h4_97399 * h4_97399) * y02_97393) + (((2.0 * h4_97399) * f3_97398) * my_97396)) + ((f3_97398 * f3_97398) * (num(g_97373) - 1.5)));
(void)({ const Value t244185 = x_97370; invoke(t244185, NM(31), SITE(157311), nullptr, uint32_t(0)); });
(void)({ const Value t244186 = x_97370; ({ const Value t244187[] = {Value(rx_97400), Value(ry_97401)}; invoke(t244186, NM(180), SITE(157312), t244187, uint32_t(2)); }); });
(void)({ const Value t244188 = x_97370; ({ const Value t244189[] = {Value(({ double t244191 = ((h4_97399 * (my_97396 - y02_97393)) + (f3_97398 * ((num(g_97373) - 1.5) - my_97396))); std::atan2(t244191, ({ double t244190 = (h4_97399 * (mx_97395 - num(xa_97392))); (t244190 + (f3_97398 * (num(xb_97394) - mx_97395))); })); }))}; invoke(t244188, NM(556), SITE(157313), t244189, uint32_t(1)); }); });
(void)({ const Value t244192 = TX(13752); set(x_97370, NM(25), t244192, SITE(157314)); t244192; });
(void)({ const Value t244193 = G.INK7_4469; set(x_97370, NM(158), t244193, SITE(157315)); t244193; });
(void)({ const double t244194 = 0.7; set(x_97370, NM(162), Value(t244194), SITE(157316)); t244194; });
(void)({ const Value t244195 = x_97370; invoke(t244195, NM(159), SITE(157317), nullptr, uint32_t(0)); });
(void)({ const Value t244196 = x_97370; ({ const Value t244197[] = {Value(((-0.08) * num(k_97371))), Value(((-0.055) * num(k_97371))), Value((0.16 * num(k_97371))), Value((0.1 * num(k_97371)))}; invoke(t244196, NM(214), SITE(157318), t244197, uint32_t(4)); }); });
(void)({ const Value t244198 = x_97370; invoke(t244198, NM(161), SITE(157319), nullptr, uint32_t(0)); });
(void)({ const Value t244199 = x_97370; invoke(t244199, NM(163), SITE(157320), nullptr, uint32_t(0)); });
(void)({ const Value t244200 = x_97370; invoke(t244200, NM(38), SITE(157321), nullptr, uint32_t(0)); });
(void)({ const Value t244201 = TX(14162); set(x_97370, NM(158), t244201, SITE(157322)); t244201; });
(void)({ const double t244202 = 1.4; set(x_97370, NM(162), Value(t244202), SITE(157323)); t244202; });
(void)({ const Value t244203 = x_97370; invoke(t244203, NM(159), SITE(157324), nullptr, uint32_t(0)); });
(void)({ const Value t244204 = x_97370; ({ const Value t244205[] = {xb_97394, Value((num(g_97373) - 1.0)), Value(Jmax(1.6, (0.045 * num(k_97371)))), Value(M_PI), Value(G.TAU65_4467)}; invoke(t244204, NM(175), SITE(157325), t244205, uint32_t(5)); }); });
(void)({ const Value t244206 = x_97370; invoke(t244206, NM(163), SITE(157326), nullptr, uint32_t(0)); });
return undefined;
}
// lay 147961
Value w17225(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_97619 = c[0]; 
Value G16_97620 = get(self, NM(364), SITE(157990)); Value S37_97621 = ({ const Value t245014 = self; Value t245013 = get(t245014, NM(2039), SITE(157991)); if (!truthy(t245013)) { t245013 = Value(object()); set(t245014, NM(2039), t245013, SITE(157992)); } t245013; });
for (Walk t245015(listed({listed({Value(110.0), get(G16_97620, NM(1290), SITE(157993))}), listed({Value(111.0), get(G16_97620, NM(293), SITE(157994))}), listed({Value(118.0), get(G16_97620, NM(642), SITE(157995))}), listed({Value(119.0), get(G16_97620, NM(1860), SITE(157996))}), listed({Value(120.0), get(G16_97620, NM(1859), SITE(157997))}), listed({Value(121.0), get(G16_97620, NM(3576), SITE(157998))}), listed({Value(123.0), ({ const Value t245020 = ({ Value t245018; t245018 = ({ const Value t245019 = get(G16_97620, NM(1703), SITE(157999)); if (t245019.none()) goto L245017; element(t245019, 0.0); }); L245017: t245018; }); truthy(t245020) ? t245020 : Value(0.0); })}), listed({Value(124.0), ({ const Value t245024 = ({ Value t245022; t245022 = ({ const Value t245023 = get(G16_97620, NM(1703), SITE(158000)); if (t245023.none()) goto L245021; element(t245023, 1.0); }); L245021: t245022; }); truthy(t245024) ? t245024 : Value(0.0); })}), listed({Value(125.0), Value((truthy(({ Value t245026; t245026 = ({ const Value t245027 = get(self, NM(1035), SITE(158001)); if (t245027.none()) goto L245025; get(t245027, NM(923), SITE(158002)); }); L245025: t245026; })) ? 1.0 : 0.0))})})); t245015.next();) { const Value t245016 = listOf(t245015.now()); Value k_97622 = element(t245016, 0.0); Value v_97623 = element(t245016, 1.0);
if (!equal(element(S37_97621, k_97622), v_97623)) {
{
(void)({ const Value t245028 = v_97623; put(S37_97621, k_97622, t245028); t245028; });
(void)({ const Value t245029[] = {k_97622, v_97623}; call(send2_97619, undefined, t245029, uint32_t(2)); });
}
}
}
if (truthy(({ const Value t245031 = get(G16_97620, NM(293), SITE(158003)); !truthy(t245031) ? t245031 : Value((std::fabs(num(({ const Value t245030 = get(self, NM(899), SITE(158004)); truthy(t245030) ? t245030 : Value(0.0); }))) > 2.0)); }))) {
{
double x_97624 = (num(({ const Value t245032 = get(self, NM(53), SITE(158005)); truthy(t245032) ? t245032 : Value(0.0); })) - 0.9);
(void)({ const Value t245033[] = {Value(112.0), Value(({ Value t245036 = get(G16_97620, NM(293), SITE(158006)); (num(t245036) - ({ Value t245035 = ({ double t245034 = Jmod(x_97624, num(get(G16_97620, NM(293), SITE(158007)))); add(Value(t245034), get(G16_97620, NM(293), SITE(158008))); }); Jmod(num(t245035), num(get(G16_97620, NM(293), SITE(158009)))); })); }))}; call(send2_97619, undefined, t245033, uint32_t(2)); });
}
}
return undefined;
}
// floor 148093
Value w17242(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y02_97736 = c[0]; Value y12_97737 = c[1]; 
const Value t245299 = get(self, NM(988), SITE(158265)); needObject(t245299); Value c2_97738 = get(t245299, NM(128), SITE(158266)); Value box10_97739 = get(t245299, NM(82), SITE(158267)); Value L3_97740 = get(t245299, NM(171), SITE(158268)); Value here3_97741 = get(t245299, NM(120), SITE(158269));
(void)({ Value t245301 = get(self, NM(988), SITE(158270)); ({ const Value t245300 = listed({add(y02_97736, Value(3.0)), y12_97737}); set(t245301, NM(423), t245300, SITE(158271)); t245300; }); });
(void)({ const Value t245303 = ({ const Value t245302[] = {get(self, NM(1305), SITE(158272))}; call(G.css2_1628, undefined, t245302, uint32_t(1)); }); set(c2_97738, NM(25), t245303, SITE(158273)); t245303; });
(void)({ const Value t245304 = c2_97738; ({ const Value t245305[] = {get(box10_97739, NM(7), SITE(158274)), y02_97736, get(box10_97739, NM(4), SITE(158275)), Value((num(y12_97737) - num(y02_97736)))}; invoke(t245304, NM(44), SITE(158276), t245305, uint32_t(4)); }); });
(void)({ const Value t245306 = self; ({ const Value t245307[] = {y02_97736, y12_97737}; invoke(t245306, NM(133), SITE(158277), t245307, uint32_t(2)); }); });
if (less(get(here3_97741, NM(488), SITE(158278)), Value(0.04), 1)) {
{
Value g_97742 = ({ const Value t245308 = c2_97738; ({ const Value t245309[] = {Value(0.0), y02_97736, Value(0.0), y12_97737}; invoke(t245308, NM(265), SITE(158279), t245309, uint32_t(4)); }); }); Value s2_97743 = ({ const Value t245310[] = {get(L3_97740, NM(274), SITE(158280)), G.WHITE30_4481, Value((0.15 * num(get(L3_97740, NM(263), SITE(158281)))))}; call(G.mixc2_1629, undefined, t245310, uint32_t(3)); }); double a2_97744 = ({ Value t245311 = get(here3_97741, NM(488), SITE(158282)); (num(t245311) * (1.0 - num(get(here3_97741, NM(2907), SITE(158283))))); });
(void)({ const Value t245312 = g_97742; ({ const Value t245313[] = {Value(0.0), ({ const Value t245314[] = {s2_97743, Value((0.34 * a2_97744))}; call(G.css2_1628, undefined, t245314, uint32_t(2)); })}; invoke(t245312, NM(43), SITE(158284), t245313, uint32_t(2)); }); });
(void)({ const Value t245315 = g_97742; ({ const Value t245316[] = {Value(1.0), ({ const Value t245317[] = {({ const Value t245318[] = {get(L3_97740, NM(13), SITE(158285)), get(L3_97740, NM(78), SITE(158286)), Value(0.4)}; call(G.mixc2_1629, undefined, t245318, uint32_t(3)); }), Value((0.22 * a2_97744))}; call(G.css2_1628, undefined, t245317, uint32_t(2)); })}; invoke(t245315, NM(43), SITE(158287), t245316, uint32_t(2)); }); });
(void)({ const Value t245319 = g_97742; set(c2_97738, NM(25), t245319, SITE(158288)); t245319; });
(void)({ const Value t245320 = c2_97738; ({ const Value t245321[] = {get(box10_97739, NM(7), SITE(158289)), y02_97736, get(box10_97739, NM(4), SITE(158290)), Value((num(y12_97737) - num(y02_97736)))}; invoke(t245320, NM(44), SITE(158291), t245321, uint32_t(4)); }); });
}
}
if (less(get(here3_97741, NM(665), SITE(158292)), Value(0.03), 1)) {
{
(void)({ const Value t245325 = ({ const Value t245322[] = {({ const Value t245323 = L3_97740; ({ const Value t245324[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t245323, NM(267), SITE(158293), t245324, uint32_t(1)); }); }), Value((0.4 * num(get(here3_97741, NM(665), SITE(158294)))))}; call(G.css2_1628, undefined, t245322, uint32_t(2)); }); set(c2_97738, NM(25), t245325, SITE(158295)); t245325; });
(void)({ const Value t245326 = c2_97738; ({ const Value t245327[] = {get(box10_97739, NM(7), SITE(158296)), y02_97736, get(box10_97739, NM(4), SITE(158297)), Value((num(y12_97737) - num(y02_97736)))}; invoke(t245326, NM(44), SITE(158298), t245327, uint32_t(4)); }); });
}
}
return undefined;
}
// seen2 148520
bool f17303(Value a2_98142, Value b_98143, Value box10_98120, Value right_98121, Value K_98118, Value s2_98122, Value k_98117) { 
return (({ Value t246145 = f17300(b_98143, box10_98120, K_98118, s2_98122, k_98117); less(t246145, get(box10_98120, NM(7), SITE(158965)), 1); }) && less(f17300(a2_98142, box10_98120, K_98118, s2_98122, k_98117), right_98121, 0));
}
// news 149462
Value w17379(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const bool t247270 = ({ Value t247269 = get(get(self, NM(179), SITE(160154)), NM(410), SITE(160155)); equal(t247269, Value(G.LIVE2_1443)); }); !t247270 ? Value(t247270) : get(self, NM(2242), SITE(160156)); }))) {
{
Value w_98501 = get(self, NM(2242), SITE(160157));
(void)({ Value t247271 = get(w_98501, NM(929), SITE(160158)); f1748(t247271, Value(function(w17380, "", 1, {w_98501}, 2)), undefined, undefined); });
}
}
return undefined;
}
// lines 151961
Value w17686(const Call& c) { (void)c;      
return listed({listed({TX(2453), TX(14418), TX(162)}), listed({TX(2), TX(14855)}), listed({TX(2453), TX(14856), TX(6407)})});
}
// act 152240
Value w17761(const Call& c) { Globals& G = *now_; (void)c;     Value x_99316 = c[0]; Value k_99317 = c[1]; Value D9_99318 = c[2]; 
if (!truthy(get(get(get(x_99316, NM(77), SITE(162672)), NM(1984), SITE(162673)), NM(75), SITE(162674)))) {
(void)({ const Value t249513 = TX(2965); set(get(get(x_99316, NM(77), SITE(162675)), NM(1984), SITE(162676)), NM(75), t249513, SITE(162677)); t249513; });
}
if (equal(k_99317, TX(15166))) {
{
(void)({ const double t249514 = 0.0; set(get(x_99316, NM(181), SITE(162678)), NM(1742), Value(t249514), SITE(162679)); t249514; });
(void)({ const Value t249515 = D9_99318; ({ const Value t249516[] = {get(x_99316, NM(77), SITE(162680)), TX(14409)}; invoke(t249515, NM(3872), SITE(162681), t249516, uint32_t(2)); }); });
}
}
if (!truthy(({ const Value t249517[] = {x_99316}; call(G.moved_4581, undefined, t249517, uint32_t(1)); }))) {
(void)({ const Value t249518 = D9_99318; ({ const Value t249519[] = {get(x_99316, NM(77), SITE(162682))}; invoke(t249518, NM(2504), SITE(162683), t249519, uint32_t(1)); }); });
}
return undefined;
}
// function 153151
Value w17949(const Call& c) { (void)c;     Value h4_99622 = c[0]; 
return ({ const bool t249939 = less(get(h4_99622, NM(115), SITE(163054)), Value(0.0), 1); !t249939 ? Value(t249939) : get(h4_99622, NM(64), SITE(163055)); });
}
// function 153428
Value w17989(const Call& c) { (void)c;     Value q2_99677 = c[0]; 
return Value(less(get(q2_99677, NM(8), SITE(163148)), Value(2000.0), 0));
}
// text 153611
Value w18057(const Call& c) { Globals& G = *now_; (void)c;     Value r_99748 = c[0]; 
return glue({TX(15409), ({ const Value t250189[] = {({ const Value t250190[] = {r_99748}; call(G.he_4676, undefined, t250190, uint32_t(1)); })}; call(G.cap3_4678, undefined, t250189, uint32_t(1)); }), TX(15410)});
}
// ok 153620
Value w18092(const Call& c) { (void)c;     Value s2_99771 = c[0]; 
return Value(less(get(s2_99771, NM(885), SITE(163301)), Value(5.0), 3));
}
// sell 153868
Value w18131(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99855 = c[0]; Value id_99856 = c[1]; 
(void)({ const Value t250493[] = {s2_99855}; call(G.free2_4792, undefined, t250493, uint32_t(1)); });
Value c2_99857 = ({ const Value t250494[] = {s2_99855, id_99856}; call(G.own7_4719, undefined, t250494, uint32_t(2)); });
(void)({ const Value t250495[] = {Value(!truthy(({ Value t250497; t250497 = ({ const Value t250498 = c2_99857; if (t250498.none()) goto L250496; get(t250498, NM(1929), SITE(163490)); }); L250496: t250497; }))), TX(15467)}; call(G.need2_4791, undefined, t250495, uint32_t(2)); });
(void)({ const Value t250499[] = {({ const Value t250503 = ({ const Value t250500 = c2_99857; !truthy(t250500) ? t250500 : Value(!truthy(get(c2_99857, NM(1915), SITE(163491)))); }); !truthy(t250503) ? t250503 : Value(({ Value t250502 = get(c2_99857, NM(924), SITE(163492)); less(t250502, ({ const Value t250501[] = {s2_99855}; call(G.stamp2_4718, undefined, t250501, uint32_t(1)); }), 2); })); }), TX(15468)}; call(G.need2_4791, undefined, t250499, uint32_t(2)); });
(void)({ const Value t250504[] = {Value(!truthy(get(c2_99857, NM(2087), SITE(163493)))), ({ const Value t250505[] = {c2_99857}; call(G.NOTYOURS_4840, undefined, t250505, uint32_t(1)); })}; call(G.need2_4791, undefined, t250504, uint32_t(2)); });
Value v_99858 = ({ const Value t250506[] = {c2_99857, ({ const Value t250507[] = {c2_99857}; call(G.dealer_4742, undefined, t250507, uint32_t(1)); })}; call(G.ofWorth_4744, undefined, t250506, uint32_t(2)); });
(void)f4981(s2_99855, v_99858, TX(3247));
(void)({ const Value t250510 = ({ const Value t250508 = get(s2_99855, NM(1391), SITE(163494)); ({ const Value t250509[] = {Value(function(w18132, "", 1, {c2_99857}, 2))}; invoke(t250508, NM(52), SITE(163495), t250509, uint32_t(1)); }); }); set(s2_99855, NM(1391), t250510, SITE(163496)); t250510; });
(void)({ const Value t250513 = ({ const Value t250511 = get(s2_99855, NM(1935), SITE(163497)); ({ const Value t250512[] = {Value(function(w18133, "", 1, {c2_99857}, 2))}; invoke(t250511, NM(52), SITE(163498), t250512, uint32_t(1)); }); }); set(s2_99855, NM(1935), t250513, SITE(163499)); t250513; });
(void)({ const Value t250514[] = {s2_99855, ({ const Value t250515[] = {s2_99855, TX(4588), listed({glue({TX(2938), ({ const Value t250516[] = {get(c2_99857, NM(110), SITE(163500))}; call(G.the_4625, undefined, t250516, uint32_t(1)); }), TX(15469), ({ const Value t250517[] = {v_99858}; call(G.money_4604, undefined, t250517, uint32_t(1)); }), TX(15470)}), glue({({ const Value t250518[] = {get(c2_99857, NM(110), SITE(163501))}; call(G.The_4626, undefined, t250518, uint32_t(1)); }), TX(15471), ({ const Value t250519[] = {v_99858}; call(G.money_4604, undefined, t250519, uint32_t(1)); }), TX(15472)})})}; call(G.say2_4613, undefined, t250515, uint32_t(3)); })}; call(G.note_4681, undefined, t250514, uint32_t(2)); });
return undefined;
}
// function 155694
Value w18291(const Call& c) { (void)c;     Value m3_100256 = c[0]; 
return ({ const bool t251907 = !truthy(get(m3_100256, NM(854), SITE(164680))); t251907 ? Value(t251907) : ({ const Value t251905 = regex(TX(15741), ""); ({ const Value t251906[] = {get(m3_100256, NM(854), SITE(164681))}; invoke(t251905, NM(210), SITE(164682), t251906, uint32_t(1)); }); }); });
}
// function 155723
Value w18304(const Call& c) { (void)c;   const Value c2_100287 = c.fn->held_()[0];  Value x_100288 = c[0]; 
return Value(({ Value t252043 = get(x_100288, NM(49), SITE(164864)); equal(t252043, get(c2_100287, NM(49), SITE(164865))); }));
}
// function 155779
Value w18338(const Call& c) { Globals& G = *now_; (void)c;     Value c3_100360 = c[0]; 
return ({ const Value t252450[] = {c3_100360}; call(G.winterCar_4843, undefined, t252450, uint32_t(1)); });
}
// function 155785
Value w18344(const Call& c) { (void)c;   const Value s2_100366 = c.fn->held_()[0];  Value k2_100379 = c[0]; 
return element(get(s2_100366, NM(35), SITE(165463)), k2_100379);
}
// function 155799
Value w18356(const Call& c) { (void)c;     Value x_100393 = c[0]; 
return get(get(x_100393, NM(554), SITE(165494)), NM(525), SITE(165495));
}
// table 155866
Value w18403(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100475 = c[0]; 
return made(SHAPE(2548), {TX(663), TX(3651), TX(16109), G.SCREENS_4864, ({ const Value t253021 = ({ const Value t253019 = global(NM(50), SITE(165817)); ({ const Value t253020[] = {G.CLASSES_4651}; invoke(t253019, NM(442), SITE(165818), t253020, uint32_t(1)); }); }); ({ const Value t253022[] = {Value(function(w18404, "", 1, {s2_100475}, 2))}; invoke(t253021, NM(16), SITE(165819), t253022, uint32_t(1)); }); }), listed({made(SHAPE(708), {TX(16110), (truthy(lengthOf(get(s2_100475, NM(2037), SITE(165823)), SITE(165824))) ? add(({ const Value t253025 = ({ const Value t253023 = get(s2_100475, NM(2037), SITE(165820)); ({ const Value t253024[] = {Value(function(w18406, "", 1, {}, 2))}; invoke(t253023, NM(16), SITE(165821), t253024, uint32_t(1)); }); }); ({ const Value t253026[] = {TX(2762)}; invoke(t253025, NM(17), SITE(165822), t253026, uint32_t(1)); }); }), TX(2801)) : TX(16111)), Value(array())}), made(SHAPE(708), {TX(16112), ({ const Value t253033 = ({ const Value t253031 = ({ const Value t253029 = ({ const Value t253027 = global(NM(50), SITE(165825)); ({ const Value t253028[] = {get(s2_100475, NM(1012), SITE(165826))}; invoke(t253027, NM(51), SITE(165827), t253028, uint32_t(1)); }); }); ({ const Value t253030[] = {Value(function(w18407, "", 1, {}, 2))}; invoke(t253029, NM(16), SITE(165828), t253030, uint32_t(1)); }); }); ({ const Value t253032[] = {TX(2762)}; invoke(t253031, NM(17), SITE(165829), t253032, uint32_t(1)); }); }); truthy(t253033) ? t253033 : TX(16111); }), Value(array())})})});
}
// ctx 155914
Value w18428(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100518 = c[0]; 
return ({ const Value t253128 = G.TALE_4871; ({ const Value t253129[] = {s2_100518}; invoke(t253128, NM(1992), SITE(165916), t253129, uint32_t(1)); }); });
}
// function 155919
Value w18433(const Call& c) { (void)c;      
return Value(0.0);
}
// function 157115
Value w18570(const Call& c) { (void)c;     Value p_100890 = c[0]; 
return ({ const Value t254225 = ({ const Value t254223 = p_100890; ({ const Value t254224[] = {Value(function(w18571, "", 1, {}, 2))}; invoke(t254223, NM(16), SITE(167171), t254224, uint32_t(1)); }); }); ({ const Value t254226[] = {TX(197)}; invoke(t254225, NM(17), SITE(167172), t254226, uint32_t(1)); }); });
}
// function 157374
Value w18600(const Call& c) { (void)c;     Value c2_100965 = c[0]; 
return ({ const Value t254376 = get(c2_100965, NM(221), SITE(167355)); ({ const Value t254377[] = {({ const Value t254378 = c2_100965; ({ const Value t254379[] = {add(get(get(get(get(c2_100965, NM(633), SITE(167356)), NM(53), SITE(167357)), NM(3130), SITE(167358)), NM(7), SITE(167359)), Value(0.52))}; invoke(t254378, NM(83), SITE(167360), t254379, uint32_t(1)); }); }), get(get(c2_100965, NM(2206), SITE(167361)), NM(88), SITE(167362)), Value(function(w18601, "", 1, {c2_100965}, 2))}; invoke(t254376, NM(53), SITE(167363), t254377, uint32_t(3)); }); });
}
// highFor 157635
Value w18669(const Call& c) { (void)c;     Value G16_101052 = c[0]; Value t254500 = c[1]; if (t254500.undef()) t254500 = get(G16_101052, NM(200), SITE(167450)); Value H6_101053 = t254500; 
return Value(Jmax(0.42, ({ Value t254501 = add(H6_101053, Value(0.27)); (num(t254501) - num(get(G16_101052, NM(528), SITE(167451)))); })));
}
// function 157860
Value w18691(const Call& c) { Globals& G = *now_; (void)c;   const Value t_101112 = c.fn->held_()[0]; const Value f3_101114 = c.fn->held_()[1]; const Value d_101115 = c.fn->held_()[2]; const Value s2_101113 = c.fn->held_()[3]; const double ear_101117 = num(c.fn->held_()[4]);  Value p2_101121 = c[0]; 
return ({ const Value t254754[] = {p2_101121, t_101112, f3_101114, d_101115, get(s2_101113, NM(635), SITE(167580)), Value(ear_101117)}; call(G.face3_4978, undefined, t254754, uint32_t(6)); });
}
// function 158122
Value w18699(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_101148 = c.fn->held_()[0];  Value p2_101149 = c[0]; 
(void)({ const Value t254820[] = {p2_101149, get(P14_101148, NM(336), SITE(167620)), Value(G.PARK2_4960), Value(0.0)}; call(G.posts2_4986, undefined, t254820, uint32_t(4)); });
(void)({ const Value t254821 = p2_101149; ({ const Value t254822[] = {Value((-num(get(P14_101148, NM(336), SITE(167621))))), Value(({ double t254823 = G.PARK2_4960; (t254823 - G.DECK3_4958); })), Value((2.0 * num(get(P14_101148, NM(336), SITE(167622))))), Value(G.DECK3_4958), TX(16317)}; invoke(t254821, NM(126), SITE(167623), t254822, uint32_t(5)); }); });
(void)({ const Value t254824 = p2_101149; ({ const Value t254825[] = {Value(0.0), Value(G.PARK2_4960), Value(function(w18700, "", 1, {}, 2))}; invoke(t254824, NM(431), SITE(167624), t254825, uint32_t(3)); }); });
return undefined;
}
// stands3 158179
Value w18706(const Call& c) { Globals& G = *now_; (void)c;     Value p_101175 = c[0]; Value G16_101176 = c[1]; Value up6_101177 = c[2]; Value a2_101178 = c[3]; 
Value deck4_101179 = ({ Value t254905; t254905 = ({ const Value t254906 = a2_101178; if (t254906.none()) goto L254904; get(t254906, NM(1145), SITE(167660)); }); L254904: t254905; });
if (truthy(({ const Value t254909 = ({ const Value t254908 = ({ const Value t254907[] = {G16_101176}; call(G.fits_4967, undefined, t254907, uint32_t(1)); }); !truthy(t254908) ? t254908 : Value(!equal(deck4_101179, ({ 0.0; undefined; }))); }); !truthy(t254909) ? t254909 : Value(((num(up6_101177) - num(deck4_101179)) > 0.04)); }))) {
for (Walk t254910(get(G16_101176, NM(1702), SITE(167661))); t254910.next();) { Value m3_101180 = t254910.now();
(void)({ const Value t254911 = p_101175; ({ const Value t254912[] = {m3_101180, deck4_101179, Value(function(w18707, "", 1, {up6_101177, deck4_101179, G16_101176}, 2))}; invoke(t254911, NM(431), SITE(167662), t254912, uint32_t(3)); }); });
}
} else {
if (equal(get(G16_101176, NM(56), SITE(167663)), TX(1226))) {
(void)({ const Value t254913 = p_101175; ({ const Value t254914[] = {get(G16_101176, NM(1916), SITE(167664)), Value(0.0), Value(function(w18708, "", 1, {up6_101177, G16_101176}, 2))}; invoke(t254913, NM(431), SITE(167665), t254914, uint32_t(3)); }); });
} else {
if (!truthy(({ const Value t254915[] = {G16_101176}; call(G.fits_4967, undefined, t254915, uint32_t(1)); }))) {
for (Walk t254916(get(G16_101176, NM(1702), SITE(167666))); t254916.next();) { Value m3_101184 = t254916.now();
(void)({ const Value t254917 = p_101175; ({ const Value t254918[] = {m3_101184, Value(0.0), Value(function(w18709, "", 1, {up6_101177, G16_101176}, 2))}; invoke(t254917, NM(431), SITE(167667), t254918, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 158572
Value w18772(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101367 = c[0]; 
const Value t255285 = c2_101367; needObject(t255285); Value P14_101368 = get(t255285, NM(633), SITE(167992)); Value w_101369 = ({ const Value t255286[] = {TX(2885), get(P14_101368, NM(447), SITE(167993))}; construct(G.Way2_4929, t255286, uint32_t(2)); }); Value x_101370 = add(get(P14_101368, NM(126), SITE(167994)), Value(0.02));
(void)({ const Value t255291 = ({ const Value t255289 = ({ const Value t255287 = w_101369; ({ const Value t255288[] = {x_101370, Value(1.0)}; invoke(t255287, NM(918), SITE(167995), t255288, uint32_t(2)); }); }); ({ const Value t255290[] = {Value(1.0)}; invoke(t255289, NM(644), SITE(167996), t255290, uint32_t(1)); }); }); ({ const Value t255292[] = {TX(4082), Value(1.2), made(SHAPE(883), {made(SHAPE(932), {listed({Value(0.3), Value((-0.1))})})})}; invoke(t255291, NM(922), SITE(167997), t255292, uint32_t(3)); }); });
Value t0_101371 = get(w_101369, NM(122), SITE(167998));
(void)({ const Value t255303 = ({ const Value t255301 = ({ const Value t255299 = ({ const Value t255297 = ({ const Value t255295 = ({ const Value t255293 = w_101369; ({ const Value t255294[] = {TX(346), Value(2.4)}; invoke(t255293, NM(922), SITE(167999), t255294, uint32_t(2)); }); }); ({ const Value t255296[] = {TX(674), Value(2.4), made(SHAPE(107), {TX(623), TX(4073)})}; invoke(t255295, NM(922), SITE(168000), t255296, uint32_t(3)); }); }); ({ const Value t255298[] = {get(P14_101368, NM(447), SITE(168001)), Value(0.95), made(SHAPE(107), {TX(623), TX(4073)})}; invoke(t255297, NM(918), SITE(168002), t255298, uint32_t(3)); }); }); ({ const Value t255300[] = {Value(1.0)}; invoke(t255299, NM(644), SITE(168003), t255300, uint32_t(1)); }); }); ({ const Value t255302[] = {TX(762), Value(1.0)}; invoke(t255301, NM(922), SITE(168004), t255302, uint32_t(2)); }); }); invoke(t255303, NM(75), SITE(168005), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_101369, NM(122), SITE(168006)), listed({listed({add(t0_101371, Value(2.6)), TX(2885), TX(16371)})}), listed({listed({t0_101371, TX(1204), Value(3.0), Value(0.8), add(t0_101371, Value(2.4))})}), Value(function(w18773, "at", 1, {w_101369, t0_101371, x_101370}, 2))});
}
// DIM 158745
Value w18849(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM2_5021;
}
// HIGH 158747
Value w18851(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH7_5019);
}
// LIVE 158748
Value w18852(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE8_5029;
}
// hex12 158769
Value w18869(const Call& c) { (void)c;     Value h4_101474 = c[0]; 
return ({ const Value t255632 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t255633[] = {Value(function(w18870, "", 1, {h4_101474}, 2))}; invoke(t255632, NM(16), SITE(168235), t255633, uint32_t(1)); }); });
}
// function 159283
Value w18908(const Call& c) { (void)c;   Box* s2_101588 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_101588->v = Value(Jmod((num(s2_101588->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 159291
Value w18913(const Call& c) { (void)c;     Value c2_101593 = c[0]; 
return Value(!truthy(get(c2_101593, NM(1952), SITE(168520))));
}
// dim12 159829
Value f18943(Value c2_101680, Value d_101676) { Globals& G = *now_; 
return ({ const Value t256271[] = {({ const Value t256272 = c2_101680; ({ const Value t256273[] = {Value(function(w18944, "", 1, {d_101676}, 2))}; invoke(t256272, NM(16), SITE(168706), t256273, uint32_t(1)); }); })}; call(G.css11_5024, undefined, t256271, uint32_t(1)); });
}
// things18 159985
Value w18985(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_101780 = c[0]; 
Value V3_101781 = get(shop2_101780, NM(2206), SITE(168933)); Value P14_101782 = get(shop2_101780, NM(445), SITE(168934));
if (truthy(get(P14_101782, NM(924), SITE(168935)))) {
return Value(array());
}
return listed({(truthy(({ const Value t256541[] = {get(P14_101782, NM(200), SITE(168948)), TX(4197)}; call(G.has8_5052, undefined, t256541, uint32_t(2)); })) ? made(SHAPE(2578), {TX(1334), ({ const Value t256533 = V3_101781; ({ const Value t256534[] = {Value((num(get(P14_101782, NM(128), SITE(168936))) - 1.78))}; invoke(t256533, NM(83), SITE(168937), t256534, uint32_t(1)); }); }), Value(({ Value t256536 = get(V3_101781, NM(88), SITE(168938)); (num(t256536) - ({ double t256535 = (G.HIGH8_5044 - 0.0); (t256535 * num(get(V3_101781, NM(135), SITE(168939)))); })); })), Value((1.26 * num(get(V3_101781, NM(135), SITE(168940))))), Value((0.2 * num(get(V3_101781, NM(135), SITE(168941)))))}) : made(SHAPE(2578), {TX(1334), ({ const Value t256537 = V3_101781; ({ const Value t256538[] = {Value((num(get(P14_101782, NM(257), SITE(168942))) - 0.12))}; invoke(t256537, NM(83), SITE(168943), t256538, uint32_t(1)); }); }), Value(({ Value t256540 = get(V3_101781, NM(88), SITE(168944)); (num(t256540) - ({ double t256539 = G.HIGH8_5044; (t256539 * num(get(V3_101781, NM(135), SITE(168945)))); })); })), Value((0.28 * num(get(V3_101781, NM(135), SITE(168946))))), Value((0.6 * num(get(V3_101781, NM(135), SITE(168947)))))})), made(SHAPE(2578), {TX(629), ({ const Value t256542 = V3_101781; ({ const Value t256543[] = {Value((num(get(P14_101782, NM(128), SITE(168949))) - 1.55))}; invoke(t256542, NM(83), SITE(168950), t256543, uint32_t(1)); }); }), ({ Value t256544 = get(V3_101781, NM(8), SITE(168951)); add(t256544, Value((0.14 * num(get(V3_101781, NM(135), SITE(168952)))))); }), Value((0.9 * num(get(V3_101781, NM(135), SITE(168953))))), Value((0.34 * num(get(V3_101781, NM(135), SITE(168954)))))})});
}
// function 160161
Value w19009(const Call& c) { (void)c;   const Value P14_101840 = c.fn->held_()[0];  Value p_101843 = c[0]; 
return ({ const Value t256717 = p_101843; ({ const Value t256718[] = {add(get(P14_101840, NM(447), SITE(169060)), Value(0.52)), Value(1.5), Value(function(w19010, "", 1, {}, 2))}; invoke(t256717, NM(431), SITE(169061), t256718, uint32_t(3)); }); });
}
// on6 160253
Value w19046(const Call& c) { (void)c;     Value t_101914 = c[0]; Value a2_101915 = c[1]; Value b_101916 = c[2]; 
return Value((less(t_101914, a2_101915, 3) && less(t_101914, b_101916, 0)));
}
// function 160421
Value w19060(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_101963 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_101964 = c[0]; 
(void)({ const Value t257085 = p3_101964; ({ const Value t257086[] = {TX(16568), TX(1710), Value(0.0)}; invoke(t257085, NM(217), SITE(169278), t257086, uint32_t(3)); }); });
(void)({ const Value t257087 = p3_101964; ({ const Value t257088[] = {TX(16569), ({ Value t257089 = listed({TX(4140), TX(217), TX(4151), TX(1630), TX(1738), TX(4141), TX(3852)}); element(t257089, n3_101963->v); }), G.INK13_5087, Value(0.006)}; invoke(t257087, NM(217), SITE(169279), t257088, uint32_t(4)); }); });
(void)({ const Value t257090 = p3_101964; ({ const Value t257091[] = {TX(16570), (equal(n3_101963->v, Value(4.0)) ? TX(16571) : TX(1724)), Value(0.0)}; invoke(t257090, NM(217), SITE(169280), t257091, uint32_t(3)); }); });
(void)({ const Value t257092 = p3_101964; ({ const Value t257093[] = {listed({listed({Value((-0.04)), Value(0.045)}), listed({Value(0.0), Value(0.1)})}), TX(4503), Value(0.008)}; invoke(t257092, NM(183), SITE(169281), t257093, uint32_t(3)); }); });
if (equal(n3_101963->v, Value(4.0))) {
(void)({ const Value t257094 = p3_101964; ({ const Value t257095[] = {listed({listed({Value((-0.06)), Value(0.1)}), listed({Value((-0.01)), Value(0.07)}), listed({Value(0.02), Value(0.08)}), listed({Value(0.055), Value(0.04)})}), TX(335), Value(0.004)}; invoke(t257094, NM(183), SITE(169282), t257095, uint32_t(3)); }); });
}
return undefined;
}
// function 160541
Value w19079(const Call& c) { (void)c;   const Value c2_101998 = c.fn->held_()[0];  Value p2_102001 = c[0]; 
(void)({ const Value t257239 = p2_102001; ({ const Value t257240[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.42))})}), TX(1710), Value(0.012)}; invoke(t257239, NM(183), SITE(169367), t257240, uint32_t(3)); }); });
(void)({ const Value t257241 = p2_102001; ({ const Value t257242[] = {Value((-0.025)), Value((-0.48)), Value(0.05), Value(0.07), TX(1710)}; invoke(t257241, NM(126), SITE(169368), t257242, uint32_t(5)); }); });
(void)({ const Value t257243 = p2_102001; ({ const Value t257244[] = {Value(0.0), Value((-0.52)), Value(0.045), TX(7136), Value(0.0)}; invoke(t257243, NM(112), SITE(169369), t257244, uint32_t(5)); }); });
(void)({ const Value t257245 = p2_102001; ({ const Value t257246[] = {Value(0.0), Value((-0.55)), Value(2.6), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.34 + (0.02 * std::sin((num(get(c2_101998, NM(122), SITE(169370))) * 23.0)))))}; invoke(t257245, NM(314), SITE(169371), t257246, uint32_t(5)); }); });
return undefined;
}
// fumes2 161079
Value w19166(const Call& c) { (void)c;     Value x_102248 = c[0]; Value V3_102249 = c[1]; Value G16_102250 = c[2]; Value t_102251 = c[3]; Value a2_102252 = c[4]; Value t257808 = c[5]; if (t257808.undef()) t257808 = Value(0.0); Value dx_102253 = t257808; 
{ double q2_102254 = 0.0;
for (; (q2_102254 < 9.0); (q2_102254 = (q2_102254 + 1.0))) {
{
Value f3_102255 = f58(t_102251, 0.42, q2_102254, Value(9.0), undefined);
(void)({ Value t257818 = ({ const Value t257810 = V3_102249; ({ const Value t257811[] = {Value(({ Value t257813 = ({ Value t257812 = add(Value((num(get(G16_102250, NM(532), SITE(169701))) - 0.1)), dx_102253); add(t257812, Value((0.14 * std::sin((q2_102254 * 5.0))))); }); (num(t257813) - (num(f3_102255) * 0.3)); }))}; invoke(t257810, NM(83), SITE(169702), t257811, uint32_t(1)); }); }); double t257819 = ({ Value t257816 = get(V3_102249, NM(8), SITE(169703)); (num(t257816) - ({ double t257815 = ({ double t257814 = (0.5 + (Jmod(q2_102254, 4.0) * 0.24)); (t257814 + (num(f3_102255) * 0.9)); }); (t257815 * num(get(V3_102249, NM(135), SITE(169704)))); })); }); double t257820 = ({ double t257817 = (0.07 + (num(f3_102255) * 0.3)); (t257817 * num(get(V3_102249, NM(135), SITE(169705)))); }); Value t257821 = (truthy(double(i32(q2_102254) & i32(1.0))) ? listed({Value(214.0), Value(218.0), Value(224.0)}) : listed({Value(176.0), Value(186.0), Value(204.0)})); double t257822 = (num(a2_102252) * (1.0 - num(f3_102255))); f66(x_102248, t257818, Value(t257819), t257820, t257821, Value(t257822), Value(q2_102254)); });
}
} }
return undefined;
}
// view 162293
Value w19217(const Call& c) { (void)c;   const Value P14_102386 = c.fn->held_()[0]; const double hole5_102388 = num(c.fn->held_()[1]); const Value a2_102387 = c.fn->held_()[2];  Value t_102392 = c[0]; 
return (less(t_102392, Value(1.5), 0) ? listed({Value((num(({ Value t257981 = get(P14_102386, NM(12), SITE(169821)); add(t257981, get(P14_102386, NM(300), SITE(169822))); })) / 2.0)), Value(1.0), Value(1.0)}) : (less(t_102392, Value(8.6), 0) ? listed({Value((num(f19216(t_102392, hole5_102388, a2_102387)) - 0.1)), Value(0.5), Value(2.2)}) : listed({Value((num(({ Value t257982 = get(P14_102386, NM(12), SITE(169823)); add(t257982, get(P14_102386, NM(300), SITE(169824))); })) / 2.0)), Value(1.0), Value(1.0)})));
}
// function 162503
Value w19283(const Call& c) { Globals& G = *now_; (void)c;   const Value t_102570 = c.fn->held_()[0];  Value p2_102575 = c[0]; 
return ({ const Value t258444[] = {p2_102575, made(SHAPE(2571), {t_102570, Value((less(t_102570, Value(5.0), 0) ? (-1.0) : 1.0))})}; call(G.robot_1550, undefined, t258444, uint32_t(2)); });
}
// at 162593
Value w19308(const Call& c) { Globals& G = *now_; (void)c;   const Value w_102653 = c.fn->held_()[0]; const Value t0_102654 = c.fn->held_()[1]; const Value x_102652 = c.fn->held_()[2];  Value t_102655 = c[0]; 
Value m3_102656 = ({ const Value t258667 = w_102653; ({ const Value t258668[] = {t_102655}; invoke(t258667, NM(53), SITE(170378), t258668, uint32_t(1)); }); });
return made(SHAPE(2583), {m3_102656, (truthy(({ const Value t258669[] = {t_102655, t0_102654, add(t0_102654, Value(3.2))}; call(G.on9_5174, undefined, t258669, uint32_t(3)); })) ? listed({Value(function(w19309, "", 1, {x_102652, t_102655}, 2))}) : Value(array()))});
}
// at 162627
Value w19320(const Call& c) { Globals& G = *now_; (void)c;   const Value k_102682 = c.fn->held_()[0]; const double x_102681 = num(c.fn->held_()[1]); const Value t0_102684 = c.fn->held_()[2];  Value t_102688 = c[0]; 
Value m3_102689 = ({ const Value t258737 = k_102682; ({ const Value t258738[] = {t_102688}; invoke(t258737, NM(53), SITE(170432), t258738, uint32_t(1)); }); });
if (equal(({ Value t258740; t258740 = ({ const Value t258741 = m3_102689; if (t258741.none()) goto L258739; get(t258741, NM(113), SITE(170433)); }); L258739: t258740; }), TX(4082))) {
(void)f5323(m3_102689, Value((x_102681 + 0.5)), Value((1.0 + (0.045 * num(((Jmod(std::floor(({ double t258743 = ((num(t_102688) - num(t0_102684)) - 0.1); (t258743 / (num(G.TAU77_5172) / 9.0)); })), 3.0) < 2.0) ? ({ const Value t258742[] = {t_102688, add(t0_102684, Value(0.1))}; call(G.swing2_4923, undefined, t258742, uint32_t(2)); }) : Value((-1.0))))))), undefined);
}
return made(SHAPE(1028), {listed({m3_102689})});
}
// function 163652
Value w19461(const Call& c) { (void)c;   Box* X_103024 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Y_103025 = c.fn->held_()[1];  Value q2_103028 = c[0]; 
double dx_103029 = ({ double t260038 = ({ Value t260035 = get(q2_103028, NM(7), SITE(171690)); (num(t260035) - num(X_103024->v)); }); Jmax(Jmax(t260038, 0.0), ({ double t260037 = ({ Value t260036 = X_103024->v; (num(t260036) - num(get(q2_103028, NM(7), SITE(171691)))); }); (t260037 - num(get(q2_103028, NM(4), SITE(171692)))); })); }); double dy_103030 = ({ double t260040 = (num(get(q2_103028, NM(8), SITE(171693))) - num(Y_103025)); Jmax(Jmax(t260040, 0.0), ({ double t260039 = (num(Y_103025) - num(get(q2_103028, NM(8), SITE(171694)))); (t260039 - num(get(q2_103028, NM(182), SITE(171695)))); })); });
return listed({Value(((Jhypot(dx_103029, dy_103030) * 40.0) + std::sqrt(({ Value t260041 = get(q2_103028, NM(4), SITE(171696)); (num(t260041) * num(get(q2_103028, NM(182), SITE(171697)))); })))), q2_103028, Value(Jhypot(dx_103029, dy_103030))});
}
// hang 163765
Value w19480(const Call& c) { (void)c;   const Value P14_103084 = c.fn->held_()[0]; const Value p_103103 = c.fn->held_()[1]; const Value X_103104 = c.fn->held_()[2]; const Value B12_103102 = c.fn->held_()[3]; const Value k_103085 = c.fn->held_()[4];  Value id_103115 = c[0]; Value f3_103116 = c[1]; 
Value q2_103117 = element(get(P14_103084, NM(53), SITE(172141)), id_103115);
if (truthy(q2_103117)) {
(void)({ const Value t260503 = p_103103; ({ const Value t260504[] = {({ const Value t260505[] = {get(q2_103117, NM(7), SITE(172142))}; call(X_103104, undefined, t260505, uint32_t(1)); }), Value((num(B12_103102) - (num(get(q2_103117, NM(8), SITE(172143))) * num(k_103085)))), f3_103116}; invoke(t260503, NM(53), SITE(172144), t260504, uint32_t(3)); }); });
}
return undefined;
}
// at 164703
Value w19644(const Call& c) { (void)c;   const Value was_103557 = c.fn->held_()[0]; const Value own8_103556 = c.fn->held_()[1];  Value t_103558 = c[0]; 
Value r_103559 = ({ const Value t261443[] = {t_103558}; call(was_103557, undefined, t261443, uint32_t(1)); });
(void)({ const Value t261447 = ({ const Value t261445 = ({ const Value t261444 = get(r_103559, NM(2190), SITE(173003)); truthy(t261444) ? t261444 : Value(array()); }); ({ const Value t261446[] = {Value(function(w19645, "", 1, {own8_103556}, 2))}; invoke(t261445, NM(16), SITE(173004), t261446, uint32_t(1)); }); }); set(r_103559, NM(2190), t261447, SITE(173005)); t261447; });
return r_103559;
}
// live 165055
Value w19708(const Call& c) { (void)c;      
return undefined;
}
// shop2 165534
Value f19770(double a2_104028, double w_104029, double h4_104030, Value c2_104031, Value name_104032, Value d_104033, Value p_104024) { 
(void)({ const Value t262723 = p_104024; ({ const Value t262724[] = {Value(a2_104028), Value(0.12), Value(w_104029), Value(h4_104030), c2_104031}; invoke(t262723, NM(126), SITE(173775), t262724, uint32_t(5)); }); });
{ double y_104034 = 3.2;
for (; (y_104034 < (h4_104030 - 0.6)); (void)(y_104034 = (y_104034 + 1.5))) {
{ double q2_104035 = 0.5;
for (; (q2_104035 < (w_104029 - 0.8)); (void)(q2_104035 = (q2_104035 + 1.3))) {
{
(void)({ const Value t262727 = p_104024; ({ const Value t262728[] = {Value(((a2_104028 + q2_104035) - 0.06)), Value((y_104034 - 0.1)), Value(0.92), Value(0.08), TX(17019), Value(0.0)}; invoke(t262727, NM(126), SITE(173776), t262728, uint32_t(6)); }); });
(void)({ const Value t262729 = p_104024; ({ const Value t262730[] = {Value((a2_104028 + q2_104035)), Value(y_104034), Value(0.8), Value(1.05), TX(16873), TX(17028), Value(0.0), Value(0.03)}; invoke(t262729, NM(126), SITE(173777), t262730, uint32_t(8)); }); });
(void)({ const Value t262731 = p_104024; ({ const Value t262732[] = {listed({listed({Value(((a2_104028 + q2_104035) + 0.4)), Value(y_104034)}), listed({Value(((a2_104028 + q2_104035) + 0.4)), Value((y_104034 + 1.05))})}), TX(17011), Value(0.035)}; invoke(t262731, NM(183), SITE(173778), t262732, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t262733 = p_104024; ({ const Value t262734[] = {Value((a2_104028 + 0.25)), Value(2.35), Value((w_104029 - 0.5)), Value(0.42), d_104033}; invoke(t262733, NM(126), SITE(173779), t262734, uint32_t(5)); }); });
(void)({ const Value t262735 = p_104024; ({ const Value t262736[] = {name_104032, Value((a2_104028 + (w_104029 / 2.0))), Value(2.45), Value(0.27), TX(3998)}; invoke(t262735, NM(122), SITE(173780), t262736, uint32_t(5)); }); });
(void)({ const Value t262737 = p_104024; ({ const Value t262738[] = {Value((a2_104028 + 0.35)), Value(0.5), Value((w_104029 - 1.6)), Value(1.75), TX(17029)}; invoke(t262737, NM(126), SITE(173781), t262738, uint32_t(5)); }); });
{ double y_104036 = 0.62;
for (; (y_104036 < 2.2); (void)(y_104036 = (y_104036 + 0.13))) {
(void)({ const Value t262740 = p_104024; ({ const Value t262741[] = {listed({listed({Value((a2_104028 + 0.35)), Value(y_104036)}), listed({Value(((a2_104028 + w_104029) - 1.25)), Value(y_104036)})}), TX(17030), Value(0.016)}; invoke(t262740, NM(183), SITE(173782), t262741, uint32_t(3)); }); });
} }
(void)({ const Value t262742 = p_104024; ({ const Value t262743[] = {Value(((a2_104028 + w_104029) - 1.1)), Value(0.14), Value(0.8), Value(2.1), TX(17031)}; invoke(t262742, NM(126), SITE(173783), t262743, uint32_t(5)); }); });
return undefined;
}
// heapOf 166626
Value w19906(const Call& c) { Globals& G = *now_; (void)c;     Value v_104642 = c[0]; 
double n3_104643 = Jmax(0.0, std::floor((num(v_104642) / G.PACK_5371)));
return made(SHAPE(2718), {Value(n3_104643), Value(Jmax(0.0, (num(v_104642) - (n3_104643 * G.PACK_5371)))), v_104642});
}
// arm 166828
Value w19930(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H6_104697 = get(get(self, NM(633), SITE(175250)), NM(552), SITE(175251)); Value t_104698 = get(self, NM(122), SITE(175252));
if (((!truthy(lengthOf(H6_104697, SITE(175253))) || less(t_104698, element(({ const Value t264443 = H6_104697; ({ const Value t264444[] = {Value((-1.0))}; invoke(t264443, NM(53), SITE(175254), t264444, uint32_t(1)); }); }), 0.0), 3)) || less(t_104698, element(element(H6_104697, 0.0), 0.0), 0))) {
return null;
}
double i_104699 = 0.0;
while ((({ double t264445 = i_104699; (t264445 < (num(lengthOf(H6_104697, SITE(175255))) - 2.0)); }) && less(element(element(H6_104697, (i_104699 + 1.0)), 0.0), t_104698, 2))) {
(i_104699 = (i_104699 + 1.0));
}
Value a2_104700 = element(H6_104697, i_104699); Value b_104701 = element(H6_104697, (i_104699 + 1.0)); Value u_104702 = ({ const Value t264446[] = {Value(({ double t264448 = (num(t_104698) - num(element(a2_104700, 0.0))); (t264448 / Jmax(0.001, ({ Value t264447 = element(b_104701, 0.0); (num(t264447) - num(element(a2_104700, 0.0))); }))); }))}; call(G.ease25_5369, undefined, t264446, uint32_t(1)); }); Value x_104703 = ({ const Value t264449[] = {element(a2_104700, 1.0), element(b_104701, 1.0), u_104702}; call(G.mix36_5368, undefined, t264449, uint32_t(3)); }); double arc2_104704 = ((((std::fabs(({ Value t264450 = element(a2_104700, 1.0); (num(t264450) - num(element(b_104701, 1.0))); })) > 0.1) && less(element(a2_104700, 1.0), Value(1.0), 0)) && less(element(b_104701, 1.0), Value(1.0), 0)) ? (0.1 * std::sin((num(u_104702) * M_PI))) : 0.0);
return made(SHAPE(2719), {x_104703, add(({ const Value t264451[] = {element(a2_104700, 2.0), element(b_104701, 2.0), u_104702}; call(G.mix36_5368, undefined, t264451, uint32_t(3)); }), Value(arc2_104704)), element(a2_104700, 3.0), element(({ const Value t264452[] = {get(get(self, NM(633), SITE(175256)), NM(909), SITE(175257)), t_104698}; call(G.last2_5386, undefined, t264452, uint32_t(2)); }), 1.0)});
}
// make6 167238
Value f19984(double w_104894, double h4_104895) { 
Value c2_104903 = ({ const Value t265078 = global(NM(5), SITE(175690)); ({ const Value t265079[] = {TX(18)}; invoke(t265078, NM(39), SITE(175691), t265079, uint32_t(1)); }); });
(void)({ const double t265080 = w_104894; set(c2_104903, NM(27), Value(t265080), SITE(175692)); t265080; });
(void)({ const double t265081 = h4_104895; set(c2_104903, NM(40), Value(t265081), SITE(175693)); t265081; });
return c2_104903;
}
// live 167698
Value w20047(const Call& c) { Globals& G = *now_; (void)c;   const double T4_105238 = num(c.fn->held_()[0]); const double C5_105240 = num(c.fn->held_()[1]); const Value q2_105236 = c.fn->held_()[2]; const bool big3_105237 = truthy(c.fn->held_()[3]); const double V3_105239 = num(c.fn->held_()[4]);  Value p_105247 = c[0]; Value t_105248 = c[1]; 
for (Walk t265769(listed({listed({Value(1.6), Value(1.0), Value(10.0), Value(0.36)}), listed({Value(5.9), Value((-1.0)), Value(9.0), Value(0.4)})})); t265769.next();) { const Value t265770 = listOf(t265769.now()); Value a2_105250 = element(t265770, 0.0); Value b_105251 = element(t265770, 1.0); Value i_105252 = element(t265770, 2.0); Value y_105253 = element(t265770, 3.0);
{
double u_105254 = ((num(t_105248) - num(a2_105250)) / 1.5);
if (((u_105254 > 0.0) && (u_105254 < 1.0))) {
(void)({ const Value t265771 = p_105247; ({ const Value t265772[] = {i_105252, (less(b_105251, Value(0.0), 1) ? ({ const Value t265773[] = {Value((-3.0)), Value(14.0), Value(u_105254)}; call(G.mix38_5415, undefined, t265773, uint32_t(3)); }) : ({ const Value t265774[] = {Value(14.0), Value((-3.0)), Value(u_105254)}; call(G.mix38_5415, undefined, t265774, uint32_t(3)); })), y_105253, Value(0.9), made(SHAPE(2723), {Value(1.0), b_105251, Value(1.0), Value((num(t_105248) * 40.0)), Value(1.0)})}; invoke(t265771, NM(930), SITE(176049), t265772, uint32_t(5)); }); });
}
}
}
(void)({ const Value t265775 = p_105247; ({ const Value t265776[] = {Value(T4_105238), Value(2.4), Value(0.5), Value(0.07)}; invoke(t265775, NM(315), SITE(176050), t265776, uint32_t(4)); }); });
double lean5_105249 = 0.03;
(void)({ const Value t265777 = p_105247; ({ const Value t265778[] = {Value((T4_105238 + 0.3)), Value(0.3), Value(function(w20048, "", 1, {Value(C5_105240), q2_105236}, 2)), Value((-lean5_105249))}; invoke(t265777, NM(431), SITE(176051), t265778, uint32_t(4)); }); });
(void)({ const Value t265779 = p_105247; ({ const Value t265780[] = {Value((T4_105238 + 0.1)), Value(0.0), Value(function(w20049, "", 1, {}, 2))}; invoke(t265779, NM(431), SITE(176052), t265780, uint32_t(3)); }); });
if (big3_105237) {
(void)({ const Value t265781[] = {p_105247, get(q2_105236, NM(3253), SITE(176053)), Value((V3_105239 + (num(({ const Value t265782[] = {get(q2_105236, NM(3253), SITE(176054))}; call(G.long3_5425, undefined, t265782, uint32_t(1)); })) / 2.0))), Value(1.0)}; call(G.auto_5427, undefined, t265781, uint32_t(4)); });
} else {
{
(void)({ const Value t265783 = p_105247; ({ const Value t265784[] = {Value((V3_105239 + 2.4)), Value(2.6), Value(0.5), Value(0.07)}; invoke(t265783, NM(315), SITE(176055), t265784, uint32_t(4)); }); });
(void)({ const Value t265785 = p_105247; ({ const Value t265786[] = {glue({TX(1643), Value(V3_105239), TX(17326), Value((V3_105239 + 5.0)), TX(17327), Value((V3_105239 + 0.12)), TX(1525), Value(V3_105239), TX(17328), Value(V3_105239), TX(17329)}), ({ const Value t265787 = p_105247; ({ const Value t265788[] = {Value(0.0), Value(0.4), Value(0.0), Value(2.2), listed({Value(0.0), TX(17330)}), listed({Value(0.6), TX(16581)}), listed({Value(1.0), TX(17290)})}; invoke(t265787, NM(236), SITE(176056), t265788, uint32_t(7)); }); })}; invoke(t265785, NM(217), SITE(176057), t265786, uint32_t(2)); }); });
(void)({ const Value t265789 = p_105247; ({ const Value t265790[] = {Value(V3_105239), Value(0.34), Value(5.0), Value(0.14), TX(5572)}; invoke(t265789, NM(126), SITE(176058), t265790, uint32_t(5)); }); });
(void)({ const Value t265791 = p_105247; ({ const Value t265792[] = {Value((V3_105239 + 0.3)), Value(1.35), Value(1.1), Value(0.5), TX(17331), G.INK20_5413, Value(0.04)}; invoke(t265791, NM(126), SITE(176059), t265792, uint32_t(7)); }); });
(void)({ const Value t265793 = p_105247; ({ const Value t265794[] = {listed({listed({Value((V3_105239 + 1.7)), Value(0.5)}), listed({Value((V3_105239 + 1.7)), Value(2.1)})}), TX(4111), Value(0.015)}; invoke(t265793, NM(183), SITE(176060), t265794, uint32_t(3)); }); });
(void)({ const Value t265795 = p_105247; ({ const Value t265796[] = {Value((V3_105239 - 0.02)), Value(0.72), Value(0.1), Value(0.42), TX(3823)}; invoke(t265795, NM(126), SITE(176061), t265796, uint32_t(5)); }); });
(void)({ const Value t265797 = p_105247; ({ const Value t265798[] = {Value((V3_105239 - 0.02)), Value(1.14), Value(0.1), Value(0.14), TX(17332)}; invoke(t265797, NM(126), SITE(176062), t265798, uint32_t(5)); }); });
(void)({ const Value t265799 = p_105247; ({ const Value t265800[] = {Value((V3_105239 + 1.25)), Value(0.33), Value(0.33), TX(5160)}; invoke(t265799, NM(112), SITE(176063), t265800, uint32_t(4)); }); });
(void)({ const Value t265801 = p_105247; ({ const Value t265802[] = {Value((V3_105239 + 1.25)), Value(0.33), Value(0.18), TX(1697)}; invoke(t265801, NM(112), SITE(176064), t265802, uint32_t(4)); }); });
}
}
(void)({ const Value t265803[] = {p_105247, Value((big3_105237 ? 2.75 : 6.35)), get(q2_105236, NM(49), SITE(176065)), ({ Obj* t265804 = object(5); t265804->put(NM(122), t_105248); t265804->put(NM(113), ((less(t_105248, Value(4.1), 1) && less(t_105248, Value(6.2), 0)) ? TX(709) : TX(735))); t265804->put(NM(57), TX(59)); t265804->put(NM(114), Value((-1.0))); copyInto(t265804, ((less(t_105248, Value(4.1), 1) && less(t_105248, Value(6.2), 0)) ? made(SHAPE(2724), {TX(735), made(SHAPE(2725), {Value(({ double t265807 = (0.3 * num(({ const Value t265805[] = {t_105248, Value(4.1), Value(4.6)}; call(G.st3_5370, undefined, t265805, uint32_t(3)); }))); (t265807 * (1.0 - num(({ const Value t265806[] = {t_105248, Value(5.7), Value(6.2)}; call(G.st3_5370, undefined, t265806, uint32_t(3)); })))); })), Value(({ double t265810 = (0.12 * num(({ const Value t265808[] = {t_105248, Value(4.1), Value(4.6)}; call(G.st3_5370, undefined, t265808, uint32_t(3)); }))); (t265810 * (1.0 - num(({ const Value t265809[] = {t_105248, Value(5.7), Value(6.2)}; call(G.st3_5370, undefined, t265809, uint32_t(3)); })))); }))})}) : Value(0.0))); Value{t265804}; })}; call(G.man2_5423, undefined, t265803, uint32_t(4)); });
(void)({ const Value t265811[] = {p_105247, t_105248, Value(11.0), Value(26.0)}; call(G.splash_5429, undefined, t265811, uint32_t(4)); });
(void)({ const Value t265812[] = {p_105247, t_105248, Value(11.0), Value(2.8), Value(90.0), get(q2_105236, NM(106), SITE(176066))}; call(G.rain_5428, undefined, t265812, uint32_t(6)); });
return undefined;
}
// cash 167975
Value w20090(const Call& c) { Globals& G = *now_; (void)c;     Value q2_105349 = c[0]; 
return made(SHAPE(2740), {Value(10.6), Value(8.8), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER4_5440, listed({listed({Value(0.6), TX(4416), Value((-9.0)), Value(0.3)}), listed({Value(4.2), TX(4416), Value((-10.0)), Value(0.7)}), listed({Value(6.7), TX(693), Value(0.0), Value(0.4)}), listed({Value(7.2), TX(693), Value((-2.0)), Value(0.4)})}), Value(function(w20091, "back", 3, {}, 2)), Value(function(w20092, "live", 2, {q2_105349}, 2))});
}
// function 168515
Value w20181(const Call& c) { Globals& G = *now_; (void)c;   const Value t_105585 = c.fn->held_()[0];  Value x_105589 = c[0]; Value k_105590 = c[1]; 
return ({ double t266763 = (num(k_105590) * 0.84); f653(x_105589, TX(977), Value(0.0), Value(0.0), Value(t266763), made(SHAPE(2760), {t_105585, Value((-1.0)), Value(function(w20182, "tint", 1, {}, 2)), Value(3.0), Value(({ double t266762 = (0.5 * num(({ const Value t266760[] = {t_105585, Value(2.2), Value(3.0)}; call(G.st3_5370, undefined, t266760, uint32_t(3)); }))); (t266762 * (1.0 - num(({ const Value t266761[] = {t_105585, Value(5.0), Value(6.0)}; call(G.st3_5370, undefined, t266761, uint32_t(3)); })))); })), Value(1.2)})); });
}
// function 168560
Value w20188(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105611 = c[0]; 
return ({ const Value t266841[] = {p2_105611, made(SHAPE(570), {TX(3831)})}; call(G.mug_1532, undefined, t266841, uint32_t(2)); });
}
// function 168730
Value w20219(const Call& c) { Globals& G = *now_; (void)c;   const double H6_105673 = num(c.fn->held_()[0]);  Value p3_105685 = c[0]; 
(void)({ const Value t267054 = p3_105685; ({ const Value t267055[] = {TX(17496), Value(0.078), Value((H6_105673 - 0.05)), Value(0.019), TX(17495)}; invoke(t267054, NM(122), SITE(176537), t267055, uint32_t(5)); }); });
(void)({ const Value t267056 = p3_105685; ({ const Value t267057[] = {Value(0.078), Value(0.245), Value(function(w20220, "", 1, {}, 2)), Value(0.12)}; invoke(t267056, NM(431), SITE(176538), t267057, uint32_t(4)); }); });
(void)({ const Value t267058[] = {p3_105685, Value(0.015), Value(0.2), Value(0.13), Value(18.0)}; call(G.lines3_5447, undefined, t267058, uint32_t(5)); });
(void)({ const Value t267059 = p3_105685; ({ const Value t267060[] = {Value(0.165), Value(0.1), Value(0.24), Value(0.2), TX(17497), TX(17498), Value(0.0), Value(0.0025)}; invoke(t267059, NM(126), SITE(176539), t267060, uint32_t(8)); }); });
(void)({ const Value t267061 = p3_105685; ({ const Value t267062[] = {listed({listed({Value(0.165), Value(0.1)}), listed({Value(0.405), Value(0.1)}), listed({Value(0.405), Value(0.3)}), listed({Value(0.165), Value(0.3)})}), Value(0.0), TX(17499), Value(0.002)}; invoke(t267061, NM(221), SITE(176540), t267062, uint32_t(4)); }); });
(void)({ const Value t267063 = p3_105685; ({ const Value t267064[] = {listed({listed({Value(0.165), Value(0.1)}), listed({Value(0.405), Value(0.3)})}), TX(17500), Value(0.002)}; invoke(t267063, NM(183), SITE(176541), t267064, uint32_t(3)); }); });
(void)({ const Value t267065 = p3_105685; ({ const Value t267066[] = {listed({listed({Value(0.165), Value(0.3)}), listed({Value(0.405), Value(0.1)})}), TX(17500), Value(0.002)}; invoke(t267065, NM(183), SITE(176542), t267066, uint32_t(3)); }); });
(void)({ const Value t267067 = p3_105685; ({ const Value t267068[] = {Value(0.215), Value(0.182), Value(0.14), Value(0.036), TX(17497), Value(0.0)}; invoke(t267067, NM(126), SITE(176543), t267068, uint32_t(6)); }); });
(void)({ const Value t267069 = p3_105685; ({ const Value t267070[] = {TX(17501), Value(0.285), Value(0.192), Value(0.026), TX(17502), TX(11), Value(500.0)}; invoke(t267069, NM(122), SITE(176544), t267070, uint32_t(7)); }); });
(void)({ const Value t267071[] = {p3_105685, Value(0.165), Value(0.085), Value(0.24), Value(4.0)}; call(G.lines3_5447, undefined, t267071, uint32_t(5)); });
(void)({ const Value t267072 = p3_105685; ({ const Value t267073[] = {TX(17503), Value(0.285), Value((H6_105673 - 0.05)), Value(0.024), TX(17495)}; invoke(t267072, NM(122), SITE(176545), t267073, uint32_t(5)); }); });
(void)({ const Value t267074 = p3_105685; ({ const Value t267075[] = {TX(17504), Value(0.463), Value((H6_105673 - 0.05)), Value(0.019), TX(17495)}; invoke(t267074, NM(122), SITE(176546), t267075, uint32_t(5)); }); });
(void)({ const Value t267076 = p3_105685; ({ const Value t267077[] = {TX(17505), Value(0.0), TX(17506), Value(0.004)}; invoke(t267076, NM(217), SITE(176547), t267077, uint32_t(4)); }); });
{ double i_105688 = 0.0;
for (; (i_105688 < 19.0); (i_105688 = (i_105688 + 1.0))) {
{
(void)({ const Value t267079 = p3_105685; ({ const Value t267080[] = {Value(0.42), Value((0.28 - (i_105688 * 0.0125))), Value(0.03), Value(0.0045), TX(17507), Value(0.0)}; invoke(t267079, NM(126), SITE(176548), t267080, uint32_t(6)); }); });
(void)({ const Value t267081 = p3_105685; ({ const Value t267082[] = {Value(0.462), Value((0.28 - (i_105688 * 0.0125))), Value(0.044), Value(0.0045), (truthy(Jmod(i_105688, 2.0)) ? TX(17508) : TX(17509)), Value(0.0)}; invoke(t267081, NM(126), SITE(176549), t267082, uint32_t(6)); }); });
}
} }
return undefined;
}
// live 169390
Value w20297(const Call& c) { (void)c;   const Value wet7_105993 = c.fn->held_()[0];  Value p_105997 = c[0]; Value t_105998 = c[1]; Value q2_105999 = c[2]; 
if (truthy(wet7_105993)) {
(void)({ const Value t267691 = p_105997; ({ const Value t267692[] = {Value(0.2), Value(0.0), Value(1.5), Value(2.35), Value(function(w20298, "", 1, {t_105998}, 2))}; invoke(t267691, NM(290), SITE(176908), t267692, uint32_t(5)); }); });
}
(void)({ const Value t267693 = q2_105999; ({ const Value t267694[] = {p_105997, t_105998, TX(2776), Value(1.3), made(SHAPE(551), {TX(60)})}; invoke(t267693, NM(1977), SITE(176909), t267694, uint32_t(5)); }); });
(void)({ const Value t267695 = q2_105999; ({ const Value t267696[] = {p_105997, t_105998, TX(2886), Value(2.35), made(SHAPE(1620), {TX(920), TX(693)})}; invoke(t267695, NM(1977), SITE(176910), t267696, uint32_t(5)); }); });
(void)({ const Value t267697 = q2_105999; ({ const Value t267698[] = {p_105997, t_105998, TX(3169), Value(3.2), made(SHAPE(551), {(equal(get(q2_105999, NM(919), SITE(176912)), TX(3230)) ? TX(1111) : (equal(get(q2_105999, NM(919), SITE(176911)), TX(2783)) ? TX(792) : TX(941)))})}; invoke(t267697, NM(1977), SITE(176913), t267698, uint32_t(5)); }); });
(void)({ const Value t267699 = q2_105999; ({ const Value t267700[] = {p_105997, t_105998, TX(14645), Value(3.5), made(SHAPE(1288), {Value((-1.0)), TX(762)})}; invoke(t267699, NM(1977), SITE(176914), t267700, uint32_t(5)); }); });
(void)({ const Value t267701 = q2_105999; ({ const Value t267702[] = {p_105997, t_105998, TX(2885), Value(4.55), ((equal(get(q2_105999, NM(919), SITE(176915)), TX(38)) || equal(get(q2_105999, NM(919), SITE(176916)), TX(8484))) ? made(SHAPE(1288), {Value((-1.0)), TX(60)}) : made(SHAPE(1606), {Value((-1.0)), TX(674), TX(623)}))}; invoke(t267701, NM(1977), SITE(176917), t267702, uint32_t(5)); }); });
(void)({ const Value t267703 = q2_105999; ({ const Value t267704[] = {p_105997, t_105998, TX(2973), Value(3.1), made(SHAPE(551), {TX(60)})}; invoke(t267703, NM(1977), SITE(176918), t267704, uint32_t(5)); }); });
if (truthy(({ const Value t267705 = q2_105999; ({ const Value t267706[] = {TX(17614), TX(8782)}; invoke(t267705, NM(4018), SITE(176919), t267706, uint32_t(2)); }); }))) {
{
(void)({ const Value t267707 = p_105997; ({ const Value t267708[] = {Value(3.98), Value(2.02), Value(0.34), Value(0.05), TX(17303)}; invoke(t267707, NM(126), SITE(176920), t267708, uint32_t(5)); }); });
for (Walk t267709(listed({Value(4.03), Value(4.15), Value(4.27)})); t267709.next();) { Value x_106001 = t267709.now();
(void)({ const Value t267710 = p_105997; ({ const Value t267711[] = {listed({listed({x_106001, Value(2.02)}), listed({x_106001, Value(1.97)}), listed({add(x_106001, Value(0.02)), Value(1.95)})}), TX(1636), Value(0.014)}; invoke(t267710, NM(183), SITE(176921), t267711, uint32_t(3)); }); });
}
}
}
(void)({ const Value t267712 = q2_105999; ({ const Value t267713[] = {p_105997, t_105998, TX(14385), Value(5.3), made(SHAPE(1288), {Value((-1.0)), ({ const Value t267715 = ({ Value t267714 = made(SHAPE(2771), {TX(816), TX(988), TX(792), TX(731)}); element(t267714, get(q2_105999, NM(919), SITE(176922))); }); truthy(t267715) ? t267715 : TX(941); })})}; invoke(t267712, NM(1977), SITE(176923), t267713, uint32_t(5)); }); });
return undefined;
}
// tapetwo 169668
Value w20345(const Call& c) { (void)c;      
return made(SHAPE(1041), {Value(5.4), Value(0.55), listed({Value(168.0), Value(152.0), Value(160.0)}), listed({listed({Value(4.4), Value(1.2), Value(3.0), Value(2.0), listed({Value(255.0), Value(214.0), Value(170.0)}), Value(0.3)})}), listed({listed({Value(1.0), TX(4727), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w20346, "back", 3, {}, 2)), Value(function(w20347, "live", 3, {}, 2))});
}
// back 170098
Value w20423(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_106287 = c.fn->held_()[0];  Value p_106288 = c[0]; Value w_106289 = c[1]; Value h4_106290 = c[2]; 
(void)({ const Value t268665[] = {p_106288, w_106289, h4_106290, ({ Obj* t268666 = object(3); copyInto(t268666, G.NIGHTFIELD_5510); t268666->put(NM(2300), Value(0.9)); t268666->put(NM(2301), Value(0.26)); Value{t268666}; })}; call(G.strip3_5505, undefined, t268665, uint32_t(4)); });
(void)({ const Value t268667[] = {p_106288, Value((-0.1)), Value(2.4), Value(0.42), made(SHAPE(1037), {Value(!truthy(({ Value t268669; t268669 = ({ const Value t268671 = ({ const Value t268670 = get(q2_106287, NM(302), SITE(177348)); if (t268670.none()) goto L268668; get(t268670, NM(181), SITE(177349)); }); if (t268671.none()) goto L268668; get(t268671, NM(74), SITE(177350)); }); L268668: t268669; })))})}; call(G.rail2_5481, undefined, t268667, uint32_t(5)); });
(void)({ const Value t268672[] = {p_106288, Value(3.05), Value(0.02), Value(0.4)}; call(G.flagline_5483, undefined, t268672, uint32_t(4)); });
for (Walk t268673(listed({Value(3.0), Value(3.22)})); t268673.next();) { Value a2_106291 = t268673.now();
(void)({ const Value t268674[] = {p_106288, a2_106291, Value(0.0), Value(0.0)}; call(G.hole4_5491, undefined, t268674, uint32_t(4)); });
}
return undefined;
}
// function 170536
Value w20492(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_106495 = c.fn->held_()[0];  Value p_106496 = c[0]; Value w_106497 = c[1]; Value h4_106498 = c[2]; 
(void)({ const Value t269209[] = {p_106496, w_106497, h4_106498, ({ Obj* t269210 = object(3); t269210->put(NM(8), Value(0.3)); t269210->put(NM(135), Value(0.34)); copyInto(t269210, (equal(get(q2_106495, NM(919), SITE(177599)), TX(2957)) ? made(SHAPE(2828), {listed({TX(17855), TX(17856)}), TX(17857)}) : made(SHAPE(2829), {listed({TX(17858), TX(17859)}), listed({TX(17860), TX(17861)}), TX(17862), TX(17863), TX(17864), listed({Value(0.86), Value(0.1)})}))); Value{t269210}; })}; call(G.FAR13_5519, undefined, t269209, uint32_t(4)); });
return undefined;
}
// live 170879
Value w20567(const Call& c) { Globals& G = *now_; (void)c;     Value p_106734 = c[0]; Value t_106735 = c[1]; Value q3_106736 = c[2]; 
(void)({ double t269799 = (num(({ const Value t269798[] = {q3_106736, Value(1.2)}; call(G.pit2_5515, undefined, t269798, uint32_t(2)); })) - 0.02); f5985(p_106734, TX(17973), 0.44, Value(t269799), 1.2, made(SHAPE(2844), {t_106735, TX(2111), TX(2724), Value(0.16), TX(4652), Value(1.0), Value(1.0)})); });
(void)({ Value t269801 = ({ const Value t269800[] = {q3_106736, Value(1.2)}; call(G.pit2_5515, undefined, t269800, uint32_t(2)); }); f5985(p_106734, TX(36), 1.56, t269801, 1.2, made(SHAPE(2845), {t_106735, TX(4693), Value((-1.0)), TX(4531), Value(0.6), Value(0.6)})); });
for (Walk t269802(listed({Value(0.05), Value(0.15), Value(0.25)})); t269802.next();) { Value b_106737 = t269802.now();
(void)({ const Value t269803 = p_106734; ({ const Value t269804[] = {listed({listed({Value((-0.1)), Value((num(get(q3_106736, NM(200), SITE(177873))) * num(b_106737)))}), listed({Value(2.2), Value((num(get(q3_106736, NM(200), SITE(177874))) * num(b_106737)))})}), TX(4044), Value(0.022)}; invoke(t269803, NM(255), SITE(177875), t269804, uint32_t(3)); }); });
}
(void)({ const Value t269805 = p_106734; ({ const Value t269806[] = {listed({listed({Value(0.06), Value((num(get(q3_106736, NM(200), SITE(177876))) * 0.05))}), listed({Value(1.94), Value((num(get(q3_106736, NM(200), SITE(177877))) * 0.25))})}), TX(1697), Value(0.018)}; invoke(t269805, NM(255), SITE(177878), t269806, uint32_t(3)); }); });
for (Walk t269807(listed({Value(0.04), Value(1.96)})); t269807.next();) { Value a2_106738 = t269807.now();
(void)({ const Value t269808 = p_106734; ({ const Value t269809[] = {listed({listed({a2_106738, Value((-0.1))}), listed({a2_106738, Value((num(get(q3_106736, NM(200), SITE(177879))) * 0.3))})}), TX(4163), Value(0.036)}; invoke(t269808, NM(255), SITE(177880), t269809, uint32_t(3)); }); });
}
(void)({ const Value t269810 = TX(17974); set(get(p_106734, NM(7), SITE(177881)), NM(25), t269810, SITE(177882)); t269810; });
(void)({ const Value t269811 = get(p_106734, NM(7), SITE(177883)); ({ const Value t269812[] = {Value((-0.1)), Value((-0.1)), Value(2.3), add(get(q3_106736, NM(200), SITE(177884)), Value(0.3))}; invoke(t269811, NM(44), SITE(177885), t269812, uint32_t(4)); }); });
return undefined;
}
// function 171112
Value w20614(const Call& c) { Globals& G = *now_; (void)c;     Value p_106880 = c[0]; Value w_106881 = c[1]; Value h4_106882 = c[2]; 
(void)({ const Value t270163[] = {p_106880, w_106881, h4_106882, made(SHAPE(2700), {Value(0.4)})}; call(G.FAR13_5519, undefined, t270163, uint32_t(4)); });
for (Walk t270164(listed({listed({TX(2885), Value(0.1), made(SHAPE(551), {TX(941)})}), listed({TX(3315), Value(0.3), made(SHAPE(1806), {TX(18019), TX(18020), TX(18021)})}), listed({TX(2886), Value(0.5), made(SHAPE(551), {TX(941)})}), listed({TX(14645), Value(0.7), made(SHAPE(149), {Value(0.86)})}), listed({TX(3315), Value(0.87), made(SHAPE(2849), {TX(18022), TX(18023), TX(16620), Value(1.0), Value(0.7)})}), listed({TX(14385), Value(1.05), made(SHAPE(551), {TX(4693)})}), listed({TX(3315), Value(1.23), made(SHAPE(398), {TX(18024), TX(18025), TX(18026), TX(17455)})}), listed({TX(14551), Value(1.41), Value(object())}), listed({TX(2973), Value(1.6), made(SHAPE(551), {TX(941)})}), listed({TX(3315), Value(1.8), made(SHAPE(2850), {TX(18027), TX(18028), Value(1.0), TX(17278)})}), listed({TX(3315), Value(2.0), made(SHAPE(1806), {TX(18029), TX(18030), TX(4473)})})})); t270164.next();) { const Value t270165 = listOf(t270164.now()); Value who4_106883 = element(t270165, 0.0); Value a2_106884 = element(t270165, 1.0); Value o_106885 = element(t270165, 2.0);
(void)({ const Value t270166 = p_106880; ({ const Value t270167[] = {a2_106884, Value((num(h4_106882) * 0.225)), Value(function(w20615, "", 1, {who4_106883, a2_106884, o_106885}, 2)), Value(0.0), Value(0.235)}; invoke(t270166, NM(431), SITE(178045), t270167, uint32_t(5)); }); });
}
(void)({ const Value t270168 = p_106880; ({ const Value t270169[] = {Value((-0.1)), Value((num(h4_106882) * 0.2)), add(w_106881, Value(0.2)), Value((num(h4_106882) * 0.4)), TX(18031), Value(0.0)}; invoke(t270168, NM(126), SITE(178046), t270169, uint32_t(6)); }); });
(void)({ const Value t270170 = p_106880; ({ const Value t270171[] = {Value((-0.1)), Value((num(h4_106882) * 0.2)), add(w_106881, Value(0.2)), Value((num(h4_106882) * 0.12)), TX(17282), Value(0.0)}; invoke(t270170, NM(126), SITE(178047), t270171, uint32_t(6)); }); });
return undefined;
}
// constructor 171491
Value w20680(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_107086 = c[0]; Value app_107087 = c[1]; 
(void)({ const Value t270689 = el2_107086; set(self, NM(324), t270689, SITE(178429)); t270689; });
(void)({ const Value t270690 = app_107087; set(self, NM(3527), t270690, SITE(178430)); t270690; });
Value h4_107088 = get(app_107087, NM(230), SITE(178431)); Value b_107089 = ({ const Value t270693 = ({ const Value t270691 = global(NM(5), SITE(178432)); ({ const Value t270692[] = {TX(16844)}; invoke(t270691, NM(39), SITE(178433), t270692, uint32_t(1)); }); }); set(self, NM(82), t270693, SITE(178434)); t270693; });
(void)({ const Value t270694 = h4_107088; set(self, NM(182), t270694, SITE(178435)); t270694; });
(void)({ const Value t270695 = TX(18063); set(b_107089, NM(2347), t270695, SITE(178436)); t270695; });
(void)({ const Value t270696 = TX(18064); set(b_107089, NM(2351), t270696, SITE(178437)); t270696; });
(void)({ const Value t270698 = ({ const Value t270697[] = {app_107087, TX(18065), Value(0.62)}; construct(G.StoryArt_5533, t270697, uint32_t(3)); }); set(self, NM(1393), t270698, SITE(178438)); t270698; });
(void)({ const double t270699 = (-1.0); set(get(get(self, NM(1393), SITE(178439)), NM(82), SITE(178440)), NM(4025), Value(t270699), SITE(178441)); t270699; });
(void)({ const Value t270700 = b_107089; ({ const Value t270701[] = {get(get(self, NM(1393), SITE(178442)), NM(82), SITE(178443))}; invoke(t270700, NM(2346), SITE(178444), t270701, uint32_t(1)); }); });
(void)({ const Value t270703 = ({ const Value t270702[] = {app_107087, TX(18066), Value(0.4)}; construct(G.StoryArt_5533, t270702, uint32_t(3)); }); set(self, NM(3829), t270703, SITE(178445)); t270703; });
(void)({ const bool t270704 = true; set(get(self, NM(3829), SITE(178446)), NM(1729), Value(t270704), SITE(178447)); t270704; });
(void)({ const Value t270707 = ({ const Value t270705 = b_107089; ({ const Value t270706[] = {TX(13432)}; invoke(t270705, NM(2369), SITE(178448), t270706, uint32_t(1)); }); }); set(self, NM(1939), t270707, SITE(178449)); t270707; });
(void)({ const Value t270710 = ({ const Value t270708 = b_107089; ({ const Value t270709[] = {TX(18067)}; invoke(t270708, NM(2369), SITE(178450), t270709, uint32_t(1)); }); }); set(self, NM(2088), t270710, SITE(178451)); t270710; });
(void)({ const Value t270713 = ({ const Value t270711 = b_107089; ({ const Value t270712[] = {TX(18068)}; invoke(t270711, NM(2369), SITE(178452), t270712, uint32_t(1)); }); }); set(self, NM(188), t270713, SITE(178453)); t270713; });
(void)({ const Value t270716 = ({ const Value t270714 = b_107089; ({ const Value t270715[] = {TX(18069)}; invoke(t270714, NM(2369), SITE(178454), t270715, uint32_t(1)); }); }); set(self, NM(7), t270716, SITE(178455)); t270716; });
(void)({ const Value t270717 = b_107089; ({ const Value t270718[] = {TX(4408), Value(function(w20681, "", 1, {self}, 2))}; invoke(t270717, NM(2354), SITE(178456), t270718, uint32_t(2)); }); });
return self;
}
// close 171659
Value w20704(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(101), SITE(178744)))) {
return undefined;
}
(void)({ const bool t270962 = false; set(self, NM(101), Value(t270962), SITE(178745)); t270962; });
(void)({ Value t270964; t270964 = ({ const Value t270965 = get(get(self, NM(3527), SITE(178746)), NM(902), SITE(178747)); if (t270965.none()) goto L270963; invoke(t270965, NM(3968), SITE(178748), nullptr, uint32_t(0)); }); L270963: t270964; });
(void)({ Value t270967; t270967 = ({ const Value t270968 = get(get(self, NM(3527), SITE(178749)), NM(2158), SITE(178750)); if (t270968.none()) goto L270966; invoke(t270968, NM(944), SITE(178751), nullptr, uint32_t(0)); }); L270966: t270967; });
(void)({ const Value t270969 = get(get(self, NM(324), SITE(178752)), NM(18), SITE(178753)); ({ const Value t270970[] = {TX(18080)}; invoke(t270969, NM(2375), SITE(178754), t270970, uint32_t(1)); }); });
(void)({ const Value t270971 = get(self, NM(82), SITE(178755)); invoke(t270971, NM(2375), SITE(178756), nullptr, uint32_t(0)); });
(void)({ Value t270973; t270973 = ({ const Value t270974 = get(self, NM(3527), SITE(178757)); const Value t270975 = get(t270974, NM(2274), SITE(178758)); if (t270975.none()) goto L270972; ({ const Value t270976[] = {get(self, NM(2340), SITE(178759))}; call(t270975, t270974, t270976, uint32_t(1)); }); }); L270972: t270973; });
return undefined;
}
// box10 172311
Value w20858(const Call& c) { (void)c;   const Value on13_107438 = c.fn->held_()[0];  Value x_107442 = c[0]; const Value t272217 = listOf(c[1]); Value y_107443 = element(t272217, 0.0); Value hh_107444 = element(t272217, 1.0); Value id_107445 = c[2]; Value t_107446 = c[3]; 
return glue({TX(4876), x_107442, TX(4877), y_107443, TX(18300), hh_107444, TX(18301), (truthy(({ const Value t272225 = on13_107438; ({ const Value t272226[] = {id_107445}; invoke(t272225, NM(277), SITE(180071), t272226, uint32_t(1)); }); })) ? TX(2415) : (truthy(({ const Value t272224 = ({ const Value t272220 = ({ const Value t272218 = on13_107438; ({ const Value t272219[] = {TX(2489)}; invoke(t272218, NM(277), SITE(180069), t272219, uint32_t(1)); }); }); !truthy(t272220) ? t272220 : Value(equal(id_107445, TX(572))); }); truthy(t272224) ? t272224 : ({ const Value t272223 = ({ const Value t272221 = on13_107438; ({ const Value t272222[] = {TX(5767)}; invoke(t272221, NM(277), SITE(180070), t272222, uint32_t(1)); }); }); !truthy(t272223) ? t272223 : Value(equal(id_107445, TX(2386))); }); })) ? TX(3235) : TX(2))), TX(4880), (truthy(t_107446) ? glue({TX(18302), add(x_107442, Value(15.0)), TX(4877), add(add(y_107443, Value((num(hh_107444) / 2.0))), Value(3.0)), TX(4840), (truthy(({ const Value t272227 = on13_107438; ({ const Value t272228[] = {id_107445}; invoke(t272227, NM(277), SITE(180072), t272228, uint32_t(1)); }); })) ? TX(2415) : TX(2)), TX(4798), t_107446, TX(18303)}) : TX(2))});
}
// function 172491
Value w20928(const Call& c) { (void)c;     Value r_107582 = c[0]; 
return ({ const Value t272700 = r_107582; invoke(t272700, NM(1216), SITE(180546), nullptr, uint32_t(0)); });
}
// function 172855
Value w20971(const Call& c) { Globals& G = *now_; (void)c;   const Value g_107628 = c.fn->held_()[0]; const Value k_107629 = c.fn->held_()[1];  Value __107630 = c[0]; Value n3_107631 = c[1]; 
return ({ const Value t272873[] = {g_107628, Value((num(n3_107631) * num(k_107629)))}; call(G.along2_4364, undefined, t272873, uint32_t(2)); });
}
// function 173351
Value w21000(const Call& c) { (void)c;   Box* id_107681 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value out10_107679 = c.fn->held_()[1]; const Value n3_107693 = c.fn->held_()[2]; Box* gone2_107683 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value can5_107680 = c.fn->held_()[4]; const Value el2_107676 = c.fn->held_()[5]; const Value up6_107678 = c.fn->held_()[6];  Value e_107694 = c[0]; 
if (({ Value t273260 = get(e_107694, NM(2358), SITE(181068)); equal(t273260, id_107681->v); })) {
{
if (truthy(({ const Value t273263 = ({ const Value t273262 = ({ const Value t273261 = out10_107679; !truthy(t273261) ? t273261 : Value(equal(n3_107693, TX(4813))); }); !truthy(t273262) ? t273262 : Value(!truthy(gone2_107683->v)); }); !truthy(t273263) ? t273263 : call(can5_107680, undefined, nullptr, uint32_t(0)); }))) {
(void)f20996(true, gone2_107683, el2_107676, out10_107679);
}
(void)(id_107681->v = null);
(void)({ const Value t273264 = get(el2_107676, NM(18), SITE(181069)); ({ const Value t273265[] = {TX(2958)}; invoke(t273264, NM(2375), SITE(181070), t273265, uint32_t(1)); }); });
if (!truthy(gone2_107683->v)) {
(void)({ Value t273267; t273267 = ({ const Value t273268 = up6_107678; if (t273268.none()) goto L273266; call(t273268, undefined, nullptr, uint32_t(0)); }); L273266: t273267; });
}
}
}
return undefined;
}
// pull 173630
Value w21031(const Call& c) { Globals& G = *now_; (void)c;     Value v_107728 = c[0]; 
(void)(G.drawn_5695 = v_107728);
if ((less(v_107728, Value(0.3), 1) && !G.pulled_5678)) {
{
(void)(G.pulled_5678 = true);
(void)(G.handAt_5674 = ({ const Value t273465 = global(NM(1028), SITE(181310)); invoke(t273465, NM(939), SITE(181311), nullptr, uint32_t(0)); }));
(void)(G.wasSet_5679 = G.handOn_5673);
}
} else {
if ((less(v_107728, Value(0.3), 2) && G.pulled_5678)) {
{
(void)(G.pulled_5678 = false);
if ((G.handSelf_5676 && !truthy(G.wasSet_5679))) {
return undefined;
}
(void)(G.handSelf_5676 = false);
}
}
}
if (truthy(({ const bool t273466 = G.handSelf_5676; !t273466 ? Value(t273466) : G.handOn_5673; }))) {
return undefined;
}
(void)(G.handOn_5673 = Value(less(v_107728, Value(0.0), 1)));
(void)({ const Value t273467 = G.host3_5565; ({ const Value t273468[] = {TX(2732), made(SHAPE(1052), {Value(70.0), v_107728})}; invoke(t273467, NM(2318), SITE(181312), t273468, uint32_t(2)); }); });
return undefined;
}
// flatWay 174210
Value w21132(const Call& c) { (void)c;      
return Value(less(global(NM(10), SITE(181710)), Value(520.0), 2));
}
// distance 174217
Value w21138(const Call& c) { Globals& G = *now_; (void)c;     Value name_107816 = c[0]; 
return ((!looseEqual(({ Value t273906; t273906 = ({ const Value t273907 = G.place8_5587; if (t273907.none()) goto L273905; get(t273907, NM(295), SITE(181731)); }); L273905: t273906; }), null) && equal(get(G.S36_5584, NM(1019), SITE(181732)), TX(38))) ? glue({TX(18525), name_107816, TX(18526), get(({ Value t273899 = G.DIST2_24; element(t273899, get(G.place8_5587, NM(295), SITE(181725))); }), NM(64), SITE(181726)), TX(2762), (truthy(get(G.place8_5587, NM(3775), SITE(181727))) ? TX(18527) : TX(18528)), TX(18234)}) : ({ const Value t273900[] = {TX(2440), name_107816, ({ const Value t273903 = ({ const Value t273901 = G.DIST2_24; ({ const Value t273902[] = {Value(0.0), Value(G.SHORT_25)}; invoke(t273901, NM(211), SITE(181728), t273902, uint32_t(2)); }); }); ({ const Value t273904[] = {Value(function(w21139, "", 1, {}, 2))}; invoke(t273903, NM(16), SITE(181729), t273904, uint32_t(1)); }); }), get(G.S36_5584, NM(1337), SITE(181730))}; call(G.ask_5792, undefined, t273900, uint32_t(4)); }));
}
// sky 174247
Value w21161(const Call& c) { Globals& G = *now_; (void)c;      
Value q2_107849 = get(G.tour_5829, NM(179), SITE(181900)); bool own8_107850 = ({ Value t274054 = get(q2_107849, NM(410), SITE(181901)); equal(t274054, Value(G.MINE_1445)); });
return glue({(truthy(({ Value t274056; t274056 = get(({ const Value t274057 = get(G.tour_5829, NM(119), SITE(181902)); if (t274057.none()) goto L274055; get(t274057, NM(78), SITE(181903)); }), NM(848), SITE(181904)); L274055: t274056; })) ? TX(18544) : TX(2)), ({ const Value t274058[] = {TX(18548), TX(18549), G.HOURS2_4528, get(q2_107849, NM(102), SITE(181905)), TX(18636)}; call(G.ask_5792, undefined, t274058, uint32_t(5)); }), (looseEqual(get(G.tour_5829, NM(102), SITE(181908)), null) ? TX(2) : ({ const Value t274059[] = {TX(18637), TX(18638), Value(num(({ const Value t274060 = Value(Jmod(num(get(G.tour_5829, NM(102), SITE(181906))), 24.0)); ({ const Value t274061[] = {Value(1.0)}; invoke(t274060, NM(174), SITE(181907), t274061, uint32_t(1)); }); }))), Value(23.9)}; call(G.slide3_5796, undefined, t274059, uint32_t(4)); })), ({ const Value t274062[] = {TX(18639), TX(18640), G.PACES_4529, get(q2_107849, NM(480), SITE(181909))}; call(G.ask_5792, undefined, t274062, uint32_t(4)); }), ({ const Value t274063[] = {TX(18545), TX(18546), G.SKIES2_4530, get(q2_107849, NM(410), SITE(181910)), ({ const Value t274067 = ({ Value t274065; t274065 = ({ const Value t274066 = get(G.tour_5829, NM(2242), SITE(181911)); if (t274066.none()) goto L274064; get(t274066, NM(48), SITE(181912)); }); L274064: t274065; }); truthy(t274067) ? t274067 : TX(2); })}; call(G.ask_5792, undefined, t274063, uint32_t(5)); }), TX(18614), (own8_107850 ? glue({({ const Value t274068[] = {TX(18641), TX(18642), get(q2_107849, NM(847), SITE(181913)), Value(1.0)}; call(G.slide3_5796, undefined, t274068, uint32_t(4)); }), ({ const Value t274069[] = {TX(18643), TX(6943), get(q2_107849, NM(103), SITE(181914)), Value(1.0), TX(18644)}; call(G.slide3_5796, undefined, t274069, uint32_t(5)); }), ({ const Value t274070[] = {TX(18645), TX(18646), get(q2_107849, NM(1147), SITE(181915)), Value(1.0)}; call(G.slide3_5796, undefined, t274070, uint32_t(4)); }), ({ const Value t274071[] = {TX(18647), TX(18648), get(q2_107849, NM(273), SITE(181916)), Value(1.0)}; call(G.slide3_5796, undefined, t274071, uint32_t(4)); }), ({ const Value t274072[] = {TX(18649), TX(14217), get(q2_107849, NM(1181), SITE(181917)), Value(1.0)}; call(G.slide3_5796, undefined, t274072, uint32_t(4)); })}) : TX(18650)), TX(18614), ({ const Value t274073[] = {TX(18651), TX(18652), ({ const Value t274074 = G.KINDS__1447; ({ const Value t274075[] = {Value(function(w21162, "", 1, {}, 2))}; invoke(t274074, NM(16), SITE(181918), t274075, uint32_t(1)); }); }), get(q2_107849, NM(321), SITE(181919)), TX(18653)}; call(G.ask_5792, undefined, t274073, uint32_t(5)); }), ({ const Value t274076[] = {TX(18654), TX(18655), G.SEASONS_4531, get(q2_107849, NM(1346), SITE(181920)), TX(18656)}; call(G.ask_5792, undefined, t274076, uint32_t(5)); })});
}
// function 174317
Value w21199(const Call& c) { (void)c;   const Value o_107912 = c.fn->held_()[0];  Value k_107914 = c[0]; 
return listed({k_107914, element(o_107912, k_107914)});
}
// function 174613
Value w21244(const Call& c) { Globals& G = *now_; (void)c;     Value e_107959 = c[0]; 
if (equal(get(get(e_107959, NM(3549), SITE(182412)), NM(49), SITE(182413)), TX(18903))) {
{
(void)({ const Value t274654 = G.drivers_4341; ({ const Value t274655[] = {get(get(e_107959, NM(3549), SITE(182414)), NM(495), SITE(182415))}; invoke(t274654, NM(4068), SITE(182416), t274655, uint32_t(1)); }); });
(void)f6063();
(void)f6061(G.sheet9_5780, Value(true));
}
}
return undefined;
}
// function 174631
Value w21250(const Call& c) { Globals& G = *now_; (void)c;      
Value b_107960 = ({ const Value t274657 = G.shEl_5783; ({ const Value t274658[] = {TX(18904)}; invoke(t274657, NM(2369), SITE(182417), t274658, uint32_t(1)); }); });
if (truthy(({ const Value t274660 = b_107960; !truthy(t274660) ? t274660 : ({ Value t274659 = G.isStd_5822; element(t274659, G.sheet9_5780); }); }))) {
(void)({ const Value t274663 = ({ const Value t274661 = G.isStd_5822; const Value t274662 = element(t274661, G.sheet9_5780); call(t274662, t274661, nullptr, uint32_t(0)); }); set(b_107960, NM(2389), t274663, SITE(182418)); t274663; });
}
return undefined;
}
// first2 174936
Value w21308(const Call& c) { Globals& G = *now_; (void)c;      
Value l_108000 = call(G.things19_5843, undefined, nullptr, uint32_t(0));
return ({ const Value t274844 = ({ const Value t274842 = l_108000; ({ const Value t274843[] = {Value(function(w21309, "", 1, {}, 2))}; invoke(t274842, NM(355), SITE(182577), t274843, uint32_t(1)); }); }); truthy(t274844) ? t274844 : element(l_108000, 0.0); });
}
// function 174993
Value w21341(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.aBoost_5855, undefined, nullptr, uint32_t(0));
}
// stuckIn 175226
Value w21369(const Call& c) { Globals& G = *now_; (void)c;     Value g_108049 = c[0]; 
return (truthy(({ const bool t275001 = ((!truthy(g_108049) || !truthy(get(G.S36_5584, NM(1722), SITE(182731)))) || !truthy(get(get(G.S36_5584, NM(2327), SITE(182732)), NM(4056), SITE(182733)))); t275001 ? Value(t275001) : get(get(G.S36_5584, NM(930), SITE(182734)), NM(927), SITE(182735)); })) ? TX(2) : (truthy(({ const bool t275000 = equal(call(G.boxNow_5657, undefined, nullptr, uint32_t(0)), Value(0.0)); t275000 ? Value(t275000) : ({ const Value t274999 = ({ const bool t274998 = equal(call(G.boxNow_5657, undefined, nullptr, uint32_t(0)), Value(1.0)); !t274998 ? Value(t274998) : get(get(G.S36_5584, NM(2327), SITE(182727)), NM(1691), SITE(182728)); }); !truthy(t274999) ? t274999 : Value(!equal(get(get(G.S36_5584, NM(930), SITE(182729)), NM(4077), SITE(182730)), TX(14216))); }); })) ? TX(2) : ((equal(call(G.boxNow_5657, undefined, nullptr, uint32_t(0)), Value(1.0)) || equal(get(get(G.S36_5584, NM(930), SITE(182725)), NM(4077), SITE(182726)), TX(14216))) ? TX(18953) : (less(get(G.S36_5584, NM(1919), SITE(182724)), Value(0.6), 0) ? TX(18954) : TX(2)))));
}
// wake5 175872
Value w21394(const Call& c) { Globals& G = *now_; (void)c;      
if (!G.on12_5889) {
{
(void)(G.on12_5889 = true);
(void)({ const Value t275133[] = {G.go3_5895, Value(0.0)}; call(global(NM(1030), SITE(182886)), undefined, t275133, uint32_t(2)); });
}
}
return undefined;
}
void endOf51() {}
extern const Place PLACES51[] = {{(const void*)f9, "roadshape.js:50 stretches"},
{(const void*)f38, "townfolk.js:37 put6"},
{(const void*)w109, "mould.js:22 moveTo"},
{(const void*)f166, "form.js:23 paint"},
{(const void*)f373, "road.js:31 idOf3"},
{(const void*)w428, "road.js:192 function"},
{(const void*)f456, "roadfine.js:18 wheel"},
{(const void*)f458, "roadfine.js:28 glasses"},
{(const void*)f474, "roadcars.js:75 on13"},
{(const void*)w549, "figure.js:175 function"},
{(const void*)f553, "figure.js:184 head"},
{(const void*)f698, "fauna.js:280 edge5"},
{(const void*)f808, "roadstop.js:33 H6"},
{(const void*)g1055, "stationlocal.js:142 function"}, {(const void*)w1055, "stationlocal.js:142 function"},
{(const void*)w1175, "stationwild.js:47 function"},
{(const void*)g1180, "stationwild.js:50 function"}, {(const void*)w1180, "stationwild.js:50 function"},
{(const void*)w1213, "stationwild.js:59 function"},
{(const void*)g1258, "stationrest.js:50 function"}, {(const void*)w1258, "stationrest.js:50 function"},
{(const void*)g1276, "stationrest.js:58 function"}, {(const void*)w1276, "stationrest.js:58 function"},
{(const void*)w1627, "carart.js:1301 function"},
{(const void*)f1733, "clouds.js:204 high4"},
{(const void*)w1890, "roadpaint.js:69 function"},
{(const void*)f2092, "roadview.js:491 put6"}, {(const void*)w2092, "roadview.js:491 put6"},
{(const void*)f2392, "tow.js:8 joint2"},
{(const void*)w2450, "nevadaview.js:321 X"},
{(const void*)f2461, "nevadaland.js:46 put6"},
{(const void*)w2545, "nevadacanyon.js:39 function"},
{(const void*)f2679, "stalls.js:46 smoke3"},
{(const void*)f2817, "asiaplaces.js:110 block4"},
{(const void*)f2949, "floridaplaces.js:56 r"},
{(const void*)w2976, "floridaplaces.js:116 function"},
{(const void*)f2990, "floridacity.js:27 park2"},
{(const void*)w3008, "moonlock.js:48 function"},
{(const void*)f3057, "mooncity.js:45 frame"},
{(const void*)f3084, "mooncity.js:95 P14"}, {(const void*)w3084, "mooncity.js:95 P14"},
{(const void*)f3122, "mooncity.js:116 t"},
{(const void*)f3157, "mooncity.js:151 rock3"},
{(const void*)w3230, "mooncity.js:247 mixc"},
{(const void*)f3278, "moonlockview.js:88 locks"},
{(const void*)f3319, "moonrest.js:31 leg3"},
{(const void*)f3400, "japankit.js:169 woods3"},
{(const void*)f3401, "japankit.js:170 wood4"},
{(const void*)w3464, "japantokyo.js:135 function"},
{(const void*)f3518, "japantokyo.js:206 poles"},
{(const void*)f3550, "japantowns.js:22 gate2"},
{(const void*)f3697, "gallery.js:15 F6"},
{(const void*)f3698, "gallery.js:15 at14"},
{(const void*)w3790, "bridges.js:40 function"},
{(const void*)w3834, "sites.js:315 function"},
{(const void*)w3860, "sites.js:342 function"},
{(const void*)w3888, "mend.js:23 function"},
{(const void*)w3894, "mend.js:27 function"},
{(const void*)w3950, "form3.js:82 function"},
{(const void*)f3989, "form3.js:152 P32"},
{(const void*)f4171, "meet.js:47 indoors"},
{(const void*)f4260, "tokyo.js:34 far7"}, {(const void*)w4260, "tokyo.js:34 far7"},
{(const void*)f4270, "tokyo.js:42 r"},
{(const void*)w4340, "skin.js:22 function"},
{(const void*)w4347, "skin.js:29 function"},
{(const void*)f4348, "skin.js:30 big3"},
{(const void*)w4520, "solid.js:131 function"},
{(const void*)w4561, "traffic.js:28 function"},
{(const void*)f4596, "traffic.js:376 stack2"},
{(const void*)f4648, "moonview.js:27 moonFolk"},
{(const void*)w4651, "moonview.js:28 function"},
{(const void*)f4679, "rear.js:58 Y"}, {(const void*)w4679, "rear.js:58 Y"},
{(const void*)w4703, "fork.js:24 function"},
{(const void*)w4741, "carbook.js:18 table10"},
{(const void*)w4885, "builder.js:41 function"},
{(const void*)f5000, "career.js:289 ladderWithout"},
{(const void*)w5053, "career.js:439 function"},
{(const void*)w5236, "shopyard.js:19 function"},
{(const void*)w5457, "shopdrive.js:40 function"},
{(const void*)f5647, "shopshed.js:222 smells"}, {(const void*)w5647, "shopshed.js:222 smells"},
{(const void*)f5671, "shopshed.js:250 x"},
{(const void*)w5753, "shoppaint.js:47 function"},
{(const void*)w5975, "shopfilm.js:52 function"},
{(const void*)w5983, "lastweek.js:19 function"},
{(const void*)w5999, "storyart.js:152 back"},
{(const void*)f6032, "main.js:107 keepBest"},
{(const void*)w6050, "main.js:213 function"},
{(const void*)w6094, "main.js:642 function"},
{(const void*)w6170, "draw.js:114 plan"},
{(const void*)w6171, "draw.js:115 function"},
{(const void*)w6186, "draw.js:168 slim"},
{(const void*)f6259, "dials2.js:10 kmOf"},
{(const void*)w6338, "dials2.js:208 function"},
{(const void*)w6369, "dials2.js:290 function"},
{(const void*)w6433, "dials2.js:432 back"},
{(const void*)f6492, "dials.js:91 rnd5"},
{(const void*)w6558, "dials.js:196 back"},
{(const void*)w6684, "dials.js:433 X"},
{(const void*)w6727, "dials.js:523 function"},
{(const void*)w6806, "clocks.js:181 on"},
{(const void*)w6817, "clocks.js:208 core"},
{(const void*)w6842, "clocks.js:233 mark"},
{(const void*)w6851, "clocks.js:249 function"},
{(const void*)w6885, "clocks.js:340 lit"},
{(const void*)w6962, "noise.js:7 noise"},
{(const void*)w7185, "germanyview.js:89 r"},
{(const void*)f7327, "alpsview.js:72 P14"},
{(const void*)w7340, "alpsview.js:79 function"},
{(const void*)w7394, "alpsview.js:162 race"},
{(const void*)w7702, "roadfine.js:6 line2"},
{(const void*)w7732, "roadcars.js:86 bags"},
{(const void*)w7781, "roadfast.js:20 function"},
{(const void*)w7810, "roadfast.js:77 function"},
{(const void*)w7860, "roadknown.js:7 fresh"},
{(const void*)w7943, "roadhand.js:67 late"},
{(const void*)w7991, "traffic.js:29 function"},
{(const void*)w8117, "figure.js:87 fill"},
{(const void*)w8142, "figure.js:112 scratch"},
{(const void*)w8159, "figure.js:130 creep"},
{(const void*)w8171, "fauna.js:10 function"},
{(const void*)w8240, "roadside.js:31 wet"},
{(const void*)g8331, "stationroom.js:37 sit"}, {(const void*)w8331, "stationroom.js:37 sit"},
{(const void*)w8368, "roadstop.js:115 function"},
{(const void*)w8375, "roadstop.js:126 berth"},
{(const void*)g8430, "stationlocal.js:10 function"}, {(const void*)w8430, "stationlocal.js:10 function"},
{(const void*)w8472, "stationrest.js:32 function"},
{(const void*)g8550, "stationplays.js:107 function"}, {(const void*)w8550, "stationplays.js:107 function"},
{(const void*)w8788, "stationlife.js:262 hat"},
{(const void*)w8844, "africabeasts.js:8 net"},
{(const void*)w8895, "bodylight.js:5 clamp7"},
{(const void*)w8931, "paint.js:106 darkRed"},
{(const void*)w8985, "carart.js:1330 function"},
{(const void*)f9106, "roadage.js:53 by3"},
{(const void*)w9287, "clouds.js:146 work"},
{(const void*)w9377, "wild.js:83 P14"},
{(const void*)w9384, "wild.js:91 function"},
{(const void*)w9469, "weatherview.js:118 wake"},
{(const void*)w9586, "shopthings.js:137 drainer"},
{(const void*)w9622, "shopwrecks.js:79 pen3"},
{(const void*)w9698, "light.js:27 curve"},
{(const void*)w9718, "light.js:160 constructor"},
{(const void*)w9735, "stills.js:23 old"},
{(const void*)f9873, "alpsvillage.js:5 mat5"}, {(const void*)w9873, "alpsvillage.js:5 mat5"},
{(const void*)f9904, "alpsvillage.js:50 h4"},
{(const void*)w9908, "alpsvillage.js:65 overlift"},
{(const void*)w9989, "alpsregions.js:14 species"},
{(const void*)w9993, "alpsregions.js:32 species"},
{(const void*)w10002, "alpsregions.js:44 function"},
{(const void*)w10106, "nevadaview.js:20 neonText"},
{(const void*)w10224, "nevadaview.js:286 stall"},
{(const void*)w10243, "nevadaview.js:340 room"},
{(const void*)w10263, "nevadaland.js:16 slickrock"},
{(const void*)w10302, "nevadaland.js:125 function"},
{(const void*)w10349, "nevadaregions.js:60 species"},
{(const void*)w10383, "nevadasights.js:8 function"},
{(const void*)w10466, "nevadasights.js:104 function"},
{(const void*)w10523, "nevadalittles.js:9 chair"},
{(const void*)w10647, "nevadalittles.js:155 ranger"},
{(const void*)w10930, "africalittles.js:92 photo"},
{(const void*)w10954, "africaview.js:19 baobab"},
{(const void*)w10965, "africaview.js:29 function"},
{(const void*)w10980, "africaview.js:42 farm"},
{(const void*)w10993, "africaview.js:54 function"},
{(const void*)w11033, "africaview.js:161 function"},
{(const void*)w11058, "stalls.js:22 function"},
{(const void*)w11083, "africamarket.js:17 cloth"},
{(const void*)w11122, "africamarket.js:46 fruits"},
{(const void*)w11159, "asiaview.js:33 set6"},
{(const void*)w11258, "asiaview.js:313 petrol"},
{(const void*)w11338, "asiaplaces.js:161 function"},
{(const void*)w11394, "asiaplaces.js:214 function"},
{(const void*)w11461, "africaplaces.js:136 bowl"},
{(const void*)w11610, "africa.js:169 dry"},
{(const void*)w11700, "asia.js:18 function"},
{(const void*)w11803, "floridaview.js:171 marina"},
{(const void*)w11819, "floridaview.js:189 spiraltower"},
{(const void*)w11919, "floridaview.js:352 room"},
{(const void*)w11923, "floridaview.js:353 shade"},
{(const void*)w11952, "floridaplaces.js:40 springs"},
{(const void*)w11983, "floridaplaces.js:165 function"},
{(const void*)w12052, "floridaplaces.js:235 bigdish"},
{(const void*)w12090, "floridaplaces.js:276 son"},
{(const void*)w12102, "floridaplaces.js:290 blackbear"},
{(const void*)w12118, "floridacity.js:10 each3"},
{(const void*)w12326, "moontown.js:43 function"},
{(const void*)w12329, "moontown.js:45 campus"},
{(const void*)w12364, "moontown.js:84 swing"},
{(const void*)f12443, "mooncity.js:127 P14"}, {(const void*)w12443, "mooncity.js:127 P14"},
{(const void*)w12454, "mooncity.js:134 dusty"},
{(const void*)w12483, "moonlockview.js:10 tone"},
{(const void*)w12537, "moonsights.js:15 printer"},
{(const void*)w12568, "moonstation.js:41 function"},
{(const void*)w12636, "dreamview.js:124 bigdome"},
{(const void*)w12686, "japankit.js:11 span4"},
{(const void*)w12850, "japansights.js:78 quay3"},
{(const void*)w12950, "japanlittles.js:19 function"},
{(const void*)w12979, "japanlittles.js:61 function"},
{(const void*)w13129, "japan.js:55 species"},
{(const void*)w13136, "japan.js:83 species"},
{(const void*)w13246, "rails.js:49 bare"},
{(const void*)f13268, "rails.js:90 p"},
{(const void*)w13404, "sites.js:162 build"},
{(const void*)w13416, "sites.js:194 build"},
{(const void*)w13535, "moon.js:32 hill"},
{(const void*)w13588, "moon.js:83 function"},
{(const void*)f13598, "moon.js:92 wr"},
{(const void*)w13714, "moon.js:161 function"},
{(const void*)w13756, "moon.js:201 paint"},
{(const void*)w13807, "form3.js:47 make4"},
{(const void*)w13835, "houses.js:8 function"},
{(const void*)w13851, "meet.js:1 chute"},
{(const void*)w13906, "cast.js:35 function"},
{(const void*)f14000, "scene.js:104 at14"}, {(const void*)w14000, "scene.js:104 at14"},
{(const void*)w14096, "scene.js:177 function"},
{(const void*)f14112, "scene.js:183 S37"},
{(const void*)w14134, "scene.js:214 hang"},
{(const void*)w14188, "scene.js:288 sunned"},
{(const void*)f14217, "scene.js:326 pt"},
{(const void*)w14239, "sky.js:28 reset"},
{(const void*)w14275, "pen.js:29 grad"},
{(const void*)w14276, "pen.js:30 g"},
{(const void*)w14538, "traffic.js:435 back"},
{(const void*)w14643, "traffic.js:619 back"},
{(const void*)w14661, "traffic.js:645 nose"},
{(const void*)w14775, "v12.js:88 draw"},
{(const void*)w14810, "young.js:33 function"},
{(const void*)w15014, "icons.js:441 draw"},
{(const void*)w15026, "icons.js:576 draw"},
{(const void*)w15168, "groupc.js:150 rear"},
{(const void*)w15215, "hoods.js:68 draw"},
{(const void*)f15306, "out.js:60 zz"},
{(const void*)w15406, "moonview.js:7 constructor"},
{(const void*)f15417, "moonview.js:23 face4"},
{(const void*)w15560, "view.js:7 constructor"},
{(const void*)w15576, "view.js:23 spot"},
{(const void*)f15639, "view.js:141 front6"},
{(const void*)f15648, "view.js:151 add10"},
{(const void*)w15788, "cars2.js:63 door"},
{(const void*)w15874, "heat.js:12 function"},
{(const void*)w15885, "scene.js:87 function"},
{(const void*)w15986, "scene.js:397 function"},
{(const void*)f16035, "scene.js:606 T4"},
{(const void*)w16037, "scene.js:608 function"},
{(const void*)w16118, "ride.js:8 constructor"},
{(const void*)w16168, "strip.js:23 function"},
{(const void*)w16230, "profile.js:12 function"},
{(const void*)w16266, "garage.js:44 open"},
{(const void*)w16402, "crowd.js:278 function"},
{(const void*)g16408, "crowd.js:288 loop"}, {(const void*)w16408, "crowd.js:288 loop"},
{(const void*)w16520, "surroundlife.js:112 function"},
{(const void*)w16594, "surroundlife.js:191 function"},
{(const void*)w16600, "surroundlife.js:197 function"},
{(const void*)w16661, "surround.js:50 function"},
{(const void*)w16663, "surround.js:52 function"},
{(const void*)w16766, "surround.js:160 function"},
{(const void*)w16934, "station.js:148 hush"},
{(const void*)w17008, "announcer.js:21 constructor"},
{(const void*)w17017, "announcer.js:27 function"},
{(const void*)w17133, "stage.js:41 helps"},
{(const void*)w17139, "stage.js:60 function"},
{(const void*)f17164, "stage.js:119 pts3"},
{(const void*)w17174, "stage.js:134 one8"},
{(const void*)w17225, "venue.js:61 lay"},
{(const void*)w17242, "venue.js:99 floor"},
{(const void*)f17303, "venue.js:164 seen2"},
{(const void*)w17379, "tour.js:47 news"},
{(const void*)w17686, "story.js:265 lines"},
{(const void*)w17761, "story.js:385 act"},
{(const void*)w17949, "career.js:298 function"},
{(const void*)w17989, "career.js:407 function"},
{(const void*)w18057, "career.js:495 text"},
{(const void*)w18092, "career.js:503 ok"},
{(const void*)w18131, "career.js:562 sell"},
{(const void*)w18291, "career.js:966 function"},
{(const void*)w18304, "career.js:980 function"},
{(const void*)w18338, "career.js:1007 function"},
{(const void*)w18344, "career.js:1009 function"},
{(const void*)w18356, "career.js:1016 function"},
{(const void*)w18403, "career.js:1047 table"},
{(const void*)w18428, "career.js:1065 ctx"},
{(const void*)w18433, "careerrun.js:6 function"},
{(const void*)w18570, "shopcar.js:40 function"},
{(const void*)w18600, "shopmarta.js:45 function"},
{(const void*)w18669, "shopunder.js:43 highFor"},
{(const void*)w18691, "shopollie.js:43 function"},
{(const void*)w18699, "shopollie.js:81 function"},
{(const void*)w18706, "shopollie.js:85 stands3"},
{(const void*)w18772, "shopollie.js:177 function"},
{(const void*)w18849, "shopdrive.js:1 DIM"},
{(const void*)w18851, "shopdrive.js:1 HIGH"},
{(const void*)w18852, "shopdrive.js:1 LIVE"},
{(const void*)w18869, "shopdrive.js:7 hex12"},
{(const void*)w18908, "shophome.js:5 function"},
{(const void*)w18913, "shophome.js:8 function"},
{(const void*)f18943, "shophome.js:77 dim12"},
{(const void*)w18985, "shophome.js:104 things18"},
{(const void*)w19009, "shophome.js:134 function"},
{(const void*)w19046, "shopshed.js:5 on6"},
{(const void*)w19060, "shopshed.js:48 function"},
{(const void*)w19079, "shopshed.js:57 function"},
{(const void*)w19166, "shopshed.js:211 fumes2"},
{(const void*)w19217, "shoplife.js:20 view"},
{(const void*)w19283, "shoplife.js:37 function"},
{(const void*)w19308, "shoplife.js:46 at"},
{(const void*)w19320, "shoplife.js:49 at"},
{(const void*)w19461, "shop.js:59 function"},
{(const void*)w19480, "shop.js:83 hang"},
{(const void*)w19644, "shopbig.js:60 at"},
{(const void*)w19708, "firstplaces.js:36 live"},
{(const void*)f19770, "firstplaces.js:144 shop2"},
{(const void*)w19906, "tin.js:14 heapOf"},
{(const void*)w19930, "tin.js:58 arm"},
{(const void*)f19984, "lastweek.js:51 make6"},
{(const void*)w20047, "weekcard.js:66 live"},
{(const void*)w20090, "weekcard.js:110 cash"},
{(const void*)w20181, "weekcard.js:170 function"},
{(const void*)w20188, "weekcard.js:175 function"},
{(const void*)w20219, "weekcard.js:191 function"},
{(const void*)w20297, "storyart.js:63 live"},
{(const void*)w20345, "storyart.js:95 tapetwo"},
{(const void*)w20423, "storyart.js:132 back"},
{(const void*)w20492, "storyart.js:175 function"},
{(const void*)w20567, "storyart.js:202 live"},
{(const void*)w20614, "storyart.js:218 function"},
{(const void*)w20680, "storyview.js:26 constructor"},
{(const void*)w20704, "storyview.js:67 close"},
{(const void*)w20858, "careerview.js:228 box10"},
{(const void*)w20928, "main.js:20 function"},
{(const void*)w20971, "main.js:111 function"},
{(const void*)w21000, "main.js:224 function"},
{(const void*)w21031, "main.js:268 pull"},
{(const void*)w21132, "main.js:353 flatWay"},
{(const void*)w21138, "main.js:354 distance"},
{(const void*)w21161, "main.js:371 sky"},
{(const void*)w21199, "main.js:404 function"},
{(const void*)w21244, "main.js:443 function"},
{(const void*)w21250, "main.js:448 function"},
{(const void*)w21308, "main.js:494 first2"},
{(const void*)w21341, "main.js:501 function"},
{(const void*)w21369, "main.js:544 stuckIn"},
{(const void*)w21394, "makerwork.js:4 wake5"},
{(const void*)endOf51, nullptr}};
extern const size_t PLACED51 = sizeof PLACES51 / sizeof(Place);
