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
// function 9382
Value w45(const Call& c) { (void)c;   const double X_7317 = num(c.fn->held_()[0]);  Value t_7326 = c[0]; 
return Value((less(Value(X_7317), add(get(t_7326, NM(95), SITE(332)), Value(5.0)), 1) && (X_7317 < (num(get(t_7326, NM(96), SITE(333))) - 5.0))));
}
// function 10016
Value w87(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_7603 = c.fn->held_()[0]; const Value sh3_7601 = c.fn->held_()[1]; const Value all6_7605 = c.fn->held_()[2]; const Value name_7600 = c.fn->held_()[3];  Value l_7620 = c[0]; 
return Value(((less(lengthOf(l_7620, SITE(661)), Value(4.0), 1) && !f86(l_7620, sh3_7601, all6_7605, name_7600, kind3_7603)) && ({ Value t917 = ({ const Value t916[] = {l_7620}; call(G.round_373, undefined, t916, uint32_t(1)); }); less(t917, Value((equal(kind3_7603, TX(93)) ? 0.014 : 0.034)), 1); })));
}
// line 10860
Value f165(Value x_8236, Value y_8237) { Globals& G = *now_; 
if (!G.has_421) {
{
(void)(G.has_421 = true);
(void)(G.ax_423 = x_8236);
(void)(G.ay_424 = y_8237);
(void)({ const Value t1780 = get(G.P2_406, NM(165), SITE(1141)); ({ const Value t1781[] = {G.c_408, x_8236, y_8237}; invoke(t1780, NM(226), SITE(1142), t1781, uint32_t(3)); }); });
return undefined;
}
}
double u_8238 = (num(x_8236) - num(G.ax_423)); double v_8239 = (num(y_8237) - num(G.ay_424)); double d_8240 = ({ double t1784 = ({ double t1782 = u_8238; (t1782 * u_8238); }); (t1784 + ({ double t1783 = v_8239; (t1783 * v_8239); })); });
if (((G.held_422 && !G.open_432) && ((({ double t1785 = d_8240; (t1785 < G.far_431); }) || (({ double t1788 = ({ double t1786 = G.lx_427; (t1786 * v_8239); }); (t1788 - ({ double t1787 = G.ly_428; (t1787 * u_8238); })); }) < 0.0)) || (({ double t1791 = ({ double t1789 = u_8238; (t1789 * G.hy_430); }); (t1791 - ({ double t1790 = v_8239; (t1790 * G.hx_429); })); }) < 0.0)))) {
{
(void)({ const Value t1792 = get(G.P2_406, NM(165), SITE(1143)); ({ const Value t1793[] = {G.c_408, G.px_425, G.py_426}; invoke(t1792, NM(226), SITE(1144), t1793, uint32_t(3)); }); });
(void)(G.ax_423 = G.px_425);
(void)(G.ay_424 = G.py_426);
(void)(G.held_422 = false);
(void)(u_8238 = (num(x_8236) - num(G.ax_423)));
(void)(v_8239 = (num(y_8237) - num(G.ay_424)));
(void)(d_8240 = ({ double t1796 = ({ double t1794 = u_8238; (t1794 * u_8238); }); (t1796 + ({ double t1795 = v_8239; (t1795 * v_8239); })); }));
}
}
double e_8241 = ({ double t1798 = G.THIN2_420; (t1798 / ({ Value t1797 = (less(G.kx_416, Value(0.0), 0) ? Value((-num(G.kx_416))) : G.kx_416); Jmax(num(t1797), num((less(G.ky_417, Value(0.0), 0) ? Value((-num(G.ky_417))) : G.ky_417))); })); }); double q2_8242 = (e_8241 / ({ const double t1799 = std::sqrt(d_8240); truthy(t1799) ? t1799 : 1e-9; })); double a2_8243 = ({ double t1800 = u_8238; (t1800 + (q2_8242 * v_8239)); }); double b_8244 = ({ double t1801 = v_8239; (t1801 - (q2_8242 * u_8238)); }); double g_8245 = ({ double t1802 = u_8238; (t1802 - (q2_8242 * v_8239)); }); double h4_8246 = ({ double t1803 = v_8239; (t1803 + (q2_8242 * u_8238)); });
if ((!G.held_422 || G.open_432)) {
{
(void)(G.held_422 = true);
(void)(G.open_432 = (d_8240 <= (e_8241 * e_8241)));
(void)(G.lx_427 = a2_8243);
(void)(G.ly_428 = b_8244);
(void)(G.hx_429 = g_8245);
(void)(G.hy_430 = h4_8246);
}
} else {
{
if ((({ double t1804 = (G.lx_427 * b_8244); (t1804 - (G.ly_428 * a2_8243)); }) > 0.0)) {
{
(void)(G.lx_427 = a2_8243);
(void)(G.ly_428 = b_8244);
}
}
if ((({ double t1805 = (g_8245 * G.hy_430); (t1805 - (h4_8246 * G.hx_429)); }) > 0.0)) {
{
(void)(G.hx_429 = g_8245);
(void)(G.hy_430 = h4_8246);
}
}
}
}
(void)(G.far_431 = d_8240);
(void)(G.px_425 = x_8236);
(void)(G.py_426 = y_8237);
return undefined;
}
// lit2 11097
Value f167(Value ctx_8261, Value L3_8262) { Globals& G = *now_; 
if ((!truthy(G.P2_406) || (!equal(get(ctx_8261, NM(312), SITE(1170)), Value(true)) && !instanceOf(ctx_8261, global(NM(313), SITE(1171)))))) {
return undefined;
}
if (truthy(G.c_408)) {
(void)f169();
}
(void)(G.c_408 = ctx_8261);
(void)(G.kx_416 = (G.ky_417 = Value(1.0)));
(void)({ const double t1832 = 0.0; set(G.stack_418, NM(54), Value(t1832), SITE(1172)); t1832; });
(void)(G.x0_409 = (G.y0_410 = Value(1000000000.0)));
(void)(G.x1_411 = (G.y1_412 = Value((-1000000000.0))));
(void)(G.off_414 = num((G.n_415 = Value(0.0))));
Value q2_8263 = ({ const Value t1835 = ({ const Value t1833 = get(L3_8262, NM(271), SITE(1173)); ({ const Value t1834[] = {Value(function(w168, "", 1, {}, 2))}; invoke(t1833, NM(16), SITE(1174), t1834, uint32_t(1)); }); }); ({ const Value t1836[] = {TX(1)}; invoke(t1835, NM(17), SITE(1175), t1836, uint32_t(1)); }); }); double l_8264 = ({ const double t1838 = ({ Value t1837 = get(L3_8262, NM(7), SITE(1176)); Jhypot(num(t1837), num(get(L3_8262, NM(8), SITE(1177)))); }); truthy(t1838) ? t1838 : 1.0; });
(void)(G.S4_413 = made(SHAPE(24), {Value((num(get(L3_8262, NM(7), SITE(1178))) / l_8264)), Value((num(get(L3_8262, NM(8), SITE(1179))) / l_8264)), get(L3_8262, NM(299), SITE(1180)), Value((less(get(L3_8262, NM(203), SITE(1181)), Value(0.25), 1) ? 150.0 : 256.0)), glue({TX(85), q2_8263, TX(1), ({ const Value t1839 = get(L3_8262, NM(95), SITE(1182)); ({ const Value t1840[] = {Value(3.0)}; invoke(t1839, NM(174), SITE(1183), t1840, uint32_t(1)); }); }), TX(21)}), glue({TX(85), q2_8263, TX(1), ({ const Value t1841 = Value((num(get(L3_8262, NM(95), SITE(1184))) * 0.25)); ({ const Value t1842[] = {Value(3.0)}; invoke(t1841, NM(174), SITE(1185), t1842, uint32_t(1)); }); }), TX(21)}), TX(112), glue({TX(113), ({ const Value t1843 = get(L3_8262, NM(315), SITE(1186)); ({ const Value t1844[] = {Value(3.0)}; invoke(t1843, NM(174), SITE(1187), t1844, uint32_t(1)); }); }), TX(21)})}));
if (equal(get(ctx_8261, NM(312), SITE(1188)), Value(true))) {
{
(void)({ const Value t1845 = global(NM(316), SITE(1189)); ({ const Value t1846[] = {ctx_8261, get(G.S4_413, NM(7), SITE(1190)), get(G.S4_413, NM(8), SITE(1191)), get(G.S4_413, NM(299), SITE(1192)), get(G.S4_413, NM(314), SITE(1193)), get(G.S4_413, NM(308), SITE(1194)), get(G.S4_413, NM(309), SITE(1195)), get(G.S4_413, NM(310), SITE(1196)), get(G.S4_413, NM(311), SITE(1197))}; invoke(t1845, NM(101), SITE(1198), t1846, uint32_t(9)); }); });
return undefined;
}
}
for (Walk t1847(G.NAMES_407); t1847.next();) { Value k_8266 = t1847.now();
(void)({ const Value t1848 = element(G.OWN2_438, k_8266); put(ctx_8261, k_8266, t1848); t1848; });
}
return undefined;
}
// high4 19182
Value f318(Value x2_9613, Value humps_9523, double m3_9514, Value X_9512, Value E2_9520, Value H6_9518, Value G16_9519) { Globals& G = *now_; 
Value q2_9614 = f317(x2_9613, m3_9514, X_9512, E2_9520, H6_9518, G16_9519);
for (Walk t4823(humps_9523); t4823.next();) { const Value t4824 = listOf(t4823.now()); Value c0_9615 = element(t4824, 0.0); Value half5_9616 = element(t4824, 1.0); Value H7_9617 = element(t4824, 2.0);
{
double u_9618 = ((num(x2_9613) - num(c0_9615)) / num(half5_9616));
if ((std::fabs(u_9618) < 1.0)) {
{
double w_9619 = (G.PI2_659 / num(half5_9616));
(void)({ const Value t4825 = q2_9614; const Value t4826 = Value(0.0); const Value t4827 = element(t4825, t4826); const Value t4828 = add(t4827, Value(((num(H7_9617) * (1.0 + std::cos((G.PI2_659 * u_9618)))) / 2.0))); put(t4825, t4826, t4828); t4828; });
(void)({ const Value t4829 = q2_9614; const Value t4830 = Value(1.0); const Value t4831 = element(t4829, t4830); const double t4832 = (num(t4831) - (({ double t4833 = (num(H7_9617) * w_9619); (t4833 * std::sin((G.PI2_659 * u_9618))); }) / 2.0)); put(t4829, t4830, Value(t4832)); t4832; });
(void)({ const Value t4834 = q2_9614; const Value t4835 = Value(2.0); const Value t4836 = element(t4834, t4835); const double t4837 = (num(t4836) - (({ double t4838 = ((num(H7_9617) * w_9619) * w_9619); (t4838 * std::cos((G.PI2_659 * u_9618))); }) / 2.0)); put(t4834, t4835, Value(t4837)); t4837; });
}
}
}
}
return q2_9614;
}
Value w318(const Call& c) { (void)c; const Value humps_9523 = c.fn->held_()[0]; const double m3_9514 = num(c.fn->held_()[1]); const Value X_9512 = c.fn->held_()[2]; const Value E2_9520 = c.fn->held_()[3]; const Value H6_9518 = c.fn->held_()[4]; const Value G16_9519 = c.fn->held_()[5]; return Value(f318(c[0], humps_9523, m3_9514, X_9512, E2_9520, H6_9518, G16_9519)); }
// limb6 20734
Value f495(Value l_10512, double t_10513, Value col_10514, Value c2_10498, Value line8_10502, double w_10501, Value tone3_10503) { 
(void)({ const Value t6443 = TX(82); set(c2_10498, NM(157), t6443, SITE(4310)); t6443; });
(void)({ const Value t6444 = c2_10498; invoke(t6444, NM(159), SITE(4311), nullptr, uint32_t(0)); });
(void)({ const Value t6445 = l_10512; ({ const Value t6446[] = {Value(function(w496, "", 2, {c2_10498}, 2))}; invoke(t6445, NM(21), SITE(4312), t6446, uint32_t(1)); }); });
(void)({ const Value t6447 = line8_10502; set(c2_10498, NM(158), t6447, SITE(4313)); t6447; });
(void)({ const double t6448 = (t_10513 + (1.6 * w_10501)); set(c2_10498, NM(162), Value(t6448), SITE(4314)); t6448; });
(void)({ const Value t6449 = c2_10498; invoke(t6449, NM(163), SITE(4315), nullptr, uint32_t(0)); });
(void)({ const Value t6451 = ({ const Value t6450[] = {col_10514}; call(tone3_10503, undefined, t6450, uint32_t(1)); }); set(c2_10498, NM(158), t6451, SITE(4316)); t6451; });
(void)({ const double t6452 = t_10513; set(c2_10498, NM(162), Value(t6452), SITE(4317)); t6452; });
(void)({ const Value t6453 = c2_10498; invoke(t6453, NM(163), SITE(4318), nullptr, uint32_t(0)); });
return undefined;
}
// sketch 24493
Value f507(Value c2_10583, Value name_10584, Value x_10585, Value y_10586, Value m3_10587, Value o_10588) { Globals& G = *now_; if (missing(o_10588)) o_10588 = Value(object()); 
Value q2_10589 = element(G.LIFE_834, name_10584);
if (!truthy(q2_10589)) {
return undefined;
}
(void)({ const Value t6608 = c2_10583; invoke(t6608, NM(31), SITE(4457), nullptr, uint32_t(0)); });
if (!looseEqual(get(o_10588, NM(609), SITE(4458)), null)) {
(void)({ const Value t6609 = c2_10583; const Value t6611 = get(t6609, NM(45), SITE(4459)); const double t6612 = (num(t6611) * num(get(o_10588, NM(609), SITE(4460)))); set(t6609, NM(45), Value(t6612), SITE(4461)); t6612; });
}
(void)({ const Value t6613 = c2_10583; ({ const Value t6614[] = {x_10585, y_10586}; invoke(t6613, NM(180), SITE(4462), t6614, uint32_t(2)); }); });
if (truthy(get(o_10588, NM(169), SITE(4463)))) {
(void)({ const Value t6615 = c2_10583; ({ const Value t6616[] = {Value((-num(get(o_10588, NM(169), SITE(4464)))))}; invoke(t6615, NM(556), SITE(4465), t6616, uint32_t(1)); }); });
}
(void)({ const Value t6617 = c2_10583; ({ const Value t6618[] = {Value((num(({ const Value t6619 = get(o_10588, NM(114), SITE(4466)); truthy(t6619) ? t6619 : Value(1.0); })) * num(m3_10587))), Value((-num(m3_10587)))}; invoke(t6617, NM(155), SITE(4467), t6618, uint32_t(2)); }); });
(void)({ const Value t6620 = TX(82); set(c2_10583, NM(156), t6620, SITE(4468)); t6620; });
(void)({ const Value t6621 = get(o_10588, NM(48), SITE(4469)); set(c2_10583, NM(158), t6621, SITE(4470)); t6621; });
(void)({ const Value t6622 = get(o_10588, NM(161), SITE(4471)); set(c2_10583, NM(25), t6622, SITE(4472)); t6622; });
double w_10590 = (num(({ const Value t6623 = get(o_10588, NM(4), SITE(4473)); truthy(t6623) ? t6623 : Value(1.1); })) / num(m3_10587));
(void)({ const double t6624 = w_10590; set(c2_10583, NM(162), Value(t6624), SITE(4474)); t6624; });
if (truthy(get(q2_10589, NM(96), SITE(4475)))) {
{
(void)({ const Value t6625 = c2_10583; ({ const Value t6626[] = {get(q2_10589, NM(96), SITE(4476))}; invoke(t6625, NM(161), SITE(4477), t6626, uint32_t(1)); }); });
(void)({ const Value t6627 = c2_10583; ({ const Value t6628[] = {get(q2_10589, NM(96), SITE(4478))}; invoke(t6627, NM(163), SITE(4479), t6628, uint32_t(1)); }); });
}
}
if (truthy(get(q2_10589, NM(183), SITE(4480)))) {
{
(void)({ const Value t6629 = c2_10583; const Value t6631 = get(t6629, NM(45), SITE(4481)); const double t6632 = (num(t6631) * 0.85); set(t6629, NM(45), Value(t6632), SITE(4482)); t6632; });
(void)({ const double t6633 = (w_10590 * 0.75); set(c2_10583, NM(162), Value(t6633), SITE(4483)); t6633; });
(void)({ const Value t6634 = c2_10583; ({ const Value t6635[] = {get(q2_10589, NM(183), SITE(4484))}; invoke(t6634, NM(163), SITE(4485), t6635, uint32_t(1)); }); });
}
}
(void)({ const Value t6636 = c2_10583; invoke(t6636, NM(38), SITE(4486), nullptr, uint32_t(0)); });
return undefined;
}
Value w507(const Call& c) { (void)c;  return Value(f507(c[0], c[1], c[2], c[3], c[4], c[5])); }
// high 24786
double f520(double a2_10764, double b_10765, double v_10766, Value gap3_10767) { Globals& G = *now_; if (missing(gap3_10767)) gap3_10767 = Value(0.55); 
if ((a2_10764 < 2.0)) {
return 0.0;
}
Value w_10768 = add(add(gap3_10767, Value(0.9)), Value((0.1 * a2_10764))); double u_10769 = Jmax(0.0, (v_10766 - (0.035 * a2_10764)));
return (({ double t6995 = (num(({ const Value t6994[] = {Value(a2_10764), Value(2.0), Value(34.0)}; call(G.ease_225, undefined, t6994, uint32_t(3)); })) * std::exp(((-Jmax(0.0, (a2_10764 - 34.0))) / 95.0))); (t6995 * std::exp((((-b_10765) * b_10765) / (num(w_10768) * num(w_10768))))); }) * std::exp((((-u_10769) * u_10769) / (0.3 + ((0.0016 * a2_10764) * a2_10764)))));
}
// gun 25886
Value w629(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value it_10993 = c.fn->held_()[3]; const Value line8_10984 = c.fn->held_()[4]; const Value c2_10980 = c.fn->held_()[5]; const Value w_10981 = c.fn->held_()[6]; const Value area5_10986 = c.fn->held_()[7];   
(void)({ Value t8084 = listed({listed({Value((num(x_10991) - 0.01)), Value((num(y_10992) - 0.1))}), listed({add(x_10991, Value(0.02)), add(y_10992, Value(0.01))})}); f556(t8084, 0.045, ({ const Value t8083[] = {TX(75)}; call(tint4_10983, undefined, t8083, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)f555(Value((num(x_10991) - 0.04)), y_10992, 0.17, 0.085, it_10993, undefined, area5_10986);
(void)({ Value t8086 = listed({listed({add(x_10991, Value(0.13)), add(y_10992, Value(0.042))}), listed({add(x_10991, Value(0.2)), add(y_10992, Value(0.042))})}); f556(t8086, 0.03, ({ const Value t8085[] = {TX(394)}; call(tint4_10983, undefined, t8085, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
return undefined;
}
// crate 25931
Value w642(const Call& c) { (void)c;   const Value S37_10988 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value disc_10987 = c.fn->held_()[3]; const Value o_10989 = c.fn->held_()[4]; const Value area5_10986 = c.fn->held_()[5];   
(void)({ Value t8144 = add(element(S37_10988, 0.0), Value(0.1)); double t8145 = (num(y_10992) - 0.04); f555(t8144, Value(t8145), 0.46, 0.28, ({ const Value t8143[] = {TX(429)}; call(tint4_10983, undefined, t8143, uint32_t(1)); }), undefined, area5_10986); });
{ double i_11050 = 0.0;
for (; (i_11050 < 4.0); (i_11050 = (i_11050 + 1.0))) {
(void)({ const Value t8147[] = {({ Value t8148 = add(element(S37_10988, 0.0), Value(0.17)); add(t8148, Value((i_11050 * 0.1))); }), add(y_10992, Value(0.26)), Value(0.055), ({ const Value t8149[] = {({ const Value t8151 = get(o_10989, NM(149), SITE(5362)); truthy(t8151) ? t8151 : ({ Value t8150 = listed({TX(406), TX(430)}); element(t8150, double(i32(i_11050) & i32(1.0))); }); })}; call(tint4_10983, undefined, t8149, uint32_t(1)); }), Value(false)}; call(disc_10987, undefined, t8147, uint32_t(5)); });
} }
return undefined;
}
// jerry 25972
Value w650(const Call& c) { (void)c;   const Value S37_10988 = c.fn->held_()[0]; const Value tint4_10983 = c.fn->held_()[1]; const Value area5_10986 = c.fn->held_()[2];   
(void)({ double t8195 = (num(element(S37_10988, 0.0)) - 0.16); Value t8196 = add(element(S37_10988, 1.0), Value(0.33)); f555(Value(t8195), t8196, 0.36, 0.36, ({ const Value t8194[] = {TX(439)}; call(tint4_10983, undefined, t8194, uint32_t(1)); }), undefined, area5_10986); });
return undefined;
}
// function 28503
Value w731(const Call& c) { (void)c;   const double air_11837 = num(c.fn->held_()[0]);  Value p_11850 = c[0]; 
return listed({element(p_11850, 0.0), add(element(p_11850, 1.0), Value(air_11837))});
}
// function 29040
Value w744(const Call& c) { (void)c;   Box* day17_12001 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* was_12002 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_11999 = c.fn->held_()[2]; const bool dry6_12000 = truthy(c.fn->held_()[3]);  Value d_12003 = c[0]; 
if ((!equal(d_12003, day17_12001->v) || !truthy(was_12002->v))) {
{
(void)(day17_12001->v = d_12003);
(void)(was_12002->v = f742(({ const Value t11793[] = {d_12003}; call(q2_11999, undefined, t11793, uint32_t(1)); }), Value(dry6_12000)));
}
}
return was_12002->v;
}
// function 31017
Value w871(const Call& c) { (void)c;   const Value K_12626 = c.fn->held_()[0];  Value q2_12694 = c[0]; 
return ({ Value t13389 = get(K_12626, NM(275), SITE(8598)); element(t13389, element(q2_12694, 0.0)); });
}
// function 31858
Value w973(const Call& c) { (void)c;     Value b_13018 = c[0]; 
return Value(({ const double t14852 = (-1.0); set(b_13018, NM(114), Value(t14852), SITE(9445)); t14852; }));
}
// h4 31995
Value f989(Value S37_13048) { 
return ({ const Value t15114 = S37_13048; ({ const Value t15115[] = {listed({TX(866)}), listed({TX(1009), TX(623)}), listed({TX(1010)}), listed({TX(1011)}), listed({TX(866), TX(1012)})}; invoke(t15114, NM(919), SITE(9639), t15115, uint32_t(5)); }); });
}
// function 32206
static Sleeper g1031(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value c2_13134 = c.fn->held_()[0]; const Value s2_13125 = c.fn->held_()[1]; const Value S37_13124 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t15569 = c2_13134; ({ const Value t15570[] = {(less(s2_13125, Value(0.0), 1) ? add(element(get(S37_13124, NM(322), SITE(9960)), 1.0), Value(2.0)) : Value((num(element(get(S37_13124, NM(322), SITE(9961)), 0.0)) - 2.0))), get(c2_13134, NM(108), SITE(9962)), made(SHAPE(181), {Value((less(get(get(S37_13124, NM(939), SITE(9963)), NM(947), SITE(9964)), Value(0.5), 1) ? 2.4 : 0.7))})}; invoke(t15569, NM(918), SITE(9965), t15570, uint32_t(3)); }); })});
(void)({ const bool t15571 = true; set(c2_13134, NM(928), Value(t15571), SITE(9966)); t15571; });
co_return undefined;
}
Value w1031(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1031(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32399
Value w1062(const Call& c) { (void)c;     Value a2_13198 = c[0]; 
return ({ const Value t16001 = a2_13198; ({ const Value t16002[] = {TX(674), Value(5.0), made(SHAPE(104), {TX(814)})}; invoke(t16001, NM(922), SITE(10268), t16002, uint32_t(3)); }); });
}
// resting 33974
Value f1247(Value P14_13616) { Globals& G = *now_; 
Value R3_13617 = made(SHAPE(248), {TX(41)}); Value HOT3_13618 = listed({TX(34), TX(33), TX(53), TX(70)}); Value EU_13619 = listed({TX(35), TX(42)});
(void)({ const Value t19226[] = {TX(1168), Value(0.0), ({ Obj* t19227 = object(3); copyInto(t19227, R3_13617); t19227->put(NM(901), TX(663)); t19227->put(NM(104), Value(5.0)); Value{t19227}; }), ({ const Value t19228[] = {made(SHAPE(249), {listed({TX(672), TX(886), TX(944), TX(721), TX(718)}), listed({Value(3.0), Value(4.0)})})}; call(G.meal_1117, undefined, t19228, uint32_t(1)); })}; call(P14_13616, undefined, t19226, uint32_t(4)); });
(void)({ const Value t19229[] = {TX(1169), Value(0.0), ({ Obj* t19230 = object(3); copyInto(t19230, R3_13617); t19230->put(NM(901), TX(663)); t19230->put(NM(104), Value(3.0)); Value{t19230}; }), ({ const Value t19231[] = {made(SHAPE(250), {listed({TX(39), TX(671), TX(672), TX(886)}), listed({Value(2.0)}), listed({Value(5.0), Value(7.0), Value(9.0)})})}; call(G.meal_1117, undefined, t19231, uint32_t(1)); })}; call(P14_13616, undefined, t19229, uint32_t(4)); });
(void)({ const Value t19232[] = {TX(1170), Value(0.0), ({ Obj* t19233 = object(3); copyInto(t19233, R3_13617); t19233->put(NM(901), TX(663)); t19233->put(NM(104), Value(0.0)); Value{t19233}; }), ({ const Value t19234[] = {made(SHAPE(251), {listed({TX(689), TX(679)}), listed({Value(1.0), Value(1.0), Value(2.0)}), TX(9)})}; call(G.meal_1117, undefined, t19234, uint32_t(1)); })}; call(P14_13616, undefined, t19232, uint32_t(4)); });
(void)({ const Value t19235[] = {TX(1171), Value(0.0), ({ Obj* t19236 = object(3); copyInto(t19236, R3_13617); t19236->put(NM(901), TX(663)); t19236->put(NM(104), Value(0.0)); Value{t19236}; }), ({ const Value t19237[] = {made(SHAPE(250), {listed({TX(679), TX(987)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(4.0)})})}; call(G.meal_1117, undefined, t19237, uint32_t(1)); })}; call(P14_13616, undefined, t19235, uint32_t(4)); });
(void)({ const Value t19238[] = {TX(1172), Value(0.0), ({ Obj* t19239 = object(3); copyInto(t19239, R3_13617); t19239->put(NM(901), TX(663)); t19239->put(NM(104), Value(12.0)); Value{t19239}; }), ({ const Value t19240[] = {made(SHAPE(252), {listed({TX(943)}), listed({Value(2.0), Value(3.0), Value(4.0)}), listed({listed({TX(1009), TX(694)}), listed({TX(1009), TX(623)}), listed({TX(1166), TX(676), TX(1167)})})})}; call(G.meal_1117, undefined, t19240, uint32_t(1)); })}; call(P14_13616, undefined, t19238, uint32_t(4)); });
(void)({ const Value t19241[] = {TX(1173), Value(0.0), ({ Obj* t19242 = object(3); copyInto(t19242, R3_13617); t19242->put(NM(901), TX(663)); t19242->put(NM(104), Value(10.0)); Value{t19242}; }), ({ const Value t19243[] = {made(SHAPE(252), {listed({TX(718)}), listed({Value(2.0), Value(3.0), Value(4.0)}), listed({listed({TX(1166), TX(676), TX(1167)}), listed({TX(1009), TX(694)}), listed({TX(866), TX(59)})})})}; call(G.meal_1117, undefined, t19243, uint32_t(1)); })}; call(P14_13616, undefined, t19241, uint32_t(4)); });
(void)({ const Value t19244[] = {TX(1174), Value(1.0), ({ Obj* t19245 = object(3); copyInto(t19245, R3_13617); t19245->put(NM(901), TX(663)); t19245->put(NM(104), Value(10.0)); Value{t19245}; }), ({ const Value t19246[] = {made(SHAPE(253), {listed({TX(39), TX(671), TX(672)}), listed({Value(4.0)}), listed({Value(7.0), Value(9.0)}), listed({listed({TX(1010), TX(693)}), listed({TX(866), TX(693)}), listed({TX(866), ({ 0.0; undefined; })})}), Value(function(w1248, "each", 2, {}, 0))})}; call(G.meal_1117, undefined, t19246, uint32_t(1)); })}; call(P14_13616, undefined, t19244, uint32_t(4)); });
(void)({ const Value t19247[] = {TX(1175), Value(0.0), ({ Obj* t19248 = object(3); copyInto(t19248, R3_13617); t19248->put(NM(901), TX(663)); t19248->put(NM(104), Value(4.0)); Value{t19248}; }), ({ const Value t19249[] = {made(SHAPE(254), {listed({Value(1.0), Value(2.0)}), Value(function(w1249, "each", 3, {}, 0))})}; call(G.meal_1117, undefined, t19249, uint32_t(1)); })}; call(P14_13616, undefined, t19247, uint32_t(4)); });
(void)({ const Value t19250[] = {TX(1176), Value(0.0), ({ Obj* t19251 = object(4); copyInto(t19251, R3_13617); t19251->put(NM(901), TX(662)); t19251->put(NM(904), Value(1.0)); t19251->put(NM(488), Value(true)); Value{t19251}; }), Value(function(w1253, "", 1, {}, 0))}; call(P14_13616, undefined, t19250, uint32_t(4)); });
(void)({ const Value t19252[] = {TX(1177), Value(0.0), ({ Obj* t19253 = object(5); copyInto(t19253, R3_13617); t19253->put(NM(901), TX(699)); t19253->put(NM(904), Value(1.0)); t19253->put(NM(488), Value(true)); t19253->put(NM(907), Value(function(w1254, "when", 2, {}, 2))); Value{t19253}; }), Value(function(w1255, "", 1, {}, 0))}; call(P14_13616, undefined, t19252, uint32_t(4)); });
(void)({ const Value t19254[] = {TX(1178), Value(0.0), ({ Obj* t19255 = object(4); copyInto(t19255, R3_13617); t19255->put(NM(901), TX(699)); t19255->put(NM(4), Value(3.0)); t19255->put(NM(104), Value(9.0)); Value{t19255}; }), Value(function(w1256, "", 1, {}, 0))}; call(P14_13616, undefined, t19254, uint32_t(4)); });
(void)({ const Value t19256[] = {TX(1179), Value(0.0), ({ Obj* t19257 = object(4); copyInto(t19257, R3_13617); t19257->put(NM(965), get(G.WC_1085, NM(96), SITE(12472))); t19257->put(NM(901), TX(62)); t19257->put(NM(904), Value(1.0)); Value{t19257}; }), Value(function(w1258, "", 1, {}, 0))}; call(P14_13616, undefined, t19256, uint32_t(4)); });
(void)({ const Value t19258[] = {TX(1180), Value(0.0), ({ Obj* t19259 = object(5); copyInto(t19259, R3_13617); t19259->put(NM(965), Value((num(get(G.WC_1085, NM(861), SITE(12473))) - 2.0))); t19259->put(NM(901), TX(62)); t19259->put(NM(904), Value(1.0)); t19259->put(NM(488), Value(true)); Value{t19259}; }), Value(function(w1259, "", 1, {}, 0))}; call(P14_13616, undefined, t19258, uint32_t(4)); });
(void)({ const Value t19260[] = {TX(1181), Value(0.0), ({ Obj* t19261 = object(5); copyInto(t19261, R3_13617); t19261->put(NM(965), get(G.WC_1085, NM(861), SITE(12474))); t19261->put(NM(901), TX(62)); t19261->put(NM(904), Value(1.0)); t19261->put(NM(488), Value(true)); Value{t19261}; }), Value(function(w1264, "", 1, {}, 0))}; call(P14_13616, undefined, t19260, uint32_t(4)); });
(void)({ const Value t19262[] = {TX(1182), Value(2.0), ({ Obj* t19263 = object(5); copyInto(t19263, R3_13617); t19263->put(NM(965), get(G.WC_1085, NM(861), SITE(12475))); t19263->put(NM(901), TX(62)); t19263->put(NM(904), Value(1.0)); t19263->put(NM(488), Value(true)); Value{t19263}; }), Value(function(w1265, "", 1, {}, 0))}; call(P14_13616, undefined, t19262, uint32_t(4)); });
(void)({ const Value t19264[] = {TX(1183), Value(0.0), ({ Obj* t19265 = object(5); copyInto(t19265, R3_13617); t19265->put(NM(965), Value(G.BOARD_1088)); t19265->put(NM(901), TX(62)); t19265->put(NM(904), Value(1.0)); t19265->put(NM(488), Value(true)); Value{t19265}; }), Value(function(w1266, "", 1, {}, 0))}; call(P14_13616, undefined, t19264, uint32_t(4)); });
(void)({ const Value t19266[] = {TX(1184), Value(0.0), ({ Obj* t19267 = object(5); copyInto(t19267, R3_13617); t19267->put(NM(965), Value(G.SCOPE_1089)); t19267->put(NM(901), TX(662)); t19267->put(NM(904), Value(1.0)); t19267->put(NM(950), listed({TX(55)})); Value{t19267}; }), Value(function(w1272, "", 1, {}, 0))}; call(P14_13616, undefined, t19266, uint32_t(4)); });
(void)({ const Value t19268[] = {TX(1185), Value(0.0), ({ Obj* t19269 = object(3); copyInto(t19269, R3_13617); t19269->put(NM(901), TX(662)); t19269->put(NM(4), Value(3.0)); Value{t19269}; }), Value(function(w1273, "", 1, {}, 0))}; call(P14_13616, undefined, t19268, uint32_t(4)); });
(void)({ const Value t19270[] = {TX(1186), Value(0.0), ({ Obj* t19271 = object(4); copyInto(t19271, R3_13617); t19271->put(NM(901), listed({TX(662), TX(669)})); t19271->put(NM(4), Value(3.4)); t19271->put(NM(104), Value(15.0)); Value{t19271}; }), Value(function(w1275, "", 1, {}, 0))}; call(P14_13616, undefined, t19270, uint32_t(4)); });
(void)({ const Value t19272[] = {TX(1187), Value(0.0), ({ Obj* t19273 = object(4); copyInto(t19273, R3_13617); t19273->put(NM(901), TX(662)); t19273->put(NM(4), Value(4.4)); t19273->put(NM(104), Value(7.0)); Value{t19273}; }), Value(function(w1276, "", 1, {}, 0))}; call(P14_13616, undefined, t19272, uint32_t(4)); });
(void)({ const Value t19274[] = {TX(1188), Value(0.0), ({ Obj* t19275 = object(4); copyInto(t19275, R3_13617); t19275->put(NM(901), TX(662)); t19275->put(NM(4), Value(7.0)); t19275->put(NM(104), Value(8.0)); Value{t19275}; }), Value(function(w1282, "", 1, {}, 0))}; call(P14_13616, undefined, t19274, uint32_t(4)); });
(void)({ const Value t19276[] = {TX(1189), Value(0.0), ({ Obj* t19277 = object(4); copyInto(t19277, R3_13617); t19277->put(NM(901), TX(662)); t19277->put(NM(4), Value(8.0)); t19277->put(NM(104), Value(12.0)); Value{t19277}; }), Value(function(w1285, "", 1, {}, 0))}; call(P14_13616, undefined, t19276, uint32_t(4)); });
(void)({ const Value t19278[] = {TX(1190), Value(0.0), ({ Obj* t19279 = object(3); copyInto(t19279, R3_13617); t19279->put(NM(901), TX(662)); t19279->put(NM(4), Value(7.0)); Value{t19279}; }), Value(function(w1286, "", 1, {}, 0))}; call(P14_13616, undefined, t19278, uint32_t(4)); });
(void)({ const Value t19280[] = {TX(1191), Value(0.0), ({ Obj* t19281 = object(4); copyInto(t19281, R3_13617); t19281->put(NM(901), TX(62)); t19281->put(NM(4), Value(3.0)); t19281->put(NM(104), Value(4.0)); Value{t19281}; }), Value(function(w1287, "", 1, {}, 0))}; call(P14_13616, undefined, t19280, uint32_t(4)); });
(void)({ const Value t19282[] = {TX(1192), Value(0.0), ({ Obj* t19283 = object(4); copyInto(t19283, R3_13617); t19283->put(NM(901), TX(669)); t19283->put(NM(4), Value(4.0)); t19283->put(NM(104), Value(9.0)); Value{t19283}; }), Value(function(w1289, "", 1, {}, 0))}; call(P14_13616, undefined, t19282, uint32_t(4)); });
(void)({ const Value t19284[] = {TX(1193), Value(1.0), ({ Obj* t19285 = object(4); copyInto(t19285, R3_13617); t19285->put(NM(901), listed({TX(669), TX(662)})); t19285->put(NM(4), Value(4.0)); t19285->put(NM(104), Value(7.0)); Value{t19285}; }), Value(function(w1299, "", 1, {}, 0))}; call(P14_13616, undefined, t19284, uint32_t(4)); });
(void)({ const Value t19286[] = {TX(1194), Value(1.0), ({ Obj* t19287 = object(4); t19287->put(NM(905), TX(744)); copyInto(t19287, R3_13617); t19287->put(NM(901), TX(663)); t19287->put(NM(104), Value(12.0)); Value{t19287}; }), Value(function(w1300, "", 1, {}, 0))}; call(P14_13616, undefined, t19286, uint32_t(4)); });
(void)({ const Value t19288[] = {TX(1195), Value(1.0), ({ Obj* t19289 = object(5); copyInto(t19289, R3_13617); t19289->put(NM(901), TX(662)); t19289->put(NM(4), Value(3.0)); t19289->put(NM(104), Value(12.0)); t19289->put(NM(203), Value(false)); Value{t19289}; }), Value(function(w1301, "", 1, {}, 0))}; call(P14_13616, undefined, t19288, uint32_t(4)); });
(void)({ const Value t19290[] = {TX(1196), Value(1.0), ({ Obj* t19291 = object(4); copyInto(t19291, R3_13617); t19291->put(NM(901), TX(662)); t19291->put(NM(4), Value(2.6)); t19291->put(NM(203), Value(false)); Value{t19291}; }), Value(function(w1303, "", 1, {}, 0))}; call(P14_13616, undefined, t19290, uint32_t(4)); });
(void)({ const Value t19292[] = {TX(1197), Value(2.0), ({ Obj* t19293 = object(5); copyInto(t19293, R3_13617); t19293->put(NM(901), TX(662)); t19293->put(NM(4), Value(3.0)); t19293->put(NM(104), Value(23.0)); t19293->put(NM(900), HOT3_13618); Value{t19293}; }), Value(function(w1304, "", 1, {}, 0))}; call(P14_13616, undefined, t19292, uint32_t(4)); });
(void)({ const Value t19294[] = {TX(1198), Value(2.0), ({ Obj* t19295 = object(5); copyInto(t19295, R3_13617); t19295->put(NM(901), listed({TX(62), TX(669)})); t19295->put(NM(4), Value(3.0)); t19295->put(NM(104), Value(13.0)); t19295->put(NM(203), Value(false)); Value{t19295}; }), Value(function(w1305, "", 1, {}, 0))}; call(P14_13616, undefined, t19294, uint32_t(4)); });
(void)({ const Value t19296[] = {TX(1199), Value(2.0), ({ Obj* t19297 = object(3); copyInto(t19297, R3_13617); t19297->put(NM(901), TX(663)); t19297->put(NM(104), Value(3.0)); Value{t19297}; }), Value(function(w1306, "", 1, {}, 0))}; call(P14_13616, undefined, t19296, uint32_t(4)); });
(void)({ const Value t19298[] = {TX(1200), Value(2.0), ({ Obj* t19299 = object(6); t19299->put(NM(905), TX(744)); copyInto(t19299, R3_13617); t19299->put(NM(900), listed({TX(35), TX(42), TX(34), TX(33)})); t19299->put(NM(901), TX(662)); t19299->put(NM(4), Value(6.0)); t19299->put(NM(104), Value(6.0)); Value{t19299}; }), Value(function(w1307, "", 1, {}, 0))}; call(P14_13616, undefined, t19298, uint32_t(4)); });
(void)({ const Value t19300[] = {TX(1201), Value(2.0), ({ Obj* t19301 = object(5); copyInto(t19301, R3_13617); t19301->put(NM(901), TX(663)); t19301->put(NM(104), Value(2.0)); t19301->put(NM(203), Value(false)); t19301->put(NM(900), ({ Arr* t19302 = array(3); spread(t19302, EU_13619); t19302->push(TX(53)); t19302->push(TX(34)); Value{t19302}; })); Value{t19301}; }), Value(function(w1314, "", 1, {}, 0))}; call(P14_13616, undefined, t19300, uint32_t(4)); });
(void)({ const Value t19303[] = {TX(1202), Value(2.0), ({ Obj* t19304 = object(5); copyInto(t19304, R3_13617); t19304->put(NM(901), TX(662)); t19304->put(NM(4), Value(6.0)); t19304->put(NM(900), ({ Arr* t19305 = array(2); spread(t19305, EU_13619); t19305->push(TX(53)); Value{t19305}; })); t19304->put(NM(203), Value(false)); Value{t19304}; }), Value(function(w1317, "", 1, {}, 0))}; call(P14_13616, undefined, t19303, uint32_t(4)); });
(void)({ const Value t19306[] = {TX(1203), Value(0.0), ({ Obj* t19307 = object(3); copyInto(t19307, R3_13617); t19307->put(NM(901), TX(669)); t19307->put(NM(4), Value(2.6)); Value{t19307}; }), Value(function(w1322, "", 1, {}, 0))}; call(P14_13616, undefined, t19306, uint32_t(4)); });
return undefined;
}
// function 36558
static Sleeper g1420(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14162 = c[0]; 
Value l_14163 = ({ const Value t22671[] = {S37_14162, listed({TX(39), TX(671), TX(886), TX(672)}), Value(4.0)}; call(G.group4_1138, undefined, t22671, uint32_t(3)); });
(void)({ const Value t22672 = l_14163; ({ const Value t22673[] = {Value(function(w1421, "", 1, {}, 2))}; invoke(t22672, NM(21), SITE(14649), t22673, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22674 = S37_14162; ({ Arr* t22675 = array(1); spread(t22675, ({ const Value t22676 = l_14163; ({ const Value t22677[] = {Value(function(w1422, "", 2, {S37_14162}, 2))}; invoke(t22676, NM(16), SITE(14650), t22677, uint32_t(1)); }); })); const Value t22675r = invoke(t22674, NM(270), SITE(14651), t22675->a, uint32_t(t22675->n)); keep(t22675); t22675r; }); })});
(void)({ const Value t22678 = l_14163; ({ const Value t22679[] = {Value(function(w1423, "", 1, {}, 2))}; invoke(t22678, NM(21), SITE(14652), t22679, uint32_t(1)); }); });
for (Walk t22680(listed({TX(256), TX(1035), TX(790), TX(815), TX(730), TX(1035), TX(908)})); t22680.next();) { Value p_14168 = t22680.now();
(void)(co_await Each{({ const Value t22681 = S37_14162; ({ Arr* t22682 = array(1); spread(t22682, ({ const Value t22683 = l_14163; ({ const Value t22684[] = {Value(function(w1424, "", 2, {S37_14162, p_14168}, 2))}; invoke(t22683, NM(16), SITE(14653), t22684, uint32_t(1)); }); })); const Value t22682r = invoke(t22681, NM(270), SITE(14654), t22682->a, uint32_t(t22682->n)); keep(t22682); t22682r; }); })});
}
(void)(co_await Each{({ const Value t22685 = S37_14162; ({ Arr* t22686 = array(1); spread(t22686, ({ const Value t22687 = l_14163; ({ const Value t22688[] = {Value(function(w1426, "", 2, {}, 2))}; invoke(t22687, NM(16), SITE(14655), t22688, uint32_t(1)); }); })); const Value t22686r = invoke(t22685, NM(270), SITE(14656), t22686->a, uint32_t(t22686->n)); keep(t22686); t22686r; }); })});
co_return undefined;
}
Value w1420(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1420(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36752
Value w1459(const Call& c) { (void)c;     Value a2_14252 = c[0]; Value i_14253 = c[1]; 
return ({ const Value t23159 = a2_14252; ({ const Value t23160[] = {(truthy(i_14253) ? TX(60) : TX(470)), Value(3.0)}; invoke(t23159, NM(922), SITE(14974), t23160, uint32_t(2)); }); });
}
// function 40867
Value w1534(const Call& c) { (void)c;     Value q2_14783 = c[0]; 
return element(q2_14783, 0.0);
}
// tube 41164
Value f1548(Value q2_14960, Value d_14961, double s2_14962, Value slab2_14963, double dim12_14964) { Globals& G = *now_; if (missing(slab2_14963)) slab2_14963 = Value(1.0); if (missing(dim12_14964)) dim12_14964 = 1.0; 
Value m3_14965 = ({ const Value t24709 = G.kept3_1241; ({ const Value t24710[] = {q2_14960}; invoke(t24709, NM(176), SITE(16208), t24710, uint32_t(1)); }); });
if (({ Value t24711 = m3_14965; !equal(t24711, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t24712 = G.kept3_1241; ({ const Value t24713[] = {q2_14960}; invoke(t24712, NM(496), SITE(16209), t24713, uint32_t(1)); }); });
(void)({ const Value t24714 = G.kept3_1241; ({ const Value t24715[] = {q2_14960, m3_14965}; invoke(t24714, NM(179), SITE(16210), t24715, uint32_t(2)); }); });
return m3_14965;
}
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
double x02_14966 = (num(element(get(d_14961, NM(503), SITE(16211)), 0.0)) - 45.0); double high4_14967 = ({ double t24718 = ({ Value t24717 = ({ const Value t24716 = get(d_14961, NM(1001), SITE(16212)); truthy(t24716) ? t24716 : Value(0.0); }); Jmax(num(t24717), num(get(d_14961, NM(428), SITE(16213)))); }); (t24718 + (truthy(get(d_14961, NM(769), SITE(16214))) ? 160.0 : 25.0)); }); double W8_14968 = std::ceil((((num(element(get(d_14961, NM(503), SITE(16215)), 1.0)) - x02_14966) + 45.0) * s2_14962)); double H6_14969 = std::ceil(((high4_14967 + 25.0) * s2_14962)); Value c2_14970 = ({ const Value t24719 = global(NM(5), SITE(16216)); ({ const Value t24720[] = {TX(18)}; invoke(t24719, NM(39), SITE(16217), t24720, uint32_t(1)); }); });
(void)({ const double t24721 = W8_14968; set(c2_14970, NM(27), Value(t24721), SITE(16218)); t24721; });
(void)({ const double t24722 = H6_14969; set(c2_14970, NM(40), Value(t24722), SITE(16219)); t24722; });
Value x_14971 = ({ const Value t24723 = c2_14970; ({ const Value t24724[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t24723, NM(41), SITE(16220), t24724, uint32_t(2)); }); });
(void)({ const Value t24725 = x_14971; ({ const Value t24726[] = {Value(s2_14962), Value(0.0), Value(0.0), Value((-s2_14962)), Value(((-x02_14966) * s2_14962)), Value((high4_14967 * s2_14962))}; invoke(t24725, NM(1039), SITE(16221), t24726, uint32_t(6)); }); });
(void)({ const Value t24727 = TX(1357); set(x_14971, NM(25), t24727, SITE(16222)); t24727; });
(void)({ const Value t24728 = x_14971; ({ const Value t24729[] = {q2_14960}; invoke(t24728, NM(161), SITE(16223), t24729, uint32_t(1)); }); });
Value M7_14972 = get(({ const Value t24730 = x_14971; ({ const Value t24731[] = {Value(0.0), Value(0.0), Value(W8_14968), Value(H6_14969)}; invoke(t24730, NM(1040), SITE(16224), t24731, uint32_t(4)); }); }), NM(629), SITE(16225));
double a2_14973 = W8_14968; double b_14974 = 0.0; double t_14975 = H6_14969; double e_14976 = 0.0;
{ double y_14988 = 0.0;
for (; (y_14988 < H6_14969); (y_14988 = (y_14988 + 1.0))) {
{ double z_14989 = 0.0;
for (; (z_14989 < W8_14968); (z_14989 = (z_14989 + 1.0))) {
if (less(element(M7_14972, ((({ double t24734 = (y_14988 * W8_14968); (t24734 + z_14989); }) * 4.0) + 3.0)), Value(20.0), 1)) {
{
if (({ double t24735 = z_14989; (t24735 < a2_14973); })) {
(void)(a2_14973 = z_14989);
}
if (({ double t24736 = z_14989; (t24736 > b_14974); })) {
(void)(b_14974 = z_14989);
}
if (({ double t24737 = y_14988; (t24737 < t_14975); })) {
(void)(t_14975 = y_14988);
}
(void)(e_14976 = y_14988);
}
}
} }
} }
if ((({ double t24738 = b_14974; (t24738 <= a2_14973); }) || ({ double t24739 = e_14976; (t24739 <= t_14975); }))) {
{
(void)({ const Value t24740 = G.kept3_1241; ({ const Value t24741[] = {q2_14960, null}; invoke(t24740, NM(179), SITE(16226), t24741, uint32_t(2)); }); });
return null;
}
}
double w_14977 = (({ double t24742 = b_14974; (t24742 - a2_14973); }) + 1.0); double h4_14978 = (({ double t24743 = e_14976; (t24743 - t_14975); }) + 1.0); Value F6_14979 = ({ const Value t24744[] = {Value((w_14977 * h4_14978))}; construct(global(NM(510), SITE(16227)), t24744, uint32_t(1)); }); Value G16_14980 = ({ const Value t24745[] = {Value((w_14977 * h4_14978))}; construct(global(NM(510), SITE(16228)), t24745, uint32_t(1)); }); Value row7_14981 = ({ const Value t24746[] = {Value(w_14977)}; construct(global(NM(510), SITE(16229)), t24746, uint32_t(1)); }); double n3_14982 = Jmax(1.0, Jround((1.2 * s2_14962)));
{ double z_14990 = 0.0;
for (; (z_14990 < w_14977); (z_14990 = (z_14990 + 1.0))) {
{ double y_14991 = 0.0;
for (; (y_14991 < h4_14978); (y_14991 = (y_14991 + 1.0))) {
{
if (less(element(M7_14972, ((({ double t24751 = ({ double t24750 = (({ double t24749 = y_14991; (t24749 + t_14975); }) * W8_14968); (t24750 + z_14990); }); (t24751 + a2_14973); }) * 4.0) + 3.0)), Value(100.0), 2)) {
continue;
}
double k_14992 = y_14991;
while (((k_14992 < h4_14978) && less(element(M7_14972, ((({ double t24754 = ({ double t24753 = (({ double t24752 = k_14992; (t24752 + t_14975); }) * W8_14968); (t24753 + z_14990); }); (t24754 + a2_14973); }) * 4.0) + 3.0)), Value(100.0), 1))) {
(k_14992 = (k_14992 + 1.0));
}
double l_14993 = ({ double t24755 = k_14992; (t24755 - y_14991); }); Value one8_14994 = ({ const Value t24756[] = {Value(((l_14993 / s2_14962) / 7.0)), Value(0.25), Value(1.0)}; call(G.clamp7_1234, undefined, t24756, uint32_t(3)); });
{ double j_14995 = y_14991;
for (; ({ double t24758 = j_14995; (t24758 < k_14992); }); (j_14995 = (j_14995 + 1.0))) {
{
double u_14996 = (1.0 - ((2.0 * (({ double t24759 = j_14995; (t24759 - y_14991); }) + 0.5)) / l_14993));
(void)({ double t24763 = ({ double t24761 = (j_14995 * w_14977); (t24761 + z_14990); }); ({ const double t24762 = ({ double t24760 = ((num(one8_14994) * ((u_14996 > 0.0) ? 82.0 : 74.0)) * Jsign(u_14996)); (t24760 * Jpow(std::fabs(u_14996), (1.15 * num(slab2_14963)))); }); put(F6_14979, Value(t24763), Value(t24762)); t24762; }); });
(void)({ const double t24765 = 1.0; put(G16_14980, Value(({ double t24764 = (j_14995 * w_14977); (t24764 + z_14990); })), Value(t24765)); t24765; });
}
} }
(void)(y_14991 = k_14992);
}
} }
} }
{ double y_14997 = 0.0;
for (; (y_14997 < h4_14978); (y_14997 = (y_14997 + 1.0))) {
{
Value f3_14998 = ({ const Value t24767 = F6_14979; ({ const Value t24768[] = {Value((y_14997 * w_14977)), Value(((y_14997 * w_14977) + w_14977))}; invoke(t24767, NM(286), SITE(16230), t24768, uint32_t(2)); }); }); Value g_14999 = ({ const Value t24769 = G16_14980; ({ const Value t24770[] = {Value((y_14997 * w_14977)), Value(((y_14997 * w_14977) + w_14977))}; invoke(t24769, NM(286), SITE(16231), t24770, uint32_t(2)); }); });
(void)({ const Value t24771 = row7_14981; ({ const Value t24772[] = {f3_14998}; invoke(t24771, NM(179), SITE(16232), t24772, uint32_t(1)); }); });
(void)({ const Value t24773[] = {row7_14981, Value(w_14977), Value((2.0 * n3_14982))}; call(G.blur_1240, undefined, t24773, uint32_t(3)); });
(void)({ const Value t24774 = f3_14998; ({ const Value t24775[] = {row7_14981}; invoke(t24774, NM(179), SITE(16233), t24775, uint32_t(1)); }); });
(void)({ const Value t24776 = row7_14981; ({ const Value t24777[] = {g_14999}; invoke(t24776, NM(179), SITE(16234), t24777, uint32_t(1)); }); });
(void)({ const Value t24778[] = {row7_14981, Value(w_14977), Value((2.0 * n3_14982))}; call(G.blur_1240, undefined, t24778, uint32_t(3)); });
{ double z_15000 = 0.0;
for (; (z_15000 < w_14977); (z_15000 = (z_15000 + 1.0))) {
(void)({ double t24782 = z_15000; ({ const double t24781 = (less(element(row7_14981, z_15000), Value(0.02), 1) ? ({ Value t24780 = element(f3_14998, z_15000); (num(t24780) / num(element(row7_14981, z_15000))); }) : 0.0); put(f3_14998, Value(t24782), Value(t24781)); t24781; }); });
} }
}
} }
Value light4_14983 = ({ const Value t24783[] = {Value(w_14977), Value(h4_14978)}; construct(global(NM(1033), SITE(16235)), t24783, uint32_t(2)); }); Value shade8_14984 = ({ const Value t24784[] = {Value(w_14977), Value(h4_14978)}; construct(global(NM(1033), SITE(16236)), t24784, uint32_t(2)); }); Value L3_14985 = get(light4_14983, NM(629), SITE(16237)); Value D9_14986 = get(shade8_14984, NM(629), SITE(16238));
{ double y_15001 = 0.0;
for (; (y_15001 < h4_14978); (y_15001 = (y_15001 + 1.0))) {
{ double z_15002 = 0.0;
for (; (z_15002 < w_14977); (z_15002 = (z_15002 + 1.0))) {
{
Value A3_15003 = element(M7_14972, ((({ double t24789 = ({ double t24788 = (({ double t24787 = y_15001; (t24787 + t_14975); }) * W8_14968); (t24788 + z_15002); }); (t24789 + a2_14973); }) * 4.0) + 3.0)); double k_15004 = (({ double t24790 = (y_15001 * w_14977); (t24790 + z_15002); }) * 4.0);
if (!truthy(A3_15003)) {
continue;
}
const Value t24793 = listOf(({ const Value t24791[] = {element(F6_14979, ({ double t24792 = (y_15001 * w_14977); (t24792 + z_15002); })), Value(dim12_14964)}; call(G.lamp2_1247, undefined, t24791, uint32_t(2)); })); Value p_15005 = element(t24793, 0.0); Value q3_15006 = element(t24793, 1.0);
(void)({ const double t24796 = ({ const double t24795 = ({ const double t24794 = 255.0; put(L3_14985, Value((k_15004 + 2.0)), Value(t24794)); t24794; }); put(L3_14985, Value((k_15004 + 1.0)), Value(t24795)); t24795; }); put(L3_14985, Value(k_15004), Value(t24796)); t24796; });
(void)({ const double t24797 = (num(A3_15003) * num(p_15005)); put(L3_14985, Value((k_15004 + 3.0)), Value(t24797)); t24797; });
(void)({ const double t24798 = 3.0; put(D9_14986, Value(k_15004), Value(t24798)); t24798; });
(void)({ const double t24799 = 5.0; put(D9_14986, Value((k_15004 + 1.0)), Value(t24799)); t24799; });
(void)({ const double t24800 = 8.0; put(D9_14986, Value((k_15004 + 2.0)), Value(t24800)); t24800; });
(void)({ const double t24801 = (num(A3_15003) * num(q3_15006)); put(D9_14986, Value((k_15004 + 3.0)), Value(t24801)); t24801; });
}
} }
} }

(void)(m3_14965 = made(SHAPE(292), {f1549(light4_14983, w_14977, h4_14978), f1549(shade8_14984, w_14977, h4_14978), Value((x02_14966 + (a2_14973 / s2_14962))), Value((high4_14967 - (t_14975 / s2_14962))), Value((w_14977 / s2_14962)), Value((h4_14978 / s2_14962)), Value(1.0)}));
(void)({ const Value t24802 = G.kept3_1241; ({ const Value t24803[] = {q2_14960, m3_14965}; invoke(t24802, NM(179), SITE(16239), t24803, uint32_t(2)); }); });
(void)call(G.room_1244, undefined, nullptr, uint32_t(0));
return m3_14965;
}
// by3 44292
Value f1580(Value q2_15262, Value x_15263) { 
return ({ const Value t25337 = ({ const Value t25336 = q2_15262; !truthy(t25336) ? t25336 : Value(!truthy(get(q2_15262, NM(1025), SITE(16658)))); }); !truthy(t25337) ? t25337 : Value((std::fabs((num(get(q2_15262, NM(7), SITE(16659))) - num(x_15263))) < 5.0)); });
}
// h4 47842
double f1723(double a2_16601, double b_16602, Value seed2_16590, Value r_16591, double i_16592, Box* n3_16596) { Globals& G = *now_; 
return (a2_16601 + ((b_16602 - a2_16601) * num(({ const Value t28639[] = {seed2_16590, add(Value(3260.0), get(r_16591, NM(1186), SITE(18620))), Value(i_16592), (n3_16596->v = Value((num(n3_16596->v) + 1.0)))}; call(G.hash_226, undefined, t28639, uint32_t(4)); }))));
}
// function 52349
Value w1793(const Call& c) { Globals& G = *now_; (void)c;   const double v_17178 = num(c.fn->held_()[0]); const Value sd_17153 = c.fn->held_()[1]; const Value m3_17143 = c.fn->held_()[2];  Value p_17179 = c[0]; 
return Value(({ Value t29916 = element(p_17179, 1.0); (num(t29916) - ((v_17178 + (0.5 * num(({ const Value t29915[] = {sd_17153, Value(1010.0), Value((num(element(p_17179, 3.0)) / 13.0))}; call(G.noise_227, undefined, t29915, uint32_t(3)); })))) * num(m3_17143))); }));
}
// ends4 53090
double f1863(Value X_17687, double w_17688, Value t_17655) { 
return Jmin(1.0, Jmax(0.0, (({ double t30610 = (num(X_17687) - num(get(t_17655, NM(95), SITE(19908)))); Jmin(t30610, (num(get(t_17655, NM(96), SITE(19909))) - num(X_17687))); }) / w_17688)));
}
// to 53168
Value f1877(Value X_17788, Value i_17789, Value M7_17734, Value bare6_17747, Value on13_17776, Value Q2_17733, Box* pen7_17784, Value z_17772, Value PX_17722, Value PY_17723, Value H6_17739, Value c2_17721, Box* any2_17781) { 
if (truthy(({ const Value t30746 = ({ const bool t30743 = (less(i_17789, Value(0.0), 0) || less(i_17789, M7_17734, 1)); t30743 ? Value(t30743) : element(bare6_17747, i_17789); }); truthy(t30746) ? t30746 : ({ const Value t30745 = on13_17776; !truthy(t30745) ? t30745 : Value(!truthy(({ const Value t30744[] = {element(Q2_17733, i_17789), i_17789}; call(on13_17776, undefined, t30744, uint32_t(2)); }))); }); }))) {
{
(void)(pen7_17784->v = Value(false));
return undefined;
}
}
Value Z6_17790 = (equal(Value(kindOf(z_17772)), TX(1754)) ? z_17772 : ({ const Value t30747[] = {i_17789}; call(z_17772, undefined, t30747, uint32_t(1)); })); Value x_17791 = ({ const Value t30748[] = {X_17788, Z6_17790}; call(PX_17722, undefined, t30748, uint32_t(2)); }); Value y_17792 = ({ const Value t30749[] = {({ const Value t30750[] = {X_17788}; call(H6_17739, undefined, t30750, uint32_t(1)); }), Z6_17790}; call(PY_17723, undefined, t30749, uint32_t(2)); });
if (truthy(pen7_17784->v)) { (void)({ const Value t30751 = c2_17721; ({ const Value t30752[] = {x_17791, y_17792}; invoke(t30751, NM(165), SITE(19999), t30752, uint32_t(2)); }); });
 } else { (void)({ const Value t30753 = c2_17721; ({ const Value t30754[] = {x_17791, y_17792}; invoke(t30753, NM(166), SITE(20000), t30754, uint32_t(2)); }); });
 }
(void)(pen7_17784->v = (any2_17781->v = Value(true)));
return undefined;
}
// function 53254
Value w1906(const Call& c) { (void)c;   const Value Q2_17733 = c.fn->held_()[0];  Value i_17868 = c[0]; 
return Value(f1904(element(Q2_17733, i_17868)));
}
// at14 58893
Value f2211(Value X_20673, Value u_20674, Box* PX_18609, double z_20521, Box* PY_18610, double m3_20522, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Value world_18575, Box* yh_18606, Box* H0_18603) { 
return listed({f2216(X_20673, Value(z_20521), carX_18604, s2_18596, f3_18594, dz_18586), Value(({ double t38491 = f2217(Value(f2207(X_20673, world_18575)), Value(z_20521), yh_18606, H0_18603, f3_18594, dz_18586); (t38491 - (num(u_20674) * m3_20522)); }))});
}
// function 55520
Value w2265(const Call& c) { (void)c;   Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_20881 = c[0]; 
return Value((less(Value((num(get(i_20881, NM(77), SITE(24721))) - 420.0)), X12_18708->v, 0) && less(add(get(i_20881, NM(77), SITE(24722)), Value(420.0)), X02_18707->v, 1)));
}
// standing4 55604
Value f2286(double n3_20934, Value z_20935, Value x02_20936, double N8_20937, Value deep5_20938, Box* c2_18573, Box* Y_18731, Box* SP_18674, Box* bot_18607, Box* ROW6_18635, Value st4_18576, Value trees3_18762, Box* RG_18587, Box* ra_18625, Box* rb_18626, Value world_18575, Value fronts14_18760, Box* f3_18594, Box* dz_18586, Box* s2_18596, Box* carX_18604, Value box10_18574, Box* right_18608, Box* smear_18673, Box* WX_18631, Box* land_18591, Box* blocked_18721, Box* PX_18609, Box* PY_18610, Box* bare6_18621, Box* GOLDS_18658, Box* L3_18630, Box* SUN2_18632, Box* SOFT8_18633, Box* onGround_18636, Box* seaNow_18697, Box* CASTS_18634, Box* LEAFS2_18657, Box* autumn2_18620, Box* tone3_18672, Box* frost_18662, Box* ground5_18665, Box* mo_18580, Box* airy2_18670, Box* sunD_18614, Box* white2_18624, Box* line8_18668, Box* yh_18606, Box* H0_18603, Box* snowy7_18661, Box* here3_18601, Box* tunnels_18717, Box* stations_18718, Box* sunX_18615, Box* w_18578, Box* keep4_18683, Box* big3_18676, Box* turn5_18590, Box* view10_18611, Box* along3_18784, Box* inTunnel_18689, Box* v_18583, Box* vel_18582, Box* k_18593, Box* X02_18707, Box* X12_18708, Box* pale2_18667, Box* here__18628, Box* time_18588, Box* sky2_18612, Box* lamps3_18643, Box* lampK_18640, Box* glare_18647, Box* thick_18649, Box* win3_18652, Box* hour_18648, Box* dew_18675, Box* doy_18619, Box* sunEl_18613, Box* snow2_18622, Box* rt_18627, Box* now4_18654, Box* own8_18581, Box* len2_18592, Box* water5_18688, Box* FARS2_18702, Box* motor_18703, Box* across2_18743, Box* dry6_18663, Box* rock3_18666, Box* ride5_18821, Box* veh_18823, Box* folk3_18777, Box* lives_18773, Box* herd_18781, Box* animal_18779, Box* stroll2_18778, Box* looks_18776, Box* dust2_18782, Box* blinkOn_18783, Box* headlamp_18825, Box* near13_18715, Box* clearOf_18722, Box* kit__18679) { Globals& G = *now_; 
(void)({ const Value t38849 = Value(function(w2287, "", 0, {Value(reinterpret_cast<uint64_t>(c2_18573), 0), x02_20936, Value(reinterpret_cast<uint64_t>(Y_18731), 0), Value(N8_20937), Value(reinterpret_cast<uint64_t>(SP_18674), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0)}, 2)); set(ROW6_18635->v, NM(13), t38849, SITE(24777)); t38849; });
if (truthy(deep5_20938)) {
} else {
if (truthy(element(G.SLOT_1735, n3_20934))) {
{
if (!less(z_20935, get(st4_18576, NM(94), SITE(24778)), 0)) {
(void)f2033(Value(n3_20934), z_20935, f3_18594, dz_18586, s2_18596, carX_18604, box10_18574, right_18608, smear_18673, WX_18631, land_18591, world_18575, RG_18587, blocked_18721, st4_18576, PX_18609, PY_18610, bot_18607, bare6_18621, GOLDS_18658, L3_18630, SUN2_18632, SOFT8_18633, onGround_18636, seaNow_18697, CASTS_18634, LEAFS2_18657, autumn2_18620, c2_18573, tone3_18672, frost_18662, ground5_18665, mo_18580, airy2_18670, sunD_18614, white2_18624, line8_18668, yh_18606, H0_18603, ROW6_18635, snowy7_18661, here3_18601, tunnels_18717, stations_18718, sunX_18615, w_18578);
}
}
} else {
(void)f2030(Value(n3_20934), z_20935, CASTS_18634, c2_18573, ROW6_18635, L3_18630, SUN2_18632, SOFT8_18633, PX_18609, PY_18610, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603);
}
}
if (equal(z_20935, Value(150.0))) {
(void)f2059(150.0, false, world_18575, s2_18596, right_18608, carX_18604, dz_18586, f3_18594, box10_18574, tone3_18672, L3_18630, airy2_18670, smear_18673, st4_18576, PX_18609, RG_18587, land_18591, PY_18610, c2_18573, ground5_18665, here3_18601, yh_18606, H0_18603);
}
if (equal(z_20935, Value(68.0))) {
{
(void)f2059(59.0, true, world_18575, s2_18596, right_18608, carX_18604, dz_18586, f3_18594, box10_18574, tone3_18672, L3_18630, airy2_18670, smear_18673, st4_18576, PX_18609, RG_18587, land_18591, PY_18610, c2_18573, ground5_18665, here3_18601, yh_18606, H0_18603);
if (truthy(({ const Value t38850 = get(element(RG_18587->v, ra_18625->v), NM(99), SITE(24779)); truthy(t38850) ? t38850 : get(element(RG_18587->v, rb_18626->v), NM(99), SITE(24780)); }))) {
{
if (truthy(get(get(world_18575, NM(78), SITE(24781)), NM(1367), SITE(24782)))) { (void)({ const Value t38851 = get(world_18575, NM(78), SITE(24783)); ({ const Value t38852[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679)}; invoke(t38851, NM(1367), SITE(24784), t38852, uint32_t(1)); }); });
 } else { (void)f2028(f3_18594, dz_18586, s2_18596, carX_18604, box10_18574, right_18608, smear_18673, world_18575, near13_18715, clearOf_18722, PX_18609, PY_18610, line8_18668, c2_18573, L3_18630, hour_18648, win3_18652, yh_18606, H0_18603, st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, land_18591, v_18583, vel_18582, k_18593, bot_18607, X02_18707, X12_18708, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, kit__18679);
 }
}
}
}
}
return undefined;
}
// function 59133
Value w2352(const Call& c) { (void)c;   const Value q2_21320 = c.fn->held_()[0]; const Value st4_21232 = c.fn->held_()[1]; const double past_21271 = num(c.fn->held_()[2]); const double own8_21270 = num(c.fn->held_()[3]); const double per_21259 = num(c.fn->held_()[4]);  Value o_21321 = c[0]; 
return Value((((equal(o_21321, q2_21320) || !truthy(get(get(o_21321, NM(122), SITE(25198)), NM(101), SITE(25199)))) || (({ Value t39351 = get(st4_21232, NM(77), SITE(25200)); (num(t39351) - num(get(o_21321, NM(77), SITE(25201)))); }) > past_21271)) || !(({ Value t39352 = get(o_21321, NM(77), SITE(25202)); less(t39352, get(q2_21320, NM(77), SITE(25203)), 0); }) ? f2348(o_21321, q2_21320, own8_21270, past_21271, per_21259) : f2348(q2_21320, o_21321, own8_21270, past_21271, per_21259))));
}
// area5 64243
Value f2492(Value l_22276, Value q2_22277, Value c2_22259, Value o_22258, Value x_22255, Value m3_22257, Value y_22256) { 
(void)({ const Value t41268 = c2_22259; invoke(t41268, NM(159), SITE(26398), nullptr, uint32_t(0)); });
{ double i_22278 = 0.0;
for (; ({ double t41270 = i_22278; less(Value(t41270), lengthOf(l_22276, SITE(26399)), 0); }); (i_22278 = (i_22278 + 1.0))) {
(void)({ const Value t41271 = c2_22259; const Value t41272 = element(t41271, (truthy(i_22278) ? TX(102) : TX(103))); ({ const Value t41273[] = {f2490(element(element(l_22276, i_22278), 0.0), x_22255, m3_22257), Value(f2491(element(element(l_22276, i_22278), 1.0), y_22256, m3_22257))}; call(t41272, t41271, t41273, uint32_t(2)); }); });
} }
(void)({ const Value t41274 = c2_22259; invoke(t41274, NM(164), SITE(26400), nullptr, uint32_t(0)); });
(void)({ const Value t41275 = q2_22277; set(c2_22259, NM(25), t41275, SITE(26401)); t41275; });
(void)({ const Value t41276 = c2_22259; invoke(t41276, NM(161), SITE(26402), nullptr, uint32_t(0)); });
if (less(get(o_22258, NM(108), SITE(26403)), Value(1000.0), 0)) {
(void)({ const Value t41277 = c2_22259; invoke(t41277, NM(163), SITE(26404), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 64644
Value w2526(const Call& c) { Globals& G = *now_; (void)c;   const Value i_22429 = c.fn->held_()[0];  Value K3_22473 = c[0]; Value P15_22474 = c[1]; 
return ({ const Value t41756 = P15_22474; ({ const Value t41757[] = {Value(8.6), Value(0.8), Value(1.2), Value(2.2), ({ const Value t41758 = K3_22473; ({ const Value t41759[] = {({ const Value t41760 = K3_22473; ({ const Value t41761[] = {({ const Value t41762 = get(K3_22473, NM(171), SITE(26662)); ({ const Value t41763[] = {listed({Value(120.0), Value(130.0), Value(160.0)})}; invoke(t41762, NM(267), SITE(26663), t41763, uint32_t(1)); }); }), ({ const Value t41764[] = {K3_22473, Value(double(i32(num(i_22429)) & i32(7.0))), Value(11.0)}; call(G.hue2_1976, undefined, t41764, uint32_t(3)); }), Value((0.4 + (0.6 * num(get(get(K3_22473, NM(171), SITE(26664)), NM(203), SITE(26665))))))}; invoke(t41760, NM(234), SITE(26666), t41761, uint32_t(3)); }); })}; invoke(t41758, NM(233), SITE(26667), t41759, uint32_t(1)); }); })}; invoke(t41756, NM(82), SITE(26668), t41757, uint32_t(5)); }); });
}
// tiles3 64652
Value f2530(double a2_22489, double b_22490, double W8_22491, double h4_22492, double e_22493, Value P14_22476, Value t_22482) { 
(void)({ const Value t41788 = P14_22476; ({ const Value t41789[] = {listed({listed({Value((a2_22489 - 0.5)), Value(b_22490)}), listed({Value((a2_22489 + e_22493)), Value((b_22490 + h4_22492))}), listed({Value(((a2_22489 + W8_22491) - e_22493)), Value((b_22490 + h4_22492))}), listed({Value(((a2_22489 + W8_22491) + 0.5)), Value(b_22490)})}), ({ const Value t41790 = P14_22476; ({ const Value t41791[] = {t_22482}; invoke(t41790, NM(249), SITE(26680), t41791, uint32_t(1)); }); })}; invoke(t41788, NM(245), SITE(26681), t41789, uint32_t(2)); }); });
if ((less(get(P14_22476, NM(235), SITE(26682)), Value(5.0), 1) && !truthy(get(P14_22476, NM(243), SITE(26683))))) {
(void)({ const Value t41792 = P14_22476; ({ const Value t41793[] = {({ const Value t41794 = global(NM(154), SITE(26684)); ({ const Value t41795[] = {made(SHAPE(11), {Value(4.0)}), Value(function(w2531, "", 2, {Value(a2_22489), Value(e_22493), Value(b_22490), Value(h4_22492), Value(W8_22491)}, 2))}; invoke(t41794, NM(100), SITE(26685), t41795, uint32_t(2)); }); }), ({ const Value t41796 = t_22482; ({ const Value t41797[] = {Value(function(w2532, "", 1, {}, 2))}; invoke(t41796, NM(16), SITE(26686), t41797, uint32_t(1)); }); }), Value(0.7)}; invoke(t41792, NM(246), SITE(26687), t41793, uint32_t(3)); }); });
}
return undefined;
}
// function 70008
Value w2597(const Call& c) { (void)c;   const Value x_22919 = c.fn->held_()[0]; const Value H6_22926 = c.fn->held_()[1]; const double e_22927 = num(c.fn->held_()[2]); const double y_22928 = num(c.fn->held_()[3]); const Value h4_22921 = c.fn->held_()[4];  Value a2_22936 = c[0]; 
return listed({listed({add(x_22919, Value((num(a2_22936) * 0.12))), Value((num(H6_22926) - 0.1))}), listed({add(x_22919, Value(((num(a2_22936) * e_22927) * 0.6))), Value((y_22928 + ((num(H6_22926) - num(h4_22921)) * 0.34)))}), listed({add(x_22919, Value((num(a2_22936) * e_22927))), Value(y_22928)})});
}
// path4 71718
Value f2645(Value c2_23210, Value top2_23224, Value y12_23227) { 
(void)({ const Value t43510 = c2_23210; invoke(t43510, NM(159), SITE(27743), nullptr, uint32_t(0)); });
(void)({ const Value t43511 = c2_23210; ({ const Value t43512[] = {element(element(top2_23224, 0.0), 0.0), y12_23227}; invoke(t43511, NM(166), SITE(27744), t43512, uint32_t(2)); }); });
for (Walk t43513(top2_23224); t43513.next();) { const Value t43514 = listOf(t43513.now()); Value x_23244 = element(t43514, 0.0); Value y_23245 = element(t43514, 1.0);
(void)({ const Value t43515 = c2_23210; ({ const Value t43516[] = {x_23244, y_23245}; invoke(t43515, NM(165), SITE(27745), t43516, uint32_t(2)); }); });
}
(void)({ const Value t43517 = c2_23210; ({ const Value t43518[] = {element(({ const Value t43519 = top2_23224; ({ const Value t43520[] = {Value((-1.0))}; invoke(t43519, NM(53), SITE(27746), t43520, uint32_t(1)); }); }), 0.0), y12_23227}; invoke(t43517, NM(165), SITE(27747), t43518, uint32_t(2)); }); });
(void)({ const Value t43521 = c2_23210; invoke(t43521, NM(164), SITE(27748), nullptr, uint32_t(0)); });
return undefined;
}
// paint_ 71900
Value f2661(Value a3_23407, Value b_23408, Value dX_23383, Value c2_23385, Value X02_23382, Value M7_23381, Value PX_23389, Value A3_23379, Value K_23378, Value css12_23386, Value mixc16_23387, Value base10_23394, Value L3_23388, Value sd_23396, Value PY_23390, Value world_23391) { Globals& G = *now_; 
double n3_23409 = Jmax(2.0, std::ceil(((num(b_23408) - num(a3_23407)) / num(dX_23383))));
(void)({ const Value t43859 = c2_23385; invoke(t43859, NM(159), SITE(27979), nullptr, uint32_t(0)); });
{ double i_23410 = 0.0;
for (; (i_23410 <= n3_23409); (i_23410 = (i_23410 + 1.0))) {
{
Value X_23411 = ({ const Value t43861[] = {a3_23407, b_23408, Value((i_23410 / n3_23409))}; call(G.mix3_223, undefined, t43861, uint32_t(3)); }); double k_23412 = double(i32(num(({ const Value t43862[] = {Value(((num(X_23411) - num(X02_23382)) / num(dX_23383))), Value(0.0), M7_23381}; call(G.clamp4_222, undefined, t43862, uint32_t(3)); }))) | i32(0.0));
(void)({ const Value t43863 = c2_23385; ({ const Value t43864[] = {({ const Value t43865[] = {X_23411, element(A3_23379, k_23412)}; call(PX_23389, undefined, t43865, uint32_t(2)); }), f2660(X_23411, element(A3_23379, k_23412), PY_23390, world_23391)}; invoke(t43863, NM(165), SITE(27980), t43864, uint32_t(2)); }); });
}
} }
{ double i_23413 = n3_23409;
for (; (i_23413 >= 0.0); (i_23413 = (i_23413 - 1.0))) {
{
Value X_23414 = ({ const Value t43867[] = {a3_23407, b_23408, Value((i_23413 / n3_23409))}; call(G.mix3_223, undefined, t43867, uint32_t(3)); });
(void)({ const Value t43868 = c2_23385; ({ const Value t43869[] = {({ const Value t43870[] = {X_23414, Value((truthy(get(K_23378, NM(1473), SITE(27981))) ? 24.6 : 24.6))}; call(PX_23389, undefined, t43870, uint32_t(2)); }), f2660(X_23414, Value(24.6), PY_23390, world_23391)}; invoke(t43868, NM(165), SITE(27982), t43869, uint32_t(2)); }); });
}
} }
(void)({ const Value t43871 = c2_23385; invoke(t43871, NM(164), SITE(27983), nullptr, uint32_t(0)); });
(void)({ const Value t43876 = ({ const Value t43872[] = {({ const Value t43873[] = {base10_23394, ({ const Value t43874 = L3_23388; ({ const Value t43875[] = {listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t43874, NM(267), SITE(27984), t43875, uint32_t(1)); }); }), Value(0.34)}; call(mixc16_23387, undefined, t43873, uint32_t(3)); })}; call(css12_23386, undefined, t43872, uint32_t(1)); }); set(c2_23385, NM(25), t43876, SITE(27985)); t43876; });
(void)({ const Value t43877 = c2_23385; invoke(t43877, NM(161), SITE(27986), nullptr, uint32_t(0)); });
for (Walk t43878(listed({Value(27.1), Value(29.0), Value(32.8), Value(34.6)})); t43878.next();) { Value z_23415 = t43878.now();
{
(void)({ const Value t43879 = c2_23385; invoke(t43879, NM(159), SITE(27987), nullptr, uint32_t(0)); });
{ double i_23416 = 0.0;
for (; (i_23416 <= n3_23409); (i_23416 = (i_23416 + 1.0))) {
{
Value X_23417 = ({ const Value t43881[] = {a3_23407, b_23408, Value((i_23416 / n3_23409))}; call(G.mix3_223, undefined, t43881, uint32_t(3)); });
(void)({ const Value t43882 = c2_23385; ({ const Value t43883[] = {({ const Value t43884[] = {X_23417, add(z_23415, Value((0.25 * num(({ const Value t43885[] = {sd_23396, Value(1830.0), Value((num(X_23417) / 40.0))}; call(G.noise_227, undefined, t43885, uint32_t(3)); })))))}; call(PX_23389, undefined, t43884, uint32_t(2)); }), f2660(X_23417, z_23415, PY_23390, world_23391)}; invoke(t43882, NM(165), SITE(27988), t43883, uint32_t(2)); }); });
}
} }
(void)({ const Value t43888 = ({ const Value t43886[] = {({ const Value t43887[] = {base10_23394, G.BLACK9_2151, Value(0.3)}; call(mixc16_23387, undefined, t43887, uint32_t(3)); }), Value(0.3)}; call(css12_23386, undefined, t43886, uint32_t(2)); }); set(c2_23385, NM(158), t43888, SITE(27989)); t43888; });
(void)({ const double t43889 = (less(z_23415, Value(30.0), 0) ? 5.0 : 3.5); set(c2_23385, NM(162), Value(t43889), SITE(27990)); t43889; });
(void)({ const Value t43890 = c2_23385; invoke(t43890, NM(163), SITE(27991), nullptr, uint32_t(0)); });
}
}
if (((num(get(K_23378, NM(370), SITE(27992))) * 8.0) < 9.0)) {
{
(void)({ const Value t43893 = ({ const Value t43891[] = {({ const Value t43892[] = {base10_23394, G.WHITE10_2149, Value(0.35)}; call(mixc16_23387, undefined, t43892, uint32_t(3)); }), Value(0.5)}; call(css12_23386, undefined, t43891, uint32_t(2)); }); set(c2_23385, NM(25), t43893, SITE(27993)); t43893; });
{ double X_23418 = (std::ceil((num(a3_23407) / 1.5)) * 1.5);
for (; less(Value(X_23418), b_23408, 0); (void)(X_23418 = (X_23418 + 1.5))) {
{
Value h4_23419 = ({ const Value t43895[] = {sd_23396, Value(1831.0), Value(Jround((X_23418 / 1.5)))}; call(G.hash_226, undefined, t43895, uint32_t(3)); }); double z_23420 = (25.0 + (11.0 * num(h4_23419)));
(void)({ const Value t43896 = c2_23385; ({ const Value t43897[] = {({ const Value t43898[] = {Value(X_23418), Value(z_23420)}; call(PX_23389, undefined, t43898, uint32_t(2)); }), Value((num(f2660(Value(X_23418), Value(z_23420), PY_23390, world_23391)) - 0.6)), Value(1.4), Value(1.0)}; invoke(t43896, NM(44), SITE(27994), t43897, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// function 72716
Value w2695(const Call& c) { (void)c;   const Value w_23641 = c.fn->held_()[0]; const double H6_23679 = num(c.fn->held_()[1]);  Value __23682 = c[0]; Value e_23683 = c[1]; 
return listed({listed({Value((num(w_23641) * (0.04 + (0.083 * num(e_23683))))), Value((H6_23679 + 0.3))}), listed({Value((num(w_23641) * (0.045 + (0.083 * num(e_23683))))), Value((H6_23679 + 2.4))})});
}
// tint4 73195
Value f2715(Value q2_23814, Value mixc16_23798, Value L3_23796, double air_23800) { 
return ({ const Value t44620[] = {({ const Value t44621[] = {({ const Value t44622 = L3_23796; ({ const Value t44623[] = {q2_23814}; invoke(t44622, NM(267), SITE(28462), t44623, uint32_t(1)); }); }), get(L3_23796, NM(274), SITE(28463)), Value(air_23800)}; call(mixc16_23798, undefined, t44621, uint32_t(3)); }), get(L3_23796, NM(78), SITE(28464)), Value((0.18 * (1.0 - num(get(L3_23796, NM(263), SITE(28465))))))}; call(mixc16_23798, undefined, t44620, uint32_t(3)); });
}
// r 75052
Value f2769(double n3_24285, double id_24276) { Globals& G = *now_; 
return ({ const Value t45681[] = {Value(id_24276), Value(n3_24285), Value(91.0)}; call(G.hash_226, undefined, t45681, uint32_t(3)); });
}
// function 75101
Value w2772(const Call& c) { (void)c;     Value e_24299 = c[0]; 
return listed({listed({Value(((-2.0) + (num(e_24299) * 0.34))), Value((1.86 - (0.1 * std::sin(((num(e_24299) / 6.0) * M_PI)))))}), listed({Value(((-2.0) + (num(e_24299) * 0.34))), Value((1.7 - (0.1 * std::sin(((num(e_24299) / 6.0) * M_PI)))))})});
}
// function 75567
Value w2791(const Call& c) { (void)c;     Value q2_24511 = c[0]; 
return ({ const Value t46094 = get(q2_24511, NM(1566), SITE(29321)); truthy(t46094) ? t46094 : Value(0.0); });
}
// function 75570
Value w2792(const Call& c) { (void)c;   const double X_24503 = num(c.fn->held_()[0]); const Value z_24477 = c.fn->held_()[1];  Value q2_24512 = c[0]; 
return Value(({ double t46095 = std::fabs((num(get(q2_24512, NM(77), SITE(29322))) - X_24503)); (t46095 < (45.0 + (num(z_24477) * 0.1))); }));
}
// ring6 77264
Value f2840(double k_24949, Value c2_24927, Value world_24933, Value cx_24940, Value a2_24941, Value zc_24943, Value b_24942, Value PX_24931, Value PY_24932, Value H6_24935) { Globals& G = *now_; 
(void)({ const Value t47087 = c2_24927; invoke(t47087, NM(159), SITE(29854), nullptr, uint32_t(0)); });
{ double e_24950 = 0.0;
for (; (e_24950 <= 72.0); (e_24950 = (e_24950 + 1.0))) {
{
double g2_24951 = ({ double t47089 = (e_24950 / 72.0); (t47089 * G.TAU41_2344); }); double q2_24952 = (k_24949 * (1.0 + (0.12 * num(({ const Value t47090[] = {get(world_24933, NM(106), SITE(29855)), Value((2514.0 + double(i32(num(cx_24940)) | i32(0.0)))), Value((((std::cos(g2_24951) * 1.6) + 7.0) + std::sin(g2_24951)))}; call(G.noise_227, undefined, t47090, uint32_t(3)); }))))); const Value t47092 = listOf(({ Value t47091 = add(cx_24940, Value(((num(a2_24941) * q2_24952) * std::cos(g2_24951)))); f2839(t47091, add(zc_24943, Value(((num(b_24942) * Jmin(1.1, q2_24952)) * std::sin(g2_24951)))), PX_24931, PY_24932, H6_24935); })); Value x_24953 = element(t47092, 0.0); Value y_24954 = element(t47092, 1.0);
(void)({ const Value t47093 = c2_24927; const Value t47094 = element(t47093, (truthy(e_24950) ? TX(102) : TX(103))); ({ const Value t47095[] = {x_24953, y_24954}; call(t47094, t47093, t47095, uint32_t(2)); }); });
}
} }
(void)({ const Value t47096 = c2_24927; invoke(t47096, NM(164), SITE(29856), nullptr, uint32_t(0)); });
return undefined;
}
// function 77486
Value w2859(const Call& c) { (void)c;   const Value r_25142 = c.fn->held_()[0]; Box* e_25145 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value i_25136 = c.fn->held_()[2]; const Value n3_25137 = c.fn->held_()[3];  Value a2_25147 = c[0]; 
return f2858(add(a2_25147, Value((num(e_25145->v) * 9.0))), i_25136, n3_25137);
}
// spread2 83429
double f2931(double n3_25824, Box* i_25817, Value world_25805) { Globals& G = *now_; 
Value v_25825 = ({ double t48778 = ((num(i_25817->v) * 0.6180339887) * ((n3_25824 == 1.0) ? 1.0 : 2.0)); add(Value(t48778), ({ const Value t48777[] = {get(world_25805, NM(106), SITE(30852)), Value(2370.0), Value(n3_25824)}; call(G.hash_226, undefined, t48777, uint32_t(3)); })); });
return (num(v_25825) - std::floor(num(v_25825)));
}
// much2 87111
Value w2996(const Call& c) { (void)c;      
return Value(1.0);
}
// flyers 88835
Value f3038(Value K_26753, Value Q2_26754, double z_26755) { Globals& G = *now_; 
const Value t51042 = K_26753; needObject(t51042); Value c2_26756 = get(t51042, NM(128), SITE(32107)); Value time_26757 = get(t51042, NM(123), SITE(32108)); double m3_26758 = ({ Value t51043 = get(K_26753, NM(181), SITE(32109)); (num(t51043) / num(add(Value(z_26755), get(K_26753, NM(285), SITE(32110))))); });
{ double k_26759 = 0.0;
for (; (k_26759 < 2.0); (k_26759 = (k_26759 + 1.0))) {
{
double v_26760 = ((truthy(k_26759) ? (-1.0) : 1.0) * 6.5); double G__26761 = 240.0; double x02_26762 = ({ Value t51048 = get(K_26753, NM(77), SITE(32111)); (num(t51048) - (({ Value t51047 = ({ const Value t51045 = K_26753; ({ const Value t51046[] = {get(K_26753, NM(77), SITE(32112)), Value(z_26755)}; invoke(t51045, NM(296), SITE(32113), t51046, uint32_t(2)); }); }); (num(t51047) - num(get(get(K_26753, NM(82), SITE(32114)), NM(7), SITE(32115)))); }) / m3_26758)); }); double off3_26763 = ({ double t51049 = (v_26760 * num(time_26757)); (t51049 + (140.0 * k_26759)); }); double i_26764 = std::floor(((x02_26762 - off3_26763) / G__26761)); double X_26765 = (((i_26764 + 1.0) * G__26761) + off3_26763);
if (((less(Value(X_26765), add(({ const Value t51050 = Q2_26754; ({ const Value t51051[] = {Value(z_26755)}; invoke(t51050, NM(95), SITE(32116), t51051, uint32_t(1)); }); }), Value(40.0)), 0) || (X_26765 > (num(({ const Value t51052 = Q2_26754; ({ const Value t51053[] = {Value(z_26755)}; invoke(t51052, NM(96), SITE(32117), t51053, uint32_t(1)); }); })) - 40.0))) || less(({ const Value t51054[] = {get(Q2_26754, NM(106), SITE(32118)), Value(7970.0), Value(i_26764), Value(k_26759)}; call(G.hash_226, undefined, t51054, uint32_t(4)); }), Value(0.75), 1))) {
continue;
}
Value x_26766 = ({ const Value t51055 = K_26753; ({ const Value t51056[] = {Value(X_26765), Value(z_26755)}; invoke(t51055, NM(296), SITE(32119), t51056, uint32_t(2)); }); }); double H6_26767 = ({ double t51059 = (21.0 + (9.0 * num(({ const Value t51057[] = {Value(i_26764), Value(k_26759)}; call(G.hash_226, undefined, t51057, uint32_t(2)); })))); (t51059 + (3.0 * std::sin(({ double t51058 = (num(time_26757) * 0.4); (t51058 + k_26759); })))); }); Value y_26768 = ({ const Value t51060 = K_26753; ({ const Value t51061[] = {add(({ const Value t51062 = Q2_26754; ({ const Value t51063[] = {Value(X_26765)}; invoke(t51062, NM(364), SITE(32120), t51063, uint32_t(1)); }); }), Value(H6_26767)), Value(z_26755)}; invoke(t51060, NM(297), SITE(32121), t51061, uint32_t(2)); }); }); double d_26769 = Jsign(v_26760); double f3_26770 = std::sin(({ double t51064 = (num(time_26757) * 3.1); (t51064 + k_26759); })); double glide_26771 = ((std::sin(({ double t51065 = (num(time_26757) * 0.5); (t51065 + (k_26759 * 2.0)); })) > 0.2) ? 0.18 : 1.0); double w_26772 = (3.1 * m3_26758); Value q2_26773 = ({ Value t51066 = listed({listed({Value(230.0), Value(96.0), Value(70.0)}), listed({Value(70.0), Value(160.0), Value(180.0)})}); element(t51066, k_26759); });
if (truthy(({ const Value t51069 = get(Q2_26754, NM(1598), SITE(32122)); !truthy(t51069) ? t51069 : Value(less(({ const Value t51067 = Q2_26754; ({ const Value t51068[] = {Value(X_26765), Value(z_26755)}; invoke(t51067, NM(1598), SITE(32123), t51068, uint32_t(2)); }); }), Value((H6_26767 + 8.0)), 0)); }))) {
continue;
}
Value day17_26774 = get(get(K_26753, NM(171), SITE(32124)), NM(203), SITE(32125));
for (Walk t51070(listed({Value((-1.0)), Value(1.0)})); t51070.next();) { Value s2_26775 = t51070.now();
{
double tip2_26776 = (((-(0.25 + ((0.8 * f3_26770) * glide_26771))) * w_26772) * 0.55);
(void)({ const Value t51071 = c2_26756; invoke(t51071, NM(159), SITE(32126), nullptr, uint32_t(0)); });
(void)({ const Value t51072 = c2_26756; ({ const Value t51073[] = {add(x_26766, Value(((0.5 * m3_26758) * d_26769))), y_26768}; invoke(t51072, NM(166), SITE(32127), t51073, uint32_t(2)); }); });
(void)({ const Value t51074 = c2_26756; ({ const Value t51075[] = {add(x_26766, Value(((0.2 * m3_26758) * d_26769))), Value((num(add(y_26768, Value((tip2_26776 * 0.6)))) - (0.3 * m3_26758))), Value((num(x_26766) - (((0.4 + (less(s2_26775, Value(0.0), 0) ? 0.5 : 0.0)) * m3_26758) * d_26769))), add(y_26768, Value((tip2_26776 * (less(s2_26775, Value(0.0), 0) ? 0.8 : 1.0))))}; invoke(t51074, NM(212), SITE(32128), t51075, uint32_t(4)); }); });
(void)({ const Value t51076 = c2_26756; ({ const Value t51077[] = {Value((num(x_26766) - ((1.0 * m3_26758) * d_26769))), add(y_26768, Value((tip2_26776 * 0.35))), Value((num(x_26766) - ((0.9 * m3_26758) * d_26769))), add(y_26768, Value((0.1 * m3_26758)))}; invoke(t51076, NM(212), SITE(32129), t51077, uint32_t(4)); }); });
(void)({ const Value t51078 = c2_26756; invoke(t51078, NM(164), SITE(32130), nullptr, uint32_t(0)); });
(void)({ const Value t51089 = ({ const Value t51079 = K_26753; ({ const Value t51080[] = {({ const Value t51081 = K_26753; ({ const Value t51082[] = {({ const Value t51083 = get(K_26753, NM(171), SITE(32131)); ({ const Value t51084[] = {(less(s2_26775, Value(0.0), 0) ? ({ const Value t51085 = q2_26773; ({ const Value t51086[] = {Value(function(w3039, "", 1, {}, 2))}; invoke(t51085, NM(16), SITE(32132), t51086, uint32_t(1)); }); }) : q2_26773)}; invoke(t51083, NM(267), SITE(32133), t51084, uint32_t(1)); }); }), ({ const Value t51087 = q2_26773; ({ const Value t51088[] = {Value(function(w3040, "", 1, {}, 2))}; invoke(t51087, NM(16), SITE(32134), t51088, uint32_t(1)); }); }), Value((0.5 * num(day17_26774)))}; invoke(t51081, NM(234), SITE(32135), t51082, uint32_t(3)); }); })}; invoke(t51079, NM(233), SITE(32136), t51080, uint32_t(1)); }); }); set(c2_26756, NM(25), t51089, SITE(32137)); t51089; });
(void)({ const Value t51090 = c2_26756; invoke(t51090, NM(161), SITE(32138), nullptr, uint32_t(0)); });
(void)({ const Value t51093 = ({ const Value t51091 = K_26753; ({ const Value t51092[] = {G.INK5_2704, Value(0.5)}; invoke(t51091, NM(233), SITE(32139), t51092, uint32_t(2)); }); }); set(c2_26756, NM(158), t51093, SITE(32140)); t51093; });
(void)({ const double t51094 = 0.8; set(c2_26756, NM(162), Value(t51094), SITE(32141)); t51094; });
(void)({ const Value t51095 = c2_26756; invoke(t51095, NM(163), SITE(32142), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t51102 = ({ const Value t51096 = K_26753; ({ const Value t51097[] = {({ const Value t51098 = K_26753; ({ const Value t51099[] = {({ const Value t51100 = get(K_26753, NM(171), SITE(32143)); ({ const Value t51101[] = {listed({Value(52.0), Value(60.0), Value(84.0)})}; invoke(t51100, NM(267), SITE(32144), t51101, uint32_t(1)); }); }), listed({Value(70.0), Value(74.0), Value(90.0)}), Value((0.5 * num(day17_26774)))}; invoke(t51098, NM(234), SITE(32145), t51099, uint32_t(3)); }); })}; invoke(t51096, NM(233), SITE(32146), t51097, uint32_t(1)); }); }); set(c2_26756, NM(158), t51102, SITE(32147)); t51102; });
(void)({ const double t51103 = Jmax(1.4, (0.3 * m3_26758)); set(c2_26756, NM(162), Value(t51103), SITE(32148)); t51103; });
(void)({ const Value t51104 = TX(82); set(c2_26756, NM(157), t51104, SITE(32149)); t51104; });
(void)({ const Value t51105 = c2_26756; invoke(t51105, NM(159), SITE(32150), nullptr, uint32_t(0)); });
(void)({ const Value t51106 = c2_26756; ({ const Value t51107[] = {add(x_26766, Value(((0.5 * m3_26758) * d_26769))), y_26768}; invoke(t51106, NM(166), SITE(32151), t51107, uint32_t(2)); }); });
(void)({ const Value t51108 = c2_26756; ({ const Value t51109[] = {Value((num(x_26766) - ((1.1 * m3_26758) * d_26769))), add(y_26768, Value((0.16 * m3_26758)))}; invoke(t51108, NM(165), SITE(32152), t51109, uint32_t(2)); }); });
(void)({ const Value t51110 = c2_26756; invoke(t51110, NM(163), SITE(32153), nullptr, uint32_t(0)); });
(void)({ const Value t51111 = TX(666); set(c2_26756, NM(157), t51111, SITE(32154)); t51111; });
(void)({ const Value t51116 = ({ const Value t51112 = K_26753; ({ const Value t51113[] = {({ const Value t51114 = get(K_26753, NM(171), SITE(32155)); ({ const Value t51115[] = {listed({Value(200.0), Value(160.0), Value(130.0)})}; invoke(t51114, NM(267), SITE(32156), t51115, uint32_t(1)); }); })}; invoke(t51112, NM(233), SITE(32157), t51113, uint32_t(1)); }); }); set(c2_26756, NM(25), t51116, SITE(32158)); t51116; });
(void)({ const Value t51117 = c2_26756; invoke(t51117, NM(159), SITE(32159), nullptr, uint32_t(0)); });
(void)({ const Value t51118 = c2_26756; ({ const Value t51119[] = {add(x_26766, Value(((0.72 * m3_26758) * d_26769))), Value((num(y_26768) - (0.04 * m3_26758))), Value(Jmax(1.0, (0.15 * m3_26758))), Value(0.0), Value(G.TAU46_2701)}; invoke(t51118, NM(175), SITE(32160), t51119, uint32_t(5)); }); });
(void)({ const Value t51120 = c2_26756; invoke(t51120, NM(161), SITE(32161), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 89471
Value w3098(const Call& c) { Globals& G = *now_; (void)c;   const Value K_27113 = c.fn->held_()[0]; const Value Q2_27114 = c.fn->held_()[1]; const Value U2_27128 = c.fn->held_()[2]; const Value st4_27115 = c.fn->held_()[3]; const double C5_27206 = num(c.fn->held_()[4]); const Value r_27200 = c.fn->held_()[5]; const Value i_27199 = c.fn->held_()[6];   
return ({ Value t52082 = get(st4_27115, NM(30), SITE(32798)); f3027(K_27113, Q2_27114, U2_27128, t52082, C5_27206, 54.0, r_27200, i_27199, G.KIOSK_2764); });
}
// function 89496
Value w3104(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_27125 = c.fn->held_()[0]; const double X_27201 = num(c.fn->held_()[1]); const double z_27203 = num(c.fn->held_()[2]); const Value busy3_27120 = c.fn->held_()[3]; const Value time_27118 = c.fn->held_()[4]; const Value r_27200 = c.fn->held_()[5]; const Value K_27113 = c.fn->held_()[6]; const Value seen2_27123 = c.fn->held_()[7]; const Value Q2_27114 = c.fn->held_()[8];   
(void)f3088(TX(2128), Value(X_27201), Value(z_27203), Value(6.0), Value(3.0), Value(1.0), G.PLAY_2768, seen2_27123, K_27113, Q2_27114);
if (less(busy3_27120, Value(0.4), 1)) {
{ double e_27213 = 0.0;
for (; (e_27213 < 3.0); (e_27213 = (e_27213 + 1.0))) {
{
double u_27214 = (std::sin(({ double t52091 = (num(time_27118) * (0.5 + (0.2 * num(({ const Value t52090[] = {Value((6.0 + e_27213))}; call(r_27200, undefined, t52090, uint32_t(1)); }))))); (t52091 + (e_27213 * 2.0)); })) * 2.6);
(void)f3070(K_27113, Value((X_27201 + u_27214)), Value((z_27203 - 0.3)), ({ Obj* t52092 = object(7); copyInto(t52092, f3067(Value(std::floor((num(({ const Value t52093[] = {Value((9.0 + e_27213))}; call(r_27200, undefined, t52093, uint32_t(1)); })) * 1000000.0))))); t52092->put(NM(135), Value(0.62)); t52092->put(NM(336), Value((e_27213 == 1.0))); t52092->put(NM(111), Value(Jmod(({ double t52094 = (num(time_27118) * 6.0); (t52094 + e_27213); }), 10000.0))); t52092->put(NM(114), Value(((std::cos(({ double t52096 = (num(time_27118) * (0.5 + (0.2 * num(({ const Value t52095[] = {Value((6.0 + e_27213))}; call(r_27200, undefined, t52095, uint32_t(1)); }))))); (t52096 + (e_27213 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t52092->put(NM(145), Value(0.0)); t52092->put(NM(49), Value(e_27213)); Value{t52092}; }), MISSING);
}
} }
}
return undefined;
}
// drill 89683
Value f3142(Value K_27335, Value Q2_27336, Value U2_27337, Value X_27338, Value i_27339) { Globals& G = *now_; 
if (truthy(get(K_27335, NM(1595), SITE(32954)))) {
return ({ const Value t52386[] = {K_27335, Q2_27336, TX(2140), G.drill_6394, X_27338, Value(55.0), i_27339, Value(24.0), Value(9.0)}; call(G.still5_2773, undefined, t52386, uint32_t(9)); });
}
double z_27340 = 55.0; const Value t52388 = listOf(({ const Value t52387[] = {K_27335, Q2_27336, U2_27337, X_27338, Value(z_27340)}; call(G.spot3_2774, undefined, t52387, uint32_t(5)); })); Value P14_27341 = element(t52388, 0.0); Value m3_27342 = element(t52388, 1.0); Value t_27343 = element(t52388, 2.0); const Value t52389 = K_27335; needObject(t52389); Value c2_27344 = get(t52389, NM(128), SITE(32955)); Value time_27345 = get(t52389, NM(123), SITE(32956));
(void)({ const Value t52390 = P14_27341; ({ const Value t52391[] = {listed({listed({Value(1.6), Value(0.0)}), listed({Value(2.2), Value(2.4), Value(2.0), Value(4.2)}), listed({Value(3.2), Value(6.4), Value(6.0), Value(6.8)}), listed({Value(9.6), Value(5.6), Value(9.8), Value(3.0)}), listed({Value(10.4), Value(1.4), Value(10.2), Value(0.0)})}), ({ const Value t52392[] = {listed({Value(96.0), Value(90.0), Value(86.0)})}; call(t_27343, undefined, t52392, uint32_t(1)); })}; invoke(t52390, NM(481), SITE(32957), t52391, uint32_t(2)); }); });
(void)({ const Value t52393 = P14_27341; ({ const Value t52394[] = {listed({listed({listed({Value(2.4), Value(1.4)}), listed({Value(4.6), Value(3.4)}), listed({Value(7.4), Value(3.0)}), listed({Value(9.4), Value(4.2)})}), listed({listed({Value(3.6), Value(5.2)}), listed({Value(5.4), Value(4.2)})})})}; invoke(t52393, NM(246), SITE(32958), t52394, uint32_t(1)); }); });
(void)({ const Value t52395 = P14_27341; ({ const Value t52396[] = {Value((-4.6)), Value(0.25), Value(4.4), Value(0.5), ({ const Value t52397[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; call(t_27343, undefined, t52397, uint32_t(1)); }), Value(true)}; invoke(t52395, NM(82), SITE(32959), t52396, uint32_t(6)); }); });
for (Walk t52398(listed({Value((-4.1)), Value((-2.4)), Value((-0.7))})); t52398.next();) { Value x_27349 = t52398.now();
(void)({ const Value t52399 = P14_27341; ({ const Value t52400[] = {x_27349, Value(0.42), Value(0.4), ({ const Value t52401[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(t_27343, undefined, t52401, uint32_t(1)); }), Value(true)}; invoke(t52399, NM(231), SITE(32960), t52400, uint32_t(5)); }); });
}
(void)({ const Value t52402 = P14_27341; ({ const Value t52403[] = {Value((-4.4)), Value(0.9), Value(2.2), Value(1.9), ({ const Value t52404[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_27343, undefined, t52404, uint32_t(1)); }), Value(true)}; invoke(t52402, NM(82), SITE(32961), t52403, uint32_t(6)); }); });
(void)({ const Value t52405 = P14_27341; ({ const Value t52406[] = {Value((-4.1)), Value(1.7), Value(1.1), Value(0.8), ({ const Value t52407 = K_27335; ({ const Value t52408[] = {listed({Value(190.0), Value(220.0), Value(230.0)}), Value(0.8)}; invoke(t52407, NM(233), SITE(32962), t52408, uint32_t(2)); }); }), Value(true)}; invoke(t52405, NM(82), SITE(32963), t52406, uint32_t(6)); }); });
(void)({ const Value t52409 = P14_27341; ({ const Value t52410[] = {Value((-2.2)), Value(0.9), Value(2.0), Value(0.7), ({ const Value t52411[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_27343, undefined, t52411, uint32_t(1)); }), Value(true)}; invoke(t52409, NM(82), SITE(32964), t52410, uint32_t(6)); }); });
double u_27346 = (0.5 + (0.5 * std::sin(num(add(Value((num(time_27345) * 0.5)), i_27339))))); double tip2_27347 = (1.7 + (0.5 * u_27346)); double y_27348 = 2.3;
(void)({ const Value t52412 = P14_27341; ({ const Value t52413[] = {listed({listed({listed({Value((-1.3)), Value(1.6)}), listed({Value((-0.9)), Value(3.2)}), listed({Value(0.1), Value(y_27348)})})}), ({ const Value t52414[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_27343, undefined, t52414, uint32_t(1)); }), Value(Jmax(2.0, (0.3 * num(m3_27342))))}; invoke(t52412, NM(246), SITE(32965), t52413, uint32_t(3)); }); });
(void)({ const Value t52415 = P14_27341; ({ const Value t52416[] = {Value((-1.6)), Value((y_27348 - 0.16)), Value(1.9), Value(0.34), ({ const Value t52417[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(t_27343, undefined, t52417, uint32_t(1)); }), Value(true)}; invoke(t52415, NM(82), SITE(32966), t52416, uint32_t(6)); }); });
(void)({ const Value t52418 = P14_27341; ({ const Value t52419[] = {listed({listed({listed({Value(0.2), Value(y_27348)}), listed({Value(tip2_27347), Value(y_27348)})})}), ({ const Value t52420[] = {listed({Value(200.0), Value(204.0), Value(206.0)})}; call(t_27343, undefined, t52420, uint32_t(1)); }), Value(Jmax(1.6, (0.16 * num(m3_27342))))}; invoke(t52418, NM(246), SITE(32967), t52419, uint32_t(3)); }); });
(void)({ const double t52421 = 1.0; set(c2_27344, NM(162), Value(t52421), SITE(32968)); t52421; });
{ double e_27350 = 0.0;
for (; (e_27350 < 5.0); (e_27350 = (e_27350 + 1.0))) {
{
double a2_27351 = Jmod(({ double t52423 = (e_27350 / 5.0); (t52423 + (num(time_27345) * 2.0)); }), 1.0);
(void)({ const Value t52424 = P14_27341; ({ const Value t52425[] = {listed({listed({listed({Value((0.3 + (a2_27351 * (tip2_27347 - 0.3)))), Value((y_27348 - 0.1))}), listed({Value((0.4 + (a2_27351 * (tip2_27347 - 0.3)))), Value((y_27348 + 0.1))})})}), ({ const Value t52426[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; call(t_27343, undefined, t52426, uint32_t(1)); }), Value(1.0)}; invoke(t52424, NM(246), SITE(32969), t52425, uint32_t(3)); }); });
}
} }
(void)({ const Value t52427[] = {K_27335, P14_27341, Value((tip2_27347 + 0.3)), Value((y_27348 - 0.6)), Value(1.5), m3_27342, i_27339, Value(6.0)}; call(G.dusty_2775, undefined, t52427, uint32_t(8)); });
(void)f3141(K_27335, P14_27341, tip2_27347, y_27348, m3_27342, i_27339, 9.0);
(void)({ double t52431 = (num(X_27338) - 5.4); f3070(K_27335, Value(t52431), Value((z_27340 - 0.1)), ({ Obj* t52428 = object(4); copyInto(t52428, ({ const Value t52429 = get(G.LOOKS2_2771, NM(1619), SITE(32970)); ({ const Value t52430[] = {Value(((num(i_27339) * 13.0) + 5.0))}; invoke(t52429, NM(91), SITE(32971), t52430, uint32_t(1)); }); })); t52428->put(NM(113), TX(929)); t52428->put(NM(114), Value(1.0)); t52428->put(NM(49), Value(double(i32(num(i_27339)) & i32(31.0)))); Value{t52428}; }), MISSING); });
return undefined;
}
Value w3142(const Call& c) { (void)c;  return Value(f3142(c[0], c[1], c[2], c[3], c[4])); }
// Y 90393
Value f3203(Value p_27827, Value K_27796, Value G16_27806) { 
return ({ const Value t53800 = K_27796; ({ const Value t53801[] = {add(G16_27806, element(p_27827, 2.0)), element(p_27827, 1.0)}; invoke(t53800, NM(297), SITE(33792), t53801, uint32_t(2)); }); });
}
// lightOn 90661
Value f3248(Value E2_28031, double az_28032, double el2_28033, Value body3_28034) { Globals& G = *now_; 
Value s2_28035 = ({ const Value t54072 = body3_28034; truthy(t54072) ? t54072 : get(get(E2_28031, NM(321), SITE(34019)), NM(262), SITE(34020)); }); double da_28036 = (num(get(s2_28035, NM(327), SITE(34021))) - az_28032); double x_28037 = (std::cos(num(get(s2_28035, NM(324), SITE(34022)))) * std::sin(da_28036)); double z_28038 = (std::cos(num(get(s2_28035, NM(324), SITE(34023)))) * std::cos(da_28036)); double y_28039 = std::sin(num(get(s2_28035, NM(324), SITE(34024)))); double up6_28040 = ((y_28039 * std::cos(el2_28033)) - (z_28038 * std::sin(el2_28033))); double to_28041 = ((y_28039 * std::sin(el2_28033)) + (z_28038 * std::cos(el2_28033)));
return listed({Value(({ double t54073 = (Jround(((std::atan2((-up6_28040), x_28037) / G.TAU48_2785) * 40.0)) / 40.0); (t54073 * G.TAU48_2785); })), Value((Jround((num(({ const Value t54074[] = {Value(((1.0 - to_28041) / 2.0)), Value(0.03), Value(0.97)}; call(G.clamp4_222, undefined, t54074, uint32_t(3)); })) * 24.0)) / 24.0))});
}
// function 95651
Value w3506(const Call& c) { (void)c;   const Value c2_29998 = c.fn->held_()[0]; const Value PX_30003 = c.fn->held_()[1]; const Value zn_30023 = c.fn->held_()[2]; const double Zn_29995 = num(c.fn->held_()[3]); const double H6_29997 = num(c.fn->held_()[4]); const Value a0_30020 = c.fn->held_()[5]; const Value b0_30021 = c.fn->held_()[6]; const Value PY_30004 = c.fn->held_()[7]; const Value world_30002 = c.fn->held_()[8];  Value X_30065 = c[0]; Value i_30066 = c[1]; 
return ({ const Value t58620 = c2_29998; const Value t58621 = element(t58620, (truthy(i_30066) ? TX(102) : TX(103))); ({ const Value t58622[] = {({ const Value t58623[] = {X_30065, Value(f3496(X_30065, Zn_29995, H6_29997, a0_30020, b0_30021))}; call(PX_30003, undefined, t58623, uint32_t(2)); }), ({ double t58624 = f3496(X_30065, Zn_29995, H6_29997, a0_30020, b0_30021); f3497(X_30065, Value(t58624), Value((f3495(X_30065, H6_29997, a0_30020, b0_30021) - 0.1)), PY_30004, world_30002); })}; call(t58621, t58620, t58622, uint32_t(2)); }); });
}
// traincar 95779
Value f3514(Value K_30143, Value x_30144, Value y_30145, double m3_30146, Value q2_30147, Value dir_30148, double end_30149, double e_30150, Value o_30151) { Globals& G = *now_; if (missing(o_30151)) o_30151 = Value(object()); 
const Value t58825 = K_30143; needObject(t58825); Value c2_30152 = get(t58825, NM(128), SITE(36654)); Value L3_30153 = get(t58825, NM(171), SITE(36655)); Value css12_30154 = get(t58825, NM(233), SITE(36656)); Value P14_30155 = ({ const Value t58826[] = {K_30143, x_30144, y_30145, Value(m3_30146), ({ const Value t58827[] = {get(K_30143, NM(48), SITE(36657)), Value(0.55)}; call(css12_30154, undefined, t58827, uint32_t(2)); })}; call(G.pen6_2956, undefined, t58826, uint32_t(5)); }); Value f3_30156 = ({ const Value t58828[] = {K_30143}; call(G.near6_2238, undefined, t58828, uint32_t(1)); }); double h4_30157 = 3.62; double w_30158 = 9.85;
(void)({ const Value t58829 = P14_30155; ({ const Value t58830[] = {Value((-w_30158)), Value(0.55), Value((2.0 * w_30158)), Value((h4_30157 - 0.75)), ({ const Value t58831[] = {({ const Value t58832 = get(o_30151, NM(6), SITE(36658)); truthy(t58832) ? t58832 : listed({Value(206.0), Value(210.0), Value(212.0)}); })}; call(f3_30156, undefined, t58831, uint32_t(1)); })}; invoke(t58829, NM(82), SITE(36659), t58830, uint32_t(5)); }); });
(void)({ const Value t58833 = P14_30155; ({ const Value t58834[] = {Value((-w_30158)), Value(((h4_30157 - 0.75) + 0.5)), Value((2.0 * w_30158)), Value(0.28), ({ const Value t58835[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(f3_30156, undefined, t58835, uint32_t(1)); }), Value(false)}; invoke(t58833, NM(82), SITE(36660), t58834, uint32_t(6)); }); });
if (!equal(get(o_30151, NM(568), SITE(36661)), Value(false))) {
(void)({ const Value t58836 = P14_30155; ({ const Value t58837[] = {Value((-w_30158)), Value(2.95), Value((2.0 * w_30158)), Value(0.34), ({ const Value t58838[] = {q2_30147}; call(f3_30156, undefined, t58838, uint32_t(1)); }), Value(false)}; invoke(t58836, NM(82), SITE(36662), t58837, uint32_t(6)); }); });
}
(void)({ const Value t58839 = P14_30155; ({ const Value t58840[] = {Value(((-w_30158) + 0.5)), Value(0.1), Value(((2.0 * w_30158) - 1.0)), Value(0.5), ({ const Value t58841[] = {listed({Value(66.0), Value(70.0), Value(74.0)})}; call(f3_30156, undefined, t58841, uint32_t(1)); }), Value(false)}; invoke(t58839, NM(82), SITE(36663), t58840, uint32_t(6)); }); });
Value g_30159 = ({ const Value t58842[] = {({ const Value t58843 = K_30143; ({ const Value t58844[] = {({ const Value t58845 = L3_30153; ({ const Value t58846[] = {listed({Value(58.0), Value(70.0), Value(80.0)})}; invoke(t58845, NM(267), SITE(36664), t58846, uint32_t(1)); }); }), listed({Value(246.0), Value(250.0), Value(255.0)}), Value((0.94 * num(({ const Value t58847[] = {K_30143}; call(G.eve3_2965, undefined, t58847, uint32_t(1)); }))))}; invoke(t58843, NM(234), SITE(36665), t58844, uint32_t(3)); }); })}; call(css12_30154, undefined, t58842, uint32_t(1)); });
(void)({ const Value t58848 = c2_30152; invoke(t58848, NM(159), SITE(36666), nullptr, uint32_t(0)); });
{ double j_30160 = 0.0;
for (; (j_30160 < 4.0); (j_30160 = (j_30160 + 1.0))) {
{
double a2_30161 = (((-w_30158) + 1.6) + (j_30160 * 4.95));
(void)({ const Value t58850 = c2_30152; ({ const Value t58851[] = {({ const Value t58852 = P14_30155; ({ const Value t58853[] = {Value((a2_30161 + 1.9))}; invoke(t58852, NM(83), SITE(36667), t58853, uint32_t(1)); }); }), ({ const Value t58854 = P14_30155; ({ const Value t58855[] = {Value(2.72)}; invoke(t58854, NM(241), SITE(36668), t58855, uint32_t(1)); }); }), Value((2.0 * m3_30146)), Value((1.05 * m3_30146))}; invoke(t58850, NM(214), SITE(36669), t58851, uint32_t(4)); }); });
}
} }
(void)({ const Value t58856 = g_30159; set(c2_30152, NM(25), t58856, SITE(36670)); t58856; });
(void)({ const Value t58857 = c2_30152; invoke(t58857, NM(161), SITE(36671), nullptr, uint32_t(0)); });
(void)({ const Value t58858 = c2_30152; invoke(t58858, NM(159), SITE(36672), nullptr, uint32_t(0)); });
{ double j_30162 = 0.0;
for (; (j_30162 < 4.0); (j_30162 = (j_30162 + 1.0))) {
{
double a2_30163 = (((-w_30158) + 1.5) + (j_30162 * 4.95));
(void)({ const Value t58860 = c2_30152; ({ const Value t58861[] = {({ const Value t58862 = P14_30155; ({ const Value t58863[] = {Value(a2_30163)}; invoke(t58862, NM(83), SITE(36673), t58863, uint32_t(1)); }); }), ({ const Value t58864 = P14_30155; ({ const Value t58865[] = {Value(2.75)}; invoke(t58864, NM(241), SITE(36674), t58865, uint32_t(1)); }); }), Value((0.62 * m3_30146)), Value((1.1 * m3_30146))}; invoke(t58860, NM(214), SITE(36675), t58861, uint32_t(4)); }); });
(void)({ const Value t58866 = c2_30152; ({ const Value t58867[] = {({ const Value t58868 = P14_30155; ({ const Value t58869[] = {Value((a2_30163 + 0.7))}; invoke(t58868, NM(83), SITE(36676), t58869, uint32_t(1)); }); }), ({ const Value t58870 = P14_30155; ({ const Value t58871[] = {Value(2.75)}; invoke(t58870, NM(241), SITE(36677), t58871, uint32_t(1)); }); }), Value((0.62 * m3_30146)), Value((1.1 * m3_30146))}; invoke(t58866, NM(214), SITE(36678), t58867, uint32_t(4)); }); });
}
} }
(void)({ const Value t58872 = c2_30152; invoke(t58872, NM(161), SITE(36679), nullptr, uint32_t(0)); });
if ((m3_30146 > 4.0)) {
{
Value l_30164 = Value(array());
{ double j_30165 = 0.0;
for (; (j_30165 < 4.0); (j_30165 = (j_30165 + 1.0))) {
{
double a2_30166 = (((-w_30158) + 1.42) + (j_30165 * 4.95));
(void)({ const Value t58874 = P14_30155; ({ const Value t58875[] = {Value(a2_30166), Value(0.7), Value(1.48), Value(2.2), (equal(get(o_30151, NM(568), SITE(36680)), Value(false)) ? ({ const Value t58876[] = {q2_30147}; call(f3_30156, undefined, t58876, uint32_t(1)); }) : TX(1443))}; invoke(t58874, NM(82), SITE(36681), t58875, uint32_t(5)); }); });
if (!equal(get(o_30151, NM(568), SITE(36682)), Value(false))) {
(void)({ const Value t58877 = P14_30155; ({ const Value t58878[] = {Value(a2_30166), Value(0.7), Value(1.48), Value(0.85), ({ const Value t58879[] = {q2_30147}; call(f3_30156, undefined, t58879, uint32_t(1)); }), Value(false)}; invoke(t58877, NM(82), SITE(36683), t58878, uint32_t(6)); }); });
}
(void)({ const Value t58880 = l_30164; ({ const Value t58881[] = {listed({listed({Value((a2_30166 + 0.74)), Value(0.7)}), listed({Value((a2_30166 + 0.74)), Value(2.9)})})}; invoke(t58880, NM(2), SITE(36684), t58881, uint32_t(1)); }); });
}
} }
(void)({ const Value t58882 = P14_30155; ({ const Value t58883[] = {l_30164, ({ const Value t58884[] = {get(K_30143, NM(48), SITE(36685)), Value(0.4)}; call(css12_30154, undefined, t58884, uint32_t(2)); }), Value(0.7)}; invoke(t58882, NM(246), SITE(36686), t58883, uint32_t(3)); }); });
}
}
if (truthy(end_30149)) {
{
double d_30167 = (end_30149 * num(dir_30148));
(void)({ const Value t58885 = P14_30155; ({ const Value t58886[] = {listed({listed({Value((d_30167 * w_30158)), Value(0.5)}), listed({Value((d_30167 * (w_30158 + 0.1))), Value((h4_30157 - 0.3))}), listed({Value((d_30167 * (w_30158 - 1.0))), Value((h4_30157 - 0.3))}), listed({Value((d_30167 * (w_30158 - 1.0))), Value(0.5)})}), ({ const Value t58887[] = {q2_30147}; call(f3_30156, undefined, t58887, uint32_t(1)); })}; invoke(t58885, NM(245), SITE(36687), t58886, uint32_t(2)); }); });
(void)({ const Value t58888 = P14_30155; ({ const Value t58889[] = {listed({listed({Value((d_30167 * (w_30158 + 0.08))), Value(1.6)}), listed({Value((d_30167 * (w_30158 + 0.08))), Value(3.0)}), listed({Value((d_30167 * (w_30158 - 0.8))), Value(3.0)}), listed({Value((d_30167 * (w_30158 - 0.8))), Value(1.6)})}), ({ const Value t58890[] = {listed({Value(34.0), Value(38.0), Value(44.0)})}; call(f3_30156, undefined, t58890, uint32_t(1)); })}; invoke(t58888, NM(245), SITE(36688), t58889, uint32_t(2)); }); });
if (less(({ const Value t58891[] = {K_30143}; call(G.eve3_2965, undefined, t58891, uint32_t(1)); }), Value(0.03), 1)) {
(void)({ const Value t58892[] = {K_30143, ({ const Value t58893 = P14_30155; ({ const Value t58894[] = {Value((d_30167 * w_30158))}; invoke(t58893, NM(83), SITE(36689), t58894, uint32_t(1)); }); }), ({ const Value t58895 = P14_30155; ({ const Value t58896[] = {Value(1.2)}; invoke(t58895, NM(241), SITE(36690), t58896, uint32_t(1)); }); }), Value((((end_30149 > 0.0) ? 5.0 : 2.0) * m3_30146)), ((end_30149 > 0.0) ? listed({Value(255.0), Value(244.0), Value(214.0)}) : G.RED15_2949), Value((0.7 * num(({ const Value t58897[] = {K_30143}; call(G.eve3_2965, undefined, t58897, uint32_t(1)); }))))}; call(G.glow2_2242, undefined, t58892, uint32_t(6)); });
}
}
}
if ((Jmod(e_30150, 3.0) == 1.0)) {
(void)({ const Value t58898 = P14_30155; ({ const Value t58899[] = {listed({listed({listed({Value((-1.4)), Value(h4_30157)}), listed({Value(0.0), Value((h4_30157 + 1.3))}), listed({Value(1.4), Value(h4_30157)})}), listed({listed({Value((-0.9)), Value((h4_30157 + 1.3))}), listed({Value(0.9), Value((h4_30157 + 1.3))})})}), ({ const Value t58900[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; call(f3_30156, undefined, t58900, uint32_t(1)); }), Value(1.2)}; invoke(t58898, NM(246), SITE(36691), t58899, uint32_t(3)); }); });
}
return undefined;
}
// overCity 96002
Value f3542(Value K_30325, Value n3_30326, Value z_30327, Value i0_30328, Value N8_30329, Value x02_30330, Value dx_30331, Value SP_30332, Value Y_30333) { 
Value A3_30334 = ({ Value t59231 = get(K_30325, NM(372), SITE(36901)); element(t59231, get(K_30325, NM(373), SITE(36902))); }); Value B12_30335 = ({ Value t59232 = get(K_30325, NM(372), SITE(36903)); element(t59232, get(K_30325, NM(375), SITE(36904))); });
if (truthy(({ const bool t59236 = !truthy(get(K_30325, NM(388), SITE(36905))); !t59236 ? Value(t59236) : ({ const Value t59235 = ({ const bool t59233 = equal(z_30327, Value(900.0)); !t59233 ? Value(t59233) : f3543(TX(2268), A3_30334, B12_30335); }); truthy(t59235) ? t59235 : ({ const bool t59234 = equal(z_30327, Value(1800.0)); !t59234 ? Value(t59234) : f3543(TX(2269), A3_30334, B12_30335); }); }); }))) {
for (Walk t59237(listed({Value((num(get(K_30325, NM(77), SITE(36906))) - 2000.0)), get(K_30325, NM(77), SITE(36907)), add(get(K_30325, NM(77), SITE(36908)), Value(2000.0))})); t59237.next();) { Value X_30338 = t59237.now();
{
Value q2_30339 = ({ const Value t59238 = get(K_30325, NM(119), SITE(36909)); ({ const Value t59239[] = {X_30338}; invoke(t59238, NM(87), SITE(36910), t59239, uint32_t(1)); }); });
if ((!equal(X_30338, get(K_30325, NM(77), SITE(36911))) && equal(q2_30339, ({ const Value t59240 = get(K_30325, NM(119), SITE(36912)); ({ const Value t59241[] = {get(K_30325, NM(77), SITE(36913))}; invoke(t59240, NM(87), SITE(36914), t59241, uint32_t(1)); }); })))) {
continue;
}
if (truthy(({ const Value t59242 = get(get(q2_30339, NM(90), SITE(36915)), NM(1640), SITE(36916)); !truthy(t59242) ? t59242 : Value(equal(z_30327, Value(900.0))); }))) {
(void)f3438(K_30325, (num(({ Value t59243 = get(q2_30339, NM(98), SITE(36917)); add(t59243, get(q2_30339, NM(75), SITE(36918))); })) / 2.0), 800.0);
}
if (truthy(({ const Value t59244 = get(get(q2_30339, NM(90), SITE(36919)), NM(1650), SITE(36920)); !truthy(t59244) ? t59244 : Value(equal(z_30327, Value(1800.0))); }))) {
(void)f3441(K_30325, (num(({ Value t59245 = get(q2_30339, NM(98), SITE(36921)); add(t59245, get(q2_30339, NM(75), SITE(36922))); })) / 2.0), 1700.0);
}
}
}
}
if (truthy(({ const bool t59247 = (!truthy(get(K_30325, NM(388), SITE(36923))) && equal(z_30327, Value(1800.0))); !t59247 ? Value(t59247) : ({ const Value t59246 = f3543(TX(1783), A3_30334, B12_30335); truthy(t59246) ? t59246 : f3543(TX(2206), A3_30334, B12_30335); }); }))) {
(void)f3528(K_30325, ({ const Value t59248 = get(K_30325, NM(119), SITE(36924)); ({ const Value t59249[] = {get(K_30325, NM(77), SITE(36925)), Value(function(w3544, "", 1, {}, 2))}; invoke(t59248, NM(302), SITE(36926), t59249, uint32_t(2)); }); }));
}
if (truthy(({ const Value t59251 = ({ const Value t59250 = f3543(TX(1783), A3_30334, B12_30335); !truthy(t59250) ? t59250 : Value(less(z_30327, Value(900.0), 2)); }); !truthy(t59251) ? t59251 : Value(less(z_30327, Value(150.0), 3)); }))) {
(void)f3430(K_30325, z_30327, i0_30328, N8_30329, x02_30330, dx_30331, SP_30332, Y_30333, undefined);
}
if (truthy(({ const Value t59253 = ({ const Value t59252 = f3543(TX(2206), A3_30334, B12_30335); !truthy(t59252) ? t59252 : Value(less(z_30327, Value(900.0), 3)); }); !truthy(t59253) ? t59253 : Value(less(z_30327, Value(3600.0), 2)); }))) {
{
(void)f3430(K_30325, z_30327, i0_30328, N8_30329, x02_30330, dx_30331, SP_30332, Y_30333, TX(2206));
if ((equal(z_30327, Value(900.0)) && !truthy(get(K_30325, NM(388), SITE(36927))))) {
for (Walk t59254(listed({Value((num(get(K_30325, NM(77), SITE(36928))) - 1200.0)), get(K_30325, NM(77), SITE(36929)), add(get(K_30325, NM(77), SITE(36930)), Value(1200.0))})); t59254.next();) { Value X_30341 = t59254.now();
{
Value q2_30342 = ({ const Value t59255 = get(K_30325, NM(119), SITE(36931)); ({ const Value t59256[] = {X_30341}; invoke(t59255, NM(87), SITE(36932), t59256, uint32_t(1)); }); });
if ((!equal(X_30341, get(K_30325, NM(77), SITE(36933))) && equal(q2_30342, ({ const Value t59257 = get(K_30325, NM(119), SITE(36934)); ({ const Value t59258[] = {get(K_30325, NM(77), SITE(36935))}; invoke(t59257, NM(87), SITE(36936), t59258, uint32_t(1)); }); })))) {
continue;
}
if (truthy(get(get(q2_30342, NM(90), SITE(36937)), NM(1651), SITE(36938)))) {
(void)f3443(K_30325, ({ Value t59260 = get(q2_30342, NM(98), SITE(36939)); add(t59260, Value((({ Value t59259 = get(q2_30342, NM(75), SITE(36940)); (num(t59259) - num(get(q2_30342, NM(98), SITE(36941)))); }) * 0.46))); }), 880.0);
}
}
}
}
}
}
return undefined;
}
Value w3542(const Call& c) { (void)c;  return Value(f3542(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// temple 96085
Value f3545(Value K_30343, Value P14_30344, double x_30345, double w_30346, Value o_30347) { Globals& G = *now_; if (missing(o_30347)) o_30347 = Value(object()); 
Value f3_30348 = ({ const Value t59264[] = {K_30343}; call(G.near6_2238, undefined, t59264, uint32_t(1)); }); Value h4_30349 = ({ const Value t59265 = get(o_30347, NM(182), SITE(36944)); truthy(t59265) ? t59265 : Value((w_30346 * 0.3)); }); Value s2_30350 = ({ const Value t59266 = get(o_30347, NM(77), SITE(36945)); truthy(t59266) ? t59266 : Value(3.0); }); Value red_30351 = get(o_30347, NM(1097), SITE(36946)); Value R3_30352 = ({ const Value t59267 = get(o_30347, NM(249), SITE(36947)); truthy(t59267) ? t59267 : Value((w_30346 * 0.36)); }); Value tile_30353 = ({ const Value t59268[] = {({ const Value t59271 = get(o_30347, NM(1652), SITE(36948)); truthy(t59271) ? t59271 : ({ Value t59270 = G.TILE5_3060; element(t59270, ({ const Value t59269[] = {s2_30350, Value(3.0)}; call(G.mod2_3019, undefined, t59269, uint32_t(2)); })); }); })}; call(f3_30348, undefined, t59268, uint32_t(1)); });
(void)({ const Value t59272 = P14_30344; ({ const Value t59273[] = {Value(((x_30345 - (w_30346 / 2.0)) - 1.8)), Value(0.0), Value((w_30346 + 3.6)), Value(1.0), ({ const Value t59274[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; call(f3_30348, undefined, t59274, uint32_t(1)); })}; invoke(t59272, NM(82), SITE(36949), t59273, uint32_t(5)); }); });
(void)({ const Value t59275 = P14_30344; ({ const Value t59276[] = {listed({listed({Value((x_30345 - (w_30346 * 0.17))), Value(0.0)}), listed({Value((x_30345 - (w_30346 * 0.15))), Value(1.0)}), listed({Value((x_30345 + (w_30346 * 0.15))), Value(1.0)}), listed({Value((x_30345 + (w_30346 * 0.17))), Value(0.0)})}), ({ const Value t59277[] = {listed({Value(192.0), Value(188.0), Value(176.0)})}; call(f3_30348, undefined, t59277, uint32_t(1)); })}; invoke(t59275, NM(245), SITE(36950), t59276, uint32_t(2)); }); });
(void)({ const Value t59278 = P14_30344; ({ const Value t59279[] = {({ const Value t59280 = listed({Value(0.25), Value(0.5), Value(0.75)}); ({ const Value t59281[] = {Value(function(w3546, "", 1, {Value(x_30345), Value(w_30346)}, 2))}; invoke(t59280, NM(16), SITE(36951), t59281, uint32_t(1)); }); }), ({ const Value t59282[] = {K_30343, Value(0.25)}; call(G.shade7_2973, undefined, t59282, uint32_t(2)); }), Value(0.8)}; invoke(t59278, NM(246), SITE(36952), t59279, uint32_t(3)); }); });
(void)({ const Value t59283[] = {K_30343, P14_30344, Value(x_30345), Value(w_30346), Value(1.0), h4_30349, ({ const Value t59284 = get(o_30347, NM(1430), SITE(36953)); truthy(t59284) ? t59284 : Value(7.0); }), red_30351, s2_30350}; call(G.bays_3068, undefined, t59283, uint32_t(9)); });
if (less(get(P14_30344, NM(235), SITE(36954)), Value(3.0), 1)) {
(void)({ const Value t59285 = P14_30344; ({ const Value t59286[] = {listed({listed({listed({Value(((x_30345 - (w_30346 / 2.0)) - 1.2)), Value(1.7)}), listed({Value((x_30345 - (w_30346 * 0.17))), Value(1.7)})}), listed({listed({Value((x_30345 + (w_30346 * 0.17))), Value(1.7)}), listed({Value(((x_30345 + (w_30346 / 2.0)) + 1.2)), Value(1.7)})})}), ({ const Value t59287[] = {(truthy(red_30351) ? G.VERM_2950 : element(G.WOOD4_3061, 0.0))}; call(f3_30348, undefined, t59287, uint32_t(1)); }), Value(1.2)}; invoke(t59285, NM(246), SITE(36955), t59286, uint32_t(3)); }); });
}
(void)({ const Value t59288[] = {K_30343, P14_30344, Value(x_30345), Value(w_30346), Value((num(add(Value(1.0), h4_30349)) - 0.1)), Value(0.9), red_30351}; call(G.brackets_3069, undefined, t59288, uint32_t(7)); });
(void)({ const Value t59289[] = {K_30343, P14_30344, Value(x_30345), Value(w_30346), add(add(Value(1.0), h4_30349), Value(0.6)), R3_30352, tile_30353, made(SHAPE(542), {Value((w_30346 * 0.13)), Value((w_30346 * 0.035)), (truthy(red_30351) ? listed({Value(140.0), Value(70.0), Value(50.0)}) : listed({Value(90.0), Value(74.0), Value(60.0)}))})}; call(G.roof2_2974, undefined, t59289, uint32_t(8)); });
if (!equal(get(o_30347, NM(1560), SITE(36956)), Value(false))) {
{
double pw_30355 = (w_30346 * 0.32); double y_30356 = (1.0 + (num(h4_30349) * 0.78));
(void)({ const Value t59290 = P14_30344; ({ const Value t59291[] = {({ const Value t59292 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t59293[] = {Value(function(w3547, "", 1, {Value(x_30345), Value(pw_30355), Value(y_30356)}, 2))}; invoke(t59292, NM(16), SITE(36957), t59293, uint32_t(1)); }); }), ({ const Value t59294[] = {(truthy(red_30351) ? G.VERM_2950 : element(G.WOOD4_3061, 1.0))}; call(f3_30348, undefined, t59294, uint32_t(1)); }), Value(Jmax(1.4, (0.4 * num(get(P14_30344, NM(235), SITE(36958))))))}; invoke(t59290, NM(246), SITE(36959), t59291, uint32_t(3)); }); });
(void)({ const Value t59295 = P14_30344; ({ const Value t59296[] = {listed({listed({Value((x_30345 - (pw_30355 * 0.66))), Value(y_30356)}), listed({Value((x_30345 - (pw_30355 * 0.36))), Value((y_30356 + 0.1)), Value((x_30345 - (pw_30355 * 0.2))), Value((y_30356 + (pw_30355 * 0.15)))}), listed({Value(x_30345), Value((y_30356 + (pw_30355 * 0.36))), Value((x_30345 + (pw_30355 * 0.2))), Value((y_30356 + (pw_30355 * 0.15)))}), listed({Value((x_30345 + (pw_30355 * 0.36))), Value((y_30356 + 0.1)), Value((x_30345 + (pw_30355 * 0.66))), Value(y_30356)}), listed({Value((x_30345 + (pw_30355 * 0.4))), Value((y_30356 - 0.5)), Value((x_30345 + (pw_30355 * 0.2))), Value((y_30356 - 0.1))}), listed({Value(x_30345), Value((y_30356 + (pw_30355 * 0.12))), Value((x_30345 - (pw_30355 * 0.2))), Value((y_30356 - 0.1))}), listed({Value((x_30345 - (pw_30355 * 0.4))), Value((y_30356 - 0.5)), Value((x_30345 - (pw_30355 * 0.66))), Value(y_30356)})}), tile_30353}; invoke(t59295, NM(481), SITE(36960), t59296, uint32_t(2)); }); });
if (truthy(({ const Value t59297 = get(o_30347, NM(64), SITE(36961)); !truthy(t59297) ? t59297 : Value(less(get(P14_30344, NM(235), SITE(36962)), Value(4.0), 1)); }))) {
{
(void)({ const Value t59298 = P14_30344; ({ const Value t59299[] = {Value((x_30345 - 1.5)), Value((y_30356 - 0.9)), Value(3.0), Value(0.9), ({ const Value t59300[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_30348, undefined, t59300, uint32_t(1)); })}; invoke(t59298, NM(82), SITE(36963), t59299, uint32_t(5)); }); });
(void)({ const Value t59301 = P14_30344; ({ const Value t59302[] = {get(o_30347, NM(64), SITE(36964)), Value(x_30345), Value((y_30356 - 0.7)), Value(0.6), ({ const Value t59303 = K_30343; ({ const Value t59304[] = {({ const Value t59305 = get(K_30343, NM(171), SITE(36965)); ({ const Value t59306[] = {listed({Value(228.0), Value(188.0), Value(96.0)})}; invoke(t59305, NM(267), SITE(36966), t59306, uint32_t(1)); }); })}; invoke(t59303, NM(233), SITE(36967), t59304, uint32_t(1)); }); })}; invoke(t59301, NM(37), SITE(36968), t59302, uint32_t(5)); }); });
}
}
}
}
if (!equal(get(o_30347, NM(1653), SITE(36969)), Value(false))) {
{
(void)({ const Value t59307 = P14_30344; ({ const Value t59308[] = {Value((x_30345 - 0.9)), Value(0.0), Value(1.8), Value(0.9), ({ const Value t59309[] = {listed({Value(112.0), Value(118.0), Value(112.0)})}; call(f3_30348, undefined, t59309, uint32_t(1)); })}; invoke(t59307, NM(82), SITE(36970), t59308, uint32_t(5)); }); });
(void)({ const Value t59310 = P14_30344; ({ const Value t59311[] = {listed({listed({listed({Value((x_30345 - 1.1)), Value(0.0)}), listed({Value((x_30345 - 1.1)), Value(2.6)})}), listed({listed({Value((x_30345 + 1.1)), Value(0.0)}), listed({Value((x_30345 + 1.1)), Value(2.6)})})}), ({ const Value t59312[] = {element(G.WOOD4_3061, 1.0)}; call(f3_30348, undefined, t59312, uint32_t(1)); }), Value(1.5)}; invoke(t59310, NM(246), SITE(36971), t59311, uint32_t(3)); }); });
(void)({ const Value t59313[] = {K_30343, P14_30344, Value(x_30345), Value(2.2), Value(2.5), Value(0.9), ({ const Value t59314[] = {G.COPPER3_3063}; call(f3_30348, undefined, t59314, uint32_t(1)); }), made(SHAPE(543), {Value(0.5), Value(true), Value(false)})}; call(G.roof2_2974, undefined, t59313, uint32_t(8)); });
(void)({ const Value t59315[] = {K_30343, P14_30344, Value(x_30345), Value(1.0), Value(1.0), Value(4.6), Value(0.7), s2_30350}; call(G.steam_3014, undefined, t59315, uint32_t(8)); });
}
}
return undefined;
}
// cardealer 96720
Value f3594(Value K_30735, Value i_30736, Value T4_30737) { Globals& G = *now_; 
Value P14_30738 = ({ const Value t60454[] = {K_30735, T4_30737}; call(G.at6_3072, undefined, t60454, uint32_t(2)); }); const Value t60455 = K_30735; needObject(t60455); Value L3_30739 = get(t60455, NM(171), SITE(37423)); Value f3_30740 = ({ const Value t60456[] = {K_30735}; call(G.near6_2238, undefined, t60456, uint32_t(1)); }); Value s2_30741 = get(i_30736, NM(106), SITE(37424)); Value q2_30742 = ({ Value t60458 = listed({listed({Value(206.0), Value(56.0), Value(48.0)}), listed({Value(30.0), Value(96.0), Value(170.0)}), listed({Value(40.0), Value(130.0), Value(84.0)})}); element(t60458, ({ const Value t60457[] = {s2_30741, Value(3.0)}; call(G.mod2_3019, undefined, t60457, uint32_t(2)); })); });
(void)({ const Value t60459 = P14_30738; ({ const Value t60460[] = {Value((-11.0)), Value(0.0), Value(15.0), Value(5.0), ({ const Value t60461[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(f3_30740, undefined, t60461, uint32_t(1)); })}; invoke(t60459, NM(82), SITE(37425), t60460, uint32_t(5)); }); });
(void)({ const Value t60462 = P14_30738; ({ const Value t60463[] = {Value((-10.6)), Value(0.2), Value(14.2), Value(3.4), ({ const Value t60464 = K_30735; ({ const Value t60465[] = {({ const Value t60466 = K_30735; ({ const Value t60467[] = {({ const Value t60468 = K_30735; ({ const Value t60469[] = {({ const Value t60470 = L3_30739; ({ const Value t60471[] = {listed({Value(116.0), Value(134.0), Value(146.0)})}; invoke(t60470, NM(267), SITE(37426), t60471, uint32_t(1)); }); }), get(L3_30739, NM(274), SITE(37427)), Value(0.3)}; invoke(t60468, NM(234), SITE(37428), t60469, uint32_t(3)); }); }), listed({Value(255.0), Value(250.0), Value(236.0)}), Value((0.2 + (0.7 * num(({ const Value t60472[] = {K_30735}; call(G.eve3_2965, undefined, t60472, uint32_t(1)); })))))}; invoke(t60466, NM(234), SITE(37429), t60467, uint32_t(3)); }); })}; invoke(t60464, NM(233), SITE(37430), t60465, uint32_t(1)); }); })}; invoke(t60462, NM(82), SITE(37431), t60463, uint32_t(5)); }); });
(void)({ const Value t60473 = P14_30738; ({ const Value t60474[] = {Value((-11.2)), Value(3.8), Value(15.4), Value(1.3), ({ const Value t60475[] = {K_30735, q2_30742, Value(0.8)}; call(G.lit5_2967, undefined, t60475, uint32_t(3)); })}; invoke(t60473, NM(82), SITE(37432), t60474, uint32_t(5)); }); });
(void)({ const Value t60476 = P14_30738; ({ const Value t60477[] = {TX(2345), Value((-3.5)), Value(4.06), Value(0.8), ({ const Value t60478 = K_30735; ({ const Value t60479[] = {G.WHITE23_2945, Value(0.97)}; invoke(t60478, NM(233), SITE(37433), t60479, uint32_t(2)); }); })}; invoke(t60476, NM(37), SITE(37434), t60477, uint32_t(5)); }); });
Value l_30743 = listed({listed({Value((-14.0)), Value(7.0)}), listed({Value(18.0), Value(6.8)})});
for (Walk t60480(listed({Value((-14.0)), Value(4.6), Value(18.0)})); t60480.next();) { Value a2_30744 = t60480.now();
(void)({ const Value t60481 = P14_30738; ({ const Value t60482[] = {listed({listed({listed({a2_30744, Value(0.0)}), listed({a2_30744, Value(7.0)})})}), ({ const Value t60483[] = {listed({Value(186.0), Value(190.0), Value(192.0)})}; call(f3_30740, undefined, t60483, uint32_t(1)); }), Value(1.4)}; invoke(t60481, NM(246), SITE(37435), t60482, uint32_t(3)); }); });
}
{ double e_30745 = 0.0;
for (; (e_30745 < 22.0); (e_30745 = (e_30745 + 1.0))) {
{
double u_30746 = (e_30745 / 21.0); Value x_30747 = ({ const Value t60485[] = {element(element(l_30743, 0.0), 0.0), element(element(l_30743, 1.0), 0.0), Value(u_30746)}; call(G.mix3_223, undefined, t60485, uint32_t(3)); }); double y_30748 = (6.9 - (0.8 * std::fabs(std::sin(((u_30746 * M_PI) * 2.0))))); double d_30749 = (0.14 * std::sin(({ double t60486 = (num(get(K_30735, NM(123), SITE(37436))) * 3.0); (t60486 + e_30745); })));
(void)({ const Value t60487 = P14_30738; ({ const Value t60488[] = {listed({listed({Value((num(x_30747) - 0.3)), Value(y_30748)}), listed({add(x_30747, Value(0.3)), Value(y_30748)}), listed({add(x_30747, Value(d_30749)), Value((y_30748 - 0.7))})}), ({ const Value t60489[] = {({ Value t60490 = G.BAND_2952; element(t60490, Jmod(e_30745, 6.0)); })}; call(f3_30740, undefined, t60489, uint32_t(1)); }), Value(false)}; invoke(t60487, NM(245), SITE(37437), t60488, uint32_t(3)); }); });
}
} }
(void)({ const Value t60491[] = {K_30735, i_30736, Value((-13.0)), Value(14.0), Value((num(get(i_30736, NM(108), SITE(37438))) - 0.6)), Value((num(get(i_30736, NM(108), SITE(37439))) - 5.0)), listed({Value(104.0), Value(104.0), Value(104.0)})}; call(G.lot2_3073, undefined, t60491, uint32_t(7)); });
{ double e_30750 = 0.0;
for (; (e_30750 < 4.0); (e_30750 = (e_30750 + 1.0))) {
{
(void)({ const Value t60493[] = {K_30735, Value(({ double t60494 = (num(get(i_30736, NM(77), SITE(37440))) - 9.0); (t60494 + (e_30750 * 6.4)); })), Value((num(get(i_30736, NM(108), SITE(37441))) - 3.6)), ({ Value t60496 = listed({TX(2252), TX(2253), TX(2255), TX(2256), TX(2346)}); element(t60496, ({ const Value t60495[] = {add(s2_30741, Value(e_30750)), Value(5.0)}; call(G.mod2_3019, undefined, t60495, uint32_t(2)); })); }), Value(1.0), add(s2_30741, Value((e_30750 * 3.0)))}; call(G.park3_3075, undefined, t60493, uint32_t(6)); });
}
} }
{ double e_30751 = 0.0;
for (; (e_30751 < 3.0); (e_30751 = (e_30751 + 1.0))) {
(void)({ double t60499 = (8.0 + (e_30751 * 1.4)); f3595(K_30735, P14_30738, t60499, 3.0, q2_30742, ({ Value t60498 = listed({TX(2347), TX(2348), TX(2349)}); element(t60498, e_30751); }), undefined); });
} }
return undefined;
}
Value w3594(const Call& c) { (void)c;  return Value(f3594(c[0], c[1], c[2])); }
// W8 97027
double f3620(double u_30971, Value K_30953, Value e_30964, Value s2_30957, double d_30966, Value L__30963) { 
return ({ double t61230 = ((0.22 * std::sin(num(add(Value((({ Value t61229 = get(K_30953, NM(123), SITE(37830)); (num(t61229) * (2.4 + (num(e_30964) * 0.3))); }) - (u_30971 * 5.0))), s2_30957)))) * u_30971); (t61230 - (((d_30966 * num(L__30963)) * 0.7) * u_30971)); });
}
// function 98099
Value w3635(const Call& c) { (void)c;   const double n3_31065 = num(c.fn->held_()[0]); const Value t_31066 = c.fn->held_()[1]; const Value PX_31060 = c.fn->held_()[2]; const double len2_31068 = num(c.fn->held_()[3]); const Value K_31056 = c.fn->held_()[4]; const Value PY_31061 = c.fn->held_()[5]; const Value c2_31057 = c.fn->held_()[6]; const Value css12_31059 = c.fn->held_()[7]; const Value f3_31063 = c.fn->held_()[8]; const Value dz_31064 = c.fn->held_()[9]; const Value world_31062 = c.fn->held_()[10];  const Value t61500 = listOf(c[0]); Value X_31083 = element(t61500, 0.0); Value q2_31084 = element(t61500, 1.0); Value k_31085 = element(t61500, 2.0); Value e_31086 = c[1]; 
(void)({ double t61501 = (3.3 + (Jmod(num(e_31086), 3.0) * 1.6)); f3634(X_31083, 60.0, t61501, 0.34, q2_31084, (((0.34 * n3_31065) * num(k_31085)) * num(t_31066)), PX_31060, len2_31068, K_31056, PY_31061, c2_31057, css12_31059, f3_31063, dz_31064, world_31062); });
(void)f3634(X_31083, 40.2, 0.06, 0.3, q2_31084, (((0.3 * n3_31065) * num(k_31085)) * num(t_31066)), PX_31060, len2_31068, K_31056, PY_31061, c2_31057, css12_31059, f3_31063, dz_31064, world_31062);
return undefined;
}
// r 99253
Value f3641(double n3_31157, double id_31152) { Globals& G = *now_; 
return ({ const Value t61757[] = {Value(id_31152), Value(n3_31157), Value(91.0)}; call(G.hash_226, undefined, t61757, uint32_t(3)); });
}
// function 100978
Value w3667(const Call& c) { (void)c;   const Value kind3_31344 = c.fn->held_()[0];  Value q2_31360 = c[0]; 
return ({ const Value t61999 = element(q2_31360, kind3_31344); truthy(t61999) ? t61999 : Value(0.0); });
}
// function 101087
Value w3685(const Call& c) { (void)c;     Value R4_31528 = c[0]; 
return get(R4_31528, NM(86), SITE(38330));
}
// at14 101094
Value f3688(Value a2_31532, double b_31533, Value y_31534, Value q2_31504, Value v_31516, Value side7_31495, Box* y02_31518, Value out10_31481) { 
return listed({({ Value t62178 = ({ Value t62177 = get(q2_31504, NM(7), SITE(38338)); add(t62177, Value(({ Value t62176 = get(q2_31504, NM(128), SITE(38339)); (num(t62176) * num(add(v_31516, Value((num(side7_31495) * b_31533))))); }))); }); add(t62178, Value((num(get(q2_31504, NM(115), SITE(38340))) * num(a2_31532)))); }), add(Value(({ Value t62179 = y02_31518->v; (num(t62179) - num(get(out10_31481, NM(8), SITE(38341)))); })), y_31534), Value(({ Value t62182 = ({ Value t62181 = get(q2_31504, NM(108), SITE(38342)); add(t62181, Value(({ Value t62180 = get(q2_31504, NM(115), SITE(38343)); (num(t62180) * num(add(v_31516, Value((num(side7_31495) * b_31533))))); }))); }); (num(t62182) - (num(get(q2_31504, NM(128), SITE(38344))) * num(a2_31532))); }))});
}
// skin2 104689
Value f3825(Value site_32656, Value a2_32657, Value b_32658, Value finish2_32659) { Globals& G = *now_; if (missing(finish2_32659)) finish2_32659 = Value((-999.0)); 
Value out10_32660 = Value(array()); const Value t63943 = listOf(G.EDGE2_3330); Value L3_32661 = element(t63943, 0.0); Value R3_32662 = element(t63943, 1.0); Value q2_32663 = get(site_32656, NM(483), SITE(39231));
if (((equal(q2_32663, TX(32)) || equal(q2_32663, TX(2406))) || equal(q2_32663, TX(2407)))) {
{
double d_32685 = (equal(q2_32663, TX(2407)) ? 10.0 : 5.0);
(void)f3827(d_32685, 0.0, Value(function(w3831, "", 3, {q2_32663, L3_32661, R3_32662, out10_32660, Value(d_32685)}, 2)), a2_32657, b_32658);
(void)f3830(Value((-1.85)), MISSING, MISSING, out10_32660, a2_32657, b_32658);
}
}
if ((equal(q2_32663, TX(39)) || equal(q2_32663, TX(2408)))) {
{
(void)f3827(9.0, 1.0, Value(function(w3832, "", 3, {q2_32663, L3_32661, out10_32660}, 2)), a2_32657, b_32658);
if (equal(q2_32663, TX(39))) {
(void)f3827(17.0, 2.0, Value(function(w3833, "", 3, {out10_32660, L3_32661, R3_32662}, 2)), a2_32657, b_32658);
} else {
(void)f3827(46.0, 3.0, Value(function(w3834, "", 3, {out10_32660}, 2)), a2_32657, b_32658);
}
}
}
if (equal(q2_32663, TX(458))) {
{
Value lime_32710 = listed({Value(212.0), Value(206.0), Value(188.0)}); Value EARTH2_32711 = listed({Value(150.0), Value(122.0), Value(88.0)});

(void)f3827(58.0, 8.0, Value(function(w3842, "", 3, {L3_32661, R3_32662, out10_32660}, 2)), a2_32657, b_32658);
(void)f3827(8.0, 9.0, Value(function(w3843, "", 3, {L3_32661, out10_32660}, 2)), a2_32657, b_32658);
(void)f3827(6.0, 10.0, Value(function(w3845, "", 3, {L3_32661, out10_32660}, 2)), a2_32657, b_32658);

for (Walk t63944(listed({listed({Value(19.5), Value(5.4), Value((-1.45)), Value(3.1)}), listed({Value(92.0), Value(6.4), Value((-6.2)), Value(3.4)}), listed({Value(205.0), Value(4.6), Value((-1.2)), Value(2.8)}), listed({Value(318.0), Value(6.0), Value((-5.4)), Value(3.0)})})); t63944.next();) { const Value t63945 = listOf(t63944.now()); Value X_32780 = element(t63945, 0.0); Value l_32781 = element(t63945, 1.0); Value o_32782 = element(t63945, 2.0); Value w_32783 = element(t63945, 3.0);
if ((({ Value t63946 = add(X_32780, l_32781); less(t63946, Value((num(a2_32657) - 8.0)), 1); }) && less(X_32780, add(b_32658, Value(1.0)), 0))) {
(void)f3846(X_32780, l_32781, o_32782, w_32783, out10_32660);
}
}
(void)f3827(17.0, 11.0, Value(function(w3847, "", 3, {L3_32661, out10_32660}, 2)), a2_32657, b_32658);
if (truthy(({ const Value t63947 = get(site_32656, NM(1703), SITE(39232)); !t63947.none() ? t63947 : Value(1.0); }))) {
{
if (((131.0 >= (num(a2_32657) - 1.0)) && less(Value(131.0), b_32658, 0))) {
{
(void)({ const Value t63948 = out10_32660; ({ const Value t63949[] = {made(SHAPE(580), {listed({listed({Value(128.6), L3_32661}), listed({Value(134.0), L3_32661}), listed({Value(134.6), R3_32662}), listed({Value(129.2), R3_32662})}), listed({Value(0.7), Value(0.69), Value(0.67)}), Value(1.0)})}; invoke(t63948, NM(2), SITE(39233), t63949, uint32_t(1)); }); });
(void)({ const Value t63950 = out10_32660; ({ const Value t63951[] = {made(SHAPE(580), {listed({listed({Value(130.0), L3_32661}), listed({Value(132.4), L3_32661}), listed({Value(132.8), R3_32662}), listed({Value(130.5), R3_32662})}), listed({Value(0.86), Value(0.85), Value(0.83)}), Value(1.0)})}; invoke(t63950, NM(2), SITE(39234), t63951, uint32_t(1)); }); });
}
}
if (((66.0 >= (num(a2_32657) - 1.0)) && less(Value(66.0), b_32658, 0))) {
{
double k_32794 = 0.07; Value c2_32795 = listed({Value(82.0), Value(78.0), Value(73.0)});
for (Walk t63952(listed({listed({Value(65.4), Value(65.75), Value(0.004), Value(k_32794), Value(1.12)}), listed({Value(65.75), Value(66.25), Value(k_32794), Value(k_32794), Value(1.0)}), listed({Value(66.25), Value(66.6), Value(k_32794), Value(0.004), Value(0.74)})})); t63952.next();) { const Value t63953 = listOf(t63952.now()); Value x02_32796 = element(t63953, 0.0); Value x12_32797 = element(t63953, 1.0); Value y02_32798 = element(t63953, 2.0); Value y12_32799 = element(t63953, 3.0); Value g_32800 = element(t63953, 4.0);
(void)({ Value t63955 = listed({listed({x02_32796, L3_32661}), listed({x12_32797, L3_32661}), listed({x12_32797, R3_32662}), listed({x02_32796, R3_32662})}); Value t63956 = ({ const Value t63954[] = {c2_32795, g_32800}; call(G.dim6_3307, undefined, t63954, uint32_t(2)); }); f3836(t63955, t63956, 6.0, listed({y02_32798, y12_32799, y12_32799, y02_32798}), out10_32660); });
}
{ double i_32801 = 0.0;
for (; (i_32801 < 8.0); (i_32801 = (i_32801 + 1.0))) {
if (!(i_32801 == 3.0)) {
{
Value o_32802 = ({ Value t63960 = ({ Value t63958 = add(L3_32661, Value(0.5)); add(t63958, Value((i_32801 * 1.24))); }); add(t63960, Value((0.1 * num(({ const Value t63959[] = {Value(i_32801), Value(651.0)}; call(G.hash_226, undefined, t63959, uint32_t(2)); }))))); }); double w_32803 = (0.4 + (0.16 * num(({ const Value t63961[] = {Value(i_32801), Value(652.0)}; call(G.hash_226, undefined, t63961, uint32_t(2)); }))));
(void)({ Value t63963 = listed({listed({Value(65.45), o_32802}), listed({Value(65.75), add(o_32802, Value(0.05))}), listed({Value(65.75), add(o_32802, Value(w_32803))}), listed({Value(65.45), Value((num(add(o_32802, Value(w_32803))) - 0.06))})}); Value t63964 = ({ const Value t63962[] = {lime_32710, Value(0.8)}; call(G.dim6_3307, undefined, t63962, uint32_t(2)); }); f3836(t63963, t63964, 7.0, listed({Value(0.02), Value((k_32794 + 0.006)), Value((k_32794 + 0.006)), Value(0.02)}), out10_32660); });
(void)({ Value t63966 = listed({listed({Value(65.75), add(o_32802, Value(0.05))}), listed({Value(66.2), add(o_32802, Value(0.1))}), listed({Value(66.2), add(add(o_32802, Value(w_32803)), Value(0.04))}), listed({Value(65.75), add(o_32802, Value(w_32803))})}); Value t63967 = ({ const Value t63965[] = {lime_32710, Value(0.76)}; call(G.dim6_3307, undefined, t63965, uint32_t(2)); }); f3836(t63966, t63967, 7.0, listed({Value((k_32794 + 0.006)), Value((k_32794 + 0.006)), Value((k_32794 + 0.006)), Value((k_32794 + 0.006))}), out10_32660); });
}
}
} }
}
}
}
}
(void)f3827(1.6, 12.0, Value(function(w3848, "", 3, {L3_32661, R3_32662, EARTH2_32711, out10_32660}, 2)), a2_32657, b_32658);
(void)f3827(12.0, 13.0, Value(function(w3850, "", 3, {L3_32661, R3_32662, out10_32660}, 2)), a2_32657, b_32658);
if (less(a2_32657, Value(24.0), 0)) {
{
for (Walk t63968(listed({listed({Value((-0.8)), Value(0.4), Value(9.0), Value(0.5)}), listed({Value(0.76), Value(0.5), Value(6.5), Value(0.56)}), listed({Value((-4.5)), Value(0.3), Value(7.5), Value(0.54)}), listed({Value((-2.95)), Value(0.6), Value(11.0), Value(0.6)}), listed({Value(0.7), Value(9.0), Value(6.0), Value(0.72)})})); t63968.next();) { const Value t63969 = listOf(t63968.now()); Value o_32828 = element(t63969, 0.0); Value x_32829 = element(t63969, 1.0); Value l_32830 = element(t63969, 2.0); Value v_32831 = element(t63969, 3.0);
if ((less(x_32829, a2_32657, 3) && less(x_32829, b_32658, 0))) {
(void)({ const Value t63970 = out10_32660; ({ const Value t63971[] = {made(SHAPE(581), {listed({listed({x_32829, o_32828}), listed({add(x_32829, Value((num(l_32830) * 0.5))), add(o_32828, Value(0.05))}), listed({add(x_32829, l_32830), ({ Value t63972 = add(o_32828, Value(0.02)); add(t63972, Value((0.12 * (num(v_32831) - 0.5)))); })})}), Value(0.19), listed({v_32831, v_32831, v_32831}), Value(2.0)})}; invoke(t63970, NM(2), SITE(39235), t63971, uint32_t(1)); }); });
}
}
}
}
if ((less(a2_32657, Value(1.0), 0) && less(b_32658, Value((-1.0)), 1))) {
{ double i_32832 = 0.0;
for (; (i_32832 < 8.0); (i_32832 = (i_32832 + 1.0))) {
{
Value o0_32833 = ({ Value t63974 = add(L3_32661, Value(0.5)); add(t63974, Value((i_32832 * 1.2))); }); double w_32835 = (0.1 + (0.05 * num(({ const Value t63975[] = {Value(i_32832), Value(659.0)}; call(G.hash_226, undefined, t63975, uint32_t(2)); }))));
(void)({ Value t63977 = listed({listed({Value((f3851(i_32832) - w_32835)), o0_32833}), listed({Value((f3851(i_32832) + w_32835)), o0_32833}), listed({Value((f3851((i_32832 + 1.0)) + w_32835)), add(o0_32833, Value(1.16))}), listed({Value((f3851((i_32832 + 1.0)) - w_32835)), add(o0_32833, Value(1.16))})}); f3836(t63977, ({ const Value t63976[] = {lime_32710, Value((truthy(double(i32(i_32832) & i32(1.0))) ? 0.93 : 1.0))}; call(G.dim6_3307, undefined, t63976, uint32_t(2)); }), 7.0, undefined, out10_32660); });
if ((i_32832 < 5.0)) {
(void)({ Value t63979 = listed({listed({Value((f3851(i_32832) - 0.62)), add(o0_32833, Value(0.1))}), listed({Value((f3851(i_32832) - 0.52)), add(o0_32833, Value(0.1))}), listed({Value((f3851((i_32832 + 1.0)) - 0.5)), add(o0_32833, Value(1.2))}), listed({Value((f3851((i_32832 + 1.0)) - 0.6)), add(o0_32833, Value(1.2))})}); f3836(t63979, ({ const Value t63978[] = {lime_32710, Value(0.8)}; call(G.dim6_3307, undefined, t63978, uint32_t(2)); }), 7.0, undefined, out10_32660); });
}
}
} }
}
{

(void)f3827(1.5, 14.0, Value(function(w3854, "", 3, {lime_32710, out10_32660}, 2)), a2_32657, b_32658);
if ((less(Value(86.0), a2_32657, 3) && less(Value(86.0), b_32658, 0))) {
for (Walk t63980(listed({listed({Value(86.2), Value((-2.75)), Value(0.26)}), listed({Value(86.9), Value((-2.5)), Value(0.11)}), listed({Value(87.3), Value((-2.9)), Value(0.08)}), listed({Value(85.6), Value((-3.1)), Value(0.07)})})); t63980.next();) { const Value t63981 = listOf(t63980.now()); Value x_32846 = element(t63981, 0.0); Value o_32847 = element(t63981, 1.0); Value r_32848 = element(t63981, 2.0);
(void)f3836(listed({listed({Value((num(x_32846) - num(r_32848))), Value((num(o_32847) - (num(r_32848) * 0.5)))}), listed({add(x_32846, Value((num(r_32848) * 0.4))), Value((num(o_32847) - num(r_32848)))}), listed({add(x_32846, r_32848), add(o_32847, Value((num(r_32848) * 0.6)))}), listed({Value((num(x_32846) - (num(r_32848) * 0.5))), add(o_32847, r_32848)})}), lime_32710, 7.0, undefined, out10_32660);
}
}
}
if ((less(finish2_32659, a2_32657, 3) && less(finish2_32659, b_32658, 0))) {
{
{ Box* i_32849 = box(Value(0.0));
for (bool t63982 = false;; t63982 = true) { if (t63982) { i_32849 = box(i_32849->v); (i_32849->v = Value((num(i_32849->v) + 1.0)));
 } if (!less(i_32849->v, Value(11.0), 0)) break;
for (Walk t63983(listed({Value(0.0), Value(1.0)})); t63983.next();) { Value j_32850 = t63983.now();
if (truthy(double(i32(num(add(i_32849->v, j_32850))) & i32(1.0)))) {
{
double w_32851 = (((num(R3_32662) - num(L3_32661)) - 0.8) / 11.0); Value o_32852 = ({ Value t63984 = add(L3_32661, Value(0.4)); add(t63984, Value((num(i_32849->v) * w_32851))); }); Value g_32853 = Value(function(w3856, "g", 0, {Value(reinterpret_cast<uint64_t>(i_32849), 0), j_32850}, 2)); Value x_32854 = add(finish2_32659, Value((num(j_32850) * 0.74)));
(void)({ Value t63998 = listed({listed({add(x_32854, ({ const Value t63985[] = {Value(0.0)}; call(g_32853, undefined, t63985, uint32_t(1)); })), add(o_32852, ({ const Value t63986[] = {Value(1.0)}; call(g_32853, undefined, t63986, uint32_t(1)); }))}), listed({({ Value t63988 = add(x_32854, Value(0.72)); add(t63988, ({ const Value t63987[] = {Value(2.0)}; call(g_32853, undefined, t63987, uint32_t(1)); })); }), add(o_32852, ({ const Value t63989[] = {Value(3.0)}; call(g_32853, undefined, t63989, uint32_t(1)); }))}), listed({({ Value t63991 = add(x_32854, Value(0.74)); add(t63991, ({ const Value t63990[] = {Value(4.0)}; call(g_32853, undefined, t63990, uint32_t(1)); })); }), ({ Value t63993 = add(o_32852, Value(w_32851)); add(t63993, ({ const Value t63992[] = {Value(5.0)}; call(g_32853, undefined, t63992, uint32_t(1)); })); })}), listed({add(x_32854, ({ const Value t63994[] = {Value(6.0)}; call(g_32853, undefined, t63994, uint32_t(1)); })), ({ Value t63996 = add(o_32852, Value(w_32851)); add(t63996, ({ const Value t63995[] = {Value(7.0)}; call(g_32853, undefined, t63995, uint32_t(1)); })); })})}); f3836(t63998, ({ const Value t63997[] = {lime_32710, Value((truthy(double(i32(num(i_32849->v)) & i32(2.0))) ? 0.95 : 1.02))}; call(G.dim6_3307, undefined, t63997, uint32_t(2)); }), 7.0, undefined, out10_32660); });
}
}
}
} }
}
}
(void)({ const Value t63999 = out10_32660; ({ const Value t64000[] = {Value(function(w3857, "", 2, {}, 2))}; invoke(t63999, NM(67), SITE(39236), t64000, uint32_t(1)); }); });
}
}
if (equal(q2_32663, TX(2409))) {
{
(void)f3827(8.0, 11.0, Value(function(w3858, "", 3, {L3_32661, R3_32662, out10_32660}, 2)), a2_32657, b_32658);
(void)f3830(Value((-1.85)), 0.78, 0.03, out10_32660, a2_32657, b_32658);
for (Walk t64001(listed({Value((-0.78)), Value(0.78), Value((-4.48)), Value((-2.92))})); t64001.next();) { Value o_32866 = t64001.now();
(void)f3830(o_32866, 0.93, 0.34, out10_32660, a2_32657, b_32658);
}
(void)f3827(11.0, 12.0, Value(function(w3859, "", 3, {L3_32661, R3_32662, out10_32660}, 2)), a2_32657, b_32658);
(void)f3827(24.0, 13.0, Value(function(w3860, "", 2, {out10_32660}, 2)), a2_32657, b_32658);
if (((48.0 >= (num(a2_32657) - 1.0)) && less(Value(48.0), b_32658, 0))) {
{
(void)({ const Value t64002 = out10_32660; ({ const Value t64003[] = {made(SHAPE(582), {listed({listed({Value(47.84), L3_32661}), listed({Value(48.16), L3_32661}), listed({Value(48.16), R3_32662}), listed({Value(47.84), R3_32662})}), listed({Value(122.0), Value(127.0), Value(130.0)})})}; invoke(t64002, NM(2), SITE(39237), t64003, uint32_t(1)); }); });
(void)f3829(Value(48.0), 0.4, 0.05, out10_32660, L3_32661, R3_32662);
{ double i_32884 = 0.0;
for (; (i_32884 < 17.0); (i_32884 = (i_32884 + 1.0))) {
for (Walk t64005(listed({Value(47.88), Value(48.07)})); t64005.next();) { Value x_32885 = t64005.now();
(void)({ const Value t64006 = out10_32660; ({ const Value t64007[] = {made(SHAPE(582), {listed({listed({x_32885, ({ Value t64008 = add(L3_32661, Value(0.3)); add(t64008, Value((i_32884 * 0.6))); })}), listed({add(x_32885, Value(0.06)), ({ Value t64009 = add(L3_32661, Value(0.3)); add(t64009, Value((i_32884 * 0.6))); })}), listed({add(x_32885, Value(0.06)), ({ Value t64010 = add(L3_32661, Value(0.42)); add(t64010, Value((i_32884 * 0.6))); })}), listed({x_32885, ({ Value t64011 = add(L3_32661, Value(0.42)); add(t64011, Value((i_32884 * 0.6))); })})}), listed({Value(58.0), Value(60.0), Value(62.0)})})}; invoke(t64006, NM(2), SITE(39238), t64007, uint32_t(1)); }); });
}
} }
}
}

if ((less(a2_32657, Value(1.0), 0) && less(b_32658, Value((-1.0)), 1))) {
(void)f3861((-0.09), 0.18, 1.0, L3_32661, R3_32662, out10_32660);
}
if ((((100.584 >= (num(a2_32657) - 1.0)) && less(Value(100.584), b_32658, 0)) && equal(get(site_32656, NM(1337), SITE(39239)), Value(5.0)))) {
(void)f3861(100.584, 0.26, 2.0, L3_32661, R3_32662, out10_32660);
}
if (((30.0 >= (num(a2_32657) - 6.0)) && less(Value(30.0), b_32658, 0))) {
{
(void)f3826(Value(27.6), Value(1.7), 3.4, 1.3, listed({Value(0.74), Value(0.76), Value(0.78)}), MISSING, out10_32660);
(void)f3826(Value(28.4), Value(2.0), 1.8, 0.7, listed({Value(0.62), Value(0.65), Value(0.68)}), MISSING, out10_32660);
}
}
}
}
if (equal(q2_32663, TX(1746))) {
{
(void)f3827(13.0, 4.0, Value(function(w3862, "", 3, {L3_32661, R3_32662, out10_32660}, 2)), a2_32657, b_32658);
(void)f3827(31.0, 5.0, Value(function(w3863, "", 3, {out10_32660, L3_32661, R3_32662}, 2)), a2_32657, b_32658);
}
}
if (equal(q2_32663, TX(2410))) {
{
for (Walk t64012(listed({Value((-0.78)), Value(0.78), Value((-4.48)), Value((-2.92))})); t64012.next();) { Value o_32906 = t64012.now();
(void)f3830(o_32906, 0.93, 0.5, out10_32660, a2_32657, b_32658);
}
(void)f3827(4.0, 6.0, Value(function(w3864, "", 3, {L3_32661, R3_32662, out10_32660}, 2)), a2_32657, b_32658);
}
}
if (equal(q2_32663, TX(1747))) {
{
for (Walk t64013(listed({Value((-0.78)), Value(0.78), Value((-4.48)), Value((-2.92))})); t64013.next();) { Value o_32914 = t64013.now();
(void)f3830(o_32914, 1.1, 0.45, out10_32660, a2_32657, b_32658);
}
(void)f3827(6.0, 7.0, Value(function(w3865, "", 3, {L3_32661, out10_32660}, 2)), a2_32657, b_32658);
}
}
if ((equal(get(site_32656, NM(66), SITE(39240)), Value(1.0)) && less(a2_32657, Value(30.0), 0))) {
for (Walk t64014(listed({Value((-0.8)), Value(0.8), Value((-4.5)), Value((-2.9))})); t64014.next();) { Value o_32919 = t64014.now();
{ double i_32920 = 0.0;
for (; (i_32920 < 5.0); (i_32920 = (i_32920 + 1.0))) {
{
Value X_32921 = ({ double t64017 = ((-3.0) + (i_32920 * 4.2)); add(Value(t64017), ({ const Value t64016[] = {Value(i_32920), Value(660.0), Value((num(o_32919) * 10.0))}; call(G.hash_226, undefined, t64016, uint32_t(3)); })); }); double v_32922 = (equal(q2_32663, TX(2410)) ? 0.8 : 0.78);
if ((less(add(X_32921, Value(5.0)), a2_32657, 1) && less(X_32921, b_32658, 0))) {
(void)({ const Value t64018 = out10_32660; ({ const Value t64019[] = {made(SHAPE(583), {listed({listed({X_32921, Value((num(o_32919) - 0.16))}), listed({add(X_32921, Value(4.5)), Value((num(o_32919) - 0.12))}), listed({add(X_32921, Value(4.5)), add(o_32919, Value(0.12))}), listed({X_32921, add(o_32919, Value(0.16))})}), listed({Value((v_32922 + (i_32920 * 0.04))), Value((v_32922 + (i_32920 * 0.04))), Value((v_32922 + (i_32920 * 0.035)))})})}; invoke(t64018, NM(2), SITE(39241), t64019, uint32_t(1)); }); });
}
}
} }
}
}
return out10_32660;
}
// each4 104690
Value f3827(double d_32674, double e_32675, Value fn_32676, Value a2_32657, Value b_32658) { 
{ Box* i_32677 = box(Value((std::floor((num(a2_32657) / d_32674)) - 1.0)));
for (bool t64022 = false;; t64022 = true) { if (t64022) { i_32677 = box(i_32677->v); (i_32677->v = Value((num(i_32677->v) + 1.0)));
 } if (!less(Value((num(i_32677->v) * d_32674)), b_32658, 0)) break;
(void)({ const Value t64023[] = {i_32677->v, Value((num(i_32677->v) * d_32674)), Value(function(w3828, "", 0, {Value(reinterpret_cast<uint64_t>(i_32677), 0), Value(e_32675)}, 2))}; call(fn_32676, undefined, t64023, uint32_t(3)); });
} }
return undefined;
}
// ww 104827
double f3853(Value X_32840) { Globals& G = *now_; 
return ({ double t64192 = (0.15 - (0.0011 * num(({ const Value t64191[] = {X_32840, Value(0.0), Value(86.0)}; call(G.clamp4_222, undefined, t64191, uint32_t(3)); })))); (t64192 + (0.035 * std::sin((num(X_32840) / 2.3)))); });
}
// function 104828
Value w3854(const Call& c) { (void)c;   const Value lime_32710 = c.fn->held_()[0]; const Value out10_32660 = c.fn->held_()[1];  Value i_32841 = c[0]; Value X_32842 = c[1]; Value h4_32843 = c[2]; 
if (((less(X_32842, Value((-14.0)), 0) || less(X_32842, Value(84.0), 1)) || (less(X_32842, Value(40.0), 1) && ({ Value t64194 = ({ const Value t64193[] = {Value(0.0)}; call(h4_32843, undefined, t64193, uint32_t(1)); }); less(t64194, Value(((num(X_32842) - 40.0) / 110.0)), 0); })))) {
return undefined;
}
Value e_32844 = add(X_32842, Value(1.5));
(void)({ Value t64201 = listed({listed({X_32842, Value(({ double t64195 = f3852(X_32842); (t64195 - (f3853(X_32842) / 2.0)); }))}), listed({e_32844, Value(({ double t64196 = f3852(e_32844); (t64196 - (f3853(e_32844) / 2.0)); }))}), listed({e_32844, Value(({ double t64197 = f3852(e_32844); (t64197 + (f3853(e_32844) / 2.0)); }))}), listed({X_32842, Value(({ double t64198 = f3852(X_32842); (t64198 + (f3853(X_32842) / 2.0)); }))})}); f3836(t64201, ({ const Value t64199 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t64200[] = {Value(function(w3855, "", 1, {lime_32710, X_32842}, 2))}; invoke(t64199, NM(16), SITE(39264), t64200, uint32_t(1)); }); }), 7.0, undefined, out10_32660); });
return undefined;
}
// join2 105070
Value f3890(double k_33065, Value N8_33040, Box* i_33057, Value n3_33060, Value X_33041) { 
Value m3_33066 = (((k_33065 > 0.0) && (k_33065 < (num(N8_33040) - 1.0))) ? (equal(Value(k_33065), i_33057->v) ? f3889(k_33065, (k_33065 + 1.0), X_33041) : f3889((k_33065 - 1.0), k_33065, X_33041)) : null);
if ((!truthy(m3_33066) || (({ double t64514 = ({ Value t64512 = element(m3_33066, 0.0); (num(t64512) * num(element(n3_33060, 0.0))); }); (t64514 + ({ Value t64513 = element(m3_33066, 1.0); (num(t64513) * num(element(n3_33060, 1.0))); })); }) < 0.3))) {
return n3_33060;
}
Value x_33067 = ({ Value t64515 = element(n3_33060, 0.0); add(t64515, element(m3_33066, 0.0)); }); Value z_33068 = ({ Value t64516 = element(n3_33060, 1.0); add(t64516, element(m3_33066, 1.0)); }); double q3_33069 = (2.0 / ({ double t64517 = (num(x_33067) * num(x_33067)); (t64517 + (num(z_33068) * num(z_33068))); }));
return listed({Value((num(x_33067) * q3_33069)), Value((num(z_33068) * q3_33069))});
}
// round13 107602
Value w3980(const Call& c) { Globals& G = *now_; (void)c;   Box* B12_33600 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D9_33601 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value tone3_33569 = c.fn->held_()[2]; const Value U2_33578 = c.fn->held_()[3]; const Value card3_33567 = c.fn->held_()[4]; const Value V3_33570 = c.fn->held_()[5]; Box* at14_33594 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double W8_33576 = num(c.fn->held_()[7]); const double T4_33577 = num(c.fn->held_()[8]); Box* ex_33595 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* eb_33596 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value p_33707 = c[0]; Value q2_33708 = c[1]; Value tube7_33709 = c[2]; 
double xs_33710 = (num(({ Value t66028 = get(q2_33708, NM(222), SITE(40699)); add(t66028, get(q2_33708, NM(223), SITE(40700))); })) / 2.0); Value z_33711 = add(B12_33600->v, Value((num(D9_33601->v) / 2.0))); double N8_33712 = (less(get(q2_33708, NM(4), SITE(40702)), Value(2.5), 0) ? 8.0 : (less(get(q2_33708, NM(4), SITE(40701)), Value(12.0), 0) ? 16.0 : 24.0)); double nl_33713 = (truthy(get(q2_33708, NM(15), SITE(40704))) ? (less(get(q2_33708, NM(4), SITE(40703)), Value(40.0), 1) ? 12.0 : 8.0) : 1.0); Value ys_33714 = ({ const Value t66040 = ({ const Value t66038 = ({ Arr* t66029 = array(1); spread(t66029, ({ const Value t66030[] = {({ const Value t66036 = ({ Arr* t66031 = array(2); spread(t66031, ({ const Value t66032 = p_33707; ({ const Value t66033[] = {Value(function(w3981, "", 1, {}, 2))}; invoke(t66032, NM(16), SITE(40705), t66033, uint32_t(1)); }); })); spread(t66031, ({ const Value t66034 = global(NM(154), SITE(40706)); ({ const Value t66035[] = {made(SHAPE(11), {Value((nl_33713 + 1.0))}), Value(function(w3982, "", 2, {q2_33708, Value(nl_33713)}, 2))}; invoke(t66034, NM(100), SITE(40707), t66035, uint32_t(2)); }); })); Value{t66031}; }); ({ const Value t66037[] = {Value(function(w3983, "", 1, {}, 2))}; invoke(t66036, NM(16), SITE(40708), t66037, uint32_t(1)); }); })}; construct(global(NM(454), SITE(40709)), t66030, uint32_t(1)); })); Value{t66029}; }); ({ const Value t66039[] = {Value(function(w3984, "", 2, {}, 2))}; invoke(t66038, NM(67), SITE(40710), t66039, uint32_t(1)); }); }); ({ const Value t66041[] = {Value(function(w3985, "", 3, {q2_33708}, 2))}; invoke(t66040, NM(52), SITE(40711), t66041, uint32_t(1)); }); }); Value lv_33716 = ({ const Value t66042 = ys_33714; ({ const Value t66043[] = {Value(function(w3987, "", 1, {p_33707, q2_33708}, 2))}; invoke(t66042, NM(16), SITE(40712), t66043, uint32_t(1)); }); });
Value c2_33717 = ({ const Value t66047 = get(q2_33708, NM(128), SITE(40713)); truthy(t66047) ? t66047 : ({ const Value t66044 = tone3_33569; ({ const Value t66045[] = {Value((xs_33710 - (0.1 * num(get(q2_33708, NM(4), SITE(40714)))))), ({ Value t66046 = get(q2_33708, NM(224), SITE(40715)); add(t66046, Value((0.4 * num(get(q2_33708, NM(182), SITE(40716)))))); })}; invoke(t66044, NM(919), SITE(40717), t66045, uint32_t(2)); }); }); });

{ double k_33741 = 0.0;
for (; ({ double t66049 = (k_33741 + 1.0); less(Value(t66049), lengthOf(lv_33716, SITE(40718)), 0); }); (k_33741 = (k_33741 + 1.0))) {
{
const Value t66050 = listOf(element(lv_33716, k_33741)); Value ya_33742 = element(t66050, 0.0); Value a2_33743 = element(t66050, 1.0); const Value t66051 = listOf(element(lv_33716, (k_33741 + 1.0))); Value yb_33744 = element(t66051, 0.0); Value b_33745 = element(t66051, 1.0); double sl_33746 = ({ double t66052 = (num(a2_33743) - num(b_33745)); (t66052 / Jmax(0.05, (num(yb_33744) - num(ya_33742)))); });
{ double e_33747 = 0.0;
for (; (e_33747 < N8_33712); (e_33747 = (e_33747 + 1.0))) {
{
double t0_33748 = ((e_33747 / N8_33712) * 6.2832); double t1_33749 = (((e_33747 + 1.0) / N8_33712) * 6.2832); Value l_33751 = listed({listed({Value(t0_33748), a2_33743, ya_33742}), listed({Value(t1_33749), a2_33743, ya_33742}), listed({Value(t1_33749), b_33745, yb_33744}), listed({Value(t0_33748), a2_33743, ya_33742}), listed({Value(t1_33749), b_33745, yb_33744}), listed({Value(t0_33748), b_33745, yb_33744})});
for (Walk t66054(l_33751); t66054.next();) { const Value t66055 = listOf(t66054.now()); Value t_33753 = element(t66055, 0.0); Value w2_33754 = element(t66055, 1.0); Value y2_33755 = element(t66055, 2.0);
{
Value q3_33756 = f3988(t_33753, Jmin(num(get(card3_33567, NM(225), SITE(40719))), num(y2_33755)), w2_33754, U2_33578, xs_33710, tube7_33709, card3_33567, W8_33576, T4_33577);
(void)({ const Value t66056 = V3_33570; ({ const Value t66057[] = {({ Arr* t66058 = array(1); spread(t66058, f3989(t_33753, w2_33754, y2_33755, xs_33710, z_33711)); const Value t66058r = call(at14_33594->v, undefined, t66058->a, uint32_t(t66058->n)); keep(t66058); t66058r; }), q3_33756, c2_33717, Value(((less(element(q3_33756, 0.0), Value(0.0), 0) || less(element(q3_33756, 0.0), Value(1.0), 1)) ? G.PLAIN4_3431 : G.SKIN7_3428)), f3990(t_33753, sl_33746, ex_33595, eb_33596)}; invoke(t66056, NM(448), SITE(40720), t66057, uint32_t(5)); }); });
}
}
}
} }
}
} }
const Value t66059 = listOf(element(lv_33716, (num(lengthOf(lv_33716, SITE(40721))) - 1.0))); Value y_33720 = element(t66059, 0.0); Value w_33721 = element(t66059, 1.0);
if (less(w_33721, Value(0.25), 1)) {
{ double e_33757 = 0.0;
for (; (e_33757 < N8_33712); (e_33757 = (e_33757 + 1.0))) {
(void)({ Value t66063 = listed({listed({Value(xs_33710), y_33720, z_33711}), f3989(Value(((e_33757 / N8_33712) * 6.2832)), w_33721, y_33720, xs_33710, z_33711), f3989(Value((((e_33757 + 1.0) / N8_33712) * 6.2832)), w_33721, y_33720, xs_33710, z_33711)}); double t66064 = G.PLAIN4_3431; Value t66065 = ({ const Value t66062 = get(tone3_33569, NM(243), SITE(40722)); truthy(t66062) ? t66062 : ({ const Value t66061[] = {c2_33717, Value(0.85)}; call(G.dark3_3434, undefined, t66061, uint32_t(2)); }); }); f3994(t66063, t66064, t66065, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V3_33570, at14_33594); });
} }
}
return undefined;
}
// e 107935
double f4055(Value z_34088, Value card3_34051, double k_34057, double q2_34063) { 
return Jround((((num(z_34088) - num(get(card3_34051, NM(222), SITE(41090)))) * k_34057) / q2_34063));
}
// up6 108219
Value f4091(Value s2_34326, Value lots_34297, Value drawn2_34289, Value ground5_34288, Value off3_34287, Value sg_34291, Value M7_34292, Value cols_34293, Value sc_34283, Value out10_34285) { 
Value u_34327 = s2_34326;
while (truthy(get(u_34327, NM(1290), SITE(41302)))) {
(void)(u_34327 = get(u_34327, NM(1290), SITE(41303)));
}
return f4089(Value((num(({ Value t66770 = get(u_34327, NM(222), SITE(41304)); add(t66770, get(u_34327, NM(223), SITE(41305))); })) / 2.0)), lots_34297, drawn2_34289, ground5_34288, off3_34287, sg_34291, M7_34292, cols_34293, sc_34283, out10_34285);
}
// people6 108940
Value f4130(Value w_34588, Value week2_34589) { Globals& G = *now_; 
Value has9_34590 = ({ const Value t67247[] = {({ const Value t67249 = ({ const Value t67248 = week2_34589; truthy(t67248) ? t67248 : TX(2); }); ({ const Value t67250[] = {TX(197)}; invoke(t67249, NM(20), SITE(41658), t67250, uint32_t(1)); }); })}; construct(global(NM(454), SITE(41659)), t67247, uint32_t(1)); }); Value F6_34591 = get(w_34588, NM(1704), SITE(41660)); Value l_34592 = Value(array());
if (truthy(({ const Value t67251 = has9_34590; ({ const Value t67252[] = {TX(2451)}; invoke(t67251, NM(57), SITE(41661), t67252, uint32_t(1)); }); }))) {
(void)({ const Value t67253 = l_34592; ({ const Value t67254[] = {made(SHAPE(609), {Value((-4.5)), Value(2.3), G.kiosk_6635})}; invoke(t67253, NM(2), SITE(41662), t67254, uint32_t(1)); }); });
}
if (truthy(({ const Value t67255 = has9_34590; ({ const Value t67256[] = {TX(2452)}; invoke(t67255, NM(57), SITE(41663), t67256, uint32_t(1)); }); }))) {
(void)({ const Value t67257 = l_34592; ({ const Value t67258[] = {made(SHAPE(609), {Value((-0.4)), Value(11.2), G.small9_6636})}; invoke(t67257, NM(2), SITE(41664), t67258, uint32_t(1)); }); });
}
if (truthy(({ const Value t67259 = has9_34590; ({ const Value t67260[] = {TX(2453)}; invoke(t67259, NM(57), SITE(41665), t67260, uint32_t(1)); }); }))) {
{
double n3_34593 = std::ceil(({ double t67261 = ((num(F6_34591) - 1.5) - 1.0); (t67261 / G.G10_3306); }));
(void)({ const Value t67262 = l_34592; ({ const Value t67263[] = {made(SHAPE(610), {Value(({ double t67264 = (((n3_34593 * G.G10_3306) + 1.5) - 1.4); Jmin(t67264, num(add(F6_34591, Value(6.0)))); })), Value(0.75), G.carla_6634, Value(1.0)})}; invoke(t67262, NM(2), SITE(41666), t67263, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t67265 = has9_34590; ({ const Value t67266[] = {TX(2454)}; invoke(t67265, NM(57), SITE(41667), t67266, uint32_t(1)); }); }))) {
(void)({ const Value t67267 = l_34592; ({ const Value t67268[] = {made(SHAPE(610), {Value(3.1), Value(0.75), G.carla_6634, Value(1.0)})}; invoke(t67267, NM(2), SITE(41668), t67268, uint32_t(1)); }); });
}
return l_34592;
}
// kiosk 108994
Value w4137(const Call& c) { Globals& G = *now_; (void)c;     Value K_34621 = c[0]; const Value t67326 = c[1]; needObject(t67326); Value X_34622 = get(t67326, NM(83), SITE(41718)); Value d_34623 = get(t67326, NM(217), SITE(41719)); 
(void)({ const Value t67327 = K_34621; ({ const Value t67328[] = {add(X_34622, Value(1.7)), d_34623}; invoke(t67327, NM(53), SITE(41720), t67328, uint32_t(2)); }); });
double W8_34624 = 3.4; Value D9_34625 = add(d_34623, Value(2.0)); double y_34626 = 2.35;
(void)({ const Value t67329 = K_34621; ({ const Value t67330[] = {X_34622, add(X_34622, Value(W8_34624)), Value(0.0), Value(y_34626), D9_34625, ({ const Value t67331[] = {get(G.C3_3488, NM(621), SITE(41721)), Value(0.55)}; call(G.dim8_3487, undefined, t67331, uint32_t(2)); })}; invoke(t67329, NM(341), SITE(41722), t67330, uint32_t(6)); }); });
(void)({ const Value t67332 = K_34621; ({ const Value t67333[] = {X_34622, add(d_34623, Value(0.1)), D9_34625, Value(0.0), Value(y_34626), ({ const Value t67334[] = {get(G.C3_3488, NM(71), SITE(41723)), Value(0.8)}; call(G.dim8_3487, undefined, t67334, uint32_t(2)); })}; invoke(t67332, NM(84), SITE(41724), t67333, uint32_t(6)); }); });
(void)({ const Value t67335 = K_34621; ({ const Value t67336[] = {add(X_34622, Value(W8_34624)), add(d_34623, Value(0.1)), D9_34625, Value(0.0), Value(y_34626), ({ const Value t67337[] = {get(G.C3_3488, NM(71), SITE(41725)), Value(0.72)}; call(G.dim8_3487, undefined, t67337, uint32_t(2)); })}; invoke(t67335, NM(84), SITE(41726), t67336, uint32_t(6)); }); });
(void)({ const Value t67338 = K_34621; ({ const Value t67339[] = {X_34622, add(X_34622, Value(W8_34624)), d_34623, add(d_34623, Value(0.6)), Value(0.0), Value(1.0), get(G.C3_3488, NM(71), SITE(41727))}; invoke(t67338, NM(82), SITE(41728), t67339, uint32_t(7)); }); });
{ double i_34627 = 1.0;
for (; (i_34627 < 9.0); (i_34627 = (i_34627 + 1.0))) {
(void)({ const Value t67341 = K_34621; ({ const Value t67342[] = {Value((num(add(X_34622, Value(((i_34627 * W8_34624) / 9.0)))) - 0.012)), add(add(X_34622, Value(((i_34627 * W8_34624) / 9.0))), Value(0.012)), Value(0.0), Value(0.96), Value((num(d_34623) - 0.012)), ({ const Value t67343[] = {get(G.C3_3488, NM(71), SITE(41729)), Value(0.72)}; call(G.dim8_3487, undefined, t67343, uint32_t(2)); })}; invoke(t67341, NM(341), SITE(41730), t67342, uint32_t(6)); }); });
} }
(void)({ const Value t67344 = K_34621; ({ const Value t67345[] = {Value((num(X_34622) - 0.08)), add(add(X_34622, Value(W8_34624)), Value(0.08)), Value((num(d_34623) - 0.1)), add(d_34623, Value(0.66)), Value(1.0), Value(1.06), get(G.C3_3488, NM(621), SITE(41731))}; invoke(t67344, NM(82), SITE(41732), t67345, uint32_t(7)); }); });
for (Walk t67346(listed({Value(1.38), Value(1.78)})); t67346.next();) { Value h4_34628 = t67346.now();
{
(void)({ const Value t67347 = K_34621; ({ const Value t67348[] = {add(X_34622, Value(0.1)), Value((num(add(X_34622, Value(W8_34624))) - 0.1)), Value((num(h4_34628) - 0.04)), h4_34628, Value((num(D9_34625) - 0.3)), ({ const Value t67349[] = {get(G.C3_3488, NM(621), SITE(41733)), Value(0.8)}; call(G.dim8_3487, undefined, t67349, uint32_t(2)); })}; invoke(t67347, NM(341), SITE(41734), t67348, uint32_t(6)); }); });
{ double i_34629 = 0.0;
for (; (i_34629 < 15.0); (i_34629 = (i_34629 + 1.0))) {
if ((std::fabs((i_34629 - 9.0)) > 1.5)) {
{
(void)({ const Value t67351 = K_34621; ({ const Value t67352[] = {({ Value t67353 = add(X_34622, Value(0.2)); add(t67353, Value((i_34629 * 0.21))); }), ({ Value t67354 = add(X_34622, Value(0.33)); add(t67354, Value((i_34629 * 0.21))); }), h4_34628, add(h4_34628, Value(0.17)), Value((num(D9_34625) - 0.31)), get(G.C3_3488, NM(1742), SITE(41735))}; invoke(t67351, NM(341), SITE(41736), t67352, uint32_t(6)); }); });
(void)({ const Value t67355 = K_34621; ({ const Value t67356[] = {({ Value t67357 = add(X_34622, Value(0.2)); add(t67357, Value((i_34629 * 0.21))); }), ({ Value t67358 = add(X_34622, Value(0.33)); add(t67358, Value((i_34629 * 0.21))); }), add(h4_34628, Value(0.15)), add(h4_34628, Value(0.18)), Value((num(D9_34625) - 0.32)), get(G.C3_3488, NM(670), SITE(41737))}; invoke(t67355, NM(341), SITE(41738), t67356, uint32_t(6)); }); });
}
}
} }
}
}
for (Walk t67359(listed({Value(0.0), Value(1.0), Value(2.0)})); t67359.next();) { Value i_34630 = t67359.now();
(void)({ const Value t67360 = K_34621; ({ const Value t67361[] = {({ Value t67362 = add(X_34622, Value(0.3)); add(t67362, Value((num(i_34630) * 0.2))); }), ({ Value t67363 = add(X_34622, Value(0.43)); add(t67363, Value((num(i_34630) * 0.2))); }), Value(1.06), Value(1.23), add(d_34623, Value(0.1)), get(G.C3_3488, NM(1742), SITE(41739))}; invoke(t67360, NM(341), SITE(41740), t67361, uint32_t(6)); }); });
}
{
Value x_34631 = add(X_34622, Value(2.24)); Value e_34632 = add(d_34623, Value(1.05));
(void)f4138((-0.2), 0.2, 0.95, 1.5, get(G.C3_3488, NM(1743), SITE(41741)), MISSING, K_34621, x_34631, e_34632);
(void)f4138((-0.05), 0.05, 1.48, 1.6, ({ const Value t67364[] = {get(G.C3_3488, NM(133), SITE(41742)), Value(1.2)}; call(G.dim8_3487, undefined, t67364, uint32_t(2)); }), MISSING, K_34621, x_34631, e_34632);
(void)({ const Value t67365 = K_34621; ({ const Value t67366[] = {x_34631, Value(1.68), Value(0.12), Value((num(e_34632) - 0.01)), listed({Value(196.0), Value(150.0), Value(120.0)})}; invoke(t67365, NM(231), SITE(41743), t67366, uint32_t(5)); }); });
(void)f4138((-0.13), 0.13, 1.72, 1.82, get(G.C3_3488, NM(596), SITE(41744)), 0.02, K_34621, x_34631, e_34632);
(void)f4138((-0.24), (-0.02), 1.71, 1.745, ({ const Value t67367[] = {get(G.C3_3488, NM(596), SITE(41745)), Value(0.8)}; call(G.dim8_3487, undefined, t67367, uint32_t(2)); }), 0.03, K_34621, x_34631, e_34632);
(void)f4138((-0.2), (-0.13), 1.1, 1.42, ({ const Value t67368[] = {get(G.C3_3488, NM(1743), SITE(41746)), Value(0.8)}; call(G.dim8_3487, undefined, t67368, uint32_t(2)); }), 0.02, K_34621, x_34631, e_34632);
}
{ double i_34640 = 0.0;
for (; (i_34640 < 10.0); (i_34640 = (i_34640 + 1.0))) {
{
double a2_34641 = ({ double t67370 = (num(X_34622) - 0.15); (t67370 + ((i_34640 * (W8_34624 + 0.3)) / 10.0)); }); double b_34642 = (a2_34641 + ((W8_34624 + 0.3) / 10.0)); Value c2_34643 = (truthy(double(i32(i_34640) & i32(1.0))) ? get(G.C3_3488, NM(1685), SITE(41747)) : get(G.C3_3488, NM(1097), SITE(41748)));
(void)({ const Value t67371 = K_34621; ({ const Value t67372[] = {Value(a2_34641), Value(b_34642), Value((num(d_34623) - 0.75)), add(d_34623, Value(0.5)), Value(2.2), Value(2.62), c2_34643}; invoke(t67371, NM(418), SITE(41749), t67372, uint32_t(7)); }); });
(void)({ const Value t67373 = K_34621; ({ const Value t67374[] = {Value(a2_34641), Value(b_34642), Value(2.04), Value(2.2), Value((num(d_34623) - 0.75)), ({ const Value t67375[] = {c2_34643, Value(0.92)}; call(G.dim8_3487, undefined, t67375, uint32_t(2)); })}; invoke(t67373, NM(341), SITE(41750), t67374, uint32_t(6)); }); });
}
} }
(void)({ const Value t67376 = K_34621; ({ const Value t67377[] = {add(X_34622, Value(0.55)), Value((num(add(X_34622, Value(W8_34624))) - 0.55)), Value(2.62), Value(3.1), add(d_34623, Value(0.1)), get(G.C3_3488, NM(1685), SITE(41751))}; invoke(t67376, NM(341), SITE(41752), t67377, uint32_t(6)); }); });
(void)({ const Value t67378 = K_34621; ({ const Value t67379[] = {TX(2455), add(X_34622, Value((W8_34624 / 2.0))), Value(2.72), add(d_34623, Value(0.08)), Value(0.28), get(G.C3_3488, NM(1097), SITE(41753))}; invoke(t67378, NM(1744), SITE(41754), t67379, uint32_t(6)); }); });
(void)({ const Value t67380 = K_34621; ({ const Value t67381[] = {add(X_34622, Value(0.55)), add(d_34623, Value(0.1)), add(d_34623, Value(0.2)), Value(2.62), Value(3.1), ({ const Value t67382[] = {get(G.C3_3488, NM(1685), SITE(41755)), Value(0.8)}; call(G.dim8_3487, undefined, t67382, uint32_t(2)); })}; invoke(t67380, NM(84), SITE(41756), t67381, uint32_t(6)); }); });
(void)({ const Value t67383 = K_34621; ({ const Value t67384[] = {Value((num(add(X_34622, Value(W8_34624))) - 0.55)), add(d_34623, Value(0.1)), add(d_34623, Value(0.2)), Value(2.62), Value(3.1), ({ const Value t67385[] = {get(G.C3_3488, NM(1685), SITE(41757)), Value(0.8)}; call(G.dim8_3487, undefined, t67385, uint32_t(2)); })}; invoke(t67383, NM(84), SITE(41758), t67384, uint32_t(6)); }); });
(void)({ const Value t67386 = K_34621; ({ const Value t67387[] = {add(X_34622, Value(0.22)), add(X_34622, Value(1.6)), Value(0.42), Value(0.86), Value((num(d_34623) - 0.02)), get(G.C3_3488, NM(700), SITE(41759))}; invoke(t67386, NM(341), SITE(41760), t67387, uint32_t(6)); }); });
(void)({ const Value t67388 = K_34621; ({ const Value t67389[] = {TX(2456), add(X_34622, Value(0.91)), Value(0.57), Value((num(d_34623) - 0.03)), Value(0.15), listed({Value(60.0), Value(84.0), Value(104.0)})}; invoke(t67388, NM(1744), SITE(41761), t67389, uint32_t(6)); }); });
(void)({ const Value t67390 = K_34621; ({ const Value t67391[] = {add(X_34622, Value(2.0)), add(X_34622, Value(3.0)), Value(0.42), Value(0.86), Value((num(d_34623) - 0.02)), get(G.C3_3488, NM(700), SITE(41762))}; invoke(t67390, NM(341), SITE(41763), t67391, uint32_t(6)); }); });
(void)({ const Value t67392 = K_34621; ({ const Value t67393[] = {TX(2457), add(X_34622, Value(2.5)), Value(0.57), Value((num(d_34623) - 0.03)), Value(0.15), get(G.C3_3488, NM(1097), SITE(41764))}; invoke(t67392, NM(1744), SITE(41765), t67393, uint32_t(6)); }); });
(void)({ const Value t67394 = get(K_34621, NM(258), SITE(41766)); ({ const Value t67395[] = {made(SHAPE(611), {add(X_34622, Value((W8_34624 / 2.0))), add(d_34623, Value(0.4)), Value(2.2), Value(2.6), listed({Value(1.0), Value(0.87), Value(0.64)}), Value(0.4), Value(1.0)})}; invoke(t67394, NM(2), SITE(41767), t67395, uint32_t(1)); }); });
return undefined;
}
// across 109367
Value w4160(const Call& c) { (void)c;   const Value WAY5_34744 = c.fn->held_()[0];   
return WAY5_34744;
}
// function 110221
Value w4277(const Call& c) { (void)c;   const Value name_35499 = c.fn->held_()[0];  Value R3_35503 = c[0]; 
return Value((truthy(element(R3_35503, name_35499)) ? 1.0 : 0.0));
}
// r 110300
Value f4308(double e_35688, Value sd_35576, bool swamp2_35680, Value n3_35679, double j_35682) { Globals& G = *now_; 
return ({ const Value t69162[] = {sd_35576, Value((((swamp2_35680 ? 1750.0 : 1730.0) + e_35688) + (num(n3_35679) * 7.0))), Value(j_35682)}; call(G.hash_226, undefined, t69162, uint32_t(3)); });
}
// fine 113030
Value w4379(const Call& c) { Globals& G = *now_; (void)c;   const double k_36042 = num(c.fn->held_()[0]); const double W8_36043 = num(c.fn->held_()[1]); const double H6_36044 = num(c.fn->held_()[2]); const Value top2_36047 = c.fn->held_()[3]; const Value d_36045 = c.fn->held_()[4];  Value x_36068 = c[0]; 
Value v_36069 = ({ const Value t69629[] = {Value(((num(x_36068) * k_36042) + 4.0)), Value(4.0), Value((W8_36043 - 6.0))}; call(G.clamp4_222, undefined, t69629, uint32_t(3)); }); double i_36070 = std::floor(num(v_36069));
return ({ const Value t69630[] = {f4380(i_36070, H6_36044, top2_36047, k_36042, d_36045, W8_36043), f4380((i_36070 + 1.0), H6_36044, top2_36047, k_36042, d_36045, W8_36043), Value((num(v_36069) - i_36070))}; call(G.mix3_223, undefined, t69630, uint32_t(3)); });
}
// function 113258
Value w4413(const Call& c) { (void)c;   const Value Ol_36120 = c.fn->held_()[0]; Box* z0_36249 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value __36267 = c[0]; Value i_36268 = c[1]; 
return ({ const Value t70623 = Ol_36120; ({ const Value t70624[] = {add(z0_36249->v, i_36268)}; invoke(t70623, NM(832), SITE(43697), t70624, uint32_t(1)); }); });
}
// first3 113489
Value f4471(double s2_36546, Value Y_36532, Value len2_36112, Value back0_36354, Value base10_36346, Value O2_36342, Box* topH_36146, Value E2_36100, Box* hem_36351, Value roof4_36347, Value bay4_36348) { 
Value l_36547 = ({ const Value t70914 = Y_36532; ({ const Value t70915[] = {Value(function(w4472, "", 0, {}, 2))}; invoke(t70914, NM(16), SITE(43828), t70915, uint32_t(1)); }); }); double m4_36548 = std::ceil(((num(len2_36112) - num(back0_36354)) * 2.0));
Value left_36549 = lengthOf(l_36547, SITE(43829));
{ double i_36550 = 0.0;
for (; truthy(({ const bool t70917 = (i_36550 < m4_36548); !t70917 ? Value(t70917) : left_36549; })); (i_36550 = (i_36550 + 1.0))) {
{
Value z_36551 = add(back0_36354, Value((((s2_36546 > 0.0) ? i_36550 : ((m4_36548 - 1.0) - i_36550)) / 2.0))); const Value t70918 = listOf(f4432(z_36551, O2_36342, len2_36112, topH_36146, base10_36346, E2_36100, hem_36351, roof4_36347, bay4_36348)); Value t_36552 = element(t70918, 0.0); Value b_36553 = element(t70918, 1.0);
{ double j_36554 = Jmax(0.0, std::ceil(((num(b_36553) - 1.0) - num(base10_36346))));
for (; (({ double t70920 = j_36554; less(Value(t70920), lengthOf(l_36547, SITE(43830)), 0); }) && less(element(Y_36532, j_36554), t_36552, 2)); (j_36554 = (j_36554 + 1.0))) {
if (equal(element(l_36547, j_36554), null)) {
{
(void)({ double t70924 = j_36554; ({ const Value t70923 = ({ const Value t70921 = O2_36342; ({ const Value t70922[] = {element(Y_36532, j_36554), z_36551, Value(s2_36546)}; invoke(t70921, NM(981), SITE(43831), t70922, uint32_t(3)); }); }); put(l_36547, Value(t70924), t70923); t70923; }); });
(left_36549 = Value((num(left_36549) - 1.0)));
}
}
} }
}
} }
return l_36547;
}
// top2 113807
double f4538(Value m4_37023, Value len2_36112, Value Ol_36120) { 
return (num(f4406(Value((num(len2_36112) - num(m4_37023))), Ol_36120, len2_36112)) / 100.0);
}
// see3 113807
double f4539(double a3_37024, double m3_37019, double y02_37020, Box* hood_36129, Value len2_36112, Value Ol_36120) { 
double q2_37025 = 9.0;
{ double d_37026 = 0.15;
for (; (d_37026 < (m3_37019 - 0.02)); (void)(d_37026 = (d_37026 + 0.05))) {
(void)(q2_37025 = ({ double t71115 = q2_37025; Jmin(t71115, ({ double t71114 = ((y02_37020 + a3_37024) - f4538(Value(({ Value t71113 = get(hood_36129->v, NM(235), SITE(43908)); (num(t71113) - (d_37026 * 100.0)); })), len2_36112, Ol_36120)); (t71114 / d_37026); })); }));
} }
return q2_37025;
}
// function 114048
Value w4569(const Call& c) { (void)c;     Value p_37158 = c[0]; 
return element(p_37158, 0.0);
}
// function 131820
Value w4646(const Call& c) { (void)c;   const Value top2_37528 = c.fn->held_()[0]; const Value c2_37546 = c.fn->held_()[1];  Value i_37547 = c[0]; 
return (less(i_37547, lengthOf(top2_37528, SITE(44568)), 0) ? c2_37546 : lengthOf(top2_37528, SITE(44567)));
}
// strip5 137183
Value f4701(Value r_37867, Value w_37868, double a0_37869, double a1_37870, Value fill_37871, double side7_37872, double inner2_37873, Value x_37837, Value P14_37845, Value B12_37840) { if (missing(side7_37872)) side7_37872 = 1.0; if (missing(inner2_37873)) inner2_37873 = 0.0; 
(void)({ const Value t73263 = x_37837; invoke(t73263, NM(159), SITE(45100), nullptr, uint32_t(0)); });
{ double a2_37874 = a0_37869;
for (; (a2_37874 <= (a1_37870 + 0.1)); (void)(a2_37874 = (a2_37874 + 4.0))) {
{
const Value t73265 = listOf(f4700(r_37867, a2_37874, B12_37840)); Value h4_37875 = element(t73265, 0.0); Value z_37876 = element(t73265, 1.0);
(void)({ const Value t73266 = x_37837; ({ Arr* t73267 = array(1); spread(t73267, ({ const Value t73268[] = {Value((side7_37872 * num(w_37868))), h4_37875, z_37876}; call(P14_37845, undefined, t73268, uint32_t(3)); })); const Value t73267r = invoke(t73266, NM(165), SITE(45101), t73267->a, uint32_t(t73267->n)); keep(t73267); t73267r; }); });
}
} }
{ double a2_37877 = a1_37870;
for (; (a2_37877 >= (a0_37869 - 0.1)); (void)(a2_37877 = (a2_37877 - 4.0))) {
{
const Value t73270 = listOf(f4700(r_37867, a2_37877, B12_37840)); Value h4_37878 = element(t73270, 0.0); Value z_37879 = element(t73270, 1.0);
(void)({ const Value t73271 = x_37837; ({ Arr* t73272 = array(1); spread(t73272, ({ const Value t73273[] = {Value(((side7_37872 * inner2_37873) - num((truthy(inner2_37873) ? Value(0.0) : w_37868)))), h4_37878, z_37879}; call(P14_37845, undefined, t73273, uint32_t(3)); })); const Value t73272r = invoke(t73271, NM(165), SITE(45102), t73272->a, uint32_t(t73272->n)); keep(t73272); t73272r; }); });
}
} }
(void)({ const Value t73274 = x_37837; invoke(t73274, NM(164), SITE(45103), nullptr, uint32_t(0)); });
(void)({ const Value t73275 = fill_37871; set(x_37837, NM(25), t73275, SITE(45104)); t73275; });
(void)({ const Value t73276 = x_37837; invoke(t73276, NM(161), SITE(45105), nullptr, uint32_t(0)); });
return undefined;
}
// function 140854
Value w4727(const Call& c) { (void)c;   const Value x_38115 = c.fn->held_()[0]; const Value P14_38130 = c.fn->held_()[1];  const Value t73764 = listOf(c[0]); Value X_38154 = element(t73764, 0.0); Value Y_38155 = element(t73764, 1.0); Value n3_38156 = c[1]; 
return ({ const Value t73765 = x_38115; const Value t73766 = element(t73765, (truthy(n3_38156) ? TX(102) : TX(103))); ({ Arr* t73767 = array(1); spread(t73767, ({ const Value t73768[] = {X_38154, Value((num(Y_38155) - 0.5))}; call(P14_38130, undefined, t73768, uint32_t(2)); })); const Value t73767r = call(t73766, t73765, t73767->a, uint32_t(t73767->n)); keep(t73767); t73767r; }); });
}
// function 151116
Value w4815(const Call& c) { (void)c;   Box* bodily_38625 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value b_38666 = c.fn->held_()[1]; Box* FAULTS2_38567 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x2_38681 = c[0]; 
return ({ const bool t74677 = f4875(x2_38681, FAULTS2_38567); t74677 ? Value(t74677) : ({ const Value t74676 = ({ const Value t74675 = get(b_38666, NM(638), SITE(46081)); !truthy(t74675) ? t74675 : Value(!truthy(f4864(b_38666))); }); !truthy(t74676) ? t74676 : Value(equal(get(element(FAULTS2_38567->v, get(x2_38681, NM(181), SITE(46082))), NM(1786), SITE(46083)), TX(51))); }); });
}
// function 152588
Value w4940(const Call& c) { (void)c;   const Value st4_39042 = c.fn->held_()[0]; const Value x_39043 = c.fn->held_()[1];  Value t2_39048 = c[0]; 
return ({ const bool t75671 = (!truthy(({ const Value t75663 = get(st4_39042, NM(1896), SITE(47072)); ({ const Value t75664[] = {element(t2_39048, 0.0)}; invoke(t75663, NM(277), SITE(47073), t75664, uint32_t(1)); }); })) && (less(get(x_39043, NM(115), SITE(47076)), Value(1.0), 0) ? (equal(element(t2_39048, 1.0), Value(1.0)) && equal(element(t2_39048, 2.0), Value(99.0))) : (({ Value t75665 = get(x_39043, NM(115), SITE(47074)); less(t75665, element(t2_39048, 1.0), 3); }) && ({ Value t75666 = get(x_39043, NM(115), SITE(47075)); less(t75666, element(t2_39048, 2.0), 2); })))); !t75671 ? Value(t75671) : ({ const bool t75670 = !truthy(element(t2_39048, 5.0)); t75670 ? Value(t75670) : ({ const Value t75667 = t2_39048; const Value t75668 = element(t75667, Value(5.0)); ({ const Value t75669[] = {x_39043}; call(t75668, t75667, t75669, uint32_t(1)); }); }); }); });
}
// decide 153086
Value w4990(const Call& c) { (void)c;     Value me_39213 = c[0]; Value you_39214 = c[1]; Value t76112 = c[2]; if (t76112.undef()) t76112 = Value(object()); const Value t76113 = t76112; needObject(t76113); Value t76114 = get(t76113, NM(2053), SITE(47470)); if (t76114.undef()) t76114 = Value(false); Value bracket_39215 = t76114; Value t76115 = get(t76113, NM(926), SITE(47471)); if (t76115.undef()) t76115 = Value(0.0); Value lead_39216 = t76115; Value t76116 = get(t76113, NM(857), SITE(47472)); if (t76116.undef()) t76116 = Value(false); Value soft9_39217 = t76116; 
double w_39218 = (truthy(bracket_39215) ? ({ Value t76117 = get(me_39213, NM(2054), SITE(47473)); Jmax(num(t76117), num(get(you_39214, NM(2054), SITE(47474)))); }) : 0.0); double wa_39219 = (truthy(bracket_39215) ? (w_39218 - num(get(me_39213, NM(2054), SITE(47475)))) : Jmax(0.0, (-num(lead_39216)))); double wb_39220 = (truthy(bracket_39215) ? (w_39218 - num(get(you_39214, NM(2054), SITE(47476)))) : Jmax(0.0, num(lead_39216)));
if ((less(get(me_39213, NM(1471), SITE(47477)), Value(0.0), 0) || less(get(you_39214, NM(1471), SITE(47478)), Value(0.0), 0))) {
{
if ((less(get(me_39213, NM(1471), SITE(47479)), Value(0.0), 0) && less(get(you_39214, NM(1471), SITE(47480)), Value(0.0), 0))) {
return (({ Value t76120 = get(me_39213, NM(1471), SITE(47485)); less(t76120, get(you_39214, NM(1471), SITE(47486)), 1); }) ? f4992(true, TX(3037), ({ Value t76118 = get(me_39213, NM(1471), SITE(47481)); (num(t76118) - num(get(you_39214, NM(1471), SITE(47482)))); })) : f4992(false, TX(3037), ({ Value t76119 = get(me_39213, NM(1471), SITE(47483)); (num(t76119) - num(get(you_39214, NM(1471), SITE(47484)))); })));
}
return ({ bool t76122 = less(get(you_39214, NM(1471), SITE(47487)), Value(0.0), 0); f4992(t76122, TX(45), ({ Value t76121 = get(me_39213, NM(1471), SITE(47488)); Jmin(num(t76121), num(get(you_39214, NM(1471), SITE(47489)))); })); });
}
}
if (truthy(({ const Value t76123 = f4991(me_39213); truthy(t76123) ? t76123 : f4991(you_39214); }))) {
return f4992(!truthy(f4991(me_39213)), TX(2959), MISSING);
}
double gap3_39223 = ({ Value t76126 = ({ Value t76124 = add(Value(wb_39220), get(you_39214, NM(1471), SITE(47490))); add(t76124, get(you_39214, NM(2052), SITE(47491))); }); (num(t76126) - num(({ Value t76125 = add(Value(wa_39219), get(me_39213, NM(1471), SITE(47492))); add(t76125, get(me_39213, NM(2052), SITE(47493))); }))); });
if (truthy(({ const Value t76127 = bracket_39215; !truthy(t76127) ? t76127 : Value(!truthy(soft9_39217)); }))) {
{
double ba_39228 = ({ Value t76128 = get(me_39213, NM(2054), SITE(47494)); (num(t76128) - num(get(me_39213, NM(2052), SITE(47495)))); }); double bb_39229 = ({ Value t76129 = get(you_39214, NM(2054), SITE(47496)); (num(t76129) - num(get(you_39214, NM(2052), SITE(47497)))); });
if (((ba_39228 > 0.000001) && (bb_39229 > 0.000001))) {
return f4992((ba_39228 < bb_39229), TX(3038), (ba_39228 - bb_39229));
}
if ((ba_39228 > 0.000001)) {
return f4992(false, TX(3039), ba_39228);
}
if ((bb_39229 > 0.000001)) {
return f4992(true, TX(3039), bb_39229);
}
}
}
return f4992((gap3_39223 > 0.0), TX(512), gap3_39223);
}
// function 153465
Value w5042(const Call& c) { Globals& G = *now_; (void)c;   const Value t_39387 = c.fn->held_()[0];  Value i_39393 = c[0]; 
return Value(less(get(element(G.CARS4_4615, i_39393), NM(1948), SITE(48017)), t_39387, 2));
}
// function 153473
Value w5047(const Call& c) { Globals& G = *now_; (void)c;     Value x_39399 = c[0]; Value y_39400 = c[1]; 
return Value(({ Value t76773 = get(element(G.CARS4_4615, x_39399), NM(2016), SITE(48026)); (num(t76773) - num(get(element(G.CARS4_4615, y_39400), NM(2016), SITE(48027)))); }));
}
// function 155310
Value w5142(const Call& c) { (void)c;     Value x_39781 = c[0]; 
return ({ const Value t78381 = regex(TX(3503), ""); ({ const Value t78382[] = {x_39781}; invoke(t78381, NM(210), SITE(49696), t78382, uint32_t(1)); }); });
}
// function 156650
Value w5250(const Call& c) { (void)c;   const Value s2_40132 = c.fn->held_()[0];  Value p2_40172 = c[0]; 
return f5285(p2_40172);
}
// silence 161066
Value f5633(Value c2_41377, Value d_41378) { 
const Value t82767 = c2_41377; needObject(t82767); Value P14_41379 = get(t82767, NM(633), SITE(52447)); Value G16_41380 = get(t82767, NM(425), SITE(52448)); bool v_41381 = equal(get(d_41378, NM(135), SITE(52449)), TX(4380)); Value X_41382 = ({ Value t82768 = get(G16_41380, NM(532), SITE(52450)); add(t82768, Value((equal(get(d_41378, NM(135), SITE(52451)), TX(2585)) ? 0.95 : 0.45))); }); bool hall5_41383 = equal(get(c2_41377, NM(419), SITE(52452)), TX(2886)); double len2_41384 = 7.5; bool mute_41385 = (v_41381 || equal(get(d_41378, NM(135), SITE(52453)), TX(2585)));
return made(SHAPE(906), {Value(len2_41384), Value((mute_41385 ? 0.0 : (len2_41384 - 0.1))), (mute_41385 ? null : listed({Value(0.62)})), (equal(get(d_41378, NM(135), SITE(52457)), TX(4394)) ? listed({Value((num(add(add(Value((num(get(G16_41380, NM(534), SITE(52454))) - 1.1)), X_41382), Value(1.1))) / 2.0)), Value(1.15), Value(1.0)}) : (hall5_41383 ? listed({Value((num(add(add(get(G16_41380, NM(534), SITE(52455)), X_41382), Value(1.2))) / 2.0)), Value(1.15), Value(1.75)}) : listed({Value((num(add(add(get(G16_41380, NM(534), SITE(52456)), X_41382), Value(1.2))) / 2.0)), Value(1.15), Value(1.3)}))), Value(array()), Value(array()), Value(function(w5634, "at", 1, {X_41382, Value(v_41381), d_41378, G16_41380}, 2))});
}
// view 161258
Value w5707(const Call& c) { (void)c;   const Value P14_41588 = c.fn->held_()[0];  Value t_41597 = c[0]; 
return (less(t_41597, Value(6.8), 0) ? listed({Value((num(get(P14_41588, NM(128), SITE(52702))) - 0.25)), Value(1.15), Value(1.5)}) : listed({Value((num(get(P14_41588, NM(128), SITE(52703))) - 0.1)), Value(1.25), Value(1.42)}));
}
// function 161353
Value w5735(const Call& c) { (void)c;   const Value c2_41670 = c.fn->held_()[0];  Value q2_41675 = c[0]; 
return Value(({ Value t83334 = get(q2_41675, NM(49), SITE(52834)); equal(t83334, ({ Value t83332; t83332 = ({ const Value t83333 = c2_41670; if (t83333.none()) goto L83331; get(t83333, NM(49), SITE(52835)); }); L83331: t83332; })); }));
}
// function 164244
Value w5886(const Call& c) { (void)c;   const Value L3_42340 = c.fn->held_()[0];  Value q2_42346 = c[0]; 
return Value((({ Value t84483 = element(q2_42346, 0.0); less(t84483, get(L3_42340, NM(222), SITE(53564)), 1); }) && ({ Value t84484 = element(q2_42346, 0.0); less(t84484, get(L3_42340, NM(223), SITE(53565)), 0); })));
}
// function 164250
Value w5890(const Call& c) { (void)c;     Value l_42360 = c[0]; 
return ({ const Value t84497 = global(NM(14), SITE(53569)); ({ Arr* t84498 = array(1); spread(t84498, ({ const Value t84499 = l_42360; ({ const Value t84500[] = {Value(function(w5891, "", 1, {}, 2))}; invoke(t84499, NM(16), SITE(53570), t84500, uint32_t(1)); }); })); const Value t84498r = invoke(t84497, NM(287), SITE(53571), t84498->a, uint32_t(t84498->n)); keep(t84498); t84498r; }); });
}
// function 164510
Value w5924(const Call& c) { (void)c;   const Value c2_42504 = c.fn->held_()[0];  Value q2_42505 = c[0]; 
return Value(({ Value t84802 = get(q2_42505, NM(49), SITE(53818)); equal(t84802, get(c2_42504, NM(49), SITE(53819))); }));
}
// function 164571
Value w5938(const Call& c) { (void)c;   const Value a2_42538 = c.fn->held_()[0]; const Value t_42546 = c.fn->held_()[1];  const Value t84848 = listOf(c[0]); Value w_42549 = element(t84848, 0.0); Value q2_42550 = element(t84848, 1.0); Value n3_42551 = c[1]; 
return ({ Obj* t84849 = object(6); t84849->put(NM(909), w_42549); t84849->put(NM(7), add(a2_42538, q2_42550)); t84849->put(NM(114), Value((-1.0))); t84849->put(NM(113), (less(t_42546, Value(1.6), 0) ? TX(941) : element(listed({TX(974), TX(816), TX(959)}), n3_42551))); t84849->put(NM(122), add(t_42546, Value((num(n3_42551) * 0.3)))); copyInto(t84849, (equal(n3_42551, Value(1.0)) ? made(SHAPE(474), {Value(1.0)}) : Value(0.0))); Value{t84849}; });
}
// function 172610
Value w6015(const Call& c) { (void)c;   const Value t_42879 = c.fn->held_()[0];  Value r_42886 = c[0]; Value g_42887 = c[1]; 
return Value(({ double t85578 = (num(r_42886) * num(get(t_42879, NM(2137), SITE(54417)))); (t85578 * num(({ const Value t85577 = element(get(t_42879, NM(2313), SITE(54418)), g_42887); !t85577.none() ? t85577 : Value(1.0); }))); }));
}
// rebuild 172694
Value f6024() { Globals& G = *now_; 
(void)eraseAt(get(G.S36_5584, NM(543), SITE(54561)), get(G.S36_5584, NM(110), SITE(54562)));
(void)({ const Value t85689 = G.store4_4339; ({ const Value t85690[] = {TX(4747), get(G.S36_5584, NM(543), SITE(54563))}; invoke(t85689, NM(179), SITE(54564), t85690, uint32_t(2)); }); });
(void)({ Value t85693 = G.S36_5584; ({ const Value t85692 = ({ const Value t85691 = global(NM(1028), SITE(54565)); invoke(t85691, NM(939), SITE(54566), nullptr, uint32_t(0)); }); set(t85693, NM(2325), t85692, SITE(54567)); t85692; }); });
(void)({ const Value t85694 = G.host3_5565; ({ const Value t85695[] = {TX(3193)}; invoke(t85694, NM(2318), SITE(54568), t85695, uint32_t(1)); }); });
return undefined;
}
// function 172792
Value w6028(const Call& c) { Globals& G = *now_; (void)c;   const Value own8_42911 = c.fn->held_()[0]; Box* n3_42912 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return ({ const Value t85743 = call(G.mutedHere_5612, undefined, nullptr, uint32_t(0)); !truthy(t85743) ? t85743 : ({ const Value t85741 = G.host3_5565; ({ const Value t85742[] = {TX(2732), made(SHAPE(1052), {Value(26.0), Value((num(own8_42911) * (1.0 - (num(n3_42912->v) / 6.0))))})}; invoke(t85741, NM(2318), SITE(54659), t85742, uint32_t(2)); }); }); });
}
// getOut 174754
Value f6071(Value kind3_43059) { Globals& G = *now_; 
(void)(G.holdOut_5832 = Value(0.0));
if (truthy(({ const Value t86427 = ({ const Value t86426 = ({ const Value t86425 = get(G.tour_5829, NM(2380), SITE(55371)); !truthy(t86425) ? t86425 : Value(!truthy(get(G.tour_5829, NM(924), SITE(55372)))); }); !truthy(t86426) ? t86426 : get(get(G.host3_5565, NM(939), SITE(55373)), NM(35), SITE(55374)); }); !truthy(t86427) ? t86427 : Value(!truthy(get(get(G.S36_5584, NM(930), SITE(55375)), NM(927), SITE(55376)))); }))) {
{
(void)(G.inD_5833 = ({ const Value t86428 = call(G.auto2_5741, undefined, nullptr, uint32_t(0)); !truthy(t86428) ? t86428 : Value(less(get(get(G.host3_5565, NM(939), SITE(55377)), NM(35), SITE(55378)), Value(0.0), 1)); }));
(void)({ const Value t86429 = G.host3_5565; ({ const Value t86430[] = {TX(4889), made(SHAPE(61), {Value(0.0)})}; invoke(t86429, NM(2318), SITE(55379), t86430, uint32_t(2)); }); });
}
}
(void)({ const Value t86431[] = {Value(0.0)}; call(G.setGas_5642, undefined, t86431, uint32_t(1)); });
(void)({ const Value t86432[] = {Value(0.0)}; call(G.setBrake_5643, undefined, t86432, uint32_t(1)); });
(void)(G.byUp_5663 = (G.byDown_5664 = num((G.byPad_5665 = Value((G.byKey_5666 = 0.0))))));
(void)(G.downFoot_5738 = Value(false));
(void)call(G.foot7_5667, undefined, nullptr, uint32_t(0));
if (!truthy(G.handOn_5673)) {
{
(void)(G.handSelf_5676 = true);
(void)({ const Value t86433[] = {Value(true)}; call(G.hand6_5677, undefined, t86433, uint32_t(1)); });
}
}
(void)call(G.aUp_5723, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_5744, undefined, nullptr, uint32_t(0));
(void)f6052(Value(false));
(void)({ const Value t86434[] = {Value(false)}; call(G.horn2_5700, undefined, t86434, uint32_t(1)); });
if (truthy(({ const Value t86435 = G.tour_5829; ({ const Value t86436[] = {kind3_43059}; invoke(t86435, NM(111), SITE(55380), t86436, uint32_t(1)); }); }))) {
(void)({ const Value t86437[] = {Value(15.0)}; call(G.buzz_5622, undefined, t86437, uint32_t(1)); });
}
return undefined;
}
// plan 518
Value w6170(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t87869 = get(self, NM(77), SITE(56986)); needObject(t87869); Value w_43331 = get(t87869, NM(4), SITE(56987)); Value h4_43332 = get(t87869, NM(182), SITE(56988)); double cols_43333 = Jmax(1.0, Jmin(4.0, std::floor((num(w_43331) / 158.0)))); Value items_43334 = ({ const Value t87870 = get(self, NM(236), SITE(56989)); ({ const Value t87871[] = {Value(function(w6171, "", 1, {}, 2))}; invoke(t87870, NM(472), SITE(56990), t87871, uint32_t(1)); }); });
Value total2_43335 = ({ const Value t87872 = items_43334; ({ const Value t87873[] = {Value(function(w6173, "", 2, {}, 2)), Value(0.0)}; invoke(t87872, NM(498), SITE(56991), t87873, uint32_t(2)); }); });
Box* row7_43336 = box(Value(Jmin(40.0, (num(h4_43332) / (num(total2_43335) / cols_43333))))); Value out10_43337 = undefined;
{ for (; less(row7_43336->v, Value(22.0), 1); (void)(row7_43336->v = Value((num(row7_43336->v) - 0.5)))) {
{
double fit3_43343 = (num(h4_43332) / num(row7_43336->v));
double col_43344 = 0.0; double y_43345 = 0.0;
(void)(out10_43337 = Value(array()));
for (Walk t87875(items_43334); t87875.next();) { Value it_43346 = t87875.now();
{
double k_43347 = (truthy(get(it_43346, NM(115), SITE(56992))) ? 0.72 : 1.0);
if ((({ double t87876 = (y_43345 + k_43347); (t87876 + (truthy(get(it_43346, NM(115), SITE(56993))) ? 1.0 : 0.0)); }) > (fit3_43343 + 0.02))) {
{
(col_43344 = (col_43344 + 1.0));
(void)(y_43345 = 0.0);
}
}
if ((col_43344 >= cols_43333)) {
break;
}
(void)({ const Value t87877 = out10_43337; ({ const Value t87878[] = {({ Obj* t87879 = object(3); copyInto(t87879, it_43346); t87879->put(NM(173), Value(col_43344)); t87879->put(NM(8), Value(({ double t87880 = y_43345; (t87880 * num(row7_43336->v)); }))); Value{t87879}; })}; invoke(t87877, NM(2), SITE(56994), t87878, uint32_t(1)); }); });
(void)(y_43345 = (y_43345 + k_43347));
}
}
if (({ Value t87881 = lengthOf(out10_43337, SITE(56995)); equal(t87881, lengthOf(items_43334, SITE(56996))); })) {
break;
}
}
} }
if (({ Value t87885 = ({ Value t87883; t87883 = ({ const Value t87884 = out10_43337; if (t87884.none()) goto L87882; lengthOf(t87884, SITE(56997)); }); L87882: t87883; }); !equal(t87885, lengthOf(items_43334, SITE(56998))); })) {
{
Value l_43348 = ({ const Value t87886 = items_43334; ({ const Value t87887[] = {Value(function(w6174, "", 1, {}, 2))}; invoke(t87886, NM(52), SITE(56999), t87887, uint32_t(1)); }); });
double n3_43349 = Jmax(1.0, std::floor((num(w_43331) / 112.0))); double room8_43350 = (n3_43349 * Jmax(1.0, std::floor((num(h4_43332) / 19.0))));
if (less(lengthOf(l_43348, SITE(57000)), Value(room8_43350), 1)) {
{
Value twice_43353 = ({ const Value t87890 = ({ const Value t87888 = l_43348; ({ const Value t87889[] = {Value(function(w6175, "", 1, {self}, 2))}; invoke(t87888, NM(52), SITE(57001), t87889, uint32_t(1)); }); }); ({ const Value t87891[] = {Value(0.0), Value((num(lengthOf(l_43348, SITE(57002))) - room8_43350))}; invoke(t87890, NM(211), SITE(57003), t87891, uint32_t(2)); }); });
(void)(l_43348 = ({ const Value t87894 = ({ const Value t87892 = l_43348; ({ const Value t87893[] = {Value(function(w6176, "", 1, {twice_43353}, 2))}; invoke(t87892, NM(52), SITE(57004), t87893, uint32_t(1)); }); }); ({ const Value t87895[] = {Value(0.0), Value(room8_43350)}; invoke(t87894, NM(211), SITE(57005), t87895, uint32_t(2)); }); }));
}
}
double rows3_43351 = std::ceil((num(lengthOf(l_43348, SITE(57006))) / n3_43349));
(void)(row7_43336->v = Value((num(h4_43332) / rows3_43351)));
return made(SHAPE(1083), {Value(n3_43349), Value((num(w_43331) / n3_43349)), row7_43336->v, ({ const Value t87896 = l_43348; ({ const Value t87897[] = {Value(function(w6177, "", 2, {Value(rows3_43351), Value(reinterpret_cast<uint64_t>(row7_43336), 0)}, 2))}; invoke(t87896, NM(16), SITE(57007), t87897, uint32_t(1)); }); })});
}
}
return made(SHAPE(1083), {Value(cols_43333), Value((num(w_43331) / cols_43333)), row7_43336->v, out10_43337});
}
// eights 653
Value w6188(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t87995 = ({ const Value t87992 = ({ const Value t87991 = ({ const bool t87990 = (!truthy(get(G.EYE_75, NM(1784), SITE(57108))) && !truthy(get(G.HUD_63, NM(218), SITE(57109)))); !t87990 ? Value(t87990) : get(G.low_60, NM(2365), SITE(57110)); }); !truthy(t87991) ? t87991 : call(G.there_61, undefined, nullptr, uint32_t(0)); }); !truthy(t87992) ? t87992 : Value(!truthy(call(G.roomy_65, undefined, nullptr, uint32_t(0)))); }); !truthy(t87995) ? t87995 : Value(!truthy(({ const Value t87993 = get(get(global(NM(5), SITE(57111)), NM(6), SITE(57112)), NM(18), SITE(57113)); ({ const Value t87994[] = {TX(4824)}; invoke(t87993, NM(2345), SITE(57114), t87994, uint32_t(1)); }); }))); })) ? get(G.HUD_63, NM(2470), SITE(57107)) : Value(0.0));
}
// function 1317
Value w6283(const Call& c) { (void)c;   const Value p_43875 = c.fn->held_()[0]; const Value names6_43877 = c.fn->held_()[1];  const Value t88966 = listOf(c[0]); Value x_43878 = element(t88966, 0.0); Value y_43879 = element(t88966, 1.0); Value i_43880 = c[1]; 
(void)({ const Value t88967 = p_43875; ({ const Value t88968[] = {x_43878, y_43879, Value(22.5), TX(5194)}; invoke(t88967, NM(231), SITE(57879), t88968, uint32_t(4)); }); });
(void)({ const Value t88969 = p_43875; ({ const Value t88970[] = {x_43878, y_43879, Value(20.5), Value((-125.0)), Value(125.0), made(SHAPE(1122), {Value(4.0), element(names6_43877, i_43880), TX(5253), Value(1.3), TX(5241), Value(6.8), Value(0.56)})}; invoke(t88969, NM(1133), SITE(57880), t88970, uint32_t(6)); }); });
return undefined;
}
// back 1641
Value w6306(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_43712 = c.fn->held_()[0]; const Value U2_43709 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2]; const Value TOP13_43720 = c.fn->held_()[3]; const Value bodyOf3_43710 = c.fn->held_()[4]; const Value figured_43728 = c.fn->held_()[5]; const Value LEAN0_43718 = c.fn->held_()[6];  Value p_44022 = c[0]; Value S37_44023 = c[1]; Value D9_44024 = c[2]; 
Value I2_44025 = get(self, NM(2507), SITE(58142)); Value dim12_44026 = TX(5380);
(void)({ const Value t89427 = p_44022; ({ const Value t89428[] = {row({-156.0, -54.0, -128.0, -84.0, -60.0, -86.0, 0.0, -100.0, 60.0, -86.0, 128.0, -84.0, 156.0, -54.0, 150.0, 12.0, 60.0, 30.0, -60.0, 30.0, -150.0, 12.0}), row({22.0, 26.0, 20.0, 60.0, 20.0, 26.0, 22.0, 16.0, 20.0, 20.0, 16.0}), TX(5186), TX(5381), Value(1.4)}; invoke(t89427, NM(278), SITE(58143), t89428, uint32_t(5)); }); });
for (Walk t89429(listed({listed({Value((-105.0)), Value((-36.0)), Value(45.0)}), listed({Value(105.0), Value((-36.0)), Value(45.0)}), listed({Value(0.0), Value((-34.0)), Value(63.0)})})); t89429.next();) { const Value t89430 = listOf(t89429.now()); Value x_44027 = element(t89430, 0.0); Value y_44028 = element(t89430, 1.0); Value r_44029 = element(t89430, 2.0);
{
(void)({ const Value t89431 = p_44022; ({ const Value t89432[] = {x_44027, y_44028, r_44029, ({ const Value t89433 = p_44022; ({ const Value t89434[] = {x_44027, Value((num(y_44028) - num(r_44029))), x_44027, add(y_44028, r_44029), TX(5382), TX(5383), TX(5384)}; invoke(t89433, NM(1062), SITE(58144), t89434, uint32_t(7)); }); })}; invoke(t89431, NM(231), SITE(58145), t89432, uint32_t(4)); }); });
(void)({ const Value t89435 = p_44022; ({ const Value t89436[] = {x_44027, y_44028, Value((num(r_44029) - 3.0)), TX(5341)}; invoke(t89435, NM(231), SITE(58146), t89436, uint32_t(4)); }); });
(void)({ const Value t89437 = p_44022; ({ const Value t89438[] = {x_44027, y_44028, Value((num(r_44029) - 4.0)), TX(5385), TX(5386)}; invoke(t89437, NM(683), SITE(58147), t89438, uint32_t(5)); }); });
}
}
(void)({ const Value t89439 = p_44022; ({ const Value t89440[] = {S37_44023, Value(57.0), made(SHAPE(1111), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({I2_44025, I2_44025, I2_44025}), TX(5387)})}; invoke(t89439, NM(2509), SITE(58148), t89440, uint32_t(3)); }); });
(void)({ const Value t89441 = p_44022; ({ const Value t89442[] = {S37_44023, get(S37_44023, NM(1097), SITE(58149)), get(S37_44023, NM(288), SITE(58150)), Value(54.5), Value(5.6), TX(5225)}; invoke(t89441, NM(901), SITE(58151), t89442, uint32_t(6)); }); });
(void)({ const Value t89443 = p_44022; ({ const Value t89444[] = {S37_44023, Value(39.0), Value(13.0), I2_44025, made(SHAPE(1112), {SANS3_43712, TX(5388)})}; invoke(t89443, NM(2510), SITE(58152), t89444, uint32_t(5)); }); });
(void)({ const Value t89445 = p_44022; ({ const Value t89446[] = {add(add(TX(5177), get(S37_44023, NM(2511), SITE(58153))), TX(2674)), Value(0.0), Value((-52.0)), Value(6.8), dim12_44026, made(SHAPE(1115), {Value(34.0)})}; invoke(t89445, NM(596), SITE(58154), t89446, uint32_t(6)); }); });
(void)({ Value t89447 = f6258(D9_44024, TOP13_43720, bodyOf3_43710); f6269(p_44022, 105.0, (-36.0), 42.0, t89447, made(SHAPE(1132), {I2_44025, Value((-128.0)), Value(128.0)}), figured_43728, LEAN0_43718, U2_43709); });
(void)({ const Value t89448 = p_44022; ({ const Value t89449[] = {get(U2_43709, NM(115), SITE(58155)), Value(105.0), Value((-21.0)), Value(7.0), dim12_44026, made(SHAPE(108), {Value(5.6)})}; invoke(t89448, NM(596), SITE(58156), t89449, uint32_t(6)); }); });
for (Walk t89450(listed({Value((-1.0)), Value(1.0)})); t89450.next();) { Value m3_44030 = t89450.now();
{ double i_44031 = 0.0;
for (; (i_44031 <= 4.0); (i_44031 = (i_44031 + 1.0))) {
{
Value a2_44032 = ({ const Value t89452[] = {Value((less(m3_44030, Value(0.0), 1) ? (40.0 + (i_44031 * 25.0)) : (320.0 - (i_44031 * 25.0))))}; call(clk2_43698, undefined, t89452, uint32_t(1)); }); double c2_44033 = std::cos(num(a2_44032)); double s2_44034 = std::sin(num(a2_44032));
(void)({ const Value t89453 = p_44022; ({ const Value t89454[] = {((less(m3_44030, Value(0.0), 1) ? (i_44031 == 0.0) : (i_44031 == 4.0)) ? TX(5387) : I2_44025), Value((truthy(Jmod(i_44031, 2.0)) ? 1.1 : 2.2)), Value(((-105.0) + (c2_44033 * 39.0))), Value(((-36.0) + (s2_44034 * 39.0))), Value(((-105.0) + (c2_44033 * 32.0))), Value(((-36.0) + (s2_44034 * 32.0)))}; invoke(t89453, NM(48), SITE(58157), t89454, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t89455 = p_44022; ({ const Value t89456[] = {TX(5133), Value((-117.0)), Value((-12.0)), Value(6.4), dim12_44026, made(SHAPE(1123), {Value(5.4), Value(22.0)})}; invoke(t89455, NM(596), SITE(58158), t89456, uint32_t(6)); }); });
(void)({ const Value t89457 = p_44022; ({ const Value t89458[] = {TX(5136), Value((-92.0)), Value((-12.0)), Value(6.4), dim12_44026, made(SHAPE(108), {Value(5.4)})}; invoke(t89457, NM(596), SITE(58159), t89458, uint32_t(6)); }); });
(void)({ const Value t89459 = p_44022; ({ const Value t89460[] = {row({-112.0, 46.0, -98.0, 33.0, 98.0, 33.0, 112.0, 46.0, 120.0, 98.0, -120.0, 98.0}), listed({Value(10.0), Value(12.0), Value(12.0), Value(10.0), Value(4.0), Value(4.0)}), TX(5287), TX(5389), Value(1.2)}; invoke(t89459, NM(278), SITE(58160), t89460, uint32_t(5)); }); });
for (Walk t89461(listed({listed({Value((-70.0)), TX(3837)}), listed({Value(0.0), TX(2)}), listed({Value(70.0), TX(5131)})})); t89461.next();) { const Value t89462 = listOf(t89461.now()); Value x_44035 = element(t89462, 0.0); Value n3_44036 = element(t89462, 1.0);
{
(void)({ const Value t89463 = p_44022; ({ const Value t89464[] = {x_44035, Value(67.0), Value(28.5), TX(5187)}; invoke(t89463, NM(231), SITE(58161), t89464, uint32_t(4)); }); });
(void)({ const Value t89465 = p_44022; ({ const Value t89466[] = {x_44035, Value(67.0), Value(26.5), Value((-60.0)), Value(60.0), made(SHAPE(1133), {Value((truthy(n3_44036) ? 4.0 : 0.0)), TX(2), TX(5280), Value(1.7), listed({TX(5385), TX(5386)}), (truthy(n3_44036) ? I2_44025 : TX(1443))})}; invoke(t89465, NM(1133), SITE(58162), t89466, uint32_t(6)); }); });
if (truthy(n3_44036)) {
(void)({ const Value t89467 = p_44022; ({ const Value t89468[] = {n3_44036, x_44035, Value(80.0), Value(6.8), dim12_44026, made(SHAPE(108), {Value(5.4)})}; invoke(t89467, NM(596), SITE(58163), t89468, uint32_t(6)); }); });
}
}
}
(void)({ const Value t89469 = p_44022; ({ const Value t89470[] = {Value((-19.0)), Value(58.0), Value(38.0), Value(19.0), Value(2.0), TX(5390), TX(5391), Value(0.8)}; invoke(t89469, NM(82), SITE(58164), t89470, uint32_t(8)); }); });
return undefined;
}
// alias 3223
Value w6442(const Call& c) { Globals& G = *now_; (void)c;     Value t_45006 = c[0]; 
for (Keys t91828(G.ROWS_88); t91828.next();) { Value i_45007 = t91828.now();
if (({ Value t91829 = element(t_45006, element(element(G.ROWS_88, i_45007), 0.0)); !equal(t91829, ({ 0.0; undefined; })); })) {
(void)({ const Value t91830 = global(NM(50), SITE(59531)); ({ const Value t91831[] = {t_45006, i_45007, made(SHAPE(1150), {element(t_45006, element(element(G.ROWS_88, i_45007), 0.0)), Value(false), Value(true), Value(true)})}; invoke(t91830, NM(1490), SITE(59532), t91831, uint32_t(3)); }); });
}
}
return t_45006;
}
// function 3807
Value w6446(const Call& c) { Globals& G = *now_; (void)c;   const Value place9_45010 = c.fn->held_()[0];  Value k_45011 = c[0]; 
return Value(equal(get(element(G.DOOMED_93, k_45011), NM(929), SITE(59541)), place9_45010));
}
// back 4699
Value w6558(const Call& c) { Globals& G = *now_; (void)c;     Value p_45626 = c[0]; Value S37_45627 = c[1]; 
for (Walk t93012(listed({Value((-1.0)), Value(1.0)})); t93012.next();) { Value m3_45628 = t93012.now();
{
(void)({ const Value t93013 = p_45626; ({ const Value t93014[] = {listed({Value((num(m3_45628) * 40.0)), Value((-52.0)), Value((num(m3_45628) * 134.0)), Value((-58.0)), Value((num(m3_45628) * 144.0)), Value((-46.0)), Value((num(m3_45628) * 138.0)), Value(64.0), Value((num(m3_45628) * 126.0)), Value(74.0), Value((num(m3_45628) * 40.0)), Value(80.0)}), Value(7.0), TX(5728), TX(5852), Value(1.2)}; invoke(t93013, NM(278), SITE(60323), t93014, uint32_t(5)); }); });
(void)({ const Value t93015 = p_45626; ({ const Value t93016[] = {listed({Value((num(m3_45628) * 48.0)), Value((-45.0)), Value((num(m3_45628) * 130.0)), Value((-51.0)), Value((num(m3_45628) * 137.0)), Value((-42.0)), Value((num(m3_45628) * 131.0)), Value(60.0), Value((num(m3_45628) * 121.0)), Value(67.0), Value((num(m3_45628) * 48.0)), Value(72.0)}), Value(5.0), ({ const Value t93017 = p_45626; ({ const Value t93018[] = {Value(0.0), Value((-50.0)), Value(0.0), Value(70.0), TX(5853), TX(5854)}; invoke(t93017, NM(1062), SITE(60324), t93018, uint32_t(6)); }); })}; invoke(t93015, NM(278), SITE(60325), t93016, uint32_t(3)); }); });
}
}
(void)({ const Value t93019 = p_45626; ({ const Value t93020[] = {Value(0.0), Value(0.0), Value(100.0), ({ const Value t93021 = p_45626; ({ const Value t93022[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5298), TX(5182), TX(5295)}; invoke(t93021, NM(1062), SITE(60326), t93022, uint32_t(7)); }); })}; invoke(t93019, NM(231), SITE(60327), t93020, uint32_t(4)); }); });
(void)({ const Value t93023 = p_45626; ({ const Value t93024[] = {Value(0.0), Value(0.0), Value(96.5), TX(4548)}; invoke(t93023, NM(231), SITE(60328), t93024, uint32_t(4)); }); });
(void)({ const Value t93025 = p_45626; ({ const Value t93026[] = {Value(0.0), Value(0.0), Value(87.0), TX(5855), TX(5856)}; invoke(t93025, NM(683), SITE(60329), t93026, uint32_t(5)); }); });
(void)({ const Value t93027 = p_45626; ({ const Value t93028[] = {S37_45627, get(S37_45627, NM(1097), SITE(60330)), get(S37_45627, NM(288), SITE(60331)), Value(83.0), Value(8.0), TX(5857)}; invoke(t93027, NM(901), SITE(60332), t93028, uint32_t(6)); }); });
(void)({ const Value t93029 = p_45626; ({ const Value t93030[] = {S37_45627, Value(86.0), made(SHAPE(1111), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(1357), TX(1357), TX(5858)}), TX(5859)})}; invoke(t93029, NM(2509), SITE(60333), t93030, uint32_t(3)); }); });
(void)({ const Value t93031 = p_45626; ({ const Value t93032[] = {S37_45627, Value(64.0), Value(12.0), TX(265), made(SHAPE(1112), {G.WIDE_130, TX(5859)})}; invoke(t93031, NM(2510), SITE(60334), t93032, uint32_t(5)); }); });
(void)({ const Value t93033 = p_45626; ({ const Value t93034[] = {Value(0.0), Value(0.0), Value(45.0), Value(1.6), TX(265), ({ const Value t93035[] = {Value(190.0)}; call(G.clk_99, undefined, t93035, uint32_t(1)); }), ({ const Value t93036[] = {Value(440.0)}; call(G.clk_99, undefined, t93036, uint32_t(1)); })}; invoke(t93033, NM(47), SITE(60335), t93034, uint32_t(7)); }); });
(void)({ const Value t93037 = p_45626; ({ const Value t93038[] = {TX(5175), Value(28.0), Value((-14.0)), Value(8.0), TX(265), made(SHAPE(1154), {TX(5620), Value(700.0)})}; invoke(t93037, NM(596), SITE(60336), t93038, uint32_t(6)); }); });
(void)({ const Value t93039 = p_45626; ({ const Value t93040[] = {add(TX(5177), get(S37_45627, NM(2511), SITE(60337))), Value(29.0), Value((-4.5)), Value(7.0), TX(265), made(SHAPE(1155), {TX(5620), Value(700.0), Value(27.0)})}; invoke(t93039, NM(596), SITE(60338), t93040, uint32_t(6)); }); });
(void)({ const Value t93041 = p_45626; ({ const Value t93042[] = {row({13.0, 15.0, 54.0, 15.0, 54.0, 38.0, 38.0, 54.0, 13.0, 54.0}), Value(3.0), TX(5860), TX(265), Value(1.2)}; invoke(t93041, NM(278), SITE(60339), t93042, uint32_t(5)); }); });
(void)({ const Value t93043 = p_45626; ({ const Value t93044[] = {TX(3837), Value((-120.0)), Value((-30.0)), Value(7.6), TX(5861)}; invoke(t93043, NM(596), SITE(60340), t93044, uint32_t(5)); }); });
(void)({ const Value t93045 = p_45626; ({ const Value t93046[] = {TX(5137), Value((-118.0)), Value(14.0), Value(7.6), TX(5861)}; invoke(t93045, NM(596), SITE(60341), t93046, uint32_t(5)); }); });
return undefined;
}
// back 5057
Value w6578(const Call& c) { Globals& G = *now_; (void)c;     Value p_45762 = c[0]; Value S37_45763 = c[1]; 
Value T4_45764 = row({-111.0, 99.0, -111.0, 4.0, -84.0, -78.0, -30.0, -99.0, 30.0, -99.0, 84.0, -78.0, 111.0, 4.0, 111.0, 99.0});
(void)({ const Value t93572 = p_45762; ({ const Value t93573[] = {T4_45764, listed({Value(14.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(14.0)}), TX(5972), TX(5973), Value(1.2)}; invoke(t93572, NM(278), SITE(60661), t93573, uint32_t(5)); }); });
(void)({ const Value t93574 = p_45762; ({ const Value t93575[] = {row({-76.0, 0.0, -70.0, -62.0, 0.0, -100.0, 70.0, -62.0, 76.0, 0.0, 50.0, 99.0, -50.0, 99.0}), listed({Value(50.0), Value(60.0), Value(40.0), Value(60.0), Value(50.0), Value(6.0), Value(6.0)}), ({ const Value t93576 = p_45762; ({ const Value t93577[] = {Value((-76.0)), Value(0.0), Value(76.0), Value(40.0), TX(5974), TX(4071), TX(5975), TX(5976), TX(5566)}; invoke(t93576, NM(1062), SITE(60662), t93577, uint32_t(9)); }); })}; invoke(t93574, NM(278), SITE(60663), t93575, uint32_t(3)); }); });
(void)({ const Value t93578 = p_45762; ({ const Value t93579[] = {Value(0.0), Value((-23.0)), Value(77.0), ({ const Value t93580 = p_45762; ({ const Value t93581[] = {Value(0.0), Value((-23.0)), Value(77.0)}; invoke(t93580, NM(1047), SITE(60664), t93581, uint32_t(3)); }); })}; invoke(t93578, NM(231), SITE(60665), t93579, uint32_t(4)); }); });
(void)({ const Value t93582 = p_45762; ({ const Value t93583[] = {Value(0.0), Value((-23.0)), Value(72.0), TX(1710)}; invoke(t93582, NM(231), SITE(60666), t93583, uint32_t(4)); }); });
(void)({ const Value t93584 = p_45762; ({ const Value t93585[] = {Value(0.0), Value((-23.0)), Value(70.6), TX(5236), TX(5159)}; invoke(t93584, NM(683), SITE(60667), t93585, uint32_t(5)); }); });
(void)({ const Value t93586 = p_45762; ({ const Value t93587[] = {Value(0.0), Value((-23.0)), Value(66.0), Value(6.5), TX(5977), ({ const Value t93588 = p_45762; ({ const Value t93589[] = {S37_45763, Value(0.0)}; invoke(t93588, NM(1385), SITE(60668), t93589, uint32_t(2)); }); }), ({ const Value t93590 = p_45762; ({ const Value t93591[] = {S37_45763, get(S37_45763, NM(1097), SITE(60669))}; invoke(t93590, NM(1385), SITE(60670), t93591, uint32_t(2)); }); })}; invoke(t93586, NM(47), SITE(60671), t93587, uint32_t(7)); }); });
(void)({ const Value t93592 = p_45762; ({ const Value t93593[] = {S37_45763, get(S37_45763, NM(1097), SITE(60672)), get(S37_45763, NM(288), SITE(60673)), Value(66.0), Value(6.5), TX(5978)}; invoke(t93592, NM(901), SITE(60674), t93593, uint32_t(6)); }); });
(void)({ const Value t93594 = p_45762; ({ const Value t93595[] = {S37_45763, Value(69.4), made(SHAPE(1167), {Value(10.0), Value(5.0), listed({Value(7.0), Value(7.0), Value(5.0)}), listed({Value(2.4), Value(1.2), Value(0.8)}), listed({TX(5979), TX(5979), TX(5980)})})}; invoke(t93594, NM(2509), SITE(60675), t93595, uint32_t(3)); }); });
(void)({ const Value t93596 = p_45762; ({ const Value t93597[] = {S37_45763, Value(51.0), Value(12.5), TX(5977), made(SHAPE(1112), {G.DECO_124, TX(5981)})}; invoke(t93596, NM(2510), SITE(60676), t93597, uint32_t(5)); }); });
Value x_45765 = get(p_45762, NM(7), SITE(60677));
(void)({ const Value t93598 = TX(5977); set(x_45765, NM(25), t93598, SITE(60678)); t93598; });
(void)({ const Value t93599 = x_45765; invoke(t93599, NM(159), SITE(60679), nullptr, uint32_t(0)); });
(void)({ const Value t93600 = x_45765; ({ const Value t93601[] = {Value(0.0), Value((-23.0)), Value(27.0), Value(G.PI_96), Value(0.0)}; invoke(t93600, NM(175), SITE(60680), t93601, uint32_t(5)); }); });
(void)({ const Value t93602 = x_45765; ({ const Value t93603[] = {Value(0.0), Value((-23.0)), Value(17.0), Value(0.0), Value(G.PI_96), Value(true)}; invoke(t93602, NM(175), SITE(60681), t93603, uint32_t(6)); }); });
(void)({ const Value t93604 = x_45765; invoke(t93604, NM(161), SITE(60682), nullptr, uint32_t(0)); });
(void)({ const Value t93605 = p_45762; ({ const Value t93606[] = {add(TX(5423), get(S37_45763, NM(2511), SITE(60683))), Value(0.0), Value((-5.0)), Value(7.5), TX(5977), made(SHAPE(1154), {TX(5620), Value(700.0)})}; invoke(t93605, NM(596), SITE(60684), t93606, uint32_t(6)); }); });
(void)({ const Value t93607 = p_45762; ({ const Value t93608[] = {Value((-26.0)), Value(10.0), Value(17.0), Value(19.0), Value(2.0), TX(4552), TX(5982), Value(1.2)}; invoke(t93607, NM(269), SITE(60685), t93608, uint32_t(8)); }); });
(void)({ const Value t93609 = p_45762; ({ const Value t93610[] = {Value((-6.0)), Value(10.0), Value(33.0), Value(19.0), Value(2.0), TX(4552), TX(5982), Value(1.2)}; invoke(t93609, NM(269), SITE(60686), t93610, uint32_t(8)); }); });
(void)({ const Value t93611 = p_45762; ({ const Value t93612[] = {Value(0.0), Value(80.0), Value(14.0), ({ const Value t93613 = p_45762; ({ const Value t93614[] = {Value(0.0), Value(80.0), Value(14.0)}; invoke(t93613, NM(1047), SITE(60687), t93614, uint32_t(3)); }); })}; invoke(t93611, NM(231), SITE(60688), t93612, uint32_t(4)); }); });
(void)({ const Value t93615 = p_45762; ({ const Value t93616[] = {Value(0.0), Value(80.0), Value(10.0), ({ const Value t93617 = p_45762; ({ const Value t93618[] = {Value(0.0), Value(80.0), Value(10.0)}; invoke(t93617, NM(1699), SITE(60689), t93618, uint32_t(3)); }); })}; invoke(t93615, NM(231), SITE(60690), t93616, uint32_t(4)); }); });
(void)({ const Value t93619 = p_45762; ({ const Value t93620[] = {Value((-2.0)), Value(72.0), Value(4.0), Value(16.0), Value(1.0), TX(1538)}; invoke(t93619, NM(82), SITE(60691), t93620, uint32_t(6)); }); });
return undefined;
}
// function 5743
Value w6638(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double k_46077 = num(c.fn->held_()[0]); const Value p_46073 = c.fn->held_()[1];  Value i_46080 = c[0]; Value f3_46081 = c[1]; 
if (less(f3_46081, Value(k_46077), 2)) {
(void)({ const Value t94603 = self; ({ const Value t94604[] = {p_46073, f3_46081, TX(6155)}; invoke(t94603, NM(450), SITE(61321), t94604, uint32_t(3)); }); });
}
return undefined;
}
// H6 7129
Value f6792(double i_46782) { Globals& G = *now_; 
return ((i_46782 < 12.0) ? ({ const Value t96396[] = {Value(1.1), Value(3.2), Value((i_46782 / 12.0))}; call(G.mix2_151, undefined, t96396, uint32_t(3)); }) : Value(3.2));
}
// on 7274
Value w6801(const Call& c) { Globals& G = *now_; (void)c;     Value p_46825 = c[0]; Value v_46826 = c[1]; Value t_46827 = c[2]; Value c2_46828 = c[3]; Value D9_46829 = c[4]; 

(void)f6802(v_46826, p_46825);
if (truthy(get(D9_46829, NM(94), SITE(62866)))) {
return undefined;
}
double q2_46832 = ({ Value t96455 = get(v_46826, NM(0), SITE(62867)); (num(t96455) / num(get(v_46826, NM(288), SITE(62868)))); }); double R3_46833 = 9.2;
(void)({ const Value t96456 = p_46825; ({ const Value t96457[] = {Value(0.0), Value(0.0), Value(9.5), Value(0.5), TX(6383)}; invoke(t96456, NM(47), SITE(62869), t96457, uint32_t(5)); }); });
(void)({ const Value t96458[] = {p_46825, Value(0.0), Value(0.0), Value((R3_46833 - 0.9)), Value(R3_46833), f6804(({ Value t96459 = get(v_46826, NM(1097), SITE(62870)); (num(t96459) / num(get(v_46826, NM(288), SITE(62871)))); })), f6804(1.0), TX(5522)}; call(G.wedge_179, undefined, t96458, uint32_t(8)); });
{ double i_46843 = 0.0;
for (; ({ double t96461 = i_46843; (t96461 <= (num(get(v_46826, NM(288), SITE(62872))) / 500.0)); }); (i_46843 = (i_46843 + 1.0))) {
{
Value g2_46844 = f6804(({ double t96462 = (i_46843 * 500.0); (t96462 / num(get(v_46826, NM(288), SITE(62873)))); })); double C6_46845 = std::cos(num(g2_46844)); double s3_46846 = std::sin(num(g2_46844)); bool b_46847 = (Jmod(i_46843, 2.0) == 0.0);
(void)({ const Value t96463 = p_46825; ({ const Value t96464[] = {(({ double t96465 = (i_46843 * 500.0); less(Value(t96465), get(v_46826, NM(1097), SITE(62874)), 3); }) ? TX(6364) : TX(5851)), Value((b_46847 ? 0.32 : 0.18)), Value((C6_46845 * R3_46833)), Value((s3_46846 * R3_46833)), Value((C6_46845 * (R3_46833 - (b_46847 ? 1.3 : 0.9)))), Value((s3_46846 * (R3_46833 - (b_46847 ? 1.3 : 0.9))))}; invoke(t96463, NM(48), SITE(62875), t96464, uint32_t(6)); }); });
if (b_46847) {
(void)({ const Value t96466 = p_46825; ({ const Value t96467[] = {Value((i_46843 / 2.0)), Value((C6_46845 * 6.8)), Value((s3_46846 * 6.8)), Value(1.35), (({ double t96468 = (i_46843 * 500.0); less(Value(t96468), get(v_46826, NM(1097), SITE(62876)), 3); }) ? TX(6364) : TX(5851)), G.LEAN_165}; invoke(t96466, NM(2438), SITE(62877), t96467, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t96469 = p_46825; ({ const Value t96470[] = {get(v_46826, NM(35), SITE(62878)), Value(0.0), Value((-1.3)), Value(3.0), (({ Value t96471 = get(v_46826, NM(0), SITE(62879)); less(t96471, get(v_46826, NM(1097), SITE(62880)), 1); }) ? TX(5848) : TX(265)), G.LEAN_165}; invoke(t96469, NM(2438), SITE(62881), t96470, uint32_t(6)); }); });
(void)({ const Value t96472 = p_46825; ({ const Value t96473[] = {get(v_46826, NM(899), SITE(62882)), Value(0.0), Value(3.2), Value(2.2), TX(265), G.LEAN_165}; invoke(t96472, NM(2438), SITE(62883), t96473, uint32_t(6)); }); });
(void)({ const Value t96474 = p_46825; ({ const Value t96475[] = {get(G.U_21, NM(115), SITE(62884)), Value(0.0), Value(5.7), Value(1.0), TX(1665)}; invoke(t96474, NM(2553), SITE(62885), t96475, uint32_t(5)); }); });
Value g_46834 = f6804(q2_46832); double C5_46835 = std::cos(num(g_46834)); double s2_46836 = std::sin(num(g_46834));
(void)({ const Value t96476 = p_46825; ({ const Value t96477[] = {TX(5297), Value(0.5), Value((C5_46835 * 4.6)), Value((s2_46836 * 4.6)), Value((C5_46835 * 8.9)), Value((s2_46836 * 8.9))}; invoke(t96476, NM(48), SITE(62886), t96477, uint32_t(6)); }); });
return undefined;
}
// on 7350
Value w6806(const Call& c) { Globals& G = *now_; (void)c;     Value p_46851 = c[0]; Value v_46852 = c[1]; Value t_46853 = c[2]; Value c2_46854 = c[3]; 
Value I2_46855 = TX(6384); Value x_46856 = get(p_46851, NM(7), SITE(62900));
if (truthy(get(c2_46854, NM(533), SITE(62901)))) {
{
(void)({ const Value t96498 = x_46856; invoke(t96498, NM(159), SITE(62902), nullptr, uint32_t(0)); });
(void)({ const Value t96499 = x_46856; ({ const Value t96500[] = {Value((-7.7)), Value(3.6)}; invoke(t96499, NM(166), SITE(62903), t96500, uint32_t(2)); }); });
(void)({ const Value t96501 = x_46856; ({ const Value t96502[] = {Value((-7.7)), Value((-0.4))}; invoke(t96501, NM(165), SITE(62904), t96502, uint32_t(2)); }); });
(void)({ const Value t96503 = x_46856; ({ const Value t96504[] = {Value((-7.4)), Value((-2.8)), Value((-5.1)), Value((-3.2))}; invoke(t96503, NM(212), SITE(62905), t96504, uint32_t(4)); }); });
(void)({ const Value t96505 = x_46856; ({ const Value t96506[] = {Value(5.1), Value((-3.2))}; invoke(t96505, NM(165), SITE(62906), t96506, uint32_t(2)); }); });
(void)({ const Value t96507 = x_46856; ({ const Value t96508[] = {Value(7.4), Value((-2.8)), Value(7.7), Value((-0.4))}; invoke(t96507, NM(212), SITE(62907), t96508, uint32_t(4)); }); });
(void)({ const Value t96509 = x_46856; ({ const Value t96510[] = {Value(7.7), Value(3.6)}; invoke(t96509, NM(165), SITE(62908), t96510, uint32_t(2)); }); });
(void)({ const Value t96511 = x_46856; invoke(t96511, NM(164), SITE(62909), nullptr, uint32_t(0)); });
(void)({ const Value t96512 = get(c2_46854, NM(533), SITE(62910)); set(x_46856, NM(25), t96512, SITE(62911)); t96512; });
(void)({ const Value t96513 = x_46856; invoke(t96513, NM(161), SITE(62912), nullptr, uint32_t(0)); });
}
}
Value f3_46857 = ({ const Value t96514[] = {Value(((({ Value t96515 = get(v_46852, NM(0), SITE(62913)); (num(t96515) / num(get(v_46852, NM(1097), SITE(62914)))); }) - 0.72) / 0.26))}; call(G.clamp3_150, undefined, t96514, uint32_t(1)); });
{ double i_46858 = 0.0;
for (; (i_46858 < 9.0); (i_46858 = (i_46858 + 1.0))) {
{
double a2_46859 = (M_PI * (0.12 + (0.095 * i_46858)));
if (({ double t96517 = (num(f3_46857) * 9.0); (t96517 > i_46858); })) {
(void)({ const Value t96518 = p_46851; ({ const Value t96519[] = {Value(((-std::cos(a2_46859)) * 9.0)), Value((1.6 - (std::sin(a2_46859) * 7.6))), Value(0.46), ((i_46858 < 4.0) ? TX(6387) : ((i_46858 < 7.0) ? TX(6388) : TX(5475)))}; invoke(t96518, NM(231), SITE(62915), t96519, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t96520[] = {p_46851, Value((-4.6)), Value((-2.2)), Value(9.2), Value(0.8), Value(({ Value t96521 = get(v_46852, NM(0), SITE(62916)); (num(t96521) / num(get(v_46852, NM(288), SITE(62917)))); })), I2_46855, TX(6389)}; call(G.bar_176, undefined, t96520, uint32_t(8)); });
(void)({ const Value t96522 = p_46851; ({ const Value t96523[] = {get(v_46852, NM(35), SITE(62918)), Value(0.0), Value(1.0), Value(2.9), I2_46855}; invoke(t96522, NM(2438), SITE(62919), t96523, uint32_t(5)); }); });
(void)({ const Value t96524 = p_46851; ({ const Value t96525[] = {({ const Value t96526 = G.U_21; ({ const Value t96527[] = {TX(4965), get(v_46852, NM(1472), SITE(62920))}; invoke(t96526, NM(2438), SITE(62921), t96527, uint32_t(2)); }); }), Value((-4.9)), Value(0.4), Value(1.3), I2_46855}; invoke(t96524, NM(2438), SITE(62922), t96525, uint32_t(5)); }); });
(void)({ const Value t96528 = p_46851; ({ const Value t96529[] = {TX(5137), Value((-4.9)), Value(2.4), Value(0.8), I2_46855}; invoke(t96528, NM(2553), SITE(62923), t96529, uint32_t(5)); }); });
(void)({ const Value t96530 = p_46851; ({ const Value t96531[] = {({ const Value t96532 = G.U_21; ({ const Value t96533[] = {TX(4965), get(v_46852, NM(2323), SITE(62924))}; invoke(t96532, NM(2438), SITE(62925), t96533, uint32_t(2)); }); }), Value(4.9), Value(0.4), Value(1.3), I2_46855}; invoke(t96530, NM(2438), SITE(62926), t96531, uint32_t(5)); }); });
(void)({ const Value t96534 = p_46851; ({ const Value t96535[] = {TX(3837), Value(4.9), Value(2.4), Value(0.8), I2_46855}; invoke(t96534, NM(2553), SITE(62927), t96535, uint32_t(5)); }); });
return undefined;
}
// units 7521
Value w6840(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (({ Value t96727 = get(self, NM(853), SITE(63140)); equal(t96727, ({ Value t96726 = get(G.U_21, NM(115), SITE(63141)); add(t96726, get(self, NM(193), SITE(63142))); })); })) {
return undefined;
}
(void)({ const Value t96729 = ({ Value t96728 = get(G.U_21, NM(115), SITE(63143)); add(t96728, get(self, NM(193), SITE(63144))); }); set(self, NM(853), t96729, SITE(63145)); t96729; });
bool mi_46956 = less(get(G.U_21, NM(135), SITE(63146)), Value(1.0), 0);
for (Walk t96730(get(self, NM(171), SITE(63147))); t96730.next();) { Value c2_46958 = t96730.now();
if (equal(get(c2_46958, NM(135), SITE(63148)), TX(5106))) {
{
const Value t96731 = listOf(get(c2_46958, NM(2552), SITE(63149))); Value a2_46959 = element(t96731, 0.0); Value b_46960 = element(t96731, 1.0); Value d_46961 = element(t96731, 2.0); Value e_46962 = element(t96731, 3.0);
(void)({ const Value t96732 = global(NM(50), SITE(63150)); ({ const Value t96733[] = {c2_46958, made(SHAPE(1201), {(mi_46956 ? d_46961 : a2_46959), (mi_46956 ? e_46962 : b_46960), Value(0.0), Value(1.0), Value(INFINITY), Value((mi_46956 ? (equal(e_46962, Value(10.0)) ? 2.0 : 4.0) : (equal(b_46960, Value(40.0)) ? 4.0 : (truthy(get(c2_46958, NM(2556), SITE(63151))) ? 2.0 : 4.0))))})}; invoke(t96732, NM(427), SITE(63152), t96733, uint32_t(2)); }); });
}
}
}
Value s2_46957 = ({ const Value t96734 = get(self, NM(171), SITE(63153)); ({ const Value t96735[] = {Value(function(w6841, "", 1, {}, 2))}; invoke(t96734, NM(355), SITE(63154), t96735, uint32_t(1)); }); });
(void)({ const double t96736 = (mi_46956 ? 220.0 : 350.0); set(self, NM(1194), Value(t96736), SITE(63155)); t96736; });
if (truthy(s2_46957)) {
(void)({ const Value t96737 = get(s2_46957, NM(624), SITE(63156)); set(self, NM(1194), t96737, SITE(63157)); t96737; });
}
return undefined;
}
// r1 7998
Value w6888(const Call& c) { (void)c;     Value v_47270 = c[0]; 
return Value((Jround((num(v_47270) * 10.0)) / 10.0));
}
// function 8217
Value w6922(const Call& c) { (void)c;     Value v_47345 = c[0]; 
return Value(less(v_47345, Value(21.5), 1));
}
// hash 8447
Value w6961(const Call& c) { (void)c;     Value a2_47462 = c[0]; Value t98154 = c[1]; if (t98154.undef()) t98154 = Value(0.0); Value b_47463 = t98154; Value t98155 = c[2]; if (t98155.undef()) t98155 = Value(0.0); Value c2_47464 = t98155; Value t98156 = c[3]; if (t98156.undef()) t98156 = Value(0.0); Value d_47465 = t98156; 
double h4_47466 = ({ double t98159 = ({ double t98158 = ({ double t98157 = Jimul(double(i32(num(a2_47462)) | i32(0.0)), 2654435761.0); double(i32(t98157) ^ i32(Jimul((double(i32(num(b_47463)) | i32(0.0)) + 2135587861.0), 2246822507.0))); }); double(i32(t98158) ^ i32(Jimul((double(i32(num(c2_47464)) | i32(0.0)) + 374761393.0), 3266489909.0))); }); double(i32(t98159) ^ i32(Jimul((double(i32(num(d_47465)) | i32(0.0)) + 668265263.0), 625341585.0))); });
(void)(h4_47466 = Jimul(({ double t98160 = h4_47466; double(i32(t98160) ^ i32(double(u32(h4_47466) >> (u32(15.0) & 31)))); }), 739982445.0));
(void)(h4_47466 = Jimul(({ double t98161 = h4_47466; double(i32(t98161) ^ i32(double(u32(h4_47466) >> (u32(12.0) & 31)))); }), 695872825.0));
(void)(h4_47466 = Jimul(({ double t98162 = h4_47466; double(i32(t98162) ^ i32(double(u32(h4_47466) >> (u32(15.0) & 31)))); }), 1540483477.0));
return Value((double(u32(({ double t98163 = h4_47466; double(i32(t98163) ^ i32(double(u32(h4_47466) >> (u32(14.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0));
}
// calmer 8648
Value w6981(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(({ Value t98250; t98250 = ({ const Value t98251 = G.quiet_268; if (t98251.none()) goto L98249; get(t98251, NM(2365), SITE(64525)); }); L98249: t98250; })));
}
// both 8820
Value w6994(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gap3_47597 = c[0]; Value k_47598 = c[1]; Value w_47599 = c[2]; Value at14_47600 = c[3]; Value len2_47601 = c[4]; Value dt_47602 = c[5]; 
double need3_47603 = ((equal(gap3_47597, null) || !truthy(get(self, NM(101), SITE(64718)))) ? 1.0 : (less(gap3_47597, Value(0.0), 1) ? ({ double t98499 = ((num(w_47599) * (1.0 - num(at14_47600))) - 14.0); (t98499 / Jmax(1.0, (num(gap3_47597) * num(k_47598)))); }) : ({ double t98500 = ((num(w_47599) * num(at14_47600)) - 14.0); (t98500 / Jmax(1.0, ((num(len2_47601) - num(gap3_47597)) * num(k_47598)))); }))); Value R3_47604 = ({ const Value t98502 = self; Value t98501 = get(t98502, NM(90), SITE(64719)); if (!truthy(t98501)) { t98501 = made(SHAPE(1220), {Value(1.0), Value(0.0), Value(1.0), Value(true)}); set(t98502, NM(90), t98501, SITE(64720)); } t98501; });
if ((need3_47603 < 0.5)) {
(void)({ const bool t98503 = false; set(R3_47604, NM(1444), Value(t98503), SITE(64721)); t98503; });
} else {
if ((need3_47603 > 0.66)) {
(void)({ const bool t98504 = true; set(R3_47604, NM(1444), Value(t98504), SITE(64722)); t98504; });
}
}
double goal_47605 = (((need3_47603 >= 1.0) || !truthy(get(R3_47604, NM(1444), SITE(64723)))) ? 1.0 : Jmax(0.62, need3_47603));
if (((less(Value(goal_47605), get(R3_47604, NM(504), SITE(64724)), 0) || less(Value(goal_47605), add(get(R3_47604, NM(504), SITE(64725)), Value(0.1)), 1)) || ((goal_47605 == 1.0) && ((need3_47603 > 1.12) || !truthy(get(R3_47604, NM(1444), SITE(64726))))))) {
(void)({ const double t98505 = goal_47605; set(R3_47604, NM(504), Value(t98505), SITE(64727)); t98505; });
}
Value to_47606 = get(R3_47604, NM(504), SITE(64728));
if (!truthy(get(self, NM(101), SITE(64729)))) {
{
(void)({ const double t98506 = 1.0; set(get(self, NM(90), SITE(64730)), NM(7), Value(t98506), SITE(64731)); t98506; });
(void)({ const double t98507 = 0.0; set(get(self, NM(90), SITE(64732)), NM(167), Value(t98507), SITE(64733)); t98507; });
}
} else {
(void)({ const Value t98508[] = {get(self, NM(90), SITE(64734)), to_47606, Value(1.8), ({ const Value t98509[] = {dt_47602, Value(0.0), Value(0.1)}; call(G.clamp4_222, undefined, t98509, uint32_t(3)); })}; call(G.spring_277, undefined, t98508, uint32_t(4)); });
}
return get(get(self, NM(90), SITE(64735)), NM(7), SITE(64736));
}
// closePath 11015
Value w7103(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_422) {
(void)call(G.flush_433, undefined, nullptr, uint32_t(0));
}
(void)(G.has_421 = false);
(void)({ const Value t99425 = get(G.P2_406, NM(164), SITE(65444)); ({ const Value t99426[] = {self}; invoke(t99425, NM(226), SITE(65445), t99426, uint32_t(1)); }); });
return undefined;
}
// X 11634
Value f7149(Value a2_48403, Value x_48395, Value m3_48397, Value dir_48399) { 
return add(x_48395, Value(((num(a2_48403) * num(m3_48397)) * num(dir_48399))));
}
Value w7149(const Call& c) { (void)c; const Value x_48395 = c.fn->held_()[0]; const Value m3_48397 = c.fn->held_()[1]; const Value dir_48399 = c.fn->held_()[2]; return Value(f7149(c[0], x_48395, m3_48397, dir_48399)); }
// draw 12481
Value w7222(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48893 = c[0]; Value r_48894 = c[1]; Value s2_48895 = c[2]; 
Value q2_48896 = (less(({ const Value t101054[] = {Value(1.0)}; call(r_48894, undefined, t101054, uint32_t(1)); }), Value(0.5), 0) ? G.WHITEWASH_484 : G.SAND_481);
(void)({ const Value t101055 = P14_48893; ({ const Value t101056[] = {Value(1.0), Value((-2.0)), Value(21.0), Value(11.0), q2_48896}; invoke(t101055, NM(82), SITE(66549), t101056, uint32_t(5)); }); });
(void)({ const Value t101057 = P14_48893; ({ const Value t101058[] = {listed({listed({Value(0.4), Value(8.7)}), listed({Value(1.6), Value(18.6)}), listed({Value(20.4), Value(18.6)}), listed({Value(22.6), Value(8.7)})}), ({ const Value t101059 = P14_48893; ({ const Value t101060[] = {G.TILE2_488}; invoke(t101059, NM(249), SITE(66550), t101060, uint32_t(1)); }); })}; invoke(t101057, NM(245), SITE(66551), t101058, uint32_t(2)); }); });
(void)({ const Value t101061[] = {P14_48893, ({ const Value t101062 = global(NM(154), SITE(66552)); ({ const Value t101063[] = {made(SHAPE(11), {Value(4.0)}), Value(function(w7223, "", 2, {}, 2))}; invoke(t101062, NM(100), SITE(66553), t101063, uint32_t(2)); }); }), G.DARK2_497}; call(G.gothic_496, undefined, t101061, uint32_t(3)); });
(void)({ const Value t101064[] = {P14_48893, Value(3.7), Value(2.4), Value(4.0), Value(4.8), Value(1.6), Value(4.0), s2_48895, Value(0.3)}; call(G.win_491, undefined, t101064, uint32_t(9)); });
(void)({ const Value t101065 = P14_48893; ({ const Value t101066[] = {listed({listed({Value(21.2), Value(7.6)}), listed({Value(21.2), Value((-2.0))}), listed({Value(25.0), Value((-2.0))}), listed({Value(25.0), Value(4.6)}), listed({Value(23.0), Value(6.6)})}), q2_48896}; invoke(t101065, NM(245), SITE(66554), t101066, uint32_t(2)); }); });
(void)({ const Value t101067 = P14_48893; ({ const Value t101068[] = {listed({listed({Value(20.8), Value(7.4)}), listed({Value(22.8), Value(7.2)}), listed({Value(25.4), Value(4.6)}), listed({Value(25.4), Value(4.2)}), listed({Value(21.0), Value(7.0)})}), ({ const Value t101069 = P14_48893; ({ const Value t101070[] = {G.TILE2_488}; invoke(t101069, NM(249), SITE(66555), t101070, uint32_t(1)); }); })}; invoke(t101067, NM(245), SITE(66556), t101068, uint32_t(2)); }); });
(void)({ const Value t101071 = P14_48893; ({ const Value t101072[] = {Value(22.4), Value((-2.0)), Value(1.5), Value(2.6), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t101071, NM(82), SITE(66557), t101072, uint32_t(5)); }); });
(void)({ const Value t101073 = P14_48893; ({ const Value t101074[] = {Value(3.4), Value(17.0), Value(2.8), Value(5.0), listed({Value(96.0), Value(100.0), Value(106.0)})}; invoke(t101073, NM(82), SITE(66558), t101074, uint32_t(5)); }); });
(void)({ const Value t101075[] = {P14_48893, Value(3.4), Value(21.8), Value(2.8), Value(7.6), G.SLATE2_487, Value(0.3)}; call(G.tri_490, undefined, t101075, uint32_t(7)); });
(void)({ const Value t101076[] = {P14_48893, Value(4.8), Value(29.2), Value(1.8)}; call(G.cross_492, undefined, t101076, uint32_t(4)); });
return undefined;
}
// mat5 12650
Value f7240(Value q2_48980, Value a2_48981, Value base10_48977, Value made4_48978, Value mixc16_48975, Value K_48970, Value T4_48971, Value L3_48973, Value css12_48974, Value v_48976, Value c2_48972) { Globals& G = *now_; 
if (!truthy(get(q2_48980, NM(891), SITE(66673)))) {
return ({ const Value t101256[] = {q2_48980, a2_48981}; call(base10_48977, undefined, t101256, uint32_t(2)); });
}
Value key7_48982 = ({ const Value t101257 = q2_48980; invoke(t101257, NM(17), SITE(66674), nullptr, uint32_t(0)); });
Box* g_48983 = box(({ const Value t101258 = made4_48978; ({ const Value t101259[] = {key7_48982}; invoke(t101258, NM(176), SITE(66675), t101259, uint32_t(1)); }); }));
if (!truthy(g_48983->v)) {
{
double k_48984 = ({ Value t101260 = element(q2_48980, 0.0); (num(t101260) / num(element(G.STONE_511, 0.0))); }); Value b_48985 = ({ const Value t101261[] = {({ const Value t101262 = K_48970; ({ const Value t101263[] = {get(T4_48971, NM(108), SITE(66676)), ({ const Value t101264 = L3_48973; ({ const Value t101265[] = {q2_48980}; invoke(t101264, NM(267), SITE(66677), t101265, uint32_t(1)); }); })}; invoke(t101262, NM(284), SITE(66678), t101263, uint32_t(2)); }); }), get(L3_48973, NM(78), SITE(66679)), Value((0.5 * (1.0 - num(get(L3_48973, NM(263), SITE(66680))))))}; call(mixc16_48975, undefined, t101261, uint32_t(3)); });
(void)(g_48983->v = ({ const Value t101266 = c2_48972; ({ const Value t101267[] = {Value(0.0), get(T4_48971, NM(8), SITE(66681)), Value(0.0), Value(({ Value t101268 = get(T4_48971, NM(8), SITE(66682)); (num(t101268) - (160.0 * num(get(T4_48971, NM(235), SITE(66683))))); }))}; invoke(t101266, NM(265), SITE(66684), t101267, uint32_t(4)); }); }));
(void)f7241(0.0, 0.86, listed({Value(236.0), Value(196.0), Value(128.0)}), g_48983, css12_48974, mixc16_48975, b_48985, k_48984, v_48976);
(void)f7241(0.16, 0.66, listed({Value(224.0), Value(190.0), Value(130.0)}), g_48983, css12_48974, mixc16_48975, b_48985, k_48984, v_48976);
(void)f7241(0.3, 0.5, listed({Value(206.0), Value(184.0), Value(138.0)}), g_48983, css12_48974, mixc16_48975, b_48985, k_48984, v_48976);
(void)f7241(0.42, 0.62, listed({Value(204.0), Value(192.0), Value(152.0)}), g_48983, css12_48974, mixc16_48975, b_48985, k_48984, v_48976);
(void)f7241(0.62, 0.56, listed({Value(196.0), Value(188.0), Value(152.0)}), g_48983, css12_48974, mixc16_48975, b_48985, k_48984, v_48976);
(void)f7241(1.0, 0.34, listed({Value(170.0), Value(168.0), Value(142.0)}), g_48983, css12_48974, mixc16_48975, b_48985, k_48984, v_48976);
(void)({ const Value t101269 = made4_48978; ({ const Value t101270[] = {key7_48982, g_48983->v}; invoke(t101269, NM(179), SITE(66685), t101270, uint32_t(2)); }); });
}
}
return g_48983->v;
}
Value w7240(const Call& c) { (void)c; const Value base10_48977 = c.fn->held_()[0]; const Value made4_48978 = c.fn->held_()[1]; const Value mixc16_48975 = c.fn->held_()[2]; const Value K_48970 = c.fn->held_()[3]; const Value T4_48971 = c.fn->held_()[4]; const Value L3_48973 = c.fn->held_()[5]; const Value css12_48974 = c.fn->held_()[6]; const Value v_48976 = c.fn->held_()[7]; const Value c2_48972 = c.fn->held_()[8]; return Value(f7240(c[0], c[1], base10_48977, made4_48978, mixc16_48975, K_48970, T4_48971, L3_48973, css12_48974, v_48976, c2_48972)); }
// postbox 14722
Value w7384(const Call& c) { (void)c;     Value K_49949 = c[0]; Value q2_49950 = c[1]; Value T4_49951 = c[2]; 
const Value t104046 = K_49949; needObject(t104046); Value c2_49952 = get(t104046, NM(128), SITE(68677)); const Value t104047 = T4_49951; needObject(t104047); Value x_49953 = get(t104047, NM(7), SITE(68678)); Value y_49954 = get(t104047, NM(8), SITE(68679)); Value m3_49955 = get(t104047, NM(235), SITE(68680));
(void)({ const Value t104050 = ({ const Value t104048 = T4_49951; ({ const Value t104049[] = {listed({Value(224.0), Value(178.0), Value(40.0)})}; invoke(t104048, NM(161), SITE(68681), t104049, uint32_t(1)); }); }); set(c2_49952, NM(25), t104050, SITE(68682)); t104050; });
(void)({ const Value t104051 = get(T4_49951, NM(239), SITE(68683)); set(c2_49952, NM(158), t104051, SITE(68684)); t104051; });
(void)({ const double t104052 = 0.9; set(c2_49952, NM(162), Value(t104052), SITE(68685)); t104052; });
(void)({ const Value t104053 = c2_49952; invoke(t104053, NM(159), SITE(68686), nullptr, uint32_t(0)); });
(void)({ const Value t104054 = c2_49952; ({ const Value t104055[] = {Value((num(x_49953) - (0.3 * num(m3_49955)))), Value((num(y_49954) - (1.5 * num(m3_49955)))), Value((0.6 * num(m3_49955))), Value((0.8 * num(m3_49955)))}; invoke(t104054, NM(214), SITE(68687), t104055, uint32_t(4)); }); });
(void)({ const Value t104056 = c2_49952; invoke(t104056, NM(161), SITE(68688), nullptr, uint32_t(0)); });
(void)({ const Value t104057 = c2_49952; invoke(t104057, NM(163), SITE(68689), nullptr, uint32_t(0)); });
(void)({ const Value t104058 = c2_49952; invoke(t104058, NM(159), SITE(68690), nullptr, uint32_t(0)); });
(void)({ const Value t104059 = c2_49952; ({ const Value t104060[] = {x_49953, Value((num(y_49954) - (0.7 * num(m3_49955))))}; invoke(t104059, NM(166), SITE(68691), t104060, uint32_t(2)); }); });
(void)({ const Value t104061 = c2_49952; ({ const Value t104062[] = {x_49953, y_49954}; invoke(t104061, NM(165), SITE(68692), t104062, uint32_t(2)); }); });
(void)({ const Value t104063 = c2_49952; ({ const Value t104064[] = {Value((num(x_49953) - (0.2 * num(m3_49955)))), Value((num(y_49954) - (1.32 * num(m3_49955))))}; invoke(t104063, NM(166), SITE(68693), t104064, uint32_t(2)); }); });
(void)({ const Value t104065 = c2_49952; ({ const Value t104066[] = {add(x_49953, Value((0.2 * num(m3_49955)))), Value((num(y_49954) - (1.32 * num(m3_49955))))}; invoke(t104065, NM(165), SITE(68694), t104066, uint32_t(2)); }); });
(void)({ const Value t104067 = c2_49952; invoke(t104067, NM(163), SITE(68695), nullptr, uint32_t(0)); });
if (less(m3_49955, Value(5.0), 1)) {
{
(void)({ const Value t104070 = ({ const Value t104068 = T4_49951; ({ const Value t104069[] = {listed({Value(238.0), Value(236.0), Value(226.0)})}; invoke(t104068, NM(161), SITE(68696), t104069, uint32_t(1)); }); }); set(c2_49952, NM(25), t104070, SITE(68697)); t104070; });
(void)({ const Value t104071 = c2_49952; ({ const Value t104072[] = {Value((num(x_49953) - (0.16 * num(m3_49955)))), Value((num(y_49954) - (1.14 * num(m3_49955)))), Value((0.32 * num(m3_49955))), Value((0.22 * num(m3_49955)))}; invoke(t104071, NM(44), SITE(68698), t104072, uint32_t(4)); }); });
}
}
(void)({ const Value t104073 = K_49949; ({ const Value t104074[] = {add(get(q2_49950, NM(77), SITE(68699)), Value(1.1)), get(q2_49950, NM(108), SITE(68700)), ({ Obj* t104075 = object(3); copyInto(t104075, ({ const Value t104076 = K_49949; ({ const Value t104077[] = {get(q2_49950, NM(110), SITE(68701))}; invoke(t104076, NM(353), SITE(68702), t104077, uint32_t(1)); }); })); t104075->put(NM(114), Value((-1.0))); t104075->put(NM(113), TX(657)); Value{t104075}; })}; invoke(t104073, NM(125), SITE(68703), t104074, uint32_t(3)); }); });
return undefined;
}
// abbey 15666
Value w7433(const Call& c) { Globals& G = *now_; (void)c;     Value K_50366 = c[0]; Value i_50367 = c[1]; Value T4_50368 = c[2]; 
Value P14_50369 = f126(K_50366, T4_50368, made(SHAPE(1270), {Value(1.0), Value((less(({ const Value t105263 = T4_50368; ({ const Value t105264[] = {Value(1.0)}; invoke(t105263, NM(126), SITE(69502), t105264, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall4_50370 = element(listed({(less(({ const Value t105265 = T4_50368; ({ const Value t105266[] = {Value(2.0)}; invoke(t105265, NM(126), SITE(69503), t105266, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(226.0), Value(204.0), Value(150.0)}) : listed({Value(224.0), Value(214.0), Value(196.0)}))}), 0.0); Value cap4_50371 = (less(({ const Value t105267 = T4_50368; ({ const Value t105268[] = {Value(3.0)}; invoke(t105267, NM(126), SITE(69504), t105268, uint32_t(1)); }); }), Value(0.5), 0) ? G.COPPER2_577 : listed({Value(122.0), Value(66.0), Value(54.0)}));
(void)({ const Value t105269 = P14_50369; ({ const Value t105270[] = {Value((-86.0)), Value(0.0), Value(74.0), Value(15.0), Value(8.0), wall4_50370, G.TILE_398, Value(3.0)}; invoke(t105269, NM(151), SITE(69505), t105270, uint32_t(8)); }); });
(void)({ const Value t105271 = P14_50369; ({ const Value t105272[] = {Value((-83.0)), Value(2.0), Value(17.0), Value(3.0), Value(4.2), Value(4.4), Value(1.7), Value(2.7), get(i_50367, NM(106), SITE(69506))}; invoke(t105271, NM(254), SITE(69507), t105272, uint32_t(9)); }); });
(void)({ const Value t105273 = P14_50369; ({ const Value t105274[] = {Value(22.0), Value(0.0), Value(60.0), Value(15.0), Value(8.0), wall4_50370, G.TILE_398, Value(3.0)}; invoke(t105273, NM(151), SITE(69508), t105274, uint32_t(8)); }); });
(void)({ const Value t105275 = P14_50369; ({ const Value t105276[] = {Value(29.0), Value(2.0), Value(13.0), Value(3.0), Value(4.1), Value(4.4), Value(1.7), Value(2.7), add(get(i_50367, NM(106), SITE(69509)), Value(1.0))}; invoke(t105275, NM(254), SITE(69510), t105276, uint32_t(9)); }); });
(void)({ const Value t105277 = P14_50369; ({ const Value t105278[] = {Value((-6.0)), Value(0.0), Value(30.0), Value(20.0), Value(9.0), wall4_50370, G.TILE_398, Value(0.0)}; invoke(t105277, NM(151), SITE(69511), t105278, uint32_t(8)); }); });
for (Walk t105279(listed({Value((-13.0)), Value(14.0)})); t105279.next();) { Value a2_50372 = t105279.now();
{
(void)({ const Value t105280 = P14_50369; ({ const Value t105281[] = {a2_50372, Value(0.0), Value(9.0), Value(38.0), wall4_50370}; invoke(t105280, NM(82), SITE(69512), t105281, uint32_t(5)); }); });
(void)({ const Value t105282 = P14_50369; ({ const Value t105283[] = {listed({listed({listed({Value((num(a2_50372) - 0.4)), Value(21.0)}), listed({add(a2_50372, Value(9.4)), Value(21.0)})}), listed({listed({Value((num(a2_50372) - 0.4)), Value(31.0)}), listed({add(a2_50372, Value(9.4)), Value(31.0)})})}), listed({Value(240.0), Value(234.0), Value(216.0)}), Value(Jmax(1.0, (0.8 * num(get(T4_50368, NM(235), SITE(69513))))))}; invoke(t105282, NM(246), SITE(69514), t105283, uint32_t(3)); }); });
(void)({ const Value t105284 = P14_50369; ({ const Value t105285[] = {listed({listed({Value((num(a2_50372) - 0.6)), Value(38.0)}), listed({Value((num(a2_50372) - 0.8)), Value(41.0)}), listed({add(a2_50372, Value(1.4)), Value(46.0)}), listed({add(a2_50372, Value(3.0)), Value(47.6)}), listed({add(a2_50372, Value(3.0)), Value(50.0)}), listed({add(a2_50372, Value(4.5)), Value(56.0)}), listed({add(a2_50372, Value(6.0)), Value(50.0)}), listed({add(a2_50372, Value(6.0)), Value(47.6)}), listed({add(a2_50372, Value(7.6)), Value(46.0)}), listed({add(a2_50372, Value(9.8)), Value(41.0)}), listed({add(a2_50372, Value(9.6)), Value(38.0)})}), cap4_50371}; invoke(t105284, NM(245), SITE(69515), t105285, uint32_t(2)); }); });
(void)({ const Value t105286 = P14_50369; ({ const Value t105287[] = {add(a2_50372, Value(3.4)), Value(24.0), Value(1.0), Value(2.0), Value(0.0), Value(9.0), Value(2.2), Value(4.0), add(get(i_50367, NM(106), SITE(69516)), a2_50372), made(SHAPE(424), {Value(1.0), Value(0.5)})}; invoke(t105286, NM(254), SITE(69517), t105287, uint32_t(10)); }); });
(void)({ const Value t105288 = P14_50369; ({ const Value t105289[] = {add(a2_50372, Value(4.5)), Value(29.0), Value(1.5), listed({Value(236.0), Value(230.0), Value(208.0)}), Value(false)}; invoke(t105288, NM(231), SITE(69518), t105289, uint32_t(5)); }); });
}
}
(void)({ const Value t105290 = P14_50369; ({ const Value t105291[] = {listed({listed({Value((-4.0)), Value(20.0)}), listed({Value((-4.0)), Value(26.0)}), listed({Value(5.0), Value(33.0)}), listed({Value(14.0), Value(26.0)}), listed({Value(14.0), Value(20.0)})}), wall4_50370}; invoke(t105290, NM(245), SITE(69519), t105291, uint32_t(2)); }); });
(void)({ const Value t105292 = P14_50369; ({ const Value t105293[] = {Value(3.0), Value(0.0), Value(4.0), Value(7.0), listed({Value(96.0), Value(70.0), Value(54.0)})}; invoke(t105292, NM(82), SITE(69520), t105293, uint32_t(5)); }); });
(void)({ const Value t105294 = P14_50369; ({ const Value t105295[] = {Value(1.6), Value(11.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(6.8), Value(6.0), get(i_50367, NM(106), SITE(69521)), made(SHAPE(424), {Value(1.0), Value(0.5)})}; invoke(t105294, NM(254), SITE(69522), t105295, uint32_t(10)); }); });
(void)({ const Value t105296 = P14_50369; ({ const Value t105297[] = {listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-13.0)), Value(38.0)}), listed({Value(23.0), Value(38.0)}), listed({Value(23.0), Value(0.0)})}), Value(0.42), Value(0.2)}; invoke(t105296, NM(252), SITE(69523), t105297, uint32_t(3)); }); });
(void)({ const Value t105298 = P14_50369; ({ const Value t105299[] = {listed({listed({Value((-86.0)), Value(0.0)}), listed({Value((-86.0)), Value(15.0)}), listed({Value((-12.0)), Value(15.0)}), listed({Value((-12.0)), Value(0.0)})}), Value(0.2), Value(0.3)}; invoke(t105298, NM(252), SITE(69524), t105299, uint32_t(3)); }); });
(void)({ const Value t105300 = P14_50369; ({ const Value t105301[] = {listed({listed({Value(22.0), Value(0.0)}), listed({Value(22.0), Value(15.0)}), listed({Value(82.0), Value(15.0)}), listed({Value(82.0), Value(0.0)})}), Value(0.2), Value(0.3)}; invoke(t105300, NM(252), SITE(69525), t105301, uint32_t(3)); }); });
return undefined;
}
// function 16418
Value w7483(const Call& c) { Globals& G = *now_; (void)c;     Value K_50795 = c[0]; Value i_50796 = c[1]; Value T4_50797 = c[2]; 
Value g_50798 = ({ const Value t106710 = K_50795; ({ const Value t106711[] = {Value(0.3), get(T4_50797, NM(235), SITE(70361))}; invoke(t106710, NM(30), SITE(70362), t106711, uint32_t(2)); }); }); Value P14_50799 = f126(K_50795, T4_50797, made(SHAPE(807), {g_50798})); double n3_50800 = 22.0;
for (Walk t106712(listed({Value(1.0), Value(0.0)})); t106712.next();) { Value back5_50801 = t106712.now();
{ double e_50802 = 0.0;
for (; (e_50802 < n3_50800); (e_50802 = (e_50802 + 1.0))) {
{
double a2_50803 = ({ double t106716 = ((e_50802 - (n3_50800 / 2.0)) * 25.0); (t106716 + (12.0 * num(({ const Value t106714 = T4_50797; ({ const Value t106715[] = {add(Value(1.0), back5_50801), Value(e_50802)}; invoke(t106714, NM(126), SITE(70363), t106715, uint32_t(2)); }); })))); }); double mid5_50804 = std::exp((-Jpow(((e_50802 - (n3_50800 * 0.45)) / 5.0), 2.0))); double h4_50805 = (truthy(back5_50801) ? ({ double t106721 = (26.0 + ((58.0 * mid5_50804) * num(({ const Value t106717 = T4_50797; ({ const Value t106718[] = {Value(3.0), Value(e_50802)}; invoke(t106717, NM(126), SITE(70364), t106718, uint32_t(2)); }); })))); (t106721 + (8.0 * num(({ const Value t106719 = T4_50797; ({ const Value t106720[] = {Value(4.0), Value(e_50802)}; invoke(t106719, NM(126), SITE(70365), t106720, uint32_t(2)); }); })))); }) : (12.0 + (12.0 * num(({ const Value t106722 = T4_50797; ({ const Value t106723[] = {Value(5.0), Value(e_50802)}; invoke(t106722, NM(126), SITE(70366), t106723, uint32_t(2)); }); }))))); double w_50806 = (13.0 + (11.0 * num(({ const Value t106724 = T4_50797; ({ const Value t106725[] = {add(Value(6.0), back5_50801), Value(e_50802)}; invoke(t106724, NM(126), SITE(70367), t106725, uint32_t(2)); }); })))); Value q2_50807 = ({ Value t106728 = listed({listed({Value(190.0), Value(184.0), Value(172.0)}), listed({Value(168.0), Value(172.0), Value(174.0)}), listed({Value(204.0), Value(192.0), Value(170.0)}), listed({Value(176.0), Value(160.0), Value(146.0)}), listed({Value(150.0), Value(160.0), Value(166.0)})}); element(t106728, double(i32((num(({ const Value t106726 = T4_50797; ({ const Value t106727[] = {add(Value(8.0), back5_50801), Value(e_50802)}; invoke(t106726, NM(126), SITE(70368), t106727, uint32_t(2)); }); })) * 5.0)) | i32(0.0))); });
if (less(({ const Value t106729 = T4_50797; ({ const Value t106730[] = {add(Value(10.0), back5_50801), Value(e_50802)}; invoke(t106729, NM(126), SITE(70369), t106730, uint32_t(2)); }); }), Value(0.12), 0)) {
continue;
}
(void)({ const Value t106731 = P14_50799; ({ const Value t106732[] = {Value(a2_50803), Value((-4.0)), Value(w_50806), Value((h4_50805 + 4.0)), q2_50807}; invoke(t106731, NM(82), SITE(70370), t106732, uint32_t(5)); }); });
if ((!truthy(back5_50801) && less(({ const Value t106733 = T4_50797; ({ const Value t106734[] = {Value(12.0), Value(e_50802)}; invoke(t106733, NM(126), SITE(70371), t106734, uint32_t(2)); }); }), Value(0.55), 0))) {
(void)({ const Value t106735 = P14_50799; ({ const Value t106736[] = {listed({listed({Value((a2_50803 - 0.5)), Value((h4_50805 - 0.2))}), listed({Value((a2_50803 + 3.0)), Value((h4_50805 + 5.0))}), listed({Value(((a2_50803 + w_50806) - 3.0)), Value((h4_50805 + 5.0))}), listed({Value(((a2_50803 + w_50806) + 0.5)), Value((h4_50805 - 0.2))})}), ({ const Value t106737 = P14_50799; ({ const Value t106738[] = {G.TILE_398}; invoke(t106737, NM(249), SITE(70372), t106738, uint32_t(1)); }); })}; invoke(t106735, NM(245), SITE(70373), t106736, uint32_t(2)); }); });
} else {
(void)({ const Value t106739 = P14_50799; ({ const Value t106740[] = {Value((a2_50803 + (w_50806 * 0.3))), Value(h4_50805), Value((w_50806 * 0.3)), Value(2.6), q2_50807, Value(false)}; invoke(t106739, NM(82), SITE(70374), t106740, uint32_t(6)); }); });
}
(void)({ const Value t106741 = P14_50799; ({ const Value t106742[] = {Value((a2_50803 + 1.6)), Value(2.0), Value(std::floor(((w_50806 - 2.0) / 3.6))), Value(Jmax(1.0, std::floor(((h4_50805 - 4.0) / 3.4)))), Value(3.6), Value(3.4), Value(2.0), Value(1.7), ({ Value t106744 = ({ Value t106743 = get(i_50796, NM(106), SITE(70375)); add(t106743, Value(e_50802)); }); add(t106744, Value((num(back5_50801) * 40.0))); }), made(SHAPE(1237), {Value(0.94)})}; invoke(t106741, NM(254), SITE(70376), t106742, uint32_t(10)); }); });
if (truthy(({ const Value t106745 = back5_50801; !truthy(t106745) ? t106745 : Value((h4_50805 > 58.0)); }))) {
(void)({ const Value t106746 = P14_50799; ({ const Value t106747[] = {Value((a2_50803 + (w_50806 / 2.0))), Value((h4_50805 + 3.0)), Value(1.8), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t106746, NM(257), SITE(70377), t106747, uint32_t(4)); }); });
}
}
} }
}
(void)({ const Value t106748 = P14_50799; ({ const Value t106749[] = {Value((-58.0)), Value(function(w7484, "", 0, {K_50795, T4_50797, g_50798, i_50796}, 2))}; invoke(t106748, NM(242), SITE(70378), t106749, uint32_t(2)); }); });
return undefined;
}
// fruitstall 18001
Value w7617(const Call& c) { Globals& G = *now_; (void)c;     Value K_51454 = c[0]; Value q2_51455 = c[1]; Value T4_51456 = c[2]; 
Value P14_51457 = f126(K_51454, T4_51456, undefined); Value doy_51458 = ({ const Value t108068[] = {K_51454}; call(G.doyOf_402, undefined, t108068, uint32_t(1)); }); Value what_51459 = ((less(doy_51458, Value(140.0), 1) && less(doy_51458, Value(176.0), 0)) ? listed({TX(6603), listed({Value(200.0), Value(40.0), Value(44.0)})}) : ((less(doy_51458, Value(215.0), 0) && less(doy_51458, Value(140.0), 1)) ? listed({TX(6604), listed({Value(130.0), Value(24.0), Value(40.0)})}) : ((less(doy_51458, Value(245.0), 0) && less(doy_51458, Value(140.0), 1)) ? listed({TX(6605), listed({Value(84.0), Value(60.0), Value(110.0)})}) : ((less(doy_51458, Value(90.0), 1) && less(doy_51458, Value(141.0), 0)) ? listed({TX(6606), listed({Value(226.0), Value(220.0), Value(196.0)})}) : listed({TX(6607), listed({Value(196.0), Value(66.0), Value(50.0)})})))));
(void)({ const Value t108069 = T4_51456; ({ const Value t108070[] = {get(T4_51456, NM(7), SITE(71211)), get(T4_51456, NM(8), SITE(71212)), Value(2.0)}; invoke(t108069, NM(315), SITE(71213), t108070, uint32_t(3)); }); });
(void)({ const Value t108071 = P14_51457; ({ const Value t108072[] = {Value((-1.8)), Value(0.0), Value(3.6), Value(0.85), listed({Value(150.0), Value(112.0), Value(76.0)})}; invoke(t108071, NM(82), SITE(71214), t108072, uint32_t(5)); }); });
{ double e_51460 = 0.0;
for (; (e_51460 < 6.0); (e_51460 = (e_51460 + 1.0))) {
{
(void)({ const Value t108074 = P14_51457; ({ const Value t108075[] = {Value(((-1.7) + (e_51460 * 0.58))), Value(0.85), Value(0.5), Value(0.2), listed({Value(186.0), Value(156.0), Value(110.0)}), Value(false)}; invoke(t108074, NM(82), SITE(71215), t108075, uint32_t(6)); }); });
(void)({ const Value t108076 = P14_51457; ({ const Value t108077[] = {Value(((-1.45) + (e_51460 * 0.58))), Value(1.06), Value(0.23), Value(0.13), element(what_51459, 1.0), Value(false)}; invoke(t108076, NM(248), SITE(71216), t108077, uint32_t(6)); }); });
}
} }
(void)({ const Value t108078 = P14_51457; ({ const Value t108079[] = {listed({listed({listed({Value((-1.8)), Value(0.8)}), listed({Value((-1.8)), Value(2.3)})}), listed({listed({Value(1.8), Value(0.8)}), listed({Value(1.8), Value(2.3)})})}), get(P14_51457, NM(239), SITE(71217)), Value(1.2)}; invoke(t108078, NM(246), SITE(71218), t108079, uint32_t(3)); }); });
(void)({ const Value t108080[] = {P14_51457, Value((-1.8)), Value(2.1), Value(3.6), Value(0.3), Value(0.6), Value(8.0), listed({Value(70.0), Value(128.0), Value(84.0)}), listed({Value(232.0), Value(230.0), Value(220.0)})}; call(G.stripes_646, undefined, t108080, uint32_t(9)); });
(void)({ const Value t108081 = P14_51457; ({ const Value t108082[] = {listed({listed({listed({Value(2.8), Value(0.0)}), listed({Value(2.8), Value(0.5)})}), listed({listed({Value(4.3), Value(0.0)}), listed({Value(4.3), Value(0.5)})})}), listed({Value(112.0), Value(90.0), Value(66.0)}), Value(Jmax(1.0, (0.08 * num(get(P14_51457, NM(235), SITE(71219))))))}; invoke(t108081, NM(246), SITE(71220), t108082, uint32_t(3)); }); });
(void)({ const Value t108083 = P14_51457; ({ const Value t108084[] = {Value(2.5), Value(0.5), Value(2.1), Value(1.1), listed({Value(58.0), Value(70.0), Value(62.0)})}; invoke(t108083, NM(82), SITE(71221), t108084, uint32_t(5)); }); });
(void)({ const Value t108085 = P14_51457; ({ const Value t108086[] = {element(what_51459, 0.0), Value(3.55), Value(0.88), Value(0.4)}; invoke(t108085, NM(37), SITE(71222), t108086, uint32_t(4)); }); });
if (truthy(({ const bool t108090 = less(({ const Value t108087 = T4_51456; ({ const Value t108088[] = {Value(3.0)}; invoke(t108087, NM(126), SITE(71223), t108088, uint32_t(1)); }); }), Value(0.6), 0); !t108090 ? Value(t108090) : ({ const Value t108089[] = {K_51454}; call(G.out_642, undefined, t108089, uint32_t(1)); }); }))) {
{
(void)({ const Value t108091[] = {K_51454, q2_51455, Value((-2.6)), made(SHAPE(183), {Value(1.0)})}; call(G.one2_644, undefined, t108091, uint32_t(4)); });
if (less(({ const Value t108092 = T4_51456; ({ const Value t108093[] = {Value(4.0)}; invoke(t108092, NM(126), SITE(71224), t108093, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t108094 = K_51454; ({ const Value t108095[] = {Value((num(get(q2_51455, NM(77), SITE(71225))) - 3.5)), get(q2_51455, NM(108), SITE(71226)), ({ const Value t108096[] = {K_51454, add(get(q2_51455, NM(110), SITE(71227)), Value(3.0)), made(SHAPE(183), {Value(1.0)})}; call(G.kids_403, undefined, t108096, uint32_t(3)); })}; invoke(t108094, NM(125), SITE(71228), t108095, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 18589
Value w7666(const Call& c) { Globals& G = *now_; (void)c;   const Value i_51787 = c.fn->held_()[0];  Value doy_51788 = c[0]; 
double on13_51789 = ({ Value t109079 = ({ const Value t109077[] = {doy_51788, Value(208.0), Value(224.0)}; call(G.ease_225, undefined, t109077, uint32_t(3)); }); (num(t109079) * (1.0 - num(({ const Value t109078[] = {doy_51788, Value(248.0), Value(266.0)}; call(G.ease_225, undefined, t109078, uint32_t(3)); })))); }); Value late3_51790 = ({ const Value t109080[] = {doy_51788, Value(250.0), Value(280.0)}; call(G.ease_225, undefined, t109080, uint32_t(3)); }); Value a2_51791 = element(listed({listed({Value(104.0), Value(108.0), Value(66.0)}), listed({Value(116.0), Value(92.0), Value(76.0)}), listed({Value(134.0), Value(122.0), Value(82.0)}), listed({Value(96.0), Value(82.0), Value(66.0)}), listed({Value(158.0), Value(148.0), Value(100.0)})}), i_51787); Value b_51792 = element(listed({listed({Value(104.0), Value(86.0), Value(88.0)}), listed({Value(128.0), Value(88.0), Value(118.0)}), listed({Value(108.0), Value(86.0), Value(96.0)}), listed({Value(122.0), Value(96.0), Value(104.0)}), listed({Value(134.0), Value(104.0), Value(122.0)})}), i_51787); Value g_51793 = listed({Value(106.0), Value(86.0), Value(70.0)});
return ({ const Value t109081 = a2_51791; ({ const Value t109082[] = {Value(function(w7667, "", 2, {g_51793, late3_51790, b_51792, Value(on13_51789)}, 2))}; invoke(t109081, NM(16), SITE(71851), t109082, uint32_t(1)); }); });
}
// box2 20122
Value w7710(const Call& c) { Globals& G = *now_; (void)c;     Value more7_51913 = c[0]; 
return ({ Obj* t109219 = object(9); t109219->put(NM(532), Value(1.5)); t109219->put(NM(533), Value((-12.1))); t109219->put(NM(428), Value(4.0)); t109219->put(NM(96), TX(6645)); t109219->put(NM(557), G.UNDER_718); t109219->put(NM(183), TX(6646)); t109219->put(NM(4), G.BOG_717); t109219->put(NM(534), listed({Value((-12.1)), Value(1.0)})); copyInto(t109219, more7_51913); Value{t109219}; });
}
// function 20123
Value w7711(const Call& c) { (void)c;     Value col_51914 = c[0]; Value n3_51915 = c[1]; 
return listed({({ const Value t109227 = ({ const Value t109225 = ({ const Value t109223 = ({ Arr* t109220 = array(1); spread(t109220, ({ const Value t109222 = ({ const Value t109221[] = {Value(12.0)}; call(global(NM(154), SITE(71894)), undefined, t109221, uint32_t(1)); }); invoke(t109222, NM(442), SITE(71895), nullptr, uint32_t(0)); })); Value{t109220}; }); ({ const Value t109224[] = {Value(function(w7712, "", 1, {n3_51915}, 2))}; invoke(t109223, NM(52), SITE(71896), t109224, uint32_t(1)); }); }); ({ const Value t109226[] = {Value(function(w7713, "", 1, {}, 2))}; invoke(t109225, NM(16), SITE(71897), t109226, uint32_t(1)); }); }); ({ const Value t109228[] = {TX(2)}; invoke(t109227, NM(17), SITE(71898), t109228, uint32_t(1)); }); }), col_51914});
}
// function 20142
Value w7715(const Call& c) { (void)c;     Value i_51923 = c[0]; 
return glue({TX(1643), Value(((-10.8) + (num(i_51923) * 0.61))), TX(6648)});
}
// function 21571
Value w7811(const Call& c) { (void)c;   const Value T4_52278 = c.fn->held_()[0];  Value a2_52290 = c[0]; Value b_52291 = c[1]; 
return Value(({ double t110311 = ({ double t110309 = ({ double t110308 = (truthy(get(a2_52290, NM(578), SITE(72951))) ? 0.0 : 10000.0); (t110308 + std::fabs(({ Value t110307 = get(a2_52290, NM(77), SITE(72952)); (num(t110307) - num(get(T4_52278, NM(77), SITE(72953)))); }))); }); (t110309 - (truthy(get(b_52291, NM(578), SITE(72954))) ? 0.0 : 10000.0)); }); (t110311 - std::fabs(({ Value t110310 = get(b_52291, NM(77), SITE(72955)); (num(t110310) - num(get(T4_52278, NM(77), SITE(72956)))); }))); }));
}
// back 21928
Value w7850(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_52492 = c[0]; Value tm_52493 = c[1]; 
if (equal(M7_52492, get(self, NM(830), SITE(73477)))) {
{
(void)({ const Value t110790 = made(SHAPE(1331), {Value(0.0), Value(true), Value((less(tm_52493, Value(2.2), 0) && less(get(M7_52492, NM(924), SITE(73478)), Value(0.4), 1)))}); set(self, NM(2727), t110790, SITE(73479)); t110790; });
if ((less(get(M7_52492, NM(924), SITE(73480)), Value(0.5), 1) && !truthy(get(self, NM(2743), SITE(73481))))) {
{
(void)({ const bool t110791 = true; set(self, NM(2743), Value(t110791), SITE(73482)); t110791; });
({ const Value t110792 = get(self, NM(2278), SITE(73483)); const Value t110794 = get(t110792, NM(533), SITE(73484)); const double t110795 = (num(t110794) + 1.0); set(t110792, NM(533), Value(t110795), SITE(73485)); t110795; });
}
}
if (less(get(M7_52492, NM(924), SITE(73486)), Value(0.1), 0)) {
(void)({ const bool t110796 = false; set(self, NM(2743), Value(t110796), SITE(73487)); t110796; });
}
}
} else {
{
(void)({ const double t110797 = 0.0; set(M7_52492, NM(519), Value(t110797), SITE(73488)); t110797; });
(void)({ const double t110798 = 0.0; set(M7_52492, NM(2303), Value(t110798), SITE(73489)); t110798; });
(void)({ const double t110799 = 0.0; set(M7_52492, NM(1994), Value(t110799), SITE(73490)); t110799; });
(void)({ const double t110800 = 0.4; set(M7_52492, NM(2728), Value(t110800), SITE(73491)); t110800; });
(void)({ const bool t110801 = true; set(M7_52492, NM(1022), Value(t110801), SITE(73492)); t110801; });
}
}
return undefined;
}
// function 22559
Value w7915(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value q2_52833 = c.fn->held_()[0]; const Value e_52830 = c.fn->held_()[1]; const Value m3_52837 = c.fn->held_()[2]; const Value W8_52825 = c.fn->held_()[3]; const Value h4_52834 = c.fn->held_()[4]; const Value L3_52835 = c.fn->held_()[5]; const Value o_52822 = c.fn->held_()[6];   
return ({ const Value t111549 = ({ const Value t111545 = ({ const Value t111539 = self; ({ const Value t111540[] = {q2_52833, get(e_52830, NM(1138), SITE(74219)), ({ const Value t111541[] = {Value(1.85)}; call(m3_52837, undefined, t111541, uint32_t(1)); }), W8_52825, f7914(Value(1.85), L3_52835, o_52822, m3_52837, e_52830, W8_52825)}; invoke(t111539, NM(355), SITE(74220), t111540, uint32_t(5)); }); }); truthy(t111545) ? t111545 : ({ const Value t111542 = self; ({ const Value t111543[] = {q2_52833, get(e_52830, NM(1138), SITE(74221)), ({ const Value t111544[] = {Value(1.6)}; call(m3_52837, undefined, t111544, uint32_t(1)); }), W8_52825, f7914(h4_52834, L3_52835, o_52822, m3_52837, e_52830, W8_52825)}; invoke(t111542, NM(59), SITE(74222), t111543, uint32_t(5)); }); }); }); truthy(t111549) ? t111549 : ({ const Value t111546 = self; ({ const Value t111547[] = {q2_52833, get(e_52830, NM(1138), SITE(74223)), ({ const Value t111548[] = {h4_52834}; call(m3_52837, undefined, t111548, uint32_t(1)); }), W8_52825, f7914(h4_52834, L3_52835, o_52822, m3_52837, e_52830, W8_52825)}; invoke(t111546, NM(59), SITE(74224), t111547, uint32_t(5)); }); }); });
}
// strip 22748
Value w7932(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t0_52900 = c[0]; Value t1_52901 = c[1]; Value o_52902 = c[2]; 
Value a2_52903 = get(self, NM(1433), SITE(74409)); Value i_52904 = ({ const Value t111716[] = {Value(Jround((num(t0_52900) / G.STEP2_808))), Value(0.0), Value(G.SEE_809)}; call(G.clamp4_222, undefined, t111716, uint32_t(3)); }); Value j_52905 = ({ const Value t111717[] = {Value(std::ceil((num(t1_52901) / G.STEP2_808))), i_52904, Value(G.SEE_809)}; call(G.clamp4_222, undefined, t111717, uint32_t(3)); });
double lo_52906 = 99.0; double hi_52907 = (-99.0);
{ Value k_52913 = i_52904;
for (; less(k_52913, j_52905, 2); (k_52913 = Value((num(k_52913) + 1.0)))) {
{
(void)(lo_52906 = ({ double t111719 = lo_52906; Jmin(t111719, num(element(a2_52903, k_52913))); }));
(void)(hi_52907 = ({ double t111720 = hi_52907; Jmax(t111720, num(element(a2_52903, k_52913))); }));
}
} }
if (truthy(({ const Value t111727 = ({ const Value t111721 = o_52902; !truthy(t111721) ? t111721 : Value(less(get(o_52902, NM(114), SITE(74410)), Value(0.0), 1)); }); !truthy(t111727) ? t111727 : Value((less(t0_52900, Value(1.2), 0) || (std::fabs(({ Value t111726 = ({ const Value t111722 = self; ({ const Value t111723[] = {get(self, NM(519), SITE(74411))}; invoke(t111722, NM(8), SITE(74412), t111723, uint32_t(1)); }); }); (num(t111726) - num(({ const Value t111724 = self; ({ const Value t111725[] = {get(self, NM(2736), SITE(74413))}; invoke(t111724, NM(8), SITE(74414), t111725, uint32_t(1)); }); }))); })) > 0.2))); }))) {
{
Value g_52914 = ({ const Value t111728 = self; ({ const Value t111729[] = {get(self, NM(519), SITE(74415))}; invoke(t111728, NM(8), SITE(74416), t111729, uint32_t(1)); }); });
(void)(lo_52906 = ({ double t111730 = lo_52906; Jmin(Jmin(t111730, num(g_52914)), Jmax(num(element(a2_52903, 0.0)), num(g_52914))); }));
(void)(hi_52907 = ({ double t111731 = hi_52907; Jmax(Jmax(t111731, num(g_52914)), Jmin(num(element(a2_52903, 0.0)), num(g_52914))); }));
}
}
Value h4_52908 = ({ const Value t111732[] = {get(self, NM(830), SITE(74417))}; call(G.halfOf_800, undefined, t111732, uint32_t(1)); }); Value q2_52909 = get(get(self, NM(830), SITE(74418)), NM(467), SITE(74419)); Value z_52910 = ({ const Value t111733 = get(get(self, NM(830), SITE(74420)), NM(4), SITE(74421)); ({ const Value t111734[] = {(truthy(o_52902) ? get(o_52902, NM(77), SITE(74422)) : get(get(self, NM(830), SITE(74423)), NM(77), SITE(74424)))}; invoke(t111733, NM(116), SITE(74425), t111734, uint32_t(1)); }); }); double e_52911 = (truthy(({ const Value t111741 = ({ const Value t111739 = o_52902; !truthy(t111739) ? t111739 : Value(!equal(get(self, NM(135), SITE(74430)), null)); }); !truthy(t111741) ? t111741 : Value(({ double t111740 = lo_52906; (t111740 > (num(get(q2_52909, NM(115), SITE(74431))) - 0.5)); })); })) ? ({ Value t111738 = ({ double t111737 = ({ double t111736 = G.LANE_229; (t111736 * ({ Value t111735 = get(z_52910, NM(115), SITE(74426)); (num(t111735) - num(get(q2_52909, NM(115), SITE(74427)))); })); }); add(Value(t111737), get(z_52910, NM(1308), SITE(74428))); }); (num(t111738) - num(get(q2_52909, NM(1308), SITE(74429)))); }) : 0.0);
double off3_52912 = (({ Value t111742 = get(get(self, NM(830), SITE(74432)), NM(79), SITE(74433)); less(t111742, Value(Jmax((num(t1_52901) * num(get(get(self, NM(830), SITE(74434)), NM(167), SITE(74435)))), 100.0)), 0); }) ? 4.2 : 0.0);
return made(SHAPE(1345), {Value((((({ double t111744 = G.OURS_230; (t111744 + ({ double t111743 = G.LANE_229; (t111743 * lo_52906); })); }) - num(h4_52908)) + e_52911) - off3_52912)), add(add(Value(({ double t111746 = G.OURS_230; (t111746 + ({ double t111745 = G.LANE_229; (t111745 * hi_52907); })); })), h4_52908), Value(e_52911)), t1_52901});
}
// tell 22876
Value w7940(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52988 = c[0]; Value how_52989 = c[1]; Value why_52990 = c[2]; Value t111925 = c[3]; if (t111925.undef()) t111925 = Value(0.1); Value wait_52991 = t111925; Value t111926 = c[4]; if (t111926.undef()) t111926 = Value(false); Value beside5_52992 = t111926; 
Value H6_52993 = get(get(self, NM(830), SITE(74616)), NM(1333), SITE(74617));
(void)({ const double t111928 = Jmax(num(({ const Value t111927 = get(o_52988, NM(204), SITE(74618)); truthy(t111927) ? t111927 : Value(0.0); })), 0.9); set(o_52988, NM(204), Value(t111928), SITE(74619)); t111928; });
(void)({ const Value t111929 = get(H6_52993, NM(1947), SITE(74620)); ({ const Value t111930[] = {made(SHAPE(1313), {o_52988, add(wait_52991, Value((0.25 * num(({ const Value t111931 = get(self, NM(830), SITE(74621)); invoke(t111931, NM(1269), SITE(74622), nullptr, uint32_t(0)); }))))), Value(function(w7941, "do", 1, {beside5_52992, H6_52993, how_52989, why_52990, self}, 2))})}; invoke(t111929, NM(2), SITE(74623), t111930, uint32_t(1)); }); });
return undefined;
}
// function 23182
Value w7959(const Call& c) { (void)c;   const Value s2_53093 = c.fn->held_()[0]; const Value me_53097 = c.fn->held_()[1];  Value o_53131 = c[0]; 
return Value(((((less(get(o_53131, NM(114), SITE(75200)), Value(0.0), 1) && !truthy(get(o_53131, NM(523), SITE(75201)))) && less(get(o_53131, NM(77), SITE(75202)), s2_53093, 1)) && ({ Value t112452 = get(o_53131, NM(77), SITE(75203)); less(t112452, add(s2_53093, Value(260.0)), 0); })) && (std::fabs((num(get(o_53131, NM(53), SITE(75204))) - num(me_53097))) < 0.58)));
}
// near13 23352
bool f7974(Value s2_53224, Value v_53225, Value len2_53226, Value o_53218, double t_53222) { 
double d_53227 = ({ double t112677 = ({ double t112676 = (num(s2_53224) - num(get(o_53218, NM(77), SITE(75456)))); (t112676 * num(get(o_53218, NM(114), SITE(75457)))); }); (t112677 - (num(add(len2_53226, get(o_53218, NM(58), SITE(75458)))) / 2.0)); });
return ((d_53227 > 0.0) && (d_53227 < (num(add(get(o_53218, NM(167), SITE(75459)), v_53225)) * t_53222)));
}
// ease2 24838
Value w8039(const Call& c) { Globals& G = *now_; (void)c;     Value x_53725 = c[0]; Value a2_53726 = c[1]; Value b_53727 = c[2]; 
Value u_53728 = ({ const Value t114538[] = {Value(({ double t114539 = (num(x_53725) - num(a2_53726)); (t114539 / (num(b_53727) - num(a2_53726))); }))}; call(G.lim_854, undefined, t114538, uint32_t(1)); });
return Value(({ double t114540 = (num(u_53728) * num(u_53728)); (t114540 * (3.0 - (2.0 * num(u_53728)))); }));
}
// wipe 24991
Value w8115(const Call& c) { Globals& G = *now_; (void)c;     Value t_53829 = c[0]; 
return made(SHAPE(608), {listed({Value((0.44 + (0.08 * num(({ const Value t114718[] = {Value((num(t_53829) * 4.0))}; call(G.sin2_846, undefined, t114718, uint32_t(1)); }))))), Value((0.02 + (0.16 * num(({ const Value t114719[] = {Value((num(t_53829) * 2.6))}; call(G.sin2_846, undefined, t114719, uint32_t(1)); })))))}), listed({Value(0.1), Value((-0.46))}), Value(0.12)});
}
// joint 25074
Value w8169(const Call& c) { Globals& G = *now_; (void)c;     Value a2_53891 = c[0]; Value b_53892 = c[1]; Value p_53893 = c[2]; Value q2_53894 = c[3]; Value s2_53895 = c[4]; 
double dx_53896 = ({ Value t114807 = element(b_53892, 0.0); (num(t114807) - num(element(a2_53891, 0.0))); }); double dy_53897 = ({ Value t114808 = element(b_53892, 1.0); (num(t114808) - num(element(a2_53891, 1.0))); }); Value d_53898 = ({ const Value t114810 = ({ const Value t114809[] = {Value(dx_53896), Value(dy_53897)}; call(G.hypot2_852, undefined, t114809, uint32_t(2)); }); truthy(t114810) ? t114810 : Value(0.000001); });
double top2_53899 = (num(add(p_53893, q2_53894)) * 0.999);
if (less(d_53898, Value(top2_53899), 1)) {
{
(void)(dx_53896 = ({ double t114811 = dx_53896; (t114811 * (top2_53899 / num(d_53898))); }));
(void)(dy_53897 = ({ double t114812 = dy_53897; (t114812 * (top2_53899 / num(d_53898))); }));
(void)(d_53898 = Value(top2_53899));
(void)(b_53892 = listed({({ Value t114813 = element(a2_53891, 0.0); add(t114813, Value(dx_53896)); }), ({ Value t114814 = element(a2_53891, 1.0); add(t114814, Value(dy_53897)); })}));
}
}
double u_53900 = ({ double t114818 = ({ double t114817 = ({ double t114815 = (num(p_53893) * num(p_53893)); (t114815 - (num(q2_53894) * num(q2_53894))); }); (t114817 + ({ Value t114816 = d_53898; (num(t114816) * num(d_53898)); })); }); (t114818 / (2.0 * num(d_53898))); }); Value v_53901 = ({ const Value t114819[] = {({ const Value t114820[] = {Value(0.0), Value(((num(p_53893) * num(p_53893)) - (u_53900 * u_53900)))}; call(G.max2_849, undefined, t114820, uint32_t(2)); })}; call(G.sqrt2_853, undefined, t114819, uint32_t(1)); });
return listed({listed({Value(({ Value t114824 = ({ Value t114822 = element(a2_53891, 0.0); add(t114822, Value((({ double t114821 = dx_53896; (t114821 / num(d_53898)); }) * u_53900))); }); (num(t114824) - ((({ double t114823 = dy_53897; (t114823 / num(d_53898)); }) * num(v_53901)) * num(s2_53895))); })), ({ Value t114828 = ({ Value t114826 = element(a2_53891, 1.0); add(t114826, Value((({ double t114825 = dy_53897; (t114825 / num(d_53898)); }) * u_53900))); }); add(t114828, Value(((({ double t114827 = dx_53896; (t114827 / num(d_53898)); }) * num(v_53901)) * num(s2_53895)))); })}), b_53892});
}
// bubble 38514
Value w8814(const Call& c) { Globals& G = *now_; (void)c;     Value K_56379 = c[0]; Value a2_56380 = c[1]; Value x_56381 = c[2]; Value y_56382 = c[3]; Value m3_56383 = c[4]; 
Value P14_56384 = ({ const Value t122574[] = {K_56379, a2_56380, x_56381, y_56382, m3_56383}; call(G.pen2_1186, undefined, t122574, uint32_t(5)); });
{ double i_56385 = 0.0;
for (; (i_56385 < 9.0); (i_56385 = (i_56385 + 1.0))) {
{
Value u_56386 = ({ Value t122576 = get(K_56379, NM(123), SITE(83653)); f58(t122576, 0.22, i_56385, Value(9.0), undefined); });
(void)({ const Value t122577 = get(K_56379, NM(128), SITE(83654)); invoke(t122577, NM(159), SITE(83655), nullptr, uint32_t(0)); });
(void)({ const Value t122578 = get(K_56379, NM(128), SITE(83656)); ({ const Value t122579[] = {({ const Value t122580 = P14_56384; ({ const Value t122581[] = {Value(({ double t122583 = (0.4 + (num(u_56386) * 1.8)); (t122583 + (0.2 * std::sin(({ double t122582 = (num(u_56386) * 7.0); (t122582 + i_56385); })))); }))}; invoke(t122580, NM(83), SITE(83657), t122581, uint32_t(1)); }); }), ({ const Value t122584 = P14_56384; ({ const Value t122585[] = {Value((1.1 + (num(u_56386) * 1.3)))}; invoke(t122584, NM(241), SITE(83658), t122585, uint32_t(1)); }); }), Value(((0.05 + (0.04 * Jmod(i_56385, 3.0))) * num(m3_56383))), Value(0.0), Value(G.TAU19_1167)}; invoke(t122578, NM(175), SITE(83659), t122579, uint32_t(5)); }); });
(void)({ Value t122589 = get(K_56379, NM(128), SITE(83661)); ({ const Value t122588 = ({ const Value t122586 = K_56379; ({ const Value t122587[] = {listed({Value(210.0), Value(236.0), Value(246.0)}), Value((0.75 * (1.0 - num(u_56386))))}; invoke(t122586, NM(233), SITE(83660), t122587, uint32_t(2)); }); }); set(t122589, NM(158), t122588, SITE(83662)); t122588; }); });
(void)({ const double t122590 = 1.0; set(get(K_56379, NM(128), SITE(83663)), NM(162), Value(t122590), SITE(83664)); t122590; });
(void)({ const Value t122591 = get(K_56379, NM(128), SITE(83665)); invoke(t122591, NM(163), SITE(83666), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// constructor 38599
Value w8825(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_56462 = c[0]; 
(void)({ const Value t122688 = w_56462; set(self, NM(4), t122688, SITE(83710)); t122688; });
(void)({ const Value t122689 = Value(array()); set(self, NM(183), t122689, SITE(83711)); t122689; });
(void)({ const double t122690 = 0.0; set(self, NM(115), Value(t122690), SITE(83712)); t122690; });
(void)({ const Value t122691 = Value(array()); set(self, NM(1271), t122691, SITE(83713)); t122691; });
(void)({ const double t122692 = 2.0; set(self, NM(856), Value(t122692), SITE(83714)); t122692; });
(void)({ const Value t122693 = Value(array()); set(self, NM(1336), t122693, SITE(83715)); t122693; });
return self;
}
// moveTo 40068
Value w8884(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_56760 = c[0]; Value y_56761 = c[1]; 
(void)({ const Value t123677 = listed({listed({x_56760, y_56761})}); set(self, NM(554), t123677, SITE(84581)); t123677; });
(void)({ const Value t123678 = get(self, NM(270), SITE(84582)); ({ const Value t123679[] = {get(self, NM(554), SITE(84583))}; invoke(t123678, NM(2), SITE(84584), t123679, uint32_t(1)); }); });
return undefined;
}
// soft2 40899
Value w8896(const Call& c) { Globals& G = *now_; (void)c;     Value a2_56808 = c[0]; Value b_56809 = c[1]; Value v_56810 = c[2]; 
(void)(v_56810 = ({ const Value t123746[] = {Value(({ double t123747 = (num(v_56810) - num(a2_56808)); (t123747 / (num(b_56809) - num(a2_56808))); }))}; call(G.clamp7_1234, undefined, t123746, uint32_t(1)); }));
return Value(({ double t123749 = ({ Value t123748 = v_56810; (num(t123748) * num(v_56810)); }); (t123749 * (3.0 - (2.0 * num(v_56810)))); }));
}
// one 44746
Value w8972(const Call& c) { Globals& G = *now_; (void)c;   const Value i_57148 = c.fn->held_()[0];  Value n3_57149 = c[0]; 
return ({ const Value t124391[] = {element(({ const Value t124392 = Value(array()); ({ const Value t124393[] = {get(element(G.D3_1293, i_57148), NM(266), SITE(84944))}; invoke(t124392, NM(386), SITE(84945), t124393, uint32_t(1)); }); }), n3_57149), ({ const Value t124394 = get(element(G.ART_1315, i_57148), NM(583), SITE(84946)); ({ const Value t124395[] = {Value(function(w8973, "", 1, {}, 2))}; invoke(t124394, NM(16), SITE(84947), t124395, uint32_t(1)); }); })}; call(G.make3_1298, undefined, t124391, uint32_t(2)); });
}
// INK 46151
Value w9035(const Call& c) { Globals& G = *now_; (void)c;      
return G.INK3_1492;
}
// function 46360
Value w9125(const Call& c) { Globals& G = *now_; (void)c;   const Value w_57346 = c.fn->held_()[0];  Value X_57367 = c[0]; 
return Value(((-({ double t124875 = G.OURS_230; (t124875 - num(({ const Value t124872[] = {({ const Value t124873 = w_57346; ({ const Value t124874[] = {X_57367}; invoke(t124873, NM(116), SITE(85232), t124874, uint32_t(1)); }); })}; call(G.nearOf_239, undefined, t124872, uint32_t(1)); }))); })) + 0.25));
}
// function 46360
Value w9127(const Call& c) { (void)c;     Value v_57368 = c[0]; 
return Value((1.0 - ((1.0 - num(v_57368)) * 0.8)));
}
// function 46699
Value w9197(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_57722 = c.fn->held_()[0]; const Value g_57724 = c.fn->held_()[1];  Value x_57727 = c[0]; Value y_57728 = c[1]; 
(void)(x_57727 = Value((num(x_57727) * num(P14_57722))));
(void)(y_57728 = Value((num(y_57728) * num(P14_57722))));
double i_57729 = std::floor(num(x_57727)); double j_57730 = std::floor(num(y_57728)); double u_57731 = (num(x_57727) - i_57729); double v_57732 = (num(y_57728) - j_57730); double s2_57734 = (((u_57731 * u_57731) * u_57731) * ((u_57731 * ((u_57731 * 6.0) - 15.0)) + 10.0)); double t_57735 = (((v_57732 * v_57732) * v_57732) * ((v_57732 * ((v_57732 * 6.0) - 15.0)) + 10.0));
return ({ const Value t125537[] = {({ const Value t125538[] = {Value(f9198(0.0, 0.0, u_57731, v_57732, j_57730, P14_57722, i_57729, g_57724)), Value(f9198(1.0, 0.0, (u_57731 - 1.0), v_57732, j_57730, P14_57722, i_57729, g_57724)), Value(s2_57734)}; call(G.mix3_223, undefined, t125538, uint32_t(3)); }), ({ const Value t125539[] = {Value(f9198(0.0, 1.0, u_57731, (v_57732 - 1.0), j_57730, P14_57722, i_57729, g_57724)), Value(f9198(1.0, 1.0, (u_57731 - 1.0), (v_57732 - 1.0), j_57730, P14_57722, i_57729, g_57724)), Value(s2_57734)}; call(G.mix3_223, undefined, t125539, uint32_t(3)); }), Value(t_57735)}; call(G.mix3_223, undefined, t125537, uint32_t(3)); });
}
// dry 49074
Value w9331(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_58706 = get(self, NM(1271), SITE(86871));
return Value((!truthy(o_58706) || !(((((less(get(o_58706, NM(103), SITE(86872)), Value(0.02), 1) || less(get(o_58706, NM(488), SITE(86873)), Value(0.05), 1)) || less(get(o_58706, NM(2906), SITE(86874)), Value(0.02), 1)) || less(get(o_58706, NM(2879), SITE(86875)), Value(0.02), 1)) || less(get(o_58706, NM(1255), SITE(86876)), Value(0.02), 1)) || less(get(o_58706, NM(1181), SITE(86877)), Value(0.1), 1))));
}
// when 49162
Value w9339(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58714 = c[0]; 
return ({ const Value t127700[] = {get(q2_58714, NM(121), SITE(86888)), Value(0.55), Value(0.9)}; call(G.ease_225, undefined, t127700, uint32_t(3)); });
}
// function 51188
Value w9507(const Call& c) { (void)c;   const Value q2_60106 = c.fn->held_()[0];  const Value t130793 = listOf(c[0]); Value u_60107 = element(t130793, 0.0); Value v_60108 = element(t130793, 1.0); 
return ({ const Value t130794 = q2_60106; ({ const Value t130795[] = {u_60107, v_60108}; invoke(t130794, NM(43), SITE(89412), t130795, uint32_t(2)); }); });
}
// function 52115
Value w9628(const Call& c) { (void)c;   const double L3_60491 = num(c.fn->held_()[0]); const Value R3_60489 = c.fn->held_()[1]; const bool late3_60492 = truthy(c.fn->held_()[2]);  Value p2_60497 = c[0]; 
{ double a2_60498 = (-0.3);
for (; (a2_60498 < (L3_60491 + 0.4)); (void)(a2_60498 = (a2_60498 + 0.55))) {
(void)({ const Value t131889 = p2_60497; ({ const Value t131890[] = {Value(a2_60498), Value((0.12 + (num(call(R3_60489, undefined, nullptr, uint32_t(0))) * 0.18))), Value(0.42), f9627(TX(7188), TX(7189), late3_60492), Value(0.0)}; invoke(t131889, NM(112), SITE(90033), t131890, uint32_t(5)); }); });
} }
(void)({ const Value t131891 = p2_60497; ({ const Value t131892[] = {Value(0.0), Value(0.0), Value(L3_60491), Value(0.2), f9627(TX(7190), TX(7191), late3_60492), Value(0.0)}; invoke(t131891, NM(126), SITE(90034), t131892, uint32_t(6)); }); });
for (Walk t131893(listed({listed({Value(0.5), TX(7192), TX(7193)}), listed({Value(1.35), TX(1738), TX(2)}), listed({Value(2.2), TX(4601), TX(7194)})})); t131893.next();) { const Value t131894 = listOf(t131893.now()); Value a2_60499 = element(t131894, 0.0); Value c2_60500 = element(t131894, 1.0); Value t_60501 = element(t131894, 2.0);
(void)({ const Value t131895 = p2_60497; ({ const Value t131896[] = {a2_60499, Value(0.18), Value(function(w9629, "", 1, {c2_60500, t_60501, Value(late3_60492)}, 2))}; invoke(t131895, NM(431), SITE(90035), t131896, uint32_t(3)); }); });
}
(void)({ const Value t131897 = p2_60497; ({ const Value t131898[] = {Value((L3_60491 * 0.56)), Value(0.2), Value(function(w9630, "", 1, {Value(late3_60492)}, 2))}; invoke(t131897, NM(431), SITE(90036), t131898, uint32_t(3)); }); });
(void)({ const Value t131899 = p2_60497; ({ const Value t131900[] = {Value((L3_60491 - 0.75)), Value(0.2), Value(function(w9631, "", 1, {}, 2))}; invoke(t131899, NM(431), SITE(90037), t131900, uint32_t(3)); }); });
{ double a2_60505 = 0.0;
for (; (a2_60505 < L3_60491); (void)(a2_60505 = (a2_60505 + 0.28))) {
{
Value c2_60506 = ({ Value t131902 = listed({TX(7192), TX(4674), TX(4601)}); element(t131902, Jmod(Jround((a2_60505 / 0.28)), 3.0)); });
(void)({ const Value t131903 = p2_60497; ({ const Value t131904[] = {listed({listed({Value(a2_60505), Value((1.52 + (0.05 * std::sin((a2_60505 * 2.0)))))}), listed({Value((a2_60505 + 0.16)), Value((1.52 + (0.05 * std::sin((a2_60505 * 2.0)))))}), listed({Value((a2_60505 + 0.08)), Value((1.38 + (0.05 * std::sin((a2_60505 * 2.0)))))})}), f9627(c2_60506, TX(7195), late3_60492), Value(0.0)}; invoke(t131903, NM(221), SITE(90038), t131904, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 52219
Value w9641(const Call& c) { Globals& G = *now_; (void)c;     Value p3_60544 = c[0]; 
for (Walk t132005(listed({Value((-0.8)), Value(0.8)})); t132005.next();) { Value a2_60545 = t132005.now();
(void)({ const Value t132006 = p3_60544; ({ const Value t132007[] = {listed({listed({a2_60545, Value(0.0)}), listed({a2_60545, Value(0.9)})}), TX(1636), Value(0.04)}; invoke(t132006, NM(183), SITE(90094), t132007, uint32_t(3)); }); });
}
(void)({ const Value t132008 = p3_60544; ({ const Value t132009[] = {Value((-1.0)), Value(0.62), Value(2.0), Value(0.5), TX(1710), G.INK4_1561, Value(0.02)}; invoke(t132008, NM(126), SITE(90095), t132009, uint32_t(7)); }); });
(void)({ const Value t132010 = p3_60544; ({ const Value t132011[] = {TX(7222), Value(0.0), Value(0.7), Value(0.36), TX(7223)}; invoke(t132010, NM(122), SITE(90096), t132011, uint32_t(5)); }); });
return undefined;
}
// function 52865
Value w9672(const Call& c) { (void)c;     Value v_60694 = c[0]; 
return Value((num(v_60694) * 0.9));
}
// boulder 54730
Value w9767(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61213 = c[0]; 
Value l_61214 = Value(array()); Value c2_61215 = Value(array());
{ double i_61216 = 0.0;
for (; (i_61216 <= 7.0); (i_61216 = (i_61216 + 1.0))) {
{
double a2_61217 = (M_PI * (1.0 - (i_61216 / 7.0))); double r_61218 = (0.84 + (0.22 * num(({ const Value t133326[] = {s2_61213, Value(i_61216)}; call(G.hash_226, undefined, t133326, uint32_t(2)); })))); Value p_61219 = listed({Value(((std::cos(a2_61217) * r_61218) * (1.0 + (0.3 * num(({ const Value t133327[] = {s2_61213, Value(20.0)}; call(G.hash_226, undefined, t133327, uint32_t(2)); })))))), Value(Jmax(0.0, ((Jpow(std::sin(a2_61217), 0.72) * r_61218) * (0.7 + (0.2 * num(({ const Value t133328[] = {s2_61213, Value(21.0)}; call(G.hash_226, undefined, t133328, uint32_t(2)); })))))))});
(void)({ const Value t133329 = l_61214; ({ const Value t133330[] = {p_61219}; invoke(t133329, NM(2), SITE(91000), t133330, uint32_t(1)); }); });
if (((i_61216 > 1.0) && (i_61216 < 7.0))) {
(void)({ const Value t133331 = c2_61215; ({ const Value t133332[] = {p_61219}; invoke(t133331, NM(2), SITE(91001), t133332, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t133338 = listed({({ Arr* t133333 = array(2); spread(t133333, c2_61215); spread(t133333, ({ const Value t133336 = ({ const Value t133335 = ({ const Value t133334 = c2_61215; invoke(t133334, NM(211), SITE(91002), nullptr, uint32_t(0)); }); invoke(t133335, NM(201), SITE(91003), nullptr, uint32_t(0)); }); ({ const Value t133337[] = {Value(function(w9768, "", 2, {s2_61213}, 2))}; invoke(t133336, NM(16), SITE(91004), t133337, uint32_t(1)); }); })); Value{t133333}; })}); set(l_61214, NM(243), t133338, SITE(91005)); t133338; });
return l_61214;
}
// frac_ 54975
Value w9801(const Call& c) { (void)c;     Value x_61372 = c[0]; 
return Value((num(x_61372) - std::floor(num(x_61372))));
}
// function 60043
Value w9865(const Call& c) { Globals& G = *now_; (void)c;   const Value i_61909 = c.fn->held_()[0]; const Value K_61908 = c.fn->held_()[1];  Value q2_61918 = c[0]; 
return Value(Jmax(4.0, ({ Value t135150 = element(q2_61918, 1.0); (num(t135150) - ({ double t135149 = ({ double t135148 = (14.0 + (56.0 * num(({ const Value t135147[] = {get(i_61909, NM(106), SITE(92052)), Value(Jround(num(element(q2_61918, 0.0)))), Value(9.0)}; call(G.hash_226, undefined, t135147, uint32_t(3)); })))); (t135148 * num(get(K_61908, NM(332), SITE(92053)))); }); (t135149 * ((std::fabs(num(element(q2_61918, 0.0))) < 56.0) ? 0.5 : 1.0)); })); })));
}
// day2 60876
Value w9977(const Call& c) { (void)c;     Value e_62429 = c[0]; 
return Value(less(get(e_62429, NM(203), SITE(92761)), Value(0.6), 0));
}
// neonText 62131
Value w10106(const Call& c) { Globals& G = *now_; (void)c;     Value K_62929 = c[0]; Value P14_62930 = c[1]; Value t_62931 = c[2]; Value a2_62932 = c[3]; Value b_62933 = c[4]; Value h4_62934 = c[5]; Value col_62935 = c[6]; Value t137300 = c[7]; if (t137300.undef()) t137300 = Value(1.0); Value on13_62936 = t137300; Value t137301 = c[8]; if (t137301.undef()) t137301 = TX(11); Value al_62937 = t137301; 
double n3_62938 = (num(get(get(K_62929, NM(171), SITE(93405)), NM(203), SITE(93406))) * num(on13_62936)); const Value t137302 = K_62929; needObject(t137302); Value c2_62939 = get(t137302, NM(128), SITE(93407));
if (((num(h4_62934) * num(get(P14_62930, NM(235), SITE(93408)))) < 3.4)) {
return undefined;
}
(void)({ const Value t137305 = ({ const Value t137303 = K_62929; ({ const Value t137304[] = {Value((num(h4_62934) * num(get(P14_62930, NM(235), SITE(93409))))), Value(700.0)}; invoke(t137303, NM(283), SITE(93410), t137304, uint32_t(2)); }); }); set(c2_62939, NM(24), t137305, SITE(93411)); t137305; });
(void)({ const Value t137306 = al_62937; set(c2_62939, NM(28), t137306, SITE(93412)); t137306; });
Value q2_62940 = ({ const Value t137307[] = {Value(n3_62938), Value(0.02), Value(0.4)}; call(G.ease_225, undefined, t137307, uint32_t(3)); });
if ((n3_62938 > 0.02)) {
{
(void)({ const Value t137310 = ({ const Value t137308 = K_62929; ({ const Value t137309[] = {col_62935, Value((0.3 * n3_62938))}; invoke(t137308, NM(233), SITE(93413), t137309, uint32_t(2)); }); }); set(c2_62939, NM(158), t137310, SITE(93414)); t137310; });
(void)({ const double t137311 = 3.0; set(c2_62939, NM(162), Value(t137311), SITE(93415)); t137311; });
(void)({ const Value t137312 = c2_62939; ({ const Value t137313[] = {t_62931, ({ const Value t137314 = P14_62930; ({ const Value t137315[] = {a2_62932}; invoke(t137314, NM(83), SITE(93416), t137315, uint32_t(1)); }); }), ({ const Value t137316 = P14_62930; ({ const Value t137317[] = {b_62933}; invoke(t137316, NM(241), SITE(93417), t137317, uint32_t(1)); }); })}; invoke(t137312, NM(1740), SITE(93418), t137313, uint32_t(3)); }); });
}
}
(void)({ const Value t137330 = ({ const Value t137318 = K_62929; ({ const Value t137319[] = {({ const Value t137320 = K_62929; ({ const Value t137321[] = {({ const Value t137322 = K_62929; ({ const Value t137323[] = {({ const Value t137324 = get(K_62929, NM(171), SITE(93419)); ({ const Value t137325[] = {({ const Value t137326 = K_62929; ({ const Value t137327[] = {col_62935, G.WHITE9_1885, Value(0.3)}; invoke(t137326, NM(234), SITE(93420), t137327, uint32_t(3)); }); })}; invoke(t137324, NM(267), SITE(93421), t137325, uint32_t(1)); }); }), get(get(K_62929, NM(171), SITE(93422)), NM(78), SITE(93423)), Value(0.15)}; invoke(t137322, NM(234), SITE(93424), t137323, uint32_t(3)); }); }), ({ const Value t137328 = K_62929; ({ const Value t137329[] = {col_62935, G.WHITE9_1885, Value(0.45)}; invoke(t137328, NM(234), SITE(93425), t137329, uint32_t(3)); }); }), q2_62940}; invoke(t137320, NM(234), SITE(93426), t137321, uint32_t(3)); }); }), Value((1.0 - ((num(q2_62940) * 0.7) * (1.0 - n3_62938))))}; invoke(t137318, NM(233), SITE(93427), t137319, uint32_t(2)); }); }); set(c2_62939, NM(25), t137330, SITE(93428)); t137330; });
(void)({ const Value t137331 = c2_62939; ({ const Value t137332[] = {t_62931, ({ const Value t137333 = P14_62930; ({ const Value t137334[] = {a2_62932}; invoke(t137333, NM(83), SITE(93429), t137334, uint32_t(1)); }); }), ({ const Value t137335 = P14_62930; ({ const Value t137336[] = {b_62933}; invoke(t137335, NM(241), SITE(93430), t137336, uint32_t(1)); }); })}; invoke(t137331, NM(29), SITE(93431), t137332, uint32_t(3)); }); });
(void)({ const Value t137337 = TX(12); set(c2_62939, NM(28), t137337, SITE(93432)); t137337; });
(void)({ const double t137338 = 1.0; set(c2_62939, NM(162), Value(t137338), SITE(93433)); t137338; });
return undefined;
}
// verse 63457
Value w10222(const Call& c) { Globals& G = *now_; (void)c;     Value K_63602 = c[0]; Value q2_63603 = c[1]; Value T4_63604 = c[2]; 
Value l_63605 = ({ Value t139332 = G.VERSE_1936; element(t139332, ({ Value t139331 = get(q2_63603, NM(110), SITE(94666)); Jmod(num(t139331), num(lengthOf(G.VERSE_1936, SITE(94667)))); })); }); double dir_63606 = 1.0;
{ double j_63607 = 0.0;
for (; (j_63607 < 5.0); (j_63607 = (j_63607 + 1.0))) {
{
Value X_63608 = ({ Value t139334 = get(q2_63603, NM(77), SITE(94668)); add(t139334, Value(((dir_63606 * j_63607) * 17.0))); }); const Value t139337 = listOf(({ const Value t139335 = T4_63604; ({ const Value t139336[] = {X_63608}; invoke(t139335, NM(53), SITE(94669), t139336, uint32_t(1)); }); })); Value x_63609 = element(t139337, 0.0); Value y_63610 = element(t139337, 1.0); Value P14_63611 = ({ const Value t139338[] = {K_63602, x_63609, y_63610, get(T4_63604, NM(235), SITE(94670)), get(T4_63604, NM(239), SITE(94671))}; call(G.pen4_1892, undefined, t139338, uint32_t(5)); }); double w_63612 = Jmax(1.5, (num(lengthOf(element(l_63605, j_63607), SITE(94672))) * 0.22));
if ((less(x_63609, Value((num(get(get(K_63602, NM(82), SITE(94673)), NM(7), SITE(94674))) - 60.0)), 0) || less(x_63609, add(get(K_63602, NM(300), SITE(94675)), Value(60.0)), 1))) {
continue;
}
(void)({ const Value t139339[] = {K_63602, P14_63611, Value(0.0), Value(1.6)}; call(G.post_1935, undefined, t139339, uint32_t(4)); });
(void)({ const Value t139340 = P14_63611; ({ const Value t139341[] = {Value(((-w_63612) / 2.0)), Value(1.4), Value(w_63612), Value(0.56), ({ const Value t139342 = T4_63604; ({ const Value t139343[] = {listed({Value(166.0), Value(50.0), Value(42.0)})}; invoke(t139342, NM(161), SITE(94676), t139343, uint32_t(1)); }); })}; invoke(t139340, NM(82), SITE(94677), t139341, uint32_t(5)); }); });
(void)({ const Value t139344 = P14_63611; ({ const Value t139345[] = {element(l_63605, j_63607), Value(0.0), Value(1.57), Value(0.36), ({ const Value t139346 = K_63602; ({ const Value t139347[] = {G.WHITE9_1885, Value((0.5 + (0.45 * num(get(get(K_63602, NM(171), SITE(94678)), NM(263), SITE(94679))))))}; invoke(t139346, NM(233), SITE(94680), t139347, uint32_t(2)); }); }), TX(11), Value(600.0)}; invoke(t139344, NM(37), SITE(94681), t139345, uint32_t(7)); }); });
}
} }
return undefined;
}
// cone3 63842
Value w10257(const Call& c) { Globals& G = *now_; (void)c;     Value sd_63781 = c[0]; Value k_63782 = c[1]; Value X_63783 = c[2]; Value w_63784 = c[3]; 
double u_63785 = (num(X_63783) / num(w_63784)); double i_63786 = std::floor(u_63785);
double h4_63787 = 0.0;
{ double e_63788 = (i_63786 - 1.0);
for (; (e_63788 <= (i_63786 + 1.0)); (e_63788 = (e_63788 + 1.0))) {
{
double c2_63789 = ({ double t139850 = (e_63788 + 0.5); (t139850 + (0.5 * (num(({ const Value t139849[] = {sd_63781, k_63782, Value(e_63788)}; call(G.hash_226, undefined, t139849, uint32_t(3)); })) - 0.5))); }); double r_63790 = (0.55 + (0.4 * num(({ const Value t139851[] = {sd_63781, add(k_63782, Value(1.0)), Value(e_63788)}; call(G.hash_226, undefined, t139851, uint32_t(3)); })))); double d_63791 = (std::fabs((u_63785 - c2_63789)) / r_63790);
if ((d_63791 < 1.0)) {
(void)(h4_63787 = ({ double t139853 = h4_63787; Jmax(t139853, ((0.35 + (0.65 * num(({ const Value t139852[] = {sd_63781, add(k_63782, Value(2.0)), Value(e_63788)}; call(G.hash_226, undefined, t139852, uint32_t(3)); })))) * Jpow((1.0 - d_63791), 0.82))); }));
}
}
} }
return Value(h4_63787);
}
// species 65517
Value w10367(const Call& c) { (void)c;     Value r_64167 = c[0]; 
return (less(r_64167, Value(0.55), 0) ? listed({TX(7541), Value(0.8), Value(2.0)}) : (less(r_64167, Value(0.8), 0) ? listed({TX(7722), Value(7.0), Value(12.0)}) : listed({TX(7542), Value(0.8), Value(1.8)})));
}
// rockpile 65891
Value w10405(const Call& c) { Globals& G = *now_; (void)c;     Value K_64370 = c[0]; Value i_64371 = c[1]; Value T4_64372 = c[2]; 
Value P14_64373 = ({ const Value t140755[] = {K_64370, T4_64372, made(SHAPE(807), {Value(Jmax(1.0, ((1.5 / num(get(T4_64372, NM(235), SITE(95490)))) * 0.7)))})}; call(G.kit3_2042, undefined, t140755, uint32_t(3)); }); Value s2_64374 = get(i_64371, NM(106), SITE(95491)); Value l_64375 = Value(array());
{ double e_64376 = 0.0;
for (; (e_64376 < 15.0); (e_64376 = (e_64376 + 1.0))) {
{
double u_64377 = ((num(({ const Value t140757[] = {s2_64374, Value(e_64376)}; call(G.hash_226, undefined, t140757, uint32_t(2)); })) * 2.0) - 1.0); double v_64378 = Jpow(num(({ const Value t140758[] = {s2_64374, Value(e_64376), Value(1.0)}; call(G.hash_226, undefined, t140758, uint32_t(3)); })), 1.3); double w_64379 = (4.0 + (6.0 * num(({ const Value t140759[] = {s2_64374, Value(e_64376), Value(2.0)}; call(G.hash_226, undefined, t140759, uint32_t(3)); }))));
(void)({ const Value t140760 = l_64375; ({ const Value t140761[] = {listed({Value(((u_64377 * 20.0) * (1.0 - (0.5 * v_64378)))), Value((((v_64378 * 12.0) * (1.0 - (0.5 * std::fabs(u_64377)))) - 1.4)), Value(w_64379), Value((w_64379 * (0.6 + (0.35 * num(({ const Value t140762[] = {s2_64374, Value(e_64376), Value(3.0)}; call(G.hash_226, undefined, t140762, uint32_t(3)); })))))), Value(e_64376)})}; invoke(t140760, NM(2), SITE(95492), t140761, uint32_t(1)); }); });
}
} }
(void)({ const Value t140763 = l_64375; ({ const Value t140764[] = {listed({Value((-13.0)), Value((-1.6)), Value(9.0), Value(6.4), Value(40.0)}), listed({Value((-3.0)), Value((-1.6)), Value(11.0), Value(7.0), Value(41.0)}), listed({Value(8.0), Value((-1.6)), Value(10.0), Value(6.0), Value(42.0)}), listed({Value(16.0), Value((-1.4)), Value(7.0), Value(4.4), Value(43.0)})}; invoke(t140763, NM(2), SITE(95493), t140764, uint32_t(4)); }); });
(void)({ const Value t140765 = l_64375; ({ const Value t140766[] = {listed({Value(1.0), Value(Jmin(9.0, (num(({ const Value t140767 = global(NM(14), SITE(95494)); ({ Arr* t140768 = array(1); spread(t140768, ({ const Value t140771 = ({ const Value t140769 = l_64375; ({ const Value t140770[] = {Value(function(w10406, "", 1, {}, 2))}; invoke(t140769, NM(52), SITE(95495), t140770, uint32_t(1)); }); }); ({ const Value t140772[] = {Value(function(w10407, "", 1, {}, 2))}; invoke(t140771, NM(16), SITE(95496), t140772, uint32_t(1)); }); })); const Value t140768r = invoke(t140767, NM(288), SITE(95497), t140768->a, uint32_t(t140768->n)); keep(t140768); t140768r; }); })) - 0.8))), Value(6.0), Value(6.4), Value(44.0)})}; invoke(t140765, NM(2), SITE(95498), t140766, uint32_t(1)); }); });
(void)({ const Value t140773 = l_64375; ({ const Value t140774[] = {Value(function(w10408, "", 2, {}, 2))}; invoke(t140773, NM(67), SITE(95499), t140774, uint32_t(1)); }); });
for (Walk t140775(l_64375); t140775.next();) { const Value t140776 = listOf(t140775.now()); Value a2_64384 = element(t140776, 0.0); Value b_64385 = element(t140776, 1.0); Value w_64386 = element(t140776, 2.0); Value h4_64387 = element(t140776, 3.0); Value e_64388 = element(t140776, 4.0);
(void)({ const Value t140777[] = {K_64370, P14_64373, a2_64384, b_64385, w_64386, h4_64387, add(s2_64374, Value((num(e_64388) * 11.0))), ({ Value t140778 = listed({listed({Value(206.0), Value(170.0), Value(138.0)}), listed({Value(194.0), Value(158.0), Value(128.0)}), listed({Value(214.0), Value(180.0), Value(150.0)})}); element(t140778, Jmod(num(e_64388), 3.0)); })}; call(G.block3_2053, undefined, t140777, uint32_t(8)); });
}
return undefined;
}
// pylonline 66461
Value w10456(const Call& c) { Globals& G = *now_; (void)c;     Value K_64704 = c[0]; Value i_64705 = c[1]; Value T4_64706 = c[2]; 
Value P14_64707 = ({ const Value t141762[] = {K_64704, T4_64706}; call(G.kit3_2042, undefined, t141762, uint32_t(2)); });
{ double e_64709 = 0.0;
for (; (e_64709 < 3.0); (e_64709 = (e_64709 + 1.0))) {
{
double a2_64710 = ((-34.0) + (e_64709 * 32.0)); double l_64711 = 4.0;
(void)({ const Value t141764 = P14_64707; ({ const Value t141765[] = {listed({listed({Value((a2_64710 - 2.6)), Value(0.0)}), listed({Value((a2_64710 + l_64711)), Value(22.0)})}), listed({listed({Value((a2_64710 + 2.0)), Value(0.0)}), listed({Value(((a2_64710 + l_64711) + 1.4)), Value(22.0)})}), Value(6.0), listed({Value(146.0), Value(150.0), Value(152.0)}), Value(1.0)}; invoke(t141764, NM(256), SITE(96113), t141765, uint32_t(5)); }); });
for (Walk t141766(listed({Value(15.0), Value(19.0)})); t141766.next();) { Value b_64712 = t141766.now();
{
(void)({ const Value t141767 = P14_64707; ({ const Value t141768[] = {listed({listed({listed({Value(((a2_64710 + l_64711) - 5.6)), b_64712}), listed({Value(((a2_64710 + l_64711) + 5.6)), b_64712})})}), listed({Value(146.0), Value(150.0), Value(152.0)}), Value(1.4)}; invoke(t141767, NM(246), SITE(96114), t141768, uint32_t(3)); }); });
for (Walk t141769(listed({Value((-5.0)), Value(5.0)})); t141769.next();) { Value d_64713 = t141769.now();
(void)({ const Value t141770 = P14_64707; ({ const Value t141771[] = {listed({listed({listed({add(Value((a2_64710 + l_64711)), d_64713), b_64712}), listed({add(Value((a2_64710 + l_64711)), d_64713), Value((num(b_64712) - 1.5))})})}), listed({Value(110.0), Value(90.0), Value(80.0)}), Value(1.4)}; invoke(t141770, NM(246), SITE(96115), t141771, uint32_t(3)); }); });
}
}
}
}
} }
Value w_64708 = Value(array());
for (Walk t141772(listed({Value(13.5), Value(17.5)})); t141772.next();) { Value b_64714 = t141772.now();
for (Walk t141773(listed({Value((-5.0)), Value(5.0)})); t141773.next();) { Value d_64715 = t141773.now();
{ double e_64716 = (-1.0);
for (; (e_64716 < 3.0); (e_64716 = (e_64716 + 1.0))) {
{
Value a2_64717 = add(Value((((-34.0) + (e_64716 * 32.0)) + 4.0)), d_64715); Value l_64718 = Value(array());
{ double q2_64719 = 0.0;
for (; (q2_64719 <= 8.0); (q2_64719 = (q2_64719 + 1.0))) {
(void)({ const Value t141776 = l_64718; ({ const Value t141777[] = {listed({add(a2_64717, Value((q2_64719 * 4.0))), Value((num(b_64714) - (2.6 * std::sin(((M_PI * q2_64719) / 8.0)))))})}; invoke(t141776, NM(2), SITE(96116), t141777, uint32_t(1)); }); });
} }
(void)({ const Value t141778 = w_64708; ({ const Value t141779[] = {l_64718}; invoke(t141778, NM(2), SITE(96117), t141779, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t141780 = get(K_64704, NM(128), SITE(96118)); invoke(t141780, NM(31), SITE(96119), nullptr, uint32_t(0)); });
{
Value g_64720 = ({ const Value t141781 = get(K_64704, NM(128), SITE(96120)); ({ const Value t141782[] = {({ const Value t141783 = P14_64707; ({ const Value t141784[] = {Value((-66.0))}; invoke(t141783, NM(83), SITE(96121), t141784, uint32_t(1)); }); }), Value(0.0), ({ const Value t141785 = P14_64707; ({ const Value t141786[] = {Value(72.0)}; invoke(t141785, NM(83), SITE(96122), t141786, uint32_t(1)); }); }), Value(0.0)}; invoke(t141781, NM(265), SITE(96123), t141782, uint32_t(4)); }); }); Value q2_64721 = ({ const Value t141787 = K_64704; ({ const Value t141788[] = {({ const Value t141789 = get(K_64704, NM(171), SITE(96124)); ({ const Value t141790[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; invoke(t141789, NM(267), SITE(96125), t141790, uint32_t(1)); }); }), get(get(K_64704, NM(171), SITE(96126)), NM(78), SITE(96127)), Value(0.2)}; invoke(t141787, NM(234), SITE(96128), t141788, uint32_t(3)); }); });
(void)({ const Value t141791 = g_64720; ({ const Value t141792[] = {Value(0.0), ({ const Value t141793 = K_64704; ({ const Value t141794[] = {q2_64721, Value(0.0)}; invoke(t141793, NM(233), SITE(96129), t141794, uint32_t(2)); }); })}; invoke(t141791, NM(43), SITE(96130), t141792, uint32_t(2)); }); });
(void)({ const Value t141795 = g_64720; ({ const Value t141796[] = {Value(0.22), ({ const Value t141797 = K_64704; ({ const Value t141798[] = {q2_64721}; invoke(t141797, NM(233), SITE(96131), t141798, uint32_t(1)); }); })}; invoke(t141795, NM(43), SITE(96132), t141796, uint32_t(2)); }); });
(void)({ const Value t141799 = g_64720; ({ const Value t141800[] = {Value(0.78), ({ const Value t141801 = K_64704; ({ const Value t141802[] = {q2_64721}; invoke(t141801, NM(233), SITE(96133), t141802, uint32_t(1)); }); })}; invoke(t141799, NM(43), SITE(96134), t141800, uint32_t(2)); }); });
(void)({ const Value t141803 = g_64720; ({ const Value t141804[] = {Value(1.0), ({ const Value t141805 = K_64704; ({ const Value t141806[] = {q2_64721, Value(0.0)}; invoke(t141805, NM(233), SITE(96135), t141806, uint32_t(2)); }); })}; invoke(t141803, NM(43), SITE(96136), t141804, uint32_t(2)); }); });
(void)({ const Value t141807 = get(K_64704, NM(128), SITE(96137)); invoke(t141807, NM(159), SITE(96138), nullptr, uint32_t(0)); });
for (Walk t141808(w_64708); t141808.next();) { Value l_64722 = t141808.now();
(void)({ const Value t141809 = l_64722; ({ const Value t141810[] = {Value(function(w10457, "", 2, {K_64704, P14_64707}, 2))}; invoke(t141809, NM(21), SITE(96139), t141810, uint32_t(1)); }); });
}
(void)({ const Value t141811 = g_64720; set(get(K_64704, NM(128), SITE(96140)), NM(158), t141811, SITE(96141)); t141811; });
(void)({ const double t141812 = 0.7; set(get(K_64704, NM(128), SITE(96142)), NM(162), Value(t141812), SITE(96143)); t141812; });
(void)({ const Value t141813 = get(K_64704, NM(128), SITE(96144)); invoke(t141813, NM(163), SITE(96145), nullptr, uint32_t(0)); });
}
(void)({ const Value t141814 = get(K_64704, NM(128), SITE(96146)); invoke(t141814, NM(38), SITE(96147), nullptr, uint32_t(0)); });
return undefined;
}
// runwayjets 66745
Value w10481(const Call& c) { Globals& G = *now_; (void)c;     Value K_64874 = c[0]; Value i_64875 = c[1]; Value T4_64876 = c[2]; 
Value P14_64877 = ({ const Value t142254[] = {K_64874, T4_64876, made(SHAPE(807), {({ const Value t142255 = K_64874; ({ const Value t142256[] = {Value(1.1), get(T4_64876, NM(235), SITE(96421))}; invoke(t142255, NM(30), SITE(96422), t142256, uint32_t(2)); }); })})}; call(G.kit3_2042, undefined, t142254, uint32_t(3)); });
(void)({ const Value t142257 = P14_64877; ({ const Value t142258[] = {Value((-260.0)), Value((-1.5)), Value(520.0), Value(1.0), listed({Value(120.0), Value(118.0), Value(116.0)}), Value(false)}; invoke(t142257, NM(82), SITE(96423), t142258, uint32_t(6)); }); });
{ double e_64879 = (-12.0);
for (; (e_64879 < 13.0); (e_64879 = (e_64879 + 1.0))) {
(void)({ const Value t142260 = P14_64877; ({ const Value t142261[] = {Value((e_64879 * 20.0)), Value((-0.2)), Value(1.5), (truthy(double(i32(e_64879) & i32(1.0))) ? listed({Value(255.0), Value(236.0), Value(190.0)}) : listed({Value(120.0), Value(170.0), Value(255.0)})), Value(0.9), Value(0.2)}; invoke(t142260, NM(257), SITE(96424), t142261, uint32_t(6)); }); });
} }
(void)({ const Value t142262 = P14_64877; ({ const Value t142263[] = {Value((-40.0)), Value((-1.0)), Value(14.0), Value(6.0), listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t142262, NM(82), SITE(96425), t142263, uint32_t(5)); }); });
(void)({ const Value t142264 = P14_64877; ({ const Value t142265[] = {Value((-38.0)), Value(1.0), Value(4.0), Value(1.0), Value(3.0), Value(0.0), Value(1.8), Value(2.0), get(i_64875, NM(106), SITE(96426))}; invoke(t142264, NM(254), SITE(96427), t142265, uint32_t(9)); }); });
{ double e_64880 = 0.0;
for (; (e_64880 < 3.0); (e_64880 = (e_64880 + 1.0))) {
(void)({ const Value t142267[] = {P14_64877, Value((20.0 + (e_64880 * 19.0))), Value((-1.0)), Value(1.0)}; call(G.fighter_2057, undefined, t142267, uint32_t(4)); });
} }
if (!truthy(({ const Value t142268[] = {K_64874}; call(G.day6_2043, undefined, t142268, uint32_t(1)); }))) {
return undefined;
}
double t_64878 = Jmod(num(get(K_64874, NM(123), SITE(96428))), 34.0);
{ double e_64881 = 0.0;
for (; (e_64881 < 2.0); (e_64881 = (e_64881 + 1.0))) {
{
double u_64882 = (t_64878 - (e_64881 * 2.4));
if (((u_64882 < 0.0) || (u_64882 > 15.0))) {
continue;
}
double x_64883 = ((-230.0) + ((5.4 * u_64882) * u_64882)); double up6_64884 = Jmax(0.0, (x_64883 + 20.0)); double a2_64885 = (0.32 * num(({ const Value t142270[] = {Value(up6_64884), Value(0.0), Value(160.0)}; call(G.ease_225, undefined, t142270, uint32_t(3)); }))); double y_64886 = ((-0.4) + ((up6_64884 * up6_64884) * 0.00062)); double al_64887 = ({ Value t142273 = ({ const Value t142271[] = {Value(u_64882), Value(0.0), Value(0.7)}; call(G.ease_225, undefined, t142271, uint32_t(3)); }); (num(t142273) * (1.0 - num(({ const Value t142272[] = {Value(up6_64884), Value(520.0), Value(700.0)}; call(G.ease_225, undefined, t142272, uint32_t(3)); })))); });
if ((al_64887 < 0.02)) {
continue;
}
(void)({ const Value t142274 = get(K_64874, NM(128), SITE(96429)); const Value t142276 = get(t142274, NM(45), SITE(96430)); const double t142277 = (num(t142276) * al_64887); set(t142274, NM(45), Value(t142277), SITE(96431)); t142277; });
{ double q2_64888 = 7.0;
for (; (q2_64888 > 0.0); (q2_64888 = (q2_64888 - 1.0))) {
(void)({ Value t142286 = get(K_64874, NM(128), SITE(96432)); Value t142287 = ({ const Value t142279 = P14_64877; ({ const Value t142280[] = {Value(((x_64883 - 8.0) - (q2_64888 * 5.0)))}; invoke(t142279, NM(83), SITE(96433), t142280, uint32_t(1)); }); }); Value t142288 = ({ const Value t142281 = P14_64877; ({ const Value t142282[] = {Value(((y_64886 + 1.4) - ((a2_64885 * q2_64888) * 4.0)))}; invoke(t142281, NM(241), SITE(96434), t142282, uint32_t(1)); }); }); double t142289 = ({ double t142283 = (0.7 + (q2_64888 * 0.28)); (t142283 * num(get(P14_64877, NM(235), SITE(96435)))); }); Value t142290 = ({ const Value t142284 = K_64874; ({ const Value t142285[] = {get(get(K_64874, NM(171), SITE(96436)), NM(274), SITE(96437)), listed({Value(120.0), Value(112.0), Value(104.0)}), Value(0.4)}; invoke(t142284, NM(234), SITE(96438), t142285, uint32_t(3)); }); }); double t142291 = (0.22 * (1.0 - (q2_64888 / 8.0))); f66(t142286, t142287, t142288, t142289, t142290, Value(t142291), Value(q2_64888)); });
} }
(void)({ const Value t142292[] = {P14_64877, Value(x_64883), Value(y_64886), Value(1.0), Value(a2_64885)}; call(G.fighter_2057, undefined, t142292, uint32_t(5)); });
(void)({ const Value t142293 = P14_64877; ({ const Value t142294[] = {Value((x_64883 - 9.0)), Value((y_64886 + 1.6)), Value(5.0), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.8)}; invoke(t142293, NM(259), SITE(96439), t142294, uint32_t(5)); }); });
(void)({ const Value t142295 = P14_64877; ({ const Value t142296[] = {Value((x_64883 - (8.8 * std::cos(a2_64885)))), Value(((y_64886 + 1.5) - (8.8 * std::sin(a2_64885)))), Value(0.6), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(false)}; invoke(t142295, NM(231), SITE(96440), t142296, uint32_t(5)); }); });
(void)({ const Value t142297 = get(K_64874, NM(128), SITE(96441)); const Value t142299 = get(t142297, NM(45), SITE(96442)); const double t142300 = (num(t142299) / al_64887); set(t142297, NM(45), Value(t142300), SITE(96443)); t142300; });
}
} }
return undefined;
}
// petroglyphs 67454
Value w10566(const Call& c) { Globals& G = *now_; (void)c;     Value K_65362 = c[0]; Value q2_65363 = c[1]; Value T4_65364 = c[2]; 
Value P14_65365 = f126(K_65362, T4_65364, undefined);
(void)({ const Value t143501 = P14_65365; ({ const Value t143502[] = {listed({listed({Value((-3.6)), Value((-0.2))}), listed({Value((-3.3)), Value(2.0)}), listed({Value((-2.0)), Value(3.2)}), listed({Value(1.4), Value(3.5)}), listed({Value(3.2), Value(2.5)}), listed({Value(3.8), Value((-0.2))})}), listed({Value(134.0), Value(80.0), Value(62.0)})}; invoke(t143501, NM(245), SITE(97204), t143502, uint32_t(2)); }); });
Value c2_65366 = listed({Value(232.0), Value(186.0), Value(148.0)}); double w_65367 = Jmax(1.0, (0.09 * num(get(T4_65364, NM(235), SITE(97205)))));
(void)({ const Value t143503 = P14_65365; ({ const Value t143504[] = {listed({listed({listed({Value((-2.6)), Value(1.6)}), listed({Value((-1.6)), Value(1.6)})}), listed({listed({Value((-2.5)), Value(1.6)}), listed({Value((-2.5)), Value(1.2)})}), listed({listed({Value((-1.7)), Value(1.6)}), listed({Value((-1.7)), Value(1.2)})}), listed({listed({Value((-1.6)), Value(1.6)}), listed({Value((-1.4)), Value(1.9)}), listed({Value((-1.7)), Value(2.1)})}), listed({listed({Value(1.6), Value(2.4)}), listed({Value(1.6), Value(1.5)}), listed({Value(2.2), Value(1.5)}), listed({Value(2.2), Value(2.4)}), listed({Value(1.6), Value(2.4)})}), listed({listed({Value(1.7), Value(1.5)}), listed({Value(1.6), Value(1.0)})}), listed({listed({Value(2.1), Value(1.5)}), listed({Value(2.2), Value(1.0)})}), listed({listed({Value(1.6), Value(2.2)}), listed({Value(1.2), Value(1.8)})}), listed({listed({Value(2.2), Value(2.2)}), listed({Value(2.6), Value(1.8)})})}), c2_65366, Value(w_65367)}; invoke(t143503, NM(246), SITE(97206), t143504, uint32_t(3)); }); });
Value s2_65368 = Value(array());
{ double e_65369 = 0.0;
for (; (e_65369 < 18.0); (e_65369 = (e_65369 + 1.0))) {
(void)({ const Value t143506 = s2_65368; ({ const Value t143507[] = {listed({Value((0.1 + (({ double t143508 = std::cos((e_65369 * 0.62)); (t143508 * e_65369); }) * 0.035))), Value((2.1 + (({ double t143509 = std::sin((e_65369 * 0.62)); (t143509 * e_65369); }) * 0.035)))})}; invoke(t143506, NM(2), SITE(97207), t143507, uint32_t(1)); }); });
} }
(void)({ const Value t143510 = P14_65365; ({ const Value t143511[] = {listed({s2_65368}), c2_65366, Value(w_65367)}; invoke(t143510, NM(246), SITE(97208), t143511, uint32_t(3)); }); });
if (truthy(({ const Value t143512[] = {K_65362}; call(G.out5_2065, undefined, t143512, uint32_t(1)); }))) {
(void)({ const Value t143513[] = {K_65362, q2_65363, Value((-5.0)), made(SHAPE(210), {TX(624), Value(1.0)})}; call(G.one4_2068, undefined, t143513, uint32_t(4)); });
}
return undefined;
}
// buffalos 70318
Value w10861(const Call& c) { Globals& G = *now_; (void)c;     Value K_66871 = c[0]; Value q2_66872 = c[1]; Value T4_66873 = c[2]; 
(void)f2609(K_66871, q2_66872, T4_66873, TX(1106), ({ const Value t146798[] = {T4_66873, Value(1.0), Value(4.0), Value(9.0)}; call(G.some_2162, undefined, t146798, uint32_t(4)); }), 24.0, undefined);
{ double j_66874 = 0.0;
for (; (j_66874 < 2.0); (j_66874 = (j_66874 + 1.0))) {
(void)({ const Value t146800 = K_66871; ({ const Value t146801[] = {TX(7947), Value(({ double t146802 = (num(get(q2_66872, NM(77), SITE(99082))) - 3.0); (t146802 + (j_66874 * 6.0)); })), Value((num(get(q2_66872, NM(108), SITE(99083))) - 1.5)), made(SHAPE(1715), {Value((truthy(j_66874) ? 1.0 : (-1.0))), Value(0.5)})}; invoke(t146800, NM(946), SITE(99084), t146801, uint32_t(4)); }); });
} }
return undefined;
}
// function 72665
Value w11129(const Call& c) { Globals& G = *now_; (void)c;   const Value l_68121 = c.fn->held_()[0];  Value K_68122 = c[0]; Value q2_68123 = c[1]; Value T4_68124 = c[2]; 
double n3_68125 = (1.0 + double(i32(({ Value t150590 = ({ const Value t150588 = T4_68124; ({ const Value t150589[] = {Value(1.0)}; invoke(t150588, NM(126), SITE(101545), t150589, uint32_t(1)); }); }); (num(t150590) * (less(lengthOf(l_68121, SITE(101546)), Value(1.0), 1) ? 2.99 : 1.99)); })) | i32(0.0))); double k_68126 = double(i32(({ Value t150593 = ({ const Value t150591 = T4_68124; ({ const Value t150592[] = {Value(2.0)}; invoke(t150591, NM(126), SITE(101547), t150592, uint32_t(1)); }); }); (num(t150593) * num(lengthOf(l_68121, SITE(101548)))); })) | i32(0.0));
{ double e_68127 = 0.0;
for (; (e_68127 < n3_68125); (e_68127 = (e_68127 + 1.0))) {
(void)({ const Value t150595 = G.draw2_2221; const Value t150596 = element(t150595, element(l_68121, ({ double t150597 = (k_68126 + e_68127); Jmod(t150597, num(lengthOf(l_68121, SITE(101549)))); }))); ({ const Value t150598[] = {({ Value t150601 = ({ Value t150599 = get(q2_68123, NM(77), SITE(101550)); add(t150599, Value(((e_68127 - ((n3_68125 - 1.0) / 2.0)) * 5.6))); }); Value t150602 = get(q2_68123, NM(108), SITE(101551)); double t150603 = double(i32(({ double t150600 = (num(get(q2_68123, NM(110), SITE(101552))) * 5.0); (t150600 + (e_68127 * 3.0)); })) & i32(65535.0)); f2664(K_68122, t150601, t150602, t150603, made(SHAPE(1769), {Value((-1.0))})); })}; call(t150596, t150595, t150598, uint32_t(1)); }); });
} }
return undefined;
}
// jungle 73018
Value w11172(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68352 = c[0]; 
Value m3_68353 = listed({listed({listed({Value((-0.075)), Value(0.0)}), listed({Value((-0.024)), Value(0.16)}), listed({Value((-0.02)), Value(0.62)}), listed({Value(0.02), Value(0.62)}), listed({Value(0.024), Value(0.16)}), listed({Value(0.07), Value(0.0)}), listed({Value(0.02), Value(0.035)}), listed({Value((-0.02)), Value(0.03)})})}); double n3_68354 = (5.0 + double(i32((num(({ const Value t151013[] = {s2_68352, Value(1.0)}; call(G.hash_226, undefined, t151013, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_68357 = 0.0;
for (; (i_68357 < n3_68354); (i_68357 = (i_68357 + 1.0))) {
{
double u_68358 = ((((i_68357 + 0.5) / n3_68354) * 2.0) - 1.0); double y_68359 = ({ double t151017 = (0.62 + ((0.26 * (1.0 - (u_68358 * u_68358))) * (0.6 + (0.6 * num(({ const Value t151015[] = {s2_68352, Value(i_68357), Value(2.0)}; call(G.hash_226, undefined, t151015, uint32_t(3)); })))))); (t151017 + (0.05 * (num(({ const Value t151016[] = {s2_68352, Value(i_68357), Value(7.0)}; call(G.hash_226, undefined, t151016, uint32_t(3)); })) - 0.5))); }); double rx_68360 = (0.15 + (0.08 * num(({ const Value t151018[] = {s2_68352, Value(i_68357), Value(3.0)}; call(G.hash_226, undefined, t151018, uint32_t(3)); }))));
(void)({ const Value t151019 = m3_68353; ({ const Value t151020[] = {({ const Value t151021[] = {Value(0.0), Value(0.5), Value((u_68358 * 0.3)), Value(y_68359), Value(0.012), Value(0.007)}; call(G.stick3_2252, undefined, t151021, uint32_t(6)); })}; invoke(t151019, NM(2), SITE(101777), t151020, uint32_t(1)); }); });
(void)({ const Value t151022 = m3_68353; ({ const Value t151023[] = {({ const Value t151024[] = {Value(({ double t151025 = (num(s2_68352) * 11.0); (t151025 + i_68357); })), Value((u_68358 * 0.34)), Value(y_68359), Value(rx_68360), Value((0.085 + (0.03 * num(({ const Value t151026[] = {s2_68352, Value(i_68357), Value(4.0)}; call(G.hash_226, undefined, t151026, uint32_t(3)); }))))), Value(13.0), Value(0.2)}; call(G.blob2_2255, undefined, t151024, uint32_t(7)); })}; invoke(t151022, NM(2), SITE(101778), t151023, uint32_t(1)); }); });
}
} }
(void)({ const Value t151027 = m3_68353; ({ const Value t151028[] = {({ const Value t151029[] = {Value((num(s2_68352) * 5.0)), Value(0.0), Value(0.9), Value(0.2), Value(0.1), Value(13.0), Value(0.2)}; call(G.blob2_2255, undefined, t151029, uint32_t(7)); })}; invoke(t151027, NM(2), SITE(101779), t151028, uint32_t(1)); }); });
Value bark2_68355 = listed({listed({Value((-0.075)), Value(0.0)}), listed({Value((-0.024)), Value(0.16)}), listed({Value((-0.018)), Value(0.46)}), listed({Value((-0.2)), Value(0.69)}), listed({Value((-0.185)), Value(0.7)}), listed({Value((-0.012)), Value(0.55)}), listed({Value((-0.03)), Value(0.78)}), listed({Value((-0.015)), Value(0.78)}), listed({Value(0.006), Value(0.56)}), listed({Value(0.15), Value(0.72)}), listed({Value(0.168), Value(0.71)}), listed({Value(0.022), Value(0.47)}), listed({Value(0.024), Value(0.16)}), listed({Value(0.07), Value(0.0)}), listed({Value(0.02), Value(0.035)}), listed({Value((-0.02)), Value(0.03)})});
{ double i_68361 = 0.0;
for (; (i_68361 < 3.0); (i_68361 = (i_68361 + 1.0))) {
{
double x_68362 = ((num(({ const Value t151031[] = {s2_68352, Value((30.0 + i_68361))}; call(G.hash_226, undefined, t151031, uint32_t(2)); })) - 0.5) * 0.56); double y02_68363 = 0.6;
(void)({ const Value t151032 = m3_68353; ({ const Value t151033[] = {({ const Value t151034[] = {Value(x_68362), Value(y02_68363), Value((x_68362 + (0.02 * (num(({ const Value t151035[] = {s2_68352, Value((40.0 + i_68361))}; call(G.hash_226, undefined, t151035, uint32_t(2)); })) - 0.5)))), Value(((y02_68363 - 0.14) - (0.3 * num(({ const Value t151036[] = {s2_68352, Value((50.0 + i_68361))}; call(G.hash_226, undefined, t151036, uint32_t(2)); }))))), Value(0.0035)}; call(G.stick3_2252, undefined, t151034, uint32_t(5)); })}; invoke(t151032, NM(2), SITE(101780), t151033, uint32_t(1)); }); });
}
} }
Value g_68356 = ({ const Value t151037[] = {m3_68353}; call(G.many3_2251, undefined, t151037, uint32_t(1)); });
(void)({ const Value t151038 = bark2_68355; set(g_68356, NM(209), t151038, SITE(101781)); t151038; });
(void)({ const double t151039 = 24.0; set(g_68356, NM(1420), Value(t151039), SITE(101782)); t151039; });
(void)({ const Value t151040 = listed({listed({Value((-0.03)), Value(0.0)}), listed({Value((-0.02)), Value(0.5)}), listed({Value((-0.44)), Value(0.54)}), listed({Value((-0.5)), Value(0.68)}), listed({Value((-0.3)), Value(0.84)}), listed({Value((-0.08)), Value(1.0)}), listed({Value(0.16), Value(0.97)}), listed({Value(0.38), Value(0.82)}), listed({Value(0.5), Value(0.64)}), listed({Value(0.4), Value(0.54)}), listed({Value(0.02), Value(0.5)}), listed({Value(0.03), Value(0.0)})}); set(g_68356, NM(337), t151040, SITE(101783)); t151040; });
return g_68356;
}
// fumaroles 76369
Value w11356(const Call& c) { Globals& G = *now_; (void)c;     Value K_69776 = c[0]; Value i_69777 = c[1]; Value T4_69778 = c[2]; 
Value P14_69779 = ({ const Value t155179[] = {K_69776, T4_69778, Value(1.0), Value(2.0)}; call(G.P0_2312, undefined, t155179, uint32_t(4)); }); const Value t155180 = T4_69778; needObject(t155180); Value r_69780 = get(t155180, NM(126), SITE(104479)); const Value t155181 = K_69776; needObject(t155181); Value c2_69781 = get(t155181, NM(128), SITE(104480)); Value L3_69782 = get(t155181, NM(171), SITE(104481)); Value time_69783 = get(t155181, NM(123), SITE(104482));
(void)({ const Value t155182 = P14_69779; ({ const Value t155183[] = {listed({listed({Value((-30.0)), Value(0.0)}), listed({Value((-26.0)), Value(2.4)}), listed({Value((-17.0)), Value(3.4)}), listed({Value((-9.0)), Value(2.4)}), listed({Value((-2.0)), Value(4.6)}), listed({Value(8.0), Value(5.4)}), listed({Value(15.0), Value(3.4)}), listed({Value(24.0), Value(3.6)}), listed({Value(31.0), Value(0.0)})}), ({ const Value t155184 = T4_69778; ({ const Value t155185[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t155184, NM(240), SITE(104483), t155185, uint32_t(1)); }); })}; invoke(t155182, NM(245), SITE(104484), t155183, uint32_t(2)); }); });
{ double e_69784 = 0.0;
for (; (e_69784 < 7.0); (e_69784 = (e_69784 + 1.0))) {
(void)({ const Value t155187 = P14_69779; ({ const Value t155188[] = {({ const Value t155189[] = {({ Value t155190 = get(i_69777, NM(106), SITE(104485)); add(t155190, Value(e_69784)); }), Value(({ double t155192 = ((-21.0) + (e_69784 * 7.0)); (t155192 + (2.0 * num(({ const Value t155191[] = {Value(e_69784)}; call(r_69780, undefined, t155191, uint32_t(1)); })))); })), Value((1.4 + (1.8 * num(({ const Value t155193[] = {Value((10.0 + e_69784))}; call(r_69780, undefined, t155193, uint32_t(1)); }))))), Value(2.6), Value(0.8), Value(11.0), Value(0.4)}; call(G.blob2_2255, undefined, t155189, uint32_t(7)); }), ({ const Value t155194 = T4_69778; ({ const Value t155195[] = {(truthy(double(i32(e_69784) & i32(1.0))) ? listed({Value(206.0), Value(190.0), Value(92.0)}) : listed({Value(222.0), Value(212.0), Value(138.0)}))}; invoke(t155194, NM(240), SITE(104486), t155195, uint32_t(1)); }); }), Value(false)}; invoke(t155187, NM(245), SITE(104487), t155188, uint32_t(3)); }); });
} }
{ double e_69785 = 0.0;
for (; (e_69785 < 14.0); (e_69785 = (e_69785 + 1.0))) {
{
double a2_69786 = ({ double t155198 = ((-30.0) + (e_69785 * 4.6)); (t155198 + (2.0 * num(({ const Value t155197[] = {Value((20.0 + e_69785))}; call(r_69780, undefined, t155197, uint32_t(1)); })))); }); double s2_69787 = (0.7 + (1.5 * num(({ const Value t155199[] = {Value((40.0 + e_69785))}; call(r_69780, undefined, t155199, uint32_t(1)); }))));
(void)({ const Value t155200 = P14_69779; ({ const Value t155201[] = {listed({listed({Value((a2_69786 - (s2_69787 * 1.3))), Value((-0.2))}), listed({Value((a2_69786 - (s2_69787 * 0.9))), Value((s2_69787 * 0.5))}), listed({Value((a2_69786 - (s2_69787 * 0.3))), Value((s2_69787 * (0.7 + (0.5 * num(({ const Value t155202[] = {Value((60.0 + e_69785))}; call(r_69780, undefined, t155202, uint32_t(1)); }))))))}), listed({Value((a2_69786 + (s2_69787 * 0.4))), Value((s2_69787 * 0.8))}), listed({Value((a2_69786 + (s2_69787 * 0.9))), Value((s2_69787 * 0.3))}), listed({Value((a2_69786 + (s2_69787 * 1.4))), Value((-0.2))})}), ({ const Value t155203 = T4_69778; ({ const Value t155204[] = {(truthy(double(i32(e_69785) & i32(1.0))) ? listed({Value(78.0), Value(74.0), Value(74.0)}) : listed({Value(96.0), Value(90.0), Value(86.0)}))}; invoke(t155203, NM(240), SITE(104488), t155204, uint32_t(1)); }); }), Value(false)}; invoke(t155200, NM(245), SITE(104489), t155201, uint32_t(3)); }); });
}
} }
{ double j_69788 = 0.0;
for (; (j_69788 < 4.0); (j_69788 = (j_69788 + 1.0))) {
{ double e_69789 = 0.0;
for (; (e_69789 < 7.0); (e_69789 = (e_69789 + 1.0))) {
{
Value u_69790 = ({ double t155207 = e_69789; f58(time_69783, 0.1, t155207, Value(7.0), Value((j_69788 * 0.13))); });
(void)({ Value t155220 = ({ const Value t155208 = P14_69779; ({ const Value t155209[] = {Value(({ double t155212 = ({ double t155210 = ((-20.0) + (j_69788 * 13.0)); (t155210 + ((9.0 * num(u_69790)) * num(u_69790))); }); (t155212 + (std::sin(({ double t155211 = (num(u_69790) * 6.0); (t155211 + j_69788); })) * 0.8)); }))}; invoke(t155208, NM(83), SITE(104490), t155209, uint32_t(1)); }); }); Value t155221 = ({ const Value t155213 = P14_69779; ({ const Value t155214[] = {Value((3.0 + (14.0 * num(u_69790))))}; invoke(t155213, NM(241), SITE(104491), t155214, uint32_t(1)); }); }); double t155222 = ({ double t155215 = (1.0 + (4.4 * num(u_69790))); (t155215 * num(get(T4_69778, NM(235), SITE(104492)))); }); Value t155223 = ({ const Value t155216 = K_69776; ({ const Value t155217[] = {get(L3_69782, NM(274), SITE(104493)), G.WHITE13_2308, Value((0.3 + (0.4 * num(get(L3_69782, NM(263), SITE(104494))))))}; invoke(t155216, NM(234), SITE(104495), t155217, uint32_t(3)); }); }); double t155224 = ({ double t155219 = (0.55 * (1.0 - num(u_69790))); (t155219 * num(({ const Value t155218[] = {u_69790, Value(0.0), Value(0.08)}; call(G.ease_225, undefined, t155218, uint32_t(3)); }))); }); f66(c2_69781, t155220, t155221, t155222, t155223, Value(t155224), Value(e_69789)); });
}
} }
} }
return undefined;
}
// bowl 77845
Value w11461(const Call& c) { Globals& G = *now_; (void)c;     Value K_70593 = c[0]; Value i_70594 = c[1]; Value T4_70595 = c[2]; 
Value P14_70596 = ({ const Value t157401[] = {K_70593, T4_70595}; call(G.P02_2350, undefined, t157401, uint32_t(2)); }); const Value t157402 = K_70593; needObject(t157402); Value L3_70597 = get(t157402, NM(171), SITE(105796)); const Value t157403 = T4_70595; needObject(t157403); Value r_70598 = get(t157403, NM(126), SITE(105797));
(void)({ const Value t157404 = P14_70596; ({ const Value t157405[] = {listed({listed({Value((-62.0)), Value(0.0)}), listed({Value((-78.0)), Value(14.0), Value((-80.0)), Value(26.0)}), listed({Value((-74.0)), Value(34.0), Value((-60.0)), Value(36.0)}), listed({Value(60.0), Value(36.0)}), listed({Value(74.0), Value(34.0), Value(80.0), Value(26.0)}), listed({Value(78.0), Value(14.0), Value(62.0), Value(0.0)})}), ({ const Value t157406 = T4_70595; ({ const Value t157407[] = {listed({Value(172.0), Value(110.0), Value(76.0)})}; invoke(t157406, NM(240), SITE(105798), t157407, uint32_t(1)); }); })}; invoke(t157404, NM(481), SITE(105799), t157405, uint32_t(2)); }); });
{ double y_70599 = 0.0;
for (; (y_70599 < 6.0); (y_70599 = (y_70599 + 1.0))) {
{ double e_70600 = 0.0;
for (; (e_70600 < 26.0); (e_70600 = (e_70600 + 1.0))) {
{
double x_70601 = ((-74.0) + (e_70600 * 5.8)); Value k_70602 = ({ const Value t157410[] = {get(i_70594, NM(106), SITE(105800)), Value(y_70599), Value(e_70600)}; call(G.hash_226, undefined, t157410, uint32_t(3)); });
if ((std::fabs((x_70601 + 2.8)) > (62.0 + (y_70599 * 3.0)))) {
continue;
}
(void)({ const Value t157411 = P14_70596; ({ const Value t157412[] = {Value(x_70601), Value((3.0 + (y_70599 * 5.0))), Value(5.2), Value(4.4), ({ const Value t157413 = T4_70595; ({ const Value t157414[] = {({ Value t157415 = listed({listed({Value(186.0), Value(122.0), Value(84.0)}), listed({Value(152.0), Value(90.0), Value(62.0)}), listed({Value(206.0), Value(150.0), Value(104.0)}), listed({Value(134.0), Value(78.0), Value(58.0)}), listed({Value(194.0), Value(104.0), Value(70.0)})}); element(t157415, double(i32((num(k_70602) * 5.0)) | i32(0.0))); })}; invoke(t157413, NM(240), SITE(105801), t157414, uint32_t(1)); }); }), Value(false)}; invoke(t157411, NM(82), SITE(105802), t157412, uint32_t(6)); }); });
if (less(k_70602, Value(0.86), 1)) {
(void)({ const Value t157416 = P14_70596; ({ const Value t157417[] = {Value((x_70601 + 0.6)), Value((4.0 + (y_70599 * 5.0))), Value(4.0), Value(2.4), ({ const Value t157418[] = {K_70593, Value(Jmod((num(k_70602) * 7.0), 1.0))}; call(G.pane3_2240, undefined, t157418, uint32_t(2)); }), Value(false)}; invoke(t157416, NM(82), SITE(105803), t157417, uint32_t(6)); }); });
}
}
} }
} }
(void)({ const Value t157419 = P14_70596; ({ const Value t157420[] = {listed({listed({Value((-70.0)), Value(34.4)}), listed({Value((-52.0)), Value(40.0)}), listed({Value(52.0), Value(40.0)}), listed({Value(70.0), Value(34.4)})}), ({ const Value t157421 = T4_70595; ({ const Value t157422[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; invoke(t157421, NM(240), SITE(105804), t157422, uint32_t(1)); }); })}; invoke(t157419, NM(245), SITE(105805), t157420, uint32_t(2)); }); });
for (Walk t157423(listed({Value((-12.0)), Value(12.0)})); t157423.next();) { Value a2_70603 = t157423.now();
(void)({ const Value t157424 = P14_70596; ({ const Value t157425[] = {Value((num(a2_70603) - 3.0)), Value(0.0), Value(6.0), Value(6.0), ({ const Value t157426[] = {K_70593, Value(0.5)}; call(G.shade6_2352, undefined, t157426, uint32_t(2)); })}; invoke(t157424, NM(82), SITE(105806), t157425, uint32_t(5)); }); });
}
if (less(get(L3_70597, NM(203), SITE(105807)), Value(0.01), 1)) {
(void)({ const Value t157427[] = {K_70593, ({ const Value t157428 = P14_70596; ({ const Value t157429[] = {Value(0.0)}; invoke(t157428, NM(83), SITE(105808), t157429, uint32_t(1)); }); }), ({ const Value t157430 = P14_70596; ({ const Value t157431[] = {Value(38.0)}; invoke(t157430, NM(241), SITE(105809), t157431, uint32_t(1)); }); }), Value((80.0 * num(get(T4_70595, NM(235), SITE(105810))))), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.4 * num(get(L3_70597, NM(203), SITE(105811)))))}; call(G.glow2_2242, undefined, t157427, uint32_t(6)); });
}
(void)({ r_70598; undefined; });
return undefined;
}
// clovemats 78559
Value w11538(const Call& c) { Globals& G = *now_; (void)c;     Value K_71124 = c[0]; Value q2_71125 = c[1]; Value T4_71126 = c[2]; 
Value P14_71127 = ({ const Value t159075[] = {K_71124, get(T4_71126, NM(7), SITE(106815)), get(T4_71126, NM(8), SITE(106816)), get(T4_71126, NM(235), SITE(106817)), get(T4_71126, NM(239), SITE(106818))}; call(G.pen5_2241, undefined, t159075, uint32_t(5)); }); Value f3_71128 = get(T4_71126, NM(161), SITE(106819));
{ double e_71129 = 0.0;
for (; (e_71129 < 4.0); (e_71129 = (e_71129 + 1.0))) {
{
double a2_71130 = ((-5.0) + (e_71129 * 2.7));
(void)({ const Value t159077 = P14_71127; ({ const Value t159078[] = {listed({listed({Value(a2_71130), Value(0.0)}), listed({Value((a2_71130 + 0.5)), Value(0.34)}), listed({Value((a2_71130 + 2.7)), Value(0.34)}), listed({Value((a2_71130 + 2.3)), Value(0.0)})}), ({ const Value t159079[] = {listed({Value(206.0), Value(184.0), Value(134.0)})}; call(f3_71128, undefined, t159079, uint32_t(1)); })}; invoke(t159077, NM(245), SITE(106820), t159078, uint32_t(2)); }); });
(void)({ const Value t159080 = P14_71127; ({ const Value t159081[] = {listed({listed({Value((a2_71130 + 0.3)), Value(0.06)}), listed({Value((a2_71130 + 0.62)), Value(0.28)}), listed({Value((a2_71130 + 2.4)), Value(0.28)}), listed({Value((a2_71130 + 2.1)), Value(0.06)})}), ({ const Value t159082[] = {({ Value t159084 = listed({listed({Value(122.0), Value(58.0), Value(44.0)}), listed({Value(176.0), Value(88.0), Value(54.0)}), listed({Value(92.0), Value(62.0), Value(48.0)}), listed({Value(196.0), Value(128.0), Value(62.0)})}); element(t159084, Jmod(double(i32(num(({ double t159083 = e_71129; add(Value(t159083), get(q2_71125, NM(110), SITE(106821))); }))) & i32(255.0)), 4.0)); })}; call(f3_71128, undefined, t159082, uint32_t(1)); }), Value(false)}; invoke(t159080, NM(245), SITE(106822), t159081, uint32_t(3)); }); });
}
} }
(void)({ const Value t159085 = K_71124; ({ const Value t159086[] = {Value((num(get(q2_71125, NM(77), SITE(106823))) - 2.4)), Value((num(get(q2_71125, NM(108), SITE(106824))) - 0.3)), ({ Obj* t159087 = object(3); copyInto(t159087, ({ const Value t159088 = K_71124; ({ const Value t159089[] = {get(q2_71125, NM(110), SITE(106825))}; invoke(t159088, NM(353), SITE(106826), t159089, uint32_t(1)); }); })); t159087->put(NM(113), TX(625)); t159087->put(NM(114), Value(1.0)); Value{t159087}; })}; invoke(t159085, NM(125), SITE(106827), t159086, uint32_t(3)); }); });
{ double e_71131 = 0.0;
for (; (e_71131 < 7.0); (e_71131 = (e_71131 + 1.0))) {
(void)({ const Value t159091 = P14_71127; ({ const Value t159092[] = {Value((6.6 + (Jmod(e_71131, 4.0) * 0.34))), Value((0.17 + (double(i32(e_71131) >> (u32(2.0) & 31)) * 0.3))), Value(0.18), ({ const Value t159093[] = {listed({Value(124.0), Value(131.0), Value(85.0)})}; call(f3_71128, undefined, t159093, uint32_t(1)); })}; invoke(t159091, NM(231), SITE(106828), t159092, uint32_t(4)); }); });
} }
(void)({ const Value t159094 = K_71124; ({ const Value t159095[] = {add(get(q2_71125, NM(77), SITE(106829)), Value(8.6)), get(q2_71125, NM(108), SITE(106830)), ({ Obj* t159096 = object(4); copyInto(t159096, ({ const Value t159097 = K_71124; ({ const Value t159098[] = {add(get(q2_71125, NM(110), SITE(106831)), Value(1.0))}; invoke(t159097, NM(353), SITE(106832), t159098, uint32_t(1)); }); })); t159096->put(NM(113), TX(866)); t159096->put(NM(538), TX(928)); t159096->put(NM(114), Value((-1.0))); Value{t159096}; })}; invoke(t159094, NM(125), SITE(106833), t159095, uint32_t(3)); }); });
return undefined;
}
// dryDay2 78651
Value w11553(const Call& c) { Globals& G = *now_; (void)c;     Value e_71207 = c[0]; 
return ({ const Value t159262 = ({ const Value t159261[] = {e_71207}; call(G.day11_2387, undefined, t159261, uint32_t(1)); }); !truthy(t159262) ? t159262 : Value(less(get(get(e_71207, NM(120), SITE(106939)), NM(103), SITE(106940)), Value(0.1), 0)); });
}
// capeGreen 78706
Value w11567(const Call& c) { Globals& G = *now_; (void)c;     Value d_71304 = c[0]; 
return Value(({ Value t159368 = ({ const Value t159366[] = {d_71304, Value(110.0), Value(165.0)}; call(G.ease_225, undefined, t159366, uint32_t(3)); }); (num(t159368) * (1.0 - num(({ const Value t159367[] = {d_71304, Value(285.0), Value(330.0)}; call(G.ease_225, undefined, t159367, uint32_t(3)); })))); }));
}
// function 80192
Value w11655(const Call& c) { Globals& G = *now_; (void)c;   const Value X_71478 = c.fn->held_()[0]; const Value w_71479 = c.fn->held_()[1];  Value q2_71480 = c[0]; 
return Value(((equal(get(q2_71480, NM(56), SITE(107216)), TX(172)) && less(get(q2_71480, NM(108), SITE(107217)), Value(90.0), 0)) && ({ double t159817 = std::fabs((num(X_71478) - num(get(q2_71480, NM(77), SITE(107218))))); less(Value(t159817), add(({ const Value t159816 = ({ Value t159815 = G.WIDE6_2427; element(t159815, get(q2_71480, NM(85), SITE(107219))); }); truthy(t159816) ? t159816 : Value(9.0); }), w_71479), 0); })));
}
// function 80440
Value w11686(const Call& c) { (void)c;     Value e_71623 = c[0]; 
return Value(less(get(e_71623, NM(203), SITE(107415)), Value(0.5), 0));
}
// early 80451
Value w11690(const Call& c) { (void)c;     Value e_71627 = c[0]; 
return Value((less(get(e_71627, NM(203), SITE(107420)), Value(0.75), 0) && less(get(e_71627, NM(323), SITE(107421)), Value(24.0), 0)));
}
// clouds 80478
Value w11699(const Call& c) { Globals& G = *now_; (void)c;     Value X_71671 = c[0]; Value z_71672 = c[1]; Value base10_71673 = c[2]; Value k_71674 = c[3]; Value sd_71675 = c[4]; 
Value n3_71676 = ({ const Value t160243[] = {sd_71675, k_71674, X_71671, Value(((num(z_71672) * 0.42) + 230.0)), Value(((num(z_71672) * 0.15) + 70.0)), Value(((num(z_71672) * 0.05) + 22.0))}; call(G.N3_2449, undefined, t160243, uint32_t(6)); }); double off3_71677 = Jmax(0.0, (num(z_71672) - 38.0)); Value open11_71678 = ({ const Value t160244[] = {z_71672, Value(function(w11700, "", 1, {sd_71675, X_71671}, 2))}; call(G.softly_2455, undefined, t160244, uint32_t(2)); }); Value r_71679 = ({ const Value t160245[] = {sd_71675, add(k_71674, Value(100.0)), X_71671, Value(((num(z_71672) * 0.28) + 700.0))}; call(G.ridge5_2450, undefined, t160245, uint32_t(4)); });
if (less(z_71672, Value(60.0), 0)) {
return Value((num(base10_71673) - ((off3_71677 * 0.5) * num(open11_71678))));
}
Value hill2_71680 = ({ Value t160246 = add(base10_71673, Value(((Jmin(off3_71677, 1100.0) * 0.36) * (0.75 + (0.7 * num(n3_71676)))))); add(t160246, Value((Jmax(0.0, (num(z_71672) - 2200.0)) * 0.02))); }); double cape2_71681 = (num(({ const Value t160247[] = {sd_71675, add(k_71674, Value(200.0)), Value((num(X_71671) / ((num(z_71672) * 0.5) + 800.0)))}; call(G.noise_227, undefined, t160247, uint32_t(3)); })) - 0.06); Value out10_71682 = (less(z_71672, Value(2000.0), 0) ? Value(({ Value t160249 = ({ const Value t160248[] = {Value(20.0), z_71672}; call(G.deep2_2454, undefined, t160248, uint32_t(2)); }); Jmax(num(t160249), (num(base10_71673) - (off3_71677 * (0.62 + (0.35 * num(n3_71676)))))); })) : ((cape2_71681 > 0.0) ? Value(({ double t160250 = ((1.0 - std::exp(((-cape2_71681) * 4.2))) * (less(z_71672, Value(20000.0), 1) ? 900.0 : 620.0)); (t160250 * (0.55 + (0.6 * num(r_71679)))); })) : ({ const Value t160251[] = {Value(25.0), z_71672}; call(G.deep2_2454, undefined, t160251, uint32_t(2)); })));
return ({ const Value t160252[] = {hill2_71680, out10_71682, open11_71678}; call(G.mix3_223, undefined, t160252, uint32_t(3)); });
}
// delta 80490
Value w11702(const Call& c) { Globals& G = *now_; (void)c;     Value X_71692 = c[0]; Value z_71693 = c[1]; Value base10_71694 = c[2]; Value k_71695 = c[3]; Value sd_71696 = c[4]; Value w_71697 = c[5]; 
Value q2_71698 = ({ const Value t160265[] = {sd_71696, add(Value(1440.0), k_71695), Value((num(X_71692) / ((num(z_71693) * 0.22) + 90.0)))}; call(G.noise_227, undefined, t160265, uint32_t(3)); }); double up6_71699 = Jmax(0.0, (num(base10_71694) - 9.5)); double W8_71700 = (G.WATER2_2448 + up6_71699);
if (((up6_71699 > 1.0) && less(z_71693, Value(60.0), 1))) {
return Value(({ double t160266 = (num(base10_71694) - 2.0); (t160266 + (0.4 * num(q2_71698))); }));
}
if (less(z_71693, Value(60.0), 0)) {
return Value(({ double t160267 = Jmax((W8_71700 + 1.9), (num(base10_71694) - 1.6)); (t160267 + (0.3 * num(q2_71698))); }));
}
if (less(z_71693, Value(80.0), 0)) {
return Value(((W8_71700 + 1.7) + (0.4 * num(q2_71698))));
}
if (less(z_71693, Value(120.0), 0)) {
return Value((W8_71700 + (less(({ const Value t160268[] = {sd_71696, Value(1450.0), Value((num(X_71692) / 500.0))}; call(G.noise_227, undefined, t160268, uint32_t(3)); }), Value(0.2), 1) ? (1.0 + (0.5 * num(q2_71698))) : (-3.0))));
}
if (less(z_71693, Value(200.0), 0)) {
return Value((W8_71700 - 4.0));
}
if (less(z_71693, Value(300.0), 0)) {
return Value((less(({ const Value t160269[] = {w_71697, X_71692}; call(G.far2_477, undefined, t160269, uint32_t(2)); }), Value(262.0), 0) ? ((W8_71700 + 1.4) + (0.6 * num(q2_71698))) : (W8_71700 - 4.0)));
}
return Value(({ double t160271 = ((W8_71700 + 2.0) + (num(q2_71698) * 0.8)); (t160271 + ({ double t160270 = (Jmax(0.0, (num(z_71693) - 6000.0)) * 0.0014); (t160270 * num(add(Value(1.0), q2_71698))); })); }));
}
// function 82396
Value w11820(const Call& c) { (void)c;     Value x_72303 = c[0]; 
return listed({listed({x_72303, Value(19.6)}), listed({x_72303, Value(22.0)})});
}
// teatro 84600
Value w11981(const Call& c) { Globals& G = *now_; (void)c;     Value K_73384 = c[0]; Value i_73385 = c[1]; Value T4_73386 = c[2]; 
Value P14_73387 = ({ const Value t165011[] = {K_73384, i_73385, T4_73386}; call(G.PT3_2544, undefined, t165011, uint32_t(3)); }); Value mat5_73388 = ({ const Value t165012[] = {K_73384}; call(G.near6_2238, undefined, t165012, uint32_t(1)); }); const Value t165013 = K_73384; needObject(t165013); Value L3_73389 = get(t165013, NM(171), SITE(110321)); Value q2_73390 = ({ Value t165017 = listed({({ const Value t165014[] = {listed({Value(112.0), Value(176.0), Value(172.0)})}; call(mat5_73388, undefined, t165014, uint32_t(1)); }), ({ const Value t165015[] = {listed({Value(232.0), Value(172.0), Value(152.0)})}; call(mat5_73388, undefined, t165015, uint32_t(1)); }), ({ const Value t165016[] = {listed({Value(236.0), Value(208.0), Value(140.0)})}; call(mat5_73388, undefined, t165016, uint32_t(1)); })}); element(t165017, Jmod(num(get(i_73385, NM(106), SITE(110322))), 3.0)); }); Value pale2_73391 = ({ const Value t165018[] = {G.CREAM3_2542}; call(mat5_73388, undefined, t165018, uint32_t(1)); }); Value on13_73392 = ({ const Value t165019[] = {get(L3_73389, NM(203), SITE(110323)), Value(0.02), Value(0.4)}; call(G.ease_225, undefined, t165019, uint32_t(3)); });
(void)({ const Value t165020 = P14_73387; ({ const Value t165021[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(11.0), q2_73390}; invoke(t165020, NM(82), SITE(110324), t165021, uint32_t(5)); }); });
(void)({ const Value t165022 = P14_73387; ({ const Value t165023[] = {listed({listed({Value((-13.0)), Value(11.0)}), listed({Value((-13.0)), Value(12.0)}), listed({Value((-6.0)), Value(12.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value(6.0), Value(14.0)}), listed({Value(6.0), Value(12.0)}), listed({Value(13.0), Value(12.0)}), listed({Value(13.0), Value(11.0)})}), q2_73390}; invoke(t165022, NM(245), SITE(110325), t165023, uint32_t(2)); }); });
{ double e_73393 = 0.0;
for (; (e_73393 < 5.0); (e_73393 = (e_73393 + 1.0))) {
(void)({ const Value t165025 = P14_73387; ({ const Value t165026[] = {Value(((-11.4) + (e_73393 * 1.5))), Value(5.4), Value(0.7), Value(5.0), pale2_73391, Value(false)}; invoke(t165025, NM(82), SITE(110326), t165026, uint32_t(6)); }); });
} }
{ double e_73394 = 0.0;
for (; (e_73394 < 5.0); (e_73394 = (e_73394 + 1.0))) {
(void)({ const Value t165028 = P14_73387; ({ const Value t165029[] = {Value((4.6 + (e_73394 * 1.5))), Value(5.4), Value(0.7), Value(5.0), pale2_73391, Value(false)}; invoke(t165028, NM(82), SITE(110327), t165029, uint32_t(6)); }); });
} }
(void)({ const Value t165030 = P14_73387; ({ const Value t165031[] = {Value((-10.0)), Value(0.1), Value(20.0), Value(3.2), ({ const Value t165032 = K_73384; ({ const Value t165033[] = {({ const Value t165034 = K_73384; ({ const Value t165035[] = {({ const Value t165036 = L3_73389; ({ const Value t165037[] = {listed({Value(92.0), Value(74.0), Value(66.0)})}; invoke(t165036, NM(267), SITE(110328), t165037, uint32_t(1)); }); }), listed({Value(255.0), Value(210.0), Value(146.0)}), Value((0.85 * num(get(L3_73389, NM(203), SITE(110329)))))}; invoke(t165034, NM(234), SITE(110330), t165035, uint32_t(3)); }); })}; invoke(t165032, NM(233), SITE(110331), t165033, uint32_t(1)); }); })}; invoke(t165030, NM(82), SITE(110332), t165031, uint32_t(5)); }); });
(void)({ const Value t165038 = P14_73387; ({ const Value t165039[] = {Value((-2.0)), Value(0.1), Value(4.0), Value(2.4), ({ const Value t165040[] = {listed({Value(142.0), Value(58.0), Value(54.0)})}; call(mat5_73388, undefined, t165040, uint32_t(1)); })}; invoke(t165038, NM(82), SITE(110333), t165039, uint32_t(5)); }); });
(void)({ const Value t165041 = P14_73387; ({ const Value t165042[] = {listed({listed({Value((-12.0)), Value(3.4)}), listed({Value((-12.0)), Value(5.0)}), listed({Value((-10.4)), Value(5.4)}), listed({Value(10.4), Value(5.4)}), listed({Value(12.0), Value(5.0)}), listed({Value(12.0), Value(3.4)})}), ({ const Value t165043 = K_73384; ({ const Value t165044[] = {({ const Value t165045 = K_73384; ({ const Value t165046[] = {({ const Value t165047 = L3_73389; ({ const Value t165048[] = {listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t165047, NM(267), SITE(110334), t165048, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), on13_73392}; invoke(t165045, NM(234), SITE(110335), t165046, uint32_t(3)); }); })}; invoke(t165043, NM(233), SITE(110336), t165044, uint32_t(1)); }); })}; invoke(t165041, NM(245), SITE(110337), t165042, uint32_t(2)); }); });
(void)({ const Value t165049 = P14_73387; ({ const Value t165050[] = {({ Value t165051 = listed({TX(8348), TX(8349), TX(8350)}); element(t165051, Jmod(num(get(i_73385, NM(106), SITE(110338))), 3.0)); }), Value(0.0), Value(3.9), Value(1.0), ({ const Value t165052[] = {listed({Value(142.0), Value(52.0), Value(50.0)})}; call(mat5_73388, undefined, t165052, uint32_t(1)); })}; invoke(t165049, NM(37), SITE(110339), t165050, uint32_t(5)); }); });
(void)({ const Value t165053 = P14_73387; ({ const Value t165054[] = {Value((-1.6)), Value(5.2), Value(3.2), Value(15.0), ({ const Value t165055[] = {listed({Value(62.0), Value(92.0), Value(122.0)})}; call(mat5_73388, undefined, t165055, uint32_t(1)); })}; invoke(t165053, NM(82), SITE(110340), t165054, uint32_t(5)); }); });
(void)({ const Value t165058 = ({ const Value t165056 = TX(8351); ({ const Value t165057[] = {TX(2)}; invoke(t165056, NM(20), SITE(110341), t165057, uint32_t(1)); }); }); ({ const Value t165059[] = {Value(function(w11982, "", 2, {K_73384, P14_73387}, 2))}; invoke(t165058, NM(21), SITE(110342), t165059, uint32_t(1)); }); });
(void)({ const Value t165060[] = {K_73384, P14_73387, listed({listed({listed({Value((-1.8)), Value(5.2)}), listed({Value((-1.8)), Value(20.4)}), listed({Value(1.8), Value(20.4)}), listed({Value(1.8), Value(5.2)})})}), get(G.NEON3_2236, NM(896), SITE(110343)), Value(1.4)}; call(G.tube4_2243, undefined, t165060, uint32_t(5)); });
(void)({ const Value t165061[] = {K_73384, P14_73387, listed({listed({listed({Value((-12.0)), Value(5.1)}), listed({Value(12.0), Value(5.1)})}), listed({listed({Value((-12.0)), Value(3.4)}), listed({Value(12.0), Value(3.4)})})}), get(G.NEON3_2236, NM(1538), SITE(110344)), Value(1.3)}; call(G.tube4_2243, undefined, t165061, uint32_t(5)); });
if (less(get(L3_73389, NM(203), SITE(110345)), Value(0.01), 1)) {
{
(void)({ const Value t165062[] = {K_73384, ({ const Value t165063 = P14_73387; ({ const Value t165064[] = {Value(0.0)}; invoke(t165063, NM(83), SITE(110346), t165064, uint32_t(1)); }); }), ({ const Value t165065 = P14_73387; ({ const Value t165066[] = {Value(12.0)}; invoke(t165065, NM(241), SITE(110347), t165066, uint32_t(1)); }); }), Value((13.0 * num(get(P14_73387, NM(235), SITE(110348))))), get(G.NEON3_2236, NM(808), SITE(110349)), Value((0.3 * num(get(L3_73389, NM(203), SITE(110350)))))}; call(G.glow2_2242, undefined, t165062, uint32_t(6)); });
(void)({ const Value t165067[] = {K_73384, P14_73387, ({ const Value t165068 = global(NM(154), SITE(110351)); ({ const Value t165069[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w11983, "", 2, {}, 2))}; invoke(t165068, NM(100), SITE(110352), t165069, uint32_t(2)); }); }), G.WARM16_2536, Value(1.0), Value(0.8)}; call(G.lampRow_2292, undefined, t165067, uint32_t(6)); });
}
}
{ double e_73399 = 0.0;
for (; (e_73399 < 4.0); (e_73399 = (e_73399 + 1.0))) {
(void)({ const Value t165071[] = {K_73384, P14_73387, Value(({ double t165072 = (num(get(i_73385, NM(77), SITE(110353))) - 7.0); (t165072 + (e_73399 * 1.1)); })), Value(59.4), ({ Obj* t165073 = object(2); copyInto(t165073, ({ const Value t165074 = K_73384; ({ const Value t165075[] = {({ Value t165076 = get(i_73385, NM(106), SITE(110354)); add(t165076, Value(e_73399)); })}; invoke(t165074, NM(353), SITE(110355), t165075, uint32_t(1)); }); })); t165073->put(NM(114), Value(1.0)); Value{t165073}; })}; call(G.folkAt_2550, undefined, t165071, uint32_t(5)); });
} }
return undefined;
}
// function 85336
Value w12049(const Call& c) { (void)c;     Value __73905 = c[0]; Value e_73906 = c[1]; 
return listed({listed({Value((truthy(double(i32(num(e_73906)) & i32(1.0))) ? (-18.0) : (-9.0))), Value((15.0 + (num(e_73906) * 8.0)))}), listed({Value((truthy(double(i32(num(e_73906)) & i32(1.0))) ? (-9.0) : (-18.0))), Value((23.0 + (num(e_73906) * 8.0)))})});
}
// manateesign 85579
Value w12078(const Call& c) { Globals& G = *now_; (void)c;     Value K_74075 = c[0]; Value q2_74076 = c[1]; Value T4_74077 = c[2]; 
Value P14_74078 = ({ const Value t167314[] = {K_74075, T4_74077}; call(G.S0_2585, undefined, t167314, uint32_t(2)); }); Value f3_74079 = get(T4_74077, NM(161), SITE(111520));
(void)({ const Value t167315 = P14_74078; ({ const Value t167316[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), ({ const Value t167317[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_74079, undefined, t167317, uint32_t(1)); }), Value(1.7)}; invoke(t167315, NM(246), SITE(111521), t167316, uint32_t(3)); }); });
(void)({ const Value t167318 = P14_74078; ({ const Value t167319[] = {Value((-0.9)), Value(1.5), Value(1.8), Value(1.1), ({ const Value t167320[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(f3_74079, undefined, t167320, uint32_t(1)); })}; invoke(t167318, NM(82), SITE(111522), t167319, uint32_t(5)); }); });
(void)({ const Value t167321 = P14_74078; ({ const Value t167322[] = {Value((-0.84)), Value(2.2), Value(1.68), Value(0.34), ({ const Value t167323[] = {listed({Value(226.0), Value(150.0), Value(60.0)})}; call(f3_74079, undefined, t167323, uint32_t(1)); }), Value(false)}; invoke(t167321, NM(82), SITE(111523), t167322, uint32_t(6)); }); });
(void)({ const Value t167324 = P14_74078; ({ const Value t167325[] = {listed({listed({Value((-0.5)), Value(2.4)}), listed({Value((-0.3)), Value(2.5), Value(0.0), Value(2.48)}), listed({Value(0.2), Value(2.44), Value(0.32), Value(2.38)}), listed({Value(0.42), Value(2.46), Value(0.52), Value(2.4)}), listed({Value(0.46), Value(2.36)}), listed({Value(0.52), Value(2.3), Value(0.4), Value(2.32)}), listed({Value(0.1), Value(2.26), Value((-0.12)), Value(2.28)}), listed({Value((-0.2)), Value(2.22)}), listed({Value((-0.24)), Value(2.3)}), listed({Value((-0.5)), Value(2.28), Value((-0.5)), Value(2.4)})}), ({ const Value t167326[] = {listed({Value(96.0), Value(92.0), Value(92.0)})}; call(f3_74079, undefined, t167326, uint32_t(1)); })}; invoke(t167324, NM(481), SITE(111524), t167325, uint32_t(2)); }); });
(void)({ const Value t167327 = P14_74078; ({ const Value t167328[] = {TX(7091), Value(0.0), Value(1.66), Value(0.46), ({ const Value t167329 = K_74075; ({ const Value t167330[] = {listed({Value(40.0), Value(60.0), Value(90.0)})}; invoke(t167329, NM(233), SITE(111525), t167330, uint32_t(1)); }); })}; invoke(t167327, NM(37), SITE(111526), t167328, uint32_t(5)); }); });
if (truthy(({ const Value t167331[] = {K_74075}; call(G.day13_2548, undefined, t167331, uint32_t(1)); }))) {
(void)({ const Value t167332 = K_74075; ({ const Value t167333[] = {add(get(q2_74076, NM(77), SITE(111527)), Value(2.0)), get(q2_74076, NM(108), SITE(111528)), ({ Obj* t167334 = object(3); copyInto(t167334, ({ const Value t167335 = K_74075; ({ const Value t167336[] = {get(q2_74076, NM(110), SITE(111529))}; invoke(t167335, NM(353), SITE(111530), t167336, uint32_t(1)); }); })); t167334->put(NM(114), Value(1.0)); t167334->put(NM(57), TX(624)); Value{t167334}; })}; invoke(t167332, NM(125), SITE(111531), t167333, uint32_t(3)); }); });
}
return undefined;
}
// birdwatchers 85600
Value w12081(const Call& c) { Globals& G = *now_; (void)c;     Value K_74095 = c[0]; Value q2_74096 = c[1]; Value T4_74097 = c[2]; 
{ double e_74100 = 0.0;
for (; (e_74100 < 4.0); (e_74100 = (e_74100 + 1.0))) {
(void)({ const Value t167355 = K_74095; ({ const Value t167356[] = {({ Value t167357 = get(q2_74096, NM(77), SITE(111545)); add(t167357, Value((e_74100 * 1.3))); }), ({ Value t167358 = get(q2_74096, NM(108), SITE(111546)); add(t167358, Value((double(i32(e_74100) & i32(1.0)) * 0.5))); }), ({ Obj* t167359 = object(6); copyInto(t167359, ({ const Value t167360 = K_74095; ({ const Value t167361[] = {({ Value t167362 = get(q2_74096, NM(110), SITE(111547)); add(t167362, Value(e_74100)); })}; invoke(t167360, NM(353), SITE(111548), t167361, uint32_t(1)); }); })); t167359->put(NM(114), Value(1.0)); t167359->put(NM(143), Value(1.0)); t167359->put(NM(144), ({ Value t167363 = listed({TX(7509), TX(6567), TX(7511)}); element(t167363, Jmod(e_74100, 3.0)); })); t167359->put(NM(57), ((e_74100 < 3.0) ? TX(624) : ({ 0.0; undefined; }))); t167359->put(NM(131), TX(599)); Value{t167359}; })}; invoke(t167355, NM(125), SITE(111549), t167356, uint32_t(3)); }); });
} }
Value P14_74098 = ({ const Value t167364[] = {K_74095, T4_74097}; call(G.S0_2585, undefined, t167364, uint32_t(2)); }); Value f3_74099 = get(T4_74097, NM(161), SITE(111550));
(void)({ const Value t167365 = P14_74098; ({ const Value t167366[] = {listed({listed({listed({Value(4.6), Value(0.0)}), listed({Value(5.0), Value(1.4)})}), listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.0), Value(1.4)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.0), Value(1.4)})})}), ({ const Value t167367[] = {listed({Value(70.0), Value(72.0), Value(72.0)})}; call(f3_74099, undefined, t167367, uint32_t(1)); }), Value(1.3)}; invoke(t167365, NM(246), SITE(111551), t167366, uint32_t(3)); }); });
(void)({ const Value t167368 = P14_74098; ({ const Value t167369[] = {listed({listed({listed({Value(4.7), Value(1.38)}), listed({Value(5.5), Value(1.62)})})}), ({ const Value t167370[] = {listed({Value(62.0), Value(74.0), Value(66.0)})}; call(f3_74099, undefined, t167370, uint32_t(1)); }), Value(Jmax(2.0, (0.16 * num(get(P14_74098, NM(235), SITE(111552))))))}; invoke(t167368, NM(246), SITE(111553), t167369, uint32_t(3)); }); });
return undefined;
}
// function 86096
Value w12132(const Call& c) { Globals& G = *now_; (void)c;   const Value K_74359 = c.fn->held_()[0]; const Value sd_74360 = c.fn->held_()[1];  Value b_74362 = c[0]; Value X02_74363 = c[1]; 
if (truthy(({ const Value t168077 = ({ const Value t168075 = ({ const Value t168073 = ({ const Value t168071[] = {K_74359, add(X02_74363, Value(72.0))}; call(G.isCity_2602, undefined, t168071, uint32_t(2)); }); !truthy(t168073) ? t168073 : ({ const Value t168072[] = {K_74359, add(X02_74363, Value(72.0)), Value(150.0)}; call(G.inTown_2601, undefined, t168072, uint32_t(3)); }); }); !truthy(t168075) ? t168075 : Value(equal(({ const Value t168074[] = {sd_74360, b_74362}; call(G.kindOf4_2600, undefined, t168074, uint32_t(2)); }), TX(8379))); }); !truthy(t168077) ? t168077 : ({ const Value t168076[] = {K_74359, add(X02_74363, Value(72.0)), Value(40.0)}; call(G.free_2604, undefined, t168076, uint32_t(3)); }); }))) {
(void)f2990(K_74359, b_74362);
}
return undefined;
}
// function 86921
Value w12196(const Call& c) { (void)c;     Value e_74498 = c[0]; 
return Value(less(get(get(e_74498, NM(120), SITE(112116)), NM(103), SITE(112117)), Value(0.3), 0));
}
// airNow 87505
Value w12242(const Call& c) { Globals& G = *now_; (void)c;     Value w_74642 = c[0]; Value s2_74643 = c[1]; 
return f2999(w_74642, s2_74643, G.airAt_2669);
}
// r 88019
Value f12301(double i_74988, Value sd_74984) { Globals& G = *now_; 
return ({ const Value t169164[] = {sd_74984, Value(50.0), Value(i_74988)}; call(G.hash_226, undefined, t169164, uint32_t(3)); });
}
// function 91036
Value w12487(const Call& c) { Globals& G = *now_; (void)c;   const Value K_75650 = c.fn->held_()[0];  Value q2_75651 = c[0]; 
return ({ const Value t170574[] = {K_75650, Value((num(get(q2_75651, NM(95), SITE(113467))) - 3.0)), add(get(q2_75651, NM(96), SITE(113468)), Value(3.0))}; call(G.spanIn_2819, undefined, t170574, uint32_t(3)); });
}
// PX 91673
Value w12515(const Call& c) { (void)c;   const Value X_75799 = c.fn->held_()[0]; const Value S37_75798 = c.fn->held_()[1];  Value x_75801 = c[0]; 
return Value(((num(x_75801) - num(X_75799)) * num(S37_75798)));
}
// paint 91673
Value w12521(const Call& c) { (void)c;     Value q2_75810 = c[0]; 
return q2_75810;
}
// boardWord 91721
Value w12531(const Call& c) { (void)c;     Value q2_75829 = c[0]; Value S37_75830 = c[1]; Value i_75831 = c[2]; Value k_75832 = c[3]; Value time_75833 = c[4]; 
bool pump_75834 = (std::fabs(num(element(get(S37_75830, NM(217), SITE(113644)), i_75831))) > 0.012);
return ({ Value t170988 = ({ Value t170987 = add(k_75832, Value(Jround(({ Value t170985 = element(get(S37_75830, NM(221), SITE(113645)), i_75831); (num(t170985) * (equal(k_75832, TX(2168)) ? 1013.0 : 300.0)); })))); add(t170987, (pump_75834 ? ({ Value t170986 = add(TX(2396), Value(Jsign(num(element(get(S37_75830, NM(217), SITE(113646)), i_75831))))); add(t170986, (equal(k_75832, TX(2168)) ? Value((Jmod((num(time_75833) * 2.0), 1.0) < 0.7)) : TX(2))); }) : TX(2))); }); add(t170988, (less(element(get(S37_75830, NM(1592), SITE(113647)), i_75831), Value(0.3), 1) ? TX(2100) : TX(2))); });
}
// lander 93061
Value w12615(const Call& c) { Globals& G = *now_; (void)c;     Value K_76345 = c[0]; Value i_76346 = c[1]; Value T4_76347 = c[2]; 
Value P14_76348 = ({ const Value t172476[] = {K_76345, i_76346, T4_76347}; call(G.begin2_2900, undefined, t172476, uint32_t(3)); }); Value mat5_76349 = ({ const Value t172477[] = {K_76345, T4_76347}; call(G.matOf_2917, undefined, t172477, uint32_t(2)); }); const Value t172478 = K_76345; needObject(t172478); Value c2_76350 = get(t172478, NM(128), SITE(114545)); Value r_76351 = get(T4_76347, NM(126), SITE(114546));
(void)({ const Value t172479 = P14_76348; ({ const Value t172480[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-4.4)), Value(0.1)})}), listed({listed({Value((-2.0)), Value(1.4)}), listed({Value((-4.1)), Value(0.5)})}), listed({listed({Value(2.0), Value(2.6)}), listed({Value(4.4), Value(0.1)})}), listed({listed({Value(2.0), Value(1.4)}), listed({Value(4.1), Value(0.5)})}), listed({listed({Value((-0.9)), Value(1.4)}), listed({Value((-1.6)), Value(0.0)})}), listed({listed({Value(0.9), Value(1.4)}), listed({Value(1.6), Value(0.0)})})}), null, Value(1.4)}; invoke(t172479, NM(246), SITE(114547), t172480, uint32_t(3)); }); });
for (Walk t172481(listed({Value((-4.4)), Value((-1.6)), Value(1.6), Value(4.4)})); t172481.next();) { Value x_76352 = t172481.now();
(void)({ const Value t172482 = P14_76348; ({ const Value t172483[] = {listed({listed({Value((num(x_76352) - 0.5)), Value(0.12)}), listed({add(x_76352, Value(0.5)), Value(0.12)}), listed({add(x_76352, Value(0.3)), Value(0.0)}), listed({Value((num(x_76352) - 0.3)), Value(0.0)})}), ({ const Value t172484[] = {listed({Value(176.0), Value(176.0), Value(172.0)})}; call(mat5_76349, undefined, t172484, uint32_t(1)); })}; invoke(t172482, NM(245), SITE(114548), t172483, uint32_t(2)); }); });
}
(void)({ const Value t172485 = P14_76348; ({ const Value t172486[] = {listed({listed({Value((-2.1)), Value(1.3)}), listed({Value((-2.1)), Value(3.0)}), listed({Value(2.1), Value(3.0)}), listed({Value(2.1), Value(1.3)}), listed({Value(1.3), Value(1.1)}), listed({Value((-1.3)), Value(1.1)})}), ({ const Value t172487[] = {G.GOLD3_2898}; call(mat5_76349, undefined, t172487, uint32_t(1)); })}; invoke(t172485, NM(245), SITE(114549), t172486, uint32_t(2)); }); });
(void)({ const Value t172488 = P14_76348; ({ const Value t172489[] = {listed({listed({listed({Value((-1.2)), Value(1.2)}), listed({Value((-1.4)), Value(2.9)})}), listed({listed({Value((-0.2)), Value(1.15)}), listed({Value(0.1), Value(2.95)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(0.9), Value(2.9)})}), listed({listed({Value((-2.0)), Value(2.1)}), listed({Value(2.0), Value(2.3)})})}), ({ const Value t172490 = T4_76347; ({ const Value t172491[] = {listed({Value(150.0), Value(106.0), Value(44.0)})}; invoke(t172490, NM(240), SITE(114550), t172491, uint32_t(1)); }); }), Value(0.8)}; invoke(t172488, NM(246), SITE(114551), t172489, uint32_t(3)); }); });
(void)({ const Value t172492 = P14_76348; ({ const Value t172493[] = {listed({listed({Value((-0.5)), Value(1.1)}), listed({Value(0.5), Value(1.1)}), listed({Value(0.75), Value(0.5)}), listed({Value((-0.75)), Value(0.5)})}), ({ const Value t172494[] = {listed({Value(96.0), Value(98.0), Value(100.0)})}; call(mat5_76349, undefined, t172494, uint32_t(1)); })}; invoke(t172492, NM(245), SITE(114552), t172493, uint32_t(2)); }); });
(void)({ const Value t172495 = P14_76348; ({ const Value t172496[] = {listed({listed({Value((-1.7)), Value(3.0)}), listed({Value((-2.0)), Value(3.9)}), listed({Value((-1.3)), Value(5.2)}), listed({Value((-0.2)), Value(5.7)}), listed({Value(1.3), Value(5.4)}), listed({Value(2.0), Value(4.4)}), listed({Value(1.6), Value(3.0)})}), ({ const Value t172497[] = {listed({Value(186.0), Value(186.0), Value(180.0)})}; call(mat5_76349, undefined, t172497, uint32_t(1)); })}; invoke(t172495, NM(245), SITE(114553), t172496, uint32_t(2)); }); });
(void)({ const Value t172498 = P14_76348; ({ const Value t172499[] = {listed({listed({Value((-0.9)), Value(4.2)}), listed({Value((-0.2)), Value(4.5)}), listed({Value((-0.9)), Value(4.9)})}), ({ const Value t172500[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; call(mat5_76349, undefined, t172500, uint32_t(1)); })}; invoke(t172498, NM(245), SITE(114554), t172499, uint32_t(2)); }); });
(void)({ const Value t172501 = P14_76348; ({ const Value t172502[] = {listed({listed({Value(0.9), Value(4.2)}), listed({Value(0.3), Value(4.5)}), listed({Value(0.95), Value(4.9)})}), ({ const Value t172503[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; call(mat5_76349, undefined, t172503, uint32_t(1)); })}; invoke(t172501, NM(245), SITE(114555), t172502, uint32_t(2)); }); });
(void)({ const Value t172504 = P14_76348; ({ const Value t172505[] = {listed({listed({listed({Value(0.0), Value(5.7)}), listed({Value(0.0), Value(6.6)})}), listed({listed({Value((-1.2)), Value(5.3)}), listed({Value((-1.6)), Value(6.1)})}), listed({listed({Value((-2.1)), Value(2.9)}), listed({Value((-3.6)), Value(0.5)})}), listed({listed({Value((-1.8)), Value(2.9)}), listed({Value((-3.3)), Value(0.5)})})})}; invoke(t172504, NM(246), SITE(114556), t172505, uint32_t(1)); }); });
(void)({ const Value t172506 = P14_76348; ({ const Value t172507[] = {Value(1.5), Value(5.8), Value(0.45), ({ const Value t172508[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; call(mat5_76349, undefined, t172508, uint32_t(1)); }), Value(true)}; invoke(t172506, NM(231), SITE(114557), t172507, uint32_t(5)); }); });
if (less(({ const Value t172509[] = {Value(1.0)}; call(r_76351, undefined, t172509, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t172510 = G.littles11_2922; ({ const Value t172511[] = {K_76345, made(SHAPE(1886), {Value(function(w12616, "r", 1, {r_76351}, 2)), get(i_76346, NM(106), SITE(114558))}), made(SHAPE(1887), {({ const Value t172512 = P14_76348; ({ const Value t172513[] = {Value(9.0)}; invoke(t172512, NM(83), SITE(114559), t172513, uint32_t(1)); }); }), ({ const Value t172514 = P14_76348; ({ const Value t172515[] = {Value(0.0)}; invoke(t172514, NM(241), SITE(114560), t172515, uint32_t(1)); }); }), get(P14_76348, NM(235), SITE(114561)), get(T4_76347, NM(48), SITE(114562))})}; invoke(t172510, NM(3055), SITE(114563), t172511, uint32_t(3)); }); });
}
for (Walk t172516(listed({listed({Value((-8.0)), Value(1.0)}), listed({Value(12.0), Value(2.0)})})); t172516.next();) { const Value t172517 = listOf(t172516.now()); Value x_76354 = element(t172517, 0.0); Value s2_76355 = element(t172517, 1.0);
(void)({ const Value t172518[] = {K_76345, add(get(i_76346, NM(77), SITE(114564)), x_76354), ({ Value t172519 = get(i_76346, NM(108), SITE(114565)); add(t172519, Value((less(x_76354, Value(0.0), 1) ? 3.0 : (-3.0)))); }), ({ Obj* t172520 = object(2); t172520->put(NM(114), Value((truthy(double(i32(num(s2_76355)) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t172520, ({ const Value t172521[] = {K_76345, get(i_76346, NM(77), SITE(114566)), add(Value(Jmod(num(get(i_76346, NM(106), SITE(114567))), 7.0)), s2_76355)}; call(G.leap2_2911, undefined, t172521, uint32_t(3)); })); Value{t172520}; })}; call(G.who_2910, undefined, t172518, uint32_t(4)); });
}
(void)({ c2_76350; undefined; });
return undefined;
}
// function 93114
Value w12620(const Call& c) { (void)c;   const double x_76378 = num(c.fn->held_()[0]); const double w_76380 = num(c.fn->held_()[1]); const double y_76379 = num(c.fn->held_()[2]); const double h4_76381 = num(c.fn->held_()[3]); const double k_76382 = num(c.fn->held_()[4]);  Value u_76383 = c[0]; 
return listed({listed({Value((x_76378 + (num(u_76383) * w_76380))), Value(((y_76379 - h4_76381) - ((num(u_76383) * k_76382) * 0.5)))}), listed({Value((x_76378 + (num(u_76383) * w_76380))), Value(((y_76379 + h4_76381) - ((num(u_76383) * k_76382) * 0.5)))})});
}
// function 94167
Value w12731(const Call& c) { (void)c;   const Value x_76986 = c.fn->held_()[0]; const Value w_76988 = c.fn->held_()[1]; const Value y_76987 = c.fn->held_()[2]; const Value h4_76989 = c.fn->held_()[3];  Value u_76996 = c[0]; 
return listed({listed({Value((num(x_76986) - ({ double t173982 = (num(w_76988) * 0.5); (t173982 * std::sqrt((1.0 - (((4.0 * num(u_76996)) * num(u_76996)) * 0.9)))); }))), add(y_76987, Value((num(u_76996) * num(h4_76989))))}), listed({add(x_76986, Value(({ double t173983 = (num(w_76988) * 0.5); (t173983 * std::sqrt((1.0 - (((4.0 * num(u_76996)) * num(u_76996)) * 0.9)))); }))), add(y_76987, Value((num(u_76996) * num(h4_76989))))})});
}
// turnOf 94814
Value w12771(const Call& c) { Globals& G = *now_; (void)c;     Value l_77229 = c[0]; Value s2_77230 = c[1]; 
return element(l_77229, ({ const Value t174407[] = {Value((std::floor(num(s2_77230)) + std::floor((num(s2_77230) / 4.0)))), lengthOf(l_77229, SITE(115559))}; call(G.mod2_3019, undefined, t174407, uint32_t(2)); }));
}
// at14 96329
Value f12837(double e_77540, Value z_77541, Value i_77531, Value x02_77532, Value x12_77533, double n3_77538, Value K_77530) { Globals& G = *now_; 
Value X_77542 = ({ Value t174838 = get(i_77531, NM(77), SITE(115763)); add(t174838, ({ const Value t174837[] = {x02_77532, x12_77533, Value((e_77540 / n3_77538))}; call(G.mix3_223, undefined, t174837, uint32_t(3)); })); });
return listed({({ const Value t174839 = K_77530; ({ const Value t174840[] = {X_77542, z_77541}; invoke(t174839, NM(296), SITE(115764), t174840, uint32_t(2)); }); }), add(({ const Value t174841 = K_77530; ({ const Value t174842[] = {(less(z_77541, Value(52.0), 0) ? ({ const Value t174843 = get(K_77530, NM(119), SITE(115765)); ({ const Value t174844[] = {X_77542}; invoke(t174843, NM(40), SITE(115766), t174844, uint32_t(1)); }); }) : ({ const Value t174845 = get(K_77530, NM(78), SITE(115767)); ({ const Value t174846[] = {X_77542, z_77541}; invoke(t174845, NM(53), SITE(115768), t174846, uint32_t(2)); }); })), z_77541}; invoke(t174841, NM(297), SITE(115769), t174842, uint32_t(2)); }); }), Value(1.0))});
}
// sawmill 97331
Value w12880(const Call& c) { Globals& G = *now_; (void)c;     Value K_77866 = c[0]; Value i_77867 = c[1]; Value T4_77868 = c[2]; 
Value P14_77869 = ({ const Value t175676[] = {K_77866, T4_77868}; call(G.at6_3072, undefined, t175676, uint32_t(2)); }); Value f3_77870 = ({ const Value t175677[] = {K_77866}; call(G.near6_2238, undefined, t175677, uint32_t(1)); }); Value s2_77871 = get(i_77867, NM(106), SITE(116212));
(void)({ const Value t175678 = P14_77869; ({ const Value t175679[] = {Value((-10.0)), Value(0.0), Value(22.0), Value(5.0), ({ const Value t175680[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; call(f3_77870, undefined, t175680, uint32_t(1)); })}; invoke(t175678, NM(82), SITE(116213), t175679, uint32_t(5)); }); });
(void)({ const Value t175681 = P14_77869; ({ const Value t175682[] = {Value((-9.0)), Value(0.0), Value(20.0), Value(3.8), ({ const Value t175683[] = {listed({Value(60.0), Value(56.0), Value(52.0)})}; call(f3_77870, undefined, t175683, uint32_t(1)); })}; invoke(t175681, NM(82), SITE(116214), t175682, uint32_t(5)); }); });
(void)({ const Value t175684 = P14_77869; ({ const Value t175685[] = {listed({listed({Value((-11.0)), Value(4.8)}), listed({Value((-10.0)), Value(7.4)}), listed({Value(12.0), Value(7.4)}), listed({Value(13.0), Value(4.8)})}), ({ const Value t175686[] = {listed({Value(110.0), Value(126.0), Value(130.0)})}; call(f3_77870, undefined, t175686, uint32_t(1)); })}; invoke(t175684, NM(245), SITE(116215), t175685, uint32_t(2)); }); });
{ double j_77872 = 0.0;
for (; (j_77872 < 3.0); (j_77872 = (j_77872 + 1.0))) {
{
double a2_77873 = ((-26.0) + (j_77872 * 5.2));
{ double y_77874 = 0.0;
for (; (y_77874 < 4.0); (y_77874 = (y_77874 + 1.0))) {
{ double e_77875 = 0.0;
for (; ({ double t175690 = e_77875; (t175690 < (5.0 - y_77874)); }); (e_77875 = (e_77875 + 1.0))) {
(void)({ const Value t175691 = P14_77869; ({ const Value t175692[] = {Value(({ double t175693 = (a2_77873 + (e_77875 * 0.92)); (t175693 + (y_77874 * 0.46)); })), Value((0.46 + (y_77874 * 0.8))), Value(0.45), ({ const Value t175694[] = {({ const Value t175695 = K_77866; ({ const Value t175696[] = {listed({Value(196.0), Value(154.0), Value(106.0)}), listed({Value(170.0), Value(126.0), Value(84.0)}), ({ const Value t175697[] = {s2_77871, Value(j_77872), Value(({ double t175698 = (y_77874 * 5.0); (t175698 + e_77875); }))}; call(G.hash_226, undefined, t175697, uint32_t(3)); })}; invoke(t175695, NM(234), SITE(116216), t175696, uint32_t(3)); }); })}; call(f3_77870, undefined, t175694, uint32_t(1)); })}; invoke(t175691, NM(231), SITE(116217), t175692, uint32_t(4)); }); });
} }
} }
}
} }
{ double e_77876 = 0.0;
for (; (e_77876 < 4.0); (e_77876 = (e_77876 + 1.0))) {
{
double a2_77877 = (14.5 + (e_77876 * 3.4));
(void)({ const Value t175700 = P14_77869; ({ const Value t175701[] = {Value(a2_77877), Value(0.0), Value(2.8), add(Value(2.0), ({ const Value t175702 = T4_77868; ({ const Value t175703[] = {Value(e_77876)}; invoke(t175702, NM(126), SITE(116218), t175703, uint32_t(1)); }); })), ({ const Value t175704[] = {listed({Value(214.0), Value(178.0), Value(126.0)})}; call(f3_77870, undefined, t175704, uint32_t(1)); })}; invoke(t175700, NM(82), SITE(116219), t175701, uint32_t(5)); }); });
(void)({ const Value t175705 = P14_77869; ({ const Value t175706[] = {({ const Value t175707 = global(NM(154), SITE(116220)); ({ const Value t175708[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w12881, "", 2, {Value(a2_77877)}, 2))}; invoke(t175707, NM(100), SITE(116221), t175708, uint32_t(2)); }); }), ({ const Value t175709[] = {listed({Value(166.0), Value(128.0), Value(86.0)})}; call(f3_77870, undefined, t175709, uint32_t(1)); }), Value(0.8)}; invoke(t175705, NM(246), SITE(116222), t175706, uint32_t(3)); }); });
}
} }
(void)({ const Value t175710[] = {K_77866, add(get(i_77867, NM(77), SITE(116223)), Value(4.0)), Value((num(get(i_77867, NM(108), SITE(116224))) - 3.0)), TX(2346), Value(1.0), s2_77871}; call(G.park3_3075, undefined, t175710, uint32_t(6)); });
(void)({ const Value t175711[] = {K_77866, P14_77869, Value(9.0), Value(7.4), Value(0.8), Value(6.0), Value(0.3), s2_77871}; call(G.steam_3014, undefined, t175711, uint32_t(8)); });
return undefined;
}
// egrets 98456
Value w12986(const Call& c) { (void)c;     Value K_78594 = c[0]; Value q2_78595 = c[1]; Value T4_78596 = c[2]; 
double n3_78597 = (2.0 + double(i32((num(({ const Value t177831 = T4_78596; ({ const Value t177832[] = {Value(1.0)}; invoke(t177831, NM(126), SITE(117353), t177832, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double j_78598 = 0.0;
for (; (j_78598 < n3_78597); (j_78598 = (j_78598 + 1.0))) {
(void)({ const Value t177834 = K_78594; ({ const Value t177835[] = {TX(8060), ({ Value t177838 = get(q2_78595, NM(77), SITE(117354)); add(t177838, Value(((num(({ const Value t177836 = T4_78596; ({ const Value t177837[] = {Value((3.0 + j_78598))}; invoke(t177836, NM(126), SITE(117355), t177837, uint32_t(1)); }); })) - 0.5) * 22.0))); }), Value(({ Value t177841 = get(q2_78595, NM(108), SITE(117356)); (num(t177841) - (2.0 * num(({ const Value t177839 = T4_78596; ({ const Value t177840[] = {Value((14.0 + j_78598))}; invoke(t177839, NM(126), SITE(117357), t177840, uint32_t(1)); }); })))); })), made(SHAPE(1254), {Value((less(({ const Value t177842 = T4_78596; ({ const Value t177843[] = {Value((20.0 + j_78598))}; invoke(t177842, NM(126), SITE(117358), t177843, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8642), ((std::sin(({ double t177844 = (num(get(K_78594, NM(123), SITE(117360))) * 0.23); (t177844 + (j_78598 * 2.1)); })) > 0.7) ? Value((num(get(K_78594, NM(123), SITE(117359))) * 2.4)) : ({ 0.0; undefined; }))})}; invoke(t177834, NM(946), SITE(117361), t177835, uint32_t(4)); }); });
} }
return undefined;
}
// rickshaw 98825
Value w13028(const Call& c) { Globals& G = *now_; (void)c;     Value K_78883 = c[0]; Value q2_78884 = c[1]; Value T4_78885 = c[2]; 
Value one8_78886 = Value(function(w13029, "one8", 3, {K_78883, q2_78884, T4_78885}, 2));
(void)({ const Value t178681[] = {K_78883, get(q2_78884, NM(77), SITE(117854)), get(q2_78884, NM(108), SITE(117855)), get(q2_78884, NM(110), SITE(117856)), Value(60.0), Value(1.9), Value(object()), one8_78886}; call(G.goes_3076, undefined, t178681, uint32_t(8)); });
return undefined;
}
// high3 99635
Value w13111(const Call& c) { Globals& G = *now_; (void)c;     Value X_79318 = c[0]; Value z_79319 = c[1]; Value base10_79320 = c[2]; Value k_79321 = c[3]; Value sd_79322 = c[4]; 
return Value(({ double t179770 = (less(z_79319, Value(52.0), 0) ? (num(base10_79320) - 1.0) : (num(base10_79320) - 14.0)); (t179770 + (less(z_79319, Value(9000.0), 1) ? (260.0 * num(({ const Value t179769[] = {sd_79322, add(k_79321, Value(100.0)), X_79318, Value((num(z_79319) * 0.3))}; call(G.ribs2_3161, undefined, t179769, uint32_t(4)); }))) : 0.0)); }));
}
// beside 100455
Value w13155(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_79477 = c[0]; Value z_79478 = c[1]; Value s2_79479 = c[2]; 
double l_79480 = 0.0;
{ double e_79481 = 0.0;
for (; (e_79481 < 7.0); (e_79481 = (e_79481 + 1.0))) {
{
Value p_79482 = ({ const Value t180044 = self; ({ const Value t180045[] = {s2_79479, G.P11_3192}; invoke(t180044, NM(53), SITE(118590), t180045, uint32_t(2)); }); }); double c2_79483 = std::cos(num(get(p_79482, NM(95), SITE(118591)))); double n3_79484 = std::sin(num(get(p_79482, NM(95), SITE(118592)))); double dx_79485 = (num(x_79477) - num(get(p_79482, NM(7), SITE(118593)))); double dz_79486 = (num(z_79478) - num(get(p_79482, NM(108), SITE(118594)))); double d_79487 = ((dx_79485 * n3_79484) - (dz_79486 * c2_79483));
(void)(l_79480 = ((dx_79485 * c2_79483) + (dz_79486 * n3_79484)));
if ((std::fabs(d_79487) < 0.01)) {
break;
}
(void)(s2_79479 = ({ Value t180048 = s2_79479; add(t180048, ({ const Value t180046[] = {Value((d_79487 / Jmax(0.12, (1.0 - ({ Value t180047 = get(p_79482, NM(135), SITE(118595)); (num(t180047) * l_79480); }))))), Value((-60.0)), Value(60.0)}; call(G.clamp4_222, undefined, t180046, uint32_t(3)); })); }));
}
} }
return listed({s2_79479, Value(l_79480)});
}
// function 100525
Value w13166(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value K_79515 = c[0]; 
(void)({ const Value t180099 = ({ const Value t180098[] = {get(self, NM(4), SITE(118645))}; call(G.heavenOf_1440, undefined, t180098, uint32_t(1)); }); ({ const Value t180100[] = {K_79515}; invoke(t180099, NM(1188), SITE(118646), t180100, uint32_t(1)); }); });
return Value(1.0);
}
// hill 105838
Value w13535(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_81585 = c[0]; Value p_81586 = c[1]; Value z_81587 = c[2]; Value d_81588 = c[3]; Value h4_81589 = c[4]; 
Value t_81590 = get(M7_81585, NM(122), SITE(121171)); Value s2_81591 = get(p_81586, NM(77), SITE(121172));
if (!truthy(t_81590)) {
return Value(Jmax(num(h4_81589), num(add(get(p_81586, NM(200), SITE(121173)), Value(10.3)))));
}
double q2_81592 = Jmax(0.0, (({ double t184383 = (num(s2_81591) - num(get(t_81590, NM(77), SITE(121174)))); Jmin(t184383, (num(get(t_81590, NM(75), SITE(121175))) - num(s2_81591))); }) - 10.0)); Value n3_81593 = ({ const Value t184384[] = {get(get(self, NM(4), SITE(121176)), NM(106), SITE(121177)), Value(70.0), Value(({ double t184385 = (num(s2_81591) / 47.0); (t184385 + (num(d_81588) / 90.0)); }))}; call(G.noise_227, undefined, t184384, uint32_t(3)); }); double top2_81594 = Jmin(1.0, (({ Value t184386 = get(t_81590, NM(75), SITE(121178)); (num(t184386) - num(get(t_81590, NM(77), SITE(121179)))); }) / 900.0));
double up6_81595 = ({ double t184391 = ({ double t184389 = (10.3 + (((24.0 + (62.0 * top2_81594)) + (14.0 * num(n3_81593))) * (1.0 - std::exp(((-q2_81592) / 95.0))))); (t184389 + ({ double t184388 = Jmin(30.0, (num(d_81588) * 0.3)); (t184388 * num(({ const Value t184387[] = {Value(q2_81592), Value(0.0), Value(60.0)}; call(G.ease_225, undefined, t184387, uint32_t(3)); }))); })); }); (t184391 * (1.0 - num(({ const Value t184390[] = {d_81588, Value(40.0), Value(460.0)}; call(G.ease_225, undefined, t184390, uint32_t(3)); })))); });
if (less(d_81588, Value(14.0), 0)) {
(void)(up6_81595 = Jmax(up6_81595, 10.3));
}
for (Walk t184392(({ const Value t184394 = M7_81585; Value t184393 = get(t184394, NM(3134), SITE(121180)); if (!truthy(t184393)) { t184393 = get(t_81590, NM(76), SITE(121182)); set(t184394, NM(3134), t184393, SITE(121181)); } t184393; })); t184392.next();) { Value H6_81596 = t184392.now();
{
double k_81597 = ({ Value t184397 = ({ const Value t184395[] = {Value((num(s2_81591) - num(get(H6_81596, NM(95), SITE(121183))))), Value((-330.0)), Value((-20.0))}; call(G.ease_225, undefined, t184395, uint32_t(3)); }); (num(t184397) * num(({ const Value t184396[] = {Value((num(get(H6_81596, NM(96), SITE(121184))) - num(s2_81591))), Value((-330.0)), Value((-20.0))}; call(G.ease_225, undefined, t184396, uint32_t(3)); }))); });
if ((k_81597 > 0.0)) {
(void)(up6_81595 = ({ double t184407 = up6_81595; Jmax(t184407, ({ double t184406 = ({ double t184404 = (k_81597 * ({ double t184398 = ((num(get(H6_81596, NM(428), SITE(121185))) * 1.17) + 22.0); (t184398 + (16.0 * num(n3_81593))); })); (t184404 * ({ double t184403 = (1.0 + (0.22 * num(add(Value(1.0), ({ const Value t184399[] = {get(get(self, NM(4), SITE(121186)), NM(106), SITE(121187)), Value(77.0), Value(({ double t184400 = (num(d_81588) / 210.0); (t184400 + (num(s2_81591) / 330.0)); }))}; call(G.noise_227, undefined, t184399, uint32_t(3)); }))))); (t184403 + (0.1 * num(add(Value(1.0), ({ const Value t184401[] = {get(get(self, NM(4), SITE(121188)), NM(106), SITE(121189)), Value(78.0), Value(({ double t184402 = (num(d_81588) / 74.0); (t184402 - (num(s2_81591) / 90.0)); }))}; call(G.noise_227, undefined, t184401, uint32_t(3)); }))))); })); }); (t184406 * (1.0 - num(({ const Value t184405[] = {z_81587, add(get(H6_81596, NM(127), SITE(121190)), Value(60.0)), add(get(H6_81596, NM(127), SITE(121191)), Value(1200.0))}; call(G.ease_225, undefined, t184405, uint32_t(3)); })))); })); }));
}
}
}
return Value(({ Value t184412 = ({ Value t184408 = get(p_81586, NM(200), SITE(121192)); add(t184408, Value(up6_81595)); }); Jmax(Jmax(num(h4_81589), num(t184412)), num(({ Value t184411 = get(p_81586, NM(200), SITE(121193)); add(t184411, ({ const Value t184409 = self; ({ const Value t184410[] = {M7_81585, s2_81591, z_81587}; invoke(t184409, NM(479), SITE(121194), t184410, uint32_t(3)); }); })); }))); }));
}
// y 106109
Value f13599(Value r_81922, double u_81923) { Globals& G = *now_; 
return ({ const Value t185004[] = {Value((-4.0)), r_81922, Value(u_81923)}; call(G.mix3_223, undefined, t185004, uint32_t(3)); });
}
// Q2 106234
Value f13626(Value x02_82091, Value x12_82092, double y02_82093, double y12_82094, Value col_82095, Value L3_82013, Value pt_82015, Value p_82088, Value s2_82089) { Globals& G = *now_; 
return ({ const Value t185189 = L3_82013; ({ const Value t185190[] = {({ const Value t185191[] = {p_82088, x02_82091, Value(y02_82093)}; call(pt_82015, undefined, t185191, uint32_t(3)); }), ({ const Value t185192[] = {p_82088, x12_82092, Value(y02_82093)}; call(pt_82015, undefined, t185192, uint32_t(3)); }), ({ const Value t185193[] = {p_82088, x12_82092, Value(y12_82094)}; call(pt_82015, undefined, t185193, uint32_t(3)); }), ({ const Value t185194[] = {p_82088, x02_82091, Value(y12_82094)}; call(pt_82015, undefined, t185194, uint32_t(3)); }), ({ const Value t185195[] = {col_82095, s2_82089}; call(G.dim7_3384, undefined, t185195, uint32_t(2)); }), Value(18.0)}; invoke(t185189, NM(1626), SITE(121571), t185190, uint32_t(6)); }); });
}
// mine5 106299
bool f13643(Value X_82192, Value S03_82134, Value S110_82135) { 
return (less(X_82192, S03_82134, 3) && less(X_82192, S110_82135, 0));
}
// function 106321
Value w13650(const Call& c) { (void)c;     Value e_82230 = c[0]; 
return Value(({ Value t185336 = element(e_82230, 1.0); less(t185336, element(e_82230, 0.0), 1); }));
}
// function 106353
Value w13658(const Call& c) { (void)c;   const Value side7_82267 = c.fn->held_()[0]; const Value stopNear_82262 = c.fn->held_()[1]; const Value q2_82279 = c.fn->held_()[2];  Value a2_82280 = c[0]; Value b_82281 = c[1]; 
return (truthy(({ const Value t185373 = ({ const bool t185372 = less(side7_82267, Value(0.0), 1); !t185372 ? Value(t185372) : ({ const Value t185371 = ({ const Value t185369[] = {get(a2_82280, NM(77), SITE(121676))}; call(stopNear_82262, undefined, t185369, uint32_t(1)); }); truthy(t185371) ? t185371 : ({ const Value t185370[] = {get(b_82281, NM(77), SITE(121677))}; call(stopNear_82262, undefined, t185370, uint32_t(1)); }); }); }); !truthy(t185373) ? t185373 : Value(false); })) ? null : q2_82279);
}
// function 106457
Value w13693(const Call& c) { (void)c;   const Value o_82420 = c.fn->held_()[0];  Value f3_82429 = c[0]; 
return Value((num(({ const Value t185594[] = {f3_82429}; call(o_82420, undefined, t185594, uint32_t(1)); })) - 0.7));
}
// left 106589
bool f13739(Value t0_82654, Value budget_82653) { 
return less(Value((num(({ const Value t185851 = global(NM(1028), SITE(122041)); invoke(t185851, NM(939), SITE(122042), nullptr, uint32_t(0)); })) - num(t0_82654))), budget_82653, 0);
}
// function 106627
Value w13744(const Call& c) { (void)c;   Box* d_82669 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K_82670 = c[0]; 
(void)(d_82669->v = get(get(K_82670, NM(171), SITE(122050)), NM(203), SITE(122051)));
return Value(1.0);
}
// lum 107013
Value w13800(const Call& c) { (void)c;     Value c2_82971 = c[0]; 
return Value((truthy(c2_82971) ? ({ double t186328 = ({ double t186327 = (num(element(c2_82971, 0.0)) * 0.3); (t186327 + (num(element(c2_82971, 1.0)) * 0.59)); }); (t186328 + (num(element(c2_82971, 2.0)) * 0.11)); }) : 128.0));
}
// clamp12 108373
Value w13862(const Call& c) { (void)c;     Value x_83105 = c[0]; Value t186593 = c[1]; if (t186593.undef()) t186593 = Value(0.0); Value a2_83106 = t186593; Value t186594 = c[2]; if (t186594.undef()) t186594 = Value(1.0); Value b_83107 = t186594; 
return (less(x_83105, a2_83106, 0) ? a2_83106 : (less(x_83105, b_83107, 1) ? b_83107 : x_83105));
}
// bit 108788
Value w13891(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_83202 = c[0]; Value x_83203 = c[1]; Value y_83204 = c[2]; Value vx_83205 = c[3]; Value vy_83206 = c[4]; Value a2_83207 = c[5]; Value b_83208 = c[6]; Value t186746 = c[7]; if (t186746.undef()) t186746 = Value(0.0); Value spin_83209 = t186746; 
Value s2_83210 = get(self, NM(799), SITE(122852)); double i_83211 = (num(get(self, NM(3154), SITE(122853))) * 11.0);
(void)({ const double t186748 = ({ Value t186747 = add(get(self, NM(3154), SITE(122854)), Value(1.0)); Jmod(num(t186747), G.NB_3473); }); set(self, NM(3154), Value(t186748), SITE(122855)); t186748; });
(void)({ const Value t186749 = x_83203; put(s2_83210, Value(i_83211), t186749); t186749; });
(void)({ const Value t186750 = y_83204; put(s2_83210, Value((i_83211 + 1.0)), t186750); t186750; });
(void)({ const Value t186751 = vx_83205; put(s2_83210, Value((i_83211 + 2.0)), t186751); t186751; });
(void)({ const Value t186752 = vy_83206; put(s2_83210, Value((i_83211 + 3.0)), t186752); t186752; });
(void)({ const double t186754 = ({ Value t186753 = call(G.rnd2_3467, undefined, nullptr, uint32_t(0)); (num(t186753) * G.TAU56_3462); }); put(s2_83210, Value((i_83211 + 4.0)), Value(t186754)); t186754; });
(void)({ const Value t186756 = ({ const Value t186755 = spin_83209; truthy(t186755) ? t186755 : Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 14.0)); }); put(s2_83210, Value((i_83211 + 5.0)), t186756); t186756; });
(void)({ const Value t186757 = a2_83207; put(s2_83210, Value((i_83211 + 6.0)), t186757); t186757; });
(void)({ const Value t186758 = b_83208; put(s2_83210, Value((i_83211 + 7.0)), t186758); t186758; });
(void)({ const Value t186759 = type_83202; put(s2_83210, Value((i_83211 + 8.0)), t186759); t186759; });
(void)({ const double t186760 = 1.0; put(s2_83210, Value((i_83211 + 9.0)), Value(t186760)); t186760; });
(void)({ const double t186761 = 0.0; put(s2_83210, Value((i_83211 + 10.0)), Value(t186761)); t186761; });
{
Value Z6_83212 = get(self, NM(623), SITE(122856)); double j_83213 = ((i_83211 / 11.0) * 3.0); Value q2_83214 = ({ const Value t186762[] = {({ const Value t186764 = add(({ const Value t186763 = get(self, NM(2278), SITE(122857)); truthy(t186763) ? t186763 : Value(0.0); }), Value(1.0)); set(self, NM(2278), t186764, SITE(122858)); t186764; })}; call(G.aside2_3479, undefined, t186762, uint32_t(1)); });
(void)({ const Value t186765 = element(q2_83214, 0.0); put(Z6_83212, Value(j_83213), t186765); t186765; });
(void)({ const double t186768 = ({ Value t186767 = element(q2_83214, 1.0); (num(t186767) * num(({ const Value t186766 = element(G.WIDE10_3478, type_83202); truthy(t186766) ? t186766 : Value(1.0); }))); }); put(Z6_83212, Value((j_83213 + 1.0)), Value(t186768)); t186768; });
(void)({ const Value t186769 = element(q2_83214, 2.0); put(Z6_83212, Value((j_83213 + 2.0)), t186769); t186769; });
}
return Value(i_83211);
}
// stamp 111516
Value w14155(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84525 = c[0]; Value out10_84526 = c[1]; Value t189551 = c[2]; if (t189551.undef()) t189551 = Value(2.0); Value level2_84527 = t189551; 
Value slope2_84528 = (equal(get(i_84525, NM(56), SITE(125275)), TX(662)) ? Value(function(w14156, "", 1, {i_84525, self}, 2)) : (equal(get(i_84525, NM(56), SITE(125274)), TX(1966)) ? Value(function(w14157, "", 1, {i_84525, self}, 2)) : null)); Value f3_84529 = element(element(G.LEVELS2_3570, level2_84527), 1.0); Value old3_84531 = get(i_84525, NM(1729), SITE(125276)); Value opt_84532 = made(SHAPE(2024), {get(self, NM(332), SITE(125277)), (truthy(get(i_84525, NM(385), SITE(125279))) ? null : get(i_84525, NM(82), SITE(125278))), Value((!!truthy(get(i_84525, NM(381), SITE(125280))) && !truthy(get(i_84525, NM(385), SITE(125281))))), ({ const bool t189559 = !truthy(get(i_84525, NM(381), SITE(125282))); !t189559 ? Value(t189559) : ((equal(get(i_84525, NM(56), SITE(125296)), TX(662)) || equal(get(i_84525, NM(56), SITE(125297)), TX(1966))) ? ({ const Value t189552[] = {get(i_84525, NM(56), SITE(125283)), slope2_84528}; call(G.read3_3441, undefined, t189552, uint32_t(2)); }) : ((equal(get(i_84525, NM(56), SITE(125294)), TX(1136)) || equal(get(i_84525, NM(56), SITE(125295)), TX(1163))) ? ({ const Value t189553[] = {get(i_84525, NM(56), SITE(125284))}; call(G.read3_3441, undefined, t189553, uint32_t(1)); }) : (equal(get(i_84525, NM(56), SITE(125293)), TX(4192)) ? ({ const Value t189554[] = {get(get(i_84525, NM(554), SITE(125285)), NM(85), SITE(125286))}; call(G.read3_3441, undefined, t189554, uint32_t(1)); }) : (truthy(({ const bool t189558 = equal(get(i_84525, NM(56), SITE(125289)), TX(8811)); !t189558 ? Value(t189558) : ({ const Value t189556 = G.HUTS_3215; ({ const Value t189557[] = {get(get(i_84525, NM(554), SITE(125290)), NM(64), SITE(125291))}; invoke(t189556, NM(57), SITE(125292), t189557, uint32_t(1)); }); }); })) ? ({ const Value t189555[] = {get(get(i_84525, NM(554), SITE(125287)), NM(64), SITE(125288))}; call(G.read3_3441, undefined, t189555, uint32_t(1)); }) : null)))); })});
(void)({ const bool t189560 = true; set(i_84525, NM(860), Value(t189560), SITE(125298)); t189560; });
(void)({ const Value t189561 = level2_84527; set(i_84525, NM(422), t189561, SITE(125299)); t189561; });
(void)({ const bool t189562 = false; set(i_84525, NM(385), Value(t189562), SITE(125300)); t189562; });
Value w_84533 = get(self, NM(4), SITE(125301)); Value st4_84534 = get(self, NM(121), SITE(125302)); Value paint4_84535 = Value(function(w14159, "paint4", 2, {st4_84534, i_84525, opt_84532, f3_84529, old3_84531}, 2));
Value m0_84536 = get(i_84525, NM(235), SITE(125303)); Value g0_84537 = get(i_84525, NM(253), SITE(125304)); Value c0_84538 = get(i_84525, NM(1035), SITE(125305)); Value h0_84539 = get(i_84525, NM(444), SITE(125306));
(void)({ const Value t189566 = ({ const Value t189565 = ({ const Value t189564 = ({ const Value t189563 = null; set(i_84525, NM(444), t189563, SITE(125307)); t189563; }); set(i_84525, NM(1035), t189564, SITE(125308)); t189564; }); set(i_84525, NM(253), t189565, SITE(125309)); t189565; }); set(i_84525, NM(235), t189566, SITE(125310)); t189566; });
{ Finally fin_189567([&] {
(void)({ const Value t189568 = get(self, NM(312), SITE(125311)); ({ const Value t189569[] = {m0_84536}; invoke(t189568, NM(470), SITE(125312), t189569, uint32_t(1)); }); });
(void)({ const Value t189570 = get(self, NM(312), SITE(125313)); ({ const Value t189571[] = {g0_84537}; invoke(t189570, NM(470), SITE(125314), t189571, uint32_t(1)); }); });
(void)({ const Value t189572 = get(self, NM(312), SITE(125315)); ({ const Value t189573[] = {c0_84538}; invoke(t189572, NM(470), SITE(125316), t189573, uint32_t(1)); }); });
(void)({ const Value t189574 = get(self, NM(312), SITE(125317)); ({ const Value t189575[] = {h0_84539}; invoke(t189574, NM(470), SITE(125318), t189575, uint32_t(1)); }); });
});
try {
if (equal(get(i_84525, NM(56), SITE(125319)), TX(661))) {
{
Value c3_84558 = ({ Value t189577 = get(i_84525, NM(37), SITE(125320)); f4198(t189577, get(i_84525, NM(36), SITE(125321))); }); Value t_84559 = ({ const Value t189578 = get(self, NM(312), SITE(125322)); ({ const Value t189579[] = {Value(256.0), Value(128.0)}; invoke(t189578, NM(1321), SITE(125323), t189579, uint32_t(2)); }); });
(void)({ const Value t189580 = get(self, NM(312), SITE(125324)); ({ const Value t189581[] = {t_84559, c3_84558}; invoke(t189580, NM(161), SITE(125325), t189581, uint32_t(2)); }); });
(void)({ const Value t189582 = made(SHAPE(2025), {t_84559, listed({Value(1.0), Value(1.0), Value(1.0)}), Value((-0.8)), Value(0.8), Value(1.05), Value(1.85), Value(1.0), Value(function(w14160, "free", 0, {t_84559, self}, 2))}); set(i_84525, NM(1729), t189582, SITE(125326)); t189582; });
Value p2_84560 = ({ const Value t189583 = self; ({ const Value t189584[] = {get(i_84525, NM(83), SITE(125327)), out10_84526}; invoke(t189583, NM(173), SITE(125328), t189584, uint32_t(2)); }); });
(void)({ const Value t189585 = self; ({ const Value t189586[] = {i_84525, out10_84526, p2_84560, (less(get(i_84525, NM(84), SITE(125331)), Value(0.0), 0) ? Value(((-num(get(p2_84560, NM(1665), SITE(125329)))) - 1.3)) : add(get(p2_84560, NM(1666), SITE(125330)), Value(1.3))), get(p2_84560, NM(200), SITE(125332))}; invoke(t189585, NM(632), SITE(125333), t189586, uint32_t(5)); }); });
return undefined;
}
}
if (equal(get(i_84525, NM(56), SITE(125334)), TX(1229))) {
{
Value Q3_84561 = ({ const Value t189587 = w_84533; ({ const Value t189588[] = {get(i_84525, NM(83), SITE(125335))}; invoke(t189587, NM(116), SITE(125336), t189588, uint32_t(1)); }); }); Value z_84562 = ({ Value t189593 = ({ const Value t189589[] = {Q3_84561}; call(G.farOf_240, undefined, t189589, uint32_t(1)); }); add(t189593, ({ const Value t189590[] = {Q3_84561, Value((-1.0)), ({ const Value t189591 = get(self, NM(84), SITE(125337)); ({ const Value t189592[] = {get(i_84525, NM(83), SITE(125338)), Value((-1.0))}; invoke(t189591, NM(505), SITE(125339), t189592, uint32_t(2)); }); })}; call(G.signOff_985, undefined, t189590, uint32_t(3)); })); }); Value H7_84563 = ({ const Value t189594 = w_84533; ({ const Value t189595[] = {get(i_84525, NM(83), SITE(125340))}; invoke(t189594, NM(40), SITE(125341), t189595, uint32_t(1)); }); });
(void)({ const Value t189597 = ({ Value t189596 = made(SHAPE(2026), {get(i_84525, NM(83), SITE(125342)), z_84562, H7_84563, Value(15.0), Value(5.0), Value(256.0)}); f14159(t189596, Value(function(w14161, "", 1, {i_84525}, 2)), st4_84534, i_84525, opt_84532, f3_84529, old3_84531); }); set(i_84525, NM(1729), t189597, SITE(125343)); t189597; });
if (!truthy(get(i_84525, NM(1729), SITE(125344)))) {
return undefined;
}
Value p2_84564 = ({ const Value t189598 = self; ({ const Value t189599[] = {get(i_84525, NM(83), SITE(125345)), out10_84526}; invoke(t189598, NM(173), SITE(125346), t189599, uint32_t(2)); }); }); Value o_84565 = ({ const Value t189600 = self; ({ const Value t189601[] = {get(i_84525, NM(83), SITE(125347)), p2_84564, get(get(i_84525, NM(1729), SITE(125348)), NM(222), SITE(125349)), ({ const Value t189602[] = {Q3_84561, Value(1.0), ({ const Value t189603 = get(self, NM(84), SITE(125350)); ({ const Value t189604[] = {get(i_84525, NM(83), SITE(125351)), Value(1.0)}; invoke(t189603, NM(505), SITE(125352), t189604, uint32_t(2)); }); })}; call(G.signOff_985, undefined, t189602, uint32_t(3)); }), out10_84526}; invoke(t189600, NM(3196), SITE(125353), t189601, uint32_t(5)); }); });
if (truthy(({ const bool t189606 = !truthy(get(self, NM(325), SITE(125354))); !t189606 ? Value(t189606) : ({ const Value t189605[] = {w_84533, get(i_84525, NM(83), SITE(125355))}; call(G.at8_3285, undefined, t189605, uint32_t(2)); }); }))) {
{
(void)({ const Value t189607 = self; ({ const Value t189608[] = {i_84525, out10_84526, p2_84564, ({ Value t189609 = add(get(p2_84564, NM(1666), SITE(125356)), Value(0.25)); add(t189609, Value(Jmax(0.0, ((-num(get(get(i_84525, NM(1729), SITE(125357)), NM(222), SITE(125358)))) - 0.85)))); }), get(p2_84564, NM(200), SITE(125359)), Value(false), Value((-0.7))}; invoke(t189607, NM(632), SITE(125360), t189608, uint32_t(7)); }); });
return undefined;
}
}
(void)({ const Value t189610 = self; ({ const Value t189611[] = {i_84525, out10_84526, p2_84564, o_84565, get(p2_84564, NM(200), SITE(125361)), Value(false), Value(({ Value t189618 = ({ const Value t189612 = self; ({ const Value t189613[] = {p2_84564, add(o_84565, get(get(i_84525, NM(1729), SITE(125362)), NM(222), SITE(125363)))}; invoke(t189612, NM(2169), SITE(125364), t189613, uint32_t(2)); }); }); Value t189619 = ({ const Value t189614 = self; ({ const Value t189615[] = {p2_84564, o_84565}; invoke(t189614, NM(2169), SITE(125365), t189615, uint32_t(2)); }); }); Jmin(Jmin(Jmin(0.0, num(t189618)), num(t189619)), num(({ const Value t189616 = self; ({ const Value t189617[] = {p2_84564, add(o_84565, get(get(i_84525, NM(1729), SITE(125366)), NM(223), SITE(125367)))}; invoke(t189616, NM(2169), SITE(125368), t189617, uint32_t(2)); }); }))); }))}; invoke(t189610, NM(632), SITE(125369), t189611, uint32_t(7)); }); });
return undefined;
}
}
if (equal(get(i_84525, NM(56), SITE(125370)), TX(2412))) {
{
(void)({ const Value t189623 = ({ Value t189622 = made(SHAPE(2027), {Value((num(get(get(i_84525, NM(110), SITE(125371)), NM(77), SITE(125372))) - 58.0)), Value(26.3), ({ const Value t189620 = w_84533; ({ const Value t189621[] = {Value((num(get(get(i_84525, NM(110), SITE(125373)), NM(77), SITE(125374))) - 58.0))}; invoke(t189620, NM(40), SITE(125375), t189621, uint32_t(1)); }); }), Value(26.0), Value(3.0), Value(1024.0), Value(512.0)}); f14159(t189622, Value(function(w14163, "", 1, {i_84525}, 2)), st4_84534, i_84525, opt_84532, f3_84529, old3_84531); }); set(i_84525, NM(1729), t189623, SITE(125376)); t189623; });
if (!truthy(get(i_84525, NM(1729), SITE(125377)))) {
return undefined;
}
Value p2_84567 = ({ const Value t189624 = self; ({ const Value t189625[] = {get(i_84525, NM(83), SITE(125378)), out10_84526}; invoke(t189624, NM(173), SITE(125379), t189625, uint32_t(2)); }); });
(void)({ const Value t189626 = self; ({ const Value t189627[] = {i_84525, out10_84526, p2_84567, Value(({ Value t189628 = add(get(p2_84567, NM(1666), SITE(125380)), Value(1.4)); (num(t189628) - num(get(get(i_84525, NM(1729), SITE(125381)), NM(222), SITE(125382)))); })), ({ const Value t189629 = self; ({ const Value t189630[] = {p2_84567, Value(1.0), Value(({ Value t189631 = add(get(p2_84567, NM(1666), SITE(125383)), Value(1.4)); (num(t189631) - num(get(get(i_84525, NM(1729), SITE(125384)), NM(222), SITE(125385)))); })), get(i_84525, NM(83), SITE(125386))}; invoke(t189629, NM(1166), SITE(125387), t189630, uint32_t(4)); }); })}; invoke(t189626, NM(632), SITE(125388), t189627, uint32_t(5)); }); });
return undefined;
}
}
if ((equal(get(i_84525, NM(56), SITE(125389)), TX(1136)) || equal(get(i_84525, NM(56), SITE(125390)), TX(1163)))) {
{
bool shop2_84569 = equal(get(i_84525, NM(56), SITE(125391)), TX(1136)); Value H7_84570 = ({ const Value t189632 = w_84533; ({ const Value t189633[] = {get(i_84525, NM(553), SITE(125392))}; invoke(t189632, NM(40), SITE(125393), t189633, uint32_t(1)); }); });
(void)({ const Value t189635 = ({ Value t189634 = made(SHAPE(2028), {get(i_84525, NM(553), SITE(125394)), (shop2_84569 ? Value(25.0) : get(G.WC_1085, NM(108), SITE(125395))), H7_84570, Value(26.0), Value(3.0), Value((shop2_84569 ? 1024.0 : 512.0)), Value(512.0), Value(true), Value(true), Value(!shop2_84569)}); f14159(t189634, Value(function(w14164, "", 1, {Value(shop2_84569), i_84525, H7_84570}, 2)), st4_84534, i_84525, opt_84532, f3_84529, old3_84531); }); set(i_84525, NM(1729), t189635, SITE(125396)); t189635; });
if ((!truthy(get(i_84525, NM(1729), SITE(125397))) || !truthy(f4065(i_84525, get(i_84525, NM(56), SITE(125398)), undefined)))) {
return undefined;
}
(void)({ const Value t189637 = i_84525; Value t189636 = get(t189637, NM(929), SITE(125399)); if (!truthy(t189636)) { t189636 = ({ Value t189640 = get(i_84525, NM(553), SITE(125401)); Value t189641 = (shop2_84569 ? Value(G.SHOP2_3359) : get(G.WC_1085, NM(108), SITE(125402))); Value t189642 = listed({(shop2_84569 ? ({ const Value t189638[] = {w_84533, get(i_84525, NM(110), SITE(125403))}; call(G.doorOf_1072, undefined, t189638, uint32_t(2)); }) : Value(({ Value t189639 = get(G.WC_1085, NM(861), SITE(125404)); (num(t189639) - num(get(G.WC_1085, NM(553), SITE(125405)))); })))}); f4095(self, i_84525, out10_84526, t189640, t189641, (shop2_84569 ? 1.0 : (-1.0)), t189642, get(i_84525, NM(111), SITE(125406))); }); set(t189637, NM(929), t189636, SITE(125400)); } t189636; });
(void)f4107(self, i_84525, out10_84526, get(i_84525, NM(929), SITE(125407)));
return undefined;
}
}
if (equal(get(i_84525, NM(56), SITE(125408)), TX(662))) {
{
Value H7_84572 = ({ const Value t189643 = get(self, NM(3095), SITE(125409)); ({ const Value t189644[] = {get(i_84525, NM(1777), SITE(125410)), get(i_84525, NM(108), SITE(125411))}; invoke(t189643, NM(53), SITE(125412), t189644, uint32_t(2)); }); });
(void)({ const Value t189646 = ({ Value t189645 = made(SHAPE(2029), {get(i_84525, NM(1777), SITE(125413)), get(i_84525, NM(108), SITE(125414)), H7_84572, Value(2.2), Value((less(get(i_84525, NM(108), SITE(125415)), Value(240.0), 0) ? 1024.0 : 1536.0)), Value(((less(get(i_84525, NM(108), SITE(125417)), Value(240.0), 0) && less(get(i_84525, NM(428), SITE(125418)), Value(120.0), 0)) ? 512.0 : (less(get(i_84525, NM(108), SITE(125416)), Value(240.0), 0) ? 1024.0 : 900.0))), Value(true), listed({add(get(i_84525, NM(770), SITE(125419)), Value(0.5)), get(i_84525, NM(428), SITE(125420)), Value((less(get(i_84525, NM(108), SITE(125423)), Value(200.0), 0) ? 4.0 : (less(get(i_84525, NM(108), SITE(125422)), Value(300.0), 0) ? 2.4 : (less(get(i_84525, NM(108), SITE(125421)), Value(600.0), 0) ? 1.7 : 1.0))))}), Value(less(get(i_84525, NM(108), SITE(125424)), Value(600.0), 0))}); f14159(t189645, Value(function(w14165, "", 1, {i_84525}, 2)), st4_84534, i_84525, opt_84532, f3_84529, old3_84531); }); set(i_84525, NM(1729), t189646, SITE(125425)); t189646; });
if (!truthy(get(i_84525, NM(1729), SITE(125426)))) {
return undefined;
}
Value solid3_84573 = ({ const bool t189647 = less(get(i_84525, NM(108), SITE(125427)), Value(600.0), 0); !t189647 ? Value(t189647) : f4065(i_84525, TX(662), slope2_84528); });
(void)({ const Value t189648 = self; ({ const Value t189649[] = {i_84525, out10_84526, H7_84572, solid3_84573}; invoke(t189648, NM(3197), SITE(125428), t189649, uint32_t(4)); }); });
if (truthy(solid3_84573)) {
(void)f4107(self, i_84525, out10_84526, ({ const Value t189651 = i_84525; Value t189650 = get(t189651, NM(929), SITE(125429)); if (!truthy(t189650)) { t189650 = ({ Value t189652 = get(i_84525, NM(770), SITE(125431)); Value t189653 = Value(function(w14166, "", 0, {i_84525}, 2)); Value t189654 = Value(function(w14167, "", 3, {i_84525, self}, 2)); f4085(self, i_84525, out10_84526, t189652, t189653, t189654, Value(function(w14168, "", 1, {i_84525, H7_84572, self}, 2))); }); set(t189651, NM(929), t189650, SITE(125430)); } t189650; }));
}
return undefined;
}
}
if (equal(get(i_84525, NM(56), SITE(125432)), TX(664))) {
{
(void)({ const Value t189655 = get(self, NM(325), SITE(125433)); ({ const Value t189656[] = {self, i_84525, out10_84526, paint4_84535}; invoke(t189655, NM(359), SITE(125434), t189656, uint32_t(4)); }); });
return undefined;
}
}
if (equal(get(i_84525, NM(56), SITE(125435)), TX(1966))) {
{
Value X2_84579 = add(get(i_84525, NM(1777), SITE(125436)), Value(25.0)); Value face4_84580 = ({ const Value t189657 = get(i_84525, NM(644), SITE(125437)); truthy(t189657) ? t189657 : get(get(get(st4_84534, NM(4), SITE(125438)), NM(78), SITE(125439)), NM(3198), SITE(125440)); }); Value z_84581 = (truthy(get(i_84525, NM(644), SITE(125448))) ? get(get(i_84525, NM(644), SITE(125441)), NM(108), SITE(125442)) : (truthy(face4_84580) ? ({ const Value t189658 = face4_84580; ({ const Value t189659[] = {({ const Value t189660 = w_84533; ({ const Value t189661[] = {add(X2_84579, Value((truthy(get(i_84525, NM(97), SITE(125445))) ? (num(({ Value t189662 = element(get(i_84525, NM(97), SITE(125443)), 0.0); add(t189662, element(get(i_84525, NM(97), SITE(125444)), 1.0)); })) / 2.0) : 0.0)))}; invoke(t189660, NM(87), SITE(125446), t189661, uint32_t(1)); }); })}; invoke(t189658, NM(108), SITE(125447), t189659, uint32_t(1)); }); }) : Value(60.0))); Value H7_84582 = ({ const Value t189663 = w_84533; ({ const Value t189664[] = {X2_84579}; invoke(t189663, NM(40), SITE(125449), t189664, uint32_t(1)); }); });
(void)({ const Value t189666 = ({ Value t189665 = made(SHAPE(2030), {X2_84579, z_84581, H7_84582, Value(8.5), Value(2.2), Value(1024.0), Value(512.0), Value(!truthy(get(i_84525, NM(1824), SITE(125450)))), Value(25.2), Value(!truthy(get(i_84525, NM(644), SITE(125451)))), Value(!truthy(get(i_84525, NM(644), SITE(125452))))}); f14159(t189665, Value(function(w14169, "", 1, {face4_84580, st4_84534}, 2)), st4_84534, i_84525, opt_84532, f3_84529, old3_84531); }); set(i_84525, NM(1729), t189666, SITE(125453)); t189666; });
if (!truthy(get(i_84525, NM(1729), SITE(125454)))) {
return undefined;
}
if (truthy(get(get(i_84525, NM(1729), SITE(125455)), NM(341), SITE(125456)))) {
(void)({ const Value t189667 = get(get(i_84525, NM(1729), SITE(125457)), NM(341), SITE(125458)); set(i_84525, NM(1824), t189667, SITE(125459)); t189667; });
}
(void)({ Value t189669 = get(i_84525, NM(1729), SITE(125461)); ({ const Value t189668 = get(i_84525, NM(1824), SITE(125460)); set(t189669, NM(341), t189668, SITE(125462)); t189668; }); });
Value solid3_84583 = ({ const bool t189670 = !truthy(get(i_84525, NM(644), SITE(125463))); !t189670 ? Value(t189670) : f4065(i_84525, TX(1966), slope2_84528); });
if ((!truthy(solid3_84583) && !truthy(get(i_84525, NM(644), SITE(125464))))) {
{
(void)({ const Value t189671 = get(i_84525, NM(1729), SITE(125465)); invoke(t189671, NM(470), SITE(125466), nullptr, uint32_t(0)); });
(void)({ const Value t189672 = null; set(i_84525, NM(1729), t189672, SITE(125467)); t189672; });
(void)({ const bool t189673 = true; set(i_84525, NM(1734), Value(t189673), SITE(125468)); t189673; });
return undefined;
}
}
(void)({ const Value t189674 = self; ({ const Value t189675[] = {i_84525, out10_84526, solid3_84583}; invoke(t189674, NM(1380), SITE(125469), t189675, uint32_t(3)); }); });
if (truthy(solid3_84583)) {
{
(void)({ const Value t189677 = i_84525; Value t189676 = get(t189677, NM(929), SITE(125470)); if (!truthy(t189676)) { t189676 = ({ Value t189678 = Value(function(w14170, "", 1, {i_84525}, 2)); Value t189679 = Value(function(w14171, "", 1, {}, 2)); f4085(self, i_84525, out10_84526, Value(50.0), t189678, t189679, Value(function(w14172, "", 1, {w_84533, X2_84579, H7_84582}, 2))); }); set(t189677, NM(929), t189676, SITE(125471)); } t189676; });
if (truthy(get(i_84525, NM(97), SITE(125472)))) {
(void)({ Value t189681 = get(i_84525, NM(929), SITE(125474)); ({ const Value t189680 = get(i_84525, NM(97), SITE(125473)); set(t189681, NM(97), t189680, SITE(125475)); t189680; }); });
}
(void)f4107(self, i_84525, out10_84526, get(i_84525, NM(929), SITE(125476)));
if (!truthy(get(i_84525, NM(444), SITE(125477)))) {
{
(void)({ const Value t189682 = get(self, NM(312), SITE(125478)); ({ const Value t189683[] = {get(i_84525, NM(235), SITE(125479))}; invoke(t189682, NM(470), SITE(125480), t189683, uint32_t(1)); }); });
(void)({ const Value t189684 = get(self, NM(312), SITE(125481)); ({ const Value t189685[] = {get(i_84525, NM(1035), SITE(125482))}; invoke(t189684, NM(470), SITE(125483), t189685, uint32_t(1)); }); });
(void)({ const Value t189686 = get(i_84525, NM(1729), SITE(125484)); invoke(t189686, NM(470), SITE(125485), nullptr, uint32_t(0)); });
(void)({ const Value t189689 = ({ const Value t189688 = ({ const Value t189687 = null; set(i_84525, NM(1729), t189687, SITE(125486)); t189687; }); set(i_84525, NM(1035), t189688, SITE(125487)); t189688; }); set(i_84525, NM(235), t189689, SITE(125488)); t189689; });
(void)({ const bool t189690 = true; set(i_84525, NM(1734), Value(t189690), SITE(125489)); t189690; });
}
}
}
}
return undefined;
}
}
if (equal(get(i_84525, NM(56), SITE(125490)), TX(3634))) {
{
Value X2_84588 = add(get(i_84525, NM(1777), SITE(125491)), Value(25.0)); Value G16_84589 = get(i_84525, NM(425), SITE(125492));
(void)({ const Value t189694 = ({ Value t189693 = made(SHAPE(2031), {X2_84588, Value(47.0), ({ const Value t189691 = w_84533; ({ const Value t189692[] = {X2_84588}; invoke(t189691, NM(40), SITE(125493), t189692, uint32_t(1)); }); }), Value(2.0), Value(2048.0), Value(256.0), listed({Value((52.0 + (num(G16_84589) * 1.2))), Value(4.7), Value(17.0)})}); f14159(t189693, Value(function(w14173, "", 1, {st4_84534}, 2)), st4_84534, i_84525, opt_84532, f3_84529, old3_84531); }); set(i_84525, NM(1729), t189694, SITE(125494)); t189694; });
if (truthy(get(i_84525, NM(1729), SITE(125495)))) {
(void)({ const Value t189695 = self; ({ const Value t189696[] = {i_84525, out10_84526}; invoke(t189695, NM(3199), SITE(125496), t189696, uint32_t(2)); }); });
}
return undefined;
}
}
if (truthy(({ const bool t189700 = (equal(get(i_84525, NM(56), SITE(125497)), TX(8811)) && !truthy(get(i_84525, NM(3195), SITE(125498)))); !t189700 ? Value(t189700) : ({ const Value t189699 = get(get(i_84525, NM(554), SITE(125499)), NM(1384), SITE(125500)); truthy(t189699) ? t189699 : ({ const Value t189697 = G.LIVE3_3343; ({ const Value t189698[] = {get(get(i_84525, NM(554), SITE(125501)), NM(64), SITE(125502))}; invoke(t189697, NM(57), SITE(125503), t189698, uint32_t(1)); }); }); }); }))) {
{
Value q3_84591 = get(i_84525, NM(554), SITE(125504)); Value p2_84592 = ({ const Value t189701 = self; ({ const Value t189702[] = {get(i_84525, NM(83), SITE(125505)), out10_84526}; invoke(t189701, NM(173), SITE(125506), t189702, uint32_t(2)); }); }); Value edge5_84593 = (less(get(i_84525, NM(84), SITE(125509)), Value(0.0), 0) ? get(p2_84592, NM(1665), SITE(125507)) : get(p2_84592, NM(1666), SITE(125508))); Value z0_84594 = (less(get(i_84525, NM(84), SITE(125511)), Value(0.0), 0) ? add(Value(30.0), get(p2_84592, NM(1665), SITE(125510))) : Value(35.6)); double lat2_84595 = ({ Value t189706 = get(i_84525, NM(84), SITE(125512)); (num(t189706) * num(add(edge5_84593, (truthy(get(q3_84591, NM(1384), SITE(125519))) ? get(q3_84591, NM(854), SITE(125513)) : Value(({ double t189705 = (truthy(({ const Value t189703 = get(self, NM(84), SITE(125514)); ({ const Value t189704[] = {get(i_84525, NM(83), SITE(125515)), get(i_84525, NM(84), SITE(125516))}; invoke(t189703, NM(505), SITE(125517), t189704, uint32_t(2)); }); })) ? 4.4 : 3.5); Jmax(t189705, (num(get(q3_84591, NM(108), SITE(125518))) - num(z0_84594))); })))))); }); Value z_84596 = ({ const Value t189707 = self; ({ const Value t189708[] = {p2_84592, Value(lat2_84595)}; invoke(t189707, NM(3098), SITE(125520), t189708, uint32_t(2)); }); }); Value feet3_84597 = Value(array()); Value h4_84598 = ({ const Value t189709 = self; ({ const Value t189710[] = {p2_84592, get(i_84525, NM(84), SITE(125521)), Value(std::fabs(lat2_84595)), get(i_84525, NM(83), SITE(125522))}; invoke(t189709, NM(1166), SITE(125523), t189710, uint32_t(4)); }); });
if ((less(h4_84598, Value((num(get(p2_84592, NM(200), SITE(125524))) - 200.0)), 0) || (less(get(i_84525, NM(84), SITE(125525)), Value(0.0), 0) && !equal(({ const Value t189711 = self; ({ const Value t189712[] = {get(i_84525, NM(83), SITE(125526)), z_84596, h4_84598}; invoke(t189711, NM(1472), SITE(125527), t189712, uint32_t(3)); }); }), null)))) {
{
(void)({ const bool t189713 = true; set(i_84525, NM(1734), Value(t189713), SITE(125528)); t189713; });
return undefined;
}
}
{ double k_84599 = (-G.FEET_3344);
for (; ({ double t189715 = k_84599; (t189715 <= G.FEET_3344); }); (k_84599 = (k_84599 + 1.0))) {
{
Value X_84600 = ({ Value t189717 = get(i_84525, NM(83), SITE(125529)); add(t189717, Value(({ double t189716 = k_84599; (t189716 * G.STEP10_3345); }))); }); Value P14_84601 = ({ const Value t189718 = self; ({ const Value t189719[] = {X_84600, out10_84526}; invoke(t189718, NM(173), SITE(125530), t189719, uint32_t(2)); }); }); Value e_84602 = (less(get(i_84525, NM(84), SITE(125533)), Value(0.0), 0) ? get(P14_84601, NM(1665), SITE(125531)) : get(P14_84601, NM(1666), SITE(125532)));
{ double j_84603 = (-G.ROWS6_3346);
for (; ({ double t189721 = j_84603; (t189721 <= G.ROWS6_3346); }); (j_84603 = (j_84603 + 1.0))) {
{
double o_84604 = ({ Value t189723 = get(i_84525, NM(84), SITE(125534)); (num(t189723) * (lat2_84595 + ({ double t189722 = j_84603; (t189722 * G.APART2_3347); }))); });
(void)({ const Value t189724 = feet3_84597; ({ const Value t189725[] = {(less(Value(o_84604), add(e_84602, Value(0.3)), 0) ? get(P14_84601, NM(200), SITE(125535)) : ({ const Value t189726 = self; ({ const Value t189727[] = {P14_84601, get(i_84525, NM(84), SITE(125536)), Value(o_84604), X_84600}; invoke(t189726, NM(1166), SITE(125537), t189727, uint32_t(4)); }); }))}; invoke(t189724, NM(2), SITE(125538), t189725, uint32_t(1)); }); });
}
} }
}
} }
if (!truthy(get(q3_84591, NM(1384), SITE(125539)))) {
{
double N8_84605 = ((2.0 * G.ROWS6_3346) + 1.0);
{ double k_84606 = (G.FEET_3344 - 7.0);
for (; ({ double t189729 = k_84606; (t189729 < (G.FEET_3344 + 7.0)); }); (k_84606 = (k_84606 + 1.0))) {
{ double j_84607 = 1.0;
for (; (j_84607 < (N8_84605 - 2.0)); (j_84607 = (j_84607 + 1.0))) {
{
double a2_84608 = ({ double t189731 = (k_84606 * N8_84605); (t189731 + j_84607); }); Value l_84609 = listed({Value(a2_84608), Value((a2_84608 + 1.0)), Value((a2_84608 + N8_84605)), Value(((a2_84608 + N8_84605) + 1.0))}); Value hs_84610 = ({ const Value t189732 = l_84609; ({ const Value t189733[] = {Value(function(w14174, "", 1, {feet3_84597}, 2))}; invoke(t189732, NM(16), SITE(125540), t189733, uint32_t(1)); }); });
if ((({ Value t189738 = ({ const Value t189734 = global(NM(14), SITE(125541)); ({ Arr* t189735 = array(1); spread(t189735, hs_84610); const Value t189735r = invoke(t189734, NM(288), SITE(125542), t189735->a, uint32_t(t189735->n)); keep(t189735); t189735r; }); }); (num(t189738) - num(({ const Value t189736 = global(NM(14), SITE(125543)); ({ Arr* t189737 = array(1); spread(t189737, hs_84610); const Value t189737r = invoke(t189736, NM(287), SITE(125544), t189737->a, uint32_t(t189737->n)); keep(t189737); t189737r; }); }))); }) > 4.0)) {
{
(void)({ const bool t189739 = true; set(i_84525, NM(1734), Value(t189739), SITE(125545)); t189739; });
return undefined;
}
}
Value X_84611 = ({ Value t189742 = get(i_84525, NM(83), SITE(125546)); add(t189742, Value(({ double t189741 = (({ double t189740 = k_84606; (t189740 - G.FEET_3344); }) + 0.5); (t189741 * G.STEP10_3345); }))); }); Value P14_84612 = ({ const Value t189743 = self; ({ const Value t189744[] = {X_84611, out10_84526}; invoke(t189743, NM(173), SITE(125547), t189744, uint32_t(2)); }); }); double o_84613 = ({ Value t189747 = get(i_84525, NM(84), SITE(125548)); (num(t189747) * (lat2_84595 + ({ double t189746 = (({ double t189745 = j_84607; (t189745 - G.ROWS6_3346); }) + 0.5); (t189746 * G.APART2_3347); }))); });
if (less(Value(o_84613), add((less(get(i_84525, NM(84), SITE(125551)), Value(0.0), 0) ? get(P14_84612, NM(1665), SITE(125549)) : get(P14_84612, NM(1666), SITE(125550))), Value(0.4)), 0)) {
continue;
}
double d_84614 = ({ double t189753 = (num(({ Value t189750 = ({ Value t189749 = ({ Value t189748 = element(hs_84610, 0.0); add(t189748, element(hs_84610, 1.0)); }); add(t189749, element(hs_84610, 2.0)); }); add(t189750, element(hs_84610, 3.0)); })) / 4.0); (t189753 - num(({ const Value t189751 = self; ({ const Value t189752[] = {P14_84612, get(i_84525, NM(84), SITE(125552)), Value(o_84613), X_84611}; invoke(t189751, NM(1166), SITE(125553), t189752, uint32_t(4)); }); }))); });
if ((d_84614 > 0.0)) {
for (Walk t189754(l_84609); t189754.next();) { Value m4_84616 = t189754.now();
(void)({ const Value t189755 = feet3_84597; const Value t189756 = m4_84616; const Value t189757 = element(t189755, t189756); const double t189758 = (num(t189757) - (d_84614 + 0.04)); put(t189755, t189756, Value(t189758)); t189758; });
}
}
}
} }
} }
}
}
(void)({ const Value t189759 = made(SHAPE(2032), {get(q3_84591, NM(77), SITE(125554)), get(q3_84591, NM(108), SITE(125555)), get(q3_84591, NM(110), SITE(125556)), get(q3_84591, NM(64), SITE(125557)), get(i_84525, NM(84), SITE(125558)), Value(lat2_84595), feet3_84597, get(q3_84591, NM(1384), SITE(125559))}); set(i_84525, NM(790), t189759, SITE(125560)); t189759; });
return undefined;
}
}
Value P05_84547 = ({ Value t189761; t189761 = ({ const Value t189762 = get(get(w_84533, NM(78), SITE(125561)), NM(3117), SITE(125562)); if (t189762.none()) goto L189760; element(t189762, get(get(i_84525, NM(554), SITE(125563)), NM(64), SITE(125564))); }); L189760: t189761; });
if (truthy(({ const Value t189764 = P05_84547; !truthy(t189764) ? t189764 : Value(({ Value t189763 = get(i_84525, NM(394), SITE(125565)); equal(t189763, ({ 0.0; undefined; })); })); }))) {
(void)({ const Value t189767 = ({ Obj* t189765 = object(2); copyInto(t189765, get(i_84525, NM(554), SITE(125566))); t189765->put(NM(108), ({ const Value t189766[] = {get(i_84525, NM(554), SITE(125567)), get(self, NM(3095), SITE(125568))}; call(P05_84547, undefined, t189766, uint32_t(2)); })); Value{t189765}; }); set(i_84525, NM(554), t189767, SITE(125569)); t189767; });
}
Value q2_84548 = get(i_84525, NM(554), SITE(125570)); Value hut8_84549 = ({ const Value t189774 = ({ const bool t189770 = (equal(get(i_84525, NM(56), SITE(125571)), TX(8811)) && !truthy(get(i_84525, NM(3195), SITE(125572)))); !t189770 ? Value(t189770) : ({ const Value t189768 = G.HUTS_3215; ({ const Value t189769[] = {get(q2_84548, NM(64), SITE(125573))}; invoke(t189768, NM(57), SITE(125574), t189769, uint32_t(1)); }); }); }); !truthy(t189774) ? t189774 : Value(!truthy(({ const bool t189773 = less(get(q2_84548, NM(108), SITE(125575)), Value(60.0), 0); !t189773 ? Value(t189773) : ({ const Value t189771 = get(out10_84526, NM(74), SITE(125576)); ({ const Value t189772[] = {Value(function(w14175, "", 1, {i_84525}, 2))}; invoke(t189771, NM(55), SITE(125577), t189772, uint32_t(1)); }); }); }))); }); Value H6_84550 = ({ const Value t189775 = get(self, NM(3095), SITE(125578)); ({ const Value t189776[] = {get(q2_84548, NM(77), SITE(125579)), get(q2_84548, NM(108), SITE(125580))}; invoke(t189775, NM(53), SITE(125581), t189776, uint32_t(2)); }); }); Value ground5_84551 = (less(get(q2_84548, NM(108), SITE(125584)), Value(53.0), 0) ? ({ const Value t189777 = w_84533; ({ const Value t189778[] = {get(q2_84548, NM(77), SITE(125582))}; invoke(t189777, NM(40), SITE(125583), t189778, uint32_t(1)); }); }) : H6_84550);
(void)({ const Value t189782 = ({ const bool t189781 = equal(get(i_84525, NM(56), SITE(125585)), TX(8811)); t189781 ? Value(t189781) : ({ const Value t189779 = G.LEVEL5_3587; ({ const Value t189780[] = {get(q2_84548, NM(85), SITE(125586))}; invoke(t189779, NM(57), SITE(125587), t189780, uint32_t(1)); }); }); }); set(i_84525, NM(637), t189782, SITE(125588)); t189782; });
Value Q2_84552 = (truthy(({ const Value t189784 = get(i_84525, NM(637), SITE(125589)); !truthy(t189784) ? t189784 : Value(less(get(q2_84548, NM(108), SITE(125590)), Value(53.0), 0)); })) ? ({ Obj* t189783 = object(2); copyInto(t189783, q2_84548); t189783->put(NM(108), Value(53.0)); Value{t189783}; }) : q2_84548); bool sight_84553 = equal(get(i_84525, NM(56), SITE(125591)), TX(4192)); double m3_84554 = Jmax((sight_84553 ? 2.4 : 5.0), (((17.0 * 30.0) / num(get(q2_84548, NM(108), SITE(125592)))) * 1.25));
(void)({ const Value t189801 = ({ Value t189800 = made(SHAPE(2033), {get(q2_84548, NM(77), SITE(125593)), get(Q2_84552, NM(108), SITE(125594)), (truthy(({ Value t189788; t189788 = ({ const Value t189789 = get(get(get(get(self, NM(121), SITE(125597)), NM(4), SITE(125598)), NM(78), SITE(125599)), NM(1425), SITE(125600)); if (t189789.none()) goto L189787; ({ const Value t189790[] = {get(q2_84548, NM(85), SITE(125601))}; invoke(t189789, NM(57), SITE(125602), t189790, uint32_t(1)); }); }); L189787: t189788; })) ? ({ const Value t189785 = w_84533; ({ const Value t189786[] = {get(q2_84548, NM(77), SITE(125595))}; invoke(t189785, NM(40), SITE(125596), t189786, uint32_t(1)); }); }) : ground5_84551), Value(m3_84554), Value((sight_84553 ? ({ double t189791 = G.SHARP3_3569; (t189791 / Jmax(200.0, num(get(q2_84548, NM(108), SITE(125603))))); }) : 0.0)), Value(3.0), Value(!truthy(({ const Value t189792 = G.ALONG_3584; ({ const Value t189793[] = {get(q2_84548, NM(85), SITE(125604))}; invoke(t189792, NM(57), SITE(125605), t189793, uint32_t(1)); }); }))), Value((truthy(({ const Value t189794 = G.ALONG_3584; ({ const Value t189795[] = {get(q2_84548, NM(85), SITE(125606))}; invoke(t189794, NM(57), SITE(125607), t189795, uint32_t(1)); }); })) ? 1536.0 : 512.0)), ({ const Value t189799 = hut8_84549; truthy(t189799) ? t189799 : Value(((sight_84553 && !truthy(({ const Value t189796 = G.ALONG_3584; ({ const Value t189797[] = {get(q2_84548, NM(85), SITE(125608))}; invoke(t189796, NM(57), SITE(125609), t189797, uint32_t(1)); }); }))) && !truthy(get(({ const Value t189798[] = {get(q2_84548, NM(85), SITE(125610))}; call(G.hintOf_3442, undefined, t189798, uint32_t(1)); }), NM(637), SITE(125611))))); })}); f14159(t189800, Value(function(w14176, "", 1, {i_84525, Value(sight_84553), q2_84548, ground5_84551, Q2_84552}, 2)), st4_84534, i_84525, opt_84532, f3_84529, old3_84531); }); set(i_84525, NM(1729), t189801, SITE(125612)); t189801; });
if (!truthy(get(i_84525, NM(1729), SITE(125613)))) {
return undefined;
}
if (truthy(({ const Value t189805 = ({ const Value t189804 = ({ const bool t189802 = sight_84553; t189802 ? Value(t189802) : hut8_84549; }); !truthy(t189804) ? t189804 : ({ const Value t189803 = get(get(i_84525, NM(1729), SITE(125614)), NM(1727), SITE(125615)); truthy(t189803) ? t189803 : get(i_84525, NM(381), SITE(125616)); }); }); !truthy(t189805) ? t189805 : f4065(i_84525, (truthy(hut8_84549) ? get(q2_84548, NM(64), SITE(125617)) : get(q2_84548, NM(85), SITE(125618))), undefined); }))) {
{
Value lake4_84619 = (less(get(q2_84548, NM(108), SITE(125622)), Value(53.0), 3) ? ({ const Value t189806 = self; ({ const Value t189807[] = {get(q2_84548, NM(77), SITE(125619)), get(q2_84548, NM(108), SITE(125620)), H6_84550}; invoke(t189806, NM(1472), SITE(125621), t189807, uint32_t(3)); }); }) : null); bool wet7_84620 = !equal(lake4_84619, null); Value isle_84621 = ({ const bool t189809 = (wet7_84620 && sight_84553); !t189809 ? Value(t189809) : get(({ const Value t189808[] = {get(q2_84548, NM(85), SITE(125623))}; call(G.hintOf_3442, undefined, t189808, uint32_t(1)); }), NM(1732), SITE(125624)); });
if ((wet7_84620 && less(get(i_84525, NM(84), SITE(125625)), Value(0.0), 1))) {
{
(void)({ const Value t189810 = get(i_84525, NM(1729), SITE(125626)); invoke(t189810, NM(470), SITE(125627), nullptr, uint32_t(0)); });
(void)({ const Value t189811 = null; set(i_84525, NM(1729), t189811, SITE(125628)); t189811; });
(void)({ const bool t189812 = true; set(i_84525, NM(1734), Value(t189812), SITE(125629)); t189812; });
return undefined;
}
}
(void)({ const Value t189814 = i_84525; Value t189813 = get(t189814, NM(929), SITE(125630)); if (!truthy(t189813)) { t189813 = ({ Value t189817 = ({ const Value t189815 = self; ({ const Value t189816[] = {get(i_84525, NM(83), SITE(125632)), out10_84526}; invoke(t189815, NM(173), SITE(125633), t189816, uint32_t(2)); }); }); Value t189818 = (truthy(hut8_84549) ? get(q2_84548, NM(64), SITE(125634)) : get(q2_84548, NM(85), SITE(125635))); f4070(self, i_84525, out10_84526, t189817, t189818, (truthy(isle_84621) ? add(lake4_84619, Value(0.7)) : (wet7_84620 ? H6_84550 : ({ 0.0; undefined; })))); }); set(t189814, NM(929), t189813, SITE(125631)); } t189813; });
(void)({ const Value t189819 = isle_84621; set(get(i_84525, NM(929), SITE(125636)), NM(1732), t189819, SITE(125637)); t189819; });
(void)f4107(self, i_84525, out10_84526, get(i_84525, NM(929), SITE(125638)));
return undefined;
}
}
Value c2_84555 = get(i_84525, NM(1729), SITE(125639)); Value p_84556 = ({ const Value t189820 = self; ({ const Value t189821[] = {get(i_84525, NM(83), SITE(125640)), out10_84526}; invoke(t189820, NM(173), SITE(125641), t189821, uint32_t(2)); }); }); double half5_84557 = ({ double t189822 = (-num(get(c2_84555, NM(222), SITE(125642)))); Jmax(t189822, num(get(c2_84555, NM(223), SITE(125643)))); });
if (({ Value t189823 = get(i_84525, NM(394), SITE(125644)); equal(t189823, ({ 0.0; undefined; })); })) {
{
Value street9_84622 = ({ const bool t189826 = less(get(q2_84548, NM(108), SITE(125645)), Value(60.0), 0); !t189826 ? Value(t189826) : ({ const Value t189824 = get(out10_84526, NM(74), SITE(125646)); ({ const Value t189825[] = {Value(function(w14177, "", 1, {i_84525}, 2))}; invoke(t189824, NM(55), SITE(125647), t189825, uint32_t(1)); }); }); }); Value z0_84623 = (less(get(i_84525, NM(84), SITE(125649)), Value(0.0), 0) ? add(Value(30.0), get(p_84556, NM(1665), SITE(125648))) : Value(35.6)); double off3_84624 = ({ double t189827 = Jmax(2.0, (num(get(q2_84548, NM(108), SITE(125650))) - num(z0_84623))); (t189827 * (truthy(street9_84622) ? 0.42 : 1.0)); });
Value lat2_84625 = (less(get(i_84525, NM(84), SITE(125653)), Value(0.0), 0) ? Value(((-num(get(p_84556, NM(1665), SITE(125651)))) - off3_84624)) : add(get(p_84556, NM(1666), SITE(125652)), Value(off3_84624)));
Value edge5_84626 = (less(get(i_84525, NM(84), SITE(125656)), Value(0.0), 0) ? get(p_84556, NM(1665), SITE(125654)) : get(p_84556, NM(1666), SITE(125655))); bool wet7_84627 = (!equal(({ const Value t189828 = self; ({ const Value t189829[] = {get(q2_84548, NM(77), SITE(125657)), get(q2_84548, NM(108), SITE(125658)), H6_84550}; invoke(t189828, NM(1472), SITE(125659), t189829, uint32_t(3)); }); }), null) && less(get(q2_84548, NM(108), SITE(125660)), Value(53.0), 3)); Value need3_84628 = ({ Value t189833 = add(edge5_84626, (truthy(get(i_84525, NM(3195), SITE(125666))) ? add(get(G.BAY_972, NM(299), SITE(125661)), Value(0.7)) : Value((truthy(({ const bool t189832 = !sight_84553; !t189832 ? Value(t189832) : ({ const Value t189830 = get(self, NM(84), SITE(125662)); ({ const Value t189831[] = {get(i_84525, NM(83), SITE(125663)), get(i_84525, NM(84), SITE(125664))}; invoke(t189830, NM(505), SITE(125665), t189831, uint32_t(2)); }); }); })) ? 4.0 : 2.6)))); add(t189833, Value(Jmin(Jmax(num((less(get(i_84525, NM(84), SITE(125669)), Value(0.0), 0) ? get(c2_84555, NM(223), SITE(125667)) : Value((-num(get(c2_84555, NM(222), SITE(125668))))))), Jmin(half5_84557, 60.0)), 150.0))); });
if (less(Value(std::fabs(num(lat2_84625))), need3_84628, 0)) {
(void)(lat2_84625 = Value((num(get(i_84525, NM(84), SITE(125670))) * num(need3_84628))));
}
if ((wet7_84627 && less(get(i_84525, NM(84), SITE(125671)), Value(0.0), 1))) {
{
(void)({ const Value t189834 = get(i_84525, NM(1729), SITE(125672)); invoke(t189834, NM(470), SITE(125673), nullptr, uint32_t(0)); });
(void)({ const Value t189835 = null; set(i_84525, NM(1729), t189835, SITE(125674)); t189835; });
(void)({ const bool t189836 = true; set(i_84525, NM(1734), Value(t189836), SITE(125675)); t189836; });
return undefined;
}
}
Value z_84629 = ({ const Value t189837 = self; ({ const Value t189838[] = {p_84556, lat2_84625}; invoke(t189837, NM(3098), SITE(125676), t189838, uint32_t(2)); }); }); Value h4_84630 = ({ const Value t189839 = self; ({ const Value t189840[] = {p_84556, get(i_84525, NM(84), SITE(125677)), Value(std::fabs(num(lat2_84625))), get(i_84525, NM(83), SITE(125678))}; invoke(t189839, NM(1166), SITE(125679), t189840, uint32_t(4)); }); });
if ((less(get(i_84525, NM(84), SITE(125680)), Value(0.0), 0) && less(h4_84630, Value((num(get(p_84556, NM(200), SITE(125681))) - 200.0)), 0))) {
{
(void)({ const Value t189841 = get(i_84525, NM(1729), SITE(125682)); invoke(t189841, NM(470), SITE(125683), nullptr, uint32_t(0)); });
(void)({ const Value t189842 = null; set(i_84525, NM(1729), t189842, SITE(125684)); t189842; });
(void)({ const bool t189843 = true; set(i_84525, NM(1734), Value(t189843), SITE(125685)); t189843; });
return undefined;
}
}
(void)({ const Value t189844 = lat2_84625; set(i_84525, NM(394), t189844, SITE(125686)); t189844; });
Value W8_84631 = (less(get(i_84525, NM(84), SITE(125689)), Value(0.0), 0) ? ({ const Value t189845 = self; ({ const Value t189846[] = {get(i_84525, NM(83), SITE(125687)), z_84629, h4_84630}; invoke(t189845, NM(1472), SITE(125688), t189846, uint32_t(3)); }); }) : null);
(void)({ const Value t189848 = (wet7_84627 ? H6_84550 : Value(Jmax(num(h4_84630), num(({ const Value t189847 = W8_84631; !t189847.none() ? t189847 : Value((-1000000000.0)); }))))); set(i_84525, NM(188), t189848, SITE(125690)); t189848; });
(void)({ const bool t189849 = (wet7_84627 || !equal(W8_84631, null)); set(i_84525, NM(1429), Value(t189849), SITE(125691)); t189849; });
if (equal(get(q2_84548, NM(64), SITE(125692)), TX(1807))) {
{
(void)({ const double t189850 = 0.0; set(i_84525, NM(131), Value(t189850), SITE(125693)); t189850; });
for (Walk t189851(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t189851.next();) { Value u_84633 = t189851.now();
(void)({ const double t189857 = ({ Value t189856 = get(i_84525, NM(131), SITE(125694)); Jmin(num(t189856), (({ Value t189855 = ({ const Value t189852 = self; ({ const Value t189853[] = {p_84556, get(i_84525, NM(84), SITE(125695)), Value(({ Value t189854 = add(edge5_84626, Value(0.1)); Jmax(num(t189854), std::fabs(num(add(lat2_84625, u_84633)))); })), get(i_84525, NM(83), SITE(125696))}; invoke(t189852, NM(1166), SITE(125697), t189853, uint32_t(4)); }); }); (num(t189855) - num(get(i_84525, NM(188), SITE(125698)))); }) - 0.2)); }); set(i_84525, NM(131), Value(t189857), SITE(125699)); t189857; });
}
}
} else {
if (((!wet7_84627 && equal(W8_84631, null)) && (({ Value t189858 = get(c2_84555, NM(223), SITE(125700)); (num(t189858) - num(get(c2_84555, NM(222), SITE(125701)))); }) > 6.0))) {
{
Value low9_84634 = get(i_84525, NM(188), SITE(125702)); Value high4_84635 = get(i_84525, NM(188), SITE(125703));
for (Walk t189859(listed({Value((num(get(c2_84555, NM(222), SITE(125704))) * 0.9)), Value((num(get(c2_84555, NM(222), SITE(125705))) * 0.5)), Value((num(get(c2_84555, NM(223), SITE(125706))) * 0.5)), Value((num(get(c2_84555, NM(223), SITE(125707))) * 0.9))})); t189859.next();) { Value u_84636 = t189859.now();
{
Value o_84637 = add(lat2_84625, u_84636);
if (({ double t189860 = (num(o_84637) * num(get(i_84525, NM(84), SITE(125708)))); less(Value(t189860), add(edge5_84626, Value(1.0)), 0); })) {
continue;
}
Value h5_84638 = ({ const Value t189861 = self; ({ const Value t189862[] = {p_84556, get(i_84525, NM(84), SITE(125709)), Value(std::fabs(num(o_84637))), get(i_84525, NM(83), SITE(125710))}; invoke(t189861, NM(1166), SITE(125711), t189862, uint32_t(4)); }); });
(void)(low9_84634 = Value(Jmin(num(low9_84634), num(h5_84638))));
(void)(high4_84635 = Value(Jmax(num(high4_84635), num(h5_84638))));
}
}
if ((((sight_84553 && (half5_84557 < 45.0)) && (({ Value t189863 = high4_84635; (num(t189863) - num(low9_84634)); }) > 0.7)) && (({ Value t189864 = high4_84635; (num(t189864) - num(low9_84634)); }) < 7.0))) {
{
(void)({ const double t189865 = (num(high4_84635) - 0.3); set(i_84525, NM(188), Value(t189865), SITE(125712)); t189865; });
(void)({ const Value t189866 = low9_84634; set(i_84525, NM(739), t189866, SITE(125713)); t189866; });
}
} else {
(void)({ const double t189867 = 1.0; set(i_84525, NM(3200), Value(t189867), SITE(125714)); t189867; });
}
}
} else {
if (((!wet7_84627 && equal(W8_84631, null)) && (({ Value t189868 = get(c2_84555, NM(223), SITE(125715)); (num(t189868) - num(get(c2_84555, NM(222), SITE(125716)))); }) > 1.6))) {
(void)({ const double t189869 = 1.0; set(i_84525, NM(3200), Value(t189869), SITE(125717)); t189869; });
}
}
}
if (truthy(({ const Value t189871 = ({ const Value t189870 = get(i_84525, NM(3200), SITE(125718)); !truthy(t189870) ? t189870 : Value(!sight_84553); }); !truthy(t189871) ? t189871 : Value(!equal(get(q2_84548, NM(64), SITE(125719)), TX(1807))); }))) {
{ Value u_84639 = get(c2_84555, NM(222), SITE(125720)); Value was_84640 = null;
for (; ({ Value t189873 = u_84639; less(t189873, get(c2_84555, NM(223), SITE(125721)), 2); }); (void)(u_84639 = add(u_84639, Value(2.0)))) {
{
Value o_84641 = ({ Value t189874 = lat2_84625; add(t189874, u_84639); });
if (({ double t189875 = (num(o_84641) * num(get(i_84525, NM(84), SITE(125722)))); less(Value(t189875), add(edge5_84626, Value(1.0)), 0); })) {
continue;
}
Value h5_84642 = ({ const Value t189876 = self; ({ const Value t189877[] = {p_84556, get(i_84525, NM(84), SITE(125723)), Value(std::fabs(num(o_84641))), get(i_84525, NM(83), SITE(125724))}; invoke(t189876, NM(1166), SITE(125725), t189877, uint32_t(4)); }); });
if ((!equal(was_84640, null) && (std::fabs((num(h5_84642) - num(was_84640))) > 2.0))) {
{
(void)({ const Value t189878 = get(i_84525, NM(1729), SITE(125726)); invoke(t189878, NM(470), SITE(125727), nullptr, uint32_t(0)); });
(void)({ const Value t189879 = null; set(i_84525, NM(1729), t189879, SITE(125728)); t189879; });
(void)({ const bool t189880 = true; set(i_84525, NM(1734), Value(t189880), SITE(125729)); t189880; });
return undefined;
}
}
(void)(was_84640 = h5_84642);
}
} }
}
}
}
if (truthy(({ const Value t189886 = ({ const Value t189881 = G.ALONG_3584; ({ const Value t189882[] = {get(q2_84548, NM(85), SITE(125730))}; invoke(t189881, NM(57), SITE(125731), t189882, uint32_t(1)); }); }); truthy(t189886) ? t189886 : Value((sight_84553 && ({ Value t189885 = (less(get(i_84525, NM(84), SITE(125735)), Value(0.0), 0) ? get(c2_84555, NM(223), SITE(125732)) : Value(({ double t189883 = (-num(get(c2_84555, NM(222), SITE(125733)))); Jmax(t189883, num(get(c2_84555, NM(223), SITE(125734)))); }))); less(t189885, Value((({ double t189884 = std::fabs(num(get(i_84525, NM(394), SITE(125736)))); (t189884 - num((less(get(i_84525, NM(84), SITE(125739)), Value(0.0), 0) ? get(p_84556, NM(1665), SITE(125737)) : get(p_84556, NM(1666), SITE(125738))))); }) - 1.0)), 1); }))); }))) {
{
if (truthy(({ const Value t189889 = ({ const Value t189887 = G.ALONG_3584; ({ const Value t189888[] = {get(q2_84548, NM(85), SITE(125740))}; invoke(t189887, NM(57), SITE(125741), t189888, uint32_t(1)); }); }); truthy(t189889) ? t189889 : get(i_84525, NM(1429), SITE(125742)); }))) {
(void)({ const Value t189890 = self; ({ const Value t189891[] = {i_84525, out10_84526}; invoke(t189890, NM(366), SITE(125743), t189891, uint32_t(2)); }); });
} else {
(void)({ const Value t189892 = self; ({ const Value t189893[] = {i_84525, out10_84526, ground5_84551}; invoke(t189892, NM(2316), SITE(125744), t189893, uint32_t(3)); }); });
}
(void)({ const bool t189894 = true; set(i_84525, NM(151), Value(t189894), SITE(125745)); t189894; });
(void)({ const Value t189895 = ({ 0.0; undefined; }); set(i_84525, NM(739), t189895, SITE(125746)); t189895; });
}
} else {
if (truthy(get(i_84525, NM(3200), SITE(125747)))) {
(void)({ const Value t189896 = self; ({ const Value t189897[] = {i_84525, out10_84526, p_84556, ground5_84551, Value((less(get(i_84525, NM(84), SITE(125748)), Value(0.0), 1) && !truthy(get(get(i_84525, NM(1729), SITE(125749)), NM(37), SITE(125750)))))}; invoke(t189896, NM(3200), SITE(125751), t189897, uint32_t(5)); }); });
} else {
(void)({ const Value t189898 = self; ({ const Value t189899[] = {i_84525, out10_84526, p_84556, get(i_84525, NM(394), SITE(125752)), Value(({ Value t189901 = get(i_84525, NM(188), SITE(125753)); (num(t189901) - (truthy(({ const bool t189900 = sight_84553; !t189900 ? Value(t189900) : get(i_84525, NM(637), SITE(125754)); })) ? 0.25 : 0.0)); })), Value((less(get(i_84525, NM(84), SITE(125755)), Value(0.0), 1) && !truthy(get(get(i_84525, NM(1729), SITE(125756)), NM(37), SITE(125757))))), get(i_84525, NM(131), SITE(125758))}; invoke(t189898, NM(632), SITE(125759), t189899, uint32_t(7)); }); });
}
}
if (({ Value t189902 = get(i_84525, NM(739), SITE(125760)); !equal(t189902, ({ 0.0; undefined; })); })) {
(void)({ const Value t189903 = self; ({ const Value t189904[] = {i_84525, out10_84526}; invoke(t189903, NM(3201), SITE(125761), t189904, uint32_t(2)); }); });
}
if (truthy(({ Value t189906; t189906 = ({ const Value t189908 = ({ const Value t189907 = get(i_84525, NM(1729), SITE(125762)); if (t189907.none()) goto L189905; get(t189907, NM(1669), SITE(125763)); }); if (t189908.none()) goto L189905; lengthOf(t189908, SITE(125764)); }); L189905: t189906; }))) {
{
Value c3_84643 = get(i_84525, NM(1729), SITE(125765)); bool flip4_84644 = (less(get(i_84525, NM(84), SITE(125766)), Value(0.0), 1) && !truthy(get(c3_84643, NM(37), SITE(125767)))); Value l0_84645 = ({ const Value t189909[] = {p_84556, get(i_84525, NM(394), SITE(125768))}; call(G.bow2_3193, undefined, t189909, uint32_t(2)); });
(void)({ const Value t189911 = ({ const Value t189910[] = {get(c3_84643, NM(1669), SITE(125769)), Value(function(w14178, "", 2, {i_84525, out10_84526, Value(flip4_84644), c3_84643, p_84556, l0_84645, self}, 2))}; call(G.vents_3220, undefined, t189910, uint32_t(2)); }); set(i_84525, NM(1669), t189911, SITE(125770)); t189911; });
}
}
if (!sight_84553) {
(void)({ const bool t189912 = true; set(i_84525, NM(2101), Value(t189912), SITE(125771)); t189912; });
}
}
 catch (Thrown& t189576) { (void)t189576; Value e_84650 = t189576.v;
(void)({ const bool t189913 = !truthy(get(i_84525, NM(235), SITE(125772))); set(i_84525, NM(1734), Value(t189913), SITE(125773)); t189913; });
if (!truthy(get(self, NM(2340), SITE(125774)))) {
(void)({ const Value t189914 = construct(global(NM(454), SITE(125775)), nullptr, uint32_t(0)); set(self, NM(2340), t189914, SITE(125776)); t189914; });
}
Value n3_84651 = ({ const Value t189922 = ({ const Value t189921 = ({ Value t189916; t189916 = ({ const Value t189917 = get(i_84525, NM(554), SITE(125777)); if (t189917.none()) goto L189915; get(t189917, NM(85), SITE(125778)); }); L189915: t189916; }); truthy(t189921) ? t189921 : ({ Value t189919; t189919 = ({ const Value t189920 = get(i_84525, NM(554), SITE(125779)); if (t189920.none()) goto L189918; get(t189920, NM(64), SITE(125780)); }); L189918: t189919; }); }); truthy(t189922) ? t189922 : get(i_84525, NM(56), SITE(125781)); });
if (!truthy(({ const Value t189923 = get(self, NM(2340), SITE(125782)); ({ const Value t189924[] = {n3_84651}; invoke(t189923, NM(57), SITE(125783), t189924, uint32_t(1)); }); }))) {
{
(void)({ const Value t189925 = get(self, NM(2340), SITE(125784)); ({ const Value t189926[] = {n3_84651}; invoke(t189925, NM(232), SITE(125785), t189926, uint32_t(1)); }); });
(void)({ const Value t189927 = global(NM(2281), SITE(125786)); ({ const Value t189928[] = {TX(8813), n3_84651, get(e_84650, NM(2597), SITE(125787))}; invoke(t189927, NM(36), SITE(125788), t189928, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// ashore 111783
Value w14179(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_84652 = c[0]; Value w2_84653 = c[1]; 
if ((!truthy(({ Value t190019; t190019 = ({ const Value t190021 = ({ const Value t190020 = get(get(get(self, NM(4), SITE(125901)), NM(78), SITE(125902)), NM(1361), SITE(125903)); if (t190020.none()) goto L190018; element(t190020, get(g_84652, NM(85), SITE(125904))); }); if (t190021.none()) goto L190018; get(t190021, NM(302), SITE(125905)); }); L190018: t190019; })) || less(get(g_84652, NM(108), SITE(125906)), Value(70.0), 2))) {
return get(g_84652, NM(108), SITE(125907));
}
const Value t190024 = listOf(({ const Value t190022 = w2_84653; ({ const Value t190023[] = {get(g_84652, NM(77), SITE(125908))}; invoke(t190022, NM(400), SITE(125909), t190023, uint32_t(1)); }); })); Value a2_84654 = element(t190024, 0.0); Value b_84655 = element(t190024, 1.0); Value R3_84656 = get(get(get(self, NM(4), SITE(125910)), NM(78), SITE(125911)), NM(392), SITE(125912)); Value q2_84657 = ({ const Value t190025 = get(element(R3_84656, a2_84654), NM(421), SITE(125913)); truthy(t190025) ? t190025 : get(element(R3_84656, b_84655), NM(421), SITE(125914)); });
if ((!truthy(q2_84657) || ({ Value t190028 = ({ const Value t190026 = get(self, NM(3095), SITE(125915)); ({ const Value t190027[] = {get(g_84652, NM(77), SITE(125916)), get(g_84652, NM(108), SITE(125917))}; invoke(t190026, NM(53), SITE(125918), t190027, uint32_t(2)); }); }); less(t190028, add(get(q2_84657, NM(422), SITE(125919)), Value(0.3)), 3); }))) {
return get(g_84652, NM(108), SITE(125920));
}
Value z_84658 = add(({ const Value t190029[] = {w2_84653, get(g_84652, NM(77), SITE(125921))}; call(G.far2_477, undefined, t190029, uint32_t(2)); }), Value(24.0));
return (less(z_84658, Value(200.0), 0) ? Value(0.0) : z_84658);
}
// function 111901
Value w14199(const Call& c) { (void)c;   const Value r0_84839 = c.fn->held_()[0];   
return r0_84839;
}
// function 112648
Value w14287(const Call& c) { (void)c;     Value __85346 = c[0]; Value i_85347 = c[1]; 
return Value(double(i32(num(i_85347)) & i32(1.0)));
}
// back 115830
Value w14466(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85840 = c[0]; 
(void)({ const Value t193687[] = {P14_85840, ({ const Value t193688[] = {G.TROL_3697}; call(G.shell2_3633, undefined, t193688, uint32_t(1)); }), Value(function(w14467, "", 0, {P14_85840}, 2))}; call(G.inside9_3635, undefined, t193687, uint32_t(3)); });
for (Walk t193689(listed({Value((-74.0)), Value(0.0), Value(74.0)})); t193689.next();) { Value x_85841 = t193689.now();
(void)({ const Value t193690[] = {P14_85840, ({ const Value t193691[] = {Value((num(x_85841) - 32.0)), Value(146.0), add(x_85841, Value(32.0)), Value(248.0), Value(10.0)}; call(G.bx_3628, undefined, t193691, uint32_t(5)); }), Value(146.0), Value(248.0), Value(2.6)}; call(G.one6_3671, undefined, t193690, uint32_t(5)); });
}
for (Walk t193692(listed({Value((-74.0)), Value(0.0), Value(74.0)})); t193692.next();) { Value x_85842 = t193692.now();
(void)({ const Value t193693 = P14_85840; ({ const Value t193694[] = {({ const Value t193695[] = {Value((num(x_85842) - 34.6)), Value(143.4), add(x_85842, Value(34.6)), Value(250.6), Value(11.0)}; call(G.bx_3628, undefined, t193695, uint32_t(5)); }), Value(1.6), TX(2562), Value(0.8)}; invoke(t193693, NM(183), SITE(128075), t193694, uint32_t(4)); }); });
}
(void)({ const Value t193696[] = {P14_85840, ({ const Value t193697[] = {Value((-106.0)), Value(146.0), Value(106.0), Value(248.0)}; call(G.bx_3628, undefined, t193697, uint32_t(4)); }), Value(function(w14468, "", 0, {P14_85840}, 2))}; call(G.inside9_3635, undefined, t193696, uint32_t(3)); });
for (Walk t193698(listed({Value((-95.0)), Value((-57.0)), Value((-19.0)), Value(19.0), Value(57.0), Value(95.0)})); t193698.next();) { Value x_85844 = t193698.now();
(void)({ const Value t193699 = P14_85840; ({ const Value t193700[] = {({ const Value t193701[] = {Value((num(x_85844) - 16.0)), Value(52.0), add(x_85844, Value(16.0)), Value(90.0), Value(2.0)}; call(G.bx_3628, undefined, t193701, uint32_t(5)); }), Value(0.9), TX(2562), Value(0.6)}; invoke(t193699, NM(183), SITE(128076), t193700, uint32_t(4)); }); });
}
(void)f4564(P14_85840, TX(46), Value(100.0), 122.0, 6.4, TX(1423), undefined);
(void)f4564(P14_85840, TX(1857), Value(84.0), 122.0, 5.0, TX(1423), undefined);
(void)({ const Value t193702 = P14_85840; ({ const Value t193703[] = {TX(2524), ({ const Value t193704[] = {Value(70.0), Value(122.0), Value(4.0)}; call(G.ov_3629, undefined, t193704, uint32_t(3)); })}; invoke(t193702, NM(257), SITE(128077), t193703, uint32_t(2)); }); });
(void)({ const Value t193705 = P14_85840; ({ const Value t193706[] = {Value(0.0), Value(122.0), Value(30.5), Value(15.0)}; invoke(t193705, NM(573), SITE(128078), t193706, uint32_t(4)); }); });
(void)({ const Value t193707 = P14_85840; ({ const Value t193708[] = {({ const Value t193709[] = {Value((-114.0)), Value(40.0), Value(114.0), Value(50.0), Value(2.0)}; call(G.bx_3628, undefined, t193709, uint32_t(5)); }), TX(2510)}; invoke(t193707, NM(181), SITE(128079), t193708, uint32_t(2)); }); });
(void)({ const Value t193710 = P14_85840; ({ const Value t193711[] = {TX(1421), ({ const Value t193712[] = {Value((-14.0)), Value(254.0), Value(14.0), Value(257.0), Value(1.0)}; call(G.bx_3628, undefined, t193712, uint32_t(5)); })}; invoke(t193710, NM(257), SITE(128080), t193711, uint32_t(2)); }); });
return undefined;
}
// back 118118
Value w14625(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86275 = c[0]; 
(void)({ const Value t196204[] = {P14_86275, TX(46), ({ const Value t196205[] = {Value(28.0), Value(58.0), Value(45.0), Value(65.0), Value(3.0)}; call(G.bx_3628, undefined, t196205, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196204, uint32_t(3)); });
(void)({ const Value t196206[] = {P14_86275, TX(1857), ({ const Value t196207[] = {Value(20.0), Value(58.0), Value(26.0), Value(65.0), Value(2.6)}; call(G.bx_3628, undefined, t196207, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196206, uint32_t(3)); });
(void)({ const Value t196208 = P14_86275; ({ const Value t196209[] = {({ const Value t196210[] = {Value((-16.0)), Value(50.0), Value(16.0), Value(76.0), Value(3.0)}; call(G.bx_3628, undefined, t196210, uint32_t(5)); }), Value(0.6), TX(2505), Value(0.7)}; invoke(t196208, NM(183), SITE(128885), t196209, uint32_t(4)); }); });
(void)({ const Value t196211 = P14_86275; ({ const Value t196212[] = {({ const Value t196213[] = {Value((-9.0)), Value(60.0), Value(9.0), Value(66.0), Value(1.0)}; call(G.bx_3628, undefined, t196213, uint32_t(5)); }), TX(2562), Value(0.8)}; invoke(t196211, NM(181), SITE(128886), t196212, uint32_t(3)); }); });
return undefined;
}
// nose 118124
Value w14626(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86276 = c[0]; 
(void)({ const Value t196214 = P14_86276; ({ const Value t196215[] = {({ const Value t196216[] = {({ const Value t196217[] = {listed({Value(42.0), Value(34.0)}), listed({Value(48.0), Value(37.0), Value(5.0)}), listed({Value(50.0), Value(56.0), Value(8.0)}), listed({Value(46.0), Value(84.0), Value(6.0)}), listed({Value(0.0), Value(87.0)})}; call(G.sec_3631, undefined, t196217, uint32_t(5)); })}; call(G.shell2_3633, undefined, t196216, uint32_t(1)); }), TX(1424), Value(0.34)}; invoke(t196214, NM(181), SITE(128887), t196215, uint32_t(3)); }); });
(void)({ const Value t196218 = P14_86276; ({ const Value t196219[] = {TX(9120), Value(3.6), TX(2549), Value(1.0)}; invoke(t196218, NM(1805), SITE(128888), t196219, uint32_t(4)); }); });
(void)({ const Value t196220[] = {P14_86276, Value(30.0), Value(12.0)}; call(G.tyre_3729, undefined, t196220, uint32_t(3)); });
Value f3_86277 = ({ const Value t196221[] = {listed({Value((-13.0)), Value(58.0), Value(5.0)}), listed({Value(13.0), Value(58.0), Value(5.0)}), listed({Value(17.0), Value(84.0), Value(8.0)}), listed({Value(12.0), Value(104.0), Value(6.0)}), listed({Value((-12.0)), Value(104.0), Value(6.0)}), listed({Value((-17.0)), Value(84.0), Value(8.0)})}; call(G.pp_3627, undefined, t196221, uint32_t(6)); });
(void)({ const Value t196222 = P14_86276; ({ const Value t196223[] = {f3_86277, TX(1446)}; invoke(t196222, NM(181), SITE(128889), t196223, uint32_t(2)); }); });
(void)({ const Value t196224 = P14_86276; ({ const Value t196225[] = {f3_86277, Value(58.0), Value(104.0), listed({listed({Value(0.0), G.SH_3636, Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.26)})})}; invoke(t196224, NM(236), SITE(128890), t196225, uint32_t(4)); }); });
(void)({ const Value t196226 = P14_86276; ({ const Value t196227[] = {f3_86277, Value(0.6), TX(2505), Value(0.7)}; invoke(t196226, NM(183), SITE(128891), t196227, uint32_t(4)); }); });
(void)({ const Value t196228 = P14_86276; ({ const Value t196229[] = {({ const Value t196230[] = {Value(0.0), Value(82.0), Value(9.0), Value(6.0)}; call(G.ov_3629, undefined, t196230, uint32_t(4)); }), TX(1424)}; invoke(t196228, NM(181), SITE(128892), t196229, uint32_t(2)); }); });
(void)({ const Value t196231 = P14_86276; ({ const Value t196232[] = {TX(180), ({ const Value t196233[] = {Value(1.0), Value(78.0), Value(8.0), Value(86.0), Value(3.0)}; call(G.bx_3628, undefined, t196233, uint32_t(5)); })}; invoke(t196231, NM(257), SITE(128893), t196232, uint32_t(2)); }); });
(void)({ const Value t196234 = P14_86276; ({ const Value t196235[] = {TX(1857), ({ const Value t196236[] = {Value(19.0), Value(74.0), Value(3.4), Value(2.6)}; call(G.ov_3629, undefined, t196236, uint32_t(4)); })}; invoke(t196234, NM(257), SITE(128894), t196235, uint32_t(2)); }); });
(void)({ const Value t196237 = P14_86276; ({ const Value t196238[] = {TX(9121), Value(3.0), TX(2510), Value(1.0)}; invoke(t196237, NM(183), SITE(128895), t196238, uint32_t(4)); }); });
if (!truthy(get(get(P14_86276, NM(112), SITE(128896)), NM(540), SITE(128897)))) {
{
(void)({ const Value t196239 = P14_86276; ({ const Value t196240[] = {TX(9122), Value(8.4), listed({Value(92.0), Value(124.0), Value(122.0)}), Value(1.0)}; invoke(t196239, NM(1805), SITE(128898), t196240, uint32_t(4)); }); });
(void)({ const Value t196241 = P14_86276; ({ const Value t196242[] = {({ const Value t196243[] = {Value(28.0), Value(106.0), Value(4.4)}; call(G.ov_3629, undefined, t196243, uint32_t(3)); }), listed({Value(150.0), Value(108.0), Value(84.0)})}; invoke(t196241, NM(96), SITE(128899), t196242, uint32_t(2)); }); });
}
}
return undefined;
}
// bonnet 119244
Value w14722(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86511 = c[0]; 
Value d_86512 = ({ const Value t197654[] = {TX(9311)}; call(G.s_3757, undefined, t197654, uint32_t(1)); });
(void)({ const Value t197655 = P14_86511; ({ const Value t197656[] = {d_86512}; invoke(t197655, NM(181), SITE(129337), t197656, uint32_t(1)); }); });
(void)({ const Value t197657 = P14_86511; ({ const Value t197658[] = {d_86512, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.52)})})}; invoke(t197657, NM(236), SITE(129338), t197658, uint32_t(4)); }); });
(void)({ const Value t197659 = P14_86511; ({ const Value t197660[] = {({ const Value t197661[] = {TX(9312)}; call(G.s_3757, undefined, t197661, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t197659, NM(183), SITE(129339), t197660, uint32_t(4)); }); });
(void)({ const Value t197662 = P14_86511; ({ const Value t197663[] = {({ const Value t197664[] = {TX(9313)}; call(G.s_3757, undefined, t197664, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t197662, NM(183), SITE(129340), t197663, uint32_t(4)); }); });
return undefined;
}
// rim2 121165
Value w14802(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87068 = c[0]; Value r_87069 = c[1]; Value w_87070 = c[2]; Value col_87071 = c[3]; Value t201585 = c[4]; if (t201585.undef()) t201585 = Value(1.0); Value a2_87072 = t201585; 
Value e_87073 = ({ const Value t201586[] = {Value(0.0), Value(0.0), r_87069}; call(G.ov2_3786, undefined, t201586, uint32_t(3)); });
(void)({ const Value t201587 = P14_87068; ({ const Value t201588[] = {e_87073, w_87070, col_87071, Value(1.0)}; invoke(t201587, NM(183), SITE(130693), t201588, uint32_t(4)); }); });
(void)({ const Value t201589 = P14_87068; ({ const Value t201590[] = {e_87073, Value((num(w_87070) * 0.5)), TX(1575), Value((0.035 * num(a2_87072)))}; invoke(t201589, NM(183), SITE(130694), t201590, uint32_t(4)); }); });
(void)({ const Value t201591 = P14_87068; ({ const Value t201592[] = {glue({TX(1643), ({ const Value t201593[] = {Value(((-num(r_87069)) * 0.94))}; call(G.R_3778, undefined, t201593, uint32_t(1)); }), TX(1), ({ const Value t201594[] = {Value((num(r_87069) * 0.42))}; call(G.R_3778, undefined, t201594, uint32_t(1)); }), TX(10057), Value((num(r_87069) * 1.03)), TX(1), Value((num(r_87069) * 1.03)), TX(6699), ({ const Value t201595[] = {Value((num(r_87069) * 0.94))}; call(G.R_3778, undefined, t201595, uint32_t(1)); }), TX(1), ({ const Value t201596[] = {Value((num(r_87069) * 0.42))}; call(G.R_3778, undefined, t201596, uint32_t(1)); })}), Value((num(w_87070) * 0.22)), TX(1575), Value((0.2 * num(a2_87072)))}; invoke(t201591, NM(183), SITE(130695), t201592, uint32_t(4)); }); });
(void)({ const Value t201597 = P14_87068; ({ const Value t201598[] = {({ const Value t201599[] = {Value(0.0), Value(0.0), Value((num(r_87069) - (num(w_87070) / 2.0)))}; call(G.ov2_3786, undefined, t201599, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.55)}; invoke(t201597, NM(183), SITE(130696), t201598, uint32_t(4)); }); });
(void)({ const Value t201600 = P14_87068; ({ const Value t201601[] = {({ const Value t201602[] = {Value(0.0), Value(0.0), add(r_87069, Value((num(w_87070) / 2.0)))}; call(G.ov2_3786, undefined, t201602, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.55)}; invoke(t201600, NM(183), SITE(130697), t201601, uint32_t(4)); }); });
return undefined;
}
// front 121376
Value w14820(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87177 = c[0]; 
(void)({ const Value t201947 = P14_87177; ({ const Value t201948[] = {({ const Value t201949[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(14.0)}; call(G.box6_3787, undefined, t201949, uint32_t(4)); }), TX(1424)}; invoke(t201947, NM(181), SITE(130830), t201948, uint32_t(2)); }); });
(void)({ const Value t201950 = P14_87177; ({ const Value t201951[] = {Value(70.4), Value(30.4), Value(21.5)}; invoke(t201950, NM(539), SITE(130831), t201951, uint32_t(3)); }); });
(void)({ const Value t201952[] = {P14_87177, ({ const Value t201953[] = {G.E41f_3812}; call(G.half2_3782, undefined, t201953, uint32_t(1)); }), Value(164.7), Value(16.0), Value(147.2), Value(98.0)}; call(G.paint2_3789, undefined, t201952, uint32_t(6)); });
(void)({ const Value t201954[] = {P14_87177, ({ const Value t201955[] = {TX(10113)}; call(G.half2_3782, undefined, t201955, uint32_t(1)); }), ({ const Value t201956[] = {TX(10114)}; call(G.half2_3782, undefined, t201956, uint32_t(1)); }), Value(101.0), Value(134.0)}; call(G.pane5_3791, undefined, t201954, uint32_t(5)); });
(void)({ const Value t201957 = P14_87177; ({ const Value t201958[] = {({ const Value t201959[] = {TX(10115)}; call(G.shut_3784, undefined, t201959, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.65)}; invoke(t201957, NM(96), SITE(130832), t201958, uint32_t(3)); }); });
(void)({ const Value t201960 = P14_87177; ({ const Value t201961[] = {({ const Value t201962[] = {TX(10116)}; call(G.run4_3785, undefined, t201962, uint32_t(1)); }), Value(0.5), listed({Value(146.0), Value(34.0), Value(30.0)}), Value(0.5)}; invoke(t201960, NM(1805), SITE(130833), t201961, uint32_t(4)); }); });
(void)({ const Value t201963 = P14_87177; ({ const Value t201964[] = {({ const Value t201965[] = {Value((-10.0)), Value(124.6), Value(20.0), Value(6.2), Value(2.0)}; call(G.box6_3787, undefined, t201965, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t201963, NM(181), SITE(130834), t201964, uint32_t(3)); }); });
(void)({ const Value t201966 = P14_87177; ({ const Value t201967[] = {({ const Value t201968[] = {TX(10117)}; call(G.half2_3782, undefined, t201968, uint32_t(1)); }), Value(101.0), Value(106.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(50.0), Value(55.0), Value(59.0)}), Value(0.1)})})}; invoke(t201966, NM(236), SITE(130835), t201967, uint32_t(4)); }); });
(void)({ const Value t201969 = P14_87177; ({ const Value t201970[] = {({ const Value t201971[] = {TX(10118)}; call(G.run4_3785, undefined, t201971, uint32_t(1)); }), Value(1.1), TX(1424), Value(1.0)}; invoke(t201969, NM(183), SITE(130836), t201970, uint32_t(4)); }); });
(void)({ const Value t201972 = P14_87177; ({ const Value t201973[] = {({ const Value t201974[] = {TX(10119)}; call(G.run4_3785, undefined, t201974, uint32_t(1)); }), Value(1.1), TX(1424), Value(1.0)}; invoke(t201972, NM(183), SITE(130837), t201973, uint32_t(4)); }); });
(void)({ const Value t201975 = P14_87177; ({ const Value t201976[] = {({ const Value t201977[] = {TX(10120)}; call(G.run4_3785, undefined, t201977, uint32_t(1)); }), Value(0.8), TX(1424), Value(0.9)}; invoke(t201975, NM(183), SITE(130838), t201976, uint32_t(4)); }); });
(void)({ const Value t201978 = P14_87177; ({ const Value t201979[] = {({ const Value t201980[] = {TX(10121)}; call(G.run4_3785, undefined, t201980, uint32_t(1)); }), Value(0.8), TX(1424), Value(0.9)}; invoke(t201978, NM(183), SITE(130839), t201979, uint32_t(4)); }); });
(void)({ const Value t201981 = P14_87177; ({ const Value t201982[] = {({ const Value t201983[] = {TX(10122)}; call(G.half2_3782, undefined, t201983, uint32_t(1)); }), Value(66.0), Value(98.0), listed({listed({Value(0.0), TX(1355), Value(0.26)}), listed({Value(0.25), TX(1355), Value(0.34)}), listed({Value(0.6), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1416), Value(0.12)})})}; invoke(t201981, NM(236), SITE(130840), t201982, uint32_t(4)); }); });
(void)({ const Value t201984 = P14_87177; ({ const Value t201985[] = {({ const Value t201986[] = {TX(10123)}; call(G.arch2_3783, undefined, t201986, uint32_t(1)); }), Value(0.6), TX(2505), Value(0.85)}; invoke(t201984, NM(183), SITE(130841), t201985, uint32_t(4)); }); });
(void)({ const Value t201987 = P14_87177; ({ const Value t201988[] = {({ const Value t201989[] = {TX(10124)}; call(G.run4_3785, undefined, t201989, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.6)}; invoke(t201987, NM(1805), SITE(130842), t201988, uint32_t(4)); }); });
for (Walk t201990(listed({Value((-1.0)), Value(1.0)})); t201990.next();) { Value s2_87179 = t201990.now();
{
Value q2_87180 = ({ const Value t201991[] = {glue({Value((num(s2_87179) * 8.0)), TX(10125), Value((num(s2_87179) * 8.4)), TX(10126), Value((num(s2_87179) * 9.6)), TX(10127), Value((num(s2_87179) * 13.0)), TX(10128), Value((num(s2_87179) * 17.0)), TX(10129), Value((num(s2_87179) * 21.0)), TX(10130)})}; call(G.shut_3784, undefined, t201991, uint32_t(1)); });
(void)({ const Value t201992 = P14_87177; ({ const Value t201993[] = {q2_87180, Value(({ double t201994 = (num(s2_87179) * 8.0); Jmin(t201994, (num(s2_87179) * 21.0)); })), Value(({ double t201995 = (num(s2_87179) * 8.0); Jmax(t201995, (num(s2_87179) * 21.0)); })), (less(s2_87179, Value(0.0), 1) ? listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.22), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.0)})}) : listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.78), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1416), Value(0.4)})}))}; invoke(t201992, NM(1804), SITE(130843), t201993, uint32_t(4)); }); });
}
}
(void)({ const Value t201996 = P14_87177; ({ const Value t201997[] = {({ const Value t201998[] = {Value(62.8), Value(68.0), Value(11.6), Value(13.0)}; call(G.ov2_3786, undefined, t201998, uint32_t(4)); }), Value(55.0), Value(81.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(0.5), TX(1416), Value(0.15)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; invoke(t201996, NM(1806), SITE(130844), t201997, uint32_t(4)); }); });
(void)({ const Value t201999 = P14_87177; ({ const Value t202000[] = {({ const Value t202001[] = {Value(62.8), Value(68.0), Value(10.0), Value(11.4)}; call(G.ov2_3786, undefined, t202001, uint32_t(4)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t201999, NM(96), SITE(130845), t202000, uint32_t(2)); }); });
(void)({ const Value t202002 = P14_87177; ({ const Value t202003[] = {({ const Value t202004[] = {Value(62.8), Value(68.0), Value(9.3), Value(10.7)}; call(G.ov2_3786, undefined, t202004, uint32_t(4)); }), listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t202002, NM(96), SITE(130846), t202003, uint32_t(2)); }); });
(void)({ const Value t202005 = P14_87177; ({ const Value t202006[] = {({ const Value t202007[] = {Value(62.8), Value(68.0), Value(9.3), Value(10.7)}; call(G.ov2_3786, undefined, t202007, uint32_t(4)); }), Value(57.0), Value(79.0), listed({listed({Value(0.0), TX(1575), Value(0.3)}), listed({Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t202005, NM(1806), SITE(130847), t202006, uint32_t(4)); }); });
(void)({ const Value t202008 = P14_87177; ({ const Value t202009[] = {TX(1857), ({ const Value t202010[] = {TX(10131)}; call(G.shut_3784, undefined, t202010, uint32_t(1)); }), listed({Value(176.0), Value(116.0), Value(58.0)})}; invoke(t202008, NM(257), SITE(130848), t202009, uint32_t(3)); }); });
(void)({ const Value t202011 = P14_87177; ({ const Value t202012[] = {({ const Value t202013[] = {Value(62.8), Value(66.4), Value(7.2), Value(7.8)}; call(G.ov2_3786, undefined, t202013, uint32_t(4)); }), listed({Value(62.0), Value(68.0), Value(72.0)})}; invoke(t202011, NM(96), SITE(130849), t202012, uint32_t(2)); }); });
(void)({ const Value t202014 = P14_87177; ({ const Value t202015[] = {TX(180), ({ const Value t202016[] = {Value(62.8), Value(66.4), Value(6.0)}; call(G.ov2_3786, undefined, t202016, uint32_t(3)); }), listed({Value(176.0), Value(183.0), Value(187.0)})}; invoke(t202014, NM(257), SITE(130850), t202015, uint32_t(3)); }); });
(void)({ const Value t202017 = P14_87177; ({ const Value t202018[] = {TX(8818), TX(10132), listed({Value(226.0), Value(230.0), Value(231.0)})}; invoke(t202017, NM(257), SITE(130851), t202018, uint32_t(3)); }); });
(void)({ const Value t202019 = P14_87177; ({ const Value t202020[] = {({ const Value t202021[] = {Value(62.8), Value(66.4), Value(6.0)}; call(G.ov2_3786, undefined, t202021, uint32_t(3)); }), Value(60.0), Value(73.0), listed({listed({Value(0.0), TX(1575), Value(0.25)}), listed({Value(0.6), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t202019, NM(1806), SITE(130852), t202020, uint32_t(4)); }); });
(void)({ const Value t202022 = P14_87177; ({ const Value t202023[] = {({ const Value t202024[] = {Value(62.8), Value(67.6), Value(1.9)}; call(G.ov2_3786, undefined, t202024, uint32_t(3)); }), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.8)}; invoke(t202022, NM(96), SITE(130853), t202023, uint32_t(3)); }); });
(void)({ const Value t202025 = P14_87177; ({ const Value t202026[] = {({ const Value t202027[] = {Value(71.8), Value(52.6), Value(6.4), Value(8.2)}; call(G.ov2_3786, undefined, t202027, uint32_t(4)); }), Value(44.0), Value(61.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.4)})})}; invoke(t202025, NM(1806), SITE(130854), t202026, uint32_t(4)); }); });
(void)({ const Value t202028 = P14_87177; ({ const Value t202029[] = {({ const Value t202030[] = {Value(71.8), Value(53.0), Value(4.7), Value(6.2)}; call(G.ov2_3786, undefined, t202030, uint32_t(4)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t202028, NM(96), SITE(130855), t202029, uint32_t(2)); }); });
(void)({ const Value t202031 = P14_87177; ({ const Value t202032[] = {TX(8818), ({ const Value t202033[] = {Value(71.8), Value(53.0), Value(4.1), Value(5.6)}; call(G.ov2_3786, undefined, t202033, uint32_t(4)); }), listed({Value(168.0), Value(175.0), Value(179.0)})}; invoke(t202031, NM(257), SITE(130856), t202032, uint32_t(3)); }); });
(void)({ const Value t202034 = P14_87177; ({ const Value t202035[] = {({ const Value t202036[] = {Value(71.8), Value(53.0), Value(4.1), Value(5.6)}; call(G.ov2_3786, undefined, t202036, uint32_t(4)); }), Value(47.0), Value(59.0), listed({listed({Value(0.0), TX(1575), Value(0.35)}), listed({Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.5)})})}; invoke(t202034, NM(1806), SITE(130857), t202035, uint32_t(4)); }); });
(void)({ const Value t202037 = P14_87177; ({ const Value t202038[] = {({ const Value t202039[] = {Value(71.8), Value(51.8), Value(2.6), Value(3.2)}; call(G.ov2_3786, undefined, t202039, uint32_t(4)); }), Value(0.4), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.8)}; invoke(t202037, NM(1805), SITE(130858), t202038, uint32_t(4)); }); });
(void)({ const Value t202040 = P14_87177; ({ const Value t202041[] = {({ const Value t202042[] = {TX(10133)}; call(G.half2_3782, undefined, t202042, uint32_t(1)); }), Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(1416), Value(0.0)}), listed({Value(0.6), TX(1416), Value(0.1)}), listed({Value(0.9), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.28)})})}; invoke(t202040, NM(236), SITE(130859), t202041, uint32_t(4)); }); });
(void)({ const Value t202043 = P14_87177; ({ const Value t202044[] = {({ const Value t202045[] = {TX(10134)}; call(G.arch2_3783, undefined, t202045, uint32_t(1)); }), Value(0.5), TX(1355), Value(0.35)}; invoke(t202043, NM(183), SITE(130860), t202044, uint32_t(4)); }); });
(void)({ const Value t202046 = P14_87177; ({ const Value t202047[] = {({ const Value t202048[] = {TX(10135)}; call(G.shut_3784, undefined, t202048, uint32_t(1)); }), TX(1423)}; invoke(t202046, NM(96), SITE(130861), t202047, uint32_t(2)); }); });
(void)({ const Value t202049 = P14_87177; ({ const Value t202050[] = {({ const Value t202051[] = {TX(10135)}; call(G.shut_3784, undefined, t202051, uint32_t(1)); }), Value(55.0), Value(59.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(81.0)}), Value(0.8)}), listed({Value(0.5), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.7)})})}; invoke(t202049, NM(1806), SITE(130862), t202050, uint32_t(4)); }); });
(void)({ const Value t202052 = P14_87177; ({ const Value t202053[] = {({ const Value t202054[] = {TX(10135)}; call(G.shut_3784, undefined, t202054, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.6)}; invoke(t202052, NM(1805), SITE(130863), t202053, uint32_t(4)); }); });
(void)({ const Value t202055 = P14_87177; ({ const Value t202056[] = {({ const Value t202057[] = {TX(10136)}; call(G.half2_3782, undefined, t202057, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t202055, NM(181), SITE(130864), t202056, uint32_t(2)); }); });
(void)({ const Value t202058 = P14_87177; ({ const Value t202059[] = {({ const Value t202060[] = {TX(10136)}; call(G.half2_3782, undefined, t202060, uint32_t(1)); }), Value(0.6), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t202058, NM(183), SITE(130865), t202059, uint32_t(4)); }); });
(void)({ const Value t202061 = P14_87177; ({ const Value t202062[] = {({ const Value t202063[] = {TX(10137)}; call(G.half2_3782, undefined, t202063, uint32_t(1)); }), TX(1424)}; invoke(t202061, NM(181), SITE(130866), t202062, uint32_t(2)); }); });
(void)({ const Value t202064 = P14_87177; ({ const Value t202065[] = {({ const Value t202066[] = {TX(10138)}; call(G.arch2_3783, undefined, t202066, uint32_t(1)); }), Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.9)}; invoke(t202064, NM(183), SITE(130867), t202065, uint32_t(4)); }); });
(void)({ const Value t202067 = P14_87177; ({ const Value t202068[] = {({ const Value t202069[] = {TX(10139)}; call(G.half2_3782, undefined, t202069, uint32_t(1)); }), Value(37.0), Value(45.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t202067, NM(236), SITE(130868), t202068, uint32_t(4)); }); });
(void)({ const Value t202070 = P14_87177; ({ const Value t202071[] = {({ const Value t202072[] = {TX(10140)}; call(G.run4_3785, undefined, t202072, uint32_t(1)); }), Value(0.5), TX(1355), Value(0.4)}; invoke(t202070, NM(1805), SITE(130869), t202071, uint32_t(4)); }); });
Value M7_87178 = ({ const Value t202073[] = {TX(10141)}; call(G.half2_3782, undefined, t202073, uint32_t(1)); });
(void)({ const Value t202074 = P14_87177; ({ const Value t202075[] = {M7_87178, listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t202074, NM(181), SITE(130870), t202075, uint32_t(2)); }); });
(void)({ const Value t202076 = P14_87177; ({ const Value t202077[] = {M7_87178, Value(17.0), Value(38.4), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.5)}), listed({Value(0.4), TX(1424), Value(0.1)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.55)})})}; invoke(t202076, NM(236), SITE(130871), t202077, uint32_t(4)); }); });
(void)({ const Value t202078 = P14_87177; ({ const Value t202079[] = {M7_87178, Value(0.4), TX(2505), Value(0.7)}; invoke(t202078, NM(183), SITE(130872), t202079, uint32_t(4)); }); });
(void)({ const Value t202080 = P14_87177; ({ const Value t202081[] = {({ const Value t202082[] = {TX(10142)}; call(G.half2_3782, undefined, t202082, uint32_t(1)); }), TX(1424)}; invoke(t202080, NM(181), SITE(130873), t202081, uint32_t(2)); }); });
for (Walk t202083(listed({Value(22.6), Value(25.0), Value(27.4), Value(29.8), Value(32.2)})); t202083.next();) { Value y_87181 = t202083.now();
(void)({ const Value t202084 = P14_87177; ({ const Value t202085[] = {glue({TX(1643), ({ const Value t202086[] = {Value(((-41.0) - ((num(y_87181) - 22.0) * 0.6)))}; call(G.R_3778, undefined, t202086, uint32_t(1)); }), TX(1), y_87181, TX(9244), ({ const Value t202087[] = {Value((41.0 + ((num(y_87181) - 22.0) * 0.6)))}; call(G.R_3778, undefined, t202087, uint32_t(1)); })}), Value(0.4), listed({Value(50.0), Value(54.0), Value(58.0)}), Value(0.85)}; invoke(t202084, NM(183), SITE(130874), t202085, uint32_t(4)); }); });
}
(void)({ const Value t202088 = P14_87177; ({ const Value t202089[] = {({ const Value t202090[] = {TX(10143)}; call(G.arch2_3783, undefined, t202090, uint32_t(1)); }), Value(0.6), listed({Value(108.0), Value(114.0), Value(119.0)}), Value(0.7)}; invoke(t202088, NM(183), SITE(130875), t202089, uint32_t(4)); }); });
(void)({ const Value t202091 = P14_87177; ({ const Value t202092[] = {({ const Value t202093[] = {TX(10144)}; call(G.shut_3784, undefined, t202093, uint32_t(1)); }), TX(1424)}; invoke(t202091, NM(96), SITE(130876), t202092, uint32_t(2)); }); });
(void)({ const Value t202094 = P14_87177; ({ const Value t202095[] = {({ const Value t202096[] = {TX(10145)}; call(G.shut_3784, undefined, t202096, uint32_t(1)); }), Value(23.0), Value(30.0), listed({listed({Value(0.0), listed({Value(66.0), Value(71.0), Value(75.0)})}), listed({Value(1.0), listed({Value(30.0), Value(33.0), Value(36.0)})})})}; invoke(t202094, NM(1806), SITE(130877), t202095, uint32_t(4)); }); });
(void)({ const Value t202097 = P14_87177; ({ const Value t202098[] = {({ const Value t202099[] = {TX(10146)}; call(G.run4_3785, undefined, t202099, uint32_t(1)); }), Value(0.5), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.6)}; invoke(t202097, NM(1805), SITE(130878), t202098, uint32_t(4)); }); });
(void)({ const Value t202100 = P14_87177; ({ const Value t202101[] = {({ const Value t202102[] = {TX(10147)}; call(G.half2_3782, undefined, t202102, uint32_t(1)); }), Value(13.0), Value(18.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t202100, NM(236), SITE(130879), t202101, uint32_t(4)); }); });
(void)({ const Value t202103 = P14_87177; ({ const Value t202104[] = {({ const Value t202105[] = {TX(10148)}; call(G.shut_3784, undefined, t202105, uint32_t(1)); }), Value(13.0), Value(22.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t202103, NM(1806), SITE(130880), t202104, uint32_t(4)); }); });
(void)({ const Value t202106 = P14_87177; ({ const Value t202107[] = {({ const Value t202108[] = {TX(10149)}; call(G.run4_3785, undefined, t202108, uint32_t(1)); }), Value(0.6), TX(1424), Value(0.9)}; invoke(t202106, NM(1805), SITE(130881), t202107, uint32_t(4)); }); });
(void)({ const Value t202109 = P14_87177; ({ const Value t202110[] = {Value(0.0), Value(33.4), Value(52.0), Value(11.0)}; invoke(t202109, NM(573), SITE(130882), t202110, uint32_t(4)); }); });
(void)({ const Value t202111 = P14_87177; ({ const Value t202112[] = {({ const Value t202113[] = {TX(10150)}; call(G.run4_3785, undefined, t202113, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t202111, NM(1805), SITE(130883), t202112, uint32_t(4)); }); });
return undefined;
}
// c2 122967
Value f14871(double x_87433, double y_87434, double r_87435, Value k_87436, Value l_87437, Value P14_87426) { Globals& G = *now_; 
Value m3_87438 = (truthy(x_87433) ? TX(572) : TX(1346));
(void)({ const Value t205392 = P14_87426; const Value t205393 = element(t205392, m3_87438); ({ const Value t205394[] = {({ const Value t205395[] = {Value(x_87433), Value(y_87434), Value(r_87435)}; call(G.ov2_3786, undefined, t205395, uint32_t(3)); }), TX(1423)}; call(t205393, t205392, t205394, uint32_t(2)); }); });
(void)({ const Value t205396 = P14_87426; const Value t205397 = element(t205396, (truthy(x_87433) ? TX(10780) : TX(1356))); ({ const Value t205398[] = {({ const Value t205399[] = {Value(x_87433), Value(y_87434), Value(r_87435)}; call(G.ov2_3786, undefined, t205399, uint32_t(3)); }), Value((y_87434 - r_87435)), Value((y_87434 + r_87435)), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.9)}), listed({Value(0.5), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; call(t205397, t205396, t205398, uint32_t(4)); }); });
(void)({ const Value t205400 = P14_87426; const Value t205401 = element(t205400, (truthy(x_87433) ? TX(8824) : TX(3343))); ({ const Value t205402[] = {({ const Value t205403[] = {Value(x_87433), Value(y_87434), Value(r_87435)}; call(G.ov2_3786, undefined, t205403, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.6)}; call(t205401, t205400, t205402, uint32_t(4)); }); });
(void)({ const Value t205404 = P14_87426; ({ const Value t205405[] = {k_87436, ({ const Value t205406[] = {Value(x_87433), Value(y_87434), Value((r_87435 * 0.82))}; call(G.ov2_3786, undefined, t205406, uint32_t(3)); }), l_87437}; invoke(t205404, NM(257), SITE(131965), t205405, uint32_t(3)); }); });
return undefined;
}
// function 123517
Value w14894(const Call& c) { (void)c;   const Value p_87546 = c.fn->held_()[0]; const Value j_87553 = c.fn->held_()[1];  Value a2_87554 = c[0]; Value v_87555 = c[1]; Value m3_87556 = c[2]; 
return add(a2_87554, Value((num(v_87555) * num(element(p_87546, add(Value((num(m3_87556) * 2.0)), j_87553))))));
}
// g 124313
Value f14929(double d_87750) { Globals& G = *now_; 
return ({ const Value t207730[] = {glue({TX(2527), Value((53.4 + d_87750)), TX(11251), Value((54.0 + d_87750)), TX(11252), Value((54.6 + d_87750)), TX(197), Value((61.0 - d_87750)), TX(11253), Value((62.4 - d_87750)), TX(11254), Value((64.6 - d_87750)), TX(1), Value((76.0 - d_87750)), TX(11255), Value((78.0 - d_87750)), TX(11046), Value((78.8 - d_87750)), TX(2557), Value((78.9 - d_87750))})}; call(G.sym_3833, undefined, t207730, uint32_t(1)); });
}
// mirror8 125141
Value w14980(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88035 = c[0]; Value x_88036 = c[1]; Value y_88037 = c[2]; Value t209081 = c[3]; if (t209081.undef()) t209081 = Value(25.0); Value w_88038 = t209081; Value t209082 = c[4]; if (t209082.undef()) t209082 = Value(6.4); Value h4_88039 = t209082; 
(void)(y_88037 = add(y_88037, Value(7.0)));
(void)({ const Value t209083 = P14_88035; ({ const Value t209084[] = {({ const Value t209085[] = {x_88036, y_88037, w_88038, h4_88039, Value(2.4)}; call(G.rr_3867, undefined, t209085, uint32_t(5)); }), TX(1424)}; invoke(t209083, NM(181), SITE(133380), t209084, uint32_t(2)); }); });
(void)({ const Value t209086 = P14_88035; ({ const Value t209087[] = {({ const Value t209088[] = {add(x_88036, Value(1.0)), add(y_88037, Value(1.0)), Value((num(w_88038) - 2.0)), Value((num(h4_88039) - 2.0)), Value(1.8)}; call(G.rr_3867, undefined, t209088, uint32_t(5)); }), y_88037, add(y_88037, h4_88039), listed({listed({Value(0.0), listed({Value(44.0), Value(54.0), Value(58.0)})}), listed({Value(1.0), listed({Value(82.0), Value(98.0), Value(106.0)})})})}; invoke(t209086, NM(236), SITE(133381), t209087, uint32_t(4)); }); });
(void)({ const Value t209089 = P14_88035; ({ const Value t209090[] = {glue({TX(1643), Value((num(add(x_88036, Value((num(w_88038) / 2.0)))) - 1.4)), TX(1), Value((num(add(y_88037, h4_88039)) - 0.5)), TX(11520)}), TX(1424)}; invoke(t209089, NM(181), SITE(133382), t209090, uint32_t(2)); }); });
return undefined;
}
// q2 127012
Value f15058(double d_88483) { 
return glue({TX(1643), Value((10.4 - d_88483)), TX(1), Value((65.6 - d_88483)), TX(2526), Value((10.4 - d_88483)), TX(1), Value((64.4 - d_88483)), TX(197), Value((11.0 - d_88483)), TX(1), Value((64.0 - d_88483)), TX(197), Value((12.4 - d_88483)), TX(1), Value((64.0 - d_88483)), TX(12167), Value((64.3 - d_88483)), TX(2526), Value((77.0 + d_88483)), TX(1), Value((64.4 - d_88483)), TX(197), Value((77.6 + d_88483)), TX(1), Value((65.4 - d_88483)), TX(197), Value((77.8 + d_88483)), TX(12168), Value((77.8 + d_88483)), TX(1), Value((76.8 + d_88483)), TX(197), Value((76.6 + d_88483)), TX(1), Value((77.4 + d_88483)), TX(12169), Value((77.6 + d_88483)), TX(12170), Value((78.0 + d_88483)), TX(2526), Value((11.0 - d_88483)), TX(1), Value((78.0 + d_88483)), TX(197), Value((10.4 - d_88483)), TX(1), Value((77.4 + d_88483)), TX(197), Value((10.4 - d_88483)), TX(1), Value((76.4 + d_88483)), TX(2503)});
}
// rear 127818
Value w15081(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88686 = c[0]; 
Value D9_88687 = ({ const Value t213671[] = {G.B40_3910}; call(G.sym_3833, undefined, t213671, uint32_t(1)); }); Value Q2_88688 = TX(12456);
(void)({ const Value t213672 = P14_88686; ({ const Value t213673[] = {Value(73.6), Value(31.8), Value(20.5)}; invoke(t213672, NM(539), SITE(135170), t213673, uint32_t(3)); }); });
(void)({ const Value t213674[] = {P14_88686, Value(124.0), Value(14.0), Value(36.0)}; call(G.under7_3839, undefined, t213674, uint32_t(4)); });
(void)({ const Value t213675 = P14_88686; ({ const Value t213676[] = {({ const Value t213677[] = {Value(0.0), Value(26.0), Value(88.0), Value(9.0), Value(3.0)}; call(G.box7_3836, undefined, t213677, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t213675, NM(181), SITE(135171), t213676, uint32_t(2)); }); });
(void)({ const Value t213678 = P14_88686; ({ const Value t213679[] = {Q2_88688, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t213678, NM(96), SITE(135172), t213679, uint32_t(2)); }); });
(void)({ const Value t213680 = P14_88686; ({ const Value t213681[] = {D9_88687}; invoke(t213680, NM(181), SITE(135173), t213681, uint32_t(1)); }); });
(void)({ const Value t213682[] = {P14_88686, D9_88687, Value(88.0), Value(27.0), Value(141.6)}; call(G.round11_3837, undefined, t213682, uint32_t(5)); });
(void)({ const Value t213683 = P14_88686; ({ const Value t213684[] = {Q2_88688, Value(0.3), TX(2505), Value(0.7)}; invoke(t213683, NM(1805), SITE(135174), t213684, uint32_t(4)); }); });
Value W8_88689 = TX(12457);
(void)({ const Value t213685 = P14_88686; ({ const Value t213686[] = {W8_88689, listed({Value(15.0), Value(18.0), Value(20.0)})}; invoke(t213685, NM(181), SITE(135175), t213686, uint32_t(2)); }); });
(void)({ const Value t213687 = P14_88686; ({ const Value t213688[] = {TX(12458), Value(98.0), Value(134.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), listed({Value(66.0), Value(81.0), Value(90.0)})})})}; invoke(t213687, NM(236), SITE(135176), t213688, uint32_t(4)); }); });
for (Walk t213689(listed({Value((-36.0)), Value(36.0)})); t213689.next();) { Value x_88698 = t213689.now();
(void)({ const Value t213690 = P14_88686; ({ const Value t213691[] = {({ const Value t213692[] = {x_88698, Value(108.0), Value(24.0), Value(20.0), Value(6.0)}; call(G.box7_3836, undefined, t213692, uint32_t(5)); }), TX(1424), Value(0.3)}; invoke(t213690, NM(181), SITE(135177), t213691, uint32_t(3)); }); });
}
{ double y_88699 = 100.0;
for (; (y_88699 < 132.0); (void)(y_88699 = (y_88699 + 2.6))) {
(void)({ const Value t213694 = P14_88686; ({ const Value t213695[] = {glue({TX(1643), Value(((-55.0) + ((y_88699 - 98.0) * 0.125))), TX(1), Value(y_88699), TX(2502), Value((55.0 - ((y_88699 - 98.0) * 0.125))), TX(1), Value(y_88699)}), Value(0.14), listed({Value(120.0), Value(96.0), Value(66.0)}), Value(0.28)}; invoke(t213694, NM(183), SITE(135178), t213695, uint32_t(4)); }); });
} }
(void)({ const Value t213696 = P14_88686; ({ const Value t213697[] = {W8_88689, Value(0.5), TX(2505), Value(0.8)}; invoke(t213696, NM(183), SITE(135179), t213697, uint32_t(4)); }); });
(void)({ const Value t213698 = P14_88686; ({ const Value t213699[] = {TX(12459), Value(0.9), TX(1424)}; invoke(t213698, NM(183), SITE(135180), t213699, uint32_t(3)); }); });
(void)({ const Value t213700 = P14_88686; ({ const Value t213701[] = {TX(12460), Value(0.6), TX(1424), Value(0.9)}; invoke(t213700, NM(183), SITE(135181), t213701, uint32_t(4)); }); });
(void)({ const Value t213702 = P14_88686; ({ const Value t213703[] = {({ const Value t213704[] = {Value(0.0), Value(97.6), Value(2.0), Value(1.4)}; call(G.ell_3835, undefined, t213704, uint32_t(4)); }), TX(1424)}; invoke(t213702, NM(181), SITE(135182), t213703, uint32_t(2)); }); });
Value G16_88690 = TX(12461);
(void)({ const Value t213705 = P14_88686; ({ const Value t213706[] = {G16_88690, Value(59.0), Value(96.0), listed({listed({Value(0.0), TX(1416), Value(0.12)}), listed({Value(0.6), TX(1416), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t213705, NM(236), SITE(135183), t213706, uint32_t(4)); }); });
(void)({ const Value t213707 = P14_88686; ({ const Value t213708[] = {TX(12462), Value(0.5), TX(2505), Value(0.8)}; invoke(t213707, NM(183), SITE(135184), t213708, uint32_t(4)); }); });
Value N8_88691 = TX(12463);
(void)({ const Value t213709 = P14_88686; ({ const Value t213710[] = {N8_88691, Value(64.0), Value(88.0), listed({listed({Value(0.0), TX(1416), Value(0.02)}), listed({Value(0.8), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t213709, NM(236), SITE(135185), t213710, uint32_t(4)); }); });
(void)({ const Value t213711 = P14_88686; ({ const Value t213712[] = {N8_88691, Value(0.35), TX(2505), Value(0.5)}; invoke(t213711, NM(183), SITE(135186), t213712, uint32_t(4)); }); });
Value Y_88692 = TX(12464);
(void)({ const Value t213713 = P14_88686; ({ const Value t213714[] = {Y_88692, Value(83.0), Value(88.0), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t213713, NM(236), SITE(135187), t213714, uint32_t(4)); }); });
(void)({ const Value t213715 = P14_88686; ({ const Value t213716[] = {Y_88692, Value(0.4), TX(2505), Value(0.6)}; invoke(t213715, NM(183), SITE(135188), t213716, uint32_t(4)); }); });
(void)({ const Value t213717 = P14_88686; ({ const Value t213718[] = {({ const Value t213719[] = {Value(0.0), Value(82.6), Value(50.0), Value(1.0), Value(0.4)}; call(G.box7_3836, undefined, t213719, uint32_t(5)); }), TX(1424), Value(0.7)}; invoke(t213717, NM(181), SITE(135189), t213718, uint32_t(3)); }); });
(void)({ const Value t213720 = P14_88686; ({ const Value t213721[] = {Value(0.0), Value(73.6), Value(52.0), Value(11.0)}; invoke(t213720, NM(573), SITE(135190), t213721, uint32_t(4)); }); });
(void)({ const Value t213722 = P14_88686; ({ const Value t213723[] = {({ const Value t213724[] = {Value((-52.6)), Value(71.4), Value(15.6), Value(1.8), Value(0.4)}; call(G.box7_3836, undefined, t213724, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t213722, NM(181), SITE(135191), t213723, uint32_t(3)); }); });
(void)({ const Value t213725 = P14_88686; ({ const Value t213726[] = {({ const Value t213727[] = {Value(54.0), Value(73.4), Value(12.0), Value(1.8), Value(0.4)}; call(G.box7_3836, undefined, t213727, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t213725, NM(181), SITE(135192), t213726, uint32_t(3)); }); });
(void)({ const Value t213728 = P14_88686; ({ const Value t213729[] = {({ const Value t213730[] = {Value(54.6), Value(70.0), Value(9.6), Value(1.6), Value(0.4)}; call(G.box7_3836, undefined, t213730, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t213728, NM(181), SITE(135193), t213729, uint32_t(3)); }); });


Value L3_88695 = f15083(66.0, 136.4);
(void)({ const Value t213731 = P14_88686; ({ const Value t213732[] = {L3_88695, listed({Value(32.0), Value(12.0), Value(13.0)})}; invoke(t213731, NM(96), SITE(135194), t213732, uint32_t(2)); }); });
(void)({ const Value t213733 = P14_88686; ({ const Value t213734[] = {TX(46), f15083(85.6, 103.4), listed({Value(152.0), Value(22.0), Value(24.0)})}; invoke(t213733, NM(257), SITE(135195), t213734, uint32_t(3)); }); });
(void)({ const Value t213735 = P14_88686; ({ const Value t213736[] = {TX(1857), f15083(104.2, 118.0), listed({Value(214.0), Value(104.0), Value(36.0)})}; invoke(t213735, NM(257), SITE(135196), t213736, uint32_t(3)); }); });
(void)({ const Value t213737 = P14_88686; ({ const Value t213738[] = {TX(2524), f15083(79.0, 85.0), listed({Value(176.0), Value(160.0), Value(156.0)})}; invoke(t213737, NM(257), SITE(135197), t213738, uint32_t(3)); }); });
(void)({ const Value t213739 = P14_88686; ({ const Value t213740[] = {TX(46), f15083(67.0, 78.4), listed({Value(138.0), Value(18.0), Value(20.0)})}; invoke(t213739, NM(257), SITE(135198), t213740, uint32_t(3)); }); });
(void)({ const Value t213741 = P14_88686; ({ const Value t213742[] = {f15083(118.6, 135.8), listed({Value(138.0), Value(20.0), Value(22.0)})}; invoke(t213741, NM(96), SITE(135199), t213742, uint32_t(2)); }); });
{ double y_88713 = 68.0;
for (; (y_88713 < 135.0); (void)(y_88713 = (y_88713 + 1.9))) {
(void)({ const Value t213744 = P14_88686; ({ const Value t213745[] = {glue({TX(1643), add(f15082(y_88713, 0.0), Value(0.6)), TX(1), Value(y_88713), TX(2502), Value((num(f15082(y_88713, 1.0)) - 0.6)), TX(1), Value(y_88713)}), Value(0.22), TX(1424), Value(0.3)}; invoke(t213744, NM(1805), SITE(135200), t213745, uint32_t(4)); }); });
} }
(void)({ const Value t213746 = P14_88686; ({ const Value t213747[] = {L3_88695, Value(66.0), Value(136.0), listed({listed({Value(0.0), TX(1424), Value(0.22)}), listed({Value(0.4), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t213746, NM(1806), SITE(135201), t213747, uint32_t(4)); }); });
(void)({ const Value t213748 = P14_88686; ({ const Value t213749[] = {L3_88695, Value(0.5), TX(2505), Value(0.85)}; invoke(t213748, NM(1805), SITE(135202), t213749, uint32_t(4)); }); });
Value U2_88696 = TX(12465);
(void)({ const Value t213750 = P14_88686; ({ const Value t213751[] = {U2_88696, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t213750, NM(181), SITE(135203), t213751, uint32_t(2)); }); });
(void)({ const Value t213752 = P14_88686; ({ const Value t213753[] = {U2_88696, Value(51.0), Value(60.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(78.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.7)})})}; invoke(t213752, NM(236), SITE(135204), t213753, uint32_t(4)); }); });
(void)({ const Value t213754 = P14_88686; ({ const Value t213755[] = {U2_88696, Value(0.4), TX(2505), Value(0.8)}; invoke(t213754, NM(183), SITE(135205), t213755, uint32_t(4)); }); });
(void)({ const Value t213756 = P14_88686; ({ const Value t213757[] = {TX(12466), Value(44.0), Value(51.0), listed({listed({Value(0.0), TX(1355), Value(0.16)}), listed({Value(1.0), TX(1416), Value(0.14)})})}; invoke(t213756, NM(236), SITE(135206), t213757, uint32_t(4)); }); });
(void)({ const Value t213758 = P14_88686; ({ const Value t213759[] = {TX(12467), Value(0.35), TX(2505), Value(0.4)}; invoke(t213758, NM(183), SITE(135207), t213759, uint32_t(4)); }); });
(void)({ const Value t213760 = P14_88686; ({ const Value t213761[] = {TX(12468), Value(0.4), TX(2505), Value(0.5)}; invoke(t213760, NM(183), SITE(135208), t213761, uint32_t(4)); }); });
(void)({ const Value t213762 = P14_88686; ({ const Value t213763[] = {({ const Value t213764[] = {Value(0.0), Value(38.0), Value(84.0), Value(3.0), Value(1.4)}; call(G.box7_3836, undefined, t213764, uint32_t(5)); }), TX(1416), Value(0.8)}; invoke(t213762, NM(181), SITE(135209), t213763, uint32_t(3)); }); });
(void)({ const Value t213765 = P14_88686; ({ const Value t213766[] = {({ const Value t213767[] = {Value(0.0), Value(37.6), Value(76.0), Value(1.6), Value(0.7)}; call(G.box7_3836, undefined, t213767, uint32_t(5)); }), TX(1424), Value(0.75)}; invoke(t213765, NM(181), SITE(135210), t213766, uint32_t(3)); }); });
(void)({ const Value t213768 = P14_88686; ({ const Value t213769[] = {TX(12469), Value(0.4), TX(2505), Value(0.4)}; invoke(t213768, NM(1805), SITE(135211), t213769, uint32_t(4)); }); });
(void)({ const Value t213770 = P14_88686; ({ const Value t213771[] = {TX(12470), TX(1424)}; invoke(t213770, NM(181), SITE(135212), t213771, uint32_t(2)); }); });
(void)({ const Value t213772 = P14_88686; ({ const Value t213773[] = {Value((-58.0)), Value(32.4), Value(4.2), Value(3.4), Value(false)}; invoke(t213772, NM(743), SITE(135213), t213773, uint32_t(5)); }); });
Value R3_88697 = TX(12471);
(void)({ const Value t213774 = P14_88686; ({ const Value t213775[] = {R3_88697}; invoke(t213774, NM(181), SITE(135214), t213775, uint32_t(1)); }); });
(void)({ const Value t213776 = P14_88686; ({ const Value t213777[] = {R3_88697, Value(137.0), Value(143.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.5), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t213776, NM(236), SITE(135215), t213777, uint32_t(4)); }); });
(void)({ const Value t213778 = P14_88686; ({ const Value t213779[] = {TX(12472), Value(0.5), TX(2505), Value(0.8)}; invoke(t213778, NM(183), SITE(135216), t213779, uint32_t(4)); }); });
return undefined;
}
// flick2 129787
Value w15151(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89156 = c[0]; Value x_89157 = c[1]; Value y_89158 = c[2]; 
(void)({ const Value t217452 = P14_89156; ({ const Value t217453[] = {({ const Value t217454[] = {x_89157, y_89158, Value(1.3)}; call(G.ov2_3786, undefined, t217454, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t217452, NM(181), SITE(136506), t217453, uint32_t(2)); }); });
(void)({ const Value t217455 = P14_89156; ({ const Value t217456[] = {({ const Value t217457[] = {x_89157, y_89158, Value(0.8)}; call(G.ov2_3786, undefined, t217457, uint32_t(3)); }), TX(1424)}; invoke(t217455, NM(181), SITE(136507), t217456, uint32_t(2)); }); });
(void)({ const Value t217458 = P14_89156; ({ const Value t217459[] = {glue({TX(1643), x_89157, TX(1), y_89158, TX(13154)}), Value(0.8), listed({Value(196.0), Value(202.0), Value(206.0)}), Value(1.0)}; invoke(t217458, NM(183), SITE(136508), t217459, uint32_t(4)); }); });
return undefined;
}
// function 129801
Value w15155(const Call& c) { (void)c;   const Value h4_89166 = c.fn->held_()[0];  Value n3_89167 = c[0]; 
return ({ const Value t217469[] = {({ const Value t217470 = h4_89166; ({ const Value t217471[] = {n3_89167, add(n3_89167, Value(2.0))}; invoke(t217470, NM(211), SITE(136518), t217471, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(136517)), undefined, t217469, uint32_t(2)); });
}
// tell 131459
Value w15334(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_90068 = c[0]; 
Value T4_90069 = ({ const Value t220034 = self; Value t220033 = get(t220034, NM(2084), SITE(137478)); if (!truthy(t220033)) { t220033 = construct(global(NM(396), SITE(137480)), nullptr, uint32_t(0)); set(t220034, NM(2084), t220033, SITE(137479)); } t220033; }); Value seen2_90070 = construct(global(NM(454), SITE(137481)), nullptr, uint32_t(0));
for (Walk t220035(listed({TX(678), TX(4531), TX(1854)})); t220035.next();) { Value map_90073 = t220035.now();
for (Walk t220036(element(sc_90068, map_90073)); t220036.next();) { const Value t220037 = listOf(t220036.now()); Value k_90074 = element(t220037, 0.0); Value q2_90075 = element(t220037, 1.0);
{
Value key7_90076 = add(map_90073, k_90074);
(void)({ const Value t220038 = seen2_90070; ({ const Value t220039[] = {key7_90076}; invoke(t220038, NM(232), SITE(137482), t220039, uint32_t(1)); }); });
Box* e_90077 = box(({ const Value t220040 = T4_90069; ({ const Value t220041[] = {key7_90076}; invoke(t220040, NM(176), SITE(137483), t220041, uint32_t(1)); }); }));
if ((!truthy(e_90077->v) || !equal(get(e_90077->v, NM(554), SITE(137484)), q2_90075))) {
{
(void)({ const Value t220042 = T4_90069; ({ const Value t220043[] = {key7_90076, (e_90077->v = made(SHAPE(2118), {q2_90075, map_90073, k_90074, construct(global(NM(396), SITE(137485)), nullptr, uint32_t(0))}))}; invoke(t220042, NM(179), SITE(137486), t220043, uint32_t(2)); }); });
(void)({ const Value t220044 = self; ({ const Value t220045[] = {TX(13389), get(self, NM(2616), SITE(137487)), map_90073, k_90074, made(SHAPE(2119), {get(q2_90075, NM(77), SITE(137488)), get(q2_90075, NM(58), SITE(137489)), get(q2_90075, NM(7), SITE(137490)), get(q2_90075, NM(8), SITE(137491)), get(q2_90075, NM(108), SITE(137492)), f15335(get(q2_90075, NM(78), SITE(137493))), f15335(get(q2_90075, NM(412), SITE(137494))), f15335(get(q2_90075, NM(2394), SITE(137495))), f15335(get(q2_90075, NM(219), SITE(137496))), f15335(get(q2_90075, NM(3171), SITE(137497))), lengthOf(({ const Value t220046 = get(q2_90075, NM(440), SITE(137498)); ({ const Value t220047[] = {Value(function(w15336, "", 1, {self}, 2))}; invoke(t220046, NM(52), SITE(137499), t220047, uint32_t(1)); }); }), SITE(137500)), ({ const Value t220048 = get(q2_90075, NM(258), SITE(137501)); truthy(t220048) ? t220048 : Value(array()); }), ({ const Value t220049 = get(q2_90075, NM(881), SITE(137502)); truthy(t220049) ? t220049 : Value(array()); }), ({ const Value t220051 = ({ const Value t220050 = get(q2_90075, NM(3188), SITE(137503)); truthy(t220050) ? t220050 : Value(array()); }); ({ const Value t220052[] = {Value(function(w15337, "", 1, {}, 2))}; invoke(t220051, NM(16), SITE(137504), t220052, uint32_t(1)); }); })})}; invoke(t220044, NM(967), SITE(137505), t220045, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t220053 = get(q2_90075, NM(833), SITE(137506)); !truthy(t220053) ? t220053 : Value(!truthy(get(e_90077->v, NM(833), SITE(137507)))); }))) {
{
(void)({ const bool t220054 = true; set(e_90077->v, NM(833), Value(t220054), SITE(137508)); t220054; });
(void)({ const Value t220055 = self; ({ const Value t220056[] = {TX(4994), get(self, NM(2616), SITE(137509)), k_90074, f15335(get(q2_90075, NM(833), SITE(137510))), f15335(get(get(sc_90068, NM(833), SITE(137511)), NM(1321), SITE(137512)))}; invoke(t220055, NM(967), SITE(137513), t220056, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t220057 = get(q2_90075, NM(1454), SITE(137514)); !truthy(t220057) ? t220057 : Value(!truthy(get(e_90077->v, NM(1454), SITE(137515)))); }))) {
{
(void)({ const bool t220058 = true; set(e_90077->v, NM(1454), Value(t220058), SITE(137516)); t220058; });
(void)({ const Value t220059 = self; ({ const Value t220060[] = {TX(2483), get(self, NM(2616), SITE(137517)), k_90074, f15335(get(q2_90075, NM(1454), SITE(137518))), f15335(get(sc_90068, NM(3169), SITE(137519)))}; invoke(t220059, NM(967), SITE(137520), t220060, uint32_t(5)); }); });
}
}
(void)({ const Value t220061 = get(q2_90075, NM(440), SITE(137521)); ({ const Value t220062[] = {Value(function(w15338, "", 2, {Value(reinterpret_cast<uint64_t>(e_90077), 0), map_90073, k_90074, self}, 2))}; invoke(t220061, NM(21), SITE(137522), t220062, uint32_t(1)); }); });
}
}
}
for (Walk t220063(get(sc_90068, NM(455), SITE(137523))); t220063.next();) { const Value t220064 = listOf(t220063.now()); Value k_90083 = element(t220064, 0.0); Value q2_90084 = element(t220064, 1.0);
{
Value key7_90085 = add(TX(2492), k_90083); Value c2_90086 = get(q2_90084, NM(1729), SITE(137524));
if (!truthy(c2_90086)) {
continue;
}
(void)({ const Value t220065 = seen2_90070; ({ const Value t220066[] = {key7_90085}; invoke(t220065, NM(232), SITE(137525), t220066, uint32_t(1)); }); });
if (!equal(({ Value t220068; t220068 = ({ const Value t220071 = ({ const Value t220069 = T4_90069; ({ const Value t220070[] = {key7_90085}; invoke(t220069, NM(176), SITE(137526), t220070, uint32_t(1)); }); }); if (t220071.none()) goto L220067; get(t220071, NM(128), SITE(137527)); }); L220067: t220068; }), c2_90086)) {
{
(void)({ const Value t220072 = T4_90069; ({ const Value t220073[] = {key7_90085, made(SHAPE(2120), {c2_90086, TX(2492), k_90083})}; invoke(t220072, NM(179), SITE(137528), t220073, uint32_t(2)); }); });
(void)({ const Value t220074 = self; ({ const Value t220075[] = {TX(13390), get(self, NM(2616), SITE(137529)), k_90083, made(SHAPE(2121), {get(q2_90084, NM(83), SITE(137530)), get(q2_90084, NM(108), SITE(137531)), get(q2_90084, NM(200), SITE(137532)), get(q2_90084, NM(637), SITE(137533)), get(c2_90086, NM(222), SITE(137534)), get(c2_90086, NM(223), SITE(137535)), get(c2_90086, NM(224), SITE(137536)), get(c2_90086, NM(225), SITE(137537)), get(get(c2_90086, NM(122), SITE(137538)), NM(49), SITE(137539)), get(c2_90086, NM(204), SITE(137540)), get(q2_90084, NM(978), SITE(137541)), f15335(get(q2_90084, NM(444), SITE(137542))), f15335(get(q2_90084, NM(235), SITE(137543)))})}; invoke(t220074, NM(967), SITE(137544), t220075, uint32_t(4)); }); });
}
}
}
}
for (Walk t220076(T4_90069); t220076.next();) { const Value t220077 = listOf(t220076.now()); Value key7_90087 = element(t220077, 0.0); Value e_90088 = element(t220077, 1.0);
if (!truthy(({ const Value t220078 = seen2_90070; ({ const Value t220079[] = {key7_90087}; invoke(t220078, NM(57), SITE(137545), t220079, uint32_t(1)); }); }))) {
{
(void)({ const Value t220080 = T4_90069; ({ const Value t220081[] = {key7_90087}; invoke(t220080, NM(496), SITE(137546), t220081, uint32_t(1)); }); });
(void)({ const Value t220082 = self; ({ const Value t220083[] = {TX(13391), get(self, NM(2616), SITE(137547)), get(e_90088, NM(16), SITE(137548)), get(e_90088, NM(135), SITE(137549))}; invoke(t220082, NM(967), SITE(137550), t220083, uint32_t(4)); }); });
}
}
}
(void)({ const Value t220084 = get(self, NM(312), SITE(137551)); invoke(t220084, NM(540), SITE(137552), nullptr, uint32_t(0)); });
return undefined;
}
// hear 131519
Value w15343(const Call& c) { (void)c;     Value k_90092 = c[0]; Value n3_90093 = c[1]; Value q2_90094 = c[2]; Value up6_90095 = c[3]; 
Box* on13_90096 = box(Value(false));
(void)({ const Value t220121 = Value(function(w15344, "", 1, {n3_90093, Value(reinterpret_cast<uint64_t>(on13_90096), 0), up6_90095, q2_90094}, 2)); set(k_90092, NM(3259), t220121, SITE(137602)); t220121; });
return undefined;
}
// one 131687
Value w15364(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t220304 = listOf(c[0]); Value what_90138 = element(t220304, 0.0); Value a2_90139 = element(t220304, 1.0); Value b_90140 = element(t220304, 2.0); Value c2_90141 = element(t220304, 3.0); Value d_90142 = element(t220304, 4.0); Value e_90143 = element(t220304, 5.0); Value f3_90144 = element(t220304, 6.0); 
const Value t220305 = self; needObject(t220305); Value gl_90145 = get(t220305, NM(312), SITE(137801)); Value o_90146 = get(t220305, NM(112), SITE(137802));
{ const Value t220306 = what_90138; int t220307 = -1; if (t220307 < 0 && equal(t220306, TX(1404))) t220307 = 0; if (t220307 < 0 && equal(t220306, TX(13383))) t220307 = 1; if (t220307 < 0 && equal(t220306, TX(657))) t220307 = 2; if (t220307 < 0 && equal(t220306, TX(13384))) t220307 = 3; if (t220307 < 0 && equal(t220306, TX(4740))) t220307 = 4; if (t220307 < 0 && equal(t220306, TX(3817))) t220307 = 5; if (t220307 < 0 && equal(t220306, TX(13385))) t220307 = 6; if (t220307 < 0 && equal(t220306, TX(1268))) t220307 = 7; if (t220307 < 0 && equal(t220306, TX(13386))) t220307 = 8; if (t220307 < 0 && equal(t220306, TX(2525))) t220307 = 9; if (t220307 < 0 && equal(t220306, TX(13387))) t220307 = 10; if (t220307 < 0 && equal(t220306, TX(13389))) t220307 = 11; if (t220307 < 0 && equal(t220306, TX(13391))) t220307 = 12; if (t220307 < 0 && equal(t220306, TX(4994))) t220307 = 13; if (t220307 < 0 && equal(t220306, TX(2483))) t220307 = 14; if (t220307 < 0 && equal(t220306, TX(13392))) t220307 = 15; if (t220307 < 0 && equal(t220306, TX(13390))) t220307 = 16; switch (t220307) {
case 0: {
(void)({ const Value t220308 = o_90146; ({ const Value t220309[] = {a2_90139, ({ const Value t220310 = gl_90145; ({ const Value t220311[] = {b_90140, c2_90141}; invoke(t220310, NM(1733), SITE(137803), t220311, uint32_t(2)); }); })}; invoke(t220308, NM(179), SITE(137804), t220309, uint32_t(2)); }); });
return get(c2_90141, NM(3127), SITE(137805));
}
case 1: {
(void)({ const Value t220312 = o_90146; ({ const Value t220313[] = {a2_90139, ({ const Value t220314 = gl_90145; ({ const Value t220315[] = {b_90140, c2_90141, d_90142}; invoke(t220314, NM(1321), SITE(137806), t220315, uint32_t(3)); }); })}; invoke(t220312, NM(179), SITE(137807), t220313, uint32_t(2)); }); });
return Value(0.0);
}
case 2: {
(void)({ const Value t220316 = gl_90145; ({ const Value t220317[] = {({ const Value t220318 = o_90146; ({ const Value t220319[] = {a2_90139}; invoke(t220318, NM(176), SITE(137808), t220319, uint32_t(1)); }); }), b_90140, c2_90141, d_90142, e_90143, f3_90144}; invoke(t220316, NM(2955), SITE(137809), t220317, uint32_t(6)); }); });
return get(b_90140, NM(3127), SITE(137810));
}
case 3: {
(void)({ const Value t220320 = gl_90145; ({ const Value t220321[] = {({ const Value t220322 = o_90146; ({ const Value t220323[] = {a2_90139}; invoke(t220322, NM(176), SITE(137811), t220323, uint32_t(1)); }); })}; invoke(t220320, NM(3091), SITE(137812), t220321, uint32_t(1)); }); });
return Value(0.0);
}
case 4: {
}
case 5: {
(void)({ const Value t220324 = get(self, NM(1645), SITE(137813)); ({ const Value t220325[] = {listed({({ const Value t220326 = global(NM(1028), SITE(137814)); invoke(t220326, NM(939), SITE(137815), nullptr, uint32_t(0)); }), what_90138, ({ const Value t220327 = o_90146; ({ const Value t220328[] = {a2_90139}; invoke(t220327, NM(176), SITE(137816), t220328, uint32_t(1)); }); })})}; invoke(t220324, NM(2), SITE(137817), t220325, uint32_t(1)); }); });
(void)({ const Value t220329 = o_90146; ({ const Value t220330[] = {a2_90139}; invoke(t220329, NM(496), SITE(137818), t220330, uint32_t(1)); }); });
return Value(0.0);
}
case 6: {
(void)({ const Value t220331 = a2_90139; set(self, NM(2636), t220331, SITE(137819)); t220331; });
return Value(0.0);
}
case 7: {
(void)({ Value t220333; t220333 = ({ const Value t220334 = get(self, NM(321), SITE(137820)); if (t220334.none()) goto L220332; ({ const Value t220335[] = {a2_90139, b_90140}; invoke(t220334, NM(2102), SITE(137821), t220335, uint32_t(2)); }); }); L220332: t220333; });
return Value(0.0);
}
case 8: {
if (truthy(({ const Value t220336 = get(self, NM(321), SITE(137822)); !truthy(t220336) ? t220336 : Value(equal(a2_90139, get(get(self, NM(321), SITE(137823)), NM(2710), SITE(137824)))); }))) {
(void)({ Value t220339 = get(self, NM(321), SITE(137827)); ({ const double t220338 = Jmax(num(({ const Value t220337 = get(get(self, NM(321), SITE(137825)), NM(2637), SITE(137826)); truthy(t220337) ? t220337 : Value(0.0); })), num(b_90140)); set(t220339, NM(2637), Value(t220338), SITE(137828)); t220338; }); });
}
return Value(0.0);
}
case 9: {
{
Value q2_90147 = ({ const Value t220340 = get(self, NM(1391), SITE(137829)); ({ const Value t220341[] = {a2_90139}; invoke(t220340, NM(176), SITE(137830), t220341, uint32_t(1)); }); });
if (truthy(q2_90147)) {
(void)({ const Value t220345 = ({ const Value t220343 = ({ const Value t220342 = b_90140; truthy(t220342) ? t220342 : Value(array()); }); ({ const Value t220344[] = {Value(function(w15365, "", 1, {o_90146}, 2))}; invoke(t220343, NM(16), SITE(137831), t220344, uint32_t(1)); }); }); set(q2_90147, NM(531), t220345, SITE(137832)); t220345; });
}
return Value(0.0);
}
}
case 10: {
(void)({ const Value t220346 = global(NM(2281), SITE(137833)); ({ const Value t220347[] = {TX(8813), a2_90139}; invoke(t220346, NM(36), SITE(137834), t220347, uint32_t(2)); }); });
return Value(0.0);
}
case 11: {
if (equal(a2_90139, get(self, NM(2616), SITE(137835)))) {
(void)({ const Value t220348 = element(self, b_90140); ({ const Value t220349[] = {c2_90141, ({ Obj* t220350 = object(8); copyInto(t220350, d_90142); t220350->put(NM(135), c2_90141); t220350->put(NM(78), ({ const Value t220351 = o_90146; ({ const Value t220352[] = {get(d_90142, NM(78), SITE(137836))}; invoke(t220351, NM(176), SITE(137837), t220352, uint32_t(1)); }); })); t220350->put(NM(412), ({ const Value t220353 = o_90146; ({ const Value t220354[] = {get(d_90142, NM(412), SITE(137838))}; invoke(t220353, NM(176), SITE(137839), t220354, uint32_t(1)); }); })); t220350->put(NM(2394), ({ const Value t220355 = o_90146; ({ const Value t220356[] = {get(d_90142, NM(2394), SITE(137840))}; invoke(t220355, NM(176), SITE(137841), t220356, uint32_t(1)); }); })); t220350->put(NM(219), ({ const Value t220357 = o_90146; ({ const Value t220358[] = {get(d_90142, NM(219), SITE(137842))}; invoke(t220357, NM(176), SITE(137843), t220358, uint32_t(1)); }); })); t220350->put(NM(3171), ({ const Value t220359 = o_90146; ({ const Value t220360[] = {get(d_90142, NM(3171), SITE(137844))}; invoke(t220359, NM(176), SITE(137845), t220360, uint32_t(1)); }); })); t220350->put(NM(440), ({ const Value t220366 = ({ Value t220362; t220362 = ({ const Value t220365 = ({ const Value t220363 = element(self, b_90140); ({ const Value t220364[] = {c2_90141}; invoke(t220363, NM(176), SITE(137846), t220364, uint32_t(1)); }); }); if (t220365.none()) goto L220361; get(t220365, NM(1273), SITE(137847)); }); L220361: t220362; }); truthy(t220366) ? t220366 : Value(array()); })); Value{t220350}; })}; invoke(t220348, NM(179), SITE(137848), t220349, uint32_t(2)); }); });
}
return Value(0.0);
}
case 12: {
{
Value q2_90151 = ({ const bool t220369 = equal(a2_90139, get(self, NM(2616), SITE(137849))); !t220369 ? Value(t220369) : ({ const Value t220367 = element(self, b_90140); ({ const Value t220368[] = {c2_90141}; invoke(t220367, NM(176), SITE(137850), t220368, uint32_t(1)); }); }); });
if (truthy(({ const Value t220376 = ({ const Value t220370 = q2_90151; !truthy(t220370) ? t220370 : Value(equal(b_90140, TX(4531))); }); !truthy(t220376) ? t220376 : Value(({ Value t220375 = get(q2_90151, NM(77), SITE(137851)); less(t220375, add(({ const Value t220374 = ({ Value t220372; t220372 = ({ const Value t220373 = get(self, NM(1271), SITE(137852)); if (t220373.none()) goto L220371; get(t220373, NM(77), SITE(137853)); }); L220371: t220372; }); truthy(t220374) ? t220374 : Value(0.0); }), Value(5000.0)), 0); })); }))) {
(void)({ const bool t220377 = true; set(q2_90151, NM(385), Value(t220377), SITE(137854)); t220377; });
} else {
if (truthy(q2_90151)) {
(void)({ const Value t220378 = element(self, b_90140); ({ const Value t220379[] = {c2_90141}; invoke(t220378, NM(496), SITE(137855), t220379, uint32_t(1)); }); });
}
}
return Value(0.0);
}
}
case 13: {
{
Value q2_90152 = ({ const bool t220382 = equal(a2_90139, get(self, NM(2616), SITE(137856))); !t220382 ? Value(t220382) : ({ const Value t220380 = get(self, NM(197), SITE(137857)); ({ const Value t220381[] = {b_90140}; invoke(t220380, NM(176), SITE(137858), t220381, uint32_t(1)); }); }); });
if (truthy(q2_90152)) {
{
(void)({ const Value t220385 = ({ const Value t220383 = o_90146; ({ const Value t220384[] = {c2_90141}; invoke(t220383, NM(176), SITE(137859), t220384, uint32_t(1)); }); }); set(q2_90152, NM(833), t220385, SITE(137860)); t220385; });
(void)({ const Value t220388 = ({ const Value t220386 = o_90146; ({ const Value t220387[] = {d_90142}; invoke(t220386, NM(176), SITE(137861), t220387, uint32_t(1)); }); }); set(q2_90152, NM(3265), t220388, SITE(137862)); t220388; });
}
}
return Value(0.0);
}
}
case 14: {
{
Value q2_90153 = ({ const bool t220391 = equal(a2_90139, get(self, NM(2616), SITE(137863))); !t220391 ? Value(t220391) : ({ const Value t220389 = get(self, NM(197), SITE(137864)); ({ const Value t220390[] = {b_90140}; invoke(t220389, NM(176), SITE(137865), t220390, uint32_t(1)); }); }); });
if (truthy(q2_90153)) {
{
(void)({ const Value t220394 = ({ const Value t220392 = o_90146; ({ const Value t220393[] = {c2_90141}; invoke(t220392, NM(176), SITE(137866), t220393, uint32_t(1)); }); }); set(q2_90153, NM(1454), t220394, SITE(137867)); t220394; });
(void)({ const Value t220397 = ({ const Value t220395 = o_90146; ({ const Value t220396[] = {d_90142}; invoke(t220395, NM(176), SITE(137868), t220396, uint32_t(1)); }); }); set(q2_90153, NM(3266), t220397, SITE(137869)); t220397; });
}
}
return Value(0.0);
}
}
case 15: {
{
Value q2_90154 = ({ const bool t220400 = equal(a2_90139, get(self, NM(2616), SITE(137870))); !t220400 ? Value(t220400) : ({ const Value t220398 = element(self, b_90140); ({ const Value t220399[] = {c2_90141}; invoke(t220398, NM(176), SITE(137871), t220399, uint32_t(1)); }); }); });
if (truthy(q2_90154)) {
(void)({ Value t220417 = get(q2_90154, NM(440), SITE(137887)); ({ const Value t220416 = (truthy(({ Value t220414; t220414 = ({ const Value t220415 = e_90143; if (t220415.none()) goto L220413; get(t220415, NM(790), SITE(137886)); }); L220413: t220414; })) ? e_90143 : ({ const Value t220412 = e_90143; !truthy(t220412) ? t220412 : ({ Obj* t220401 = object(8); t220401->put(NM(235), ({ const Value t220402 = o_90146; ({ const Value t220403[] = {get(e_90143, NM(235), SITE(137872))}; invoke(t220402, NM(176), SITE(137873), t220403, uint32_t(1)); }); })); t220401->put(NM(444), ({ const Value t220404 = o_90146; ({ const Value t220405[] = {get(e_90143, NM(444), SITE(137874))}; invoke(t220404, NM(176), SITE(137875), t220405, uint32_t(1)); }); })); t220401->put(NM(1035), ({ const Value t220406 = o_90146; ({ const Value t220407[] = {get(e_90143, NM(1035), SITE(137876))}; invoke(t220406, NM(176), SITE(137877), t220407, uint32_t(1)); }); })); t220401->put(NM(122), ({ const Value t220408 = o_90146; ({ const Value t220409[] = {get(e_90143, NM(122), SITE(137878))}; invoke(t220408, NM(176), SITE(137879), t220409, uint32_t(1)); }); })); { const Name k_ = nameOf((truthy(get(e_90143, NM(3203), SITE(137880))) ? TX(13397) : TX(158))); t220401->put(k_, ({ const Value t220410 = o_90146; ({ const Value t220411[] = {get(e_90143, NM(253), SITE(137881))}; invoke(t220410, NM(176), SITE(137882), t220411, uint32_t(1)); }); })); } t220401->put(NM(83), get(e_90143, NM(83), SITE(137883))); t220401->put(NM(204), get(e_90143, NM(204), SITE(137884))); t220401->put(NM(1669), get(e_90143, NM(1669), SITE(137885))); Value{t220401}; }); })); put(t220417, d_90142, t220416); t220416; }); });
}
return Value(0.0);
}
}
case 16: {
if (equal(a2_90139, get(self, NM(2616), SITE(137888)))) {
{
Value q2_90155 = c2_90141; Value m3_90156 = (truthy(get(q2_90155, NM(978), SITE(137905))) ? ({ const Value t220418 = o_90146; ({ const Value t220419[] = {get(q2_90155, NM(235), SITE(137889))}; invoke(t220418, NM(176), SITE(137890), t220419, uint32_t(1)); }); }) : ({ const Value t220420 = gl_90145; ({ const Value t220421[] = {TX(2420), ({ const Value t220422[] = {listed({get(q2_90155, NM(222), SITE(137891)), get(q2_90155, NM(224), SITE(137892)), Value(0.0), Value(0.0), Value(1.0), get(q2_90155, NM(223), SITE(137893)), get(q2_90155, NM(224), SITE(137894)), Value(0.0), Value(1.0), Value(1.0), get(q2_90155, NM(223), SITE(137895)), get(q2_90155, NM(225), SITE(137896)), Value(0.0), Value(1.0), Value(0.0), get(q2_90155, NM(222), SITE(137897)), get(q2_90155, NM(224), SITE(137898)), Value(0.0), Value(0.0), Value(1.0), get(q2_90155, NM(223), SITE(137899)), get(q2_90155, NM(225), SITE(137900)), Value(0.0), Value(1.0), Value(0.0), get(q2_90155, NM(222), SITE(137901)), get(q2_90155, NM(225), SITE(137902)), Value(0.0), Value(0.0), Value(0.0)})}; construct(global(NM(510), SITE(137903)), t220422, uint32_t(1)); })}; invoke(t220420, NM(1733), SITE(137904), t220421, uint32_t(2)); }); }));
Value was_90157 = ({ const Value t220423 = get(self, NM(337), SITE(137906)); ({ const Value t220424[] = {b_90140}; invoke(t220423, NM(176), SITE(137907), t220424, uint32_t(1)); }); });
if (truthy(({ const Value t220425 = was_90157; !truthy(t220425) ? t220425 : Value(!truthy(get(was_90157, NM(978), SITE(137908)))); }))) {
(void)({ const Value t220426 = gl_90145; ({ const Value t220427[] = {get(was_90157, NM(235), SITE(137909))}; invoke(t220426, NM(470), SITE(137910), t220427, uint32_t(1)); }); });
}
(void)({ const Value t220428 = get(self, NM(337), SITE(137911)); ({ const Value t220429[] = {b_90140, ({ Obj* t220430 = object(4); copyInto(t220430, q2_90155); t220430->put(NM(122), ({ const Value t220431 = o_90146; ({ const Value t220432[] = {get(q2_90155, NM(122), SITE(137912))}; invoke(t220431, NM(176), SITE(137913), t220432, uint32_t(1)); }); })); t220430->put(NM(444), ({ const Value t220433 = o_90146; ({ const Value t220434[] = {get(q2_90155, NM(444), SITE(137914))}; invoke(t220433, NM(176), SITE(137915), t220434, uint32_t(1)); }); })); t220430->put(NM(235), m3_90156); Value{t220430}; })}; invoke(t220428, NM(179), SITE(137916), t220429, uint32_t(2)); }); });
}
}
return Value(0.0);
}
} }
return Value(0.0);
}
// function 131871
Value w15379(const Call& c) { (void)c;     Value q2_90195 = c[0]; 
return Value(less(element(q2_90195, 3.0), Value(0.0), 3));
}
// ask 133213
Value w15494(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90977 = c[0]; Value s2_90978 = c[1]; 
bool all6_90979 = true;
for (Walk t222418(({ const Value t222422 = ({ Value t222420; t222420 = ({ const Value t222421 = get(self, NM(830), SITE(139601)); if (t222421.none()) goto L222419; get(t222421, NM(183), SITE(139602)); }); L222419: t222420; }); truthy(t222422) ? t222422 : Value(array()); })); t222418.next();) { Value o_90980 = t222418.now();
{
double d_90981 = (num(get(o_90980, NM(77), SITE(139603))) - num(s2_90978));
if (((d_90981 < (-14.0)) || (d_90981 > 350.0))) {
continue;
}
const Value t222424 = listOf(({ const Value t222423[] = {o_90980, get(get(get(A3_90977, NM(4), SITE(139604)), NM(78), SITE(139605)), NM(49), SITE(139606))}; call(G.keyOf_4073, undefined, t222423, uint32_t(2)); })); Value key7_90982 = element(t222424, 0.0); Value spec_90983 = element(t222424, 1.0);
if (!truthy(({ const Value t222425 = get(A3_90977, NM(1668), SITE(139607)); ({ const Value t222426[] = {key7_90982, spec_90983}; invoke(t222425, NM(930), SITE(139608), t222426, uint32_t(2)); }); }))) {
(void)(all6_90979 = false);
}
}
}
return Value(all6_90979);
}
// door 135928
Value w15757(const Call& c) { (void)c;     Value D9_92372 = c[0]; 
(void)({ const Value t226576 = D9_92372; ({ const Value t226577[] = {TX(13600), Value(0.45), TX(1424), Value(0.75)}; invoke(t226576, NM(183), SITE(142699), t226577, uint32_t(4)); }); });
for (Walk t226578(listed({Value(9.0), Value(11.4), Value(13.8), Value(16.2)})); t226578.next();) { Value h4_92373 = t226578.now();
{
(void)({ const Value t226579 = D9_92372; ({ const Value t226580[] = {listed({listed({Value(8.0), h4_92373}), listed({Value(60.0), h4_92373})}), Value(0.4), TX(1424), Value(0.6)}; invoke(t226579, NM(183), SITE(142700), t226580, uint32_t(4)); }); });
(void)({ const Value t226581 = D9_92372; ({ const Value t226582[] = {listed({listed({Value(8.0), add(h4_92373, Value(0.5))}), listed({Value(60.0), add(h4_92373, Value(0.5))})}), Value(0.25), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.35)}; invoke(t226581, NM(183), SITE(142701), t226582, uint32_t(4)); }); });
}
}
(void)({ const Value t226583 = D9_92372; ({ const Value t226584[] = {({ const Value t226585 = D9_92372; ({ const Value t226586[] = {Value(20.0), Value(9.4), Value(31.0), Value(14.6), Value(1.6)}; invoke(t226585, NM(82), SITE(142702), t226586, uint32_t(5)); }); }), TX(1424)}; invoke(t226583, NM(181), SITE(142703), t226584, uint32_t(2)); }); });
(void)({ const Value t226587 = D9_92372; ({ const Value t226588[] = {({ const Value t226589 = D9_92372; ({ const Value t226590[] = {Value(21.4), Value(10.4), Value(29.6), Value(12.8), Value(0.8)}; invoke(t226589, NM(82), SITE(142704), t226590, uint32_t(5)); }); }), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(1.0), Value(1.4)}; invoke(t226587, NM(181), SITE(142705), t226588, uint32_t(4)); }); });
(void)({ const Value t226591 = D9_92372; ({ const Value t226592[] = {TX(13601), listed({Value(27.0), Value(29.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t226591, NM(181), SITE(142706), t226592, uint32_t(4)); }); });
(void)({ const Value t226593 = D9_92372; ({ const Value t226594[] = {TX(13602), Value(0.6), listed({Value(106.0), Value(111.0), Value(116.0)}), Value(0.55), Value(5.0)}; invoke(t226593, NM(183), SITE(142707), t226594, uint32_t(5)); }); });
(void)({ const Value t226595 = D9_92372; ({ const Value t226596[] = {TX(13603), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(1.0), Value(2.0)}; invoke(t226595, NM(181), SITE(142708), t226596, uint32_t(4)); }); });
(void)({ const Value t226597 = D9_92372; ({ const Value t226598[] = {TX(13604), Value(0.5), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.5), Value(2.0)}; invoke(t226597, NM(183), SITE(142709), t226598, uint32_t(5)); }); });
return undefined;
}
// css 136699
Value w15813(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_92539 = c[0]; Value t227444 = c[1]; if (t227444.undef()) t227444 = Value(1.0); Value a2_92540 = t227444; 
Value v_92541 = (equal(Value(kindOf(q2_92539)), TX(100)) ? element(get(self, NM(135), SITE(143143)), q2_92539) : q2_92539);
if (!truthy(v_92541)) {
throw Thrown{({ const Value t227445[] = {add(TX(8815), q2_92539)}; call(global(NM(1491), SITE(143144)), undefined, t227445, uint32_t(1)); })};
}
return glue({TX(85), ({ const Value t227448 = ({ const Value t227446 = self; ({ const Value t227447[] = {v_92541}; invoke(t227446, NM(284), SITE(143145), t227447, uint32_t(1)); }); }); ({ const Value t227449[] = {Value(function(w15814, "", 1, {}, 2))}; invoke(t227448, NM(16), SITE(143146), t227449, uint32_t(1)); }); }), TX(1), a2_92540, TX(21)});
}
// blend 138005
Value w15934(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_93073 = c[0]; 
(void)(f3_93073 = ({ const Value t228827[] = {f3_93073}; call(G.ease9_4208, undefined, t228827, uint32_t(1)); }));
Value s2_93074 = get(self, NM(77), SITE(144208)); Value o_93075 = get(self, NM(112), SITE(144209)); Value n3_93076 = get(self, NM(115), SITE(144210));
if (less(f3_93073, Value(1.0), 3)) {
(void)({ const Value t228828 = s2_93074; ({ const Value t228829[] = {n3_93076}; invoke(t228828, NM(179), SITE(144211), t228829, uint32_t(1)); }); });
} else {
{
{ double i_93077 = 0.0;
for (; ({ double t228831 = i_93077; (t228831 < G.N7_4241); }); (i_93077 = (i_93077 + 1.0))) {
(void)({ double t228836 = i_93077; ({ const Value t228835 = ({ Value t228834 = element(o_93075, i_93077); add(t228834, Value(({ double t228833 = ({ Value t228832 = element(n3_93076, i_93077); (num(t228832) - num(element(o_93075, i_93077))); }); (t228833 * num(f3_93073)); }))); }); put(s2_93074, Value(t228836), t228835); t228835; }); });
} }
(void)({ double t228838 = G.N7_4241; ({ const Value t228837 = (less(f3_93073, Value(0.5), 1) ? element(n3_93076, G.N7_4241) : Value(0.0)); put(s2_93074, Value(t228838), t228837); t228837; }); });
}
}
return undefined;
}
// settles 138603
Value w15968(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_93228 = c[0]; Value h4_93229 = c[1]; 
return Value((((less(h4_93229, Value(0.35), 1) && (std::sin(((num(kmh_93228) * 1.1) + 1.0)) > (-0.35))) && !truthy(({ const Value t229248 = listed({TX(1226), TX(3888), TX(8798)}); ({ const Value t229249[] = {get(self, NM(56), SITE(144635))}; invoke(t229248, NM(277), SITE(144636), t229249, uint32_t(1)); }); }))) ? ((1.65 + (0.65 * std::sin((num(kmh_93228) * 1.7)))) + (0.2 * Jmin(1.0, num(h4_93229)))) : (-1.0)));
}
// function 139941
Value w16056(const Call& c) { (void)c;     Value h4_93940 = c[0]; 
return h4_93940;
}
// floor 141607
Value w16183(const Call& c) { (void)c;   const Value f3_94714 = c.fn->held_()[0];   
return Value((truthy(get(f3_94714, NM(1972), SITE(149059))) ? 0.797 : 0.715));
}
// f3 142203
Value w16260(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const double d_95020 = num(c.fn->held_()[0]); const Value to_95021 = c.fn->held_()[1]; const Value side7_95000 = c.fn->held_()[2]; const Value at14_94999 = c.fn->held_()[3];   
(void)f16257(side7_95000);
if (truthy(d_95020)) {
{
(void)({ const Value t234672 = get(self, NM(3526), SITE(149545)); ({ const Value t234673[] = {to_95021}; invoke(t234672, NM(919), SITE(149546), t234673, uint32_t(1)); }); });
(void)({ const Value t234674 = self; ({ const Value t234675[] = {to_95021}; invoke(t234674, NM(371), SITE(149547), t234675, uint32_t(1)); }); });
}
} else {
(void)f16256(0.0, MISSING, at14_94999);
}
return undefined;
}
// worry 142688
Value w16313(const Call& c) { (void)c;     Value c2_95168 = c[0]; 
return ({ const Value t235134 = get(get(c2_95168, NM(939), SITE(150039)), NM(858), SITE(150040)); !truthy(t235134) ? t235134 : Value(less(get(c2_95168, NM(2138), SITE(150041)), Value(0.0), 1)); });
}
// doused 143063
Value w16336(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_95221 = get(self, NM(939), SITE(150407));
if (truthy(({ const Value t235551 = get(n3_95221, NM(2402), SITE(150408)); truthy(t235551) ? t235551 : Value((!truthy(get(n3_95221, NM(1206), SITE(150409))) && !truthy(get(get(n3_95221, NM(2340), SITE(150410)), NM(1206), SITE(150411))))); }))) {
return undefined;
}
(void)({ const bool t235552 = true; set(n3_95221, NM(2402), Value(t235552), SITE(150412)); t235552; });
(void)({ const bool t235553 = false; set(n3_95221, NM(1206), Value(t235553), SITE(150413)); t235553; });
(void)({ const Value t235554 = null; set(n3_95221, NM(3612), t235554, SITE(150414)); t235554; });
if ((less(get(self, NM(2138), SITE(150415)), Value(0.0), 1) && !truthy(get(n3_95221, NM(2048), SITE(150416))))) {
{
(void)({ const double t235555 = Jmin(num(get(self, NM(2138), SITE(150417))), 0.5); set(self, NM(2138), Value(t235555), SITE(150418)); t235555; });
(void)({ const double t235556 = Jmin(num(get(self, NM(1444), SITE(150419))), 3.0); set(self, NM(1444), Value(t235556), SITE(150420)); t235556; });
return ({ const Value t235557 = self; ({ const Value t235558[] = {Value(0.8), Value(3.0), listed({TX(13982), TX(13977)}), made(SHAPE(2270), {Value(0.15), Value(0.8)})}; invoke(t235557, NM(3596), SITE(150421), t235558, uint32_t(4)); }); });
}
}
double w_95222 = (truthy(({ const Value t235563 = ({ const Value t235559 = get(self, NM(1358), SITE(150422)); ({ const Value t235560[] = {Value(function(w16337, "", 1, {self}, 2))}; invoke(t235559, NM(55), SITE(150423), t235560, uint32_t(1)); }); }); truthy(t235563) ? t235563 : ({ const Value t235561 = get(self, NM(445), SITE(150424)); ({ const Value t235562[] = {Value(function(w16338, "", 1, {}, 2))}; invoke(t235561, NM(55), SITE(150425), t235562, uint32_t(1)); }); }); })) ? 2.0 : 0.5);
(void)({ const Value t235564 = self; ({ const Value t235565[] = {Value(0.2)}; invoke(t235564, NM(3347), SITE(150426), t235565, uint32_t(1)); }); });
(void)({ const Value t235568 = ({ const Value t235566 = get(self, NM(445), SITE(150427)); ({ const Value t235567[] = {Value(function(w16339, "", 1, {}, 2))}; invoke(t235566, NM(52), SITE(150428), t235567, uint32_t(1)); }); }); set(self, NM(445), t235568, SITE(150429)); t235568; });
(void)({ const Value t235569 = self; ({ const Value t235570[] = {Value(3.0), listed({TX(974), TX(974), TX(13990)}), made(SHAPE(2270), {Value(0.6), Value(w_95222)})}; invoke(t235569, NM(2767), SITE(150430), t235570, uint32_t(3)); }); });
(void)({ const Value t235571 = self; ({ const Value t235572[] = {Value((num(get(self, NM(1041), SITE(150431))) * 0.5)), Value(2.0), listed({TX(1220), TX(13976)}), made(SHAPE(2267), {Value((w_95222 + 2.0))})}; invoke(t235571, NM(3596), SITE(150432), t235572, uint32_t(4)); }); });
return undefined;
}
// react 143291
Value w16355(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pri_95285 = c[0]; Value g_95286 = c[1]; Value o_95287 = c[2]; 
if (((less(get(self, NM(3578), SITE(150751)), Value(0.15), 0) && less(pri_95285, Value(3.0), 0)) && ({ Value t235900 = ({ const Value t235899 = self; invoke(t235899, NM(1269), SITE(150752), nullptr, uint32_t(0)); }); less(t235900, Value((num(get(self, NM(3578), SITE(150753))) / 0.15)), 1); }))) {
return undefined;
}
return ({ const Value t235901 = self; ({ const Value t235902[] = {pri_95285, g_95286, o_95287}; invoke(t235901, NM(890), SITE(150754), t235902, uint32_t(3)); }); });
}
// fetch 143445
Value w16388(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_95398 = c[0]; 
if (!truthy(({ const Value t236255 = self; invoke(t236255, NM(3629), SITE(151089), nullptr, uint32_t(0)); }))) {
return ({ const Value t236256 = global(NM(2949), SITE(151090)); ({ const Value t236257[] = {null}; invoke(t236256, NM(2950), SITE(151091), t236257, uint32_t(1)); }); });
}
Value b_95399 = ({ const Value t236258 = get(self, NM(2955), SITE(151092)); ({ const Value t236259[] = {id_95398}; invoke(t236258, NM(176), SITE(151093), t236259, uint32_t(1)); }); });
if (truthy(b_95399)) {
{
(void)({ const Value t236260 = get(self, NM(2955), SITE(151094)); ({ const Value t236261[] = {id_95398}; invoke(t236260, NM(496), SITE(151095), t236261, uint32_t(1)); }); });
(void)({ const Value t236262 = get(self, NM(2955), SITE(151096)); ({ const Value t236263[] = {id_95398, b_95399}; invoke(t236262, NM(179), SITE(151097), t236263, uint32_t(2)); }); });
return b_95399;
}
}
(void)(b_95399 = ({ const Value t236270 = ({ const Value t236268 = ({ const Value t236266 = ({ const Value t236264[] = {({ const Value t236265[] = {glue({TX(13997), id_95398, TX(13998)}), TX(13394)}; construct(global(NM(3257), SITE(151099)), t236265, uint32_t(2)); })}; call(global(NM(1208), SITE(151098)), undefined, t236264, uint32_t(1)); }); ({ const Value t236267[] = {Value(function(w16389, "", 1, {}, 2))}; invoke(t236266, NM(1219), SITE(151100), t236267, uint32_t(1)); }); }); ({ const Value t236269[] = {Value(function(w16390, "", 0, {}, 2))}; invoke(t236268, NM(2596), SITE(151101), t236269, uint32_t(1)); }); }); ({ const Value t236271[] = {Value(function(w16391, "", 1, {id_95398, self}, 2))}; invoke(t236270, NM(1219), SITE(151102), t236271, uint32_t(1)); }); }));
(void)({ const Value t236272 = get(self, NM(2955), SITE(151103)); ({ const Value t236273[] = {id_95398, b_95399}; invoke(t236272, NM(179), SITE(151104), t236273, uint32_t(2)); }); });
if (less(get(get(self, NM(2955), SITE(151105)), NM(177), SITE(151106)), Value(64.0), 1)) {
(void)({ const Value t236274 = get(self, NM(2955), SITE(151107)); ({ const Value t236275[] = {get(({ const Value t236277 = ({ const Value t236276 = get(self, NM(2955), SITE(151108)); invoke(t236276, NM(442), SITE(151109), nullptr, uint32_t(0)); }); invoke(t236277, NM(494), SITE(151110), nullptr, uint32_t(0)); }), NM(495), SITE(151111))}; invoke(t236274, NM(496), SITE(151112), t236275, uint32_t(1)); }); });
}
return b_95399;
}
// ctxOk 143480
Value w16395(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(({ Value t236320; t236320 = ({ const Value t236321 = get(self, NM(182), SITE(151152)); if (t236321.none()) goto L236319; get(t236321, NM(1992), SITE(151153)); }); L236319: t236320; })) && !equal(get(get(get(self, NM(182), SITE(151154)), NM(1992), SITE(151155)), NM(520), SITE(151156)), TX(4557))));
}
// function 143936
Value w16621(const Call& c) { Globals& G = *now_; (void)c;     Value e_95706 = c[0]; 
return ({ const Value t238084[] = {get(e_95706, NM(104), SITE(152183)), Value(0.0), Value(4.0)}; call(G.up3_4389, undefined, t238084, uint32_t(3)); });
}
// function 144048
Value w16676(const Call& c) { (void)c;     Value e_95766 = c[0]; 
return Value(({ double t238373 = ({ double t238372 = ({ double t238369 = ({ bool t238366 = less(get(e_95766, NM(182), SITE(152312)), Value(1200.0), 1); (double(t238366) * num(get(e_95766, NM(847), SITE(152313)))); }); (t238369 * num(({ const Value t238367 = e_95766; ({ const Value t238368[] = {Value(355.0), Value(125.0), Value(20.0)}; invoke(t238367, NM(395), SITE(152314), t238368, uint32_t(3)); }); }))); }); (t238372 * num(({ const Value t238370 = e_95766; ({ const Value t238371[] = {Value(5.0), Value(25.0)}; invoke(t238370, NM(377), SITE(152315), t238371, uint32_t(2)); }); }))); }); (t238373 * (less(get(e_95766, NM(104), SITE(152316)), Value((-3.0)), 1) ? 0.5 : 0.12)); }));
}
// function 144556
Value w16844(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value i_96083 = c[0]; 
return ({ const Value t239947 = ({ Value t239944 = G.CHURCH2_4420; element(t239944, get(i_96083, NM(85), SITE(153481))); }); !truthy(t239947) ? t239947 : Value((({ double t239946 = ({ Value t239945 = get(i_96083, NM(77), SITE(153482)); (num(t239945) - num(get(self, NM(1755), SITE(153483)))); }); Jhypot(t239946, num(get(i_96083, NM(108), SITE(153484)))); }) < 2400.0)); });
}
// own8 144560
Value w16848(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value C5_96068 = c.fn->held_()[0];  Value k_96090 = c[0]; Value n4_96091 = c[1]; 
Value B12_96092 = ({ const Value t239961 = self; ({ const Value t239962[] = {k_96090}; invoke(t239961, NM(3692), SITE(153502), t239962, uint32_t(1)); }); });
return element(B12_96092, ({ double t239965 = double(i32(({ Value t239964 = ({ const Value t239963[] = {get(C5_96068, NM(106), SITE(153503)), n4_96091}; call(G.hash_226, undefined, t239963, uint32_t(2)); }); (num(t239964) * num(lengthOf(B12_96092, SITE(153504)))); })) | i32(0.0)); Jmod(t239965, num(lengthOf(B12_96092, SITE(153505)))); }));
}
// takes_ 144581
Value w16849(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_96097 = c[0]; 
return ({ const Value t239966 = get(self, NM(112), SITE(153506)); ({ const Value t239967[] = {k_96097}; invoke(t239966, NM(2808), SITE(153507), t239967, uint32_t(1)); }); });
}
// function 144744
Value w16864(const Call& c) { (void)c;     Value a2_96173 = c[0]; Value b_96174 = c[1]; 
return Value(({ double t240274 = ({ Value t240272 = element(b_96174, 2.0); (num(t240272) * Jpow(10.0, (num(element(b_96174, 1.0)) / 20.0))); }); (t240274 - ({ Value t240273 = element(a2_96173, 2.0); (num(t240273) * Jpow(10.0, (num(element(a2_96173, 1.0)) / 20.0))); })); }));
}
// trains 144746
Value w16866(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_96178 = c[0]; 
Value time_96179 = get(o_96178, NM(123), SITE(153795));
if ((looseEqual(time_96179, null) || !truthy(get(self, NM(455), SITE(153796))))) {
return undefined;
}
Value e_96180 = get(self, NM(216), SITE(153797)); Value now4_96181 = construct(global(NM(454), SITE(153798)), nullptr, uint32_t(0));
for (Walk t240276(get(self, NM(455), SITE(153799))); t240276.next();) { Value i_96182 = t240276.now();
{
if (truthy(({ const bool t240278 = equal(get(i_96182, NM(85), SITE(153800)), TX(14098)); !t240278 ? Value(t240278) : get(({ const Value t240277[] = {i_96182, time_96179}; call(G.gateAt_338, undefined, t240277, uint32_t(2)); }), NM(101), SITE(153801)); }))) {
{
Value id2_96195 = add(TX(1782), Value(double(i32(num(get(i_96182, NM(77), SITE(153802)))) | i32(0.0))));
(void)({ const Value t240281 = ({ const Value t240279 = now4_96181; ({ const Value t240280[] = {add(id2_96195, TX(13989))}; invoke(t240279, NM(232), SITE(153803), t240280, uint32_t(1)); }); }); ({ const Value t240282[] = {id2_96195}; invoke(t240281, NM(232), SITE(153804), t240282, uint32_t(1)); }); });
(void)({ const Value t240285 = ({ const Value t240283[] = {({ const Value t240284 = get(self, NM(3667), SITE(153805)); invoke(t240284, NM(442), SITE(153806), nullptr, uint32_t(0)); })}; construct(global(NM(454), SITE(153807)), t240283, uint32_t(1)); }); set(self, NM(1125), t240285, SITE(153808)); t240285; });
(void)({ const Value t240286 = self; ({ const Value t240287[] = {add(id2_96195, TX(13989)), TX(14099), get(i_96182, NM(77), SITE(153809)), Value((num(get(i_96182, NM(108), SITE(153810))) - 4.0)), Value(96.0), Value(1.0), made(SHAPE(215), {Value(3.0)})}; invoke(t240286, NM(3700), SITE(153811), t240287, uint32_t(7)); }); });
(void)({ const Value t240288 = self; ({ const Value t240289[] = {id2_96195, TX(14100), get(i_96182, NM(77), SITE(153812)), add(get(i_96182, NM(108), SITE(153813)), Value(7.0)), Value(100.0), ({ const Value t240290[] = {get(({ const Value t240291[] = {i_96182, time_96179}; call(G.gateAt_338, undefined, t240291, uint32_t(2)); }), NM(122), SITE(153814)), Value(13.0), Value(18.0)}; call(G.up4_4411, undefined, t240290, uint32_t(3)); }), made(SHAPE(2310), {Value(3.0), Value(70.0)})}; invoke(t240288, NM(3700), SITE(153815), t240289, uint32_t(7)); }); });
}
}
if (!truthy(({ const Value t240292 = listed({TX(1782), TX(7524), TX(7296), TX(8720), TX(8719), TX(2204)}); ({ const Value t240293[] = {get(i_96182, NM(85), SITE(153816))}; invoke(t240292, NM(277), SITE(153817), t240293, uint32_t(1)); }); }))) {
continue;
}
Value T4_96183 = f63(i_96182, time_96179);
if (!truthy(T4_96183)) {
continue;
}
Value way3_96184 = get(T4_96183, NM(114), SITE(153818)); double tail3_96185 = ({ Value t240294 = get(T4_96183, NM(7), SITE(153819)); (num(t240294) - (num(way3_96184) * num(get(T4_96183, NM(58), SITE(153820))))); }); double a2_96186 = Jmin(num(get(T4_96183, NM(7), SITE(153821))), tail3_96185); double b_96187 = Jmax(num(get(T4_96183, NM(7), SITE(153822))), tail3_96185); Value near13_96188 = ({ const Value t240295[] = {get(self, NM(1755), SITE(153823)), Value(a2_96186), Value(b_96187)}; call(G.lim4_4410, undefined, t240295, uint32_t(3)); }); double out10_96189 = (1.0 - num(({ const Value t240296[] = {Value(std::fabs((num(near13_96188) - num(get(i_96182, NM(77), SITE(153824)))))), Value(((num(get(T4_96183, NM(168), SITE(153825))) / 2.0) - 460.0)), Value(((num(get(T4_96183, NM(168), SITE(153826))) / 2.0) - 60.0))}; call(G.up4_4411, undefined, t240296, uint32_t(3)); })));
if ((out10_96189 <= 0.0)) {
continue;
}
Value id_96190 = ({ Value t240297 = get(i_96182, NM(85), SITE(153827)); add(t240297, Value(double(i32(num(get(i_96182, NM(77), SITE(153828)))) | i32(0.0)))); }); Value L3_96191 = ({ Value t240298 = made(SHAPE(2311), {Value(108.0), Value(103.0), Value(104.0), Value(101.0), Value(111.0), Value(102.0)}); element(t240298, get(i_96182, NM(85), SITE(153829))); });
(void)({ const Value t240299 = now4_96181; ({ const Value t240300[] = {id_96190}; invoke(t240299, NM(232), SITE(153830), t240300, uint32_t(1)); }); });
(void)({ const Value t240303 = ({ const Value t240301[] = {({ const Value t240302 = get(self, NM(3667), SITE(153831)); invoke(t240302, NM(442), SITE(153832), nullptr, uint32_t(0)); })}; construct(global(NM(454), SITE(153833)), t240301, uint32_t(1)); }); set(self, NM(1125), t240303, SITE(153834)); t240303; });
(void)({ const Value t240304 = self; ({ const Value t240305[] = {id_96190, ((equal(get(i_96182, NM(85), SITE(153835)), TX(7524)) || equal(get(i_96182, NM(85), SITE(153836)), TX(8720))) ? TX(7524) : TX(14100)), near13_96188, get(i_96182, NM(108), SITE(153837)), L3_96191, Value(out10_96189), made(SHAPE(2312), {(equal(near13_96188, get(T4_96183, NM(7), SITE(153839))) ? get(T4_96183, NM(167), SITE(153838)) : Value(0.0)), Value(Jmin(num(get(T4_96183, NM(58), SITE(153840))), 300.0)), Value(3.0)})}; invoke(t240304, NM(3700), SITE(153841), t240305, uint32_t(7)); }); });
if (equal(get(i_96182, NM(85), SITE(153842)), TX(7524))) {
(void)({ const Value t240306 = self; ({ const Value t240307[] = {add(id_96190, TX(14101)), TX(14101), Value(({ Value t240308 = get(T4_96183, NM(7), SITE(153843)); (num(t240308) - (num(way3_96184) * 25.0)); })), get(i_96182, NM(108), SITE(153844)), Value(107.0), Value(out10_96189), made(SHAPE(2312), {get(T4_96183, NM(167), SITE(153845)), Value(60.0), Value(4.0)})}; invoke(t240306, NM(3700), SITE(153846), t240307, uint32_t(7)); }); });
(void)({ const Value t240309 = now4_96181; ({ const Value t240310[] = {add(id_96190, TX(14101))}; invoke(t240309, NM(232), SITE(153847), t240310, uint32_t(1)); }); });
}
if (equal(get(i_96182, NM(85), SITE(153848)), TX(2204))) {
{
Value X_96196 = ({ const Value t240314 = ({ const Value t240311 = get(self, NM(455), SITE(153849)); ({ const Value t240312[] = {Value(function(w16867, "", 1, {i_96182, T4_96183}, 2))}; invoke(t240311, NM(355), SITE(153850), t240312, uint32_t(1)); }); }); truthy(t240314) ? t240314 : (less(({ const Value t240313[] = {get(i_96182, NM(106), SITE(153853)), Value(62.0)}; call(G.hash_226, undefined, t240313, uint32_t(2)); }), Value(0.6), 0) ? made(SHAPE(1653), {add(get(i_96182, NM(77), SITE(153851)), Value(60.0)), get(i_96182, NM(108), SITE(153852))}) : null); });
if (truthy(({ const Value t240316 = X_96196; !truthy(t240316) ? t240316 : Value((std::fabs(({ Value t240315 = get(T4_96183, NM(7), SITE(153854)); (num(t240315) - num(get(X_96196, NM(77), SITE(153855)))); })) < 420.0)); }))) {
(void)({ const Value t240317 = self; ({ const Value t240318[] = {add(id_96190, TX(13989)), TX(14099), get(X_96196, NM(77), SITE(153856)), get(X_96196, NM(108), SITE(153857)), Value(96.0), Value(out10_96189), made(SHAPE(215), {Value(3.0)})}; invoke(t240317, NM(3700), SITE(153858), t240318, uint32_t(7)); }); });
(void)({ const Value t240319 = now4_96181; ({ const Value t240320[] = {add(id_96190, TX(13989))}; invoke(t240319, NM(232), SITE(153859), t240320, uint32_t(1)); }); });
}
}
}
double gap3_96192 = (equal(get(i_96182, NM(85), SITE(153860)), TX(7524)) ? 1900.0 : 2900.0); double q2_96193 = std::floor((((num(get(T4_96183, NM(7), SITE(153861))) * num(way3_96184)) + 300.0) / gap3_96192)); Value key7_96194 = add(id_96190, TX(522));
if (({ Value t240321 = element(get(self, NM(1977), SITE(153862)), key7_96194); equal(t240321, ({ 0.0; undefined; })); })) {
(void)({ const double t240322 = q2_96193; put(get(self, NM(1977), SITE(153863)), key7_96194, Value(t240322)); t240322; });
} else {
if (!equal(Value(q2_96193), element(get(self, NM(1977), SITE(153864)), key7_96194))) {
{
(void)({ const double t240323 = q2_96193; put(get(self, NM(1977), SITE(153865)), key7_96194, Value(t240323)); t240323; });
Value name_96198 = (equal(get(i_96182, NM(85), SITE(153867)), TX(7524)) ? TX(14102) : (equal(get(i_96182, NM(85), SITE(153866)), TX(7296)) ? TX(14103) : null)); Value B12_96199 = (truthy(name_96198) ? ({ const Value t240324 = self; ({ const Value t240325[] = {name_96198}; invoke(t240324, NM(3692), SITE(153868), t240325, uint32_t(1)); }); }) : Value(array()));
if (truthy(({ const Value t240326 = lengthOf(B12_96199, SITE(153869)); !truthy(t240326) ? t240326 : Value((out10_96189 > 0.5)); }))) {
{
Value k_96200 = element(B12_96199, ({ double t240329 = double(i32(({ Value t240328 = ({ const Value t240327[] = {get(i_96182, NM(106), SITE(153870)), Value(60.0)}; call(G.hash_226, undefined, t240327, uint32_t(2)); }); (num(t240328) * num(lengthOf(B12_96199, SITE(153871)))); })) | i32(0.0)); Jmod(t240329, num(lengthOf(B12_96199, SITE(153872)))); }));
(void)({ const Value t240330 = get(self, NM(112), SITE(153873)); ({ const Value t240331[] = {made(SHAPE(2313), {k_96200, name_96198, get(T4_96183, NM(7), SITE(153874)), get(i_96182, NM(108), SITE(153875)), Value(4.0), get(T4_96183, NM(167), SITE(153876)), ({ const Value t240332 = self; ({ const Value t240333[] = {Value((equal(name_96198, TX(14102)) ? 134.0 : 122.0)), get(T4_96183, NM(7), SITE(153877)), get(i_96182, NM(108), SITE(153878)), Value(4.0)}; invoke(t240332, NM(3691), SITE(153879), t240333, uint32_t(4)); }); }), Value((0.97 + (0.06 * num(({ const Value t240334[] = {get(i_96182, NM(106), SITE(153880)), Value(61.0)}; call(G.hash_226, undefined, t240334, uint32_t(2)); }))))), Value(2.0)})}; invoke(t240330, NM(890), SITE(153881), t240331, uint32_t(1)); }); });
(void)({ Value t240336; t240336 = ({ const Value t240337 = self; const Value t240338 = get(t240337, NM(1913), SITE(153882)); if (t240338.none()) goto L240335; ({ const Value t240339[] = {made(SHAPE(2314), {get(self, NM(122), SITE(153883)), k_96200, name_96198, ({ const Value t240340 = self; ({ const Value t240341[] = {Value(134.0), get(T4_96183, NM(7), SITE(153884)), get(i_96182, NM(108), SITE(153885)), Value(4.0)}; invoke(t240340, NM(3691), SITE(153886), t240341, uint32_t(4)); }); }), Value(({ Value t240342 = get(T4_96183, NM(7), SITE(153887)); (num(t240342) - num(get(self, NM(1755), SITE(153888)))); })), get(i_96182, NM(108), SITE(153889)), get(e_96180, NM(1830), SITE(153890))})}; call(t240338, t240337, t240339, uint32_t(1)); }); }); L240335: t240336; });
}
}
}
}
}
}
}
for (Walk t240343(({ Arr* t240344 = array(1); spread(t240344, ({ const Value t240345 = get(self, NM(3667), SITE(153891)); invoke(t240345, NM(442), SITE(153892), nullptr, uint32_t(0)); })); Value{t240344}; })); t240343.next();) { Value id_96201 = t240343.now();
if (truthy(({ const Value t240350 = ({ const Value t240346 = regex(TX(14080), ""); ({ const Value t240347[] = {id_96201}; invoke(t240346, NM(210), SITE(153893), t240347, uint32_t(1)); }); }); !truthy(t240350) ? t240350 : Value(!truthy(({ const Value t240348 = now4_96181; ({ const Value t240349[] = {id_96201}; invoke(t240348, NM(57), SITE(153894), t240349, uint32_t(1)); }); }))); }))) {
(void)({ const Value t240351 = get(self, NM(3667), SITE(153895)); ({ const Value t240352[] = {id_96201}; invoke(t240351, NM(496), SITE(153896), t240352, uint32_t(1)); }); });
}
}
return undefined;
}
// function 145726
Value w16964(const Call& c) { (void)c;   const Value g_96565 = c.fn->held_()[0]; const Value s2_96564 = c.fn->held_()[1];   
{ try {
(void)({ const Value t241755 = g_96565; invoke(t241755, NM(3562), SITE(155262), nullptr, uint32_t(0)); });
(void)({ const Value t241756 = s2_96564; invoke(t241756, NM(3562), SITE(155263), nullptr, uint32_t(0)); });
}
 catch (Thrown& t241754) { (void)t241754; 
} }
return undefined;
}
// function 147442
Value w17178(const Call& c) { (void)c;   const Value x_97404 = c.fn->held_()[0]; const Value m3_97428 = c.fn->held_()[1]; const double y2_97429 = num(c.fn->held_()[2]); const Value k_97406 = c.fn->held_()[3]; const double shake_97413 = num(c.fn->held_()[4]);   
(void)({ const Value t244311 = x_97404; invoke(t244311, NM(159), SITE(157417), nullptr, uint32_t(0)); });
(void)({ const Value t244312 = x_97404; ({ const Value t244313[] = {m3_97428, Value((y2_97429 - (0.34 * num(k_97406))))}; invoke(t244312, NM(166), SITE(157418), t244313, uint32_t(2)); }); });
(void)({ const Value t244314 = x_97404; ({ const Value t244315[] = {add(m3_97428, Value(shake_97413)), Value((-9.0))}; invoke(t244314, NM(165), SITE(157419), t244315, uint32_t(2)); }); });
return undefined;
}
// dim11 147780
Value w17196(const Call& c) { (void)c;     Value c2_97551 = c[0]; Value f3_97552 = c[1]; 
return listed({Value((num(element(c2_97551, 0.0)) * num(f3_97552))), Value((num(element(c2_97551, 1.0)) * num(f3_97552))), Value((num(element(c2_97551, 2.0)) * num(f3_97552)))});
}
// clear 148924
Value w17340(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t246546 = ({ const bool t246545 = ({ const bool t246544 = ({ const bool t246543 = false; set(self, NM(2823), Value(t246543), SITE(159363)); t246543; }); set(self, NM(1444), Value(t246544), SITE(159364)); t246544; }); set(self, NM(1735), Value(t246545), SITE(159365)); t246545; }); set(self, NM(101), Value(t246546), SITE(159366)); t246546; });
(void)({ const double t246547 = 0.0; set(self, NM(96), Value(t246547), SITE(159367)); t246547; });
(void)({ const double t246548 = 0.0; set(self, NM(236), Value(t246548), SITE(159368)); t246548; });
(void)({ const Value t246549 = null; set(self, NM(1200), t246549, SITE(159369)); t246549; });
(void)({ const double t246550 = 0.0; set(self, NM(2437), Value(t246550), SITE(159370)); t246550; });
(void)({ const double t246551 = 0.05; set(self, NM(135), Value(t246551), SITE(159371)); t246551; });
(void)({ const double t246552 = 0.5; set(self, NM(3788), Value(t246552), SITE(159372)); t246552; });
(void)({ const double t246553 = 0.0; set(self, NM(856), Value(t246553), SITE(159373)); t246553; });
(void)({ const double t246554 = 0.0; set(self, NM(122), Value(t246554), SITE(159374)); t246554; });
(void)({ const Value t246555 = null; set(self, NM(3789), t246555, SITE(159375)); t246555; });
(void)({ const bool t246557 = ({ const bool t246556 = false; set(self, NM(3790), Value(t246556), SITE(159376)); t246556; }); set(self, NM(1379), Value(t246557), SITE(159377)); t246557; });
(void)({ const double t246558 = 0.0; set(self, NM(1642), Value(t246558), SITE(159378)); t246558; });
return undefined;
}
// constructor 149184
Value w17352(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t246912 = 0.0; set(self, NM(542), Value(t246912), SITE(159719)); t246912; });
return self;
}
// goTo 149337
Value w17366(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_98470 = c[0]; 
Value g_98471 = ({ Value t247069; t247069 = ({ const Value t247071 = ({ Value t247070 = G.GO3_4527; element(t247070, get(get(self, NM(179), SITE(159865)), NM(78), SITE(159866))); }); if (t247071.none()) goto L247068; ({ const Value t247072[] = {Value(function(w17367, "", 1, {type_98470}, 2))}; invoke(t247071, NM(355), SITE(159867), t247072, uint32_t(1)); }); }); L247068: t247069; });
if (!truthy(g_98471)) {
return Value(false);
}
if (!truthy(get(self, NM(119), SITE(159868)))) {
(void)({ const Value t247073 = self; invoke(t247073, NM(371), SITE(159869), nullptr, uint32_t(0)); });
}
Value w_98472 = get(self, NM(119), SITE(159870)); Value s0_98473 = ({ const Value t247074 = w_98472; ({ const Value t247075[] = {type_98470, add(get(self, NM(1755), SITE(159871)), Value(400.0))}; invoke(t247074, NM(402), SITE(159872), t247075, uint32_t(2)); }); });
if (looseEqual(s0_98473, null)) {
return Value(false);
}
Value l_98474 = ({ const Value t247076 = w_98472; ({ const Value t247077[] = {Value((num(s0_98473) - 500.0)), add(s0_98473, Value(4000.0))}; invoke(t247076, NM(74), SITE(159873), t247077, uint32_t(2)); }); }); Value door4_98475 = element(({ const Value t247080 = ({ const Value t247078 = l_98474; ({ const Value t247079[] = {Value(function(w17368, "", 1, {s0_98473, type_98470}, 2))}; invoke(t247078, NM(52), SITE(159874), t247079, uint32_t(1)); }); }); ({ const Value t247081[] = {Value(function(w17369, "", 2, {}, 2))}; invoke(t247080, NM(67), SITE(159875), t247081, uint32_t(1)); }); }), 0.0); Value edge5_98476 = (truthy(door4_98475) ? Value(({ Value t247082 = get(door4_98475, NM(77), SITE(159876)); (num(t247082) - (equal(get(door4_98475, NM(56), SITE(159877)), TX(52)) ? 90.0 : 130.0)); })) : add(s0_98473, Value(400.0)));
Value p_98477 = edge5_98476; Value best2_98478 = Value(1000000000.0);
{ double n3_98483 = 0.0;
for (; (n3_98483 < 24.0); (n3_98483 = (n3_98483 + 1.0))) {
{
Value q2_98484 = add(edge5_98476, Value((truthy(door4_98475) ? ((-n3_98483) * 25.0) : (n3_98483 * 50.0)))); Value bad_98485 = ({ Value t247089 = ({ Value t247088 = ({ const Value t247084 = l_98474; ({ const Value t247085[] = {Value(function(w17370, "", 2, {door4_98475, q2_98484}, 2)), Value(0.0)}; invoke(t247084, NM(498), SITE(159878), t247085, uint32_t(2)); }); }); add(t247088, Value((Jmax(0.0, (std::fabs(num(get(({ const Value t247086 = w_98472; ({ const Value t247087[] = {q2_98484, Value(12.0)}; invoke(t247086, NM(53), SITE(159879), t247087, uint32_t(2)); }); }), NM(391), SITE(159880)))) - 0.06)) * 10.0))); }); add(t247089, Value((n3_98483 / 40.0))); });
if (less(bad_98485, best2_98478, 0)) {
{
(void)(best2_98478 = bad_98485);
(void)(p_98477 = q2_98484);
}
}
}
} }
(void)({ const double t247090 = Jmax(1200.0, num(p_98477)); set(self, NM(1755), Value(t247090), SITE(159881)); t247090; });
(void)({ const Value t247091 = listed({get(self, NM(1755), SITE(159882)), element(g_98471, 1.0), get(get(self, NM(179), SITE(159883)), NM(78), SITE(159884))}); set(self, NM(3797), t247091, SITE(159885)); t247091; });
(void)({ const Value t247092 = self; ({ const Value t247093[] = {Value(true)}; invoke(t247092, NM(31), SITE(159886), t247093, uint32_t(1)); }); });
(void)({ const Value t247094 = null; set(self, NM(119), t247094, SITE(159887)); t247094; });
return element(g_98471, 1.0);
}
// function 149875
Value w17422(const Call& c) { Globals& G = *now_; (void)c;     Value m3_98642 = c[0]; 
return (less(get(G.U_21, NM(135), SITE(160889)), Value(1.0), 0) ? (less(m3_98642, Value(800.0), 1) ? add(({ const Value t247877 = Value((num(m3_98642) / 1609.34)); ({ const Value t247878[] = {Value(1.0)}; invoke(t247877, NM(174), SITE(160887), t247878, uint32_t(1)); }); }), TX(1833)) : add(Value((Jround(((num(m3_98642) * 1.0936) / 10.0)) * 10.0)), TX(14258))) : (less(m3_98642, Value(1000.0), 3) ? add(({ const Value t247879 = Value((num(m3_98642) / 1000.0)); ({ const Value t247880[] = {Value(1.0)}; invoke(t247879, NM(174), SITE(160888), t247880, uint32_t(1)); }); }), TX(1834)) : add(Value((Jround((num(m3_98642) / 10.0)) * 10.0)), TX(1759))));
}
// poll 150645
Value w17513(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_99013 = c[0]; 
Value p_99014 = ({ const Value t249019 = self; invoke(t249019, NM(355), SITE(162122), nullptr, uint32_t(0)); });
if (!truthy(p_99014)) {
{
if (truthy(get(self, NM(101), SITE(162123)))) {
{
(void)({ const bool t249020 = false; set(self, NM(101), Value(t249020), SITE(162124)); t249020; });
(void)({ const Value t249021 = self; invoke(t249021, NM(3851), SITE(162125), nullptr, uint32_t(0)); });
(void)({ const Value t249022 = get(self, NM(182), SITE(162126)); ({ const Value t249023[] = {Value(false)}; invoke(t249022, NM(1125), SITE(162127), t249023, uint32_t(1)); }); });
}
}
return undefined;
}
}
if ((!truthy(get(self, NM(101), SITE(162128))) || ({ Value t249024 = get(p_99014, NM(49), SITE(162129)); !equal(t249024, get(self, NM(49), SITE(162130))); }))) {
{
(void)({ const Value t249025 = get(p_99014, NM(49), SITE(162131)); set(self, NM(49), t249025, SITE(162132)); t249025; });
(void)({ const bool t249026 = true; set(self, NM(101), Value(t249026), SITE(162133)); t249026; });
(void)({ const bool t249027 = equal(get(p_99014, NM(3852), SITE(162134)), TX(14352)); set(self, NM(2441), Value(t249027), SITE(162135)); t249027; });
(void)({ const Value t249028 = Value(object()); set(self, NM(458), t249028, SITE(162136)); t249028; });
(void)({ const Value t249029 = get(p_99014, NM(3850), SITE(162137)); ({ const Value t249030[] = {Value(function(w17514, "", 2, {self}, 2))}; invoke(t249029, NM(21), SITE(162138), t249030, uint32_t(1)); }); });
(void)({ const Value t249031 = Value(object()); set(self, NM(1200), t249031, SITE(162139)); t249031; });
(void)({ const Value t249034 = ({ const Value t249032 = get(p_99014, NM(2453), SITE(162140)); ({ const Value t249033[] = {Value(function(w17515, "", 1, {}, 2))}; invoke(t249032, NM(16), SITE(162141), t249033, uint32_t(1)); }); }); set(self, NM(3853), t249034, SITE(162142)); t249034; });
(void)({ const Value t249035 = get(self, NM(182), SITE(162143)); ({ const Value t249036[] = {Value(true)}; invoke(t249035, NM(1125), SITE(162144), t249036, uint32_t(1)); }); });
}
}
Value now4_99015 = Value(object()); Value side7_99016 = Value(function(w17516, "side7", 1, {p_99014}, 2)); Value code_99017 = Value(function(w17517, "code", 1, {side7_99016, p_99014, self}, 2));
if (truthy(get(self, NM(856), SITE(162145)))) {
{
(void)({ const Value t249038 = self; Value t249037 = get(t249038, NM(88), SITE(162146)); if (!truthy(t249037)) { t249037 = made(SHAPE(2439), {({ const Value t249039 = get(p_99014, NM(2453), SITE(162148)); ({ const Value t249040[] = {Value(function(w17519, "", 1, {}, 2))}; invoke(t249039, NM(16), SITE(162149), t249040, uint32_t(1)); }); }), ({ Arr* t249041 = array(1); spread(t249041, get(p_99014, NM(3850), SITE(162150))); Value{t249041}; })}); set(t249038, NM(88), t249037, SITE(162147)); } t249037; });
Box* hit2_99025 = box(null);
(void)({ const Value t249042 = get(p_99014, NM(2453), SITE(162151)); ({ const Value t249043[] = {Value(function(w17520, "", 2, {Value(reinterpret_cast<uint64_t>(hit2_99025), 0), self}, 2))}; invoke(t249042, NM(21), SITE(162152), t249043, uint32_t(1)); }); });
(void)({ const Value t249044 = get(p_99014, NM(3850), SITE(162153)); ({ const Value t249045[] = {Value(function(w17521, "", 2, {Value(reinterpret_cast<uint64_t>(hit2_99025), 0), self}, 2))}; invoke(t249044, NM(21), SITE(162154), t249045, uint32_t(1)); }); });
if (truthy(hit2_99025->v)) {
{
Value f3_99031 = get(self, NM(856), SITE(162155));
(void)({ const Value t249046 = null; set(self, NM(856), t249046, SITE(162156)); t249046; });
(void)({ const bool t249047 = true; set(self, NM(499), Value(t249047), SITE(162157)); t249047; });
(void)({ const Value t249048[] = {hit2_99025->v}; call(f3_99031, undefined, t249048, uint32_t(1)); });
}
}
return undefined;
}
}
if (truthy(get(get(self, NM(182), SITE(162158)), NM(204), SITE(162159)))) {
{
Value l_99032 = ({ const Value t249053 = ({ const Value t249051 = ({ const Value t249049 = get(p_99014, NM(2453), SITE(162160)); ({ const Value t249050[] = {Value(function(w17522, "", 2, {}, 2))}; invoke(t249049, NM(16), SITE(162161), t249050, uint32_t(1)); }); }); ({ const Value t249052[] = {Value(function(w17523, "", 1, {}, 2))}; invoke(t249051, NM(52), SITE(162162), t249052, uint32_t(1)); }); }); invoke(t249053, NM(17), SITE(162163), nullptr, uint32_t(0)); });
if (!equal(l_99032, get(self, NM(204), SITE(162164)))) {
{
(void)({ const Value t249054 = l_99032; set(self, NM(204), t249054, SITE(162165)); t249054; });
(void)({ const Value t249055 = get(self, NM(182), SITE(162166)); ({ const Value t249056[] = {(truthy(l_99032) ? ({ const Value t249057 = l_99032; ({ const Value t249058[] = {TX(1)}; invoke(t249057, NM(20), SITE(162167), t249058, uint32_t(1)); }); }) : Value(array()))}; invoke(t249055, NM(204), SITE(162168), t249056, uint32_t(1)); }); });
}
}
}
}
Value any2_99018 = ({ const Value t249059 = get(p_99014, NM(2453), SITE(162169)); ({ const Value t249060[] = {Value(function(w17524, "", 1, {}, 2))}; invoke(t249059, NM(55), SITE(162170), t249060, uint32_t(1)); }); });
if (truthy(get(self, NM(499), SITE(162171)))) {
{
if (truthy(any2_99018)) {
return undefined;
}
(void)({ const bool t249061 = false; set(self, NM(499), Value(t249061), SITE(162172)); t249061; });
}
}
if (truthy(({ const Value t249062 = get(self, NM(182), SITE(162173)); invoke(t249062, NM(2382), SITE(162174), nullptr, uint32_t(0)); }))) {
{
if (!truthy(get(self, NM(3854), SITE(162175)))) {
{
(void)({ const bool t249063 = true; set(self, NM(3854), Value(t249063), SITE(162176)); t249063; });
(void)({ const Value t249064 = self; invoke(t249064, NM(3851), SITE(162177), nullptr, uint32_t(0)); });
(void)({ const Value t249065 = any2_99018; set(self, NM(499), t249065, SITE(162178)); t249065; });
if (truthy(any2_99018)) {
return undefined;
}
}
}
(void)({ const Value t249066 = self; ({ const Value t249067[] = {p_99014, dt_99013}; invoke(t249066, NM(2382), SITE(162179), t249067, uint32_t(2)); }); });
return undefined;
}
}
if (truthy(get(self, NM(3854), SITE(162180)))) {
{
(void)({ const bool t249068 = false; set(self, NM(3854), Value(t249068), SITE(162181)); t249068; });
(void)({ const Value t249069 = Value(object()); set(self, NM(1200), t249069, SITE(162182)); t249069; });
(void)({ const Value t249070 = any2_99018; set(self, NM(499), t249070, SITE(162183)); t249070; });
if (truthy(any2_99018)) {
return undefined;
}
}
}
for (Walk t249071(listed({TX(4817), TX(4892)})); t249071.next();) { Value n3_99037 = t249071.now();
{
Value v_99038 = ({ const Value t249072 = self; ({ const Value t249073[] = {p_99014, n3_99037, dt_99013}; invoke(t249072, NM(3855), SITE(162184), t249073, uint32_t(3)); }); });
if (((std::fabs((num(v_99038) - num(({ const Value t249074 = element(get(self, NM(167), SITE(162185)), n3_99037); truthy(t249074) ? t249074 : Value(0.0); })))) > 0.004) || (!equal(v_99038, element(get(self, NM(167), SITE(162186)), n3_99037)) && (equal(v_99038, Value(0.0)) || equal(v_99038, Value(1.0)))))) {
{
(void)({ const Value t249075 = v_99038; put(get(self, NM(167), SITE(162187)), n3_99037, t249075); t249075; });
(void)({ const Value t249076 = get(self, NM(182), SITE(162188)); ({ const Value t249077[] = {n3_99037, v_99038}; invoke(t249076, NM(547), SITE(162189), t249077, uint32_t(2)); }); });
}
}
}
}
{
Value v_99039 = ({ const Value t249078[] = {Value(((num(({ const Value t249079 = global(NM(14), SITE(162190)); ({ Arr* t249080 = array(2); t249080->push(Value(0.0)); spread(t249080, ({ const Value t249084 = ({ const Value t249082 = ({ const Value t249081[] = {get(get(self, NM(16), SITE(162191)), NM(552), SITE(162192))}; call(G.codes_4551, undefined, t249081, uint32_t(1)); }); ({ const Value t249083[] = {side7_99016}; invoke(t249082, NM(52), SITE(162193), t249083, uint32_t(1)); }); }); ({ const Value t249085[] = {Value(function(w17525, "", 1, {p_99014, self}, 2))}; invoke(t249084, NM(16), SITE(162194), t249085, uint32_t(1)); }); })); const Value t249080r = invoke(t249079, NM(288), SITE(162195), t249080->a, uint32_t(t249080->n)); keep(t249080); t249080r; }); })) - 0.12) / 0.8))}; call(G.clamp27_4560, undefined, t249078, uint32_t(1)); });
if (((std::fabs((num(v_99039) - num(({ const Value t249086 = get(get(self, NM(167), SITE(162196)), NM(552), SITE(162197)); truthy(t249086) ? t249086 : Value(0.0); })))) > 0.02) || (!equal(v_99039, ({ const Value t249087 = get(get(self, NM(167), SITE(162198)), NM(552), SITE(162199)); truthy(t249087) ? t249087 : Value(0.0); })) && (equal(v_99039, Value(0.0)) || equal(v_99039, Value(1.0)))))) {
{
(void)({ const Value t249088 = v_99039; set(get(self, NM(167), SITE(162200)), NM(552), t249088, SITE(162201)); t249088; });
(void)({ const Value t249089 = get(self, NM(182), SITE(162202)); ({ const Value t249090[] = {TX(4623), v_99039}; invoke(t249089, NM(547), SITE(162203), t249090, uint32_t(2)); }); });
}
}
}
{
Value r_99041 = ({ const Value t249091 = self; ({ const Value t249092[] = {p_99014, get(get(self, NM(16), SITE(162204)), NM(1919), SITE(162205))}; invoke(t249091, NM(1631), SITE(162206), t249092, uint32_t(2)); }); }); Value v_99042 = (less(r_99041, Value(0.97), 1) ? Value(1.0) : ({ const Value t249093[] = {({ const Value t249094[] = {Value(((num(r_99041) - 0.06) / 0.9))}; call(G.clamp27_4560, undefined, t249094, uint32_t(1)); })}; call(G.clutch2_4558, undefined, t249093, uint32_t(1)); }));
if (((std::fabs((num(v_99042) - num(({ const Value t249095 = get(get(self, NM(167), SITE(162207)), NM(1919), SITE(162208)); truthy(t249095) ? t249095 : Value(0.0); })))) > 0.008) || (!equal(v_99042, ({ const Value t249096 = get(get(self, NM(167), SITE(162209)), NM(1919), SITE(162210)); truthy(t249096) ? t249096 : Value(0.0); })) && (equal(v_99042, Value(0.0)) || equal(v_99042, Value(1.0)))))) {
{
(void)({ const Value t249097 = v_99042; set(get(self, NM(167), SITE(162211)), NM(1919), t249097, SITE(162212)); t249097; });
(void)({ const Value t249098 = get(self, NM(182), SITE(162213)); ({ const Value t249099[] = {TX(2728), v_99042}; invoke(t249098, NM(547), SITE(162214), t249099, uint32_t(2)); }); });
}
}
}
for (Keys t249100(get(self, NM(16), SITE(162215))); t249100.next();) { Value a2_99043 = t249100.now();
if ((((!equal(a2_99043, TX(4817)) && !equal(a2_99043, TX(4892))) && !equal(a2_99043, TX(4623))) && !equal(a2_99043, TX(2728)))) {
{
(void)({ const Value t249102 = ({ const Value t249101[] = {element(get(self, NM(16), SITE(162216)), a2_99043)}; call(code_99017, undefined, t249101, uint32_t(1)); }); put(now4_99015, a2_99043, t249102); t249102; });
if (truthy(({ const Value t249103 = element(now4_99015, a2_99043); !truthy(t249103) ? t249103 : Value(!truthy(element(get(self, NM(1200), SITE(162217)), a2_99043))); }))) {
(void)({ Value t249105; t249105 = ({ const Value t249106 = element(get(get(self, NM(182), SITE(162218)), NM(1977), SITE(162219)), a2_99043); if (t249106.none()) goto L249104; const Value t249107 = get(t249106, NM(764), SITE(162220)); if (t249107.none()) goto L249104; call(t249107, t249106, nullptr, uint32_t(0)); }); L249104: t249105; });
}
if (truthy(({ const bool t249108 = !truthy(element(now4_99015, a2_99043)); !t249108 ? Value(t249108) : element(get(self, NM(1200), SITE(162221)), a2_99043); }))) {
(void)({ Value t249110; t249110 = ({ const Value t249111 = element(get(get(self, NM(182), SITE(162222)), NM(1977), SITE(162223)), a2_99043); if (t249111.none()) goto L249109; const Value t249112 = get(t249111, NM(635), SITE(162224)); if (t249112.none()) goto L249109; call(t249112, t249111, nullptr, uint32_t(0)); }); L249109: t249110; });
}
}
}
}
(void)({ const Value t249113 = now4_99015; set(self, NM(1200), t249113, SITE(162225)); t249113; });
return undefined;
}
// tease 151624
Value w17580(const Call& c) { (void)c;      
return TX(14445);
}
// ask 151733
Value w17613(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(13453), TX(14567), TX(14568)}), listed({TX(7988), TX(14569), TX(14570)})})});
}
// none 152106
Value w17730(const Call& c) { (void)c;     Value x_99281 = c[0]; Value D9_99282 = c[1]; 
(void)({ const Value t249477 = TX(2964); set(get(get(x_99281, NM(77), SITE(162612)), NM(1984), SITE(162613)), NM(75), t249477, SITE(162614)); t249477; });
(void)({ const Value t249478 = D9_99282; ({ const Value t249479[] = {get(x_99281, NM(77), SITE(162615))}; invoke(t249478, NM(2504), SITE(162616), t249479, uint32_t(1)); }); });
return TX(15034);
}
// lines 152338
Value w17792(const Call& c) { (void)c;      
return listed({listed({TX(2886), TX(15296), TX(14393)}), listed({TX(2), TX(15297), TX(15298)}), listed({TX(2886), TX(15299), TX(14393)}), listed({TX(1392), TX(15300)}), listed({TX(2776), TX(15301), TX(14597)}), listed({TX(2886), TX(15302), TX(14393)}), listed({TX(2), TX(15303)}), listed({TX(2776), TX(15304), TX(15305)}), listed({TX(2886), TX(15306), TX(14393)})});
}
// function 152412
Value w17816(const Call& c) { (void)c;     Value x_99367 = c[0]; 
return Value(equal(get(get(get(x_99367, NM(77), SITE(162783)), NM(1984), SITE(162784)), NM(75), SITE(162785)), TX(2965)));
}
// faultCost 152823
Value w17872(const Call& c) { Globals& G = *now_; (void)c;     Value x_99463 = c[0]; Value b_99464 = c[1]; 
return Value(({ double t249665 = ({ Value t249661 = get(({ Value t249658 = G.FAULTS_4637; element(t249658, get(x_99463, NM(181), SITE(162857))); }), NM(525), SITE(162858)); (num(t249661) * num(({ const Value t249660 = element(b_99464, get(({ Value t249659 = G.FAULTS_4637; element(t249659, get(x_99463, NM(181), SITE(162859))); }), NM(1786), SITE(162860))); truthy(t249660) ? t249660 : Value(0.0); }))); }); (t249665 * num((truthy(({ const Value t249663 = G.ONCE3_4640; ({ const Value t249664[] = {get(x_99463, NM(181), SITE(162861))}; invoke(t249663, NM(277), SITE(162862), t249664, uint32_t(1)); }); })) ? Value(1.0) : ({ const Value t249662[] = {x_99463}; call(G.grown2_4639, undefined, t249662, uint32_t(1)); })))); }));
}
// function 152929
Value w17892(const Call& c) { Globals& G = *now_; (void)c;     const Value t249724 = listOf(c[0]); Value k_99494 = element(t249724, 0.0); Value v_99495 = element(t249724, 1.0); 
return glue({({ const Value t249725[] = {k_99494}; call(G.cap3_4678, undefined, t249725, uint32_t(1)); }), TX(197), ({ const Value t249726[] = {v_99495}; call(G.plus_4683, undefined, t249726, uint32_t(1)); })});
}
// beats 153117
Value w17942(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99601 = c[0]; Value x_99602 = c[1]; Value y_99603 = c[2]; Value bracket_99604 = c[3]; 
return (truthy(get(({ const Value t249911[] = {({ const Value t249912[] = {s2_99601, x_99602, Value(2.0), made(SHAPE(2463), {bracket_99604})}; call(G.theirRun_6774, undefined, t249912, uint32_t(4)); }), ({ const Value t249913[] = {s2_99601, y_99603, Value(2.0), made(SHAPE(2463), {bracket_99604})}; call(G.theirRun_6774, undefined, t249913, uint32_t(4)); }), made(SHAPE(2463), {bracket_99604})}; call(G.decide_6773, undefined, t249911, uint32_t(3)); }), NM(269), SITE(163043))) ? x_99602 : y_99603);
}
// hornOf 153156
Value w17952(const Call& c) { Globals& G = *now_; (void)c;     Value car3_99625 = c[0]; 
return (truthy(({ const Value t249942 = car3_99625; !truthy(t249942) ? t249942 : ({ const Value t249941[] = {get(car3_99625, NM(787), SITE(163058))}; call(G.hornAt_4731, undefined, t249941, uint32_t(1)); }); })) ? get(car3_99625, NM(787), SITE(163057)) : Value(0.0));
}
// ok 153601
Value w18030(const Call& c) { (void)c;     Value s2_99733 = c[0]; 
return Value((less(get(s2_99733, NM(64), SITE(163228)), Value(15.0), 1) && (Jmod(num(get(s2_99733, NM(1901), SITE(163229))), 2.0) == 0.0)));
}
// text 153607
Value w18044(const Call& c) { (void)c;      
return TX(15403);
}
// ok 153612
Value w18058(const Call& c) { (void)c;     Value s2_99749 = c[0]; 
return ({ const Value t250189 = get(s2_99749, NM(1391), SITE(163250)); ({ const Value t250190[] = {Value(function(w18059, "", 1, {s2_99749}, 2))}; invoke(t250189, NM(55), SITE(163251), t250190, uint32_t(1)); }); });
}
// function 154222
Value w18168(const Call& c) { (void)c;     Value l_99989 = c[0]; 
return Value(equal(get(l_99989, NM(217), SITE(164027)), Value(2.0)));
}
// fits 154532
Value w18199(const Call& c) { Globals& G = *now_; (void)c;     Value i_100066 = c[0]; 
return Value((less(get(element(G.CARS4_4615, i_100066), NM(1918), SITE(164203)), Value(0.0), 1) || equal(i_100066, Value(1.0))));
}
// roadSky 154588
Value w18218(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100099 = c[0]; Value id_100100 = c[1]; 
double n3_100101 = ({ double t251497 = G.EVENINGS_4599; (t251497 - num(get(s2_100099, NM(1958), SITE(164257)))); }); Value day17_100102 = ({ const Value t251498[] = {get(s2_100099, NM(1901), SITE(164258)), Value(Jmax(0.0, n3_100101))}; call(G.yearDay_4567, undefined, t251498, uint32_t(2)); });
return made(SHAPE(2482), {TX(15665), ({ const Value t251499[] = {Value((16.8 + (3.2 * num(f18219(1.0, s2_100099, day17_100102, id_100100)))))}; call(G.r2_4601, undefined, t251499, uint32_t(1)); }), day17_100102, ({ const Value t251500[] = {s2_100099}; call(G.landSeed_4811, undefined, t251500, uint32_t(1)); }), Value(std::floor((num(f18219(2.0, s2_100099, day17_100102, id_100100)) * 1000000.0)))});
}
// function 155691
Value w18287(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100236 = c.fn->held_()[0];  Value o_100247 = c[0]; Value k_100248 = c[1]; 
return ({ const Value t251887[] = {({ const Value t251888[] = {get(o_100247, NM(1506), SITE(164654))}; call(G.cap3_4678, undefined, t251888, uint32_t(1)); }), listed({TX(15740), k_100248}), made(SHAPE(2492), {get(o_100247, NM(635), SITE(164655)), glue({get(o_100247, NM(37), SITE(164656)), TX(15540), get(o_100247, NM(871), SITE(164657)), TX(15741), ({ const Value t251889[] = {Value(({ Value t251890 = get(o_100247, NM(863), SITE(164658)); (num(t251890) - num(get(o_100247, NM(635), SITE(164659)))); }))}; call(G.money_4604, undefined, t251889, uint32_t(1)); }), TX(15742)}), (less(lengthOf(get(s2_100236, NM(1928), SITE(164660)), SITE(164661)), Value(2.0), 3) ? TX(15535) : TX(2))})}; call(G.ch_4861, undefined, t251887, uint32_t(3)); });
}
// count 156135
Value w18465(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_100613 = c[0]; Value t_100614 = c[1]; 
if (truthy(({ const bool t253475 = (({ Value t253468 = ({ const Value t253467 = global(NM(1028), SITE(166319)); invoke(t253467, NM(939), SITE(166320), nullptr, uint32_t(0)); }); (num(t253468) - num(get(get(get(self, NM(3526), SITE(166321)), NM(601), SITE(166322)), NM(2325), SITE(166323)))); }) < 1200.0); t253475 ? Value(t253475) : ({ const Value t253474 = ({ const Value t253470 = get(r_100613, NM(412), SITE(166324)); !truthy(t253470) ? t253470 : Value(({ Value t253469 = get(r_100613, NM(3906), SITE(166325)); equal(t253469, ({ 0.0; undefined; })); })); }); !truthy(t253474) ? t253474 : Value((std::fabs(({ Value t253473 = get(t_100614, NM(2378), SITE(166326)); (num(t253473) - num(({ const Value t253471 = self; ({ const Value t253472[] = {r_100613}; invoke(t253471, NM(441), SITE(166327), t253472, uint32_t(1)); }); }))); })) > 0.3)); }); }))) {
return undefined;
}
double d_100615 = (({ Value t253477 = get(r_100613, NM(3906), SITE(166330)); equal(t253477, ({ 0.0; undefined; })); }) ? 0.0 : ({ Value t253476 = get(t_100614, NM(2378), SITE(166328)); (num(t253476) - num(get(r_100613, NM(3906), SITE(166329)))); }));
if ((d_100615 < 0.0)) {
(void)({ const Value t253478 = r_100613; const Value t253480 = get(t253478, NM(2070), SITE(166331)); const double t253481 = (num(t253480) - d_100615); set(t253478, NM(2070), Value(t253481), SITE(166332)); t253481; });
} else {
(void)({ const Value t253482 = r_100613; const Value t253484 = get(t253482, NM(2069), SITE(166333)); const Value t253485 = add(t253484, Value(d_100615)); set(t253482, NM(2069), t253485, SITE(166334)); t253485; });
}
(void)({ const Value t253486 = get(t_100614, NM(2378), SITE(166335)); set(r_100613, NM(3906), t253486, SITE(166336)); t253486; });
return undefined;
}
// slip 156220
Value w18482(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_100671 = c[0]; Value t_100672 = c[1]; 
const Value t253580 = get(self, NM(3526), SITE(166531)); needObject(t253580); Value S37_100673 = get(t253580, NM(601), SITE(166532)); Value r_100674 = get(S37_100673, NM(1784), SITE(166533)); Value run9_100675 = get(r_100674, NM(336), SITE(166534)); Value res_100676 = ({ const Value t253581 = self; ({ const Value t253582[] = {t_100672}; invoke(t253581, NM(2348), SITE(166535), t253582, uint32_t(1)); }); }); Value o_100677 = ({ const Value t253583 = self; ({ const Value t253584[] = {res_100676}; invoke(t253583, NM(2008), SITE(166536), t253584, uint32_t(1)); }); }); Value th2_100678 = get(run9_100675, NM(1983), SITE(166537)); Value y_100679 = ({ const Value t253586 = ({ const Value t253585 = get(run9_100675, NM(2053), SITE(166538)); !truthy(t253585) ? t253585 : Value(!truthy(get(run9_100675, NM(857), SITE(166539)))); }); !truthy(t253586) ? t253586 : get(run9_100675, NM(2054), SITE(166540)); }); Value w_100680 = ({ const Value t253589 = o_100677; !truthy(t253589) ? t253589 : ({ Value t253588 = ({ Value t253587 = G.WHY_4878; element(t253587, get(o_100677, NM(2055), SITE(166541))); }); element(t253588, (truthy(get(o_100677, NM(269), SITE(166542))) ? 0.0 : 1.0)); }); });
if (!truthy(get(r_100674, NM(2340), SITE(166543)))) {
(void)({ const Value t253590 = self; ({ const Value t253591[] = {r_100674, res_100676}; invoke(t253590, NM(417), SITE(166544), t253591, uint32_t(2)); }); });
}
(void)({ const Value t253641 = glue({TX(4777), (truthy(o_100677) ? (truthy(get(o_100677, NM(269), SITE(166546))) ? TX(3499) : glue({({ const Value t253592[] = {get(th2_100678, NM(64), SITE(166545))}; call(G.h2_4876, undefined, t253592, uint32_t(1)); }), TX(16184)})) : (looseEqual(get(res_100676, NM(2052), SITE(166550)), null) ? TX(4764) : (less(get(res_100676, NM(1471), SITE(166549)), Value(0.0), 0) ? glue({({ const Value t253593[] = {get(res_100676, NM(2052), SITE(166547))}; call(G.f_4875, undefined, t253593, uint32_t(1)); }), TX(16185)}) : ({ const Value t253594[] = {get(res_100676, NM(2052), SITE(166548))}; call(G.f_4875, undefined, t253594, uint32_t(1)); })))), TX(2647), (truthy(o_100677) ? glue({TX(2707), w_100680, (truthy(({ const Value t253596 = regex(TX(16186), ""); ({ const Value t253597[] = {w_100680}; invoke(t253596, NM(210), SITE(166552), t253597, uint32_t(1)); }); })) ? glue({TX(197), ({ const Value t253595[] = {get(o_100677, NM(2056), SITE(166551))}; call(G.f_4875, undefined, t253595, uint32_t(1)); }), TX(2683)}) : TX(2)), TX(16187)}) : TX(2)), (less(get(res_100676, NM(1982), SITE(166555)), Value(0.0), 1) ? glue({TX(16188), ({ const Value t253598[] = {({ const Value t253599 = get(r_100674, NM(1218), SITE(166553)); truthy(t253599) ? t253599 : glue({TX(3359), Value(Jround(num(get(res_100676, NM(1982), SITE(166554))))), TX(3360)}); })}; call(G.h2_4876, undefined, t253598, uint32_t(1)); }), TX(2649)}) : TX(2)), (truthy(({ const Value t253603 = get(get(S37_100673, NM(2327), SITE(166559)), NM(1048), SITE(166560)); !truthy(t253603) ? t253603 : Value((!looseEqual(get(res_100676, NM(2052), SITE(166561)), null) || less(get(res_100676, NM(1471), SITE(166562)), Value(0.0), 0))); })) ? ({ const Value t253601 = glue({TX(16189), ({ const Value t253600[] = {get(res_100676, NM(1471), SITE(166556)), Value(equal(get(run9_100675, NM(261), SITE(166557)), TX(3336)))}; call(G.startWord_4879, undefined, t253600, uint32_t(2)); }), TX(2649)}); ({ const Value t253602[] = {regex(TX(16190), ""), TX(2)}; invoke(t253601, NM(1537), SITE(166558), t253602, uint32_t(2)); }); }) : TX(2)), TX(16191), (truthy(th2_100678) ? glue({TX(16192), ({ const Value t253604[] = {get(th2_100678, NM(64), SITE(166563))}; call(G.h2_4876, undefined, t253604, uint32_t(1)); }), TX(16193)}) : TX(2)), TX(16194), (truthy(y_100679) ? ({ Value t253609 = ({ const Value t253605 = get(run9_100675, NM(2054), SITE(166564)); ({ const Value t253606[] = {Value(2.0)}; invoke(t253605, NM(174), SITE(166565), t253606, uint32_t(1)); }); }); f18484(TX(15713), t253609, ({ const Value t253607 = get(th2_100678, NM(2054), SITE(166566)); ({ const Value t253608[] = {Value(2.0)}; invoke(t253607, NM(174), SITE(166567), t253608, uint32_t(1)); }); }), th2_100678); }) : TX(2)), (truthy(({ const Value t253626 = ({ const Value t253623 = th2_100678; !truthy(t253623) ? t253623 : Value(!truthy(y_100679)); }); !truthy(t253626) ? t253626 : Value((std::fabs(num(({ const Value t253624 = self; ({ const Value t253625[] = {run9_100675}; invoke(t253624, NM(856), SITE(166574), t253625, uint32_t(1)); }); }))) >= 0.05)); })) ? ({ Value t253622 = (less(({ const Value t253614 = self; ({ const Value t253615[] = {run9_100675}; invoke(t253614, NM(856), SITE(166570), t253615, uint32_t(1)); }); }), Value(0.0), 1) ? ({ const Value t253612 = ({ const Value t253610 = self; ({ const Value t253611[] = {run9_100675}; invoke(t253610, NM(856), SITE(166568), t253611, uint32_t(1)); }); }); ({ const Value t253613[] = {Value(2.0)}; invoke(t253612, NM(174), SITE(166569), t253613, uint32_t(1)); }); }) : TX(3421)); f18484(TX(15849), t253622, (less(({ const Value t253620 = self; ({ const Value t253621[] = {run9_100675}; invoke(t253620, NM(856), SITE(166573), t253621, uint32_t(1)); }); }), Value(0.0), 0) ? ({ const Value t253618 = Value((-num(({ const Value t253616 = self; ({ const Value t253617[] = {run9_100675}; invoke(t253616, NM(856), SITE(166571), t253617, uint32_t(1)); }); })))); ({ const Value t253619[] = {Value(2.0)}; invoke(t253618, NM(174), SITE(166572), t253619, uint32_t(1)); }); }) : TX(3421)), th2_100678); }) : TX(2)), ({ Value t253631 = (truthy(({ const Value t253628 = get(res_100676, NM(1471), SITE(166576)); truthy(t253628) ? t253628 : Value(!looseEqual(get(res_100676, NM(2052), SITE(166577)), null)); })) ? ({ const Value t253627[] = {get(res_100676, NM(1471), SITE(166575))}; call(G.f_4875, undefined, t253627, uint32_t(1)); }) : TX(3421)); f18484(TX(15711), t253631, ({ const Value t253630 = th2_100678; !truthy(t253630) ? t253630 : ({ const Value t253629[] = {get(th2_100678, NM(1471), SITE(166578))}; call(G.f_4875, undefined, t253629, uint32_t(1)); }); }), th2_100678); }), ({ Value t253635 = glue({TX(13858), ({ const Value t253632[] = {get(res_100676, NM(2052), SITE(166579))}; call(G.f_4875, undefined, t253632, uint32_t(1)); }), TX(16195)}); f18484(TX(15712), t253635, ({ const Value t253634 = th2_100678; !truthy(t253634) ? t253634 : glue({TX(13858), ({ const Value t253633[] = {get(th2_100678, NM(2052), SITE(166580))}; call(G.f_4875, undefined, t253633, uint32_t(1)); }), TX(16195)}); }), th2_100678); }), (truthy(y_100679) ? ({ Value t253638 = ({ Value t253636 = get(res_100676, NM(2052), SITE(166581)); f18483(t253636, get(run9_100675, NM(2054), SITE(166582))); }); f18484(TX(16196), t253638, ({ Value t253637 = get(th2_100678, NM(2052), SITE(166583)); f18483(t253637, get(th2_100678, NM(2054), SITE(166584))); }), th2_100678); }) : TX(2)), (truthy(({ const bool t253640 = !truthy(th2_100678); !t253640 ? Value(t253640) : element(get(get(S37_100673, NM(336), SITE(166587)), NM(2339), SITE(166588)), 0.0); })) ? f18484(TX(16197), ({ const Value t253639[] = {element(element(get(get(S37_100673, NM(336), SITE(166585)), NM(2339), SITE(166586)), 0.0), 0.0)}; call(G.f_4875, undefined, t253639, uint32_t(1)); }), undefined, th2_100678) : TX(2)), TX(16198)}); set(el2_100671, NM(2351), t253641, SITE(166589)); t253641; });
(void)({ const bool t253642 = true; set(get(S37_100673, NM(336), SITE(166590)), NM(329), Value(t253642), SITE(166591)); t253642; });
return undefined;
}
// plan 156285
Value w18497(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan3_6838;
}
// function 157350
Value w18592(const Call& c) { (void)c;     Value c2_100945 = c[0]; 
return ({ const Value t254339 = c2_100945; ({ const Value t254340[] = {TX(3905), Value(function(w18593, "", 1, {c2_100945}, 2))}; invoke(t254339, NM(2212), SITE(167298), t254340, uint32_t(2)); }); });
}
// things 157524
Value w18654(const Call& c) { Globals& G = *now_; (void)c;      
return G.things16_4998;
}
// at 158605
Value w18784(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101390 = c.fn->held_()[0]; const Value t0_101391 = c.fn->held_()[1]; const Value P14_101389 = c.fn->held_()[2];  Value t_101392 = c[0]; 
return made(SHAPE(2580), {({ const Value t255380 = w_101390; ({ const Value t255381[] = {t_101392}; invoke(t255380, NM(53), SITE(168059), t255381, uint32_t(1)); }); }), made(SHAPE(2575), {({ const Value t255384 = ({ const Value t255382[] = {t_101392, Value(0.4), Value(4.4)}; call(G.on4_4952, undefined, t255382, uint32_t(3)); }); truthy(t255384) ? t255384 : ({ const Value t255383[] = {t_101392, add(t0_101391, Value(2.8)), add(t0_101391, Value(4.2))}; call(G.on4_4952, undefined, t255383, uint32_t(3)); }); })}), (truthy(({ const Value t255385[] = {t_101392, t0_101391, add(t0_101391, Value(2.6))}; call(G.on4_4952, undefined, t255385, uint32_t(3)); })) ? listed({Value(function(w18785, "", 1, {P14_101389}, 2))}) : Value(array()))});
}
// function 158709
Value w18824(const Call& c) { (void)c;     Value c2_101465 = c[0]; 
return Value((less(({ const Value t255625 = get(c2_101465, NM(1901), SITE(168231)); truthy(t255625) ? t255625 : Value(1.0); }), Value(4.0), 0) || less(get(c2_101465, NM(1901), SITE(168232)), Value(18.0), 1)));
}
// pinion 159469
Value w18934(const Call& c) { (void)c;     Value p_101648 = c[0]; 
(void)({ const Value t256167 = p_101648; ({ const Value t256168[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4030)}; invoke(t256167, NM(126), SITE(168645), t256168, uint32_t(5)); }); });
(void)({ const Value t256169 = p_101648; ({ const Value t256170[] = {Value(0.03), Value(0.055), Value(0.13), Value(0.036), TX(16481)}; invoke(t256169, NM(126), SITE(168646), t256170, uint32_t(5)); }); });
(void)({ const Value t256171 = p_101648; ({ const Value t256172[] = {listed({listed({Value(0.13), Value(0.022)}), listed({Value(0.2), Value(0.035)}), listed({Value(0.2), Value(0.112)}), listed({Value(0.13), Value(0.125)})}), TX(16477)}; invoke(t256171, NM(221), SITE(168647), t256172, uint32_t(2)); }); });
for (Walk t256173(listed({listed({Value(0.03), Value(1.0)}), listed({Value(0.05), Value(1.0)}), listed({Value(0.112), Value(0.0)})})); t256173.next();) { const Value t256174 = listOf(t256173.now()); Value a2_101649 = element(t256174, 0.0); Value b_101650 = element(t256174, 1.0);
(void)({ const Value t256175 = p_101648; ({ const Value t256176[] = {(truthy(b_101650) ? listed({listed({Value(0.132), add(a2_101649, Value(0.004))}), listed({Value(0.2), add(a2_101649, Value(0.01))}), listed({Value(0.2), add(a2_101649, Value(0.02))}), listed({Value(0.132), add(a2_101649, Value(0.016))})}) : listed({listed({Value(0.15), Value((num(a2_101649) - 0.006))}), listed({Value(0.19), Value((num(a2_101649) - 0.008))}), listed({Value(0.16), add(a2_101649, Value(0.004))})})), (truthy(b_101650) ? TX(1661) : TX(3980)), Value(1.0), Value(0.003)}; invoke(t256175, NM(221), SITE(168648), t256176, uint32_t(4)); }); });
}
(void)({ const Value t256177 = p_101648; ({ const Value t256178[] = {listed({listed({Value(0.06), Value(0.02)}), listed({Value(0.06), Value(0.055)})}), TX(4230), Value(0.008)}; invoke(t256177, NM(183), SITE(168649), t256178, uint32_t(3)); }); });
(void)({ const Value t256179 = p_101648; ({ const Value t256180[] = {Value(0.215), Value(0.025), Value(0.115), Value(0.07), TX(4228), Value(1.0), Value(0.004)}; invoke(t256179, NM(126), SITE(168650), t256180, uint32_t(7)); }); });
(void)({ const Value t256181 = p_101648; ({ const Value t256182[] = {TX(16482), Value(0.272), Value(0.063), Value(0.022), TX(4311)}; invoke(t256181, NM(122), SITE(168651), t256182, uint32_t(5)); }); });
(void)({ const Value t256183 = p_101648; ({ const Value t256184[] = {TX(16483), Value(0.272), Value(0.036), Value(0.022), TX(4311)}; invoke(t256183, NM(122), SITE(168652), t256184, uint32_t(5)); }); });
return undefined;
}
// function 160203
Value w19025(const Call& c) { (void)c;   const Value P14_101875 = c.fn->held_()[0];  Value p_101881 = c[0]; 
return ({ const Value t256835 = p_101881; ({ const Value t256836[] = {get(P14_101875, NM(257), SITE(169144)), Value(1.9), Value(0.5), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.16)}; invoke(t256835, NM(314), SITE(169145), t256836, uint32_t(5)); }); });
}
// function 161948
Value w19193(const Call& c) { Globals& G = *now_; (void)c;     Value t_102352 = c[0]; 
return Value((num(t_102352) - G.HALF8_5161));
}
// S23 162261
Value w19211(const Call& c) { Globals& G = *now_; (void)c;     Value t_102377 = c[0]; Value a2_102378 = c[1]; Value b_102379 = c[2]; 
return ({ const Value t257969[] = {Value(({ double t257970 = (num(t_102377) - num(a2_102378)); (t257970 / (num(b_102379) - num(a2_102378))); }))}; call(G.ease19_5171, undefined, t257969, uint32_t(1)); });
}
// at 162380
Value w19246(const Call& c) { (void)c;   const Value w_102462 = c.fn->held_()[0]; const Value c2_102461 = c.fn->held_()[1];  Value t_102463 = c[0]; 
Value m3_102464 = ({ const Value t258169 = w_102462; ({ const Value t258170[] = {t_102463}; invoke(t258169, NM(53), SITE(169965), t258170, uint32_t(1)); }); });
if (less(t_102463, Value(7.0), 0)) {
(void)({ Value t258172 = get(m3_102464, NM(633), SITE(169966)); ({ const double t258171 = (0.55 + (0.2 * std::sin((num(t_102463) * 1.6)))); set(t258172, NM(604), Value(t258171), SITE(169967)); t258171; }); });
}
return made(SHAPE(2631), {m3_102464, made(SHAPE(2632), {Value(less(t_102463, Value(6.6), 1))}), (less(t_102463, Value(6.6), 0) ? listed({add(get(get(c2_102461, NM(633), SITE(169968)), NM(447), SITE(169969)), Value(0.2)), Value(1.75)}) : null)});
}
// function 162650
Value w19337(const Call& c) { (void)c;      
return Value(1.0);
}
// function 163836
Value w19497(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value G16_103093 = c.fn->held_()[0]; const Value car3_103100 = c.fn->held_()[1];  Value p2_103154 = c[0]; 
Value q2_103155 = get(G16_103093, NM(533), SITE(172164));
if (equal(get(self, NM(419), SITE(172165)), TX(2201))) {
{
if ((!truthy(get(car3_103100, NM(1102), SITE(172166))) && !truthy(get(car3_103100, NM(237), SITE(172167))))) {
(void)({ const Value t260537 = p2_103154; ({ const Value t260538[] = {listed({listed({({ const Value t260539[] = {get(q2_103155, NM(7), SITE(172168)), get(get(G16_103093, NM(359), SITE(172169)), NM(7), SITE(172170)), Value(0.42)}; call(G.mix29_5212, undefined, t260539, uint32_t(3)); }), Value(0.1)}), listed({({ const Value t260540[] = {get(q2_103155, NM(7), SITE(172171)), get(get(G16_103093, NM(359), SITE(172172)), NM(7), SITE(172173)), Value(0.37)}; call(G.mix29_5212, undefined, t260540, uint32_t(3)); }), Value(0.012)})}), TX(210), Value(0.02)}; invoke(t260537, NM(255), SITE(172174), t260538, uint32_t(3)); }); });
}
return undefined;
}
}
for (Walk t260541(listed({Value((-1.0)), Value(1.0)})); t260541.next();) { Value d2_103156 = t260541.now();
(void)({ const Value t260542 = p2_103154; ({ const Value t260543[] = {listed({listed({get(q2_103155, NM(7), SITE(172175)), Value((num(get(q2_103155, NM(8), SITE(172176))) * 0.95))}), listed({Value((num(({ Value t260544 = get(q2_103155, NM(7), SITE(172177)); add(t260544, Value((num(d2_103156) * 0.16))); })) - 0.02)), Value(0.02)})}), TX(6978), Value(0.024)}; invoke(t260542, NM(255), SITE(172178), t260543, uint32_t(3)); }); });
}
(void)({ const Value t260545 = p2_103154; ({ const Value t260546[] = {listed({listed({Value((num(get(q2_103155, NM(7), SITE(172179))) - 0.22)), Value(0.015)}), listed({add(get(q2_103155, NM(7), SITE(172180)), Value(0.18)), Value(0.015)})}), TX(6978), Value(0.026)}; invoke(t260545, NM(255), SITE(172181), t260546, uint32_t(3)); }); });
return undefined;
}
// function 164332
Value w19591(const Call& c) { Globals& G = *now_; (void)c;     Value p2_103417 = c[0]; 
(void)({ const Value t261210 = p2_103417; ({ const Value t261211[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4317), G.INK14_5231, Value(0.02)}; invoke(t261210, NM(126), SITE(172837), t261211, uint32_t(7)); }); });
(void)({ const Value t261212 = p2_103417; ({ const Value t261213[] = {Value(0.09), Value(0.2), Value(0.12), Value(0.03), TX(16802), G.INK14_5231, Value(0.01)}; invoke(t261212, NM(126), SITE(172838), t261213, uint32_t(7)); }); });
return undefined;
}
// puff2 164522
Value w19627(const Call& c) { (void)c;     Value x_103498 = c[0]; Value X_103499 = c[1]; Value Y_103500 = c[2]; Value r_103501 = c[3]; Value col_103502 = c[4]; Value a2_103503 = c[5]; 
Value G16_103504 = ({ const Value t261313 = x_103498; ({ const Value t261314[] = {X_103499, Y_103500, Value(0.0), X_103499, Y_103500, Value(Jmax(1.0, num(r_103501)))}; invoke(t261313, NM(42), SITE(172929), t261314, uint32_t(6)); }); });
(void)({ const Value t261315 = G16_103504; ({ const Value t261316[] = {Value(0.0), glue({TX(85), element(col_103502, 0.0), TX(1), element(col_103502, 1.0), TX(1), element(col_103502, 2.0), TX(1), a2_103503, TX(21)})}; invoke(t261315, NM(43), SITE(172930), t261316, uint32_t(2)); }); });
(void)({ const Value t261317 = G16_103504; ({ const Value t261318[] = {Value(1.0), glue({TX(85), element(col_103502, 0.0), TX(1), element(col_103502, 1.0), TX(1), element(col_103502, 2.0), TX(254)})}; invoke(t261317, NM(43), SITE(172931), t261318, uint32_t(2)); }); });
(void)({ const Value t261319 = G16_103504; set(x_103498, NM(25), t261319, SITE(172932)); t261319; });
(void)({ const Value t261320 = x_103498; ({ const Value t261321[] = {Value((num(X_103499) - num(r_103501))), Value((num(Y_103500) - num(r_103501))), Value((2.0 * num(r_103501))), Value((2.0 * num(r_103501)))}; invoke(t261320, NM(44), SITE(172933), t261321, uint32_t(4)); }); });
return undefined;
}
// function 166633
Value w19911(const Call& c) { (void)c;   const Value keep4_104647 = c.fn->held_()[0];  Value q2_104653 = c[0]; 
return Value(!truthy(({ const Value t264295 = keep4_104647; ({ const Value t264296[] = {q2_104653}; invoke(t264295, NM(57), SITE(175107), t264296, uint32_t(1)); }); })));
}
// function 166896
Value w19939(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value x_104735 = c.fn->held_()[0]; const Value k_104734 = c.fn->held_()[1];  Value p2_104738 = c[0]; 
for (Walk t264570(listed({Value(0.16), Value(0.84)})); t264570.next();) { Value a2_104739 = t264570.now();
{
(void)({ const Value t264571 = p2_104738; ({ const Value t264572[] = {Value((num(a2_104739) - 0.009)), Value((-0.05)), Value(0.018), Value(0.035), TX(7020)}; invoke(t264571, NM(126), SITE(175359), t264572, uint32_t(5)); }); });
}
}
(void)({ const Value t264573 = p2_104738; ({ const Value t264574[] = {Value(0.0), Value((-0.046)), Value(G.WIDE13_5372), Value(0.03), TX(17183), Value(0.0)}; invoke(t264573, NM(126), SITE(175360), t264574, uint32_t(6)); }); });
(void)({ const Value t264575 = self; ({ const Value t264576[] = {p2_104738}; invoke(t264575, NM(1712), SITE(175361), t264576, uint32_t(1)); }); });
for (Walk t264577(listed({listed({Value(0.285), Value(0.046), Value(0.112), TX(17184), TX(17094)}), listed({Value(0.4), Value(0.041), Value(0.094), TX(17185), TX(17094)}), listed({Value(0.503), Value(0.036), Value(0.078), TX(17186), TX(17094)})})); t264577.next();) { const Value t264578 = listOf(t264577.now()); Value a2_104740 = element(t264578, 0.0); Value w_104741 = element(t264578, 1.0); Value h4_104742 = element(t264578, 2.0); Value c2_104743 = element(t264578, 3.0); Value e_104744 = element(t264578, 4.0);
(void)({ const Value t264579 = p2_104738; ({ const Value t264580[] = {a2_104740, Value(0.0), Value(function(w19940, "", 1, {w_104741, h4_104742, c2_104743, e_104744}, 2))}; invoke(t264579, NM(431), SITE(175362), t264580, uint32_t(3)); }); });
}
(void)({ const Value t264581 = self; ({ const Value t264582[] = {p2_104738}; invoke(t264581, NM(4011), SITE(175363), t264582, uint32_t(1)); }); });
(void)({ const Value t264583 = TX(82); set(x_104735, NM(157), t264583, SITE(175364)); t264583; });
(void)({ const Value t264584 = x_104735; invoke(t264584, NM(159), SITE(175365), nullptr, uint32_t(0)); });
{ double i_104746 = 0.0;
for (; (i_104746 <= 30.0); (i_104746 = (i_104746 + 1.0))) {
(void)({ const Value t264586 = x_104735; ({ const Value t264587[] = {Value(({ double t264588 = (i_104746 / 30.0); (t264588 * G.WIDE13_5372); })), ({ const Value t264589 = self; ({ const Value t264590[] = {Value((i_104746 / 30.0))}; invoke(t264589, NM(48), SITE(175366), t264590, uint32_t(1)); }); })}; invoke(t264586, NM(165), SITE(175367), t264587, uint32_t(2)); }); });
} }
(void)({ const Value t264591 = TX(17187); set(x_104735, NM(158), t264591, SITE(175368)); t264591; });
(void)({ const double t264592 = ((0.0036 * num(k_104734)) / num(k_104734)); set(x_104735, NM(162), Value(t264592), SITE(175369)); t264592; });
(void)({ const Value t264593 = x_104735; invoke(t264593, NM(163), SITE(175370), nullptr, uint32_t(0)); });
return undefined;
}
// function 167365
Value w20001(const Call& c) { (void)c;   const Value u_105000 = c.fn->held_()[0]; const Value c2_105007 = c.fn->held_()[1]; const Value a2_105002 = c.fn->held_()[2]; const double e_105009 = num(c.fn->held_()[3]); const double v_105010 = num(c.fn->held_()[4]); const Value b_105003 = c.fn->held_()[5];  Value p2_105016 = c[0]; 
(void)({ const Value t265274 = p2_105016; ({ const Value t265275[] = {listed({f20000(Value(Jmax(0.0, (num(u_105000) - 0.2))), a2_105002, e_105009, v_105010, b_105003), f20000(u_105000, a2_105002, e_105009, v_105010, b_105003)}), c2_105007, Value(0.045)}; invoke(t265274, NM(183), SITE(175803), t265275, uint32_t(3)); }); });
const Value t265276 = listOf(f20000(u_105000, a2_105002, e_105009, v_105010, b_105003)); Value x_105017 = element(t265276, 0.0); Value y_105018 = element(t265276, 1.0);
(void)({ const Value t265277 = p2_105016; ({ const Value t265278[] = {x_105017, y_105018, Value(0.036), TX(17257), Value(0.0)}; invoke(t265277, NM(112), SITE(175804), t265278, uint32_t(5)); }); });
return undefined;
}
// doomtruth 168677
Value w20207(const Call& c) { (void)c;     Value q2_105657 = c[0]; 
return made(SHAPE(2731), {Value(8.4), Value(8.0), listed({TX(3335), Value(6.6), Value(17.0)}), listed({Value(246.0), Value(226.0), Value(206.0)}), listed({listed({Value(0.0), TX(14074), Value((-14.0)), Value(0.7), Value(0.7)}), listed({Value(0.2), TX(4416), Value((-9.0)), Value(0.2)}), listed({Value(3.4), TX(4408), Value((-1.0)), Value(0.4)}), listed({Value(3.55), TX(4408), Value((-4.0)), Value(0.4)})}), Value(function(w20208, "live", 2, {q2_105657}, 2))});
}
// function 169374
Value w20292(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105990 = c[0]; 
return ({ const Value t267685[] = {p2_105990}; call(G.pegboard_1531, undefined, t267685, uint32_t(1)); });
}
// live 169433
Value w20305(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_106007 = c.fn->held_()[0];  Value p_106020 = c[0]; Value t_106021 = c[1]; Value q2_106022 = c[2]; 
if (truthy(kind3_106007)) {
{
double a2_106023 = 3.7;
(void)({ const Value t267752 = p_106020; ({ const Value t267753[] = {Value(a2_106023), Value(2.3), Value(0.5), Value(0.06)}; invoke(t267752, NM(315), SITE(176948), t267753, uint32_t(4)); }); });
(void)({ const Value t267754[] = {p_106020, made(SHAPE(1043), {Value(59.0), Value(0.0)}), Value(a2_106023), Value(1.0)}; call(G.auto_5427, undefined, t267754, uint32_t(4)); });
(void)({ const Value t267755[] = {p_106020, Value(a2_106023), t_106021}; call(G.chalk_5504, undefined, t267755, uint32_t(3)); });
}
} else {
{
Value c2_106024 = ({ const Value t267756[] = {q2_106022, made(SHAPE(1062), {Value(59.0)}), get(p_106020, NM(135), SITE(176949))}; call(G.sheeted_5448, undefined, t267756, uint32_t(3)); });
(void)({ const Value t267757 = p_106020; ({ const Value t267758[] = {Value(3.7), Value(2.4), Value(0.5), Value(0.06)}; invoke(t267757, NM(315), SITE(176950), t267758, uint32_t(4)); }); });
(void)({ const Value t267759 = get(p_106020, NM(7), SITE(176951)); invoke(t267759, NM(31), SITE(176952), nullptr, uint32_t(0)); });
(void)({ const Value t267760 = get(p_106020, NM(7), SITE(176953)); ({ const Value t267761[] = {Value(3.7), Value(0.0)}; invoke(t267760, NM(180), SITE(176954), t267761, uint32_t(2)); }); });
(void)({ const Value t267762 = get(p_106020, NM(7), SITE(176955)); ({ const Value t267763[] = {Value((1.0 / num(get(p_106020, NM(135), SITE(176956))))), Value(((-1.0) / num(get(p_106020, NM(135), SITE(176957)))))}; invoke(t267762, NM(155), SITE(176958), t267763, uint32_t(2)); }); });
(void)({ const Value t267764 = get(p_106020, NM(7), SITE(176959)); ({ const Value t267765[] = {c2_106024, Value(((-num(get(c2_106024, NM(27), SITE(176960)))) / 2.0)), Value(({ double t267766 = (-num(get(c2_106024, NM(40), SITE(176961)))); (t267766 + (0.06 * num(get(p_106020, NM(135), SITE(176962))))); }))}; invoke(t267764, NM(46), SITE(176963), t267765, uint32_t(3)); }); });
(void)({ const Value t267767 = get(p_106020, NM(7), SITE(176964)); invoke(t267767, NM(38), SITE(176965), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t267768 = q2_106022; ({ const Value t267769[] = {p_106020, t_106021, TX(3166), Value(5.95), made(SHAPE(1288), {Value((-1.0)), TX(60)})}; invoke(t267768, NM(1977), SITE(176966), t267769, uint32_t(5)); }); });
return undefined;
}
// live 169752
Value w20360(const Call& c) { (void)c;     Value p_106151 = c[0]; Value t_106152 = c[1]; Value q2_106153 = c[2]; 
(void)({ const Value t268202 = p_106151; ({ const Value t268203[] = {Value(3.5), Value(0.0), Value(function(w20361, "", 1, {q2_106153}, 2))}; invoke(t268202, NM(431), SITE(177164), t268203, uint32_t(3)); }); });
(void)({ const Value t268204 = q2_106153; ({ const Value t268205[] = {p_106151, t_106152, TX(2453), Value(4.95), made(SHAPE(2786), {Value(1.0), TX(866), Value(1.0), Value(0.0)}), Value(0.47)}; invoke(t268204, NM(1977), SITE(177165), t268205, uint32_t(6)); }); });
return undefined;
}
// back 169761
Value w20363(const Call& c) { Globals& G = *now_; (void)c;     Value p_106155 = c[0]; Value w_106156 = c[1]; Value h4_106157 = c[2]; 
(void)({ const Value t268207[] = {p_106155, w_106156, h4_106157, TX(17623), TX(17701)}; call(G.night10_5432, undefined, t268207, uint32_t(5)); });
(void)({ const Value t268208[] = {p_106155, Value(0.9), Value(3.0), Value(1.2)}; call(G.cloud_5479, undefined, t268208, uint32_t(4)); });
(void)({ const Value t268209[] = {p_106155, w_106156, Value(0.7)}; call(G.hills4_5477, undefined, t268209, uint32_t(3)); });
(void)({ const Value t268210[] = {p_106155, w_106156, Value(0.6)}; call(G.trees2_5478, undefined, t268210, uint32_t(3)); });
(void)({ const Value t268211 = p_106155; ({ const Value t268212[] = {Value((-0.1)), Value(0.2), add(w_106156, Value(0.2)), Value(0.46), TX(17284), Value(0.0)}; invoke(t268211, NM(126), SITE(177166), t268212, uint32_t(6)); }); });
(void)({ const Value t268213[] = {p_106155, w_106156, Value(0.22), TX(17702), TX(17703), Value(50.0)}; call(G.grass2_5476, undefined, t268213, uint32_t(6)); });
(void)({ const Value t268214[] = {p_106155, Value(1.25), Value(0.04), Value(1.02), made(SHAPE(861), {Value(1.0)})}; call(G.tower5_5488, undefined, t268214, uint32_t(5)); });
(void)({ const Value t268215 = p_106155; ({ const Value t268216[] = {listed({listed({Value(3.6), Value(0.0)}), listed({Value(3.6), Value(2.1)})}), TX(1636), Value(0.07)}; invoke(t268215, NM(255), SITE(177167), t268216, uint32_t(3)); }); });
(void)({ const Value t268217 = p_106155; ({ const Value t268218[] = {listed({listed({Value(4.9), Value(0.0)}), listed({Value(4.9), Value(2.1)})}), TX(1636), Value(0.07)}; invoke(t268217, NM(255), SITE(177168), t268218, uint32_t(3)); }); });
(void)({ const Value t268219 = p_106155; ({ const Value t268220[] = {Value(3.35), Value(1.95), Value(1.8), Value(0.92), TX(234), G.INK21_5468, Value(0.04)}; invoke(t268219, NM(126), SITE(177169), t268220, uint32_t(7)); }); });
(void)({ const Value t268221 = p_106155; ({ const Value t268222[] = {TX(17704), Value(3.5), Value(2.66), Value(0.12), TX(4163), TX(12), Value(600.0)}; invoke(t268221, NM(122), SITE(177170), t268222, uint32_t(7)); }); });
(void)({ const Value t268223 = p_106155; ({ const Value t268224[] = {TX(17705), Value(4.25), Value(2.1), Value(0.52), TX(17706), TX(11), Value(600.0)}; invoke(t268223, NM(122), SITE(177171), t268224, uint32_t(7)); }); });
return undefined;
}
// function 169805
Value w20371(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106168 = c[0]; 
(void)({ const Value t268270 = p2_106168; ({ const Value t268271[] = {Value((-0.3)), Value(0.0), Value(0.72), Value(1.0), TX(1636), G.INK21_5468, Value(0.03)}; invoke(t268270, NM(126), SITE(177191), t268271, uint32_t(7)); }); });
(void)({ const Value t268272 = p2_106168; ({ const Value t268273[] = {Value((-0.24)), Value(1.0), Value(0.6), Value(0.42), TX(4480), G.INK21_5468, Value(0.03)}; invoke(t268272, NM(126), SITE(177192), t268273, uint32_t(7)); }); });
(void)({ const Value t268274 = p2_106168; ({ const Value t268275[] = {Value((-0.19)), Value(1.05), Value(0.5), Value(0.32), TX(17636), G.INK21_5468, Value(0.01)}; invoke(t268274, NM(126), SITE(177193), t268275, uint32_t(7)); }); });
(void)({ const Value t268276 = p2_106168; ({ const Value t268277[] = {TX(17717), Value(0.06), Value(1.13), Value(0.16), TX(17356), TX(11), Value(600.0)}; invoke(t268276, NM(122), SITE(177194), t268277, uint32_t(7)); }); });
{ double i_106169 = 0.0;
for (; (i_106169 < 4.0); (i_106169 = (i_106169 + 1.0))) {
(void)({ const Value t268279 = p2_106168; ({ const Value t268280[] = {Value(((-0.18) + (i_106169 * 0.14))), Value(0.82), Value(0.035), ({ Value t268281 = listed({TX(16859), TX(4236), TX(17572), TX(1661)}); element(t268281, i_106169); }), G.INK21_5468, Value(0.006)}; invoke(t268279, NM(112), SITE(177195), t268280, uint32_t(6)); }); });
} }
return undefined;
}
// over 169887
Value w20384(const Call& c) { (void)c;     Value p_106197 = c[0]; 
return ({ const Value t268387 = p_106197; ({ const Value t268388[] = {Value(3.85), Value(0.3), Value(0.55), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.5)}; invoke(t268387, NM(314), SITE(177236), t268388, uint32_t(5)); }); });
}
// back 169895
Value w20386(const Call& c) { Globals& G = *now_; (void)c;     Value p_106199 = c[0]; Value w_106200 = c[1]; Value h4_106201 = c[2]; 
(void)({ const Value t268389 = p_106199; ({ const Value t268390[] = {Value((-0.1)), Value(0.0), add(w_106200, Value(0.2)), add(h4_106201, Value(0.2)), TX(17743), Value(0.0)}; invoke(t268389, NM(126), SITE(177237), t268390, uint32_t(6)); }); });
(void)({ const Value t268391 = p_106199; ({ const Value t268392[] = {Value((-0.1)), Value(2.62), add(w_106200, Value(0.2)), Value(4.0), TX(17744), Value(0.0)}; invoke(t268391, NM(126), SITE(177238), t268392, uint32_t(6)); }); });
(void)({ const Value t268393 = p_106199; ({ const Value t268394[] = {Value((-0.1)), Value(2.6), add(w_106200, Value(0.2)), Value(0.14), TX(17745)}; invoke(t268393, NM(126), SITE(177239), t268394, uint32_t(5)); }); });
(void)({ const Value t268395 = p_106199; ({ const Value t268396[] = {Value((-0.1)), Value(0.0), add(w_106200, Value(0.2)), Value(0.9), TX(17746), Value(0.0)}; invoke(t268395, NM(126), SITE(177240), t268396, uint32_t(6)); }); });
(void)({ const Value t268397 = p_106199; ({ const Value t268398[] = {Value((-0.1)), Value(0.84), add(w_106200, Value(0.2)), Value(0.1), TX(4236), Value(0.0)}; invoke(t268397, NM(126), SITE(177241), t268398, uint32_t(6)); }); });
(void)({ const Value t268399 = p_106199; ({ const Value t268400[] = {TX(17747), Value(2.8), Value(1.32), Value(0.8), TX(4236)}; invoke(t268399, NM(122), SITE(177242), t268400, uint32_t(5)); }); });
for (Walk t268401(listed({Value(0.4), Value(5.55)})); t268401.next();) { Value a2_106202 = t268401.now();
(void)({ const Value t268402 = p_106199; ({ const Value t268403[] = {Value((less(a2_106202, Value(1.0), 0) ? 10.0 : 9.0)), a2_106202, Value(0.1), Value(0.86), made(SHAPE(829), {Value((less(a2_106202, Value(1.0), 0) ? 1.0 : 2.0)), Value(1.0)})}; invoke(t268402, NM(930), SITE(177243), t268403, uint32_t(5)); }); });
}
(void)({ const Value t268404 = p_106199; ({ const Value t268405[] = {Value((-0.1)), Value((-2.0)), add(w_106200, Value(0.2)), Value(2.08), ({ const Value t268406 = p_106199; ({ const Value t268407[] = {Value(0.0), Value(0.08), Value(0.0), Value((-0.7)), listed({Value(0.0), TX(17748)}), listed({Value(1.0), TX(17749)})}; invoke(t268406, NM(236), SITE(177244), t268407, uint32_t(6)); }); }), Value(0.0)}; invoke(t268404, NM(126), SITE(177245), t268405, uint32_t(6)); }); });
{ double a2_106203 = 0.1;
for (; less(Value(a2_106203), w_106200, 0); (void)(a2_106203 = (a2_106203 + 2.4))) {
(void)({ const Value t268409 = p_106199; ({ const Value t268410[] = {listed({listed({Value(a2_106203), Value(0.08)}), listed({Value((a2_106203 - 0.3)), Value((-0.12))})}), TX(17750), Value(0.04)}; invoke(t268409, NM(183), SITE(177246), t268410, uint32_t(3)); }); });
} }
for (Walk t268411(listed({Value(2.15), Value(5.0)})); t268411.next();) { Value a2_106204 = t268411.now();
{
(void)({ const Value t268412 = p_106199; ({ const Value t268413[] = {a2_106204, Value(0.0), Value(0.5), Value(2.7), ({ const Value t268414 = p_106199; ({ const Value t268415[] = {a2_106204, Value(0.0), add(a2_106204, Value(0.5)), Value(0.0), listed({Value(0.0), TX(17751)}), listed({Value(0.5), TX(17752)}), listed({Value(1.0), TX(17753)})}; invoke(t268414, NM(236), SITE(177247), t268415, uint32_t(7)); }); }), G.INK21_5468}; invoke(t268412, NM(126), SITE(177248), t268413, uint32_t(6)); }); });
{ double i_106205 = 0.0;
for (; (i_106205 < 4.0); (i_106205 = (i_106205 + 1.0))) {
(void)({ const Value t268417 = p_106199; ({ const Value t268418[] = {listed({listed({a2_106204, Value((0.1 + (i_106205 * 0.3)))}), listed({add(a2_106204, Value(0.5)), Value((0.25 + (i_106205 * 0.3)))}), listed({add(a2_106204, Value(0.5)), Value((0.4 + (i_106205 * 0.3)))}), listed({a2_106204, Value((0.25 + (i_106205 * 0.3)))})}), (truthy(Jmod(i_106205, 2.0)) ? TX(4480) : TX(4236)), Value(0.0)}; invoke(t268417, NM(221), SITE(177249), t268418, uint32_t(3)); }); });
} }
}
}
for (Walk t268419(listed({Value(0.8), Value(3.6), Value(6.4)})); t268419.next();) { Value a2_106206 = t268419.now();
{
(void)({ const Value t268420 = p_106199; ({ const Value t268421[] = {a2_106206, Value(2.5), Value(1.2), Value(0.1), TX(17754)}; invoke(t268420, NM(126), SITE(177250), t268421, uint32_t(5)); }); });
(void)({ const Value t268422 = p_106199; ({ const Value t268423[] = {add(a2_106206, Value(0.04)), Value(2.47), Value(1.12), Value(0.035), TX(17755), Value(0.0)}; invoke(t268422, NM(126), SITE(177251), t268423, uint32_t(6)); }); });
}
}
(void)({ const Value t268424 = p_106199; ({ const Value t268425[] = {listed({listed({Value(3.05), Value((-0.08))}), listed({Value(4.6), Value((-0.08))}), listed({Value(4.45), Value((-0.02))}), listed({Value(3.2), Value((-0.02))})}), TX(17571), Value(0.0)}; invoke(t268424, NM(221), SITE(177252), t268425, uint32_t(3)); }); });
return undefined;
}
// live 170104
Value w20424(const Call& c) { Globals& G = *now_; (void)c;     Value p_106292 = c[0]; Value t_106293 = c[1]; Value q3_106294 = c[2]; 
(void)({ const Value t268673[] = {p_106292, Value(4.42), Value(0.1)}; call(G.eye3_5482, undefined, t268673, uint32_t(3)); });
for (Walk t268674(listed({Value(4.32), Value(4.54)})); t268674.next();) { Value a2_106295 = t268674.now();
(void)({ const Value t268675[] = {p_106292, a2_106295, Value(0.1), Value(1.0)}; call(G.hole4_5491, undefined, t268675, uint32_t(4)); });
}
(void)({ const Value t268676 = q3_106294; ({ const Value t268677[] = {p_106292, t_106293, TX(2451), Value(5.05), made(SHAPE(1048), {Value((-1.0)), TX(789), Value(1.0)})}; invoke(t268676, NM(1977), SITE(177350), t268677, uint32_t(5)); }); });
(void)({ const Value t268678 = q3_106294; ({ const Value t268679[] = {p_106292, t_106293, TX(2885), Value(2.35), made(SHAPE(1620), {TX(674), TX(623)})}; invoke(t268678, NM(1977), SITE(177351), t268679, uint32_t(5)); }); });
(void)({ const Value t268680 = q3_106294; ({ const Value t268681[] = {p_106292, t_106293, TX(14553), Value(1.35), made(SHAPE(1620), {TX(925), TX(693)})}; invoke(t268680, NM(1977), SITE(177352), t268681, uint32_t(5)); }); });
(void)({ const Value t268682 = q3_106294; ({ const Value t268683[] = {p_106292, t_106293, TX(2776), Value(3.6), made(SHAPE(2808), {Value((-1.0)), TX(789)})}; invoke(t268682, NM(1977), SITE(177353), t268683, uint32_t(5)); }); });
(void)({ const Value t268684 = q3_106294; ({ const Value t268685[] = {p_106292, t_106293, TX(2960), Value(5.95), made(SHAPE(2809), {Value((-1.0)), TX(6749), TX(6749), Value(8.0)})}; invoke(t268684, NM(1977), SITE(177354), t268685, uint32_t(5)); }); });
(void)({ const Value t268686[] = {p_106292, t_106293, Value(7.0), Value(4.0), Value(90.0)}; call(G.drops_5490, undefined, t268686, uint32_t(5)); });
return undefined;
}
// hughnear 170678
Value w20521(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106593 = c[0]; 
return ({ const Value t269466[] = {Value(1.8), Value(0.0), Value(function(w20522, "", 4, {}, 2)), made(SHAPE(2835), {listed({Value(126.0), Value(122.0), Value(126.0)}), listed({listed({Value(0.8), Value(0.8), Value(1.0), Value(0.9), listed({Value(255.0), Value(236.0), Value(204.0)}), Value(0.55)}), listed({Value(0.1), Value(0.1), Value(0.8), Value(0.6), listed({Value(255.0), Value(150.0), Value(80.0)}), Value(0.4)})}), listed({listed({Value(1.2), TX(4404), Value((-18.0)), Value(0.8), Value(0.6)})}), Value(function(w20523, "live", 3, {}, 2)), Value(function(w20527, "over", 1, {}, 2))})}; call(G.FLAT2_5511, undefined, t269466, uint32_t(4)); });
}
// function 170795
Value w20547(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106675 = c[0]; 
return ({ const Value t269678 = p2_106675; ({ const Value t269679[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.26), TX(17957), G.INK21_5468, Value(0.0), Value(0.004)}; invoke(t269678, NM(126), SITE(177813), t269679, uint32_t(8)); }); });
}
// function 171086
Value w20609(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106870 = c[0]; 
(void)({ const Value t270128[] = {p2_106870, Value(0.3), Value(0.3), Value(15.0)}; call(G.ruled_5521, undefined, t270128, uint32_t(4)); });
(void)({ const Value t270129[] = {p2_106870, TX(17647), Value(0.03), Value(0.265), Value(0.0165)}; call(G.hand5_5512, undefined, t270129, uint32_t(5)); });
(void)({ const Value t270130[] = {p2_106870, TX(17648), Value(0.03), Value(0.225), Value(0.019)}; call(G.hand5_5512, undefined, t270130, uint32_t(5)); });
(void)({ const Value t270131[] = {p2_106870, TX(17649), Value(0.03), Value(0.2), Value(0.019)}; call(G.hand5_5512, undefined, t270131, uint32_t(5)); });
(void)({ const Value t270132[] = {p2_106870, TX(17650), Value(0.03), Value(0.155), Value(0.0205)}; call(G.hand5_5512, undefined, t270132, uint32_t(5)); });
(void)({ const Value t270133 = p2_106870; ({ const Value t270134[] = {listed({listed({Value(0.235), Value(0.152)}), listed({Value(0.258), Value(0.177)})}), TX(18018), Value(0.003)}; invoke(t270133, NM(183), SITE(178034), t270134, uint32_t(3)); }); });
(void)({ const Value t270135 = p2_106870; ({ const Value t270136[] = {listed({listed({Value(0.258), Value(0.152)}), listed({Value(0.235), Value(0.177)})}), TX(18018), Value(0.003)}; invoke(t270135, NM(183), SITE(178035), t270136, uint32_t(3)); }); });
(void)({ const Value t270137[] = {p2_106870, TX(17651), Value(0.03), Value(0.115), Value(0.017)}; call(G.hand5_5512, undefined, t270137, uint32_t(5)); });
(void)({ const Value t270138[] = {p2_106870, TX(17652), Value(0.03), Value(0.092), Value(0.017)}; call(G.hand5_5512, undefined, t270138, uint32_t(5)); });
(void)({ const Value t270139 = p2_106870; ({ const Value t270140[] = {listed({listed({Value(0.03), Value(0.12)}), listed({Value(0.15), Value(0.124)})}), TX(17274), Value(0.002)}; invoke(t270139, NM(183), SITE(178036), t270140, uint32_t(3)); }); });
(void)({ const Value t270141 = p2_106870; ({ const Value t270142[] = {listed({listed({Value(0.03), Value(0.097)}), listed({Value(0.15), Value(0.101)})}), TX(17274), Value(0.002)}; invoke(t270141, NM(183), SITE(178037), t270142, uint32_t(3)); }); });
return undefined;
}
// function 171574
Value w20693(const Call& c) { (void)c;     Value p2_107118 = c[0]; 
return ({ const Value t270864 = get(p2_107118, NM(18), SITE(178618)); ({ const Value t270865[] = {TX(4953)}; invoke(t270864, NM(2375), SITE(178619), t270865, uint32_t(1)); }); });
}
// back 171653
Value w20703(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(101), SITE(178737)))) {
return Value(false);
}
if (truthy(({ const Value t270957 = get(self, NM(2340), SITE(178738)); !truthy(t270957) ? t270957 : lengthOf(get(self, NM(246), SITE(178739)), SITE(178740)); }))) {
(void)({ const Value t270958 = self; invoke(t270958, NM(270), SITE(178741), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t270959 = self; invoke(t270959, NM(833), SITE(178742), nullptr, uint32_t(0)); });
}
return Value(true);
}
// function 171682
Value w20712(const Call& c) { Globals& G = *now_; (void)c;     Value __107143 = c[0]; Value n3_107144 = c[1]; 
return glue({({ const Value t270995[] = {Value(({ Value t270997 = ({ const Value t270996[] = {n3_107144}; call(G.num4_5541, undefined, t270996, uint32_t(1)); }); (num(t270997) * num(element(get(get(G.U_21, NM(554), SITE(178780)), NM(412), SITE(178781)), 0.0))); }))}; call(G.near12_5540, undefined, t270995, uint32_t(1)); }), TX(18106)});
}
// pics 172130
Value w20771(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t271585 = ({ const Value t271583 = get(self, NM(324), SITE(179444)); ({ const Value t271584[] = {TX(18147)}; invoke(t271583, NM(2372), SITE(179445), t271584, uint32_t(1)); }); }); ({ const Value t271586[] = {Value(function(w20772, "", 1, {}, 2))}; invoke(t271585, NM(21), SITE(179446), t271586, uint32_t(1)); }); });
return undefined;
}
// function 172144
Value w20777(const Call& c) { Globals& G = *now_; (void)c;   const Value e_107247 = c.fn->held_()[0];  Value c2_107258 = c[0]; 
return ({ const Value t271650 = get(e_107247, NM(37), SITE(179522)); ({ const Value t271651[] = {({ const Value t271652[] = {get(c2_107258, NM(110), SITE(179523))}; call(G.ours2_4624, undefined, t271652, uint32_t(1)); })}; invoke(t271650, NM(277), SITE(179524), t271651, uint32_t(1)); }); });
}
// function 172145
Value w20782(const Call& c) { (void)c;   const Value e_107247 = c.fn->held_()[0];  Value t_107263 = c[0]; 
return ({ const Value t271661 = get(e_107247, NM(1939), SITE(179537)); ({ const Value t271662[] = {t_107263}; invoke(t271661, NM(277), SITE(179538), t271662, uint32_t(1)); }); });
}
// function 172197
Value w20802(const Call& c) { Globals& G = *now_; (void)c;     const Value t271779 = listOf(c[0]); Value a2_107311 = element(t271779, 0.0); Value b_107312 = element(t271779, 1.0); 
return glue({TX(18092), ({ const Value t271780[] = {a2_107311}; call(G.h3_5544, undefined, t271780, uint32_t(1)); }), TX(13858), ({ const Value t271781[] = {b_107312}; call(G.h3_5544, undefined, t271781, uint32_t(1)); }), TX(18195)});
}
// function 172242
Value w20829(const Call& c) { (void)c;   Box* main_107359 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_107369 = c[0]; 
return Value(!equal(c2_107369, main_107359->v));
}
// function 172354
Value w20888(const Call& c) { Globals& G = *now_; (void)c;     Value t_107501 = c[0]; 
return glue({TX(18175), ({ const Value t272382[] = {get(t_107501, NM(1939), SITE(180262))}; call(G.h3_5544, undefined, t272382, uint32_t(1)); }), TX(18174), (truthy(lengthOf(get(t_107501, NM(611), SITE(180266)), SITE(180267))) ? glue({TX(18355), ({ const Value t272385 = ({ const Value t272383 = get(t_107501, NM(611), SITE(180263)); ({ const Value t272384[] = {Value(function(w20889, "", 1, {}, 2))}; invoke(t272383, NM(16), SITE(180264), t272384, uint32_t(1)); }); }); ({ const Value t272386[] = {TX(2)}; invoke(t272385, NM(17), SITE(180265), t272386, uint32_t(1)); }); }), TX(18356)}) : TX(18357)), TX(2694)});
}
// over 172457
Value w20919(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_107565 = c[0]; Value again3_107566 = c[1]; 
if (((!truthy(again3_107566) && ({ Value t272652 = get(self, NM(1896), SITE(180505)); equal(t272652, get(q2_107565, NM(49), SITE(180506))); })) || !truthy(({ const Value t272653 = self; invoke(t272653, NM(100), SITE(180507), nullptr, uint32_t(0)); })))) {
return undefined;
}
(void)({ const Value t272654 = self; invoke(t272654, NM(944), SITE(180508), nullptr, uint32_t(0)); });
Value me_107567 = get(self, NM(363), SITE(180509)); Value room8_107568 = ({ const Value t272655[] = {get(q2_107565, NM(2011), SITE(180510))}; call(G.hall4_5554, undefined, t272655, uint32_t(1)); }); Value l_107569 = ({ const Value t272656 = get(q2_107565, NM(246), SITE(180511)); ({ const Value t272657[] = {Value(function(w20920, "", 1, {}, 2))}; invoke(t272656, NM(52), SITE(180512), t272657, uint32_t(1)); }); });
(void)({ const Value t272663 = ({ const Value t272658 = self; ({ const Value t272659[] = {({ const Value t272660[] = {({ const Value t272661 = l_107569; ({ const Value t272662[] = {Value(function(w20921, "", 1, {}, 2))}; invoke(t272661, NM(16), SITE(180513), t272662, uint32_t(1)); }); })}; construct(global(NM(454), SITE(180514)), t272660, uint32_t(1)); })}; invoke(t272658, NM(570), SITE(180515), t272659, uint32_t(1)); }); }); ({ const Value t272664[] = {Value(function(w20922, "", 1, {me_107567, l_107569, q2_107565, room8_107568, again3_107566, self}, 2))}; invoke(t272663, NM(1219), SITE(180516), t272664, uint32_t(1)); }); });
return undefined;
}
// function 173418
Value w21007(const Call& c) { Globals& G = *now_; (void)c;     Value e_107704 = c[0]; 
if (truthy(({ const Value t273309 = ({ const Value t273305 = G.maybe_5649; !truthy(t273305) ? t273305 : Value(({ Value t273304 = get(e_107704, NM(2358), SITE(181112)); equal(t273304, get(get(G.maybe_5649, NM(216), SITE(181113)), NM(2358), SITE(181114))); })); }); !truthy(t273309) ? t273309 : Value((({ double t273308 = ({ Value t273306 = get(e_107704, NM(2352), SITE(181115)); (num(t273306) - num(get(get(G.maybe_5649, NM(216), SITE(181116)), NM(2352), SITE(181117)))); }); Jhypot(t273308, ({ Value t273307 = get(e_107704, NM(2353), SITE(181118)); (num(t273307) - num(get(get(G.maybe_5649, NM(216), SITE(181119)), NM(2353), SITE(181120)))); })); }) > 8.0)); }))) {
{
(void)({ const Value t273310 = e_107704; set(G.maybe_5649, NM(216), t273310, SITE(181121)); t273310; });
(void)call(G.stays_5656, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// function 174287
Value w21187(const Call& c) { Globals& G = *now_; (void)c;     const Value t274247 = listOf(c[0]); Value w2_107889 = element(t274247, 0.0); Value x_107890 = element(t274247, 1.0); Value d_107891 = element(t274247, 2.0); 
return listed({w2_107889, element(({ const Value t274248[] = {glue({TX(1433), x_107890, d_107891})}; call(G.doing_5801, undefined, t274248, uint32_t(1)); }), 0.0)});
}
// function 174642
Value w21252(const Call& c) { (void)c;     Value e_107962 = c[0]; 
if (truthy(get(get(get(e_107962, NM(3548), SITE(182427)), NM(2362), SITE(182428)), NM(918), SITE(182429)))) {
(void)f6068(get(get(get(e_107962, NM(3548), SITE(182430)), NM(2362), SITE(182431)), NM(918), SITE(182432)), undefined);
}
return undefined;
}
// levelName 174818
Value w21272(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274708[] = {get(G.S36_5584, NM(422), SITE(182464)), call(G.ruled2_5658, undefined, nullptr, uint32_t(0))}; call(G.levelName_4011, undefined, t274708, uint32_t(2)); });
}
void endOf13() {}
extern const Place PLACES13[] = {{(const void*)f9, "roadshape.js:50 stretches"},
{(const void*)w45, "townfolk.js:50 function"},
{(const void*)w87, "leafwork.js:17 function"},
{(const void*)f165, "form.js:11 line"},
{(const void*)f167, "form.js:49 lit2"},
{(const void*)f318, "road.js:89 high4"}, {(const void*)w318, "road.js:89 high4"},
{(const void*)f495, "roadcars.js:166 limb6"},
{(const void*)f507, "roadlife.js:24 sketch"}, {(const void*)w507, "roadlife.js:24 sketch"},
{(const void*)f520, "lampmap.js:10 high"},
{(const void*)w629, "figure.js:214 gun"},
{(const void*)w642, "figure.js:215 crate"},
{(const void*)w650, "figure.js:215 jerry"},
{(const void*)w731, "wildkin.js:117 function"},
{(const void*)w744, "nature.js:18 function"},
{(const void*)w871, "restplace.js:49 function"},
{(const void*)w973, "stationlocal.js:94 function"},
{(const void*)f989, "stationlocal.js:109 h4"},
{(const void*)g1031, "stationlocal.js:125 function"}, {(const void*)w1031, "stationlocal.js:125 function"},
{(const void*)w1062, "stationlocal.js:147 function"},
{(const void*)f1247, "stationrest.js:39 resting"},
{(const void*)g1420, "stationmoon.js:25 function"}, {(const void*)w1420, "stationmoon.js:25 function"},
{(const void*)w1459, "stationmoon.js:35 function"},
{(const void*)w1534, "carforms.js:393 function"},
{(const void*)f1548, "bodylight.js:60 tube"},
{(const void*)f1580, "carart.js:1208 by3"},
{(const void*)f1723, "clouds.js:100 h4"},
{(const void*)w1793, "roadcut.js:18 function"},
{(const void*)f1863, "roadpaint.js:46 ends4"},
{(const void*)f1877, "roadpaint.js:61 to"},
{(const void*)w1906, "roadpaint.js:81 function"},
{(const void*)f2211, "roadview.js:742 at14"},
{(const void*)w2265, "roadview.js:263 function"},
{(const void*)f2286, "roadview.js:282 standing4"},
{(const void*)w2352, "roadview.js:800 function"},
{(const void*)f2492, "nevadaland.js:90 area5"},
{(const void*)w2526, "nevadaland.js:164 function"},
{(const void*)f2530, "nevadaland.js:169 tiles3"},
{(const void*)w2597, "africahouses.js:20 function"},
{(const void*)f2645, "africaview.js:110 path4"},
{(const void*)f2661, "africaview.js:144 paint_"},
{(const void*)w2695, "africamarket.js:68 function"},
{(const void*)f2715, "asiaview.js:96 tint4"},
{(const void*)f2769, "asiaview.js:377 r"},
{(const void*)w2772, "asiaview.js:381 function"},
{(const void*)w2791, "asiaplaces.js:52 function"},
{(const void*)w2792, "asiaplaces.js:52 function"},
{(const void*)f2840, "africaplaces.js:36 ring6"},
{(const void*)w2859, "africaplaces.js:77 function"},
{(const void*)f2931, "floridaview.js:323 spread2"},
{(const void*)w2996, "grains.js:7 much2"},
{(const void*)f3038, "moontown.js:148 flyers"},
{(const void*)w3098, "mooncity.js:107 function"},
{(const void*)w3104, "mooncity.js:108 function"},
{(const void*)f3142, "mooncity.js:136 drill"}, {(const void*)w3142, "mooncity.js:136 drill"},
{(const void*)f3203, "mooncity.js:212 Y"},
{(const void*)f3248, "moonsky.js:35 lightOn"},
{(const void*)w3506, "japantokyo.js:180 function"},
{(const void*)f3514, "japantokyo.js:201 traincar"},
{(const void*)f3542, "japantokyo.js:235 overCity"}, {(const void*)w3542, "japantokyo.js:235 overCity"},
{(const void*)f3545, "japantowns.js:15 temple"},
{(const void*)f3594, "japansights.js:66 cardealer"}, {(const void*)w3594, "japansights.js:66 cardealer"},
{(const void*)f3620, "japanplaces.js:11 W8"},
{(const void*)w3635, "japanroad.js:25 function"},
{(const void*)f3641, "japancars.js:22 r"},
{(const void*)w3667, "coarse.js:42 function"},
{(const void*)w3685, "coarse.js:77 function"},
{(const void*)f3688, "coarse.js:81 at14"},
{(const void*)f3825, "sites.js:311 skin2"},
{(const void*)f3827, "sites.js:312 each4"},
{(const void*)f3853, "sites.js:335 ww"},
{(const void*)w3854, "sites.js:335 function"},
{(const void*)f3890, "mend.js:24 join2"},
{(const void*)w3980, "form3.js:150 round13"},
{(const void*)f4055, "form3.js:192 e"},
{(const void*)f4091, "houses.js:35 up6"},
{(const void*)f4130, "storypeople.js:8 people6"},
{(const void*)w4137, "storypeople.js:21 kiosk"},
{(const void*)w4160, "meet.js:10 across"},
{(const void*)w4277, "cliffs.js:7 function"},
{(const void*)f4308, "wetland.js:20 r"},
{(const void*)w4379, "solid.js:20 fine"},
{(const void*)w4413, "solid.js:50 function"},
{(const void*)f4471, "solid.js:77 first3"},
{(const void*)f4538, "solid.js:143 top2"},
{(const void*)f4539, "solid.js:143 see3"},
{(const void*)w4569, "traffic.js:48 function"},
{(const void*)w4646, "rows.js:11 function"},
{(const void*)f4701, "fork.js:15 strip5"},
{(const void*)w4727, "crash.js:132 function"},
{(const void*)w4815, "builder.js:31 function"},
{(const void*)w4940, "story.js:567 function"},
{(const void*)w4990, "career.js:265 decide"},
{(const void*)w5042, "career.js:421 function"},
{(const void*)w5047, "career.js:424 function"},
{(const void*)w5142, "career.js:840 function"},
{(const void*)w5250, "shoprudy.js:31 function"},
{(const void*)f5633, "shopshed.js:206 silence"},
{(const void*)w5707, "shopshed.js:277 view"},
{(const void*)w5735, "shopshed.js:301 function"},
{(const void*)w5886, "shopdeal.js:26 function"},
{(const void*)w5890, "shopdeal.js:27 function"},
{(const void*)w5924, "shopdeal.js:115 function"},
{(const void*)w5938, "shopbig.js:26 function"},
{(const void*)w6015, "main.js:50 function"},
{(const void*)f6024, "main.js:80 rebuild"},
{(const void*)w6028, "main.js:97 function"},
{(const void*)f6071, "main.js:468 getOut"},
{(const void*)w6170, "draw.js:114 plan"},
{(const void*)w6188, "draw.js:169 eights"},
{(const void*)w6283, "dials2.js:56 function"},
{(const void*)w6306, "dials2.js:116 back"},
{(const void*)w6442, "swaps.js:9 alias"},
{(const void*)w6446, "swaps.js:420 function"},
{(const void*)w6558, "dials.js:196 back"},
{(const void*)w6578, "dials.js:265 back"},
{(const void*)w6638, "dials.js:383 function"},
{(const void*)f6792, "clocks.js:92 H6"},
{(const void*)w6801, "clocks.js:150 on"},
{(const void*)w6806, "clocks.js:181 on"},
{(const void*)w6840, "clocks.js:231 units"},
{(const void*)w6888, "report.js:6 r1"},
{(const void*)w6922, "report.js:42 function"},
{(const void*)w6961, "noise.js:3 hash"},
{(const void*)w6981, "motion.js:18 calmer"},
{(const void*)w6994, "motion.js:72 both"},
{(const void*)w7103, "form.js:42 closePath"},
{(const void*)f7149, "germanyview.js:6 X"}, {(const void*)w7149, "germanyview.js:6 X"},
{(const void*)w7222, "germanchurches.js:40 draw"},
{(const void*)f7240, "germanydom.js:20 mat5"}, {(const void*)w7240, "germanydom.js:20 mat5"},
{(const void*)w7384, "alpsview.js:152 postbox"},
{(const void*)w7433, "germanysights.js:79 abbey"},
{(const void*)w7483, "germanysights.js:175 function"},
{(const void*)w7617, "germanylittles.js:43 fruitstall"},
{(const void*)w7666, "europe.js:14 function"},
{(const void*)w7710, "roadcars.js:8 box2"},
{(const void*)w7711, "roadcars.js:10 function"},
{(const void*)w7715, "roadcars.js:18 function"},
{(const void*)w7811, "roadfast.js:77 function"},
{(const void*)w7850, "roadclose.js:77 back"},
{(const void*)w7915, "roadroom.js:66 function"},
{(const void*)w7932, "roadhand.js:40 strip"},
{(const void*)w7940, "roadhand.js:64 tell"},
{(const void*)w7959, "roadhand.js:136 function"},
{(const void*)f7974, "roadround.js:30 near13"},
{(const void*)w8039, "figure.js:5 ease2"},
{(const void*)w8115, "figure.js:85 wipe"},
{(const void*)w8169, "figure.js:141 joint"},
{(const void*)w8814, "stationlife.js:266 bubble"},
{(const void*)w8825, "roadsky.js:31 constructor"},
{(const void*)w8884, "carlines.js:69 moveTo"},
{(const void*)w8896, "bodylight.js:5 soft2"},
{(const void*)w8972, "carart.js:1320 one"},
{(const void*)w9035, "shopthings.js:1 INK"},
{(const void*)w9125, "roadage.js:76 function"},
{(const void*)w9127, "roadage.js:76 function"},
{(const void*)w9197, "cloudpaint.js:10 function"},
{(const void*)w9331, "weather.js:190 dry"},
{(const void*)w9339, "wild.js:15 when"},
{(const void*)w9507, "shopthings.js:33 function"},
{(const void*)w9628, "shopwrecks.js:86 function"},
{(const void*)w9641, "shopwrecks.js:110 function"},
{(const void*)w9672, "roaddust.js:48 function"},
{(const void*)w9767, "roadview.js:105 boulder"},
{(const void*)w9801, "roadview.js:151 frac_"},
{(const void*)w9865, "alpssights.js:100 function"},
{(const void*)w9977, "alpsregions.js:5 day2"},
{(const void*)w10106, "nevadaview.js:20 neonText"},
{(const void*)w10222, "nevadaview.js:284 verse"},
{(const void*)w10257, "nevadaland.js:7 cone3"},
{(const void*)w10367, "nevadathird.js:10 species"},
{(const void*)w10405, "nevadasights.js:36 rockpile"},
{(const void*)w10456, "nevadasights.js:94 pylonline"},
{(const void*)w10481, "nevadasights.js:125 runwayjets"},
{(const void*)w10566, "nevadalittles.js:60 petroglyphs"},
{(const void*)w10861, "africalittles.js:37 buffalos"},
{(const void*)w11129, "africamarket.js:58 function"},
{(const void*)w11172, "asiaview.js:47 jungle"},
{(const void*)w11356, "asiaplaces.js:179 fumaroles"},
{(const void*)w11461, "africaplaces.js:136 bowl"},
{(const void*)w11538, "africaplaces.js:227 clovemats"},
{(const void*)w11553, "africa.js:9 dryDay2"},
{(const void*)w11567, "africa.js:32 capeGreen"},
{(const void*)w11655, "asiabazaar.js:40 function"},
{(const void*)w11686, "asiabazaar.js:82 function"},
{(const void*)w11690, "asia.js:5 early"},
{(const void*)w11699, "asia.js:18 clouds"},
{(const void*)w11702, "asia.js:22 delta"},
{(const void*)w11820, "floridaview.js:189 function"},
{(const void*)w11981, "floridaplaces.js:165 teatro"},
{(const void*)w12049, "floridaplaces.js:231 function"},
{(const void*)w12078, "floridaplaces.js:260 manateesign"},
{(const void*)w12081, "floridaplaces.js:264 birdwatchers"},
{(const void*)w12132, "floridacity.js:43 function"},
{(const void*)w12196, "florida.js:99 function"},
{(const void*)w12242, "moonplace.js:35 airNow"},
{(const void*)f12301, "moonstamp.js:82 r"},
{(const void*)w12487, "moonlockview.js:13 function"},
{(const void*)w12515, "moonlockview.js:118 PX"},
{(const void*)w12521, "moonlockview.js:118 paint"},
{(const void*)w12531, "moonlockview.js:130 boardWord"},
{(const void*)w12615, "dreamview.js:105 lander"},
{(const void*)w12620, "dreamview.js:109 function"},
{(const void*)w12731, "japankit.js:82 function"},
{(const void*)w12771, "japantokyo.js:5 turnOf"},
{(const void*)f12837, "japansights.js:7 at14"},
{(const void*)w12880, "japanplaces.js:42 sawmill"},
{(const void*)w12986, "japanlittles.js:68 egrets"},
{(const void*)w13028, "japanlittles.js:109 rickshaw"},
{(const void*)w13111, "japan.js:13 high3"},
{(const void*)w13155, "track.js:32 beside"},
{(const void*)w13166, "stamps.js:15 function"},
{(const void*)w13535, "moon.js:32 hill"},
{(const void*)f13599, "moon.js:94 y"},
{(const void*)f13626, "moon.js:117 Q2"},
{(const void*)f13643, "moon.js:130 mine5"},
{(const void*)w13650, "moon.js:133 function"},
{(const void*)w13658, "moon.js:139 function"},
{(const void*)w13693, "moon.js:157 function"},
{(const void*)f13739, "moon.js:173 left"},
{(const void*)w13744, "moon.js:180 function"},
{(const void*)w13800, "form3.js:11 lum"},
{(const void*)w13862, "lineup.js:5 clamp12"},
{(const void*)w13891, "loose.js:45 bit"},
{(const void*)w14155, "scene.js:242 stamp"},
{(const void*)w14179, "scene.js:267 ashore"},
{(const void*)w14199, "scene.js:303 function"},
{(const void*)w14287, "pen.js:40 function"},
{(const void*)w14466, "traffic.js:294 back"},
{(const void*)w14625, "traffic.js:596 back"},
{(const void*)w14626, "traffic.js:597 nose"},
{(const void*)w14722, "eight.js:142 bonnet"},
{(const void*)w14802, "young.js:24 rim2"},
{(const void*)w14820, "young.js:90 front"},
{(const void*)f14871, "young.js:633 c2"},
{(const void*)w14894, "street.js:5 function"},
{(const void*)f14929, "street.js:292 g"},
{(const void*)w14980, "icons.js:30 mirror8"},
{(const void*)f15058, "cars3.js:70 q2"},
{(const void*)w15081, "cars3.js:283 rear"},
{(const void*)w15151, "groupc.js:6 flick2"},
{(const void*)w15155, "groupc.js:13 function"},
{(const void*)w15334, "maker.js:30 tell"},
{(const void*)w15343, "mirror.js:5 hear"},
{(const void*)w15364, "mirror.js:29 one"},
{(const void*)w15379, "rules.js:49 function"},
{(const void*)w15494, "others.js:34 ask"},
{(const void*)w15757, "icons.js:16 door"},
{(const void*)w15813, "cab.js:28 css"},
{(const void*)w15934, "scene.js:183 blend"},
{(const void*)w15968, "scene.js:333 settles"},
{(const void*)w16056, "scene.js:639 function"},
{(const void*)w16183, "strip.js:70 floor"},
{(const void*)w16260, "garage.js:37 f3"},
{(const void*)w16313, "crowd.js:28 worry"},
{(const void*)w16336, "crowd.js:137 doused"},
{(const void*)w16355, "crowd.js:211 react"},
{(const void*)w16388, "crowd.js:258 fetch"},
{(const void*)w16395, "crowd.js:268 ctxOk"},
{(const void*)w16621, "surroundlife.js:208 function"},
{(const void*)w16676, "surround.js:65 function"},
{(const void*)w16844, "surround.js:252 function"},
{(const void*)w16848, "surround.js:253 own8"},
{(const void*)w16849, "surround.js:257 takes_"},
{(const void*)w16864, "surround.js:288 function"},
{(const void*)w16866, "surround.js:290 trains"},
{(const void*)w16964, "station.js:207 function"},
{(const void*)w17178, "stage.js:144 function"},
{(const void*)w17196, "venue.js:9 dim11"},
{(const void*)w17340, "roadaid.js:11 clear"},
{(const void*)w17352, "roadaid.js:81 constructor"},
{(const void*)w17366, "tour.js:24 goTo"},
{(const void*)w17422, "tour.js:132 function"},
{(const void*)w17513, "pad.js:39 poll"},
{(const void*)w17580, "story.js:74 tease"},
{(const void*)w17613, "story.js:132 ask"},
{(const void*)w17730, "story.js:336 none"},
{(const void*)w17792, "story.js:436 lines"},
{(const void*)w17816, "story.js:489 function"},
{(const void*)w17872, "career.js:113 faultCost"},
{(const void*)w17892, "career.js:190 function"},
{(const void*)w17942, "career.js:285 beats"},
{(const void*)w17952, "career.js:299 hornOf"},
{(const void*)w18030, "career.js:488 ok"},
{(const void*)w18044, "career.js:491 text"},
{(const void*)w18058, "career.js:496 ok"},
{(const void*)w18168, "career.js:599 function"},
{(const void*)w18199, "career.js:638 fits"},
{(const void*)w18218, "career.js:665 roadSky"},
{(const void*)w18287, "career.js:965 function"},
{(const void*)w18465, "careerrun.js:76 count"},
{(const void*)w18482, "careerrun.js:104 slip"},
{(const void*)w18497, "shoprudy.js:1 plan"},
{(const void*)w18592, "shopmarta.js:40 function"},
{(const void*)w18654, "shopollie.js:1 things"},
{(const void*)w18784, "shopollie.js:180 at"},
{(const void*)w18824, "shopollie.js:192 function"},
{(const void*)w18934, "shophome.js:35 pinion"},
{(const void*)w19025, "shophome.js:138 function"},
{(const void*)w19193, "shopacts.js:169 function"},
{(const void*)w19211, "shoplife.js:4 S23"},
{(const void*)w19246, "shoplife.js:27 at"},
{(const void*)w19337, "shoplife.js:57 function"},
{(const void*)w19497, "shop.js:93 function"},
{(const void*)w19591, "shopdeal.js:48 function"},
{(const void*)w19627, "shopbig.js:5 puff2"},
{(const void*)w19911, "tin.js:16 function"},
{(const void*)w19939, "tin.js:77 function"},
{(const void*)w20001, "lastweek.js:77 function"},
{(const void*)w20207, "weekcard.js:185 doomtruth"},
{(const void*)w20292, "storyart.js:60 function"},
{(const void*)w20305, "storyart.js:69 live"},
{(const void*)w20360, "storyart.js:101 live"},
{(const void*)w20363, "storyart.js:103 back"},
{(const void*)w20371, "storyart.js:108 function"},
{(const void*)w20384, "storyart.js:116 over"},
{(const void*)w20386, "storyart.js:118 back"},
{(const void*)w20424, "storyart.js:133 live"},
{(const void*)w20521, "storyart.js:188 hughnear"},
{(const void*)w20547, "storyart.js:195 function"},
{(const void*)w20609, "storyart.js:216 function"},
{(const void*)w20693, "storyview.js:46 function"},
{(const void*)w20703, "storyview.js:66 back"},
{(const void*)w20712, "careerview.js:12 function"},
{(const void*)w20771, "careerview.js:136 pics"},
{(const void*)w20777, "careerview.js:140 function"},
{(const void*)w20782, "careerview.js:141 function"},
{(const void*)w20802, "careerview.js:165 function"},
{(const void*)w20829, "careerview.js:193 function"},
{(const void*)w20888, "careerview.js:252 function"},
{(const void*)w20919, "storyvoice.js:22 over"},
{(const void*)w21007, "main.js:232 function"},
{(const void*)w21187, "main.js:392 function"},
{(const void*)w21252, "main.js:450 function"},
{(const void*)w21272, "main.js:474 levelName"},
{(const void*)endOf13, nullptr}};
extern const size_t PLACED13 = sizeof PLACES13 / sizeof(Place);
