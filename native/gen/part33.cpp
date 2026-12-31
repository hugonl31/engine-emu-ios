#include "game.hpp"
// area 11187
Value w146(const Call& c) { (void)c;   Box* P16_8623 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value col_8621 = c.fn->held_()[1]; const Value c2_8605 = c.fn->held_()[2]; const bool edge5_8619 = truthy(c.fn->held_()[3]); const Value ink2_8614 = c.fn->held_()[4]; const double w0_8618 = num(c.fn->held_()[5]); const Value mat5_8615 = c.fn->held_()[6];  Value l_8631 = c[0]; Value q2_8632 = c[1]; Value t1367 = c[2]; if (t1367.undef()) t1367 = Value(true); Value s2_8633 = t1367; 
(void)({ const Value t1368 = P16_8623->v; ({ const Value t1369[] = {l_8631}; invoke(t1368, NM(279), SITE(940), t1369, uint32_t(1)); }); });
if (truthy(q2_8632)) {
{
(void)({ const Value t1370 = f143(q2_8632, mat5_8615); set(c2_8605, NM(27), t1370, SITE(941)); t1370; });
(void)({ const Value t1371 = c2_8605; invoke(t1371, NM(188), SITE(942), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t1372 = s2_8633; !truthy(t1372) ? t1372 : Value((edge5_8619 || !truthy(q2_8632))); }))) {
{
(void)({ const Value t1373 = ink2_8614; set(c2_8605, NM(185), t1373, SITE(943)); t1373; });
(void)({ const double t1374 = w0_8618; set(c2_8605, NM(189), Value(t1374), SITE(944)); t1374; });
(void)({ const Value t1375 = c2_8605; invoke(t1375, NM(190), SITE(945), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 12839
Value w212(const Call& c) { (void)c;     Value p_9285 = c[0]; 
return element(p_9285, 4.0);
}
// beach 12875
Value f216(Value K_9302, Value i0_9303, Value N8_9304, Value x02_9305, Value dx_9306, Value SP_9307, Value Y_9308) { Globals& G = *now_; 
const Value t2648 = K_9302; needObject(t2648); Value c2_9309 = get(t2648, NM(167), SITE(1760)); Value land2_9310 = get(t2648, NM(79), SITE(1761)); Value world_9311 = get(t2648, NM(157), SITE(1762)); Value css12_9312 = get(t2648, NM(268), SITE(1763)); Value mixc17_9313 = get(t2648, NM(269), SITE(1764)); Value tone3_9314 = get(t2648, NM(318), SITE(1765)); Value L3_9315 = get(t2648, NM(198), SITE(1766));
Box* a2_9316 = box(Value((-1.0)));

double i1_9318 = double(i32(num(i0_9303)) & i32(1.0));
{ Box* i_9321 = box(Value(i1_9318));
for (bool t2649 = false;; t2649 = true) { if (t2649) { i_9321 = box(i_9321->v); (void)(i_9321->v = add(i_9321->v, Value(2.0)));
 } if (!({ Value t2650 = i_9321->v; less(t2650, add(N8_9304, Value(1.0)), 2); })) break;
{
bool q2_9322 = f217(num(i_9321->v), N8_9304, land2_9310, i0_9303, dx_9306, world_9311);
if ((q2_9322 && less(a2_9316->v, Value(0.0), 0))) {
(void)(a2_9316->v = i_9321->v);
}
if ((q2_9322 || less(a2_9316->v, Value(0.0), 0))) {
continue;
}
double n3_9323 = ({ Value t2651 = i_9321->v; (num(t2651) - num(a2_9316->v)); }); bool cut3_9324 = equal(a2_9316->v, Value(i1_9318)); bool on13_9325 = less(i_9321->v, N8_9304, 3);
if ((n3_9323 > 4.0)) {
{
Value col_9326 = ({ const Value t2652[] = {Value(95.0), ({ const Value t2653 = K_9302; ({ const Value t2654[] = {({ const Value t2655 = L3_9315; ({ const Value t2656[] = {listed({Value(198.0), Value(184.0), Value(148.0)})}; invoke(t2655, NM(302), SITE(1767), t2656, uint32_t(1)); }); })}; invoke(t2653, NM(315), SITE(1768), t2654, uint32_t(1)); }); })}; call(tone3_9314, undefined, t2652, uint32_t(2)); });
(void)({ const Value t2657 = c2_9309; invoke(t2657, NM(186), SITE(1769), nullptr, uint32_t(0)); });
{ double e_9331 = num(a2_9316->v);
for (; ({ double t2659 = e_9331; less(Value(t2659), i_9321->v, 2); }); (void)(e_9331 = (e_9331 + 2.0))) {
(void)({ const Value t2660 = c2_9309; ({ Arr* t2661 = array(1); spread(t2661, f219(e_9331, 0.0, cut3_9324, a2_9316, on13_9325, i_9321, x02_9305, SP_9307, Y_9308, N8_9304, world_9311, i0_9303)); const Value t2661r = invoke(t2660, NM(192), SITE(1770), t2661->a, uint32_t(t2661->n)); keep(t2661); t2661r; }); });
} }
{ double e_9332 = num(i_9321->v);
for (; ({ double t2663 = e_9332; less(Value(t2663), a2_9316->v, 3); }); (void)(e_9332 = (e_9332 - 2.0))) {
(void)({ const Value t2664 = c2_9309; ({ Arr* t2665 = array(1); spread(t2665, f219(e_9332, 8.0, cut3_9324, a2_9316, on13_9325, i_9321, x02_9305, SP_9307, Y_9308, N8_9304, world_9311, i0_9303)); const Value t2665r = invoke(t2664, NM(192), SITE(1771), t2665->a, uint32_t(t2665->n)); keep(t2665); t2665r; }); });
} }
(void)({ const Value t2666 = c2_9309; invoke(t2666, NM(191), SITE(1772), nullptr, uint32_t(0)); });
(void)({ const Value t2668 = ({ const Value t2667[] = {col_9326, Value(0.9)}; call(css12_9312, undefined, t2667, uint32_t(2)); }); set(c2_9309, NM(27), t2668, SITE(1773)); t2668; });
(void)({ const Value t2669 = c2_9309; invoke(t2669, NM(188), SITE(1774), nullptr, uint32_t(0)); });
(void)({ const Value t2670 = c2_9309; invoke(t2670, NM(186), SITE(1775), nullptr, uint32_t(0)); });
{ double e_9333 = num(a2_9316->v);
for (; ({ double t2672 = e_9333; less(Value(t2672), i_9321->v, 2); }); (void)(e_9333 = (e_9333 + 2.0))) {
(void)({ const Value t2673 = c2_9309; ({ Arr* t2674 = array(1); spread(t2674, f219(e_9333, 0.2, cut3_9324, a2_9316, on13_9325, i_9321, x02_9305, SP_9307, Y_9308, N8_9304, world_9311, i0_9303)); const Value t2674r = invoke(t2673, NM(192), SITE(1776), t2674->a, uint32_t(t2674->n)); keep(t2674); t2674r; }); });
} }
(void)({ const Value t2677 = ({ const Value t2675[] = {({ const Value t2676[] = {get(L3_9315, NM(49), SITE(1777)), G.WHITE4_546, Value((0.5 * num(get(L3_9315, NM(298), SITE(1778)))))}; call(mixc17_9313, undefined, t2676, uint32_t(3)); }), Value(0.6)}; call(css12_9312, undefined, t2675, uint32_t(2)); }); set(c2_9309, NM(185), t2677, SITE(1779)); t2677; });
(void)({ const double t2678 = 1.2; set(c2_9309, NM(189), Value(t2678), SITE(1780)); t2678; });
(void)({ const Value t2679 = c2_9309; invoke(t2679, NM(190), SITE(1781), nullptr, uint32_t(0)); });
}
}
(void)(a2_9316->v = Value((-1.0)));
}
} }
return undefined;
}
// function 16518
Value w286(const Call& c) { (void)c;   const double up6_9893 = num(c.fn->held_()[0]);  Value v_9896 = c[0]; 
return Value((num(v_9896) * up6_9893));
}
// level_ 20493
double f332(Value a2_10296, Value b_10297, Box* REG_10143) { 
return (truthy(({ const Value t5066 = f394(a2_10296, TX(238), REG_10143); truthy(t5066) ? t5066 : f394(b_10297, TX(238), REG_10143); })) ? 0.0 : 0.012);
}
// function 20792
Value w377(const Call& c) { (void)c;     Value z_10490 = c[0]; 
return listed({Value(Jmax(0.0, num(element(z_10490, 0.0)))), element(z_10490, 2.0)});
}
// lights3 20824
Value f391(Value out10_10532, Value put7_10533, Box* seed2_10140) { Globals& G = *now_; 
Value L3_10534 = get(out10_10532, NM(198), SITE(3367)); Value gap3_10535 = get(get(out10_10532, NM(129), SITE(3368)), NM(73), SITE(3369));
{ Box* x_10536 = box(Value((500.0 + (num(gap3_10535) * (0.3 + (0.5 * num(({ const Value t5297[] = {seed2_10140->v, Value(981.0), get(out10_10532, NM(50), SITE(3370))}; call(G.hash_260, undefined, t5297, uint32_t(3)); })))))))); double k_10537 = 0.0;
for (bool t5296 = false;; t5296 = true) { if (t5296) { x_10536 = box(x_10536->v); (k_10537 = (k_10537 + 1.0));
 } if (!({ Value t5298 = x_10536->v; less(t5298, Value((num(L3_10534) - 500.0)), 0); })) break;
{
if (!truthy(({ const Value t5299 = get(out10_10532, NM(472), SITE(3371)); ({ const Value t5300[] = {Value(function(w392, "", 1, {Value(reinterpret_cast<uint64_t>(x_10536), 0)}, 2))}; invoke(t5299, NM(56), SITE(3372), t5300, uint32_t(1)); }); }))) {
{
double long4_10539 = (62.0 + (24.0 * num(({ const Value t5301[] = {seed2_10140->v, Value(982.0), get(out10_10532, NM(50), SITE(3373))}; call(G.hash_260, undefined, t5301, uint32_t(3)); })))); double v_10540 = (num(({ const Value t5302 = get(get(out10_10532, NM(129), SITE(3374)), NM(517), SITE(3375)); truthy(t5302) ? t5302 : Value(13.0); })) * 0.95);
(void)({ const Value t5303[] = {TX(248), x_10536->v, made(SHAPE(68), {Value(k_10537), Value(long4_10539), Value((0.52 + (0.12 * num(({ const Value t5304[] = {seed2_10140->v, Value(983.0), get(out10_10532, NM(50), SITE(3376)), Value(k_10537)}; call(G.hash_260, undefined, t5304, uint32_t(4)); }))))), Value(({ double t5306 = (num(x_10536->v) / v_10540); (t5306 + (6.0 * (num(({ const Value t5305[] = {seed2_10140->v, Value(984.0), get(out10_10532, NM(50), SITE(3377)), Value(k_10537)}; call(G.hash_260, undefined, t5305, uint32_t(4)); })) - 0.5))); }))})}; call(put7_10533, undefined, t5303, uint32_t(3)); });
}
}
(void)(x_10536->v = ({ Value t5308 = x_10536->v; add(t5308, Value((num(gap3_10535) * (0.7 + (0.6 * num(({ const Value t5307[] = {seed2_10140->v, Value(985.0), get(out10_10532, NM(50), SITE(3378)), Value(k_10537)}; call(G.hash_260, undefined, t5307, uint32_t(4)); }))))))); }));
}
} }
return undefined;
}
// headingAt 20461
double f435(Value c2_10655, Box* seed2_10140) { Globals& G = *now_; 
return ({ double t5488 = (270.0 * G.RAD2_818); (t5488 + ({ double t5487 = ((num(({ const Value t5486[] = {seed2_10140->v, Value(41.0), get(c2_10655, NM(387), SITE(3520)), get(c2_10655, NM(148), SITE(3521))}; call(G.hash_260, undefined, t5486, uint32_t(4)); })) - 0.5) * 100.0); (t5487 * G.RAD2_818); })); });
}
// next 22596
Value f533() { Globals& G = *now_; 
Value q2_11310 = ({ const Value t6311 = G.queue_916; invoke(t6311, NM(277), SITE(4055), nullptr, uint32_t(0)); });
if (truthy(({ const Value t6314 = q2_11310; !truthy(t6314) ? t6314 : Value(!truthy(({ const Value t6312 = G.kept3_915; ({ const Value t6313[] = {get(q2_11310, NM(220), SITE(4056))}; invoke(t6312, NM(58), SITE(4057), t6313, uint32_t(1)); }); }))); }))) {
(void)({ const Value t6315 = q2_11310; ({ const Value t6316[] = {Value(true)}; invoke(t6315, NM(582), SITE(4058), t6316, uint32_t(1)); }); });
}
if (truthy(lengthOf(G.queue_916, SITE(4059)))) {
(void)({ const Value t6317[] = {G.next_6530, Value(60.0)}; call(global(NM(583), SITE(4060)), undefined, t6317, uint32_t(2)); });
} else {
(void)(G.busy2_920 = false);
}
return undefined;
}
Value w533(const Call& c) { (void)c;  return Value(f533()); }
// curve8 25855
Value f569(Value pts3_11703, Value loop2_11704, Value go4_11653, Value p_11643) { 
Value n3_11705 = lengthOf(pts3_11703, SITE(4523));
if (!truthy(n3_11705)) {
return undefined;
}
Value m3_11707 = (truthy(loop2_11704) ? n3_11705 : Value((num(n3_11705) - 1.0)));

Value s2_11709 = element(pts3_11703, 0.0);
if (truthy(({ const Value t7138 = loop2_11704; !truthy(t7138) ? t7138 : get(s2_11709, NM(165), SITE(4524)); }))) {
{
Value e_11717 = f570((num(n3_11705) - 1.0), loop2_11704, pts3_11703, n3_11705); double f3_11718 = ({ double t7141 = ({ Value t7139 = get(s2_11709, NM(8), SITE(4525)); (num(t7139) - num(get(e_11717, NM(8), SITE(4526)))); }); std::atan2(t7141, ({ Value t7140 = get(s2_11709, NM(7), SITE(4527)); (num(t7140) - num(get(e_11717, NM(7), SITE(4528)))); })); }); double g_11719 = (({ double t7144 = ({ Value t7142 = get(f570(1.0, loop2_11704, pts3_11703, n3_11705), NM(8), SITE(4529)); (num(t7142) - num(get(s2_11709, NM(8), SITE(4530)))); }); std::atan2(t7144, ({ Value t7143 = get(f570(1.0, loop2_11704, pts3_11703, n3_11705), NM(7), SITE(4531)); (num(t7143) - num(get(s2_11709, NM(7), SITE(4532)))); })); }) - f3_11718);
(void)({ Arr* t7145 = array(1); spread(t7145, ({ Value t7154 = f570(1.0, loop2_11704, pts3_11703, n3_11705); f571(s2_11709, t7154, ({ double t7152 = (num(get(s2_11709, NM(165), SITE(4533))) * std::fabs(std::tan((std::atan2(std::sin(g_11719), std::cos(g_11719)) / 2.0)))); double t7153 = (0.5 * ({ double t7148 = ({ Value t7146 = get(f570(1.0, loop2_11704, pts3_11703, n3_11705), NM(7), SITE(4534)); (num(t7146) - num(get(s2_11709, NM(7), SITE(4535)))); }); Jhypot(t7148, ({ Value t7147 = get(f570(1.0, loop2_11704, pts3_11703, n3_11705), NM(8), SITE(4536)); (num(t7147) - num(get(s2_11709, NM(8), SITE(4537)))); })); })); Jmin(Jmin(t7152, t7153), (0.5 * ({ double t7151 = ({ Value t7149 = get(e_11717, NM(7), SITE(4538)); (num(t7149) - num(get(s2_11709, NM(7), SITE(4539)))); }); Jhypot(t7151, ({ Value t7150 = get(e_11717, NM(8), SITE(4540)); (num(t7150) - num(get(s2_11709, NM(8), SITE(4541)))); })); }))); })); })); const Value t7145r = call(go4_11653, undefined, t7145->a, uint32_t(t7145->n)); keep(t7145); t7145r; });
}
} else {
(void)({ const Value t7155[] = {get(s2_11709, NM(7), SITE(4542)), get(s2_11709, NM(8), SITE(4543))}; call(go4_11653, undefined, t7155, uint32_t(2)); });
}
double i_11710 = 0.0;
if (truthy(({ const Value t7159 = ({ const Value t7156 = loop2_11704; !truthy(t7156) ? t7156 : Value(!truthy(get(s2_11709, NM(167), SITE(4544)))); }); !truthy(t7159) ? t7159 : Value(!truthy(({ const Value t7157 = pts3_11703; ({ const Value t7158[] = {Value(function(w572, "", 1, {}, 2))}; invoke(t7157, NM(56), SITE(4545), t7158, uint32_t(1)); }); }))); }))) {
{
(void)f562(p_11643, ({ Arr* t7160 = array(2); spread(t7160, pts3_11703); t7160->push(s2_11709); Value{t7160}; }), Value(true));
return undefined;
}
}
if (truthy(({ const Value t7161 = loop2_11704; !truthy(t7161) ? t7161 : Value(!truthy(get(s2_11709, NM(167), SITE(4546)))); }))) {
{
while (!truthy(get(element(pts3_11703, i_11710), NM(167), SITE(4547)))) {
(i_11710 = (i_11710 + 1.0));
}
(void)({ const Value t7162 = p_11643; ({ const Value t7163[] = {get(element(pts3_11703, i_11710), NM(7), SITE(4548)), get(element(pts3_11703, i_11710), NM(8), SITE(4549))}; invoke(t7162, NM(193), SITE(4550), t7163, uint32_t(2)); }); });
}
}
{ Value e_11721 = add(Value(i_11710), m3_11707);
for (; less(Value(i_11710), e_11721, 0); ) {
{
Value a2_11722 = f570(i_11710, loop2_11704, pts3_11703, n3_11705); Value b_11723 = f570((i_11710 + 1.0), loop2_11704, pts3_11703, n3_11705); Value nxt_11724 = (truthy(({ const Value t7165 = loop2_11704; truthy(t7165) ? t7165 : Value(less(Value((i_11710 + 2.0)), n3_11705, 0)); })) ? f570((i_11710 + 2.0), loop2_11704, pts3_11703, n3_11705) : null);
if (truthy(get(b_11723, NM(135), SITE(4551)))) {
{
(void)f563(p_11643, a2_11722, b_11723);
(i_11710 = (i_11710 + 1.0));
continue;
}
}
if (truthy(({ const Value t7166 = get(a2_11722, NM(167), SITE(4552)); !truthy(t7166) ? t7166 : get(b_11723, NM(167), SITE(4553)); }))) {
{
if (truthy(({ const Value t7167 = get(b_11723, NM(165), SITE(4554)); !truthy(t7167) ? t7167 : nxt_11724; }))) {
{
double f3_11726 = ({ double t7170 = ({ Value t7168 = get(b_11723, NM(8), SITE(4555)); (num(t7168) - num(get(a2_11722, NM(8), SITE(4556)))); }); std::atan2(t7170, ({ Value t7169 = get(b_11723, NM(7), SITE(4557)); (num(t7169) - num(get(a2_11722, NM(7), SITE(4558)))); })); });
double g_11727 = (({ double t7173 = ({ Value t7171 = get(nxt_11724, NM(8), SITE(4559)); (num(t7171) - num(get(b_11723, NM(8), SITE(4560)))); }); std::atan2(t7173, ({ Value t7172 = get(nxt_11724, NM(7), SITE(4561)); (num(t7172) - num(get(b_11723, NM(7), SITE(4562)))); })); }) - f3_11726);
(void)(g_11727 = ({ double t7174 = std::sin(g_11727); std::atan2(t7174, std::cos(g_11727)); }));
double m4_11728 = ({ double t7182 = ({ Value t7175 = get(b_11723, NM(165), SITE(4563)); (num(t7175) * std::fabs(std::tan((g_11727 / 2.0)))); }); double t7183 = (0.5 * ({ double t7178 = ({ Value t7176 = get(b_11723, NM(7), SITE(4564)); (num(t7176) - num(get(a2_11722, NM(7), SITE(4565)))); }); Jhypot(t7178, ({ Value t7177 = get(b_11723, NM(8), SITE(4566)); (num(t7177) - num(get(a2_11722, NM(8), SITE(4567)))); })); })); Jmin(Jmin(t7182, t7183), (0.5 * ({ double t7181 = ({ Value t7179 = get(nxt_11724, NM(7), SITE(4568)); (num(t7179) - num(get(b_11723, NM(7), SITE(4569)))); }); Jhypot(t7181, ({ Value t7180 = get(nxt_11724, NM(8), SITE(4570)); (num(t7180) - num(get(b_11723, NM(8), SITE(4571)))); })); }))); }); const Value t7184 = listOf(f571(b_11723, a2_11722, m4_11728)); Value x_11729 = element(t7184, 0.0); Value y_11730 = element(t7184, 1.0); const Value t7185 = listOf(f571(b_11723, nxt_11724, m4_11728)); Value u_11731 = element(t7185, 0.0); Value v_11732 = element(t7185, 1.0);
(void)({ const Value t7186 = p_11643; ({ const Value t7187[] = {x_11729, y_11730}; invoke(t7186, NM(192), SITE(4572), t7187, uint32_t(2)); }); });
(void)({ Value t7188 = made(SHAPE(93), {x_11729, y_11730}); f563(p_11643, t7188, made(SHAPE(94), {u_11731, v_11732, Value(std::tan((g_11727 / 4.0)))})); });
}
} else {
(void)({ const Value t7189 = p_11643; ({ const Value t7190[] = {get(b_11723, NM(7), SITE(4573)), get(b_11723, NM(8), SITE(4574))}; invoke(t7189, NM(192), SITE(4575), t7190, uint32_t(2)); }); });
}
(i_11710 = (i_11710 + 1.0));
continue;
}
}
Value run10_11725 = listed({a2_11722});
do {
(void)({ const Value t7191 = run10_11725; ({ const Value t7192[] = {f570((i_11710 = (i_11710 + 1.0)), loop2_11704, pts3_11703, n3_11705)}; invoke(t7191, NM(2), SITE(4576), t7192, uint32_t(1)); }); });
} while ((less(Value(i_11710), e_11721, 0) && !truthy(get(f570(i_11710, loop2_11704, pts3_11703, n3_11705), NM(167), SITE(4577)))));
(void)f562(p_11643, run10_11725, undefined);
}
} }
return undefined;
}
// line9 28189
Value f711(Value Xa_12644, Value Ha_12645, Value Xb_12646, Value Hb_12647) { 
double g3_12648 = ({ double t9803 = (num(Hb_12647) - num(Ha_12645)); (t9803 / (num(Xb_12646) - num(Xa_12644))); });
return listed({Value(g3_12648), Value(function(w712, "", 1, {Ha_12645, Value(g3_12648), Xa_12644}, 2))});
}
// r 28573
double f724(double q2_12765, double t_12763) { Globals& G = *now_; 
return Jpow(Jmax(0.0, std::cos(((t_12763 + q2_12765) * G.TAU14_1041))), 2.0);
}
// phone 33955
Value w817(const Call& c) { (void)c;   const Value x_13370 = c.fn->held_()[0]; const Value y_13371 = c.fn->held_()[1]; const Value tint4_13362 = c.fn->held_()[2]; const Value area5_13365 = c.fn->held_()[3];   
return ({ double t11869 = (num(x_13370) - 0.02); double t11870 = (num(y_13371) - 0.01); f796(Value(t11869), Value(t11870), 0.045, 0.1, ({ const Value t11868[] = {TX(709)}; call(tint4_13362, undefined, t11868, uint32_t(1)); }), undefined, area5_13365); });
}
// loot 34021
Value w837(const Call& c) { (void)c;   const Value disc_13366 = c.fn->held_()[0]; const Value x_13370 = c.fn->held_()[1]; const Value y_13371 = c.fn->held_()[2]; const Value tint4_13362 = c.fn->held_()[3]; const Value line9_13363 = c.fn->held_()[4]; const Value c2_13359 = c.fn->held_()[5]; const Value w_13360 = c.fn->held_()[6];   
(void)({ const Value t11941[] = {add(x_13370, Value(0.04)), Value((num(y_13371) - 0.2)), Value(0.17), ({ const Value t11942[] = {TX(726)}; call(tint4_13362, undefined, t11942, uint32_t(1)); })}; call(disc_13366, undefined, t11941, uint32_t(4)); });
(void)({ Value t11944 = listed({listed({add(x_13370, Value(0.02)), Value((num(y_13371) - 0.04))}), listed({add(x_13370, Value(0.06)), add(y_13371, Value(0.02))})}); f797(t11944, 0.05, ({ const Value t11943[] = {TX(726)}; call(tint4_13362, undefined, t11943, uint32_t(1)); }), line9_13363, c2_13359, w_13360); });
return undefined;
}
// tyre 34224
Value w889(const Call& c) { (void)c;   const Value disc_13366 = c.fn->held_()[0]; const Value x_13370 = c.fn->held_()[1]; const Value y_13371 = c.fn->held_()[2]; const Value tint4_13362 = c.fn->held_()[3];   
(void)({ const Value t12191[] = {add(x_13370, Value(0.06)), Value((num(y_13371) - 0.1)), Value(0.31), ({ const Value t12192[] = {TX(783)}; call(tint4_13362, undefined, t12192, uint32_t(1)); })}; call(disc_13366, undefined, t12191, uint32_t(4)); });
(void)({ const Value t12193[] = {add(x_13370, Value(0.06)), Value((num(y_13371) - 0.1)), Value(0.16), ({ const Value t12194[] = {TX(108)}; call(tint4_13362, undefined, t12194, uint32_t(1)); }), Value(false)}; call(disc_13366, undefined, t12193, uint32_t(5)); });
return undefined;
}
// part2 36358
Value f959(Value key7_14098, Value box10_14099, Value f3_14100, Box* c2_14021, Value q2_14026, Value base10_14031, Value fine_14034, Value near13_14033, Value close3_14035, Value al_14036, Box* A3_14056, Value K_14028) { Globals& G = *now_; 
return ({ const Value t14834[] = {c2_14021->v, add(add(add(add(add(key7_14098, (truthy(get(q2_14026, NM(936), SITE(9690))) ? TX(923) : TX(924))), base10_14031), fine_14034), near13_14033), close3_14035), box10_14099, Value(function(w960, "", 1, {Value(reinterpret_cast<uint64_t>(c2_14021), 0), al_14036, Value(reinterpret_cast<uint64_t>(A3_14056), 0), K_14028, f3_14100}, 2))}; call(G.still4_1253, undefined, t14834, uint32_t(4)); });
}
// shopCard 39053
Value f1079(Value K_14956, Value i_14957, double shop2_14958, Value level2_14959, Value hush2_14960) { Globals& G = *now_; 
const Value t17117 = K_14956; needObject(t17117); Value css12_14961 = get(t17117, NM(268), SITE(11160)); Value mixc17_14962 = get(t17117, NM(269), SITE(11161)); Value L3_14963 = get(t17117, NM(198), SITE(11162)); Value line9_14964 = get(t17117, NM(49), SITE(11163)); Value c2_14965 = get(t17117, NM(167), SITE(11164)); Value world_14966 = get(t17117, NM(157), SITE(11165)); Value ink2_14967 = ({ const Value t17118[] = {({ const Value t17119[] = {line9_14964, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc17_14962, undefined, t17119, uint32_t(3)); }), Value(0.9)}; call(css12_14961, undefined, t17118, uint32_t(2)); }); Value box10_14968 = f1066(K_14956, i_14957, ink2_14967, level2_14959); Value look7_14969 = ({ const Value t17120 = get(get(world_14966, NM(79), SITE(11166)), NM(556), SITE(11167)); truthy(t17120) ? t17120 : Value(object()); }); Value own9_14970 = ({ const Value t17125 = ({ const Value t17124 = ({ Value t17122 = G.LOOK3_1455; element(t17122, ({ const Value t17121[] = {get(get(world_14966, NM(79), SITE(11168)), NM(50), SITE(11169)), i_14957}; call(G.kindOf_660, undefined, t17121, uint32_t(2)); })); }); truthy(t17124) ? t17124 : ({ Value t17123 = G.LOOK3_1455; element(t17123, get(i_14957, NM(130), SITE(11170))); }); }); truthy(t17125) ? t17125 : get(G.LOOK3_1455, NM(556), SITE(11171)); }); Value T5_14971 = ({ const Value t17126[] = {K_14956, i_14957, look7_14969, ink2_14967}; call(G.tint_1440, undefined, t17126, uint32_t(4)); });
(void)({ const Value t17127 = Value(function(w1080, "", 1, {world_14966, i_14957, K_14956, T5_14971, box10_14968, hush2_14960}, 2)); set(T5_14971, NM(451), t17127, SITE(11172)); t17127; });
(void)({ const bool t17128 = !equal(level2_14959, ({ 0.0; undefined; })); set(T5_14971, NM(430), Value(t17128), SITE(11173)); t17128; });
(void)({ const Value t17129 = c2_14965; invoke(t17129, NM(35), SITE(11174), nullptr, uint32_t(0)); });
if (truthy(shop2_14958)) {
(void)({ const Value t17134 = ({ const Value t17133 = ({ const Value t17132 = ({ Value t17131 = G.KINDS4_1432; element(t17131, ({ const Value t17130[] = {get(get(world_14966, NM(79), SITE(11175)), NM(50), SITE(11176)), i_14957}; call(G.kindOf_660, undefined, t17130, uint32_t(2)); })); }); truthy(t17132) ? t17132 : get(look7_14969, NM(393), SITE(11177)); }); truthy(t17133) ? t17133 : get(own9_14970, NM(393), SITE(11178)); }); ({ const Value t17135[] = {K_14956, i_14957, ({ const Value t17136[] = {get(G.AT2_1437, NM(393), SITE(11179))}; call(box10_14968, undefined, t17136, uint32_t(1)); }), T5_14971}; call(t17134, undefined, t17135, uint32_t(4)); }); });
} else {
(void)({ const Value t17138 = ({ const Value t17137 = get(look7_14969, NM(513), SITE(11180)); truthy(t17137) ? t17137 : G.price_6624; }); ({ const Value t17139[] = {K_14956, i_14957, ({ const Value t17140[] = {Value(26.3)}; call(box10_14968, undefined, t17140, uint32_t(1)); }), T5_14971, Value((-58.0))}; call(t17138, undefined, t17139, uint32_t(5)); }); });
}
(void)({ const Value t17141 = c2_14965; invoke(t17141, NM(40), SITE(11181), nullptr, uint32_t(0)); });
return undefined;
}
// function 40263
static Sleeper g1156(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15359 = c[0]; 
Value o_15360 = ({ const Value t18174 = S37_15359; ({ const Value t18175[] = {({ Obj* t18176 = object(3); copyInto(t18176, ({ const Value t18177 = S37_15359; ({ const Value t18178[] = {TX(1012)}; invoke(t18177, NM(700), SITE(11756), t18178, uint32_t(1)); }); })); t18176->put(NM(113), Value(2.0)); t18176->put(NM(114), TX(1272)); Value{t18176}; }), ({ const Value t18179 = S37_15359; ({ const Value t18180[] = {TX(13), TX(9)}; invoke(t18179, NM(1066), SITE(11757), t18180, uint32_t(2)); }); })}; invoke(t18174, NM(1067), SITE(11758), t18175, uint32_t(2)); }); }); Value d_15361 = ({ const Value t18181 = S37_15359; ({ const Value t18182[] = {TX(1035), o_15360}; invoke(t18181, NM(1068), SITE(11759), t18182, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18183 = o_15360; ({ const Value t18184[] = {get(S37_15359, NM(7), SITE(11760)), get(S37_15359, NM(146), SITE(11761)), made(SHAPE(229), {Value(0.8)})}; invoke(t18183, NM(1065), SITE(11762), t18184, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18185[] = {S37_15359, d_15361, Value(2.0)}; call(G.sniff_6650, undefined, t18185, uint32_t(3)); })});
(void)(co_await Each{({ const Value t18186[] = {S37_15359, d_15361, Value(true)}; call(G.pee_6651, undefined, t18186, uint32_t(3)); })});
(void)(co_await Each{({ const Value t18187 = o_15360; ({ const Value t18188[] = {TX(1129), Value(3.0), made(SHAPE(140), {TX(1121)})}; invoke(t18187, NM(1069), SITE(11763), t18188, uint32_t(3)); }); })});
Value big4_15362 = ({ const Value t18189 = S37_15359; ({ const Value t18190[] = {TX(1025), TX(9)}; invoke(t18189, NM(1067), SITE(11764), t18190, uint32_t(2)); }); }); Value e_15363 = ({ const Value t18191 = S37_15359; ({ const Value t18192[] = {({ const Value t18193[] = {S37_15359}; call(G.breed_1515, undefined, t18193, uint32_t(1)); }), big4_15362}; invoke(t18191, NM(1068), SITE(11765), t18192, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18194 = big4_15362; ({ const Value t18195[] = {add(get(S37_15359, NM(7), SITE(11766)), Value(2.2)), get(S37_15359, NM(146), SITE(11767))}; invoke(t18194, NM(1065), SITE(11768), t18195, uint32_t(2)); }); })});
(void)({ const Value t18196[] = {S37_15359, d_15361, Value((-14.0))}; call(G.bark_1516, undefined, t18196, uint32_t(3)); });
(void)({ const bool t18197 = true; set(d_15361, NM(1070), Value(t18197), SITE(11769)); t18197; });
{ double i_15364 = 0.0;
for (; (i_15364 < 3.0); (i_15364 = (i_15364 + 1.0))) {
{
(void)(co_await Each{({ const Value t18199 = d_15361; ({ const Value t18200[] = {add(get(S37_15359, NM(7), SITE(11770)), Value(0.9)), Value((num(get(S37_15359, NM(146), SITE(11771))) - 0.1)), made(SHAPE(229), {Value(2.0)})}; invoke(t18199, NM(1065), SITE(11772), t18200, uint32_t(3)); }); })});
(void)({ const Value t18201[] = {S37_15359, d_15361, Value((-16.0))}; call(G.bark_1516, undefined, t18201, uint32_t(3)); });
(void)(co_await Each{({ const Value t18202 = d_15361; ({ const Value t18203[] = {add(get(S37_15359, NM(7), SITE(11773)), Value(0.5)), Value((num(get(S37_15359, NM(146), SITE(11774))) - 0.1))}; invoke(t18202, NM(1065), SITE(11775), t18203, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t18204 = S37_15359; ({ const Value t18205[] = {({ const Value t18206 = big4_15362; ({ const Value t18207[] = {TX(1131), Value(2.0)}; invoke(t18206, NM(1069), SITE(11776), t18207, uint32_t(2)); }); }), ({ const Value t18208 = o_15360; ({ const Value t18209[] = {TX(1273), Value(2.0)}; invoke(t18208, NM(1069), SITE(11777), t18209, uint32_t(2)); }); })}; invoke(t18204, NM(305), SITE(11778), t18205, uint32_t(2)); }); })});
(void)({ const bool t18210 = false; set(d_15361, NM(1070), Value(t18210), SITE(11779)); t18210; });
(void)({ const Value t18211 = S37_15359; ({ const Value t18212[] = {({ const Value t18213 = big4_15362; ({ const Value t18214[] = {Value(1.0)}; invoke(t18213, NM(585), SITE(11780), t18214, uint32_t(1)); }); })}; invoke(t18211, NM(348), SITE(11781), t18212, uint32_t(1)); }); });
(void)({ e_15363; undefined; });
(void)(co_await Each{({ const Value t18215 = o_15360; ({ const Value t18216[] = {Value((-1.0)), made(SHAPE(229), {Value(0.9)})}; invoke(t18215, NM(585), SITE(11782), t18216, uint32_t(2)); }); })});
co_return undefined;
}
Value w1156(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1156(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40344
Value w1164(const Call& c) { (void)c;   const Value S37_15369 = c.fn->held_()[0];  Value a2_15382 = c[0]; Value i_15383 = c[1]; 
return ({ const Value t18356 = Value(function(w1165, "", 0, {S37_15369, i_15383, a2_15382}, 0)); call(t18356, undefined, nullptr, uint32_t(0)); });
}
// function 40349
static Sleeper g1166(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15384 = c[0]; 
Value a2_15385 = ({ const Value t18361 = S37_15384; ({ const Value t18362[] = {({ const Value t18363 = S37_15384; ({ const Value t18364[] = {TX(40), TX(1236), TX(1013)}; invoke(t18363, NM(1066), SITE(11876), t18364, uint32_t(3)); }); }), ({ const Value t18365 = S37_15384; ({ const Value t18366[] = {TX(13), TX(9)}; invoke(t18365, NM(1066), SITE(11877), t18366, uint32_t(2)); }); })}; invoke(t18361, NM(1067), SITE(11878), t18362, uint32_t(2)); }); });
(void)({ const double t18367 = 1.0; set(a2_15385, NM(173), Value(t18367), SITE(11879)); t18367; });
(void)({ const Value t18368 = TX(1278); set(a2_15385, NM(58), t18368, SITE(11880)); t18368; });
(void)({ const Value t18370 = ({ const Value t18369 = TX(1279); set(a2_15385, NM(151), t18369, SITE(11881)); t18369; }); set(a2_15385, NM(492), t18370, SITE(11882)); t18370; });
(void)(co_await Each{({ const Value t18371 = a2_15385; ({ const Value t18372[] = {get(S37_15384, NM(7), SITE(11883)), get(S37_15384, NM(146), SITE(11884)), made(SHAPE(234), {Value(true), Value(0.9)})}; invoke(t18371, NM(1065), SITE(11885), t18372, uint32_t(3)); }); })});
Value c2_15386 = ({ const Value t18373 = S37_15384; ({ const Value t18374[] = {TX(1278), add(get(S37_15384, NM(7), SITE(11886)), Value(0.7)), get(S37_15384, NM(146), SITE(11887))}; invoke(t18373, NM(688), SITE(11888), t18374, uint32_t(3)); }); });
(void)({ const Value t18375 = ({ 0.0; undefined; }); set(a2_15385, NM(58), t18375, SITE(11889)); t18375; });
(void)({ const double t18376 = 0.0; set(a2_15385, NM(492), Value(t18376), SITE(11890)); t18376; });
{ double i_15387 = 0.0;
for (; (i_15387 < 5.0); (i_15387 = (i_15387 + 1.0))) {
{
(void)(co_await Each{({ const Value t18378 = a2_15385; ({ const Value t18379[] = {TX(230), Value(1.3), made(SHAPE(235), {Value(1.0), TX(1153)})}; invoke(t18378, NM(1069), SITE(11891), t18379, uint32_t(3)); }); })});
(void)({ const Value t18380 = S37_15384; ({ const Value t18381[] = {TX(1280), Value((-20.0)), c2_15386}; invoke(t18380, NM(1051), SITE(11892), t18381, uint32_t(3)); }); });
}
} }
(void)(co_await Each{({ const Value t18382 = a2_15385; ({ const Value t18383[] = {TX(1027), Value(1.6)}; invoke(t18382, NM(1069), SITE(11893), t18383, uint32_t(2)); }); })});
(void)({ const bool t18384 = true; set(c2_15386, NM(1073), Value(t18384), SITE(11894)); t18384; });
(void)({ const Value t18385 = TX(1278); set(a2_15385, NM(58), t18385, SITE(11895)); t18385; });
(void)({ const Value t18387 = ({ const Value t18386 = TX(1279); set(a2_15385, NM(151), t18386, SITE(11896)); t18386; }); set(a2_15385, NM(492), t18387, SITE(11897)); t18387; });
(void)(co_await Each{({ const Value t18388 = a2_15385; ({ const Value t18389[] = {Value(6.0), made(SHAPE(236), {Value(true)})}; invoke(t18388, NM(393), SITE(11898), t18389, uint32_t(2)); }); })});
(void)({ const Value t18390 = ({ 0.0; undefined; }); set(a2_15385, NM(58), t18390, SITE(11899)); t18390; });
(void)({ const double t18391 = 0.0; set(a2_15385, NM(492), Value(t18391), SITE(11900)); t18391; });
(void)(co_await Each{({ const Value t18392 = a2_15385; ({ const Value t18393[] = {TX(1103), Value(2.0)}; invoke(t18392, NM(1069), SITE(11901), t18393, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18394 = a2_15385; invoke(t18394, NM(585), SITE(11902), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1166(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1166(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 40500
Value w1190(const Call& c) { (void)c;     Value S37_15440 = c[0]; 
return ({ const Value t18686 = S37_15440; ({ const Value t18687[] = {Value(1.0), Value(1.0), Value(2.0)}; invoke(t18686, NM(1066), SITE(12100), t18687, uint32_t(3)); }); });
}
// function 40837
Value w1252(const Call& c) { (void)c;     Value q2_15562 = c[0]; 
return Value(({ const bool t19414 = true; set(q2_15562, NM(1073), Value(t19414), SITE(12592)); t19414; }));
}
// function 40988
Value w1278(const Call& c) { (void)c;     Value a2_15615 = c[0]; 
return ({ const Value t19742 = a2_15615; ({ const Value t19743[] = {TX(1130), Value(2.0)}; invoke(t19742, NM(1069), SITE(12830), t19743, uint32_t(2)); }); });
}
// function 40999
Value w1284(const Call& c) { (void)c;     Value a2_15625 = c[0]; 
return ({ const Value t19770 = a2_15625; ({ const Value t19771[] = {Value((-1.0))}; invoke(t19770, NM(585), SITE(12845), t19771, uint32_t(1)); }); });
}
// function 41322
Value w1334(const Call& c) { (void)c;   const Value S37_15733 = c.fn->held_()[0];   
return ({ const Value t20504 = S37_15733; ({ const Value t20505[] = {({ const Value t20506 = S37_15733; ({ const Value t20507[] = {TX(1029), TX(1020), TX(40), TX(1012)}; invoke(t20506, NM(1066), SITE(13352), t20507, uint32_t(4)); }); }), TX(13)}; invoke(t20504, NM(1067), SITE(13353), t20505, uint32_t(2)); }); });
}
// function 41930
Value w1423(const Call& c) { (void)c;   const Value S37_15912 = c.fn->held_()[0]; const Value D10_15914 = c.fn->held_()[1];  Value a2_15936 = c[0]; Value i_15937 = c[1]; 
return ({ const Value t21976 = Value(function(w1424, "", 0, {S37_15912, i_15937, a2_15936, D10_15914}, 0)); call(t21976, undefined, nullptr, uint32_t(0)); });
}
// function 42877
static Sleeper g1516(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_16153 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t23709 = S37_16153; ({ const Value t23710[] = {Value(0.1)}; invoke(t23709, NM(1004), SITE(15498), t23710, uint32_t(1)); }); })});
co_return undefined;
}
Value w1516(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1516(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43640
static Sleeper g1602(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16420 = c[0]; 
Value l_16421 = ({ const Value t25353[] = {S37_16420, listed({TX(1013), TX(1236), TX(40), TX(1059)}), ({ const Value t25354 = S37_16420; ({ const Value t25355[] = {Value(1.0), Value(2.0)}; invoke(t25354, NM(1066), SITE(16563), t25355, uint32_t(2)); }); })}; call(G.group4_1508, undefined, t25353, uint32_t(3)); });
(void)(co_await Each{({ const Value t25356 = S37_16420; ({ Arr* t25357 = array(1); spread(t25357, ({ const Value t25358 = l_16421; ({ const Value t25359[] = {Value(function(w1603, "", 2, {}, 2))}; invoke(t25358, NM(16), SITE(16564), t25359, uint32_t(1)); }); })); const Value t25357r = invoke(t25356, NM(305), SITE(16565), t25357->a, uint32_t(t25357->n)); keep(t25357); t25357r; }); })});
(void)({ const Value t25360 = l_16421; ({ const Value t25361[] = {Value(function(w1604, "", 2, {}, 2))}; invoke(t25360, NM(21), SITE(16566), t25361, uint32_t(1)); }); });
{ double i_16426 = 0.0;
for (; (i_16426 < 3.0); (i_16426 = (i_16426 + 1.0))) {
(void)(co_await Each{({ const Value t25363 = S37_16420; ({ Arr* t25364 = array(1); spread(t25364, ({ const Value t25365 = l_16421; ({ const Value t25366[] = {Value(function(w1605, "", 2, {S37_16420}, 2))}; invoke(t25365, NM(16), SITE(16567), t25366, uint32_t(1)); }); })); const Value t25364r = invoke(t25363, NM(305), SITE(16568), t25364->a, uint32_t(t25364->n)); keep(t25364); t25364r; }); })});
} }
(void)(co_await Each{({ const Value t25367 = S37_16420; ({ Arr* t25368 = array(1); spread(t25368, ({ const Value t25369 = l_16421; ({ const Value t25370[] = {Value(function(w1606, "", 1, {}, 2))}; invoke(t25369, NM(16), SITE(16569), t25370, uint32_t(1)); }); })); const Value t25368r = invoke(t25367, NM(305), SITE(16570), t25368->a, uint32_t(t25368->n)); keep(t25368); t25368r; }); })});
co_return undefined;
}
Value w1602(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1602(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45560
static Sleeper g1707(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16744 = c[0]; 
Value l_16745 = ({ const Value t27296[] = {S37_16744, listed({TX(1013), TX(1236), TX(1293), TX(1262)}), Value(4.0), TX(13), Value(1.1)}; call(G.group5_1525, undefined, t27296, uint32_t(5)); }); Value w_16746 = ({ const Value t27297 = S37_16744; ({ const Value t27298[] = {TX(1020), TX(9)}; invoke(t27297, NM(1067), SITE(17834), t27298, uint32_t(2)); }); }); Value s2_16747 = ({ const Value t27299 = S37_16744; ({ const Value t27300[] = {TX(1477), add(get(S37_16744, NM(7), SITE(17835)), Value(3.0)), get(S37_16744, NM(146), SITE(17836))}; invoke(t27299, NM(688), SITE(17837), t27300, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27301 = S37_16744; ({ Arr* t27302 = array(2); t27302->push(({ const Value t27303 = w_16746; ({ const Value t27304[] = {add(get(S37_16744, NM(7), SITE(17838)), Value(2.6)), get(S37_16744, NM(146), SITE(17839))}; invoke(t27303, NM(1065), SITE(17840), t27304, uint32_t(2)); }); })); spread(t27302, ({ const Value t27305 = l_16745; ({ const Value t27306[] = {Value(function(w1708, "", 2, {S37_16744}, 2))}; invoke(t27305, NM(16), SITE(17841), t27306, uint32_t(1)); }); })); const Value t27302r = invoke(t27301, NM(305), SITE(17842), t27302->a, uint32_t(t27302->n)); keep(t27302); t27302r; }); })});
(void)({ const double t27307 = (-1.0); set(w_16746, NM(152), Value(t27307), SITE(17843)); t27307; });
(void)({ const Value t27308 = S37_16744; ({ const Value t27309[] = {TX(1487), Value((-20.0)), s2_16747}; invoke(t27308, NM(1051), SITE(17844), t27309, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27310 = w_16746; ({ const Value t27311[] = {TX(378), Value(2.4)}; invoke(t27310, NM(1069), SITE(17845), t27311, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27312 = S37_16744; ({ Arr* t27313 = array(2); t27313->push(({ const Value t27314 = w_16746; ({ const Value t27315[] = {TX(817), Value(3.0)}; invoke(t27314, NM(1069), SITE(17846), t27315, uint32_t(2)); }); })); spread(t27313, ({ const Value t27316 = l_16745; ({ const Value t27317[] = {Value(function(w1709, "", 1, {}, 2))}; invoke(t27316, NM(16), SITE(17847), t27317, uint32_t(1)); }); })); const Value t27313r = invoke(t27312, NM(305), SITE(17848), t27313->a, uint32_t(t27313->n)); keep(t27313); t27313r; }); })});
(void)(co_await Each{({ const Value t27318 = S37_16744; ({ Arr* t27319 = array(2); t27319->push(({ const Value t27320 = w_16746; ({ const Value t27321[] = {TX(1270), Value(7.0), made(SHAPE(140), {TX(1033)})}; invoke(t27320, NM(1069), SITE(17849), t27321, uint32_t(3)); }); })); spread(t27319, ({ const Value t27322 = l_16745; ({ const Value t27323[] = {Value(function(w1710, "", 1, {S37_16744}, 2))}; invoke(t27322, NM(16), SITE(17850), t27323, uint32_t(1)); }); })); const Value t27319r = invoke(t27318, NM(305), SITE(17851), t27319->a, uint32_t(t27319->n)); keep(t27319); t27319r; }); })});
(void)({ const bool t27324 = true; set(s2_16747, NM(1073), Value(t27324), SITE(17852)); t27324; });
(void)(co_await Each{({ const Value t27325 = w_16746; ({ const Value t27326[] = {TX(1155), Value(1.6)}; invoke(t27325, NM(1069), SITE(17853), t27326, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27327 = S37_16744; ({ Arr* t27328 = array(1); spread(t27328, ({ const Value t27329 = l_16745; ({ const Value t27330[] = {Value(function(w1711, "", 1, {S37_16744}, 2))}; invoke(t27329, NM(16), SITE(17854), t27330, uint32_t(1)); }); })); const Value t27328r = invoke(t27327, NM(305), SITE(17855), t27328->a, uint32_t(t27328->n)); keep(t27328); t27328r; }); })});
(void)(co_await Each{({ const Value t27331 = S37_16744; ({ Arr* t27332 = array(2); t27332->push(({ const Value t27333 = w_16746; invoke(t27333, NM(481), SITE(17856), nullptr, uint32_t(0)); })); spread(t27332, ({ const Value t27334 = l_16745; ({ const Value t27335[] = {Value(function(w1712, "", 1, {}, 2))}; invoke(t27334, NM(16), SITE(17857), t27335, uint32_t(1)); }); })); const Value t27332r = invoke(t27331, NM(305), SITE(17858), t27332->a, uint32_t(t27332->n)); keep(t27332); t27332r; }); })});
co_return undefined;
}
Value w1707(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1707(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// rays 50456
Value f1809(Value K_17638, Value H6_17639) { Globals& G = *now_; 
const Value t29198 = K_17638; needObject(t29198); Value c2_17640 = get(t29198, NM(167), SITE(19184)); Value L3_17641 = get(t29198, NM(198), SITE(19185)); Value box10_17642 = get(t29198, NM(84), SITE(19186)); Value right_17643 = get(t29198, NM(332), SITE(19187)); Value yh_17644 = get(t29198, NM(779), SITE(19188)); Value f3_17645 = get(t29198, NM(208), SITE(19189)); Value here3_17646 = get(t29198, NM(158), SITE(19190)); Value world_17647 = get(t29198, NM(157), SITE(19191)); Value st4_17648 = get(t29198, NM(159), SITE(19192)); Value s2_17649 = get(t29198, NM(78), SITE(19193)); Value a2_17650 = ({ Value t29200; t29200 = ({ const Value t29201 = get(H6_17639, NM(129), SITE(19194)); if (t29201.none()) goto L29199; get(t29201, NM(134), SITE(19195)); }); L29199: t29200; });
(void)({ const Value t29202 = null; set(H6_17639, NM(820), t29202, SITE(19196)); t29202; });
if ((!truthy(a2_17650) || !truthy(call(G.DOM7_1686, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
Value lid6_17651 = ({ const Value t29203[] = {({ Value t29205 = ({ Value t29204 = get(a2_17650, NM(1185), SITE(19197)); add(t29204, get(a2_17650, NM(694), SITE(19198))); }); add(t29205, Value((0.6 * num(get(a2_17650, NM(1186), SITE(19199)))))); })}; call(G.clamp4_256, undefined, t29203, uint32_t(1)); }); Value cl_17652 = get(here3_17646, NM(213), SITE(19200)); Value el2_17653 = get(L3_17641, NM(355), SITE(19201));
double on13_17654 = ({ double t29226 = ({ double t29223 = ({ double t29220 = ({ double t29218 = ({ double t29217 = ({ double t29215 = ({ double t29213 = ({ double t29212 = ({ Value t29208 = ({ const Value t29206[] = {cl_17652, Value(0.28), Value(0.55)}; call(G.ease_259, undefined, t29206, uint32_t(3)); }); (num(t29208) * (1.0 - num(({ const Value t29207[] = {cl_17652, Value(0.9), Value(1.0)}; call(G.ease_259, undefined, t29207, uint32_t(3)); })))); }); (t29212 * num(({ const Value t29209[] = {({ const Value t29210[] = {get(world_17647, NM(144), SITE(19202)), Value(881.0), Value(({ double t29211 = (num(get(st4_17648, NM(160), SITE(19203))) * 0.8); (t29211 + (num(s2_17649) / 40000.0)); }))}; call(G.noise_261, undefined, t29210, uint32_t(3)); }), Value((-0.22)), Value(0.25)}; call(G.ease_259, undefined, t29209, uint32_t(3)); }))); }); Jmax(t29213, (num(lid6_17651) * 0.95)); }); (t29215 * num(({ const Value t29214[] = {el2_17653, Value((-0.6)), Value(3.0)}; call(G.ease_259, undefined, t29214, uint32_t(3)); }))); }); (t29217 * (1.0 - num(({ const Value t29216[] = {el2_17653, Value(34.0), Value(52.0)}; call(G.ease_259, undefined, t29216, uint32_t(3)); })))); }); (t29218 * (1.0 - num(get(L3_17641, NM(1187), SITE(19204))))); }); (t29220 * (1.0 - (0.75 * num(({ const Value t29219 = get(here3_17646, NM(141), SITE(19205)); truthy(t29219) ? t29219 : Value(0.0); }))))); }); (t29223 * (1.0 - num(({ const Value t29221[] = {({ const Value t29222 = get(here3_17646, NM(216), SITE(19206)); truthy(t29222) ? t29222 : Value(0.0); }), Value(0.1), Value(0.45)}; call(G.ease_259, undefined, t29221, uint32_t(3)); })))); }); (t29226 * (truthy(get(({ const Value t29225 = ({ Value t29224 = get(get(world_17647, NM(79), SITE(19207)), NM(424), SITE(19208)); element(t29224, get(here3_17646, NM(409), SITE(19209))); }); truthy(t29225) ? t29225 : Value(object()); }), NM(514), SITE(19210))) ? 0.6 : 1.0)); });
if (((on13_17654 < 0.02) || ((num(yh_17644) - num(get(box10_17642, NM(8), SITE(19211)))) < 20.0))) {
return undefined;
}
Value P16_17655 = ({ const Value t29227[] = {K_17638}; call(G.place2_1685, undefined, t29227, uint32_t(1)); });
if (less(get(P16_17655, NM(224), SITE(19212)), Value(0.0), 2)) {
return undefined;
}
double w_17656 = (num(right_17643) - num(get(box10_17642, NM(7), SITE(19213)))); double h4_17657 = (num(yh_17644) - num(get(box10_17642, NM(8), SITE(19214)))); double kx2_17658 = (G.GW_1677 / w_17656); double ky2_17659 = (G.GH_1678 / h4_17657); Value q2_17660 = ({ const Value t29229 = H6_17639; Value t29228 = get(t29229, NM(1188), SITE(19215)); if (!truthy(t29228)) { t29228 = made(SHAPE(338), {({ const Value t29230[] = {Value(({ double t29231 = G.GW_1677; (t29231 * G.GH_1678); }))}; construct(global(NM(544), SITE(19217)), t29230, uint32_t(1)); }), ({ const Value t29232[] = {Value(({ double t29233 = G.GW_1677; (t29233 * G.GH_1678); }))}; construct(global(NM(544), SITE(19218)), t29232, uint32_t(1)); }), ({ const Value t29234[] = {Value(({ double t29235 = G.GW_1677; (t29235 * G.GH_1678); }))}; construct(global(NM(544), SITE(19219)), t29234, uint32_t(1)); }), ({ const Value t29236[] = {Value(({ double t29237 = G.GW_1677; (t29237 * G.GH_1678); }))}; construct(global(NM(544), SITE(19220)), t29236, uint32_t(1)); }), Value((-9.0)), Value((-99.0)), Value(0.0), Value(0.0)}); set(t29229, NM(1188), t29228, SITE(19216)); } t29228; });
if (!truthy(get(q2_17660, NM(834), SITE(19221)))) {
{
(void)({ const Value t29238 = ({ double t29242 = G.GW_1677; f1807(Value(t29242), Value(G.GH_1678), undefined, undefined); }); const Value t29239 = t29238; needObject(t29239); ({ const Value t29240 = get(t29239, NM(834), SITE(19222)); set(q2_17660, NM(834), t29240, SITE(19223)); t29240; }); ({ const Value t29241 = get(t29239, NM(271), SITE(19224)); set(q2_17660, NM(271), t29241, SITE(19225)); t29241; }); t29238; });
(void)({ const Value t29248 = ({ Value t29244; t29244 = ({ const Value t29245 = get(q2_17660, NM(271), SITE(19226)); const Value t29246 = get(t29245, NM(794), SITE(19227)); if (t29246.none()) goto L29243; ({ const Value t29247[] = {Value(G.GW_1677), Value(G.GH_1678)}; call(t29246, t29245, t29247, uint32_t(2)); }); }); L29243: t29244; }); set(q2_17660, NM(1189), t29248, SITE(19228)); t29248; });
(void)({ const Value t29249 = ({ double t29253 = G.PW_1679; f1807(Value(t29253), Value(G.PH_1680), undefined, undefined); }); const Value t29250 = t29249; needObject(t29250); ({ const Value t29251 = get(t29250, NM(834), SITE(19229)); set(q2_17660, NM(493), t29251, SITE(19230)); t29251; }); ({ const Value t29252 = get(t29250, NM(271), SITE(19231)); set(q2_17660, NM(1190), t29252, SITE(19232)); t29252; }); t29249; });
(void)({ const Value t29259 = ({ Value t29255; t29255 = ({ const Value t29256 = get(q2_17660, NM(1190), SITE(19233)); const Value t29257 = get(t29256, NM(794), SITE(19234)); if (t29257.none()) goto L29254; ({ const Value t29258[] = {Value(G.PW_1679), Value(G.PH_1680)}; call(t29257, t29256, t29258, uint32_t(2)); }); }); L29254: t29255; }); set(q2_17660, NM(1191), t29259, SITE(19235)); t29259; });
}
}
if (!truthy(({ Value t29261; t29261 = ({ const Value t29262 = get(q2_17660, NM(1189), SITE(19236)); if (t29262.none()) goto L29260; get(t29262, NM(591), SITE(19237)); }); L29260: t29261; }))) {
return undefined;
}
if (truthy(({ const bool t29265 = ({ double t29264 = ({ Value t29263 = get(H6_17639, NM(153), SITE(19238)); (num(t29263) - num(get(q2_17660, NM(153), SITE(19239)))); }); (t29264 >= G.EVERY3_1682); }); t29265 ? Value(t29265) : get(get(H6_17639, NM(1192), SITE(19240)), NM(1093), SITE(19241)); }))) {
{
double dt_17662 = ({ Value t29266 = get(K_17638, NM(161), SITE(19242)); (num(t29266) - num(get(q2_17660, NM(161), SITE(19243)))); }); Value whole3_17663 = ({ const bool t29267 = (!((dt_17662 >= 0.0) && (dt_17662 < 4.0)) || (std::fabs((num(s2_17649) - num(get(q2_17660, NM(78), SITE(19244))))) > ((60.0 * dt_17662) + 200.0))); t29267 ? Value(t29267) : get(get(H6_17639, NM(1192), SITE(19245)), NM(1093), SITE(19246)); }); double flow2_17664 = (truthy(whole3_17663) ? 1.0 : (1.0 - std::exp(((-dt_17662) / G.CALM2_1683))));
(void)({ const Value t29268 = get(K_17638, NM(161), SITE(19247)); set(q2_17660, NM(161), t29268, SITE(19248)); t29268; });
(void)({ const Value t29269 = s2_17649; set(q2_17660, NM(78), t29269, SITE(19249)); t29269; });
(void)({ const Value t29270 = listed({get(P16_17655, NM(122), SITE(19250)), get(P16_17655, NM(276), SITE(19251)), Value(h4_17657)}); set(q2_17660, NM(297), t29270, SITE(19252)); t29270; });
(void)({ const Value t29271 = get(H6_17639, NM(153), SITE(19253)); set(q2_17660, NM(153), t29271, SITE(19254)); t29271; });
const Value t29272 = q2_17660; needObject(t29272); Value T5_17665 = get(t29272, NM(566), SITE(19255)); Value B13_17666 = get(t29272, NM(648), SITE(19256)); Value R5_17667 = get(t29272, NM(129), SITE(19257)); Value S37_17668 = get(t29272, NM(769), SITE(19258));
(void)({ const Value t29273 = T5_17665; ({ const Value t29274[] = {Value(1.0)}; invoke(t29273, NM(188), SITE(19259), t29274, uint32_t(1)); }); });
for (Walk t29275(get(H6_17639, NM(713), SITE(19260))); t29275.next();) { const Value t29276 = listOf(t29275.now()); Value e_17686 = element(t29276, 0.0); Value x_17687 = element(t29276, 1.0); Value y_17688 = element(t29276, 2.0); Value W9_17689 = element(t29276, 3.0); Value t_17690 = element(t29276, 4.0); Value al_17691 = element(t29276, 5.0);
{
Value m3_17692 = get(e_17686, NM(134), SITE(19261));
if (!truthy(m3_17692)) {
continue;
}
double i0_17693 = Jmax(0.0, std::ceil((((num(x_17687) - num(get(box10_17642, NM(7), SITE(19262)))) * kx2_17658) - 0.5))); double i1_17694 = ({ double t29278 = (G.GW_1677 - 1.0); Jmin(t29278, std::floor(((({ Value t29277 = add(x_17687, W9_17689); (num(t29277) - num(get(box10_17642, NM(7), SITE(19263)))); }) * kx2_17658) - 0.5))); }); double j0_17695 = Jmax(0.0, std::ceil((((num(y_17688) - num(get(box10_17642, NM(8), SITE(19264)))) * ky2_17659) - 0.5))); double j1_17696 = ({ double t29280 = (G.GH_1678 - 1.0); Jmin(t29280, std::floor(((({ Value t29279 = add(y_17688, t_17690); (num(t29279) - num(get(box10_17642, NM(8), SITE(19265)))); }) * ky2_17659) - 0.5))); }); double ax2_17697 = ((num(get(e_17686, NM(786), SITE(19266))) / num(W9_17689)) / kx2_17658); double ay2_17698 = ((num(get(e_17686, NM(1193), SITE(19267))) / num(t_17690)) / ky2_17659); double bx3_17699 = ((({ double t29281 = (num(add(get(box10_17642, NM(7), SITE(19268)), Value((0.5 / kx2_17658)))) - num(x_17687)); (t29281 * num(get(e_17686, NM(786), SITE(19269)))); }) / num(W9_17689)) - 0.5); double by3_17700 = ((({ double t29282 = (num(add(get(box10_17642, NM(8), SITE(19270)), Value((0.5 / ky2_17659)))) - num(y_17688)); (t29282 * num(get(e_17686, NM(1193), SITE(19271)))); }) / num(t_17690)) - 0.5); Value cw_17701 = get(e_17686, NM(786), SITE(19272)); double xe_17702 = (num(cw_17701) - 1.0); double ye_17703 = (num(get(e_17686, NM(1193), SITE(19273))) - 1.0);
{ double j_17704 = j0_17695;
for (; (j_17704 <= j1_17696); (j_17704 = (j_17704 + 1.0))) {
{
Value y__17705 = ({ const Value t29284[] = {Value((by3_17700 + (j_17704 * ay2_17698))), Value(0.0), Value(ye_17703)}; call(G.clamp4_256, undefined, t29284, uint32_t(3)); }); double v_17706 = double(i32(num(y__17705)) | i32(0.0)); double fy2_17707 = (num(y__17705) - v_17706); double o_17708 = (v_17706 * num(cw_17701)); double o2_17709 = (Jmin(ye_17703, (v_17706 + 1.0)) * num(cw_17701));
{ double i_17710 = i0_17693;
for (; (i_17710 <= i1_17694); (i_17710 = (i_17710 + 1.0))) {
{
Value x__17711 = ({ const Value t29286[] = {Value((bx3_17699 + (i_17710 * ax2_17697))), Value(0.0), Value(xe_17702)}; call(G.clamp4_256, undefined, t29286, uint32_t(3)); }); double u_17712 = double(i32(num(x__17711)) | i32(0.0)); double u2_17713 = Jmin(xe_17702, (u_17712 + 1.0)); double fx2_17714 = (num(x__17711) - u_17712); Value a3_17715 = element(m3_17692, ((o_17708 + u_17712) * 4.0)); Value b_17716 = element(m3_17692, ((o2_17709 + u_17712) * 4.0));
(void)({ const Value t29287 = T5_17665; const Value t29288 = Value(({ double t29292 = ({ double t29291 = j_17704; (t29291 * G.GW_1677); }); (t29292 + i_17710); })); const Value t29289 = element(t29287, t29288); const double t29290 = (num(t29289) * ({ double t29293 = (1.0 - (((num(add(a3_17715, Value(((num(element(m3_17692, ((o_17708 + u2_17713) * 4.0))) - num(a3_17715)) * fx2_17714)))) * (1.0 - fy2_17707)) / 255.0) * num(al_17691))); (t29293 - (((num(add(b_17716, Value(((num(element(m3_17692, ((o2_17709 + u2_17713) * 4.0))) - num(b_17716)) * fx2_17714)))) * fy2_17707) / 255.0) * num(al_17691))); })); put(t29287, t29288, Value(t29290)); t29290; });
}
} }
}
} }
}
}
Value Q6_17669 = ({ const Value t29295 = q2_17660; Value t29294 = get(t29295, NM(1194), SITE(19274)); if (!truthy(t29294)) { t29294 = ({ const Value t29296[] = {Value(({ double t29297 = (G.GW_1677 + 1.0); (t29297 * (G.GH_1678 + 1.0)); }))}; construct(global(NM(544), SITE(19276)), t29296, uint32_t(1)); }); set(t29295, NM(1194), t29294, SITE(19275)); } t29294; }); double r__17670 = 11.0;
{ double j_17724 = 0.0;
for (; ({ double t29299 = j_17724; (t29299 < G.GH_1678); }); (j_17724 = (j_17724 + 1.0))) {
{
Value sum5_17725 = Value(0.0);
{ double i_17726 = 0.0;
for (; ({ double t29301 = i_17726; (t29301 < G.GW_1677); }); (i_17726 = (i_17726 + 1.0))) {
{
(void)(sum5_17725 = ({ Value t29304 = sum5_17725; add(t29304, element(T5_17665, ({ double t29303 = ({ double t29302 = j_17724; (t29302 * G.GW_1677); }); (t29303 + i_17726); }))); }));
(void)({ double t29311 = (({ double t29309 = ({ double t29308 = (j_17724 + 1.0); (t29308 * (G.GW_1677 + 1.0)); }); (t29309 + i_17726); }) + 1.0); ({ const Value t29310 = ({ Value t29307 = element(Q6_17669, (({ double t29306 = ({ double t29305 = j_17724; (t29305 * (G.GW_1677 + 1.0)); }); (t29306 + i_17726); }) + 1.0)); add(t29307, sum5_17725); }); put(Q6_17669, Value(t29311), t29310); t29310; }); });
}
} }
}
} }
double sx_17672 = (({ Value t29312 = get(P16_17655, NM(122), SITE(19277)); (num(t29312) - num(get(box10_17642, NM(7), SITE(19278)))); }) * kx2_17658); double sy_17673 = (({ Value t29313 = get(P16_17655, NM(276), SITE(19279)); (num(t29313) - num(get(box10_17642, NM(8), SITE(19280)))); }) * ky2_17659); double edge5_17674 = ({ double t29314 = G.GH_1678; (t29314 * (1.0 - Jmin(0.6, ((num(f3_17645) * 0.085) / h4_17657)))); }); double wide4_17675 = (G.GW_1677 * 0.42);
{ double j_17727 = 0.0;
for (; ({ double t29316 = j_17727; (t29316 < G.GH_1678); }); (j_17727 = (j_17727 + 1.0))) {
{ double i_17728 = 0.0;
for (; ({ double t29318 = i_17728; (t29318 < G.GW_1677); }); (i_17728 = (i_17728 + 1.0))) {
{
double d_17729 = (({ double t29319 = (i_17728 - sx_17672); Jhypot(t29319, ((j_17727 - sy_17673) * 1.2)); }) / wide4_17675);
(void)({ double t29335 = ({ double t29333 = ({ double t29332 = j_17727; (t29332 * G.GW_1677); }); (t29333 + i_17728); }); ({ const double t29334 = ((j_17727 > edge5_17674) ? 0.0 : (({ double t29331 = ({ Value t29328 = ({ const Value t29320[] = {element(T5_17665, ({ double t29322 = ({ double t29321 = j_17727; (t29321 * G.GW_1677); }); (t29322 + i_17728); })), Value(0.12), Value(0.42)}; call(G.ease_259, undefined, t29320, uint32_t(3)); }); (num(t29328) * num(({ const Value t29323[] = {Value(({ Value t29327 = element(T5_17665, ({ double t29325 = ({ double t29324 = j_17727; (t29324 * G.GW_1677); }); (t29325 + i_17728); })); (num(t29327) - ({ double t29326 = i_17728; f1810(t29326, j_17727, r__17670, Q6_17669); })); })), Value(0.02), Value(0.2)}; call(G.ease_259, undefined, t29323, uint32_t(3)); }))); }); (t29331 * num(({ const Value t29329[] = {Value((1.0 - ({ double t29330 = i_17728; f1810(t29330, j_17727, r__17670, Q6_17669); }))), Value(0.22), Value(0.55)}; call(G.ease_259, undefined, t29329, uint32_t(3)); }))); }) * (0.12 + (0.88 * std::exp((((-d_17729) * d_17729) * 0.55)))))); put(B13_17666, Value(t29335), Value(t29334)); t29334; }); });
}
} }
} }
{ double n3_17730 = 0.0;
for (; (n3_17730 < 3.0); (n3_17730 = (n3_17730 + 1.0))) {
{
{ double j_17731 = 0.0;
for (; ({ double t29338 = j_17731; (t29338 < G.GH_1678); }); (j_17731 = (j_17731 + 1.0))) {
{
double o_17732 = ({ double t29339 = j_17731; (t29339 * G.GW_1677); });
Value a3_17733 = element(B13_17666, o_17732); Value b_17734 = a3_17733;
{ double i_17735 = 0.0;
for (; ({ double t29341 = i_17735; (t29341 < G.GW_1677); }); (i_17735 = (i_17735 + 1.0))) {
{
Value e_17736 = element(B13_17666, (o_17732 + (({ double t29342 = i_17735; (t29342 < (G.GW_1677 - 1.0)); }) ? (i_17735 + 1.0) : i_17735)));
(void)({ double t29345 = (o_17732 + i_17735); ({ const double t29344 = (num(add(({ Value t29343 = a3_17733; add(t29343, Value((2.0 * num(b_17734)))); }), e_17736)) / 4.0); put(B13_17666, Value(t29345), Value(t29344)); t29344; }); });
(void)(a3_17733 = b_17734);
(void)(b_17734 = e_17736);
}
} }
}
} }
{ double i_17737 = 0.0;
for (; ({ double t29347 = i_17737; (t29347 < G.GW_1677); }); (i_17737 = (i_17737 + 1.0))) {
{
Value a3_17738 = element(B13_17666, i_17737); Value b_17739 = a3_17738;
{ double j_17740 = 0.0;
for (; ({ double t29349 = j_17740; (t29349 < G.GH_1678); }); (j_17740 = (j_17740 + 1.0))) {
{
double o_17741 = ({ double t29351 = ({ double t29350 = j_17740; (t29350 * G.GW_1677); }); (t29351 + i_17737); }); Value e_17742 = element(B13_17666, (({ double t29352 = j_17740; (t29352 < (G.GH_1678 - 1.0)); }) ? (o_17741 + G.GW_1677) : o_17741));
(void)({ const double t29354 = (num(add(({ Value t29353 = a3_17738; add(t29353, Value((2.0 * num(b_17739)))); }), e_17742)) / 4.0); put(B13_17666, Value(o_17741), Value(t29354)); t29354; });
(void)(a3_17738 = b_17739);
(void)(b_17739 = e_17742);
}
} }
}
} }
}
} }
Value bent2_17676 = get(get(K_17638, NM(159), SITE(19281)), NM(15), SITE(19282)); Value sunAz_17677 = get(P16_17655, NM(253), SITE(19283)); double mid5_17678 = (({ Value t29355 = add(get(box10_17642, NM(7), SITE(19284)), Value((w_17656 / 2.0))); (num(t29355) - num(get(box10_17642, NM(7), SITE(19285)))); }) * kx2_17658); double hor_17679 = ((num(yh_17644) - num(get(box10_17642, NM(8), SITE(19286)))) * ky2_17659); double su_17680 = std::tan(num(({ const Value t29356[] = {get(get(get(K_17638, NM(352), SITE(19287)), NM(297), SITE(19288)), NM(355), SITE(19289)), Value((-0.1)), Value(1.3)}; call(G.clamp4_256, undefined, t29356, uint32_t(3)); })));
Value most2_17681 = Value(0.0);
{ double j_17743 = 0.0;
for (; ({ double t29358 = j_17743; (t29358 < G.GH_1678); }); (j_17743 = (j_17743 + 1.0))) {
{
double sum5_17744 = 0.0;
Value high__17745 = ({ const Value t29359[] = {Value((j_17743 - sy_17673)), Value((-6.0)), Value(9.0)}; call(G.ease_259, undefined, t29359, uint32_t(3)); });
{ double i_17746 = 0.0;
for (; ({ double t29361 = i_17746; (t29361 < G.GW_1677); }); (i_17746 = (i_17746 + 1.0))) {
{
double dx_17747 = (sx_17672 - i_17746); double dy_17748 = (sy_17673 - j_17743);
double len2_17749 = ({ const double t29363 = ({ double t29362 = dx_17747; Jhypot(t29362, dy_17748); }); truthy(t29363) ? t29363 : 1.0; }); double clear__17750 = (num(({ const Value t29364[] = {Value(len2_17749), Value(7.0), Value(30.0)}; call(G.ease_259, undefined, t29364, uint32_t(3)); })) * num(high__17745)); double go4_17751 = Jmin(len2_17749, (G.GH_1678 * 0.95));
double v_17752 = 0.0;
if ((clear__17750 > 0.002)) {
{
(void)(dx_17747 = ({ double t29365 = dx_17747; (t29365 * ((go4_17751 / len2_17749) / G.STEPS2_1681)); }));
(void)(dy_17748 = ({ double t29366 = dy_17748; (t29366 * ((go4_17751 / len2_17749) / G.STEPS2_1681)); }));
double at15_17753 = ({ double t29369 = (Jmod(({ double t29367 = (i_17746 * 5.0); (t29367 + (j_17743 * 3.0)); }), 8.0) / 8.0); (t29369 * num(({ const Value t29368[] = {Value(len2_17749), Value(14.0), Value(40.0)}; call(G.ease_259, undefined, t29368, uint32_t(3)); }))); });
double g_17754 = 1.0; double n3_17755 = 0.0; double U2_17756 = 0.0; double V5_17757 = 0.0; double dU_17758 = 0.0; double dV_17759 = 0.0; bool curve8_17760 = false;
if (truthy(bent2_17676)) {
{
double az_17761 = ((((i_17746 - mid5_17678) / kx2_17658) / num(f3_17645)) - num(sunAz_17677));
if ((std::fabs(az_17761) < 1.3)) {
{
(void)(curve8_17760 = true);
(void)(U2_17756 = std::tan(az_17761));
(void)(V5_17757 = ((((hor_17679 - j_17743) / ky2_17659) / num(f3_17645)) / std::cos(az_17761)));
(void)(dU_17758 = ({ double t29370 = (((-U2_17756) * go4_17751) / len2_17749); (t29370 / G.STEPS2_1681); }));
(void)(dV_17759 = ({ double t29371 = (((su_17680 - V5_17757) * go4_17751) / len2_17749); (t29371 / G.STEPS2_1681); }));
}
}
}
}
{ double k_17762 = 1.0;
for (; ({ double t29373 = k_17762; (t29373 <= G.STEPS2_1681); }); (k_17762 = (k_17762 + 1.0))) {
{
Value X_17763 = undefined; Value Y_17764 = undefined;
if (curve8_17760) {
{
double e_17772 = ((k_17762 + at15_17753) - 1.0); double u_17773 = ({ double t29374 = U2_17756; (t29374 + (dU_17758 * e_17772)); }); double z_17774 = std::atan(u_17773);
(void)(X_17763 = Value((mid5_17678 + ((num(add(Value(z_17774), sunAz_17677)) * num(f3_17645)) * kx2_17658))));
(void)(Y_17764 = Value((hor_17679 - (((({ double t29375 = V5_17757; (t29375 + (dV_17759 * e_17772)); }) * std::cos(z_17774)) * num(f3_17645)) * ky2_17659))));
}
} else {
{
(void)(X_17763 = Value(({ double t29377 = i_17746; (t29377 + ({ double t29376 = dx_17747; (t29376 * (k_17762 + at15_17753)); })); })));
(void)(Y_17764 = Value(({ double t29379 = j_17743; (t29379 + ({ double t29378 = dy_17748; (t29378 * (k_17762 + at15_17753)); })); })));
}
}
(void)(X_17763 = (less(X_17763, Value(0.0), 0) ? Value(0.0) : (({ Value t29380 = X_17763; less(t29380, Value((G.GW_1677 - 1.0)), 1); }) ? Value((G.GW_1677 - 1.0)) : X_17763)));
(void)(Y_17764 = (less(Y_17764, Value(0.0), 0) ? Value(0.0) : (({ Value t29381 = Y_17764; less(t29381, Value((G.GH_1678 - 1.0)), 1); }) ? Value((G.GH_1678 - 1.0)) : Y_17764)));
double a3_17765 = double(i32(num(X_17763)) | i32(0.0)); double b_17766 = double(i32(num(Y_17764)) | i32(0.0)); double p_17767 = (num(X_17763) - a3_17765); double r_17768 = (num(Y_17764) - b_17766); double o_17769 = ((b_17766 * G.GW_1677) + a3_17765); double a1_17770 = ((a3_17765 < (G.GW_1677 - 1.0)) ? 1.0 : 0.0); double b1_17771 = ((b_17766 < (G.GH_1678 - 1.0)) ? G.GW_1677 : 0.0);
(void)(v_17752 = ({ double t29386 = v_17752; (t29386 + ({ double t29385 = ({ double t29384 = (({ double t29382 = (num(element(B13_17666, o_17769)) * (1.0 - p_17767)); (t29382 + (num(element(B13_17666, (o_17769 + a1_17770))) * p_17767)); }) * (1.0 - r_17768)); (t29384 + (({ double t29383 = (num(element(B13_17666, (o_17769 + b1_17771))) * (1.0 - p_17767)); (t29383 + (num(element(B13_17666, ((o_17769 + b1_17771) + a1_17770))) * p_17767)); }) * r_17768)); }); (t29385 * g_17754); })); }));
(void)(n3_17755 = ({ double t29387 = n3_17755; (t29387 + g_17754); }));
(void)(g_17754 = (g_17754 * 0.965));
}
} }
(void)(v_17752 = ({ double t29388 = v_17752; (t29388 * (clear__17750 / n3_17755)); }));
}
}
(void)({ double t29392 = ({ double t29390 = ({ double t29389 = j_17743; (t29389 * G.GW_1677); }); (t29390 + i_17746); }); ({ const double t29391 = v_17752; put(R5_17667, Value(t29392), Value(t29391)); t29391; }); });
(void)(sum5_17744 = ({ double t29393 = sum5_17744; (t29393 + v_17752); }));
}
} }
(void)(sum5_17744 = ({ double t29394 = sum5_17744; (t29394 / G.GW_1677); }));
{ double i_17775 = 0.0;
for (; ({ double t29396 = i_17775; (t29396 < G.GW_1677); }); (i_17775 = (i_17775 + 1.0))) {
{
double v_17776 = ({ double t29403 = ({ double t29401 = ({ double t29400 = j_17743; (t29400 * G.GW_1677); }); (t29401 + i_17775); }); ({ const double t29402 = Jmax(0.0, ({ Value t29399 = element(R5_17667, ({ double t29398 = ({ double t29397 = j_17743; (t29397 * G.GW_1677); }); (t29398 + i_17775); })); (num(t29399) - (0.72 * sum5_17744)); })); put(R5_17667, Value(t29403), Value(t29402)); t29402; }); });
if (less(Value(v_17776), most2_17681, 1)) {
(void)(most2_17681 = Value(v_17776));
}
}
} }
}
} }
{ double j_17777 = 0.0;
for (; ({ double t29405 = j_17777; (t29405 < G.GH_1678); }); (j_17777 = (j_17777 + 1.0))) {
{
Value a3_17778 = element(R5_17667, ({ double t29406 = j_17777; (t29406 * G.GW_1677); })); Value b_17779 = a3_17778;
{ double i_17780 = 0.0;
for (; ({ double t29408 = i_17780; (t29408 < G.GW_1677); }); (i_17780 = (i_17780 + 1.0))) {
{
Value e_17781 = element(R5_17667, ({ double t29411 = ({ double t29409 = j_17777; (t29409 * G.GW_1677); }); (t29411 + ({ double t29410 = (G.GW_1677 - 1.0); Jmin(t29410, (i_17780 + 1.0)); })); })); double v_17782 = (num(add(({ Value t29412 = a3_17778; add(t29412, Value((2.0 * num(b_17779)))); }), e_17781)) / 4.0);
(void)(a3_17778 = b_17779);
(void)(b_17779 = e_17781);
(void)({ const double t29415 = v_17782; put(R5_17667, Value(({ double t29414 = ({ double t29413 = j_17777; (t29413 * G.GW_1677); }); (t29414 + i_17780); })), Value(t29415)); t29415; });
}
} }
}
} }
{ double j_17783 = 1.0;
for (; ({ double t29417 = j_17783; (t29417 < G.GH_1678); }); (j_17783 = (j_17783 + 1.0))) {
{ double i_17784 = 0.0;
for (; ({ double t29419 = i_17784; (t29419 < G.GW_1677); }); (i_17784 = (i_17784 + 1.0))) {
(void)({ double t29428 = ({ double t29426 = ({ double t29425 = j_17783; (t29425 * G.GW_1677); }); (t29426 + i_17784); }); ({ const double t29427 = ({ double t29424 = (0.6 * num(element(R5_17667, ({ double t29421 = ({ double t29420 = j_17783; (t29420 * G.GW_1677); }); (t29421 + i_17784); })))); (t29424 + (0.4 * num(element(R5_17667, ({ double t29423 = ({ double t29422 = (j_17783 - 1.0); (t29422 * G.GW_1677); }); (t29423 + i_17784); }))))); }); put(R5_17667, Value(t29428), Value(t29427)); t29427; }); });
} }
} }
{ double i_17785 = 0.0;
for (; ({ double t29430 = i_17785; less(Value(t29430), lengthOf(R5_17667, SITE(19290)), 0); }); (i_17785 = (i_17785 + 1.0))) {
(void)({ const Value t29431 = S37_17668; const Value t29432 = Value(i_17785); const Value t29433 = element(t29431, t29432); const Value t29434 = add(t29433, Value((({ Value t29435 = element(R5_17667, i_17785); (num(t29435) - num(element(S37_17668, i_17785))); }) * flow2_17664))); put(t29431, t29432, t29434); t29434; });
} }
(void)(most2_17681 = ({ const Value t29436 = q2_17660; const Value t29438 = get(t29436, NM(3), SITE(19291)); const Value t29439 = add(t29438, Value(({ double t29441 = ({ Value t29440 = most2_17681; (num(t29440) - num(get(q2_17660, NM(3), SITE(19292)))); }); (t29441 * (truthy(whole3_17663) ? 1.0 : (flow2_17664 * 0.5))); }))); set(t29436, NM(3), t29439, SITE(19293)); t29439; }));
double gain2_17682 = (1.0 / Jmax(0.1, num(most2_17681))); Value C6_17683 = ({ const Value t29442 = K_17638; ({ const Value t29443[] = {get(L3_17641, NM(267), SITE(19294)), listed({Value(246.0), Value(246.0), Value(240.0)}), Value((0.25 + (0.5 * num(({ const Value t29444[] = {el2_17653, Value(5.0), Value(22.0)}; call(G.ease_259, undefined, t29444, uint32_t(3)); })))))}; invoke(t29442, NM(269), SITE(19295), t29443, uint32_t(3)); }); }); Value D10_17684 = get(get(q2_17660, NM(1189), SITE(19296)), NM(591), SITE(19297));
{ double j_17786 = 0.0;
for (; ({ double t29446 = j_17786; (t29446 < G.GH_1678); }); (j_17786 = (j_17786 + 1.0))) {
{
double t_17787 = ({ double t29448 = ({ double t29447 = G.GH_1678; (t29447 - j_17786); }); (t29448 / G.GH_1678); }); double fall3_17788 = ({ Value t29452 = ({ const Value t29449[] = {Value(({ double t29450 = j_17786; (t29450 / G.GH_1678); })), Value(0.05), Value(0.42)}; call(G.ease_259, undefined, t29449, uint32_t(3)); }); (num(t29452) * (0.62 + (0.38 * num(({ const Value t29451[] = {Value(t_17787), Value(0.0), Value(0.4)}; call(G.ease_259, undefined, t29451, uint32_t(3)); }))))); });
{ double i_17789 = 0.0;
for (; ({ double t29454 = i_17789; (t29454 < G.GW_1677); }); (i_17789 = (i_17789 + 1.0))) {
{
double o_17790 = (({ double t29456 = ({ double t29455 = j_17786; (t29455 * G.GW_1677); }); (t29456 + i_17789); }) * 4.0); double an2_17791 = ({ double t29457 = ((i_17789 - sx_17672) / kx2_17658); std::atan2(t29457, (Jmax(0.001, (j_17786 - sy_17673)) / ky2_17659)); }); double r_17792 = ({ double t29458 = (i_17789 - sx_17672); Jhypot(t29458, (j_17786 - sy_17673)); }); double th2_17793 = (0.55 + (0.9 * num(({ const Value t29459[] = {Value(({ double t29466 = ({ double t29462 = (0.6 * num(({ const Value t29460[] = {Value(r_17792), Value(10.0), Value(26.0)}; call(G.ease_259, undefined, t29460, uint32_t(3)); }))); (t29462 * num(({ const Value t29461[] = {get(world_17647, NM(144), SITE(19298)), Value(882.0), Value(((an2_17791 * 7.0) + (num(get(K_17638, NM(161), SITE(19299))) * 0.008)))}; call(G.noise_261, undefined, t29461, uint32_t(3)); }))); }); (t29466 + ({ double t29465 = (0.4 * num(({ const Value t29463[] = {Value(r_17792), Value(30.0), Value(70.0)}; call(G.ease_259, undefined, t29463, uint32_t(3)); }))); (t29465 * num(({ const Value t29464[] = {get(world_17647, NM(144), SITE(19300)), Value(883.0), Value(((an2_17791 * 15.0) - (num(get(K_17638, NM(161), SITE(19301))) * 0.006)))}; call(G.noise_261, undefined, t29464, uint32_t(3)); }))); })); })), Value((-0.42)), Value(0.48)}; call(G.ease_259, undefined, t29459, uint32_t(3)); })))); Value v_17794 = ({ const Value t29467[] = {Value(((num(({ const Value t29468[] = {Value(Jpow((num(element(S37_17668, ({ double t29470 = ({ double t29469 = j_17786; (t29469 * G.GW_1677); }); (t29470 + i_17789); }))) * gain2_17682), 0.72)), Value(0.0), Value(1.05)}; call(G.ease_259, undefined, t29468, uint32_t(3)); })) * fall3_17788) * th2_17793))}; call(G.clamp4_256, undefined, t29467, uint32_t(1)); });
(void)({ const Value t29471 = element(C6_17683, 0.0); put(D10_17684, Value(o_17790), t29471); t29471; });
(void)({ const Value t29472 = element(C6_17683, 1.0); put(D10_17684, Value((o_17790 + 1.0)), t29472); t29472; });
(void)({ const Value t29473 = element(C6_17683, 2.0); put(D10_17684, Value((o_17790 + 2.0)), t29473); t29473; });
(void)({ const double t29474 = (255.0 * num(v_17794)); put(D10_17684, Value((o_17790 + 3.0)), Value(t29474)); t29474; });
}
} }
}
} }
(void)({ const Value t29475 = ({ double t29479 = G.GW_1677; double t29480 = G.GH_1678; Value t29481 = get(q2_17660, NM(834), SITE(19306)); f1807(Value(t29479), Value(t29480), t29481, get(q2_17660, NM(271), SITE(19307))); }); const Value t29476 = t29475; needObject(t29476); ({ const Value t29477 = get(t29476, NM(834), SITE(19302)); set(q2_17660, NM(834), t29477, SITE(19303)); t29477; }); ({ const Value t29478 = get(t29476, NM(271), SITE(19304)); set(q2_17660, NM(271), t29478, SITE(19305)); t29478; }); t29475; });
(void)({ const Value t29482 = get(q2_17660, NM(271), SITE(19308)); ({ const Value t29483[] = {get(q2_17660, NM(1189), SITE(19309)), Value(0.0), Value(0.0)}; invoke(t29482, NM(597), SITE(19310), t29483, uint32_t(3)); }); });
Value E2_17685 = get(get(q2_17660, NM(1191), SITE(19311)), NM(591), SITE(19312));
{ double j_17795 = 0.0;
for (; ({ double t29485 = j_17795; (t29485 < G.PH_1680); }); (j_17795 = (j_17795 + 1.0))) {
{
double y_17796 = ({ double t29486 = j_17795; (t29486 / G.PH_1680); }); double bell5_17797 = ({ Value t29489 = ({ const Value t29487[] = {Value(y_17796), Value(0.0), Value(0.16)}; call(G.ease_259, undefined, t29487, uint32_t(3)); }); (num(t29489) * (1.0 - num(({ const Value t29488[] = {Value(y_17796), Value(0.25), Value(1.0)}; call(G.ease_259, undefined, t29488, uint32_t(3)); })))); });
{ double i_17798 = 0.0;
for (; ({ double t29491 = i_17798; (t29491 < G.PW_1679); }); (i_17798 = (i_17798 + 1.0))) {
{
double v_17799 = 0.0;
{ double e_17802 = (-2.0);
for (; (e_17802 < 3.0); (e_17802 = (e_17802 + 1.0))) {
(void)(v_17799 = ({ double t29497 = v_17799; (t29497 + (num(element(S37_17668, ({ double t29496 = ({ double t29493 = (G.GH_1678 - 2.0); (t29493 * G.GW_1677); }); add(Value(t29496), ({ const Value t29494[] = {Value(({ double t29495 = i_17798; (t29495 + e_17802); })), Value(0.0), Value((G.GW_1677 - 1.0))}; call(G.clamp4_256, undefined, t29494, uint32_t(3)); })); }))) / 5.0)); }));
} }
double o_17800 = (({ double t29499 = ({ double t29498 = j_17795; (t29498 * G.PW_1679); }); (t29499 + i_17798); }) * 4.0); Value tear_17801 = ({ const Value t29500[] = {Value((0.62 + (1.5 * num(({ const Value t29501[] = {get(world_17647, NM(144), SITE(19313)), Value((890.0 + j_17795)), Value(({ double t29502 = (i_17798 / 9.0); (t29502 + (num(get(K_17638, NM(161), SITE(19314))) * 0.12)); }))}; call(G.noise_261, undefined, t29501, uint32_t(3)); })))))}; call(G.clamp4_256, undefined, t29500, uint32_t(1)); });
(void)({ const Value t29504 = ({ const Value t29503[] = {element(C6_17683, 0.0), Value(255.0), Value(0.5)}; call(G.mix3_257, undefined, t29503, uint32_t(3)); }); put(E2_17685, Value(o_17800), t29504); t29504; });
(void)({ const Value t29506 = ({ const Value t29505[] = {element(C6_17683, 1.0), Value(255.0), Value(0.5)}; call(G.mix3_257, undefined, t29505, uint32_t(3)); }); put(E2_17685, Value((o_17800 + 1.0)), t29506); t29506; });
(void)({ const Value t29508 = ({ const Value t29507[] = {element(C6_17683, 2.0), Value(255.0), Value(0.5)}; call(G.mix3_257, undefined, t29507, uint32_t(3)); }); put(E2_17685, Value((o_17800 + 2.0)), t29508); t29508; });
(void)({ const double t29510 = (((255.0 * num(({ const Value t29509[] = {Value((v_17799 * gain2_17682)), Value(0.06), Value(0.9)}; call(G.ease_259, undefined, t29509, uint32_t(3)); }))) * bell5_17797) * num(tear_17801)); put(E2_17685, Value((o_17800 + 3.0)), Value(t29510)); t29510; });
}
} }
}
} }
(void)({ const Value t29511 = ({ double t29515 = G.PW_1679; double t29516 = G.PH_1680; Value t29517 = get(q2_17660, NM(493), SITE(19319)); f1807(Value(t29515), Value(t29516), t29517, get(q2_17660, NM(1190), SITE(19320))); }); const Value t29512 = t29511; needObject(t29512); ({ const Value t29513 = get(t29512, NM(834), SITE(19315)); set(q2_17660, NM(493), t29513, SITE(19316)); t29513; }); ({ const Value t29514 = get(t29512, NM(271), SITE(19317)); set(q2_17660, NM(1190), t29514, SITE(19318)); t29514; }); t29511; });
(void)({ const Value t29518 = get(q2_17660, NM(1190), SITE(19321)); ({ const Value t29519[] = {get(q2_17660, NM(1191), SITE(19322)), Value(0.0), Value(0.0)}; invoke(t29518, NM(597), SITE(19323), t29519, uint32_t(3)); }); });
}
}
double A3_17661 = (on13_17654 * num(get(P16_17655, NM(224), SITE(19324))));
(void)({ const Value t29520 = c2_17640; invoke(t29520, NM(35), SITE(19325), nullptr, uint32_t(0)); });
(void)({ const Value t29521 = TX(482); set(c2_17640, NM(243), t29521, SITE(19326)); t29521; });
(void)({ const Value t29523 = ({ const Value t29522[] = {Value((0.62 * A3_17661))}; call(G.clamp4_256, undefined, t29522, uint32_t(1)); }); set(c2_17640, NM(30), t29523, SITE(19327)); t29523; });
(void)({ const bool t29524 = true; set(c2_17640, NM(1195), Value(t29524), SITE(19328)); t29524; });
(void)({ const Value t29525 = c2_17640; ({ const Value t29526[] = {get(q2_17660, NM(834), SITE(19329)), get(box10_17642, NM(7), SITE(19330)), get(box10_17642, NM(8), SITE(19331)), Value(w_17656), Value(h4_17657)}; invoke(t29525, NM(47), SITE(19332), t29526, uint32_t(5)); }); });
(void)({ const Value t29527 = c2_17640; invoke(t29527, NM(40), SITE(19333), nullptr, uint32_t(0)); });
(void)({ const Value t29528 = made(SHAPE(339), {get(q2_17660, NM(493), SITE(19334)), Value(A3_17661)}); set(H6_17639, NM(820), t29528, SITE(19335)); t29528; });
return undefined;
}
// low9 59232
Value f2106(Value i_20405, Value k2_20406, Box* PX_19971, Box* X02_20070, double dX_20069, Value zc_20394, Value way3_20388, double m3_20395, Box* PY_19972, Box* carX_19966, Box* s2_19958, Box* f3_19956, Box* dz_19948, Value world_19937, Value P16_20073, Value V5_20074, Box* yh_19968, Box* H0_19965) { 
return listed({({ Value t35290 = f2365(add(X02_20070->v, Value((num(i_20405) * dX_20069))), zc_20394, carX_19966, s2_19958, f3_19956, dz_19948); add(t35290, Value(({ double t35289 = ((num(way3_20388) * m3_20395) * num(k2_20406)); (t35289 * f2104(i_20405, way3_20388, X02_20070, dX_20069, world_19937, P16_20073, V5_20074)); }))); }), Value(f2366(Value(f2103(i_20405, P16_20073, V5_20074)), zc_20394, yh_19968, H0_19965, f3_19956, dz_19948))});
}
// function 60255
Value w2204(const Call& c) { (void)c;   const double k2_21096 = num(c.fn->held_()[0]);  Value w2_21149 = c[0]; 
return element(get(w2_21149, NM(231), SITE(23680)), k2_21096);
}
// blinkOn 61134
bool f2256(Value p_21597, Box* time_19950) { 
return ({ double t38297 = Jmod(num(time_19950->v), num(p_21597)); (t38297 < (num(p_21597) / 2.0)); });
}
Value w2256(const Call& c) { (void)c; Box* time_19950 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2256(c[0], time_19950)); }
// RZ 61248
Value f2448(double i_22682, Value z_22683) { 
return (equal(Value(kindOf(z_22683)), TX(1856)) ? z_22683 : element(z_22683, i_22682));
}
// function 62193
Value w2469(const Call& c) { (void)c;   Box* ride6_20190 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_22783 = c.fn->held_()[1]; const Value laneZ3_20187 = c.fn->held_()[2]; const Value world_19937 = c.fn->held_()[3]; Box* f3_19956 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_19948 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PX_19971 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value box10_19936 = c.fn->held_()[7]; Box* right_19970 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* PY_19972 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* vel_19944 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* headlamp_20194 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* glare2_20009 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* thick_20011 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* L3_19992 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* time_19950 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* own9_19943 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* mo_19942 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* veh_20192 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* carX_19966 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* s2_19958 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_19968 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_19965 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* need3_20000 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bore2_19999 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* SOFT9_19995 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* onGround_19998 = reinterpret_cast<Box*>(c.fn->held_()[27].b); const Value st4_19938 = c.fn->held_()[28]; Box* keep4_20046 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* big4_20039 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* turn6_19952 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* sunX_19977 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* view10_19973 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* along3_20153 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* inTunnel_20052 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* land2_19953 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* v_19945 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* k_19955 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* bot_19969 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X02_20070 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* X12_20071 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* line9_20031 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* pale2_20030 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* white2_19986 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here3_19963 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* here__19990 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sky2_19974 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lamps3_20005 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* lampK_20002 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* win3_20014 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* hour_20010 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* dew_20038 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* doy_19981 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* sunEl_19975 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* bare6_19983 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* autumn2_19982 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* snow2_19984 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* ra_19987 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rb_19988 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* rt_19989 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* RG_19949 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* now4_20017 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* len2_19954 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* water5_20051 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* seaNow_20060 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* FARS2_20065 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* motor_20066 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* tone3_20035 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* across3_20111 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* airy2_20033 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* frost_20025 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* dry6_20026 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ground5_20028 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* rock3_20029 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* smear_20036 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* folk3_20146 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* lives_20142 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* herd_20150 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* animal_20148 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* stroll2_20147 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* looks_20145 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* dust2_20151 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* blinkOn_20152 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* near13_20079 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_20086 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__20042 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* eye4_19964 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* note2_20040 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* rests_19939 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* facing_19979 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* w_19940 = reinterpret_cast<Box*>(c.fn->held_()[91].b);   
return f2325(o_22783, f2467(o_22783, world_19937), undefined, world_19937, f3_19956, dz_19948, PX_19971, box10_19936, right_19970, PY_19972, vel_19944, headlamp_20194, glare2_20009, thick_20011, c2_19935, L3_19992, time_19950, own9_19943, mo_19942, veh_20192, carX_19966, s2_19958, yh_19968, H0_19965, need3_20000, bore2_19999, SOFT9_19995, onGround_19998, st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, land2_19953, v_19945, k_19955, bot_19969, X02_20070, X12_20071, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, sky2_19974, lamps3_20005, lampK_20002, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, near13_20079, clearOf_20086, kit__20042, eye4_19964, note2_20040, rests_19939, facing_19979, w_19940);
}
// feet4 62778
Value f2493(Value v_22948, Value st4_22885) { 
return (equal(get(st4_22885, NM(1012), SITE(26312)), TX(999)) ? add(Value(Jround((num(v_22948) * 3.281))), TX(1939)) : add(v_22948, TX(1860)));
}
// skyline2 68176
Value f2652(Value K_24002, Value zr_24003) { Globals& G = *now_; 
const Value t43224 = K_24002; needObject(t43224); Value world_24004 = get(t43224, NM(157), SITE(27607)); Value sd_24005 = get(world_24004, NM(144), SITE(27608)); Value on13_24006 = ({ const Value t43225[] = {K_24002, TX(2007)}; call(G.share3_2250, undefined, t43225, uint32_t(2)); }); Value towns2_24007 = ({ const Value t43226 = get(K_24002, NM(224), SITE(27609)); ({ const Value t43227[] = {Value(function(w2653, "", 1, {}, 2))}; invoke(t43226, NM(53), SITE(27610), t43227, uint32_t(1)); }); }); Value great__24008 = ({ const Value t43228 = towns2_24007; ({ const Value t43229[] = {Value(function(w2654, "", 1, {K_24002}, 2))}; invoke(t43228, NM(506), SITE(27611), t43229, uint32_t(1)); }); });
Value set__24010 = (equal(zr_24003, Value(480.0)) ? listed({listed({Value(440.0), Value(128.0), Value(96.0), Value(160.0), Value(66.0), Value(100.0), Value(0.86)})}) : (equal(zr_24003, Value(260.0)) ? listed({listed({Value(250.0), Value(108.0), Value(52.0), Value(104.0), Value(44.0), Value(78.0), Value(0.74)})}) : listed({listed({Value(140.0), Value(74.0), Value(9.0), Value(17.0), Value(48.0), Value(68.0), Value(0.9)})})));
for (Walk t43230(set__24010); t43230.next();) { const Value t43231 = listOf(t43230.now()); Value z_24018 = element(t43231, 0.0); Value G17_24019 = element(t43231, 1.0); Value lo_24020 = element(t43231, 2.0); Value hi_24021 = element(t43231, 3.0); Value w0_24022 = element(t43231, 4.0); Value w1_24023 = element(t43231, 5.0); Value p_24024 = element(t43231, 6.0);
{
double m3_24025 = ({ Value t43232 = get(K_24002, NM(208), SITE(27612)); (num(t43232) / num(add(z_24018, get(K_24002, NM(319), SITE(27613))))); }); Value xl_24026 = ({ const Value t43233 = K_24002; ({ const Value t43234[] = {get(K_24002, NM(78), SITE(27614)), z_24018}; invoke(t43233, NM(328), SITE(27615), t43234, uint32_t(2)); }); }); double a2_24027 = (std::floor((({ Value t43235 = get(K_24002, NM(78), SITE(27616)); (num(t43235) - ((num(xl_24026) - num(get(get(K_24002, NM(84), SITE(27617)), NM(7), SITE(27618)))) / m3_24025)); }) / num(G17_24019))) - 2.0); double b_24028 = (std::ceil((num(({ Value t43236 = get(K_24002, NM(78), SITE(27619)); add(t43236, Value(((num(get(K_24002, NM(332), SITE(27620))) - num(xl_24026)) / m3_24025))); })) / num(G17_24019))) + 1.0);
{ Box* g_24029 = box(Value(a2_24027));
for (bool t43237 = false;; t43237 = true) { if (t43237) { g_24029 = box(g_24029->v); (g_24029->v = Value((num(g_24029->v) + 1.0)));
 } if (!less(g_24029->v, Value(b_24028), 2)) break;
{
Value r_24030 = Value(function(w2658, "r", 1, {sd_24005, zr_24003, Value(reinterpret_cast<uint64_t>(g_24029), 0)}, 2)); double X_24031 = (num(({ Value t43238 = g_24029->v; add(t43238, Value((0.24 * num(f2658(Value(1.0), sd_24005, zr_24003, g_24029))))); })) * num(G17_24019)); Value W9_24032 = ({ const Value t43239[] = {w0_24022, w1_24023, f2658(Value(2.0), sd_24005, zr_24003, g_24029)}; call(G.mix3_257, undefined, t43239, uint32_t(3)); }); Value H6_24033 = ({ const Value t43240[] = {lo_24020, hi_24021, Value(Jpow(num(f2658(Value(3.0), sd_24005, zr_24003, g_24029)), 1.3))}; call(G.mix3_257, undefined, t43240, uint32_t(3)); });
if ((((less(f2658(Value(0.0), sd_24005, zr_24003, g_24029), p_24024, 1) || less(({ const Value t43241[] = {Value((X_24031 + (num(W9_24032) / 2.0)))}; call(on13_24006, undefined, t43241, uint32_t(1)); }), Value(0.5), 0)) || !truthy(({ const Value t43242 = towns2_24007; ({ const Value t43243[] = {Value(function(w2659, "", 1, {Value(X_24031), W9_24032}, 2))}; invoke(t43242, NM(56), SITE(27621), t43243, uint32_t(1)); }); }))) || !f2655(X_24031, W9_24032, z_24018, great__24008, K_24002))) {
continue;
}
Value x_24034 = ({ const Value t43244 = K_24002; ({ const Value t43245[] = {Value(X_24031), z_24018}; invoke(t43244, NM(328), SITE(27622), t43245, uint32_t(2)); }); }); Value y_24035 = add(({ const Value t43246 = K_24002; ({ const Value t43247[] = {({ const Value t43248 = get(K_24002, NM(79), SITE(27623)); ({ const Value t43249[] = {Value((X_24031 + (num(W9_24032) / 2.0))), z_24018}; invoke(t43248, NM(54), SITE(27624), t43249, uint32_t(2)); }); }), z_24018}; invoke(t43246, NM(329), SITE(27625), t43247, uint32_t(2)); }); }), Value(2.0));
if ((less(x_24034, add(get(K_24002, NM(332), SITE(27626)), Value(20.0)), 1) || ({ Value t43250 = add(x_24034, Value((num(W9_24032) * m3_24025))); less(t43250, Value((num(get(get(K_24002, NM(84), SITE(27627)), NM(7), SITE(27628))) - 20.0)), 0); }))) {
continue;
}
double s2_24036 = double(i32(num(add(Value((num(g_24029->v) * 13.0)), zr_24003))) & i32(1023.0));
(void)({ const Value t43251 = K_24002; ({ const Value t43252[] = {glue({TX(1614), zr_24003, TX(147), g_24029->v}), x_24034, y_24035, Value(m3_24025), listed({Value((-2.0)), add(H6_24033, Value(6.0)), add(W9_24032, Value(3.0)), Value((equal(zr_24003, Value(150.0)) ? 9.0 : 31.0))}), Value(function(w2660, "", 2, {zr_24003, W9_24032, H6_24033, Value(s2_24036), world_24004, Value(X_24031), towns2_24007, G17_24019, Value(reinterpret_cast<uint64_t>(g_24029), 0), sd_24005}, 2)), Value(function(w2661, "", 1, {x_24034, y_24035, Value(m3_24025), z_24018, r_24030}, 2))}; invoke(t43251, NM(677), SITE(27629), t43252, uint32_t(7)); }); });
}
} }
}
}
return undefined;
}
// function 68208
Value w2663(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_24046 = c.fn->held_()[0]; const Value H6_24047 = c.fn->held_()[1]; const double s2_24048 = num(c.fn->held_()[2]);  Value K2_24054 = c[0]; Value P17_24055 = c[1]; 
Value L3_24056 = get(K2_24054, NM(198), SITE(27667)); Value c2_24057 = get(K2_24054, NM(167), SITE(27668)); double a3_24058 = (num(W9_24046) * 0.1); double w2_24059 = (num(W9_24046) * 0.56); double b_24060 = 3.0; double h4_24061 = (num(H6_24047) - 1.0); Value C6_24062 = ({ const Value t43316[] = {K2_24054, Value(Jmod(s2_24048, 13.0)), Value(9.0)}; call(G.hue2_2270, undefined, t43316, uint32_t(3)); }); Value D10_24063 = ({ const Value t43317[] = {K2_24054, Value(Jmod((s2_24048 + 5.0), 13.0)), Value(7.0)}; call(G.hue2_2270, undefined, t43317, uint32_t(3)); }); double lum2_24064 = (0.3 + (0.7 * num(get(L3_24056, NM(230), SITE(27669)))));
(void)({ const Value t43318 = P17_24055; ({ const Value t43319[] = {Value(a3_24058), Value(b_24060), Value(w2_24059), Value(h4_24061), listed({Value(34.0), Value(34.0), Value(44.0)})}; invoke(t43318, NM(84), SITE(27670), t43319, uint32_t(5)); }); });
(void)({ const Value t43320 = c2_24057; invoke(t43320, NM(35), SITE(27671), nullptr, uint32_t(0)); });
(void)({ const Value t43321 = P17_24055; ({ const Value t43322[] = {listed({listed({Value((a3_24058 + 0.4)), Value((b_24060 + 0.4))}), listed({Value(((a3_24058 + w2_24059) - 0.4)), Value((b_24060 + 0.4))}), listed({Value(((a3_24058 + w2_24059) - 0.4)), Value(((b_24060 + h4_24061) - 0.4))}), listed({Value((a3_24058 + 0.4)), Value(((b_24060 + h4_24061) - 0.4))})})}; invoke(t43321, NM(279), SITE(27672), t43322, uint32_t(1)); }); });
(void)({ const Value t43323 = c2_24057; invoke(t43323, NM(322), SITE(27673), nullptr, uint32_t(0)); });
{ double e_24065 = 0.0;
for (; (e_24065 < 5.0); (e_24065 = (e_24065 + 1.0))) {
{
double u_24066 = (0.5 + (0.5 * std::sin(({ double t43326 = (({ Value t43325 = get(K2_24054, NM(161), SITE(27674)); (num(t43325) * (0.23 + (0.05 * e_24065))); }) + s2_24048); (t43326 + (e_24065 * 1.9)); })))); double v_24067 = (0.5 + (0.5 * std::sin((({ double t43327 = (num(get(K2_24054, NM(161), SITE(27675))) * 0.19); (t43327 + (e_24065 * 2.3)); }) + s2_24048)))); double R5_24068 = (h4_24061 * (0.5 + (0.16 * e_24065))); Value g_24069 = ({ const Value t43328 = c2_24057; ({ const Value t43329[] = {({ const Value t43330 = P17_24055; ({ const Value t43331[] = {Value((a3_24058 + (w2_24059 * u_24066)))}; invoke(t43330, NM(122), SITE(27676), t43331, uint32_t(1)); }); }), ({ const Value t43332 = P17_24055; ({ const Value t43333[] = {Value((b_24060 + (h4_24061 * v_24067)))}; invoke(t43332, NM(276), SITE(27677), t43333, uint32_t(1)); }); }), Value(0.0), ({ const Value t43334 = P17_24055; ({ const Value t43335[] = {Value((a3_24058 + (w2_24059 * u_24066)))}; invoke(t43334, NM(122), SITE(27678), t43335, uint32_t(1)); }); }), ({ const Value t43336 = P17_24055; ({ const Value t43337[] = {Value((b_24060 + (h4_24061 * v_24067)))}; invoke(t43336, NM(276), SITE(27679), t43337, uint32_t(1)); }); }), Value((R5_24068 * num(get(P17_24055, NM(270), SITE(27680)))))}; invoke(t43328, NM(44), SITE(27681), t43329, uint32_t(6)); }); });
(void)({ const Value t43338 = g_24069; ({ const Value t43339[] = {Value(0.0), ({ const Value t43340 = K2_24054; ({ const Value t43341[] = {(truthy(double(i32(e_24065) & i32(1.0))) ? C6_24062 : D10_24063), Value((0.8 * lum2_24064))}; invoke(t43340, NM(268), SITE(27682), t43341, uint32_t(2)); }); })}; invoke(t43338, NM(45), SITE(27683), t43339, uint32_t(2)); }); });
(void)({ const Value t43342 = g_24069; ({ const Value t43343[] = {Value(1.0), ({ const Value t43344 = K2_24054; ({ const Value t43345[] = {(truthy(double(i32(e_24065) & i32(1.0))) ? C6_24062 : D10_24063), Value(0.0)}; invoke(t43344, NM(268), SITE(27684), t43345, uint32_t(2)); }); })}; invoke(t43342, NM(45), SITE(27685), t43343, uint32_t(2)); }); });
(void)({ const Value t43346 = g_24069; set(c2_24057, NM(27), t43346, SITE(27686)); t43346; });
(void)({ const Value t43347 = c2_24057; ({ const Value t43348[] = {({ const Value t43349 = P17_24055; ({ const Value t43350[] = {Value(a3_24058)}; invoke(t43349, NM(122), SITE(27687), t43350, uint32_t(1)); }); }), ({ const Value t43351 = P17_24055; ({ const Value t43352[] = {Value((b_24060 + h4_24061))}; invoke(t43351, NM(276), SITE(27688), t43352, uint32_t(1)); }); }), Value((w2_24059 * num(get(P17_24055, NM(270), SITE(27689))))), Value((h4_24061 * num(get(P17_24055, NM(270), SITE(27690)))))}; invoke(t43347, NM(46), SITE(27691), t43348, uint32_t(4)); }); });
}
} }
(void)({ const Value t43353 = P17_24055; ({ const Value t43354[] = {element(listed({TX(2012), TX(2013), TX(2014), TX(2015), TX(2016), TX(2017)}), Jmod(s2_24048, 6.0)), Value((a3_24058 + (w2_24059 / 2.0))), Value((b_24060 + (h4_24061 * 0.34))), Value(Jmin((h4_24061 * 0.44), (w2_24059 / 6.0))), listed({Value(250.0), Value(246.0), Value(236.0)}), TX(11), Value(0.92)}; invoke(t43353, NM(39), SITE(27692), t43354, uint32_t(7)); }); });
(void)({ const Value t43355 = c2_24057; invoke(t43355, NM(40), SITE(27693), nullptr, uint32_t(0)); });
if (less(get(L3_24056, NM(230), SITE(27694)), Value(0.02), 1)) {
(void)({ const Value t43356[] = {K2_24054, ({ const Value t43357 = P17_24055; ({ const Value t43358[] = {Value((a3_24058 + (w2_24059 / 2.0)))}; invoke(t43357, NM(122), SITE(27695), t43358, uint32_t(1)); }); }), ({ const Value t43359 = P17_24055; ({ const Value t43360[] = {Value((b_24060 + (h4_24061 / 2.0)))}; invoke(t43359, NM(276), SITE(27696), t43360, uint32_t(1)); }); }), Value(((w2_24059 * 0.8) * num(get(P17_24055, NM(270), SITE(27697))))), C6_24062, Value((0.2 * num(get(L3_24056, NM(230), SITE(27698)))))}; call(G.glow2_2185, undefined, t43356, uint32_t(6)); });
}
return undefined;
}
// wall5 69033
bool f2699(double i_24278, Value i0_24190, Value dx_24193, Value Y_24195, Value K_24187, Value on13_24205, bool rim4_24207, Value z_24189, Value sd_24203) { Globals& G = *now_; 
double X_24279 = (num(add(i0_24190, Value(i_24278))) * num(dx_24193));
return (((({ Value t43877 = element(Y_24195, i_24278); less(t43877, add(get(K_24187, NM(326), SITE(27963)), Value(30.0)), 0); }) && less(({ const Value t43878[] = {Value(X_24279)}; call(on13_24205, undefined, t43878, uint32_t(1)); }), Value(0.02), 1)) && !((rim4_24207 && less(z_24189, Value(300.0), 0)) && less(z_24189, ({ const Value t43879[] = {sd_24203, Value(X_24279)}; call(G.edge3_2314, undefined, t43879, uint32_t(2)); }), 0))) && !truthy(({ const Value t43884 = ({ const bool t43880 = !rim4_24207; !t43880 ? Value(t43880) : get(K_24187, NM(780), SITE(27964)); }); !truthy(t43884) ? t43884 : Value(({ Value t43883 = element(Y_24195, i_24278); less(t43883, ({ const Value t43881 = K_24187; ({ const Value t43882[] = {Value((G.RIVER_2308 + 0.6)), z_24189}; invoke(t43881, NM(329), SITE(27965), t43882, uint32_t(2)); }); }), 1); })); })));
}
// function 73047
Value w2742(const Call& c) { (void)c;   const Value K_24516 = c.fn->held_()[0];  Value X_24544 = c[0]; 
return listed({Value((num(X_24544) - num(get(K_24516, NM(78), SITE(28423))))), Value((({ double t44533 = f2739(X_24544, K_24516); (t44533 + f2737(X_24544, K_24516)); }) - 1.5))});
}
// heaven2 75594
Value f2803(Value E2_24988) { Globals& G = *now_; 
const Value t45544 = E2_24988; needObject(t45544); Value c2_24989 = get(t45544, NM(167), SITE(28985)); Value css12_24990 = get(t45544, NM(268), SITE(28986)); Value mixc17_24991 = get(t45544, NM(269), SITE(28987)); Value L3_24992 = get(t45544, NM(198), SITE(28988)); Value box10_24993 = get(t45544, NM(84), SITE(28989)); Value right_24994 = get(t45544, NM(332), SITE(28990)); Value yh_24995 = get(t45544, NM(779), SITE(28991)); Value time_24996 = get(t45544, NM(161), SITE(28992)); Value here3_24997 = get(t45544, NM(158), SITE(28993)); Value world_24998 = get(t45544, NM(157), SITE(28994)); Value s2_24999 = get(t45544, NM(78), SITE(28995)); Value PX_25000 = get(t45544, NM(328), SITE(28996)); Value PY_25001 = get(t45544, NM(329), SITE(28997)); Value f3_25002 = get(t45544, NM(208), SITE(28998)); double on13_25003 = ({ double t45552 = ({ double t45550 = ({ Value t45548 = ({ const Value t45545 = world_24998; ({ const Value t45546[] = {s2_24999, Value(function(w2804, "", 1, {}, 2))}; invoke(t45545, NM(334), SITE(28999), t45546, uint32_t(2)); }); }); (num(t45548) * (1.0 - (0.75 * num(({ const Value t45547[] = {get(here3_24997, NM(398), SITE(29000)), Value(0.35), Value(0.8)}; call(G.ease_259, undefined, t45547, uint32_t(3)); }))))); }); (t45550 * (1.0 - num(({ const Value t45549[] = {get(here3_24997, NM(141), SITE(29001)), Value(0.1), Value(0.5)}; call(G.ease_259, undefined, t45549, uint32_t(3)); })))); }); (t45552 * num(({ const Value t45551[] = {get(here3_24997, NM(211), SITE(29002)), Value(3000.0), Value(12000.0)}; call(G.ease_259, undefined, t45551, uint32_t(3)); }))); });
if ((on13_25003 < 0.03)) {
return undefined;
}
double z_25004 = 52000.0; double J4_25005 = 230000.0; double j_25006 = Jround(((num(s2_24999) - 4000.0) / J4_25005)); double X_25007 = (((j_25006 * J4_25005) + 4000.0) + (9000.0 * (num(({ const Value t45553[] = {get(world_24998, NM(144), SITE(29003)), Value(1820.0), Value(j_25006)}; call(G.hash_260, undefined, t45553, uint32_t(3)); })) - 0.5))); Value x_25008 = ({ const Value t45554[] = {Value(X_25007), Value(z_25004)}; call(PX_25000, undefined, t45554, uint32_t(2)); }); double m3_25009 = (num(f3_25002) / z_25004);
if ((less(x_25008, Value((num(get(box10_24993, NM(7), SITE(29004))) - 330.0)), 0) || less(x_25008, add(right_24994, Value(330.0)), 1))) {
return undefined;
}
Value base10_25010 = get(here3_24997, NM(42), SITE(29005)); Value rock3_25012 = ({ const Value t45555[] = {({ const Value t45556[] = {({ const Value t45557 = L3_24992; ({ const Value t45558[] = {listed({Value(98.0), Value(104.0), Value(128.0)})}; invoke(t45557, NM(302), SITE(29006), t45558, uint32_t(1)); }); }), get(L3_24992, NM(308), SITE(29007)), Value((0.46 + (0.1 * num(get(L3_24992, NM(298), SITE(29008))))))}; call(mixc17_24991, undefined, t45556, uint32_t(3)); }), get(L3_24992, NM(79), SITE(29009)), Value((0.55 * (1.0 - num(get(L3_24992, NM(298), SITE(29010))))))}; call(mixc17_24991, undefined, t45555, uint32_t(3)); }); Value snow2_25013 = ({ const Value t45559[] = {({ const Value t45560[] = {get(L3_24992, NM(308), SITE(29011)), ({ const Value t45561 = L3_24992; ({ const Value t45562[] = {listed({Value(240.0), Value(240.0), Value(240.0)})}; invoke(t45561, NM(302), SITE(29012), t45562, uint32_t(1)); }); }), Value((0.3 + (0.6 * num(get(L3_24992, NM(298), SITE(29013))))))}; call(mixc17_24991, undefined, t45560, uint32_t(3)); }), get(L3_24992, NM(245), SITE(29014)), Value((0.45 * num(get(L3_24992, NM(1358), SITE(29015)))))}; call(mixc17_24991, undefined, t45559, uint32_t(3)); });
(void)({ const Value t45563 = c2_24989; invoke(t45563, NM(35), SITE(29016), nullptr, uint32_t(0)); });
(void)({ const double t45564 = on13_25003; set(c2_24989, NM(30), Value(t45564), SITE(29017)); t45564; });
Value dome3_25015 = Value(array());
{ double e_25024 = 0.0;
for (; (e_25024 <= 44.0); (e_25024 = (e_25024 + 1.0))) {
{
double a2_25025 = ((-34.0) + ((e_25024 * 68.0) / 44.0)); double q2_25026 = std::fabs(a2_25025); Value h4_25027 = ((q2_25026 < 1.9) ? Value((5820.0 + (f2807(0.0, a2_25025, world_24998) * 0.6))) : ((q2_25026 < 7.0) ? ({ const Value t45566[] = {Value(5820.0), Value(4350.0), Value(Jpow(((q2_25026 - 1.9) / 5.1), 0.86))}; call(G.mix3_257, undefined, t45566, uint32_t(3)); }) : ({ const Value t45567[] = {Value(4350.0), Value(900.0), Value(Jpow(((q2_25026 - 7.0) / 27.0), 0.55))}; call(G.mix3_257, undefined, t45567, uint32_t(3)); })));
(void)({ const Value t45568 = dome3_25015; ({ const Value t45569[] = {listed({Value(a2_25025), add(h4_25027, Value((f2807(1.0, a2_25025, world_24998) * ((q2_25026 < 2.0) ? 0.3 : 1.0))))})}; invoke(t45568, NM(2), SITE(29018), t45569, uint32_t(1)); }); });
}
} }
Value g_25016 = ({ const Value t45570 = c2_24989; ({ const Value t45571[] = {Value(0.0), ({ const Value t45572[] = {add(base10_25010, Value((4800.0 * 1.12))), Value(z_25004)}; call(PY_25001, undefined, t45572, uint32_t(2)); }), Value(0.0), yh_24995}; invoke(t45570, NM(300), SITE(29019), t45571, uint32_t(4)); }); });
(void)({ const Value t45573 = g_25016; ({ const Value t45574[] = {Value(0.0), ({ const Value t45575[] = {rock3_25012}; call(css12_24990, undefined, t45575, uint32_t(1)); })}; invoke(t45573, NM(45), SITE(29020), t45574, uint32_t(2)); }); });
(void)({ const Value t45576 = g_25016; ({ const Value t45577[] = {Value(0.55), ({ const Value t45578[] = {({ const Value t45579[] = {rock3_25012, get(L3_24992, NM(308), SITE(29021)), Value(0.35)}; call(mixc17_24991, undefined, t45579, uint32_t(3)); })}; call(css12_24990, undefined, t45578, uint32_t(1)); })}; invoke(t45576, NM(45), SITE(29022), t45577, uint32_t(2)); }); });
(void)({ const Value t45580 = g_25016; ({ const Value t45581[] = {Value(1.0), ({ const Value t45582[] = {get(L3_24992, NM(308), SITE(29023)), Value(0.0)}; call(css12_24990, undefined, t45582, uint32_t(2)); })}; invoke(t45580, NM(45), SITE(29024), t45581, uint32_t(2)); }); });
(void)({ const Value t45583 = g_25016; set(c2_24989, NM(27), t45583, SITE(29025)); t45583; });
(void)({ const Value t45584 = c2_24989; invoke(t45584, NM(186), SITE(29026), nullptr, uint32_t(0)); });
(void)f2805(({ Arr* t45585 = array(3); spread(t45585, dome3_25015); t45585->push(listed({Value(34.0), Value(900.0)})); t45585->push(listed({Value((-34.0)), Value(900.0)})); Value{t45585}; }), c2_24989, x_25008, m3_25009, PY_25001, base10_25010, z_25004);
(void)({ const Value t45586 = c2_24989; invoke(t45586, NM(191), SITE(29027), nullptr, uint32_t(0)); });
(void)({ const Value t45587 = c2_24989; invoke(t45587, NM(188), SITE(29028), nullptr, uint32_t(0)); });
(void)({ const Value t45588 = c2_24989; invoke(t45588, NM(186), SITE(29029), nullptr, uint32_t(0)); });
(void)f2805(listed({listed({Value(7.0), Value(4200.0)}), listed({Value(9.6), Value(4600.0)}), listed({Value(10.6), Value(5000.0)}), listed({Value(11.1), Value(4950.0)}), listed({Value(11.6), Value(5150.0)}), listed({Value(12.2), Value(4900.0)}), listed({Value(13.0), Value(4650.0)}), listed({Value(15.0), Value(4100.0)}), listed({Value(17.0), Value(3700.0)}), listed({Value(8.0), Value(3700.0)})}), c2_24989, x_25008, m3_25009, PY_25001, base10_25010, z_25004);
(void)({ const Value t45589 = c2_24989; invoke(t45589, NM(191), SITE(29030), nullptr, uint32_t(0)); });
(void)({ const Value t45590 = c2_24989; invoke(t45590, NM(188), SITE(29031), nullptr, uint32_t(0)); });
(void)({ const Value t45591 = c2_24989; invoke(t45591, NM(186), SITE(29032), nullptr, uint32_t(0)); });
(void)f2805(listed({listed({Value((-3.4)), Value(5270.0)}), listed({Value((-1.9)), Value(5790.0)}), listed({Value((-0.6)), Value(5880.0)}), listed({Value(0.9), Value(5840.0)}), listed({Value(1.9), Value(5800.0)}), listed({Value(3.5), Value(5230.0)}), listed({Value(2.9), Value(5320.0)}), listed({Value(2.5), Value(5080.0)}), listed({Value(2.0), Value(5360.0)}), listed({Value(1.4), Value(5180.0)}), listed({Value(0.9), Value(5470.0)}), listed({Value(0.3), Value(5120.0)}), listed({Value((-0.4)), Value(5450.0)}), listed({Value((-1.0)), Value(5200.0)}), listed({Value((-1.6)), Value(5480.0)}), listed({Value((-2.3)), Value(5150.0)}), listed({Value((-2.8)), Value(5390.0)})}), c2_24989, x_25008, m3_25009, PY_25001, base10_25010, z_25004);
(void)({ const Value t45592 = c2_24989; invoke(t45592, NM(191), SITE(29033), nullptr, uint32_t(0)); });
(void)({ const Value t45594 = ({ const Value t45593[] = {snow2_25013, Value(0.95)}; call(css12_24990, undefined, t45593, uint32_t(2)); }); set(c2_24989, NM(27), t45594, SITE(29034)); t45594; });
(void)({ const Value t45595 = c2_24989; invoke(t45595, NM(188), SITE(29035), nullptr, uint32_t(0)); });
(void)({ const Value t45596 = c2_24989; invoke(t45596, NM(186), SITE(29036), nullptr, uint32_t(0)); });
(void)f2805(listed({listed({Value(0.9), Value(5840.0)}), listed({Value(1.9), Value(5800.0)}), listed({Value(7.0), Value(4350.0)}), listed({Value(12.0), Value(3500.0)}), listed({Value(5.0), Value(3300.0)}), listed({Value(2.6), Value(4600.0)})}), c2_24989, x_25008, m3_25009, PY_25001, base10_25010, z_25004);
(void)({ const Value t45597 = c2_24989; invoke(t45597, NM(191), SITE(29037), nullptr, uint32_t(0)); });
(void)({ const Value t45600 = ({ const Value t45598[] = {({ const Value t45599[] = {get(L3_24992, NM(79), SITE(29038)), get(L3_24992, NM(13), SITE(29039)), Value(0.4)}; call(mixc17_24991, undefined, t45599, uint32_t(3)); }), Value((0.16 * (0.3 + (0.7 * num(get(L3_24992, NM(297), SITE(29040)))))))}; call(css12_24990, undefined, t45598, uint32_t(2)); }); set(c2_24989, NM(27), t45600, SITE(29041)); t45600; });
(void)({ const Value t45601 = c2_24989; invoke(t45601, NM(188), SITE(29042), nullptr, uint32_t(0)); });
{ double e_25028 = 0.0;
for (; (e_25028 < 9.0); (e_25028 = (e_25028 + 1.0))) {
{
double a2_25029 = ({ double t45605 = ((-20.0) + (e_25028 * 5.0)); (t45605 + Jmod(({ double t45604 = (num(time_24996) * 0.02); (t45604 + (num(({ const Value t45603[] = {Value(e_25028), Value(5.0)}; call(G.hash_260, undefined, t45603, uint32_t(2)); })) * 6.0)); }), 6.0)); }); double h4_25030 = (3300.0 + (500.0 * num(({ const Value t45606[] = {Value(e_25028), Value(7.0)}; call(G.hash_260, undefined, t45606, uint32_t(2)); })))); Value X12_25031 = add(x_25008, Value(((a2_25029 * 1000.0) * m3_25009))); Value Y12_25032 = ({ const Value t45607[] = {add(base10_25010, Value(((h4_25030 - 1000.0) * 1.12))), Value(z_25004)}; call(PY_25001, undefined, t45607, uint32_t(2)); }); double w_25033 = (16.0 + (26.0 * num(({ const Value t45608[] = {Value(e_25028), Value(8.0)}; call(G.hash_260, undefined, t45608, uint32_t(2)); }))));
(void)({ const Value t45609 = c2_24989; invoke(t45609, NM(186), SITE(29043), nullptr, uint32_t(0)); });
(void)({ const Value t45610 = c2_24989; ({ const Value t45611[] = {X12_25031, Y12_25032, Value(w_25033), Value((1.8 + (2.0 * num(({ const Value t45612[] = {Value(e_25028), Value(9.0)}; call(G.hash_260, undefined, t45612, uint32_t(2)); }))))), Value(0.0), Value(0.0), Value(G.TAU38_2442)}; invoke(t45610, NM(187), SITE(29044), t45611, uint32_t(7)); }); });
(void)({ const Value t45615 = ({ const Value t45613[] = {({ const Value t45614[] = {get(L3_24992, NM(308), SITE(29045)), G.WHITE11_2443, Value((0.5 * num(get(L3_24992, NM(298), SITE(29046)))))}; call(mixc17_24991, undefined, t45614, uint32_t(3)); }), Value((0.34 * num(add(Value(0.5), get(here3_24997, NM(213), SITE(29047))))))}; call(css12_24990, undefined, t45613, uint32_t(2)); }); set(c2_24989, NM(27), t45615, SITE(29048)); t45615; });
(void)({ const Value t45616 = c2_24989; invoke(t45616, NM(188), SITE(29049), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t45617 = c2_24989; invoke(t45617, NM(40), SITE(29050), nullptr, uint32_t(0)); });
return undefined;
}
Value w2803(const Call& c) { (void)c;  return Value(f2803(c[0])); }
// tarp 75946
Value w2821(const Call& c) { (void)c;     Value S37_25140 = c[0]; Value x_25141 = c[1]; Value w_25142 = c[2]; Value h4_25143 = c[3]; Value col_25144 = c[4]; Value t45805 = c[5]; if (t45805.undef()) t45805 = Value(object()); const Value t45806 = t45805; needObject(t45806); Value stripe_25145 = get(t45806, NM(636), SITE(29181)); Value t45807 = get(t45806, NM(450), SITE(29182)); if (t45807.undef()) t45807 = Value(0.25); Value slope2_25146 = t45807; 
const Value t45808 = S37_25140; needObject(t45808); Value P16_25147 = get(t45808, NM(797), SITE(29183)); Value mat5_25148 = get(t45808, NM(275), SITE(29184)); Value r_25149 = get(t45808, NM(165), SITE(29185));
(void)({ const Value t45809 = P16_25147; ({ const Value t45810[] = {listed({listed({listed({Value(((num(x_25141) - (num(w_25142) / 2.0)) + 0.1)), Value(0.0)}), listed({Value(((num(x_25141) - (num(w_25142) / 2.0)) + 0.1)), h4_25143})}), listed({listed({Value((num(add(x_25141, Value((num(w_25142) / 2.0)))) - 0.1)), Value(0.0)}), listed({Value((num(add(x_25141, Value((num(w_25142) / 2.0)))) - 0.1)), add(h4_25143, slope2_25146)})})}), get(S37_25140, NM(788), SITE(29186)), get(S37_25140, NM(683), SITE(29187))}; invoke(t45809, NM(281), SITE(29188), t45810, uint32_t(3)); }); });
Value top3_25150 = listed({listed({Value(((num(x_25141) - (num(w_25142) / 2.0)) - 0.3)), Value((num(h4_25143) - 0.16))}), listed({Value((num(x_25141) - (num(w_25142) / 2.0))), add(h4_25143, Value(0.12))}), listed({add(x_25141, Value((num(w_25142) * 0.1))), Value((num(add(h4_25143, Value((num(slope2_25146) * 0.6)))) - 0.05))}), listed({add(add(x_25141, Value((num(w_25142) / 2.0))), Value(0.1)), add(add(h4_25143, slope2_25146), Value(0.12))}), listed({add(add(x_25141, Value((num(w_25142) / 2.0))), Value(0.35)), Value((num(add(h4_25143, slope2_25146)) - 0.2))})}); Value low9_25151 = Value(array());
{ double e_25152 = 6.0;
for (; (e_25152 >= 0.0); (e_25152 = (e_25152 - 1.0))) {
(void)({ const Value t45812 = low9_25151; ({ const Value t45813[] = {listed({Value(({ double t45815 = ((num(x_25141) - (num(w_25142) / 2.0)) - 0.3); (t45815 + (({ Value t45814 = add(w_25142, Value(0.65)); (num(t45814) * e_25152); }) / 6.0)); })), Value(({ double t45819 = ({ double t45817 = ({ double t45816 = (num(h4_25143) - 0.18); (t45816 + (((num(slope2_25146) * e_25152) / 6.0) * 0.9)); }); (t45817 - (truthy(double(i32(e_25152) & i32(1.0))) ? 0.0 : 0.13)); }); (t45819 - (0.04 * num(({ const Value t45818[] = {Value((40.0 + e_25152))}; call(r_25149, undefined, t45818, uint32_t(1)); })))); }))})}; invoke(t45812, NM(2), SITE(29189), t45813, uint32_t(1)); }); });
} }
(void)({ const Value t45820 = P16_25147; ({ const Value t45821[] = {({ Arr* t45822 = array(2); spread(t45822, top3_25150); spread(t45822, low9_25151); Value{t45822}; }), ({ const Value t45823[] = {col_25144}; call(mat5_25148, undefined, t45823, uint32_t(1)); })}; invoke(t45820, NM(280), SITE(29190), t45821, uint32_t(2)); }); });
if (truthy(stripe_25145)) {
{ double e_25153 = 0.0;
for (; (e_25153 < 3.0); (e_25153 = (e_25153 + 1.0))) {
{
double a2_25154 = ({ double t45825 = (num(x_25141) - (num(w_25142) / 2.0)); (t45825 + (num(w_25142) * (0.08 + (e_25153 * 0.33)))); }); double b_25155 = (num(w_25142) * 0.15); Value y_25156 = add(h4_25143, Value((num(slope2_25146) * (0.08 + (e_25153 * 0.33)))));
(void)({ const Value t45826 = P16_25147; ({ const Value t45827[] = {listed({listed({Value(a2_25154), add(y_25156, Value(0.08))}), listed({Value((a2_25154 + b_25155)), add(y_25156, Value(0.1))}), listed({Value(((a2_25154 + b_25155) + 0.06)), Value((num(y_25156) - 0.24))}), listed({Value((a2_25154 - 0.04)), Value((num(y_25156) - 0.24))})}), ({ const Value t45828[] = {stripe_25145}; call(mat5_25148, undefined, t45828, uint32_t(1)); }), Value(false)}; invoke(t45826, NM(280), SITE(29191), t45827, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 79365
Value w2948(const Call& c) { (void)c;   const double X_26137 = num(c.fn->held_()[0]);  Value q2_26139 = c[0]; 
return Value((equal(get(q2_26139, NM(124), SITE(30483)), TX(2096)) && (std::fabs((num(get(q2_26139, NM(78), SITE(30484))) - X_26137)) < 78.0)));
}
// coastline 85384
Value f3043(Value K_27026, Value n3_27027, Value z_27028, Value i0_27029, Value N8_27030, Value x02_27031, Value dx_27032, Value SP_27033, Value Y_27034) { Globals& G = *now_; 
const Value t49843 = K_27026; needObject(t49843); Value c2_27035 = get(t49843, NM(167), SITE(31427)); Value css12_27036 = get(t49843, NM(268), SITE(31428)); Value mixc17_27037 = get(t49843, NM(269), SITE(31429)); Value L3_27038 = get(t49843, NM(198), SITE(31430)); Value f3_27039 = get(t49843, NM(208), SITE(31431)); Value dz_27040 = get(t49843, NM(319), SITE(31432)); Value land2_27041 = get(t49843, NM(79), SITE(31433)); Value world_27042 = get(t49843, NM(157), SITE(31434)); Value PY_27043 = get(t49843, NM(329), SITE(31435)); double m3_27044 = (num(f3_27039) / num(add(z_27028, dz_27040))); double G17_27045 = (less(z_27028, Value(5000.0), 1) ? 90.0 : 62.0); Value col_27046 = ({ const Value t49844 = K_27026; ({ const Value t49845[] = {z_27028, ({ const Value t49846 = L3_27038; ({ const Value t49847[] = {listed({Value(206.0), Value(200.0), Value(190.0)})}; invoke(t49846, NM(302), SITE(31436), t49847, uint32_t(1)); }); })}; invoke(t49844, NM(318), SITE(31437), t49845, uint32_t(2)); }); }); Value side7_27047 = ({ const Value t49848[] = {col_27046, get(L3_27038, NM(79), SITE(31438)), Value(0.28)}; call(mixc17_27037, undefined, t49848, uint32_t(3)); }); Value one9_27048 = Value(array()); Value two8_27049 = Value(array()); Value lit7_27050 = listed({Value(array()), Value(array()), Value(array())}); double a2_27051 = std::floor(((num(i0_27029) * num(dx_27032)) / G17_27045)); double b_27052 = std::ceil(((num(add(i0_27029, N8_27030)) * num(dx_27032)) / G17_27045));
{ Box* i_27054 = box(Value(a2_27051));
for (bool t49849 = false;; t49849 = true) { if (t49849) { i_27054 = box(i_27054->v); (i_27054->v = Value((num(i_27054->v) + 1.0)));
 } if (!less(i_27054->v, Value(b_27052), 2)) break;
{
double X_27056 = (num(i_27054->v) * G17_27045);
if ((((less(f3044(0.0, world_27042, n3_27027, i_27054), Value(0.72), 1) || (less(({ const Value t49850[] = {K_27026, Value(X_27056), TX(251)}; call(G.share5_2802, undefined, t49850, uint32_t(3)); }), Value(0.6), 0) && !truthy(({ const Value t49851[] = {K_27026, TX(79)}; call(G.either_2801, undefined, t49851, uint32_t(2)); })))) || less(({ const Value t49852[] = {K_27026, Value(X_27056), TX(2135)}; call(G.share5_2802, undefined, t49852, uint32_t(3)); }), Value(0.5), 1)) || less(({ const Value t49853[] = {K_27026, Value(X_27056), TX(2137)}; call(G.share5_2802, undefined, t49853, uint32_t(3)); }), Value(0.5), 1))) {
continue;
}
Value h0_27057 = ({ Value t49856 = get(element(get(land2_27041, NM(778), SITE(31439)), n3_27027), NM(209), SITE(31440)); element(t49856, ({ const Value t49854 = land2_27041; ({ const Value t49855[] = {n3_27027, f3_27039, Value(Jround((X_27056 / num(dx_27032))))}; invoke(t49854, NM(1420), SITE(31441), t49855, uint32_t(3)); }); })); });
if (less(h0_27057, Value(1.0), 0)) {
continue;
}
double much2_27058 = (0.3 + (0.9 * num(({ const Value t49857[] = {({ const Value t49858[] = {get(world_27042, NM(144), SITE(31442)), Value(1669.0), Value((X_27056 / 2600.0))}; call(G.noise_261, undefined, t49858, uint32_t(3)); }), Value((-0.2)), Value(0.5)}; call(G.ease_259, undefined, t49857, uint32_t(3)); })))); double w_27059 = ((18.0 + (26.0 * num(f3044(1.0, world_27042, n3_27027, i_27054)))) * m3_27044); double h4_27060 = ((16.0 + ((95.0 * Jpow(num(f3044(2.0, world_27042, n3_27027, i_27054)), 1.6)) * much2_27058)) * m3_27044); Value x_27061 = ({ const Value t49859 = K_27026; ({ const Value t49860[] = {Value(X_27056), z_27028}; invoke(t49859, NM(328), SITE(31443), t49860, uint32_t(2)); }); }); Value y_27062 = ({ const Value t49861[] = {h0_27057, z_27028}; call(PY_27043, undefined, t49861, uint32_t(2)); });
if ((h4_27060 < 2.0)) {
continue;
}
(void)({ const Value t49862 = (less(f3044(3.0, world_27042, n3_27027, i_27054), Value(0.5), 0) ? one9_27048 : two8_27049); ({ const Value t49863[] = {listed({x_27061, y_27062, Value(w_27059), Value(h4_27060)})}; invoke(t49862, NM(2), SITE(31444), t49863, uint32_t(1)); }); });
if (less(get(L3_27038, NM(230), SITE(31445)), Value(0.02), 1)) {
{ double e_27064 = 0.0;
for (; (e_27064 < Jmin(9.0, ((h4_27060 * w_27059) / 26.0))); (e_27064 = (e_27064 + 1.0))) {
{
Value g_27065 = ({ const Value t49865[] = {i_27054->v, Value(e_27064), n3_27027}; call(G.hash_260, undefined, t49865, uint32_t(3)); }); Value on13_27066 = (less(g_27065, Value(0.55), 0) ? ({ const Value t49866 = L3_27038; ({ const Value t49867[] = {g_27065, ({ const Value t49868[] = {i_27054->v, Value(e_27064), Value(5.0)}; call(G.hash_260, undefined, t49868, uint32_t(3)); })}; invoke(t49866, NM(304), SITE(31446), t49867, uint32_t(2)); }); }) : Value(0.0));
if (less(on13_27066, Value(0.06), 1)) {
(void)({ const Value t49869 = element(lit7_27050, Jmin(2.0, double(i32((num(on13_27066) * 3.0)) | i32(0.0)))); ({ const Value t49870[] = {({ Value t49872 = add(x_27061, Value(1.0)); add(t49872, Value(((w_27059 - 2.0) * num(({ const Value t49871[] = {i_27054->v, Value(e_27064), Value(7.0)}; call(G.hash_260, undefined, t49871, uint32_t(3)); }))))); }), Value(({ double t49874 = ((num(y_27062) - h4_27060) + 1.0); (t49874 + ((h4_27060 - 2.0) * num(({ const Value t49873[] = {i_27054->v, Value(e_27064), Value(8.0)}; call(G.hash_260, undefined, t49873, uint32_t(3)); })))); }))}; invoke(t49869, NM(2), SITE(31447), t49870, uint32_t(2)); }); });
}
}
} }
}
}
} }
Value all6_27053 = ({ Arr* t49875 = array(2); spread(t49875, one9_27048); spread(t49875, two8_27049); Value{t49875}; });
if (!truthy(lengthOf(all6_27053, SITE(31448)))) {
return undefined;
}
for (Walk t49876(listed({listed({one9_27048, col_27046}), listed({two8_27049, ({ const Value t49878[] = {col_27046, get(L3_27038, NM(308), SITE(31449)), Value(0.2)}; call(mixc17_27037, undefined, t49878, uint32_t(3)); })})})); t49876.next();) { const Value t49877 = listOf(t49876.now()); Value l_27067 = element(t49877, 0.0); Value q2_27068 = element(t49877, 1.0);
{
(void)({ const Value t49879 = c2_27035; invoke(t49879, NM(186), SITE(31450), nullptr, uint32_t(0)); });
for (Walk t49880(l_27067); t49880.next();) { const Value t49881 = listOf(t49880.now()); Value x_27069 = element(t49881, 0.0); Value y_27070 = element(t49881, 1.0); Value w_27071 = element(t49881, 2.0); Value h4_27072 = element(t49881, 3.0);
(void)({ const Value t49882 = c2_27035; ({ const Value t49883[] = {x_27069, Value((num(y_27070) - num(h4_27072))), w_27071, add(h4_27072, Value(1.0))}; invoke(t49882, NM(250), SITE(31451), t49883, uint32_t(4)); }); });
}
(void)({ const Value t49885 = ({ const Value t49884[] = {q2_27068}; call(css12_27036, undefined, t49884, uint32_t(1)); }); set(c2_27035, NM(27), t49885, SITE(31452)); t49885; });
(void)({ const Value t49886 = c2_27035; invoke(t49886, NM(188), SITE(31453), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t49887 = c2_27035; invoke(t49887, NM(186), SITE(31454), nullptr, uint32_t(0)); });
for (Walk t49888(all6_27053); t49888.next();) { const Value t49889 = listOf(t49888.now()); Value x_27073 = element(t49889, 0.0); Value y_27074 = element(t49889, 1.0); Value w_27075 = element(t49889, 2.0); Value h4_27076 = element(t49889, 3.0);
(void)({ const Value t49890 = c2_27035; ({ const Value t49891[] = {add(x_27073, Value((num(w_27075) * 0.72))), Value((num(y_27074) - num(h4_27076))), Value((num(w_27075) * 0.28)), h4_27076}; invoke(t49890, NM(250), SITE(31455), t49891, uint32_t(4)); }); });
}
(void)({ const Value t49893 = ({ const Value t49892[] = {side7_27047, Value(0.8)}; call(css12_27036, undefined, t49892, uint32_t(2)); }); set(c2_27035, NM(27), t49893, SITE(31456)); t49893; });
(void)({ const Value t49894 = c2_27035; invoke(t49894, NM(188), SITE(31457), nullptr, uint32_t(0)); });
if (less(z_27028, Value(5000.0), 0)) {
{
(void)({ const Value t49895 = c2_27035; invoke(t49895, NM(186), SITE(31458), nullptr, uint32_t(0)); });
for (Walk t49896(all6_27053); t49896.next();) { const Value t49897 = listOf(t49896.now()); Value x_27077 = element(t49897, 0.0); Value y_27078 = element(t49897, 1.0); Value w_27079 = element(t49897, 2.0); Value h4_27080 = element(t49897, 3.0);
{
(void)({ const Value t49898 = c2_27035; ({ const Value t49899[] = {x_27077, y_27078}; invoke(t49898, NM(193), SITE(31459), t49899, uint32_t(2)); }); });
(void)({ const Value t49900 = c2_27035; ({ const Value t49901[] = {x_27077, Value((num(y_27078) - num(h4_27080)))}; invoke(t49900, NM(192), SITE(31460), t49901, uint32_t(2)); }); });
(void)({ const Value t49902 = c2_27035; ({ const Value t49903[] = {add(x_27077, w_27079), Value((num(y_27078) - num(h4_27080)))}; invoke(t49902, NM(192), SITE(31461), t49903, uint32_t(2)); }); });
(void)({ const Value t49904 = c2_27035; ({ const Value t49905[] = {add(x_27077, w_27079), y_27078}; invoke(t49904, NM(192), SITE(31462), t49905, uint32_t(2)); }); });
}
}
(void)({ const double t49906 = 0.7; set(c2_27035, NM(189), Value(t49906), SITE(31463)); t49906; });
(void)({ const Value t49911 = ({ const Value t49907[] = {({ const Value t49908[] = {get(K_27026, NM(49), SITE(31464)), get(L3_27038, NM(308), SITE(31465)), Value((0.3 + (0.7 * num(({ const Value t49909 = K_27026; ({ const Value t49910[] = {z_27028}; invoke(t49909, NM(324), SITE(31466), t49910, uint32_t(1)); }); })))))}; call(mixc17_27037, undefined, t49908, uint32_t(3)); }), Value(0.55)}; call(css12_27036, undefined, t49907, uint32_t(2)); }); set(c2_27035, NM(185), t49911, SITE(31467)); t49911; });
(void)({ const Value t49912 = c2_27035; invoke(t49912, NM(190), SITE(31468), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t49913 = lit7_27050; ({ const Value t49914[] = {Value(function(w3045, "", 2, {c2_27035, css12_27036, mixc17_27037}, 2))}; invoke(t49913, NM(21), SITE(31469), t49914, uint32_t(1)); }); });
return undefined;
}
// blackwater 87671
Value f3098(Value K_27554, Value n3_27555, Value z_27556, Value i0_27557, Value N8_27558, Value dx_27559) { Globals& G = *now_; 
const Value t50845 = K_27554; needObject(t50845); Value c2_27560 = get(t50845, NM(167), SITE(32050)); Value css12_27561 = get(t50845, NM(268), SITE(32051)); Value mixc17_27562 = get(t50845, NM(269), SITE(32052)); Value L3_27563 = get(t50845, NM(198), SITE(32053)); Value world_27564 = get(t50845, NM(157), SITE(32054)); Value PX_27565 = get(t50845, NM(328), SITE(32055)); Value PY_27566 = get(t50845, NM(329), SITE(32056)); Value land2_27567 = get(t50845, NM(79), SITE(32057)); Value f3_27568 = get(t50845, NM(208), SITE(32058)); Value dz_27569 = get(t50845, NM(319), SITE(32059)); Value G17_27570 = element(G.WET_2872, z_27556); double m3_27571 = (num(f3_27568) / num(add(z_27556, dz_27569))); double a2_27572 = (std::floor(((num(i0_27557) * num(dx_27559)) / num(G17_27570))) - 1.0); double b_27573 = (std::ceil(((num(add(i0_27557, N8_27558)) * num(dx_27559)) / num(G17_27570))) + 1.0); Value water5_27574 = ({ const Value t50846[] = {({ const Value t50847[] = {({ const Value t50848 = L3_27563; ({ const Value t50849[] = {listed({Value(44.0), Value(46.0), Value(36.0)})}; invoke(t50848, NM(302), SITE(32060), t50849, uint32_t(1)); }); }), (truthy(get(L3_27563, NM(352), SITE(32064))) ? ({ const Value t50850[] = {get(L3_27563, NM(308), SITE(32061)), get(L3_27563, NM(13), SITE(32062)), Value(0.3)}; call(mixc17_27562, undefined, t50850, uint32_t(3)); }) : get(L3_27563, NM(308), SITE(32063))), Value(0.3)}; call(mixc17_27562, undefined, t50847, uint32_t(3)); }), get(L3_27563, NM(79), SITE(32065)), Value(0.2)}; call(mixc17_27562, undefined, t50846, uint32_t(3)); }); Value weed_27575 = ({ const Value t50851 = K_27554; ({ const Value t50852[] = {z_27556, ({ const Value t50853 = L3_27563; ({ const Value t50854[] = {listed({Value(124.0), Value(140.0), Value(88.0)})}; invoke(t50853, NM(302), SITE(32066), t50854, uint32_t(1)); }); })}; invoke(t50851, NM(318), SITE(32067), t50852, uint32_t(2)); }); }); double deep4_27576 = ({ Value t50857 = ({ const Value t50855[] = {Value(0.0), Value((num(z_27556) * 0.7))}; call(PY_27566, undefined, t50855, uint32_t(2)); }); (num(t50857) - num(({ const Value t50856[] = {Value(0.0), z_27556}; call(PY_27566, undefined, t50856, uint32_t(2)); }))); }); Value l_27577 = Value(array());
if (equal(z_27556, Value(68.0))) {
{
(void)f3096(K_27554, water5_27574, weed_27575);
return undefined;
}
}
{ Box* i_27578 = box(Value(a2_27572));
for (bool t50858 = false;; t50858 = true) { if (t50858) { i_27578 = box(i_27578->v); (i_27578->v = Value((num(i_27578->v) + 1.0)));
 } if (!less(i_27578->v, Value(b_27573), 2)) break;
{

if (less(f3099(0.0, world_27564, n3_27555, i_27578), Value(0.84), 1)) {
continue;
}
double X_27580 = (num(({ Value t50859 = i_27578->v; add(t50859, f3099(1.0, world_27564, n3_27555, i_27578)); })) * num(G17_27570));
if (less(({ const Value t50860[] = {K_27554, Value(X_27580), TX(2152)}; call(G.share6_2871, undefined, t50860, uint32_t(3)); }), Value(0.5), 0)) {
continue;
}
double w_27581 = ((num(G17_27570) * (0.4 + (0.4 * num(f3099(2.0, world_27564, n3_27555, i_27578))))) * m3_27571);
if ((({ Value t50861 = f3100((-1.0), land2_27567, n3_27555, f3_27568, X_27580, w_27581, m3_27571, dx_27559); Value t50862 = f3100(0.0, land2_27567, n3_27555, f3_27568, X_27580, w_27581, m3_27571, dx_27559); Jmin(Jmin(num(t50861), num(t50862)), num(f3100(1.0, land2_27567, n3_27555, f3_27568, X_27580, w_27581, m3_27571, dx_27559))); }) < 1.0)) {
continue;
}
Value y_27583 = ({ const Value t50863[] = {f3100(0.0, land2_27567, n3_27555, f3_27568, X_27580, w_27581, m3_27571, dx_27559), z_27556}; call(PY_27566, undefined, t50863, uint32_t(2)); });
(void)({ const Value t50864 = l_27577; ({ const Value t50865[] = {listed({({ const Value t50866[] = {Value(X_27580), z_27556}; call(PX_27565, undefined, t50866, uint32_t(2)); }), add(y_27583, Value((deep4_27576 * (0.1 + (0.4 * num(f3099(3.0, world_27564, n3_27555, i_27578))))))), Value(w_27581), Value(Jmax(1.0, Jmin((deep4_27576 * 0.3), (w_27581 * 0.13)))), i_27578->v})}; invoke(t50864, NM(2), SITE(32068), t50865, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_27577, SITE(32069)))) {
return undefined;
}
(void)({ const Value t50867 = c2_27560; invoke(t50867, NM(186), SITE(32070), nullptr, uint32_t(0)); });
for (Walk t50868(l_27577); t50868.next();) { const Value t50869 = listOf(t50868.now()); Value x_27586 = element(t50869, 0.0); Value y_27587 = element(t50869, 1.0); Value w_27588 = element(t50869, 2.0); Value h4_27589 = element(t50869, 3.0);
{
(void)({ const Value t50870 = c2_27560; ({ const Value t50871[] = {add(x_27586, Value((num(w_27588) * 1.05))), y_27587}; invoke(t50870, NM(193), SITE(32071), t50871, uint32_t(2)); }); });
(void)({ const Value t50872 = c2_27560; ({ const Value t50873[] = {x_27586, Value((num(y_27587) - (num(h4_27589) * 0.1))), Value((num(w_27588) * 1.05)), Value((num(h4_27589) * 1.25)), Value(0.0), Value(0.0), Value(G.TAU44_2832)}; invoke(t50872, NM(187), SITE(32072), t50873, uint32_t(7)); }); });
}
}
(void)({ const Value t50875 = ({ const Value t50874[] = {weed_27575}; call(css12_27561, undefined, t50874, uint32_t(1)); }); set(c2_27560, NM(27), t50875, SITE(32073)); t50875; });
(void)({ const Value t50876 = c2_27560; invoke(t50876, NM(188), SITE(32074), nullptr, uint32_t(0)); });
(void)({ const Value t50877 = c2_27560; invoke(t50877, NM(186), SITE(32075), nullptr, uint32_t(0)); });
for (Walk t50878(l_27577); t50878.next();) { const Value t50879 = listOf(t50878.now()); Value x_27590 = element(t50879, 0.0); Value y_27591 = element(t50879, 1.0); Value w_27592 = element(t50879, 2.0); Value h4_27593 = element(t50879, 3.0); Value i_27594 = element(t50879, 4.0);
{
(void)({ const Value t50880 = c2_27560; ({ const Value t50881[] = {add(x_27590, w_27592), y_27591}; invoke(t50880, NM(193), SITE(32076), t50881, uint32_t(2)); }); });
(void)({ const Value t50882 = c2_27560; ({ const Value t50883[] = {x_27590, y_27591, w_27592, h4_27593, Value(0.0), Value(0.0), Value(G.TAU44_2832)}; invoke(t50882, NM(187), SITE(32077), t50883, uint32_t(7)); }); });
(void)({ const Value t50884 = c2_27560; ({ const Value t50885[] = {({ Value t50887 = add(x_27590, Value((num(w_27592) * (0.4 - num(({ const Value t50886[] = {i_27594, Value(3.0)}; call(G.hash_260, undefined, t50886, uint32_t(2)); })))))); add(t50887, Value((num(w_27592) * 0.6))); }), add(y_27591, Value((num(h4_27593) * 0.4)))}; invoke(t50884, NM(193), SITE(32078), t50885, uint32_t(2)); }); });
(void)({ const Value t50888 = c2_27560; ({ const Value t50889[] = {add(x_27590, Value((num(w_27592) * (0.4 - num(({ const Value t50890[] = {i_27594, Value(3.0)}; call(G.hash_260, undefined, t50890, uint32_t(2)); })))))), add(y_27591, Value((num(h4_27593) * 0.4))), Value((num(w_27592) * 0.6)), Value((num(h4_27593) * 0.8)), Value(0.0), Value(0.0), Value(G.TAU44_2832)}; invoke(t50888, NM(187), SITE(32079), t50889, uint32_t(7)); }); });
}
}
(void)({ const Value t50892 = ({ const Value t50891[] = {water5_27574}; call(css12_27561, undefined, t50891, uint32_t(1)); }); set(c2_27560, NM(27), t50892, SITE(32080)); t50892; });
(void)({ const Value t50893 = c2_27560; invoke(t50893, NM(188), SITE(32081), nullptr, uint32_t(0)); });
if (less(get(L3_27563, NM(298), SITE(32082)), Value(0.05), 1)) {
{
(void)({ const Value t50894 = c2_27560; invoke(t50894, NM(186), SITE(32083), nullptr, uint32_t(0)); });
for (Walk t50895(l_27577); t50895.next();) { const Value t50896 = listOf(t50895.now()); Value x_27595 = element(t50896, 0.0); Value y_27596 = element(t50896, 1.0); Value w_27597 = element(t50896, 2.0); Value h4_27598 = element(t50896, 3.0); Value i_27599 = element(t50896, 4.0);
{ double e_27600 = 0.0;
for (; (e_27600 < 3.0); (e_27600 = (e_27600 + 1.0))) {
{
Value u_27601 = add(x_27595, Value(({ double t50899 = (num(w_27597) * 1.5); (t50899 * (num(({ const Value t50898[] = {i_27599, Value(e_27600), Value(5.0)}; call(G.hash_260, undefined, t50898, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t50900 = c2_27560; ({ const Value t50901[] = {u_27601, Value((num(y_27596) - (num(h4_27598) * 0.5))), Value((num(w_27597) * (0.12 + (0.2 * num(({ const Value t50902[] = {i_27599, Value(e_27600), Value(6.0)}; call(G.hash_260, undefined, t50902, uint32_t(3)); })))))), Value(0.8)}; invoke(t50900, NM(250), SITE(32084), t50901, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t50905 = ({ const Value t50903[] = {({ const Value t50904[] = {get(L3_27563, NM(308), SITE(32085)), G.WHITE17_2833, Value(0.3)}; call(mixc17_27562, undefined, t50904, uint32_t(3)); }), Value((0.26 * num(get(L3_27563, NM(298), SITE(32086)))))}; call(css12_27561, undefined, t50903, uint32_t(2)); }); set(c2_27560, NM(27), t50905, SITE(32087)); t50905; });
(void)({ const Value t50906 = c2_27560; invoke(t50906, NM(188), SITE(32088), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// rooster 88067
Value f3128(Value P16_27887, Value mat5_27888, Value a2_27889, double h4_27890, Value i_27891) { Globals& G = *now_; 
double k_27892 = (h4_27890 / 1.9); Value q2_27893 = ({ Value t51643 = G.LOUD_2875; element(t51643, Jmod(double(i32(num(i_27891)) & i32(1023.0)), 8.0)); });
(void)({ const Value t51644 = P16_27887; ({ const Value t51645[] = {Value((num(a2_27889) - (0.4 * k_27892))), Value(0.0), Value((0.8 * k_27892)), Value((0.25 * k_27892)), ({ const Value t51646[] = {G.CREAM5_2840}; call(mat5_27888, undefined, t51646, uint32_t(1)); })}; invoke(t51644, NM(84), SITE(32397), t51645, uint32_t(5)); }); });
(void)({ const Value t51647 = P16_27887; ({ const Value t51648[] = {listed({listed({f3129((-0.1), 0.25, a2_27889, k_27892), f3129((-0.05), 0.7, a2_27889, k_27892)}), listed({f3129(0.12, 0.25, a2_27889, k_27892), f3129(0.05, 0.7, a2_27889, k_27892)})}), ({ const Value t51649[] = {listed({Value(222.0), Value(170.0), Value(70.0)})}; call(mat5_27888, undefined, t51649, uint32_t(1)); }), Value(1.6)}; invoke(t51647, NM(281), SITE(32398), t51648, uint32_t(3)); }); });
(void)({ const Value t51650 = P16_27887; ({ const Value t51651[] = {listed({f3129(0.3, 1.25, a2_27889, k_27892), f3129(0.1, 0.6, a2_27889, k_27892), ({ Arr* t51652 = array(2); spread(t51652, f3129((-0.4), 0.55, a2_27889, k_27892)); spread(t51652, f3129((-0.45), 1.0, a2_27889, k_27892)); Value{t51652}; }), ({ Arr* t51653 = array(2); spread(t51653, f3129((-0.9), 1.1, a2_27889, k_27892)); spread(t51653, f3129((-0.8), 1.7, a2_27889, k_27892)); Value{t51653}; }), ({ Arr* t51654 = array(2); spread(t51654, f3129((-0.4), 1.5, a2_27889, k_27892)); spread(t51654, f3129((-0.3), 1.15, a2_27889, k_27892)); Value{t51654}; }), ({ Arr* t51655 = array(2); spread(t51655, f3129(0.0, 1.1, a2_27889, k_27892)); spread(t51655, f3129(0.1, 1.65, a2_27889, k_27892)); Value{t51655}; }), f3129(0.4, 1.7, a2_27889, k_27892)}), ({ const Value t51656[] = {q2_27893}; call(mat5_27888, undefined, t51656, uint32_t(1)); })}; invoke(t51650, NM(518), SITE(32399), t51651, uint32_t(2)); }); });
(void)({ const Value t51657 = P16_27887; ({ const Value t51658[] = {add(a2_27889, Value((0.24 * k_27892))), Value((1.68 * k_27892)), Value((0.17 * k_27892)), ({ const Value t51659[] = {q2_27893}; call(mat5_27888, undefined, t51659, uint32_t(1)); })}; invoke(t51657, NM(267), SITE(32400), t51658, uint32_t(4)); }); });
(void)({ const Value t51660 = P16_27887; ({ const Value t51661[] = {listed({f3129(0.12, 1.82, a2_27889, k_27892), f3129(0.16, 2.0, a2_27889, k_27892), f3129(0.24, 1.86, a2_27889, k_27892), f3129(0.32, 2.0, a2_27889, k_27892), f3129(0.38, 1.8, a2_27889, k_27892)}), ({ const Value t51662[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(mat5_27888, undefined, t51662, uint32_t(1)); })}; invoke(t51660, NM(280), SITE(32401), t51661, uint32_t(2)); }); });
(void)({ const Value t51663 = P16_27887; ({ const Value t51664[] = {listed({f3129(0.38, 1.72, a2_27889, k_27892), f3129(0.56, 1.64, a2_27889, k_27892), f3129(0.38, 1.6, a2_27889, k_27892)}), ({ const Value t51665[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(mat5_27888, undefined, t51665, uint32_t(1)); })}; invoke(t51663, NM(280), SITE(32402), t51664, uint32_t(2)); }); });
return undefined;
}
// P16 91004
Value f3150(Value i2_28091, Value lo_28086, Value q2_28084, Value hi_28087, Value S37_28085) { 
return (less(i2_28091, Value(0.0), 0) ? lo_28086 : (less(i2_28091, get(q2_28084, NM(1625), SITE(32703)), 3) ? hi_28087 : element(get(S37_28085, NM(259), SITE(32702)), i2_28091)));
}
// function 93321
Value w3258(const Call& c) { (void)c;   const Value K_28713 = c.fn->held_()[0]; const Value Q6_28714 = c.fn->held_()[1]; const double S37_28729 = num(c.fn->held_()[2]); const Value st4_28715 = c.fn->held_()[3];   
return f3226(K_28713, Q6_28714, 45.2, (-1.25), 7.0, (0.55 * S37_28729), 2.0, st4_28715);
}
// heap4 93502
Value f3293(Value K_28952, Value Q6_28953, Value U2_28954, Value X_28955, Value i_28956) { Globals& G = *now_; 
if (truthy(get(K_28952, NM(1634), SITE(34033)))) {
return ({ const Value t54168[] = {K_28952, Q6_28953, TX(1705), G.heap4_6957, X_28955, Value(55.0), i_28956, Value(22.0), Value(7.0)}; call(G.still5_3071, undefined, t54168, uint32_t(9)); });
}
double z_28957 = 55.0; const Value t54170 = listOf(({ const Value t54169[] = {K_28952, Q6_28953, U2_28954, X_28955, Value(z_28957)}; call(G.spot3_3072, undefined, t54169, uint32_t(5)); })); Value P16_28958 = element(t54170, 0.0); Value m3_28959 = element(t54170, 1.0); Value t_28960 = element(t54170, 2.0); const Value t54171 = K_28952; needObject(t54171); Value time_28961 = get(t54171, NM(161), SITE(34034)); double u_28962 = Jmod(num(({ double t54173 = (num(time_28961) * 0.09); add(Value(t54173), ({ const Value t54172[] = {i_28956, Value(4.0)}; call(G.hash_260, undefined, t54172, uint32_t(2)); })); })), 1.0); Value reach8_28963 = ((u_28962 < 0.5) ? ({ const Value t54174[] = {Value(u_28962), Value(0.04), Value(0.4)}; call(G.ease_259, undefined, t54174, uint32_t(3)); }) : Value((1.0 - num(({ const Value t54175[] = {Value(u_28962), Value(0.55), Value(0.92)}; call(G.ease_259, undefined, t54175, uint32_t(3)); }))))); bool full_28964 = ((u_28962 > 0.3) && (u_28962 < 0.88));
(void)({ const Value t54176 = P16_28958; ({ const Value t54177[] = {listed({listed({Value(1.0), Value(0.0)}), listed({Value(2.4), Value(1.6)}), listed({Value(4.4), Value(3.0)}), listed({Value(6.4), Value(2.4)}), listed({Value(8.4), Value(0.9)}), listed({Value(9.4), Value(0.0)})}), ({ const Value t54178[] = {listed({Value(120.0), Value(110.0), Value(104.0)})}; call(t_28960, undefined, t54178, uint32_t(1)); })}; invoke(t54176, NM(280), SITE(34035), t54177, uint32_t(2)); }); });
{ double e2_28968 = 0.0;
for (; (e2_28968 < 14.0); (e2_28968 = (e2_28968 + 1.0))) {
(void)({ const Value t54180 = P16_28958; ({ const Value t54181[] = {Value((1.8 + (6.4 * num(({ const Value t54182[] = {i_28956, Value(e2_28968)}; call(G.hash_260, undefined, t54182, uint32_t(2)); }))))), Value((0.2 + ({ double t54185 = (1.6 * num(({ const Value t54183[] = {i_28956, Value(e2_28968), Value(2.0)}; call(G.hash_260, undefined, t54183, uint32_t(3)); }))); (t54185 * (1.0 - (std::fabs((num(({ const Value t54184[] = {i_28956, Value(e2_28968)}; call(G.hash_260, undefined, t54184, uint32_t(2)); })) - 0.45)) * 1.4))); }))), Value((0.16 + (0.2 * num(({ const Value t54186[] = {i_28956, Value(e2_28968), Value(3.0)}; call(G.hash_260, undefined, t54186, uint32_t(3)); }))))), ({ const Value t54187[] = {(truthy(Jmod(e2_28968, 5.0)) ? listed({Value(146.0), Value(134.0), Value(126.0)}) : listed({Value(110.0), Value(160.0), Value(176.0)}))}; call(t_28960, undefined, t54187, uint32_t(1)); }), Value(true)}; invoke(t54180, NM(267), SITE(34036), t54181, uint32_t(5)); }); });
} }
(void)({ const Value t54188 = P16_28958; ({ const Value t54189[] = {Value((-4.6)), Value(0.0), Value(4.0), Value(0.8), ({ const Value t54190[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; call(t_28960, undefined, t54190, uint32_t(1)); }), Value(true)}; invoke(t54188, NM(84), SITE(34037), t54189, uint32_t(6)); }); });
(void)({ const Value t54191 = P16_28958; ({ const Value t54192[] = {Value((-4.4)), Value(0.8), Value(3.4), Value(0.5), ({ const Value t54193[] = {listed({Value(204.0), Value(118.0), Value(44.0)})}; call(t_28960, undefined, t54193, uint32_t(1)); }), Value(true)}; invoke(t54191, NM(84), SITE(34038), t54192, uint32_t(6)); }); });
(void)({ const Value t54194 = P16_28958; ({ const Value t54195[] = {Value((-4.2)), Value(1.3), Value(1.9), Value(1.7), ({ const Value t54196[] = {listed({Value(226.0), Value(140.0), Value(50.0)})}; call(t_28960, undefined, t54196, uint32_t(1)); }), Value(true)}; invoke(t54194, NM(84), SITE(34039), t54195, uint32_t(6)); }); });
(void)({ const Value t54197 = P16_28958; ({ const Value t54198[] = {Value((-3.4)), Value(1.9), Value(1.0), Value(0.9), ({ const Value t54199 = K_28952; ({ const Value t54200[] = {listed({Value(190.0), Value(220.0), Value(230.0)}), Value(0.8)}; invoke(t54199, NM(268), SITE(34040), t54200, uint32_t(2)); }); }), Value(true)}; invoke(t54197, NM(84), SITE(34041), t54198, uint32_t(6)); }); });
Value a2_28965 = ({ const Value t54201[] = {Value(1.15), Value(0.5), reach8_28963}; call(G.mix3_257, undefined, t54201, uint32_t(3)); }); Value e_28966 = listed({Value(((-1.8) + (std::cos(num(a2_28965)) * 3.0))), Value((1.5 + (std::sin(num(a2_28965)) * 3.0)))}); Value q2_28967 = listed({({ Value t54203 = element(e_28966, 0.0); add(t54203, ({ const Value t54202[] = {Value(0.5), Value(2.0), reach8_28963}; call(G.mix3_257, undefined, t54202, uint32_t(3)); })); }), Value(({ Value t54205 = element(e_28966, 1.0); (num(t54205) - num(({ const Value t54204[] = {Value(1.2), Value(2.2), reach8_28963}; call(G.mix3_257, undefined, t54204, uint32_t(3)); }))); }))});
(void)({ const Value t54206 = P16_28958; ({ const Value t54207[] = {listed({listed({listed({Value((-1.8)), Value(1.5)}), e_28966, q2_28967})}), ({ const Value t54208[] = {listed({Value(226.0), Value(140.0), Value(50.0)})}; call(t_28960, undefined, t54208, uint32_t(1)); }), Value(Jmax(2.0, (0.36 * num(m3_28959))))}; invoke(t54206, NM(281), SITE(34042), t54207, uint32_t(3)); }); });
(void)({ const Value t54209 = P16_28958; ({ const Value t54210[] = {listed({listed({Value((num(element(q2_28967, 0.0)) - 0.5)), add(element(q2_28967, 1.0), Value(0.1))}), listed({Value((num(element(q2_28967, 0.0)) - 0.35)), Value((num(element(q2_28967, 1.0)) - 0.75))}), listed({add(element(q2_28967, 0.0), Value(0.5)), Value((num(element(q2_28967, 1.0)) - 0.8))}), listed({add(element(q2_28967, 0.0), Value(0.6)), element(q2_28967, 1.0)})}), ({ const Value t54211[] = {listed({Value(80.0), Value(84.0), Value(90.0)})}; call(t_28960, undefined, t54211, uint32_t(1)); })}; invoke(t54209, NM(280), SITE(34043), t54210, uint32_t(2)); }); });
if (full_28964) {
(void)({ const Value t54212 = P16_28958; ({ const Value t54213[] = {add(element(q2_28967, 0.0), Value(0.05)), add(element(q2_28967, 1.0), Value(0.05)), Value(0.4), ({ const Value t54214[] = {listed({Value(146.0), Value(134.0), Value(126.0)})}; call(t_28960, undefined, t54214, uint32_t(1)); }), Value(true)}; invoke(t54212, NM(267), SITE(34044), t54213, uint32_t(5)); }); });
}
(void)({ const Value t54215[] = {K_28952, P16_28958, Value(2.6), Value(0.8), Value(1.6), m3_28959, add(i_28956, Value(7.0)), Value(4.0)}; call(G.dusty_3073, undefined, t54215, uint32_t(8)); });
if (less(({ const Value t54216[] = {i_28956, Value(6.0)}; call(G.hash_260, undefined, t54216, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ double t54220 = (num(X_28955) - 6.2); f3220(K_28952, Value(t54220), Value((z_28957 - 0.1)), ({ Obj* t54217 = object(4); copyInto(t54217, ({ const Value t54218 = get(G.LOOKS2_3069, NM(1658), SITE(34045)); ({ const Value t54219[] = {Value(((num(i_28956) * 17.0) + 3.0))}; invoke(t54218, NM(130), SITE(34046), t54219, uint32_t(1)); }); })); t54217->put(NM(151), element(listed({TX(817), TX(1103), TX(2233)}), Jmod(std::fabs(num(i_28956)), 3.0))); t54217->put(NM(152), Value(1.0)); t54217->put(NM(50), Value(double(i32(num(i_28956)) & i32(31.0)))); Value{t54217}; }), MISSING); });
}
return undefined;
}
Value w3293(const Call& c) { (void)c;  return Value(f3293(c[0], c[1], c[2], c[3], c[4])); }
// function 94059
Value w3344(const Call& c) { (void)c;   const double X_29346 = num(c.fn->held_()[0]);  Value h4_29347 = c[0]; 
return Value(((X_29346 > (num(get(h4_29347, NM(134), SITE(34667))) - 1.0)) && less(Value(X_29346), add(get(h4_29347, NM(135), SITE(34668)), Value(1.0)), 0)));
}
// function 94346
Value w3382(const Call& c) { (void)c;     Value q2_29556 = c[0]; 
return q2_29556;
}
// heaven3 94629
Value f3405(Value E2_29724) { Globals& G = *now_; 
const Value t55980 = E2_29724; needObject(t55980); Value w_29725 = get(t55980, NM(157), SITE(35165)); Value s2_29726 = get(t55980, NM(78), SITE(35166)); Value c2_29727 = get(t55980, NM(167), SITE(35167)); Value L3_29728 = get(t55980, NM(198), SITE(35168)); Value box10_29729 = get(t55980, NM(84), SITE(35169)); Value right_29730 = get(t55980, NM(332), SITE(35170)); Value yh_29731 = get(t55980, NM(779), SITE(35171)); Value turn6_29732 = get(t55980, NM(396), SITE(35172)); Value f3_29733 = get(t55980, NM(208), SITE(35173)); Value time_29734 = get(t55980, NM(161), SITE(35174)); double view10_29735 = (num(({ const Value t55981 = w_29725; ({ const Value t55982[] = {s2_29726}; invoke(t55981, NM(443), SITE(35175), t55982, uint32_t(1)); }); })) - (M_PI / 2.0)); double big4_29736 = (num(f3_29733) / 444.0); double near13_29737 = M_PI;
if (less(get(L3_29728, NM(357), SITE(35176)), Value(0.02), 1)) {
{
Value el2_29743 = f3403(get(w_29725, NM(144), SITE(35177))); double px3_29744 = (truthy(get(get(E2_29724, NM(159), SITE(35180)), NM(15), SITE(35181))) ? Jmin((M_PI * 0.99), (((num(right_29730) - num(get(box10_29729, NM(7), SITE(35178)))) / 2.0) / num(f3_29733))) : std::atan((((num(right_29730) - num(get(box10_29729, NM(7), SITE(35179)))) / 2.0) / num(f3_29733)))); double top3_29745 = std::atan(((num(yh_29731) - num(get(box10_29729, NM(8), SITE(35182)))) / num(f3_29733)));
if (truthy(el2_29743)) {
{
double X02_29746 = ({ double t55983 = Jmod((Jmod(((view10_29735 - px3_29744) / G.TAU49_3083), 1.0) + 1.0), 1.0); (t55983 * G.NW_3097); }); double W9_29747 = ({ double t55984 = ((2.0 * px3_29744) / G.TAU49_3083); (t55984 * G.NW_3097); }); double y02_29748 = Jmax(0.0, ((0.5 - (top3_29745 / 2.2)) * G.NH_3098)); double y12_29749 = (0.5 * G.NH_3098); double one9_29750 = Jmin(W9_29747, (G.NW_3097 - X02_29746)); double cut3_29751 = ((one9_29750 / W9_29747) * (num(right_29730) - num(get(box10_29729, NM(7), SITE(35183)))));
(void)({ const double t55985 = (0.8 * num(get(L3_29728, NM(357), SITE(35184)))); set(c2_29727, NM(30), Value(t55985), SITE(35185)); t55985; });
(void)({ const Value t55986 = TX(640); set(c2_29727, NM(243), t55986, SITE(35186)); t55986; });
(void)({ const bool t55987 = true; set(c2_29727, NM(1195), Value(t55987), SITE(35187)); t55987; });
(void)({ const Value t55988 = c2_29727; ({ const Value t55989[] = {el2_29743, Value(X02_29746), Value(y02_29748), Value(one9_29750), Value((y12_29749 - y02_29748)), get(box10_29729, NM(7), SITE(35188)), get(box10_29729, NM(8), SITE(35189)), Value(cut3_29751), Value((num(yh_29731) - num(get(box10_29729, NM(8), SITE(35190)))))}; invoke(t55988, NM(47), SITE(35191), t55989, uint32_t(9)); }); });
if ((one9_29750 < (W9_29747 - 0.01))) {
(void)({ const Value t55990 = c2_29727; ({ const Value t55991[] = {el2_29743, Value(0.0), Value(y02_29748), Value((W9_29747 - one9_29750)), Value((y12_29749 - y02_29748)), add(get(box10_29729, NM(7), SITE(35192)), Value(cut3_29751)), get(box10_29729, NM(8), SITE(35193)), Value(((num(right_29730) - num(get(box10_29729, NM(7), SITE(35194)))) - cut3_29751)), Value((num(yh_29731) - num(get(box10_29729, NM(8), SITE(35195)))))}; invoke(t55990, NM(47), SITE(35196), t55991, uint32_t(9)); }); });
}
(void)({ const double t55992 = 1.0; set(c2_29727, NM(30), Value(t55992), SITE(35197)); t55992; });
(void)({ const Value t55993 = TX(128); set(c2_29727, NM(243), t55993, SITE(35198)); t55993; });
}
}
}
}
{
double sway2_29752 = ({ double t55996 = ({ double t55994 = ((num(get(get(E2_29724, NM(159), SITE(35199)), NM(160), SITE(35200))) / 24.0) / 27.3); (t55994 * G.TAU49_3083); }); (t55996 + (6.0 * num(({ const Value t55995[] = {get(w_29725, NM(144), SITE(35201)), Value(1.0)}; call(G.hash_260, undefined, t55995, uint32_t(2)); })))); }); double az_29753 = (f3406((near13_29737 + (0.06 * std::sin(sway2_29752))), MISSING, view10_29735) - 0.1); double el2_29754 = (0.245 + (0.035 * std::cos(sway2_29752))); Value p_29755 = ({ const Value t55997[] = {Value(az_29753), Value(el2_29754)}; call(turn6_29732, undefined, t55997, uint32_t(2)); }); double r_29756 = (19.0 * big4_29736);
if (truthy(p_29755)) {
{
Value sun_29757 = get(get(E2_29724, NM(352), SITE(35202)), NM(297), SITE(35203)); Value li_29758 = f3398(made(SHAPE(528), {made(SHAPE(529), {({ Obj* t55998 = object(2); copyInto(t55998, sun_29757); t55998->put(NM(358), Value((view10_29735 + (1.35 * std::atan((1.5 * ({ double t56001 = (num(get(sun_29757, NM(358), SITE(35204))) - view10_29735); (t56001 - ({ double t56000 = G.TAU49_3083; (t56000 * Jround(({ double t55999 = (num(get(sun_29757, NM(358), SITE(35205))) - view10_29735); (t55999 / G.TAU49_3083); }))); })); }))))))); Value{t55998}; })})}), az_29753, el2_29754, undefined);
(void)({ const double t56002 = Jmax(0.2, num(element(li_29758, 1.0))); put(li_29758, Value(1.0), Value(t56002)); t56002; });
(void)({ Value t56005 = glue({TX(2253), Value(Jround((r_29756 * 4.0))), TX(50), ({ const Value t56003 = element(li_29758, 0.0); ({ const Value t56004[] = {Value(2.0)}; invoke(t56003, NM(201), SITE(35206), t56004, uint32_t(1)); }); }), TX(50), element(li_29758, 1.0)}); Value t56006 = element(p_29755, 0.0); Value t56007 = element(p_29755, 1.0); f3397(E2_29724, t56005, t56006, t56007, (56.0 * big4_29736), (56.0 * big4_29736), 1.0, Value(function(w3407, "", 1, {Value(r_29756), li_29758}, 2))); });
}
}
}
Value C6_29739 = f3395(w_29725, s2_29726);
if (truthy(C6_29739)) {
{
double az_29761 = f3406((near13_29737 + ({ double t56008 = (less(f3408(2.0, C6_29739), Value(0.5), 0) ? (-1.0) : 1.0); (t56008 * (0.5 + (0.4 * num(f3408(3.0, C6_29739))))); })), MISSING, view10_29735); double el2_29762 = (0.26 + (0.1 * num(f3408(4.0, C6_29739)))); Value p_29763 = ({ const Value t56009[] = {Value(az_29761), Value(el2_29762)}; call(turn6_29732, undefined, t56009, uint32_t(2)); }); Value q2_29764 = ({ const Value t56010[] = {get(get(get(E2_29724, NM(352), SITE(35207)), NM(297), SITE(35208)), NM(358), SITE(35209)), get(get(get(E2_29724, NM(352), SITE(35210)), NM(297), SITE(35211)), NM(355), SITE(35212))}; call(turn6_29732, undefined, t56010, uint32_t(2)); }); const Value t56011 = listOf(f3398(E2_29724, az_29761, el2_29762, undefined)); Value a2_29765 = element(t56011, 0.0);
if (truthy(p_29763)) {
{
Value away3_29767 = (truthy(q2_29764) ? Value(({ double t56014 = ({ Value t56012 = element(p_29763, 1.0); (num(t56012) - num(element(q2_29764, 1.0))); }); std::atan2(t56014, ({ Value t56013 = element(p_29763, 0.0); (num(t56013) - num(element(q2_29764, 0.0))); })); })) : add(a2_29765, Value(M_PI)));
{
double x_29769 = std::cos(num(away3_29767)); double y_29770 = std::sin(num(away3_29767)); double low9_29771 = 0.42;
if ((y_29770 > low9_29771)) {
(void)(away3_29767 = Value((((x_29769 < 0.0) || ((x_29769 == 0.0) && less(f3408(7.0, C6_29739), Value(0.5), 0))) ? (M_PI - std::asin(low9_29771)) : std::asin(low9_29771))));
}
}
(void)({ const Value t56015 = c2_29727; invoke(t56015, NM(35), SITE(35213), nullptr, uint32_t(0)); });
(void)({ const Value t56016 = c2_29727; ({ const Value t56017[] = {element(p_29763, 0.0), element(p_29763, 1.0)}; invoke(t56016, NM(207), SITE(35214), t56017, uint32_t(2)); }); });
(void)({ const Value t56018 = c2_29727; ({ const Value t56019[] = {away3_29767}; invoke(t56018, NM(654), SITE(35215), t56019, uint32_t(1)); }); });
double W9_29768 = ((110.0 + (70.0 * num(f3408(5.0, C6_29739)))) * big4_29736);
(void)({ const Value t56021 = ({ const Value t56020[] = {Value(0.7), Value(1.0), get(L3_29728, NM(357), SITE(35216))}; call(G.mix3_257, undefined, t56020, uint32_t(3)); }); set(c2_29727, NM(30), t56021, SITE(35217)); t56021; });
if (less(f3408(6.0, C6_29739), Value(0.5), 0)) {
(void)({ const Value t56022 = c2_29727; ({ const Value t56023[] = {Value(1.0), Value((-1.0))}; invoke(t56022, NM(182), SITE(35218), t56023, uint32_t(2)); }); });
}
(void)f3401(c2_29727, W9_29768);
(void)({ const Value t56024 = c2_29727; invoke(t56024, NM(40), SITE(35219), nullptr, uint32_t(0)); });
}
}
}
}
(void)f3409(E2_29724, view10_29735, turn6_29732, big4_29736);
return undefined;
}
Value w3405(const Call& c) { (void)c;  return Value(f3405(c[0])); }
// lockWalls 95054
Value f3415(Value K_29871) { Globals& G = *now_; 
for (Walk t56207(({ const Value t56208[] = {K_29871}; call(G.seen_3118, undefined, t56208, uint32_t(1)); })); t56207.next();) { Value q2_29872 = t56207.now();
{
Value S37_29873 = ({ const Value t56209[] = {get(K_29871, NM(157), SITE(35334)), q2_29872}; call(G.lockState_2954, undefined, t56209, uint32_t(2)); }); const Value t56210 = K_29871; needObject(t56210); Value c2_29874 = get(t56210, NM(167), SITE(35335)); Value f3_29875 = get(t56210, NM(208), SITE(35336)); Value dz_29876 = get(t56210, NM(319), SITE(35337)); Value PX_29877 = get(t56210, NM(328), SITE(35338)); Value PY_29878 = get(t56210, NM(329), SITE(35339)); Value world_29879 = get(t56210, NM(157), SITE(35340)); double m1_29880 = (num(f3_29875) / num(add(G.Z1_3105, dz_29876))); double m0_29881 = (num(f3_29875) / num(add(G.Z0_3104, dz_29876))); double a2_29883 = ({ Value t56211 = get(q2_29872, NM(134), SITE(35341)); Jmax(num(t56211), (num(get(K_29871, NM(155), SITE(35342))) - 14.0)); }); double b_29884 = ({ Value t56212 = get(q2_29872, NM(135), SITE(35343)); Jmin(num(t56212), num(add(get(K_29871, NM(156), SITE(35344)), Value(14.0)))); }); bool stone3_29885 = !equal(get(q2_29872, NM(57), SITE(35345)), TX(366)); Value cold3_29886 = ({ const Value t56213[] = {Value(0.0)}; call(G.tone_3115, undefined, t56213, uint32_t(1)); });
if (!stone3_29885) {
(void)f3421(K_29871, q2_29872, a2_29883, b_29884);
} else {
(void)f3424(K_29871, q2_29872, a2_29883, b_29884);
}
{ double i_29888 = 0.0;
for (; ({ double t56215 = i_29888; less(Value(t56215), get(q2_29872, NM(1625), SITE(35346)), 0); }); (i_29888 = (i_29888 + 1.0))) {
{
Value x02_29889 = ({ Value t56216 = get(q2_29872, NM(1624), SITE(35347)); element(t56216, i_29888); }); Value x12_29890 = ({ Value t56217 = get(q2_29872, NM(1624), SITE(35348)); element(t56217, (i_29888 + 1.0)); });
if ((less(x12_29890, Value(a2_29883), 0) || less(x02_29889, Value(b_29884), 1))) {
continue;
}
Value p_29891 = ({ Value t56218 = get(S37_29873, NM(259), SITE(35349)); element(t56218, i_29888); }); Value T5_29892 = (truthy(get(q2_29872, NM(123), SITE(35350))) ? ({ const Value t56219[] = {p_29891}; call(G.tone_3115, undefined, t56219, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)})); double n3_29893 = Jround(({ double t56220 = (num(x12_29890) - num(x02_29889)); (t56220 / G.P12_3112); })); double W9_29894 = ((num(x12_29890) - num(x02_29889)) / n3_29893); Value u_29895 = ({ const Value t56221[] = {q2_29872, Value(i_29888)}; call(G.role_3116, undefined, t56221, uint32_t(2)); });
{ double j_29902 = 0.0;
for (; (j_29902 < n3_29893); (j_29902 = (j_29902 + 1.0))) {
{
Value X_29903 = add(x02_29889, Value(((j_29902 + 0.5) * W9_29894))); Value k_29904 = ({ const Value t56223[] = {q2_29872, Value(i_29888), Value(j_29902)}; call(G.panelAt_3127, undefined, t56223, uint32_t(3)); }); double sd_29905 = (equal(k_29904, TX(2260)) ? i_29888 : ({ double t56230 = Jmod(num(({ Value t56226 = ({ Value t56225 = ({ const Value t56224[] = {q2_29872}; call(G.sum2_3128, undefined, t56224, uint32_t(1)); }); add(t56225, Value((i_29888 * 5.0))); }); add(t56226, Value(j_29902)); })), 8.0); (t56230 + (!equal(k_29904, TX(2259)) ? 0.0 : (equal(({ Value t56228; t56228 = ({ const Value t56229 = get(q2_29872, NM(1623), SITE(35352)); if (t56229.none()) goto L56227; get(t56229, NM(57), SITE(35353)); }); L56227: t56228; }), TX(1885)) ? 8.0 : (less(get(q2_29872, NM(123), SITE(35351)), Value(0.0), 0) ? 16.0 : 0.0)))); }));
if ((less(add(X_29903, Value(7.0)), Value(a2_29883), 0) || ((num(X_29903) - 7.0) > b_29884))) {
continue;
}
Value x_29906 = ({ const Value t56231[] = {X_29903, G.Z1_3105}; call(PX_29877, undefined, t56231, uint32_t(2)); }); Value y_29907 = ({ const Value t56232[] = {f3416(X_29903, world_29879), G.Z1_3105}; call(PY_29878, undefined, t56232, uint32_t(2)); });
(void)({ const Value t56233[] = {K_29871, glue({TX(2261), k_29904, TX(50), Value(sd_29905)}), Value(12.02), Value(0.0), Value(G.H3_3106), x_29906, y_29907, Value(((m1_29880 * W9_29894) / 12.0)), Value(function(w3417, "", 1, {k_29904, Value(sd_29905)}, 2)), Value(0.3)}; call(G.lay_6923, undefined, t56233, uint32_t(10)); });
(void)f3418(K_29871, q2_29872, S37_29873, Value(i_29888), k_29904, X_29903, x_29906, y_29907, ((m1_29880 * W9_29894) / 12.0), p_29891, T5_29892);
}
} }
double l_29896 = Jmax(num(x02_29889), a2_29883); double r_29897 = Jmin(num(x12_29890), b_29884); double beat3_29898 = ((std::fabs(num(({ Value t56234 = get(S37_29873, NM(253), SITE(35355)); element(t56234, i_29888); }))) > 0.012) ? (0.5 + (0.5 * std::sin((num(get(K_29871, NM(161), SITE(35354))) * 7.0)))) : 0.0);
(void)({ const Value t56235 = c2_29874; invoke(t56235, NM(186), SITE(35356), nullptr, uint32_t(0)); });
(void)({ const Value t56236 = c2_29874; ({ const Value t56237[] = {({ const Value t56238[] = {Value(l_29896), G.Z1_3105}; call(PX_29877, undefined, t56238, uint32_t(2)); }), ({ const Value t56239[] = {({ Value t56240 = f3416(Value(l_29896), world_29879); add(t56240, Value(G.H3_3106)); }), G.Z1_3105}; call(PY_29878, undefined, t56239, uint32_t(2)); })}; invoke(t56236, NM(193), SITE(35357), t56237, uint32_t(2)); }); });
(void)({ const Value t56241 = c2_29874; ({ const Value t56242[] = {({ const Value t56243[] = {Value(r_29897), G.Z1_3105}; call(PX_29877, undefined, t56243, uint32_t(2)); }), ({ const Value t56244[] = {({ Value t56245 = f3416(Value(r_29897), world_29879); add(t56245, Value(G.H3_3106)); }), G.Z1_3105}; call(PY_29878, undefined, t56244, uint32_t(2)); })}; invoke(t56241, NM(192), SITE(35358), t56242, uint32_t(2)); }); });
(void)({ const Value t56246 = c2_29874; ({ const Value t56247[] = {({ const Value t56248[] = {Value(r_29897), G.Z1_3105}; call(PX_29877, undefined, t56248, uint32_t(2)); }), ({ const Value t56249[] = {f3416(Value(r_29897), world_29879), G.Z1_3105}; call(PY_29878, undefined, t56249, uint32_t(2)); })}; invoke(t56246, NM(192), SITE(35359), t56247, uint32_t(2)); }); });
(void)({ const Value t56250 = c2_29874; ({ const Value t56251[] = {({ const Value t56252[] = {Value(l_29896), G.Z1_3105}; call(PX_29877, undefined, t56252, uint32_t(2)); }), ({ const Value t56253[] = {f3416(Value(l_29896), world_29879), G.Z1_3105}; call(PY_29878, undefined, t56253, uint32_t(2)); })}; invoke(t56250, NM(192), SITE(35360), t56251, uint32_t(2)); }); });
(void)({ const Value t56254 = c2_29874; invoke(t56254, NM(191), SITE(35361), nullptr, uint32_t(0)); });
{ double j_29909 = 0.0;
for (; (j_29909 < n3_29893); (j_29909 = (j_29909 + 1.0))) {
if (equal(({ const Value t56256[] = {q2_29872, Value(i_29888), Value(j_29909)}; call(G.panelAt_3127, undefined, t56256, uint32_t(3)); }), TX(216))) {
for (Walk t56257(listed({Value((-5.1)), Value(0.5)})); t56257.next();) { Value e_29910 = t56257.now();
{
Value X_29911 = add(add(x02_29889, Value(((j_29909 + 0.5) * W9_29894))), e_29910);
if ((less(add(X_29911, Value(5.0)), Value(l_29896), 0) || less(X_29911, Value(r_29897), 1))) {
continue;
}
Value y_29912 = ({ const Value t56258[] = {add(f3416(X_29911, world_29879), Value(4.75)), G.Z1_3105}; call(PY_29878, undefined, t56258, uint32_t(2)); }); double h4_29913 = (3.0 * m1_29880);
(void)({ const Value t56259 = c2_29874; ({ const Value t56260[] = {({ const Value t56261[] = {X_29911, G.Z1_3105}; call(PX_29877, undefined, t56261, uint32_t(2)); }), y_29912}; invoke(t56259, NM(193), SITE(35362), t56260, uint32_t(2)); }); });
(void)({ const Value t56262 = c2_29874; ({ const Value t56263[] = {({ const Value t56264[] = {X_29911, G.Z1_3105}; call(PX_29877, undefined, t56264, uint32_t(2)); }), add(y_29912, Value(h4_29913))}; invoke(t56262, NM(192), SITE(35363), t56263, uint32_t(2)); }); });
(void)({ const Value t56265 = c2_29874; ({ const Value t56266[] = {({ const Value t56267[] = {add(X_29911, Value(4.6)), G.Z1_3105}; call(PX_29877, undefined, t56267, uint32_t(2)); }), add(y_29912, Value(h4_29913))}; invoke(t56265, NM(192), SITE(35364), t56266, uint32_t(2)); }); });
(void)({ const Value t56268 = c2_29874; ({ const Value t56269[] = {({ const Value t56270[] = {add(X_29911, Value(4.6)), G.Z1_3105}; call(PX_29877, undefined, t56270, uint32_t(2)); }), y_29912}; invoke(t56268, NM(192), SITE(35365), t56269, uint32_t(2)); }); });
(void)({ const Value t56271 = c2_29874; invoke(t56271, NM(191), SITE(35366), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t56274 = ({ const Value t56272 = K_29871; ({ const Value t56273[] = {T5_29892, Value(((0.06 + (0.2 * (1.0 - num(p_29891)))) + (0.08 * beat3_29898)))}; invoke(t56272, NM(268), SITE(35367), t56273, uint32_t(2)); }); }); set(c2_29874, NM(27), t56274, SITE(35368)); t56274; });
(void)({ const Value t56275 = c2_29874; ({ const Value t56276[] = {TX(302)}; invoke(t56275, NM(188), SITE(35369), t56276, uint32_t(1)); }); });
(void)({ const Value t56277 = c2_29874; invoke(t56277, NM(186), SITE(35370), nullptr, uint32_t(0)); });
(void)({ const Value t56278 = c2_29874; ({ const Value t56279[] = {({ const Value t56280[] = {Value(l_29896), G.Z0_3104}; call(PX_29877, undefined, t56280, uint32_t(2)); }), ({ const Value t56281[] = {({ Value t56282 = f3416(Value(l_29896), world_29879); add(t56282, Value(G.H3_3106)); }), G.Z0_3104}; call(PY_29878, undefined, t56281, uint32_t(2)); })}; invoke(t56278, NM(193), SITE(35371), t56279, uint32_t(2)); }); });
(void)({ const Value t56283 = c2_29874; ({ const Value t56284[] = {({ const Value t56285[] = {Value(r_29897), G.Z0_3104}; call(PX_29877, undefined, t56285, uint32_t(2)); }), ({ const Value t56286[] = {({ Value t56287 = f3416(Value(r_29897), world_29879); add(t56287, Value(G.H3_3106)); }), G.Z0_3104}; call(PY_29878, undefined, t56286, uint32_t(2)); })}; invoke(t56283, NM(192), SITE(35372), t56284, uint32_t(2)); }); });
(void)({ const Value t56288 = c2_29874; ({ const Value t56289[] = {({ const Value t56290[] = {Value(r_29897), G.Z1_3105}; call(PX_29877, undefined, t56290, uint32_t(2)); }), ({ const Value t56291[] = {({ Value t56292 = f3416(Value(r_29897), world_29879); add(t56292, Value(G.H3_3106)); }), G.Z1_3105}; call(PY_29878, undefined, t56291, uint32_t(2)); })}; invoke(t56288, NM(192), SITE(35373), t56289, uint32_t(2)); }); });
(void)({ const Value t56293 = c2_29874; ({ const Value t56294[] = {({ const Value t56295[] = {Value(l_29896), G.Z1_3105}; call(PX_29877, undefined, t56295, uint32_t(2)); }), ({ const Value t56296[] = {({ Value t56297 = f3416(Value(l_29896), world_29879); add(t56297, Value(G.H3_3106)); }), G.Z1_3105}; call(PY_29878, undefined, t56296, uint32_t(2)); })}; invoke(t56293, NM(192), SITE(35374), t56294, uint32_t(2)); }); });
(void)({ const Value t56298 = c2_29874; invoke(t56298, NM(191), SITE(35375), nullptr, uint32_t(0)); });
(void)({ const Value t56300 = ({ const Value t56299[] = {K_29871, listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.62), T5_29892}; call(G.lit5_3114, undefined, t56299, uint32_t(4)); }); set(c2_29874, NM(27), t56300, SITE(35376)); t56300; });
(void)({ const Value t56301 = c2_29874; invoke(t56301, NM(188), SITE(35377), nullptr, uint32_t(0)); });
double zl_29899 = 33.0; Value y02_29900 = ({ const Value t56302[] = {Value((num(({ Value t56303 = f3416(Value(l_29896), world_29879); add(t56303, Value(G.H3_3106)); })) - 0.06)), Value(zl_29899)}; call(PY_29878, undefined, t56302, uint32_t(2)); }); Value y12_29901 = ({ const Value t56304[] = {Value((num(({ Value t56305 = f3416(Value(r_29897), world_29879); add(t56305, Value(G.H3_3106)); })) - 0.06)), Value(zl_29899)}; call(PY_29878, undefined, t56304, uint32_t(2)); });
(void)({ const Value t56306 = c2_29874; invoke(t56306, NM(186), SITE(35378), nullptr, uint32_t(0)); });
{ double X_29914 = (std::ceil((l_29896 / 6.0)) * 6.0);
for (; (X_29914 < r_29897); (void)(X_29914 = (X_29914 + 6.0))) {
{
if ((({ double t56308 = (X_29914 - 1.9); less(Value(t56308), add(x02_29889, Value(1.0)), 0); }) || ({ double t56309 = (X_29914 + 1.9); (t56309 > (num(x12_29890) - 1.0)); }))) {
continue;
}
(void)({ const Value t56310 = c2_29874; ({ const Value t56311[] = {({ const Value t56312[] = {Value((X_29914 - 1.9)), Value(zl_29899)}; call(PX_29877, undefined, t56312, uint32_t(2)); }), ({ const Value t56313[] = {Value((num(({ Value t56314 = f3416(Value(X_29914), world_29879); add(t56314, Value(G.H3_3106)); })) - 0.06)), Value(zl_29899)}; call(PY_29878, undefined, t56313, uint32_t(2)); })}; invoke(t56310, NM(193), SITE(35379), t56311, uint32_t(2)); }); });
(void)({ const Value t56315 = c2_29874; ({ const Value t56316[] = {({ const Value t56317[] = {Value((X_29914 + 1.9)), Value(zl_29899)}; call(PX_29877, undefined, t56317, uint32_t(2)); }), ({ const Value t56318[] = {Value((num(({ Value t56319 = f3416(Value(X_29914), world_29879); add(t56319, Value(G.H3_3106)); })) - 0.06)), Value(zl_29899)}; call(PY_29878, undefined, t56318, uint32_t(2)); })}; invoke(t56315, NM(192), SITE(35380), t56316, uint32_t(2)); }); });
}
} }
(void)({ const Value t56324 = ({ const Value t56320 = K_29871; ({ const Value t56321[] = {({ const Value t56322 = K_29871; ({ const Value t56323[] = {T5_29892, G.WHITE20_3108, Value(0.45)}; invoke(t56322, NM(269), SITE(35381), t56323, uint32_t(3)); }); }), Value(0.95)}; invoke(t56320, NM(268), SITE(35382), t56321, uint32_t(2)); }); }); set(c2_29874, NM(185), t56324, SITE(35383)); t56324; });
(void)({ const double t56325 = Jmax(1.4, (0.14 * m0_29881)); set(c2_29874, NM(189), Value(t56325), SITE(35384)); t56325; });
(void)({ const Value t56326 = c2_29874; invoke(t56326, NM(190), SITE(35385), nullptr, uint32_t(0)); });
(void)({ const Value t56329 = ({ const Value t56327 = K_29871; ({ const Value t56328[] = {T5_29892, Value(0.22)}; invoke(t56327, NM(268), SITE(35386), t56328, uint32_t(2)); }); }); set(c2_29874, NM(185), t56329, SITE(35387)); t56329; });
(void)({ const double t56330 = Jmax(5.0, (0.7 * m0_29881)); set(c2_29874, NM(189), Value(t56330), SITE(35388)); t56330; });
(void)({ const Value t56331 = c2_29874; invoke(t56331, NM(190), SITE(35389), nullptr, uint32_t(0)); });
(void)({ y02_29900; undefined; });
(void)({ y12_29901; undefined; });
(void)({ u_29895; undefined; });
}
} }
for (Walk t56332(get(q2_29872, NM(1624), SITE(35390))); t56332.next();) { Value x_29915 = t56332.now();
if ((less(x_29915, Value((a2_29883 - 4.0)), 1) && less(x_29915, Value((b_29884 + 4.0)), 0))) {
(void)f3426(K_29871, q2_29872, S37_29873, x_29915);
}
}
(void)({ cold3_29886; undefined; });
}
}
return undefined;
}
// function 96393
Value w3469(const Call& c) { (void)c;   Box* q2_30295 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __30296 = c[0]; Value e_30297 = c[1]; 
return listed({Value(((-24.6) + (num(e_30297) * 0.54))), Value(({ double t57291 = (0.02 + (num(q2_30295->v) * 0.035)); (t57291 + (0.012 * std::sin(num(({ double t57290 = (num(e_30297) * 0.9); add(Value(t57290), q2_30295->v); }))))); }))});
}
// tar3 96603
Value f3485(Value K_30443) { Globals& G = *now_; 
for (Walk t57557(({ const Value t57558[] = {get(K_30443, NM(157), SITE(36086)), Value((num(get(K_30443, NM(155), SITE(36087))) - 60.0)), add(get(K_30443, NM(156), SITE(36088)), Value(60.0))}; call(G.domesNear_2974, undefined, t57558, uint32_t(3)); })); t57557.next();) { Value d_30453 = t57557.now();
(void)f3347(K_30443, made(SHAPE(542), {add(get(d_30453, NM(78), SITE(36089)), Value(2.0)), Value((num(get(d_30453, NM(76), SITE(36090))) - 2.0)), TX(366)}));
}
if (truthy(get(K_30443, NM(162), SITE(36091)))) {
return undefined;
}
const Value t57559 = K_30443; needObject(t57559); Value c2_30444 = get(t57559, NM(167), SITE(36092)); Value L3_30445 = get(t57559, NM(198), SITE(36093)); Value PX_30446 = get(t57559, NM(328), SITE(36094)); Value PY_30447 = get(t57559, NM(329), SITE(36095)); Value css12_30448 = get(t57559, NM(268), SITE(36096)); Value mixc17_30449 = get(t57559, NM(269), SITE(36097)); Value world_30450 = get(t57559, NM(157), SITE(36098)); Value f3_30451 = get(t57559, NM(208), SITE(36099)); Value dz_30452 = get(t57559, NM(319), SITE(36100));
if (less(get(K_30443, NM(403), SITE(36101)), Value(1.4), 0)) {
{
Value l_30454 = Value(array()); double q2_30455 = (1.0 - (num(get(K_30443, NM(403), SITE(36102))) / 1.4));
{ Box* e_30456 = box(Value(0.0));
for (bool t57560 = false;; t57560 = true) { if (t57560) { e_30456 = box(e_30456->v); (e_30456->v = Value((num(e_30456->v) + 1.0)));
 } if (!less(e_30456->v, Value(3.0), 0)) break;
{
double z_30457 = ({ Value t57562 = ({ Value t57561 = listed({Value(23.4), Value(20.6), Value(17.4)}); element(t57561, e_30456->v); }); (num(t57562) - num((less(get(K_30443, NM(319), SITE(36104)), Value(0.0), 1) ? get(K_30443, NM(319), SITE(36103)) : Value(0.0)))); }); double m3_30458 = (num(f3_30451) / num(add(Value(z_30457), dz_30452)));
if (less(add(Value(z_30457), dz_30452), Value(12.0), 0)) {
continue;
}
double G17_30459 = 5.2; double a2_30460 = (std::floor((({ Value t57565 = get(K_30443, NM(78), SITE(36105)); (num(t57565) - (({ Value t57564 = ({ const Value t57563[] = {get(K_30443, NM(78), SITE(36106)), Value(z_30457)}; call(PX_30446, undefined, t57563, uint32_t(2)); }); (num(t57564) - num(get(get(K_30443, NM(84), SITE(36107)), NM(7), SITE(36108)))); }) / m3_30458)); }) / G17_30459)) - 1.0); double b_30461 = (std::ceil((num(({ Value t57568 = get(K_30443, NM(78), SITE(36109)); add(t57568, Value((({ Value t57567 = get(K_30443, NM(332), SITE(36110)); (num(t57567) - num(({ const Value t57566[] = {get(K_30443, NM(78), SITE(36111)), Value(z_30457)}; call(PX_30446, undefined, t57566, uint32_t(2)); }))); }) / m3_30458))); })) / G17_30459)) + 1.0);
{ Box* i_30462 = box(Value(a2_30460));
for (bool t57569 = false;; t57569 = true) { if (t57569) { i_30462 = box(i_30462->v); (i_30462->v = Value((num(i_30462->v) + 1.0)));
 } if (!less(i_30462->v, Value(b_30461), 2)) break;
{
double X_30464 = (num(({ Value t57570 = i_30462->v; add(t57570, f3486(1.0, world_30450, e_30456, i_30462)); })) * G17_30459);
if (truthy(({ const Value t57581 = ({ const Value t57578 = ({ const bool t57575 = (less(f3486(0.0, world_30450, e_30456, i_30462), Value(0.5), 1) || !truthy(({ const Value t57571 = K_30443; ({ const Value t57572[] = {Value(X_30464), Value(26.0)}; invoke(t57571, NM(337), SITE(36112), t57572, uint32_t(2)); }); }))); t57575 ? Value(t57575) : ({ const Value t57573 = get(K_30443, NM(224), SITE(36113)); ({ const Value t57574[] = {Value(function(w3487, "", 1, {Value(X_30464)}, 2))}; invoke(t57573, NM(56), SITE(36114), t57574, uint32_t(1)); }); }); }); truthy(t57578) ? t57578 : Value(less(({ const Value t57576 = get(K_30443, NM(79), SITE(36115)); ({ const Value t57577[] = {Value(X_30464), Value(30.0)}; invoke(t57576, NM(338), SITE(36116), t57577, uint32_t(2)); }); }), Value(0.3), 1)); }); truthy(t57581) ? t57581 : Value(less(({ const Value t57579 = world_30450; ({ const Value t57580[] = {Value(X_30464), Value(function(w3488, "", 1, {}, 2))}; invoke(t57579, NM(334), SITE(36117), t57580, uint32_t(2)); }); }), Value(0.6), 0)); }))) {
continue;
}
double R5_30465 = (0.25 + (0.9 * Jpow(num(f3486(2.0, world_30450, e_30456, i_30462)), 2.0)));
(void)({ const Value t57582 = l_30454; ({ const Value t57583[] = {listed({({ const Value t57584[] = {Value(X_30464), Value(z_30457)}; call(PX_30446, undefined, t57584, uint32_t(2)); }), add(({ const Value t57585[] = {({ const Value t57586 = world_30450; ({ const Value t57587[] = {Value(X_30464)}; invoke(t57586, NM(42), SITE(36118), t57587, uint32_t(1)); }); }), Value(z_30457)}; call(PY_30447, undefined, t57585, uint32_t(2)); }), Value(2.0)), Value((R5_30465 * m3_30458)), Value(((R5_30465 * m3_30458) * 0.2))})}; invoke(t57582, NM(2), SITE(36119), t57583, uint32_t(1)); }); });
}
} }
}
} }
if (truthy(lengthOf(l_30454, SITE(36120)))) {
{

(void)f3489(1.14, 0.0, 0.0, c2_30444, l_30454);
(void)({ const Value t57590 = ({ const Value t57588[] = {({ const Value t57589[] = {get(K_30443, NM(397), SITE(36121)), G.WHITE23_3185, Value(0.14)}; call(mixc17_30449, undefined, t57589, uint32_t(3)); }), Value(q2_30455)}; call(css12_30448, undefined, t57588, uint32_t(2)); }); set(c2_30444, NM(27), t57590, SITE(36122)); t57590; });
(void)({ const Value t57591 = c2_30444; invoke(t57591, NM(188), SITE(36123), nullptr, uint32_t(0)); });
(void)f3489(1.0, 0.0, 0.0, c2_30444, l_30454);
(void)({ const Value t57594 = ({ const Value t57592[] = {({ const Value t57593[] = {get(K_30443, NM(397), SITE(36124)), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.3 + (0.4 * num(get(L3_30445, NM(298), SITE(36125))))))}; call(mixc17_30449, undefined, t57593, uint32_t(3)); }), Value(q2_30455)}; call(css12_30448, undefined, t57592, uint32_t(2)); }); set(c2_30444, NM(27), t57594, SITE(36126)); t57594; });
(void)({ const Value t57595 = c2_30444; invoke(t57595, NM(188), SITE(36127), nullptr, uint32_t(0)); });
(void)f3489(0.72, ((-num(get(L3_30445, NM(123), SITE(36128)))) * 0.2), 0.2, c2_30444, l_30454);
(void)({ const Value t57598 = ({ const Value t57596[] = {({ const Value t57597[] = {get(K_30443, NM(397), SITE(36129)), G.BLACK19_3186, Value(0.14)}; call(mixc17_30449, undefined, t57597, uint32_t(3)); }), Value(q2_30455)}; call(css12_30448, undefined, t57596, uint32_t(2)); }); set(c2_30444, NM(27), t57598, SITE(36130)); t57598; });
(void)({ const Value t57599 = c2_30444; invoke(t57599, NM(188), SITE(36131), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
Value w3485(const Call& c) { (void)c;  return Value(f3485(c[0])); }
// r 99168
Value f3624(double n3_31492, Value s2_31483) { Globals& G = *now_; 
return ({ const Value t59849[] = {s2_31483, Value(n3_31492), Value(37.0)}; call(G.hash_260, undefined, t59849, uint32_t(3)); });
}
// function 99399
Value w3652(const Call& c) { (void)c;   const double H6_31583 = num(c.fn->held_()[0]); const Value a0_31606 = c.fn->held_()[1]; const Value b0_31607 = c.fn->held_()[2];  Value X_31641 = c[0]; 
return Value((f3642(X_31641, H6_31583, a0_31606, b0_31607) < 4.4));
}
// r 99615
Value f3667(double n3_31791, Value world_31773, Box* i_31785) { Globals& G = *now_; 
return ({ const Value t60672[] = {get(world_31773, NM(144), SITE(37746)), Value((4700.0 + n3_31791)), i_31785->v}; call(G.hash_260, undefined, t60672, uint32_t(3)); });
}
// function 99747
Value w3685(const Call& c) { Globals& G = *now_; (void)c;   const Value K_31896 = c.fn->held_()[0];  Value X_31905 = c[0]; 
return ({ const Value t60896[] = {K_31896, X_31905}; call(G.deckAt_3351, undefined, t60896, uint32_t(2)); });
}
// plaza 100306
Value f3725(Value K_32184, Value i_32185, Value T5_32186) { Globals& G = *now_; 
Value P16_32187 = ({ const Value t61715[] = {K_32184, T5_32186}; call(G.at7_3368, undefined, t61715, uint32_t(2)); }); Value f3_32188 = ({ const Value t61716[] = {K_32184}; call(G.near6_2529, undefined, t61716, uint32_t(1)); }); const Value t61717 = K_32184; needObject(t61717); Value L3_32189 = get(t61717, NM(198), SITE(38270)); Value s2_32190 = get(i_32185, NM(144), SITE(38271));
(void)({ const Value t61718 = P16_32187; ({ const Value t61719[] = {Value((-22.0)), Value(0.0), Value(44.0), Value(0.5), ({ const Value t61720[] = {listed({Value(190.0), Value(188.0), Value(182.0)})}; call(f3_32188, undefined, t61720, uint32_t(1)); })}; invoke(t61718, NM(84), SITE(38272), t61719, uint32_t(5)); }); });
(void)({ const Value t61721 = P16_32187; ({ const Value t61722[] = {Value((-15.0)), Value(0.5), Value(30.0), Value(9.0), ({ const Value t61723 = K_32184; ({ const Value t61724[] = {({ const Value t61725 = K_32184; ({ const Value t61726[] = {({ const Value t61727 = K_32184; ({ const Value t61728[] = {({ const Value t61729 = L3_32189; ({ const Value t61730[] = {listed({Value(110.0), Value(130.0), Value(146.0)})}; invoke(t61729, NM(302), SITE(38273), t61730, uint32_t(1)); }); }), get(L3_32189, NM(308), SITE(38274)), Value(0.35)}; invoke(t61727, NM(269), SITE(38275), t61728, uint32_t(3)); }); }), listed({Value(255.0), Value(240.0), Value(214.0)}), Value((0.6 * num(({ const Value t61731[] = {K_32184}; call(G.eve3_3261, undefined, t61731, uint32_t(1)); }))))}; invoke(t61725, NM(269), SITE(38276), t61726, uint32_t(3)); }); })}; invoke(t61723, NM(268), SITE(38277), t61724, uint32_t(1)); }); })}; invoke(t61721, NM(84), SITE(38278), t61722, uint32_t(5)); }); });
(void)({ const Value t61732 = P16_32187; ({ const Value t61733[] = {({ const Value t61734 = global(NM(181), SITE(38279)); ({ const Value t61735[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w3726, "", 2, {}, 2))}; invoke(t61734, NM(139), SITE(38280), t61735, uint32_t(2)); }); }), ({ const Value t61736[] = {listed({Value(176.0), Value(182.0), Value(186.0)})}; call(f3_32188, undefined, t61736, uint32_t(1)); }), Value(1.2)}; invoke(t61732, NM(281), SITE(38281), t61733, uint32_t(3)); }); });
(void)({ const Value t61737 = P16_32187; ({ const Value t61738[] = {Value((-17.0)), Value(9.4), Value(34.0), Value(0.7), ({ const Value t61739[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_32188, undefined, t61739, uint32_t(1)); })}; invoke(t61737, NM(84), SITE(38282), t61738, uint32_t(5)); }); });
(void)({ const Value t61740 = P16_32187; ({ const Value t61741[] = {Value((-3.0)), Value(0.5), Value(6.0), Value(3.0), ({ const Value t61742 = K_32184; ({ const Value t61743[] = {({ const Value t61744 = K_32184; ({ const Value t61745[] = {({ const Value t61746 = L3_32189; ({ const Value t61747[] = {listed({Value(90.0), Value(100.0), Value(110.0)})}; invoke(t61746, NM(302), SITE(38283), t61747, uint32_t(1)); }); }), listed({Value(255.0), Value(244.0), Value(224.0)}), Value((0.4 + (0.5 * num(({ const Value t61748[] = {K_32184}; call(G.eve3_3261, undefined, t61748, uint32_t(1)); })))))}; invoke(t61744, NM(269), SITE(38284), t61745, uint32_t(3)); }); })}; invoke(t61742, NM(268), SITE(38285), t61743, uint32_t(1)); }); })}; invoke(t61740, NM(84), SITE(38286), t61741, uint32_t(5)); }); });
const Value t61749 = K_32184; needObject(t61749); Value c2_32191 = get(t61749, NM(167), SITE(38287));
(void)({ const double t61750 = Jmax(2.0, (0.55 * num(get(P16_32187, NM(270), SITE(38288))))); set(c2_32191, NM(189), Value(t61750), SITE(38289)); t61750; });
(void)({ const Value t61752 = ({ const Value t61751[] = {listed({Value(186.0), Value(62.0), Value(50.0)})}; call(f3_32188, undefined, t61751, uint32_t(1)); }); set(c2_32191, NM(185), t61752, SITE(38290)); t61752; });
(void)({ const Value t61753 = c2_32191; invoke(t61753, NM(186), SITE(38291), nullptr, uint32_t(0)); });
(void)({ const Value t61754 = c2_32191; ({ const Value t61755[] = {({ const Value t61756 = P16_32187; ({ const Value t61757[] = {Value((-9.6))}; invoke(t61756, NM(122), SITE(38292), t61757, uint32_t(1)); }); }), ({ const Value t61758 = P16_32187; ({ const Value t61759[] = {Value(2.9)}; invoke(t61758, NM(276), SITE(38293), t61759, uint32_t(1)); }); }), Value((2.3 * num(get(P16_32187, NM(270), SITE(38294))))), Value((2.4 * num(get(P16_32187, NM(270), SITE(38295))))), Value(0.5), Value(0.0), Value(G.TAU53_3240)}; invoke(t61754, NM(187), SITE(38296), t61755, uint32_t(7)); }); });
(void)({ const Value t61760 = c2_32191; invoke(t61760, NM(190), SITE(38297), nullptr, uint32_t(0)); });
(void)({ const double t61761 = 0.9; set(c2_32191, NM(189), Value(t61761), SITE(38298)); t61761; });
(void)({ const Value t61762[] = {K_32184, P16_32187, listed({listed({Value((-19.5)), Value(8.0), TX(2349)}), listed({Value(9.6), Value(7.0), TX(2349)}), listed({Value(14.4), Value(8.4), TX(2349)}), listed({Value(19.6), Value(7.4), TX(2335)})}), s2_32190}; call(G.trees_3373, undefined, t61762, uint32_t(4)); });
for (Walk t61763(listed({Value((-19.5)), Value(9.6), Value(14.4), Value(19.6)})); t61763.next();) { Value a2_32195 = t61763.now();
(void)({ const Value t61764 = P16_32187; ({ const Value t61765[] = {Value((num(a2_32195) - 1.1)), Value(0.4), Value(2.2), Value(0.7), ({ const Value t61766[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(f3_32188, undefined, t61766, uint32_t(1)); })}; invoke(t61764, NM(84), SITE(38299), t61765, uint32_t(5)); }); });
}
Value t_32192 = ({ const Value t61767[] = {K_32184}; call(G.hourOf_3250, undefined, t61767, uint32_t(1)); });
if ((less(t_32192, Value(7.0), 1) && less(t_32192, Value(21.0), 0))) {
(void)({ const Value t61768[] = {K_32184, add(get(i_32185, NM(78), SITE(38300)), Value(4.0)), Value((num(get(i_32185, NM(146), SITE(38301))) - 0.6)), Value((4.0 + ((less(t_32192, Value(11.5), 1) && less(t_32192, Value(13.5), 0)) ? 4.0 : 0.0))), s2_32190, Value(26.0), made(SHAPE(580), {TX(2392)})}; call(G.crowd_3370, undefined, t61768, uint32_t(7)); });
}
return undefined;
}
Value w3725(const Call& c) { (void)c;  return Value(f3725(c[0], c[1], c[2])); }
// function 105261
Value w3875(const Call& c) { (void)c;   Box* s2_33510 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_33529 = c[0]; 
return Value((({ Value t64534 = s2_33510->v; less(t64534, get(q2_33529, NM(78), SITE(39737)), 1); }) && ({ Value t64535 = s2_33510->v; less(t64535, get(q2_33529, NM(76), SITE(39738)), 0); })));
}
// wide4 105645
Value f3927(Value A3_33947, Value N8_33859) { 
return ({ const Value t65307 = A3_33947; ({ const Value t65308[] = {Value(function(w3928, "", 2, {A3_33947, N8_33859}, 2))}; invoke(t65307, NM(16), SITE(40270), t65308, uint32_t(1)); }); });
}
// function 105645
Value w3928(const Call& c) { (void)c;   const Value A3_33947 = c.fn->held_()[0]; const Value N8_33859 = c.fn->held_()[1];  Value l_33948 = c[0]; Value i_33949 = c[1]; 
return ({ const Value t65309 = l_33948; ({ const Value t65310[] = {Value(function(w3929, "", 2, {l_33948, A3_33947, i_33949, N8_33859}, 2))}; invoke(t65309, NM(16), SITE(40271), t65310, uint32_t(1)); }); });
}
// sheet2 107792
Value f4128(Value c2_35291, double w_35292, Value tone3_35293, Value set8_35294) { Globals& G = *now_; if (missing(set8_35294)) set8_35294 = null; 
{ double n3_35295 = 0.0;
for (; ({ double t67350 = n3_35295; (t67350 < G.FANS_3667); }); (n3_35295 = (n3_35295 + 1.0))) {
{ double f3_35296 = 0.0;
for (; ({ double t67352 = f3_35296; (t67352 < G.FRAMES_3668); }); (f3_35296 = (f3_35296 + 1.0))) {
{
(void)({ const Value t67353 = c2_35291; invoke(t67353, NM(35), SITE(41576), nullptr, uint32_t(0)); });
(void)({ const Value t67354 = c2_35291; ({ const Value t67355[] = {Value((w_35292 / num(element(G.CELL13_3669, 0.0)))), Value(0.0), Value(0.0), Value(((-w_35292) / num(element(G.CELL13_3669, 0.0)))), Value(((n3_35295 + 0.5) * w_35292)), Value(((((f3_35296 + 1.0) * 2.0) * w_35292) - (w_35292 * 0.02)))}; invoke(t67354, NM(572), SITE(41577), t67355, uint32_t(6)); }); });
(void)({ const Value t67356 = c2_35291; invoke(t67356, NM(186), SITE(41578), nullptr, uint32_t(0)); });
(void)({ const Value t67357 = c2_35291; ({ const Value t67358[] = {Value((((-num(element(G.CELL13_3669, 0.0))) / 2.0) + 0.012)), Value(0.0), Value((num(element(G.CELL13_3669, 0.0)) - 0.024)), Value((num(element(G.CELL13_3669, 1.0)) - 0.012))}; invoke(t67357, NM(250), SITE(41579), t67358, uint32_t(4)); }); });
(void)({ const Value t67359 = c2_35291; invoke(t67359, NM(322), SITE(41580), nullptr, uint32_t(0)); });
(void)({ double t67360 = n3_35295; f4112(c2_35291, t67360, f3_35296, tone3_35293, set8_35294); });
(void)({ const Value t67361 = c2_35291; invoke(t67361, NM(40), SITE(41581), nullptr, uint32_t(0)); });
}
} }
} }
return undefined;
}
// function 109812
Value w4153(const Call& c) { (void)c;   const Value X_35431 = c.fn->held_()[0]; const double n3_35439 = num(c.fn->held_()[1]); const double e_35441 = num(c.fn->held_()[2]); const Value h4_35436 = c.fn->held_()[3]; const Value o_35433 = c.fn->held_()[4]; const double w_35434 = num(c.fn->held_()[5]); const bool whole3_35438 = truthy(c.fn->held_()[6]);  Value u_35451 = c[0]; Value k_35452 = c[1]; 
return listed({({ Value t67706 = add(X_35431, u_35451); add(t67706, Value((equal(k_35452, Value(n3_35439)) ? (-e_35441) : (truthy(k_35452) ? (0.2 * (num(({ const Value t67705[] = {Value(94.0), k_35452}; call(h4_35436, undefined, t67705, uint32_t(2)); })) - 0.5)) : (e_35441 * 0.5))))); }), ({ Value t67707 = add(o_35433, Value(w_35434)); add(t67707, Value(f4151(k_35452, 1.0, whole3_35438, h4_35436, w_35434))); })});
}
// function 109886
Value w4162(const Call& c) { (void)c;   const Value L3_35361 = c.fn->held_()[0]; const Value R5_35362 = c.fn->held_()[1]; const Value out10_35360 = c.fn->held_()[2];  Value i_35516 = c[0]; Value X_35517 = c[1]; Value h4_35518 = c[2]; 
for (Walk t67780(listed({listed({L3_35361, Value(1.0), Value(0.0)}), listed({R5_35362, Value((-1.0)), Value(1.0)})})); t67780.next();) { const Value t67781 = listOf(t67780.now()); Value e_35519 = element(t67781, 0.0); Value g_35520 = element(t67781, 1.0); Value j_35521 = element(t67781, 2.0);
if (less(({ const Value t67782[] = {j_35521}; call(h4_35518, undefined, t67782, uint32_t(1)); }), Value(0.7), 0)) {
{
double w_35522 = ((0.7 + (1.3 * num(({ const Value t67783[] = {j_35521, Value(1.0)}; call(h4_35518, undefined, t67783, uint32_t(2)); })))) * num(g_35520)); double l_35523 = (5.0 + (7.0 * num(({ const Value t67784[] = {j_35521, Value(2.0)}; call(h4_35518, undefined, t67784, uint32_t(2)); })))); Value x_35524 = add(X_35517, Value((4.0 * num(({ const Value t67785[] = {j_35521, Value(3.0)}; call(h4_35518, undefined, t67785, uint32_t(2)); })))));
for (Walk t67786(listed({listed({Value(1.0), listed({Value(138.0), Value(119.0), Value(92.0)}), Value(5.0)}), listed({Value(0.66), listed({Value(172.0), Value(146.0), Value(106.0)}), Value(6.0)})})); t67786.next();) { const Value t67787 = listOf(t67786.now()); Value k_35525 = element(t67787, 0.0); Value c2_35526 = element(t67787, 1.0); Value z_35527 = element(t67787, 2.0);
{
(void)({ const Value t67788 = out10_35360; ({ const Value t67789[] = {made(SHAPE(619), {listed({listed({add(x_35524, Value(((l_35523 * (1.0 - num(k_35525))) * 0.4))), e_35519}), listed({add(x_35524, Value((l_35523 * num(k_35525)))), e_35519}), listed({add(x_35524, Value(((l_35523 * num(k_35525)) * 0.74))), add(e_35519, Value(((w_35522 * num(k_35525)) * 0.7)))}), listed({add(x_35524, Value((l_35523 * (0.2 + (0.2 * (1.0 - num(k_35525))))))), add(e_35519, Value((w_35522 * num(k_35525))))})}), c2_35526, z_35527, j_35521})}; invoke(t67788, NM(2), SITE(41726), t67789, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// function 109985
Value w4176(const Call& c) { (void)c;   const Value L3_35361 = c.fn->held_()[0]; const Value R5_35362 = c.fn->held_()[1]; const Value out10_35360 = c.fn->held_()[2];  Value i_35607 = c[0]; Value X_35608 = c[1]; Value h4_35609 = c[2]; 
Value o_35610 = ({ Value t67868 = listed({add(L3_35361, Value(0.2)), Value((-2.2)), Value((num(R5_35362) - 1.2))}); element(t67868, double(i32((num(({ const Value t67867[] = {Value(0.0)}; call(h4_35609, undefined, t67867, uint32_t(1)); })) * 3.0)) | i32(0.0))); });
Value p_35611 = listed({X_35608, o_35610});
{ double k_35612 = 0.0;
for (; (k_35612 < 3.0); (k_35612 = (k_35612 + 1.0))) {
{
Value t_35613 = listed({({ Value t67871 = add(element(p_35611, 0.0), Value(1.0)); add(t67871, Value((1.4 * num(({ const Value t67870[] = {Value(1.0), Value(k_35612)}; call(h4_35609, undefined, t67870, uint32_t(2)); }))))); }), add(o_35610, Value((1.3 * num(({ const Value t67872[] = {Value(2.0), Value(k_35612)}; call(h4_35609, undefined, t67872, uint32_t(2)); })))))});
(void)({ const Value t67873 = out10_35360; ({ const Value t67874[] = {made(SHAPE(617), {listed({p_35611, t_35613}), Value(0.05), listed({Value(1.12), Value(1.12), Value(1.12)})})}; invoke(t67873, NM(2), SITE(41739), t67874, uint32_t(1)); }); });
(void)(p_35611 = t_35613);
}
} }
if (less(({ const Value t67875[] = {Value(4.0)}; call(h4_35609, undefined, t67875, uint32_t(1)); }), Value(0.25), 0)) {
(void)({ Value t67879 = add(L3_35361, Value((9.0 * num(({ const Value t67876[] = {Value(5.0)}; call(h4_35609, undefined, t67876, uint32_t(1)); }))))); double t67880 = (2.0 + (2.0 * num(({ const Value t67877[] = {Value(6.0)}; call(h4_35609, undefined, t67877, uint32_t(1)); })))); double t67881 = (0.6 + (0.5 * num(({ const Value t67878[] = {Value(7.0)}; call(h4_35609, undefined, t67878, uint32_t(1)); })))); f4138(X_35608, t67879, t67880, t67881, listed({Value(0.92), Value(0.91), Value(0.88)}), MISSING, out10_35360); });
}
return undefined;
}
// marks 110055
Value w4182(const Call& c) { (void)c;      
return Value(array());
}
// join2 110146
Value f4202(double k_35765, Value N8_35740, Box* i_35757, Value n3_35760, Value X_35741) { 
Value m3_35766 = (((k_35765 > 0.0) && (k_35765 < (num(N8_35740) - 1.0))) ? (equal(Value(k_35765), i_35757->v) ? f4201(k_35765, (k_35765 + 1.0), X_35741) : f4201((k_35765 - 1.0), k_35765, X_35741)) : null);
if ((!truthy(m3_35766) || (({ double t68116 = ({ Value t68114 = element(m3_35766, 0.0); (num(t68114) * num(element(n3_35760, 0.0))); }); (t68116 + ({ Value t68115 = element(m3_35766, 1.0); (num(t68115) * num(element(n3_35760, 1.0))); })); }) < 0.3))) {
return n3_35760;
}
Value x_35767 = ({ Value t68117 = element(n3_35760, 0.0); add(t68117, element(m3_35766, 0.0)); }); Value z_35768 = ({ Value t68118 = element(n3_35760, 1.0); add(t68118, element(m3_35766, 1.0)); }); double q3_35769 = (2.0 / ({ double t68119 = (num(x_35767) * num(x_35767)); (t68119 + (num(z_35768) * num(z_35768))); }));
return listed({Value((num(x_35767) * q3_35769)), Value((num(z_35768) * q3_35769))});
}
// nose 110244
double f4208(Value sd_35806, Value X_35807) { Globals& G = *now_; 
double i_35808 = std::floor((num(X_35807) / G.WIDE9_3742));

if (less(Value(f4209(i_35808, sd_35806)), X_35807, 1)) {
(i_35808 = (i_35808 - 1.0));
}
double l_35810 = f4209(i_35808, sd_35806); double u_35811 = ({ double t68135 = (num(X_35807) - l_35810); (t68135 / (f4209((i_35808 + 1.0), sd_35806) - l_35810)); });
return ((0.45 + (0.55 * num(({ const Value t68136[] = {sd_35806, Value(2007.0), Value(i_35808)}; call(G.hash_260, undefined, t68136, uint32_t(3)); })))) * Jpow(std::sin((M_PI * u_35811)), 0.7));
}
// dot3 110372
Value f4227(Value y2_36004, double h4_36005, Value L3_35974, double o_35977, Value w_35982, Value face5_35984, Value at15_35976, Value f3_35985, Value p_35975) { 
return ({ const Value t68365 = L3_35974; ({ const Value t68366[] = {({ double t68367 = (o_35977 - (num(w_35982) * 0.24)); f4225(t68367, Value((num(y2_36004) - h4_36005)), at15_35976, f3_35985, p_35975); }), ({ double t68368 = (o_35977 + (num(w_35982) * 0.24)); f4225(t68368, Value((num(y2_36004) - h4_36005)), at15_35976, f3_35985, p_35975); }), ({ double t68369 = (o_35977 + (num(w_35982) * 0.24)); f4225(t68369, add(y2_36004, Value(h4_36005)), at15_35976, f3_35985, p_35975); }), ({ double t68370 = (o_35977 - (num(w_35982) * 0.24)); f4225(t68370, add(y2_36004, Value(h4_36005)), at15_35976, f3_35985, p_35975); }), face5_35984, Value(3.0)}; invoke(t68365, NM(1665), SITE(42013), t68366, uint32_t(6)); }); });
}
// function 112790
Value w4303(const Call& c) { (void)c;   const Value w_36510 = c.fn->held_()[0];  Value v_36534 = c[0]; 
return Value(less(v_36534, Value((num(w_36510) * 1.1)), 1));
}
// function 112827
Value w4308(const Call& c) { (void)c;     Value q2_36554 = c[0]; 
return element(q2_36554, 0.0);
}
// land2 113442
Value f4420(Value x_37204, Value b_37205, Value swim2_37150, Value sc_37145, Value out10_37147, Value X_37170, Value ex_37176, Value eb_37177, Value Z6_37171, Value i_37146, Value sg_37153, double cs2_37162, double sn_37163) { 
if (!equal(swim2_37150, ({ 0.0; undefined; }))) {
return swim2_37150;
}
return ({ const Value t70638 = sc_37145; ({ const Value t70639[] = {out10_37147, ({ Value t70640 = add(X_37170, Value((num(element(ex_37176, 0.0)) * num(x_37204)))); add(t70640, Value((num(element(eb_37177, 0.0)) * num(b_37205)))); }), ({ Value t70641 = add(Z6_37171, Value((num(element(ex_37176, 1.0)) * num(x_37204)))); add(t70641, Value((num(element(eb_37177, 1.0)) * num(b_37205)))); }), ({ Value t70642 = get(i_37146, NM(122), SITE(43932)); add(t70642, Value(f4418(x_37204, b_37205, sg_37153, cs2_37162, sn_37163))); })}; invoke(t70638, NM(455), SITE(43933), t70639, uint32_t(4)); }); });
}
// at 113531
Value w4438(const Call& c) { (void)c;   const Value at15_37263 = c.fn->held_()[0]; const Value y02_37297 = c.fn->held_()[1]; const Value out10_37253 = c.fn->held_()[2]; const Value off3_37255 = c.fn->held_()[3]; const Value sg_37259 = c.fn->held_()[4]; const Value cols3_37261 = c.fn->held_()[5]; const Value sc_37251 = c.fn->held_()[6]; const Value M7_37260 = c.fn->held_()[7];  Value x_37300 = c[0]; Value y_37301 = c[1]; Value b_37302 = c[2]; 
Value q2_37303 = f4432(x_37300, b_37302, off3_37255, sg_37259, cols3_37261, sc_37251, M7_37260, out10_37253);
return listed({element(q2_37303, 0.0), add(Value((num(y02_37297) - num(get(out10_37253, NM(8), SITE(44017))))), y_37301), element(q2_37303, 1.0)});
}
// h4 114783
Value f4544(double e_37939, Box* n3_37919, Value s2_37920, Box* r_37935, Box* i_37936) { Globals& G = *now_; 
return ({ const Value t72078[] = {Value(({ double t72079 = (num(n3_37919->v) * 2.0); (t72079 + (less(s2_37920, Value(0.0), 1) ? 1.0 : 0.0)); })), r_37935->v, i_37936->v, Value(e_37939)}; call(G.hash_260, undefined, t72078, uint32_t(4)); });
}
// function 115240
Value w4580(const Call& c) { Globals& G = *now_; (void)c;     Value v_38223 = c[0]; 
return ({ const Value t72562[] = {v_38223, Value(0.12), Value(1.0)}; call(G.clamp4_256, undefined, t72562, uint32_t(3)); });
}
// X 115253
double f4583(Value v_38236, double x02_38227, double u_38228) { 
return (x02_38227 + ((num(v_38236) * u_38228) * 0.52));
}
// hh 115451
double f4606(Value X_38407, double H6_38386, Value a0_38398, Value b0_38399) { Globals& G = *now_; 
return (H6_38386 * num(({ const Value t72827[] = {Value(({ double t72828 = (num(X_38407) - num(a0_38398)); Jmin(t72828, (num(b0_38399) - num(X_38407))); })), Value(0.0), Value(190.0)}; call(G.ease_259, undefined, t72827, uint32_t(3)); })));
}
Value w4606(const Call& c) { (void)c; const double H6_38386 = num(c.fn->held_()[0]); const Value a0_38398 = c.fn->held_()[1]; const Value b0_38399 = c.fn->held_()[2]; return Value(f4606(c[0], H6_38386, a0_38398, b0_38399)); }
// clump 115653
Value f4639(double X_38589, double z_38590, Value side7_38591, double wide4_38592, double H6_38593, Value seed2_38594, Value sc_38572, Value L3_38573, Value out10_38576) { 
double M7_38595 = 12.0; double deep4_38596 = Jmin((wide4_38592 * 0.6), (z_38590 * 0.12)); Value R5_38597 = listed({listed({Value(0.0), Value(1.02)}), listed({Value(0.42), Value(0.98)}), listed({Value(0.74), Value(0.72)}), listed({Value(0.95), Value(0.36)})}); Value c0_38598 = f4647(X_38589, Value(z_38590), side7_38591, sc_38572, out10_38576); Value l_38599 = ({ const Value t73080 = R5_38597; ({ const Value t73081[] = {Value(function(w4640, "", 2, {Value(M7_38595), seed2_38594, Value(X_38589), Value(wide4_38592), Value(z_38590), Value(deep4_38596), side7_38591, c0_38598, Value(H6_38593), sc_38572, out10_38576}, 2))}; invoke(t73080, NM(16), SITE(45580), t73081, uint32_t(1)); }); }); Value top3_38600 = ({ const Value t73082 = c0_38598; ({ const Value t73083[] = {add(get(c0_38598, NM(209), SITE(45581)), Value(H6_38593))}; invoke(t73082, NM(252), SITE(45582), t73083, uint32_t(1)); }); });
{ Box* e_38609 = box(Value(0.0));
for (bool t73084 = false;; t73084 = true) { if (t73084) { e_38609 = box(e_38609->v); (e_38609->v = Value((num(e_38609->v) + 1.0)));
 } if (!({ Value t73085 = e_38609->v; less(t73085, lengthOf(R5_38597, SITE(45583)), 0); })) break;
{ Box* i_38610 = box(Value(0.0));
for (bool t73086 = false;; t73086 = true) { if (t73086) { i_38610 = box(i_38610->v); (i_38610->v = Value((num(i_38610->v) + 1.0)));
 } if (!less(i_38610->v, Value(M7_38595), 0)) break;
{
double k_38611 = Jmod(num(add(i_38610->v, Value(1.0))), M7_38595); double sun_38612 = ({ double t73087 = (0.8 + ((0.16 * num(e_38609->v)) / 3.0)); (t73087 + (0.1 * std::cos((((num(add(i_38610->v, Value(0.5))) / M7_38595) * 6.2832) + 1.9)))); }); Value c2_38613 = ({ const Value t73088 = sc_38572; ({ const Value t73089[] = {({ const Value t73090 = listed({Value(80.0), Value(98.0), Value(62.0)}); ({ const Value t73091[] = {Value(function(w4642, "", 1, {Value(sun_38612), seed2_38594, Value(reinterpret_cast<uint64_t>(e_38609), 0), Value(reinterpret_cast<uint64_t>(i_38610), 0)}, 2))}; invoke(t73090, NM(16), SITE(45584), t73091, uint32_t(1)); }); }), Value(0.5)}; invoke(t73088, NM(315), SITE(45585), t73089, uint32_t(2)); }); });
(void)({ const Value t73092 = L3_38573; ({ const Value t73093[] = {({ Value t73094 = element(l_38599, e_38609->v); element(t73094, i_38610->v); }), element(element(l_38599, e_38609->v), k_38611), ({ const Value t73098 = ({ Value t73096; t73096 = ({ const Value t73097 = element(l_38599, add(e_38609->v, Value(1.0))); if (t73097.none()) goto L73095; element(t73097, k_38611); }); L73095: t73096; }); truthy(t73098) ? t73098 : top3_38600; }), ({ const Value t73102 = ({ Value t73100; t73100 = ({ const Value t73101 = element(l_38599, add(e_38609->v, Value(1.0))); if (t73101.none()) goto L73099; element(t73101, num(i_38610->v)); }); L73099: t73100; }); truthy(t73102) ? t73102 : top3_38600; }), c2_38613, Value(4.0), ({ Value t73103 = i_38610->v; f4643(num(t73103), element(element(R5_38597, e_38609->v), 0.0), M7_38595, wide4_38592, seed2_38594, H6_38593); }), ({ Value t73104 = add(i_38610->v, Value(1.0)); f4643(num(t73104), element(element(R5_38597, e_38609->v), 0.0), M7_38595, wide4_38592, seed2_38594, H6_38593); }), ({ Value t73109 = add(i_38610->v, Value(1.0)); f4643(num(t73109), ({ const Value t73108 = ({ Value t73106; t73106 = ({ const Value t73107 = element(R5_38597, add(e_38609->v, Value(1.0))); if (t73107.none()) goto L73105; element(t73107, 0.0); }); L73105: t73106; }); truthy(t73108) ? t73108 : Value(1.0); }), M7_38595, wide4_38592, seed2_38594, H6_38593); }), ({ Value t73114 = i_38610->v; f4643(num(t73114), ({ const Value t73113 = ({ Value t73111; t73111 = ({ const Value t73112 = element(R5_38597, add(e_38609->v, Value(1.0))); if (t73112.none()) goto L73110; element(t73112, 0.0); }); L73110: t73111; }); truthy(t73113) ? t73113 : Value(1.0); }), M7_38595, wide4_38592, seed2_38594, H6_38593); })}; invoke(t73092, NM(1665), SITE(45586), t73093, uint32_t(10)); }); });
}
} }
} }
return undefined;
}
// function 119557
Value w4861(const Call& c) { (void)c;     Value q2_39842 = c[0]; 
return Value((num(element(q2_39842, 1.0)) * 2.0));
}
// rl 119860
Value f4912(Value P16_40118, Value kind3_40119, Value x_40120, double y_40121, double r_40122, Value rim4_40123, Value col_40124) { Globals& G = *now_; if (missing(rim4_40123)) rim4_40123 = TX(380); 
(void)({ const Value t75245 = P16_40118; ({ const Value t75246[] = {({ const Value t75247[] = {x_40120, Value(y_40121), Value((r_40122 + 1.4))}; call(G.ov2_4045, undefined, t75247, uint32_t(3)); }), rim4_40123}; invoke(t75245, NM(135), SITE(46728), t75246, uint32_t(2)); }); });
(void)({ const Value t75248 = P16_40118; ({ const Value t75249[] = {({ const Value t75250[] = {x_40120, Value(y_40121), Value((r_40122 + 1.4))}; call(G.ov2_4045, undefined, t75250, uint32_t(3)); }), Value(0.4), TX(260), Value(0.6)}; invoke(t75248, NM(574), SITE(46729), t75249, uint32_t(4)); }); });
Value e_40125 = ({ const Value t75251[] = {x_40120, Value(y_40121), Value(r_40122)}; call(G.ov2_4045, undefined, t75251, uint32_t(3)); });
(void)({ const Value t75252 = P16_40118; ({ const Value t75253[] = {kind3_40119, e_40125, col_40124}; invoke(t75252, NM(292), SITE(46730), t75253, uint32_t(3)); }); });
if (truthy(({ const Value t75254[] = {P16_40118}; call(G.dim12_4053, undefined, t75254, uint32_t(1)); }))) {
(void)({ const Value t75255 = P16_40118; ({ const Value t75256[] = {e_40125, Value((y_40121 - r_40122)), Value((y_40121 + r_40122)), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(0.5), TX(260), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t75255, NM(1871), SITE(46731), t75256, uint32_t(4)); }); });
}
return undefined;
}
// stern 122305
Value f4947(Value P16_40298, double top3_40299, Value o_40300) { Globals& G = *now_; if (missing(o_40300)) o_40300 = Value(object()); 
Value w_40301 = ({ const Value t75880 = get(o_40300, NM(4), SITE(47022)); !t75880.none() ? t75880 : Value(118.0); }); Value y_40302 = ({ const Value t75881 = get(o_40300, NM(8), SITE(47023)); !t75881.none() ? t75881 : Value((top3_40299 - 20.0)); }); Value t_40303 = ({ const Value t75882 = get(o_40300, NM(128), SITE(47024)); truthy(t75882) ? t75882 : TX(2614); });
(void)({ const Value t75883 = P16_40298; ({ const Value t75884[] = {({ const Value t75885[] = {Value((num(w_40301) - 54.0)), Value(20.0), Value((num(w_40301) - 4.0)), Value((top3_40299 - 6.0)), Value(1.0)}; call(G.bx2_4044, undefined, t75885, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t75883, NM(135), SITE(47025), t75884, uint32_t(2)); }); });
(void)({ const Value t75886 = P16_40298; ({ const Value t75887[] = {({ const Value t75888[] = {Value(34.0), Value(46.0), Value(42.0), Value(top3_40299)}; call(G.bx2_4044, undefined, t75888, uint32_t(4)); }), TX(2598)}; invoke(t75886, NM(135), SITE(47026), t75887, uint32_t(2)); }); });
(void)({ const Value t75889[] = {P16_40298, Value((top3_40299 - 12.0)), w_40301}; call(G.deck3_4128, undefined, t75889, uint32_t(3)); });
(void)({ const Value t75890 = P16_40298; ({ const Value t75891[] = {({ const Value t75892[] = {Value((num(w_40301) - 44.0)), Value((num(y_40302) - 14.0)), w_40301, add(y_40302, Value(2.0)), Value(2.0)}; call(G.bx2_4044, undefined, t75892, uint32_t(5)); }), TX(2598)}; invoke(t75890, NM(135), SITE(47027), t75891, uint32_t(2)); }); });
(void)({ const Value t75893[] = {P16_40298, listed({listed({Value((num(w_40301) - 42.0)), Value((num(y_40302) - 12.0))}), listed({Value((num(w_40301) - 2.0)), Value((num(y_40302) - 12.0))}), listed({Value((num(w_40301) - 2.0)), y_40302}), listed({Value((num(w_40301) - 42.0)), y_40302})}), TX(2621), Value(false), Value(1.0), TX(2598)}; call(G.lam_7275, undefined, t75893, uint32_t(6)); });
if (!equal(get(o_40300, NM(85), SITE(47028)), Value(0.0))) {
{
Value d_40304 = ({ const Value t75894[] = {Value(((-num(w_40301)) + 8.0)), Value(42.0), Value((num(w_40301) - 8.0)), Value(53.0), Value(2.0)}; call(G.bx2_4044, undefined, t75894, uint32_t(5)); });
(void)({ const Value t75895 = P16_40298; ({ const Value t75896[] = {d_40304, TX(2620)}; invoke(t75895, NM(208), SITE(47029), t75896, uint32_t(2)); }); });
(void)({ const Value t75897 = P16_40298; ({ const Value t75898[] = {d_40304, Value(42.0), Value(53.0), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t75897, NM(271), SITE(47030), t75898, uint32_t(4)); }); });
}
}
(void)({ const Value t75899[] = {P16_40298, Value((num(y_40302) - 6.0)), t_40303, ({ const Value t75900 = get(o_40300, NM(1883), SITE(47031)); !t75900.none() ? t75900 : Value(((-num(w_40301)) * 0.28)); }), get(o_40300, NM(323), SITE(47032))}; call(G.plate5_7279, undefined, t75899, uint32_t(5)); });
return undefined;
}
// function 138822
Value w5006(const Call& c) { (void)c;   const double cr_40617 = num(c.fn->held_()[0]); Box* Y_40621 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double sr_40618 = num(c.fn->held_()[2]);  Value q2_40627 = c[0]; Value i_40628 = c[1]; 
return Value(({ double t76606 = (num(q2_40627) * cr_40617); (t76606 + (num(element(Y_40621->v, i_40628)) * sr_40618)); }));
}
// y 144605
double f5071(double u_41304, double bow4_41297) { 
return ((-bow4_41297) * (1.0 - ((4.0 * u_41304) * u_41304)));
}
// pane9 147228
Value w5084(const Call& c) { Globals& G = *now_; (void)c;     Value x_41381 = c[0]; Value w_41382 = c[1]; const Value t78185 = c[2]; needObject(t78185); Value k_41383 = get(t78185, NM(87), SITE(48447)); Value cx_41384 = get(t78185, NM(617), SITE(48448)); Value cy_41385 = get(t78185, NM(616), SITE(48449)); Value dark5_41386 = get(t78185, NM(230), SITE(48450)); Value side7_41387 = get(t78185, NM(123), SITE(48451)); 
Value u_41388 = get(w_41382, NM(160), SITE(48452)); Value h4_41389 = get(w_41382, NM(1347), SITE(48453));
if ((less(h4_41389, Value(0.28), 0) || !equal(get(w_41382, NM(57), SITE(48454)), TX(2723)))) {
return undefined;
}
Value s2_41390 = get(w_41382, NM(144), SITE(48455)); Value g_41391 = ({ const Value t78186[] = {Value(((num(u_41388) - 0.02) / 0.16))}; call(G.ease10_4741, undefined, t78186, uint32_t(1)); }); Value stars2_41392 = ({ Arr* t78187 = array(3); t78187->push(listed({Value(({ double t78188 = (num(side7_41387) * 26.0); (t78188 + (num(element(s2_41390, 0.0)) * 18.0)); })), Value(((-6.0) + (num(element(s2_41390, 1.0)) * 5.0))), Value(1.0)})); spread(t78187, (less(h4_41389, Value(0.5), 1) ? listed({listed({Value(({ double t78189 = ((-num(side7_41387)) * 20.0); (t78189 + (num(element(s2_41390, 2.0)) * 14.0)); })), Value((13.0 + (num(element(s2_41390, 3.0)) * 6.0))), Value(0.8)})}) : Value(array()))); spread(t78187, (less(h4_41389, Value(0.8), 1) ? listed({listed({Value((num(element(s2_41390, 4.0)) * 40.0)), Value(4.0), Value(0.7)})}) : Value(array()))); Value{t78187}; }); Value pale2_41393 = ({ const Value t78190[] = {Value(225.0), Value(120.0), dark5_41386}; call(G.mix14_4740, undefined, t78190, uint32_t(3)); });
if (less(g_41391, Value(0.0), 2)) {
return undefined;
}
(void)({ const Value t78191 = TX(109); set(x_41381, NM(184), t78191, SITE(48456)); t78191; });
(void)({ const Value t78192 = stars2_41392; ({ const Value t78193[] = {Value(function(w5086, "", 2, {h4_41389, g_41391, s2_41390, pale2_41393, x_41381, k_41383, cx_41384, cy_41385}, 2))}; invoke(t78192, NM(21), SITE(48457), t78193, uint32_t(1)); }); });
if ((less(h4_41389, Value(0.45), 1) && less(u_41388, Value(1.6), 0))) {
{
(void)({ const Value t78194 = glue({TX(112), pale2_41393, TX(1), add(pale2_41393, Value(8.0)), TX(1), add(pale2_41393, Value(12.0)), TX(2724)}); set(x_41381, NM(27), t78194, SITE(48458)); t78194; });
{ double i_41422 = 0.0;
for (; (i_41422 < 34.0); (i_41422 = (i_41422 + 1.0))) {
{
double t_41423 = ({ double t78197 = (num(u_41388) - 0.05); (t78197 - (0.05 * num(({ const Value t78196[] = {Value((i_41422 + 60.0))}; call(G.rand_4745, undefined, t78196, uint32_t(1)); })))); }); const Value t78199 = listOf(element(stars2_41392, ({ double t78198 = i_41422; Jmod(t78198, num(lengthOf(stars2_41392, SITE(48459)))); }))); Value a2_41424 = element(t78199, 0.0); Value b_41425 = element(t78199, 1.0);
if ((t_41423 < 0.0)) {
continue;
}
Value X_41426 = ({ Value t78202 = add(a2_41424, Value(((num(({ const Value t78200[] = {Value(i_41422)}; call(G.rand_4745, undefined, t78200, uint32_t(1)); })) - 0.5) * 26.0))); add(t78202, Value((((num(({ const Value t78201[] = {Value((i_41422 + 9.0))}; call(G.rand_4745, undefined, t78201, uint32_t(1)); })) - 0.5) * 90.0) * t_41423))); }); double Y_41427 = (num(({ Value t78205 = add(b_41425, Value(((num(({ const Value t78203[] = {Value((i_41422 + 5.0))}; call(G.rand_4745, undefined, t78203, uint32_t(1)); })) - 0.3) * 14.0))); add(t78205, Value(((20.0 + (60.0 * num(({ const Value t78204[] = {Value((i_41422 + 12.0))}; call(G.rand_4745, undefined, t78204, uint32_t(1)); })))) * t_41423))); })) - ((320.0 * t_41423) * t_41423)); double r_41428 = ((0.22 + (0.5 * num(({ const Value t78206[] = {Value((i_41422 + 20.0))}; call(G.rand_4745, undefined, t78206, uint32_t(1)); })))) * (1.0 + (1.6 * t_41423))); double q2_41429 = ({ double t78208 = i_41422; (t78208 + (t_41423 * (8.0 + (20.0 * num(({ const Value t78207[] = {Value((i_41422 + 30.0))}; call(G.rand_4745, undefined, t78207, uint32_t(1)); })))))); });
if ((Y_41427 < (-60.0))) {
continue;
}
const Value t78209 = listOf(f5085(X_41426, Value(Y_41427), cx_41384, k_41383, cy_41385)); Value c2_41430 = element(t78209, 0.0); Value d_41431 = element(t78209, 1.0);
(void)({ const Value t78210 = x_41381; invoke(t78210, NM(186), SITE(48460), nullptr, uint32_t(0)); });
{ double n3_41432 = 0.0;
for (; (n3_41432 < 3.0); (n3_41432 = (n3_41432 + 1.0))) {
(void)({ const Value t78212 = x_41381; const Value t78213 = element(t78212, (truthy(n3_41432) ? TX(134) : TX(135))); ({ const Value t78214[] = {add(c2_41430, Value(((std::cos((q2_41429 + (n3_41432 * 2.1))) * r_41428) * num(k_41383)))), add(d_41431, Value(({ double t78215 = ((std::sin((q2_41429 + (n3_41432 * 2.1))) * r_41428) * num(k_41383)); (t78215 * (truthy(n3_41432) ? 1.0 : 0.6)); })))}; call(t78213, t78212, t78214, uint32_t(2)); }); });
} }
(void)({ const Value t78216 = x_41381; invoke(t78216, NM(191), SITE(48461), nullptr, uint32_t(0)); });
(void)({ const Value t78217 = x_41381; invoke(t78217, NM(188), SITE(48462), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// glyph 147593
double f5093(Value x_41460, Value i_41461, double px3_41462, Value py2_41463, double k_41464, Value dist_41465, Value o_41466) { Globals& G = *now_; if (missing(o_41466)) o_41466 = Value(object()); 
Value a2_41467 = element(G.ART_990, i_41461); Value q2_41468 = ({ const Value t78335 = get(a2_41467, NM(1910), SITE(48515)); !t78335.none() ? t78335 : get(a2_41467, NM(720), SITE(48516)); }); Value nose2_41469 = add(q2_41468, Value(({ double t78337 = (num(get(a2_41467, NM(720), SITE(48517))) - num(q2_41468)); (t78337 * num(({ const Value t78336 = get(o_41466, NM(656), SITE(48518)); truthy(t78336) ? t78336 : Value(0.0); }))); })));
(void)({ double t78341 = (px3_41462 - (num(nose2_41469) * k_41464)); f1884(x_41460, i_41461, Value(t78341), py2_41463, Value(k_41464), made(SHAPE(719), {({ Value t78339; t78339 = ({ const Value t78340 = get(o_41466, NM(302), SITE(48519)); if (t78340.none()) goto L78338; get(t78340, NM(167), SITE(48520)); }); L78338: t78339; })})); });
(void)({ double t78343 = (px3_41462 - (num(nose2_41469) * k_41464)); f627(x_41460, i_41461, Value(t78343), py2_41463, Value(k_41464), ({ Obj* t78342 = object(2); t78342->put(NM(569), Value((num(dist_41465) / num(get(element(get(a2_41467, NM(592), SITE(48521)), 0.0), NM(165), SITE(48522)))))); copyInto(t78342, o_41466); Value{t78342}; })); });
return (num(lengthOf(a2_41467, SITE(48523))) * k_41464);
}
// rename 148492
Value f5112(Value c2_41509, Value v_41510) { Globals& G = *now_; 
Value n3_41511 = call(G.all5_4801, undefined, nullptr, uint32_t(0)); Value t_41512 = ({ const Value t78467[] = {v_41510}; call(G.clean2_4802, undefined, t78467, uint32_t(1)); });
if ((!truthy(t_41512) || equal(t_41512, get(get(c2_41509, NM(1208), SITE(48650)), NM(65), SITE(48651))))) {
(void)eraseAt(n3_41511, get(c2_41509, NM(148), SITE(48652)));
} else {
(void)({ const Value t78468 = t_41512; put(n3_41511, get(c2_41509, NM(148), SITE(48653)), t78468); t78468; });
}
(void)({ const Value t78469 = G.store4_4797; ({ const Value t78470[] = {TX(2800), n3_41511}; invoke(t78469, NM(206), SITE(48654), t78470, uint32_t(2)); }); });
return ({ const Value t78471[] = {c2_41509}; call(G.called_4804, undefined, t78471, uint32_t(1)); });
}
// function 149019
Value w5133(const Call& c) { (void)c;   const Value q2_41628 = c.fn->held_()[0];  Value a2_41631 = c[0]; Value v_41632 = c[1]; Value i_41633 = c[2]; 
return add(a2_41631, Value((num(v_41632) * num(element(q2_41628, i_41633)))));
}
// function 152442
Value w5150(const Call& c) { (void)c;   const Value said_41692 = c.fn->held_()[0];  Value b_41718 = c[0]; Value i_41719 = c[1]; 
return ({ Arr* t78847 = array(2); spread(t78847, b_41718); t78847->push(made(SHAPE(727), {element(said_41692, i_41719), Value(true)})); Value{t78847}; });
}
// start3 158425
Value f5236(Value s2_42099, Value c2_42100, Value e_42101, Box* bodily_41873, Box* OWNED2_41872, Box* FAULTS2_41815) { 
(void)f5234(c2_42100, bodily_41873, OWNED2_41872, FAULTS2_41815);
(void)({ const Value t79615 = ({ const Value t79613 = get(s2_42099, NM(2016), SITE(49685)); ({ const Value t79614[] = {Value(function(w5237, "", 1, {c2_42100}, 2))}; invoke(t79613, NM(53), SITE(49686), t79614, uint32_t(1)); }); }); set(s2_42099, NM(2016), t79615, SITE(49687)); t79615; });
(void)({ const Value t79619 = made(SHAPE(766), {get(e_42101, NM(87), SITE(49688)), e_42101, Value(array()), Value(!!truthy(({ Value t79617; t79617 = ({ const Value t79618 = get(e_42101, NM(667), SITE(49689)); if (t79618.none()) goto L79616; get(t79618, NM(677), SITE(49690)); }); L79616: t79617; }))), Value(array())}); set(c2_42100, NM(483), t79619, SITE(49691)); t79619; });
return undefined;
}
// function 159892
Value w5299(const Call& c) { (void)c;     Value t2_42297 = c[0]; 
return Value(less(element(t2_42297, 2.0), Value(99.0), 0));
}
// short 159945
Value w5323(const Call& c) { (void)c;     Value s2_42367 = c[0]; 
return Value(!truthy(({ Value t80270; t80270 = ({ const Value t80271 = get(s2_42367, NM(2064), SITE(50301)); if (t80271.none()) goto L80269; get(t80271, NM(49), SITE(50302)); }); L80269: t80270; })));
}
// skyFor 161867
Value f5434(Value s2_42761, Value q2_42762) { Globals& G = *now_; 
Value a2_42764 = ({ const Value t81526 = ({ Value t81524 = G.AWAY2_5283; element(t81524, get(q2_42762, NM(1812), SITE(51362))); }); truthy(t81526) ? t81526 : ({ Value t81525 = G.AWAY2_5283; element(t81525, get(q2_42762, NM(1488), SITE(51363))); }); }); const Value t81530 = listOf(({ const Value t81529 = ({ const Value t81528 = a2_42764; truthy(t81528) ? t81528 : ({ Value t81527 = G.HOURS4_5282; element(t81527, get(q2_42762, NM(57), SITE(51364))); }); }); truthy(t81529) ? t81529 : listed({Value(13.0), Value(1.0)}); })); Value h4_42765 = element(t81530, 0.0); Value step4_42766 = element(t81530, 1.0); Value x_42767 = f5435(1.0, s2_42761, q2_42762); Value lots_42768 = listed({listed({TX(3306), Value(0.36)}), listed({TX(3307), Value(0.28)}), listed({TX(3308), Value(0.14)}), listed({TX(3309), Value(0.12)}), listed({TX(3310), Value(0.1)})});
double k_42769 = 0.0; Value y_42770 = f5435(2.0, s2_42761, q2_42762);
while (((k_42769 < 4.0) && less((y_42770 = Value(({ Value t81531 = y_42770; (num(t81531) - num(element(element(lots_42768, k_42769), 1.0))); }))), Value(0.0), 1))) {
(k_42769 = (k_42769 + 1.0));
}
Value sky2_42771 = made(SHAPE(828), {({ const Value t81535 = ({ Value t81533; t81533 = ({ const Value t81534 = a2_42764; if (t81534.none()) goto L81532; element(t81534, 2.0); }); L81532: t81533; }); truthy(t81535) ? t81535 : element(element(lots_42768, k_42769), 0.0); }), ({ const Value t81536[] = {add(h4_42765, Value((0.8 * num(f5435(3.0, s2_42761, q2_42762)))))}; call(G.r2_5075, undefined, t81536, uint32_t(1)); }), step4_42766, TX(2)});
if ((equal(get(q2_42762, NM(57), SITE(51365)), TX(3311)) && equal(get(sky2_42771, NM(4), SITE(51366)), TX(3309)))) {
(void)({ const Value t81537 = TX(3306); set(sky2_42771, NM(4), t81537, SITE(51367)); t81537; });
}
if (truthy(({ const Value t81544 = ({ const Value t81541 = ({ const bool t81538 = equal(get(q2_42762, NM(220), SITE(51368)), TX(3312)); t81538 ? Value(t81538) : get(q2_42762, NM(1812), SITE(51369)); }); truthy(t81541) ? t81541 : ({ const Value t81539 = listed({TX(3311), TX(3313)}); ({ const Value t81540[] = {get(q2_42762, NM(57), SITE(51370))}; invoke(t81539, NM(311), SITE(51371), t81540, uint32_t(1)); }); }); }); truthy(t81544) ? t81544 : ({ const Value t81542 = listed({TX(35), TX(80)}); ({ const Value t81543[] = {get(q2_42762, NM(1488), SITE(51372))}; invoke(t81542, NM(311), SITE(51373), t81543, uint32_t(1)); }); }); }))) {
return sky2_42771;
}
if (equal(get(q2_42762, NM(57), SITE(51374)), TX(3314))) {
{
if (less(x_42767, Value(0.2), 0)) {
(void)({ const Value t81545 = TX(3315); set(sky2_42771, NM(141), t81545, SITE(51375)); t81545; });
}
return sky2_42771;
}
}
if (less(x_42767, Value(0.12), 0)) {
return ({ Obj* t81546 = object(5); copyInto(t81546, sky2_42771); t81546->put(NM(4), TX(3307)); t81546->put(NM(209), ({ const Value t81547[] = {Value((Jmax(num(h4_42765), 17.6) + (0.4 * num(f5435(4.0, s2_42761, q2_42762)))))}; call(G.r2_5075, undefined, t81547, uint32_t(1)); })); t81546->put(NM(429), Value(Jmin(num(step4_42766), 0.8))); t81546->put(NM(141), TX(3316)); Value{t81546}; });
}
if ((less(x_42767, Value(0.16), 0) && equal(get(q2_42762, NM(298), SITE(51376)), TX(3047)))) {
return ({ Obj* t81548 = object(3); copyInto(t81548, sky2_42771); t81548->put(NM(4), TX(3308)); t81548->put(NM(141), TX(3317)); Value{t81548}; });
}
return sky2_42771;
}
// enter 161998
Value f5449(Value s2_42810, Value key7_42811, Value ref_42812, double cover3_42813) { Globals& G = *now_; 
(void)({ const Value t81724[] = {s2_42810}; call(G.free2_5266, undefined, t81724, uint32_t(1)); });
Value m3_42814 = f5444(s2_42810, key7_42811, ref_42812);
(void)({ const Value t81725[] = {Value(!truthy(get(m3_42814, NM(710), SITE(51543)))), get(m3_42814, NM(710), SITE(51544))}; call(G.need2_5265, undefined, t81725, uint32_t(2)); });
Value q2_42815 = get(m3_42814, NM(730), SITE(51545));
(void)({ const Value t81726[] = {({ const bool t81727 = !truthy(get(m3_42814, NM(2177), SITE(51546))); t81727 ? Value(t81727) : Value(cover3_42813); }), TX(3396)}; call(G.need2_5265, undefined, t81726, uint32_t(2)); });
if (truthy(({ const double t81731 = cover3_42813; !truthy(t81731) ? Value(t81731) : ({ Value t81729; t81729 = ({ const Value t81730 = get(m3_42814, NM(1075), SITE(51547)); if (t81730.none()) goto L81728; get(t81730, NM(2011), SITE(51548)); }); L81728: t81729; }); }))) {
(void)({ const Value t81732[] = {TX(3397)}; call(G.stop_5264, undefined, t81732, uint32_t(1)); });
}
if (truthy(({ const Value t81734 = ({ const double t81733 = cover3_42813; !truthy(t81733) ? Value(t81733) : get(m3_42814, NM(1075), SITE(51549)); }); !truthy(t81734) ? t81734 : Value(!truthy(get(get(m3_42814, NM(1075), SITE(51550)), NM(2032), SITE(51551)))); }))) {
{
(void)({ const Value t81735[] = {Value(({ Value t81737 = get(s2_42810, NM(2110), SITE(51552)); less(t81737, ({ const Value t81736[] = {s2_42810}; call(G.stamp2_5192, undefined, t81736, uint32_t(1)); }), 2); })), TX(3398)}; call(G.need2_5265, undefined, t81735, uint32_t(2)); });
(void)({ const Value t81738[] = {s2_42810, ({ Value t81740 = get(m3_42814, NM(2176), SITE(51553)); add(t81740, ({ const Value t81739[] = {s2_42810, get(m3_42814, NM(1075), SITE(51554))}; call(G.premiumOf_5290, undefined, t81739, uint32_t(2)); })); })}; call(G.cash_5268, undefined, t81738, uint32_t(2)); });
}
}
if (truthy(get(q2_42815, NM(1057), SITE(51555)))) {
(void)({ const Value t81741[] = {Value(less(get(s2_42810, NM(65), SITE(51556)), Value(50.0), 3)), TX(3399)}; call(G.need2_5265, undefined, t81741, uint32_t(2)); });
}
if (equal(get(q2_42815, NM(298), SITE(51557)), TX(3048))) {
{
(void)({ const Value t81742[] = {s2_42810}; call(G.evening_5267, undefined, t81742, uint32_t(1)); });
(void)({ const bool t81743 = true; set(s2_42810, NM(2105), Value(t81743), SITE(51558)); t81743; });
}
} else {
(void)({ const bool t81744 = true; set(s2_42810, NM(2106), Value(t81744), SITE(51559)); t81744; });
}
Value e_42816 = ({ const Value t81767 = made(SHAPE(833), {key7_42811, get(q2_42815, NM(57), SITE(51560)), get(q2_42815, NM(65), SITE(51561)), get(q2_42815, NM(2138), SITE(51562)), get(q2_42815, NM(2173), SITE(51563)), (truthy(get(m3_42814, NM(1927), SITE(51564))) ? TX(3400) : ref_42812), get(q2_42815, NM(1377), SITE(51565)), Value(!!truthy(get(q2_42815, NM(2133), SITE(51566)))), Value(!!truthy(get(q2_42815, NM(576), SITE(51567)))), Value(!!truthy(get(q2_42815, NM(1804), SITE(51568)))), Value(!!truthy(get(q2_42815, NM(1364), SITE(51569)))), get(q2_42815, NM(1106), SITE(51570)), Value(0.0), get(q2_42815, NM(2171), SITE(51571)), ({ const Value t81745 = get(q2_42815, NM(1490), SITE(51572)); truthy(t81745) ? t81745 : Value(0.0); }), ({ const Value t81746 = get(q2_42815, NM(2099), SITE(51573)); truthy(t81746) ? t81746 : Value(array()); }), ({ const Value t81747 = get(q2_42815, NM(2172), SITE(51574)); truthy(t81747) ? t81747 : Value(0.0); }), ({ const Value t81748 = get(q2_42815, NM(668), SITE(51575)); truthy(t81748) ? t81748 : Value(0.0); }), ({ const Value t81749 = get(q2_42815, NM(1476), SITE(51576)); truthy(t81749) ? t81749 : Value(1.0); }), ({ const Value t81753 = ({ Value t81751; t81751 = ({ const Value t81752 = get(m3_42814, NM(1075), SITE(51577)); if (t81752.none()) goto L81750; get(t81752, NM(148), SITE(51578)); }); L81750: t81751; }); !t81753.none() ? t81753 : get(q2_42815, NM(1057), SITE(51579)); }), ({ const Value t81754 = get(q2_42815, NM(1488), SITE(51580)); truthy(t81754) ? t81754 : TX(2); }), ({ const Value t81755 = get(q2_42815, NM(1812), SITE(51581)); truthy(t81755) ? t81755 : TX(2); }), Value((((equal(get(q2_42815, NM(1377), SITE(51582)), Value(2.0)) && !truthy(({ Value t81757; t81757 = ({ const Value t81758 = get(s2_42810, NM(2064), SITE(51583)); if (t81758.none()) goto L81756; get(t81758, NM(49), SITE(51584)); }); L81756: t81757; }))) && !truthy(({ const Value t81759[] = {q2_42815}; call(G.atHome_5182, undefined, t81759, uint32_t(1)); }))) ? 1.0 : 0.0)), ({ const Value t81760 = get(q2_42815, NM(397), SITE(51585)); truthy(t81760) ? t81760 : TX(2); }), f5434(s2_42810, q2_42815), (truthy(get(m3_42814, NM(1075), SITE(51590))) ? ({ const Value t81762 = ({ Value t81761 = get(get(s2_42810, NM(1995), SITE(51586)), NM(2087), SITE(51587)); element(t81761, get(get(m3_42814, NM(1075), SITE(51588)), NM(148), SITE(51589))); }); !t81762.none() ? t81762 : Value(99.0); }) : Value(99.0)), TX(3401), TX(2), null, null, null, Value(0.0), Value(array()), Value(array()), Value(array()), Value(array()), Value(0.0), Value(0.0), Value(0.0), Value((equal(key7_42811, TX(3363)) || equal(get(q2_42815, NM(57), SITE(51591)), TX(3314)))), ({ const Value t81766 = ({ Value t81764; t81764 = ({ const Value t81765 = get(m3_42814, NM(1927), SITE(51592)); if (t81765.none()) goto L81763; get(t81765, NM(61), SITE(51593)); }); L81763: t81764; }); truthy(t81766) ? t81766 : Value(0.0); }), Value(0.0)}); set(s2_42810, NM(2115), t81767, SITE(51594)); t81767; });
if (truthy(get(m3_42814, NM(1927), SITE(51595)))) {
{
(void)({ const Value t81768 = get(m3_42814, NM(1075), SITE(51596)); set(e_42816, NM(1057), t81768, SITE(51597)); t81768; });
(void)({ const Value t81769 = get(get(m3_42814, NM(1927), SITE(51598)), NM(1823), SITE(51599)); set(e_42816, NM(1101), t81769, SITE(51600)); t81769; });
(void)({ const Value t81770 = Value(array()); set(s2_42810, NM(2113), t81770, SITE(51601)); t81770; });
}
}
if (truthy(get(q2_42815, NM(1057), SITE(51602)))) {
{
(void)({ const Value t81773 = ({ Obj* t81771 = object(3); copyInto(t81771, ({ const Value t81772[] = {s2_42810, made(SHAPE(806), {Value(0.0), Value(0.0)})}; call(G.lent_5300, undefined, t81772, uint32_t(2)); })); t81771->put(NM(148), get(q2_42815, NM(1057), SITE(51603))); t81771->put(NM(1757), made(SHAPE(796), {TX(3113), Value(95.0)})); Value{t81771}; }); set(e_42816, NM(1057), t81773, SITE(51604)); t81773; });
(void)({ const Value t81774 = TX(3400); set(e_42816, NM(2178), t81774, SITE(51605)); t81774; });
(void)({ const bool t81775 = true; set(e_42816, NM(589), Value(t81775), SITE(51606)); t81775; });
}
}
Value car3_42817 = ({ const Value t81776[] = {s2_42810}; call(G.carOf_5289, undefined, t81776, uint32_t(1)); });
if (truthy(({ const bool t81777 = !truthy(get(e_42816, NM(61), SITE(51607))); !t81777 ? Value(t81777) : get(q2_42815, NM(2098), SITE(51608)); }))) {
(void)f5339(s2_42810, Value((-num(get(q2_42815, NM(2098), SITE(51609))))), TX(3402));
}
if (truthy(({ const Value t81779 = ({ const double t81778 = cover3_42813; !truthy(t81778) ? Value(t81778) : Value(!truthy(get(car3_42817, NM(2032), SITE(51610)))); }); !truthy(t81779) ? t81779 : Value(!truthy(get(e_42816, NM(1057), SITE(51611)))); }))) {
{
Value p_42818 = ({ const Value t81780[] = {s2_42810, car3_42817}; call(G.premiumOf_5290, undefined, t81780, uint32_t(2)); });
(void)f5339(s2_42810, Value((-num(p_42818))), TX(3403));
(void)({ const Value t81781 = p_42818; set(e_42816, NM(998), t81781, SITE(51612)); t81781; });
(void)({ const Value t81783 = ({ const Value t81782[] = {s2_42810, car3_42817}; call(G.riskOf_5291, undefined, t81782, uint32_t(2)); }); set(e_42816, NM(133), t81783, SITE(51613)); t81783; });
(void)({ const Value t81785 = ({ const Value t81784[] = {Value((f5343(car3_42817) * 0.84))}; call(G.round52_5079, undefined, t81784, uint32_t(1)); }); set(e_42816, NM(2184), t81785, SITE(51614)); t81785; });
}
}
if (!truthy(get(e_42816, NM(1057), SITE(51615)))) {
{
Value went_42819 = ({ const Value t81786[] = {s2_42810, q2_42815, car3_42817}; call(G.isThere_5297, undefined, t81786, uint32_t(3)); });
if (truthy(({ const Value t81787 = get(q2_42815, NM(2175), SITE(51616)); !truthy(t81787) ? t81787 : Value(!truthy(went_42819)); }))) {
(void)f5339(s2_42810, Value((-num(get(q2_42815, NM(2175), SITE(51617))))), TX(3391));
}
if (!truthy(went_42819)) {
(void)f5339(s2_42810, Value((-num(({ const Value t81788[] = {q2_42815, car3_42817}; call(G.tripFuel_5298, undefined, t81788, uint32_t(2)); })))), TX(41));
}
}
}
if (truthy(get(q2_42815, NM(2133), SITE(51618)))) {
{
(void)({ const Value t81793 = ({ const Value t81789[] = {({ Value t81792 = ({ const Value t81790[] = {car3_42817, get(q2_42815, NM(1377), SITE(51619)), get(e_42816, NM(397), SITE(51620))}; call(G.expected_5186, undefined, t81790, uint32_t(3)); }); add(t81792, Value((less(lengthOf(({ const Value t81791[] = {car3_42817, get(q2_42815, NM(1377), SITE(51621)), get(e_42816, NM(397), SITE(51622))}; call(G.lastRuns_5185, undefined, t81791, uint32_t(3)); }), SITE(51623)), Value(2.0), 0) ? 0.06 : 0.0))); })}; call(G.r2_5075, undefined, t81789, uint32_t(1)); }); set(e_42816, NM(2134), t81793, SITE(51624)); t81793; });
if (truthy(get(q2_42815, NM(612), SITE(51625)))) {
(void)({ const Value t81795 = ({ const Value t81794[] = {get(e_42816, NM(2134), SITE(51626)), get(q2_42815, NM(612), SITE(51627)), get(q2_42815, NM(613), SITE(51628))}; call(G.clamp31_5074, undefined, t81794, uint32_t(3)); }); set(e_42816, NM(2134), t81795, SITE(51629)); t81795; });
}
}
}
if (equal(get(q2_42815, NM(57), SITE(51630)), TX(873))) {
{
(void)({ const Value t81800 = ({ const Value t81796[] = {s2_42810, ({ Arr* t81797 = array(2); t81797->push(TX(2967)); spread(t81797, ({ const Value t81798 = f5352(s2_42810, get(q2_42815, NM(2138), SITE(51631))); ({ const Value t81799[] = {Value(0.0), Value(15.0)}; invoke(t81798, NM(237), SITE(51632), t81799, uint32_t(2)); }); })); Value{t81797}; })}; call(G.shuffle_5086, undefined, t81796, uint32_t(2)); }); set(e_42816, NM(2181), t81800, SITE(51633)); t81800; });
for (Walk t81801(({ const Value t81802 = global(NM(51), SITE(51634)); ({ const Value t81803[] = {G.CLASSES_5125}; invoke(t81802, NM(474), SITE(51635), t81803, uint32_t(1)); }); })); t81801.next();) { Value c2_42820 = t81801.now();
if (!equal(c2_42820, get(q2_42815, NM(2138), SITE(51636)))) {
(void)({ Value t81805 = add(TX(3404), c2_42820); ({ const Value t81804 = f5358(s2_42810, c2_42820); put(e_42816, t81805, t81804); t81804; }); });
}
}
for (Walk t81806(get(e_42816, NM(2181), SITE(51637))); t81806.next();) { Value id_42821 = t81806.now();
(void)({ const Value t81807[] = {s2_42810, get(q2_42815, NM(2138), SITE(51638)), id_42821, Value(16.0)}; call(G.score_5200, undefined, t81807, uint32_t(4)); });
}
}
}
if (equal(get(q2_42815, NM(57), SITE(51639)), TX(3341))) {
{
Value l_42822 = ({ const Value t81820 = ({ const Value t81808[] = {s2_42810, ({ const Value t81818 = ({ Arr* t81809 = array(1); spread(t81809, ({ const Value t81810[] = {({ Arr* t81811 = array(3); spread(t81811, ({ const Value t81812 = global(NM(51), SITE(51640)); ({ const Value t81813[] = {G.RIVALS_5142}; invoke(t81812, NM(474), SITE(51641), t81813, uint32_t(1)); }); })); spread(t81811, ({ const Value t81814 = get(get(s2_42810, NM(2025), SITE(51642)), NM(2185), SITE(51643)); ({ const Value t81815[] = {Value(function(w5450, "", 1, {}, 2))}; invoke(t81814, NM(16), SITE(51644), t81815, uint32_t(1)); }); })); spread(t81811, ({ const Value t81816 = get(get(s2_42810, NM(2025), SITE(51645)), NM(1804), SITE(51646)); ({ const Value t81817[] = {Value(function(w5451, "", 1, {}, 2))}; invoke(t81816, NM(16), SITE(51647), t81817, uint32_t(1)); }); })); Value{t81811}; })}; construct(global(NM(488), SITE(51648)), t81810, uint32_t(1)); })); Value{t81809}; }); ({ const Value t81819[] = {Value(function(w5452, "", 1, {s2_42810}, 2))}; invoke(t81818, NM(53), SITE(51649), t81819, uint32_t(1)); }); })}; call(G.shuffle_5086, undefined, t81808, uint32_t(2)); }); ({ const Value t81821[] = {Value(0.0), Value((Jpow(2.0, num(get(q2_42815, NM(1106), SITE(51650)))) - 1.0))}; invoke(t81820, NM(237), SITE(51651), t81821, uint32_t(2)); }); });
while (({ Value t81822 = lengthOf(l_42822, SITE(51652)); less(t81822, Value((Jpow(2.0, num(get(q2_42815, NM(1106), SITE(51653)))) - 1.0)), 0); })) {
{
Value n3_42826 = glue({({ const Value t81823[] = {s2_42810, G.FIRST4_5145}; call(G.pick4_5083, undefined, t81823, uint32_t(2)); }), TX(249), ({ const Value t81824[] = {s2_42810, G.LAST_5146}; call(G.pick4_5083, undefined, t81824, uint32_t(2)); })});
if (truthy(({ const Value t81825 = l_42822; ({ const Value t81826[] = {n3_42826}; invoke(t81825, NM(311), SITE(51654), t81826, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t81827 = l_42822; ({ const Value t81828[] = {n3_42826}; invoke(t81827, NM(2), SITE(51655), t81828, uint32_t(1)); }); });
(void)({ Value t81839 = ({ const Value t81837 = e_42816; Value t81836 = get(t81837, NM(1442), SITE(51659)); if (!truthy(t81836)) { t81836 = Value(object()); set(t81837, NM(1442), t81836, SITE(51660)); } t81836; }); ({ const Value t81838 = made(SHAPE(834), {n3_42826, ({ const Value t81829[] = {s2_42810, ({ const Value t81830 = get(G.LOCALCARS_5147, NM(2185), SITE(51656)); ({ const Value t81831[] = {get(G.LOCALCARS_5147, NM(1804), SITE(51657))}; invoke(t81830, NM(418), SITE(51658), t81831, uint32_t(1)); }); })}; call(G.pick4_5083, undefined, t81829, uint32_t(2)); }), ({ const Value t81832[] = {({ const Value t81833[] = {s2_42810, Value(0.05), Value(0.1)}; call(G.between5_5084, undefined, t81833, uint32_t(3)); })}; call(G.r3_5076, undefined, t81832, uint32_t(1)); }), Value(0.03), Value(0.035), Value(0.8), ({ const Value t81834[] = {({ const Value t81835[] = {s2_42810, Value(0.99), Value(1.03)}; call(G.between5_5084, undefined, t81835, uint32_t(3)); })}; call(G.r3_5076, undefined, t81834, uint32_t(1)); }), Value(0.01)}); put(t81839, n3_42826, t81838); t81838; }); });
}
}
(void)({ const Value t81842 = ({ const Value t81840[] = {s2_42810, ({ Arr* t81841 = array(2); t81841->push(TX(2967)); spread(t81841, l_42822); Value{t81841}; })}; call(G.shuffle_5086, undefined, t81840, uint32_t(2)); }); set(e_42816, NM(2181), t81842, SITE(51661)); t81842; });
}
}
if (equal(get(q2_42815, NM(220), SITE(51662)), TX(3312))) {
(void)({ const Value t81849 = ({ Arr* t81843 = array(2); t81843->push(TX(2967)); spread(t81843, ({ const Value t81847 = ({ const Value t81845 = ({ const Value t81844[] = {s2_42810, get(get(s2_42810, NM(2025), SITE(51663)), NM(2186), SITE(51664))}; call(G.shuffle_5086, undefined, t81844, uint32_t(2)); }); ({ const Value t81846[] = {Value(0.0), Value(3.0)}; invoke(t81845, NM(237), SITE(51665), t81846, uint32_t(2)); }); }); ({ const Value t81848[] = {Value(function(w5453, "", 1, {}, 2))}; invoke(t81847, NM(16), SITE(51666), t81848, uint32_t(1)); }); })); Value{t81843}; }); set(e_42816, NM(2181), t81849, SITE(51667)); t81849; });
} else {
if (equal(get(q2_42815, NM(57), SITE(51668)), TX(3112))) {
{
bool low__42828 = equal(get(q2_42815, NM(1812), SITE(51669)), TX(241)); Value c2_42829 = ({ const Value t81850[] = {s2_42810}; call(G.classFor_5254, undefined, t81850, uint32_t(1)); }); Value l_42830 = ({ const Value t81856 = ({ const Value t81851[] = {s2_42810, ({ const Value t81854 = ({ const Value t81852 = global(NM(51), SITE(51670)); ({ const Value t81853[] = {G.RIVALS_5142}; invoke(t81852, NM(474), SITE(51671), t81853, uint32_t(1)); }); }); ({ const Value t81855[] = {Value(function(w5454, "", 1, {s2_42810, Value(low__42828)}, 2))}; invoke(t81854, NM(53), SITE(51672), t81855, uint32_t(1)); }); })}; call(G.shuffle_5086, undefined, t81851, uint32_t(2)); }); ({ const Value t81857[] = {Value(0.0), Value(4.0)}; invoke(t81856, NM(237), SITE(51673), t81857, uint32_t(2)); }); }); Value far7_42831 = (low__42828 ? ({ const Value t81859 = ({ Arr* t81858 = array(3); spread(t81858, element(get(s2_42810, NM(2025), SITE(51674)), c2_42829)); spread(t81858, get(get(s2_42810, NM(2025), SITE(51675)), NM(2186), SITE(51676))); spread(t81858, get(get(s2_42810, NM(2025), SITE(51677)), NM(1804), SITE(51678))); Value{t81858}; }); ({ const Value t81860[] = {Value(function(w5455, "", 3, {}, 2))}; invoke(t81859, NM(53), SITE(51679), t81860, uint32_t(1)); }); }) : element(get(s2_42810, NM(2025), SITE(51680)), c2_42829));
(void)({ const Value t81868 = ({ const Value t81861[] = {s2_42810, ({ const Value t81866 = ({ Arr* t81862 = array(3); t81862->push(TX(2967)); spread(t81862, l_42830); spread(t81862, ({ const Value t81864 = ({ const Value t81863[] = {s2_42810, far7_42831}; call(G.shuffle_5086, undefined, t81863, uint32_t(2)); }); ({ const Value t81865[] = {Value(function(w5456, "", 1, {}, 2))}; invoke(t81864, NM(16), SITE(51681), t81865, uint32_t(1)); }); })); Value{t81862}; }); ({ const Value t81867[] = {Value(0.0), Value(8.0)}; invoke(t81866, NM(237), SITE(51682), t81867, uint32_t(2)); }); })}; call(G.shuffle_5086, undefined, t81861, uint32_t(2)); }); set(e_42816, NM(2181), t81868, SITE(51683)); t81868; });
}
}
}
if (equal(get(q2_42815, NM(57), SITE(51684)), TX(3250))) {
{
Value l_42837 = ({ const Value t81874 = ({ const Value t81869[] = {s2_42810, ({ const Value t81872 = ({ const Value t81870 = global(NM(51), SITE(51685)); ({ const Value t81871[] = {G.RIVALS_5142}; invoke(t81870, NM(474), SITE(51686), t81871, uint32_t(1)); }); }); ({ const Value t81873[] = {Value(function(w5457, "", 1, {q2_42815, s2_42810}, 2))}; invoke(t81872, NM(53), SITE(51687), t81873, uint32_t(1)); }); })}; call(G.shuffle_5086, undefined, t81869, uint32_t(2)); }); ({ const Value t81875[] = {Value(0.0), Value(4.0)}; invoke(t81874, NM(237), SITE(51688), t81875, uint32_t(2)); }); }); Value names6_42838 = ({ const Value t81877 = ({ const Value t81876[] = {s2_42810, get(get(s2_42810, NM(2025), SITE(51689)), NM(1804), SITE(51690))}; call(G.shuffle_5086, undefined, t81876, uint32_t(2)); }); ({ const Value t81878[] = {Value(function(w5458, "", 1, {}, 2))}; invoke(t81877, NM(16), SITE(51691), t81878, uint32_t(1)); }); });
(void)({ const Value t81880 = ({ Arr* t81879 = array(2); t81879->push(TX(2967)); spread(t81879, l_42837); Value{t81879}; }); set(e_42816, NM(2181), t81880, SITE(51692)); t81880; });
while (less(lengthOf(get(e_42816, NM(2181), SITE(51693)), SITE(51694)), Value(8.0), 0)) {
{
Value n3_42841 = element(names6_42838, lengthOf(get(e_42816, NM(2181), SITE(51695)), SITE(51696)));
(void)({ const Value t81881 = get(e_42816, NM(2181), SITE(51697)); ({ const Value t81882[] = {n3_42841}; invoke(t81881, NM(2), SITE(51698), t81882, uint32_t(1)); }); });
(void)({ Value t81892 = ({ const Value t81890 = e_42816; Value t81889 = get(t81890, NM(2187), SITE(51702)); if (!truthy(t81889)) { t81889 = Value(object()); set(t81890, NM(2187), t81889, SITE(51703)); } t81889; }); ({ const Value t81891 = (equal(get(q2_42815, NM(2173), SITE(51701)), TX(3335)) ? ({ const Value t81883[] = {s2_42810, car3_42817}; call(G.otherBuilder_5301, undefined, t81883, uint32_t(2)); }) : made(SHAPE(835), {({ const Value t81884[] = {s2_42810, ({ const Value t81885 = get(q2_42815, NM(1434), SITE(51699)); ({ const Value t81886[] = {Value(function(w5459, "", 1, {q2_42815}, 2))}; invoke(t81885, NM(53), SITE(51700), t81886, uint32_t(1)); }); })}; call(G.pick4_5083, undefined, t81884, uint32_t(2)); }), ({ const Value t81887[] = {({ const Value t81888[] = {s2_42810, Value(0.97), Value(1.03)}; call(G.between5_5084, undefined, t81888, uint32_t(3)); })}; call(G.r3_5076, undefined, t81887, uint32_t(1)); })})); put(t81892, n3_42841, t81891); t81891; }); });
}
}
(void)({ const Value t81894 = ({ const Value t81893[] = {s2_42810, get(e_42816, NM(2181), SITE(51704))}; call(G.shuffle_5086, undefined, t81893, uint32_t(2)); }); set(e_42816, NM(2181), t81894, SITE(51705)); t81894; });
}
}
if (equal(get(q2_42815, NM(57), SITE(51706)), TX(3314))) {
{
(void)({ const Value t81896 = ({ Obj* t81895 = object(1); copyInto(t81895, get(q2_42815, NM(271), SITE(51707))); Value{t81895}; }); set(e_42816, NM(271), t81896, SITE(51708)); t81896; });
(void)({ const Value t81897 = get(get(q2_42815, NM(271), SITE(51709)), NM(1823), SITE(51710)); set(e_42816, NM(2180), t81897, SITE(51711)); t81897; });
(void)({ const Value t81898 = get(get(q2_42815, NM(271), SITE(51712)), NM(1077), SITE(51713)); set(e_42816, NM(1072), t81898, SITE(51714)); t81898; });
(void)({ const Value t81901 = ({ const Value t81899 = get(s2_42810, NM(2016), SITE(51715)); ({ const Value t81900[] = {Value(function(w5460, "", 1, {q2_42815}, 2))}; invoke(t81899, NM(53), SITE(51716), t81900, uint32_t(1)); }); }); set(s2_42810, NM(2016), t81901, SITE(51717)); t81901; });
(void)({ const Value t81902 = listed({TX(2967), get(e_42816, NM(2180), SITE(51718))}); set(e_42816, NM(2181), t81902, SITE(51719)); t81902; });
}
}
if (equal(get(q2_42815, NM(57), SITE(51720)), TX(3257))) {
{
(void)({ const Value t81905 = listed({TX(2967), add(TX(3405), ({ const Value t81903[] = {({ const Value t81904[] = {get(q2_42815, NM(1057), SITE(51721))}; call(G.foeOf_5294, undefined, t81904, uint32_t(1)); })}; call(G.carName_5095, undefined, t81903, uint32_t(1)); }))}); set(e_42816, NM(2181), t81905, SITE(51722)); t81905; });
(void)({ const Value t81907 = ({ const Value t81906[] = {get(q2_42815, NM(1057), SITE(51723))}; call(G.foeOf_5294, undefined, t81906, uint32_t(1)); }); set(e_42816, NM(2188), t81907, SITE(51724)); t81907; });
}
}
if (equal(get(q2_42815, NM(57), SITE(51725)), TX(3311))) {
{
(void)({ const Value t81909 = ({ const Value t81908[] = {s2_42810, get(car3_42817, NM(148), SITE(51726)), get(q2_42815, NM(1377), SITE(51727))}; call(G.markOf_5327, undefined, t81908, uint32_t(3)); }); set(e_42816, NM(915), t81909, SITE(51728)); t81909; });
}
}
if (truthy(({ const Value t81910 = listed({TX(873), TX(3250), TX(3341), TX(3112)}); ({ const Value t81911[] = {get(q2_42815, NM(57), SITE(51729))}; invoke(t81910, NM(311), SITE(51730), t81911, uint32_t(1)); }); }))) {
(void)({ const Value t81912[] = {s2_42810, Value((less(get(s2_42810, NM(65), SITE(51731)), Value(50.0), 0) ? 0.5 : 0.2))}; call(G.known3_5159, undefined, t81912, uint32_t(2)); });
}
if (truthy(get(q2_42815, NM(1106), SITE(51732)))) {
(void)f5461(s2_42810);
}
return undefined;
}
// giveCoupe 163198
Value f5577(Value s2_43218) { Globals& G = *now_; 
if (truthy(({ const bool t83576 = !truthy(element(G.CARS4_5089, 59.0)); t83576 ? Value(t83576) : get(get(s2_43218, NM(2064), SITE(53478)), NM(2244), SITE(53479)); }))) {
return undefined;
}
(void)({ const double t83577 = 1.0; set(get(s2_43218, NM(2064), SITE(53480)), NM(2244), Value(t83577), SITE(53481)); t83577; });
Value c2_43219 = f5341(s2_43218, Value(59.0), Value(0.0));
(void)({ const Value t83578 = global(NM(51), SITE(53482)); ({ const Value t83579[] = {c2_43219, made(SHAPE(864), {TX(2545), Value(96.0), Value(92.0), Value(97.0), Value(90.0), Value(array()), made(SHAPE(796), {TX(3113), Value(88.0)})})}; invoke(t83578, NM(459), SITE(53483), t83579, uint32_t(2)); }); });
(void)({ const Value t83580 = get(s2_43218, NM(1434), SITE(53484)); ({ const Value t83581[] = {c2_43219}; invoke(t83580, NM(2), SITE(53485), t83581, uint32_t(1)); }); });
return undefined;
}
Value w5577(const Call& c) { (void)c;  return Value(f5577(c[0])); }
// plan4 163835
Value f5599(Value i_43359, Value wide4_43360, Value G17_43361) { Globals& G = *now_; if (missing(wide4_43360)) wide4_43360 = Value(0.0); 
Value A3_43362 = element(G.ART_990, i_43359); double c2_43363 = (num(({ Value t83910 = get(A3_43362, NM(669), SITE(53667)); add(t83910, get(A3_43362, NM(720), SITE(53668))); })) / 2.0); double h4_43364 = Jmax(1.95, (num(lengthOf(A3_43362, SITE(53669))) / 2.0)); double l_43365 = ((c2_43363 - h4_43364) - 0.22); double r_43366 = ((c2_43363 + h4_43364) + 0.2); Value W9_43367 = Value(array());
(void)f5600(TX(1914), (l_43365 - 1.66), 0.0, TX(2499), undefined, W9_43367);
(void)f5600(TX(3864), (l_43365 - 1.42), 0.155, TX(1914), undefined, W9_43367);
(void)f5600(TX(3865), (l_43365 - 0.52), 0.88, TX(1914), undefined, W9_43367);
(void)f5600(TX(3866), (l_43365 - 1.6), 0.88, TX(1914), undefined, W9_43367);
(void)f5600(TX(3867), (l_43365 - 1.2), 0.88, TX(1914), undefined, W9_43367);
(void)f5600(TX(3868), (l_43365 - 0.98), 0.88, TX(1914), made(SHAPE(245), {listed({Value(0.36), Value(0.15)})}), W9_43367);
(void)f5600(TX(3869), (l_43365 - 1.62), 1.3, TX(1426), undefined, W9_43367);
(void)f5600(TX(3870), (c2_43363 - 2.2), 1.62, TX(1426), undefined, W9_43367);
(void)f5600(TX(3871), (c2_43363 - 0.68), 1.7, TX(1426), undefined, W9_43367);
(void)f5600(TX(1575), (c2_43363 - 0.08), 2.28, TX(1426), undefined, W9_43367);
(void)f5600(TX(3872), (c2_43363 - 0.02), 1.78, TX(1426), made(SHAPE(245), {listed({Value(0.62), Value(0.36)})}), W9_43367);
(void)f5600(TX(200), (c2_43363 + 0.92), 2.02, TX(1426), undefined, W9_43367);
(void)f5600(TX(3873), (c2_43363 + 0.96), 2.05, TX(200), made(SHAPE(245), {listed({Value(0.42), Value(0.27)})}), W9_43367);
(void)f5600(TX(3874), (c2_43363 + 1.44), 2.05, TX(200), made(SHAPE(245), {listed({Value(0.62), Value(0.2)})}), W9_43367);
(void)f5600(TX(3875), (c2_43363 + 1.12), 1.52, TX(1426), made(SHAPE(245), {listed({Value(0.38), Value(0.38)})}), W9_43367);
(void)f5600(TX(3876), (c2_43363 + 1.72), 1.52, TX(1426), made(SHAPE(245), {listed({Value(0.42), Value(0.3)})}), W9_43367);
(void)f5600(TX(998), r_43366, 0.0, TX(2499), undefined, W9_43367);
(void)f5600(TX(3877), (r_43366 - 0.01), 0.88, TX(998), undefined, W9_43367);
(void)f5600(TX(1136), (r_43366 + 0.1), 2.2, TX(1426), undefined, W9_43367);
(void)f5600(TX(3878), (r_43366 + 0.78), 1.12, TX(1426), undefined, W9_43367);
(void)f5600(TX(3879), (r_43366 + 0.74), 1.0, TX(1426), made(SHAPE(245), {listed({Value(0.34), Value(0.03)})}), W9_43367);
(void)f5600(TX(3880), (r_43366 + 0.87), 1.03, TX(3879), made(SHAPE(245), {listed({Value(0.082), Value(0.095)})}), W9_43367);
(void)f5600(TX(3881), (r_43366 + 0.68), 0.0, TX(2499), undefined, W9_43367);
(void)f5600(TX(2243), (r_43366 + 1.5), 0.0, TX(2499), made(SHAPE(245), {listed({Value(0.65), Value(0.41)})}), W9_43367);
(void)f5600(TX(3882), (r_43366 + 1.55), 0.41, TX(2243), undefined, W9_43367);
(void)f5600(TX(3883), (r_43366 + 1.97), 0.41, TX(2243), made(SHAPE(880), {TX(1034)}), W9_43367);
(void)f5600(TX(3884), (r_43366 + 1.44), 1.1, TX(1426), undefined, W9_43367);
if (less(wide4_43360, Value(0.7), 1)) {
{
(void)f5600(TX(3885), (l_43365 - 2.42), 0.0, TX(2499), made(SHAPE(245), {listed({Value(0.65), Value(1.03)})}), W9_43367);
(void)f5600(TX(3886), (l_43365 - 2.36), 1.55, TX(1426), made(SHAPE(245), {listed({Value(0.52), Value(0.72)})}), W9_43367);
}
}
if (less(wide4_43360, Value(1.6), 1)) {
(void)f5600(TX(3887), (r_43366 + 2.5), 0.0, TX(2499), undefined, W9_43367);
}
if (less(wide4_43360, Value(2.6), 1)) {
(void)f5600(TX(268), (r_43366 + 2.95), 0.0, TX(2499), made(SHAPE(245), {listed({Value(0.92), Value(2.05)})}), W9_43367);
}
return made(SHAPE(881), {W9_43367, ({ const Value t83911 = global(NM(51), SITE(53670)); ({ const Value t83912[] = {({ const Value t83913 = W9_43367; ({ const Value t83914[] = {Value(function(w5601, "", 1, {}, 2))}; invoke(t83913, NM(16), SITE(53671), t83914, uint32_t(1)); }); })}; invoke(t83911, NM(646), SITE(53672), t83912, uint32_t(1)); }); }), Value(l_43365), Value(r_43366), Value(c2_43363), listed({Value(Jmin((c2_43363 - 1.65), (truthy(({ const Value t83918 = ({ Value t83916; t83916 = ({ const Value t83917 = G17_43361; if (t83917.none()) goto L83915; get(t83917, NM(2247), SITE(53674)); }); L83915: t83916; }); !truthy(t83918) ? t83918 : get(G17_43361, NM(1075), SITE(53675)); })) ? (num(get(G17_43361, NM(1998), SITE(53673))) - 0.75) : 9000000000.0))), Value(Jmax((c2_43363 + 1.65), num((truthy(({ const Value t83922 = ({ Value t83920; t83920 = ({ const Value t83921 = G17_43361; if (t83921.none()) goto L83919; get(t83921, NM(2247), SITE(53677)); }); L83919: t83920; }); !truthy(t83922) ? t83922 : get(G17_43361, NM(1075), SITE(53678)); })) ? add(get(G17_43361, NM(1998), SITE(53676)), Value(0.75)) : Value((-9000000000.0))))))}), listed({Value((c2_43363 - 1.35)), Value((c2_43363 + 1.15))}), Value((r_43366 + 0.4))});
}
Value w5599(const Call& c) { (void)c;  return Value(f5599(c[0], c[1], c[2])); }
// function 163949
Value w5608(const Call& c) { (void)c;   const Value s2_43380 = c.fn->held_()[0];  Value p2_43420 = c[0]; 
return f5643(p2_43420);
}
// function 163969
Value w5618(const Call& c) { (void)c;     Value p2_43435 = c[0]; 
(void)({ const Value t84070 = p2_43435; ({ const Value t84071[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.03), TX(3919)}; invoke(t84070, NM(165), SITE(53770), t84071, uint32_t(5)); }); });
for (Walk t84072(listed({Value(0.12), Value(1.1)})); t84072.next();) { Value a2_43436 = t84072.now();
(void)({ const Value t84073 = p2_43435; ({ const Value t84074[] = {listed({listed({a2_43436, Value(0.0)}), listed({a2_43436, Value((-0.16))}), listed({add(a2_43436, Value(0.001)), Value(0.0)})}), TX(1740), Value(0.02)}; invoke(t84073, NM(210), SITE(53771), t84074, uint32_t(3)); }); });
}
return undefined;
}
// function 164005
Value w5633(const Call& c) { (void)c;     Value p2_43451 = c[0]; 
(void)({ const Value t84118 = p2_43451; ({ const Value t84119[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t84118, NM(346), SITE(53793), t84119, uint32_t(3)); }); });
(void)({ const Value t84120 = p2_43451; ({ const Value t84121[] = {Value(0.32), Value(0.0), Value(function(w5634, "", 1, {}, 2))}; invoke(t84120, NM(463), SITE(53794), t84121, uint32_t(3)); }); });
return undefined;
}
// function 164457
Value w5658(const Call& c) { (void)c;     Value q2_43534 = c[0]; 
return Value((num(element(({ const Value t84307 = q2_43534; ({ const Value t84308[] = {TX(1)}; invoke(t84307, NM(20), SITE(53922), t84308, uint32_t(1)); }); }), 1.0)) / 100.0));
}
// function 165335
Value w5741(const Call& c) { (void)c;     Value p3_43862 = c[0]; 
(void)({ const Value t84992 = p3_43862; ({ const Value t84993[] = {Value((-0.2)), Value((-0.28)), Value(0.4), Value(0.3), TX(4077)}; invoke(t84992, NM(165), SITE(54330), t84993, uint32_t(5)); }); });
(void)({ const Value t84994 = p3_43862; ({ const Value t84995[] = {Value((-0.175)), Value((-0.255)), Value(0.35), Value(0.25), TX(4109), Value(0.0)}; invoke(t84994, NM(165), SITE(54331), t84995, uint32_t(6)); }); });
Value c2_43863 = TX(4110);
(void)({ const Value t84996 = p3_43862; ({ const Value t84997[] = {Value((-0.175)), Value((-0.255)), Value(0.35), Value(0.06), TX(4111), Value(0.0)}; invoke(t84996, NM(165), SITE(54332), t84997, uint32_t(6)); }); });
(void)({ const Value t84998 = p3_43862; ({ const Value t84999[] = {listed({listed({Value((-0.13)), Value((-0.11))}), listed({Value(0.13), Value((-0.11))})}), c2_43863, Value(0.014)}; invoke(t84998, NM(210), SITE(54333), t84999, uint32_t(3)); }); });
(void)({ const Value t85000 = p3_43862; ({ const Value t85001[] = {listed({listed({Value((-0.12)), Value((-0.17))}), listed({Value(0.12), Value((-0.17))})}), c2_43863, Value(0.012)}; invoke(t85000, NM(210), SITE(54334), t85001, uint32_t(3)); }); });
for (Walk t85002(listed({Value((-0.09)), Value(0.09)})); t85002.next();) { Value a2_43864 = t85002.now();
(void)({ const Value t85003 = p3_43862; ({ const Value t85004[] = {listed({listed({a2_43864, Value((-0.11))}), listed({a2_43864, Value((-0.17))})}), c2_43863, Value(0.006)}; invoke(t85003, NM(210), SITE(54335), t85004, uint32_t(3)); }); });
}
(void)({ const Value t85005 = p3_43862; ({ const Value t85006[] = {TX(4112), c2_43863, Value(0.0)}; invoke(t85005, NM(253), SITE(54336), t85006, uint32_t(3)); }); });
(void)({ const Value t85007 = p3_43862; ({ const Value t85008[] = {Value((-0.06)), Value((-0.145)), Value(0.025), Value(0.0), c2_43863, Value(0.008)}; invoke(t85007, NM(150), SITE(54337), t85008, uint32_t(6)); }); });
(void)({ const Value t85009 = p3_43862; ({ const Value t85010[] = {Value((-0.03)), Value((-0.2)), Value(0.014), c2_43863, Value(0.0)}; invoke(t85009, NM(150), SITE(54338), t85010, uint32_t(5)); }); });
(void)({ const Value t85011 = p3_43862; ({ const Value t85012[] = {listed({listed({Value(0.115), Value((-0.24))}), listed({Value(0.115), Value((-0.185))})}), TX(4113), Value(0.02)}; invoke(t85011, NM(210), SITE(54339), t85012, uint32_t(3)); }); });
(void)({ const Value t85013 = p3_43862; ({ const Value t85014[] = {Value(0.115), Value((-0.17)), Value(0.012), TX(4113), Value(0.0)}; invoke(t85013, NM(150), SITE(54340), t85014, uint32_t(5)); }); });
return undefined;
}
// function 168478
Value w6034(const Call& c) { Globals& G = *now_; (void)c;   const Value P16_44745 = c.fn->held_()[0]; const double push_44757 = num(c.fn->held_()[1]); const Value t_44755 = c.fn->held_()[2];  Value p_44764 = c[0]; 
(void)({ const Value t87435[] = {p_44764, add(get(P16_44745, NM(372), SITE(55686)), Value(0.6)), Value(5.0), Value((push_44757 * 0.3)), Value(1.0)}; call(G.tyres_5573, undefined, t87435, uint32_t(5)); });
if (less(t_44755, Value(9.6), 0)) {
(void)({ const Value t87436 = p_44764; ({ const Value t87437[] = {add(get(P16_44745, NM(210), SITE(55687)), Value(0.72)), Value(0.02), Value(function(w6035, "", 1, {}, 2))}; invoke(t87436, NM(463), SITE(55688), t87437, uint32_t(3)); }); });
}
if (truthy(({ const Value t87438[] = {t_44755, Value(9.0), Value(10.2)}; call(G.on6_5563, undefined, t87438, uint32_t(3)); }))) {
(void)({ const Value t87439 = p_44764; ({ const Value t87440[] = {add(get(P16_44745, NM(210), SITE(55689)), Value(0.62)), Value((0.3 + (num(({ const Value t87441[] = {t_44755, Value(9.4), Value(10.2)}; call(G.S19_5562, undefined, t87441, uint32_t(3)); })) * 1.3))), Value(function(w6036, "", 1, {}, 2))}; invoke(t87439, NM(463), SITE(55690), t87440, uint32_t(3)); }); });
}
return undefined;
}
// function 168535
Value w6058(const Call& c) { Globals& G = *now_; (void)c;   const Value P16_44807 = c.fn->held_()[0]; const Value t_44817 = c.fn->held_()[1]; const double hit3_44809 = num(c.fn->held_()[2]);  Value p_44825 = c[0]; 
return ({ const Value t87541[] = {p_44825, get(P16_44807, NM(372), SITE(55764)), f6054(t_44817, hit3_44809), Value(0.0)}; call(G.mesh_1868, undefined, t87541, uint32_t(4)); });
}
// ditched 168551
Value f6063(Value c2_44835) { 
const Value t87567 = c2_44835; needObject(t87567); Value P16_44836 = get(t87567, NM(797), SITE(55777)); Value G17_44837 = get(t87567, NM(457), SITE(55778)); Value X_44838 = get(P16_44836, NM(7), SITE(55779)); double len2_44839 = 13.0;

return made(SHAPE(929), {Value(len2_44839), listed({Value(6.8)}), Value(function(w6065, "view", 1, {P16_44836}, 2)), listed({listed({Value(2.6), TX(2863), TX(4507)}), listed({Value(8.6), TX(3400), TX(4508)})}), listed({listed({Value(0.1), TX(4502), Value(0.0), Value(0.5), Value(len2_44839)}), listed({Value(1.0), TX(4509), Value(0.0), Value(0.8), Value(8.0)}), listed({Value(9.08), TX(4503), Value(0.0), Value(0.7), Value(10.75)}), listed({Value(9.0), TX(1957), Value(0.0), Value(0.2), Value(len2_44839)})}), Value(function(w6066, "at", 1, {P16_44836, X_44838}, 0))});
}
Value w6063(const Call& c) { (void)c;  return Value(f6063(c[0])); }
// function 168652
Value w6093(const Call& c) { (void)c;   const Value c2_44918 = c.fn->held_()[0];  Value q2_44923 = c[0]; 
return Value(({ Value t87797 = get(q2_44923, NM(50), SITE(55913)); equal(t87797, ({ Value t87795; t87795 = ({ const Value t87796 = c2_44918; if (t87796.none()) goto L87794; get(t87796, NM(50), SITE(55914)); }); L87794: t87795; })); }));
}
// sheet10 168733
Value f6101(Value p_44978, Value G17_44959, Value t_44971, double D10_44964, double A3_44961) { 
double a2_44979 = (num(get(G17_44959, NM(669), SITE(55977))) - 0.5); Value b_44980 = add(get(G17_44959, NM(720), SITE(55978)), Value(0.55)); double h4_44981 = Jmax(2.6, num(add(get(G17_44959, NM(460), SITE(55979)), Value(0.4))));
(void)({ const Value t87842 = p_44978; ({ const Value t87843[] = {Value(a2_44979), Value(0.01), Value((num(b_44980) - a2_44979)), Value(h4_44981), TX(4548), TX(4549), Value(0.0), Value(0.01)}; invoke(t87842, NM(165), SITE(55980), t87843, uint32_t(8)); }); });
{ double x_44982 = (a2_44979 + 0.22); double n3_44983 = 0.0;
for (; less(Value(x_44982), b_44980, 0); (void)(x_44982 = (x_44982 + 0.31)), (n3_44983 = (n3_44983 + 1.0))) {
(void)({ const Value t87845 = p_44978; ({ const Value t87846[] = {listed({listed({Value(x_44982), Value(h4_44981)}), listed({Value(({ double t87849 = ({ double t87847 = x_44982; (t87847 + (0.05 * std::sin((n3_44983 * 2.3)))); }); (t87849 + ((less(t_44971, Value(D10_44964), 0) && less(t_44971, Value(A3_44961), 1)) ? (0.012 * std::sin(({ double t87848 = (num(t_44971) * 5.0); (t87848 + n3_44983); }))) : 0.0)); })), Value(0.02)})}), (truthy(double(i32(n3_44983) & i32(1.0))) ? TX(4550) : TX(4551)), Value(0.016)}; invoke(t87845, NM(210), SITE(55981), t87846, uint32_t(3)); }); });
} }
{ double x_44984 = (a2_44979 + 0.1);
for (; less(Value(x_44984), b_44980, 0); (void)(x_44984 = (x_44984 + 0.72))) {
(void)({ const Value t87851 = p_44978; ({ const Value t87852[] = {Value(x_44984), Value((h4_44981 - 0.02)), Value(function(w6102, "", 1, {}, 2)), Value((0.06 * std::sin((x_44984 * 5.0))))}; invoke(t87851, NM(463), SITE(55982), t87852, uint32_t(4)); }); });
} }
return undefined;
}
Value w6101(const Call& c) { (void)c; const Value G17_44959 = c.fn->held_()[0]; const Value t_44971 = c.fn->held_()[1]; const double D10_44964 = num(c.fn->held_()[2]); const double A3_44961 = num(c.fn->held_()[3]); return Value(f6101(c[0], G17_44959, t_44971, D10_44964, A3_44961)); }
// function 172215
Value w6332(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_45928 = c.fn->held_()[0]; const Value s2_45929 = c.fn->held_()[1]; const Value n3_45930 = c.fn->held_()[2];   
return f6090(a2_45928, s2_45929, n3_45930, G.coatOf_5168);
}
// function 176326
Value w6350(const Call& c) { (void)c;   const Value f3_46032 = c.fn->held_()[0]; const Value o_46031 = c.fn->held_()[1];  Value p4_46054 = c[0]; 
return f6342(p4_46054, f3_46032, o_46031);
}
// wear 1105
Value w6636(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_47003 = restArgs(c, 0); 
(void)({ Arr* t93262 = array(1); spread(t93262, a2_47003); const Value t93262r = call(G.wear_104, undefined, t93262->a, uint32_t(t93262->n)); keep(t93262); t93262r; });
return undefined;
}
// back 1938
Value w6727(const Call& c) { (void)c;   const Value TAU87_47238 = c.fn->held_()[0];  Value p_47527 = c[0]; Value S37_47528 = c[1]; Value D10_47529 = c[2]; 
Value x_47530 = get(p_47527, NM(7), SITE(61765)); Value W9_47531 = TX(2716);
(void)({ const Value t94474 = p_47527; ({ const Value t94475[] = {row({-150.0, -46.0, -128.0, -78.0, 128.0, -78.0, 150.0, -46.0, 150.0, 76.0, 138.0, 90.0, -138.0, 90.0, -150.0, 76.0}), listed({Value(26.0), Value(30.0), Value(30.0), Value(26.0), Value(10.0), Value(10.0), Value(10.0), Value(10.0)}), ({ const Value t94476 = p_47527; ({ const Value t94477[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(90.0), TX(5458), TX(5459), TX(5460)}; invoke(t94476, NM(622), SITE(61766), t94477, uint32_t(7)); }); }), TX(5461), Value(1.4)}; invoke(t94474, NM(312), SITE(61767), t94475, uint32_t(5)); }); });
(void)({ const Value t94478 = p_47527; ({ const Value t94479[] = {row({-142.0, -40.0, -124.0, -67.0, 124.0, -67.0, 142.0, -40.0, 142.0, 70.0, 133.0, 81.0, -133.0, 81.0, -142.0, 70.0}), listed({Value(20.0), Value(24.0), Value(24.0), Value(20.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5462), TX(5463), Value(1.0)}; invoke(t94478, NM(312), SITE(61768), t94479, uint32_t(5)); }); });
for (Walk t94480(listed({Value((-1.0)), Value(1.0)})); t94480.next();) { Value m3_47532 = t94480.now();
{
(void)({ const Value t94481 = p_47527; ({ const Value t94482[] = {Value(((num(m3_47532) * 108.0) - 27.0)), Value((-46.0)), Value(54.0), Value(106.0), Value(7.0), TX(5464), TX(5465), Value(1.0)}; invoke(t94481, NM(84), SITE(61769), t94482, uint32_t(8)); }); });
{ double i_47533 = 0.0;
for (; (i_47533 < 3.0); (i_47533 = (i_47533 + 1.0))) {
{
double Y_47534 = ((-30.0) + (i_47533 * 37.0));
(void)({ const Value t94484 = p_47527; ({ const Value t94485[] = {Value(((num(m3_47532) * 141.0) - 6.0)), Value((Y_47534 - 11.0)), Value(12.0), Value(22.0), Value(4.0), ({ const Value t94486 = p_47527; ({ const Value t94487[] = {Value(((num(m3_47532) * 141.0) - 6.0)), Value(0.0), Value(((num(m3_47532) * 141.0) + 6.0)), Value(0.0), TX(5466), TX(5467), TX(4311)}; invoke(t94486, NM(622), SITE(61770), t94487, uint32_t(7)); }); }), TX(5468), Value(0.8)}; invoke(t94484, NM(84), SITE(61771), t94485, uint32_t(8)); }); });
(void)({ const Value t94488 = p_47527; ({ const Value t94489[] = {Value((num(m3_47532) * 141.0)), Value(Y_47534), Value(5.4), TX(582)}; invoke(t94488, NM(267), SITE(61772), t94489, uint32_t(4)); }); });
(void)({ const Value t94490 = p_47527; ({ const Value t94491[] = {Value((num(m3_47532) * 141.0)), Value(Y_47534), Value(4.6), Value(1.0), TX(5469)}; invoke(t94490, NM(48), SITE(61773), t94491, uint32_t(5)); }); });
(void)({ const Value t94492 = p_47527; ({ const Value t94493[] = {TX(5467), Value(1.1), Value((num(m3_47532) * 141.0)), Value(Y_47534), Value(((num(m3_47532) * 141.0) + 2.0)), Value((Y_47534 - 3.6))}; invoke(t94492, NM(49), SITE(61774), t94493, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t94494 = p_47527; ({ const Value t94495[] = {Value(0.0), Value((-2.0)), Value(97.0), TX(582)}; invoke(t94494, NM(267), SITE(61775), t94495, uint32_t(4)); }); });
{ double i_47535 = 0.0;
for (; (i_47535 < 150.0); (i_47535 = (i_47535 + 1.0))) {
{
double a2_47536 = ((i_47535 * num(TAU87_47238)) / 150.0); double c2_47537 = std::cos(a2_47536); double s2_47538 = std::sin(a2_47536);
(void)({ const Value t94497 = p_47527; ({ const Value t94498[] = {(truthy(Jmod(i_47535, 2.0)) ? TX(5470) : TX(5433)), Value(1.6), Value((c2_47537 * 92.0)), Value(((-2.0) + (s2_47538 * 92.0))), Value((c2_47537 * 96.4)), Value(((-2.0) + (s2_47538 * 96.4)))}; invoke(t94497, NM(49), SITE(61776), t94498, uint32_t(6)); }); });
}
} }
(void)({ const Value t94499 = p_47527; ({ const Value t94500[] = {Value(0.0), Value((-2.0)), Value(91.0), Value(1.2), TX(5471)}; invoke(t94499, NM(48), SITE(61777), t94500, uint32_t(5)); }); });
(void)({ const Value t94501 = p_47527; ({ const Value t94502[] = {Value(0.0), Value((-2.0)), Value(90.0), (truthy(get(x_47530, NM(44), SITE(61779))) ? ({ const Value t94503 = p_47527; ({ const Value t94504[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(88.0), TX(5276), TX(5472)}; invoke(t94503, NM(622), SITE(61778), t94504, uint32_t(6)); }); }) : TX(5473))}; invoke(t94501, NM(267), SITE(61780), t94502, uint32_t(4)); }); });
(void)({ const Value t94505 = p_47527; ({ const Value t94506[] = {Value(0.0), Value((-2.0)), Value(82.0), TX(725), TX(5474)}; invoke(t94505, NM(841), SITE(61781), t94506, uint32_t(5)); }); });
(void)({ const Value t94507 = p_47527; ({ const Value t94508[] = {S37_47528, get(S37_47528, NM(24), SITE(61782)), get(S37_47528, NM(256), SITE(61783)), Value(78.0), Value(3.4), TX(5475)}; invoke(t94507, NM(1050), SITE(61784), t94508, uint32_t(6)); }); });
(void)({ const Value t94509 = p_47527; ({ const Value t94510[] = {S37_47528, Value(79.0), made(SHAPE(1165), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.4), Value(1.2), Value(0.0)}), listed({W9_47531, TX(5476), W9_47531}), TX(5477)})}; invoke(t94509, NM(2585), SITE(61785), t94510, uint32_t(3)); }); });
(void)({ const Value t94511 = p_47527; ({ const Value t94512[] = {S37_47528, Value(60.0), Value(10.6), W9_47531, made(SHAPE(1180), {made(SHAPE(1139), {Value(0.8), Value(0.17), Value(0.35)}), TX(5397), Value(1000.0)})}; invoke(t94511, NM(2586), SITE(61786), t94512, uint32_t(5)); }); });
(void)({ const Value t94513 = p_47527; ({ const Value t94514[] = {TX(5281), Value(0.0), Value(21.0), Value(8.0), TX(5478), made(SHAPE(1181), {Value(700.0)})}; invoke(t94513, NM(118), SITE(61787), t94514, uint32_t(6)); }); });
(void)({ const Value t94515 = p_47527; ({ const Value t94516[] = {add(TX(5283), get(S37_47528, NM(2587), SITE(61788))), Value(0.0), Value(30.0), Value(6.6), TX(5476), made(SHAPE(144), {Value(5.4)})}; invoke(t94515, NM(118), SITE(61789), t94516, uint32_t(6)); }); });
return undefined;
}
// live 2023
Value w6731(const Call& c) { (void)c;   const Value clk2_47228 = c.fn->held_()[0]; const Value clamp54_47230 = c.fn->held_()[1]; const Value fuel2_47234 = c.fn->held_()[2]; const Value water5_47233 = c.fn->held_()[3]; const Value oilP2_47231 = c.fn->held_()[4]; const Value volt2_47236 = c.fn->held_()[5]; const Value U2_47239 = c.fn->held_()[6]; const Value num22_47237 = c.fn->held_()[7]; const Value SANS3_47242 = c.fn->held_()[8]; const Value TOP13_47250 = c.fn->held_()[9]; const Value bodyOf3_47240 = c.fn->held_()[10];  Value p_47567 = c[0]; Value S37_47568 = c[1]; Value D10_47569 = c[2]; Value v_47570 = c[3]; 
Value t_47571 = get(v_47570, NM(160), SITE(61838)); Value R5_47572 = TX(5498); Value I2_47573 = TX(5499);
(void)({ const Value t94602 = p_47567; ({ const Value t94603[] = {Value((-105.0)), Value((-36.0)), ({ const Value t94604[] = {Value((320.0 - (100.0 * num(({ const Value t94605[] = {Value((1.0 - num(({ const Value t94606[] = {t_47571, D10_47569}; call(fuel2_47234, undefined, t94606, uint32_t(2)); }))))}; call(clamp54_47230, undefined, t94605, uint32_t(1)); })))))}; call(clk2_47228, undefined, t94604, uint32_t(1)); }), TX(1283), Value(35.0), Value(2.0), R5_47572, Value(0.0), made(SHAPE(1178), {Value(1.0)})}; invoke(t94602, NM(685), SITE(61839), t94603, uint32_t(9)); }); });
(void)({ const Value t94607 = p_47567; ({ const Value t94608[] = {Value((-105.0)), Value((-36.0)), ({ const Value t94609[] = {Value((140.0 - (100.0 * num(({ const Value t94610[] = {({ const Value t94611[] = {t_47571}; call(water5_47233, undefined, t94611, uint32_t(1)); })}; call(clamp54_47230, undefined, t94610, uint32_t(1)); })))))}; call(clk2_47228, undefined, t94609, uint32_t(1)); }), TX(1283), Value(35.0), Value(2.0), R5_47572, Value(0.0), made(SHAPE(1178), {Value(1.0)})}; invoke(t94607, NM(685), SITE(61840), t94608, uint32_t(9)); }); });
(void)({ const Value t94612 = p_47567; ({ const Value t94613[] = {Value((-105.0)), Value((-36.0)), Value(7.0), TX(1813)}; invoke(t94612, NM(267), SITE(61841), t94613, uint32_t(4)); }); });
(void)({ const Value t94614 = p_47567; ({ const Value t94615[] = {Value((-105.0)), Value((-36.0)), Value(7.0), Value(1.0), TX(4610)}; invoke(t94614, NM(48), SITE(61842), t94615, uint32_t(5)); }); });
(void)({ const Value t94616 = p_47567; ({ const Value t94617[] = {Value((-70.0)), Value(67.0), Value(26.0), Value((-60.0)), Value(60.0), ({ const Value t94618[] = {t_47571}; call(oilP2_47231, undefined, t94618, uint32_t(1)); }), R5_47572}; invoke(t94616, NM(2590), SITE(61843), t94617, uint32_t(7)); }); });
(void)({ const Value t94619 = p_47567; ({ const Value t94620[] = {Value(70.0), Value(67.0), Value(26.0), Value((-60.0)), Value(60.0), ({ const Value t94621[] = {t_47571}; call(volt2_47236, undefined, t94621, uint32_t(1)); }), R5_47572}; invoke(t94619, NM(2590), SITE(61844), t94620, uint32_t(7)); }); });
if (truthy(get(v_47570, NM(81), SITE(61845)))) {
(void)({ const Value t94622 = p_47567; ({ const Value t94623[] = {Value(toStr(Value(Jround(num(({ const Value t94624 = U2_47239; ({ const Value t94625[] = {TX(5050), ({ const Value t94626 = get(t_47571, NM(2394), SITE(61846)); !t94626.none() ? t94626 : Value(20.0); })}; invoke(t94624, NM(334), SITE(61847), t94625, uint32_t(2)); }); })))))), Value(0.0), Value(67.5), Value(11.0), TX(5238), TX(5500), made(SHAPE(1170), {Value(3.0), Value(32.0)})}; invoke(t94622, NM(2591), SITE(61848), t94623, uint32_t(7)); }); });
}
(void)({ const Value t94627[] = {p_47567, get(v_47570, NM(1048), SITE(61849)), Value(105.0), Value((-7.0)), Value(13.5), I2_47573, Value(34.0)}; call(num22_47237, undefined, t94627, uint32_t(7)); });
(void)({ const Value t94628 = p_47567; ({ const Value t94629[] = {get(v_47570, NM(38), SITE(61850)), Value(0.0), Value(6.0), Value(15.0), ({ const Value t94630 = v_47570; ({ const Value t94631[] = {I2_47573, TX(5501)}; invoke(t94630, NM(274), SITE(61851), t94631, uint32_t(2)); }); }), ({ Obj* t94632 = object(2); copyInto(t94632, SANS3_47242); t94632->put(NM(2435), Value(20.0)); Value{t94632}; })}; invoke(t94628, NM(2584), SITE(61852), t94629, uint32_t(6)); }); });
for (Walk t94633(listed({listed({Value(105.0), Value((-36.0)), ({ const Value t94635[] = {Value(((-128.0) + (256.0 * num(f6686(v_47570, f6682(D10_47569, TOP13_47250, bodyOf3_47240), clamp54_47230, U2_47239)))))}; call(clk2_47228, undefined, t94635, uint32_t(1)); }), Value(38.0)}), listed({Value(0.0), Value((-34.0)), ({ const Value t94636 = p_47567; ({ const Value t94637[] = {S37_47568, get(v_47570, NM(0), SITE(61853))}; invoke(t94636, NM(1428), SITE(61854), t94637, uint32_t(2)); }); }), Value(54.0)})})); t94633.next();) { const Value t94634 = listOf(t94633.now()); Value x_47574 = element(t94634, 0.0); Value y_47575 = element(t94634, 1.0); Value w_47576 = element(t94634, 2.0); Value L3_47577 = element(t94634, 3.0);
{
(void)({ const Value t94638 = p_47567; ({ const Value t94639[] = {x_47574, y_47575, w_47576, TX(5286), L3_47577, Value(4.0), R5_47572, Value(0.0)}; invoke(t94638, NM(685), SITE(61855), t94639, uint32_t(8)); }); });
(void)({ const Value t94640 = p_47567; ({ const Value t94641[] = {x_47574, y_47575, Value((truthy(x_47574) ? 7.4 : 10.0)), TX(1813)}; invoke(t94640, NM(267), SITE(61856), t94641, uint32_t(4)); }); });
(void)({ const Value t94642 = p_47567; ({ const Value t94643[] = {x_47574, y_47575, Value((truthy(x_47574) ? 7.4 : 10.0)), Value(1.0), TX(4610)}; invoke(t94642, NM(48), SITE(61857), t94643, uint32_t(5)); }); });
}
}
return undefined;
}
// arc2 3418
Value f6852(Value f3_48431, Value t_48432, Value c2_48433, Value p_48421, Value S37_48422) { 
{ Value r_48434 = f3_48431;
for (; ({ Value t96749 = r_48434; less(t96749, Value((num(t_48432) - 1.0)), 0); }); (void)(r_48434 = add(r_48434, Value(500.0)))) {
(void)({ const Value t96750 = p_48421; ({ const Value t96751[] = {S37_48422, add(r_48434, Value(25.0)), Value(Jmin(num(add(r_48434, Value(475.0))), num(t_48432))), Value(60.5), Value(3.6), c2_48433}; invoke(t96750, NM(1050), SITE(63082), t96751, uint32_t(6)); }); });
} }
return undefined;
}
// cap 4287
Value w6885(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_48623 = c[0]; Value px3_48624 = c[1]; Value py2_48625 = c[2]; Value size2_48626 = c[3]; Value color_48627 = c[4]; Value t97083 = c[5]; if (t97083.undef()) t97083 = Value(object()); Value o_48628 = t97083; 
if (({ double t97085 = (num(size2_48626) * num(get(self, NM(87), SITE(63294)))); less(Value(t97085), ({ const Value t97084 = get(o_48628, NM(139), SITE(63295)); truthy(t97084) ? t97084 : Value(7.4); }), 1); })) {
(void)({ const Value t97086 = self; ({ const Value t97087[] = {s2_48623, px3_48624, py2_48625, size2_48626, color_48627, ({ Obj* t97088 = object(2); t97088->put(NM(4), Value(500.0)); copyInto(t97088, o_48628); Value{t97088}; })}; invoke(t97086, NM(39), SITE(63296), t97087, uint32_t(6)); }); });
} else {
if (truthy(({ const Value t97089 = element(G.SIGN_138, s2_48623); !truthy(t97089) ? t97089 : Value(!equal(get(o_48628, NM(412), SITE(63297)), Value(0.0))); }))) {
{
double h4_48629 = ({ double t97090 = (num(size2_48626) * 1.35); Jmax(t97090, (8.6 / num(get(self, NM(87), SITE(63298))))); });
(void)({ const Value t97091 = self; ({ const Value t97092[] = {element(G.SIGN_138, s2_48623), add(px3_48624, Value((equal(get(o_48628, NM(306), SITE(63299)), TX(13)) ? (h4_48629 / 2.0) : 0.0))), py2_48625, Value(h4_48629), color_48627}; invoke(t97091, NM(412), SITE(63300), t97092, uint32_t(5)); }); });
}
}
}
return undefined;
}
// two6 4761
Value w6935(const Call& c) { Globals& G = *now_; (void)c;     Value n3_48989 = c[0]; 
return ({ const Value t97723 = ({ const Value t97721 = Value(Jround(num(({ const Value t97720[] = {n3_48989, Value(0.0), Value(255.0)}; call(G.clamp2_128, undefined, t97720, uint32_t(3)); })))); ({ const Value t97722[] = {Value(16.0)}; invoke(t97721, NM(1131), SITE(63724), t97722, uint32_t(1)); }); }); ({ const Value t97724[] = {Value(2.0), TX(10)}; invoke(t97723, NM(1132), SITE(63725), t97724, uint32_t(2)); }); });
}
// constructor 4767
Value w6937(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value x_48995 = c[0]; Value k_48996 = c[1]; Value n3_48997 = c[2]; Value f3_48998 = c[3]; 
(void)({ const Value t97735[] = {x_48995, k_48996}; superCall(self, c.fn, t97735, uint32_t(2), fresh); });
(void)({ const Value t97736 = n3_48997; set(self, NM(153), t97736, SITE(63732)); t97736; });
(void)({ const Value t97737 = f3_48998; set(self, NM(208), t97737, SITE(63733)); t97737; });
(void)({ const bool t97738 = true; set(self, NM(231), Value(t97738), SITE(63734)); t97738; });
return self;
}
// at 5857
Value w7035(const Call& c) { (void)c;     Value f3_49473 = c[0]; Value m3_49474 = c[1]; 
double u_49475 = Jmin(1.0, (num(f3_49473) / 0.34)); double w_49476 = Jmax(0.0, ((num(f3_49473) - 0.34) / 0.66));
return listed({Value((num(m3_49474) * ((36.0 + (u_49475 * 12.0)) + (w_49476 * 66.0)))), Value(((60.0 - (u_49475 * 62.0)) - (w_49476 * 46.0)))});
}
// function 6415
Value w7100(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_49753 = c.fn->held_()[0]; const Value S37_49754 = c.fn->held_()[1];  Value i_49759 = c[0]; Value f3_49760 = c[1]; 
return ({ const Value t100202 = self; ({ const Value t100203[] = {p_49753, f3_49760, (({ double t100204 = (num(f3_49760) * num(get(S37_49754, NM(256), SITE(65310)))); less(Value(t100204), get(S37_49754, NM(24), SITE(65311)), 3); }) ? TX(6345) : TX(6346))}; invoke(t100202, NM(1641), SITE(65312), t100203, uint32_t(3)); }); });
}
// ink 6999
Value w7156(const Call& c) { (void)c;   const Value t_50002 = c.fn->held_()[0];  Value a2_50061 = c[0]; Value b_50062 = c[1]; 
return (truthy(get(t_50002, NM(2458), SITE(66108))) ? b_50062 : a2_50061);
}
// function 8036
Value w7282(const Call& c) { (void)c;   const Value g_50590 = c.fn->held_()[0]; const Value ink2_50569 = c.fn->held_()[1]; const Value tone3_50561 = c.fn->held_()[2]; const Value glow4_50562 = c.fn->held_()[3];  const Value t102146 = listOf(c[0]); Value a2_50591 = element(t102146, 0.0); Value q2_50592 = element(t102146, 1.0); 
return ({ const Value t102147 = g_50590; ({ const Value t102148[] = {a2_50591, f7280(q2_50592, undefined, undefined, tone3_50561, glow4_50562)}; invoke(t102147, NM(45), SITE(67152), t102148, uint32_t(2)); }); });
}
// function 8234
Value w7306(const Call& c) { (void)c;   const Value v_50761 = c.fn->held_()[0];  Value q2_50764 = c[0]; 
return Value(equal(element(q2_50764, 0.0), v_50761));
}
// show 8389
Value w7314(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_50833 = c[0]; Value what_50834 = c[1]; Value x_50835 = c[2]; Value y_50836 = c[3]; Value h4_50837 = c[4]; Value col_50838 = c[5]; 
if (({ double t102715 = (num(h4_50837) * num(get(p_50833, NM(2626), SITE(67704)))); (t102715 < (G.LEAST2_189 * 0.98)); })) {
return undefined;
}
Value s2_50839 = (equal(what_50834, TX(5186)) ? ({ const Value t102716 = self; invoke(t102716, NM(2079), SITE(67705), nullptr, uint32_t(0)); }) : ({ const Value t102717 = self; invoke(t102717, NM(2645), SITE(67706), nullptr, uint32_t(0)); })); double w_50840 = (num(h4_50837) * 0.74); Value o_50841 = made(SHAPE(1234), {Value(0.06)});
if (equal(what_50834, TX(5186))) {
{
(void)({ const Value t102718 = p_50833; ({ const Value t102719[] = {({ const Value t102720 = s2_50839; ({ const Value t102721[] = {Value(0.0), Value((-2.0))}; invoke(t102720, NM(237), SITE(67707), t102721, uint32_t(2)); }); }), Value((num(x_50835) - (w_50840 * 0.3))), y_50836, h4_50837, col_50838, Value(0.0), ({ Obj* t102722 = object(2); copyInto(t102722, o_50841); t102722->put(NM(306), Value(1.0)); Value{t102722}; })}; invoke(t102718, NM(2591), SITE(67708), t102719, uint32_t(7)); }); });
(void)({ const Value t102723 = p_50833; ({ const Value t102724[] = {({ const Value t102725 = s2_50839; ({ const Value t102726[] = {Value((-2.0))}; invoke(t102725, NM(237), SITE(67709), t102726, uint32_t(1)); }); }), add(x_50835, Value((w_50840 * 0.3))), y_50836, h4_50837, col_50838, Value(0.0), ({ Obj* t102727 = object(2); copyInto(t102727, o_50841); t102727->put(NM(306), Value((-1.0))); Value{t102727}; })}; invoke(t102723, NM(2591), SITE(67710), t102724, uint32_t(7)); }); });
for (Walk t102728(listed({Value((-1.0)), Value(1.0)})); t102728.next();) { Value m3_50845 = t102728.now();
(void)({ const Value t102729 = p_50833; ({ const Value t102730[] = {x_50835, add(y_50836, Value(((num(m3_50845) * num(h4_50837)) * 0.2))), Value((num(h4_50837) * 0.08)), col_50838}; invoke(t102729, NM(267), SITE(67711), t102730, uint32_t(4)); }); });
}
return undefined;
}
}
const Value t102733 = listOf(({ const Value t102731 = s2_50839; ({ const Value t102732[] = {TX(2888)}; invoke(t102731, NM(20), SITE(67712), t102732, uint32_t(1)); }); })); Value a2_50842 = element(t102733, 0.0); Value b_50843 = element(t102733, 1.0); double all6_50844 = (num(({ Value t102734 = lengthOf(a2_50842, SITE(67713)); add(t102734, Value((truthy(b_50843) ? 1.0 : 0.0))); })) * w_50840);
(void)({ const Value t102735 = p_50833; ({ const Value t102736[] = {a2_50842, Value(({ Value t102737 = add(x_50835, Value((all6_50844 / 2.0))); (num(t102737) - (truthy(b_50843) ? (w_50840 * 1.15) : 0.0)); })), y_50836, h4_50837, col_50838, Value(0.0), ({ Obj* t102738 = object(2); copyInto(t102738, o_50841); t102738->put(NM(306), Value(1.0)); Value{t102738}; })}; invoke(t102735, NM(2591), SITE(67714), t102736, uint32_t(7)); }); });
if (truthy(b_50843)) {
{
(void)({ const Value t102739 = p_50833; ({ const Value t102740[] = {b_50843, Value((num(add(x_50835, Value((all6_50844 / 2.0)))) - (w_50840 * 0.8))), y_50836, h4_50837, col_50838, Value(0.0), ({ Obj* t102741 = object(2); copyInto(t102741, o_50841); t102741->put(NM(306), Value((-1.0))); Value{t102741}; })}; invoke(t102739, NM(2591), SITE(67715), t102740, uint32_t(7)); }); });
(void)({ const Value t102742 = p_50833; ({ const Value t102743[] = {Value((num(add(x_50835, Value((all6_50844 / 2.0)))) - (w_50840 * 0.96))), add(y_50836, Value((num(h4_50837) * 0.45))), Value((num(h4_50837) * 0.09)), col_50838}; invoke(t102742, NM(267), SITE(67716), t102743, uint32_t(4)); }); });
}
}
return undefined;
}
// send 8646
Value w7357(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value last4_50938 = c[0]; 
(void)({ const bool t103110 = false; set(self, NM(2677), Value(t103110), SITE(68086)); t103110; });
Value w_50939 = get(self, NM(120), SITE(68087));
if (truthy(({ const Value t103114 = ({ const bool t103112 = (!truthy(get(self, NM(81), SITE(68088))) || !truthy(lengthOf(get(self, NM(778), SITE(68089)), SITE(68090)))); t103112 ? Value(t103112) : ({ const Value t103111 = get(self, NM(1070), SITE(68091)); !truthy(t103111) ? t103111 : Value(!truthy(last4_50938)); }); }); truthy(t103114) ? t103114 : Value(({ Value t103113 = call(G.now_234, undefined, nullptr, uint32_t(0)); less(t103113, get(self, NM(1004), SITE(68092)), 0); })); }))) {
return undefined;
}
Value rows4_50940 = ({ const Value t103115 = get(self, NM(778), SITE(68093)); ({ const Value t103116[] = {Value(0.0)}; invoke(t103115, NM(349), SITE(68094), t103116, uint32_t(1)); }); }); Value text_50941 = add(({ const Value t103119 = ({ const Value t103117 = rows4_50940; ({ const Value t103118[] = {Value(function(w7358, "", 1, {}, 2))}; invoke(t103117, NM(16), SITE(68095), t103118, uint32_t(1)); }); }); ({ const Value t103120[] = {TX(1961)}; invoke(t103119, NM(17), SITE(68096), t103120, uint32_t(1)); }); }), TX(1961));
if (equal(w_50939, TX(6530))) {
{
{ try {
(void)({ const Value t103122 = get(self, NM(2041), SITE(68097)); ({ const Value t103123[] = {made(SHAPE(1269), {G.sid_235, text_50941})}; invoke(t103122, NM(2657), SITE(68098), t103123, uint32_t(1)); }); });
}
 catch (Thrown& t103121) { (void)t103121; 
} }
return undefined;
}
}
(void)({ const bool t103124 = true; set(self, NM(1070), Value(t103124), SITE(68099)); t103124; });
(void)({ const Value t103132 = ({ const Value t103130 = ({ const Value t103128 = ({ const Value t103125[] = {({ const Value t103126 = get(global(NM(697), SITE(68101)), NM(2652), SITE(68102)); truthy(t103126) ? t103126 : TX(2072); }), made(SHAPE(1270), {TX(6553), made(SHAPE(1271), {TX(6554), G.sid_235}), text_50941, ({ const Value t103127 = last4_50938; !truthy(t103127) ? t103127 : Value(less(lengthOf(text_50941, SITE(68103)), Value(60000.0), 0)); }), TX(6555)})}; call(global(NM(1247), SITE(68100)), undefined, t103125, uint32_t(2)); }); ({ const Value t103129[] = {Value(function(w7359, "", 1, {self}, 2))}; invoke(t103128, NM(1258), SITE(68104), t103129, uint32_t(1)); }); }); ({ const Value t103131[] = {Value(function(w7360, "", 1, {rows4_50940, self}, 2))}; invoke(t103130, NM(2668), SITE(68105), t103131, uint32_t(1)); }); }); ({ const Value t103133[] = {Value(function(w7361, "", 0, {self}, 2))}; invoke(t103132, NM(2705), SITE(68106), t103133, uint32_t(1)); }); });
return undefined;
}
// taper 9004
Value w7407(const Call& c) { Globals& G = *now_; (void)c;     Value a2_51107 = c[0]; Value b_51108 = c[1]; 
return Value(((({ Value t103484 = ({ const Value t103480 = G.WIDE3_285; ({ const Value t103481[] = {a2_51107}; invoke(t103480, NM(58), SITE(68350), t103481, uint32_t(1)); }); }); !equal(t103484, ({ const Value t103482 = G.WIDE3_285; ({ const Value t103483[] = {b_51108}; invoke(t103482, NM(58), SITE(68351), t103483, uint32_t(1)); }); })); }) || (equal(a2_51107, TX(6560)) || equal(b_51108, TX(6560)))) ? 130.0 : 75.0));
}
// hit 9147
Value w7423(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_51150 = c[0]; 
if ((less(get(self, NM(1176), SITE(68414)), Value(0.12), 0) && less(px3_51150, get(self, NM(2714), SITE(68415)), 2))) {
return undefined;
}
(void)({ const Value t103582 = px3_51150; set(self, NM(2714), t103582, SITE(68416)); t103582; });
(void)({ const double t103583 = 0.0; set(self, NM(1176), Value(t103583), SITE(68417)); t103583; });
return undefined;
}
// step 9153
Value w7424(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_51151 = c[0]; Value dt_51152 = c[1]; Value t103584 = c[2]; if (t103584.undef()) t103584 = Value(object()); Value o_51153 = t103584; 
if ((less(dt_51152, Value(0.004), 1) && less(dt_51152, Value(0.2), 0))) {
(void)({ const Value t103589 = ({ Value t103588 = ({ const Value t103585 = get(self, NM(1102), SITE(68418)); truthy(t103585) ? t103585 : Value((1.0 / 60.0)); }); add(t103588, Value((({ Value t103587 = dt_51152; (num(t103587) - num(({ const Value t103586 = get(self, NM(1102), SITE(68419)); truthy(t103586) ? t103586 : Value((1.0 / 60.0)); }))); }) * 0.05))); }); set(self, NM(1102), t103589, SITE(68420)); t103589; });
}
(void)({ const Value t103590 = t_51151; set(self, NM(160), t103590, SITE(68421)); t103590; });
(void)(dt_51152 = ({ const Value t103591[] = {dt_51152, Value(0.0), Value(0.1)}; call(G.clamp4_256, undefined, t103591, uint32_t(3)); }));
Value vel_51154 = ({ const Value t103593 = get(t_51151, NM(1445), SITE(68422)); !t103593.none() ? t103593 : Value((num(({ const Value t103592 = get(t_51151, NM(1909), SITE(68423)); truthy(t103592) ? t103592 : Value(0.0); })) / 3.6)); }); Value want_51155 = ({ const Value t103595 = ({ Value t103594 = G.HOW_305; element(t103594, get(G.set_301, NM(2717), SITE(68424))); }); !t103595.none() ? t103595 : Value(1.0); }); double q2_51156 = (equal(get(self, NM(2447), SITE(68427)), null) ? 0.0 : ({ Value t103596 = get(t_51151, NM(160), SITE(68425)); (num(t103596) - num(get(self, NM(2447), SITE(68426)))); })); bool fresh4_51157 = (((equal(get(self, NM(2447), SITE(68428)), null) || (q2_51156 < 0.0)) || (q2_51156 > 2.5)) || (std::fabs((num(vel_51154) - num(get(self, NM(702), SITE(68429))))) > ((60.0 * Jmax(q2_51156, 0.02)) + 4.0)));
(void)({ const Value t103597 = get(t_51151, NM(160), SITE(68430)); set(self, NM(2447), t103597, SITE(68431)); t103597; });
if ((equal(get(self, NM(87), SITE(68432)), null) || fresh4_51157)) {
(void)({ const Value t103598 = want_51155; set(self, NM(87), t103598, SITE(68433)); t103598; });
} else {
{
(void)({ const Value t103599 = self; const Value t103601 = get(t103599, NM(87), SITE(68434)); const Value t103602 = add(t103601, Value(({ double t103603 = (num(want_51155) - num(get(self, NM(87), SITE(68435)))); (t103603 * (1.0 - std::exp(((-num(dt_51152)) * 3.0)))); }))); set(t103599, NM(87), t103602, SITE(68436)); t103602; });
if ((std::fabs((num(get(self, NM(87), SITE(68437))) - num(want_51155))) < 0.004)) {
(void)({ const Value t103604 = want_51155; set(self, NM(87), t103604, SITE(68438)); t103604; });
}
}
}
Value k_51158 = get(self, NM(87), SITE(68439));
if (!truthy(k_51158)) {
{
(void)({ const Value t103605 = vel_51154; set(self, NM(702), t103605, SITE(68440)); t103605; });
Value l_51188 = get(self, NM(2447), SITE(68441));
(void)({ const Value t103606 = self; invoke(t103606, NM(2713), SITE(68442), nullptr, uint32_t(0)); });
(void)({ const Value t103607 = l_51188; set(self, NM(2447), t103607, SITE(68443)); t103607; });
(void)({ const Value t103608 = vel_51154; set(self, NM(194), t103608, SITE(68444)); t103608; });
return self;
}
}
(void)({ const bool t103609 = true; set(self, NM(81), Value(t103609), SITE(68445)); t103609; });
Value a2_51159 = (fresh4_51157 ? Value(0.0) : ((q2_51156 > 0.0001) ? ({ const Value t103610[] = {Value(({ double t103611 = ((num(vel_51154) - num(get(self, NM(702), SITE(68446)))) / q2_51156); (t103611 / G.G_293); })), Value((-6.0)), Value(6.0)}; call(G.clamp4_256, undefined, t103610, uint32_t(3)); }) : ({ const Value t103612 = get(self, NM(134), SITE(68447)); truthy(t103612) ? t103612 : Value(0.0); }))); double v_51160 = std::fabs(num(vel_51154)); double dir_51161 = (less(vel_51154, Value((-0.3)), 0) ? (-1.0) : 1.0);
(void)({ const Value t103613 = vel_51154; set(self, NM(702), t103613, SITE(68448)); t103613; });
(void)({ const Value t103614 = a2_51159; set(self, NM(134), t103614, SITE(68449)); t103614; });
(void)({ const Value t103615 = vel_51154; set(self, NM(194), t103615, SITE(68450)); t103615; });
const Value t103616 = self; needObject(t103616); Value P16_51162 = get(t103616, NM(797), SITE(68451)); Value B13_51163 = get(t103616, NM(648), SITE(68452)); Value L3_51164 = get(t103616, NM(198), SITE(68453)); Value N8_51165 = get(t103616, NM(199), SITE(68454)); Value S37_51166 = get(t103616, NM(769), SITE(68455));
double wheel6_51167 = (num(({ const Value t103617 = get(t_51151, NM(2625), SITE(68456)); truthy(t103617) ? t103617 : Value(0.0); })) / 3.6); Value turn6_51168 = ({ const Value t103618[] = {Value((((wheel6_51167 - v_51160) - 0.8) / (3.0 + (v_51160 * 0.25))))}; call(G.clamp4_256, undefined, t103618, uint32_t(1)); });
(void)({ const Value t103619 = self; const Value t103621 = get(t103619, NM(689), SITE(68457)); const Value t103622 = add(t103621, Value(({ double t103623 = (num(turn6_51168) - num(get(self, NM(689), SITE(68458)))); (t103623 * (1.0 - std::exp(((-num(dt_51152)) * 7.0)))); }))); set(t103619, NM(689), t103622, SITE(68459)); t103622; });
bool wrecked2_51169 = (equal(get(t_51151, NM(1822), SITE(68460)), Value(5.0)) && less(get(t_51151, NM(1821), SITE(68461)), Value(0.0), 1));
double nos_51170 = (less(({ const Value t103624 = get(t_51151, NM(2131), SITE(68462)); truthy(t103624) ? t103624 : Value(0.0); }), Value(0.02), 1) ? 1.0 : 0.0); double w_51171 = (3.4 + (1.6 * Jmin(1.4, std::fabs(num(a2_51159))))); double way3_51172 = (wrecked2_51169 ? 0.0 : ({ Value t103626 = ({ const Value t103625[] = {a2_51159}; call(G.place_310, undefined, t103625, uint32_t(1)); }); (num(t103626) * (1.0 - (0.6 * num(get(self, NM(689), SITE(68463)))))); }));
if (fresh4_51157) {
{
(void)({ const double t103632 = ({ const double t103631 = ({ const double t103630 = ({ const double t103629 = ({ const double t103628 = ({ const double t103627 = 0.0; set(S37_51166, NM(194), Value(t103627), SITE(68464)); t103627; }); set(N8_51165, NM(194), Value(t103628), SITE(68465)); t103628; }); set(L3_51164, NM(194), Value(t103629), SITE(68466)); t103629; }); set(B13_51163, NM(194), Value(t103630), SITE(68467)); t103630; }); set(P16_51162, NM(194), Value(t103631), SITE(68468)); t103631; }); set(P16_51162, NM(7), Value(t103632), SITE(68469)); t103632; });
(void)({ const double t103634 = ({ const double t103633 = nos_51170; set(S37_51166, NM(7), Value(t103633), SITE(68470)); t103633; }); set(N8_51165, NM(7), Value(t103634), SITE(68471)); t103634; });
(void)({ const Value t103635 = turn6_51168; set(self, NM(689), t103635, SITE(68472)); t103635; });
(void)({ const double t103636 = 9.0; set(self, NM(1176), Value(t103636), SITE(68473)); t103636; });
(void)({ const Value t103637 = get(o_51153, NM(325), SITE(68474)); set(self, NM(325), t103637, SITE(68475)); t103637; });
(void)({ const double t103638 = 0.0; set(get(self, NM(210), SITE(68476)), NM(55), Value(t103638), SITE(68477)); t103638; });
}
}
(void)({ const Value t103639[] = {P16_51162, Value(way3_51172), Value(w_51171), dt_51152}; call(G.spring_309, undefined, t103639, uint32_t(4)); });
(void)({ const Value t103640[] = {N8_51165, Value(nos_51170), Value(7.0), dt_51152}; call(G.spring_309, undefined, t103640, uint32_t(4)); });
(void)({ const Value t103641[] = {S37_51166, Value(nos_51170), Value(1.3), dt_51152}; call(G.spring_309, undefined, t103641, uint32_t(4)); });
(void)({ const Value t103644 = ({ const Value t103642[] = {Value(({ Value t103643 = get(N8_51165, NM(7), SITE(68478)); (num(t103643) - num(get(S37_51166, NM(7), SITE(68479)))); }))}; call(G.clamp4_256, undefined, t103642, uint32_t(1)); }); set(self, NM(2), t103644, SITE(68480)); t103644; });
Value fast_51173 = ({ const Value t103645[] = {Value(v_51160), Value(14.0), Value(76.0)}; call(G.ease_259, undefined, t103645, uint32_t(3)); }); double ahead3_51174 = (equal(get(o_51153, NM(1072), SITE(68481)), Value(false)) ? 0.0 : 1.0); double to2_51175 = ({ double t103647 = (3.6 * num(fast_51173)); (t103647 - (1.6 * (1.0 - num(({ const Value t103646[] = {Value(v_51160), Value(0.5), Value(14.0)}; call(G.ease_259, undefined, t103646, uint32_t(3)); }))))); }); double lead_51176 = ((((-0.06) * num(fast_51173)) * dir_51161) * ahead3_51174);
if (fresh4_51157) {
{
(void)({ const double t103648 = to2_51175; set(B13_51163, NM(7), Value(t103648), SITE(68482)); t103648; });
(void)({ const double t103649 = lead_51176; set(L3_51164, NM(7), Value(t103649), SITE(68483)); t103649; });
}
}
(void)({ const Value t103650[] = {B13_51163, Value(to2_51175), Value(1.6), dt_51152}; call(G.spring_309, undefined, t103650, uint32_t(4)); });
(void)({ const Value t103651[] = {L3_51164, Value(lead_51176), Value(1.1), dt_51152}; call(G.spring_309, undefined, t103651, uint32_t(4)); });
(void)({ const double t103653 = (num(({ Value t103652 = get(B13_51163, NM(7), SITE(68484)); add(t103652, Value((2.2 * num(get(N8_51165, NM(7), SITE(68485)))))); })) * num(k_51158)); set(self, NM(657), Value(t103653), SITE(68486)); t103653; });
(void)({ const double t103654 = (30.0 / num(add(Value(30.0), get(self, NM(657), SITE(68487))))); set(self, NM(368), Value(t103654), SITE(68488)); t103654; });
Value at15_51177 = ({ const Value t103655 = get(o_51153, NM(54), SITE(68489)); !t103655.none() ? t103655 : Value(0.34); }); double low9_51178 = ({ double t103657 = G.LOW_306; Jmax(t103657, Jmin(num(at15_51177), num(add(({ const Value t103656 = get(o_51153, NM(731), SITE(68490)); truthy(t103656) ? t103656 : Value(0.0); }), Value(0.02))))); }); double high4_51179 = Jmax(num(at15_51177), ({ double t103659 = G.HIGH_307; Jmin(t103659, (1.0 - num(({ const Value t103658 = get(o_51153, NM(392), SITE(68491)); truthy(t103658) ? t103658 : Value(0.0); })))); }));
Value x_51180 = add(at15_51177, Value((num(({ Value t103661 = ({ Value t103660 = get(P16_51162, NM(7), SITE(68492)); add(t103660, get(L3_51164, NM(7), SITE(68493))); }); add(t103661, Value((0.035 * num(get(self, NM(2), SITE(68494)))))); })) * num(k_51158))));
double soft9_51181 = 0.05;
if (less(x_51180, Value((low9_51178 + soft9_51181)), 0)) {
(void)(x_51180 = Value((low9_51178 + (soft9_51181 * std::exp((((num(x_51180) - low9_51178) - soft9_51181) / soft9_51181))))));
}
if (less(x_51180, Value((high4_51179 - soft9_51181)), 1)) {
(void)(x_51180 = Value((high4_51179 - (soft9_51181 * std::exp((((high4_51179 - soft9_51181) - num(x_51180)) / soft9_51181))))));
}
double near13_51182 = ((less(at15_51177, Value((low9_51178 + soft9_51181)), 0) || less(at15_51177, Value((high4_51179 - soft9_51181)), 1)) ? 0.0 : (num(x_51180) - num(at15_51177)));
(void)({ const Value t103666 = (fresh4_51157 ? Value(near13_51182) : ({ Value t103665 = get(self, NM(259), SITE(68495)); add(t103665, ({ const Value t103662[] = {Value((near13_51182 - num(get(self, NM(259), SITE(68496))))), Value(({ double t103663 = (-G.MOST2_308); (t103663 * num(dt_51152)); })), Value(({ double t103664 = G.MOST2_308; (t103664 * num(dt_51152)); }))}; call(G.clamp4_256, undefined, t103662, uint32_t(3)); })); })); set(self, NM(259), t103666, SITE(68497)); t103666; });
(void)({ const Value t103667 = self; const Value t103669 = get(t103667, NM(2715), SITE(68498)); const Value t103670 = add(t103669, Value(({ Value t103671 = dt_51152; (num(t103671) * (8.0 + (5.0 * num(fast_51173)))); }))); set(t103667, NM(2715), t103670, SITE(68499)); t103670; });
Value rough_51183 = ({ const Value t103672 = get(o_51153, NM(66), SITE(68500)); !t103672.none() ? t103672 : Value(0.2); }); Value sh3_51184 = (truthy(({ const Value t103673[] = {TX(1459)}; call(G.lively_303, undefined, t103673, uint32_t(1)); })) ? k_51158 : Value(0.0)); double amp_51185 = ({ double t103685 = ({ double t103680 = ({ double t103676 = ({ double t103675 = (1.5 * num(sh3_51184)); (t103675 * num(({ const Value t103674[] = {Value(v_51160), Value((46.0 - (14.0 * num(rough_51183)))), Value(86.0)}; call(G.ease_259, undefined, t103674, uint32_t(3)); }))); }); (t103676 * (0.55 + (0.75 * num(rough_51183)))); }); (t103680 + ({ double t103679 = ({ double t103677 = (0.5 * num(sh3_51184)); (t103677 * num(get(N8_51165, NM(7), SITE(68501)))); }); (t103679 * num(({ const Value t103678[] = {Value(v_51160), Value(5.0), Value(30.0)}; call(G.ease_259, undefined, t103678, uint32_t(3)); }))); })); }); (t103685 + ({ double t103684 = ({ double t103682 = (1.7 * num(sh3_51184)); (t103682 * num(({ const Value t103681 = get(o_51153, NM(397), SITE(68502)); truthy(t103681) ? t103681 : Value(0.0); }))); }); (t103684 * num(({ const Value t103683[] = {Value(v_51160), Value(3.0), Value(22.0)}; call(G.ease_259, undefined, t103683, uint32_t(3)); }))); })); });
if (({ Value t103686 = get(o_51153, NM(325), SITE(68503)); !equal(t103686, get(self, NM(325), SITE(68504))); })) {
{
(void)({ const Value t103687 = get(o_51153, NM(325), SITE(68505)); set(self, NM(325), t103687, SITE(68506)); t103687; });
if ((v_51160 > 12.0)) {
(void)({ const Value t103688 = self; ({ const Value t103689[] = {Value(1.1)}; invoke(t103688, NM(1005), SITE(68507), t103689, uint32_t(1)); }); });
}
}
}
(void)({ const Value t103690 = self; const Value t103692 = get(t103690, NM(1176), SITE(68508)); const Value t103693 = add(t103692, dt_51152); set(t103690, NM(1176), t103693, SITE(68509)); t103693; });
double kn_51186 = (truthy(({ const Value t103697 = sh3_51184; !truthy(t103697) ? t103697 : Value(less(get(self, NM(1176), SITE(68513)), Value(0.3), 0)); })) ? ({ double t103696 = ({ double t103695 = (num(get(self, NM(2714), SITE(68510))) * num(sh3_51184)); (t103695 * std::sin(({ double t103694 = (G.TAU4_292 * 7.0); (t103694 * num(get(self, NM(1176), SITE(68511)))); }))); }); (t103696 * std::exp(((-num(get(self, NM(1176), SITE(68512)))) / 0.055))); }) : 0.0);
(void)({ const Value t103700 = ({ const Value t103698[] = {Value((((amp_51185 * num(({ const Value t103699[] = {Value(3.0), Value(1.0), get(self, NM(2715), SITE(68514))}; call(G.noise_261, undefined, t103699, uint32_t(3)); }))) * 1.25) + kn_51186)), Value((-4.0)), Value(4.0)}; call(G.clamp4_256, undefined, t103698, uint32_t(3)); }); set(self, NM(273), t103700, SITE(68515)); t103700; });
(void)({ const double t103702 = (((amp_51185 * 0.5) * num(({ const Value t103701[] = {Value(3.0), Value(2.0), Value((num(get(self, NM(2715), SITE(68516))) * 0.9))}; call(G.noise_261, undefined, t103701, uint32_t(3)); }))) - (kn_51186 * 0.4)); set(self, NM(272), Value(t103702), SITE(68517)); t103702; });
double bl_51187 = (truthy(({ const Value t103703[] = {TX(6561)}; call(G.lively_303, undefined, t103703, uint32_t(1)); })) ? Jmin(1.3, num(k_51158)) : 0.0);
(void)({ const double t103708 = (bl_51187 * ({ Value t103707 = ({ const Value t103704[] = {Value(v_51160), Value(48.0), Value(80.0)}; call(G.ease_259, undefined, t103704, uint32_t(3)); }); Jmax(num(t103707), ({ double t103706 = (0.85 * num(get(N8_51165, NM(7), SITE(68518)))); (t103706 * num(({ const Value t103705[] = {Value(v_51160), Value(8.0), Value(25.0)}; call(G.ease_259, undefined, t103705, uint32_t(3)); }))); })); })); set(self, NM(214), Value(t103708), SITE(68519)); t103708; });
(void)({ const double t103710 = (truthy(bl_51187) ? ({ double t103709 = (0.07 * num(k_51158)); (t103709 * (1.0 + (0.7 * num(get(N8_51165, NM(7), SITE(68520)))))); }) : 0.0); set(self, NM(1498), Value(t103710), SITE(68521)); t103710; });
(void)({ const Value t103713 = ({ const Value t103711 = self; ({ const Value t103712[] = {Value(Jmax(v_51160, wheel6_51167)), get(o_51153, NM(165), SITE(68522))}; invoke(t103711, NM(1499), SITE(68523), t103712, uint32_t(2)); }); }); set(self, NM(715), t103713, SITE(68524)); t103713; });
(void)({ const Value t103716 = ({ const Value t103714 = self; ({ const Value t103715[] = {Value(v_51160), get(o_51153, NM(165), SITE(68525))}; invoke(t103714, NM(1499), SITE(68526), t103715, uint32_t(2)); }); }); set(self, NM(492), t103716, SITE(68527)); t103716; });
{ Value i_51189 = lengthOf(get(self, NM(210), SITE(68528)), SITE(68529));
for (; truthy(({ const double t103718 = num(i_51189); i_51189 = Value((t103718 - 1.0)); t103718; })); ) {
{
Value l_51190 = ({ Value t103719 = get(self, NM(210), SITE(68530)); element(t103719, i_51189); });
(void)({ const Value t103720 = l_51190; const Value t103722 = get(t103720, NM(160), SITE(68531)); const Value t103723 = add(t103722, dt_51152); set(t103720, NM(160), t103723, SITE(68532)); t103723; });
(void)({ const Value t103724 = l_51190; const Value t103726 = get(t103724, NM(2718), SITE(68533)); const double t103727 = (num(t103726) * std::exp(((-num(dt_51152)) * 1.5))); set(t103724, NM(2718), Value(t103727), SITE(68534)); t103727; });
(void)({ const Value t103728 = l_51190; const Value t103730 = get(t103728, NM(773), SITE(68535)); const Value t103731 = add(t103730, Value(({ double t103732 = ((-1.6) - num(get(l_51190, NM(773), SITE(68536)))); (t103732 * (1.0 - std::exp(((-num(dt_51152)) * 1.8)))); }))); set(t103728, NM(773), t103731, SITE(68537)); t103731; });
(void)({ const Value t103733 = l_51190; const Value t103735 = get(t103733, NM(122), SITE(68538)); const Value t103736 = add(t103735, Value(({ Value t103737 = get(l_51190, NM(2718), SITE(68539)); (num(t103737) * num(dt_51152)); }))); set(t103733, NM(122), t103736, SITE(68540)); t103736; });
(void)({ const Value t103738 = l_51190; const Value t103740 = get(t103738, NM(227), SITE(68541)); const Value t103741 = add(t103740, Value(({ double t103745 = ({ Value t103742 = get(l_51190, NM(773), SITE(68542)); (num(t103742) * num(dt_51152)); }); (t103745 + ({ double t103744 = (std::sin(num(({ double t103743 = (num(get(l_51190, NM(160), SITE(68543))) * 9.0); add(Value(t103743), get(l_51190, NM(134), SITE(68544))); }))) * 0.6); (t103744 * num(dt_51152)); })); }))); set(t103738, NM(227), t103741, SITE(68545)); t103741; });
(void)({ const Value t103746 = l_51190; const Value t103748 = get(t103746, NM(134), SITE(68546)); const Value t103749 = add(t103748, Value(({ Value t103750 = get(l_51190, NM(4), SITE(68547)); (num(t103750) * num(dt_51152)); }))); set(t103746, NM(134), t103749, SITE(68548)); t103749; });
if ((({ Value t103751 = get(l_51190, NM(160), SITE(68549)); less(t103751, get(l_51190, NM(76), SITE(68550)), 1); }) || (less(get(l_51190, NM(227), SITE(68551)), Value(0.02), 0) && less(get(l_51190, NM(160), SITE(68552)), Value(0.3), 1)))) {
(void)({ const Value t103752 = get(self, NM(210), SITE(68553)); ({ const Value t103753[] = {i_51189, Value(1.0)}; invoke(t103752, NM(349), SITE(68554), t103753, uint32_t(2)); }); });
}
}
} }
return self;
}
// peopleAt 9710
Value w7463(const Call& c) { Globals& G = *now_; (void)c;     Value w_51540 = c[0]; Value X_51541 = c[1]; 
return ({ const Value t104280[] = {get(get(w_51540, NM(79), SITE(68980)), NM(50), SITE(68981)), ({ const Value t104281[] = {w_51540, X_51541}; call(G.typeAt_356, undefined, t104281, uint32_t(2)); })}; call(G.peopleOf_352, undefined, t104280, uint32_t(2)); });
}
// function 12385
Value w7619(const Call& c) { (void)c;   const Value c2_52067 = c.fn->held_()[0]; const Value X_52068 = c.fn->held_()[1]; const Value Y_52069 = c.fn->held_()[2]; const Value x_52062 = c.fn->held_()[3]; const Value m3_52064 = c.fn->held_()[4]; const Value dir_52066 = c.fn->held_()[5]; const Value y_52063 = c.fn->held_()[6];  const Value t105089 = listOf(c[0]); Value a2_52075 = element(t105089, 0.0); Value b_52076 = element(t105089, 1.0); Value i_52077 = c[1]; 
return ({ const Value t105090 = c2_52067; const Value t105091 = element(t105090, (truthy(i_52077) ? TX(134) : TX(135))); ({ const Value t105092[] = {f7616(a2_52075, x_52062, m3_52064, dir_52066), Value(f7617(b_52076, y_52063, m3_52064))}; call(t105091, t105090, t105092, uint32_t(2)); }); });
}
// frisian 12624
Value w7633(const Call& c) { Globals& G = *now_; (void)c;     Value K_52230 = c[0]; Value i_52231 = c[1]; Value T5_52232 = c[2]; 
const Value t105557 = T5_52232; needObject(t105557); Value r_52233 = get(t105557, NM(165), SITE(69913)); Value m3_52234 = get(T5_52232, NM(270), SITE(69914)); Value P16_52235 = ({ const Value t105558[] = {K_52230, get(T5_52232, NM(122), SITE(69915)), add(get(T5_52232, NM(8), SITE(69916)), Value(1.0)), m3_52234, get(T5_52232, NM(49), SITE(69917)), Value((less(({ const Value t105559[] = {Value(1.0)}; call(r_52233, undefined, t105559, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen_550, undefined, t105558, uint32_t(6)); }); Value brick2_52236 = ({ const Value t105560 = T5_52232; ({ const Value t105561[] = {(less(({ const Value t105562[] = {Value(2.0)}; call(r_52233, undefined, t105562, uint32_t(1)); }), Value(0.6), 0) ? listed({Value(130.0), Value(78.0), Value(64.0)}) : listed({Value(212.0), Value(206.0), Value(194.0)}))}; invoke(t105560, NM(275), SITE(69918), t105561, uint32_t(1)); }); }); Value reed3_52237 = (less(get(K_52230, NM(363), SITE(69921)), Value(0.4), 1) ? ({ const Value t105563 = T5_52232; ({ const Value t105564[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t105563, NM(275), SITE(69919), t105564, uint32_t(1)); }); }) : ({ const Value t105565 = T5_52232; ({ const Value t105566[] = {listed({Value(122.0), Value(112.0), Value(92.0)})}; invoke(t105565, NM(275), SITE(69920), t105566, uint32_t(1)); }); })); double w_52238 = 19.0;
(void)({ Value t105568 = get(K_52230, NM(167), SITE(69922)); ({ const double t105567 = (less(m3_52234, Value(2.5), 1) ? 1.0 : 0.8); set(t105568, NM(189), Value(t105567), SITE(69923)); t105567; }); });
(void)({ const Value t105569 = P16_52235; ({ const Value t105570[] = {Value(0.0), Value((-0.3)), Value(w_52238), Value(3.0), brick2_52236}; invoke(t105569, NM(84), SITE(69924), t105570, uint32_t(5)); }); });
(void)({ const Value t105571[] = {K_52230, P16_52235, Value(0.0), Value(w_52238), Value(2.5), Value(8.6), Value(2.6), reed3_52237, Value(0.0)}; call(G.longRoof_552, undefined, t105571, uint32_t(9)); });
(void)({ const Value t105572 = P16_52235; ({ const Value t105573[] = {listed({listed({Value(7.0), Value(2.6)}), listed({Value(7.0), Value(5.0)}), listed({Value(9.3), Value(8.0)}), listed({Value(11.6), Value(5.0)}), listed({Value(11.6), Value(2.6)})}), brick2_52236}; invoke(t105572, NM(280), SITE(69925), t105573, uint32_t(2)); }); });
(void)({ const Value t105574 = P16_52235; ({ const Value t105575[] = {listed({listed({Value(6.4), Value(4.6)}), listed({Value(9.3), Value(8.6)}), listed({Value(12.2), Value(4.6)}), listed({Value(11.6), Value(4.5)}), listed({Value(9.3), Value(7.7)}), listed({Value(7.0), Value(4.5)})}), reed3_52237}; invoke(t105574, NM(280), SITE(69926), t105575, uint32_t(2)); }); });
if (less(m3_52234, Value(0.9), 1)) {
{
(void)({ const Value t105576 = P16_52235; ({ const Value t105577[] = {Value(8.7), Value(0.0), Value(1.2), Value(2.2), ({ const Value t105578 = T5_52232; ({ const Value t105579[] = {listed({Value(52.0), Value(96.0), Value(92.0)})}; invoke(t105578, NM(275), SITE(69927), t105579, uint32_t(1)); }); })}; invoke(t105576, NM(84), SITE(69928), t105577, uint32_t(5)); }); });
for (Walk t105580(listed({Value(1.4), Value(4.2), Value(13.0), Value(15.8)})); t105580.next();) { Value a2_52239 = t105580.now();
(void)({ const Value t105581 = P16_52235; ({ const Value t105582[] = {a2_52239, Value(0.9), Value(1.4), Value(1.2), ({ const Value t105583[] = {K_52230, ({ const Value t105584[] = {Value(double(i32((num(a2_52239) * 9.0)) | i32(0.0)))}; call(r_52233, undefined, t105584, uint32_t(1)); })}; call(G.pane_551, undefined, t105583, uint32_t(2)); })}; invoke(t105581, NM(84), SITE(69929), t105582, uint32_t(5)); }); });
}
(void)({ const Value t105585 = P16_52235; ({ const Value t105586[] = {Value(8.8), Value(4.7), Value(1.0), Value(1.1), ({ const Value t105587[] = {K_52230, ({ const Value t105588[] = {Value(40.0)}; call(r_52233, undefined, t105588, uint32_t(1)); })}; call(G.pane_551, undefined, t105587, uint32_t(2)); })}; invoke(t105585, NM(84), SITE(69930), t105586, uint32_t(5)); }); });
}
}
(void)({ const Value t105589 = P16_52235; ({ const Value t105590[] = {Value(3.4), Value(8.2), Value(1.0), Value(1.6), brick2_52236}; invoke(t105589, NM(84), SITE(69931), t105590, uint32_t(5)); }); });
if (less(({ const Value t105591[] = {Value(6.0)}; call(r_52233, undefined, t105591, uint32_t(1)); }), Value(0.8), 0)) {
{
const Value t105592 = K_52230; needObject(t105592); Value c2_52240 = get(t105592, NM(167), SITE(69932));
(void)({ const Value t105597 = ({ const Value t105593 = T5_52232; ({ const Value t105594[] = {({ const Value t105595 = K_52230; ({ const Value t105596[] = {listed({Value(70.0), Value(92.0), Value(58.0)}), Value(0.45)}; invoke(t105595, NM(315), SITE(69933), t105596, uint32_t(2)); }); })}; invoke(t105593, NM(275), SITE(69934), t105594, uint32_t(1)); }); }); set(c2_52240, NM(27), t105597, SITE(69935)); t105597; });
(void)({ const Value t105598 = c2_52240; invoke(t105598, NM(186), SITE(69936), nullptr, uint32_t(0)); });
{ double e_52241 = 0.0;
for (; (e_52241 < 6.0); (e_52241 = (e_52241 + 1.0))) {
(void)({ const Value t105600 = c2_52240; ({ const Value t105601[] = {({ const Value t105602 = P16_52235; ({ const Value t105603[] = {Value(((-3.0) - (e_52241 * 2.3)))}; invoke(t105602, NM(122), SITE(69937), t105603, uint32_t(1)); }); }), ({ const Value t105604 = P16_52235; ({ const Value t105605[] = {add(Value(1.6), ({ const Value t105606[] = {Value((20.0 + e_52241))}; call(r_52233, undefined, t105606, uint32_t(1)); }))}; invoke(t105604, NM(276), SITE(69938), t105605, uint32_t(1)); }); }), Value((num(add(Value(1.5), ({ const Value t105607[] = {Value((30.0 + e_52241))}; call(r_52233, undefined, t105607, uint32_t(1)); }))) * num(m3_52234))), Value(0.0), Value(G.TAU10_545)}; invoke(t105600, NM(202), SITE(69939), t105601, uint32_t(5)); }); });
} }
(void)({ const Value t105608 = c2_52240; invoke(t105608, NM(188), SITE(69940), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// people 13571
Value w7726(const Call& c) { (void)c;     Value K_52714 = c[0]; Value i_52715 = c[1]; Value z_52716 = c[2]; Value l_52717 = c[3]; 
if (less(get(get(K_52714, NM(198), SITE(70643)), NM(383), SITE(70644)), Value((-14.0)), 0)) {
return undefined;
}
for (Walk t106711(l_52717); t106711.next();) { const Value t106712 = listOf(t106711.now()); Value a2_52718 = element(t106712, 0.0); Value o_52719 = element(t106712, 1.0); Value t106713 = element(t106712, 2.0); if (t106713.undef()) t106713 = Value(0.0); Value e_52720 = t106713;
(void)({ const Value t106714 = K_52714; ({ const Value t106715[] = {add(get(i_52715, NM(78), SITE(70645)), a2_52718), z_52716, ({ Obj* t106716 = object(3); copyInto(t106716, ({ const Value t106717 = K_52714; ({ const Value t106718[] = {Value(double(i32(num(add(Value(double(i32(num(({ Value t106719 = get(i_52715, NM(144), SITE(70646)); add(t106719, Value((num(a2_52718) * 7.0))); }))) | i32(0.0))), e_52720))) & i32(4095.0)))}; invoke(t106717, NM(384), SITE(70647), t106718, uint32_t(1)); }); })); t106716->put(NM(152), Value((truthy(double(i32(num(a2_52718)) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t106716, o_52719); Value{t106716}; })}; invoke(t106714, NM(164), SITE(70648), t106715, uint32_t(3)); }); });
}
return undefined;
}
// face5 14269
Value f7825(double q2_53169, Value fill_53170, Value c2_53159, Value l_53157) { 
(void)({ const Value t107910 = c2_53159; invoke(t107910, NM(186), SITE(71424), nullptr, uint32_t(0)); });
(void)({ const Value t107911 = l_53157; ({ const Value t107912[] = {Value(function(w7826, "", 2, {c2_53159, Value(q2_53169)}, 2))}; invoke(t107911, NM(21), SITE(71425), t107912, uint32_t(1)); }); });
(void)({ const Value t107913 = c2_53159; invoke(t107913, NM(191), SITE(71426), nullptr, uint32_t(0)); });
(void)({ const Value t107914 = fill_53170; set(c2_53159, NM(27), t107914, SITE(71427)); t107914; });
(void)({ const Value t107915 = c2_53159; invoke(t107915, NM(188), SITE(71428), nullptr, uint32_t(0)); });
return undefined;
}
// function 14813
Value w7874(const Call& c) { (void)c;   const Value c2_53382 = c.fn->held_()[0]; const Value x_53376 = c.fn->held_()[1]; const Value m3_53378 = c.fn->held_()[2]; const Value y_53377 = c.fn->held_()[3];  const Value t108528 = listOf(c[0]); Value a2_53391 = element(t108528, 0.0); Value b_53392 = element(t108528, 1.0); Value i_53393 = c[1]; 
return ({ const Value t108529 = c2_53382; const Value t108530 = element(t108529, (truthy(i_53393) ? TX(134) : TX(135))); ({ const Value t108531[] = {f7871(a2_53391, x_53376, m3_53378), Value(f7872(b_53392, y_53377, m3_53378))}; call(t108530, t108529, t108531, uint32_t(2)); }); });
}
// hill2 15274
Value f7929(double d_53728, Value c2_53718, Value X_53722, double w_53724, Value m3_53721, Value y_53723, double h4_53725, double top3_53726, Value i_53716, Value K_53715, Value L3_53720, Value T5_53717, Value css12_53719) { Globals& G = *now_; 
(void)({ const Value t109380 = c2_53718; invoke(t109380, NM(186), SITE(72373), nullptr, uint32_t(0)); });
(void)({ const Value t109381 = c2_53718; ({ const Value t109382[] = {add(X_53722, Value((((d_53728 * w_53724) * 0.55) * num(m3_53721)))), add(y_53723, Value((8.0 * num(m3_53721))))}; invoke(t109381, NM(193), SITE(72374), t109382, uint32_t(2)); }); });
(void)({ const Value t109383 = c2_53718; ({ const Value t109384[] = {add(X_53722, Value((((d_53728 * w_53724) * 0.8) * num(m3_53721)))), Value((num(y_53723) - ((h4_53725 * 0.5) * num(m3_53721))))}; invoke(t109383, NM(192), SITE(72375), t109384, uint32_t(2)); }); });
(void)({ const Value t109385 = c2_53718; ({ const Value t109386[] = {add(X_53722, Value((((d_53728 * w_53724) * 0.97) * num(m3_53721)))), Value((top3_53726 - (3.0 * num(m3_53721))))}; invoke(t109385, NM(192), SITE(72376), t109386, uint32_t(2)); }); });
{ double e_53731 = 1.0;
for (; (e_53731 <= 6.0); (e_53731 = (e_53731 + 1.0))) {
(void)({ const Value t109388 = c2_53718; ({ const Value t109389[] = {add(X_53722, Value(((d_53728 * (w_53724 + (e_53731 * 34.0))) * num(m3_53721)))), Value((top3_53726 - (({ double t109393 = ({ double t109391 = (10.0 + (26.0 * std::sin((e_53731 * 0.52)))); (t109391 - (({ double t109390 = e_53731; (t109390 * e_53731); }) * 1.6)); }); (t109393 + (9.0 * num(({ const Value t109392[] = {add(get(i_53716, NM(144), SITE(72377)), Value(d_53728)), Value(5.0), Value((e_53731 * 1.3))}; call(G.noise_261, undefined, t109392, uint32_t(3)); })))); }) * num(m3_53721))))}; invoke(t109388, NM(192), SITE(72378), t109389, uint32_t(2)); }); });
} }
Value g_53729 = ({ const Value t109394 = c2_53718; ({ const Value t109395[] = {Value(0.0), Value(top3_53726), Value(0.0), add(y_53723, Value((8.0 * num(m3_53721))))}; invoke(t109394, NM(300), SITE(72379), t109395, uint32_t(4)); }); }); Value far7_53730 = ({ const Value t109396 = K_53715; ({ const Value t109397[] = {get(K_53715, NM(397), SITE(72380)), get(L3_53720, NM(308), SITE(72381)), get(T5_53717, NM(398), SITE(72382))}; invoke(t109396, NM(269), SITE(72383), t109397, uint32_t(3)); }); });
(void)({ const Value t109398 = g_53729; ({ const Value t109399[] = {Value(0.0), ({ const Value t109400[] = {K_53715, get(i_53716, NM(146), SITE(72384)), listed({Value(70.0), Value(92.0), Value(62.0)})}; call(G.land__709, undefined, t109400, uint32_t(3)); })}; invoke(t109398, NM(45), SITE(72385), t109399, uint32_t(2)); }); });
(void)({ const Value t109401 = g_53729; ({ const Value t109402[] = {Value(0.72), ({ const Value t109403[] = {K_53715, get(i_53716, NM(146), SITE(72386)), listed({Value(70.0), Value(92.0), Value(62.0)})}; call(G.land__709, undefined, t109403, uint32_t(3)); })}; invoke(t109401, NM(45), SITE(72387), t109402, uint32_t(2)); }); });
(void)({ const Value t109404 = g_53729; ({ const Value t109405[] = {Value(1.0), ({ const Value t109406[] = {far7_53730}; call(css12_53719, undefined, t109406, uint32_t(1)); })}; invoke(t109404, NM(45), SITE(72388), t109405, uint32_t(2)); }); });
(void)({ const Value t109407 = get(T5_53717, NM(49), SITE(72389)); set(c2_53718, NM(185), t109407, SITE(72390)); t109407; });
(void)({ const double t109408 = 0.8; set(c2_53718, NM(189), Value(t109408), SITE(72391)); t109408; });
(void)({ const Value t109409 = c2_53718; invoke(t109409, NM(190), SITE(72392), nullptr, uint32_t(0)); });
(void)({ const Value t109410 = c2_53718; ({ const Value t109411[] = {add(X_53722, Value(((d_53728 * (w_53724 + 260.0)) * num(m3_53721)))), add(y_53723, Value((8.0 * num(m3_53721))))}; invoke(t109410, NM(192), SITE(72393), t109411, uint32_t(2)); }); });
(void)({ const Value t109412 = c2_53718; invoke(t109412, NM(191), SITE(72394), nullptr, uint32_t(0)); });
(void)({ const Value t109413 = g_53729; set(c2_53718, NM(27), t109413, SITE(72395)); t109413; });
(void)({ const Value t109414 = c2_53718; invoke(t109414, NM(188), SITE(72396), nullptr, uint32_t(0)); });
return undefined;
}
// marterl 15518
Value w7942(const Call& c) { Globals& G = *now_; (void)c;     Value K_53791 = c[0]; Value q2_53792 = c[1]; Value T5_53793 = c[2]; 
const Value t109529 = K_53791; needObject(t109529); Value c2_53794 = get(t109529, NM(167), SITE(72490)); Value L3_53795 = get(t109529, NM(198), SITE(72491)); Value css12_53796 = get(t109529, NM(268), SITE(72492)); const Value t109530 = T5_53793; needObject(t109530); Value x_53797 = get(t109530, NM(7), SITE(72493)); Value y_53798 = get(t109530, NM(8), SITE(72494)); Value m3_53799 = get(t109530, NM(270), SITE(72495)); Value fill_53800 = get(t109530, NM(188), SITE(72496)); Value ink2_53801 = get(t109530, NM(274), SITE(72497));
(void)({ const Value t109531 = ink2_53801; set(c2_53794, NM(185), t109531, SITE(72498)); t109531; });
(void)({ const double t109532 = 1.0; set(c2_53794, NM(189), Value(t109532), SITE(72499)); t109532; });
(void)({ const Value t109533 = T5_53793; ({ const Value t109534[] = {x_53797, y_53798, Value(0.5)}; invoke(t109533, NM(346), SITE(72500), t109534, uint32_t(3)); }); });
(void)({ const Value t109536 = ({ const Value t109535[] = {listed({Value(112.0), Value(82.0), Value(56.0)})}; call(fill_53800, undefined, t109535, uint32_t(1)); }); set(c2_53794, NM(27), t109536, SITE(72501)); t109536; });
(void)({ const Value t109537 = c2_53794; invoke(t109537, NM(186), SITE(72502), nullptr, uint32_t(0)); });
(void)({ const Value t109538 = c2_53794; ({ const Value t109539[] = {Value((num(x_53797) - (0.1 * num(m3_53799)))), Value((num(y_53798) - (2.95 * num(m3_53799)))), Value((0.2 * num(m3_53799))), Value((2.95 * num(m3_53799)))}; invoke(t109538, NM(250), SITE(72503), t109539, uint32_t(4)); }); });
(void)({ const Value t109540 = c2_53794; invoke(t109540, NM(188), SITE(72504), nullptr, uint32_t(0)); });
(void)({ const Value t109541 = c2_53794; invoke(t109541, NM(186), SITE(72505), nullptr, uint32_t(0)); });
(void)({ const Value t109542 = c2_53794; ({ const Value t109543[] = {Value((num(x_53797) - (0.62 * num(m3_53799)))), Value((num(y_53798) - (2.35 * num(m3_53799))))}; invoke(t109542, NM(193), SITE(72506), t109543, uint32_t(2)); }); });
(void)({ const Value t109544 = c2_53794; ({ const Value t109545[] = {x_53797, Value((num(y_53798) - (2.9 * num(m3_53799))))}; invoke(t109544, NM(192), SITE(72507), t109545, uint32_t(2)); }); });
(void)({ const Value t109546 = c2_53794; ({ const Value t109547[] = {add(x_53797, Value((0.62 * num(m3_53799)))), Value((num(y_53798) - (2.35 * num(m3_53799))))}; invoke(t109546, NM(192), SITE(72508), t109547, uint32_t(2)); }); });
(void)({ const Value t109548 = c2_53794; ({ const Value t109549[] = {add(x_53797, Value((0.5 * num(m3_53799)))), Value((num(y_53798) - (1.3 * num(m3_53799))))}; invoke(t109548, NM(192), SITE(72509), t109549, uint32_t(2)); }); });
(void)({ const Value t109550 = c2_53794; ({ const Value t109551[] = {Value((num(x_53797) - (0.5 * num(m3_53799)))), Value((num(y_53798) - (1.3 * num(m3_53799))))}; invoke(t109550, NM(192), SITE(72510), t109551, uint32_t(2)); }); });
(void)({ const Value t109552 = c2_53794; invoke(t109552, NM(191), SITE(72511), nullptr, uint32_t(0)); });
(void)({ const Value t109553 = c2_53794; invoke(t109553, NM(188), SITE(72512), nullptr, uint32_t(0)); });
(void)({ const Value t109554 = c2_53794; invoke(t109554, NM(190), SITE(72513), nullptr, uint32_t(0)); });
(void)({ const Value t109555 = c2_53794; invoke(t109555, NM(186), SITE(72514), nullptr, uint32_t(0)); });
(void)({ const Value t109556 = c2_53794; ({ const Value t109557[] = {Value((num(x_53797) - (0.85 * num(m3_53799)))), Value((num(y_53798) - (2.3 * num(m3_53799))))}; invoke(t109556, NM(193), SITE(72515), t109557, uint32_t(2)); }); });
(void)({ const Value t109558 = c2_53794; ({ const Value t109559[] = {x_53797, Value((num(y_53798) - (3.1 * num(m3_53799))))}; invoke(t109558, NM(192), SITE(72516), t109559, uint32_t(2)); }); });
(void)({ const Value t109560 = c2_53794; ({ const Value t109561[] = {add(x_53797, Value((0.85 * num(m3_53799)))), Value((num(y_53798) - (2.3 * num(m3_53799))))}; invoke(t109560, NM(192), SITE(72517), t109561, uint32_t(2)); }); });
(void)({ const Value t109562 = c2_53794; ({ const Value t109563[] = {add(x_53797, Value((0.74 * num(m3_53799)))), Value((num(y_53798) - (2.16 * num(m3_53799))))}; invoke(t109562, NM(192), SITE(72518), t109563, uint32_t(2)); }); });
(void)({ const Value t109564 = c2_53794; ({ const Value t109565[] = {x_53797, Value((num(y_53798) - (2.86 * num(m3_53799))))}; invoke(t109564, NM(192), SITE(72519), t109565, uint32_t(2)); }); });
(void)({ const Value t109566 = c2_53794; ({ const Value t109567[] = {Value((num(x_53797) - (0.74 * num(m3_53799)))), Value((num(y_53798) - (2.16 * num(m3_53799))))}; invoke(t109566, NM(192), SITE(72520), t109567, uint32_t(2)); }); });
(void)({ const Value t109568 = c2_53794; invoke(t109568, NM(191), SITE(72521), nullptr, uint32_t(0)); });
(void)({ const Value t109571 = (less(get(K_53791, NM(363), SITE(72522)), Value(0.4), 1) ? ({ const Value t109569[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(fill_53800, undefined, t109569, uint32_t(1)); }) : ({ const Value t109570[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; call(fill_53800, undefined, t109570, uint32_t(1)); })); set(c2_53794, NM(27), t109571, SITE(72523)); t109571; });
(void)({ const Value t109572 = c2_53794; invoke(t109572, NM(188), SITE(72524), nullptr, uint32_t(0)); });
(void)({ const Value t109573 = c2_53794; invoke(t109573, NM(190), SITE(72525), nullptr, uint32_t(0)); });
(void)({ const Value t109575 = ({ const Value t109574[] = {listed({Value(214.0), Value(198.0), Value(170.0)})}; call(fill_53800, undefined, t109574, uint32_t(1)); }); set(c2_53794, NM(185), t109575, SITE(72526)); t109575; });
(void)({ const double t109576 = Jmax(1.0, (0.1 * num(m3_53799))); set(c2_53794, NM(189), Value(t109576), SITE(72527)); t109576; });
(void)({ const Value t109577 = c2_53794; invoke(t109577, NM(186), SITE(72528), nullptr, uint32_t(0)); });
(void)({ const Value t109578 = c2_53794; ({ const Value t109579[] = {x_53797, Value((num(y_53798) - (1.35 * num(m3_53799))))}; invoke(t109578, NM(193), SITE(72529), t109579, uint32_t(2)); }); });
(void)({ const Value t109580 = c2_53794; ({ const Value t109581[] = {x_53797, Value((num(y_53798) - (2.3 * num(m3_53799))))}; invoke(t109580, NM(192), SITE(72530), t109581, uint32_t(2)); }); });
(void)({ const Value t109582 = c2_53794; ({ const Value t109583[] = {Value((num(x_53797) - (0.36 * num(m3_53799)))), Value((num(y_53798) - (2.1 * num(m3_53799))))}; invoke(t109582, NM(193), SITE(72531), t109583, uint32_t(2)); }); });
(void)({ const Value t109584 = c2_53794; ({ const Value t109585[] = {add(x_53797, Value((0.36 * num(m3_53799)))), Value((num(y_53798) - (2.1 * num(m3_53799))))}; invoke(t109584, NM(192), SITE(72532), t109585, uint32_t(2)); }); });
(void)({ const Value t109586 = c2_53794; invoke(t109586, NM(190), SITE(72533), nullptr, uint32_t(0)); });
if (less(get(K_53791, NM(363), SITE(72534)), Value(0.4), 0)) {
{
(void)({ const Value t109588 = ({ const Value t109587[] = {listed({Value(206.0), Value(70.0), Value(66.0)})}; call(fill_53800, undefined, t109587, uint32_t(1)); }); set(c2_53794, NM(27), t109588, SITE(72535)); t109588; });
{ double e_53802 = (-2.0);
for (; (e_53802 < 3.0); (e_53802 = (e_53802 + 1.0))) {
{
(void)({ const Value t109590 = c2_53794; invoke(t109590, NM(186), SITE(72536), nullptr, uint32_t(0)); });
(void)({ const Value t109591 = c2_53794; ({ const Value t109592[] = {add(x_53797, Value(((e_53802 * 0.13) * num(m3_53799)))), Value((num(y_53798) - ((1.2 + (double(i32(e_53802) & i32(1.0)) * 0.1)) * num(m3_53799)))), Value((0.09 * num(m3_53799))), Value(0.0), Value(G.TAU11_695)}; invoke(t109591, NM(202), SITE(72537), t109592, uint32_t(5)); }); });
(void)({ const Value t109593 = c2_53794; invoke(t109593, NM(188), SITE(72538), nullptr, uint32_t(0)); });
}
} }
}
}
if (less(get(L3_53795, NM(230), SITE(72539)), Value(0.01), 1)) {
{
(void)({ const Value t109597 = ({ const Value t109594[] = {listed({Value(255.0), Value(90.0), Value(60.0)}), Value((0.9 * num(({ const Value t109595 = L3_53795; ({ const Value t109596[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t109595, NM(81), SITE(72540), t109596, uint32_t(4)); }); }))))}; call(css12_53796, undefined, t109594, uint32_t(2)); }); set(c2_53794, NM(27), t109597, SITE(72541)); t109597; });
(void)({ const Value t109598 = c2_53794; ({ const Value t109599[] = {Value((num(x_53797) - 1.0)), Value((num(y_53798) - (1.5 * num(m3_53799)))), Value(2.0), Value(2.0)}; invoke(t109598, NM(46), SITE(72542), t109599, uint32_t(4)); }); });
}
}
return undefined;
}
// maypole 16023
Value w7966(const Call& c) { Globals& G = *now_; (void)c;     Value K_54012 = c[0]; Value q2_54013 = c[1]; Value T5_54014 = c[2]; 
const Value t110434 = K_54012; needObject(t110434); Value c2_54015 = get(t110434, NM(167), SITE(73186)); const Value t110435 = T5_54014; needObject(t110435); Value x_54016 = get(t110435, NM(7), SITE(73187)); Value y_54017 = get(t110435, NM(8), SITE(73188)); Value m3_54018 = get(t110435, NM(270), SITE(73189));
(void)({ const double t110436 = Jmax(1.4, (0.2 * num(m3_54018))); set(c2_54015, NM(189), Value(t110436), SITE(73190)); t110436; });
{ double e_54019 = 0.0;
for (; (e_54019 < 12.0); (e_54019 = (e_54019 + 1.0))) {
{
(void)({ const Value t110440 = ({ const Value t110438 = T5_54014; ({ const Value t110439[] = {(truthy(double(i32(e_54019) & i32(1.0))) ? listed({Value(80.0), Value(124.0), Value(176.0)}) : listed({Value(228.0), Value(228.0), Value(224.0)}))}; invoke(t110438, NM(188), SITE(73191), t110439, uint32_t(1)); }); }); set(c2_54015, NM(185), t110440, SITE(73192)); t110440; });
(void)({ const Value t110441 = c2_54015; invoke(t110441, NM(186), SITE(73193), nullptr, uint32_t(0)); });
(void)({ const Value t110442 = c2_54015; ({ const Value t110443[] = {x_54016, Value((num(y_54017) - (e_54019 * num(m3_54018))))}; invoke(t110442, NM(193), SITE(73194), t110443, uint32_t(2)); }); });
(void)({ const Value t110444 = c2_54015; ({ const Value t110445[] = {x_54016, Value((num(y_54017) - ((e_54019 + 1.0) * num(m3_54018))))}; invoke(t110444, NM(192), SITE(73195), t110445, uint32_t(2)); }); });
(void)({ const Value t110446 = c2_54015; invoke(t110446, NM(190), SITE(73196), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t110449 = ({ const Value t110447 = T5_54014; ({ const Value t110448[] = {listed({Value(81.0), Value(100.0), Value(62.0)})}; invoke(t110447, NM(188), SITE(73197), t110448, uint32_t(1)); }); }); set(c2_54015, NM(185), t110449, SITE(73198)); t110449; });
(void)({ const double t110450 = Jmax(1.4, (0.24 * num(m3_54018))); set(c2_54015, NM(189), Value(t110450), SITE(73199)); t110450; });
for (Walk t110451(listed({listed({Value(8.6), Value(1.1)}), listed({Value(10.6), Value(0.75)})})); t110451.next();) { const Value t110452 = listOf(t110451.now()); Value b_54020 = element(t110452, 0.0); Value r_54021 = element(t110452, 1.0);
{
(void)({ const Value t110453 = c2_54015; invoke(t110453, NM(186), SITE(73200), nullptr, uint32_t(0)); });
(void)({ const Value t110454 = c2_54015; ({ const Value t110455[] = {x_54016, Value((num(y_54017) - (num(b_54020) * num(m3_54018)))), Value((num(r_54021) * num(m3_54018))), Value((0.26 * num(m3_54018))), Value(0.0), Value(0.0), Value(G.TAU11_695)}; invoke(t110454, NM(187), SITE(73201), t110455, uint32_t(7)); }); });
(void)({ const Value t110456 = c2_54015; invoke(t110456, NM(190), SITE(73202), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t110459 = ({ const Value t110457 = T5_54014; ({ const Value t110458[] = {listed({Value(206.0), Value(60.0), Value(52.0)})}; invoke(t110457, NM(188), SITE(73203), t110458, uint32_t(1)); }); }); set(c2_54015, NM(27), t110459, SITE(73204)); t110459; });
{ double e_54022 = 0.0;
for (; (e_54022 < 3.0); (e_54022 = (e_54022 + 1.0))) {
for (Walk t110461(listed({Value((-1.0)), Value(1.0)})); t110461.next();) { Value d_54023 = t110461.now();
(void)({ const Value t110462 = c2_54015; ({ const Value t110463[] = {add(x_54016, Value(((num(d_54023) * (0.5 + (e_54022 * 0.1))) * num(m3_54018)))), Value((num(y_54017) - ((4.0 + (e_54022 * 1.2)) * num(m3_54018)))), Value((0.5 * num(m3_54018))), Value((0.4 * num(m3_54018)))}; invoke(t110462, NM(46), SITE(73205), t110463, uint32_t(4)); }); });
}
} }
return undefined;
}
// krampus 16099
Value w7969(const Call& c) { Globals& G = *now_; (void)c;     Value K_54042 = c[0]; Value q2_54043 = c[1]; Value T5_54044 = c[2]; 
{ double j_54048 = 0.0;
for (; (j_54048 < 5.0); (j_54048 = (j_54048 + 1.0))) {
{
Value X_54049 = ({ Value t110558 = ({ Value t110556 = get(q2_54043, NM(78), SITE(73270)); add(t110556, Value(((j_54048 - 2.0) * 1.7))); }); add(t110558, Value((0.5 * std::sin(({ double t110557 = (num(get(K_54042, NM(161), SITE(73271))) * 1.4); (t110557 + (j_54048 * 2.0)); }))))); }); const Value t110561 = listOf(({ const Value t110559 = T5_54044; ({ const Value t110560[] = {X_54049}; invoke(t110559, NM(54), SITE(73272), t110560, uint32_t(1)); }); })); Value x2_54050 = element(t110561, 0.0); Value y2_54051 = element(t110561, 1.0); const Value t110562 = K_54042; needObject(t110562); Value c3_54052 = get(t110562, NM(167), SITE(73273)); const Value t110563 = T5_54044; needObject(t110563); Value m3_54053 = get(t110563, NM(270), SITE(73274));
(void)({ const Value t110564 = K_54042; ({ const Value t110565[] = {X_54049, get(q2_54043, NM(146), SITE(73275)), made(SHAPE(1323), {TX(6689), TX(6706), TX(1506), Value(({ double t110566 = (num(get(K_54042, NM(161), SITE(73276))) * 5.0); (t110566 + j_54048); })), Value(((std::sin(({ double t110567 = (num(get(K_54042, NM(161), SITE(73277))) * 0.7); (t110567 + j_54048); })) > 0.0) ? 1.0 : (-1.0)))})}; invoke(t110564, NM(164), SITE(73278), t110565, uint32_t(3)); }); });
(void)({ const Value t110570 = ({ const Value t110568 = T5_54044; ({ const Value t110569[] = {listed({Value(196.0), Value(180.0), Value(148.0)})}; invoke(t110568, NM(188), SITE(73279), t110569, uint32_t(1)); }); }); set(c3_54052, NM(185), t110570, SITE(73280)); t110570; });
(void)({ const double t110571 = Jmax(1.0, (0.07 * num(m3_54053))); set(c3_54052, NM(189), Value(t110571), SITE(73281)); t110571; });
(void)({ const Value t110572 = c3_54052; invoke(t110572, NM(186), SITE(73282), nullptr, uint32_t(0)); });
(void)({ const Value t110573 = c3_54052; ({ const Value t110574[] = {Value((num(x2_54050) - (0.07 * num(m3_54053)))), Value((num(y2_54051) - (1.64 * num(m3_54053))))}; invoke(t110573, NM(193), SITE(73283), t110574, uint32_t(2)); }); });
(void)({ const Value t110575 = c3_54052; ({ const Value t110576[] = {Value((num(x2_54050) - (0.26 * num(m3_54053)))), Value((num(y2_54051) - (1.86 * num(m3_54053)))), Value((num(x2_54050) - (0.14 * num(m3_54053)))), Value((num(y2_54051) - (2.14 * num(m3_54053))))}; invoke(t110575, NM(248), SITE(73284), t110576, uint32_t(4)); }); });
(void)({ const Value t110577 = c3_54052; ({ const Value t110578[] = {add(x2_54050, Value((0.09 * num(m3_54053)))), Value((num(y2_54051) - (1.64 * num(m3_54053))))}; invoke(t110577, NM(193), SITE(73285), t110578, uint32_t(2)); }); });
(void)({ const Value t110579 = c3_54052; ({ const Value t110580[] = {add(x2_54050, Value((0.28 * num(m3_54053)))), Value((num(y2_54051) - (1.86 * num(m3_54053)))), add(x2_54050, Value((0.16 * num(m3_54053)))), Value((num(y2_54051) - (2.14 * num(m3_54053))))}; invoke(t110579, NM(248), SITE(73286), t110580, uint32_t(4)); }); });
(void)({ const Value t110581 = c3_54052; invoke(t110581, NM(190), SITE(73287), nullptr, uint32_t(0)); });
}
} }
const Value t110584 = listOf(({ const Value t110582 = T5_54044; ({ const Value t110583[] = {add(get(q2_54043, NM(78), SITE(73288)), Value(5.0))}; invoke(t110582, NM(54), SITE(73289), t110583, uint32_t(1)); }); })); Value x_54045 = element(t110584, 0.0); Value y_54046 = element(t110584, 1.0); const Value t110585 = K_54042; needObject(t110585); Value c2_54047 = get(t110585, NM(167), SITE(73290));
if (less(get(get(K_54042, NM(198), SITE(73291)), NM(230), SITE(73292)), Value(0.01), 1)) {
{
(void)({ const Value t110590 = ({ const Value t110586 = K_54042; ({ const Value t110587[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.7 * num(({ const Value t110588 = get(K_54042, NM(198), SITE(73293)); ({ const Value t110589[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.5)}; invoke(t110588, NM(81), SITE(73294), t110589, uint32_t(4)); }); }))))}; invoke(t110586, NM(268), SITE(73295), t110587, uint32_t(2)); }); }); set(c2_54047, NM(27), t110590, SITE(73296)); t110590; });
(void)({ const Value t110591 = c2_54047; invoke(t110591, NM(186), SITE(73297), nullptr, uint32_t(0)); });
(void)({ const Value t110592 = c2_54047; ({ const Value t110593[] = {x_54045, Value((num(y_54046) - (0.5 * num(get(T5_54044, NM(270), SITE(73298)))))), Value(({ double t110594 = (0.4 + (0.1 * std::sin((num(get(K_54042, NM(161), SITE(73299))) * 12.0)))); (t110594 * num(get(T5_54044, NM(270), SITE(73300)))); })), Value(0.0), Value(G.TAU11_695)}; invoke(t110592, NM(202), SITE(73301), t110593, uint32_t(5)); }); });
(void)({ const Value t110595 = c2_54047; invoke(t110595, NM(188), SITE(73302), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// bed 19187
Value w8188(const Call& c) { Globals& G = *now_; (void)c;     Value P16_55438 = c[0]; Value a2_55439 = c[1]; Value w_55440 = c[2]; Value n3_55441 = c[3]; Value cols3_55442 = c[4]; Value t114262 = c[5]; if (t114262.undef()) t114262 = Value(0.0); Value b_55443 = t114262; Value t114263 = c[6]; if (t114263.undef()) t114263 = Value(0.6); Value h4_55444 = t114263; 
(void)({ const Value t114264 = P16_55438; ({ const Value t114265[] = {({ Arr* t114266 = array(3); t114266->push(listed({a2_55439, b_55443})); spread(t114266, ({ const Value t114267 = global(NM(181), SITE(75610)); ({ const Value t114268[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w8189, "", 2, {a2_55439, w_55440, b_55443, h4_55444}, 2))}; invoke(t114267, NM(139), SITE(75611), t114268, uint32_t(2)); }); })); t114266->push(listed({add(a2_55439, w_55440), b_55443})); Value{t114266}; }), listed({Value(78.0), Value(104.0), Value(58.0)})}; invoke(t114264, NM(280), SITE(75612), t114265, uint32_t(2)); }); });
{ double e_55447 = 0.0;
for (; less(Value(e_55447), n3_55441, 0); (e_55447 = (e_55447 + 1.0))) {
{
double u_55448 = (0.08 + (0.84 * num(({ const Value t114270[] = {Value(e_55447), n3_55441}; call(G.hash_260, undefined, t114270, uint32_t(2)); }))));
(void)({ const Value t114271 = P16_55438; ({ const Value t114272[] = {add(a2_55439, Value((num(w_55440) * u_55448))), add(add(b_55443, Value(((num(h4_55444) * (0.3 + (0.55 * num(({ const Value t114273[] = {Value(e_55447), n3_55441, Value(2.0)}; call(G.hash_260, undefined, t114273, uint32_t(3)); }))))) * (0.62 + (0.38 * std::sin((M_PI * u_55448))))))), Value(0.06)), Value((0.085 + (0.03 * num(({ const Value t114274[] = {Value(e_55447), n3_55441, Value(3.0)}; call(G.hash_260, undefined, t114274, uint32_t(3)); }))))), element(cols3_55442, ({ double t114275 = e_55447; Jmod(t114275, num(lengthOf(cols3_55442, SITE(75613)))); })), Value(false)}; invoke(t114271, NM(267), SITE(75614), t114272, uint32_t(5)); }); });
}
} }
return undefined;
}
// species 20118
Value w8266(const Call& c) { (void)c;     Value r_55937 = c[0]; 
return (less(r_55937, Value(0.6), 0) ? listed({TX(109), Value(9.0), Value(18.0)}) : (less(r_55937, Value(0.82), 0) ? listed({TX(137), Value(12.0), Value(20.0)}) : listed({TX(115), Value(1.5), Value(4.0)})));
}
// stray 21319
Value w8305(const Call& c) { Globals& G = *now_; (void)c;     Value o_56055 = c[0]; Value town2_56056 = c[1]; 
return Value((!truthy(town2_56056) && equal(({ const Value t115782[] = {o_56055}; call(G.carried_874, undefined, t115782, uint32_t(1)); }), TX(276))));
}
// function 22930
Value w8359(const Call& c) { (void)c;     Value l_56245 = c[0]; 
return ({ const Value t116107 = l_56245; ({ const Value t116108[] = {Value(function(w8360, "", 1, {}, 2))}; invoke(t116107, NM(16), SITE(76619), t116108, uint32_t(1)); }); });
}
// first 23130
Value w8384(const Call& c) { Globals& G = *now_; (void)c;     Value i_56393 = c[0]; 
return ({ const Value t116365 = element(G.FIRST_939, i_56393); !t116365.none() ? t116365 : Value(0.0); });
}
// ruby 23169
Value w8390(const Call& c) { Globals& G = *now_; (void)c;     Value q2_56408 = c[0]; Value b_56409 = c[1]; Value lamp8_56410 = c[2]; 
Value r_56411 = element(q2_56408, 0.0);
if (((((less(r_56411, Value(40.0), 2) || (less(r_56411, Value(190.0), 3) && !truthy(lamp8_56410))) || less(r_56411, Value((num(element(q2_56408, 1.0)) * 2.4)), 0)) || less(r_56411, Value((num(element(q2_56408, 2.0)) * 2.0)), 0)) || (less(element(q2_56408, 1.0), Value(58.0), 1) && ({ Value t116385 = element(q2_56408, 1.0); less(t116385, Value((num(element(q2_56408, 2.0)) * 1.8)), 1); })))) {
return q2_56408;
}
bool red_56412 = (({ Value t116386 = element(b_56409, 0.0); less(t116386, Value((num(element(b_56409, 1.0)) * 1.8)), 1); }) && ({ Value t116387 = element(b_56409, 0.0); less(t116387, Value((num(element(b_56409, 2.0)) * 1.4)), 1); })); double low9_56413 = (red_56412 ? Jmax(0.0, Jmin(1.0, ((176.0 - num(element(b_56409, 0.0))) / 34.0))) : 0.0); double to2_56414 = (truthy(({ const Value t116388[] = {b_56409}; call(G.darkRed_949, undefined, t116388, uint32_t(1)); })) ? Jmin(188.0, (50.0 + (num(r_56411) * 0.92))) : Jmin(Jmin(num(r_56411), (97.0 - (low9_56413 * 14.0))), ((38.0 - (low9_56413 * 10.0)) + (num(r_56411) * (0.37 - (low9_56413 * 0.09)))))); double k_56415 = (to2_56414 / num(r_56411));
return listed({Value(to2_56414), Value((num(element(q2_56408, 1.0)) * k_56415)), Value((num(element(q2_56408, 2.0)) * k_56415))});
}
// function 28954
Value w8527(const Call& c) { (void)c;   const Value s2_56834 = c.fn->held_()[0]; const Value T5_56833 = c.fn->held_()[1]; const Value me_56835 = c.fn->held_()[2];  Value o2_56838 = c[0]; 
return Value(((((((less(get(o2_56838, NM(152), SITE(77407)), Value(0.0), 1) && !truthy(get(o2_56838, NM(557), SITE(77408)))) && !truthy(get(o2_56838, NM(746), SITE(77409)))) && !truthy(get(o2_56838, NM(2771), SITE(77410)))) && ({ Value t117393 = get(o2_56838, NM(78), SITE(77411)); less(t117393, add(s2_56834, Value(3.0)), 1); })) && ({ double t117394 = (num(get(o2_56838, NM(78), SITE(77412))) - num(s2_56834)); (t117394 < (70.0 + (Jmax(0.0, num(get(T5_56833, NM(194), SITE(77413)))) * 1.6))); })) && (std::fabs((num(get(o2_56838, NM(54), SITE(77414))) - num(me_56835))) < 0.6)));
}
// every 29776
Value w8603(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_57122 = c[0]; Value t118163 = c[1]; if (t118163.undef()) t118163 = Value(1.0); Value k_57123 = t118163; 
Value share9_57124 = ({ const Value t118164[] = {({ const Value t118165 = get(st4_57122, NM(61), SITE(78212)); !t118165.none() ? t118165 : Value(1.0); }), Value(0.3), Value(2.0)}; call(G.clamp4_256, undefined, t118164, uint32_t(3)); }); double m3_57125 = (((60.0 * num(({ Value t118168 = G.EVERY2_1132; element(t118168, ({ const Value t118166[] = {Value(Jround(num(({ const Value t118167 = get(st4_57122, NM(454), SITE(78213)); !t118167.none() ? t118167 : Value(1.0); })))), Value(0.0), Value(4.0)}; call(G.clamp4_256, undefined, t118166, uint32_t(3)); })); }))) * num(k_57123)) / num(share9_57124));
return Value((m3_57125 * (0.35 + (0.65 * (-std::log((1.0 - (0.97 * num(({ const Value t118169 = self; invoke(t118169, NM(1308), SITE(78214), nullptr, uint32_t(0)); }))))))))));
}
// fieldwork 31557
Value w8756(const Call& c) { Globals& G = *now_; (void)c;     Value id_58045 = c[0]; Value now4_58046 = c[1]; 
Value l_58047 = element(G.FIELDS2_1177, id_58045); double q2_58048 = (truthy(({ const Value t120565 = l_58047; !truthy(t120565) ? t120565 : ({ const Value t120563 = l_58047; ({ const Value t120564[] = {Value(function(w8757, "", 1, {now4_58046}, 2))}; invoke(t120563, NM(56), SITE(80730), t120564, uint32_t(1)); }); }); })) ? 1.0 : 0.3); Value h4_58049 = ({ const Value t120566 = get(now4_58046, NM(140), SITE(80731)); !t120566.none() ? t120566 : Value(12.0); });
return Value(({ double t120571 = ({ double t120569 = (q2_58048 * num(({ const Value t120567[] = {Value((1.6 - (3.0 * num(({ const Value t120568 = get(now4_58046, NM(230), SITE(80732)); truthy(t120568) ? t120568 : Value(0.0); })))))}; call(G.clamp4_256, undefined, t120567, uint32_t(1)); }))); (t120569 * ((less(h4_58049, Value(5.0), 0) || less(h4_58049, Value(21.5), 1)) ? 0.0 : 1.0)); }); (t120571 * (less(({ const Value t120570 = get(now4_58046, NM(525), SITE(80733)); truthy(t120570) ? t120570 : Value(0.0); }), Value(0.3), 1) ? 0.3 : 1.0)); }));
}
// pick0 31645
Value w8769(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_58068 = c[0]; 
Value M7_58069 = get(get(self, NM(566), SITE(80846)), NM(753), SITE(80847)); Value k_58070 = get(({ Value t120687 = get(get(get(self, NM(4), SITE(80848)), NM(79), SITE(80849)), NM(424), SITE(80850)); element(t120687, get(p_58068, NM(409), SITE(80851))); }), NM(753), SITE(80852)); Value l_58071 = element(M7_58069, (truthy(({ const Value t120690 = get(p_58068, NM(138), SITE(80856)); truthy(t120690) ? t120690 : Value(equal(get(p_58068, NM(444), SITE(80857)), TX(79))); })) ? TX(79) : (truthy(({ const Value t120689 = ({ const Value t120688 = k_58070; !truthy(t120688) ? t120688 : element(M7_58069, k_58070); }); !truthy(t120689) ? t120689 : Value(!equal(get(p_58068, NM(444), SITE(80855)), TX(224))); })) ? k_58070 : (truthy(element(M7_58069, get(p_58068, NM(444), SITE(80854)))) ? get(p_58068, NM(444), SITE(80853)) : TX(28)))));
return ({ const Value t120691 = self; ({ const Value t120692[] = {l_58071}; invoke(t120691, NM(700), SITE(80858), t120692, uint32_t(1)); }); });
}
// function 31927
Value w8805(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_58251 = c[0]; 
return Value((((less(get(q2_58251, NM(152), SITE(81321)), Value(0.0), 1) && !truthy(get(q2_58251, NM(557), SITE(81322)))) && less(get(q2_58251, NM(54), SITE(81323)), Value(0.6), 0)) && (std::fabs(({ Value t121173 = get(q2_58251, NM(78), SITE(81324)); (num(t121173) - num(get(self, NM(78), SITE(81325)))); })) < 45.0)));
}
// brow 33197
Value w8882(const Call& c) { Globals& G = *now_; (void)c;     Value t_58662 = c[0]; 
Value u_58663 = ({ const Value t122657[] = {t_58662, Value(3.0), Value(0.5), Value(0.1)}; call(G.tog_1222, undefined, t122657, uint32_t(4)); });
return made(SHAPE(1457), {({ const Value t122658[] = {G.D4_1224, listed({Value(0.12), Value(0.24)}), u_58663}; call(G.mid2_1223, undefined, t122658, uint32_t(3)); }), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value(0.04)});
}
// ground 37382
Value w9036(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_59059 = c[0]; Value z_59060 = c[1]; Value side7_59061 = c[2]; 
return (less(side7_59061, Value(0.0), 0) ? ({ const Value t123323 = get(self, NM(79), SITE(83352)); ({ const Value t123324[] = {X_59059, z_59060}; invoke(t123323, NM(54), SITE(83353), t123324, uint32_t(2)); }); }) : ({ Value t123325 = get(self, NM(4), SITE(83354)); Value t123326 = get(self, NM(79), SITE(83355)); f992(t123325, t123326, X_59059, z_59060, get(self, NM(356), SITE(83356))); }));
}
// want 37419
Value w9039(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_59085 = c[0]; Value side7_59086 = c[1]; 
Value w_59087 = get(self, NM(4), SITE(83393)); const Value t123369 = listOf(({ const Value t123367 = w_59087; ({ const Value t123368[] = {X_59085}; invoke(t123367, NM(432), SITE(83394), t123368, uint32_t(1)); }); })); Value a2_59088 = element(t123369, 0.0); Value b_59089 = element(t123369, 1.0); Value t_59090 = element(t123369, 2.0); Value R5_59091 = ({ Value t123370 = get(get(w_59087, NM(79), SITE(83395)), NM(424), SITE(83396)); element(t123370, (less(t_59090, Value(0.5), 0) ? a2_59088 : b_59089)); }); Value q2_59092 = ({ const Value t123371 = w_59087; ({ const Value t123372[] = {X_59085}; invoke(t123371, NM(154), SITE(83397), t123372, uint32_t(1)); }); }); Value H6_59093 = ({ const Value t123373 = w_59087; ({ const Value t123374[] = {X_59085}; invoke(t123373, NM(42), SITE(83398), t123374, uint32_t(1)); }); }); Value out10_59094 = (truthy(({ const bool t123377 = less(get(q2_59092, NM(539), SITE(83401)), Value(0.6), 1); t123377 ? Value(t123377) : get(R5_59091, NM(464), SITE(83402)); })) ? Value(3.8) : ({ const Value t123376 = ({ Value t123375 = made(SHAPE(1486), {Value(8.0), Value(9.0)}); element(t123375, get(get(w_59087, NM(79), SITE(83399)), NM(50), SITE(83400))); }); !t123376.none() ? t123376 : Value(5.0); }));
if (truthy(({ const Value t123378 = get(self, NM(356), SITE(83403)); !truthy(t123378) ? t123378 : Value(!truthy(get(R5_59091, NM(464), SITE(83404)))); }))) {
return Value(false);
}
if (truthy(({ const Value t123381 = ({ const Value t123380 = ({ const bool t123379 = equal(get(get(w_59087, NM(79), SITE(83405)), NM(50), SITE(83406)), TX(164)); !t123379 ? Value(t123379) : get(R5_59091, NM(130), SITE(83407)); }); !truthy(t123380) ? t123380 : Value(!truthy(get(R5_59091, NM(446), SITE(83408)))); }); !truthy(t123381) ? t123381 : Value(!equal(get(q2_59092, NM(50), SITE(83409)), TX(1701))); }))) {
return Value(false);
}
if (truthy(({ const Value t123385 = ({ const Value t123382 = self; ({ const Value t123383[] = {X_59085, side7_59086}; invoke(t123382, NM(525), SITE(83410), t123383, uint32_t(2)); }); }); !truthy(t123385) ? t123385 : Value((!equal(get(get(w_59087, NM(79), SITE(83411)), NM(50), SITE(83412)), TX(34)) || less(({ const Value t123384[] = {get(w_59087, NM(144), SITE(83413)), add(Value(90.0), side7_59086), Value((num(X_59085) / 900.0))}; call(G.noise_261, undefined, t123384, uint32_t(3)); }), Value(0.62), 1))); }))) {
return Value(true);
}
Value g_59095 = Value(function(w9040, "g", 1, {H6_59093, X_59085, side7_59086, self}, 2)); Value d_59096 = ({ const Value t123386[] = {Value(60.0)}; call(g_59095, undefined, t123386, uint32_t(1)); });
if (less(d_59096, out10_59094, 1)) {
{
Value a3_59099 = ({ const Value t123387[] = {Value(53.0)}; call(g_59095, undefined, t123387, uint32_t(1)); }); Value b2_59100 = ({ const Value t123388[] = {Value(56.0)}; call(g_59095, undefined, t123388, uint32_t(1)); });
if ((({ double t123390 = (num(a3_59099) / 15.0); double t123391 = ((num(b2_59100) - num(a3_59099)) / 3.0); double t123392 = ((num(d_59096) - num(b2_59100)) / 4.0); Jmax(Jmax(Jmax(t123390, t123391), t123392), ((num(({ const Value t123389[] = {Value(68.0)}; call(g_59095, undefined, t123389, uint32_t(1)); })) - num(d_59096)) / 8.0)); }) > 0.48)) {
return Value(true);
}
}
}
if (({ Value t123394 = ({ const Value t123393[] = {Value(95.0)}; call(g_59095, undefined, t123393, uint32_t(1)); }); less(t123394, Value((5.0 * num(out10_59094))), 1); })) {
return Value(true);
}
for (Walk t123395(({ const Value t123396 = w_59087; ({ const Value t123397[] = {Value((num(X_59085) - 60.0)), add(X_59085, Value(60.0)), TX(83)}; invoke(t123396, NM(75), SITE(83414), t123397, uint32_t(3)); }); })); t123395.next();) { Value i_59101 = t123395.now();
if ((less(X_59085, Value((num(get(i_59101, NM(78), SITE(83415))) - 50.0)), 1) && less(X_59085, add(get(i_59101, NM(76), SITE(83416)), Value(50.0)), 0))) {
return Value(true);
}
}
Value rare4_59097 = ({ const Value t123399 = ({ Value t123398 = made(SHAPE(1487), {Value(0.72), Value(0.66), Value(0.7)}); element(t123398, get(get(w_59087, NM(79), SITE(83417)), NM(50), SITE(83418))); }); !t123399.none() ? t123399 : Value(0.5); });
return Value(((less(get(q2_59092, NM(539), SITE(83419)), Value(0.6), 1) && !equal(get(q2_59092, NM(50), SITE(83420)), TX(1701))) && less(({ const Value t123400[] = {get(w_59087, NM(144), SITE(83421)), add(Value(88.0), side7_59086), Value((num(X_59085) / 640.0))}; call(G.noise_261, undefined, t123400, uint32_t(3)); }), rare4_59097, 1)));
}
// ease4 37830
Value w9107(const Call& c) { Globals& G = *now_; (void)c;     Value x_59341 = c[0]; Value a2_59342 = c[1]; Value b_59343 = c[2]; 
(void)(x_59341 = ({ const Value t123905[] = {Value(({ double t123906 = (num(x_59341) - num(a2_59342)); (t123906 / (num(b_59343) - num(a2_59342))); }))}; call(G.clamp6_1414, undefined, t123905, uint32_t(1)); }));
return Value(({ double t123908 = ({ Value t123907 = x_59341; (num(t123907) * num(x_59341)); }); (t123908 * (3.0 - (2.0 * num(x_59341)))); }));
}
// most2 38009
double f9131(bool wide4_59409, Value S37_59405) { 
return (f9132(S37_59405) ? 1.0 : (wide4_59409 ? 3.0 : 2.0));
}
// rice 38767
Value w9176(const Call& c) { Globals& G = *now_; (void)c;     Value K_59680 = c[0]; Value i_59681 = c[1]; Value B13_59682 = c[2]; Value T5_59683 = c[3]; 
Value P16_59684 = get(T5_59683, NM(797), SITE(84498)); Value tile_59685 = ({ const Value t125099[] = {K_59680, T5_59683, listed({Value(84.0), Value(92.0), Value(102.0)})}; call(G.top_1429, undefined, t125099, uint32_t(3)); }); Value white2_59686 = listed({Value(236.0), Value(234.0), Value(224.0)}); Value band7_59687 = listed({Value(211.0), Value(180.0), Value(90.0)});
(void)({ const Value t125100 = B13_59682; ({ const Value t125101[] = {Value(4.6), Value(0.0), Value(7.8), Value(5.0), ({ const Value t125102[] = {white2_59686}; call(P16_59684, undefined, t125102, uint32_t(1)); })}; invoke(t125100, NM(250), SITE(84499), t125101, uint32_t(5)); }); });
(void)({ const Value t125103 = B13_59682; ({ const Value t125104[] = {Value(4.6), Value(0.0), Value(7.8), Value(1.5), ({ const Value t125105[] = {listed({Value(70.0), Value(72.0), Value(76.0)})}; call(P16_59684, undefined, t125105, uint32_t(1)); }), Value(false)}; invoke(t125103, NM(250), SITE(84500), t125104, uint32_t(6)); }); });
if (less(get(B13_59682, NM(270), SITE(84501)), Value(6.0), 1)) {
(void)({ const Value t125106 = B13_59682; ({ const Value t125107[] = {({ Arr* t125108 = array(2); spread(t125108, ({ const Value t125109 = global(NM(181), SITE(84502)); ({ const Value t125110[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w9177, "", 2, {}, 2))}; invoke(t125109, NM(139), SITE(84503), t125110, uint32_t(2)); }); })); spread(t125108, ({ const Value t125111 = global(NM(181), SITE(84504)); ({ const Value t125112[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w9178, "", 2, {}, 2))}; invoke(t125111, NM(139), SITE(84505), t125112, uint32_t(2)); }); })); Value{t125108}; }), Value(0.8), Value(0.8), white2_59686}; invoke(t125106, NM(281), SITE(84506), t125107, uint32_t(4)); }); });
}
(void)({ const Value t125113 = B13_59682; ({ const Value t125114[] = {listed({listed({Value(3.8), Value(4.8)}), listed({Value(5.4), Value(7.2)}), listed({Value(11.6), Value(7.2)}), listed({Value(13.2), Value(4.8)})}), tile_59685}; invoke(t125113, NM(312), SITE(84507), t125114, uint32_t(2)); }); });
if (!truthy(get(T5_59683, NM(430), SITE(84508)))) {
(void)({ const Value t125115 = B13_59682; ({ const Value t125116[] = {Value(5.1), Value(7.1), Value(6.8), Value(0.34), tile_59685}; invoke(t125115, NM(250), SITE(84509), t125116, uint32_t(5)); }); });
}
if (less(get(B13_59682, NM(270), SITE(84510)), Value(5.0), 1)) {
(void)({ const Value t125117 = B13_59682; ({ const Value t125118[] = {({ const Value t125119[] = {Value(5.0), Value(7.0), Value(5.2), Value(11.8), Value(0.55)}; call(G.cols_1428, undefined, t125119, uint32_t(5)); }), Value(0.6), Value(0.35)}; invoke(t125117, NM(281), SITE(84511), t125118, uint32_t(3)); }); });
}
(void)({ const Value t125120[] = {B13_59682, Value(7.8), Value(2.6), Value(1.5), Value(1.4), ({ const Value t125121[] = {listed({Value(72.0), Value(74.0), Value(78.0)})}; call(P16_59684, undefined, t125121, uint32_t(1)); })}; call(G.lone2_1433, undefined, t125120, uint32_t(6)); });
(void)({ const Value t125122[] = {B13_59682, Value(7.95), Value(2.75), Value(1.2), Value(1.1), ({ const Value t125123[] = {listed({Value(96.0), Value(88.0), Value(78.0)})}; call(P16_59684, undefined, t125123, uint32_t(1)); }), Value(false)}; call(G.lone2_1433, undefined, t125122, uint32_t(7)); });
(void)({ const Value t125124 = B13_59682; ({ const Value t125125[] = {Value((-9.2)), Value(0.0), Value(13.4), Value(3.4), ({ const Value t125126[] = {listed({Value(214.0), Value(216.0), Value(208.0)})}; call(P16_59684, undefined, t125126, uint32_t(1)); })}; invoke(t125124, NM(250), SITE(84512), t125125, uint32_t(5)); }); });
if (less(get(B13_59682, NM(270), SITE(84513)), Value(6.0), 1)) {
(void)({ const Value t125127 = B13_59682; ({ const Value t125128[] = {({ const Value t125129[] = {Value(0.0), Value(3.4), Value((-9.0)), Value(4.1), Value(0.6)}; call(G.cols_1428, undefined, t125129, uint32_t(5)); }), Value(0.4), Value(0.22)}; invoke(t125127, NM(281), SITE(84514), t125128, uint32_t(3)); }); });
}
(void)({ const Value t125130 = B13_59682; ({ const Value t125131[] = {listed({listed({Value((-9.7)), Value(3.3)}), listed({Value((-9.1)), Value(4.5)}), listed({Value(4.0), Value(4.5)}), listed({Value(4.6), Value(3.3)})}), ({ const Value t125132[] = {K_59680, T5_59683, listed({Value(146.0), Value(154.0), Value(152.0)})}; call(G.top_1429, undefined, t125132, uint32_t(3)); })}; invoke(t125130, NM(312), SITE(84515), t125131, uint32_t(2)); }); });
(void)({ const Value t125133 = T5_59683; ({ const Value t125134[] = {B13_59682}; invoke(t125133, NM(451), SITE(84516), t125134, uint32_t(1)); }); });
(void)({ const Value t125135 = B13_59682; ({ const Value t125136[] = {Value((-9.2)), Value(2.86), Value(13.4), Value(0.62), ({ const Value t125137[] = {band7_59687}; call(P16_59684, undefined, t125137, uint32_t(1)); })}; invoke(t125135, NM(250), SITE(84517), t125136, uint32_t(5)); }); });
(void)({ const Value t125138 = B13_59682; ({ const Value t125139[] = {Value((-9.2)), Value(2.78), Value(13.4), Value(0.1), ({ const Value t125140[] = {listed({Value(122.0), Value(91.0), Value(62.0)})}; call(P16_59684, undefined, t125140, uint32_t(1)); }), Value(false)}; invoke(t125138, NM(250), SITE(84518), t125139, uint32_t(6)); }); });
(void)({ const Value t125141[] = {K_59680, B13_59682, T5_59683, TX(6984), Value((-5.8)), Value(2.96), Value(0.46), listed({Value(84.0), Value(60.0), Value(40.0)})}; call(G.say2_1426, undefined, t125141, uint32_t(8)); });
(void)({ const Value t125142 = B13_59682; ({ const Value t125143[] = {Value(4.7), Value(0.0), Value(0.5), Value(1.1), ({ const Value t125144[] = {listed({Value(190.0), Value(54.0), Value(44.0)})}; call(P16_59684, undefined, t125144, uint32_t(1)); })}; invoke(t125142, NM(250), SITE(84519), t125143, uint32_t(5)); }); });
(void)({ const Value t125145 = B13_59682; ({ const Value t125146[] = {Value(5.3), Value(0.0), Value(0.5), Value(1.1), ({ const Value t125147[] = {listed({Value(190.0), Value(54.0), Value(44.0)})}; call(P16_59684, undefined, t125147, uint32_t(1)); })}; invoke(t125145, NM(250), SITE(84520), t125146, uint32_t(5)); }); });
if (!truthy(get(T5_59683, NM(430), SITE(84521)))) {
{ double e_59692 = 0.0;
for (; (e_59692 < 3.0); (e_59692 = (e_59692 + 1.0))) {
{
double x_59693 = ((-21.0) + (e_59692 * 3.7)); Value q2_59694 = ({ const Value t125149[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; call(P16_59684, undefined, t125149, uint32_t(1)); });
(void)({ const Value t125150 = B13_59682; ({ const Value t125151[] = {listed({listed({Value(x_59693), Value(0.4)}), listed({Value(x_59693), Value(1.02)}), listed({Value((x_59693 + 1.9)), Value(1.02)}), listed({Value((x_59693 + 1.9)), Value(1.75)}), listed({Value((x_59693 + 2.7)), Value(1.75)}), listed({Value((x_59693 + 3.15)), Value(1.1)}), listed({Value((x_59693 + 3.15)), Value(0.4)})}), q2_59694}; invoke(t125150, NM(312), SITE(84522), t125151, uint32_t(2)); }); });
(void)({ const Value t125152 = B13_59682; ({ const Value t125153[] = {listed({listed({Value((x_59693 + 2.0)), Value(1.1)}), listed({Value((x_59693 + 2.0)), Value(1.62)}), listed({Value((x_59693 + 2.62)), Value(1.62)}), listed({Value((x_59693 + 2.95)), Value(1.1)})}), ({ const Value t125154[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; call(P16_59684, undefined, t125154, uint32_t(1)); })}; invoke(t125152, NM(312), SITE(84523), t125153, uint32_t(2)); }); });
for (Walk t125155(listed({Value(0.55), Value(2.6)})); t125155.next();) { Value u_59695 = t125155.now();
(void)({ const Value t125156 = B13_59682; ({ const Value t125157[] = {add(Value(x_59693), u_59695), Value(0.3), Value(0.3), ({ const Value t125158[] = {listed({Value(38.0), Value(40.0), Value(42.0)})}; call(P16_59684, undefined, t125158, uint32_t(1)); })}; invoke(t125156, NM(267), SITE(84524), t125157, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
// function 41419
static Sleeper g9302(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value car3_60159 = c.fn->held_()[0]; const Value S37_60157 = c.fn->held_()[1]; const Value p_60161 = c.fn->held_()[2]; const Value o_60160 = c.fn->held_()[3];  
while (truthy(({ const Value t126854 = ({ const bool t126853 = less(get(car3_60159, NM(7), SITE(85962)), Value(85.0), 0); !t126853 ? Value(t126853) : ({ const Value t126851 = get(get(get(S37_60157, NM(1018), SITE(85963)), NM(1442), SITE(85964)), NM(210), SITE(85965)); ({ const Value t126852[] = {get(car3_60159, NM(271), SITE(85966))}; invoke(t126851, NM(311), SITE(85967), t126852, uint32_t(1)); }); }); }); !truthy(t126854) ? t126854 : Value(!truthy(get(p_60161, NM(1073), SITE(85968)))); }))) {
{
(void)({ const Value t126857 = ({ Value t126856 = get(car3_60159, NM(7), SITE(85969)); add(t126856, ({ const Value t126855 = get(o_60160, NM(272), SITE(85970)); truthy(t126855) ? t126855 : Value(0.0); })); }); set(p_60161, NM(7), t126857, SITE(85971)); t126857; });
(void)({ const double t126858 = (num(get(car3_60159, NM(146), SITE(85972))) - 0.1); set(p_60161, NM(146), Value(t126858), SITE(85973)); t126858; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t126859 = true; set(p_60161, NM(1073), Value(t126859), SITE(85974)); t126859; });
co_return undefined;
}
Value w9302(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9302(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44430
static Sleeper g9345(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_60280 = c[0]; 
Value o_60281 = ({ const Value t127500 = S37_60280; ({ const Value t127501[] = {TX(1025)}; invoke(t127500, NM(1067), SITE(86448), t127501, uint32_t(1)); }); }); Value d_60282 = ({ const Value t127502 = S37_60280; ({ const Value t127503[] = {({ const Value t127504[] = {S37_60280}; call(G.breed_1515, undefined, t127504, uint32_t(1)); }), o_60281}; invoke(t127502, NM(1068), SITE(86449), t127503, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t127505 = o_60281; ({ const Value t127506[] = {get(S37_60280, NM(7), SITE(86450)), get(S37_60280, NM(146), SITE(86451))}; invoke(t127505, NM(1065), SITE(86452), t127506, uint32_t(2)); }); })});
Value b_60283 = ({ const Value t127507 = S37_60280; ({ const Value t127508[] = {TX(1173), add(get(S37_60280, NM(7), SITE(86453)), Value(0.8)), Value((num(get(S37_60280, NM(146), SITE(86454))) - 0.05))}; invoke(t127507, NM(688), SITE(86455), t127508, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t127509 = o_60281; ({ const Value t127510[] = {TX(1129), Value(1.6), made(SHAPE(257), {TX(1153), Value(1.0)})}; invoke(t127509, NM(1069), SITE(86456), t127510, uint32_t(3)); }); })});
(void)({ const bool t127511 = true; set(d_60282, NM(1070), Value(t127511), SITE(86457)); t127511; });
(void)(co_await Each{({ const Value t127512 = d_60282; ({ const Value t127513[] = {add(get(S37_60280, NM(7), SITE(86458)), Value(0.35)), Value((num(get(S37_60280, NM(146), SITE(86459))) - 0.06))}; invoke(t127512, NM(1065), SITE(86460), t127513, uint32_t(2)); }); })});
(void)({ const double t127514 = 1.0; set(d_60282, NM(152), Value(t127514), SITE(86461)); t127514; });
(void)({ const double t127515 = 0.9; set(d_60282, NM(919), Value(t127515), SITE(86462)); t127515; });
(void)({ const Value t127516 = S37_60280; ({ const Value t127517[] = {TX(1263), Value((-24.0)), d_60282}; invoke(t127516, NM(1051), SITE(86463), t127517, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t127518 = o_60281; ({ const Value t127519[] = {TX(1103), ({ const Value t127520 = S37_60280; ({ const Value t127521[] = {Value(5.0), Value(9.0)}; invoke(t127520, NM(153), SITE(86464), t127521, uint32_t(2)); }); })}; invoke(t127518, NM(1069), SITE(86465), t127519, uint32_t(2)); }); })});
(void)({ const double t127522 = 0.0; set(d_60282, NM(919), Value(t127522), SITE(86466)); t127522; });
(void)(co_await Each{({ const Value t127523 = o_60281; ({ const Value t127524[] = {TX(1128), Value(1.4)}; invoke(t127523, NM(1069), SITE(86467), t127524, uint32_t(2)); }); })});
(void)({ const bool t127525 = true; set(b_60283, NM(1073), Value(t127525), SITE(86468)); t127525; });
(void)({ const bool t127526 = false; set(d_60282, NM(1070), Value(t127526), SITE(86469)); t127526; });
(void)(co_await Each{({ const Value t127527 = o_60281; invoke(t127527, NM(585), SITE(86470), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9345(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9345(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44516
static Sleeper g9351(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60298 = c[0]; 
Value s2_60299 = ({ const Value t127644 = S37_60298; ({ const Value t127645[] = {TX(13), TX(9)}; invoke(t127644, NM(1066), SITE(86554), t127645, uint32_t(2)); }); }); Value a2_60300 = ({ const Value t127646 = S37_60298; ({ const Value t127647[] = {({ const Value t127648 = S37_60298; ({ const Value t127649[] = {TX(1013), TX(1236), TX(40)}; invoke(t127648, NM(1066), SITE(86555), t127649, uint32_t(3)); }); }), s2_60299}; invoke(t127646, NM(1067), SITE(86556), t127647, uint32_t(2)); }); }); Value b_60301 = ({ const Value t127650 = S37_60298; ({ const Value t127651[] = {TX(1572), get(a2_60300, NM(7), SITE(86557)), add(get(S37_60298, NM(146), SITE(86558)), Value(0.08)), made(SHAPE(304), {({ const Value t127652 = S37_60298; ({ const Value t127653[] = {TX(778), TX(1289), TX(107), TX(1176)}; invoke(t127652, NM(1066), SITE(86559), t127653, uint32_t(4)); }); }), ({ const Value t127654 = S37_60298; ({ const Value t127655[] = {Value(0.4)}; invoke(t127654, NM(259), SITE(86560), t127655, uint32_t(1)); }); })})}; invoke(t127650, NM(688), SITE(86561), t127651, uint32_t(4)); }); });
(void)({ const double t127656 = 4.0; set(a2_60300, NM(113), Value(t127656), SITE(86562)); t127656; });
(void)({ const Value t127659 = ({ const Value t127657 = S37_60298; ({ const Value t127658[] = {TX(107), TX(778)}; invoke(t127657, NM(1066), SITE(86563), t127658, uint32_t(2)); }); }); set(a2_60300, NM(114), t127659, SITE(86564)); t127659; });
(void)({ const double t127660 = 1.0; set(a2_60300, NM(103), Value(t127660), SITE(86565)); t127660; });
Value roll4_60302 = Value(function(w9352, "roll4", 2, {a2_60300, b_60301, S37_60298}, 0));
if (truthy(({ const Value t127661 = S37_60298; ({ const Value t127662[] = {Value(0.3)}; invoke(t127661, NM(259), SITE(86566), t127662, uint32_t(1)); }); }))) {
(void)({ const Value t127663 = S37_60298; ({ const Value t127664[] = {TX(1298), Value((-20.0)), a2_60300}; invoke(t127663, NM(1051), SITE(86567), t127664, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t127665[] = {get(S37_60298, NM(7), SITE(86568))}; call(roll4_60302, undefined, t127665, uint32_t(1)); })});
(void)({ const double t127666 = 0.0; set(a2_60300, NM(492), Value(t127666), SITE(86569)); t127666; });
(void)(co_await Each{({ const Value t127667 = a2_60300; ({ const Value t127668[] = {TX(87), Value(1.0)}; invoke(t127667, NM(1069), SITE(86570), t127668, uint32_t(2)); }); })});
(void)({ const Value t127669 = a2_60300; const Value t127671 = get(t127669, NM(7), SITE(86571)); const Value t127672 = add(t127671, Value(0.5)); set(t127669, NM(7), t127672, SITE(86572)); t127672; });
(void)(co_await Each{({ const Value t127673 = a2_60300; ({ const Value t127674[] = {TX(1015), ({ const Value t127675 = S37_60298; ({ const Value t127676[] = {Value(6.0), Value(10.0)}; invoke(t127675, NM(153), SITE(86573), t127676, uint32_t(2)); }); }), made(SHAPE(140), {TX(1153)})}; invoke(t127673, NM(1069), SITE(86574), t127674, uint32_t(3)); }); })});
if (truthy(({ const Value t127677 = S37_60298; ({ const Value t127678[] = {Value(0.4)}; invoke(t127677, NM(259), SITE(86575), t127678, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t127679 = a2_60300; ({ const Value t127680[] = {TX(1463), ({ const Value t127681 = S37_60298; ({ const Value t127682[] = {Value(5.0), Value(12.0)}; invoke(t127681, NM(153), SITE(86576), t127682, uint32_t(2)); }); }), made(SHAPE(257), {TX(1474), Value((-1.0))})}; invoke(t127679, NM(1069), SITE(86577), t127680, uint32_t(3)); }); })});
(void)({ const Value t127683 = S37_60298; ({ const Value t127684[] = {TX(2193), Value((-26.0)), a2_60300}; invoke(t127683, NM(1051), SITE(86578), t127684, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t127685 = S37_60298; ({ const Value t127686[] = {Value(0.3)}; invoke(t127685, NM(259), SITE(86579), t127686, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t127687 = a2_60300; ({ const Value t127688[] = {TX(1016), Value(7.0), made(SHAPE(140), {TX(1385)})}; invoke(t127687, NM(1069), SITE(86580), t127688, uint32_t(3)); }); })});
}
(void)({ const Value t127689 = get(b_60301, NM(7), SITE(86581)); set(a2_60300, NM(7), t127689, SITE(86582)); t127689; });
(void)(co_await Each{({ const Value t127690[] = {(equal(s2_60299, TX(13)) ? add(element(get(S37_60298, NM(353), SITE(86583)), 1.0), Value(3.0)) : Value((num(element(get(S37_60298, NM(353), SITE(86584)), 0.0)) - 3.0)))}; call(roll4_60302, undefined, t127690, uint32_t(1)); })});
co_return undefined;
}
Value w9351(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9351(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46927
Value w9586(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value K_61044 = c.fn->held_()[0]; const Value a2_61048 = c.fn->held_()[1]; const Value x_61051 = c.fn->held_()[2]; const Value y_61052 = c.fn->held_()[3]; const double m3_61050 = num(c.fn->held_()[4]);   
return f1748(({ Obj* t130793 = object(2); copyInto(t130793, K_61044); t130793->put(NM(1018), self); Value{t130793}; }), a2_61048, x_61051, y_61052, m3_61050);
}
// begin 48648
Value w9705(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_61806 = c[0]; 
Value w_61807 = get(self, NM(4), SITE(90106)); Value e_61809 = made(SHAPE(1561), {get(self, NM(230), SITE(90107)), ({ const Value t132308 = get(self, NM(158), SITE(90108)); truthy(t132308) ? t132308 : made(SHAPE(1562), {Value(0.0)}); }), get(self, NM(364), SITE(90109))}); Value l_61810 = ({ const Value t132310 = ({ Value t132309 = get(get(w_61807, NM(79), SITE(90110)), NM(2805), SITE(90111)); element(t132309, get(p_61806, NM(409), SITE(90112))); }); ({ const Value t132311[] = {Value(function(w9707, "", 1, {e_61809}, 2))}; invoke(t132310, NM(53), SITE(90113), t132311, uint32_t(1)); }); }); Value sum5_61811 = ({ const Value t132312 = l_61810; ({ const Value t132313[] = {Value(function(w9708, "", 2, {}, 2)), Value(0.0)}; invoke(t132312, NM(475), SITE(90114), t132313, uint32_t(2)); }); });
if (!truthy(sum5_61811)) {
return null;
}
double r_61812 = (num(f9706(0.0, MISSING, w_61807, p_61806)) * num(sum5_61811)); Value k_61813 = element(({ const Value t132314 = l_61810; ({ const Value t132315[] = {Value((-1.0))}; invoke(t132314, NM(54), SITE(90115), t132315, uint32_t(1)); }); }), 0.0);
for (Walk t132316(l_61810); t132316.next();) { Value q2_61824 = t132316.now();
if (((r_61812 = ({ double t132317 = r_61812; (t132317 - num(element(q2_61824, 1.0))); })) < 0.0)) {
{
(void)(k_61813 = element(q2_61824, 0.0));
break;
}
}
}
Value K_61814 = ({ const Value t132319 = ({ Value t132318 = G.KIND9_1604; element(t132318, k_61813); }); truthy(t132319) ? t132319 : get(G.KIND9_1604, NM(2940), SITE(90116)); }); double n3_61815 = double(i32(num(({ Value t132322 = element(get(K_61814, NM(153), SITE(90117)), 0.0); add(t132322, Value(({ Value t132321 = f9706(1.0, MISSING, w_61807, p_61806); (num(t132321) * (({ Value t132320 = element(get(K_61814, NM(153), SITE(90118)), 1.0); (num(t132320) - num(element(get(K_61814, NM(153), SITE(90119)), 0.0))); }) + 0.99)); }))); }))) | i32(0.0)); double from3_61816 = (less(f9706(2.0, MISSING, w_61807, p_61806), Value(0.55), 0) ? 1.0 : (-1.0)); Value g_61817 = ({ Obj* t132323 = object(9); copyInto(t132323, p_61806); t132323->put(NM(87), k_61813); t132323->put(NM(1133), K_61814); t132323->put(NM(153), Value(n3_61815)); t132323->put(NM(139), Value(from3_61816)); t132323->put(NM(160), Value(0.0)); t132323->put(NM(2079), Value(0.0)); t132323->put(NM(2078), Value(false)); t132323->put(NM(210), Value(array())); Value{t132323}; }); double wide4_61818 = Jmin(20.0, (n3_61815 * num(get(K_61814, NM(335), SITE(90120)))));
(void)({ const double t132324 = ((wide4_61818 / 2.0) + 2.0); set(g_61817, NM(376), Value(t132324), SITE(90121)); t132324; });
{ double j_61825 = 0.0;
for (; (j_61825 < n3_61815); (j_61825 = (j_61825 + 1.0))) {
{
Value small11_61826 = ({ const Value t132327 = ({ const Value t132326 = get(K_61814, NM(985), SITE(90122)); !truthy(t132326) ? t132326 : Value((n3_61815 > 2.0)); }); !truthy(t132327) ? t132327 : Value(((j_61825 == 1.0) || (j_61825 == 4.0))); }); double z0_61827 = ((from3_61816 > 0.0) ? (39.5 + (5.0 * num(f9706(3.0, j_61825, w_61807, p_61806)))) : (26.0 - (1.6 * num(f9706(3.0, j_61825, w_61807, p_61806))))); double post2_61828 = ((Jmod(j_61825, 5.0) == 4.0) ? z0_61827 : (28.6 + (6.6 * Jmod(num(({ double t132328 = (j_61825 * 0.618); add(Value(t132328), f9706(4.0, MISSING, w_61807, p_61806)); })), 1.0)))); double out10_61829 = (41.5 + (6.0 * num(f9706(5.0, j_61825, w_61807, p_61806)))); Value base10_61830 = (truthy(small11_61826) ? get(K_61814, NM(985), SITE(90123)) : k_61813);
(void)({ const Value t132329 = get(g_61817, NM(210), SITE(90124)); ({ const Value t132330[] = {made(SHAPE(1563), {Value(j_61825), base10_61830, ({ Value t132333 = ({ Value t132331 = get(p_61806, NM(78), SITE(90125)); add(t132331, Value(((((j_61825 + 0.5) / n3_61815) - 0.5) * wide4_61818))); }); add(t132333, Value((({ double t132332 = (num(f9706(6.0, j_61825, w_61807, p_61806)) - 0.5); (t132332 * num(get(K_61814, NM(335), SITE(90126)))); }) * 0.6))); }), Value(z0_61827), Value(post2_61828), Value(out10_61829), Value((less(f9706(7.0, j_61825, w_61807, p_61806), Value(0.5), 0) ? 1.0 : (-1.0))), Value((9.0 * num(f9706(8.0, j_61825, w_61807, p_61806)))), Value((1.0 + (5.5 * num(f9706(9.0, j_61825, w_61807, p_61806))))), Value(({ double t132335 = ({ double t132334 = (3.0 + ((11.0 * j_61825) / n3_61815)); (t132334 + (2.0 * num(f9706(10.0, j_61825, w_61807, p_61806)))); }); (t132335 * num(get(K_61814, NM(918), SITE(90127)))); })), f9706(11.0, j_61825, w_61807, p_61806), Value((0.92 + (0.14 * num(f9706(12.0, j_61825, w_61807, p_61806))))), f9706(13.0, MISSING, w_61807, p_61806), Value(0.0), TX(6928), Value(0.0)})}; invoke(t132329, NM(2), SITE(90128), t132330, uint32_t(1)); }); });
}
} }
if (truthy(get(K_61814, NM(677), SITE(90129)))) {
(void)({ const Value t132337 = made(SHAPE(1564), {Value((({ Value t132336 = get(p_61806, NM(78), SITE(90130)); (num(t132336) - num(get(g_61817, NM(376), SITE(90131)))); }) - 0.5)), Value(((from3_61816 > 0.0) ? 39.0 : 26.5)), Value(0.0), get(p_61806, NM(153), SITE(90132))}); set(g_61817, NM(1694), t132337, SITE(90133)); t132337; });
}
return g_61817;
}
// packed 49005
Value w9731(const Call& c) { Globals& G = *now_; (void)c;      
return G.packed_1869;
}
// skin 49851
Value w9926(const Call& c) { Globals& G = *now_; (void)c;     const Value t133606 = c[0]; needObject(t133606); Value S37_62533 = get(t133606, NM(769), SITE(90826)); Value Z6_62534 = get(t133606, NM(790), SITE(90827)); Value C6_62535 = get(t133606, NM(571), SITE(90828)); Value seed2_62536 = c[1]; Value ph_62537 = c[2]; const Value t133607 = c[3]; needObject(t133607); Value t133608 = get(t133607, NM(215), SITE(90829)); if (t133608.undef()) t133608 = Value(0.06); Value foot8_62538 = t133608; Value t133609 = get(t133607, NM(1323), SITE(90830)); if (t133609.undef()) t133609 = Value(1.0); Value crisp_62539 = t133609; Value t133610 = get(t133607, NM(2169), SITE(90831)); if (t133610.undef()) t133610 = Value(0.0); Value torn_62540 = t133610; Value t133611 = get(t133607, NM(230), SITE(90832)); if (t133611.undef()) t133611 = Value(0.5); Value dark5_62541 = t133611; Value t133612 = get(t133607, NM(460), SITE(90833)); if (t133612.undef()) t133612 = Value(0.5); Value high4_62542 = t133612; Value t133613 = get(t133607, NM(127), SITE(90834)); if (t133613.undef()) t133613 = Value(0.024); Value base10_62543 = t133613; Value t133614 = get(t133607, NM(526), SITE(90835)); if (t133614.undef()) t133614 = Value(0.0); Value hazy2_62544 = t133614; 
Value ox_62545 = ({ const Value t133615[] = {seed2_62536, Value(1.0)}; call(G.hash_260, undefined, t133615, uint32_t(2)); }); Value oy_62546 = ({ Value t133617 = ({ const Value t133616[] = {seed2_62536, Value(2.0)}; call(G.hash_260, undefined, t133616, uint32_t(2)); }); add(t133617, Value((num(ph_62537) * 0.012))); });
return Value(function(w9927, "", 3, {S37_62533, ox_62545, oy_62546, foot8_62538, torn_62540, crisp_62539, base10_62543, hazy2_62544, Z6_62534, dark5_62541, high4_62542, C6_62535}, 2));
}
// news 51676
Value w10031(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_63309 = c[0]; 
(void)({ const Value t135027 = d_63309; set(self, NM(945), t135027, SITE(91610)); t135027; });
if (({ Value t135028 = get(self, NM(2964), SITE(91611)); equal(t135028, Value(G.LIVE2_1716)); })) {
(void)({ const Value t135029 = self; ({ const Value t135030[] = {(truthy(d_63309) ? TX(7111) : TX(3308)), Value((truthy(get(self, NM(1316), SITE(91612))) ? 0.0 : 20.0))}; invoke(t135029, NM(396), SITE(91613), t135030, uint32_t(2)); }); });
}
return undefined;
}
// low9 51795
Value w10037(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double G17_63340 = num(c.fn->held_()[0]);  Value j_63344 = c[0]; 
Value v_63345 = ({ const Value t135260 = get(self, NM(2979), SITE(91798)); ({ const Value t135261[] = {j_63344}; invoke(t135260, NM(203), SITE(91799), t135261, uint32_t(1)); }); });
if (({ Value t135262 = v_63345; equal(t135262, ({ 0.0; undefined; })); })) {
{
(void)(v_63345 = Value(1000000000.0));
{ double q2_63346 = (-3000.0);
for (; (q2_63346 <= 3000.0); (void)(q2_63346 = (q2_63346 + 150.0))) {
(void)(v_63345 = Value(({ Value t135267 = v_63345; Jmin(num(t135267), num(({ const Value t135264 = get(self, NM(157), SITE(91800)); ({ const Value t135265[] = {Value(({ double t135266 = (num(j_63344) * G17_63340); (t135266 + q2_63346); }))}; invoke(t135264, NM(42), SITE(91801), t135265, uint32_t(1)); }); }))); })));
} }
if (less(get(get(self, NM(2979), SITE(91802)), NM(204), SITE(91803)), Value(300.0), 1)) {
(void)({ const Value t135268 = get(self, NM(2979), SITE(91804)); invoke(t135268, NM(205), SITE(91805), nullptr, uint32_t(0)); });
}
(void)({ const Value t135269 = get(self, NM(2979), SITE(91806)); ({ const Value t135270[] = {j_63344, v_63345}; invoke(t135269, NM(206), SITE(91807), t135270, uint32_t(2)); }); });
}
}
return v_63345;
}
// share2 52202
Value w10059(const Call& c) { Globals& G = *now_; (void)c;     Value R5_63511 = c[0]; Value name_63512 = c[1]; 
Value m3_63513 = ({ const Value t135855 = G.known2_1755; ({ const Value t135856[] = {R5_63511}; invoke(t135855, NM(203), SITE(92336), t135856, uint32_t(1)); }); });
if (!truthy(m3_63513)) {
(void)({ const Value t135857 = G.known2_1755; ({ const Value t135858[] = {R5_63511, (m3_63513 = Value(object()))}; invoke(t135857, NM(206), SITE(92337), t135858, uint32_t(2)); }); });
}
if (({ Value t135859 = element(m3_63513, name_63512); equal(t135859, ({ 0.0; undefined; })); })) {
{
double n3_63514 = 0.0;
if (truthy(get(R5_63511, NM(1042), SITE(92338)))) {
{ double i_63515 = 0.0;
for (; (i_63515 < 40.0); (i_63515 = (i_63515 + 1.0))) {
{
Value q2_63516 = null;
{ try {
(void)(q2_63516 = ({ const Value t135862 = R5_63511; ({ const Value t135863[] = {Value(((i_63515 + 0.5) / 40.0)), Value(0.0), Value(100.0)}; invoke(t135862, NM(1042), SITE(92339), t135863, uint32_t(3)); }); }));
}
 catch (Thrown& t135861) { (void)t135861; 
} }
if (truthy(({ const Value t135864 = q2_63516; !truthy(t135864) ? t135864 : Value(equal(element(q2_63516, 0.0), name_63512)); }))) {
(n3_63514 = (n3_63514 + 1.0));
}
}
} }
}
(void)({ Value t135866 = m3_63513; ({ const double t135865 = (n3_63514 / 40.0); put(t135866, name_63512, Value(t135865)); t135865; }); });
}
}
return element(m3_63513, name_63512);
}
// parasol 52556
Value w10094(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63657 = c[0]; Value e_63658 = c[1]; Value c2_63659 = c[2]; Value P16_63660 = c[3]; Value t_63661 = c[4]; 
(void)({ const Value t136311 = c2_63659; ({ const Value t136312[] = {Value(((num(t_63661) * num(get(e_63658, NM(689), SITE(92694)))) * 0.6))}; invoke(t136311, NM(654), SITE(92695), t136312, uint32_t(1)); }); });
(void)({ const Value t136313 = c2_63659; const Value t136315 = get(t136313, NM(189), SITE(92696)); const double t136316 = (num(t136315) * 1.5); set(t136313, NM(189), Value(t136316), SITE(92697)); t136316; });
(void)({ const Value t136317 = c2_63659; invoke(t136317, NM(186), SITE(92698), nullptr, uint32_t(0)); });
(void)({ const Value t136318 = c2_63659; ({ const Value t136319[] = {Value(0.0), Value(0.4)}; invoke(t136318, NM(193), SITE(92699), t136319, uint32_t(2)); }); });
(void)({ const Value t136320 = c2_63659; ({ const Value t136321[] = {Value(0.0), Value((-1.7))}; invoke(t136320, NM(192), SITE(92700), t136321, uint32_t(2)); }); });
(void)({ const Value t136322 = c2_63659; invoke(t136322, NM(190), SITE(92701), nullptr, uint32_t(0)); });
(void)({ const Value t136323[] = {c2_63659, Value(1.25), Value(0.55)}; call(G.awning_1762, undefined, t136323, uint32_t(3)); });
(void)({ const Value t136325 = ({ const Value t136324[] = {(less(get(e_63658, NM(1135), SITE(92702)), Value(0.5), 0) ? listed({Value(196.0), Value(74.0), Value(58.0)}) : listed({Value(206.0), Value(184.0), Value(120.0)}))}; call(P16_63660, undefined, t136324, uint32_t(1)); }); set(c2_63659, NM(27), t136325, SITE(92703)); t136325; });
(void)({ const Value t136326 = c2_63659; invoke(t136326, NM(188), SITE(92704), nullptr, uint32_t(0)); });
(void)({ const Value t136327 = c2_63659; invoke(t136327, NM(190), SITE(92705), nullptr, uint32_t(0)); });
return undefined;
}
// tiles 52568
Value w10095(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63662 = c[0]; Value e_63663 = c[1]; Value c2_63664 = c[2]; Value P16_63665 = c[3]; Value t_63666 = c[4]; 
(void)({ const Value t136329 = ({ const Value t136328[] = {listed({Value(152.0), Value(78.0), Value(58.0)})}; call(P16_63665, undefined, t136328, uint32_t(1)); }); set(c2_63664, NM(27), t136329, SITE(92706)); t136329; });
{ double i_63667 = 0.0;
for (; (i_63667 < 5.0); (i_63667 = (i_63667 + 1.0))) {
{
(void)({ const Value t136331 = c2_63664; invoke(t136331, NM(35), SITE(92707), nullptr, uint32_t(0)); });
(void)({ const Value t136332 = c2_63664; ({ const Value t136333[] = {Value(({ double t136335 = ((-i_63667) * 0.9); (t136335 + (0.5 * std::sin(({ double t136334 = (num(t_63666) * 2.0); (t136334 + (i_63667 * 2.0)); })))); })), Value((0.8 * std::sin(({ double t136336 = (num(t_63666) * 1.7); (t136336 + (i_63667 * 1.3)); }))))}; invoke(t136332, NM(207), SITE(92708), t136333, uint32_t(2)); }); });
(void)({ const Value t136337 = c2_63664; ({ const Value t136338[] = {Value(({ double t136339 = (num(t_63666) * (4.0 + i_63667)); (t136339 + i_63667); }))}; invoke(t136337, NM(654), SITE(92709), t136338, uint32_t(1)); }); });
(void)({ const Value t136340 = c2_63664; invoke(t136340, NM(186), SITE(92710), nullptr, uint32_t(0)); });
(void)({ const Value t136341 = c2_63664; ({ const Value t136342[] = {Value((-0.2)), Value((-0.06))}; invoke(t136341, NM(193), SITE(92711), t136342, uint32_t(2)); }); });
(void)({ const Value t136343 = c2_63664; ({ const Value t136344[] = {Value(0.0), Value(0.1), Value(0.2), Value((-0.06))}; invoke(t136343, NM(248), SITE(92712), t136344, uint32_t(4)); }); });
(void)({ const Value t136345 = c2_63664; ({ const Value t136346[] = {Value(0.2), Value(0.02)}; invoke(t136345, NM(192), SITE(92713), t136346, uint32_t(2)); }); });
(void)({ const Value t136347 = c2_63664; ({ const Value t136348[] = {Value(0.0), Value(0.18), Value((-0.2)), Value(0.02)}; invoke(t136347, NM(248), SITE(92714), t136348, uint32_t(4)); }); });
(void)({ const Value t136349 = c2_63664; invoke(t136349, NM(191), SITE(92715), nullptr, uint32_t(0)); });
(void)({ const Value t136350 = c2_63664; invoke(t136350, NM(188), SITE(92716), nullptr, uint32_t(0)); });
(void)({ const Value t136351 = c2_63664; invoke(t136351, NM(40), SITE(92717), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 54678
Value w10267(const Call& c) { Globals& G = *now_; (void)c;     Value p3_65071 = c[0]; 
{ double n3_65072 = 0.0;
for (; (n3_65072 < 4.0); (n3_65072 = (n3_65072 + 1.0))) {
(void)({ const Value t139370 = p3_65071; ({ const Value t139371[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::cos((({ double t139372 = n3_65072; (t139372 * G.TAU29_1775); }) / 4.0)) * 0.11)), Value((std::sin((({ double t139373 = n3_65072; (t139373 * G.TAU29_1775); }) / 4.0)) * 0.11))})}), TX(1732), Value(0.02)}; invoke(t139370, NM(210), SITE(95123), t139371, uint32_t(3)); }); });
} }
return undefined;
}
// bench 54707
Value w10270(const Call& c) { Globals& G = *now_; (void)c;     Value p_65078 = c[0]; Value t139410 = c[1]; if (t139410.undef()) t139410 = Value(object()); Value s2_65079 = t139410; 
(void)({ const Value t139411 = p_65078; ({ const Value t139412[] = {Value(0.8), Value(0.9), Value(0.5)}; invoke(t139411, NM(346), SITE(95141), t139412, uint32_t(3)); }); });
for (Walk t139413(listed({Value(0.06), Value(1.46)})); t139413.next();) { Value a2_65080 = t139413.now();
(void)({ const Value t139414 = p_65078; ({ const Value t139415[] = {a2_65080, Value(0.0), Value(0.08), Value(0.8), G.OLD_1787}; invoke(t139414, NM(165), SITE(95142), t139415, uint32_t(5)); }); });
}
(void)({ const Value t139416 = p_65078; ({ const Value t139417[] = {Value(0.1), Value(0.14), Value(1.4), Value(0.035), TX(7197)}; invoke(t139416, NM(165), SITE(95143), t139417, uint32_t(5)); }); });
(void)({ const Value t139418 = p_65078; ({ const Value t139419[] = {Value(0.0), Value(0.8), Value(1.6), Value(0.08), ({ const Value t139420 = p_65078; ({ const Value t139421[] = {Value(0.0), Value(0.8), Value(0.0), Value(0.88), listed({Value(0.0), TX(7198)}), listed({Value(1.0), TX(4319)})}; invoke(t139420, NM(271), SITE(95144), t139421, uint32_t(6)); }); })}; invoke(t139418, NM(165), SITE(95145), t139419, uint32_t(5)); }); });
for (Walk t139422(listed({listed({Value(0.2), Value(0.4)}), listed({Value(0.72), Value(0.86)}), listed({Value(1.1), Value(1.38)})})); t139422.next();) { const Value t139423 = listOf(t139422.now()); Value a2_65081 = element(t139423, 0.0); Value b_65082 = element(t139423, 1.0);
(void)({ const Value t139424 = p_65078; ({ const Value t139425[] = {listed({listed({a2_65081, Value(0.868)}), listed({b_65082, Value(0.866)})}), TX(7199), Value(0.012)}; invoke(t139424, NM(210), SITE(95146), t139425, uint32_t(3)); }); });
}
(void)({ const Value t139426 = p_65078; ({ const Value t139427[] = {Value(0.98), Value(0.62), Value(0.46), Value(0.16), TX(3919)}; invoke(t139426, NM(165), SITE(95147), t139427, uint32_t(5)); }); });
(void)({ const Value t139428 = p_65078; ({ const Value t139429[] = {Value(1.21), Value(0.7), Value(0.018), G.BLACK5_1789}; invoke(t139428, NM(150), SITE(95148), t139429, uint32_t(4)); }); });
return undefined;
}
// function 55199
Value w10333(const Call& c) { Globals& G = *now_; (void)c;     Value p2_65259 = c[0]; 
return ({ const Value t139989[] = {p2_65259}; call(G.gearbox_1804, undefined, t139989, uint32_t(1)); });
}
// function 55242
Value w10348(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_65301 = c.fn->held_()[0]; const Value j_65303 = c.fn->held_()[1]; const Value o_65304 = c.fn->held_()[2];  Value p2_65305 = c[0]; 
(void)({ const Value t140063 = p2_65305; ({ const Value t140064[] = {Value((num(get(G17_65301, NM(669), SITE(95497))) - 0.2)), add(Value((0.38 - num(get(G17_65301, NM(165), SITE(95498))))), j_65303), Value(function(w10349, "", 1, {o_65304}, 2))}; invoke(t140063, NM(463), SITE(95499), t140064, uint32_t(3)); }); });
(void)({ const Value t140065 = p2_65305; ({ const Value t140066[] = {listed({listed({add(get(G17_65301, NM(669), SITE(95500)), Value(0.02)), Value((1.18 - num(get(G17_65301, NM(165), SITE(95501)))))}), listed({Value((num(get(G17_65301, NM(669), SITE(95502))) - 0.5)), Value((1.52 - num(get(G17_65301, NM(165), SITE(95503)))))})}), G.INK5_1848, Value(0.05)}; invoke(t140065, NM(210), SITE(95504), t140066, uint32_t(3)); }); });
(void)({ const Value t140067 = p2_65305; ({ const Value t140068[] = {listed({listed({add(get(G17_65301, NM(669), SITE(95505)), Value(0.02)), Value((1.18 - num(get(G17_65301, NM(165), SITE(95506)))))}), listed({Value((num(get(G17_65301, NM(669), SITE(95507))) - 0.5)), Value((1.52 - num(get(G17_65301, NM(165), SITE(95508)))))})}), ({ const Value t140069 = get(o_65304, NM(1163), SITE(95509)); truthy(t140069) ? t140069 : TX(4320); }), Value(0.034)}; invoke(t140067, NM(210), SITE(95510), t140068, uint32_t(3)); }); });
return undefined;
}
// driver2 57170
Value w10447(const Call& c) { Globals& G = *now_; (void)c;     Value L3_65763 = c[0]; Value r_65764 = c[1]; Value t140888 = c[2]; if (t140888.undef()) t140888 = Value(0.0); Value need3_65765 = t140888; 
return Value(({ Value t140891 = ({ const Value t140889[] = {get(L3_65763, NM(383), SITE(96006)), Value((num(r_65764) * num(r_65764))), Value(3.6), Value((-2.6))}; call(G.lampAt_1951, undefined, t140889, uint32_t(4)); }); Jmax(num(t140891), num(({ const Value t140890[] = {need3_65765}; call(G.clamp4_256, undefined, t140890, uint32_t(1)); }))); }));
}
// front6 57779
double f10481(double q2_65955, Value free4_65949) { 
return ((q2_65955 > 0.0) ? ((q2_65955 * q2_65955) / (q2_65955 + (2.5 * num(free4_65949)))) : 0.0);
}
// set3 58194
Value w10528(const Call& c) { (void)c;     Value n3_66271 = c[0]; Value f3_66272 = c[1]; 
return ({ const Value t141940 = global(NM(181), SITE(96687)); ({ const Value t141941[] = {made(SHAPE(12), {n3_66271}), Value(function(w10529, "", 2, {f3_66272}, 2))}; invoke(t141940, NM(139), SITE(96688), t141941, uint32_t(2)); }); });
}
// over6 64294
Value w10689(const Call& c) { (void)c;     Value first3_67244 = c[0]; 
return Value(function(w10690, "", 9, {first3_67244}, 2));
}
// ashore 64568
Value w10717(const Call& c) { (void)c;     Value f3_67383 = c[0]; 
return ({ const Value t144744 = global(NM(51), SITE(98387)); ({ const Value t144745[] = {Value(function(w10718, "", 3, {f3_67383}, 2)), made(SHAPE(888), {f3_67383})}; invoke(t144744, NM(459), SITE(98388), t144745, uint32_t(2)); }); });
}
// function 64568
Value w10718(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_67383 = c.fn->held_()[0];  Value K_67384 = c[0]; Value i_67385 = c[1]; Value T5_67386 = c[2]; 
if (!truthy(({ const Value t144746[] = {K_67384, i_67385}; call(G.wet3_2128, undefined, t144746, uint32_t(2)); }))) {
return ({ const Value t144747[] = {K_67384, i_67385, T5_67386}; call(f3_67383, undefined, t144747, uint32_t(3)); });
}
Value z_67387 = add(({ const Value t144748[] = {get(K_67384, NM(157), SITE(98389)), get(i_67385, NM(78), SITE(98390))}; call(G.far2_562, undefined, t144748, uint32_t(2)); }), Value(24.0));
if (less(z_67387, Value(200.0), 0)) {
return undefined;
}
double m3_67388 = ({ Value t144749 = get(K_67384, NM(208), SITE(98391)); (num(t144749) / num(add(z_67387, get(K_67384, NM(319), SITE(98392))))); });
(void)({ const Value t144750[] = {K_67384, ({ Obj* t144751 = object(2); copyInto(t144751, i_67385); t144751->put(NM(146), z_67387); Value{t144751}; }), ({ Obj* t144752 = object(5); copyInto(t144752, T5_67386); t144752->put(NM(122), ({ const Value t144753 = K_67384; ({ const Value t144754[] = {get(i_67385, NM(78), SITE(98393)), z_67387}; invoke(t144753, NM(328), SITE(98394), t144754, uint32_t(2)); }); })); t144752->put(NM(8), add(({ const Value t144755 = K_67384; ({ const Value t144756[] = {({ const Value t144757 = get(K_67384, NM(79), SITE(98395)); ({ const Value t144758[] = {get(i_67385, NM(78), SITE(98396)), z_67387}; invoke(t144757, NM(54), SITE(98397), t144758, uint32_t(2)); }); }), z_67387}; invoke(t144755, NM(329), SITE(98398), t144756, uint32_t(2)); }); }), Value(1.0))); t144752->put(NM(270), Value(m3_67388)); t144752->put(NM(275), ({ const Value t144759[] = {K_67384, z_67387}; call(G.near23_2115, undefined, t144759, uint32_t(2)); })); Value{t144752}; })}; call(f3_67383, undefined, t144750, uint32_t(3)); });
return undefined;
}
// many 65858
Value w10855(const Call& c) { (void)c;     Value l_67915 = c[0]; 
return ({ const Value t145849 = global(NM(51), SITE(99086)); ({ const Value t145850[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(513), {l_67915})}; invoke(t145849, NM(459), SITE(99087), t145850, uint32_t(2)); }); });
}
// range2 67582
Value w11006(const Call& c) { (void)c;     Value near__68773 = c[0]; Value far_2_68774 = c[1]; Value w_68775 = c[2]; 
return Value(function(w11007, "", 5, {near__68773, far_2_68774, w_68775}, 2));
}
// reservoir 67617
Value w11014(const Call& c) { Globals& G = *now_; (void)c;     Value X_68827 = c[0]; Value z_68828 = c[1]; Value base10_68829 = c[2]; Value k_68830 = c[3]; Value sd_68831 = c[4]; Value more8_68832 = restArgs(c, 5); 
Value h4_68833 = ({ Arr* t148459 = array(6); t148459->push(X_68827); t148459->push(z_68828); t148459->push(base10_68829); t148459->push(k_68830); t148459->push(sd_68831); spread(t148459, more8_68832); const Value t148459r = call(G.shore2_2247, undefined, t148459->a, uint32_t(t148459->n)); keep(t148459); t148459r; }); double up6_68834 = (num(h4_68833) - num(get(G.LEVEL5_2239, NM(1562), SITE(100693))));
if ((less(z_68828, Value(460.0), 0) || (up6_68834 < 4.0))) {
return h4_68833;
}
double w_68835 = ((num(z_68828) * 0.26) + 90.0); double a2_68836 = (1.0 - std::fabs(num(({ const Value t148460[] = {sd_68831, add(Value(1750.0), k_68830), Value((num(X_68827) / w_68835))}; call(G.noise_261, undefined, t148460, uint32_t(3)); })))); double b_68837 = (1.0 - std::fabs(num(({ const Value t148461[] = {sd_68831, add(Value(1755.0), k_68830), Value((num(X_68827) / (w_68835 * 0.34)))}; call(G.noise_261, undefined, t148461, uint32_t(3)); })))); double d_68838 = (1.0 - std::fabs(num(({ const Value t148462[] = {sd_68831, add(Value(1758.0), k_68830), Value((num(X_68827) / (w_68835 * 0.12)))}; call(G.noise_261, undefined, t148462, uint32_t(3)); }))));
return Value((num(h4_68833) - (Jmin((up6_68834 - 3.0), (w_68835 * 0.36)) * (((0.84 - (0.74 * Jpow(a2_68836, 2.2))) - (((0.26 * b_68837) * b_68837) * a2_68836)) - ((0.12 * d_68838) * b_68837)))));
}
// has5 67626
Value w11015(const Call& c) { (void)c;     Value K_68839 = c[0]; Value k_68840 = c[1]; 
return ({ const Value t148465 = element(({ Value t148463 = get(K_68839, NM(405), SITE(100694)); element(t148463, get(K_68839, NM(406), SITE(100695))); }), k_68840); truthy(t148465) ? t148465 : element(({ Value t148464 = get(K_68839, NM(405), SITE(100696)); element(t148464, get(K_68839, NM(408), SITE(100697))); }), k_68840); });
}
// function 68032
Value w11044(const Call& c) { Globals& G = *now_; (void)c;   const Value l_68939 = c.fn->held_()[0]; const Value q2_68940 = c.fn->held_()[1]; const Value w_68941 = c.fn->held_()[2];  Value K2_68943 = c[0]; Value P17_68944 = c[1]; 
return ({ const Value t148615[] = {K2_68943, P17_68944, l_68939, ({ const Value t148616[] = {K2_68943, q2_68940}; call(G.hue2_2270, undefined, t148616, uint32_t(2)); }), w_68941}; call(G.lightLine_2271, undefined, t148615, uint32_t(5)); });
}
// duster 69412
Value w11122(const Call& c) { Globals& G = *now_; (void)c;     Value t_69170 = c[0]; 
double V5_69171 = 46.0; double L3_69172 = 190.0; double R5_69173 = 85.0; const Value t148939 = listOf(({ const Value t148938[] = {t_69170, Value(V5_69171), Value(L3_69172), Value(R5_69173)}; call(G.lap_2330, undefined, t148938, uint32_t(4)); })); Value x_69174 = element(t148939, 0.0); Value off3_69175 = element(t148939, 1.0); Value h4_69176 = element(t148939, 2.0); double up6_69178 = f11123(x_69174, L3_69172, R5_69173); double dir_69179 = (less(h4_69176, Value(0.0), 0) ? (-1.0) : 1.0);
return made(SHAPE(1704), {x_69174, off3_69175, h4_69176, Value(up6_69178), Value((std::atan((f11123(add(x_69174, Value(dir_69179)), L3_69172, R5_69173) - up6_69178)) * std::fabs(num(h4_69176)))), Value(Jmin(1.0, Jmax(0.0, ((112.0 - std::fabs(num(x_69174))) / 14.0))))});
}
// W9 70589
double f11239(double u_69933) { 
return (110.0 + (420.0 * Jpow(u_69933, 0.7)));
}
// word2 72210
Value w11436(const Call& c) { Globals& G = *now_; (void)c;     Value K_71000 = c[0]; Value P16_71001 = c[1]; Value t_71002 = c[2]; Value a2_71003 = c[3]; Value b_71004 = c[4]; Value h4_71005 = c[5]; Value col_71006 = c[6]; Value t153645 = c[7]; if (t153645.undef()) t153645 = Value(1.0); Value on13_71007 = t153645; 
return ({ const Value t153646[] = {K_71000, P16_71001, t_71002, a2_71003, b_71004, h4_71005, col_71006, on13_71007}; call(G.neonText_2187, undefined, t153646, uint32_t(8)); });
}
// leg3 72424
Value f11449(double s2_71130, Value P16_71120, Value K_71117, Value i_71118, Value q2_71122) { Globals& G = *now_; 
Value o_71131 = ({ const Value t154054[] = {Value(8.0), Value(function(w11450, "", 1, {Value(s2_71130)}, 2))}; call(G.ring_2387, undefined, t154054, uint32_t(2)); }); Value n3_71132 = ({ const Value t154055[] = {Value(8.0), Value(function(w11451, "", 1, {Value(s2_71130)}, 2))}; call(G.ring_2387, undefined, t154055, uint32_t(2)); });
(void)({ const Value t154056 = P16_71120; ({ const Value t154057[] = {({ Arr* t154058 = array(2); spread(t154058, o_71131); spread(t154058, ({ const Value t154060 = ({ const Value t154059 = n3_71132; invoke(t154059, NM(237), SITE(104101), nullptr, uint32_t(0)); }); invoke(t154060, NM(228), SITE(104102), nullptr, uint32_t(0)); })); Value{t154058}; }), ({ const Value t154061 = K_71117; ({ const Value t154062[] = {({ const Value t154063 = K_71117; ({ const Value t154064[] = {({ const Value t154065 = K_71117; ({ const Value t154066[] = {get(i_71118, NM(146), SITE(104103)), ({ const Value t154067 = get(K_71117, NM(198), SITE(104104)); ({ const Value t154068[] = {q2_71122}; invoke(t154067, NM(302), SITE(104105), t154068, uint32_t(1)); }); })}; invoke(t154065, NM(318), SITE(104106), t154066, uint32_t(2)); }); }), get(get(K_71117, NM(198), SITE(104107)), NM(79), SITE(104108)), Value(0.3)}; invoke(t154063, NM(269), SITE(104109), t154064, uint32_t(3)); }); }), Value(0.34)}; invoke(t154061, NM(268), SITE(104110), t154062, uint32_t(2)); }); }), Value(false)}; invoke(t154056, NM(280), SITE(104111), t154057, uint32_t(3)); }); });
(void)({ const Value t154069 = P16_71120; ({ const Value t154070[] = {o_71131, n3_71132, Value(9.0), q2_71122, Value(1.0)}; invoke(t154069, NM(291), SITE(104112), t154070, uint32_t(5)); }); });
return undefined;
}
// species 73193
Value w11499(const Call& c) { (void)c;     Value r_71429 = c[0]; 
return (less(r_71429, Value(0.34), 0) ? listed({TX(7889), Value(4.0), Value(9.0)}) : (less(r_71429, Value(0.84), 0) ? listed({TX(7712), Value(1.0), Value(2.4)}) : listed({TX(7713), Value(0.8), Value(1.8)})));
}
// gum 73584
Value w11527(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71569 = c[0]; 
Value L3_71571 = Value(array()); Value W9_71572 = listed({({ const Value t154985[] = {Value(0.0), Value(0.0), Value(0.03), Value(0.5), Value(0.02), Value(0.014)}; call(G.stick2_2413, undefined, t154985, uint32_t(6)); }), ({ const Value t154986[] = {Value(0.03), Value(0.5), Value((-0.01)), Value(0.86), Value(0.014), Value(0.005)}; call(G.stick2_2413, undefined, t154986, uint32_t(6)); })});
{ double i_71574 = 0.0;
for (; (i_71574 < 7.0); (i_71574 = (i_71574 + 1.0))) {
{
double y_71575 = (0.42 + (i_71574 * 0.08)); double d_71576 = (truthy(double(i32(i_71574) & i32(1.0))) ? 1.0 : (-1.0)); double x_71577 = ({ double t154988 = (d_71576 * (0.1 + (0.1 * num(f11528(i_71574, s2_71569))))); (t154988 * (1.0 - (i_71574 * 0.06))); });
(void)({ const Value t154989 = W9_71572; ({ const Value t154990[] = {({ const Value t154991[] = {Value(0.02), Value((y_71575 - 0.08)), Value(x_71577), Value(y_71575), Value(0.009), Value(0.004)}; call(G.stick2_2413, undefined, t154991, uint32_t(6)); })}; invoke(t154989, NM(2), SITE(104619), t154990, uint32_t(1)); }); });
(void)({ const Value t154992 = L3_71571; ({ const Value t154993[] = {({ const Value t154994[] = {Value(({ double t154995 = (num(s2_71569) * 5.0); (t154995 + i_71574); })), Value(x_71577), Value((y_71575 + 0.03)), Value((0.11 + (0.05 * num(f11528((20.0 + i_71574), s2_71569))))), Value((0.07 + (0.03 * num(f11528((30.0 + i_71574), s2_71569))))), Value(10.0), Value(0.2)}; call(G.lobe_2414, undefined, t154994, uint32_t(7)); })}; invoke(t154992, NM(2), SITE(104620), t154993, uint32_t(1)); }); });
}
} }
(void)({ const Value t154996 = L3_71571; ({ const Value t154997[] = {({ const Value t154998[] = {Value(((num(s2_71569) * 5.0) + 9.0)), Value(0.0), Value(0.92), Value(0.11), Value(0.08), Value(10.0), Value(0.2)}; call(G.lobe_2414, undefined, t154998, uint32_t(7)); })}; invoke(t154996, NM(2), SITE(104621), t154997, uint32_t(1)); }); });
return ({ const Value t154999[] = {({ const Value t155000[] = {L3_71571, W9_71572}; call(G.many2_2412, undefined, t155000, uint32_t(2)); }), listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.02)), Value(0.36)}), listed({Value((-0.2)), Value(0.5)}), listed({Value((-0.16)), Value(0.84)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.17), Value(0.8)}), listed({Value(0.2), Value(0.48)}), listed({Value(0.03), Value(0.36)}), listed({Value(0.02), Value(0.0)})})}; call(G.far3_2416, undefined, t154999, uint32_t(2)); });
}
// all2 73739
Value w11576(const Call& c) { (void)c;     Value P16_71714 = c[0]; 
return Value(less(get(P16_71714, NM(270), SITE(104665)), Value(4.2), 1));
}
// roofbags 73939
Value w11583(const Call& c) { Globals& G = *now_; (void)c;     Value c2_71755 = c[0]; Value a2_71756 = c[1]; Value b_71757 = c[2]; Value y_71758 = c[3]; 
Value x_71759 = a2_71756;
{ double i_71760 = 0.0;
for (; ({ Value t155257 = x_71759; less(t155257, Value((num(b_71757) - 0.3)), 0); }); (i_71760 = (i_71760 + 1.0))) {
{
double w_71761 = (0.42 + (0.4 * num(({ const Value t155258[] = {Value(i_71760), Value(5.0)}; call(G.hash_260, undefined, t155258, uint32_t(2)); })))); double h4_71762 = (0.26 + (0.34 * num(({ const Value t155259[] = {Value(i_71760), Value(6.0)}; call(G.hash_260, undefined, t155259, uint32_t(2)); }))));
(void)({ const Value t155260 = c2_71755; ({ const Value t155261[] = {x_71759, add(y_71758, Value(0.05)), Value(Jmin(w_71761, (num(b_71757) - num(x_71759)))), Value(h4_71762)}; invoke(t155260, NM(250), SITE(104699), t155261, uint32_t(4)); }); });
if (less(({ const Value t155262[] = {Value(i_71760), Value(7.0)}; call(G.hash_260, undefined, t155262, uint32_t(2)); }), Value(0.4), 0)) {
(void)({ const Value t155263 = c2_71755; ({ const Value t155264[] = {add(x_71759, Value(0.06)), add(add(y_71758, Value(0.05)), Value(h4_71762)), Value((w_71761 * 0.6)), Value(0.2)}; invoke(t155263, NM(250), SITE(104700), t155264, uint32_t(4)); }); });
}
(void)(x_71759 = add(x_71759, Value((w_71761 + 0.03))));
}
} }
(void)({ const Value t155265 = c2_71755; ({ const Value t155266[] = {a2_71756, add(y_71758, Value(0.05))}; invoke(t155265, NM(193), SITE(104701), t155266, uint32_t(2)); }); });
(void)({ const Value t155267 = c2_71755; ({ const Value t155268[] = {b_71757, add(y_71758, Value(0.05))}; invoke(t155267, NM(192), SITE(104702), t155268, uint32_t(2)); }); });
return Value(true);
}
// tailor 74427
Value w11673(const Call& c) { Globals& G = *now_; (void)c;     Value K_72168 = c[0]; Value q2_72169 = c[1]; Value T5_72170 = c[2]; 
Value P16_72171 = ({ const Value t156224[] = {K_72168, q2_72169, T5_72170}; call(G.straight2_2455, undefined, t156224, uint32_t(3)); });
(void)({ const Value t156225[] = {K_72168, P16_72171, Value(0.0), Value(3.4), Value(2.2), ({ const Value t156226 = T5_72170; ({ const Value t156227[] = {listed({Value(92.0), Value(128.0), Value(146.0)})}; invoke(t156226, NM(188), SITE(105306), t156227, uint32_t(1)); }); })}; call(G.shade4_2465, undefined, t156225, uint32_t(6)); });
(void)({ const Value t156228 = P16_72171; ({ const Value t156229[] = {listed({listed({listed({Value((-1.6)), Value(1.8)}), listed({Value(1.6), Value(1.86)})})}), get(T5_72170, NM(274), SITE(105307)), Value(0.9)}; invoke(t156228, NM(281), SITE(105308), t156229, uint32_t(3)); }); });
{ Box* e_72172 = box(Value(0.0));
for (bool t156230 = false;; t156230 = true) { if (t156230) { e_72172 = box(e_72172->v); (e_72172->v = Value((num(e_72172->v) + 1.0)));
 } if (!less(e_72172->v, Value(4.0), 0)) break;
{
double a2_72173 = ((-1.5) + (num(e_72172->v) * 0.8)); Value col_72174 = ({ const Value t156231 = T5_72170; ({ const Value t156232[] = {({ const Value t156233 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t156234[] = {Value(function(w11674, "", 1, {q2_72169, Value(reinterpret_cast<uint64_t>(e_72172), 0)}, 2))}; invoke(t156233, NM(16), SITE(105309), t156234, uint32_t(1)); }); })}; invoke(t156231, NM(188), SITE(105310), t156232, uint32_t(1)); }); });
(void)({ const Value t156235 = P16_72171; ({ const Value t156236[] = {listed({listed({Value(a2_72173), Value(1.84)}), listed({Value((a2_72173 - 0.12)), Value(1.6)}), listed({Value((a2_72173 + 0.02)), Value(1.55)}), listed({Value((a2_72173 - 0.08)), Value(0.95)}), listed({Value((a2_72173 + 0.5)), Value(0.95)}), listed({Value((a2_72173 + 0.4)), Value(1.55)}), listed({Value((a2_72173 + 0.54)), Value(1.6)}), listed({Value((a2_72173 + 0.42)), Value(1.84)})}), col_72174}; invoke(t156235, NM(280), SITE(105311), t156236, uint32_t(2)); }); });
}
} }
(void)({ const Value t156237[] = {K_72168, P16_72171, T5_72170, Value(0.5), Value(1.2), ({ const Value t156238 = T5_72170; ({ const Value t156239[] = {listed({Value(132.0), Value(98.0), Value(72.0)})}; invoke(t156238, NM(188), SITE(105312), t156239, uint32_t(1)); }); })}; call(G.table6_2464, undefined, t156237, uint32_t(6)); });
(void)({ const Value t156240 = P16_72171; ({ const Value t156241[] = {listed({listed({Value(0.2), Value(0.72)}), listed({Value(0.2), Value(1.02)}), listed({Value(0.8), Value(1.06)}), listed({Value(0.86), Value(0.72)}), listed({Value(0.7), Value(0.72)}), listed({Value(0.68), Value(0.9)}), listed({Value(0.36), Value(0.9)}), listed({Value(0.36), Value(0.72)})}), ({ const Value t156242 = T5_72170; ({ const Value t156243[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; invoke(t156242, NM(188), SITE(105313), t156243, uint32_t(1)); }); })}; invoke(t156240, NM(280), SITE(105314), t156241, uint32_t(2)); }); });
(void)({ const Value t156244 = P16_72171; ({ const Value t156245[] = {Value(0.94), Value(0.9), Value(0.1), ({ const Value t156246 = T5_72170; ({ const Value t156247[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t156246, NM(188), SITE(105315), t156247, uint32_t(1)); }); }), Value(true)}; invoke(t156244, NM(267), SITE(105316), t156245, uint32_t(5)); }); });
(void)({ const Value t156248 = K_72168; ({ const Value t156249[] = {Value((num(get(q2_72169, NM(78), SITE(105317))) - 0.5)), get(q2_72169, NM(146), SITE(105318)), ({ Obj* t156250 = object(3); copyInto(t156250, ({ const Value t156251 = K_72168; ({ const Value t156252[] = {get(q2_72169, NM(148), SITE(105319))}; invoke(t156251, NM(384), SITE(105320), t156252, uint32_t(1)); }); })); t156250->put(NM(151), TX(1214)); t156250->put(NM(722), TX(1392)); Value{t156250}; })}; invoke(t156248, NM(164), SITE(105321), t156249, uint32_t(3)); }); });
return undefined;
}
// safaristop 74468
Value w11677(const Call& c) { Globals& G = *now_; (void)c;     Value K_72187 = c[0]; Value q2_72188 = c[1]; Value T5_72189 = c[2]; 
(void)({ const Value t156344[] = {K_72187, q2_72188, made(SHAPE(1802), {TX(575), get(q2_72188, NM(78), SITE(105377)), Value(5.4), TX(2071)})}; call(G.van_2469, undefined, t156344, uint32_t(3)); });
Value P16_72190 = ({ const Value t156345[] = {K_72187, q2_72188, T5_72189}; call(G.straight2_2455, undefined, t156345, uint32_t(3)); });
if (!truthy(get(get(K_72187, NM(159), SITE(105378)), NM(1382), SITE(105379)))) {
{ double j_72191 = 0.0;
for (; (j_72191 < 3.0); (j_72191 = (j_72191 + 1.0))) {
{
Value a2_72192 = ({ Value t156347 = listed({Value((-2.1)), Value((-1.2)), Value((-0.2))}); element(t156347, j_72191); }); Value up6_72193 = ({ Value t156348 = listed({Value(2.28), Value(2.18), Value(2.06)}); element(t156348, j_72191); });
(void)({ const Value t156349 = P16_72190; ({ const Value t156350[] = {listed({listed({Value((num(a2_72192) - 0.2)), Value((num(up6_72193) - 0.98))}), listed({Value((num(a2_72192) - 0.21)), Value((num(up6_72193) - 0.26))}), listed({Value((num(a2_72192) - 0.1)), Value((num(up6_72193) - 0.13))}), listed({add(a2_72192, Value(0.1)), Value((num(up6_72193) - 0.13))}), listed({add(a2_72192, Value(0.2)), Value((num(up6_72193) - 0.28))}), listed({add(a2_72192, Value(0.34)), Value((num(up6_72193) - 0.62))}), listed({add(a2_72192, Value(0.3)), Value((num(up6_72193) - 0.7))}), listed({add(a2_72192, Value(0.16)), Value((num(up6_72193) - 0.5))}), listed({add(a2_72192, Value(0.18)), Value((num(up6_72193) - 0.98))})}), ({ const Value t156351 = T5_72189; ({ const Value t156352[] = {({ Value t156354 = listed({listed({Value(196.0), Value(92.0), Value(66.0)}), listed({Value(224.0), Value(216.0), Value(196.0)}), listed({Value(88.0), Value(124.0), Value(142.0)})}); element(t156354, Jmod(double(i32(num(({ double t156353 = j_72191; add(Value(t156353), get(q2_72188, NM(148), SITE(105380))); }))) & i32(7.0)), 3.0)); })}; invoke(t156351, NM(188), SITE(105381), t156352, uint32_t(1)); }); })}; invoke(t156349, NM(280), SITE(105382), t156350, uint32_t(2)); }); });
(void)({ const Value t156355 = P16_72190; ({ const Value t156356[] = {a2_72192, ({ Value t156357 = listed({Value(2.28), Value(2.18), Value(2.06)}); element(t156357, j_72191); }), Value(0.13), ({ const Value t156358 = T5_72189; ({ const Value t156359[] = {listed({Value(198.0), Value(158.0), Value(130.0)})}; invoke(t156358, NM(188), SITE(105383), t156359, uint32_t(1)); }); }), Value(true)}; invoke(t156355, NM(267), SITE(105384), t156356, uint32_t(5)); }); });
(void)({ const Value t156360 = P16_72190; ({ const Value t156361[] = {listed({listed({Value((num(a2_72192) - 0.2)), Value((2.36 - (j_72191 * 0.1)))}), listed({Value((num(a2_72192) - 0.12)), Value((2.48 - (j_72191 * 0.1)))}), listed({add(a2_72192, Value(0.12)), Value((2.48 - (j_72191 * 0.1)))}), listed({add(a2_72192, Value(0.2)), Value((2.36 - (j_72191 * 0.1)))})}), ({ const Value t156362 = T5_72189; ({ const Value t156363[] = {listed({Value(206.0), Value(188.0), Value(150.0)})}; invoke(t156362, NM(188), SITE(105385), t156363, uint32_t(1)); }); })}; invoke(t156360, NM(280), SITE(105386), t156361, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t156364 = K_72187; ({ const Value t156365[] = {add(get(q2_72188, NM(78), SITE(105387)), Value(3.6)), Value((num(get(q2_72188, NM(146), SITE(105388))) - 0.2)), ({ Obj* t156366 = object(6); copyInto(t156366, ({ const Value t156367 = K_72187; ({ const Value t156368[] = {get(q2_72188, NM(148), SITE(105389))}; invoke(t156367, NM(384), SITE(105390), t156368, uint32_t(1)); }); })); t156366->put(NM(101), TX(8152)); t156366->put(NM(107), TX(648)); t156366->put(NM(113), Value(2.0)); t156366->put(NM(114), TX(648)); t156366->put(NM(151), ((Jmod(num(get(K_72187, NM(161), SITE(105391))), 7.0) < 3.0) ? TX(1308) : TX(88))); Value{t156366}; })}; invoke(t156364, NM(164), SITE(105392), t156365, uint32_t(3)); }); });
return undefined;
}
// mat5 75728
Value f11779(Value q2_72800, Value K_72790, Value T5_72793) { 
return ({ const Value t158322 = K_72790; ({ const Value t158323[] = {({ const Value t158324 = T5_72793; ({ const Value t158325[] = {q2_72800}; invoke(t158324, NM(797), SITE(106723), t158325, uint32_t(1)); }); })}; invoke(t158322, NM(268), SITE(106724), t158323, uint32_t(1)); }); });
}
Value w11779(const Call& c) { (void)c; const Value K_72790 = c.fn->held_()[0]; const Value T5_72793 = c.fn->held_()[1]; return Value(f11779(c[0], K_72790, T5_72793)); }
// r 75728
Value f11780(double n3_72801, Value i_72791) { Globals& G = *now_; 
return ({ const Value t158326[] = {get(i_72791, NM(144), SITE(106725)), Value(n3_72801)}; call(G.hash_260, undefined, t158326, uint32_t(2)); });
}
// function 75768
Value w11782(const Call& c) { (void)c;     Value a2_72814 = c[0]; 
return listed({listed({Value((num(a2_72814) * 0.5)), Value(6.5)}), listed({a2_72814, Value(2.9)})});
}
// mat5 75797
Value f11786(Value q2_72836, Value K_72822, Value T5_72825) { 
return ({ const Value t158400 = K_72822; ({ const Value t158401[] = {({ const Value t158402 = T5_72825; ({ const Value t158403[] = {q2_72836}; invoke(t158402, NM(797), SITE(106765), t158403, uint32_t(1)); }); })}; invoke(t158400, NM(268), SITE(106766), t158401, uint32_t(1)); }); });
}
// tuft2 76049
Value w11824(const Call& c) { (void)c;     Value S37_72958 = c[0]; Value x_72959 = c[1]; Value y_72960 = c[2]; 
return ({ const Value t158655 = get(S37_72958, NM(797), SITE(106934)); ({ const Value t158656[] = {listed({listed({Value((num(x_72959) - 0.16)), y_72960}), listed({Value((num(x_72959) - 0.3)), add(y_72960, Value(0.3))}), listed({Value((num(x_72959) - 0.08)), add(y_72960, Value(0.22))}), listed({x_72959, add(y_72960, Value(0.42))}), listed({add(x_72959, Value(0.1)), add(y_72960, Value(0.22))}), listed({add(x_72959, Value(0.3)), add(y_72960, Value(0.3))}), listed({add(x_72959, Value(0.16)), y_72960})}), ({ const Value t158657 = S37_72958; ({ const Value t158658[] = {listed({Value(104.0), Value(124.0), Value(76.0)})}; invoke(t158657, NM(275), SITE(106935), t158658, uint32_t(1)); }); }), Value(false)}; invoke(t158655, NM(280), SITE(106936), t158656, uint32_t(3)); }); });
}
// function 76109
Value w11835(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_72985 = c.fn->held_()[0];   
(void)f2827(S37_72985, 0.0, 2.22, 3.8, 6.0, G.KITENGE_2509, 0.86);
(void)f2827(S37_72985, 0.0, 1.28, 3.8, 7.0, ({ const Value t158754 = ({ const Value t158753 = G.KITENGE_2509; invoke(t158753, NM(237), SITE(106982), nullptr, uint32_t(0)); }); invoke(t158754, NM(228), SITE(106983), nullptr, uint32_t(0)); }), 0.8);
return undefined;
}
// function 76322
Value w11866(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_73087 = c.fn->held_()[0]; const Value P16_73088 = c.fn->held_()[1]; const Value mat5_73089 = c.fn->held_()[2];   
{ double e_73090 = 0.0;
for (; (e_73090 < 7.0); (e_73090 = (e_73090 + 1.0))) {
{
double x_73091 = ((-1.5) + (e_73090 * 0.5)); Value q2_73092 = ({ Value t159093 = G.SPICE_2508; element(t159093, Jmod(double(i32(num(({ double t159092 = e_73090; add(Value(t159092), get(S37_73087, NM(148), SITE(107187))); }))) & i32(15.0)), 5.0)); });
(void)({ const Value t159094 = P16_73088; ({ const Value t159095[] = {listed({listed({Value((x_73091 - 0.22)), Value(0.62)}), listed({Value(x_73091), Value(1.12)}), listed({Value((x_73091 + 0.22)), Value(0.62)})}), ({ const Value t159096[] = {q2_73092}; call(mat5_73089, undefined, t159096, uint32_t(1)); })}; invoke(t159094, NM(280), SITE(107188), t159095, uint32_t(2)); }); });
(void)({ const Value t159097 = P16_73088; ({ const Value t159098[] = {listed({listed({Value((x_73091 - 0.24)), Value(0.6)}), listed({Value((x_73091 - 0.24)), Value(0.72)}), listed({Value((x_73091 + 0.24)), Value(0.72)}), listed({Value((x_73091 + 0.24)), Value(0.6)})}), ({ const Value t159099[] = {listed({Value(206.0), Value(190.0), Value(156.0)})}; call(mat5_73089, undefined, t159099, uint32_t(1)); }), Value(false)}; invoke(t159097, NM(280), SITE(107189), t159098, uint32_t(3)); }); });
}
} }
{ double e_73093 = 0.0;
for (; (e_73093 < 4.0); (e_73093 = (e_73093 + 1.0))) {
(void)({ double t159103 = ((-1.4) + (e_73093 * 0.9)); f2826(S37_73087, t159103, ({ Value t159102 = G.SPICE_2508; element(t159102, Jmod(double(i32(num(({ double t159101 = (e_73093 * 2.0); add(Value(t159101), get(S37_73087, NM(148), SITE(107190))); }))) & i32(15.0)), 5.0)); }), 0.6, 0.42); });
} }
return undefined;
}
// sunSide2 76661
Value w11907(const Call& c) { (void)c;     Value K_73249 = c[0]; 
return Value(((std::sin(({ Value t159524 = get(get(get(K_73249, NM(352), SITE(107460)), NM(297), SITE(107461)), NM(358), SITE(107462)); (num(t159524) - (num(({ const Value t159522 = get(K_73249, NM(157), SITE(107463)); ({ const Value t159523[] = {get(K_73249, NM(78), SITE(107464))}; invoke(t159522, NM(443), SITE(107465), t159523, uint32_t(1)); }); })) - (M_PI / 2.0))); })) >= 0.0) ? 1.0 : (-1.0)));
}
// lampRow 77587
Value w11974(const Call& c) { Globals& G = *now_; (void)c;     Value K_73560 = c[0]; Value P16_73561 = c[1]; Value l_73562 = c[2]; Value q2_73563 = c[3]; Value t160047 = c[4]; if (t160047.undef()) t160047 = Value(1.0); Value a2_73564 = t160047; Value t160048 = c[5]; if (t160048.undef()) t160048 = Value(0.9); Value r_73565 = t160048; 
Value n3_73566 = get(get(K_73560, NM(198), SITE(107704)), NM(230), SITE(107705));
if (less(n3_73566, Value(0.01), 0)) {
return undefined;
}
const Value t160049 = K_73560; needObject(t160049); Value c2_73567 = get(t160049, NM(167), SITE(107706)); Value w_73568 = ({ const Value t160050[] = {Value((0.14 * num(get(P16_73561, NM(270), SITE(107707))))), Value(1.2), Value(2.6)}; call(G.clamp4_256, undefined, t160050, uint32_t(3)); });
for (Walk t160051(l_73562); t160051.next();) { const Value t160052 = listOf(t160051.now()); Value x_73569 = element(t160052, 0.0); Value y_73570 = element(t160052, 1.0);
{
if (truthy(r_73565)) {
(void)({ const Value t160053[] = {K_73560, ({ const Value t160054 = P16_73561; ({ const Value t160055[] = {x_73569}; invoke(t160054, NM(122), SITE(107708), t160055, uint32_t(1)); }); }), ({ const Value t160056 = P16_73561; ({ const Value t160057[] = {y_73570}; invoke(t160056, NM(276), SITE(107709), t160057, uint32_t(1)); }); }), Value(((num(r_73565) * num(get(P16_73561, NM(270), SITE(107710)))) + 3.0)), q2_73563, Value(((0.32 * num(n3_73566)) * num(a2_73564)))}; call(G.glow3_2533, undefined, t160053, uint32_t(6)); });
}
(void)({ const Value t160062 = ({ const Value t160058 = K_73560; ({ const Value t160059[] = {({ const Value t160060 = K_73560; ({ const Value t160061[] = {q2_73563, G.WHITE13_2522, Value(0.3)}; invoke(t160060, NM(269), SITE(107711), t160061, uint32_t(3)); }); }), Value((num(n3_73566) * num(a2_73564)))}; invoke(t160058, NM(268), SITE(107712), t160059, uint32_t(2)); }); }); set(c2_73567, NM(27), t160062, SITE(107713)); t160062; });
(void)({ const Value t160063 = c2_73567; ({ const Value t160064[] = {Value(({ Value t160067 = ({ const Value t160065 = P16_73561; ({ const Value t160066[] = {x_73569}; invoke(t160065, NM(122), SITE(107714), t160066, uint32_t(1)); }); }); (num(t160067) - (num(w_73568) / 2.0)); })), Value(({ Value t160070 = ({ const Value t160068 = P16_73561; ({ const Value t160069[] = {y_73570}; invoke(t160068, NM(276), SITE(107715), t160069, uint32_t(1)); }); }); (num(t160070) - (num(w_73568) / 2.0)); })), w_73568, w_73568}; invoke(t160063, NM(46), SITE(107716), t160064, uint32_t(4)); }); });
}
}
return undefined;
}
// express 77946
Value w11995(const Call& c) { Globals& G = *now_; (void)c;     Value K_73813 = c[0]; Value i_73814 = c[1]; Value T5_73815 = c[2]; 
const Value t160901 = T5_73815; needObject(t160901); Value r_73816 = get(t160901, NM(165), SITE(108247)); const Value t160902 = f67(i_73814, get(K_73813, NM(161), SITE(108248))); needObject(t160902); Value X02_73817 = get(t160902, NM(7), SITE(108249)); Value dir_73818 = get(t160902, NM(152), SITE(108250)); Value n3_73819 = get(t160902, NM(153), SITE(108251)); Value span7_73820 = get(t160902, NM(195), SITE(108252)); Value z_73821 = get(i_73814, NM(146), SITE(108253)); double m3_73822 = ({ Value t160903 = get(K_73813, NM(208), SITE(108254)); (num(t160903) / num(add(z_73821, get(K_73813, NM(319), SITE(108255))))); }); double L1_73823 = 20.0; const Value t160904 = K_73813; needObject(t160904); Value c2_73824 = get(t160904, NM(167), SITE(108256)); Value css12_73825 = get(t160904, NM(268), SITE(108257)); Value L3_73826 = get(t160904, NM(198), SITE(108258)); Value blue2_73827 = ({ const Value t160905 = T5_73815; ({ const Value t160906[] = {listed({Value(54.0), Value(86.0), Value(140.0)})}; invoke(t160905, NM(275), SITE(108259), t160906, uint32_t(1)); }); }); Value red_73828 = ({ const Value t160907 = T5_73815; ({ const Value t160908[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; invoke(t160907, NM(275), SITE(108260), t160908, uint32_t(1)); }); }); Value pale2_73829 = ({ const Value t160909 = T5_73815; ({ const Value t160910[] = {listed({Value(206.0), Value(204.0), Value(192.0)})}; invoke(t160909, NM(275), SITE(108261), t160910, uint32_t(1)); }); }); Value dark5_73830 = ({ const Value t160911 = T5_73815; ({ const Value t160912[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t160911, NM(275), SITE(108262), t160912, uint32_t(1)); }); });
(void)({ const double t160913 = 0.8; set(c2_73824, NM(189), Value(t160913), SITE(108263)); t160913; });
{ double j_73831 = 0.0;
for (; less(Value(j_73831), n3_73819, 0); (j_73831 = (j_73831 + 1.0))) {
{
double wx_73832 = (num(X02_73817) - ((num(dir_73818) * j_73831) * (L1_73823 + 0.8))); Value x_73833 = ({ const Value t160915 = K_73813; ({ const Value t160916[] = {Value(wx_73832), z_73821}; invoke(t160915, NM(328), SITE(108264), t160916, uint32_t(2)); }); }); double W9_73834 = (L1_73823 * m3_73822);
if (((less(x_73833, Value((num(get(get(K_73813, NM(84), SITE(108265)), NM(7), SITE(108266))) - W9_73834)), 0) || less(x_73833, add(get(K_73813, NM(332), SITE(108267)), Value(W9_73834)), 1)) || ({ double t160917 = std::fabs((wx_73832 - num(get(i_73814, NM(78), SITE(108268))))); (t160917 > ((num(span7_73820) / 2.0) - 40.0)); }))) {
continue;
}
if (less(({ const Value t160918 = get(K_73813, NM(157), SITE(108269)); ({ const Value t160919[] = {Value(wx_73832), Value(function(w11996, "", 1, {}, 2))}; invoke(t160918, NM(334), SITE(108270), t160919, uint32_t(2)); }); }), Value(0.5), 0)) {
continue;
}
(void)({ const double t160921 = (1.0 - num(({ const Value t160920[] = {Value(std::fabs((wx_73832 - num(get(i_73814, NM(78), SITE(108271)))))), Value(((num(span7_73820) / 2.0) - 440.0)), Value(((num(span7_73820) / 2.0) - 40.0))}; call(G.ease_259, undefined, t160920, uint32_t(3)); }))); set(c2_73824, NM(30), Value(t160921), SITE(108272)); t160921; });
Value P16_73835 = ({ const Value t160922[] = {K_73813, x_73833, Value((num(({ const Value t160923 = K_73813; ({ const Value t160924[] = {({ const Value t160925 = get(K_73813, NM(79), SITE(108273)); ({ const Value t160926[] = {Value(wx_73832), z_73821}; invoke(t160925, NM(54), SITE(108274), t160926, uint32_t(2)); }); }), z_73821}; invoke(t160923, NM(329), SITE(108275), t160924, uint32_t(2)); }); })) - (0.8 * m3_73822))), Value(m3_73822), get(T5_73815, NM(49), SITE(108276)), dir_73818}; call(G.pen5_2532, undefined, t160922, uint32_t(6)); }); double h4_73836 = (L1_73823 / 2.0);
(void)({ const Value t160927 = P16_73835; ({ const Value t160928[] = {Value(((-h4_73836) + 0.4)), Value(0.3), Value((L1_73823 - 0.8)), Value(0.7), dark5_73830, Value(false)}; invoke(t160927, NM(84), SITE(108277), t160928, uint32_t(6)); }); });
if (!truthy(j_73831)) {
{
(void)({ const Value t160929 = P16_73835; ({ const Value t160930[] = {listed({listed({Value((-h4_73836)), Value(1.0)}), listed({Value((-h4_73836)), Value(3.9)}), listed({Value((h4_73836 - 2.6)), Value(3.9)}), listed({Value((h4_73836 - 0.9)), Value(3.0)}), listed({Value(h4_73836), Value(2.4)}), listed({Value(h4_73836), Value(1.0)})}), red_73828}; invoke(t160929, NM(280), SITE(108278), t160930, uint32_t(2)); }); });
(void)({ const Value t160931 = P16_73835; ({ const Value t160932[] = {Value((-h4_73836)), Value(1.5), Value(L1_73823), Value(0.5), ({ const Value t160933 = T5_73815; ({ const Value t160934[] = {listed({Value(222.0), Value(186.0), Value(84.0)})}; invoke(t160933, NM(275), SITE(108279), t160934, uint32_t(1)); }); }), Value(false)}; invoke(t160931, NM(84), SITE(108280), t160932, uint32_t(6)); }); });
(void)({ const Value t160935 = P16_73835; ({ const Value t160936[] = {Value((h4_73836 - 3.4)), Value(2.7), Value(1.6), Value(0.8), ({ const Value t160937[] = {G.BLACK11_2524, Value(0.7)}; call(css12_73825, undefined, t160937, uint32_t(2)); }), Value(false)}; invoke(t160935, NM(84), SITE(108281), t160936, uint32_t(6)); }); });
(void)({ const Value t160939 = ({ const Value t160938[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.5 + (0.5 * num(get(L3_73826, NM(230), SITE(108282))))))}; call(css12_73825, undefined, t160938, uint32_t(2)); }); set(c2_73824, NM(27), t160939, SITE(108283)); t160939; });
(void)({ const Value t160940 = c2_73824; ({ const Value t160941[] = {Value((num(({ const Value t160942 = P16_73835; ({ const Value t160943[] = {Value((h4_73836 - 0.2))}; invoke(t160942, NM(122), SITE(108284), t160943, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t160944 = P16_73835; ({ const Value t160945[] = {Value(2.0)}; invoke(t160944, NM(276), SITE(108285), t160945, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t160940, NM(46), SITE(108286), t160941, uint32_t(4)); }); });
if (less(get(L3_73826, NM(230), SITE(108287)), Value(0.01), 1)) {
(void)({ const Value t160946[] = {K_73813, ({ const Value t160947 = P16_73835; ({ const Value t160948[] = {Value(h4_73836)}; invoke(t160947, NM(122), SITE(108288), t160948, uint32_t(1)); }); }), ({ const Value t160949 = P16_73835; ({ const Value t160950[] = {Value(2.0)}; invoke(t160949, NM(276), SITE(108289), t160950, uint32_t(1)); }); }), Value(24.0), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(get(L3_73826, NM(230), SITE(108290)))))}; call(G.glow3_2533, undefined, t160946, uint32_t(6)); });
}
continue;
}
}
(void)({ const Value t160951 = P16_73835; ({ const Value t160952[] = {Value((-h4_73836)), Value(1.0), Value(L1_73823), Value(2.7), blue2_73827}; invoke(t160951, NM(84), SITE(108291), t160952, uint32_t(5)); }); });
(void)({ const Value t160953 = P16_73835; ({ const Value t160954[] = {Value((-h4_73836)), Value(2.05), Value(L1_73823), Value(1.0), pale2_73829, Value(false)}; invoke(t160953, NM(84), SITE(108292), t160954, uint32_t(6)); }); });
(void)({ const Value t160955 = P16_73835; ({ const Value t160956[] = {Value((-h4_73836)), Value(1.2), Value(L1_73823), Value(0.22), red_73828, Value(false)}; invoke(t160955, NM(84), SITE(108293), t160956, uint32_t(6)); }); });
(void)({ const Value t160957 = P16_73835; ({ const Value t160958[] = {listed({listed({Value((-h4_73836)), Value(3.7)}), listed({Value(((-h4_73836) + 0.6)), Value(4.1)}), listed({Value((h4_73836 - 0.6)), Value(4.1)}), listed({Value(h4_73836), Value(3.7)})}), dark5_73830}; invoke(t160957, NM(280), SITE(108294), t160958, uint32_t(2)); }); });
Value win3_73837 = ({ const Value t160959[] = {({ const Value t160960 = K_73813; ({ const Value t160961[] = {({ const Value t160962 = K_73813; ({ const Value t160963[] = {({ const Value t160964 = L3_73826; ({ const Value t160965[] = {listed({Value(54.0), Value(62.0), Value(70.0)})}; invoke(t160964, NM(302), SITE(108295), t160965, uint32_t(1)); }); }), get(L3_73826, NM(79), SITE(108296)), Value(0.3)}; invoke(t160962, NM(269), SITE(108297), t160963, uint32_t(3)); }); }), G.WARM14_2523, Value((0.9 * num(get(L3_73826, NM(230), SITE(108298)))))}; invoke(t160960, NM(269), SITE(108299), t160961, uint32_t(3)); }); })}; call(css12_73825, undefined, t160959, uint32_t(1)); });
{ double e_73839 = 0.0;
for (; (e_73839 < 8.0); (e_73839 = (e_73839 + 1.0))) {
(void)({ const Value t160967 = P16_73835; ({ const Value t160968[] = {Value((((-h4_73836) + 1.4) + (e_73839 * 2.24))), Value(2.15), Value(1.35), Value(0.8), win3_73837, Value(false)}; invoke(t160967, NM(84), SITE(108300), t160968, uint32_t(6)); }); });
} }
if ((m3_73822 > 2.6)) {
{
{ double e_73840 = 0.0;
for (; (e_73840 < 8.0); (e_73840 = (e_73840 + 1.0))) {
if (less(({ const Value t160970[] = {Value(({ double t160971 = (40.0 + e_73840); (t160971 + (j_73831 * 8.0)); }))}; call(r_73816, undefined, t160970, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t160972 = P16_73835; ({ const Value t160973[] = {Value((((-h4_73836) + 2.1) + (e_73840 * 2.24))), Value(2.4), Value(0.2), ({ const Value t160974 = T5_73815; ({ const Value t160975[] = {listed({Value(140.0), Value(104.0), Value(80.0)})}; invoke(t160974, NM(275), SITE(108301), t160975, uint32_t(1)); }); }), Value(false)}; invoke(t160972, NM(267), SITE(108302), t160973, uint32_t(5)); }); });
}
} }
}
}
}
} }
(void)({ const double t160976 = 1.0; set(c2_73824, NM(30), Value(t160976), SITE(108303)); t160976; });
return undefined;
}
// function 78137
Value w12008(const Call& c) { (void)c;   const Value K_73944 = c.fn->held_()[0]; const Value i_73945 = c.fn->held_()[1];  Value X_73959 = c[0]; 
return ({ const Value t161374 = get(K_73944, NM(79), SITE(108560)); ({ const Value t161375[] = {X_73959, Value((num(get(i_73945, NM(146), SITE(108561))) - 2.0))}; invoke(t161374, NM(54), SITE(108562), t161375, uint32_t(2)); }); });
}
// function 79021
Value w12066(const Call& c) { (void)c;     Value y_74492 = c[0]; 
return listed({listed({Value(2.1), y_74492}), listed({Value(6.0), y_74492})});
}
// r 79078
Value f12071(Value n3_74510, Value i_74500) { Globals& G = *now_; 
return ({ const Value t162962[] = {get(i_74500, NM(144), SITE(109684)), n3_74510}; call(G.hash_260, undefined, t162962, uint32_t(2)); });
}
Value w12071(const Call& c) { (void)c; const Value i_74500 = c.fn->held_()[0]; return Value(f12071(c[0], i_74500)); }
// fronts8 79863
Value w12100(const Call& c) { Globals& G = *now_; (void)c;     Value K_74657 = c[0]; 
Value t_74658 = ({ const Value t163207 = get(K_74657, NM(224), SITE(109802)); ({ const Value t163208[] = {Value(function(w12101, "", 1, {K_74657}, 2))}; invoke(t163207, NM(386), SITE(109803), t163208, uint32_t(1)); }); }); Value look7_74659 = ({ const Value t163211 = t_74658; !truthy(t163211) ? t163211 : get(({ const Value t163209[] = {K_74657, Value((num(({ Value t163210 = get(t_74658, NM(78), SITE(109804)); add(t163210, get(t_74658, NM(76), SITE(109805))); })) / 2.0))}; call(G.region_2611, undefined, t163209, uint32_t(2)); }), NM(130), SITE(109806)); });
if (equal(look7_74659, TX(40))) {
(void)f2963(K_74657);
} else {
if (equal(look7_74659, TX(206))) {
(void)f2981(K_74657);
} else {
(void)({ const Value t163212 = G.view5_2598; ({ const Value t163213[] = {K_74657}; invoke(t163212, NM(1408), SITE(109807), t163213, uint32_t(1)); }); });
}
}
return undefined;
}
// rift 81024
Value w12210(const Call& c) { Globals& G = *now_; (void)c;     Value X_75509 = c[0]; Value z_75510 = c[1]; Value base10_75511 = c[2]; Value k_75512 = c[3]; Value sd_75513 = c[4]; 
Value n3_75514 = ({ const Value t165736[] = {sd_75513, k_75512, X_75509, z_75510}; call(G.roll_2653, undefined, t165736, uint32_t(4)); }); double h4_75515 = ({ double t165741 = (num(base10_75511) - ({ double t165738 = G.LAKE_2657; (t165738 * num(({ const Value t165737[] = {z_75510, Value(90.0), Value(900.0)}; call(G.ease_259, undefined, t165737, uint32_t(3)); }))); })); (t165741 + (less(z_75510, Value(700.0), 0) ? ({ double t165740 = (2.6 * num(n3_75514)); (t165740 * num(({ const Value t165739[] = {z_75510, Value(45.0), Value(160.0)}; call(G.ease_259, undefined, t165739, uint32_t(3)); }))); }) : (3.0 * num(n3_75514)))); });
if (less(z_75510, Value(3400.0), 0)) {
return Value(h4_75515);
}
Value w_75516 = ({ const Value t165742[] = {sd_75513, add(k_75512, Value(300.0)), Value((num(X_75509) / ((num(z_75510) * 0.3) + 900.0)))}; call(G.noise_261, undefined, t165742, uint32_t(3)); }); Value cut3_75517 = ({ const Value t165743[] = {sd_75513, add(k_75512, Value(320.0)), Value((num(X_75509) / ((num(z_75510) * 0.06) + 260.0)))}; call(G.noise_261, undefined, t165743, uint32_t(3)); }); Value step4_75518 = ({ const Value t165744[] = {({ const Value t165745[] = {sd_75513, add(k_75512, Value(330.0)), Value((num(X_75509) / 5200.0))}; call(G.noise_261, undefined, t165745, uint32_t(3)); }), Value((-0.45)), Value((-0.1))}; call(G.ease_259, undefined, t165744, uint32_t(3)); }); double wall5_75519 = (less(z_75510, Value(6500.0), 0) ? 0.0 : (less(z_75510, Value(12000.0), 0) ? (num(step4_75518) * ({ double t165748 = (470.0 + (60.0 * num(({ const Value t165746[] = {cut3_75517, Value((-0.1)), Value(0.2)}; call(G.ease_259, undefined, t165746, uint32_t(3)); })))); (t165748 - (210.0 * num(({ const Value t165747[] = {Value((-num(cut3_75517))), Value(0.3), Value(0.5)}; call(G.ease_259, undefined, t165747, uint32_t(3)); })))); })) : ({ double t165751 = (1120.0 - (160.0 * num(({ const Value t165749[] = {Value((-num(cut3_75517))), Value(0.25), Value(0.5)}; call(G.ease_259, undefined, t165749, uint32_t(3)); })))); (t165751 + (70.0 * num(({ const Value t165750[] = {cut3_75517, Value(0.1), Value(0.2)}; call(G.ease_259, undefined, t165750, uint32_t(3)); })))); }))); double cone5_75520 = ((less(z_75510, Value(6000.0), 1) && less(z_75510, Value(9000.0), 0)) ? (520.0 * Jpow(Jmax(0.0, (1.0 - ((std::fabs((Jmod((Jmod(((num(X_75509) / 15000.0) + 0.3), 1.0) + 1.0), 1.0) - 0.5)) * 15000.0) / 2100.0))), 1.25)) : 0.0);
return Value(({ double t165753 = (h4_75515 + Jmax((wall5_75519 * ({ double t165752 = (0.92 + (0.16 * num(w_75516))); (t165752 + (0.06 * num(n3_75514))); })), cone5_75520)); (t165753 + (less(z_75510, Value(6500.0), 0) ? (30.0 * Jmax(0.0, num(n3_75514))) : 0.0)); }));
}
// dry 83627
Value w12381(const Call& c) { Globals& G = *now_; (void)c;     Value d_76439 = c[0]; 
return Value(((0.3 * num(({ const Value t168155[] = {d_76439}; call(G.green2_2680, undefined, t168155, uint32_t(1)); }))) - 0.08));
}
// fruit 83800
Value w12395(const Call& c) { Globals& G = *now_; (void)c;     Value S37_76478 = c[0]; 
const Value t168264 = S37_76478; needObject(t168264); Value P16_76479 = get(t168264, NM(797), SITE(112786)); Value mat5_76480 = get(t168264, NM(275), SITE(112787)); Value r_76481 = get(t168264, NM(165), SITE(112788));
if (less(({ const Value t168265[] = {Value(1.0)}; call(r_76481, undefined, t168265, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t168266[] = {S37_76478, Value(0.0), ({ const Value t168267 = S37_76478; ({ const Value t168268[] = {G.CLOTHS_2496, Value(2.0)}; invoke(t168267, NM(1066), SITE(112789), t168268, uint32_t(2)); }); }), made(SHAPE(1827), {(less(({ const Value t168269[] = {Value(3.0)}; call(r_76481, undefined, t168269, uint32_t(1)); }), Value(0.5), 0) ? G.WHITE12_2493 : ({ 0.0; undefined; }))})}; call(G.sunshade_6826, undefined, t168266, uint32_t(4)); });
} else {
(void)({ const Value t168270[] = {S37_76478, Value(0.0), Value(3.8), Value(2.1), ({ const Value t168271 = S37_76478; ({ const Value t168272[] = {listed({listed({Value(62.0), Value(118.0), Value(170.0)}), listed({Value(206.0), Value(90.0), Value(60.0)}), listed({Value(232.0), Value(224.0), Value(204.0)})}), Value(2.0)}; invoke(t168271, NM(1066), SITE(112790), t168272, uint32_t(2)); }); })}; call(G.tarp_6825, undefined, t168270, uint32_t(5)); });
}
(void)({ const Value t168273[] = {S37_76478, Value(0.0), Value(3.4), Value(0.5)}; call(G.board5_2501, undefined, t168273, uint32_t(4)); });
(void)({ const Value t168274 = S37_76478; ({ const Value t168275[] = {Value(function(w12396, "", 0, {S37_76478, r_76481}, 2))}; invoke(t168274, NM(589), SITE(112791), t168275, uint32_t(1)); }); });
(void)({ const Value t168276[] = {S37_76478, Value(0.4)}; call(G.seller2_2714, undefined, t168276, uint32_t(2)); });
(void)({ const Value t168277[] = {S37_76478, listed({Value((-2.2)), Value(1.8)})}; call(G.buyers2_2715, undefined, t168277, uint32_t(2)); });
(void)({ const Value t168278 = S37_76478; ({ const Value t168279[] = {Value(0.0), Value(1.95)}; invoke(t168278, NM(1586), SITE(112792), t168279, uint32_t(2)); }); });
return undefined;
}
// species 84880
Value w12500(const Call& c) { (void)c;     Value r_76809 = c[0]; 
return (less(r_76809, Value(0.6), 0) ? listed({TX(8407), Value(14.0), Value(28.0)}) : (less(r_76809, Value(0.8), 0) ? listed({TX(8408), Value(10.0), Value(18.0)}) : listed({TX(8409), Value(6.0), Value(12.0)})));
}
// photographer 86773
Value w12645(const Call& c) { Globals& G = *now_; (void)c;     Value K_77808 = c[0]; Value q2_77809 = c[1]; Value T5_77810 = c[2]; 
(void)({ const Value t171935 = K_77808; ({ const Value t171936[] = {Value((num(get(q2_77809, NM(78), SITE(114914))) - 2.6)), get(q2_77809, NM(146), SITE(114915)), ({ Obj* t171937 = object(3); copyInto(t171937, ({ const Value t171938 = K_77808; ({ const Value t171939[] = {get(q2_77809, NM(148), SITE(114916))}; invoke(t171938, NM(384), SITE(114917), t171939, uint32_t(1)); }); })); t171937->put(NM(58), TX(967)); t171937->put(NM(152), Value(1.0)); Value{t171937}; })}; invoke(t171935, NM(164), SITE(114918), t171936, uint32_t(3)); }); });
(void)({ const Value t171940 = K_77808; ({ const Value t171941[] = {add(get(q2_77809, NM(78), SITE(114919)), Value(1.6)), get(q2_77809, NM(146), SITE(114920)), ({ Obj* t171942 = object(6); copyInto(t171942, ({ const Value t171943 = K_77808; ({ const Value t171944[] = {add(get(q2_77809, NM(148), SITE(114921)), Value(3.0))}; invoke(t171943, NM(384), SITE(114922), t171944, uint32_t(1)); }); })); t171942->put(NM(101), TX(8502)); t171942->put(NM(107), TX(8502)); t171942->put(NM(151), TX(1308)); t171942->put(NM(161), Value((num(get(K_77808, NM(161), SITE(114923))) * 0.3))); t171942->put(NM(152), Value((-1.0))); Value{t171942}; })}; invoke(t171940, NM(164), SITE(114924), t171941, uint32_t(3)); }); });
Value P16_77811 = ({ const Value t171945[] = {K_77808, T5_77810}; call(G.small6_2778, undefined, t171945, uint32_t(2)); });
(void)({ const Value t171946 = P16_77811; ({ const Value t171947[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-4.0)), Value(2.0)}), listed({Value((-3.8)), Value(0.0)})})}), get(T5_77810, NM(274), SITE(114925)), Value(1.0)}; invoke(t171946, NM(281), SITE(114926), t171947, uint32_t(3)); }); });
(void)({ const Value t171948 = P16_77811; ({ const Value t171949[] = {listed({listed({Value((-4.6)), Value(1.9)}), listed({Value((-4.4)), Value(2.9)}), listed({Value((-3.4)), Value(2.7)}), listed({Value((-3.6)), Value(1.9)})}), ({ const Value t171950 = T5_77810; ({ const Value t171951[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; invoke(t171950, NM(188), SITE(114927), t171951, uint32_t(1)); }); })}; invoke(t171948, NM(280), SITE(114928), t171949, uint32_t(2)); }); });
return undefined;
}
// function 90265
Value w12946(const Call& c) { Globals& G = *now_; (void)c;     Value e_79559 = c[0]; 
return ({ const Value t177062 = ({ const Value t177061 = ({ const Value t177060[] = {e_79559}; call(G.night6_2917, undefined, t177060, uint32_t(1)); }); !truthy(t177061) ? t177061 : Value(less(get(e_79559, NM(364), SITE(117844)), Value(80.0), 1)); }); !truthy(t177062) ? t177062 : Value(less(get(e_79559, NM(364), SITE(117845)), Value(170.0), 0)); });
}
// orchard 92277
Value w13140(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80372 = c[0]; 
for (Walk t178598(listed({Value((-3.0)), Value(0.2), Value(3.2)})); t178598.next();) { Value x_80373 = t178598.now();
(void)({ const Value t178599 = E2_80372; ({ const Value t178600[] = {x_80373, Value(0.0), Value(4.0), Value(5.0), Value((1.0 + (double(i32(num(get(E2_80372, NM(148), SITE(118660)))) & i32(1.0)) * 3.0)))}; invoke(t178599, NM(296), SITE(118661), t178600, uint32_t(5)); }); });
}
(void)({ const Value t178601 = get(E2_80372, NM(797), SITE(118662)); ({ const Value t178602[] = {listed({listed({listed({Value(0.9), Value(0.0)}), listed({Value(0.5), Value(3.1)})}), listed({listed({Value(1.3), Value(0.0)}), listed({Value(0.8), Value(3.1)})})}), ({ const Value t178603 = E2_80372; ({ const Value t178604[] = {G.POST2_3021}; invoke(t178603, NM(200), SITE(118663), t178604, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(E2_80372, NM(270), SITE(118664))))))}; invoke(t178601, NM(281), SITE(118665), t178602, uint32_t(3)); }); });
if (less(get(E2_80372, NM(1070), SITE(118666)), Value(0.3), 1)) {
{
(void)({ const Value t178605 = E2_80372; ({ const Value t178606[] = {Value(1.0), Value(0.95), made(SHAPE(1904), {TX(378), Value((-1.0)), Value(0.0)}), Value(1.1)}; invoke(t178605, NM(700), SITE(118667), t178606, uint32_t(4)); }); });
(void)({ const Value t178607 = E2_80372; ({ const Value t178608[] = {Value(2.0), Value(2.2), made(SHAPE(1906), {TX(1269), TX(78), Value((-1.0)), Value(0.0)})}; invoke(t178607, NM(700), SITE(118668), t178608, uint32_t(3)); }); });
}
}
return undefined;
}
// function 92567
Value w13175(const Call& c) { (void)c;     Value a2_80508 = c[0]; Value e_80509 = c[1]; 
return add(a2_80508, element(e_80509, 1.0));
}
// paint 93417
Value w13220(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_80637 = c.fn->held_()[0]; const Value z_80639 = c.fn->held_()[1]; const double v_80643 = num(c.fn->held_()[2]); const Value name_80636 = c.fn->held_()[3];  Value B13_80644 = c[0]; 
const Value t179199 = B13_80644; needObject(t179199); Value c2_80645 = get(t179199, NM(167), SITE(119112)); double S37_80646 = 20.0; Value P16_80647 = Value(function(w13221, "P16", 1, {B13_80644}, 2));
(void)({ const Value t179200 = c2_80645; invoke(t179200, NM(35), SITE(119113), nullptr, uint32_t(0)); });
(void)({ const Value t179201 = c2_80645; ({ const Value t179202[] = {Value((1.0 / S37_80646)), Value(((-1.0) / S37_80646))}; invoke(t179201, NM(182), SITE(119114), t179202, uint32_t(2)); }); });
(void)({ const Value t179203[] = {made(SHAPE(1933), {c2_80645, Value((S37_80646 * num(z_80639))), Value(0.0), Value(0.0), Value((3.0 + (v_80643 * 2.3))), Value(function(w13222, "PX", 1, {Value(S37_80646)}, 2)), Value(function(w13223, "PY", 1, {Value(S37_80646)}, 2)), made(SHAPE(93), {Value((-1000000000.0)), Value((-1000000000.0))}), Value(1000000000.0), Value(function(w13224, "span", 0, {}, 2)), Value(function(w13225, "css", 1, {}, 2)), G.mixc4_3033, listed({Value(20.0), Value(24.0), Value(28.0)}), Value(0.0), Value(13.0), made(SHAPE(1934), {Value(function(w13226, "height", 0, {}, 2))}), made(SHAPE(1935), {P16_80647, listed({Value(40.0), Value(40.0), Value(40.0)}), get(B13_80644, NM(153), SITE(119115)), Value((1.0 - num(get(B13_80644, NM(153), SITE(119116))))), Value(0.0)})}), made(SHAPE(1936), {Value(function(w13227, "ground", 0, {}, 2)), Value(function(w13228, "a", 0, {}, 2)), Value(function(w13229, "b", 0, {}, 2)), Value(0.0)}), made(SHAPE(927), {P16_80647}), Value(0.0), Value((equal(name_80636, TX(2234)) ? (v_80643 * 0.9) : v_80643))}; call(f3_80637, undefined, t179203, uint32_t(5)); });
(void)({ const Value t179204 = c2_80645; invoke(t179204, NM(40), SITE(119117), nullptr, uint32_t(0)); });
return undefined;
}
// function 94330
Value w13237(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_80679 = c.fn->held_()[0]; const Value w_80678 = c.fn->held_()[1]; const Value side7_80680 = c.fn->held_()[2];   
bool hall5_80681 = ({ Value t179255 = get(q2_80679, NM(134), SITE(119152)); !equal(t179255, ({ 0.0; undefined; })); }); Value L3_80682 = (hall5_80681 ? ({ const Value t179256[] = {w_80678, q2_80679}; call(G.hallPlace_3045, undefined, t179256, uint32_t(2)); }) : ({ const Value t179257[] = {w_80678, q2_80679}; call(G.domePlace_3046, undefined, t179257, uint32_t(2)); }));
if (less(side7_80680, Value(0.0), 0)) {
return ({ const Value t179258 = global(NM(51), SITE(119153)); ({ const Value t179259[] = {({ const Value t179260 = global(NM(51), SITE(119154)); ({ const Value t179261[] = {L3_80682}; invoke(t179260, NM(1527), SITE(119155), t179261, uint32_t(1)); }); }), made(SHAPE(1937), {Value(function(w13238, "s", 1, {}, 2)), side7_80680, (hall5_80681 ? get(q2_80679, NM(166), SITE(119156)) : ({ Value t179262 = get(q2_80679, NM(1661), SITE(119157)); add(t179262, get(q2_80679, NM(129), SITE(119158))); }))})}; invoke(t179258, NM(459), SITE(119159), t179259, uint32_t(2)); }); });
}
Value sum5_80683 = (hall5_80681 ? ({ Value t179263 = get(q2_80679, NM(134), SITE(119160)); add(t179263, get(q2_80679, NM(135), SITE(119161))); }) : Value((2.0 * num(get(q2_80679, NM(617), SITE(119162)))))); Value s2_80684 = Value(function(w13239, "s2", 1, {sum5_80683}, 2)); Value seed2_80685 = add(get(L3_80682, NM(144), SITE(119163)), Value(7.0));
if (hall5_80681) {
{
Value h4_80689 = ({ Obj* t179264 = object(2); copyInto(t179264, q2_80679); t179264->put(NM(144), seed2_80685); Value{t179264}; });
return ({ Obj* t179265 = object(11); copyInto(t179265, ({ const Value t179266[] = {w_80678, q2_80679}; call(G.hallPlace_3045, undefined, t179266, uint32_t(2)); })); t179265->put(NM(209), h4_80689); t179265->put(NM(50), add(TX(1987), seed2_80685)); t179265->put(NM(144), seed2_80685); t179265->put(NM(1640), get(L3_80682, NM(144), SITE(119164))); t179265->put(NM(123), side7_80680); t179265->put(NM(78), s2_80684); t179265->put(NM(368), get(q2_80679, NM(166), SITE(119165))); t179265->put(NM(397), Value(function(w13240, "ground", 1, {w_80678, s2_80684, q2_80679, sum5_80683}, 2))); t179265->put(NM(284), Value(function(w13241, "roof", 2, {h4_80689, w_80678}, 2))); t179265->put(NM(1637), Value(function(w13242, "may", 2, {h4_80689, w_80678}, 2))); Value{t179265}; });
}
}

return made(SHAPE(1938), {q2_80679, add(TX(478), seed2_80685), seed2_80685, get(L3_80682, NM(144), SITE(119166)), TX(366), side7_80680, s2_80684, ({ double t179267 = (60.0 - num(get(q2_80679, NM(1661), SITE(119167)))); add(Value(t179267), get(q2_80679, NM(129), SITE(119168))); }), Value(function(w13244, "a", 1, {q2_80679}, 2)), Value(function(w13245, "b", 1, {q2_80679}, 2)), Value(function(w13246, "ground", 1, {w_80678, s2_80684, q2_80679, sum5_80683}, 2)), Value(function(w13247, "may", 2, {q2_80679}, 2))});
}
// s2 94333
double f13239(Value X_80688, Value sum5_80683) { 
return (num(sum5_80683) - num(X_80688));
}
Value w13239(const Call& c) { (void)c; const Value sum5_80683 = c.fn->held_()[0]; return Value(f13239(c[0], sum5_80683)); }
// beaconmast 95858
Value w13331(const Call& c) { Globals& G = *now_; (void)c;     Value K_81112 = c[0]; Value q2_81113 = c[1]; Value T5_81114 = c[2]; 
Value P16_81115 = ({ const Value t180376[] = {K_81112, T5_81114}; call(G.small8_3196, undefined, t180376, uint32_t(2)); }); Value f3_81116 = get(T5_81114, NM(188), SITE(119804)); double on13_81117 = ((Jmod(num(({ double t180379 = (num(get(K_81112, NM(161), SITE(119805))) * 0.6); add(Value(t180379), ({ const Value t180377 = q2_81113; ({ const Value t180378[] = {Value(1.0)}; invoke(t180377, NM(165), SITE(119806), t180378, uint32_t(1)); }); })); })), 1.0) < 0.2) ? 1.0 : 0.12);
(void)({ const Value t180380 = P16_81115; ({ const Value t180381[] = {f3502(P16_81115, Value(0.0), 0.7, 0.3, Value(6.4), 5.0), null, Value(0.9)}; invoke(t180380, NM(281), SITE(119807), t180381, uint32_t(3)); }); });
(void)({ const Value t180382 = P16_81115; ({ const Value t180383[] = {Value((-0.4)), Value(6.4), Value(0.8), Value(0.7), ({ const Value t180384[] = {listed({Value(224.0), Value(224.0), Value(216.0)})}; call(f3_81116, undefined, t180384, uint32_t(1)); })}; invoke(t180382, NM(84), SITE(119808), t180383, uint32_t(5)); }); });
(void)({ Value t180388 = get(K_81112, NM(167), SITE(119810)); ({ const Value t180387 = ({ const Value t180385 = K_81112; ({ const Value t180386[] = {listed({Value(255.0), Value(206.0), Value(120.0)}), Value((0.3 + (0.7 * on13_81117)))}; invoke(t180385, NM(268), SITE(119809), t180386, uint32_t(2)); }); }); set(t180388, NM(27), t180387, SITE(119811)); t180387; }); });
(void)({ const Value t180389 = get(K_81112, NM(167), SITE(119812)); ({ const Value t180390[] = {({ const Value t180391 = P16_81115; ({ const Value t180392[] = {Value((-0.26))}; invoke(t180391, NM(122), SITE(119813), t180392, uint32_t(1)); }); }), ({ const Value t180393 = P16_81115; ({ const Value t180394[] = {Value(6.96)}; invoke(t180393, NM(276), SITE(119814), t180394, uint32_t(1)); }); }), Value((0.52 * num(get(T5_81114, NM(270), SITE(119815))))), Value((0.5 * num(get(T5_81114, NM(270), SITE(119816)))))}; invoke(t180389, NM(46), SITE(119817), t180390, uint32_t(4)); }); });
if ((on13_81117 > 0.5)) {
(void)({ const Value t180395[] = {K_81112, ({ const Value t180396 = P16_81115; ({ const Value t180397[] = {Value(0.0)}; invoke(t180396, NM(122), SITE(119818), t180397, uint32_t(1)); }); }), ({ const Value t180398 = P16_81115; ({ const Value t180399[] = {Value(6.8)}; invoke(t180398, NM(276), SITE(119819), t180399, uint32_t(1)); }); }), Value((5.0 * num(get(T5_81114, NM(270), SITE(119820))))), listed({Value(255.0), Value(200.0), Value(110.0)}), Value((0.35 + (0.5 * num(get(get(K_81112, NM(198), SITE(119821)), NM(230), SITE(119822))))))}; call(G.glow3_2533, undefined, t180395, uint32_t(6)); });
}
(void)({ const Value t180400 = P16_81115; ({ const Value t180401[] = {Value(0.5), Value(0.2), Value(1.3), Value(1.0), ({ const Value t180402[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(f3_81116, undefined, t180402, uint32_t(1)); })}; invoke(t180400, NM(84), SITE(119823), t180401, uint32_t(5)); }); });
return undefined;
}
// at15 98115
Value w13540(const Call& c) { (void)c;   const Value P16_82255 = c.fn->held_()[0]; const Value a2_82256 = c.fn->held_()[1]; const Value h4_82257 = c.fn->held_()[2]; const Value w_82262 = c.fn->held_()[3]; const Value y02_82261 = c.fn->held_()[4];  const Value t183044 = listOf(c[0]); Value x_82269 = element(t183044, 0.0); Value y_82270 = element(t183044, 1.0); 
return listed({({ const Value t183045 = P16_82255; ({ const Value t183046[] = {add(a2_82256, Value(((num(x_82269) * num(h4_82257)) * num(w_82262))))}; invoke(t183045, NM(122), SITE(121245), t183046, uint32_t(1)); }); }), ({ const Value t183047 = P16_82255; ({ const Value t183048[] = {add(y02_82261, Value((num(y_82270) * num(h4_82257))))}; invoke(t183047, NM(276), SITE(121246), t183048, uint32_t(1)); }); })});
}
// r 98693
Value f13569(double e_82433, double k_82434, double n3_82435) { Globals& G = *now_; 
return ({ const Value t183336[] = {Value((777.0 + n3_82435)), Value(e_82433), Value(k_82434)}; call(G.hash_260, undefined, t183336, uint32_t(3)); });
}
// stretch 99643
Value w13600(const Call& c) { Globals& G = *now_; (void)c;     Value K_82542 = c[0]; Value X_82543 = c[1]; 
return Value(less(({ const Value t183433[] = {get(get(K_82542, NM(157), SITE(121439)), NM(144), SITE(121440)), Value(4720.0), Value(std::floor((num(X_82543) / 620.0)))}; call(G.hash_260, undefined, t183433, uint32_t(3)); }), Value(0.55), 0));
}
// function 102818
Value w13833(const Call& c) { (void)c;   const Value K_84153 = c.fn->held_()[0]; const Value q2_84154 = c.fn->held_()[1];  Value X_84156 = c[0]; Value d_84157 = c[1]; Value u_84158 = c[2]; 
(void)({ const Value t187955 = K_84153; ({ const Value t187956[] = {TX(8903), X_84156, get(q2_84154, NM(146), SITE(123893)), made(SHAPE(1672), {d_84157, Value((num(u_84158) * 5.0)), TX(977)})}; invoke(t187955, NM(1090), SITE(123894), t187956, uint32_t(4)); }); });
{ double j_84159 = 0.0;
for (; (j_84159 < 4.0); (j_84159 = (j_84159 + 1.0))) {
(void)({ const Value t187958 = K_84153; ({ const Value t187959[] = {TX(8903), Value((num(X_84156) - (num(d_84157) * (1.5 + (j_84159 * 0.7))))), get(q2_84154, NM(146), SITE(123895)), made(SHAPE(1751), {d_84157, Value(({ double t187960 = (num(u_84158) * 11.0); (t187960 + j_84159); })), TX(75), Value(0.36)})}; invoke(t187958, NM(1090), SITE(123896), t187959, uint32_t(4)); }); });
} }
return undefined;
}
// lark 103095
Value w13857(const Call& c) { Globals& G = *now_; (void)c;     Value i_84301 = c[0]; Value T5_84302 = c[1]; 
bool on13_84303 = equal(({ const Value t188318[] = {TX(164), i_84301}; call(G.kindOf_660, undefined, t188318, uint32_t(2)); }), TX(165));
if (on13_84303) {
(void)({ const Value t188319 = G.LARK_633; set(T5_84302, NM(1014), t188319, SITE(124079)); t188319; });
}
return Value(on13_84303);
}
// alp 103467
Value w13905(const Call& c) { Globals& G = *now_; (void)c;     Value X_84502 = c[0]; Value z_84503 = c[1]; Value base10_84504 = c[2]; Value k_84505 = c[3]; Value sd_84506 = c[4]; 
Value n3_84507 = ({ const Value t188654[] = {sd_84506, k_84505, X_84502, Value(((num(z_84503) * 0.42) + 230.0)), Value(((num(z_84503) * 0.15) + 70.0)), Value(((num(z_84503) * 0.05) + 22.0))}; call(G.N34_3456, undefined, t188654, uint32_t(6)); }); double off3_84508 = Jmax(0.0, (num(z_84503) - 38.0)); Value open11_84509 = ({ const Value t188655[] = {z_84503, Value(function(w13906, "", 1, {sd_84506, X_84502}, 2))}; call(G.softly2_3471, undefined, t188655, uint32_t(2)); }); Value r_84510 = ({ const Value t188656[] = {sd_84506, add(k_84505, Value(100.0)), X_84502, Value(((num(z_84503) * 0.24) + 420.0))}; call(G.ribs2_3458, undefined, t188656, uint32_t(4)); });
if (less(z_84503, Value(60.0), 0)) {
return Value((num(base10_84504) - ((off3_84508 * 0.3) * num(open11_84509))));
}
Value hill2_84511 = add(base10_84504, Value(((Jmin(off3_84508, 1000.0) * 0.5) * ({ double t188657 = (0.45 + (0.8 * num(r_84510))); (t188657 + (0.3 * num(n3_84507))); })))); double out10_84512 = (less(z_84503, Value(1500.0), 0) ? (num(base10_84504) - (Jmin((off3_84508 * 0.5), 260.0) * (0.8 + (0.4 * num(n3_84507))))) : ({ double t188660 = ({ double t188659 = ({ double t188658 = (num(base10_84504) - 260.0); (t188658 + (640.0 * num(r_84510))); }); (t188659 + (less(z_84503, Value(5000.0), 1) ? (260.0 * num(r_84510)) : 0.0)); }); (t188660 + (less(z_84503, Value(12000.0), 1) ? (500.0 * num(r_84510)) : 0.0)); }));
return Value(Jmax(1.0, num(({ const Value t188661[] = {hill2_84511, Value(out10_84512), open11_84509}; call(G.mix3_257, undefined, t188661, uint32_t(3)); }))));
}
// function 104527
Value w13979(const Call& c) { (void)c;      
return undefined;
}
// function 104641
Value w13995(const Call& c) { (void)c;   const Value faces3_84844 = c.fn->held_()[0];  Value g_84853 = c[0]; Value i_84854 = c[1]; 
if (truthy(get(g_84853, NM(1869), SITE(124767)))) {
(void)({ const Value t189315 = get(g_84853, NM(1869), SITE(124768)); put(faces3_84844, i_84854, t189315); t189315; });
}
return undefined;
}
// panes5 106881
Value f14162(double a2_85748, double z_85749, double y02_85750, double y12_85751, double w2_85752, double every2_85753, double wide4_85754, Value far7_85696, Value glass3_85713, double gk_85714, Value L3_85698, double near13_85706, Value m3_85703, Value U2_85701, Value V5_85702) { Globals& G = *now_; 
if ((std::fabs(num(far7_85696)) > 700.0)) {
{
(void)f14159(Value(a2_85748), Value(z_85749), y02_85750, y12_85751, w2_85752, ({ const Value t190613[] = {glass3_85713, listed({Value(120.0), Value(116.0), Value(108.0)}), Value(0.25)}; call(G.mix33_3638, undefined, t190613, uint32_t(3)); }), gk_85714, 0.02, L3_85698, near13_85706, m3_85703, U2_85701, V5_85702);
return undefined;
}
}
{ double u_85755 = a2_85748;
for (; ((u_85755 + wide4_85754) <= (z_85749 + 0.01)); (void)(u_85755 = (u_85755 + every2_85753))) {
(void)({ double t190615 = u_85755; f14159(Value(t190615), Value((u_85755 + wide4_85754)), y02_85750, y12_85751, w2_85752, glass3_85713, gk_85714, 0.02, L3_85698, near13_85706, m3_85703, U2_85701, V5_85702); });
} }
return undefined;
}
// chair 108088
Value w14213(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86056 = c[0]; Value d_86057 = c[1]; 
(void)({ const Value t191057 = self; ({ const Value t191058[] = {Value((num(X_86056) - 0.22)), d_86057, Value(0.0), Value(0.45), Value(0.04), get(G.C2_3689, NM(1760), SITE(125792))}; invoke(t191057, NM(494), SITE(125793), t191058, uint32_t(6)); }); });
(void)({ const Value t191059 = self; ({ const Value t191060[] = {add(X_86056, Value(0.22)), d_86057, Value(0.0), Value(0.45), Value(0.04), get(G.C2_3689, NM(1760), SITE(125794))}; invoke(t191059, NM(494), SITE(125795), t191060, uint32_t(6)); }); });
(void)({ const Value t191061 = self; ({ const Value t191062[] = {Value((num(X_86056) - 0.25)), add(X_86056, Value(0.25)), Value(0.4), Value(0.47), d_86057, get(G.C2_3689, NM(1577), SITE(125796))}; invoke(t191061, NM(372), SITE(125797), t191062, uint32_t(6)); }); });
(void)({ const Value t191063 = self; ({ const Value t191064[] = {X_86056, add(d_86057, Value(0.1)), Value(0.42), Value(1.0)}; invoke(t191063, NM(1694), SITE(125798), t191064, uint32_t(4)); }); });
return undefined;
}
// bay3 110406
Value w14366(const Call& c) { Globals& G = *now_; (void)c;     Value d_87008 = c[0]; 
return ({ const Value t193536[] = {Value((66.0 - num(({ const Value t193537[] = {d_87008}; call(G.abs9_3754, undefined, t193537, uint32_t(1)); })))), Value(0.0), Value(8.0)}; call(G.ease_259, undefined, t193536, uint32_t(3)); });
}
// function 111283
Value w14475(const Call& c) { (void)c;     Value f3_87518 = c[0]; 
return Value(((-num(get(f3_87518, NM(1700), SITE(127680)))) - 0.5));
}
// hoop 111311
Value f14491(double s2_87551, double wide4_87552, double d_87553, Value q2_87554, Value side7_87555, double kind3_87556, Value F7_87483, double N8_87496, Value L3_87482, Value pt_87484, Value A3_87494) { if (missing(kind3_87556)) kind3_87556 = 18.0; 
Value f3_87557 = ({ const Value t194457[] = {Value(s2_87551)}; call(F7_87483, undefined, t194457, uint32_t(1)); }); Value g_87558 = ({ const Value t194458[] = {Value((s2_87551 + wide4_87552))}; call(F7_87483, undefined, t194458, uint32_t(1)); }); Value h4_87559 = add(get(f3_87557, NM(1716), SITE(127699)), Value(1.4));
{ double j_87560 = 0.0;
for (; (j_87560 < N8_87496); (j_87560 = (j_87560 + 1.0))) {
{
double u_87561 = (j_87560 / N8_87496); double v_87562 = ((j_87560 + 1.0) / N8_87496);
(void)({ const Value t194460 = L3_87482; ({ const Value t194461[] = {f14472(f3_87557, Value(u_87561), Value(d_87553), pt_87484, A3_87494), f14472(g_87558, Value(u_87561), Value(d_87553), pt_87484, A3_87494), f14472(g_87558, Value(v_87562), Value(d_87553), pt_87484, A3_87494), f14472(f3_87557, Value(v_87562), Value(d_87553), pt_87484, A3_87494), q2_87554, Value(kind3_87556)}; invoke(t194460, NM(1665), SITE(127700), t194461, uint32_t(6)); }); });
if (truthy(side7_87555)) {
(void)({ const Value t194462 = L3_87482; ({ const Value t194463[] = {f14472(f3_87557, Value(u_87561), Value(0.0), pt_87484, A3_87494), f14472(f3_87557, Value(u_87561), Value(d_87553), pt_87484, A3_87494), f14472(f3_87557, Value(v_87562), Value(d_87553), pt_87484, A3_87494), f14472(f3_87557, Value(v_87562), Value(0.0), pt_87484, A3_87494), side7_87555, Value(kind3_87556)}; invoke(t194462, NM(1665), SITE(127701), t194463, uint32_t(6)); }); });
}
}
} }
for (Walk t194464(listed({listed({Value((-8.3)), Value(1.0)}), listed({h4_87559, Value((-1.0))})})); t194464.next();) { const Value t194465 = listOf(t194464.now()); Value o_87563 = element(t194465, 0.0); Value i_87564 = element(t194465, 1.0);
{
(void)({ const Value t194466 = L3_87482; ({ const Value t194467[] = {({ const Value t194468[] = {f3_87557, add(o_87563, Value((num(i_87564) * d_87553))), Value(0.2)}; call(pt_87484, undefined, t194468, uint32_t(3)); }), ({ const Value t194469[] = {g_87558, add(o_87563, Value((num(i_87564) * d_87553))), Value(0.2)}; call(pt_87484, undefined, t194469, uint32_t(3)); }), ({ const Value t194470[] = {g_87558, add(o_87563, Value((num(i_87564) * d_87553))), Value(3.2)}; call(pt_87484, undefined, t194470, uint32_t(3)); }), ({ const Value t194471[] = {f3_87557, add(o_87563, Value((num(i_87564) * d_87553))), Value(3.2)}; call(pt_87484, undefined, t194471, uint32_t(3)); }), q2_87554, Value(kind3_87556)}; invoke(t194466, NM(1665), SITE(127702), t194467, uint32_t(6)); }); });
if (truthy(side7_87555)) {
(void)({ const Value t194472 = L3_87482; ({ const Value t194473[] = {({ const Value t194474[] = {f3_87557, o_87563, Value(0.2)}; call(pt_87484, undefined, t194474, uint32_t(3)); }), ({ const Value t194475[] = {f3_87557, add(o_87563, Value((num(i_87564) * d_87553))), Value(0.2)}; call(pt_87484, undefined, t194475, uint32_t(3)); }), ({ const Value t194476[] = {f3_87557, add(o_87563, Value((num(i_87564) * d_87553))), Value(3.2)}; call(pt_87484, undefined, t194476, uint32_t(3)); }), ({ const Value t194477[] = {f3_87557, o_87563, Value(3.2)}; call(pt_87484, undefined, t194477, uint32_t(3)); }), side7_87555, Value(kind3_87556)}; invoke(t194472, NM(1665), SITE(127703), t194473, uint32_t(6)); }); });
}
}
}
return undefined;
}
// stopNear 111361
Value f14496(Value s2_87610, Value stops2_87605) { 
return ({ const Value t194698 = stops2_87605; ({ const Value t194699[] = {Value(function(w14497, "", 1, {s2_87610}, 2))}; invoke(t194698, NM(56), SITE(127778), t194699, uint32_t(1)); }); });
}
Value w14496(const Call& c) { (void)c; const Value stops2_87605 = c.fn->held_()[0]; return Value(f14496(c[0], stops2_87605)); }
// y 111385
Value f14503(Value r_87654, double u_87655) { Globals& G = *now_; 
return ({ const Value t194728[] = {Value((-4.0)), r_87654, Value(u_87655)}; call(G.mix3_257, undefined, t194728, uint32_t(3)); });
}
// street 111650
Value w14563(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_88018 = c[0]; Value q2_88019 = c[1]; Value a2_88020 = c[2]; Value b_88021 = c[3]; Value U2_88022 = c[4]; Value stopNear_88023 = c[5]; 
const Value t195098 = k_88018; needObject(t195098); Value sc_88024 = get(t195098, NM(1186), SITE(127973)); Value L3_88025 = get(t195098, NM(198), SITE(127974)); Value F7_88026 = get(t195098, NM(317), SITE(127975)); Value pt_88027 = get(t195098, NM(3217), SITE(127976)); Value out10_88028 = get(t195098, NM(585), SITE(127977)); Value fine_88029 = get(t195098, NM(983), SITE(127978));
if (!truthy(fine_88029)) {
return undefined;
}
bool hall5_88030 = ({ Value t195099 = get(q2_88019, NM(134), SITE(127979)); !equal(t195099, ({ 0.0; undefined; })); }); Value kind3_88031 = (hall5_88030 ? get(q2_88019, NM(57), SITE(127980)) : TX(366)); Value col_88032 = ({ const Value t195100 = element(made(SHAPE(522), {listed({Value(190.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}), kind3_88031); truthy(t195100) ? t195100 : G.WARM20_2981; }); Value steel_88033 = listed({Value(150.0), Value(158.0), Value(162.0)}); Value at15_88034 = Value(function(w14564, "at15", 3, {pt_88027}, 2)); Value w_88035 = get(self, NM(4), SITE(127981)); Value st4_88036 = ({ const Value t195101[] = {made(SHAPE(1698), {w_88035}), ({ const Value t195102[] = {w_88035, q2_88019, Value((-1.0))}; call(G.place32_3080, undefined, t195102, uint32_t(3)); })}; call(G.lookAt_3082, undefined, t195101, uint32_t(2)); });
{ Box* s2_88042 = box(Value((std::ceil((num(a2_88020) / 32.0)) * 32.0)));
for (bool t195103 = false;; t195103 = true) { if (t195103) { s2_88042 = box(s2_88042->v); (void)(s2_88042->v = add(s2_88042->v, Value(32.0)));
 } if (!less(s2_88042->v, b_88021, 0)) break;
{
if (truthy(({ const bool t195111 = (({ Value t195105 = s2_88042->v; less(t195105, add(({ const Value t195104 = get(q2_88019, NM(134), SITE(127982)); !t195104.none() ? t195104 : get(q2_88019, NM(78), SITE(127983)); }), Value(14.0)), 0); }) || ({ Value t195107 = s2_88042->v; less(t195107, Value((num(({ const Value t195106 = get(q2_88019, NM(135), SITE(127984)); !t195106.none() ? t195106 : get(q2_88019, NM(76), SITE(127985)); })) - 14.0)), 1); })); t195111 ? Value(t195111) : ({ const Value t195109 = ({ const Value t195108[] = {w_88035, Value((num(s2_88042->v) - 4.0)), add(s2_88042->v, Value(4.0))}; call(G.locksNear_2947, undefined, t195108, uint32_t(3)); }); ({ const Value t195110[] = {Value(function(w14565, "", 1, {Value(reinterpret_cast<uint64_t>(s2_88042), 0)}, 2))}; invoke(t195109, NM(56), SITE(127986), t195110, uint32_t(1)); }); }); }))) {
continue;
}
Value p_88043 = ({ const Value t195112[] = {s2_88042->v}; call(F7_88026, undefined, t195112, uint32_t(1)); });
for (Walk t195113(listed({Value((-1.0)), Value(1.0)})); t195113.next();) { Value side7_88045 = t195113.now();
{
if (truthy(({ const bool t195115 = less(side7_88045, Value(0.0), 1); !t195115 ? Value(t195115) : ({ const Value t195114[] = {s2_88042->v}; call(stopNear_88023, undefined, t195114, uint32_t(1)); }); }))) {
continue;
}
Value o_88046 = ({ const Value t195116 = self; ({ const Value t195117[] = {side7_88045, p_88043, Value(37.3)}; invoke(t195116, NM(426), SITE(127987), t195117, uint32_t(3)); }); }); double e_88047 = (-num(side7_88045));
(void)({ const Value t195118 = sc_88024; ({ const Value t195119[] = {L3_88025, p_88043, at15_88034, o_88046, Value(0.15), Value(6.4), Value(0.15), steel_88033, Value(0.0), add(U2_88022, Value(3.0))}; invoke(t195118, NM(1034), SITE(127988), t195119, uint32_t(10)); }); });
(void)({ const Value t195120 = sc_88024; ({ const Value t195121[] = {L3_88025, p_88043, at15_88034, add(o_88046, Value((e_88047 * 0.85))), Value(1.8), Value(0.1), Value(0.1), steel_88033, Value(6.4), add(U2_88022, Value(3.0))}; invoke(t195120, NM(1034), SITE(127989), t195121, uint32_t(10)); }); });
(void)({ const Value t195122 = sc_88024; ({ const Value t195123[] = {L3_88025, p_88043, at15_88034, add(o_88046, Value((e_88047 * 1.55))), Value(1.3), Value(0.14), Value(0.34), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(6.3), add(U2_88022, Value(3.0))}; invoke(t195122, NM(1034), SITE(127990), t195123, uint32_t(10)); }); });
(void)({ const Value t195124 = L3_88025; ({ const Value t195125[] = {({ const Value t195126[] = {p_88043, add(o_88046, Value((e_88047 * 0.9))), Value(6.29)}; call(pt_88027, undefined, t195126, uint32_t(3)); }), ({ const Value t195127[] = {p_88043, add(o_88046, Value((e_88047 * 2.2))), Value(6.29)}; call(pt_88027, undefined, t195127, uint32_t(3)); }), ({ const Value t195128[] = {({ const Value t195129[] = {add(s2_88042->v, Value(0.34))}; call(F7_88026, undefined, t195129, uint32_t(1)); }), add(o_88046, Value((e_88047 * 2.2))), Value(6.29)}; call(pt_88027, undefined, t195128, uint32_t(3)); }), ({ const Value t195130[] = {({ const Value t195131[] = {add(s2_88042->v, Value(0.34))}; call(F7_88026, undefined, t195131, uint32_t(1)); }), add(o_88046, Value((e_88047 * 0.9))), Value(6.29)}; call(pt_88027, undefined, t195130, uint32_t(3)); }), col_88032, Value(17.0)}; invoke(t195124, NM(1665), SITE(127991), t195125, uint32_t(6)); }); });
(void)({ const Value t195132 = get(out10_88028, NM(293), SITE(127992)); ({ const Value t195133[] = {made(SHAPE(607), {({ const Value t195134[] = {p_88043, add(o_88046, Value((e_88047 * 1.5))), Value(6.2)}; call(pt_88027, undefined, t195134, uint32_t(3)); }), Value(3.2), ({ const Value t195135 = col_88032; ({ const Value t195136[] = {Value(function(w14566, "", 1, {}, 2))}; invoke(t195135, NM(16), SITE(127993), t195136, uint32_t(1)); }); }), Value(0.75), Value(({ double t195137 = (Jround((num(s2_88042->v) / 32.0)) * 2.0); (t195137 + (less(side7_88045, Value(0.0), 1) ? 1.0 : 0.0)); })), ({ const Value t195138[] = {p_88043, add(o_88046, Value((e_88047 * 1.5))), Value(0.12)}; call(pt_88027, undefined, t195138, uint32_t(3)); })})}; invoke(t195132, NM(2), SITE(127994), t195133, uint32_t(1)); }); });
}
}
}
} }
if (!truthy(get(st4_88036, NM(1408), SITE(127995)))) {
return undefined;
}
Value A3_88037 = ({ const Value t195139 = get(q2_88019, NM(134), SITE(127996)); !t195139.none() ? t195139 : get(q2_88019, NM(78), SITE(127997)); }); Value B13_88038 = ({ const Value t195140 = get(q2_88019, NM(135), SITE(127998)); !t195140.none() ? t195140 : get(q2_88019, NM(76), SITE(127999)); });
{ double s2_88049 = (std::ceil((num(get(out10_88028, NM(78), SITE(128000))) / 50.0)) * 50.0);
for (; ({ double t195143 = s2_88049; less(Value(t195143), ({ Value t195142 = get(out10_88028, NM(78), SITE(128001)); add(t195142, get(out10_88028, NM(59), SITE(128002))); }), 0); }); (void)(s2_88049 = (s2_88049 + 50.0))) {
{
if ((({ double t195144 = (s2_88049 + 50.0); less(Value(t195144), add(A3_88037, Value(4.0)), 0); }) || ({ double t195145 = s2_88049; (t195145 > (num(B13_88038) - 4.0)); }))) {
continue;
}
for (Walk t195146(listed({Value((-1.0)), Value(1.0)})); t195146.next();) { Value side7_88050 = t195146.now();
if ((less(side7_88050, Value(0.0), 0) || !truthy(({ const Value t195147[] = {Value((s2_88049 + 25.0))}; call(stopNear_88023, undefined, t195147, uint32_t(1)); })))) {
(void)({ const Value t195148 = get(out10_88028, NM(472), SITE(128003)); ({ const Value t195149[] = {made(SHAPE(2045), {TX(1003), q2_88019, Value(s2_88049), side7_88050, Value(1.0), Value(24.4), Value((hall5_88030 ? 11.0 : 3.0))})}; invoke(t195148, NM(2), SITE(128004), t195149, uint32_t(1)); }); });
}
}
}
} }
return undefined;
}
// constructor 111933
Value w14651(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_88411 = c[0]; Value id_88412 = c[1]; Value q2_88413 = c[2]; 
(void)({ const Value t195615 = M7_88411; set(self, NM(1341), t195615, SITE(128376)); t195615; });
(void)({ const Value t195616 = id_88412; set(self, NM(50), t195616, SITE(128377)); t195616; });
(void)({ const Value t195617 = q2_88413; set(self, NM(730), t195617, SITE(128378)); t195617; });
(void)({ const double t195618 = 0.0; set(self, NM(3216), Value(t195618), SITE(128379)); t195618; });
(void)({ const double t195619 = 0.0; set(self, NM(153), Value(t195619), SITE(128380)); t195619; });
(void)({ const bool t195620 = false; set(self, NM(1960), Value(t195620), SITE(128381)); t195620; });
(void)({ const Value t195621 = null; set(self, NM(160), t195621, SITE(128382)); t195621; });
(void)({ const Value t195622 = null; set(self, NM(1009), t195622, SITE(128383)); t195622; });
(void)({ const double t195623 = G.SHEET2_3784; set(self, NM(3227), Value(t195623), SITE(128384)); t195623; });
(void)({ const double t195624 = G.SHEET2_3784; set(self, NM(3228), Value(t195624), SITE(128385)); t195624; });
return self;
}
// far 111945
Value w14652(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_88414 = c[0]; 
Value a2_88415 = ({ const Value t195625 = get(get(self, NM(730), SITE(128386)), NM(134), SITE(128387)); !t195625.none() ? t195625 : get(get(self, NM(730), SITE(128388)), NM(78), SITE(128389)); }); Value b_88416 = ({ const Value t195626 = get(get(self, NM(730), SITE(128390)), NM(135), SITE(128391)); !t195626.none() ? t195626 : get(get(self, NM(730), SITE(128392)), NM(76), SITE(128393)); });
return Value((less(s2_88414, a2_88415, 0) ? (num(a2_88415) - num(s2_88414)) : (less(s2_88414, b_88416, 1) ? (num(s2_88414) - num(b_88416)) : 0.0)));
}
// flank3 112804
Value w14727(const Call& c) { Globals& G = *now_; (void)c;     Value s2_88790 = c[0]; Value col_88791 = c[1]; Value tone3_88792 = c[2]; 
if (truthy(({ const Value t196234 = ({ const Value t196233 = ({ const Value t196232 = ({ const bool t196231 = !truthy(get(s2_88790, NM(167), SITE(128969))); t196231 ? Value(t196231) : get(tone3_88792, NM(357), SITE(128970)); }); truthy(t196232) ? t196232 : Value(!truthy(get(tone3_88792, NM(1066), SITE(128971)))); }); truthy(t196233) ? t196233 : Value(less(get(s2_88790, NM(4), SITE(128972)), Value(2.5), 0)); }); truthy(t196234) ? t196234 : Value(!equal(get(s2_88790, NM(57), SITE(128973)), TX(2508))); }))) {
return col_88791;
}
Value l_88793 = Value(array());
for (Walk t196235(listed({Value(0.04), Value(0.96)})); t196235.next();) { Value u_88795 = t196235.now();
for (Walk t196236(listed({Value(0.16), Value(0.3), Value(0.44), Value(0.58), Value(0.72), Value(0.86)})); t196236.next();) { Value v_88796 = t196236.now();
{
Value x_88797 = ({ Value t196237 = get(s2_88790, NM(260), SITE(128974)); add(t196237, Value((num(u_88795) * num(get(s2_88790, NM(4), SITE(128975)))))); }); Value y_88798 = ({ Value t196238 = get(s2_88790, NM(262), SITE(128976)); add(t196238, Value((num(v_88796) * num(get(s2_88790, NM(209), SITE(128977)))))); });
if (truthy(({ const Value t196239[] = {get(s2_88790, NM(259), SITE(128978)), x_88797, y_88798}; call(G.inside8_3810, undefined, t196239, uint32_t(3)); }))) {
(void)({ const Value t196240 = l_88793; ({ const Value t196241[] = {({ const Value t196242 = tone3_88792; ({ const Value t196243[] = {x_88797, y_88798}; invoke(t196242, NM(1066), SITE(128979), t196243, uint32_t(2)); }); })}; invoke(t196240, NM(2), SITE(128980), t196241, uint32_t(1)); }); });
}
}
}
}
if (less(lengthOf(l_88793, SITE(128981)), Value(5.0), 0)) {
return col_88791;
}
(void)({ const Value t196244 = l_88793; ({ const Value t196245[] = {Value(function(w14728, "", 2, {}, 2))}; invoke(t196244, NM(68), SITE(128982), t196245, uint32_t(1)); }); });
Value m3_88794 = element(l_88793, std::floor((num(lengthOf(l_88793, SITE(128983))) * 0.6)));
return (({ Value t196248 = ({ const Value t196246[] = {m3_88794}; call(G.lum_3811, undefined, t196246, uint32_t(1)); }); less(t196248, add(({ const Value t196247[] = {col_88791}; call(G.lum_3811, undefined, t196247, uint32_t(1)); }), Value(26.0)), 1); }) ? m3_88794 : col_88791);
}
// clamp13 113947
Value w14782(const Call& c) { (void)c;     Value x_88886 = c[0]; Value t196394 = c[1]; if (t196394.undef()) t196394 = Value(0.0); Value a2_88887 = t196394; Value t196395 = c[2]; if (t196395.undef()) t196395 = Value(1.0); Value b_88888 = t196395; 
return (less(x_88886, a2_88887, 0) ? a2_88887 : (less(x_88886, b_88888, 1) ? b_88888 : x_88886));
}
// constructor 114061
Value w14793(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t196423 = ({ const Value t196422[] = {Value((G.NS2_3877 * 9.0))}; construct(global(NM(544), SITE(129124)), t196422, uint32_t(1)); }); set(self, NM(769), t196423, SITE(129125)); t196423; });
(void)({ const Value t196425 = ({ const Value t196424[] = {Value((G.NK_3878 * 6.0))}; construct(global(NM(544), SITE(129126)), t196424, uint32_t(1)); }); set(self, NM(1133), t196425, SITE(129127)); t196425; });
(void)({ const Value t196427 = ({ const Value t196426[] = {Value((G.NB_3879 * 11.0))}; construct(global(NM(544), SITE(129128)), t196426, uint32_t(1)); }); set(self, NM(648), t196427, SITE(129129)); t196427; });
(void)({ const Value t196429 = ({ const Value t196428[] = {Value((G.NB_3879 * 3.0))}; construct(global(NM(544), SITE(129130)), t196428, uint32_t(1)); }); set(self, NM(790), t196429, SITE(129131)); t196429; });
(void)({ const Value t196431 = ({ const Value t196430[] = {Value((G.NM3_3880 * 4.0))}; construct(global(NM(544), SITE(129132)), t196430, uint32_t(1)); }); set(self, NM(1341), t196431, SITE(129133)); t196431; });
(void)({ const Value t196433 = ({ const Value t196432[] = {Value((G.NM3_3880 * 2.0))}; construct(global(NM(544), SITE(129134)), t196432, uint32_t(1)); }); set(self, NM(1428), t196433, SITE(129135)); t196433; });
(void)({ const double t196434 = 0.0; set(self, NM(146), Value(t196434), SITE(129136)); t196434; });
(void)({ const double t196435 = 0.0; set(self, NM(1), Value(t196435), SITE(129137)); t196435; });
(void)({ const double t196438 = ({ const double t196437 = ({ const double t196436 = 0.0; set(self, NM(3234), Value(t196436), SITE(129138)); t196436; }); set(self, NM(3235), Value(t196437), SITE(129139)); t196437; }); set(self, NM(2627), Value(t196438), SITE(129140)); t196438; });
(void)({ const Value t196440 = ({ const Value t196439[] = {Value(12.0)}; construct(global(NM(544), SITE(129141)), t196439, uint32_t(1)); }); set(self, NM(567), t196440, SITE(129142)); t196440; });
(void)({ const double t196441 = (-0.5); set(self, NM(307), Value(t196441), SITE(129143)); t196441; });
(void)({ const double t196442 = 0.0; set(self, NM(272), Value(t196442), SITE(129144)); t196442; });
return self;
}
// spark 114102
Value w14797(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88938 = c[0]; Value y_88939 = c[1]; Value vx_88940 = c[2]; Value vy_88941 = c[3]; Value life_88942 = c[4]; 
Value s2_88943 = get(self, NM(1133), SITE(129161)); double i_88944 = (num(get(self, NM(3235), SITE(129162))) * 6.0);
(void)({ const double t196476 = ({ Value t196475 = add(get(self, NM(3235), SITE(129163)), Value(1.0)); Jmod(num(t196475), G.NK_3878); }); set(self, NM(3235), Value(t196476), SITE(129164)); t196476; });
(void)({ const Value t196477 = x_88938; put(s2_88943, Value(i_88944), t196477); t196477; });
(void)({ const Value t196478 = y_88939; put(s2_88943, Value((i_88944 + 1.0)), t196478); t196478; });
(void)({ const Value t196479 = vx_88940; put(s2_88943, Value((i_88944 + 2.0)), t196479); t196479; });
(void)({ const Value t196480 = vy_88941; put(s2_88943, Value((i_88944 + 3.0)), t196480); t196480; });
(void)({ const Value t196481 = life_88942; put(s2_88943, Value((i_88944 + 4.0)), t196481); t196481; });
(void)({ const Value t196482 = life_88942; put(s2_88943, Value((i_88944 + 5.0)), t196482); t196482; });
return undefined;
}
// function 115713
Value w14849(const Call& c) { (void)c;     const Value t197048 = listOf(c[0]); Value k_89144 = element(t197048, 0.0); Value l_89145 = element(t197048, 1.0); 
return ({ const Value t197051 = ({ const Value t197049 = l_89145; ({ const Value t197050[] = {TX(249)}; invoke(t197049, NM(20), SITE(129518), t197050, uint32_t(1)); }); }); ({ const Value t197052[] = {Value(function(w14850, "", 1, {k_89144}, 2))}; invoke(t197051, NM(16), SITE(129519), t197052, uint32_t(1)); }); });
}
// function 116967
Value w15046(const Call& c) { (void)c;   Box* X_90197 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_90200 = c[0]; 
return Value((({ Value t199317 = X_90197->v; less(t199317, Value((num(get(i_90200, NM(78), SITE(131433))) - 5.0)), 1); }) && ({ Value t199318 = X_90197->v; less(t199318, add(get(i_90200, NM(76), SITE(131434)), Value(5.0)), 0); })));
}
// function 118341
Value w15216(const Call& c) { (void)c;     Value e_91332 = c[0]; 
return listed({get(e_91332, NM(148), SITE(134118)), get(e_91332, NM(2275), SITE(134119))});
}
// pipe2 119889
Value w15298(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91655 = c[0]; Value x_91656 = c[1]; Value y_91657 = c[2]; Value t202364 = c[3]; if (t202364.undef()) t202364 = Value(2.6); Value r_91658 = t202364; 
(void)({ const Value t202365 = P16_91655; ({ const Value t202366[] = {({ const Value t202367[] = {x_91656, y_91657, r_91658}; call(G.ov2_4045, undefined, t202367, uint32_t(3)); }), TX(2636)}; invoke(t202365, NM(208), SITE(134467), t202366, uint32_t(2)); }); });
(void)({ const Value t202368 = P16_91655; ({ const Value t202369[] = {({ const Value t202370[] = {x_91656, y_91657, Value((num(r_91658) * 0.74))}; call(G.ov2_4045, undefined, t202370, uint32_t(3)); }), TX(260)}; invoke(t202368, NM(208), SITE(134468), t202369, uint32_t(2)); }); });
(void)({ const Value t202371 = P16_91655; ({ const Value t202372[] = {({ const Value t202373[] = {x_91656, y_91657, r_91658}; call(G.ov2_4045, undefined, t202373, uint32_t(3)); }), Value(0.3), TX(260), Value(0.7)}; invoke(t202371, NM(210), SITE(134469), t202372, uint32_t(4)); }); });
return undefined;
}
// lid 121619
Value w15420(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91960 = c[0]; 
(void)({ const Value t204165 = P16_91960; ({ const Value t204166[] = {({ const Value t204167[] = {Value((-126.0)), Value(62.0), Value(126.0), Value(86.0)}; call(G.bx2_4044, undefined, t204167, uint32_t(4)); }), TX(2649), Value(0.85)}; invoke(t204165, NM(208), SITE(134988), t204166, uint32_t(3)); }); });
return undefined;
}
// first 122852
Value w15508(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92176 = c[0]; 
(void)({ const Value t205270[] = {P16_92176, Value(116.0), Value(120.0), Value(420.0)}; call(G.stacks_4135, undefined, t205270, uint32_t(4)); });
return undefined;
}
// face 123300
Value w15551(const Call& c) { (void)c;     Value P16_92266 = c[0]; 
(void)({ const Value t205845 = P16_92266; ({ const Value t205846[] = {TX(9252), TX(2649), Value(0.9)}; invoke(t205845, NM(208), SITE(135497), t205846, uint32_t(3)); }); });
return undefined;
}
// first 123965
Value w15587(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92413 = c[0]; Value back5_92414 = c[1]; 
(void)({ const Value t206743 = P16_92413; ({ const Value t206744[] = {({ const Value t206745[] = {Value(38.0), Value(82.0), Value(41.0), Value(184.0), Value(1.4)}; call(G.bx2_4044, undefined, t206745, uint32_t(5)); }), TX(2636)}; invoke(t206743, NM(135), SITE(135866), t206744, uint32_t(2)); }); });
(void)({ const Value t206746 = P16_92413; ({ const Value t206747[] = {TX(9322), Value(0.7), TX(260), Value(0.4)}; invoke(t206746, NM(574), SITE(135867), t206747, uint32_t(4)); }); });
if (!truthy(back5_92414)) {
{
(void)({ const Value t206748 = P16_92413; ({ const Value t206749[] = {({ const Value t206750[] = {Value((-30.0)), Value(84.0), Value(30.0), Value(128.0), Value(7.0)}; call(G.bx2_4044, undefined, t206750, uint32_t(5)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t206748, NM(208), SITE(135868), t206749, uint32_t(2)); }); });
(void)({ Value t206751 = listed({Value(92.0), Value(124.0), Value(122.0)}); Value t206752 = listed({Value(150.0), Value(108.0), Value(84.0)}); f4924(P16_92413, Value(0.0), Value(160.0), 1.0, t206751, t206752, listed({Value(46.0), Value(34.0), Value(28.0)}), Value(true)); });
(void)({ const Value t206753 = P16_92413; ({ const Value t206754[] = {({ const Value t206755[] = {Value(8.0), Value(78.0), Value(26.0), Value(96.0), Value(7.0)}; call(G.bx2_4044, undefined, t206755, uint32_t(5)); }), listed({Value(58.0), Value(66.0), Value(78.0)})}; invoke(t206753, NM(135), SITE(135869), t206754, uint32_t(2)); }); });
}
} else {
{
(void)({ Value t206756 = listed({Value(92.0), Value(124.0), Value(122.0)}); Value t206757 = listed({Value(150.0), Value(108.0), Value(84.0)}); f4924(P16_92413, Value(0.0), Value(160.0), 1.0, t206756, t206757, listed({Value(46.0), Value(34.0), Value(28.0)}), undefined); });
Value d_92416 = ({ const Value t206758[] = {Value((-32.0)), Value(78.0), Value(32.0), Value(132.0), Value(8.0)}; call(G.bx2_4044, undefined, t206758, uint32_t(5)); });
(void)({ const Value t206759 = P16_92413; ({ const Value t206760[] = {d_92416, listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t206759, NM(208), SITE(135870), t206760, uint32_t(2)); }); });
(void)({ const Value t206761 = P16_92413; ({ const Value t206762[] = {d_92416, Value(78.0), Value(132.0), listed({listed({Value(0.0), TX(260), Value(0.45)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t206761, NM(271), SITE(135871), t206762, uint32_t(4)); }); });
(void)({ const Value t206763 = P16_92413; ({ const Value t206764[] = {d_92416, Value(0.6), TX(260), Value(0.7)}; invoke(t206763, NM(210), SITE(135872), t206764, uint32_t(4)); }); });
}
}
Value r_92415 = ({ const Value t206765[] = {Value(183.0), Value(54.0), Value(190.0), Value(50.0), Value(4.0), Value(0.0), Value(1.4)}; call(G.pan2_4046, undefined, t206765, uint32_t(7)); });
(void)({ const Value t206766 = P16_92413; ({ const Value t206767[] = {r_92415, TX(2649)}; invoke(t206766, NM(208), SITE(135873), t206767, uint32_t(2)); }); });
(void)({ const Value t206768 = P16_92413; ({ const Value t206769[] = {r_92415, Value(183.0), Value(193.0), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t206768, NM(271), SITE(135874), t206769, uint32_t(4)); }); });
(void)({ const Value t206770 = P16_92413; ({ const Value t206771[] = {r_92415, Value(0.5), TX(260), Value(0.5)}; invoke(t206770, NM(210), SITE(135875), t206771, uint32_t(4)); }); });
return undefined;
}
// nose 124451
Value w15630(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92503 = c[0]; 
(void)({ Value t207260 = listed({Value(106.0), Value(74.0), Value(196.0), Value(66.0), Value(14.0), Value((-2.0)), Value(2.0)}); f4931(P16_92503, t207260, made(SHAPE(702), {Value(1.0), Value(2.8)})); });
Value d_92504 = ({ const Value t207261[] = {Value(76.0), Value(74.0), Value(88.0), Value(76.0), Value(5.0)}; call(G.pan2_4046, undefined, t207261, uint32_t(5)); });
(void)({ const Value t207262 = P16_92503; ({ const Value t207263[] = {d_92504, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t207262, NM(208), SITE(136016), t207263, uint32_t(2)); }); });
(void)({ const Value t207264[] = {P16_92503, TX(230), ({ const Value t207265[] = {Value(42.0), Value(78.4), Value(68.0), Value(85.6), Value(3.0)}; call(G.bx2_4044, undefined, t207265, uint32_t(5)); })}; call(G.strip2_4163, undefined, t207264, uint32_t(3)); });
(void)({ const Value t207266[] = {P16_92503, TX(1954), ({ const Value t207267[] = {Value(32.0), Value(78.4), Value(38.0), Value(85.6), Value(2.0)}; call(G.bx2_4044, undefined, t207267, uint32_t(5)); })}; call(G.strip2_4163, undefined, t207266, uint32_t(3)); });
(void)({ const Value t207268[] = {P16_92503, ({ const Value t207269[] = {Value((-86.0)), Value(42.0), Value(86.0), Value(62.0)}; call(G.bx2_4044, undefined, t207269, uint32_t(4)); }), Value(function(w15631, "", 0, {P16_92503}, 2))}; call(G.inside9_4051, undefined, t207268, uint32_t(3)); });
(void)({ const Value t207270 = P16_92503; ({ const Value t207271[] = {({ const Value t207272[] = {Value((-14.0)), Value(96.0), Value(14.0), Value(100.0), Value(1.4)}; call(G.bx2_4044, undefined, t207272, uint32_t(5)); }), TX(2649)}; invoke(t207270, NM(208), SITE(136017), t207271, uint32_t(2)); }); });
for (Walk t207273(listed({Value(58.0)})); t207273.next();) { Value x_92505 = t207273.now();
(void)({ const Value t207274 = P16_92503; ({ const Value t207275[] = {glue({TX(278), x_92505, TX(9240), add(x_92505, Value(18.0)), TX(9346)}), Value(5.0), TX(2620), Value(1.0)}; invoke(t207274, NM(574), SITE(136018), t207275, uint32_t(4)); }); });
}
(void)f4963(P16_92503);
return undefined;
}
// function 125459
Value w15695(const Call& c) { (void)c;   const Value x_92721 = c.fn->held_()[0]; const Value z_92723 = c.fn->held_()[1]; const Value y_92722 = c.fn->held_()[2];  Value t_92728 = c[0]; 
Value h4_92729 = ({ const Value t209057 = t_92728; ({ const Value t209058[] = {TX(350)}; invoke(t209057, NM(618), SITE(136618), t209058, uint32_t(1)); }); }); const Value t209065 = listOf(({ const Value t209063 = ({ const Value t209061 = ({ const Value t209059 = t_92728; ({ const Value t209060[] = {TX(350), TX(2)}; invoke(t209059, NM(1575), SITE(136619), t209060, uint32_t(2)); }); }); ({ const Value t209062[] = {TX(1)}; invoke(t209061, NM(20), SITE(136620), t209062, uint32_t(1)); }); }); ({ const Value t209064[] = {global(NM(601), SITE(136621))}; invoke(t209063, NM(16), SITE(136622), t209064, uint32_t(1)); }); })); Value a2_92730 = element(t209065, 0.0); Value b_92731 = element(t209065, 1.0);
return glue({add(x_92721, Value((num(a2_92730) * num(z_92723)))), TX(1), add(y_92722, Value((num(b_92731) * num(z_92723)))), (truthy(h4_92729) ? TX(350) : TX(2))});
}
// dash 126128
Value w15714(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92894 = c[0]; 
(void)({ const Value t210403 = P16_92894; ({ const Value t210404[] = {({ const Value t210405[] = {TX(9979)}; call(G.s_4175, undefined, t210405, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t210403, NM(208), SITE(137087), t210404, uint32_t(2)); }); });
(void)({ const Value t210406 = P16_92894; ({ const Value t210407[] = {({ const Value t210408[] = {TX(9980)}; call(G.s_4175, undefined, t210408, uint32_t(1)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t210406, NM(208), SITE(137088), t210407, uint32_t(2)); }); });
(void)({ const Value t210409 = P16_92894; ({ const Value t210410[] = {({ const Value t210411[] = {TX(9980)}; call(G.s_4175, undefined, t210411, uint32_t(1)); }), Value((-49.0)), Value((-19.0)), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(0.7), TX(260), Value(0.0)}), listed({Value(1.0), TX(260), Value(0.5)})})}; invoke(t210409, NM(271), SITE(137089), t210410, uint32_t(4)); }); });
(void)({ const Value t210412 = P16_92894; ({ const Value t210413[] = {({ const Value t210414[] = {TX(9981)}; call(G.s_4175, undefined, t210414, uint32_t(1)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.7)}; invoke(t210412, NM(210), SITE(137090), t210413, uint32_t(4)); }); });
Value R5_92895 = ({ const Value t210415[] = {TX(9982)}; call(G.s_4175, undefined, t210415, uint32_t(1)); });
(void)({ const Value t210416 = P16_92894; ({ const Value t210417[] = {R5_92895, listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t210416, NM(208), SITE(137091), t210417, uint32_t(2)); }); });
(void)({ const Value t210418 = P16_92894; ({ const Value t210419[] = {R5_92895, Value((-20.2)), Value((-12.8)), listed({listed({Value(0.0), TX(260), Value(0.7)}), listed({Value(0.55), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.25)}), listed({Value(0.85), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.5)})})}; invoke(t210418, NM(271), SITE(137092), t210419, uint32_t(4)); }); });
for (Walk t210420(listed({Value((-30.0)), Value(22.0), Value(74.0)})); t210420.next();) { Value x_92897 = t210420.now();
(void)({ const Value t210421 = P16_92894; ({ const Value t210422[] = {glue({TX(278), x_92897, TX(9983)}), Value(0.3), TX(260), Value(0.6)}; invoke(t210421, NM(210), SITE(137093), t210422, uint32_t(4)); }); });
}
Value A3_92896 = ({ const Value t210423[] = {TX(9984)}; call(G.s_4175, undefined, t210423, uint32_t(1)); });
(void)({ const Value t210424 = P16_92894; ({ const Value t210425[] = {A3_92896, listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t210424, NM(208), SITE(137094), t210425, uint32_t(2)); }); });
(void)({ const Value t210426 = P16_92894; ({ const Value t210427[] = {A3_92896, Value((-40.0)), Value((-22.0)), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(0.5), TX(260), Value(0.02)}), listed({Value(1.0), TX(281), Value(0.25)})})}; invoke(t210426, NM(271), SITE(137095), t210427, uint32_t(4)); }); });
(void)({ const Value t210428 = P16_92894; ({ const Value t210429[] = {A3_92896, Value(0.4), TX(260), Value(0.7)}; invoke(t210428, NM(210), SITE(137096), t210429, uint32_t(4)); }); });
(void)({ const Value t210430 = P16_92894; ({ const Value t210431[] = {({ const Value t210432[] = {Value((-31.0)), Value((-28.4)), Value(17.0), Value(11.0), Value(0.8)}; call(G.box5_4179, undefined, t210432, uint32_t(5)); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t210430, NM(208), SITE(137097), t210431, uint32_t(2)); }); });
(void)({ const Value t210433 = P16_92894; ({ const Value t210434[] = {({ const Value t210435[] = {Value((-31.0)), Value((-28.4)), Value(17.0), Value(11.0), Value(0.8)}; call(G.box5_4179, undefined, t210435, uint32_t(5)); }), Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), TX(260), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t210433, NM(271), SITE(137098), t210434, uint32_t(4)); }); });
(void)({ const Value t210436 = P16_92894; ({ const Value t210437[] = {({ const Value t210438[] = {Value((-34.4)), Value((-26.6)), Value(2.3)}; call(G.ring4_4178, undefined, t210438, uint32_t(3)); }), TX(260)}; invoke(t210436, NM(208), SITE(137099), t210437, uint32_t(2)); }); });
(void)({ const Value t210439 = P16_92894; ({ const Value t210440[] = {({ const Value t210441[] = {Value((-34.4)), Value((-26.6)), Value(1.8)}; call(G.ring4_4178, undefined, t210441, uint32_t(3)); }), TX(46)}; invoke(t210439, NM(208), SITE(137100), t210440, uint32_t(2)); }); });
(void)({ const Value t210442 = P16_92894; ({ const Value t210443[] = {({ const Value t210444[] = {Value((-27.0)), Value((-26.6)), Value(1.8)}; call(G.ring4_4178, undefined, t210444, uint32_t(3)); }), TX(260)}; invoke(t210442, NM(208), SITE(137101), t210443, uint32_t(2)); }); });
(void)({ const Value t210445 = P16_92894; ({ const Value t210446[] = {TX(9985), Value(0.9), TX(380), Value(1.0)}; invoke(t210445, NM(210), SITE(137102), t210446, uint32_t(4)); }); });
(void)({ const Value t210447 = P16_92894; ({ const Value t210448[] = {({ const Value t210449[] = {Value((-31.0)), Value((-31.4)), Value(1.7)}; call(G.ring4_4178, undefined, t210449, uint32_t(3)); }), TX(260)}; invoke(t210447, NM(208), SITE(137103), t210448, uint32_t(2)); }); });
(void)({ const Value t210450 = P16_92894; ({ const Value t210451[] = {({ const Value t210452[] = {Value((-31.0)), Value((-31.4)), Value(1.1)}; call(G.ring4_4178, undefined, t210452, uint32_t(3)); }), TX(380)}; invoke(t210450, NM(208), SITE(137104), t210451, uint32_t(2)); }); });
for (Walk t210453(listed({listed({Value((-38.0)), Value((-24.4))}), listed({Value((-24.0)), Value((-24.4))}), listed({Value((-38.0)), Value((-32.4))}), listed({Value((-24.0)), Value((-32.4))})})); t210453.next();) { const Value t210454 = listOf(t210453.now()); Value x_92898 = element(t210454, 0.0); Value y_92899 = element(t210454, 1.0);
(void)({ const Value t210455 = P16_92894; ({ const Value t210456[] = {({ const Value t210457[] = {x_92898, y_92899, Value(0.5)}; call(G.ring4_4178, undefined, t210457, uint32_t(3)); }), TX(260)}; invoke(t210455, NM(208), SITE(137105), t210456, uint32_t(2)); }); });
}
for (Walk t210458(listed({Value(22.0), Value(30.0), Value(54.0), Value(62.0)})); t210458.next();) { Value x_92900 = t210458.now();
{
(void)({ const Value t210459 = P16_92894; ({ const Value t210460[] = {({ const Value t210461[] = {x_92900, Value((-43.6)), Value(3.0), Value(5.0), Value(0.5)}; call(G.box5_4179, undefined, t210461, uint32_t(5)); }), TX(260)}; invoke(t210459, NM(208), SITE(137106), t210460, uint32_t(2)); }); });
(void)({ const Value t210462 = P16_92894; ({ const Value t210463[] = {({ const Value t210464[] = {x_92900, Value((-43.6)), Value(3.0), Value(5.0), Value(0.5)}; call(G.box5_4179, undefined, t210464, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)}; invoke(t210462, NM(210), SITE(137107), t210463, uint32_t(4)); }); });
}
}
(void)({ const Value t210465 = P16_92894; ({ const Value t210466[] = {({ const Value t210467[] = {Value(42.0), Value((-43.8)), Value(1.9)}; call(G.ring4_4178, undefined, t210467, uint32_t(3)); }), listed({Value(214.0), Value(218.0), Value(220.0)})}; invoke(t210465, NM(208), SITE(137108), t210466, uint32_t(2)); }); });
(void)({ const Value t210468 = P16_92894; ({ const Value t210469[] = {({ const Value t210470[] = {Value(80.0), Value((-30.0)), Value(4.6)}; call(G.ring4_4178, undefined, t210470, uint32_t(3)); }), TX(260)}; invoke(t210468, NM(208), SITE(137109), t210469, uint32_t(2)); }); });
(void)({ const Value t210471 = P16_92894; ({ const Value t210472[] = {({ const Value t210473[] = {Value(80.0), Value((-30.0)), Value(4.6)}; call(G.ring4_4178, undefined, t210473, uint32_t(3)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.8)}; invoke(t210471, NM(210), SITE(137110), t210472, uint32_t(4)); }); });
(void)({ const Value t210474 = P16_92894; ({ const Value t210475[] = {({ const Value t210476[] = {TX(9986)}; call(G.s_4175, undefined, t210476, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t210474, NM(208), SITE(137111), t210475, uint32_t(2)); }); });
(void)({ const Value t210477 = P16_92894; ({ const Value t210478[] = {({ const Value t210479[] = {Value(0.0), Value((-37.0)), Value(13.0), Value(3.6), Value(0.8)}; call(G.box5_4179, undefined, t210479, uint32_t(5)); }), TX(2619)}; invoke(t210477, NM(208), SITE(137112), t210478, uint32_t(2)); }); });
(void)({ const Value t210480 = P16_92894; ({ const Value t210481[] = {({ const Value t210482[] = {Value(0.0), Value((-37.0)), Value(13.0), Value(3.6), Value(0.8)}; call(G.box5_4179, undefined, t210482, uint32_t(5)); }), Value(0.35), TX(260), Value(0.7)}; invoke(t210480, NM(210), SITE(137113), t210481, uint32_t(4)); }); });
(void)({ const Value t210483 = P16_92894; ({ const Value t210484[] = {({ const Value t210485[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring4_4178, undefined, t210485, uint32_t(3)); }), TX(380)}; invoke(t210483, NM(208), SITE(137114), t210484, uint32_t(2)); }); });
(void)({ const Value t210486 = P16_92894; ({ const Value t210487[] = {({ const Value t210488[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring4_4178, undefined, t210488, uint32_t(3)); }), Value((-36.2)), Value((-13.4)), listed({listed({Value(0.0), TX(260), Value(0.55)}), listed({Value(0.4), TX(260), Value(0.15)}), listed({Value(0.62), TX(281), Value(0.5)}), listed({Value(0.78), TX(260), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t210486, NM(271), SITE(137115), t210487, uint32_t(4)); }); });
(void)({ const Value t210489 = P16_92894; ({ const Value t210490[] = {({ const Value t210491[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring4_4178, undefined, t210491, uint32_t(3)); }), Value(0.4), TX(260), Value(0.8)}; invoke(t210489, NM(210), SITE(137116), t210490, uint32_t(4)); }); });
(void)({ const Value t210492 = P16_92894; ({ const Value t210493[] = {({ const Value t210494[] = {Value(0.0), Value((-24.8)), Value(10.0)}; call(G.ring4_4178, undefined, t210494, uint32_t(3)); }), TX(260)}; invoke(t210492, NM(208), SITE(137117), t210493, uint32_t(2)); }); });
(void)({ const Value t210495 = P16_92894; ({ const Value t210496[] = {({ const Value t210497[] = {TX(9987)}; call(G.s_4175, undefined, t210497, uint32_t(1)); }), TX(260)}; invoke(t210495, NM(208), SITE(137118), t210496, uint32_t(2)); }); });
(void)({ const Value t210498 = P16_92894; ({ const Value t210499[] = {({ const Value t210500[] = {TX(9988)}; call(G.s_4175, undefined, t210500, uint32_t(1)); }), TX(260)}; invoke(t210498, NM(208), SITE(137119), t210499, uint32_t(2)); }); });
(void)({ const Value t210501 = P16_92894; ({ const Value t210502[] = {({ const Value t210503[] = {TX(9989)}; call(G.s_4175, undefined, t210503, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t210501, NM(208), SITE(137120), t210502, uint32_t(2)); }); });
return undefined;
}
// paint2 126985
Value w15757(const Call& c) { (void)c;     Value P16_93188 = c[0]; Value d_93189 = c[1]; Value w_93190 = c[2]; Value y02_93191 = c[3]; Value y12_93192 = c[4]; Value belt2_93193 = c[5]; 
(void)({ const Value t212089 = P16_93188; ({ const Value t212090[] = {d_93189}; invoke(t212089, NM(208), SITE(137661), t212090, uint32_t(1)); }); });
(void)({ const Value t212091 = P16_93188; ({ const Value t212092[] = {d_93189, y02_93191, y12_93192, listed({listed({Value(0.0), TX(1867), Value(0.75)}), listed({Value(0.22), TX(1867), Value(0.25)}), listed({Value((({ double t212093 = (num(belt2_93193) - num(y02_93191)); (t212093 / (num(y12_93192) - num(y02_93191))); }) * 0.8)), TX(404), Value(0.0)}), listed({Value(({ double t212094 = (num(belt2_93193) - num(y02_93191)); (t212094 / (num(y12_93192) - num(y02_93191))); })), TX(307), Value(0.32)}), listed({Value(Jmin(0.99, (({ double t212095 = (num(belt2_93193) - num(y02_93191)); (t212095 / (num(y12_93192) - num(y02_93191))); }) + 0.12))), TX(307), Value(0.06)}), listed({Value(1.0), TX(307), Value(0.5)})})}; invoke(t212091, NM(271), SITE(137662), t212092, uint32_t(4)); }); });
(void)({ const Value t212096 = P16_93188; ({ const Value t212097[] = {d_93189, Value(((-num(w_93190)) / 2.0)), Value((num(w_93190) / 2.0)), listed({listed({Value(0.0), TX(1867), Value(0.62)}), listed({Value(0.1), TX(1867), Value(0.16)}), listed({Value(0.2), TX(1867), Value(0.0)}), listed({Value(0.8), TX(1867), Value(0.0)}), listed({Value(0.9), TX(1867), Value(0.16)}), listed({Value(1.0), TX(1867), Value(0.62)})})}; invoke(t212096, NM(1870), SITE(137663), t212097, uint32_t(4)); }); });
return undefined;
}
// dash 129104
Value w15843(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93637 = c[0]; 
(void)({ const Value t216416 = P16_93637; ({ const Value t216417[] = {({ const Value t216418[] = {TX(11066)}; call(G.run4_4203, undefined, t216418, uint32_t(1)); }), Value(0.9), TX(260), Value(0.9)}; invoke(t216416, NM(574), SITE(139106), t216417, uint32_t(4)); }); });
Value m3_93638 = ({ const Value t216419[] = {TX(11067)}; call(G.half2_4200, undefined, t216419, uint32_t(1)); });
(void)({ const Value t216420 = P16_93637; ({ const Value t216421[] = {m3_93638}; invoke(t216420, NM(208), SITE(139107), t216421, uint32_t(1)); }); });
(void)({ const Value t216422 = P16_93637; ({ const Value t216423[] = {m3_93638, Value((-40.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1867), Value(0.8)}), listed({Value(1.0), TX(307), Value(0.5)})})}; invoke(t216422, NM(271), SITE(139108), t216423, uint32_t(4)); }); });
(void)({ const Value t216424 = P16_93637; ({ const Value t216425[] = {m3_93638, Value(0.45), TX(2593), Value(0.7)}; invoke(t216424, NM(210), SITE(139109), t216425, uint32_t(4)); }); });
Value h4_93639 = ({ const Value t216426[] = {Value((-11.4)), Value((-36.4)), Value(22.8), Value(22.4), Value(3.0)}; call(G.box6_4205, undefined, t216426, uint32_t(5)); });
(void)({ const Value t216427 = P16_93637; ({ const Value t216428[] = {h4_93639, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t216427, NM(208), SITE(139110), t216428, uint32_t(2)); }); });
(void)({ const Value t216429 = P16_93637; ({ const Value t216430[] = {h4_93639, Value((-36.4)), Value((-14.0)), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(0.8), TX(281), Value(0.04)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t216429, NM(271), SITE(139111), t216430, uint32_t(4)); }); });
(void)({ const Value t216431 = P16_93637; ({ const Value t216432[] = {h4_93639, Value(0.4), TX(260), Value(0.8)}; invoke(t216431, NM(210), SITE(139112), t216432, uint32_t(4)); }); });
for (Walk t216433(listed({Value((-7.4)), Value(7.4)})); t216433.next();) { Value x_93642 = t216433.now();
(void)({ const Value t216434 = P16_93637; ({ const Value t216435[] = {({ const Value t216436[] = {x_93642, Value((-36.6)), Value(0.8)}; call(G.ov3_4204, undefined, t216436, uint32_t(3)); }), TX(2619)}; invoke(t216434, NM(208), SITE(139113), t216435, uint32_t(2)); }); });
}
Value y_93640 = ({ const Value t216437[] = {TX(11068)}; call(G.half2_4200, undefined, t216437, uint32_t(1)); });
(void)({ const Value t216438 = P16_93637; ({ const Value t216439[] = {y_93640, TX(2619)}; invoke(t216438, NM(208), SITE(139114), t216439, uint32_t(2)); }); });
(void)({ const Value t216440 = P16_93637; ({ const Value t216441[] = {y_93640, Value((-47.0)), Value((-39.0)), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t216440, NM(271), SITE(139115), t216441, uint32_t(4)); }); });
(void)({ const Value t216442 = P16_93637; ({ const Value t216443[] = {y_93640, Value(0.4), TX(260), Value(0.7)}; invoke(t216442, NM(210), SITE(139116), t216443, uint32_t(4)); }); });
(void)({ const Value t216444 = P16_93637; ({ const Value t216445[] = {({ const Value t216446[] = {Value(10.4), Value((-43.0)), Value(2.8)}; call(G.ov3_4204, undefined, t216446, uint32_t(3)); }), listed({Value(60.0), Value(66.0), Value(70.0)})}; invoke(t216444, NM(135), SITE(139117), t216445, uint32_t(2)); }); });
(void)({ const Value t216447 = P16_93637; ({ const Value t216448[] = {({ const Value t216449[] = {Value(10.4), Value((-43.0)), Value(1.3)}; call(G.ov3_4204, undefined, t216449, uint32_t(3)); }), TX(2636)}; invoke(t216447, NM(135), SITE(139118), t216448, uint32_t(2)); }); });
Value t_93641 = ({ const Value t216450[] = {TX(11069)}; call(G.half2_4200, undefined, t216450, uint32_t(1)); });
(void)({ const Value t216451 = P16_93637; ({ const Value t216452[] = {t_93641}; invoke(t216451, NM(208), SITE(139119), t216452, uint32_t(1)); }); });
(void)({ const Value t216453 = P16_93637; ({ const Value t216454[] = {t_93641, Value((-66.0)), Value((-46.6)), listed({listed({Value(0.0), TX(1867), Value(0.5)}), listed({Value(0.6), TX(307), Value(0.0)}), listed({Value(1.0), TX(307), Value(0.7)})})}; invoke(t216453, NM(271), SITE(139120), t216454, uint32_t(4)); }); });
(void)({ const Value t216455 = P16_93637; ({ const Value t216456[] = {t_93641, Value(0.45), TX(2593), Value(0.7)}; invoke(t216455, NM(210), SITE(139121), t216456, uint32_t(4)); }); });
return undefined;
}
// v 129503
Value f15869(double x_93777, double y_93778, double w_93779, double h4_93780, Value P16_93775) { Globals& G = *now_; 
(void)({ const Value t217090 = P16_93775; ({ const Value t217091[] = {({ const Value t217092[] = {Value(x_93777), Value(y_93778), Value(w_93779), Value(h4_93780), Value(1.0)}; call(G.box7_4254, undefined, t217092, uint32_t(5)); }), TX(260)}; invoke(t217090, NM(208), SITE(139349), t217091, uint32_t(2)); }); });
{ double i_93781 = 1.0;
for (; (i_93781 < 5.0); (i_93781 = (i_93781 + 1.0))) {
(void)({ const Value t217094 = P16_93775; ({ const Value t217095[] = {glue({TX(278), Value(((x_93777 - (w_93779 / 2.0)) + 1.0)), TX(1), Value(((y_93778 - (h4_93780 / 2.0)) + ((i_93781 * h4_93780) / 5.0))), TX(259), Value(((x_93777 + (w_93779 / 2.0)) - 1.0)), TX(1), Value(((y_93778 - (h4_93780 / 2.0)) + ((i_93781 * h4_93780) / 5.0)))}), Value(0.5), TX(2620), Value(0.55)}; invoke(t217094, NM(210), SITE(139350), t217095, uint32_t(4)); }); });
} }
(void)({ const Value t217096 = P16_93775; ({ const Value t217097[] = {glue({TX(278), Value(x_93777), TX(1), Value(((y_93778 - (h4_93780 / 2.0)) + 1.0)), TX(2595), Value((h4_93780 - 2.0))}), Value(0.5), TX(2620), Value(0.6)}; invoke(t217096, NM(210), SITE(139351), t217097, uint32_t(4)); }); });
return undefined;
}
// draw 129700
Value w15875(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93808 = c[0]; 
Value o_93809 = ({ const Value t217366[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_4253, undefined, t217366, uint32_t(3)); });
(void)({ const Value t217367 = P16_93808; ({ const Value t217368[] = {o_93809, Value(3.3), listed({Value(40.0), Value(42.0), Value(44.0)}), Value(1.0)}; invoke(t217367, NM(210), SITE(139467), t217368, uint32_t(4)); }); });
(void)({ const Value t217369 = P16_93808; ({ const Value t217370[] = {({ const Value t217371[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_4253, undefined, t217371, uint32_t(3)); }), Value(0.6), listed({Value(112.0), Value(114.0), Value(116.0)}), Value(0.5)}; invoke(t217369, NM(210), SITE(139468), t217370, uint32_t(4)); }); });
(void)({ const Value t217372 = P16_93808; ({ const Value t217373[] = {({ const Value t217374[] = {Value(0.0), Value(0.0), Value(17.1)}; call(G.ell_4253, undefined, t217374, uint32_t(3)); }), Value(0.3), TX(46), Value(0.8)}; invoke(t217372, NM(210), SITE(139469), t217373, uint32_t(4)); }); });
(void)({ const Value t217375 = P16_93808; ({ const Value t217376[] = {TX(11251), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t217375, NM(135), SITE(139470), t217376, uint32_t(2)); }); });
(void)({ const Value t217377 = P16_93808; ({ const Value t217378[] = {TX(11252), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t217377, NM(208), SITE(139471), t217378, uint32_t(2)); }); });
Value H6_93810 = TX(11253);
(void)({ const Value t217379 = P16_93808; ({ const Value t217380[] = {H6_93810, TX(2598)}; invoke(t217379, NM(208), SITE(139472), t217380, uint32_t(2)); }); });
(void)({ const Value t217381 = P16_93808; ({ const Value t217382[] = {H6_93810, Value((-11.0)), Value(5.0), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(0.6), TX(260), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(92.0), Value(95.0)}), Value(0.7)})})}; invoke(t217381, NM(271), SITE(139473), t217382, uint32_t(4)); }); });
(void)({ const Value t217383 = P16_93808; ({ const Value t217384[] = {H6_93810, Value(0.4), TX(260), Value(0.8)}; invoke(t217383, NM(210), SITE(139474), t217384, uint32_t(4)); }); });
(void)({ const Value t217385 = P16_93808; ({ const Value t217386[] = {({ const Value t217387[] = {Value(0.0), Value((-1.2)), Value(2.7)}; call(G.ell_4253, undefined, t217387, uint32_t(3)); }), TX(260)}; invoke(t217385, NM(208), SITE(139475), t217386, uint32_t(2)); }); });
(void)({ const Value t217388 = P16_93808; ({ const Value t217389[] = {({ const Value t217390[] = {Value(0.0), Value((-1.2)), Value(2.7)}; call(G.ell_4253, undefined, t217390, uint32_t(3)); }), Value(0.35), TX(2620), Value(0.7)}; invoke(t217388, NM(210), SITE(139476), t217389, uint32_t(4)); }); });
return undefined;
}
// draw 132609
Value w15998(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94512 = c[0]; 
Value s2_94513 = TX(12285);
(void)({ const Value t222401 = P16_94512; ({ const Value t222402[] = {s2_94513, listed({Value(150.0), Value(154.0), Value(157.0)})}; invoke(t222401, NM(135), SITE(141449), t222402, uint32_t(2)); }); });
(void)({ const Value t222403 = P16_94512; ({ const Value t222404[] = {s2_94513, Value((-6.0)), Value(4.6), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.25)})})}; invoke(t222403, NM(1871), SITE(141450), t222404, uint32_t(4)); }); });
(void)({ const Value t222405 = P16_94512; ({ const Value t222406[] = {s2_94513, Value(0.35), TX(260), Value(0.8)}; invoke(t222405, NM(574), SITE(141451), t222406, uint32_t(4)); }); });
for (Walk t222407(listed({Value(1.2), Value((-1.0)), Value((-3.2))})); t222407.next();) { Value y_94516 = t222407.now();
(void)({ const Value t222408 = P16_94512; ({ const Value t222409[] = {({ const Value t222410[] = {Value(11.0), y_94516, Value(3.6), Value(1.4), Value(0.3)}; call(G.rr_4285, undefined, t222410, uint32_t(5)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t222408, NM(208), SITE(141452), t222409, uint32_t(2)); }); });
}
Value l_94514 = TX(12286);
(void)({ const Value t222411 = P16_94512; ({ const Value t222412[] = {l_94514, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t222411, NM(208), SITE(141453), t222412, uint32_t(2)); }); });
(void)({ const Value t222413 = P16_94512; ({ const Value t222414[] = {l_94514, Value(0.4), TX(260), Value(0.8)}; invoke(t222413, NM(210), SITE(141454), t222414, uint32_t(4)); }); });
(void)({ const Value t222415[] = {P16_94512, Value(18.4), Value(2.8), listed({Value(38.0), Value(40.0), Value(43.0)}), listed({Value(116.0), Value(121.0), Value(124.0)})}; call(G.rim3_4296, undefined, t222415, uint32_t(5)); });
Value b_94515 = TX(12287);
(void)({ const Value t222416 = P16_94512; ({ const Value t222417[] = {b_94515, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t222416, NM(208), SITE(141455), t222417, uint32_t(2)); }); });
(void)({ const Value t222418 = P16_94512; ({ const Value t222419[] = {b_94515, Value((-11.0)), Value(6.0), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(1.0), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.35)})})}; invoke(t222418, NM(271), SITE(141456), t222419, uint32_t(4)); }); });
(void)({ const Value t222420 = P16_94512; ({ const Value t222421[] = {b_94515, Value(0.45), TX(260), Value(0.85)}; invoke(t222420, NM(210), SITE(141457), t222421, uint32_t(4)); }); });
(void)({ const Value t222422 = P16_94512; ({ const Value t222423[] = {({ const Value t222424[] = {Value(0.0), Value(0.0), Value(3.8)}; call(G.el_4286, undefined, t222424, uint32_t(3)); }), Value(0.4), TX(260), Value(0.7)}; invoke(t222422, NM(210), SITE(141458), t222423, uint32_t(4)); }); });
return undefined;
}
// oct 132692
Value w16008(const Call& c) { (void)c;     Value x_94551 = c[0]; Value y_94552 = c[1]; Value w_94553 = c[2]; Value h4_94554 = c[3]; Value c2_94555 = c[4]; 
return glue({TX(278), add(Value((num(x_94551) - (num(w_94553) / 2.0))), c2_94555), TX(1), Value((num(y_94552) - (num(h4_94554) / 2.0))), TX(2594), Value((num(w_94553) - (2.0 * num(c2_94555)))), TX(2639), c2_94555, TX(1), c2_94555, TX(2595), Value((num(h4_94554) - (2.0 * num(c2_94555)))), TX(2639), Value((-num(c2_94555))), TX(1), c2_94555, TX(2594), Value(((2.0 * num(c2_94555)) - num(w_94553))), TX(2639), Value((-num(c2_94555))), TX(1), Value((-num(c2_94555))), TX(2595), Value(((2.0 * num(c2_94555)) - num(h4_94554))), TX(280)});
}
// dash 133761
Value w16046(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94859 = c[0]; 
(void)({ const Value t224323 = P16_94859; ({ const Value t224324[] = {TX(12686), listed({Value(58.0), Value(61.0), Value(63.0)})}; invoke(t224323, NM(208), SITE(142214), t224324, uint32_t(2)); }); });
(void)({ const Value t224325 = P16_94859; ({ const Value t224326[] = {TX(12687), Value((-32.0)), Value((-16.0)), listed({listed({Value(0.0), TX(260), Value(0.06)}), listed({Value(0.6), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(140.0), Value(145.0), Value(148.0)}), Value(0.75)})})}; invoke(t224325, NM(271), SITE(142215), t224326, uint32_t(4)); }); });
(void)({ const Value t224327 = P16_94859; ({ const Value t224328[] = {TX(12688), Value(0.3), TX(281), Value(0.16)}; invoke(t224327, NM(210), SITE(142216), t224328, uint32_t(4)); }); });
Value H6_94860 = TX(12689);
(void)({ const Value t224329 = P16_94859; ({ const Value t224330[] = {H6_94860, listed({Value(21.0), Value(23.0), Value(24.0)})}; invoke(t224329, NM(208), SITE(142217), t224330, uint32_t(2)); }); });
(void)({ const Value t224331 = P16_94859; ({ const Value t224332[] = {TX(12690), Value(0.5), TX(260), Value(0.9)}; invoke(t224331, NM(210), SITE(142218), t224332, uint32_t(4)); }); });
(void)({ const Value t224333 = P16_94859; ({ const Value t224334[] = {TX(12691), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t224333, NM(208), SITE(142219), t224334, uint32_t(2)); }); });
(void)({ const Value t224335 = P16_94859; ({ const Value t224336[] = {({ const Value t224337[] = {Value((-4.0)), Value((-36.0)), Value(12.0), Value(2.0), Value(0.3)}; call(G.box7_4254, undefined, t224337, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(48.0)})}; invoke(t224335, NM(208), SITE(142220), t224336, uint32_t(2)); }); });
for (Walk t224338(listed({listed({Value((-30.4)), Value(6.4)}), listed({Value((-39.0)), Value(5.6)})})); t224338.next();) { const Value t224339 = listOf(t224338.now()); Value y_94862 = element(t224339, 0.0); Value h4_94863 = element(t224339, 1.0);
{
(void)({ const Value t224340 = P16_94859; ({ const Value t224341[] = {({ const Value t224342[] = {Value((-39.6)), y_94862, Value(11.4), h4_94863, Value(0.4)}; call(G.box7_4254, undefined, t224342, uint32_t(5)); }), TX(260)}; invoke(t224340, NM(208), SITE(142221), t224341, uint32_t(2)); }); });
(void)({ const Value t224343 = P16_94859; ({ const Value t224344[] = {({ const Value t224345[] = {Value((-39.6)), y_94862, Value(11.4), h4_94863, Value(0.4)}; call(G.box7_4254, undefined, t224345, uint32_t(5)); }), Value(0.3), TX(2620), Value(0.5)}; invoke(t224343, NM(210), SITE(142222), t224344, uint32_t(4)); }); });
{ double k_94864 = 0.0;
for (; (k_94864 < 4.0); (k_94864 = (k_94864 + 1.0))) {
(void)({ const Value t224347 = P16_94859; ({ const Value t224348[] = {glue({TX(12380), Value(({ double t224350 = ((num(y_94862) - (num(h4_94863) / 2.0)) + 1.0); (t224350 + (({ double t224349 = k_94864; (t224349 * (num(h4_94863) - 1.0)); }) / 3.4)); })), TX(12692)}), Value(0.45), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.95)}; invoke(t224347, NM(210), SITE(142223), t224348, uint32_t(4)); }); });
} }
{ double k_94865 = 0.0;
for (; (k_94865 < 4.0); (k_94865 = (k_94865 + 1.0))) {
(void)({ const Value t224352 = P16_94859; ({ const Value t224353[] = {glue({TX(278), Value(((-43.4) + (k_94865 * 2.6))), TX(1), Value(((num(y_94862) - (num(h4_94863) / 2.0)) + 0.4)), TX(2595), Value((num(h4_94863) - 0.8))}), Value(0.3), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.8)}; invoke(t224352, NM(210), SITE(142224), t224353, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t224354 = P16_94859; ({ const Value t224355[] = {({ const Value t224356[] = {Value((-30.6)), Value((-28.8)), Value(3.2), Value(5.6), Value(0.3)}; call(G.box7_4254, undefined, t224356, uint32_t(5)); }), TX(260)}; invoke(t224354, NM(208), SITE(142225), t224355, uint32_t(2)); }); });
(void)({ const Value t224357 = P16_94859; ({ const Value t224358[] = {({ const Value t224359[] = {Value((-30.6)), Value((-28.8)), Value(3.2), Value(5.6), Value(0.3)}; call(G.box7_4254, undefined, t224359, uint32_t(5)); }), Value(0.3), TX(2620), Value(0.5)}; invoke(t224357, NM(210), SITE(142226), t224358, uint32_t(4)); }); });
(void)({ const Value t224360 = P16_94859; ({ const Value t224361[] = {({ const Value t224362[] = {Value((-29.6)), Value((-39.0)), Value(2.2)}; call(G.ell_4253, undefined, t224362, uint32_t(3)); }), TX(260)}; invoke(t224360, NM(208), SITE(142227), t224361, uint32_t(2)); }); });
(void)({ const Value t224363 = P16_94859; ({ const Value t224364[] = {({ const Value t224365[] = {Value((-29.6)), Value((-39.0)), Value(2.2)}; call(G.ell_4253, undefined, t224365, uint32_t(3)); }), Value(0.3), TX(2620), Value(0.8)}; invoke(t224363, NM(210), SITE(142228), t224364, uint32_t(4)); }); });
(void)({ const Value t224366 = P16_94859; ({ const Value t224367[] = {TX(12693), Value(0.5), TX(2636), Value(0.8)}; invoke(t224366, NM(210), SITE(142229), t224367, uint32_t(4)); }); });
(void)({ const Value t224368 = P16_94859; ({ const Value t224369[] = {({ const Value t224370[] = {Value(21.6), Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box7_4254, undefined, t224370, uint32_t(5)); }), listed({Value(128.0), Value(30.0), Value(26.0)})}; invoke(t224368, NM(208), SITE(142230), t224369, uint32_t(2)); }); });
(void)({ const Value t224371 = P16_94859; ({ const Value t224372[] = {({ const Value t224373[] = {Value(21.6), Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box7_4254, undefined, t224373, uint32_t(5)); }), Value(0.3), TX(260), Value(0.8)}; invoke(t224371, NM(210), SITE(142231), t224372, uint32_t(4)); }); });
(void)({ const Value t224374 = P16_94859; ({ const Value t224375[] = {TX(12694), listed({Value(230.0), Value(190.0), Value(184.0)}), Value(0.9)}; invoke(t224374, NM(208), SITE(142232), t224375, uint32_t(3)); }); });
for (Walk t224376(listed({Value(25.4)})); t224376.next();) { Value x_94866 = t224376.now();
{
(void)({ const Value t224377 = P16_94859; ({ const Value t224378[] = {({ const Value t224379[] = {x_94866, Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box7_4254, undefined, t224379, uint32_t(5)); }), TX(260)}; invoke(t224377, NM(208), SITE(142233), t224378, uint32_t(2)); }); });
(void)({ const Value t224380 = P16_94859; ({ const Value t224381[] = {({ const Value t224382[] = {x_94866, Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box7_4254, undefined, t224382, uint32_t(5)); }), Value(0.3), TX(2620), Value(0.5)}; invoke(t224380, NM(210), SITE(142234), t224381, uint32_t(4)); }); });
}
}
(void)({ const Value t224383 = P16_94859; ({ const Value t224384[] = {({ const Value t224385[] = {Value(41.4), Value((-26.0)), Value(24.6), Value(7.0), Value(0.4)}; call(G.box7_4254, undefined, t224385, uint32_t(5)); }), TX(260)}; invoke(t224383, NM(208), SITE(142235), t224384, uint32_t(2)); }); });
for (Walk t224386(listed({Value(35.2), Value(47.6)})); t224386.next();) { Value x_94867 = t224386.now();
{
{ double k_94868 = 0.0;
for (; (k_94868 < 5.0); (k_94868 = (k_94868 + 1.0))) {
(void)({ const Value t224388 = P16_94859; ({ const Value t224389[] = {glue({TX(278), Value((num(x_94867) - 5.6)), TX(1), Value(((-28.6) + (k_94868 * 1.3))), TX(12695)}), Value(0.45), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.95)}; invoke(t224388, NM(210), SITE(142236), t224389, uint32_t(4)); }); });
} }
{ double k_94869 = 0.0;
for (; (k_94869 < 4.0); (k_94869 = (k_94869 + 1.0))) {
(void)({ const Value t224391 = P16_94859; ({ const Value t224392[] = {glue({TX(278), Value(({ double t224393 = (num(x_94867) - 4.2); (t224393 + (k_94869 * 2.8)); })), TX(12696)}), Value(0.3), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.8)}; invoke(t224391, NM(210), SITE(142237), t224392, uint32_t(4)); }); });
} }
}
}
for (Walk t224394(listed({Value(32.0), Value(40.6), Value(49.4)})); t224394.next();) { Value x_94870 = t224394.now();
{
(void)({ const Value t224395 = P16_94859; ({ const Value t224396[] = {({ const Value t224397[] = {x_94870, Value((-34.4)), Value(2.7)}; call(G.ell_4253, undefined, t224397, uint32_t(3)); }), TX(260)}; invoke(t224395, NM(208), SITE(142238), t224396, uint32_t(2)); }); });
(void)({ const Value t224398 = P16_94859; ({ const Value t224399[] = {({ const Value t224400[] = {x_94870, Value((-34.4)), Value(2.7)}; call(G.ell_4253, undefined, t224400, uint32_t(3)); }), Value(0.4), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.9)}; invoke(t224398, NM(210), SITE(142239), t224399, uint32_t(4)); }); });
(void)({ const Value t224401 = P16_94859; ({ const Value t224402[] = {glue({TX(278), x_94870, TX(12697)}), Value(0.5), TX(2636), Value(0.9)}; invoke(t224401, NM(210), SITE(142240), t224402, uint32_t(4)); }); });
}
}
(void)({ const Value t224403 = P16_94859; ({ const Value t224404[] = {({ const Value t224405[] = {Value(41.0), Value((-41.4)), Value(25.0), Value(6.4), Value(0.4)}; call(G.box7_4254, undefined, t224405, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t224403, NM(208), SITE(142241), t224404, uint32_t(2)); }); });
(void)({ const Value t224406 = P16_94859; ({ const Value t224407[] = {({ const Value t224408[] = {Value(41.0), Value((-41.4)), Value(25.0), Value(6.4), Value(0.4)}; call(G.box7_4254, undefined, t224408, uint32_t(5)); }), Value(0.3), TX(2620), Value(0.7)}; invoke(t224406, NM(210), SITE(142242), t224407, uint32_t(4)); }); });
(void)({ const Value t224409 = P16_94859; ({ const Value t224410[] = {({ const Value t224411[] = {Value(41.0), Value((-40.4)), Value(11.0), Value(2.0), Value(0.2)}; call(G.box7_4254, undefined, t224411, uint32_t(5)); }), listed({Value(40.0), Value(62.0), Value(44.0)})}; invoke(t224409, NM(208), SITE(142243), t224410, uint32_t(2)); }); });
for (Walk t224412(listed({Value(31.4), Value(50.6)})); t224412.next();) { Value x_94871 = t224412.now();
{
(void)({ const Value t224413 = P16_94859; ({ const Value t224414[] = {({ const Value t224415[] = {x_94871, Value((-41.4)), Value(1.7)}; call(G.ell_4253, undefined, t224415, uint32_t(3)); }), TX(2620)}; invoke(t224413, NM(208), SITE(142244), t224414, uint32_t(2)); }); });
}
}
{ double k_94872 = 0.0;
for (; (k_94872 < 5.0); (k_94872 = (k_94872 + 1.0))) {
(void)({ const Value t224417 = P16_94859; ({ const Value t224418[] = {({ const Value t224419[] = {Value((36.4 + (k_94872 * 2.3))), Value((-43.3)), Value(1.8), Value(1.0), Value(0.2)}; call(G.box7_4254, undefined, t224419, uint32_t(5)); }), TX(2620)}; invoke(t224417, NM(208), SITE(142245), t224418, uint32_t(2)); }); });
} }
(void)({ const Value t224420 = P16_94859; ({ const Value t224421[] = {({ const Value t224422[] = {Value(41.0), Value((-48.6)), Value(25.0), Value(5.6), Value(0.4)}; call(G.box7_4254, undefined, t224422, uint32_t(5)); }), TX(260)}; invoke(t224420, NM(208), SITE(142246), t224421, uint32_t(2)); }); });
Value G17_94861 = TX(12698);
(void)({ const Value t224423 = P16_94859; ({ const Value t224424[] = {G17_94861, Value((-43.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(48.0), Value(51.0), Value(53.0)})}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)})})})}; invoke(t224423, NM(271), SITE(142247), t224424, uint32_t(4)); }); });
(void)({ const Value t224425 = P16_94859; ({ const Value t224426[] = {G17_94861, Value(0.45), TX(260), Value(0.7)}; invoke(t224425, NM(210), SITE(142248), t224426, uint32_t(4)); }); });
(void)({ const Value t224427 = P16_94859; ({ const Value t224428[] = {({ const Value t224429[] = {Value(82.0), Value((-33.6)), Value(6.0), Value(1.4), Value(0.4)}; call(G.box7_4254, undefined, t224429, uint32_t(5)); }), TX(260)}; invoke(t224427, NM(208), SITE(142249), t224428, uint32_t(2)); }); });
(void)({ const Value t224430 = P16_94859; ({ const Value t224431[] = {({ const Value t224432[] = {Value(109.0), Value((-26.6)), Value(9.0), Value(5.6), Value(0.8)}; call(G.box7_4254, undefined, t224432, uint32_t(5)); }), TX(260)}; invoke(t224430, NM(208), SITE(142250), t224431, uint32_t(2)); }); });
{ double k_94873 = 0.0;
for (; (k_94873 < 4.0); (k_94873 = (k_94873 + 1.0))) {
(void)({ const Value t224434 = P16_94859; ({ const Value t224435[] = {glue({TX(12699), Value(((-28.6) + (k_94873 * 1.3))), TX(10520)}), Value(0.4), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.9)}; invoke(t224434, NM(210), SITE(142251), t224435, uint32_t(4)); }); });
} }
(void)({ const Value t224436[] = {P16_94859, Value(50.0), Value(19.0), Value(25.0), Value(7.0)}; call(G.mirror7_4259, undefined, t224436, uint32_t(5)); });
return undefined;
}
// function 134258
Value w16062(const Call& c) { (void)c;   const Value s2_95008 = c.fn->held_()[0];  const Value t225223 = listOf(c[0]); Value x_95012 = element(t225223, 0.0); Value y_95013 = element(t225223, 1.0); 
return glue({Value((num(s2_95008) * num(x_95012))), TX(1), y_95013});
}
// front 134543
Value w16070(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95067 = c[0]; 
(void)({ const Value t225706 = P16_95067; ({ const Value t225707[] = {({ const Value t225708[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(16.0)}; call(G.box6_4205, undefined, t225708, uint32_t(4)); }), TX(260)}; invoke(t225706, NM(208), SITE(142723), t225707, uint32_t(2)); }); });
(void)({ const Value t225709 = P16_95067; ({ const Value t225710[] = {Value(68.4), Value(31.0), Value(16.0)}; invoke(t225709, NM(723), SITE(142724), t225710, uint32_t(3)); }); });
(void)({ const Value t225711[] = {P16_95067, ({ const Value t225712[] = {G.E47f_4341}; call(G.half2_4200, undefined, t225712, uint32_t(1)); }), Value(165.0), Value(17.0), Value(123.0), Value(78.0)}; call(G.paint2_4207, undefined, t225711, uint32_t(6)); });
(void)({ const Value t225713 = P16_95067; ({ const Value t225714[] = {({ const Value t225715[] = {TX(12945)}; call(G.half2_4200, undefined, t225715, uint32_t(1)); }), Value(117.0), Value(123.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)})})})}; invoke(t225713, NM(271), SITE(142725), t225714, uint32_t(4)); }); });
(void)({ const Value t225716[] = {P16_95067, ({ const Value t225717[] = {TX(12946)}; call(G.half2_4200, undefined, t225717, uint32_t(1)); }), ({ const Value t225718[] = {TX(12947)}; call(G.half2_4200, undefined, t225718, uint32_t(1)); }), Value(84.0), Value(117.0)}; call(G.pane6_4209, undefined, t225716, uint32_t(5)); });
(void)({ const Value t225719 = P16_95067; ({ const Value t225720[] = {({ const Value t225721[] = {TX(12948)}; call(G.run4_4203, undefined, t225721, uint32_t(1)); }), Value(0.8), TX(380), Value(0.85)}; invoke(t225719, NM(574), SITE(142726), t225720, uint32_t(4)); }); });
(void)({ const Value t225722 = P16_95067; ({ const Value t225723[] = {({ const Value t225724[] = {TX(12949)}; call(G.run4_4203, undefined, t225724, uint32_t(1)); }), Value(0.9), TX(260), Value(0.9)}; invoke(t225722, NM(210), SITE(142727), t225723, uint32_t(4)); }); });
(void)({ const Value t225725 = P16_95067; ({ const Value t225726[] = {({ const Value t225727[] = {TX(12950)}; call(G.run4_4203, undefined, t225727, uint32_t(1)); }), Value(0.9), TX(260), Value(0.9)}; invoke(t225725, NM(210), SITE(142728), t225726, uint32_t(4)); }); });
(void)({ const Value t225728 = P16_95067; ({ const Value t225729[] = {({ const Value t225730[] = {TX(12951)}; call(G.half2_4200, undefined, t225730, uint32_t(1)); }), Value(56.0), Value(83.0), listed({listed({Value(0.0), TX(307), Value(0.42)}), listed({Value(0.5), TX(307), Value(0.24)}), listed({Value(1.0), TX(373), Value(0.08)})})}; invoke(t225728, NM(271), SITE(142729), t225729, uint32_t(4)); }); });
(void)({ const Value t225731 = P16_95067; ({ const Value t225732[] = {({ const Value t225733[] = {TX(12952)}; call(G.run4_4203, undefined, t225733, uint32_t(1)); }), Value(0.45), TX(2593), Value(0.7)}; invoke(t225731, NM(574), SITE(142730), t225732, uint32_t(4)); }); });
(void)({ const Value t225734 = P16_95067; ({ const Value t225735[] = {({ const Value t225736[] = {TX(12953)}; call(G.shut_4202, undefined, t225736, uint32_t(1)); }), Value(56.0), Value(79.0), listed({listed({Value(0.0), TX(307), Value(0.02)}), listed({Value(1.0), TX(307), Value(0.34)})})}; invoke(t225734, NM(1871), SITE(142731), t225735, uint32_t(4)); }); });
if (truthy(({ const Value t225737[] = {P16_95067}; call(G.LIT4_4215, undefined, t225737, uint32_t(1)); }))) {
{
(void)({ const Value t225738 = P16_95067; ({ const Value t225739[] = {({ const Value t225740[] = {Value(39.6), Value(60.0), Value(23.4), Value(21.0), Value(2.0)}; call(G.box6_4205, undefined, t225740, uint32_t(5)); }), TX(260)}; invoke(t225738, NM(135), SITE(142732), t225739, uint32_t(2)); }); });
(void)({ const Value t225741 = P16_95067; ({ const Value t225742[] = {({ const Value t225743[] = {Value(39.6), Value(79.0), Value(23.4), Value(3.0), Value(1.0)}; call(G.box6_4205, undefined, t225743, uint32_t(5)); }), TX(404)}; invoke(t225741, NM(135), SITE(142733), t225742, uint32_t(2)); }); });
(void)({ const Value t225744 = P16_95067; ({ const Value t225745[] = {TX(230), ({ const Value t225746[] = {Value(51.3), Value(69.8), Value(8.9)}; call(G.ov3_4204, undefined, t225746, uint32_t(3)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t225744, NM(292), SITE(142734), t225745, uint32_t(3)); }); });
(void)({ const Value t225747 = P16_95067; ({ const Value t225748[] = {({ const Value t225749[] = {Value(51.3), Value(69.8), Value(9.4)}; call(G.ov3_4204, undefined, t225749, uint32_t(3)); }), Value(0.9), TX(380), Value(0.9)}; invoke(t225747, NM(574), SITE(142735), t225748, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t225750 = P16_95067; ({ const Value t225751[] = {({ const Value t225752[] = {Value(40.0), Value(57.0), Value(23.0), Value(10.0), Value(1.0)}; call(G.box6_4205, undefined, t225752, uint32_t(5)); }), Value(57.0), Value(67.0), listed({listed({Value(0.0), TX(307), Value(0.16)}), listed({Value(1.0), TX(307), Value(0.3)})})}; invoke(t225750, NM(1871), SITE(142736), t225751, uint32_t(4)); }); });
(void)({ const Value t225753 = P16_95067; ({ const Value t225754[] = {({ const Value t225755[] = {Value(40.0), Value(57.0), Value(23.0), Value(10.0), Value(1.0)}; call(G.box6_4205, undefined, t225755, uint32_t(5)); }), Value(0.5), TX(2593), Value(0.75)}; invoke(t225753, NM(574), SITE(142737), t225754, uint32_t(4)); }); });
}
}
(void)({ const Value t225756 = P16_95067; ({ const Value t225757[] = {({ const Value t225758[] = {Value(73.0), Value(65.0), Value(4.2), Value(9.0)}; call(G.ov3_4204, undefined, t225758, uint32_t(4)); }), TX(260), Value(0.9)}; invoke(t225756, NM(135), SITE(142738), t225757, uint32_t(3)); }); });
(void)({ const Value t225759 = P16_95067; ({ const Value t225760[] = {TX(1954), TX(12954), listed({Value(196.0), Value(104.0), Value(36.0)})}; invoke(t225759, NM(292), SITE(142739), t225760, uint32_t(3)); }); });
(void)({ const Value t225761 = P16_95067; ({ const Value t225762[] = {TX(9024), TX(12955), listed({Value(186.0), Value(192.0), Value(194.0)})}; invoke(t225761, NM(292), SITE(142740), t225762, uint32_t(3)); }); });
(void)({ const Value t225763 = P16_95067; ({ const Value t225764[] = {TX(12956), Value(0.4), TX(281), Value(0.25)}; invoke(t225763, NM(574), SITE(142741), t225764, uint32_t(4)); }); });
(void)({ const Value t225765 = P16_95067; ({ const Value t225766[] = {({ const Value t225767[] = {TX(12957)}; call(G.half2_4200, undefined, t225767, uint32_t(1)); }), Value(33.0), Value(50.0), listed({listed({Value(0.0), listed({Value(74.0), Value(80.0), Value(84.0)})}), listed({Value(0.32), listed({Value(122.0), Value(129.0), Value(133.0)})}), listed({Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)})}), listed({Value(0.62), TX(380)}), listed({Value(1.0), listed({Value(226.0), Value(231.0), Value(234.0)})})})}; invoke(t225765, NM(271), SITE(142742), t225766, uint32_t(4)); }); });
(void)({ const Value t225768 = P16_95067; ({ const Value t225769[] = {({ const Value t225770[] = {TX(12958)}; call(G.half2_4200, undefined, t225770, uint32_t(1)); }), Value(49.0), Value(57.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.6), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t225768, NM(271), SITE(142743), t225769, uint32_t(4)); }); });
(void)({ const Value t225771 = P16_95067; ({ const Value t225772[] = {({ const Value t225773[] = {Value(33.0), Value(35.6), Value(31.0), Value(11.4), Value(1.4)}; call(G.box6_4205, undefined, t225773, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t225771, NM(135), SITE(142744), t225772, uint32_t(2)); }); });
for (Walk t225774(listed({Value(37.6), Value(39.6), Value(41.6), Value(43.6), Value(45.4)})); t225774.next();) { Value y_95068 = t225774.now();
(void)({ const Value t225775 = P16_95067; ({ const Value t225776[] = {glue({TX(12959), y_95068, TX(10431)}), Value(0.4), listed({Value(62.0), Value(67.0), Value(70.0)}), Value(0.9)}; invoke(t225775, NM(574), SITE(142745), t225776, uint32_t(4)); }); });
}
(void)({ const Value t225777 = P16_95067; ({ const Value t225778[] = {({ const Value t225779[] = {Value(56.0), Value(41.2), Value(5.5)}; call(G.ov3_4204, undefined, t225779, uint32_t(3)); }), TX(260)}; invoke(t225777, NM(135), SITE(142746), t225778, uint32_t(2)); }); });
(void)({ const Value t225780 = P16_95067; ({ const Value t225781[] = {({ const Value t225782[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov3_4204, undefined, t225782, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t225780, NM(135), SITE(142747), t225781, uint32_t(2)); }); });
(void)({ const Value t225783 = P16_95067; ({ const Value t225784[] = {({ const Value t225785[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov3_4204, undefined, t225785, uint32_t(3)); }), Value(36.0), Value(46.0), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t225783, NM(1871), SITE(142748), t225784, uint32_t(4)); }); });
(void)({ const Value t225786 = P16_95067; ({ const Value t225787[] = {({ const Value t225788[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov3_4204, undefined, t225788, uint32_t(3)); }), Value(0.4), TX(380), Value(0.8)}; invoke(t225786, NM(574), SITE(142749), t225787, uint32_t(4)); }); });
(void)({ const Value t225789 = P16_95067; ({ const Value t225790[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.4)}; invoke(t225789, NM(635), SITE(142750), t225790, uint32_t(4)); }); });
(void)({ const Value t225791 = P16_95067; ({ const Value t225792[] = {({ const Value t225793[] = {TX(12960)}; call(G.half2_4200, undefined, t225793, uint32_t(1)); }), Value(18.0), Value(33.0), listed({listed({Value(0.0), TX(260)}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(46.0)})})})}; invoke(t225791, NM(271), SITE(142751), t225792, uint32_t(4)); }); });
(void)({ const Value t225794 = P16_95067; ({ const Value t225795[] = {({ const Value t225796[] = {TX(12961)}; call(G.arch2_4201, undefined, t225796, uint32_t(1)); }), Value(0.45), TX(260), Value(0.7)}; invoke(t225794, NM(210), SITE(142752), t225795, uint32_t(4)); }); });
(void)({ const Value t225797 = P16_95067; ({ const Value t225798[] = {({ const Value t225799[] = {TX(12962)}; call(G.run4_4203, undefined, t225799, uint32_t(1)); }), Value(0.55), TX(2593), Value(0.7)}; invoke(t225797, NM(574), SITE(142753), t225798, uint32_t(4)); }); });
return undefined;
}
// rear 135992
Value w16128(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95394 = c[0]; 
Value B13_95395 = ({ const Value t228515[] = {G.E44_4363}; call(G.half2_4200, undefined, t228515, uint32_t(1)); });
(void)({ const Value t228516 = P16_95394; ({ const Value t228517[] = {B13_95395, TX(404)}; invoke(t228516, NM(208), SITE(143700), t228517, uint32_t(2)); }); });
(void)({ const Value t228518 = P16_95394; ({ const Value t228519[] = {B13_95395, Value(11.0), Value(63.0), listed({listed({Value(0.0), TX(260), Value(0.6)}), listed({Value(0.5), TX(260), Value(0.12)}), listed({Value(0.8), TX(281), Value(0.06)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t228518, NM(271), SITE(143701), t228519, uint32_t(4)); }); });
(void)({ const Value t228520 = P16_95394; ({ const Value t228521[] = {({ const Value t228522[] = {TX(13457)}; call(G.run4_4203, undefined, t228522, uint32_t(1)); }), Value(0.5), TX(260), Value(0.5)}; invoke(t228520, NM(574), SITE(143702), t228521, uint32_t(4)); }); });
if (!truthy(get(get(P16_95394, NM(150), SITE(143703)), NM(724), SITE(143704)))) {
{
(void)({ const Value t228523 = P16_95394; ({ const Value t228524[] = {({ const Value t228525[] = {TX(13458)}; call(G.half2_4200, undefined, t228525, uint32_t(1)); }), ({ const Value t228526[] = {P16_95394}; call(G.CLOTH7_4368, undefined, t228526, uint32_t(1)); })}; invoke(t228523, NM(208), SITE(143705), t228524, uint32_t(2)); }); });
(void)({ const Value t228527 = P16_95394; ({ const Value t228528[] = {({ const Value t228529[] = {Value(0.0), Value(70.0), Value(12.4), Value(13.0)}; call(G.ov3_4204, undefined, t228529, uint32_t(4)); }), G.HELM3_4367}; invoke(t228527, NM(208), SITE(143706), t228528, uint32_t(2)); }); });
(void)({ const Value t228530 = P16_95394; ({ const Value t228531[] = {({ const Value t228532[] = {Value(0.0), Value(70.0), Value(12.4), Value(13.0)}; call(G.ov3_4204, undefined, t228532, uint32_t(4)); }), Value(57.0), Value(83.0), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(0.6), TX(260), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.25)})})}; invoke(t228530, NM(271), SITE(143707), t228531, uint32_t(4)); }); });
}
}
(void)({ const Value t228533 = P16_95394; ({ const Value t228534[] = {({ const Value t228535[] = {TX(13459)}; call(G.half2_4200, undefined, t228535, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t228533, NM(208), SITE(143708), t228534, uint32_t(2)); }); });
if (!truthy(get(get(P16_95394, NM(150), SITE(143709)), NM(1123), SITE(143710)))) {
{
(void)({ const Value t228536 = P16_95394; ({ const Value t228537[] = {({ const Value t228538[] = {TX(13460)}; call(G.run4_4203, undefined, t228538, uint32_t(1)); }), Value(2.9), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t228536, NM(210), SITE(143711), t228537, uint32_t(4)); }); });
(void)({ const Value t228539 = P16_95394; ({ const Value t228540[] = {({ const Value t228541[] = {TX(13461)}; call(G.run4_4203, undefined, t228541, uint32_t(1)); }), Value(0.9), TX(281), Value(0.75)}; invoke(t228539, NM(210), SITE(143712), t228540, uint32_t(4)); }); });
}
}
(void)({ const Value t228542 = P16_95394; ({ const Value t228543[] = {({ const Value t228544[] = {TX(13462)}; call(G.half2_4200, undefined, t228544, uint32_t(1)); }), listed({Value(23.0), Value(25.0), Value(27.0)})}; invoke(t228542, NM(208), SITE(143713), t228543, uint32_t(2)); }); });
for (Walk t228545(listed({Value(1.0), Value((-1.0))})); t228545.next();) { Value s2_95398 = t228545.now();
{
Value c2_95399 = ({ const Value t228546[] = {glue({Value((num(s2_95398) * 13.0)), TX(13463), Value((num(s2_95398) * 25.4)), TX(13464), Value((num(s2_95398) * 30.6)), TX(13463), Value((num(s2_95398) * 18.6)), TX(13465)})}; call(G.shut_4202, undefined, t228546, uint32_t(1)); });
(void)({ const Value t228547 = P16_95394; ({ const Value t228548[] = {c2_95399, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t228547, NM(208), SITE(143714), t228548, uint32_t(2)); }); });
(void)({ const Value t228549 = P16_95394; ({ const Value t228550[] = {c2_95399, Value(38.0), Value(54.0), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t228549, NM(271), SITE(143715), t228550, uint32_t(4)); }); });
(void)({ const Value t228551 = P16_95394; ({ const Value t228552[] = {c2_95399, Value(0.4), listed({Value(96.0), Value(103.0), Value(108.0)}), Value(0.7)}; invoke(t228551, NM(210), SITE(143716), t228552, uint32_t(4)); }); });
for (Walk t228553(listed({listed({Value(16.0), Value(47.0)}), listed({Value(25.0), Value(41.6)}), listed({Value(28.6), Value(45.4)}), listed({Value(19.4), Value(51.6)})})); t228553.next();) { const Value t228554 = listOf(t228553.now()); Value x_95400 = element(t228554, 0.0); Value y_95401 = element(t228554, 1.0);
(void)({ const Value t228555 = P16_95394; ({ const Value t228556[] = {({ const Value t228557[] = {Value((num(s2_95398) * num(x_95400))), y_95401, Value(0.7)}; call(G.ov3_4204, undefined, t228557, uint32_t(3)); }), listed({Value(130.0), Value(137.0), Value(141.0)})}; invoke(t228555, NM(208), SITE(143717), t228556, uint32_t(2)); }); });
}
(void)({ const Value t228558 = P16_95394; ({ const Value t228559[] = {({ const Value t228560[] = {Value((num(s2_95398) * 7.6)), Value(62.0), Value(5.2), Value(4.4)}; call(G.ov3_4204, undefined, t228560, uint32_t(4)); }), listed({Value(176.0), Value(183.0), Value(187.0)})}; invoke(t228558, NM(208), SITE(143718), t228559, uint32_t(2)); }); });
(void)({ const Value t228561 = P16_95394; ({ const Value t228562[] = {({ const Value t228563[] = {Value((num(s2_95398) * 7.6)), Value(62.0), Value(4.2), Value(3.4)}; call(G.ov3_4204, undefined, t228563, uint32_t(4)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t228561, NM(208), SITE(143719), t228562, uint32_t(2)); }); });
(void)({ const Value t228564 = P16_95394; ({ const Value t228565[] = {({ const Value t228566[] = {Value((num(s2_95398) * 7.6)), Value(62.0), Value(5.2), Value(4.4)}; call(G.ov3_4204, undefined, t228566, uint32_t(4)); }), Value(0.4), TX(260), Value(0.7)}; invoke(t228564, NM(210), SITE(143720), t228565, uint32_t(4)); }); });
(void)({ const Value t228567 = P16_95394; ({ const Value t228568[] = {({ const Value t228569[] = {Value(((num(s2_95398) * 7.6) - 3.4)), Value(52.0), Value(6.8), Value(7.4)}; call(G.box6_4205, undefined, t228569, uint32_t(4)); }), Value(52.0), Value(59.4), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(0.5), listed({Value(160.0), Value(167.0), Value(171.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.9)})})}; invoke(t228567, NM(271), SITE(143721), t228568, uint32_t(4)); }); });
}
}
for (Walk t228570(listed({Value(1.0), Value((-1.0))})); t228570.next();) { Value s2_95402 = t228570.now();
{
(void)({ const Value t228571 = P16_95394; ({ const Value t228572[] = {glue({TX(278), Value((num(s2_95402) * 34.0)), TX(13466), Value((num(s2_95402) * 43.0)), TX(13467)}), Value(6.4), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0)}; invoke(t228571, NM(574), SITE(143722), t228572, uint32_t(4)); }); });
{ double i_95403 = 0.0;
for (; (i_95403 < 7.0); (i_95403 = (i_95403 + 1.0))) {
(void)({ const Value t228574 = P16_95394; ({ const Value t228575[] = {glue({TX(278), Value((num(s2_95402) * (31.4 + (i_95403 * 1.35)))), TX(1), Value((47.4 - (i_95403 * 3.9))), TX(259), Value((num(s2_95402) * (39.0 + (i_95403 * 1.35)))), TX(1), Value((49.0 - (i_95403 * 3.9)))}), Value(1.1), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t228574, NM(574), SITE(143723), t228575, uint32_t(4)); }); });
} }
(void)({ const Value t228576[] = {P16_95394, Value((num(s2_95402) * 12.0)), Value(54.0), Value((num(s2_95402) * 60.0)), Value(52.0), Value(2.0)}; call(G.rod2_4365, undefined, t228576, uint32_t(6)); });
(void)({ const Value t228577[] = {P16_95394, Value((num(s2_95402) * 15.0)), Value(33.0), Value((num(s2_95402) * 62.0)), Value(34.4), Value(4.4)}; call(G.rod2_4365, undefined, t228577, uint32_t(6)); });
(void)({ const Value t228578 = P16_95394; ({ const Value t228579[] = {({ const Value t228580[] = {Value((num(s2_95402) * 20.0)), Value(33.2), Value(4.4)}; call(G.ov3_4204, undefined, t228580, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t228578, NM(135), SITE(143724), t228579, uint32_t(2)); }); });
(void)({ const Value t228581 = P16_95394; ({ const Value t228582[] = {({ const Value t228583[] = {Value((num(s2_95402) * 52.0)), Value(34.2), Value(4.0)}; call(G.ov3_4204, undefined, t228583, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t228581, NM(135), SITE(143725), t228582, uint32_t(2)); }); });
(void)({ const Value t228584[] = {P16_95394, Value((num(s2_95402) * 12.0)), Value(17.0), Value((num(s2_95402) * 60.0)), Value(16.0), Value(1.9)}; call(G.rod2_4365, undefined, t228584, uint32_t(6)); });
(void)({ const Value t228585[] = {P16_95394, Value((num(s2_95402) * 14.0)), Value(24.0), Value((num(s2_95402) * 60.0)), Value(17.4), Value(1.5)}; call(G.rod2_4365, undefined, t228585, uint32_t(6)); });
(void)({ const Value t228586[] = {P16_95394, Value((num(s2_95402) * 57.0)), Value(53.0), Value((num(s2_95402) * 60.0)), Value(34.0), Value(1.4)}; call(G.rod2_4365, undefined, t228586, uint32_t(6)); });
}
}
Value G17_95396 = ({ const Value t228587[] = {TX(13468)}; call(G.half2_4200, undefined, t228587, uint32_t(1)); });
(void)({ const Value t228588 = P16_95394; ({ const Value t228589[] = {G17_95396, listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t228588, NM(208), SITE(143726), t228589, uint32_t(2)); }); });
(void)({ const Value t228590 = P16_95394; ({ const Value t228591[] = {G17_95396, Value(17.0), Value(49.0), listed({listed({Value(0.0), TX(260), Value(0.6)}), listed({Value(0.5), TX(260), Value(0.14)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t228590, NM(271), SITE(143727), t228591, uint32_t(4)); }); });
(void)({ const Value t228592 = P16_95394; ({ const Value t228593[] = {G17_95396, Value((-14.6)), Value(14.6), listed({listed({Value(0.0), TX(260), Value(0.45)}), listed({Value(0.3), TX(260), Value(0.0)}), listed({Value(0.7), TX(260), Value(0.0)}), listed({Value(1.0), TX(260), Value(0.45)})})}; invoke(t228592, NM(1870), SITE(143728), t228593, uint32_t(4)); }); });
(void)({ const Value t228594 = P16_95394; ({ const Value t228595[] = {G17_95396, Value(0.5), TX(260), Value(0.8)}; invoke(t228594, NM(210), SITE(143729), t228595, uint32_t(4)); }); });
for (Walk t228596(listed({Value((-9.0)), Value((-4.6)), Value(4.6), Value(9.0)})); t228596.next();) { Value x_95404 = t228596.now();
(void)({ const Value t228597 = P16_95394; ({ const Value t228598[] = {glue({TX(278), x_95404, TX(13469)}), Value(0.7), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.7)}; invoke(t228597, NM(574), SITE(143730), t228598, uint32_t(4)); }); });
}
for (Walk t228599(listed({Value(23.6), Value(31.0), Value(38.6)})); t228599.next();) { Value y_95405 = t228599.now();
(void)({ const Value t228600 = P16_95394; ({ const Value t228601[] = {glue({TX(13470), y_95405, TX(13471)}), Value(0.6), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.6)}; invoke(t228600, NM(574), SITE(143731), t228601, uint32_t(4)); }); });
}
for (Walk t228602(listed({listed({Value((-12.0)), Value(21.0)}), listed({Value(12.0), Value(21.0)}), listed({Value((-12.6)), Value(40.0)}), listed({Value(12.6), Value(40.0)}), listed({Value((-6.8)), Value(45.6)}), listed({Value(6.8), Value(45.6)})})); t228602.next();) { const Value t228603 = listOf(t228602.now()); Value x_95406 = element(t228603, 0.0); Value y_95407 = element(t228603, 1.0);
(void)({ const Value t228604 = P16_95394; ({ const Value t228605[] = {({ const Value t228606[] = {x_95406, y_95407, Value(0.9)}; call(G.ov3_4204, undefined, t228606, uint32_t(3)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t228604, NM(208), SITE(143732), t228605, uint32_t(2)); }); });
}
Value C6_95397 = ({ const Value t228607[] = {Value((-5.4)), Value(12.0), Value(10.8), Value(13.0), Value(2.0)}; call(G.box6_4205, undefined, t228607, uint32_t(5)); });
(void)({ const Value t228608 = P16_95394; ({ const Value t228609[] = {C6_95397, listed({Value(214.0), Value(212.0), Value(198.0)})}; invoke(t228608, NM(208), SITE(143733), t228609, uint32_t(2)); }); });
(void)({ const Value t228610 = P16_95394; ({ const Value t228611[] = {C6_95397, Value(12.0), Value(25.0), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(0.7), TX(260), Value(0.0)})})}; invoke(t228610, NM(271), SITE(143734), t228611, uint32_t(4)); }); });
(void)({ const Value t228612 = P16_95394; ({ const Value t228613[] = {C6_95397, Value(0.4), TX(260), Value(0.6)}; invoke(t228612, NM(210), SITE(143735), t228613, uint32_t(4)); }); });
(void)({ const Value t228614 = P16_95394; ({ const Value t228615[] = {TX(13472), Value(1.0), TX(260), Value(0.85)}; invoke(t228614, NM(574), SITE(143736), t228615, uint32_t(4)); }); });
(void)({ const Value t228616 = P16_95394; ({ const Value t228617[] = {({ const Value t228618[] = {TX(13473)}; call(G.run4_4203, undefined, t228618, uint32_t(1)); }), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t228616, NM(210), SITE(143737), t228617, uint32_t(4)); }); });
(void)({ const Value t228619 = P16_95394; ({ const Value t228620[] = {({ const Value t228621[] = {TX(13474)}; call(G.run4_4203, undefined, t228621, uint32_t(1)); }), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t228619, NM(210), SITE(143738), t228620, uint32_t(4)); }); });
(void)({ const Value t228622 = P16_95394; ({ const Value t228623[] = {({ const Value t228624[] = {Value(0.0), Value(32.6), Value(4.1)}; call(G.ov3_4204, undefined, t228624, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t228622, NM(208), SITE(143739), t228623, uint32_t(2)); }); });
(void)({ const Value t228625 = P16_95394; ({ const Value t228626[] = {TX(379), ({ const Value t228627[] = {Value(0.0), Value(32.6), Value(3.3)}; call(G.ov3_4204, undefined, t228627, uint32_t(3)); }), listed({Value(176.0), Value(26.0), Value(28.0)})}; invoke(t228625, NM(292), SITE(143740), t228626, uint32_t(3)); }); });
if (!truthy(get(get(P16_95394, NM(150), SITE(143741)), NM(1123), SITE(143742)))) {
for (Walk t228628(listed({Value(1.0), Value((-1.0))})); t228628.next();) { Value s2_95408 = t228628.now();
{
(void)({ const Value t228629 = P16_95394; ({ const Value t228630[] = {glue({TX(278), Value((num(s2_95408) * 14.0)), TX(13475), Value((num(s2_95408) * 24.0)), TX(13476)}), Value(5.6), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t228629, NM(574), SITE(143743), t228630, uint32_t(4)); }); });
(void)({ const Value t228631 = P16_95394; ({ const Value t228632[] = {glue({TX(278), Value((num(s2_95408) * 13.4)), TX(13477), Value((num(s2_95408) * 23.0)), TX(13476)}), Value(1.4), TX(281), Value(0.5)}; invoke(t228631, NM(574), SITE(143744), t228632, uint32_t(4)); }); });
}
}
}
(void)({ const Value t228633 = P16_95394; ({ const Value t228634[] = {Value(24.0), Value(36.8), Value(4.6)}; invoke(t228633, NM(901), SITE(143745), t228634, uint32_t(3)); }); });
(void)({ const Value t228635 = P16_95394; ({ const Value t228636[] = {Value(76.0), Value(35.0), Value(32.0)}; invoke(t228635, NM(723), SITE(143746), t228636, uint32_t(3)); }); });
(void)({ const Value t228637 = P16_95394; ({ const Value t228638[] = {({ const Value t228639[] = {Value(60.0), Value(0.0), Value(32.0), Value(70.0), Value(5.0)}; call(G.box6_4205, undefined, t228639, uint32_t(5)); }), Value(0.0), Value(70.0), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(0.6), TX(260), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.4)})})}; invoke(t228637, NM(1871), SITE(143747), t228638, uint32_t(4)); }); });
{ double y_95409 = 5.0;
for (; (y_95409 < 68.0); (void)(y_95409 = (y_95409 + 4.2))) {
for (Walk t228641(listed({Value(66.0), Value(74.4), Value(82.8)})); t228641.next();) { Value x_95410 = t228641.now();
(void)({ const Value t228642 = P16_95394; ({ const Value t228643[] = {glue({TX(278), x_95410, TX(1), Value(y_95409), TX(13478)}), Value(0.7), TX(260), Value(0.75)}; invoke(t228642, NM(574), SITE(143748), t228643, uint32_t(4)); }); });
}
} }
return undefined;
}
// N5 136186
Value w16133(const Call& c) { (void)c;     Value v_95445 = c[0]; 
return Value(num(({ const Value t228866 = v_95445; ({ const Value t228867[] = {Value(2.0)}; invoke(t228866, NM(201), SITE(143826), t228867, uint32_t(1)); }); })));
}
// draw 136669
Value w16206(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95847 = c[0]; Value L3_95848 = c[1]; Value X_95849 = c[2]; 
(void)({ const Value t229759[] = {P16_95847, L3_95848, X_95849, made(SHAPE(2169), {Value(0.86), Value(0.84), Value(7.0), Value(7.0), Value(3.0), Value(0.82), Value(0.56), Value(0.26), Value(14.0)})}; call(G.plain9_4386, undefined, t229759, uint32_t(4)); });
return undefined;
}
// draw 136706
Value w16212(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95877 = c[0]; Value L3_95878 = c[1]; Value X_95879 = c[2]; 
const Value t229803 = listOf(({ const Value t229802[] = {P16_95877, L3_95878, X_95879, made(SHAPE(2155), {Value(0.84), Value(0.7), Value(7.0), Value(14.0), Value(5.0)})}; call(G.gap2_4374, undefined, t229802, uint32_t(4)); })); Value x_95880 = element(t229803, 0.0); Value y_95881 = element(t229803, 1.0);
if (truthy(get(get(P16_95877, NM(150), SITE(143990)), NM(414), SITE(143991)))) {
(void)({ const Value t229804[] = {P16_95877, Value(0.0), Value(0.0), Value(0.0), add(L3_95878, Value(20.0)), Value(1.1), Value(6.0)}; call(G.wing2_4372, undefined, t229804, uint32_t(7)); });
} else {
(void)({ const Value t229805 = P16_95877; ({ const Value t229806[] = {glue({TX(13511), ({ const Value t229807[] = {add(y_95881, Value(4.0))}; call(G.N5_4370, undefined, t229807, uint32_t(1)); })}), Value(2.4), TX(281), Value(0.22)}; invoke(t229805, NM(210), SITE(143992), t229806, uint32_t(4)); }); });
}
(void)({ const Value t229808[] = {P16_95877, ({ const Value t229809[] = {Value((num(x_95880) * 0.86)), Value(0.0), Value((num(x_95880) * 0.84)), Value((num(y_95881) - 14.0))}; call(G.two7_4383, undefined, t229809, uint32_t(4)); }), Value(0.2), Value(1.4)}; call(G.fold_4376, undefined, t229808, uint32_t(4)); });
return undefined;
}
// function 136849
Value w16239(const Call& c) { (void)c;     Value v_95961 = c[0]; 
return Value((num(v_95961) / 2.0));
}
// Ride 137649
Value w16345(const Call& c) { Globals& G = *now_; (void)c;      
return G.Ride_4760;
}
// step 139002
Value w16452(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_97063 = c[0]; 
(void)({ const Value t232598 = self; const Value t232600 = get(t232598, NM(161), SITE(146374)); const Value t232601 = add(t232600, dt_97063); set(t232598, NM(161), t232601, SITE(146375)); t232601; });
return undefined;
}
// begin 139707
Value w16503(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_97385 = c[0]; 
(void)({ const double t233494 = 0.0; set(self, NM(153), Value(t233494), SITE(147220)); t233494; });
(void)({ const Value t233495 = A3_97385; set(self, NM(1428), t233495, SITE(147221)); t233495; });
return undefined;
}
// function 140518
Value w16570(const Call& c) { (void)c;     Value a2_97777 = c[0]; Value b_97778 = c[1]; 
return Value(({ Value t234859 = get(b_97778, NM(78), SITE(148378)); (num(t234859) - num(get(a2_97777, NM(78), SITE(148379)))); }));
}
// function 140682
Value w16590(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value K_97712 = c.fn->held_()[0]; const Value s2_97681 = c.fn->held_()[1]; const Value yard4_97816 = c.fn->held_()[2]; const Value alive2_97817 = c.fn->held_()[3];   
return ({ const Value t234946 = get(self, NM(1487), SITE(148452)); ({ const Value t234947[] = {self, K_97712, s2_97681, ({ Arr* t234948 = array(2); spread(t234948, yard4_97816); spread(t234948, alive2_97817); Value{t234948}; })}; invoke(t234946, NM(339), SITE(148453), t234947, uint32_t(4)); }); });
}
// function 141389
Value w16686(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_98420 = c[0]; 
return listed({Value(({ Value t236181 = element(p_98420, 0.0); (num(t236181) * num(get(self, NM(78), SITE(149367)))); })), element(p_98420, 1.0)});
}
// speaker 141493
Value w16697(const Call& c) { (void)c;     Value D10_98497 = c[0]; Value b_98498 = c[1]; Value h4_98499 = c[2]; Value r_98500 = c[3]; Value t236328 = c[4]; if (t236328.undef()) t236328 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_98501 = t236328; 
(void)({ const Value t236329 = D10_98497; ({ const Value t236330[] = {({ const Value t236331 = D10_98497; ({ const Value t236332[] = {b_98498, h4_98499, r_98500}; invoke(t236331, NM(15), SITE(149474), t236332, uint32_t(3)); }); }), col_98501}; invoke(t236329, NM(208), SITE(149475), t236330, uint32_t(2)); }); });
(void)({ const Value t236333 = D10_98497; ({ const Value t236334[] = {({ const Value t236335 = D10_98497; ({ const Value t236336[] = {b_98498, h4_98499, r_98500}; invoke(t236335, NM(15), SITE(149476), t236336, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t236333, NM(48), SITE(149477), t236334, uint32_t(4)); }); });
(void)({ const Value t236337 = D10_98497; ({ const Value t236338[] = {({ const Value t236339 = D10_98497; ({ const Value t236340[] = {b_98498, h4_98499, Value((num(r_98500) * 0.72))}; invoke(t236339, NM(15), SITE(149478), t236340, uint32_t(3)); }); }), Value(0.3), TX(260), Value(0.8)}; invoke(t236337, NM(48), SITE(149479), t236338, uint32_t(4)); }); });
return undefined;
}
// door 141543
Value w16700(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98512 = c[0]; 
(void)({ const Value t236392 = D10_98512; ({ const Value t236393[] = {TX(13616), Value(0.4), TX(260), Value(0.7)}; invoke(t236392, NM(210), SITE(149504), t236393, uint32_t(4)); }); });
(void)({ const Value t236394 = D10_98512; ({ const Value t236395[] = {({ const Value t236396 = D10_98512; ({ const Value t236397[] = {Value(14.0), Value(8.4), Value(27.0), Value(14.4), Value(2.9)}; invoke(t236396, NM(84), SITE(149505), t236397, uint32_t(5)); }); }), TX(260)}; invoke(t236394, NM(208), SITE(149506), t236395, uint32_t(2)); }); });
(void)({ const Value t236398 = D10_98512; ({ const Value t236399[] = {({ const Value t236400 = D10_98512; ({ const Value t236401[] = {Value(14.0), Value(8.4), Value(27.0), Value(14.4), Value(2.9)}; invoke(t236400, NM(84), SITE(149507), t236401, uint32_t(5)); }); }), Value(0.35), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.6)}; invoke(t236398, NM(48), SITE(149508), t236399, uint32_t(4)); }); });
(void)({ const Value t236402 = D10_98512; ({ const Value t236403[] = {({ const Value t236404 = D10_98512; ({ const Value t236405[] = {Value(15.6), Value(9.8), Value(23.0), Value(12.8), Value(1.4)}; invoke(t236404, NM(84), SITE(149509), t236405, uint32_t(5)); }); }), TX(380), Value(0.85), Value(1.2)}; invoke(t236402, NM(208), SITE(149510), t236403, uint32_t(4)); }); });
(void)({ const Value t236406 = D10_98512; ({ const Value t236407[] = {({ const Value t236408 = D10_98512; ({ const Value t236409[] = {Value(23.8), Value(10.4), Value(25.8), Value(12.6), Value(0.6)}; invoke(t236408, NM(84), SITE(149511), t236409, uint32_t(5)); }); }), TX(46), Value(0.8), Value(1.2)}; invoke(t236406, NM(208), SITE(149512), t236407, uint32_t(4)); }); });
(void)({ const Value t236410 = D10_98512; ({ const Value t236411[] = {TX(13617), Value(2.8), listed({Value(18.0), Value(20.0), Value(21.0)}), Value(1.0), Value(5.0)}; invoke(t236410, NM(210), SITE(149513), t236411, uint32_t(5)); }); });
(void)({ const Value t236412 = D10_98512; ({ const Value t236413[] = {TX(13618), Value(0.5), listed({Value(104.0), Value(108.0), Value(111.0)}), Value(0.7), Value(5.0)}; invoke(t236412, NM(210), SITE(149514), t236413, uint32_t(5)); }); });
(void)({ const Value t236414 = D10_98512; ({ const Value t236415[] = {TX(13619), Value(0.4), TX(260), Value(0.7)}; invoke(t236414, NM(48), SITE(149515), t236415, uint32_t(4)); }); });
(void)({ const Value t236416[] = {D10_98512, Value(2.4), Value(31.0), Value(6.0)}; call(G.speaker_4590, undefined, t236416, uint32_t(4)); });
return undefined;
}
// also 141993
Value w16722(const Call& c) { (void)c;     Value P16_98577 = c[0]; Value near13_98578 = c[1]; Value far7_98579 = c[2]; 
Value r_98580 = listed({Value(80.4), Value((-29.0))});
(void)({ const Value t236907 = P16_98577; ({ const Value t236908[] = {({ const Value t236909 = far7_98579; ({ const Value t236910[] = {({ const Value t236913 = ({ const Value t236911 = far7_98579; ({ const Value t236912[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t236911, NM(15), SITE(149746), t236912, uint32_t(3)); }); }); ({ const Value t236914[] = {Value(function(w16723, "", 2, {r_98580}, 2))}; invoke(t236913, NM(16), SITE(149747), t236914, uint32_t(1)); }); })}; invoke(t236909, NM(259), SITE(149748), t236910, uint32_t(1)); }); }), TX(2636)}; invoke(t236907, NM(208), SITE(149749), t236908, uint32_t(2)); }); });
(void)({ const Value t236915 = P16_98577; ({ const Value t236916[] = {({ const Value t236917 = far7_98579; ({ const Value t236918[] = {({ const Value t236921 = ({ const Value t236919 = far7_98579; ({ const Value t236920[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t236919, NM(15), SITE(149750), t236920, uint32_t(3)); }); }); ({ const Value t236922[] = {Value(function(w16724, "", 2, {r_98580}, 2))}; invoke(t236921, NM(16), SITE(149751), t236922, uint32_t(1)); }); })}; invoke(t236917, NM(259), SITE(149752), t236918, uint32_t(1)); }); }), TX(260)}; invoke(t236915, NM(208), SITE(149753), t236916, uint32_t(2)); }); });
for (Walk t236923(listed({Value((-1.5)), Value(0.0), Value(1.5)})); t236923.next();) { Value y_98585 = t236923.now();
(void)({ const Value t236924 = P16_98577; ({ const Value t236925[] = {({ const Value t236926 = far7_98579; ({ const Value t236927[] = {listed({listed({Value(({ Value t236928 = element(r_98580, 0.0); (num(t236928) - std::sqrt((9.6 - (num(y_98585) * num(y_98585))))); })), add(element(r_98580, 1.0), y_98585)}), listed({({ Value t236929 = element(r_98580, 0.0); add(t236929, Value(std::sqrt((9.6 - (num(y_98585) * num(y_98585)))))); }), add(element(r_98580, 1.0), y_98585)})}), Value(false)}; invoke(t236926, NM(259), SITE(149754), t236927, uint32_t(2)); }); }), Value(0.4), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t236924, NM(210), SITE(149755), t236925, uint32_t(4)); }); });
}
return undefined;
}
// keep 143172
Value w16815(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value to2_98881 = c[0]; Value a2_98882 = c[1]; Value b_98883 = c[2]; Value under14_98884 = c[3]; 
(void)({ const Value t238343 = get(a2_98882, NM(29), SITE(150503)); set(to2_98881, NM(29), t238343, SITE(150504)); t238343; });
(void)({ const Value t238344 = get(a2_98882, NM(42), SITE(150505)); set(to2_98881, NM(42), t238344, SITE(150506)); t238344; });
Value c2_98885 = ({ const Value t238345[] = {to2_98881}; call(G.blank2_4614, undefined, t238345, uint32_t(1)); });
(void)({ const Value t238346 = c2_98885; ({ const Value t238347[] = {a2_98882, Value(0.0), Value(0.0)}; invoke(t238346, NM(47), SITE(150507), t238347, uint32_t(3)); }); });
if ((less(under14_98884, Value(0.004), 1) && ({ Value t238348 = get(b_98883, NM(29), SITE(150508)); equal(t238348, get(a2_98882, NM(29), SITE(150509))); }))) {
{
(void)({ const Value t238349 = under14_98884; set(c2_98885, NM(30), t238349, SITE(150510)); t238349; });
(void)({ const Value t238350 = c2_98885; ({ const Value t238351[] = {b_98883, Value(0.0), Value(0.0)}; invoke(t238350, NM(47), SITE(150511), t238351, uint32_t(3)); }); });
(void)({ const double t238352 = 1.0; set(c2_98885, NM(30), Value(t238352), SITE(150512)); t238352; });
}
}
(void)({ const Value t238353 = c2_98885; invoke(t238353, NM(40), SITE(150513), nullptr, uint32_t(0)); });
return undefined;
}
// function 143328
Value w16827(const Call& c) { (void)c;   const Value cx_98951 = c.fn->held_()[0]; const Value D10_98918 = c.fn->held_()[1]; Box* q2_98915 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double cy_98952 = num(c.fn->held_()[3]);  const Value t238759 = listOf(c[0]); Value X_98973 = element(t238759, 0.0); Value Y_98974 = element(t238759, 1.0); Value R6_98975 = element(t238759, 2.0); 
return listed({add(cx_98951, Value(({ double t238760 = (num(X_98973) - num(get(D10_98918, NM(7), SITE(150984)))); (t238760 * num(get(q2_98915->v, NM(87), SITE(150985)))); }))), Value((cy_98952 - ({ double t238761 = (num(Y_98974) - num(get(D10_98918, NM(8), SITE(150986)))); (t238761 * num(get(q2_98915->v, NM(87), SITE(150987)))); }))), Value((num(R6_98975) * num(get(q2_98915->v, NM(87), SITE(150988)))))});
}
// hand 144065
Value w16882(const Call& c) { Globals& G = *now_; (void)c;     Value o_99241 = c[0]; Value s2_99242 = c[1]; Value n3_99243 = c[2]; 
Value q2_99244 = element(G.SPOTS_4699, n3_99243);
(void)({ double t239183 = (9.0 + (num(s2_99242) * 2.0)); ({ const Value t239182 = element(q2_99244, 0.0); put(o_99241, Value(t239183), t239182); t239182; }); });
(void)({ double t239185 = (10.0 + (num(s2_99242) * 2.0)); ({ const Value t239184 = element(q2_99244, 1.0); put(o_99241, Value(t239185), t239184); t239184; }); });
return undefined;
}
// clap 144180
Value w16903(const Call& c) { Globals& G = *now_; (void)c;     Value o_99299 = c[0]; Value u_99300 = c[1]; 
(void)({ const Value t239324[] = {o_99299, Value(G.STAND2_4685), Value((-2.0)), Value((-6.0)), TX(13873), TX(13873)}; call(G.pose2_4701, undefined, t239324, uint32_t(6)); });
double s2_99301 = (std::fabs(std::sin(((num(u_99300) * G.TAU62_4661) * 1.9))) * 0.1);
(void)({ const Value t239325 = o_99299; const Value t239326 = Value(10.0); const Value t239327 = element(t239325, t239326); const Value t239328 = add(t239327, Value(s2_99301)); put(t239325, t239326, t239328); t239328; });
(void)({ const Value t239329 = o_99299; const Value t239330 = Value(12.0); const Value t239331 = element(t239329, t239330); const double t239332 = (num(t239331) - s2_99301); put(t239329, t239330, Value(t239332)); t239332; });
return undefined;
}
// function 146203
Value w17023(const Call& c) { (void)c;   const Value x_100124 = c.fn->held_()[0]; const Value P16_100132 = c.fn->held_()[1]; const Value k_100127 = c.fn->held_()[2]; const Value hx7_100137 = c.fn->held_()[3]; const double C1_100135 = num(c.fn->held_()[4]); const double S110_100136 = num(c.fn->held_()[5]); const double hy2_100138 = num(c.fn->held_()[6]);  Value p_100150 = c[0]; Value i_100151 = c[1]; 
return ({ const Value t242131 = x_100124; ({ Arr* t242132 = array(1); spread(t242132, f17021(p_100150, 0.0, P16_100132, k_100127, hx7_100137, C1_100135, S110_100136, hy2_100138)); const Value t242132r = invoke(t242131, NM(192), SITE(153699), t242132->a, uint32_t(t242132->n)); keep(t242132); t242132r; }); });
}
// function 146600
Value w17058(const Call& c) { (void)c;   const Value q2_100338 = c.fn->held_()[0];  Value i_100339 = c[0]; 
return ({ const Value t242646[] = {({ const Value t242647 = element(q2_100338, 1.0); ({ const Value t242648[] = {i_100339, add(i_100339, Value(2.0))}; invoke(t242647, NM(237), SITE(154097), t242648, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(691), SITE(154096)), undefined, t242646, uint32_t(2)); });
}
// has7 148351
Value w17190(const Call& c) { Globals& G = *now_; (void)c;     Value i_101248 = c[0]; 
return Value(!!truthy(element(G.BOOK_4770, i_101248)));
}
// worry 149515
Value w17327(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_101555 = get(self, NM(581), SITE(157840));
if (truthy(({ const Value t246452 = ({ const Value t246451 = ({ const bool t246449 = (looseEqual(get(n3_101555, NM(3723), SITE(157841)), null) || !truthy(get(n3_101555, NM(1244), SITE(157842)))); t246449 ? Value(t246449) : get(n3_101555, NM(2128), SITE(157843)); }); truthy(t246451) ? t246451 : Value(({ Value t246450 = get(self, NM(160), SITE(157844)); less(t246450, get(n3_101555, NM(3723), SITE(157845)), 0); })); }); truthy(t246452) ? t246452 : Value(less(get(n3_101555, NM(3724), SITE(157846)), Value(2.0), 1)); }))) {
return undefined;
}
({ const Value t246453 = n3_101555; const Value t246455 = get(t246453, NM(3724), SITE(157847)); const double t246456 = (num(t246455) + 1.0); set(t246453, NM(3724), Value(t246456), SITE(157848)); t246456; });
(void)({ const Value t246459 = ({ Value t246458 = add(get(self, NM(160), SITE(157849)), Value(5.0)); add(t246458, Value((5.0 * num(({ const Value t246457 = self; invoke(t246457, NM(1308), SITE(157850), nullptr, uint32_t(0)); }))))); }); set(n3_101555, NM(3723), t246459, SITE(157851)); t246459; });
if (({ Value t246461 = ({ const Value t246460 = self; invoke(t246460, NM(1308), SITE(157852), nullptr, uint32_t(0)); }); less(t246461, Value((0.35 + (0.5 * num(get(self, NM(3689), SITE(157853)))))), 0); })) {
(void)({ const Value t246462 = self; ({ const Value t246463[] = {Value(3.0), listed({TX(14141), TX(14142), TX(14137)}), made(SHAPE(2340), {Value(0.25)})}; invoke(t246462, NM(1040), SITE(157854), t246463, uint32_t(3)); }); });
}
return undefined;
}
// function 150210
Value w17440(const Call& c) { (void)c;     Value e_101865 = c[0]; 
return Value(({ double t247806 = ({ double t247805 = ({ Value t247802 = ({ const Value t247798 = e_101865; ({ const Value t247799[] = {TX(1951)}; invoke(t247798, NM(54), SITE(159061), t247799, uint32_t(1)); }); }); (num(t247802) * num(({ const Value t247800 = e_101865; ({ const Value t247801[] = {Value(0.0), Value(5.0)}; invoke(t247800, NM(410), SITE(159062), t247801, uint32_t(2)); }); }))); }); (t247805 * (0.35 + (0.4 * num(({ const Value t247803 = e_101865; ({ const Value t247804[] = {Value(255.0), Value(310.0)}; invoke(t247803, NM(427), SITE(159063), t247804, uint32_t(2)); }); }))))); }); (t247806 * double(less(get(e_101865, NM(209), SITE(159064)), Value(1700.0), 0))); }));
}
// function 150216
Value w17446(const Call& c) { (void)c;     Value e_101871 = c[0]; 
return Value((({ double t247856 = ({ double t247853 = ({ bool t247851 = (less(get(e_101871, NM(209), SITE(159086)), Value(900.0), 1) && less(get(e_101871, NM(209), SITE(159087)), Value(1950.0), 0)); (double(t247851) * num(({ const Value t247849 = e_101871; ({ const Value t247850[] = {TX(1951)}; invoke(t247849, NM(54), SITE(159088), t247850, uint32_t(1)); }); }))); }); (t247853 * num(({ Value t247852 = get(e_101871, NM(3774), SITE(159089)); add(t247852, get(e_101871, NM(3775), SITE(159090))); }))); }); (t247856 * num(add(Value(0.3), ({ const Value t247854 = e_101871; ({ const Value t247855[] = {Value(250.0), Value(125.0)}; invoke(t247854, NM(427), SITE(159091), t247855, uint32_t(2)); }); })))); }) * 0.8));
}
// function 150253
Value w17480(const Call& c) { (void)c;     Value e_101905 = c[0]; 
return Value((({ double t248101 = ({ Value t248098 = ({ const Value t248094 = e_101905; ({ const Value t248095[] = {TX(251)}; invoke(t248094, NM(54), SITE(159205), t248095, uint32_t(1)); }); }); (num(t248098) * num(({ const Value t248096 = e_101905; ({ const Value t248097[] = {Value((-1.0)), Value(4.0)}; invoke(t248096, NM(410), SITE(159206), t248097, uint32_t(2)); }); }))); }); (t248101 * num(({ const Value t248099 = e_101905; ({ const Value t248100[] = {Value(100.0), Value(222.0), Value(8.0)}; invoke(t248099, NM(427), SITE(159207), t248100, uint32_t(3)); }); }))); }) * 0.7));
}
// function 150323
Value w17544(const Call& c) { Globals& G = *now_; (void)c;     Value e_101969 = c[0]; 
return Value((({ Value t248523 = ({ Value t248521 = ({ const Value t248517 = e_101969; ({ const Value t248518[] = {Value(700.0)}; invoke(t248517, NM(224), SITE(159404), t248518, uint32_t(1)); }); }); add(t248521, Value((0.4 * num(({ const Value t248519 = e_101969; ({ const Value t248520[] = {TX(79)}; invoke(t248519, NM(54), SITE(159405), t248520, uint32_t(1)); }); }))))); }); (num(t248523) * num(({ const Value t248522[] = {e_101969, Value(1.4), Value(3.0)}; call(G.airy_4854, undefined, t248522, uint32_t(3)); }))); }) * 0.5));
}
// function 150379
Value w17599(const Call& c) { Globals& G = *now_; (void)c;     Value e_102024 = c[0]; 
return Value(({ double t248953 = ({ double t248950 = ({ Value t248948 = ({ const Value t248945[] = {e_102024, TX(1972), TX(7461)}; call(G.at13_4849, undefined, t248945, uint32_t(3)); }); (num(t248948) * num(({ const Value t248946 = e_102024; ({ const Value t248947[] = {Value(168.0), Value(242.0), Value(7.0)}; invoke(t248946, NM(427), SITE(159599), t248947, uint32_t(3)); }); }))); }); (t248950 * num(({ const Value t248949[] = {get(e_102024, NM(142), SITE(159600)), Value(23.0), Value(27.0)}; call(G.up3_4847, undefined, t248949, uint32_t(3)); }))); }); (t248953 * num(({ const Value t248951 = e_102024; ({ const Value t248952[] = {Value(16.0), Value(28.0)}; invoke(t248951, NM(410), SITE(159601), t248952, uint32_t(2)); }); }))); }));
}
// eve5 150390
Value w17609(const Call& c) { (void)c;     Value e_102036 = c[0]; 
return Value(({ Value t248994 = ({ Value t248993 = get(e_102036, NM(3775), SITE(159626)); add(t248993, get(e_102036, NM(357), SITE(159627))); }); (num(t248994) * double((less(get(e_102036, NM(140), SITE(159628)), Value(4.0), 1) || less(get(e_102036, NM(140), SITE(159629)), Value(1.0), 0)))); }));
}
// function 150541
Value w17698(const Call& c) { (void)c;     Value e_102131 = c[0]; 
return Value((({ Value t249493 = ({ const Value t249489 = e_102131; ({ const Value t249490[] = {TX(115), TX(1999)}; invoke(t249489, NM(54), SITE(159874), t249490, uint32_t(2)); }); }); (num(t249493) * num(({ const Value t249491 = e_102131; ({ const Value t249492[] = {Value(2.0), Value(8.0)}; invoke(t249491, NM(410), SITE(159875), t249492, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150916
Value w17822(const Call& c) { (void)c;     Value p_102353 = c[0]; Value q2_102354 = c[1]; 
return Value(({ Value t250694 = element(q2_102354, 0.0); (num(t250694) - num(element(p_102353, 0.0))); }));
}
// thunder 150997
Value w17833(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t250802 = c[0]; if (t250802.undef()) t250802 = Value(0.0); Value wait_102398 = t250802; 
(void)({ const Value t250803 = get(self, NM(2027), SITE(160888)); ({ const Value t250804[] = {made(SHAPE(2370), {add(get(self, NM(160), SITE(160889)), wait_102398), Value(function(w17834, "do", 0, {self}, 2))})}; invoke(t250803, NM(2), SITE(160890), t250804, uint32_t(1)); }); });
return undefined;
}
// hum 151771
Value w17918(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_102741 = c[0]; Value t252051 = c[1]; if (t252051.undef()) t252051 = Value((-44.0)); Value dB_102742 = t252051; Value t252052 = c[2]; if (t252052.undef()) t252052 = Value(3600.0); Value top3_102743 = t252052; 
if ((!truthy(get(self, NM(157), SITE(162067))) || !truthy(get(self, NM(2400), SITE(162068))))) {
return null;
}
if (!truthy(get(self, NM(1960), SITE(162069)))) {
{
if (!truthy(get(self, NM(2044), SITE(162070)))) {
(void)({ const Value t252053 = self; ({ const Value t252054[] = {({ const Value t252055 = get(self, NM(79), SITE(162071)); !t252055.none() ? t252055 : TX(36); })}; invoke(t252053, NM(742), SITE(162072), t252054, uint32_t(1)); }); });
}
return null;
}
}
Value l_102744 = ({ const Value t252056 = self; ({ const Value t252057[] = {k_102741}; invoke(t252056, NM(1053), SITE(162073), t252057, uint32_t(1)); }); });
if ((!truthy(lengthOf(l_102744, SITE(162074))) || !truthy(({ const Value t252058 = self; invoke(t252058, NM(945), SITE(162075), nullptr, uint32_t(0)); })))) {
return null;
}
Value c2_102745 = get(self, NM(2072), SITE(162076)); Value b_102746 = Value(object());
(void)({ const Value t252061 = ({ const Value t252059 = self; ({ const Value t252060[] = {element(l_102744, 0.0)}; invoke(t252059, NM(3758), SITE(162077), t252060, uint32_t(1)); }); }); ({ const Value t252062[] = {Value(function(w17919, "", 1, {b_102746, c2_102745, l_102744, top3_102743, dB_102742, self}, 2))}; invoke(t252061, NM(1258), SITE(162078), t252062, uint32_t(1)); }); });
return Value(function(w17921, "", 0, {b_102746, self}, 2));
}
// eddies 151988
Value w17943(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102808 = c[0]; Value seed2_102809 = c[1]; Value t252333 = c[2]; if (t252333.undef()) t252333 = Value(0.0); Value h4_102810 = t252333; 
Value t_102811 = get(self, NM(160), SITE(162399)); double n3_102812 = ({ double t252338 = ({ double t252336 = (std::sin(({ double t252334 = (num(t_102811) * 1.27); (t252334 + (num(seed2_102809) * 5.0)); })) * 0.4); (t252336 + (std::sin(({ double t252335 = (num(t_102811) * 3.1); (t252335 + (num(seed2_102809) * 11.0)); })) * 0.3)); }); (t252338 + (std::sin(({ double t252337 = (num(t_102811) * 0.43); (t252337 + (num(seed2_102809) * 2.0)); })) * 0.3)); });
return Value(Jpow(2.0, (({ double t252343 = Jmin(1.0, (num(d_102808) / 800.0)); (t252343 * (0.6 + (0.06 * Jmin(10.0, num(({ const Value t252342 = ({ Value t252340; t252340 = ({ const Value t252341 = get(get(self, NM(3821), SITE(162400)), NM(252), SITE(162401)); if (t252341.none()) goto L252339; get(t252341, NM(307), SITE(162402)); }); L252339: t252340; }); !t252342.none() ? t252342 : Value(3.0); })))))); }) * ((0.9 * n3_102812) - 0.35))));
}
// filter 152287
Value f17968(Value type_102982, double f3_102983, Value c2_102951) { 
Value q2_102984 = ({ const Value t252856 = c2_102951; invoke(t252856, NM(3755), SITE(162846), nullptr, uint32_t(0)); });
(void)({ const Value t252857 = type_102982; set(q2_102984, NM(128), t252857, SITE(162847)); t252857; });
(void)({ const double t252858 = f3_102983; set(get(q2_102984, NM(3756), SITE(162848)), NM(532), Value(t252858), SITE(162849)); t252858; });
(void)({ const double t252859 = (-6.0); set(get(q2_102984, NM(1194), SITE(162850)), NM(532), Value(t252859), SITE(162851)); t252859; });
return q2_102984;
}
// function 152726
Value w18022(const Call& c) { (void)c;   const Value lim9_103152 = c.fn->held_()[0];  Value c3_103159 = c[0]; 
return Value(({ Value t253429 = get(c3_103159, NM(599), SITE(163413)); less(t253429, add(lim9_103152, Value(0.001)), 2); }));
}
// function 152934
Value w18083(const Call& c) { (void)c;     Value a2_103328 = c[0]; Value c2_103329 = c[1]; 
return add(a2_103328, get(c2_103329, NM(59), SITE(163752)));
}
// figures 153008
Value w18107(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sec7_103380 = c[0]; Value kmh_103381 = c[1]; Value t254067 = c[2]; if (t254067.undef()) t254067 = Value(false); Value loud_103382 = t254067; Value t254068 = c[3]; if (t254068.undef()) t254068 = Value(false); Value calm2_103383 = t254068; 
double c2_103384 = Jround((num(sec7_103380) * 100.0)); double a2_103385 = std::floor((c2_103384 / 100.0)); double z_103386 = Jmod(c2_103384, 100.0); double v_103387 = Jround((num(kmh_103381) * num(get(G.U_21, NM(87), SITE(163862))))); Value unit3_103388 = (less(get(G.U_21, NM(87), SITE(163863)), Value(1.0), 0) ? TX(999) : TX(5213)); double h4_103389 = std::floor((v_103387 / 100.0)); Value ways2_103390 = Value(array());
Value sp_103391 = ((!(v_103387 >= 10.0) || (v_103387 >= 500.0)) ? null : (truthy(h4_103389) ? (truthy(Jmod(v_103387, 100.0)) ? listed({add(TX(867), Value(h4_103389)), add(TX(344), Value(Jmod(v_103387, 100.0))), unit3_103388}) : listed({add(TX(867), Value(h4_103389)), TX(14288), unit3_103388})) : listed({TX(659), add(TX(344), Value(v_103387)), unit3_103388}))); bool t_103392 = ((a2_103385 >= 1.0) && (a2_103385 <= 60.0));
if (truthy(({ const bool t254069 = t_103392; !t254069 ? Value(t254069) : sp_103391; }))) {
(void)({ const Value t254070 = ways2_103390; ({ const Value t254071[] = {({ Arr* t254072 = array(4); t254072->push(add(TX(262), Value(a2_103385))); t254072->push(add(TX(346), Value(z_103386))); t254072->push(Value(0.12)); spread(t254072, sp_103391); Value{t254072}; }), ({ Arr* t254073 = array(4); t254073->push(add(TX(262), Value(a2_103385))); t254073->push(add(TX(344), Value(z_103386))); t254073->push(Value(0.3)); spread(t254073, sp_103391); Value{t254073}; })}; invoke(t254070, NM(2), SITE(163864), t254071, uint32_t(2)); }); });
}
if (t_103392) {
(void)({ const Value t254074 = ways2_103390; ({ const Value t254075[] = {listed({add(TX(262), Value(a2_103385)), add(TX(344), Value(z_103386))})}; invoke(t254074, NM(2), SITE(163865), t254075, uint32_t(1)); }); });
}
return made(SHAPE(2435), {calm2_103383, (truthy(loud_103382) ? ways2_103390 : ({ Arr* t254076 = array(2); spread(t254076, ({ const Value t254077 = ways2_103390; ({ const Value t254078[] = {Value(function(w18108, "", 1, {}, 2))}; invoke(t254077, NM(16), SITE(163866), t254078, uint32_t(1)); }); })); spread(t254076, ways2_103390); Value{t254076}; }))});
}
// marta 153332
Value w18134(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103488 = c[0]; 
const Value t254410 = get(self, NM(194), SITE(164259)); needObject(t254410); Value k_103489 = get(t254410, NM(87), SITE(164260)); Value X_103490 = get(t254410, NM(122), SITE(164261)); Value g_103491 = get(get(self, NM(194), SITE(164262)), NM(8), SITE(164263)); Value m3_103492 = get(self, NM(1694), SITE(164264)); bool home2_103493 = (!truthy(lengthOf(get(m3_103492, NM(730), SITE(164265)), SITE(164266))) && !truthy(get(m3_103492, NM(120), SITE(164267)))); Value a2_103494 = ({ const Value t254411[] = {get(m3_103492, NM(7), SITE(164268))}; call(X_103490, undefined, t254411, uint32_t(1)); }); double y_103495 = (num(g_103491) - (truthy(get(m3_103492, NM(2540), SITE(164269))) ? 0.0 : (0.03 * num(k_103489)))); bool pad3_103496 = (equal(get(m3_103492, NM(151), SITE(164270)), TX(120)) && home2_103493); bool on13_103497 = less(get(self, NM(3792), SITE(164271)), Value(0.0), 1);
(void)({ double t254412 = (0.3 * num(k_103489)); double t254413 = Jmax(2.0, (0.06 * num(k_103489))); f1857(x_103488, a2_103494, Value(y_103495), Value(t254412), Value(t254413), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ double t254416 = (num(k_103489) * 0.98); f764(x_103488, a2_103494, Value(y_103495), Value(t254416), ({ Obj* t254414 = object(8); t254414->put(NM(151), (pad3_103496 ? TX(88) : (equal(get(m3_103492, NM(151), SITE(164273)), TX(3990)) ? TX(817) : get(m3_103492, NM(151), SITE(164272))))); t254414->put(NM(152), (truthy(lengthOf(get(m3_103492, NM(730), SITE(164275)), SITE(164276))) ? ({ const Value t254415 = get(m3_103492, NM(152), SITE(164274)); truthy(t254415) ? t254415 : Value((-1.0)); }) : Value((-1.0)))); t254414->put(NM(161), get(self, NM(161), SITE(164277))); t254414->put(NM(160), get(self, NM(161), SITE(164278))); copyInto(t254414, G.MARTA_4935); t254414->put(NM(828), Value((on13_103497 ? 2.0 : 1.0))); copyInto(t254414, (truthy(get(m3_103492, NM(120), SITE(164280))) ? made(SHAPE(2451), {get(m3_103492, NM(429), SITE(164279))}) : Value(0.0))); copyInto(t254414, (truthy(get(m3_103492, NM(58), SITE(164285))) ? made(SHAPE(143), {get(m3_103492, NM(58), SITE(164281)), (equal(get(m3_103492, NM(58), SITE(164282)), TX(4396)) ? TX(768) : TX(715))}) : (pad3_103496 ? made(SHAPE(2452), {TX(4396), TX(768), listed({Value(0.24), Value((-0.24))})}) : (equal(get(m3_103492, NM(151), SITE(164284)), TX(3990)) ? made(SHAPE(1045), {listed({Value(0.4), Value((-0.34))})}) : (equal(get(m3_103492, NM(151), SITE(164283)), TX(964)) ? made(SHAPE(143), {TX(966), TX(2716)}) : Value(0.0)))))); Value{t254414}; })); });
return undefined;
}
// blower 153968
Value w18174(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103771 = c[0]; 
const Value t255246 = get(self, NM(194), SITE(164878)); needObject(t255246); Value k_103772 = get(t255246, NM(87), SITE(164879)); Value X_103773 = get(t255246, NM(122), SITE(164880)); Value g_103774 = get(get(self, NM(194), SITE(164881)), NM(8), SITE(164882)); Value A3_103775 = ({ Value t255247 = G.ART_990; element(t255247, get(self, NM(148), SITE(164883))); });
if (equal(get(get(self, NM(2069), SITE(164884)), NM(57), SITE(164885)), TX(162))) {
return undefined;
}
Value l_103776 = ({ Value t255249 = ({ const Value t255248[] = {get(A3_103775, NM(720), SITE(164886))}; call(X_103773, undefined, t255248, uint32_t(1)); }); add(t255249, Value((0.84 * num(k_103772)))); }); double y_103777 = (num(g_103774) - (0.66 * num(k_103772))); double R5_103778 = (0.47 * num(k_103772)); double D10_103779 = (0.42 * num(k_103772)); Value b_103780 = ({ const Value t255250[] = {Value((num(get(self, NM(527), SITE(164887))) * 1.5))}; call(G.clamp23_4924, undefined, t255250, uint32_t(1)); });
(void)({ Value t255251 = add(l_103776, Value((D10_103779 * 0.5))); double t255252 = (0.42 * num(k_103772)); double t255253 = Jmax(2.0, (0.06 * num(k_103772))); f1857(x_103771, t255251, g_103774, Value(t255252), Value(t255253), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ const Value t255254 = G.DARK13_4931; set(x_103771, NM(185), t255254, SITE(164888)); t255254; });
(void)({ const double t255255 = Jmax(1.4, (0.05 * num(k_103772))); set(x_103771, NM(189), Value(t255255), SITE(164889)); t255255; });
(void)({ const Value t255256 = x_103771; invoke(t255256, NM(186), SITE(164890), nullptr, uint32_t(0)); });
(void)({ const Value t255257 = x_103771; ({ const Value t255258[] = {add(l_103776, Value((D10_103779 * 0.55))), Value(y_103777)}; invoke(t255257, NM(193), SITE(164891), t255258, uint32_t(2)); }); });
(void)({ const Value t255259 = x_103771; ({ const Value t255260[] = {add(l_103776, Value((0.02 * num(k_103772)))), Value((num(g_103774) - (0.07 * num(k_103772))))}; invoke(t255259, NM(192), SITE(164892), t255260, uint32_t(2)); }); });
(void)({ const Value t255261 = x_103771; ({ const Value t255262[] = {add(l_103776, Value((D10_103779 * 0.55))), Value(y_103777)}; invoke(t255261, NM(193), SITE(164893), t255262, uint32_t(2)); }); });
(void)({ const Value t255263 = x_103771; ({ const Value t255264[] = {add(l_103776, Value((D10_103779 * 1.05))), Value((num(g_103774) - (0.07 * num(k_103772))))}; invoke(t255263, NM(192), SITE(164894), t255264, uint32_t(2)); }); });
(void)({ const Value t255265 = x_103771; invoke(t255265, NM(190), SITE(164895), nullptr, uint32_t(0)); });
(void)({ const Value t255266 = G.INK8_4927; set(x_103771, NM(27), t255266, SITE(164896)); t255266; });
for (Walk t255267(listed({add(l_103776, Value((0.02 * num(k_103772)))), add(l_103776, Value((D10_103779 * 1.05)))})); t255267.next();) { Value q2_103783 = t255267.now();
{
(void)({ const Value t255268 = x_103771; invoke(t255268, NM(186), SITE(164897), nullptr, uint32_t(0)); });
(void)({ const Value t255269 = x_103771; ({ const Value t255270[] = {q2_103783, Value((num(g_103774) - (0.06 * num(k_103772)))), Value((0.055 * num(k_103772))), Value(0.0), Value(G.TAU65_4925)}; invoke(t255269, NM(202), SITE(164898), t255270, uint32_t(5)); }); });
(void)({ const Value t255271 = x_103771; invoke(t255271, NM(188), SITE(164899), nullptr, uint32_t(0)); });
}
}
Value G17_103781 = ({ const Value t255272 = x_103771; ({ const Value t255273[] = {Value(0.0), Value((y_103777 - R5_103778)), Value(0.0), Value((y_103777 + R5_103778))}; invoke(t255272, NM(300), SITE(164900), t255273, uint32_t(4)); }); });
(void)({ const Value t255274 = G17_103781; ({ const Value t255275[] = {Value(0.0), TX(14335)}; invoke(t255274, NM(45), SITE(164901), t255275, uint32_t(2)); }); });
(void)({ const Value t255276 = G17_103781; ({ const Value t255277[] = {Value(0.3), TX(14336)}; invoke(t255276, NM(45), SITE(164902), t255277, uint32_t(2)); }); });
(void)({ const Value t255278 = G17_103781; ({ const Value t255279[] = {Value(1.0), TX(14337)}; invoke(t255278, NM(45), SITE(164903), t255279, uint32_t(2)); }); });
(void)({ const Value t255280 = G17_103781; set(x_103771, NM(27), t255280, SITE(164904)); t255280; });
(void)({ const Value t255281 = G.INK8_4927; set(x_103771, NM(185), t255281, SITE(164905)); t255281; });
(void)({ const double t255282 = 1.0; set(x_103771, NM(189), Value(t255282), SITE(164906)); t255282; });
(void)({ const Value t255283 = x_103771; invoke(t255283, NM(186), SITE(164907), nullptr, uint32_t(0)); });
(void)({ const Value t255284 = x_103771; ({ const Value t255285[] = {l_103776, Value((y_103777 - R5_103778))}; invoke(t255284, NM(193), SITE(164908), t255285, uint32_t(2)); }); });
(void)({ const Value t255286 = x_103771; ({ const Value t255287[] = {add(l_103776, Value(D10_103779)), Value((y_103777 - (R5_103778 * 0.94)))}; invoke(t255286, NM(192), SITE(164909), t255287, uint32_t(2)); }); });
(void)({ const Value t255288 = x_103771; ({ const Value t255289[] = {add(l_103776, Value(D10_103779)), Value(y_103777), Value((0.1 * num(k_103772))), Value((R5_103778 * 0.94)), Value(0.0), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0))}; invoke(t255288, NM(187), SITE(164910), t255289, uint32_t(7)); }); });
(void)({ const Value t255290 = x_103771; ({ const Value t255291[] = {l_103776, Value((y_103777 + R5_103778))}; invoke(t255290, NM(192), SITE(164911), t255291, uint32_t(2)); }); });
(void)({ const Value t255292 = x_103771; invoke(t255292, NM(191), SITE(164912), nullptr, uint32_t(0)); });
(void)({ const Value t255293 = x_103771; invoke(t255293, NM(188), SITE(164913), nullptr, uint32_t(0)); });
(void)({ const Value t255294 = x_103771; invoke(t255294, NM(190), SITE(164914), nullptr, uint32_t(0)); });
(void)({ const Value t255295 = TX(444); set(x_103771, NM(27), t255295, SITE(164915)); t255295; });
(void)({ const Value t255296 = x_103771; ({ const Value t255297[] = {add(l_103776, Value((D10_103779 * 0.42))), Value((y_103777 - (R5_103778 * 0.97))), Value(Jmax(1.5, (0.05 * num(k_103772)))), Value((R5_103778 * 1.94))}; invoke(t255296, NM(46), SITE(164916), t255297, uint32_t(4)); }); });
(void)({ const Value t255298 = x_103771; invoke(t255298, NM(186), SITE(164917), nullptr, uint32_t(0)); });
(void)({ const Value t255299 = x_103771; ({ const Value t255300[] = {l_103776, Value(y_103777), Value((0.13 * num(k_103772))), Value(R5_103778), Value(0.0), Value(0.0), Value(G.TAU65_4925)}; invoke(t255299, NM(187), SITE(164918), t255300, uint32_t(7)); }); });
(void)({ const Value t255301 = TX(5959); set(x_103771, NM(27), t255301, SITE(164919)); t255301; });
(void)({ const Value t255302 = x_103771; invoke(t255302, NM(188), SITE(164920), nullptr, uint32_t(0)); });
(void)({ const Value t255303 = x_103771; invoke(t255303, NM(190), SITE(164921), nullptr, uint32_t(0)); });
(void)({ const Value t255304 = x_103771; invoke(t255304, NM(35), SITE(164922), nullptr, uint32_t(0)); });
(void)({ const Value t255305 = x_103771; invoke(t255305, NM(186), SITE(164923), nullptr, uint32_t(0)); });
(void)({ const Value t255306 = x_103771; ({ const Value t255307[] = {l_103776, Value(y_103777), Value((0.125 * num(k_103772))), Value((R5_103778 * 0.96)), Value(0.0), Value(0.0), Value(G.TAU65_4925)}; invoke(t255306, NM(187), SITE(164924), t255307, uint32_t(7)); }); });
(void)({ const Value t255308 = x_103771; invoke(t255308, NM(322), SITE(164925), nullptr, uint32_t(0)); });
Value whole3_103782 = ({ const Value t255309[] = {Value(((num(get(self, NM(527), SITE(164926))) - 0.1) / 0.34))}; call(G.clamp23_4924, undefined, t255309, uint32_t(1)); });
(void)({ const Value t255310 = glue({TX(14338), Value((1.0 - num(whole3_103782))), TX(22)}); set(x_103771, NM(185), t255310, SITE(164927)); t255310; });
(void)({ const double t255311 = Jmax(2.0, (0.09 * num(k_103772))); set(x_103771, NM(189), Value(t255311), SITE(164928)); t255311; });
(void)({ const Value t255312 = x_103771; invoke(t255312, NM(186), SITE(164929), nullptr, uint32_t(0)); });
if (less(whole3_103782, Value(1.0), 0)) {
{ double n3_103784 = 0.0;
for (; (n3_103784 < 5.0); (n3_103784 = (n3_103784 + 1.0))) {
{
Value u_103785 = ({ Value t255315 = get(self, NM(1722), SITE(164930)); add(t255315, Value((({ double t255314 = n3_103784; (t255314 * G.TAU65_4925); }) / 5.0))); });
(void)({ const Value t255316 = x_103771; ({ const Value t255317[] = {l_103776, Value(y_103777)}; invoke(t255316, NM(193), SITE(164931), t255317, uint32_t(2)); }); });
(void)({ const Value t255318 = x_103771; ({ const Value t255319[] = {add(l_103776, Value(((std::cos(num(u_103785)) * 0.12) * num(k_103772)))), Value((y_103777 + ((std::sin(num(u_103785)) * R5_103778) * 0.9)))}; invoke(t255318, NM(192), SITE(164932), t255319, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t255320 = x_103771; invoke(t255320, NM(190), SITE(164933), nullptr, uint32_t(0)); });
if (truthy(whole3_103782)) {
{
(void)({ const Value t255321 = glue({TX(14338), Value((0.3 * num(whole3_103782))), TX(22)}); set(x_103771, NM(27), t255321, SITE(164934)); t255321; });
(void)({ const Value t255322 = x_103771; ({ const Value t255323[] = {Value((num(l_103776) - R5_103778)), Value((y_103777 - R5_103778)), Value((2.0 * R5_103778)), Value((2.0 * R5_103778))}; invoke(t255322, NM(46), SITE(164935), t255323, uint32_t(4)); }); });
}
}
(void)({ const Value t255324 = x_103771; invoke(t255324, NM(40), SITE(164936), nullptr, uint32_t(0)); });
(void)({ const Value t255325 = TX(14339); set(x_103771, NM(185), t255325, SITE(164937)); t255325; });
(void)({ const double t255326 = 0.7; set(x_103771, NM(189), Value(t255326), SITE(164938)); t255326; });
(void)({ const Value t255327 = x_103771; invoke(t255327, NM(186), SITE(164939), nullptr, uint32_t(0)); });
for (Walk t255328(listed({Value(0.4), Value(0.72), Value(1.0)})); t255328.next();) { Value q2_103786 = t255328.now();
{
(void)({ const Value t255329 = x_103771; ({ const Value t255330[] = {add(l_103776, Value(((0.13 * num(k_103772)) * num(q2_103786)))), Value(y_103777)}; invoke(t255329, NM(193), SITE(164940), t255330, uint32_t(2)); }); });
(void)({ const Value t255331 = x_103771; ({ const Value t255332[] = {l_103776, Value(y_103777), Value(((0.13 * num(k_103772)) * num(q2_103786))), Value((R5_103778 * num(q2_103786))), Value(0.0), Value(0.0), Value(G.TAU65_4925)}; invoke(t255331, NM(187), SITE(164941), t255332, uint32_t(7)); }); });
}
}
(void)({ const Value t255333 = x_103771; invoke(t255333, NM(190), SITE(164942), nullptr, uint32_t(0)); });
(void)({ const Value t255334 = TX(14340); set(x_103771, NM(185), t255334, SITE(164943)); t255334; });
(void)({ const double t255335 = Jmax(1.1, (0.028 * num(k_103772))); set(x_103771, NM(189), Value(t255335), SITE(164944)); t255335; });
for (Walk t255336(listed({listed({Value((-0.45)), Value(0.34)}), listed({Value(0.12), Value(0.28)})})); t255336.next();) { const Value t255337 = listOf(t255336.now()); Value q2_103787 = element(t255337, 0.0); Value L3_103788 = element(t255337, 1.0);
{
double y02_103789 = (y_103777 + (num(q2_103787) * R5_103778)); double T5_103790 = ({ Value t255338 = get(self, NM(3873), SITE(164945)); (num(t255338) * (less(q2_103787, Value(0.0), 0) ? 1.0 : 1.19)); });
(void)({ const Value t255339 = x_103771; invoke(t255339, NM(186), SITE(164946), nullptr, uint32_t(0)); });
(void)({ const Value t255340 = x_103771; ({ const Value t255341[] = {Value((num(l_103776) - (0.1 * num(k_103772)))), Value(y02_103789)}; invoke(t255340, NM(193), SITE(164947), t255341, uint32_t(2)); }); });
{ double n3_103791 = 1.0;
for (; (n3_103791 <= 5.0); (n3_103791 = (n3_103791 + 1.0))) {
{
double f3_103792 = (n3_103791 / 5.0); Value flow2_103793 = ({ const Value t255343[] = {Value((num(b_103780) * 2.4))}; call(G.clamp23_4924, undefined, t255343, uint32_t(1)); });
(void)({ const Value t255344 = x_103771; ({ const Value t255345[] = {Value(({ double t255346 = (num(l_103776) - (0.1 * num(k_103772))); (t255346 - (((num(L3_103788) * num(k_103772)) * f3_103792) * num(flow2_103793))); })), Value(({ double t255349 = (y02_103789 + ({ double t255347 = ((num(L3_103788) * num(k_103772)) * f3_103792); (t255347 * (1.0 - num(flow2_103793))); })); (t255349 + ((((({ double t255348 = std::sin(((T5_103790 - (f3_103792 * 5.0)) + (num(q2_103787) * 4.0))); (t255348 + (0.55 * std::sin(num(add(Value(((T5_103790 * 1.73) - (f3_103792 * 8.0))), q2_103787))))); }) * 0.028) * num(k_103772)) * f3_103792) * num(flow2_103793))); }))}; invoke(t255344, NM(192), SITE(164948), t255345, uint32_t(2)); }); });
}
} }
(void)({ const Value t255350 = x_103771; invoke(t255350, NM(190), SITE(164949), nullptr, uint32_t(0)); });
}
}
if (less(b_103780, Value(0.05), 1)) {
{
(void)({ const Value t255351 = TX(109); set(x_103771, NM(184), t255351, SITE(164950)); t255351; });
Value hair_103794 = listed({Value(array()), Value(array()), Value(array())});
(void)({ Value t255352 = get(self, NM(1073), SITE(164951)); f65(t255352, 30.0, 1.15, 611.0, Value(function(w18175, "", 3, {b_103780, l_103776, k_103772, Value(y_103777), Value(R5_103778), hair_103794}, 2))); });
(void)({ const Value t255353 = hair_103794; ({ const Value t255354[] = {Value(function(w18176, "", 2, {b_103780, x_103771, k_103772}, 2))}; invoke(t255353, NM(21), SITE(164952), t255354, uint32_t(1)); }); });
(void)({ const Value t255355 = TX(338); set(x_103771, NM(184), t255355, SITE(164953)); t255355; });
}
}
return undefined;
}
// beside 156467
Value w18424(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_105021 = c[0]; 
return ({ const Value t258976 = ({ const Value t258974 = ({ const Value t258973 = get(f3_105021, NM(331), SITE(168592)); !truthy(t258973) ? t258973 : Value(!truthy(get(f3_105021, NM(404), SITE(168593)))); }); !truthy(t258974) ? t258974 : get(self, NM(1762), SITE(168594)); }); !truthy(t258976) ? t258976 : Value(equal(get(({ const Value t258975 = get(self, NM(3637), SITE(168595)); invoke(t258975, NM(3920), SITE(168596), nullptr, uint32_t(0)); }), NM(884), SITE(168597)), Value(0.0))); });
}
// square 157178
Value w18503(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_105391 = c[0]; Value o_105392 = c[1]; 
Value B13_105393 = get(self, NM(1085), SITE(169845)); Value Q6_105394 = get(c2_105391, NM(730), SITE(169846)); Value px3_105395 = get(c2_105391, NM(1883), SITE(169847)); Value S37_105396 = get(c2_105391, NM(1142), SITE(169848));
(void)({ const Value t260079 = B13_105393; ({ const Value t260080[] = {Value(0.0)}; invoke(t260079, NM(188), SITE(169849), t260080, uint32_t(1)); }); });
(void)({ const Value t260081 = c2_105391; const Value t260083 = get(t260081, NM(1238), SITE(169850)); const Value t260084 = add(t260083, ({ const Value t260085 = self; ({ const Value t260086[] = {({ const Value t260087 = self; ({ const Value t260088[] = {get(c2_105391, NM(3954), SITE(169851))}; invoke(t260087, NM(1297), SITE(169852), t260088, uint32_t(1)); }); })}; invoke(t260085, NM(600), SITE(169853), t260086, uint32_t(1)); }); })); set(t260081, NM(1238), t260084, SITE(169854)); t260084; });
(void)({ const double t260090 = ({ Value t260089 = get(c2_105391, NM(1238), SITE(169855)); (num(t260089) * num(element(Q6_105394, 0.0))); }); put(B13_105393, Value(0.0), Value(t260090)); t260090; });
double last4_105397 = 0.0;
{ double k_105398 = 1.0;
for (; (k_105398 < 64.0); (k_105398 = (k_105398 + 1.0))) {
{
Value v_105399 = ({ const Value t260092 = self; ({ const Value t260093[] = {get(c2_105391, NM(2948), SITE(169856))}; invoke(t260092, NM(1297), SITE(169857), t260093, uint32_t(1)); }); }); double r_105400 = double(i32(num(v_105399)) >> (u32(4.0) & 31)); double s2_105401 = double(i32(num(v_105399)) & i32(15.0));
if (!truthy(s2_105401)) {
{
if ((r_105400 < 15.0)) {
break;
}
(void)(k_105398 = (k_105398 + 15.0));
continue;
}
}
(void)(k_105398 = (k_105398 + r_105400));
Value z_105402 = ({ Value t260094 = G.ZIG_5002; element(t260094, double(i32(k_105398) & i32(63.0))); });
(void)({ const double t260098 = ({ Value t260097 = ({ const Value t260095 = self; ({ const Value t260096[] = {Value(s2_105401)}; invoke(t260095, NM(600), SITE(169858), t260096, uint32_t(1)); }); }); (num(t260097) * num(element(Q6_105394, z_105402))); }); put(B13_105393, z_105402, Value(t260098)); t260098; });
(void)(last4_105397 = k_105398);
}
} }
if (!truthy(last4_105397)) {
{
double v_105403 = Jmax(0.0, Jmin(255.0, Jround(num(add(element(B13_105393, 0.0), Value(128.0))))));
{ double y_105404 = 0.0;
for (; (y_105404 < 8.0); (y_105404 = (y_105404 + 1.0))) {
{ double x_105405 = 0.0;
for (; (x_105405 < 8.0); (x_105405 = (x_105405 + 1.0))) {
(void)({ const double t260102 = v_105403; put(px3_105395, ({ Value t260101 = add(o_105392, Value((y_105404 * num(S37_105396)))); add(t260101, Value(x_105405)); }), Value(t260102)); t260102; });
} }
} }
return undefined;
}
}
{ double i_105406 = 0.0;
for (; (i_105406 < 8.0); (i_105406 = (i_105406 + 1.0))) {
(void)({ const Value t260104 = self; ({ const Value t260105[] = {B13_105393, Value(i_105406), Value(8.0)}; invoke(t260104, NM(71), SITE(169859), t260105, uint32_t(3)); }); });
} }
{ double y_105407 = 0.0;
for (; (y_105407 < 8.0); (y_105407 = (y_105407 + 1.0))) {
{
(void)({ const Value t260107 = self; ({ const Value t260108[] = {B13_105393, Value((y_105407 * 8.0)), Value(1.0)}; invoke(t260107, NM(71), SITE(169860), t260108, uint32_t(3)); }); });
{ double x_105408 = 0.0;
for (; (x_105408 < 8.0); (x_105408 = (x_105408 + 1.0))) {
(void)({ Value t260113 = ({ Value t260111 = add(o_105392, Value((y_105407 * num(S37_105396)))); add(t260111, Value(x_105408)); }); ({ const double t260112 = Jmax(0.0, Jmin(255.0, Jround(num(add(element(B13_105393, ({ double t260110 = (y_105407 * 8.0); (t260110 + x_105408); })), Value(128.0)))))); put(px3_105395, t260113, Value(t260112)); t260112; }); });
} }
}
} }
return undefined;
}
// function 157336
Value w18525(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_105510 = c.fn->held_()[0];   
return ({ const Value t260303 = self; ({ const Value t260304[] = {(equal(get(get(b_105510, NM(86), SITE(169987)), NM(210), SITE(169988)), TX(2)) ? null : Value(num(get(get(b_105510, NM(86), SITE(169985)), NM(210), SITE(169986)))))}; invoke(t260303, NM(984), SITE(169989), t260304, uint32_t(1)); }); });
}
// clamp29 157859
Value w18571(const Call& c) { (void)c;     Value x_105736 = c[0]; 
return (less(x_105736, Value(0.0), 0) ? Value(0.0) : (less(x_105736, Value(1.0), 1) ? Value(1.0) : x_105736));
}
// function 157973
Value w18595(const Call& c) { Globals& G = *now_; (void)c;     Value b_105783 = c[0]; 
return ({ const Value t261062 = get(b_105783, NM(3929), SITE(170699)); truthy(t261062) ? t261062 : Value(({ Value t261061 = get(b_105783, NM(532), SITE(170700)); less(t261061, Value(G.ON3_5033), 1); })); });
}
// none 159012
Value w18681(const Call& c) { (void)c;      
return TX(14789);
}
// log 159038
Value w18688(const Call& c) { (void)c;     Value x_105933 = c[0]; Value k_105934 = c[1]; 
return glue({TX(14818), (equal(k_105934, TX(8155)) ? TX(14819) : TX(14820))});
}
// tease 159234
Value w18749(const Call& c) { (void)c;      
return TX(15076);
}
// function 159720
Value w18891(const Call& c) { (void)c;     Value x_106125 = c[0]; 
return Value((equal(get(get(get(x_106125, NM(78), SITE(171281)), NM(2064), SITE(171282)), NM(76), SITE(171283)), TX(3049)) || equal(get(get(get(x_106125, NM(78), SITE(171284)), NM(2064), SITE(171285)), NM(76), SITE(171286)), TX(2487))));
}
// flat9 160329
Value w18988(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106299 = c[0]; Value e_106300 = c[1]; Value t261764 = c[2]; if (t261764.undef()) t261764 = Value(2.0); Value dist_106301 = t261764; 
return ({ const bool t261769 = (equal(dist_106301, Value(2.0)) && !truthy(({ Value t261766; t261766 = ({ const Value t261767 = get(s2_106299, NM(2064), SITE(171457)); if (t261767.none()) goto L261765; get(t261767, NM(49), SITE(171458)); }); L261765: t261766; }))); !t261769 ? Value(t261769) : ({ const Value t261768[] = {e_106300}; call(G.atHome_5182, undefined, t261768, uint32_t(1)); }); });
}
// lastRuns 160331
Value w18990(const Call& c) { (void)c;     Value car3_106306 = c[0]; Value t261772 = c[1]; if (t261772.undef()) t261772 = Value(2.0); Value dist_106307 = t261772; Value t261773 = c[2]; if (t261773.undef()) t261773 = TX(2); Value ground5_106308 = t261773; 
return ({ const Value t261778 = ({ const Value t261776 = ({ const Value t261774 = get(car3_106306, NM(1995), SITE(171459)); ({ const Value t261775[] = {Value(function(w18991, "", 1, {dist_106307, ground5_106308, car3_106306}, 2))}; invoke(t261774, NM(53), SITE(171460), t261775, uint32_t(1)); }); }); ({ const Value t261777[] = {Value((-5.0))}; invoke(t261776, NM(237), SITE(171461), t261777, uint32_t(1)); }); }); ({ const Value t261779[] = {Value(function(w18992, "", 1, {}, 2))}; invoke(t261778, NM(16), SITE(171462), t261779, uint32_t(1)); }); });
}
// ok 160911
Value w19130(const Call& c) { (void)c;     Value s2_106504 = c[0]; 
return ({ const Value t262147 = get(s2_106504, NM(1434), SITE(171736)); ({ const Value t262148[] = {Value(function(w19131, "", 1, {s2_106504}, 2))}; invoke(t262147, NM(56), SITE(171737), t262148, uint32_t(1)); }); });
}
// function 161059
Value w19181(const Call& c) { (void)c;     Value x_106553 = c[0]; 
return get(x_106553, NM(208), SITE(171818));
}
// stage 161764
Value w19260(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106799 = c[0]; Value v_106800 = c[1]; 
Value e_106801 = get(s2_106799, NM(2115), SITE(172626));
(void)({ const Value t263337[] = {({ const Value t263338 = e_106801; !truthy(t263338) ? t263338 : Value(equal(get(e_106801, NM(1822), SITE(172627)), TX(3401))); }), TX(15713)}; call(G.need2_5265, undefined, t263337, uint32_t(2)); });
if (truthy(({ const bool t263339 = !looseEqual(v_106800, null); !t263339 ? Value(t263339) : get(e_106801, NM(2133), SITE(172628)); }))) {
(void)({ const Value t263340 = G.A2_5269; ({ const Value t263341[] = {s2_106799, v_106800}; invoke(t263340, NM(2134), SITE(172629), t263341, uint32_t(2)); }); });
}
(void)({ const Value t263342 = TX(3111); set(e_106801, NM(1161), t263342, SITE(172630)); t263342; });
(void)({ const Value t263343 = TX(857); set(e_106801, NM(1822), t263343, SITE(172631)); t263343; });
return undefined;
}
// weekSum 161845
Value w19280(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106841 = c[0]; 
Value n3_106842 = get(f5420(s2_106841), NM(2104), SITE(172716));
return ({ const Value t263434 = listed({listed({TX(3687), Value((num(n3_106842) * num(({ const Value t263431[] = {s2_106841}; call(G.shiftPay_5191, undefined, t263431, uint32_t(1)); }))))}), listed({TX(3109), Value((truthy(get(s2_106841, NM(2040), SITE(172720))) ? (-Jround(({ Value t263433 = get(get(s2_106841, NM(2040), SITE(172717)), NM(12), SITE(172718)); Jmin(num(t263433), num(({ const Value t263432[] = {get(s2_106841, NM(2040), SITE(172719))}; call(G.weekly_5280, undefined, t263432, uint32_t(1)); }))); }))) : 0.0))}), listed({TX(3652), Value(((-20.0) * Jmax(0.0, (num(lengthOf(get(s2_106841, NM(1434), SITE(172721)), SITE(172722))) - 1.0))))})}); ({ const Value t263435[] = {Value(function(w19281, "", 1, {}, 2))}; invoke(t263434, NM(53), SITE(172723), t263435, uint32_t(1)); }); });
}
// winterCar 162760
Value w19323(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106926 = c[0]; 
return Value((((less(get(({ Value t263598 = G.CARS4_5089; element(t263598, get(c2_106926, NM(148), SITE(172862))); }), NM(2096), SITE(172863)), Value(100000.0), 0) && !truthy(get(c2_106926, NM(2011), SITE(172864)))) && !truthy(get(c2_106926, NM(2041), SITE(172865)))) && !equal(({ Value t263600; t263600 = ({ const Value t263601 = get(c2_106926, NM(1997), SITE(172866)); if (t263601.none()) goto L263599; get(t263601, NM(124), SITE(172867)); }); L263599: t263600; }), TX(2829))));
}
// function 163109
Value w19435(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107124 = c.fn->held_()[0];  Value p_107162 = c[0]; 
return ({ const Value t264731 = element(G.PARTS2_5270, p_107162); ({ const Value t264732[] = {get(c2_107124, NM(148), SITE(174022))}; invoke(t264731, NM(2825), SITE(174023), t264732, uint32_t(1)); }); });
}
// function 163145
Value w19457(const Call& c) { (void)c;   const Value c2_107191 = c.fn->held_()[0]; const Value now4_107192 = c.fn->held_()[1]; const Value s2_107189 = c.fn->held_()[2];  const Value t264825 = listOf(c[0]); Value k_107198 = element(t264825, 0.0); Value p_107199 = element(t264825, 1.0); 
return ({ Value t264826 = add(TX(4543), k_107198); f19455(t264826, get(p_107199, NM(153), SITE(174120)), c2_107191, now4_107192, s2_107189); });
}
// function 163160
Value w19474(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_107226 = c.fn->held_()[0];  const Value t264965 = listOf(c[0]); Value id_107227 = element(t264965, 0.0); Value r_107228 = element(t264965, 1.0); 
Value m3_107229 = element(get(s2_107226, NM(2031), SITE(174288)), id_107227);
return made(SHAPE(2628), {TX(4708), get(r_107228, NM(153), SITE(174289)), get(r_107228, NM(153), SITE(174290)), ({ const Value t264966[] = {get(r_107228, NM(148), SITE(174291))}; call(G.carName_5095, undefined, t264966, uint32_t(1)); }), glue({get(r_107228, NM(49), SITE(174292)), TX(249), (truthy(({ Value t264967 = get(m3_107229, NM(4), SITE(174296)); add(t264967, get(m3_107229, NM(210), SITE(174297))); })) ? glue({TX(15991), get(m3_107229, NM(210), SITE(174293)), TX(64), (equal(get(r_107228, NM(4000), SITE(174294)), TX(347)) ? TX(15584) : TX(15585)), TX(249), get(m3_107229, NM(4), SITE(174295)), TX(2888)}) : TX(16342)), (({ Value t264969 = get(m3_107229, NM(585), SITE(174298)); less(t264969, ({ const Value t264968[] = {s2_107226}; call(G.stamp2_5192, undefined, t264968, uint32_t(1)); }), 1); }) ? TX(16343) : TX(2)), (less(get(m3_107229, NM(2122), SITE(174299)), Value(3.0), 3) ? glue({TX(249), ({ const Value t264970[] = {({ const Value t264971[] = {r_107228}; call(G.he_5150, undefined, t264971, uint32_t(1)); })}; call(G.cap3_5152, undefined, t264970, uint32_t(1)); }), TX(3168), ({ const Value t264972[] = {r_107228}; call(G.his_5151, undefined, t264972, uint32_t(1)); }), TX(16344)}) : TX(2)), (truthy(get(m3_107229, NM(2125), SITE(174300))) ? glue({TX(249), ({ const Value t264973[] = {({ const Value t264974[] = {r_107228}; call(G.he_5150, undefined, t264974, uint32_t(1)); })}; call(G.cap3_5152, undefined, t264973, uint32_t(1)); }), TX(3200)}) : TX(2))}), get(r_107228, NM(148), SITE(174301)), Value(array())});
}
// function 163286
Value w19521(const Call& c) { (void)c;     Value l_107313 = c[0]; 
return get(l_107313, NM(50), SITE(174526));
}
// function 164101
Value w19584(const Call& c) { Globals& G = *now_; (void)c;     Value p3_107468 = c[0]; 
return ({ const Value t265675[] = {p3_107468, listed({listed({TX(16434), Value(0.15), Value(0.12)}), listed({TX(16435), Value(0.055), Value(0.062), TX(7257)})})}; call(G.plate3_1828, undefined, t265675, uint32_t(2)); });
}
// function 164270
Value w19629(const Call& c) { (void)c;   const Value q2_107556 = c.fn->held_()[0]; const Value x_107548 = c.fn->held_()[1]; const Value v_107552 = c.fn->held_()[2]; const Value sc_107551 = c.fn->held_()[3]; const Value k_107553 = c.fn->held_()[4];  Value p_107557 = c[0]; Value n3_107558 = c[1]; 
return ({ const Value t265931 = ({ const Value t265924 = n3_107558; !truthy(t265924) ? t265924 : Value(less(n3_107558, Value((num(lengthOf(q2_107556, SITE(175458))) - 1.0)), 0)); }); !truthy(t265931) ? t265931 : ({ const Value t265925 = x_107548; ({ const Value t265926[] = {({ const Value t265927 = v_107552; ({ const Value t265928[] = {({ Value t265929 = element(p_107557, 0.0); add(t265929, get(sc_107551, NM(260), SITE(175459))); })}; invoke(t265927, NM(122), SITE(175460), t265928, uint32_t(1)); }); }), Value(({ Value t265930 = get(v_107552, NM(8), SITE(175461)); (num(t265930) - ((num(element(p_107557, 1.0)) - 0.035) * num(k_107553))); }))}; invoke(t265925, NM(192), SITE(175462), t265926, uint32_t(2)); }); }); });
}
// hauled 165810
Value w19839(const Call& c) { Globals& G = *now_; (void)c;     Value a2_108112 = c[0]; Value b_108113 = c[1]; 
return ({ const Value t267233 = ({ const Value t267232[] = {a2_108112, b_108113}; call(G.tugs_5400, undefined, t267232, uint32_t(2)); }); ({ const Value t267234[] = {Value(function(w19840, "", 1, {}, 2))}; invoke(t267233, NM(16), SITE(176474), t267234, uint32_t(1)); }); });
}
// rings2 165866
Value w19843(const Call& c) { Globals& G = *now_; (void)c;     Value m3_108120 = c[0]; Value t_108121 = c[1]; 
if (truthy(({ const Value t267237 = m3_108120; !truthy(t267237) ? t267237 : Value(less(t_108121, Value(3.4), 0)); }))) {
(void)({ const Value t267240 = ({ Obj* t267238 = object(2); copyInto(t267238, get(m3_108120, NM(797), SITE(176475))); t267238->put(NM(129), listed({Value(0.24), add(Value(0.08), ({ const Value t267239[] = {t_108121, G.RING2_5481, Value(0.1)}; call(G.blow2_5401, undefined, t267239, uint32_t(3)); }))})); Value{t267238}; }); set(m3_108120, NM(797), t267240, SITE(176476)); t267240; });
}
return m3_108120;
}
// STORIES 166023
Value w19905(const Call& c) { Globals& G = *now_; (void)c;      
return G.STORIES2_5554;
}
// function 166530
Value w19968(const Call& c) { (void)c;   const Value u_108308 = c.fn->held_()[0]; const Value c2_108306 = c.fn->held_()[1]; Box* n3_108307 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value p_108309 = c[0]; 
return ({ const Value t267797 = p_108309; ({ const Value t267798[] = {Value(({ double t267800 = (num(u_108308) * 0.5); (t267800 + (0.05 * std::sin(num(({ Value t267799 = get(c2_108306, NM(160), SITE(176935)); add(t267799, Value((num(n3_108307->v) * 2.0))); }))))); })), Value(0.0), Value((0.08 + (num(u_108308) * 0.2))), listed({Value(210.0), Value(214.0), Value(216.0)}), Value((0.3 * (1.0 - num(u_108308))))}; invoke(t267797, NM(245), SITE(176936), t267798, uint32_t(5)); }); });
}
// key 167946
Value w20167(const Call& c) { (void)c;      
return TX(16857);
}
// function 169647
Value w20306(const Call& c) { (void)c;   const Value x_109185 = c.fn->held_()[0];  Value p_109191 = c[0]; 
return ({ const Value t270049 = p_109191; ({ const Value t270050[] = {Value((num(x_109185) - 0.5)), Value(0.0), Value(function(w20307, "", 1, {}, 2))}; invoke(t270049, NM(463), SITE(178390), t270050, uint32_t(3)); }); });
}
// function 170744
Value w20495(const Call& c) { (void)c;     Value id_109702 = c[0]; Value n3_109703 = c[1]; 
return made(SHAPE(2738), {id_109702, Value((truthy(n3_109703) ? 38.0 : 8.5))});
}
// function 170773
Value w20500(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t271634 = listOf(c[0]); Value t_109715 = element(t271634, 0.0); Value w_109716 = element(t271634, 1.0); Value when2_109717 = element(t271634, 2.0); 
return listed({t_109715, w_109716, (truthy(element(G.BY_5641, when2_109717)) ? when2_109717 : ({ Value t271637 = ({ const Value t271636 = get(self, NM(2696), SITE(179816)); Value t271635 = get(t271636, NM(2119), SITE(179814)); if (!truthy(t271635)) { t271635 = Value(object()); set(t271636, NM(2119), t271635, SITE(179815)); } t271635; }); f6220(t271637, w_109716, when2_109717, get(get(self, NM(194), SITE(179817)), NM(153), SITE(179818)), undefined); }))});
}
// function 172246
Value w20760(const Call& c) { (void)c;   Box* s2_110391 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_110391->v = Value(Jmod((num(s2_110391->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 173049
Value w20872(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t274902 = Value(object()); set(self, NM(4121), t274902, SITE(182420)); t274902; });
return undefined;
}
// function 174145
Value w21005(const Call& c) { Globals& G = *now_; (void)c;   const Value skin3_111479 = c.fn->held_()[0]; const bool oil3_111480 = truthy(c.fn->held_()[1]); const Value cloth4_111477 = c.fn->held_()[2]; const Value cuff2_111478 = c.fn->held_()[3]; const Value a2_111476 = c.fn->held_()[4];  Value p2_111481 = c[0]; 
(void)({ const Value t276429 = p2_111481; ({ const Value t276430[] = {listed({listed({Value(0.088), Value(0.012)}), listed({Value(0.05), Value(0.026)}), listed({Value(0.012), Value(0.012)})}), skin3_111479, Value(0.017)}; invoke(t276429, NM(290), SITE(183777), t276430, uint32_t(3)); }); });
(void)({ const Value t276431 = p2_111481; ({ const Value t276432[] = {TX(17404), skin3_111479, G.INK19_5840, Value(0.0018)}; invoke(t276431, NM(253), SITE(183778), t276432, uint32_t(4)); }); });
(void)({ const Value t276433 = p2_111481; ({ const Value t276434[] = {listed({listed({Value(0.084), Value(0.022)}), listed({Value(0.04), Value(0.035)}), listed({Value((-0.004)), Value(0.006)})}), skin3_111479, Value(0.0185)}; invoke(t276433, NM(290), SITE(183779), t276434, uint32_t(3)); }); });
(void)({ const Value t276435 = p2_111481; ({ const Value t276436[] = {listed({listed({Value(0.086), Value(0.02)}), listed({Value(0.06), Value(0.028)})}), skin3_111479, Value(0.017)}; invoke(t276435, NM(210), SITE(183780), t276436, uint32_t(3)); }); });
(void)({ const Value t276437 = p2_111481; ({ const Value t276438[] = {listed({listed({Value(0.02), Value(0.021)}), listed({Value(0.027), Value(0.026)})}), TX(17405), Value(0.0014)}; invoke(t276437, NM(210), SITE(183781), t276438, uint32_t(3)); }); });
(void)({ const Value t276439 = p2_111481; ({ const Value t276440[] = {listed({listed({Value(0.08), Value((-0.014))}), listed({Value(0.034), Value((-0.022))}), listed({Value(0.001), Value((-0.004))})}), skin3_111479, Value(0.0185)}; invoke(t276439, NM(290), SITE(183782), t276440, uint32_t(3)); }); });
(void)({ const Value t276441 = p2_111481; ({ const Value t276442[] = {listed({listed({Value(0.086), Value((-0.013))}), listed({Value(0.066), Value((-0.017))})}), skin3_111479, Value(0.017)}; invoke(t276441, NM(210), SITE(183783), t276442, uint32_t(3)); }); });
(void)({ const Value t276443 = p2_111481; ({ const Value t276444[] = {Value(0.005), Value((-0.004)), Value(0.005), Value(0.004), TX(17068), Value(0.0)}; invoke(t276443, NM(252), SITE(183784), t276444, uint32_t(6)); }); });
if (oil3_111480) {
{
(void)({ const Value t276445 = p2_111481; ({ const Value t276446[] = {Value(0.09), Value(0.006), Value(0.006), TX(17406), Value(0.0)}; invoke(t276445, NM(150), SITE(183785), t276446, uint32_t(5)); }); });
(void)({ const Value t276447 = p2_111481; ({ const Value t276448[] = {Value(0.106), Value((-0.012)), Value(0.004), TX(17406), Value(0.0)}; invoke(t276447, NM(150), SITE(183786), t276448, uint32_t(5)); }); });
}
}
(void)({ const Value t276449 = p2_111481; ({ const Value t276450[] = {listed({listed({Value(0.146), Value((-0.047))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value(0.09)}), listed({Value(0.146), Value(0.05)})}), ({ const Value t276451 = p2_111481; ({ const Value t276452[] = {Value(0.0), Value((-0.05)), Value(0.0), Value(0.06), listed({Value(0.0), TX(3852)}), listed({Value(1.0), TX(399)})}; invoke(t276451, NM(271), SITE(183787), t276452, uint32_t(6)); }); }), Value(0.0)}; invoke(t276449, NM(259), SITE(183788), t276450, uint32_t(3)); }); });
(void)({ const Value t276453 = p2_111481; ({ const Value t276454[] = {listed({listed({Value(0.142), Value((-0.045))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value(0.09)}), listed({Value(0.142), Value(0.049)})}), cloth4_111477, G.INK19_5840, Value(0.002)}; invoke(t276453, NM(259), SITE(183789), t276454, uint32_t(4)); }); });
(void)({ const Value t276455 = p2_111481; ({ const Value t276456[] = {listed({listed({Value(0.142), Value((-0.045))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value((-0.045))}), listed({Value(0.142), Value((-0.022))})}), TX(17407), Value(0.0)}; invoke(t276455, NM(259), SITE(183790), t276456, uint32_t(3)); }); });
for (Walk t276457(listed({listed({Value(0.2), Value(0.03)}), listed({Value(0.25), Value((-0.01))}), listed({Value(0.33), Value(0.035)})})); t276457.next();) { const Value t276458 = listOf(t276457.now()); Value u_111482 = element(t276458, 0.0); Value h4_111483 = element(t276458, 1.0);
(void)({ const Value t276459 = p2_111481; ({ const Value t276460[] = {listed({listed({u_111482, h4_111483}), listed({add(u_111482, Value(0.022)), Value((num(h4_111483) - 0.032))})}), TX(17408), Value(0.002)}; invoke(t276459, NM(210), SITE(183791), t276460, uint32_t(3)); }); });
}
(void)({ const Value t276461 = p2_111481; ({ const Value t276462[] = {Value(0.12), Value((-0.041)), Value(0.03), Value(0.086), cuff2_111478, G.INK19_5840, Value(0.005), Value(0.0018)}; invoke(t276461, NM(165), SITE(183792), t276462, uint32_t(8)); }); });
if (equal(get(a2_111476, NM(700), SITE(183793)), TX(3109))) {
(void)({ const Value t276463 = p2_111481; ({ const Value t276464[] = {Value(0.135), Value((-0.016)), Value(0.0045), TX(17409), G.INK19_5840, Value(0.001)}; invoke(t276463, NM(150), SITE(183794), t276464, uint32_t(6)); }); });
}
if ((equal(get(a2_111476, NM(700), SITE(183795)), TX(3652)) || equal(cuff2_111478, TX(3788)))) {
(void)({ const Value t276465 = p2_111481; ({ const Value t276466[] = {Value(0.135), Value((-0.018)), Value(0.004), TX(17410), Value(0.0)}; invoke(t276465, NM(150), SITE(183796), t276466, uint32_t(5)); }); });
}
return undefined;
}
// function 174726
Value w21083(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value b_111808 = c.fn->held_()[0]; const Value lit7_111809 = c.fn->held_()[1];  Value p2_111810 = c[0]; 
if (!truthy(b_111808)) {
(void)({ const Value t277325 = p2_111810; ({ const Value t277326[] = {Value(0.0), Value(0.06), Value(0.5), Value(0.007)}; invoke(t277325, NM(346), SITE(184383), t277326, uint32_t(4)); }); });
}
(void)({ const Value t277327[] = {p2_111810, Value(0.215), made(SHAPE(305), {Value(toStr(get(get(self, NM(253), SITE(184384)), NM(3237), SITE(184385))))})}; call(G.trophy_5736, undefined, t277327, uint32_t(3)); });
if (less(lit7_111809, Value(0.02), 1)) {
(void)({ const Value t277328 = p2_111810; ({ const Value t277329[] = {Value((-0.02)), Value(0.14), Value(0.035), listed({Value(255.0), Value(250.0), Value(226.0)}), Value((0.5 * num(lit7_111809)))}; invoke(t277328, NM(245), SITE(184386), t277329, uint32_t(5)); }); });
}
return undefined;
}
// splash 174796
Value w21091(const Call& c) { (void)c;     Value p_111851 = c[0]; Value t_111852 = c[1]; Value w_111853 = c[2]; Value n3_111854 = c[3]; Value t277388 = c[4]; if (t277388.undef()) t277388 = Value(5.0); Value seed2_111855 = t277388; 
{ double i_111856 = 0.0;
for (; less(Value(i_111856), n3_111854, 0); (i_111856 = (i_111856 + 1.0))) {
{
const Value t277390 = listOf(f63(t_111852, Value(2.1), Value(i_111856), seed2_111855)); Value u_111857 = element(t277390, 0.0); Value r_111858 = element(t277390, 1.0);
(void)({ const Value t277391 = p_111851; ({ const Value t277392[] = {Value((num(({ const Value t277393[] = {Value(1.0)}; call(r_111858, undefined, t277393, uint32_t(1)); })) * num(w_111853))), Value(((-0.02) - (0.24 * num(({ const Value t277394[] = {Value(2.0)}; call(r_111858, undefined, t277394, uint32_t(1)); }))))), Value((0.015 + (0.06 * num(u_111857)))), Value((0.004 + (0.012 * num(u_111857)))), Value(0.0), glue({TX(17492), Value((0.42 * (1.0 - num(u_111857)))), TX(22)}), Value(0.006)}; invoke(t277391, NM(252), SITE(184417), t277392, uint32_t(7)); }); });
}
} }
return undefined;
}
// phood 175430
Value w21186(const Call& c) { Globals& G = *now_; (void)c;     Value q2_112182 = c[0]; 
return made(SHAPE(2820), {Value(10.6), Value(8.2), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER5_5914, listed({listed({Value(0.3), TX(1492), Value((-9.0)), Value(0.5)}), listed({Value(3.0), TX(1492), Value((-10.0)), Value(0.5)}), listed({Value(4.6), TX(1480), Value((-12.0)), Value(0.6)}), listed({Value(6.4), TX(1049), Value((-13.0)), Value(0.6)})}), Value(function(w21187, "back", 3, {}, 2)), Value(function(w21188, "live", 2, {}, 2))});
}
// phorn 175449
Value w21189(const Call& c) { Globals& G = *now_; (void)c;     Value q2_112193 = c[0]; 
return (truthy(get(q2_112193, NM(2148), SITE(184767))) ? made(SHAPE(2817), {Value(5.0), Value((-0.66)), Value(7.6), listed({Value(232.0), Value(218.0), Value(192.0)}), listed({listed({Value(2.5), Value(1.9), Value(2.8), Value(1.0), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.22)})}), listed({listed({Value(1.0), TX(6961), Value((-10.0)), Value(0.3)}), listed({Value(3.2), TX(1282), Value((-13.0)), Value(0.5)})}), Value(function(w21190, "back", 1, {}, 2)), Value(function(w21191, "live", 2, {}, 2))}) : made(SHAPE(2820), {Value(11.5), Value(7.8), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER5_5914, listed({listed({Value(0.4), TX(14262), Value((-6.0)), Value(0.6)}), listed({Value(1.2), TX(14263), Value((-7.0)), Value(0.6)}), listed({Value(6.2), TX(14264), Value((-7.0)), Value(0.6)})}), Value(function(w21193, "back", 3, {}, 2)), Value(function(w21194, "live", 2, {}, 2))}));
}
// live 175520
Value w21203(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112219 = c.fn->held_()[0];  Value p_112220 = c[0]; Value t_112221 = c[1]; 
(void)({ const Value t278300[] = {p_112220, get(q2_112219, NM(997), SITE(184788)), Value(7.0)}; call(G.auto_5901, undefined, t278300, uint32_t(3)); });
Value u_112222 = ({ const Value t278301[] = {Value((num(t_112221) / 3.0))}; call(G.clamp52_5888, undefined, t278301, uint32_t(1)); }); Value x_112223 = ({ const Value t278302[] = {Value((-1.1)), Value(2.1), u_112222}; call(G.mix38_5889, undefined, t278302, uint32_t(3)); }); double tilt2_112224 = (less(t_112221, Value(3.0), 0) ? 0.32 : (0.32 * (1.0 - num(({ const Value t278303[] = {t_112221, Value(3.0), Value(3.25)}; call(G.st3_5844, undefined, t278303, uint32_t(3)); })))));
(void)({ const Value t278304[] = {p_112220, Value((num(x_112223) - 0.72)), TX(17628), ({ Obj* t278305 = object(3); t278305->put(NM(160), t_112221); t278305->put(NM(152), Value(1.0)); copyInto(t278305, (less(t_112221, Value(3.0), 0) ? made(SHAPE(2830), {Value((num(x_112223) * 4.8)), Value(1.0), made(SHAPE(646), {listed({Value(0.4), Value((-0.34))}), listed({Value(0.36), Value((-0.36))}), Value(0.12)})}) : (less(t_112221, Value(5.8), 0) ? made(SHAPE(927), {made(SHAPE(1456), {listed({Value((0.46 + ({ double t278307 = (0.05 * num(({ const Value t278306[] = {Value((num(t_112221) * 9.0))}; call(G.sin9_5892, undefined, t278306, uint32_t(1)); }))); (t278307 * (less(t_112221, Value(4.5), 1) ? 1.0 : 0.0)); }))), Value(((-0.5) + ({ double t278309 = (0.1 * num(({ const Value t278308[] = {Value((num(t_112221) * 6.0))}; call(G.sin9_5892, undefined, t278308, uint32_t(1)); }))); (t278309 * (less(t_112221, Value(4.5), 1) ? 1.0 : 0.0)); })))}), listed({Value(0.3), Value((-0.4))}), Value(0.24), Value(0.15)})}) : made(SHAPE(927), {made(SHAPE(1445), {listed({({ const Value t278310[] = {Value(0.4), Value(0.46), ({ const Value t278311[] = {t_112221, Value(5.8), Value(6.3)}; call(G.st3_5844, undefined, t278311, uint32_t(3)); })}; call(G.mix38_5889, undefined, t278310, uint32_t(3)); }), ({ const Value t278312[] = {Value((-0.4)), Value(0.0), ({ const Value t278313[] = {t_112221, Value(5.8), Value(6.3)}; call(G.st3_5844, undefined, t278313, uint32_t(3)); })}; call(G.mix38_5889, undefined, t278312, uint32_t(3)); })}), listed({Value(0.1), Value((-0.44))}), Value((-0.05))})})))); Value{t278305}; })}; call(G.man2_5897, undefined, t278304, uint32_t(4)); });
(void)({ const Value t278314 = p_112220; ({ const Value t278315[] = {x_112223, Value(0.02), Value(function(w21204, "", 1, {}, 2)), Value(tilt2_112224)}; invoke(t278314, NM(463), SITE(184789), t278315, uint32_t(4)); }); });
return undefined;
}
// box 175609
Value w21217(const Call& c) { (void)c;     Value q2_112259 = c[0]; 
return made(SHAPE(2817), {Value(7.4), Value(0.24), Value(8.4), listed({Value(196.0), Value(192.0), Value(190.0)}), listed({listed({Value(6.4), Value(1.6), Value(4.4), Value(2.4), listed({Value(255.0), Value(238.0), Value(208.0)}), Value(0.45)})}), listed({listed({Value(1.4), TX(4497), Value((-10.0)), Value(0.6)}), listed({Value(4.0), TX(815), Value((-2.0)), Value(0.6)}), listed({Value(5.6), TX(4021), Value((-10.0)), Value(0.2)})}), Value(function(w21218, "back", 3, {}, 2)), Value(function(w21222, "live", 2, {}, 2))});
}
// function 175643
Value w21223(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112278 = c[0]; 
(void)({ const Value t278468 = p2_112278; ({ const Value t278469[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t278468, NM(346), SITE(184845), t278469, uint32_t(3)); }); });
(void)({ const Value t278470[] = {p2_112278, Value(1.0)}; call(G.lying_1792, undefined, t278470, uint32_t(2)); });
return undefined;
}
// function 175869
Value w21264(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112376 = c[0]; 
{ double i_112377 = 0.0;
for (; (i_112377 < 2.0); (i_112377 = (i_112377 + 1.0))) {
(void)({ const Value t278815 = p2_112376; ({ const Value t278816[] = {Value((-0.05)), Value((0.008 * i_112377)), Value(0.1), Value(0.01), TX(17707), G.INK21_5887, Value(0.0), Value(0.004)}; invoke(t278815, NM(165), SITE(184957), t278816, uint32_t(8)); }); });
} }
return undefined;
}
// thistle 176572
Value w21348(const Call& c) { (void)c;     Value p_112682 = c[0]; Value a2_112683 = c[1]; Value b_112684 = c[2]; Value t279447 = c[3]; if (t279447.undef()) t279447 = Value(1.0); Value s2_112685 = t279447; 
return ({ const Value t279448 = p_112682; ({ const Value t279449[] = {a2_112683, b_112684, Value(function(w21349, "", 1, {}, 2)), Value(0.0), s2_112685}; invoke(t279448, NM(463), SITE(185312), t279449, uint32_t(5)); }); });
}
// live 176685
Value w21369(const Call& c) { (void)c;   const Value wet7_112753 = c.fn->held_()[0];  Value p_112757 = c[0]; Value t_112758 = c[1]; Value q2_112759 = c[2]; 
if (truthy(wet7_112753)) {
(void)({ const Value t279648 = p_112757; ({ const Value t279649[] = {Value(0.2), Value(0.0), Value(1.5), Value(2.35), Value(function(w21370, "", 1, {t_112758}, 2))}; invoke(t279648, NM(322), SITE(185402), t279649, uint32_t(5)); }); });
}
(void)({ const Value t279650 = q2_112759; ({ const Value t279651[] = {p_112757, t_112758, TX(2863), Value(1.3), made(SHAPE(578), {TX(87)})}; invoke(t279650, NM(2057), SITE(185403), t279651, uint32_t(5)); }); });
(void)({ const Value t279652 = q2_112759; ({ const Value t279653[] = {p_112757, t_112758, TX(2973), Value(2.35), made(SHAPE(1684), {TX(1270), TX(1033)})}; invoke(t279652, NM(2057), SITE(185404), t279653, uint32_t(5)); }); });
(void)({ const Value t279654 = q2_112759; ({ const Value t279655[] = {p_112757, t_112758, TX(3254), Value(3.2), made(SHAPE(578), {(equal(get(q2_112759, NM(1066), SITE(185406)), TX(3315)) ? TX(1459) : (equal(get(q2_112759, NM(1066), SITE(185405)), TX(2870)) ? TX(1131) : TX(1290)))})}; invoke(t279654, NM(2057), SITE(185407), t279655, uint32_t(5)); }); });
(void)({ const Value t279656 = q2_112759; ({ const Value t279657[] = {p_112757, t_112758, TX(14886), Value(3.5), made(SHAPE(1347), {Value((-1.0)), TX(1103)})}; invoke(t279656, NM(2057), SITE(185408), t279657, uint32_t(5)); }); });
(void)({ const Value t279658 = q2_112759; ({ const Value t279659[] = {p_112757, t_112758, TX(2972), Value(4.55), ((equal(get(q2_112759, NM(1066), SITE(185409)), TX(39)) || equal(get(q2_112759, NM(1066), SITE(185410)), TX(8691))) ? made(SHAPE(1347), {Value((-1.0)), TX(87)}) : made(SHAPE(1670), {Value((-1.0)), TX(1015), TX(966)}))}; invoke(t279658, NM(2057), SITE(185411), t279659, uint32_t(5)); }); });
(void)({ const Value t279660 = q2_112759; ({ const Value t279661[] = {p_112757, t_112758, TX(3059), Value(3.1), made(SHAPE(578), {TX(87)})}; invoke(t279660, NM(2057), SITE(185412), t279661, uint32_t(5)); }); });
if (truthy(({ const Value t279662 = q2_112759; ({ const Value t279663[] = {TX(17849), TX(8987)}; invoke(t279662, NM(4137), SITE(185413), t279663, uint32_t(2)); }); }))) {
{
(void)({ const Value t279664 = p_112757; ({ const Value t279665[] = {Value(3.98), Value(2.02), Value(0.34), Value(0.05), TX(17537)}; invoke(t279664, NM(165), SITE(185414), t279665, uint32_t(5)); }); });
for (Walk t279666(listed({Value(4.03), Value(4.15), Value(4.27)})); t279666.next();) { Value x_112761 = t279666.now();
(void)({ const Value t279667 = p_112757; ({ const Value t279668[] = {listed({listed({x_112761, Value(2.02)}), listed({x_112761, Value(1.97)}), listed({add(x_112761, Value(0.02)), Value(1.95)})}), TX(1740), Value(0.014)}; invoke(t279667, NM(210), SITE(185415), t279668, uint32_t(3)); }); });
}
}
}
(void)({ const Value t279669 = q2_112759; ({ const Value t279670[] = {p_112757, t_112758, TX(14627), Value(5.3), made(SHAPE(1347), {Value((-1.0)), ({ const Value t279672 = ({ Value t279671 = made(SHAPE(2851), {TX(1155), TX(1337), TX(1131), TX(1073)}); element(t279671, get(q2_112759, NM(1066), SITE(185416))); }); truthy(t279672) ? t279672 : TX(1290); })})}; invoke(t279669, NM(2057), SITE(185417), t279670, uint32_t(5)); }); });
return undefined;
}
// function 177789
Value w21551(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_113219 = c.fn->held_()[0];  Value p2_113220 = c[0]; 
(void)({ const Value t281099 = p2_113220; ({ const Value t281100[] = {Value((-0.1)), Value((-0.07)), Value(0.2), Value(0.14), TX(17826), G.INK22_5942, Value(0.002), Value(0.0016)}; invoke(t281099, NM(165), SITE(186063), t281100, uint32_t(8)); }); });
(void)({ const Value t281101[] = {p2_113220}; call(f3_113219, undefined, t281101, uint32_t(1)); });
return undefined;
}
// function 178038
Value w21608(const Call& c) { Globals& G = *now_; (void)c;     Value p3_113399 = c[0]; 
(void)({ const Value t281550 = p3_113399; ({ const Value t281551[] = {Value((-0.05)), Value(0.07), Value(0.06), Value(1.2), Value(5.0), G.INK22_5942, Value(0.026)}; invoke(t281550, NM(202), SITE(186271), t281551, uint32_t(7)); }); });
(void)({ const Value t281552 = p3_113399; ({ const Value t281553[] = {Value((-0.05)), Value(0.07), Value(0.06), Value(1.2), Value(5.0), TX(17833), Value(0.018)}; invoke(t281552, NM(202), SITE(186272), t281553, uint32_t(7)); }); });
(void)({ const Value t281554 = p3_113399; ({ const Value t281555[] = {TX(18180), TX(17833), G.INK22_5942, Value(0.003)}; invoke(t281554, NM(253), SITE(186273), t281555, uint32_t(4)); }); });
(void)({ const Value t281556 = p3_113399; ({ const Value t281557[] = {listed({listed({Value(0.08), Value(0.05)}), listed({Value(0.15), Value(0.12)})}), TX(17833), Value(0.026)}; invoke(t281556, NM(290), SITE(186274), t281557, uint32_t(3)); }); });
(void)({ const Value t281558 = p3_113399; ({ const Value t281559[] = {Value(0.0), Value(0.15), Value(0.05), Value(0.012), TX(18181), G.INK22_5942, Value(0.002)}; invoke(t281558, NM(252), SITE(186275), t281559, uint32_t(7)); }); });
(void)({ const Value t281560 = p3_113399; ({ const Value t281561[] = {Value(0.0), Value(0.17), Value(0.013), TX(18181)}; invoke(t281560, NM(150), SITE(186276), t281561, uint32_t(4)); }); });
return undefined;
}
// key 178545
Value w21719(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113741 = c[0]; 
return ({ const Value t282323[] = {Value(0.7), Value(0.0), Value(function(w21720, "", 3, {}, 2)), made(SHAPE(2904), {listed({Value(240.0), Value(226.0), Value(202.0)}), listed({listed({Value(0.4), Value(0.3), Value(0.4), Value(0.3), listed({Value(255.0), Value(226.0), Value(180.0)}), Value(0.3)})}), listed({listed({Value(0.6), TX(1300), Value((-14.0)), Value(0.5)})}), Value(function(w21721, "live", 3, {}, 2))})}; call(G.FLAT3_5985, undefined, t282323, uint32_t(4)); });
}
// box 179466
Value w21865(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_114047 = c[0]; Value t283684 = c[1]; if (t283684.undef()) t283684 = get(g_114047, NM(2033), SITE(188090)); Value rows4_114048 = t283684; 
if (equal(get(g_114047, NM(57), SITE(188091)), TX(3036))) {
return ({ const Value t283685 = self; ({ const Value t283686[] = {g_114047}; invoke(t283685, NM(4158), SITE(188092), t283686, uint32_t(1)); }); });
}
return glue({TX(18400), (truthy(get(g_114047, NM(1378), SITE(188093))) ? TX(18401) : TX(2)), TX(4879), (truthy(get(g_114047, NM(91), SITE(188095))) ? glue({TX(18402), ({ const Value t283687[] = {get(g_114047, NM(91), SITE(188094))}; call(G.h3_6018, undefined, t283687, uint32_t(1)); }), TX(18403)}) : TX(2)), (truthy(get(g_114047, NM(39), SITE(188097))) ? glue({TX(2796), ({ const Value t283688[] = {get(g_114047, NM(39), SITE(188096))}; call(G.h3_6018, undefined, t283688, uint32_t(1)); }), TX(2739)}) : TX(2)), ({ const Value t283691 = ({ const Value t283689 = rows4_114048; ({ const Value t283690[] = {Value(function(w21866, "", 1, {self}, 2))}; invoke(t283689, NM(16), SITE(188098), t283690, uint32_t(1)); }); }); ({ const Value t283692[] = {TX(2)}; invoke(t283691, NM(17), SITE(188099), t283692, uint32_t(1)); }); }), TX(2783)});
}
// under13 179893
Value w22011(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(G.S36_6058, NM(1849), SITE(189058))) ? TX(2) : ({ const Value t284690 = ({ Value t284688; t284688 = get(({ const Value t284689 = G.place8_6061; if (t284689.none()) goto L284687; get(t284689, NM(397), SITE(189056)); }), NM(220), SITE(189057)); L284687: t284688; }); truthy(t284690) ? t284690 : TX(2); }));
}
// function 180083
Value w22037(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const bool t284823 = equal(get(G.S36_6058, NM(1161), SITE(189222)), TX(39)); !t284823 ? Value(t284823) : ({ Value t284821; t284821 = ({ const Value t284822 = G.place8_6061; if (t284822.none()) goto L284820; get(t284822, NM(158), SITE(189223)); }); L284820: t284821; }); })) ? get(G.place8_6061, NM(2122), SITE(189221)) : null);
}
// pull 180951
Value w22109(const Call& c) { Globals& G = *now_; (void)c;     Value v_114503 = c[0]; 
bool first3_114504 = (less(G.drawn_6172, Value(0.0), 2) && less(v_114503, Value(0.0), 1));
(void)(G.drawn_6172 = v_114503);
if (first3_114504) {
{
(void)(G.wasSet_6156 = G.handOn_6150);
(void)(G.most_6158 = 0.0);
if (!truthy(G.wasSet_6156)) {
(void)({ const Value t285440[] = {call(G.keeps2_6162, undefined, nullptr, uint32_t(0))}; call(G.takes2_6163, undefined, t285440, uint32_t(1)); });
}
}
}
(void)(G.most_6158 = Jmax(G.most_6158, num(v_114503)));
if (truthy(G.wasSet_6156)) {
{
(void)(G.pulled_6155 = false);
if (truthy(({ const bool t285441 = less(v_114503, Value(0.3), 1); !t285441 ? Value(t285441) : G.handOn_6150; }))) {
{
(void)(G.handSelf_6153 = false);
(void)({ const Value t285442[] = {Value(false)}; call(G.hand6_6154, undefined, t285442, uint32_t(1)); });
}
}
return undefined;
}
}
(void)(G.pulled_6155 = less(v_114503, Value(0.3), 1));
if (less(v_114503, Value(0.0), 1)) {
{
(void)(G.handOn_6150 = Value(true));
return ({ const Value t285443 = G.host3_6039; ({ const Value t285444[] = {TX(66), made(SHAPE(1096), {Value(70.0), (truthy(G.latch_6157) ? Value(G.most_6158) : v_114503)})}; invoke(t285443, NM(2389), SITE(189817), t285444, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t285446 = ({ const Value t285445 = G.latch_6157; !truthy(t285445) ? t285445 : Value((G.most_6158 > 0.3)); }); !truthy(t285446) ? t285446 : call(G.keeps2_6162, undefined, nullptr, uint32_t(0)); }))) {
{
(void)(G.handOn_6150 = Value(false));
return call(G.setHand_6164, undefined, nullptr, uint32_t(0));
}
}
(void)(G.handOn_6150 = Value(false));
(void)(G.handSelf_6153 = false);
(void)({ const Value t285447 = G.host3_6039; ({ const Value t285448[] = {TX(66), made(SHAPE(1096), {Value(70.0), Value(0.0)})}; invoke(t285447, NM(2389), SITE(189818), t285448, uint32_t(2)); }); });
return undefined;
}
// showBuild 181284
Value w22184(const Call& c) { Globals& G = *now_; (void)c;     Value dt_114550 = c[0]; 
Value q2_114551 = ((equal(get(G.S36_6058, NM(353), SITE(190064)), TX(2874)) && equal(get(G.S36_6058, NM(1161), SITE(190065)), TX(2874))) ? ({ const Value t285732 = G.tour_6350; invoke(t285732, NM(1627), SITE(190060), nullptr, uint32_t(0)); }) : ((equal(get(G.S36_6058, NM(353), SITE(190062)), TX(39)) && equal(get(G.S36_6058, NM(1161), SITE(190063)), TX(39))) ? ({ const Value t285733 = G.strip4_6050; invoke(t285733, NM(1627), SITE(190061), nullptr, uint32_t(0)); }) : null)); Value r_114552 = ({ const Value t285734 = G.wait3_6232; ({ const Value t285735[] = {q2_114551, dt_114550}; invoke(t285734, NM(429), SITE(190066), t285735, uint32_t(2)); }); }); Value B13_114553 = G.build32_6233;
if (truthy(get(r_114552, NM(1786), SITE(190067)))) {
{
(void)({ const Value t285736 = G.wait3_6232; ({ const Value t285737[] = {TX(18727)}; invoke(t285736, NM(1111), SITE(190068), t285737, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t285741 = ({ Value t285739; t285739 = ({ const Value t285740 = q2_114551; if (t285740.none()) goto L285738; get(t285740, NM(2709), SITE(190069)); }); L285738: t285739; }); truthy(t285741) ? t285741 : get(r_114552, NM(1786), SITE(190070)); }))) {
{
if (({ Value t285745 = ({ Value t285743; t285743 = ({ const Value t285744 = q2_114551; if (t285744.none()) goto L285742; get(t285744, NM(2709), SITE(190071)); }); L285742: t285743; }); equal(t285745, G.CANNOT_247); })) {
{
(void)({ const Value t285746 = G.tour_6350; ({ const Value t285747[] = {Value(false)}; invoke(t285746, NM(1026), SITE(190072), t285747, uint32_t(1)); }); });
(void)({ const Value t285748 = TX(2); set(G.tour_6350, NM(3631), t285748, SITE(190073)); t285748; });
}
} else {
(void)({ const Value t285749 = G.tour_6350; ({ const Value t285750[] = {({ const Value t285754 = ({ Value t285752; t285752 = ({ const Value t285753 = q2_114551; if (t285753.none()) goto L285751; get(t285753, NM(2709), SITE(190074)); }); L285751: t285752; }); truthy(t285754) ? t285754 : glue({TX(18728), Value(Jround((100.0 * num(get(r_114552, NM(87), SITE(190075)))))), TX(18729), get(r_114552, NM(39), SITE(190076))}); })}; invoke(t285749, NM(4177), SITE(190077), t285750, uint32_t(1)); }); });
}
(void)f6423();
}
}
Value k_114554 = (truthy(get(r_114552, NM(1070), SITE(190080))) ? add(({ const Value t285755 = Value((num(get(r_114552, NM(87), SITE(190078))) * 100.0)); ({ const Value t285756[] = {Value(1.0)}; invoke(t285755, NM(201), SITE(190079), t285756, uint32_t(1)); }); }), TX(4895)) : TX(2)); Value cls_114555 = (truthy(get(r_114552, NM(589), SITE(190082))) ? (truthy(get(r_114552, NM(2709), SITE(190081))) ? TX(18730) : TX(3257)) : TX(2));
if (truthy(({ const bool t285758 = ({ Value t285757 = get(B13_114553, NM(39), SITE(190083)); !equal(t285757, get(r_114552, NM(39), SITE(190084))); }); !t285758 ? Value(t285758) : get(r_114552, NM(39), SITE(190085)); }))) {
(void)({ Value t285761 = get(get(B13_114553, NM(355), SITE(190088)), NM(3656), SITE(190089)); ({ const Value t285760 = ({ const Value t285759 = get(r_114552, NM(39), SITE(190086)); set(B13_114553, NM(39), t285759, SITE(190087)); t285759; }); set(t285761, NM(93), t285760, SITE(190090)); t285760; }); });
}
if (!equal(get(B13_114553, NM(87), SITE(190091)), k_114554)) {
{
(void)({ const Value t285762 = k_114554; set(B13_114553, NM(87), t285762, SITE(190092)); t285762; });
if (truthy(k_114554)) {
(void)({ const Value t285763 = get(get(B13_114553, NM(355), SITE(190093)), NM(22), SITE(190094)); ({ const Value t285764[] = {TX(18731), k_114554}; invoke(t285763, NM(23), SITE(190095), t285764, uint32_t(2)); }); });
}
for (Walk t285765(listed({TX(4947), TX(4948)})); t285765.next();) { Value e_114556 = t285765.now();
{
Value b_114557 = ({ const Value t285766[] = {e_114556}; call(G.__6031, undefined, t285766, uint32_t(1)); });
if (truthy(k_114554)) {
{
(void)({ const double t285767 = 1.0; set(get(b_114557, NM(86), SITE(190096)), NM(742), Value(t285767), SITE(190097)); t285767; });
(void)({ const Value t285768 = get(b_114557, NM(22), SITE(190098)); ({ const Value t285769[] = {TX(18731), k_114554}; invoke(t285768, NM(23), SITE(190099), t285769, uint32_t(2)); }); });
}
} else {
(void)eraseName(get(b_114557, NM(86), SITE(190100)), NM(742));
}
}
}
}
}
if (!equal(get(B13_114553, NM(2138), SITE(190101)), cls_114555)) {
{
(void)({ Value t285772 = get(B13_114553, NM(355), SITE(190103)); ({ const Value t285771 = ({ const Value t285770 = cls_114555; set(B13_114553, NM(2138), t285770, SITE(190102)); t285770; }); set(t285772, NM(2418), t285771, SITE(190104)); t285771; }); });
(void)({ const Value t285773 = get(G.body2_6032, NM(18), SITE(190105)); ({ const Value t285774[] = {TX(18732), Value(!!truthy(cls_114555))}; invoke(t285773, NM(19), SITE(190106), t285774, uint32_t(2)); }); });
}
}
if (truthy(cls_114555)) {
{
(void)({ const Value t285775[] = {get(B13_114553, NM(355), SITE(190107))}; call(G.atLine_6230, undefined, t285775, uint32_t(1)); });
Value c2_114558 = (equal(get(G.S36_6058, NM(353), SITE(190109)), TX(2874)) ? get(G.tour_6350, NM(998), SITE(190108)) : null);
if ((less(({ Value t285777; t285777 = ({ const Value t285778 = c2_114558; if (t285778.none()) goto L285776; get(t285778, NM(87), SITE(190110)); }); L285776: t285777; }), Value(0.5), 1) && !truthy(get(r_114552, NM(2709), SITE(190111))))) {
{
Value b_114559 = ({ const Value t285780 = ({ const Value t285779[] = {TX(4908)}; call(G.__6031, undefined, t285779, uint32_t(1)); }); invoke(t285780, NM(11), SITE(190112), nullptr, uint32_t(0)); });
(void)({ Value t285783 = get(get(B13_114553, NM(355), SITE(190115)), NM(22), SITE(190116)); ({ const Value t285782 = add(Value(Jround(num(({ Value t285781 = get(b_114559, NM(12), SITE(190113)); add(t285781, Value((num(get(b_114559, NM(29), SITE(190114))) / 2.0))); })))), TX(8)); set(t285783, NM(12), t285782, SITE(190117)); t285782; }); });
(void)({ const Value t285784 = TX(398); set(get(get(B13_114553, NM(355), SITE(190118)), NM(22), SITE(190119)), NM(1951), t285784, SITE(190120)); t285784; });
(void)({ Value t285787 = get(get(B13_114553, NM(355), SITE(190123)), NM(22), SITE(190124)); ({ const Value t285786 = add(Value(Jround(num(({ Value t285785 = get(b_114559, NM(13), SITE(190121)); add(t285785, get(c2_114558, NM(624), SITE(190122))); })))), TX(8)); set(t285787, NM(13), t285786, SITE(190125)); t285786; }); });
}
}
}
}
return undefined;
}
// function 181619
Value w22244(const Call& c) { (void)c;   const Value item_114633 = c.fn->held_()[0]; const Value q2_114629 = c.fn->held_()[1]; const Value k_114628 = c.fn->held_()[2]; const bool many4_114630 = truthy(c.fn->held_()[3]);  Value b_114641 = c[0]; 
return ({ const Value t285975 = ({ const Value t285973 = b_114641; ({ const Value t285974[] = {Value(function(w22245, "", 1, {item_114633, q2_114629, k_114628, Value(many4_114630)}, 2))}; invoke(t285973, NM(16), SITE(190273), t285974, uint32_t(1)); }); }); ({ const Value t285976[] = {TX(2)}; invoke(t285975, NM(17), SITE(190274), t285976, uint32_t(1)); }); });
}
// rules 181673
Value w22269(const Call& c) { Globals& G = *now_; (void)c;      
Value m3_114685 = ({ const Value t286142[] = {get(G.S36_6058, NM(454), SITE(190447)), call(G.ruled2_6135, undefined, nullptr, uint32_t(0))}; call(G.changed_4431, undefined, t286142, uint32_t(2)); }); Value fr_114686 = get(({ Value t286143 = G.LEVELS3_4430; element(t286143, get(G.S36_6058, NM(454), SITE(190448))); }), NM(504), SITE(190449));
return glue({TX(18869), (truthy(get(G.S36_6058, NM(1849), SITE(190450))) ? TX(6548) : TX(2)), TX(14088), ({ const Value t286144[] = {get(G.S36_6058, NM(454), SITE(190451)), call(G.ruled2_6135, undefined, nullptr, uint32_t(0))}; call(G.levelName_4432, undefined, t286144, uint32_t(2)); }), TX(2849), (truthy(lengthOf(m3_114685, SITE(190452))) ? TX(18870) : TX(18871)), TX(2739), ({ const Value t286145 = Value(function(w22270, "", 1, {}, 2)); ({ const Value t286146[] = {({ const Value t286147 = G.GROUPS_4428; ({ const Value t286148[] = {Value(function(w22271, "", 1, {fr_114686, m3_114685}, 2))}; invoke(t286147, NM(16), SITE(190453), t286148, uint32_t(1)); }); })}; call(t286145, undefined, t286146, uint32_t(1)); }); })});
}
// function 181675
Value w22270(const Call& c) { Globals& G = *now_; (void)c;     Value a2_114687 = c[0]; 
return ({ const Value t286149[] = {({ const Value t286152 = ({ const Value t286150 = a2_114687; ({ const Value t286151[] = {Value(0.0), Value(2.0)}; invoke(t286150, NM(237), SITE(190454), t286151, uint32_t(2)); }); }); ({ const Value t286153[] = {TX(2)}; invoke(t286152, NM(17), SITE(190455), t286153, uint32_t(1)); }); }), ({ const Value t286156 = ({ const Value t286154 = a2_114687; ({ const Value t286155[] = {Value(2.0)}; invoke(t286154, NM(237), SITE(190456), t286155, uint32_t(1)); }); }); ({ const Value t286157[] = {TX(2)}; invoke(t286156, NM(17), SITE(190457), t286157, uint32_t(1)); }); })}; call(G.cols2_6287, undefined, t286149, uint32_t(2)); });
}
// controls 181854
Value w22337(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t286595[] = {made(SHAPE(2987), {({ Obj* t286596 = object(2); copyInto(t286596, G.CONTROLS_6056); copyInto(t286596, ({ const Value t286597[] = {get(G.S36_6058, NM(2429), SITE(190796)), G.ELSE2_6333}; call(G.only_6334, undefined, t286597, uint32_t(2)); })); Value{t286596}; })})}; call(G.put6_6328, undefined, t286595, uint32_t(1)); });
(void)({ const Value t286598 = G.store4_4797; ({ const Value t286599[] = {TX(120), Value(object())}; invoke(t286598, NM(206), SITE(190797), t286599, uint32_t(2)); }); });
(void)f6438();
(void)f6419();
return undefined;
}
// car 182311
Value w22394(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_6058, NM(148), SITE(191156));
}
// function 182379
Value w22403(const Call& c) { Globals& G = *now_; (void)c;   const Value send2_114845 = c.fn->held_()[0];  Value k_114846 = c[0]; Value v_114847 = c[1]; Value over23_114848 = c[2]; 
return (truthy(({ const bool t287025 = G.shut2_6073; !t287025 ? Value(t287025) : ({ const Value t287024 = ({ const Value t287013 = G.CAR3_6355; ({ const Value t287014[] = {k_114846}; invoke(t287013, NM(58), SITE(191169), t287014, uint32_t(1)); }); }); truthy(t287024) ? t287024 : Value((equal(k_114846, TX(66)) && ((equal(({ Value t287016; t287016 = ({ const Value t287017 = v_114847; if (t287017.none()) goto L287015; get(t287017, NM(87), SITE(191170)); }); L287015: t287016; }), Value(6.0)) || equal(({ Value t287019; t287019 = ({ const Value t287020 = v_114847; if (t287020.none()) goto L287018; get(t287020, NM(87), SITE(191171)); }); L287018: t287019; }), Value(70.0))) || equal(({ Value t287022; t287022 = ({ const Value t287023 = v_114847; if (t287023.none()) goto L287021; get(t287023, NM(87), SITE(191172)); }); L287021: t287022; }), Value(75.0))))); }); })) ? ({ 0.0; undefined; }) : ({ const Value t287012[] = {k_114846, v_114847, over23_114848}; call(send2_114845, undefined, t287012, uint32_t(3)); }));
}
void endOf33() {}
extern const Place PLACES33[] = {{(const void*)w146, "germanykit.js:10 area"},
{(const void*)w212, "germanyview.js:107 function"},
{(const void*)f216, "germanyview.js:112 beach"},
{(const void*)w286, "window.js:20 function"},
{(const void*)f332, "road.js:71 level_"},
{(const void*)w377, "road.js:159 function"},
{(const void*)f391, "road.js:170 lights3"},
{(const void*)f435, "road.js:53 headingAt"},
{(const void*)f533, "bodylight.js:21 next"}, {(const void*)w533, "bodylight.js:21 next"},
{(const void*)f569, "carart.js:1192 curve8"},
{(const void*)f711, "roadcars.js:75 line9"},
{(const void*)f724, "roadcars.js:136 r"},
{(const void*)w817, "figure.js:208 phone"},
{(const void*)w837, "figure.js:211 loot"},
{(const void*)w889, "figure.js:215 tyre"},
{(const void*)f959, "wildkin.js:55 part2"},
{(const void*)f1079, "roadstop.js:44 shopCard"},
{(const void*)g1156, "stationlocal.js:50 function"}, {(const void*)w1156, "stationlocal.js:50 function"},
{(const void*)w1164, "stationlocal.js:55 function"},
{(const void*)g1166, "stationlocal.js:56 function"}, {(const void*)w1166, "stationlocal.js:56 function"},
{(const void*)w1190, "stationlocal.js:69 n"},
{(const void*)w1252, "stationlocal.js:110 function"},
{(const void*)w1278, "stationlocal.js:125 function"},
{(const void*)w1284, "stationlocal.js:126 function"},
{(const void*)w1334, "stationlocal.js:161 function"},
{(const void*)w1423, "stationwild.js:39 function"},
{(const void*)g1516, "stationrest.js:49 function"}, {(const void*)w1516, "stationrest.js:49 function"},
{(const void*)g1602, "stationmoonrest.js:32 function"}, {(const void*)w1602, "stationmoonrest.js:32 function"},
{(const void*)g1707, "stationmoon.js:33 function"}, {(const void*)w1707, "stationmoon.js:33 function"},
{(const void*)f1809, "skylight.js:15 rays"},
{(const void*)f2106, "roadview.js:362 low9"},
{(const void*)w2204, "roadview.js:508 function"},
{(const void*)f2256, "roadview.js:602 blinkOn"}, {(const void*)w2256, "roadview.js:602 blinkOn"},
{(const void*)f2448, "roadview.js:626 RZ"},
{(const void*)w2469, "roadview.js:771 function"},
{(const void*)f2493, "roadview.js:872 feet4"},
{(const void*)f2652, "nevadaland.js:128 skyline2"},
{(const void*)w2663, "nevadaland.js:137 function"},
{(const void*)f2699, "nevadacanyon.js:34 wall5"},
{(const void*)w2742, "nevadacity.js:161 function"},
{(const void*)f2803, "africaview.js:132 heaven2"}, {(const void*)w2803, "africaview.js:132 heaven2"},
{(const void*)w2821, "stalls.js:36 tarp"},
{(const void*)w2948, "asiaplaces.js:59 function"},
{(const void*)f3043, "floridaview.js:76 coastline"},
{(const void*)f3098, "floridaplaces.js:54 blackwater"},
{(const void*)f3128, "floridaplaces.js:122 rooster"},
{(const void*)f3150, "moonlock.js:33 P16"},
{(const void*)w3258, "mooncity.js:110 function"},
{(const void*)f3293, "mooncity.js:138 heap4"}, {(const void*)w3293, "mooncity.js:138 heap4"},
{(const void*)w3344, "mooncity.js:199 function"},
{(const void*)w3382, "mooncity.js:248 function"},
{(const void*)f3405, "moonsky.js:63 heaven3"}, {(const void*)w3405, "moonsky.js:63 heaven3"},
{(const void*)f3415, "moonlockview.js:37 lockWalls"},
{(const void*)w3469, "moonrest.js:40 function"},
{(const void*)f3485, "dreamview.js:47 tar3"}, {(const void*)w3485, "dreamview.js:47 tar3"},
{(const void*)f3624, "japantokyo.js:142 r"},
{(const void*)w3652, "japantokyo.js:177 function"},
{(const void*)f3667, "japantokyo.js:206 r"},
{(const void*)w3685, "japantokyo.js:231 function"},
{(const void*)f3725, "japansights.js:42 plaza"}, {(const void*)w3725, "japansights.js:42 plaza"},
{(const void*)w3875, "gorge.js:73 function"},
{(const void*)f3927, "earth.js:47 wide4"},
{(const void*)w3928, "earth.js:47 function"},
{(const void*)f4128, "fans.js:63 sheet2"},
{(const void*)w4153, "sites.js:318 function"},
{(const void*)w4162, "sites.js:330 function"},
{(const void*)w4176, "sites.js:350 function"},
{(const void*)w4182, "mend.js:12 marks"},
{(const void*)f4202, "mend.js:24 join2"},
{(const void*)f4208, "canyon.js:12 nose"},
{(const void*)f4227, "stakes.js:15 dot3"},
{(const void*)w4303, "form3.js:102 function"},
{(const void*)w4308, "form3.js:113 function"},
{(const void*)f4420, "houses.js:19 land2"},
{(const void*)w4438, "houses.js:36 at"},
{(const void*)f4544, "meet.js:35 h4"},
{(const void*)w4580, "meet.js:129 function"},
{(const void*)f4583, "lines.js:7 X"},
{(const void*)f4606, "tokyo.js:34 hh"}, {(const void*)w4606, "tokyo.js:34 hh"},
{(const void*)f4639, "wetland.js:24 clump"},
{(const void*)w4861, "solid.js:118 function"},
{(const void*)f4912, "traffic.js:30 rl"},
{(const void*)f4947, "traffic.js:394 stern"},
{(const void*)w5006, "gl.js:323 function"},
{(const void*)f5071, "scene.js:231 y"},
{(const void*)w5084, "crash.js:135 pane9"},
{(const void*)f5093, "strip.js:8 glyph"},
{(const void*)f5112, "names.js:8 rename"},
{(const void*)w5133, "rival.js:14 function"},
{(const void*)w5150, "radio.js:25 function"},
{(const void*)f5236, "builder.js:34 start3"},
{(const void*)w5299, "story.js:568 function"},
{(const void*)w5323, "story.js:588 short"},
{(const void*)f5434, "career.js:657 skyFor"},
{(const void*)f5449, "career.js:707 enter"},
{(const void*)f5577, "career.js:1061 giveCoupe"}, {(const void*)w5577, "career.js:1061 giveCoupe"},
{(const void*)f5599, "shoprudy.js:9 plan4"}, {(const void*)w5599, "shoprudy.js:9 plan4"},
{(const void*)w5608, "shoprudy.js:31 function"},
{(const void*)w5618, "shoprudy.js:34 function"},
{(const void*)w5633, "shoprudy.js:39 function"},
{(const void*)w5658, "shopcar.js:50 function"},
{(const void*)w5741, "shopollie.js:68 function"},
{(const void*)w6034, "shopshed.js:254 function"},
{(const void*)w6058, "shopshed.js:272 function"},
{(const void*)f6063, "shopshed.js:275 ditched"}, {(const void*)w6063, "shopshed.js:275 ditched"},
{(const void*)w6093, "shopshed.js:301 function"},
{(const void*)f6101, "shoppaint.js:32 sheet10"}, {(const void*)w6101, "shoppaint.js:32 sheet10"},
{(const void*)w6332, "shopfilm.js:51 function"},
{(const void*)w6350, "storynear.js:75 function"},
{(const void*)w6636, "draw.js:291 wear"},
{(const void*)w6727, "dials2.js:105 back"},
{(const void*)w6731, "dials2.js:122 live"},
{(const void*)f6852, "dials2.js:421 arc2"},
{(const void*)w6885, "dials.js:43 cap"},
{(const void*)w6935, "dials.js:129 two6"},
{(const void*)w6937, "dials.js:133 constructor"},
{(const void*)w7035, "dials.js:338 at"},
{(const void*)w7100, "dials.js:425 function"},
{(const void*)w7156, "dials.js:549 ink"},
{(const void*)w7282, "clocks.js:252 function"},
{(const void*)w7306, "clocks.js:304 function"},
{(const void*)w7314, "clocks.js:336 show"},
{(const void*)w7357, "report.js:45 send"},
{(const void*)w7407, "roadshape.js:56 taper"},
{(const void*)w7423, "motion.js:45 hit"},
{(const void*)w7424, "motion.js:47 step"},
{(const void*)w7463, "peoples.js:15 peopleAt"},
{(const void*)w7619, "germanyview.js:6 function"},
{(const void*)w7633, "germanyview.js:71 frisian"},
{(const void*)w7726, "germanydom.js:52 people"},
{(const void*)f7825, "germanystation.js:38 face5"},
{(const void*)w7874, "alpsview.js:33 function"},
{(const void*)f7929, "alpsview.js:97 hill2"},
{(const void*)w7942, "alpsview.js:134 marterl"},
{(const void*)w7966, "alpsview.js:157 maypole"},
{(const void*)w7969, "alpsview.js:160 krampus"},
{(const void*)w8188, "germanylittles.js:10 bed"},
{(const void*)w8266, "europe.js:39 species"},
{(const void*)w8305, "loads.js:11 stray"},
{(const void*)w8359, "paint.js:69 function"},
{(const void*)w8384, "paint.js:96 first"},
{(const void*)w8390, "paint.js:109 ruby"},
{(const void*)w8527, "roadhorn.js:56 function"},
{(const void*)w8603, "roadclose.js:12 every"},
{(const void*)w8756, "roadcount.js:9 fieldwork"},
{(const void*)w8769, "traffic.js:28 pick0"},
{(const void*)w8805, "traffic.js:104 function"},
{(const void*)w8882, "figure.js:55 brow"},
{(const void*)w9036, "roadside.js:29 ground"},
{(const void*)w9039, "roadside.js:37 want"},
{(const void*)w9107, "stationroom.js:5 ease4"},
{(const void*)f9131, "stationroom.js:46 most2"},
{(const void*)w9176, "stationkinds.js:127 rice"},
{(const void*)g9302, "stationwild.js:7 function"}, {(const void*)w9302, "stationwild.js:7 function"},
{(const void*)g9345, "stationplays.js:88 function"}, {(const void*)w9345, "stationplays.js:88 function"},
{(const void*)g9351, "stationplays.js:92 function"}, {(const void*)w9351, "stationplays.js:92 function"},
{(const void*)w9586, "stationlife.js:224 function"},
{(const void*)w9705, "roadherd.js:21 begin"},
{(const void*)w9731, "shopwrecks.js:1 packed"},
{(const void*)w9926, "cloudpaint.js:63 skin"},
{(const void*)w10031, "weather.js:94 news"},
{(const void*)w10037, "weather.js:127 low9"},
{(const void*)w10059, "drift.js:7 share2"},
{(const void*)w10094, "wild.js:69 parasol"},
{(const void*)w10095, "wild.js:70 tiles"},
{(const void*)w10267, "shopthings.js:95 function"},
{(const void*)w10270, "shopthings.js:100 bench"},
{(const void*)w10333, "shopwrecks.js:62 function"},
{(const void*)w10348, "shopwrecks.js:78 function"},
{(const void*)w10447, "light.js:152 driver2"},
{(const void*)f10481, "roadview.js:65 front6"},
{(const void*)w10528, "roadview.js:156 set3"},
{(const void*)w10689, "alpsland.js:27 over6"},
{(const void*)w10717, "alpsland.js:94 ashore"},
{(const void*)w10718, "alpsland.js:94 function"},
{(const void*)w10855, "nevadaview.js:25 many"},
{(const void*)w11006, "nevadaland.js:8 range2"},
{(const void*)w11014, "nevadaland.js:20 reservoir"},
{(const void*)w11015, "nevadaland.js:23 has5"},
{(const void*)w11044, "nevadaland.js:102 function"},
{(const void*)w11122, "lap.js:13 duster"},
{(const void*)f11239, "nevadasights.js:133 W9"},
{(const void*)w11436, "nevadacity.js:12 word2"},
{(const void*)f11449, "nevadacity.js:51 leg3"},
{(const void*)w11499, "nevada.js:32 species"},
{(const void*)w11527, "africaplants.js:19 gum"},
{(const void*)w11576, "africahouses.js:12 all2"},
{(const void*)w11583, "africahouses.js:58 roofbags"},
{(const void*)w11673, "africalittles.js:83 tailor"},
{(const void*)w11677, "africalittles.js:88 safaristop"},
{(const void*)f11779, "africaview.js:152 mat5"}, {(const void*)w11779, "africaview.js:152 mat5"},
{(const void*)f11780, "africaview.js:152 r"},
{(const void*)w11782, "africaview.js:158 function"},
{(const void*)f11786, "africaview.js:162 mat5"},
{(const void*)w11824, "africamarket.js:7 tuft2"},
{(const void*)w11835, "africamarket.js:17 function"},
{(const void*)w11866, "africamarket.js:40 function"},
{(const void*)w11907, "asiaview.js:21 sunSide2"},
{(const void*)w11974, "asiaview.js:208 lampRow"},
{(const void*)w11995, "asiaview.js:266 express"},
{(const void*)w12008, "asiaview.js:292 function"},
{(const void*)w12066, "asiaview.js:414 function"},
{(const void*)f12071, "asiaview.js:425 r"}, {(const void*)w12071, "asiaview.js:425 r"},
{(const void*)w12100, "asiaplaces.js:142 fronts8"},
{(const void*)w12210, "africaplaces.js:25 rift"},
{(const void*)w12381, "africa.js:169 dry"},
{(const void*)w12395, "asiabazaar.js:15 fruit"},
{(const void*)w12500, "asia.js:99 species"},
{(const void*)w12645, "floridaview.js:247 photographer"},
{(const void*)w12946, "florida.js:51 function"},
{(const void*)w13140, "moontown.js:82 orchard"},
{(const void*)w13175, "moontown.js:135 function"},
{(const void*)w13220, "mooncity.js:127 paint"},
{(const void*)w13237, "mooncity.js:239 function"},
{(const void*)f13239, "mooncity.js:240 s2"}, {(const void*)w13239, "mooncity.js:240 s2"},
{(const void*)w13331, "moonsights.js:54 beaconmast"},
{(const void*)w13540, "japankit.js:116 at15"},
{(const void*)f13569, "japantokyo.js:32 r"},
{(const void*)w13600, "japantokyo.js:208 stretch"},
{(const void*)w13833, "japanlittles.js:133 function"},
{(const void*)w13857, "japancars.js:33 lark"},
{(const void*)w13905, "japan.js:32 alp"},
{(const void*)w13979, "stamps.js:39 function"},
{(const void*)w13995, "stamps.js:57 function"},
{(const void*)f14162, "rails.js:77 panes5"},
{(const void*)w14213, "sites.js:58 chair"},
{(const void*)w14366, "stop.js:9 bay3"},
{(const void*)w14475, "moon.js:74 function"},
{(const void*)f14491, "moon.js:81 hoop"},
{(const void*)f14496, "moon.js:89 stopNear"}, {(const void*)w14496, "moon.js:89 stopNear"},
{(const void*)f14503, "moon.js:94 y"},
{(const void*)w14563, "moon.js:144 street"},
{(const void*)w14651, "moon.js:186 constructor"},
{(const void*)w14652, "moon.js:187 far"},
{(const void*)w14727, "form3.js:105 flank3"},
{(const void*)w14782, "loose.js:4 clamp13"},
{(const void*)w14793, "loose.js:40 constructor"},
{(const void*)w14797, "loose.js:44 spark"},
{(const void*)w14849, "scene.js:20 function"},
{(const void*)w15046, "scene.js:268 function"},
{(const void*)w15216, "sky.js:61 function"},
{(const void*)w15298, "traffic.js:37 pipe2"},
{(const void*)w15420, "traffic.js:287 lid"},
{(const void*)w15508, "traffic.js:462 first"},
{(const void*)w15551, "traffic.js:514 face"},
{(const void*)w15587, "traffic.js:596 first"},
{(const void*)w15630, "traffic.js:655 nose"},
{(const void*)w15695, "eight.js:276 function"},
{(const void*)w15714, "eight.js:494 dash"},
{(const void*)w15757, "young.js:19 paint2"},
{(const void*)w15843, "young.js:714 dash"},
{(const void*)f15869, "street.js:97 v"},
{(const void*)w15875, "street.js:157 draw"},
{(const void*)w15998, "icons.js:716 draw"},
{(const void*)w16008, "cars3.js:14 oct"},
{(const void*)w16046, "cars3.js:317 dash"},
{(const void*)w16062, "cars3.js:459 function"},
{(const void*)w16070, "cars2.js:103 front"},
{(const void*)w16128, "groupc.js:150 rear"},
{(const void*)w16133, "hoods.js:5 N5"},
{(const void*)w16206, "hoods.js:102 draw"},
{(const void*)w16212, "hoods.js:110 draw"},
{(const void*)w16239, "out.js:22 function"},
{(const void*)w16345, "ride.js:1 Ride"},
{(const void*)w16452, "rubber.js:10 step"},
{(const void*)w16503, "fall.js:33 begin"},
{(const void*)w16570, "view.js:57 function"},
{(const void*)w16590, "view.js:78 function"},
{(const void*)w16686, "room.js:52 function"},
{(const void*)w16697, "young.js:2 speaker"},
{(const void*)w16700, "young.js:15 door"},
{(const void*)w16722, "eight.js:8 also"},
{(const void*)w16815, "cab.js:53 keep"},
{(const void*)w16827, "cab.js:72 function"},
{(const void*)w16882, "scene.js:122 hand"},
{(const void*)w16903, "scene.js:145 clap"},
{(const void*)w17023, "scene.js:611 function"},
{(const void*)w17058, "crash.js:9 function"},
{(const void*)w17190, "carbook.js:15 has7"},
{(const void*)w17327, "crowd.js:132 worry"},
{(const void*)w17440, "surroundlife.js:36 function"},
{(const void*)w17446, "surroundlife.js:42 function"},
{(const void*)w17480, "surroundlife.js:78 function"},
{(const void*)w17544, "surroundlife.js:146 function"},
{(const void*)w17599, "surroundlife.js:200 function"},
{(const void*)w17609, "surroundlife.js:206 eve5"},
{(const void*)w17698, "surround.js:97 function"},
{(const void*)w17822, "surround.js:231 function"},
{(const void*)w17833, "surround.js:247 thunder"},
{(const void*)w17918, "station.js:140 hum"},
{(const void*)w17943, "station.js:175 eddies"},
{(const void*)f17968, "station.js:226 filter"},
{(const void*)w18022, "announcer.js:48 function"},
{(const void*)w18083, "announcer.js:103 function"},
{(const void*)w18107, "announcer.js:122 figures"},
{(const void*)w18134, "stage.js:68 marta"},
{(const void*)w18174, "stage.js:150 blower"},
{(const void*)w18424, "tour.js:167 beside"},
{(const void*)w18503, "jpg.js:35 square"},
{(const void*)w18525, "hello.js:31 function"},
{(const void*)w18571, "pad.js:23 clamp29"},
{(const void*)w18595, "pad.js:49 function"},
{(const void*)w18681, "story.js:124 none"},
{(const void*)w18688, "story.js:135 log"},
{(const void*)w18749, "story.js:252 tease"},
{(const void*)w18891, "story.js:498 function"},
{(const void*)w18988, "career.js:237 flat9"},
{(const void*)w18990, "career.js:238 lastRuns"},
{(const void*)w19130, "career.js:496 ok"},
{(const void*)w19181, "career.js:552 function"},
{(const void*)w19260, "career.js:629 stage"},
{(const void*)w19280, "career.js:647 weekSum"},
{(const void*)w19323, "career.js:884 winterCar"},
{(const void*)w19435, "career.js:1020 function"},
{(const void*)w19457, "career.js:1036 function"},
{(const void*)w19474, "career.js:1046 function"},
{(const void*)w19521, "careerrun.js:36 function"},
{(const void*)w19584, "shoprudy.js:61 function"},
{(const void*)w19629, "shopcar.js:11 function"},
{(const void*)w19839, "shopollie.js:150 hauled"},
{(const void*)w19843, "shopollie.js:174 rings2"},
{(const void*)w19905, "shophome.js:1 STORIES"},
{(const void*)w19968, "shopdrive.js:66 function"},
{(const void*)w20167, "shopshed.js:80 key"},
{(const void*)w20306, "shoplife.js:23 function"},
{(const void*)w20495, "shop.js:22 function"},
{(const void*)w20500, "shop.js:30 function"},
{(const void*)w20760, "firstplaces.js:7 function"},
{(const void*)w20872, "firstevening.js:40 function"},
{(const void*)w21005, "tin.js:63 function"},
{(const void*)w21083, "lastweek.js:92 function"},
{(const void*)w21091, "weekcard.js:29 splash"},
{(const void*)w21186, "weekcard.js:124 phood"},
{(const void*)w21189, "weekcard.js:126 phorn"},
{(const void*)w21203, "weekcard.js:135 live"},
{(const void*)w21217, "weekcard.js:145 box"},
{(const void*)w21223, "weekcard.js:147 function"},
{(const void*)w21264, "weekcard.js:175 function"},
{(const void*)w21348, "storyart.js:40 thistle"},
{(const void*)w21369, "storyart.js:63 live"},
{(const void*)w21551, "storyart.js:167 function"},
{(const void*)w21608, "storyart.js:190 function"},
{(const void*)w21719, "storyart.js:230 key"},
{(const void*)w21865, "careerview.js:157 box"},
{(const void*)w22011, "main.js:38 under13"},
{(const void*)w22037, "main.js:90 function"},
{(const void*)w22109, "main.js:269 pull"},
{(const void*)w22184, "main.js:308 showBuild"},
{(const void*)w22244, "main.js:377 function"},
{(const void*)w22269, "main.js:402 rules"},
{(const void*)w22270, "main.js:402 function"},
{(const void*)w22337, "main.js:450 controls"},
{(const void*)w22394, "main.js:515 car"},
{(const void*)w22403, "main.js:523 function"},
{(const void*)endOf33, nullptr}};
extern const size_t PLACED33 = sizeof PLACES33 / sizeof(Place);
