#include "game.hpp"
// surfaces 555
Value f7(Value top2_6506, Value land_6507, Value R3_6508, Value road6_6509, Value seed2_6510, Value id_6511, Value L2_6512, Value items_6513) { Globals& G = *now_; 
Value out8_6514 = Value(array());
(void)({ const Value t51 = top2_6506; ({ const Value t52[] = {Value(function(w8, "", 2, {seed2_6510, id_6511, top2_6506, L2_6512, out8_6514, land_6507}, 2))}; invoke(t51, NM(12), SITE(23), t52, uint32_t(1)); }); });
Value D9_6515 = ({ Value t53 = G.DIRT_58; element(t53, get(land_6507, NM(1), SITE(24))); }); Value share6_6516 = ({ const Value t58 = get(R3_6508, NM(13), SITE(25)); !t58.none() ? t58 : (truthy(({ const Value t57 = ({ const Value t56 = ({ const Value t55 = ({ const bool t54 = equal(road6_6509, TX(4)); !t54 ? Value(t54) : D9_6515; }); !truthy(t55) ? t55 : Value(!truthy(get(R3_6508, NM(15), SITE(27)))); }); !truthy(t56) ? t56 : Value(!truthy(get(R3_6508, NM(16), SITE(28)))); }); !truthy(t57) ? t57 : Value(!truthy(get(R3_6508, NM(17), SITE(29)))); })) ? get(D9_6515, NM(14), SITE(26)) : Value(0.0)); });
if ((less(share6_6516, Value(0.0), 1) && less(L2_6512, Value(6000.0), 1))) {
{ Box* k_6530 = box(Value(0.0));
for (bool t59 = false;; t59 = true) { if (t59) { k_6530 = box(k_6530->v); (k_6530->v = Value((num(k_6530->v) + 1.0)));
 } if (!({ double t60 = (num(add(k_6530->v, Value(0.5))) * 9000.0); (t60 < (num(L2_6512) - 2000.0)); })) break;
{

if (({ Value t61 = f10(0.0, seed2_6510, id_6511, k_6530); less(t61, Value((num(share6_6516) * 4.2)), 1); })) {
continue;
}
double a2_6532 = Jmax(1800.0, ({ double t62 = (num(k_6530->v) * 9000.0); (t62 + (5200.0 * num(f10(1.0, seed2_6510, id_6511, k_6530)))); })); double b_6533 = ({ double t63 = (num(L2_6512) - 1800.0); Jmin(t63, ((a2_6532 + 1200.0) + (1700.0 * num(f10(2.0, seed2_6510, id_6511, k_6530))))); });
if (truthy(({ const bool t66 = ((b_6533 - a2_6532) < 700.0); t66 ? Value(t66) : ({ const Value t64 = items_6513; ({ const Value t65[] = {Value(function(w11, "", 1, {Value(b_6533), Value(a2_6532)}, 2))}; invoke(t64, NM(8), SITE(30), t65, uint32_t(1)); }); }); }))) {
continue;
}
Value after_6535 = f12(b_6533, out8_6514); Value keep4_6536 = ({ const Value t67 = out8_6514; ({ const Value t68[] = {Value(function(w13, "", 1, {Value(a2_6532), Value(b_6533)}, 2))}; invoke(t67, NM(4), SITE(31), t68, uint32_t(1)); }); });
(void)({ const double t69 = 0.0; set(out8_6514, NM(7), Value(t69), SITE(32)); t69; });
(void)({ const Value t70 = out8_6514; ({ Arr* t71 = array(3); spread(t71, keep4_6536); t71->push(made(SHAPE(1), {Value(a2_6532), TX(5), Value(0.7), TX(5)})); t71->push(({ Obj* t72 = object(2); copyInto(t72, after_6535); t72->put(NM(0), Value(b_6533)); Value{t72}; })); const Value t71r = invoke(t70, NM(5), SITE(33), t71->a, uint32_t(t71->n)); keep(t71); t71r; }); });
(void)({ const Value t73 = out8_6514; ({ const Value t74[] = {Value(function(w14, "", 2, {}, 2))}; invoke(t73, NM(21), SITE(34), t74, uint32_t(1)); }); });
}
} }
}
return out8_6514;
}
// stream 7666
Value f47(Value time_6790, double rate_6791, double j_6792, Value n3_6793, Value off3_6794) { Globals& G = *now_; if (missing(off3_6794)) off3_6794 = Value(0.0); 
double p_6795 = (num(time_6790) * rate_6791); double A3_6796 = Jmin((0.42 / num(n3_6793)), 0.15); double q2_6797 = ((j_6792 * 1.71) + (num(off3_6794) * 5.3));
return ({ const Value t440[] = {add(add(Value((p_6795 + (j_6792 / num(n3_6793)))), off3_6794), Value((A3_6796 * ((0.6 * std::sin(((p_6795 * 3.9) + (q2_6797 * 2.3)))) + (0.4 * std::sin((((p_6795 * 2.3) + (q2_6797 * 4.1)) + 1.0)))))))}; call(G.frac_233, undefined, t440, uint32_t(1)); });
}
// function 7677
Value w51(const Call& c) { Globals& G = *now_; (void)c;   const double seed2_6808 = num(c.fn->held_()[0]); Box* j_6810 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double k_6813 = num(c.fn->held_()[2]);  Value e_6814 = c[0]; 
return ({ const Value t454[] = {add(Value(seed2_6808), e_6814), j_6810->v, Value(k_6813)}; call(G.hash_29, undefined, t454, uint32_t(3)); });
}
// done 9033
Value f135() { Globals& G = *now_; 
if (!truthy(G.c_289)) {
return Value(0.0);
}
if (equal(get(G.c_289, NM(286), SITE(1054)), Value(true))) {
{
(void)(G.n_296 = ({ const Value t1572 = global(NM(290), SITE(1055)); ({ const Value t1573[] = {G.c_289}; invoke(t1572, NM(65), SITE(1056), t1573, uint32_t(1)); }); }));
(void)(G.c_289 = null);
return G.n_296;
}
}
(void)call(G.flush_314, undefined, nullptr, uint32_t(0));
for (Walk t1574(G.NAMES_288); t1574.next();) { Value k_7519 = t1574.now();
(void)eraseAt(G.c_289, k_7519);
}
(void)(G.c_289 = null);
return G.n_296;
}
// at14 9279
Value f139(Value o_7547, double a2_7548, Value view10_7541, Value box10_7538, double w_7543, Value f3_7540, Value K_7534, Value here3_7536) { Globals& G = *now_; 
double d_7549 = (num(get(o_7547, NM(301), SITE(1089))) - num(view10_7541));
(void)(d_7549 = ({ double t1610 = d_7549; (t1610 - ({ double t1609 = G.TAU8_331; (t1609 * Jround(({ double t1608 = d_7549; (t1608 / G.TAU8_331); }))); })); }));
return listed({({ Value t1615 = add(get(box10_7538, NM(0), SITE(1090)), Value((w_7543 / 2.0))); add(t1615, Value((num(f3_7540) * (truthy(({ Value t1613; t1613 = ({ const Value t1614 = get(K_7534, NM(103), SITE(1091)); if (t1614.none()) goto L1612; get(t1614, NM(40), SITE(1092)); }); L1612: t1613; })) ? d_7549 : std::tan(num(({ const Value t1611[] = {Value(d_7549), Value((-1.4)), Value(1.4)}; call(G.clamp_25, undefined, t1611, uint32_t(3)); }))))))); }), Value(({ double t1617 = (a2_7548 * (1.0 - num(({ const Value t1616[] = {Value(std::fabs(d_7549)), Value(1.0), Value(1.3)}; call(G.ease_28, undefined, t1616, uint32_t(3)); })))); (t1617 * (1.0 - (num(get(here3_7536, NM(171), SITE(1093))) * 0.9))); }))});
}
// put5 9322
Value f142(Value l_7613, Value col_7614, double al_7615, Value c2_7560, Value css11_7561) { 
if ((!truthy(lengthOf(l_7613, SITE(1149))) || (al_7615 < 0.01))) {
return undefined;
}
(void)({ const Value t1705 = c2_7560; invoke(t1705, NM(141), SITE(1150), nullptr, uint32_t(0)); });
for (Walk t1706(l_7613); t1706.next();) { const Value t1707 = listOf(t1706.now()); Value x_7616 = element(t1707, 0.0); Value y_7617 = element(t1707, 1.0); Value w_7618 = element(t1707, 2.0); Value h4_7619 = element(t1707, 3.0);
{
(void)({ const Value t1708 = c2_7560; ({ const Value t1709[] = {x_7616, y_7617}; invoke(t1708, NM(148), SITE(1151), t1709, uint32_t(2)); }); });
(void)({ const Value t1710 = c2_7560; ({ const Value t1711[] = {add(x_7616, Value((num(w_7618) * 0.3))), Value((num(y_7617) - (num(h4_7619) * 0.5)))}; invoke(t1710, NM(147), SITE(1152), t1711, uint32_t(2)); }); });
(void)({ const Value t1712 = c2_7560; ({ const Value t1713[] = {add(x_7616, Value((num(w_7618) * 0.72))), Value((num(y_7617) - (num(h4_7619) * 0.4)))}; invoke(t1712, NM(147), SITE(1153), t1713, uint32_t(2)); }); });
(void)({ const Value t1714 = c2_7560; ({ const Value t1715[] = {add(x_7616, w_7618), y_7617}; invoke(t1714, NM(147), SITE(1154), t1715, uint32_t(2)); }); });
(void)({ const Value t1716 = c2_7560; ({ const Value t1717[] = {add(x_7616, Value((num(w_7618) * 0.5))), add(y_7617, Value((num(h4_7619) * 0.5)))}; invoke(t1716, NM(147), SITE(1155), t1717, uint32_t(2)); }); });
}
}
(void)({ const Value t1719 = ({ const Value t1718[] = {col_7614, Value(al_7615)}; call(css11_7561, undefined, t1718, uint32_t(2)); }); set(c2_7560, NM(49), t1719, SITE(1156)); t1719; });
(void)({ const Value t1720 = c2_7560; invoke(t1720, NM(143), SITE(1157), nullptr, uint32_t(0)); });
return undefined;
}
// function 9968
Value w162(const Call& c) { (void)c;   const Value c2_7823 = c.fn->held_()[0];  const Value t2185 = listOf(c[0]); Value x_7848 = element(t2185, 0.0); Value y_7849 = element(t2185, 1.0); Value e_7850 = c[1]; 
return ({ const Value t2186 = c2_7823; const Value t2187 = element(t2186, (truthy(e_7850) ? TX(89) : TX(90))); ({ const Value t2188[] = {x_7848, y_7849}; call(t2187, t2186, t2188, uint32_t(2)); }); });
}
// end0 17321
Value f373(Value c2_9151, Box* land_8660, Box* REG_8661, Box* seed2_8658) { Globals& G = *now_; 
return ({ const Value t4879 = c2_9151; Value t4878 = get(t4879, NM(482), SITE(3115)); if (!truthy(t4878)) { t4878 = ({ const Value t4880[] = {land_8660->v, element(REG_8661->v, get(c2_9151, NM(68), SITE(3117))), f372(c2_9151, REG_8661, seed2_8658)}; call(G.usual_54, undefined, t4880, uint32_t(3)); }); set(t4879, NM(482), t4878, SITE(3116)); } t4878; });
}
// function 17821
Value w425(const Call& c) { Globals& G = *now_; (void)c;   const double id_9449 = num(c.fn->held_()[0]); const Value c2_9442 = c.fn->held_()[1]; const Value T4_9446 = c.fn->held_()[2]; const Value look7_9448 = c.fn->held_()[3];  Value p_9454 = c[0]; Value i_9455 = c[1]; 
if (less(({ const Value t5390[] = {Value(id_9449), Value(56.0), i_9455}; call(G.hash_29, undefined, t5390, uint32_t(3)); }), Value(0.78), 0)) {
(void)({ Value t5392 = element(p_9454, 0.0); Value t5393 = element(p_9454, 1.0); Value t5394 = add(Value((id_9449 * 7.0)), i_9455); f423(c2_9442, T4_9446, t5392, t5393, t5394, look7_9448, made(SHAPE(69), {({ const Value t5391 = element(p_9454, 2.0); !t5391.none() ? t5391 : Value(2.0); })})); });
}
return undefined;
}
// ink 18159
Value f443(Value p_9583, Value f3_9584, double W8_9585, double A3_9586, Value c2_9557, Value al_9574, double w_9572) { if (missing(W8_9585)) W8_9585 = 1.0; if (missing(A3_9586)) A3_9586 = 1.0; 
if (!truthy(p_9583)) {
return undefined;
}
if (truthy(f3_9584)) {
{
(void)({ const Value t5773 = f3_9584; set(c2_9557, NM(49), t5773, SITE(3825)); t5773; });
(void)({ const Value t5774 = c2_9557; ({ const Value t5775[] = {p_9583}; invoke(t5774, NM(143), SITE(3826), t5775, uint32_t(1)); }); });
}
}
if (truthy(W8_9585)) {
{
(void)({ const double t5776 = (num(al_9574) * A3_9586); set(c2_9557, NM(163), Value(t5776), SITE(3827)); t5776; });
(void)({ const double t5777 = (w_9572 * W8_9585); set(c2_9557, NM(144), Value(t5777), SITE(3828)); t5777; });
(void)({ const Value t5778 = c2_9557; ({ const Value t5779[] = {p_9583}; invoke(t5778, NM(145), SITE(3829), t5779, uint32_t(1)); }); });
(void)({ const Value t5780 = al_9574; set(c2_9557, NM(163), t5780, SITE(3830)); t5780; });
}
}
return undefined;
}
// bone2 22517
Value f497(Value p_10126, Value T4_10127, Value col_10128, Box* few_10071, Value got_10072, Value c2_10045, bool big3_10058, Value line8_10055, double w_10052) { Globals& G = *now_; 
if (truthy(few_10071->v)) {
return ({ ({ const Value t7001 = got_10072; ({ const Value t7002[] = {listed({p_10126, T4_10127, col_10128, Value(true)})}; invoke(t7001, NM(5), SITE(4773), t7002, uint32_t(1)); }); }); undefined; });
}
(void)({ const Value t7003 = c2_10045; invoke(t7003, NM(141), SITE(4774), nullptr, uint32_t(0)); });
(void)({ const Value t7004 = p_10126; ({ const Value t7005[] = {Value(function(w498, "", 2, {c2_10045}, 2))}; invoke(t7004, NM(12), SITE(4775), t7005, uint32_t(1)); }); });
if (big3_10058) {
{
(void)({ const Value t7006 = line8_10055; set(c2_10045, NM(140), t7006, SITE(4776)); t7006; });
(void)({ const Value t7007 = add(T4_10127, Value((1.3 * w_10052))); set(c2_10045, NM(144), t7007, SITE(4777)); t7007; });
(void)({ const Value t7008 = c2_10045; invoke(t7008, NM(145), SITE(4778), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t7009 = col_10128; set(c2_10045, NM(140), t7009, SITE(4779)); t7009; });
(void)({ const Value t7011 = ({ const Value t7010[] = {T4_10127, Value((1.1 * w_10052))}; call(G.max2_711, undefined, t7010, uint32_t(2)); }); set(c2_10045, NM(144), t7011, SITE(4780)); t7011; });
(void)({ const Value t7012 = c2_10045; invoke(t7012, NM(145), SITE(4781), nullptr, uint32_t(0)); });
return undefined;
}
Value w497(const Call& c) { (void)c; Box* few_10071 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value got_10072 = c.fn->held_()[1]; const Value c2_10045 = c.fn->held_()[2]; const bool big3_10058 = truthy(c.fn->held_()[3]); const Value line8_10055 = c.fn->held_()[4]; const double w_10052 = num(c.fn->held_()[5]); return Value(f497(c[0], c[1], c[2], few_10071, got_10072, c2_10045, big3_10058, line8_10055, w_10052)); }
// sticks 22995
Value w555(const Call& c) { (void)c;   const Value L2_10193 = c.fn->held_()[0]; const Value x_10205 = c.fn->held_()[1]; const Value y_10206 = c.fn->held_()[2]; const Value tint4_10197 = c.fn->held_()[3]; const Value line8_10198 = c.fn->held_()[4]; const Value c2_10194 = c.fn->held_()[5]; const Value w_10195 = c.fn->held_()[6];   
const Value t7481 = listOf(L2_10193); Value a2_10237 = element(t7481, 0.0); Value b_10238 = element(t7481, 1.0);
(void)({ Value t7483 = listed({listed({Value((num(x_10205) - 0.02)), add(y_10206, Value(0.06))}), listed({add(x_10205, Value(0.1)), Value(0.02)})}); f516(t7483, 0.024, ({ const Value t7482[] = {TX(368)}; call(tint4_10197, undefined, t7482, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
(void)({ Value t7485 = listed({listed({Value((num(a2_10237) - 0.02)), add(b_10238, Value(0.06))}), listed({add(a2_10237, Value(0.08)), Value(0.02)})}); f516(t7485, 0.024, ({ const Value t7484[] = {TX(368)}; call(tint4_10197, undefined, t7484, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
return undefined;
}
// drum 23156
Value w597(const Call& c) { (void)c;   const Value area5_10200 = c.fn->held_()[0]; const Value tint4_10197 = c.fn->held_()[1];   
return ({ const Value t7679[] = {listed({listed({Value(0.16), Value(0.66)}), listed({Value(0.46), Value(0.66)}), listed({Value(0.37), Value(0.34)}), listed({Value(0.42), Value(0.02)}), listed({Value(0.2), Value(0.02)}), listed({Value(0.25), Value(0.34)})}), ({ const Value t7680[] = {TX(74)}; call(tint4_10197, undefined, t7680, uint32_t(1)); })}; call(area5_10200, undefined, t7679, uint32_t(2)); });
}
// horn3 23629
Value f618(bool far6_10434, Value q2_10285, bool young_10290, Value o_10284, bool near13_10295, double m3_10288, Box* c2_10279, bool close3_10296, Value face4_10353, Value id_10291) { Globals& G = *now_; 
if ((!truthy(get(q2_10285, NM(764), SITE(5353))) || (young_10290 && !equal(get(q2_10285, NM(764), SITE(5354)), TX(440))))) {
return undefined;
}
Value col_10435 = ({ const Value t8295 = get(o_10284, NM(764), SITE(5355)); truthy(t8295) ? t8295 : TX(462); }); Value H6_10436 = ({ const Value t8296[] = {col_10435, TX(460), Value(((truthy(get(q2_10285, NM(735), SITE(5360))) ? 0.5 : (truthy(get(o_10284, NM(764), SITE(5359))) ? 0.0 : (equal(get(q2_10285, NM(764), SITE(5358)), TX(463)) ? 0.62 : (truthy(({ const Value t8297 = get(q2_10285, NM(121), SITE(5356)); !truthy(t8297) ? t8297 : get(q2_10285, NM(765), SITE(5357)); })) ? 0.5 : 0.0)))) + (far6_10434 ? 0.3 : 0.0)))}; call(G.blend2_742, undefined, t8296, uint32_t(3)); }); Value rings3_10438 = Value(array()); double e_10439 = (far6_10434 ? 0.035 : 0.0);
Value F6_10440 = face4_10353; double sg_10441 = (far6_10434 ? (-1.0) : 1.0);
(void)({ const Value t8298 = c2_10279->v; invoke(t8298, NM(141), SITE(5361), nullptr, uint32_t(0)); });
if (equal(get(q2_10285, NM(764), SITE(5362)), TX(464))) {
{
if (less(({ const Value t8299[] = {id_10291, Value(47.0)}; call(G.hash_29, undefined, t8299, uint32_t(2)); }), Value(0.18), 0)) {
return undefined;
}
double l_10456 = (0.7 + (0.6 * num(({ const Value t8300[] = {id_10291, Value(48.0)}; call(G.hash_29, undefined, t8300, uint32_t(2)); }))));
if (truthy(F6_10440)) { (void)f619(listed({listed({Value((sg_10441 * 0.035)), Value(0.1)}), listed({Value((sg_10441 * 0.06)), Value((0.1 + (0.14 * l_10456)))}), listed({Value((sg_10441 * 0.15)), Value((0.1 + (0.2 * l_10456)))})}), 0.034, MISSING, near13_10295, m3_10288, c2_10279, close3_10296, q2_10285, rings3_10438);
 } else { (void)f619(listed({listed({Value((0.035 + e_10439)), Value(0.095)}), listed({Value((0.02 + e_10439)), Value((0.1 + (0.17 * l_10456)))}), listed({Value((((-0.13) * l_10456) + e_10439)), Value((0.1 + (0.2 * l_10456)))})}), 0.038, MISSING, near13_10295, m3_10288, c2_10279, close3_10296, q2_10285, rings3_10438);
 }
}
}
if (equal(get(q2_10285, NM(764), SITE(5363)), TX(440))) {
{
if (young_10290) {
return undefined;
}
if (truthy(F6_10440)) { (void)f619(listed({listed({Value((sg_10441 * 0.085)), Value(0.09)}), listed({Value((sg_10441 * 0.19)), Value(0.1)}), listed({Value((sg_10441 * 0.2)), Value(0.22)})}), 0.036, MISSING, near13_10295, m3_10288, c2_10279, close3_10296, q2_10285, rings3_10438);
 } else { (void)f619(listed({listed({Value(((-0.01) + e_10439)), Value(0.1)}), listed({Value((0.05 + e_10439)), Value(0.19)}), listed({Value((0.12 + e_10439)), Value(0.2)})}), 0.038, MISSING, near13_10295, m3_10288, c2_10279, close3_10296, q2_10285, rings3_10438);
 }
}
}
if (equal(get(q2_10285, NM(764), SITE(5364)), TX(465))) {
(void)f619(listed({listed({Value((0.0 + e_10439)), Value(0.065)}), listed({Value(((-0.085) + e_10439)), Value(0.035)}), listed({Value(((-0.175) + e_10439)), Value((0.125 + e_10439))})}), 0.05, 0.014, near13_10295, m3_10288, c2_10279, close3_10296, q2_10285, rings3_10438);
}
if (equal(get(q2_10285, NM(764), SITE(5365)), TX(463))) {
if (truthy(F6_10440)) { (void)f619(listed({listed({Value((sg_10441 * 0.08)), Value(0.09)}), listed({Value((sg_10441 * 0.42)), Value(0.08)}), listed({Value((sg_10441 * 0.34)), Value(0.34)})}), 0.055, 0.014, near13_10295, m3_10288, c2_10279, close3_10296, q2_10285, rings3_10438);
 } else { (void)f619(listed({listed({Value((0.0 + e_10439)), Value(0.07)}), listed({Value(((-0.34) + e_10439)), Value(0.02)}), listed({Value(((-0.52) + e_10439)), Value(0.2)})}), 0.07, 0.016, near13_10295, m3_10288, c2_10279, close3_10296, q2_10285, rings3_10438);
 }
}
if (equal(get(q2_10285, NM(764), SITE(5366)), TX(466))) {
if (truthy(F6_10440)) { (void)f619(listed({listed({Value((sg_10441 * 0.07)), Value(0.1)}), listed({Value((sg_10441 * 0.2)), Value(0.2)}), listed({Value((sg_10441 * 0.1)), Value(0.36)})}), 0.038, MISSING, near13_10295, m3_10288, c2_10279, close3_10296, q2_10285, rings3_10438);
 } else { (void)f619(listed({listed({Value(((-0.01) + e_10439)), Value(0.1)}), listed({Value(((-0.02) + e_10439)), Value(0.25)}), listed({Value((0.06 + e_10439)), Value(0.34)})}), 0.04, MISSING, near13_10295, m3_10288, c2_10279, close3_10296, q2_10285, rings3_10438);
 }
}
if (equal(get(q2_10285, NM(764), SITE(5367)), TX(57))) {
if (truthy(F6_10440)) { (void)f619(listed({listed({Value((sg_10441 * 0.09)), Value(0.09)}), listed({Value((sg_10441 * 0.5)), Value(0.04)}), listed({Value((sg_10441 * 0.62)), Value(0.22)})}), 0.05, MISSING, near13_10295, m3_10288, c2_10279, close3_10296, q2_10285, rings3_10438);
 } else { if (far6_10434) { (void)f619(listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.12), Value(0.3)}), listed({Value(0.26), Value(0.42)})}), 0.042, MISSING, near13_10295, m3_10288, c2_10279, close3_10296, q2_10285, rings3_10438);
 } else { (void)f619(listed({listed({Value(0.0), Value(0.09)}), listed({Value((-0.1)), Value(0.1)}), listed({Value((-0.2)), Value(0.02)}), listed({Value((-0.12)), Value(0.2)})}), 0.052, 0.02, near13_10295, m3_10288, c2_10279, close3_10296, q2_10285, rings3_10438);
 }
 }
}
if (equal(get(q2_10285, NM(764), SITE(5368)), TX(467))) {
if (truthy(F6_10440)) { (void)f619(listed({listed({Value((sg_10441 * 0.025)), Value(0.09)}), listed({Value((sg_10441 * 0.03)), Value(0.2)}), listed({Value((sg_10441 * 0.035)), Value(0.26)})}), 0.02, MISSING, near13_10295, m3_10288, c2_10279, close3_10296, q2_10285, rings3_10438);
 } else { (void)f619(listed({listed({Value((0.03 + e_10439)), Value(0.085)}), listed({Value((0.09 + e_10439)), Value(0.24)}), listed({Value((0.06 + e_10439)), Value(0.34)}), listed({Value((0.0 + e_10439)), Value(0.25)})}), 0.022, 0.01, near13_10295, m3_10288, c2_10279, close3_10296, q2_10285, rings3_10438);
 }
}
if (equal(get(q2_10285, NM(764), SITE(5369)), TX(468))) {
if (truthy(F6_10440)) { (void)f619(listed({listed({Value((sg_10441 * 0.035)), Value(0.1)}), listed({Value((sg_10441 * 0.1)), Value(0.34)}), listed({Value((sg_10441 * 0.2)), Value(0.52)})}), 0.06, MISSING, near13_10295, m3_10288, c2_10279, close3_10296, q2_10285, rings3_10438);
 } else { (void)f619(listed({listed({Value((0.05 + e_10439)), Value(0.1)}), listed({Value((0.02 + e_10439)), Value(0.5)}), listed({Value(((-0.34) + e_10439)), Value(0.62)}), listed({Value(((-0.42) + e_10439)), Value(0.34)})}), 0.07, 0.02, near13_10295, m3_10288, c2_10279, close3_10296, q2_10285, rings3_10438);
 }
}
if (equal(get(q2_10285, NM(764), SITE(5370)), TX(469))) {
if (truthy(F6_10440)) { (void)f619(listed({listed({Value((sg_10441 * 0.04)), Value(0.1)}), listed({Value((sg_10441 * 0.22)), Value(0.2)}), listed({Value((sg_10441 * 0.26)), Value((-0.08))}), listed({Value((sg_10441 * 0.15)), Value((-0.06))})}), 0.075, 0.02, near13_10295, m3_10288, c2_10279, close3_10296, q2_10285, rings3_10438);
 } else { (void)f619(listed({listed({Value((0.04 + e_10439)), Value(0.1)}), listed({Value(((-0.16) + e_10439)), Value(0.3)}), listed({Value(((-0.26) + e_10439)), Value((-0.12))}), listed({Value((0.08 + e_10439)), Value((-0.08))})}), 0.085, 0.02, near13_10295, m3_10288, c2_10279, close3_10296, q2_10285, rings3_10438);
 }
}
if (equal(get(q2_10285, NM(764), SITE(5371)), TX(470))) {
if (truthy(F6_10440)) { (void)f619(listed({listed({Value((sg_10441 * 0.035)), Value(0.09)}), listed({Value((sg_10441 * 0.06)), Value(0.22)}), listed({Value((sg_10441 * 0.03)), Value(0.3)})}), 0.026, MISSING, near13_10295, m3_10288, c2_10279, close3_10296, q2_10285, rings3_10438);
 } else { (void)f619(listed({listed({Value((0.05 + e_10439)), Value(0.09)}), listed({Value((0.07 + e_10439)), Value(0.2)}), listed({Value((0.02 + e_10439)), Value(0.3)})}), 0.03, MISSING, near13_10295, m3_10288, c2_10279, close3_10296, q2_10285, rings3_10438);
(void)f619(listed({listed({Value((0.06 + e_10439)), Value(0.17)}), listed({Value((0.1 + e_10439)), Value(0.19)}), listed({Value((0.12 + e_10439)), Value(0.22)})}), 0.02, MISSING, near13_10295, m3_10288, c2_10279, close3_10296, q2_10285, rings3_10438);
 }
}
if (equal(get(q2_10285, NM(764), SITE(5372)), TX(471))) {
{
Value A3_10457 = (truthy(F6_10440) ? listed({listed({Value((sg_10441 * 0.03)), Value(0.09)}), listed({Value((sg_10441 * 0.22)), Value(0.26)}), listed({Value((sg_10441 * 0.16)), Value(0.6)})}) : listed({listed({Value((0.01 + e_10439)), Value(0.09)}), listed({Value(((-0.2) + e_10439)), Value(0.34)}), listed({Value(((-0.04) + e_10439)), Value(0.66)})}));
(void)f619(A3_10457, 0.03, 0.014, near13_10295, m3_10288, c2_10279, close3_10296, q2_10285, rings3_10438);
for (Walk t8301(listed({listed({Value(0.12), Value(0.16), Value(0.07)}), listed({Value(0.3), Value(0.16), Value(0.1)}), listed({Value(0.55), Value(0.15), Value(0.14)}), listed({Value(0.78), Value(0.1), Value(0.14)})})); t8301.next();) { const Value t8302 = listOf(t8301.now()); Value t_10458 = element(t8302, 0.0); Value dx_10459 = element(t8302, 1.0); Value dy_10460 = element(t8302, 2.0);
{
double u_10461 = (1.0 - num(t_10458)); double X_10462 = ({ double t8306 = ({ double t8304 = ((u_10461 * u_10461) * num(element(element(A3_10457, 0.0), 0.0))); (t8304 + ({ double t8303 = ((2.0 * u_10461) * num(t_10458)); (t8303 * num(element(element(A3_10457, 1.0), 0.0))); })); }); (t8306 + ({ double t8305 = (num(t_10458) * num(t_10458)); (t8305 * num(element(element(A3_10457, 2.0), 0.0))); })); }); double Y_10463 = ({ double t8310 = ({ double t8308 = ((u_10461 * u_10461) * num(element(element(A3_10457, 0.0), 1.0))); (t8308 + ({ double t8307 = ((2.0 * u_10461) * num(t_10458)); (t8307 * num(element(element(A3_10457, 1.0), 1.0))); })); }); (t8310 + ({ double t8309 = (num(t_10458) * num(t_10458)); (t8309 * num(element(element(A3_10457, 2.0), 1.0))); })); }); double d_10464 = (truthy(F6_10440) ? ((-sg_10441) * 0.6) : 1.0);
(void)f619(listed({listed({Value(X_10462), Value(Y_10463)}), listed({Value((X_10462 + ((num(dx_10459) * d_10464) * 0.7))), Value((Y_10463 + (num(dy_10460) * 0.2)))}), listed({Value((X_10462 + (num(dx_10459) * d_10464))), add(Value(Y_10463), dy_10460)})}), 0.02, 0.009, near13_10295, m3_10288, c2_10279, close3_10296, q2_10285, rings3_10438);
}
}
}
}
(void)({ const Value t8311 = H6_10436; set(c2_10279->v, NM(49), t8311, SITE(5373)); t8311; });
(void)({ const Value t8312 = c2_10279->v; invoke(t8312, NM(143), SITE(5374), nullptr, uint32_t(0)); });
if (truthy(lengthOf(rings3_10438, SITE(5375)))) {
{
(void)({ const Value t8313 = c2_10279->v; invoke(t8313, NM(141), SITE(5376), nullptr, uint32_t(0)); });
for (Walk t8314(rings3_10438); t8314.next();) { Value v_10465 = t8314.now();
{
(void)({ const Value t8315 = c2_10279->v; ({ const Value t8316[] = {element(v_10465, 0.0), element(v_10465, 1.0)}; invoke(t8315, NM(148), SITE(5377), t8316, uint32_t(2)); }); });
(void)({ const Value t8317 = c2_10279->v; ({ const Value t8318[] = {element(v_10465, 2.0), element(v_10465, 3.0)}; invoke(t8317, NM(147), SITE(5378), t8318, uint32_t(2)); }); });
}
}
(void)({ Value t8321 = c2_10279->v; ({ const Value t8320 = ({ const Value t8319[] = {col_10435, TX(472), Value(0.45)}; call(G.blend2_742, undefined, t8319, uint32_t(3)); }); set(t8321, NM(140), t8320, SITE(5379)); t8320; }); });
(void)({ const double t8322 = 0.008; set(c2_10279->v, NM(144), Value(t8322), SITE(5380)); t8322; });
(void)({ const Value t8323 = c2_10279->v; invoke(t8323, NM(145), SITE(5381), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// mane 23856
Value f629(bool far6_10521, Value other2_10304, Box* c2_10279, Value farLegs_10361, Value nearLegs_10362, bool young_10290, double bob_10324, Value eat_10318, double tilt2_10329, double drop3_10326, bool fine_10294, bool near13_10295, Value R3_10334, Value crest2_10348, Value C4_10341, Value N8_10346, Value ha_10347, double hs_10344) { Globals& G = *now_; 
(void)({ Value t8568 = c2_10279->v; ({ const Value t8567 = ({ const Value t8566[] = {other2_10304, TX(445), Value((far6_10521 ? 0.34 : 0.0))}; call(G.blend2_742, undefined, t8566, uint32_t(3)); }); set(t8568, NM(49), t8567, SITE(5544)); t8567; }); });
for (Walk t8569((far6_10521 ? farLegs_10361 : nearLegs_10362)); t8569.next();) { Value l_10522 = t8569.now();
if (!truthy(get(l_10522, NM(763), SITE(5545)))) {
{
const Value t8570 = listOf(listed({element(get(l_10522, NM(584), SITE(5546)), 0.0), element(get(l_10522, NM(584), SITE(5547)), 1.0), element(get(l_10522, NM(584), SITE(5548)), 2.0)})); Value a2_10523 = element(t8570, 0.0); Value b_10524 = element(t8570, 1.0); Value k2_10525 = element(t8570, 2.0); Value x2_10526 = ({ const Value t8571[] = {element(k2_10525, 0.0), element(element(get(l_10522, NM(584), SITE(5549)), 3.0), 0.0), Value(0.25)}; call(G.mix_26, undefined, t8571, uint32_t(3)); }); Value y2_10527 = ({ const Value t8572[] = {element(k2_10525, 1.0), element(element(get(l_10522, NM(584), SITE(5550)), 3.0), 1.0), Value(0.25)}; call(G.mix_26, undefined, t8572, uint32_t(3)); }); double w_10528 = (young_10290 ? 0.7 : 1.0);
(void)({ const Value t8573 = c2_10279->v; invoke(t8573, NM(141), SITE(5551), nullptr, uint32_t(0)); });
(void)({ const Value t8574 = c2_10279->v; ({ const Value t8575[] = {element(a2_10523, 0.0), add(element(a2_10523, 1.0), Value(0.16))}; invoke(t8574, NM(148), SITE(5552), t8575, uint32_t(2)); }); });
(void)({ const Value t8576 = c2_10279->v; ({ const Value t8577[] = {Value((num(element(a2_10523, 0.0)) - 0.13)), add(element(a2_10523, 1.0), Value(0.12)), Value((num(element(b_10524, 0.0)) - (0.13 * w_10528))), element(b_10524, 1.0), Value((num(x2_10526) - (0.08 * w_10528))), add(y2_10527, Value(0.03))}; invoke(t8576, NM(340), SITE(5553), t8577, uint32_t(6)); }); });
(void)f627(listed({listed({Value((num(x2_10526) - (0.08 * w_10528))), add(y2_10527, Value(0.03))}), listed({add(x2_10526, Value((0.075 * w_10528))), add(y2_10527, Value(0.03))})}), (0.07 * w_10528), 0.05, c2_10279);
(void)({ const Value t8578 = c2_10279->v; ({ const Value t8579[] = {add(element(b_10524, 0.0), Value((0.13 * w_10528))), element(b_10524, 1.0), add(element(a2_10523, 0.0), Value(0.13)), add(element(a2_10523, 1.0), Value(0.12)), element(a2_10523, 0.0), add(element(a2_10523, 1.0), Value(0.16))}; invoke(t8578, NM(340), SITE(5554), t8579, uint32_t(6)); }); });
(void)({ const Value t8580 = c2_10279->v; invoke(t8580, NM(146), SITE(5555), nullptr, uint32_t(0)); });
(void)({ const Value t8581 = c2_10279->v; invoke(t8581, NM(143), SITE(5556), nullptr, uint32_t(0)); });
}
}
}
if (far6_10521) {
return undefined;
}
(void)({ const Value t8582 = c2_10279->v; invoke(t8582, NM(54), SITE(5557), nullptr, uint32_t(0)); });
(void)({ const Value t8583 = c2_10279->v; ({ const Value t8584[] = {Value(0.0), Value(bob_10324)}; invoke(t8583, NM(165), SITE(5558), t8584, uint32_t(2)); }); });
(void)({ const Value t8585[] = {c2_10279->v, glue({TX(476), other2_10304, TX(477), ({ const Value t8586 = eat_10318; ({ const Value t8587[] = {Value(3.0)}; invoke(t8586, NM(157), SITE(5559), t8587, uint32_t(1)); }); }), TX(477), ({ const Value t8588 = Value(tilt2_10329); ({ const Value t8589[] = {Value(3.0)}; invoke(t8588, NM(157), SITE(5560), t8589, uint32_t(1)); }); }), TX(477), ({ const Value t8590 = Value(drop3_10326); ({ const Value t8591[] = {Value(2.0)}; invoke(t8590, NM(157), SITE(5561), t8591, uint32_t(1)); }); }), TX(477), Value(young_10290), Value(fine_10294), Value(near13_10295)}), listed({Value(0.1), Value((-0.02)), Value(1.5), Value(1.4)}), f639(Value(function(w630, "", 0, {Value(reinterpret_cast<uint64_t>(c2_10279), 0), Value(bob_10324), other2_10304, R3_10334, Value(young_10290), crest2_10348, C4_10341, Value(fine_10294), Value(drop3_10326), Value(near13_10295), N8_10346, ha_10347, Value(hs_10344)}, 2)), c2_10279)}; call(G.still3_748, undefined, t8585, uint32_t(4)); });
(void)({ const Value t8592 = c2_10279->v; invoke(t8592, NM(61), SITE(5562), nullptr, uint32_t(0)); });
return undefined;
}
// fill 25174
Value w666(const Call& c) { (void)c;   Box* c2_10818 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value col_10837 = c[0]; 
(void)({ const Value t10093 = col_10837; set(c2_10818->v, NM(49), t10093, SITE(6501)); t10093; });
(void)({ const Value t10094 = c2_10818->v; invoke(t10094, NM(143), SITE(6502), nullptr, uint32_t(0)); });
return undefined;
}
// function 27519
Value w787(const Call& c) { (void)c;   const Value look7_11702 = c.fn->held_()[0]; const Value own8_11703 = c.fn->held_()[1]; const Value K_11687 = c.fn->held_()[2]; const Value i_11688 = c.fn->held_()[3]; const Value B12_11717 = c.fn->held_()[4]; const Value T4_11705 = c.fn->held_()[5]; const Value box10_11701 = c.fn->held_()[6];   
return ({ const Value t12491 = ({ const Value t12490 = get(look7_11702, NM(217), SITE(7996)); truthy(t12490) ? t12490 : get(own8_11703, NM(217), SITE(7997)); }); ({ const Value t12492[] = {K_11687, i_11688, B12_11717, T4_11705, box10_11701}; call(t12491, undefined, t12492, uint32_t(5)); }); });
}
// warm14 28179
Value f813(Value a2_11864, Value css11_11829, Value n3_11840) { if (missing(a2_11864)) a2_11864 = Value(1.0); 
return ({ const Value t12837[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.16 + (0.74 * num(n3_11840))) * num(a2_11864)))}; call(css11_11829, undefined, t12837, uint32_t(2)); });
}
Value w813(const Call& c) { (void)c; const Value css11_11829 = c.fn->held_()[0]; const Value n3_11840 = c.fn->held_()[1]; return Value(f813(c[0], css11_11829, n3_11840)); }
// function 28382
Value w845(const Call& c) { (void)c;     Value v_12005 = c[0]; 
return Value((num(v_12005) * 0.75));
}
// roll4 29153
static Sleeper g939(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_12225 = c.fn->held_()[0]; const double d_12227 = num(c.fn->held_()[1]); const Value S37_12223 = c.fn->held_()[2]; const Value b_12226 = c.fn->held_()[3]; Value x_12231 = c[0]; Value t14582 = c[1]; if (t14582.undef()) t14582 = Value(3.0); Value v_12232 = t14582; 
while ((((num(x_12231) - num(get(a2_12225, NM(0), SITE(9276)))) * d_12227) > 0.0)) {
{
Value dt_12233 = (co_await Rest{undefined});
if (truthy(({ const Value t14583 = get(S37_12223, NM(852), SITE(9277)); ({ const Value t14584[] = {add(get(a2_12225, NM(0), SITE(9278)), Value((d_12227 * 1.1))), get(a2_12225, NM(88), SITE(9279)), get(a2_12225, NM(0), SITE(9280)), get(a2_12225, NM(88), SITE(9281))}; invoke(t14583, NM(921), SITE(9282), t14584, uint32_t(4)); }); }))) {
continue;
}
(void)({ const Value t14585 = a2_12225; const Value t14587 = get(t14585, NM(0), SITE(9283)); const Value t14588 = add(t14587, Value(((d_12227 * num(v_12232)) * num(dt_12233)))); set(t14585, NM(0), t14588, SITE(9284)); t14588; });
(void)({ const Value t14589 = get(a2_12225, NM(0), SITE(9285)); set(b_12226, NM(0), t14589, SITE(9286)); t14589; });
}
}
co_return undefined;
}
Value w939(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g939(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// h4 29196
Value f943(Value S37_12234) { 
return ({ const Value t14628 = S37_12234; ({ const Value t14629[] = {listed({TX(856)}), listed({TX(999), TX(613)}), listed({TX(1000)}), listed({TX(1001)}), listed({TX(856), TX(1002)})}; invoke(t14628, NM(899), SITE(9314), t14629, uint32_t(5)); }); });
}
// function 30249
Value w1101(const Call& c) { (void)c;   const Value S37_12583 = c.fn->held_()[0];  Value i_12587 = c[0]; 
return ({ const Value t17015 = S37_12583; ({ const Value t17016[] = {TX(1125), null, made(SHAPE(179), {Value(({ double t17017 = (num(element(get(S37_12583, NM(296), SITE(10919)), 0.0)) - 1.0); (t17017 - (num(i_12587) * 0.8)); })), Value((num(get(S37_12583, NM(88), SITE(10920))) - 0.06)), Value((truthy(i_12587) ? 0.75 : 1.0))})}; invoke(t17015, NM(901), SITE(10921), t17016, uint32_t(3)); }); });
}
// function 30260
static Sleeper g1104(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12583 = c.fn->held_()[0]; const Value l_12585 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t17024 = S37_12583; ({ const Value t17025[] = {Value(1.4)}; invoke(t17024, NM(835), SITE(10927), t17025, uint32_t(1)); }); })});
(void)({ const Value t17026 = l_12585; ({ const Value t17027[] = {Value(function(w1105, "", 1, {}, 2))}; invoke(t17026, NM(12), SITE(10928), t17027, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17028 = S37_12583; ({ Arr* t17029 = array(1); spread(t17029, ({ const Value t17030 = l_12585; ({ const Value t17031[] = {Value(function(w1106, "", 1, {S37_12583}, 2))}; invoke(t17030, NM(41), SITE(10929), t17031, uint32_t(1)); }); })); const Value t17029r = invoke(t17028, NM(240), SITE(10930), t17029->a, uint32_t(t17029->n)); keep(t17029); t17029r; }); })});
(void)({ const Value t17032 = l_12585; ({ const Value t17033[] = {Value(function(w1107, "", 1, {}, 2))}; invoke(t17032, NM(12), SITE(10931), t17033, uint32_t(1)); }); });
co_return undefined;
}
Value w1104(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1104(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30292
Value w1113(const Call& c) { (void)c;   const Value S37_12595 = c.fn->held_()[0]; const Value D9_12597 = c.fn->held_()[1];  Value a2_12613 = c[0]; Value i_12614 = c[1]; 
return ({ const Value t17227 = Value(function(w1114, "", 0, {S37_12595, i_12614, a2_12613, D9_12597}, 0)); call(t17227, undefined, nullptr, uint32_t(0)); });
}
// function 30300
Value w1115(const Call& c) { (void)c;   const Value R3_12603 = c.fn->held_()[0];  Value a2_12615 = c[0]; Value i_12616 = c[1]; 
(void)({ const Value t17235 = (truthy(i_12616) ? Value((-num(get(get(R3_12603, NM(584), SITE(11064)), NM(64), SITE(11065))))) : get(get(R3_12603, NM(584), SITE(11066)), NM(64), SITE(11067))); set(a2_12615, NM(96), t17235, SITE(11068)); t17235; });
(void)({ const Value t17237 = ({ const Value t17236 = (truthy(i_12616) ? TX(459) : TX(1130)); set(a2_12615, NM(438), t17236, SITE(11069)); t17236; }); set(a2_12615, NM(95), t17237, SITE(11070)); t17237; });
return undefined;
}
// function 31338
Value w1225(const Call& c) { (void)c;     Value a2_12869 = c[0]; 
return ({ const Value t19138 = a2_12869; ({ const Value t19139[] = {Value((-1.0))}; invoke(t19138, NM(904), SITE(12354), t19139, uint32_t(1)); }); });
}
// function 31750
static Sleeper g1273(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12996 = c.fn->held_()[0]; const Value k_12997 = c.fn->held_()[1]; const Value l_13000 = c.fn->held_()[2];  
{ double i_13003 = 0.0;
for (; (i_13003 < 4.0); (i_13003 = (i_13003 + 1.0))) {
{
(void)(co_await Each{({ const Value t20067 = S37_12996; ({ const Value t20068[] = {({ const Value t20069 = S37_12996; ({ const Value t20070[] = {Value(4.0), Value(8.0)}; invoke(t20069, NM(97), SITE(12973), t20070, uint32_t(2)); }); })}; invoke(t20067, NM(835), SITE(12974), t20068, uint32_t(1)); }); })});
(void)({ const Value t20071 = S37_12996; ({ const Value t20072[] = {k_12997, Value((-18.0)), ({ const Value t20073 = S37_12996; ({ const Value t20074[] = {l_13000}; invoke(t20073, NM(899), SITE(12975), t20074, uint32_t(1)); }); })}; invoke(t20071, NM(882), SITE(12976), t20072, uint32_t(3)); }); });
}
} }
co_return undefined;
}
Value w1273(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1273(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32082
static Sleeper g1308(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13125 = c[0]; 
Value l_13126 = ({ const Value t20811[] = {S37_13125, listed({TX(934), TX(711)}), Value(3.0)}; call(G.group3_982, undefined, t20811, uint32_t(3)); });
(void)(co_await Each{({ const Value t20812 = S37_13125; ({ Arr* t20813 = array(1); spread(t20813, ({ const Value t20814 = l_13126; ({ const Value t20815[] = {Value(function(w1309, "", 2, {S37_13125}, 2))}; invoke(t20814, NM(41), SITE(13428), t20815, uint32_t(1)); }); })); const Value t20813r = invoke(t20812, NM(240), SITE(13429), t20813->a, uint32_t(t20813->n)); keep(t20813); t20813r; }); })});
{ double r_13130 = 0.0;
for (; (r_13130 < 4.0); (r_13130 = (r_13130 + 1.0))) {
{
Value at14_13131 = ({ Value t20819 = get(S37_13125, NM(0), SITE(13430)); add(t20819, ({ const Value t20817 = S37_13125; ({ const Value t20818[] = {Value((-2.2)), Value(2.2)}; invoke(t20817, NM(97), SITE(13431), t20818, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t20820 = S37_13125; ({ Arr* t20821 = array(1); spread(t20821, ({ const Value t20822 = l_13126; ({ const Value t20823[] = {Value(function(w1310, "", 2, {S37_13125, at14_13131}, 2))}; invoke(t20822, NM(41), SITE(13432), t20823, uint32_t(1)); }); })); const Value t20821r = invoke(t20820, NM(240), SITE(13433), t20821->a, uint32_t(t20821->n)); keep(t20821); t20821r; }); })});
if (truthy(({ const Value t20824 = S37_13125; ({ const Value t20825[] = {Value(0.5)}; invoke(t20824, NM(584), SITE(13434), t20825, uint32_t(1)); }); }))) {
(void)({ const Value t20826 = S37_13125; ({ const Value t20827[] = {TX(948), Value((-21.0)), element(l_13126, Jmod(r_13130, 3.0))}; invoke(t20826, NM(882), SITE(13435), t20827, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t20828 = S37_13125; ({ const Value t20829[] = {({ const Value t20830 = element(l_13126, Jmod(r_13130, 3.0)); ({ const Value t20831[] = {TX(781), Value(1.4)}; invoke(t20830, NM(902), SITE(13436), t20831, uint32_t(2)); }); }), ({ const Value t20832 = element(l_13126, Jmod((r_13130 + 1.0), 3.0)); ({ const Value t20833[] = {TX(721), Value(1.4)}; invoke(t20832, NM(902), SITE(13437), t20833, uint32_t(2)); }); })}; invoke(t20828, NM(240), SITE(13438), t20829, uint32_t(2)); }); })});
}
} }
Value m3_13127 = ({ const Value t20834 = S37_13125; ({ const Value t20835[] = {TX(876), TX(35)}; invoke(t20834, NM(900), SITE(13439), t20835, uint32_t(2)); }); });
(void)({ const Value t20836 = ({ 0.0; undefined; }); set(m3_13127, NM(10), t20836, SITE(13440)); t20836; });
(void)(co_await Each{({ const Value t20837 = m3_13127; ({ const Value t20838[] = {Value((num(get(S37_13125, NM(0), SITE(13441))) - 4.0)), get(S37_13125, NM(88), SITE(13442)), G.slow_980}; invoke(t20837, NM(898), SITE(13443), t20838, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20839 = m3_13127; ({ const Value t20840[] = {TX(949), Value(1.8)}; invoke(t20839, NM(902), SITE(13444), t20840, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20841 = S37_13125; ({ Arr* t20842 = array(2); t20842->push(({ const Value t20843 = m3_13127; ({ const Value t20844[] = {Value((-1.0)), G.slow_980}; invoke(t20843, NM(904), SITE(13445), t20844, uint32_t(2)); }); })); spread(t20842, ({ const Value t20845 = l_13126; ({ const Value t20846[] = {Value(function(w1311, "", 1, {}, 2))}; invoke(t20845, NM(41), SITE(13446), t20846, uint32_t(1)); }); })); const Value t20842r = invoke(t20841, NM(240), SITE(13447), t20842->a, uint32_t(t20842->n)); keep(t20842); t20842r; }); })});
co_return undefined;
}
Value w1308(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1308(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32119
static Sleeper g1317(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13144 = c[0]; 
Value l_13145 = ({ const Value t20913[] = {S37_13144, listed({TX(16), TX(661), TX(876), TX(662)}), Value(3.0)}; call(G.group3_982, undefined, t20913, uint32_t(3)); });
(void)(co_await Each{({ const Value t20914 = S37_13144; ({ Arr* t20915 = array(1); spread(t20915, ({ const Value t20916 = l_13145; ({ const Value t20917[] = {Value(function(w1318, "", 2, {S37_13144}, 2))}; invoke(t20916, NM(41), SITE(13492), t20917, uint32_t(1)); }); })); const Value t20915r = invoke(t20914, NM(240), SITE(13493), t20915->a, uint32_t(t20915->n)); keep(t20915); t20915r; }); })});
for (Walk t20918(listed({TX(720), TX(1030), TX(250), TX(1025)})); t20918.next();) { Value p_13148 = t20918.now();
(void)(co_await Each{({ const Value t20919 = S37_13144; ({ Arr* t20920 = array(1); spread(t20920, ({ const Value t20921 = l_13145; ({ const Value t20922[] = {Value(function(w1319, "", 2, {p_13148}, 2))}; invoke(t20921, NM(41), SITE(13494), t20922, uint32_t(1)); }); })); const Value t20920r = invoke(t20919, NM(240), SITE(13495), t20920->a, uint32_t(t20920->n)); keep(t20920); t20920r; }); })});
}
(void)(co_await Each{({ const Value t20923 = S37_13144; ({ Arr* t20924 = array(1); spread(t20924, ({ const Value t20925 = l_13145; ({ const Value t20926[] = {Value(function(w1320, "", 1, {S37_13144}, 2))}; invoke(t20925, NM(41), SITE(13496), t20926, uint32_t(1)); }); })); const Value t20924r = invoke(t20923, NM(240), SITE(13497), t20924->a, uint32_t(t20924->n)); keep(t20924); t20924r; }); })});
(void)({ const Value t20927 = S37_13144; ({ const Value t20928[] = {TX(1024), Value((-23.0)), element(l_13145, 1.0)}; invoke(t20927, NM(882), SITE(13498), t20928, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20929 = S37_13144; ({ Arr* t20930 = array(1); spread(t20930, ({ const Value t20931 = l_13145; ({ const Value t20932[] = {Value(function(w1321, "", 1, {}, 2))}; invoke(t20931, NM(41), SITE(13499), t20932, uint32_t(1)); }); })); const Value t20930r = invoke(t20929, NM(240), SITE(13500), t20930->a, uint32_t(t20930->n)); keep(t20930); t20930r; }); })});
(void)(co_await Each{({ const Value t20933 = S37_13144; ({ Arr* t20934 = array(1); spread(t20934, ({ const Value t20935 = l_13145; ({ const Value t20936[] = {Value(function(w1322, "", 1, {}, 2))}; invoke(t20935, NM(41), SITE(13501), t20936, uint32_t(1)); }); })); const Value t20934r = invoke(t20933, NM(240), SITE(13502), t20934->a, uint32_t(t20934->n)); keep(t20934); t20934r; }); })});
co_return undefined;
}
Value w1317(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1317(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33699
Value w1367(const Call& c) { (void)c;     Value a2_13336 = c[0]; 
return ({ const Value t22061 = a2_13336; ({ const Value t22062[] = {TX(672), Value(6.0), made(SHAPE(177), {Value(1.0)})}; invoke(t22061, NM(902), SITE(14227), t22062, uint32_t(3)); }); });
}
// T4 34043
Value f1422(Value x2_13480, Value z2_13481) { Globals& G = *now_; 
return ((less(z2_13481, Value(24.8), 1) && less(z2_13481, Value(26.0), 0)) ? ({ const Value t22753 = G.TABLES_941; ({ const Value t22754[] = {Value(function(w1423, "", 1, {x2_13480}, 2))}; invoke(t22753, NM(332), SITE(14702), t22754, uint32_t(1)); }); }) : ({ 0.0; undefined; }));
}
// function 37986
Value w1485(const Call& c) { (void)c;     Value p_13911 = c[0]; 
return element(p_13911, 1.0);
}
// body3 42307
Value f1614(Value o_14754, Value ctx_14749, Value lean5_14805, Value a2_14755, Value d_14756) { 
if (truthy(get(o_14754, NM(1098), SITE(17283)))) {
(void)({ const Value t26103 = ctx_14749; ({ const Value t26104[] = {Value(0.0), Value(((-num(get(o_14754, NM(1098), SITE(17284)))) * 100.0))}; invoke(t26103, NM(165), SITE(17285), t26104, uint32_t(2)); }); });
}
if (truthy(lean5_14805)) {
{
double c2_14931 = (truthy(get(a2_14755, NM(746), SITE(17287))) ? 0.0 : (num(get(d_14756, NM(1099), SITE(17286))) / 2.0)); double h4_14932 = (num(get(element(get(a2_14755, NM(557), SITE(17288)), 0.0), NM(108), SITE(17289))) * 100.0);
(void)({ const Value t26105 = ctx_14749; ({ const Value t26106[] = {Value(c2_14931), Value(h4_14932)}; invoke(t26105, NM(165), SITE(17290), t26106, uint32_t(2)); }); });
(void)({ const Value t26107 = ctx_14749; ({ const Value t26108[] = {lean5_14805}; invoke(t26107, NM(531), SITE(17291), t26108, uint32_t(1)); }); });
(void)({ const Value t26109 = ctx_14749; ({ const Value t26110[] = {Value((-c2_14931)), Value((-h4_14932))}; invoke(t26109, NM(165), SITE(17292), t26110, uint32_t(2)); }); });
}
}
return undefined;
}
// clean 44513
Value f1665(Value w_15483, Value h4_15484, Value was_15485, Value wasg_15486) { Globals& G = *now_; 
Value t_15487 = call(G.now2_1240, undefined, nullptr, uint32_t(0));
if (truthy(was_15485)) {
(void)f1664(was_15485, wasg_15486);
}
double at14_15488 = (-1.0);
{ double i_15491 = 0.0;
for (; ({ double t27433 = i_15491; less(Value(t27433), lengthOf(G.old_1238, SITE(17938)), 0); }); (i_15491 = (i_15491 + 1.0))) {
{
Value q2_15492 = ({ Value t27434 = G.old_1238; element(t27434, i_15491); });
if (({ double t27435 = (num(t_15487) - num(get(q2_15492, NM(6), SITE(17939)))); (t27435 < G.REST_1235); })) {
break;
}
if ((((at14_15488 < 0.0) && equal(get(get(q2_15492, NM(653), SITE(17940)), NM(51), SITE(17941)), w_15483)) && equal(get(get(q2_15492, NM(653), SITE(17942)), NM(344), SITE(17943)), h4_15484))) {
(void)(at14_15488 = i_15491);
}
}
} }
Value hit2_15489 = ((at14_15488 >= 0.0) ? element(({ const Value t27436 = G.old_1238; ({ const Value t27437[] = {Value(at14_15488), Value(1.0)}; invoke(t27436, NM(292), SITE(17944), t27437, uint32_t(2)); }); }), 0.0) : null);
while (truthy(({ const Value t27441 = lengthOf(G.old_1238, SITE(17945)); !truthy(t27441) ? t27441 : Value((({ double t27438 = (num(t_15487) - num(get(element(G.old_1238, 0.0), NM(6), SITE(17946)))); (t27438 > G.LONG3_1236); }) || (({ Value t27439 = G.held3_1239; less(t27439, Value(G.MOST4_1237), 1); }) && ({ double t27440 = (num(t_15487) - num(get(element(G.old_1238, 0.0), NM(6), SITE(17947)))); (t27440 > G.REST_1235); })))); }))) {
(void)({ const Value t27442[] = {({ const Value t27443 = G.old_1238; invoke(t27443, NM(208), SITE(17948), nullptr, uint32_t(0)); })}; call(G.wipe_1242, undefined, t27442, uint32_t(1)); });
}
if (truthy(hit2_15489)) {
{
(void)(G.held3_1239 = Value(({ Value t27445 = G.held3_1239; (num(t27445) - num(({ const Value t27444[] = {hit2_15489}; call(G.size_1241, undefined, t27444, uint32_t(1)); }))); })));
return hit2_15489;
}
}
Value can5_15490 = ({ const Value t27446 = global(NM(31), SITE(17949)); ({ const Value t27447[] = {TX(310)}; invoke(t27446, NM(604), SITE(17950), t27447, uint32_t(1)); }); });
(void)({ const Value t27448 = w_15483; set(can5_15490, NM(51), t27448, SITE(17951)); t27448; });
(void)({ const Value t27449 = h4_15484; set(can5_15490, NM(344), t27449, SITE(17952)); t27449; });
return made(SHAPE(307), {can5_15490, ({ const Value t27450 = can5_15490; ({ const Value t27451[] = {TX(311)}; invoke(t27450, NM(605), SITE(17953), t27451, uint32_t(1)); }); })});
}
// paintSky 50920
Value f1908(Value c2_17514, Value L2_17515, Value x_17516, Value y_17517, Value w_17518, double h4_17519, Value fine_17520) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(31)))), TX(24))) {
return undefined;
}
Value k_17521 = ({ const Value t31174 = G.cans_1512; ({ const Value t31175[] = {get(L2_17515, NM(1302), SITE(19990))}; invoke(t31174, NM(159), SITE(19991), t31175, uint32_t(1)); }); });
if (!truthy(k_17521)) {
(void)({ const Value t31176 = G.cans_1512; ({ const Value t31177[] = {get(L2_17515, NM(1302), SITE(19992)), (k_17521 = Value(object()))}; invoke(t31176, NM(162), SITE(19993), t31177, uint32_t(2)); }); });
}
double W8_17522 = (truthy(fine_17520) ? Jmax(1.0, Jround(num(w_17518))) : (G.TX_1498 * 6.0)); double H6_17523 = (truthy(fine_17520) ? Jmax(1.0, Jround(h4_17519)) : (G.TY_1499 * 6.0));
Value q2_17524 = (truthy(fine_17520) ? get(k_17521, NM(811), SITE(19994)) : get(k_17521, NM(1114), SITE(19995)));
if (((!truthy(q2_17524) || !equal(get(q2_17524, NM(747), SITE(19996)), Value(W8_17522))) || !equal(get(q2_17524, NM(186), SITE(19997)), Value(H6_17523)))) {
{
const Value t31178 = f1665(Value(W8_17522), Value(H6_17523), undefined, undefined); needObject(t31178); Value el2_17526 = get(t31178, NM(653), SITE(19998)); Value g_17527 = get(t31178, NM(201), SITE(19999));
(void)(q2_17524 = made(SHAPE(336), {el2_17526, g_17527, Value(W8_17522), Value(H6_17523), ({ const Value t31179 = g_17527; ({ const Value t31180[] = {Value(W8_17522), Value(H6_17523)}; invoke(t31179, NM(606), SITE(20000), t31180, uint32_t(2)); }); }), Value((-1.0))}));
if (truthy(fine_17520)) {
(void)({ Value t31182 = k_17521; ({ const Value t31181 = q2_17524; set(t31182, NM(811), t31181, SITE(20001)); t31181; }); });
} else {
(void)({ Value t31184 = k_17521; ({ const Value t31183 = q2_17524; set(t31184, NM(1114), t31183, SITE(20002)); t31183; }); });
}
}
}
if (!truthy(get(q2_17524, NM(1130), SITE(20003)))) {
return undefined;
}
if ((({ Value t31185 = get(q2_17524, NM(97), SITE(20004)); !equal(t31185, get(L2_17515, NM(97), SITE(20005))); }) || ({ Value t31186 = get(L2_17515, NM(97), SITE(20006)); equal(t31186, ({ 0.0; undefined; })); }))) {
{
(void)({ Value t31188 = q2_17524; ({ const Value t31187 = get(L2_17515, NM(97), SITE(20007)); set(t31188, NM(97), t31187, SITE(20008)); t31187; }); });
(void)({ Value t31189 = get(L2_17515, NM(1302), SITE(20009)); f1906(t31189, get(get(q2_17524, NM(1130), SITE(20010)), NM(607), SITE(20011)), W8_17522, H6_17523); });
if (truthy(get(q2_17524, NM(303), SITE(20012)))) {
(void)({ const Value t31190 = ({ Value t31194 = get(q2_17524, NM(298), SITE(20017)); f1665(Value(W8_17522), Value(H6_17523), t31194, get(q2_17524, NM(201), SITE(20018))); }); const Value t31191 = t31190; needObject(t31191); ({ const Value t31192 = get(t31191, NM(653), SITE(20013)); set(q2_17524, NM(298), t31192, SITE(20014)); t31192; }); ({ const Value t31193 = get(t31191, NM(201), SITE(20015)); set(q2_17524, NM(201), t31193, SITE(20016)); t31193; }); t31190; });
}
(void)({ const bool t31195 = true; set(q2_17524, NM(303), Value(t31195), SITE(20019)); t31195; });
(void)({ const Value t31196 = get(q2_17524, NM(201), SITE(20020)); ({ const Value t31197[] = {get(q2_17524, NM(1130), SITE(20021)), Value(0.0), Value(0.0)}; invoke(t31196, NM(608), SITE(20022), t31197, uint32_t(3)); }); });
}
}
(void)({ const bool t31198 = true; set(c2_17514, NM(1136), Value(t31198), SITE(20023)); t31198; });
if (truthy(fine_17520)) {
{
(void)({ const Value t31199 = c2_17514; ({ const Value t31200[] = {get(q2_17524, NM(298), SITE(20024)), x_17516, y_17517, w_17518, Value(h4_17519)}; invoke(t31199, NM(164), SITE(20025), t31200, uint32_t(5)); }); });
return undefined;
}
}
Value n3_17525 = ({ const bool t31202 = equal(get(c2_17514, NM(163), SITE(20026)), Value(1.0)); !t31202 ? Value(t31202) : ({ const Value t31201[] = {c2_17514}; call(G.speck_1514, undefined, t31201, uint32_t(1)); }); });
if (truthy(n3_17525)) {
{
Value m3_17528 = ({ Value t31204; t31204 = ({ const Value t31205 = c2_17514; const Value t31206 = get(t31205, NM(1310), SITE(20027)); if (t31206.none()) goto L31203; call(t31206, t31205, nullptr, uint32_t(0)); }); L31203: t31204; });
if (truthy(({ const Value t31210 = ({ Value t31208; t31208 = ({ const Value t31209 = m3_17528; if (t31209.none()) goto L31207; get(t31209, NM(75), SITE(20028)); }); L31207: t31208; }); !truthy(t31210) ? t31210 : get(n3_17525, NM(1020), SITE(20029)); }))) {
(void)({ const Value t31211 = n3_17525; ({ const Value t31212[] = {made(SHAPE(337), {Value((1.0 / num(get(m3_17528, NM(75), SITE(20030))))), Value(0.0), Value(0.0), Value((1.0 / num(get(m3_17528, NM(766), SITE(20031))))), Value(0.0), Value(0.0)})}; invoke(t31211, NM(1020), SITE(20032), t31212, uint32_t(1)); }); });
}
(void)({ const Value t31213 = n3_17525; set(c2_17514, NM(49), t31213, SITE(20033)); t31213; });
(void)({ const Value t31214 = c2_17514; ({ const Value t31215[] = {x_17516, y_17517, w_17518, Value(h4_17519)}; invoke(t31214, NM(243), SITE(20034), t31215, uint32_t(4)); }); });
(void)({ const double t31216 = (254.0 / 255.0); set(c2_17514, NM(163), Value(t31216), SITE(20035)); t31216; });
}
}
(void)({ const Value t31217 = c2_17514; ({ const Value t31218[] = {get(q2_17524, NM(298), SITE(20036)), Value(0.5), Value(0.5), Value((W8_17522 - 1.0)), Value((H6_17523 - 1.0)), x_17516, y_17517, w_17518, Value(h4_17519)}; invoke(t31217, NM(164), SITE(20037), t31218, uint32_t(9)); }); });
if (truthy(n3_17525)) {
(void)({ const double t31219 = 1.0; set(c2_17514, NM(163), Value(t31219), SITE(20038)); t31219; });
}
return undefined;
}
// function 53038
Value w1971(const Call& c) { (void)c;     Value R3_18378 = c[0]; 
return get(R3_18378, NM(62), SITE(21789));
}
// function 54352
Value w2060(const Call& c) { (void)c;   Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t35988 = c2_17714->v; invoke(t35988, NM(143), SITE(23067), nullptr, uint32_t(0)); });
}
// zf 54684
Value f2072(Value X_19145, Value world_17716) { Globals& G = *now_; 
Value q2_19146 = ({ const Value t36085 = world_17716; ({ const Value t36086[] = {X_19145}; invoke(t36085, NM(98), SITE(23124), t36086, uint32_t(1)); }); });
return ({ Value t36089 = ({ const Value t36087[] = {q2_19146}; call(G.farOf_43, undefined, t36087, uint32_t(1)); }); add(t36089, ({ const Value t36088[] = {q2_19146, Value((-1.0))}; call(G.railOff_843, undefined, t36088, uint32_t(2)); })); });
}
Value w2072(const Call& c) { (void)c; const Value world_17716 = c.fn->held_()[0]; return Value(f2072(c[0], world_17716)); }
// bays2 54745
Value f2081(Box* inTunnel_17828, Box* land_17732, Box* X02_17846, Box* X12_17847, Box* along3_17920, Box* c2_17714, Box* PX_17750, Box* PY_17751, Value world_17716, Box* frost_17801, Value asphalt_17922, Box* L2_17771, Box* ground4_17804, Box* carX_17745, Box* s2_17737, Box* f3_17735, Box* dz_17727, Box* yh_17747, Box* H0_17744, Box* snowy7_17800, Box* white2_17765) { Globals& G = *now_; 
if (truthy(inTunnel_17828->v)) {
return undefined;
}
for (Walk t36178(({ const Value t36179 = get(land_17732->v, NM(91), SITE(23164)); ({ const Value t36180[] = {Value((num(X02_17846->v) - 10.0)), add(X12_17847->v, Value(10.0)), Value((-1.0))}; invoke(t36179, NM(1412), SITE(23165), t36180, uint32_t(3)); }); })); t36178.next();) { Value q2_19195 = t36178.now();
{
if (truthy(get(q2_19195, NM(79), SITE(23166)))) {
continue;
}
Value XS_19196 = ({ Value t36181 = get(q2_19195, NM(75), SITE(23167)); f2055(t36181, get(q2_19195, NM(76), SITE(23168)), Value(3.0)); });
(void)({ const Value t36182 = c2_17714->v; invoke(t36182, NM(141), SITE(23169), nullptr, uint32_t(0)); });
(void)({ const Value t36183 = XS_19196; ({ const Value t36184[] = {Value(function(w2084, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(reinterpret_cast<uint64_t>(PX_17750), 0), Value(reinterpret_cast<uint64_t>(PY_17751), 0), world_17716, Value(reinterpret_cast<uint64_t>(carX_17745), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0)}, 2))}; invoke(t36183, NM(12), SITE(23170), t36184, uint32_t(1)); }); });
{ double i_19203 = (num(lengthOf(XS_19196, SITE(23171))) - 1.0);
for (; (i_19203 >= 0.0); (i_19203 = (i_19203 - 1.0))) {
{
Value X_19204 = element(XS_19196, i_19203); double e_19205 = ({ double t36186 = f2082(X_19204, world_17716); (t36186 + f2083(X_19204, q2_19195)); });
(void)({ const Value t36187 = c2_17714->v; ({ const Value t36188[] = {f2154(X_19204, Value(e_19205), carX_17745, s2_17737, f3_17735, dz_17727), Value(f2155(({ const Value t36189 = world_17716; ({ const Value t36190[] = {X_19204}; invoke(t36189, NM(344), SITE(23172), t36190, uint32_t(1)); }); }), Value(e_19205), yh_17747, H0_17744, f3_17735, dz_17727))}; invoke(t36187, NM(147), SITE(23173), t36188, uint32_t(2)); }); });
}
} }
(void)({ const Value t36191 = c2_17714->v; invoke(t36191, NM(146), SITE(23174), nullptr, uint32_t(0)); });
(void)({ Value t36197 = c2_17714->v; ({ const Value t36196 = ({ const Value t36192[] = {f2170((truthy(get(q2_19195, NM(1371), SITE(23176))) ? asphalt_17922 : ({ const Value t36193[] = {({ const Value t36194 = L2_17771->v; ({ const Value t36195[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t36194, NM(237), SITE(23175), t36195, uint32_t(1)); }); }), ground4_17804->v, Value(0.3)}; call(G.mixc_1468, undefined, t36193, uint32_t(3)); })), Value(0.5), snowy7_17800, white2_17765)}; call(G.css_1467, undefined, t36192, uint32_t(1)); }); set(t36197, NM(49), t36196, SITE(23177)); t36196; }); });
(void)({ const Value t36198 = c2_17714->v; invoke(t36198, NM(143), SITE(23178), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 54627
Value w2245(const Call& c) { Globals& G = *now_; (void)c;   Box* WX_17772 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q__17853 = c.fn->held_()[1]; const double M7_17848 = num(c.fn->held_()[2]); const Value edge5_17924 = c.fn->held_()[3]; const Value back4_17925 = c.fn->held_()[4]; const Value A3_17851 = c.fn->held_()[5]; const Value N__17852 = c.fn->held_()[6]; const Value P14_17849 = c.fn->held_()[7]; const double dX_17845 = num(c.fn->held_()[8]); Box* FARS2_17841 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value lane3_17837 = c.fn->held_()[10]; const Value asphalt_17922 = c.fn->held_()[11]; Box* stop2_17858 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* blocked_17860 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* near13_17854 = reinterpret_cast<Box*>(c.fn->held_()[14].b); const Value DIRTY_17843 = c.fn->held_()[15]; Box* keep4_17822 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* big3_17815 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* turn4_17731 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* sunX_17756 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* view10_17752 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* along3_17920 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* inTunnel_17828 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[23].b); const Value box10_17715 = c.fn->held_()[24]; Box* right_17749 = reinterpret_cast<Box*>(c.fn->held_()[25].b); const Value world_17716 = c.fn->held_()[26]; Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[27].b); const Value st4_17717 = c.fn->held_()[28]; Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* v_17724 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* vel_17723 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* k_17734 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* bot_17748 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* X12_17847 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* line8_17807 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* pale2_17806 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* white2_17765 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* here__17769 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* time_17729 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sky2_17753 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* lamps3_17784 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* lampK_17781 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* glare_17786 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* thick_17788 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* win3_17791 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* hour_17787 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* dew_17814 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* doy_17760 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* sunEl_17754 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* bare6_17762 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* autumn2_17761 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* snow2_17763 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ra_17766 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rb_17767 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rt_17768 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* RG_17728 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* now3_17793 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* own8_17722 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* len_17733 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* water5_17827 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* seaNow_17836 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* motor_17842 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* across2_17881 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* frost_17801 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dry6_17802 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* rock3_17805 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* smear_17812 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* ride4_17957 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* veh_17959 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* folk3_17913 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* lives_17909 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* herd_17917 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* animal_17915 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* stroll2_17914 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* looks_17912 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* dust2_17918 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* blinkOn_17919 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* headlamp_17961 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* clearOf_17861 = reinterpret_cast<Box*>(c.fn->held_()[91].b); Box* kit__17818 = reinterpret_cast<Box*>(c.fn->held_()[92].b);   
return ({ const Value t38084 = WX_17772->v; ({ const Value t38085[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818), made(SHAPE(404), {Value(function(w2246, "tracks", 0, {Q__17853, Value(M7_17848)}, 2)), edge5_17924, back4_17925, A3_17851, N__17852, P14_17849, Value(M7_17848), Value(dX_17845), FARS2_17841->v, Value(G.NEAR2_1539), lane3_17837, asphalt_17922, stop2_17858->v, blocked_17860->v, near13_17854->v, Q__17853, DIRTY_17843})}; invoke(t38084, NM(391), SITE(24300), t38085, uint32_t(2)); }); });
}
// r 57512
Value f2313(Value n3_20490, Value sd_20448, Box* g_20467, Box* e_20478) { Globals& G = *now_; 
return ({ const Value t38905[] = {sd_20448, add(Value(1745.0), n3_20490), ({ double t38906 = (num(g_20467->v) * 9.0); add(Value(t38906), e_20478->v); })}; call(G.hash_29, undefined, t38905, uint32_t(3)); });
}
Value w2313(const Call& c) { (void)c; const Value sd_20448 = c.fn->held_()[0]; Box* g_20467 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* e_20478 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2313(c[0], sd_20448, g_20467, e_20478)); }
// function 60785
Value w2394(const Call& c) { (void)c;     Value p_21106 = c[0]; Value q2_21107 = c[1]; 
return Value(({ Value t40131 = element(p_21106, 1.0); (num(t40131) - num(element(q2_21107, 1.0))); }));
}
// function 65787
Value w2486(const Call& c) { Globals& G = *now_; (void)c;   const Value X_21677 = c.fn->held_()[0]; const Value r_21675 = c.fn->held_()[1];  Value K3_21702 = c[0]; 
return ({ const Value t41484[] = {K3_21702, made(SHAPE(425), {X_21677}), Value(58.4), ({ Arr* t41485 = array(2); t41485->push(listed({Value((3.0 + (5.0 * num(({ const Value t41486[] = {Value(10.0)}; call(r_21675, undefined, t41486, uint32_t(1)); }))))), TX(1943), ({ Value t41488 = listed({TX(1944), TX(1945), TX(1946)}); element(t41488, double(i32((num(({ const Value t41487[] = {Value(11.0)}; call(r_21675, undefined, t41487, uint32_t(1)); })) * 3.0)) | i32(0.0))); })})); spread(t41485, (less(({ const Value t41492[] = {Value(12.0)}; call(r_21675, undefined, t41492, uint32_t(1)); }), Value(0.6), 0) ? listed({listed({Value((13.0 + (3.0 * num(({ const Value t41489[] = {Value(13.0)}; call(r_21675, undefined, t41489, uint32_t(1)); }))))), TX(1274), ({ Value t41491 = listed({TX(1947), TX(1948), TX(1949)}); element(t41491, double(i32((num(({ const Value t41490[] = {Value(14.0)}; call(r_21675, undefined, t41490, uint32_t(1)); })) * 3.0)) | i32(0.0))); })})}) : Value(array()))); Value{t41485}; })}; call(G.cars3_1925, undefined, t41484, uint32_t(4)); });
}
// mk 65913
Value f2494(Value K2_21780, Value x_21776, Value y_21777, double m3_21759, Value z_21754, Value L2_21752, Value zr_21748, Value r_21771) { Globals& G = *now_; 
return f92(K2_21780, made(SHAPE(31), {x_21776, y_21777, Value(m3_21759), ({ const Value t41642[] = {K2_21780, z_21754}; call(G.near23_1663, undefined, t41642, uint32_t(2)); }), ({ const Value t41643 = K2_21780; ({ const Value t41644[] = {({ const Value t41645 = K2_21780; ({ const Value t41646[] = {get(K2_21780, NM(204), SITE(26607)), get(L2_21752, NM(246), SITE(26608)), ({ const Value t41647 = K2_21780; ({ const Value t41648[] = {z_21754}; invoke(t41647, NM(264), SITE(26609), t41648, uint32_t(1)); }); })}; invoke(t41645, NM(199), SITE(26610), t41646, uint32_t(3)); }); }), Value((less(zr_21748, Value(480.0), 2) ? 0.6 : 0.4))}; invoke(t41643, NM(198), SITE(26611), t41644, uint32_t(2)); }); }), r_21771}), undefined);
}
Value w2494(const Call& c) { (void)c; const Value x_21776 = c.fn->held_()[0]; const Value y_21777 = c.fn->held_()[1]; const double m3_21759 = num(c.fn->held_()[2]); const Value z_21754 = c.fn->held_()[3]; const Value L2_21752 = c.fn->held_()[4]; const Value zr_21748 = c.fn->held_()[5]; const Value r_21771 = c.fn->held_()[6]; return Value(f2494(c[0], x_21776, y_21777, m3_21759, z_21754, L2_21752, zr_21748, r_21771)); }
// shop 68261
double f2544(Value K_22072, Value P14_22073, Value r_22074, Value mat5_22075, double id_22076) { Globals& G = *now_; 
Value k_22077 = ({ const Value t42277[] = {Value(1.0)}; call(r_22074, undefined, t42277, uint32_t(1)); }); Value lit6_22078 = get(get(K_22072, NM(154), SITE(26986)), NM(189), SITE(26987)); Value col_22079 = ({ Value t42279 = G.STRONG_1989; element(t42279, double(i32((num(({ const Value t42278[] = {Value(2.0)}; call(r_22074, undefined, t42278, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value col2_22080 = ({ Value t42281 = G.STRONG_1989; element(t42281, double(i32((num(({ const Value t42280[] = {Value(3.0)}; call(r_22074, undefined, t42280, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value word3_22081 = ({ Value t42284 = G.SIGNS_2029; element(t42284, double(i32(({ Value t42283 = ({ const Value t42282[] = {Value(4.0)}; call(r_22074, undefined, t42282, uint32_t(1)); }); (num(t42283) * num(lengthOf(G.SIGNS_2029, SITE(26988)))); })) | i32(0.0))); }); bool all6_22082 = less(get(P14_22073, NM(200), SITE(26989)), Value(4.0), 1); double W8_22084 = (less(k_22077, Value(0.2), 0) ? 6.1 : (7.4 + (3.0 * num(({ const Value t42285[] = {Value(5.0)}; call(r_22074, undefined, t42285, uint32_t(1)); })))));
if (less(k_22077, Value(0.2), 0)) {
{
(void)({ const Value t42286 = P14_22073; ({ const Value t42287[] = {Value(0.0), Value(0.15), Value(W8_22084), Value(2.5), ({ const Value t42288[] = {col_22079}; call(mat5_22075, undefined, t42288, uint32_t(1)); })}; invoke(t42286, NM(212), SITE(26990), t42287, uint32_t(5)); }); });
if (all6_22082) {
(void)({ const Value t42289 = P14_22073; ({ const Value t42290[] = {({ const Value t42291 = global(NM(136), SITE(26991)); ({ const Value t42292[] = {made(SHAPE(10), {Value(17.0)}), Value(function(w2549, "", 2, {}, 2))}; invoke(t42291, NM(80), SITE(26992), t42292, uint32_t(2)); }); }), ({ const Value t42293 = K_22072; ({ const Value t42294[] = {G.BLACK9_1988, Value(0.14)}; invoke(t42293, NM(198), SITE(26993), t42294, uint32_t(2)); }); }), Value(0.7)}; invoke(t42289, NM(213), SITE(26994), t42290, uint32_t(3)); }); });
}
(void)f2547(0.6, 2.6, 1.05, 1.1, P14_22073, K_22072, r_22074, lit6_22078, all6_22082);
(void)({ const Value t42295 = P14_22073; ({ const Value t42296[] = {listed({listed({Value(0.4), Value(2.2)}), listed({Value(0.1), Value((1.95 + 0.8))}), listed({Value(3.5), Value(2.75)}), listed({Value(3.4), Value(2.2)})}), ({ const Value t42297[] = {col2_22080}; call(mat5_22075, undefined, t42297, uint32_t(1)); })}; invoke(t42295, NM(211), SITE(26995), t42296, uint32_t(2)); }); });
(void)f2548(4.2, P14_22073, mat5_22075, col_22079);
(void)({ const Value t42298 = P14_22073; ({ const Value t42299[] = {Value(0.0), Value(2.65), Value(W8_22084), Value(0.75), ({ const Value t42300[] = {listed({Value(226.0), Value(218.0), Value(196.0)})}; call(mat5_22075, undefined, t42300, uint32_t(1)); })}; invoke(t42298, NM(212), SITE(26996), t42299, uint32_t(5)); }); });
(void)({ const Value t42301 = P14_22073; ({ const Value t42302[] = {word3_22081, Value((W8_22084 / 2.0)), Value(2.82), Value(Jmin(0.56, (((W8_22084 * 0.9) / num(lengthOf(word3_22081, SITE(26997)))) * 1.7))), ({ const Value t42303 = K_22072; ({ const Value t42304[] = {listed({Value(46.0), Value(40.0), Value(40.0)}), Value(0.9)}; invoke(t42303, NM(198), SITE(26998), t42304, uint32_t(2)); }); })}; invoke(t42301, NM(60), SITE(26999), t42302, uint32_t(5)); }); });
}
} else {
if (less(k_22077, Value(0.62), 0)) {
{
double H6_22099 = 3.1; double top2_22100 = (4.5 + (0.5 * num(({ const Value t42305[] = {Value(6.0)}; call(r_22074, undefined, t42305, uint32_t(1)); })))); Value step4_22101 = ({ const Value t42306[] = {Value(7.0)}; call(r_22074, undefined, t42306, uint32_t(1)); });
(void)({ const Value t42307 = P14_22073; ({ const Value t42308[] = {Value(0.0), Value(0.0), Value(W8_22084), Value(H6_22099), ({ const Value t42309[] = {col_22079}; call(mat5_22075, undefined, t42309, uint32_t(1)); })}; invoke(t42307, NM(212), SITE(27000), t42308, uint32_t(5)); }); });
(void)({ const Value t42310 = P14_22073; ({ const Value t42311[] = {(less(step4_22101, Value(0.35), 0) ? listed({listed({Value(0.0), Value(H6_22099)}), listed({Value(0.0), Value((top2_22100 - 0.5))}), listed({Value((W8_22084 * 0.25)), Value((top2_22100 - 0.5))}), listed({Value((W8_22084 * 0.25)), Value(top2_22100)}), listed({Value((W8_22084 * 0.75)), Value(top2_22100)}), listed({Value((W8_22084 * 0.75)), Value((top2_22100 - 0.5))}), listed({Value(W8_22084), Value((top2_22100 - 0.5))}), listed({Value(W8_22084), Value(H6_22099)})}) : (less(step4_22101, Value(0.7), 0) ? listed({listed({Value(0.0), Value(H6_22099)}), listed({Value(0.0), Value((top2_22100 - 0.3))}), listed({Value(W8_22084), Value((top2_22100 - 0.3))}), listed({Value(W8_22084), Value(H6_22099)})}) : listed({listed({Value(0.0), Value(H6_22099)}), listed({Value(0.0), Value((top2_22100 - 0.6))}), listed({Value((W8_22084 / 2.0)), Value((top2_22100 + 0.3))}), listed({Value(W8_22084), Value((top2_22100 - 0.6))}), listed({Value(W8_22084), Value(H6_22099)})}))), ({ const Value t42312[] = {col_22079}; call(mat5_22075, undefined, t42312, uint32_t(1)); })}; invoke(t42310, NM(211), SITE(27001), t42311, uint32_t(2)); }); });
(void)({ const Value t42313 = P14_22073; ({ const Value t42314[] = {Value(0.0), Value(0.0), Value(W8_22084), Value(0.6), ({ const Value t42315[] = {col2_22080}; call(mat5_22075, undefined, t42315, uint32_t(1)); }), Value(false)}; invoke(t42313, NM(212), SITE(27002), t42314, uint32_t(6)); }); });
(void)f2547(0.7, (W8_22084 * 0.42), MISSING, MISSING, P14_22073, K_22072, r_22074, lit6_22078, all6_22082);
(void)f2548((W8_22084 * 0.62), P14_22073, mat5_22075, col_22079);
(void)({ const Value t42316 = P14_22073; ({ const Value t42317[] = {Value((W8_22084 * 0.82)), Value(1.0), Value(0.9), Value(1.1), ({ const Value t42318[] = {K_22072, ({ const Value t42319[] = {Value(11.0)}; call(r_22074, undefined, t42319, uint32_t(1)); })}; call(G.pane2_1729, undefined, t42318, uint32_t(2)); })}; invoke(t42316, NM(212), SITE(27003), t42317, uint32_t(5)); }); });
(void)f2546((H6_22099 + 0.35), 0.8, col_22079, P14_22073, word3_22081, W8_22084, K_22072, lit6_22078);
if (less(({ const Value t42320[] = {Value(8.0)}; call(r_22074, undefined, t42320, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t42321 = P14_22073; ({ const Value t42322[] = {listed({listed({Value((-0.3)), Value(2.55)}), listed({Value(0.0), Value(3.0)}), listed({Value(W8_22084), Value(3.0)}), listed({Value((W8_22084 + 0.3)), Value(2.55)})}), ({ const Value t42323[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; call(mat5_22075, undefined, t42323, uint32_t(1)); })}; invoke(t42321, NM(211), SITE(27004), t42322, uint32_t(2)); }); });
(void)({ const Value t42324 = P14_22073; ({ const Value t42325[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.6)})}), listed({listed({Value((W8_22084 * 0.5)), Value(0.0)}), listed({Value((W8_22084 * 0.5)), Value(2.6)})}), listed({listed({Value(W8_22084), Value(0.0)}), listed({Value(W8_22084), Value(2.6)})})}), ({ const Value t42326[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_22075, undefined, t42326, uint32_t(1)); }), Value(Jmax(1.2, (0.13 * num(get(P14_22073, NM(200), SITE(27005))))))}; invoke(t42324, NM(213), SITE(27006), t42325, uint32_t(3)); }); });
}
}
if (less(lit6_22078, Value(0.25), 1)) {
(void)({ const Value t42327[] = {K_22072, ({ const Value t42328 = P14_22073; ({ const Value t42329[] = {Value((W8_22084 * 0.35))}; invoke(t42328, NM(90), SITE(27007), t42329, uint32_t(1)); }); }), ({ const Value t42330 = P14_22073; ({ const Value t42331[] = {Value(2.3)}; invoke(t42330, NM(207), SITE(27008), t42331, uint32_t(1)); }); }), Value((3.0 * num(get(P14_22073, NM(200), SITE(27009))))), G.WARM9_1987, Value((0.3 * num(lit6_22078)))}; call(G.glow_1731, undefined, t42327, uint32_t(6)); });
}
}
} else {
if (less(k_22077, Value(0.8), 0)) {
{
(void)({ const Value t42332[] = {K_22072, P14_22073, mat5_22075, Value(((id_22076 * 7.0) + 3.0)), made(SHAPE(431), {Value(W8_22084), Value(2.8), col_22079, ({ const Value t42333[] = {K_22072}; call(G.lampOn2_2016, undefined, t42333, uint32_t(1)); }), Value(true)})}; call(G.tinhouse_5741, undefined, t42332, uint32_t(5)); });
if (less(({ const Value t42334[] = {Value(8.0)}; call(r_22074, undefined, t42334, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t42335 = P14_22073; ({ const Value t42336[] = {Value((W8_22084 * 0.2)), Value(3.1), Value((W8_22084 * 0.6)), Value(0.7), ({ const Value t42337[] = {listed({Value(230.0), Value(224.0), Value(206.0)})}; call(mat5_22075, undefined, t42337, uint32_t(1)); })}; invoke(t42335, NM(212), SITE(27010), t42336, uint32_t(5)); }); });
(void)({ const Value t42338 = P14_22073; ({ const Value t42339[] = {word3_22081, Value((W8_22084 / 2.0)), Value(3.26), Value(Jmin(0.5, (((W8_22084 * 0.56) / num(lengthOf(word3_22081, SITE(27011)))) * 1.7))), ({ const Value t42340 = K_22072; ({ const Value t42341[] = {listed({Value(46.0), Value(40.0), Value(40.0)}), Value(0.9)}; invoke(t42340, NM(198), SITE(27012), t42341, uint32_t(2)); }); })}; invoke(t42338, NM(60), SITE(27013), t42339, uint32_t(5)); }); });
}
}
}
} else {
{
double H6_22102 = 6.2; Value wall4_22103 = ({ const Value t42342[] = {col_22079}; call(mat5_22075, undefined, t42342, uint32_t(1)); });
(void)({ const Value t42343 = P14_22073; ({ const Value t42344[] = {Value(0.0), Value(0.0), Value(W8_22084), Value(H6_22102), wall4_22103}; invoke(t42343, NM(212), SITE(27014), t42344, uint32_t(5)); }); });
(void)({ const Value t42345 = P14_22073; ({ const Value t42346[] = {Value((-0.3)), Value(3.0), Value((W8_22084 + 0.6)), Value(0.3), ({ const Value t42347[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_22075, undefined, t42347, uint32_t(1)); })}; invoke(t42345, NM(212), SITE(27015), t42346, uint32_t(5)); }); });
(void)({ const Value t42348 = P14_22073; ({ const Value t42349[] = {Value((-0.2)), Value(H6_22102), Value((W8_22084 + 0.4)), Value(0.4), ({ const Value t42350[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_22075, undefined, t42350, uint32_t(1)); })}; invoke(t42348, NM(212), SITE(27016), t42349, uint32_t(5)); }); });
{ double e_22104 = 0.0;
for (; (e_22104 < 3.0); (e_22104 = (e_22104 + 1.0))) {
(void)({ const Value t42352 = P14_22073; ({ const Value t42353[] = {Value((W8_22084 * (0.12 + (0.29 * e_22104)))), Value(3.9), Value(1.3), Value(1.4), ({ const Value t42354[] = {K_22072, ({ const Value t42355[] = {Value((12.0 + e_22104))}; call(r_22074, undefined, t42355, uint32_t(1)); })}; call(G.pane2_1729, undefined, t42354, uint32_t(2)); })}; invoke(t42352, NM(212), SITE(27017), t42353, uint32_t(5)); }); });
} }
if (all6_22082) {
{
(void)({ const Value t42356 = P14_22073; ({ const Value t42357[] = {({ Arr* t42358 = array(2); t42358->push(listed({listed({Value((-0.2)), Value(4.2)}), listed({Value((W8_22084 + 0.2)), Value(4.2)})})); spread(t42358, ({ const Value t42359 = global(NM(136), SITE(27018)); ({ const Value t42360[] = {made(SHAPE(10), {Value(13.0)}), Value(function(w2550, "", 2, {Value(W8_22084)}, 2))}; invoke(t42359, NM(80), SITE(27019), t42360, uint32_t(2)); }); })); Value{t42358}; }), ({ const Value t42361[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; call(mat5_22075, undefined, t42361, uint32_t(1)); }), Value(1.0)}; invoke(t42356, NM(213), SITE(27020), t42357, uint32_t(3)); }); });
(void)({ const Value t42362 = P14_22073; ({ const Value t42363[] = {listed({listed({listed({Value((W8_22084 * 0.2)), Value((H6_22102 + 0.4))}), listed({Value((W8_22084 * 0.2)), Value((H6_22102 + 1.6))})}), listed({listed({Value((W8_22084 * 0.7)), Value((H6_22102 + 0.4))}), listed({Value((W8_22084 * 0.7)), Value((H6_22102 + 1.3))})})}), get(K_22072, NM(205), SITE(27021)), Value(0.8)}; invoke(t42362, NM(213), SITE(27022), t42363, uint32_t(3)); }); });
}
}
(void)f2547(0.6, (W8_22084 * 0.5), MISSING, MISSING, P14_22073, K_22072, r_22074, lit6_22078, all6_22082);
(void)f2548((W8_22084 * 0.7), P14_22073, mat5_22075, col_22079);
(void)f2546(2.5, 0.5, col_22079, P14_22073, word3_22081, W8_22084, K_22072, lit6_22078);
(void)f2520(K_22072, ({ Obj* t42364 = object(5); copyInto(t42364, P14_22073); t42364->put(NM(90), Value(function(w2551, "X", 1, {P14_22073}, 2))); t42364->put(NM(207), Value(function(w2552, "Y", 1, {P14_22073, Value(H6_22102)}, 2))); t42364->put(NM(212), get(P14_22073, NM(212), SITE(27023))); t42364->put(NM(211), get(P14_22073, NM(211), SITE(27024))); Value{t42364}; }), mat5_22075, (W8_22084 * 0.8), 0.0);
}
}
}
}
return W8_22084;
}
// function 68815
Value w2585(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_22405 = c.fn->held_()[0]; const double out8_22407 = num(c.fn->held_()[1]); const Value P14_22402 = c.fn->held_()[2]; const Value K_22394 = c.fn->held_()[3]; const double m3_22399 = num(c.fn->held_()[4]);  Value x_22428 = c[0]; Value b_22429 = c[1]; Value t42995 = c[2]; if (t42995.undef()) t42995 = Value(2.6); Value R3_22430 = t42995; Value t42996 = c[3]; if (t42996.undef()) t42996 = G.WARM10_2037; Value col_22431 = t42996; 
if (less(get(L2_22405, NM(189), SITE(27473)), Value(0.03), 0)) {
return undefined;
}
double v_22432 = (num(get(L2_22405, NM(189), SITE(27474))) * (0.35 + (0.65 * out8_22407)));
(void)({ const Value t42997 = P14_22402; ({ const Value t42998[] = {x_22428, b_22429, Value(0.1), ({ const Value t42999 = K_22394; ({ const Value t43000[] = {col_22431, Value((0.95 * v_22432))}; invoke(t42999, NM(198), SITE(27475), t43000, uint32_t(2)); }); }), Value(false)}; invoke(t42997, NM(215), SITE(27476), t42998, uint32_t(5)); }); });
(void)({ const Value t43001[] = {K_22394, ({ const Value t43002 = P14_22402; ({ const Value t43003[] = {x_22428}; invoke(t43002, NM(90), SITE(27477), t43003, uint32_t(1)); }); }), ({ const Value t43004 = P14_22402; ({ const Value t43005[] = {b_22429}; invoke(t43004, NM(207), SITE(27478), t43005, uint32_t(1)); }); }), Value((num(R3_22430) * m3_22399)), col_22431, Value((0.34 * v_22432))}; call(G.glow_1731, undefined, t43001, uint32_t(6)); });
return undefined;
}
// function 69343
Value w2608(const Call& c) { (void)c;   const Value w_22557 = c.fn->held_()[0]; const double H6_22595 = num(c.fn->held_()[1]);  Value __22596 = c[0]; Value e_22597 = c[1]; 
return listed({listed({Value((num(w_22557) * (0.04 + (0.185 * num(e_22597))))), Value((H6_22595 + 0.3))}), listed({Value((num(w_22557) * (0.04 + (0.185 * num(e_22597))))), Value((H6_22595 + (truthy(Jmod(num(e_22597), 2.0)) ? 1.9 : 1.6)))})});
}
// town2 72482
Value f2728(double X_23639, Value K_23617) { Globals& G = *now_; 
return ({ const Value t45572[] = {K_23617, Value(X_23639)}; call(G.homeAt_212, undefined, t45572, uint32_t(2)); });
}
// r 80012
Value f2841(double n3_24712, Value world_24694, Box* i_24706) { Globals& G = *now_; 
return ({ const Value t47693[] = {get(world_24694, NM(86), SITE(30214)), Value((2360.0 + n3_24712)), i_24706->v}; call(G.hash_29, undefined, t47693, uint32_t(3)); });
}
// ring5 80428
Value f2858(double k_24832, Value c2_24814, Box* i_24828, Value PX_24819, Value q2_24829, Value PY_24820, Value H6_24830) { Globals& G = *now_; 
(void)({ const Value t48014 = c2_24814; invoke(t48014, NM(141), SITE(30350), nullptr, uint32_t(0)); });
{ double e_24833 = 0.0;
for (; (e_24833 <= 40.0); (e_24833 = (e_24833 + 1.0))) {
{
double g_24834 = ({ double t48016 = (e_24833 / 40.0); (t48016 * G.TAU42_2370); }); double w_24835 = ({ double t48017 = (1.0 + (0.1 * std::sin(num(add(Value((g_24834 * 3.0)), i_24828->v))))); (t48017 + (0.06 * std::sin(((g_24834 * 5.0) + (num(i_24828->v) * 2.0))))); }); Value z_24836 = ({ const Value t48018[] = {Value((63.2 + (((6.2 * k_24832) * w_24835) * std::sin(g_24834)))), Value(57.0), Value(71.0)}; call(G.clamp_25, undefined, t48018, uint32_t(3)); });
(void)({ const Value t48019 = c2_24814; const Value t48020 = element(t48019, (truthy(e_24833) ? TX(89) : TX(90))); ({ const Value t48021[] = {({ const Value t48022[] = {({ Value t48023 = element(q2_24829, 0.0); add(t48023, Value((((num(element(q2_24829, 1.0)) * k_24832) * w_24835) * std::cos(g_24834)))); }), z_24836}; call(PX_24819, undefined, t48022, uint32_t(2)); }), ({ const Value t48024[] = {H6_24830, z_24836}; call(PY_24820, undefined, t48024, uint32_t(2)); })}; call(t48020, t48019, t48021, uint32_t(2)); }); });
}
} }
(void)({ const Value t48025 = c2_24814; invoke(t48025, NM(146), SITE(30351), nullptr, uint32_t(0)); });
return undefined;
}
// function 80882
Value w2894(const Call& c) { (void)c;   const Value c2_25206 = c.fn->held_()[0]; const Value PX_25188 = c.fn->held_()[1]; const double z_25196 = num(c.fn->held_()[2]); const double h1_25213 = num(c.fn->held_()[3]); const double m3_25197 = num(c.fn->held_()[4]); const Value PY_25189 = c.fn->held_()[5]; const Value world_25195 = c.fn->held_()[6];  Value X_25216 = c[0]; Value e_25217 = c[1]; 
return ({ const Value t48929 = c2_25206; const Value t48930 = element(t48929, (truthy(e_25217) ? TX(89) : TX(90))); ({ const Value t48931[] = {({ const Value t48932[] = {X_25216, Value(z_25196)}; call(PX_25188, undefined, t48932, uint32_t(2)); }), Value((num(f2892(X_25216, PY_25189, world_25195, z_25196)) - (h1_25213 * m3_25197)))}; call(t48930, t48929, t48931, uint32_t(2)); }); });
}
// span 87124
Value w3137(const Call& c) { (void)c;   const Value a2_26826 = c.fn->held_()[0]; const Value b_26827 = c.fn->held_()[1];  Value z_26834 = c[0]; Value pad2_26835 = c[1]; 
return listed({Value((num(a2_26826) - num(pad2_26835))), add(b_26827, pad2_26835)});
}
// function 88086
Value w3191(const Call& c) { (void)c;   const Value K_27310 = c.fn->held_()[0]; const Value q2_27314 = c.fn->held_()[1];   
return f3195(K_27310, q2_27314);
}
// lockAir 88214
Value f3206(Value K_27410) { Globals& G = *now_; 
for (Walk t54044(({ const Value t54045[] = {K_27410}; call(G.seen_2656, undefined, t54045, uint32_t(1)); })); t54044.next();) { Value q2_27411 = t54044.now();
{
Value S37_27412 = ({ const Value t54046[] = {get(K_27410, NM(101), SITE(33972)), q2_27411}; call(G.lockState_2492, undefined, t54046, uint32_t(2)); }); const Value t54047 = K_27410; needObject(t54047); Value f3_27413 = get(t54047, NM(166), SITE(33973)); Value dz_27414 = get(t54047, NM(257), SITE(33974)); Value time_27415 = get(t54047, NM(105), SITE(33975)); Value PX_27416 = get(t54047, NM(268), SITE(33976)); Value PY_27417 = get(t54047, NM(269), SITE(33977)); Value c2_27418 = get(t54047, NM(110), SITE(33978));
{ double i_27421 = 0.0;
for (; ({ double t54049 = i_27421; less(Value(t54049), get(q2_27411, NM(1565), SITE(33979)), 0); }); (i_27421 = (i_27421 + 1.0))) {
{
double d_27422 = std::fabs(num(({ Value t54050 = get(S37_27412, NM(766), SITE(33980)); element(t54050, i_27421); }))); Value p_27423 = ({ Value t54051 = get(S37_27412, NM(584), SITE(33981)); element(t54051, i_27421); }); double a2_27424 = ({ Value t54054 = ({ const Value t54052[] = {Value((d_27422 / 0.12))}; call(G.clamp_25, undefined, t54052, uint32_t(1)); }); (num(t54054) * num(({ const Value t54053[] = {p_27423, Value(0.01), Value(0.12)}; call(G.ease_28, undefined, t54053, uint32_t(3)); }))); }); Value w_27425 = (truthy(get(q2_27411, NM(91), SITE(33983))) ? Value(0.0) : ({ Value t54055 = get(S37_27412, NM(1571), SITE(33982)); element(t54055, i_27421); }));
if (((a2_27424 < 0.03) && less(w_27425, Value(0.03), 0))) {
continue;
}
{ double X_27426 = (std::ceil(((({ Value t54058 = ({ Value t54057 = get(q2_27411, NM(1564), SITE(33984)); element(t54057, i_27421); }); Jmax(num(t54058), num(get(K_27410, NM(99), SITE(33985)))); }) - 2.0) / 6.0)) * 6.0);
for (; ({ double t54061 = X_27426; (t54061 < (({ Value t54060 = ({ Value t54059 = get(q2_27411, NM(1564), SITE(33986)); element(t54059, (i_27421 + 1.0)); }); Jmin(num(t54060), num(get(K_27410, NM(100), SITE(33987)))); }) + 2.0)); }); (void)(X_27426 = (X_27426 + 6.0))) {
{
if ((({ double t54063 = X_27426; less(Value(t54063), add(({ Value t54062 = get(q2_27411, NM(1564), SITE(33988)); element(t54062, i_27421); }), Value(2.0)), 0); }) || ({ double t54065 = X_27426; (t54065 > (num(({ Value t54064 = get(q2_27411, NM(1564), SITE(33989)); element(t54064, (i_27421 + 1.0)); })) - 2.0)); }))) {
continue;
}
{ double e_27427 = 0.0;
for (; (e_27427 < 3.0); (e_27427 = (e_27427 + 1.0))) {
{
Value u_27428 = ({ double t54068 = (truthy(get(q2_27411, NM(91), SITE(33990))) ? 0.42 : 1.3); double t54069 = e_27427; f47(time_27415, t54068, t54069, Value(3.0), ({ const Value t54067[] = {Value(X_27426), Value(3.0)}; call(G.hash_29, undefined, t54067, uint32_t(2)); })); }); double z_27429 = (36.5 - (6.0 * Jmod(num(({ double t54071 = e_27427; add(Value(t54071), ({ const Value t54070[] = {Value(X_27426), Value(5.0)}; call(G.hash_29, undefined, t54070, uint32_t(2)); })); })), 1.0))); double m3_27430 = (num(f3_27413) / num(add(Value(z_27429), dz_27414))); bool top2_27431 = (double(i32((X_27426 / 6.0)) & i32(1.0)) == 0.0); double h4_27432 = (top2_27431 ? ({ double t54072 = (G.H3_2644 - 0.3); (t54072 - (2.6 * num(u_27428))); }) : (0.2 + (1.8 * num(u_27428))));
(void)({ const Value t54073[] = {K_27410, ({ const Value t54074[] = {Value(({ double t54076 = X_27426; (t54076 + (((num(({ const Value t54075[] = {Value(X_27426), Value(e_27427)}; call(G.hash_29, undefined, t54075, uint32_t(2)); })) - 0.5) * 3.0) * num(u_27428))); })), Value(z_27429)}; call(PX_27416, undefined, t54074, uint32_t(2)); }), ({ const Value t54077[] = {add(f3207(Value(X_27426), K_27410), Value(h4_27432)), Value(z_27429)}; call(PY_27417, undefined, t54077, uint32_t(2)); }), Value(((0.7 + (2.4 * num(u_27428))) * m3_27430)), (truthy(get(q2_27411, NM(91), SITE(33991))) ? listed({Value(226.0), Value(236.0), Value(244.0)}) : listed({Value(214.0), Value(196.0), Value(168.0)})), Value(({ double t54078 = (truthy(get(q2_27411, NM(91), SITE(33992))) ? (0.34 * a2_27424) : (0.42 * num(w_27425))); (t54078 * std::sin((M_PI * Jmin(1.0, ((num(u_27428) * 1.1) + 0.08))))); }))}; call(G.glow2_2079, undefined, t54073, uint32_t(6)); });
}
} }
}
} }
}
} }
if (truthy(get(q2_27411, NM(91), SITE(33993)))) {
{ double k_27433 = 0.0;
for (; ({ double t54080 = k_27433; less(Value(t54080), lengthOf(get(q2_27411, NM(1564), SITE(33994)), SITE(33995)), 0); }); (k_27433 = (k_27433 + 1.0))) {
{
Value l_27434 = (truthy(k_27433) ? ({ Value t54081 = get(S37_27412, NM(584), SITE(33996)); element(t54081, (k_27433 - 1.0)); }) : Value((less(get(q2_27411, NM(91), SITE(33997)), Value(0.0), 1) ? 0.0 : 1.0))); Value r_27435 = (({ double t54083 = k_27433; less(Value(t54083), get(q2_27411, NM(1565), SITE(34000)), 0); }) ? ({ Value t54082 = get(S37_27412, NM(584), SITE(33998)); element(t54082, k_27433); }) : Value((less(get(q2_27411, NM(91), SITE(33999)), Value(0.0), 1) ? 1.0 : 0.0))); double g_27436 = ({ double t54087 = ({ double t54085 = (num(l_27434) - num(r_27435)); (t54085 * Jmin(1.0, (num(({ Value t54084 = get(S37_27412, NM(94), SITE(34001)); element(t54084, k_27433); })) * 4.0))); }); (t54087 * (less(({ Value t54086 = get(S37_27412, NM(94), SITE(34002)); element(t54086, k_27433); }), Value(0.0), 1) ? 1.0 : 0.0)); });
if ((std::fabs(g_27436) < 0.03)) {
continue;
}
Value X_27437 = ({ Value t54088 = get(q2_27411, NM(1564), SITE(34003)); element(t54088, k_27433); }); double dir_27438 = Jsign(g_27436);
if ((less(X_27437, Value((num(get(K_27410, NM(99), SITE(34004))) - 12.0)), 0) || less(X_27437, add(get(K_27410, NM(100), SITE(34005)), Value(12.0)), 1))) {
continue;
}
(void)({ const Value t54089 = c2_27418; invoke(t54089, NM(141), SITE(34006), nullptr, uint32_t(0)); });
{ double e_27439 = 0.0;
for (; (e_27439 < 14.0); (e_27439 = (e_27439 + 1.0))) {
{
const Value t54091 = listOf(f48(time_27415, Value(2.2), Value(e_27439), Value(29.0))); Value u_27440 = element(t54091, 0.0); Value r4_27441 = element(t54091, 1.0); double z_27442 = (29.0 + (8.0 * num(({ const Value t54092[] = {Value(e_27439), Value(7.0)}; call(G.hash_29, undefined, t54092, uint32_t(2)); })))); double h4_27443 = (0.3 + (4.0 * num(({ const Value t54093[] = {Value(1.0)}; call(r4_27441, undefined, t54093, uint32_t(1)); })))); Value x_27444 = add(X_27437, Value((dir_27438 * ((12.0 * num(u_27440)) - 3.0)))); double L2_27445 = (1.6 + (2.0 * num(({ const Value t54094[] = {Value(2.0)}; call(r4_27441, undefined, t54094, uint32_t(1)); }))));
(void)({ const Value t54095 = c2_27418; ({ const Value t54096[] = {({ const Value t54097[] = {x_27444, Value(z_27442)}; call(PX_27416, undefined, t54097, uint32_t(2)); }), ({ const Value t54098[] = {add(f3207(X_27437, K_27410), Value(h4_27443)), Value(z_27442)}; call(PY_27417, undefined, t54098, uint32_t(2)); })}; invoke(t54095, NM(148), SITE(34007), t54096, uint32_t(2)); }); });
(void)({ const Value t54099 = c2_27418; ({ const Value t54100[] = {({ const Value t54101[] = {add(x_27444, Value((dir_27438 * L2_27445))), Value(z_27442)}; call(PX_27416, undefined, t54101, uint32_t(2)); }), ({ const Value t54102[] = {add(f3207(X_27437, K_27410), Value(h4_27443)), Value(z_27442)}; call(PY_27417, undefined, t54102, uint32_t(2)); })}; invoke(t54099, NM(147), SITE(34008), t54100, uint32_t(2)); }); });
}
} }
(void)({ const Value t54106 = ({ const Value t54103 = K_27410; ({ const Value t54104[] = {listed({Value(232.0), Value(240.0), Value(246.0)}), Value((0.5 * num(({ const Value t54105[] = {Value((std::fabs(g_27436) * 3.0))}; call(G.clamp_25, undefined, t54105, uint32_t(1)); }))))}; invoke(t54103, NM(198), SITE(34009), t54104, uint32_t(2)); }); }); set(c2_27418, NM(140), t54106, SITE(34010)); t54106; });
(void)({ const double t54107 = 1.2; set(c2_27418, NM(144), Value(t54107), SITE(34011)); t54107; });
(void)({ const Value t54108 = c2_27418; invoke(t54108, NM(145), SITE(34012), nullptr, uint32_t(0)); });
}
} }
}
}
}
return undefined;
}
// house5 90121
Value f3274(Value K_27918, Value P14_27919, Value r_27920, Value mat5_27921, double i_27922, double G15_27923, Value name_27924) { Globals& G = *now_; 
const Value t55122 = K_27918; needObject(t55122); Value L2_27925 = get(t55122, NM(154), SITE(34674)); Value c2_27926 = get(t55122, NM(110), SITE(34675)); Value kind3_27928 = (truthy(double(i32(i_27922) & i32(1.0))) ? ({ const Value t55125 = ({ const Value t55123 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t55124[] = {Value(function(w3276, "", 1, {Value(i_27922), K_27918}, 2))}; invoke(t55123, NM(41), SITE(34676), t55124, uint32_t(1)); }); }); ({ const Value t55126[] = {Value(function(w3277, "", 1, {Value(i_27922), K_27918}, 2))}; invoke(t55125, NM(332), SITE(34677), t55126, uint32_t(1)); }); }) : Value(f3275(i_27922, K_27918))); Value wall4_27929 = ({ const Value t55127[] = {({ Value t55129 = G.HULL4_2733; element(t55129, double(i32((num(({ const Value t55128[] = {Value(2.0)}; call(r_27920, undefined, t55128, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_27921, undefined, t55127, uint32_t(1)); }); Value dark4_27930 = ({ const Value t55130[] = {listed({Value(92.0), Value(96.0), Value(104.0)})}; call(mat5_27921, undefined, t55130, uint32_t(1)); }); Value col_27931 = ({ Value t55132 = listed({G.CYAN2_2728, G.AMBER3_2730, G.ROSE3_2731, G.MINT2_2732, G.VIOLET2_2729}); element(t55132, double(i32((num(({ const Value t55131[] = {Value(3.0)}; call(r_27920, undefined, t55131, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); Value warm14_27932 = ({ const Value t55133 = K_27918; ({ const Value t55134[] = {({ const Value t55135 = K_27918; ({ const Value t55136[] = {({ const Value t55137 = mat5_27921; ({ const Value t55138[] = {listed({Value(84.0), Value(96.0), Value(106.0)})}; invoke(t55137, NM(1610), SITE(34678), t55138, uint32_t(1)); }); }), G.WARM20_2725, Value((0.82 * num(({ const Value t55139 = L2_27925; ({ const Value t55140[] = {({ const Value t55141[] = {Value(4.0)}; call(r_27920, undefined, t55141, uint32_t(1)); }), Value(1.0), Value((-3.0)), Value(0.5)}; invoke(t55139, NM(81), SITE(34679), t55140, uint32_t(4)); }); }))))}; invoke(t55135, NM(199), SITE(34680), t55136, uint32_t(3)); }); })}; invoke(t55133, NM(198), SITE(34681), t55134, uint32_t(1)); }); });

if (equal(kind3_27928, Value(0.0))) {
{
(void)f3256(K_27918, P14_27919, Value(9.0), Value(8.4), made(SHAPE(514), {mat5_27921, Value(i_27922), Value(0.9), listed({Value(180.0), Value(240.0), Value(200.0)})}));
(void)f3280(9.0, MISSING, P14_27919, dark4_27930, warm14_27932, L2_27925, K_27918);
(void)f3278(9.0, 8.6, 1.1, MISSING, P14_27919, name_27924, mat5_27921, K_27918, col_27931, L2_27925, r_27920);
}
} else {
if (equal(kind3_27928, Value(1.0))) {
{
for (Walk t55142(({ Arr* t55144 = array(3); t55144->push(listed({Value(0.0), Value(0.0), Value(18.0)})); t55144->push(listed({Value(2.0), Value(4.6), Value(14.0)})); spread(t55144, (less(({ const Value t55145[] = {Value(6.0)}; call(r_27920, undefined, t55145, uint32_t(1)); }), Value(0.6), 0) ? listed({listed({Value(4.0), Value(9.2), Value(9.0)})}) : Value(array()))); Value{t55144}; })); t55142.next();) { const Value t55143 = listOf(t55142.now()); Value x_27945 = element(t55143, 0.0); Value y_27946 = element(t55143, 1.0); Value w_27947 = element(t55143, 2.0);
{
(void)({ const Value t55146 = P14_27919; ({ const Value t55147[] = {listed({listed({add(x_27945, Value(1.0)), y_27946}), listed({x_27945, add(y_27946, Value(0.4)), x_27945, add(y_27946, Value(2.2))}), listed({x_27945, add(y_27946, Value(4.2)), add(x_27945, Value(1.2)), add(y_27946, Value(4.4))}), listed({Value((num(add(x_27945, w_27947)) - 1.2)), add(y_27946, Value(4.4))}), listed({add(x_27945, w_27947), add(y_27946, Value(4.2)), add(x_27945, w_27947), add(y_27946, Value(2.2))}), listed({add(x_27945, w_27947), add(y_27946, Value(0.4)), Value((num(add(x_27945, w_27947)) - 1.0)), y_27946})}), wall4_27929}; invoke(t55146, NM(461), SITE(34682), t55147, uint32_t(2)); }); });
(void)({ const Value t55148 = P14_27919; ({ const Value t55149[] = {listed({listed({listed({add(x_27945, Value((num(w_27947) * 0.3))), add(y_27946, Value(0.1))}), listed({add(x_27945, Value((num(w_27947) * 0.3))), add(y_27946, Value(4.3))})}), listed({listed({add(x_27945, Value((num(w_27947) * 0.7))), add(y_27946, Value(0.1))}), listed({add(x_27945, Value((num(w_27947) * 0.7))), add(y_27946, Value(4.3))})})}), null, Value(0.7)}; invoke(t55148, NM(213), SITE(34683), t55149, uint32_t(3)); }); });
{ double e_27948 = 0.0;
for (; ({ double t55151 = e_27948; (t55151 < std::floor((num(w_27947) / 3.4))); }); (e_27948 = (e_27948 + 1.0))) {
if (truthy(({ const Value t55153 = y_27946; truthy(t55153) ? t55153 : Value((std::fabs((num(({ Value t55152 = add(x_27945, Value(2.0)); add(t55152, Value((e_27948 * 3.4))); })) - 9.0)) > 2.0)); }))) {
(void)({ const Value t55154 = P14_27919; ({ const Value t55155[] = {({ Value t55156 = add(x_27945, Value(2.0)); add(t55156, Value((e_27948 * 3.4))); }), add(y_27946, Value(2.5)), Value(0.85), ({ const Value t55157[] = {K_27918, ({ const Value t55158[] = {Value(i_27922), Value(e_27948), Value(double(i32(num(y_27946)) | i32(0.0)))}; call(G.hash_29, undefined, t55158, uint32_t(3)); })}; call(G.pane3_2077, undefined, t55157, uint32_t(2)); }), Value(true)}; invoke(t55154, NM(215), SITE(34684), t55155, uint32_t(5)); }); });
}
} }
}
}
(void)f3280(9.0, MISSING, P14_27919, dark4_27930, warm14_27932, L2_27925, K_27918);
(void)f3278(9.0, (less(({ const Value t55159[] = {Value(6.0)}; call(r_27920, undefined, t55159, uint32_t(1)); }), Value(0.6), 0) ? 14.2 : 9.6), MISSING, MISSING, P14_27919, name_27924, mat5_27921, K_27918, col_27931, L2_27925, r_27920);
}
} else {
if (equal(kind3_27928, Value(2.0))) {
{
(void)({ const Value t55160 = P14_27919; ({ const Value t55161[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(9.4), Value(9.0), Value(9.6)}), listed({Value(18.0), Value(9.4), Value(18.0), Value(0.0)})}), wall4_27929}; invoke(t55160, NM(461), SITE(34685), t55161, uint32_t(2)); }); });
for (Walk t55162(listed({Value(0.82), Value(0.64)})); t55162.next();) { Value u_27949 = t55162.now();
(void)({ const Value t55163 = P14_27919; ({ const Value t55164[] = {listed({({ const Value t55165 = global(NM(136), SITE(34686)); ({ const Value t55166[] = {made(SHAPE(10), {Value(13.0)}), Value(function(w3281, "", 2, {u_27949}, 2))}; invoke(t55165, NM(80), SITE(34687), t55166, uint32_t(2)); }); })}), null, Value(0.7)}; invoke(t55163, NM(213), SITE(34688), t55164, uint32_t(3)); }); });
}
(void)({ const Value t55167 = P14_27919; ({ const Value t55168[] = {listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.6), Value(5.8), Value(9.0), Value(6.0)}), listed({Value(14.4), Value(5.8), Value(14.6), Value(0.0)})}), warm14_27932}; invoke(t55167, NM(461), SITE(34689), t55168, uint32_t(2)); }); });
(void)({ const Value t55169 = P14_27919; ({ const Value t55170[] = {listed({listed({listed({Value(6.2), Value(0.0)}), listed({Value(6.2), Value(5.2)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(6.0)})}), listed({listed({Value(11.8), Value(0.0)}), listed({Value(11.8), Value(5.2)})})}), null, Value(0.8)}; invoke(t55169, NM(213), SITE(34690), t55170, uint32_t(3)); }); });
if (less(({ const Value t55171[] = {Value(7.0)}; call(r_27920, undefined, t55171, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t55172 = P14_27919; ({ const Value t55173[] = {listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(3.2)}), listed({Value(7.8), Value(4.4), Value(9.0), Value(4.6)}), listed({Value(10.2), Value(4.4), Value(10.6), Value(3.2)}), listed({Value(10.6), Value(0.0)})}), ({ const Value t55174[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_27921, undefined, t55174, uint32_t(1)); })}; invoke(t55172, NM(461), SITE(34691), t55173, uint32_t(2)); }); });
}
}
(void)f3278(9.0, 7.3, 1.05, 0.0, P14_27919, name_27924, mat5_27921, K_27918, col_27931, L2_27925, r_27920);
}
} else {
if (equal(kind3_27928, Value(3.0))) {
{
double h4_27953 = (8.0 + (5.0 * num(({ const Value t55175[] = {Value(8.0)}; call(r_27920, undefined, t55175, uint32_t(1)); }))));
(void)({ const Value t55176 = P14_27919; ({ const Value t55177[] = {listed({listed({Value(0.4), Value(0.0)}), listed({Value(1.4), Value((h4_27953 * 0.6))}), listed({Value(1.6), Value(h4_27953), Value(5.0), Value(h4_27953)}), listed({Value(11.0), Value((h4_27953 * 1.04))}), listed({Value(16.6), Value(h4_27953), Value(16.8), Value((h4_27953 * 0.6))}), listed({Value(17.8), Value(0.0)})}), wall4_27929}; invoke(t55176, NM(461), SITE(34692), t55177, uint32_t(2)); }); });
(void)({ const Value t55178 = c2_27926; const Value t55180 = get(t55178, NM(163), SITE(34693)); const double t55181 = (num(t55180) * 0.45); set(t55178, NM(163), Value(t55181), SITE(34694)); t55181; });
(void)({ const Value t55182 = P14_27919; ({ const Value t55183[] = {({ const Value t55184 = global(NM(136), SITE(34695)); ({ const Value t55185[] = {made(SHAPE(10), {Value(7.0)}), Value(function(w3282, "", 2, {Value(h4_27953)}, 2))}; invoke(t55184, NM(80), SITE(34696), t55185, uint32_t(2)); }); }), null, Value(0.7)}; invoke(t55182, NM(213), SITE(34697), t55183, uint32_t(3)); }); });
(void)({ const Value t55186 = c2_27926; const Value t55188 = get(t55186, NM(163), SITE(34698)); const double t55189 = (num(t55188) / 0.45); set(t55186, NM(163), Value(t55189), SITE(34699)); t55189; });
{ double y_27956 = 4.0;
for (; (y_27956 < (h4_27953 - 2.0)); (void)(y_27956 = (y_27956 + 3.4))) {
{ double e_27957 = 0.0;
for (; (e_27957 < 4.0); (e_27957 = (e_27957 + 1.0))) {
(void)({ const Value t55192 = P14_27919; ({ const Value t55193[] = {listed({listed({Value((3.4 + (e_27957 * 3.4))), Value(y_27956)}), listed({Value((3.4 + (e_27957 * 3.4))), Value((y_27956 + 1.7)), Value((4.2 + (e_27957 * 3.4))), Value((y_27956 + 1.7))}), listed({Value((5.0 + (e_27957 * 3.4))), Value((y_27956 + 1.7)), Value((5.0 + (e_27957 * 3.4))), Value(y_27956)})}), ({ const Value t55194[] = {K_27918, ({ const Value t55195[] = {Value(i_27922), Value(e_27957), Value(double(i32(y_27956) | i32(0.0)))}; call(G.hash_29, undefined, t55195, uint32_t(3)); })}; call(G.pane3_2077, undefined, t55194, uint32_t(2)); })}; invoke(t55192, NM(461), SITE(34700), t55193, uint32_t(2)); }); });
} }
} }
(void)f3280(9.0, MISSING, P14_27919, dark4_27930, warm14_27932, L2_27925, K_27918);
(void)f3278(9.0, (h4_27953 + 0.8), MISSING, MISSING, P14_27919, name_27924, mat5_27921, K_27918, col_27931, L2_27925, r_27920);
}
} else {
{
double tall_27958 = (2.0 + double(i32((num(({ const Value t55196[] = {Value(9.0)}; call(r_27920, undefined, t55196, uint32_t(1)); })) * 2.0)) | i32(0.0)));
(void)f3278(9.0, (1.55 + (tall_27958 * 4.0)), 1.1, 0.7, P14_27919, name_27924, mat5_27921, K_27918, col_27931, L2_27925, r_27920);
{ double e_27959 = 0.0;
for (; (e_27959 < 3.0); (e_27959 = (e_27959 + 1.0))) {
{ double y_27960 = 0.0;
for (; (y_27960 < tall_27958); (y_27960 = (y_27960 + 1.0))) {
{
(void)({ const Value t55199 = P14_27919; ({ const Value t55200[] = {Value((0.6 + (e_27959 * 5.8))), Value((1.2 + (y_27960 * 4.0))), Value(5.2), Value(3.7), (truthy(({ double t55202 = double(i32(y_27960) & i32(1.0)); double(i32(t55202) ^ i32(double(i32(e_27959) & i32(1.0)))); })) ? wall4_27929 : ({ const Value t55201[] = {listed({Value(186.0), Value(190.0), Value(194.0)})}; call(mat5_27921, undefined, t55201, uint32_t(1)); }))}; invoke(t55199, NM(212), SITE(34701), t55200, uint32_t(5)); }); });
if (truthy(({ const bool t55203 = !(e_27959 == 1.0); t55203 ? Value(t55203) : Value(y_27960); }))) {
(void)({ const Value t55204 = P14_27919; ({ const Value t55205[] = {Value((1.6 + (e_27959 * 5.8))), Value((2.2 + (y_27960 * 4.0))), Value(3.2), Value(1.6), ({ const Value t55206[] = {K_27918, ({ const Value t55207[] = {Value(i_27922), Value(e_27959), Value(y_27960)}; call(G.hash_29, undefined, t55207, uint32_t(3)); })}; call(G.pane3_2077, undefined, t55206, uint32_t(2)); })}; invoke(t55204, NM(212), SITE(34702), t55205, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t55208 = P14_27919; ({ const Value t55209[] = {listed({listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.2)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(1.2)})}), listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.0), Value(1.2)})}), listed({listed({Value(17.0), Value(0.0)}), listed({Value(17.0), Value(1.2)})})}), null, Value(1.6)}; invoke(t55208, NM(213), SITE(34703), t55209, uint32_t(3)); }); });
(void)({ const Value t55210 = P14_27919; ({ const Value t55211[] = {listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.5), Value(0.4)}), listed({Value(7.5), Value(0.8)}), listed({Value(7.9), Value(0.8)}), listed({Value(7.9), Value(1.25)}), listed({Value(10.1), Value(1.25)}), listed({Value(10.1), Value(0.8)}), listed({Value(10.5), Value(0.8)}), listed({Value(10.5), Value(0.4)}), listed({Value(11.0), Value(0.0)})}), ({ const Value t55212[] = {listed({Value(150.0), Value(154.0), Value(160.0)})}; call(mat5_27921, undefined, t55212, uint32_t(1)); })}; invoke(t55210, NM(211), SITE(34704), t55211, uint32_t(2)); }); });
(void)f3280(9.0, 1.25, P14_27919, dark4_27930, warm14_27932, L2_27925, K_27918);
(void)f3260(K_27918, P14_27919, 15.0, Value(14.0), Value(1.7), Value(0.8), ({ const Value t55213[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_27921, undefined, t55213, uint32_t(1)); }), dark4_27930);
}
}
}
}
}
return undefined;
}
// function 91898
Value w3372(const Call& c) { (void)c;     Value v_28710 = c[0]; 
return Value((num(v_28710) * 0.8));
}
// function 92139
Value w3404(const Call& c) { (void)c;   const Value c2_28840 = c.fn->held_()[0]; const Value PX_28845 = c.fn->held_()[1]; const Value za_28886 = c.fn->held_()[2]; const Value ha_28887 = c.fn->held_()[3]; const Value PY_28846 = c.fn->held_()[4]; const Value world_28844 = c.fn->held_()[5];  Value X_28891 = c[0]; Value i_28892 = c[1]; 
return ({ const Value t57434 = c2_28840; const Value t57435 = element(t57434, (truthy(i_28892) ? TX(89) : TX(90))); ({ const Value t57436[] = {({ const Value t57437[] = {X_28891, ({ const Value t57438[] = {X_28891}; call(za_28886, undefined, t57438, uint32_t(1)); })}; call(PX_28845, undefined, t57437, uint32_t(2)); }), ({ Value t57441 = ({ const Value t57439[] = {X_28891}; call(za_28886, undefined, t57439, uint32_t(1)); }); f3400(X_28891, t57441, ({ const Value t57440[] = {X_28891}; call(ha_28887, undefined, t57440, uint32_t(1)); }), PY_28846, world_28844); })}; call(t57435, t57434, t57436, uint32_t(2)); }); });
}
// cranes 93398
Value f3505(Value K_29691, Value i_29692, Value T4_29693) { Globals& G = *now_; 
Value P14_29694 = ({ const Value t59636[] = {K_29691, T4_29693}; call(G.at6_2906, undefined, t59636, uint32_t(2)); }); Value q2_29695 = ({ const Value t59637 = T4_29693; ({ const Value t59638[] = {listed({Value(206.0), Value(76.0), Value(58.0)})}; invoke(t59637, NM(206), SITE(36944), t59638, uint32_t(1)); }); }); Value w_29696 = ({ const Value t59639 = T4_29693; ({ const Value t59640[] = {listed({Value(224.0), Value(222.0), Value(214.0)})}; invoke(t59639, NM(206), SITE(36945), t59640, uint32_t(1)); }); }); double n3_29697 = 5.0;
(void)({ const Value t59641[] = {K_29691, P14_29694, Value(140.0), T4_29693}; call(G.quay3_2919, undefined, t59641, uint32_t(4)); });
{ double e_29698 = 0.0;
for (; (e_29698 < 16.0); (e_29698 = (e_29698 + 1.0))) {
{ double k_29699 = 0.0;
for (; ({ double t59646 = k_29699; (t59646 < (1.0 + double(i32((num(({ const Value t59644 = T4_29693; ({ const Value t59645[] = {Value((30.0 + e_29698))}; invoke(t59644, NM(108), SITE(36946), t59645, uint32_t(1)); }); })) * 4.0)) | i32(0.0)))); }); (k_29699 = (k_29699 + 1.0))) {
(void)({ const Value t59647 = P14_29694; ({ const Value t59648[] = {Value(((-120.0) + (e_29698 * 15.0))), Value((k_29699 * 2.6)), Value(14.0), Value(2.5), ({ const Value t59649 = T4_29693; ({ const Value t59650[] = {({ Value t59653 = G.BAND_2788; element(t59653, Jmod(double(i32(num(({ double t59652 = ({ double t59651 = (e_29698 * 3.0); (t59651 + (k_29699 * 5.0)); }); add(Value(t59652), get(i_29692, NM(86), SITE(36947))); }))) & i32(255.0)), 8.0)); })}; invoke(t59649, NM(206), SITE(36948), t59650, uint32_t(1)); }); }), Value(false)}; invoke(t59647, NM(212), SITE(36949), t59648, uint32_t(6)); }); });
} }
} }
{ double j_29700 = 0.0;
for (; (j_29700 < n3_29697); (j_29700 = (j_29700 + 1.0))) {
{
double a2_29701 = ({ double t59657 = ((j_29700 - 2.0) * 46.0); (t59657 + (12.0 * num(({ const Value t59655 = T4_29693; ({ const Value t59656[] = {Value(j_29700)}; invoke(t59655, NM(108), SITE(36950), t59656, uint32_t(1)); }); })))); }); double up6_29702 = (less(({ const Value t59658 = T4_29693; ({ const Value t59659[] = {Value((10.0 + j_29700))}; invoke(t59658, NM(108), SITE(36951), t59659, uint32_t(1)); }); }), Value(0.35), 0) ? 1.0 : 0.0); Value l_29703 = listed({listed({listed({Value((a2_29701 - 9.0)), Value(0.0)}), listed({Value((a2_29701 - 9.0)), Value(46.0)})}), listed({listed({Value((a2_29701 + 9.0)), Value(0.0)}), listed({Value((a2_29701 + 9.0)), Value(46.0)})}), listed({listed({Value((a2_29701 - 9.0)), Value(14.0)}), listed({Value((a2_29701 + 9.0)), Value(14.0)})}), listed({listed({Value((a2_29701 - 9.0)), Value(38.0)}), listed({Value((a2_29701 + 9.0)), Value(38.0)})}), listed({listed({Value((a2_29701 - 9.0)), Value(14.0)}), listed({Value((a2_29701 + 9.0)), Value(38.0)})}), listed({listed({Value((a2_29701 + 2.0)), Value(46.0)}), listed({Value((a2_29701 + 4.0)), Value(66.0)}), listed({Value((a2_29701 + 9.0)), Value(46.0)})}), (truthy(up6_29702) ? listed({listed({Value((a2_29701 - 9.0)), Value(44.0)}), listed({Value((a2_29701 - 30.0)), Value(84.0)}), listed({Value((a2_29701 + 3.0)), Value(66.0)})}) : listed({listed({Value((a2_29701 - 48.0)), Value(44.0)}), listed({Value((a2_29701 + 24.0)), Value(44.0)})})), (truthy(up6_29702) ? listed({listed({Value((a2_29701 + 24.0)), Value(44.0)}), listed({Value((a2_29701 - 9.0)), Value(44.0)})}) : listed({listed({Value((a2_29701 - 44.0)), Value(45.0)}), listed({Value((a2_29701 + 4.0)), Value(66.0)}), listed({Value((a2_29701 + 22.0)), Value(45.0)})}))});
(void)({ const Value t59660 = P14_29694; ({ const Value t59661[] = {l_29703, (truthy(double(i32(j_29700) & i32(1.0))) ? w_29696 : q2_29695), Value(Jmax(1.1, (1.5 * num(get(P14_29694, NM(200), SITE(36952))))))}; invoke(t59660, NM(213), SITE(36953), t59661, uint32_t(3)); }); });
if (!truthy(up6_29702)) {
{
double x_29704 = ((a2_29701 - 28.0) + (22.0 * std::sin(({ double t59662 = (num(get(K_29691, NM(105), SITE(36954))) * 0.05); (t59662 + (j_29700 * 2.0)); })))); double y_29705 = (16.0 + (12.0 * std::sin(({ double t59663 = (num(get(K_29691, NM(105), SITE(36955))) * 0.07); (t59663 + j_29700); }))));
(void)({ const Value t59664 = P14_29694; ({ const Value t59665[] = {listed({listed({listed({Value(x_29704), Value(44.0)}), listed({Value(x_29704), Value(y_29705)})})}), get(T4_29693, NM(204), SITE(36956)), Value(0.7)}; invoke(t59664, NM(213), SITE(36957), t59665, uint32_t(3)); }); });
(void)({ const Value t59666 = P14_29694; ({ const Value t59667[] = {Value((x_29704 - 5.0)), Value((y_29705 - 2.6)), Value(10.0), Value(2.5), ({ const Value t59668 = T4_29693; ({ const Value t59669[] = {({ Value t59670 = G.BAND_2788; element(t59670, Jmod(((j_29700 * 3.0) + 1.0), 8.0)); })}; invoke(t59668, NM(206), SITE(36958), t59669, uint32_t(1)); }); }), Value(false)}; invoke(t59666, NM(212), SITE(36959), t59667, uint32_t(6)); }); });
}
}
if (less(({ const Value t59671[] = {K_29691}; call(G.eve3_2801, undefined, t59671, uint32_t(1)); }), Value(0.3), 1)) {
{
(void)({ const Value t59672 = T4_29693; ({ const Value t59673[] = {({ const Value t59674 = P14_29694; ({ const Value t59675[] = {Value((a2_29701 + 4.0))}; invoke(t59674, NM(90), SITE(36960), t59675, uint32_t(1)); }); }), ({ const Value t59676 = P14_29694; ({ const Value t59677[] = {Value(66.0)}; invoke(t59676, NM(207), SITE(36961), t59677, uint32_t(1)); }); }), Value(1.6)}; invoke(t59672, NM(190), SITE(36962), t59673, uint32_t(3)); }); });
(void)({ const Value t59678 = T4_29693; ({ const Value t59679[] = {({ const Value t59680 = P14_29694; ({ const Value t59681[] = {Value((a2_29701 - 9.0))}; invoke(t59680, NM(90), SITE(36963), t59681, uint32_t(1)); }); }), ({ const Value t59682 = P14_29694; ({ const Value t59683[] = {Value(44.0)}; invoke(t59682, NM(207), SITE(36964), t59683, uint32_t(1)); }); }), Value(1.4)}; invoke(t59678, NM(190), SITE(36965), t59679, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
Value w3505(const Call& c) { (void)c;  return Value(f3505(c[0], c[1], c[2])); }
// function 97123
Value w3568(const Call& c) { (void)c; Value self = c.self;  Box* cur_30047 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* subs_30046 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* M7_30045 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x_30136 = c[0]; Value y_30137 = c[1]; Value r_30138 = c[2]; Value s2_30139 = c[3]; Value t_30140 = c[4]; Value a2_30141 = c[5]; Value b_30142 = c[6]; Value q2_30143 = c[7]; 
double d_30144 = (num(b_30142) - num(a2_30141));
if (truthy(({ const Value t60715 = q2_30143; !truthy(t60715) ? t60715 : Value((d_30144 > 0.0)); }))) {
(void)(d_30144 = (d_30144 - (2.0 * M_PI)));
}
if ((!truthy(q2_30143) && (d_30144 < 0.0))) {
(void)(d_30144 = (d_30144 + (2.0 * M_PI)));
}
if ((std::fabs(d_30144) > (2.0 * M_PI))) {
(void)(d_30144 = (2.0 * M_PI));
}
double N8_30145 = Jmax(3.0, std::ceil((std::fabs(d_30144) / 0.5))); double ct_30146 = std::cos(num(t_30140)); double st4_30147 = std::sin(num(t_30140));
if (!truthy(cur_30047->v)) {
(void)({ const Value t60716 = subs_30046->v; ({ const Value t60717[] = {(cur_30047->v = Value(array()))}; invoke(t60716, NM(5), SITE(37523), t60717, uint32_t(1)); }); });
}
{ double i_30148 = 0.0;
for (; (i_30148 <= N8_30145); (i_30148 = (i_30148 + 1.0))) {
{
Value e_30149 = add(a2_30141, Value((({ double t60719 = d_30144; (t60719 * i_30148); }) / N8_30145))); double u_30150 = (num(r_30138) * std::cos(num(e_30149))); double v_30151 = (num(s2_30139) * std::sin(num(e_30149)));
(void)({ double t60720 = (num(add(x_30136, Value((u_30150 * ct_30146)))) - (v_30151 * st4_30147)); f3552(self, Value(t60720), add(add(y_30137, Value((u_30150 * st4_30147))), Value((v_30151 * ct_30146))), Value(1.0), cur_30047, subs_30046, M7_30045); });
}
} }
if ((less(r_30138, Value(0.0), 1) && (std::fabs(d_30144) > 6.2))) {
(void)({ const double t60721 = 1.0; set(cur_30047->v, NM(215), Value(t60721), SITE(37524)); t60721; });
}
return undefined;
}
// h4 97555
Value f3580(double q3_30247, Value sd_30238, bool asia2_30236, Box* i_30239, double k_30237, Value n3_30230) { Globals& G = *now_; 
return ({ const Value t60863[] = {sd_30238, Value(((asia2_30236 ? 1400.0 : 3400.0) + q3_30247)), add(i_30239->v, Value(k_30237)), n3_30230}; call(G.hash_29, undefined, t60863, uint32_t(4)); });
}
// function 98645
Value w3675(const Call& c) { (void)c;     Value t_30948 = c[0]; 
return get(t_30948, NM(167), SITE(38064));
}
// sheet2 98813
Value f3695(Value c2_31075, double w_31076, Value tone3_31077) { Globals& G = *now_; 
{ double n3_31078 = 0.0;
for (; ({ double t61949 = n3_31078; (t61949 < G.FANS_3114); }); (n3_31078 = (n3_31078 + 1.0))) {
{ double f3_31079 = 0.0;
for (; ({ double t61951 = f3_31079; (t61951 < G.FRAMES_3115); }); (f3_31079 = (f3_31079 + 1.0))) {
{
(void)({ const Value t61952 = c2_31075; invoke(t61952, NM(54), SITE(38124), nullptr, uint32_t(0)); });
(void)({ const Value t61953 = c2_31075; ({ const Value t61954[] = {Value((w_31076 / num(element(G.CELL12_3116, 0.0)))), Value(0.0), Value(0.0), Value(((-w_31076) / num(element(G.CELL12_3116, 0.0)))), Value(((n3_31078 + 0.5) * w_31076)), Value(((((f3_31079 + 1.0) * 2.0) * w_31076) - (w_31076 * 0.02)))}; invoke(t61953, NM(1020), SITE(38125), t61954, uint32_t(6)); }); });
(void)({ const Value t61955 = c2_31075; invoke(t61955, NM(141), SITE(38126), nullptr, uint32_t(0)); });
(void)({ const Value t61956 = c2_31075; ({ const Value t61957[] = {Value((((-num(element(G.CELL12_3116, 0.0))) / 2.0) + 0.012)), Value(0.0), Value((num(element(G.CELL12_3116, 0.0)) - 0.024)), Value((num(element(G.CELL12_3116, 1.0)) - 0.012))}; invoke(t61956, NM(235), SITE(38127), t61957, uint32_t(4)); }); });
(void)({ const Value t61958 = c2_31075; invoke(t61958, NM(262), SITE(38128), nullptr, uint32_t(0)); });
(void)({ double t61959 = n3_31078; f3682(c2_31075, t61959, f3_31079, tone3_31077); });
(void)({ const Value t61960 = c2_31075; invoke(t61960, NM(61), SITE(38129), nullptr, uint32_t(0)); });
}
} }
} }
return undefined;
}
// face4 100169
Value f3756(Value s0_31509, Value s1_31510, double y02_31511, double y12_31512, Value c3_31513, double f3_31514, Value L2_31453, Value a2_31457, Value F6_31493) { 
return ({ const Value t62812 = L2_31453; ({ const Value t62813[] = {({ const Value t62814[] = {s1_31510, Value((num(F6_31493) - f3_31514)), Value(y02_31511)}; call(a2_31457, undefined, t62814, uint32_t(3)); }), ({ const Value t62815[] = {s0_31509, Value((num(F6_31493) - f3_31514)), Value(y02_31511)}; call(a2_31457, undefined, t62815, uint32_t(3)); }), ({ const Value t62816[] = {s0_31509, Value((num(F6_31493) - f3_31514)), Value(y12_31512)}; call(a2_31457, undefined, t62816, uint32_t(3)); }), ({ const Value t62817[] = {s1_31510, Value((num(F6_31493) - f3_31514)), Value(y12_31512)}; call(a2_31457, undefined, t62817, uint32_t(3)); }), c3_31513, Value(3.0)}; invoke(t62812, NM(1605), SITE(38503), t62813, uint32_t(6)); }); });
}
// parkedAt 100253
Value f3759(Value w_31560, Value i_31561) { Globals& G = *now_; 
Value l_31562 = ({ const Value t62830 = G.kept8_3173; ({ const Value t62831[] = {i_31561}; invoke(t62830, NM(159), SITE(38506), t62831, uint32_t(1)); }); });
if (truthy(l_31562)) {
return l_31562;
}
(void)({ const Value t62832 = G.kept8_3173; ({ const Value t62833[] = {i_31561, (l_31562 = Value(array()))}; invoke(t62832, NM(162), SITE(38507), t62833, uint32_t(2)); }); });
if (!equal(get(i_31561, NM(9), SITE(38508)), TX(17))) {
return l_31562;
}
Value land_31563 = get(get(w_31560, NM(63), SITE(38509)), NM(560), SITE(38510)); Value kinds4_31564 = ({ const Value t62842 = ({ const Value t62841 = ({ const Value t62840 = ({ const Value t62839 = ({ Value t62835; t62835 = ({ const Value t62836 = get(w_31560, NM(63), SITE(38511)); const Value t62837 = get(t62836, NM(865), SITE(38512)); if (t62837.none()) goto L62834; ({ const Value t62838[] = {w_31560, get(i_31561, NM(64), SITE(38513))}; call(t62837, t62836, t62838, uint32_t(2)); }); }); L62834: t62835; }); !truthy(t62839) ? t62839 : get(land_31563, NM(1671), SITE(38514)); }); truthy(t62840) ? t62840 : get(land_31563, NM(1382), SITE(38515)); }); truthy(t62841) ? t62841 : listed({listed({TX(2041), Value(2.0)}), listed({TX(2239), Value(2.0)}), listed({TX(2042), Value(2.0)}), listed({TX(1943), Value(1.4)}), listed({TX(2040), Value(1.6)})}); }); ({ const Value t62843[] = {Value(function(w3760, "", 1, {}, 2))}; invoke(t62842, NM(4), SITE(38516), t62843, uint32_t(1)); }); });
double n3_31566 = 0.0; Value last3_31567 = TX(26);
for (Walk t62844(G.BAYS_3164); t62844.next();) { const Value t62845 = listOf(t62844.now()); Value b0_31570 = element(t62845, 0.0); Value b1_31571 = element(t62845, 1.0);
{ Value q2_31572 = b0_31570; double e_31573 = 0.0;
for (; ({ Value t62849 = ({ Value t62848 = q2_31572; add(t62848, Value(G.BAY3_3161)); }); less(t62849, add(b1_31571, Value(0.1)), 2); }); (void)(q2_31572 = ({ Value t62846 = q2_31572; add(t62846, Value(G.BAY3_3161)); })), (e_31573 = (e_31573 + 1.0))) {
{
if ((less(f3761(({ double t62850 = e_31573; (t62850 + (less(b0_31570, Value(0.0), 1) ? 40.0 : 0.0)); }), w_31560, i_31561), Value(0.3), 1) || (n3_31566 > 5.0))) {
continue;
}
Value k_31574 = element(({ const Value t62851[] = {kinds4_31564, f3761(({ double t62852 = (100.0 + e_31573); (t62852 + (n3_31566 * 7.0)); }), w_31560, i_31561)}; call(G.pick2_614, undefined, t62851, uint32_t(2)); }), 0.0); Value paint4_31575 = ({ Value t62855 = get(land_31563, NM(237), SITE(38517)); element(t62855, double(i32(({ Value t62854 = f3761(({ double t62853 = (200.0 + e_31573); (t62853 + (n3_31566 * 5.0)); }), w_31560, i_31561); (num(t62854) * num(lengthOf(get(land_31563, NM(237), SITE(38518)), SITE(38519)))); })) | i32(0.0))); });
if (({ Value t62856 = add(k_31574, paint4_31575); equal(t62856, last3_31567); })) {
continue;
}
(void)(last3_31567 = add(k_31574, paint4_31575));
(n3_31566 = (n3_31566 + 1.0));
(void)({ const Value t62857 = l_31562; ({ const Value t62858[] = {made(SHAPE(586), {k_31574, TX(26), Value(1.0), ({ Value t62860 = ({ Value t62859 = get(i_31561, NM(64), SITE(38520)); add(t62859, q2_31572); }); add(t62860, Value((G.BAY3_3161 / 2.0))); }), Value(21.7), Value((less(f3761((300.0 + n3_31566), w_31560, i_31561), Value(0.7), 0) ? (M_PI / 2.0) : ((-M_PI) / 2.0))), paint4_31575, TX(2374), Value(0.0), Value(99.0), Value(0.0), Value((7000.0 + n3_31566))})}; invoke(t62857, NM(5), SITE(38521), t62858, uint32_t(1)); }); });
}
} }
}
return l_31562;
}
// function 101767
Value w3766(const Call& c) { Globals& G = *now_; (void)c;   const Value notes_31591 = c.fn->held_()[0]; const Value L2_31594 = c.fn->held_()[1]; const Value roofs_31596 = c.fn->held_()[2];  Value r_31604 = c[0]; Value i_31605 = c[1]; 
Value up6_31606 = ({ const Value t63068[] = {get(r_31604, NM(584), SITE(38775)), ({ Value t63069 = get(r_31604, NM(611), SITE(38776)); add(t63069, Value((0.16 * num(get(r_31604, NM(167), SITE(38777)))))); })}; call(G.span5_3213, undefined, t63068, uint32_t(2)); });
if (truthy(({ const Value t63083 = ({ const Value t63079 = ({ const Value t63078 = ({ const Value t63077 = ({ const Value t63076 = ({ const Value t63075 = ({ const Value t63074 = ({ const bool t63071 = (({ Value t63070 = get(r_31604, NM(38), SITE(38778)); less(t63070, Value((0.3 * num(get(r_31604, NM(429), SITE(38779))))), 0); }) && less(get(r_31604, NM(30), SITE(38780)), Value(5.0), 1)); !t63071 ? Value(t63071) : up6_31606; }); !truthy(t63074) ? t63074 : Value(({ double t63073 = ({ Value t63072 = element(up6_31606, 1.0); (num(t63072) - num(element(up6_31606, 0.0))); }); (t63073 > (0.985 * num(get(r_31604, NM(30), SITE(38781))))); })); }); truthy(t63075) ? t63075 : get(r_31604, NM(830), SITE(38782)); }); truthy(t63076) ? t63076 : get(r_31604, NM(1255), SITE(38783)); }); truthy(t63077) ? t63077 : Value(less(get(r_31604, NM(30), SITE(38784)), Value(1.8), 0)); }); truthy(t63078) ? t63078 : Value(less(get(r_31604, NM(167), SITE(38785)), Value(0.7), 0)); }); truthy(t63079) ? t63079 : Value(less(get(r_31604, NM(611), SITE(38786)), Value(1.3), 0)); }); truthy(t63083) ? t63083 : Value(({ Value t63082 = get(r_31604, NM(143), SITE(38787)); less(t63082, Value(((({ Value t63080 = get(r_31604, NM(167), SITE(38788)); less(t63080, get(r_31604, NM(30), SITE(38789)), 1); }) && ({ Value t63081 = get(r_31604, NM(38), SITE(38790)); less(t63081, Value((0.2 * num(get(r_31604, NM(429), SITE(38791))))), 0); })) ? 0.24 : 0.4)), 0); })); }))) {
return undefined;
}
bool lean5_31607 = ({ Value t63084 = get(r_31604, NM(38), SITE(38792)); less(t63084, Value((num(get(r_31604, NM(429), SITE(38793))) * 0.985)), 0); }); bool flat9_31608 = (equal(lengthOf(get(r_31604, NM(584), SITE(38794)), SITE(38795)), Value(4.0)) && less(get(r_31604, NM(143), SITE(38796)), Value(0.97), 1)); Value told4_31609 = ({ Value t63086; t63086 = ({ const Value t63087 = get(notes_31591, NM(1642), SITE(38797)); if (t63087.none()) goto L63085; ({ const Value t63088[] = {Value(function(w3767, "", 1, {r_31604}, 2))}; invoke(t63087, NM(8), SITE(38798), t63088, uint32_t(1)); }); }); L63085: t63086; });
Value best2_31610 = null; double d_31611 = 0.95;
if (((((lean5_31607 && ({ Value t63089 = get(r_31604, NM(167), SITE(38799)); less(t63089, Value((0.5 * num(get(r_31604, NM(30), SITE(38800))))), 1); })) && less(get(r_31604, NM(143), SITE(38801)), Value(0.7), 1)) && !truthy(({ const Value t63090[] = {r_31604}; call(G.taper2_3223, undefined, t63090, uint32_t(1)); }))) || ((({ Value t63091 = get(r_31604, NM(167), SITE(38802)); less(t63091, Value((1.6 * num(get(r_31604, NM(30), SITE(38803))))), 1); }) && ({ Value t63092 = get(r_31604, NM(38), SITE(38804)); less(t63092, Value((0.3 * num(get(r_31604, NM(429), SITE(38805))))), 1); })) && less(get(r_31604, NM(30), SITE(38806)), Value(6.0), 1)))) {
return undefined;
}
{ double e_31614 = Jmax(0.0, (num(i_31605) - 60.0));
for (; ({ double t63095 = e_31614; (t63095 < ({ Value t63094 = lengthOf(L2_31594, SITE(38807)); Jmin(num(t63094), num(add(i_31605, Value(7.0)))); })); }); (e_31614 = (e_31614 + 1.0))) {
{
Value q2_31615 = element(L2_31594, e_31614);
if (((equal(Value(e_31614), i_31605) || !f3765(q2_31615)) || less(get(q2_31615, NM(167), SITE(38808)), Value(1.5), 0))) {
continue;
}
Value g_31616 = ({ const Value t63096[] = {Value(({ Value t63097 = get(q2_31615, NM(612), SITE(38809)); (num(t63097) - num(get(r_31604, NM(611), SITE(38810)))); }))}; call(G.abs10_3211, undefined, t63096, uint32_t(1)); });
if (((((lean5_31607 && ({ Value t63098 = get(r_31604, NM(38), SITE(38811)); less(t63098, Value((0.3 * num(get(r_31604, NM(429), SITE(38812))))), 0); })) && less(lengthOf(get(r_31604, NM(584), SITE(38813)), SITE(38814)), Value(6.0), 0)) && less(get(r_31604, NM(30), SITE(38815)), Value(3.5), 1)) && less(({ const Value t63099[] = {get(q2_31615, NM(110), SITE(38816)), get(r_31604, NM(110), SITE(38817))}; call(G.far4_3217, undefined, t63099, uint32_t(2)); }), Value(34.0), 0))) {
continue;
}
if (({ Value t63100 = get(r_31604, NM(772), SITE(38818)); equal(t63100, ({ 0.0; undefined; })); })) {
(void)({ const Value t63102 = ({ const Value t63101[] = {r_31604}; call(G.curled_3221, undefined, t63101, uint32_t(1)); }); set(r_31604, NM(772), t63102, SITE(38819)); t63102; });
}
if (truthy(({ const Value t63113 = ({ const Value t63109 = ({ const Value t63108 = ({ const Value t63106 = ({ const Value t63105 = ({ const Value t63104 = ({ const Value t63103 = get(r_31604, NM(772), SITE(38820)); !truthy(t63103) ? t63103 : Value(lean5_31607); }); !truthy(t63104) ? t63104 : Value(less(get(q2_31615, NM(30), SITE(38821)), Value(4.5), 1)); }); !truthy(t63105) ? t63105 : Value(less(get(q2_31615, NM(611), SITE(38822)), Value(1.35), 0)); }); !truthy(t63106) ? t63106 : Value(less(get(q2_31615, NM(143), SITE(38823)), Value(0.9), 1)); }); !truthy(t63108) ? t63108 : Value(less(({ const Value t63107[] = {get(q2_31615, NM(110), SITE(38824)), get(r_31604, NM(110), SITE(38825))}; call(G.far4_3217, undefined, t63107, uint32_t(2)); }), Value(34.0), 0)); }); !truthy(t63109) ? t63109 : Value(less(g_31616, Value(d_31611), 2)); }); !truthy(t63113) ? t63113 : Value(({ Value t63112 = ({ const Value t63110[] = {get(q2_31615, NM(304), SITE(38826)), get(q2_31615, NM(610), SITE(38827)), get(r_31604, NM(304), SITE(38828)), get(r_31604, NM(610), SITE(38829))}; call(G.cross3_3220, undefined, t63110, uint32_t(4)); }); less(t63112, Value((0.85 * ({ Value t63111 = get(q2_31615, NM(30), SITE(38830)); Jmax(num(t63111), num(get(r_31604, NM(30), SITE(38831)))); }))), 1); })); }))) {
{
(void)({ const double t63114 = 1.0; set(r_31604, NM(1681), Value(t63114), SITE(38832)); t63114; });
(void)(best2_31610 = null);
break;
}
}
if (((less(g_31616, Value(d_31611), 1) || ({ Value t63117 = ({ const Value t63115[] = {get(q2_31615, NM(304), SITE(38833)), get(q2_31615, NM(610), SITE(38834)), get(r_31604, NM(304), SITE(38835)), get(r_31604, NM(610), SITE(38836))}; call(G.cross3_3220, undefined, t63115, uint32_t(4)); }); less(t63117, Value((0.72 * ({ Value t63116 = get(q2_31615, NM(30), SITE(38837)); Jmax(num(t63116), num(get(r_31604, NM(30), SITE(38838)))); }))), 0); })) || ({ Value t63118 = get(q2_31615, NM(612), SITE(38839)); less(t63118, Value((num(get(r_31604, NM(612), SITE(38840))) - 0.4)), 1); }))) {
continue;
}
if ((flat9_31608 && ((less(({ const Value t63119[] = {get(q2_31615, NM(110), SITE(38841)), get(r_31604, NM(110), SITE(38842))}; call(G.far4_3217, undefined, t63119, uint32_t(2)); }), Value(26.0), 0) || less(get(r_31604, NM(167), SITE(38843)), Value(1.1), 0)) || ({ Value t63120 = get(r_31604, NM(167), SITE(38844)); less(t63120, Value((num(get(q2_31615, NM(30), SITE(38845))) * 0.5)), 1); })))) {
continue;
}
if ((!lean5_31607 && !flat9_31608)) {
continue;
}
if (truthy(({ const Value t63122 = told4_31609; !truthy(t63122) ? t63122 : Value((flat9_31608 || less(({ const Value t63121[] = {get(q2_31615, NM(110), SITE(38846)), get(r_31604, NM(110), SITE(38847))}; call(G.far4_3217, undefined, t63121, uint32_t(2)); }), Value(34.0), 0))); }))) {
{
(void)({ const double t63123 = 1.0; set(r_31604, NM(1676), Value(t63123), SITE(38848)); t63123; });
(void)(best2_31610 = null);
break;
}
}
(void)(d_31611 = (num(g_31616) - (less(Value(e_31614), i_31605, 0) ? 0.05 : 0.0)));
(void)(best2_31610 = q2_31615);
}
} }
if (truthy(({ const Value t63126 = best2_31610; !truthy(t63126) ? t63126 : Value(!truthy(({ const Value t63124 = roofs_31596; ({ const Value t63125[] = {best2_31610}; invoke(t63124, NM(10), SITE(38849), t63125, uint32_t(1)); }); }))); }))) {
{
Value n3_31617 = lengthOf(({ const Value t63127 = L2_31594; ({ const Value t63128[] = {Value(function(w3768, "", 1, {r_31604}, 2))}; invoke(t63127, NM(4), SITE(38850), t63128, uint32_t(1)); }); }), SITE(38851));
if ((flat9_31608 && less(n3_31617, Value(5.0), 1))) {
return undefined;
}
(void)({ const Value t63129 = roofs_31596; ({ const Value t63130[] = {best2_31610, r_31604}; invoke(t63129, NM(162), SITE(38852), t63130, uint32_t(2)); }); });
(void)({ const Value t63131 = best2_31610; set(r_31604, NM(1675), t63131, SITE(38853)); t63131; });
}
}
return undefined;
}
// function 102439
Value w3863(const Call& c) { Globals& G = *now_; (void)c;   const Value c0_31759 = c.fn->held_()[0]; const Value c1_31760 = c.fn->held_()[1];  Value v_32087 = c[0]; 
return ({ const Value t63909[] = {v_32087, c0_31759, c1_31760}; call(G.clamp_25, undefined, t63909, uint32_t(3)); });
}
// arena 103523
Value f3961(Value sc_32646, Value L2_32647, Value out8_32648) { Globals& G = *now_; 
Value m3_32649 = get(get(sc_32646, NM(30), SITE(40359)), NM(71), SITE(40360)); Value S03_32650 = get(m3_32649, NM(64), SITE(40361)); double a2_32651 = (num(get(out8_32648, NM(64), SITE(40362))) - num(S03_32650)); Value b_32652 = add(Value(a2_32651), get(out8_32648, NM(11), SITE(40363))); Value cache2_32653 = construct(global(NM(375), SITE(40364)), nullptr, uint32_t(0));


double ER_32662 = 3.3; Value E2_32663 = get(m3_32649, NM(65), SITE(40365)); Value F6_32664 = get(m3_32649, NM(1704), SITE(40366)); Value S37_32665 = ({ const Value t64853[] = {get(sc_32646, NM(30), SITE(40367))}; call(G.siteOf_3140, undefined, t64853, uint32_t(1)); }); bool home2_32666 = equal(S37_32665, get(G.SITES_3136, NM(426), SITE(40368)));
(void)({ const Value t64855 = out8_32648; Value t64854 = get(t64855, NM(226), SITE(40369)); if (!truthy(t64854)) { t64854 = Value(array()); set(t64855, NM(226), t64854, SITE(40370)); } t64854; });
{ double X_32770 = a2_32651;
for (; less(Value(X_32770), b_32652, 0); (void)(X_32770 = (X_32770 + 10.0))) {
{
if ((less(Value((X_32770 + 5.0)), E2_32663, 1) || ({ double t64857 = (X_32770 + 5.0); (t64857 < (-G.BACK2_3297)); }))) {
{
(void)({ double t64865 = X_32770; double t64866 = (X_32770 + 10.0); double t64867 = (G.EL_3294 - 0.01); double t64868 = ((less(Value((X_32770 + 5.0)), E2_32663, 1) && ({ double t64858 = X_32770; less(Value(t64858), add(E2_32663, Value(40.0)), 0); })) ? (-0.01) : (-0.02)); f3980(Value(t64865), Value(t64866), t64867, Value((ER_32662 + 0.01)), t64868, f3978(((less(Value((X_32770 + 5.0)), E2_32663, 1) && ({ double t64864 = X_32770; less(Value(t64864), add(E2_32663, Value(40.0)), 0); })) ? listed({Value(176.0), Value(160.0), Value(124.0)}) : ({ const Value t64859 = sc_32646; ({ const Value t64860[] = {get(({ Value t64863 = get(get(sc_32646, NM(63), SITE(40371)), NM(351), SITE(40372)); element(t64863, element(({ const Value t64861 = get(sc_32646, NM(30), SITE(40373)); ({ const Value t64862[] = {add(S03_32650, Value(X_32770))}; invoke(t64861, NM(379), SITE(40374), t64862, uint32_t(1)); }); }), 0.0)); }), NM(342), SITE(40375))}; invoke(t64859, NM(919), SITE(40376), t64860, uint32_t(1)); }); })), sc_32646), 0.0, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650); });
if ((({ double t64869 = (X_32770 + 5.0); less(Value(t64869), add(E2_32663, Value(30.0)), 1); }) || ({ double t64870 = (X_32770 + 5.0); (t64870 < (-G.BACK2_3297)); }))) {
continue;
}
}
}
if (home2_32666) {
for (Walk t64871(listed({Value((-1.0)), Value(1.0)})); t64871.next();) { Value s2_32771 = t64871.now();
{
double o_32772 = (less(s2_32771, Value(0.0), 0) ? (G.EL_3294 - 0.15) : (ER_32662 + 0.15)); double i_32773 = std::floor((X_32770 / 10.0)); Value p_32774 = ({ const Value t64872[] = {Value(77.0), Value(i_32773), add(s2_32771, Value(2.0))}; call(G.hash_29, undefined, t64872, uint32_t(3)); }); Value paint4_32775 = (((X_32770 < 140.0) || (std::fabs((X_32770 - num(F6_32664))) < 90.0)) ? Value(double(i32(i_32773) & i32(1.0))) : Value((Jmod(i_32773, 5.0) == 0.0))); Value c2_32776 = (truthy(paint4_32775) ? ({ Value t64873 = G.PANEL3_3315; element(t64873, double(i32((num(p_32774) * 5.0)) | i32(0.0))); }) : G.CONC3_3308);
(void)({ double t64874 = X_32770; double t64875 = (X_32770 + 10.0); f3979(t64874, Value(t64875), o_32772, Value(o_32772), Value(0.0), Value(0.16), f3976(G.CONC3_3308, 0.55), MISSING, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650); });
(void)({ double t64876 = X_32770; double t64877 = (X_32770 + 10.0); f3979(t64876, Value(t64877), o_32772, Value(o_32772), Value(0.16), Value(0.92), f3976(c2_32776, 0.92), MISSING, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650); });
(void)({ double t64878 = X_32770; double t64879 = (X_32770 + 10.0); double t64880 = (o_32772 + (num(s2_32771) * 0.32)); f3980(Value(t64878), Value(t64879), o_32772, Value(t64880), 0.92, f3978(f3976(G.CONC3_3308, 1.12), sc_32646), MISSING, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650); });
(void)({ double t64881 = X_32770; double t64882 = (X_32770 + 10.0); double t64883 = (o_32772 + (num(s2_32771) * 0.32)); double t64884 = (o_32772 + (num(s2_32771) * 0.32)); f3979(t64881, Value(t64882), t64883, Value(t64884), Value(0.0), Value(0.92), f3976(G.CONC3_3308, 0.6), MISSING, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650); });
(void)({ double t64885 = X_32770; double t64886 = (X_32770 + 10.0); double t64887 = (o_32772 + (num(s2_32771) * 0.32)); double t64888 = (o_32772 + (num(s2_32771) * (G.OFF_3306 + 9.0))); f3980(Value(t64885), Value(t64886), t64887, Value(t64888), 0.0, f3978(G.TAR_3311, sc_32646), 0.0, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650); });
}
}
}
}
} }
Value seats2_32667 = Value(array());
if (!home2_32666) {
(void)f3962(S37_32665, a2_32651, b_32652, E2_32663, ER_32662, F6_32664, sc_32646, S03_32650, L2_32647, seats2_32667, out8_32648, cache2_32653);
}

if (home2_32666) {
{ Box* n3_32779 = box(Value(std::ceil(((a2_32651 - 4.0) / G.G11_3300))));
for (bool t64889 = false;; t64889 = true) { if (t64889) { n3_32779 = box(n3_32779->v); (n3_32779->v = Value((num(n3_32779->v) + 1.0)));
 } if (!less(Value((({ Value t64890 = n3_32779->v; (num(t64890) * G.G11_3300); }) + 4.0)), b_32652, 0)) break;
for (Walk t64891(listed({Value((-1.0)), Value(1.0)})); t64891.next();) { Value s2_32780 = t64891.now();
{
double X_32781 = (({ Value t64892 = n3_32779->v; (num(t64892) * G.G11_3300); }) + 4.0);
if (((X_32781 < (-40.0)) || less(Value(X_32781), add(F6_32664, Value(70.0)), 1))) {
continue;
}
double o0_32782 = ({ double t64893 = (less(s2_32780, Value(0.0), 0) ? G.EL_3294 : ER_32662); (t64893 + (num(s2_32780) * G.OFF_3306)); }); double kind3_32783 = f3982(num(n3_32779->v), s2_32780); double X12_32784 = (X_32781 + G.W2_3301);
if (!truthy(kind3_32783)) {
{
(void)f3971(X_32781, o0_32782, s2_32780, out8_32648, L2_32647, cache2_32653, sc_32646, S03_32650);
continue;
}
}
{ double r_32788 = 0.0;
for (; ({ double t64895 = r_32788; (t64895 < G.ROWS6_3302); }); (r_32788 = (r_32788 + 1.0))) {
{
double o_32789 = (o0_32782 + ({ double t64896 = (num(s2_32780) * r_32788); (t64896 * G.DEEP2_3304); })); double y_32790 = ({ double t64898 = G.LOW8_3305; (t64898 + ({ double t64897 = r_32788; (t64897 * G.RISE4_3303); })); });
(void)({ double t64900 = (truthy(r_32788) ? (y_32790 - G.RISE4_3303) : 0.0); f3979(X_32781, Value(X12_32784), o_32789, Value(o_32789), Value(t64900), Value(y_32790), ({ Value t64899 = G.SEAT4_3310; f3976(t64899, (truthy(r_32788) ? 0.78 : 0.62)); }), MISSING, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650); });
(void)({ double t64901 = (o_32789 + (num(s2_32780) * G.DEEP2_3304)); f3980(Value(X_32781), Value(X12_32784), o_32789, Value(t64901), y_32790, f3978(f3976(G.SEAT4_3310, 1.06), sc_32646), MISSING, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650); });
(void)({ double t64902 = (o_32789 + (num(s2_32780) * G.DEEP2_3304)); f3979(X_32781, Value(X_32781), o_32789, Value(t64902), Value(0.0), Value(y_32790), f3976(G.CONC3_3308, 0.7), MISSING, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650); });
}
} }
double oB_32785 = (o0_32782 + ({ double t64903 = (num(s2_32780) * G.ROWS6_3302); (t64903 * G.DEEP2_3304); })); double top2_32786 = ({ double t64905 = G.LOW8_3305; (t64905 + ({ double t64904 = (G.ROWS6_3302 - 1.0); (t64904 * G.RISE4_3303); })); });
(void)({ double t64906 = (oB_32785 + (num(s2_32780) * 0.12)); f3979(X_32781, Value(X_32781), oB_32785, Value(t64906), Value(0.0), Value((top2_32786 + 1.1)), f3976(G.CONC3_3308, 0.6), MISSING, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650); });
(void)f3979(X_32781, Value(X12_32784), oB_32785, Value(oB_32785), Value(top2_32786), Value((top2_32786 + 1.1)), f3976(({ Value t64908 = G.PANEL3_3315; element(t64908, double(i32((num(({ const Value t64907[] = {Value(8.0), n3_32779->v, add(s2_32780, Value(2.0))}; call(G.hash_29, undefined, t64907, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), 0.62), MISSING, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650);
(void)({ double t64909 = (o0_32782 - (num(s2_32780) * 0.1)); double t64910 = (o0_32782 - (num(s2_32780) * 0.1)); double t64911 = (G.LOW8_3305 + 0.5); double t64912 = (G.LOW8_3305 + 0.56); f3979(X_32781, Value(X12_32784), t64909, Value(t64910), Value(t64911), Value(t64912), G.STEEL6_3309, MISSING, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650); });
{ double q2_32791 = 0.0;
for (; (q2_32791 <= 5.0); (q2_32791 = (q2_32791 + 1.0))) {
(void)({ double t64916 = (X_32781 + (({ double t64914 = q2_32791; (t64914 * G.W2_3301); }) / 5.0)); double t64917 = ((X_32781 + (({ double t64915 = q2_32791; (t64915 * G.W2_3301); }) / 5.0)) + 0.07); double t64918 = (o0_32782 - (num(s2_32780) * 0.1)); double t64919 = (o0_32782 - (num(s2_32780) * 0.1)); double t64920 = (G.LOW8_3305 + 0.5); f3979(t64916, Value(t64917), t64918, Value(t64919), Value(0.0), Value(t64920), G.STEEL6_3309, MISSING, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650); });
} }
if ((kind3_32783 == 2.0)) {
{
double y_32792 = (top2_32786 + 3.3);
for (Walk t64921(listed({Value(0.0), Value(0.5), Value(1.0)})); t64921.next();) { Value q2_32794 = t64921.now();
(void)({ double t64922 = (X_32781 + (num(q2_32794) * (G.W2_3301 - 0.3))); double t64923 = ((X_32781 + (num(q2_32794) * (G.W2_3301 - 0.3))) + 0.3); double t64924 = (oB_32785 - (num(s2_32780) * 0.3)); f3981(t64922, Value(t64923), t64924, Value(oB_32785), top2_32786, y_32792, f3976(G.STEEL6_3309, 0.8), MISSING, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650); });
}
double e_32793 = (o0_32782 + (num(s2_32780) * 0.4));
(void)({ double t64925 = (oB_32785 + (num(s2_32780) * 0.4)); f3980(Value((X_32781 - 0.4)), Value((X12_32784 + 0.4)), e_32793, Value(t64925), y_32792, f3976(G.STEEL6_3309, 0.55), MISSING, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650); });
(void)({ const Value t64926 = L2_32647; ({ const Value t64927[] = {f3975(Value((X_32781 - 0.4)), Value(e_32793), Value(y_32792), out8_32648, cache2_32653, sc_32646, S03_32650), f3975(Value((X_32781 - 0.4)), Value((oB_32785 + (num(s2_32780) * 0.4))), Value(y_32792), out8_32648, cache2_32653, sc_32646, S03_32650), f3975(Value((X_32781 - 0.4)), Value((oB_32785 + (num(s2_32780) * 0.4))), Value((y_32792 + 0.3)), out8_32648, cache2_32653, sc_32646, S03_32650), f3975(Value((X_32781 - 0.4)), Value(e_32793), Value((y_32792 + 0.55)), out8_32648, cache2_32653, sc_32646, S03_32650), G.WHITE26_3314}; invoke(t64926, NM(1605), SITE(40377), t64927, uint32_t(5)); }); });
(void)f3979((X_32781 - 0.4), Value((X12_32784 + 0.4)), e_32793, Value(e_32793), Value(y_32792), Value((y_32792 + 0.55)), f3976(({ Value t64929 = G.PANEL3_3315; element(t64929, double(i32((num(({ const Value t64928[] = {Value(8.0), n3_32779->v, add(s2_32780, Value(2.0))}; call(G.hash_29, undefined, t64928, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), 0.9), MISSING, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650);
}
}
double full_32787 = (0.93 - (0.5 * Jpow(num(({ const Value t64930[] = {Value((std::fabs((X_32781 - (num(F6_32664) * 0.15))) / Jmax(250.0, num(F6_32664))))}; call(G.clamp_25, undefined, t64930, uint32_t(1)); })), 1.5)));
{ Box* r_32795 = box(Value(0.0));
for (bool t64931 = false;; t64931 = true) { if (t64931) { r_32795 = box(r_32795->v); (r_32795->v = Value((num(r_32795->v) + 1.0)));
 } if (!({ Value t64932 = r_32795->v; less(t64932, Value(G.ROWS6_3302), 0); })) break;
{ Box* i_32796 = box(Value(0.0));
for (bool t64933 = false;; t64933 = true) { if (t64933) { i_32796 = box(i_32796->v); (i_32796->v = Value((num(i_32796->v) + 1.0)));
 } if (!less(i_32796->v, Value(40.0), 0)) break;
{

if (less(f3983(1.0, n3_32779, s2_32780, r_32795, i_32796), Value((full_32787 * 0.86)), 1)) {
continue;
}
Value q2_32798 = ({ double t64939 = ((X_32781 + 0.5) + (({ Value t64935 = ({ Value t64934 = add(i_32796->v, Value(0.25)); add(t64934, Value((0.5 * num(f3983(2.0, n3_32779, s2_32780, r_32795, i_32796))))); }); (num(t64935) * (G.W2_3301 - 1.0)); }) / 40.0)); double t64940 = (o0_32782 + (num(s2_32780) * (({ Value t64936 = r_32795->v; (num(t64936) * G.DEEP2_3304); }) + 0.42))); f3975(Value(t64939), Value(t64940), Value(({ double t64938 = G.LOW8_3305; (t64938 + ({ Value t64937 = r_32795->v; (num(t64937) * G.RISE4_3303); })); })), out8_32648, cache2_32653, sc_32646, S03_32650); });
(void)({ const Value t64941 = seats2_32667; ({ const Value t64942[] = {listed({q2_32798, Value(double(i32(({ Value t64943 = f3983(3.0, n3_32779, s2_32780, r_32795, i_32796); (num(t64943) * G.FANS_3114); })) | i32(0.0))), f3983(4.0, n3_32779, s2_32780, r_32795, i_32796), f3983(5.0, n3_32779, s2_32780, r_32795, i_32796)})}; invoke(t64941, NM(5), SITE(40378), t64942, uint32_t(1)); }); });
}
} }
} }
}
}
} }
}
if (home2_32666) {
{ double n3_32800 = std::ceil(((a2_32651 - 1.5) / G.G11_3300));
for (; less(Value((({ double t64945 = n3_32800; (t64945 * G.G11_3300); }) + 1.5)), b_32652, 0); (n3_32800 = (n3_32800 + 1.0))) {
{
double X_32801 = (({ double t64946 = n3_32800; (t64946 * G.G11_3300); }) + 1.5);
if (((X_32801 < (-40.0)) || less(Value(X_32801), E2_32663, 1))) {
continue;
}
for (Walk t64947(listed({Value((-1.0)), Value(1.0)})); t64947.next();) { Value s2_32802 = t64947.now();
{
double o_32803 = ({ double t64948 = (less(s2_32802, Value(0.0), 0) ? G.EL_3294 : ER_32662); (t64948 + (num(s2_32802) * 1.5)); });
(void)f3981((X_32801 - 0.11), Value((X_32801 + 0.11)), (o_32803 - 0.11), Value((o_32803 + 0.11)), 0.0, 10.4, G.STEEL6_3309, MISSING, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650);
(void)({ double t64949 = (o_32803 - (num(s2_32802) * 0.55)); double t64950 = (o_32803 - (num(s2_32802) * 0.2)); f3981((X_32801 - 0.9), Value((X_32801 + 0.9)), t64949, Value(t64950), 10.2, 10.75, listed({Value(188.0), Value(192.0), Value(192.0)}), MISSING, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650); });
(void)({ const Value t64951 = get(out8_32648, NM(226), SITE(40379)); ({ const Value t64952[] = {made(SHAPE(583), {f3975(Value(X_32801), Value((o_32803 - (num(s2_32802) * 0.6))), Value(10.4), out8_32648, cache2_32653, sc_32646, S03_32650), Value(4.6), listed({Value(1.0), Value(0.95), Value(0.84)}), Value(0.85), add(Value((n3_32800 * 2.0)), s2_32802), f3975(Value(X_32801), Value((o_32803 - (num(s2_32802) * 4.4))), Value(0.05), out8_32648, cache2_32653, sc_32646, S03_32650)})}; invoke(t64951, NM(5), SITE(40380), t64952, uint32_t(1)); }); });
}
}
}
} }
}
if (f3977(Value(G.TREE2_3299), a2_32651, b_32652)) {
{
double o_32804 = G.MID2_3298;
(void)({ double t64953 = (G.TREE2_3299 - 0.06); double t64954 = (G.TREE2_3299 + 0.06); f3981(t64953, Value(t64954), (o_32804 - 0.06), Value((o_32804 + 0.06)), 0.0, 0.8, G.STEEL6_3309, MISSING, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650); });
(void)({ double t64955 = (G.TREE2_3299 - 0.35); double t64956 = (G.TREE2_3299 + 0.35); f3981(t64955, Value(t64956), (o_32804 - 0.3), Value((o_32804 + 0.3)), 0.0, 0.12, f3976(G.CONC3_3308, 0.8), MISSING, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650); });
(void)({ double t64957 = (G.TREE2_3299 - 0.1); double t64958 = (G.TREE2_3299 + 0.1); f3981(t64957, Value(t64958), (o_32804 - 0.29), Value((o_32804 + 0.29)), 0.72, 2.8, listed({Value(26.0), Value(30.0), Value(34.0)}), MISSING, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650); });
{ double i_32805 = 0.0;
for (; (i_32805 < 7.0); (i_32805 = (i_32805 + 1.0))) {
for (Walk t64960(listed({Value((-0.145)), Value(0.145)})); t64960.next();) { Value e_32806 = t64960.now();
(void)({ double t64962 = (G.TREE2_3299 - 0.115); Value t64963 = add(Value(o_32804), e_32806); Value t64964 = ({ const Value t64961[] = {Value(i_32805)}; call(G.ROW5_3295, undefined, t64961, uint32_t(1)); }); double t64965 = ((i_32805 < 2.0) ? 0.085 : 0.105); f3972(t64962, t64963, t64964, t64965, ((i_32805 < 2.0) ? listed({Value(70.0), Value(66.0), Value(52.0)}) : ((i_32805 < 5.0) ? listed({Value(84.0), Value(62.0), Value(24.0)}) : ((i_32805 == 5.0) ? listed({Value(24.0), Value(66.0), Value(44.0)}) : listed({Value(80.0), Value(28.0), Value(24.0)})))), L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650); });
}
} }
}
}
if (f3977(Value(0.0), a2_32651, b_32652)) {
for (Walk t64966(G.BOXES3_3293); t64966.next();) { Value o_32807 = t64966.now();
{
double m4_32808 = (G.FIRST3_3254 / 2.0);
(void)({ double t64967 = (num(o_32807) - 0.13); Value t64968 = add(o_32807, Value(0.13)); f3981((m4_32808 - 0.21), Value((m4_32808 + 0.21)), t64967, t64968, 0.0, 0.022, listed({Value(108.0), Value(114.0), Value(118.0)}), MISSING, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650); });
(void)({ double t64969 = (num(o_32807) - 0.07); Value t64970 = add(o_32807, Value(0.07)); f3981((m4_32808 - 0.16), Value((m4_32808 + 0.16)), t64969, t64970, 0.022, 0.05, listed({Value(70.0), Value(75.0), Value(80.0)}), MISSING, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650); });
}
}
}
if (f3977(Value(0.0), a2_32651, b_32652)) {
for (Walk t64971(listed({Value(0.0), Value(G.FIRST3_3254)})); t64971.next();) { Value X_32809 = t64971.now();
for (Walk t64972(G.BOXES3_3293); t64972.next();) { Value o_32810 = t64972.now();
{
(void)({ double t64973 = (num(X_32809) - 0.035); Value t64974 = add(X_32809, Value(0.035)); double t64975 = (num(o_32810) - 0.05); Value t64976 = add(o_32810, Value(0.05)); f3981(t64973, t64974, t64975, t64976, 0.05, 0.15, listed({Value(44.0), Value(48.0), Value(52.0)}), MISSING, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650); });
(void)({ double t64977 = (num(X_32809) - 0.036); double t64978 = (num(X_32809) - 0.036); double t64979 = (num(o_32810) - 0.05); Value t64980 = add(o_32810, Value(0.05)); f3979(t64977, Value(t64978), t64979, t64980, Value(0.15), Value(0.17), listed({Value(196.0), Value(64.0), Value(48.0)}), MISSING, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650); });
}
}
}
}
if (f3977(F6_32664, a2_32651, b_32652)) {
{
for (Walk t64981(listed({Value((G.EL_3294 - 0.9)), Value((ER_32662 + 0.9))})); t64981.next();) { Value o_32813 = t64981.now();
(void)({ double t64982 = (num(F6_32664) - 0.3); Value t64983 = add(F6_32664, Value(0.3)); double t64984 = (num(o_32813) - 0.3); Value t64985 = add(o_32813, Value(0.3)); f3981(t64982, t64983, t64984, t64985, 0.0, 7.5, f3976(G.STEEL6_3309, 0.9), MISSING, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650); });
}
double n3_32811 = 24.0; double w_32812 = (((ER_32662 - G.EL_3294) + 2.4) / n3_32811);
{ double i_32814 = 0.0;
for (; (i_32814 < n3_32811); (i_32814 = (i_32814 + 1.0))) {
{ double j_32815 = 0.0;
for (; (j_32815 < 3.0); (j_32815 = (j_32815 + 1.0))) {
(void)({ double t64991 = (num(F6_32664) - 0.31); double t64992 = (num(F6_32664) - 0.31); double t64993 = ({ double t64988 = (G.EL_3294 - 1.2); (t64988 + (i_32814 * w_32812)); }); double t64994 = ({ double t64989 = (G.EL_3294 - 1.2); (t64989 + ((i_32814 + 1.0) * w_32812)); }); double t64995 = (5.9 + (j_32815 * w_32812)); double t64996 = (5.9 + ((j_32815 + 1.0) * w_32812)); f3979(t64991, Value(t64992), t64993, Value(t64994), Value(t64995), Value(t64996), (truthy(double(i32(({ double t64990 = i_32814; (t64990 + j_32815); })) & i32(1.0))) ? G.WHITE26_3314 : listed({Value(30.0), Value(33.0), Value(36.0)})), MISSING, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650); });
} }
} }
(void)({ double t64997 = (num(F6_32664) - 0.31); Value t64998 = add(F6_32664, Value(0.31)); double t64999 = (G.EL_3294 - 1.2); f3980(Value(t64997), t64998, t64999, Value((ER_32662 + 1.2)), 5.9, G.DARK7_3312, MISSING, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650); });
{ double i_32816 = 0.0;
for (; (i_32816 < 4.0); (i_32816 = (i_32816 + 1.0))) {
(void)({ const Value t65001 = get(out8_32648, NM(226), SITE(40381)); ({ const Value t65002[] = {made(SHAPE(583), {({ double t65004 = (num(F6_32664) - 0.5); f3975(Value(t65004), Value(({ double t65003 = (G.EL_3294 + 1.3); (t65003 + (i_32816 * 2.6)); })), Value(5.8), out8_32648, cache2_32653, sc_32646, S03_32650); }), Value(2.4), listed({Value(1.0), Value(0.95), Value(0.86)}), Value(0.7), Value(3.0), ({ double t65006 = (num(F6_32664) - 1.0); f3975(Value(t65006), Value(({ double t65005 = (G.EL_3294 + 1.3); (t65005 + (i_32816 * 2.6)); })), Value(0.05), out8_32648, cache2_32653, sc_32646, S03_32650); })})}; invoke(t65001, NM(5), SITE(40382), t65002, uint32_t(1)); }); });
} }
}
}
if (truthy(lengthOf(seats2_32667, SITE(40383)))) {
{
Value B12_32817 = ({ const Value t65007[] = {Value(((num(lengthOf(seats2_32667, SITE(40384))) * 6.0) * 24.0))}; construct(global(NM(1705), SITE(40385)), t65007, uint32_t(1)); }); Value f3_32818 = ({ const Value t65008[] = {B12_32817}; construct(global(NM(490), SITE(40386)), t65008, uint32_t(1)); }); Value u_32819 = ({ const Value t65009[] = {B12_32817}; construct(global(NM(1118), SITE(40387)), t65009, uint32_t(1)); });
double n3_32820 = 0.0;
for (Walk t65010(seats2_32667); t65010.next();) { const Value t65011 = listOf(t65010.now()); Value q2_32821 = element(t65011, 0.0); Value kind3_32822 = element(t65011, 1.0); Value die2_32823 = element(t65011, 2.0); Value h4_32824 = element(t65011, 3.0);
for (Walk t65012(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t65012.next();) { const Value t65013 = listOf(t65012.now()); Value x_32825 = element(t65013, 0.0); Value y_32826 = element(t65013, 1.0);
{
double i_32827 = (n3_32820 * 6.0); double j_32828 = ((n3_32820 * 24.0) + 20.0);
(void)({ const Value t65014 = element(q2_32821, 0.0); put(f3_32818, Value(i_32827), t65014); t65014; });
(void)({ const Value t65015 = element(q2_32821, 1.0); put(f3_32818, Value((i_32827 + 1.0)), t65015); t65015; });
(void)({ const Value t65016 = element(q2_32821, 2.0); put(f3_32818, Value((i_32827 + 2.0)), t65016); t65016; });
(void)({ const Value t65017 = x_32825; put(f3_32818, Value((i_32827 + 3.0)), t65017); t65017; });
(void)({ const Value t65018 = y_32826; put(f3_32818, Value((i_32827 + 4.0)), t65018); t65018; });
(void)({ const Value t65019 = kind3_32822; put(u_32819, Value(j_32828), t65019); t65019; });
(void)({ const double t65020 = (num(die2_32823) * 255.0); put(u_32819, Value((j_32828 + 1.0)), Value(t65020)); t65020; });
(void)({ const double t65021 = (num(h4_32824) * 255.0); put(u_32819, Value((j_32828 + 2.0)), Value(t65021)); t65021; });
(void)({ const double t65022 = 255.0; put(u_32819, Value((j_32828 + 3.0)), Value(t65022)); t65022; });
(n3_32820 = (n3_32820 + 1.0));
}
}
}
(void)({ const Value t65026 = ({ const Value t65023 = get(sc_32646, NM(286), SITE(40388)); ({ const Value t65024[] = {TX(2413), ({ const Value t65025[] = {B12_32817}; construct(global(NM(1118), SITE(40389)), t65025, uint32_t(1)); })}; invoke(t65023, NM(1694), SITE(40390), t65024, uint32_t(2)); }); }); set(out8_32648, NM(1706), t65026, SITE(40391)); t65026; });
}
}
return undefined;
}
Value w3961(const Call& c) { (void)c;  return Value(f3961(c[0], c[1], c[2])); }
// quad2 103747
Value f3989(double X02_32861, double X12_32862, Value o0_32863, Value o1_32864, double y02_32865, double y12_32866, Value q2_32867, Value d0_32868, Value d1_32869, Value H6_32837, Value mid6_32846, double ca_32844, double sa_32845) { if (missing(d1_32869)) d1_32869 = d0_32868; 
return ({ const Value t65218 = H6_32837; ({ const Value t65219[] = {f3986(X02_32861, o0_32863, y02_32865, d0_32868, mid6_32846, ca_32844, sa_32845), f3986(X02_32861, o1_32864, y02_32865, d0_32868, mid6_32846, ca_32844, sa_32845), f3986(X12_32862, o1_32864, y12_32866, d1_32869, mid6_32846, ca_32844, sa_32845), f3986(X12_32862, o0_32863, y12_32866, d1_32869, mid6_32846, ca_32844, sa_32845), q2_32867, Value(3.0)}; invoke(t65218, NM(1605), SITE(40507), t65219, uint32_t(6)); }); });
}
// lines 103969
Value f4017(Value sc_33028, Value L2_33029, Value at14_33030, Value out8_33031) { Globals& G = *now_; 
Value w_33032 = get(sc_33028, NM(30), SITE(40714)); Value land_33033 = get(sc_33028, NM(63), SITE(40715)); Value V3_33034 = Value(array()); Value S03_33035 = get(out8_33031, NM(64), SITE(40716)); Value S110_33036 = add(S03_33035, get(out8_33031, NM(11), SITE(40717)));
if (truthy(({ const Value t65498 = get(land_33033, NM(827), SITE(40718)); truthy(t65498) ? t65498 : get(get(w_33032, NM(63), SITE(40719)), NM(827), SITE(40720)); }))) {
return undefined;
}
for (Walk t65499(listed({Value(true), Value(false)})); t65499.next();) { Value pole2_33037 = t65499.now();
{
double gap3_33038 = (truthy(pole2_33037) ? 46.0 : 300.0); double z_33039 = (truthy(pole2_33037) ? 59.0 : 150.0);
{ double i_33048 = (std::floor((num(S03_33035) / gap3_33038)) - 1.0);
for (; less(Value((i_33048 * gap3_33038)), S110_33036, 0); (i_33048 = (i_33048 + 1.0))) {
{
Value a2_33049 = f4018(i_33048, w_33032, gap3_33038, pole2_33037, sc_33028, land_33033, z_33039, out8_33031);
if (((!truthy(a2_33049) || less(get(a2_33049, NM(90), SITE(40721)), S03_33035, 0)) || less(get(a2_33049, NM(90), SITE(40722)), S110_33036, 3))) {
continue;
}
Value b_33050 = f4018((i_33048 + 1.0), w_33032, gap3_33038, pole2_33037, sc_33028, land_33033, z_33039, out8_33031);
if ((!truthy(b_33050) && !truthy(f4018((i_33048 - 1.0), w_33032, gap3_33038, pole2_33037, sc_33028, land_33033, z_33039, out8_33031)))) {
continue;
}
Value P14_33051 = ({ Obj* t65501 = object(2); copyInto(t65501, get(a2_33049, NM(584), SITE(40723))); t65501->put(NM(186), get(a2_33049, NM(167), SITE(40724))); Value{t65501}; });
if (truthy(pole2_33037)) {
{
Value col_33052 = ({ const Value t65502 = sc_33028; ({ const Value t65503[] = {G.WOOD5_3321, Value(0.3)}; invoke(t65502, NM(253), SITE(40725), t65503, uint32_t(2)); }); }); double T4_33053 = 8.5;
(void)({ const Value t65504 = sc_33028; ({ const Value t65505[] = {L2_33029, P14_33051, at14_33030, get(a2_33049, NM(94), SITE(40726)), Value(0.26), Value(T4_33053), Value(0.26), col_33052}; invoke(t65504, NM(861), SITE(40727), t65505, uint32_t(8)); }); });
(void)({ const Value t65506 = sc_33028; ({ const Value t65507[] = {L2_33029, P14_33051, at14_33030, get(a2_33049, NM(94), SITE(40728)), Value(1.9), Value(0.12), Value(0.12), col_33052, Value((T4_33053 * 0.93))}; invoke(t65506, NM(861), SITE(40729), t65507, uint32_t(9)); }); });
if (truthy(b_33050)) {
for (Walk t65508(listed({listed({Value((-0.85)), Value(0.945)}), listed({Value(0.85), Value(0.945)}), listed({Value(0.0), Value(0.88)})})); t65508.next();) { const Value t65509 = listOf(t65508.now()); Value v_33054 = element(t65509, 0.0); Value y_33055 = element(t65509, 1.0);
(void)({ Value t65514 = ({ const Value t65510[] = {sc_33028, out8_33031, get(a2_33049, NM(90), SITE(40730)), add(get(a2_33049, NM(94), SITE(40731)), v_33054), ({ Value t65511 = get(a2_33049, NM(167), SITE(40732)); add(t65511, Value((T4_33053 * num(y_33055)))); })}; call(G.place4_3328, undefined, t65510, uint32_t(5)); }); f4014(V3_33034, t65514, ({ const Value t65512[] = {sc_33028, out8_33031, get(b_33050, NM(90), SITE(40733)), add(get(b_33050, NM(94), SITE(40734)), v_33054), ({ Value t65513 = get(b_33050, NM(167), SITE(40735)); add(t65513, Value((T4_33053 * num(y_33055)))); })}; call(G.place4_3328, undefined, t65512, uint32_t(5)); }), Value(0.5), 5.0); });
}
}
}
} else {
{
double f3_33056 = (num(get(a2_33049, NM(167), SITE(40736))) - 1.0); Value e_33057 = listed({({ Value t65517 = get(P14_33051, NM(0), SITE(40737)); add(t65517, Value(({ Value t65516 = get(P14_33051, NM(110), SITE(40738)); (num(t65516) * num(({ const Value t65515[] = {get(a2_33049, NM(584), SITE(40739)), get(a2_33049, NM(94), SITE(40740))}; call(G.bow2_3027, undefined, t65515, uint32_t(2)); }))); }))); }), Value((f3_33056 - num(get(out8_33031, NM(33), SITE(40741))))), ({ Value t65520 = get(P14_33051, NM(88), SITE(40742)); add(t65520, Value(({ Value t65519 = get(P14_33051, NM(97), SITE(40743)); (num(t65519) * num(({ const Value t65518[] = {get(a2_33049, NM(584), SITE(40744)), get(a2_33049, NM(94), SITE(40745))}; call(G.bow2_3027, undefined, t65518, uint32_t(2)); }))); }))); })}); double T4_33058 = 46.0;
for (Walk t65521(listed({listed({get(P14_33051, NM(110), SITE(40746)), get(P14_33051, NM(97), SITE(40747))}), listed({get(P14_33051, NM(97), SITE(40748)), Value((-num(get(P14_33051, NM(110), SITE(40749)))))})})); t65521.next();) { const Value t65522 = listOf(t65521.now()); Value dx_33059 = element(t65522, 0.0); Value dz_33060 = element(t65522, 1.0);
{
double r_33061 = 8.6;
(void)({ const Value t65523[] = {V3_33034, f4019((-1.0), 0.0, e_33057, dx_33059, r_33061, dz_33060), f4019(1.0, 0.0, e_33057, dx_33059, r_33061, dz_33060), f4019(1.0, T4_33058, e_33057, dx_33059, r_33061, dz_33060), f4019((-1.0), T4_33058, e_33057, dx_33059, r_33061, dz_33060), element(G.PYLON_3325, 0.0), Value(0.0), element(G.PYLON_3325, 1.0), Value(1.0)}; call(G.quad_3327, undefined, t65523, uint32_t(9)); });
}
}
if (truthy(b_33050)) {
for (Walk t65524(listed({listed({Value((-6.0)), Value(27.0)}), listed({Value(6.0), Value(27.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value(8.0), Value(33.0)}), listed({Value((-5.0)), Value(39.0)}), listed({Value(5.0), Value(39.0)}), listed({Value(0.0), Value(44.0)})})); t65524.next();) { const Value t65525 = listOf(t65524.now()); Value v_33065 = element(t65525, 0.0); Value y_33066 = element(t65525, 1.0);
(void)({ Value t65528 = ({ const Value t65526[] = {sc_33028, out8_33031, get(a2_33049, NM(90), SITE(40750)), add(get(a2_33049, NM(94), SITE(40751)), v_33065), add(get(a2_33049, NM(167), SITE(40752)), y_33066)}; call(G.place4_3328, undefined, t65526, uint32_t(5)); }); f4014(V3_33034, t65528, ({ const Value t65527[] = {sc_33028, out8_33031, get(b_33050, NM(90), SITE(40753)), add(get(b_33050, NM(94), SITE(40754)), v_33065), add(get(b_33050, NM(167), SITE(40755)), y_33066)}; call(G.place4_3328, undefined, t65527, uint32_t(5)); }), Value(7.5), 10.0); });
}
}
}
}
}
} }
}
}
(void)({ const Value t65529[] = {sc_33028, out8_33031, V3_33034}; call(G.hang_3326, undefined, t65529, uint32_t(3)); });
return undefined;
}
// freight 109594
Value f4336(Value P14_34765, Value k_34766, double x_34767, double y_34768, double m3_34769, Value col_34770, bool front6_34771) { Globals& G = *now_; 
Value c2_34772 = get(P14_34765, NM(110), SITE(42169)); Value o_34773 = get(P14_34765, NM(94), SITE(42170)); Value b_34774 = get(P14_34765, NM(117), SITE(42171));
(void)({ const Value t68234 = c2_34772; invoke(t68234, NM(54), SITE(42172), nullptr, uint32_t(0)); });
(void)({ const Value t68235 = c2_34772; ({ const Value t68236[] = {Value(x_34767), Value(y_34768)}; invoke(t68235, NM(165), SITE(42173), t68236, uint32_t(2)); }); });
(void)({ const Value t68237 = c2_34772; ({ const Value t68238[] = {Value(m3_34769), Value(m3_34769)}; invoke(t68237, NM(137), SITE(42174), t68238, uint32_t(2)); }); });
(void)({ const Value t68239 = made(SHAPE(638), {Value(true)}); set(P14_34765, NM(94), t68239, SITE(42175)); t68239; });
(void)({ const Value t68249 = ({ Obj* t68240 = object(6); copyInto(t68240, b_34774); t68240->put(NM(32), col_34770); t68240->put(NM(109), ({ const Value t68241 = col_34770; ({ const Value t68242[] = {Value(function(w4337, "", 1, {}, 2))}; invoke(t68241, NM(41), SITE(42176), t68242, uint32_t(1)); }); })); t68240->put(NM(189), ({ const Value t68243 = col_34770; ({ const Value t68244[] = {Value(function(w4338, "", 1, {}, 2))}; invoke(t68243, NM(41), SITE(42177), t68244, uint32_t(1)); }); })); t68240->put(NM(241), ({ const Value t68245 = col_34770; ({ const Value t68246[] = {Value(function(w4339, "", 1, {}, 2))}; invoke(t68245, NM(41), SITE(42178), t68246, uint32_t(1)); }); })); t68240->put(NM(205), ({ const Value t68247 = col_34770; ({ const Value t68248[] = {Value(function(w4340, "", 1, {}, 2))}; invoke(t68247, NM(41), SITE(42179), t68248, uint32_t(1)); }); })); Value{t68240}; }); set(P14_34765, NM(117), t68249, SITE(42180)); t68249; });
(void)({ const Value t68250 = element(G.KINDS7_3439, k_34766); const Value t68251 = element(t68250, (front6_34771 ? TX(654) : TX(2451))); ({ const Value t68252[] = {P14_34765}; call(t68251, t68250, t68252, uint32_t(1)); }); });
(void)({ const Value t68253 = o_34773; set(P14_34765, NM(94), t68253, SITE(42181)); t68253; });
(void)({ const Value t68254 = b_34774; set(P14_34765, NM(117), t68254, SITE(42182)); t68254; });
(void)({ const Value t68255 = c2_34772; invoke(t68255, NM(61), SITE(42183), nullptr, uint32_t(0)); });
return undefined;
}
// function 110939
Value w4353(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_34870 = c.fn->held_()[0];   
{ double i_34872 = (-3.0);
for (; (i_34872 < 6.0); (i_34872 = (i_34872 + 1.0))) {
(void)({ const Value t68587 = P14_34870; ({ const Value t68588[] = {({ const Value t68589[] = {listed({Value((-22.0)), Value((88.0 + (i_34872 * 15.0)))}), listed({Value(22.0), Value((112.0 + (i_34872 * 15.0)))}), listed({Value(22.0), Value((119.0 + (i_34872 * 15.0)))}), listed({Value((-22.0)), Value((95.0 + (i_34872 * 15.0)))})}; call(G.pp_3412, undefined, t68589, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t68587, NM(166), SITE(42313), t68588, uint32_t(2)); }); });
} }
return undefined;
}
// tone3 134308
Value f4448(double v_35525, Value light4_35511, Value c2_35519) { 
return ({ const Value t69817 = light4_35511; ({ const Value t69818[] = {({ const Value t69819 = c2_35519; ({ const Value t69820[] = {Value(function(w4449, "", 1, {Value(v_35525)}, 2))}; invoke(t69819, NM(41), SITE(43008), t69820, uint32_t(1)); }); })}; invoke(t69817, NM(237), SITE(43009), t69818, uint32_t(1)); }); });
}
// untilStop 135735
Value f4490(Value ghost2_35736, Value finish2_35737, Value end_35738) { 
Value n3_35739 = ({ const Value t70240 = ghost2_35736; ({ const Value t70241[] = {Value(function(w4491, "", 1, {finish2_35737}, 2))}; invoke(t70240, NM(480), SITE(43225), t70241, uint32_t(1)); }); });
if (less(n3_35739, Value(0.0), 0)) {
(void)(n3_35739 = Value((num(lengthOf(ghost2_35736, SITE(43226))) - 1.0)));
}
Value pos_35740 = ({ const Value t70242 = ghost2_35736; ({ const Value t70243[] = {Value(0.0), add(n3_35739, Value(1.0))}; invoke(t70242, NM(197), SITE(43227), t70243, uint32_t(2)); }); });
Value p_35741 = element(pos_35740, n3_35739); double v_35742 = (({ Value t70244 = element(pos_35740, n3_35739); (num(t70244) - num(element(pos_35740, Jmax(0.0, (num(n3_35739) - 1.0))))); }) * 10.0);
double dec_35743 = Jmax(6.9, ({ double t70247 = ({ double t70245 = v_35742; (t70245 * v_35742); }); (t70247 / (2.0 * Jmax(5.0, ({ double t70246 = (num(end_35738) - 12.0); (t70246 - num(p_35741)); })))); }));
while (((v_35742 > 0.0) && less(lengthOf(pos_35740, SITE(43228)), Value(2400.0), 0))) {
{
(void)(v_35742 = Jmax(0.0, (v_35742 - (dec_35743 * 0.1))));
(void)(p_35741 = ({ Value t70248 = p_35741; add(t70248, Value((v_35742 * 0.1))); }));
(void)({ const Value t70249 = pos_35740; ({ const Value t70250[] = {p_35741}; invoke(t70249, NM(5), SITE(43229), t70250, uint32_t(1)); }); });
}
}
return pos_35740;
}
// function 139111
Value w4501(const Call& c) { (void)c;   Box* n3_35802 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g2_35805 = c[0]; 
return Value((((((num(n3_35802->v) - num(g2_35805)) == 0.0) || ((num(n3_35802->v) - num(g2_35805)) == 3.0)) || ((num(n3_35802->v) - num(g2_35805)) == 4.0)) || ((num(n3_35802->v) - num(g2_35805)) > 5.0)));
}
// function 143386
Value w4531(const Call& c) { (void)c;     Value id_36043 = c[0]; 
return Value((!equal(id_36043, TX(2587)) && !equal(id_36043, TX(2594))));
}
// shelf 143348
Value f4573(Value s2_36173) { 
return ({ const Value t71063 = ({ Value t71061; t71061 = ({ const Value t71062 = get(s2_36173, NM(1066), SITE(44049)); if (t71062.none()) goto L71060; get(t71062, NM(1897), SITE(44050)); }); L71060: t71061; }); truthy(t71063) ? t71063 : Value(array()); });
}
// function 143731
Value w4639(const Call& c) { (void)c;   Box* GEAR2_35933 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_36327 = c[0]; 
return ({ const Value t71497 = get(element(GEAR2_35933->v, k_36327), NM(18), SITE(44431)); invoke(t71497, NM(1908), SITE(44432), nullptr, uint32_t(0)); });
}
// function 145797
Value w4771(const Call& c) { (void)c;   const Value q2_36759 = c.fn->held_()[0];  Value i_36781 = c[0]; 
return Value((!equal(get(q2_36759, NM(1995), SITE(45825)), TX(3098)) || !equal(i_36781, Value(19.0))));
}
// function 146453
Value w4830(const Call& c) { (void)c;     Value x_37019 = c[0]; Value y_37020 = c[1]; 
return Value(({ double t74188 = f4664(y_37020); (t74188 - f4664(x_37019)); }));
}
// function 146636
Value w4877(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_37110 = c.fn->held_()[0];  Value c2_37115 = c[0]; 
return (truthy(get(c2_37115, NM(902), SITE(47335))) ? ({ const Value t74512[] = {s2_37110, c2_37115}; call(G.guard_4552, undefined, t74512, uint32_t(2)); }) : c2_37115);
}
// function 147615
Value w4938(const Call& c) { (void)c;   const Value s2_37276 = c.fn->held_()[0];  Value p2_37352 = c[0]; 
return ({ const Value t75059 = p2_37352; ({ const Value t75060[] = {Value(0.04), Value(0.0), Value(function(w4939, "", 1, {s2_37276}, 2))}; invoke(t75059, NM(410), SITE(47647), t75060, uint32_t(3)); }); });
}
// at 148461
Value w4984(const Call& c) { Globals& G = *now_; (void)c;   const double y02_37550 = num(c.fn->held_()[0]); const double y12_37551 = num(c.fn->held_()[1]); const Value c2_37544 = c.fn->held_()[2]; const Value x_37552 = c.fn->held_()[3]; const double d_37549 = num(c.fn->held_()[4]); const Value X_37548 = c.fn->held_()[5]; const Value up6_37547 = c.fn->held_()[6]; const Value G15_37546 = c.fn->held_()[7]; const bool clu_37553 = truthy(c.fn->held_()[8]);  Value t_37555 = c[0]; 
double v_37556 = ({ Value t75476 = ({ const Value t75472[] = {t_37555, Value(0.85), Value(1.9)}; call(G.S16_4620, undefined, t75472, uint32_t(3)); }); (num(t75476) * ({ double t75475 = (1.0 - (0.5 * num(({ const Value t75473[] = {t_37555, Value(3.34), Value(3.66)}; call(G.S16_4620, undefined, t75473, uint32_t(3)); })))); (t75475 - (0.5 * num(({ const Value t75474[] = {t_37555, Value(3.78), Value(4.12)}; call(G.S16_4620, undefined, t75474, uint32_t(3)); })))); })); }); Value y_37557 = ({ const Value t75477[] = {Value(y02_37550), Value(y12_37551), Value(v_37556)}; call(G.mix21_4617, undefined, t75477, uint32_t(3)); }); Value show3_37558 = ({ const Value t75478[] = {t_37555, Value(1.95), Value(3.25)}; call(G.on3_4621, undefined, t75478, uint32_t(3)); }); Value m3_37559 = ({ const Value t75479[] = {t_37555, get(c2_37544, NM(889), SITE(47952)), x_37552, Value(d_37549), made(SHAPE(98), {((less(t_37555, Value(0.85), 0) || less(t_37555, Value(4.2), 1)) ? TX(3677) : ({ 0.0; undefined; }))})}; call(G.lies2_4627, undefined, t75479, uint32_t(5)); }); Value hx7_37560 = add(X_37548, Value((d_37549 * 0.2))); double hy2_37561 = 0.5;
if (truthy(show3_37558)) {
(void)({ const Value t75480[] = {m3_37559, Value((num(x_37552) - (d_37549 * 0.5))), Value((G.LIE_4622 + 0.34)), Value(1.0)}; call(G.reach5_4623, undefined, t75480, uint32_t(4)); });
} else {
if ((less(t_37555, Value(0.85), 0) || less(t_37555, Value(4.2), 1))) {
(void)({ const Value t75481[] = {m3_37559, add(X_37548, Value((d_37549 * 0.12))), Value(((y02_37550 + 0.06) + (0.03 * num(({ const Value t75482[] = {t_37555, Value((less(t_37555, Value(1.0), 0) ? 0.02 : 4.22))}; call(G.swing2_4608, undefined, t75482, uint32_t(2)); })))))}; call(G.reach5_4623, undefined, t75481, uint32_t(3)); });
} else {
(void)({ const Value t75483[] = {m3_37559, add(X_37548, Value((d_37549 * 0.22))), Value(({ Value t75484 = add(y_37557, Value(0.2)); Jmin(num(t75484), (G.LIE_4622 + 0.42)); })), Value(1.0)}; call(G.reach5_4623, undefined, t75483, uint32_t(4)); });
}
}
return made(SHAPE(806), {made(SHAPE(241), {up6_37547}), listed({m3_37559}), listed({({ const Value t75485[] = {x_37552, Value(d_37549)}; call(G.board7_4624, undefined, t75485, uint32_t(2)); })}), listed({Value(function(w4985, "", 1, {X_37548, y_37557, Value(v_37556), Value(d_37549), G15_37546, show3_37558, x_37552, Value(clu_37553), t_37555}, 2))})});
}
// function 148467
Value w4986(const Call& c) { Globals& G = *now_; (void)c;   const Value y_37557 = c.fn->held_()[0]; const double v_37556 = num(c.fn->held_()[1]);  Value p2_37563 = c[0]; 
(void)({ const Value t75492 = p2_37563; ({ const Value t75493[] = {Value(0.0), Value(0.45), Value(0.5)}; invoke(t75492, NM(289), SITE(47957), t75493, uint32_t(3)); }); });
(void)({ const Value t75494[] = {p2_37563, Value(Jmax(0.14, (num(y_37557) - 0.035))), Value((0.4 + (0.4 * v_37556)))}; call(G.jack_1349, undefined, t75494, uint32_t(3)); });
(void)({ const Value t75495[] = {p2_37563, Value(Jmax(0.14, (num(y_37557) - 0.035)))}; call(G.wood3_4626, undefined, t75495, uint32_t(2)); });
return undefined;
}
// function 148472
Value w4987(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_37546 = c.fn->held_()[0]; const double v_37556 = num(c.fn->held_()[1]);  Value p2_37564 = c[0]; 
return ({ const Value t75496[] = {p2_37564, made(SHAPE(807), {get(G15_37546, NM(98), SITE(47958)), Value((v_37556 > 0.5))})}; call(G.gearbox_1356, undefined, t75496, uint32_t(2)); });
}
// at 148523
Value w5002(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_37599 = c.fn->held_()[0]; const double x_37605 = num(c.fn->held_()[1]); const double d_37604 = num(c.fn->held_()[2]); const double y02_37603 = num(c.fn->held_()[3]); const double X_37602 = num(c.fn->held_()[4]); const Value HITS_37607 = c.fn->held_()[5]; const Value up6_37601 = c.fn->held_()[6]; const double fl_37606 = num(c.fn->held_()[7]);  Value t_37608 = c[0]; 
Value f3_37609 = ({ const Value t75565[] = {Value(((num(t_37608) - 0.75) / 0.33))}; call(G.clamp34_4618, undefined, t75565, uint32_t(1)); }); Value u_37610 = ({ const Value t75566[] = {t_37608, Value(1.9), Value(2.8)}; call(G.S16_4620, undefined, t75566, uint32_t(3)); }); Value m3_37611 = ({ const Value t75567[] = {t_37608, get(c2_37599, NM(889), SITE(48000)), Value(x_37605), Value(d_37604), made(SHAPE(98), {(less(t_37608, Value(0.75), 0) ? TX(3683) : (less(t_37608, Value(2.9), 1) ? TX(3677) : ({ 0.0; undefined; })))})}; call(G.lies2_4627, undefined, t75567, uint32_t(5)); }); Value y_37612 = (less(t_37608, Value(1.7), 0) ? ({ const Value t75568[] = {Value(y02_37603), Value(0.02), Value((num(f3_37609) * num(f3_37609)))}; call(G.mix21_4617, undefined, t75568, uint32_t(3)); }) : ({ const Value t75569[] = {Value(0.1), Value(y02_37603), u_37610}; call(G.mix21_4617, undefined, t75569, uint32_t(3)); }));
if (less(t_37608, Value(0.75), 0)) {
(void)({ const Value t75570[] = {m3_37611, Value((X_37602 + 0.3)), Value(((y02_37603 - 0.04) - num(({ const Value t75571[] = {t_37608, HITS_37607, Value(0.14)}; call(G.blow2_4612, undefined, t75571, uint32_t(3)); }))))}; call(G.reach5_4623, undefined, t75570, uint32_t(3)); });
} else {
if (less(t_37608, Value(2.9), 1)) {
(void)({ const Value t75572[] = {m3_37611, Value((X_37602 + 0.3)), Value(((y02_37603 + 0.04) + (0.03 * num(({ const Value t75573[] = {t_37608, Value(2.95)}; call(G.swing2_4608, undefined, t75573, uint32_t(2)); })))))}; call(G.reach5_4623, undefined, t75572, uint32_t(3)); });
} else {
if (less(t_37608, Value(1.7), 0)) {
(void)({ const Value t75574[] = {m3_37611, Value((X_37602 + 0.36)), Value(0.34)}; call(G.reach5_4623, undefined, t75574, uint32_t(3)); });
} else {
(void)({ const Value t75575[] = {m3_37611, Value((X_37602 + 0.34)), add(y_37612, Value(0.08)), Value(1.0)}; call(G.reach5_4623, undefined, t75575, uint32_t(4)); });
}
}
}
return made(SHAPE(806), {made(SHAPE(241), {up6_37601}), listed({m3_37611}), listed({({ const Value t75576[] = {Value(x_37605), Value(d_37604)}; call(G.board7_4624, undefined, t75576, uint32_t(2)); })}), listed({Value(function(w5003, "", 1, {Value(X_37602), Value(fl_37606), t_37608, y_37612, f3_37609, HITS_37607}, 2))})});
}
// function 148805
Value w5022(const Call& c) { (void)c;   const Value w_37680 = c.fn->held_()[0]; const Value k_37677 = c.fn->held_()[1]; const double top2_37685 = num(c.fn->held_()[2]); const Value X_37678 = c.fn->held_()[3]; const Value P14_37675 = c.fn->held_()[4];  Value p2_37698 = c[0]; 
double L2_37699 = (num(w_37680) / num(k_37677)); double up6_37700 = (top2_37685 / num(k_37677));
{ double a2_37701 = (Jmod((num(({ const Value t75776[] = {get(P14_37675, NM(110), SITE(48108))}; call(X_37678, undefined, t75776, uint32_t(1)); })) / num(k_37677)), 1.5) - 1.5);
for (; (a2_37701 < L2_37699); (void)(a2_37701 = (a2_37701 + 1.5))) {
{
(void)({ const Value t75777 = p2_37698; ({ const Value t75778[] = {Value(a2_37701), Value(0.0), Value(0.12), Value(up6_37700), TX(3714), Value(0.0)}; invoke(t75777, NM(108), SITE(48109), t75778, uint32_t(6)); }); });
if ((up6_37700 > 0.5)) {
(void)({ const Value t75779 = p2_37698; ({ const Value t75780[] = {listed({listed({Value((a2_37701 + 0.06)), Value(0.0)}), listed({Value((a2_37701 + 0.8)), Value(Jmin(up6_37700, 0.8))}), listed({Value((a2_37701 + 1.56)), Value(0.0)})}), TX(3715), Value(0.06)}; invoke(t75779, NM(168), SITE(48110), t75780, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// at 149435
Value w5091(const Call& c) { Globals& G = *now_; (void)c;   const double y02_37902 = num(c.fn->held_()[0]); const Value clear2_37903 = c.fn->held_()[1]; const Value far6_37904 = c.fn->held_()[2]; const Value d_37901 = c.fn->held_()[3]; const Value mx_37905 = c.fn->held_()[4]; const Value G15_37896 = c.fn->held_()[5]; const Value i1_37897 = c.fn->held_()[6]; const Value i2_37898 = c.fn->held_()[7]; const Value H1_37899 = c.fn->held_()[8]; const Value H22_37900 = c.fn->held_()[9];  Value t_37909 = c[0]; 
bool old3_37910 = less(t_37909, Value(3.75), 0); Value y_37911 = (old3_37910 ? ({ const Value t76265[] = {Value(y02_37902), clear2_37903, ({ const Value t76266[] = {t_37909, Value(0.3), Value(2.1)}; call(G.S17_4636, undefined, t76266, uint32_t(3)); })}; call(G.mix22_4632, undefined, t76265, uint32_t(3)); }) : ({ const Value t76267[] = {clear2_37903, Value(y02_37902), ({ const Value t76268[] = {t_37909, Value(5.4), Value(7.0)}; call(G.S17_4636, undefined, t76268, uint32_t(3)); })}; call(G.mix22_4632, undefined, t76267, uint32_t(3)); })); double dx_37912 = (old3_37910 ? (1.5 * num(({ const Value t76269[] = {t_37909, Value(2.3), Value(3.7)}; call(G.S17_4636, undefined, t76269, uint32_t(3)); }))) : (less(t_37909, Value(5.4), 0) ? (1.5 * (1.0 - num(({ const Value t76270[] = {t_37909, Value(3.8), Value(5.3)}; call(G.S17_4636, undefined, t76270, uint32_t(3)); })))) : (1.2 * num(({ const Value t76271[] = {t_37909, Value(7.5), Value(8.6)}; call(G.S17_4636, undefined, t76271, uint32_t(3)); }))))); Value pull2_37913 = ({ const Value t76274 = ({ const Value t76272[] = {t_37909, Value(0.3), Value(2.1)}; call(G.on4_4637, undefined, t76272, uint32_t(3)); }); truthy(t76274) ? t76274 : ({ const Value t76273[] = {t_37909, Value(5.4), Value(7.0)}; call(G.on4_4637, undefined, t76273, uint32_t(3)); }); }); Value a2_37914 = add(far6_37904, Value((num(d_37901) * 0.07))); Value turn4_37915 = ({ const Value t76275[] = {t_37909, Value(9.7), Value(10.6)}; call(G.on4_4637, undefined, t76275, uint32_t(3)); }); bool run9_37916 = less(t_37909, Value(10.6), 1);
Value m3_37917 = undefined;
if (less(t_37909, Value(8.7), 0)) {
{
(void)(m3_37917 = made(SHAPE(812), {TX(2731), add(mx_37905, Value((truthy(pull2_37913) ? 0.0 : ({ double t76277 = (num(d_37901) * 0.2); (t76277 * num(({ const Value t76276[] = {Value(dx_37912), Value(0.0), Value(1.0)}; call(G.S17_4636, undefined, t76276, uint32_t(3)); }))); })))), Value((-num(d_37901))), t_37909, TX(3827)}));
if (truthy(pull2_37913)) {
(void)({ const Value t76278[] = {m3_37917, a2_37914, t_37909}; call(G.haul2_4689, undefined, t76278, uint32_t(3)); });
}
}
} else {
(void)(m3_37917 = ({ Value t76279 = listed({listed({Value(8.7), add(far6_37904, Value((num(d_37901) * 0.55))), TX(3827)}), listed({Value(9.0), add(far6_37904, Value((num(d_37901) * 0.55))), TX(652), made(SHAPE(828), {Value(1.0)})}), listed({Value(9.7), add(far6_37904, Value((num(d_37901) * 1.3))), TX(652)}), listed({Value(10.7), add(far6_37904, Value((num(d_37901) * 1.3))), TX(652)}), listed({Value(11.4), add(far6_37904, Value((num(d_37901) * 1.3))), TX(964)})}); f4980(t_37909, TX(2731), t76279, made(SHAPE(177), {Value((-num(d_37901)))})); }));
}
double gx_37918 = ({ Value t76280 = get(G15_37896, NM(110), SITE(48366)); (num(t76280) - (num(d_37901) * 0.9)); }); Value g_37919 = ({ Value t76281 = (less(t_37909, Value(7.1), 0) ? listed({listed({Value(0.0), Value(gx_37918), TX(931)})}) : listed({listed({Value(7.1), Value(gx_37918), TX(931)}), listed({Value(8.9), Value(gx_37918), TX(51), Value(object())}), listed({Value(9.6), Value((gx_37918 - (num(d_37901) * 0.6))), TX(652)}), listed({Value(11.3), Value((gx_37918 - (num(d_37901) * 0.6))), TX(964)})})); f4980(t_37909, TX(3092), t76281, made(SHAPE(829), {d_37901, Value(1.0)})); });
return made(SHAPE(830), {made(SHAPE(831), {Value(less(t_37909, Value(8.7), 0)), Value(less(t_37909, Value(7.2), 0)), Value((truthy(turn4_37915) ? (std::sin((num(t_37909) * 24.0)) * 0.018) : (run9_37916 ? ({ double t76282 = (std::sin((num(t_37909) * 61.0)) * 0.012); (t76282 * (1.0 + (2.0 * std::exp(((-(num(t_37909) - 10.6)) * 1.2))))); }) : 0.0))), Value(run9_37916)}), Value(less(t_37909, Value(8.7), 0)), listed({m3_37917, g_37919}), (less(t_37909, Value(8.7), 0) ? listed({({ const Value t76283[] = {G15_37896, (old3_37910 ? i1_37897 : (less(t_37909, Value(7.2), 0) ? i2_37898 : ({ 0.0; undefined; }))), y_37911, ({ Value t76284 = get(G15_37896, NM(1842), SITE(48367)); add(t76284, Value((num(d_37901) * dx_37912))); }), (old3_37910 ? H1_37899 : H22_37900), t_37909, Value((truthy(pull2_37913) ? 1.0 : 0.0)), made(SHAPE(832), {Value((0.03 * std::sin((num(t_37909) * 4.0)))), Value((old3_37910 && equal(i1_37897, ({ const Value t76285[] = {get(G15_37896, NM(92), SITE(48368))}; call(G.bodyOf_160, undefined, t76285, uint32_t(1)); }))))}), d_37901}; call(G.slung_4688, undefined, t76283, uint32_t(9)); })}) : Value(array())), (truthy(pull2_37913) ? listed({({ const Value t76286[] = {({ Value t76287 = get(G15_37896, NM(1842), SITE(48369)); add(t76287, Value((num(d_37901) * 0.1))); }), a2_37914, t_37909}; call(G.handchain_4691, undefined, t76286, uint32_t(3)); })}) : Value(array())), (run9_37916 ? made(SHAPE(732), {Value((num(t_37909) - 10.6))}) : null)});
}
// function 151854
Value w5270(const Call& c) { (void)c;   const Value p2_38444 = c.fn->held_()[0];  Value s2_38445 = c[0]; Value n3_38446 = c[1]; 
return ({ const Value t78069 = p2_38444; ({ const Value t78070[] = {s2_38445, Value(0.0), Value((0.2 - (num(n3_38446) * 0.045))), Value(0.036), TX(4141)}; invoke(t78069, NM(104), SITE(49304), t78070, uint32_t(5)); }); });
}
// fx 151927
Value w5279(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_38481 = truthy(c.fn->held_()[0]); const Value G15_38472 = c.fn->held_()[1]; const Value d_38470 = c.fn->held_()[2]; const Value t_38480 = c.fn->held_()[3]; const double t1_38475 = num(c.fn->held_()[4]);  Value x_38487 = c[0]; Value V3_38488 = c[1]; Value X__38489 = c[2]; 
if (run9_38481) {
(void)({ const Value t78103[] = {x_38487, V3_38488, G15_38472, get(d_38470, NM(92), SITE(49320)), t_38480, Value(7.0), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.5)}; call(G.hazy_4789, undefined, t78103, uint32_t(8)); });
}
if (truthy(({ const Value t78104[] = {t_38480, Value(t1_38475), Value((t1_38475 + 0.5))}; call(G.on6_4774, undefined, t78104, uint32_t(3)); }))) {
(void)({ const Value t78105[] = {x_38487, ({ const Value t78106 = V3_38488; ({ const Value t78107[] = {Value((num(get(G15_38472, NM(512), SITE(49321))) - 0.3))}; invoke(t78106, NM(90), SITE(49322), t78107, uint32_t(1)); }); }), Value(({ Value t78108 = get(V3_38488, NM(33), SITE(49323)); (num(t78108) - (0.06 * num(get(V3_38488, NM(117), SITE(49324))))); })), get(V3_38488, NM(117), SITE(49325)), t_38480, Value(12.0), Value(0.5)}; call(G.sparks2_4593, undefined, t78105, uint32_t(7)); });
}
if (truthy(({ const Value t78109[] = {t_38480, Value((t1_38475 - 0.1)), Value((t1_38475 + 1.2))}; call(G.on6_4774, undefined, t78109, uint32_t(3)); }))) {
{
double u_38490 = (((num(t_38480) - t1_38475) + 0.1) / 1.3);
(void)({ Value t78113 = ({ const Value t78110 = V3_38488; ({ const Value t78111[] = {Value((num(get(G15_38472, NM(512), SITE(49326))) - 0.4))}; invoke(t78110, NM(90), SITE(49327), t78111, uint32_t(1)); }); }); double t78114 = ({ Value t78112 = get(V3_38488, NM(33), SITE(49328)); (num(t78112) - (0.1 * num(get(V3_38488, NM(117), SITE(49329))))); }); double t78115 = ((0.5 + u_38490) * num(get(V3_38488, NM(117), SITE(49330)))); double t78116 = ((0.12 + (0.2 * u_38490)) * num(get(V3_38488, NM(117), SITE(49331)))); f1710(x_38487, t78113, Value(t78114), Value(t78115), Value(t78116), listed({Value(170.0), Value(164.0), Value(150.0)}), Value((0.5 * (1.0 - u_38490)))); });
}
}
return undefined;
}
// hot3 151993
double f5296(Value t_38546, double dies_38541) { Globals& G = *now_; 
return ({ double t78178 = (0.9 * num(({ const Value t78176[] = {t_38546, Value(2.6), Value(dies_38541)}; call(G.S19_4773, undefined, t78176, uint32_t(3)); }))); (t78178 * (1.0 - (0.75 * num(({ const Value t78177[] = {t_38546, Value(dies_38541), Value((dies_38541 + 5.0))}; call(G.S19_4773, undefined, t78177, uint32_t(3)); }))))); });
}
// smells 152011
Value f5305(Value c2_38563, Value d_38564) { Globals& G = *now_; 
const Value t78216 = c2_38563; needObject(t78216); Value P14_38565 = get(t78216, NM(614), SITE(49408)); Value G15_38566 = get(t78216, NM(404), SITE(49409)); double dies_38568 = 1.8; double len_38569 = 11.5; Value X_38570 = add(get(G15_38566, NM(512), SITE(49410)), Value(0.75)); Value pitch_38571 = get(({ const Value t78217[] = {d_38564}; call(G.low7_4795, undefined, t78217, uint32_t(1)); }), NM(152), SITE(49411));
return made(SHAPE(859), {Value(len_38569), listed({Value(0.6)}), Value(dies_38568), Value(array()), Value(function(w5307, "view", 1, {P14_38565}, 2)), listed({listed({Value(8.6), TX(4084), TX(4152)})}), listed({listed({Value(dies_38568), TX(1396), Value(5.0), Value(0.3)}), listed({Value(4.5), TX(1117)})}), Value(function(w5308, "at", 1, {G15_38566, X_38570, P14_38565, d_38564, Value(dies_38568), pitch_38571, Value(len_38569)}, 0))});
}
Value w5305(const Call& c) { (void)c;  return Value(f5305(c[0], c[1])); }
// function 152575
Value w5445(const Call& c) { (void)c;   const double hx7_39072 = num(c.fn->held_()[0]); const Value hy2_39073 = c.fn->held_()[1]; const Value c2_39054 = c.fn->held_()[2]; const double tilt2_39071 = num(c.fn->held_()[3]); const Value d_39056 = c.fn->held_()[4]; const Value G15_39055 = c.fn->held_()[5];  Value p_39080 = c[0]; 
(void)({ const Value t79156 = p_39080; ({ const Value t79157[] = {Value(hx7_39072), hy2_39073, Value(function(w5446, "", 1, {c2_39054}, 2)), Value(((tilt2_39071 * num(d_39056)) * 1.75)), Value(1.0)}; invoke(t79156, NM(410), SITE(50032), t79157, uint32_t(5)); }); });
if ((tilt2_39071 > 0.8)) {
{
double a2_39082 = (hx7_39072 - (num(d_39056) * 0.13)); double y_39083 = (num(hy2_39073) - 0.03);
(void)({ const Value t79158 = p_39080; ({ const Value t79159[] = {listed({listed({Value(a2_39082), Value(y_39083)}), listed({Value((a2_39082 - (num(d_39056) * 0.03))), Value((num(get(G15_39055, NM(2074), SITE(50033))) - 0.12))})}), TX(4255), Value(0.014)}; invoke(t79158, NM(168), SITE(50034), t79159, uint32_t(3)); }); });
}
}
return undefined;
}
// function 152661
Value w5467(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_39137 = c.fn->held_()[0]; const double down5_39149 = num(c.fn->held_()[1]);  Value p3_39158 = c[0]; 
return ({ const Value t79281[] = {p3_39158, made(SHAPE(807), {get(G15_39137, NM(98), SITE(50105)), Value((down5_39149 > 0.5))})}; call(G.gearbox_1356, undefined, t79281, uint32_t(2)); });
}
// function 153154
Value w5522(const Call& c) { (void)c;   const Value mem_39345 = c.fn->held_()[0];  Value a2_39355 = c[0]; Value b_39356 = c[1]; 
return Value(({ Value t79622 = ({ const Value t79620 = element(mem_39345, a2_39355); !t79620.none() ? t79620 : Value((-99.0)); }); (num(t79622) - num(({ const Value t79621 = element(mem_39345, b_39356); !t79621.none() ? t79621 : Value((-99.0)); }))); }));
}
// idle4 153594
Value f5527(Value room7_39380, double t_39381, Value P14_39382, Value s2_39383) { Globals& G = *now_; if (missing(s2_39383)) s2_39383 = Value(object()); 
if (truthy(element(G.OWN9_4812, room7_39380))) {
return ({ const Value t79693 = ({ Value t79689; t79689 = ({ const Value t79690 = element(G.OWN9_4812, room7_39380); const Value t79691 = get(t79690, NM(1782), SITE(50327)); if (t79691.none()) goto L79688; ({ const Value t79692[] = {Value(t_39381), P14_39382, s2_39383}; call(t79691, t79690, t79692, uint32_t(3)); }); }); L79688: t79689; }); truthy(t79693) ? t79693 : null; });
}
Value l_39384 = (equal(room7_39380, TX(2730)) ? listed({listed({TX(664), made(SHAPE(101), {TX(613), TX(3600)})}), listed({TX(752)}), listed({TX(978)}), listed({TX(50)}), listed({TX(1044)}), listed({TX(51), made(SHAPE(98), {TX(771)})}), listed({TX(1207)})}) : listed({listed({TX(931)}), listed({TX(51), made(SHAPE(957), {TX(84), listed({Value(0.24), Value((-0.24))})})}), listed({TX(752)}), listed({TX(611), made(SHAPE(101), {TX(613), TX(2540)})}), listed({TX(459), made(SHAPE(958), {listed({Value(0.4), Value((-0.34))})})}), listed({TX(910), made(SHAPE(101), {TX(4060), TX(409)})})})); double q2_39385 = (t_39381 / 7.4); double i_39386 = std::floor(q2_39385); const Value t79696 = listOf(element(l_39384, ({ Value t79695 = add(Value((i_39386 * 3.0)), ({ const Value t79694 = get(s2_39383, NM(97), SITE(50328)); truthy(t79694) ? t79694 : Value(0.0); })); Jmod(num(t79695), num(lengthOf(l_39384, SITE(50329)))); }))); Value pose3_39387 = element(t79696, 0.0); Value o_39388 = element(t79696, 1.0);
return ({ Obj* t79697 = object(6); t79697->put(NM(889), room7_39380); t79697->put(NM(0), get(P14_39382, NM(426), SITE(50330))); t79697->put(NM(95), pose3_39387); t79697->put(NM(104), Value(((q2_39385 - i_39386) * 7.4))); t79697->put(NM(96), Value((equal(room7_39380, TX(2730)) ? 1.0 : (-1.0)))); copyInto(t79697, o_39388); Value{t79697}; });
}
// hand2 155334
Value f5559(Value a2_39565, Value b_39566, Value t_39567, Value t0_39568, Value what_39569) { Globals& G = *now_; 
Value u_39570 = ({ const Value t80012[] = {t_39567, t0_39568, add(t0_39568, Value(0.9))}; call(G.S24_4917, undefined, t80012, uint32_t(3)); }); Value x_39571 = ({ const Value t80013[] = {({ Value t80014 = get(a2_39565, NM(0), SITE(50596)); add(t80014, Value((0.4 * num(get(a2_39565, NM(96), SITE(50597)))))); }), ({ Value t80015 = get(b_39566, NM(0), SITE(50598)); add(t80015, Value((0.4 * num(get(b_39566, NM(96), SITE(50599)))))); }), u_39570}; call(G.mix30_4914, undefined, t80013, uint32_t(3)); });
for (Walk t80016(listed({listed({a2_39565, Value((less(t_39567, Value((num(t0_39568) - 0.5)), 1) && less(t_39567, add(t0_39568, Value(1.0)), 0)))}), listed({b_39566, Value((less(t_39567, Value((num(t0_39568) - 0.2)), 1) && less(t_39567, add(t0_39568, Value(1.5)), 0)))})})); t80016.next();) { const Value t80017 = listOf(t80016.now()); Value m3_39572 = element(t80017, 0.0); Value k_39573 = element(t80017, 1.0);
if (truthy(k_39573)) {
{
(void)({ const Value t80018 = TX(51); set(m3_39572, NM(95), t80018, SITE(50600)); t80018; });
(void)f4981(m3_39572, (((less(u_39570, Value(0.0), 1) && less(u_39570, Value(1.0), 0)) || equal(m3_39572, (less(u_39570, Value(0.5), 0) ? a2_39565 : b_39566))) ? x_39571 : ({ Value t80019 = get(m3_39572, NM(0), SITE(50601)); add(t80019, Value((0.4 * num(get(m3_39572, NM(96), SITE(50602)))))); })), Value(1.12), undefined);
}
}
}
return ((less(t_39567, Value((num(t0_39568) - 0.5)), 1) && less(t_39567, add(t0_39568, Value(1.4)), 0)) ? Value(function(w5560, "", 1, {x_39571, what_39569}, 2)) : null);
}
// at 155347
Value w5563(const Call& c) { Globals& G = *now_; (void)c;   const double walk4_39584 = num(c.fn->held_()[0]); const Value a2_39580 = c.fn->held_()[1]; const Value w_39585 = c.fn->held_()[2]; const Value q2_39579 = c.fn->held_()[3]; const Value c2_39575 = c.fn->held_()[4]; const Value G15_39578 = c.fn->held_()[5]; const Value d_39576 = c.fn->held_()[6]; const double t1_39582 = num(c.fn->held_()[7]); const double t2_39583 = num(c.fn->held_()[8]); const Value go4_39586 = c.fn->held_()[9]; const double bank6_39581 = num(c.fn->held_()[10]); const Value P14_39577 = c.fn->held_()[11]; const Value foot7_39588 = c.fn->held_()[12];  Value t_39591 = c[0]; 
Value y_39592 = (less(t_39591, Value(walk4_39584), 0) ? made(SHAPE(878), {TX(2726), add(a2_39580, Value(0.1)), Value(1.0), TX(51), t_39591}) : ({ const Value t80037 = w_39585; ({ const Value t80038[] = {t_39591}; invoke(t80037, NM(6), SITE(50617), t80038, uint32_t(1)); }); })); Value s2_39593 = made(SHAPE(878), {get(q2_39579, NM(889), SITE(50618)), add(a2_39580, Value(1.05)), Value((-1.0)), TX(51), t_39591}); Value o_39594 = ({ const Value t80039[] = {q2_39579, c2_39575, t_39591, Value(99.0)}; call(G.props_4926, undefined, t80039, uint32_t(4)); }); Value z_39595 = ({ const Value t80040[] = {G15_39578, get(d_39576, NM(200), SITE(50619)), t_39591}; call(G.see2_4931, undefined, t80040, uint32_t(3)); });
if (truthy(({ const Value t80041 = y_39592; !truthy(t80041) ? t80041 : Value(less(t_39591, Value(walk4_39584), 3)); }))) {
(void)({ const double t80042 = 1.0; set(y_39592, NM(88), Value(t80042), SITE(50620)); t80042; });
}
Value it_39596 = Value(array());
if (less(t_39591, Value(walk4_39584), 0)) {
{
(void)({ const Value t80043 = it_39596; ({ const Value t80044[] = {f5559(y_39592, s2_39593, t_39591, Value(t1_39582), TX(2806)), f5559(s2_39593, y_39592, t_39591, Value(t2_39583), TX(4321))}; invoke(t80043, NM(5), SITE(50621), t80044, uint32_t(2)); }); });
if (truthy(({ const Value t80045[] = {t_39591, Value((t1_39582 + 1.6)), Value((t2_39583 - 0.6))}; call(G.on10_4918, undefined, t80045, uint32_t(3)); }))) {
{
(void)({ const Value t80046 = TX(51); set(s2_39593, NM(95), t80046, SITE(50622)); t80046; });
(void)({ const Value t80047 = TX(2806); set(s2_39593, NM(10), t80047, SITE(50623)); t80047; });
(void)({ const Value t80048 = made(SHAPE(79), {listed({Value((0.3 + (0.03 * std::sin((num(t_39591) * 14.0))))), Value((-0.12))}), listed({Value(0.26), Value((-0.16))})}); set(s2_39593, NM(614), t80048, SITE(50624)); t80048; });
}
}
}
} else {
(void)({ const Value t80049 = (less(t_39591, add(go4_39586, Value(1.0)), 0) ? TX(806) : TX(949)); set(s2_39593, NM(95), t80049, SITE(50625)); t80049; });
}
if (truthy(({ const double t80050 = bank6_39581; !truthy(t80050) ? Value(t80050) : Value(less(t_39591, Value((t1_39582 - 0.4)), 0)); }))) {
{
(void)({ const Value t80051 = TX(910); set(y_39592, NM(95), t80051, SITE(50626)); t80051; });
(void)({ const Value t80052 = TX(683); set(y_39592, NM(10), t80052, SITE(50627)); t80052; });
}
}
Value g_39597 = f5562(t_39591, G15_39578, go4_39586); Value clerk_39598 = (truthy(bank6_39581) ? ({ Value t80053 = listed({listed({Value(0.0), add(a2_39580, Value(0.62)), TX(51), made(SHAPE(840), {made(SHAPE(79), {listed({Value(0.4), Value((-0.06))}), listed({Value(0.34), Value((-0.12))})})})}), listed({Value(2.4), add(a2_39580, Value(0.62)), TX(51), made(SHAPE(98), {TX(683)})}), listed({Value(4.2), add(get(P14_39577, NM(272), SITE(50628)), Value(0.6)), TX(51)})}); f4980(t_39591, TX(4317), t80053, made(SHAPE(829), {Value((-1.0)), Value(1.0)})); }) : null);
return made(SHAPE(960), {made(SHAPE(966), {g_39597, Value((num(g_39597) / num(get(get(G15_39578, NM(336), SITE(50629)), NM(108), SITE(50630))))), Value((num(g_39597) / num(get(get(G15_39578, NM(336), SITE(50631)), NM(108), SITE(50632))))), Value(0.0), Value((less(t_39591, go4_39586, 1) && !truthy(foot7_39588))), Value(((less(t_39591, get(w_39585, NM(104), SITE(50633)), 1) && !truthy(foot7_39588)) ? 1.0 : 0.0))}), ({ Arr* t80054 = array(5); spread(t80054, get(o_39594, NM(2084), SITE(50634))); spread(t80054, (truthy(({ const Value t80056 = foot7_39588; !truthy(t80056) ? t80056 : Value(less(t_39591, get(w_39585, NM(104), SITE(50635)), 1)); })) ? listed({({ const Value t80055[] = {TX(2726), G15_39578, t_39591, g_39597}; call(G.leads_4934, undefined, t80055, uint32_t(4)); })}) : Value(array()))); spread(t80054, (truthy(({ const Value t80057 = clerk_39598; !truthy(t80057) ? t80057 : Value(less(t_39591, Value(4.2), 0)); })) ? listed({clerk_39598}) : Value(array()))); t80054->push(s2_39593); spread(t80054, (truthy(y_39592) ? listed({y_39592}) : Value(array()))); Value{t80054}; }), get(o_39594, NM(513), SITE(50636)), get(z_39595, NM(429), SITE(50637)), ({ Arr* t80058 = array(3); t80058->push(Value(function(w5564, "", 1, {g_39597, G15_39578, d_39576, t_39591}, 2))); spread(t80058, get(o_39594, NM(336), SITE(50638))); spread(t80058, ({ const Value t80059 = it_39596; ({ const Value t80060[] = {global(NM(481), SITE(50639))}; invoke(t80059, NM(4), SITE(50640), t80060, uint32_t(1)); }); })); Value{t80058}; })});
}
// at 155377
Value w5567(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_39604 = c.fn->held_()[0]; const Value go4_39616 = c.fn->held_()[1]; const Value z_39609 = c.fn->held_()[2]; const Value a2_39605 = c.fn->held_()[3]; const Value t1_39612 = c.fn->held_()[4]; const Value kick_39611 = c.fn->held_()[5]; const Value t2_39613 = c.fn->held_()[6]; const bool back4_39614 = truthy(c.fn->held_()[7]); const bool dealer2_39606 = truthy(c.fn->held_()[8]); const Value len0_39615 = c.fn->held_()[9]; const Value d_39602 = c.fn->held_()[10]; const Value f3_39608 = c.fn->held_()[11]; const bool girls_39619 = truthy(c.fn->held_()[12]); const Value foot7_39618 = c.fn->held_()[13]; const Value b_39607 = c.fn->held_()[14]; const Value P14_39603 = c.fn->held_()[15];  Value t_39621 = c[0]; 
Value g_39622 = ({ const Value t80099[] = {G15_39604, Value((num(t_39621) - num(go4_39616)))}; call(G.away_4933, undefined, t80099, uint32_t(2)); }); Value m3_39623 = ({ const Value t80100 = z_39609; ({ const Value t80101[] = {t_39621}; invoke(t80100, NM(6), SITE(50675), t80101, uint32_t(1)); }); }); Value y_39624 = made(SHAPE(878), {TX(2726), add(a2_39605, Value(1.0)), Value((-1.0)), (less(t_39621, Value((num(t1_39612) - 1.0)), 0) ? ((less(t_39621, kick_39611, 1) && less(t_39621, add(kick_39611, Value(1.6)), 0)) ? TX(672) : TX(931)) : TX(51)), t_39621}); Value it_39625 = Value(array());
if (truthy(({ const Value t80103 = ({ const Value t80102 = m3_39623; !truthy(t80102) ? t80102 : Value(less(t_39621, Value((num(t1_39612) - 0.6)), 1)); }); !truthy(t80103) ? t80103 : Value(less(t_39621, add(t2_39613, Value(1.6)), 0)); }))) {
{
(void)({ const Value t80104 = it_39625; ({ const Value t80105[] = {f5559(m3_39623, y_39624, t_39621, t1_39612, TX(2806)), f5559(y_39624, m3_39623, t_39621, t2_39613, TX(4321))}; invoke(t80104, NM(5), SITE(50676), t80105, uint32_t(2)); }); });
if (truthy(({ const Value t80106[] = {t_39621, add(t1_39612, Value(1.6)), Value((num(t2_39613) - 0.6))}; call(G.on10_4918, undefined, t80106, uint32_t(3)); }))) {
{
(void)({ const Value t80107 = TX(2806); set(y_39624, NM(10), t80107, SITE(50677)); t80107; });
(void)({ const Value t80108 = made(SHAPE(79), {listed({Value((0.3 + (0.03 * std::sin((num(t_39621) * 14.0))))), Value((-0.12))}), listed({Value(0.26), Value((-0.16))})}); set(y_39624, NM(614), t80108, SITE(50678)); t80108; });
}
}
}
}
if (less(t_39621, go4_39616, 1)) {
{
(void)({ const Value t80109 = ((back4_39614 && less(t_39621, add(go4_39616, Value(2.0)), 0)) ? TX(51) : ((less(t_39621, add(go4_39616, Value(1.4)), 1) && !dealer2_39606) ? (back4_39614 ? TX(916) : TX(978)) : TX(949))); set(y_39624, NM(95), t80109, SITE(50679)); t80109; });
if ((back4_39614 && less(t_39621, add(go4_39616, Value(2.0)), 0))) {
(void)({ const Value t80110 = made(SHAPE(889), {listed({Value(0.34), Value(0.3)})}); set(y_39624, NM(614), t80110, SITE(50680)); t80110; });
}
}
}
if (truthy(({ const Value t80111 = m3_39623; !truthy(t80111) ? t80111 : Value(less(t_39621, len0_39615, 1)); }))) {
(void)({ const double t80112 = 1.0; set(m3_39623, NM(88), Value(t80112), SITE(50681)); t80112; });
}
Value girl_39626 = ((equal(get(d_39602, NM(889), SITE(50683)), TX(711)) && less(t_39621, add(len0_39615, Value(1.0)), 0)) ? made(SHAPE(968), {TX(711), add(get(G15_39604, NM(512), SITE(50682)), Value(0.02)), Value((-1.0)), TX(4109), t_39621, Value(1.0)}) : null);
return made(SHAPE(960), {made(SHAPE(969), {g_39622, Value((num(g_39622) / num(get(f3_39608, NM(108), SITE(50684))))), Value((num(g_39622) / num(get(f3_39608, NM(108), SITE(50685))))), Value(0.0), Value(((less(t_39621, go4_39616, 1) || (girls_39619 && less(t_39621, add(kick_39611, Value(2.2)), 1))) && !truthy(foot7_39618))), Value((less(t_39621, add(kick_39611, Value(1.0)), 0) ? Jmax(0.0, (0.02 - (std::fabs((num(t_39621) - num(kick_39611))) * 0.06))) : ((girls_39619 && less(t_39621, add(kick_39611, Value(2.0)), 1)) ? (0.005 * std::sin((num(t_39621) * 90.0))) : 0.0))), Value(((less(t_39621, get(z_39609, NM(104), SITE(50686)), 1) && !truthy(foot7_39618)) ? 1.0 : 0.0))}), ({ Arr* t80113 = array(4); spread(t80113, (truthy(({ const Value t80115 = foot7_39618; !truthy(t80115) ? t80115 : Value(less(t_39621, get(z_39609, NM(104), SITE(50687)), 1)); })) ? listed({({ const Value t80114[] = {b_39607, G15_39604, t_39621, g_39622}; call(G.leads_4934, undefined, t80114, uint32_t(4)); })}) : Value(array()))); spread(t80113, (truthy(girl_39626) ? listed({girl_39626}) : Value(array()))); t80113->push(y_39624); spread(t80113, (truthy(m3_39623) ? listed({m3_39623}) : Value(array()))); Value{t80113}; }), (dealer2_39606 ? listed({Value(function(w5568, "", 1, {P14_39603}, 2))}) : Value(array())), listed({Value(function(w5570, "", 1, {G15_39604, d_39602}, 2))}), ({ Arr* t80116 = array(3); t80116->push(Value(function(w5571, "", 1, {g_39622, G15_39604, d_39602, t_39621}, 2))); spread(t80116, ({ const Value t80117 = it_39625; ({ const Value t80118[] = {global(NM(481), SITE(50688))}; invoke(t80117, NM(4), SITE(50689), t80118, uint32_t(1)); }); })); spread(t80116, (truthy(({ const bool t80120 = back4_39614; !t80120 ? Value(t80120) : ({ const Value t80119[] = {t_39621, go4_39616, add(go4_39616, Value(2.0))}; call(G.on10_4918, undefined, t80119, uint32_t(3)); }); })) ? listed({Value(function(w5573, "", 1, {y_39624}, 2))}) : Value(array()))); Value{t80116}; })});
}
// view 155540
Value w5614(const Call& c) { Globals& G = *now_; (void)c;   const double A3_39771 = num(c.fn->held_()[0]); const double B12_39772 = num(c.fn->held_()[1]); const Value P14_39766 = c.fn->held_()[2]; const Value view10_39774 = c.fn->held_()[3];  Value t_39775 = c[0]; 
return (truthy(({ const Value t80312[] = {t_39775, Value(A3_39771), Value(B12_39772)}; call(G.on11_4944, undefined, t80312, uint32_t(3)); })) ? listed({get(P14_39766, NM(110), SITE(50829)), Value(1.3), Value((({ Value t80311 = get(P14_39766, NM(272), SITE(50830)); (num(t80311) - num(get(P14_39766, NM(37), SITE(50831)))); }) / 1.7))}) : view10_39774);
}
// function 155546
Value w5617(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_39766 = c.fn->held_()[0]; const Value t_39776 = c.fn->held_()[1];  Value p_39783 = c[0]; 
Value x02_39785 = add(element(get(P14_39766, NM(423), SITE(50836)), 0.0), Value(0.1)); Value x12_39786 = get(P14_39766, NM(2113), SITE(50837));
for (Walk t80324(listed({listed({x02_39785, add(get(P14_39766, NM(110), SITE(50838)), Value(0.3))}), listed({add(get(P14_39766, NM(110), SITE(50839)), Value(0.3)), x12_39786})})); t80324.next();) { const Value t80325 = listOf(t80324.now()); Value f3_39788 = element(t80325, 0.0); Value g_39789 = element(t80325, 1.0);
{
Value q2_39790 = null;
{ double n3_39791 = 0.0;
for (; (n3_39791 <= 14.0); (n3_39791 = (n3_39791 + 1.0))) {
{
Value s2_39792 = listed({({ const Value t80327[] = {f3_39788, g_39789, Value((n3_39791 / 14.0))}; call(G.mix31_4940, undefined, t80327, uint32_t(3)); }), Value(f5618((n3_39791 / 14.0)))});
if (truthy(q2_39790)) {
(void)({ const Value t80328 = p_39783; ({ const Value t80329[] = {listed({q2_39790, s2_39792}), TX(204), Value(0.012)}; invoke(t80328, NM(168), SITE(50840), t80329, uint32_t(3)); }); });
}
(void)(q2_39790 = s2_39792);
if (truthy(Jmod(n3_39791, 2.0))) {
{
(void)({ const Value t80330 = p_39783; ({ const Value t80331[] = {element(s2_39792, 0.0), Value((num(element(s2_39792, 1.0)) - 0.05)), Value(0.035), ({ Value t80332 = listed({TX(4353), TX(4354), TX(4355), TX(4356)}); element(t80332, Jmod(double(i32(n3_39791) >> (u32(1.0) & 31)), 4.0)); }), Value(0.0)}; invoke(t80330, NM(94), SITE(50841), t80331, uint32_t(5)); }); });
(void)({ const Value t80333 = p_39783; ({ const Value t80334[] = {element(s2_39792, 0.0), Value((num(element(s2_39792, 1.0)) - 0.05)), Value(0.2), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.3 + (0.08 * std::sin(({ double t80335 = (num(t_39776) * 3.0); (t80335 + n3_39791); })))))}; invoke(t80333, NM(288), SITE(50842), t80334, uint32_t(5)); }); });
}
}
}
} }
}
}
return undefined;
}
// placeOn 162166
Value f5700() { Globals& G = *now_; 
if (truthy(({ const bool t81385 = equal(get(G.S36_5175, NM(296), SITE(51943)), TX(2631)); !t81385 ? Value(t81385) : get(G.tour_5348, NM(904), SITE(51944)); }))) {
{
(void)({ const Value t81386 = get(G.tour_5348, NM(852), SITE(51945)); invoke(t81386, NM(426), SITE(51946), nullptr, uint32_t(0)); });
return ({ const Value t81387[] = {Value(10.0)}; call(G.buzz_5207, undefined, t81387, uint32_t(1)); });
}
}
if (truthy(({ const bool t81388 = equal(get(G.S36_5175, NM(296), SITE(51947)), TX(2631)); !t81388 ? Value(t81388) : get(G.tour_5348, NM(2277), SITE(51948)); }))) {
{
(void)({ const Value t81389[] = {G.holdOut_5350}; call(global(NM(1195), SITE(51949)), undefined, t81389, uint32_t(1)); });
(void)(G.holdOut_5350 = ({ const Value t81390[] = {Value(function(w5701, "", 0, {}, 2)), Value(450.0)}; call(global(NM(1011), SITE(51950)), undefined, t81390, uint32_t(2)); }));
return undefined;
}
}
(void)f5698();
return undefined;
}
// function 223
Value w5764(const Call& c) { (void)c;     Value a2_40220 = c[0]; Value b_40221 = c[1]; 
return Value(({ Value t82468 = element(b_40221, 1.0); (num(t82468) - num(element(a2_40220, 1.0))); }));
}
// function 1726
Value w5931(const Call& c) { (void)c;   const double dot3_41000 = num(c.fn->held_()[0]); const double minus_41001 = num(c.fn->held_()[1]); const double n3_40999 = num(c.fn->held_()[2]);  Value a2_41009 = c[0]; Value c2_41010 = c[1]; 
return add(a2_41009, Value((equal(c2_41010, TX(2645)) ? dot3_41000 : (equal(c2_41010, TX(1362)) ? minus_41001 : n3_40999))));
}
// back 2318
Value w6007(const Call& c) { (void)c; Value self = c.self;  const Value ITAL_41258 = c.fn->held_()[0];  Value p_41417 = c[0]; Value S37_41418 = c[1]; Value D9_41419 = c[2]; 
Value x_41420 = get(p_41417, NM(0), SITE(55340));
(void)({ const Value t85074 = p_41417; ({ const Value t85075[] = {row({-166.0, -70.0, -120.0, -94.0, 120.0, -94.0, 166.0, -70.0, 166.0, 88.0, -166.0, 88.0}), listed({Value(10.0), Value(14.0), Value(14.0), Value(10.0), Value(6.0), Value(6.0)}), TX(4897), TX(4937), Value(1.4)}; invoke(t85074, NM(250), SITE(55341), t85075, uint32_t(5)); }); });
(void)({ const Value t85076 = p_41417; ({ const Value t85077[] = {Value((-160.0)), Value((-72.0)), Value(320.0), Value(154.0), Value(5.0), ({ const Value t85078 = p_41417; ({ const Value t85079[] = {Value((-160.0)), Value(0.0), Value(160.0), Value(0.0), TX(4938), TX(4939), TX(4940), TX(4941), TX(4942)}; invoke(t85078, NM(1043), SITE(55342), t85079, uint32_t(9)); }); })}; invoke(t85076, NM(212), SITE(55343), t85077, uint32_t(6)); }); });
(void)({ const Value t85080 = x_41420; invoke(t85080, NM(54), SITE(55344), nullptr, uint32_t(0)); });
(void)({ const Value t85081 = x_41420; invoke(t85081, NM(262), SITE(55345), nullptr, uint32_t(0)); });
{ double i_41421 = 0.0;
for (; (i_41421 < 78.0); (i_41421 = (i_41421 + 1.0))) {
(void)({ const Value t85083 = p_41417; ({ const Value t85084[] = {(truthy(Jmod(i_41421, 3.0)) ? TX(4943) : TX(4944)), Value(0.7), Value((-160.0)), Value(((-72.0) + (i_41421 * 2.0))), Value(160.0), Value(((-72.0) + (i_41421 * 2.0)))}; invoke(t85083, NM(204), SITE(55346), t85084, uint32_t(6)); }); });
} }
(void)({ const Value t85085 = x_41420; invoke(t85085, NM(61), SITE(55347), nullptr, uint32_t(0)); });
(void)({ const Value t85086 = p_41417; ({ const Value t85087[] = {Value(0.0), Value((-8.0)), Value(82.0), TX(4844)}; invoke(t85086, NM(215), SITE(55348), t85087, uint32_t(4)); }); });
(void)({ const Value t85088 = p_41417; ({ const Value t85089[] = {Value(0.0), Value((-8.0)), Value(80.4), Value(2.4), TX(4945)}; invoke(t85088, NM(313), SITE(55349), t85089, uint32_t(5)); }); });
(void)({ const Value t85090 = p_41417; ({ const Value t85091[] = {Value(0.0), Value((-8.0)), Value(77.0), TX(4897), TX(4295)}; invoke(t85090, NM(661), SITE(55350), t85091, uint32_t(5)); }); });
(void)({ const Value t85092 = p_41417; ({ const Value t85093[] = {S37_41418, get(S37_41418, NM(1079), SITE(55351)), get(S37_41418, NM(260), SITE(55352)), Value(73.5), Value(3.4), TX(4946)}; invoke(t85092, NM(881), SITE(55353), t85093, uint32_t(6)); }); });
(void)({ const Value t85094 = p_41417; ({ const Value t85095[] = {S37_41418, Value(75.0), made(SHAPE(1070), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(4947), TX(4947), TX(4948)})})}; invoke(t85094, NM(2465), SITE(55354), t85095, uint32_t(3)); }); });
(void)({ const Value t85096 = p_41417; ({ const Value t85097[] = {S37_41418, Value(53.0), Value(13.5), TX(4947), made(SHAPE(1068), {ITAL_41258, TX(4949)})}; invoke(t85096, NM(2466), SITE(55355), t85097, uint32_t(5)); }); });
(void)({ const Value t85098 = p_41417; ({ const Value t85099[] = {add(TX(4950), get(S37_41418, NM(2467), SITE(55356))), Value(0.0), Value(18.0), Value(7.6), TX(4951)}; invoke(t85098, NM(570), SITE(55357), t85099, uint32_t(5)); }); });
(void)({ const Value t85100 = listed({TX(4907), TX(4909), TX(4952), TX(4906), TX(4789), TX(4910)}); ({ const Value t85101[] = {Value(function(w6008, "", 2, {p_41417, self}, 2))}; invoke(t85100, NM(12), SITE(55358), t85101, uint32_t(1)); }); });
(void)({ const Value t85102 = p_41417; ({ const Value t85103[] = {Value(87.0), Value((-6.0)), Value(70.0), Value(40.0), Value(3.0), TX(4844), TX(4953), Value(1.4)}; invoke(t85102, NM(212), SITE(55359), t85103, uint32_t(8)); }); });
{ double i_41424 = 0.0;
for (; (i_41424 < 9.0); (i_41424 = (i_41424 + 1.0))) {
if (((i_41424 < 3.0) || (i_41424 > 5.0))) {
{
double q2_41425 = ((-140.0) + (i_41424 * 35.0));
(void)({ const Value t85105 = p_41417; ({ const Value t85106[] = {Value(q2_41425), Value(64.0), Value(5.4), ({ const Value t85107 = p_41417; ({ const Value t85108[] = {Value(q2_41425), Value(64.0), Value(6.0)}; invoke(t85107, NM(1667), SITE(55360), t85108, uint32_t(3)); }); })}; invoke(t85105, NM(215), SITE(55361), t85106, uint32_t(4)); }); });
(void)({ const Value t85109 = p_41417; ({ const Value t85110[] = {TX(2565), Value(2.8), Value(q2_41425), Value(64.0), Value(q2_41425), Value((55.0 + (double(i32(i_41424) & i32(1.0)) * 18.0)))}; invoke(t85109, NM(204), SITE(55362), t85110, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// live 2545
Value w6021(const Call& c) { (void)c;   const Value U2_41253 = c.fn->held_()[0]; const Value oilT2_41246 = c.fn->held_()[1]; const Value water5_41247 = c.fn->held_()[2]; const Value fuel2_41248 = c.fn->held_()[3]; const Value clamp51_41244 = c.fn->held_()[4]; const Value num22_41251 = c.fn->held_()[5];  Value p_41519 = c[0]; Value S37_41520 = c[1]; Value D9_41521 = c[2]; Value v_41522 = c[3]; 
Value t_41523 = get(v_41522, NM(104), SITE(55530)); Value W8_41524 = TX(2540); Value dim10_41525 = TX(5031);
if (truthy(get(v_41522, NM(81), SITE(55531)))) {
{
(void)({ const Value t85414 = listed({listed({TX(3581), glue({Value(Jround(num(({ const Value t85404 = U2_41253; ({ const Value t85405[] = {TX(4603), ({ const Value t85406 = get(t_41523, NM(2212), SITE(55532)); !t85406.none() ? t85406 : Value(20.0); })}; invoke(t85404, NM(274), SITE(55533), t85405, uint32_t(2)); }); })))), TX(4709)}), ({ const Value t85407[] = {t_41523}; call(oilT2_41246, undefined, t85407, uint32_t(1)); })}), listed({TX(4795), glue({Value(Jround(num(({ const Value t85408 = U2_41253; ({ const Value t85409[] = {TX(4603), ({ const Value t85410 = get(t_41523, NM(2471), SITE(55534)); !t85410.none() ? t85410 : Value(20.0); })}; invoke(t85408, NM(274), SITE(55535), t85409, uint32_t(2)); }); })))), TX(4709)}), ({ const Value t85411[] = {t_41523}; call(water5_41247, undefined, t85411, uint32_t(1)); })}), listed({TX(4791), glue({Value(Jround((100.0 * num(({ const Value t85412[] = {t_41523, D9_41521}; call(fuel2_41248, undefined, t85412, uint32_t(2)); }))))), TX(4454)}), ({ const Value t85413[] = {t_41523, D9_41521}; call(fuel2_41248, undefined, t85413, uint32_t(2)); })})}); ({ const Value t85415[] = {Value(function(w6022, "", 2, {p_41519, dim10_41525, W8_41524, clamp51_41244}, 2))}; invoke(t85414, NM(12), SITE(55536), t85415, uint32_t(1)); }); });
(void)({ const Value t85416 = p_41519; ({ const Value t85417[] = {TX(5032), Value(115.5), Value((-32.0)), Value(7.0), dim10_41525, made(SHAPE(1085), {Value(32.0), Value(9.0)})}; invoke(t85416, NM(570), SITE(55537), t85417, uint32_t(6)); }); });
}
}
(void)({ const Value t85418 = p_41519; ({ const Value t85419[] = {get(v_41522, NM(57), SITE(55538)), Value(115.5), Value((-14.0)), Value(19.0), ({ const Value t85420 = v_41522; ({ const Value t85421[] = {W8_41524, TX(5033)}; invoke(t85420, NM(205), SITE(55539), t85421, uint32_t(2)); }); }), made(SHAPE(1086), {Value(0.74), Value(0.15), Value(0.35), Value(26.0)})}; invoke(t85418, NM(2464), SITE(55540), t85419, uint32_t(6)); }); });
(void)({ const Value t85422[] = {p_41519, get(v_41522, NM(879), SITE(55541)), Value(115.5), Value(27.0), Value(17.0), W8_41524, Value(32.0)}; call(num22_41251, undefined, t85422, uint32_t(7)); });
(void)({ const Value t85423 = p_41519; ({ const Value t85424[] = {get(v_41522, NM(2473), SITE(55542)), Value(115.5), Value(42.0), Value(7.0), dim10_41525, made(SHAPE(1073), {Value(1.0), Value(32.0)})}; invoke(t85423, NM(60), SITE(55543), t85424, uint32_t(6)); }); });
(void)({ const Value t85425 = p_41519; ({ const Value t85426[] = {Value(0.0), Value((-2.0)), ({ const Value t85427 = p_41519; ({ const Value t85428[] = {S37_41520, get(v_41522, NM(28), SITE(55544))}; invoke(t85427, NM(1369), SITE(55545), t85428, uint32_t(2)); }); }), TX(4837), Value(77.0), Value(5.0), ({ const Value t85429 = p_41519; ({ const Value t85430[] = {Value(0.0), Value((-4.0)), Value(0.0), Value(4.0), TX(259), TX(5034)}; invoke(t85429, NM(1043), SITE(55546), t85430, uint32_t(6)); }); }), Value(13.0)}; invoke(t85425, NM(527), SITE(55547), t85426, uint32_t(8)); }); });
(void)({ const Value t85431 = p_41519; ({ const Value t85432[] = {Value(0.0), Value((-2.0)), Value(7.4), TX(5035)}; invoke(t85431, NM(215), SITE(55548), t85432, uint32_t(4)); }); });
(void)({ const Value t85433 = p_41519; ({ const Value t85434[] = {Value(0.0), Value((-2.0)), Value(7.4), Value(1.0), TX(5036)}; invoke(t85433, NM(313), SITE(55549), t85434, uint32_t(5)); }); });
return undefined;
}
// max 2802
Value w6038(const Call& c) { (void)c;      
return Value(6000.0);
}
// function 5008
Value w6187(const Call& c) { (void)c;   const Value g_42730 = c.fn->held_()[0]; const Value s2_42729 = c.fn->held_()[1];  Value c2_42731 = c[0]; Value i_42732 = c[1]; 
return ({ const Value t88142 = g_42730; ({ const Value t88143[] = {Value((num(i_42732) / (num(lengthOf(s2_42729, SITE(57140))) - 1.0))), c2_42731}; invoke(t88142, NM(234), SITE(57141), t88143, uint32_t(2)); }); });
}
// two 5219
Value w6216(const Call& c) { (void)c;     Value D9_42901 = c[0]; 
return (equal(get(get(D9_42901, NM(910), SITE(57361)), NM(1920), SITE(57362)), TX(2822)) ? TX(5438) : TX(4805));
}
// live 5396
Value w6232(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_42967 = c[0]; Value S37_42968 = c[1]; Value D9_42969 = c[2]; Value v_42970 = c[3]; 
double lit6_42971 = (({ Value t88713 = get(v_42970, NM(28), SITE(57516)); (num(t88713) / num(get(S37_42968, NM(260), SITE(57517)))); }) * 22.0);
(void)({ const Value t88714 = self; ({ const Value t88715[] = {p_42967, S37_42968, Value(function(w6233, "", 2, {Value(lit6_42971), S37_42968, v_42970}, 2))}; invoke(t88714, NM(921), SITE(57518), t88715, uint32_t(3)); }); });
(void)({ const Value t88716 = p_42967; ({ const Value t88717[] = {Value(0.0), Value(50.0), ({ const Value t88718 = p_42967; ({ const Value t88719[] = {S37_42968, get(v_42970, NM(28), SITE(57519))}; invoke(t88718, NM(1369), SITE(57520), t88719, uint32_t(2)); }); }), TX(4373), Value(129.0), Value(5.0), TX(5493), Value(0.0), made(SHAPE(102), {Value(101.0)})}; invoke(t88716, NM(527), SITE(57521), t88717, uint32_t(9)); }); });
(void)({ const Value t88720 = p_42967; ({ const Value t88721[] = {get(v_42970, NM(57), SITE(57522)), Value(1.0), Value(4.0), Value(56.0), ({ const Value t88722 = v_42970; ({ const Value t88723[] = {TX(4867), TX(5498)}; invoke(t88722, NM(205), SITE(57523), t88723, uint32_t(2)); }); }), made(SHAPE(1112), {Value(0.62), Value(0.15), Value(0.35), Value(0.2), Value(66.0)})}; invoke(t88720, NM(2464), SITE(57524), t88721, uint32_t(6)); }); });
(void)({ const Value t88724 = p_42967; ({ const Value t88725[] = {get(v_42970, NM(879), SITE(57525)), Value(0.0), Value(75.0), Value(22.0), TX(5209), ({ Obj* t88726 = object(3); copyInto(t88726, G.SQUARE_194); t88726->put(NM(2457), Value(0.16)); t88726->put(NM(2435), Value(70.0)); Value{t88726}; })}; invoke(t88724, NM(2464), SITE(57526), t88725, uint32_t(6)); }); });
(void)({ const Value t88727 = p_42967; ({ const Value t88728[] = {get(v_42970, NM(2473), SITE(57527)), Value(62.0), Value(79.0), Value(8.6), TX(5496), made(SHAPE(1113), {Value(1.0), Value(700.0), Value(40.0)})}; invoke(t88727, NM(60), SITE(57528), t88728, uint32_t(6)); }); });
(void)({ const Value t88729 = p_42967; ({ const Value t88730[] = {Value((-108.0)), Value(80.0), Value(54.0), Value(5.0), TX(5499)}; invoke(t88729, NM(235), SITE(57529), t88730, uint32_t(5)); }); });
(void)({ const Value t88731 = p_42967; ({ const Value t88732[] = {Value((-108.0)), Value(80.0), Value((54.0 * num(({ const Value t88733[] = {({ const Value t88734[] = {get(v_42970, NM(104), SITE(57530))}; call(G.oilT_180, undefined, t88734, uint32_t(1)); })}; call(G.clamp3_169, undefined, t88733, uint32_t(1)); })))), Value(5.0), TX(5500)}; invoke(t88731, NM(235), SITE(57531), t88732, uint32_t(5)); }); });
return undefined;
}
// function 7080
Value w6386(const Call& c) { (void)c;   const Value v_43708 = c.fn->held_()[0]; const Value S37_43706 = c.fn->held_()[1];  Value f3_43710 = c[0]; 
return (truthy(({ const Value t91209 = v_43708; ({ const Value t91210[] = {f3_43710}; invoke(t91209, NM(190), SITE(59113), t91210, uint32_t(1)); }); })) ? (less(f3_43710, get(S37_43706, NM(1079), SITE(59112)), 3) ? TX(5156) : TX(5960)) : Value(0.0));
}
// r 9128
Value f6492(double n3_44150, Value sd_44147, Value i_44144) { Globals& G = *now_; 
return ({ const Value t91994[] = {sd_44147, Value((2600.0 + n3_44150)), i_44144}; call(G.hash_29, undefined, t91994, uint32_t(3)); });
}
// function 9853
Value w6550(const Call& c) { Globals& G = *now_; (void)c;   const Value terrace4_44520 = c.fn->held_()[0];  Value K_44521 = c[0]; Value n3_44522 = c[1]; Value z_44523 = c[2]; Value i0_44524 = c[3]; Value N8_44525 = c[4]; Value x02_44526 = c[5]; Value dx_44527 = c[6]; Value SP_44528 = c[7]; Value Y_44529 = c[8]; 
if (truthy(({ const bool t92914 = equal(z_44523, Value(150.0)); !t92914 ? Value(t92914) : ({ const Value t92913 = get(({ Value t92911 = get(K_44521, NM(351), SITE(60462)); element(t92911, get(K_44521, NM(352), SITE(60463))); }), NM(17), SITE(60464)); truthy(t92913) ? t92913 : get(({ Value t92912 = get(K_44521, NM(351), SITE(60465)); element(t92912, get(K_44521, NM(354), SITE(60466))); }), NM(17), SITE(60467)); }); }))) {
(void)f159(K_44521, i0_44524, N8_44525, x02_44526, dx_44527, SP_44528, Y_44529);
}
if (truthy(({ const bool t92918 = equal(z_44523, Value(95.0)); !t92918 ? Value(t92918) : ({ const Value t92917 = get(({ Value t92915 = get(K_44521, NM(351), SITE(60468)); element(t92915, get(K_44521, NM(352), SITE(60469))); }), NM(17), SITE(60470)); truthy(t92917) ? t92917 : get(({ Value t92916 = get(K_44521, NM(351), SITE(60471)); element(t92916, get(K_44521, NM(354), SITE(60472))); }), NM(17), SITE(60473)); }); }))) {
(void)f168(K_44521, i0_44524, N8_44525, x02_44526, dx_44527, SP_44528, Y_44529);
}
Value R3_44530 = ({ const Value t92919[] = {K_44521}; call(G.river_350, undefined, t92919, uint32_t(1)); });
if (!truthy(R3_44530)) {
return undefined;
}
if (equal(z_44523, Value(53.0))) {
{
double G15_44554 = 44.0; double m3_44555 = ({ Value t92920 = get(K_44521, NM(166), SITE(60474)); (num(t92920) / num(add(Value(54.0), get(K_44521, NM(257), SITE(60475))))); });
{ Box* i_44556 = box(Value(std::floor(((num(get(K_44521, NM(64), SITE(60476))) - 110.0) / G15_44554))));
for (bool t92921 = false;; t92921 = true) { if (t92921) { i_44556 = box(i_44556->v); (i_44556->v = Value((num(i_44556->v) + 1.0)));
 } if (!({ Value t92922 = i_44556->v; less(t92922, Value(std::ceil((num(add(get(K_44521, NM(64), SITE(60477)), Value(200.0))) / G15_44554))), 2); })) break;
{
double X_44557 = (num(add(i_44556->v, Value(0.5))) * G15_44554);
if ((({ Value t92924 = ({ const Value t92923[] = {K_44521, Value((X_44557 + 27.0))}; call(G.PX0_355, undefined, t92923, uint32_t(2)); }); less(t92924, Value((num(get(get(K_44521, NM(212), SITE(60478)), NM(0), SITE(60479))) - 20.0)), 0); }) || ({ Value t92926 = ({ const Value t92925[] = {K_44521, Value((X_44557 - 27.0))}; call(G.PX0_355, undefined, t92925, uint32_t(2)); }); less(t92926, add(get(K_44521, NM(272), SITE(60480)), Value(20.0)), 1); }))) {
continue;
}
if (truthy(({ const Value t92935 = ({ const bool t92932 = (less(({ const Value t92927[] = {get(get(K_44521, NM(101), SITE(60481)), NM(86), SITE(60482)), Value(X_44557)}; call(terrace4_44520, undefined, t92927, uint32_t(2)); }), Value(0.95), 0) || less(({ const Value t92928 = get(K_44521, NM(101), SITE(60483)); ({ const Value t92929[] = {Value(X_44557), Value(function(w6551, "", 1, {}, 2))}; invoke(t92928, NM(274), SITE(60484), t92929, uint32_t(2)); }); }), Value(0.9), 0)); t92932 ? Value(t92932) : ({ const Value t92930 = get(K_44521, NM(183), SITE(60485)); ({ const Value t92931[] = {Value(function(w6552, "", 1, {Value(X_44557)}, 2))}; invoke(t92930, NM(8), SITE(60486), t92931, uint32_t(1)); }); }); }); truthy(t92935) ? t92935 : Value(!truthy(({ const Value t92933 = K_44521; ({ const Value t92934[] = {Value(X_44557), Value(45.0)}; invoke(t92933, NM(277), SITE(60487), t92934, uint32_t(2)); }); }))); }))) {
continue;
}
(void)({ Value t92939 = made(SHAPE(1003), {i_44556->v}); f172(K_44521, t92939, made(SHAPE(1153), {Value(m3_44555), Value(X_44557), Value(54.0), Value(function(w6553, "r", 1, {K_44521, Value(reinterpret_cast<uint64_t>(i_44556), 0)}, 2)), ({ const Value t92936[] = {K_44521, Value(X_44557)}; call(G.ground_356, undefined, t92936, uint32_t(2)); }), ({ const Value t92937 = K_44521; ({ const Value t92938[] = {get(K_44521, NM(204), SITE(60488)), Value(0.8)}; invoke(t92937, NM(198), SITE(60489), t92938, uint32_t(2)); }); }), Value(function(w6554, "fill", 1, {K_44521}, 2))})); });
}
} }
return undefined;
}
}
const Value t92940 = K_44521; needObject(t92940); Value c2_44531 = get(t92940, NM(110), SITE(60490)); Value L2_44532 = get(t92940, NM(154), SITE(60491)); Value world_44533 = get(t92940, NM(101), SITE(60492)); Value land_44534 = get(t92940, NM(63), SITE(60493)); Value PX_44535 = get(t92940, NM(268), SITE(60494)); Value PY_44536 = get(t92940, NM(269), SITE(60495)); Value css11_44537 = get(t92940, NM(198), SITE(60496)); Value mixc14_44538 = get(t92940, NM(199), SITE(60497)); Value tone3_44539 = get(t92940, NM(256), SITE(60498)); Value box10_44540 = get(t92940, NM(212), SITE(60499)); Value right_44541 = get(t92940, NM(272), SITE(60500)); Value f3_44542 = get(t92940, NM(166), SITE(60501)); Value dz_44543 = get(t92940, NM(257), SITE(60502)); double doy_44544 = Jmod(num(({ Value t92941 = get(world_44533, NM(327), SITE(60503)); add(t92941, Value((num(get(get(K_44521, NM(103), SITE(60504)), NM(104), SITE(60505))) / 24.0))); })), 365.0);
if (((equal(z_44523, Value(900.0)) || equal(z_44523, Value(1800.0))) || equal(z_44523, Value(480.0)))) {
{
double z2_44562 = (equal(z_44523, Value(1800.0)) ? 900.0 : (equal(z_44523, Value(900.0)) ? 480.0 : 260.0)); double W8_44563 = (equal(z_44523, Value(1800.0)) ? 300.0 : (equal(z_44523, Value(900.0)) ? 150.0 : 90.0)); double a2_44564 = (std::floor(((num(i0_44524) * num(dx_44527)) / W8_44563)) - 1.0); double b_44565 = (std::ceil(((num(add(i0_44524, N8_44525)) * num(dx_44527)) / W8_44563)) + 1.0); double dx2_44567 = ((num(get(K_44521, NM(1447), SITE(60506))) * z2_44562) / num(f3_44542)); Value vine2_44569 = ({ const Value t92942[] = {Value(doy_44544)}; call(G.VINES_354, undefined, t92942, uint32_t(1)); }); double wide4_44570 = (((equal(z_44523, Value(480.0)) && !truthy(get(({ Value t92943 = get(K_44521, NM(351), SITE(60507)); element(t92943, get(K_44521, NM(352), SITE(60508))); }), NM(2505), SITE(60509)))) && !truthy(get(({ Value t92944 = get(K_44521, NM(351), SITE(60510)); element(t92944, get(K_44521, NM(354), SITE(60511))); }), NM(2505), SITE(60512)))) ? 0.4 : 0.9);
{ Box* i_44575 = box(Value(a2_44564));
for (bool t92945 = false;; t92945 = true) { if (t92945) { i_44575 = box(i_44575->v); (i_44575->v = Value((num(i_44575->v) + 1.0)));
 } if (!less(i_44575->v, Value(b_44565), 2)) break;
{
double X_44576 = (num(i_44575->v) * W8_44563);
if ((less(f6557(0.0, world_44533, i_44575, n3_44522), Value(wide4_44570), 1) || !truthy(({ const Value t92946 = world_44533; ({ const Value t92947[] = {Value((X_44576 + (W8_44563 / 2.0))), Value(function(w6558, "", 1, {}, 2))}; invoke(t92946, NM(274), SITE(60513), t92947, uint32_t(2)); }); })))) {
continue;
}
double xb_44578 = (X_44576 + (W8_44563 * (0.82 + (0.18 * num(f6557(1.0, world_44533, i_44575, n3_44522)))))); double top3_44579 = (equal(z_44523, Value(480.0)) ? 0.1 : (0.1 + (0.22 * num(f6557(2.0, world_44533, i_44575, n3_44522))))); double low9_44580 = (equal(z_44523, Value(480.0)) ? 0.6 : 0.97); Value L1_44581 = ({ const Value t92948[] = {Value(X_44576), z_44523}; call(PX_44535, undefined, t92948, uint32_t(2)); }); Value R1_44582 = ({ const Value t92949[] = {Value(xb_44578), z_44523}; call(PX_44535, undefined, t92949, uint32_t(2)); }); Value l2_44583 = ({ const Value t92950[] = {Value(X_44576), Value(z2_44562)}; call(PX_44535, undefined, t92950, uint32_t(2)); }); Value r22_44584 = ({ const Value t92951[] = {Value(xb_44578), Value(z2_44562)}; call(PX_44535, undefined, t92951, uint32_t(2)); });
if ((less(Value(Jmax(num(R1_44582), num(r22_44584))), get(box10_44540, NM(0), SITE(60514)), 0) || less(Value(Jmin(num(L1_44581), num(l2_44583))), right_44541, 1))) {
continue;
}
Value ya_44585 = f6555(X_44576, dx_44527, i0_44524, N8_44525, Y_44529); Value yb_44586 = f6555(xb_44578, dx_44527, i0_44524, N8_44525, Y_44529); Value yc_44587 = f6556(X_44576, PY_44536, land_44534, n3_44522, f3_44542, dx2_44567, z2_44562); Value yd_44588 = f6556(xb_44578, PY_44536, land_44534, n3_44522, f3_44542, dx2_44567, z2_44562);
if ((less(yc_44587, add(ya_44585, Value(5.0)), 0) || less(yd_44588, add(yb_44586, Value(5.0)), 0))) {
continue;
}
Value q2_44589 = ({ const Value t92952 = K_44521; ({ const Value t92953[] = {({ const Value t92954 = L2_44532; ({ const Value t92955[] = {({ const Value t92956[] = {Value(double(i32((num(f6557(3.0, world_44533, i_44575, n3_44522)) * 3.0)) | i32(0.0)))}; call(vine2_44569, undefined, t92956, uint32_t(1)); })}; invoke(t92954, NM(237), SITE(60515), t92955, uint32_t(1)); }); })}; invoke(t92952, NM(253), SITE(60516), t92953, uint32_t(1)); }); }); Value col_44590 = ({ const Value t92957[] = {z_44523, q2_44589}; call(tone3_44539, undefined, t92957, uint32_t(2)); });
(void)({ const Value t92958 = c2_44531; invoke(t92958, NM(141), SITE(60517), nullptr, uint32_t(0)); });
for (Walk t92959(listed({listed({Value(0.0), Value(top3_44579)}), listed({Value(0.5), Value((top3_44579 - 0.05))}), listed({Value(1.0), Value((top3_44579 + 0.05))}), listed({Value(1.0), Value(low9_44580)}), listed({Value(0.0), Value(low9_44580)})})); t92959.next();) { const Value t92960 = listOf(t92959.now()); Value u_44598 = element(t92960, 0.0); Value v_44599 = element(t92960, 1.0);
(void)({ const Value t92961 = c2_44531; ({ Arr* t92962 = array(1); spread(t92962, f6559(u_44598, v_44599, L1_44581, R1_44582, l2_44583, r22_44584, ya_44585, yb_44586, yc_44587, yd_44588)); const Value t92962r = invoke(t92961, NM(147), SITE(60518), t92962->a, uint32_t(t92962->n)); keep(t92962); t92962r; }); });
}
(void)({ const Value t92963 = c2_44531; invoke(t92963, NM(146), SITE(60519), nullptr, uint32_t(0)); });
(void)({ const Value t92965 = ({ const Value t92964[] = {col_44590, Value(0.95)}; call(css11_44537, undefined, t92964, uint32_t(2)); }); set(c2_44531, NM(49), t92965, SITE(60520)); t92965; });
(void)({ const Value t92966[] = {Value(function(w6560, "", 0, {c2_44531}, 2))}; call(G.plain_321, undefined, t92966, uint32_t(1)); });
double w_44592 = std::fabs((num(R1_44582) - num(L1_44581))); Value k_44593 = ({ const Value t92967[] = {Value(Jround((w_44592 / 3.4))), Value(5.0), Value(30.0)}; call(G.clamp_25, undefined, t92967, uint32_t(3)); });
(void)({ const Value t92968 = c2_44531; invoke(t92968, NM(141), SITE(60521), nullptr, uint32_t(0)); });
{ double e_44600 = 1.0;
for (; less(Value(e_44600), k_44593, 0); (e_44600 = (e_44600 + 1.0))) {
{
double u_44601 = (e_44600 / num(k_44593));
(void)({ const Value t92970 = c2_44531; ({ Arr* t92971 = array(1); spread(t92971, f6559(Value(u_44601), Value(top3_44579), L1_44581, R1_44582, l2_44583, r22_44584, ya_44585, yb_44586, yc_44587, yd_44588)); const Value t92971r = invoke(t92970, NM(148), SITE(60522), t92971->a, uint32_t(t92971->n)); keep(t92971); t92971r; }); });
(void)({ const Value t92972 = c2_44531; ({ Arr* t92973 = array(1); spread(t92973, f6559(Value((u_44601 + (0.04 * (num(f6557(4.0, world_44533, i_44575, n3_44522)) - 0.5)))), Value(low9_44580), L1_44581, R1_44582, l2_44583, r22_44584, ya_44585, yb_44586, yc_44587, yd_44588)); const Value t92973r = invoke(t92972, NM(147), SITE(60523), t92973->a, uint32_t(t92973->n)); keep(t92973); t92973r; }); });
}
} }
(void)({ const Value t92976 = ({ const Value t92974[] = {({ const Value t92975[] = {col_44590, get(L2_44532, NM(63), SITE(60524)), Value(0.55)}; call(mixc14_44538, undefined, t92975, uint32_t(3)); }), Value(0.55)}; call(css11_44537, undefined, t92974, uint32_t(2)); }); set(c2_44531, NM(140), t92976, SITE(60525)); t92976; });
(void)({ const double t92977 = 0.8; set(c2_44531, NM(144), Value(t92977), SITE(60526)); t92977; });
(void)({ const Value t92978 = c2_44531; invoke(t92978, NM(145), SITE(60527), nullptr, uint32_t(0)); });
if ((equal(z_44523, Value(900.0)) && less(f6557(5.0, world_44533, i_44575, n3_44522), Value(0.75), 0))) {
{
(void)({ const Value t92979 = c2_44531; invoke(t92979, NM(141), SITE(60528), nullptr, uint32_t(0)); });
for (Walk t92980(listed({Value(0.42), Value(0.7)})); t92980.next();) { Value v_44602 = t92980.now();
{
(void)({ const Value t92981 = c2_44531; ({ Arr* t92982 = array(1); spread(t92982, f6559(Value(0.0), v_44602, L1_44581, R1_44582, l2_44583, r22_44584, ya_44585, yb_44586, yc_44587, yd_44588)); const Value t92982r = invoke(t92981, NM(148), SITE(60529), t92982->a, uint32_t(t92982->n)); keep(t92982); t92982r; }); });
(void)({ const Value t92983 = c2_44531; ({ Arr* t92984 = array(1); spread(t92984, f6559(Value(0.5), add(v_44602, Value((0.03 * num(f6557(6.0, world_44533, i_44575, n3_44522))))), L1_44581, R1_44582, l2_44583, r22_44584, ya_44585, yb_44586, yc_44587, yd_44588)); const Value t92984r = invoke(t92983, NM(147), SITE(60530), t92984->a, uint32_t(t92984->n)); keep(t92984); t92984r; }); });
(void)({ const Value t92985 = c2_44531; ({ Arr* t92986 = array(1); spread(t92986, f6559(Value(1.0), v_44602, L1_44581, R1_44582, l2_44583, r22_44584, ya_44585, yb_44586, yc_44587, yd_44588)); const Value t92986r = invoke(t92985, NM(147), SITE(60531), t92986->a, uint32_t(t92986->n)); keep(t92986); t92986r; }); });
}
}
(void)({ const Value t92991 = ({ const Value t92987[] = {({ const Value t92988[] = {z_44523, ({ const Value t92989 = L2_44532; ({ const Value t92990[] = {listed({Value(136.0), Value(128.0), Value(118.0)})}; invoke(t92989, NM(237), SITE(60532), t92990, uint32_t(1)); }); })}; call(tone3_44539, undefined, t92988, uint32_t(2)); }), Value(0.8)}; call(css11_44537, undefined, t92987, uint32_t(2)); }); set(c2_44531, NM(140), t92991, SITE(60533)); t92991; });
(void)({ const double t92992 = 1.0; set(c2_44531, NM(144), Value(t92992), SITE(60534)); t92992; });
(void)({ const Value t92993 = c2_44531; invoke(t92993, NM(145), SITE(60535), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
if (!equal(z_44523, Value(260.0))) {
return undefined;
}
Value top2_44545 = Value(array()); double step4_44546 = 8.0;
bool any2_44547 = false;
{ double i_44603 = std::floor((num(({ Value t92998 = get(K_44521, NM(64), SITE(60536)); add(t92998, Value((({ double t92997 = ({ double t92996 = (num(get(box10_44540, NM(0), SITE(60537))) - 20.0); (t92996 - num(({ const Value t92995[] = {get(K_44521, NM(64), SITE(60538)), Value(300.0)}; call(PX_44535, undefined, t92995, uint32_t(2)); }))); }); (t92997 * num(add(Value(300.0), dz_44543))); }) / num(f3_44542)))); })) / step4_44546)); Value x_44604 = Value((-9000000000.0));
for (; ({ Value t92999 = x_44604; less(t92999, add(right_44541, Value(20.0)), 2); }); (i_44603 = (i_44603 + 1.0))) {
{
(void)(x_44604 = ({ const Value t93000[] = {Value((i_44603 * step4_44546)), Value(300.0)}; call(PX_44535, undefined, t93000, uint32_t(2)); }));
Value zf_44605 = Value(300.0);
{ double e_44608 = 0.0;
for (; (e_44608 < 2.0); (e_44608 = (e_44608 + 1.0))) {
{
Value X2_44609 = ({ Value t93005 = get(K_44521, NM(64), SITE(60539)); add(t93005, Value((({ double t93004 = ({ Value t93003 = x_44604; (num(t93003) - num(({ const Value t93002[] = {get(K_44521, NM(64), SITE(60540)), Value(30.0)}; call(PX_44535, undefined, t93002, uint32_t(2)); }))); }); (t93004 * num(add(zf_44605, dz_44543))); }) / num(f3_44542)))); });
(void)(zf_44605 = ({ const Value t93006[] = {world_44533, X2_44609}; call(G.far2_358, undefined, t93006, uint32_t(2)); }));
}
} }
Value X_44606 = ({ Value t93010 = get(K_44521, NM(64), SITE(60541)); add(t93010, Value((({ double t93009 = ({ Value t93008 = x_44604; (num(t93008) - num(({ const Value t93007[] = {get(K_44521, NM(64), SITE(60542)), Value(30.0)}; call(PX_44535, undefined, t93007, uint32_t(2)); }))); }); (t93009 * num(add(zf_44605, dz_44543))); }) / num(f3_44542)))); }); Value y_44607 = ({ const Value t93011[] = {get(R3_44530, NM(401), SITE(60543)), zf_44605}; call(PY_44536, undefined, t93011, uint32_t(2)); });
if (less(zf_44605, Value(84.0), 1)) {
(void)(any2_44547 = true);
}
(void)({ const Value t93012 = top2_44545; ({ const Value t93013[] = {listed({x_44604, y_44607, X_44606})}; invoke(t93012, NM(5), SITE(60544), t93013, uint32_t(1)); }); });
}
} }
if (!any2_44547) {
return undefined;
}
Value y12_44548 = ({ const Value t93014[] = {get(R3_44530, NM(401), SITE(60545)), Value(78.0)}; call(PY_44536, undefined, t93014, uint32_t(2)); }); double y02_44549 = num(({ const Value t93015 = global(NM(39), SITE(60546)); ({ Arr* t93016 = array(1); spread(t93016, ({ const Value t93017 = top2_44545; ({ const Value t93018[] = {Value(function(w6561, "", 1, {}, 2))}; invoke(t93017, NM(41), SITE(60547), t93018, uint32_t(1)); }); })); const Value t93016r = invoke(t93015, NM(259), SITE(60548), t93016->a, uint32_t(t93016->n)); keep(t93016); t93016r; }); })); Value g_44550 = ({ const Value t93019 = c2_44531; ({ const Value t93020[] = {Value(0.0), Value(y02_44549), Value(0.0), Value(Jmax(num(y12_44548), (y02_44549 + 4.0)))}; invoke(t93019, NM(233), SITE(60549), t93020, uint32_t(4)); }); }); Value slope2_44551 = ({ const Value t93021[] = {({ const Value t93022[] = {Value(500.0)}; call(tone3_44539, undefined, t93022, uint32_t(1)); }), get(L2_44532, NM(63), SITE(60550)), Value(0.35)}; call(mixc14_44538, undefined, t93021, uint32_t(3)); }); Value sky2_44552 = ({ const Value t93023[] = {get(L2_44532, NM(38), SITE(60551)), get(L2_44532, NM(246), SITE(60552)), Value(0.55)}; call(mixc14_44538, undefined, t93023, uint32_t(3)); }); Value deep4_44553 = ({ const Value t93024[] = {sky2_44552, ({ const Value t93025 = L2_44532; ({ const Value t93026[] = {listed({Value(72.0), Value(96.0), Value(88.0)})}; invoke(t93025, NM(237), SITE(60553), t93026, uint32_t(1)); }); }), Value(0.45)}; call(mixc14_44538, undefined, t93024, uint32_t(3)); });
(void)({ const Value t93027 = g_44550; ({ const Value t93028[] = {Value(0.0), ({ const Value t93029[] = {({ const Value t93030[] = {slope2_44551, deep4_44553, Value(0.25)}; call(mixc14_44538, undefined, t93030, uint32_t(3)); })}; call(css11_44537, undefined, t93029, uint32_t(1)); })}; invoke(t93027, NM(234), SITE(60554), t93028, uint32_t(2)); }); });
(void)({ const Value t93031 = g_44550; ({ const Value t93032[] = {Value(0.3), ({ const Value t93033[] = {({ const Value t93034[] = {slope2_44551, deep4_44553, Value(0.72)}; call(mixc14_44538, undefined, t93034, uint32_t(3)); })}; call(css11_44537, undefined, t93033, uint32_t(1)); })}; invoke(t93031, NM(234), SITE(60555), t93032, uint32_t(2)); }); });
(void)({ const Value t93035 = g_44550; ({ const Value t93036[] = {Value(0.75), ({ const Value t93037[] = {deep4_44553}; call(css11_44537, undefined, t93037, uint32_t(1)); })}; invoke(t93035, NM(234), SITE(60556), t93036, uint32_t(2)); }); });
(void)({ const Value t93038 = g_44550; ({ const Value t93039[] = {Value(1.0), ({ const Value t93040[] = {({ const Value t93041[] = {deep4_44553, get(L2_44532, NM(63), SITE(60557)), Value(0.3)}; call(mixc14_44538, undefined, t93041, uint32_t(3)); })}; call(css11_44537, undefined, t93040, uint32_t(1)); })}; invoke(t93038, NM(234), SITE(60558), t93039, uint32_t(2)); }); });
(void)({ const Value t93042 = c2_44531; invoke(t93042, NM(141), SITE(60559), nullptr, uint32_t(0)); });
(void)({ const Value t93043 = c2_44531; ({ const Value t93044[] = {element(element(top2_44545, 0.0), 0.0), y12_44548}; invoke(t93043, NM(148), SITE(60560), t93044, uint32_t(2)); }); });
for (Walk t93045(top2_44545); t93045.next();) { const Value t93046 = listOf(t93045.now()); Value x_44611 = element(t93046, 0.0); Value y_44612 = element(t93046, 1.0);
(void)({ const Value t93047 = c2_44531; ({ const Value t93048[] = {x_44611, y_44612}; invoke(t93047, NM(147), SITE(60561), t93048, uint32_t(2)); }); });
}
(void)({ const Value t93049 = c2_44531; ({ const Value t93050[] = {element(({ const Value t93051 = top2_44545; ({ const Value t93052[] = {Value((-1.0))}; invoke(t93051, NM(6), SITE(60562), t93052, uint32_t(1)); }); }), 0.0), y12_44548}; invoke(t93049, NM(147), SITE(60563), t93050, uint32_t(2)); }); });
(void)({ const Value t93053 = c2_44531; invoke(t93053, NM(146), SITE(60564), nullptr, uint32_t(0)); });
(void)({ const Value t93054 = g_44550; set(c2_44531, NM(49), t93054, SITE(60565)); t93054; });
(void)({ const Value t93055 = c2_44531; invoke(t93055, NM(143), SITE(60566), nullptr, uint32_t(0)); });
(void)f144(K_44521, MISSING);
(void)({ const Value t93056 = c2_44531; invoke(t93056, NM(141), SITE(60567), nullptr, uint32_t(0)); });
(void)({ const Value t93057 = top2_44545; ({ const Value t93058[] = {Value(function(w6562, "", 2, {c2_44531}, 2))}; invoke(t93057, NM(12), SITE(60568), t93058, uint32_t(1)); }); });
(void)({ const Value t93061 = ({ const Value t93059[] = {({ const Value t93060[] = {get(K_44521, NM(204), SITE(60569)), slope2_44551, Value(0.3)}; call(mixc14_44538, undefined, t93060, uint32_t(3)); }), Value(0.6)}; call(css11_44537, undefined, t93059, uint32_t(2)); }); set(c2_44531, NM(140), t93061, SITE(60570)); t93061; });
(void)({ const double t93062 = 0.9; set(c2_44531, NM(144), Value(t93062), SITE(60571)); t93062; });
(void)({ const Value t93063 = c2_44531; invoke(t93063, NM(145), SITE(60572), nullptr, uint32_t(0)); });
(void)({ const Value t93064 = c2_44531; invoke(t93064, NM(54), SITE(60573), nullptr, uint32_t(0)); });
(void)({ const Value t93065 = c2_44531; invoke(t93065, NM(141), SITE(60574), nullptr, uint32_t(0)); });
(void)({ const Value t93066 = c2_44531; ({ const Value t93067[] = {element(element(top2_44545, 0.0), 0.0), y12_44548}; invoke(t93066, NM(148), SITE(60575), t93067, uint32_t(2)); }); });
for (Walk t93068(top2_44545); t93068.next();) { const Value t93069 = listOf(t93068.now()); Value x_44616 = element(t93069, 0.0); Value y_44617 = element(t93069, 1.0);
(void)({ const Value t93070 = c2_44531; ({ const Value t93071[] = {x_44616, y_44617}; invoke(t93070, NM(147), SITE(60576), t93071, uint32_t(2)); }); });
}
(void)({ const Value t93072 = c2_44531; ({ const Value t93073[] = {element(({ const Value t93074 = top2_44545; ({ const Value t93075[] = {Value((-1.0))}; invoke(t93074, NM(6), SITE(60577), t93075, uint32_t(1)); }); }), 0.0), y12_44548}; invoke(t93072, NM(147), SITE(60578), t93073, uint32_t(2)); }); });
(void)({ const Value t93076 = c2_44531; invoke(t93076, NM(262), SITE(60579), nullptr, uint32_t(0)); });
(void)({ const Value t93077[] = {K_44521, made(SHAPE(434), {get(R3_44530, NM(401), SITE(60580)), Value(80.0), Value(Jmax(120.0, num(({ const Value t93078 = global(NM(39), SITE(60581)); ({ Arr* t93079 = array(1); spread(t93079, ({ const Value t93080 = top2_44545; ({ const Value t93081[] = {Value(function(w6563, "", 1, {world_44533}, 2))}; invoke(t93080, NM(41), SITE(60582), t93081, uint32_t(1)); }); })); const Value t93079r = invoke(t93078, NM(260), SITE(60583), t93079->a, uint32_t(t93079->n)); keep(t93079); t93079r; }); })))), Value(91.0), listed({Value(72.0), Value(96.0), Value(88.0)})})}; call(G.waves_5453, undefined, t93077, uint32_t(2)); });
(void)({ const Value t93082 = c2_44531; invoke(t93082, NM(61), SITE(60584), nullptr, uint32_t(0)); });
return undefined;
}
// kindAt 10395
Value w6594(const Call& c) { Globals& G = *now_; (void)c;     Value K_44776 = c[0]; Value z_44777 = c[1]; Value g_44778 = c[2]; Value G15_44779 = c[3]; 
Value type_44780 = get(({ const Value t93571 = get(K_44776, NM(101), SITE(60838)); ({ const Value t93572[] = {Value((num(add(g_44778, Value(0.5))) * num(G15_44779)))}; invoke(t93571, NM(66), SITE(60839), t93572, uint32_t(1)); }); }), NM(68), SITE(60840)); Value p_44781 = element(G.PLACES_385, type_44780);
return (truthy(({ const Value t93577 = p_44781; !truthy(t93577) ? t93577 : ({ const Value t93575 = element(p_44781, 0.0); ({ const Value t93576[] = {z_44777}; invoke(t93575, NM(249), SITE(60842), t93576, uint32_t(1)); }); }); })) ? ({ Value t93573 = get(K_44776, NM(101), SITE(60841)); Value t93574 = element(p_44781, 0.0); f177(t93573, type_44780, t93574, element(p_44781, 1.0), z_44777, g_44778, G15_44779); }) : null);
}
// h4 10638
Value f6614(double q2_44876, Value T4_44868, Box* e_44873) { Globals& G = *now_; 
return ({ const Value t93801[] = {get(T4_44868, NM(201), SITE(60984)), e_44873->v, Value((q2_44876 + 60.0))}; call(G.hash_29, undefined, t93801, uint32_t(3)); });
}
// function 13477
Value w6795(const Call& c) { (void)c;     Value e_46206 = c[0]; 
return listed({listed({Value(((-8.2) + (num(e_46206) * 0.7))), Value(0.0)}), listed({Value(((-8.2) + (num(e_46206) * 0.7))), Value(2.2)})});
}
// function 14300
Value w6851(const Call& c) { Globals& G = *now_; (void)c;     Value K_46667 = c[0]; Value i_46668 = c[1]; Value T4_46669 = c[2]; 
Value g_46670 = ({ const Value t99198 = K_46667; ({ const Value t99199[] = {Value(0.3), get(T4_46669, NM(200), SITE(64630))}; invoke(t99198, NM(356), SITE(64631), t99199, uint32_t(2)); }); }); Value P14_46671 = f92(K_46667, T4_46669, made(SHAPE(765), {g_46670})); double n3_46672 = 22.0;
for (Walk t99200(listed({Value(1.0), Value(0.0)})); t99200.next();) { Value back4_46673 = t99200.now();
{ double e_46674 = 0.0;
for (; (e_46674 < n3_46672); (e_46674 = (e_46674 + 1.0))) {
{
double a2_46675 = ({ double t99204 = ((e_46674 - (n3_46672 / 2.0)) * 25.0); (t99204 + (12.0 * num(({ const Value t99202 = T4_46669; ({ const Value t99203[] = {add(Value(1.0), back4_46673), Value(e_46674)}; invoke(t99202, NM(108), SITE(64632), t99203, uint32_t(2)); }); })))); }); double mid6_46676 = std::exp((-Jpow(((e_46674 - (n3_46672 * 0.45)) / 5.0), 2.0))); double h4_46677 = (truthy(back4_46673) ? ({ double t99209 = (26.0 + ((58.0 * mid6_46676) * num(({ const Value t99205 = T4_46669; ({ const Value t99206[] = {Value(3.0), Value(e_46674)}; invoke(t99205, NM(108), SITE(64633), t99206, uint32_t(2)); }); })))); (t99209 + (8.0 * num(({ const Value t99207 = T4_46669; ({ const Value t99208[] = {Value(4.0), Value(e_46674)}; invoke(t99207, NM(108), SITE(64634), t99208, uint32_t(2)); }); })))); }) : (12.0 + (12.0 * num(({ const Value t99210 = T4_46669; ({ const Value t99211[] = {Value(5.0), Value(e_46674)}; invoke(t99210, NM(108), SITE(64635), t99211, uint32_t(2)); }); }))))); double w_46678 = (13.0 + (11.0 * num(({ const Value t99212 = T4_46669; ({ const Value t99213[] = {add(Value(6.0), back4_46673), Value(e_46674)}; invoke(t99212, NM(108), SITE(64636), t99213, uint32_t(2)); }); })))); Value q2_46679 = ({ Value t99216 = listed({listed({Value(190.0), Value(184.0), Value(172.0)}), listed({Value(168.0), Value(172.0), Value(174.0)}), listed({Value(204.0), Value(192.0), Value(170.0)}), listed({Value(176.0), Value(160.0), Value(146.0)}), listed({Value(150.0), Value(160.0), Value(166.0)})}); element(t99216, double(i32((num(({ const Value t99214 = T4_46669; ({ const Value t99215[] = {add(Value(8.0), back4_46673), Value(e_46674)}; invoke(t99214, NM(108), SITE(64637), t99215, uint32_t(2)); }); })) * 5.0)) | i32(0.0))); });
if (less(({ const Value t99217 = T4_46669; ({ const Value t99218[] = {add(Value(10.0), back4_46673), Value(e_46674)}; invoke(t99217, NM(108), SITE(64638), t99218, uint32_t(2)); }); }), Value(0.12), 0)) {
continue;
}
(void)({ const Value t99219 = P14_46671; ({ const Value t99220[] = {Value(a2_46675), Value((-4.0)), Value(w_46678), Value((h4_46677 + 4.0)), q2_46679}; invoke(t99219, NM(212), SITE(64639), t99220, uint32_t(5)); }); });
if ((!truthy(back4_46673) && less(({ const Value t99221 = T4_46669; ({ const Value t99222[] = {Value(12.0), Value(e_46674)}; invoke(t99221, NM(108), SITE(64640), t99222, uint32_t(2)); }); }), Value(0.55), 0))) {
(void)({ const Value t99223 = P14_46671; ({ const Value t99224[] = {listed({listed({Value((a2_46675 - 0.5)), Value((h4_46677 - 0.2))}), listed({Value((a2_46675 + 3.0)), Value((h4_46677 + 5.0))}), listed({Value(((a2_46675 + w_46678) - 3.0)), Value((h4_46677 + 5.0))}), listed({Value(((a2_46675 + w_46678) + 0.5)), Value((h4_46677 - 0.2))})}), ({ const Value t99225 = P14_46671; ({ const Value t99226[] = {G.TILE_279}; invoke(t99225, NM(217), SITE(64641), t99226, uint32_t(1)); }); })}; invoke(t99223, NM(211), SITE(64642), t99224, uint32_t(2)); }); });
} else {
(void)({ const Value t99227 = P14_46671; ({ const Value t99228[] = {Value((a2_46675 + (w_46678 * 0.3))), Value(h4_46677), Value((w_46678 * 0.3)), Value(2.6), q2_46679, Value(false)}; invoke(t99227, NM(212), SITE(64643), t99228, uint32_t(6)); }); });
}
(void)({ const Value t99229 = P14_46671; ({ const Value t99230[] = {Value((a2_46675 + 1.6)), Value(2.0), Value(std::floor(((w_46678 - 2.0) / 3.6))), Value(Jmax(1.0, std::floor(((h4_46677 - 4.0) / 3.4)))), Value(3.6), Value(3.4), Value(2.0), Value(1.7), ({ Value t99232 = ({ Value t99231 = get(i_46668, NM(86), SITE(64644)); add(t99231, Value(e_46674)); }); add(t99232, Value((num(back4_46673) * 40.0))); }), made(SHAPE(1158), {Value(0.94)})}; invoke(t99229, NM(222), SITE(64645), t99230, uint32_t(10)); }); });
if (truthy(({ const Value t99233 = back4_46673; !truthy(t99233) ? t99233 : Value((h4_46677 > 58.0)); }))) {
(void)({ const Value t99234 = P14_46671; ({ const Value t99235[] = {Value((a2_46675 + (w_46678 / 2.0))), Value((h4_46677 + 3.0)), Value(1.8), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t99234, NM(225), SITE(64646), t99235, uint32_t(4)); }); });
}
}
} }
}
(void)({ const Value t99236 = P14_46671; ({ const Value t99237[] = {Value((-58.0)), Value(function(w6852, "", 0, {K_46667, T4_46669, g_46670, i_46668}, 2))}; invoke(t99236, NM(208), SITE(64647), t99237, uint32_t(2)); }); });
return undefined;
}
// wet2 15139
Value w6924(const Call& c) { (void)c;     Value K_47105 = c[0]; Value i_47106 = c[1]; Value z_47107 = c[2]; 
Value R3_47108 = ({ const Value t100122 = get(({ Value t100120 = get(K_47105, NM(351), SITE(65176)); element(t100120, get(K_47105, NM(352), SITE(65177))); }), NM(400), SITE(65178)); truthy(t100122) ? t100122 : get(({ Value t100121 = get(K_47105, NM(351), SITE(65179)); element(t100121, get(K_47105, NM(354), SITE(65180))); }), NM(400), SITE(65181)); });
return ({ const Value t100126 = R3_47108; !truthy(t100126) ? t100126 : Value(({ Value t100125 = ({ const Value t100123 = get(K_47105, NM(63), SITE(65182)); ({ const Value t100124[] = {get(i_47106, NM(64), SITE(65183)), z_47107}; invoke(t100123, NM(6), SITE(65184), t100124, uint32_t(2)); }); }); less(t100125, Value((num(get(R3_47108, NM(401), SITE(65185))) - 0.5)), 0); })); });
}
// species 15348
Value w6947(const Call& c) { (void)c;     Value r_47159 = c[0]; 
return (less(r_47159, Value(0.5), 0) ? listed({TX(72), Value(9.0), Value(17.0)}) : (less(r_47159, Value(0.85), 0) ? listed({TX(92), Value(12.0), Value(21.0)}) : listed({TX(79), Value(1.5), Value(4.0)})));
}
// breakdown 16367
Value w7023(const Call& c) { Globals& G = *now_; (void)c;     Value K_47614 = c[0]; Value q2_47615 = c[1]; Value T4_47616 = c[2]; 
(void)({ const Value t101435 = K_47614; ({ const Value t101436[] = {made(SHAPE(430), {({ Value t101437 = listed({TX(2042), TX(2239), TX(2041), TX(6087)}); element(t101437, Jmod(std::fabs(num(get(q2_47615, NM(92), SITE(66038)))), 4.0)); }), get(q2_47615, NM(64), SITE(66039)), Value(1.0), Value(0.0), Value(4.3), ({ Value t101438 = listed({TX(6160), TX(231), TX(6161), TX(6162)}); element(t101438, Jmod(std::fabs(num(get(q2_47615, NM(92), SITE(66040)))), 4.0)); }), Value(0.0), Value(1.0), Value(true)}), get(q2_47615, NM(88), SITE(66041)), get(T4_47616, NM(1417), SITE(66042))}; invoke(t101435, NM(1454), SITE(66043), t101436, uint32_t(3)); }); });
Value P14_47617 = f92(K_47614, T4_47616, undefined);
{
Value d_47618 = ({ Value t101440 = made(SHAPE(1226), {Value(0.85), Value(1.05), Value(1.05), Value(0.8)}); element(t101440, ({ Value t101439 = listed({TX(2042), TX(2239), TX(2041), TX(6087)}); element(t101439, Jmod(std::fabs(num(get(q2_47615, NM(92), SITE(66044)))), 4.0)); })); });
(void)({ const Value t101441 = P14_47617; ({ const Value t101442[] = {listed({listed({d_47618, Value(1.02)}), listed({add(d_47618, Value(0.72)), Value(1.82)}), listed({add(d_47618, Value(0.8)), Value(1.76)}), listed({add(d_47618, Value(0.1)), Value(0.96)})}), ({ const Value t101446 = ({ const Value t101444 = ({ Value t101443 = listed({TX(6160), TX(231), TX(6161), TX(6162)}); element(t101443, Jmod(std::fabs(num(get(q2_47615, NM(92), SITE(66045)))), 4.0)); }); ({ const Value t101445[] = {regex(TX(6163), "g")}; invoke(t101444, NM(1026), SITE(66046), t101445, uint32_t(1)); }); }); ({ const Value t101447[] = {Value(function(w7024, "", 1, {}, 2))}; invoke(t101446, NM(41), SITE(66047), t101447, uint32_t(1)); }); })}; invoke(t101441, NM(211), SITE(66048), t101442, uint32_t(2)); }); });
(void)({ const Value t101448 = P14_47617; ({ const Value t101449[] = {listed({listed({listed({add(d_47618, Value(0.62)), Value(1.68)}), listed({add(d_47618, Value(0.85)), Value(0.92)})})}), get(P14_47617, NM(205), SITE(66049)), Value(0.8)}; invoke(t101448, NM(213), SITE(66050), t101449, uint32_t(3)); }); });
}
(void)({ const Value t101450 = P14_47617; ({ const Value t101451[] = {listed({listed({Value((-9.3)), Value(0.0)}), listed({Value((-9.0)), Value(0.55)}), listed({Value((-8.7)), Value(0.0)})}), listed({Value(206.0), Value(50.0), Value(44.0)})}; invoke(t101450, NM(211), SITE(66051), t101451, uint32_t(2)); }); });
(void)({ const Value t101452 = P14_47617; ({ const Value t101453[] = {Value(1.9), Value(1.2), Value(0.1), Value(0.7), Value(2.6), Value(0.3), Value(6.0)}; invoke(t101452, NM(228), SITE(66052), t101453, uint32_t(7)); }); });
(void)({ const Value t101454[] = {K_47614, q2_47615, Value(3.0), made(SHAPE(1227), {TX(49), Value((-1.0)), TX(6145)})}; call(G.one2_523, undefined, t101454, uint32_t(4)); });
if (less(({ const Value t101455 = T4_47616; ({ const Value t101456[] = {Value(3.0)}; invoke(t101455, NM(108), SITE(66053), t101456, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t101457[] = {K_47614, q2_47615, Value((-3.2)), made(SHAPE(1227), {TX(51), Value(1.0), TX(6145)}), Value(1.0)}; call(G.one2_523, undefined, t101457, uint32_t(5)); });
}
if ((std::sin((num(get(K_47614, NM(105), SITE(66054))) * 5.0)) > 0.0)) {
{
(void)({ const Value t101458 = P14_47617; ({ const Value t101459[] = {Value(2.1), Value(0.7), Value(2.4), listed({Value(255.0), Value(170.0), Value(50.0)}), Value(1.0), Value(0.9)}; invoke(t101458, NM(225), SITE(66055), t101459, uint32_t(6)); }); });
(void)({ const Value t101460 = P14_47617; ({ const Value t101461[] = {Value((-2.1)), Value(0.75), Value(2.4), listed({Value(255.0), Value(170.0), Value(50.0)}), Value(1.0), Value(0.9)}; invoke(t101460, NM(225), SITE(66056), t101461, uint32_t(6)); }); });
}
}
return undefined;
}
// function 19613
Value w7196(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_48234 = c.fn->held_()[0]; const Value v_48235 = c.fn->held_()[1];  Value o_48260 = c[0]; 
return Value((((!truthy(get(o_48260, NM(502), SITE(67523))) && ({ Value t103033 = get(o_48260, NM(64), SITE(67524)); less(t103033, Value((num(s2_48234) - 30.0)), 1); })) && ({ double t103035 = (num(get(o_48260, NM(64), SITE(67525))) - num(s2_48234)); (t103035 < ({ double t103034 = G.FAR_651; (t103034 + (num(v_48235) * 9.0)); })); })) && (less(get(o_48260, NM(96), SITE(67528)), Value(0.0), 1) ? ({ double t103036 = (num(get(o_48260, NM(64), SITE(67526))) - num(s2_48234)); (t103036 < (num(v_48235) * 9.0)); }) : ((num(get(o_48260, NM(64), SITE(67527))) - num(s2_48234)) > 0.0))));
}
// function 19631
Value w7200(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_48269 = c.fn->held_()[0]; const Value v_48270 = c.fn->held_()[1];  Value o2_48284 = c[0]; 
return Value((((less(get(o2_48284, NM(96), SITE(67578)), Value(0.0), 0) && !truthy(get(o2_48284, NM(502), SITE(67579)))) && less(get(o2_48284, NM(64), SITE(67580)), s2_48269, 1)) && ({ double t103094 = (num(get(o2_48284, NM(64), SITE(67581))) - num(s2_48269)); (t103094 < ({ double t103093 = G.FAR_651; (t103093 + (num(v_48270) * 0.3)); })); })));
}
// lean 20064
Value w7236(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_48457 = c[0]; 
Value T4_48458 = get(self, NM(809), SITE(68051)); Value me_48459 = ({ const Value t103517[] = {T4_48458}; call(G.mine_664, undefined, t103517, uint32_t(1)); }); Value v_48460 = get(T4_48458, NM(150), SITE(68052));
Box* need3_48461 = box(Value(0.0)); Box* when_48462 = box(Value(9.0)); Box* who4_48463 = box(null);
if (less(v_48460, Value(3.0), 1)) {
for (Walk t103518(get(T4_48458, NM(168), SITE(68053))); t103518.next();) { Value o_48468 = t103518.now();
{
if (truthy(get(o_48468, NM(502), SITE(68054)))) {
continue;
}
double u_48469 = (num(v_48460) - ({ Value t103519 = get(o_48468, NM(150), SITE(68055)); (num(t103519) * num(get(o_48468, NM(96), SITE(68056)))); })); double d_48470 = ({ Value t103520 = get(o_48468, NM(64), SITE(68057)); (num(t103520) - num(get(T4_48458, NM(64), SITE(68058)))); }); double far6_48471 = (less(get(o_48468, NM(96), SITE(68059)), Value(0.0), 1) ? G.SOON2_668 : 1.7);
if ((((u_48469 < 0.5) || (d_48470 < ({ double t103521 = ((-num(get(o_48468, NM(11), SITE(68060)))) / 2.0); (t103521 - num(get(me_48459, NM(167), SITE(68061)))); }))) || (({ double t103522 = (d_48470 - (num(get(o_48468, NM(11), SITE(68062))) / 2.0)); (t103522 - num(get(me_48459, NM(167), SITE(68063)))); }) > (u_48469 * far6_48471)))) {
continue;
}
(void)({ const Value t103523 = f466(T4_48458, o_48468, G.B_669); ({ const Value t103524[] = {Value(function(w7237, "", 2, {me_48459, Value(u_48469), Value(far6_48471), o_48468, want_48457, T4_48458, Value(reinterpret_cast<uint64_t>(when_48462), 0), Value(reinterpret_cast<uint64_t>(need3_48461), 0), Value(reinterpret_cast<uint64_t>(who4_48463), 0), self}, 2))}; invoke(t103523, NM(12), SITE(68064), t103524, uint32_t(1)); }); });
}
}
}
if (!truthy(who4_48463->v)) {
{
if ((({ const Value t103525 = self; const Value t103527 = get(t103525, NM(850), SITE(68065)); const double t103528 = (num(t103527) - num(get(T4_48458, NM(2602), SITE(68066)))); set(t103525, NM(850), Value(t103528), SITE(68067)); t103528; }) < 0.0)) {
(void)({ const double t103529 = 0.0; set(self, NM(2545), Value(t103529), SITE(68068)); t103529; });
}
}
} else {
{
(void)({ const Value t103530 = who4_48463->v; set(self, NM(889), t103530, SITE(68069)); t103530; });
if (!truthy(get(self, NM(2545), SITE(68070)))) {
({ const Value t103531 = self; const Value t103533 = get(t103531, NM(2600), SITE(68071)); const double t103534 = (num(t103533) + 1.0); set(t103531, NM(2600), Value(t103534), SITE(68072)); t103534; });
}
(void)({ const Value t103535 = need3_48461->v; set(self, NM(2545), t103535, SITE(68073)); t103535; });
(void)({ const double t103536 = 0.25; set(self, NM(850), Value(t103536), SITE(68074)); t103536; });
(void)({ const bool t103537 = true; set(T4_48458, NM(928), Value(t103537), SITE(68075)); t103537; });
}
}
if (!truthy(get(self, NM(2545), SITE(68076)))) {
return want_48457;
}
const Value t103540 = listOf(({ const Value t103538 = self; ({ const Value t103539[] = {(less(when_48462->v, Value(9.0), 0) ? add(when_48462->v, Value(0.1)) : Value(0.3))}; invoke(t103538, NM(398), SITE(68077), t103539, uint32_t(1)); }); })); Value lo_48464 = element(t103540, 0.0); Value hi_48465 = element(t103540, 1.0); Value y_48466 = ({ const Value t103541[] = {({ Value t103545 = (less(when_48462->v, Value(9.0), 0) ? ({ const Value t103542 = self; ({ const Value t103543[] = {when_48462->v}; invoke(t103542, NM(85), SITE(68078), t103543, uint32_t(1)); }); }) : Value((-num(({ const Value t103544[] = {get(T4_48458, NM(447), SITE(68079)), want_48457}; call(G.oursAt_41, undefined, t103544, uint32_t(2)); }))))); add(t103545, get(self, NM(2545), SITE(68080))); }), lo_48464, hi_48465}; call(G.clamp_25, undefined, t103541, uint32_t(3)); }); double a2_48467 = ({ double t103546 = (-num(y_48466)); (t103546 / G.LANE2_666); });
return ((a2_48467 < 0.0) ? Value(((-num(y_48466)) / 2.4)) : ({ const Value t103547 = get(T4_48458, NM(527), SITE(68081)); ({ const Value t103548[] = {Value(a2_48467)}; invoke(t103547, NM(904), SITE(68082), t103548, uint32_t(1)); }); }));
}
// function 20310
Value w7260(const Call& c) { (void)c;   const Value o_48622 = c.fn->held_()[0];  Value a2_48630 = c[0]; Value b_48631 = c[1]; 
return Value(({ double t103869 = std::fabs(({ Value t103867 = get(a2_48630, NM(64), SITE(68368)); (num(t103867) - num(get(o_48622, NM(64), SITE(68369)))); })); (t103869 - std::fabs(({ Value t103868 = get(b_48631, NM(64), SITE(68370)); (num(t103868) - num(get(o_48622, NM(64), SITE(68371)))); }))); }));
}
// brow 22295
Value w7404(const Call& c) { Globals& G = *now_; (void)c;     Value t_49409 = c[0]; 
Value u_49410 = ({ const Value t106293[] = {t_49409, Value(3.0), Value(0.5), Value(0.1)}; call(G.tog_719, undefined, t106293, uint32_t(4)); });
return made(SHAPE(1294), {({ const Value t106294[] = {G.D2_721, listed({Value(0.12), Value(0.24)}), u_49410}; call(G.mid2_720, undefined, t106294, uint32_t(3)); }), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value(0.04)});
}
// hare 25892
Value w7534(const Call& c) { (void)c;     Value run9_49732 = c[0]; 
return Value((truthy(run9_49732) ? 1.5 : 0.93));
}
// hand 27007
static Sleeper g7659(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_50162 = c[0]; 
{ for (; ; ) {
{
(void)(co_await Each{({ const Value t107836 = S37_50162; ({ const Value t107837[] = {({ const Value t107838 = S37_50162; ({ const Value t107839[] = {Value(12.0), Value(70.0)}; invoke(t107838, NM(97), SITE(72090), t107839, uint32_t(2)); }); })}; invoke(t107836, NM(835), SITE(72091), t107837, uint32_t(1)); }); })});
if (truthy(get(self, NM(2646), SITE(72092)))) {
continue;
}
Value a2_50163 = ({ const Value t107840 = S37_50162; ({ const Value t107841[] = {({ Obj* t107842 = object(5); copyInto(t107842, ({ const Value t107843 = S37_50162; ({ const Value t107844[] = {({ const Value t107845 = S37_50162; ({ const Value t107846[] = {TX(708), TX(876), TX(662)}; invoke(t107845, NM(899), SITE(72093), t107846, uint32_t(3)); }); })}; invoke(t107843, NM(889), SITE(72094), t107844, uint32_t(1)); }); })); t107842->put(NM(10), ({ 0.0; undefined; })); t107842->put(NM(125), Value(0.0)); t107842->put(NM(642), Value(0.0)); t107842->put(NM(635), TX(1317)); Value{t107842}; }), get(get(self, NM(584), SITE(72095)), NM(844), SITE(72096)), add(get(G.IN_911, NM(513), SITE(72097)), Value(0.1))}; invoke(t107840, NM(427), SITE(72098), t107841, uint32_t(3)); }); });
(void)({ const bool t107847 = true; set(a2_50163, NM(410), Value(t107847), SITE(72099)); t107847; });
if (truthy(({ const Value t107848 = S37_50162; ({ const Value t107849[] = {Value(0.65)}; invoke(t107848, NM(584), SITE(72100), t107849, uint32_t(1)); }); }))) {
{
(void)({ const Value t107850 = TX(242); set(a2_50163, NM(10), t107850, SITE(72101)); t107850; });
(void)({ const Value t107851 = TX(919); set(a2_50163, NM(438), t107851, SITE(72102)); t107851; });
(void)({ const Value t107852 = TX(417); set(a2_50163, NM(131), t107852, SITE(72103)); t107852; });
{ Value i_50164 = ({ const Value t107854 = S37_50162; ({ const Value t107855[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t107854, NM(899), SITE(72104), t107855, uint32_t(3)); }); });
for (; truthy(({ const double t107856 = num(i_50164); i_50164 = Value((t107856 - 1.0)); t107856; })); ) {
{
Value q2_50165 = ({ const Value t107857 = self; ({ const Value t107858[] = {S37_50162}; invoke(t107857, NM(805), SITE(72105), t107858, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t107859 = a2_50163; ({ const Value t107860[] = {get(q2_50165, NM(0), SITE(72106)), get(q2_50165, NM(88), SITE(72107)), made(SHAPE(1336), {Value(true), Value(true)})}; invoke(t107859, NM(898), SITE(72108), t107860, uint32_t(3)); }); })});
(void)({ const Value t107861 = ({ 0.0; undefined; }); set(a2_50163, NM(10), t107861, SITE(72109)); t107861; });
(void)({ const double t107862 = 0.0; set(a2_50163, NM(438), Value(t107862), SITE(72110)); t107862; });
{ Value n3_50166 = ({ const Value t107864 = S37_50162; ({ const Value t107865[] = {Value(2.0), Value(3.0), Value(5.0)}; invoke(t107864, NM(899), SITE(72111), t107865, uint32_t(3)); }); });
for (; truthy(({ const double t107866 = num(n3_50166); n3_50166 = Value((t107866 - 1.0)); t107866; })); ) {
{
(void)(co_await Each{({ const Value t107867 = a2_50163; ({ const Value t107868[] = {TX(173), ({ const Value t107869 = S37_50162; ({ const Value t107870[] = {Value(1.0), Value(2.0)}; invoke(t107869, NM(97), SITE(72112), t107870, uint32_t(2)); }); })}; invoke(t107867, NM(902), SITE(72113), t107868, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107871 = a2_50163; ({ const Value t107872[] = {TX(459), ({ const Value t107873 = S37_50162; ({ const Value t107874[] = {Value(0.8), Value(1.6)}; invoke(t107873, NM(97), SITE(72114), t107874, uint32_t(2)); }); })}; invoke(t107871, NM(902), SITE(72115), t107872, uint32_t(2)); }); })});
}
} }
}
} }
}
} else {
{
(void)({ const Value t107875 = TX(616); set(a2_50163, NM(10), t107875, SITE(72116)); t107875; });
{ Value i_50167 = ({ const Value t107877 = S37_50162; ({ const Value t107878[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t107877, NM(899), SITE(72117), t107878, uint32_t(3)); }); });
for (; truthy(({ const double t107879 = num(i_50167); i_50167 = Value((t107879 - 1.0)); t107879; })); ) {
{
Value q2_50168 = ({ const Value t107880 = self; ({ const Value t107881[] = {S37_50162}; invoke(t107880, NM(805), SITE(72118), t107881, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t107882 = a2_50163; ({ const Value t107883[] = {get(q2_50168, NM(0), SITE(72119)), get(q2_50168, NM(88), SITE(72120)), made(SHAPE(1337), {Value(true), Value(0.8)})}; invoke(t107882, NM(898), SITE(72121), t107883, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t107884 = a2_50163; ({ const Value t107885[] = {TX(617), ({ const Value t107886 = S37_50162; ({ const Value t107887[] = {Value(4.0), Value(9.0)}; invoke(t107886, NM(97), SITE(72122), t107887, uint32_t(2)); }); }), made(SHAPE(98), {TX(616)})}; invoke(t107884, NM(902), SITE(72123), t107885, uint32_t(3)); }); })});
}
} }
(void)({ const Value t107888 = ({ 0.0; undefined; }); set(a2_50163, NM(10), t107888, SITE(72124)); t107888; });
}
}
(void)(co_await Each{({ const Value t107889 = a2_50163; ({ const Value t107890[] = {get(get(self, NM(584), SITE(72125)), NM(844), SITE(72126)), add(get(G.IN_911, NM(513), SITE(72127)), Value(0.1)), made(SHAPE(1335), {Value(true)})}; invoke(t107889, NM(898), SITE(72128), t107890, uint32_t(3)); }); })});
(void)({ const bool t107891 = true; set(a2_50163, NM(908), Value(t107891), SITE(72129)); t107891; });
}
} }
co_return undefined;
}
Value w7659(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7659(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 27771
Value w7702(const Call& c) { (void)c;   const Value x_50310 = c.fn->held_()[0];  const Value t108457 = listOf(c[0]); Value s2_50312 = element(t108457, 0.0); 
return Value(less(s2_50312, x_50310, 1));
}
// function 28618
Value w7769(const Call& c) { (void)c;   const Value S37_50562 = c.fn->held_()[0];  Value a2_50581 = c[0]; 
return ({ const Value t109558 = a2_50581; ({ const Value t109559[] = {({ const Value t109560 = S37_50562; ({ const Value t109561[] = {TX(720), TX(676), TX(50)}; invoke(t109560, NM(899), SITE(73555), t109561, uint32_t(3)); }); }), Value(3.0)}; invoke(t109558, NM(902), SITE(73556), t109559, uint32_t(2)); }); });
}
// function 32547
static Sleeper g7801(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_50659 = c[0]; 
Value a2_50660 = ({ const Value t109806 = S37_50659; ({ const Value t109807[] = {TX(674), TX(677)}; invoke(t109806, NM(900), SITE(73740), t109807, uint32_t(2)); }); });
(void)({ const Value t109808 = TX(613); set(a2_50660, NM(10), t109808, SITE(73741)); t109808; });
(void)(co_await Each{({ const Value t109809 = a2_50660; ({ const Value t109810[] = {get(S37_50659, NM(0), SITE(73742)), get(S37_50659, NM(88), SITE(73743))}; invoke(t109809, NM(898), SITE(73744), t109810, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t109811 = a2_50660; ({ const Value t109812[] = {TX(664), ({ const Value t109813 = S37_50659; ({ const Value t109814[] = {Value(14.0), Value(40.0)}; invoke(t109813, NM(97), SITE(73745), t109814, uint32_t(2)); }); })}; invoke(t109811, NM(902), SITE(73746), t109812, uint32_t(2)); }); })});
if (truthy(({ const Value t109815 = S37_50659; ({ const Value t109816[] = {Value(0.4)}; invoke(t109815, NM(584), SITE(73747), t109816, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t109817[] = {S37_50659, a2_50660, Value(8.0)}; call(G.idle_5578, undefined, t109817, uint32_t(3)); })});
}
(void)({ const Value t109818 = ({ 0.0; undefined; }); set(a2_50660, NM(10), t109818, SITE(73748)); t109818; });
if (truthy(({ const Value t109819 = S37_50659; ({ const Value t109820[] = {Value(0.5)}; invoke(t109819, NM(584), SITE(73749), t109820, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t109821 = a2_50660; invoke(t109821, NM(426), SITE(73750), nullptr, uint32_t(0)); })});
} else {
(void)(co_await Each{({ const Value t109822 = a2_50660; invoke(t109822, NM(904), SITE(73751), nullptr, uint32_t(0)); })});
}
co_return undefined;
}
Value w7801(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7801(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32584
static Sleeper g7804(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50667 = c[0]; 
Value a2_50668 = ({ const Value t109867 = S37_50667; ({ const Value t109868[] = {TX(897), TX(677)}; invoke(t109867, NM(900), SITE(73782), t109868, uint32_t(2)); }); });
(void)({ const Value t109869 = TX(616); set(a2_50668, NM(10), t109869, SITE(73783)); t109869; });
{ double i_50669 = 0.0;
for (; (i_50669 < 7.0); (i_50669 = (i_50669 + 1.0))) {
{
(void)(co_await Each{({ const Value t109871 = a2_50668; ({ const Value t109872[] = {({ Value t109875 = get(S37_50667, NM(0), SITE(73784)); add(t109875, ({ const Value t109873 = S37_50667; ({ const Value t109874[] = {Value((-3.0)), Value(3.0)}; invoke(t109873, NM(97), SITE(73785), t109874, uint32_t(2)); }); })); }), get(S37_50667, NM(88), SITE(73786)), made(SHAPE(175), {Value(0.7)})}; invoke(t109871, NM(898), SITE(73787), t109872, uint32_t(3)); }); })});
if (truthy(({ const Value t109876 = S37_50667; ({ const Value t109877[] = {Value(0.5)}; invoke(t109876, NM(584), SITE(73788), t109877, uint32_t(1)); }); }))) {
(void)({ const Value t109878 = S37_50667; ({ const Value t109879[] = {TX(617), Value((-26.0)), a2_50668}; invoke(t109878, NM(882), SITE(73789), t109879, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t109880 = a2_50668; ({ const Value t109881[] = {TX(617), ({ const Value t109882 = S37_50667; ({ const Value t109883[] = {Value(3.0), Value(7.0)}; invoke(t109882, NM(97), SITE(73790), t109883, uint32_t(2)); }); })}; invoke(t109880, NM(902), SITE(73791), t109881, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t109884 = a2_50668; ({ const Value t109885[] = {TX(672), Value(3.0)}; invoke(t109884, NM(902), SITE(73792), t109885, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t109886 = a2_50668; invoke(t109886, NM(426), SITE(73793), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7804(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7804(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33238
static Sleeper g7856(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50828 = c[0]; 
Value L2_50829 = get(get(S37_50828, NM(919), SITE(74706)), NM(63), SITE(74707)); Value k_50830 = (equal(L2_50829, TX(10)) ? TX(987) : (equal(L2_50829, TX(41)) ? TX(861) : (equal(L2_50829, TX(60)) ? TX(1018) : (truthy(({ const Value t111164 = S37_50828; ({ const Value t111165[] = {Value(0.5)}; invoke(t111164, NM(584), SITE(74708), t111165, uint32_t(1)); }); })) ? TX(6271) : TX(6272))))); bool walks_50831 = equal(k_50830, TX(1018)); Value n3_50832 = ({ const Value t111166 = S37_50828; ({ const Value t111167[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t111166, NM(899), SITE(74709), t111167, uint32_t(3)); }); }); Value l_50833 = Value(array()); Value c2_50834 = ({ const Value t111168 = S37_50828; ({ const Value t111169[] = {TX(684), get(S37_50828, NM(0), SITE(74710)), get(S37_50828, NM(88), SITE(74711)), Value(30.0)}; invoke(t111168, NM(913), SITE(74712), t111169, uint32_t(4)); }); }); Value side7_50835 = ({ const Value t111170 = S37_50828; ({ const Value t111171[] = {Value((-1.0)), Value(1.0)}; invoke(t111170, NM(899), SITE(74713), t111171, uint32_t(2)); }); });
(void)({ c2_50834; undefined; });
{ double i_50839 = 0.0;
for (; less(Value(i_50839), n3_50832, 0); (i_50839 = (i_50839 + 1.0))) {
(void)({ const Value t111173 = l_50833; ({ const Value t111174[] = {({ const Value t111175 = S37_50828; ({ const Value t111176[] = {k_50830, null, made(SHAPE(1351), {(walks_50831 ? (less(side7_50835, Value(0.0), 1) ? Value(({ double t111177 = (num(element(get(S37_50828, NM(296), SITE(74714)), 0.0)) - 1.0); (t111177 - (i_50839 * 0.6)); })) : ({ Value t111178 = add(element(get(S37_50828, NM(296), SITE(74715)), 1.0), Value(1.0)); add(t111178, Value((i_50839 * 0.6))); })) : Value(({ Value t111179 = get(S37_50828, NM(0), SITE(74716)); (num(t111179) - (num(side7_50835) * (9.0 + (i_50839 * 1.3)))); }))), ({ Value t111182 = get(S37_50828, NM(88), SITE(74717)); add(t111182, ({ const Value t111180 = S37_50828; ({ const Value t111181[] = {Value((-0.3)), Value(0.3)}; invoke(t111180, NM(97), SITE(74718), t111181, uint32_t(2)); }); })); }), (walks_50831 ? Value(0.0) : ({ const Value t111183 = S37_50828; ({ const Value t111184[] = {Value(4.0), Value(6.0)}; invoke(t111183, NM(97), SITE(74719), t111184, uint32_t(2)); }); })), (equal(k_50830, TX(6272)) ? ({ const Value t111185 = S37_50828; ({ const Value t111186[] = {Value(1.15), Value(1.3)}; invoke(t111185, NM(97), SITE(74720), t111186, uint32_t(2)); }); }) : Value(1.0)), side7_50835})}; invoke(t111175, NM(901), SITE(74721), t111176, uint32_t(3)); }); })}; invoke(t111173, NM(5), SITE(74722), t111174, uint32_t(1)); }); });
} }
(void)(co_await Each{({ const Value t111187 = S37_50828; ({ Arr* t111188 = array(1); spread(t111188, ({ const Value t111189 = l_50833; ({ const Value t111190[] = {Value(function(w7857, "", 2, {S37_50828, n3_50832, Value(walks_50831)}, 2))}; invoke(t111189, NM(41), SITE(74723), t111190, uint32_t(1)); }); })); const Value t111188r = invoke(t111187, NM(240), SITE(74724), t111188->a, uint32_t(t111188->n)); keep(t111188); t111188r; }); })});
Value jobs_50836 = ({ const Value t111191 = l_50833; ({ const Value t111192[] = {Value(function(w7859, "", 1, {S37_50828}, 2))}; invoke(t111191, NM(41), SITE(74725), t111192, uint32_t(1)); }); });
Value q2_50837 = ({ const Value t111193 = jobs_50836; ({ const Value t111194[] = {Value(function(w7861, "", 1, {S37_50828}, 2))}; invoke(t111193, NM(41), SITE(74726), t111194, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t111195 = S37_50828; ({ const Value t111196[] = {Value(function(w7862, "", 0, {q2_50837, S37_50828}, 2)), Value(40.0)}; invoke(t111195, NM(915), SITE(74727), t111196, uint32_t(2)); }); })});
for (Walk t111197(q2_50837); t111197.next();) { Value j_50847 = t111197.now();
(void)({ const bool t111198 = true; set(j_50847, NM(838), Value(t111198), SITE(74728)); t111198; });
}
Value to_50838 = ({ const Value t111199 = S37_50828; ({ const Value t111200[] = {Value((-1.0)), Value(1.0)}; invoke(t111199, NM(899), SITE(74729), t111200, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t111201 = S37_50828; ({ Arr* t111202 = array(1); spread(t111202, ({ const Value t111203 = l_50833; ({ const Value t111204[] = {Value(function(w7864, "", 2, {S37_50828, Value(walks_50831), to_50838}, 2))}; invoke(t111203, NM(41), SITE(74730), t111204, uint32_t(1)); }); })); const Value t111202r = invoke(t111201, NM(240), SITE(74731), t111202->a, uint32_t(t111202->n)); keep(t111202); t111202r; }); })});
co_return undefined;
}
Value w7856(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7856(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33329
static Sleeper g7872(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_50866 = c[0]; 
Value a2_50867 = ({ const Value t111367 = S37_50866; ({ const Value t111368[] = {TX(934), TX(35)}; invoke(t111367, NM(900), SITE(74850), t111368, uint32_t(2)); }); }); Value b_50868 = ({ const Value t111369 = S37_50866; ({ const Value t111370[] = {({ const Value t111371 = S37_50866; ({ const Value t111372[] = {TX(711), TX(662), TX(708)}; invoke(t111371, NM(899), SITE(74851), t111372, uint32_t(3)); }); }), TX(32)}; invoke(t111369, NM(900), SITE(74852), t111370, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t111373 = S37_50866; ({ const Value t111374[] = {({ const Value t111375 = a2_50867; ({ const Value t111376[] = {Value((num(get(S37_50866, NM(0), SITE(74853))) - 2.0)), get(S37_50866, NM(88), SITE(74854))}; invoke(t111375, NM(898), SITE(74855), t111376, uint32_t(2)); }); }), ({ const Value t111377 = b_50868; ({ const Value t111378[] = {add(get(S37_50866, NM(0), SITE(74856)), Value(2.0)), get(S37_50866, NM(88), SITE(74857))}; invoke(t111377, NM(898), SITE(74858), t111378, uint32_t(2)); }); })}; invoke(t111373, NM(240), SITE(74859), t111374, uint32_t(2)); }); })});
{ double i_50869 = 0.0;
for (; (i_50869 < 5.0); (i_50869 = (i_50869 + 1.0))) {
{
const Value t111380 = listOf((truthy(double(i32(i_50869) & i32(1.0))) ? listed({b_50868, a2_50867}) : listed({a2_50867, b_50868}))); Value p_50870 = element(t111380, 0.0); Value q2_50871 = element(t111380, 1.0);
(void)(co_await Each{({ const Value t111381 = p_50870; ({ const Value t111382[] = {TX(778), Value(1.0), made(SHAPE(177), {Value((equal(p_50870, a2_50867) ? 1.0 : (-1.0)))})}; invoke(t111381, NM(902), SITE(74860), t111382, uint32_t(3)); }); })});
Value s2_50872 = ({ const Value t111383 = S37_50866; ({ const Value t111384[] = {TX(935), get(p_50870, NM(0), SITE(74861)), get(S37_50866, NM(88), SITE(74862)), made(SHAPE(1350), {Value(true)})}; invoke(t111383, NM(907), SITE(74863), t111384, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t111385 = p_50870; ({ const Value t111386[] = {TX(925), Value(1.0)}; invoke(t111385, NM(902), SITE(74864), t111386, uint32_t(2)); }); })});
(void)({ const bool t111387 = false; set(s2_50872, NM(931), Value(t111387), SITE(74865)); t111387; });
double t_50873 = 0.0;
while ((t_50873 < 1.0)) {
{
(void)(t_50873 = ({ double t111388 = t_50873; (t111388 + (num((co_await Rest{undefined})) / 0.55)); }));
(void)({ const Value t111392 = ({ Value t111391 = get(p_50870, NM(0), SITE(74866)); add(t111391, Value(({ double t111390 = ({ Value t111389 = get(q2_50871, NM(0), SITE(74867)); (num(t111389) - num(get(p_50870, NM(0), SITE(74868)))); }); (t111390 * t_50873); }))); }); set(s2_50872, NM(0), t111392, SITE(74869)); t111392; });
(void)({ const double t111395 = ({ double t111394 = (1.2 + ({ double t111393 = (1.4 * t_50873); (t111393 * (1.0 - t_50873)); })); (t111394 - (0.3 * t_50873)); }); set(s2_50872, NM(616), Value(t111395), SITE(74870)); t111395; });
}
}
(void)({ const bool t111396 = true; set(s2_50872, NM(908), Value(t111396), SITE(74871)); t111396; });
if (truthy(({ const Value t111397 = S37_50866; ({ const Value t111398[] = {Value(0.6)}; invoke(t111397, NM(584), SITE(74872), t111398, uint32_t(1)); }); }))) {
{
(void)({ const Value t111399 = S37_50866; ({ const Value t111400[] = {TX(948), Value((-18.0)), p_50870}; invoke(t111399, NM(882), SITE(74873), t111400, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t111401 = q2_50871; ({ const Value t111402[] = {(truthy(({ const Value t111403 = S37_50866; ({ const Value t111404[] = {Value(0.3)}; invoke(t111403, NM(584), SITE(74874), t111404, uint32_t(1)); }); })) ? TX(995) : TX(676)), Value(1.8)}; invoke(t111401, NM(902), SITE(74875), t111402, uint32_t(2)); }); })});
}
}
}
} }
(void)(co_await Each{({ const Value t111405 = S37_50866; ({ const Value t111406[] = {({ const Value t111407 = a2_50867; ({ const Value t111408[] = {Value((-1.0)), made(SHAPE(185), {Value(true)})}; invoke(t111407, NM(904), SITE(74876), t111408, uint32_t(2)); }); }), ({ const Value t111409 = b_50868; ({ const Value t111410[] = {Value(1.0), made(SHAPE(185), {Value(true)})}; invoke(t111409, NM(904), SITE(74877), t111410, uint32_t(2)); }); })}; invoke(t111405, NM(240), SITE(74878), t111406, uint32_t(2)); }); })});
co_return undefined;
}
Value w7872(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7872(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34956
Value w7991(const Call& c) { (void)c;     Value S37_51250 = c[0]; 
return Value(!truthy(get(get(S37_51250, NM(869), SITE(76147)), NM(74), SITE(76148))));
}
// function 35023
Value w8003(const Call& c) { (void)c;     Value S37_51288 = c[0]; 
return Value(less(get(get(S37_51288, NM(869), SITE(76241)), NM(108), SITE(76242)), Value(1.0), 1));
}
// one 35213
Value w8050(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_51457 = c[0]; 
Value P14_51458 = get(self, NM(909), SITE(76585));
return Value(function(w8051, "", 1, {P14_51458, a2_51457}, 2));
}
// draw 36888
Value w8167(const Call& c) { Globals& G = *now_; (void)c;   const Value k_52204 = c.fn->held_()[0];  Value c2_52205 = c[0]; Value x_52206 = c[1]; Value y_52207 = c[2]; Value m3_52208 = c[3]; Value o_52209 = c[4]; 
return f1450(c2_52205, k_52204, x_52206, y_52207, m3_52208, ({ Obj* t114912 = object(2); copyInto(t114912, o_52209); t114912->put(NM(974), ({ const Value t114913[] = {element(G.WILD2_1063, k_52204), get(o_52209, NM(256), SITE(77577)), made(SHAPE(1397), {get(o_52209, NM(204), SITE(77578)), ({ const Value t114915 = get(o_52209, NM(1002), SITE(77579)); !truthy(t114915) ? t114915 : ({ Obj* t114914 = object(2); copyInto(t114914, get(element(G.WILD2_1063, k_52204), NM(156), SITE(77580))); copyInto(t114914, get(o_52209, NM(1002), SITE(77581))); Value{t114914}; }); })})}; call(G.tint2_1067, undefined, t114913, uint32_t(3)); })); Value{t114912}; }));
}
// near13 37068
bool f8185(double c2_52317, Value q2_52297) { Globals& G = *now_; 
return (({ double t115172 = std::fabs((num(get(q2_52297, NM(88), SITE(77840))) - c2_52317)); (t115172 < G.CLEAR_1074); }) || (equal(get(q2_52297, NM(1000), SITE(77841)), TX(1338)) && ({ double t115175 = ({ double t115173 = (num(get(q2_52297, NM(861), SITE(77842))) - c2_52317); (t115173 * (num(get(q2_52297, NM(88), SITE(77843))) - c2_52317)); }); (t115175 <= ({ double t115174 = G.CLEAR_1074; (t115174 * std::fabs((num(get(q2_52297, NM(88), SITE(77844))) - c2_52317))); })); })));
}
// function 41917
Value w8293(const Call& c) { (void)c;     Value q2_52753 = c[0]; 
return ({ const Value t116007 = ({ const Value t116005 = q2_52753; ({ const Value t116006[] = {TX(25)}; invoke(t116005, NM(45), SITE(78322), t116006, uint32_t(1)); }); }); ({ const Value t116008[] = {global(NM(1024), SITE(78323))}; invoke(t116007, NM(41), SITE(78324), t116008, uint32_t(1)); }); });
}
// INK 43224
Value w8320(const Call& c) { Globals& G = *now_; (void)c;      
return G.INK3_1331;
}
// bench 43229
Value w8325(const Call& c) { Globals& G = *now_; (void)c;      
return G.bench_1367;
}
// plate 43268
Value w8364(const Call& c) { Globals& G = *now_; (void)c;      
return G.plate2_1380;
}
// strips 43422
Value w8406(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_52856 = c[0]; Value b_52857 = c[1]; 
Value out8_52858 = Value(array()); Value w_52859 = get(self, NM(30), SITE(78461));
if (truthy(get(w_52859, NM(71), SITE(78462)))) {
return out8_52858;
}
for (Walk t116233(({ const Value t116235 = self; ({ const Value t116236[] = {a2_52856, b_52857}; invoke(t116235, NM(330), SITE(78466), t116236, uint32_t(2)); }); })); t116233.next();) { const Value t116234 = t116233.now(); needObject(t116234); Value x02_52869 = get(t116234, NM(75), SITE(78463)); Value x12_52870 = get(t116234, NM(76), SITE(78464)); Value k_52871 = get(t116234, NM(117), SITE(78465));
{
if ((equal(get(k_52871, NM(9), SITE(78467)), TX(5)) || equal(get(k_52871, NM(9), SITE(78468)), TX(187)))) {
continue;
}
Value Q_52872 = ({ const Value t116237 = w_52859; ({ const Value t116238[] = {Value((num(add(x02_52869, x12_52870)) / 2.0))}; invoke(t116237, NM(98), SITE(78469), t116238, uint32_t(1)); }); }); Value h4_52873 = Value(function(w8408, "h4", 1, {k_52871, self}, 2)); bool tar5_52874 = (!equal(get(k_52871, NM(9), SITE(78470)), TX(9)) && !equal(get(k_52871, NM(9), SITE(78471)), TX(1733))); Value younger_52875 = ({ const Value t116239 = element(get(get(self, NM(809), SITE(78472)), NM(1254), SITE(78473)), 0.0); ({ const Value t116240[] = {Value(function(w8409, "", 2, {k_52871}, 2))}; invoke(t116239, NM(41), SITE(78474), t116240, uint32_t(1)); }); });
bool half5_52876 = (equal(get(k_52871, NM(9), SITE(78475)), TX(15)) || (((tar5_52874 && less(get(Q_52872, NM(97), SITE(78476)), Value(1.9), 1)) && equal(get(k_52871, NM(9), SITE(78477)), TX(6456))) && less(({ const Value t116241[] = {Value(0.0)}; call(h4_52873, undefined, t116241, uint32_t(1)); }), Value(0.5), 0)));
if (half5_52876) {
{
(void)({ Value t116244 = Value(function(w8410, "", 1, {w_52859}, 2)); Value t116245 = Value(function(w8411, "", 0, {}, 2)); Value t116246 = ({ const Value t116242 = younger_52875; ({ const Value t116243[] = {Value(function(w8412, "", 1, {}, 2))}; invoke(t116242, NM(41), SITE(78478), t116243, uint32_t(1)); }); }); f8407(x02_52869, x12_52870, t116244, t116245, t116246, made(SHAPE(1420), {Value(1.0)}), a2_52856, b_52857, out8_52858); });
}
}
if (less(get(Q_52872, NM(485), SITE(78479)), Value(0.5), 1)) {
{
for (Walk t116247(({ const Value t116249 = self; ({ const Value t116250[] = {x02_52869, x12_52870, Value((-1.0))}; invoke(t116249, NM(330), SITE(78483), t116250, uint32_t(3)); }); })); t116247.next();) { const Value t116248 = t116247.now(); needObject(t116248); Value y02_52882 = get(t116248, NM(75), SITE(78480)); Value y12_52883 = get(t116248, NM(76), SITE(78481)); Value t_52884 = get(t116248, NM(117), SITE(78482));
if ((!equal(get(t_52884, NM(9), SITE(78484)), TX(5)) && !equal(get(t_52884, NM(9), SITE(78485)), TX(187)))) {
(void)({ Value t116253 = Value(function(w8413, "", 1, {w_52859}, 2)); Value t116254 = Value(function(w8414, "", 1, {w_52859}, 2)); Value t116255 = ({ const Value t116251 = get(t_52884, NM(263), SITE(78486)); ({ const Value t116252[] = {Value(function(w8415, "", 2, {k_52871}, 2))}; invoke(t116251, NM(41), SITE(78487), t116252, uint32_t(1)); }); }); f8407(y02_52882, y12_52883, t116253, t116254, t116255, made(SHAPE(312), {Value(1.0)}), a2_52856, b_52857, out8_52858); });
}
}
}
}
}
}
{ Value K_52889 = ({ const Value t116257[] = {Value(((num(a2_52856) - 60.0) / 1000.0))}; call(G.floor4_1185, undefined, t116257, uint32_t(1)); });
for (; ({ double t116258 = (num(K_52889) * 1000.0); less(Value(t116258), add(b_52857, Value(60.0)), 0); }); (K_52889 = Value((num(K_52889) + 1.0)))) {
for (Walk t116259(get(({ const Value t116260 = self; ({ const Value t116261[] = {Value(((num(K_52889) * 1000.0) + 1.0))}; invoke(t116260, NM(1344), SITE(78488), t116261, uint32_t(1)); }); }), NM(26), SITE(78489))); t116259.next();) { Value i_52890 = t116259.now();
if ((({ Value t116262 = get(i_52890, NM(64), SITE(78490)); less(t116262, Value((num(K_52889) * 1000.0)), 3); }) && ({ Value t116263 = get(i_52890, NM(64), SITE(78491)); less(t116263, Value(((num(K_52889) * 1000.0) + 1000.0)), 0); }))) {
{
Value q2_52891 = ({ const Value t116264 = w_52859; ({ const Value t116265[] = {get(i_52890, NM(64), SITE(78492))}; invoke(t116264, NM(98), SITE(78493), t116265, uint32_t(1)); }); }); double g_52892 = (0.55 + (0.45 * num(({ const Value t116266 = self; ({ const Value t116267[] = {Value(46.0), ({ const Value t116268[] = {get(i_52890, NM(64), SITE(78494))}; call(G.round5_1186, undefined, t116268, uint32_t(1)); })}; invoke(t116266, NM(167), SITE(78495), t116267, uint32_t(2)); }); }))));
for (Walk t116269(listed({Value(1.0), Value((-1.0))})); t116269.next();) { Value side7_52893 = t116269.now();
{ double l_52894 = 0.0;
for (; ({ double t116272 = l_52894; less(Value(t116272), ({ const Value t116271[] = {q2_52891, side7_52893}; call(G.lanesOf_44, undefined, t116271, uint32_t(2)); }), 0); }); (l_52894 = (l_52894 + 1.0))) {
{
Value o_52895 = ({ const Value t116273 = self; ({ const Value t116274[] = {get(i_52890, NM(64), SITE(78496)), side7_52893, Value(l_52894)}; invoke(t116273, NM(498), SITE(78497), t116274, uint32_t(3)); }); });
if (equal(o_52895, null)) {
continue;
}
double e_52896 = ({ Value t116275 = get(i_52890, NM(64), SITE(78498)); (num(t116275) - (num(side7_52893) * 8.8)); }); double f3_52897 = ({ Value t116279 = get(i_52890, NM(64), SITE(78499)); (num(t116279) - (num(side7_52893) * (34.0 + (22.0 * num(({ const Value t116276 = self; ({ const Value t116277[] = {Value(47.0), ({ const Value t116278[] = {get(i_52890, NM(64), SITE(78500))}; call(G.round5_1186, undefined, t116278, uint32_t(1)); }), side7_52893}; invoke(t116276, NM(167), SITE(78501), t116277, uint32_t(3)); }); })))))); }); Value p_52898 = ({ const Value t116280[] = {Value(e_52896), Value(f3_52897)}; call(G.min9_1187, undefined, t116280, uint32_t(2)); }); Value r_52899 = ({ const Value t116281[] = {Value(e_52896), Value(f3_52897)}; call(G.max9_1188, undefined, t116281, uint32_t(2)); }); double fa_52900 = (less(side7_52893, Value(0.0), 1) ? 0.0 : 1.0); double fb2_52901 = (1.0 - fa_52900);
for (Walk t116282(listed({Value((-G.TRACK_60)), Value(G.TRACK_60)})); t116282.next();) { Value u_52902 = t116282.now();
(void)({ Value t116283 = Value(function(w8416, "", 0, {o_52895, u_52902}, 2)); Value t116284 = Value(function(w8417, "", 0, {o_52895, u_52902}, 2)); Value t116285 = listed({Value((1.0 - (0.2 * g_52892))), Value((1.0 - (0.2 * g_52892))), Value((1.0 - (0.19 * g_52892)))}); f8407(p_52898, r_52899, t116283, t116284, t116285, made(SHAPE(1421), {Value(fa_52900), Value(fb2_52901), p_52898, r_52899, add(add(get(i_52890, NM(64), SITE(78502)), TX(2084)), side7_52893)}), a2_52856, b_52857, out8_52858); });
}
(void)({ Value t116286 = Value(function(w8418, "", 0, {o_52895}, 2)); Value t116287 = Value(function(w8419, "", 0, {o_52895}, 2)); Value t116288 = listed({Value((1.0 - (0.11 * g_52892))), Value((1.0 - (0.12 * g_52892))), Value((1.0 - (0.13 * g_52892)))}); f8407(p_52898, r_52899, t116286, t116287, t116288, made(SHAPE(1421), {Value(fa_52900), Value(fb2_52901), p_52898, r_52899, add(add(get(i_52890, NM(64), SITE(78503)), TX(1379)), side7_52893)}), a2_52856, b_52857, out8_52858); });
}
} }
}
}
}
}
} }
return out8_52858;
}
// function 43742
Value w8472(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* j_53216 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
Value l_53217 = ({ const Value t116924 = ({ const Value t116922 = ({ const Value t116920 = ({ const Value t116918 = self; ({ const Value t116919[] = {j_53216->v}; invoke(t116918, NM(992), SITE(78703), t116919, uint32_t(1)); }); }); ({ const Value t116921[] = {Value(function(w8473, "", 1, {}, 2))}; invoke(t116920, NM(4), SITE(78704), t116921, uint32_t(1)); }); }); ({ const Value t116923[] = {Value(function(w8474, "", 1, {}, 2))}; invoke(t116922, NM(41), SITE(78705), t116923, uint32_t(1)); }); }); ({ const Value t116925[] = {Value(function(w8475, "", 2, {}, 2))}; invoke(t116924, NM(21), SITE(78706), t116925, uint32_t(1)); }); }); Value keep4_53218 = Value(array());
for (Walk t116926(l_53217); t116926.next();) { Value s3_53223 = t116926.now();
if ((!truthy(lengthOf(keep4_53218, SITE(78707))) || ((num(s3_53223) - num(({ const Value t116927 = keep4_53218; ({ const Value t116928[] = {Value((-1.0))}; invoke(t116927, NM(6), SITE(78708), t116928, uint32_t(1)); }); }))) > 70.0))) {
(void)({ const Value t116929 = keep4_53218; ({ const Value t116930[] = {s3_53223}; invoke(t116929, NM(5), SITE(78709), t116930, uint32_t(1)); }); });
}
}
return keep4_53218;
}
// gnome 46470
Value w8641(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54340 = c[0]; Value e_54341 = c[1]; Value c2_54342 = c[2]; Value P14_54343 = c[3]; Value t_54344 = c[4]; 
(void)({ const Value t119499 = c2_54342; ({ const Value t119500[] = {Value((0.16 * std::sin((num(t_54344) * 1.6))))}; invoke(t119499, NM(531), SITE(80447), t119500, uint32_t(1)); }); });
(void)({ const Value t119501 = self; ({ const Value t119502[] = {c2_54342, P14_54343, Value(0.0), Value(1.25)}; invoke(t119501, NM(2745), SITE(80448), t119502, uint32_t(4)); }); });
return undefined;
}
// off3 46548
double f8652(double a2_54397, double b_54398, Value v_54399, Value st4_54380) { Globals& G = *now_; if (missing(v_54399)) v_54399 = st4_54380; 
return (1.0 - num(({ const Value t119647[] = {v_54399, Value(a2_54397), Value(b_54398)}; call(G.ease_28, undefined, t119647, uint32_t(3)); })));
}
// function 46914
Value w8676(const Call& c) { (void)c;   const Value K_54500 = c.fn->held_()[0];  Value i_54508 = c[0]; 
return Value((equal(get(i_54508, NM(9), SITE(80990)), TX(17)) && (std::fabs(({ Value t120196 = get(i_54508, NM(64), SITE(80991)); (num(t120196) - num(get(K_54500, NM(825), SITE(80992)))); })) < 95.0)));
}
// cut 47114
Value w8696(const Call& c) { (void)c;     Value dx_54650 = c[0]; Value dy_54651 = c[1]; Value max13_54652 = c[2]; 
return Value(Jmin(1.0, (num(max13_54652) / ({ const double t120502 = Jhypot(num(dx_54650), num(dy_54651)); truthy(t120502) ? t120502 : 1.0; }))));
}
// pale2 47796
double f8753(double size2_55251, double len_55252) { 
return Jmax(0.3, Jpow(((size2_55251 * 5.0) / ((size2_55251 * 5.0) + len_55252)), 0.6));
}
// lying 48225
Value w8787(const Call& c) { (void)c;     Value p_55629 = c[0]; Value n3_55630 = c[1]; Value t122141 = c[2]; if (t122141.undef()) t122141 = Value(object()); Value s2_55631 = t122141; 
{ double i_55632 = 0.0;
for (; less(Value(i_55632), n3_55630, 0); (i_55632 = (i_55632 + 1.0))) {
{
double o_55633 = ((Jmod((i_55632 * 37.0), 5.0) - 2.0) * 0.008);
(void)({ const Value t122143 = p_55629; ({ const Value t122144[] = {Value(((-0.315) + o_55633)), Value((i_55632 * 0.205)), Value(0.63), Value(0.2), ({ const Value t122145 = p_55629; ({ const Value t122146[] = {Value(0.0), Value((i_55632 * 0.205)), Value(0.0), Value(((i_55632 * 0.205) + 0.2)), listed({Value(0.0), TX(1619)}), listed({Value(0.55), TX(211)}), listed({Value(1.0), TX(6487)})}; invoke(t122145, NM(201), SITE(82628), t122146, uint32_t(7)); }); }), Value(1.0), Value(0.07)}; invoke(t122143, NM(108), SITE(82629), t122144, uint32_t(7)); }); });
{ double q2_55634 = (-4.0);
for (; (q2_55634 < 5.0); (q2_55634 = (q2_55634 + 1.0))) {
(void)({ const Value t122148 = p_55629; ({ const Value t122149[] = {listed({listed({Value(((q2_55634 * 0.066) + o_55633)), Value(((i_55632 * 0.205) + 0.035))}), listed({Value(({ double t122150 = ((q2_55634 * 0.066) + o_55633); (t122150 + (truthy(double(i32(q2_55634) & i32(1.0))) ? 0.02 : (-0.02))); })), Value(((i_55632 * 0.205) + 0.165))})}), TX(6488), Value(0.008)}; invoke(t122148, NM(168), SITE(82630), t122149, uint32_t(3)); }); });
} }
(void)({ const Value t122151 = p_55629; ({ const Value t122152[] = {listed({listed({Value(((-0.27) + o_55633)), Value(((i_55632 * 0.205) + 0.18))}), listed({Value((0.27 + o_55633)), Value(((i_55632 * 0.205) + 0.18))})}), TX(6489), Value(0.01)}; invoke(t122151, NM(168), SITE(82631), t122152, uint32_t(3)); }); });
}
} }
return undefined;
}
// chain 48467
Value w8807(const Call& c) { Globals& G = *now_; (void)c;     Value p_55697 = c[0]; Value a2_55698 = c[1]; Value b_55699 = c[2]; Value load_55700 = c[3]; 
double n3_55701 = Jmax(2.0, Jround((({ double t122380 = ({ Value t122378 = element(b_55699, 0.0); (num(t122378) - num(element(a2_55698, 0.0))); }); Jhypot(t122380, ({ Value t122379 = element(b_55699, 1.0); (num(t122379) - num(element(a2_55698, 1.0))); })); }) / 0.045)));
{ double i_55702 = 0.0;
for (; (i_55702 < n3_55701); (i_55702 = (i_55702 + 1.0))) {
{
double u_55703 = ((i_55702 + 0.5) / n3_55701); Value X_55704 = ({ const Value t122382[] = {element(a2_55698, 0.0), element(b_55699, 0.0), Value(u_55703)}; call(G.mix5_1329, undefined, t122382, uint32_t(3)); }); Value Y_55705 = ({ const Value t122383[] = {element(a2_55698, 1.0), element(b_55699, 1.0), Value(u_55703)}; call(G.mix5_1329, undefined, t122383, uint32_t(3)); });
(void)({ const Value t122384 = p_55697; ({ const Value t122385[] = {X_55704, Y_55705, Value(0.016), Value(0.0), (truthy(double(i32(i_55702) & i32(1.0))) ? TX(1618) : TX(4052)), Value(0.007)}; invoke(t122384, NM(94), SITE(82755), t122385, uint32_t(6)); }); });
}
} }
return undefined;
}
// lift6 56576
double f9120(Value x_57252, Value a2_57244, double flat9_57247, Value w_57245, Value h4_57246, Value i_57237) { Globals& G = *now_; 
double d_57253 = ({ double t126068 = Jmax(0.0, (std::fabs((num(x_57252) - num(a2_57244))) - flat9_57247)); (t126068 / (num(w_57245) - flat9_57247)); }); double n3_57254 = Jmin(1.0, (d_57253 * 6.0));
return ({ double t126070 = ((num(h4_57246) * (0.98 - (0.98 * Jpow(d_57253, 1.15)))) - 8.0); (t126070 + ((n3_57254 * (1.0 - d_57253)) * ((9.0 * num(({ const Value t126069[] = {get(i_57237, NM(86), SITE(84952)), add(a2_57244, Value(200.0)), Value((num(x_57252) / 13.0))}; call(G.noise_30, undefined, t126069, uint32_t(3)); }))) - 4.0))); });
}
// way2 56674
Value f9129(double e_57311, double v_57312, Value o_57313, Value M7_57299) { Globals& G = *now_; 
Value a2_57314 = element(M7_57299, e_57311); Value b_57315 = element(M7_57299, (e_57311 + 1.0)); double k_57316 = (1.0 - v_57312);
return listed({Value(({ double t126276 = ({ double t126272 = (num(get(a2_57314, NM(0), SITE(85115))) * k_57316); (t126272 + (num(get(b_57315, NM(0), SITE(85116))) * v_57312)); }); (t126276 + (num(o_57313) * num(({ const Value t126273[] = {Value(({ Value t126274 = get(a2_57314, NM(30), SITE(85117)); (num(t126274) * num(get(a2_57314, NM(200), SITE(85118)))); })), Value(({ Value t126275 = get(b_57315, NM(30), SITE(85119)); (num(t126275) * num(get(b_57315, NM(200), SITE(85120)))); })), Value(v_57312)}; call(G.mix_26, undefined, t126273, uint32_t(3)); })))); })), ({ Value t126283 = ({ const Value t126277[] = {Value(({ Value t126279 = get(a2_57314, NM(33), SITE(85121)); (num(t126279) - ({ Value t126278 = get(a2_57314, NM(167), SITE(85122)); (num(t126278) * num(get(a2_57314, NM(200), SITE(85123)))); })); })), Value(({ Value t126281 = get(b_57315, NM(33), SITE(85124)); (num(t126281) - ({ Value t126280 = get(b_57315, NM(167), SITE(85125)); (num(t126280) * num(get(b_57315, NM(200), SITE(85126)))); })); })), Value(v_57312)}; call(G.mix_26, undefined, t126277, uint32_t(3)); }); add(t126283, Value(((((4.0 * v_57312) * k_57316) * 2.2) * num(({ const Value t126282[] = {get(a2_57314, NM(200), SITE(85127)), get(b_57315, NM(200), SITE(85128)), Value(v_57312)}; call(G.mix_26, undefined, t126282, uint32_t(3)); }))))); })});
}
// function 56759
Value w9132(const Call& c) { Globals& G = *now_; (void)c;   const Value i_57345 = c.fn->held_()[0]; const Value K_57344 = c.fn->held_()[1];  Value q2_57354 = c[0]; 
return Value(Jmax(4.0, ({ Value t126372 = element(q2_57354, 1.0); (num(t126372) - ({ double t126371 = ({ double t126370 = (14.0 + (56.0 * num(({ const Value t126369[] = {get(i_57345, NM(86), SITE(85177)), Value(Jround(num(element(q2_57354, 0.0)))), Value(9.0)}; call(G.hash_29, undefined, t126369, uint32_t(3)); })))); (t126370 * num(get(K_57344, NM(307), SITE(85178)))); }); (t126371 * ((std::fabs(num(element(q2_57354, 0.0))) < 56.0) ? 0.5 : 1.0)); })); })));
}
// function 57306
Value w9213(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_57717 = c.fn->held_()[0];  Value K_57718 = c[0]; Value n3_57719 = c[1]; Value z_57720 = c[2]; Value i0_57721 = c[3]; Value N8_57722 = c[4]; Value x02_57723 = c[5]; Value dx_57724 = c[6]; Value SP_57725 = c[7]; Value Y_57726 = c[8]; 
(void)({ const Value t127208[] = {K_57718, n3_57719, z_57720, i0_57721, N8_57722, x02_57723, dx_57724, SP_57725, Y_57726}; call(first3_57717, undefined, t127208, uint32_t(9)); });
Value sd_57727 = get(get(K_57718, NM(101), SITE(85712)), NM(86), SITE(85713)); const Value t127209 = K_57718; needObject(t127209); Value c2_57728 = get(t127209, NM(110), SITE(85714)); Value css11_57729 = get(t127209, NM(198), SITE(85715)); double m3_57730 = ({ Value t127210 = get(K_57718, NM(166), SITE(85716)); (num(t127210) / num(add(z_57720, get(K_57718, NM(257), SITE(85717))))); });
if (truthy(({ const Value t127212 = ({ const Value t127211[] = {K_57718, TX(1577)}; call(G.has3_1662, undefined, t127211, uint32_t(2)); }); !truthy(t127212) ? t127212 : Value((equal(z_57720, Value(900.0)) || equal(z_57720, Value(1800.0)))); }))) {
(void)f123(K_57718, n3_57719, z_57720, i0_57721, N8_57722, x02_57723, dx_57724, SP_57725, Y_57726, made(SHAPE(1205), {Value(function(w9214, "share", 2, {K_57718, sd_57727, n3_57719}, 2)), Value((equal(z_57720, Value(900.0)) ? 62.0 : 138.0)), listed({Value(204.0), Value(190.0), Value(170.0)}), Value(5.0), Value((equal(z_57720, Value(900.0)) ? 12.0 : 26.0)), Value(3.0)}));
}
if (truthy(({ const Value t127214 = ({ const Value t127213[] = {K_57718, TX(1590)}; call(G.has3_1662, undefined, t127213, uint32_t(2)); }); !truthy(t127214) ? t127214 : Value(equal(z_57720, Value(1800.0))); }))) {
(void)f123(K_57718, n3_57719, z_57720, i0_57721, N8_57722, x02_57723, dx_57724, SP_57725, Y_57726, made(SHAPE(1205), {Value(function(w9216, "share", 1, {sd_57727, K_57718}, 2)), Value(78.0), listed({Value(128.0), Value(126.0), Value(122.0)}), Value(4.0), Value(64.0), Value(6.0)}));
}
if (truthy(({ const Value t127217 = ({ const Value t127216 = ({ const Value t127215[] = {K_57718, TX(1590)}; call(G.has3_1662, undefined, t127215, uint32_t(2)); }); !truthy(t127216) ? t127216 : Value(less(get(K_57718, NM(307), SITE(85718)), Value(0.5), 0)); }); !truthy(t127217) ? t127217 : Value((((equal(z_57720, Value(260.0)) || equal(z_57720, Value(480.0))) || equal(z_57720, Value(900.0))) || equal(z_57720, Value(1800.0)))); }))) {
{
double G15_57737 = (num(z_57720) * 0.2); double a2_57738 = (std::floor(((num(i0_57721) * num(dx_57724)) / G15_57737)) - 1.0); double b_57739 = (std::ceil(((num(add(i0_57721, N8_57722)) * num(dx_57724)) / G15_57737)) + 1.0); Value y02_57740 = ({ Value t127218 = get(get(K_57718, NM(212), SITE(85719)), NM(33), SITE(85720)); add(t127218, get(get(K_57718, NM(212), SITE(85721)), NM(167), SITE(85722))); });
(void)({ const Value t127219 = c2_57728; invoke(t127219, NM(141), SITE(85723), nullptr, uint32_t(0)); });
double any2_57741 = 0.0;
{ Box* g_57742 = box(Value(a2_57738));
for (bool t127220 = false;; t127220 = true) { if (t127220) { g_57742 = box(g_57742->v); (g_57742->v = Value((num(g_57742->v) + 1.0)));
 } if (!less(g_57742->v, Value(b_57739), 2)) break;
{
double X_57744 = (num(({ Value t127221 = g_57742->v; add(t127221, f9218(1.0, sd_57727, g_57742, n3_57719)); })) * G15_57737);
if ((less(f9218(0.0, sd_57727, g_57742, n3_57719), Value(0.5), 1) || less(({ const Value t127222 = get(K_57718, NM(101), SITE(85724)); ({ const Value t127223[] = {Value(X_57744), Value(function(w9219, "", 1, {}, 2))}; invoke(t127222, NM(274), SITE(85725), t127223, uint32_t(2)); }); }), Value(0.9), 0))) {
continue;
}
Value x_57745 = ({ const Value t127224 = K_57718; ({ const Value t127225[] = {Value(X_57744), z_57720}; invoke(t127224, NM(268), SITE(85726), t127225, uint32_t(2)); }); }); Value y_57746 = ({ Value t127230 = ({ const Value t127226 = K_57718; ({ const Value t127227[] = {({ const Value t127228 = get(K_57718, NM(63), SITE(85727)); ({ const Value t127229[] = {Value(X_57744), z_57720}; invoke(t127228, NM(6), SITE(85728), t127229, uint32_t(2)); }); }), z_57720}; invoke(t127226, NM(269), SITE(85729), t127227, uint32_t(2)); }); }); add(t127230, Value(((num(z_57720) * (0.02 + (0.045 * num(f9218(2.0, sd_57727, g_57742, n3_57719))))) * m3_57730))); }); double w_57747 = ((num(z_57720) * (0.03 + (0.05 * num(f9218(3.0, sd_57727, g_57742, n3_57719))))) * m3_57730); double h4_57748 = (w_57747 * (0.1 + (0.1 * num(f9218(4.0, sd_57727, g_57742, n3_57719)))));
if ((less(y_57746, y02_57740, 1) || (h4_57748 < 0.8))) {
continue;
}
(void)(any2_57741 = 1.0);
{ double e_57751 = 0.0;
for (; (e_57751 <= 9.0); (e_57751 = (e_57751 + 1.0))) {
{
double t_57752 = ({ double t127232 = (e_57751 / 9.0); (t127232 * G.TAU6_273); }); double k_57753 = (0.8 + (0.35 * num(({ const Value t127233[] = {sd_57727, g_57742->v, Value(Jmod(e_57751, 9.0))}; call(G.hash_29, undefined, t127233, uint32_t(3)); }))));
(void)({ const Value t127234 = c2_57728; const Value t127235 = element(t127234, (truthy(e_57751) ? TX(89) : TX(90))); ({ const Value t127236[] = {add(add(x_57745, Value(((std::cos(t_57752) * w_57747) * k_57753))), Value((h4_57748 * std::sin(t_57752)))), add(y_57746, Value(((std::sin(t_57752) * h4_57748) * k_57753)))}; call(t127235, t127234, t127236, uint32_t(2)); }); });
}
} }
(void)({ const Value t127237 = c2_57728; invoke(t127237, NM(146), SITE(85730), nullptr, uint32_t(0)); });
}
} }
if (truthy(any2_57741)) {
{
(void)({ const Value t127243 = ({ const Value t127238[] = {({ const Value t127239 = K_57718; ({ const Value t127240[] = {z_57720, ({ const Value t127241 = get(K_57718, NM(154), SITE(85731)); ({ const Value t127242[] = {listed({Value(220.0), Value(226.0), Value(230.0)})}; invoke(t127241, NM(237), SITE(85732), t127242, uint32_t(1)); }); })}; invoke(t127239, NM(256), SITE(85733), t127240, uint32_t(2)); }); }), Value(0.85)}; call(css11_57729, undefined, t127238, uint32_t(2)); }); set(c2_57728, NM(49), t127243, SITE(85734)); t127243; });
(void)({ const Value t127244 = c2_57728; invoke(t127244, NM(143), SITE(85735), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t127246 = ({ const Value t127245[] = {K_57718, TX(6773)}; call(G.has3_1662, undefined, t127245, uint32_t(2)); }); !truthy(t127246) ? t127246 : Value((((equal(z_57720, Value(260.0)) || equal(z_57720, Value(480.0))) || equal(z_57720, Value(900.0))) || equal(z_57720, Value(1800.0)))); }))) {
{
Value l_57754 = Value(array()); double gap3_57755 = (num(element(made(SHAPE(1497), {Value(4.4), Value(7.0), Value(11.0), Value(24.0)}), z_57720)) * m3_57730); double rows3_57756 = (equal(z_57720, Value(260.0)) ? 5.0 : 7.0);
{ double q2_57757 = 0.0;
for (; (q2_57757 < rows3_57756); (q2_57757 = (q2_57757 + 1.0))) {
{
double G15_57758 = 14.0;
bool on13_57759 = false;
{ double i_57760 = 0.0;
for (; less(Value(i_57760), N8_57722, 0); (i_57760 = (i_57760 + 1.0))) {
{
double X_57761 = (num(add(i0_57721, Value(i_57760))) * num(dx_57724)); double g_57762 = std::floor((num(add(i0_57721, Value(i_57760))) / G15_57758)); bool yes_57763 = (less(({ const Value t127249[] = {sd_57727, Value((1680.0 + q2_57757)), Value(g_57762), n3_57719}; call(G.hash_29, undefined, t127249, uint32_t(4)); }), Value(0.78), 0) && less(({ const Value t127250 = get(K_57718, NM(101), SITE(85736)); ({ const Value t127251[] = {Value(X_57761), Value(function(w9220, "", 1, {}, 2))}; invoke(t127250, NM(274), SITE(85737), t127251, uint32_t(2)); }); }), Value(0.6), 1));
if (!yes_57763) {
{
(void)(on13_57759 = false);
continue;
}
}
Value x_57764 = add(x02_57723, Value((i_57760 * num(SP_57725)))); Value y_57765 = ({ Value t127256 = ({ Value t127254 = element(Y_57726, i_57760); add(t127254, Value((gap3_57755 * ({ double t127253 = (q2_57757 + 0.6); (t127253 + (0.3 * num(({ const Value t127252[] = {sd_57727, Value(1685.0), Value(g_57762), Value(q2_57757)}; call(G.hash_29, undefined, t127252, uint32_t(4)); })))); })))); }); add(t127256, Value((1.6 * num(({ const Value t127255[] = {sd_57727, Value((1690.0 + q2_57757)), Value((X_57761 / (num(z_57720) * 0.1)))}; call(G.noise_30, undefined, t127255, uint32_t(3)); }))))); });
(void)({ const Value t127257 = l_57754; ({ const Value t127258[] = {listed({x_57764, y_57765, Value(on13_57759)})}; invoke(t127257, NM(5), SITE(85738), t127258, uint32_t(1)); }); });
(void)(on13_57759 = true);
}
} }
}
} }
(void)({ const Value t127259 = c2_57728; invoke(t127259, NM(141), SITE(85739), nullptr, uint32_t(0)); });
for (Walk t127260(l_57754); t127260.next();) { const Value t127261 = listOf(t127260.now()); Value x_57767 = element(t127261, 0.0); Value y_57768 = element(t127261, 1.0); Value on13_57769 = element(t127261, 2.0);
(void)({ const Value t127262 = c2_57728; const Value t127263 = element(t127262, (truthy(on13_57769) ? TX(89) : TX(90))); ({ const Value t127264[] = {x_57767, y_57768}; call(t127263, t127262, t127264, uint32_t(2)); }); });
}
(void)({ const Value t127272 = ({ const Value t127265[] = {({ const Value t127266 = K_57718; ({ const Value t127267[] = {z_57720, ({ const Value t127268 = K_57718; ({ const Value t127269[] = {({ const Value t127270 = get(K_57718, NM(154), SITE(85740)); ({ const Value t127271[] = {listed({Value(150.0), Value(142.0), Value(122.0)})}; invoke(t127270, NM(237), SITE(85741), t127271, uint32_t(1)); }); }), Value(0.5)}; invoke(t127268, NM(253), SITE(85742), t127269, uint32_t(2)); }); })}; invoke(t127266, NM(256), SITE(85743), t127267, uint32_t(2)); }); }), Value(0.62)}; call(css11_57729, undefined, t127265, uint32_t(2)); }); set(c2_57728, NM(140), t127272, SITE(85744)); t127272; });
(void)({ const double t127273 = Jmax(0.7, (1.1 * m3_57730)); set(c2_57728, NM(144), Value(t127273), SITE(85745)); t127273; });
(void)({ const Value t127274 = c2_57728; invoke(t127274, NM(145), SITE(85746), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t127276 = ({ const Value t127275[] = {K_57718, TX(6773)}; call(G.has3_1662, undefined, t127275, uint32_t(2)); }); !truthy(t127276) ? t127276 : Value((equal(z_57720, Value(260.0)) || equal(z_57720, Value(150.0)))); }))) {
for (Walk t127277(({ const Value t127279 = (equal(z_57720, Value(260.0)) ? listed({Value(240.0), Value(224.0), Value(209.0), Value(195.0), Value(182.0), Value(170.0), Value(159.0)}) : listed({Value(147.0), Value(138.0), Value(130.0), Value(123.0)})); invoke(t127279, NM(3), SITE(85747), nullptr, uint32_t(0)); })); t127277.next();) { const Value t127278 = listOf(t127277.now()); Value e_57770 = element(t127278, 0.0); Value zz_57771 = element(t127278, 1.0);
(void)f126(K_57718, made(SHAPE(1204), {zz_57771, Value(6.0), Value(84.0), Value(6.0), Value(0.74), Value((20.0 + double(i32((num(zz_57771) / 46.0)) | i32(0.0)))), Value(function(w9221, "has", 1, {}, 2)), G.strip_1666}));
}
}
if (truthy(({ const Value t127281 = ({ const Value t127280[] = {K_57718, TX(6773)}; call(G.has3_1662, undefined, t127280, uint32_t(2)); }); !truthy(t127281) ? t127281 : Value((equal(z_57720, Value(95.0)) || equal(z_57720, Value(68.0)))); }))) {
for (Walk t127282((equal(z_57720, Value(95.0)) ? listed({Value(114.0), Value(106.0), Value(99.0)}) : listed({Value(90.0), Value(84.0), Value(78.0)}))); t127282.next();) { Value zz_57773 = t127282.now();
(void)f126(K_57718, made(SHAPE(1204), {zz_57773, Value(5.0), Value(110.0), Value(8.0), Value(0.52), Value((26.0 + (equal(z_57720, Value(68.0)) ? 1.0 : 0.0))), Value(function(w9222, "has", 1, {}, 2)), G.strip_1666}));
}
}
if (truthy(({ const Value t127284 = ({ const Value t127283[] = {K_57718, TX(2362)}; call(G.has3_1662, undefined, t127283, uint32_t(2)); }); !truthy(t127284) ? t127284 : Value(((equal(z_57720, Value(480.0)) || equal(z_57720, Value(900.0))) || equal(z_57720, Value(1800.0)))); }))) {
{
Value d_57776 = Value(array());
{ double i_57781 = 0.0;
for (; less(Value(i_57781), N8_57722, 0); (i_57781 = (i_57781 + 1.0))) {
{
double X_57782 = (num(add(i0_57721, Value(i_57781))) * num(dx_57724)); Value w_57783 = f9223(X_57782, K_57718);
(void)({ const Value t127286 = d_57776; ({ const Value t127287[] = {Value((truthy(w_57783) ? Jmax(0.0, (num(add(({ Value t127290 = ({ const Value t127288[] = {sd_57727, add(Value(1700.0), n3_57719), Value((X_57782 / (num(z_57720) * 0.34)))}; call(G.noise_30, undefined, t127288, uint32_t(3)); }); add(t127290, Value((0.5 * num(({ const Value t127289[] = {sd_57727, add(Value(1705.0), n3_57719), Value((X_57782 / (num(z_57720) * 0.1)))}; call(G.noise_30, undefined, t127289, uint32_t(3)); }))))); }), w_57783)) - 0.42)) : 0.0))}; invoke(t127286, NM(5), SITE(85748), t127287, uint32_t(1)); }); });
}
} }
Value q2_57777 = ({ const Value t127291 = K_57718; ({ const Value t127292[] = {z_57720, ({ const Value t127293 = K_57718; ({ const Value t127294[] = {({ const Value t127295 = get(K_57718, NM(154), SITE(85749)); ({ const Value t127296[] = {(truthy(({ const Value t127301[] = {K_57718, TX(6774)}; call(G.has3_1662, undefined, t127301, uint32_t(2)); })) ? ({ const Value t127297 = K_57718; ({ const Value t127298[] = {listed({Value(76.0), Value(90.0), Value(58.0)}), listed({Value(122.0), Value(104.0), Value(56.0)}), Value((num(get(K_57718, NM(252), SITE(85750))) * 0.7))}; invoke(t127297, NM(199), SITE(85751), t127298, uint32_t(3)); }); }) : ({ const Value t127299 = K_57718; ({ const Value t127300[] = {listed({Value(59.0), Value(72.0), Value(49.0)}), listed({Value(92.0), Value(88.0), Value(54.0)}), Value((num(get(K_57718, NM(252), SITE(85752))) * 0.35))}; invoke(t127299, NM(199), SITE(85753), t127300, uint32_t(3)); }); }))}; invoke(t127295, NM(237), SITE(85754), t127296, uint32_t(1)); }); }), Value(0.45)}; invoke(t127293, NM(253), SITE(85755), t127294, uint32_t(2)); }); })}; invoke(t127291, NM(256), SITE(85756), t127292, uint32_t(2)); }); });
double a2_57778 = (-1.0);
(void)({ const Value t127302 = c2_57728; invoke(t127302, NM(141), SITE(85757), nullptr, uint32_t(0)); });
{ double i_57784 = 0.0;
for (; less(Value(i_57784), N8_57722, 2); (i_57784 = (i_57784 + 1.0))) {
{
bool on13_57785 = (less(Value(i_57784), N8_57722, 0) && less(element(d_57776, i_57784), Value(0.03), 1));
if ((on13_57785 && (a2_57778 < 0.0))) {
(void)(a2_57778 = i_57784);
}
if ((on13_57785 || (a2_57778 < 0.0))) {
continue;
}
if ((({ double t127304 = i_57784; (t127304 - a2_57778); }) > 2.0)) {
{
{ double e_57786 = a2_57778;
for (; ({ double t127306 = e_57786; (t127306 < i_57784); }); (e_57786 = (e_57786 + 1.0))) {
(void)({ const Value t127307 = c2_57728; const Value t127308 = element(t127307, (({ double t127309 = e_57786; (t127309 == a2_57778); }) ? TX(90) : TX(89))); ({ const Value t127310[] = {add(x02_57723, Value((e_57786 * num(SP_57725)))), Value(({ Value t127313 = element(Y_57726, e_57786); (num(t127313) - (({ double t127312 = Jmin(1.0, (num(element(d_57776, e_57786)) * 5.0)); (t127312 * (6.0 + (9.0 * num(({ const Value t127311[] = {sd_57727, Value(1706.0), add(i0_57721, Value(e_57786))}; call(G.hash_29, undefined, t127311, uint32_t(3)); }))))); }) * m3_57730)); }))}; call(t127308, t127307, t127310, uint32_t(2)); }); });
} }
{ double e_57787 = (i_57784 - 1.0);
for (; ({ double t127315 = e_57787; (t127315 >= a2_57778); }); (e_57787 = (e_57787 - 1.0))) {
(void)({ const Value t127316 = c2_57728; ({ const Value t127317[] = {add(x02_57723, Value((e_57787 * num(SP_57725)))), ({ Value t127318 = element(Y_57726, e_57787); add(t127318, Value((((Jmin(1.0, (num(element(d_57776, e_57787)) * 1.9)) * num(z_57720)) * 0.07) * m3_57730))); })}; invoke(t127316, NM(147), SITE(85758), t127317, uint32_t(2)); }); });
} }
(void)({ const Value t127319 = c2_57728; invoke(t127319, NM(146), SITE(85759), nullptr, uint32_t(0)); });
}
}
(void)(a2_57778 = (-1.0));
}
} }
(void)({ const Value t127321 = ({ const Value t127320[] = {q2_57777}; call(css11_57729, undefined, t127320, uint32_t(1)); }); set(c2_57728, NM(49), t127321, SITE(85760)); t127321; });
(void)({ const Value t127322[] = {Value(function(w9225, "", 0, {c2_57728}, 2))}; call(G.row_318, undefined, t127322, uint32_t(1)); });
}
}
if (truthy(({ const Value t127324 = ({ const Value t127323[] = {K_57718, TX(6774)}; call(G.has3_1662, undefined, t127323, uint32_t(2)); }); !truthy(t127324) ? t127324 : Value(equal(z_57720, Value(53.0))); }))) {
(void)f126(K_57718, made(SHAPE(1160), {Value(54.0), Value(9.5), Value(114.0), Value(6.0), Value(0.46), Value(7.0), Value(3.0), Value(function(w9226, "has", 1, {}, 2)), G.shore_1665}));
}
return undefined;
}
// open3 57570
Value w9240(const Call& c) { Globals& G = *now_; (void)c;     Value e_57842 = c[0]; 
return ({ const Value t127465 = ({ const Value t127463[] = {e_57842}; call(G.warm4_1678, undefined, t127463, uint32_t(1)); }); !truthy(t127465) ? t127465 : ({ const Value t127464[] = {e_57842}; call(G.day2_1679, undefined, t127464, uint32_t(1)); }); });
}
// cheesefire 58060
Value w9292(const Call& c) { Globals& G = *now_; (void)c;     Value K_58024 = c[0]; Value q2_58025 = c[1]; Value T4_58026 = c[2]; 
Value P14_58027 = f92(K_58024, T4_58026, undefined);
(void)({ const Value t127800 = P14_58027; ({ const Value t127801[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.8)), Value(2.4)}), listed({Value(0.0), Value(2.4)}), listed({Value(0.0), Value(1.6)})})}), listed({Value(110.0), Value(86.0), Value(64.0)}), Value(1.6)}; invoke(t127800, NM(213), SITE(86085), t127801, uint32_t(3)); }); });
(void)({ const Value t127802 = P14_58027; ({ const Value t127803[] = {listed({listed({Value((-0.8)), Value(1.5)}), listed({Value((-0.9)), Value(0.9)}), listed({Value((-0.5)), Value(0.45)}), listed({Value(0.5), Value(0.45)}), listed({Value(0.9), Value(0.9)}), listed({Value(0.8), Value(1.5)})}), listed({Value(196.0), Value(120.0), Value(74.0)})}; invoke(t127802, NM(211), SITE(86086), t127803, uint32_t(2)); }); });
(void)({ const Value t127804 = P14_58027; ({ const Value t127805[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(0.3), listed({Value(96.0), Value(70.0), Value(52.0)})}; invoke(t127804, NM(212), SITE(86087), t127805, uint32_t(5)); }); });
(void)({ const Value t127806 = P14_58027; ({ const Value t127807[] = {Value(0.0), Value(0.3), Value(2.2), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(0.3), Value(0.2)}; invoke(t127806, NM(227), SITE(86088), t127807, uint32_t(6)); }); });
for (Walk t127808(listed({listed({Value(0.42), Value(0.5), listed({Value(232.0), Value(112.0), Value(44.0)})}), listed({Value(0.24), Value(0.34), listed({Value(255.0), Value(196.0), Value(96.0)})})})); t127808.next();) { const Value t127809 = listOf(t127808.now()); Value w_58028 = element(t127809, 0.0); Value h4_58029 = element(t127809, 1.0); Value q3_58030 = element(t127809, 2.0);
{
double f3_58031 = (0.08 * std::sin(({ double t127810 = (num(get(K_58024, NM(105), SITE(86089))) * 9.0); (t127810 + (num(w_58028) * 20.0)); })));
(void)({ const Value t127811 = P14_58027; ({ const Value t127812[] = {listed({listed({Value((-num(w_58028))), Value(0.06)}), listed({Value(((-num(w_58028)) * 0.8)), Value((num(h4_58029) * 0.55))}), listed({Value(((-num(w_58028)) * 0.35)), Value((num(h4_58029) * 0.4))}), listed({Value(f3_58031), h4_58029}), listed({Value((num(w_58028) * 0.4)), Value((num(h4_58029) * 0.45))}), listed({Value((num(w_58028) * 0.85)), Value(((num(h4_58029) * 0.7) + f3_58031))}), listed({w_58028, Value(0.06)})}), ({ const Value t127813 = K_58024; ({ const Value t127814[] = {q3_58030, Value(0.9)}; invoke(t127813, NM(198), SITE(86090), t127814, uint32_t(2)); }); }), Value(false)}; invoke(t127811, NM(211), SITE(86091), t127812, uint32_t(3)); }); });
}
}
(void)({ const Value t127815 = P14_58027; ({ const Value t127816[] = {Value(0.0), Value(1.7), Value(0.12), Value(0.9), Value(5.0), Value(0.35), Value(7.0)}; invoke(t127815, NM(228), SITE(86092), t127816, uint32_t(7)); }); });
(void)({ const Value t127817 = P14_58027; ({ const Value t127818[] = {Value(2.0), Value(0.7), Value(2.6), Value(0.12), listed({Value(150.0), Value(116.0), Value(80.0)})}; invoke(t127817, NM(212), SITE(86093), t127818, uint32_t(5)); }); });
(void)({ const Value t127819 = P14_58027; ({ const Value t127820[] = {listed({listed({listed({Value(2.2), Value(0.0)}), listed({Value(2.2), Value(0.7)})}), listed({listed({Value(4.4), Value(0.0)}), listed({Value(4.4), Value(0.7)})})}), get(P14_58027, NM(205), SITE(86094)), Value(1.0)}; invoke(t127819, NM(213), SITE(86095), t127820, uint32_t(3)); }); });
{ double e_58032 = 0.0;
for (; (e_58032 < 3.0); (e_58032 = (e_58032 + 1.0))) {
{ double u_58033 = 0.0;
for (; (u_58033 < 2.0); (u_58033 = (u_58033 + 1.0))) {
(void)({ const Value t127823 = P14_58027; ({ const Value t127824[] = {Value((2.1 + (e_58032 * 0.82))), Value((0.84 + (u_58033 * 0.24))), Value(0.72), Value(0.2), listed({Value(216.0), Value(178.0), Value(96.0)})}; invoke(t127823, NM(212), SITE(86096), t127824, uint32_t(5)); }); });
} }
} }
if (truthy(({ const Value t127825[] = {K_58024}; call(G.out4_1694, undefined, t127825, uint32_t(1)); }))) {
{
(void)({ const Value t127826[] = {K_58024, q2_58025, Value(1.3), made(SHAPE(1504), {TX(615), Value((-1.0)), TX(924)})}; call(G.one3_1697, undefined, t127826, uint32_t(4)); });
(void)({ const Value t127827[] = {K_58024, q2_58025, Value(5.4), made(SHAPE(181), {Value((-1.0)), TX(62)}), Value(1.0)}; call(G.one3_1697, undefined, t127827, uint32_t(5)); });
(void)({ const Value t127828 = K_58024; ({ const Value t127829[] = {add(get(q2_58025, NM(64), SITE(86097)), Value(6.3)), get(q2_58025, NM(88), SITE(86098)), ({ const Value t127830[] = {K_58024, get(q2_58025, NM(92), SITE(86099))}; call(G.kids_284, undefined, t127830, uint32_t(2)); })}; invoke(t127828, NM(107), SITE(86100), t127829, uint32_t(3)); }); });
}
}
return undefined;
}
// pane2 58752
Value w9356(const Call& c) { Globals& G = *now_; (void)c;     Value K_58278 = c[0]; Value h4_58279 = c[1]; 
return ({ const Value t128389 = K_58278; ({ const Value t128390[] = {({ const Value t128391 = K_58278; ({ const Value t128392[] = {({ const Value t128393 = K_58278; ({ const Value t128394[] = {({ const Value t128395 = get(K_58278, NM(154), SITE(86445)); ({ const Value t128396[] = {listed({Value(56.0), Value(66.0), Value(74.0)})}; invoke(t128395, NM(237), SITE(86446), t128396, uint32_t(1)); }); }), get(get(K_58278, NM(154), SITE(86447)), NM(63), SITE(86448)), Value(0.3)}; invoke(t128393, NM(199), SITE(86449), t128394, uint32_t(3)); }); }), G.WARM8_1724, Value((0.92 * num(({ const Value t128397 = get(K_58278, NM(154), SITE(86450)); ({ const Value t128398[] = {h4_58279, Value(Jmod((num(h4_58279) * 7.31), 1.0))}; invoke(t128397, NM(239), SITE(86451), t128398, uint32_t(2)); }); }))))}; invoke(t128391, NM(199), SITE(86452), t128392, uint32_t(3)); }); })}; invoke(t128389, NM(198), SITE(86453), t128390, uint32_t(1)); }); });
}
// coyote 60028
Value w9463(const Call& c) { Globals& G = *now_; (void)c;     Value K_58905 = c[0]; Value q2_58906 = c[1]; Value T4_58907 = c[2]; 
Value howls_58908 = ({ const Value t130238[] = {K_58905, ({ const Value t130239 = T4_58907; ({ const Value t130240[] = {Value(5.0)}; invoke(t130239, NM(108), SITE(87582), t130240, uint32_t(1)); }); }), Value((-2.0)), Value((-6.0))}; call(G.night__1762, undefined, t130238, uint32_t(4)); });
(void)({ const Value t130241[] = {K_58905, howls_58908, Value(function(w9464, "", 0, {K_58905, q2_58906, T4_58907}, 2))}; call(G.shown_1763, undefined, t130241, uint32_t(3)); });
double span6_58909 = 70.0; double t_58910 = Jmod(num(({ double t130244 = (num(get(K_58905, NM(105), SITE(87583))) * 0.055); add(Value(t130244), ({ const Value t130242 = T4_58907; ({ const Value t130243[] = {Value(1.0)}; invoke(t130242, NM(108), SITE(87584), t130243, uint32_t(1)); }); })); })), 1.0); double go4_58911 = ((t_58910 < 0.4) ? ((t_58910 / 0.4) * 0.5) : ((t_58910 < 0.55) ? 0.5 : (0.5 + (((t_58910 - 0.55) / 0.45) * 0.5)))); bool on13_58912 = ((t_58910 < 0.4) || (t_58910 > 0.55)); double dir_58913 = (less(({ const Value t130245 = T4_58907; ({ const Value t130246[] = {Value(2.0)}; invoke(t130245, NM(108), SITE(87585), t130246, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value X_58914 = add(get(q2_58906, NM(64), SITE(87586)), Value(((dir_58913 * (go4_58911 - 0.5)) * span6_58909)));
(void)({ const Value t130247[] = {K_58905, Value((1.0 - num(howls_58908))), Value(function(w9465, "", 0, {K_58905, X_58914, q2_58906, Value(dir_58913), Value(on13_58912), Value(go4_58911), Value(span6_58909)}, 2))}; call(G.shown_1763, undefined, t130247, uint32_t(3)); });
return undefined;
}
// howl 60034
Value w9466(const Call& c) { (void)c;     Value K_58915 = c[0]; Value q2_58916 = c[1]; Value T4_58917 = c[2]; 
{ double j_58918 = 0.0;
for (; ({ double t130255 = j_58918; (t130255 < (1.0 + double(i32((num(({ const Value t130253 = T4_58917; ({ const Value t130254[] = {Value(1.0)}; invoke(t130253, NM(108), SITE(87591), t130254, uint32_t(1)); }); })) * 2.4)) | i32(0.0)))); }); (j_58918 = (j_58918 + 1.0))) {
{
Value X_58919 = ({ Value t130256 = get(q2_58916, NM(64), SITE(87592)); add(t130256, Value((j_58918 * 5.0))); });
(void)({ const Value t130257 = K_58915; ({ const Value t130258[] = {TX(6992), X_58919, get(q2_58916, NM(88), SITE(87593)), made(SHAPE(1529), {Value((truthy(double(i32(j_58918) & i32(1.0))) ? (-1.0) : 1.0)), TX(6993)})}; invoke(t130257, NM(926), SITE(87594), t130258, uint32_t(4)); }); });
}
} }
return undefined;
}
// mailboxes 60120
Value w9480(const Call& c) { Globals& G = *now_; (void)c;     Value K_58988 = c[0]; Value q2_58989 = c[1]; Value T4_58990 = c[2]; 
Value P14_58991 = ({ const Value t130459[] = {K_58988, q2_58989, T4_58990}; call(G.straight_1767, undefined, t130459, uint32_t(3)); }); double n3_58992 = (3.0 + double(i32((num(({ const Value t130460 = T4_58990; ({ const Value t130461[] = {Value(1.0)}; invoke(t130460, NM(108), SITE(87746), t130461, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
(void)({ const Value t130462[] = {K_58988, P14_58991, Value(0.2), Value(0.95)}; call(G.post_1773, undefined, t130462, uint32_t(4)); });
(void)({ const Value t130463[] = {K_58988, P14_58991, Value(((n3_58992 * 0.62) - 0.4)), Value(0.95)}; call(G.post_1773, undefined, t130463, uint32_t(4)); });
(void)({ const Value t130464 = P14_58991; ({ const Value t130465[] = {Value((-0.1)), Value(0.92), Value(((n3_58992 * 0.62) + 0.1)), Value(0.09), ({ const Value t130466 = T4_58990; ({ const Value t130467[] = {listed({Value(140.0), Value(110.0), Value(82.0)})}; invoke(t130466, NM(143), SITE(87747), t130467, uint32_t(1)); }); })}; invoke(t130464, NM(212), SITE(87748), t130465, uint32_t(5)); }); });
{ double j_58993 = 0.0;
for (; (j_58993 < n3_58992); (j_58993 = (j_58993 + 1.0))) {
{
double a2_58994 = (j_58993 * 0.62);
(void)({ const Value t130469 = P14_58991; ({ const Value t130470[] = {listed({listed({Value(a2_58994), Value(1.02)}), listed({Value(a2_58994), Value(1.26)}), listed({Value((a2_58994 + 0.08)), Value(1.36)}), listed({Value((a2_58994 + 0.36)), Value(1.36)}), listed({Value((a2_58994 + 0.46)), Value(1.26)}), listed({Value((a2_58994 + 0.46)), Value(1.02)})}), ({ const Value t130471 = T4_58990; ({ const Value t130472[] = {({ Value t130475 = listed({listed({Value(178.0), Value(182.0), Value(182.0)}), listed({Value(172.0), Value(70.0), Value(54.0)}), listed({Value(92.0), Value(126.0), Value(142.0)}), listed({Value(206.0), Value(176.0), Value(104.0)}), listed({Value(70.0), Value(78.0), Value(84.0)})}); element(t130475, double(i32((num(({ const Value t130473 = T4_58990; ({ const Value t130474[] = {Value((5.0 + j_58993))}; invoke(t130473, NM(108), SITE(87749), t130474, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t130471, NM(143), SITE(87750), t130472, uint32_t(1)); }); })}; invoke(t130469, NM(211), SITE(87751), t130470, uint32_t(2)); }); });
if (less(({ const Value t130476 = T4_58990; ({ const Value t130477[] = {Value((20.0 + j_58993))}; invoke(t130476, NM(108), SITE(87752), t130477, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t130478 = P14_58991; ({ const Value t130479[] = {listed({listed({listed({Value((a2_58994 + 0.4)), Value(1.2)}), listed({Value((a2_58994 + 0.4)), Value(1.5)}), listed({Value((a2_58994 + 0.28)), Value(1.5)})})}), ({ const Value t130480 = T4_58990; ({ const Value t130481[] = {listed({Value(206.0), Value(60.0), Value(46.0)})}; invoke(t130480, NM(143), SITE(87753), t130481, uint32_t(1)); }); }), Value(1.6)}; invoke(t130478, NM(213), SITE(87754), t130479, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 61165
Value w9572(const Call& c) { Globals& G = *now_; (void)c;   const Value p_59422 = c.fn->held_()[0]; const Value T4_59421 = c.fn->held_()[1];  Value K2_59427 = c[0]; 
return ({ const Value t131327 = global(NM(2), SITE(88239)); ({ const Value t131328[] = {f92(K2_59427, made(SHAPE(31), {get(p_59422, NM(0), SITE(88240)), get(p_59422, NM(33), SITE(88241)), get(T4_59421, NM(200), SITE(88242)), ({ const Value t131329[] = {K2_59427, get(T4_59421, NM(88), SITE(88243))}; call(G.near23_1663, undefined, t131329, uint32_t(2)); }), get(T4_59421, NM(205), SITE(88244)), get(T4_59421, NM(108), SITE(88245))}), undefined), made(SHAPE(414), {K2_59427})}; invoke(t131327, NM(406), SITE(88246), t131328, uint32_t(2)); }); });
}
// function 63744
Value w9777(const Call& c) { (void)c;     Value a2_60498 = c[0]; 
return listed({listed({a2_60498, Value(0.0)}), listed({a2_60498, Value(2.7)})});
}
// weatherballoon 64692
Value w9891(const Call& c) { Globals& G = *now_; (void)c;     Value K_61101 = c[0]; Value q2_61102 = c[1]; Value T4_61103 = c[2]; 
Value P14_61104 = f92(K_61101, T4_61103, undefined); double u_61105 = Jmod((num(get(K_61101, NM(105), SITE(90804))) * 0.03), 1.0); double b_61106 = (3.0 + (60.0 * Jpow(num(({ const Value t135506[] = {Value(u_61105), Value(0.25), Value(1.0)}; call(G.ease_28, undefined, t135506, uint32_t(3)); })), 1.4))); double a2_61107 = (16.0 * num(({ const Value t135507[] = {Value(u_61105), Value(0.25), Value(1.0)}; call(G.ease_28, undefined, t135507, uint32_t(3)); }))); double r_61108 = 1.1;
if ((u_61105 < 0.97)) {
{
(void)({ const Value t135508 = P14_61104; ({ const Value t135509[] = {Value(a2_61107), Value((b_61106 + r_61108)), Value(r_61108), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t135508, NM(215), SITE(90805), t135509, uint32_t(4)); }); });
(void)({ const Value t135510 = P14_61104; ({ const Value t135511[] = {listed({listed({listed({Value(a2_61107), Value(b_61106)}), listed({Value((a2_61107 - 0.2)), Value((b_61106 - 2.2))})})}), get(P14_61104, NM(205), SITE(90806)), Value(0.7)}; invoke(t135510, NM(213), SITE(90807), t135511, uint32_t(3)); }); });
(void)({ const Value t135512 = P14_61104; ({ const Value t135513[] = {Value((a2_61107 - 0.4)), Value((b_61106 - 2.6)), Value(0.4), Value(0.4), listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t135512, NM(212), SITE(90808), t135513, uint32_t(5)); }); });
}
}
(void)({ const Value t135514[] = {K_61101, q2_61102, Value((-5.0)), TX(1274), Value(5.4), TX(7282)}; call(G.lying2_1910, undefined, t135514, uint32_t(6)); });
(void)({ const Value t135515[] = {K_61101, q2_61102, Value((-1.4)), made(SHAPE(1208), {Value(1.0), ((u_61105 < 0.25) ? TX(949) : TX(51))})}; call(G.one4_1905, undefined, t135515, uint32_t(4)); });
(void)({ const Value t135516[] = {K_61101, q2_61102, Value(1.4), made(SHAPE(1208), {Value((-1.0)), TX(49)}), Value(1.0)}; call(G.one4_1905, undefined, t135516, uint32_t(5)); });
return undefined;
}
// roadcrew 65044
Value w9932(const Call& c) { Globals& G = *now_; (void)c;     Value K_61339 = c[0]; Value q2_61340 = c[1]; Value T4_61341 = c[2]; 
Value P14_61342 = f92(K_61339, T4_61341, undefined); bool stop2_61343 = (std::sin(num(({ double t136128 = (num(get(K_61339, NM(105), SITE(91205))) * 0.12); add(Value(t136128), get(q2_61340, NM(92), SITE(91206))); }))) > 0.0);
(void)({ const Value t136129[] = {K_61339, q2_61340, Value((-7.0)), TX(7402), Value(7.6), TX(7403)}; call(G.lying2_1910, undefined, t136129, uint32_t(6)); });
{ double e_61344 = 0.0;
for (; (e_61344 < 4.0); (e_61344 = (e_61344 + 1.0))) {
(void)({ const Value t136131 = P14_61342; ({ const Value t136132[] = {listed({listed({Value(((-2.0) + (e_61344 * 1.7))), Value(0.0)}), listed({Value(((-1.8) + (e_61344 * 1.7))), Value(0.75)}), listed({Value(((-1.6) + (e_61344 * 1.7))), Value(0.0)})}), listed({Value(226.0), Value(100.0), Value(40.0)})}; invoke(t136131, NM(211), SITE(91207), t136132, uint32_t(2)); }); });
} }
(void)({ const Value t136133[] = {K_61339, q2_61340, Value(5.0), made(SHAPE(1597), {Value(1.0), Value(4.0), TX(7362), TX(7404)})}; call(G.one4_1905, undefined, t136133, uint32_t(4)); });
(void)({ const Value t136134 = P14_61342; ({ const Value t136135[] = {listed({listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.4), Value(2.0)})})}), get(P14_61342, NM(205), SITE(91208)), Value(1.1)}; invoke(t136134, NM(213), SITE(91209), t136135, uint32_t(3)); }); });
(void)({ const Value t136136 = P14_61342; ({ const Value t136137[] = {Value(5.4), Value(2.2), Value(0.36), (stop2_61343 ? listed({Value(196.0), Value(44.0), Value(40.0)}) : listed({Value(226.0), Value(120.0), Value(40.0)}))}; invoke(t136136, NM(215), SITE(91210), t136137, uint32_t(4)); }); });
(void)({ const Value t136138[] = {K_61339, q2_61340, Value(0.4), made(SHAPE(1611), {TX(615), TX(616), Value((-1.0)), Value(4.0), TX(7362), TX(7404)}), Value(1.0)}; call(G.one4_1905, undefined, t136138, uint32_t(5)); });
(void)({ const Value t136139[] = {K_61339, q2_61340, Value(2.0), made(SHAPE(1596), {Value((-1.0)), TX(613), Value(4.0), TX(7362), TX(7404)}), Value(2.0)}; call(G.one4_1905, undefined, t136139, uint32_t(5)); });
return undefined;
}
// word 65111
Value w9945(const Call& c) { Globals& G = *now_; (void)c;     Value K_61398 = c[0]; Value P14_61399 = c[1]; Value t_61400 = c[2]; Value a2_61401 = c[3]; Value b_61402 = c[4]; Value h4_61403 = c[5]; Value col_61404 = c[6]; Value t136212 = c[7]; if (t136212.undef()) t136212 = Value(1.0); Value on13_61405 = t136212; 
return ({ const Value t136213[] = {K_61398, P14_61399, t_61400, a2_61401, b_61402, h4_61403, col_61404, on13_61405}; call(G.neonText_1733, undefined, t136213, uint32_t(8)); });
}
// arc2 65404
Value f9968(double u_61582, double W8_61568, double vx_61570, double vy_61571) { Globals& G = *now_; 
return ({ const Value t136895[] = {Value(16.0), Value(function(w9969, "", 1, {Value(W8_61568), Value(u_61582), Value(vx_61570), Value(vy_61571)}, 2))}; call(G.ring_1930, undefined, t136895, uint32_t(2)); });
}
// over32 65847
Value w9994(const Call& c) { (void)c;     Value first3_61781 = c[0]; 
return Value(function(w9995, "", 9, {first3_61781}, 2));
}
// species 66311
Value w10014(const Call& c) { (void)c;     Value r_61833 = c[0]; 
return (less(r_61833, Value(0.6), 0) ? listed({TX(7056), Value(0.8), Value(2.0)}) : (less(r_61833, Value(0.82), 0) ? listed({TX(7236), Value(2.0), Value(4.6)}) : listed({TX(7057), Value(0.8), Value(1.8)})));
}
// bare2 66590
Value w10053(const Call& c) { (void)c;     Value l_62076 = c[0]; 
(void)({ const bool t137678 = true; set(l_62076, NM(248), Value(t137678), SITE(92044)); t137678; });
return l_62076;
}
// leopard 67045
Value w10140(const Call& c) { Globals& G = *now_; (void)c;     Value K_62342 = c[0]; Value q2_62343 = c[1]; Value T4_62344 = c[2]; 
Value P14_62345 = ({ const Value t138087[] = {K_62342, q2_62343, T4_62344}; call(G.straight2_1998, undefined, t138087, uint32_t(3)); }); Value wood4_62346 = ({ const Value t138088 = T4_62344; ({ const Value t138089[] = {listed({Value(110.0), Value(90.0), Value(74.0)})}; invoke(t138088, NM(143), SITE(92259), t138089, uint32_t(1)); }); });
(void)({ const Value t138090 = P14_62345; ({ const Value t138091[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value(2.2)}), listed({Value(1.2), Value(3.0)})}), listed({listed({Value(0.15), Value(2.0)}), listed({Value((-2.6)), Value(2.9)})})}), wood4_62346, Value(Jmax(2.4, (0.3 * num(get(P14_62345, NM(200), SITE(92260))))))}; invoke(t138090, NM(213), SITE(92261), t138091, uint32_t(3)); }); });
(void)({ Value t138092 = get(q2_62343, NM(64), SITE(92262)); Value t138093 = add(get(q2_62343, NM(88), SITE(92263)), Value(0.5)); Value t138094 = get(q2_62343, NM(92), SITE(92264)); f2526(K_62342, TX(63), t138092, t138093, Value(6.6), t138094, Value(function(w10141, "", 1, {T4_62344}, 2)), undefined, undefined); });
(void)({ const Value t138095 = K_62342; ({ const Value t138096[] = {TX(7473), Value((num(get(q2_62343, NM(64), SITE(92265))) - 1.2)), get(q2_62343, NM(88), SITE(92266)), made(SHAPE(1637), {Value((-1.0)), ({ const Value t138097 = P14_62345; ({ const Value t138098[] = {Value(2.45)}; invoke(t138097, NM(207), SITE(92267), t138098, uint32_t(1)); }); }), Value((num(get(K_62342, NM(105), SITE(92268))) * 0.7))})}; invoke(t138095, NM(926), SITE(92269), t138096, uint32_t(4)); }); });
return undefined;
}
// function 67122
Value w10154(const Call& c) { Globals& G = *now_; (void)c;   const Value k_62423 = c.fn->held_()[0]; const Value T4_62417 = c.fn->held_()[1];  Value P14_62424 = c[0]; 
if (less(k_62423, Value(0.3), 0)) {
{
(void)({ const Value t138252[] = {P14_62424, ({ const Value t138253 = T4_62417; ({ const Value t138254[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t138253, NM(143), SITE(92365), t138254, uint32_t(1)); }); }), Value(0.86)}; call(G.can2_2004, undefined, t138252, uint32_t(3)); });
(void)({ const Value t138255 = P14_62424; ({ const Value t138256[] = {Value((-0.95)), Value(0.83), Value(0.3), Value(0.36), ({ const Value t138257 = T4_62417; ({ const Value t138258[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t138257, NM(143), SITE(92366), t138258, uint32_t(1)); }); })}; invoke(t138255, NM(212), SITE(92367), t138256, uint32_t(5)); }); });
}
} else {
if (less(k_62423, Value(0.55), 0)) {
{
{ double e_62425 = 0.0;
for (; (e_62425 < 3.0); (e_62425 = (e_62425 + 1.0))) {
(void)({ const Value t138260 = P14_62424; ({ const Value t138261[] = {listed({listed({Value((-1.05)), Value((0.84 + (e_62425 * 0.2)))}), listed({Value((-1.1)), Value((0.94 + (e_62425 * 0.2)))}), listed({Value((-1.0)), Value((1.03 + (e_62425 * 0.2)))}), listed({Value((-0.4)), Value((1.03 + (e_62425 * 0.2)))}), listed({Value((-0.34)), Value((0.94 + (e_62425 * 0.2)))}), listed({Value((-0.42)), Value((0.84 + (e_62425 * 0.2)))})}), ({ const Value t138262 = T4_62417; ({ const Value t138263[] = {listed({Value(222.0), Value(214.0), Value(192.0)})}; invoke(t138262, NM(143), SITE(92368), t138263, uint32_t(1)); }); })}; invoke(t138260, NM(211), SITE(92369), t138261, uint32_t(2)); }); });
} }
}
} else {
if (less(k_62423, Value(0.75), 0)) {
(void)({ const Value t138264 = P14_62424; ({ const Value t138265[] = {({ const Value t138266 = listed({Value(0.84), Value(0.92), Value(1.0)}); ({ const Value t138267[] = {Value(function(w10155, "", 1, {}, 2))}; invoke(t138266, NM(41), SITE(92370), t138267, uint32_t(1)); }); }), ({ const Value t138268 = T4_62417; ({ const Value t138269[] = {listed({Value(126.0), Value(98.0), Value(76.0)})}; invoke(t138268, NM(143), SITE(92371), t138269, uint32_t(1)); }); }), Value(Jmax(1.4, (0.07 * num(get(P14_62424, NM(200), SITE(92372))))))}; invoke(t138264, NM(213), SITE(92373), t138265, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 67976
Value w10260(const Call& c) { Globals& G = *now_; (void)c;   const Value K_62978 = c.fn->held_()[0]; const Value i_62979 = c.fn->held_()[1]; const Value T4_62980 = c.fn->held_()[2];   
double u_62990 = (num(get(K_62978, NM(105), SITE(93635))) * 0.12); double bx2_62991 = ((24.0 * num(({ const Value t140119[] = {get(i_62979, NM(86), SITE(93636)), Value(5.0), Value(u_62990)}; call(G.noise_30, undefined, t140119, uint32_t(3)); }))) * 1.5); double bz_62992 = (4.0 * num(({ const Value t140120[] = {get(i_62979, NM(86), SITE(93637)), Value(6.0), Value(u_62990)}; call(G.noise_30, undefined, t140120, uint32_t(3)); })));
{ double j_62993 = 0.0;
for (; (j_62993 < 13.0); (j_62993 = (j_62993 + 1.0))) {
{
bool keep4_62994 = (j_62993 < 2.0); double X_62995 = (keep4_62994 ? (truthy(j_62993) ? 30.0 : (-30.0)) : ({ double t140127 = ({ double t140124 = (bx2_62991 * (0.35 + (0.06 * j_62993))); (t140124 + ({ double t140123 = ((j_62993 - 7.0) * 4.0); (t140123 * (1.0 - (0.2 * std::fabs(num(({ const Value t140122[] = {Value(j_62993), Value(7.0), Value(u_62990)}; call(G.noise_30, undefined, t140122, uint32_t(3)); })))))); })); }); (t140127 + (3.0 * num(({ const Value t140125[] = {({ Value t140126 = get(i_62979, NM(86), SITE(93638)); add(t140126, Value(j_62993)); }), Value(8.0), Value((u_62990 * 2.4))}; call(G.noise_30, undefined, t140125, uint32_t(3)); })))); })); Value z_62996 = ({ Value t140128 = add(add(get(i_62979, NM(88), SITE(93639)), Value(3.0)), Value(bz_62992)); add(t140128, Value(((Jmod(j_62993, 5.0) - 2.0) * 2.0))); }); double d_62997 = ((X_62995 < bx2_62991) ? 1.0 : (-1.0));
if ((keep4_62994 || (std::fabs(X_62995) < 33.0))) {
(void)({ const Value t140129 = K_62978; ({ const Value t140130[] = {add(get(i_62979, NM(64), SITE(93640)), Value(X_62995)), z_62996, ({ Obj* t140131 = object(5); copyInto(t140131, ({ const Value t140132 = K_62978; ({ const Value t140133[] = {Value(Jmod(num(({ Value t140134 = get(i_62979, NM(86), SITE(93641)); add(t140134, Value(j_62993)); })), 53.0))}; invoke(t140132, NM(330), SITE(93642), t140133, uint32_t(1)); }); })); t140131->put(NM(112), (truthy(double(i32(j_62993) & i32(1.0))) ? TX(7521) : TX(7522))); t140131->put(NM(117), Value(0.86)); t140131->put(NM(96), Value(d_62997)); t140131->put(NM(93), (keep4_62994 ? ({ 0.0; undefined; }) : Value(({ double t140135 = (num(get(K_62978, NM(105), SITE(93643))) * 7.0); (t140135 + j_62993); })))); Value{t140131}; })}; invoke(t140129, NM(107), SITE(93644), t140130, uint32_t(3)); }); });
}
}
} }
{
Value P14_62998 = ({ const Value t140136[] = {K_62978, add(get(i_62979, NM(64), SITE(93645)), Value(bx2_62991)), add(add(get(i_62979, NM(88), SITE(93646)), Value(3.0)), Value(bz_62992)), get(T4_62980, NM(204), SITE(93647))}; call(G.spot_1992, undefined, t140136, uint32_t(4)); });
(void)({ const Value t140137 = P14_62998; ({ const Value t140138[] = {Value(0.0), Value((0.15 + (std::fabs(num(({ const Value t140139[] = {get(i_62979, NM(86), SITE(93648)), Value(9.0), Value((u_62990 * 5.0))}; call(G.noise_30, undefined, t140139, uint32_t(3)); }))) * 2.0))), Value(0.14), ({ const Value t140140 = T4_62980; ({ const Value t140141[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; invoke(t140140, NM(206), SITE(93649), t140141, uint32_t(1)); }); }), Value(true)}; invoke(t140137, NM(215), SITE(93650), t140138, uint32_t(5)); }); });
}
{ double j_62999 = 0.0;
for (; (j_62999 < 9.0); (j_62999 = (j_62999 + 1.0))) {
(void)({ const Value t140143 = K_62978; ({ const Value t140144[] = {Value(({ double t140148 = ({ double t140145 = (num(get(i_62979, NM(64), SITE(93651))) - 26.0); (t140145 + (j_62999 * 6.2)); }); (t140148 + (num(({ const Value t140146 = T4_62980; ({ const Value t140147[] = {Value((j_62999 + 20.0))}; invoke(t140146, NM(108), SITE(93652), t140147, uint32_t(1)); }); })) * 2.0)); })), Value((num(get(i_62979, NM(88), SITE(93653))) - 7.0)), ({ Obj* t140149 = object(2); copyInto(t140149, ({ const Value t140150 = K_62978; ({ const Value t140151[] = {Value(Jmod(num(({ Value t140152 = get(i_62979, NM(86), SITE(93654)); add(t140152, Value(j_62999)); })), 61.0))}; invoke(t140150, NM(330), SITE(93655), t140151, uint32_t(1)); }); })); t140149->put(NM(95), (truthy(Jmod(j_62999, 3.0)) ? TX(51) : TX(856))); Value{t140149}; })}; invoke(t140143, NM(107), SITE(93656), t140144, uint32_t(3)); }); });
} }
return undefined;
}
// fruits 69252
Value w10381(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63500 = c[0]; 
const Value t141682 = S37_63500; needObject(t141682); Value P14_63501 = get(t141682, NM(614), SITE(94602)); Value mat5_63502 = get(t141682, NM(206), SITE(94603)); Value r_63503 = get(t141682, NM(108), SITE(94604));
if (less(({ const Value t141683[] = {Value(1.0)}; call(r_63503, undefined, t141683, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t141684[] = {S37_63500, Value(0.0), Value(3.6), Value(2.05), (less(({ const Value t141687[] = {Value(2.0)}; call(r_63503, undefined, t141687, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(198.0), Value(172.0), Value(118.0)}) : ({ const Value t141685 = S37_63500; ({ const Value t141686[] = {G.CLOTHS_2041, Value(2.0)}; invoke(t141685, NM(899), SITE(94605), t141686, uint32_t(2)); }); }))}; call(G.tarp_5762, undefined, t141684, uint32_t(5)); });
} else {
(void)({ const Value t141688[] = {S37_63500, Value(0.0), ({ const Value t141689 = S37_63500; ({ const Value t141690[] = {G.CLOTHS_2041, Value(2.0)}; invoke(t141689, NM(899), SITE(94606), t141690, uint32_t(2)); }); })}; call(G.sunshade_5763, undefined, t141688, uint32_t(3)); });
}
(void)({ const Value t141691[] = {S37_63500, Value(0.0), Value(3.2), Value(0.66)}; call(G.board5_2046, undefined, t141691, uint32_t(4)); });
(void)({ const Value t141692 = S37_63500; ({ const Value t141693[] = {Value(function(w10382, "", 0, {S37_63500, r_63503, P14_63501, mat5_63502}, 2))}; invoke(t141692, NM(1015), SITE(94607), t141693, uint32_t(1)); }); });
(void)({ const Value t141694[] = {S37_63500, Value(0.4)}; call(G.seller_2055, undefined, t141694, uint32_t(2)); });
(void)({ const Value t141695[] = {S37_63500, listed({Value(2.2)})}; call(G.buyers_2056, undefined, t141695, uint32_t(2)); });
return undefined;
}
// bloom 69560
Value w10423(const Call& c) { Globals& G = *now_; (void)c;     Value P14_63661 = c[0]; Value s2_63662 = c[1]; Value x_63663 = c[2]; Value y_63664 = c[3]; Value rx_63665 = c[4]; Value ry_63666 = c[5]; Value a2_63667 = c[6]; Value b_63668 = c[7]; 
{ double e_63669 = 0.0;
for (; (e_63669 < 11.0); (e_63669 = (e_63669 + 1.0))) {
{
Value q2_63670 = ({ double t142051 = (e_63669 * 2.4); add(Value(t142051), ({ const Value t142050[] = {s2_63662, Value(e_63669)}; call(G.hash_29, undefined, t142050, uint32_t(2)); })); }); double d_63671 = std::sqrt(((e_63669 + 0.5) / 11.0)); double k_63672 = (0.24 + (0.14 * num(({ const Value t142052[] = {s2_63662, Value(e_63669), Value(3.0)}; call(G.hash_29, undefined, t142052, uint32_t(3)); }))));
(void)({ const Value t142053 = P14_63661; ({ const Value t142054[] = {({ const Value t142055[] = {add(s2_63662, Value(e_63669)), add(x_63663, Value((((std::cos(num(q2_63670)) * num(rx_63665)) * d_63671) * 0.86))), add(y_63664, Value((((std::sin(num(q2_63670)) * num(ry_63666)) * d_63671) * 0.86))), Value((num(rx_63665) * k_63672)), Value(((num(ry_63666) * k_63672) * 1.05)), Value(9.0), Value(0.3)}; call(G.blob2_2092, undefined, t142055, uint32_t(7)); }), (truthy(Jmod(e_63669, 3.0)) ? a2_63667 : b_63668), Value(false)}; invoke(t142053, NM(211), SITE(94837), t142054, uint32_t(3)); }); });
}
} }
return undefined;
}
// banyan 69665
Value w10432(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63756 = c[0]; 
Value m3_63757 = listed({listed({listed({Value((-0.06)), Value(0.05)}), listed({Value(0.0), Value(0.0)}), listed({Value(0.06), Value(0.05)}), listed({Value(0.17), Value(0.0)}), listed({Value(0.08), Value(0.14)}), listed({Value(0.1), Value(0.54)}), listed({Value((-0.1)), Value(0.54)}), listed({Value((-0.08)), Value(0.12)}), listed({Value((-0.16)), Value(0.0)})})});
{ double i_63759 = 0.0;
for (; (i_63759 < 7.0); (i_63759 = (i_63759 + 1.0))) {
{
double u_63760 = (((i_63759 / 6.0) * 2.0) - 1.0);
(void)({ const Value t142185 = m3_63757; ({ const Value t142186[] = {({ const Value t142187[] = {Value(({ double t142188 = (num(s2_63756) * 13.0); (t142188 + i_63759); })), Value((u_63760 * 0.52)), Value(((0.66 - ((0.12 * u_63760) * u_63760)) + (0.06 * num(({ const Value t142189[] = {s2_63756, Value(i_63759)}; call(G.hash_29, undefined, t142189, uint32_t(2)); }))))), Value(0.2), Value(0.15), Value(14.0), Value(0.16)}; call(G.blob2_2092, undefined, t142187, uint32_t(7)); })}; invoke(t142185, NM(5), SITE(94868), t142186, uint32_t(1)); }); });
}
} }
(void)({ const Value t142190 = m3_63757; ({ const Value t142191[] = {({ const Value t142192[] = {s2_63756, Value(0.0), Value(0.82), Value(0.34), Value(0.17), Value(15.0), Value(0.14)}; call(G.blob2_2092, undefined, t142192, uint32_t(7)); })}; invoke(t142190, NM(5), SITE(94869), t142191, uint32_t(1)); }); });
{ double i_63761 = 0.0;
for (; (i_63761 < 10.0); (i_63761 = (i_63761 + 1.0))) {
{
double x_63762 = ((((i_63761 / 9.0) * 2.0) - 1.0) * 0.5);
if ((std::fabs(x_63762) > 0.12)) {
(void)({ const Value t142194 = m3_63757; ({ const Value t142195[] = {({ const Value t142196[] = {Value(x_63762), Value(0.55), Value((x_63762 + (0.015 * (num(({ const Value t142197[] = {s2_63756, Value(i_63761), Value(3.0)}; call(G.hash_29, undefined, t142197, uint32_t(3)); })) - 0.5)))), Value((less(({ const Value t142199[] = {s2_63756, Value(i_63761), Value(5.0)}; call(G.hash_29, undefined, t142199, uint32_t(3)); }), Value(0.55), 0) ? 0.0 : (0.2 + (0.2 * num(({ const Value t142198[] = {s2_63756, Value(i_63761), Value(6.0)}; call(G.hash_29, undefined, t142198, uint32_t(3)); })))))), Value(0.006)}; call(G.stick3_2089, undefined, t142196, uint32_t(5)); })}; invoke(t142194, NM(5), SITE(94870), t142195, uint32_t(1)); }); });
}
}
} }
Value g_63758 = ({ const Value t142200[] = {m3_63757}; call(G.many3_2088, undefined, t142200, uint32_t(1)); });
(void)({ const Value t142201 = listed({listed({Value((-0.16)), Value(0.0)}), listed({Value((-0.07)), Value(0.1)}), listed({Value((-0.07)), Value(0.3)}), listed({Value((-0.3)), Value(0.52)}), listed({Value((-0.27)), Value(0.53)}), listed({Value((-0.04)), Value(0.37)}), listed({Value((-0.05)), Value(0.56)}), listed({Value((-0.02)), Value(0.56)}), listed({Value(0.01), Value(0.38)}), listed({Value(0.26), Value(0.54)}), listed({Value(0.29), Value(0.52)}), listed({Value(0.07), Value(0.3)}), listed({Value(0.07), Value(0.12)}), listed({Value(0.17), Value(0.0)}), listed({Value(0.06), Value(0.05)}), listed({Value(0.0), Value(0.0)}), listed({Value((-0.06)), Value(0.05)})}); set(g_63758, NM(195), t142201, SITE(94871)); t142201; });
(void)({ const double t142202 = 24.0; set(g_63758, NM(1402), Value(t142202), SITE(94872)); t142202; });
(void)({ const Value t142203 = listed({listed({Value((-0.12)), Value(0.0)}), listed({Value((-0.1)), Value(0.4)}), listed({Value((-0.68)), Value(0.52)}), listed({Value((-0.62)), Value(0.78)}), listed({Value((-0.2)), Value(0.98)}), listed({Value(0.2), Value(0.98)}), listed({Value(0.62), Value(0.8)}), listed({Value(0.7), Value(0.54)}), listed({Value(0.1), Value(0.4)}), listed({Value(0.12), Value(0.0)})}); set(g_63758, NM(312), t142203, SITE(94873)); t142203; });
return g_63758;
}
// express 70799
Value w10484(const Call& c) { Globals& G = *now_; (void)c;     Value K_64129 = c[0]; Value i_64130 = c[1]; Value T4_64131 = c[2]; 
const Value t143293 = T4_64131; needObject(t143293); Value r_64132 = get(t143293, NM(108), SITE(95573)); const Value t143294 = f52(i_64130, get(K_64129, NM(105), SITE(95574))); needObject(t143294); Value X02_64133 = get(t143294, NM(0), SITE(95575)); Value dir_64134 = get(t143294, NM(96), SITE(95576)); Value n3_64135 = get(t143294, NM(97), SITE(95577)); Value span6_64136 = get(t143294, NM(151), SITE(95578)); Value z_64137 = get(i_64130, NM(88), SITE(95579)); double m3_64138 = ({ Value t143295 = get(K_64129, NM(166), SITE(95580)); (num(t143295) / num(add(z_64137, get(K_64129, NM(257), SITE(95581))))); }); double L1_64139 = 20.0; const Value t143296 = K_64129; needObject(t143296); Value c2_64140 = get(t143296, NM(110), SITE(95582)); Value css11_64141 = get(t143296, NM(198), SITE(95583)); Value L2_64142 = get(t143296, NM(154), SITE(95584)); Value blue2_64143 = ({ const Value t143297 = T4_64131; ({ const Value t143298[] = {listed({Value(54.0), Value(86.0), Value(140.0)})}; invoke(t143297, NM(206), SITE(95585), t143298, uint32_t(1)); }); }); Value red_64144 = ({ const Value t143299 = T4_64131; ({ const Value t143300[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; invoke(t143299, NM(206), SITE(95586), t143300, uint32_t(1)); }); }); Value pale2_64145 = ({ const Value t143301 = T4_64131; ({ const Value t143302[] = {listed({Value(206.0), Value(204.0), Value(192.0)})}; invoke(t143301, NM(206), SITE(95587), t143302, uint32_t(1)); }); }); Value dark4_64146 = ({ const Value t143303 = T4_64131; ({ const Value t143304[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t143303, NM(206), SITE(95588), t143304, uint32_t(1)); }); });
(void)({ const double t143305 = 0.8; set(c2_64140, NM(144), Value(t143305), SITE(95589)); t143305; });
{ double j_64147 = 0.0;
for (; less(Value(j_64147), n3_64135, 0); (j_64147 = (j_64147 + 1.0))) {
{
double wx_64148 = (num(X02_64133) - ((num(dir_64134) * j_64147) * (L1_64139 + 0.8))); Value x_64149 = ({ const Value t143307 = K_64129; ({ const Value t143308[] = {Value(wx_64148), z_64137}; invoke(t143307, NM(268), SITE(95590), t143308, uint32_t(2)); }); }); double W8_64150 = (L1_64139 * m3_64138);
if (((less(x_64149, Value((num(get(get(K_64129, NM(212), SITE(95591)), NM(0), SITE(95592))) - W8_64150)), 0) || less(x_64149, add(get(K_64129, NM(272), SITE(95593)), Value(W8_64150)), 1)) || ({ double t143309 = std::fabs((wx_64148 - num(get(i_64130, NM(64), SITE(95594))))); (t143309 > ((num(span6_64136) / 2.0) - 40.0)); }))) {
continue;
}
if (less(({ const Value t143310 = get(K_64129, NM(101), SITE(95595)); ({ const Value t143311[] = {Value(wx_64148), Value(function(w10485, "", 1, {}, 2))}; invoke(t143310, NM(274), SITE(95596), t143311, uint32_t(2)); }); }), Value(0.5), 0)) {
continue;
}
(void)({ const double t143313 = (1.0 - num(({ const Value t143312[] = {Value(std::fabs((wx_64148 - num(get(i_64130, NM(64), SITE(95597)))))), Value(((num(span6_64136) / 2.0) - 440.0)), Value(((num(span6_64136) / 2.0) - 40.0))}; call(G.ease_28, undefined, t143312, uint32_t(3)); }))); set(c2_64140, NM(163), Value(t143313), SITE(95598)); t143313; });
Value P14_64151 = ({ const Value t143314[] = {K_64129, x_64149, Value((num(({ const Value t143315 = K_64129; ({ const Value t143316[] = {({ const Value t143317 = get(K_64129, NM(63), SITE(95599)); ({ const Value t143318[] = {Value(wx_64148), z_64137}; invoke(t143317, NM(6), SITE(95600), t143318, uint32_t(2)); }); }), z_64137}; invoke(t143315, NM(269), SITE(95601), t143316, uint32_t(2)); }); })) - (0.8 * m3_64138))), Value(m3_64138), get(T4_64131, NM(204), SITE(95602)), dir_64134}; call(G.pen5_2078, undefined, t143314, uint32_t(6)); }); double h4_64152 = (L1_64139 / 2.0);
(void)({ const Value t143319 = P14_64151; ({ const Value t143320[] = {Value(((-h4_64152) + 0.4)), Value(0.3), Value((L1_64139 - 0.8)), Value(0.7), dark4_64146, Value(false)}; invoke(t143319, NM(212), SITE(95603), t143320, uint32_t(6)); }); });
if (!truthy(j_64147)) {
{
(void)({ const Value t143321 = P14_64151; ({ const Value t143322[] = {listed({listed({Value((-h4_64152)), Value(1.0)}), listed({Value((-h4_64152)), Value(3.9)}), listed({Value((h4_64152 - 2.6)), Value(3.9)}), listed({Value((h4_64152 - 0.9)), Value(3.0)}), listed({Value(h4_64152), Value(2.4)}), listed({Value(h4_64152), Value(1.0)})}), red_64144}; invoke(t143321, NM(211), SITE(95604), t143322, uint32_t(2)); }); });
(void)({ const Value t143323 = P14_64151; ({ const Value t143324[] = {Value((-h4_64152)), Value(1.5), Value(L1_64139), Value(0.5), ({ const Value t143325 = T4_64131; ({ const Value t143326[] = {listed({Value(222.0), Value(186.0), Value(84.0)})}; invoke(t143325, NM(206), SITE(95605), t143326, uint32_t(1)); }); }), Value(false)}; invoke(t143323, NM(212), SITE(95606), t143324, uint32_t(6)); }); });
(void)({ const Value t143327 = P14_64151; ({ const Value t143328[] = {Value((h4_64152 - 3.4)), Value(2.7), Value(1.6), Value(0.8), ({ const Value t143329[] = {G.BLACK11_2070, Value(0.7)}; call(css11_64141, undefined, t143329, uint32_t(2)); }), Value(false)}; invoke(t143327, NM(212), SITE(95607), t143328, uint32_t(6)); }); });
(void)({ const Value t143331 = ({ const Value t143330[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.5 + (0.5 * num(get(L2_64142, NM(189), SITE(95608))))))}; call(css11_64141, undefined, t143330, uint32_t(2)); }); set(c2_64140, NM(49), t143331, SITE(95609)); t143331; });
(void)({ const Value t143332 = c2_64140; ({ const Value t143333[] = {Value((num(({ const Value t143334 = P14_64151; ({ const Value t143335[] = {Value((h4_64152 - 0.2))}; invoke(t143334, NM(90), SITE(95610), t143335, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t143336 = P14_64151; ({ const Value t143337[] = {Value(2.0)}; invoke(t143336, NM(207), SITE(95611), t143337, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t143332, NM(243), SITE(95612), t143333, uint32_t(4)); }); });
if (less(get(L2_64142, NM(189), SITE(95613)), Value(0.01), 1)) {
(void)({ const Value t143338[] = {K_64129, ({ const Value t143339 = P14_64151; ({ const Value t143340[] = {Value(h4_64152)}; invoke(t143339, NM(90), SITE(95614), t143340, uint32_t(1)); }); }), ({ const Value t143341 = P14_64151; ({ const Value t143342[] = {Value(2.0)}; invoke(t143341, NM(207), SITE(95615), t143342, uint32_t(1)); }); }), Value(24.0), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(get(L2_64142, NM(189), SITE(95616)))))}; call(G.glow2_2079, undefined, t143338, uint32_t(6)); });
}
continue;
}
}
(void)({ const Value t143343 = P14_64151; ({ const Value t143344[] = {Value((-h4_64152)), Value(1.0), Value(L1_64139), Value(2.7), blue2_64143}; invoke(t143343, NM(212), SITE(95617), t143344, uint32_t(5)); }); });
(void)({ const Value t143345 = P14_64151; ({ const Value t143346[] = {Value((-h4_64152)), Value(2.05), Value(L1_64139), Value(1.0), pale2_64145, Value(false)}; invoke(t143345, NM(212), SITE(95618), t143346, uint32_t(6)); }); });
(void)({ const Value t143347 = P14_64151; ({ const Value t143348[] = {Value((-h4_64152)), Value(1.2), Value(L1_64139), Value(0.22), red_64144, Value(false)}; invoke(t143347, NM(212), SITE(95619), t143348, uint32_t(6)); }); });
(void)({ const Value t143349 = P14_64151; ({ const Value t143350[] = {listed({listed({Value((-h4_64152)), Value(3.7)}), listed({Value(((-h4_64152) + 0.6)), Value(4.1)}), listed({Value((h4_64152 - 0.6)), Value(4.1)}), listed({Value(h4_64152), Value(3.7)})}), dark4_64146}; invoke(t143349, NM(211), SITE(95620), t143350, uint32_t(2)); }); });
Value win3_64153 = ({ const Value t143351[] = {({ const Value t143352 = K_64129; ({ const Value t143353[] = {({ const Value t143354 = K_64129; ({ const Value t143355[] = {({ const Value t143356 = L2_64142; ({ const Value t143357[] = {listed({Value(54.0), Value(62.0), Value(70.0)})}; invoke(t143356, NM(237), SITE(95621), t143357, uint32_t(1)); }); }), get(L2_64142, NM(63), SITE(95622)), Value(0.3)}; invoke(t143354, NM(199), SITE(95623), t143355, uint32_t(3)); }); }), G.WARM11_2069, Value((0.9 * num(get(L2_64142, NM(189), SITE(95624)))))}; invoke(t143352, NM(199), SITE(95625), t143353, uint32_t(3)); }); })}; call(css11_64141, undefined, t143351, uint32_t(1)); });
{ double e_64155 = 0.0;
for (; (e_64155 < 8.0); (e_64155 = (e_64155 + 1.0))) {
(void)({ const Value t143359 = P14_64151; ({ const Value t143360[] = {Value((((-h4_64152) + 1.4) + (e_64155 * 2.24))), Value(2.15), Value(1.35), Value(0.8), win3_64153, Value(false)}; invoke(t143359, NM(212), SITE(95626), t143360, uint32_t(6)); }); });
} }
if ((m3_64138 > 2.6)) {
{
{ double e_64156 = 0.0;
for (; (e_64156 < 8.0); (e_64156 = (e_64156 + 1.0))) {
if (less(({ const Value t143362[] = {Value(({ double t143363 = (40.0 + e_64156); (t143363 + (j_64147 * 8.0)); }))}; call(r_64132, undefined, t143362, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t143364 = P14_64151; ({ const Value t143365[] = {Value((((-h4_64152) + 2.1) + (e_64156 * 2.24))), Value(2.4), Value(0.2), ({ const Value t143366 = T4_64131; ({ const Value t143367[] = {listed({Value(140.0), Value(104.0), Value(80.0)})}; invoke(t143366, NM(206), SITE(95627), t143367, uint32_t(1)); }); }), Value(false)}; invoke(t143364, NM(215), SITE(95628), t143365, uint32_t(5)); }); });
}
} }
}
}
}
} }
(void)({ const double t143368 = 1.0; set(c2_64140, NM(163), Value(t143368), SITE(95629)); t143368; });
return undefined;
}
// function 71051
Value w10502(const Call& c) { (void)c;   const double a2_64323 = num(c.fn->held_()[0]); const double h4_64324 = num(c.fn->held_()[1]);  Value __64326 = c[0]; Value e_64327 = c[1]; 
return listed({listed({Value((a2_64323 - 12.0)), Value(((h4_64324 * num(e_64327)) / 7.0))}), listed({Value((a2_64323 + 12.0)), Value(((h4_64324 * num(e_64327)) / 7.0))})});
}
// function 73610
Value w10665(const Call& c) { (void)c;     Value __65630 = c[0]; Value e_65631 = c[1]; 
return listed({listed({Value(0.12), Value((0.5 + (num(e_65631) * 0.58)))}), listed({Value(0.5), Value((0.5 + (num(e_65631) * 0.58)))})});
}
// claymosque 74671
Value w10745(const Call& c) { Globals& G = *now_; (void)c;     Value K_66180 = c[0]; Value i_66181 = c[1]; Value T4_66182 = c[2]; 
const Value t149172 = T4_66182; needObject(t149172); Value r_66183 = get(t149172, NM(108), SITE(99215)); Value P14_66184 = ({ const Value t149173[] = {K_66180, T4_66182, Value(1.0), Value(2.0)}; call(G.P02_2186, undefined, t149173, uint32_t(4)); }); Value q2_66185 = element(G.MUD_2203, 3.0); Value col_66186 = ({ const Value t149174 = T4_66182; ({ const Value t149175[] = {q2_66185}; invoke(t149174, NM(206), SITE(99216), t149175, uint32_t(1)); }); }); Value wood4_66187 = ({ const Value t149176 = T4_66182; ({ const Value t149177[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; invoke(t149176, NM(206), SITE(99217), t149177, uint32_t(1)); }); }); Value l_66188 = Value(array());
(void)({ const Value t149178 = P14_66184; ({ const Value t149179[] = {listed({listed({Value((-27.0)), Value((-1.0))}), listed({Value((-26.0)), Value(2.4)}), listed({Value(26.0), Value(2.4)}), listed({Value(27.0), Value((-1.0))})}), ({ const Value t149180 = T4_66182; ({ const Value t149181[] = {listed({Value(190.0), Value(140.0), Value(100.0)})}; invoke(t149180, NM(206), SITE(99218), t149181, uint32_t(1)); }); })}; invoke(t149178, NM(211), SITE(99219), t149179, uint32_t(2)); }); });
double w_66189 = 22.0;
(void)({ const Value t149182 = P14_66184; ({ const Value t149183[] = {Value((-w_66189)), Value(2.2), Value((2.0 * w_66189)), Value(8.0), col_66186}; invoke(t149182, NM(212), SITE(99220), t149183, uint32_t(5)); }); });
{ double e_66190 = 0.0;
for (; (e_66190 < 14.0); (e_66190 = (e_66190 + 1.0))) {
{
double a2_66191 = (((-w_66189) + 0.6) + (e_66190 * 3.3));
(void)({ const Value t149185 = P14_66184; ({ const Value t149186[] = {listed({listed({Value((a2_66191 - 0.7)), Value(2.2)}), listed({Value((a2_66191 - 0.5)), Value(9.0)}), listed({Value((a2_66191 - 0.5)), Value(11.6), Value(a2_66191), Value(12.2)}), listed({Value((a2_66191 + 0.5)), Value(11.6), Value((a2_66191 + 0.5)), Value(9.0)}), listed({Value((a2_66191 + 0.7)), Value(2.2)})}), col_66186}; invoke(t149185, NM(461), SITE(99221), t149186, uint32_t(2)); }); });
}
} }
for (Walk t149187(listed({listed({Value((-11.0)), Value(15.6), Value(2.7)}), listed({Value(0.0), Value(18.0), Value(3.1)}), listed({Value(11.0), Value(15.6), Value(2.7)})})); t149187.next();) { const Value t149188 = listOf(t149187.now()); Value a2_66192 = element(t149188, 0.0); Value h4_66193 = element(t149188, 1.0); Value u_66194 = element(t149188, 2.0);
{
(void)({ const Value t149189 = P14_66184; ({ const Value t149190[] = {listed({listed({Value((num(a2_66192) - num(u_66194))), Value(2.2)}), listed({Value((num(a2_66192) - (num(u_66194) * 0.8))), Value((num(h4_66193) - 3.0))}), listed({Value((num(a2_66192) - (num(u_66194) * 0.7))), Value((num(h4_66193) - 1.4)), Value((num(a2_66192) - 0.3)), h4_66193}), listed({add(a2_66192, Value(0.3)), h4_66193}), listed({add(a2_66192, Value((num(u_66194) * 0.7))), Value((num(h4_66193) - 1.4)), add(a2_66192, Value((num(u_66194) * 0.8))), Value((num(h4_66193) - 3.0))}), listed({add(a2_66192, u_66194), Value(2.2)})}), col_66186}; invoke(t149189, NM(461), SITE(99222), t149190, uint32_t(2)); }); });
(void)({ const Value t149191 = P14_66184; ({ const Value t149192[] = {listed({listed({listed({a2_66192, h4_66193}), listed({a2_66192, add(h4_66193, Value(1.0))})})}), wood4_66187, Value(1.2)}; invoke(t149191, NM(213), SITE(99223), t149192, uint32_t(3)); }); });
(void)({ const Value t149193 = P14_66184; ({ const Value t149194[] = {a2_66192, add(h4_66193, Value(1.2)), Value(0.28), ({ const Value t149195 = T4_66182; ({ const Value t149196[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t149195, NM(206), SITE(99224), t149196, uint32_t(1)); }); })}; invoke(t149193, NM(215), SITE(99225), t149194, uint32_t(4)); }); });
{ double y_66195 = 0.0;
for (; (y_66195 < 4.0); (y_66195 = (y_66195 + 1.0))) {
for (Walk t149198(listed({Value((-0.55)), Value(0.0), Value(0.55)})); t149198.next();) { Value d_66196 = t149198.now();
(void)({ const Value t149199 = l_66188; ({ const Value t149200[] = {listed({listed({Value((num(add(a2_66192, Value((num(d_66196) * num(u_66194))))) - 0.1)), Value((5.0 + (y_66195 * 2.5)))}), listed({add(add(a2_66192, Value((num(d_66196) * num(u_66194)))), Value(0.75)), Value((5.1 + (y_66195 * 2.5)))})})}; invoke(t149199, NM(5), SITE(99226), t149200, uint32_t(1)); }); });
}
} }
(void)({ const Value t149201 = P14_66184; ({ const Value t149202[] = {Value((num(a2_66192) - 0.3)), Value((num(h4_66193) - 3.6)), Value(0.6), Value(0.9), ({ const Value t149203[] = {K_66180, Value(0.5)}; call(G.shade6_2188, undefined, t149203, uint32_t(2)); })}; invoke(t149201, NM(212), SITE(99227), t149202, uint32_t(5)); }); });
(void)({ const Value t149204 = P14_66184; ({ const Value t149205[] = {Value((num(a2_66192) - 0.5)), Value(2.2), Value(1.0), Value(2.2), wood4_66187}; invoke(t149204, NM(212), SITE(99228), t149205, uint32_t(5)); }); });
}
}
{ double e_66197 = 0.0;
for (; (e_66197 < 11.0); (e_66197 = (e_66197 + 1.0))) {
if (!(Jmod(e_66197, 4.0) == 2.0)) {
(void)({ const Value t149207 = l_66188; ({ const Value t149208[] = {listed({listed({Value(((-19.0) + (e_66197 * 3.7))), Value(7.0)}), listed({Value(((-18.2) + (e_66197 * 3.7))), Value(7.1)})}), listed({listed({Value(((-19.0) + (e_66197 * 3.7))), Value(9.0)}), listed({Value(((-18.2) + (e_66197 * 3.7))), Value(9.1)})})}; invoke(t149207, NM(5), SITE(99229), t149208, uint32_t(2)); }); });
}
} }
(void)({ const Value t149209 = P14_66184; ({ const Value t149210[] = {l_66188, wood4_66187, Value(Jmax(1.0, (0.2 * num(get(T4_66182, NM(200), SITE(99230))))))}; invoke(t149209, NM(213), SITE(99231), t149210, uint32_t(3)); }); });
(void)({ const Value t149211[] = {K_66180, P14_66184, listed({listed({Value(0.0), Value(2.2)}), listed({Value(0.0), Value(10.0)}), listed({Value(22.0), Value(10.0)}), listed({Value(22.0), Value(2.2)})}), Value(0.1)}; call(G.shadow2_2190, undefined, t149211, uint32_t(4)); });
(void)({ const Value t149212[] = {K_66180, ({ const Value t149213[] = {K_66180, get(i_66181, NM(86), SITE(99232))}; call(G.day10_1981, undefined, t149213, uint32_t(2)); }), Value(function(w10746, "", 0, {K_66180, i_66181}, 2))}; call(G.show_1983, undefined, t149212, uint32_t(3)); });
if (less(get(get(K_66180, NM(154), SITE(99233)), NM(189), SITE(99234)), Value(0.01), 1)) {
(void)({ const Value t149214[] = {K_66180, P14_66184, listed({listed({Value((-5.5)), Value(4.4)}), listed({Value(5.5), Value(4.4)})}), G.OIL_2185, Value(1.0), Value(3.4)}; call(G.lampRow_2128, undefined, t149214, uint32_t(6)); });
}
(void)({ r_66183; undefined; });
return undefined;
}
// seller2 76545
Value w10873(const Call& c) { (void)c;     Value S37_66756 = c[0]; Value t150545 = c[1]; if (t150545.undef()) t150545 = Value(0.0); Value x_66757 = t150545; Value t150546 = c[2]; if (t150546.undef()) t150546 = Value(0.0); Value e_66758 = t150546; 
return ({ const Value t150547 = S37_66756; ({ const Value t150548[] = {Value(function(w10874, "", 0, {S37_66756, x_66757, e_66758}, 2))}; invoke(t150547, NM(1015), SITE(100052), t150548, uint32_t(1)); }); });
}
// isTown 76766
Value w10909(const Call& c) { Globals& G = *now_; (void)c;     Value K_66858 = c[0]; Value X_66859 = c[1]; Value t150931 = c[2]; if (t150931.undef()) t150931 = Value(45.0); Value e_66860 = t150931; 
return ({ const Value t150932[] = {K_66858, Value((num(X_66859) - Jmax(0.0, (num(e_66860) - 61.0)))), add(X_66859, Value(Jmax(0.0, (num(e_66860) - 86.0))))}; call(G.homeAt_212, undefined, t150932, uint32_t(3)); });
}
// tapthe 76974
Value w10936(const Call& c) { Globals& G = *now_; (void)c;     Value K_66976 = c[0]; Value i_66977 = c[1]; Value T4_66978 = c[2]; 
Value P14_66979 = ({ const Value t151240[] = {K_66976, T4_66978, i_66977}; call(G.P03_2272, undefined, t151240, uint32_t(3)); }); Value mat5_66980 = ({ const Value t151241[] = {K_66976}; call(G.near6_2075, undefined, t151241, uint32_t(1)); }); const Value t151242 = K_66976; needObject(t151242); Value L2_66981 = get(t151242, NM(154), SITE(100458)); Value sd_66982 = get(i_66977, NM(86), SITE(100459)); Value wall4_66983 = ({ const Value t151243[] = {listed({Value(204.0), Value(182.0), Value(124.0)})}; call(mat5_66980, undefined, t151243, uint32_t(1)); }); double W8_66984 = 46.0; double F6_66985 = 3.2;
(void)({ const Value t151244 = P14_66979; ({ const Value t151245[] = {Value(((-W8_66984) / 2.0)), Value(0.0), Value(W8_66984), Value(((F6_66985 * 5.0) + 1.0)), wall4_66983}; invoke(t151244, NM(212), SITE(100460), t151245, uint32_t(5)); }); });
(void)({ const Value t151246 = P14_66979; ({ const Value t151247[] = {Value((((-W8_66984) / 2.0) - 0.3)), Value(((F6_66985 * 5.0) + 0.8)), Value((W8_66984 + 0.6)), Value(0.5), ({ const Value t151248[] = {listed({Value(176.0), Value(166.0), Value(144.0)})}; call(mat5_66980, undefined, t151248, uint32_t(1)); })}; invoke(t151246, NM(212), SITE(100461), t151247, uint32_t(5)); }); });
for (Walk t151249(listed({Value((-8.0)), Value(8.0)})); t151249.next();) { Value a2_66986 = t151249.now();
{
(void)({ const Value t151250 = P14_66979; ({ const Value t151251[] = {Value((num(a2_66986) - 1.6)), Value(0.0), Value(3.2), Value(((F6_66985 * 5.0) + 3.0)), ({ const Value t151252[] = {listed({Value(188.0), Value(166.0), Value(112.0)})}; call(mat5_66980, undefined, t151252, uint32_t(1)); })}; invoke(t151250, NM(212), SITE(100462), t151251, uint32_t(5)); }); });
{ double f3_66987 = 0.0;
for (; (f3_66987 < 4.0); (f3_66987 = (f3_66987 + 1.0))) {
(void)({ const Value t151254 = P14_66979; ({ const Value t151255[] = {Value((num(a2_66986) - 0.8)), Value((3.4 + (f3_66987 * F6_66985))), Value(1.6), Value(1.5), ({ const Value t151256 = K_66976; ({ const Value t151257[] = {({ const Value t151258 = K_66976; ({ const Value t151259[] = {({ const Value t151260 = L2_66981; ({ const Value t151261[] = {listed({Value(92.0), Value(88.0), Value(80.0)})}; invoke(t151260, NM(237), SITE(100463), t151261, uint32_t(1)); }); }), G.WARM10_2037, Value((0.5 * num(get(L2_66981, NM(189), SITE(100464)))))}; invoke(t151258, NM(199), SITE(100465), t151259, uint32_t(3)); }); })}; invoke(t151256, NM(198), SITE(100466), t151257, uint32_t(1)); }); })}; invoke(t151254, NM(212), SITE(100467), t151255, uint32_t(5)); }); });
} }
(void)({ const Value t151262 = P14_66979; ({ const Value t151263[] = {Value((num(a2_66986) - 0.9)), Value(0.0), Value(1.8), Value(2.3), ({ const Value t151264 = K_66976; ({ const Value t151265[] = {G.BLACK10_2039, Value(0.5)}; invoke(t151264, NM(198), SITE(100468), t151265, uint32_t(2)); }); })}; invoke(t151262, NM(212), SITE(100469), t151263, uint32_t(5)); }); });
}
}
{ Box* f3_66988 = box(Value(1.0));
for (bool t151266 = false;; t151266 = true) { if (t151266) { f3_66988 = box(f3_66988->v); (f3_66988->v = Value((num(f3_66988->v) + 1.0)));
 } if (!less(f3_66988->v, Value(5.0), 0)) break;
{ Box* e_66989 = box(Value(0.0));
for (bool t151267 = false;; t151267 = true) { if (t151267) { e_66989 = box(e_66989->v); (e_66989->v = Value((num(e_66989->v) + 1.0)));
 } if (!less(e_66989->v, Value(11.0), 0)) break;
{
double x_66990 = ((((-W8_66984) / 2.0) + 0.6) + (num(e_66989->v) * 4.12)); double y_66992 = (num(f3_66988->v) * F6_66985);
if ((std::fabs((std::fabs((x_66990 + 1.7)) - 8.0)) < 3.0)) {
continue;
}
(void)({ const Value t151268 = P14_66979; ({ const Value t151269[] = {Value(x_66990), Value((y_66992 + 0.4)), Value(3.4), Value(2.2), ({ const Value t151270[] = {K_66976, f10937(1.0, sd_66982, f3_66988, e_66989)}; call(G.pane3_2077, undefined, t151270, uint32_t(2)); })}; invoke(t151268, NM(212), SITE(100470), t151269, uint32_t(5)); }); });
if (less(f10937(2.0, sd_66982, f3_66988, e_66989), Value(0.62), 0)) {
{
double o_66994 = (0.25 + (0.5 * num(f10937(3.0, sd_66982, f3_66988, e_66989))));
(void)({ const Value t151271 = P14_66979; ({ const Value t151272[] = {Value((x_66990 - 0.2)), Value((y_66992 - 0.15)), Value(3.8), Value(0.22), ({ const Value t151273[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; call(mat5_66980, undefined, t151273, uint32_t(1)); })}; invoke(t151271, NM(212), SITE(100471), t151272, uint32_t(5)); }); });
(void)({ const Value t151274 = P14_66979; ({ const Value t151275[] = {({ Arr* t151276 = array(3); t151276->push(listed({listed({Value((x_66990 - 0.2)), Value(y_66992)}), listed({Value((x_66990 - 0.2)), Value((y_66992 + 2.2))}), listed({Value((x_66990 + 3.6)), Value((y_66992 + 2.2))}), listed({Value((x_66990 + 3.6)), Value(y_66992)})})); spread(t151276, ({ const Value t151277 = global(NM(136), SITE(100472)); ({ const Value t151278[] = {made(SHAPE(10), {Value(7.0)}), Value(function(w10938, "", 2, {Value(x_66990), Value(y_66992)}, 2))}; invoke(t151277, NM(80), SITE(100473), t151278, uint32_t(2)); }); })); t151276->push(listed({listed({Value((x_66990 - 0.2)), Value((y_66992 + 1.1))}), listed({Value((x_66990 + 3.6)), Value((y_66992 + 1.1))})})); Value{t151276}; }), ({ const Value t151279[] = {({ Value t151280 = listed({listed({Value(176.0), Value(178.0), Value(172.0)}), listed({Value(92.0), Value(128.0), Value(108.0)}), listed({Value(150.0), Value(96.0), Value(72.0)})}); element(t151280, double(i32((num(f10937(4.0, sd_66982, f3_66988, e_66989)) * 3.0)) | i32(0.0))); })}; call(mat5_66980, undefined, t151279, uint32_t(1)); }), Value(0.9)}; invoke(t151274, NM(213), SITE(100474), t151275, uint32_t(3)); }); });
(void)({ const Value t151281 = P14_66979; ({ const Value t151282[] = {listed({listed({Value((x_66990 - 0.5)), Value((y_66992 + 2.5))}), listed({Value((x_66990 - 0.3)), Value((y_66992 + 2.75))}), listed({Value((x_66990 + 3.7)), Value((y_66992 + 2.75))}), listed({Value((x_66990 + 3.9)), Value((y_66992 + 2.5))})}), ({ const Value t151283[] = {({ Value t151284 = G.TIN2_2116; element(t151284, double(i32((num(f10937(5.0, sd_66982, f3_66988, e_66989)) * 5.0)) | i32(0.0))); })}; call(mat5_66980, undefined, t151283, uint32_t(1)); })}; invoke(t151281, NM(211), SITE(100475), t151282, uint32_t(2)); }); });
(void)({ o_66994; undefined; });
}
}
if (less(f10937(6.0, sd_66982, f3_66988, e_66989), Value(0.5), 0)) {
(void)({ const Value t151285 = P14_66979; ({ const Value t151286[] = {({ const Value t151287[] = {({ Value t151288 = e_66989->v; add(t151288, Value((num(f3_66988->v) * 9.0))); }), Value(((x_66990 + 0.6) + (2.0 * num(f10937(7.0, sd_66982, f3_66988, e_66989))))), Value((y_66992 + 0.35)), Value(0.7), Value(0.38), Value(9.0), Value(0.4)}; call(G.blob2_2092, undefined, t151287, uint32_t(7)); }), ({ const Value t151289[] = {listed({Value(104.0), Value(125.0), Value(77.0)})}; call(mat5_66980, undefined, t151289, uint32_t(1)); })}; invoke(t151285, NM(211), SITE(100476), t151286, uint32_t(2)); }); });
}
if (less(f10937(8.0, sd_66982, f3_66988, e_66989), Value(0.4), 0)) {
(void)({ Value t151291 = made(SHAPE(446), {K_66976, P14_66979, mat5_66980, Value(double(i32(num(({ Value t151290 = add(sd_66982, Value((num(e_66989->v) * 5.0))); add(t151290, f3_66988->v); }))) & i32(4095.0)))}); f2592(t151291, (x_66990 + 1.7), (y_66992 + 1.9), 2.4, 4.0, G.CLOTHS_2041, 0.7); });
}
}
} }
} }
{ Box* e_66997 = box(Value(0.0));
for (bool t151292 = false;; t151292 = true) { if (t151292) { e_66997 = box(e_66997->v); (e_66997->v = Value((num(e_66997->v) + 1.0)));
 } if (!less(e_66997->v, Value(11.0), 0)) break;
{
double x_66998 = ((((-W8_66984) / 2.0) + 0.5) + (num(e_66997->v) * 4.12));
if ((std::fabs((std::fabs((x_66998 + 1.7)) - 8.0)) < 3.0)) {
continue;
}
(void)({ const Value t151293 = P14_66979; ({ const Value t151294[] = {Value(x_66998), Value(0.1), Value(3.6), Value(2.5), ({ const Value t151295 = K_66976; ({ const Value t151296[] = {({ const Value t151297 = K_66976; ({ const Value t151298[] = {({ const Value t151299 = L2_66981; ({ const Value t151300[] = {listed({Value(64.0), Value(58.0), Value(52.0)})}; invoke(t151299, NM(237), SITE(100477), t151300, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.72 * num(get(L2_66981, NM(189), SITE(100478)))))}; invoke(t151297, NM(199), SITE(100479), t151298, uint32_t(3)); }); })}; invoke(t151295, NM(198), SITE(100480), t151296, uint32_t(1)); }); })}; invoke(t151293, NM(212), SITE(100481), t151294, uint32_t(5)); }); });
{ double k_67001 = 0.0;
for (; (k_67001 < 4.0); (k_67001 = (k_67001 + 1.0))) {
(void)({ const Value t151302 = P14_66979; ({ const Value t151303[] = {Value(((x_66998 + 0.2) + (k_67001 * 0.84))), Value(0.1), Value(0.64), Value((0.5 + (1.1 * num(f10939(k_67001, sd_66982, e_66997))))), ({ const Value t151304[] = {({ Value t151306 = G.FRUITS_2251; element(t151306, Jmod(num(({ double t151305 = (k_67001 * 3.0); add(Value(t151305), e_66997->v); })), 7.0)); })}; call(mat5_66980, undefined, t151304, uint32_t(1)); }), Value(false)}; invoke(t151302, NM(212), SITE(100482), t151303, uint32_t(6)); }); });
} }
(void)({ const Value t151307 = P14_66979; ({ const Value t151308[] = {listed({listed({Value((x_66998 - 0.2)), Value(2.9)}), listed({Value((x_66998 - 0.4)), Value(2.3)}), listed({Value((x_66998 + 4.0)), Value(2.3)}), listed({Value((x_66998 + 3.8)), Value(2.9)})}), ({ const Value t151309[] = {({ Value t151310 = G.CLOTHS_2041; element(t151310, double(i32((num(f10939(9.0, sd_66982, e_66997)) * 10.0)) | i32(0.0))); })}; call(mat5_66980, undefined, t151309, uint32_t(1)); })}; invoke(t151307, NM(211), SITE(100483), t151308, uint32_t(2)); }); });
}
} }
{ double e_67002 = 0.0;
for (; (e_67002 < 4.0); (e_67002 = (e_67002 + 1.0))) {
{
double x_67003 = ((-18.0) + (e_67002 * 12.0));
(void)({ const Value t151312 = P14_66979; ({ const Value t151313[] = {Value(x_67003), Value(((F6_66985 * 5.0) + 2.4)), Value(0.75), ({ const Value t151314[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_66980, undefined, t151314, uint32_t(1)); })}; invoke(t151312, NM(215), SITE(100484), t151313, uint32_t(4)); }); });
(void)({ const Value t151315 = P14_66979; ({ const Value t151316[] = {Value((x_67003 - 0.75)), Value(((F6_66985 * 5.0) + 1.3)), Value(1.5), Value(1.1), ({ const Value t151317[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_66980, undefined, t151317, uint32_t(1)); })}; invoke(t151315, NM(212), SITE(100485), t151316, uint32_t(5)); }); });
}
} }
return undefined;
}
// night5 77026
Value w10945(const Call& c) { (void)c;     Value e_67011 = c[0]; 
return Value(less(get(e_67011, NM(189), SITE(100490)), Value(0.75), 1));
}
// float 77910
Value w10995(const Call& c) { Globals& G = *now_; (void)c;     Value K_67143 = c[0]; Value i_67144 = c[1]; Value T4_67145 = c[2]; Value t151472 = c[3]; if (t151472.undef()) t151472 = get(i_67144, NM(88), SITE(100582)); Value z_67146 = t151472; Value t151473 = c[4]; if (t151473.undef()) t151473 = get(T4_67145, NM(90), SITE(100583)); Value x_67147 = t151473; 
(void)({ const double t151474 = 0.9; set(get(K_67143, NM(110), SITE(100584)), NM(144), Value(t151474), SITE(100585)); t151474; });
return ({ const Value t151475[] = {K_67143, x_67147, ({ const Value t151476 = K_67143; ({ const Value t151477[] = {Value(0.0), z_67146}; invoke(t151476, NM(269), SITE(100586), t151477, uint32_t(2)); }); }), Value(({ Value t151478 = get(K_67143, NM(166), SITE(100587)); (num(t151478) / num(add(z_67146, get(K_67143, NM(257), SITE(100588))))); })), get(T4_67145, NM(204), SITE(100589))}; call(G.pen5_2078, undefined, t151475, uint32_t(5)); });
}
// function 78548
Value w11041(const Call& c) { (void)c;     Value y_67374 = c[0]; 
return listed({listed({Value((-138.0)), y_67374}), listed({Value((88.0 - ((num(y_67374) - 18.0) * 0.6))), y_67374})});
}
// function 78814
Value w11062(const Call& c) { (void)c;     Value __67594 = c[0]; Value e_67595 = c[1]; 
return listed({listed({Value(((-24.0) + (num(e_67595) * 4.0))), Value((-0.2))}), listed({Value(((-24.0) + (num(e_67595) * 4.0))), Value(1.7)})});
}
// roll3 80342
Value w11198(const Call& c) { Globals& G = *now_; (void)c;     Value sd_68505 = c[0]; Value k_68506 = c[1]; Value X_68507 = c[2]; Value z_68508 = c[3]; 
return Value(({ double t155480 = ({ double t155478 = (num(({ const Value t155476[] = {sd_68505, k_68506, Value((num(X_68507) / ((num(z_68508) * 0.42) + 230.0)))}; call(G.noise_30, undefined, t155476, uint32_t(3)); })) * 0.6); (t155478 + (num(({ const Value t155477[] = {sd_68505, add(k_68506, Value(40.0)), Value((num(X_68507) / ((num(z_68508) * 0.15) + 70.0)))}; call(G.noise_30, undefined, t155477, uint32_t(3)); })) * 0.27)); }); (t155480 + (num(({ const Value t155479[] = {sd_68505, add(k_68506, Value(80.0)), Value((num(X_68507) / ((num(z_68508) * 0.05) + 22.0)))}; call(G.noise_30, undefined, t155479, uint32_t(3)); })) * 0.13)); }));
}
// function 81450
Value w11259(const Call& c) { (void)c;     Value x_68938 = c[0]; 
return listed({x_68938, Value(3.2)});
}
// function 81676
Value w11290(const Call& c) { (void)c;     Value x_69132 = c[0]; 
return listed({listed({x_69132, Value(3.0)}), listed({x_69132, Value((less(x_69132, Value(40.0), 1) ? 34.0 : 28.0))})});
}
// garrison 82318
Value w11352(const Call& c) { Globals& G = *now_; (void)c;     Value K_69583 = c[0]; Value q2_69584 = c[1]; Value T4_69585 = c[2]; 
double dir_69586 = (less(({ const Value t158833 = T4_69585; ({ const Value t158834[] = {Value(1.0)}; invoke(t158833, NM(108), SITE(104832), t158834, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t158836 = listOf(({ const Value t158835[] = {K_69583, T4_69585, Value(0.9), Value(34.0)}; call(G.pace3_2422, undefined, t158835, uint32_t(4)); })); Value u_69587 = element(t158836, 0.0); Value a2_69588 = element(t158836, 1.0);
(void)({ const Value t158837[] = {K_69583, a2_69588, Value(function(w11353, "", 0, {q2_69584, Value(dir_69586), u_69587, K_69583, T4_69585}, 2))}; call(G.faded2_2423, undefined, t158837, uint32_t(3)); });
return undefined;
}
// palms 82833
Value w11413(const Call& c) { (void)c;     Value r_69847 = c[0]; 
return (less(r_69847, Value(0.5), 0) ? listed({TX(2032), Value(7.0), Value(13.0)}) : (less(r_69847, Value(0.72), 0) ? listed({TX(2043), Value(5.0), Value(10.0)}) : (less(r_69847, Value(0.84), 0) ? listed({TX(2033), Value(11.0), Value(17.0)}) : (less(r_69847, Value(0.94), 0) ? listed({TX(2079), Value(1.6), Value(3.4)}) : listed({TX(7916), Value(0.9), Value(1.8)})))));
}
// function 83687
Value w11464(const Call& c) { (void)c;     Value p_69914 = c[0]; 
return add(({ const Value t159492 = Value((std::floor((num(p_69914) * 190.0)) / 100.0)); ({ const Value t159493[] = {Value(2.0)}; invoke(t159492, NM(157), SITE(105250), t159493, uint32_t(1)); }); }), TX(36));
}
// column 84444
Value w11544(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70257 = c[0]; Value w_70258 = c[1]; Value h4_70259 = c[2]; Value sd_70260 = c[3]; 
Value l_70262 = Value(array()); double n3_70263 = 26.0;
{ double i_70266 = 0.0;
for (; (i_70266 <= n3_70263); (i_70266 = (i_70266 + 1.0))) {
(void)({ const Value t160059 = l_70262; ({ const Value t160060[] = {listed({Value((-f11545((i_70266 / n3_70263), w_70258))), Value(((num(h4_70259) * i_70266) / n3_70263))})}; invoke(t160059, NM(5), SITE(105608), t160060, uint32_t(1)); }); });
} }
{ double i_70267 = n3_70263;
for (; (i_70267 >= 0.0); (i_70267 = (i_70267 - 1.0))) {
(void)({ const Value t160062 = l_70262; ({ const Value t160063[] = {listed({Value(f11545((i_70267 / n3_70263), w_70258)), Value(((num(h4_70259) * i_70267) / n3_70263))})}; invoke(t160062, NM(5), SITE(105609), t160063, uint32_t(1)); }); });
} }
(void)({ const Value t160064 = B12_70257; ({ const Value t160065[] = {l_70262, ({ Value t160066 = G.STONE3_2526; element(t160066, Jmod(num(sd_70260), 5.0)); })}; invoke(t160064, NM(211), SITE(105610), t160065, uint32_t(2)); }); });
Value c2_70264 = get(B12_70257, NM(110), SITE(105611));
(void)({ const Value t160067 = c2_70264; invoke(t160067, NM(54), SITE(105612), nullptr, uint32_t(0)); });
(void)({ const Value t160068 = B12_70257; ({ const Value t160069[] = {l_70262}; invoke(t160068, NM(210), SITE(105613), t160069, uint32_t(1)); }); });
(void)({ const Value t160070 = c2_70264; invoke(t160070, NM(146), SITE(105614), nullptr, uint32_t(0)); });
(void)({ const Value t160071 = c2_70264; invoke(t160071, NM(262), SITE(105615), nullptr, uint32_t(0)); });
(void)({ const Value t160072 = B12_70257; ({ const Value t160073[] = {Value((-num(w_70258))), w_70258, Value(6.0), Value((num(h4_70259) - 6.0)), Value(3.2), Value(3.8), Value(0.66), Value(0.5), sd_70260, Value(0.62)}; invoke(t160072, NM(1585), SITE(105616), t160073, uint32_t(10)); }); });
{ double y_70268 = 30.0;
for (; less(Value(y_70268), h4_70259, 0); (void)(y_70268 = (y_70268 + 34.0))) {
{
(void)({ const Value t160075 = B12_70257; ({ const Value t160076[] = {Value((-num(w_70258))), Value(y_70268), Value((2.0 * num(w_70258))), Value(5.0), listed({Value(44.0), Value(52.0), Value(56.0)}), Value(0.0)}; invoke(t160075, NM(212), SITE(105617), t160076, uint32_t(6)); }); });
(void)({ const Value t160077 = B12_70257; ({ const Value t160078[] = {Value((-num(w_70258))), Value((y_70268 + 0.3)), Value((2.0 * num(w_70258))), Value(3.0), add(sd_70260, Value(y_70268))}; invoke(t160077, NM(25), SITE(105618), t160078, uint32_t(5)); }); });
if (truthy(get(B12_70257, NM(97), SITE(105619)))) {
(void)({ const Value t160079 = B12_70257; ({ const Value t160080[] = {Value(0.0), Value((y_70268 + 3.0)), Value((num(w_70258) * 0.8)), G.WARM17_2519, Value(0.3)}; invoke(t160079, NM(288), SITE(105620), t160080, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t160081 = B12_70257; ({ const Value t160082[] = {Value(((-num(w_70258)) * 0.7)), Value(0.0), Value((num(w_70258) * 1.4)), h4_70259, Value(0.5)}; invoke(t160081, NM(40), SITE(105621), t160082, uint32_t(5)); }); });
(void)({ const Value t160083 = c2_70264; invoke(t160083, NM(61), SITE(105622), nullptr, uint32_t(0)); });
(void)({ const Value t160084 = B12_70257; ({ const Value t160085[] = {Value((-1.6)), Value(0.0), Value(3.2), h4_70259, ({ const Value t160086 = B12_70257; ({ const Value t160087[] = {G.COOL_2520, Value(0.5), Value(0.16)}; invoke(t160086, NM(81), SITE(105623), t160087, uint32_t(3)); }); }), Value(0.0)}; invoke(t160084, NM(212), SITE(105624), t160085, uint32_t(6)); }); });
return undefined;
}
// door2 84638
Value w11568(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70411 = c[0]; Value x_70412 = c[1]; Value w_70413 = c[2]; Value h4_70414 = c[3]; Value q2_70415 = c[4]; 
(void)({ const Value t160344 = B12_70411; ({ const Value t160345[] = {Value((num(x_70412) - 0.1)), Value(0.0), add(w_70413, Value(0.2)), add(h4_70414, Value(0.1)), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t160344, NM(212), SITE(105722), t160345, uint32_t(6)); }); });
(void)({ const Value t160346 = B12_70411; ({ const Value t160347[] = {x_70412, Value(0.0), w_70413, h4_70414, q2_70415, Value(0.5)}; invoke(t160346, NM(212), SITE(105723), t160347, uint32_t(6)); }); });
(void)({ const Value t160348 = B12_70411; ({ const Value t160349[] = {add(x_70412, Value((num(w_70413) * 0.2))), Value((num(h4_70414) * 0.55)), Value((num(w_70413) * 0.6)), Value((num(h4_70414) * 0.32)), ({ const Value t160350 = B12_70411; ({ const Value t160351[] = {G.WARM17_2519, Value(0.9), Value(0.4)}; invoke(t160350, NM(81), SITE(105724), t160351, uint32_t(3)); }); }), Value(0.4)}; invoke(t160348, NM(212), SITE(105725), t160349, uint32_t(6)); }); });
(void)({ const Value t160352 = B12_70411; ({ const Value t160353[] = {add(x_70412, Value((num(w_70413) * 0.85))), Value((num(h4_70414) * 0.45)), Value(0.05), listed({Value(230.0), Value(200.0), Value(120.0)})}; invoke(t160352, NM(215), SITE(105726), t160353, uint32_t(4)); }); });
return undefined;
}
// ground 85489
Value w11669(const Call& c) { Globals& G = *now_; (void)c;   const Value w_70853 = c.fn->held_()[0]; const Value h4_70854 = c.fn->held_()[1];  Value X_70858 = c[0]; 
return Value((num(({ const Value t161412 = w_70853; ({ const Value t161413[] = {({ const Value t161414[] = {X_70858, get(h4_70854, NM(75), SITE(106315)), get(h4_70854, NM(76), SITE(106316))}; call(G.clamp_25, undefined, t161414, uint32_t(3)); })}; invoke(t161412, NM(344), SITE(106317), t161413, uint32_t(1)); }); })) - 0.3));
}
// quad 88001
Value w11771(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71168 = c.fn->held_()[0]; const Value p_71171 = c.fn->held_()[1]; const Value X_71169 = c.fn->held_()[2]; const Value G15_71170 = c.fn->held_()[3];  Value a2_71175 = c[0]; Value b_71176 = c[1]; Value h0_71177 = c[2]; Value h1_71178 = c[3]; Value col_71179 = c[4]; Value t162074 = c[5]; if (t162074.undef()) t162074 = Value(0.0); Value d0_71180 = t162074; Value t162075 = c[6]; if (t162075.undef()) t162075 = d0_71180; Value d1_71181 = t162075; Value t162076 = c[7]; if (t162076.undef()) t162076 = Value(0.5); Value ink_71182 = t162076; 
const Value t162077 = K_71168; needObject(t162077); Value c2_71183 = get(t162077, NM(110), SITE(106707));
(void)({ const Value t162078 = c2_71183; invoke(t162078, NM(141), SITE(106708), nullptr, uint32_t(0)); });
(void)({ const Value t162079 = c2_71183; ({ Arr* t162080 = array(1); spread(t162080, f11770(a2_71175, h0_71177, d0_71180, K_71168, X_71169, G15_71170)); const Value t162080r = invoke(t162079, NM(148), SITE(106709), t162080->a, uint32_t(t162080->n)); keep(t162080); t162080r; }); });
(void)({ const Value t162081 = c2_71183; ({ Arr* t162082 = array(1); spread(t162082, f11770(b_71176, h0_71177, d1_71181, K_71168, X_71169, G15_71170)); const Value t162082r = invoke(t162081, NM(147), SITE(106710), t162082->a, uint32_t(t162082->n)); keep(t162082); t162082r; }); });
(void)({ const Value t162083 = c2_71183; ({ Arr* t162084 = array(1); spread(t162084, f11770(b_71176, h1_71178, d1_71181, K_71168, X_71169, G15_71170)); const Value t162084r = invoke(t162083, NM(147), SITE(106711), t162084->a, uint32_t(t162084->n)); keep(t162084); t162084r; }); });
(void)({ const Value t162085 = c2_71183; ({ Arr* t162086 = array(1); spread(t162086, f11770(a2_71175, h1_71178, d0_71180, K_71168, X_71169, G15_71170)); const Value t162086r = invoke(t162085, NM(147), SITE(106712), t162086->a, uint32_t(t162086->n)); keep(t162086); t162086r; }); });
(void)({ const Value t162087 = c2_71183; invoke(t162087, NM(146), SITE(106713), nullptr, uint32_t(0)); });
(void)({ const Value t162088 = col_71179; set(c2_71183, NM(49), t162088, SITE(106714)); t162088; });
(void)({ const Value t162089 = c2_71183; invoke(t162089, NM(143), SITE(106715), nullptr, uint32_t(0)); });
if (truthy(ink_71182)) {
{
(void)({ const Value t162092 = ({ const Value t162090 = K_71168; ({ const Value t162091[] = {G.BLACK17_2647, ink_71182}; invoke(t162090, NM(198), SITE(106716), t162091, uint32_t(2)); }); }); set(c2_71183, NM(140), t162092, SITE(106717)); t162092; });
(void)({ const double t162093 = 0.8; set(c2_71183, NM(144), Value(t162093), SITE(106718)); t162093; });
(void)({ const Value t162094 = c2_71183; invoke(t162094, NM(145), SITE(106719), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 89691
Value w11883(const Call& c) { (void)c;     const Value t163834 = listOf(c[0]); Value x_71790 = element(t163834, 0.0); Value y_71791 = element(t163834, 1.0); 
return listed({listed({listed({Value((num(x_71790) - 4.0)), Value(0.0)}), listed({x_71790, y_71791})}), listed({listed({add(x_71790, Value(4.0)), Value(0.0)}), listed({x_71790, y_71791})})});
}
// function 90190
Value w11923(const Call& c) { (void)c;     const Value t164612 = listOf(c[0]); Value k_72084 = element(t164612, 0.0); Value g_72085 = element(t164612, 1.0); 
return listed({k_72084, Value(function(w11924, "", 1, {g_72085}, 2))});
}
// at14 90901
Value w12017(const Call& c) { (void)c;   const Value P14_72536 = c.fn->held_()[0]; const Value a2_72537 = c.fn->held_()[1]; const Value h4_72538 = c.fn->held_()[2]; const Value w_72543 = c.fn->held_()[3]; const Value y02_72542 = c.fn->held_()[4];  const Value t165398 = listOf(c[0]); Value x_72550 = element(t165398, 0.0); Value y_72551 = element(t165398, 1.0); 
return listed({({ const Value t165399 = P14_72536; ({ const Value t165400[] = {add(a2_72537, Value(((num(x_72550) * num(h4_72538)) * num(w_72543))))}; invoke(t165399, NM(90), SITE(108562), t165400, uint32_t(1)); }); }), ({ const Value t165401 = P14_72536; ({ const Value t165402[] = {add(y02_72542, Value((num(y_72551) * num(h4_72538))))}; invoke(t165401, NM(207), SITE(108563), t165402, uint32_t(1)); }); })});
}
// side3 91364
Value w12039(const Call& c) { Globals& G = *now_; (void)c;     Value K_72644 = c[0]; Value P14_72645 = c[1]; Value X_72646 = c[2]; Value a2_72647 = c[3]; Value w_72648 = c[4]; Value top2_72649 = c[5]; Value Z6_72650 = c[6]; Value D9_72651 = c[7]; Value col_72652 = c[8]; Value t165547 = c[9]; if (t165547.undef()) t165547 = Value(0.0); Value y02_72653 = t165547; 
if (!equal(get(G.NOTE_2861, NM(968), SITE(108643)), K_72644)) {
(void)(G.NOTE_2861 = made(SHAPE(1805), {K_72644, get(K_72644, NM(101), SITE(108644)), Value(array())}));
}
if ((!truthy(y02_72653) && less(top2_72649, Value(6.0), 1))) {
(void)({ const Value t165548 = get(G.NOTE_2861, NM(168), SITE(108645)); ({ const Value t165549[] = {listed({add(X_72646, a2_72647), w_72648, top2_72649, Z6_72650})}; invoke(t165548, NM(5), SITE(108646), t165549, uint32_t(1)); }); });
}
const Value t165550 = K_72644; needObject(t165550); Value c2_72654 = get(t165550, NM(110), SITE(108647)); Value mid6_72655 = get(K_72644, NM(64), SITE(108648)); Value l_72656 = (less(add(add(X_72646, a2_72647), w_72648), mid6_72655, 0) ? add(a2_72647, w_72648) : (less(add(X_72646, a2_72647), mid6_72655, 1) ? a2_72647 : null));
if (equal(l_72656, null)) {
return undefined;
}
Value x12_72657 = ({ const Value t165551 = P14_72645; ({ const Value t165552[] = {l_72656}; invoke(t165551, NM(90), SITE(108649), t165552, uint32_t(1)); }); }); Value x2_72658 = ({ const Value t165553 = K_72644; ({ const Value t165554[] = {add(X_72646, l_72656), add(Z6_72650, D9_72651)}; invoke(t165553, NM(268), SITE(108650), t165554, uint32_t(2)); }); }); double k_72659 = ({ Value t165556 = add(Z6_72650, get(K_72644, NM(257), SITE(108651))); (num(t165556) / num(({ Value t165555 = add(Z6_72650, D9_72651); add(t165555, get(K_72644, NM(257), SITE(108652))); }))); }); Value hz_72660 = get(K_72644, NM(587), SITE(108653)); const Value t165557 = listOf(f12040(top2_72649, P14_72645, hz_72660, k_72659)); Value t1_72662 = element(t165557, 0.0); Value t2_72663 = element(t165557, 1.0); const Value t165558 = listOf(f12040(y02_72653, P14_72645, hz_72660, k_72659)); Value b1_72664 = element(t165558, 0.0); Value b2_72665 = element(t165558, 1.0);
if ((std::fabs((num(x2_72658) - num(x12_72657))) < 0.8)) {
return undefined;
}
(void)({ const Value t165559 = c2_72654; invoke(t165559, NM(141), SITE(108654), nullptr, uint32_t(0)); });
(void)({ const Value t165560 = c2_72654; ({ const Value t165561[] = {x12_72657, t1_72662}; invoke(t165560, NM(148), SITE(108655), t165561, uint32_t(2)); }); });
(void)({ const Value t165562 = c2_72654; ({ const Value t165563[] = {x2_72658, t2_72663}; invoke(t165562, NM(147), SITE(108656), t165563, uint32_t(2)); }); });
(void)({ const Value t165564 = c2_72654; ({ const Value t165565[] = {x2_72658, b2_72665}; invoke(t165564, NM(147), SITE(108657), t165565, uint32_t(2)); }); });
(void)({ const Value t165566 = c2_72654; ({ const Value t165567[] = {x12_72657, b1_72664}; invoke(t165566, NM(147), SITE(108658), t165567, uint32_t(2)); }); });
(void)({ const Value t165568 = c2_72654; invoke(t165568, NM(146), SITE(108659), nullptr, uint32_t(0)); });
(void)({ const Value t165569 = col_72652; set(c2_72654, NM(49), t165569, SITE(108660)); t165569; });
(void)({ const Value t165570 = c2_72654; invoke(t165570, NM(143), SITE(108661), nullptr, uint32_t(0)); });
return undefined;
}
// y 91369
Value f12040(Value q2_72666, Value P14_72645, Value hz_72660, double k_72659) { 
Value Y_72667 = ({ const Value t165571 = P14_72645; ({ const Value t165572[] = {q2_72666}; invoke(t165571, NM(207), SITE(108662), t165572, uint32_t(1)); }); });
return listed({Y_72667, add(hz_72660, Value(((num(Y_72667) - num(hz_72660)) * k_72659)))});
}
// quarter 92018
Value w12064(const Call& c) { Globals& G = *now_; (void)c;     Value K_72786 = c[0]; Value P14_72787 = c[1]; Value r_72788 = c[2]; Value i_72789 = c[3]; Value G15_72790 = c[4]; Value X_72791 = c[5]; 
Value u_72792 = ({ const Value t165738[] = {Value(1.0)}; call(r_72788, undefined, t165738, uint32_t(1)); }); double n3_72793 = ((std::fabs(num(i_72789)) * 4.0) + 3.0);
if (less(u_72792, Value(0.07), 0)) {
{
(void)({ const Value t165739[] = {K_72786, P14_72787, r_72788, i_72789, G15_72790, X_72791}; call(G.cornershrineOr_2884, undefined, t165739, uint32_t(6)); });
return undefined;
}
}
if (less(u_72792, Value(0.62), 0)) {
{
(void)({ const Value t165740[] = {K_72786, P14_72787, Value(0.0), Value((num(G15_72790) * 0.5)), Value(n3_72793), X_72791}; call(G.oldshop_2881, undefined, t165740, uint32_t(6)); });
(void)({ const Value t165741[] = {K_72786, P14_72787, Value((num(G15_72790) * 0.5)), Value((num(G15_72790) * 0.5)), Value((n3_72793 + 1.0)), X_72791}; call(G.oldshop_2881, undefined, t165741, uint32_t(6)); });
}
} else {
if (less(u_72792, Value(0.82), 0)) {
{
(void)({ const Value t165742[] = {K_72786, P14_72787, Value(0.0), Value((num(G15_72790) * 0.46)), Value(n3_72793), X_72791, made(SHAPE(1808), {Value((2.0 + double(i32((num(({ const Value t165743[] = {Value(2.0)}; call(r_72788, undefined, t165743, uint32_t(1)); })) * 3.0)) | i32(0.0)))), Value((less(({ const Value t165744[] = {Value(3.0)}; call(r_72788, undefined, t165744, uint32_t(1)); }), Value(0.4), 0) ? 1.0 : 0.0))})}; call(G.pencil_2878, undefined, t165742, uint32_t(7)); });
(void)({ const Value t165745[] = {K_72786, P14_72787, Value((num(G15_72790) * 0.46)), Value((num(G15_72790) * 0.54)), Value((n3_72793 + 1.0)), X_72791}; call(G.oldshop_2881, undefined, t165745, uint32_t(6)); });
}
} else {
(void)({ const Value t165746[] = {K_72786, P14_72787, Value(0.0), G15_72790, Value(n3_72793), X_72791, Value((4.0 + double(i32((num(({ const Value t165747[] = {Value(4.0)}; call(r_72788, undefined, t165747, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.flats2_2879, undefined, t165746, uint32_t(7)); });
}
}
return undefined;
}
// function 93732
Value w12120(const Call& c) { (void)c;     Value a2_73157 = c[0]; 
return listed({listed({a2_73157, Value(2.0)}), listed({a2_73157, Value(17.0)})});
}
// factoryhall 93779
Value w12127(const Call& c) { Globals& G = *now_; (void)c;     Value K_73191 = c[0]; Value i_73192 = c[1]; Value T4_73193 = c[2]; 
Value P14_73194 = ({ const Value t166651[] = {K_73191, T4_73193}; call(G.at6_2906, undefined, t166651, uint32_t(2)); }); Value q2_73195 = get(T4_73193, NM(206), SITE(109201)); Value s2_73196 = get(i_73192, NM(86), SITE(109202));
(void)({ const Value t166652 = P14_73194; ({ const Value t166653[] = {Value((-45.0)), Value(0.0), Value(90.0), Value(12.0), ({ const Value t166654[] = {listed({Value(222.0), Value(224.0), Value(222.0)})}; call(q2_73195, undefined, t166654, uint32_t(1)); })}; invoke(t166652, NM(212), SITE(109203), t166653, uint32_t(5)); }); });
(void)({ const Value t166655 = P14_73194; ({ const Value t166656[] = {Value((-45.0)), Value(8.6), Value(90.0), Value(1.0), ({ const Value t166657[] = {({ Value t166659 = G.BAND_2788; element(t166659, ({ const Value t166658[] = {s2_73196, Value(7.0)}; call(G.mod2_2855, undefined, t166658, uint32_t(2)); })); })}; call(q2_73195, undefined, t166657, uint32_t(1)); }), Value(false)}; invoke(t166655, NM(212), SITE(109204), t166656, uint32_t(6)); }); });
(void)({ const Value t166660 = P14_73194; ({ const Value t166661[] = {Value(18.0), Value(12.0), Value(26.0), Value(5.0), ({ const Value t166662[] = {listed({Value(210.0), Value(212.0), Value(210.0)})}; call(q2_73195, undefined, t166662, uint32_t(1)); })}; invoke(t166660, NM(212), SITE(109205), t166661, uint32_t(5)); }); });
(void)({ const Value t166663 = P14_73194; ({ const Value t166664[] = {({ Value t166666 = listed({TX(8101), TX(8102), TX(8103)}); element(t166666, ({ const Value t166665[] = {s2_73196, Value(3.0)}; call(G.mod2_2855, undefined, t166665, uint32_t(2)); })); }), Value((-18.0)), Value(9.9), Value(1.7), ({ const Value t166667[] = {listed({Value(60.0), Value(70.0), Value(84.0)})}; call(q2_73195, undefined, t166667, uint32_t(1)); })}; invoke(t166663, NM(60), SITE(109206), t166664, uint32_t(5)); }); });
(void)({ const Value t166668[] = {K_73191, P14_73194, Value((-44.0)), Value(1.0), Value(60.0), Value(6.6), Value(16.0), Value(2.0), s2_73196, made(SHAPE(1815), {Value(0.9)})}; call(G.panes4_2808, undefined, t166668, uint32_t(10)); });
(void)({ const Value t166669 = P14_73194; ({ const Value t166670[] = {listed({listed({listed({Value(36.0), Value(17.0)}), listed({Value(36.0), Value(34.0)})})}), ({ const Value t166671[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(q2_73195, undefined, t166671, uint32_t(1)); }), Value(Jmax(1.6, (1.4 * num(get(P14_73194, NM(200), SITE(109207))))))}; invoke(t166669, NM(213), SITE(109208), t166670, uint32_t(3)); }); });
(void)({ const Value t166672[] = {K_73191, P14_73194, Value(36.0), Value(34.0), Value(2.4), Value(26.0), Value(0.5), s2_73196}; call(G.steam_2850, undefined, t166672, uint32_t(8)); });
(void)({ const Value t166673[] = {K_73191, P14_73194, ({ const Value t166674 = global(NM(136), SITE(109209)); ({ const Value t166675[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w12128, "", 2, {}, 2))}; invoke(t166674, NM(80), SITE(109210), t166675, uint32_t(2)); }); }), s2_73196}; call(G.trees_2911, undefined, t166673, uint32_t(4)); });
return undefined;
}
// g 93808
Value f12131(Value u_73219, double dir_73217) { 
return listed({Value((dir_73217 * ({ double t166736 = ((-15.0) + (33.0 * num(u_73219))); (t166736 - ((7.0 * std::sin((num(u_73219) * 3.2))) * num(u_73219))); }))), Value(({ double t166737 = ((9.4 * num(u_73219)) * num(u_73219)); (t166737 + (1.2 * num(u_73219))); }))});
}
// rgbOf 94659
Value f12200(Value q2_73762) { 
return ({ const Value t168295 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t168296[] = {Value(function(w12201, "", 1, {q2_73762}, 2))}; invoke(t168295, NM(41), SITE(110047), t168296, uint32_t(1)); }); });
}
// roadwork 94916
Value w12238(const Call& c) { Globals& G = *now_; (void)c;     Value K_73952 = c[0]; Value q2_73953 = c[1]; Value T4_73954 = c[2]; 
Value P14_73955 = ({ const Value t168798[] = {K_73952, T4_73954}; call(G.at7_2945, undefined, t168798, uint32_t(2)); }); Value f3_73956 = ({ const Value t168799[] = {K_73952}; call(G.near6_2075, undefined, t168799, uint32_t(1)); }); const Value t168800 = K_73952; needObject(t168800); Value L2_73957 = get(t168800, NM(154), SITE(110320)); double on13_73958 = double(i32(std::floor((num(get(K_73952, NM(105), SITE(110321))) * 1.3))) & i32(1.0));
(void)({ const Value t168801 = T4_73954; ({ const Value t168802[] = {get(T4_73954, NM(0), SITE(110322)), get(T4_73954, NM(33), SITE(110323)), Value(2.4)}; invoke(t168801, NM(289), SITE(110324), t168802, uint32_t(3)); }); });
{ double e_73961 = 0.0;
for (; (e_73961 < 6.0); (e_73961 = (e_73961 + 1.0))) {
{
double a2_73962 = ((-3.4) + (e_73961 * 1.3));
(void)({ const Value t168804 = P14_73955; ({ const Value t168805[] = {listed({listed({Value((a2_73962 - 0.2)), Value(0.0)}), listed({Value((a2_73962 - 0.05)), Value(0.68)}), listed({Value((a2_73962 + 0.05)), Value(0.68)}), listed({Value((a2_73962 + 0.2)), Value(0.0)})}), ({ const Value t168806[] = {listed({Value(226.0), Value(84.0), Value(40.0)})}; call(f3_73956, undefined, t168806, uint32_t(1)); })}; invoke(t168804, NM(211), SITE(110325), t168805, uint32_t(2)); }); });
(void)({ const Value t168807 = P14_73955; ({ const Value t168808[] = {Value((a2_73962 - 0.12)), Value(0.28), Value(0.24), Value(0.14), ({ const Value t168809[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_73956, undefined, t168809, uint32_t(1)); }), Value(false)}; invoke(t168807, NM(212), SITE(110326), t168808, uint32_t(6)); }); });
if (truthy(({ const bool t168811 = less(({ const Value t168810[] = {K_73952}; call(G.eve3_2801, undefined, t168810, uint32_t(1)); }), Value(0.1), 1); !t168811 ? Value(t168811) : Value(double(i32((e_73961 + on13_73958)) & i32(1.0))); }))) {
{
(void)({ const Value t168812 = P14_73955; ({ const Value t168813[] = {Value(a2_73962), Value(0.76), Value(0.06), ({ const Value t168814 = K_73952; ({ const Value t168815[] = {listed({Value(255.0), Value(90.0), Value(60.0)})}; invoke(t168814, NM(198), SITE(110327), t168815, uint32_t(1)); }); }), Value(false)}; invoke(t168812, NM(215), SITE(110328), t168813, uint32_t(5)); }); });
(void)({ const Value t168816[] = {K_73952, ({ const Value t168817 = P14_73955; ({ const Value t168818[] = {Value(a2_73962)}; invoke(t168817, NM(90), SITE(110329), t168818, uint32_t(1)); }); }), ({ const Value t168819 = P14_73955; ({ const Value t168820[] = {Value(0.76)}; invoke(t168819, NM(207), SITE(110330), t168820, uint32_t(1)); }); }), Value((0.8 * num(get(P14_73955, NM(200), SITE(110331))))), G.RED13_2785, Value((0.5 * num(({ const Value t168821[] = {K_73952}; call(G.eve3_2801, undefined, t168821, uint32_t(1)); }))))}; call(G.glow2_2079, undefined, t168816, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t168822 = P14_73955; ({ const Value t168823[] = {Value((-1.0)), Value(0.4), Value(2.0), Value(1.1), ({ const Value t168824[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_73956, undefined, t168824, uint32_t(1)); })}; invoke(t168822, NM(212), SITE(110332), t168823, uint32_t(5)); }); });
(void)({ const Value t168825 = P14_73955; ({ const Value t168826[] = {Value((-1.0)), Value(1.2), Value(2.0), Value(0.3), ({ const Value t168827[] = {listed({Value(240.0), Value(196.0), Value(40.0)})}; call(f3_73956, undefined, t168827, uint32_t(1)); }), Value(false)}; invoke(t168825, NM(212), SITE(110333), t168826, uint32_t(6)); }); });
(void)({ const Value t168828 = P14_73955; ({ const Value t168829[] = {TX(8156), Value(0.0), Value(0.64), Value(0.42), ({ const Value t168830[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_73956, undefined, t168830, uint32_t(1)); })}; invoke(t168828, NM(60), SITE(110334), t168829, uint32_t(5)); }); });
(void)({ const Value t168831 = P14_73955; ({ const Value t168832[] = {listed({listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.8)), Value(0.4)})}), listed({listed({Value(0.8), Value(0.0)}), listed({Value(0.8), Value(0.4)})})}), ({ const Value t168833[] = {listed({Value(120.0), Value(120.0), Value(120.0)})}; call(f3_73956, undefined, t168833, uint32_t(1)); }), Value(1.0)}; invoke(t168831, NM(213), SITE(110335), t168832, uint32_t(3)); }); });
double w_73959 = std::sin((num(get(K_73952, NM(105), SITE(110336))) * 2.6)); Value Q_73960 = ({ const Value t168834[] = {K_73952, ({ Value t168835 = get(T4_73954, NM(0), SITE(110337)); add(t168835, Value((4.2 * num(get(T4_73954, NM(200), SITE(110338)))))); }), get(T4_73954, NM(33), SITE(110339)), get(T4_73954, NM(200), SITE(110340)), get(T4_73954, NM(205), SITE(110341))}; call(G.pen6_2792, undefined, t168834, uint32_t(5)); });
(void)({ const Value t168836 = K_73952; ({ const Value t168837[] = {add(get(q2_73953, NM(64), SITE(110342)), Value(4.2)), get(q2_73953, NM(88), SITE(110343)), ({ Obj* t168838 = object(7); copyInto(t168838, ({ const Value t168839 = K_73952; ({ const Value t168840[] = {get(q2_73953, NM(92), SITE(110344))}; invoke(t168839, NM(330), SITE(110345), t168840, uint32_t(1)); }); })); t168838->put(NM(112), TX(8157)); t168838->put(NM(113), TX(8157)); t168838->put(NM(125), Value(4.0)); t168838->put(NM(126), TX(6029)); t168838->put(NM(96), Value((-1.0))); t168838->put(NM(95), TX(647)); Value{t168838}; })}; invoke(t168836, NM(107), SITE(110346), t168837, uint32_t(3)); }); });
(void)({ const Value t168841 = Q_73960; ({ const Value t168842[] = {listed({listed({listed({Value((-0.12)), Value(1.36)}), listed({Value(0.12), Value(0.96)})}), listed({listed({Value(0.12), Value(1.36)}), listed({Value((-0.12)), Value(0.96)})})}), ({ const Value t168843[] = {listed({Value(226.0), Value(240.0), Value(80.0)})}; call(f3_73956, undefined, t168843, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P14_73955, NM(200), SITE(110347))))))}; invoke(t168841, NM(213), SITE(110348), t168842, uint32_t(3)); }); });
(void)({ const Value t168844 = Q_73960; ({ const Value t168845[] = {listed({listed({listed({Value((-0.45)), Value(1.06)}), listed({Value(((-0.45) - (0.6 * std::cos((w_73959 * 0.7))))), Value((1.06 + (0.6 * std::sin((w_73959 * 0.7)))))})})}), ({ const Value t168846 = K_73952; ({ const Value t168847[] = {({ const Value t168848 = K_73952; ({ const Value t168849[] = {({ const Value t168850 = L2_73957; ({ const Value t168851[] = {listed({Value(220.0), Value(60.0), Value(50.0)})}; invoke(t168850, NM(237), SITE(110349), t168851, uint32_t(1)); }); }), G.RED13_2785, ({ const Value t168852[] = {K_73952}; call(G.eve3_2801, undefined, t168852, uint32_t(1)); })}; invoke(t168848, NM(199), SITE(110350), t168849, uint32_t(3)); }); })}; invoke(t168846, NM(198), SITE(110351), t168847, uint32_t(1)); }); }), Value(Jmax(1.6, (0.08 * num(get(P14_73955, NM(200), SITE(110352))))))}; invoke(t168844, NM(213), SITE(110353), t168845, uint32_t(3)); }); });
if (less(({ const Value t168853 = T4_73954; ({ const Value t168854[] = {Value(2.0)}; invoke(t168853, NM(108), SITE(110354), t168854, uint32_t(1)); }); }), Value(0.6), 0)) {
{
double a2_73963 = (-7.6);
(void)({ const Value t168855 = P14_73955; ({ const Value t168856[] = {Value(a2_73963), Value(0.3), Value(2.4), Value(0.9), ({ const Value t168857[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_73956, undefined, t168857, uint32_t(1)); })}; invoke(t168855, NM(212), SITE(110355), t168856, uint32_t(5)); }); });
(void)({ const Value t168858 = P14_73955; ({ const Value t168859[] = {Value((a2_73963 + 0.3)), Value(1.2), Value(1.1), Value(1.0), ({ const Value t168860[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_73956, undefined, t168860, uint32_t(1)); })}; invoke(t168858, NM(212), SITE(110356), t168859, uint32_t(5)); }); });
(void)({ const Value t168861 = P14_73955; ({ const Value t168862[] = {Value((a2_73963 + 0.5)), Value(1.4), Value(0.7), Value(0.6), ({ const Value t168863[] = {listed({Value(80.0), Value(96.0), Value(106.0)})}; call(f3_73956, undefined, t168863, uint32_t(1)); }), Value(false)}; invoke(t168861, NM(212), SITE(110357), t168862, uint32_t(6)); }); });
(void)({ const Value t168864 = P14_73955; ({ const Value t168865[] = {Value((a2_73963 - 0.2)), Value(0.0), Value(2.8), Value(0.4), ({ const Value t168866[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_73956, undefined, t168866, uint32_t(1)); })}; invoke(t168864, NM(212), SITE(110358), t168865, uint32_t(5)); }); });
(void)({ const Value t168867 = P14_73955; ({ const Value t168868[] = {({ const Value t168869 = listed({listed({Value((a2_73963 + 1.6)), Value(1.4)}), listed({Value((a2_73963 + 2.6)), Value(3.2), Value((a2_73963 + 3.4)), Value(2.6)}), listed({Value((a2_73963 + 4.0)), Value(1.4)}), listed({Value((a2_73963 + 3.8)), Value(1.3)}), listed({Value((a2_73963 + 3.2)), Value(2.3), Value((a2_73963 + 2.6)), Value(2.6)}), listed({Value((a2_73963 + 1.9)), Value(1.2)})}); ({ const Value t168870[] = {Value(function(w12239, "", 1, {}, 2))}; invoke(t168869, NM(41), SITE(110359), t168870, uint32_t(1)); }); }), ({ const Value t168871[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_73956, undefined, t168871, uint32_t(1)); })}; invoke(t168867, NM(461), SITE(110360), t168868, uint32_t(2)); }); });
(void)({ const Value t168872 = P14_73955; ({ const Value t168873[] = {listed({listed({Value((a2_73963 + 3.6)), Value(1.5)}), listed({Value((a2_73963 + 4.3)), Value(1.4)}), listed({Value((a2_73963 + 4.1)), Value(0.7)}), listed({Value((a2_73963 + 3.5)), Value(0.9)})}), ({ const Value t168874[] = {listed({Value(90.0), Value(88.0), Value(84.0)})}; call(f3_73956, undefined, t168874, uint32_t(1)); })}; invoke(t168872, NM(211), SITE(110361), t168873, uint32_t(2)); }); });
}
}
return undefined;
}
// squiddry 95463
Value w12294(const Call& c) { Globals& G = *now_; (void)c;     Value K_74348 = c[0]; Value q2_74349 = c[1]; Value T4_74350 = c[2]; 
Value P14_74351 = ({ const Value t170057[] = {K_74348, T4_74350}; call(G.at7_2945, undefined, t170057, uint32_t(2)); }); Value f3_74352 = ({ const Value t170058[] = {K_74348}; call(G.near6_2075, undefined, t170058, uint32_t(1)); });
for (Walk t170059(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t170059.next();) { Value a2_74353 = t170059.now();
(void)({ const Value t170060 = P14_74351; ({ const Value t170061[] = {listed({listed({listed({a2_74353, Value(0.0)}), listed({a2_74353, Value(1.9)})})}), ({ const Value t170062[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_74352, undefined, t170062, uint32_t(1)); }), Value(1.4)}; invoke(t170060, NM(213), SITE(111088), t170061, uint32_t(3)); }); });
}
(void)({ const Value t170063 = P14_74351; ({ const Value t170064[] = {listed({listed({listed({Value((-3.1)), Value(1.8)}), listed({Value(3.1), Value(1.8)})}), listed({listed({Value((-3.1)), Value(1.1)}), listed({Value(3.1), Value(1.1)})})}), get(T4_74350, NM(205), SITE(111089)), Value(0.8)}; invoke(t170063, NM(213), SITE(111090), t170064, uint32_t(3)); }); });
{ double e_74354 = 0.0;
for (; (e_74354 < 26.0); (e_74354 = (e_74354 + 1.0))) {
{
double a2_74355 = ((-2.9) + (Jmod(e_74354, 13.0) * 0.47)); double y_74356 = ((e_74354 < 13.0) ? 1.8 : 1.1); double sw_74357 = (0.05 * std::sin(({ double t170066 = (num(get(K_74348, NM(105), SITE(111091))) * 2.2); (t170066 + e_74354); })));
(void)({ const Value t170067 = P14_74351; ({ const Value t170068[] = {listed({listed({Value((a2_74355 - 0.1)), Value(y_74356)}), listed({Value((a2_74355 + 0.1)), Value(y_74356)}), listed({Value(((a2_74355 + 0.16) + sw_74357)), Value((y_74356 - 0.14))}), listed({Value(((a2_74355 + 0.07) + sw_74357)), Value((y_74356 - 0.42))}), listed({Value(((a2_74355 - 0.05) + sw_74357)), Value((y_74356 - 0.42))}), listed({Value(((a2_74355 - 0.14) + sw_74357)), Value((y_74356 - 0.14))})}), ({ const Value t170069[] = {listed({Value(232.0), Value(216.0), Value(190.0)})}; call(f3_74352, undefined, t170069, uint32_t(1)); }), Value(false)}; invoke(t170067, NM(211), SITE(111092), t170068, uint32_t(3)); }); });
}
} }
return undefined;
}
// z 96119
Value w12348(const Call& c) { Globals& G = *now_; (void)c;     Value X_74659 = c[0]; 
return Value((equal(get(get(X_74659, NM(69), SITE(111499)), NM(70), SITE(111500)), TX(2191)) ? 60.0 : G.FZ_2854));
}
// function 97183
Value w12418(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_74879 = c[0]; 
if (less(get(self, NM(826), SITE(111705)), Value(0.02), 1)) {
(void)({ const double t171229 = ({ Value t171228 = ({ const Value t171227 = get(o_74879, NM(826), SITE(111706)); truthy(t171227) ? t171227 : Value(0.0); }); Jmax(num(t171228), num(get(self, NM(826), SITE(111707)))); }); set(o_74879, NM(826), Value(t171229), SITE(111708)); t171229; });
}
return undefined;
}
// function 98104
Value w12494(const Call& c) { Globals& G = *now_; (void)c;   const Value b_75236 = c.fn->held_()[0]; const Value t_75237 = c.fn->held_()[1];  Value v_75238 = c[0]; Value i_75239 = c[1]; 
return ({ const Value t171814[] = {v_75238, element(b_75236, i_75239), t_75237}; call(G.mix_26, undefined, t171814, uint32_t(3)); });
}
// mixc5 98330
Value w12516(const Call& c) { Globals& G = *now_; (void)c;     Value a2_75420 = c[0]; Value b_75421 = c[1]; Value t_75422 = c[2]; 
return listed({({ const Value t171991[] = {element(a2_75420, 0.0), element(b_75421, 0.0), t_75422}; call(G.mix_26, undefined, t171991, uint32_t(3)); }), ({ const Value t171992[] = {element(a2_75420, 1.0), element(b_75421, 1.0), t_75422}; call(G.mix_26, undefined, t171992, uint32_t(3)); }), ({ const Value t171993[] = {element(a2_75420, 2.0), element(b_75421, 2.0), t_75422}; call(G.mix_26, undefined, t171993, uint32_t(3)); })});
}
// constructor 100305
Value w12628(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_75992 = c[0]; Value stamps_75993 = c[1]; 
(void)({ const Value t173392 = gl_75992; set(self, NM(286), t173392, SITE(113101)); t173392; });
(void)({ const Value t173393 = stamps_75993; set(self, NM(103), t173393, SITE(113102)); t173393; });
(void)({ const Value t173396 = ({ const Value t173394 = gl_75992; ({ const Value t173395[] = {Value(G.S13_3180), Value(G.S13_3180)}; invoke(t173394, NM(1302), SITE(113103), t173395, uint32_t(2)); }); }); set(self, NM(1302), t173396, SITE(113104)); t173396; });
(void)({ const Value t173397 = construct(global(NM(375), SITE(113105)), nullptr, uint32_t(0)); set(self, NM(1590), t173397, SITE(113106)); t173397; });
(void)({ const Value t173398 = call(G.sheet3_3183, undefined, nullptr, uint32_t(0)); set(self, NM(110), t173398, SITE(113107)); t173398; });
(void)({ const Value t173400 = ({ const Value t173399[] = {Value((24.0 * 60000.0))}; construct(global(NM(1705), SITE(113108)), t173399, uint32_t(1)); }); set(self, NM(76), t173400, SITE(113109)); t173400; });
(void)({ const Value t173402 = ({ const Value t173401[] = {get(self, NM(76), SITE(113110))}; construct(global(NM(490), SITE(113111)), t173401, uint32_t(1)); }); set(self, NM(166), t173402, SITE(113112)); t173402; });
(void)({ const Value t173404 = ({ const Value t173403[] = {get(self, NM(76), SITE(113113))}; construct(global(NM(1118), SITE(113114)), t173403, uint32_t(1)); }); set(self, NM(832), t173404, SITE(113115)); t173404; });
return self;
}
// plain 100646
Value w12677(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_76237 = c[0]; 
if (truthy(get(t_76237, NM(1315), SITE(113471)))) {
return t_76237;
}
Value q2_76238 = ({ const Value t173869 = ({ const Value t173868 = self; Value t173867 = get(t173868, NM(122), SITE(113472)); if (!truthy(t173867)) { t173867 = construct(global(NM(2947), SITE(113474)), nullptr, uint32_t(0)); set(t173868, NM(122), t173867, SITE(113473)); } t173867; }); ({ const Value t173870[] = {t_76237}; invoke(t173869, NM(159), SITE(113475), t173870, uint32_t(1)); }); });
if (!truthy(q2_76238)) {
(void)({ const Value t173871 = get(self, NM(122), SITE(113476)); ({ const Value t173872[] = {t_76237, (q2_76238 = ({ const Value t173873 = global(NM(2), SITE(113477)); ({ const Value t173874[] = {({ const Value t173875 = global(NM(2), SITE(113478)); ({ const Value t173876[] = {t_76237}; invoke(t173875, NM(1466), SITE(113479), t173876, uint32_t(1)); }); }), made(SHAPE(1859), {Value(array()), Value(Jmod(Jround(num(get(t_76237, NM(64), SITE(113480)))), 3.0))})}; invoke(t173873, NM(406), SITE(113481), t173874, uint32_t(2)); }); }))}; invoke(t173871, NM(162), SITE(113482), t173872, uint32_t(2)); }); });
}
return q2_76238;
}
// build 100695
Value w12685(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_76275 = c[0]; Value L2_76276 = c[1]; Value out8_76277 = c[2]; Value M7_76278 = c[3]; Value len_76279 = c[4]; Value step4_76280 = c[5]; Value fine_76281 = c[6]; 
Box* kit5_76293 = box();
Value S03_76282 = get(out8_76277, NM(64), SITE(113537)); Value S110_76283 = add(S03_76282, len_76279); Value cache2_76284 = construct(global(NM(375), SITE(113538)), nullptr, uint32_t(0)); Value F6_76285 = Value(function(w12686, "F6", 1, {cache2_76284, sc_76275, out8_76277}, 2)); Value sheets2_76286 = construct(global(NM(433), SITE(113539)), nullptr, uint32_t(0));
(void)({ const Value t173944 = out8_76277; set(self, NM(904), t173944, SITE(113540)); t173944; });
Value pt_76287 = Value(function(w12687, "pt", 3, {out8_76277}, 2)); Value W8_76288 = Value(function(w12688, "W8", 2, {S03_76282}, 2));
Value band5_76289 = Value(function(w12689, "band5", 7, {F6_76285, L2_76276, pt_76287, W8_76288, cache2_76284, sc_76275, out8_76277, S03_76282}, 2));
Value across2_76290 = Value(function(w12691, "across2", 7, {F6_76285, L2_76276, pt_76287, cache2_76284, sc_76275, out8_76277}, 2));
Value line8_76291 = Value(function(w12692, "line8", 3, {}, 2));
Value bore_76292 = Value(function(w12695, "bore", 2, {M7_76278, Value(reinterpret_cast<uint64_t>(kit5_76293), 0), self}, 2)); kit5_76293->v = made(SHAPE(1860), {sc_76275, L2_76276, out8_76277, M7_76278, F6_76285, pt_76287, band5_76289, across2_76290, line8_76291, fine_76281, step4_76280, S03_76282, S110_76283, W8_76288});
(void)({ const Value t173945 = Value(array()); set(self, NM(59), t173945, SITE(113541)); t173945; });
if (truthy(get(M7_76278, NM(104), SITE(113542)))) {
{
Value t_76347 = get(M7_76278, NM(104), SITE(113543));
double x_76348 = Jmax(num(get(t_76347, NM(64), SITE(113544))), num(S03_76282));
for (Walk t173946(({ const Value t173948 = ({ Arr* t173947 = array(1); spread(t173947, get(M7_76278, NM(1315), SITE(113545))); Value{t173947}; }); ({ const Value t173949[] = {Value(function(w12697, "", 2, {}, 2))}; invoke(t173948, NM(21), SITE(113546), t173949, uint32_t(1)); }); })); t173946.next();) { Value h4_76351 = t173946.now();
{
double a2_76352 = Jmax(num(get(h4_76351, NM(75), SITE(113547))), num(S03_76282)); double b_76353 = Jmin(num(get(h4_76351, NM(76), SITE(113548))), num(S110_76283));
if (({ Value t173950 = get(h4_76351, NM(75), SITE(113549)); less(t173950, Value(x_76348), 1); })) {
(void)({ const Value t173951[] = {Value(x_76348), Value(Jmin(num(get(h4_76351, NM(75), SITE(113550))), num(S110_76283)))}; call(bore_76292, undefined, t173951, uint32_t(2)); });
}
if ((b_76353 > a2_76352)) {
(void)({ const Value t173952 = self; ({ const Value t173953[] = {kit5_76293->v, t_76347, h4_76351, Value(a2_76352), Value(b_76353)}; invoke(t173952, NM(1563), SITE(113551), t173953, uint32_t(5)); }); });
}
(void)(x_76348 = ({ double t173954 = x_76348; Jmax(t173954, num(get(h4_76351, NM(76), SITE(113552)))); }));
}
}
if (({ double t173955 = x_76348; (t173955 < Jmin(num(get(t_76347, NM(65), SITE(113553))), num(S110_76283))); })) {
(void)({ const Value t173956[] = {Value(x_76348), Value(Jmin(num(get(t_76347, NM(65), SITE(113554))), num(S110_76283)))}; call(bore_76292, undefined, t173956, uint32_t(2)); });
}
}
}
for (Walk t173957(get(M7_76278, NM(2864), SITE(113555))); t173957.next();) { Value q2_76354 = t173957.now();
if ((less(get(q2_76354, NM(76), SITE(113556)), S03_76282, 1) && less(get(q2_76354, NM(75), SITE(113557)), S110_76283, 0))) {
(void)({ const Value t173958 = self; ({ const Value t173959[] = {kit5_76293->v, q2_76354}; invoke(t173958, NM(957), SITE(113558), t173959, uint32_t(2)); }); });
}
}
for (Walk t173960(get(M7_76278, NM(2946), SITE(113559))); t173960.next();) { Value d_76355 = t173960.now();
(void)({ const Value t173961 = self; ({ const Value t173962[] = {kit5_76293->v, d_76355}; invoke(t173961, NM(823), SITE(113560), t173962, uint32_t(2)); }); });
}
Value add10_76294 = Value(function(w12698, "add10", 3, {sheets2_76286, S03_76282, S110_76283, out8_76277, self}, 2));
for (Walk t173963(get(M7_76278, NM(1315), SITE(113561))); t173963.next();) { Value h4_76362 = t173963.now();
if ((less(get(h4_76362, NM(76), SITE(113562)), S03_76282, 1) && less(get(h4_76362, NM(75), SITE(113563)), S110_76283, 0))) {
(void)({ const Value t173964[] = {h4_76362, get(h4_76362, NM(75), SITE(113564)), get(h4_76362, NM(76), SITE(113565))}; call(add10_76294, undefined, t173964, uint32_t(3)); });
}
}
for (Walk t173965(get(M7_76278, NM(2946), SITE(113566))); t173965.next();) { Value d_76363 = t173965.now();
if ((less(({ Value t173966 = get(d_76363, NM(1039), SITE(113567)); add(t173966, get(d_76363, NM(69), SITE(113568))); }), S03_76282, 1) && less(Value(({ Value t173967 = get(d_76363, NM(1039), SITE(113569)); (num(t173967) - num(get(d_76363, NM(69), SITE(113570)))); })), S110_76283, 0))) {
(void)({ const Value t173968[] = {d_76363, Value(({ Value t173969 = get(d_76363, NM(1039), SITE(113571)); (num(t173969) - num(get(d_76363, NM(69), SITE(113572)))); })), ({ Value t173970 = get(d_76363, NM(1039), SITE(113573)); add(t173970, get(d_76363, NM(69), SITE(113574))); })}; call(add10_76294, undefined, t173968, uint32_t(3)); });
}
}
for (Walk t173971(get(M7_76278, NM(2864), SITE(113575))); t173971.next();) { Value q2_76364 = t173971.now();
if ((less(get(q2_76364, NM(76), SITE(113576)), S03_76282, 1) && less(get(q2_76364, NM(75), SITE(113577)), S110_76283, 0))) {
(void)({ const Value t173972[] = {q2_76364, get(q2_76364, NM(75), SITE(113578)), get(q2_76364, NM(76), SITE(113579))}; call(add10_76294, undefined, t173972, uint32_t(3)); });
}
}
(void)({ const Value t173974 = ({ Arr* t173973 = array(1); spread(t173973, sheets2_76286); Value{t173973}; }); set(out8_76277, NM(2326), t173974, SITE(113580)); t173974; });
if (truthy(lengthOf(get(self, NM(59), SITE(113581)), SITE(113582)))) {
(void)({ const Value t173975 = get(out8_76277, NM(419), SITE(113583)); ({ const Value t173976[] = {made(SHAPE(1861), {TX(8259), Value(true), Value(true), add(S03_76282, Value((num(len_76279) / 2.0))), ({ const Value t173977 = get(self, NM(286), SITE(113584)); ({ const Value t173978[] = {TX(2421), ({ const Value t173979[] = {get(self, NM(59), SITE(113585))}; construct(global(NM(490), SITE(113586)), t173979, uint32_t(1)); })}; invoke(t173977, NM(1694), SITE(113587), t173978, uint32_t(2)); }); })})}; invoke(t173975, NM(5), SITE(113588), t173976, uint32_t(1)); }); });
}
(void)({ const Value t173980 = null; set(self, NM(59), t173980, SITE(113589)); t173980; });
return undefined;
}
// function 100793
Value w12726(const Call& c) { (void)c;     Value f3_76420 = c[0]; 
return add(get(f3_76420, NM(1650), SITE(113677)), Value(1.36));
}
// u 101619
double f12912(Value m3_77403, Value d_77382, Value e_77381, Value N8_77372) { 
return (num(({ Value t175572 = get(d_77382, NM(0), SITE(114663)); add(t175572, Value(({ double t175571 = ({ Value t175570 = (truthy(get(e_77381, NM(965), SITE(114666))) ? Value((num(({ Value t175569 = element(get(d_77382, NM(212), SITE(114664)), 0.0); add(t175569, element(get(d_77382, NM(212), SITE(114665)), 2.0)); })) - num(m3_77403))) : m3_77403); (num(t175570) - num(element(get(d_77382, NM(212), SITE(114667)), 0.0))); }); (t175571 * num(get(d_77382, NM(529), SITE(114668)))); }))); })) / num(N8_77372));
}
// F6 101624
Value w12914(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_77384 = c.fn->held_()[0]; const Value V3_77371 = c.fn->held_()[1]; const Value x_77389 = c.fn->held_()[2]; const Value f3_77385 = c.fn->held_()[3]; const double y_77391 = num(c.fn->held_()[4]); const Value z_77390 = c.fn->held_()[5]; const Value b0_77395 = c.fn->held_()[6]; const Value t_77397 = c.fn->held_()[7]; const Value d_77382 = c.fn->held_()[8]; const Value e_77381 = c.fn->held_()[9]; const Value N8_77372 = c.fn->held_()[10]; const Value NH2_77373 = c.fn->held_()[11];  Value m3_77407 = c[0]; Value dp_77408 = c[1]; Value h4_77409 = c[2]; Value tex2_77410 = c[3]; Value sh3_77411 = c[4]; 
Value w_77412 = (less(side7_77384, Value(0.0), 0) ? m3_77407 : Value((-num(m3_77407))));
(void)({ const Value t175575 = V3_77371; ({ const Value t175576[] = {({ Value t175577 = add(x_77389, Value((num(get(f3_77385, NM(97), SITE(114672))) * num(w_77412)))); add(t175577, Value(((num(get(f3_77385, NM(110), SITE(114673))) * num(side7_77384)) * num(dp_77408)))); }), add(Value(y_77391), h4_77409), Value(({ double t175578 = (num(z_77390) - (num(get(f3_77385, NM(110), SITE(114674))) * num(w_77412))); (t175578 + ((num(get(f3_77385, NM(97), SITE(114675))) * num(side7_77384)) * num(dp_77408))); })), Value(f12912(tex2_77410, d_77382, e_77381, N8_77372)), Value(f12913(({ const Value t175579[] = {h4_77409, b0_77395, t_77397}; call(G.clamp_25, undefined, t175579, uint32_t(3)); }), d_77382, NH2_77373)), Value(0.0), sh3_77411}; invoke(t175575, NM(5), SITE(114676), t175576, uint32_t(7)); }); });
return undefined;
}
// lean2 102035
Value w12949(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77582 = c[0]; Value y_77583 = c[1]; 
return (equal(get(s2_77582, NM(9), SITE(114835)), TX(621)) ? ({ Value t175774 = get(s2_77582, NM(76), SITE(114817)); add(t175774, Value(({ Value t175773 = ({ const Value t175769[] = {Value(({ double t175770 = (num(y_77583) - num(get(s2_77582, NM(611), SITE(114818)))); (t175770 / num(get(s2_77582, NM(167), SITE(114819)))); }))}; call(G.clamp_25, undefined, t175769, uint32_t(1)); }); (num(t175773) * num(({ const Value t175771[] = {Value((({ Value t175772 = get(s2_77582, NM(30), SITE(114820)); (num(t175772) - num(get(s2_77582, NM(38), SITE(114821)))); }) / 2.0)), Value(0.0), Value((num(get(s2_77582, NM(840), SITE(114822))) / 2.0))}; call(G.clamp_25, undefined, t175771, uint32_t(3)); }))); }))); }) : (truthy(({ const Value t175780 = ({ const Value t175779 = get(s2_77582, NM(217), SITE(114830)); !truthy(t175779) ? t175779 : Value(!equal(get(get(s2_77582, NM(217), SITE(114831)), NM(9), SITE(114832)), TX(1838))); }); !truthy(t175780) ? t175780 : Value(less(y_77583, get(get(s2_77582, NM(217), SITE(114833)), NM(611), SITE(114834)), 1)); })) ? ({ Value t175778 = get(s2_77582, NM(76), SITE(114823)); add(t175778, Value((({ Value t175777 = ({ const Value t175775[] = {Value(({ double t175776 = (num(y_77583) - num(get(get(s2_77582, NM(217), SITE(114824)), NM(611), SITE(114825)))); (t175776 / num(get(get(s2_77582, NM(217), SITE(114826)), NM(167), SITE(114827)))); }))}; call(G.clamp_25, undefined, t175775, uint32_t(1)); }); (num(t175777) * num(get(s2_77582, NM(840), SITE(114828)))); }) / 2.0))); }) : get(s2_77582, NM(76), SITE(114829))));
}
// put 102178
Value w12958(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_77615 = c[0]; Value uv_77616 = c[1]; Value c2_77617 = c[2]; Value k_77618 = c[3]; Value n3_77619 = c[4]; Value w_77620 = c[5]; 
if (({ double t175836 = (num(add(get(self, NM(97), SITE(114868)), Value(1.0))) * 32.0); less(Value(t175836), get(get(self, NM(76), SITE(114869)), NM(2941), SITE(114870)), 1); })) {
{
Value b_77623 = ({ const Value t175837[] = {Value((num(get(get(self, NM(76), SITE(114871)), NM(2941), SITE(114872))) * 2.0))}; construct(global(NM(1705), SITE(114873)), t175837, uint32_t(1)); });
(void)({ const Value t175839 = ({ const Value t175838[] = {b_77623}; construct(global(NM(1118), SITE(114874)), t175838, uint32_t(1)); }); ({ const Value t175840[] = {get(self, NM(832), SITE(114875))}; invoke(t175839, NM(162), SITE(114876), t175840, uint32_t(1)); }); });
(void)({ const Value t175841 = b_77623; set(self, NM(76), t175841, SITE(114877)); t175841; });
(void)({ const Value t175843 = ({ const Value t175842[] = {b_77623}; construct(global(NM(490), SITE(114878)), t175842, uint32_t(1)); }); set(self, NM(166), t175843, SITE(114879)); t175843; });
(void)({ const Value t175845 = ({ const Value t175844[] = {b_77623}; construct(global(NM(1118), SITE(114880)), t175844, uint32_t(1)); }); set(self, NM(832), t175845, SITE(114881)); t175845; });
}
}
double i_77621 = (num(get(self, NM(97), SITE(114882))) * 8.0); double j_77622 = ((num(get(self, NM(97), SITE(114883))) * 32.0) + 20.0);
(void)({ const Value t175846 = get(self, NM(166), SITE(114884)); ({ const Value t175847[] = {p_77615, Value(i_77621)}; invoke(t175846, NM(162), SITE(114885), t175847, uint32_t(2)); }); });
(void)({ Value t175849 = get(self, NM(166), SITE(114886)); ({ const Value t175848 = element(uv_77616, 0.0); put(t175849, Value((i_77621 + 3.0)), t175848); t175848; }); });
(void)({ Value t175851 = get(self, NM(166), SITE(114887)); ({ const Value t175850 = element(uv_77616, 1.0); put(t175851, Value((i_77621 + 4.0)), t175850); t175850; }); });
{ double e_77624 = 0.0;
for (; (e_77624 < 3.0); (e_77624 = (e_77624 + 1.0))) {
{
(void)({ Value t175855 = get(self, NM(832), SITE(114888)); double t175856 = (j_77622 + e_77624); ({ const Value t175854 = ({ const Value t175853[] = {element(c2_77617, e_77624), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t175853, uint32_t(3)); }); put(t175855, Value(t175856), t175854); t175854; }); });
(void)({ Value t175858 = get(self, NM(832), SITE(114889)); double t175859 = ((j_77622 + 4.0) + e_77624); ({ const double t175857 = Jround(((num(element(n3_77619, e_77624)) * 127.0) + 127.5)); put(t175858, Value(t175859), Value(t175857)); t175857; }); });
}
} }
(void)({ const Value t175860 = k_77618; put(get(self, NM(832), SITE(114890)), Value((j_77622 + 3.0)), t175860); t175860; });
(void)({ const double t175861 = 255.0; put(get(self, NM(832), SITE(114891)), Value((j_77622 + 7.0)), Value(t175861)); t175861; });
{ double e_77625 = 0.0;
for (; (e_77625 < 4.0); (e_77625 = (e_77625 + 1.0))) {
(void)({ Value t175865 = get(self, NM(832), SITE(114892)); double t175866 = ((j_77622 + 8.0) + e_77625); ({ const Value t175864 = (truthy(w_77620) ? ({ const Value t175863[] = {element(w_77620, e_77625), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t175863, uint32_t(3)); }) : Value(0.0)); put(t175865, Value(t175866), t175864); t175864; }); });
} }
({ const Value t175867 = self; const Value t175869 = get(t175867, NM(97), SITE(114893)); const double t175870 = (num(t175869) + 1.0); set(t175867, NM(97), Value(t175870), SITE(114894)); t175870; });
return undefined;
}
// move 103360
Value w13023(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_77790 = c[0]; 
Value S37_77791 = get(self, NM(575), SITE(115079)); Value K_77792 = get(self, NM(968), SITE(115080)); Value B12_77793 = get(self, NM(777), SITE(115081)); Value Z6_77794 = get(self, NM(598), SITE(115082)); Value wind_77795 = get(self, NM(245), SITE(115083));
{ double i_77796 = 0.0;
for (; ({ double t176143 = i_77796; less(Value(t176143), lengthOf(S37_77791, SITE(115084)), 0); }); (void)(i_77796 = (i_77796 + 9.0))) {
if (less(element(S37_77791, (i_77796 + 4.0)), Value(0.0), 1)) {
{
if (({ Value t176148 = ({ const Value t176144 = S37_77791; const Value t176145 = Value((i_77796 + 5.0)); const Value t176146 = element(t176144, t176145); const Value t176147 = add(t176146, dt_77790); put(t176144, t176145, t176147); t176147; }); less(t176148, element(S37_77791, (i_77796 + 4.0)), 3); })) {
{
(void)({ const double t176149 = 0.0; put(S37_77791, Value((i_77796 + 4.0)), Value(t176149)); t176149; });
continue;
}
}
Value m3_77797 = ({ Value t176150 = G.SM_3275; element(t176150, element(S37_77791, (i_77796 + 6.0))); }); double d_77798 = std::exp(((-num(element(m3_77797, 5.0))) * num(dt_77790)));
(void)({ double t176152 = (i_77796 + 2.0); ({ const Value t176151 = add(wind_77795, Value(((num(element(S37_77791, (i_77796 + 2.0))) - num(wind_77795)) * d_77798))); put(S37_77791, Value(t176152), t176151); t176151; }); });
(void)({ double t176155 = (i_77796 + 3.0); ({ const double t176154 = ({ double t176153 = (num(element(S37_77791, (i_77796 + 3.0))) * d_77798); (t176153 + (num(element(m3_77797, 4.0)) * num(dt_77790))); }); put(S37_77791, Value(t176155), Value(t176154)); t176154; }); });
(void)({ const Value t176156 = S37_77791; const Value t176157 = Value(i_77796); const Value t176158 = element(t176156, t176157); const Value t176159 = add(t176158, Value((num(element(S37_77791, (i_77796 + 2.0))) * num(dt_77790)))); put(t176156, t176157, t176159); t176159; });
(void)({ double t176162 = (i_77796 + 1.0); ({ const double t176161 = Jmax(0.03, num(({ Value t176160 = element(S37_77791, (i_77796 + 1.0)); add(t176160, Value((num(element(S37_77791, (i_77796 + 3.0))) * num(dt_77790)))); }))); put(S37_77791, Value(t176162), Value(t176161)); t176161; }); });
}
}
} }
{ double i_77799 = 0.0;
for (; ({ double t176164 = i_77799; less(Value(t176164), lengthOf(K_77792, SITE(115085)), 0); }); (void)(i_77799 = (i_77799 + 6.0))) {
if (less(element(K_77792, (i_77799 + 4.0)), Value(0.0), 1)) {
{
(void)({ const Value t176165 = K_77792; const Value t176166 = Value((i_77799 + 4.0)); const Value t176167 = element(t176165, t176166); const double t176168 = (num(t176167) - num(dt_77790)); put(t176165, t176166, Value(t176168)); t176168; });
{
double q2_77800 = std::exp(((-1.6) * num(dt_77790)));
(void)({ const Value t176169 = K_77792; const Value t176170 = Value((i_77799 + 2.0)); const Value t176171 = element(t176169, t176170); const double t176172 = (num(t176171) * q2_77800); put(t176169, t176170, Value(t176172)); t176172; });
(void)({ double t176175 = (i_77799 + 3.0); ({ const double t176174 = ({ double t176173 = (num(element(K_77792, (i_77799 + 3.0))) * q2_77800); (t176173 - (G.G10_3268 * num(dt_77790))); }); put(K_77792, Value(t176175), Value(t176174)); t176174; }); });
}
(void)({ const Value t176176 = K_77792; const Value t176177 = Value(i_77799); const Value t176178 = element(t176176, t176177); const Value t176179 = add(t176178, Value((num(element(K_77792, (i_77799 + 2.0))) * num(dt_77790)))); put(t176176, t176177, t176179); t176179; });
(void)({ const Value t176180 = K_77792; const Value t176181 = Value((i_77799 + 1.0)); const Value t176182 = element(t176180, t176181); const Value t176183 = add(t176182, Value((num(element(K_77792, (i_77799 + 3.0))) * num(dt_77790)))); put(t176180, t176181, t176183); t176183; });
if (less(element(K_77792, (i_77799 + 1.0)), Value(0.0), 0)) {
{
(void)({ const double t176184 = 0.0; put(K_77792, Value((i_77799 + 1.0)), Value(t176184)); t176184; });
(void)({ const Value t176185 = K_77792; const Value t176186 = Value((i_77799 + 3.0)); const Value t176187 = element(t176185, t176186); const double t176188 = (num(t176187) * (-0.35)); put(t176185, t176186, Value(t176188)); t176188; });
(void)({ const Value t176189 = K_77792; const Value t176190 = Value((i_77799 + 2.0)); const Value t176191 = element(t176189, t176190); const double t176192 = (num(t176191) * 0.7); put(t176189, t176190, Value(t176192)); t176192; });
}
}
}
}
} }
{ double i_77801 = 0.0;
for (; ({ double t176194 = i_77801; less(Value(t176194), lengthOf(B12_77793, SITE(115086)), 0); }); (void)(i_77801 = (i_77801 + 11.0))) {
if ((less(element(B12_77793, (i_77801 + 9.0)), Value(0.0), 1) && less(element(B12_77793, (i_77801 + 9.0)), Value(3.0), 0))) {
{
{
double j_77811 = ((i_77801 / 11.0) * 3.0);
(void)({ const Value t176195 = Z6_77794; const Value t176196 = Value(j_77811); const Value t176197 = element(t176195, t176196); const Value t176198 = add(t176197, Value((num(element(Z6_77794, (j_77811 + 1.0))) * num(dt_77790)))); put(t176195, t176196, t176198); t176198; });
if (equal(element(B12_77793, (i_77801 + 3.0)), Value(0.0))) {
(void)({ const Value t176199 = Z6_77794; const Value t176200 = Value((j_77811 + 1.0)); const Value t176201 = element(t176199, t176200); const double t176202 = (num(t176201) * std::exp(((-num(dt_77790)) * 4.0))); put(t176199, t176200, Value(t176202)); t176202; });
}
}
Value ty_77802 = element(B12_77793, (i_77801 + 8.0)); bool cap3_77803 = ((equal(ty_77802, get(G.BIT_3280, NM(570), SITE(115087))) || equal(ty_77802, get(G.BIT_3280, NM(57), SITE(115088)))) || equal(ty_77802, get(G.BIT_3280, NM(518), SITE(115089)))); bool round13_77804 = (cap3_77803 || equal(ty_77802, get(G.BIT_3280, NM(727), SITE(115090))));
if (equal(element(B12_77793, (i_77801 + 9.0)), Value(2.0))) {
{
(void)({ const Value t176203 = B12_77793; const Value t176204 = Value((i_77801 + 10.0)); const Value t176205 = element(t176203, t176204); const Value t176206 = add(t176205, dt_77790); put(t176203, t176204, t176206); t176206; });
double left_77812 = (2.3 - num(element(B12_77793, (i_77801 + 10.0))));
(void)({ const Value t176207 = B12_77793; const Value t176208 = Value(i_77801); const Value t176209 = element(t176207, t176208); const Value t176210 = add(t176209, Value((num(element(B12_77793, (i_77801 + 2.0))) * num(dt_77790)))); put(t176207, t176208, t176210); t176210; });
(void)({ const Value t176211 = B12_77793; const Value t176212 = Value((i_77801 + 2.0)); const Value t176213 = element(t176211, t176212); const double t176214 = (num(t176213) * std::exp(((-num(dt_77790)) * 2.2))); put(t176211, t176212, Value(t176214)); t176214; });
if ((left_77812 < 0.02)) {
{
(void)({ const double t176215 = 3.0; put(B12_77793, Value((i_77801 + 9.0)), Value(t176215)); t176215; });
(void)({ const double t176216 = 0.03; put(B12_77793, Value((i_77801 + 1.0)), Value(t176216)); t176216; });
}
} else {
(void)({ const Value t176217 = B12_77793; const Value t176218 = Value((i_77801 + 4.0)); const Value t176219 = element(t176217, t176218); const Value t176220 = add(t176219, Value((((5.2 * Jpow((left_77812 / 2.3), (-0.42))) * G.TAU55_3267) * num(dt_77790)))); put(t176217, t176218, t176220); t176220; });
}
continue;
}
}
double air_77805 = (((equal(ty_77802, get(G.BIT_3280, NM(1150), SITE(115091))) || equal(ty_77802, get(G.BIT_3280, NM(2973), SITE(115092)))) || equal(ty_77802, get(G.BIT_3280, NM(555), SITE(115093)))) ? 0.5 : 0.08); double V3_77806 = ({ Value t176221 = element(B12_77793, (i_77801 + 2.0)); Jhypot(num(t176221), num(element(B12_77793, (i_77801 + 3.0)))); }); double dr_77807 = std::exp(((((-air_77805) * V3_77806) * num(dt_77790)) * 0.12));
(void)({ const Value t176222 = B12_77793; const Value t176223 = Value((i_77801 + 2.0)); const Value t176224 = element(t176222, t176223); const double t176225 = (num(t176224) * dr_77807); put(t176222, t176223, Value(t176225)); t176225; });
(void)({ double t176228 = (i_77801 + 3.0); ({ const double t176227 = ({ double t176226 = (num(element(B12_77793, (i_77801 + 3.0))) * dr_77807); (t176226 - (G.G10_3268 * num(dt_77790))); }); put(B12_77793, Value(t176228), Value(t176227)); t176227; }); });
(void)({ const Value t176229 = B12_77793; const Value t176230 = Value(i_77801); const Value t176231 = element(t176229, t176230); const Value t176232 = add(t176231, Value((num(element(B12_77793, (i_77801 + 2.0))) * num(dt_77790)))); put(t176229, t176230, t176232); t176232; });
if (truthy(({ const Value t176236 = ({ const Value t176235 = get(self, NM(851), SITE(115094)); !truthy(t176235) ? t176235 : Value(({ Value t176234 = element(B12_77793, i_77801); less(t176234, Value((num(({ const Value t176233 = get(self, NM(2974), SITE(115095)); !t176233.none() ? t176233 : Value((num(get(get(self, NM(2975), SITE(115096)), NM(514), SITE(115097))) - 1.2)); })) - 0.1)), 0); })); }); !truthy(t176236) ? t176236 : Value(less(element(B12_77793, (i_77801 + 2.0)), Value(0.0), 0)); }))) {
(void)({ const Value t176237 = B12_77793; const Value t176238 = Value((i_77801 + 2.0)); const Value t176239 = element(t176237, t176238); const double t176240 = (num(t176239) * (-0.25)); put(t176237, t176238, Value(t176240)); t176240; });
}
(void)({ const Value t176241 = B12_77793; const Value t176242 = Value((i_77801 + 1.0)); const Value t176243 = element(t176241, t176242); const Value t176244 = add(t176243, Value((num(element(B12_77793, (i_77801 + 3.0))) * num(dt_77790)))); put(t176241, t176242, t176244); t176244; });
(void)({ const Value t176245 = B12_77793; const Value t176246 = Value((i_77801 + 4.0)); const Value t176247 = element(t176245, t176246); const Value t176248 = add(t176247, Value((num(element(B12_77793, (i_77801 + 5.0))) * num(dt_77790)))); put(t176245, t176246, t176248); t176248; });
Value low9_77808 = (round13_77804 ? element(B12_77793, (i_77801 + 6.0)) : Value(Jmax(0.015, ({ double t176250 = (({ double t176249 = std::fabs(std::sin(num(element(B12_77793, (i_77801 + 4.0))))); (t176249 * num(element(B12_77793, (i_77801 + 6.0)))); }) * 0.5); (t176250 + (num(element(B12_77793, (i_77801 + 7.0))) * 0.5)); }))));
if (less(element(B12_77793, (i_77801 + 1.0)), low9_77808, 3)) {
continue;
}
(void)({ const Value t176251 = low9_77808; put(B12_77793, Value((i_77801 + 1.0)), t176251); t176251; });
Value vy_77809 = element(B12_77793, (i_77801 + 3.0));
if (less(vy_77809, Value((-0.35)), 0)) {
{
(void)({ double t176254 = (i_77801 + 3.0); ({ const double t176253 = ({ double t176252 = (-num(vy_77809)); (t176252 * num(element(G.BOUNCE_3281, ty_77802))); }); put(B12_77793, Value(t176254), Value(t176253)); t176253; }); });
(void)({ const Value t176255 = B12_77793; const Value t176256 = Value((i_77801 + 2.0)); const Value t176257 = element(t176255, t176256); const double t176258 = (num(t176257) * (1.0 - (num(element(G.GRIP_3282, ty_77802)) * 0.4))); put(t176255, t176256, Value(t176258)); t176258; });
(void)({ double t176262 = (i_77801 + 5.0); ({ const double t176261 = (round13_77804 ? ({ double t176259 = (-num(element(B12_77793, (i_77801 + 2.0)))); (t176259 / num(element(B12_77793, (i_77801 + 6.0)))); }) : ({ double t176260 = (num(element(B12_77793, (i_77801 + 5.0))) * 0.6); (t176260 + (num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 2.0)); })); put(B12_77793, Value(t176262), Value(t176261)); t176261; }); });
continue;
}
}
(void)({ const double t176263 = 0.0; put(B12_77793, Value((i_77801 + 3.0)), Value(t176263)); t176263; });
double f3_77810 = (({ double t176265 = ({ Value t176264 = element(G.GRIP_3282, ty_77802); (num(t176264) * G.G10_3268); }); (t176265 * (cap3_77803 ? 0.35 : (equal(ty_77802, get(G.BIT_3280, NM(727), SITE(115098))) ? 0.4 : 1.0))); }) * num(dt_77790));
(void)({ double t176268 = (i_77801 + 2.0); ({ const double t176267 = ((std::fabs(num(element(B12_77793, (i_77801 + 2.0)))) <= f3_77810) ? 0.0 : ({ Value t176266 = element(B12_77793, (i_77801 + 2.0)); (num(t176266) - (Jsign(num(element(B12_77793, (i_77801 + 2.0)))) * f3_77810)); })); put(B12_77793, Value(t176268), Value(t176267)); t176267; }); });
if (round13_77804) {
(void)({ double t176271 = (i_77801 + 5.0); ({ const double t176270 = ({ double t176269 = (-num(element(B12_77793, (i_77801 + 2.0)))); (t176269 / num(element(B12_77793, (i_77801 + 6.0)))); }); put(B12_77793, Value(t176271), Value(t176270)); t176270; }); });
} else {
{
double flat9_77813 = (Jround((num(element(B12_77793, (i_77801 + 4.0))) / M_PI)) * M_PI);
(void)({ const Value t176272 = B12_77793; const Value t176273 = Value((i_77801 + 4.0)); const Value t176274 = element(t176272, t176273); const Value t176275 = add(t176274, Value(({ double t176276 = (flat9_77813 - num(element(B12_77793, (i_77801 + 4.0)))); (t176276 * Jmin(1.0, (num(dt_77790) * 14.0))); }))); put(t176272, t176273, t176275); t176275; });
(void)({ const Value t176277 = B12_77793; const Value t176278 = Value((i_77801 + 5.0)); const Value t176279 = element(t176277, t176278); const double t176280 = (num(t176279) * std::exp(((-num(dt_77790)) * 12.0))); put(t176277, t176278, Value(t176280)); t176280; });
}
}
if (cap3_77803) {
{
if (((!truthy(get(self, NM(2039), SITE(115099))) || less(get(get(self, NM(2039), SITE(115100)), NM(104), SITE(115101)), Value(0.9), 1)) && (std::fabs(num(element(B12_77793, (i_77801 + 2.0)))) < 0.45))) {
{
(void)({ const double t176281 = 2.0; put(B12_77793, Value((i_77801 + 9.0)), Value(t176281)); t176281; });
(void)({ const double t176282 = 0.0; put(B12_77793, Value((i_77801 + 10.0)), Value(t176282)); t176282; });
(void)({ const double t176283 = 0.0; put(B12_77793, Value((i_77801 + 4.0)), Value(t176283)); t176283; });
}
}
}
} else {
if ((equal(element(B12_77793, (i_77801 + 2.0)), Value(0.0)) && (std::fabs(num(element(B12_77793, (i_77801 + 5.0)))) < 0.2))) {
{
(void)({ const double t176284 = 3.0; put(B12_77793, Value((i_77801 + 9.0)), Value(t176284)); t176284; });
if (!round13_77804) {
{
(void)({ double t176286 = (i_77801 + 4.0); ({ const double t176285 = (Jround((num(element(B12_77793, (i_77801 + 4.0))) / M_PI)) * M_PI); put(B12_77793, Value(t176286), Value(t176285)); t176285; }); });
(void)({ double t176288 = (i_77801 + 1.0); ({ const double t176287 = (num(element(B12_77793, (i_77801 + 7.0))) * 0.5); put(B12_77793, Value(t176288), Value(t176287)); t176287; }); });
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
// reset 105934
Value w13328(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t179486 = 0.0; set(self, NM(2388), Value(t179486), SITE(118324)); t179486; });
(void)({ const Value t179487 = null; set(self, NM(1610), t179487, SITE(118325)); t179487; });
(void)({ const Value t179488 = null; set(self, NM(3022), t179488, SITE(118326)); t179488; });
(void)({ const Value t179489 = listed({null, null}); set(self, NM(117), t179489, SITE(118327)); t179489; });
(void)({ const double t179490 = 1.0; set(self, NM(104), Value(t179490), SITE(118328)); t179490; });
(void)({ const double t179491 = 0.0; set(self, NM(1117), Value(t179491), SITE(118329)); t179491; });
(void)({ const bool t179492 = true; set(self, NM(1254), Value(t179492), SITE(118330)); t179492; });
(void)({ const double t179493 = 0.0; set(self, NM(2555), Value(t179493), SITE(118331)); t179493; });
return undefined;
}
// ov 107345
Value w13399(const Call& c) { Globals& G = *now_; (void)c;     Value x_79705 = c[0]; Value y_79706 = c[1]; Value a2_79707 = c[2]; Value t180173 = c[3]; if (t180173.undef()) t180173 = a2_79707; Value b_79708 = t180173; 
return glue({TX(1625), ({ const Value t180174[] = {Value((num(x_79705) - num(a2_79707)))}; call(G.N4_3410, undefined, t180174, uint32_t(1)); }), TX(25), ({ const Value t180175[] = {y_79706}; call(G.N4_3410, undefined, t180175, uint32_t(1)); }), TX(8308), ({ const Value t180176[] = {a2_79707}; call(G.N4_3410, undefined, t180176, uint32_t(1)); }), TX(25), ({ const Value t180177[] = {b_79708}; call(G.N4_3410, undefined, t180177, uint32_t(1)); }), TX(2510), ({ const Value t180178[] = {Value((2.0 * num(a2_79707)))}; call(G.N4_3410, undefined, t180178, uint32_t(1)); }), TX(8309), ({ const Value t180179[] = {a2_79707}; call(G.N4_3410, undefined, t180179, uint32_t(1)); }), TX(25), ({ const Value t180180[] = {b_79708}; call(G.N4_3410, undefined, t180180, uint32_t(1)); }), TX(2510), ({ const Value t180181[] = {Value(((-2.0) * num(a2_79707)))}; call(G.N4_3410, undefined, t180181, uint32_t(1)); }), TX(8310)});
}
// bigear 108153
Value w13463(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79893 = c[0]; Value x_79894 = c[1]; Value y_79895 = c[2]; Value w_79896 = c[3]; Value h4_79897 = c[4]; Value back4_79898 = c[5]; Value t180820 = c[6]; if (t180820.undef()) t180820 = Value(6.0); Value arm3_79899 = t180820; 
(void)({ const Value t180821 = P14_79893; ({ const Value t180822[] = {glue({TX(1625), Value((num(x_79894) - 6.0)), TX(25), add(y_79895, Value((num(h4_79897) * 0.42))), TX(2426), add(add(x_79894, arm3_79899), Value(3.0)), TX(25), add(y_79895, Value((num(h4_79897) * 0.42)))}), Value(2.6), TX(2434), Value(1.0)}; invoke(t180821, NM(1753), SITE(119072), t180822, uint32_t(4)); }); });
(void)({ const Value t180823 = P14_79893; ({ const Value t180824[] = {glue({TX(1625), Value((num(x_79894) - 6.0)), TX(25), Value((num(y_79895) - (num(h4_79897) * 0.42))), TX(2426), add(add(x_79894, arm3_79899), Value(3.0)), TX(25), Value((num(y_79895) - (num(h4_79897) * 0.4)))}), Value(2.2), TX(2434), Value(1.0)}; invoke(t180823, NM(1753), SITE(119073), t180824, uint32_t(4)); }); });
Value d_79900 = ({ const Value t180825[] = {add(x_79894, arm3_79899), Value((num(y_79895) - (num(h4_79897) / 2.0))), add(add(x_79894, arm3_79899), w_79896), add(y_79895, Value((num(h4_79897) / 2.0))), Value(4.0)}; call(G.bx_3413, undefined, t180825, uint32_t(5)); });
(void)({ const Value t180826 = P14_79893; ({ const Value t180827[] = {d_79900, TX(2434)}; invoke(t180826, NM(76), SITE(119074), t180827, uint32_t(2)); }); });
if (truthy(back4_79898)) {
{
(void)({ const Value t180828 = P14_79893; ({ const Value t180829[] = {({ const Value t180830[] = {add(add(x_79894, arm3_79899), Value(2.0)), Value((num(y_79895) - (num(h4_79897) * 0.12))), Value((num(add(add(x_79894, arm3_79899), w_79896)) - 2.0)), Value((num(add(y_79895, Value((num(h4_79897) / 2.0)))) - 2.4)), Value(2.0)}; call(G.bx_3413, undefined, t180830, uint32_t(5)); }), Value((num(y_79895) - (num(h4_79897) * 0.12))), add(y_79895, Value((num(h4_79897) / 2.0))), listed({listed({Value(0.0), listed({Value(72.0), Value(80.0), Value(84.0)})}), listed({Value(1.0), listed({Value(126.0), Value(140.0), Value(148.0)})})})}; invoke(t180828, NM(1754), SITE(119075), t180829, uint32_t(4)); }); });
(void)({ const Value t180831 = P14_79893; ({ const Value t180832[] = {({ const Value t180833[] = {add(add(x_79894, arm3_79899), Value(2.0)), Value(((num(y_79895) - (num(h4_79897) / 2.0)) + 2.4)), Value((num(add(add(x_79894, arm3_79899), w_79896)) - 2.0)), Value((num(y_79895) - (num(h4_79897) * 0.16))), Value(2.0)}; call(G.bx_3413, undefined, t180833, uint32_t(5)); }), Value((num(y_79895) - (num(h4_79897) / 2.0))), Value((num(y_79895) - (num(h4_79897) * 0.16))), listed({listed({Value(0.0), listed({Value(72.0), Value(80.0), Value(84.0)})}), listed({Value(1.0), listed({Value(110.0), Value(122.0), Value(130.0)})})})}; invoke(t180831, NM(1754), SITE(119076), t180832, uint32_t(4)); }); });
}
} else {
(void)({ const Value t180834 = P14_79893; ({ const Value t180835[] = {d_79900, Value((num(y_79895) - (num(h4_79897) / 2.0))), add(y_79895, Value((num(h4_79897) / 2.0))), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.7), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.16)})})}; invoke(t180834, NM(1754), SITE(119077), t180835, uint32_t(4)); }); });
}
return undefined;
}
// function 109277
Value w13552(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_80091 = c.fn->held_()[0];   
(void)({ const Value t182262 = P14_80091; ({ const Value t182263[] = {({ const Value t182264[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx_3413, undefined, t182264, uint32_t(4)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t182262, NM(166), SITE(119468), t182263, uint32_t(2)); }); });
(void)({ const Value t182265 = P14_80091; ({ const Value t182266[] = {({ const Value t182267[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx_3413, undefined, t182267, uint32_t(4)); }), Value(262.0), Value(316.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.3), TX(1414), Value(0.1)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t182265, NM(201), SITE(119469), t182266, uint32_t(4)); }); });
return undefined;
}
// back 110164
Value w13612(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80235 = c[0]; 
Value d_80236 = ({ const Value t182980[] = {Value((-86.0)), Value(80.0), Value(86.0), Value(220.0), Value(2.0)}; call(G.bx_3413, undefined, t182980, uint32_t(5)); });
(void)({ const Value t182981 = P14_80235; ({ const Value t182982[] = {d_80236, listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t182981, NM(166), SITE(119676), t182982, uint32_t(2)); }); });
{ double y_80237 = 90.0;
for (; (y_80237 < 218.0); (void)(y_80237 = (y_80237 + 11.0))) {
{
(void)({ const Value t182984 = P14_80235; ({ const Value t182985[] = {glue({TX(8486), Value(y_80237), TX(8487), Value(y_80237)}), Value(1.0), TX(1414), Value(0.3)}; invoke(t182984, NM(168), SITE(119677), t182985, uint32_t(4)); }); });
(void)({ const Value t182986 = P14_80235; ({ const Value t182987[] = {glue({TX(8486), Value((y_80237 - 1.4)), TX(8487), Value((y_80237 - 1.4))}), Value(0.7), TX(1557), Value(0.4)}; invoke(t182986, NM(168), SITE(119678), t182987, uint32_t(4)); }); });
}
} }
(void)({ const Value t182988 = P14_80235; ({ const Value t182989[] = {d_80236, Value(80.0), Value(220.0), listed({listed({Value(0.0), TX(1414), Value(0.28)}), listed({Value(0.5), TX(1414), Value(0.0)})})}; invoke(t182988, NM(201), SITE(119679), t182989, uint32_t(4)); }); });
(void)({ const Value t182990 = P14_80235; ({ const Value t182991[] = {d_80236, Value(1.4), TX(2434), Value(0.8)}; invoke(t182990, NM(168), SITE(119680), t182991, uint32_t(4)); }); });
(void)({ const Value t182992 = P14_80235; ({ const Value t182993[] = {({ const Value t182994[] = {Value((-12.0)), Value(88.0), Value(12.0), Value(93.0), Value(1.0)}; call(G.bx_3413, undefined, t182994, uint32_t(5)); }), TX(2434)}; invoke(t182992, NM(166), SITE(119681), t182993, uint32_t(2)); }); });
(void)f4347(P14_80235, 74.0, made(SHAPE(1942), {Value(94.0), Value(66.0), TX(2445), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)}), Value(0.0)}));
(void)({ const Value t182995[] = {P14_80235, Value(34.0), Value(45.0), TX(2448), Value(92.0), Value(88.0)}; call(G.bump2_6159, undefined, t182995, uint32_t(6)); });
(void)({ const Value t182996[] = {P14_80235, Value(88.0), Value(278.0)}; call(G.tops_3492, undefined, t182996, uint32_t(3)); });
(void)({ const Value t182997 = P14_80235; ({ const Value t182998[] = {TX(1411), ({ const Value t182999[] = {Value((-12.0)), Value(268.0), Value(12.0), Value(271.0), Value(1.0)}; call(G.bx_3413, undefined, t182999, uint32_t(5)); })}; invoke(t182997, NM(225), SITE(119682), t182998, uint32_t(2)); }); });
return undefined;
}
// front 111147
Value w13689(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80453 = c[0]; 
Value c2_80454 = ({ const Value t184148[] = {Value(26.0), Value(48.0), Value(48.0), Value(84.0), Value(4.0)}; call(G.bx_3413, undefined, t184148, uint32_t(5)); });
(void)({ const Value t184149 = P14_80453; ({ const Value t184150[] = {c2_80454, TX(2479)}; invoke(t184149, NM(76), SITE(120058), t184150, uint32_t(2)); }); });
(void)({ const Value t184151 = P14_80453; ({ const Value t184152[] = {c2_80454, Value(48.0), Value(84.0), listed({listed({Value(0.0), TX(1414), Value(0.55)}), listed({Value(1.0), TX(1414), Value(0.15)})})}; invoke(t184151, NM(1754), SITE(120059), t184152, uint32_t(4)); }); });
(void)({ const Value t184153[] = {P14_80453, listed({Value(21.0), Value(137.0)}), listed({Value(37.0), Value(118.0)}), listed({Value(40.0), Value(108.0)}), G.LEA_3515}; call(G.arm_3518, undefined, t184153, uint32_t(5)); });
(void)({ const Value t184154[] = {P14_80453, listed({Value(13.0), Value(88.0)}), listed({Value(29.0), Value(70.0)}), listed({Value(25.0), Value(40.0)}), G.LEA_3515}; call(G.leg_3517, undefined, t184154, uint32_t(5)); });
(void)({ const Value t184155[] = {P14_80453, Value(86.0), Value(143.0), Value(17.0), Value(24.0), G.LEA_3515}; call(G.trunk2_3519, undefined, t184155, uint32_t(6)); });
(void)({ const Value t184156 = P14_80453; ({ const Value t184157[] = {TX(8554), Value(0.8), TX(1414), Value(0.7)}; invoke(t184156, NM(168), SITE(120060), t184157, uint32_t(4)); }); });
(void)({ const Value t184158 = P14_80453; ({ const Value t184159[] = {({ const Value t184160[] = {Value(26.0), Value(48.0), Value(11.0), Value(8.0)}; call(G.ov_3414, undefined, t184160, uint32_t(4)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t184158, NM(76), SITE(120061), t184159, uint32_t(2)); }); });
(void)({ const Value t184161 = P14_80453; ({ const Value t184162[] = {({ const Value t184163[] = {Value(26.0), Value(48.0), Value(8.0), Value(5.6)}; call(G.ov_3414, undefined, t184163, uint32_t(4)); }), Value(1.0), TX(1414), Value(0.7)}; invoke(t184161, NM(1753), SITE(120062), t184162, uint32_t(4)); }); });
(void)({ const Value t184164[] = {P14_80453, Value(33.0), Value(13.0)}; call(G.tyre_3514, undefined, t184164, uint32_t(3)); });
(void)({ const Value t184165 = P14_80453; ({ const Value t184166[] = {TX(8555), Value(4.8), TX(2447), Value(1.0)}; invoke(t184165, NM(1753), SITE(120063), t184166, uint32_t(4)); }); });
(void)({ const Value t184167 = P14_80453; ({ const Value t184168[] = {TX(8556), Value(1.2), TX(1414), Value(0.4)}; invoke(t184167, NM(1753), SITE(120064), t184168, uint32_t(4)); }); });
(void)({ const Value t184169 = P14_80453; ({ const Value t184170[] = {({ const Value t184171[] = {Value(6.9), Value(20.0), Value(8.1), Value(46.0), Value(0.5)}; call(G.bx_3413, undefined, t184171, uint32_t(5)); }), TX(2466)}; invoke(t184169, NM(76), SITE(120065), t184170, uint32_t(2)); }); });
(void)({ const Value t184172 = P14_80453; ({ const Value t184173[] = {({ const Value t184174[] = {Value(11.0), Value(21.0), Value(14.4), Value(29.0), Value(1.0)}; call(G.bx_3413, undefined, t184174, uint32_t(5)); }), TX(2434)}; invoke(t184172, NM(76), SITE(120066), t184173, uint32_t(2)); }); });
(void)({ const Value t184175 = P14_80453; ({ const Value t184176[] = {TX(8557), TX(1436)}; invoke(t184175, NM(166), SITE(120067), t184176, uint32_t(2)); }); });
(void)({ const Value t184177[] = {P14_80453, Value(108.0), Value(43.0), Value(124.0)}; call(G.bars2_3523, undefined, t184177, uint32_t(4)); });
Value f3_80455 = ({ const Value t184178[] = {listed({Value((-13.0)), Value(78.0), Value(5.0)}), listed({Value(13.0), Value(78.0), Value(5.0)}), listed({Value(31.0), Value(96.0), Value(8.0)}), listed({Value(25.0), Value(116.0), Value(8.0)}), listed({Value((-25.0)), Value(116.0), Value(8.0)}), listed({Value((-31.0)), Value(96.0), Value(8.0)})}; call(G.pp_3412, undefined, t184178, uint32_t(6)); });
(void)({ const Value t184179 = P14_80453; ({ const Value t184180[] = {f3_80455, TX(1436)}; invoke(t184179, NM(166), SITE(120068), t184180, uint32_t(2)); }); });
(void)({ const Value t184181 = P14_80453; ({ const Value t184182[] = {f3_80455, Value(78.0), Value(116.0), listed({listed({Value(0.0), G.SH_3421, Value(0.4)}), listed({Value(0.5), G.SH_3421, Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t184181, NM(201), SITE(120069), t184182, uint32_t(4)); }); });
(void)({ const Value t184183 = P14_80453; ({ const Value t184184[] = {f3_80455, Value(0.6), TX(2429), Value(0.7)}; invoke(t184183, NM(168), SITE(120070), t184184, uint32_t(4)); }); });
(void)({ const Value t184185 = P14_80453; ({ const Value t184186[] = {({ const Value t184187[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan2_3415, undefined, t184187, uint32_t(7)); }), G.SKY3_3423, Value(0.55)}; invoke(t184185, NM(166), SITE(120071), t184186, uint32_t(3)); }); });
(void)({ const Value t184188 = P14_80453; ({ const Value t184189[] = {({ const Value t184190[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan2_3415, undefined, t184190, uint32_t(7)); }), Value(112.0), Value(145.0), listed({listed({Value(0.0), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.25)})})}; invoke(t184188, NM(201), SITE(120072), t184189, uint32_t(4)); }); });
(void)({ const Value t184191 = P14_80453; ({ const Value t184192[] = {({ const Value t184193[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan2_3415, undefined, t184193, uint32_t(7)); }), Value(0.8), TX(2434), Value(0.9)}; invoke(t184191, NM(168), SITE(120073), t184192, uint32_t(4)); }); });
(void)({ const Value t184194 = P14_80453; ({ const Value t184195[] = {({ const Value t184196[] = {Value(0.0), Value(98.0), Value(14.0), Value(9.0)}; call(G.ov_3414, undefined, t184196, uint32_t(4)); }), TX(1414)}; invoke(t184194, NM(166), SITE(120074), t184195, uint32_t(2)); }); });
(void)({ const Value t184197 = P14_80453; ({ const Value t184198[] = {TX(173), ({ const Value t184199[] = {listed({Value(1.4), Value(91.0), Value(2.0)}), listed({Value(11.0), Value(94.0), Value(3.0)}), listed({Value(12.0), Value(102.0), Value(4.0)}), listed({Value(1.4), Value(104.0), Value(2.0)})}; call(G.pp_3412, undefined, t184199, uint32_t(4)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t184197, NM(225), SITE(120075), t184198, uint32_t(3)); }); });
(void)({ const Value t184200 = P14_80453; ({ const Value t184201[] = {TX(1838), ({ const Value t184202[] = {listed({Value(19.0), Value(96.0), Value(2.0)}), listed({Value(28.0), Value(98.0), Value(3.0)}), listed({Value(26.0), Value(105.0), Value(3.0)}), listed({Value(19.0), Value(103.0), Value(2.0)})}; call(G.pp_3412, undefined, t184202, uint32_t(4)); })}; invoke(t184200, NM(225), SITE(120076), t184201, uint32_t(2)); }); });
Value g_80456 = ({ const Value t184203[] = {Value(32.0), Value(100.0), Value(47.0), Value(118.0), Value(4.0)}; call(G.bx_3413, undefined, t184203, uint32_t(5)); });
(void)({ const Value t184204 = P14_80453; ({ const Value t184205[] = {g_80456, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t184204, NM(76), SITE(120077), t184205, uint32_t(2)); }); });
(void)({ const Value t184206 = P14_80453; ({ const Value t184207[] = {g_80456, Value(100.0), Value(118.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t184206, NM(1754), SITE(120078), t184207, uint32_t(4)); }); });
(void)({ const Value t184208[] = {P14_80453, Value(154.0), listed({Value(206.0), Value(208.0), Value(206.0)}), Value(1.0)}; call(G.lid2_3520, undefined, t184208, uint32_t(4)); });
return undefined;
}
// front 111267
Value w13693(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80465 = c[0]; 
Value sk_80466 = listed({Value(146.0), Value(102.0), Value(74.0)});
(void)({ const Value t184343[] = {P14_80465, listed({Value(18.0), Value(126.0)}), listed({Value(30.0), Value(110.0)}), listed({Value(30.0), Value(98.0)}), sk_80466, Value(7.4), sk_80466}; call(G.arm_3518, undefined, t184343, uint32_t(7)); });
(void)({ const Value t184344[] = {P14_80465, Value(74.0), Value(132.0), Value(16.0), Value(21.0), TX(2479)}; call(G.trunk2_3519, undefined, t184344, uint32_t(6)); });
(void)({ const Value t184345 = P14_80465; ({ const Value t184346[] = {TX(8576), Value(10.4), TX(2479), Value(1.0)}; invoke(t184345, NM(1753), SITE(120129), t184346, uint32_t(4)); }); });
(void)({ const Value t184347 = P14_80465; ({ const Value t184348[] = {TX(8577), Value(0.7), TX(1414), Value(0.5)}; invoke(t184347, NM(168), SITE(120130), t184348, uint32_t(4)); }); });
(void)({ const Value t184349[] = {P14_80465, listed({Value(12.0), Value(76.0)}), listed({Value(23.0), Value(66.0)}), listed({Value(19.0), Value(30.0)}), G.JEANS_3516, Value(13.0)}; call(G.leg_3517, undefined, t184349, uint32_t(6)); });
(void)({ const Value t184350[] = {P14_80465, Value(22.0), Value(11.0)}; call(G.tyre_3514, undefined, t184350, uint32_t(3)); });
Value s2_80467 = ({ const Value t184351[] = {listed({Value((-13.0)), Value(34.0), Value(5.0)}), listed({Value(13.0), Value(34.0), Value(5.0)}), listed({Value(23.0), Value(56.0), Value(9.0)}), listed({Value(18.0), Value(86.0), Value(8.0)}), listed({Value(8.0), Value(93.0), Value(4.0)}), listed({Value((-8.0)), Value(93.0), Value(4.0)}), listed({Value((-18.0)), Value(86.0), Value(8.0)}), listed({Value((-23.0)), Value(56.0), Value(9.0)})}; call(G.pp_3412, undefined, t184351, uint32_t(8)); });
(void)({ const Value t184352 = P14_80465; ({ const Value t184353[] = {s2_80467, TX(1436)}; invoke(t184352, NM(166), SITE(120131), t184353, uint32_t(2)); }); });
(void)({ const Value t184354 = P14_80465; ({ const Value t184355[] = {s2_80467, Value(34.0), Value(93.0), listed({listed({Value(0.0), G.SH_3421, Value(0.4)}), listed({Value(0.5), G.SH_3421, Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t184354, NM(201), SITE(120132), t184355, uint32_t(4)); }); });
(void)({ const Value t184356 = P14_80465; ({ const Value t184357[] = {s2_80467, Value((-23.0)), Value(23.0), listed({listed({Value(0.0), G.SH_3421, Value(0.34)}), listed({Value(0.3), G.SH_3421, Value(0.0)}), listed({Value(0.7), G.SH_3421, Value(0.0)}), listed({Value(1.0), G.SH_3421, Value(0.34)})})}; invoke(t184356, NM(1752), SITE(120133), t184357, uint32_t(4)); }); });
(void)({ const Value t184358 = P14_80465; ({ const Value t184359[] = {s2_80467, Value(0.6), TX(2429), Value(0.7)}; invoke(t184358, NM(168), SITE(120134), t184359, uint32_t(4)); }); });
(void)({ const Value t184360 = P14_80465; ({ const Value t184361[] = {({ const Value t184362[] = {Value((-3.0)), Value(52.0), Value(3.0), Value(84.0), Value(2.0)}; call(G.bx_3413, undefined, t184362, uint32_t(5)); }), TX(2479), Value(0.8)}; invoke(t184360, NM(166), SITE(120135), t184361, uint32_t(3)); }); });
(void)({ const Value t184363 = P14_80465; ({ const Value t184364[] = {({ const Value t184365[] = {Value(8.0), Value(60.0), Value(14.0), Value(63.0), Value(1.0)}; call(G.bx_3413, undefined, t184365, uint32_t(5)); }), TX(1414), Value(0.5)}; invoke(t184363, NM(76), SITE(120136), t184364, uint32_t(3)); }); });
Value f3_80468 = TX(8578);
(void)({ const Value t184366 = P14_80465; ({ const Value t184367[] = {f3_80468, TX(1436)}; invoke(t184366, NM(166), SITE(120137), t184367, uint32_t(2)); }); });
(void)({ const Value t184368 = P14_80465; ({ const Value t184369[] = {f3_80468, Value(0.5), TX(2429), Value(0.7)}; invoke(t184368, NM(168), SITE(120138), t184369, uint32_t(4)); }); });
(void)({ const Value t184370 = P14_80465; ({ const Value t184371[] = {TX(8579), Value(2.6), TX(2447), Value(1.0)}; invoke(t184370, NM(1753), SITE(120139), t184371, uint32_t(4)); }); });
(void)({ const Value t184372[] = {P14_80465, Value(97.0), Value(32.0), Value(113.0)}; call(G.bars2_3523, undefined, t184372, uint32_t(4)); });
Value h4_80469 = ({ const Value t184373[] = {listed({Value((-15.0)), Value(90.0), Value(5.0)}), listed({Value(15.0), Value(90.0), Value(5.0)}), listed({Value(13.0), Value(106.0), Value(6.0)}), listed({Value((-13.0)), Value(106.0), Value(6.0)})}; call(G.pp_3412, undefined, t184373, uint32_t(4)); });
(void)({ const Value t184374 = P14_80465; ({ const Value t184375[] = {h4_80469, TX(1436)}; invoke(t184374, NM(166), SITE(120140), t184375, uint32_t(2)); }); });
(void)({ const Value t184376 = P14_80465; ({ const Value t184377[] = {h4_80469, Value(90.0), Value(106.0), listed({listed({Value(0.0), G.SH_3421, Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t184376, NM(201), SITE(120141), t184377, uint32_t(4)); }); });
(void)({ const Value t184378 = P14_80465; ({ const Value t184379[] = {h4_80469, Value(0.5), TX(2429), Value(0.7)}; invoke(t184378, NM(168), SITE(120142), t184379, uint32_t(4)); }); });
(void)({ const Value t184380 = P14_80465; ({ const Value t184381[] = {({ const Value t184382[] = {Value(0.0), Value(97.0), Value(7.6)}; call(G.ov_3414, undefined, t184382, uint32_t(3)); }), TX(1413)}; invoke(t184380, NM(166), SITE(120143), t184381, uint32_t(2)); }); });
(void)({ const Value t184383 = P14_80465; ({ const Value t184384[] = {({ const Value t184385[] = {Value(0.0), Value(97.0), Value(7.6)}; call(G.ov_3414, undefined, t184385, uint32_t(3)); }), Value(0.4), TX(1414), Value(0.7)}; invoke(t184383, NM(168), SITE(120144), t184384, uint32_t(4)); }); });
(void)({ const Value t184386 = P14_80465; ({ const Value t184387[] = {TX(173), glue({TX(8580)}), listed({Value(184.0), Value(196.0), Value(202.0)})}; invoke(t184386, NM(225), SITE(120145), t184387, uint32_t(3)); }); });
(void)({ const Value t184388 = P14_80465; ({ const Value t184389[] = {TX(1838), ({ const Value t184390[] = {Value(16.0), Value(74.0), Value(3.8), Value(3.0)}; call(G.ov_3414, undefined, t184390, uint32_t(4)); })}; invoke(t184388, NM(225), SITE(120146), t184389, uint32_t(2)); }); });
(void)({ const Value t184391[] = {P14_80465, Value(145.0), Value(1.0), sk_80466, listed({Value(190.0), Value(60.0), Value(48.0)})}; call(G.head4_3521, undefined, t184391, uint32_t(5)); });
return undefined;
}
// nose 111666
Value w13718(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80536 = c[0]; 
(void)f4360(P14_80536, Value(1.0));
(void)({ const Value t184841[] = {P14_80536, TX(173), ({ const Value t184842[] = {Value(48.0), Value(60.0), Value(80.0), Value(66.0), Value(3.0)}; call(G.bx_3413, undefined, t184842, uint32_t(5)); })}; call(G.strip2_3530, undefined, t184841, uint32_t(3)); });
(void)({ const Value t184843[] = {P14_80536, TX(1838), ({ const Value t184844[] = {Value(40.0), Value(60.0), Value(46.0), Value(66.0), Value(2.0)}; call(G.bx_3413, undefined, t184844, uint32_t(5)); })}; call(G.strip2_3530, undefined, t184843, uint32_t(3)); });
return undefined;
}
// lid 111680
Value w13719(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80537 = c[0]; 
(void)({ const Value t184845 = P14_80537; ({ const Value t184846[] = {({ const Value t184847[] = {Value((-92.0)), Value(108.0), Value(92.0), Value(122.0)}; call(G.bx_3413, undefined, t184847, uint32_t(4)); }), TX(2479), Value(0.9)}; invoke(t184845, NM(166), SITE(120299), t184846, uint32_t(3)); }); });
return undefined;
}
// first 111913
Value w13740(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80586 = c[0]; Value back4_80587 = c[1]; 
(void)({ const Value t185058[] = {P14_80586, Value(91.0), Value(41.0), Value(23.0)}; call(G.wire2_3528, undefined, t185058, uint32_t(4)); });
(void)({ const Value t185059 = P14_80586; ({ const Value t185060[] = {TX(8616), listed({Value(196.0), Value(146.0), Value(62.0)})}; invoke(t185059, NM(76), SITE(120359), t185060, uint32_t(2)); }); });
(void)({ const Value t185061 = P14_80586; ({ const Value t185062[] = {TX(8617), Value(4.0), TX(2466), Value(1.0)}; invoke(t185061, NM(1753), SITE(120360), t185062, uint32_t(4)); }); });
(void)({ const Value t185063 = P14_80586; ({ const Value t185064[] = {TX(8618), Value(2.6), TX(2466), Value(1.0)}; invoke(t185063, NM(168), SITE(120361), t185064, uint32_t(4)); }); });
Value e_80588 = ({ const Value t185065[] = {Value((-50.0)), Value(214.0), Value(33.0), Value(31.0)}; call(G.ov_3414, undefined, t185065, uint32_t(4)); });
(void)f13741(P14_80586, e_80588, back4_80587);
(void)({ const Value t185066 = P14_80586; ({ const Value t185067[] = {TX(8619), Value(1.6), TX(2466), Value(1.0)}; invoke(t185066, NM(168), SITE(120362), t185067, uint32_t(4)); }); });
(void)({ const Value t185068 = P14_80586; ({ const Value t185069[] = {({ const Value t185070[] = {Value(50.0), Value(194.0), Value(58.0), Value(202.0), Value(1.0)}; call(G.bx_3413, undefined, t185070, uint32_t(5)); }), TX(1557)}; invoke(t185068, NM(166), SITE(120363), t185069, uint32_t(2)); }); });
if (!truthy(back4_80587)) {
{
for (Walk t185071(listed({Value((-34.0)), Value(34.0)})); t185071.next();) { Value x_80592 = t185071.now();
(void)f4358(P14_80586, x_80592, 168.0, 1.0, 1.0, undefined);
}
(void)({ const Value t185072 = P14_80586; ({ const Value t185073[] = {({ const Value t185074[] = {Value(18.0), Value(72.0), Value(30.0), Value(108.0), Value(5.0)}; call(G.bx_3413, undefined, t185074, uint32_t(5)); }), listed({Value(198.0), Value(198.0), Value(192.0)})}; invoke(t185072, NM(76), SITE(120364), t185073, uint32_t(2)); }); });
(void)({ const Value t185075 = P14_80586; ({ const Value t185076[] = {({ const Value t185077[] = {Value(38.0), Value(72.0), Value(50.0), Value(108.0), Value(5.0)}; call(G.bx_3413, undefined, t185077, uint32_t(5)); }), listed({Value(198.0), Value(198.0), Value(192.0)})}; invoke(t185075, NM(76), SITE(120365), t185076, uint32_t(2)); }); });
(void)({ const Value t185078 = P14_80586; ({ const Value t185079[] = {({ const Value t185080[] = {Value((-14.0)), Value(72.0), Value(14.0), Value(104.0), Value(3.0)}; call(G.bx_3413, undefined, t185080, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t185078, NM(166), SITE(120366), t185079, uint32_t(2)); }); });
(void)({ const Value t185081 = P14_80586; ({ const Value t185082[] = {({ const Value t185083[] = {Value((-11.0)), Value(92.0), Value(11.0), Value(101.0), Value(1.0)}; call(G.bx_3413, undefined, t185083, uint32_t(5)); }), listed({Value(30.0), Value(60.0), Value(66.0)})}; invoke(t185081, NM(166), SITE(120367), t185082, uint32_t(2)); }); });
}
}
return undefined;
}
// q2 113351
Value f13826(Value t_80928, Value k_80926) { Globals& G = *now_; 
return ({ const Value t187656[] = {({ const Value t187661 = ({ const Value t187659 = ({ const Value t187657 = t_80928; ({ const Value t187658[] = {TX(190)}; invoke(t187657, NM(45), SITE(121217), t187658, uint32_t(1)); }); }); ({ const Value t187660[] = {Value(function(w13827, "", 1, {k_80926}, 2))}; invoke(t187659, NM(41), SITE(121218), t187660, uint32_t(1)); }); }); ({ const Value t187662[] = {TX(190)}; invoke(t187661, NM(42), SITE(121219), t187662, uint32_t(1)); }); })}; call(G.s_3542, undefined, t187656, uint32_t(1)); });
}
// rear 114741
Value w13901(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81416 = c[0]; 
(void)({ const Value t190295 = P14_81416; ({ const Value t190296[] = {({ const Value t190297[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(22.0)}; call(G.box6_3572, undefined, t190297, uint32_t(4)); }), TX(1414)}; invoke(t190295, NM(166), SITE(122148), t190296, uint32_t(2)); }); });
(void)({ const Value t190298 = P14_81416; ({ const Value t190299[] = {Value(70.2), Value(30.4), Value(21.5)}; invoke(t190298, NM(518), SITE(122149), t190299, uint32_t(3)); }); });
(void)({ const Value t190300[] = {P14_81416, ({ const Value t190301[] = {G.E41r_3596}; call(G.half2_3567, undefined, t190301, uint32_t(1)); }), Value(164.7), Value(19.0), Value(147.2), Value(98.0)}; call(G.paint2_3574, undefined, t190300, uint32_t(6)); });
(void)({ const Value t190302 = P14_81416; ({ const Value t190303[] = {({ const Value t190304[] = {TX(9561)}; call(G.run4_3570, undefined, t190304, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.5)}; invoke(t190302, NM(1753), SITE(122150), t190303, uint32_t(4)); }); });
(void)({ const Value t190305 = P14_81416; ({ const Value t190306[] = {({ const Value t190307[] = {TX(9562)}; call(G.half2_3567, undefined, t190307, uint32_t(1)); }), TX(1414)}; invoke(t190305, NM(166), SITE(122151), t190306, uint32_t(2)); }); });
(void)({ const Value t190308 = P14_81416; ({ const Value t190309[] = {({ const Value t190310[] = {TX(9563)}; call(G.half2_3567, undefined, t190310, uint32_t(1)); }), Value(107.0), Value(133.0), listed({listed({Value(0.0), listed({Value(54.0), Value(66.0), Value(74.0)})}), listed({Value(0.6), TX(1400)}), listed({Value(1.0), listed({Value(16.0), Value(20.0), Value(23.0)})})})}; invoke(t190308, NM(201), SITE(122152), t190309, uint32_t(4)); }); });
(void)({ const Value t190311 = P14_81416; ({ const Value t190312[] = {({ const Value t190313[] = {TX(9564)}; call(G.shut_3569, undefined, t190313, uint32_t(1)); }), Value(107.0), Value(129.0), listed({listed({Value(0.0), listed({Value(14.0), Value(16.0), Value(18.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(30.0), Value(34.0), Value(37.0)}), Value(0.8)})})}; invoke(t190311, NM(1754), SITE(122153), t190312, uint32_t(4)); }); });
(void)({ const Value t190314 = P14_81416; ({ const Value t190315[] = {({ const Value t190316[] = {TX(9565)}; call(G.run4_3570, undefined, t190316, uint32_t(1)); }), Value(0.5), listed({Value(150.0), Value(34.0), Value(30.0)}), Value(0.6)}; invoke(t190314, NM(1753), SITE(122154), t190315, uint32_t(4)); }); });
Value S37_81417 = ({ const Value t190317[] = {TX(9566)}; call(G.half2_3567, undefined, t190317, uint32_t(1)); });
(void)({ const Value t190318 = P14_81416; ({ const Value t190319[] = {({ const Value t190320[] = {TX(9567)}; call(G.half2_3567, undefined, t190320, uint32_t(1)); }), TX(1414), Value(0.8)}; invoke(t190318, NM(166), SITE(122155), t190319, uint32_t(3)); }); });
(void)({ const Value t190321 = P14_81416; ({ const Value t190322[] = {S37_81417}; invoke(t190321, NM(166), SITE(122156), t190322, uint32_t(1)); }); });
(void)({ const Value t190323 = P14_81416; ({ const Value t190324[] = {S37_81417, Value(128.0), Value(143.6), listed({listed({Value(0.0), TX(1748), Value(0.62)}), listed({Value(0.3), TX(1406), Value(0.3)}), listed({Value(0.55), TX(1345), Value(0.12)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t190323, NM(201), SITE(122157), t190324, uint32_t(4)); }); });
(void)({ const Value t190325 = P14_81416; ({ const Value t190326[] = {({ const Value t190327[] = {TX(9568)}; call(G.arch2_3568, undefined, t190327, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.7)}; invoke(t190325, NM(168), SITE(122158), t190326, uint32_t(4)); }); });
(void)({ const Value t190328 = P14_81416; ({ const Value t190329[] = {({ const Value t190330[] = {TX(9569)}; call(G.run4_3570, undefined, t190330, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.35)}; invoke(t190328, NM(1753), SITE(122159), t190329, uint32_t(4)); }); });
(void)({ const Value t190331 = P14_81416; ({ const Value t190332[] = {({ const Value t190333[] = {Value((-7.0)), Value(134.6), Value(14.0), Value(1.6), Value(0.7)}; call(G.box6_3572, undefined, t190333, uint32_t(5)); }), TX(1414), Value(0.7)}; invoke(t190331, NM(166), SITE(122160), t190332, uint32_t(3)); }); });
(void)({ const Value t190334 = P14_81416; ({ const Value t190335[] = {TX(1411), ({ const Value t190336[] = {Value((-6.4)), Value(134.8), Value(12.8), Value(1.2), Value(0.5)}; call(G.box6_3572, undefined, t190336, uint32_t(5)); }), TX(8325)}; invoke(t190334, NM(225), SITE(122161), t190335, uint32_t(3)); }); });
(void)({ const Value t190337 = P14_81416; ({ const Value t190338[] = {({ const Value t190339[] = {TX(9570)}; call(G.half2_3567, undefined, t190339, uint32_t(1)); }), Value(93.0), Value(107.0), listed({listed({Value(0.0), TX(1345), Value(0.22)}), listed({Value(1.0), TX(1345), Value(0.02)})})}; invoke(t190337, NM(201), SITE(122162), t190338, uint32_t(4)); }); });
(void)({ const Value t190340 = P14_81416; ({ const Value t190341[] = {({ const Value t190342[] = {TX(9571)}; call(G.arch2_3568, undefined, t190342, uint32_t(1)); }), Value(0.35), TX(1345), Value(0.4)}; invoke(t190340, NM(168), SITE(122163), t190341, uint32_t(4)); }); });
(void)({ const Value t190343 = P14_81416; ({ const Value t190344[] = {({ const Value t190345[] = {TX(9572)}; call(G.run4_3570, undefined, t190345, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.8)}; invoke(t190343, NM(1753), SITE(122164), t190344, uint32_t(4)); }); });
(void)({ const Value t190346 = P14_81416; ({ const Value t190347[] = {({ const Value t190348[] = {TX(9573)}; call(G.run4_3570, undefined, t190348, uint32_t(1)); }), Value(0.6), TX(2429), Value(0.85)}; invoke(t190346, NM(1753), SITE(122165), t190347, uint32_t(4)); }); });
Value H6_81418 = ({ const Value t190349[] = {TX(9574)}; call(G.half2_3567, undefined, t190349, uint32_t(1)); });
(void)({ const Value t190350 = P14_81416; ({ const Value t190351[] = {H6_81418, Value(71.0), Value(91.0), listed({listed({Value(0.0), TX(1406), Value(0.1)}), listed({Value(0.6), TX(1406), Value(0.4)}), listed({Value(1.0), TX(1748), Value(0.5)})})}; invoke(t190350, NM(201), SITE(122166), t190351, uint32_t(4)); }); });
(void)({ const Value t190352 = P14_81416; ({ const Value t190353[] = {H6_81418, Value(0.35), TX(2429), Value(0.35)}; invoke(t190352, NM(168), SITE(122167), t190353, uint32_t(4)); }); });
(void)({ const Value t190354 = P14_81416; ({ const Value t190355[] = {({ const Value t190356[] = {TX(9575)}; call(G.arch2_3568, undefined, t190356, uint32_t(1)); }), Value(0.5), TX(1345), Value(0.4)}; invoke(t190354, NM(168), SITE(122168), t190355, uint32_t(4)); }); });
(void)({ const Value t190357 = P14_81416; ({ const Value t190358[] = {Value(0.0), Value(78.4), Value(52.0), Value(11.0)}; invoke(t190357, NM(547), SITE(122169), t190358, uint32_t(4)); }); });
Value G15_81419 = ({ const Value t190359[] = {TX(9576)}; call(G.half2_3567, undefined, t190359, uint32_t(1)); });
(void)({ const Value t190360 = P14_81416; ({ const Value t190361[] = {G15_81419}; invoke(t190360, NM(166), SITE(122170), t190361, uint32_t(1)); }); });
(void)({ const Value t190362 = P14_81416; ({ const Value t190363[] = {G15_81419, Value(85.0), Value(91.0), listed({listed({Value(0.0), TX(1406), Value(0.35)}), listed({Value(0.5), TX(1345), Value(0.25)}), listed({Value(1.0), TX(1345), Value(0.6)})})}; invoke(t190362, NM(201), SITE(122171), t190363, uint32_t(4)); }); });
(void)({ const Value t190364 = P14_81416; ({ const Value t190365[] = {({ const Value t190366[] = {TX(9577)}; call(G.arch2_3568, undefined, t190366, uint32_t(1)); }), Value(0.5), TX(1414), Value(0.7)}; invoke(t190364, NM(168), SITE(122172), t190365, uint32_t(4)); }); });
Value L2_81420 = TX(9578);
(void)({ const Value t190367 = P14_81416; ({ const Value t190368[] = {({ const Value t190369[] = {TX(9579)}; call(G.shut_3569, undefined, t190369, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t190367, NM(76), SITE(122173), t190368, uint32_t(2)); }); });
(void)({ const Value t190370 = P14_81416; ({ const Value t190371[] = {({ const Value t190372[] = {L2_81420}; call(G.shut_3569, undefined, t190372, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t190370, NM(76), SITE(122174), t190371, uint32_t(2)); }); });
(void)({ const Value t190373 = P14_81416; ({ const Value t190374[] = {({ const Value t190375[] = {L2_81420}; call(G.shut_3569, undefined, t190375, uint32_t(1)); }), Value(71.0), Value(95.0), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.5)}), listed({Value(0.5), TX(1557), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.5)})})}; invoke(t190373, NM(1754), SITE(122175), t190374, uint32_t(4)); }); });
for (Walk t190376(listed({Value(80.6), Value(83.0), Value(85.4), Value(87.8), Value(90.2)})); t190376.next();) { Value y_81423 = t190376.now();
(void)({ const Value t190377 = P14_81416; ({ const Value t190378[] = {glue({TX(9580), y_81423, TX(9581)}), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t190377, NM(1753), SITE(122176), t190378, uint32_t(4)); }); });
}
(void)({ const Value t190379 = P14_81416; ({ const Value t190380[] = {TX(23), ({ const Value t190381[] = {TX(9582)}; call(G.shut_3569, undefined, t190381, uint32_t(1)); }), listed({Value(164.0), Value(20.0), Value(24.0)})}; invoke(t190379, NM(225), SITE(122177), t190380, uint32_t(3)); }); });
(void)({ const Value t190382 = P14_81416; ({ const Value t190383[] = {TX(1838), ({ const Value t190384[] = {Value(53.2), Value(76.2), Value(3.7)}; call(G.ov2_3571, undefined, t190384, uint32_t(3)); }), listed({Value(186.0), Value(142.0), Value(138.0)})}; invoke(t190382, NM(225), SITE(122178), t190383, uint32_t(3)); }); });
(void)({ const Value t190385 = P14_81416; ({ const Value t190386[] = {({ const Value t190387[] = {Value(53.2), Value(76.2), Value(3.7)}; call(G.ov2_3571, undefined, t190387, uint32_t(3)); }), Value(0.4), listed({Value(104.0), Value(96.0), Value(96.0)}), Value(0.8)}; invoke(t190385, NM(1753), SITE(122179), t190386, uint32_t(4)); }); });
(void)({ const Value t190388 = P14_81416; ({ const Value t190389[] = {({ const Value t190390[] = {Value(61.4), Value(81.6), Value(4.9), Value(5.3)}; call(G.ov2_3571, undefined, t190390, uint32_t(4)); }), Value(0.5), listed({Value(96.0), Value(10.0), Value(14.0)}), Value(0.85)}; invoke(t190388, NM(1753), SITE(122180), t190389, uint32_t(4)); }); });
(void)({ const Value t190391 = P14_81416; ({ const Value t190392[] = {({ const Value t190393[] = {Value(61.4), Value(81.6), Value(3.0)}; call(G.ov2_3571, undefined, t190393, uint32_t(3)); }), Value(0.3), listed({Value(214.0), Value(70.0), Value(66.0)}), Value(0.7)}; invoke(t190391, NM(1753), SITE(122181), t190392, uint32_t(4)); }); });
(void)({ const Value t190394 = P14_81416; ({ const Value t190395[] = {({ const Value t190396[] = {TX(9583)}; call(G.shut_3569, undefined, t190396, uint32_t(1)); }), listed({Value(128.0), Value(14.0), Value(18.0)})}; invoke(t190394, NM(76), SITE(122182), t190395, uint32_t(2)); }); });
(void)({ const Value t190397 = P14_81416; ({ const Value t190398[] = {({ const Value t190399[] = {L2_81420}; call(G.shut_3569, undefined, t190399, uint32_t(1)); }), Value(84.0), Value(95.0), listed({listed({Value(0.0), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t190397, NM(1754), SITE(122183), t190398, uint32_t(4)); }); });
(void)({ const Value t190400 = P14_81416; ({ const Value t190401[] = {({ const Value t190402[] = {TX(9584)}; call(G.run4_3570, undefined, t190402, uint32_t(1)); }), Value(0.45), TX(2429), Value(0.75)}; invoke(t190400, NM(1753), SITE(122184), t190401, uint32_t(4)); }); });
(void)({ const Value t190403 = P14_81416; ({ const Value t190404[] = {({ const Value t190405[] = {TX(9585)}; call(G.half2_3567, undefined, t190405, uint32_t(1)); }), Value(56.0), Value(70.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(0.7), TX(1345), Value(0.3)}), listed({Value(1.0), TX(1345), Value(0.1)})})}; invoke(t190403, NM(201), SITE(122185), t190404, uint32_t(4)); }); });
(void)({ const Value t190406 = P14_81416; ({ const Value t190407[] = {({ const Value t190408[] = {TX(9586)}; call(G.half2_3567, undefined, t190408, uint32_t(1)); }), Value(40.0), Value(55.0), listed({listed({Value(0.0), TX(1406), Value(0.36)}), listed({Value(1.0), TX(1406), Value(0.0)})})}; invoke(t190406, NM(201), SITE(122186), t190407, uint32_t(4)); }); });
(void)({ const Value t190409 = P14_81416; ({ const Value t190410[] = {({ const Value t190411[] = {TX(9587)}; call(G.shut_3569, undefined, t190411, uint32_t(1)); }), TX(1414)}; invoke(t190409, NM(76), SITE(122187), t190410, uint32_t(2)); }); });
(void)({ const Value t190412 = P14_81416; ({ const Value t190413[] = {({ const Value t190414[] = {TX(9587)}; call(G.shut_3569, undefined, t190414, uint32_t(1)); }), Value(34.0), Value(54.0), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.7)}), listed({Value(1.0), TX(1414), Value(0.0)})})}; invoke(t190412, NM(1754), SITE(122188), t190413, uint32_t(4)); }); });
(void)({ const Value t190415 = P14_81416; ({ const Value t190416[] = {({ const Value t190417[] = {TX(9588)}; call(G.run4_3570, undefined, t190417, uint32_t(1)); }), Value(0.5), TX(1345), Value(0.4)}; invoke(t190415, NM(1753), SITE(122189), t190416, uint32_t(4)); }); });
Value D9_81421 = ({ const Value t190418[] = {TX(9589)}; call(G.half2_3567, undefined, t190418, uint32_t(1)); });
(void)({ const Value t190419 = P14_81416; ({ const Value t190420[] = {D9_81421, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t190419, NM(166), SITE(122190), t190420, uint32_t(2)); }); });
(void)({ const Value t190421 = P14_81416; ({ const Value t190422[] = {D9_81421, Value(17.0), Value(39.0), listed({listed({Value(0.0), TX(1414), Value(0.72)}), listed({Value(0.55), TX(1414), Value(0.3)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.5)})})}; invoke(t190421, NM(201), SITE(122191), t190422, uint32_t(4)); }); });
(void)({ const Value t190423 = P14_81416; ({ const Value t190424[] = {({ const Value t190425[] = {TX(9590)}; call(G.arch2_3568, undefined, t190425, uint32_t(1)); }), Value(0.6), TX(2429), Value(0.8)}; invoke(t190423, NM(168), SITE(122192), t190424, uint32_t(4)); }); });
(void)({ const Value t190426 = P14_81416; ({ const Value t190427[] = {({ const Value t190428[] = {TX(9591)}; call(G.half2_3567, undefined, t190428, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t190426, NM(166), SITE(122193), t190427, uint32_t(2)); }); });
(void)({ const Value t190429 = P14_81416; ({ const Value t190430[] = {({ const Value t190431[] = {TX(9592)}; call(G.arch2_3568, undefined, t190431, uint32_t(1)); }), Value(0.7), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.9)}; invoke(t190429, NM(168), SITE(122194), t190430, uint32_t(4)); }); });
(void)({ const Value t190432 = P14_81416; ({ const Value t190433[] = {({ const Value t190434[] = {TX(9593)}; call(G.half2_3567, undefined, t190434, uint32_t(1)); }), Value(19.0), Value(34.0), listed({listed({Value(0.0), TX(1414), Value(0.9)}), listed({Value(1.0), TX(1414), Value(0.15)})})}; invoke(t190432, NM(201), SITE(122195), t190433, uint32_t(4)); }); });
Value T4_81422 = ({ const Value t190435[] = {TX(9594)}; call(G.half2_3567, undefined, t190435, uint32_t(1)); });
(void)({ const Value t190436 = P14_81416; ({ const Value t190437[] = {T4_81422, listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t190436, NM(166), SITE(122196), t190437, uint32_t(2)); }); });
(void)({ const Value t190438 = P14_81416; ({ const Value t190439[] = {T4_81422, Value(0.4), TX(1414), Value(0.8)}; invoke(t190438, NM(168), SITE(122197), t190439, uint32_t(4)); }); });
(void)({ const Value t190440 = P14_81416; ({ const Value t190441[] = {({ const Value t190442[] = {TX(9595)}; call(G.half2_3567, undefined, t190442, uint32_t(1)); }), TX(1414)}; invoke(t190440, NM(166), SITE(122198), t190441, uint32_t(2)); }); });
{ double y_81424 = 20.0;
for (; (y_81424 < 31.0); (void)(y_81424 = (y_81424 + 1.5))) {
(void)({ const Value t190444 = P14_81416; ({ const Value t190445[] = {glue({TX(1625), ({ const Value t190446[] = {Value(((-16.4) - ((y_81424 - 20.0) * 0.3)))}; call(G.R_3563, undefined, t190446, uint32_t(1)); }), TX(25), Value(y_81424), TX(8728), ({ const Value t190447[] = {Value((16.4 + ((y_81424 - 20.0) * 0.3)))}; call(G.R_3563, undefined, t190447, uint32_t(1)); })}), Value(0.3), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t190444, NM(168), SITE(122199), t190445, uint32_t(4)); }); });
} }
{ double x_81425 = (-15.0);
for (; (x_81425 <= 15.0); (void)(x_81425 = (x_81425 + 1.9))) {
(void)({ const Value t190449 = P14_81416; ({ const Value t190450[] = {glue({TX(1625), Value(x_81425), TX(9596)}), Value(0.25), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.6)}; invoke(t190449, NM(168), SITE(122200), t190450, uint32_t(4)); }); });
} }
(void)({ const Value t190451 = P14_81416; ({ const Value t190452[] = {({ const Value t190453[] = {TX(9597)}; call(G.shut_3569, undefined, t190453, uint32_t(1)); }), listed({Value(72.0), Value(77.0), Value(81.0)})}; invoke(t190451, NM(76), SITE(122201), t190452, uint32_t(2)); }); });
for (Walk t190454(listed({Value((-1.0)), Value(1.0)})); t190454.next();) { Value s2_81426 = t190454.now();
{
(void)({ const Value t190455 = P14_81416; ({ const Value t190456[] = {({ const Value t190457[] = {Value((num(s2_81426) * 46.0)), Value(23.8), Value(6.7)}; call(G.ov2_3571, undefined, t190457, uint32_t(3)); }), TX(1414), Value(0.8)}; invoke(t190455, NM(166), SITE(122202), t190456, uint32_t(3)); }); });
(void)({ const Value t190458 = P14_81416; ({ const Value t190459[] = {Value((num(s2_81426) * 46.0)), Value(23.6), Value(5.4), Value(5.4), Value(false)}; invoke(t190458, NM(720), SITE(122203), t190459, uint32_t(5)); }); });
(void)({ const Value t190460 = P14_81416; ({ const Value t190461[] = {({ const Value t190462[] = {Value((num(s2_81426) * 46.0)), Value(23.6), Value(5.3)}; call(G.ov2_3571, undefined, t190462, uint32_t(3)); }), Value(0.8), listed({Value(196.0), Value(186.0), Value(164.0)}), Value(0.95)}; invoke(t190460, NM(168), SITE(122204), t190461, uint32_t(4)); }); });
}
}
(void)({ const Value t190463 = P14_81416; ({ const Value t190464[] = {({ const Value t190465[] = {TX(9598)}; call(G.run4_3570, undefined, t190465, uint32_t(1)); }), Value(0.55), TX(2429), Value(0.7)}; invoke(t190463, NM(1753), SITE(122205), t190464, uint32_t(4)); }); });
return undefined;
}
// box7 116957
Value w13978(const Call& c) { (void)c;     Value x_81810 = c[0]; Value y_81811 = c[1]; Value w_81812 = c[2]; Value h4_81813 = c[3]; Value t194880 = c[4]; if (t194880.undef()) t194880 = Value(0.0); Value r_81814 = t194880; 
return glue({TX(1625), add(Value((num(x_81810) - (num(w_81812) / 2.0))), r_81814), TX(25), Value((num(y_81811) - (num(h4_81813) / 2.0))), TX(2430), Value((num(w_81812) - (2.0 * num(r_81814)))), TX(2527), r_81814, TX(2528), r_81814, TX(25), r_81814, TX(2431), Value((num(h4_81813) - (2.0 * num(r_81814)))), TX(8639), r_81814, TX(190), Value((-num(r_81814))), TX(25), r_81814, TX(2430), Value(((2.0 * num(r_81814)) - num(w_81812))), TX(2527), Value((-num(r_81814))), TX(2528), Value((-num(r_81814))), TX(25), Value((-num(r_81814))), TX(2431), Value(((2.0 * num(r_81814)) - num(h4_81813))), TX(8639), Value((-num(r_81814))), TX(190), r_81814, TX(25), Value((-num(r_81814))), TX(2427)});
}
// mir 118523
Value w14053(const Call& c) { (void)c;     Value d_82236 = c[0]; 
return ({ const Value t197502 = d_82236; ({ const Value t197503[] = {regex(TX(4303), "g"), Value(function(w14054, "", 3, {}, 2))}; invoke(t197502, NM(1515), SITE(124722), t197503, uint32_t(2)); }); });
}
// draw 120059
Value w14115(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82594 = c[0]; 
Value s2_82595 = TX(11525);
(void)({ const Value t200194 = P14_82594; ({ const Value t200195[] = {s2_82595, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t200194, NM(76), SITE(125758), t200195, uint32_t(2)); }); });
(void)({ const Value t200196 = P14_82594; ({ const Value t200197[] = {s2_82595, Value((-5.0)), Value(3.4), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), listed({Value(140.0), Value(147.0), Value(152.0)}), Value(0.4)})})}; invoke(t200196, NM(1754), SITE(125759), t200197, uint32_t(4)); }); });
(void)({ const Value t200198 = P14_82594; ({ const Value t200199[] = {s2_82595, Value(0.35), TX(1414), Value(0.8)}; invoke(t200198, NM(1753), SITE(125760), t200199, uint32_t(4)); }); });
(void)({ const Value t200200 = P14_82594; ({ const Value t200201[] = {({ const Value t200202[] = {Value(10.2), Value((-1.8)), Value(4.4), Value(2.8), Value(0.6)}; call(G.rr_3652, undefined, t200202, uint32_t(5)); }), TX(1414)}; invoke(t200200, NM(76), SITE(125761), t200201, uint32_t(2)); }); });
(void)({ const Value t200203 = P14_82594; ({ const Value t200204[] = {({ const Value t200205[] = {Value(10.2), Value((-1.8)), Value(4.4), Value(2.8), Value(0.6)}; call(G.rr_3652, undefined, t200205, uint32_t(5)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.8)}; invoke(t200203, NM(1753), SITE(125762), t200204, uint32_t(4)); }); });
(void)({ const Value t200206 = P14_82594; ({ const Value t200207[] = {TX(11526), listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t200206, NM(166), SITE(125763), t200207, uint32_t(2)); }); });
(void)({ const Value t200208 = P14_82594; ({ const Value t200209[] = {TX(11527), TX(1414)}; invoke(t200208, NM(166), SITE(125764), t200209, uint32_t(2)); }); });
Value r_82596 = TX(11528);
(void)({ const Value t200210 = P14_82594; ({ const Value t200211[] = {r_82596, Value(3.5), TX(1414), Value(1.0)}; invoke(t200210, NM(168), SITE(125765), t200211, uint32_t(4)); }); });
(void)({ const Value t200212 = P14_82594; ({ const Value t200213[] = {r_82596, Value(2.9), listed({Value(38.0), Value(40.0), Value(43.0)}), Value(1.0)}; invoke(t200212, NM(168), SITE(125766), t200213, uint32_t(4)); }); });
(void)({ const Value t200214 = P14_82594; ({ const Value t200215[] = {TX(11529), Value(0.7), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55)}; invoke(t200214, NM(168), SITE(125767), t200215, uint32_t(4)); }); });
(void)({ const Value t200216 = P14_82594; ({ const Value t200217[] = {({ const Value t200218[] = {Value(0.0), Value((-0.6)), Value(7.4)}; call(G.el_3653, undefined, t200218, uint32_t(3)); }), TX(1414)}; invoke(t200216, NM(166), SITE(125768), t200217, uint32_t(2)); }); });
(void)({ const Value t200219 = P14_82594; ({ const Value t200220[] = {({ const Value t200221[] = {Value(0.0), Value((-0.6)), Value(7.0)}; call(G.el_3653, undefined, t200221, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t200219, NM(166), SITE(125769), t200220, uint32_t(2)); }); });
(void)({ const Value t200222 = P14_82594; ({ const Value t200223[] = {({ const Value t200224[] = {Value(0.0), Value((-0.6)), Value(7.0)}; call(G.el_3653, undefined, t200224, uint32_t(3)); }), Value((-8.0)), Value(6.4), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.35)})})}; invoke(t200222, NM(201), SITE(125770), t200223, uint32_t(4)); }); });
(void)({ const Value t200225 = P14_82594; ({ const Value t200226[] = {({ const Value t200227[] = {Value(0.0), Value((-0.6)), Value(2.9)}; call(G.el_3653, undefined, t200227, uint32_t(3)); }), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t200225, NM(166), SITE(125771), t200226, uint32_t(2)); }); });
(void)({ const Value t200228 = P14_82594; ({ const Value t200229[] = {({ const Value t200230[] = {Value(0.0), Value((-0.6)), Value(2.9)}; call(G.el_3653, undefined, t200230, uint32_t(3)); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t200228, NM(168), SITE(125772), t200229, uint32_t(4)); }); });
return undefined;
}
// H6 120633
Value f14140(double k_82771) { 
return glue({TX(1625), Value(((-9.6) * k_82771)), TX(25), Value((65.4 + ((k_82771 - 1.0) * 4.0))), TX(2442), Value(((-3.0) * k_82771)), TX(25), Value((66.4 + ((k_82771 - 1.0) * 4.0))), TX(190), Value((3.0 * k_82771)), TX(25), Value((66.4 + ((k_82771 - 1.0) * 4.0))), TX(190), Value((9.6 * k_82771)), TX(25), Value((65.4 + ((k_82771 - 1.0) * 4.0))), TX(2442), Value((10.6 * k_82771)), TX(25), Value(64.6), TX(190), Value((9.8 * k_82771)), TX(11752), Value((8.4 * k_82771)), TX(11753), Value((6.0 * k_82771)), TX(11754), Value((3.0 * k_82771)), TX(25), Value((52.6 - ((k_82771 - 1.0) * 6.0))), TX(2474), Value((50.4 - ((k_82771 - 1.0) * 12.0))), TX(2442), Value(((-3.0) * k_82771)), TX(25), Value((52.6 - ((k_82771 - 1.0) * 6.0))), TX(190), Value(((-6.0) * k_82771)), TX(11754), Value(((-8.4) * k_82771)), TX(11753), Value(((-9.8) * k_82771)), TX(11752), Value(((-10.6) * k_82771)), TX(25), Value(64.6), TX(190), Value(((-9.6) * k_82771)), TX(25), Value((65.4 + ((k_82771 - 1.0) * 4.0))), TX(2427)});
}
// function 122325
Value w14194(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_83193 = c.fn->held_()[0];   
return ({ const Value t204308 = P14_83193; ({ const Value t204309[] = {({ const Value t204310[] = {TX(12348)}; call(G.shut_3569, undefined, t204310, uint32_t(1)); }), Value(83.0), Value(87.0), listed({listed({Value(0.0), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t204308, NM(1754), SITE(127327), t204309, uint32_t(4)); }); });
}
// screws 123162
Value w14222(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83376 = c[0]; Value l_83377 = c[1]; Value t205935 = c[2]; if (t205935.undef()) t205935 = listed({Value(120.0), Value(126.0), Value(130.0)}); Value c2_83378 = t205935; 
for (Walk t205936(l_83377); t205936.next();) { const Value t205937 = listOf(t205936.now()); Value x_83379 = element(t205937, 0.0); Value y_83380 = element(t205937, 1.0);
(void)({ const Value t205938 = P14_83376; ({ const Value t205939[] = {({ const Value t205940[] = {x_83379, y_83380, Value(0.45)}; call(G.ov2_3571, undefined, t205940, uint32_t(3)); }), c2_83378}; invoke(t205938, NM(166), SITE(127867), t205939, uint32_t(2)); }); });
}
return undefined;
}
// N5 123798
Value w14244(const Call& c) { (void)c;     Value v_83552 = c[0]; 
return Value(num(({ const Value t207044 = v_83552; ({ const Value t207045[] = {Value(2.0)}; invoke(t207044, NM(157), SITE(128271), t207045, uint32_t(1)); }); })));
}
// constructor 125396
Value w14463(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t209287 = ({ const Value t209286[] = {Value(6000.0)}; construct(G.Heap_3373, t209286, uint32_t(1)); }); set(self, NM(154), t209287, SITE(129544)); t209287; });
(void)({ const Value t209288 = Value(array()); set(self, NM(226), t209288, SITE(129545)); t209288; });
return self;
}
// THROW 126123
Value w14526(const Call& c) { (void)c;     Value attr_84988 = c[0]; Value body3_84989 = c[1]; Value cut3_84990 = c[2]; 
return listed({glue({TX(12894), attr_84988, TX(12900), body3_84989, TX(12901)}), glue({TX(12902), cut3_84990, TX(12903)})});
}
// clamp13 127576
Value w14657(const Call& c) { (void)c;     Value x_85815 = c[0]; Value t212899 = c[1]; if (t212899.undef()) t212899 = Value(0.0); Value a2_85816 = t212899; Value t212900 = c[2]; if (t212900.undef()) t212900 = Value(1.0); Value b_85817 = t212900; 
return (less(x_85815, a2_85816, 0) ? a2_85816 : (less(x_85815, b_85817, 1) ? b_85817 : x_85815));
}
// function 127583
Value w14661(const Call& c) { (void)c;   const Value c2_85822 = c.fn->held_()[0];  Value i_85824 = c[0]; 
return ({ const Value t212909[] = {({ const Value t212910 = c2_85822; ({ const Value t212911[] = {i_85824, add(i_85824, Value(2.0))}; invoke(t212910, NM(197), SITE(132738), t212911, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(132737)), undefined, t212909, uint32_t(2)); });
}
// H6 127833
Value f14697(double i_85975) { Globals& G = *now_; 
return ((i_85975 < 12.0) ? ({ const Value t213131[] = {Value(1.1), Value(3.2), Value((i_85975 / 12.0))}; call(G.mix10_3864, undefined, t213131, uint32_t(3)); }) : Value(3.2));
}
// function 128663
Value w14783(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_86455 = c.fn->held_()[0];  const Value t214167 = listOf(c[0]); Value b_86456 = element(t214167, 0.0); Value h4_86457 = element(t214167, 1.0); Value c2_86458 = element(t214167, 2.0); 
return ({ Arr* t214168 = array(2); spread(t214168, ({ const Value t214169 = self; ({ const Value t214170[] = {b_86456, h4_86457, o_86455}; invoke(t214169, NM(6), SITE(133858), t214170, uint32_t(3)); }); })); t214168->push(c2_86458); Value{t214168}; });
}
// door 129810
Value w14882(const Call& c) { (void)c;     Value D9_86843 = c[0]; 
Value I2_86844 = TX(13193);
(void)({ const Value t215733 = D9_86843; ({ const Value t215734[] = {I2_86844, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t215733, NM(166), SITE(134638), t215734, uint32_t(2)); }); });
{ double i_86845 = 0.0;
for (; (i_86845 < 8.0); (i_86845 = (i_86845 + 1.0))) {
(void)({ const Value t215736 = D9_86843; ({ const Value t215737[] = {listed({listed({Value(((-8.0) + (i_86845 * 7.0))), Value(14.0)}), listed({Value(((-14.0) + (i_86845 * 7.0))), Value(58.0)})}), Value(0.5), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.5)}; invoke(t215736, NM(168), SITE(134639), t215737, uint32_t(4)); }); });
} }
(void)({ const Value t215738 = D9_86843; ({ const Value t215739[] = {TX(13194), Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t215738, NM(168), SITE(134640), t215739, uint32_t(4)); }); });
(void)({ const Value t215740 = D9_86843; ({ const Value t215741[] = {TX(13195), TX(1414), Value(1.0), Value(1.0)}; invoke(t215740, NM(166), SITE(134641), t215741, uint32_t(4)); }); });
(void)({ const Value t215742 = D9_86843; ({ const Value t215743[] = {TX(13196), Value(0.8), TX(2466), Value(0.9), Value(2.0)}; invoke(t215742, NM(168), SITE(134642), t215743, uint32_t(5)); }); });
return undefined;
}
// door 130052
Value w14894(const Call& c) { Globals& G = *now_; (void)c;     Value D9_86886 = c[0]; 
(void)({ const Value t216035 = D9_86886; ({ const Value t216036[] = {TX(13239), TX(1436)}; invoke(t216035, NM(166), SITE(134781), t216036, uint32_t(2)); }); });
(void)({ const Value t216037 = D9_86886; ({ const Value t216038[] = {TX(13240), Value(0.5), TX(1414), Value(0.7)}; invoke(t216037, NM(168), SITE(134782), t216038, uint32_t(4)); }); });
Value I2_86887 = TX(13241);
(void)({ const Value t216039 = D9_86886; ({ const Value t216040[] = {I2_86887, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t216039, NM(166), SITE(134783), t216040, uint32_t(2)); }); });
(void)({ const Value t216041 = D9_86886; ({ const Value t216042[] = {I2_86887, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t216041, NM(313), SITE(134784), t216042, uint32_t(4)); }); });
for (Walk t216043(listed({listed({Value(14.0), Value(22.0)}), listed({Value(30.0), Value(17.0)}), listed({Value(48.0), Value(33.0)}), listed({Value(22.0), Value(33.0)})})); t216043.next();) { const Value t216044 = listOf(t216043.now()); Value b_86888 = element(t216044, 0.0); Value h4_86889 = element(t216044, 1.0);
{
(void)({ const Value t216045 = D9_86886; ({ const Value t216046[] = {({ const Value t216047 = D9_86886; ({ const Value t216048[] = {b_86888, h4_86889, Value(1.0)}; invoke(t216047, NM(40), SITE(134785), t216048, uint32_t(3)); }); }), TX(1414), Value(1.0), Value(1.0)}; invoke(t216045, NM(166), SITE(134786), t216046, uint32_t(4)); }); });
(void)({ const Value t216049 = D9_86886; ({ const Value t216050[] = {({ const Value t216051 = D9_86886; ({ const Value t216052[] = {b_86888, h4_86889, Value(1.0)}; invoke(t216051, NM(40), SITE(134787), t216052, uint32_t(3)); }); }), Value(0.3), TX(2448), Value(0.6), Value(1.0)}; invoke(t216049, NM(313), SITE(134788), t216050, uint32_t(5)); }); });
}
}
(void)({ const Value t216053[] = {D9_86886, Value(15.0), Value(26.0), Value(6.0), Value((-4.0)), listed({Value(120.0), Value(126.0), Value(130.0)})}; call(G.crank5_3928, undefined, t216053, uint32_t(6)); });
(void)({ const Value t216054 = D9_86886; ({ const Value t216055[] = {({ const Value t216056 = D9_86886; ({ const Value t216057[] = {Value(38.0), Value(5.0), Value(49.0), Value(7.4), Value(1.0)}; invoke(t216056, NM(212), SITE(134789), t216057, uint32_t(5)); }); }), TX(1414)}; invoke(t216054, NM(166), SITE(134790), t216055, uint32_t(2)); }); });
(void)({ const Value t216058 = D9_86886; ({ const Value t216059[] = {({ const Value t216060 = D9_86886; ({ const Value t216061[] = {Value(39.0), Value(5.6), Value(48.0), Value(6.8), Value(0.6)}; invoke(t216060, NM(212), SITE(134791), t216061, uint32_t(5)); }); }), TX(2466), Value(0.8), Value(1.0)}; invoke(t216058, NM(166), SITE(134792), t216059, uint32_t(4)); }); });
(void)({ const Value t216062 = D9_86886; ({ const Value t216063[] = {TX(13242), listed({Value(120.0), Value(127.0), Value(131.0)})}; invoke(t216062, NM(166), SITE(134793), t216063, uint32_t(2)); }); });
(void)({ const Value t216064 = D9_86886; ({ const Value t216065[] = {TX(13243), Value(0.8), listed({Value(196.0), Value(201.0), Value(204.0)}), Value(0.9)}; invoke(t216064, NM(168), SITE(134794), t216065, uint32_t(4)); }); });
(void)({ const Value t216066 = D9_86886; ({ const Value t216067[] = {TX(13244), Value(0.4), TX(1414), Value(0.6)}; invoke(t216066, NM(168), SITE(134795), t216067, uint32_t(4)); }); });
return undefined;
}
// function 130362
Value w14915(const Call& c) { (void)c;      
return undefined;
}
// function 130581
Value w14941(const Call& c) { (void)c;     Value c2_87073 = c[0]; 
return get(c2_87073, NM(518), SITE(135367));
}
// draw 130680
Value w14951(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_87120 = c[0]; Value box10_87121 = c[1]; Value q2_87122 = c[2]; 
if (({ Value t216832 = get(self, NM(91), SITE(135422)); !equal(t216832, get(q2_87122, NM(91), SITE(135423))); })) {
{
(void)({ const Value t216833 = get(q2_87122, NM(91), SITE(135424)); set(self, NM(91), t216833, SITE(135425)); t216833; });
(void)({ const Value t216834 = get(self, NM(840), SITE(135426)); ({ const Value t216835[] = {Value(0.0)}; invoke(t216834, NM(143), SITE(135427), t216835, uint32_t(1)); }); });
(void)({ const double t216838 = ({ const double t216837 = ({ const double t216836 = 0.0; set(self, NM(898), Value(t216836), SITE(135428)); t216836; }); set(self, NM(104), Value(t216837), SITE(135429)); t216837; }); set(self, NM(6), Value(t216838), SITE(135430)); t216838; });
}
}
(void)({ const Value t216839 = self; ({ const Value t216840[] = {q2_87122}; invoke(t216839, NM(376), SITE(135431), t216840, uint32_t(1)); }); });
Value D9_87123 = get(self, NM(840), SITE(135432)); Value k_87124 = get(q2_87122, NM(117), SITE(135433)); Value cx_87125 = ({ Value t216842 = get(box10_87121, NM(0), SITE(135434)); add(t216842, ({ const Value t216841 = get(q2_87122, NM(528), SITE(135435)); !t216841.none() ? t216841 : Value((num(get(box10_87121, NM(30), SITE(135436))) / 2.0)); })); }); Value cy_87126 = ({ Value t216843 = get(box10_87121, NM(33), SITE(135437)); add(t216843, get(q2_87122, NM(581), SITE(135438))); }); Value L2_87127 = get(q2_87122, NM(241), SITE(135439)); Value sky2_87128 = ({ const Value t216844[] = {get(L2_87127, NM(246), SITE(135440)), listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.25 * num(get(L2_87127, NM(231), SITE(135441)))))}; call(G.mix12_3958, undefined, t216844, uint32_t(3)); }); Value lamp8_87129 = listed({Value(92.0), Value(90.0), Value(84.0)}); Value hi_87130 = ({ const Value t216845 = sky2_87128; ({ const Value t216846[] = {Value(function(w14952, "", 2, {lamp8_87129, q2_87122}, 2))}; invoke(t216845, NM(41), SITE(135442), t216846, uint32_t(1)); }); }); Value low9_87131 = ({ const Value t216847 = L2_87127; ({ const Value t216848[] = {listed({Value(54.0), Value(60.0), Value(58.0)})}; invoke(t216847, NM(237), SITE(135443), t216848, uint32_t(1)); }); });
(void)({ const Value t216849 = x_87120; invoke(t216849, NM(54), SITE(135444), nullptr, uint32_t(0)); });
(void)({ const Value t216850 = x_87120; invoke(t216850, NM(141), SITE(135445), nullptr, uint32_t(0)); });
(void)({ const Value t216851 = x_87120; ({ const Value t216852[] = {get(box10_87121, NM(0), SITE(135446)), get(box10_87121, NM(33), SITE(135447)), get(box10_87121, NM(30), SITE(135448)), get(box10_87121, NM(167), SITE(135449))}; invoke(t216851, NM(235), SITE(135450), t216852, uint32_t(4)); }); });
(void)({ const Value t216853 = x_87120; invoke(t216853, NM(262), SITE(135451), nullptr, uint32_t(0)); });

(void)f14953(Value(function(w14954, "", 4, {x_87120}, 2)), x_87120, D9_87123, cx_87125, k_87124, cy_87126);
(void)({ const Value t216855 = ({ const Value t216854[] = {low9_87131, Value(0.26)}; call(G.css6_3959, undefined, t216854, uint32_t(2)); }); set(x_87120, NM(49), t216855, SITE(135452)); t216855; });
(void)({ const Value t216856 = x_87120; invoke(t216856, NM(143), SITE(135453), nullptr, uint32_t(0)); });
(void)f14953(Value(function(w14955, "", 4, {x_87120}, 2)), x_87120, D9_87123, cx_87125, k_87124, cy_87126);
(void)({ const Value t216858 = ({ const Value t216857[] = {hi_87130, Value(0.56)}; call(G.css6_3959, undefined, t216857, uint32_t(2)); }); set(x_87120, NM(49), t216858, SITE(135454)); t216858; });
(void)({ const Value t216859 = x_87120; invoke(t216859, NM(143), SITE(135455), nullptr, uint32_t(0)); });
(void)f14953(Value(function(w14956, "", 4, {x_87120}, 2)), x_87120, D9_87123, cx_87125, k_87124, cy_87126);
(void)({ const Value t216863 = ({ const Value t216860[] = {({ const Value t216861 = low9_87131; ({ const Value t216862[] = {Value(function(w14957, "", 1, {}, 2))}; invoke(t216861, NM(41), SITE(135456), t216862, uint32_t(1)); }); }), Value(0.42)}; call(G.css6_3959, undefined, t216860, uint32_t(2)); }); set(x_87120, NM(140), t216863, SITE(135457)); t216863; });
(void)({ const double t216864 = 0.7; set(x_87120, NM(144), Value(t216864), SITE(135458)); t216864; });
(void)({ const Value t216865 = x_87120; invoke(t216865, NM(145), SITE(135459), nullptr, uint32_t(0)); });
if (truthy(({ const Value t216866 = get(self, NM(898), SITE(135460)); truthy(t216866) ? t216866 : Value(less(get(self, NM(468), SITE(135461)), Value(0.02), 1)); }))) {
for (Walk t216867(({ const Value t216869 = self; ({ const Value t216870[] = {get(q2_87122, NM(91), SITE(135462))}; invoke(t216869, NM(1086), SITE(135463), t216870, uint32_t(1)); }); })); t216867.next();) { const Value t216868 = listOf(t216867.now()); Value fx2_87151 = element(t216868, 0.0); Value fy2_87152 = element(t216868, 1.0); Value r0_87153 = element(t216868, 2.0); Value r12_87154 = element(t216868, 3.0); Value dir_87155 = element(t216868, 4.0); Value u0_87156 = element(t216868, 5.0); Value u1_87157 = element(t216868, 6.0);
{
double w_87158 = ({ Value t216872 = add(u0_87156, Value(({ double t216871 = (num(u1_87157) - num(u0_87156)); (t216871 * num(get(self, NM(6), SITE(135464)))); }))); (num(t216872) * G.RAD9_3957); });
(void)({ const Value t216873 = TX(72); set(x_87120, NM(139), t216873, SITE(135465)); t216873; });
(void)({ const Value t216874 = TX(13281); set(x_87120, NM(140), t216874, SITE(135466)); t216874; });
(void)({ const double t216875 = Jmax(1.2, (0.95 * num(k_87124))); set(x_87120, NM(144), Value(t216875), SITE(135467)); t216875; });
(void)({ const Value t216876 = x_87120; invoke(t216876, NM(141), SITE(135468), nullptr, uint32_t(0)); });
(void)({ const Value t216877 = x_87120; ({ const Value t216878[] = {f14958(r0_87153, cx_87125, fx2_87151, w_87158, dir_87155, k_87124), Value(f14959(r0_87153, cy_87126, fy2_87152, w_87158, k_87124))}; invoke(t216877, NM(148), SITE(135469), t216878, uint32_t(2)); }); });
(void)({ const Value t216879 = x_87120; ({ const Value t216880[] = {f14958(r12_87154, cx_87125, fx2_87151, w_87158, dir_87155, k_87124), Value(f14959(r12_87154, cy_87126, fy2_87152, w_87158, k_87124))}; invoke(t216879, NM(147), SITE(135470), t216880, uint32_t(2)); }); });
(void)({ const Value t216881 = x_87120; invoke(t216881, NM(145), SITE(135471), nullptr, uint32_t(0)); });
(void)({ const double t216882 = Jmax(1.6, (1.5 * num(k_87124))); set(x_87120, NM(144), Value(t216882), SITE(135472)); t216882; });
(void)({ const Value t216883 = x_87120; invoke(t216883, NM(141), SITE(135473), nullptr, uint32_t(0)); });
(void)({ const Value t216884 = x_87120; ({ const Value t216885[] = {f14958(Value(0.0), cx_87125, fx2_87151, w_87158, dir_87155, k_87124), Value(f14959(Value(0.0), cy_87126, fy2_87152, w_87158, k_87124))}; invoke(t216884, NM(148), SITE(135474), t216885, uint32_t(2)); }); });
(void)({ const Value t216886 = x_87120; ({ const Value t216887[] = {f14958(Value((num(add(r0_87153, r12_87154)) / 2.0)), cx_87125, fx2_87151, w_87158, dir_87155, k_87124), Value(f14959(Value((num(add(r0_87153, r12_87154)) / 2.0)), cy_87126, fy2_87152, w_87158, k_87124))}; invoke(t216886, NM(147), SITE(135475), t216887, uint32_t(2)); }); });
(void)({ const Value t216888 = x_87120; invoke(t216888, NM(145), SITE(135476), nullptr, uint32_t(0)); });
(void)({ const Value t216890 = ({ const Value t216889[] = {hi_87130, Value(0.16)}; call(G.css6_3959, undefined, t216889, uint32_t(2)); }); set(x_87120, NM(140), t216890, SITE(135477)); t216890; });
(void)({ const double t216891 = 0.7; set(x_87120, NM(144), Value(t216891), SITE(135478)); t216891; });
(void)({ const Value t216892 = x_87120; invoke(t216892, NM(141), SITE(135479), nullptr, uint32_t(0)); });
(void)({ const Value t216893 = x_87120; ({ const Value t216894[] = {f14958(Value(2.0), cx_87125, fx2_87151, w_87158, dir_87155, k_87124), Value(({ double t216895 = f14959(Value(2.0), cy_87126, fy2_87152, w_87158, k_87124); (t216895 - (0.45 * num(k_87124))); }))}; invoke(t216893, NM(148), SITE(135480), t216894, uint32_t(2)); }); });
(void)({ const Value t216896 = x_87120; ({ const Value t216897[] = {f14958(Value((num(add(r0_87153, r12_87154)) / 2.0)), cx_87125, fx2_87151, w_87158, dir_87155, k_87124), Value(({ double t216898 = f14959(Value((num(add(r0_87153, r12_87154)) / 2.0)), cy_87126, fy2_87152, w_87158, k_87124); (t216898 - (0.45 * num(k_87124))); }))}; invoke(t216896, NM(147), SITE(135481), t216897, uint32_t(2)); }); });
(void)({ const Value t216899 = x_87120; invoke(t216899, NM(145), SITE(135482), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t216900 = x_87120; invoke(t216900, NM(61), SITE(135483), nullptr, uint32_t(0)); });
return undefined;
}
// function 133362
Value w15135(const Call& c) { (void)c;   const Value x_88173 = c.fn->held_()[0]; const Value P14_88181 = c.fn->held_()[1]; const Value k_88176 = c.fn->held_()[2]; const Value hx7_88186 = c.fn->held_()[3]; const double C1_88184 = num(c.fn->held_()[4]); const double S110_88185 = num(c.fn->held_()[5]); const double hy2_88187 = num(c.fn->held_()[6]);  Value p_88202 = c[0]; 
return ({ const Value t220027 = x_88173; ({ Arr* t220028 = array(1); spread(t220028, f15132(p_88202, 0.012, P14_88181, k_88176, hx7_88186, C1_88184, S110_88185, hy2_88187)); const Value t220028r = invoke(t220027, NM(147), SITE(137987), t220028->a, uint32_t(t220028->n)); keep(t220028); t220028r; }); });
}
// right 134581
Value w15231(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(equal(({ Value t221699; t221699 = ({ const Value t221702 = ({ const Value t221701 = ({ Value t221700 = G.ENDS_3746; element(t221700, get(self, NM(910), SITE(139474))); }); if (t221701.none()) goto L221698; get(t221701, NM(3204), SITE(139475)); }); if (t221702.none()) goto L221698; get(t221702, NM(91), SITE(139476)); }); L221698: t221699; }), TX(32)));
}
// skip 134712
Value w15246(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t221971 = get(self, NM(2141), SITE(139786)); invoke(t221971, NM(1617), SITE(139787), nullptr, uint32_t(0)); });
return undefined;
}
// row4 135150
Value w15288(const Call& c) { (void)c;     Value cars6_89160 = c[0]; Value by2_89161 = c[1]; 
return ({ const Value t222687 = f4466(cars6_89160, by2_89161); ({ const Value t222688[] = {Value(function(w15289, "", 1, {}, 2))}; invoke(t222687, NM(452), SITE(140543), t222688, uint32_t(1)); }); });
}
// function 136448
Value w15426(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value S37_89513 = c.fn->held_()[0];  Value e_89525 = c[0]; 
return Value((((({ Value t224228 = get(e_89525, NM(1022), SITE(142036)); less(t224228, Value((0.36 + (0.7 * num(get(self, NM(1022), SITE(142037)))))), 2); }) && less(get(e_89525, NM(160), SITE(142038)), Value(0.0), 1)) && ({ Value t224229 = get(e_89525, NM(160), SITE(142039)); less(t224229, add(S37_89513, Value(1.0)), 2); })) && ({ double t224233 = ({ Value t224232 = get(self, NM(311), SITE(142040)); (num(t224232) - num(({ const Value t224231 = ({ Value t224230 = get(self, NM(2704), SITE(142041)); element(t224230, get(e_89525, NM(1), SITE(142042))); }); !t224231.none() ? t224231 : Value((-99.0)); }))); }); (t224233 > (G.AGAIN_4137 / 2.0)); })));
}
// function 136910
Value w15537(const Call& c) { (void)c;     Value e_89767 = c[0]; 
return Value((({ double t225300 = ({ Value t225297 = ({ Value t225294 = ({ const Value t225290 = e_89767; ({ const Value t225291[] = {TX(40)}; invoke(t225290, NM(6), SITE(142930), t225291, uint32_t(1)); }); }); add(t225294, Value((0.4 * num(({ const Value t225292 = e_89767; ({ const Value t225293[] = {Value(600.0)}; invoke(t225292, NM(183), SITE(142931), t225293, uint32_t(1)); }); }))))); }); (num(t225297) * num(({ const Value t225295 = e_89767; ({ const Value t225296[] = {Value((-1.0)), Value(4.0)}; invoke(t225295, NM(357), SITE(142932), t225296, uint32_t(2)); }); }))); }); (t225300 * num(add(Value(0.35), ({ const Value t225298 = e_89767; ({ const Value t225299[] = {Value(45.0), Value(215.0)}; invoke(t225298, NM(374), SITE(142933), t225299, uint32_t(2)); }); })))); }) * 0.8));
}
// function 137031
Value w15649(const Call& c) { Globals& G = *now_; (void)c;     Value e_89879 = c[0]; 
return Value((({ double t226126 = ({ Value t226124 = ({ Value t226120 = ({ const Value t226114[] = {e_89879, TX(1890), TX(40), TX(7947), TX(13560)}; call(G.at11_4146, undefined, t226114, uint32_t(5)); }); add(t226120, ({ const Value t226119 = ({ const Value t226115 = e_89879; ({ const Value t226116[] = {TX(7107), Value(700.0)}; invoke(t226115, NM(2087), SITE(143303), t226116, uint32_t(2)); }); }); truthy(t226119) ? t226119 : ({ const Value t226117 = e_89879; ({ const Value t226118[] = {TX(1004), Value(700.0)}; invoke(t226117, NM(2087), SITE(143304), t226118, uint32_t(2)); }); }); })); }); (num(t226124) * num(({ Value t226123 = ({ const Value t226121[] = {e_89879, Value(4.8), Value(8.2)}; call(G.hours_4147, undefined, t226121, uint32_t(3)); }); add(t226123, ({ const Value t226122[] = {e_89879, Value(19.0), Value(22.0)}; call(G.hours_4147, undefined, t226122, uint32_t(3)); })); }))); }); (t226126 * num(({ const Value t226125[] = {get(e_89879, NM(84), SITE(143305)), Value(10.0), Value(15.0)}; call(G.up3_4144, undefined, t226125, uint32_t(3)); }))); }) * 0.6));
}
// function 137033
Value w15651(const Call& c) { Globals& G = *now_; (void)c;     Value e_89881 = c[0]; 
return Value((num(({ const Value t226131[] = {e_89881, TX(154), TX(13607), TX(2069)}; call(G.at11_4146, undefined, t226131, uint32_t(4)); })) * 0.7));
}
// function 137094
Value w15701(const Call& c) { (void)c;     Value e_89934 = c[0]; 
return Value(1.0);
}
// function 137182
Value w15740(const Call& c) { (void)c;     Value e_89978 = c[0]; 
return Value(({ double t226575 = ({ double t226572 = ({ bool t226569 = less(get(e_89978, NM(167), SITE(143526)), Value(1750.0), 1); (double(t226569) * num(({ const Value t226567 = e_89978; ({ const Value t226568[] = {TX(13553)}; invoke(t226567, NM(6), SITE(143527), t226568, uint32_t(1)); }); }))); }); (t226572 * num(({ const Value t226570 = e_89978; ({ const Value t226571[] = {Value(0.0), Value(5.0)}; invoke(t226570, NM(357), SITE(143528), t226571, uint32_t(2)); }); }))); }); (t226575 * num(({ const Value t226573 = e_89978; ({ const Value t226574[] = {Value(105.0), Value(205.0)}; invoke(t226573, NM(374), SITE(143529), t226574, uint32_t(2)); }); }))); }));
}
// function 137257
Value w15809(const Call& c) { (void)c;     Value e_90047 = c[0]; 
return Value((({ double t227034 = ({ Value t227031 = ({ const Value t227028 = e_90047; ({ const Value t227029[] = {TX(1835), TX(47)}; invoke(t227028, NM(6), SITE(143787), t227029, uint32_t(2)); }); }); (num(t227031) * num(({ Value t227030 = get(e_90047, NM(300), SITE(143788)); add(t227030, Value((0.4 * num(get(e_90047, NM(3473), SITE(143789)))))); }))); }); (t227034 * num(add(Value(0.6), ({ const Value t227032 = e_90047; ({ const Value t227033[] = {Value(330.0), Value(130.0), Value(25.0)}; invoke(t227032, NM(374), SITE(143790), t227033, uint32_t(3)); }); })))); }) * 1.2));
}
// function 137539
Value w15890(const Call& c) { (void)c;   const Value g_90211 = c.fn->held_()[0];  Value r4_90212 = c[0]; 
return Value(equal(get(r4_90212, NM(889), SITE(144430)), g_90211));
}
// scare 137651
Value w15904(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_90263 = c[0]; Value b_90264 = c[1]; Value t228080 = c[2]; if (t228080.undef()) t228080 = Value(1.0); Value k_90265 = t228080; 
(void)({ const Value t228082 = ({ Value t228081 = get(self, NM(104), SITE(144628)); add(t228081, Value((num(a2_90263) * num(k_90265)))); }); set(self, NM(2646), t228082, SITE(144629)); t228082; });
for (Walk t228083(get(self, NM(768), SITE(144630))); t228083.next();) { Value r_90266 = t228083.now();
{
double s2_90267 = (num(({ const Value t228084 = get(element(get(r_90266, NM(2101), SITE(144631)), 7.0), NM(3497), SITE(144632)); truthy(t228084) ? t228084 : Value(0.0); })) * num(k_90265));
if (!truthy(s2_90267)) {
continue;
}
double d_90268 = ({ double t228086 = ({ Value t228085 = get(r_90266, NM(0), SITE(144633)); (num(t228085) - num(get(self, NM(1716), SITE(144634)))); }); Jhypot(t228086, num(get(r_90266, NM(88), SITE(144635)))); }); Value near13_90269 = ({ const Value t228087[] = {Value((1.25 - (d_90268 / 520.0)))}; call(G.lim4_4165, undefined, t228087, uint32_t(1)); });
if (less(near13_90269, Value(0.0), 2)) {
continue;
}
if (truthy(({ const Value t228089 = get(r_90266, NM(1340), SITE(144636)); !truthy(t228089) ? t228089 : Value(({ Value t228088 = get(get(r_90266, NM(1340), SITE(144637)), NM(484), SITE(144638)); less(t228088, get(self, NM(104), SITE(144639)), 1); })); }))) {
(void)({ const Value t228090 = get(self, NM(94), SITE(144640)); ({ const Value t228091[] = {get(r_90266, NM(1340), SITE(144641)), Value((0.25 + (0.5 * num(({ const Value t228092 = self; invoke(t228092, NM(1250), SITE(144642), nullptr, uint32_t(0)); })))))}; invoke(t228090, NM(924), SITE(144643), t228091, uint32_t(2)); }); });
}
(void)({ const double t228093 = 0.0; set(r_90266, NM(97), Value(t228093), SITE(144644)); t228093; });
(void)({ const double t228099 = ({ Value t228098 = get(r_90266, NM(474), SITE(144645)); Jmax(num(t228098), num(add(({ Value t228097 = get(self, NM(104), SITE(144646)); add(t228097, Value(({ double t228096 = (num(near13_90269) * s2_90267); (t228096 * num(add(a2_90263, Value(({ double t228095 = (num(b_90264) - num(a2_90263)); (t228095 * num(({ const Value t228094 = self; invoke(t228094, NM(1250), SITE(144647), nullptr, uint32_t(0)); }))); }))))); }))); }), Value(3.0)))); }); set(r_90266, NM(474), Value(t228099), SITE(144648)); t228099; });
}
}
return undefined;
}
// function 138116
Value w15958(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value name_90484 = c.fn->held_()[0];  Value k_90486 = c[0]; 
return ({ const Value t228873 = ({ const bool t228865 = equal(k_90486, name_90484); t228865 ? Value(t228865) : ({ const Value t228864 = ({ const Value t228858 = k_90486; ({ const Value t228859[] = {name_90484}; invoke(t228858, NM(331), SITE(145364), t228859, uint32_t(1)); }); }); !truthy(t228864) ? t228864 : ({ const Value t228860 = regex(TX(13652), ""); ({ const Value t228861[] = {({ const Value t228862 = k_90486; ({ const Value t228863[] = {lengthOf(name_90484, SITE(145365))}; invoke(t228862, NM(197), SITE(145366), t228863, uint32_t(1)); }); })}; invoke(t228860, NM(196), SITE(145367), t228861, uint32_t(1)); }); }); }); }); !truthy(t228873) ? t228873 : ({ const Value t228872 = ({ const Value t228867 = ({ const Value t228866 = get(element(get(self, NM(3385), SITE(145368)), k_90486), NM(880), SITE(145369)); truthy(t228866) ? t228866 : listed({get(self, NM(63), SITE(145370))}); }); ({ const Value t228868[] = {get(self, NM(63), SITE(145371))}; invoke(t228867, NM(249), SITE(145372), t228868, uint32_t(1)); }); }); truthy(t228872) ? t228872 : ({ const bool t228871 = equal(get(self, NM(63), SITE(145373)), TX(1559)); !t228871 ? Value(t228871) : ({ const Value t228869 = G.UNDER_GLASS_4190; ({ const Value t228870[] = {name_90484}; invoke(t228869, NM(10), SITE(145374), t228870, uint32_t(1)); }); }); }); }); });
}
// live 138550
Value w16012(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t229525 = ({ const Value t229524 = self; invoke(t229524, NM(3438), SITE(145999), nullptr, uint32_t(0)); }); !truthy(t229525) ? t229525 : Value((equal(get(get(get(self, NM(167), SITE(146000)), NM(3433), SITE(146001)), NM(499), SITE(146002)), TX(13545)) || !!truthy(get(get(self, NM(167), SITE(146003)), NM(3536), SITE(146004))))); });
}
// filter 138965
Value f16044(Value type_90863, double f3_90864, Value c2_90832) { 
Value q2_90865 = ({ const Value t230181 = c2_90832; invoke(t230181, NM(3453), SITE(146632), nullptr, uint32_t(0)); });
(void)({ const Value t230182 = type_90863; set(q2_90865, NM(68), t230182, SITE(146633)); t230182; });
(void)({ const double t230183 = f3_90864; set(get(q2_90865, NM(3454), SITE(146634)), NM(475), Value(t230183), SITE(146635)); t230183; });
(void)({ const double t230184 = (-6.0); set(get(q2_90865, NM(1135), SITE(146636)), NM(475), Value(t230184), SITE(146637)); t230184; });
return q2_90865;
}
// function 139350
Value w16085(const Call& c) { (void)c;   const Value file2_91001 = c.fn->held_()[0];  Value r_91007 = c[0]; 
if (!truthy(get(r_91007, NM(1196), SITE(147105)))) {
throw Thrown{({ Value t230655 = add(file2_91001, TX(190)); add(t230655, get(r_91007, NM(2386), SITE(147106))); })};
}
return ({ const Value t230656 = r_91007; invoke(t230656, NM(3439), SITE(147107), nullptr, uint32_t(0)); });
}
// at12 140776
Value w16212(const Call& c) { (void)c;     Value g_91642 = c[0]; Value d_91643 = c[1]; 
Value k_91644 = ({ const Value t232530 = g_91642; ({ const Value t232531[] = {Value(function(w16213, "", 1, {d_91643}, 2))}; invoke(t232530, NM(480), SITE(148666), t232531, uint32_t(1)); }); });
return (less(k_91644, Value(1.0), 0) ? null : Value((num(k_91644) - ({ double t232533 = (num(element(g_91642, k_91644)) - num(d_91643)); (t232533 / Jmax(0.000001, ({ Value t232532 = element(g_91642, k_91644); (num(t232532) - num(element(g_91642, (num(k_91644) - 1.0)))); }))); }))));
}
// constructor 140805
Value w16219(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value tour2_91652 = c[0]; 
(void)({ const Value t232544 = tour2_91652; set(self, NM(3332), t232544, SITE(148673)); t232544; });
(void)({ const double t232545 = 0.0; set(self, NM(105), Value(t232545), SITE(148674)); t232545; });
(void)({ const Value t232546 = null; set(self, NM(102), t232546, SITE(148675)); t232546; });
(void)({ const Value t232547 = construct(G.Lamp_1516, nullptr, uint32_t(0)); set(self, NM(225), t232547, SITE(148676)); t232547; });
(void)({ const double t232548 = 0.0; set(self, NM(97), Value(t232548), SITE(148677)); t232548; });
(void)({ const Value t232549 = null; set(self, NM(296), t232549, SITE(148678)); t232549; });
(void)({ const bool t232550 = true; set(self, NM(1142), Value(t232550), SITE(148679)); t232550; });
(void)({ const double t232551 = 1.0; set(self, NM(2650), Value(t232551), SITE(148680)); t232551; });
return self;
}
// lie 140882
Value w16227(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_91674 = c[0]; Value pos_91675 = c[1]; 
if (truthy(get(self, NM(3582), SITE(148819)))) {
(void)({ const Value t232699 = get(self, NM(3582), SITE(148820)); set(w_91674, NM(1702), t232699, SITE(148821)); t232699; });
} else {
(void)eraseName(w_91674, NM(1702));
}
Value id_91676 = ({ const Value t232700 = get(self, NM(3582), SITE(148822)); truthy(t232700) ? t232700 : TX(26); });
return Value((Jround((num(({ Value t232702 = f3718(w_91674, pos_91675, ({ const Value t232701[] = {w_91674}; call(G.siteOf_3140, undefined, t232701, uint32_t(1)); })); add(t232702, Value((equal(id_91676, TX(3112)) ? 300.0 : (equal(id_91676, TX(3111)) ? 600.0 : 0.0)))); })) / 100.0)) * 100.0));
}
// step 141676
Value w16320(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t233865 = c[0]; needObject(t233865); Value v_92212 = get(t233865, NM(150), SITE(149944)); Value dt_92213 = get(t233865, NM(2309), SITE(149945)); Value red_92214 = get(t233865, NM(1079), SITE(149946)); Value t233866 = get(t233865, NM(1785), SITE(149947)); if (t233866.undef()) t233866 = Value(0.0); Value gas_92215 = t233866; Value t233867 = get(t233865, NM(173), SITE(149948)); if (t233867.undef()) t233867 = Value(0.0); Value foot7_92216 = t233867; Value t233868 = get(t233865, NM(2278), SITE(149949)); if (t233868.undef()) t233868 = Value(0.0); Value cruise_92217 = t233868; Value t233869 = get(t233865, NM(212), SITE(149950)); if (t233869.undef()) t233869 = Value(0.0); Value box10_92218 = t233869; Value t233870 = get(t233865, NM(57), SITE(149951)); if (t233870.undef()) t233870 = Value(1.0); Value gear_92219 = t233870; Value t233871 = get(t233865, NM(28), SITE(149952)); if (t233871.undef()) t233871 = Value(2000.0); Value rpm_92220 = t233871; Value t233872 = get(t233865, NM(1782), SITE(149953)); if (t233872.undef()) t233872 = Value(800.0); Value idle5_92221 = t233872; Value t233873 = get(t233865, NM(1783), SITE(149954)); if (t233873.undef()) t233873 = Value(6000.0); Value redline_92222 = t233873; Value t233874 = get(t233865, NM(2283), SITE(149955)); if (t233874.undef()) t233874 = Value(0.0); Value shifting_92223 = t233874; 
if (!less(dt_92213, Value(0.0), 1)) {
return (truthy(get(self, NM(81), SITE(149957))) ? get(self, NM(904), SITE(149956)) : null);
}
(void)({ const Value t233875 = self; const Value t233877 = get(t233875, NM(835), SITE(149958)); const Value t233878 = add(t233877, dt_92213); set(t233875, NM(835), t233878, SITE(149959)); t233878; });
(void)({ const Value t233879 = self; const Value t233881 = get(t233879, NM(104), SITE(149960)); const Value t233882 = add(t233881, dt_92213); set(t233879, NM(104), t233882, SITE(149961)); t233882; });
if (equal(get(self, NM(1181), SITE(149962)), null)) {
(void)({ const Value t233883 = v_92212; set(self, NM(1181), t233883, SITE(149963)); t233883; });
}
if (less(get(self, NM(835), SITE(149964)), Value(0.2), 1)) {
{
(void)({ const Value t233884 = self; const Value t233886 = get(t233884, NM(2414), SITE(149965)); const Value t233887 = add(t233886, Value((({ Value t233890 = ({ const Value t233888[] = {Value(({ double t233889 = (num(get(self, NM(1181), SITE(149966))) - num(v_92212)); (t233889 / num(get(self, NM(835), SITE(149967)))); })), Value((-9.0)), Value(12.0)}; call(G.clamp24_4271, undefined, t233888, uint32_t(3)); }); (num(t233890) - num(get(self, NM(2414), SITE(149968)))); }) * 0.6))); set(t233884, NM(2414), t233887, SITE(149969)); t233887; });
(void)({ const Value t233891 = v_92212; set(self, NM(1181), t233891, SITE(149970)); t233891; });
(void)({ const double t233892 = 0.0; set(self, NM(835), Value(t233892), SITE(149971)); t233892; });
}
}
if (((((!truthy(red_92214) || less(gas_92215, Value(0.05), 1)) || less(cruise_92217, Value(0.0), 1)) || less(v_92212, Value((-0.2)), 0)) || (less(foot7_92216, Value(0.05), 1) && !truthy(get(self, NM(81), SITE(149972)))))) {
{
(void)({ const bool t233893 = false; set(self, NM(81), Value(t233893), SITE(149973)); t233893; });
(void)({ const double t233894 = 0.0; set(self, NM(76), Value(t233894), SITE(149974)); t233894; });
return null;
}
}
double dv2_92224 = Jmax(0.0, (num(v_92212) - num(get(red_92214, NM(150), SITE(149975))))); double need3_92225 = ((dv2_92224 * dv2_92224) / (2.0 * Jmax(0.4, num(get(red_92214, NM(766), SITE(149976))))));
if (!truthy(get(self, NM(81), SITE(149977)))) {
{
if (((((need3_92225 < 1.0) || (need3_92225 > 5.0)) || less(get(red_92214, NM(766), SITE(149978)), Value(1.0), 0)) || less(v_92212, Value(1.0), 0))) {
return null;
}
(void)({ const bool t233895 = true; set(self, NM(81), Value(t233895), SITE(149979)); t233895; });
(void)({ const double t233896 = 0.0; set(self, NM(76), Value(t233896), SITE(149980)); t233896; });
}
}
if (less(v_92212, Value(0.15), 0)) {
(void)({ const double t233897 = 0.35; set(self, NM(76), Value(t233897), SITE(149981)); t233897; });
} else {
{
double want_92227 = Jmin(4.5, ((less(get(red_92214, NM(766), SITE(149982)), Value(1.5), 0) && less(v_92212, Value(2.0), 0)) ? 1.6 : need3_92225));
(void)({ const Value t233901 = ({ const Value t233898[] = {({ Value t233900 = get(self, NM(76), SITE(149983)); add(t233900, Value((num(({ const Value t233899[] = {Value(((want_92227 - num(get(self, NM(2414), SITE(149984)))) * 0.22)), Value((-1.2)), Value(0.7)}; call(G.clamp24_4271, undefined, t233899, uint32_t(3)); })) * num(dt_92213)))); }), Value(0.0), Value(0.7)}; call(G.clamp24_4271, undefined, t233898, uint32_t(3)); }); set(self, NM(76), t233901, SITE(149985)); t233901; });
}
}
Value act5_92226 = Value(array());
if (truthy(({ const Value t233906 = ({ const Value t233904 = ({ const Value t233903 = ({ const Value t233902 = box10_92218; !truthy(t233902) ? t233902 : Value(less(gear_92219, Value(1.0), 1)); }); !truthy(t233903) ? t233903 : Value(!truthy(shifting_92223)); }); !truthy(t233904) ? t233904 : Value(less(get(self, NM(104), SITE(149986)), Value(0.45), 1)); }); !truthy(t233906) ? t233906 : Value(less(rpm_92220, Value(({ double t233905 = (num(idle5_92221) * 1.7); Jmax(t233905, (num(redline_92222) * 0.24)); })), 0)); }))) {
{
(void)({ const double t233907 = 0.0; set(self, NM(104), Value(t233907), SITE(149987)); t233907; });
(void)({ const Value t233908 = act5_92226; ({ const Value t233909[] = {TX(2568)}; invoke(t233908, NM(5), SITE(149988), t233909, uint32_t(1)); }); });
}
}
return ({ const Value t233910 = made(SHAPE(2259), {get(self, NM(76), SITE(149989)), Value(0.0), Value(true), act5_92226}); set(self, NM(904), t233910, SITE(149990)); t233910; });
}
// see 142026
Value w16350(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_92310 = c[0]; 
if (truthy(on13_92310)) {
(void)({ const Value t234256 = TX(26); set(self, NM(3333), t234256, SITE(150407)); t234256; });
}
(void)({ const Value t234257 = self; ({ const Value t234258[] = {TX(3364), Value((truthy(on13_92310) ? 1.0 : 0.0))}; invoke(t234257, NM(427), SITE(150408), t234258, uint32_t(2)); }); });
if (!truthy(on13_92310)) {
(void)({ Value t234260; t234260 = ({ const Value t234261 = get(self, NM(1453), SITE(150409)); if (t234261.none()) goto L234259; ({ const Value t234262[] = {Value(0.0)}; invoke(t234261, NM(438), SITE(150410), t234262, uint32_t(1)); }); }); L234259: t234260; });
}
return undefined;
}
// function 142439
Value w16397(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_92538 = c[0]; Value v_92539 = c[1]; 
return ({ const Value t235094 = get(self, NM(3339), SITE(151540)); ({ const Value t235095[] = {TX(2576), made(SHAPE(993), {k_92538, v_92539})}; invoke(t235094, NM(2207), SITE(151541), t235095, uint32_t(2)); }); });
}
// get 142884
Value w16445(const Call& c) { (void)c;      
return ({ const Value t235502 = ({ Value t235499; t235499 = ({ const Value t235500 = global(NM(2318), SITE(151835)); const Value t235501 = get(t235500, NM(3639), SITE(151836)); if (t235501.none()) goto L235498; call(t235501, t235500, nullptr, uint32_t(0)); }); L235498: t235499; }); truthy(t235502) ? t235502 : Value(array()); });
}
// partsOf2 143344
Value w16489(const Call& c) { Globals& G = *now_; (void)c;     Value k_92808 = c[0]; 
return ({ const Value t235918 = get(element(G.KITS_163, k_92808), NM(602), SITE(152203)); ({ const Value t235919[] = {Value(function(w16490, "", 2, {}, 2)), Value(0.0)}; invoke(t235918, NM(478), SITE(152204), t235919, uint32_t(2)); }); });
}
// asked4 144322
Value w16612(const Call& c) { (void)c;     Value s2_93043 = c[0]; 
return Value((1.0 + Jmin(0.1, (0.025 * num(({ const Value t236328 = get(s2_93043, NM(1979), SITE(152470)); truthy(t236328) ? t236328 : Value(0.0); }))))));
}
// function 144680
Value w16696(const Call& c) { (void)c;     Value x_93117 = c[0]; 
return Value(!truthy(get(x_93117, NM(1800), SITE(152592))));
}
// function 145688
Value w16827(const Call& c) { Globals& G = *now_; (void)c;     Value i_93444 = c[0]; 
return element(G.T3_4349, i_93444);
}
// function 146641
Value w16865(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_93525 = c.fn->held_()[0]; const Value s2_93526 = c.fn->held_()[1];  Value v_93528 = c[0]; 
return ({ const Value t237863[] = {(truthy(get(q2_93525, NM(890), SITE(153738))) ? v_93528 : ({ const Value t237864[] = {s2_93526, v_93528}; call(G.pays_4544, undefined, t237864, uint32_t(2)); }))}; call(G.money_4333, undefined, t237863, uint32_t(1)); });
}
// PARK 148404
Value w17197(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.PARK2_4645);
}
// function 149204
Value w17297(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94488 = c[0]; 
return ({ const Value t240937[] = {p2_94488, made(SHAPE(568), {TX(3818)})}; call(G.mug_1371, undefined, t240937, uint32_t(2)); });
}
// function 150047
Value w17446(const Call& c) { (void)c;   const Value s2_94753 = c.fn->held_()[0]; const Value p_94752 = c.fn->held_()[1]; const double j_94756 = num(c.fn->held_()[2]);  const Value t241603 = listOf(c[0]); Value q2_94757 = element(t241603, 0.0); Value a2_94758 = element(t241603, 1.0); Value n3_94759 = c[1]; 
return ((equal(n3_94759, Value(2.0)) && less(get(s2_94753, NM(2136), SITE(157377)), Value(0.3), 1)) ? Value(0.0) : ({ const Value t241604 = p_94752; ({ const Value t241605[] = {({ Value t241607 = add(a2_94758, Value((truthy(get(s2_94753, NM(93), SITE(157372))) ? Jmin(0.14, ({ double t241606 = (num(get(s2_94753, NM(93), SITE(157371))) * 0.01); (t241606 * (1.0 + Jmod(num(n3_94759), 3.0))); })) : 0.0))); add(t241607, Value((j_94756 * (truthy(double(i32(num(n3_94759)) & i32(1.0))) ? 1.0 : (-1.0))))); }), Value((0.545 - ((equal(n3_94759, Value(2.0)) && less(get(s2_94753, NM(2136), SITE(157375)), Value(0.0), 1)) ? ({ double t241608 = (4.9 * num(get(s2_94753, NM(2136), SITE(157373)))); (t241608 * num(get(s2_94753, NM(2136), SITE(157374)))); }) : 0.0))), Value(function(w17447, "", 1, {q2_94757}, 2))}; invoke(t241604, NM(410), SITE(157376), t241605, uint32_t(3)); }); }));
}
// pinion 150371
Value w17499(const Call& c) { (void)c;     Value p_94902 = c[0]; 
(void)({ const Value t242049 = p_94902; ({ const Value t242050[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(3775)}; invoke(t242049, NM(108), SITE(157699), t242050, uint32_t(5)); }); });
(void)({ const Value t242051 = p_94902; ({ const Value t242052[] = {Value(0.03), Value(0.055), Value(0.13), Value(0.036), TX(14928)}; invoke(t242051, NM(108), SITE(157700), t242052, uint32_t(5)); }); });
(void)({ const Value t242053 = p_94902; ({ const Value t242054[] = {listed({listed({Value(0.13), Value(0.022)}), listed({Value(0.2), Value(0.035)}), listed({Value(0.2), Value(0.112)}), listed({Value(0.13), Value(0.125)})}), TX(14924)}; invoke(t242053, NM(584), SITE(157701), t242054, uint32_t(2)); }); });
for (Walk t242055(listed({listed({Value(0.03), Value(1.0)}), listed({Value(0.05), Value(1.0)}), listed({Value(0.112), Value(0.0)})})); t242055.next();) { const Value t242056 = listOf(t242055.now()); Value a2_94903 = element(t242056, 0.0); Value b_94904 = element(t242056, 1.0);
(void)({ const Value t242057 = p_94902; ({ const Value t242058[] = {(truthy(b_94904) ? listed({listed({Value(0.132), add(a2_94903, Value(0.004))}), listed({Value(0.2), add(a2_94903, Value(0.01))}), listed({Value(0.2), add(a2_94903, Value(0.02))}), listed({Value(0.132), add(a2_94903, Value(0.016))})}) : listed({listed({Value(0.15), Value((num(a2_94903) - 0.006))}), listed({Value(0.19), Value((num(a2_94903) - 0.008))}), listed({Value(0.16), add(a2_94903, Value(0.004))})})), (truthy(b_94904) ? TX(1643) : TX(3725)), Value(1.0), Value(0.003)}; invoke(t242057, NM(584), SITE(157702), t242058, uint32_t(4)); }); });
}
(void)({ const Value t242059 = p_94902; ({ const Value t242060[] = {listed({listed({Value(0.06), Value(0.02)}), listed({Value(0.06), Value(0.055)})}), TX(3975), Value(0.008)}; invoke(t242059, NM(168), SITE(157703), t242060, uint32_t(3)); }); });
(void)({ const Value t242061 = p_94902; ({ const Value t242062[] = {Value(0.215), Value(0.025), Value(0.115), Value(0.07), TX(3973), Value(1.0), Value(0.004)}; invoke(t242061, NM(108), SITE(157704), t242062, uint32_t(7)); }); });
(void)({ const Value t242063 = p_94902; ({ const Value t242064[] = {TX(14929), Value(0.272), Value(0.063), Value(0.022), TX(4056)}; invoke(t242063, NM(104), SITE(157705), t242064, uint32_t(5)); }); });
(void)({ const Value t242065 = p_94902; ({ const Value t242066[] = {TX(14930), Value(0.272), Value(0.036), Value(0.022), TX(4056)}; invoke(t242065, NM(104), SITE(157706), t242066, uint32_t(5)); }); });
return undefined;
}
// rng6 151156
Value w17612(const Call& c) { (void)c;     Box* s2_95171 = box(c[0]); 
return Value(function(w17613, "", 0, {Value(reinterpret_cast<uint64_t>(s2_95171), 0)}, 2));
}
// key 151477
Value w17651(const Call& c) { (void)c;      
return TX(15056);
}
// stream5 152765
Value w17754(const Call& c) { (void)c;     Value x_95582 = c[0]; Value X_95583 = c[1]; Value Y_95584 = c[2]; Value k_95585 = c[3]; Value t_95586 = c[4]; Value high4_95587 = c[5]; 
(void)({ const Value t243798 = TX(72); set(x_95582, NM(139), t243798, SITE(158836)); t243798; });
{ double i_95588 = 0.0;
for (; (i_95588 < 26.0); (i_95588 = (i_95588 + 1.0))) {
{
const Value t243800 = listOf(f48(t_95586, Value(5.0), Value(i_95588), Value(7.0))); Value u_95589 = element(t243800, 0.0); Value r_95590 = element(t243800, 1.0); double v_95591 = (1.1 + (1.5 * num(({ const Value t243801[] = {Value(1.0)}; call(r_95590, undefined, t243801, uint32_t(1)); })))); double h4_95592 = (0.1 + (0.5 * num(({ const Value t243802[] = {Value(2.0)}; call(r_95590, undefined, t243802, uint32_t(1)); })))); double a2_95593 = ((v_95591 * num(u_95589)) * 0.75); double b_95594 = ({ double t243803 = ((h4_95592 * num(u_95589)) * 0.6); (t243803 - (((1.1 * num(u_95589)) * num(u_95589)) * 0.5)); });
if ((b_95594 < (-num(high4_95587)))) {
continue;
}
(void)({ const Value t243804 = glue({TX(1471), Value(double(i32((225.0 - (95.0 * num(u_95589)))) | i32(0.0))), TX(25), Value(double(i32((150.0 - (110.0 * num(u_95589)))) | i32(0.0))), TX(25), Value((1.0 - num(u_95589))), TX(76)}); set(x_95582, NM(140), t243804, SITE(158837)); t243804; });
(void)({ const double t243805 = Jmax(1.0, (0.009 * num(k_95585))); set(x_95582, NM(144), Value(t243805), SITE(158838)); t243805; });
(void)({ const Value t243806 = x_95582; invoke(t243806, NM(141), SITE(158839), nullptr, uint32_t(0)); });
(void)({ const Value t243807 = x_95582; ({ const Value t243808[] = {add(X_95583, Value((a2_95593 * num(k_95585)))), Value((num(Y_95584) - (b_95594 * num(k_95585))))}; invoke(t243807, NM(148), SITE(158840), t243808, uint32_t(2)); }); });
(void)({ const Value t243809 = x_95582; ({ const Value t243810[] = {add(X_95583, Value(((a2_95593 + (0.09 * v_95591)) * num(k_95585)))), Value((num(Y_95584) - ((b_95594 + ((h4_95592 - (1.8 * num(u_95589))) * 0.05)) * num(k_95585))))}; invoke(t243809, NM(147), SITE(158841), t243810, uint32_t(2)); }); });
(void)({ const Value t243811 = x_95582; invoke(t243811, NM(145), SITE(158842), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// long 153189
Value w17778(const Call& c) { (void)c;     Value w_95637 = restArgs(c, 0); 
return ({ const Value t243853 = global(NM(39), SITE(158867)); ({ Arr* t243854 = array(1); spread(t243854, ({ const Value t243855 = w_95637; ({ const Value t243856[] = {Value(function(w17779, "", 1, {}, 2))}; invoke(t243855, NM(41), SITE(158868), t243856, uint32_t(1)); }); })); const Value t243854r = invoke(t243853, NM(260), SITE(158869), t243854->a, uint32_t(t243854->n)); keep(t243854); t243854r; }); });
}
// function 153224
Value w17789(const Call& c) { (void)c;   const Value P14_95655 = c.fn->held_()[0]; const Value c2_95654 = c.fn->held_()[1];  Value p_95662 = c[0]; 
return ({ const Value t243920 = p_95662; ({ const Value t243921[] = {Value((num(get(P14_95655, NM(110), SITE(158916))) - 0.02)), add(({ Value t243923 = get(get(c2_95654, NM(404), SITE(158917)), NM(407), SITE(158918)); add(t243923, ({ const Value t243922 = get(c2_95654, NM(616), SITE(158919)); truthy(t243922) ? t243922 : Value(0.0); })); }), Value(0.008)), Value(function(w17790, "", 1, {}, 2)), Value(((-M_PI) / 2.0))}; invoke(t243920, NM(410), SITE(158920), t243921, uint32_t(4)); }); });
}
// function 154025
Value w17952(const Call& c) { (void)c;   const Value c2_96065 = c.fn->held_()[0]; const Value b_96082 = c.fn->held_()[1];  Value ok2_96083 = c[0]; Value no_96084 = c[1]; 
Value p_96085 = ({ const Value t245049 = c2_96065; ({ const Value t245050[] = {b_96082, ok2_96083, no_96084}; invoke(t245049, NM(3455), SITE(159877), t245050, uint32_t(3)); }); });
(void)({ Value t245052; t245052 = ({ const Value t245053 = p_96085; if (t245053.none()) goto L245051; const Value t245054 = get(t245053, NM(1200), SITE(159878)); if (t245054.none()) goto L245051; ({ const Value t245055[] = {ok2_96083, no_96084}; call(t245054, t245053, t245055, uint32_t(2)); }); }); L245051: t245052; });
return undefined;
}
// out 154080
Value w17967(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_96121 = c[0]; 
if (!equal(({ Value t245134; t245134 = ({ const Value t245135 = get(self, NM(3773), SITE(159925)); if (t245135.none()) goto L245133; get(t245135, NM(3443), SITE(159926)); }); L245133: t245134; }), c2_96121)) {
{
(void)({ const Value t245137 = ({ const Value t245136 = c2_96121; invoke(t245136, NM(3452), SITE(159927), nullptr, uint32_t(0)); }); set(self, NM(3773), t245137, SITE(159928)); t245137; });
(void)({ const Value t245138 = get(self, NM(3773), SITE(159929)); ({ const Value t245139[] = {get(c2_96121, NM(3442), SITE(159930))}; invoke(t245138, NM(3444), SITE(159931), t245139, uint32_t(1)); }); });
(void)({ const Value t245140 = Value(object()); set(self, NM(1315), t245140, SITE(159932)); t245140; });
(void)({ Value t245143 = get(get(self, NM(3773), SITE(159935)), NM(603), SITE(159936)); ({ const double t245142 = ({ Value t245141 = get(self, NM(603), SITE(159933)); (num(t245141) * num(get(self, NM(3530), SITE(159934)))); }); set(t245143, NM(475), Value(t245142), SITE(159937)); t245142; }); });
}
}
Value kind3_96122 = ({ const Value t245144[] = {get(self, NM(398), SITE(159938))}; call(G.echoOf_4876, undefined, t245144, uint32_t(1)); });
Value h4_96123 = element(get(self, NM(1315), SITE(159939)), kind3_96122);
if (!truthy(h4_96123)) {
{
(void)(h4_96123 = ({ Value t245147 = get(self, NM(1315), SITE(159941)); ({ const Value t245146 = made(SHAPE(2489), {({ const Value t245145 = c2_96121; invoke(t245145, NM(3452), SITE(159940), nullptr, uint32_t(0)); })}); put(t245147, kind3_96122, t245146); t245146; }); }));
(void)({ const Value t245148 = get(h4_96123, NM(326), SITE(159942)); ({ const Value t245149[] = {get(self, NM(3773), SITE(159943))}; invoke(t245148, NM(3444), SITE(159944), t245149, uint32_t(1)); }); });
if (truthy(get(c2_96121, NM(3558), SITE(159945)))) {
{
Value I2_96124 = f5528(kind3_96122, get(c2_96121, NM(3555), SITE(159946)), undefined); Value b_96125 = ({ const Value t245150 = c2_96121; ({ const Value t245151[] = {Value(2.0), lengthOf(element(I2_96124, 0.0), SITE(159947)), get(c2_96121, NM(3555), SITE(159948))}; invoke(t245150, NM(3556), SITE(159949), t245151, uint32_t(3)); }); }); Value v_96126 = ({ const Value t245152 = c2_96121; invoke(t245152, NM(3558), SITE(159950), nullptr, uint32_t(0)); }); Value f3_96127 = ({ Value t245155 = h4_96123; ({ const Value t245154 = ({ const Value t245153 = c2_96121; invoke(t245153, NM(3453), SITE(159951), nullptr, uint32_t(0)); }); set(t245155, NM(468), t245154, SITE(159952)); t245154; }); });
double m3_96128 = Jround((num(get(c2_96121, NM(3555), SITE(159953))) / 12000.0));
Box* e_96129 = box(Value(0.0));
(void)({ const Value t245156 = I2_96124; ({ const Value t245157[] = {Value(function(w17968, "", 2, {b_96125, Value(m3_96128), Value(reinterpret_cast<uint64_t>(e_96129), 0)}, 2))}; invoke(t245156, NM(12), SITE(159954), t245157, uint32_t(1)); }); });
(void)({ const bool t245158 = false; set(v_96126, NM(3559), Value(t245158), SITE(159955)); t245158; });
(void)({ const Value t245159 = b_96125; set(v_96126, NM(1643), t245159, SITE(159956)); t245159; });
(void)({ const Value t245160 = TX(13544); set(f3_96127, NM(68), t245160, SITE(159957)); t245160; });
(void)({ const double t245161 = 160.0; set(get(f3_96127, NM(3454), SITE(159958)), NM(475), Value(t245161), SITE(159959)); t245161; });
(void)({ const Value t245162 = f3_96127; ({ const Value t245163[] = {v_96126}; invoke(t245162, NM(3444), SITE(159960), t245163, uint32_t(1)); }); });
(void)({ const Value t245164 = v_96126; ({ const Value t245165[] = {get(h4_96123, NM(326), SITE(159961))}; invoke(t245164, NM(3444), SITE(159962), t245165, uint32_t(1)); }); });
(void)({ Value t245167 = get(get(h4_96123, NM(326), SITE(159963)), NM(603), SITE(159964)); ({ const double t245166 = (1.0 / std::sqrt(num(add(Value(1.0), e_96129->v)))); set(t245167, NM(475), Value(t245166), SITE(159965)); t245166; }); });
}
}
}
}
return h4_96123;
}
// ctx 154505
Value w18014(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return made(SHAPE(2500), {get(self, NM(424), SITE(160611)), get(self, NM(404), SITE(160612)), get(get(self, NM(150), SITE(160613)), NM(97), SITE(160614)), ({ const Value t245802 = get(get(self, NM(529), SITE(160615)), NM(1002), SITE(160616)); truthy(t245802) ? t245802 : Value(0.0); }), get(get(self, NM(150), SITE(160617)), NM(890), SITE(160618))});
}
// function 154723
Value w18055(const Call& c) { Globals& G = *now_; (void)c;   const double up6_96356 = num(c.fn->held_()[0]); const Value G15_96348 = c.fn->held_()[1];  Value p3_96399 = c[0]; 
(void)({ const Value t246401 = p3_96399; ({ const Value t246402[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t246401, NM(289), SITE(161201), t246402, uint32_t(3)); }); });
(void)({ const Value t246403[] = {p3_96399, add(Value(up6_96356), get(G15_96348, NM(508), SITE(161202)))}; call(G.boxstand_1346, undefined, t246403, uint32_t(2)); });
return undefined;
}
// next 155758
Value w18239(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_96858 = ({ const Value t247518 = get(self, NM(3756), SITE(162215)); invoke(t247518, NM(208), SITE(162216), nullptr, uint32_t(0)); });
if (!truthy(q2_96858)) {
return ({ const Value t247519 = self; invoke(t247519, NM(812), SITE(162217), nullptr, uint32_t(0)); });
}
({ const Value t247520 = self; const Value t247522 = get(t247520, NM(1891), SITE(162218)); const double t247523 = (num(t247522) + 1.0); set(t247520, NM(1891), Value(t247523), SITE(162219)); t247523; });
(void)({ Value t247525; t247525 = ({ const Value t247526 = get(self, NM(3339), SITE(162220)); const Value t247527 = get(t247526, NM(1341), SITE(162221)); if (t247527.none()) goto L247524; ({ const Value t247528[] = {get(q2_96858, NM(398), SITE(162222))}; call(t247527, t247526, t247528, uint32_t(1)); }); }); L247524: t247525; });
(void)({ Value t247530; t247530 = ({ const Value t247531 = get(self, NM(882), SITE(162223)); if (t247531.none()) goto L247529; ({ const Value t247532[] = {get(q2_96858, NM(398), SITE(162224)), ({ Value t247533 = get(self, NM(1354), SITE(162225)); element(t247533, get(self, NM(1891), SITE(162226))); })}; invoke(t247531, NM(350), SITE(162227), t247532, uint32_t(2)); }); }); L247529: t247530; });
if (truthy(lengthOf(get(self, NM(3756), SITE(162228)), SITE(162229)))) {
(void)({ Value t247535; t247535 = ({ const Value t247536 = get(self, NM(882), SITE(162230)); if (t247536.none()) goto L247534; ({ const Value t247537[] = {get(element(get(self, NM(3756), SITE(162231)), 0.0), NM(398), SITE(162232)), ({ Value t247538 = get(self, NM(1354), SITE(162233)); element(t247538, add(get(self, NM(1891), SITE(162234)), Value(1.0))); })}; invoke(t247536, NM(350), SITE(162235), t247537, uint32_t(2)); }); }); L247534: t247535; });
}
if (truthy(get(self, NM(882), SITE(162236)))) {
(void)({ Value t247540 = get(self, NM(882), SITE(162238)); ({ const Value t247539 = get(q2_96858, NM(398), SITE(162237)); set(t247540, NM(398), t247539, SITE(162239)); t247539; }); });
}
(void)({ const Value t247542 = ({ const Value t247541[] = {q2_96858}; call(G.dateOf_4961, undefined, t247541, uint32_t(1)); }); set(self, NM(919), t247542, SITE(162240)); t247542; });
(void)({ const double t247543 = 0.0; set(get(self, NM(489), SITE(162241)), NM(838), Value(t247543), SITE(162242)); t247543; });
(void)({ const Value t247544 = get(self, NM(489), SITE(162243)); ({ const Value t247545[] = {({ Obj* t247546 = object(2); t247546->put(NM(3233), ({ const Value t247547 = self; ({ const Value t247548[] = {q2_96858}; invoke(t247547, NM(910), SITE(162244), t247548, uint32_t(1)); }); })); copyInto(t247546, q2_96858); Value{t247546}; }), made(SHAPE(2534), {Value(function(w18240, "done", 0, {self}, 2)), Value(function(w18241, "engine", 1, {q2_96858, self}, 2))})}; invoke(t247544, NM(1015), SITE(162245), t247545, uint32_t(2)); }); });
return undefined;
}
// function 157344
Value w18430(const Call& c) { Globals& G = *now_; (void)c;     Value p2_97749 = c[0]; 
(void)({ const Value t249882 = p2_97749; ({ const Value t249883[] = {listed({listed({Value(0.026), Value((-0.0045))}), listed({Value(0.074), Value((-0.0045))}), listed({Value(0.079), Value(0.0)}), listed({Value(0.074), Value(0.0045)}), listed({Value(0.026), Value(0.0045)})}), ({ const Value t249884 = p2_97749; ({ const Value t249885[] = {Value(0.0), Value((-0.005)), Value(0.0), Value(0.005), listed({Value(0.0), TX(5332)}), listed({Value(0.5), TX(15574)}), listed({Value(1.0), TX(1615)})}; invoke(t249884, NM(201), SITE(164000), t249885, uint32_t(7)); }); }), Value(1.0), Value(0.001)}; invoke(t249882, NM(584), SITE(164001), t249883, uint32_t(4)); }); });
{ double i_97750 = 0.0;
for (; (i_97750 < 5.0); (i_97750 = (i_97750 + 1.0))) {
(void)({ const Value t249887 = p2_97749; ({ const Value t249888[] = {listed({listed({Value((0.036 + (i_97750 * 0.0075))), Value((-0.0048))}), listed({Value((0.0385 + (i_97750 * 0.0075))), Value(((-0.0018) - (0.0012 * Jmod(i_97750, 2.0))))}), listed({Value((0.041 + (i_97750 * 0.0075))), Value((-0.0048))})}), TX(6534), Value(0.0)}; invoke(t249887, NM(584), SITE(164002), t249888, uint32_t(3)); }); });
} }
(void)({ const Value t249889 = p2_97749; ({ const Value t249890[] = {listed({listed({Value(0.03), Value(0.001)}), listed({Value(0.072), Value(0.001)})}), TX(1680), Value(0.0014)}; invoke(t249889, NM(168), SITE(164003), t249890, uint32_t(3)); }); });
(void)({ const Value t249891 = p2_97749; ({ const Value t249892[] = {TX(15575), TX(204)}; invoke(t249891, NM(766), SITE(164004), t249892, uint32_t(2)); }); });
(void)({ const Value t249893 = p2_97749; ({ const Value t249894[] = {Value(0.002), Value(0.0), Value(0.0042), TX(6534), G.INK18_5023, Value(0.001)}; invoke(t249893, NM(94), SITE(164005), t249894, uint32_t(6)); }); });
(void)({ const Value t249895 = p2_97749; ({ const Value t249896[] = {TX(15576), TX(5520), Value(0.0)}; invoke(t249895, NM(766), SITE(164006), t249896, uint32_t(3)); }); });
(void)({ const Value t249897 = p2_97749; ({ const Value t249898[] = {listed({listed({Value(0.004), Value(0.0125)}), listed({Value(0.02), Value(0.0135)})}), TX(15577), Value(0.0014)}; invoke(t249897, NM(168), SITE(164007), t249898, uint32_t(3)); }); });
return undefined;
}
// note 157361
Value w18432(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_97757 = c[0]; Value top2_97758 = c[1]; 
(void)({ const Value t249915 = p_97757; ({ const Value t249916[] = {Value((-0.078)), Value((-0.033)), Value(0.156), Value(0.066), (truthy(top2_97758) ? TX(15578) : TX(15579)), Value(1.0), Value(0.001), Value(0.0008)}; invoke(t249915, NM(108), SITE(164017), t249916, uint32_t(8)); }); });
if (!truthy(top2_97758)) {
return undefined;
}
(void)({ const Value t249917 = p_97757; ({ const Value t249918[] = {Value((-0.072)), Value((-0.028)), Value(0.144), Value(0.056), Value(0.0), TX(15580), Value(0.002), Value(0.0012)}; invoke(t249917, NM(108), SITE(164018), t249918, uint32_t(8)); }); });
(void)({ const Value t249919 = p_97757; ({ const Value t249920[] = {Value(0.0), Value(0.0), Value(0.021), Value(0.023), TX(15581), TX(15582), Value(0.0012)}; invoke(t249919, NM(599), SITE(164019), t249920, uint32_t(7)); }); });
(void)({ const Value t249921 = p_97757; ({ const Value t249922[] = {Value(0.0), Value(0.003), Value(0.009), TX(15583), Value(0.0)}; invoke(t249921, NM(94), SITE(164020), t249922, uint32_t(5)); }); });
(void)({ const Value t249923 = p_97757; ({ const Value t249924[] = {Value(0.0), Value((-0.013)), Value(0.013), Value(0.007), TX(15583), Value(0.0)}; invoke(t249923, NM(599), SITE(164021), t249924, uint32_t(6)); }); });
(void)({ const Value t249925 = p_97757; ({ const Value t249926[] = {TX(4814), Value((-0.05)), Value((-0.008)), Value(0.026), TX(15584)}; invoke(t249925, NM(104), SITE(164022), t249926, uint32_t(5)); }); });
(void)({ const Value t249927 = p_97757; ({ const Value t249928[] = {TX(4814), Value(0.05), Value((-0.008)), Value(0.026), TX(15584)}; invoke(t249927, NM(104), SITE(164023), t249928, uint32_t(5)); }); });
return undefined;
}
// heardcard 158721
Value w18626(const Call& c) { (void)c;     Value q2_98534 = c[0]; 
return made(SHAPE(2572), {Value(6.2), Value((-0.12)), Value(7.6), listed({TX(3093), Value(2.2), Value(16.0)}), listed({Value(226.0), Value(218.0), Value(204.0)}), listed({listed({Value(1.7), TX(683), Value((-2.0)), Value(0.4)}), listed({Value(4.4), TX(683), Value((-4.0)), Value(0.4)}), listed({Value(0.6), TX(4340), Value((-15.0)), Value(0.8), Value(0.9)})}), Value(function(w18627, "back", 1, {}, 2)), Value(function(w18629, "live", 2, {}, 2))});
}
// function 159220
Value w18717(const Call& c) { Globals& G = *now_; (void)c;     Value p2_98757 = c[0]; 
return ({ const Value t252354[] = {p2_98757, made(SHAPE(2516), {Value(14.0), Value(0.0)}), Value(3.5), Value(1.0), Value(object()), Value(0.16)}; call(G.auto_5109, undefined, t252354, uint32_t(6)); });
}
// function 159702
Value w18807(const Call& c) { Globals& G = *now_; (void)c;     Value __98984 = c[0]; Value n3_98985 = c[1]; 
return glue({({ const Value t253021[] = {Value(({ Value t253023 = ({ const Value t253022[] = {n3_98985}; call(G.num4_5137, undefined, t253022, uint32_t(1)); }); (num(t253023) * num(element(get(get(G.U_107, NM(529), SITE(165693)), NM(391), SITE(165694)), 0.0))); }))}; call(G.near12_5136, undefined, t253021, uint32_t(1)); }), TX(15979)});
}
// function 160128
Value w18867(const Call& c) { (void)c;   const Value e_99079 = c.fn->held_()[0];  Value c2_99091 = c[0]; 
return Value(({ Value t253621 = get(c2_99091, NM(1), SITE(166361)); equal(t253621, get(get(e_99079, NM(201), SITE(166362)), NM(910), SITE(166363))); }));
}
// function 160301
Value w18958(const Call& c) { (void)c;     Value a2_99294 = c[0]; Value b_99295 = c[1]; 
return Value((num(a2_99294) - num(b_99295)));
}
// function 160578
Value w19003(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t254495 = G.fresh3_5191; invoke(t254495, NM(2306), SITE(167253), nullptr, uint32_t(0)); });
}
// sideWant 161588
Value w19126(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S36_5175, NM(1015), SITE(167855)), NM(91), SITE(167856));
}
// damage 162209
Value w19268(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t255981 = G.DAMAGE_3780; element(t255981, get(get(G.S36_5175, NM(2217), SITE(168612)), NM(1817), SITE(168613))); });
}
void endOf62() {}
extern const Place PLACES62[] = {{(const void*)f7, "roadshape.js:69 surfaces"},
{(const void*)f47, "flow.js:8 stream"},
{(const void*)w51, "flow.js:16 function"},
{(const void*)f135, "form.js:56 done"},
{(const void*)f139, "waterface.js:8 at14"},
{(const void*)f142, "waterface.js:21 put5"},
{(const void*)w162, "germanyview.js:107 function"},
{(const void*)f373, "road.js:172 end0"},
{(const void*)w425, "roadfine.js:50 function"},
{(const void*)f443, "roadcars.js:94 ink"},
{(const void*)f497, "figure.js:152 bone2"}, {(const void*)w497, "figure.js:152 bone2"},
{(const void*)w555, "figure.js:196 sticks"},
{(const void*)w597, "figure.js:200 drum"},
{(const void*)f618, "fauna.js:159 horn3"},
{(const void*)f629, "fauna.js:188 mane"},
{(const void*)w666, "wildkin.js:18 fill"},
{(const void*)w787, "roadstop.js:56 function"},
{(const void*)f813, "restplace.js:38 warm14"}, {(const void*)w813, "restplace.js:38 warm14"},
{(const void*)w845, "restplace.js:79 function"},
{(const void*)g939, "stationlocal.js:108 roll4"}, {(const void*)w939, "stationlocal.js:108 roll4"},
{(const void*)f943, "stationlocal.js:109 h4"},
{(const void*)w1101, "stationwild.js:33 function"},
{(const void*)g1104, "stationwild.js:33 function"}, {(const void*)w1104, "stationwild.js:33 function"},
{(const void*)w1113, "stationwild.js:39 function"},
{(const void*)w1115, "stationwild.js:39 function"},
{(const void*)w1225, "stationrest.js:54 function"},
{(const void*)g1273, "stationrest.js:74 function"}, {(const void*)w1273, "stationrest.js:74 function"},
{(const void*)g1308, "stationmoonrest.js:38 function"}, {(const void*)w1308, "stationmoonrest.js:38 function"},
{(const void*)g1317, "stationmoonrest.js:41 function"}, {(const void*)w1317, "stationmoonrest.js:41 function"},
{(const void*)w1367, "stationmoon.js:20 function"},
{(const void*)f1422, "stationway.js:28 T4"},
{(const void*)w1485, "carforms.js:384 function"},
{(const void*)f1614, "carart.js:1387 body3"},
{(const void*)f1665, "leaf.js:8 clean"},
{(const void*)f1908, "light.js:170 paintSky"},
{(const void*)w1971, "roadview.js:356 function"},
{(const void*)w2060, "roadview.js:516 function"},
{(const void*)f2072, "roadview.js:571 zf"}, {(const void*)w2072, "roadview.js:571 zf"},
{(const void*)f2081, "roadview.js:584 bays2"},
{(const void*)w2245, "roadview.js:561 function"},
{(const void*)f2313, "alpsland.js:70 r"}, {(const void*)w2313, "alpsland.js:70 r"},
{(const void*)w2394, "nevadaland.js:59 function"},
{(const void*)w2486, "nevadacity.js:133 function"},
{(const void*)f2494, "nevadacity.js:154 mk"}, {(const void*)w2494, "nevadacity.js:154 mk"},
{(const void*)f2544, "africaview.js:86 shop"},
{(const void*)w2585, "stalls.js:32 function"},
{(const void*)w2608, "africamarket.js:68 function"},
{(const void*)f2728, "asiaplaces.js:103 town2"},
{(const void*)f2841, "floridaview.js:320 r"},
{(const void*)f2858, "floridaplaces.js:50 ring5"},
{(const void*)w2894, "floridaplaces.js:128 function"},
{(const void*)w3137, "mooncity.js:247 span"},
{(const void*)w3191, "moonlockview.js:90 function"},
{(const void*)f3206, "moonlockview.js:110 lockAir"},
{(const void*)f3274, "dreamview.js:171 house5"},
{(const void*)w3372, "japantokyo.js:134 function"},
{(const void*)w3404, "japantokyo.js:175 function"},
{(const void*)f3505, "japansights.js:84 cranes"}, {(const void*)w3505, "japansights.js:84 cranes"},
{(const void*)w3568, "mould.js:23 function"},
{(const void*)f3580, "coarse.js:13 h4"},
{(const void*)w3675, "bridges.js:42 function"},
{(const void*)f3695, "fans.js:26 sheet2"},
{(const void*)f3756, "stop.js:34 face4"},
{(const void*)f3759, "stop.js:54 parkedAt"},
{(const void*)w3766, "form3.js:19 function"},
{(const void*)w3863, "form3.js:118 function"},
{(const void*)f3961, "meet.js:16 arena"}, {(const void*)w3961, "meet.js:16 arena"},
{(const void*)f3989, "meet.js:70 quad2"},
{(const void*)f4017, "lines.js:20 lines"},
{(const void*)f4336, "traffic.js:350 freight"},
{(const void*)w4353, "traffic.js:519 function"},
{(const void*)f4448, "crash.js:129 tone3"},
{(const void*)f4490, "rival.js:22 untilStop"},
{(const void*)w4501, "radio.js:23 function"},
{(const void*)w4531, "builder.js:28 function"},
{(const void*)f4573, "builder.js:14 shelf"},
{(const void*)w4639, "builder.js:99 function"},
{(const void*)w4771, "career.js:672 function"},
{(const void*)w4830, "career.js:834 function"},
{(const void*)w4877, "career.js:885 function"},
{(const void*)w4938, "shoprudy.js:40 function"},
{(const void*)w4984, "shopunder.js:17 at"},
{(const void*)w4986, "shopunder.js:19 function"},
{(const void*)w4987, "shopunder.js:19 function"},
{(const void*)w5002, "shopunder.js:37 at"},
{(const void*)w5022, "shopollie.js:55 function"},
{(const void*)w5091, "shopollie.js:161 at"},
{(const void*)w5270, "shopshed.js:173 function"},
{(const void*)w5279, "shopshed.js:193 fx"},
{(const void*)f5296, "shopshed.js:215 hot3"},
{(const void*)f5305, "shopshed.js:222 smells"}, {(const void*)w5305, "shopshed.js:222 smells"},
{(const void*)w5445, "shopacts.js:48 function"},
{(const void*)w5467, "shopacts.js:76 function"},
{(const void*)w5522, "shoplines.js:39 function"},
{(const void*)f5527, "shoplife.js:77 idle4"},
{(const void*)f5559, "shopdeal.js:84 hand2"},
{(const void*)w5563, "shopdeal.js:88 at"},
{(const void*)w5567, "shopdeal.js:97 at"},
{(const void*)w5614, "shopbig.js:52 view"},
{(const void*)w5617, "shopbig.js:54 function"},
{(const void*)f5700, "main.js:410 placeOn"},
{(const void*)w5764, "report.js:37 function"},
{(const void*)w5931, "draw.js:164 function"},
{(const void*)w6007, "dials2.js:61 back"},
{(const void*)w6021, "dials2.js:103 live"},
{(const void*)w6038, "dials2.js:156 max"},
{(const void*)w6187, "dials.js:68 function"},
{(const void*)w6216, "dials.js:112 two"},
{(const void*)w6232, "dials.js:153 live"},
{(const void*)w6386, "dials.js:417 function"},
{(const void*)f6492, "water.js:47 r"},
{(const void*)w6550, "germanyview.js:88 function"},
{(const void*)w6594, "germanchurches.js:57 kindAt"},
{(const void*)f6614, "germanydom.js:36 h4"},
{(const void*)w6795, "germanysights.js:69 function"},
{(const void*)w6851, "germanysights.js:175 function"},
{(const void*)w6924, "germanyland.js:161 wet2"},
{(const void*)w6947, "germanyregions.js:28 species"},
{(const void*)w7023, "germanylittles.js:111 breakdown"},
{(const void*)w7196, "roadclose.js:41 function"},
{(const void*)w7200, "roadclose.js:47 function"},
{(const void*)w7236, "roadsolid.js:50 lean"},
{(const void*)w7260, "roadroom.js:52 function"},
{(const void*)w7404, "figure.js:53 brow"},
{(const void*)w7534, "wildkin.js:139 hare"},
{(const void*)g7659, "stationroom.js:58 hand"}, {(const void*)w7659, "stationroom.js:58 hand"},
{(const void*)w7702, "roadstop.js:128 function"},
{(const void*)w7769, "stationlocal.js:37 function"},
{(const void*)g7801, "stationplays.js:69 function"}, {(const void*)w7801, "stationplays.js:69 function"},
{(const void*)g7804, "stationplays.js:72 function"}, {(const void*)w7804, "stationplays.js:72 function"},
{(const void*)g7856, "stationplays.js:105 function"}, {(const void*)w7856, "stationplays.js:105 function"},
{(const void*)g7872, "stationplays.js:112 function"}, {(const void*)w7872, "stationplays.js:112 function"},
{(const void*)w7991, "stationlife.js:148 function"},
{(const void*)w8003, "stationlife.js:166 function"},
{(const void*)w8050, "stationlife.js:213 one"},
{(const void*)w8167, "africabeasts.js:123 draw"},
{(const void*)f8185, "roadherd.js:50 near13"},
{(const void*)w8293, "carart.js:1329 function"},
{(const void*)w8320, "shopthings.js:1 INK"},
{(const void*)w8325, "shopthings.js:1 bench"},
{(const void*)w8364, "shopthings.js:1 plate"},
{(const void*)w8406, "roadage.js:71 strips"},
{(const void*)w8472, "roadage.js:156 function"},
{(const void*)w8641, "wild.js:72 gnome"},
{(const void*)f8652, "wild.js:83 off3"},
{(const void*)w8676, "wild.js:135 function"},
{(const void*)w8696, "weatherview.js:7 cut"},
{(const void*)f8753, "weatherview.js:153 pale2"},
{(const void*)w8787, "shopthings.js:47 lying"},
{(const void*)w8807, "shopthings.js:93 chain"},
{(const void*)f9120, "alpssights.js:80 lift6"},
{(const void*)f9129, "alpssights.js:92 way2"},
{(const void*)w9132, "alpssights.js:100 function"},
{(const void*)w9213, "alpsland.js:22 function"},
{(const void*)w9240, "alpsregions.js:5 open3"},
{(const void*)w9292, "alpslittles.js:43 cheesefire"},
{(const void*)w9356, "nevadaview.js:9 pane2"},
{(const void*)w9463, "nevadaview.js:268 coyote"},
{(const void*)w9466, "nevadaview.js:269 howl"},
{(const void*)w9480, "nevadaview.js:280 mailboxes"},
{(const void*)w9572, "nevadaland.js:139 function"},
{(const void*)w9777, "nevadasights.js:161 function"},
{(const void*)w9891, "nevadalittles.js:137 weatherballoon"},
{(const void*)w9932, "nevadalittles.js:189 roadcrew"},
{(const void*)w9945, "nevadacity.js:12 word"},
{(const void*)f9968, "nevadacity.js:65 arc2"},
{(const void*)w9994, "nevadacity.js:144 over32"},
{(const void*)w10014, "nevada.js:57 species"},
{(const void*)w10053, "africaplants.js:31 bare2"},
{(const void*)w10140, "africalittles.js:48 leopard"},
{(const void*)w10154, "africalittles.js:60 function"},
{(const void*)w10260, "africaview.js:59 function"},
{(const void*)w10381, "africamarket.js:46 fruits"},
{(const void*)w10423, "asiaview.js:37 bloom"},
{(const void*)w10432, "asiaview.js:48 banyan"},
{(const void*)w10484, "asiaview.js:259 express"},
{(const void*)w10502, "asiaview.js:289 function"},
{(const void*)w10665, "asiaplaces.js:237 function"},
{(const void*)w10745, "africaplaces.js:160 claymosque"},
{(const void*)w10873, "asiabazaar.js:8 seller2"},
{(const void*)w10909, "asiabazaar.js:40 isTown"},
{(const void*)w10936, "asiabazaar.js:75 tapthe"},
{(const void*)w10945, "asia.js:5 night5"},
{(const void*)w10995, "floridaview.js:12 float"},
{(const void*)w11041, "floridaview.js:145 function"},
{(const void*)w11062, "floridaview.js:169 function"},
{(const void*)w11198, "floridaplaces.js:20 roll3"},
{(const void*)w11259, "floridaplaces.js:188 function"},
{(const void*)w11290, "floridaplaces.js:211 function"},
{(const void*)w11352, "floridaplaces.js:280 garrison"},
{(const void*)w11413, "florida.js:23 palms"},
{(const void*)w11464, "florida.js:155 function"},
{(const void*)w11544, "moonstamp.js:66 column"},
{(const void*)w11568, "moontown.js:15 door2"},
{(const void*)w11669, "mooncity.js:15 ground"},
{(const void*)w11771, "moonlockview.js:73 quad"},
{(const void*)w11883, "dreamview.js:109 function"},
{(const void*)w11923, "dreamview.js:190 function"},
{(const void*)w12017, "japankit.js:116 at14"},
{(const void*)w12039, "japantokyo.js:22 side3"},
{(const void*)f12040, "japantokyo.js:22 y"},
{(const void*)w12064, "japantokyo.js:154 quarter"},
{(const void*)w12120, "japanplaces.js:32 function"},
{(const void*)w12127, "japanplaces.js:36 factoryhall"},
{(const void*)f12131, "japanplaces.js:39 g"},
{(const void*)f12200, "japanlittles.js:18 rgbOf"},
{(const void*)w12238, "japanlittles.js:65 roadwork"},
{(const void*)w12294, "japanlittles.js:120 squiddry"},
{(const void*)w12348, "japanview.js:37 z"},
{(const void*)w12418, "stamps.js:11 function"},
{(const void*)w12494, "rails.js:51 function"},
{(const void*)w12516, "portal.js:6 mixc5"},
{(const void*)w12628, "close.js:7 constructor"},
{(const void*)w12677, "moon.js:30 plain"},
{(const void*)w12685, "moon.js:42 build"},
{(const void*)w12726, "moon.js:69 function"},
{(const void*)f12912, "moon.js:210 u"},
{(const void*)w12914, "moon.js:212 F6"},
{(const void*)w12949, "form3.js:67 lean2"},
{(const void*)w12958, "form3.js:90 put"},
{(const void*)w13023, "loose.js:50 move"},
{(const void*)w13328, "sky.js:28 reset"},
{(const void*)w13399, "traffic.js:10 ov"},
{(const void*)w13463, "traffic.js:160 bigear"},
{(const void*)w13552, "traffic.js:295 function"},
{(const void*)w13612, "traffic.js:425 back"},
{(const void*)w13689, "traffic.js:553 front"},
{(const void*)w13693, "traffic.js:561 front"},
{(const void*)w13718, "traffic.js:609 nose"},
{(const void*)w13719, "traffic.js:612 lid"},
{(const void*)w13740, "traffic.js:642 first"},
{(const void*)f13826, "eight.js:378 q2"},
{(const void*)w13901, "young.js:67 rear"},
{(const void*)w13978, "street.js:7 box7"},
{(const void*)w14053, "icons.js:15 mir"},
{(const void*)w14115, "icons.js:652 draw"},
{(const void*)f14140, "cars3.js:134 H6"},
{(const void*)w14194, "cars2.js:177 function"},
{(const void*)w14222, "groupc.js:3 screws"},
{(const void*)w14244, "hoods.js:5 N5"},
{(const void*)w14463, "moonview.js:7 constructor"},
{(const void*)w14526, "gl.js:61 THROW"},
{(const void*)w14657, "clocks.js:6 clamp13"},
{(const void*)w14661, "clocks.js:7 function"},
{(const void*)f14697, "clocks.js:97 H6"},
{(const void*)w14783, "room.js:26 function"},
{(const void*)w14882, "icons.js:60 door"},
{(const void*)w14894, "cars2.js:9 door"},
{(const void*)w14915, "cab.js:16 function"},
{(const void*)w14941, "cab.js:55 function"},
{(const void*)w14951, "glass.js:17 draw"},
{(const void*)w15135, "scene.js:600 function"},
{(const void*)w15231, "ride.js:51 right"},
{(const void*)w15246, "strip.js:15 skip"},
{(const void*)w15288, "order.js:15 row4"},
{(const void*)w15426, "crowd.js:217 function"},
{(const void*)w15537, "surroundlife.js:58 function"},
{(const void*)w15649, "surroundlife.js:176 function"},
{(const void*)w15651, "surroundlife.js:178 function"},
{(const void*)w15701, "surroundlife.js:210 function"},
{(const void*)w15740, "surround.js:61 function"},
{(const void*)w15809, "surround.js:134 function"},
{(const void*)w15890, "surround.js:222 function"},
{(const void*)w15904, "surround.js:245 scare"},
{(const void*)w15958, "station.js:67 function"},
{(const void*)w16012, "station.js:159 live"},
{(const void*)f16044, "station.js:226 filter"},
{(const void*)w16085, "announcer.js:33 function"},
{(const void*)w16212, "ground.js:26 at12"},
{(const void*)w16219, "venue.js:11 constructor"},
{(const void*)w16227, "venue.js:31 lie"},
{(const void*)w16320, "roadaid.js:41 step"},
{(const void*)w16350, "tour.js:52 see"},
{(const void*)w16397, "tour.js:166 function"},
{(const void*)w16445, "pad.js:26 get"},
{(const void*)w16489, "builder.js:10 partsOf2"},
{(const void*)w16612, "career.js:329 asked4"},
{(const void*)w16696, "career.js:466 function"},
{(const void*)w16827, "career.js:647 function"},
{(const void*)w16865, "career.js:888 function"},
{(const void*)w17197, "shopollie.js:1 PARK"},
{(const void*)w17297, "shopollie.js:107 function"},
{(const void*)w17446, "shopdrive.js:59 function"},
{(const void*)w17499, "shophome.js:35 pinion"},
{(const void*)w17612, "shopshed.js:5 rng6"},
{(const void*)w17651, "shopshed.js:66 key"},
{(const void*)w17754, "shopacts.js:127 stream5"},
{(const void*)w17778, "shoplife.js:16 long"},
{(const void*)w17789, "shoplife.js:21 function"},
{(const void*)w17952, "shopsound.js:30 function"},
{(const void*)w17967, "shopsound.js:39 out"},
{(const void*)w18014, "shop.js:51 ctx"},
{(const void*)w18055, "shop.js:92 function"},
{(const void*)w18239, "shopfilm.js:44 next"},
{(const void*)w18430, "firstevening.js:167 function"},
{(const void*)w18432, "firstevening.js:171 note"},
{(const void*)w18626, "weekcard.js:90 heardcard"},
{(const void*)w18717, "weekcard.js:143 function"},
{(const void*)w18807, "careerview.js:12 function"},
{(const void*)w18867, "careerview.js:138 function"},
{(const void*)w18958, "careerview.js:235 function"},
{(const void*)w19003, "main.js:80 function"},
{(const void*)w19126, "main.js:281 sideWant"},
{(const void*)w19268, "main.js:415 damage"},
{(const void*)endOf62, nullptr}};
extern const size_t PLACED62 = sizeof PLACES62 / sizeof(Place);
