#include "game.hpp"
// watch2 10987
Value f115(Value f3_8462, Value X_8463, Value Y_8464, Value only2_8465) { Globals& G = *now_; 
Box* NEW_8478 = box();
if (!truthy(G.P2_462)) {
{
(void)call(f3_8462, undefined, nullptr, uint32_t(0));
return Value(array());
}
}
Value out10_8466 = Value(array()); Value own9_8467 = Value(object());
Box* M7_8468 = box(null); Box* subs_8469 = box(Value(array())); Box* cur_8470 = box(null); Box* told5_8471 = box(Value(false)); Box* n3_8472 = box(Value(0.0));

Value before2_8475 = G.plant_471;
(void)(G.plant_471 = Value(function(w118, "plant", 5, {Value(reinterpret_cast<uint64_t>(M7_8468), 0), only2_8465, out10_8466, X_8463, Y_8464}, 2)));
Value strung__8476 = G.wire_472;
(void)(G.wire_472 = Value(function(w119, "wire", 2, {Value(reinterpret_cast<uint64_t>(M7_8468), 0), only2_8465, Y_8464, X_8463, out10_8466}, 2)));

NEW_8478->v = made(SHAPE(19), {Value(function(w122, "beginPath", 0, {Value(reinterpret_cast<uint64_t>(subs_8469), 0), Value(reinterpret_cast<uint64_t>(cur_8470), 0), Value(reinterpret_cast<uint64_t>(told5_8471), 0), own9_8467}, 0)), Value(function(w123, "moveTo", 2, {Value(reinterpret_cast<uint64_t>(cur_8470), 0), own9_8467, Value(reinterpret_cast<uint64_t>(subs_8469), 0), Value(reinterpret_cast<uint64_t>(M7_8468), 0)}, 0)), Value(function(w124, "lineTo", 2, {own9_8467, Value(reinterpret_cast<uint64_t>(cur_8470), 0), Value(reinterpret_cast<uint64_t>(subs_8469), 0), Value(reinterpret_cast<uint64_t>(M7_8468), 0)}, 0)), Value(function(w125, "closePath", 0, {Value(reinterpret_cast<uint64_t>(cur_8470), 0), own9_8467}, 0)), Value(function(w126, "quadraticCurveTo", 4, {Value(reinterpret_cast<uint64_t>(cur_8470), 0), own9_8467, Value(reinterpret_cast<uint64_t>(M7_8468), 0), Value(reinterpret_cast<uint64_t>(subs_8469), 0)}, 0)), Value(function(w128, "bezierCurveTo", 6, {Value(reinterpret_cast<uint64_t>(cur_8470), 0), own9_8467, Value(reinterpret_cast<uint64_t>(M7_8468), 0), Value(reinterpret_cast<uint64_t>(subs_8469), 0)}, 0)), Value(function(w130, "arc", 6, {Value(reinterpret_cast<uint64_t>(NEW_8478), 0), own9_8467}, 0)), Value(function(w131, "ellipse", 8, {Value(reinterpret_cast<uint64_t>(NEW_8478), 0), own9_8467}, 0)), Value(function(w132, "rect", 4, {Value(reinterpret_cast<uint64_t>(cur_8470), 0), own9_8467, Value(reinterpret_cast<uint64_t>(subs_8469), 0), Value(reinterpret_cast<uint64_t>(M7_8468), 0)}, 0)), Value(function(w133, "fill", 2, {own9_8467, Value(reinterpret_cast<uint64_t>(told5_8471), 0), Value(reinterpret_cast<uint64_t>(subs_8469), 0), X_8463, Y_8464, out10_8466, Value(reinterpret_cast<uint64_t>(n3_8472), 0)}, 0)), Value(function(w134, "fillText", 3, {out10_8466, X_8463, Y_8464, own9_8467, Value(reinterpret_cast<uint64_t>(M7_8468), 0)}, 0)), Value(function(w135, "fillRect", 4, {own9_8467, Value(reinterpret_cast<uint64_t>(M7_8468), 0), X_8463, Y_8464, out10_8466, Value(reinterpret_cast<uint64_t>(n3_8472), 0)}, 0))});
(void)({ Value t1165 = get(NEW_8478->v, NM(187), SITE(825)); ({ const Value t1164 = Value(function(w136, "", 8, {Value(reinterpret_cast<uint64_t>(cur_8470), 0), Value(reinterpret_cast<uint64_t>(subs_8469), 0), Value(reinterpret_cast<uint64_t>(M7_8468), 0)}, 0)); set(t1165, NM(81), t1164, SITE(826)); t1164; }); });
for (Walk t1166(G.MOVES_463); t1166.next();) { Value k_8595 = t1166.now();
(void)({ const Value t1167 = Value(function(w137, "", 0, {Value(reinterpret_cast<uint64_t>(M7_8468), 0), own9_8467, k_8595}, 0)); put(NEW_8478->v, k_8595, t1167); t1167; });
}
for (Keys t1168(NEW_8478->v); t1168.next();) { Value k_8596 = t1168.now();
{
Value was_8597 = ({ const Value t1169 = element(G.P2_462, k_8596); put(own9_8467, k_8596, t1169); t1169; }); Value own__8598 = element(NEW_8478->v, k_8596);
(void)({ Value t1171 = G.P2_462; ({ const Value t1170 = Value(function(w138, "", 0, {only2_8465, was_8597, own__8598}, 0)); put(t1171, k_8596, t1170); t1170; }); });
}
}
Value stop2_8479 = ({ Value t1173; t1173 = ({ const Value t1174 = G.G2_465; if (t1174.none()) goto L1172; get(t1174, NM(45), SITE(827)); }); L1172: t1173; });
if (truthy(G.G2_465)) {
(void)({ Value t1176 = G.G2_465; ({ const Value t1175 = Value(function(w139, "", 2, {stop2_8479}, 0)); set(t1176, NM(45), t1175, SITE(828)); t1175; }); });
}
{ Finally fin_1177([&] {
(void)(G.plant_471 = before2_8475);
(void)(G.wire_472 = strung__8476);
if (truthy(G.G2_465)) {
(void)({ const Value t1178 = stop2_8479; set(G.G2_465, NM(45), t1178, SITE(829)); t1178; });
}
for (Keys t1179(NEW_8478->v); t1179.next();) { Value k_8601 = t1179.now();
(void)({ Value t1181 = G.P2_462; ({ const Value t1180 = element(own9_8467, k_8601); put(t1181, k_8601, t1180); t1180; }); });
}
});
{
(void)call(f3_8462, undefined, nullptr, uint32_t(0));
}
}
return out10_8466;
}
// function 11015
Value w120(const Call& c) { (void)c;   const Value Y_8464 = c.fn->held_()[0]; const Value c2_8494 = c.fn->held_()[1]; Box* M7_8468 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_8497 = c[0]; 
return ({ const Value t1223[] = {element(({ Value t1224 = element(q2_8497, 0.0); f116(c2_8494, t1224, element(q2_8497, 1.0), M7_8468); }), 1.0)}; call(Y_8464, undefined, t1223, uint32_t(1)); });
}
// beam 11209
Value w149(const Call& c) { (void)c;   Box* P16_8623 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_8610 = num(c.fn->held_()[1]);  Value a2_8645 = c[0]; Value b_8646 = c[1]; Value d_8647 = c[2]; Value e_8648 = c[3]; Value w_8649 = c[4]; Value q2_8650 = c[5]; 
double l_8651 = ({ const double t1392 = ({ double t1391 = (num(d_8647) - num(a2_8645)); Jhypot(t1391, (num(e_8648) - num(b_8646))); }); truthy(t1392) ? t1392 : 1.0; }); double u_8652 = ((((num(e_8648) - num(b_8646)) / l_8651) * num(w_8649)) / 2.0); double v_8653 = ((((num(d_8647) - num(a2_8645)) / l_8651) * num(w_8649)) / 2.0);
(void)({ const Value t1393 = P16_8623->v; ({ const Value t1394[] = {listed({listed({Value((num(a2_8645) - u_8652)), add(b_8646, Value(v_8653))}), listed({Value((num(d_8647) - u_8652)), add(e_8648, Value(v_8653))}), listed({add(d_8647, Value(u_8652)), Value((num(e_8648) - v_8653))}), listed({add(a2_8645, Value(u_8652)), Value((num(b_8646) - v_8653))})}), q2_8650, Value(((m3_8610 * num(w_8649)) > 2.2))}; invoke(t1393, NM(280), SITE(952), t1394, uint32_t(3)); }); });
return undefined;
}
// gable 11265
Value w156(const Call& c) { (void)c;   Box* P16_8623 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_8610 = num(c.fn->held_()[1]);  Value a2_8681 = c[0]; Value b_8682 = c[1]; Value w_8683 = c[2]; Value h4_8684 = c[3]; Value rise_8685 = c[4]; Value wall5_8686 = c[5]; Value roof5_8687 = c[6]; Value t1449 = c[7]; if (t1449.undef()) t1449 = Value(0.4); Value ov4_8688 = t1449; 
(void)({ const Value t1450 = P16_8623->v; ({ const Value t1451[] = {listed({listed({a2_8681, b_8682}), listed({a2_8681, add(b_8682, h4_8684)}), listed({add(a2_8681, Value((num(w_8683) / 2.0))), add(add(b_8682, h4_8684), rise_8685)}), listed({add(a2_8681, w_8683), add(b_8682, h4_8684)}), listed({add(a2_8681, w_8683), b_8682})}), wall5_8686}; invoke(t1450, NM(280), SITE(981), t1451, uint32_t(2)); }); });
double k_8689 = (num(rise_8685) / (num(w_8683) / 2.0)); double t_8690 = Jmax(0.32, (0.9 / m3_8610));
(void)({ const Value t1452 = P16_8623->v; ({ const Value t1453[] = {listed({listed({Value((num(a2_8681) - num(ov4_8688))), Value(({ Value t1454 = add(b_8682, h4_8684); (num(t1454) - (num(ov4_8688) * k_8689)); }))}), listed({add(a2_8681, Value((num(w_8683) / 2.0))), add(add(b_8682, h4_8684), rise_8685)}), listed({add(add(a2_8681, w_8683), ov4_8688), Value(({ Value t1455 = add(b_8682, h4_8684); (num(t1455) - (num(ov4_8688) * k_8689)); }))}), listed({add(add(a2_8681, w_8683), ov4_8688), Value((({ Value t1456 = add(b_8682, h4_8684); (num(t1456) - (num(ov4_8688) * k_8689)); }) + t_8690))}), listed({add(a2_8681, Value((num(w_8683) / 2.0))), add(add(add(b_8682, h4_8684), rise_8685), Value((t_8690 * 1.3)))}), listed({Value((num(a2_8681) - num(ov4_8688))), Value((({ Value t1457 = add(b_8682, h4_8684); (num(t1457) - (num(ov4_8688) * k_8689)); }) + t_8690))})}), ({ const Value t1458 = P16_8623->v; ({ const Value t1459[] = {roof5_8687}; invoke(t1458, NM(284), SITE(982), t1459, uint32_t(1)); }); })}; invoke(t1452, NM(280), SITE(983), t1453, uint32_t(2)); }); });
return undefined;
}
// function 12858
Value w215(const Call& c) { (void)c;     Value R5_9297 = c[0]; 
return Value((truthy(get(R5_9297, NM(64), SITE(1759))) ? 1.0 : 0.0));
}
// lit7 14518
Value f248(double n3_9532, Value K_9526, Value L3_9528) { Globals& G = *now_; 
return ({ const Value t3163 = K_9526; ({ const Value t3164[] = {({ const Value t3165 = K_9526; ({ const Value t3166[] = {({ const Value t3167 = L3_9528; ({ const Value t3168[] = {listed({Value(92.0), Value(100.0), Value(104.0)})}; invoke(t3167, NM(302), SITE(2069), t3168, uint32_t(1)); }); }), G.WARM6_684, Value((0.8 * num(({ const Value t3169 = L3_9528; ({ const Value t3170[] = {Value(n3_9532), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t3169, NM(81), SITE(2070), t3170, uint32_t(4)); }); }))))}; invoke(t3165, NM(269), SITE(2071), t3166, uint32_t(3)); }); })}; invoke(t3163, NM(268), SITE(2072), t3164, uint32_t(1)); }); });
}
// crest 21605
Value f512(Value c2_11125, Value q2_11126, double d_11127, Value x_11128, Value y_11129, Value style_11130, double a2_11131) { Globals& G = *now_; 
if (((!truthy(q2_11126) || !equal(Value(kindOf(q2_11126)), TX(132))) || (a2_11131 < 0.02))) {
return undefined;
}
(void)({ const Value t6049 = c2_11125; invoke(t6049, NM(35), SITE(3911), nullptr, uint32_t(0)); });
(void)({ const Value t6050 = c2_11125; ({ const Value t6051[] = {q2_11126}; invoke(t6050, NM(322), SITE(3912), t6051, uint32_t(1)); }); });
(void)({ const Value t6052 = c2_11125; ({ const Value t6053[] = {Value(((-num(x_11128)) * d_11127)), Value(((-num(y_11129)) * d_11127))}; invoke(t6052, NM(207), SITE(3913), t6053, uint32_t(2)); }); });
(void)({ const double t6054 = a2_11131; set(c2_11125, NM(30), Value(t6054), SITE(3914)); t6054; });
(void)({ const Value t6055 = style_11130; set(c2_11125, NM(27), t6055, SITE(3915)); t6055; });
(void)({ const Value t6056 = c2_11125; ({ const Value t6057[] = {({ const Value t6058[] = {q2_11126}; call(G.hole_894, undefined, t6058, uint32_t(1)); }), TX(302)}; invoke(t6056, NM(188), SITE(3916), t6057, uint32_t(2)); }); });
(void)({ const Value t6059 = c2_11125; invoke(t6059, NM(40), SITE(3917), nullptr, uint32_t(0)); });
return undefined;
}
// function 26318
Value w624(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_11987 = c.fn->held_()[0];  Value f3_12032 = c[0]; 
Value P16_12033 = construct(G.Points_899, nullptr, uint32_t(0));
(void)f564(P16_12033, get(f3_12032, NM(279), SITE(4893)), ax2_11987, undefined);
return ({ Obj* t7746 = object(2); copyInto(t7746, f3_12032); t7746->put(NM(281), get(P16_12033, NM(305), SITE(4894))); Value{t7746}; });
}
// bird 37243
Value f982(Value c2_14328, Value x_14329, Value y_14330, Value r_14331, Value f3_14332, Value up6_14333, Value bank7_14334, Value kind3_14335, Value way3_14336, Value neck_14337) { if (missing(up6_14333)) up6_14333 = Value(1.0); if (missing(bank7_14334)) bank7_14334 = Value(0.0); if (missing(kind3_14335)) kind3_14335 = Value(0.0); if (missing(way3_14336)) way3_14336 = Value(0.0); if (missing(neck_14337)) neck_14337 = Value(0.42); 
if (truthy(({ const Value t15733 = way3_14336; !truthy(t15733) ? t15733 : Value(less(r_14331, Value(1.6), 1)); }))) {
{
double q2_14340 = std::fabs(num(way3_14336)); double g_14341 = Jsign(num(way3_14336)); double d_14342 = ((g_14341 * num(r_14331)) * (0.35 + (0.65 * q2_14340))); double a3_14343 = (({ double t15734 = ((std::sin(num(f3_14332)) * 0.8) * num(up6_14333)); (t15734 - (0.26 * (1.0 - num(up6_14333)))); }) * num(r_14331)); double t2_14344 = ((num(bank7_14334) * num(r_14331)) * 0.3); double open11_14345 = (num(r_14331) * (0.95 - (0.75 * q2_14340))); double root_14346 = (num(r_14331) * 0.17); double bow4_14347 = ((-num(r_14331)) * 0.16);
for (Walk t15735(listed({Value((-1.0)), Value(1.0)})); t15735.next();) { Value e_14351 = t15735.now();
{
double k2_14352 = (less(e_14351, Value(0.0), 1) ? 0.86 : 1.0); double tx_14353 = ({ double t15737 = ({ Value t15736 = add(x_14329, Value((num(e_14351) * open11_14345))); (num(t15736) - (((g_14341 * num(r_14331)) * 0.3) * q2_14340)); }); (t15737 + (less(e_14351, Value(0.0), 1) ? (((g_14341 * num(r_14331)) * 0.26) * q2_14340) : 0.0)); }); Value ty_14354 = ({ Value t15738 = add(y_14330, Value((a3_14343 * k2_14352))); add(t15738, Value((num(e_14351) * (-t2_14344)))); });
(void)({ const Value t15739 = c2_14328; ({ const Value t15740[] = {add(x_14329, Value(((g_14341 * root_14346) * 1.2))), y_14330}; invoke(t15739, NM(193), SITE(10294), t15740, uint32_t(2)); }); });
(void)({ const Value t15741 = c2_14328; ({ const Value t15742[] = {Value(({ double t15743 = (num(add(add(x_14329, Value((g_14341 * root_14346))), Value(tx_14353))) / 2.0); (t15743 + ((g_14341 * num(r_14331)) * 0.1)); })), Value(((num(add(y_14330, ty_14354)) / 2.0) + bow4_14347)), Value(tx_14353), ty_14354}; invoke(t15741, NM(248), SITE(10295), t15742, uint32_t(4)); }); });
if (less(r_14331, Value(3.0), 1)) {
(void)({ const Value t15744 = c2_14328; ({ const Value t15745[] = {Value(({ double t15746 = (((num(x_14329) - (g_14341 * root_14346)) + tx_14353) / 2.0); (t15746 - ((g_14341 * num(r_14331)) * 0.04)); })), Value(((num(add(y_14330, ty_14354)) / 2.0) + (bow4_14347 * 0.3))), Value((num(x_14329) - ((g_14341 * root_14346) * 1.3))), y_14330}; invoke(t15744, NM(248), SITE(10296), t15745, uint32_t(4)); }); });
}
}
}
double n3_14348 = (d_14342 * num(neck_14337)); double l_14349 = (d_14342 * 0.5); double k_14350 = (num(r_14331) * 0.1);
(void)({ const Value t15747 = c2_14328; ({ const Value t15748[] = {Value((num(x_14329) - l_14349)), add(y_14330, Value((num(r_14331) * 0.04)))}; invoke(t15747, NM(193), SITE(10297), t15748, uint32_t(2)); }); });
(void)({ const Value t15749 = c2_14328; ({ const Value t15750[] = {x_14329, Value((num(y_14330) - (k_14350 * 0.6))), add(x_14329, Value(n3_14348)), Value((num(y_14330) - (num(r_14331) * 0.05)))}; invoke(t15749, NM(248), SITE(10298), t15750, uint32_t(4)); }); });
if (less(r_14331, Value(3.0), 1)) {
(void)({ const Value t15751 = c2_14328; ({ const Value t15752[] = {add(x_14329, Value((d_14342 * 0.05))), add(y_14330, Value((k_14350 * 1.5))), Value((num(x_14329) - l_14349)), add(y_14330, Value((num(r_14331) * 0.04)))}; invoke(t15751, NM(248), SITE(10299), t15752, uint32_t(4)); }); });
}
return undefined;
}
}
double a2_14338 = ({ double t15754 = (((std::sin(num(f3_14332)) * num(r_14331)) * 0.6) * num(up6_14333)); (t15754 - ({ double t15753 = (num(r_14331) * (equal(kind3_14335, Value(2.0)) ? 0.16 : 0.22)); (t15753 * (1.0 - num(up6_14333))); })); }); double t_14339 = ((num(bank7_14334) * num(r_14331)) * 0.3);
(void)({ const Value t15755 = c2_14328; ({ const Value t15756[] = {Value((num(x_14329) - num(r_14331))), add(add(y_14330, Value(a2_14338)), Value(t_14339))}; invoke(t15755, NM(193), SITE(10300), t15756, uint32_t(2)); }); });
(void)({ const Value t15757 = c2_14328; ({ const Value t15758[] = {Value((num(x_14329) - (num(r_14331) * 0.45))), Value((({ double t15759 = (num(y_14330) - (num(r_14331) * 0.3)); (t15759 - (truthy(up6_14333) ? ((std::sin(num(f3_14332)) * num(r_14331)) * 0.12) : 0.0)); }) + (t_14339 * 0.4))), x_14329, y_14330}; invoke(t15757, NM(248), SITE(10301), t15758, uint32_t(4)); }); });
(void)({ const Value t15760 = c2_14328; ({ const Value t15761[] = {add(x_14329, Value((num(r_14331) * 0.45))), Value((({ double t15762 = (num(y_14330) - (num(r_14331) * 0.3)); (t15762 - (truthy(up6_14333) ? ((std::sin(num(f3_14332)) * num(r_14331)) * 0.12) : 0.0)); }) - (t_14339 * 0.4))), add(x_14329, r_14331), Value((num(add(y_14330, Value(a2_14338))) - t_14339))}; invoke(t15760, NM(248), SITE(10302), t15761, uint32_t(4)); }); });
if ((equal(kind3_14335, Value(2.0)) && less(r_14331, Value(4.0), 1))) {
{
(void)({ const Value t15763 = c2_14328; ({ const Value t15764[] = {x_14329, Value((num(y_14330) - (num(r_14331) * 0.05)))}; invoke(t15763, NM(193), SITE(10303), t15764, uint32_t(2)); }); });
(void)({ const Value t15765 = c2_14328; ({ const Value t15766[] = {add(x_14329, Value((num(r_14331) * 0.02))), add(y_14330, Value((num(r_14331) * 0.2)))}; invoke(t15765, NM(192), SITE(10304), t15766, uint32_t(2)); }); });
(void)({ const Value t15767 = c2_14328; ({ const Value t15768[] = {Value((num(x_14329) - num(r_14331))), add(add(y_14330, Value(a2_14338)), Value(t_14339))}; invoke(t15767, NM(193), SITE(10305), t15768, uint32_t(2)); }); });
(void)({ const Value t15769 = c2_14328; ({ const Value t15770[] = {Value((num(x_14329) - (num(r_14331) * 1.08))), Value(({ Value t15771 = add(add(y_14330, Value(a2_14338)), Value(t_14339)); (num(t15771) - (num(r_14331) * 0.1)); }))}; invoke(t15769, NM(192), SITE(10306), t15770, uint32_t(2)); }); });
(void)({ const Value t15772 = c2_14328; ({ const Value t15773[] = {add(x_14329, r_14331), Value((num(add(y_14330, Value(a2_14338))) - t_14339))}; invoke(t15772, NM(193), SITE(10307), t15773, uint32_t(2)); }); });
(void)({ const Value t15774 = c2_14328; ({ const Value t15775[] = {add(x_14329, Value((num(r_14331) * 1.08))), Value(({ double t15776 = (num(add(y_14330, Value(a2_14338))) - t_14339); (t15776 - (num(r_14331) * 0.1)); }))}; invoke(t15774, NM(192), SITE(10308), t15775, uint32_t(2)); }); });
}
}
return undefined;
}
Value w982(const Call& c) { (void)c;  return Value(f982(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], c[9])); }
// rect 39003
Value w1072(const Call& c) { (void)c; Value self = c.self;  const Value c2_14905 = c.fn->held_()[0]; const double m3_14917 = num(c.fn->held_()[1]); const Value css12_14907 = c.fn->held_()[2]; const Value ink2_14903 = c.fn->held_()[3];  Value x_14923 = c[0]; Value y_14924 = c[1]; Value w_14925 = c[2]; Value h4_14926 = c[3]; Value fill_14927 = c[4]; Value t17038 = c[5]; if (t17038.undef()) t17038 = Value(true); Value stroke_14928 = t17038; Value t17039 = c[6]; if (t17039.undef()) t17039 = Value(1.0); Value al_14929 = t17039; 
(void)({ const Value t17040 = c2_14905; invoke(t17040, NM(186), SITE(11120), nullptr, uint32_t(0)); });
(void)({ const Value t17041 = c2_14905; ({ const Value t17042[] = {({ const Value t17043 = self; ({ const Value t17044[] = {x_14923}; invoke(t17043, NM(122), SITE(11121), t17044, uint32_t(1)); }); }), ({ const Value t17045 = self; ({ const Value t17046[] = {add(y_14924, h4_14926), x_14923}; invoke(t17045, NM(276), SITE(11122), t17046, uint32_t(2)); }); }), Value((num(w_14925) * m3_14917)), Value((num(h4_14926) * m3_14917))}; invoke(t17041, NM(250), SITE(11123), t17042, uint32_t(4)); }); });
if (truthy(fill_14927)) {
{
(void)({ const Value t17048 = (equal(Value(kindOf(fill_14927)), TX(130)) ? fill_14927 : ({ const Value t17047[] = {fill_14927, al_14929}; call(css12_14907, undefined, t17047, uint32_t(2)); })); set(c2_14905, NM(27), t17048, SITE(11124)); t17048; });
(void)({ const Value t17049 = c2_14905; invoke(t17049, NM(188), SITE(11125), nullptr, uint32_t(0)); });
}
}
if (truthy(stroke_14928)) {
{
(void)({ const Value t17050 = ink2_14903; set(c2_14905, NM(185), t17050, SITE(11126)); t17050; });
(void)({ const double t17051 = 1.0; set(c2_14905, NM(189), Value(t17051), SITE(11127)); t17051; });
(void)({ const Value t17052 = c2_14905; invoke(t17052, NM(190), SITE(11128), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 41331
static Sleeper g1339(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value KIMONO_15358 = c.fn->held_()[0]; Value S37_15743 = c[0]; 
Value l_15744 = ({ const Value t20524 = listed({Value(0.0), Value(1.0)}); ({ const Value t20525[] = {Value(function(w1340, "", 1, {S37_15743, KIMONO_15358}, 2))}; invoke(t20524, NM(16), SITE(13362), t20525, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20526 = S37_15743; ({ const Value t20527[] = {({ const Value t20528 = element(l_15744, 0.0); ({ const Value t20529[] = {add(get(S37_15743, NM(7), SITE(13363)), Value(0.5)), get(S37_15743, NM(146), SITE(13364))}; invoke(t20528, NM(1065), SITE(13365), t20529, uint32_t(2)); }); }), ({ const Value t20530 = element(l_15744, 1.0); ({ const Value t20531[] = {Value((num(get(S37_15743, NM(7), SITE(13366))) - 0.5)), get(S37_15743, NM(146), SITE(13367))}; invoke(t20530, NM(1065), SITE(13368), t20531, uint32_t(2)); }); })}; invoke(t20526, NM(305), SITE(13369), t20527, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20532 = element(l_15744, 0.0); ({ const Value t20533[] = {TX(963), Value(3.0)}; invoke(t20532, NM(1069), SITE(13370), t20533, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20534 = S37_15743; ({ const Value t20535[] = {({ const Value t20536 = element(l_15744, 0.0); ({ const Value t20537[] = {TX(1340), Value(4.0)}; invoke(t20536, NM(1069), SITE(13371), t20537, uint32_t(2)); }); }), ({ const Value t20538 = element(l_15744, 1.0); ({ const Value t20539[] = {TX(1308), Value(4.0)}; invoke(t20538, NM(1069), SITE(13372), t20539, uint32_t(2)); }); })}; invoke(t20534, NM(305), SITE(13373), t20535, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20540[] = {S37_15743, element(l_15744, 0.0), element(l_15744, 1.0), Value(8.0)}; call(G.chat_6656, undefined, t20540, uint32_t(4)); })});
(void)(co_await Each{({ const Value t20541 = S37_15743; ({ const Value t20542[] = {({ const Value t20543 = element(l_15744, 0.0); ({ const Value t20544[] = {Value(1.0)}; invoke(t20543, NM(585), SITE(13374), t20544, uint32_t(1)); }); }), ({ const Value t20545 = element(l_15744, 1.0); ({ const Value t20546[] = {Value(1.0)}; invoke(t20545, NM(585), SITE(13375), t20546, uint32_t(1)); }); })}; invoke(t20541, NM(305), SITE(13376), t20542, uint32_t(2)); }); })});
co_return undefined;
}
Value w1339(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1339(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41346
Value w1345(const Call& c) { (void)c;     Value a2_15752 = c[0]; 
return ({ const Value t20591 = a2_15752; ({ const Value t20592[] = {Value(1.0)}; invoke(t20591, NM(585), SITE(13400), t20592, uint32_t(1)); }); });
}
// function 45497
static Sleeper g1692(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16710 = c[0]; 
Value t_16711 = ({ const Value t27139 = S37_16710; ({ const Value t27140[] = {TX(1236), TX(13)}; invoke(t27139, NM(1067), SITE(17735), t27140, uint32_t(2)); }); }); Value l_16712 = ({ const Value t27141[] = {S37_16710, listed({TX(1013), TX(1262), TX(1012)}), Value(3.0)}; call(G.group5_1525, undefined, t27141, uint32_t(3)); });
(void)({ const Value t27142 = ({ 0.0; undefined; }); set(t_16711, NM(58), t27142, SITE(17736)); t27142; });
(void)({ const Value t27143 = TX(1675); set(t_16711, NM(813), t27143, SITE(17737)); t27143; });
(void)({ const Value t27144 = l_16712; ({ const Value t27145[] = {Value(function(w1693, "", 1, {}, 2))}; invoke(t27144, NM(21), SITE(17738), t27145, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27146 = S37_16710; ({ Arr* t27147 = array(2); t27147->push(({ const Value t27148 = t_16711; ({ const Value t27149[] = {add(get(S37_16710, NM(7), SITE(17739)), Value(2.2)), get(S37_16710, NM(146), SITE(17740))}; invoke(t27148, NM(1065), SITE(17741), t27149, uint32_t(2)); }); })); spread(t27147, ({ const Value t27150 = l_16712; ({ const Value t27151[] = {Value(function(w1694, "", 2, {S37_16710}, 2))}; invoke(t27150, NM(16), SITE(17742), t27151, uint32_t(1)); }); })); const Value t27147r = invoke(t27146, NM(305), SITE(17743), t27147->a, uint32_t(t27147->n)); keep(t27147); t27147r; }); })});
(void)({ const double t27152 = (-1.0); set(t_16711, NM(152), Value(t27152), SITE(17744)); t27152; });
(void)({ const Value t27153 = l_16712; ({ const Value t27154[] = {Value(function(w1695, "", 1, {}, 2))}; invoke(t27153, NM(21), SITE(17745), t27154, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27155 = S37_16710; ({ Arr* t27156 = array(2); t27156->push(({ const Value t27157 = t_16711; ({ const Value t27158[] = {TX(85), Value(4.0)}; invoke(t27157, NM(1069), SITE(17746), t27158, uint32_t(2)); }); })); spread(t27156, ({ const Value t27159 = l_16712; ({ const Value t27160[] = {Value(function(w1696, "", 1, {}, 2))}; invoke(t27159, NM(16), SITE(17747), t27160, uint32_t(1)); }); })); const Value t27156r = invoke(t27155, NM(305), SITE(17748), t27156->a, uint32_t(t27156->n)); keep(t27156); t27156r; }); })});
(void)(co_await Each{({ const Value t27161[] = {S37_16710, t_16711, add(get(S37_16710, NM(7), SITE(17749)), Value(0.6)), Value(0.12)}; call(G.bound_6663, undefined, t27161, uint32_t(4)); })});
(void)({ const double t27162 = (-1.0); set(t_16711, NM(152), Value(t27162), SITE(17750)); t27162; });
for (Walk t27163(l_16712); t27163.next();) { Value a2_16718 = t27163.now();
{
Value x_16719 = get(a2_16718, NM(7), SITE(17751));
(void)(co_await Each{({ const Value t27164[] = {S37_16710, a2_16718, add(x_16719, Value(1.6)), ({ const Value t27165 = S37_16710; ({ const Value t27166[] = {Value(0.3), Value(0.9)}; invoke(t27165, NM(153), SITE(17752), t27166, uint32_t(2)); }); })}; call(G.bound_6663, undefined, t27164, uint32_t(4)); })});
(void)(co_await Each{({ const Value t27167 = a2_16718; ({ const Value t27168[] = {({ const Value t27169 = S37_16710; ({ const Value t27170[] = {TX(1154), TX(1276), TX(1073)}; invoke(t27169, NM(1066), SITE(17753), t27170, uint32_t(3)); }); }), Value(1.6)}; invoke(t27167, NM(1069), SITE(17754), t27168, uint32_t(2)); }); })});
(void)({ const double t27171 = (-1.0); set(a2_16718, NM(152), Value(t27171), SITE(17755)); t27171; });
(void)(co_await Each{({ const Value t27172 = a2_16718; ({ const Value t27173[] = {x_16719, get(S37_16710, NM(146), SITE(17756))}; invoke(t27172, NM(1065), SITE(17757), t27173, uint32_t(2)); }); })});
(void)({ const double t27174 = 1.0; set(a2_16718, NM(152), Value(t27174), SITE(17758)); t27174; });
}
}
(void)({ const Value t27175 = S37_16710; ({ const Value t27176[] = {TX(1074), Value((-20.0)), element(l_16712, 0.0)}; invoke(t27175, NM(1051), SITE(17759), t27176, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27177 = S37_16710; ({ Arr* t27178 = array(2); t27178->push(({ const Value t27179 = t_16711; ({ const Value t27180[] = {TX(1155), Value(2.0)}; invoke(t27179, NM(1069), SITE(17760), t27180, uint32_t(2)); }); })); spread(t27178, ({ const Value t27181 = l_16712; ({ const Value t27182[] = {Value(function(w1697, "", 1, {}, 2))}; invoke(t27181, NM(16), SITE(17761), t27182, uint32_t(1)); }); })); const Value t27178r = invoke(t27177, NM(305), SITE(17762), t27178->a, uint32_t(t27178->n)); keep(t27178); t27178r; }); })});
(void)(co_await Each{({ const Value t27183 = S37_16710; ({ Arr* t27184 = array(2); t27184->push(({ const Value t27185 = t_16711; ({ const Value t27186[] = {Value(1.0)}; invoke(t27185, NM(585), SITE(17763), t27186, uint32_t(1)); }); })); spread(t27184, ({ const Value t27187 = l_16712; ({ const Value t27188[] = {Value(function(w1698, "", 1, {}, 2))}; invoke(t27187, NM(16), SITE(17764), t27188, uint32_t(1)); }); })); const Value t27184r = invoke(t27183, NM(305), SITE(17765), t27184->a, uint32_t(t27184->n)); keep(t27184); t27184r; }); })});
co_return undefined;
}
Value w1692(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1692(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// inPool 49080
bool f1787(Value p_17246, double x_17247, double y_17248, Value b_17249) { if (missing(b_17249)) b_17249 = get(p_17246, NM(135), SITE(19054)); 
if (truthy(({ const Value t28645 = get(p_17246, NM(136), SITE(19055)); !truthy(t28645) ? t28645 : Value(({ double t28644 = (x_17247 * Jsign(num(get(p_17246, NM(136), SITE(19056))))); (t28644 > std::fabs(num(get(p_17246, NM(136), SITE(19057))))); })); }))) {
return false;
}
Value s2_17250 = get(p_17246, NM(144), SITE(19058)); double X_17251 = ({ double t28646 = (x_17247 + (0.05 * std::sin(num(add(Value((y_17248 * 3.9)), s2_17250))))); (t28646 + (0.018 * std::sin((((y_17248 * 8.3) + (x_17247 * 5.0)) + (num(s2_17250) * 2.1))))); }); double Y_17252 = ({ double t28647 = (y_17248 + (0.09 * std::sin((((x_17247 * 4.6) + (y_17248 * 1.9)) + (num(s2_17250) * 1.3))))); (t28647 + (0.025 * std::sin(((x_17247 * 10.0) + (num(s2_17250) * 0.7))))); });
double f3_17253 = 0.0;
{ double j_17254 = 0.0;
for (; (j_17254 < 16.0); (void)(j_17254 = (j_17254 + 4.0))) {
{
double u_17255 = ({ double t28649 = (X_17251 - num(element(b_17249, j_17254))); (t28649 / num(element(b_17249, (j_17254 + 2.0)))); }); double v_17256 = ({ double t28650 = (Y_17252 - num(element(b_17249, (j_17254 + 1.0)))); (t28650 / num(element(b_17249, (j_17254 + 3.0)))); }); double q2_17257 = (1.0 - (((u_17255 * u_17255) + (v_17256 * v_17256)) * 0.25));
if ((q2_17257 > 0.0)) {
(void)(f3_17253 = (f3_17253 + (q2_17257 * q2_17257)));
}
}
} }
return (f3_17253 > 0.5625);
}
// range 49891
Value f1798(Value l_17442, Value r_17443, double x_17444, double foot8_17445, Value tall2_17446, double wa_17447, double n3_17448, Value lean5_17449, Value W9_17450, double steep3_17451) { Globals& G = *now_; if (missing(steep3_17451)) steep3_17451 = 0.0; 
(void)f1797(l_17442, r_17443, Value(x_17444), Value(foot8_17445), tall2_17446, wa_17447, add(({ const Value t28897[] = {Value(1.5), Value(2.6)}; call(r_17443, undefined, t28897, uint32_t(2)); }), Value(steep3_17451)), lean5_17449, undefined);
{ double i_17452 = 0.0;
for (; (i_17452 < n3_17448); (i_17452 = (i_17452 + 1.0))) {
{
double d_17453 = (less(call(r_17443, undefined, nullptr, uint32_t(0)), Value(0.66), 0) ? 1.0 : (-1.0)); double k_17454 = ({ Value t28900 = ({ const Value t28899[] = {Value(0.25), Value(0.82)}; call(r_17443, undefined, t28899, uint32_t(2)); }); (num(t28900) * (1.0 - (0.1 * i_17452))); }); double off3_17455 = (wa_17447 * num(({ const Value t28901[] = {Value(0.45), Value(1.25)}; call(r_17443, undefined, t28901, uint32_t(2)); })));
(void)({ Value t28907 = ({ const Value t28902[] = {Value((x_17444 + (d_17453 * off3_17455))), Value((num(W9_17450) * 0.14)), Value((num(W9_17450) * 0.86))}; call(G.clamp4_256, undefined, t28902, uint32_t(3)); }); double t28908 = ((num(tall2_17446) * k_17454) * (1.0 - ((0.35 * off3_17455) / wa_17447))); double t28909 = (wa_17447 * num(({ const Value t28903[] = {Value(0.32), Value(0.62)}; call(r_17443, undefined, t28903, uint32_t(2)); }))); Value t28910 = ({ const Value t28904[] = {Value(1.3), Value(2.4)}; call(r_17443, undefined, t28904, uint32_t(2)); }); double t28911 = (num(lean5_17449) * num(({ const Value t28905[] = {Value(0.6), Value(1.3)}; call(r_17443, undefined, t28905, uint32_t(2)); }))); f1797(l_17442, r_17443, t28907, Value(foot8_17445), Value(t28908), t28909, t28910, Value(t28911), ({ const Value t28906[] = {Value((-0.04)), Value(0.12)}; call(r_17443, undefined, t28906, uint32_t(2)); })); });
}
} }
return undefined;
}
// max12 56426
double f1981(Value k_19166, Value M7_19075, Value Q6_19074) { 
double n3_19167 = 0.0;
{ double i_19168 = 0.0;
for (; less(Value(i_19168), M7_19075, 2); (void)(i_19168 = (i_19168 + 8.0))) {
(void)(n3_19167 = ({ double t32081 = n3_19167; Jmax(t32081, num(element(element(Q6_19074, i_19168), k_19166))); }));
} }
return std::ceil((n3_19167 - 0.02));
}
// function 57156
Value w2063(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_19441 = c.fn->held_()[0];  Value r_19681 = c[0]; Value p_19682 = c[1]; 
return ({ const Value t33045[] = {L3_19441, get(L3_19441, NM(140), SITE(21278)), Value((num(r_19681) * 0.97)), p_19682}; call(G.window__1956, undefined, t33045, uint32_t(4)); });
}
// w 57199
Value f2067(double x_19698, double n3_19699) { 
double i_19700 = Jmin((n3_19699 - 2.0), std::floor(x_19698)); double t_19701 = (x_19698 - i_19700); double u_19702 = (1.0 - t_19701);
return listed({Value(i_19700), Value(((((-0.5) * t_19701) * u_19702) * u_19702)), Value((1.0 + ((t_19701 * t_19701) * ((1.5 * t_19701) - 2.5)))), Value((1.0 + ((u_19702 * u_19702) * ((1.5 * u_19702) - 2.5)))), Value(((((-0.5) * u_19702) * t_19701) * t_19701))});
}
// h4 58254
Value f2082(double q2_19934, Value world_19925, double n3_19930) { Globals& G = *now_; 
return ({ const Value t33404[] = {get(world_19925, NM(144), SITE(21552)), Value(q2_19934), Value(n3_19930)}; call(G.hash_260, undefined, t33404, uint32_t(3)); });
}
// function 59781
Value w2164(const Call& c) { (void)c;   const Value l_20813 = c.fn->held_()[0];  Value v2_20854 = c[0]; Value i_20855 = c[1]; 
return Value(({ double t36135 = (2.0 * num(v2_20854)); (t36135 - num(element(element(l_20813, (num(lengthOf(l_20813, SITE(23219))) - 3.0)), i_20855))); }));
}
// at15 61511
Value f2276(Value X_21703, Box* PX_19971, Value zf_21695, Box* PY_19972, Value world_19937, Box* carX_19966, Box* s2_19958, Box* f3_19956, Box* dz_19948, Box* yh_19968, Box* H0_19965) { 
return listed({f2365(X_21703, ({ const Value t38626[] = {X_21703}; call(zf_21695, undefined, t38626, uint32_t(1)); }), carX_19966, s2_19958, f3_19956, dz_19948), Value(({ Value t38630 = ({ const Value t38627 = world_19937; ({ const Value t38628[] = {X_21703}; invoke(t38627, NM(42), SITE(24690), t38628, uint32_t(1)); }); }); f2366(t38630, ({ const Value t38629[] = {X_21703}; call(zf_21695, undefined, t38629, uint32_t(1)); }), yh_19968, H0_19965, f3_19956, dz_19948); }))});
}
// far_2 62139
Value f2331(Value q2_22082, Box* L3_19992, Value z_22061, Box* airy2_20033, Value st4_19938, Box* here3_19963) { Globals& G = *now_; 
return ({ const Value t39668[] = {({ const Value t39669[] = {q2_22082, get(L3_19992->v, NM(267), SITE(25353)), Value((0.3 * num(get(L3_19992->v, NM(233), SITE(25354)))))}; call(G.mixc2_1916, undefined, t39669, uint32_t(3)); }), get(L3_19992->v, NM(308), SITE(25355)), Value((less(z_22061, Value(52.0), 1) ? f2384(z_22061, st4_19938, here3_19963) : 0.0))}; call(G.mixc2_1916, undefined, t39668, uint32_t(3)); });
}
// laneZ3 62049
Value f2467(Value o_22782, Value world_19937) { 
return ({ const Value t40749 = world_19937; ({ const Value t40750[] = {get(o_22782, NM(78), SITE(25948)), get(o_22782, NM(54), SITE(25949)), get(o_22782, NM(152), SITE(25950))}; invoke(t40749, NM(146), SITE(25951), t40750, uint32_t(3)); }); });
}
Value w2467(const Call& c) { (void)c; const Value world_19937 = c.fn->held_()[0]; return Value(f2467(c[0], world_19937)); }
// function 63943
Value w2516(const Call& c) { (void)c;   const Value c2_23020 = c.fn->held_()[0];  Value p_23040 = c[0]; Value n3_23041 = c[1]; 
return ({ const Value t41388 = c2_23020; const Value t41389 = element(t41388, (truthy(n3_23041) ? TX(134) : TX(135))); ({ Arr* t41390 = array(1); spread(t41390, p_23040); const Value t41390r = call(t41389, t41388, t41390->a, uint32_t(t41390->n)); keep(t41390); t41390r; }); });
}
// r 66019
Value f2550(double n4_23243, Value o_23218) { Globals& G = *now_; 
return ({ const Value t41806[] = {get(o_23218, NM(144), SITE(26761)), Value(n4_23243)}; call(G.hash_260, undefined, t41806, uint32_t(2)); });
}
// r 73043
Value w2738(const Call& c) { (void)c;      
return Value(0.0);
}
// tank2 73783
Value f2752(Value K_24612, Value P16_24613, Value mat5_24614, double x_24615, double up6_24616) { Globals& G = *now_; if (missing(up6_24616)) up6_24616 = 1.6; 
(void)({ const Value t44689 = P16_24613; ({ const Value t44690[] = {listed({listed({listed({Value((x_24615 - 0.7)), Value(0.0)}), listed({Value((x_24615 - 0.6)), Value(up6_24616)})}), listed({listed({Value((x_24615 + 0.7)), Value(0.0)}), listed({Value((x_24615 + 0.6)), Value(up6_24616)})}), listed({listed({Value((x_24615 - 0.7)), Value(0.1)}), listed({Value((x_24615 + 0.6)), Value(up6_24616)})})}), ({ const Value t44691[] = {listed({Value(110.0), Value(96.0), Value(82.0)})}; call(mat5_24614, undefined, t44691, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(P16_24613, NM(270), SITE(28485))))))}; invoke(t44689, NM(281), SITE(28486), t44690, uint32_t(3)); }); });
(void)({ const Value t44692 = P16_24613; ({ const Value t44693[] = {listed({listed({Value((x_24615 - 0.8)), Value(up6_24616)}), listed({Value((x_24615 - 0.8)), Value((up6_24616 + 1.5))}), listed({Value((x_24615 - 0.5)), Value((up6_24616 + 1.8))}), listed({Value((x_24615 + 0.5)), Value((up6_24616 + 1.8))}), listed({Value((x_24615 + 0.8)), Value((up6_24616 + 1.5))}), listed({Value((x_24615 + 0.8)), Value(up6_24616)})}), ({ const Value t44694[] = {listed({Value(74.0), Value(104.0), Value(88.0)})}; call(mat5_24614, undefined, t44694, uint32_t(1)); })}; invoke(t44692, NM(280), SITE(28487), t44693, uint32_t(2)); }); });
if (truthy(({ const Value t44695[] = {P16_24613}; call(G.all2_2450, undefined, t44695, uint32_t(1)); }))) {
(void)({ const Value t44696 = P16_24613; ({ const Value t44697[] = {listed({listed({listed({Value((x_24615 - 0.8)), Value((up6_24616 + 0.5))}), listed({Value((x_24615 + 0.8)), Value((up6_24616 + 0.5))})}), listed({listed({Value((x_24615 - 0.8)), Value((up6_24616 + 1.0))}), listed({Value((x_24615 + 0.8)), Value((up6_24616 + 1.0))})})}), ({ const Value t44698 = K_24612; ({ const Value t44699[] = {G.BLACK9_2445, Value(0.2)}; invoke(t44698, NM(268), SITE(28488), t44699, uint32_t(2)); }); }), Value(0.7)}; invoke(t44696, NM(281), SITE(28489), t44697, uint32_t(3)); }); });
}
return undefined;
}
// function 75449
Value w2793(const Call& c) { (void)c;     Value q2_24894 = c[0]; 
return Value((truthy(get(q2_24894, NM(453), SITE(28878))) ? 1.0 : 0.0));
}
// lo 76945
Value f2854(double X_25373, Value PY_25357, Value land2_25355, Value n3_25342, Value K_25341, double dx2_25363, Value z2_25360) { 
return ({ const Value t46286[] = {({ Value t46290 = get(({ Value t46287 = get(land2_25355, NM(778), SITE(29478)); element(t46287, add(n3_25342, Value(1.0))); }), NM(209), SITE(29479)); element(t46290, ({ const Value t46288 = land2_25355; ({ const Value t46289[] = {add(n3_25342, Value(1.0)), get(K_25341, NM(208), SITE(29480)), Value(Jround((X_25373 / dx2_25363)))}; invoke(t46288, NM(1420), SITE(29481), t46289, uint32_t(3)); }); })); }), z2_25360}; call(PY_25357, undefined, t46286, uint32_t(2)); });
}
// r 79456
Value f2951(double e_26217, Value sd_26203, Value z_26191, Box* i_26209) { Globals& G = *now_; 
return ({ const Value t48029[] = {sd_26203, add(add(Value(2340.0), z_26191), Value(e_26217)), i_26209->v}; call(G.hash_260, undefined, t48029, uint32_t(3)); });
}
// R5 81093
Value f2992(Value q2_26587, Value world_26576, Value K_26563) { 
return (equal(Value(kindOf(get(q2_26587, NM(1615), SITE(30964)))), TX(143)) ? ({ const Value t48908 = q2_26587; ({ const Value t48909[] = {Value(Jmod(num(({ Value t48910 = get(world_26576, NM(382), SITE(30959)); add(t48910, Value((num(get(get(K_26563, NM(159), SITE(30960)), NM(160), SITE(30961))) / 24.0))); })), 365.0))}; invoke(t48908, NM(1615), SITE(30962), t48909, uint32_t(1)); }); }) : ({ const Value t48911 = get(q2_26587, NM(1615), SITE(30963)); truthy(t48911) ? t48911 : Value(100000.0); }));
}
// function 81127
Value w2995(const Call& c) { (void)c;   const Value c2_26572 = c.fn->held_()[0];   
return ({ const Value t48919 = c2_26572; invoke(t48919, NM(188), SITE(30966), nullptr, uint32_t(0)); });
}
// canal 85473
Value f3049(Value K_27120) { Globals& G = *now_; 
const Value t49994 = K_27120; needObject(t49994); Value c2_27121 = get(t49994, NM(167), SITE(31534)); Value css12_27122 = get(t49994, NM(268), SITE(31535)); Value mixc17_27123 = get(t49994, NM(269), SITE(31536)); Value L3_27124 = get(t49994, NM(198), SITE(31537)); Value PX_27125 = get(t49994, NM(328), SITE(31538)); Value PY_27126 = get(t49994, NM(329), SITE(31539)); Value world_27127 = get(t49994, NM(157), SITE(31540)); Value box10_27128 = get(t49994, NM(84), SITE(31541)); Value right_27129 = get(t49994, NM(332), SITE(31542)); Value f3_27130 = get(t49994, NM(208), SITE(31543)); Value dz_27131 = get(t49994, NM(319), SITE(31544)); double st4_27132 = 8.0; double z1_27133 = 79.0; double z0_27134 = 56.5; double m3_27135 = (num(f3_27130) / num(add(Value(z1_27133), dz_27131))); double a2_27136 = (std::floor((({ Value t49997 = get(K_27120, NM(78), SITE(31545)); (num(t49997) - (({ Value t49996 = ({ const Value t49995[] = {get(K_27120, NM(78), SITE(31546)), Value(z1_27133)}; call(PX_27125, undefined, t49995, uint32_t(2)); }); (num(t49996) - num(get(box10_27128, NM(7), SITE(31547)))); }) / m3_27135)); }) / st4_27132)) - 2.0); double b_27137 = (std::ceil((num(({ Value t49999 = get(K_27120, NM(78), SITE(31548)); add(t49999, Value(((num(right_27129) - num(({ const Value t49998[] = {get(K_27120, NM(78), SITE(31549)), Value(z1_27133)}; call(PX_27125, undefined, t49998, uint32_t(2)); }))) / m3_27135))); })) / st4_27132)) + 2.0);
Box* l_27140 = box(Value(array()));
Value water5_27141 = (truthy(get(L3_27124, NM(352), SITE(31553))) ? ({ const Value t50000[] = {get(L3_27124, NM(308), SITE(31550)), get(L3_27124, NM(13), SITE(31551)), Value(0.35)}; call(mixc17_27123, undefined, t50000, uint32_t(3)); }) : get(L3_27124, NM(308), SITE(31552)));

{ double i_27150 = a2_27136;
for (; (i_27150 <= b_27137); (i_27150 = (i_27150 + 1.0))) {
{
double X_27151 = (i_27150 * st4_27132);
if (f3051(X_27151, K_27120)) {
(void)({ const Value t50002 = l_27140->v; ({ const Value t50003[] = {Value(X_27151)}; invoke(t50002, NM(2), SITE(31554), t50003, uint32_t(1)); }); });
} else {
(void)f3052(l_27140, c2_27121, PX_27125, z1_27133, PY_27126, z0_27134, css12_27122, mixc17_27123, water5_27141, L3_27124, K_27120, world_27127);
}
}
} }
(void)f3052(l_27140, c2_27121, PX_27125, z1_27133, PY_27126, z0_27134, css12_27122, mixc17_27123, water5_27141, L3_27124, K_27120, world_27127);
(void)({ const Value t50004 = c2_27121; invoke(t50004, NM(186), SITE(31555), nullptr, uint32_t(0)); });
{ double e_27152 = 0.0;
for (; (e_27152 < 3.0); (e_27152 = (e_27152 + 1.0))) {
{
double z_27153 = (75.0 - (e_27152 * 6.0)); double m22_27154 = (num(f3_27130) / num(add(Value(z_27153), dz_27131)));
{ double i_27155 = (a2_27136 * 3.0);
for (; (i_27155 <= (b_27137 * 3.0)); (i_27155 = (i_27155 + 1.0))) {
{
double X_27156 = ((num(({ double t50008 = i_27155; add(Value(t50008), ({ const Value t50007[] = {get(world_27127, NM(144), SITE(31556)), Value((1680.0 + e_27152)), Value(i_27155)}; call(G.hash_260, undefined, t50007, uint32_t(3)); })); })) * st4_27132) / 3.0); Value n3_27157 = ({ const Value t50009[] = {get(world_27127, NM(144), SITE(31557)), Value((1683.0 + e_27152)), Value((X_27156 / 26.0))}; call(G.noise_261, undefined, t50009, uint32_t(3)); });
if ((less(n3_27157, Value(0.12), 0) || !f3051(X_27156, K_27120))) {
continue;
}
Value x_27158 = ({ const Value t50010[] = {Value(X_27156), Value(z_27153)}; call(PX_27125, undefined, t50010, uint32_t(2)); }); Value y_27159 = ({ const Value t50011[] = {f3050(Value(X_27156), K_27120, world_27127), Value(z_27153)}; call(PY_27126, undefined, t50011, uint32_t(2)); }); double w_27160 = ((0.3 + (0.3 * num(({ const Value t50012[] = {get(world_27127, NM(144), SITE(31558)), Value(1686.0), Value(i_27155), Value(e_27152)}; call(G.hash_260, undefined, t50012, uint32_t(4)); })))) * m22_27154);
(void)({ const Value t50013 = c2_27121; ({ const Value t50014[] = {add(x_27158, Value(w_27160)), y_27159}; invoke(t50013, NM(193), SITE(31559), t50014, uint32_t(2)); }); });
(void)({ const Value t50015 = c2_27121; ({ const Value t50016[] = {x_27158, y_27159, Value(w_27160), Value(Jmax(0.7, (w_27160 * 0.2))), Value(0.0), Value(0.0), Value(G.TAU43_2765)}; invoke(t50015, NM(187), SITE(31560), t50016, uint32_t(7)); }); });
}
} }
}
} }
(void)({ const Value t50021 = ({ const Value t50017[] = {({ const Value t50018[] = {({ const Value t50019 = L3_27124; ({ const Value t50020[] = {listed({Value(113.0), Value(132.0), Value(85.0)})}; invoke(t50019, NM(302), SITE(31561), t50020, uint32_t(1)); }); }), get(L3_27124, NM(79), SITE(31562)), Value(0.15)}; call(mixc17_27123, undefined, t50018, uint32_t(3)); })}; call(css12_27122, undefined, t50017, uint32_t(1)); }); set(c2_27121, NM(27), t50021, SITE(31563)); t50021; });
(void)({ const Value t50022 = c2_27121; invoke(t50022, NM(188), SITE(31564), nullptr, uint32_t(0)); });
return undefined;
}
// domes 85518
Value f3054(Value K_27161, Value n3_27162, Value z_27163, Value i0_27164, Value N8_27165, Value x02_27166, Value dx_27167, Value SP_27168, Value Y_27169) { Globals& G = *now_; 
const Value t50069 = K_27161; needObject(t50069); Value c2_27170 = get(t50069, NM(167), SITE(31590)); Value css12_27171 = get(t50069, NM(268), SITE(31591)); Value L3_27172 = get(t50069, NM(198), SITE(31592)); Value f3_27173 = get(t50069, NM(208), SITE(31593)); Value dz_27174 = get(t50069, NM(319), SITE(31594)); Value world_27175 = get(t50069, NM(157), SITE(31595)); Value land2_27176 = get(t50069, NM(79), SITE(31596)); double m3_27177 = (num(f3_27173) / num(add(z_27163, dz_27174))); Value G17_27178 = element(G.DOME_2804, z_27163); Value col_27179 = ({ const Value t50070 = K_27161; ({ const Value t50071[] = {z_27163, ({ const Value t50072 = L3_27172; ({ const Value t50073[] = {listed({Value(98.0), Value(111.0), Value(77.0)})}; invoke(t50072, NM(302), SITE(31597), t50073, uint32_t(1)); }); })}; invoke(t50070, NM(318), SITE(31598), t50071, uint32_t(2)); }); }); double a2_27180 = (std::floor(((num(i0_27164) * num(dx_27167)) / num(G17_27178))) - 1.0); double b_27181 = (std::ceil(((num(add(i0_27164, N8_27165)) * num(dx_27167)) / num(G17_27178))) + 1.0);
(void)({ const double t50074 = 0.8; set(c2_27170, NM(189), Value(t50074), SITE(31599)); t50074; });
{ Box* i_27182 = box(Value(a2_27180));
for (bool t50075 = false;; t50075 = true) { if (t50075) { i_27182 = box(i_27182->v); (i_27182->v = Value((num(i_27182->v) + 1.0)));
 } if (!less(i_27182->v, Value(b_27181), 2)) break;
{

if (less(f3055(0.0, world_27175, n3_27162, i_27182), Value(0.52), 1)) {
continue;
}
double X_27184 = (num(({ Value t50076 = i_27182->v; add(t50076, f3055(1.0, world_27175, n3_27162, i_27182)); })) * num(G17_27178));
if (less(({ const Value t50077[] = {K_27161, Value(X_27184), TX(2138)}; call(G.share5_2802, undefined, t50077, uint32_t(3)); }), Value(0.5), 0)) {
continue;
}
double W9_27185 = (num(G17_27178) * (0.16 + (0.26 * num(f3055(2.0, world_27175, n3_27162, i_27182))))); double H6_27186 = (less(z_27163, Value(1000.0), 1) ? 17.0 : (9.0 + (6.0 * num(f3055(3.0, world_27175, n3_27162, i_27182))))); double k_27187 = Jmax(10.0, Jround(((W9_27185 * 2.0) / 5.0))); Value y_27188 = add(({ const Value t50078 = K_27161; ({ const Value t50079[] = {({ Value t50082 = get(element(get(land2_27176, NM(778), SITE(31600)), n3_27162), NM(209), SITE(31601)); element(t50082, ({ const Value t50080 = land2_27176; ({ const Value t50081[] = {n3_27162, f3_27173, Value(Jround((X_27184 / num(dx_27167))))}; invoke(t50080, NM(1420), SITE(31602), t50081, uint32_t(3)); }); })); }), z_27163}; invoke(t50078, NM(329), SITE(31603), t50079, uint32_t(2)); }); }), Value(1.0));
if ((({ Value t50085 = ({ const Value t50083 = K_27161; ({ const Value t50084[] = {Value((X_27184 + W9_27185)), z_27163}; invoke(t50083, NM(328), SITE(31604), t50084, uint32_t(2)); }); }); less(t50085, get(get(K_27161, NM(84), SITE(31605)), NM(7), SITE(31606)), 0); }) || ({ Value t50088 = ({ const Value t50086 = K_27161; ({ const Value t50087[] = {Value((X_27184 - W9_27185)), z_27163}; invoke(t50086, NM(328), SITE(31607), t50087, uint32_t(2)); }); }); less(t50088, get(K_27161, NM(332), SITE(31608)), 1); }))) {
continue;
}
(void)({ const Value t50089 = c2_27170; invoke(t50089, NM(186), SITE(31609), nullptr, uint32_t(0)); });
(void)({ const Value t50090 = c2_27170; ({ const Value t50091[] = {({ const Value t50092 = K_27161; ({ const Value t50093[] = {Value((X_27184 - W9_27185)), z_27163}; invoke(t50092, NM(328), SITE(31610), t50093, uint32_t(2)); }); }), y_27188}; invoke(t50090, NM(193), SITE(31611), t50091, uint32_t(2)); }); });
{ double e_27190 = 0.0;
for (; (e_27190 <= k_27187); (e_27190 = (e_27190 + 1.0))) {
{
double u_27191 = (((e_27190 / k_27187) * 2.0) - 1.0); double h4_27192 = ({ double t50096 = ((H6_27186 * (1.0 - ((u_27191 * u_27191) * 0.82))) * (0.72 + (0.28 * num(({ const Value t50095[] = {i_27182->v, Value(e_27190), n3_27162}; call(G.hash_260, undefined, t50095, uint32_t(3)); }))))); (t50096 * (truthy(double(i32(e_27190) & i32(1.0))) ? 1.0 : 0.86)); });
(void)({ const Value t50097 = c2_27170; ({ const Value t50098[] = {({ const Value t50099 = K_27161; ({ const Value t50100[] = {Value((X_27184 + (u_27191 * W9_27185))), z_27163}; invoke(t50099, NM(328), SITE(31612), t50100, uint32_t(2)); }); }), Value((num(y_27188) - (h4_27192 * m3_27177)))}; invoke(t50097, NM(192), SITE(31613), t50098, uint32_t(2)); }); });
}
} }
(void)({ const Value t50101 = c2_27170; ({ const Value t50102[] = {({ const Value t50103 = K_27161; ({ const Value t50104[] = {Value((X_27184 + W9_27185)), z_27163}; invoke(t50103, NM(328), SITE(31614), t50104, uint32_t(2)); }); }), y_27188}; invoke(t50101, NM(192), SITE(31615), t50102, uint32_t(2)); }); });
(void)({ const Value t50105 = c2_27170; invoke(t50105, NM(191), SITE(31616), nullptr, uint32_t(0)); });
(void)({ const Value t50109 = ({ const Value t50106[] = {(less(f3055(4.0, world_27175, n3_27162, i_27182), Value(0.4), 0) ? ({ const Value t50107 = K_27161; ({ const Value t50108[] = {col_27179, get(L3_27172, NM(79), SITE(31617)), Value(0.2)}; invoke(t50107, NM(269), SITE(31618), t50108, uint32_t(3)); }); }) : col_27179)}; call(css12_27171, undefined, t50106, uint32_t(1)); }); set(c2_27170, NM(27), t50109, SITE(31619)); t50109; });
(void)({ const Value t50110 = c2_27170; invoke(t50110, NM(188), SITE(31620), nullptr, uint32_t(0)); });
(void)({ const Value t50116 = ({ const Value t50111[] = {({ const Value t50112 = K_27161; ({ const Value t50113[] = {get(K_27161, NM(49), SITE(31621)), get(L3_27172, NM(308), SITE(31622)), Value((num(({ const Value t50114 = K_27161; ({ const Value t50115[] = {z_27163}; invoke(t50114, NM(324), SITE(31623), t50115, uint32_t(1)); }); })) * 0.8))}; invoke(t50112, NM(269), SITE(31624), t50113, uint32_t(3)); }); }), Value(0.5)}; call(css12_27171, undefined, t50111, uint32_t(2)); }); set(c2_27170, NM(185), t50116, SITE(31625)); t50116; });
(void)({ const Value t50117 = c2_27170; invoke(t50117, NM(190), SITE(31626), nullptr, uint32_t(0)); });
if ((less(z_27163, Value(1000.0), 0) && less(get(L3_27172, NM(298), SITE(31627)), Value(0.05), 1))) {
{
(void)({ const Value t50118 = c2_27170; invoke(t50118, NM(186), SITE(31628), nullptr, uint32_t(0)); });
{ double e_27193 = 1.0;
for (; (e_27193 < k_27187); (void)(e_27193 = (e_27193 + 2.0))) {
{
double u_27194 = (((e_27193 / k_27187) * 2.0) - 1.0); Value x_27195 = ({ const Value t50120 = K_27161; ({ const Value t50121[] = {Value((X_27184 + (u_27194 * W9_27185))), z_27163}; invoke(t50120, NM(328), SITE(31629), t50121, uint32_t(2)); }); }); double h4_27196 = ((H6_27186 * (1.0 - ((u_27194 * u_27194) * 0.82))) * m3_27177);
(void)({ const Value t50122 = c2_27170; ({ const Value t50123[] = {x_27195, y_27188}; invoke(t50122, NM(193), SITE(31630), t50123, uint32_t(2)); }); });
(void)({ const Value t50124 = c2_27170; ({ const Value t50125[] = {x_27195, Value((num(y_27188) - (h4_27196 * 0.55)))}; invoke(t50124, NM(192), SITE(31631), t50125, uint32_t(2)); }); });
}
} }
(void)({ const Value t50131 = ({ const Value t50126[] = {({ const Value t50127 = K_27161; ({ const Value t50128[] = {({ const Value t50129 = L3_27172; ({ const Value t50130[] = {listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t50129, NM(302), SITE(31632), t50130, uint32_t(1)); }); }), get(L3_27172, NM(79), SITE(31633)), Value(0.3)}; invoke(t50127, NM(269), SITE(31634), t50128, uint32_t(3)); }); }), Value(0.55)}; call(css12_27171, undefined, t50126, uint32_t(2)); }); set(c2_27170, NM(185), t50131, SITE(31635)); t50131; });
(void)({ const Value t50132 = c2_27170; invoke(t50132, NM(190), SITE(31636), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// at15 85618
Value f3060(double e_27295, Value x_27290, Value g_27293, double R5_27292, Value y_27291) { 
return listed({add(x_27290, Value((num(element(element(g_27293, e_27295), 0.0)) * R5_27292))), Value((num(y_27291) - (num(element(element(g_27293, e_27295), 1.0)) * R5_27292)))});
}
// function 93434
Value w3284(const Call& c) { (void)c;   const Value U2_28894 = c.fn->held_()[0]; const Value out10_28896 = c.fn->held_()[1]; const Value K_28892 = c.fn->held_()[2]; const Value Q6_28893 = c.fn->held_()[3];  Value i_28900 = c[0]; Value r_28901 = c[1]; 
double X_28902 = (num(add(i_28900, Value(0.5))) * 34.0);
if (truthy(({ const Value t54056 = U2_28894; ({ const Value t54057[] = {Value(X_28902), Value(58.0), Value(14.0)}; invoke(t54056, NM(713), SITE(33980), t54057, uint32_t(3)); }); }))) {
(void)({ const Value t54058 = out10_28896; ({ const Value t54059[] = {listed({Value(57.6), Value(function(w3285, "", 0, {K_28892, Q6_28893, U2_28894, Value(X_28902), r_28901}, 2))})}; invoke(t54058, NM(2), SITE(33981), t54059, uint32_t(1)); }); });
}
return undefined;
}
// r 94298
Value f3364(double n3_29518, Value Q6_29507, Box* i_29512) { Globals& G = *now_; 
return ({ const Value t55632[] = {get(Q6_29507, NM(144), SITE(34938)), Value((7800.0 + n3_29518)), i_29512->v}; call(G.hash_260, undefined, t55632, uint32_t(3)); });
}
// due 94417
Value f3393(Value seed2_29597, Value kind3_29598, Value time_29599) { Globals& G = *now_; 
Value q2_29600 = element(G.SKY2_3089, kind3_29598); Value k_29601 = element(G.NO_3090, kind3_29598); double n3_29602 = std::floor((num(time_29599) / num(get(q2_29600, NM(1663), SITE(35030))))); Value r_29603 = Value(function(w3394, "r", 1, {seed2_29597, k_29601, Value(n3_29602)}, 2));
if (({ Value t55761 = f3394(Value(0.0), seed2_29597, k_29601, n3_29602); less(t55761, get(q2_29600, NM(61), SITE(35031)), 1); })) {
return null;
}
Value last4_29604 = ({ Arr* t55762 = array(2); spread(t55762, get(q2_29600, NM(1314), SITE(35032))); t55762->push(f3394(Value(1.0), seed2_29597, k_29601, n3_29602)); const Value t55762r = call(G.mix3_257, undefined, t55762->a, uint32_t(t55762->n)); keep(t55762); t55762r; }); double t_29605 = ({ double t55764 = ((num(time_29599) - (n3_29602 * num(get(q2_29600, NM(1663), SITE(35033))))) - 4.0); (t55764 - ({ Value t55763 = f3394(Value(2.0), seed2_29597, k_29601, n3_29602); (num(t55763) * ((num(get(q2_29600, NM(1663), SITE(35034))) - num(last4_29604)) - 8.0)); })); });
return (((t_29605 < 0.0) || less(Value(t_29605), last4_29604, 1)) ? null : made(SHAPE(525), {Value(n3_29602), Value(t_29605), last4_29604, Value((t_29605 / num(last4_29604))), r_29603}));
}
// function 99137
Value w3615(const Call& c) { (void)c;     Value v_31453 = c[0]; 
return Value((num(v_31453) * 0.85));
}
// function 99885
Value w3696(const Call& c) { (void)c;   const double x_31946 = num(c.fn->held_()[0]); const double w_31962 = num(c.fn->held_()[1]); Box* y_31956 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double h4_31963 = num(c.fn->held_()[3]);  Value u_31965 = c[0]; 
return listed({listed({Value((x_31946 + (num(u_31965) * w_31962))), y_31956->v}), listed({Value((x_31946 + (num(u_31965) * w_31962))), add(y_31956->v, Value(h4_31963))})});
}
// r 99946
Value f3703(double n3_32015, double s2_32000) { Globals& G = *now_; 
return ({ const Value t61186[] = {Value(s2_32000), Value(n3_32015), Value(61.0)}; call(G.hash_260, undefined, t61186, uint32_t(3)); });
}
// sum5 104742
Value f3799(Value q2_32852) { 
return ({ Value t63555 = ({ Value t63554 = element(q2_32852, 0.0); add(t63554, element(q2_32852, 1.0)); }); add(t63555, element(q2_32852, 2.0)); });
}
// spot6 104911
Value f3828(Value X_33046, Value z_33047, Value sc_33036, Value out10_33038, Value side7_33044) { 
Value p_33048 = ({ const Value t63828 = sc_33036; ({ const Value t63829[] = {X_33046, out10_33038}; invoke(t63828, NM(200), SITE(39325), t63829, uint32_t(2)); }); }); double o_33049 = (num(side7_33044) * (less(side7_33044, Value(0.0), 0) ? (num(z_33047) - 30.0) : (num(add(get(p_33048, NM(1701), SITE(39326)), z_33047)) - 47.5))); double b_33050 = std::fabs(o_33049);
if (less(Value(b_33050), add((less(side7_33044, Value(0.0), 0) ? get(p_33048, NM(1700), SITE(39327)) : get(p_33048, NM(1701), SITE(39328))), Value(2.0)), 0)) {
return null;
}
double q2_33051 = (num(side7_33044) * b_33050); Value e_33052 = Value(function(w3829, "e", 2, {p_33048, Value(q2_33051), out10_33038}, 2));
return made(SHAPE(598), {p_33048, ({ const Value t63830 = sc_33036; ({ const Value t63831[] = {p_33048, side7_33044, Value(b_33050), X_33046}; invoke(t63830, NM(1206), SITE(39329), t63831, uint32_t(4)); }); }), e_33052});
}
// foot8 104985
Value f3837(Value a2_33136, double b_33137, Box* y02_33114, Value sc_33075, Value out10_33077, Value q2_33100, Value v_33112, Value side7_33091, double X_33096) { 
return f3836(a2_33136, b_33137, Value(Jmin((-0.3), (({ Value t63887 = f3835(a2_33136, Value(b_33137), sc_33075, out10_33077, q2_33100, v_33112, side7_33091, X_33096); (num(t63887) - num(y02_33114->v)); }) - 0.8))), q2_33100, v_33112, side7_33091, y02_33114, out10_33077);
}
// function 105773
Value w3968(const Call& c) { (void)c;   const Value S37_34052 = c.fn->held_()[0];  Value e_34074 = c[0]; Value i_34075 = c[1]; 
return element(S37_34052, i_34075);
}
// beds2 105788
Value f3980(Value sc_34087, Value L3_34088, Value l_34089, Value o_34090, Value W9_34091, Value own9_34092) { Globals& G = *now_; 
Value Q6_34093 = (truthy(get(sc_34087, NM(356), SITE(40561))) ? null : ({ const Value t65549[] = {sc_34087, get(element(l_34089, 0.0), NM(78), SITE(40560))}; call(G.steep2_3584, undefined, t65549, uint32_t(2)); }));
(void)({ double t65552 = (truthy(({ const Value t65550 = Q6_34093; !truthy(t65550) ? t65550 : Value(equal(get(Q6_34093, NM(87), SITE(40569)), Value(21.0))); })) ? (truthy(get(Q6_34093, NM(1123), SITE(40568))) ? (equal(get(get(get(sc_34087, NM(4), SITE(40562)), NM(79), SITE(40563)), NM(50), SITE(40564)), TX(35)) ? 27.0 : 25.0) : (equal(get(get(get(sc_34087, NM(4), SITE(40565)), NM(79), SITE(40566)), NM(50), SITE(40567)), TX(35)) ? 26.0 : 24.0)) : 0.0); Value t65553 = ({ const Value t65551 = own9_34092; truthy(t65551) ? t65551 : Value(function(w3981, "", 1, {sc_34087}, 2)); }); Value t65554 = Value(function(w3982, "", 1, {sc_34087}, 2)); f3934(L3_34088, l_34089, t65552, t65553, W9_34091, t65554, Value(function(w3983, "", 1, {}, 2))); });
return undefined;
}
// fields 109623
Value w4131(const Call& c) { Globals& G = *now_; (void)c;     Value K_35309 = c[0]; Value X_35310 = c[1]; Value near13_35311 = c[2]; Value s2_35312 = c[3]; const Value t67382 = c[4]; needObject(t67382); Value t67383 = get(t67382, NM(1107), SITE(41594)); if (t67383.undef()) t67383 = Value(1.0); Value food_35313 = t67383; Value t67384 = get(t67382, NM(1706), SITE(41595)); if (t67384.undef()) t67384 = Value(0.0); Value alps2_35314 = t67384; 
(void)({ const Value t67385 = K_35309; ({ const Value t67386[] = {add(X_35310, Value(12.0)), Value(1.0)}; invoke(t67385, NM(54), SITE(41596), t67386, uint32_t(2)); }); });
(void)({ const double t67387 = (0.25 + (0.75 * num(near13_35311))); set(K_35309, NM(558), Value(t67387), SITE(41597)); t67387; });
if (less(near13_35311, Value(0.06), 1)) {
(void)({ const Value t67388 = K_35309; ({ const Value t67389[] = {X_35310, add(X_35310, Value(25.0)), Value(0.85), Value((0.85 + (0.8 * (1.0 - num(near13_35311)))))}; invoke(t67388, NM(1750), SITE(41598), t67389, uint32_t(4)); }); });
}
(void)({ const double t67390 = 1.0; set(K_35309, NM(558), Value(t67390), SITE(41599)); t67390; });
Value x_35315 = X_35310;
Value n3_35316 = get(K_35309, NM(153), SITE(41600));
if ((equal(n3_35316, Value(0.0)) || (equal(n3_35316, Value(1.0)) && less(s2_35312, Value(0.0), 1)))) {
{
(void)({ const Value t67391 = K_35309; ({ const Value t67392[] = {add(X_35310, Value(1.0)), Value(21.0), Value(2.6), Value(5.0)}; invoke(t67391, NM(792), SITE(41601), t67392, uint32_t(4)); }); });
(void)(x_35315 = add(X_35310, Value(26.0)));
}
}
if (truthy(({ const Value t67393 = food_35313; !truthy(t67393) ? t67393 : Value(equal(n3_35316, Value((less(s2_35312, Value(0.0), 0) ? 1.0 : 2.0)))); }))) {
{
(void)({ const Value t67394 = K_35309; ({ const Value t67395[] = {x_35315, Value(5.0), listed({Value(188.0), Value(184.0), Value(170.0)})}; invoke(t67394, NM(1751), SITE(41602), t67395, uint32_t(3)); }); });
(void)(x_35315 = add(x_35315, Value(7.4)));
(void)({ const Value t67396 = K_35309; ({ const Value t67397[] = {x_35315, Value(5.0), Value(3.2), get(G.C2_3689, NM(24), SITE(41603)), made(SHAPE(612), {listed({listed({Value(186.0), Value(148.0), Value(78.0)}), listed({Value(150.0), Value(88.0), Value(48.0)}), listed({Value(198.0), Value(180.0), Value(130.0)})})})}; invoke(t67396, NM(1752), SITE(41604), t67397, uint32_t(5)); }); });
(void)(x_35315 = add(x_35315, Value(4.4)));
(void)({ const Value t67398 = K_35309; ({ const Value t67399[] = {add(x_35315, Value(1.5)), Value(6.0), get(G.C2_3689, NM(1753), SITE(41605))}; invoke(t67398, NM(1754), SITE(41606), t67399, uint32_t(3)); }); });
(void)({ const Value t67400 = K_35309; ({ const Value t67401[] = {add(x_35315, Value(4.6)), Value(6.5), get(G.C2_3689, NM(1537), SITE(41607))}; invoke(t67400, NM(1754), SITE(41608), t67401, uint32_t(3)); }); });
(void)(x_35315 = add(x_35315, Value(6.0)));
}
}
while (({ Value t67402 = x_35315; less(t67402, add(X_35310, Value(23.0)), 0); })) {
{
Value q2_35317 = ({ const Value t67403 = K_35309; invoke(t67403, NM(165), SITE(41609), nullptr, uint32_t(0)); }); double d_35318 = (7.0 + (4.0 * num(({ const Value t67404 = K_35309; invoke(t67404, NM(165), SITE(41610), nullptr, uint32_t(0)); }))));
if (({ Value t67406 = ({ const Value t67405 = K_35309; invoke(t67405, NM(165), SITE(41611), nullptr, uint32_t(0)); }); less(t67406, Value((0.15 + (0.85 * num(near13_35311)))), 1); })) {
{
(void)(x_35315 = add(x_35315, Value(7.0)));
continue;
}
}
if (less(q2_35317, Value(0.26), 0)) {
{
(void)({ const Value t67407 = K_35309; ({ const Value t67408[] = {x_35315, Value(d_35318), ({ const Value t67409 = K_35309; ({ const Value t67410[] = {G.CARS2_3692}; invoke(t67409, NM(1066), SITE(41612), t67410, uint32_t(1)); }); })}; invoke(t67407, NM(1755), SITE(41613), t67408, uint32_t(3)); }); });
(void)(x_35315 = add(x_35315, Value(6.4)));
}
} else {
if (less(q2_35317, Value(0.44), 0)) {
{
(void)({ const Value t67411 = K_35309; ({ const Value t67412[] = {x_35315, Value(d_35318), ({ const Value t67413 = K_35309; ({ const Value t67414[] = {G.CARS2_3692}; invoke(t67413, NM(1066), SITE(41614), t67414, uint32_t(1)); }); }), Value(less(({ const Value t67415 = K_35309; invoke(t67415, NM(165), SITE(41615), nullptr, uint32_t(0)); }), Value(0.5), 0))}; invoke(t67411, NM(1075), SITE(41616), t67412, uint32_t(4)); }); });
(void)(x_35315 = add(x_35315, Value(5.2)));
}
} else {
if (less(q2_35317, Value(0.64), 0)) {
{
Value c2_35319 = ({ const Value t67416 = K_35309; ({ const Value t67417[] = {G.TENTS_3690}; invoke(t67416, NM(1066), SITE(41617), t67417, uint32_t(1)); }); });
(void)({ const Value t67418 = K_35309; ({ const Value t67419[] = {x_35315, Value((d_35318 - 1.0)), Value(3.6), c2_35319}; invoke(t67418, NM(1756), SITE(41618), t67419, uint32_t(4)); }); });
(void)({ const Value t67420 = K_35309; ({ const Value t67421[] = {Value((num(x_35315) - 0.4)), Value((d_35318 - 0.6)), ({ const Value t67422 = K_35309; ({ const Value t67423[] = {G.CARS2_3692}; invoke(t67422, NM(1066), SITE(41619), t67423, uint32_t(1)); }); })}; invoke(t67420, NM(1075), SITE(41620), t67421, uint32_t(3)); }); });
(void)({ const Value t67424 = K_35309; ({ const Value t67425[] = {add(x_35315, Value(4.2)), Value((d_35318 - 1.2))}; invoke(t67424, NM(1757), SITE(41621), t67425, uint32_t(2)); }); });
(void)(x_35315 = add(x_35315, Value(6.0)));
}
} else {
if (less(q2_35317, Value(0.78), 0)) {
{
(void)({ const Value t67426 = K_35309; ({ const Value t67427[] = {x_35315, Value((d_35318 + 1.0))}; invoke(t67426, NM(1758), SITE(41622), t67427, uint32_t(2)); }); });
(void)(x_35315 = add(x_35315, Value(7.6)));
}
} else {
if (truthy(alps2_35314)) {
{
(void)({ const Value t67428 = K_35309; ({ const Value t67429[] = {x_35315, Value(d_35318)}; invoke(t67428, NM(54), SITE(41623), t67429, uint32_t(2)); }); });
(void)({ const Value t67430 = K_35309; ({ const Value t67431[] = {x_35315, add(x_35315, Value(2.6)), Value(d_35318), Value((d_35318 + 1.1)), Value(0.68), Value(0.76), get(G.C2_3689, NM(788), SITE(41624))}; invoke(t67430, NM(84), SITE(41625), t67431, uint32_t(7)); }); });
(void)({ const Value t67432 = K_35309; ({ const Value t67433[] = {add(x_35315, Value(0.4)), Value((d_35318 + 0.5)), Value(0.0), Value(0.7), Value(0.1), get(G.C2_3689, NM(788), SITE(41626))}; invoke(t67432, NM(494), SITE(41627), t67433, uint32_t(6)); }); });
(void)({ const Value t67434 = K_35309; ({ const Value t67435[] = {add(x_35315, Value(2.2)), Value((d_35318 + 0.5)), Value(0.0), Value(0.7), Value(0.1), get(G.C2_3689, NM(788), SITE(41628))}; invoke(t67434, NM(494), SITE(41629), t67435, uint32_t(6)); }); });
(void)({ const Value t67436 = K_35309; ({ const Value t67437[] = {add(x_35315, Value(0.7)), Value((d_35318 + 1.3)), Value(0.45), Value(1.0)}; invoke(t67436, NM(1694), SITE(41630), t67437, uint32_t(4)); }); });
(void)({ const Value t67438 = K_35309; ({ const Value t67439[] = {add(x_35315, Value(1.8)), Value((d_35318 + 1.3)), Value(0.45), Value(1.0)}; invoke(t67438, NM(1694), SITE(41631), t67439, uint32_t(4)); }); });
(void)(x_35315 = add(x_35315, Value(4.0)));
}
} else {
{
(void)({ const Value t67440 = K_35309; ({ const Value t67441[] = {x_35315, Value(d_35318), ({ const Value t67442 = K_35309; ({ const Value t67443[] = {G.CARS2_3692}; invoke(t67442, NM(1066), SITE(41632), t67443, uint32_t(1)); }); }), Value(3.0)}; invoke(t67440, NM(1759), SITE(41633), t67441, uint32_t(4)); }); });
(void)(x_35315 = add(x_35315, Value(6.2)));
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
// joint3 109768
Value f4141(Value X_35379, double f3_35380, double w_35381, Value out10_35360, Value L3_35361, Value R5_35362) { if (missing(f3_35380)) f3_35380 = 0.62; if (missing(w_35381)) w_35381 = 0.06; 
return ({ const Value t67626 = out10_35360; ({ const Value t67627[] = {made(SHAPE(617), {listed({listed({X_35379, L3_35361}), listed({X_35379, R5_35362})}), Value(w_35381), listed({Value(f3_35380), Value(f3_35380), Value(f3_35380)})})}; invoke(t67626, NM(2), SITE(41706), t67627, uint32_t(1)); }); });
}
// function 109920
Value w4170(const Call& c) { (void)c;   const Value L3_35361 = c.fn->held_()[0]; const Value R5_35362 = c.fn->held_()[1]; const Value out10_35360 = c.fn->held_()[2];  Value i_35559 = c[0]; Value X_35560 = c[1]; Value h4_35561 = c[2]; 
(void)f4141(X_35560, 0.74, 0.035, out10_35360, L3_35361, R5_35362);
for (Walk t67808(({ const Value t67811 = listed({listed({L3_35361, Value((-1.85))}), listed({Value((-1.85)), R5_35362})}); invoke(t67811, NM(52), SITE(41730), nullptr, uint32_t(0)); })); t67808.next();) { const Value t67809 = listOf(t67808.now()); Value j_35562 = element(t67809, 0.0); const Value t67810 = listOf(element(t67809, 1.0)); Value o0_35563 = element(t67810, 0.0); Value o1_35564 = element(t67810, 1.0);
{
double v_35565 = (0.965 + (0.07 * num(({ const Value t67812[] = {j_35562}; call(h4_35561, undefined, t67812, uint32_t(1)); }))));
(void)({ const Value t67813 = out10_35360; ({ const Value t67814[] = {made(SHAPE(616), {listed({listed({X_35560, o0_35563}), listed({add(X_35560, Value(8.0)), o0_35563}), listed({add(X_35560, Value(8.0)), o1_35564}), listed({X_35560, o1_35564})}), listed({Value(v_35565), Value(v_35565), Value(v_35565)})})}; invoke(t67813, NM(2), SITE(41731), t67814, uint32_t(1)); }); });
if (less(({ const Value t67815[] = {j_35562, Value(1.0)}; call(h4_35561, undefined, t67815, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ Value t67820 = add(X_35560, Value((6.0 * num(({ const Value t67816[] = {j_35562, Value(2.0)}; call(h4_35561, undefined, t67816, uint32_t(2)); }))))); Value t67821 = add(o0_35563, Value((3.6 * num(({ const Value t67817[] = {j_35562, Value(3.0)}; call(h4_35561, undefined, t67817, uint32_t(2)); }))))); double t67822 = (0.5 + (1.4 * num(({ const Value t67818[] = {j_35562, Value(4.0)}; call(h4_35561, undefined, t67818, uint32_t(2)); })))); double t67823 = (0.3 + (0.8 * num(({ const Value t67819[] = {j_35562, Value(5.0)}; call(h4_35561, undefined, t67819, uint32_t(2)); })))); f4138(t67820, t67821, t67822, t67823, listed({Value(0.86), Value(0.86), Value(0.87)}), MISSING, out10_35360); });
}
}
}
return undefined;
}
// below3 110252
Value f4210(Value sc_35813, Value X_35814, Value o_35815, Value h4_35816) { Globals& G = *now_; 
if (truthy(({ const bool t68139 = (less(o_35815, Value(110.0), 0) || !equal(get(get(get(sc_35813, NM(4), SITE(41867)), NM(79), SITE(41868)), NM(50), SITE(41869)), TX(35))); t68139 ? Value(t68139) : get(get(sc_35813, NM(4), SITE(41870)), NM(131), SITE(41871)); }))) {
return h4_35816;
}
double k_35817 = ({ Value t68142 = ({ const Value t68140[] = {get(sc_35813, NM(4), SITE(41872)), X_35814}; call(G.rimAt_3743, undefined, t68140, uint32_t(2)); }); (num(t68142) * num(({ const Value t68141[] = {o_35815, Value(110.0), Value(190.0)}; call(G.ease_259, undefined, t68141, uint32_t(3)); }))); });
return ((k_35817 > 0.0) ? ({ const Value t68143[] = {h4_35816, Value(Jmin(num(h4_35816), (num(({ const Value t68144 = get(sc_35813, NM(4), SITE(41873)); ({ const Value t68145[] = {X_35814}; invoke(t68144, NM(42), SITE(41874), t68145, uint32_t(1)); }); })) - 420.0))), Value(k_35817)}; call(G.mix3_257, undefined, t68143, uint32_t(3)); }) : h4_35816);
}
// function 112573
Value w4282(const Call& c) { Globals& G = *now_; (void)c;   const Value l_36442 = c.fn->held_()[0]; const Value by3_36447 = c.fn->held_()[1]; const double G17_36445 = num(c.fn->held_()[2]); const Value box10_36443 = c.fn->held_()[3];  Value i_36460 = c[0]; Value n3_36461 = c[1]; 
Value s2_36462 = element(l_36442, i_36460);
{ double r_36463 = 0.0; bool go4_36464 = true;
for (; (go4_36464 && (r_36463 < 6.0)); (r_36463 = (r_36463 + 1.0))) {
{
(void)(go4_36464 = false);
{ double m3_36465 = 0.0;
for (; less(Value(m3_36465), n3_36461, 0); (m3_36465 = (m3_36465 + 1.0))) {
{
Value q2_36466 = element(l_36442, element(by3_36447, m3_36465));
if (!f4276(i_36460, element(by3_36447, m3_36465), box10_36443)) {
continue;
}
bool wide4_36467 = less(({ const Value t69434[] = {get(s2_36462, NM(260), SITE(42897)), get(s2_36462, NM(261), SITE(42898)), get(q2_36466, NM(260), SITE(42899)), get(q2_36466, NM(261), SITE(42900))}; call(G.cross3_3815, undefined, t69434, uint32_t(4)); }), Value(0.15), 1); bool deep4_36468 = less(({ const Value t69435[] = {get(s2_36462, NM(135), SITE(42901)), ({ Value t69436 = get(s2_36462, NM(135), SITE(42902)); add(t69436, get(s2_36462, NM(1009), SITE(42903))); }), get(q2_36466, NM(135), SITE(42904)), ({ Value t69437 = get(q2_36466, NM(135), SITE(42905)); add(t69437, get(q2_36466, NM(1009), SITE(42906))); })}; call(G.cross3_3815, undefined, t69435, uint32_t(4)); }), Value(0.15), 1);
if ((wide4_36467 && less(({ const Value t69438[] = {Value(({ double t69441 = ({ Value t69440 = ({ Value t69439 = get(s2_36462, NM(135), SITE(42907)); add(t69439, get(s2_36462, NM(1009), SITE(42908))); }); (num(t69440) - num(get(q2_36466, NM(135), SITE(42909)))); }); (t69441 - num(get(q2_36466, NM(1009), SITE(42910)))); }))}; call(G.abs10_3806, undefined, t69438, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t69442 = s2_36462; const Value t69444 = get(t69442, NM(1009), SITE(42911)); const Value t69445 = add(t69444, Value((less(get(s2_36462, NM(1009), SITE(42912)), Value(0.5), 1) ? (-G17_36445) : G17_36445))); set(t69442, NM(1009), t69445, SITE(42913)); t69445; });
(void)(go4_36464 = true);
}
}
if ((wide4_36467 && less(({ const Value t69446[] = {Value(({ Value t69447 = get(s2_36462, NM(135), SITE(42914)); (num(t69447) - num(get(q2_36466, NM(135), SITE(42915)))); }))}; call(G.abs10_3806, undefined, t69446, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t69448 = s2_36462; const Value t69450 = get(t69448, NM(135), SITE(42916)); const double t69451 = (num(t69450) - G17_36445); set(t69448, NM(135), Value(t69451), SITE(42917)); t69451; });
(void)({ const Value t69452 = s2_36462; const Value t69454 = get(t69452, NM(1009), SITE(42918)); const Value t69455 = add(t69454, Value(G17_36445)); set(t69452, NM(1009), t69455, SITE(42919)); t69455; });
(void)(go4_36464 = true);
}
}
if (((((wide4_36467 && deep4_36468) && !truthy(get(s2_36462, NM(284), SITE(42920)))) && !truthy(get(q2_36466, NM(284), SITE(42921)))) && less(({ const Value t69456[] = {Value(({ Value t69457 = get(s2_36462, NM(263), SITE(42922)); (num(t69457) - num(get(q2_36466, NM(263), SITE(42923)))); }))}; call(G.abs10_3806, undefined, t69456, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t69460 = ({ const Value t69458 = get(s2_36462, NM(259), SITE(42924)); ({ const Value t69459[] = {Value(function(w4283, "", 1, {s2_36462, Value(G17_36445)}, 2))}; invoke(t69458, NM(16), SITE(42925), t69459, uint32_t(1)); }); }); set(s2_36462, NM(259), t69460, SITE(42926)); t69460; });
(void)({ const Value t69461 = s2_36462; const Value t69463 = get(t69461, NM(263), SITE(42927)); const double t69464 = (num(t69463) - G17_36445); set(t69461, NM(263), Value(t69464), SITE(42928)); t69464; });
(void)(go4_36464 = true);
}
}
if ((deep4_36468 && less(({ const Value t69465[] = {Value(({ Value t69466 = get(s2_36462, NM(260), SITE(42929)); (num(t69466) - num(get(q2_36466, NM(260), SITE(42930)))); }))}; call(G.abs10_3806, undefined, t69465, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)f4277(s2_36462, get(s2_36462, NM(260), SITE(42931)), G17_36445);
(void)({ const Value t69467 = s2_36462; const Value t69469 = get(t69467, NM(260), SITE(42932)); const Value t69470 = add(t69469, Value(G17_36445)); set(t69467, NM(260), t69470, SITE(42933)); t69470; });
(void)(go4_36464 = true);
}
}
if ((deep4_36468 && less(({ const Value t69471[] = {Value(({ Value t69472 = get(s2_36462, NM(261), SITE(42934)); (num(t69472) - num(get(q2_36466, NM(261), SITE(42935)))); }))}; call(G.abs10_3806, undefined, t69471, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)f4277(s2_36462, get(s2_36462, NM(261), SITE(42936)), (-G17_36445));
(void)({ const Value t69473 = s2_36462; const Value t69475 = get(t69473, NM(261), SITE(42937)); const double t69476 = (num(t69475) - G17_36445); set(t69473, NM(261), Value(t69476), SITE(42938)); t69476; });
(void)(go4_36464 = true);
}
}
}
} }
}
} }
(void)({ const double t69478 = ({ Value t69477 = get(s2_36462, NM(261), SITE(42939)); (num(t69477) - num(get(s2_36462, NM(260), SITE(42940)))); }); set(s2_36462, NM(4), Value(t69478), SITE(42941)); t69478; });
return undefined;
}
// root 113116
Value f4376(Value s2_36943) { 
while (truthy(get(s2_36943, NM(1022), SITE(43577)))) {
(void)(s2_36943 = get(s2_36943, NM(1022), SITE(43578)));
}
return s2_36943;
}
// function 113119
Value w4379(const Call& c) { (void)c;     Value a2_36946 = c[0]; Value q2_36947 = c[1]; 
return listed({Value(({ Value t70254 = element(a2_36946, 0.0); Jmin(num(t70254), num(element(q2_36947, 0.0))); })), Value(({ Value t70255 = element(a2_36946, 1.0); Jmin(num(t70255), num(element(q2_36947, 1.0))); })), Value(({ Value t70256 = element(a2_36946, 2.0); Jmax(num(t70256), num(element(q2_36947, 2.0))); })), Value(({ Value t70257 = element(a2_36946, 3.0); Jmax(num(t70257), num(element(q2_36947, 3.0))); }))});
}
// function 113199
Value w4395(const Call& c) { (void)c;     Value s2_37007 = c[0]; 
return ({ Value t70310 = get(s2_37007, NM(135), SITE(43673)); add(t70310, get(s2_37007, NM(1009), SITE(43674))); });
}
// at15 113491
Value f4432(Value x_37275, Value b_37276, Value off3_37255, Value sg_37259, Value cols3_37261, Value sc_37251, Value M7_37260, Value out10_37253) { Globals& G = *now_; 
Value p_37277 = f4431(x_37275, cols3_37261, sc_37251, M7_37260, sg_37259, out10_37253); Value o_37278 = ({ const Value t70691[] = {p_37277, ({ Value t70693 = ({ const Value t70692[] = {p_37277}; call(off3_37255, undefined, t70692, uint32_t(1)); }); add(t70693, Value((num(sg_37259) * num(b_37276)))); })}; call(G.bow2_3494, undefined, t70691, uint32_t(2)); });
return listed({({ Value t70694 = get(p_37277, NM(7), SITE(43982)); add(t70694, Value((num(get(p_37277, NM(167), SITE(43983))) * num(o_37278)))); }), ({ Value t70695 = get(p_37277, NM(146), SITE(43984)); add(t70695, Value((num(get(p_37277, NM(153), SITE(43985))) * num(o_37278)))); })});
}
Value w4432(const Call& c) { (void)c; const Value off3_37255 = c.fn->held_()[0]; const Value sg_37259 = c.fn->held_()[1]; const Value cols3_37261 = c.fn->held_()[2]; const Value sc_37251 = c.fn->held_()[3]; const Value M7_37260 = c.fn->held_()[4]; const Value out10_37253 = c.fn->held_()[5]; return Value(f4432(c[0], c[1], off3_37255, sg_37259, cols3_37261, sc_37251, M7_37260, out10_37253)); }
// sheet 113535
Value w4439(const Call& c) { (void)c;   const Value at15_37263 = c.fn->held_()[0]; const Value out10_37253 = c.fn->held_()[1]; const Value off3_37255 = c.fn->held_()[2]; const Value sg_37259 = c.fn->held_()[3]; const Value cols3_37261 = c.fn->held_()[4]; const Value sc_37251 = c.fn->held_()[5]; const Value M7_37260 = c.fn->held_()[6]; const Value lots_37265 = c.fn->held_()[7]; const Value drawn2_37257 = c.fn->held_()[8]; const Value ground5_37256 = c.fn->held_()[9];  Value x_37304 = c[0]; Value b_37305 = c[1]; 
Value q2_37306 = f4432(x_37304, b_37305, off3_37255, sg_37259, cols3_37261, sc_37251, M7_37260, out10_37253);
return listed({element(q2_37306, 0.0), Value(({ Value t70725 = element(f4434(x_37304, lots_37265, drawn2_37257, ground5_37256, off3_37255, sg_37259, M7_37260, cols3_37261, sc_37251, out10_37253), 0.0); (num(t70725) - num(get(out10_37253, NM(8), SITE(44018)))); })), element(q2_37306, 1.0)});
}
// heading 114689
Value w4506(const Call& c) { (void)c;   const Value a0_37739 = c.fn->held_()[0];   
return a0_37739;
}
// disc 114909
Value f4529(double X_37838, Value o_37839, Value y_37840, double r_37841, Value c2_37842, Value L3_37756, Value out10_37757, Value cache2_37762, Value sc_37755, Value S03_37759) { 
{ double i_37843 = 0.0;
for (; (i_37843 < 6.0); (i_37843 = (i_37843 + 1.0))) {
{
double t_37844 = ((i_37843 * M_PI) / 3.0); double u_37845 = (t_37844 + (M_PI / 3.0));
(void)({ const Value t72021 = L3_37756; ({ const Value t72022[] = {f4530(t_37844, 1.0, X_37838, o_37839, r_37841, y_37840, out10_37757, cache2_37762, sc_37755, S03_37759), f4530(u_37845, 1.0, X_37838, o_37839, r_37841, y_37840, out10_37757, cache2_37762, sc_37755, S03_37759), f4530(u_37845, 0.02, X_37838, o_37839, r_37841, y_37840, out10_37757, cache2_37762, sc_37755, S03_37759), f4530(t_37844, 0.02, X_37838, o_37839, r_37841, y_37840, out10_37757, cache2_37762, sc_37755, S03_37759), c2_37842, Value(2.0)}; invoke(t72021, NM(1665), SITE(44851), t72022, uint32_t(6)); }); });
}
} }
return undefined;
}
// picture3 115284
Value f4589(Value sc_38252) { Globals& G = *now_; 
if (!truthy(get(get(sc_38252, NM(159), SITE(45271)), NM(1841), SITE(45272)))) {
{
(void)({ Value t72609 = get(sc_38252, NM(159), SITE(45275)); ({ const Value t72608 = ({ const Value t72606 = get(sc_38252, NM(344), SITE(45273)); ({ const Value t72607[] = {Value(G.W6_3940), Value(G.H4_3941)}; invoke(t72606, NM(1361), SITE(45274), t72607, uint32_t(2)); }); }); set(t72609, NM(1841), t72608, SITE(45276)); t72608; }); });
(void)f4581(sc_38252);
}
}
return get(get(sc_38252, NM(159), SITE(45277)), NM(1841), SITE(45278));
}
// pt 115297
Value f4591(double t_38260, Value a2_38254, Value b_38255, Value sag_38256) { 
return listed({({ Value t72613 = element(a2_38254, 0.0); add(t72613, Value((({ Value t72612 = element(b_38255, 0.0); (num(t72612) - num(element(a2_38254, 0.0))); }) * t_38260))); }), Value(({ Value t72616 = ({ Value t72615 = element(a2_38254, 1.0); add(t72615, Value((({ Value t72614 = element(b_38255, 1.0); (num(t72614) - num(element(a2_38254, 1.0))); }) * t_38260))); }); (num(t72616) - (((4.0 * num(sag_38256)) * t_38260) * (1.0 - t_38260))); })), ({ Value t72618 = element(a2_38254, 2.0); add(t72618, Value((({ Value t72617 = element(b_38255, 2.0); (num(t72617) - num(element(a2_38254, 2.0))); }) * t_38260))); })});
}
// paint 115527
Value w4622(const Call& c) { (void)c;   const Value i_38481 = c.fn->held_()[0]; Box* x_38480 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value W9_38475 = c.fn->held_()[2];  Value K_38482 = c[0]; 
return f4255(K_38482, i_38481, ({ Value t72921 = x_38480->v; add(t72921, Value((num(W9_38475) / 2.0))); }));
}
// cliffs 115542
Value f4623(Value sc_38484, Value L3_38485, Value P16_38486, Value at15_38487, Value D10_38488) { Globals& G = *now_; 
Value w_38489 = get(sc_38484, NM(4), SITE(45486)); Value sd_38490 = get(w_38489, NM(144), SITE(45487)); double s0_38491 = Jmod(num(get(element(P16_38486, 0.0), NM(78), SITE(45488))), 4000.0);
for (Keys t72922(G.CLIFFS_746); t72922.next();) { Value name_38492 = t72922.now();
{
Value C6_38493 = element(G.CLIFFS_746, name_38492); Value on13_38494 = ({ const Value t72923 = P16_38486; ({ const Value t72924[] = {Value(function(w4624, "", 1, {w_38489, name_38492}, 2))}; invoke(t72923, NM(16), SITE(45489), t72924, uint32_t(1)); }); });
if (less(({ const Value t72925 = global(NM(14), SITE(45490)); ({ Arr* t72926 = array(1); spread(t72926, on13_38494); const Value t72926r = invoke(t72925, NM(256), SITE(45491), t72926->a, uint32_t(t72926->n)); keep(t72926); t72926r; }); }), Value(0.05), 0)) {
continue;
}
for (Walk t72927(listed({Value((-1.0)), Value(1.0)})); t72927.next();) { Value side7_38497 = t72927.now();
for (Keys t72928(get(C6_38493, NM(166), SITE(45492))); t72928.next();) { Value key7_38498 = t72928.now();
{
double z_38499 = num(key7_38498); Value top3_38500 = ({ const Value t72929 = D10_38488; ({ const Value t72930[] = {Value(function(w4626, "", 1, {Value(z_38499)}, 2))}; invoke(t72929, NM(476), SITE(45493), t72930, uint32_t(1)); }); }); Value far7_38501 = element(D10_38488, top3_38500); Value near13_38502 = element(D10_38488, (num(top3_38500) - 1.0));
if (less(top3_38500, Value(1.0), 0)) {
continue;
}
Value l_38503 = ({ const Value t72931 = P16_38486; ({ const Value t72932[] = {Value(function(w4627, "", 2, {on13_38494, C6_38493, sd_38490, side7_38497, Value(z_38499), far7_38501, sc_38484, near13_38502, at15_38487}, 2))}; invoke(t72931, NM(16), SITE(45494), t72932, uint32_t(1)); }); });
{ double i_38531 = 0.0;
for (; ({ double t72934 = (i_38531 + 1.0); less(Value(t72934), lengthOf(l_38503, SITE(45495)), 0); }); (i_38531 = (i_38531 + 1.0))) {
{
double i0_38532 = i_38531; Value a2_38533 = element(l_38503, i_38531); Value b_38534 = element(l_38503, (i_38531 + 1.0));
if (((!truthy(a2_38533) || !truthy(b_38534)) || (({ Value t72937 = ({ double t72936 = ({ Value t72935 = get(a2_38533, NM(209), SITE(45496)); (num(t72935) - num(get(a2_38533, NM(215), SITE(45497)))); }); add(Value(t72936), get(b_38534, NM(209), SITE(45498))); }); (num(t72937) - num(get(b_38534, NM(215), SITE(45499)))); }) < 5.0))) {
continue;
}
Value c2_38535 = ({ const Value t72938 = sc_38484; ({ const Value t72939[] = {get(C6_38493, NM(200), SITE(45500)), Value(0.3)}; invoke(t72938, NM(315), SITE(45501), t72939, uint32_t(2)); }); }); Value N8_38537 = lengthOf(get(a2_38533, NM(252), SITE(45502)), SITE(45503));
Value ga_38541 = f4633(i_38531, sc_38484, l_38503, z_38499, side7_38497, sd_38490); Value gb_38542 = f4633((i_38531 + 1.0), sc_38484, l_38503, z_38499, side7_38497, sd_38490);

{ double j_38570 = 0.0;
for (; less(Value((j_38570 + 1.0)), N8_38537, 0); (j_38570 = (j_38570 + 1.0))) {
{
double ledge_38571 = double(i32(j_38570) & i32(1.0));
(void)({ Value t72953 = listed({({ Value t72941 = get(a2_38533, NM(252), SITE(45504)); element(t72941, j_38570); }), ({ Value t72942 = get(b_38534, NM(252), SITE(45505)); element(t72942, j_38570); }), ({ Value t72943 = get(b_38534, NM(252), SITE(45506)); element(t72943, (j_38570 + 1.0)); }), ({ Value t72944 = get(a2_38533, NM(252), SITE(45507)); element(t72944, (j_38570 + 1.0)); })}); Value t72954 = listed({({ double t72945 = i_38531; f4635(t72945, j_38570, ledge_38571, l_38503, sd_38490, z_38499, N8_38537, i0_38532, ga_38541, gb_38542, c2_38535); }), ({ double t72946 = (i_38531 + 1.0); f4635(t72946, j_38570, ledge_38571, l_38503, sd_38490, z_38499, N8_38537, i0_38532, ga_38541, gb_38542, c2_38535); }), ({ double t72947 = (i_38531 + 1.0); f4635(t72947, (j_38570 + 1.0), ledge_38571, l_38503, sd_38490, z_38499, N8_38537, i0_38532, ga_38541, gb_38542, c2_38535); }), ({ double t72948 = i_38531; f4635(t72948, (j_38570 + 1.0), ledge_38571, l_38503, sd_38490, z_38499, N8_38537, i0_38532, ga_38541, gb_38542, c2_38535); })}); f4637(t72953, t72954, 16.0, listed({({ double t72949 = i_38531; f4632(t72949, j_38570, s0_38491, l_38503, P16_38486, N8_38537); }), ({ double t72950 = (i_38531 + 1.0); f4632(t72950, j_38570, s0_38491, l_38503, P16_38486, N8_38537); }), ({ double t72951 = (i_38531 + 1.0); f4632(t72951, (j_38570 + 1.0), s0_38491, l_38503, P16_38486, N8_38537); }), ({ double t72952 = i_38531; f4632(t72952, (j_38570 + 1.0), s0_38491, l_38503, P16_38486, N8_38537); })}), side7_38497, L3_38485); });
}
} }
(void)({ Value t72957 = listed({({ Value t72955 = get(a2_38533, NM(252), SITE(45508)); element(t72955, (num(N8_38537) - 1.0)); }), ({ Value t72956 = get(b_38534, NM(252), SITE(45509)); element(t72956, (num(N8_38537) - 1.0)); }), get(b_38534, NM(135), SITE(45510)), get(a2_38533, NM(135), SITE(45511))}); Value t72958 = listed({ga_38541, gb_38542, gb_38542, ga_38541}); f4637(t72957, t72958, 4.0, listed({f4636(i_38531, (z_38499 - 60.0), side7_38497, s0_38491, l_38503, P16_38486), f4636((i_38531 + 1.0), (z_38499 - 60.0), side7_38497, s0_38491, l_38503, P16_38486), f4636((i_38531 + 1.0), z_38499, side7_38497, s0_38491, l_38503, P16_38486), f4636(i_38531, z_38499, side7_38497, s0_38491, l_38503, P16_38486)}), side7_38497, L3_38485); });
}
} }
}
}
}
}
}
return undefined;
}
// function 118847
Value w4713(const Call& c) { (void)c;   const Value p2_39022 = c.fn->held_()[0];  Value w_39025 = c[0]; 
return made(SHAPE(681), {Value((({ Value t73552 = element(w_39025, 0.0); (num(t73552) - num(get(p2_39022, NM(657), SITE(45853)))); }) * 100.0)), Value((num(element(w_39025, 1.0)) * 100.0))});
}
// shape9 118940
Value w4740(const Call& c) { Globals& G = *now_; (void)c;     Value gl_39102 = c[0]; const Value t73680 = c[1]; needObject(t73680); Value side7_39103 = get(t73680, NM(123), SITE(45920)); Value E2_39104 = get(t73680, NM(538), SITE(45921)); Value body3_39105 = get(t73680, NM(6), SITE(45922)); Box* trim_39106 = box(get(t73680, NM(615), SITE(45923))); Value big4_39107 = get(t73680, NM(34), SITE(45924)); Box* more8_39108 = box(get(t73680, NM(150), SITE(45925))); 
if (truthy(({ const Value t73681 = get(E2_39104, NM(694), SITE(45926)); !truthy(t73681) ? t73681 : trim_39106->v; }))) {
{
(void)(more8_39108->v = ({ Obj* t73682 = object(2); copyInto(t73682, more8_39108->v); t73682->put(NM(694), trim_39106->v); Value{t73682}; }));
(void)(trim_39106->v = null);
}
}
(void)({ Value t73683 = trim_39106->v; if (!truthy(t73683)) { t73683 = get(E2_39104, NM(615), SITE(45927)); trim_39106->v = t73683; } t73683; });
Value ink2_39109 = trim_39106->v;
if (((!truthy(get(side7_39103, NM(133), SITE(45928))) && !truthy(get(E2_39104, NM(534), SITE(45929)))) && !truthy(get(E2_39104, NM(615), SITE(45930))))) {
(void)(trim_39106->v = null);
}
double S37_39110 = (truthy(big4_39107) ? 2048.0 : 1024.0); Value own9_39111 = ({ const Value t73685 = ({ const Value t73684 = big4_39107; !truthy(t73684) ? t73684 : get(E2_39104, NM(1321), SITE(45931)); }); !truthy(t73685) ? t73685 : Value(!truthy(get(E2_39104, NM(577), SITE(45932)))); }); double TT_39112 = (truthy(own9_39111) ? (S37_39110 * 1.5) : S37_39110); Value atlas2_39113 = ({ const Value t73686[] = {Value(S37_39110), Value(TT_39112)}; call(G.sheet5_4034, undefined, t73686, uint32_t(2)); }); Value w_39114 = get(E2_39104, NM(4), SITE(45933)); double h4_39115 = ({ Value t73688 = get(E2_39104, NM(209), SITE(45934)); Jmax(num(t73688), num(({ const Value t73687 = get(side7_39103, NM(460), SITE(45935)); truthy(t73687) ? t73687 : Value(0.0); }))); }); Value len2_39116 = get(side7_39103, NM(59), SITE(45936)); double half6_39117 = (S37_39110 / 2.0); double kS_39118 = Jmin((S37_39110 / num(add(len2_39116, Value(6.0)))), ((S37_39110 * 0.3) / ((h4_39115 * 1.06) + 4.0))); double sideY_39119 = (S37_39110 * 0.32); double tw_39120 = (S37_39110 / 3.0); double th2_39121 = (S37_39110 * 0.33); double kE_39122 = Jmin((tw_39120 / ((num(w_39114) * 1.08) + 4.0)), (th2_39121 / ((h4_39115 * 1.05) + 3.0))); Value c2_39123 = atlas2_39113;
(void)({ half6_39117; undefined; });
(void)({ const Value t73689 = c2_39123; invoke(t73689, NM(35), SITE(45937), nullptr, uint32_t(0)); });
(void)({ const Value t73690 = c2_39123; invoke(t73690, NM(186), SITE(45938), nullptr, uint32_t(0)); });
(void)({ const Value t73691 = c2_39123; ({ const Value t73692[] = {Value(0.0), Value(0.0), Value(S37_39110), Value(sideY_39119)}; invoke(t73691, NM(250), SITE(45939), t73692, uint32_t(4)); }); });
(void)({ const Value t73693 = c2_39123; invoke(t73693, NM(322), SITE(45940), nullptr, uint32_t(0)); });
(void)({ const Value t73694 = c2_39123; ({ const Value t73695[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value((3.0 * kS_39118)), Value((sideY_39119 - 3.0))}; invoke(t73694, NM(572), SITE(45941), t73695, uint32_t(6)); }); });
(void)({ const Value t73696 = side7_39103; ({ const Value t73697[] = {c2_39123, Value(kS_39118)}; invoke(t73696, NM(339), SITE(45942), t73697, uint32_t(2)); }); });
if (truthy(({ const Value t73701 = get(E2_39104, NM(577), SITE(45943)); !truthy(t73701) ? t73701 : ({ Value t73699; t73699 = ({ const Value t73700 = more8_39108->v; if (t73700.none()) goto L73698; get(t73700, NM(1857), SITE(45944)); }); L73698: t73699; }); }))) {
{
(void)({ const Value t73702 = c2_39123; ({ const Value t73703[] = {Value(kS_39118), Value(0.0), Value(0.0), Value((-kS_39118)), Value((3.0 * kS_39118)), Value((sideY_39119 - 3.0))}; invoke(t73702, NM(572), SITE(45945), t73703, uint32_t(6)); }); });
(void)({ Value t73706 = ({ const Value t73704[] = {c2_39123, ({ Obj* t73705 = object(3); copyInto(t73705, more8_39108->v); t73705->put(NM(6), body3_39105); t73705->put(NM(615), ink2_39109); Value{t73705}; })}; construct(G.Pen3_4030, t73704, uint32_t(2)); }); f506(t73706, get(more8_39108->v, NM(1857), SITE(45946)), TX(269)); });
}
}
(void)({ const Value t73707 = c2_39123; invoke(t73707, NM(40), SITE(45947), nullptr, uint32_t(0)); });
Value Ol_39124 = (truthy(get(E2_39104, NM(577), SITE(45949))) ? null : f4724(side7_39103, h4_39115, c2_39123, S37_39110, kS_39118, (sideY_39119 - 3.0), element(({ const Value t73708 = get(E2_39104, NM(901), SITE(45948)); truthy(t73708) ? t73708 : listed({Value(17.0), Value(33.0)}); }), 1.0)));
if (truthy(({ const Value t73709 = get(side7_39103, NM(671), SITE(45950)); !truthy(t73709) ? t73709 : Ol_39124; }))) {
{
double z0_39162 = (num(get(get(side7_39103, NM(671), SITE(45951)), NM(146), SITE(45952))) - 24.0); Value z1_39163 = add(get(get(side7_39103, NM(671), SITE(45953)), NM(146), SITE(45954)), Value(30.0));
(void)({ const Value t73710 = c2_39123; invoke(t73710, NM(35), SITE(45955), nullptr, uint32_t(0)); });
(void)({ const Value t73711 = c2_39123; invoke(t73711, NM(186), SITE(45956), nullptr, uint32_t(0)); });
(void)({ const Value t73712 = c2_39123; ({ const Value t73713[] = {Value(f4741(Value(z0_39162), kS_39118)), Value(sideY_39119)}; invoke(t73712, NM(193), SITE(45957), t73713, uint32_t(2)); }); });
{ double z_39168 = z0_39162;
for (; less(Value(z_39168), z1_39163, 2); (void)(z_39168 = (z_39168 + 2.0))) {
(void)({ const Value t73715 = c2_39123; ({ const Value t73716[] = {Value(f4741(Value(z_39168), kS_39118)), Value(f4742(z_39168, sideY_39119, Ol_39124, len2_39116, kS_39118))}; invoke(t73715, NM(192), SITE(45958), t73716, uint32_t(2)); }); });
} }
(void)({ const Value t73717 = c2_39123; ({ const Value t73718[] = {Value(f4741(z1_39163, kS_39118)), Value(sideY_39119)}; invoke(t73717, NM(192), SITE(45959), t73718, uint32_t(2)); }); });
(void)({ const Value t73719 = c2_39123; invoke(t73719, NM(191), SITE(45960), nullptr, uint32_t(0)); });
(void)({ const Value t73720 = c2_39123; invoke(t73720, NM(322), SITE(45961), nullptr, uint32_t(0)); });
(void)({ const Value t73721 = c2_39123; ({ const Value t73722[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value((3.0 * kS_39118)), Value((sideY_39119 - 3.0))}; invoke(t73721, NM(572), SITE(45962), t73722, uint32_t(6)); }); });
(void)({ const Value t73723 = side7_39103; ({ const Value t73724[] = {c2_39123, Value(kS_39118), Value(true)}; invoke(t73723, NM(339), SITE(45963), t73724, uint32_t(3)); }); });
(void)({ const Value t73725 = c2_39123; invoke(t73725, NM(40), SITE(45964), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(E2_39104, NM(577), SITE(45965)))) {
{
(void)({ const Value t73726 = c2_39123; invoke(t73726, NM(35), SITE(45966), nullptr, uint32_t(0)); });
(void)({ const Value t73727 = TX(2600); set(c2_39123, NM(243), t73727, SITE(45967)); t73727; });
(void)({ const Value t73728 = c2_39123; ({ const Value t73729[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t73728, NM(572), SITE(45968), t73729, uint32_t(6)); }); });
Value g_39169 = ({ const Value t73730 = c2_39123; ({ const Value t73731[] = {Value(0.0), Value(0.0), Value(0.0), Value(sideY_39119)}; invoke(t73730, NM(300), SITE(45969), t73731, uint32_t(4)); }); });
(void)({ const Value t73732 = g_39169; ({ const Value t73733[] = {Value(0.0), ({ const Value t73734[] = {body3_39105}; call(G.css5_4035, undefined, t73734, uint32_t(1)); })}; invoke(t73732, NM(45), SITE(45970), t73733, uint32_t(2)); }); });
(void)({ const Value t73735 = g_39169; ({ const Value t73736[] = {Value(0.6), ({ const Value t73737[] = {body3_39105}; call(G.css5_4035, undefined, t73737, uint32_t(1)); })}; invoke(t73735, NM(45), SITE(45971), t73736, uint32_t(2)); }); });
(void)({ const Value t73738 = g_39169; ({ const Value t73739[] = {Value(1.0), ({ const Value t73740[] = {({ const Value t73741 = body3_39105; ({ const Value t73742[] = {Value(function(w4743, "", 1, {}, 2))}; invoke(t73741, NM(16), SITE(45972), t73742, uint32_t(1)); }); })}; call(G.css5_4035, undefined, t73740, uint32_t(1)); })}; invoke(t73738, NM(45), SITE(45973), t73739, uint32_t(2)); }); });
(void)({ const Value t73743 = g_39169; set(c2_39123, NM(27), t73743, SITE(45974)); t73743; });
double y02_39170 = (truthy(get(E2_39104, NM(668), SITE(45977))) ? ((sideY_39119 - 3.0) - (num(element(({ const Value t73744 = get(E2_39104, NM(1856), SITE(45975)); ({ const Value t73745[] = {Value((-1.0))}; invoke(t73744, NM(54), SITE(45976), t73745, uint32_t(1)); }); }), 1.0)) * kS_39118)) : 0.0);
(void)({ const Value t73746 = c2_39123; ({ const Value t73747[] = {Value(0.0), Value(y02_39170), Value(S37_39110), Value((sideY_39119 - y02_39170))}; invoke(t73746, NM(46), SITE(45978), t73747, uint32_t(4)); }); });
(void)({ const Value t73748 = c2_39123; invoke(t73748, NM(40), SITE(45979), nullptr, uint32_t(0)); });
}
}
bool hang2_39125 = ((!truthy(get(E2_39104, NM(577), SITE(45980))) && !truthy(get(E2_39104, NM(1858), SITE(45981)))) && less(element(element(get(E2_39104, NM(1856), SITE(45982)), 0.0), 1.0), Value(45.0), 1)); Value cut3_39126 = ({ const Value t73752 = ({ const bool t73751 = !truthy(get(E2_39104, NM(577), SITE(45983))); !t73751 ? Value(t73751) : ({ const Value t73750 = ({ const Value t73749 = get(E2_39104, NM(668), SITE(45984)); truthy(t73749) ? t73749 : Value(hang2_39125); }); truthy(t73750) ? t73750 : get(E2_39104, NM(1858), SITE(45985)); }); }); !truthy(t73752) ? t73752 : Value(!truthy(get(E2_39104, NM(666), SITE(45986)))); });
Value feet4_39127 = Value(array()); Value note2_39128 = Value(array()); Value notef_39129 = Value(array()); Value wheels2_39130 = Value(array()); Value wheelsF_39131 = Value(array()); Value pipes_39132 = Value(array());
(void)f4744(0.0, 0.0, get(E2_39104, NM(731), SITE(45987)), null, note2_39128, tw_39120, sideY_39119, th2_39121, c2_39123, E2_39104, body3_39105, cut3_39126, kE_39122, more8_39108, ink2_39109, note2_39128, wheels2_39130, wheelsF_39131, pipes_39132);
(void)({ Value t73753 = get(E2_39104, NM(731), SITE(45988)); f4744(1.0, 0.0, t73753, made(SHAPE(685), {Value(1.0)}), undefined, tw_39120, sideY_39119, th2_39121, c2_39123, E2_39104, body3_39105, cut3_39126, kE_39122, more8_39108, ink2_39109, note2_39128, wheels2_39130, wheelsF_39131, pipes_39132); });
(void)({ Value t73754 = get(E2_39104, NM(731), SITE(45989)); f4744(2.0, 0.0, t73754, made(SHAPE(686), {Value(1.0), Value(1.0)}), undefined, tw_39120, sideY_39119, th2_39121, c2_39123, E2_39104, body3_39105, cut3_39126, kE_39122, more8_39108, ink2_39109, note2_39128, wheels2_39130, wheelsF_39131, pipes_39132); });
(void)f4744(0.0, 1.0, get(E2_39104, NM(392), SITE(45990)), null, notef_39129, tw_39120, sideY_39119, th2_39121, c2_39123, E2_39104, body3_39105, cut3_39126, kE_39122, more8_39108, ink2_39109, note2_39128, wheels2_39130, wheelsF_39131, pipes_39132);
(void)({ Value t73755 = get(E2_39104, NM(392), SITE(45991)); f4744(1.0, 1.0, t73755, made(SHAPE(687), {Value(1.0)}), undefined, tw_39120, sideY_39119, th2_39121, c2_39123, E2_39104, body3_39105, cut3_39126, kE_39122, more8_39108, ink2_39109, note2_39128, wheels2_39130, wheelsF_39131, pipes_39132); });
if (truthy(get(E2_39104, NM(258), SITE(45992)))) {
for (Walk t73756(get(E2_39104, NM(258), SITE(45993))); t73756.next();) { Value t_39204 = t73756.now();
(void)({ const Value t73757 = pipes_39132; ({ const Value t73758[] = {t_39204}; invoke(t73757, NM(2), SITE(45994), t73758, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t73760 = ({ const Value t73759 = get(E2_39104, NM(1733), SITE(45995)); truthy(t73759) ? t73759 : get(E2_39104, NM(1024), SITE(45996)); }); truthy(t73760) ? t73760 : lengthOf(pipes_39132, SITE(45997)); }))) {
{
(void)({ const Value t73761 = c2_39123; ({ const Value t73762[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t73761, NM(572), SITE(45998), t73762, uint32_t(6)); }); });
(void)({ const Value t73763 = TX(2601); set(c2_39123, NM(27), t73763, SITE(45999)); t73763; });
(void)({ const Value t73764 = c2_39123; ({ const Value t73765[] = {Value(13.0), Value((S37_39110 - 12.0)), Value(12.0), Value(12.0)}; invoke(t73764, NM(46), SITE(46000), t73765, uint32_t(4)); }); });
(void)({ const Value t73766 = TX(2602); set(c2_39123, NM(27), t73766, SITE(46001)); t73766; });
(void)({ const Value t73767 = c2_39123; ({ const Value t73768[] = {Value(26.0), Value((S37_39110 - 12.0)), Value(12.0), Value(12.0)}; invoke(t73767, NM(46), SITE(46002), t73768, uint32_t(4)); }); });
if (truthy(({ Value t73770; t73770 = ({ const Value t73771 = get(E2_39104, NM(1733), SITE(46003)); if (t73771.none()) goto L73769; get(t73771, NM(167), SITE(46004)); }); L73769: t73770; }))) {
{
(void)({ const Value t73772 = get(get(E2_39104, NM(1733), SITE(46005)), NM(167), SITE(46006)); set(c2_39123, NM(27), t73772, SITE(46007)); t73772; });
(void)({ const Value t73773 = c2_39123; ({ const Value t73774[] = {Value(39.0), Value((S37_39110 - 12.0)), Value(12.0), Value(12.0)}; invoke(t73773, NM(46), SITE(46008), t73774, uint32_t(4)); }); });
}
}
Value g_39205 = ({ const Value t73775 = c2_39123; ({ const Value t73776[] = {Value(0.0), Value((S37_39110 - 12.0)), Value(0.0), Value(S37_39110)}; invoke(t73775, NM(300), SITE(46009), t73776, uint32_t(4)); }); });
(void)({ const Value t73777 = g_39205; ({ const Value t73778[] = {Value(0.0), TX(2603)}; invoke(t73777, NM(45), SITE(46010), t73778, uint32_t(2)); }); });
(void)({ const Value t73779 = g_39205; ({ const Value t73780[] = {Value(1.0), TX(2604)}; invoke(t73779, NM(45), SITE(46011), t73780, uint32_t(2)); }); });
(void)({ const Value t73781 = g_39205; set(c2_39123, NM(27), t73781, SITE(46012)); t73781; });
(void)({ const Value t73782 = c2_39123; ({ const Value t73783[] = {Value(0.0), Value((S37_39110 - 12.0)), Value(12.0), Value(12.0)}; invoke(t73782, NM(46), SITE(46013), t73783, uint32_t(4)); }); });
Value g1_39206 = ({ const Value t73784 = c2_39123; ({ const Value t73785[] = {Value(0.0), Value((S37_39110 - 12.0)), Value(0.0), Value(S37_39110)}; invoke(t73784, NM(300), SITE(46014), t73785, uint32_t(4)); }); });
(void)({ const Value t73786 = g1_39206; ({ const Value t73787[] = {Value(0.0), TX(2605)}; invoke(t73786, NM(45), SITE(46015), t73787, uint32_t(2)); }); });
(void)({ const Value t73788 = g1_39206; ({ const Value t73789[] = {Value(0.42), TX(2606)}; invoke(t73788, NM(45), SITE(46016), t73789, uint32_t(2)); }); });
(void)({ const Value t73790 = g1_39206; ({ const Value t73791[] = {Value(0.58), TX(2607)}; invoke(t73790, NM(45), SITE(46017), t73791, uint32_t(2)); }); });
(void)({ const Value t73792 = g1_39206; ({ const Value t73793[] = {Value(1.0), TX(2608)}; invoke(t73792, NM(45), SITE(46018), t73793, uint32_t(2)); }); });
(void)({ const Value t73794 = g1_39206; set(c2_39123, NM(27), t73794, SITE(46019)); t73794; });
(void)({ const Value t73795 = c2_39123; ({ const Value t73796[] = {Value(52.0), Value((S37_39110 - 12.0)), Value(12.0), Value(12.0)}; invoke(t73795, NM(46), SITE(46020), t73796, uint32_t(4)); }); });
Value g2_39207 = ({ const Value t73797 = c2_39123; ({ const Value t73798[] = {Value(0.0), Value((S37_39110 - 12.0)), Value(0.0), Value(S37_39110)}; invoke(t73797, NM(300), SITE(46021), t73798, uint32_t(4)); }); });
(void)({ const Value t73799 = g2_39207; ({ const Value t73800[] = {Value(0.0), TX(2609)}; invoke(t73799, NM(45), SITE(46022), t73800, uint32_t(2)); }); });
(void)({ const Value t73801 = g2_39207; ({ const Value t73802[] = {Value(0.5), TX(2610)}; invoke(t73801, NM(45), SITE(46023), t73802, uint32_t(2)); }); });
(void)({ const Value t73803 = g2_39207; ({ const Value t73804[] = {Value(1.0), TX(2611)}; invoke(t73803, NM(45), SITE(46024), t73804, uint32_t(2)); }); });
(void)({ const Value t73805 = g2_39207; set(c2_39123, NM(27), t73805, SITE(46025)); t73805; });
(void)({ const Value t73806 = c2_39123; ({ const Value t73807[] = {Value(65.0), Value((S37_39110 - 12.0)), Value(12.0), Value(12.0)}; invoke(t73806, NM(46), SITE(46026), t73807, uint32_t(4)); }); });
}
}
Box* hood_39134 = box(null);
if (truthy(Ol_39124)) {
{

double m3_39209 = (num(len2_39116) * 0.3);
{ double q2_39212 = m3_39209;
for (; ({ double t73809 = q2_39212; (t73809 < (num(len2_39116) * 0.7)); }); (void)(q2_39212 = (q2_39212 + 2.0))) {
if (({ Value t73810 = f4752(q2_39212, Ol_39124, len2_39116); less(t73810, add(f4752(m3_39209, Ol_39124, len2_39116), Value(0.5)), 1); })) {
(void)(m3_39209 = q2_39212);
}
} }

while ((({ double t73811 = m3_39209; (t73811 > (num(len2_39116) * 0.12)); }) && (f4753(m3_39209, Ol_39124, len2_39116) < 0.32))) {
(void)(m3_39209 = (m3_39209 - 2.0));
}
while ((({ double t73812 = m3_39209; (t73812 > (num(len2_39116) * 0.1)); }) && (f4753(m3_39209, Ol_39124, len2_39116) > 0.26))) {
(void)(m3_39209 = (m3_39209 - 2.0));
}
(void)(hood_39134->v = made(SHAPE(688), {({ const Value t73816 = ({ Value t73814; t73814 = ({ const Value t73815 = get(E2_39104, NM(1321), SITE(46027)); if (t73815.none()) goto L73813; get(t73815, NM(270), SITE(46028)); }); L73813: t73814; }); truthy(t73816) ? t73816 : Value(m3_39209); })}));
}
}
Value Hd_39135 = ({ const Value t73817 = hood_39134->v; !truthy(t73817) ? t73817 : get(E2_39104, NM(1321), SITE(46029)); }); Value Lh_39136 = (truthy(hood_39134->v) ? add(get(hood_39134->v, NM(270), SITE(46030)), Value(14.0)) : Value(0.0)); double zH_39137 = (num(len2_39116) - num(Lh_39136)); Value HB_39138 = (truthy(own9_39111) ? listed({Value(0.0), Value(S37_39110), Value(1400.0), Value((S37_39110 / 2.0))}) : listed({Value((tw_39120 * 2.0)), Value((sideY_39119 + th2_39121)), Value(tw_39120), Value(th2_39121)})); double kH_39139 = ({ double t73820 = ({ Value t73818 = element(HB_39138, 2.0); (num(t73818) / ((num(w_39114) * 1.04) + 4.0)); }); Jmin(t73820, ({ Value t73819 = element(HB_39138, 3.0); (num(t73819) / num(add(Lh_39136, Value(8.0)))); })); }); Value xH_39140 = ({ Value t73821 = element(HB_39138, 0.0); add(t73821, Value((num(element(HB_39138, 2.0)) / 2.0))); }); double yH_39141 = (num(({ Value t73822 = element(HB_39138, 1.0); add(t73822, element(HB_39138, 3.0)); })) - 3.0); Value uH_39142 = Value(function(w4754, "uH", 1, {xH_39140, Value(kH_39139), Value(S37_39110), Value(yH_39141), Value(zH_39137), Value(TT_39112)}, 2)); Value wideH_39144 = Value(function(w4756, "wideH", 1, {Value(zH_39137), E2_39104, w_39114, len2_39116, Ol_39124}, 2)); Value form2_39145 = Value(array());
if (truthy(Hd_39135)) {
{
(void)({ const Value t73823 = c2_39123; invoke(t73823, NM(35), SITE(46031), nullptr, uint32_t(0)); });
(void)({ const Value t73824 = c2_39123; ({ const Value t73825[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t73824, NM(572), SITE(46032), t73825, uint32_t(6)); }); });
(void)({ const Value t73826 = c2_39123; invoke(t73826, NM(186), SITE(46033), nullptr, uint32_t(0)); });
(void)({ const Value t73827 = c2_39123; ({ Arr* t73828 = array(1); spread(t73828, HB_39138); const Value t73828r = invoke(t73827, NM(250), SITE(46034), t73828->a, uint32_t(t73828->n)); keep(t73828); t73828r; }); });
(void)({ const Value t73829 = c2_39123; invoke(t73829, NM(322), SITE(46035), nullptr, uint32_t(0)); });
(void)({ const Value t73830 = c2_39123; ({ const Value t73831[] = {Value(kH_39139), Value(0.0), Value(0.0), Value((-kH_39139)), xH_39140, Value(yH_39141)}; invoke(t73830, NM(572), SITE(46036), t73831, uint32_t(6)); }); });
Value P16_39222 = ({ const Value t73832[] = {c2_39123, ({ Obj* t73833 = object(3); copyInto(t73833, more8_39108->v); t73833->put(NM(6), body3_39105); t73833->put(NM(615), ink2_39109); Value{t73833}; })}; construct(G.Pen3_4030, t73832, uint32_t(2)); });
(void)({ const Value t73834 = null; set(get(P16_39222, NM(150), SITE(46037)), NM(231), t73834, SITE(46038)); t73834; });
if (truthy(own9_39111)) {
(void)({ const Value t73835 = form2_39145; set(get(P16_39222, NM(150), SITE(46039)), NM(414), t73835, SITE(46040)); t73835; });
}
if (truthy(({ const Value t73836 = trim_39106->v; !truthy(t73836) ? t73836 : get(E2_39104, NM(534), SITE(46041)); }))) {
(void)({ Value t73838 = get(P16_39222, NM(87), SITE(46042)); ({ const Value t73837 = trim_39106->v; set(t73838, NM(6), t73837, SITE(46043)); t73837; }); });
}
(void)({ Value t73840; t73840 = ({ const Value t73841 = get(E2_39104, NM(1321), SITE(46044)); const Value t73842 = get(t73841, NM(339), SITE(46045)); if (t73842.none()) goto L73839; ({ const Value t73843[] = {P16_39222, Lh_39136, wideH_39144}; call(t73842, t73841, t73843, uint32_t(3)); }); }); L73839: t73840; });
(void)({ const Value t73844 = c2_39123; invoke(t73844, NM(40), SITE(46046), nullptr, uint32_t(0)); });
}
}
Value wide0_39147 = (truthy(({ const Value t73847 = own9_39111; !truthy(t73847) ? t73847 : Hd_39135; })) ? ({ const Value t73845 = global(NM(181), SITE(46047)); ({ const Value t73846[] = {made(SHAPE(12), {Value((std::ceil(num(Lh_39136)) + 2.0))}), Value(function(w4758, "", 2, {wideH_39144, Lh_39136, Value(zH_39137), E2_39104, w_39114, len2_39116, Ol_39124}, 2))}; invoke(t73845, NM(139), SITE(46048), t73846, uint32_t(2)); }); }) : null); Value wideOf3_39148 = ({ const Value t73850 = wide0_39147; !truthy(t73850) ? t73850 : ({ const Value t73848 = wide0_39147; ({ const Value t73849[] = {Value(function(w4759, "", 2, {wide0_39147}, 2))}; invoke(t73848, NM(16), SITE(46049), t73849, uint32_t(1)); }); }); }); Value liftH_39149 = (!truthy(wideOf3_39148) ? null : Value(function(w4760, "", 2, {Lh_39136, wideOf3_39148, form2_39145, E2_39104}, 2)));
Value lid6_39150 = null; Box* topH_39151 = box(null); double lineAt_39152 = 0.0;
if (truthy(liftH_39149)) {
{
double xN_39242 = 1424.0; double wN_39243 = (S37_39110 - xN_39242); double kN_39244 = ({ double t73851 = (wN_39243 / ((num(w_39114) * 1.04) + 4.0)); Jmin(t73851, (((S37_39110 / 2.0) - 6.0) / num(add(Lh_39136, Value(8.0))))); }); double cN_39245 = (xN_39242 + (wN_39243 / 2.0)); double yN_39246 = (TT_39112 - 3.0); double hN_39247 = std::ceil((num(add(Lh_39136, Value(8.0))) * kN_39244)); Value im_39248 = ({ const Value t73852 = c2_39123; ({ const Value t73853[] = {Value(wN_39243), Value((S37_39110 / 2.0))}; invoke(t73852, NM(794), SITE(46050), t73853, uint32_t(2)); }); }); Value D10_39249 = get(im_39248, NM(591), SITE(46051));
(void)({ const Value t73854 = D10_39249; ({ const Value t73855[] = {Value(255.0)}; invoke(t73854, NM(188), SITE(46052), t73855, uint32_t(1)); }); });
{ double i_39257 = 0.0;
for (; ({ double t73857 = i_39257; less(Value(t73857), lengthOf(D10_39249, SITE(46053)), 0); }); (void)(i_39257 = (i_39257 + 4.0))) {
(void)({ double t73860 = i_39257; ({ const double t73859 = ({ const double t73858 = 128.0; put(D10_39249, Value((i_39257 + 1.0)), Value(t73858)); t73858; }); put(D10_39249, Value(t73860), Value(t73859)); t73859; }); });
} }
double nx_39250 = std::ceil((wN_39243 / 2.0)); Value l_39251 = ({ const Value t73861[] = {Value(((nx_39250 + 2.0) * (hN_39247 + 2.0)))}; construct(global(NM(544), SITE(46054)), t73861, uint32_t(1)); });
{ double j_39258 = 0.0;
for (; (j_39258 < (hN_39247 + 2.0)); (j_39258 = (j_39258 + 1.0))) {
{ double i_39259 = 0.0;
for (; (i_39259 < (nx_39250 + 2.0)); (i_39259 = (i_39259 + 1.0))) {
(void)({ double t73867 = ({ double t73865 = (j_39258 * (nx_39250 + 2.0)); (t73865 + i_39259); }); ({ const Value t73866 = ({ const Value t73864[] = {Value(((i_39259 - 1.0) / kN_39244)), Value(((j_39258 - 1.0) / kN_39244))}; call(liftH_39149, undefined, t73864, uint32_t(2)); }); put(l_39251, Value(t73867), t73866); t73866; }); });
} }
} }

{ double j_39265 = 1.0;
for (; (j_39265 <= hN_39247); (j_39265 = (j_39265 + 1.0))) {
{ double i_39266 = 1.0;
for (; (i_39266 <= nx_39250); (i_39266 = (i_39266 + 1.0))) {
{
double q2_39267 = ({ double t73870 = (j_39265 * (nx_39250 + 2.0)); (t73870 + i_39266); }); double a3_39268 = ((({ Value t73871 = element(l_39251, (q2_39267 + 1.0)); (num(t73871) - num(element(l_39251, (q2_39267 - 1.0)))); }) * kN_39244) / 2.0); double b_39269 = ((({ Value t73872 = element(l_39251, ((q2_39267 + nx_39250) + 2.0)); (num(t73872) - num(element(l_39251, ((q2_39267 - nx_39250) - 2.0)))); }) * kN_39244) / 2.0); double Y_39270 = Jround((((S37_39110 / 2.0) - 3.0) - (j_39265 - 1.0))); double X_39271 = (i_39266 - 1.0);
if (((Y_39270 < 0.0) || (Y_39270 >= (S37_39110 / 2.0)))) {
continue;
}
if ((((cN_39245 - xN_39242) + X_39271) < wN_39243)) {
(void)f4761((std::floor((wN_39243 / 2.0)) + X_39271), Y_39270, a3_39268, b_39269, wN_39243, D10_39249);
}
if (truthy(({ const double t73873 = X_39271; !truthy(t73873) ? Value(t73873) : Value((((wN_39243 / 2.0) - X_39271) >= 0.0)); }))) {
(void)f4761((std::floor((wN_39243 / 2.0)) - X_39271), Y_39270, (-a3_39268), b_39269, wN_39243, D10_39249);
}
}
} }
} }
(void)({ const Value t73874 = c2_39123; ({ const Value t73875[] = {im_39248, Value(xN_39242), Value(S37_39110)}; invoke(t73874, NM(597), SITE(46055), t73875, uint32_t(3)); }); });
double k_39253 = (kN_39244 / kH_39139);
(void)(lid6_39150 = listed({Value(((cN_39245 - (num(xH_39140) * k_39253)) / S37_39110)), Value(((yN_39246 - (yH_39141 * k_39253)) / TT_39112)), Value(k_39253), Value(k_39253)}));
Box* z0_39254 = box(Value((num(len2_39116) - num(get(hood_39134->v, NM(270), SITE(46056))))));
while ((less(z0_39254->v, Value((zH_39137 + 1.0)), 1) && (({ Value t73876 = f4755(Value((num(z0_39254->v) - 3.0)), Ol_39124, len2_39116); (num(t73876) - num(f4755(z0_39254->v, Ol_39124, len2_39116))); }) < 0.9))) {
(z0_39254->v = Value((num(z0_39254->v) - 1.0)));
}
(void)(lineAt_39152 = num(z0_39254->v));
double n3_39255 = (std::floor((num(len2_39116) - num(z0_39254->v))) - 1.0);
Box* a2_39256 = box(({ const Value t73877 = global(NM(181), SITE(46057)); ({ const Value t73878[] = {made(SHAPE(12), {Value((n3_39255 + 1.0))}), Value(function(w4762, "", 2, {Ol_39124, Value(reinterpret_cast<uint64_t>(z0_39254), 0)}, 2))}; invoke(t73877, NM(139), SITE(46058), t73878, uint32_t(2)); }); }));
{ double p_39274 = 0.0;
for (; (p_39274 < 2.0); (p_39274 = (p_39274 + 1.0))) {
(void)(a2_39256->v = ({ const Value t73880 = a2_39256->v; ({ const Value t73881[] = {Value(function(w4763, "", 2, {Value(n3_39255), Value(reinterpret_cast<uint64_t>(a2_39256), 0)}, 2))}; invoke(t73880, NM(16), SITE(46059), t73881, uint32_t(1)); }); }));
} }
(void)(topH_39151->v = Value(function(w4764, "topH", 1, {Value(reinterpret_cast<uint64_t>(z0_39254), 0), Value(n3_39255), Value(zH_39137), Ol_39124, Value(reinterpret_cast<uint64_t>(a2_39256), 0)}, 2)));
}
}
if (truthy(({ const Value t73885 = ({ const Value t73884 = ({ const Value t73883 = ({ const Value t73882 = Ol_39124; !truthy(t73882) ? t73882 : Value(!equal(get(E2_39104, NM(1859), SITE(46060)), Value(0.0))); }); !truthy(t73883) ? t73883 : Value(!truthy(get(E2_39104, NM(668), SITE(46061)))); }); !truthy(t73884) ? t73884 : Value(!truthy(get(E2_39104, NM(1860), SITE(46062)))); }); !truthy(t73885) ? t73885 : Value(less(element(element(get(E2_39104, NM(1856), SITE(46063)), 0.0), 1.0), Value(45.0), 0)); }))) {
{
Value d_39285 = ({ const Value t73886 = get(E2_39104, NM(1859), SITE(46064)); truthy(t73886) ? t73886 : Value(11.0); }); Value over23_39288 = ({ const Value t73887 = get(E2_39104, NM(815), SITE(46065)); truthy(t73887) ? t73887 : Value(90.0); }); Value runs5_39289 = listed({Value(array())}); Value P05_39290 = ({ const Value t73888 = trim_39106->v; truthy(t73888) ? t73888 : body3_39105; }); double wide4_39291 = std::ceil(((num(len2_39116) * 0.5) * kS_39118)); double y02_39292 = Jmax(0.0, std::floor(((sideY_39119 - 3.0) - ((h4_39115 * 1.06) * kS_39118)))); Value seen2_39293 = get(({ const Value t73889 = c2_39123; ({ const Value t73890[] = {Value(0.0), Value(y02_39292), Value(wide4_39291), Value((std::ceil(((sideY_39119 - 3.0) - ((num(over23_39288) - 4.0) * kS_39118))) - y02_39292))}; invoke(t73889, NM(596), SITE(46066), t73890, uint32_t(4)); }); }), NM(591), SITE(46067));
{ double z_39303 = (num(len2_39116) * 0.02);
for (; ({ double t73892 = z_39303; (t73892 < (num(len2_39116) * 0.48)); }); (void)(z_39303 = (z_39303 + 2.0))) {
{
Value y_39304 = f4766(z_39303, E2_39104, Ol_39124, len2_39116); double k_39305 = (({ Value t73893 = f4766((z_39303 + 5.0), E2_39104, Ol_39124, len2_39116); (num(t73893) - num(f4766((z_39303 - 5.0), E2_39104, Ol_39124, len2_39116))); }) / 10.0);
if ((less(y_39304, add(over23_39288, Value(1.0)), 1) && (k_39305 > 0.13))) {
(void)({ const Value t73896 = ({ const Value t73894 = runs5_39289; ({ const Value t73895[] = {Value((-1.0))}; invoke(t73894, NM(54), SITE(46068), t73895, uint32_t(1)); }); }); ({ const Value t73897[] = {listed({Value(z_39303), y_39304, Value(((num(d_39285) * f4765(z_39303, E2_39104)) * Jhypot(1.0, k_39305)))})}; invoke(t73896, NM(2), SITE(46069), t73897, uint32_t(1)); }); });
} else {
if (truthy(lengthOf(({ const Value t73898 = runs5_39289; ({ const Value t73899[] = {Value((-1.0))}; invoke(t73898, NM(54), SITE(46070), t73899, uint32_t(1)); }); }), SITE(46071)))) {
(void)({ const Value t73900 = runs5_39289; ({ const Value t73901[] = {Value(array())}; invoke(t73900, NM(2), SITE(46072), t73901, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t73902 = c2_39123; invoke(t73902, NM(35), SITE(46073), nullptr, uint32_t(0)); });
(void)({ const Value t73903 = c2_39123; ({ const Value t73904[] = {Value(kS_39118), Value(0.0), Value(0.0), Value((-kS_39118)), Value((3.0 * kS_39118)), Value((sideY_39119 - 3.0))}; invoke(t73903, NM(572), SITE(46074), t73904, uint32_t(6)); }); });
for (Walk t73905(runs5_39289); t73905.next();) { Value l_39306 = t73905.now();
if (less(lengthOf(l_39306, SITE(46075)), Value(6.0), 1)) {
{
const Value t73908 = listOf(({ const Value t73906 = l_39306; ({ const Value t73907[] = {Value((-1.0))}; invoke(t73906, NM(54), SITE(46076), t73907, uint32_t(1)); }); })); Value z_39307 = element(t73908, 0.0); Value y_39308 = element(t73908, 1.0); Value v_39309 = element(t73908, 2.0);
(void)({ const Value t73909 = l_39306; ({ const Value t73910[] = {listed({add(z_39307, Value(7.0)), f4755(add(z_39307, Value(7.0)), Ol_39124, len2_39116), Value((num(v_39309) * 0.8))})}; invoke(t73909, NM(2), SITE(46077), t73910, uint32_t(1)); }); });
Value col_39310 = P05_39290;
{ double i_39311 = 0.0;
for (; ({ double t73912 = i_39311; (t73912 < (num(lengthOf(l_39306, SITE(46078))) - 1.0)); }); (i_39311 = (i_39311 + 1.0))) {
{
const Value t73913 = listOf(element(l_39306, i_39311)); Value a2_39312 = element(t73913, 0.0); Value b_39313 = element(t73913, 1.0); Value e_39314 = element(t73913, 2.0); const Value t73914 = listOf(element(l_39306, (i_39311 + 1.0))); Value a1_39315 = element(t73914, 0.0); Value b1_39316 = element(t73914, 1.0); Value e1_39317 = element(t73914, 2.0); double lo_39318 = ({ double t73915 = (num(b_39313) - num(e_39314)); Jmax(t73915, num(add(over23_39288, Value(0.5)))); }); double lo1_39319 = ({ double t73916 = (num(b1_39316) - num(e1_39317)); Jmax(t73916, num(add(over23_39288, Value(0.5)))); });
(void)(col_39310 = ({ const Value t73917 = f4767(a2_39312, (lo_39318 - 2.0), sideY_39119, kS_39118, y02_39292, wide4_39291, seen2_39293, P05_39290); truthy(t73917) ? t73917 : col_39310; }));
(void)({ const Value t73919 = ({ const Value t73918[] = {col_39310}; call(G.css5_4035, undefined, t73918, uint32_t(1)); }); set(c2_39123, NM(27), t73919, SITE(46079)); t73919; });
(void)({ const Value t73920 = c2_39123; invoke(t73920, NM(186), SITE(46080), nullptr, uint32_t(0)); });
(void)({ const Value t73921 = c2_39123; ({ const Value t73922[] = {a2_39312, add(b_39313, Value(3.0))}; invoke(t73921, NM(193), SITE(46081), t73922, uint32_t(2)); }); });
(void)({ const Value t73923 = c2_39123; ({ const Value t73924[] = {add(a1_39315, Value(0.4)), add(b1_39316, Value(3.0))}; invoke(t73923, NM(192), SITE(46082), t73924, uint32_t(2)); }); });
(void)({ const Value t73925 = c2_39123; ({ const Value t73926[] = {add(a1_39315, Value(0.4)), Value(lo1_39319)}; invoke(t73925, NM(192), SITE(46083), t73926, uint32_t(2)); }); });
(void)({ const Value t73927 = c2_39123; ({ const Value t73928[] = {a2_39312, Value(lo_39318)}; invoke(t73927, NM(192), SITE(46084), t73928, uint32_t(2)); }); });
(void)({ const Value t73929 = c2_39123; invoke(t73929, NM(191), SITE(46085), nullptr, uint32_t(0)); });
(void)({ const Value t73930 = c2_39123; invoke(t73930, NM(188), SITE(46086), nullptr, uint32_t(0)); });
}
} }
}
}
}
(void)({ const Value t73931 = c2_39123; invoke(t73931, NM(40), SITE(46087), nullptr, uint32_t(0)); });
}
}
Value V5_39155 = Value(array()); Value put7_39156 = Value(function(w4771, "put7", 5, {V5_39155, len2_39116}, 2));
if (truthy(get(E2_39104, NM(577), SITE(46088)))) {
{
double X_39330 = ((num(w_39114) * 0.54) + 1.0); double Y_39331 = (h4_39115 * 1.04);

(void)f4772((num(len2_39116) * 0.42), 0.0, 1.0, X_39330, Y_39331, put7_39156, V5_39155, len2_39116, tw_39120, kE_39122, S37_39110, sideY_39119, th2_39121, TT_39112);
(void)f4772((num(len2_39116) * 0.58), 1.0, (-1.0), X_39330, Y_39331, put7_39156, V5_39155, len2_39116, tw_39120, kE_39122, S37_39110, sideY_39119, th2_39121, TT_39112);
Value l_39333 = listed({listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), len2_39116}), listed({Value(0.0), Value(Y_39331), len2_39116}), listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(Y_39331), len2_39116}), listed({Value(0.0), Value(Y_39331), Value(0.0)})});
for (Walk t73932(l_39333); t73932.next();) { Value p_39346 = t73932.now();
(void)({ Value t73934 = ({ Value t73933 = element(p_39346, 2.0); f4769(t73933, element(p_39346, 1.0), kS_39118, S37_39110, sideY_39119, TT_39112); }); f4771(p_39346, t73934, Value(7.0), Value(0.0), listed({Value(1.0), Value(0.0), Value(0.0)}), V5_39155, len2_39116); });
}
if (truthy(({ const Value t73935[] = {({ Value t73937; t73937 = ({ const Value t73938 = more8_39108->v; if (t73938.none()) goto L73936; get(t73938, NM(1857), SITE(46089)); }); L73936: t73937; })}; call(G.has3_891, undefined, t73935, uint32_t(1)); }))) {
{
Value T5_39347 = listed({Value((tw_39120 * 2.0)), Value((sideY_39119 + th2_39121)), Value((tw_39120 - 6.0))});
(void)({ const Value t73939[] = {get(more8_39108->v, NM(1857), SITE(46090)), c2_39123, T5_39347, ({ const Value t73940[] = {c2_39123, ({ Obj* t73941 = object(3); copyInto(t73941, more8_39108->v); t73941->put(NM(6), body3_39105); t73941->put(NM(615), ink2_39109); Value{t73941}; })}; construct(G.Pen3_4030, t73940, uint32_t(2)); })}; call(G.paintLoad_6522, undefined, t73939, uint32_t(4)); });
(void)({ const Value t73942[] = {get(more8_39108->v, NM(1857), SITE(46091)), put7_39156, ({ Arr* t73943 = array(3); spread(t73943, T5_39347); t73943->push(Value(S37_39110)); t73943->push(Value(TT_39112)); Value{t73943}; })}; call(G.haul_6523, undefined, t73942, uint32_t(3)); });
}
}
}
} else {
{
Value O2_39348 = Ol_39124; Value W9_39349 = Value(function(w4774, "W9", 1, {E2_39104}, 2)); Value shut3_39350 = ({ const Value t73949 = ({ const Value t73946 = ({ const Value t73945 = ({ const Value t73944 = get(side7_39103, NM(133), SITE(46092)); !truthy(t73944) ? t73944 : Value(!truthy(get(E2_39104, NM(668), SITE(46093)))); }); !truthy(t73945) ? t73945 : Value(!truthy(get(E2_39104, NM(1860), SITE(46094)))); }); !truthy(t73946) ? t73946 : Value(!truthy(get(E2_39104, NM(1858), SITE(46095)))); }); !truthy(t73949) ? t73949 : Value(!truthy(({ const Value t73947 = get(side7_39103, NM(592), SITE(46096)); ({ const Value t73948[] = {Value(function(w4775, "", 1, {E2_39104, len2_39116}, 2))}; invoke(t73947, NM(56), SITE(46097), t73948, uint32_t(1)); }); }))); }); Value sill3_39351 = (truthy(shut3_39350) ? element(({ const Value t73952 = ({ const Value t73950 = global(NM(181), SITE(46098)); ({ const Value t73951[] = {made(SHAPE(12), {Value(24.0)}), Value(function(w4776, "", 2, {O2_39348, len2_39116}, 2))}; invoke(t73950, NM(139), SITE(46099), t73951, uint32_t(2)); }); }); ({ const Value t73953[] = {Value(function(w4777, "", 2, {}, 2))}; invoke(t73952, NM(68), SITE(46100), t73953, uint32_t(1)); }); }), 6.0) : Value(0.0)); Value base10_39352 = (truthy(shut3_39350) ? Value(Jmin(num(element(element(get(E2_39104, NM(1856), SITE(46101)), 0.0), 1.0)), Jmax(12.0, num(sill3_39351)))) : element(element(get(E2_39104, NM(1856), SITE(46102)), 0.0), 1.0)); Value roof5_39353 = element(({ const Value t73954 = get(E2_39104, NM(1856), SITE(46103)); ({ const Value t73955[] = {Value((-1.0))}; invoke(t73954, NM(54), SITE(46104), t73955, uint32_t(1)); }); }), 1.0); Value bay4_39354 = ({ Value t73957; t73957 = ({ const Value t73958 = get(E2_39104, NM(1860), SITE(46105)); if (t73958.none()) goto L73956; get(t73958, NM(7), SITE(46106)); }); L73956: t73957; }); Value xs_39355 = listed({Value(0.0), Value(0.003), Value(0.01), Value(0.022), Value(0.04), Value(0.06)});
{ double i_39393 = 1.0;
for (; (i_39393 < 36.0); (i_39393 = (i_39393 + 1.0))) {
(void)({ const Value t73960 = xs_39355; ({ const Value t73961[] = {Value((0.06 + ((0.88 * i_39393) / 36.0)))}; invoke(t73960, NM(2), SITE(46107), t73961, uint32_t(1)); }); });
} }
(void)({ const Value t73962 = xs_39355; ({ const Value t73963[] = {Value(0.94), Value(0.96), Value(0.978), Value(0.99), Value(0.997), Value(1.0)}; invoke(t73962, NM(2), SITE(46108), t73963, uint32_t(6)); }); });
if (truthy(liftH_39149)) {
{
Value b_39394 = ({ const Value t73964 = get(E2_39104, NM(139), SITE(46109)); truthy(t73964) ? t73964 : Value(0.0); }); Value l_39395 = Value(array());
{ double z_39396 = (zH_39137 + 2.0);
for (; ({ double t73967 = z_39396; (t73967 < (num(len2_39116) - 6.0)); }); (void)(z_39396 = ({ double t73965 = z_39396; (t73965 + ((z_39396 < (zH_39137 + 34.0)) ? 2.5 : 5.0)); }))) {
(void)({ const Value t73968 = l_39395; ({ const Value t73969[] = {Value(({ double t73970 = (z_39396 - num(b_39394)); (t73970 / (num(len2_39116) - num(b_39394))); }))}; invoke(t73968, NM(2), SITE(46110), t73969, uint32_t(1)); }); });
} }
for (Walk t73971(l_39395); t73971.next();) { Value u_39397 = t73971.now();
if (truthy(({ const Value t73972 = xs_39355; ({ const Value t73973[] = {Value(function(w4778, "", 1, {u_39397}, 2))}; invoke(t73972, NM(336), SITE(46111), t73973, uint32_t(1)); }); }))) {
(void)({ const Value t73974 = xs_39355; ({ const Value t73975[] = {u_39397}; invoke(t73974, NM(2), SITE(46112), t73975, uint32_t(1)); }); });
}
}
(void)({ const Value t73976 = xs_39355; ({ const Value t73977[] = {Value(function(w4779, "", 2, {}, 2))}; invoke(t73976, NM(68), SITE(46113), t73977, uint32_t(1)); }); });
}
}

Box* hem_39357 = box(null);
if (truthy(({ const Value t73978 = shut3_39350; !truthy(t73978) ? t73978 : Value(!truthy(get(E2_39104, NM(812), SITE(46114)))); }))) {
{
double b_39406 = 1000000000.0;
{ double z_39407 = 1.0;
for (; (z_39407 < 18.0); (z_39407 = (z_39407 + 1.0))) {
(void)(b_39406 = ({ double t73984 = b_39406; Jmin(t73984, num(element(({ const Value t73980 = O2_39348; ({ const Value t73981[] = {({ Value t73983 = ({ const Value t73982 = get(E2_39104, NM(139), SITE(46115)); truthy(t73982) ? t73982 : Value(0.0); }); add(t73983, Value(z_39407)); })}; invoke(t73980, NM(54), SITE(46116), t73981, uint32_t(1)); }); }), 1.0))); }));
} }
(void)(hem_39357->v = listed({add(({ const Value t73985 = get(E2_39104, NM(139), SITE(46117)); truthy(t73985) ? t73985 : Value(0.0); }), Value(18.0)), Value(Jmax(num(base10_39352), b_39406))}));
}
}
double M7_39358 = 12.0; Value TOP13_39359 = (truthy(liftH_39149) ? row({0.97, 0.94, 0.91, 0.88, 0.85, 0.82, 0.79, 0.76, 0.73, 0.7, 0.67, 0.64, 0.61, 0.58, 0.55, 0.52, 0.49, 0.46, 0.43, 0.4, 0.37, 0.34, 0.31, 0.28, 0.25, 0.22, 0.19, 0.16, 0.13, 0.1, 0.07, 0.035, 0.0}) : listed({Value(0.86), Value(0.62), Value(0.32), Value(0.0)})); Value back0_39360 = ({ const Value t73986 = get(E2_39104, NM(139), SITE(46118)); truthy(t73986) ? t73986 : Value(0.0); }); Value ring7_39362 = ({ const Value t73987 = xs_39355; ({ const Value t73988[] = {Value(function(w4782, "", 1, {back0_39360, len2_39116, E2_39104, Value(M7_39358), W9_39349, TOP13_39359, O2_39348, Value(reinterpret_cast<uint64_t>(topH_39151), 0), base10_39352, Value(reinterpret_cast<uint64_t>(hem_39357), 0), roof5_39353, bay4_39354}, 2))}; invoke(t73987, NM(16), SITE(46119), t73988, uint32_t(1)); }); });
Value n3_39363 = lengthOf(ring7_39362, SITE(46120)); Value m3_39364 = lengthOf(element(ring7_39362, 0.0), SITE(46121)); Value nor_39365 = ({ const Value t73989 = ring7_39362; ({ const Value t73990[] = {Value(function(w4783, "", 2, {ring7_39362, n3_39363, m3_39364, Value(M7_39358)}, 2))}; invoke(t73989, NM(16), SITE(46122), t73990, uint32_t(1)); }); });
const Value t73992 = listOf(({ const Value t73991 = get(E2_39104, NM(901), SITE(46123)); truthy(t73991) ? t73991 : listed({Value(17.0), Value(33.0)}); })); Value pz_39366 = element(t73992, 0.0); Value py2_39367 = element(t73992, 1.0);
Value open11_39369 = ({ const Value t73993 = get(side7_39103, NM(592), SITE(46124)); ({ const Value t73994[] = {Value(function(w4788, "", 1, {E2_39104, len2_39116}, 2))}; invoke(t73993, NM(53), SITE(46125), t73994, uint32_t(1)); }); });
Value face5_39371 = Value(function(w4791, "face5", 9, {open11_39369, E2_39104, len2_39116, big4_39107, side7_39103, Value(reinterpret_cast<uint64_t>(trim_39106), 0), bay4_39354, Hd_39135, Value(zH_39137), uH_39142, put7_39156, pz_39366, py2_39367, V5_39155, Value(tw_39120), Value(kE_39122), Value(S37_39110), Value(sideY_39119), Value(th2_39121), Value(TT_39112), Value(kS_39118)}, 2));
if ((!truthy(lengthOf(open11_39369, SITE(46126))) && !truthy(get(side7_39103, NM(310), SITE(46127))))) {
{ double i_39471 = 0.0;
for (; less(Value(i_39471), n3_39363, 0); (i_39471 = (i_39471 + 1.0))) {
{ double j_39472 = 1.0;
for (; (j_39472 < M7_39358); (j_39472 = (j_39472 + 1.0))) {
{
const Value t73998 = listOf(({ Value t73997 = element(ring7_39362, i_39471); element(t73997, j_39472); })); Value x_39473 = element(t73998, 0.0); Value y_39474 = element(t73998, 1.0); Value z_39475 = element(t73998, 2.0);
if (less(x_39473, Value(1.0), 1)) {
(void)({ Value t74007 = element(nor_39365, i_39471); double t74008 = j_39472; ({ const Value t74006 = ({ const Value t73999[] = {listed({Value(1.0), ({ const Value t74000[] = {Value((({ Value t74001 = f4799(Value((num(y_39474) - 2.0)), z_39475, W9_39349, E2_39104, len2_39116); (num(t74001) - num(f4799(add(y_39474, Value(2.0)), z_39475, W9_39349, E2_39104, len2_39116))); }) / 4.0)), Value((-2.0)), Value(2.0)}; call(G.clamp4_256, undefined, t74000, uint32_t(3)); }), Value(({ Value t74005 = ({ const Value t74002[] = {Value((({ Value t74003 = f4799(y_39474, Value((num(z_39475) - 2.0)), W9_39349, E2_39104, len2_39116); (num(t74003) - num(f4799(y_39474, add(z_39475, Value(2.0)), W9_39349, E2_39104, len2_39116))); }) / 4.0)), Value((-2.0)), Value(2.0)}; call(G.clamp4_256, undefined, t74002, uint32_t(3)); }); (num(t74005) - (truthy(i_39471) ? (({ double t74004 = i_39471; (t74004 == (num(n3_39363) - 1.0)); }) ? (-0.3) : 0.0) : 0.3)); }))})}; call(G.norm2_4038, undefined, t73999, uint32_t(1)); }); put(t74007, Value(t74008), t74006); t74006; }); });
}
}
} }
} }
}
Value X__39373 = Value(function(w4801, "X_", 2, {W9_39349, E2_39104, len2_39116}, 2)); Value skin3_39374 = (truthy(({ const Value t74011 = lengthOf(open11_39369, SITE(46130)); truthy(t74011) ? t74011 : get(side7_39103, NM(310), SITE(46131)); })) ? null : ({ const Value t74009[] = {made(SHAPE(689), {W9_39349, X__39373, Value(function(w4802, "plan", 1, {E2_39104, len2_39116}, 2)), len2_39116, back0_39360, base10_39352, roof5_39353, ({ const Value t74010 = get(E2_39104, NM(815), SITE(46128)); truthy(t74010) ? t74010 : Value(90.0); }), get(E2_39104, NM(1847), SITE(46129))})}; call(G.seams_7266, undefined, t74009, uint32_t(1)); })); Value kind3_39375 = Value(array());
if (truthy(skin3_39374)) {
{ double i_39483 = 0.0;
for (; ({ double t74013 = i_39483; (t74013 < (num(n3_39363) - 1.0)); }); (i_39483 = (i_39483 + 1.0))) {
{
Value a2_39484 = ({ Value t74014 = element(nor_39365, i_39483); element(t74014, (num(m3_39364) - 1.0)); }); Value b_39485 = ({ Value t74015 = element(nor_39365, (i_39483 + 1.0)); element(t74015, (num(m3_39364) - 1.0)); }); Value N8_39486 = ({ const Value t74016[] = {listed({Value(0.0), ({ Value t74017 = element(a2_39484, 1.0); add(t74017, element(b_39485, 1.0)); }), ({ Value t74018 = element(a2_39484, 2.0); add(t74018, element(b_39485, 2.0)); })})}; call(G.norm2_4038, undefined, t74016, uint32_t(1)); }); double y_39487 = (num(({ Value t74021 = element(({ Value t74019 = element(ring7_39362, i_39483); element(t74019, (num(m3_39364) - 1.0)); }), 1.0); add(t74021, element(({ Value t74020 = element(ring7_39362, (i_39483 + 1.0)); element(t74020, (num(m3_39364) - 1.0)); }), 1.0)); })) / 2.0); bool over23_39488 = less(Value(y_39487), add(({ const Value t74022 = get(E2_39104, NM(815), SITE(46132)); truthy(t74022) ? t74022 : Value(90.0); }), Value(3.0)), 1);
(void)({ const Value t74023 = kind3_39375; ({ const Value t74024[] = {Value((({ double t74028 = (-num(element(N8_39486, 2.0))); less(Value(t74028), (over23_39488 ? ({ const Value t74026 = get(E2_39104, NM(621), SITE(46133)); truthy(t74026) ? t74026 : Value(0.2); }) : ({ const Value t74027 = get(E2_39104, NM(450), SITE(46134)); truthy(t74027) ? t74027 : Value(0.5); })), 1); }) ? 1.0 : ((less(element(N8_39486, 2.0), Value((over23_39488 ? 0.16 : 0.5)), 1) && (({ Value t74025 = element(N8_39486, 2.0); less(t74025, Value((num(element(N8_39486, 1.0)) * 0.9)), 1); }) || over23_39488)) ? 2.0 : 0.0)))}; invoke(t74023, NM(2), SITE(46135), t74024, uint32_t(1)); }); });
}
} }
}
if (truthy(skin3_39374)) {
{
Value e_39489 = ({ const Value t74029 = kind3_39375; ({ const Value t74030[] = {Value(0.0)}; invoke(t74029, NM(388), SITE(46136), t74030, uint32_t(1)); }); }); Value g_39490 = ({ const Value t74031 = kind3_39375; ({ const Value t74032[] = {Value(1.0), e_39489}; invoke(t74031, NM(388), SITE(46137), t74032, uint32_t(2)); }); });
if (((less(e_39489, Value(0.0), 1) && less(g_39490, Value(0.0), 1)) && ({ Value t74033 = f4800(g_39490, ring7_39362); less(t74033, Value((num(len2_39116) / 2.0)), 0); }))) {
{ double i_39491 = 0.0;
for (; less(Value(i_39491), e_39489, 0); (i_39491 = (i_39491 + 1.0))) {
{
Value a2_39492 = ({ Value t74035 = element(nor_39365, i_39491); element(t74035, (num(m3_39364) - 1.0)); }); Value b_39493 = ({ Value t74036 = element(nor_39365, (i_39491 + 1.0)); element(t74036, (num(m3_39364) - 1.0)); }); Value N8_39494 = ({ const Value t74037[] = {listed({Value(0.0), ({ Value t74038 = element(a2_39492, 1.0); add(t74038, element(b_39493, 1.0)); }), ({ Value t74039 = element(a2_39492, 2.0); add(t74039, element(b_39493, 2.0)); })})}; call(G.norm2_4038, undefined, t74037, uint32_t(1)); });
if (({ double t74041 = (-num(element(N8_39494, 2.0))); less(Value(t74041), ({ const Value t74040 = get(E2_39104, NM(450), SITE(46138)); truthy(t74040) ? t74040 : Value(0.6); }), 0); })) {
(void)({ const double t74042 = 0.0; put(kind3_39375, Value(i_39491), Value(t74042)); t74042; });
}
}
} }
}
}
}
if (truthy(liftH_39149)) {
{

double i_39496 = (num(n3_39363) - 1.0);
while (((i_39496 > 0.0) && ({ Value t74043 = f4800(Value(i_39496), ring7_39362); less(t74043, Value((num(len2_39116) - (num(get(hood_39134->v, NM(270), SITE(46139))) * 0.55))), 1); }))) {
(i_39496 = (i_39496 - 1.0));
}
while ((((i_39496 > 0.0) && !f4803(i_39496, skin3_39374, kind3_39375, nor_39365, m3_39364, ring7_39362, E2_39104)) && less(f4800(Value(i_39496), ring7_39362), Value((zH_39137 - 6.0)), 1))) {
(i_39496 = (i_39496 - 1.0));
}
(void)({ Value t74047 = hood_39134->v; ({ const double t74046 = ({ double t74045 = ({ Value t74044 = f4800(Value((i_39496 + 1.0)), ring7_39362); Jmax(num(t74044), (lineAt_39152 + 4.0)); }); (t74045 - (num(len2_39116) - num(get(hood_39134->v, NM(270), SITE(46140))))); }); set(t74047, NM(215), Value(t74046), SITE(46141)); t74046; }); });
for (Walk t74048(ring7_39362); t74048.next();) { Value l_39502 = t74048.now();
{ double j_39503 = (M7_39358 + 1.0);
for (; less(Value(j_39503), m3_39364, 0); (j_39503 = (j_39503 + 1.0))) {
if (({ Value t74050 = element(element(l_39502, j_39503), 2.0); less(t74050, Value((num(f4800(Value((i_39496 + 1.0)), ring7_39362)) - 0.1)), 1); })) {
(void)({ const Value t74051 = element(l_39502, j_39503); const Value t74052 = Value(1.0); const Value t74053 = element(t74051, t74052); const Value t74054 = add(t74053, ({ const Value t74055[] = {element(element(l_39502, j_39503), 0.0), Value((num(element(element(l_39502, j_39503), 2.0)) - zH_39137))}; call(liftH_39149, undefined, t74055, uint32_t(2)); })); put(t74051, t74052, t74054); t74054; });
}
} }
}
}
}


if (truthy(skin3_39374)) {
{
Value us_39536 = ({ const Value t74056 = xs_39355; ({ const Value t74057[] = {Value(function(w4817, "", 1, {back0_39360, len2_39116}, 2))}; invoke(t74056, NM(16), SITE(46142), t74057, uint32_t(1)); }); }); Value edge5_39537 = Value(function(w4818, "edge5", 1, {n3_39363, us_39536, kind3_39375, Hd_39135, Value(zH_39137), own9_39111, bay4_39354, skin3_39374, O2_39348, len2_39116, Value(reinterpret_cast<uint64_t>(topH_39151), 0), base10_39352, E2_39104, Value(reinterpret_cast<uint64_t>(hem_39357), 0), roof5_39353}, 2));
(void)({ const Value t74058 = get(skin3_39374, NM(13), SITE(46143)); set(edge5_39537, NM(460), t74058, SITE(46144)); t74058; });
Value Y_39538 = ({ const Value t74059 = global(NM(181), SITE(46145)); ({ const Value t74060[] = {made(SHAPE(12), {Value((std::ceil((num(roof5_39353) - num(base10_39352))) + 1.0))}), Value(function(w4819, "", 2, {base10_39352}, 2))}; invoke(t74059, NM(139), SITE(46146), t74060, uint32_t(2)); }); }); Value fst_39540 = f4820(1.0, Y_39538, len2_39116, back0_39360, base10_39352, O2_39348, topH_39151, E2_39104, hem_39357, roof5_39353, bay4_39354); Value lst_39541 = f4820((-1.0), Y_39538, len2_39116, back0_39360, base10_39352, O2_39348, topH_39151, E2_39104, hem_39357, roof5_39353, bay4_39354);
Value joints_39543 = Value(array());
{ double i_39566 = 1.0;
for (; ({ double t74062 = i_39566; (t74062 < (num(n3_39363) - 1.0)); }); (i_39566 = (i_39566 + 1.0))) {
if (((({ Value t74063 = element(us_39536, i_39566); less(t74063, Value((num(len2_39116) / 2.0)), 0); }) && ({ Value t74064 = element(kind3_39375, i_39566); !equal(t74064, element(kind3_39375, (i_39566 - 1.0))); })) && equal(({ Value t74065 = element(kind3_39375, i_39566); add(t74065, element(kind3_39375, (i_39566 - 1.0))); }), Value(1.0)))) {
(void)({ const Value t74066 = joints_39543; ({ const Value t74067[] = {listed({element(({ Value t74068 = element(ring7_39362, i_39566); element(t74068, (num(m3_39364) - 1.0)); }), 1.0), Value((truthy(element(kind3_39375, i_39566)) ? (-1.0) : 1.0))})}; invoke(t74066, NM(2), SITE(46147), t74067, uint32_t(1)); }); });
}
} }
(void)({ const Value t74069[] = {c2_39123, made(SHAPE(690), {get(side7_39103, NM(133), SITE(46148)), Value(S37_39110), Value(std::floor((sideY_39119 + (2.0 * th2_39121)))), made(SHAPE(691), {Value(kS_39118), Value((3.0 * kS_39118)), Value((sideY_39119 - 3.0))}), len2_39116, base10_39352, ({ const Value t74070 = get(E2_39104, NM(815), SITE(46149)); truthy(t74070) ? t74070 : Value(90.0); }), body3_39105, trim_39106->v, ({ const Value t74072 = ({ const Value t74071 = get(E2_39104, NM(534), SITE(46150)); truthy(t74071) ? t74071 : get(E2_39104, NM(815), SITE(46151)); }); truthy(t74072) ? t74072 : Value(90.0); }), edge5_39537, f4822(fst_39540, base10_39352), f4822(lst_39541, base10_39352), ({ const Value t74073 = get(E2_39104, NM(901), SITE(46152)); truthy(t74073) ? t74073 : listed({Value(17.0), Value(33.0)}); }), ({ const Value t74074 = get(E2_39104, NM(136), SITE(46153)); truthy(t74074) ? t74074 : Value(array()); }), joints_39543, (truthy(get(E2_39104, NM(812), SITE(46154))) ? Value(function(w4824, "", 1, {E2_39104, O2_39348}, 2)) : (truthy(hem_39357->v) ? Value(function(w4825, "", 1, {O2_39348, Value(reinterpret_cast<uint64_t>(hem_39357), 0)}, 2)) : null)), listed({made(SHAPE(692), {Value(kE_39122), Value(((sideY_39119 + th2_39121) - 2.0)), Value((tw_39120 / 2.0)), Value(1.0), listed({Value((tw_39120 / 2.0)), Value((tw_39120 * 1.5)), Value((tw_39120 * 2.5))}), get(skin3_39374, NM(731), SITE(46155)), Value(function(w4826, "wide", 1, {X__39373, skin3_39374, W9_39349, E2_39104, len2_39116}, 2))}), made(SHAPE(692), {Value(kE_39122), Value(((sideY_39119 + (2.0 * th2_39121)) - 2.0)), Value((tw_39120 / 2.0)), Value((-1.0)), listed({Value((tw_39120 / 2.0)), Value((tw_39120 * 1.5))}), get(skin3_39374, NM(392), SITE(46156)), Value(function(w4827, "wide", 1, {X__39373, skin3_39374, W9_39349, E2_39104, len2_39116}, 2))})})})}; call(G.weld_7268, undefined, t74069, uint32_t(2)); });
for (Walk t74075(({ const Value t74076 = get(E2_39104, NM(1861), SITE(46157)); truthy(t74076) ? t74076 : Value(array()); })); t74075.next();) { Value g_39571 = t74075.now();
{
(void)({ const Value t74077 = c2_39123; ({ const Value t74078[] = {Value(kS_39118), Value(0.0), Value(0.0), Value((-kS_39118)), Value((3.0 * kS_39118)), Value((sideY_39119 - 3.0))}; invoke(t74077, NM(572), SITE(46158), t74078, uint32_t(6)); }); });
(void)({ const Value t74081 = ({ const Value t74079[] = {({ const Value t74080[] = {get(g_39571, NM(167), SITE(46159)), body3_39105}; call(G.ruby_950, undefined, t74080, uint32_t(2)); })}; call(G.css5_4035, undefined, t74079, uint32_t(1)); }); set(c2_39123, NM(27), t74081, SITE(46160)); t74081; });
(void)({ const Value t74082 = c2_39123; invoke(t74082, NM(186), SITE(46161), nullptr, uint32_t(0)); });
for (Walk t74083(get(g_39571, NM(54), SITE(46162))); t74083.next();) { const Value t74084 = listOf(t74083.now()); Value z_39572 = element(t74084, 0.0); Value y_39573 = element(t74084, 1.0);
(void)({ const Value t74085 = c2_39123; ({ const Value t74086[] = {z_39572, y_39573}; invoke(t74085, NM(192), SITE(46163), t74086, uint32_t(2)); }); });
}
(void)({ const Value t74087 = c2_39123; invoke(t74087, NM(191), SITE(46164), nullptr, uint32_t(0)); });
(void)({ const Value t74088 = c2_39123; invoke(t74088, NM(188), SITE(46165), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t74089 = trim_39106->v; !truthy(t74089) ? t74089 : get(E2_39104, NM(973), SITE(46166)); }))) {
{
{ double e_39574 = 1.0;
for (; ({ double t74091 = e_39574; less(Value(t74091), lengthOf(get(E2_39104, NM(973), SITE(46167)), SITE(46168)), 0); }); (e_39574 = (e_39574 + 1.0))) {
if (less(element(({ Value t74092 = get(E2_39104, NM(973), SITE(46169)); element(t74092, e_39574); }), 1.0), Value(60.0), 0)) {
{
const Value t74094 = listOf(({ Value t74093 = get(E2_39104, NM(973), SITE(46170)); element(t74093, (e_39574 - 1.0)); })); Value z0_39575 = element(t74094, 0.0); Value x02_39576 = element(t74094, 1.0); const Value t74096 = listOf(({ Value t74095 = get(E2_39104, NM(973), SITE(46171)); element(t74095, e_39574); })); Value z1_39577 = element(t74096, 0.0); Value x12_39578 = element(t74096, 1.0); double L3_39579 = ({ double t74097 = (num(z1_39577) - num(z0_39575)); Jhypot(t74097, (num(x12_39578) - num(x02_39576))); }); double N8_39580 = std::floor((L3_39579 / 9.0)); double dz_39581 = ((num(z1_39577) - num(z0_39575)) / L3_39579); double dx_39582 = ((num(x12_39578) - num(x02_39576)) / L3_39579);
{ double q2_39591 = 0.0;
for (; (q2_39591 < N8_39580); (q2_39591 = (q2_39591 + 1.0))) {
for (Walk t74099(listed({Value(1.0), Value((-1.0))})); t74099.next();) { Value s2_39592 = t74099.now();
{
Value a2_39593 = listed({add(z0_39575, Value((dz_39581 * ((q2_39591 * 9.0) + 2.0)))), add(x02_39576, Value((dx_39582 * ((q2_39591 * 9.0) + 2.0))))}); Value b_39594 = listed({add(element(a2_39593, 0.0), Value((dz_39581 * 5.0))), add(element(a2_39593, 1.0), Value((dx_39582 * 5.0)))}); Value l_39595 = ({ const Value t74100 = listed({listed({a2_39593, Value((-1.2))}), listed({b_39594, Value((-1.2))}), listed({b_39594, Value(1.2)}), listed({a2_39593, Value(1.2)})}); ({ const Value t74101[] = {Value(function(w4830, "", 1, {Value(dx_39582), Value(dz_39581), s2_39592, n3_39363, m3_39364, Value(M7_39358), ring7_39362}, 2))}; invoke(t74100, NM(16), SITE(46172), t74101, uint32_t(1)); }); }); Value g_39596 = s2_39592;
for (Walk t74102((less(g_39596, Value(0.0), 1) ? listed({Value(0.0), Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0)}) : listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}))); t74102.next();) { Value i_39601 = t74102.now();
(void)({ Value t74103 = element(l_39595, i_39601); Value t74104 = listed({Value((18.0 / S37_39110)), Value(((S37_39110 - 6.0) / TT_39112))}); f4771(t74103, t74104, Value(0.0), Value(0.0), listed({Value(0.0), Value(1.0), Value(0.0)}), V5_39155, len2_39116); });
}
}
}
} }
}
}
} }
}
}
Value flip4_39378 = Value(function(w4831, "flip4", 1, {}, 2));
for (Walk t74105(listed({Value(1.0), Value((-1.0))})); t74105.next();) { Value sx_39603 = t74105.now();
{
Value q2_39604 = (less(sx_39603, Value(0.0), 1) ? Value(function(w4832, "", 1, {}, 2)) : flip4_39378);
{ double i_39606 = 0.0;
for (; ({ double t74107 = i_39606; (t74107 < (num(n3_39363) - 1.0)); }); (i_39606 = (i_39606 + 1.0))) {
{ double j_39607 = 0.0;
for (; ({ double t74109 = j_39607; (t74109 < (num(m3_39364) - 1.0)); }); (j_39607 = (j_39607 + 1.0))) {
{
Value l_39608 = listed({listed({Value(i_39606), Value(j_39607)}), listed({Value(i_39606), Value((j_39607 + 1.0))}), listed({Value((i_39606 + 1.0)), Value((j_39607 + 1.0))}), listed({Value((i_39606 + 1.0)), Value(j_39607)})});
if (truthy(skin3_39374)) {
(void)({ Value t74112 = ({ const Value t74110 = l_39608; ({ const Value t74111[] = {Value(function(w4833, "", 1, {q2_39604, ring7_39362, nor_39365}, 2))}; invoke(t74110, NM(16), SITE(46173), t74111, uint32_t(1)); }); }); double t74113 = i_39606; f4811(t74112, sx_39603, t74113, j_39607, trim_39106, E2_39104, kind3_39375, M7_39358, skin3_39374, own9_39111, zH_39137, bay4_39354, Hd_39135, uH_39142, put7_39156, V5_39155, len2_39116, kS_39118, S37_39110, sideY_39119, TT_39112, tw_39120, kE_39122, th2_39121); });
} else {
(void)({ Arr* t74114 = array(3); spread(t74114, ({ const Value t74115 = l_39608; ({ const Value t74116[] = {Value(function(w4834, "", 1, {q2_39604, ring7_39362}, 2))}; invoke(t74115, NM(16), SITE(46174), t74116, uint32_t(1)); }); })); spread(t74114, ({ const Value t74117 = l_39608; ({ const Value t74118[] = {Value(function(w4835, "", 1, {q2_39604, nor_39365}, 2))}; invoke(t74117, NM(16), SITE(46175), t74118, uint32_t(1)); }); })); t74114->push(sx_39603); const Value t74114r = call(face5_39371, undefined, t74114->a, uint32_t(t74114->n)); keep(t74114); t74114r; });
}
}
} }
} }
if (truthy(({ const Value t74119 = own9_39111; !truthy(t74119) ? t74119 : Hd_39135; }))) {
{
{ double i_39615 = 0.0;
for (; ({ double t74121 = i_39615; (t74121 < (num(n3_39363) - 1.0)); }); (i_39615 = (i_39615 + 1.0))) {
if (less(f4800(Value(i_39615), ring7_39362), Value(zH_39137), 1)) {
{ double j_39616 = (M7_39358 - 2.0);
for (; (j_39616 < (M7_39358 + 2.0)); (j_39616 = (j_39616 + 1.0))) {
{
Value l_39617 = ({ const Value t74123 = listed({listed({Value(i_39615), Value(j_39616)}), listed({Value(i_39615), Value((j_39616 + 1.0))}), listed({Value((i_39615 + 1.0)), Value((j_39616 + 1.0))}), listed({Value((i_39615 + 1.0)), Value(j_39616)})}); ({ const Value t74124[] = {Value(function(w4836, "", 1, {q2_39604, ring7_39362, nor_39365}, 2))}; invoke(t74123, NM(16), SITE(46176), t74124, uint32_t(1)); }); });
(void)f4804(l_39617, Value(0.0), sx_39603, undefined, E2_39104, trim_39106, bay4_39354, Hd_39135, zH_39137, uH_39142, put7_39156, V5_39155, len2_39116, kS_39118, S37_39110, sideY_39119, TT_39112, tw_39120, kE_39122, th2_39121);
}
} }
}
} }
}
}
for (Walk t74125(listed({listed({Value(0.0), Value(0.0), Value((-1.0))}), listed({Value((num(n3_39363) - 1.0)), Value(1.0), Value(1.0)})})); t74125.next();) { const Value t74126 = listOf(t74125.now()); Value i_39621 = element(t74126, 0.0); Value r_39622 = element(t74126, 1.0); Value dir_39623 = element(t74126, 2.0);
{ double j_39624 = 0.0;
for (; ({ double t74128 = j_39624; (t74128 < (num(m3_39364) - 1.0)); }); (j_39624 = (j_39624 + 1.0))) {
{
Value a2_39625 = ({ const Value t74129[] = {({ Value t74130 = element(ring7_39362, i_39621); element(t74130, j_39624); })}; call(q2_39604, undefined, t74129, uint32_t(1)); }); Value b_39626 = ({ const Value t74131[] = {({ Value t74132 = element(ring7_39362, i_39621); element(t74132, (j_39624 + 1.0)); })}; call(q2_39604, undefined, t74131, uint32_t(1)); }); Value e_39627 = listed({Value(0.0), element(b_39626, 1.0), element(a2_39625, 2.0)}); Value g_39628 = listed({Value(0.0), element(a2_39625, 1.0), element(a2_39625, 2.0)}); Value l_39630 = listed({a2_39625, b_39626, e_39627, a2_39625, e_39627, g_39628}); bool bent2_39631 = less(({ const Value t74133[] = {get(E2_39104, NM(479), SITE(46177)), Value((truthy(i_39621) ? 1.0 : 0.0))}; call(G.line4_4037, undefined, t74133, uint32_t(2)); }), Value(0.975), 0); Value na_39632 = ({ const Value t74134[] = {({ Value t74135 = element(nor_39365, i_39621); element(t74135, j_39624); })}; call(q2_39604, undefined, t74134, uint32_t(1)); }); Value nb_39633 = ({ const Value t74136[] = {({ Value t74137 = element(nor_39365, i_39621); element(t74137, (j_39624 + 1.0)); })}; call(q2_39604, undefined, t74136, uint32_t(1)); });
if (((num(sx_39603) * num(dir_39623)) > 0.0)) {
(void)({ const Value t74138 = l_39630; invoke(t74138, NM(228), SITE(46178), nullptr, uint32_t(0)); });
}
for (Walk t74139(l_39630); t74139.next();) { Value p_39635 = t74139.now();
(void)({ Value t74141 = f4837(p_39635, r_39622, tw_39120, kE_39122, S37_39110, sideY_39119, th2_39121, TT_39112); double t74142 = (truthy(r_39622) ? 2.0 : 1.0); f4771(p_39635, t74141, Value(0.0), Value(t74142), ((bent2_39631 && equal(p_39635, a2_39625)) ? na_39632 : ((bent2_39631 && equal(p_39635, b_39626)) ? nb_39633 : ({ const Value t74140[] = {listed({Value((num(element(p_39635, 0.0)) * 0.004)), Value(0.0), dir_39623})}; call(G.norm2_4038, undefined, t74140, uint32_t(1)); }))), V5_39155, len2_39116); });
}
}
} }
}
{ double i_39636 = 0.0;
for (; ({ double t74144 = i_39636; (t74144 < (num(n3_39363) - 1.0)); }); (i_39636 = (i_39636 + 1.0))) {
{
Value a2_39637 = ({ const Value t74145[] = {element(element(ring7_39362, i_39636), 0.0)}; call(q2_39604, undefined, t74145, uint32_t(1)); }); Value b_39638 = ({ const Value t74146[] = {element(element(ring7_39362, (i_39636 + 1.0)), 0.0)}; call(q2_39604, undefined, t74146, uint32_t(1)); }); Value l_39639 = listed({a2_39637, b_39638, listed({Value(0.0), element(b_39638, 1.0), element(b_39638, 2.0)}), a2_39637, listed({Value(0.0), element(b_39638, 1.0), element(b_39638, 2.0)}), listed({Value(0.0), element(a2_39637, 1.0), element(a2_39637, 2.0)})});
if (less(sx_39603, Value(0.0), 0)) {
(void)({ const Value t74147 = l_39639; invoke(t74147, NM(228), SITE(46179), nullptr, uint32_t(0)); });
}
double wall5_39640 = (({ double t74151 = std::fabs(({ Value t74149 = element(b_39638, 1.0); (num(t74149) - num(element(a2_39637, 1.0))); })); (t74151 > (std::fabs(({ Value t74150 = element(b_39638, 2.0); (num(t74150) - num(element(a2_39637, 2.0))); })) * 0.8)); }) ? (({ double t74148 = i_39636; (t74148 < (num(n3_39363) / 2.0)); }) ? 1.0 : 2.0) : 0.0);
for (Walk t74152(l_39639); t74152.next();) { Value p_39641 = t74152.now();
if (truthy(wall5_39640)) {
(void)({ Value t74154 = ({ Value t74153 = ((wall5_39640 == 2.0) ? Value((-num(element(p_39641, 0.0)))) : element(p_39641, 0.0)); f4770(t74153, element(p_39641, 1.0), Value((wall5_39640 - 1.0)), tw_39120, kE_39122, S37_39110, sideY_39119, th2_39121, TT_39112); }); f4771(p_39641, t74154, Value(0.0), Value(wall5_39640), listed({Value(0.0), Value(0.0), Value(((wall5_39640 == 2.0) ? 1.0 : (-1.0)))}), V5_39155, len2_39116); });
} else {
(void)({ Value t74155 = listed({Value(0.0), Value(0.0)}); f4771(p_39641, t74155, Value(4.0), Value(0.0), listed({Value(0.0), Value((-1.0)), Value(0.0)}), V5_39155, len2_39116); });
}
}
}
} }
}
}
if (truthy(({ const Value t74156 = shut3_39350; !truthy(t74156) ? t74156 : get(E2_39104, NM(812), SITE(46180)); }))) {
{
double last4_39642 = num(({ const Value t74157 = global(NM(14), SITE(46181)); ({ Arr* t74158 = array(2); t74158->push(add(back0_39360, Value(38.0))); spread(t74158, ({ const Value t74159 = get(side7_39103, NM(592), SITE(46182)); ({ const Value t74160[] = {Value(function(w4838, "", 1, {}, 2))}; invoke(t74159, NM(16), SITE(46183), t74160, uint32_t(1)); }); })); const Value t74158r = invoke(t74157, NM(257), SITE(46184), t74158->a, uint32_t(t74158->n)); keep(t74158); t74158r; }); }));
{ double i_39644 = 0.0;
for (; (({ double t74162 = i_39644; (t74162 < (num(n3_39363) - 1.0)); }) && less(element(element(element(ring7_39362, i_39644), 0.0), 2.0), Value(last4_39642), 0)); (i_39644 = (i_39644 + 1.0))) {
{
const Value t74163 = listOf(listed({element(element(ring7_39362, i_39644), 0.0), element(element(ring7_39362, (i_39644 + 1.0)), 0.0)})); Value a2_39645 = element(t74163, 0.0); Value b_39646 = element(t74163, 1.0); double g_39647 = ({ Value t74164 = element(b_39646, 2.0); (num(t74164) - num(element(a2_39645, 2.0))); }); Value v_39648 = ({ const Value t74165[] = {listed({Value(0.0), Value((-g_39647)), Value((({ Value t74166 = element(b_39646, 1.0); (num(t74166) - num(element(a2_39645, 1.0))); }) - 0.2))})}; call(G.norm2_4038, undefined, t74165, uint32_t(1)); }); Value l_39649 = listed({listed({Value((-num(element(a2_39645, 0.0)))), element(a2_39645, 1.0), element(a2_39645, 2.0)}), a2_39645, b_39646, listed({Value((-num(element(b_39646, 0.0)))), element(b_39646, 1.0), element(b_39646, 2.0)})});
for (Walk t74167(listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)})); t74167.next();) { Value e_39650 = t74167.now();
(void)({ Value t74169 = element(l_39649, e_39650); f4771(t74169, ({ Value t74168 = element(element(l_39649, e_39650), 0.0); f4770(t74168, element(element(l_39649, e_39650), 1.0), Value(0.0), tw_39120, kE_39122, S37_39110, sideY_39119, th2_39121, TT_39112); }), Value(0.0), Value(1.0), v_39648, V5_39155, len2_39116); });
}
}
} }
}
}
(void)({ const Value t74170 = get(side7_39103, NM(592), SITE(46185)); ({ const Value t74171[] = {Value(function(w4839, "", 1, {len2_39116, E2_39104, wheelsF_39131, wheels2_39130, w_39114, skin3_39374, X__39373, big4_39107, feet4_39127, put7_39156, W9_39349, V5_39155, Value(kS_39118), Value(S37_39110), Value(sideY_39119), Value(TT_39112)}, 2))}; invoke(t74170, NM(21), SITE(46186), t74171, uint32_t(1)); }); });
if (truthy(get(E2_39104, NM(1860), SITE(46187)))) {
for (Walk t74172(get(get(E2_39104, NM(1860), SITE(46188)), NM(719), SITE(46189))); t74172.next();) { Value p_39683 = t74172.now();
for (Walk t74173((truthy(get(p_39683, NM(54), SITE(46190))) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t74173.next();) { Value m4_39684 = t74173.now();
{
double X_39685 = (num(({ const Value t74174 = get(p_39683, NM(54), SITE(46191)); truthy(t74174) ? t74174 : Value(0.0); })) * num(m4_39684)); const Value t74175 = listOf(get(p_39683, NM(4), SITE(46192))); Value w0_39686 = element(t74175, 0.0); Value w1_39687 = element(t74175, 1.0); Value l_39688 = get(p_39683, NM(49), SITE(46193)); Value tex3_39690 = Value(function(w4846, "tex3", 1, {Value(kS_39118), Value(S37_39110), Value(sideY_39119), Value(TT_39112)}, 2));
if (truthy(get(p_39683, NM(165), SITE(46194)))) {
{
Value rings4_39702 = ({ const Value t74176 = l_39688; ({ const Value t74177[] = {Value(function(w4847, "", 2, {l_39688, Value(X_39685), w0_39686, p_39683, w1_39687}, 2))}; invoke(t74176, NM(16), SITE(46195), t74177, uint32_t(1)); }); });
{ double i_39719 = 0.0;
for (; ({ double t74179 = i_39719; (t74179 < (num(lengthOf(rings4_39702, SITE(46196))) - 1.0)); }); (i_39719 = (i_39719 + 1.0))) {
{ double j_39720 = 0.0;
for (; ({ double t74181 = j_39720; (t74181 < (num(lengthOf(element(rings4_39702, i_39719), SITE(46197))) - 1.0)); }); (j_39720 = (j_39720 + 1.0))) {
(void)f4848(listed({({ Value t74182 = element(rings4_39702, i_39719); element(t74182, j_39720); }), ({ Value t74183 = element(rings4_39702, (i_39719 + 1.0)); element(t74183, j_39720); }), ({ Value t74184 = element(rings4_39702, (i_39719 + 1.0)); element(t74184, (j_39720 + 1.0)); }), ({ Value t74185 = element(rings4_39702, i_39719); element(t74185, (j_39720 + 1.0)); })}), put7_39156, V5_39155, len2_39116);
} }
} }
Value e0_39704 = element(rings4_39702, 0.0); Value n0_39705 = listed({Value(0.0), Value(0.2), Value((-1.0))});
{ double j_39721 = 0.0;
for (; ({ double t74187 = j_39721; (t74187 < (num(lengthOf(e0_39704, SITE(46198))) - 1.0)); }); (j_39721 = (j_39721 + 1.0))) {
for (Walk t74188(listed({listed({Value(X_39685), get(p_39683, NM(8), SITE(46199)), element(element(l_39688, 0.0), 0.0)}), element(element(e0_39704, j_39721), 0.0), element(element(e0_39704, (j_39721 + 1.0)), 0.0)})); t74188.next();) { Value v_39722 = t74188.now();
(void)f4771(v_39722, listed({Value(0.0), Value(0.0)}), Value(1.0), Value(0.0), n0_39705, V5_39155, len2_39116);
}
} }
Value e1_39706 = ({ const Value t74189 = rings4_39702; ({ const Value t74190[] = {Value((-1.0))}; invoke(t74189, NM(54), SITE(46200), t74190, uint32_t(1)); }); });
{ double j_39723 = 0.0;
for (; ({ double t74192 = j_39723; (t74192 < (num(lengthOf(e1_39706, SITE(46201))) - 1.0)); }); (j_39723 = (j_39723 + 1.0))) {
for (Walk t74193(listed({element(element(e1_39706, (j_39723 + 1.0)), 0.0), element(element(e1_39706, j_39723), 0.0), listed({Value(X_39685), get(p_39683, NM(8), SITE(46202)), element(({ const Value t74194 = l_39688; ({ const Value t74195[] = {Value((-1.0))}; invoke(t74194, NM(54), SITE(46203), t74195, uint32_t(1)); }); }), 0.0)})})); t74193.next();) { Value v_39724 = t74193.now();
(void)({ Value t74197 = ({ double t74196 = (-num(element(v_39724, 0.0))); f4770(Value(t74196), element(v_39724, 1.0), Value(1.0), tw_39120, kE_39122, S37_39110, sideY_39119, th2_39121, TT_39112); }); f4771(v_39724, t74197, Value(0.0), Value(2.0), listed({Value(0.0), Value(0.0), Value(1.0)}), V5_39155, len2_39116); });
}
} }
continue;
}
}
{ double i_39725 = 0.0;
for (; ({ double t74199 = i_39725; (t74199 < (num(lengthOf(l_39688, SITE(46204))) - 1.0)); }); (i_39725 = (i_39725 + 1.0))) {
{
const Value t74200 = listOf(element(l_39688, i_39725)); Value a3_39726 = element(t74200, 0.0); Value ta2_39727 = element(t74200, 1.0); const Value t74201 = listOf(element(l_39688, (i_39725 + 1.0))); Value b2_39728 = element(t74201, 0.0); Value tb2_39729 = element(t74201, 1.0); Value slope2_39730 = ({ const Value t74202[] = {listed({Value(0.0), Value((num(b2_39728) - num(a3_39726))), Value((equal(a3_39726, b2_39728) ? 0.0 : (num(ta2_39727) - num(tb2_39729))))})}; call(G.norm2_4038, undefined, t74202, uint32_t(1)); });
for (Walk t74203(listed({Value(1.0), Value((-1.0))})); t74203.next();) { Value s2_39731 = t74203.now();
(void)({ Value t74205 = listed({listed({Value((X_39685 + (num(s2_39731) * num(w0_39686)))), get(p_39683, NM(8), SITE(46205)), a3_39726}), listed({Value((X_39685 + (num(s2_39731) * num(w0_39686)))), get(p_39683, NM(8), SITE(46206)), b2_39728}), listed({Value((X_39685 + (num(s2_39731) * num(w1_39687)))), tb2_39729, b2_39728}), listed({Value((X_39685 + (num(s2_39731) * num(w1_39687)))), ta2_39727, a3_39726})}); f4845(t74205, tex3_39690, 0.0, 0.0, ({ const Value t74204[] = {listed({s2_39731, Value(0.25), Value(0.0)})}; call(G.norm2_4038, undefined, t74204, uint32_t(1)); }), put7_39156, V5_39155, len2_39116); });
}
(void)({ Value t74206 = listed({listed({Value((X_39685 - num(w1_39687))), ta2_39727, a3_39726}), listed({add(Value(X_39685), w1_39687), ta2_39727, a3_39726}), listed({add(Value(X_39685), w1_39687), tb2_39729, b2_39728}), listed({Value((X_39685 - num(w1_39687))), tb2_39729, b2_39728})}); Value t74207 = Value(function(w4849, "", 1, {p_39683, Value(X_39685), w1_39687, Value(kS_39118), Value(S37_39110), Value(sideY_39119), Value(TT_39112)}, 2)); f4845(t74206, t74207, (truthy(get(p_39683, NM(668), SITE(46207))) ? 0.0 : 1.0), 0.0, slope2_39730, put7_39156, V5_39155, len2_39116); });
}
} }
const Value t74208 = listOf(element(l_39688, 0.0)); Value a2_39691 = element(t74208, 0.0); Value ta_39692 = element(t74208, 1.0); const Value t74211 = listOf(({ const Value t74209 = l_39688; ({ const Value t74210[] = {Value((-1.0))}; invoke(t74209, NM(54), SITE(46208), t74210, uint32_t(1)); }); })); Value b_39693 = element(t74211, 0.0); Value tb_39694 = element(t74211, 1.0);
(void)({ Value t74212 = listed({listed({Value((X_39685 - num(w0_39686))), get(p_39683, NM(8), SITE(46209)), a2_39691}), listed({add(Value(X_39685), w0_39686), get(p_39683, NM(8), SITE(46210)), a2_39691}), listed({add(Value(X_39685), w1_39687), ta_39692, a2_39691}), listed({Value((X_39685 - num(w1_39687))), ta_39692, a2_39691})}); Value t74213 = Value(function(w4850, "", 1, {p_39683, a2_39691, Value(kS_39118), Value(S37_39110), Value(sideY_39119), Value(TT_39112)}, 2)); double t74214 = (truthy(get(p_39683, NM(668), SITE(46211))) ? 0.0 : 1.0); f4845(t74212, t74213, t74214, 0.0, listed({Value(0.0), Value(0.0), Value((-1.0))}), put7_39156, V5_39155, len2_39116); });
(void)({ Value t74215 = listed({listed({Value((X_39685 - num(w0_39686))), get(p_39683, NM(8), SITE(46212)), b_39693}), listed({add(Value(X_39685), w0_39686), get(p_39683, NM(8), SITE(46213)), b_39693}), listed({add(Value(X_39685), w1_39687), tb_39694, b_39693}), listed({Value((X_39685 - num(w1_39687))), tb_39694, b_39693})}); Value t74216 = Value(function(w4851, "", 1, {Value(tw_39120), Value(kE_39122), Value(S37_39110), Value(sideY_39119), Value(th2_39121), Value(TT_39112)}, 2)); f4845(t74215, t74216, 0.0, 2.0, listed({Value(0.0), Value(0.0), Value(1.0)}), put7_39156, V5_39155, len2_39116); });
}
}
}
}
if (truthy(({ const Value t74217 = Hd_39135; !truthy(t74217) ? t74217 : Value(!truthy(own9_39111)); }))) {
for (Walk t74218(({ const Value t74219 = get(get(E2_39104, NM(1321), SITE(46214)), NM(1862), SITE(46215)); truthy(t74219) ? t74219 : Value(array()); })); t74218.next();) { Value g_39735 = t74218.now();
for (Walk t74220((truthy(get(g_39735, NM(54), SITE(46216))) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t74220.next();) { Value m4_39736 = t74220.now();
{
double X_39737 = (num(({ const Value t74221 = get(g_39735, NM(54), SITE(46217)); truthy(t74221) ? t74221 : Value(0.0); })) * num(m4_39736)); Value l_39738 = ({ const Value t74222 = get(g_39735, NM(49), SITE(46218)); ({ const Value t74223[] = {Value(function(w4852, "", 1, {Value(zH_39137), Ol_39124, len2_39116}, 2))}; invoke(t74222, NM(16), SITE(46219), t74223, uint32_t(1)); }); }); const Value t74224 = listOf(get(g_39735, NM(4), SITE(46220))); Value w0_39740 = element(t74224, 0.0); Value w1_39741 = element(t74224, 1.0);
{ double i_39748 = 0.0;
for (; ({ double t74226 = i_39748; (t74226 < (num(lengthOf(l_39738, SITE(46221))) - 1.0)); }); (i_39748 = (i_39748 + 1.0))) {
{
const Value t74227 = listOf(element(l_39738, i_39748)); Value a2_39749 = element(t74227, 0.0); Value ta_39750 = element(t74227, 1.0); Value fa_39751 = element(t74227, 2.0); const Value t74228 = listOf(element(l_39738, (i_39748 + 1.0))); Value b_39752 = element(t74228, 0.0); Value tb_39753 = element(t74228, 1.0); Value fb2_39754 = element(t74228, 2.0);
for (Walk t74229(listed({Value(1.0), Value((-1.0))})); t74229.next();) { Value s2_39755 = t74229.now();
(void)({ Value t74231 = listed({listed({Value((X_39737 + (num(s2_39755) * num(w0_39740)))), fa_39751, a2_39749}), listed({Value((X_39737 + (num(s2_39755) * num(w0_39740)))), fb2_39754, b_39752}), listed({Value((X_39737 + (num(s2_39755) * num(w1_39741)))), tb_39753, b_39752}), listed({Value((X_39737 + (num(s2_39755) * num(w1_39741)))), ta_39750, a2_39749})}); f4853(t74231, 1.0, ({ const Value t74230[] = {listed({s2_39755, Value(0.7), Value(0.0)})}; call(G.norm2_4038, undefined, t74230, uint32_t(1)); }), put7_39156, V5_39155, len2_39116); });
}
(void)({ Value t74233 = listed({listed({Value((X_39737 - num(w1_39741))), ta_39750, a2_39749}), listed({add(Value(X_39737), w1_39741), ta_39750, a2_39749}), listed({add(Value(X_39737), w1_39741), tb_39753, b_39752}), listed({Value((X_39737 - num(w1_39741))), tb_39753, b_39752})}); f4853(t74233, 1.0, ({ const Value t74232[] = {listed({Value(0.0), Value((num(b_39752) - num(a2_39749))), Value((num(ta_39750) - num(tb_39753)))})}; call(G.norm2_4038, undefined, t74232, uint32_t(1)); }), put7_39156, V5_39155, len2_39116); });
}
} }
for (Walk t74234(listed({listed({element(l_39738, 0.0), Value((-1.0))}), listed({({ const Value t74236 = l_39738; ({ const Value t74237[] = {Value((-1.0))}; invoke(t74236, NM(54), SITE(46222), t74237, uint32_t(1)); }); }), Value(1.0)})})); t74234.next();) { const Value t74235 = listOf(t74234.now()); Value e_39756 = element(t74235, 0.0); Value n4_39757 = element(t74235, 1.0);
{
const Value t74238 = listOf(e_39756); Value z_39758 = element(t74238, 0.0); Value t_39759 = element(t74238, 1.0); Value f3_39760 = element(t74238, 2.0);
(void)({ Value t74239 = listed({listed({Value((X_39737 - num(w0_39740))), f3_39760, z_39758}), listed({add(Value(X_39737), w0_39740), f3_39760, z_39758}), listed({add(Value(X_39737), w1_39741), t_39759, z_39758}), listed({Value((X_39737 - num(w1_39741))), t_39759, z_39758})}); f4853(t74239, 1.0, listed({Value(0.0), Value(0.2), n4_39757}), put7_39156, V5_39155, len2_39116); });
if (truthy(({ const bool t74240 = less(n4_39757, Value(0.0), 1); !t74240 ? Value(t74240) : get(g_39735, NM(961), SITE(46223)); }))) {
(void)({ Value t74241 = listed({listed({Value((X_39737 - (num(w0_39740) * 0.9))), add(f3_39760, Value(2.5)), add(z_39758, Value(0.4))}), listed({Value((X_39737 + (num(w0_39740) * 0.9))), add(f3_39760, Value(2.5)), add(z_39758, Value(0.4))}), listed({Value((X_39737 + (num(w1_39741) * 0.9))), Value((num(t_39759) - 1.4)), add(z_39758, Value(0.4))}), listed({Value((X_39737 - (num(w1_39741) * 0.9))), Value((num(t_39759) - 1.4)), add(z_39758, Value(0.4))})}); f4853(t74241, 4.0, listed({Value(0.0), Value(0.0), Value(1.0)}), put7_39156, V5_39155, len2_39116); });
}
}
}
}
}
}
}
if (truthy(get(side7_39103, NM(671), SITE(46224)))) {
{
Value H6_39761 = get(side7_39103, NM(671), SITE(46225)); Value x02_39762 = (truthy(get(H6_39761, NM(722), SITE(46228))) ? ({ const Value t74246 = ({ Value t74245 = made(SHAPE(693), {Value((-28.0)), Value(28.0)}); element(t74245, ({ Value t74243; t74243 = ({ const Value t74244 = get(E2_39104, NM(1491), SITE(46226)); if (t74244.none()) goto L74242; get(t74244, NM(123), SITE(46227)); }); L74242: t74243; })); }); truthy(t74246) ? t74246 : Value(0.0); }) : Value(0.0)); Value z0_39763 = ({ Value t74247 = get(H6_39761, NM(146), SITE(46229)); add(t74247, Value((truthy(get(H6_39761, NM(722), SITE(46230))) ? 20.0 : 0.0))); }); Value R5_39764 = (truthy(get(H6_39761, NM(310), SITE(46231))) ? listed({Value(8.6), Value(11.0), Value(10.4)}) : listed({Value(12.6), Value(14.0), Value(13.8)}));
{ double e_39773 = 0.0;
for (; (e_39773 < 8.0); (e_39773 = (e_39773 + 1.0))) {
{ double g_39774 = 0.0;
for (; (g_39774 < 14.0); (g_39774 = (g_39774 + 1.0))) {
{
Value a2_39775 = ({ double t74250 = e_39773; f4854(t74250, g_39774, R5_39764, x02_39762, H6_39761, z0_39763); }); Value b_39776 = ({ double t74251 = (e_39773 + 1.0); f4854(t74251, g_39774, R5_39764, x02_39762, H6_39761, z0_39763); }); Value c3_39777 = ({ double t74252 = (e_39773 + 1.0); f4854(t74252, (g_39774 + 1.0), R5_39764, x02_39762, H6_39761, z0_39763); }); Value d_39778 = ({ double t74253 = e_39773; f4854(t74253, (g_39774 + 1.0), R5_39764, x02_39762, H6_39761, z0_39763); });
for (Walk t74254(listed({a2_39775, d_39778, c3_39777, a2_39775, c3_39777, b_39776})); t74254.next();) { const Value t74255 = listOf(t74254.now()); Value q2_39779 = element(t74255, 0.0); Value n4_39780 = element(t74255, 1.0);
(void)f4771(q2_39779, f4855(q2_39779, H6_39761, z0_39763, kS_39118, S37_39110, sideY_39119, TT_39112), Value(0.0), Value(0.0), n4_39780, V5_39155, len2_39116);
}
}
} }
} }
if (truthy(get(H6_39761, NM(722), SITE(46232)))) {
{ double e_39781 = 0.0;
for (; (e_39781 < 8.0); (e_39781 = (e_39781 + 1.0))) {
{ double g_39782 = 0.0;
for (; (g_39782 < 14.0); (g_39782 = (g_39782 + 1.0))) {
{
Value i_39784 = ({ double t74258 = e_39781; f4856(t74258, g_39782, x02_39762, H6_39761, z0_39763, R5_39764); }); Value j_39785 = ({ double t74259 = (e_39781 + 1.0); f4856(t74259, g_39782, x02_39762, H6_39761, z0_39763, R5_39764); }); Value k_39786 = ({ double t74260 = (e_39781 + 1.0); f4856(t74260, (g_39782 + 1.0), x02_39762, H6_39761, z0_39763, R5_39764); }); Value l_39787 = ({ double t74261 = e_39781; f4856(t74261, (g_39782 + 1.0), x02_39762, H6_39761, z0_39763, R5_39764); });
for (Walk t74262(listed({i_39784, l_39787, k_39786, i_39784, k_39786, j_39785})); t74262.next();) { const Value t74263 = listOf(t74262.now()); Value q2_39791 = element(t74263, 0.0); Value n4_39792 = element(t74263, 1.0);
(void)f4771(q2_39791, ({ Value t74264 = add(get(H6_39761, NM(146), SITE(46233)), Value(31.0)); f4769(t74264, get(H6_39761, NM(8), SITE(46234)), kS_39118, S37_39110, sideY_39119, TT_39112); }), Value(0.0), Value(0.0), n4_39792, V5_39155, len2_39116);
}
}
} }
} }
}
if (truthy(get(H6_39761, NM(452), SITE(46235)))) {
{
Value l_39793 = listed({listed({Value((-10.0)), Value(10.0), Value(9.0)}), listed({Value(10.0), Value(10.0), Value(9.0)}), listed({Value(6.5), Value(9.4), Value(23.0)}), listed({Value((-6.5)), Value(9.4), Value(23.0)})}); Value u_39794 = ({ double t74265 = (num(get(H6_39761, NM(146), SITE(46236))) - 5.0); f4769(Value(t74265), add(get(H6_39761, NM(8), SITE(46237)), Value(4.0)), kS_39118, S37_39110, sideY_39119, TT_39112); });
for (Walk t74266(listed({listed({listed({Value(0.0), Value(3.0), Value(2.0), Value(0.0), Value(2.0), Value(1.0)}), Value(1.0)}), listed({listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}), Value((-1.0))})})); t74266.next();) { const Value t74267 = listOf(t74266.now()); Value o_39795 = element(t74267, 0.0); Value n4_39796 = element(t74267, 1.0);
for (Walk t74268(o_39795); t74268.next();) { Value i_39797 = t74268.now();
(void)({ Value t74272 = listed({element(element(l_39793, i_39797), 0.0), ({ Value t74270 = ({ Value t74269 = get(H6_39761, NM(8), SITE(46238)); add(t74269, element(element(l_39793, i_39797), 1.0)); }); add(t74270, Value((num(n4_39796) * 0.3))); }), ({ Value t74271 = get(H6_39761, NM(146), SITE(46239)); add(t74271, element(element(l_39793, i_39797), 2.0)); })}); f4771(t74272, u_39794, Value(0.0), Value(0.0), listed({Value(0.0), n4_39796, Value(0.0)}), V5_39155, len2_39116); });
}
}
}
}
}
}
for (Walk t74273(({ const Value t74275 = get(E2_39104, NM(1858), SITE(46240)); truthy(t74275) ? t74275 : Value(array()); })); t74273.next();) { const Value t74274 = listOf(t74273.now()); Value z_39798 = element(t74274, 0.0); Value x02_39799 = element(t74274, 1.0); Value x12_39800 = element(t74274, 2.0); Value y02_39801 = element(t74274, 3.0); Value y12_39802 = element(t74274, 4.0);
for (Walk t74276(listed({Value(1.0), Value((-1.0))})); t74276.next();) { Value s2_39803 = t74276.now();
{
Value q2_39804 = listed({listed({Value((num(s2_39803) * num(x02_39799))), y02_39801, z_39798}), listed({Value((num(s2_39803) * num(x12_39800))), y02_39801, z_39798}), listed({Value((num(s2_39803) * num(x12_39800))), y12_39802, z_39798}), listed({Value((num(s2_39803) * num(x02_39799))), y12_39802, z_39798})});
for (Walk t74277(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t74277.next();) { Value i_39805 = t74277.now();
(void)({ Value t74279 = element(q2_39804, i_39805); Value t74280 = ({ Value t74278 = element(element(q2_39804, i_39805), 0.0); f4770(t74278, element(element(q2_39804, i_39805), 1.0), Value(0.0), tw_39120, kE_39122, S37_39110, sideY_39119, th2_39121, TT_39112); }); f4771(t74279, t74280, Value(0.25), Value(1.0), listed({Value(0.0), Value(0.0), Value((-1.0))}), V5_39155, len2_39116); });
}
}
}
}
if (truthy(get(E2_39104, NM(464), SITE(46241)))) {
{
Value G17_39806 = get(E2_39104, NM(464), SITE(46242)); Value a2_39807 = ({ const Value t74281 = get(side7_39103, NM(592), SITE(46243)); ({ const Value t74282[] = {Value(function(w4857, "", 2, {}, 2))}; invoke(t74281, NM(475), SITE(46244), t74282, uint32_t(1)); }); }); double N8_39808 = 12.0;
for (Walk t74283(listed({Value(1.0), Value((-1.0))})); t74283.next();) { Value s2_39816 = t74283.now();
{ double e_39817 = 0.0;
for (; (e_39817 < N8_39808); (e_39817 = (e_39817 + 1.0))) {
for (Walk t74285(listed({listed({get(G17_39806, NM(165), SITE(46245)), get(G17_39806, NM(165), SITE(46246)), element(get(G17_39806, NM(7), SITE(46247)), 0.0), element(get(G17_39806, NM(7), SITE(46248)), 1.0), Value(1.0), null}), listed({Value((num(get(G17_39806, NM(165), SITE(46249))) - 7.0)), Value((num(get(G17_39806, NM(165), SITE(46250))) - 7.0)), element(get(G17_39806, NM(7), SITE(46251)), 0.0), element(get(G17_39806, NM(7), SITE(46252)), 1.0), Value(4.0), null}), listed({get(G17_39806, NM(165), SITE(46253)), Value((num(get(G17_39806, NM(165), SITE(46254))) - 7.0)), element(get(G17_39806, NM(7), SITE(46255)), 1.0), element(get(G17_39806, NM(7), SITE(46256)), 1.0), Value(1.0), listed({s2_39816, Value(0.25), Value(0.0)})})})); t74285.next();) { const Value t74286 = listOf(t74285.now()); Value r0_39818 = element(t74286, 0.0); Value r12_39819 = element(t74286, 1.0); Value x02_39820 = element(t74286, 2.0); Value x12_39821 = element(t74286, 3.0); Value k_39822 = element(t74286, 4.0); Value n4_39823 = element(t74286, 5.0);
{
Value q2_39824 = listed({({ double t74287 = e_39817; f4858(t74287, r0_39818, (num(s2_39816) * num(x02_39820)), G17_39806, N8_39808, a2_39807); }), ({ double t74288 = (e_39817 + 1.0); f4858(t74288, r0_39818, (num(s2_39816) * num(x02_39820)), G17_39806, N8_39808, a2_39807); }), ({ double t74289 = (e_39817 + 1.0); f4858(t74289, r12_39819, (num(s2_39816) * num(x12_39821)), G17_39806, N8_39808, a2_39807); }), ({ double t74290 = e_39817; f4858(t74290, r12_39819, (num(s2_39816) * num(x12_39821)), G17_39806, N8_39808, a2_39807); })});
for (Walk t74291(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t74291.next();) { Value i_39825 = t74291.now();
(void)({ Value t74293 = element(element(q2_39824, i_39825), 0.0); Value t74294 = listed({Value(0.0), Value(0.0)}); f4771(t74293, t74294, k_39822, Value(0.0), ({ const Value t74292 = n4_39823; truthy(t74292) ? t74292 : element(element(q2_39824, i_39825), 1.0); }), V5_39155, len2_39116); });
}
}
}
} }
}
}
}

if (hang2_39125) {
for (Walk t74295(listed({listed({Value(0.0), note2_39128, wheels2_39130, Value(2.0)}), listed({Value(1.0), notef_39129, wheelsF_39131, Value((num(len2_39116) - 2.0))})})); t74295.next();) { const Value t74296 = listOf(t74295.now()); Value r_39834 = element(t74296, 0.0); Value l_39835 = element(t74296, 1.0); Value ws_39836 = element(t74296, 2.0); Value z_39837 = element(t74296, 3.0);
{
Value y12_39838 = add(element(element(get(E2_39104, NM(1856), SITE(46257)), 0.0), 1.0), Value(1.0)); double in__39839 = num(({ const Value t74297 = global(NM(14), SITE(46258)); ({ Arr* t74298 = array(2); t74298->push(Value((num(w_39114) / 2.0))); spread(t74298, ({ const Value t74299 = ws_39836; ({ const Value t74300[] = {Value(function(w4860, "", 1, {}, 2))}; invoke(t74299, NM(16), SITE(46259), t74300, uint32_t(1)); }); })); const Value t74298r = invoke(t74297, NM(257), SITE(46260), t74298->a, uint32_t(t74298->n)); keep(t74298); t74298r; }); })); double top3_39840 = num(({ const Value t74301 = global(NM(14), SITE(46261)); ({ Arr* t74302 = array(2); t74302->push(Value(0.0)); spread(t74302, ({ const Value t74303 = ws_39836; ({ const Value t74304[] = {Value(function(w4861, "", 1, {}, 2))}; invoke(t74303, NM(16), SITE(46262), t74304, uint32_t(1)); }); })); const Value t74302r = invoke(t74301, NM(256), SITE(46263), t74302->a, uint32_t(t74302->n)); keep(t74302); t74302r; }); }));
(void)f4859(z_39837, (-in__39839), in__39839, Jmax(24.0, (num(y12_39838) * (truthy(r_39834) ? 0.62 : 0.45))), y12_39838, r_39834, put7_39156, tw_39120, kE_39122, S37_39110, sideY_39119, th2_39121, TT_39112, V5_39155, len2_39116);
if ((top3_39840 < (num(y12_39838) - 8.0))) {
for (Walk t74305(listed({Value(1.0), Value((-1.0))})); t74305.next();) { Value s2_39843 = t74305.now();
(void)({ double t74306 = (num(s2_39843) * in__39839); f4859(z_39837, t74306, ((num(s2_39843) * num(w_39114)) / 2.0), top3_39840, y12_39838, r_39834, put7_39156, tw_39120, kE_39122, S37_39110, sideY_39119, th2_39121, TT_39112, V5_39155, len2_39116); });
}
} else {
for (Walk t74307(l_39835); t74307.next();) { Value q2_39844 = t74307.now();
{
const Value t74308 = listOf(get(q2_39844, NM(84), SITE(46264))); Value a2_39845 = element(t74308, 0.0); Value b_39846 = element(t74308, 1.0); Value d_39847 = element(t74308, 2.0); Value e_39848 = element(t74308, 3.0);
if ((less(b_39846, y12_39838, 0) && less(d_39847, Value(in__39839), 1))) {
for (Walk t74309(listed({Value(1.0), Value((-1.0))})); t74309.next();) { Value s2_39849 = t74309.now();
(void)({ double t74310 = (num(s2_39849) * Jmax(in__39839, (num(a2_39845) - 3.0))); double t74311 = (num(s2_39849) * num(add(d_39847, Value(3.0)))); double t74312 = (num(b_39846) - 3.0); f4859(z_39837, t74310, t74311, t74312, Value(Jmin(num(y12_39838), num(add(e_39848, Value(3.0))))), r_39834, put7_39156, tw_39120, kE_39122, S37_39110, sideY_39119, th2_39121, TT_39112, V5_39155, len2_39116); });
}
}
}
}
}
}
}
}
if (truthy(get(E2_39104, NM(668), SITE(46265)))) {
{
double y02_39850 = (num(roof5_39353) - 1.5); double Y12_39851 = (h4_39115 * 1.02); double N8_39852 = std::ceil(((Y12_39851 - y02_39850) * kS_39118)); Value d_39853 = get(({ const Value t74313 = c2_39123; ({ const Value t74314[] = {Value(0.0), Value(0.0), Value(S37_39110), Value(std::ceil(sideY_39119))}; invoke(t74313, NM(596), SITE(46266), t74314, uint32_t(4)); }); }), NM(591), SITE(46267)); Value top3_39854 = Value(array());
double z0_39856 = 1000000000.0; double z1_39857 = (-1.0);
double dz_39858 = 4.0;
(void)({ N8_39852; undefined; });
{ double z_39861 = 0.0;
for (; less(Value(z_39861), len2_39116, 2); (void)(z_39861 = (z_39861 + dz_39858))) {
{
double t_39862 = 0.0;
{ double y_39863 = Jmin(Y12_39851, ((sideY_39119 - 6.0) / kS_39118));
for (; ({ double t74317 = y_39863; less(Value(t74317), add(roof5_39353, Value(5.0)), 1); }); (void)(y_39863 = (y_39863 - 1.5))) {
if (({ double t74318 = z_39861; f4862(t74318, y_39863, d_39853, sideY_39119, kS_39118, S37_39110); })) {
{
(void)(t_39862 = y_39863);
break;
}
}
} }
(void)({ const Value t74319 = top3_39854; ({ const Value t74320[] = {Value(t_39862)}; invoke(t74319, NM(2), SITE(46268), t74320, uint32_t(1)); }); });
if (truthy(t_39862)) {
{
(void)(z0_39856 = ({ double t74321 = z0_39856; Jmin(t74321, z_39861); }));
(void)(z1_39857 = ({ double t74322 = z1_39857; Jmax(t74322, z_39861); }));
}
}
}
} }
if ((z1_39857 >= 0.0)) {
{
Value e_39864 = get(({ const Value t74323 = c2_39123; ({ const Value t74324[] = {Value(0.0), Value(std::floor(sideY_39119)), Value(std::floor(tw_39120)), Value(std::floor(th2_39121))}; invoke(t74323, NM(596), SITE(46269), t74324, uint32_t(4)); }); }), NM(591), SITE(46270)); double W_2_39865 = std::floor(tw_39120);
double X_39866 = 0.0;
{ Value y_39873 = add(roof5_39353, Value(8.0));
for (; less(y_39873, Value(Y12_39851), 0); (void)(y_39873 = add(y_39873, Value(3.0)))) {
{
double py3_39874 = Jround(((th2_39121 - 2.0) - (num(y_39873) * kE_39122)));
if ((py3_39874 < 0.0)) {
break;
}
{ double x_39875 = std::floor((num(w_39114) * 0.54));
for (; ({ double t74327 = x_39875; (t74327 > X_39866); }); (x_39875 = (x_39875 - 1.0))) {
{
double px3_39876 = Jround(((tw_39120 / 2.0) + (x_39875 * kE_39122)));
if (((px3_39876 < W_2_39865) && less(element(e_39864, ((((py3_39874 * W_2_39865) + px3_39876) * 4.0) + 3.0)), Value(120.0), 1))) {
{
(void)(X_39866 = x_39875);
break;
}
}
}
} }
}
} }
(void)(X_39866 = ({ double t74329 = ({ const double t74328 = X_39866; truthy(t74328) ? t74328 : (num(w_39114) * 0.3); }); Jmin(t74329, (num(w_39114) * 0.5)); }));
double H6_39867 = num(({ const Value t74330 = global(NM(14), SITE(46271)); ({ Arr* t74331 = array(1); spread(t74331, top3_39854); const Value t74331r = invoke(t74330, NM(256), SITE(46272), t74331->a, uint32_t(t74331->n)); keep(t74331); t74331r; }); }));
Box* run9_39868 = box(Value(0.0)); Box* best2_39869 = box(Value(0.0)); Box* end_39870 = box(Value(0.0));
(void)({ const Value t74332 = top3_39854; ({ const Value t74333[] = {Value(function(w4863, "", 2, {roof5_39353, Value(H6_39867), Value(reinterpret_cast<uint64_t>(run9_39868), 0), top3_39854, Value(dz_39858), Value(reinterpret_cast<uint64_t>(best2_39869), 0), Value(reinterpret_cast<uint64_t>(end_39870), 0)}, 2))}; invoke(t74332, NM(21), SITE(46273), t74333, uint32_t(1)); }); });
bool covered2_39871 = less(best2_39869->v, Value(70.0), 1); double wide4_39872 = (num(w_39114) * 0.54);
(void)f4859(Value((z0_39856 + 1.0)), (-wide4_39872), wide4_39872, y02_39850, Value(Y12_39851), Value(0.0), put7_39156, tw_39120, kE_39122, S37_39110, sideY_39119, th2_39121, TT_39112, V5_39155, len2_39116);
(void)f4859(Value((z1_39857 - 1.0)), (-wide4_39872), wide4_39872, y02_39850, Value(Y12_39851), Value(1.0), put7_39156, tw_39120, kE_39122, S37_39110, sideY_39119, th2_39121, TT_39112, V5_39155, len2_39116);
for (Walk t74334((covered2_39871 ? listed({Value(1.0), Value((-1.0))}) : listed({Value(0.0)}))); t74334.next();) { Value s2_39879 = t74334.now();
{
double x_39880 = (num(s2_39879) * (X_39866 - 2.0)); Value q2_39881 = listed({listed({Value(x_39880), Value(y02_39850), Value(0.0)}), listed({Value(x_39880), Value(y02_39850), len2_39116}), listed({Value(x_39880), Value(Y12_39851), len2_39116}), listed({Value(x_39880), Value(Y12_39851), Value(0.0)})});
for (Walk t74335(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t74335.next();) { Value i_39882 = t74335.now();
(void)({ Value t74338 = element(q2_39881, i_39882); Value t74339 = ({ Value t74336 = element(element(q2_39881, i_39882), 2.0); f4769(t74336, element(element(q2_39881, i_39882), 1.0), kS_39118, S37_39110, sideY_39119, TT_39112); }); f4771(t74338, t74339, Value(0.25), Value(0.0), listed({({ const Value t74337 = s2_39879; truthy(t74337) ? t74337 : Value(1.0); }), Value(0.0), Value(0.0)}), V5_39155, len2_39116); });
}
}
}
if (covered2_39871) {
{ double i_39883 = (({ Value t74341 = end_39870->v; (num(t74341) - (num(best2_39869->v) / dz_39858)); }) + 1.0);
for (; ({ double t74342 = i_39883; less(Value(t74342), end_39870->v, 0); }); (i_39883 = (i_39883 + 1.0))) {
{
Value a2_39884 = element(top3_39854, i_39883); Value b_39885 = element(top3_39854, (i_39883 + 1.0)); Value l_39886 = listed({listed({Value((-X_39866)), a2_39884, Value((i_39883 * dz_39858))}), listed({Value(X_39866), a2_39884, Value((i_39883 * dz_39858))}), listed({Value(X_39866), b_39885, Value(((i_39883 * dz_39858) + dz_39858))}), listed({Value((-X_39866)), a2_39884, Value((i_39883 * dz_39858))}), listed({Value(X_39866), b_39885, Value(((i_39883 * dz_39858) + dz_39858))}), listed({Value((-X_39866)), b_39885, Value(((i_39883 * dz_39858) + dz_39858))})});
for (Walk t74343(l_39886); t74343.next();) { Value p_39887 = t74343.now();
(void)({ Value t74345 = ({ Value t74344 = element(p_39887, 2.0); f4769(t74344, Value((num(element(p_39887, 1.0)) - 2.5)), kS_39118, S37_39110, sideY_39119, TT_39112); }); f4771(p_39887, t74345, Value(0.25), Value(0.0), listed({Value(0.0), Value(1.0), Value(0.0)}), V5_39155, len2_39116); });
}
}
} }
}
}
}
}
}
Value shine5_39380 = listed({Value((18.0 / S37_39110)), Value(((S37_39110 - 6.0) / TT_39112))}); Value rod3_39381 = listed({Value((32.0 / S37_39110)), Value(((S37_39110 - 6.0) / TT_39112))}); Value out__39382 = Value(function(w4864, "out_", 4, {}, 2)); Value back5_39384 = Value(function(w4868, "back5", 1, {Value(tw_39120), Value(kE_39122), Value(S37_39110), Value(sideY_39119), Value(th2_39121), Value(TT_39112)}, 2));
for (Walk t74346(({ const Value t74347 = get(E2_39104, NM(1024), SITE(46274)); truthy(t74347) ? t74347 : Value(array()); })); t74346.next();) { Value g_39905 = t74346.now();
for (Walk t74348((truthy(get(g_39905, NM(767), SITE(46275))) ? listed({Value(1.0)}) : listed({Value(1.0), Value((-1.0))}))); t74348.next();) { Value s2_39906 = t74348.now();
{
Value k_39907 = ({ const Value t74349 = get(g_39905, NM(87), SITE(46276)); !t74349.none() ? t74349 : Value(1.0); }); Value R5_39908 = ({ const Value t74350 = get(g_39905, NM(54), SITE(46277)); ({ const Value t74351[] = {Value(function(w4869, "", 1, {s2_39906}, 2))}; invoke(t74350, NM(16), SITE(46278), t74351, uint32_t(1)); }); });
{ double i_39914 = 0.0;
for (; ({ double t74353 = i_39914; (t74353 < (num(lengthOf(R5_39908, SITE(46279))) - 1.0)); }); (i_39914 = (i_39914 + 1.0))) {
for (Walk t74354(listed({listed({Value(0.0), Value(1.0), listed({Value(0.0), Value(0.0), Value((-1.0))})}), listed({Value(1.0), Value(2.0), listed({s2_39906, Value(0.0), Value(0.0)})}), listed({Value(2.0), Value(3.0), listed({Value(0.0), Value(0.0), Value(1.0)})}), listed({Value(3.0), Value(0.0), listed({Value((-num(s2_39906))), Value(0.0), Value(0.0)})})})); t74354.next();) { const Value t74355 = listOf(t74354.now()); Value a2_39915 = element(t74355, 0.0); Value b_39916 = element(t74355, 1.0); Value n4_39917 = element(t74355, 2.0);
{
Value q2_39918 = listed({element(element(R5_39908, i_39914), a2_39915), element(element(R5_39908, i_39914), b_39916), element(element(R5_39908, (i_39914 + 1.0)), b_39916), element(element(R5_39908, (i_39914 + 1.0)), a2_39915)}); double u_39919 = ({ Value t74356 = element(element(q2_39918, 3.0), 2.0); (num(t74356) - num(element(element(q2_39918, 0.0), 2.0))); }); double y_39920 = ({ Value t74357 = element(element(q2_39918, 3.0), 1.0); (num(t74357) - num(element(element(q2_39918, 0.0), 1.0))); });
if (truthy(({ const Value t74358 = get(g_39905, NM(731), SITE(46280)); !truthy(t74358) ? t74358 : Value(!truthy(a2_39915)); }))) {
(void)f4867(q2_39918, Value(0.0), n4_39917, back5_39384, 1.0, out__39382, put7_39156, shine5_39380, V5_39155, len2_39116);
} else {
(void)({ Value t74363 = (truthy(get(g_39905, NM(873), SITE(46281))) ? Value(0.25) : k_39907); Value t74364 = (truthy(get(g_39905, NM(873), SITE(46283))) ? ({ const Value t74359 = n4_39917; ({ const Value t74360[] = {Value(function(w4870, "", 1, {}, 2))}; invoke(t74359, NM(16), SITE(46282), t74360, uint32_t(1)); }); }) : (truthy(element(n4_39917, 2.0)) ? ({ const Value t74361[] = {listed({Value(0.0), Value(((-u_39919) * num(element(n4_39917, 2.0)))), Value((y_39920 * num(element(n4_39917, 2.0))))})}; call(G.norm2_4038, undefined, t74361, uint32_t(1)); }) : n4_39917)); f4867(q2_39918, t74363, t74364, ({ const Value t74362 = get(g_39905, NM(873), SITE(46284)); !truthy(t74362) ? t74362 : Value(function(w4871, "", 0, {rod3_39381}, 2)); }), MISSING, out__39382, put7_39156, shine5_39380, V5_39155, len2_39116); });
}
}
}
} }
(void)({ Value t74368 = ({ const Value t74365 = R5_39908; ({ const Value t74366[] = {Value((-1.0))}; invoke(t74365, NM(54), SITE(46285), t74366, uint32_t(1)); }); }); Value t74369 = (truthy(get(g_39905, NM(873), SITE(46286))) ? Value(0.25) : k_39907); Value t74370 = listed({Value(0.0), Value((truthy(get(g_39905, NM(873), SITE(46287))) ? 0.001 : 1.0)), Value(0.0)}); f4867(t74368, t74369, t74370, ({ const Value t74367 = get(g_39905, NM(873), SITE(46288)); !truthy(t74367) ? t74367 : Value(function(w4872, "", 0, {rod3_39381}, 2)); }), MISSING, out__39382, put7_39156, shine5_39380, V5_39155, len2_39116); });
}
}
}
if ((!truthy(get(E2_39104, NM(668), SITE(46289))) && !truthy(get(side7_39103, NM(310), SITE(46290))))) {
for (Walk t74371(pipes_39132); t74371.next();) { const Value t74372 = listOf(t74371.now()); Value x_39922 = element(t74372, 0.0); Value y_39923 = element(t74372, 1.0); Value r_39924 = element(t74372, 2.0); Value ry_39925 = element(t74372, 3.0); Value both_39926 = element(t74372, 4.0);
for (Walk t74373((truthy(both_39926) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t74373.next();) { Value s2_39927 = t74373.now();
{
Value T5_39928 = ({ const Value t74374 = get(E2_39104, NM(119), SITE(46291)); truthy(t74374) ? t74374 : Value(object()); }); double N8_39929 = 14.0; double X_39930 = (num(x_39922) * num(s2_39927)); double yy_39931 = Jmax(num(y_39923), num(add(base10_39352, Value(1.0))));
Value z_39932 = back0_39360;
if (({ Value t74375 = get(T5_39928, NM(146), SITE(46292)); !equal(t74375, ({ 0.0; undefined; })); })) {
(void)(z_39932 = get(T5_39928, NM(146), SITE(46293)));
} else {
{
while ((({ Value t74376 = z_39932; less(t74376, add(back0_39360, Value(60.0)), 0); }) && ({ Value t74377 = f4801(Value(yy_39931), z_39932, W9_39349, E2_39104, len2_39116); less(t74377, Value((std::fabs(num(x_39922)) + (num(r_39924) * 0.6))), 0); }))) {
(void)(z_39932 = add(z_39932, Value(0.5)));
}
Value e_39937 = add(z_39932, Value(24.0));
Value q2_39938 = z_39932;
while ((less(q2_39938, e_39937, 0) && ({ Value t74378 = element(f4781(q2_39938, O2_39348, len2_39116, topH_39151, base10_39352, E2_39104, hem_39357, roof5_39353, bay4_39354), 1.0); less(t74378, add(y_39923, Value((num(ry_39925) * 0.5))), 1); }))) {
(void)(q2_39938 = add(q2_39938, Value(0.5)));
}
if (less(q2_39938, e_39937, 0)) {
(void)(z_39932 = q2_39938);
}
(void)(z_39932 = Value(({ Value t74380 = z_39932; (num(t74380) - num(({ const Value t74379 = get(T5_39928, NM(585), SITE(46294)); !t74379.none() ? t74379 : Value(2.0); }))); })));
}
}
Value z1_39933 = ({ Value t74382 = z_39932; add(t74382, ({ const Value t74381 = get(T5_39928, NM(59), SITE(46295)); truthy(t74381) ? t74381 : Value(26.0); })); }); bool dark5_39936 = equal(get(T5_39928, NM(87), SITE(46296)), Value(3.0));
{ double t_39943 = 0.0;
for (; (t_39943 < N8_39929); (t_39943 = (t_39943 + 1.0))) {
{
Value n0_39944 = listed({Value(std::cos((((t_39943 / N8_39929) * 2.0) * M_PI))), Value(std::sin((((t_39943 / N8_39929) * 2.0) * M_PI))), Value(0.0)}); Value n12_39945 = listed({Value(std::cos(((((t_39943 + 1.0) / N8_39929) * 2.0) * M_PI))), Value(std::sin(((((t_39943 + 1.0) / N8_39929) * 2.0) * M_PI))), Value(0.0)}); Value a2_39947 = f4874(t_39943, T5_39928, S37_39110, N8_39929, TT_39112); Value b_39948 = f4874((t_39943 + 1.0), T5_39928, S37_39110, N8_39929, TT_39112); Value B13_39949 = listed({Value(0.0), Value(0.0), Value((-1.0))});
(void)({ Value t74386 = listed({({ double t74384 = t_39943; f4873(t74384, 1.0, z_39932, X_39930, N8_39929, r_39924, y_39923, ry_39925); }), ({ double t74385 = (t_39943 + 1.0); f4873(t74385, 1.0, z_39932, X_39930, N8_39929, r_39924, y_39923, ry_39925); }), f4873((t_39943 + 1.0), 1.0, z1_39933, X_39930, N8_39929, r_39924, y_39923, ry_39925), f4873(t_39943, 1.0, z1_39933, X_39930, N8_39929, r_39924, y_39923, ry_39925)}); Value t74387 = (dark5_39936 ? null : listed({a2_39947, b_39948, b_39948, a2_39947})); f4875(t74386, t74387, (dark5_39936 ? 3.0 : 0.0), listed({n0_39944, n12_39945, n12_39945, n0_39944}), out__39382, put7_39156, V5_39155, len2_39116); });
(void)({ Value t74392 = listed({({ double t74388 = t_39943; f4873(t74388, 1.0, z_39932, X_39930, N8_39929, r_39924, y_39923, ry_39925); }), ({ double t74389 = (t_39943 + 1.0); f4873(t74389, 1.0, z_39932, X_39930, N8_39929, r_39924, y_39923, ry_39925); }), ({ double t74390 = (t_39943 + 1.0); f4873(t74390, 0.84, z_39932, X_39930, N8_39929, r_39924, y_39923, ry_39925); }), ({ double t74391 = t_39943; f4873(t74391, 0.84, z_39932, X_39930, N8_39929, r_39924, y_39923, ry_39925); })}); Value t74393 = (dark5_39936 ? null : listed({shine5_39380, shine5_39380, shine5_39380, shine5_39380})); f4875(t74392, t74393, (dark5_39936 ? 3.0 : 0.0), listed({B13_39949, B13_39949, B13_39949, B13_39949}), out__39382, put7_39156, V5_39155, len2_39116); });
Value l_39950 = listed({listed({Value(X_39930), y_39923, add(z_39932, Value(0.5))}), ({ double t74394 = t_39943; f4873(t74394, 0.86, add(z_39932, Value(0.5)), X_39930, N8_39929, r_39924, y_39923, ry_39925); }), ({ double t74395 = (t_39943 + 1.0); f4873(t74395, 0.86, add(z_39932, Value(0.5)), X_39930, N8_39929, r_39924, y_39923, ry_39925); })});
for (Walk t74396((truthy(({ const Value t74397[] = {element(l_39950, 0.0), element(l_39950, 1.0), element(l_39950, 2.0), B13_39949}; call(out__39382, undefined, t74397, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}))); t74396.next();) { Value i_39956 = t74396.now();
(void)({ Value t74398 = element(l_39950, i_39956); f4771(t74398, listed({Value(0.0), Value(0.0)}), Value(4.0), Value(0.0), B13_39949, V5_39155, len2_39116); });
}
}
} }
}
}
}
}
if (truthy(get(E2_39104, NM(1733), SITE(46297)))) {
{
Value M_2_39957 = ({ Obj* t74399 = object(3); t74399->put(NM(4), Value(20.0)); t74399->put(NM(209), Value(13.0)); copyInto(t74399, get(E2_39104, NM(1733), SITE(46298))); Value{t74399}; });
(void)({ const Value t74401 = M_2_39957; Value t74400 = get(t74401, NM(7), SITE(46299)); if (t74400.none()) { t74400 = Value((({ double t74405 = ({ Value t74404 = f4774(Value(({ Value t74402 = get(M_2_39957, NM(8), SITE(46301)); (num(t74402) - (num(get(M_2_39957, NM(209), SITE(46302))) * 0.3)); })), E2_39104); (num(t74404) * num(({ const Value t74403[] = {get(E2_39104, NM(479), SITE(46303)), Value((num(get(M_2_39957, NM(146), SITE(46304))) / num(len2_39116)))}; call(G.line4_4037, undefined, t74403, uint32_t(2)); }))); }); (t74405 + (num(get(M_2_39957, NM(4), SITE(46305))) / 2.0)); }) + 2.0)); set(t74401, NM(7), t74400, SITE(46300)); } t74400; });
double N8_39958 = 14.0; Value own10_39959 = ({ const Value t74406 = get(M_2_39957, NM(167), SITE(46306)); !truthy(t74406) ? t74406 : listed({Value((45.0 / S37_39110)), Value(((S37_39110 - 6.0) / TT_39112))}); }); Value k_39960 = (truthy(own10_39959) ? Value(5.0) : ({ const Value t74407 = get(M_2_39957, NM(87), SITE(46307)); !t74407.none() ? t74407 : Value(1.0); })); Value d_39961 = ({ const Value t74408 = get(M_2_39957, NM(253), SITE(46308)); truthy(t74408) ? t74408 : Value(9.0); }); Value foot8_39962 = ({ const Value t74410 = get(M_2_39957, NM(215), SITE(46309)); !t74410.none() ? t74410 : Value(({ Value t74409 = get(M_2_39957, NM(8), SITE(46310)); (num(t74409) - (num(get(M_2_39957, NM(209), SITE(46311))) * 0.3)); })); }); Value rim4_39963 = Value(function(w4876, "rim4", 3, {Value(N8_39958), M_2_39957}, 2)); double in__39964 = (({ Value t74412 = f4774(foot8_39962, E2_39104); (num(t74412) * num(({ const Value t74411[] = {get(E2_39104, NM(479), SITE(46312)), Value((num(get(M_2_39957, NM(146), SITE(46313))) / num(len2_39116)))}; call(G.line4_4037, undefined, t74411, uint32_t(2)); }))); }) - 3.0);
for (Walk t74413(listed({Value(1.0), Value((-1.0))})); t74413.next();) { Value s2_39973 = t74413.now();
{
Value m4_39974 = Value(function(w4878, "m4", 1, {s2_39973}, 2)); Value L3_39975 = listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value((num(d_39961) * 0.35))}), listed({Value(0.86), Value((num(d_39961) * 0.75))}), listed({Value(0.55), d_39961})});
{ double t_39979 = 0.0;
for (; (t_39979 < N8_39958); (t_39979 = (t_39979 + 1.0))) {
{

{ double i_39983 = 0.0;
for (; (i_39983 < 3.0); (i_39983 = (i_39983 + 1.0))) {
{
Value l_39984 = listed({listed({Value(t_39979), Value(i_39983)}), listed({Value((t_39979 + 1.0)), Value(i_39983)}), listed({Value((t_39979 + 1.0)), Value((i_39983 + 1.0))}), listed({Value(t_39979), Value((i_39983 + 1.0))})}); Value q2_39985 = ({ const Value t74416 = l_39984; ({ const Value t74417[] = {Value(function(w4880, "", 1, {m4_39974, rim4_39963, L3_39975, s2_39973}, 2))}; invoke(t74416, NM(16), SITE(46314), t74417, uint32_t(1)); }); }); Value ns_39986 = ({ const Value t74418 = l_39984; ({ const Value t74419[] = {Value(function(w4881, "", 1, {s2_39973, Value(N8_39958)}, 2))}; invoke(t74418, NM(16), SITE(46315), t74419, uint32_t(1)); }); });
for (Walk t74420((truthy(({ const Value t74421[] = {element(q2_39985, 0.0), element(q2_39985, 1.0), element(q2_39985, 2.0), ({ double t74422 = (t_39979 + 0.5); f4879(Value(t74422), Value(i_39983), s2_39973, N8_39958); })}; call(out__39382, undefined, t74421, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t74420.next();) { Value e_39991 = t74420.now();
(void)({ Value t74424 = element(q2_39985, e_39991); Value t74425 = (equal(k_39960, Value(5.0)) ? ({ const Value t74423 = own10_39959; truthy(t74423) ? t74423 : shine5_39380; }) : listed({Value(0.0), Value(0.0)})); Value t74426 = (equal(k_39960, Value(5.0)) ? Value(0.0) : k_39960); f4771(t74424, t74425, t74426, Value(0.0), element(ns_39986, e_39991), V5_39155, len2_39116); });
}
}
} }
for (Walk t74427(listed({listed({Value(1.0), Value(0.0), k_39960, listed({Value(0.0), Value(0.0), Value((-1.0))})}), listed({Value(0.84), Value((-0.4)), Value(0.0), listed({Value(0.0), Value(0.1), Value((-1.0))}), Value(function(w4882, "", 1, {s2_39973, M_2_39957, Value(S37_39110), Value(TT_39112)}, 2))}), listed({Value(0.55), d_39961, k_39960, listed({Value(0.0), Value(0.0), Value(1.0)})})})); t74427.next();) { const Value t74428 = listOf(t74427.now()); Value f3_39993 = element(t74428, 0.0); Value dz_39994 = element(t74428, 1.0); Value kk_39995 = element(t74428, 2.0); Value n4_39996 = element(t74428, 3.0); Value uv_39997 = element(t74428, 4.0);
{
Value q2_39998 = ({ const Value t74431 = listed({listed({get(M_2_39957, NM(7), SITE(46316)), get(M_2_39957, NM(8), SITE(46317)), add(get(M_2_39957, NM(146), SITE(46318)), dz_39994)}), ({ const Value t74429[] = {f3_39993, dz_39994, Value(t_39979)}; call(rim4_39963, undefined, t74429, uint32_t(3)); }), ({ const Value t74430[] = {f3_39993, dz_39994, Value((t_39979 + 1.0))}; call(rim4_39963, undefined, t74430, uint32_t(3)); })}); ({ const Value t74432[] = {m4_39974}; invoke(t74431, NM(16), SITE(46319), t74432, uint32_t(1)); }); }); Value e_39999 = (equal(f3_39993, Value(0.84)) ? null : Value((equal(f3_39993, Value(1.0)) ? 0.0 : 3.0))); Value ns_40000 = listed({n4_39996, (equal(e_39999, null) ? n4_39996 : f4879(Value(t_39979), e_39999, s2_39973, N8_39958)), (equal(e_39999, null) ? n4_39996 : f4879(Value((t_39979 + 1.0)), e_39999, s2_39973, N8_39958))}); Value w3_40001 = (truthy(({ Arr* t74433 = array(2); spread(t74433, q2_39998); t74433->push(n4_39996); const Value t74433r = call(out__39382, undefined, t74433->a, uint32_t(t74433->n)); keep(t74433); t74433r; })) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}));
for (Walk t74434(w3_40001); t74434.next();) { Value i_40002 = t74434.now();
(void)({ Value t74437 = element(q2_39998, i_40002); Value t74438 = (truthy(uv_39997) ? ({ const Value t74435[] = {element(q2_39998, i_40002)}; call(uv_39997, undefined, t74435, uint32_t(1)); }) : (equal(kk_39995, Value(5.0)) ? ({ const Value t74436 = own10_39959; truthy(t74436) ? t74436 : shine5_39380; }) : listed({Value(0.0), Value(0.0)}))); Value t74439 = (equal(kk_39995, Value(5.0)) ? Value(0.0) : kk_39995); f4771(t74437, t74438, t74439, Value(0.0), element(ns_40000, i_40002), V5_39155, len2_39116); });
}
}
}
}
} }
double x12_39976 = ({ Value t74440 = get(M_2_39957, NM(7), SITE(46320)); (num(t74440) - (num(get(M_2_39957, NM(4), SITE(46321))) * 0.3)); }); Value th__39977 = ({ const Value t74441 = get(M_2_39957, NM(686), SITE(46322)); truthy(t74441) ? t74441 : Value(3.0); });
if ((x12_39976 > in__39964)) {
(void)({ Value t74442 = listed({f4878(listed({Value(in__39964), foot8_39962, add(get(M_2_39957, NM(146), SITE(46323)), Value(1.0))}), s2_39973), f4878(listed({Value(x12_39976), foot8_39962, add(get(M_2_39957, NM(146), SITE(46324)), Value(1.0))}), s2_39973), f4878(listed({Value(x12_39976), add(foot8_39962, th__39977), add(get(M_2_39957, NM(146), SITE(46325)), Value(1.0))}), s2_39973), f4878(listed({Value(in__39964), add(foot8_39962, th__39977), add(get(M_2_39957, NM(146), SITE(46326)), Value(1.0))}), s2_39973)}); Value t74443 = (truthy(own10_39959) ? Value(3.0) : k_39960); f4867(t74442, t74443, listed({Value(0.0), Value(0.0), Value((-1.0))}), undefined, MISSING, out__39382, put7_39156, shine5_39380, V5_39155, len2_39116); });
(void)({ Value t74446 = listed({f4878(listed({Value(in__39964), add(foot8_39962, th__39977), add(get(M_2_39957, NM(146), SITE(46327)), Value(1.0))}), s2_39973), f4878(listed({Value(x12_39976), add(foot8_39962, th__39977), add(get(M_2_39957, NM(146), SITE(46328)), Value(1.0))}), s2_39973), f4878(listed({Value(x12_39976), add(foot8_39962, th__39977), ({ Value t74444 = get(M_2_39957, NM(146), SITE(46329)); add(t74444, Value((num(d_39961) * 0.7))); })}), s2_39973), f4878(listed({Value(in__39964), add(foot8_39962, th__39977), ({ Value t74445 = get(M_2_39957, NM(146), SITE(46330)); add(t74445, Value((num(d_39961) * 0.7))); })}), s2_39973)}); Value t74447 = (truthy(own10_39959) ? Value(3.0) : k_39960); f4867(t74446, t74447, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, MISSING, out__39382, put7_39156, shine5_39380, V5_39155, len2_39116); });
(void)({ Value t74452 = listed({f4878(listed({Value(in__39964), foot8_39962, ({ Value t74448 = get(M_2_39957, NM(146), SITE(46331)); add(t74448, Value((num(d_39961) * 0.7))); })}), s2_39973), f4878(listed({Value(x12_39976), foot8_39962, ({ Value t74449 = get(M_2_39957, NM(146), SITE(46332)); add(t74449, Value((num(d_39961) * 0.7))); })}), s2_39973), f4878(listed({Value(x12_39976), add(foot8_39962, th__39977), ({ Value t74450 = get(M_2_39957, NM(146), SITE(46333)); add(t74450, Value((num(d_39961) * 0.7))); })}), s2_39973), f4878(listed({Value(in__39964), add(foot8_39962, th__39977), ({ Value t74451 = get(M_2_39957, NM(146), SITE(46334)); add(t74451, Value((num(d_39961) * 0.7))); })}), s2_39973)}); Value t74453 = (truthy(own10_39959) ? Value(3.0) : k_39960); f4867(t74452, t74453, listed({Value(0.0), Value(0.0), Value(1.0)}), undefined, MISSING, out__39382, put7_39156, shine5_39380, V5_39155, len2_39116); });
}
}
}
}
}
for (Walk t74454(({ Arr* t74455 = array(2); t74455->push(get(E2_39104, NM(666), SITE(46335))); spread(t74455, ({ const Value t74456 = get(E2_39104, NM(69), SITE(46336)); truthy(t74456) ? t74456 : Value(array()); })); Value{t74455}; })); t74454.next();) { Value g_40003 = t74454.now();
if (truthy(g_40003)) {
{
const Value t74459 = listOf(({ const Value t74457 = get(g_40003, NM(7), SITE(46337)); ({ const Value t74458[] = {Value(function(w4883, "", 1, {side7_39103}, 2))}; invoke(t74457, NM(16), SITE(46338), t74458, uint32_t(1)); }); })); Value z0_40004 = element(t74459, 0.0); Value z1_40005 = element(t74459, 1.0); double X_40006 = (num(get(g_40003, NM(4), SITE(46339))) / 2.0); Value y02_40007 = get(g_40003, NM(8), SITE(46340)); Value y12_40008 = ({ Value t74460 = get(g_40003, NM(8), SITE(46341)); add(t74460, get(g_40003, NM(160), SITE(46342))); }); Value box10_40009 = listed({listed({listed({Value((-X_40006)), y02_40007, z0_40004}), listed({Value(X_40006), y02_40007, z0_40004}), listed({Value(X_40006), y12_40008, z0_40004}), listed({Value((-X_40006)), y12_40008, z0_40004}), listed({Value(0.0), Value(0.0), Value((-1.0))}), Value(1.0)}), listed({listed({Value((-X_40006)), y12_40008, z0_40004}), listed({Value(X_40006), y12_40008, z0_40004}), listed({Value(X_40006), y12_40008, z1_40005}), listed({Value((-X_40006)), y12_40008, z1_40005}), listed({Value(0.0), Value(1.0), Value(0.0)}), Value(0.0)}), listed({listed({Value(X_40006), y02_40007, z1_40005}), listed({Value((-X_40006)), y02_40007, z1_40005}), listed({Value((-X_40006)), y12_40008, z1_40005}), listed({Value(X_40006), y12_40008, z1_40005}), listed({Value(0.0), Value(0.0), Value(1.0)}), Value(2.0)}), listed({listed({Value(X_40006), y02_40007, z0_40004}), listed({Value(X_40006), y02_40007, z1_40005}), listed({Value(X_40006), y12_40008, z1_40005}), listed({Value(X_40006), y12_40008, z0_40004}), listed({Value(1.0), Value(0.0), Value(0.0)}), Value(3.0)}), listed({listed({Value((-X_40006)), y02_40007, z1_40005}), listed({Value((-X_40006)), y02_40007, z0_40004}), listed({Value((-X_40006)), y12_40008, z0_40004}), listed({Value((-X_40006)), y12_40008, z1_40005}), listed({Value((-1.0)), Value(0.0), Value(0.0)}), Value(3.0)})});
for (Walk t74461(box10_40009); t74461.next();) { const Value t74462 = listOf(t74461.now()); Value a2_40011 = element(t74462, 0.0); Value b_40012 = element(t74462, 1.0); Value e_40013 = element(t74462, 2.0); Value d_40014 = element(t74462, 3.0); Value nn_40015 = element(t74462, 4.0); Value how_40016 = element(t74462, 5.0);
for (Walk t74463(listed({a2_40011, b_40012, e_40013, a2_40011, e_40013, d_40014})); t74463.next();) { Value p_40017 = t74463.now();
if (({ Value t74464 = get(g_40003, NM(87), SITE(46343)); !equal(t74464, ({ 0.0; undefined; })); })) {
(void)({ Value t74465 = listed({Value(0.0), Value(0.0)}); f4771(p_40017, t74465, get(g_40003, NM(87), SITE(46344)), Value(0.0), nn_40015, V5_39155, len2_39116); });
} else {
(void)({ Value t74468 = (equal(how_40016, Value(1.0)) ? ({ Value t74466 = element(p_40017, 0.0); f4770(t74466, element(p_40017, 1.0), Value(0.0), tw_39120, kE_39122, S37_39110, sideY_39119, th2_39121, TT_39112); }) : (equal(how_40016, Value(2.0)) ? ({ double t74467 = (-num(element(p_40017, 0.0))); f4770(Value(t74467), element(p_40017, 1.0), Value(1.0), tw_39120, kE_39122, S37_39110, sideY_39119, th2_39121, TT_39112); }) : listed({Value(0.0), Value(0.0)}))); double t74469 = ((equal(how_40016, Value(1.0)) || equal(how_40016, Value(2.0))) ? 0.0 : 1.0); f4771(p_40017, t74468, Value(t74469), Value((equal(how_40016, Value(1.0)) ? 1.0 : (equal(how_40016, Value(2.0)) ? 2.0 : 0.0))), nn_40015, V5_39155, len2_39116); });
}
}
}
}
}
}
}
}
if (truthy(({ const Value t74471 = ({ const Value t74470 = hood_39134->v; !truthy(t74470) ? t74470 : Hd_39135; }); !truthy(t74471) ? t74471 : liftH_39149; }))) {
{
Value m3_40018 = get(hood_39134->v, NM(270), SITE(46345));
(void)(hood_39134->v = made(SHAPE(694), {Value(((-((num(len2_39116) / 2.0) - num(m3_40018))) / 100.0)), Value((num(get(hood_39134->v, NM(215), SITE(46346))) / 100.0)), ({ const Value t74472 = get(get(E2_39104, NM(1321), SITE(46347)), NM(657), SITE(46348)); !t74472.none() ? t74472 : Value(0.24); }), ({ const Value t74473 = get(get(E2_39104, NM(1321), SITE(46349)), NM(668), SITE(46350)); truthy(t74473) ? t74473 : Value(0.0); }), ({ const Value t74474 = global(NM(181), SITE(46351)); ({ const Value t74475[] = {made(SHAPE(12), {Value(std::floor(((num(m3_40018) - 2.0) / 5.0)))}), Value(function(w4886, "", 2, {Value(reinterpret_cast<uint64_t>(topH_39151), 0), len2_39116, m3_40018, liftH_39149, Ol_39124}, 2))}; invoke(t74474, NM(139), SITE(46352), t74475, uint32_t(2)); }); })}));
}
} else {
if (truthy(hood_39134->v)) {
{
double m3_40025 = (num(get(hood_39134->v, NM(270), SITE(46353))) / 100.0); double y02_40026 = f4887(get(hood_39134->v, NM(270), SITE(46354)), len2_39116, Ol_39124);
double a2_40028 = 0.34;
while (((a2_40028 > 0.15) && (f4888(a2_40028, m3_40025, y02_40026, hood_39134, len2_39116, Ol_39124) > 0.37))) {
(void)(a2_40028 = (a2_40028 - 0.02));
}
while (((a2_40028 < 1.3) && (f4888(a2_40028, m3_40025, y02_40026, hood_39134, len2_39116, Ol_39124) < 0.13))) {
(void)(a2_40028 = (a2_40028 + 0.03));
}
(void)(hood_39134->v = made(SHAPE(695), {Value((-((num(len2_39116) / 200.0) - m3_40025))), Value(((y02_40026 + a2_40028) - 0.34))}));
}
}
}
if (truthy(({ Value t74477; t74477 = ({ const Value t74478 = get(E2_39104, NM(1860), SITE(46355)); if (t74478.none()) goto L74476; get(t74478, NM(957), SITE(46356)); }); L74476: t74477; }))) {
(void)(hood_39134->v = made(SHAPE(696), {Value((({ Value t74479 = element(get(get(E2_39104, NM(1860), SITE(46357)), NM(957), SITE(46358)), 0.0); (num(t74479) - (num(len2_39116) / 2.0)); }) / (-100.0))), Value(((num(element(get(get(E2_39104, NM(1860), SITE(46359)), NM(957), SITE(46360)), 1.0)) / 100.0) - 0.34)), Value((num(({ const Value t74480 = element(get(get(E2_39104, NM(1860), SITE(46361)), NM(957), SITE(46362)), 2.0); truthy(t74480) ? t74480 : Value(0.0); })) / 100.0))}));
}
if (truthy(({ Value t74482; t74482 = ({ const Value t74483 = more8_39108->v; if (t74483.none()) goto L74481; get(t74483, NM(585), SITE(46363)); }); L74481: t74482; }))) {
(void)({ const Value t74484 = more8_39108->v; ({ const Value t74485[] = {made(SHAPE(697), {put7_39156, c2_39123, Value(S37_39110), Value(TT_39112), len2_39116, Value(function(w4889, "top", 1, {Ol_39124, Value(h4_39115), len2_39116}, 2))})}; invoke(t74484, NM(585), SITE(46364), t74485, uint32_t(1)); }); });
}
if (truthy(({ Value t74487; t74487 = ({ const Value t74488 = get(side7_39103, NM(671), SITE(46365)); if (t74488.none()) goto L74486; get(t74488, NM(722), SITE(46366)); }); L74486: t74487; }))) {
{
Value H6_40034 = get(side7_39103, NM(671), SITE(46367));
(void)({ const Value t74489 = c2_39123; invoke(t74489, NM(35), SITE(46368), nullptr, uint32_t(0)); });
(void)({ const Value t74490 = c2_39123; ({ const Value t74491[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value((3.0 * kS_39118)), Value((sideY_39119 - 3.0))}; invoke(t74490, NM(572), SITE(46369), t74491, uint32_t(6)); }); });
(void)({ const Value t74492 = c2_39123; invoke(t74492, NM(186), SITE(46370), nullptr, uint32_t(0)); });
(void)({ const Value t74493 = c2_39123; ({ const Value t74494[] = {Value((num(get(H6_40034, NM(146), SITE(46371))) * kS_39118)), Value(((-num(get(H6_40034, NM(8), SITE(46372)))) * kS_39118)), Value(((truthy(get(H6_40034, NM(310), SITE(46373))) ? 12.0 : 15.0) * kS_39118)), Value(0.0), Value(7.0)}; invoke(t74493, NM(202), SITE(46374), t74494, uint32_t(5)); }); });
(void)({ const Value t74495 = c2_39123; invoke(t74495, NM(322), SITE(46375), nullptr, uint32_t(0)); });
(void)({ const Value t74496 = side7_39103; ({ const Value t74497[] = {c2_39123, Value(kS_39118)}; invoke(t74496, NM(339), SITE(46376), t74497, uint32_t(2)); }); });
(void)({ const Value t74498 = c2_39123; invoke(t74498, NM(40), SITE(46377), nullptr, uint32_t(0)); });
(void)({ const Value t74499 = c2_39123; invoke(t74499, NM(35), SITE(46378), nullptr, uint32_t(0)); });
(void)({ const Value t74500 = c2_39123; ({ const Value t74501[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value((3.0 * kS_39118)), Value((sideY_39119 - 3.0))}; invoke(t74500, NM(572), SITE(46379), t74501, uint32_t(6)); }); });
(void)({ const Value t74502 = get(H6_40034, NM(1163), SITE(46380)); set(c2_39123, NM(27), t74502, SITE(46381)); t74502; });
(void)({ const Value t74503 = c2_39123; ({ const Value t74504[] = {Value((num(add(get(H6_40034, NM(146), SITE(46382)), Value(26.0))) * kS_39118)), Value(((-num(add(get(H6_40034, NM(8), SITE(46383)), Value(5.0)))) * kS_39118)), Value((10.0 * kS_39118)), Value((10.0 * kS_39118))}; invoke(t74503, NM(46), SITE(46384), t74504, uint32_t(4)); }); });
(void)({ const Value t74505 = c2_39123; invoke(t74505, NM(40), SITE(46385), nullptr, uint32_t(0)); });
}
}
Value tex2_39157 = ({ const Value t74506 = gl_39102; ({ const Value t74507[] = {Value(S37_39110), Value(TT_39112)}; invoke(t74506, NM(1361), SITE(46386), t74507, uint32_t(2)); }); });
(void)({ const Value t74508 = gl_39102; ({ const Value t74509[] = {tex2_39157, get(c2_39123, NM(1537), SITE(46387))}; invoke(t74508, NM(188), SITE(46388), t74509, uint32_t(2)); }); });

Value tails2_39160 = f4891(note2_39128, 1.0, V5_39155, len2_39116, E2_39104); Value high4_39161 = ({ const Value t74510 = tails2_39160; ({ const Value t74511[] = {Value(function(w4893, "", 1, {}, 2))}; invoke(t74510, NM(53), SITE(46389), t74511, uint32_t(1)); }); });
if (truthy(({ const Value t74515 = ({ const Value t74512 = lengthOf(high4_39161, SITE(46390)); !truthy(t74512) ? t74512 : Value(!truthy(get(E2_39104, NM(577), SITE(46391)))); }); !truthy(t74515) ? t74515 : Value(!truthy(({ const Value t74513 = tails2_39160; ({ const Value t74514[] = {Value(function(w4894, "", 1, {}, 2))}; invoke(t74513, NM(56), SITE(46392), t74514, uint32_t(1)); }); }))); }))) {
{
Value o_40064 = ({ const Value t74516 = high4_39161; ({ const Value t74517[] = {Value(function(w4895, "", 2, {}, 2))}; invoke(t74516, NM(475), SITE(46393), t74517, uint32_t(1)); }); }); const Value t74521 = listOf(({ double t74520 = ({ double t74518 = std::fabs(num(get(o_40064, NM(7), SITE(46394)))); (t74518 - Jmin(0.05, (num(get(o_40064, NM(165), SITE(46395))) * 0.5))); }); f4890(t74520, ({ Value t74519 = get(o_40064, NM(8), SITE(46396)); (num(t74519) - (num(get(o_40064, NM(165), SITE(46397))) * 0.45)); }), 1.0, undefined, V5_39155, len2_39116, E2_39104); })); Value x_40065 = element(t74521, 0.0); Value y_40066 = element(t74521, 1.0); Value z_40067 = element(t74521, 2.0);
(void)({ const Value t74522 = tails2_39160; ({ const Value t74523[] = {made(SHAPE(698), {TX(2612), x_40065, y_40066, Value(Jmin(0.05, (num(get(o_40064, NM(165), SITE(46398))) * 0.5))), z_40067})}; invoke(t74522, NM(2), SITE(46399), t74523, uint32_t(1)); }); });
}
}
return made(SHAPE(699), {({ const Value t74524 = gl_39102; ({ const Value t74525[] = {TX(2613), ({ const Value t74526[] = {V5_39155}; construct(global(NM(544), SITE(46400)), t74526, uint32_t(1)); })}; invoke(t74524, NM(1799), SITE(46401), t74525, uint32_t(2)); }); }), tex2_39157, listed({Value((1.0 / 3.0)), Value(0.0)}), Value((num(len2_39116) / 100.0)), Value((num(w_39114) / 100.0)), Value((h4_39115 / 100.0)), Value(!!truthy(get(E2_39104, NM(577), SITE(46402)))), Value((num(({ const Value t74532 = ({ const Value t74531 = get(E2_39104, NM(577), SITE(46403)); !truthy(t74531) ? t74531 : ({ Value t74530 = G.LONG_879; element(t74530, ({ Value t74528; t74528 = ({ const Value t74529 = more8_39108->v; if (t74529.none()) goto L74527; get(t74529, NM(1857), SITE(46404)); }); L74527: t74528; })); }); }); truthy(t74532) ? t74532 : Value(0.0); })) / 100.0)), hood_39134->v, lid6_39150, ({ const Value t74533 = body3_39105; ({ const Value t74534[] = {Value(function(w4896, "", 1, {}, 2))}; invoke(t74533, NM(16), SITE(46405), t74534, uint32_t(1)); }); }), ({ const Value t74536 = ({ const Value t74535 = trim_39106->v; truthy(t74535) ? t74535 : body3_39105; }); ({ const Value t74537[] = {Value(function(w4897, "", 1, {}, 2))}; invoke(t74536, NM(16), SITE(46406), t74537, uint32_t(1)); }); }), tails2_39160, f4891(notef_39129, (-1.0), V5_39155, len2_39116, E2_39104), ({ const Value t74538 = get(side7_39103, NM(592), SITE(46407)); ({ const Value t74539[] = {Value(function(w4898, "", 1, {len2_39116}, 2))}; invoke(t74538, NM(16), SITE(46408), t74539, uint32_t(1)); }); }), feet4_39127, Value(function(w4899, "free", 0, {gl_39102, tex2_39157}, 2))});
}
// up6 119069
double f4753(double m4_39213, Value Ol_39124, Value len2_39116) { 
return (({ Value t74602 = f4752(m4_39213, Ol_39124, len2_39116); (num(t74602) - num(f4752((m4_39213 - 12.0), Ol_39124, len2_39116))); }) / 12.0);
}
// quad2 119470
Value f4845(Value q2_39695, Value f3_39696, double k_39697, double md_39698, Value n4_39699, Value put7_39156, Value V5_39155, Value len2_39116) { 
for (Walk t75030(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t75030.next();) { Value i_39700 = t75030.now();
(void)({ Value t75032 = element(q2_39695, i_39700); f4771(t75032, ({ const Value t75031[] = {element(q2_39695, i_39700)}; call(f3_39696, undefined, t75031, uint32_t(1)); }), Value(k_39697), Value(md_39698), n4_39699, V5_39155, len2_39116); });
}
return undefined;
}
// round11 119832
Value f4900(Value P16_40073, Value s2_40074, Value k_40075) { Globals& G = *now_; if (missing(k_40075)) k_40075 = Value(1.0); 
Value d_40076 = ({ const Value t75179[] = {s2_40074}; call(G.shell2_4049, undefined, t75179, uint32_t(1)); }); Value h4_40077 = element(element(s2_40074, (num(lengthOf(s2_40074, SITE(46702))) - 1.0)), 1.0); Value y_40078 = element(element(s2_40074, 0.0), 1.0); double w_40079 = num(({ const Value t75180 = global(NM(14), SITE(46703)); ({ Arr* t75181 = array(1); spread(t75181, ({ const Value t75182 = s2_40074; ({ const Value t75183[] = {Value(function(w4901, "", 1, {}, 2))}; invoke(t75182, NM(16), SITE(46704), t75183, uint32_t(1)); }); })); const Value t75181r = invoke(t75180, NM(256), SITE(46705), t75181->a, uint32_t(t75181->n)); keep(t75181); t75181r; }); }));
(void)({ const Value t75184 = P16_40073; ({ const Value t75185[] = {d_40076, y_40078, h4_40077, listed({listed({Value(0.0), G.SH_4052, Value(0.55)}), listed({Value(0.14), G.SH_4052, Value(0.27)}), listed({Value(0.4), G.SH_4052, Value(0.0)})})}; invoke(t75184, NM(271), SITE(46706), t75185, uint32_t(4)); }); });
(void)({ const Value t75186 = P16_40073; ({ const Value t75187[] = {d_40076, y_40078, h4_40077, listed({listed({Value(0.7), TX(307), Value(0.0)}), listed({Value(1.0), TX(307), Value((0.25 + (0.2 * num(k_40075))))})})}; invoke(t75186, NM(271), SITE(46707), t75187, uint32_t(4)); }); });
double a2_40080 = (0.15 + (0.2 * num(k_40075)));
(void)({ const Value t75188 = P16_40073; ({ const Value t75189[] = {d_40076, Value((-w_40079)), Value(w_40079), listed({listed({Value(0.0), G.SH_4052, Value(a2_40080)}), listed({Value(0.05), G.SH_4052, Value((a2_40080 * 0.45))}), listed({Value((0.05 + (0.1 * num(k_40075)))), G.SH_4052, Value(0.0)}), listed({Value((0.95 - (0.1 * num(k_40075)))), G.SH_4052, Value(0.0)}), listed({Value(0.95), G.SH_4052, Value((a2_40080 * 0.45))}), listed({Value(1.0), G.SH_4052, Value(a2_40080)})})}; invoke(t75188, NM(1870), SITE(46708), t75189, uint32_t(4)); }); });
return undefined;
}
// stack2 122197
Value f4941(Value P16_40242, double o_40243) { Globals& G = *now_; if (missing(o_40243)) o_40243 = 0.0; 
(void)({ const Value t75732 = P16_40242; ({ const Value t75733[] = {({ const Value t75734[] = {Value((-119.0)), Value(134.0), Value(119.0), Value(322.0), Value(6.0)}; call(G.bx2_4044, undefined, t75734, uint32_t(5)); }), listed({Value(58.0), Value(44.0), Value(34.0)})}; invoke(t75732, NM(208), SITE(46961), t75733, uint32_t(2)); }); });
Value R5_40244 = listed({listed({Value(150.0), Value(17.0), Value(7.0)}), listed({Value(183.0), Value(17.4), Value(6.0)}), listed({Value(215.0), Value(16.0), Value(7.0)}), listed({Value(246.0), Value(17.6), Value(6.0)}), listed({Value(278.0), Value(16.6), Value(7.0)}), listed({Value(306.0), Value(15.4), Value(5.0)})});
(void)({ const Value t75735 = R5_40244; ({ const Value t75736[] = {Value(function(w4942, "", 2, {Value(o_40243), P16_40242}, 2))}; invoke(t75735, NM(21), SITE(46962), t75736, uint32_t(1)); }); });
return undefined;
}
// V5 142962
Value f5049(Value a2_41047, Value b_41048, double s2_41044, double y_41045) { 
return glue({TX(278), Value((num(a2_41047) * s2_41044)), TX(1), Value((y_41045 + 2.4)), TX(2701), Value(((less(b_41048, a2_41047, 1) ? 2.4 : (-2.4)) * s2_41044)), TX(2702), Value(((num(b_41048) - (less(b_41048, a2_41047, 1) ? 2.4 : (-2.4))) * s2_41044)), TX(1), Value(y_41045), TX(2703), Value(((less(b_41048, a2_41047, 1) ? 2.4 : (-2.4)) * s2_41044)), TX(2704), Value(((less(b_41048, a2_41047, 1) ? 2.4 : (-2.4)) * s2_41044)), TX(2705), Value(((num(b_41048) - 1.0) * s2_41044)), TX(1), Value((y_41045 + 14.0)), TX(259), Value((num(add(a2_41047, Value(1.0))) * s2_41044)), TX(1), Value((y_41045 + 14.0)), TX(280)});
}
// rolled 144030
Value f5062(double x_41185, double t_41186) { Globals& G = *now_; 
double q2_41187 = ((t_41186 > 0.0) ? G.HEEL_4686 : G.BALL_4690); double C1_41188 = std::cos(t_41186); double S110_41189 = std::sin(t_41186);
(void)({ Value t77730 = G._f_4700; ({ const double t77729 = (((x_41185 + q2_41187) - (q2_41187 * C1_41188)) - (G.AN_4681 * S110_41189)); put(t77730, Value(0.0), Value(t77729)); t77729; }); });
(void)({ Value t77732 = G._f_4700; ({ const double t77731 = ((G.AN_4681 * C1_41188) - (q2_41187 * S110_41189)); put(t77732, Value(1.0), Value(t77731)); t77731; }); });
(void)({ const double t77733 = t_41186; put(G._f_4700, Value(2.0), Value(t77733)); t77733; });
return undefined;
}
// function 147225
Value w5083(const Call& c) { (void)c;   const Value x_41339 = c.fn->held_()[0]; const Value P16_41354 = c.fn->held_()[1];  const Value t78180 = listOf(c[0]); Value X_41378 = element(t78180, 0.0); Value Y_41379 = element(t78180, 1.0); Value n3_41380 = c[1]; 
return ({ const Value t78181 = x_41339; const Value t78182 = element(t78181, (truthy(n3_41380) ? TX(134) : TX(135))); ({ Arr* t78183 = array(1); spread(t78183, ({ const Value t78184[] = {X_41378, Value((num(Y_41379) - 0.5))}; call(P16_41354, undefined, t78184, uint32_t(2)); })); const Value t78183r = call(t78182, t78181, t78183->a, uint32_t(t78183->n)); keep(t78183); t78183r; }); });
}
// up6 148375
Value f5104(Value k_41497) { 
return Value(function(w5105, "", 2, {k_41497}, 2));
}
// function 148961
Value w5126(const Call& c) { (void)c;   const double d_41592 = num(c.fn->held_()[0]);  Value p_41594 = c[0]; 
return Value(less(p_41594, Value(d_41592), 3));
}
// corner2 150445
double f5139(Value d_41678, Value T5_41679, Value hum2_41680) { 
double a2_41681 = 200.0; double b_41682 = 20000.0;
if (((f5138(b_41682, T5_41679, hum2_41680) * num(d_41678)) < 12.0)) {
return b_41682;
}
{ double i_41683 = 0.0;
for (; (i_41683 < 18.0); (i_41683 = (i_41683 + 1.0))) {
{
double m3_41684 = std::sqrt(({ double t78778 = a2_41681; (t78778 * b_41682); }));
if (((f5138(m3_41684, T5_41679, hum2_41680) * num(d_41678)) < 12.0)) {
(void)(a2_41681 = m3_41684);
} else {
(void)(b_41682 = m3_41684);
}
}
} }
return a2_41681;
}
// function 158362
Value w5225(const Call& c) { (void)c;   const Value l_42076 = c.fn->held_()[0]; const double n3_42078 = num(c.fn->held_()[1]);  Value __42080 = c[0]; Value k_42081 = c[1]; 
return element(l_42076, ({ Value t79578 = add(Value(n3_42078), k_42081); Jmod(num(t79578), num(lengthOf(l_42076, SITE(49649)))); }));
}
// cost 158369
Value f5230(Value x_42091, Value who3_42092, Box* round53_41846, Box* HANDS2_41814) { Globals& G = *now_; 
return ({ const Value t79596 = ({ const Value t79592[] = {({ Value t79595 = get(x_42091, NM(513), SITE(49664)); add(t79595, Value((equal(who3_42092, TX(2967)) ? 0.0 : ({ double t79594 = ({ Value t79593 = get(x_42091, NM(2038), SITE(49665)); (num(t79593) * G.HOURS3_5046); }); (t79594 * num(get(element(HANDS2_41814->v, who3_42092), NM(1629), SITE(49666)))); })))); })}; call(round53_41846->v, undefined, t79592, uint32_t(1)); }); truthy(t79596) ? t79596 : Value(0.0); });
}
// ok 158644
Value w5268(const Call& c) { (void)c;   Box* own9_41826 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_41825 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_42191 = c[0]; 
return f5271(s2_42191, own9_41826, stamp3_41825);
}
// function 159907
Value w5304(const Call& c) { (void)c;   const Value q2_42305 = c.fn->held_()[0];  Value k2_42314 = c[0]; 
return Value(!truthy(({ const Value t80174 = q2_42305; ({ const Value t80175[] = {k2_42314}; invoke(t80174, NM(311), SITE(50181), t80175, uint32_t(1)); }); })));
}
// function 160579
Value w5383(const Call& c) { (void)c;   const Value trip4_42552 = c.fn->held_()[0];  Value k2_42585 = c[0]; 
return ({ const Value t81076 = ({ const Value t81075 = get(trip4_42552, NM(1985), SITE(50970)); truthy(t81075) ? t81075 : Value(array()); }); ({ const Value t81077[] = {k2_42585}; invoke(t81076, NM(311), SITE(50971), t81077, uint32_t(1)); }); });
}
// slow5 160594
Value f5385(Value part2_42590, double v_42591, Value c2_42555) { 
(void)({ const double t81079 = ({ double t81078 = Jmin(num(element(c2_42555, part2_42590)), 2.0); Jmax(t81078, (num(element(c2_42555, part2_42590)) - v_42591)); }); put(c2_42555, part2_42590, Value(t81079)); t81079; });
return undefined;
}
// run7 161858
Value w5433(const Call& c) { Globals& G = *now_; (void)c;     Value s2_42758 = c[0]; Value name_42759 = c[1]; Value x_42760 = restArgs(c, 2); 
if (!truthy(element(G.A2_5269, name_42759))) {
(void)({ const Value t81519[] = {add(TX(3305), name_42759)}; call(G.stop_5264, undefined, t81519, uint32_t(1)); });
}
(void)({ const Value t81520 = Value(array()); set(s2_42758, NM(2127), t81520, SITE(51361)); t81520; });
(void)eraseName(s2_42758, NM(589));
(void)({ const Value t81521 = G.A2_5269; const Value t81522 = element(t81521, name_42759); ({ Arr* t81523 = array(2); t81523->push(s2_42758); spread(t81523, x_42760); const Value t81523r = call(t81522, t81521, t81523->a, uint32_t(t81523->n)); keep(t81523); t81523r; }); });
return s2_42758;
}
// function 162049
Value w5451(const Call& c) { (void)c;     Value x_42824 = c[0]; 
return get(x_42824, NM(153), SITE(51734));
}
// function 165397
Value w5753(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43886 = c[0]; 
return ({ const Value t85088 = p2_43886; ({ const Value t85089[] = {TX(4140), G.SHEET3_5438}; invoke(t85088, NM(253), SITE(54371), t85089, uint32_t(2)); }); });
}
// engine2 165816
Value f5787(Value c2_43986) { Globals& G = *now_; 
const Value t85296 = c2_43986; needObject(t85296); Value G17_43987 = get(t85296, NM(457), SITE(54488)); Value d_43988 = ({ const Value t85297[] = {G17_43987}; call(G.side5_5476, undefined, t85297, uint32_t(1)); }); double y02_43989 = (0.24 + G.DECK3_5432); Value clear2_43990 = add(({ Value t85298 = get(G17_43987, NM(2259), SITE(54489)); add(t85298, Value(G.DECK3_5432)); }), Value(0.12)); double far7_43991 = (Jmax((less(d_43988, Value(0.0), 1) ? ({ Value t85299 = get(G17_43987, NM(720), SITE(54490)); (num(t85299) - num(get(G17_43987, NM(1998), SITE(54491)))); }) : ({ Value t85300 = get(G17_43987, NM(1998), SITE(54492)); (num(t85300) - num(get(G17_43987, NM(669), SITE(54493)))); })), 0.5) + 0.62); Value mx_43992 = ({ Value t85301 = get(G17_43987, NM(1998), SITE(54494)); add(t85301, Value((num(d_43988) * far7_43991))); });
return made(SHAPE(891), {TX(1458), listed({({ Value t85302 = get(G17_43987, NM(1998), SITE(54495)); add(t85302, Value((num(d_43988) * 0.75))); }), Value(1.45), Value(1.2)}), Value(5.0), listed({Value(1.4), Value(4.0)}), listed({listed({Value(1.0), TX(2972), TX(1458)})}), ({ Arr* t85303 = array(3); spread(t85303, ({ const Value t85304[] = {Value(0.25), Value(2.7)}; call(G.hauled_5479, undefined, t85304, uint32_t(2)); })); t85303->push(listed({Value(3.07), TX(4025), Value((-2.0))})); t85303->push(listed({Value(3.1), TX(4023), Value((-5.0)), Value(0.5), Value(4.3)})); Value{t85303}; }), Value(function(w5788, "at", 1, {Value(y02_43989), clear2_43990, G17_43987, d_43988, mx_43992}, 0))});
}
Value w5787(const Call& c) { (void)c;  return Value(f5787(c[0])); }
// hang2 166949
Value f5853(Value id_44266, Value f3_44267, Value p_44224, Value X_44219, Value B13_44223, Value k_44218, Value P16_44215) { 
Value q2_44268 = f5852(id_44266, P16_44215);
if (truthy(q2_44268)) {
(void)({ const Value t86274 = p_44224; ({ const Value t86275[] = {({ const Value t86276[] = {get(q2_44268, NM(7), SITE(54996))}; call(X_44219, undefined, t86276, uint32_t(1)); }), Value((num(B13_44223) - (num(get(q2_44268, NM(8), SITE(54997))) * num(k_44218)))), f3_44267}; invoke(t86274, NM(54), SITE(54998), t86275, uint32_t(3)); }); });
}
return undefined;
}
// function 166989
Value w5867(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_44226 = c.fn->held_()[0];  Value p2_44287 = c[0]; 
(void)({ const Value t86330 = p2_44287; ({ const Value t86331[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.24), TX(4339)}; invoke(t86330, NM(165), SITE(55024), t86331, uint32_t(5)); }); });
(void)({ const Value t86332 = p2_44287; ({ const Value t86333[] = {TX(4340), Value(0.21), Value(0.185), Value(0.036), TX(4126)}; invoke(t86332, NM(160), SITE(55025), t86333, uint32_t(5)); }); });
{ double n3_44288 = 0.0;
for (; (n3_44288 < 6.0); (n3_44288 = (n3_44288 + 1.0))) {
{
double a2_44289 = (0.05 + (n3_44288 * 0.064));
(void)({ const Value t86335 = p2_44287; ({ const Value t86336[] = {Value(a2_44289), Value(0.15), Value(0.012), Value(M_PI), G.TAU73_5508, TX(3936), Value(0.006)}; invoke(t86335, NM(202), SITE(55026), t86336, uint32_t(7)); }); });
if (({ double t86337 = n3_44288; (t86337 < Jmin(6.0, num(get(H6_44226, NM(1434), SITE(55027))))); })) {
{
(void)({ const Value t86338 = p2_44287; ({ const Value t86339[] = {Value(a2_44289), Value(0.115), Value(0.018), Value(0.0), TX(1764), Value(0.006)}; invoke(t86338, NM(150), SITE(55028), t86339, uint32_t(6)); }); });
(void)({ const Value t86340 = p2_44287; ({ const Value t86341[] = {Value((a2_44289 - 0.008)), Value(0.045), Value(0.016), Value(0.055), TX(1800)}; invoke(t86340, NM(165), SITE(55029), t86341, uint32_t(5)); }); });
(void)({ const Value t86342 = p2_44287; ({ const Value t86343[] = {Value((a2_44289 - 0.02)), Value(0.02), Value(0.032), Value(0.03), ({ Value t86344 = listed({TX(3980), TX(1838), TX(4317), TX(4341), TX(4342), TX(2537)}); element(t86344, n3_44288); }), Value(1.0), Value(0.005)}; invoke(t86342, NM(165), SITE(55030), t86343, uint32_t(7)); }); });
}
}
}
} }
return undefined;
}
// function 167009
Value w5869(const Call& c) { (void)c;     Value p2_44292 = c[0]; 
(void)({ const Value t86356 = p2_44292; ({ const Value t86357[] = {Value((-0.02)), Value((-0.02)), Value(0.46), Value(0.36), TX(4339)}; invoke(t86356, NM(165), SITE(55038), t86357, uint32_t(5)); }); });
(void)({ const Value t86358 = p2_44292; ({ const Value t86359[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.32), TX(4344), Value(0.0)}; invoke(t86358, NM(165), SITE(55039), t86359, uint32_t(6)); }); });
(void)({ const Value t86360 = p2_44292; ({ const Value t86361[] = {TX(4349), Value(0.26), Value(0.23), Value(0.06), TX(4059)}; invoke(t86360, NM(160), SITE(55040), t86361, uint32_t(5)); }); });
(void)({ const Value t86362 = p2_44292; ({ const Value t86363[] = {TX(4350), Value(0.26), Value(0.16), Value(0.04), TX(4326)}; invoke(t86362, NM(160), SITE(55041), t86363, uint32_t(5)); }); });
(void)({ const Value t86364 = p2_44292; ({ const Value t86365[] = {TX(4351), Value(0.21), Value(0.045), Value(0.034), TX(4326)}; invoke(t86364, NM(160), SITE(55042), t86365, uint32_t(5)); }); });
(void)({ const Value t86366 = p2_44292; ({ const Value t86367[] = {Value(0.03), Value(0.1), Value(0.1), Value(0.15), TX(4352), TX(4326), Value(0.0), Value(0.004)}; invoke(t86366, NM(165), SITE(55043), t86367, uint32_t(8)); }); });
(void)({ const Value t86368 = p2_44292; ({ const Value t86369[] = {Value(0.08), Value(0.19), Value(0.025), TX(4353), Value(0.0)}; invoke(t86368, NM(150), SITE(55044), t86369, uint32_t(5)); }); });
(void)({ const Value t86370 = p2_44292; ({ const Value t86371[] = {Value(0.045), Value(0.1), Value(0.07), Value(0.055), TX(4354), Value(0.0)}; invoke(t86370, NM(165), SITE(55045), t86371, uint32_t(6)); }); });
return undefined;
}
// view 168238
Value w5966(const Call& c) { (void)c;   const Value c1_44537 = c.fn->held_()[0]; const Value c3_44539 = c.fn->held_()[1]; const Value P16_44530 = c.fn->held_()[2]; const Value c22_44538 = c.fn->held_()[3]; const double hx7_44542 = num(c.fn->held_()[4]); const double hy2_44543 = num(c.fn->held_()[5]); const Value d_44529 = c.fn->held_()[6]; const Value G17_44531 = c.fn->held_()[7];  Value t_44544 = c[0]; 
return ((less(t_44544, c1_44537, 0) || less(t_44544, c3_44539, 1)) ? listed({add(get(P16_44530, NM(167), SITE(55437)), Value(0.2)), Value(1.15), Value(1.35)}) : (less(t_44544, c22_44538, 0) ? listed({Value(hx7_44542), Value((hy2_44543 + 0.12)), Value(9.0)}) : (equal(get(d_44529, NM(87), SITE(55440)), TX(2672)) ? listed({add(get(G17_44531, NM(167), SITE(55438)), Value(0.35)), Value(1.12), Value(2.4)}) : listed({get(G17_44531, NM(167), SITE(55439)), Value(1.3), Value(5.0)}))));
}
// at 168322
Value w5978(const Call& c) { Globals& G = *now_; (void)c;   const double t0_44578 = num(c.fn->held_()[0]); const double t1_44579 = num(c.fn->held_()[1]); const Value X_44577 = c.fn->held_()[2]; const Value G17_44576 = c.fn->held_()[3]; const Value d_44574 = c.fn->held_()[4]; const Value f3_44581 = c.fn->held_()[5];  Value t_44584 = c[0]; 
bool run9_44585 = less(t_44584, Value(0.6), 1); double down5_44586 = ({ double t87166 = (Jpow(num(({ const Value t87164[] = {Value(((num(t_44584) - t0_44578) / (t1_44579 - t0_44578)))}; call(G.clamp40_5558, undefined, t87164, uint32_t(1)); })), 2.0) * 0.85); (t87166 + (0.15 * num(({ const Value t87165[] = {t_44584, Value((t0_44578 - 0.4)), Value(t0_44578)}; call(G.S19_5562, undefined, t87165, uint32_t(3)); })))); }); double bump3_44587 = (Jmax(0.0, (1.0 - (std::fabs(((num(t_44584) - t1_44579) - 0.1)) * 10.0))) * 0.012); Value a2_44588 = ({ const Value t87167[] = {Value((-0.05)), Value(G.CHIN_5583), Value(down5_44586)}; call(G.mix25_5557, undefined, t87167, uint32_t(3)); }); Value y_44589 = ({ Value t87168 = listed({listed({Value(0.0), X_44577, TX(1103)}), listed({Value(t0_44578), X_44577, TX(1276)}), listed({Value(9.6), X_44577, TX(88)}), listed({Value(10.4), Value((num(X_44577) - 0.5)), TX(1128)}), listed({Value(12.0), Value((num(X_44577) - 0.5)), TX(88)}), listed({Value(13.3), Value((num(get(G17_44576, NM(167), SITE(55469))) - 0.1)), TX(4445)}), listed({Value(14.6), Value((num(get(G17_44576, NM(167), SITE(55470))) - 0.1)), TX(1131)})}); f5680(t_44584, TX(2967), t87168, made(SHAPE(231), {Value((-1.0))})); }); Value z_44590 = ({ Value t87169 = listed({listed({Value(0.0), add(X_44577, Value(0.85)), TX(1290)}), listed({Value((t0_44578 + 0.4)), add(X_44577, Value(0.85)), TX(1023)}), listed({Value(8.6), add(X_44577, Value(0.85)), TX(1103)})}); f5680(t_44584, TX(2863), t87169, made(SHAPE(231), {Value((-1.0))})); });
return made(SHAPE(942), {made(SHAPE(943), {Value(true), Value(run9_44585), add(a2_44588, Value(bump3_44587)), Value((run9_44585 ? (0.014 * std::sin((num(t_44584) * 34.0))) : 0.0))}), listed({z_44590, y_44589}), listed({({ const Value t87170[] = {d_44574, G17_44576, add(a2_44588, Value(bump3_44587)), Value(0.0), Value((run9_44585 ? (0.01 * std::sin((num(t_44584) * 34.0))) : 0.0))}; call(G.ghost_5587, undefined, t87170, uint32_t(5)); })}), made(SHAPE(944), {Value(Jmin(num(t_44584), 12.4)), Value(Jmax(0.0, (num(t_44584) - 11.85))), ({ const Value t87171[] = {t_44584, Value(7.0), Value(9.0)}; call(G.S19_5562, undefined, t87171, uint32_t(3)); })}), made(SHAPE(945), {Value(less(t_44584, Value(12.4), 3))}), Value(function(w5979, "fx", 3, {Value(run9_44585), G17_44576, d_44574, t_44584, Value(t1_44579)}, 2)), listed({Value(function(w5980, "", 1, {t_44584, Value(t1_44579), G17_44576, f3_44581}, 2))})});
}
// function 168607
Value w6079(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44884 = c[0]; 
(void)({ const Value t87645 = p2_44884; ({ const Value t87646[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.0), G.TAU74_5560, TX(3936), Value(0.007)}; invoke(t87645, NM(202), SITE(55824), t87646, uint32_t(7)); }); });
(void)({ const Value t87647 = p2_44884; ({ const Value t87648[] = {listed({listed({Value(0.01), Value((-0.02))}), listed({Value(0.03), Value((-0.08))})}), TX(1764), Value(0.012)}; invoke(t87647, NM(210), SITE(55825), t87648, uint32_t(3)); }); });
return undefined;
}
// ribbon 168621
Value f6080(Value c2_44885, Value d_44886) { Globals& G = *now_; 
const Value t87649 = c2_44885; needObject(t87649); Value P16_44887 = get(t87649, NM(797), SITE(55826)); Value G17_44888 = get(t87649, NM(457), SITE(55827)); Value v_44889 = ({ const Value t87650[] = {d_44886}; call(G.kin3_5566, undefined, t87650, uint32_t(1)); }); Value who3_44890 = (truthy(v_44889) ? TX(2882) : TX(2863)); Value m3_44891 = f5957(G17_44888); Value X_44892 = add(get(G17_44888, NM(720), SITE(55828)), Value(0.45)); double c1_44893 = 4.6; double c22_44894 = 8.2; double len2_44895 = (truthy(v_44889) ? 16.0 : 14.6); Value z_44896 = ({ const Value t87651[] = {who3_44890, add(X_44892, Value(0.7))}; construct(G.Way2_5403, t87651, uint32_t(2)); }); Value y_44897 = ({ const Value t87652[] = {TX(2967), add(X_44892, Value(0.02))}; construct(G.Way2_5403, t87652, uint32_t(2)); });
(void)({ const Value t87665 = ({ const Value t87663 = ({ const Value t87661 = ({ const Value t87659 = ({ const Value t87657 = ({ const Value t87655 = ({ const Value t87653 = z_44896; ({ const Value t87654[] = {Value(1.0)}; invoke(t87653, NM(804), SITE(55829), t87654, uint32_t(1)); }); }); ({ const Value t87656[] = {TX(88), Value(2.4)}; invoke(t87655, NM(1069), SITE(55830), t87656, uint32_t(2)); }); }); ({ const Value t87658[] = {Value((-1.0))}; invoke(t87657, NM(804), SITE(55831), t87658, uint32_t(1)); }); }); ({ const Value t87660[] = {TX(85), Value(2.4)}; invoke(t87659, NM(1069), SITE(55832), t87660, uint32_t(2)); }); }); ({ const Value t87662[] = {TX(88), Value(3.4)}; invoke(t87661, NM(1069), SITE(55833), t87662, uint32_t(2)); }); }); ({ const Value t87664[] = {TX(85), Value(40.0)}; invoke(t87663, NM(1069), SITE(55834), t87664, uint32_t(2)); }); }); invoke(t87665, NM(76), SITE(55835), nullptr, uint32_t(0)); });
(void)({ const Value t87678 = ({ const Value t87676 = ({ const Value t87674 = ({ const Value t87672 = ({ const Value t87670 = ({ const Value t87668 = ({ const Value t87666 = y_44897; ({ const Value t87667[] = {Value(1.0)}; invoke(t87666, NM(804), SITE(55836), t87667, uint32_t(1)); }); }); ({ const Value t87669[] = {TX(1290), Value(2.4)}; invoke(t87668, NM(1069), SITE(55837), t87669, uint32_t(2)); }); }); ({ const Value t87671[] = {Value((-1.0))}; invoke(t87670, NM(804), SITE(55838), t87671, uint32_t(1)); }); }); ({ const Value t87673[] = {TX(88), Value(3.0)}; invoke(t87672, NM(1069), SITE(55839), t87673, uint32_t(2)); }); }); ({ const Value t87675[] = {TX(1103), Value(5.0)}; invoke(t87674, NM(1069), SITE(55840), t87675, uint32_t(2)); }); }); ({ const Value t87677[] = {TX(1337), Value(40.0)}; invoke(t87676, NM(1069), SITE(55841), t87677, uint32_t(2)); }); }); invoke(t87678, NM(76), SITE(55842), nullptr, uint32_t(0)); });
return made(SHAPE(938), {Value(len2_44895), listed({Value(c1_44893), Value(c22_44894)}), (truthy(v_44889) ? listed({Value(9.2)}) : null), Value((len2_44895 - 0.3)), Value(function(w6081, "view", 1, {Value(c1_44893), Value(c22_44894), v_44889, m3_44891, G17_44888, P16_44887}, 2)), (truthy(v_44889) ? listed({listed({Value(0.8), TX(2882), TX(4527)}), listed({Value(5.0), TX(2882), TX(4528)}), listed({Value(11.0), TX(2882), TX(4529)})}) : ({ Arr* t87679 = array(2); spread(t87679, (equal(get(d_44886, NM(87), SITE(55843)), TX(1632)) ? listed({listed({Value(0.8), TX(2863), TX(4530)})}) : Value(array()))); t87679->push(listed({Value(9.0), TX(2863), TX(4531)})); Value{t87679}; })), listed({listed({Value(0.1), TX(4480), Value(0.0), Value(0.5), Value((truthy(v_44889) ? 8.7 : len2_44895))})}), Value(function(w6082, "at", 1, {v_44889, z_44896, y_44897, d_44886, Value(c22_44894), G17_44888, m3_44891, X_44892}, 0))});
}
// booth 168761
Value f6106(Value c2_44998, Value from3_44999, Value wild3_45000) { Globals& G = *now_; 
const Value t87866 = c2_44998; needObject(t87866); Value G17_45001 = get(t87866, NM(457), SITE(55988)); Value col_45002 = (truthy(wild3_45000) ? get(({ Value t87869 = G.WILD_934; element(t87869, ({ const Value t87867 = get(c2_44998, NM(1163), SITE(55989)); ({ const Value t87868[] = {Value(2.0)}; invoke(t87867, NM(237), SITE(55990), t87868, uint32_t(1)); }); })); }), NM(167), SITE(55991)) : get(({ const Value t87870[] = {get(G17_45001, NM(148), SITE(55992)), get(c2_44998, NM(1163), SITE(55993))}; call(G.paintOf_938, undefined, t87870, uint32_t(2)); }), NM(167), SITE(55994))); double A3_45003 = 1.52; double B13_45004 = 3.08; Value way3_45005 = f6094(G17_45001, 0.16, A3_45003, (A3_45003 + 0.06), (B13_45004 - 0.06)); Value look7_45006 = (truthy(wild3_45000) ? made(SHAPE(998), {TX(4552), Value(0.0), TX(4553), Value(0.95)}) : made(SHAPE(999), {TX(4554), Value(0.45), TX(4225)})); Value base10_45007 = ({ Obj* t87871 = object(4); copyInto(t87871, G.WHITE33_5613); copyInto(t87871, look7_45006); t87871->put(NM(823), Value(1.0)); t87871->put(NM(177), TX(4555)); Value{t87871}; }); double wx_45008 = (num(get(G17_45001, NM(669), SITE(55995))) - 0.8); double high4_45009 = Jmax(2.95, num(add(get(G17_45001, NM(460), SITE(55996)), Value(0.75)))); Value lx2_45010 = ({ Value t87872 = get(G17_45001, NM(720), SITE(55997)); add(t87872, Value((truthy(get(G17_45001, NM(102), SITE(55998))) ? 0.75 : 0.62))); });
Value host4_45011 = made(SHAPE(1000), {get(c2_44998, NM(700), SITE(55999)), Value((wx_45008 + 0.4)), Value((-1.0)), TX(1290), Value(1.0), Value(1.0)});
Value scene3_45012 = Value(function(w6107, "scene3", 7, {G17_45001, Value(high4_45009), Value(wx_45008), host4_45011}, 2));
return made(SHAPE(986), {TX(161), Value(4.9), listed({Value(0.16), Value((B13_45004 - 0.02))}), listed({Value(A3_45003), Value(B13_45004)}), Value(function(w6108, "view", 1, {G17_45001, Value(B13_45004)}, 2)), listed({listed({Value(0.5), get(c2_44998, NM(700), SITE(56000)), (truthy(wild3_45000) ? TX(2137) : TX(4556))})}), listed({listed({Value(0.0), TX(4556), Value(0.0), Value(0.5), Value(4.9)}), listed({Value(0.14), TX(1107), Value(0.0), Value(0.5), Value((A3_45003 - 0.02))}), listed({Value((A3_45003 + 0.06)), TX(1107), Value(0.0), Value(0.5), Value((B13_45004 - 0.06))}), listed({Value((B13_45004 + 0.15)), TX(4025)})}), Value(function(w6109, "at", 1, {Value(B13_45004), way3_45005, base10_45007, Value(A3_45003), from3_44999, scene3_45012, host4_45011, G17_45001, col_45002, lx2_45010}, 0))});
}
// rub 169146
Value f6191(Value c2_45337) { 
const Value t88484 = c2_45337; needObject(t88484); Value G17_45338 = get(t88484, NM(457), SITE(56318)); Value bike2_45339 = get(G17_45338, NM(102), SITE(56319)); Value X_45340 = (truthy(bike2_45339) ? add(get(G17_45338, NM(1998), SITE(56320)), Value(0.12)) : Value((({ Value t88485 = get(get(G17_45338, NM(392), SITE(56321)), NM(7), SITE(56322)); (num(t88485) - num(get(get(G17_45338, NM(392), SITE(56323)), NM(165), SITE(56324)))); }) - 0.3))); double y_45341 = (truthy(bike2_45339) ? (num(get(G17_45338, NM(460), SITE(56325))) * 0.62) : Jmax(0.42, num(add(get(G17_45338, NM(717), SITE(56326)), Value(0.3))))); double mx_45342 = (num(X_45340) - 0.62);
return made(SHAPE(891), {TX(805), listed({X_45340, Value(0.85), Value(1.8)}), Value(4.2), listed({Value(0.6), Value(2.9)}), listed({listed({Value(0.7), get(c2_45337, NM(700), SITE(56327)), TX(4020)})}), listed({listed({Value(0.0), TX(4601), Value(0.0), Value(0.5), Value(3.3)})}), Value(function(w6192, "at", 1, {c2_45337, Value(mx_45342), X_45340, Value(y_45341)}, 0))});
}
// function 171870
Value w6296(const Call& c) { (void)c;   const Value a2_45786 = c.fn->held_()[0]; const Value t_45794 = c.fn->held_()[1];  const Value t89311 = listOf(c[0]); Value w_45797 = element(t89311, 0.0); Value q2_45798 = element(t89311, 1.0); Value n3_45799 = c[1]; 
return ({ Obj* t89312 = object(6); t89312->put(NM(700), w_45797); t89312->put(NM(7), add(a2_45786, q2_45798)); t89312->put(NM(152), Value((-1.0))); t89312->put(NM(151), (less(t_45794, Value(1.6), 0) ? TX(1290) : element(listed({TX(1323), TX(1155), TX(1308)}), n3_45799))); t89312->put(NM(160), add(t_45794, Value((num(n3_45799) * 0.3)))); copyInto(t89312, (equal(n3_45799, Value(1.0)) ? made(SHAPE(502), {Value(1.0)}) : Value(0.0))); Value{t89312}; });
}
// function 177678
Value w6361(const Call& c) { (void)c;     Value p2_46098 = c[0]; 
(void)({ const Value t89929 = p2_46098; ({ const Value t89930[] = {Value(0.0), Value(1.0), Value(0.5), Value(0.06)}; invoke(t89929, NM(346), SITE(57414), t89930, uint32_t(4)); }); });
(void)({ const Value t89931 = p2_46098; ({ const Value t89932[] = {Value(14.0), Value((-0.6)), Value(0.0), Value(1.0), made(SHAPE(1084), {Value(1.0), Value(1.0), Value(false)})}; invoke(t89931, NM(1075), SITE(57415), t89932, uint32_t(5)); }); });
return undefined;
}
// function 441
Value w6523(const Call& c) { (void)c;   const Value d_46552 = c.fn->held_()[0];  Value k_46553 = c[0]; 
return ({ const Value t92350 = get(d_46552, NM(0), SITE(60082)); ({ const Value t92351[] = {Value(function(w6524, "", 3, {k_46553, d_46552}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t92350, NM(475), SITE(60083), t92351, uint32_t(2)); }); });
}
// function 713
Value w6566(const Call& c) { (void)c;     Value g_46696 = c[0]; 
return element(g_46696, 1.0);
}
// X 1329
Value w6664(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value w_47153 = c.fn->held_()[0];  Value r_47162 = c[0]; 
return Value(((num(r_47162) / num(get(self, NM(2556), SITE(61253)))) * num(w_47153)));
}
// live 1802
Value w6719(const Call& c) { (void)c;   const Value fuel2_47234 = c.fn->held_()[0]; const Value clk2_47228 = c.fn->held_()[1]; const Value clamp54_47230 = c.fn->held_()[2]; const Value volt2_47236 = c.fn->held_()[3]; const Value SOFT9_47246 = c.fn->held_()[4];  Value p_47459 = c[0]; Value S37_47460 = c[1]; Value D10_47461 = c[2]; Value v_47462 = c[3]; 
Value t_47463 = get(v_47462, NM(160), SITE(61663));
double y_47464 = (12.0 - (76.0 * num(({ const Value t94296[] = {t_47463, D10_47461}; call(fuel2_47234, undefined, t94296, uint32_t(2)); }))));
(void)({ const Value t94297 = p_47459; ({ const Value t94298[] = {Value(81.0), Value((y_47464 - 1.4)), Value(12.0), Value(2.8), TX(5422)}; invoke(t94297, NM(250), SITE(61664), t94298, uint32_t(5)); }); });
(void)({ const Value t94299 = p_47459; ({ const Value t94300[] = {Value(114.0), Value((-34.0)), ({ const Value t94301[] = {Value(((-44.0) + (88.0 * num(({ const Value t94302[] = {({ const Value t94303[] = {t_47463}; call(volt2_47236, undefined, t94303, uint32_t(1)); })}; call(clamp54_47230, undefined, t94302, uint32_t(1)); })))))}; call(clk2_47228, undefined, t94301, uint32_t(1)); }), TX(1283), Value(25.0), Value(1.8), TX(5416), Value(0.0), made(SHAPE(1178), {Value(1.0)})}; invoke(t94299, NM(685), SITE(61665), t94300, uint32_t(9)); }); });
(void)({ const Value t94304 = p_47459; ({ const Value t94305[] = {Value(114.0), Value((-4.0)), Value(5.4), TX(5423), ({ const Value t94306 = get(v_47462, NM(81), SITE(61666)); !truthy(t94306) ? t94306 : Value(!truthy(get(t_47463, NM(2393), SITE(61667)))); }), TX(5412)}; invoke(t94304, NM(292), SITE(61668), t94305, uint32_t(6)); }); });
(void)f6681(p_47459, get(v_47462, NM(1048), SITE(61669)), Value((-34.0)), Value(34.0), 15.0, 3.0, TX(5416), TX(5424), SOFT9_47246);
(void)({ const Value t94307 = p_47459; ({ const Value t94308[] = {get(v_47462, NM(2592), SITE(61670)), Value((-34.0)), Value(50.4), Value(7.0), TX(5419), made(SHAPE(1171), {Value(1.0), Value(40.0)})}; invoke(t94307, NM(39), SITE(61671), t94308, uint32_t(6)); }); });
(void)({ const Value t94309 = p_47459; ({ const Value t94310[] = {get(v_47462, NM(38), SITE(61672)), Value((-34.0)), Value(10.0), Value(14.0), ({ const Value t94311 = v_47462; ({ const Value t94312[] = {TX(5416), TX(5425)}; invoke(t94311, NM(274), SITE(61673), t94312, uint32_t(2)); }); }), ({ Obj* t94313 = object(2); copyInto(t94313, SOFT9_47246); t94313->put(NM(2435), Value(18.0)); Value{t94313}; })}; invoke(t94309, NM(2584), SITE(61674), t94310, uint32_t(6)); }); });
(void)({ const Value t94314 = p_47459; ({ const Value t94315[] = {Value((-34.0)), Value((-14.0)), ({ const Value t94316 = p_47459; ({ const Value t94317[] = {S37_47460, get(v_47462, NM(0), SITE(61675))}; invoke(t94316, NM(1428), SITE(61676), t94317, uint32_t(2)); }); }), TX(1283), Value(62.0), Value(2.8), TX(5426), Value(12.0)}; invoke(t94314, NM(685), SITE(61677), t94315, uint32_t(8)); }); });
(void)({ const Value t94318 = p_47459; ({ const Value t94319[] = {Value((-34.0)), Value((-14.0)), Value(7.0), TX(5420)}; invoke(t94318, NM(267), SITE(61678), t94319, uint32_t(4)); }); });
return undefined;
}
// function 2990
Value w6809(const Call& c) { (void)c;   const Value p_48138 = c.fn->held_()[0];  const Value t96084 = listOf(c[0]); Value c2_48151 = element(t96084, 0.0); Value on13_48152 = element(t96084, 1.0); Value i_48153 = c[1]; 
Value X_48154 = element(listed({Value((-12.0)), Value(12.0), Value((-8.0)), Value(8.0)}), i_48153); Value y_48155 = element(listed({Value((-62.0)), Value((-62.0)), Value((-48.0)), Value((-48.0))}), i_48153);
(void)({ const Value t96085 = p_48138; ({ const Value t96086[] = {X_48154, y_48155, Value(4.0), (truthy(on13_48152) ? c2_48151 : TX(5767))}; invoke(t96085, NM(267), SITE(62706), t96086, uint32_t(4)); }); });
(void)({ const Value t96087 = p_48138; ({ const Value t96088[] = {X_48154, y_48155, Value(4.0), Value(0.7), TX(5675)}; invoke(t96087, NM(48), SITE(62707), t96088, uint32_t(5)); }); });
return undefined;
}
// max 3144
Value w6822(const Call& c) { (void)c;     Value r_48248 = c[0]; 
return Value((std::ceil(((num(r_48248) * 1.1) / 1000.0)) * 1000.0));
}
// bodyOf 3575
Value w6864(const Call& c) { Globals& G = *now_; (void)c;     Value i_48534 = c[0]; 
return (truthy(({ const bool t96957 = less(i_48534, Value((-10.0)), 0); !t96957 ? Value(t96957) : element(G.ROWS_118, i_48534); })) ? element(element(G.ROWS_118, i_48534), 0.0) : i_48534);
}
// crackle 4586
Value w6917(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_48861 = c[0]; Value t_48862 = c[1]; Value w_48863 = c[2]; Value h4_48864 = c[3]; Value c2_48865 = c[4]; 
Value x_48866 = get(self, NM(7), SITE(63530));
Box* s2_48867 = box(Value(11.0));

(void)({ const Value t97442 = x_48866; invoke(t97442, NM(35), SITE(63531), nullptr, uint32_t(0)); });
(void)({ const Value t97443 = x_48866; invoke(t97443, NM(322), SITE(63532), nullptr, uint32_t(0)); });
(void)({ const Value t97444 = c2_48865; set(x_48866, NM(27), t97444, SITE(63533)); t97444; });
{ double i_48869 = 0.0;
for (; ({ double t97446 = i_48869; (t97446 < ((num(w_48863) * num(h4_48864)) / 9.0)); }); (i_48869 = (i_48869 + 1.0))) {
(void)({ const Value t97447 = x_48866; ({ const Value t97448[] = {add(l_48861, Value((f6918(s2_48867) * num(w_48863)))), add(t_48862, Value((f6918(s2_48867) * num(h4_48864)))), Value(0.7), Value(0.7)}; invoke(t97447, NM(46), SITE(63534), t97448, uint32_t(4)); }); });
} }
(void)({ const Value t97449 = x_48866; invoke(t97449, NM(40), SITE(63535), nullptr, uint32_t(0)); });
return undefined;
}
// live 5749
Value w7030(const Call& c) { Globals& G = *now_; (void)c;     Value p_49440 = c[0]; Value S37_49441 = c[1]; Value D10_49442 = c[2]; Value v_49443 = c[3]; 
Value J4_49444 = made(SHAPE(1231), {Value(0.62), Value(0.12), Value(0.9), TX(109), Value(0.06)});
(void)({ const Value t99226 = p_49440; ({ const Value t99227[] = {get(v_49443, NM(38), SITE(64670)), Value((-44.0)), Value(73.0), Value(25.0), ({ const Value t99228 = v_49443; ({ const Value t99229[] = {TX(6161), TX(6169)}; invoke(t99228, NM(274), SITE(64671), t99229, uint32_t(2)); }); }), ({ Obj* t99230 = object(2); copyInto(t99230, J4_49444); t99230->put(NM(2435), Value(32.0)); Value{t99230}; })}; invoke(t99226, NM(2584), SITE(64672), t99227, uint32_t(6)); }); });
(void)({ const Value t99231 = p_49440; ({ const Value t99232[] = {get(v_49443, NM(1048), SITE(64673)), Value(14.0), Value(73.0), Value(20.0), TX(6161), ({ Obj* t99233 = object(2); copyInto(t99233, J4_49444); t99233->put(NM(2435), Value(38.0)); Value{t99233}; })}; invoke(t99231, NM(2584), SITE(64674), t99232, uint32_t(6)); }); });
(void)({ const Value t99234 = p_49440; ({ const Value t99235[] = {get(v_49443, NM(2592), SITE(64675)), Value(52.0), Value(76.0), Value(9.0), TX(6161), made(SHAPE(1209), {TX(4704), Value(700.0), Value(26.0)})}; invoke(t99234, NM(39), SITE(64676), t99235, uint32_t(6)); }); });
Value x_49445 = get(p_49440, NM(7), SITE(64677)); Value on13_49446 = get(v_49443, NM(277), SITE(64678));
if (truthy(on13_49446)) {
{
(void)({ const double t99236 = 0.3; set(x_49445, NM(30), Value(t99236), SITE(64679)); t99236; });
(void)({ const Value t99237 = p_49440; ({ const Value t99238[] = {Value(72.0), Value((-68.0)), Value(16.0), TX(6089)}; invoke(t99237, NM(267), SITE(64680), t99238, uint32_t(4)); }); });
(void)({ const double t99239 = 1.0; set(x_49445, NM(30), Value(t99239), SITE(64681)); t99239; });
}
}
(void)({ const Value t99240 = (truthy(on13_49446) ? TX(5605) : TX(3907)); set(x_49445, NM(27), t99240, SITE(64682)); t99240; });
(void)({ const Value t99241 = x_49445; invoke(t99241, NM(186), SITE(64683), nullptr, uint32_t(0)); });
(void)({ const Value t99242 = x_49445; ({ const Value t99243[] = {Value(70.0), Value((-67.6)), Value(9.0), Value(5.6), Value(0.06), Value(0.0), Value(G.TAU2_127)}; invoke(t99242, NM(187), SITE(64684), t99243, uint32_t(7)); }); });
(void)({ const Value t99244 = x_49445; invoke(t99244, NM(188), SITE(64685), nullptr, uint32_t(0)); });
(void)({ const Value t99245 = p_49440; ({ const Value t99246[] = {TX(6170), Value(1.4), Value(65.0), Value((-70.0)), Value(71.0), Value((-70.5))}; invoke(t99245, NM(49), SITE(64686), t99246, uint32_t(6)); }); });
(void)({ const Value t99247 = x_49445; invoke(t99247, NM(35), SITE(64687), nullptr, uint32_t(0)); });
(void)({ const Value t99248 = x_49445; ({ const Value t99249[] = {Value((-2.0)), Value((-8.0))}; invoke(t99248, NM(207), SITE(64688), t99249, uint32_t(2)); }); });

double a2_49448 = (num(({ const Value t99250 = p_49440; ({ const Value t99251[] = {S37_49441, get(v_49443, NM(0), SITE(64689))}; invoke(t99250, NM(1428), SITE(64690), t99251, uint32_t(2)); }); })) - 0.06);
(void)({ const Value t99252 = x_49445; invoke(t99252, NM(35), SITE(64691), nullptr, uint32_t(0)); });
(void)({ const Value t99253 = x_49445; ({ const Value t99254[] = {Value(1.4), Value(2.4)}; invoke(t99253, NM(207), SITE(64692), t99254, uint32_t(2)); }); });
(void)({ const Value t99255 = x_49445; ({ const Value t99256[] = {Value(a2_49448)}; invoke(t99255, NM(654), SITE(64693), t99256, uint32_t(1)); }); });
(void)f7031(TX(6171), x_49445);
(void)({ const Value t99257 = x_49445; invoke(t99257, NM(40), SITE(64694), nullptr, uint32_t(0)); });
(void)({ const Value t99258 = x_49445; ({ const Value t99259[] = {Value(a2_49448)}; invoke(t99258, NM(654), SITE(64695), t99259, uint32_t(1)); }); });
(void)f7031(TX(6172), x_49445);
(void)({ const Value t99260 = x_49445; invoke(t99260, NM(40), SITE(64696), nullptr, uint32_t(0)); });
(void)({ const Value t99261 = p_49440; ({ const Value t99262[] = {Value((-2.0)), Value((-8.0)), Value(6.0), TX(6173)}; invoke(t99261, NM(267), SITE(64697), t99262, uint32_t(4)); }); });
(void)({ const Value t99263 = p_49440; ({ const Value t99264[] = {Value((-3.6)), Value((-9.8)), Value(2.0), TX(6174)}; invoke(t99263, NM(267), SITE(64698), t99264, uint32_t(4)); }); });
return undefined;
}
// P 6670
Value w7129(const Call& c) { Globals& G = *now_; (void)c;     Value S37_49874 = c[0]; Value r_49875 = c[1]; Value now4_49876 = c[2]; 
double a2_49877 = (({ double t100564 = (num(r_49875) - num(now4_49876)); (t100564 / num(get(S37_49874, NM(2607), SITE(65562)))); }) * 1.05);
return listed({Value(a2_49877), Value(((-50.0) + (56.0 * std::sin(num(({ const Value t100565[] = {Value(a2_49877), Value((-1.5)), Value(1.5)}; call(G.clamp2_128, undefined, t100565, uint32_t(3)); }))))))});
}
// alarms 7213
Value w7174(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_50165 = c[0]; Value t_50166 = c[1]; Value l_50167 = c[2]; Value y_50168 = c[3]; Value w_50169 = c[4]; 
if (!less(get(t_50166, NM(1437), SITE(66352)), Value(0.0), 1)) {
return undefined;
}
Value race_50170 = get(G.EYE_105, NM(1849), SITE(66353)); Value seen2_50171 = ((equal(get(G.HUD_66, NM(254), SITE(66356)), Value(1.0)) && !truthy(race_50170)) ? ({ const Value t101310 = ({ const Value t101309[] = {get(self, NM(1075), SITE(66354)), Value(0.0)}; call(G.suits_79, undefined, t101309, uint32_t(2)); }); ({ const Value t101311[] = {Value(function(w7175, "", 1, {}, 2))}; invoke(t101310, NM(16), SITE(66355), t101311, uint32_t(1)); }); }) : Value(array()));
(void)({ const Value t101313 = ({ const Value t101312[] = {Value(12.0), Value(700.0)}; call(G.F_31, undefined, t101312, uint32_t(2)); }); set(x_50165, NM(26), t101313, SITE(66357)); t101313; });
(void)({ const Value t101314 = TX(13); set(x_50165, NM(31), t101314, SITE(66358)); t101314; });
(void)({ const Value t101315 = TX(2523); set(x_50165, NM(1805), t101315, SITE(66359)); t101315; });
Value X_50172 = l_50167;
for (Walk t101316(listed({listed({TX(3921), Value(((!truthy(({ const Value t101318 = G.DRY_5; ({ const Value t101319[] = {get(get(self, NM(1075), SITE(66360)), NM(148), SITE(66361))}; invoke(t101318, NM(58), SITE(66362), t101319, uint32_t(1)); }); })) && (less(get(t_50166, NM(2543), SITE(66363)), Value(0.7), 0) || less(get(t_50166, NM(2394), SITE(66364)), Value(135.0), 1))) && !truthy(({ const Value t101320 = seen2_50171; ({ const Value t101321[] = {(less(get(t_50166, NM(2543), SITE(66365)), Value(0.7), 0) ? TX(5161) : TX(5159))}; invoke(t101320, NM(311), SITE(66366), t101321, uint32_t(1)); }); })))), get(G.C_30, NM(24), SITE(66367))}), listed({TX(5240), Value(((!truthy(({ const Value t101322 = G.AIR_4; ({ const Value t101323[] = {get(get(self, NM(1075), SITE(66368)), NM(148), SITE(66369))}; invoke(t101322, NM(58), SITE(66370), t101323, uint32_t(1)); }); })) && less(get(t_50166, NM(2542), SITE(66371)), Value(108.0), 1)) && !truthy(({ const Value t101324 = seen2_50171; ({ const Value t101325[] = {TX(5163)}; invoke(t101324, NM(311), SITE(66372), t101325, uint32_t(1)); }); })))), get(G.C_30, NM(24), SITE(66373))}), listed({TX(6428), Value(less(get(t_50166, NM(685), SITE(66374)), Value(0.05), 1)), get(G.C_30, NM(24), SITE(66375))}), listed({TX(6427), Value(!truthy(get(t_50166, NM(2393), SITE(66376)))), get(G.C_30, NM(24), SITE(66377))}), listed({TX(6399), Value(less(get(t_50166, NM(1757), SITE(66378)), Value(60.0), 0)), get(G.C_30, NM(32), SITE(66379))}), listed({TX(6429), Value(less(get(t_50166, NM(2394), SITE(66380)), Value(50.0), 0)), get(G.C_30, NM(1048), SITE(66381))}), listed({TX(5239), ({ const Value t101326 = race_50170; !truthy(t101326) ? t101326 : get(t_50166, NM(2544), SITE(66382)); }), get(G.C_30, NM(32), SITE(66383))})})); t101316.next();) { const Value t101317 = listOf(t101316.now()); Value s2_50174 = element(t101317, 0.0); Value on13_50175 = element(t101317, 1.0); Value c2_50176 = element(t101317, 2.0);
{
if (!truthy(on13_50175)) {
continue;
}
Value W9_50177 = get(({ const Value t101327 = x_50165; ({ const Value t101328[] = {s2_50174}; invoke(t101327, NM(28), SITE(66384), t101328, uint32_t(1)); }); }), NM(29), SITE(66385));
if (({ Value t101329 = add(X_50172, W9_50177); less(t101329, add(l_50167, w_50169), 1); })) {
continue;
}
(void)({ const Value t101330 = (equal(c2_50176, get(G.C_30, NM(24), SITE(66386))) ? G.BLUSH_51 : c2_50176); set(x_50165, NM(27), t101330, SITE(66387)); t101330; });
(void)({ const Value t101331[] = {x_50165, s2_50174, X_50172, y_50168, Value(2.0)}; call(G.ink_50, undefined, t101331, uint32_t(5)); });
(void)(X_50172 = ({ Value t101332 = X_50172; add(t101332, add(W9_50177, Value(7.0))); }));
}
}
return undefined;
}
// large 7837
Value w7240(const Call& c) { Globals& G = *now_; (void)c;     Value i_50451 = c[0]; 
Value q2_50452 = ({ const Value t101792 = G.mains_218; ({ const Value t101793[] = {i_50451}; invoke(t101792, NM(203), SITE(66773), t101793, uint32_t(1)); }); });
if (!truthy(q2_50452)) {
(void)({ const Value t101794 = G.mains_218; ({ const Value t101795[] = {i_50451, (q2_50452 = ({ const Value t101799 = ({ const Value t101797 = ({ const Value t101796[] = {i_50451}; call(G.norm_217, undefined, t101796, uint32_t(1)); }); ({ const Value t101798[] = {Value(function(w7241, "", 1, {}, 2))}; invoke(t101797, NM(53), SITE(66774), t101798, uint32_t(1)); }); }); ({ const Value t101800[] = {Value(function(w7242, "", 1, {}, 2))}; invoke(t101799, NM(16), SITE(66775), t101800, uint32_t(1)); }); }))}; invoke(t101794, NM(206), SITE(66776), t101795, uint32_t(2)); }); });
}
return q2_50452;
}
// small 7851
Value w7255(const Call& c) { Globals& G = *now_; (void)c;     Value i_50475 = c[0]; Value C6_50476 = c[1]; 
Value q2_50477 = ({ const Value t101839 = G.minor_222; ({ const Value t101840[] = {i_50475}; invoke(t101839, NM(203), SITE(66821), t101840, uint32_t(1)); }); });
if (!truthy(q2_50477)) {
{
Value D10_50478 = ({ const Value t101841[] = {i_50475, C6_50476}; call(G.chief_228, undefined, t101841, uint32_t(2)); });
(void)({ const Value t101842 = G.minor_222; ({ const Value t101843[] = {i_50475, (q2_50477 = ({ const Value t101847 = ({ const Value t101845 = ({ const Value t101844[] = {i_50475}; call(G.norm_217, undefined, t101844, uint32_t(1)); }); ({ const Value t101846[] = {Value(function(w7256, "", 2, {D10_50478}, 2))}; invoke(t101845, NM(53), SITE(66822), t101846, uint32_t(1)); }); }); ({ const Value t101848[] = {Value(function(w7257, "", 1, {}, 2))}; invoke(t101847, NM(16), SITE(66823), t101848, uint32_t(1)); }); }))}; invoke(t101842, NM(206), SITE(66824), t101843, uint32_t(2)); }); });
}
}
return q2_50477;
}
// clock 7960
Value w7274(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double h4_50552 = Jmod((Jmod(num(get(self, NM(140), SITE(67001))), 24.0) + 24.0), 24.0); double m3_50553 = std::floor(Jmod((h4_50552 * 60.0), 60.0));
return glue({Value(std::floor(h4_50552)), ({ const Value t101991 = Value(toStr(Value(m3_50553))); ({ const Value t101992[] = {Value(2.0), TX(10)}; invoke(t101991, NM(1132), SITE(67002), t101992, uint32_t(2)); }); })});
}
// mid 8422
Value w7320(const Call& c) { Globals& G = *now_; (void)c;     Value l_50857 = c[0]; Value f3_50858 = c[1]; 
if (!truthy(lengthOf(l_50857, SITE(67745)))) {
return Value(0.0);
}
Value a2_50859 = ({ const Value t102761 = ({ const Value t102760 = l_50857; invoke(t102760, NM(237), SITE(67746), nullptr, uint32_t(0)); }); ({ const Value t102762[] = {Value(function(w7321, "", 2, {}, 2))}; invoke(t102761, NM(68), SITE(67747), t102762, uint32_t(1)); }); });
return ({ const Value t102763[] = {element(a2_50859, ({ double t102764 = (num(lengthOf(a2_50859, SITE(67748))) - 1.0); Jmin(t102764, double(i32((num(lengthOf(a2_50859, SITE(67749))) * num(f3_50858))) | i32(0.0))); }))}; call(G.r1_236, undefined, t102763, uint32_t(1)); });
}
// function 8617
Value w7348(const Call& c) { (void)c;     Value a2_50912 = c[0]; Value b_50913 = c[1]; 
return Value(({ Value t103055 = element(b_50913, 1.0); (num(t103055) - num(element(a2_50912, 1.0))); }));
}
// rect 11746
Value w7567(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_51888 = c[0]; Value y_51889 = c[1]; Value w_51890 = c[2]; Value h4_51891 = c[3]; 
if (G.held_507) {
(void)call(G.flush_518, undefined, nullptr, uint32_t(0));
}
(void)(G.has_506 = false);
(void)({ const Value t104748[] = {x_51888, y_51889}; call(G.see_504, undefined, t104748, uint32_t(2)); });
(void)({ const Value t104749[] = {add(x_51888, w_51890), add(y_51889, h4_51891)}; call(G.see_504, undefined, t104749, uint32_t(2)); });
(void)({ const Value t104750 = get(G.P3_491, NM(250), SITE(69298)); ({ const Value t104751[] = {self, x_51888, y_51889, w_51890, h4_51891}; invoke(t104750, NM(242), SITE(69299), t104751, uint32_t(5)); }); });
return undefined;
}
// function 12716
Value w7647(const Call& c) { Globals& G = *now_; (void)c;   const Value X_52308 = c.fn->held_()[0]; const Value K_52307 = c.fn->held_()[1]; const Value h4_52309 = c.fn->held_()[2];  Value a2_52311 = c[0]; 
Value u_52312 = ({ const Value t105757[] = {Value((((num(a2_52311) - num(X_52308)) + 27.0) / 9.0)), Value(0.0), Value(5.999)}; call(G.clamp4_256, undefined, t105757, uint32_t(3)); }); double j_52313 = double(i32(num(u_52312)) | i32(0.0));
return listed({({ const Value t105758 = K_52307; ({ const Value t105759[] = {a2_52311, Value(54.0)}; invoke(t105758, NM(328), SITE(70049), t105759, uint32_t(2)); }); }), add(({ const Value t105760 = K_52307; ({ const Value t105761[] = {({ const Value t105762[] = {element(h4_52309, j_52313), element(h4_52309, (j_52313 + 1.0)), Value((num(u_52312) - j_52313))}; call(G.mix3_257, undefined, t105762, uint32_t(3)); }), Value(54.0)}; invoke(t105760, NM(329), SITE(70050), t105761, uint32_t(2)); }); }), Value(1.0))});
}
// draw 13178
Value w7686(const Call& c) { Globals& G = *now_; (void)c;     Value P16_52544 = c[0]; Value r_52545 = c[1]; Value s2_52546 = c[2]; 
(void)({ const Value t106309 = P16_52544; ({ const Value t106310[] = {listed({listed({Value(14.0), Value((-2.0))}), listed({Value(14.0), Value(11.0)}), listed({Value(30.0), Value(17.0)}), listed({Value(46.0), Value(11.0)}), listed({Value(46.0), Value((-2.0))})}), listed({Value(168.0), Value(104.0), Value(84.0)})}; invoke(t106309, NM(280), SITE(70379), t106310, uint32_t(2)); }); });
(void)({ const Value t106311 = P16_52544; ({ const Value t106312[] = {listed({listed({Value(13.0), Value(10.6)}), listed({Value(30.0), Value(17.0)}), listed({Value(47.0), Value(10.6)}), listed({Value(47.0), Value(11.6)}), listed({Value(30.0), Value(18.0)}), listed({Value(13.0), Value(11.6)})}), ({ const Value t106313 = P16_52544; ({ const Value t106314[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; invoke(t106313, NM(284), SITE(70380), t106314, uint32_t(1)); }); })}; invoke(t106311, NM(280), SITE(70381), t106312, uint32_t(2)); }); });
(void)({ const Value t106315 = P16_52544; ({ const Value t106316[] = {Value(18.0), Value(1.0), Value(7.0), Value(4.0), Value(3.6), Value(2.7), Value(2.7), Value(2.1), s2_52546, made(SHAPE(1293), {Value(1.0), Value(0.34), listed({Value(86.0), Value(104.0), Value(128.0)}), listed({Value(255.0), Value(176.0), Value(120.0)})})}; invoke(t106315, NM(289), SITE(70382), t106316, uint32_t(10)); }); });
for (Walk t106317(listed({Value(2.0), Value(6.6)})); t106317.next();) { Value a2_52547 = t106317.now();
(void)({ const Value t106318 = P16_52544; ({ const Value t106319[] = {a2_52547, Value((-2.0)), Value(1.5), Value(33.0), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t106318, NM(84), SITE(70383), t106319, uint32_t(5)); }); });
}
for (Walk t106320(listed({Value(9.0), Value(18.0)})); t106320.next();) { Value b_52548 = t106320.now();
(void)({ const Value t106321 = P16_52544; ({ const Value t106322[] = {Value(3.5), b_52548, Value(3.1), Value(0.8), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t106321, NM(84), SITE(70384), t106322, uint32_t(5)); }); });
}
(void)({ const Value t106323 = P16_52544; ({ const Value t106324[] = {Value(3.6), Value(22.0), Value(2.9), Value(7.0), listed({Value(70.0), Value(68.0), Value(66.0)}), Value(false)}; invoke(t106323, NM(84), SITE(70385), t106324, uint32_t(6)); }); });
(void)({ const Value t106325 = P16_52544; ({ const Value t106326[] = {Value(5.0), Value(24.6), Value(1.1), listed({Value(120.0), Value(96.0), Value(62.0)})}; invoke(t106325, NM(267), SITE(70386), t106326, uint32_t(4)); }); });
(void)({ const Value t106327 = P16_52544; ({ const Value t106328[] = {Value(1.6), Value(30.0), Value(7.0), Value(1.2), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t106327, NM(84), SITE(70387), t106328, uint32_t(5)); }); });
(void)({ const Value t106329[] = {P16_52544, Value(5.0), Value(31.2), Value(3.4)}; call(G.cross_577, undefined, t106329, uint32_t(4)); });
(void)({ const Value t106330 = P16_52544; ({ const Value t106331[] = {Value(8.0), Value((-2.0)), Value(6.4), Value(6.0), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t106330, NM(84), SITE(70388), t106331, uint32_t(5)); }); });
(void)({ const Value t106332[] = {P16_52544, Value(9.0), Value(1.0), Value(3.0), Value(1.7), Value(1.2), Value(2.0), add(s2_52546, Value(1.0)), Value(0.5)}; call(G.win_576, undefined, t106332, uint32_t(9)); });
return undefined;
}
// windowsLit 13344
Value w7705(const Call& c) { (void)c;     Value K_52636 = c[0]; 
return ({ const Value t106581 = K_52636; ({ const Value t106582[] = {({ const Value t106583 = K_52636; ({ const Value t106584[] = {({ const Value t106585 = get(K_52636, NM(198), SITE(70524)); ({ const Value t106586[] = {listed({Value(52.0), Value(58.0), Value(68.0)})}; invoke(t106585, NM(302), SITE(70525), t106586, uint32_t(1)); }); }), listed({Value(255.0), Value(190.0), Value(120.0)}), Value((0.16 * num(({ const Value t106587 = get(K_52636, NM(198), SITE(70526)); ({ const Value t106588[] = {Value(0.35), Value(0.0), Value((-3.0)), Value(1.0)}; invoke(t106587, NM(81), SITE(70527), t106588, uint32_t(4)); }); }))))}; invoke(t106583, NM(269), SITE(70528), t106584, uint32_t(3)); }); })}; invoke(t106581, NM(268), SITE(70529), t106582, uint32_t(1)); }); });
}
// function 13638
Value w7740(const Call& c) { (void)c;   const Value c2_52766 = c.fn->held_()[0];  Value v_52794 = c[0]; Value e_52795 = c[1]; 
return ({ const Value t106974 = c2_52766; const Value t106975 = element(t106974, (truthy(e_52795) ? TX(134) : TX(135))); ({ const Value t106976[] = {element(v_52794, 0.0), element(v_52794, 1.0)}; call(t106975, t106974, t106976, uint32_t(2)); }); });
}
// stadium 13817
Value w7747(const Call& c) { Globals& G = *now_; (void)c;     Value K_52912 = c[0]; Value i_52913 = c[1]; Value T5_52914 = c[2]; 
Value P16_52915 = f140(K_52912, T5_52914, made(SHAPE(1297), {Value(1.0)})); double W9_52916 = 104.0; bool day62_52917 = (Jmod(num(({ Value t107222 = get(get(K_52912, NM(157), SITE(70937)), NM(382), SITE(70938)); add(t107222, Value(double(i32((num(get(get(K_52912, NM(159), SITE(70939)), NM(160), SITE(70940))) / 24.0)) | i32(0.0)))); })), 7.0) == 5.0); bool game_52918 = (((day62_52917 && less(get(K_52912, NM(140), SITE(70941)), Value(13.0), 1)) && less(get(K_52912, NM(140), SITE(70942)), Value(19.0), 0)) || (((Jmod(double(i32(num(get(get(K_52912, NM(157), SITE(70943)), NM(382), SITE(70944)))) | i32(0.0)), 7.0) == 2.0) && less(get(K_52912, NM(140), SITE(70945)), Value(18.0), 1)) && less(get(K_52912, NM(140), SITE(70946)), Value(23.0), 0))); double on13_52919 = ({ double t107225 = (0.5 * num(get(get(K_52912, NM(198), SITE(70947)), NM(230), SITE(70948)))); Jmax(t107225, num((game_52918 ? ({ const Value t107223 = get(K_52912, NM(198), SITE(70949)); ({ const Value t107224[] = {Value(0.2), Value(3.0), Value((-2.0)), Value(0.4)}; invoke(t107223, NM(81), SITE(70950), t107224, uint32_t(4)); }); }) : Value(0.0)))); });
for (Walk t107226(listed({Value(((-W9_52916) + 14.0)), Value((W9_52916 - 14.0))})); t107226.next();) { Value a2_52921 = t107226.now();
(void)f243(K_52912, P16_52915, a2_52921, 66.0, (on13_52919 * 0.9));
}
(void)({ const Value t107227 = P16_52915; ({ const Value t107228[] = {Value((-W9_52916)), Value((-2.0)), Value((2.0 * W9_52916)), Value(14.0), listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t107227, NM(84), SITE(70951), t107228, uint32_t(5)); }); });
(void)({ const Value t107229 = P16_52915; ({ const Value t107230[] = {listed({listed({Value((-W9_52916)), Value(12.0)}), listed({Value(((-W9_52916) - 3.0)), Value(27.0)}), listed({Value((W9_52916 + 3.0)), Value(27.0)}), listed({Value(W9_52916), Value(12.0)})}), listed({Value(176.0), Value(60.0), Value(52.0)})}; invoke(t107229, NM(280), SITE(70952), t107230, uint32_t(2)); }); });
(void)({ const Value t107231 = P16_52915; ({ const Value t107232[] = {listed({listed({Value((-W9_52916)), Value(12.0)}), listed({Value(((-W9_52916) - 3.0)), Value(27.0)}), listed({Value((W9_52916 + 3.0)), Value(27.0)}), listed({Value(W9_52916), Value(12.0)})}), Value(0.5), Value(0.3)}; invoke(t107231, NM(287), SITE(70953), t107232, uint32_t(3)); }); });
Value l_52920 = Value(array());
{ double e_52922 = 1.0;
for (; (e_52922 < 26.0); (e_52922 = (e_52922 + 1.0))) {
(void)({ const Value t107234 = l_52920; ({ const Value t107235[] = {listed({listed({Value(((-W9_52916) + (e_52922 * 8.0))), Value(0.0)}), listed({({ Value t107237 = ({ const Value t107236[] = {Value((-W9_52916)), Value(((-W9_52916) - 3.0)), Value(0.9)}; call(G.mix3_257, undefined, t107236, uint32_t(3)); }); add(t107237, Value((e_52922 * 8.24))); }), Value(26.0)})})}; invoke(t107234, NM(2), SITE(70954), t107235, uint32_t(1)); }); });
} }
(void)({ const Value t107238 = P16_52915; ({ const Value t107239[] = {l_52920, listed({Value(206.0), Value(204.0), Value(196.0)}), Value(Jmax(1.0, (0.5 * num(get(T5_52914, NM(270), SITE(70955))))))}; invoke(t107238, NM(281), SITE(70956), t107239, uint32_t(3)); }); });
(void)({ const Value t107240 = P16_52915; ({ const Value t107241[] = {Value(((-W9_52916) + 5.0)), Value(2.0), Value(24.0), Value(2.0), Value(8.0), Value(5.0), Value(4.6), Value(3.4), get(i_52913, NM(144), SITE(70957)), made(SHAPE(452), {Value(1.0), Value(0.7)})}; invoke(t107240, NM(289), SITE(70958), t107241, uint32_t(10)); }); });
(void)({ const Value t107242 = P16_52915; ({ const Value t107243[] = {listed({listed({Value(((-W9_52916) - 9.0)), Value(27.0)}), listed({Value(((-W9_52916) - 7.0)), Value(30.6)}), listed({Value((W9_52916 + 7.0)), Value(30.6)}), listed({Value((W9_52916 + 9.0)), Value(27.0)})}), ({ const Value t107244 = P16_52915; ({ const Value t107245[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t107244, NM(284), SITE(70959), t107245, uint32_t(1)); }); })}; invoke(t107242, NM(280), SITE(70960), t107243, uint32_t(2)); }); });
(void)({ const Value t107246 = P16_52915; ({ const Value t107247[] = {Value(((-W9_52916) - 9.0)), Value(26.2), Value(((2.0 * W9_52916) + 18.0)), Value(1.2), listed({Value(226.0), Value(228.0), Value(226.0)}), Value(false)}; invoke(t107246, NM(84), SITE(70961), t107247, uint32_t(6)); }); });
for (Walk t107248(listed({Value(((-W9_52916) - 4.0)), Value((W9_52916 + 4.0))})); t107248.next();) { Value a2_52923 = t107248.now();
(void)f243(K_52912, P16_52915, a2_52923, 72.0, on13_52919);
}
if ((on13_52919 > 0.02)) {
(void)({ const Value t107249 = P16_52915; ({ const Value t107250[] = {Value(0.0), Value(30.0), Value(90.0), listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.34 * on13_52919))}; invoke(t107249, NM(294), SITE(70962), t107250, uint32_t(5)); }); });
}
{ double e_52924 = 0.0;
for (; (e_52924 < 7.0); (e_52924 = (e_52924 + 1.0))) {
{
double a2_52925 = ((-84.0) + (e_52924 * 28.0)); double u_52926 = std::sin(({ double t107252 = (num(get(K_52912, NM(161), SITE(70963))) * 2.4); (t107252 + e_52924); }));
(void)({ const Value t107253 = P16_52915; ({ const Value t107254[] = {listed({listed({listed({Value(a2_52925), Value(30.6)}), listed({Value(a2_52925), Value(39.0)})})}), get(P16_52915, NM(274), SITE(70964)), Value(0.9)}; invoke(t107253, NM(281), SITE(70965), t107254, uint32_t(3)); }); });
(void)({ const Value t107255 = P16_52915; ({ const Value t107256[] = {listed({listed({Value(a2_52925), Value(38.8)}), listed({Value((a2_52925 + 2.6)), Value((38.6 + (0.3 * u_52926)))}), listed({Value((a2_52925 + 5.0)), Value((38.8 - (0.3 * u_52926)))}), listed({Value((a2_52925 + 5.0)), Value((35.8 - (0.3 * u_52926)))}), listed({Value((a2_52925 + 2.6)), Value((35.6 + (0.3 * u_52926)))}), listed({Value(a2_52925), Value(35.8)})}), (truthy(double(i32(e_52924) & i32(1.0))) ? listed({Value(230.0), Value(230.0), Value(224.0)}) : listed({Value(186.0), Value(50.0), Value(46.0)}))}; invoke(t107255, NM(280), SITE(70966), t107256, uint32_t(2)); }); });
}
} }
(void)({ const Value t107257 = P16_52915; ({ const Value t107258[] = {TX(6609), Value(0.0), Value(15.4), Value(5.2), listed({Value(240.0), Value(238.0), Value(230.0)})}; invoke(t107257, NM(39), SITE(70967), t107258, uint32_t(5)); }); });
if ((game_52918 || day62_52917)) {
{ double e_52927 = 0.0;
for (; (e_52927 < 30.0); (e_52927 = (e_52927 + 1.0))) {
(void)({ const Value t107260 = K_52912; ({ const Value t107261[] = {Value(({ double t107263 = ({ double t107262 = (num(get(i_52913, NM(78), SITE(70968))) - 80.0); (t107262 + (e_52927 * 5.4)); }); (t107263 + (3.0 * std::sin((e_52927 * 7.0)))); })), Value(({ double t107264 = (num(get(i_52913, NM(146), SITE(70969))) - 5.0); (t107264 - (Jmod(e_52927, 4.0) * 2.0)); })), ({ Obj* t107265 = object(4); copyInto(t107265, ({ const Value t107266 = K_52912; ({ const Value t107267[] = {Value(double(i32(num(({ Value t107268 = get(i_52913, NM(144), SITE(70970)); add(t107268, Value(e_52927)); }))) & i32(4095.0)))}; invoke(t107266, NM(384), SITE(70971), t107267, uint32_t(1)); }); })); t107265->put(NM(101), (truthy(Jmod(e_52927, 3.0)) ? TX(6610) : TX(2189))); t107265->put(NM(152), Value((truthy(double(i32(e_52927) & i32(1.0))) ? 1.0 : (-1.0)))); t107265->put(NM(149), Value(({ double t107269 = (num(get(K_52912, NM(161), SITE(70972))) * 4.6); (t107269 + e_52927); }))); Value{t107265}; })}; invoke(t107260, NM(164), SITE(70973), t107261, uint32_t(3)); }); });
} }
}
for (Walk t107270(listed({Value(((-W9_52916) - 22.0)), Value(((-W9_52916) - 32.0)), Value((W9_52916 + 24.0)), Value((W9_52916 + 34.0))})); t107270.next();) { Value a2_52928 = t107270.now();
(void)({ const Value t107271 = P16_52915; ({ const Value t107272[] = {a2_52928, Value(0.0), Value((13.0 + double(i32(num(a2_52928)) & i32(3.0)))), TX(109), Value(double(i32(num(a2_52928)) & i32(7.0)))}; invoke(t107271, NM(296), SITE(70974), t107272, uint32_t(5)); }); });
}
return undefined;
}
// capColour 14071
Value w7781(const Call& c) { Globals& G = *now_; (void)c;     Value w_52995 = c[0]; Value i_52996 = c[1]; 
Value k_52997 = ({ const Value t107468[] = {get(get(w_52995, NM(79), SITE(71144)), NM(50), SITE(71145)), i_52996}; call(G.kindOf_660, undefined, t107468, uint32_t(2)); });
return ({ const Value t107477 = ({ const Value t107474 = ({ Value t107470; t107470 = ({ const Value t107472 = ({ const Value t107471 = element(G.SLABS_625, k_52997); if (t107471.none()) goto L107469; get(t107471, NM(49), SITE(71146)); }); if (t107472.none()) goto L107469; element(t107472, 0.0); }); L107469: t107470; }); truthy(t107474) ? t107474 : ({ const Value t107473[] = {k_52997, i_52996}; call(G.ownColour_644, undefined, t107473, uint32_t(2)); }); }); truthy(t107477) ? t107477 : (equal(k_52997, TX(162)) ? listed({Value(128.0), Value(62.0), Value(44.0)}) : (equal(k_52997, TX(161)) ? element(({ const Value t107475[] = {w_52995, get(i_52996, NM(78), SITE(71147))}; call(G.bandsOf_667, undefined, t107475, uint32_t(2)); }), 0.0) : (equal(k_52997, TX(163)) ? listed({Value(200.0), Value(84.0), Value(58.0)}) : (truthy(({ const Value t107476[] = {w_52995, i_52996}; call(G.inIndia_669, undefined, t107476, uint32_t(2)); })) ? element(G.INDIA_668, 0.0) : null)))); });
}
// on13 14465
Value f7858(Value q2_53316, Value K_53294, Value L3_53298) { 
return ({ const Value t108416 = K_53294; ({ const Value t108417[] = {({ const Value t108418 = K_53294; ({ const Value t108419[] = {({ const Value t108420 = L3_53298; ({ const Value t108421[] = {q2_53316}; invoke(t108420, NM(302), SITE(71704), t108421, uint32_t(1)); }); }), q2_53316, Value((0.9 * num(get(L3_53298, NM(230), SITE(71705)))))}; invoke(t108418, NM(269), SITE(71706), t108419, uint32_t(3)); }); })}; invoke(t108416, NM(268), SITE(71707), t108417, uint32_t(1)); }); });
}
// sun 14565
Value w7864(const Call& c) { (void)c;   const Value K_53343 = c.fn->held_()[0];  Value q2_53345 = c[0]; 
return ({ const Value t108466 = K_53343; ({ const Value t108467[] = {({ const Value t108468 = K_53343; ({ const Value t108469[] = {({ const Value t108470 = get(K_53343, NM(198), SITE(71735)); ({ const Value t108471[] = {q2_53345}; invoke(t108470, NM(410), SITE(71736), t108471, uint32_t(1)); }); }), get(get(K_53343, NM(198), SITE(71737)), NM(79), SITE(71738)), Value(0.14)}; invoke(t108468, NM(269), SITE(71739), t108469, uint32_t(3)); }); })}; invoke(t108466, NM(268), SITE(71740), t108467, uint32_t(1)); }); });
}
// way3 15066
Value f7907(double u2_53583, Value a0_53539, Value a1_53540, Value a2_53541) { 
return ((u2_53583 < 0.52) ? f7906(a0_53539, a1_53540, (u2_53583 / 0.52), 9.0) : f7906(a1_53540, a2_53541, ((u2_53583 - 0.52) / 0.48), 6.0));
}
// camp 16276
Value w7981(const Call& c) { Globals& G = *now_; (void)c;     Value K_54141 = c[0]; Value q2_54142 = c[1]; Value T5_54143 = c[2]; 
const Value t110877 = K_54141; needObject(t110877); Value c2_54144 = get(t110877, NM(167), SITE(73539)); Value css12_54145 = get(t110877, NM(268), SITE(73540)); Value L3_54146 = get(t110877, NM(198), SITE(73541)); const Value t110878 = T5_54143; needObject(t110878); Value x_54147 = get(t110878, NM(7), SITE(73542)); Value y_54148 = get(t110878, NM(8), SITE(73543)); Value m3_54149 = get(t110878, NM(270), SITE(73544));
for (Walk t110879(listed({listed({Value(0.0), listed({Value(190.0), Value(110.0), Value(50.0)})}), listed({Value(6.0), listed({Value(84.0), Value(124.0), Value(150.0)})})})); t110879.next();) { const Value t110880 = listOf(t110879.now()); Value e_54150 = element(t110880, 0.0); Value a2_54151 = element(t110880, 1.0);
{
Value X_54152 = add(x_54147, Value((num(e_54150) * num(m3_54149))));
(void)({ const Value t110881 = c2_54144; invoke(t110881, NM(186), SITE(73545), nullptr, uint32_t(0)); });
(void)({ const Value t110882 = c2_54144; ({ const Value t110883[] = {Value((num(X_54152) - (1.8 * num(m3_54149)))), y_54148}; invoke(t110882, NM(193), SITE(73546), t110883, uint32_t(2)); }); });
(void)({ const Value t110884 = c2_54144; ({ const Value t110885[] = {X_54152, Value((num(y_54148) - (2.6 * num(m3_54149)))), add(X_54152, Value((1.8 * num(m3_54149)))), y_54148}; invoke(t110884, NM(248), SITE(73547), t110885, uint32_t(4)); }); });
(void)({ const Value t110886 = c2_54144; invoke(t110886, NM(191), SITE(73548), nullptr, uint32_t(0)); });
(void)({ const Value t110900 = (truthy(e_54150) ? ({ const Value t110887 = T5_54143; ({ const Value t110888[] = {a2_54151}; invoke(t110887, NM(188), SITE(73549), t110888, uint32_t(1)); }); }) : ({ const Value t110889[] = {({ const Value t110890 = K_54141; ({ const Value t110891[] = {({ const Value t110892 = L3_54146; ({ const Value t110893[] = {a2_54151}; invoke(t110892, NM(302), SITE(73550), t110893, uint32_t(1)); }); }), G.WARM7_697, Value((0.5 * num(({ const Value t110894 = L3_54146; ({ const Value t110895[] = {({ const Value t110896 = T5_54143; ({ const Value t110897[] = {Value(20.0)}; invoke(t110896, NM(165), SITE(73551), t110897, uint32_t(1)); }); }), ({ const Value t110898 = T5_54143; ({ const Value t110899[] = {Value(21.0)}; invoke(t110898, NM(165), SITE(73552), t110899, uint32_t(1)); }); })}; invoke(t110894, NM(304), SITE(73553), t110895, uint32_t(2)); }); }))))}; invoke(t110890, NM(269), SITE(73554), t110891, uint32_t(3)); }); })}; call(css12_54145, undefined, t110889, uint32_t(1)); })); set(c2_54144, NM(27), t110900, SITE(73555)); t110900; });
(void)({ const Value t110901 = c2_54144; invoke(t110901, NM(188), SITE(73556), nullptr, uint32_t(0)); });
(void)({ const Value t110902 = get(T5_54143, NM(274), SITE(73557)); set(c2_54144, NM(185), t110902, SITE(73558)); t110902; });
(void)({ const double t110903 = 0.9; set(c2_54144, NM(189), Value(t110903), SITE(73559)); t110903; });
(void)({ const Value t110904 = c2_54144; invoke(t110904, NM(190), SITE(73560), nullptr, uint32_t(0)); });
(void)({ const Value t110905 = c2_54144; invoke(t110905, NM(186), SITE(73561), nullptr, uint32_t(0)); });
(void)({ const Value t110906 = c2_54144; ({ const Value t110907[] = {add(X_54152, Value((0.2 * num(m3_54149)))), Value((num(y_54148) - (1.3 * num(m3_54149))))}; invoke(t110906, NM(193), SITE(73562), t110907, uint32_t(2)); }); });
(void)({ const Value t110908 = c2_54144; ({ const Value t110909[] = {Value((num(X_54152) - (0.3 * num(m3_54149)))), y_54148}; invoke(t110908, NM(192), SITE(73563), t110909, uint32_t(2)); }); });
(void)({ const Value t110910 = c2_54144; ({ const Value t110911[] = {add(X_54152, Value((0.2 * num(m3_54149)))), Value((num(y_54148) - (1.3 * num(m3_54149))))}; invoke(t110910, NM(193), SITE(73564), t110911, uint32_t(2)); }); });
(void)({ const Value t110912 = c2_54144; ({ const Value t110913[] = {add(X_54152, Value((0.7 * num(m3_54149)))), y_54148}; invoke(t110912, NM(192), SITE(73565), t110913, uint32_t(2)); }); });
(void)({ const Value t110914 = c2_54144; invoke(t110914, NM(190), SITE(73566), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t110915 = K_54141; ({ const Value t110916[] = {add(get(q2_54142, NM(78), SITE(73567)), Value(2.6)), get(q2_54142, NM(146), SITE(73568)), ({ Obj* t110917 = object(3); copyInto(t110917, ({ const Value t110918 = K_54141; ({ const Value t110919[] = {get(q2_54142, NM(148), SITE(73569))}; invoke(t110918, NM(384), SITE(73570), t110919, uint32_t(1)); }); })); t110917->put(NM(151), TX(1214)); t110917->put(NM(722), TX(2072)); Value{t110917}; })}; invoke(t110915, NM(164), SITE(73571), t110916, uint32_t(3)); }); });
(void)({ const Value t110920 = K_54141; ({ const Value t110921[] = {add(get(q2_54142, NM(78), SITE(73572)), Value(4.2)), get(q2_54142, NM(146), SITE(73573)), ({ Obj* t110922 = object(4); copyInto(t110922, ({ const Value t110923 = K_54141; ({ const Value t110924[] = {add(get(q2_54142, NM(148), SITE(73574)), Value(1.0))}; invoke(t110923, NM(384), SITE(73575), t110924, uint32_t(1)); }); })); t110922->put(NM(151), TX(1214)); t110922->put(NM(722), TX(2072)); t110922->put(NM(152), Value((-1.0))); Value{t110922}; })}; invoke(t110920, NM(164), SITE(73576), t110921, uint32_t(3)); }); });
if (less(get(L3_54146, NM(230), SITE(73577)), Value(0.01), 1)) {
{
Value X_54153 = add(x_54147, Value((3.5 * num(m3_54149))));
(void)({ const Value t110928 = ({ const Value t110925[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.85 * num(({ const Value t110926 = L3_54146; ({ const Value t110927[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.5)}; invoke(t110926, NM(81), SITE(73578), t110927, uint32_t(4)); }); }))))}; call(css12_54145, undefined, t110925, uint32_t(2)); }); set(c2_54144, NM(27), t110928, SITE(73579)); t110928; });
(void)({ const Value t110929 = c2_54144; invoke(t110929, NM(186), SITE(73580), nullptr, uint32_t(0)); });
(void)({ const Value t110930 = c2_54144; ({ const Value t110931[] = {Value((num(X_54153) - (0.25 * num(m3_54149)))), y_54148}; invoke(t110930, NM(193), SITE(73581), t110931, uint32_t(2)); }); });
(void)({ const Value t110932 = c2_54144; ({ const Value t110933[] = {add(X_54153, Value(({ double t110934 = (0.05 * num(m3_54149)); (t110934 * std::sin((num(get(K_54141, NM(161), SITE(73582))) * 9.0))); }))), Value((num(y_54148) - ((0.6 + (0.14 * std::sin((num(get(K_54141, NM(161), SITE(73583))) * 13.0)))) * num(m3_54149))))}; invoke(t110932, NM(192), SITE(73584), t110933, uint32_t(2)); }); });
(void)({ const Value t110935 = c2_54144; ({ const Value t110936[] = {add(X_54153, Value((0.25 * num(m3_54149)))), y_54148}; invoke(t110935, NM(192), SITE(73585), t110936, uint32_t(2)); }); });
(void)({ const Value t110937 = c2_54144; invoke(t110937, NM(188), SITE(73586), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// furnace 16650
Value w7996(const Call& c) { Globals& G = *now_; (void)c;     Value K_54246 = c[0]; Value i_54247 = c[1]; Value T5_54248 = c[2]; 
Value P16_54249 = f140(K_54246, T5_54248, made(SHAPE(1325), {Value((less(({ const Value t111106 = T5_54248; ({ const Value t111107[] = {Value(1.0)}; invoke(t111106, NM(165), SITE(73680), t111107, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)})); Value rust2_54250 = listed({Value(112.0), Value(82.0), Value(68.0)}); Value dark5_54251 = listed({Value(84.0), Value(78.0), Value(76.0)});
for (Walk t111108(listed({listed({Value((-74.0)), Value(86.0)}), listed({Value((-61.0)), Value(78.0)}), listed({Value(64.0), Value(92.0)})})); t111108.next();) { const Value t111109 = listOf(t111108.now()); Value a2_54252 = element(t111109, 0.0); Value h4_54253 = element(t111109, 1.0);
(void)({ const Value t111110 = P16_54249; ({ const Value t111111[] = {a2_54252, Value(0.0), Value(6.4), h4_54253, listed({Value(132.0), Value(104.0), Value(88.0)}), Value(4.0)}; invoke(t111110, NM(290), SITE(73681), t111111, uint32_t(6)); }); });
}
for (Walk t111112(listed({Value((-44.0)), Value(14.0)})); t111112.next();) { Value a2_54254 = t111112.now();
{
{ double e_54255 = 0.0;
for (; (e_54255 < 3.0); (e_54255 = (e_54255 + 1.0))) {
{
(void)({ const Value t111114 = P16_54249; ({ const Value t111115[] = {Value(({ double t111116 = (num(a2_54254) - 15.0); (t111116 + (e_54255 * 8.4)); })), Value(0.0), Value(7.2), Value(31.0), rust2_54250}; invoke(t111114, NM(290), SITE(73682), t111115, uint32_t(5)); }); });
(void)({ const Value t111117 = P16_54249; ({ const Value t111118[] = {listed({listed({Value(({ double t111119 = (num(a2_54254) - 15.0); (t111119 + (e_54255 * 8.4)); })), Value(31.0)}), listed({Value(({ double t111120 = (num(a2_54254) - 13.4); (t111120 + (e_54255 * 8.4)); })), Value(34.6)}), listed({Value(({ double t111121 = (num(a2_54254) - 9.4); (t111121 + (e_54255 * 8.4)); })), Value(34.6)}), listed({Value(({ double t111122 = (num(a2_54254) - 7.8); (t111122 + (e_54255 * 8.4)); })), Value(31.0)})}), rust2_54250}; invoke(t111117, NM(280), SITE(73683), t111118, uint32_t(2)); }); });
}
} }
(void)({ const Value t111123 = P16_54249; ({ const Value t111124[] = {listed({listed({add(a2_54254, Value(14.0)), Value(0.0)}), listed({add(a2_54254, Value(12.0)), Value(13.0)}), listed({add(a2_54254, Value(14.4)), Value(34.0)}), listed({add(a2_54254, Value(24.6)), Value(34.0)}), listed({add(a2_54254, Value(27.0)), Value(13.0)}), listed({add(a2_54254, Value(25.0)), Value(0.0)})}), dark5_54251}; invoke(t111123, NM(280), SITE(73684), t111124, uint32_t(2)); }); });
(void)({ const Value t111125 = P16_54249; ({ const Value t111126[] = {listed({listed({add(a2_54254, Value(11.0)), Value(0.0)}), listed({add(a2_54254, Value(11.0)), Value(58.0)})}), listed({listed({add(a2_54254, Value(28.0)), Value(0.0)}), listed({add(a2_54254, Value(28.0)), Value(58.0)})}), Value(6.0), listed({Value(96.0), Value(86.0), Value(80.0)}), Value(0.9)}; invoke(t111125, NM(291), SITE(73685), t111126, uint32_t(5)); }); });
(void)({ const Value t111127 = P16_54249; ({ const Value t111128[] = {listed({listed({listed({add(a2_54254, Value(9.0)), Value(58.0)}), listed({add(a2_54254, Value(30.0)), Value(58.0)})}), listed({listed({add(a2_54254, Value(9.0)), Value(38.0)}), listed({add(a2_54254, Value(30.0)), Value(38.0)})}), listed({listed({add(a2_54254, Value(15.0)), Value(34.0)}), listed({add(a2_54254, Value(15.0)), Value(66.0)}), listed({add(a2_54254, Value(24.0)), Value(66.0)}), listed({add(a2_54254, Value(24.0)), Value(34.0)})}), listed({listed({add(a2_54254, Value(24.0)), Value(66.0)}), listed({Value((num(a2_54254) - 18.0)), Value(38.0)}), listed({Value((num(a2_54254) - 18.0)), Value(30.0)})})}), listed({Value(118.0), Value(92.0), Value(78.0)}), Value(Jmax(1.3, (2.4 * num(get(T5_54248, NM(270), SITE(73686))))))}; invoke(t111127, NM(281), SITE(73687), t111128, uint32_t(3)); }); });
(void)({ const Value t111129 = P16_54249; ({ const Value t111130[] = {add(a2_54254, Value(13.0)), Value(48.0), Value((num(a2_54254) - 22.0)), Value(0.0), Value(3.0), listed({Value(104.0), Value(90.0), Value(82.0)})}; invoke(t111129, NM(282), SITE(73688), t111130, uint32_t(6)); }); });
}
}
(void)({ const Value t111131 = P16_54249; ({ const Value t111132[] = {Value((-64.0)), Value(0.0), Value(22.0), Value(12.0), G.BRICK_481}; invoke(t111131, NM(84), SITE(73689), t111132, uint32_t(5)); }); });
(void)({ const Value t111133 = P16_54249; ({ const Value t111134[] = {Value((-62.0)), Value(3.0), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(2.4), Value(5.0), get(i_54247, NM(144), SITE(73690))}; invoke(t111133, NM(289), SITE(73691), t111134, uint32_t(9)); }); });
(void)({ const Value t111135 = P16_54249; ({ const Value t111136[] = {Value(44.0), Value(0.0), Value(18.0), Value(15.0), G.BRICK_481}; invoke(t111135, NM(84), SITE(73692), t111136, uint32_t(5)); }); });
(void)({ const Value t111137 = P16_54249; ({ const Value t111138[] = {listed({listed({listed({Value((-70.0)), Value(22.0)}), listed({Value(66.0), Value(22.0)})}), listed({listed({Value((-70.0)), Value(25.0)}), listed({Value(66.0), Value(25.0)})})}), listed({Value(126.0), Value(96.0), Value(82.0)}), Value(Jmax(1.0, (1.5 * num(get(T5_54248, NM(270), SITE(73693))))))}; invoke(t111137, NM(281), SITE(73694), t111138, uint32_t(3)); }); });
for (Walk t111139(listed({listed({Value((-22.0)), Value(20.0), listed({Value(70.0), Value(150.0), Value(255.0)})}), listed({Value(36.0), Value(24.0), listed({Value(255.0), Value(70.0), Value(60.0)})}), listed({Value((-40.0)), Value(26.0), listed({Value(90.0), Value(220.0), Value(130.0)})}), listed({Value(58.0), Value(40.0), listed({Value(255.0), Value(170.0), Value(60.0)})})})); t111139.next();) { const Value t111140 = listOf(t111139.now()); Value a2_54256 = element(t111140, 0.0); Value b_54257 = element(t111140, 1.0); Value q2_54258 = element(t111140, 2.0);
(void)({ const Value t111141 = P16_54249; ({ const Value t111142[] = {a2_54256, b_54257, Value(34.0), q2_54258, Value(0.5), Value(0.3)}; invoke(t111141, NM(294), SITE(73695), t111142, uint32_t(6)); }); });
}
return undefined;
}
// oldskyline 17086
Value w8021(const Call& c) { Globals& G = *now_; (void)c;     Value K_54481 = c[0]; Value i_54482 = c[1]; Value T5_54483 = c[2]; 
Value g_54484 = ({ const Value t111853 = K_54481; ({ const Value t111854[] = {Value(0.5), get(T5_54483, NM(270), SITE(74133))}; invoke(t111853, NM(34), SITE(74134), t111854, uint32_t(2)); }); }); Value P16_54485 = f140(K_54481, T5_54483, made(SHAPE(850), {g_54484})); Value sand3_54486 = listed({Value(186.0), Value(146.0), Value(116.0)}); Value q2_54487 = (less(get(K_54481, NM(363), SITE(74135)), Value(0.4), 1) ? null : G.TILE_483);
for (Walk t111855(listed({listed({Value(7.0), Value(0.0)}), listed({Value(0.0), Value(9.0)})})); t111855.next();) { const Value t111856 = listOf(t111855.now()); Value h0_54488 = element(t111856, 0.0); Value k_54489 = element(t111856, 1.0);
{ double e_54490 = 0.0;
for (; (e_54490 < 26.0); (e_54490 = (e_54490 + 1.0))) {
{
double a2_54491 = ({ double t111860 = ((e_54490 - 13.0) * 13.0); (t111860 + (6.0 * num(({ const Value t111858 = T5_54483; ({ const Value t111859[] = {add(Value(1.0), k_54489), Value(e_54490)}; invoke(t111858, NM(165), SITE(74136), t111859, uint32_t(2)); }); })))); }); double w_54492 = (9.0 + (5.0 * num(({ const Value t111861 = T5_54483; ({ const Value t111862[] = {add(Value(2.0), k_54489), Value(e_54490)}; invoke(t111861, NM(165), SITE(74137), t111862, uint32_t(2)); }); })))); double h4_54493 = (8.0 + (5.0 * num(({ const Value t111863 = T5_54483; ({ const Value t111864[] = {add(Value(3.0), k_54489), Value(e_54490)}; invoke(t111863, NM(165), SITE(74138), t111864, uint32_t(2)); }); }))));
(void)({ const Value t111865 = P16_54485; ({ const Value t111866[] = {Value(a2_54491), Value((-2.0)), Value(w_54492), add(Value(h4_54493), h0_54488), ({ Value t111869 = listed({listed({Value(214.0), Value(200.0), Value(172.0)}), listed({Value(196.0), Value(168.0), Value(138.0)}), listed({Value(206.0), Value(192.0), Value(176.0)}), listed({Value(178.0), Value(134.0), Value(108.0)})}); element(t111869, double(i32((num(({ const Value t111867 = T5_54483; ({ const Value t111868[] = {add(Value(4.0), k_54489), Value(e_54490)}; invoke(t111867, NM(165), SITE(74139), t111868, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t111865, NM(84), SITE(74140), t111866, uint32_t(5)); }); });
(void)({ const Value t111870 = P16_54485; ({ const Value t111871[] = {listed({listed({Value((a2_54491 - 0.5)), Value((num(add(Value(h4_54493), h0_54488)) - 2.0))}), listed({Value((a2_54491 + (w_54492 / 2.0))), add(add(Value(h4_54493), h0_54488), Value(6.0))}), listed({Value(((a2_54491 + w_54492) + 0.5)), Value((num(add(Value(h4_54493), h0_54488)) - 2.0))})}), ({ const Value t111872 = P16_54485; ({ const Value t111873[] = {({ const Value t111874 = q2_54487; truthy(t111874) ? t111874 : G.TILE_483; })}; invoke(t111872, NM(284), SITE(74141), t111873, uint32_t(1)); }); })}; invoke(t111870, NM(280), SITE(74142), t111871, uint32_t(2)); }); });
if (((num(get(T5_54483, NM(270), SITE(74143))) * num(g_54484)) > 0.4)) {
(void)({ const Value t111875 = P16_54485; ({ const Value t111876[] = {Value((a2_54491 + 1.6)), add(h0_54488, Value(1.4)), Value(3.0), Value(2.0), Value(2.6), Value(3.0), Value(1.0), Value(1.4), add(({ Value t111877 = get(i_54482, NM(144), SITE(74144)); add(t111877, Value(e_54490)); }), k_54489), made(SHAPE(1294), {Value(0.8)})}; invoke(t111875, NM(289), SITE(74145), t111876, uint32_t(10)); }); });
}
}
} }
}
(void)({ const Value t111878 = P16_54485; ({ const Value t111879[] = {listed({listed({Value((-190.0)), Value((-3.0))}), listed({Value((-172.0)), Value(10.0)}), listed({Value((-150.0)), Value(26.0)}), listed({Value((-96.0)), Value(28.0)}), listed({Value((-84.0)), Value(12.0)}), listed({Value((-70.0)), Value((-2.0))})}), (less(get(K_54481, NM(363), SITE(74147)), Value(0.4), 1) ? get(T5_54483, NM(1330), SITE(74146)) : listed({Value(146.0), Value(118.0), Value(96.0)}))}; invoke(t111878, NM(280), SITE(74148), t111879, uint32_t(2)); }); });
(void)({ const Value t111880 = P16_54485; ({ const Value t111881[] = {Value((-160.0)), Value(26.0), Value(40.0), Value(12.0), sand3_54486}; invoke(t111880, NM(84), SITE(74149), t111881, uint32_t(5)); }); });
(void)({ const Value t111882 = P16_54485; ({ const Value t111883[] = {listed({listed({Value((-161.0)), Value(38.0)}), listed({Value((-155.0)), Value(47.0)}), listed({Value((-126.0)), Value(47.0)}), listed({Value((-119.0)), Value(38.0)})}), ({ const Value t111884 = P16_54485; ({ const Value t111885[] = {G.TILE_483}; invoke(t111884, NM(284), SITE(74150), t111885, uint32_t(1)); }); })}; invoke(t111882, NM(280), SITE(74151), t111883, uint32_t(2)); }); });
(void)({ const Value t111886 = P16_54485; ({ const Value t111887[] = {Value((-116.0)), Value(26.0), Value(9.0), Value(30.0), sand3_54486}; invoke(t111886, NM(290), SITE(74152), t111887, uint32_t(5)); }); });
(void)({ const Value t111888 = P16_54485; ({ const Value t111889[] = {listed({listed({Value((-117.0)), Value(56.0)}), listed({Value((-111.5)), Value(66.0)}), listed({Value((-106.0)), Value(56.0)})}), ({ const Value t111890 = P16_54485; ({ const Value t111891[] = {G.TILE_483}; invoke(t111890, NM(284), SITE(74153), t111891, uint32_t(1)); }); })}; invoke(t111888, NM(280), SITE(74154), t111889, uint32_t(2)); }); });
(void)({ const Value t111892 = P16_54485; ({ const Value t111893[] = {Value((-157.0)), Value(30.0), Value(9.0), Value(1.0), Value(4.0), Value(0.0), Value(1.4), Value(2.4), add(get(i_54482, NM(144), SITE(74155)), Value(7.0))}; invoke(t111892, NM(289), SITE(74156), t111893, uint32_t(9)); }); });
for (Walk t111894(listed({listed({Value((-26.0)), Value(66.0)}), listed({Value(58.0), Value(72.0)})})); t111894.next();) { const Value t111895 = listOf(t111894.now()); Value a2_54494 = element(t111895, 0.0); Value h4_54495 = element(t111895, 1.0);
{
(void)({ const Value t111896 = P16_54485; ({ const Value t111897[] = {add(a2_54494, Value(12.0)), Value(0.0), Value(34.0), Value(24.0), sand3_54486}; invoke(t111896, NM(84), SITE(74157), t111897, uint32_t(5)); }); });
(void)({ const Value t111898 = P16_54485; ({ const Value t111899[] = {listed({listed({add(a2_54494, Value(12.0)), Value(23.0)}), listed({add(a2_54494, Value(15.0)), Value(40.0)}), listed({add(a2_54494, Value(46.0)), Value(40.0)}), listed({add(a2_54494, Value(47.0)), Value(23.0)})}), ({ const Value t111900 = P16_54485; ({ const Value t111901[] = {G.TILE_483}; invoke(t111900, NM(284), SITE(74158), t111901, uint32_t(1)); }); })}; invoke(t111898, NM(280), SITE(74159), t111899, uint32_t(2)); }); });
for (Walk t111902((less(a2_54494, Value(0.0), 0) ? listed({Value(0.0), Value(12.0)}) : listed({Value(0.0)}))); t111902.next();) { Value d_54496 = t111902.now();
{
(void)({ const Value t111903 = P16_54485; ({ const Value t111904[] = {add(a2_54494, d_54496), Value(0.0), Value(8.4), Value((num(h4_54495) * 0.62)), sand3_54486}; invoke(t111903, NM(84), SITE(74160), t111904, uint32_t(5)); }); });
(void)({ const Value t111905 = P16_54485; ({ const Value t111906[] = {listed({listed({Value((num(add(a2_54494, d_54496)) - 0.4)), Value((num(h4_54495) * 0.62))}), listed({add(add(a2_54494, d_54496), Value(4.2)), h4_54495}), listed({add(add(a2_54494, d_54496), Value(8.8)), Value((num(h4_54495) * 0.62))})}), listed({Value(116.0), Value(124.0), Value(116.0)})}; invoke(t111905, NM(280), SITE(74161), t111906, uint32_t(2)); }); });
}
}
(void)({ const Value t111907 = P16_54485; ({ const Value t111908[] = {listed({listed({a2_54494, Value(0.0)}), listed({a2_54494, Value((num(h4_54495) * 0.62))}), listed({add(a2_54494, Value((less(a2_54494, Value(0.0), 0) ? 20.0 : 8.4))), Value((num(h4_54495) * 0.62))}), listed({add(a2_54494, Value((less(a2_54494, Value(0.0), 0) ? 20.0 : 8.4))), Value(0.0)})}), Value(0.45), Value(0.15)}; invoke(t111907, NM(287), SITE(74162), t111908, uint32_t(3)); }); });
}
}
(void)({ const Value t111909 = P16_54485; ({ const Value t111910[] = {listed({listed({Value((-160.0)), Value(26.0)}), listed({Value((-160.0)), Value(38.0)}), listed({Value((-107.0)), Value(56.0)}), listed({Value((-107.0)), Value(26.0)})}), Value(0.45), Value(0.1)}; invoke(t111909, NM(287), SITE(74163), t111910, uint32_t(3)); }); });
(void)({ const Value t111911 = P16_54485; ({ const Value t111912[] = {Value((-170.0)), Value((-4.0)), Value(340.0), Value(8.0), listed({Value(168.0), Value(130.0), Value(104.0)})}; invoke(t111911, NM(84), SITE(74164), t111912, uint32_t(5)); }); });
{ double e_54497 = 0.0;
for (; (e_54497 < 5.0); (e_54497 = (e_54497 + 1.0))) {
{
double a2_54498 = ((-160.0) + (e_54497 * 78.0));
(void)({ const Value t111914 = P16_54485; ({ const Value t111915[] = {Value(a2_54498), Value((-4.0)), Value(11.0), Value(22.0), sand3_54486}; invoke(t111914, NM(290), SITE(74165), t111915, uint32_t(5)); }); });
(void)({ const Value t111916 = P16_54485; ({ const Value t111917[] = {listed({listed({Value((a2_54498 - 1.0)), Value(18.0)}), listed({Value((a2_54498 + 5.5)), Value(28.0)}), listed({Value((a2_54498 + 12.0)), Value(18.0)})}), ({ const Value t111918 = P16_54485; ({ const Value t111919[] = {G.TILE_483}; invoke(t111918, NM(284), SITE(74166), t111919, uint32_t(1)); }); })}; invoke(t111916, NM(280), SITE(74167), t111917, uint32_t(2)); }); });
}
} }
return undefined;
}
// pil 17251
Value f8033(double a2_54597, double w_54598, double h4_54599, double s2_54600, Value P16_54594, Value rock3_54595, Value K_54591) { Globals& G = *now_; 
Value l_54601 = listed({listed({Value((a2_54597 - (w_54598 * 0.55))), Value((-10.0))})}); double n3_54602 = 7.0;
{ double e_54604 = 0.0;
for (; (e_54604 <= n3_54602); (e_54604 = (e_54604 + 1.0))) {
(void)({ const Value t112208 = l_54601; ({ const Value t112209[] = {listed({Value((a2_54597 - (w_54598 * (0.42 + (0.1 * num(({ const Value t112210[] = {Value(s2_54600), Value(e_54604)}; call(G.hash_260, undefined, t112210, uint32_t(2)); }))))))), Value(((h4_54599 * e_54604) / n3_54602))})}; invoke(t112208, NM(2), SITE(74341), t112209, uint32_t(1)); }); });
} }
(void)({ const Value t112211 = l_54601; ({ const Value t112212[] = {listed({Value((a2_54597 - (w_54598 * 0.28))), Value((h4_54599 + 2.0))}), listed({Value((a2_54597 + (w_54598 * 0.2))), Value((h4_54599 + 3.0))})}; invoke(t112211, NM(2), SITE(74342), t112212, uint32_t(2)); }); });
{ double e_54605 = n3_54602;
for (; (e_54605 >= 0.0); (e_54605 = (e_54605 - 1.0))) {
(void)({ const Value t112214 = l_54601; ({ const Value t112215[] = {listed({Value((a2_54597 + (w_54598 * (0.4 + (0.12 * num(({ const Value t112216[] = {Value(s2_54600), Value(e_54605), Value(1.0)}; call(G.hash_260, undefined, t112216, uint32_t(3)); }))))))), Value(((h4_54599 * e_54605) / n3_54602))})}; invoke(t112214, NM(2), SITE(74343), t112215, uint32_t(1)); }); });
} }
(void)({ const Value t112217 = l_54601; ({ const Value t112218[] = {listed({Value((a2_54597 + (w_54598 * 0.6))), Value((-10.0))})}; invoke(t112217, NM(2), SITE(74344), t112218, uint32_t(1)); }); });
(void)({ const Value t112219 = P16_54594; ({ const Value t112220[] = {l_54601, rock3_54595}; invoke(t112219, NM(280), SITE(74345), t112220, uint32_t(2)); }); });
Value q2_54603 = Value(array());
{ double e_54606 = 1.0;
for (; (e_54606 < 6.0); (e_54606 = (e_54606 + 1.0))) {
(void)({ const Value t112222 = q2_54603; ({ const Value t112223[] = {listed({listed({Value((a2_54597 - (w_54598 * 0.42))), Value(((h4_54599 * e_54606) / 6.0))}), listed({Value((a2_54597 + (w_54598 * (0.1 + (0.3 * num(({ const Value t112224[] = {Value(s2_54600), Value(e_54606), Value(2.0)}; call(G.hash_260, undefined, t112224, uint32_t(3)); }))))))), Value((((h4_54599 * e_54606) / 6.0) + 0.6))})})}; invoke(t112222, NM(2), SITE(74346), t112223, uint32_t(1)); }); });
} }
for (Walk t112225(listed({Value((-0.12)), Value(0.16)})); t112225.next();) { Value u_54607 = t112225.now();
(void)({ const Value t112226 = q2_54603; ({ const Value t112227[] = {listed({listed({Value((a2_54597 + (w_54598 * num(u_54607)))), Value((h4_54599 * 0.96))}), listed({Value((a2_54597 + ((w_54598 * num(u_54607)) * 1.2))), Value((h4_54599 * 0.2))})})}; invoke(t112226, NM(2), SITE(74347), t112227, uint32_t(1)); }); });
}
(void)({ const Value t112228 = P16_54594; ({ const Value t112229[] = {q2_54603, ({ const Value t112230 = K_54591; ({ const Value t112231[] = {G.BLACK2_480, Value(0.3)}; invoke(t112230, NM(268), SITE(74348), t112231, uint32_t(2)); }); }), Value(0.8)}; invoke(t112228, NM(281), SITE(74349), t112229, uint32_t(3)); }); });
(void)({ const Value t112232 = P16_54594; ({ const Value t112233[] = {listed({listed({Value((a2_54597 + (w_54598 * 0.16))), Value((h4_54599 + 2.0))}), listed({Value((a2_54597 + (w_54598 * 0.4))), Value(h4_54599)}), listed({Value((a2_54597 + (w_54598 * 0.5))), Value(0.0)}), listed({Value((a2_54597 + (w_54598 * 0.2))), Value(0.0)})}), Value(0.16)}; invoke(t112232, NM(285), SITE(74350), t112233, uint32_t(2)); }); });
(void)({ const Value t112234 = P16_54594; ({ const Value t112235[] = {Value((a2_54597 - (w_54598 * 0.1))), Value((h4_54599 + 1.0)), Value(7.0), TX(137), Value(double(i32(s2_54600) & i32(3.0)))}; invoke(t112234, NM(296), SITE(74351), t112235, uint32_t(5)); }); });
return undefined;
}
// lakes 17836
Value w8080(const Call& c) { Globals& G = *now_; (void)c;     Value X_54938 = c[0]; Value z_54939 = c[1]; Value base10_54940 = c[2]; Value k_54941 = c[3]; Value sd_54942 = c[4]; Value w_54943 = c[5]; 
Value V5_54944 = get(G.LEVEL2_742, NM(1614), SITE(74985)); Value B13_54945 = ({ const Value t113317[] = {w_54943, X_54938}; call(G.far2_562, undefined, t113317, uint32_t(2)); }); Value q2_54946 = ({ const Value t113318[] = {sd_54942, add(Value(1440.0), k_54941), Value((num(X_54938) / ((num(z_54939) * 0.22) + 90.0)))}; call(G.noise_261, undefined, t113318, uint32_t(3)); }); Value R5_54947 = ({ const Value t113319[] = {sd_54942, add(Value(1430.0), k_54941), Value((num(X_54938) / ((num(z_54939) * 0.9) + 300.0)))}; call(G.noise_261, undefined, t113319, uint32_t(3)); });
if (less(z_54939, Value(62.0), 0)) {
return Value(({ Value t113321 = add(V5_54944, Value(1.4)); Jmax(num(t113321), ({ double t113320 = (num(base10_54940) - 1.5); (t113320 + (0.4 * num(q2_54946))); })); }));
}
if (less(z_54939, Value(78.0), 0)) {
return (less(B13_54945, Value(90.0), 0) ? Value(({ Value t113323 = add(V5_54944, Value(1.2)); Jmax(num(t113323), ({ double t113322 = (num(base10_54940) - 2.6); (t113322 + (0.5 * num(q2_54946))); })); })) : ({ const Value t113324[] = {Value((num(base10_54940) - 2.4)), add(V5_54944, Value(0.9)), ({ const Value t113325[] = {B13_54945, Value(80.0), Value(160.0)}; call(G.ease_259, undefined, t113325, uint32_t(3)); })}; call(G.mix3_257, undefined, t113324, uint32_t(3)); }));
}
Value up6_54948 = ({ Value t113331 = ({ Value t113330 = ({ Value t113329 = ({ const Value t113326[] = {Value((num(base10_54940) - 2.2)), add(V5_54944, Value(1.8)), ({ const Value t113327[] = {B13_54945, Value(80.0), Value(150.0)}; call(G.ease_259, undefined, t113327, uint32_t(3)); })}; call(G.mix3_257, undefined, t113326, uint32_t(3)); }); add(t113329, Value(({ double t113328 = (1.0 - std::exp(((-Jmax(0.0, (num(z_54939) - Jmax(70.0, num(B13_54945))))) / 900.0))); (t113328 * (16.0 + (20.0 * num(R5_54947)))); }))); }); add(t113330, Value((1.4 * num(q2_54946)))); }); add(t113331, Value((less(z_54939, Value(6000.0), 1) ? 12.0 : 0.0))); });
return ({ const Value t113332[] = {Value((num(V5_54944) - 3.0)), up6_54948, ({ const Value t113333[] = {Value((num(z_54939) - num(B13_54945))), Value(((-14.0) - (num(z_54939) * 0.06))), Value((6.0 + (num(z_54939) * 0.06)))}; call(G.ease_259, undefined, t113333, uint32_t(3)); })}; call(G.mix3_257, undefined, t113332, uint32_t(3)); });
}
// function 17882
Value w8086(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_54993 = c.fn->held_()[0];  Value _2_54994 = c[0]; Value e_54995 = c[1]; 
double a2_54996 = ({ double t113387 = (num(e_54995) / 30.0); (t113387 * G.TAU7_477); }); double r_54997 = ({ double t113392 = ({ double t113390 = (0.86 + ({ double t113389 = (0.14 * std::sin(((a2_54996 * 3.0) + (num(s2_54993) * 1.9)))); (t113389 * num(({ const Value t113388[] = {s2_54993, Value(41.0)}; call(G.hash_260, undefined, t113388, uint32_t(2)); }))); })); (t113390 + (0.1 * std::fabs(std::sin(num(add(Value((a2_54996 * 5.5)), s2_54993)))))); }); (t113392 + (0.05 * num(({ const Value t113391[] = {s2_54993, e_54995}; call(G.hash_260, undefined, t113391, uint32_t(2)); })))); });
return listed({Value(((std::cos(a2_54996) * 0.95) * r_54997)), Value((1.85 + ((std::sin(a2_54996) * ((std::sin(a2_54996) < 0.0) ? 0.95 : 1.2)) * r_54997)))});
}
// round4 23378
Value w8402(const Call& c) { (void)c;     Value g_56448 = c[0]; Value M7_56449 = c[1]; Value tone3_56450 = c[2]; 
for (Walk t116486(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.14), Value(2.0)}), listed({Value(0.3), Value(2.0)}), listed({Value(0.48), Value(1.0)}), listed({Value(0.74), Value(0.0)}), listed({Value(0.9), Value(3.0)}), listed({Value(1.0), Value(0.0)})})); t116486.next();) { const Value t116487 = listOf(t116486.now()); Value t_56451 = element(t116487, 0.0); Value n3_56452 = element(t116487, 1.0);
(void)({ const Value t116488 = g_56448; ({ const Value t116489[] = {t_56451, ({ const Value t116490[] = {element(M7_56449, n3_56452)}; call(tone3_56450, undefined, t116490, uint32_t(1)); })}; invoke(t116488, NM(45), SITE(76796), t116489, uint32_t(2)); }); });
}
return g_56448;
}
// function 28119
Value w8490(const Call& c) { (void)c;   const Value a2_56701 = c.fn->held_()[0]; const Value b_56702 = c.fn->held_()[1]; const Value n3_56703 = c.fn->held_()[2];  Value __56704 = c[0]; Value i_56705 = c[1]; 
return glue({TX(278), ({ const Value t117012 = add(a2_56701, Value((((num(b_56702) - num(a2_56701)) * num(i_56705)) / num(n3_56703)))); ({ const Value t117013[] = {Value(2.0)}; invoke(t117012, NM(201), SITE(77078), t117013, uint32_t(1)); }); }), TX(6895)});
}
// kitAt 29226
Value w8545(const Call& c) { Globals& G = *now_; (void)c;     Value w_56882 = c[0]; Value s2_56883 = c[1]; 
return ({ const Value t117481[] = {get(w_56882, NM(79), SITE(77524)), get(({ const Value t117482 = w_56882; ({ const Value t117483[] = {s2_56883}; invoke(t117482, NM(126), SITE(77525), t117483, uint32_t(1)); }); }), NM(128), SITE(77526))}; call(G.kitOf4_1102, undefined, t117481, uint32_t(2)); });
}
// fresh 29766
Value w8601(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t118157 = null; set(self, NM(1186), t118157, SITE(78204)); t118157; });
(void)({ const Value t118158 = null; set(self, NM(2803), t118158, SITE(78205)); t118158; });
(void)({ const Value t118159 = null; set(self, NM(1762), t118159, SITE(78206)); t118159; });
(void)({ const double t118160 = 0.0; set(self, NM(1332), Value(t118160), SITE(78207)); t118160; });
(void)({ const Value t118161 = construct(global(NM(428), SITE(78208)), nullptr, uint32_t(0)); set(self, NM(2411), t118161, SITE(78209)); t118161; });
return undefined;
}
// theirs 30772
Value w8703(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57653 = c[0]; Value v_57654 = c[1]; 
Value w_57655 = get(get(self, NM(566), SITE(79477)), NM(4), SITE(79478));
double m3_57656 = 9.0;
for (Walk t119403(listed({Value(0.0), Value(1.5), Value(3.0), Value(5.0)})); t119403.next();) { Value a2_57657 = t119403.now();
(void)(m3_57656 = ({ double t119407 = m3_57656; Jmin(t119407, num(({ const Value t119404[] = {({ const Value t119405 = w_57655; ({ const Value t119406[] = {add(s2_57653, Value((num(a2_57657) * Jmax(0.0, num(v_57654)))))}; invoke(t119405, NM(154), SITE(79479), t119406, uint32_t(1)); }); }), Value((-1.0))}; call(G.lanesOf_276, undefined, t119404, uint32_t(2)); }))); }));
}
return Value(Jmax(1.0, m3_57656));
}
// backs 31189
Value w8735(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57879 = c[0]; Value t_57880 = c[1]; Value me_57881 = c[2]; Value g_57882 = c[3]; Value rel_57883 = c[4]; 
Value T5_57884 = get(self, NM(566), SITE(80133));
if (({ Value t120012 = get(o_57879, NM(2849), SITE(80134)); less(t120012, get(T5_57884, NM(161), SITE(80135)), 1); })) {
return undefined;
}
Value r_57885 = ({ const Value t120013 = self; ({ const Value t120014[] = {o_57879, t_57880, me_57881, Value(Jmin(9.0, num(add(add(t_57880, Value((num(add(({ Value t120015 = get(o_57879, NM(59), SITE(80136)); add(t120015, get(T5_57884, NM(59), SITE(80137))); }), Value(6.0))) / Jmax(2.0, num(rel_57883))))), Value(1.0)))))}; invoke(t120013, NM(120), SITE(80138), t120014, uint32_t(4)); }); });
if (((!truthy(r_57885) || less(get(r_57885, NM(1004), SITE(80139)), Value(0.0), 1)) || (({ Value t120018 = get(r_57885, NM(2835), SITE(80140)); less(t120018, add(({ const Value t120016 = self; ({ const Value t120017[] = {o_57879}; invoke(t120016, NM(2847), SITE(80141), t120017, uint32_t(1)); }); }), Value(0.5)), 1); }) && less(g_57882, Value(4.0), 1)))) {
return undefined;
}
(void)({ const Value t120019 = add(get(T5_57884, NM(161), SITE(80142)), Value(1.6)); set(o_57879, NM(2849), t120019, SITE(80143)); t120019; });
Value why_57886 = (truthy(get(r_57885, NM(710), SITE(80149))) ? TX(6928) : (truthy(get(r_57885, NM(2836), SITE(80148))) ? TX(2862) : (truthy(({ const Value t120020[] = {get(r_57885, NM(146), SITE(80144)), ({ const Value t120021 = get(T5_57884, NM(4), SITE(80145)); ({ const Value t120022[] = {get(o_57879, NM(78), SITE(80146))}; invoke(t120021, NM(154), SITE(80147), t120022, uint32_t(1)); }); })}; call(G.S__1170, undefined, t120020, uint32_t(2)); })) ? TX(2233) : TX(1299))));
(void)({ const Value t120023 = self; ({ const Value t120024[] = {o_57879, r_57885, t_57880, why_57886, Value(G.LONG2_1080)}; invoke(t120023, NM(2850), SITE(80150), t120024, uint32_t(5)); }); });
return undefined;
}
// argue 33119
Value w8847(const Call& c) { Globals& G = *now_; (void)c;     Value t_58612 = c[0]; 
return made(SHAPE(1442), {Value((0.1 + (0.05 * num(({ const Value t122582[] = {Value((num(t_58612) * 5.0))}; call(G.sin2_1211, undefined, t122582, uint32_t(1)); }))))), listed({Value((0.42 + (0.06 * num(({ const Value t122583[] = {Value((num(t_58612) * 8.0))}; call(G.sin2_1211, undefined, t122583, uint32_t(1)); }))))), Value((0.02 + (0.12 * num(({ const Value t122584[] = {Value((num(t_58612) * 6.0))}; call(G.sin2_1211, undefined, t122584, uint32_t(1)); })))))}), listed({Value(0.25), Value(((-0.3) + (0.15 * num(({ const Value t122585[] = {Value((num(t_58612) * 4.0))}; call(G.sin2_1211, undefined, t122585, uint32_t(1)); })))))}), Value((0.05 * num(({ const Value t122586[] = {Value((num(t_58612) * 7.0))}; call(G.sin2_1211, undefined, t122586, uint32_t(1)); }))))});
}
// drink 33123
Value w8851(const Call& c) { Globals& G = *now_; (void)c;     Value t_58616 = c[0]; 
Value u_58617 = ({ const Value t122590[] = {t_58616, Value(5.0), Value(1.4)}; call(G.tog_1222, undefined, t122590, uint32_t(3)); });
return made(SHAPE(1445), {({ const Value t122591[] = {listed({Value(0.28), Value((-0.24))}), listed({Value(0.17), Value(0.1)}), u_58617}; call(G.mid2_1223, undefined, t122591, uint32_t(3)); }), G.E_1225, Value(((-0.35) * num(u_58617)))});
}
// function 34269
Value w8971(const Call& c) { (void)c;   const Value q2_58780 = c.fn->held_()[0]; const Value k_58775 = c.fn->held_()[1];  Value v_58782 = c[0]; Value i_58783 = c[1]; 
return Value(Jround(num(add(v_58782, Value(((num(element(q2_58780, i_58783)) - num(v_58782)) * num(k_58775)))))));
}
// function 34439
Value w8984(const Call& c) { (void)c;     Value a2_58856 = c[0]; Value b_58857 = c[1]; 
return add(Value((num(a2_58856) * 7.0)), b_58857);
}
// spot 37538
Value w9062(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_59203 = c[0]; Value side7_59204 = c[1]; Value town2_59205 = c[2]; 
return ({ const Value t123620[] = {({ Value t123622 = get(self, NM(648), SITE(83565)); element(t123622, ({ double t123621 = (less(side7_59204, Value(0.0), 1) ? 1.0 : 0.0); (t123621 + (truthy(town2_59205) ? 2.0 : 0.0)); })); }), n3_59203, Value(function(w9063, "", 0, {town2_59205, side7_59204, n3_59203, self}, 2))}; call(G.keep_1357, undefined, t123620, uint32_t(3)); });
}
// reedy 38883
Value w9182(const Call& c) { (void)c;     Value S37_59720 = c[0]; 
return Value(less(element(get(S37_59720, NM(13), SITE(84534)), 2.0), Value(120.0), 0));
}
// function 40246
Value w9293(const Call& c) { (void)c;     Value q2_60137 = c[0]; 
return Value(({ const bool t126807 = true; set(q2_60137, NM(1073), Value(t126807), SITE(85933)); t126807; }));
}
// function 44265
static Sleeper g9333(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60234 = c[0]; 
Value a2_60235 = ({ const Value t127168 = S37_60234; ({ const Value t127169[] = {TX(1257), TX(268)}; invoke(t127168, NM(1067), SITE(86199), t127169, uint32_t(2)); }); }); Value b_60236 = ({ const Value t127170 = S37_60234; ({ const Value t127171[] = {TX(1331), Value((num(get(S37_60234, NM(7), SITE(86200))) - 0.8)), get(S37_60234, NM(146), SITE(86201))}; invoke(t127170, NM(688), SITE(86202), t127171, uint32_t(3)); }); });
(void)({ const Value t127172 = get(S37_60234, NM(146), SITE(86203)); set(a2_60235, NM(146), t127172, SITE(86204)); t127172; });
{ double i_60237 = 0.0;
for (; (i_60237 < 5.0); (i_60237 = (i_60237 + 1.0))) {
{
(void)(co_await Each{({ const Value t127174 = a2_60235; ({ const Value t127175[] = {Value((num(({ Value t127176 = get(S37_60234, NM(7), SITE(86205)); add(t127176, Value((i_60237 * 0.5))); })) - 1.0)), get(S37_60234, NM(146), SITE(86206)), made(SHAPE(229), {Value(0.6)})}; invoke(t127174, NM(1065), SITE(86207), t127175, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t127177 = a2_60235; ({ const Value t127178[] = {TX(1032), ({ const Value t127179 = S37_60234; ({ const Value t127180[] = {Value(3.0), Value(6.0)}; invoke(t127179, NM(153), SITE(86208), t127180, uint32_t(2)); }); }), made(SHAPE(257), {TX(1047), Value(1.0)})}; invoke(t127177, NM(1069), SITE(86209), t127178, uint32_t(3)); }); })});
if (truthy(({ const Value t127181 = S37_60234; ({ const Value t127182[] = {Value(0.4)}; invoke(t127181, NM(259), SITE(86210), t127182, uint32_t(1)); }); }))) {
(void)({ const Value t127183 = S37_60234; ({ const Value t127184[] = {TX(1047), Value((-24.0)), a2_60235}; invoke(t127183, NM(1051), SITE(86211), t127184, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t127185 = a2_60235; ({ const Value t127186[] = {TX(1103), Value(2.5)}; invoke(t127185, NM(1069), SITE(86212), t127186, uint32_t(2)); }); })});
(void)({ const bool t127187 = true; set(b_60236, NM(1073), Value(t127187), SITE(86213)); t127187; });
(void)(co_await Each{({ const Value t127188 = a2_60235; invoke(t127188, NM(481), SITE(86214), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9333(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9333(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wait 46297
static Sleeper g9469(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value secs2_60688 = c[0]; 
Value t_60689 = Value(0.0);
while (less(t_60689, secs2_60688, 0)) {
(void)(t_60689 = ({ Value t129692 = t_60689; add(t129692, (co_await Rest{undefined})); }));
}
co_return undefined;
}
Value w9469(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9469(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// until 46310
static Sleeper g9471(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value f3_60695 = c[0]; Value t129702 = c[1]; if (t129702.undef()) t129702 = Value(60.0); Value most2_60696 = t129702; 
Value t_60697 = Value(0.0);
while ((!truthy(call(f3_60695, undefined, nullptr, uint32_t(0))) && less(t_60697, most2_60696, 0))) {
(void)(t_60697 = ({ Value t129703 = t_60697; add(t129703, (co_await Rest{undefined})); }));
}
co_return undefined;
}
Value w9471(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9471(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// lane 46808
Value w9559(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_60953 = c[0]; 
Value M7_60954 = get(self, NM(2511), SITE(88919));
return (({ Value t130536 = ({ const Value t130535[] = {Value((num(x_60953) - num(get(M7_60954, NM(7), SITE(88923)))))}; call(G.abs7_1551, undefined, t130535, uint32_t(1)); }); less(t130536, Value((num(get(M7_60954, NM(59), SITE(88924))) / 2.0)), 0); }) ? get(M7_60954, NM(146), SITE(88920)) : Value((30.0 - ({ double t130534 = ({ double t130531 = (30.0 - num(get(M7_60954, NM(146), SITE(88921)))); (t130531 * num(({ const Value t130530[] = {x_60953, Value(14.1)}; call(G.lat_1372, undefined, t130530, uint32_t(2)); }))); }); (t130534 / num(({ const Value t130532[] = {Value(1.0), ({ const Value t130533[] = {get(M7_60954, NM(7), SITE(88922)), Value(14.1)}; call(G.lat_1372, undefined, t130533, uint32_t(2)); })}; call(G.max8_1550, undefined, t130532, uint32_t(2)); }))); }))));
}
// table 47133
Value w9618(const Call& c) { Globals& G = *now_; (void)c;     Value K_61217 = c[0]; Value a2_61218 = c[1]; Value x_61219 = c[2]; Value y_61220 = c[3]; Value m3_61221 = c[4]; Value t_61222 = c[5]; Value line9_61223 = c[6]; 
Value P16_61224 = ({ const Value t131030[] = {K_61217, a2_61218, x_61219, y_61220, m3_61221, line9_61223}; call(G.pen2_1573, undefined, t131030, uint32_t(6)); }); Value w_61225 = ({ const Value t131031[] = {({ const Value t131032 = get(a2_61218, NM(177), SITE(89250)); truthy(t131032) ? t131032 : TX(7067); })}; call(t_61222, undefined, t131031, uint32_t(1)); });
(void)({ const Value t131033 = P16_61224; ({ const Value t131034[] = {Value((-0.9)), Value(0.7), Value(1.8), Value(0.06), w_61225}; invoke(t131033, NM(84), SITE(89251), t131034, uint32_t(5)); }); });
(void)({ const Value t131035 = P16_61224; ({ const Value t131036[] = {listed({listed({Value((-0.55)), Value(0.7)}), listed({Value((-0.8)), Value(0.0)})}), w_61225, Value(0.07)}; invoke(t131035, NM(49), SITE(89252), t131036, uint32_t(3)); }); });
(void)({ const Value t131037 = P16_61224; ({ const Value t131038[] = {listed({listed({Value(0.55), Value(0.7)}), listed({Value(0.8), Value(0.0)})}), w_61225, Value(0.07)}; invoke(t131037, NM(49), SITE(89253), t131038, uint32_t(3)); }); });
(void)({ const Value t131039 = P16_61224; ({ const Value t131040[] = {Value((-0.85)), Value(0.42), Value(1.7), Value(0.05), w_61225}; invoke(t131039, NM(84), SITE(89254), t131040, uint32_t(5)); }); });
if (truthy(get(a2_61218, NM(1107), SITE(89255)))) {
for (Walk t131041(({ const Value t131043 = listed({listed({Value((-0.5)), TX(7068), Value(0.07)}), listed({Value((-0.2)), TX(107), Value(0.14)}), listed({Value(0.05), TX(778), Value(0.09)}), listed({Value(0.3), TX(7069), Value(0.06)}), listed({Value(0.55), TX(6708), Value(0.18)})}); ({ const Value t131044[] = {Value(0.0), get(a2_61218, NM(1107), SITE(89256))}; invoke(t131043, NM(237), SITE(89257), t131044, uint32_t(2)); }); })); t131041.next();) { const Value t131042 = listOf(t131041.now()); Value u_61226 = element(t131042, 0.0); Value q2_61227 = element(t131042, 1.0); Value h4_61228 = element(t131042, 2.0);
(void)({ const Value t131045 = P16_61224; ({ const Value t131046[] = {u_61226, Value(0.76), Value(0.14), h4_61228, ({ const Value t131047[] = {q2_61227}; call(t_61222, undefined, t131047, uint32_t(1)); })}; invoke(t131045, NM(84), SITE(89258), t131046, uint32_t(5)); }); });
}
}
return undefined;
}
// handcart 47299
Value w9650(const Call& c) { Globals& G = *now_; (void)c;     Value K_61477 = c[0]; Value a2_61478 = c[1]; Value x_61479 = c[2]; Value y_61480 = c[3]; Value m3_61481 = c[4]; Value t_61482 = c[5]; Value line9_61483 = c[6]; 
Value P16_61484 = ({ const Value t131342[] = {K_61477, a2_61478, x_61479, y_61480, m3_61481, line9_61483}; call(G.pen2_1573, undefined, t131342, uint32_t(6)); });
(void)({ const Value t131343 = P16_61484; ({ const Value t131344[] = {listed({listed({Value((-0.3)), Value(1.1)}), listed({Value((-0.08)), Value(0.06)}), listed({Value(0.3), Value(0.06)})}), ({ const Value t131345[] = {TX(1052)}; call(t_61482, undefined, t131345, uint32_t(1)); }), Value(0.045)}; invoke(t131343, NM(49), SITE(89386), t131344, uint32_t(3)); }); });
(void)({ const Value t131346[] = {P16_61484, t_61482, Value((-0.08)), Value(0.12)}; call(G.wheel3_1574, undefined, t131346, uint32_t(4)); });
{ double i_61485 = 0.0;
for (; ({ double t131349 = i_61485; less(Value(t131349), ({ const Value t131348 = get(a2_61478, NM(153), SITE(89387)); truthy(t131348) ? t131348 : Value(3.0); }), 0); }); (i_61485 = (i_61485 + 1.0))) {
(void)({ const Value t131350 = P16_61484; ({ const Value t131351[] = {Value(((-0.08) + (i_61485 * 0.02))), Value((0.1 + (i_61485 * 0.31))), Value(0.4), Value(0.3), ({ const Value t131352[] = {({ Value t131353 = listed({TX(776), TX(72), TX(7081)}); element(t131353, Jmod(i_61485, 3.0)); })}; call(t_61482, undefined, t131352, uint32_t(1)); })}; invoke(t131350, NM(84), SITE(89388), t131351, uint32_t(5)); }); });
} }
return undefined;
}
// keep 49176
Value w9806(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_61941 = c[0]; Value k_61942 = c[1]; Value f3_61943 = c[2]; Value most2_61944 = c[3]; 
Value v_61945 = ({ const Value t132600 = m3_61941; ({ const Value t132601[] = {k_61942}; invoke(t132600, NM(203), SITE(90424), t132601, uint32_t(1)); }); });
if (({ Value t132602 = v_61945; equal(t132602, ({ 0.0; undefined; })); })) {
{
if (less(get(m3_61941, NM(204), SITE(90425)), most2_61944, 1)) {
(void)({ const Value t132603 = m3_61941; invoke(t132603, NM(205), SITE(90426), nullptr, uint32_t(0)); });
}
(void)({ const Value t132604 = m3_61941; ({ const Value t132605[] = {k_61942, (v_61945 = call(f3_61943, undefined, nullptr, uint32_t(0)))}; invoke(t132604, NM(206), SITE(90427), t132605, uint32_t(2)); }); });
}
}
return v_61945;
}
// function 49336
Value w9855(const Call& c) { (void)c;   const Value X_62132 = c.fn->held_()[0]; const Value o_62133 = c.fn->held_()[1];  const Value t132993 = listOf(c[0]); Value x_62141 = element(t132993, 0.0); Value y_62142 = element(t132993, 1.0); 
return listed({add(X_62132, y_62142), Value((num(o_62133) - num(x_62141)))});
}
// bite 49521
Value w9883(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_62338 = c[0]; Value l_62339 = c[1]; Value d_62340 = c[2]; Value side7_62341 = c[3]; Value near13_62342 = c[4]; Value far7_62343 = c[5]; Value j_62344 = c[6]; Value u_62345 = c[7]; Value put7_62346 = c[8]; 
if (truthy(({ const bool t133312 = less(side7_62341, Value(0.0), 1); !t133312 ? Value(t133312) : ({ const Value t133310 = get(({ const Value t133308 = self; ({ const Value t133309[] = {Value(((num(j_62344) * G.CELL7_1613) + 1.0))}; invoke(t133308, NM(1402), SITE(90715), t133309, uint32_t(1)); }); }), NM(1088), SITE(90716)); ({ const Value t133311[] = {Value(function(w9884, "", 1, {X_62338, l_62339}, 2))}; invoke(t133310, NM(56), SITE(90717), t133311, uint32_t(1)); }); }); }))) {
return undefined;
}
Value n3_62347 = ({ const Value t133313[] = {Value(5.0), ({ const Value t133314[] = {Value((num(l_62339) / 0.5))}; call(G.round6_1619, undefined, t133314, uint32_t(1)); })}; call(G.max9_1621, undefined, t133313, uint32_t(2)); }); Value out10_62348 = Value(array()); Value back5_62349 = Value(array()); Value id_62350 = ({ const Value t133315[] = {Value((num(u_62345) * 9999.0))}; call(G.floor4_1618, undefined, t133315, uint32_t(1)); });
{ double i_62352 = 0.0;
for (; less(Value(i_62352), n3_62347, 2); (i_62352 = (i_62352 + 1.0))) {
{
Value s2_62353 = add(X_62338, Value(((num(l_62339) * i_62352) / num(n3_62347)))); Value e_62354 = (less(side7_62341, Value(0.0), 1) ? Value((num(({ const Value t133317[] = {s2_62353}; call(near13_62342, undefined, t133317, uint32_t(1)); })) - 0.02)) : add(({ const Value t133318[] = {s2_62353}; call(far7_62343, undefined, t133318, uint32_t(1)); }), Value(0.02))); double k_62355 = ({ double t133325 = (Jpow(num(({ const Value t133319[] = {Value(((M_PI * i_62352) / num(n3_62347)))}; call(G.sin8_1623, undefined, t133319, uint32_t(1)); })), 0.6) * num(d_62340)); (t133325 * ({ double t133324 = (0.5 + (0.35 * num(({ const Value t133320 = self; ({ const Value t133321[] = {Value(206.0), add(id_62350, j_62344), Value(i_62352)}; invoke(t133320, NM(209), SITE(90718), t133321, uint32_t(3)); }); })))); (t133324 + (0.6 * num(({ const Value t133322 = self; ({ const Value t133323[] = {Value(206.0), add(id_62350, j_62344), Value(double(i32(i_62352) >> (u32(2.0) & 31)))}; invoke(t133322, NM(209), SITE(90719), t133323, uint32_t(3)); }); })))); })); });
(void)({ const Value t133326 = out10_62348; ({ const Value t133327[] = {listed({s2_62353, e_62354})}; invoke(t133326, NM(2), SITE(90720), t133327, uint32_t(1)); }); });
if (truthy(({ const double t133328 = i_62352; !truthy(t133328) ? Value(t133328) : Value(less(Value(i_62352), n3_62347, 0)); }))) {
(void)({ const Value t133329 = back5_62349; ({ const Value t133330[] = {listed({s2_62353, add(e_62354, Value((num(side7_62341) * k_62355)))})}; invoke(t133329, NM(1119), SITE(90721), t133330, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t133331[] = {({ Arr* t133332 = array(2); spread(t133332, out10_62348); spread(t133332, back5_62349); Value{t133332}; })}; call(put7_62346, undefined, t133331, uint32_t(1)); });
return undefined;
}
// function 49626
Value w9909(const Call& c) { (void)c;     Value m3_62463 = c[0]; 
return get(m3_62463, NM(2053), SITE(90819));
}
// cb 49957
Value w9934(const Call& c) { Globals& G = *now_; (void)c;     Value W9_62628 = c[0]; Value seed2_62629 = c[1]; Value r_62630 = c[2]; Value p_62631 = c[3]; 
Value l_62632 = Value(array()); double foot8_62633 = 0.115; Value age2_62634 = ({ const Value t133769 = ({ Value t133767; t133767 = ({ const Value t133768 = p_62631; if (t133768.none()) goto L133766; get(t133768, NM(1176), SITE(90840)); }); L133766: t133767; }); !t133769.none() ? t133769 : Value(1.0); }); double x_62635 = (num(W9_62628) * num(({ const Value t133770[] = {Value(0.56), Value(0.64)}; call(r_62630, undefined, t133770, uint32_t(2)); }))); Value k_62636 = (less(age2_62634, Value(0.5), 0) ? ({ const Value t133771[] = {Value(0.7), Value(0.8)}; call(r_62630, undefined, t133771, uint32_t(2)); }) : Value(0.87)); double wa_62637 = ({ double t133773 = (num(W9_62628) * 0.22); Jmin(t133773, num(({ const Value t133772[] = {Value(0.2), Value(0.28)}; call(r_62630, undefined, t133772, uint32_t(2)); }))); });
(void)({ const Value t133774[] = {l_62632, r_62630, Value((x_62635 - (wa_62637 * num(({ const Value t133775[] = {Value(1.5), Value(2.1)}; call(r_62630, undefined, t133775, uint32_t(2)); }))))), Value((x_62635 + (wa_62637 * num(({ const Value t133776[] = {Value(1.7), Value(2.3)}; call(r_62630, undefined, t133776, uint32_t(2)); }))))), Value(foot8_62633), ({ const Value t133777[] = {Value(0.05), Value(0.085)}; call(r_62630, undefined, t133777, uint32_t(2)); }), Value(16.0)}; call(G.bank2_1661, undefined, t133774, uint32_t(7)); });
(void)({ double t133779 = (num(k_62636) - foot8_62633); double t133780 = (3.0 + double(i32((num(call(r_62630, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0))); Value t133781 = ({ const Value t133778[] = {Value((-0.1)), Value(0.0)}; call(r_62630, undefined, t133778, uint32_t(2)); }); f1798(l_62632, r_62630, x_62635, foot8_62633, Value(t133779), wa_62637, t133780, t133781, W9_62628, (less(age2_62634, Value(0.5), 0) ? 0.0 : 2.0)); });
{ double i_62638 = 0.0; double n3_62639 = (2.0 + double(i32((num(call(r_62630, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0)));
for (; (i_62638 < n3_62639); (i_62638 = (i_62638 + 1.0))) {
{
double u_62640 = (num(({ double t133784 = i_62638; add(Value(t133784), ({ const Value t133783[] = {Value(0.2), Value(0.8)}; call(r_62630, undefined, t133783, uint32_t(2)); })); })) / n3_62639);
(void)({ double t133791 = ({ double t133788 = ({ double t133786 = (num(k_62636) - foot8_62633); (t133786 * num(({ const Value t133785[] = {Value(0.62), Value(0.16), Value(u_62640)}; call(G.mix3_257, undefined, t133785, uint32_t(3)); }))); }); (t133788 * num(({ const Value t133787[] = {Value(0.8), Value(1.15)}; call(r_62630, undefined, t133787, uint32_t(2)); }))); }); double t133792 = (wa_62637 * num(({ const Value t133789[] = {Value(0.42), Value(0.22), Value(u_62640)}; call(G.mix3_257, undefined, t133789, uint32_t(3)); }))); f1797(l_62632, r_62630, Value((x_62635 + (wa_62637 * (1.05 + (1.15 * u_62640))))), Value(foot8_62633), Value(t133791), t133792, Value(1.9), ({ const Value t133790[] = {Value((-0.2)), Value(0.0)}; call(r_62630, undefined, t133790, uint32_t(2)); }), Value(0.04)); });
}
} }
return listed({l_62632, made(SHAPE(1590), {Value(3.0), Value(7.0), Value(foot8_62633), Value(1.0), Value(function(w9935, "calm", 2, {}, 2))}), made(SHAPE(1591), {Value(foot8_62633), Value(1.0), Value(0.08), Value(0.46), Value(0.5), Value(x_62635), Value(wa_62637), k_62636})});
}
// function 50155
Value w9952(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_62856 = c.fn->held_()[0]; const Value a2_62860 = c.fn->held_()[1]; const Value s2_62862 = c.fn->held_()[2]; const Value w_62861 = c.fn->held_()[3]; const Value ph_62858 = c.fn->held_()[4]; const Value old3_62863 = c.fn->held_()[5];  Value x_62864 = c[0]; Value y_62865 = c[1]; 
double u_62866 = (num(x_62864) / num(W9_62856)); double c2_62867 = ({ double t134084 = (0.5 + (((num(a2_62860) * (num(x_62864) - (num(W9_62856) / 2.0))) / num(W9_62856)) * 4.0)); (t134084 + (0.02 * num(({ const Value t134083[] = {add(Value((num(x_62864) * 0.1)), s2_62862), Value(0.3)}; call(G.fb_1651, undefined, t134083, uint32_t(2)); })))); }); double k_62868 = (num(w_62861) * num(({ const Value t134085[] = {Value(0.45), Value(1.2), Value(u_62866)}; call(G.mix3_257, undefined, t134085, uint32_t(3)); }))); double v_62869 = ((num(y_62865) - c2_62867) / k_62868); Value t_62870 = ({ const Value t134086[] = {add(Value((num(x_62864) * 0.9)), s2_62862), Value(({ double t134087 = (num(y_62865) * 1.2); (t134087 + (num(ph_62858) * 0.01)); }))}; call(G.fb_1651, undefined, t134086, uint32_t(2)); }); double b_62871 = std::exp((((-v_62869) * v_62869) * ((v_62869 < 0.0) ? 0.7 : 1.6)));
(void)(G.A_1653 = ({ const Value t134088[] = {Value(({ double t134096 = ({ double t134092 = ({ double t134090 = (b_62871 * (1.0 + ((1.1 * num(old3_62863)) * num(t_62870)))); (t134090 * num(({ const Value t134089[] = {Value(u_62866), Value(0.0), Value(0.12)}; call(G.ease_259, undefined, t134089, uint32_t(3)); }))); }); (t134092 * (1.0 - num(({ const Value t134091[] = {Value(u_62866), Value(0.6), Value(1.0)}; call(G.ease_259, undefined, t134091, uint32_t(3)); })))); }); (t134096 * (1.0 - ({ double t134095 = (0.7 * num(old3_62863)); (t134095 * num(({ const Value t134093[] = {({ const Value t134094[] = {add(Value((num(x_62864) * 0.16)), s2_62862), Value(0.7)}; call(G.fb_1651, undefined, t134094, uint32_t(2)); }), Value(0.05), Value(0.3)}; call(G.ease_259, undefined, t134093, uint32_t(3)); }))); }))); }))}; call(G.clamp4_256, undefined, t134088, uint32_t(1)); }));
(void)(G.H2_1654 = Value(0.0));
(void)(G.O_1655 = Value((0.15 * (1.0 - b_62871))));
return undefined;
}
// put 51580
Value w10016(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value choice_63270 = c[0]; Value t134919 = c[1]; if (t134919.undef()) t134919 = Value(false); Value at15_63271 = t134919; 
(void)({ const Value t134920 = (truthy(element(G.WEATHERS_1715, choice_63270)) ? choice_63270 : Value(0.0)); set(self, NM(2964), t134920, SITE(91522)); t134920; });
if (({ Value t134921 = get(self, NM(2964), SITE(91523)); equal(t134921, Value(G.RANDOM_1717)); })) {
{
(void)({ const double t134922 = 0.0; set(self, NM(2971), Value(t134922), SITE(91524)); t134922; });
(void)({ const double t134923 = 3.0; set(self, NM(531), Value(t134923), SITE(91525)); t134923; });
if (truthy(at15_63271)) {
(void)({ const Value t134924 = self; ({ const Value t134925[] = {TX(7110), Value(0.0)}; invoke(t134924, NM(396), SITE(91526), t134925, uint32_t(2)); }); });
}
(void)({ const double t134926 = (truthy(at15_63271) ? 1.0 : 20.0); set(self, NM(2972), Value(t134926), SITE(91527)); t134926; });
return undefined;
}
}
(void)({ const Value t134927 = self; ({ const Value t134928[] = {(({ Value t134930 = get(self, NM(2964), SITE(91530)); equal(t134930, Value(G.LIVE2_1716)); }) ? (truthy(get(self, NM(945), SITE(91528))) ? TX(7111) : TX(3308)) : ({ Value t134929 = G.WEATHERS_1715; element(t134929, get(self, NM(2964), SITE(91529))); })), Value((truthy(at15_63271) ? 0.0 : 9.0))}; invoke(t134927, NM(396), SITE(91531), t134928, uint32_t(2)); }); });
return undefined;
}
// line 51681
Value w10032(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (({ Value t135031 = get(self, NM(2964), SITE(91614)); equal(t135031, Value(G.LIVE2_1716)); })) {
return (truthy(get(self, NM(945), SITE(91621))) ? glue({get(get(self, NM(1074), SITE(91615)), NM(65), SITE(91616)), TX(7123), Value(Jround(num(get(get(self, NM(945), SITE(91617)), NM(142), SITE(91618))))), TX(7124), G.CREDIT_1726}) : glue({TX(7125), get(get(self, NM(1074), SITE(91619)), NM(65), SITE(91620)), TX(7126), G.CREDIT_1726}));
}
Value n3_63310 = get(self, NM(581), SITE(91622)); Value T5_63311 = ({ const Value t135035 = ({ Value t135033; t135033 = ({ const Value t135034 = get(self, NM(1314), SITE(91623)); if (t135034.none()) goto L135032; get(t135034, NM(142), SITE(91624)); }); L135032: t135033; }); !t135035.none() ? t135035 : Value(10.0); });
if ((((equal(n3_63310, TX(7127)) || equal(n3_63310, TX(7118))) || equal(n3_63310, TX(7113))) && less(get(self, NM(542), SITE(91625)), Value(14.0), 1))) {
return TX(7128);
}
if ((equal(n3_63310, TX(7119)) && !truthy(get(self, NM(514), SITE(91626))))) {
return TX(7129);
}
return (({ Value t135036 = get(self, NM(2964), SITE(91628)); equal(t135036, Value(G.RANDOM_1717)); }) ? get(self, NM(65), SITE(91627)) : TX(2));
}
// cut 53246
Value w10152(const Call& c) { (void)c;     Value dx_63983 = c[0]; Value dy_63984 = c[1]; Value max12_63985 = c[2]; 
return Value(Jmin(1.0, (num(max12_63985) / ({ const double t137385 = Jhypot(num(dx_63983), num(dy_63984)); truthy(t137385) ? t137385 : 1.0; }))));
}
// lay3 53566
Value f10178(Value z0_64193, Value z1_64194, Value k_64195, Value c2_64152, Value K_64150, Value dX_64190, Value n3_64189, Value PX_64159, Value PY_64160, Value world_64161) { Globals& G = *now_; 
bool on13_64196 = false;
(void)({ const Value t137845 = c2_64152; invoke(t137845, NM(186), SITE(93963), nullptr, uint32_t(0)); });
{ double X_64197 = (std::floor((num(get(K_64150, NM(155), SITE(93964))) / 10.0)) * 10.0);
for (; ({ double t137847 = X_64197; less(Value(t137847), get(K_64150, NM(156), SITE(93965)), 0); }); (void)(X_64197 = (X_64197 + 10.0))) {
{
Value q3_64198 = ({ const Value t137848[] = {Value((X_64197 + 5.0))}; call(k_64195, undefined, t137848, uint32_t(1)); });
if (less(q3_64198, Value(0.3), 0)) {
continue;
}
(void)(on13_64196 = true);
Value i0_64199 = ({ const Value t137849[] = {Value(Jround((({ double t137850 = X_64197; (t137850 - num(get(K_64150, NM(155), SITE(93966)))); }) / num(dX_64190)))), Value(0.0), n3_64189}; call(G.clamp4_256, undefined, t137849, uint32_t(3)); }); Value i1_64200 = ({ const Value t137851[] = {Value(Jround((({ double t137852 = (X_64197 + 10.0); (t137852 - num(get(K_64150, NM(155), SITE(93967)))); }) / num(dX_64190)))), Value(0.0), n3_64189}; call(G.clamp4_256, undefined, t137851, uint32_t(3)); }); Value a2_64201 = ({ Value t137853 = get(K_64150, NM(155), SITE(93968)); add(t137853, Value((num(i0_64199) * num(dX_64190)))); }); Value b_64202 = ({ Value t137854 = get(K_64150, NM(155), SITE(93969)); add(t137854, Value((num(i1_64200) * num(dX_64190)))); });
(void)({ const Value t137855 = c2_64152; ({ const Value t137856[] = {({ const Value t137857[] = {a2_64201, ({ const Value t137858[] = {i0_64199}; call(z0_64193, undefined, t137858, uint32_t(1)); })}; call(PX_64159, undefined, t137857, uint32_t(2)); }), ({ const Value t137859[] = {({ const Value t137860 = world_64161; ({ const Value t137861[] = {a2_64201}; invoke(t137860, NM(42), SITE(93970), t137861, uint32_t(1)); }); }), ({ const Value t137862[] = {i0_64199}; call(z0_64193, undefined, t137862, uint32_t(1)); })}; call(PY_64160, undefined, t137859, uint32_t(2)); })}; invoke(t137855, NM(193), SITE(93971), t137856, uint32_t(2)); }); });
(void)({ const Value t137863 = c2_64152; ({ const Value t137864[] = {({ const Value t137865[] = {b_64202, ({ const Value t137866[] = {i1_64200}; call(z0_64193, undefined, t137866, uint32_t(1)); })}; call(PX_64159, undefined, t137865, uint32_t(2)); }), ({ const Value t137867[] = {({ const Value t137868 = world_64161; ({ const Value t137869[] = {b_64202}; invoke(t137868, NM(42), SITE(93972), t137869, uint32_t(1)); }); }), ({ const Value t137870[] = {i1_64200}; call(z0_64193, undefined, t137870, uint32_t(1)); })}; call(PY_64160, undefined, t137867, uint32_t(2)); })}; invoke(t137863, NM(192), SITE(93973), t137864, uint32_t(2)); }); });
(void)({ const Value t137871 = c2_64152; ({ const Value t137872[] = {({ const Value t137873[] = {b_64202, ({ const Value t137874[] = {i1_64200}; call(z1_64194, undefined, t137874, uint32_t(1)); })}; call(PX_64159, undefined, t137873, uint32_t(2)); }), ({ const Value t137875[] = {({ const Value t137876 = world_64161; ({ const Value t137877[] = {b_64202}; invoke(t137876, NM(42), SITE(93974), t137877, uint32_t(1)); }); }), ({ const Value t137878[] = {i1_64200}; call(z1_64194, undefined, t137878, uint32_t(1)); })}; call(PY_64160, undefined, t137875, uint32_t(2)); })}; invoke(t137871, NM(192), SITE(93975), t137872, uint32_t(2)); }); });
(void)({ const Value t137879 = c2_64152; ({ const Value t137880[] = {({ const Value t137881[] = {a2_64201, ({ const Value t137882[] = {i0_64199}; call(z1_64194, undefined, t137882, uint32_t(1)); })}; call(PX_64159, undefined, t137881, uint32_t(2)); }), ({ const Value t137883[] = {({ const Value t137884 = world_64161; ({ const Value t137885[] = {a2_64201}; invoke(t137884, NM(42), SITE(93976), t137885, uint32_t(1)); }); }), ({ const Value t137886[] = {i0_64199}; call(z1_64194, undefined, t137886, uint32_t(1)); })}; call(PY_64160, undefined, t137883, uint32_t(2)); })}; invoke(t137879, NM(192), SITE(93977), t137880, uint32_t(2)); }); });
}
} }
if (on13_64196) {
(void)({ const Value t137887 = c2_64152; invoke(t137887, NM(188), SITE(93978), nullptr, uint32_t(0)); });
}
return undefined;
}
// clip 54374
Value w10240(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_64969 = c[0]; Value b_64970 = c[1]; Value w_64971 = c[2]; Value h4_64972 = c[3]; Value f3_64973 = c[4]; Value t139051 = c[5]; if (t139051.undef()) t139051 = Value(0.0); Value r_64974 = t139051; 
Value x_64975 = get(self, NM(7), SITE(94949));
(void)({ const Value t139052 = x_64975; invoke(t139052, NM(35), SITE(94950), nullptr, uint32_t(0)); });
(void)({ const Value t139053 = x_64975; invoke(t139053, NM(186), SITE(94951), nullptr, uint32_t(0)); });
if (truthy(r_64974)) { (void)({ const Value t139054 = x_64975; ({ const Value t139055[] = {a2_64969, b_64970, w_64971, h4_64972, r_64974}; invoke(t139054, NM(1546), SITE(94952), t139055, uint32_t(5)); }); });
 } else { (void)({ const Value t139056 = x_64975; ({ const Value t139057[] = {a2_64969, b_64970, w_64971, h4_64972}; invoke(t139056, NM(250), SITE(94953), t139057, uint32_t(4)); }); });
 }
(void)({ const Value t139058 = x_64975; invoke(t139058, NM(322), SITE(94954), nullptr, uint32_t(0)); });
(void)({ const Value t139059[] = {self}; call(f3_64973, undefined, t139059, uint32_t(1)); });
(void)({ const Value t139060 = x_64975; invoke(t139060, NM(40), SITE(94955), nullptr, uint32_t(0)); });
return undefined;
}
// function 54763
Value w10278(const Call& c) { (void)c;     Value p2_65103 = c[0]; 
return ({ const Value t139510 = p2_65103; ({ const Value t139511[] = {Value(0.0), Value(0.0), Value(0.33), Value(0.02), TX(7213), TX(7214)}; invoke(t139510, NM(165), SITE(95194), t139511, uint32_t(6)); }); });
}
// haze 56018
Value w10399(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_65526 = c[0]; Value s2_65527 = c[1]; 
const Value t140548 = K_65526; needObject(t140548); Value L3_65528 = get(t140548, NM(198), SITE(95820)); Value mixc17_65529 = get(t140548, NM(269), SITE(95821)); Value world_65530 = get(t140548, NM(157), SITE(95822)); Value t_65531 = ({ const Value t140549[] = {get(world_65530, NM(79), SITE(95823)), ({ const Value t140550 = world_65530; ({ const Value t140551[] = {s2_65527}; invoke(t140550, NM(438), SITE(95824), t140551, uint32_t(1)); }); })}; call(G.soilOf_288, undefined, t140549, uint32_t(2)); });
return ({ const Value t140552[] = {({ const Value t140553[] = {({ const Value t140554 = L3_65528; ({ const Value t140555[] = {({ const Value t140556 = t_65531; ({ const Value t140557[] = {Value(function(w10400, "", 2, {}, 2))}; invoke(t140556, NM(16), SITE(95825), t140557, uint32_t(1)); }); })}; invoke(t140554, NM(302), SITE(95826), t140555, uint32_t(1)); }); }), get(L3_65528, NM(308), SITE(95827)), Value(0.07)}; call(mixc17_65529, undefined, t140553, uint32_t(3)); }), ({ const Value t140558 = t_65531; ({ const Value t140559[] = {Value(function(w10401, "", 1, {}, 2))}; invoke(t140558, NM(16), SITE(95828), t140559, uint32_t(1)); }); }), Value((0.7 * num(get(L3_65528, NM(230), SITE(95829)))))}; call(mixc17_65529, undefined, t140552, uint32_t(3)); });
}
// rgb5 56753
Value w10428(const Call& c) { Globals& G = *now_; (void)c;     Value L3_65683 = c[0]; Value a2_65684 = c[1]; Value b_65685 = c[2]; 
double l_65686 = Jpow(num(({ Value t140750 = add(L3_65683, Value((0.3963377774 * num(a2_65684)))); add(t140750, Value((0.2158037573 * num(b_65685)))); })), 3.0); double m3_65687 = Jpow(({ double t140751 = (num(L3_65683) - (0.1055613458 * num(a2_65684))); (t140751 - (0.0638541728 * num(b_65685))); }), 3.0); double s2_65688 = Jpow(({ double t140752 = (num(L3_65683) - (0.0894841775 * num(a2_65684))); (t140752 - (1.291485548 * num(b_65685))); }), 3.0);
return listed({({ const Value t140753[] = {Value((((4.0767416621 * l_65686) - (3.3077115913 * m3_65687)) + (0.2309699292 * s2_65688)))}; call(G.s8_1925, undefined, t140753, uint32_t(1)); }), ({ const Value t140754[] = {Value(((((-1.2684380046) * l_65686) + (2.6097574011 * m3_65687)) - (0.3413193965 * s2_65688)))}; call(G.s8_1925, undefined, t140754, uint32_t(1)); }), ({ const Value t140755[] = {Value(((((-0.0041960863) * l_65686) - (0.7034186147 * m3_65687)) + (1.707614701 * s2_65688)))}; call(G.s8_1925, undefined, t140755, uint32_t(1)); })});
}
// function 58195
Value w10530(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66275 = c[0]; 
return ({ const Value t141943[] = {s2_66275, Value(0.5)}; call(G.branches_2015, undefined, t141943, uint32_t(2)); });
}
// runOf 63903
Value w10639(const Call& c) { (void)c;     Value i_67021 = c[0]; 
double d_67022 = (truthy(double(i32(num(get(i_67021, NM(144), SITE(97889)))) & i32(1.0))) ? 1.0 : (-1.0)); Value sd_67023 = get(i_67021, NM(144), SITE(97890));
return made(SHAPE(1651), {Value(function(w10640, "X", 1, {i_67021, Value(d_67022), sd_67023}, 2)), Value(function(w10641, "w", 1, {sd_67023}, 2))});
}
// species 64701
Value w10735(const Call& c) { (void)c;     Value r_67422 = c[0]; 
return (less(r_67422, Value(0.5), 0) ? listed({TX(109), Value(6.0), Value(12.0)}) : (less(r_67422, Value(0.8), 0) ? listed({TX(1874), Value(12.0), Value(22.0)}) : listed({TX(115), Value(1.2), Value(3.0)})));
}
// low3 65859
Value w10856(const Call& c) { (void)c;     Value g_67916 = c[0]; Value w_67917 = c[1]; 
(void)({ const Value t145851 = listed({listed({Value(((-0.1) * num(w_67917))), Value(0.0)}), listed({Value(((-0.7) * num(w_67917))), Value(0.34)}), listed({Value(((-0.62) * num(w_67917))), Value(0.68)}), listed({Value(((-0.2) * num(w_67917))), Value(0.95)}), listed({Value((0.24 * num(w_67917))), Value(1.0)}), listed({Value((0.66 * num(w_67917))), Value(0.7)}), listed({Value((0.72 * num(w_67917))), Value(0.36)}), listed({Value((0.1 * num(w_67917))), Value(0.0)})}); set(g_67916, NM(368), t145851, SITE(99088)); t145851; });
return g_67916;
}
// pinyon 65968
Value w10877(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t145975[] = {Value(6.0), G.pinyon_2202}; call(G.set4_2189, undefined, t145975, uint32_t(2)); });
}
// truckstop 66902
Value w10925(const Call& c) { Globals& G = *now_; (void)c;     Value K_68349 = c[0]; Value i_68350 = c[1]; Value T5_68351 = c[2]; 
const Value t147229 = T5_68351; needObject(t147229); Value r_68352 = get(t147229, NM(165), SITE(99867)); Value P16_68353 = ({ const Value t147230[] = {K_68349, get(T5_68351, NM(122), SITE(99868)), add(get(T5_68351, NM(8), SITE(99869)), Value(1.0)), get(T5_68351, NM(270), SITE(99870)), get(T5_68351, NM(49), SITE(99871))}; call(G.pen4_2184, undefined, t147230, uint32_t(5)); });
(void)({ const double t147231 = 0.9; set(get(K_68349, NM(167), SITE(99872)), NM(189), Value(t147231), SITE(99873)); t147231; });
(void)({ const Value t147232 = P16_68353; ({ const Value t147233[] = {Value((-40.0)), Value(0.0), Value(22.0), Value(4.4), ({ const Value t147234 = T5_68351; ({ const Value t147235[] = {listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t147234, NM(275), SITE(99874), t147235, uint32_t(1)); }); })}; invoke(t147232, NM(84), SITE(99875), t147233, uint32_t(5)); }); });
(void)({ const Value t147236 = P16_68353; ({ const Value t147237[] = {Value((-40.6)), Value(4.4), Value(23.2), Value(1.0), ({ const Value t147238 = T5_68351; ({ const Value t147239[] = {listed({Value(172.0), Value(66.0), Value(50.0)})}; invoke(t147238, NM(275), SITE(99876), t147239, uint32_t(1)); }); })}; invoke(t147236, NM(84), SITE(99877), t147237, uint32_t(5)); }); });
{ double e_68354 = 0.0;
for (; (e_68354 < 6.0); (e_68354 = (e_68354 + 1.0))) {
(void)({ const Value t147241 = P16_68353; ({ const Value t147242[] = {Value(((-38.6) + (e_68354 * 3.3))), Value(0.8), Value(2.6), Value(2.2), ({ const Value t147243[] = {K_68349, Value(0.15)}; call(G.pane2_2183, undefined, t147243, uint32_t(2)); })}; invoke(t147241, NM(84), SITE(99878), t147242, uint32_t(5)); }); });
} }
(void)({ const Value t147244 = P16_68353; ({ const Value t147245[] = {Value((-10.0)), Value(6.0), Value(26.0), Value(1.3), ({ const Value t147246 = T5_68351; ({ const Value t147247[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t147246, NM(275), SITE(99879), t147247, uint32_t(1)); }); })}; invoke(t147244, NM(84), SITE(99880), t147245, uint32_t(5)); }); });
(void)({ const Value t147248 = P16_68353; ({ const Value t147249[] = {({ const Value t147250 = listed({Value((-8.0)), Value(2.0), Value(14.0)}); ({ const Value t147251[] = {Value(function(w10926, "", 1, {}, 2))}; invoke(t147250, NM(16), SITE(99881), t147251, uint32_t(1)); }); }), get(T5_68351, NM(49), SITE(99882)), Value(1.2)}; invoke(t147248, NM(281), SITE(99883), t147249, uint32_t(3)); }); });
if (less(get(get(K_68349, NM(198), SITE(99884)), NM(230), SITE(99885)), Value(0.01), 1)) {
{
(void)({ Value t147255 = get(K_68349, NM(167), SITE(99889)); ({ const Value t147254 = ({ const Value t147252 = K_68349; ({ const Value t147253[] = {listed({Value(240.0), Value(244.0), Value(230.0)}), Value((0.8 * num(get(get(K_68349, NM(198), SITE(99886)), NM(230), SITE(99887)))))}; invoke(t147252, NM(268), SITE(99888), t147253, uint32_t(2)); }); }); set(t147255, NM(27), t147254, SITE(99890)); t147254; }); });
{ double e_68356 = (-8.0);
for (; (e_68356 < 15.0); (void)(e_68356 = (e_68356 + 4.0))) {
(void)({ const Value t147257 = get(K_68349, NM(167), SITE(99891)); ({ const Value t147258[] = {({ const Value t147259 = P16_68353; ({ const Value t147260[] = {Value(e_68356)}; invoke(t147259, NM(122), SITE(99892), t147260, uint32_t(1)); }); }), ({ const Value t147261 = P16_68353; ({ const Value t147262[] = {Value(5.9)}; invoke(t147261, NM(276), SITE(99893), t147262, uint32_t(1)); }); }), Value((1.6 * num(get(T5_68351, NM(270), SITE(99894))))), Value(1.3)}; invoke(t147257, NM(46), SITE(99895), t147258, uint32_t(4)); }); });
} }
(void)({ const Value t147263[] = {K_68349, ({ const Value t147264 = P16_68353; ({ const Value t147265[] = {Value(3.0)}; invoke(t147264, NM(122), SITE(99896), t147265, uint32_t(1)); }); }), ({ const Value t147266 = P16_68353; ({ const Value t147267[] = {Value(3.0)}; invoke(t147266, NM(276), SITE(99897), t147267, uint32_t(1)); }); }), Value((16.0 * num(get(T5_68351, NM(270), SITE(99898))))), listed({Value(240.0), Value(240.0), Value(214.0)}), Value((0.16 * num(get(get(K_68349, NM(198), SITE(99899)), NM(230), SITE(99900)))))}; call(G.glow2_2185, undefined, t147263, uint32_t(6)); });
}
}
(void)({ const Value t147268 = P16_68353; ({ const Value t147269[] = {listed({listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-46.0)), Value(19.0)})}), listed({listed({Value((-44.6)), Value(0.0)}), listed({Value((-44.6)), Value(19.0)})})}), get(T5_68351, NM(49), SITE(99901)), Value(1.1)}; invoke(t147268, NM(281), SITE(99902), t147269, uint32_t(3)); }); });
(void)({ const Value t147270 = P16_68353; ({ const Value t147271[] = {Value((-49.4)), Value(14.0), Value(8.2), Value(5.0), ({ const Value t147272 = T5_68351; ({ const Value t147273[] = {listed({Value(44.0), Value(74.0), Value(108.0)})}; invoke(t147272, NM(275), SITE(99903), t147273, uint32_t(1)); }); })}; invoke(t147270, NM(84), SITE(99904), t147271, uint32_t(5)); }); });
(void)({ const Value t147274[] = {K_68349, P16_68353, TX(7605), Value((-45.3)), Value(16.6), Value(1.6), get(G.NEON2_2181, NM(363), SITE(99905))}; call(G.neonText_2187, undefined, t147274, uint32_t(7)); });
(void)({ const Value t147275[] = {K_68349, P16_68353, TX(7606), Value((-45.3)), Value(14.7), Value(1.0), get(G.NEON2_2181, NM(1045), SITE(99906))}; call(G.neonText_2187, undefined, t147275, uint32_t(7)); });
{ double e_68357 = 0.0;
for (; (e_68357 < 3.0); (e_68357 = (e_68357 + 1.0))) {
if (less(({ const Value t147277[] = {Value((10.0 + e_68357))}; call(r_68352, undefined, t147277, uint32_t(1)); }), Value(0.85), 0)) {
(void)({ const Value t147278 = K_68349; ({ const Value t147279[] = {made(SHAPE(1688), {((e_68357 == 1.0) ? TX(7607) : TX(7608)), ({ Value t147280 = add(get(i_68350, NM(78), SITE(99907)), Value(34.0)); add(t147280, Value((e_68357 * 25.0))); }), Value(1.0), Value(0.0), Value(21.7), TX(7609), ({ Value t147282 = listed({TX(2059), TX(7610), TX(7611), TX(7612)}); element(t147282, double(i32((num(({ const Value t147281[] = {Value((20.0 + e_68357))}; call(r_68352, undefined, t147281, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(0.0)}), Value((num(get(i_68350, NM(146), SITE(99908))) - 2.0)), Value(function(w10927, "", 1, {K_68349, i_68350}, 2))}; invoke(t147278, NM(1515), SITE(99909), t147279, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 67284
Value w10981(const Call& c) { (void)c;   const Value a2_68674 = c.fn->held_()[0];  Value e_68675 = c[0]; 
return listed({listed({Value((num(a2_68674) - (std::cos((num(e_68675) * 0.785)) * 0.6))), Value((0.6 - (std::sin((num(e_68675) * 0.785)) * 0.6)))}), listed({add(a2_68674, Value((std::cos((num(e_68675) * 0.785)) * 0.6))), Value((0.6 + (std::sin((num(e_68675) * 0.785)) * 0.6)))})});
}
// sail 69410
Value w11120(const Call& c) { Globals& G = *now_; (void)c;     Value K_69162 = c[0]; Value t_69163 = c[1]; Value v_69164 = c[2]; Value half6_69165 = c[3]; Value R5_69166 = c[4]; Value t148932 = c[5]; if (t148932.undef()) t148932 = Value(0.0); Value x_69167 = t148932; 
return (truthy(({ Value t148935; t148935 = ({ const Value t148936 = get(K_69162, NM(159), SITE(100957)); if (t148936.none()) goto L148934; get(t148936, NM(1382), SITE(100958)); }); L148934: t148935; })) ? listed({x_69167, Value(0.0), Value(1.0)}) : ({ const Value t148933[] = {t_69163, v_69164, half6_69165, R5_69166}; call(G.lap_2330, undefined, t148933, uint32_t(4)); }));
}
// people3 69436
Value w11128(const Call& c) { Globals& G = *now_; (void)c;     Value K_69193 = c[0]; Value i_69194 = c[1]; Value z_69195 = c[2]; Value l_69196 = c[3]; 
if (!truthy(({ const Value t148952[] = {K_69193}; call(G.day6_2337, undefined, t148952, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t148953 = l_69196; ({ const Value t148954[] = {Value(function(w11129, "", 2, {K_69193, i_69194, z_69195}, 2))}; invoke(t148953, NM(21), SITE(100971), t148954, uint32_t(1)); }); });
return undefined;
}
// function 69576
Value w11150(const Call& c) { (void)c;   const double x_69320 = num(c.fn->held_()[0]); const double d_69319 = num(c.fn->held_()[1]);  const Value t149256 = listOf(c[0]); Value a2_69328 = element(t149256, 0.0); Value b_69329 = element(t149256, 1.0); 
return listed({Value((x_69320 + (num(a2_69328) * d_69319))), Value((num(b_69329) - 0.4))});
}
// hoodoos 69759
Value w11166(const Call& c) { Globals& G = *now_; (void)c;     Value K_69444 = c[0]; Value i_69445 = c[1]; Value T5_69446 = c[2]; 
Value P16_69447 = ({ const Value t149572[] = {K_69444, T5_69446}; call(G.kit3_2336, undefined, t149572, uint32_t(2)); }); Value s2_69448 = get(i_69445, NM(144), SITE(101312)); double n3_69449 = 11.0;
(void)({ const Value t149573 = P16_69447; ({ const Value t149574[] = {listed({listed({Value((-34.0)), Value((-4.0))}), listed({Value((-24.0)), Value(2.6)}), listed({Value(0.0), Value(4.0)}), listed({Value(24.0), Value(2.4)}), listed({Value(36.0), Value((-4.0))})}), ({ const Value t149575 = K_69444; ({ const Value t149576[] = {listed({Value(196.0), Value(128.0), Value(94.0)}), Value(0.6)}; invoke(t149575, NM(315), SITE(101313), t149576, uint32_t(2)); }); })}; invoke(t149573, NM(280), SITE(101314), t149574, uint32_t(2)); }); });
Value l_69450 = ({ const Value t149579 = ({ const Value t149577 = global(NM(181), SITE(101315)); ({ const Value t149578[] = {made(SHAPE(12), {Value(n3_69449)}), Value(function(w11167, "", 2, {s2_69448}, 2))}; invoke(t149577, NM(139), SITE(101316), t149578, uint32_t(2)); }); }); ({ const Value t149580[] = {Value(function(w11168, "", 2, {}, 2))}; invoke(t149579, NM(68), SITE(101317), t149580, uint32_t(1)); }); });
for (Walk t149581(l_69450); t149581.next();) { const Value t149582 = listOf(t149581.now()); Value a2_69455 = element(t149582, 0.0); Value h4_69456 = element(t149582, 1.0); Value w_69457 = element(t149582, 2.0); Value e_69458 = element(t149582, 3.0);
{
Value L3_69459 = Value(array()); Value R5_69460 = Value(array()); double k_69461 = 6.0;
{ double q2_69462 = 0.0;
for (; (q2_69462 <= k_69461); (q2_69462 = (q2_69462 + 1.0))) {
{
double u_69463 = (q2_69462 / k_69461); double t_69464 = (num(w_69457) * ((0.62 - (0.26 * u_69463)) + (0.16 * std::sin(num(add(Value((q2_69462 * 2.3)), e_69458))))));
(void)({ const Value t149584 = L3_69459; ({ const Value t149585[] = {listed({Value((num(a2_69455) - t_69464)), Value((num(h4_69456) * u_69463))})}; invoke(t149584, NM(2), SITE(101318), t149585, uint32_t(1)); }); });
(void)({ const Value t149586 = R5_69460; ({ const Value t149587[] = {listed({add(a2_69455, Value(t_69464)), Value((num(h4_69456) * u_69463))})}; invoke(t149586, NM(2), SITE(101319), t149587, uint32_t(1)); }); });
}
} }
(void)({ const Value t149588[] = {K_69444, P16_69447, ({ Arr* t149589 = array(2); spread(t149589, L3_69459); spread(t149589, ({ const Value t149590 = R5_69460; invoke(t149590, NM(228), SITE(101320), nullptr, uint32_t(0)); })); Value{t149589}; }), ({ Value t149591 = listed({listed({Value(204.0), Value(118.0), Value(84.0)}), listed({Value(214.0), Value(140.0), Value(102.0)}), listed({Value(190.0), Value(104.0), Value(74.0)})}); element(t149591, Jmod(num(e_69458), 3.0)); }), Value(6.0), Value(0.3)}; call(G.beds_2348, undefined, t149588, uint32_t(6)); });
(void)({ const Value t149592 = P16_69447; ({ const Value t149593[] = {listed({listed({add(a2_69455, Value((num(w_69457) * 0.1))), Value(0.0)}), listed({add(a2_69455, Value((num(w_69457) * 0.1))), h4_69456}), listed({add(a2_69455, Value((num(w_69457) * 0.36))), h4_69456}), listed({add(a2_69455, Value((num(w_69457) * 0.62))), Value(0.0)})}), Value(0.16)}; invoke(t149592, NM(285), SITE(101321), t149593, uint32_t(2)); }); });
(void)({ const Value t149594 = P16_69447; ({ const Value t149595[] = {listed({listed({Value((num(a2_69455) - (num(w_69457) * 0.7))), h4_69456}), listed({Value((num(a2_69455) - (num(w_69457) * 0.6))), add(h4_69456, Value((num(w_69457) * 0.5)))}), listed({a2_69455, add(h4_69456, Value((num(w_69457) * 0.74)))}), listed({add(a2_69455, Value((num(w_69457) * 0.66))), add(h4_69456, Value((num(w_69457) * 0.46)))}), listed({add(a2_69455, Value((num(w_69457) * 0.74))), h4_69456})}), ({ const Value t149596 = K_69444; ({ const Value t149597[] = {listed({Value(166.0), Value(92.0), Value(70.0)}), Value(0.2)}; invoke(t149596, NM(315), SITE(101322), t149597, uint32_t(2)); }); })}; invoke(t149594, NM(280), SITE(101323), t149595, uint32_t(2)); }); });
}
}
return undefined;
}
// function 70388
Value w11221(const Call& c) { (void)c;   const Value b_69804 = c.fn->held_()[0];  Value __69805 = c[0]; Value e_69806 = c[1]; 
return listed({listed({Value(((-16.0) + (num(e_69806) * 3.0))), Value((equal(b_69804, Value(4.1)) ? 1.5 : 4.1))}), listed({Value(((-16.0) + (num(e_69806) * 3.0))), add(b_69804, Value(0.9))})});
}
// walkers 71034
Value w11298(const Call& c) { Globals& G = *now_; (void)c;     Value K_70260 = c[0]; Value q2_70261 = c[1]; Value n3_70262 = c[2]; Value wide4_70263 = c[3]; Value t151826 = c[4]; if (t151826.undef()) t151826 = Value(object()); Value o_70264 = t151826; 
{ Box* e_70265 = box(Value(0.0));
for (bool t151827 = false;; t151827 = true) { if (t151827) { e_70265 = box(e_70265->v); (e_70265->v = Value((num(e_70265->v) + 1.0)));
 } if (!less(e_70265->v, n3_70262, 0)) break;
(void)({ const Value t151828 = K_70260; ({ const Value t151829[] = {({ Obj* t151830 = object(3); copyInto(t151830, q2_70261); t151830->put(NM(78), ({ Value t151832 = get(q2_70261, NM(78), SITE(102716)); add(t151832, Value((({ Value t151831 = e_70265->v; (num(t151831) - ((num(n3_70262) - 1.0) / 2.0)); }) * num(wide4_70263)))); })); t151830->put(NM(165), Value(function(w11299, "r", 1, {q2_70261, Value(reinterpret_cast<uint64_t>(e_70265), 0)}, 2))); Value{t151830}; }), Value((6.0 + (9.0 * num(({ const Value t151833[] = {get(q2_70261, NM(148), SITE(102717)), e_70265->v, Value(3.0)}; call(G.hash_260, undefined, t151833, uint32_t(3)); }))))), Value((0.8 + (0.5 * num(({ const Value t151834[] = {get(q2_70261, NM(148), SITE(102718)), e_70265->v, Value(4.0)}; call(G.hash_260, undefined, t151834, uint32_t(3)); }))))), ({ Obj* t151835 = object(2); copyInto(t151835, ({ const Value t151836 = K_70260; ({ const Value t151837[] = {({ double t151838 = (num(get(q2_70261, NM(148), SITE(102719))) * 5.0); add(Value(t151838), e_70265->v); })}; invoke(t151836, NM(384), SITE(102720), t151837, uint32_t(1)); }); })); copyInto(t151835, o_70264); Value{t151835}; }), (truthy(({ const bool t151839 = equal(e_70265->v, Value(0.0)); !t151839 ? Value(t151839) : get(o_70264, NM(2157), SITE(102721)); })) ? TX(858) : Value(0.0)), (less(({ const Value t151843[] = {get(q2_70261, NM(148), SITE(102724)), e_70265->v, Value(5.0)}; call(G.hash_260, undefined, t151843, uint32_t(3)); }), Value(0.5), 0) ? ({ const Value t151840 = K_70260; ({ const Value t151841[] = {add(({ double t151842 = (num(get(q2_70261, NM(148), SITE(102722))) * 5.0); add(Value(t151842), e_70265->v); }), Value(30.0))}; invoke(t151840, NM(384), SITE(102723), t151841, uint32_t(1)); }); }) : Value(0.0))}; invoke(t151828, NM(1517), SITE(102725), t151829, uint32_t(6)); }); });
} }
return undefined;
}
// lakeanglers 71541
Value w11352(const Call& c) { Globals& G = *now_; (void)c;     Value K_70556 = c[0]; Value q2_70557 = c[1]; Value T5_70558 = c[2]; 
if (!truthy(({ const Value t152580[] = {K_70556, q2_70557}; call(G.byWater_2357, undefined, t152580, uint32_t(2)); }))) {
return undefined;
}
Value P16_70559 = f140(K_70556, T5_70558, undefined); double n3_70560 = (2.0 + double(i32((num(({ const Value t152581 = T5_70558; ({ const Value t152582[] = {Value(1.0)}; invoke(t152581, NM(165), SITE(103193), t152582, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double e_70561 = 0.0;
for (; (e_70561 < n3_70560); (e_70561 = (e_70561 + 1.0))) {
{
double a2_70562 = (((e_70561 - (n3_70560 / 2.0)) + 0.5) * 3.4);
if (truthy(double(i32(e_70561) & i32(1.0)))) {
(void)({ const Value t152584[] = {K_70556, add(get(q2_70557, NM(78), SITE(103194)), Value(a2_70562)), get(q2_70557, NM(146), SITE(103195)), Value(1.0), ({ Value t152585 = get(q2_70557, NM(148), SITE(103196)); add(t152585, Value(e_70561)); })}; call(G.chair_2356, undefined, t152584, uint32_t(5)); });
}
double y12_70563 = (truthy(double(i32(e_70561) & i32(1.0))) ? 0.82 : 1.3);
(void)({ const Value t152586[] = {K_70556, q2_70557, Value(a2_70562), ({ Obj* t152587 = object(5); t152587->put(NM(151), (truthy(double(i32(e_70561) & i32(1.0))) ? TX(2290) : TX(88))); t152587->put(NM(152), Value(1.0)); t152587->put(NM(113), Value(2.0)); t152587->put(NM(114), TX(7538)); copyInto(t152587, (truthy(double(i32(e_70561) & i32(1.0))) ? Value(object()) : made(SHAPE(927), {made(SHAPE(119), {listed({Value(0.36), Value((-0.14))}), listed({Value(0.3), Value((-0.2))})})}))); Value{t152587}; }), Value(e_70561)}; call(G.doer_2364, undefined, t152586, uint32_t(5)); });
Value at15_70564 = ({ const Value t152588[] = {K_70556, add(add(get(q2_70557, NM(78), SITE(103197)), Value(a2_70562)), Value(2.6)), T5_70558, P16_70559}; call(G.shore3_2358, undefined, t152588, uint32_t(4)); });
if (!truthy(at15_70564)) {
continue;
}
(void)({ const Value t152589 = P16_70559; ({ const Value t152590[] = {listed({listed({listed({Value((a2_70562 + 0.3)), Value(y12_70563)}), listed({Value((a2_70562 + 1.9)), Value((2.8 + (0.1 * std::sin(num(({ Value t152591 = get(K_70556, NM(161), SITE(103198)); add(t152591, Value(e_70561)); }))))))})}), listed({listed({Value((a2_70562 + 1.9)), Value((2.8 + (0.1 * std::sin(num(({ Value t152592 = get(K_70556, NM(161), SITE(103199)); add(t152592, Value(e_70561)); }))))))}), at15_70564})}), listed({Value(120.0), Value(104.0), Value(84.0)}), Value(0.8)}; invoke(t152589, NM(281), SITE(103200), t152590, uint32_t(3)); }); });
}
} }
(void)({ const Value t152593 = P16_70559; ({ const Value t152594[] = {Value((-5.4)), Value(0.0), Value(0.8), Value(0.5), listed({Value(206.0), Value(60.0), Value(50.0)})}; invoke(t152593, NM(84), SITE(103201), t152594, uint32_t(5)); }); });
return undefined;
}
// chipmunk 71728
Value w11374(const Call& c) { Globals& G = *now_; (void)c;     Value K_70671 = c[0]; Value q2_70672 = c[1]; Value T5_70673 = c[2]; 
double u_70674 = Jmod((num(get(K_70671, NM(161), SITE(103354))) * 0.3), 1.0); double a2_70675 = ((-2.0) + (4.0 * num(({ const Value t152857[] = {Value(u_70674), Value(0.3), Value(0.55)}; call(G.ease_259, undefined, t152857, uint32_t(3)); }))));
Value P16_70676 = f140(K_70671, T5_70673, undefined); double h4_70677 = (((u_70674 > 0.3) && (u_70674 < 0.55)) ? (0.04 * std::fabs(std::sin((num(get(K_70671, NM(161), SITE(103355))) * 20.0)))) : 0.0); double up6_70678 = ((u_70674 > 0.55) ? 0.05 : 0.0);
(void)({ const Value t152858 = T5_70673; ({ const Value t152859[] = {({ Value t152860 = get(T5_70673, NM(7), SITE(103356)); add(t152860, Value((a2_70675 * num(get(T5_70673, NM(270), SITE(103357)))))); }), get(T5_70673, NM(8), SITE(103358)), Value(0.16)}; invoke(t152858, NM(346), SITE(103359), t152859, uint32_t(3)); }); });
(void)({ const Value t152861 = P16_70676; ({ const Value t152862[] = {Value(a2_70675), Value(function(w11375, "", 0, {P16_70676, Value(h4_70677), T5_70673, Value(up6_70678)}, 2))}; invoke(t152861, NM(277), SITE(103360), t152862, uint32_t(2)); }); });
return undefined;
}
// basesign 71749
Value w11377(const Call& c) { (void)c;     Value K_70683 = c[0]; Value q2_70684 = c[1]; Value T5_70685 = c[2]; 
Value P16_70686 = f140(K_70683, T5_70685, undefined); double w_70687 = Jmod(std::fabs(num(get(q2_70684, NM(148), SITE(103369)))), 3.0);
if ((w_70687 == 2.0)) {
{
(void)({ const Value t152879 = P16_70686; ({ const Value t152880[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.4)})})}), get(P16_70686, NM(274), SITE(103370)), Value(1.4)}; invoke(t152879, NM(281), SITE(103371), t152880, uint32_t(3)); }); });
(void)({ const Value t152881 = P16_70686; ({ const Value t152882[] = {Value((-1.4)), Value(1.6), Value(2.8), Value(2.0), listed({Value(44.0), Value(110.0), Value(70.0)})}; invoke(t152881, NM(84), SITE(103372), t152882, uint32_t(5)); }); });
(void)({ const Value t152883 = P16_70686; ({ const Value t152884[] = {TX(8017), Value(0.0), Value(2.75), Value(0.6)}; invoke(t152883, NM(39), SITE(103373), t152884, uint32_t(4)); }); });
(void)({ const Value t152885 = P16_70686; ({ const Value t152886[] = {TX(8018), Value(0.0), Value(2.0), Value(0.46)}; invoke(t152885, NM(39), SITE(103374), t152886, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t152887 = P16_70686; ({ const Value t152888[] = {listed({listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.3)), Value(2.4)})}), listed({listed({Value(1.3), Value(0.0)}), listed({Value(1.3), Value(2.4)})})}), get(P16_70686, NM(274), SITE(103375)), Value(1.3)}; invoke(t152887, NM(281), SITE(103376), t152888, uint32_t(3)); }); });
(void)({ const Value t152889 = P16_70686; ({ const Value t152890[] = {Value((-2.0)), Value(0.9), Value(4.0), Value(1.9), listed({Value(234.0), Value(232.0), Value(224.0)})}; invoke(t152889, NM(84), SITE(103377), t152890, uint32_t(5)); }); });
(void)({ const Value t152891 = P16_70686; ({ const Value t152892[] = {Value((-2.0)), Value(2.3), Value(4.0), Value(0.5), (truthy(w_70687) ? listed({Value(196.0), Value(50.0), Value(44.0)}) : listed({Value(206.0), Value(140.0), Value(40.0)}))}; invoke(t152891, NM(84), SITE(103378), t152892, uint32_t(5)); }); });
(void)({ const Value t152893 = P16_70686; ({ const Value t152894[] = {(truthy(w_70687) ? TX(8019) : TX(8020)), Value(0.0), Value(2.42), Value(0.42)}; invoke(t152893, NM(39), SITE(103379), t152894, uint32_t(4)); }); });
(void)({ const Value t152895 = P16_70686; ({ const Value t152896[] = {(truthy(w_70687) ? TX(8021) : TX(8022)), Value(0.0), Value(1.7), Value(0.42), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t152895, NM(39), SITE(103380), t152896, uint32_t(5)); }); });
(void)({ const Value t152897 = P16_70686; ({ const Value t152898[] = {(truthy(w_70687) ? TX(8023) : TX(8024)), Value(0.0), Value(1.15), Value(0.42), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t152897, NM(39), SITE(103381), t152898, uint32_t(5)); }); });
return undefined;
}
// planepole 71766
Value w11378(const Call& c) { (void)c;     Value K_70688 = c[0]; Value q2_70689 = c[1]; Value T5_70690 = c[2]; 
Value P16_70691 = f140(K_70688, T5_70690, made(SHAPE(231), {Value((less(({ const Value t152899 = T5_70690; ({ const Value t152900[] = {Value(1.0)}; invoke(t152899, NM(165), SITE(103382), t152900, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t152901 = P16_70691; ({ const Value t152902[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.7), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t152901, NM(84), SITE(103383), t152902, uint32_t(5)); }); });
(void)({ const Value t152903 = P16_70691; ({ const Value t152904[] = {listed({listed({Value((-0.3)), Value(0.7)}), listed({Value((-0.8)), Value(4.4)}), listed({Value(0.0), Value(4.4)}), listed({Value(0.4), Value(0.7)})}), listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t152903, NM(280), SITE(103384), t152904, uint32_t(2)); }); });

(void)({ const Value t152905 = P16_70691; ({ const Value t152906[] = {f11379(listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-5.4)), Value(0.8)}), listed({Value((-1.0)), Value(1.0)}), listed({Value(0.6), Value(1.5)}), listed({Value(2.0), Value(1.1)}), listed({Value(6.0), Value(0.2)}), listed({Value(2.0), Value((-0.5))}), listed({Value((-5.0)), Value((-0.4))})})), listed({Value(176.0), Value(182.0), Value(186.0)})}; invoke(t152905, NM(280), SITE(103385), t152906, uint32_t(2)); }); });
(void)({ const Value t152907 = P16_70691; ({ const Value t152908[] = {f11379(listed({listed({Value((-5.8)), Value(0.5)}), listed({Value((-6.6)), Value(2.9)}), listed({Value((-5.4)), Value(2.9)}), listed({Value((-3.6)), Value(0.8)})})), listed({Value(156.0), Value(162.0), Value(168.0)})}; invoke(t152907, NM(280), SITE(103386), t152908, uint32_t(2)); }); });
(void)({ const Value t152909 = P16_70691; ({ const Value t152910[] = {f11379(listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-4.4)), Value((-0.4))}), listed({Value(1.0), Value(0.1)}), listed({Value(1.6), Value(0.3)})})), listed({Value(140.0), Value(146.0), Value(152.0)}), Value(false)}; invoke(t152909, NM(280), SITE(103387), t152910, uint32_t(3)); }); });
(void)({ const Value t152911 = P16_70691; ({ const Value t152912[] = {f11379(listed({listed({Value((-0.2)), Value(1.1)}), listed({Value(0.6), Value(1.5)}), listed({Value(1.6), Value(1.15)})})), listed({Value(70.0), Value(90.0), Value(104.0)}), Value(false)}; invoke(t152911, NM(280), SITE(103388), t152912, uint32_t(3)); }); });
(void)({ const Value t152913 = P16_70691; ({ Arr* t152914 = array(4); spread(t152914, element(f11379(listed({listed({Value((-3.0)), Value(0.4)})})), 0.0)); t152914->push(Value(0.32)); t152914->push(listed({Value(60.0), Value(90.0), Value(140.0)})); t152914->push(Value(false)); const Value t152914r = invoke(t152913, NM(267), SITE(103389), t152914->a, uint32_t(t152914->n)); keep(t152914); t152914r; }); });
return undefined;
}
// rafts 72807
Value w11484(const Call& c) { Globals& G = *now_; (void)c;     Value K_71369 = c[0]; Value q2_71370 = c[1]; Value T5_71371 = c[2]; 
Value R5_71372 = ({ const Value t154749 = get(({ Value t154747 = get(K_71369, NM(405), SITE(104519)); element(t154747, get(K_71369, NM(406), SITE(104520))); }), NM(453), SITE(104521)); truthy(t154749) ? t154749 : get(({ Value t154748 = get(K_71369, NM(405), SITE(104522)); element(t154748, get(K_71369, NM(408), SITE(104523))); }), NM(453), SITE(104524)); });
if (!truthy(R5_71372)) {
return undefined;
}
{ double b_71373 = 0.0;
for (; (b_71373 < 2.0); (b_71373 = (b_71373 + 1.0))) {
{
Value x_71374 = ({ double t154755 = ({ double t154751 = (num(get(q2_71370, NM(78), SITE(104525))) - 60.0); (t154751 + (b_71373 * 13.0)); }); add(Value(t154755), ({ const Value t154752[] = {K_71369, Value(460.0), Value(2.2), ({ const Value t154753 = T5_71371; ({ const Value t154754[] = {Value(1.0)}; invoke(t154753, NM(165), SITE(104526), t154754, uint32_t(1)); }); }), Value(1.0)}; call(G.run_485, undefined, t154752, uint32_t(5)); })); }); Value z_71375 = ({ Value t154756 = get(q2_71370, NM(146), SITE(104527)); add(t154756, Value((b_71373 * 5.0))); }); double m3_71376 = ({ Value t154757 = get(K_71369, NM(208), SITE(104528)); (num(t154757) / num(add(z_71375, get(K_71369, NM(319), SITE(104529))))); }); Value X_71377 = ({ const Value t154758 = K_71369; ({ const Value t154759[] = {x_71374, z_71375}; invoke(t154758, NM(328), SITE(104530), t154759, uint32_t(2)); }); });
if (((({ Value t154762 = ({ const Value t154760 = get(K_71369, NM(79), SITE(104531)); ({ const Value t154761[] = {x_71374, z_71375}; invoke(t154760, NM(54), SITE(104532), t154761, uint32_t(2)); }); }); less(t154762, Value((num(get(R5_71372, NM(454), SITE(104533))) - 0.5)), 1); }) || less(X_71377, Value((num(get(get(K_71369, NM(84), SITE(104534)), NM(7), SITE(104535))) - 90.0)), 0)) || less(X_71377, add(get(K_71369, NM(332), SITE(104536)), Value(90.0)), 1))) {
continue;
}
double w_71378 = ({ double t154763 = (num(get(K_71369, NM(161), SITE(104537))) * 1.5); (t154763 + (b_71373 * 2.0)); }); Value P16_71379 = ({ const Value t154764 = global(NM(51), SITE(104538)); ({ const Value t154765[] = {f140(K_71369, ({ Obj* t154766 = object(4); copyInto(t154766, T5_71371); t154766->put(NM(7), X_71377); t154766->put(NM(8), ({ const Value t154767 = K_71369; ({ const Value t154768[] = {add(get(R5_71372, NM(454), SITE(104539)), Value((0.14 * std::sin(w_71378)))), z_71375}; invoke(t154767, NM(329), SITE(104540), t154768, uint32_t(2)); }); })); t154766->put(NM(270), Value(m3_71376)); Value{t154766}; }), undefined), made(SHAPE(449), {K_71369})}; invoke(t154764, NM(459), SITE(104541), t154765, uint32_t(2)); }); }); Value c2_71380 = ({ const Value t154771 = ({ Value t154770 = listed({listed({Value(150.0), Value(156.0), Value(160.0)}), listed({Value(70.0), Value(108.0), Value(156.0)}), listed({Value(206.0), Value(168.0), Value(64.0)})}); element(t154770, double(i32(Jmod(num(({ Value t154769 = get(q2_71370, NM(148), SITE(104542)); add(t154769, Value(b_71373)); })), 3.0)) & i32(3.0))); }); truthy(t154771) ? t154771 : listed({Value(150.0), Value(156.0), Value(160.0)}); });
(void)({ const Value t154772 = P16_71379; ({ const Value t154773[] = {listed({listed({Value((-2.8)), Value(0.0)}), listed({Value((-3.1)), Value(0.8)}), listed({Value((-2.4)), Value(0.95)}), listed({Value(2.4), Value(0.95)}), listed({Value(3.1), Value(0.8)}), listed({Value(2.8), Value(0.0)})}), c2_71380}; invoke(t154772, NM(280), SITE(104543), t154773, uint32_t(2)); }); });
(void)({ const Value t154774 = P16_71379; ({ const Value t154775[] = {listed({listed({listed({Value((-0.2)), Value(1.2)}), listed({Value((-2.6)), Value(0.1)})}), listed({listed({Value(0.2), Value(1.2)}), listed({Value(2.6), Value(0.1)})})}), listed({Value(206.0), Value(178.0), Value(90.0)}), Value(1.2)}; invoke(t154774, NM(281), SITE(104544), t154775, uint32_t(3)); }); });
for (Walk t154776(listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-0.1)), Value(1.0)}), listed({Value(1.2), Value(0.0)}), listed({Value(1.9), Value(0.0)})})); t154776.next();) { const Value t154777 = listOf(t154776.now()); Value a2_71381 = element(t154777, 0.0); Value o_71382 = element(t154777, 1.0);
{
(void)({ const Value t154778 = P16_71379; ({ const Value t154779[] = {Value((num(a2_71381) - 0.22)), Value(0.9), Value(0.44), Value(0.62), (truthy(o_71382) ? listed({Value(230.0), Value(196.0), Value(70.0)}) : listed({Value(206.0), Value(62.0), Value(48.0)})), Value(false)}; invoke(t154778, NM(84), SITE(104545), t154779, uint32_t(6)); }); });
(void)({ const Value t154780 = P16_71379; ({ const Value t154781[] = {a2_71381, Value(1.72), Value(0.17), listed({Value(206.0), Value(160.0), Value(128.0)}), Value(false)}; invoke(t154780, NM(267), SITE(104546), t154781, uint32_t(5)); }); });
(void)({ const Value t154782 = P16_71379; ({ const Value t154783[] = {Value((num(a2_71381) - 0.2)), Value(1.78), Value(0.4), Value(0.12), (truthy(o_71382) ? listed({Value(214.0), Value(200.0), Value(160.0)}) : listed({Value(230.0), Value(230.0), Value(224.0)})), Value(false)}; invoke(t154782, NM(84), SITE(104547), t154783, uint32_t(6)); }); });
}
}
(void)({ const Value t154784 = P16_71379; ({ const Value t154785[] = {listed({listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-6.0)), Value((-0.1))})}), listed({listed({Value(3.2), Value(0.1)}), listed({Value(4.4), Value(0.0)})})}), ({ const Value t154786 = K_71369; ({ const Value t154787[] = {({ const Value t154788 = K_71369; ({ const Value t154789[] = {get(get(K_71369, NM(198), SITE(104548)), NM(79), SITE(104549)), G.WHITE2_478, Value((0.5 * num(get(get(K_71369, NM(198), SITE(104550)), NM(298), SITE(104551)))))}; invoke(t154788, NM(269), SITE(104552), t154789, uint32_t(3)); }); }), Value(0.5)}; invoke(t154786, NM(268), SITE(104553), t154787, uint32_t(2)); }); }), Value(1.0)}; invoke(t154784, NM(281), SITE(104554), t154785, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 74050
Value w11601(const Call& c) { (void)c;     Value __71844 = c[0]; Value j_71845 = c[1]; 
return ((equal(j_71845, Value(1.0)) || equal(j_71845, Value(4.0))) ? TX(1500) : TX(1499));
}
// function 74153
Value w11632(const Call& c) { (void)c;   const Value T5_71946 = c.fn->held_()[0];  Value o_71949 = c[0]; 
return ({ const Value t155532 = T5_71946; ({ const Value t155533[] = {o_71949}; invoke(t155532, NM(188), SITE(104868), t155533, uint32_t(1)); }); });
}
// function 74198
Value w11641(const Call& c) { (void)c;   const Value c2_71988 = c.fn->held_()[0];  const Value t155626 = listOf(c[0]); Value x_71997 = element(t155626, 0.0); Value y_71998 = element(t155626, 1.0); Value j_71999 = c[1]; 
return ({ const Value t155627 = c2_71988; const Value t155628 = element(t155627, (truthy(j_71999) ? TX(134) : TX(135))); ({ const Value t155629[] = {x_71997, y_71998}; call(t155628, t155627, t155629, uint32_t(2)); }); });
}
// nightgrill 74451
Value w11676(const Call& c) { Globals& G = *now_; (void)c;     Value K_72180 = c[0]; Value q2_72181 = c[1]; Value T5_72182 = c[2]; 
Value P16_72183 = ({ const Value t156293[] = {K_72180, q2_72181, T5_72182}; call(G.straight2_2455, undefined, t156293, uint32_t(3)); });
(void)({ const Value t156294[] = {K_72180, P16_72183, Value(0.0), Value(1.2), Value(7.0), Value(0.24)}; call(G.smoke2_2451, undefined, t156294, uint32_t(6)); });
(void)({ const Value t156295[] = {K_72180, P16_72183, Value(0.0), ({ const Value t156296 = T5_72182; ({ const Value t156297[] = {listed({Value(196.0), Value(74.0), Value(52.0)})}; invoke(t156296, NM(188), SITE(105347), t156297, uint32_t(1)); }); })}; call(G.parasol_2466, undefined, t156295, uint32_t(4)); });
(void)({ const Value t156298 = P16_72183; ({ const Value t156299[] = {Value((-0.9)), Value(0.5), Value(1.8), Value(0.32), ({ const Value t156300 = T5_72182; ({ const Value t156301[] = {listed({Value(60.0), Value(58.0), Value(58.0)})}; invoke(t156300, NM(188), SITE(105348), t156301, uint32_t(1)); }); })}; invoke(t156298, NM(84), SITE(105349), t156299, uint32_t(5)); }); });
(void)({ const Value t156302 = P16_72183; ({ const Value t156303[] = {listed({listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.5)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.5)})})}), get(T5_72182, NM(274), SITE(105350)), Value(1.4)}; invoke(t156302, NM(281), SITE(105351), t156303, uint32_t(3)); }); });
(void)({ const Value t156304 = P16_72183; ({ const Value t156305[] = {Value((-0.85)), Value(0.82), Value(1.7), Value(0.06), ({ const Value t156306 = K_72180; ({ const Value t156307[] = {listed({Value(255.0), Value(130.0), Value(50.0)}), Value(0.95)}; invoke(t156306, NM(268), SITE(105352), t156307, uint32_t(2)); }); }), Value(false)}; invoke(t156304, NM(84), SITE(105353), t156305, uint32_t(6)); }); });
(void)({ const Value t156308[] = {K_72180, ({ const Value t156309 = P16_72183; ({ const Value t156310[] = {Value(0.0)}; invoke(t156309, NM(122), SITE(105354), t156310, uint32_t(1)); }); }), ({ const Value t156311 = P16_72183; ({ const Value t156312[] = {Value(1.0)}; invoke(t156311, NM(276), SITE(105355), t156312, uint32_t(1)); }); }), Value((4.0 * num(get(P16_72183, NM(270), SITE(105356))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.34)}; call(G.glow2_2185, undefined, t156308, uint32_t(6)); });
{ double e_72184 = 0.0;
for (; (e_72184 < 5.0); (e_72184 = (e_72184 + 1.0))) {
(void)({ const Value t156314 = P16_72183; ({ const Value t156315[] = {Value(((-0.7) + (e_72184 * 0.32))), Value(0.88), Value(0.2), Value(0.06), ({ const Value t156316 = T5_72182; ({ const Value t156317[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; invoke(t156316, NM(188), SITE(105357), t156317, uint32_t(1)); }); }), Value(false)}; invoke(t156314, NM(84), SITE(105358), t156315, uint32_t(6)); }); });
} }
(void)({ const Value t156318 = K_72180; ({ const Value t156319[] = {Value((num(get(q2_72181, NM(78), SITE(105359))) - 1.3)), get(q2_72181, NM(146), SITE(105360)), ({ Obj* t156320 = object(2); copyInto(t156320, ({ const Value t156321 = K_72180; ({ const Value t156322[] = {get(q2_72181, NM(148), SITE(105361))}; invoke(t156321, NM(384), SITE(105362), t156322, uint32_t(1)); }); })); t156320->put(NM(151), TX(968)); Value{t156320}; })}; invoke(t156318, NM(164), SITE(105363), t156319, uint32_t(3)); }); });
{ double j_72185 = 0.0;
for (; (j_72185 < 3.0); (j_72185 = (j_72185 + 1.0))) {
(void)({ const Value t156324 = K_72180; ({ const Value t156325[] = {({ Value t156326 = add(get(q2_72181, NM(78), SITE(105364)), Value(1.5)); add(t156326, Value((j_72185 * 0.8))); }), ({ Value t156327 = get(q2_72181, NM(146), SITE(105365)); add(t156327, Value((0.2 * j_72185))); }), ({ Obj* t156328 = object(3); copyInto(t156328, ({ const Value t156329 = K_72180; ({ const Value t156330[] = {add(({ Value t156331 = get(q2_72181, NM(148), SITE(105366)); add(t156331, Value(j_72185)); }), Value(2.0))}; invoke(t156329, NM(384), SITE(105367), t156330, uint32_t(1)); }); })); t156328->put(NM(152), Value((-1.0))); t156328->put(NM(58), (truthy(j_72185) ? ({ 0.0; undefined; }) : TX(966))); Value{t156328}; })}; invoke(t156324, NM(164), SITE(105368), t156325, uint32_t(3)); }); });
} }
{
(void)({ const Value t156332 = P16_72183; ({ const Value t156333[] = {listed({listed({listed({Value((-1.2)), Value(2.3)}), listed({Value(1.2), Value(2.3)})})}), get(T5_72182, NM(274), SITE(105369)), Value(0.6)}; invoke(t156332, NM(281), SITE(105370), t156333, uint32_t(3)); }); });
{ double e_72186 = 0.0;
for (; (e_72186 < 4.0); (e_72186 = (e_72186 + 1.0))) {
(void)({ const Value t156335 = P16_72183; ({ const Value t156336[] = {Value(((-0.9) + (e_72186 * 0.6))), Value(2.2), Value(0.07), ({ const Value t156337 = K_72180; ({ const Value t156338[] = {({ const Value t156339 = K_72180; ({ const Value t156340[] = {({ const Value t156341 = get(K_72180, NM(198), SITE(105371)); ({ const Value t156342[] = {listed({Value(150.0), Value(146.0), Value(132.0)})}; invoke(t156341, NM(302), SITE(105372), t156342, uint32_t(1)); }); }), G.WARM12_2444, ({ const Value t156343[] = {K_72180, get(q2_72181, NM(148), SITE(105373))}; call(G.lamp4_2439, undefined, t156343, uint32_t(2)); })}; invoke(t156339, NM(269), SITE(105374), t156340, uint32_t(3)); }); })}; invoke(t156337, NM(268), SITE(105375), t156338, uint32_t(1)); }); })}; invoke(t156335, NM(267), SITE(105376), t156336, uint32_t(4)); }); });
} }
}
return undefined;
}
// function 74752
Value w11711(const Call& c) { (void)c;   const Value K_72368 = c.fn->held_()[0]; const Value i_72369 = c.fn->held_()[1]; const double n3_72371 = num(c.fn->held_()[2]); const Value T5_72370 = c.fn->held_()[3];   
{ double j_72388 = 0.0;
for (; (j_72388 < 4.0); (j_72388 = (j_72388 + 1.0))) {
{
double u_72389 = ({ double t156815 = (num(get(K_72368, NM(161), SITE(105680))) * 0.06); (t156815 + j_72388); });
(void)({ const Value t156816 = K_72368; ({ const Value t156817[] = {({ Value t156819 = add(({ Value t156818 = get(i_72369, NM(78), SITE(105681)); add(t156818, Value(f11708(1.0, n3_72371, T5_72370))); }), Value(4.0)); add(t156819, Value((5.0 * std::sin((u_72389 + (j_72388 * 2.0)))))); }), Value((num(get(i_72369, NM(146), SITE(105682))) - 1.5)), ({ Obj* t156820 = object(4); copyInto(t156820, ({ const Value t156821 = K_72368; ({ const Value t156822[] = {Value(Jmod(num(({ Value t156823 = get(i_72369, NM(144), SITE(105683)); add(t156823, Value(j_72388)); })), 89.0))}; invoke(t156821, NM(384), SITE(105684), t156822, uint32_t(1)); }); })); t156820->put(NM(87), Value(((j_72388 > 1.0) ? 0.66 : 1.0))); t156820->put(NM(152), Value(((std::cos((u_72389 + (j_72388 * 2.0))) > 0.0) ? 1.0 : (-1.0)))); t156820->put(NM(149), ((j_72388 > 1.0) ? Value(({ double t156824 = (num(get(K_72368, NM(161), SITE(105685))) * 5.0); (t156824 + j_72388); })) : ({ 0.0; undefined; }))); Value{t156820}; })}; invoke(t156816, NM(164), SITE(105686), t156817, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 75903
Value w11813(const Call& c) { (void)c;   const Value K_72905 = c.fn->held_()[0];  Value key7_72923 = c[0]; Value x_72924 = c[1]; Value y_72925 = c[2]; Value m3_72926 = c[3]; Value box10_72927 = c[4]; Value paint4_72928 = c[5]; Value mk_72929 = c[6]; 
return ({ const Value t158563 = K_72905; ({ const Value t158564[] = {key7_72923, x_72924, y_72925, m3_72926, box10_72927, Value(function(w11814, "", 2, {paint4_72928}, 2)), mk_72929}; invoke(t158563, NM(677), SITE(106891), t158564, uint32_t(7)); }); });
}
// function 76149
Value w11840(const Call& c) { (void)c;   const Value P16_73001 = c.fn->held_()[0]; const Value mat5_73002 = c.fn->held_()[1];   
{ double e_73011 = 0.0;
for (; (e_73011 < 3.0); (e_73011 = (e_73011 + 1.0))) {
{
double x_73012 = (1.5 + (e_73011 * 0.62)); double h4_73013 = 1.05;
(void)({ const Value t158798 = P16_73001; ({ const Value t158799[] = {listed({listed({Value((x_73012 - 0.24)), Value(0.0)}), listed({Value((x_73012 - 0.3)), Value(0.6)}), listed({Value((x_73012 - 0.2)), Value(h4_73013)}), listed({Value((x_73012 + 0.2)), Value(h4_73013)}), listed({Value((x_73012 + 0.3)), Value(0.6)}), listed({Value((x_73012 + 0.24)), Value(0.0)})}), ({ const Value t158800[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; call(mat5_73002, undefined, t158800, uint32_t(1)); })}; invoke(t158798, NM(280), SITE(107008), t158799, uint32_t(2)); }); });
(void)({ const Value t158801 = P16_73001; ({ const Value t158802[] = {listed({listed({Value((x_73012 - 0.22)), Value((h4_73013 - 0.04))}), listed({Value((x_73012 - 0.1)), Value((h4_73013 + 0.2))}), listed({Value((x_73012 + 0.12)), Value((h4_73013 + 0.2))}), listed({Value((x_73012 + 0.22)), Value((h4_73013 - 0.04))})}), ({ const Value t158803[] = {listed({Value(54.0), Value(52.0), Value(54.0)})}; call(mat5_73002, undefined, t158803, uint32_t(1)); })}; invoke(t158801, NM(280), SITE(107009), t158802, uint32_t(2)); }); });
}
} }
return undefined;
}
// coconuts 76303
Value w11863(const Call& c) { Globals& G = *now_; (void)c;     Value S37_73083 = c[0]; 
const Value t159062 = S37_73083; needObject(t159062); Value P16_73084 = get(t159062, NM(797), SITE(107172)); Value mat5_73085 = get(t159062, NM(275), SITE(107173)); Value K_73086 = get(t159062, NM(1133), SITE(107174));
(void)({ const Value t159063[] = {S37_73083, Value((-0.5)), ({ const Value t159064 = S37_73083; ({ const Value t159065[] = {G.CLOTHS_2496, Value(2.0)}; invoke(t159064, NM(1066), SITE(107175), t159065, uint32_t(2)); }); })}; call(G.sunshade_6826, undefined, t159063, uint32_t(3)); });
(void)({ const Value t159066 = P16_73084; ({ const Value t159067[] = {Value(0.2), Value(0.5), Value(1.8), Value(0.5), ({ const Value t159068[] = {listed({Value(64.0), Value(118.0), Value(140.0)})}; call(mat5_73085, undefined, t159068, uint32_t(1)); })}; invoke(t159066, NM(84), SITE(107176), t159067, uint32_t(5)); }); });
(void)({ const Value t159069 = P16_73084; ({ const Value t159070[] = {Value(0.6), Value(0.3), Value(0.3), ({ const Value t159071[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_73085, undefined, t159071, uint32_t(1)); })}; invoke(t159069, NM(267), SITE(107177), t159070, uint32_t(4)); }); });
(void)({ const Value t159072 = P16_73084; ({ const Value t159073[] = {Value(1.6), Value(0.3), Value(0.3), ({ const Value t159074[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_73085, undefined, t159074, uint32_t(1)); })}; invoke(t159072, NM(267), SITE(107178), t159073, uint32_t(4)); }); });
(void)({ const Value t159075 = S37_73083; ({ const Value t159076[] = {Value(function(w11864, "", 0, {S37_73083}, 2))}; invoke(t159075, NM(589), SITE(107179), t159076, uint32_t(1)); }); });
(void)({ const Value t159077[] = {S37_73083, listed({Value(0.0)})}; call(G.buyers_2511, undefined, t159077, uint32_t(2)); });
(void)({ K_73086; undefined; });
return undefined;
}
// bank4 77512
Value w11964(const Call& c) { (void)c;     Value q2_73499 = c[0]; Value land2_73500 = c[1]; 
return (less(get(q2_73499, NM(146), SITE(107628)), Value(60.0), 0) ? get(q2_73499, NM(146), SITE(107624)) : (less(({ const Value t159944 = land2_73500; ({ const Value t159945[] = {get(q2_73499, NM(78), SITE(107626)), Value(95.0)}; invoke(t159944, NM(54), SITE(107627), t159945, uint32_t(2)); }); }), Value(3.4), 1) ? Value(103.0) : get(q2_73499, NM(146), SITE(107625))));
}
// function 79010
Value w12064(const Call& c) { Globals& G = *now_; (void)c;     Value K_74482 = c[0]; Value i_74483 = c[1]; Value T5_74484 = c[2]; 
Value P16_74485 = ({ const Value t162840[] = {K_74482, get(T5_74484, NM(122), SITE(109608)), add(({ const Value t162841 = K_74482; ({ const Value t162842[] = {({ const Value t162843 = get(K_74482, NM(157), SITE(109609)); ({ const Value t162844[] = {get(i_74483, NM(78), SITE(109610))}; invoke(t162843, NM(42), SITE(109611), t162844, uint32_t(1)); }); }), get(i_74483, NM(146), SITE(109612))}; invoke(t162841, NM(329), SITE(109613), t162842, uint32_t(2)); }); }), Value(1.0)), get(T5_74484, NM(270), SITE(109614)), get(T5_74484, NM(49), SITE(109615))}; call(G.pen5_2532, undefined, t162840, uint32_t(5)); }); Value br_74486 = ({ const Value t162845 = T5_74484; ({ const Value t162846[] = {listed({Value(158.0), Value(104.0), Value(80.0)})}; invoke(t162845, NM(275), SITE(109616), t162846, uint32_t(1)); }); }); Value pale2_74487 = ({ const Value t162847 = T5_74484; ({ const Value t162848[] = {listed({Value(190.0), Value(172.0), Value(142.0)})}; invoke(t162847, NM(275), SITE(109617), t162848, uint32_t(1)); }); }); Value dk_74488 = ({ const Value t162849 = K_74482; ({ const Value t162850[] = {G.BLACK11_2524, Value(0.55)}; invoke(t162849, NM(268), SITE(109618), t162850, uint32_t(2)); }); }); Value rows4_74489 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)});
(void)({ const double t162851 = 0.9; set(get(K_74482, NM(167), SITE(109619)), NM(189), Value(t162851), SITE(109620)); t162851; });
(void)({ const Value t162852 = P16_74485; ({ const Value t162853[] = {listed({listed({Value((-19.0)), Value(0.0)}), listed({Value(15.0), Value(0.0)}), listed({Value(21.0), Value((-16.0))}), listed({Value((-25.0)), Value((-16.0))})}), ({ const Value t162854 = T5_74484; ({ const Value t162855[] = {listed({Value(96.0), Value(110.0), Value(71.0)})}; invoke(t162854, NM(275), SITE(109621), t162855, uint32_t(1)); }); })}; invoke(t162852, NM(280), SITE(109622), t162853, uint32_t(2)); }); });
(void)({ const Value t162856 = P16_74485; ({ const Value t162857[] = {Value((-17.0)), Value(0.0), Value(7.0), Value(2.6), ({ const Value t162858 = T5_74484; ({ const Value t162859[] = {listed({Value(140.0), Value(134.0), Value(120.0)})}; invoke(t162858, NM(275), SITE(109623), t162859, uint32_t(1)); }); })}; invoke(t162856, NM(84), SITE(109624), t162857, uint32_t(5)); }); });
for (Walk t162860(listed({Value((-16.0)), Value((-12.6))})); t162860.next();) { Value a2_74490 = t162860.now();
(void)({ const Value t162861 = P16_74485; ({ const Value t162862[] = {a2_74490, Value(1.4), Value(1.5), Value(0.45), dk_74488, Value(false)}; invoke(t162861, NM(84), SITE(109625), t162862, uint32_t(6)); }); });
}
(void)({ const Value t162863 = P16_74485; ({ const Value t162864[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(6.4), br_74486}; invoke(t162863, NM(84), SITE(109626), t162864, uint32_t(5)); }); });
(void)({ const Value t162865 = P16_74485; ({ const Value t162866[] = {listed({listed({Value((-6.4)), Value(6.3)}), listed({Value((-6.4)), Value(7.8)}), listed({Value((-5.2)), Value(7.8)}), listed({Value((-5.2)), Value(7.1)}), listed({Value((-3.8)), Value(7.1)}), listed({Value((-3.8)), Value(7.8)}), listed({Value((-2.6)), Value(7.8)}), listed({Value((-2.6)), Value(7.1)}), listed({Value((-0.6)), Value(7.1)}), listed({Value((-0.6)), Value(7.8)}), listed({Value(0.6), Value(7.8)}), listed({Value(0.6), Value(7.1)}), listed({Value(2.6), Value(7.1)}), listed({Value(2.6), Value(7.8)}), listed({Value(3.8), Value(7.8)}), listed({Value(3.8), Value(7.1)}), listed({Value(5.2), Value(7.1)}), listed({Value(5.2), Value(7.8)}), listed({Value(6.4), Value(7.8)}), listed({Value(6.4), Value(6.3)})}), br_74486}; invoke(t162865, NM(280), SITE(109627), t162866, uint32_t(2)); }); });
(void)({ const Value t162867 = P16_74485; ({ const Value t162868[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.7)), Value(2.6)}), listed({Value((-1.7)), Value(4.2), Value(0.0), Value(4.3)}), listed({Value(1.7), Value(4.2), Value(1.7), Value(2.6)}), listed({Value(1.7), Value(0.0)})}), dk_74488}; invoke(t162867, NM(518), SITE(109628), t162868, uint32_t(2)); }); });
(void)({ const Value t162869 = P16_74485; ({ const Value t162870[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-1.8)), Value(3.6)}), listed({Value((-1.0)), Value(4.4)}), listed({Value(0.0), Value(4.7)}), listed({Value(1.0), Value(4.4)}), listed({Value(1.8), Value(3.6)}), listed({Value(2.0), Value(2.6)})})}), pale2_74487, Value(Jmax(1.2, (0.22 * num(get(T5_74484, NM(270), SITE(109629))))))}; invoke(t162869, NM(281), SITE(109630), t162870, uint32_t(3)); }); });
(void)({ const Value t162871 = P16_74485; ({ const Value t162872[] = {Value((-1.9)), Value(5.0), Value(3.8), Value(0.8), pale2_74487}; invoke(t162871, NM(84), SITE(109631), t162872, uint32_t(5)); }); });
(void)({ const Value t162873 = P16_74485; ({ const Value t162874[] = {({ const Value t162877 = ({ const Value t162875 = rows4_74489; ({ const Value t162876[] = {Value(function(w12065, "", 1, {}, 2))}; invoke(t162875, NM(16), SITE(109632), t162876, uint32_t(1)); }); }); ({ const Value t162878[] = {({ const Value t162879 = rows4_74489; ({ const Value t162880[] = {Value(function(w12066, "", 1, {}, 2))}; invoke(t162879, NM(16), SITE(109633), t162880, uint32_t(1)); }); })}; invoke(t162877, NM(418), SITE(109634), t162878, uint32_t(1)); }); }), ({ const Value t162881 = K_74482; ({ const Value t162882[] = {G.BLACK11_2524, Value(0.16)}; invoke(t162881, NM(268), SITE(109635), t162882, uint32_t(2)); }); }), Value(0.6)}; invoke(t162873, NM(281), SITE(109636), t162874, uint32_t(3)); }); });
(void)({ const Value t162883 = P16_74485; ({ const Value t162884[] = {Value(8.5), Value(0.0), Value(5.0), Value(3.4), ({ const Value t162885 = T5_74484; ({ const Value t162886[] = {listed({Value(150.0), Value(142.0), Value(126.0)})}; invoke(t162885, NM(275), SITE(109637), t162886, uint32_t(1)); }); })}; invoke(t162883, NM(84), SITE(109638), t162884, uint32_t(5)); }); });
(void)({ const Value t162887 = P16_74485; ({ const Value t162888[] = {Value(9.4), Value(1.9), Value(1.3), Value(0.45), dk_74488, Value(false)}; invoke(t162887, NM(84), SITE(109639), t162888, uint32_t(6)); }); });
(void)({ const Value t162889 = P16_74485; ({ const Value t162890[] = {Value(11.8), Value(1.9), Value(1.3), Value(0.45), dk_74488, Value(false)}; invoke(t162889, NM(84), SITE(109640), t162890, uint32_t(6)); }); });
for (Walk t162891(listed({listed({Value((-4.6)), Value(7.9), Value(1.2)}), listed({Value(4.8), Value(7.8), Value(0.9)}), listed({Value(10.0), Value(3.5), Value(1.6)})})); t162891.next();) { const Value t162892 = listOf(t162891.now()); Value a2_74493 = element(t162892, 0.0); Value b_74494 = element(t162892, 1.0); Value w_74495 = element(t162892, 2.0);
(void)({ const Value t162893 = P16_74485; ({ const Value t162894[] = {({ const Value t162895[] = {Value(double(i32((num(a2_74493) * 10.0)) | i32(0.0))), a2_74493, b_74494, w_74495, Value(0.4), Value(9.0), Value(0.5)}; call(G.blob2_2546, undefined, t162895, uint32_t(7)); }), ({ const Value t162896 = T5_74484; ({ const Value t162897[] = {listed({Value(105.0), Value(124.0), Value(78.0)})}; invoke(t162896, NM(275), SITE(109641), t162897, uint32_t(1)); }); }), Value(false)}; invoke(t162893, NM(280), SITE(109642), t162894, uint32_t(3)); }); });
}
{ double e_74496 = 0.0;
for (; (e_74496 < 3.0); (e_74496 = (e_74496 + 1.0))) {
(void)({ const Value t162899[] = {K_74482, ({ Value t162900 = add(get(i_74483, NM(78), SITE(109643)), Value(14.0)); add(t162900, Value((e_74496 * 2.1))); }), Value(50.6), Value(({ double t162901 = e_74496; (t162901 + double(i32(num(get(i_74483, NM(144), SITE(109644)))) & i32(3.0))); }))}; call(G.scoot_2595, undefined, t162899, uint32_t(4)); });
} }
(void)({ const Value t162902 = K_74482; ({ const Value t162903[] = {Value((num(get(i_74483, NM(78), SITE(109645))) - 7.6)), Value(50.8), ({ Obj* t162904 = object(3); copyInto(t162904, ({ const Value t162905 = K_74482; ({ const Value t162906[] = {get(i_74483, NM(144), SITE(109646))}; invoke(t162905, NM(384), SITE(109647), t162906, uint32_t(1)); }); })); t162904->put(NM(58), TX(967)); t162904->put(NM(152), Value(1.0)); Value{t162904}; })}; invoke(t162902, NM(164), SITE(109648), t162903, uint32_t(3)); }); });
return undefined;
}
// teakhall 80348
Value w12142(const Call& c) { Globals& G = *now_; (void)c;     Value K_75010 = c[0]; Value i_75011 = c[1]; Value T5_75012 = c[2]; 
Value P16_75013 = ({ const Value t164401[] = {K_75010, T5_75012}; call(G.P0_2608, undefined, t164401, uint32_t(2)); }); const Value t164402 = T5_75012; needObject(t164402); Value r_75014 = get(t164402, NM(165), SITE(110504)); Value wood4_75015 = ({ const Value t164403 = T5_75012; ({ const Value t164404[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; invoke(t164403, NM(275), SITE(110505), t164404, uint32_t(1)); }); }); Value dark5_75016 = ({ const Value t164405 = T5_75012; ({ const Value t164406[] = {listed({Value(78.0), Value(58.0), Value(48.0)})}; invoke(t164405, NM(275), SITE(110506), t164406, uint32_t(1)); }); }); Value roof5_75017 = ({ const Value t164407 = T5_75012; ({ const Value t164408[] = {({ Value t164410 = listed({listed({Value(118.0), Value(92.0), Value(76.0)}), listed({Value(146.0), Value(88.0), Value(66.0)})}); element(t164410, double(i32((num(({ const Value t164409[] = {Value(1.0)}; call(r_75014, undefined, t164409, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t164407, NM(275), SITE(110507), t164408, uint32_t(1)); }); }); Value gold2_75018 = ({ const Value t164411 = T5_75012; ({ const Value t164412[] = {listed({Value(206.0), Value(162.0), Value(82.0)})}; invoke(t164411, NM(275), SITE(110508), t164412, uint32_t(1)); }); });
(void)({ const Value t164413 = P16_75013; ({ const Value t164414[] = {({ const Value t164415 = global(NM(181), SITE(110509)); ({ const Value t164416[] = {made(SHAPE(12), {Value(14.0)}), Value(function(w12143, "", 2, {}, 2))}; invoke(t164415, NM(139), SITE(110510), t164416, uint32_t(2)); }); }), dark5_75016, Value(Jmax(1.2, (0.4 * num(get(T5_75012, NM(270), SITE(110511))))))}; invoke(t164413, NM(281), SITE(110512), t164414, uint32_t(3)); }); });
(void)({ const Value t164417 = P16_75013; ({ const Value t164418[] = {Value((-20.4)), Value(2.5), Value(40.8), Value(0.5), wood4_75015}; invoke(t164417, NM(84), SITE(110513), t164418, uint32_t(5)); }); });
(void)({ const Value t164419 = P16_75013; ({ const Value t164420[] = {({ Arr* t164421 = array(2); t164421->push(listed({listed({Value((-20.0)), Value(4.0)}), listed({Value(20.0), Value(4.0)})})); spread(t164421, ({ const Value t164422 = global(NM(181), SITE(110514)); ({ const Value t164423[] = {made(SHAPE(12), {Value(27.0)}), Value(function(w12144, "", 2, {}, 2))}; invoke(t164422, NM(139), SITE(110515), t164423, uint32_t(2)); }); })); Value{t164421}; }), wood4_75015, Value(1.0)}; invoke(t164419, NM(281), SITE(110516), t164420, uint32_t(3)); }); });
(void)({ const Value t164424 = P16_75013; ({ const Value t164425[] = {Value((-16.0)), Value(3.0), Value(32.0), Value(4.0), wood4_75015}; invoke(t164424, NM(84), SITE(110517), t164425, uint32_t(5)); }); });
{ double e_75026 = 0.0;
for (; (e_75026 < 7.0); (e_75026 = (e_75026 + 1.0))) {
{
(void)({ const Value t164427 = P16_75013; ({ const Value t164428[] = {Value(((-14.4) + (e_75026 * 4.4))), Value(3.0), Value(1.7), Value(2.9), ((e_75026 == 3.0) ? ({ const Value t164429[] = {K_75010, Value(0.1), G.KEROSENE_2573}; call(G.pane3_2531, undefined, t164429, uint32_t(3)); }) : dark5_75016)}; invoke(t164427, NM(84), SITE(110518), t164428, uint32_t(5)); }); });
(void)({ const Value t164430 = P16_75013; ({ const Value t164431[] = {listed({listed({Value(((-14.8) + (e_75026 * 4.4))), Value(5.9)}), listed({Value(((-13.5) + (e_75026 * 4.4))), Value(7.4)}), listed({Value(((-12.3) + (e_75026 * 4.4))), Value(5.9)})}), gold2_75018, Value(false)}; invoke(t164430, NM(280), SITE(110519), t164431, uint32_t(3)); }); });
}
} }

(void)f12145(0.0, 19.0, 6.8, 2.6, P16_75013, roof5_75017, gold2_75018, T5_75012);
(void)({ const Value t164432 = P16_75013; ({ const Value t164433[] = {Value((-9.6)), Value(9.4), Value(19.2), Value(1.4), wood4_75015}; invoke(t164432, NM(84), SITE(110520), t164433, uint32_t(5)); }); });
(void)f12145(0.0, 12.0, 10.6, 2.2, P16_75013, roof5_75017, gold2_75018, T5_75012);
double y_75020 = 12.8; double w_75021 = 5.0;
{ double e_75034 = 0.0;
for (; (e_75034 < 4.0); (e_75034 = (e_75034 + 1.0))) {
{
(void)({ const Value t164435 = P16_75013; ({ const Value t164436[] = {Value(((-w_75021) * 0.7)), Value(y_75020), Value((w_75021 * 1.4)), Value(1.0), wood4_75015}; invoke(t164435, NM(84), SITE(110521), t164436, uint32_t(5)); }); });
(void)({ double t164437 = w_75021; f12145(0.0, t164437, (y_75020 + 0.9), 1.6, P16_75013, roof5_75017, gold2_75018, T5_75012); });
(void)(y_75020 = (y_75020 + 2.4));
(void)(w_75021 = (w_75021 * 0.74));
}
} }
(void)({ const Value t164438 = P16_75013; ({ const Value t164439[] = {listed({listed({listed({Value(0.0), Value(y_75020)}), listed({Value(0.0), Value((y_75020 + 3.0))})})}), gold2_75018, Value(Jmax(1.2, (0.24 * num(get(T5_75012, NM(270), SITE(110522))))))}; invoke(t164438, NM(281), SITE(110523), t164439, uint32_t(3)); }); });
(void)({ const Value t164440 = P16_75013; ({ const Value t164441[] = {listed({listed({Value((-24.2)), Value(0.0)}), listed({Value((-20.4)), Value(2.9)}), listed({Value((-19.6)), Value(2.9)}), listed({Value((-19.6)), Value(0.0)})}), ({ const Value t164442 = T5_75012; ({ const Value t164443[] = {listed({Value(198.0), Value(188.0), Value(168.0)})}; invoke(t164442, NM(275), SITE(110524), t164443, uint32_t(1)); }); })}; invoke(t164440, NM(280), SITE(110525), t164441, uint32_t(2)); }); });
(void)({ const Value t164444 = P16_75013; ({ const Value t164445[] = {({ const Value t164446 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t164447[] = {Value(function(w12147, "", 1, {}, 2))}; invoke(t164446, NM(16), SITE(110526), t164447, uint32_t(1)); }); }), ({ const Value t164448[] = {K_75010, Value(0.2)}; call(G.shade5_2609, undefined, t164448, uint32_t(2)); }), Value(0.8)}; invoke(t164444, NM(281), SITE(110527), t164445, uint32_t(3)); }); });
(void)({ const Value t164449 = P16_75013; ({ const Value t164450[] = {listed({listed({listed({Value((-24.4)), Value(0.0)}), listed({Value((-24.4)), Value(0.9)}), listed({Value((-20.4)), Value(3.9)})})}), wood4_75015, Value(1.2)}; invoke(t164449, NM(281), SITE(110528), t164450, uint32_t(3)); }); });
if (less(get(T5_75012, NM(270), SITE(110529)), Value(3.0), 1)) {
{ double e_75036 = 0.0;
for (; (e_75036 < 2.0); (e_75036 = (e_75036 + 1.0))) {
(void)({ const Value t164452 = K_75010; ({ const Value t164453[] = {Value(({ double t164454 = (num(get(i_75011, NM(78), SITE(110530))) - 24.0); (t164454 - (e_75036 * 1.4)); })), Value((num(get(i_75011, NM(146), SITE(110531))) - 1.0)), made(SHAPE(1852), {TX(8263), TX(8263), TX(8225), Value((truthy(e_75036) ? 1.0 : (-1.0))), Value((truthy(e_75036) ? 0.7 : 1.0))})}; invoke(t164452, NM(164), SITE(110532), t164453, uint32_t(3)); }); });
} }
}
if (less(get(get(K_75010, NM(198), SITE(110533)), NM(230), SITE(110534)), Value(0.01), 1)) {
(void)({ const Value t164455[] = {K_75010, P16_75013, listed({listed({Value((-8.0)), Value(6.0)}), listed({Value(8.0), Value(6.0)})}), G.KEROSENE_2573, Value(1.0), Value(3.0)}; call(G.lampRow_2588, undefined, t164455, uint32_t(6)); });
}
return undefined;
}
// surfers 81590
Value w12227(const Call& c) { Globals& G = *now_; (void)c;     Value K_75648 = c[0]; Value i_75649 = c[1]; Value T5_75650 = c[2]; 
Value m3_75651 = get(T5_75650, NM(270), SITE(111497)); Value y_75652 = ({ const Value t166061 = K_75648; ({ const Value t166062[] = {Value(0.0), get(i_75649, NM(146), SITE(111498))}; invoke(t166061, NM(329), SITE(111499), t166062, uint32_t(2)); }); });
{ double j_75653 = 0.0;
for (; (j_75653 < 5.0); (j_75653 = (j_75653 + 1.0))) {
{
double u_75654 = Jmod(({ double t166064 = (num(get(K_75648, NM(161), SITE(111500))) / 14.0); (t166064 + (j_75653 * 0.31)); }), 1.0); bool ride6_75655 = ((j_75653 < 2.0) && (u_75654 < 0.5)); Value X_75656 = ({ Value t166066 = ({ Value t166065 = get(i_75649, NM(78), SITE(111501)); add(t166065, Value(((j_75653 - 2.0) * 16.0))); }); add(t166066, Value((ride6_75655 ? ((((u_75654 * 2.0) - 0.5) * 34.0) * (truthy(j_75653) ? 1.0 : (-1.0))) : 0.0))); }); Value P16_75657 = ({ const Value t166067[] = {K_75648, ({ const Value t166068 = K_75648; ({ const Value t166069[] = {X_75656, get(i_75649, NM(146), SITE(111502))}; invoke(t166068, NM(328), SITE(111503), t166069, uint32_t(2)); }); }), add(y_75652, Value((ride6_75655 ? 0.0 : (0.6 * std::sin(num(({ Value t166070 = get(K_75648, NM(161), SITE(111504)); add(t166070, Value(j_75653)); }))))))), m3_75651, get(T5_75650, NM(49), SITE(111505)), Value((truthy(j_75653) ? 1.0 : (-1.0)))}; call(G.pen5_2532, undefined, t166067, uint32_t(6)); }); Value a2_75658 = get(get(K_75648, NM(167), SITE(111506)), NM(30), SITE(111507));
if (ride6_75655) {
(void)({ Value t166075 = get(K_75648, NM(167), SITE(111508)); ({ const double t166074 = ({ double t166073 = (num(a2_75658) * num(({ const Value t166071[] = {Value(u_75654), Value(0.0), Value(0.05)}; call(G.ease_259, undefined, t166071, uint32_t(3)); }))); (t166073 * num(({ const Value t166072[] = {Value(u_75654), Value(0.5), Value(0.45)}; call(G.ease_259, undefined, t166072, uint32_t(3)); }))); }); set(t166075, NM(30), Value(t166074), SITE(111509)); t166074; }); });
}
(void)({ const Value t166076 = P16_75657; ({ const Value t166077[] = {listed({listed({Value((-1.1)), Value(0.1)}), listed({Value(0.0), Value(0.3), Value(1.2), Value(0.24)}), listed({Value(0.2), Value(0.02), Value((-1.1)), Value(0.1)})}), ({ const Value t166078 = T5_75650; ({ const Value t166079[] = {({ Value t166080 = listed({listed({Value(230.0), Value(226.0), Value(206.0)}), listed({Value(226.0), Value(140.0), Value(60.0)}), listed({Value(90.0), Value(160.0), Value(170.0)})}); element(t166080, Jmod(j_75653, 3.0)); })}; invoke(t166078, NM(275), SITE(111510), t166079, uint32_t(1)); }); })}; invoke(t166076, NM(518), SITE(111511), t166077, uint32_t(2)); }); });
Value q2_75659 = ({ const Value t166081 = T5_75650; ({ const Value t166082[] = {listed({Value(44.0), Value(48.0), Value(56.0)})}; invoke(t166081, NM(275), SITE(111512), t166082, uint32_t(1)); }); });
if (ride6_75655) {
{
(void)({ const Value t166083 = P16_75657; ({ const Value t166084[] = {listed({listed({listed({Value((-0.3)), Value(0.2)}), listed({Value((-0.1)), Value(0.7)}), listed({Value(0.1), Value(1.0)})}), listed({listed({Value(0.4), Value(0.2)}), listed({Value(0.36), Value(0.66)}), listed({Value(0.1), Value(1.0)})}), listed({listed({Value(0.1), Value(1.05)}), listed({Value(0.24), Value(1.5)})}), listed({listed({Value(0.2), Value(1.4)}), listed({Value(0.8), Value(1.36)})}), listed({listed({Value(0.2), Value(1.4)}), listed({Value((-0.4)), Value(1.5)})})}), q2_75659, Value(Jmax(1.2, (0.2 * num(m3_75651))))}; invoke(t166083, NM(281), SITE(111513), t166084, uint32_t(3)); }); });
(void)({ const Value t166085 = P16_75657; ({ const Value t166086[] = {Value(0.32), Value(1.7), Value(0.14), ({ const Value t166087 = T5_75650; ({ const Value t166088[] = {listed({Value(150.0), Value(112.0), Value(86.0)})}; invoke(t166087, NM(275), SITE(111514), t166088, uint32_t(1)); }); }), Value(false)}; invoke(t166085, NM(267), SITE(111515), t166086, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t166089 = P16_75657; ({ const Value t166090[] = {listed({listed({listed({Value((-0.1)), Value(0.2)}), listed({Value(0.0), Value(0.8)})})}), q2_75659, Value(Jmax(1.4, (0.3 * num(m3_75651))))}; invoke(t166089, NM(281), SITE(111516), t166090, uint32_t(3)); }); });
(void)({ const Value t166091 = P16_75657; ({ const Value t166092[] = {Value(0.06), Value(1.0), Value(0.14), ({ const Value t166093 = T5_75650; ({ const Value t166094[] = {listed({Value(150.0), Value(112.0), Value(86.0)})}; invoke(t166093, NM(275), SITE(111517), t166094, uint32_t(1)); }); }), Value(false)}; invoke(t166091, NM(267), SITE(111518), t166092, uint32_t(5)); }); });
}
}
(void)({ const Value t166095 = a2_75658; set(get(K_75648, NM(167), SITE(111519)), NM(30), t166095, SITE(111520)); t166095; });
}
} }
return undefined;
}
// q2 81755
Value f12248(double k_75791, Value i_75773, Box* y_75780, Box* e_75781) { Globals& G = *now_; 
return ({ const Value t166512[] = {get(i_75773, NM(144), SITE(111749)), Value(((num(y_75780->v) * 20.0) + k_75791)), e_75781->v}; call(G.hash_260, undefined, t166512, uint32_t(3)); });
}
// cococlimb 82360
Value w12310(const Call& c) { Globals& G = *now_; (void)c;     Value K_76217 = c[0]; Value q2_76218 = c[1]; Value T5_76219 = c[2]; 
Value f3_76220 = get(T5_76219, NM(188), SITE(112591)); double H6_76221 = 11.0; Value P16_76222 = ({ const Value t167860[] = {K_76217, get(T5_76219, NM(7), SITE(112592)), get(T5_76219, NM(8), SITE(112593)), get(T5_76219, NM(270), SITE(112594)), get(T5_76219, NM(274), SITE(112595))}; call(G.pen5_2532, undefined, t167860, uint32_t(5)); }); const Value t167861 = K_76217; needObject(t167861); Value c2_76223 = get(t167861, NM(167), SITE(112596)); Value g_76224 = element(get(get(K_76217, NM(309), SITE(112597)), NM(3110), SITE(112598)), 2.0); double u_76225 = (0.46 + (0.38 * std::sin(({ double t167864 = (num(get(K_76217, NM(161), SITE(112599))) * 0.08); (t167864 + (6.0 * num(({ const Value t167862 = T5_76219; ({ const Value t167863[] = {Value(1.0)}; invoke(t167862, NM(165), SITE(112600), t167863, uint32_t(1)); }); })))); })))); double y_76226 = ((H6_76221 * 0.8) * u_76225); double s2_76227 = (0.1 * std::sin((num(get(K_76217, NM(161), SITE(112601))) * 1.5))); Value tr_76228 = ({ const Value t167865 = get(g_76224, NM(236), SITE(112602)); truthy(t167865) ? t167865 : null; }); double X_76229 = (truthy(tr_76228) ? (num(({ const Value t167866[] = {Value((num(({ Value t167869 = element(element(tr_76228, 0.0), 0.0); add(t167869, element(({ const Value t167867 = tr_76228; ({ const Value t167868[] = {Value((-1.0))}; invoke(t167867, NM(54), SITE(112603), t167868, uint32_t(1)); }); }), 0.0)); })) / 2.0)), Value((num(({ Value t167870 = element(element(tr_76228, double(i32((num(lengthOf(tr_76228, SITE(112604))) / 2.0)) | i32(0.0))), 0.0); add(t167870, element(element(tr_76228, (double(i32((num(lengthOf(tr_76228, SITE(112605))) / 2.0)) | i32(0.0)) - 1.0)), 0.0)); })) / 2.0)), Value(u_76225)}; call(G.mix3_257, undefined, t167866, uint32_t(3)); })) * H6_76221) : 0.0);
(void)({ const Value t167871 = c2_76223; invoke(t167871, NM(186), SITE(112606), nullptr, uint32_t(0)); });
(void)({ const Value t167872 = K_76217; ({ const Value t167873[] = {c2_76223, g_76224, get(T5_76219, NM(7), SITE(112607)), get(T5_76219, NM(8), SITE(112608)), Value((H6_76221 * num(get(T5_76219, NM(270), SITE(112609)))))}; invoke(t167872, NM(312), SITE(112610), t167873, uint32_t(5)); }); });
(void)({ const Value t167875 = ({ const Value t167874[] = {listed({Value(114.0), Value(134.0), Value(84.0)})}; call(f3_76220, undefined, t167874, uint32_t(1)); }); set(c2_76223, NM(27), t167875, SITE(112611)); t167875; });
(void)({ const Value t167876 = c2_76223; invoke(t167876, NM(188), SITE(112612), nullptr, uint32_t(0)); });
(void)({ const Value t167879 = ({ const Value t167877 = K_76217; ({ const Value t167878[] = {get(K_76217, NM(49), SITE(112613)), Value(0.5)}; invoke(t167877, NM(268), SITE(112614), t167878, uint32_t(2)); }); }); set(c2_76223, NM(185), t167879, SITE(112615)); t167879; });
(void)({ const Value t167880 = c2_76223; invoke(t167880, NM(190), SITE(112616), nullptr, uint32_t(0)); });
if (truthy(tr_76228)) {
{
(void)({ const Value t167881 = c2_76223; invoke(t167881, NM(186), SITE(112617), nullptr, uint32_t(0)); });
(void)({ const Value t167882 = K_76217; ({ const Value t167883[] = {c2_76223, tr_76228, get(T5_76219, NM(7), SITE(112618)), get(T5_76219, NM(8), SITE(112619)), Value((H6_76221 * num(get(T5_76219, NM(270), SITE(112620)))))}; invoke(t167882, NM(312), SITE(112621), t167883, uint32_t(5)); }); });
(void)({ const Value t167885 = ({ const Value t167884[] = {listed({Value(132.0), Value(118.0), Value(100.0)})}; call(f3_76220, undefined, t167884, uint32_t(1)); }); set(c2_76223, NM(27), t167885, SITE(112622)); t167885; });
(void)({ const Value t167886 = c2_76223; invoke(t167886, NM(188), SITE(112623), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t167887 = P16_76222; ({ const Value t167888[] = {listed({listed({listed({Value((X_76229 + 0.2)), Value((y_76226 + 0.8))}), listed({Value((X_76229 + 0.44)), Value(((y_76226 + 0.4) + s2_76227))}), listed({Value((X_76229 + 0.16)), Value((y_76226 + s2_76227))})}), listed({listed({Value((X_76229 + 0.3)), Value((y_76226 + 1.3))}), listed({Value((X_76229 + 0.1)), Value(((y_76226 + 1.6) + s2_76227))})})}), ({ const Value t167889[] = {listed({Value(58.0), Value(44.0), Value(38.0)})}; call(f3_76220, undefined, t167889, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(T5_76219, NM(270), SITE(112624))))))}; invoke(t167887, NM(281), SITE(112625), t167888, uint32_t(3)); }); });
(void)({ const Value t167890 = P16_76222; ({ const Value t167891[] = {listed({listed({Value((X_76229 + 0.16)), Value((y_76226 + 0.8))}), listed({Value((X_76229 + 0.2)), Value((y_76226 + 1.4))}), listed({Value((X_76229 + 0.46)), Value((y_76226 + 1.4))}), listed({Value((X_76229 + 0.42)), Value((y_76226 + 0.8))})}), ({ const Value t167892[] = {listed({Value(206.0), Value(92.0), Value(62.0)})}; call(f3_76220, undefined, t167892, uint32_t(1)); })}; invoke(t167890, NM(280), SITE(112626), t167891, uint32_t(2)); }); });
(void)({ const Value t167893 = P16_76222; ({ const Value t167894[] = {Value((X_76229 + 0.3)), Value((y_76226 + 1.56)), Value(0.12), ({ const Value t167895[] = {listed({Value(92.0), Value(64.0), Value(50.0)})}; call(f3_76220, undefined, t167895, uint32_t(1)); })}; invoke(t167893, NM(267), SITE(112627), t167894, uint32_t(4)); }); });
{ double e_76230 = 0.0;
for (; (e_76230 < 4.0); (e_76230 = (e_76230 + 1.0))) {
(void)({ const Value t167897 = P16_76222; ({ const Value t167898[] = {Value((1.6 + (e_76230 * 0.36))), Value(0.17), Value(0.17), ({ const Value t167899[] = {listed({Value(124.0), Value(131.0), Value(85.0)})}; call(f3_76220, undefined, t167899, uint32_t(1)); })}; invoke(t167897, NM(267), SITE(112628), t167898, uint32_t(4)); }); });
} }
(void)({ const Value t167900 = K_76217; ({ const Value t167901[] = {add(get(q2_76218, NM(78), SITE(112629)), Value(3.6)), get(q2_76218, NM(146), SITE(112630)), ({ Obj* t167902 = object(2); copyInto(t167902, ({ const Value t167903 = K_76217; ({ const Value t167904[] = {get(q2_76218, NM(148), SITE(112631))}; invoke(t167903, NM(384), SITE(112632), t167904, uint32_t(1)); }); })); t167902->put(NM(152), Value((-1.0))); Value{t167902}; })}; invoke(t167900, NM(164), SITE(112633), t167901, uint32_t(3)); }); });
return undefined;
}
// hot2 82441
Value w12325(const Call& c) { (void)c;     Value e_76293 = c[0]; 
return Value(((less(get(e_76293, NM(230), SITE(112698)), Value(0.3), 0) && less(get(e_76293, NM(354), SITE(112699)), Value(22.0), 1)) && less(get(get(e_76293, NM(158), SITE(112700)), NM(525), SITE(112701)), Value(0.2), 0)));
}
// roll2 82444
Value w12328(const Call& c) { Globals& G = *now_; (void)c;     Value sd_76296 = c[0]; Value k_76297 = c[1]; Value X_76298 = c[2]; Value z_76299 = c[3]; 
return Value(({ double t168030 = ({ double t168028 = (num(({ const Value t168026[] = {sd_76296, k_76297, Value((num(X_76298) / ((num(z_76299) * 0.42) + 230.0)))}; call(G.noise_261, undefined, t168026, uint32_t(3)); })) * 0.6); (t168028 + (num(({ const Value t168027[] = {sd_76296, add(k_76297, Value(40.0)), Value((num(X_76298) / ((num(z_76299) * 0.15) + 70.0)))}; call(G.noise_261, undefined, t168027, uint32_t(3)); })) * 0.28)); }); (t168030 + (num(({ const Value t168029[] = {sd_76296, add(k_76297, Value(80.0)), Value((num(X_76298) / ((num(z_76299) * 0.05) + 22.0)))}; call(G.noise_261, undefined, t168029, uint32_t(3)); })) * 0.12)); }));
}
// stream2 82467
Value w12333(const Call& c) { Globals& G = *now_; (void)c;     Value X_76337 = c[0]; Value z_76338 = c[1]; Value base10_76339 = c[2]; Value k_76340 = c[3]; Value sd_76341 = c[4]; Value w_76342 = c[5]; Value land2_76343 = c[6]; 
if (less(z_76338, Value(45.0), 0)) {
return base10_76339;
}
double T5_76344 = 0.0;
if (less(z_76338, Value(200.0), 0)) {
{
(void)({ const Value t168072 = land2_76343; ({ const Value t168073[] = {X_76337, Value(1000000000.0), Value(0.0)}; invoke(t168072, NM(373), SITE(112709), t168073, uint32_t(3)); }); });
for (Walk t168074(get(land2_76343, NM(205), SITE(112710))); t168074.next();) { Value i_76350 = t168074.now();
if (truthy(({ const Value t168075 = G.DRY3_2694; ({ const Value t168076[] = {get(i_76350, NM(124), SITE(112711))}; invoke(t168075, NM(58), SITE(112712), t168076, uint32_t(1)); }); }))) {
(void)(T5_76344 = ({ double t168078 = T5_76344; Jmax(t168078, (1.0 - num(({ const Value t168077[] = {Value(std::fabs((num(X_76337) - num(get(i_76350, NM(78), SITE(112713)))))), Value(70.0), Value(170.0)}; call(G.ease_259, undefined, t168077, uint32_t(3)); })))); }));
}
}
}
}
double bend3_76345 = (34.0 * num(({ const Value t168079[] = {sd_76341, Value(615.0), Value((num(X_76337) / 1500.0))}; call(G.noise_261, undefined, t168079, uint32_t(3)); }))); Value n3_76346 = ({ const Value t168080[] = {sd_76341, k_76340, X_76337, z_76338}; call(G.roll2_2689, undefined, t168080, uint32_t(4)); }); double a2_76347 = (84.0 + (bend3_76345 * 0.4)); double b_76348 = (330.0 + (bend3_76345 * 2.4)); Value bank7_76349 = ({ const Value t168081[] = {({ const Value t168082[] = {base10_76339, Value((G.RIVER3_2693 - 3.0)), Value(Jpow(num(({ const Value t168083[] = {z_76338, Value(45.0), Value(a2_76347)}; call(G.ease_259, undefined, t168083, uint32_t(3)); })), 0.55))}; call(G.mix3_257, undefined, t168082, uint32_t(3)); }), ({ const Value t168084[] = {Value((num(base10_76339) - (1.2 * num(({ const Value t168085[] = {z_76338, Value(45.0), Value(60.0)}; call(G.ease_259, undefined, t168085, uint32_t(3)); }))))), Value((G.RIVER3_2693 - 3.0)), ({ const Value t168086[] = {z_76338, Value(86.0), Value(126.0)}; call(G.ease_259, undefined, t168086, uint32_t(3)); })}; call(G.mix3_257, undefined, t168084, uint32_t(3)); }), Value(T5_76344)}; call(G.mix3_257, undefined, t168081, uint32_t(3)); });
if (less(z_76338, Value(b_76348), 0)) {
return bank7_76349;
}
return Value(({ double t168094 = (G.RIVER3_2693 + 1.2); Jmax(t168094, ({ double t168093 = ({ double t168090 = ({ double t168087 = (G.RIVER3_2693 + 2.6); (t168087 + (1.4 * num(n3_76346))); }); (t168090 + ({ Value t168089 = ({ const Value t168088[] = {z_76338, Value(420.0), Value(2600.0)}; call(G.ease_259, undefined, t168088, uint32_t(3)); }); (num(t168089) * (24.0 + (40.0 * num(n3_76346)))); })); }); (t168093 + ({ Value t168092 = ({ const Value t168091[] = {z_76338, Value(3000.0), Value(16000.0)}; call(G.ease_259, undefined, t168091, uint32_t(3)); }); (num(t168092) * (150.0 + (260.0 * num(n3_76346)))); })); })); }));
}
// helmets 83911
Value w12411(const Call& c) { Globals& G = *now_; (void)c;     Value S37_76520 = c[0]; 
const Value t168444 = S37_76520; needObject(t168444); Value P16_76521 = get(t168444, NM(797), SITE(112887)); Value mat5_76522 = get(t168444, NM(275), SITE(112888));
(void)({ const Value t168445 = P16_76521; ({ const Value t168446[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.7)), Value(2.0)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.7), Value(2.0)})})}), ({ const Value t168447[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(mat5_76522, undefined, t168447, uint32_t(1)); }), get(S37_76520, NM(683), SITE(112889))}; invoke(t168445, NM(281), SITE(112890), t168446, uint32_t(3)); }); });
{ double k_76523 = 0.0;
for (; (k_76523 < 3.0); (k_76523 = (k_76523 + 1.0))) {
(void)({ const Value t168449 = P16_76521; ({ const Value t168450[] = {listed({listed({listed({Value((-1.85)), Value((0.5 + (k_76523 * 0.6)))}), listed({Value(1.85), Value((0.5 + (k_76523 * 0.6)))})})}), ({ const Value t168451[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(mat5_76522, undefined, t168451, uint32_t(1)); }), get(S37_76520, NM(683), SITE(112891))}; invoke(t168449, NM(281), SITE(112892), t168450, uint32_t(3)); }); });
} }
(void)({ const Value t168452 = S37_76520; ({ const Value t168453[] = {Value(function(w12412, "", 0, {S37_76520, P16_76521, mat5_76522}, 2))}; invoke(t168452, NM(589), SITE(112893), t168453, uint32_t(1)); }); });
(void)({ const Value t168454[] = {S37_76520, Value(2.5)}; call(G.seller2_2714, undefined, t168454, uint32_t(2)); });
(void)({ const Value t168455[] = {S37_76520, listed({Value(0.4)})}; call(G.buyers2_2715, undefined, t168455, uint32_t(2)); });
if (less(({ const Value t168456 = S37_76520; ({ const Value t168457[] = {Value(3.0)}; invoke(t168456, NM(165), SITE(112894), t168457, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t168458[] = {S37_76520, Value(0.0), Value(4.0), Value(2.3), listed({Value(70.0), Value(112.0), Value(160.0)})}; call(G.tarp_6825, undefined, t168458, uint32_t(5)); });
}
return undefined;
}
// function 84057
Value w12430(const Call& c) { (void)c;   const double w_76583 = num(c.fn->held_()[0]);  Value __76591 = c[0]; Value f3_76592 = c[1]; 
return listed({listed({Value(0.0), Value(((num(f3_76592) * 3.1) + 9.3))}), listed({Value(w_76583), Value(((num(f3_76592) * 3.1) + 9.3))})});
}
// function 84267
Value w12471(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_76760 = c.fn->held_()[0]; const Value X_76756 = c.fn->held_()[1];  Value q2_76768 = c[0]; 
return ({ const Value t169012[] = {({ const Value t169013[] = {sd_76760, Value(610.0), Value((num(add(X_76756, q2_76768)) / 1700.0))}; call(G.noise_261, undefined, t169013, uint32_t(3)); }), Value((-0.34)), Value((-0.08))}; call(G.ease_259, undefined, t169012, uint32_t(3)); });
}
// liveoak 85193
Value w12525(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76914 = c[0]; 
Value m3_76915 = listed({listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.05)), Value(0.16)}), listed({Value((-0.08)), Value(0.4)}), listed({Value(0.08), Value(0.4)}), listed({Value(0.05), Value(0.16)}), listed({Value(0.07), Value(0.0)})})});
{ double i_76917 = 0.0;
for (; (i_76917 < 7.0); (i_76917 = (i_76917 + 1.0))) {
{
double u_76918 = (((i_76917 / 6.0) * 2.0) - 1.0);
(void)({ const Value t169201 = m3_76915; ({ const Value t169202[] = {({ const Value t169203[] = {Value(({ double t169204 = (num(s2_76914) * 13.0); (t169204 + i_76917); })), Value((u_76918 * 0.56)), Value(((0.6 - ((0.1 * u_76918) * u_76918)) + (0.06 * num(({ const Value t169205[] = {s2_76914, Value(i_76917)}; call(G.hash_260, undefined, t169205, uint32_t(2)); }))))), Value(0.2), Value(0.16), Value(13.0), Value(0.2)}; call(G.blob2_2546, undefined, t169203, uint32_t(7)); })}; invoke(t169201, NM(2), SITE(113322), t169202, uint32_t(1)); }); });
}
} }
(void)({ const Value t169206 = m3_76915; ({ const Value t169207[] = {({ const Value t169208[] = {s2_76914, Value(0.0), Value(0.8), Value(0.36), Value(0.18), Value(15.0), Value(0.16)}; call(G.blob2_2546, undefined, t169208, uint32_t(7)); })}; invoke(t169206, NM(2), SITE(113323), t169207, uint32_t(1)); }); });
{ double i_76919 = 0.0;
for (; (i_76919 < 13.0); (i_76919 = (i_76919 + 1.0))) {
{
double x_76920 = ({ double t169211 = ((((i_76919 / 12.0) * 2.0) - 1.0) * 0.62); (t169211 + (0.04 * (num(({ const Value t169210[] = {s2_76914, Value(i_76919), Value(8.0)}; call(G.hash_260, undefined, t169210, uint32_t(3)); })) - 0.5))); }); double y_76921 = (0.5 - (0.06 * num(({ const Value t169212[] = {s2_76914, Value(i_76919), Value(6.0)}; call(G.hash_260, undefined, t169212, uint32_t(3)); })))); double L3_76922 = (0.1 + (0.16 * num(({ const Value t169213[] = {s2_76914, Value(i_76919), Value(5.0)}; call(G.hash_260, undefined, t169213, uint32_t(3)); }))));
(void)({ const Value t169214 = m3_76915; ({ const Value t169215[] = {listed({listed({Value((x_76920 - 0.014)), Value(y_76921)}), listed({Value((x_76920 - 0.01)), Value((y_76921 - (L3_76922 * 0.6)))}), listed({Value(x_76920), Value((y_76921 - L3_76922))}), listed({Value((x_76920 + 0.012)), Value((y_76921 - (L3_76922 * 0.5)))}), listed({Value((x_76920 + 0.014)), Value(y_76921)})})}; invoke(t169214, NM(2), SITE(113324), t169215, uint32_t(1)); }); });
}
} }
Value g_76916 = ({ const Value t169216[] = {m3_76915}; call(G.many3_2542, undefined, t169216, uint32_t(1)); });
(void)({ const Value t169217 = listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.045)), Value(0.14)}), listed({Value((-0.05)), Value(0.24)}), listed({Value((-0.34)), Value(0.5)}), listed({Value((-0.31)), Value(0.52)}), listed({Value((-0.02)), Value(0.33)}), listed({Value(0.0), Value(0.56)}), listed({Value(0.02), Value(0.56)}), listed({Value(0.03), Value(0.34)}), listed({Value(0.3), Value(0.52)}), listed({Value(0.33), Value(0.5)}), listed({Value(0.05), Value(0.25)}), listed({Value(0.045), Value(0.14)}), listed({Value(0.07), Value(0.0)})}); set(g_76916, NM(236), t169217, SITE(113325)); t169217; });
(void)({ const double t169218 = 24.0; set(g_76916, NM(1462), Value(t169218), SITE(113326)); t169218; });
(void)({ const Value t169219 = listed({listed({Value((-0.06)), Value(0.0)}), listed({Value((-0.06)), Value(0.34)}), listed({Value((-0.72)), Value(0.42)}), listed({Value((-0.66)), Value(0.7)}), listed({Value((-0.2)), Value(0.97)}), listed({Value(0.2), Value(0.98)}), listed({Value(0.66), Value(0.72)}), listed({Value(0.74), Value(0.44)}), listed({Value(0.06), Value(0.34)}), listed({Value(0.06), Value(0.0)})}); set(g_76916, NM(368), t169219, SITE(113327)); t169219; });
return g_76916;
}
// soft4 85285
Value w12532(const Call& c) { Globals& G = *now_; (void)c;     Value f3_76972 = c[0]; 
return ({ const Value t169301 = global(NM(51), SITE(113349)); ({ const Value t169302[] = {({ const Value t169303[] = {Value(5.0), f3_76972}; call(G.set7_2540, undefined, t169303, uint32_t(2)); }), made(SHAPE(904), {Value(true)})}; invoke(t169301, NM(459), SITE(113350), t169302, uint32_t(2)); }); });
}
// pelicanposts 86863
Value w12656(const Call& c) { Globals& G = *now_; (void)c;     Value K_77873 = c[0]; Value q2_77874 = c[1]; Value T5_77875 = c[2]; 
Value P16_77876 = ({ const Value t172139[] = {K_77873, get(T5_77875, NM(7), SITE(115065)), ({ const Value t172140 = K_77873; ({ const Value t172141[] = {Value(0.0), get(q2_77874, NM(146), SITE(115066))}; invoke(t172140, NM(329), SITE(115067), t172141, uint32_t(2)); }); }), get(T5_77875, NM(270), SITE(115068)), get(T5_77875, NM(274), SITE(115069))}; call(G.pen5_2532, undefined, t172139, uint32_t(5)); });
{ double j_77877 = 0.0;
for (; (j_77877 < 4.0); (j_77877 = (j_77877 + 1.0))) {
{
double a2_77878 = ((-3.6) + (j_77877 * 2.4)); double h4_77879 = (1.6 + (0.5 * num(({ const Value t172143 = T5_77875; ({ const Value t172144[] = {Value(j_77877)}; invoke(t172143, NM(165), SITE(115070), t172144, uint32_t(1)); }); }))));
(void)({ const Value t172145 = P16_77876; ({ const Value t172146[] = {Value((a2_77878 - 0.16)), Value((-0.6)), Value(0.32), Value((h4_77879 + 0.6)), ({ const Value t172147 = T5_77875; ({ const Value t172148[] = {listed({Value(146.0), Value(126.0), Value(100.0)})}; invoke(t172147, NM(188), SITE(115071), t172148, uint32_t(1)); }); })}; invoke(t172145, NM(84), SITE(115072), t172146, uint32_t(5)); }); });
if (less(({ const Value t172149 = T5_77875; ({ const Value t172150[] = {Value((10.0 + j_77877))}; invoke(t172149, NM(165), SITE(115073), t172150, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t172151 = K_77873; ({ const Value t172152[] = {TX(1141), add(get(q2_77874, NM(78), SITE(115074)), Value(a2_77878)), get(q2_77874, NM(146), SITE(115075)), made(SHAPE(1874), {({ const Value t172153 = P16_77876; ({ const Value t172154[] = {Value(h4_77879)}; invoke(t172153, NM(276), SITE(115076), t172154, uint32_t(1)); }); }), Value((less(({ const Value t172155 = T5_77875; ({ const Value t172156[] = {Value((20.0 + j_77877))}; invoke(t172155, NM(165), SITE(115077), t172156, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8507)})}; invoke(t172151, NM(1090), SITE(115078), t172152, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t172157 = P16_77876; ({ const Value t172158[] = {listed({listed({listed({Value((-3.6)), Value(1.2)}), listed({Value((-1.2)), Value(0.9)}), listed({Value(1.2), Value(1.2)}), listed({Value(3.6), Value(1.0)})})}), ({ const Value t172159 = T5_77875; ({ const Value t172160[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; invoke(t172159, NM(188), SITE(115079), t172160, uint32_t(1)); }); }), Value(1.2)}; invoke(t172157, NM(281), SITE(115080), t172158, uint32_t(3)); }); });
return undefined;
}
// stonefort 88440
Value w12764(const Call& c) { Globals& G = *now_; (void)c;     Value K_78505 = c[0]; Value i_78506 = c[1]; Value T5_78507 = c[2]; 
Value P16_78508 = ({ const Value t173893[] = {K_78505, T5_78507}; call(G.P04_2841, undefined, t173893, uint32_t(2)); }); const Value t173894 = T5_78507; needObject(t173894); Value mat5_78509 = get(t173894, NM(275), SITE(116133)); Value r_78510 = get(t173894, NM(165), SITE(116134)); Value st4_78511 = ({ const Value t173895[] = {listed({Value(188.0), Value(178.0), Value(156.0)})}; call(mat5_78509, undefined, t173895, uint32_t(1)); }); Value dk_78512 = ({ const Value t173896[] = {listed({Value(150.0), Value(142.0), Value(124.0)})}; call(mat5_78509, undefined, t173896, uint32_t(1)); }); Value g_78513 = ({ const Value t173897[] = {listed({Value(126.0), Value(141.0), Value(94.0)})}; call(mat5_78509, undefined, t173897, uint32_t(1)); });
(void)({ const Value t173898 = P16_78508; ({ const Value t173899[] = {listed({listed({Value((-64.0)), Value((-1.2))}), listed({Value((-58.0)), Value(1.6)}), listed({Value(58.0), Value(1.6)}), listed({Value(64.0), Value((-1.2))})}), g_78513, Value(false)}; invoke(t173898, NM(280), SITE(116135), t173899, uint32_t(3)); }); });
(void)({ const Value t173900 = P16_78508; ({ const Value t173901[] = {listed({listed({Value((-46.0)), Value(0.6)}), listed({Value((-44.0)), Value(9.6)}), listed({Value(44.0), Value(9.6)}), listed({Value(46.0), Value(0.6)})}), dk_78512}; invoke(t173900, NM(280), SITE(116136), t173901, uint32_t(2)); }); });
for (Walk t173902(listed({Value((-1.0)), Value(1.0)})); t173902.next();) { Value d_78515 = t173902.now();
{
(void)({ const Value t173903 = P16_78508; ({ const Value t173904[] = {listed({listed({Value((num(d_78515) * 24.0)), Value(0.4)}), listed({Value((num(d_78515) * 27.0)), Value(10.0)}), listed({Value((num(d_78515) * 50.0)), Value(10.0)}), listed({Value((num(d_78515) * 55.0)), Value(0.4)})}), st4_78511}; invoke(t173903, NM(280), SITE(116137), t173904, uint32_t(2)); }); });
(void)({ const Value t173905 = P16_78508; ({ const Value t173906[] = {listed({listed({Value((num(d_78515) * 50.0)), Value(10.0)}), listed({Value((num(d_78515) * 55.0)), Value(0.4)}), listed({Value((num(d_78515) * 58.0)), Value(0.4)}), listed({Value((num(d_78515) * 53.0)), Value(10.0)})}), dk_78512}; invoke(t173905, NM(280), SITE(116138), t173906, uint32_t(2)); }); });
(void)({ const Value t173907 = P16_78508; ({ const Value t173908[] = {Value((less(d_78515, Value(0.0), 1) ? 27.0 : (-50.0))), Value(9.8), Value(23.0), Value(0.5), dk_78512}; invoke(t173907, NM(84), SITE(116139), t173908, uint32_t(5)); }); });
(void)({ const Value t173909 = P16_78508; ({ const Value t173910[] = {({ const Value t173911[] = {P16_78508, Value((num(d_78515) * 29.0)), Value((num(d_78515) * 48.0)), Value(5.0), Value(9.9), Value(11.0)}; call(G.rows__2881, undefined, t173911, uint32_t(6)); }), st4_78511, Value(Jmax(1.6, (1.8 * num(get(P16_78508, NM(270), SITE(116140))))))}; invoke(t173909, NM(281), SITE(116141), t173910, uint32_t(3)); }); });
double x_78516 = (num(d_78515) * 50.6);
(void)({ const Value t173912 = P16_78508; ({ const Value t173913[] = {Value((x_78516 - 1.5)), Value(9.4), Value(3.0), Value(3.6), st4_78511}; invoke(t173912, NM(84), SITE(116142), t173913, uint32_t(5)); }); });
(void)({ const Value t173914 = P16_78508; ({ const Value t173915[] = {Value((x_78516 - 0.3)), Value(11.0), Value(0.6), Value(0.9), ({ const Value t173916[] = {listed({Value(62.0), Value(58.0), Value(54.0)})}; call(mat5_78509, undefined, t173916, uint32_t(1)); }), Value(false)}; invoke(t173914, NM(84), SITE(116143), t173915, uint32_t(6)); }); });
(void)({ const Value t173917 = P16_78508; ({ const Value t173918[] = {listed({listed({Value((x_78516 - 1.8)), Value(13.0)}), listed({Value((x_78516 - 1.4)), Value(15.0), Value(x_78516), Value(15.2)}), listed({Value((x_78516 + 1.4)), Value(15.0), Value((x_78516 + 1.8)), Value(13.0)})}), st4_78511}; invoke(t173917, NM(518), SITE(116144), t173918, uint32_t(2)); }); });
(void)({ const Value t173919 = P16_78508; ({ const Value t173920[] = {Value(x_78516), Value(15.5), Value(0.35), st4_78511}; invoke(t173919, NM(267), SITE(116145), t173920, uint32_t(4)); }); });
}
}
(void)({ const Value t173921 = P16_78508; ({ const Value t173922[] = {({ const Value t173923[] = {P16_78508, Value((-21.0)), Value(21.0), Value(8.0), Value(9.6), Value(10.9)}; call(G.rows__2881, undefined, t173923, uint32_t(6)); }), dk_78512, Value(Jmax(1.6, (1.8 * num(get(P16_78508, NM(270), SITE(116146))))))}; invoke(t173921, NM(281), SITE(116147), t173922, uint32_t(3)); }); });
if (less(get(P16_78508, NM(270), SITE(116148)), Value(1.0), 1)) {
{ double e_78517 = 0.0;
for (; (e_78517 < 22.0); (e_78517 = (e_78517 + 1.0))) {
{
double x_78518 = ((num(({ const Value t173925[] = {Value(e_78517)}; call(r_78510, undefined, t173925, uint32_t(1)); })) - 0.5) * 96.0);
(void)({ const Value t173926 = P16_78508; ({ const Value t173927[] = {listed({listed({listed({Value(x_78518), Value((1.0 + (7.0 * num(({ const Value t173928[] = {Value((e_78517 + 30.0))}; call(r_78510, undefined, t173928, uint32_t(1)); })))))}), listed({Value((x_78518 + 2.4)), Value((1.0 + (7.0 * num(({ const Value t173929[] = {Value((e_78517 + 30.0))}; call(r_78510, undefined, t173929, uint32_t(1)); })))))})})}), ({ const Value t173930[] = {K_78505, Value(0.12)}; call(G.dark2_2843, undefined, t173930, uint32_t(2)); }), Value(0.9)}; invoke(t173926, NM(281), SITE(116149), t173927, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t173931 = P16_78508; ({ const Value t173932[] = {Value((-3.0)), Value(0.4), Value(6.0), Value(5.4), ({ const Value t173933[] = {listed({Value(96.0), Value(84.0), Value(72.0)})}; call(mat5_78509, undefined, t173933, uint32_t(1)); })}; invoke(t173931, NM(84), SITE(116150), t173932, uint32_t(5)); }); });
(void)({ const Value t173934 = P16_78508; ({ const Value t173935[] = {listed({listed({Value((-3.6)), Value(5.8)}), listed({Value(0.0), Value(7.8)}), listed({Value(3.6), Value(5.8)})}), st4_78511}; invoke(t173934, NM(280), SITE(116151), t173935, uint32_t(2)); }); });
(void)({ const Value t173936 = P16_78508; ({ const Value t173937[] = {Value((-5.0)), Value(0.2), Value(10.0), Value(0.5), ({ const Value t173938[] = {listed({Value(140.0), Value(112.0), Value(84.0)})}; call(mat5_78509, undefined, t173938, uint32_t(1)); })}; invoke(t173936, NM(84), SITE(116152), t173937, uint32_t(5)); }); });
(void)({ const Value t173939 = P16_78508; ({ const Value t173940[] = {listed({listed({listed({Value(12.0), Value(9.6)}), listed({Value(12.0), Value(21.0)})})}), ({ const Value t173941[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_78509, undefined, t173941, uint32_t(1)); }), Value(1.5)}; invoke(t173939, NM(281), SITE(116153), t173940, uint32_t(3)); }); });
double s2_78514 = (0.3 * std::sin((num(get(K_78505, NM(161), SITE(116154))) * 2.2)));
(void)({ const Value t173942 = P16_78508; ({ const Value t173943[] = {listed({listed({Value(12.0), Value(20.8)}), listed({Value(15.0), Value((20.8 + s2_78514))}), listed({Value(18.0), Value((20.8 - (s2_78514 * 0.4)))}), listed({Value(18.0), Value((17.0 - (s2_78514 * 0.4)))}), listed({Value(15.0), Value((17.0 + s2_78514))}), listed({Value(12.0), Value(17.0)})}), ({ const Value t173944[] = {listed({Value(242.0), Value(238.0), Value(226.0)})}; call(mat5_78509, undefined, t173944, uint32_t(1)); })}; invoke(t173942, NM(280), SITE(116155), t173943, uint32_t(2)); }); });
(void)({ const Value t173945 = P16_78508; ({ const Value t173946[] = {listed({listed({listed({Value(12.3), Value(20.5)}), listed({Value(17.7), Value(17.2)})}), listed({listed({Value(12.3), Value(17.3)}), listed({Value(17.7), Value(20.5)})})}), ({ const Value t173947[] = {listed({Value(184.0), Value(60.0), Value(52.0)})}; call(mat5_78509, undefined, t173947, uint32_t(1)); }), Value(Jmax(1.0, (0.5 * num(get(P16_78508, NM(270), SITE(116156))))))}; invoke(t173945, NM(281), SITE(116157), t173946, uint32_t(3)); }); });
for (Walk t173948(listed({Value((-34.0)), Value((-30.0)), Value(33.0)})); t173948.next();) { Value x_78519 = t173948.now();
(void)({ const Value t173949 = P16_78508; ({ const Value t173950[] = {listed({listed({listed({x_78519, Value(10.6)}), listed({add(x_78519, Value(2.6)), Value(11.2)})})}), ({ const Value t173951[] = {listed({Value(74.0), Value(80.0), Value(78.0)})}; call(mat5_78509, undefined, t173951, uint32_t(1)); }), Value(Jmax(1.6, (0.6 * num(get(P16_78508, NM(270), SITE(116158))))))}; invoke(t173949, NM(281), SITE(116159), t173950, uint32_t(3)); }); });
}
(void)({ const Value t173952[] = {K_78505, P16_78508, listed({listed({Value((-3.4)), Value(4.6)}), listed({Value(3.4), Value(4.6)})}), G.WARM18_2834, Value(1.0), Value(3.0)}; call(G.lampRow_2588, undefined, t173952, uint32_t(6)); });
if (less(get(get(K_78505, NM(198), SITE(116160)), NM(230), SITE(116161)), Value(0.01), 1)) {
for (Walk t173953(listed({Value((-38.0)), Value(0.0), Value(38.0)})); t173953.next();) { Value x_78520 = t173953.now();
(void)({ const Value t173954[] = {K_78505, ({ const Value t173955 = P16_78508; ({ const Value t173956[] = {x_78520}; invoke(t173955, NM(122), SITE(116162), t173956, uint32_t(1)); }); }), ({ const Value t173957 = P16_78508; ({ const Value t173958[] = {Value(4.0)}; invoke(t173957, NM(276), SITE(116163), t173958, uint32_t(1)); }); }), Value((16.0 * num(get(P16_78508, NM(270), SITE(116164))))), listed({Value(255.0), Value(190.0), Value(120.0)}), Value((0.26 * num(get(get(K_78505, NM(198), SITE(116165)), NM(230), SITE(116166)))))}; call(G.glow3_2533, undefined, t173954, uint32_t(6)); });
}
}
if (truthy(({ const Value t173959[] = {K_78505}; call(G.day13_2846, undefined, t173959, uint32_t(1)); }))) {
{ double e_78521 = 0.0;
for (; (e_78521 < 5.0); (e_78521 = (e_78521 + 1.0))) {
(void)({ const Value t173961 = K_78505; ({ const Value t173962[] = {Value(({ double t173965 = (num(get(i_78506, NM(78), SITE(116167))) - 14.0); (t173965 + ({ double t173964 = (e_78521 * 6.0); (t173964 * num(({ const Value t173963[] = {Value((70.0 + e_78521))}; call(r_78510, undefined, t173963, uint32_t(1)); }))); })); })), Value(({ double t173966 = (num(get(i_78506, NM(146), SITE(116168))) - 3.0); (t173966 - e_78521); })), ({ Obj* t173967 = object(3); copyInto(t173967, ({ const Value t173968 = K_78505; ({ const Value t173969[] = {({ Value t173970 = get(i_78506, NM(144), SITE(116169)); add(t173970, Value(e_78521)); })}; invoke(t173968, NM(384), SITE(116170), t173969, uint32_t(1)); }); })); t173967->put(NM(152), Value((less(({ const Value t173971[] = {Value((80.0 + e_78521))}; call(r_78510, undefined, t173971, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t173967->put(NM(58), ((e_78521 == 2.0) ? TX(967) : ({ 0.0; undefined; }))); Value{t173967}; })}; invoke(t173961, NM(164), SITE(116171), t173962, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 89178
Value w12830(const Call& c) { (void)c;     Value __79019 = c[0]; Value e_79020 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_79020) * 4.5))), Value((2.0 - ((1.0 - (std::fabs((num(e_79020) - 2.0)) / 2.0)) * 2.6)))}), listed({Value(((-1.0) + (num(e_79020) * 0.5))), Value((-3.0))})});
}
// species 90223
Value w12940(const Call& c) { (void)c;     Value r_79553 = c[0]; 
return (less(r_79553, Value(0.34), 0) ? listed({TX(8572), Value(6.0), Value(13.0)}) : (less(r_79553, Value(0.6), 0) ? listed({TX(2151), Value(4.0), Value(9.0)}) : (less(r_79553, Value(0.84), 0) ? listed({TX(8605), Value(1.4), Value(2.4)}) : listed({TX(2187), Value(2.0), Value(4.0)}))));
}
// chapter 91276
Value w13012(const Call& c) { (void)c;     Value w_79709 = c[0]; Value s2_79710 = c[1]; 
Value c2_79711 = ({ const Value t177265 = w_79709; ({ const Value t177266[] = {s2_79710}; invoke(t177265, NM(126), SITE(118046), t177266, uint32_t(1)); }); });
return c2_79711;
}
// area 91387
Value w13035(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_79789 = c[0]; Value v_79790 = c[1]; Value t177380 = c[2]; if (t177380.undef()) t177380 = Value(0.34); Value s2_79791 = t177380; 
(void)({ const Value t177381 = self; ({ const Value t177382[] = {l_79789}; invoke(t177381, NM(279), SITE(118125), t177382, uint32_t(1)); }); });
(void)({ const Value t177383 = get(self, NM(167), SITE(118126)); invoke(t177383, NM(191), SITE(118127), nullptr, uint32_t(0)); });
if (truthy(v_79790)) {
{
(void)({ Value t177389 = get(self, NM(167), SITE(118131)); ({ const Value t177388 = (!truthy(({ const Value t177386 = global(NM(181), SITE(118129)); ({ const Value t177387[] = {v_79790}; invoke(t177386, NM(1506), SITE(118130), t177387, uint32_t(1)); }); })) ? v_79790 : ({ const Value t177384 = self; ({ const Value t177385[] = {v_79790}; invoke(t177384, NM(730), SITE(118128), t177385, uint32_t(1)); }); })); set(t177389, NM(27), t177388, SITE(118132)); t177388; }); });
(void)({ const Value t177390 = get(self, NM(167), SITE(118133)); invoke(t177390, NM(188), SITE(118134), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_79791)) {
{
(void)({ const Value t177391 = self; ({ const Value t177392[] = {(equal(s2_79791, Value(true)) ? Value(0.34) : s2_79791)}; invoke(t177391, NM(274), SITE(118135), t177392, uint32_t(1)); }); });
(void)({ const Value t177393 = get(self, NM(167), SITE(118136)); invoke(t177393, NM(190), SITE(118137), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// PX 93421
Value w13222(const Call& c) { (void)c;   const double S37_80646 = num(c.fn->held_()[0]);  Value x_80649 = c[0]; 
return Value((num(x_80649) * S37_80646));
}
// span 93421
Value w13224(const Call& c) { (void)c;      
return listed({Value((-1.0)), Value(1.0)});
}
// function 94341
Value w13248(const Call& c) { (void)c;      
return undefined;
}
// ROOF2 95162
Value w13288(const Call& c) { (void)c;     Value B13_80856 = c[0]; Value w_80857 = c[1]; Value h4_80858 = c[2]; Value sd_80859 = c[3]; 
(void)({ const Value t179664 = B13_80856; ({ const Value t179665[] = {Value((-6.02)), Value(0.0), Value(12.04), Value(1.5), listed({Value(206.0), Value(208.0), Value(204.0)}), Value(0.0)}; invoke(t179664, NM(84), SITE(119360), t179665, uint32_t(6)); }); });
(void)({ const Value t179666 = B13_80856; ({ const Value t179667[] = {Value((-6.02)), Value(1.2), Value(12.04), Value(0.3), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(0.0)}; invoke(t179666, NM(84), SITE(119361), t179667, uint32_t(6)); }); });
{ double x_80861 = (-6.0);
for (; (x_80861 < 6.0); (void)(x_80861 = (x_80861 + 3.0))) {
(void)({ const Value t179669 = B13_80856; ({ const Value t179670[] = {listed({listed({Value(x_80861), Value(0.0)}), listed({Value(x_80861), Value(1.5)})}), null, Value(0.0), Value(0.4)}; invoke(t179669, NM(49), SITE(119362), t179670, uint32_t(4)); }); });
} }
(void)({ const Value t179671 = B13_80856; ({ const Value t179672[] = {listed({listed({Value((-6.0)), Value(0.84)}), listed({Value(6.0), Value(0.84)})}), null, Value(0.0), Value(0.3)}; invoke(t179671, NM(49), SITE(119363), t179672, uint32_t(4)); }); });
(void)({ const Value t179673 = B13_80856; ({ const Value t179674[] = {Value((-6.02)), Value(0.16), Value(12.04), Value(0.2), listed({Value(82.0), Value(132.0), Value(140.0)}), Value(0.0)}; invoke(t179673, NM(84), SITE(119364), t179674, uint32_t(6)); }); });
(void)({ const Value t179675 = B13_80856; ({ const Value t179676[] = {Value((-6.02)), Value(0.0), Value(12.04), Value(0.1), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.0)}; invoke(t179675, NM(84), SITE(119365), t179676, uint32_t(6)); }); });
double y_80860 = 1.5;
if ((Jmod(num(sd_80859), 3.0) == 0.0)) {
{
{ double x_80862 = (-4.6);
for (; (x_80862 < 4.6); (void)(x_80862 = (x_80862 + 0.5))) {
(void)({ const Value t179678 = B13_80856; ({ const Value t179679[] = {Value(x_80862), Value(y_80860), Value(0.12), Value(1.1), listed({Value(170.0), Value(176.0), Value(178.0)}), Value(0.3)}; invoke(t179678, NM(84), SITE(119366), t179679, uint32_t(6)); }); });
} }
(void)({ const Value t179680 = B13_80856; ({ const Value t179681[] = {Value((-4.7)), Value((y_80860 + 0.1)), Value(9.3), Value(0.1), listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.0)}; invoke(t179680, NM(84), SITE(119367), t179681, uint32_t(6)); }); });
}
} else {
if ((Jmod(num(sd_80859), 3.0) == 1.0)) {
{
(void)({ const Value t179682 = B13_80856; ({ const Value t179683[] = {listed({listed({Value((-6.0)), Value((y_80860 + 0.32))}), listed({Value(6.0), Value((y_80860 + 0.32))})}), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.3)}; invoke(t179682, NM(49), SITE(119368), t179683, uint32_t(3)); }); });
(void)({ const Value t179684 = B13_80856; ({ const Value t179685[] = {listed({listed({Value((-6.0)), Value((y_80860 + 0.7))}), listed({Value(6.0), Value((y_80860 + 0.7))})}), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; invoke(t179684, NM(49), SITE(119369), t179685, uint32_t(3)); }); });
for (Walk t179686(listed({Value((-4.0)), Value(0.0), Value(4.0)})); t179686.next();) { Value x_80863 = t179686.now();
(void)({ const Value t179687 = B13_80856; ({ const Value t179688[] = {x_80863, Value(y_80860), Value(0.16), Value(0.9), listed({Value(90.0), Value(96.0), Value(102.0)})}; invoke(t179687, NM(84), SITE(119370), t179688, uint32_t(5)); }); });
}
}
} else {
{ double j_80864 = 0.0;
for (; (j_80864 < 2.0); (j_80864 = (j_80864 + 1.0))) {
{ double i_80865 = 0.0;
for (; ({ double t179691 = i_80865; (t179691 < (9.0 - j_80864)); }); (i_80865 = (i_80865 + 1.0))) {
{
double x_80866 = ({ double t179692 = ((-5.0) + (i_80865 * 1.1)); (t179692 + (j_80864 * 0.55)); }); double Y_80867 = (y_80860 + (j_80864 * 0.36));
(void)({ const Value t179693 = B13_80856; ({ const Value t179694[] = {listed({listed({Value(x_80866), Value(Y_80867)}), listed({Value((x_80866 - 0.1)), Value((Y_80867 + 0.2))}), listed({Value((x_80866 + 0.1)), Value((Y_80867 + 0.38))}), listed({Value((x_80866 + 0.9)), Value((Y_80867 + 0.38))}), listed({Value((x_80866 + 1.06)), Value((Y_80867 + 0.18))}), listed({Value((x_80866 + 0.94)), Value(Y_80867)})}), listed({Value(150.0), Value(146.0), Value(140.0)}), Value(0.3)}; invoke(t179693, NM(280), SITE(119371), t179694, uint32_t(3)); }); });
}
} }
} }
}
}
(void)({ w_80857; undefined; });
(void)({ h4_80858; undefined; });
return undefined;
}
// susuki 98029
Value w13527(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82193 = c[0]; 
Value m3_82194 = Value(array());
{ double i_82195 = 0.0;
for (; (i_82195 < 9.0); (i_82195 = (i_82195 + 1.0))) {
{
double a2_82196 = ({ double t182902 = ((-0.5) + (i_82195 / 8.0)); (t182902 + (0.1 * (num(({ const Value t182901[] = {s2_82193, Value(i_82195)}; call(G.hash_260, undefined, t182901, uint32_t(2)); })) - 0.5))); }); double L3_82197 = (0.7 + (0.3 * num(({ const Value t182903[] = {s2_82193, Value(i_82195), Value(2.0)}; call(G.hash_260, undefined, t182903, uint32_t(3)); })))); double x_82198 = ((std::sin(a2_82196) * L3_82197) * 0.8); double y_82199 = (std::cos(a2_82196) * L3_82197);
(void)({ const Value t182904 = m3_82194; ({ const Value t182905[] = {listed({listed({Value(((a2_82196 * 0.1) - 0.01)), Value(0.0)}), listed({Value((x_82198 * 0.5)), Value((y_82199 * 0.7))}), listed({Value(x_82198), Value(y_82199)}), listed({Value(((x_82198 * 0.5) + 0.02)), Value((y_82199 * 0.68))}), listed({Value(((a2_82196 * 0.1) + 0.012)), Value(0.0)})})}; invoke(t182904, NM(2), SITE(121201), t182905, uint32_t(1)); }); });
if (truthy(double(i32(i_82195) & i32(1.0)))) {
(void)({ const Value t182906 = m3_82194; ({ const Value t182907[] = {({ const Value t182908[] = {add(s2_82193, Value(i_82195)), Value((x_82198 * 1.06)), Value((y_82199 * 0.97)), Value(0.06), Value(0.1), Value(8.0), Value(0.3)}; call(G.blob2_2546, undefined, t182908, uint32_t(7)); })}; invoke(t182906, NM(2), SITE(121202), t182907, uint32_t(1)); }); });
}
}
} }
return ({ const Value t182909[] = {m3_82194}; call(G.many3_2542, undefined, t182909, uint32_t(1)); });
}
// ricework 102195
Value w13766(const Call& c) { Globals& G = *now_; (void)c;     Value K_83689 = c[0]; Value q2_83690 = c[1]; Value T5_83691 = c[2]; 
const Value t186544 = listOf(({ const Value t186542[] = {({ const Value t186543[] = {K_83689}; call(G.dayOf2_3249, undefined, t186543, uint32_t(1)); })}; call(G.crop2_3255, undefined, t186542, uint32_t(1)); })); Value k_83692 = element(t186544, 0.0); double dir_83693 = (less(({ const Value t186545 = T5_83691; ({ const Value t186546[] = {Value(1.0)}; invoke(t186545, NM(165), SITE(123067), t186546, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t186550 = listOf(({ const Value t186547[] = {get(K_83689, NM(161), SITE(123068)), Value(0.8), Value(44.0), Value((num(({ const Value t186548 = T5_83691; ({ const Value t186549[] = {Value(2.0)}; invoke(t186548, NM(165), SITE(123069), t186549, uint32_t(1)); }); })) * 44.0)), Value(5.0)}; call(G.way_3312, undefined, t186547, uint32_t(5)); })); Value u_83694 = element(t186550, 0.0); Value a2_83695 = element(t186550, 1.0); Value X_83696 = ({ Value t186551 = get(q2_83690, NM(78), SITE(123070)); add(t186551, Value((dir_83693 * num(u_83694)))); }); Value P16_83697 = ({ const Value t186552[] = {K_83689, ({ const Value t186553 = K_83689; ({ const Value t186554[] = {X_83696, get(q2_83690, NM(146), SITE(123071))}; invoke(t186553, NM(328), SITE(123072), t186554, uint32_t(2)); }); }), add(({ const Value t186555 = K_83689; ({ const Value t186556[] = {({ const Value t186557 = get(K_83689, NM(79), SITE(123073)); ({ const Value t186558[] = {X_83696, get(q2_83690, NM(146), SITE(123074))}; invoke(t186557, NM(54), SITE(123075), t186558, uint32_t(2)); }); }), get(q2_83690, NM(146), SITE(123076))}; invoke(t186555, NM(329), SITE(123077), t186556, uint32_t(2)); }); }), Value(1.0)), get(T5_83691, NM(270), SITE(123078)), get(T5_83691, NM(274), SITE(123079)), Value(dir_83693)}; call(G.pen6_3252, undefined, t186552, uint32_t(6)); }); Value f3_83698 = ({ const Value t186559[] = {K_83689}; call(G.near6_2529, undefined, t186559, uint32_t(1)); }); Value g_83699 = get(get(K_83689, NM(167), SITE(123080)), NM(30), SITE(123081));
(void)({ const double t186560 = 0.9; set(get(K_83689, NM(167), SITE(123082)), NM(189), Value(t186560), SITE(123083)); t186560; });
if ((equal(k_83692, TX(44)) || (equal(k_83692, TX(2082)) && less(({ const Value t186561[] = {K_83689}; call(G.dayOf2_3249, undefined, t186561, uint32_t(1)); }), Value(60.0), 1)))) {
{
{ double j_83700 = 0.0;
for (; (j_83700 < 2.0); (j_83700 = (j_83700 + 1.0))) {
(void)({ const Value t186563 = K_83689; ({ const Value t186564[] = {({ Value t186565 = get(q2_83690, NM(78), SITE(123084)); add(t186565, Value((j_83700 * 3.0))); }), get(q2_83690, NM(146), SITE(123085)), ({ Obj* t186566 = object(7); copyInto(t186566, ({ const Value t186567 = K_83689; ({ const Value t186568[] = {({ Value t186569 = get(q2_83690, NM(148), SITE(123086)); add(t186569, Value(j_83700)); })}; invoke(t186567, NM(384), SITE(123087), t186568, uint32_t(1)); }); })); t186566->put(NM(113), Value(2.0)); t186566->put(NM(114), TX(8846)); t186566->put(NM(151), TX(968)); t186566->put(NM(161), Value(({ double t186570 = (num(get(K_83689, NM(161), SITE(123088))) * 0.3); (t186570 + j_83700); }))); t186566->put(NM(152), Value((truthy(j_83700) ? 1.0 : (-1.0)))); t186566->put(NM(107), TX(8847)); Value{t186566}; })}; invoke(t186563, NM(164), SITE(123089), t186564, uint32_t(3)); }); });
} }
return undefined;
}
}
(void)({ Value t186572 = get(K_83689, NM(167), SITE(123090)); ({ const double t186571 = (num(g_83699) * num(a2_83695)); set(t186572, NM(30), Value(t186571), SITE(123091)); t186571; }); });
if ((equal(k_83692, TX(84)) || equal(k_83692, TX(37)))) {
{
(void)({ const Value t186573 = P16_83697; ({ const Value t186574[] = {Value((-0.5)), Value(0.5), Value(1.5), Value(0.5), ({ const Value t186575[] = {listed({Value(206.0), Value(70.0), Value(52.0)})}; call(f3_83698, undefined, t186575, uint32_t(1)); })}; invoke(t186573, NM(84), SITE(123092), t186574, uint32_t(5)); }); });
(void)({ const Value t186576 = P16_83697; ({ const Value t186577[] = {listed({listed({listed({Value(0.9), Value(1.0)}), listed({Value(1.1), Value(1.5)})})}), ({ const Value t186578[] = {listed({Value(60.0), Value(60.0), Value(64.0)})}; call(f3_83698, undefined, t186578, uint32_t(1)); }), Value(1.4)}; invoke(t186576, NM(281), SITE(123093), t186577, uint32_t(3)); }); });
(void)({ const Value t186579 = P16_83697; ({ const Value t186580[] = {Value(0.9), Value(0.42), Value(0.42), ({ const Value t186581[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_83698, undefined, t186581, uint32_t(1)); })}; invoke(t186579, NM(267), SITE(123094), t186580, uint32_t(4)); }); });
(void)({ const Value t186582 = P16_83697; ({ const Value t186583[] = {Value((-0.2)), Value(0.42), Value(0.42), ({ const Value t186584[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_83698, undefined, t186584, uint32_t(1)); })}; invoke(t186582, NM(267), SITE(123095), t186583, uint32_t(4)); }); });
(void)({ const Value t186585 = P16_83697; ({ const Value t186586[] = {listed({listed({Value((-1.4)), Value(0.3)}), listed({Value((-0.6)), Value(0.3)}), listed({Value((-0.5)), Value(1.4)}), listed({Value((-1.1)), Value(1.5)})}), ({ const Value t186587[] = {listed({Value(112.0), Value(134.0), Value(79.0)})}; call(f3_83698, undefined, t186587, uint32_t(1)); })}; invoke(t186585, NM(280), SITE(123096), t186586, uint32_t(2)); }); });
(void)({ const Value t186588 = get(K_83689, NM(167), SITE(123097)); invoke(t186588, NM(35), SITE(123098), nullptr, uint32_t(0)); });
(void)({ const Value t186589 = get(K_83689, NM(167), SITE(123099)); ({ const Value t186590[] = {Value(0.0), Value(((-0.5) * num(get(T5_83691, NM(270), SITE(123100)))))}; invoke(t186589, NM(207), SITE(123101), t186590, uint32_t(2)); }); });
(void)({ const Value t186591 = K_83689; ({ const Value t186592[] = {X_83696, get(q2_83690, NM(146), SITE(123102)), ({ Obj* t186593 = object(5); copyInto(t186593, ({ const Value t186594 = K_83689; ({ const Value t186595[] = {get(q2_83690, NM(148), SITE(123103))}; invoke(t186594, NM(384), SITE(123104), t186595, uint32_t(1)); }); })); t186593->put(NM(113), Value(2.0)); t186593->put(NM(114), TX(8846)); t186593->put(NM(151), TX(1214)); t186593->put(NM(152), Value(dir_83693)); Value{t186593}; })}; invoke(t186591, NM(164), SITE(123105), t186592, uint32_t(3)); }); });
(void)({ const Value t186596 = get(K_83689, NM(167), SITE(123106)); invoke(t186596, NM(40), SITE(123107), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t186597 = P16_83697; ({ const Value t186598[] = {Value((-1.8)), Value(0.5), Value(3.0), Value(1.3), ({ const Value t186599[] = {listed({Value(210.0), Value(66.0), Value(50.0)})}; call(f3_83698, undefined, t186599, uint32_t(1)); })}; invoke(t186597, NM(84), SITE(123108), t186598, uint32_t(5)); }); });
(void)({ const Value t186600 = P16_83697; ({ const Value t186601[] = {Value((-1.6)), Value(1.8), Value(1.6), Value(0.6), ({ const Value t186602[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_83698, undefined, t186602, uint32_t(1)); })}; invoke(t186600, NM(84), SITE(123109), t186601, uint32_t(5)); }); });
(void)({ const Value t186603 = P16_83697; ({ const Value t186604[] = {Value((-1.9)), Value(0.0), Value(2.9), Value(0.5), ({ const Value t186605[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_83698, undefined, t186605, uint32_t(1)); })}; invoke(t186603, NM(84), SITE(123110), t186604, uint32_t(5)); }); });
(void)({ const Value t186606 = P16_83697; ({ const Value t186607[] = {listed({listed({Value(1.2), Value(0.1)}), listed({Value(2.2), Value(0.1)}), listed({Value(1.8), Value(0.9)}), listed({Value(1.2), Value(1.1)})}), ({ const Value t186608[] = {listed({Value(226.0), Value(190.0), Value(70.0)})}; call(f3_83698, undefined, t186608, uint32_t(1)); })}; invoke(t186606, NM(280), SITE(123111), t186607, uint32_t(2)); }); });
(void)({ const Value t186609 = P16_83697; ({ const Value t186610[] = {Value(0.3), Value(1.8), Value(0.9), Value(1.2), ({ const Value t186611[] = {listed({Value(90.0), Value(110.0), Value(124.0)})}; call(f3_83698, undefined, t186611, uint32_t(1)); })}; invoke(t186609, NM(84), SITE(123112), t186610, uint32_t(5)); }); });
(void)({ const Value t186612 = P16_83697; ({ const Value t186613[] = {listed({listed({listed({Value((-1.6)), Value(2.2)}), listed({Value((-2.6)), Value(2.9)})})}), ({ const Value t186614[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_83698, undefined, t186614, uint32_t(1)); }), Value(2.0)}; invoke(t186612, NM(281), SITE(123113), t186613, uint32_t(3)); }); });
}
}
(void)({ const Value t186615 = g_83699; set(get(K_83689, NM(167), SITE(123114)), NM(30), t186615, SITE(123115)); t186615; });
return undefined;
}
// couple 102642
Value w13813(const Call& c) { Globals& G = *now_; (void)c;     Value K_84019 = c[0]; Value q2_84020 = c[1]; Value T5_84021 = c[2]; 
Value P16_84022 = ({ const Value t187585[] = {K_84019, T5_84021}; call(G.at8_3407, undefined, t187585, uint32_t(2)); });
(void)({ const Value t187586 = P16_84022; ({ const Value t187587[] = {listed({listed({listed({Value((-0.9)), Value(0.45)}), listed({Value(0.9), Value(0.45)})}), listed({listed({Value((-0.9)), Value(0.85)}), listed({Value(0.9), Value(0.85)})}), listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.85)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.85)})})}), ({ const Value t187589 = ({ const Value t187588[] = {K_84019}; call(G.near6_2529, undefined, t187588, uint32_t(1)); }); ({ const Value t187590[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(t187589, undefined, t187590, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P16_84022, NM(270), SITE(123703))))))}; invoke(t187586, NM(281), SITE(123704), t187587, uint32_t(3)); }); });
(void)({ const Value t187591 = K_84019; ({ const Value t187592[] = {Value((num(get(q2_84020, NM(78), SITE(123705))) - 0.3)), get(q2_84020, NM(146), SITE(123706)), ({ Obj* t187593 = object(3); copyInto(t187593, ({ const Value t187594 = K_84019; ({ const Value t187595[] = {get(q2_84020, NM(148), SITE(123707))}; invoke(t187594, NM(384), SITE(123708), t187595, uint32_t(1)); }); })); t187593->put(NM(151), TX(1214)); t187593->put(NM(152), Value(1.0)); Value{t187593}; })}; invoke(t187591, NM(164), SITE(123709), t187592, uint32_t(3)); }); });
(void)({ const Value t187596 = K_84019; ({ const Value t187597[] = {add(get(q2_84020, NM(78), SITE(123710)), Value(0.35)), get(q2_84020, NM(146), SITE(123711)), ({ Obj* t187598 = object(3); copyInto(t187598, ({ const Value t187599 = K_84019; ({ const Value t187600[] = {add(get(q2_84020, NM(148), SITE(123712)), Value(47.0))}; invoke(t187599, NM(384), SITE(123713), t187600, uint32_t(1)); }); })); t187598->put(NM(151), TX(1214)); t187598->put(NM(152), Value((-1.0))); Value{t187598}; })}; invoke(t187596, NM(164), SITE(123714), t187597, uint32_t(3)); }); });
return undefined;
}
// go4 104454
Value w13970(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[12];  const Value out10_84695 = c.fn->held_()[0]; const Value at15_84666 = c.fn->held_()[1]; Box* text_84699 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value run9_84680 = c.fn->held_()[3]; const double w_84682 = num(c.fn->held_()[4]); const Value j_84698 = c.fn->held_()[5]; const double h4_84683 = num(c.fn->held_()[6]); Box* m3_84671 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double ox_84696 = num(c.fn->held_()[8]); const double oy_84697 = num(c.fn->held_()[9]); const double kx2_84692 = num(c.fn->held_()[10]); const double ky2_84693 = num(c.fn->held_()[11]);  Value time_84752 = c[0]; 
(void)({ const Value t189098 = null; set(self, NM(975), t189098, SITE(124564)); t189098; });
Value t2_84753 = get(self, NM(161), SITE(124565));
if (!equal(time_84752, ({ 0.0; undefined; }))) {
(void)({ const Value t189099 = time_84752; set(self, NM(161), t189099, SITE(124566)); t189099; });
}
(void)({ const Value t189100 = self; ({ const Value t189101[] = {Value(true)}; invoke(t189100, NM(322), SITE(124567), t189101, uint32_t(1)); }); });
Value own9_84754 = ({ const Value t189102 = global(NM(51), SITE(124568)); ({ const Value t189103[] = {out10_84695}; invoke(t189102, NM(238), SITE(124569), t189103, uint32_t(1)); }); }); bool left_84755 = ({ Value t189105 = ({ const Value t189104[] = {get(self, NM(4), SITE(124570))}; call(G.leftHand_3500, undefined, t189104, uint32_t(1)); }); !equal(t189105, Value(!!truthy(get(at15_84666, NM(396), SITE(124571))))); });
(void)({ const Value t189106 = f13971(TX(8918), text_84699, left_84755, own9_84754, out10_84695); set(out10_84695, NM(33), t189106, SITE(124572)); t189106; });
(void)({ const Value t189107 = f13971(TX(8919), text_84699, left_84755, own9_84754, out10_84695); set(out10_84695, NM(1806), t189107, SITE(124573)); t189107; });
{ Finally fin_189108([&] {
(void)eraseName(out10_84695, NM(33));
(void)eraseName(out10_84695, NM(1806));
(void)({ const Value t189109 = self; ({ const Value t189110[] = {Value(false)}; invoke(t189109, NM(322), SITE(124574), t189110, uint32_t(1)); }); });
(void)({ const Value t189111 = t2_84753; set(self, NM(161), t189111, SITE(124575)); t189111; });
});
{
(void)({ const Value t189112[] = {out10_84695, Value((w_84682 * num(j_84698))), Value((h4_84683 * num(j_84698))), Value((num(m3_84671->v) * num(j_84698))), Value((ox_84696 * num(j_84698))), Value((oy_84697 * num(j_84698))), Value((kx2_84692 / num(j_84698))), Value((ky2_84693 / num(j_84698))), get(at15_84666, NM(3169), SITE(124576))}; call(run9_84680, undefined, t189112, uint32_t(9)); });
}
}
return undefined;
}
// tree 104552
Value w13981(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_84793 = c[0]; Value pick6_84794 = c[1]; Value j_84795 = c[2]; Value dress9_84796 = c[3]; 
Value T5_84797 = get(self, NM(255), SITE(124633)); Value key7_84798 = add(add(add(name_84793, pick6_84794), j_84795), dress9_84796);
Value q2_84799 = ({ const Value t189186 = get(T5_84797, NM(16), SITE(124634)); ({ const Value t189187[] = {key7_84798}; invoke(t189186, NM(203), SITE(124635), t189187, uint32_t(1)); }); });
if (truthy(q2_84799)) {
{
(void)({ Value t189189 = q2_84799; ({ const Value t189188 = get(self, NM(1890), SITE(124636)); set(t189189, NM(2958), t189188, SITE(124637)); t189188; }); });
return q2_84799;
}
}
if (less(get(get(T5_84797, NM(16), SITE(124638)), NM(204), SITE(124639)), Value(40.0), 3)) {
{
Value l_84801 = ({ const Value t189192 = ({ Arr* t189190 = array(1); spread(t189190, ({ const Value t189191 = get(T5_84797, NM(16), SITE(124640)); invoke(t189191, NM(1336), SITE(124641), nullptr, uint32_t(0)); })); Value{t189190}; }); ({ const Value t189193[] = {Value(function(w13982, "", 1, {name_84793, dress9_84796}, 2))}; invoke(t189192, NM(53), SITE(124642), t189193, uint32_t(1)); }); });
if (({ Value t189194 = lengthOf(l_84801, SITE(124643)); less(t189194, Value((less(get(get(T5_84797, NM(16), SITE(124644)), NM(204), SITE(124645)), Value(64.0), 0) ? 4.0 : 1.0)), 3); })) {
{
(void)(q2_84799 = element(l_84801, ({ Value t189195 = add(Value((num(pick6_84794) * 2.0)), j_84795); Jmod(num(t189195), num(lengthOf(l_84801, SITE(124646)))); })));
(void)({ Value t189197 = q2_84799; ({ const Value t189196 = get(self, NM(1890), SITE(124647)); set(t189197, NM(2958), t189196, SITE(124648)); t189196; }); });
return q2_84799;
}
}
}
}
Value n3_84800 = undefined;
if (less(get(get(T5_84797, NM(16), SITE(124649)), NM(204), SITE(124650)), Value(64.0), 0)) {
(void)(n3_84800 = get(get(T5_84797, NM(16), SITE(124651)), NM(204), SITE(124652)));
} else {
{
Value old3_84803 = null;
for (Walk t189198(get(T5_84797, NM(16), SITE(124653))); t189198.next();) { const Value t189199 = listOf(t189198.now()); Value k_84804 = element(t189199, 0.0); Value e_84805 = element(t189199, 1.0);
if ((!truthy(old3_84803) || ({ Value t189200 = get(e_84805, NM(2958), SITE(124654)); less(t189200, get(element(old3_84803, 1.0), NM(2958), SITE(124655)), 0); }))) {
(void)(old3_84803 = listed({k_84804, e_84805}));
}
}
(void)(n3_84800 = get(element(old3_84803, 1.0), NM(153), SITE(124656)));
(void)({ const Value t189201 = get(T5_84797, NM(16), SITE(124657)); ({ const Value t189202[] = {element(old3_84803, 0.0)}; invoke(t189201, NM(533), SITE(124658), t189202, uint32_t(1)); }); });
(void)({ const bool t189203 = true; set(self, NM(599), Value(t189203), SITE(124659)); t189203; });
}
}
(void)(q2_84799 = made(SHAPE(1998), {n3_84800, Value((Jmod(num(n3_84800), 8.0) / 8.0)), Value((double(i32(num(n3_84800)) >> (u32(3.0) & 31)) / 8.0)), ({ const Value t189204 = self; ({ const Value t189205[] = {name_84793}; invoke(t189204, NM(3171), SITE(124660), t189205, uint32_t(1)); }); }), get(self, NM(1890), SITE(124661)), name_84793, pick6_84794, j_84795, dress9_84796}));
(void)({ const Value t189206 = get(T5_84797, NM(16), SITE(124662)); ({ const Value t189207[] = {key7_84798, q2_84799}; invoke(t189206, NM(206), SITE(124663), t189207, uint32_t(2)); }); });
(void)({ const Value t189208 = get(self, NM(3166), SITE(124664)); ({ const Value t189209[] = {q2_84799}; invoke(t189208, NM(2), SITE(124665), t189209, uint32_t(1)); }); });
return q2_84799;
}
// function 106803
Value w14145(const Call& c) { Globals& G = *now_; (void)c;   const Value b_85631 = c.fn->held_()[0]; const Value t_85632 = c.fn->held_()[1];  Value v_85633 = c[0]; Value i_85634 = c[1]; 
return ({ const Value t190449[] = {v_85633, element(b_85631, i_85634), t_85632}; call(G.mix3_257, undefined, t190449, uint32_t(3)); });
}
// r 106833
Value f14148(Value n3_85655, Value i_85656, Value l_85647) { Globals& G = *now_; if (missing(i_85656)) i_85656 = Value(0.0); 
return ({ const Value t190489[] = {get(l_85647, NM(144), SITE(125485)), n3_85655, i_85656}; call(G.hash_260, undefined, t190489, uint32_t(3)); });
}
Value w14148(const Call& c) { (void)c; const Value l_85647 = c.fn->held_()[0]; return Value(f14148(c[0], c[1], l_85647)); }
// place9 106833
Value f14149(double X_85657, Value h4_85648, Value l_85647, double end_85653, Value T5_85642, Value o_85652, Value E2_85643) { Globals& G = *now_; 
double k_85658 = std::floor((X_85657 / 100.0)); Value H6_85659 = ({ const Value t190490 = h4_85648; ({ const Value t190491[] = {Value(k_85658)}; invoke(t190490, NM(203), SITE(125486), t190491, uint32_t(1)); }); });
if ((!truthy(H6_85659) || (std::fabs((X_85657 - num(get(l_85647, NM(78), SITE(125487))))) > end_85653))) {
return null;
}
double u_85660 = ((X_85657 - (k_85658 * 100.0)) / G.PACE2_3636); double i_85661 = Jmin((num(lengthOf(H6_85659, SITE(125488))) - 2.0), std::floor(u_85660)); Value p_85662 = ({ const Value t190492 = T5_85642; ({ const Value t190493[] = {Value(X_85657), Value(object())}; invoke(t190492, NM(54), SITE(125489), t190493, uint32_t(2)); }); }); Value b_85663 = ({ const Value t190494[] = {({ Obj* t190495 = object(2); copyInto(t190495, p_85662); copyInto(t190495, ({ const Value t190496 = T5_85642; ({ const Value t190497[] = {Value(X_85657), Value(object())}; invoke(t190496, NM(1126), SITE(125490), t190497, uint32_t(2)); }); })); Value{t190495}; }), o_85652}; call(G.bow2_3494, undefined, t190494, uint32_t(2)); });
return listed({Value(({ Value t190499 = ({ Value t190498 = get(p_85662, NM(7), SITE(125491)); add(t190498, Value((std::cos(num(get(p_85662, NM(134), SITE(125492)))) * num(b_85663)))); }); (num(t190499) - num(element(E2_85643, 0.0))); })), Value(({ Value t190501 = add(({ const Value t190500[] = {element(H6_85659, i_85661), element(H6_85659, (i_85661 + 1.0)), Value((u_85660 - i_85661))}; call(G.mix3_257, undefined, t190500, uint32_t(3)); }), Value(0.16)); (num(t190501) - num(element(E2_85643, 1.0))); })), Value(({ Value t190503 = ({ Value t190502 = get(p_85662, NM(146), SITE(125493)); add(t190502, Value((std::sin(num(get(p_85662, NM(134), SITE(125494)))) * num(b_85663)))); }); (num(t190503) - num(element(E2_85643, 2.0))); }))});
}
// pick 107864
Value w14186(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_85860 = c[0]; 
return element(l_85860, double(i32(({ Value t190697 = ({ const Value t190696 = self; invoke(t190696, NM(165), SITE(125601), nullptr, uint32_t(0)); }); (num(t190697) * num(lengthOf(l_85860, SITE(125602)))); })) | i32(0.0)));
}
// scaffold 108388
Value w14243(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86307 = c[0]; Value w_86308 = c[1]; Value d_86309 = c[2]; Value t191538 = c[3]; if (t191538.undef()) t191538 = Value(2.0); Value levels_86310 = t191538; 
(void)({ const Value t191539 = self; ({ const Value t191540[] = {add(X_86307, Value((num(w_86308) / 2.0))), d_86309}; invoke(t191539, NM(54), SITE(125998), t191540, uint32_t(2)); }); });
Value bam_86311 = listed({Value(176.0), Value(148.0), Value(92.0)}); double n3_86312 = std::ceil((num(w_86308) / 2.2)); double H6_86313 = ((num(levels_86310) * 1.75) + 1.1);
for (Walk t191541(listed({d_86309, add(d_86309, Value(1.3))})); t191541.next();) { Value e_86314 = t191541.now();
{ double i_86315 = 0.0;
for (; (i_86315 <= n3_86312); (i_86315 = (i_86315 + 1.0))) {
{
Value x_86316 = add(X_86307, Value(((i_86315 * num(w_86308)) / n3_86312)));
(void)({ const Value t191543 = self; ({ const Value t191544[] = {x_86316, e_86314, Value(0.0), Value((H6_86313 + (0.25 * std::sin(num(add(Value((i_86315 * 5.3)), e_86314)))))), Value(0.085), ({ const Value t191545[] = {bam_86311, Value((equal(e_86314, d_86309) ? 1.0 : 0.84))}; call(G.dim8_3688, undefined, t191545, uint32_t(2)); })}; invoke(t191543, NM(494), SITE(125999), t191544, uint32_t(6)); }); });
}
} }
}
{ double l_86317 = 0.0;
for (; less(Value(l_86317), levels_86310, 0); (l_86317 = (l_86317 + 1.0))) {
{
double y_86318 = (1.75 + (l_86317 * 1.75));
for (Walk t191547(listed({Value((num(d_86309) - 0.05)), add(d_86309, Value(1.35))})); t191547.next();) { Value e_86319 = t191547.now();
{
(void)({ const Value t191548 = self; ({ const Value t191549[] = {Value((num(X_86307) - 0.4)), Value((y_86318 - 0.12)), e_86319, add(add(X_86307, w_86308), Value(0.35)), Value((y_86318 - 0.08)), e_86319, Value(0.08), ({ const Value t191550[] = {bam_86311, Value(0.94)}; call(G.dim8_3688, undefined, t191550, uint32_t(2)); })}; invoke(t191548, NM(85), SITE(126000), t191549, uint32_t(8)); }); });
(void)({ const Value t191551 = self; ({ const Value t191552[] = {Value((num(X_86307) - 0.3)), Value((y_86318 + 0.82)), e_86319, add(add(X_86307, w_86308), Value(0.4)), Value((y_86318 + 0.86)), e_86319, Value(0.07), ({ const Value t191553[] = {bam_86311, Value(0.9)}; call(G.dim8_3688, undefined, t191553, uint32_t(2)); })}; invoke(t191551, NM(85), SITE(126001), t191552, uint32_t(8)); }); });
}
}
(void)({ const Value t191554 = self; ({ const Value t191555[] = {Value((num(X_86307) - 0.1)), add(add(X_86307, w_86308), Value(0.1)), add(d_86309, Value(0.05)), add(d_86309, Value(1.2)), Value((y_86318 - 0.04)), Value((y_86318 + 0.03)), ({ const Value t191556[] = {get(G.C2_3689, NM(788), SITE(126002)), Value((1.0 + (0.1 * l_86317)))}; call(G.dim8_3688, undefined, t191556, uint32_t(2)); })}; invoke(t191554, NM(84), SITE(126003), t191555, uint32_t(7)); }); });
{ Value x_86320 = add(X_86307, Value(0.4));
for (; ({ Value t191558 = x_86320; less(t191558, Value((num(add(X_86307, w_86308)) - 0.2)), 0); }); (void)(x_86320 = add(x_86320, Value(0.78)))) {
if (less(({ const Value t191559 = self; invoke(t191559, NM(165), SITE(126004), nullptr, uint32_t(0)); }), Value(0.86), 0)) {
(void)({ const Value t191560 = self; ({ const Value t191561[] = {x_86320, add(d_86309, Value(0.5)), Value((y_86318 + 0.04)), Value((less(({ const Value t191562 = self; invoke(t191562, NM(165), SITE(126005), nullptr, uint32_t(0)); }), Value(0.55), 0) ? 1.0 : 0.0))}; invoke(t191560, NM(1694), SITE(126006), t191561, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t191563 = self; ({ const Value t191564[] = {X_86307, Value(0.2), Value((num(d_86309) - 0.07)), add(X_86307, Value((num(w_86308) * 0.5))), Value((H6_86313 - 0.9)), Value((num(d_86309) - 0.07)), Value(0.07), ({ const Value t191565[] = {bam_86311, Value(0.96)}; call(G.dim8_3688, undefined, t191565, uint32_t(2)); })}; invoke(t191563, NM(85), SITE(126007), t191564, uint32_t(8)); }); });
return undefined;
}
// nevada 110737
Value w14380(const Call& c) { (void)c;     Value R5_87058 = c[0]; 
return (truthy(get(R5_87058, NM(745), SITE(127047))) ? listed({listed({Value(95.0), Value(98.0), Value(100.0), Value(18.0)}), listed({Value(150.0), Value(140.0), Value(100.0), Value(34.0)}), listed({Value(260.0), Value(250.0), Value(200.0), Value(120.0)}), listed({Value(480.0), Value(440.0), Value(200.0), Value(175.0)})}) : (less(get(R5_87058, NM(1578), SITE(127046)), Value(480.0), 2) ? listed({listed({Value(480.0), Value(430.0), Value(184.0), Value(110.0)})}) : null));
}
// asia 110739
Value w14382(const Call& c) { Globals& G = *now_; (void)c;     Value R5_87060 = c[0]; 
return ({ Arr* t193584 = array(3); spread(t193584, (equal(get(R5_87060, NM(130), SITE(127050)), TX(2079)) ? listed({listed({Value(95.0), Value(84.0), Value(102.4), Value(40.0)})}) : Value(array()))); spread(t193584, (truthy(get(R5_87060, NM(1608), SITE(127051))) ? listed({listed({Value(150.0), Value(124.0), Value(100.0), Value(24.0)})}) : Value(array()))); spread(t193584, (truthy(get(R5_87060, NM(1609), SITE(127052))) ? G.FARS_3769 : Value(array()))); Value{t193584}; });
}
// function 111361
Value w14497(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_87610 = c.fn->held_()[0];  Value i_87611 = c[0]; 
return Value(({ double t194700 = std::fabs((num(get(i_87611, NM(78), SITE(127779))) - num(s2_87610))); less(Value(t194700), add(get(G.STOP_832, NM(139), SITE(127780)), Value(30.0)), 0); }));
}
// function 111458
Value w14517(const Call& c) { (void)c;     Value f3_87767 = c[0]; 
return Value((-num(get(f3_87767, NM(1700), SITE(127841)))));
}
// dome 111554
Value w14533(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_87856 = c[0]; Value d_87857 = c[1]; 
const Value t194934 = k_87856; needObject(t194934); Value sc_87858 = get(t194934, NM(1186), SITE(127869)); Value L3_87859 = get(t194934, NM(198), SITE(127870)); Value F7_87860 = get(t194934, NM(317), SITE(127871)); Value pt_87861 = get(t194934, NM(3217), SITE(127872)); Value band7_87862 = get(t194934, NM(694), SITE(127873)); Value line9_87863 = get(t194934, NM(49), SITE(127874)); Value fine_87864 = get(t194934, NM(983), SITE(127875)); Value out10_87865 = get(t194934, NM(585), SITE(127876)); Value S03_87866 = get(t194934, NM(3218), SITE(127877)); Value S110_87867 = get(t194934, NM(3219), SITE(127878)); Value M7_87868 = get(t194934, NM(1341), SITE(127879)); Value w_87869 = get(self, NM(4), SITE(127880)); double a2_87870 = Jmax(num(S03_87866), (({ Value t194935 = get(d_87857, NM(617), SITE(127881)); (num(t194935) - num(get(d_87857, NM(129), SITE(127882)))); }) + 1.0)); double b_87871 = Jmin(num(S110_87867), (num(({ Value t194936 = get(d_87857, NM(617), SITE(127883)); add(t194936, get(d_87857, NM(129), SITE(127884))); })) - 1.0)); Value G17_87872 = ({ const Value t194937 = w_87869; ({ const Value t194938[] = {get(d_87857, NM(617), SITE(127885))}; invoke(t194937, NM(42), SITE(127886), t194938, uint32_t(1)); }); }); double nu_87873 = 40.0; double nv_87874 = 7.0; Value stops2_87875 = ({ const Value t194939 = get(out10_87865, NM(75), SITE(127887)); ({ const Value t194940[] = {Value(function(w14534, "", 1, {}, 2))}; invoke(t194939, NM(53), SITE(127888), t194940, uint32_t(1)); }); }); Value stopNear_87876 = Value(function(w14535, "stopNear", 1, {stops2_87875}, 2));
if ((b_87871 > a2_87870)) {
{
Value l_87890 = ({ const Value t194941[] = {Value(a2_87870), Value(b_87871), Value((truthy(fine_87864) ? 10.0 : 40.0)), ({ const Value t194942 = get(M7_87868, NM(3123), SITE(127889)); ({ const Value t194943[] = {Value(function(w14537, "", 1, {}, 2))}; invoke(t194942, NM(506), SITE(127890), t194943, uint32_t(1)); }); })}; call(line9_87863, undefined, t194941, uint32_t(4)); }); Value Z6_87892 = row({1250.0, 960.0, 730.0, 550.0, 410.0, 300.0, 215.0, 150.0, 104.0}); Value rows4_87893 = ({ const Value t194946 = ({ const Value t194944 = Z6_87892; ({ const Value t194945[] = {Value(function(w14539, "", 2, {}, 2))}; invoke(t194944, NM(16), SITE(127891), t194945, uint32_t(1)); }); }); invoke(t194946, NM(228), SITE(127892), nullptr, uint32_t(0)); });
(void)({ const Value t194947 = rows4_87893; ({ const Value t194948[] = {listed({Value(2600.0), listed({Value(112.0), Value(118.0), Value(104.0)})})}; invoke(t194947, NM(2), SITE(127893), t194948, uint32_t(1)); }); });
(void)({ const Value t194949 = self; ({ const Value t194950[] = {k_87856, l_87890, ({ const Value t194951[] = {made(SHAPE(1698), {w_87869}), ({ const Value t194952[] = {w_87869, d_87857, Value((-1.0))}; call(G.place32_3080, undefined, t194952, uint32_t(3)); })}; call(G.lookAt_3082, undefined, t194951, uint32_t(2)); }), rows4_87893, Value(2600.0), Value(0.0), stopNear_87876, Value(function(w14540, "", 3, {d_87857}, 2))}; invoke(t194949, NM(397), SITE(127894), t194950, uint32_t(8)); }); });
double p_87894 = Jmax(a2_87870, num(get(d_87857, NM(78), SITE(127895)))); double q2_87895 = Jmin(b_87871, num(get(d_87857, NM(76), SITE(127896))));
if ((q2_87895 > p_87894)) {
(void)({ const Value t194953 = self; ({ const Value t194954[] = {k_87856, d_87857, Value(p_87894), Value(q2_87895), Value(0.0), stopNear_87876}; invoke(t194953, NM(3222), SITE(127897), t194954, uint32_t(6)); }); });
}
(void)({ const Value t194955 = self; ({ const Value t194956[] = {k_87856, d_87857, l_87890, Value(a2_87870), Value(b_87871), Value(3.0)}; invoke(t194955, NM(133), SITE(127898), t194956, uint32_t(6)); }); });
}
}
Value C6_87878 = ({ const Value t194957[] = {({ const Value t194958[] = {get(d_87857, NM(617), SITE(127899))}; call(F7_87860, undefined, t194958, uint32_t(1)); }), Value((30.0 - num(get(d_87857, NM(1661), SITE(127900))))), Value(0.0)}; call(pt_87861, undefined, t194957, uint32_t(3)); }); Value pts3_87884 = construct(global(NM(428), SITE(127901)), nullptr, uint32_t(0));

{ double i_87941 = 0.0;
for (; (i_87941 < nu_87873); (i_87941 = (i_87941 + 1.0))) {
{
double u_87942 = ((((i_87941 + 0.5) / nu_87873) * M_PI) * 2.0);
if ((!f14547(({ Value t194960 = get(d_87857, NM(617), SITE(127902)); add(t194960, Value((num(get(d_87857, NM(129), SITE(127903))) * std::cos(u_87942)))); }), S03_87866, S110_87867) && ({ double t194962 = std::fabs(({ Value t194961 = get(d_87857, NM(617), SITE(127904)); (num(t194961) - (num(add(S03_87866, S110_87867)) / 2.0)); })); less(Value(t194962), add(get(d_87857, NM(129), SITE(127905)), Value(500.0)), 1); }))) {
continue;
}
{ double j_87943 = 0.0;
for (; (j_87943 < nv_87874); (j_87943 = (j_87943 + 1.0))) {
{
Value p_87944 = ({ double t194964 = i_87941; f14548(t194964, j_87943, nu_87873, pts3_87884, nv_87874, d_87857, F7_87860, pt_87861, G17_87872, out10_87865); }); Value q2_87945 = ({ double t194965 = (i_87941 + 1.0); f14548(t194965, j_87943, nu_87873, pts3_87884, nv_87874, d_87857, F7_87860, pt_87861, G17_87872, out10_87865); }); Value r_87946 = ({ double t194966 = (i_87941 + 1.0); f14548(t194966, (j_87943 + 1.0), nu_87873, pts3_87884, nv_87874, d_87857, F7_87860, pt_87861, G17_87872, out10_87865); }); Value g_87947 = ({ double t194967 = i_87941; f14548(t194967, (j_87943 + 1.0), nu_87873, pts3_87884, nv_87874, d_87857, F7_87860, pt_87861, G17_87872, out10_87865); }); double X_87948 = (num(({ Value t194970 = ({ Value t194969 = ({ Value t194968 = element(p_87944, 3.0); add(t194968, element(q2_87945, 3.0)); }); add(t194969, element(r_87946, 3.0)); }); add(t194970, element(g_87947, 3.0)); })) / 4.0);
if (!f14547(Value(X_87948), S03_87866, S110_87867)) {
continue;
}
bool main_87949 = !truthy(Jmod(i_87941, 4.0)); Value st4_87950 = listed({Value(206.0), Value(212.0), Value(214.0)}); Value die2_87951 = ({ const Value t194971[] = {get(d_87857, NM(144), SITE(127906)), Value(i_87941), Value(j_87943)}; call(G.hash_260, undefined, t194971, uint32_t(3)); });
if (truthy(({ const bool t194972 = main_87949; t194972 ? Value(t194972) : fine_87864; }))) {
(void)f14549(p_87944, g_87947, (main_87949 ? (truthy(fine_87864) ? 2.4 : 3.4) : 1.1), st4_87950, C6_87878, d_87857, L3_87859);
}
bool cut3_87953 = (((j_87943 == 0.0) && (({ Value t194973 = element(p_87944, 4.0); Jmin(num(t194973), num(element(q2_87945, 4.0))); }) < 4.6)) && (({ Value t194974 = element(p_87944, 4.0); Jmax(num(t194974), num(element(q2_87945, 4.0))); }) > (-9.6))); Value ts_87954 = (cut3_87953 ? ({ const Value t194977 = ({ const Value t194975 = listed({Value((-9.6)), Value(4.6)}); ({ const Value t194976[] = {Value(function(w14552, "", 1, {p_87944, q2_87945}, 2))}; invoke(t194975, NM(16), SITE(127907), t194976, uint32_t(1)); }); }); ({ const Value t194978[] = {Value(function(w14553, "", 2, {}, 2))}; invoke(t194977, NM(68), SITE(127908), t194978, uint32_t(1)); }); }) : null); Value runs5_87955 = (cut3_87953 ? ({ const Value t194979 = listed({listed({Value(0.0), element(ts_87954, 0.0)}), listed({element(ts_87954, 1.0), Value(1.0)})}); ({ const Value t194980[] = {Value(function(w14554, "", 1, {}, 2))}; invoke(t194979, NM(53), SITE(127909), t194980, uint32_t(1)); }); }) : listed({listed({Value(0.0), Value(1.0)})}));
if (truthy(({ const Value t194982 = ({ const bool t194981 = (j_87943 == 0.0); t194981 ? Value(t194981) : fine_87864; }); truthy(t194982) ? t194982 : Value((Jmod(j_87943, 2.0) == 0.0)); }))) {
for (Walk t194983(runs5_87955); t194983.next();) { const Value t194984 = listOf(t194983.now()); Value t0_87963 = element(t194984, 0.0); Value t1_87964 = element(t194984, 1.0);
(void)({ Value t194985 = f14551(p_87944, q2_87945, t0_87963); Value t194986 = f14551(p_87944, q2_87945, t1_87964); f14549(t194985, t194986, ((j_87943 == 0.0) ? 3.0 : (truthy(fine_87864) ? 1.1 : 1.8)), st4_87950, C6_87878, d_87857, L3_87859); });
}
}
if (truthy(get(self, NM(576), SITE(127910)))) {
{
Value c2_87965 = listed({Value(160.0), Value(192.0), Value(224.0)}); double al_87966 = (0.035 + ((0.075 * num(die2_87951)) * num(die2_87951)));
if (!cut3_87953) {
(void)({ const Value t194987 = self; ({ const Value t194988[] = {p_87944, q2_87945, r_87946, g_87947, c2_87965, Value(al_87966)}; invoke(t194987, NM(987), SITE(127911), t194988, uint32_t(6)); }); });
} else {
{
for (Walk t194989(runs5_87955); t194989.next();) { const Value t194990 = listOf(t194989.now()); Value t02_87974 = element(t194990, 0.0); Value t12_87975 = element(t194990, 1.0);
(void)({ const Value t194991 = self; ({ const Value t194992[] = {f14551(p_87944, q2_87945, t02_87974), f14551(p_87944, q2_87945, t12_87975), f14551(g_87947, r_87946, t12_87975), f14551(g_87947, r_87946, t02_87974), c2_87965, Value(al_87966)}; invoke(t194991, NM(987), SITE(127912), t194992, uint32_t(6)); }); });
}
const Value t194993 = listOf(ts_87954); Value t0_87967 = element(t194993, 0.0); Value t1_87968 = element(t194993, 1.0); Value A3_87969 = f14551(p_87944, q2_87945, t0_87967); Value B13_87970 = f14551(p_87944, q2_87945, t1_87968); Value C22_87971 = f14551(g_87947, r_87946, t1_87968); Value D22_87972 = f14551(g_87947, r_87946, t0_87967); double h4_87973 = (9.9 / Jmax(10.0, ({ Value t194994 = element(D22_87972, 1.0); (num(t194994) - num(element(A3_87969, 1.0))); })));
(void)({ const Value t194995 = self; ({ const Value t194996[] = {f14551(A3_87969, D22_87972, Value(h4_87973)), f14551(B13_87970, C22_87971, Value(h4_87973)), C22_87971, D22_87972, c2_87965, Value(al_87966)}; invoke(t194995, NM(987), SITE(127913), t194996, uint32_t(6)); }); });
}
}
}
}
if ((main_87949 && (j_87943 < nv_87874))) {
(void)({ const Value t194997 = get(out10_87865, NM(293), SITE(127914)); ({ const Value t194998[] = {made(SHAPE(2044), {({ const Value t194999 = g_87947; ({ const Value t195000[] = {Value(0.0), Value(3.0)}; invoke(t194999, NM(237), SITE(127915), t195000, uint32_t(2)); }); }), Value(7.0), listed({Value(1.0), Value(0.85), Value(0.62)}), Value(0.5), Value(({ double t195001 = (i_87941 * 9.0); (t195001 + j_87943); }))})}; invoke(t194997, NM(2), SITE(127916), t194998, uint32_t(1)); }); });
}
if ((j_87943 == 0.0)) {
for (Walk t195002(runs5_87955); t195002.next();) { const Value t195003 = listOf(t195002.now()); Value t0_87976 = element(t195003, 0.0); Value t1_87977 = element(t195003, 1.0);
{
Value p__87978 = p_87944; Value q__87979 = q2_87945;
{
Value p2_87980 = f14551(p__87978, q__87979, t0_87976); Value q3_87981 = f14551(p__87978, q__87979, t1_87977);

(void)({ const Value t195004 = L3_87859; ({ const Value t195005[] = {f14555(p2_87980), f14555(q3_87981), f14556(q3_87981), f14556(p2_87980), listed({Value(158.0), Value(160.0), Value(160.0)}), Value(3.0)}; invoke(t195004, NM(1665), SITE(127917), t195005, uint32_t(6)); }); });
Value o_87984 = f14546(p2_87980, f14544(f14542(p2_87980, C6_87878)), 6.0); Value e_87985 = f14546(q3_87981, f14544(f14542(q3_87981, C6_87878)), 6.0);
(void)({ const Value t195006 = L3_87859; ({ const Value t195007[] = {f14556(p2_87980), f14556(q3_87981), listed({element(e_87985, 0.0), Value((num(element(e_87985, 1.0)) - 3.0)), element(e_87985, 2.0)}), listed({element(o_87984, 0.0), Value((num(element(o_87984, 1.0)) - 3.0)), element(o_87984, 2.0)}), listed({Value(176.0), Value(176.0), Value(172.0)}), Value(3.0)}; invoke(t195006, NM(1665), SITE(127918), t195007, uint32_t(6)); }); });
}
}
}
}
}
} }
}
} }
return undefined;
}
// function 111700
Value w14578(const Call& c) { (void)c;   const Value o_88077 = c.fn->held_()[0];  Value f3_88092 = c[0]; 
return Value((num(({ const Value t195244[] = {f3_88092}; call(o_88077, undefined, t195244, uint32_t(1)); })) - 2.2));
}
// function 111777
Value w14621(const Call& c) { (void)c;   const Value o_88228 = c.fn->held_()[0]; const Value x_88234 = c.fn->held_()[1];  Value f3_88235 = c[0]; 
return Value((num(add(({ const Value t195383[] = {f3_88235}; call(o_88228, undefined, t195383, uint32_t(1)); }), x_88234)) - 0.06));
}
// quad2 112174
Value f14679(Value p_88564, Value q2_88565, Value r_88566, Value w_88567, Value F7_88549) { 
for (Walk t195923(listed({p_88564, q2_88565, r_88566, p_88564, r_88566, w_88567})); t195923.next();) { Value e2_88568 = t195923.now();
(void)({ Arr* t195924 = array(1); spread(t195924, e2_88568); const Value t195924r = call(F7_88549, undefined, t195924->a, uint32_t(t195924->n)); keep(t195924); t195924r; });
}
return undefined;
}
// recolour 113345
Value w14739(const Call& c) { Globals& G = *now_; (void)c;     Value f3_88828 = c[0]; Value c2_88829 = c[1]; 
if (!truthy(get(c2_88829, NM(1793), SITE(129004)))) {
return undefined;
}
Value m3_88830 = construct(global(NM(428), SITE(129005)), nullptr, uint32_t(0));
for (Walk t196294(get(c2_88829, NM(1793), SITE(129006))); t196294.next();) { Value q2_88831 = t196294.now();
if (truthy(get(q2_88831, NM(167), SITE(129007)))) {
(void)({ const Value t196295 = m3_88830; ({ const Value t196296[] = {({ const Value t196297[] = {q2_88831}; call(G.key2_3845, undefined, t196297, uint32_t(1)); }), get(q2_88831, NM(167), SITE(129008))}; invoke(t196295, NM(206), SITE(129009), t196296, uint32_t(2)); }); });
}
}
for (Walk t196298(get(f3_88828, NM(210), SITE(129010))); t196298.next();) { Value s2_88832 = t196298.now();
for (Walk t196299(listed({s2_88832, get(s2_88832, NM(284), SITE(129011)), get(s2_88832, NM(1208), SITE(129012))})); t196299.next();) { Value q2_88833 = t196299.now();
if (truthy(q2_88833)) {
(void)({ const Value t196307 = ({ const Value t196306 = ({ const Value t196300 = m3_88830; ({ const Value t196301[] = {({ const Value t196302[] = {q2_88833}; call(G.key2_3845, undefined, t196302, uint32_t(1)); })}; invoke(t196300, NM(203), SITE(129013), t196301, uint32_t(1)); }); }); truthy(t196306) ? t196306 : (truthy(({ const Value t196305 = get(q2_88833, NM(1796), SITE(129017)); !truthy(t196305) ? t196305 : get(c2_88829, NM(1135), SITE(129018)); })) ? ({ const Value t196303 = c2_88829; ({ const Value t196304[] = {get(q2_88833, NM(1796), SITE(129014))}; invoke(t196303, NM(1135), SITE(129015), t196304, uint32_t(1)); }); }) : get(q2_88833, NM(167), SITE(129016))); }); set(q2_88833, NM(167), t196307, SITE(129019)); t196307; });
}
}
}
return undefined;
}
// travel 113999
Value w14791(const Call& c) { Globals& G = *now_; (void)c;     Value c2_88910 = c[0]; Value u_88911 = c[1]; 
if (less(u_88911, get(c2_88910, NM(566), SITE(129103)), 0)) {
{
double s2_88912 = std::sin((((num(u_88911) / num(get(c2_88910, NM(566), SITE(129104)))) * M_PI) / 2.0));
(void)({ const double t196411 = (num(get(c2_88910, NM(305), SITE(129105))) * s2_88912); set(c2_88910, NM(272), Value(t196411), SITE(129106)); t196411; });
(void)({ const double t196412 = (num(get(c2_88910, NM(1908), SITE(129107))) * s2_88912); set(c2_88910, NM(208), Value(t196412), SITE(129108)); t196412; });
(void)({ const double t196413 = (num(get(c2_88910, NM(2772), SITE(129109))) * s2_88912); set(c2_88910, NM(271), Value(t196413), SITE(129110)); t196413; });
}
} else {
{
double w_88913 = (num(u_88911) - num(get(c2_88910, NM(566), SITE(129111)))); double tb_88914 = std::sqrt(({ double t196414 = (2.0 * num(get(c2_88910, NM(657), SITE(129112)))); (t196414 / (0.55 * G.G12_3869)); })); double q2_88915 = Jmin(w_88913, tb_88914);
(void)({ const double t196415 = (num(get(c2_88910, NM(1908), SITE(129113))) * 0.93); set(c2_88910, NM(208), Value(t196415), SITE(129114)); t196415; });
(void)({ const Value t196417 = ({ const Value t196416[] = {get(c2_88910, NM(2772), SITE(129115)), get(c2_88910, NM(1061), SITE(129116)), Value((1.0 - std::exp(((-w_88913) * 5.0))))}; call(G.mix9_3871, undefined, t196416, uint32_t(3)); }); set(c2_88910, NM(271), t196417, SITE(129117)); t196417; });
(void)({ const double t196419 = ({ Value t196418 = get(c2_88910, NM(305), SITE(129118)); (num(t196418) - ((0.55 * G.G12_3869) * ((tb_88914 * q2_88915) - ((q2_88915 * q2_88915) / 2.0)))); }); set(c2_88910, NM(272), Value(t196419), SITE(129119)); t196419; });
}
}
return c2_88910;
}
// wetAt 116247
Value w14916(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_89509 = c[0]; Value side7_89510 = c[1]; Value j_89511 = c[2]; 
double n3_89512 = (less(side7_89510, Value(0.0), 0) ? 0.0 : 1.0);
Value v_89513 = element(element(get(q2_89509, NM(4), SITE(130181)), n3_89512), j_89511);
if (({ Value t197868 = v_89513; !equal(t197868, ({ 0.0; undefined; })); })) {
return v_89513;
}
Value y_89514 = ({ const Value t197869 = self; ({ const Value t197870[] = {q2_89509, side7_89510, j_89511}; invoke(t197869, NM(3269), SITE(130182), t197870, uint32_t(3)); }); }); Value p_89515 = ({ const Value t197872 = q2_89509; Value t197871 = get(t197872, NM(259), SITE(130183)); if (!truthy(t197871)) { t197871 = ({ const Value t197873 = self; ({ const Value t197874[] = {get(q2_89509, NM(78), SITE(130185)), get(q2_89509, NM(585), SITE(130186))}; invoke(t197873, NM(200), SITE(130187), t197874, uint32_t(2)); }); }); set(t197872, NM(259), t197871, SITE(130184)); } t197871; }); Value z_89516 = ({ const Value t197875 = self; ({ const Value t197876[] = {p_89515, Value((num(side7_89510) * num(({ Value t197877 = (less(side7_89510, Value(0.0), 0) ? get(p_89515, NM(1700), SITE(130188)) : get(p_89515, NM(1701), SITE(130189))); add(t197877, element(get(q2_89509, NM(1009), SITE(130190)), j_89511)); }))))}; invoke(t197875, NM(1709), SITE(130191), t197876, uint32_t(2)); }); });
(void)(v_89513 = (truthy(({ const Value t197883 = ({ const Value t197880 = get(p_89515, NM(1712), SITE(130194)); !truthy(t197880) ? t197880 : Value(less(element(get(q2_89509, NM(1009), SITE(130195)), j_89511), Value(60.0), 0)); }); truthy(t197883) ? t197883 : Value((less(side7_89510, Value(0.0), 1) && !less(({ const Value t197881 = get(self, NM(79), SITE(130196)); ({ const Value t197882[] = {get(p_89515, NM(78), SITE(130197)), z_89516, Value(1.0)}; invoke(t197881, NM(338), SITE(130198), t197882, uint32_t(3)); }); }), Value(1.0), 1))); })) ? null : ({ const Value t197878 = self; ({ const Value t197879[] = {get(p_89515, NM(78), SITE(130192)), z_89516, y_89514, Value(true)}; invoke(t197878, NM(1511), SITE(130193), t197879, uint32_t(4)); }); })));
if (truthy(({ const bool t197885 = ((!equal(v_89513, null) && less(side7_89510, Value(0.0), 0)) && less(z_89516, Value(90.0), 0)); !t197885 ? Value(t197885) : ({ const Value t197884[] = {get(self, NM(4), SITE(130199)), get(p_89515, NM(78), SITE(130200))}; call(G.ditch_3967, undefined, t197884, uint32_t(2)); }); }))) {
(void)(v_89513 = null);
}
return ({ Value t197887 = element(get(q2_89509, NM(4), SITE(130201)), n3_89512); ({ const Value t197886 = v_89513; put(t197887, j_89511, t197886); t197886; }); });
}
// function 116679
Value w14988(const Call& c) { (void)c;     Value v_89953 = c[0]; 
return Value((num(v_89953) * 0.8));
}
// post 116893
Value w15033(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_90090 = c[0]; Value p_90091 = c[1]; Value at15_90092 = c[2]; Value o_90093 = c[3]; Value w_90094 = c[4]; Box* h4_90095 = box(c[5]); Value d_90096 = c[6]; Value col_90097 = c[7]; Value t199062 = c[8]; if (t199062.undef()) t199062 = Value(0.0); Value up6_90098 = t199062; Value t199063 = c[9]; if (t199063.undef()) t199063 = Value(3.0); Value kind3_90099 = t199063; 
if (less(up6_90098, Value(0.0), 2)) {
{
double u_90108 = ({ Value t199066 = up6_90098; Jmin(Jmin(num(t199066), (-0.3)), (num(({ const Value t199064 = self; ({ const Value t199065[] = {p_90091, o_90093}; invoke(t199064, NM(2247), SITE(131298), t199065, uint32_t(2)); }); })) - 0.15)); });
(void)(h4_90095->v = ({ Value t199067 = h4_90095->v; add(t199067, Value((num(up6_90098) - u_90108))); }));
(void)(up6_90098 = Value(u_90108));
}
}
Value y_90100 = ({ Value t199068 = get(p_90091, NM(227), SITE(131299)); add(t199068, up6_90098); }); Value a2_90101 = ({ const Value t199069[] = {p_90091, Value((num(o_90093) - (num(w_90094) / 2.0))), y_90100}; call(at15_90092, undefined, t199069, uint32_t(3)); }); Value b_90102 = ({ const Value t199070[] = {p_90091, add(o_90093, Value((num(w_90094) / 2.0))), y_90100}; call(at15_90092, undefined, t199070, uint32_t(3)); }); double dx_90103 = (num(get(p_90091, NM(153), SITE(131300))) * num(d_90096)); double dz_90104 = ((-num(get(p_90091, NM(167), SITE(131301)))) * num(d_90096));
(void)({ const Value t199071 = L3_90090; ({ const Value t199072[] = {a2_90101, b_90102, f15034(b_90102, h4_90095), f15034(a2_90101, h4_90095), f15036(col_90097, (equal(kind3_90099, Value(2.0)) ? 1.0 : 0.86)), kind3_90099}; invoke(t199071, NM(1665), SITE(131302), t199072, uint32_t(6)); }); });
if (less(o_90093, Value(0.0), 1)) {
(void)({ const Value t199073 = L3_90090; ({ const Value t199074[] = {f15035(a2_90101, dx_90103, dz_90104), a2_90101, f15034(a2_90101, h4_90095), f15034(f15035(a2_90101, dx_90103, dz_90104), h4_90095), f15036(col_90097, (equal(kind3_90099, Value(2.0)) ? 1.0 : 0.72)), kind3_90099}; invoke(t199073, NM(1665), SITE(131303), t199074, uint32_t(6)); }); });
} else {
(void)({ const Value t199075 = L3_90090; ({ const Value t199076[] = {b_90102, f15035(b_90102, dx_90103, dz_90104), f15034(f15035(b_90102, dx_90103, dz_90104), h4_90095), f15034(b_90102, h4_90095), f15036(col_90097, (equal(kind3_90099, Value(2.0)) ? 1.0 : 0.72)), kind3_90099}; invoke(t199075, NM(1665), SITE(131304), t199076, uint32_t(6)); }); });
}
(void)({ const Value t199077 = L3_90090; ({ const Value t199078[] = {f15034(a2_90101, h4_90095), f15034(b_90102, h4_90095), f15034(f15035(b_90102, dx_90103, dz_90104), h4_90095), f15034(f15035(a2_90101, dx_90103, dz_90104), h4_90095), f15036(col_90097, 1.06), kind3_90099}; invoke(t199077, NM(1665), SITE(131305), t199078, uint32_t(6)); }); });
if (less(up6_90098, Value(0.0), 1)) {
(void)({ const Value t199079 = L3_90090; ({ const Value t199080[] = {f15035(a2_90101, dx_90103, dz_90104), f15035(b_90102, dx_90103, dz_90104), b_90102, a2_90101, f15036(col_90097, 0.5), kind3_90099}; invoke(t199079, NM(1665), SITE(131306), t199080, uint32_t(6)); }); });
}
return undefined;
}
// dim15 117018
Value f15057(Value c2_90247, double k_90248) { 
return ({ const Value t199473 = c2_90247; ({ const Value t199474[] = {Value(function(w15058, "", 1, {Value(k_90248)}, 2))}; invoke(t199473, NM(16), SITE(131567), t199474, uint32_t(1)); }); });
}
// function 117327
Value w15113(const Call& c) { Globals& G = *now_; (void)c;   Box* X_90624 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_90633 = c[0]; 
return Value(({ double t200043 = std::fabs(({ Value t200042 = get(e_90633, NM(78), SITE(132087)); (num(t200042) - num(X_90624->v)); })); less(Value(t200043), add(get(G.STOP_832, NM(139), SITE(132088)), Value(40.0)), 0); }));
}
// function 117479
Value w15138(const Call& c) { (void)c;   const Value w_90668 = c.fn->held_()[0]; const Value X2_90715 = c.fn->held_()[1]; const Value H7_90718 = c.fn->held_()[2];  Value x_90723 = c[0]; 
return Value((num(({ const Value t200544 = w_90668; ({ const Value t200545[] = {add(X2_90715, x_90723)}; invoke(t200544, NM(42), SITE(132762), t200545, uint32_t(1)); }); })) - num(H7_90718)));
}
// at15 117827
Value w15174(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const double X_91071 = num(c.fn->held_()[0]); const Value i_91054 = c.fn->held_()[1]; const double ca_91061 = num(c.fn->held_()[2]); const Value out10_91055 = c.fn->held_()[3]; const Value o_91073 = c.fn->held_()[4]; const double sa_91062 = num(c.fn->held_()[5]); const Value p_91072 = c.fn->held_()[6]; const Value down5_91075 = c.fn->held_()[7]; const double rise_91074 = num(c.fn->held_()[8]);  Value x_91083 = c[0]; Value e_91084 = c[1]; 
Value q2_91085 = ({ const Value t201011 = self; ({ const Value t201012[] = {Value((X_91071 - ((num(get(i_91054, NM(123), SITE(133264))) * num(x_91083)) * ca_91061))), out10_91055}; invoke(t201011, NM(200), SITE(133265), t201012, uint32_t(2)); }); }); Value l_91086 = ({ const Value t201013[] = {q2_91085, add(o_91073, Value((num(x_91083) * sa_91062)))}; call(G.bow2_3494, undefined, t201013, uint32_t(2)); });
(void)({ const Value t201018 = ({ Value t201017 = ({ const Value t201014 = self; ({ const Value t201015[] = {q2_91085, add(o_91073, Value((num(x_91083) * sa_91062)))}; invoke(t201014, NM(2247), SITE(133266), t201015, uint32_t(2)); }); }); add(t201017, Value(Jmin(0.0, ({ Value t201016 = get(q2_91085, NM(227), SITE(133267)); (num(t201016) - num(get(p_91072, NM(227), SITE(133268)))); })))); }); put(down5_91075, e_91084, t201018); t201018; });
return listed({({ Value t201019 = get(q2_91085, NM(7), SITE(133269)); add(t201019, Value((num(get(q2_91085, NM(167), SITE(133270))) * num(l_91086)))); }), Value((({ double t201020 = (num(get(p_91072, NM(227), SITE(133271))) - 0.12); (t201020 - num(get(out10_91055, NM(8), SITE(133272)))); }) - rise_91074)), ({ Value t201021 = get(q2_91085, NM(146), SITE(133273)); add(t201021, Value((num(get(q2_91085, NM(153), SITE(133274))) * num(l_91086)))); })});
}
// e 119799
Value f15289(Value s2_91625, Value q2_91620) { 
double l_91626 = ({ const double t202321 = ({ double t202320 = ({ Value t202318 = element(s2_91625, 0.0); (num(t202318) - num(element(q2_91620, 0.0))); }); Jhypot(t202320, ({ Value t202319 = element(s2_91625, 1.0); (num(t202319) - num(element(q2_91620, 1.0))); })); }); truthy(t202321) ? t202321 : 1.0; }); double k_91627 = (Jmin(num(element(q2_91620, 2.0)), (l_91626 / 2.0)) / l_91626);
return listed({({ Value t202323 = element(q2_91620, 0.0); add(t202323, Value((({ Value t202322 = element(s2_91625, 0.0); (num(t202322) - num(element(q2_91620, 0.0))); }) * k_91627))); }), ({ Value t202325 = element(q2_91620, 1.0); add(t202325, Value((({ Value t202324 = element(s2_91625, 1.0); (num(t202324) - num(element(q2_91620, 1.0))); }) * k_91627))); })});
}
// nose 121585
Value w15418(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91956 = c[0]; 
Value v_91957 = listed({Value(128.0), Value(118.0), Value(254.0), Value(111.0), Value(12.0), Value((-1.0)), Value(0.0)});
(void)f4931(P16_91956, v_91957, made(SHAPE(702), {Value(0.0), Value(2.6)}));
(void)({ const Value t204125 = P16_91956; ({ const Value t204126[] = {TX(9154), Value(2.4), TX(260), Value(1.0)}; invoke(t204125, NM(210), SITE(134976), t204126, uint32_t(4)); }); });
(void)({ const Value t204127[] = {P16_91956, Value(131.0), Value(108.0)}; call(G.wipe2_4061, undefined, t204127, uint32_t(3)); });
(void)({ const Value t204128 = P16_91956; ({ const Value t204129[] = {({ const Value t204130[] = {Value(258.0), Value(104.0), Value(286.0), Value(98.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan2_4046, undefined, t204130, uint32_t(7)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t204128, NM(208), SITE(134977), t204129, uint32_t(2)); }); });
(void)({ const Value t204131 = P16_91956; ({ const Value t204132[] = {({ const Value t204133[] = {Value((-62.0)), Value(263.0), Value(88.0), Value(281.0), Value(2.0)}; call(G.bx2_4044, undefined, t204133, uint32_t(5)); }), listed({Value(214.0), Value(126.0), Value(44.0)}), Value(0.45)}; invoke(t204131, NM(208), SITE(134978), t204132, uint32_t(3)); }); });
for (Walk t204134(listed({Value(80.0), Value(102.0)})); t204134.next();) { Value x_91958 = t204134.now();
{
(void)({ const Value t204135 = P16_91956; ({ const Value t204136[] = {TX(230), ({ const Value t204137[] = {x_91958, Value(86.0), Value(8.6)}; call(G.ov2_4045, undefined, t204137, uint32_t(3)); }), listed({Value(180.0), Value(192.0), Value(198.0)})}; invoke(t204135, NM(292), SITE(134979), t204136, uint32_t(3)); }); });
(void)({ const Value t204138 = P16_91956; ({ const Value t204139[] = {({ const Value t204140[] = {x_91958, Value(86.0), Value(9.4)}; call(G.ov2_4045, undefined, t204140, uint32_t(3)); }), Value(1.6), TX(380), Value(0.9)}; invoke(t204138, NM(574), SITE(134980), t204139, uint32_t(4)); }); });
}
}
(void)({ const Value t204141 = P16_91956; ({ const Value t204142[] = {TX(1954), ({ const Value t204143[] = {Value(112.0), Value(78.0), Value(121.0), Value(94.0), Value(2.0)}; call(G.bx2_4044, undefined, t204143, uint32_t(5)); })}; invoke(t204141, NM(292), SITE(134981), t204142, uint32_t(2)); }); });
(void)({ const Value t204144 = P16_91956; ({ const Value t204145[] = {({ const Value t204146[] = {Value(66.0), Value(74.0), Value(124.0), Value(98.0), Value(6.0)}; call(G.bx2_4044, undefined, t204146, uint32_t(5)); }), TX(260), Value(0.1)}; invoke(t204144, NM(135), SITE(134982), t204145, uint32_t(3)); }); });
(void)({ const Value t204147[] = {P16_91956, ({ const Value t204148[] = {Value((-44.0)), Value(80.0), Value(44.0), Value(96.0), Value(3.0)}; call(G.bx2_4044, undefined, t204148, uint32_t(5)); }), Value(80.0), Value(96.0)}; call(G.hole2_4069, undefined, t204147, uint32_t(4)); });
(void)({ const Value t204149[] = {P16_91956, Value(81.0), Value(95.0), Value(2.0), Value(42.0), Value(42.0)}; call(G.slats_4068, undefined, t204149, uint32_t(6)); });
(void)({ const Value t204150[] = {P16_91956, Value(38.0), Value(62.0), TX(2598), Value(123.0), Value(114.0), Value(1.0)}; call(G.bump2_7278, undefined, t204150, uint32_t(7)); });
(void)({ const Value t204151 = P16_91956; ({ const Value t204152[] = {Value(0.0), Value(50.0), Value(44.0), Value(20.0)}; invoke(t204151, NM(635), SITE(134983), t204152, uint32_t(4)); }); });
(void)({ const Value t204153 = P16_91956; ({ const Value t204154[] = {({ const Value t204155[] = {Value((-21.4)), Value(41.0), Value(21.4), Value(59.0), Value(1.0)}; call(G.bx2_4044, undefined, t204155, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t204153, NM(208), SITE(134984), t204154, uint32_t(2)); }); });
(void)({ const Value t204156 = P16_91956; ({ const Value t204157[] = {({ const Value t204158[] = {Value(92.0), Value(288.0), Value(100.0), Value(292.0), Value(1.0)}; call(G.bx2_4044, undefined, t204158, uint32_t(5)); }), TX(382)}; invoke(t204156, NM(135), SITE(134985), t204157, uint32_t(2)); }); });
return undefined;
}
// back 121625
Value w15422(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91962 = c[0]; 
Value g_91963 = ({ const Value t204171[] = {Value(130.0), Value(116.0), Value(286.0), Value(104.0), Value(28.0), Value(0.0), Value(3.0)}; call(G.pan2_4046, undefined, t204171, uint32_t(7)); });
(void)({ const Value t204172[] = {P16_91962, g_91963, Value(130.0), Value(290.0), Value(3.0)}; call(G.one6_4087, undefined, t204172, uint32_t(5)); });
(void)({ const Value t204173[] = {P16_91962, g_91963, Value(function(w15423, "", 0, {P16_91962}, 2))}; call(G.inside9_4051, undefined, t204173, uint32_t(3)); });
(void)({ const Value t204174 = P16_91962; ({ const Value t204175[] = {TX(47), ({ const Value t204176[] = {Value(70.0), Value(98.0), Value(118.0), Value(104.0), Value(3.0)}; call(G.bx2_4044, undefined, t204176, uint32_t(5)); })}; invoke(t204174, NM(292), SITE(134990), t204175, uint32_t(2)); }); });
(void)({ const Value t204177 = P16_91962; ({ const Value t204178[] = {TX(1954), ({ const Value t204179[] = {Value(108.0), Value(106.0), Value(118.0), Value(111.0), Value(2.0)}; call(G.bx2_4044, undefined, t204179, uint32_t(5)); })}; invoke(t204177, NM(292), SITE(134991), t204178, uint32_t(2)); }); });
(void)({ const Value t204180 = P16_91962; ({ const Value t204181[] = {TX(2612), ({ const Value t204182[] = {Value(70.0), Value(106.0), Value(82.0), Value(111.0), Value(2.0)}; call(G.bx2_4044, undefined, t204182, uint32_t(5)); })}; invoke(t204180, NM(292), SITE(134992), t204181, uint32_t(2)); }); });
(void)({ const Value t204183 = P16_91962; ({ const Value t204184[] = {TX(379), ({ const Value t204185[] = {Value((-22.0)), Value(300.0), Value(22.0), Value(303.6), Value(1.6)}; call(G.bx2_4044, undefined, t204185, uint32_t(5)); })}; invoke(t204183, NM(292), SITE(134993), t204184, uint32_t(2)); }); });
(void)({ const Value t204186 = P16_91962; ({ const Value t204187[] = {TX(9155), Value(0.6), TX(2593), Value(0.5)}; invoke(t204186, NM(210), SITE(134994), t204187, uint32_t(4)); }); });
(void)({ const Value t204188[] = {P16_91962, ({ const Value t204189[] = {Value(38.0), Value(60.0), Value(54.0), Value(66.0), Value(5.0)}; call(G.pan2_4046, undefined, t204189, uint32_t(5)); }), Value(38.0), Value(54.0)}; call(G.hole2_4069, undefined, t204188, uint32_t(4)); });
return undefined;
}
// back 122038
Value w15456(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92034 = c[0]; 
(void)({ const Value t204548 = P16_92034; ({ const Value t204549[] = {({ const Value t204550[] = {Value((-123.0)), Value(124.0), Value(123.0), Value(390.0), Value(3.0)}; call(G.bx2_4044, undefined, t204550, uint32_t(5)); }), Value(3.0), TX(2598), Value(0.9)}; invoke(t204548, NM(210), SITE(135086), t204549, uint32_t(4)); }); });
(void)f4933(P16_92034, 119.0, 128.0, 386.0, made(SHAPE(2128), {listed({Value(40.0)}), Value(5.0), Value(40.0)}));
for (Walk t204551(listed({Value(368.0)})); t204551.next();) { Value y_92035 = t204551.now();
(void)({ const Value t204552 = P16_92034; ({ const Value t204553[] = {({ const Value t204554[] = {Value(30.0), y_92035, Value(90.0), add(y_92035, Value(8.0)), Value(1.5)}; call(G.bx2_4044, undefined, t204554, uint32_t(5)); }), TX(2620), Value(0.7)}; invoke(t204552, NM(135), SITE(135087), t204553, uint32_t(3)); }); });
}
(void)f4934(P16_92034, 118.0, undefined);
(void)({ const Value t204555[] = {P16_92034, Value(127.0), Value(126.0), Value(398.0)}; call(G.tape_4122, undefined, t204555, uint32_t(4)); });
(void)({ const Value t204556[] = {P16_92034, Value(134.0), Value(84.0), Value(42.0)}; call(G.sheets_4121, undefined, t204556, uint32_t(4)); });
(void)({ const Value t204557[] = {P16_92034, Value(120.0), Value(392.6)}; call(G.tops_4123, undefined, t204557, uint32_t(3)); });
return undefined;
}
// nose 124720
Value w15658(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92553 = c[0]; 
for (Walk t207539(listed({Value(0.0), Value(46.0), Value(92.0)})); t207539.next();) { Value x_92554 = t207539.now();
(void)({ const Value t207540 = P16_92553; ({ const Value t207541[] = {({ const Value t207542[] = {listed({Value((num(x_92554) - (truthy(x_92554) ? 5.0 : 0.0))), Value(121.0)}), listed({add(x_92554, Value(5.0)), Value(121.0)}), listed({Value(((num(x_92554) * 1.24) + 5.0)), Value(246.0)}), listed({Value(({ double t207543 = (num(x_92554) * 1.24); (t207543 - (truthy(x_92554) ? 5.0 : 0.0)); })), Value(246.0)})}; call(G.pp_4043, undefined, t207542, uint32_t(4)); }), TX(373)}; invoke(t207540, NM(135), SITE(136094), t207541, uint32_t(2)); }); });
}
(void)({ const Value t207544 = P16_92553; ({ const Value t207545[] = {({ const Value t207546[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx2_4044, undefined, t207546, uint32_t(5)); }), TX(307)}; invoke(t207544, NM(208), SITE(136095), t207545, uint32_t(2)); }); });
(void)({ const Value t207547 = P16_92553; ({ const Value t207548[] = {({ const Value t207549[] = {Value(28.0), Value(64.0), Value(42.0), Value(112.0)}; call(G.bx2_4044, undefined, t207549, uint32_t(4)); }), TX(2598)}; invoke(t207547, NM(135), SITE(136096), t207548, uint32_t(2)); }); });
return undefined;
}
// function 126962
Value w15748(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93149 = c[0]; 
Value a2_93150 = ({ const Value t212048[] = {s2_93149}; call(G.list2_4197, undefined, t212048, uint32_t(1)); }); Value m3_93151 = ({ const Value t212049[] = {a2_93150}; call(G.flip2_4199, undefined, t212049, uint32_t(1)); });
if (equal(element(element(a2_93150, 0.0), 0.0), Value(0.0))) {
(void)({ const Value t212050 = m3_93151; invoke(t212050, NM(229), SITE(137657), nullptr, uint32_t(0)); });
}
return ({ const Value t212051[] = {({ Arr* t212052 = array(2); spread(t212052, m3_93151); spread(t212052, a2_93150); Value{t212052}; }), Value(false)}; call(G.curve3_4198, undefined, t212051, uint32_t(2)); });
}
// secOf 126971
Value w15753(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93163 = c[0]; Value t212059 = c[1]; if (t212059.undef()) t212059 = Value(1.0); Value from3_93164 = t212059; 
Value a2_93165 = ({ const Value t212060[] = {s2_93163}; call(G.list2_4197, undefined, t212060, uint32_t(1)); }); Value out10_93166 = Value(array());
{ Value i_93167 = from3_93164;
for (; ({ Value t212062 = i_93167; less(t212062, lengthOf(a2_93165, SITE(137658)), 0); }); (i_93167 = Value((num(i_93167) + 1.0)))) {
{
Value p_93168 = element(a2_93165, i_93167); Value q2_93169 = element(a2_93165, add(i_93167, Value(1.0)));
(void)({ const Value t212063 = out10_93166; ({ const Value t212064[] = {listed({element(p_93168, 0.0), element(p_93168, 1.0)})}; invoke(t212063, NM(2), SITE(137659), t212064, uint32_t(1)); }); });
if (!truthy(q2_93169)) {
break;
}
Value u_93170 = ({ const Value t212065 = element(a2_93165, (num(i_93167) - 1.0)); truthy(t212065) ? t212065 : p_93168; }); Value v_93171 = ({ const Value t212066 = element(a2_93165, add(i_93167, Value(2.0))); truthy(t212066) ? t212066 : listed({Value((-num(element(p_93168, 0.0)))), element(p_93168, 1.0)}); }); double l_93173 = f15754(p_93168, q2_93169); Value A3_93175 = f15755(u_93170, p_93168, q2_93169, element(p_93168, 2.0), q2_93169, p_93168, l_93173); Value B13_93176 = f15755(p_93168, q2_93169, v_93171, element(q2_93169, 2.0), q2_93169, p_93168, l_93173);
if (!truthy(({ const Value t212067 = element(p_93168, 2.0); !truthy(t212067) ? t212067 : element(q2_93169, 2.0); }))) {
for (Walk t212068(listed({Value(0.33), Value(0.67)})); t212068.next();) { Value k_93183 = t212068.now();
{
double k2_93184 = (num(k_93183) * num(k_93183)); double k3_93185 = (k2_93184 * num(k_93183));
(void)({ const Value t212069 = out10_93166; ({ const Value t212070[] = {listed({({ const Value t212071[] = {Value(f15756(0.0, k3_93185, k2_93184, p_93168, k_93183, A3_93175, q2_93169, B13_93176))}; call(G.R_4196, undefined, t212071, uint32_t(1)); }), ({ const Value t212072[] = {Value(f15756(1.0, k3_93185, k2_93184, p_93168, k_93183, A3_93175, q2_93169, B13_93176))}; call(G.R_4196, undefined, t212072, uint32_t(1)); })})}; invoke(t212069, NM(2), SITE(137660), t212070, uint32_t(1)); }); });
}
}
}
}
} }
return out10_93166;
}
// bonnet 129667
Value w15873(const Call& c) { (void)c;     Value P16_93803 = c[0]; 
(void)({ const Value t217315 = P16_93803; ({ const Value t217316[] = {TX(11238), Value((-22.0)), Value((-13.0)), listed({listed({Value(0.0), TX(373)}), listed({Value(0.6), TX(404)}), listed({Value(1.0), TX(307)})})}; invoke(t217315, NM(271), SITE(139447), t217316, uint32_t(4)); }); });
(void)({ const Value t217317 = P16_93803; ({ const Value t217318[] = {TX(11239), Value(0.4), TX(2593), Value(0.6)}; invoke(t217317, NM(210), SITE(139448), t217318, uint32_t(4)); }); });
Value S37_93804 = TX(11240);
(void)({ const Value t217319 = P16_93803; ({ const Value t217320[] = {S37_93804}; invoke(t217319, NM(208), SITE(139449), t217320, uint32_t(1)); }); });
(void)({ const Value t217321 = P16_93803; ({ const Value t217322[] = {S37_93804, Value((-18.0)), Value((-10.8)), listed({listed({Value(0.0), TX(373), Value(0.5)}), listed({Value(1.0), TX(307), Value(0.7)})})}; invoke(t217321, NM(271), SITE(139450), t217322, uint32_t(4)); }); });
(void)({ const Value t217323 = P16_93803; ({ const Value t217324[] = {S37_93804, Value(0.4), TX(2593), Value(0.6)}; invoke(t217323, NM(210), SITE(139451), t217324, uint32_t(4)); }); });
(void)({ const Value t217325 = P16_93803; ({ const Value t217326[] = {TX(11241), Value(0.9), TX(260), Value(1.0)}; invoke(t217325, NM(210), SITE(139452), t217326, uint32_t(4)); }); });
(void)({ const Value t217327 = P16_93803; ({ const Value t217328[] = {TX(11242), Value(0.9), TX(260), Value(1.0)}; invoke(t217327, NM(210), SITE(139453), t217328, uint32_t(4)); }); });
return undefined;
}
// front 129770
Value w15877(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93820 = c[0]; 
Value D10_93821 = ({ const Value t217472[] = {G.F19_4266}; call(G.sym_4251, undefined, t217472, uint32_t(1)); });
(void)({ const Value t217473 = P16_93820; ({ const Value t217474[] = {Value(75.6), Value(31.7), Value(19.5)}; invoke(t217473, NM(723), SITE(139511), t217474, uint32_t(3)); }); });
(void)({ const Value t217475 = P16_93820; ({ const Value t217476[] = {D10_93821}; invoke(t217475, NM(208), SITE(139512), t217476, uint32_t(1)); }); });
(void)({ const Value t217477[] = {P16_93820, D10_93821, Value(86.7), Value(17.0), Value(143.9)}; call(G.round13_4255, undefined, t217477, uint32_t(5)); });
Value W9_93822 = TX(11274);
(void)({ const Value t217478[] = {P16_93820, W9_93822, TX(11275), Value(95.0), Value(135.0)}; call(G.pane7_4258, undefined, t217478, uint32_t(5)); });
(void)({ const Value t217479 = P16_93820; ({ const Value t217480[] = {TX(11276), Value(0.9), TX(260), Value(1.0)}; invoke(t217479, NM(210), SITE(139513), t217480, uint32_t(4)); }); });
(void)({ const Value t217481 = P16_93820; ({ const Value t217482[] = {TX(11277), Value(0.9), TX(260), Value(1.0)}; invoke(t217481, NM(210), SITE(139514), t217482, uint32_t(4)); }); });
Value N8_93823 = TX(11278);
(void)({ const Value t217483 = P16_93820; ({ const Value t217484[] = {N8_93823, Value(73.0), Value(97.0), listed({listed({Value(0.0), TX(307), Value(0.7)}), listed({Value(0.4), TX(307), Value(0.3)}), listed({Value(1.0), TX(373), Value(0.2)})})}; invoke(t217483, NM(271), SITE(139515), t217484, uint32_t(4)); }); });
(void)({ const Value t217485 = P16_93820; ({ const Value t217486[] = {TX(11279), Value(0.5), TX(2593), Value(0.8)}; invoke(t217485, NM(574), SITE(139516), t217486, uint32_t(4)); }); });
(void)({ const Value t217487 = P16_93820; ({ const Value t217488[] = {TX(11280), Value(1.6), TX(373), Value(0.3)}; invoke(t217487, NM(574), SITE(139517), t217488, uint32_t(4)); }); });
Value G17_93824 = TX(11281);
(void)({ const Value t217489 = P16_93820; ({ const Value t217490[] = {G17_93824, TX(260)}; invoke(t217489, NM(208), SITE(139518), t217490, uint32_t(2)); }); });
for (Walk t217491(listed({Value(65.8), Value(69.2)})); t217491.next();) { Value y_93830 = t217491.now();
{
(void)({ const Value t217492 = P16_93820; ({ const Value t217493[] = {glue({TX(11282), Value((num(y_93830) - 0.75)), TX(11283)})}; invoke(t217492, NM(208), SITE(139519), t217493, uint32_t(1)); }); });
(void)({ const Value t217494 = P16_93820; ({ const Value t217495[] = {glue({TX(11282), add(y_93830, Value(0.6)), TX(11284)}), Value(0.4), TX(307), Value(0.6)}; invoke(t217494, NM(210), SITE(139520), t217495, uint32_t(4)); }); });
}
}
(void)({ const Value t217496 = P16_93820; ({ const Value t217497[] = {G17_93824, Value(0.5), TX(2593), Value(0.8)}; invoke(t217496, NM(210), SITE(139521), t217497, uint32_t(4)); }); });
(void)({ const Value t217498 = P16_93820; ({ const Value t217499[] = {({ const Value t217500[] = {Value(0.0), Value(67.4), Value(6.4)}; call(G.ell_4253, undefined, t217500, uint32_t(3)); }), TX(404)}; invoke(t217498, NM(208), SITE(139522), t217499, uint32_t(2)); }); });
(void)({ const Value t217501 = P16_93820; ({ const Value t217502[] = {({ const Value t217503[] = {Value(0.0), Value(67.4), Value(5.9)}; call(G.ell_4253, undefined, t217503, uint32_t(3)); }), TX(2620), Value(0.9)}; invoke(t217501, NM(208), SITE(139523), t217502, uint32_t(3)); }); });
(void)({ const Value t217504 = P16_93820; ({ const Value t217505[] = {({ const Value t217506[] = {Value(0.0), Value(67.4), Value(4.7)}; call(G.ell_4253, undefined, t217506, uint32_t(3)); }), TX(260), Value(0.75)}; invoke(t217504, NM(208), SITE(139524), t217505, uint32_t(3)); }); });
Value L3_93825 = TX(11285);
(void)({ const Value t217507 = P16_93820; ({ const Value t217508[] = {L3_93825, TX(260)}; invoke(t217507, NM(135), SITE(139525), t217508, uint32_t(2)); }); });
(void)({ const Value t217509 = P16_93820; ({ const Value t217510[] = {TX(11286), listed({Value(158.0), Value(168.0), Value(174.0)})}; invoke(t217509, NM(135), SITE(139526), t217510, uint32_t(2)); }); });
(void)({ const Value t217511 = P16_93820; ({ const Value t217512[] = {({ const Value t217513[] = {Value(66.0), Value(68.0), Value(7.4), Value(6.8)}; call(G.ell_4253, undefined, t217513, uint32_t(4)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t217511, NM(135), SITE(139527), t217512, uint32_t(2)); }); });
(void)({ const Value t217514 = P16_93820; ({ const Value t217515[] = {TX(230), ({ const Value t217516[] = {Value(66.0), Value(68.0), Value(6.4), Value(6.0)}; call(G.ell_4253, undefined, t217516, uint32_t(4)); }), listed({Value(192.0), Value(201.0), Value(206.0)})}; invoke(t217514, NM(292), SITE(139528), t217515, uint32_t(3)); }); });
(void)({ const Value t217517 = P16_93820; ({ const Value t217518[] = {({ const Value t217519[] = {Value(50.6), Value(67.2), Value(6.6), Value(6.0)}; call(G.ell_4253, undefined, t217519, uint32_t(4)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t217517, NM(135), SITE(139529), t217518, uint32_t(2)); }); });
(void)({ const Value t217520 = P16_93820; ({ const Value t217521[] = {TX(9024), ({ const Value t217522[] = {Value(50.6), Value(67.2), Value(5.6), Value(5.2)}; call(G.ell_4253, undefined, t217522, uint32_t(4)); }), listed({Value(186.0), Value(196.0), Value(201.0)})}; invoke(t217520, NM(292), SITE(139530), t217521, uint32_t(3)); }); });
(void)({ const Value t217523 = P16_93820; ({ const Value t217524[] = {TX(1954), ({ const Value t217525[] = {Value(57.6), Value(73.0), Value(2.2), Value(1.9)}; call(G.ell_4253, undefined, t217525, uint32_t(4)); }), listed({Value(190.0), Value(134.0), Value(74.0)})}; invoke(t217523, NM(292), SITE(139531), t217524, uint32_t(3)); }); });
(void)({ const Value t217526 = P16_93820; ({ const Value t217527[] = {({ const Value t217528[] = {Value(58.0), Value(63.2), Value(1.8)}; call(G.ell_4253, undefined, t217528, uint32_t(3)); }), TX(2620), Value(0.7)}; invoke(t217526, NM(135), SITE(139532), t217527, uint32_t(3)); }); });
(void)({ const Value t217529 = P16_93820; ({ const Value t217530[] = {TX(11287), Value(0.3), TX(2620), Value(0.6)}; invoke(t217529, NM(574), SITE(139533), t217530, uint32_t(4)); }); });
(void)({ const Value t217531 = P16_93820; ({ const Value t217532[] = {L3_93825, Value(0.5), TX(2593), Value(0.8)}; invoke(t217531, NM(574), SITE(139534), t217532, uint32_t(4)); }); });
Value S37_93826 = TX(11288);
(void)({ const Value t217533 = P16_93820; ({ const Value t217534[] = {S37_93826, TX(2598)}; invoke(t217533, NM(208), SITE(139535), t217534, uint32_t(2)); }); });
(void)({ const Value t217535 = P16_93820; ({ const Value t217536[] = {S37_93826, Value(47.0), Value(57.4), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(0.6), TX(260), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.85)})})}; invoke(t217535, NM(271), SITE(139536), t217536, uint32_t(4)); }); });
(void)({ const Value t217537 = P16_93820; ({ const Value t217538[] = {S37_93826, Value(0.4), TX(2593), Value(0.8)}; invoke(t217537, NM(210), SITE(139537), t217538, uint32_t(4)); }); });
(void)({ const Value t217539 = P16_93820; ({ const Value t217540[] = {TX(11289), Value(0.4), TX(2593), Value(0.35)}; invoke(t217539, NM(210), SITE(139538), t217540, uint32_t(4)); }); });
Value A3_93827 = TX(11290); Value C6_93828 = TX(11291);
(void)({ const Value t217541 = P16_93820; ({ const Value t217542[] = {A3_93827, TX(260)}; invoke(t217541, NM(208), SITE(139539), t217542, uint32_t(2)); }); });
(void)({ const Value t217543 = P16_93820; ({ const Value t217544[] = {C6_93828, TX(260)}; invoke(t217543, NM(135), SITE(139540), t217544, uint32_t(2)); }); });
for (Walk t217545(listed({Value(30.4), Value(33.4), Value(36.4)})); t217545.next();) { Value y_93831 = t217545.now();
{
(void)({ const Value t217546 = P16_93820; ({ const Value t217547[] = {glue({TX(11292), y_93831, TX(11293)}), Value(0.7), TX(2620), Value(0.5)}; invoke(t217546, NM(210), SITE(139541), t217547, uint32_t(4)); }); });
(void)({ const Value t217548 = P16_93820; ({ const Value t217549[] = {glue({TX(11294), y_93831, TX(11295), y_93831}), Value(0.7), TX(2620), Value(0.5)}; invoke(t217548, NM(574), SITE(139542), t217549, uint32_t(4)); }); });
}
}
(void)({ const Value t217550 = P16_93820; ({ const Value t217551[] = {A3_93827, Value(0.45), TX(2593), Value(0.7)}; invoke(t217550, NM(210), SITE(139543), t217551, uint32_t(4)); }); });
(void)({ const Value t217552 = P16_93820; ({ const Value t217553[] = {C6_93828, Value(0.45), TX(2593), Value(0.7)}; invoke(t217552, NM(574), SITE(139544), t217553, uint32_t(4)); }); });
(void)({ const Value t217554 = P16_93820; ({ const Value t217555[] = {({ const Value t217556[] = {Value(0.0), Value(49.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box7_4254, undefined, t217556, uint32_t(5)); }), TX(260)}; invoke(t217554, NM(208), SITE(139545), t217555, uint32_t(2)); }); });
(void)({ const Value t217557 = P16_93820; ({ const Value t217558[] = {Value(0.0), Value(49.8), Value(52.0), Value(11.0)}; invoke(t217557, NM(635), SITE(139546), t217558, uint32_t(4)); }); });
Value U2_93829 = ({ const Value t217559[] = {TX(11296)}; call(G.sym_4251, undefined, t217559, uint32_t(1)); });
(void)({ const Value t217560 = P16_93820; ({ const Value t217561[] = {U2_93829, TX(2598)}; invoke(t217560, NM(208), SITE(139547), t217561, uint32_t(2)); }); });
(void)({ const Value t217562 = P16_93820; ({ const Value t217563[] = {U2_93829, Value(16.0), Value(28.0), listed({listed({Value(0.0), TX(260), Value(0.7)}), listed({Value(0.7), TX(260), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)})})}; invoke(t217562, NM(271), SITE(139548), t217563, uint32_t(4)); }); });
(void)({ const Value t217564 = P16_93820; ({ const Value t217565[] = {TX(11297), TX(260)}; invoke(t217564, NM(208), SITE(139549), t217565, uint32_t(2)); }); });
(void)({ const Value t217566 = P16_93820; ({ const Value t217567[] = {TX(11298), Value(0.4), TX(2593), Value(0.5)}; invoke(t217566, NM(574), SITE(139550), t217567, uint32_t(4)); }); });
return undefined;
}
// knob 130928
Value w15937(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94148 = c[0]; Value x_94149 = c[1]; Value y_94150 = c[2]; Value r_94151 = c[3]; Value t219465 = c[4]; if (t219465.undef()) t219465 = listed({Value(40.0), Value(43.0), Value(46.0)}); Value col_94152 = t219465; 
(void)({ const Value t219466 = P16_94148; ({ const Value t219467[] = {({ const Value t219468[] = {x_94149, y_94150, r_94151}; call(G.el_4286, undefined, t219468, uint32_t(3)); }), TX(260)}; invoke(t219466, NM(208), SITE(140314), t219467, uint32_t(2)); }); });
(void)({ const Value t219469 = P16_94148; ({ const Value t219470[] = {({ const Value t219471[] = {x_94149, y_94150, Value((num(r_94151) * 0.8))}; call(G.el_4286, undefined, t219471, uint32_t(3)); }), col_94152}; invoke(t219469, NM(208), SITE(140315), t219470, uint32_t(2)); }); });
(void)({ const Value t219472 = P16_94148; ({ const Value t219473[] = {glue({TX(278), x_94149, TX(1), add(y_94150, Value((num(r_94151) * 0.2))), TX(259), x_94149, TX(1), add(y_94150, Value((num(r_94151) * 0.75)))}), Value((num(r_94151) * 0.18)), TX(2636), Value(0.8)}; invoke(t219472, NM(210), SITE(140316), t219473, uint32_t(4)); }); });
return undefined;
}
// function 134656
Value w16075(const Call& c) { Globals& G = *now_; (void)c;   const Value P16_95084 = c.fn->held_()[0];   
(void)({ const Value t225996[] = {P16_95084, G.T55r_4346, Value(162.5), Value(40.0), Value(133.5), Value(92.0)}; call(G.paint2_4207, undefined, t225996, uint32_t(6)); });
(void)({ const Value t225997[] = {P16_95084, ({ const Value t225998[] = {TX(12997)}; call(G.half2_4200, undefined, t225998, uint32_t(1)); }), ({ const Value t225999[] = {TX(12998)}; call(G.half2_4200, undefined, t225999, uint32_t(1)); }), Value(93.0), Value(124.0)}; call(G.pane6_4209, undefined, t225997, uint32_t(5)); });
for (Walk t226000(listed({Value(99.0), Value(105.0), Value(111.0), Value(117.0)})); t226000.next();) { Value y_95086 = t226000.now();
(void)({ const Value t226001 = P16_95084; ({ const Value t226002[] = {({ const Value t226003[] = {glue({TX(9631), add(y_95086, Value(0.4)), TX(249), Value((56.0 - ((num(y_95086) - 95.0) * 0.44))), TX(1), y_95086})}; call(G.arch2_4201, undefined, t226003, uint32_t(1)); }), Value(0.2), TX(2620), Value(0.3)}; invoke(t226001, NM(210), SITE(142823), t226002, uint32_t(4)); }); });
}
(void)({ const Value t226004 = P16_95084; ({ const Value t226005[] = {({ const Value t226006[] = {TX(12999)}; call(G.half2_4200, undefined, t226006, uint32_t(1)); }), Value(0.45), TX(2593), Value(0.6)}; invoke(t226004, NM(210), SITE(142824), t226005, uint32_t(4)); }); });
(void)({ const Value t226007 = P16_95084; ({ const Value t226008[] = {({ const Value t226009[] = {TX(13000)}; call(G.run4_4203, undefined, t226009, uint32_t(1)); }), Value(1.1), TX(260), Value(0.95)}; invoke(t226007, NM(210), SITE(142825), t226008, uint32_t(4)); }); });
(void)({ const Value t226010 = P16_95084; ({ const Value t226011[] = {({ const Value t226012[] = {Value(4.0), Value(92.4), Value(1.6), Value(1.2)}; call(G.ov3_4204, undefined, t226012, uint32_t(4)); }), TX(260)}; invoke(t226010, NM(208), SITE(142826), t226011, uint32_t(2)); }); });
(void)({ const Value t226013 = P16_95084; ({ const Value t226014[] = {({ const Value t226015[] = {TX(13001)}; call(G.half2_4200, undefined, t226015, uint32_t(1)); }), Value(84.0), Value(93.0), listed({listed({Value(0.0), TX(307), Value(0.0)}), listed({Value(0.5), TX(307), Value(0.26)}), listed({Value(1.0), TX(307), Value(0.55)})})}; invoke(t226013, NM(271), SITE(142827), t226014, uint32_t(4)); }); });
(void)({ const Value t226016 = P16_95084; ({ const Value t226017[] = {({ const Value t226018[] = {TX(13002)}; call(G.half2_4200, undefined, t226018, uint32_t(1)); }), Value(79.0), Value(86.0), listed({listed({Value(0.0), TX(373), Value(0.26)}), listed({Value(1.0), TX(373), Value(0.0)})})}; invoke(t226016, NM(271), SITE(142828), t226017, uint32_t(4)); }); });
(void)({ const Value t226019 = P16_95084; ({ const Value t226020[] = {({ const Value t226021[] = {Value(0.0), Value(86.8), Value(1.3)}; call(G.ov3_4204, undefined, t226021, uint32_t(3)); }), TX(260), Value(0.8)}; invoke(t226019, NM(208), SITE(142829), t226020, uint32_t(3)); }); });
(void)({ const Value t226022 = P16_95084; ({ const Value t226023[] = {({ const Value t226024[] = {TX(13003)}; call(G.run4_4203, undefined, t226024, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.55)}; invoke(t226022, NM(574), SITE(142830), t226023, uint32_t(4)); }); });
return undefined;
}
// gap2 136194
Value w16137(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95466 = c[0]; Value L3_95467 = c[1]; Value X_95468 = c[2]; Value t228880 = c[3]; if (t228880.undef()) t228880 = Value(object()); const Value t228881 = t228880; needObject(t228881); Value t228882 = get(t228881, NM(3340), SITE(143833)); if (t228882.undef()) t228882 = Value(0.8); Value f0_95469 = t228882; Value t228883 = get(t228881, NM(3341), SITE(143834)); if (t228883.undef()) t228883 = Value(0.74); Value f1_95470 = t228883; Value t228884 = get(t228881, NM(252), SITE(143835)); if (t228884.undef()) t228884 = Value(10.0); Value e_95471 = t228884; Value t228885 = get(t228881, NM(165), SITE(143836)); if (t228885.undef()) t228885 = Value(14.0); Value r_95472 = t228885; Value t228886 = get(t228881, NM(1865), SITE(143837)); if (t228886.undef()) t228886 = Value(4.0); Value bow4_95473 = t228886; Value t228887 = get(t228881, NM(8), SITE(143838)); if (t228887.undef()) t228887 = Value(0.0); Value y_95474 = t228887; Value t228888 = get(t228881, NM(4), SITE(143839)); if (t228888.undef()) t228888 = Value(0.7); Value w_95475 = t228888; Value t228889 = get(t228881, NM(134), SITE(143840)); if (t228889.undef()) t228889 = Value(0.85); Value a2_95476 = t228889; 
double y12_95477 = (num(L3_95467) - num(e_95471)); double x02_95478 = (num(({ const Value t228890[] = {add(y_95474, Value(2.0))}; call(X_95468, undefined, t228890, uint32_t(1)); })) * num(f0_95469)); double x12_95479 = (num(({ const Value t228891[] = {Value((y12_95477 - num(r_95472)))}; call(X_95468, undefined, t228891, uint32_t(1)); })) * num(f1_95470));
(void)({ const Value t228892 = P16_95466; ({ const Value t228893[] = {glue({TX(278), ({ const Value t228894[] = {Value(x02_95478)}; call(G.N5_4370, undefined, t228894, uint32_t(1)); }), TX(1), y_95474, TX(2616), ({ const Value t228895[] = {Value(x02_95478)}; call(G.N5_4370, undefined, t228895, uint32_t(1)); }), TX(1), ({ const Value t228896[] = {add(y_95474, Value(((y12_95477 - num(y_95474)) * 0.4)))}; call(G.N5_4370, undefined, t228896, uint32_t(1)); }), TX(249), ({ const Value t228897[] = {Value((x12_95479 * 1.01))}; call(G.N5_4370, undefined, t228897, uint32_t(1)); }), TX(1), ({ const Value t228898[] = {Value((y12_95477 - (num(r_95472) * 2.4)))}; call(G.N5_4370, undefined, t228898, uint32_t(1)); }), TX(249), ({ const Value t228899[] = {Value(x12_95479)}; call(G.N5_4370, undefined, t228899, uint32_t(1)); }), TX(1), ({ const Value t228900[] = {Value((y12_95477 - num(r_95472)))}; call(G.N5_4370, undefined, t228900, uint32_t(1)); }), TX(279), ({ const Value t228901[] = {Value((x12_95479 * 0.985))}; call(G.N5_4370, undefined, t228901, uint32_t(1)); }), TX(1), ({ const Value t228902[] = {Value((y12_95477 - 1.0))}; call(G.N5_4370, undefined, t228902, uint32_t(1)); }), TX(249), ({ const Value t228903[] = {Value((x12_95479 - num(r_95472)))}; call(G.N5_4370, undefined, t228903, uint32_t(1)); }), TX(1), ({ const Value t228904[] = {Value(y12_95477)}; call(G.N5_4370, undefined, t228904, uint32_t(1)); }), TX(279), ({ const Value t228905[] = {Value((x12_95479 * 0.4))}; call(G.N5_4370, undefined, t228905, uint32_t(1)); }), TX(1), ({ const Value t228906[] = {add(Value(y12_95477), bow4_95473)}; call(G.N5_4370, undefined, t228906, uint32_t(1)); }), TX(2644), ({ const Value t228907[] = {add(Value(y12_95477), bow4_95473)}; call(G.N5_4370, undefined, t228907, uint32_t(1)); })}), w_95475, TX(260), a2_95476}; invoke(t228892, NM(574), SITE(143841), t228893, uint32_t(4)); }); });
if (truthy(get(get(P16_95466, NM(150), SITE(143842)), NM(414), SITE(143843)))) {
{
double b_95480 = (num(w_95475) * 0.75);
(void)({ const Value t228908 = P16_95466; ({ const Value t228909[] = {glue({TX(278), ({ const Value t228910[] = {Value((x02_95478 - b_95480))}; call(G.N5_4370, undefined, t228910, uint32_t(1)); }), TX(1), y_95474, TX(2616), ({ const Value t228911[] = {Value((x02_95478 - b_95480))}; call(G.N5_4370, undefined, t228911, uint32_t(1)); }), TX(1), ({ const Value t228912[] = {add(y_95474, Value(((y12_95477 - num(y_95474)) * 0.4)))}; call(G.N5_4370, undefined, t228912, uint32_t(1)); }), TX(249), ({ const Value t228913[] = {Value(((x12_95479 * 1.01) - b_95480))}; call(G.N5_4370, undefined, t228913, uint32_t(1)); }), TX(1), ({ const Value t228914[] = {Value((y12_95477 - (num(r_95472) * 2.4)))}; call(G.N5_4370, undefined, t228914, uint32_t(1)); }), TX(249), ({ const Value t228915[] = {Value((x12_95479 - b_95480))}; call(G.N5_4370, undefined, t228915, uint32_t(1)); }), TX(1), ({ const Value t228916[] = {Value((y12_95477 - num(r_95472)))}; call(G.N5_4370, undefined, t228916, uint32_t(1)); }), TX(279), ({ const Value t228917[] = {Value(((x12_95479 * 0.985) - b_95480))}; call(G.N5_4370, undefined, t228917, uint32_t(1)); }), TX(1), ({ const Value t228918[] = {Value(((y12_95477 - 1.0) - b_95480))}; call(G.N5_4370, undefined, t228918, uint32_t(1)); }), TX(249), ({ const Value t228919[] = {Value((x12_95479 - num(r_95472)))}; call(G.N5_4370, undefined, t228919, uint32_t(1)); }), TX(1), ({ const Value t228920[] = {Value((y12_95477 - b_95480))}; call(G.N5_4370, undefined, t228920, uint32_t(1)); }), TX(279), ({ const Value t228921[] = {Value((x12_95479 * 0.4))}; call(G.N5_4370, undefined, t228921, uint32_t(1)); }), TX(1), ({ const Value t228922[] = {Value((num(add(Value(y12_95477), bow4_95473)) - b_95480))}; call(G.N5_4370, undefined, t228922, uint32_t(1)); }), TX(2644), ({ const Value t228923[] = {Value((num(add(Value(y12_95477), bow4_95473)) - b_95480))}; call(G.N5_4370, undefined, t228923, uint32_t(1)); })}), Value(0.3), TX(281), Value((truthy(({ const Value t228924[] = {P16_95466}; call(G.pale_4375, undefined, t228924, uint32_t(1)); })) ? 0.5 : 0.26))}; invoke(t228908, NM(574), SITE(143844), t228909, uint32_t(4)); }); });
}
}
return listed({Value(x12_95479), Value(y12_95477)});
}
// draw 136673
Value w16207(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95850 = c[0]; Value L3_95851 = c[1]; Value X_95852 = c[2]; 
double y_95853 = (num(L3_95851) - 4.0); double q2_95854 = (num(({ const Value t229760[] = {Value((y_95853 - 6.0))}; call(X_95852, undefined, t229760, uint32_t(1)); })) * 0.74);
(void)({ const Value t229761 = P16_95850; ({ const Value t229762[] = {glue({TX(278), ({ const Value t229763[] = {Value((-q2_95854))}; call(G.N5_4370, undefined, t229763, uint32_t(1)); }), TX(1), ({ const Value t229764[] = {Value((y_95853 - 8.0))}; call(G.N5_4370, undefined, t229764, uint32_t(1)); }), TX(279), ({ const Value t229765[] = {Value(((-q2_95854) * 0.5))}; call(G.N5_4370, undefined, t229765, uint32_t(1)); }), TX(1), ({ const Value t229766[] = {Value((y_95853 + 0.6))}; call(G.N5_4370, undefined, t229766, uint32_t(1)); }), TX(2644), ({ const Value t229767[] = {Value((y_95853 + 1.0))}; call(G.N5_4370, undefined, t229767, uint32_t(1)); }), TX(279), ({ const Value t229768[] = {Value((q2_95854 * 0.5))}; call(G.N5_4370, undefined, t229768, uint32_t(1)); }), TX(1), ({ const Value t229769[] = {Value((y_95853 + 0.6))}; call(G.N5_4370, undefined, t229769, uint32_t(1)); }), TX(249), ({ const Value t229770[] = {Value(q2_95854)}; call(G.N5_4370, undefined, t229770, uint32_t(1)); }), TX(1), ({ const Value t229771[] = {Value((y_95853 - 8.0))}; call(G.N5_4370, undefined, t229771, uint32_t(1)); })}), Value(0.7), TX(260), Value(0.85)}; invoke(t229761, NM(210), SITE(143989), t229762, uint32_t(4)); }); });
(void)({ const Value t229772[] = {P16_95850, Value(26.0), Value(3.0)}; call(G.jets_4382, undefined, t229772, uint32_t(3)); });
return undefined;
}
// draw 136690
Value w16209(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95862 = c[0]; Value L3_95863 = c[1]; Value X_95864 = c[2]; 
const Value t229787 = listOf(({ const Value t229786[] = {P16_95862, L3_95863, X_95864, made(SHAPE(2167), {Value(0.86), Value(0.84), Value(7.0), Value(7.0), Value(3.0), Value(0.74), Value(0.6), Value(0.28)})}; call(G.plain9_4386, undefined, t229786, uint32_t(4)); })); Value x_95865 = element(t229787, 0.0); Value y_95866 = element(t229787, 1.0);
(void)({ const Value t229788[] = {P16_95862, Value((num(x_95865) * 0.52)), Value(6.0), Value(13.0), Value((num(x_95865) * 0.26)), Value(3.0)}; call(G.slits_4379, undefined, t229788, uint32_t(6)); });
(void)({ y_95866; undefined; });
return undefined;
}
// constructor 137125
Value w16289(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value set8_96166 = c[0]; Value say6_96167 = c[1]; 
(void)({ const Value t230246 = ({ const Value t230245[] = {say6_96167}; construct(G.Pen4_4411, t230245, uint32_t(1)); }); set(self, NM(344), t230246, SITE(144243)); t230246; });
(void)({ const Value t230247 = say6_96167; set(self, NM(1111), t230247, SITE(144244)); t230247; });
Value land2_96168 = ({ const Value t230253 = ({ Value t230249; t230249 = ({ const Value t230250 = get(set8_96166, NM(157), SITE(144245)); if (t230250.none()) goto L230248; get(t230250, NM(79), SITE(144246)); }); L230248: t230249; }); truthy(t230253) ? t230253 : ({ const Value t230251 = G.LANDS2_3484; ({ const Value t230252[] = {Value(function(w16290, "", 1, {set8_96166}, 2))}; invoke(t230251, NM(386), SITE(144247), t230252, uint32_t(1)); }); }); });
(void)({ const Value t230256 = ({ const Value t230255 = get(set8_96166, NM(157), SITE(144248)); truthy(t230255) ? t230255 : ({ Value t230254 = get(set8_96166, NM(144), SITE(144249)); f323(t230254, made(SHAPE(2185), {land2_96168, get(set8_96166, NM(298), SITE(144250)), get(set8_96166, NM(427), SITE(144251))})); }); }); set(self, NM(4), t230256, SITE(144252)); t230256; });
if (truthy(({ const Value t230257 = get(set8_96166, NM(131), SITE(144253)); !truthy(t230257) ? t230257 : Value(!truthy(get(set8_96166, NM(157), SITE(144254)))); }))) {
(void)({ const Value t230259 = ({ Value t230258 = get(self, NM(4), SITE(144255)); f4503(t230258, get(set8_96166, NM(131), SITE(144256))); }); set(self, NM(4), t230259, SITE(144257)); t230259; });
}
if (!truthy(get(set8_96166, NM(157), SITE(144258)))) {
(void)({ const Value t230260 = self; ({ const Value t230261[] = {set8_96166}; invoke(t230260, NM(527), SITE(144259), t230261, uint32_t(1)); }); });
}
(void)({ const Value t230263 = ({ const Value t230262[] = {get(self, NM(4), SITE(144260))}; construct(G.Track_3492, t230262, uint32_t(1)); }); set(self, NM(1474), t230263, SITE(144261)); t230263; });
(void)({ const double t230264 = 0.0; set(self, NM(1891), Value(t230264), SITE(144262)); t230264; });
(void)({ const Value t230266 = ({ const Value t230265[] = {get(self, NM(344), SITE(144263)), get(self, NM(4), SITE(144264))}; construct(G.SkyPaint_4016, t230265, uint32_t(2)); }); set(self, NM(352), t230266, SITE(144265)); t230266; });
if (!truthy(get(set8_96166, NM(352), SITE(144266)))) {
{
(void)({ const Value t230268 = ({ const Value t230267[] = {get(self, NM(344), SITE(144267)), get(self, NM(4), SITE(144268))}; construct(G.Stamps_3502, t230267, uint32_t(2)); }); set(self, NM(3350), t230268, SITE(144269)); t230268; });
(void)({ const Value t230269[] = {TX(13532), get(get(get(self, NM(3350), SITE(144270)), NM(2707), SITE(144271)), NM(50), SITE(144272))}; call(say6_96167, undefined, t230269, uint32_t(2)); });
}
}
(void)({ const Value t230270 = null; set(self, NM(2069), t230270, SITE(144273)); t230270; });
(void)({ const Value t230271 = null; set(self, NM(1238), t230271, SITE(144274)); t230271; });
(void)({ const Value t230272 = construct(global(NM(428), SITE(144275)), nullptr, uint32_t(0)); set(self, NM(2411), t230272, SITE(144276)); t230272; });
(void)({ const double t230273 = 0.0; set(self, NM(153), Value(t230273), SITE(144277)); t230273; });
return self;
}
// function 137431
Value w16325(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t230604; t230604 = ({ const Value t230605 = G.spare2_4414; if (t230605.none()) goto L230603; invoke(t230605, NM(3358), SITE(144702), nullptr, uint32_t(0)); }); L230603: t230604; });
(void)({ Value t230607; t230607 = ({ const Value t230608 = G.spare22_4415; if (t230608.none()) goto L230606; invoke(t230608, NM(3358), SITE(144703), nullptr, uint32_t(0)); }); L230606: t230607; });
(void)(G.spare2_4414 = (G.spare22_4415 = null));
return undefined;
}
// stamp 137949
Value w16385(const Call& c) { (void)c;   Box* L3_96552 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K_96556 = c[0]; 
(void)(L3_96552->v = get(K_96556, NM(198), SITE(145288)));
return K_96556;
}
// round 138459
Value w16429(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_96887 = c[0]; 
double a2_96888 = (num(get(G.WC_1467, NM(134), SITE(145928))) - 0.3); Value b_96889 = add(get(G.WC_1467, NM(135), SITE(145929)), Value(0.3)); double F7_96890 = (num(get(G.WC_1467, NM(146), SITE(145930))) - 0.4);
if ((((!equal(get(get(self, NM(54), SITE(145931)), NM(57), SITE(145932)), TX(42)) || less(({ const Value t232128[] = {get(q2_96887, NM(7), SITE(145933)), get(q2_96887, NM(2628), SITE(145934))}; call(G.max11_4462, undefined, t232128, uint32_t(2)); }), Value(a2_96888), 2)) || less(({ const Value t232129[] = {get(q2_96887, NM(7), SITE(145935)), get(q2_96887, NM(2628), SITE(145936))}; call(G.min11_4461, undefined, t232129, uint32_t(2)); }), b_96889, 3)) || less(({ const Value t232130[] = {get(q2_96887, NM(150), SITE(145937)), get(q2_96887, NM(80), SITE(145938))}; call(G.max11_4462, undefined, t232130, uint32_t(2)); }), Value(F7_96890), 2))) {
return listed({get(q2_96887, NM(2628), SITE(145939)), get(q2_96887, NM(80), SITE(145940))});
}
return (less(get(q2_96887, NM(150), SITE(145943)), Value((F7_96890 + 0.02)), 1) ? listed({get(q2_96887, NM(7), SITE(145941)), Value(F7_96890)}) : listed({get(q2_96887, NM(2628), SITE(145942)), Value(F7_96890)}));
}
// shows2 139354
Value w16466(const Call& c) { (void)c;     Value q2_97120 = c[0]; Value A3_97121 = c[1]; 
Value o_97122 = get(q2_97120, NM(150), SITE(146458)); Value e_97123 = get(A3_97121, NM(957), SITE(146459)); Value a2_97124 = get(q2_97120, NM(134), SITE(146460)); double back5_97125 = ({ double t232743 = (({ Value t232741 = element(e_97123, 0.0); (num(t232741) - num(get(q2_97120, NM(7), SITE(146461)))); }) * (-std::sin(num(a2_97124)))); (t232743 + (({ Value t232742 = element(e_97123, 2.0); (num(t232742) - num(get(q2_97120, NM(146), SITE(146462)))); }) * std::cos(num(a2_97124)))); });
return Value(((back5_97125 > (((-num(get(get(q2_97120, NM(259), SITE(146463)), NM(59), SITE(146464)))) / 2.0) - 0.5)) && (!truthy(o_97122) || ({ Value t232751 = get(q2_97120, NM(153), SITE(146465)); equal(t232751, Value((num(({ const Value t232750 = ({ Value t232745; t232745 = ({ const Value t232749 = ({ const Value t232748 = ({ const Value t232746 = get(get(A3_97121, NM(1733), SITE(146466)), NM(1434), SITE(146467)); ({ const Value t232747[] = {element(get(o_97122, NM(3402), SITE(146468)), 0.0)}; invoke(t232746, NM(203), SITE(146469), t232747, uint32_t(1)); }); }); if (t232748.none()) goto L232744; get(t232748, NM(719), SITE(146470)); }); if (t232749.none()) goto L232744; lengthOf(t232749, SITE(146471)); }); L232744: t232745; }); truthy(t232750) ? t232750 : Value(1.0); })) - 1.0))); }))));
}
// function 139589
Value w16491(const Call& c) { (void)c;     Value l2_97306 = c[0]; 
return Value(equal(get(l2_97306, NM(57), SITE(147088)), TX(1954)));
}
// function 140174
Value w16528(const Call& c) { Globals& G = *now_; (void)c;      
return G.DARK12_4564;
}
// function 141439
Value w16692(const Call& c) { (void)c;     Value p_98486 = c[0]; 
return element(p_98486, 1.0);
}
// clamp16 143381
Value w16832(const Call& c) { (void)c;     Value x_98996 = c[0]; Value t238767 = c[1]; if (t238767.undef()) t238767 = Value(0.0); Value a2_98997 = t238767; Value t238768 = c[2]; if (t238768.undef()) t238768 = Value(1.0); Value b_98998 = t238768; 
return (less(x_98996, a2_98997, 0) ? a2_98997 : (less(x_98996, b_98998, 1) ? b_98998 : x_98996));
}
// scratch 144073
Value w16885(const Call& c) { Globals& G = *now_; (void)c;     Value o_99249 = c[0]; Value u_99250 = c[1]; 
(void)({ const Value t239189[] = {o_99249, Value(G.STAND2_4685), Value(0.0), Value((14.0 - (6.0 * num(({ const Value t239190[] = {u_99250}; call(G.ease9_4668, undefined, t239190, uint32_t(1)); }))))), TX(1103), TX(371)}; call(G.pose2_4701, undefined, t239189, uint32_t(6)); });
(void)({ const Value t239191 = o_99249; const Value t239192 = Value(11.0); const Value t239193 = element(t239191, t239192); const Value t239194 = add(t239193, Value(({ double t239196 = (0.025 * std::sin((num(u_99250) * 19.0))); (t239196 * num(({ const Value t239195[] = {Value(((num(u_99250) * 3.0) - 0.8))}; call(G.ease9_4668, undefined, t239195, uint32_t(1)); }))); }))); put(t239191, t239192, t239194); t239194; });
(void)({ const Value t239197 = o_99249; const Value t239198 = Value(12.0); const Value t239199 = element(t239197, t239198); const Value t239200 = add(t239199, Value((0.02 * std::cos((num(u_99250) * 19.0))))); put(t239197, t239198, t239200); t239200; });
return undefined;
}
// hot 144145
Value w16898(const Call& c) { Globals& G = *now_; (void)c;     Value o_99286 = c[0]; Value u_99287 = c[1]; 
(void)({ const Value t239290[] = {o_99286, Value(G.STAND2_4685), Value((-7.0)), Value((-4.0)), TX(853), TX(853)}; call(G.pose2_4701, undefined, t239290, uint32_t(6)); });
(void)({ const Value t239291 = o_99286; const Value t239292 = Value(9.0); const Value t239293 = element(t239291, t239292); const Value t239294 = add(t239293, Value(0.14)); put(t239291, t239292, t239294); t239294; });
(void)({ const Value t239295 = o_99286; const Value t239296 = Value(10.0); const Value t239297 = element(t239295, t239296); const Value t239298 = add(t239297, Value((0.1 * std::sin(((num(u_99287) * G.TAU62_4661) * 3.2))))); put(t239295, t239296, t239298); t239298; });
return undefined;
}
// playing 144855
Value w16942(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value w_99444 = get(self, NM(2175), SITE(151685));
return Value((!!truthy(get(self, NM(454), SITE(151686))) && (((less(lengthOf(get(self, NM(168), SITE(151687)), SITE(151688)), Value(0.0), 1) || !!truthy(get(self, NM(2750), SITE(151689)))) || (!!truthy(get(self, NM(2062), SITE(151690))) && less(get(get(self, NM(2062), SITE(151691)), NM(160), SITE(151692)), Value(3.0), 0))) || (!!truthy(w_99444) && less(get(w_99444, NM(1488), SITE(151693)), Value((-45.0)), 1)))));
}
// call_ 145138
Value f16968(double n3_99612) { Globals& G = *now_; 
return listed({({ const Value t240473[] = {TX(86)}; call(G.has6_4723, undefined, t240473, uint32_t(1)); }), ({ const Value t240474[] = {TX(86), Value(n3_99612)}; call(G.act_4720, undefined, t240474, uint32_t(2)); }), ({ const Value t240475[] = {TX(2)}; call(G.has6_4723, undefined, t240475, uint32_t(1)); })});
}
// steam 147118
Value w17091(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_100707 = c[0]; Value q2_100708 = c[1]; Value L3_100709 = c[2]; 
Value C6_100710 = get(self, NM(167), SITE(154889)); Value f3_100711 = get(self, NM(543), SITE(154890)); Value u_100712 = get(self, NM(160), SITE(154891));
if (truthy(({ const Value t243519 = ({ const Value t243518 = ({ const Value t243517 = ({ const Value t243516 = ({ const Value t243515 = get(A3_100707, NM(3412), SITE(154892)); truthy(t243515) ? t243515 : Value(!equal(get(self, NM(57), SITE(154893)), TX(1458))); }); truthy(t243516) ? t243516 : Value(!less(get(C6_100710, NM(1998), SITE(154894)), Value(0.2), 1)); }); truthy(t243517) ? t243517 : Value(less(u_100712, Value(0.0), 0)); }); truthy(t243518) ? t243518 : Value(less(u_100712, Value(9.0), 1)); }); truthy(t243519) ? t243519 : Value(equal(get(C6_100710, NM(57), SITE(154895)), TX(1572))); }))) {
return undefined;
}
double v_100713 = std::fabs(num(({ const Value t243520 = get(f3_100711, NM(194), SITE(154896)); !t243520.none() ? t243520 : get(self, NM(1048), SITE(154897)); }))); double much2_100714 = ({ double t243523 = ({ double t243521 = (0.45 + (0.55 * std::exp(((-num(u_100712)) * 0.7)))); (t243521 * std::exp(((-Jmax(0.0, (num(u_100712) - 4.0))) * 0.6))); }); (t243523 * num(({ const Value t243522[] = {Value((num(u_100712) * 7.0))}; call(G.clamp20_4739, undefined, t243522, uint32_t(1)); }))); }); double T5_100715 = (1.15 / (0.7 + (v_100713 * 0.07))); Value mid5_100716 = (truthy(get(self, NM(133), SITE(154902))) ? get(get(self, NM(259), SITE(154898)), NM(399), SITE(154899)) : Value(({ Value t243524 = get(f3_100711, NM(260), SITE(154900)); (num(t243524) - num(get(C6_100710, NM(731), SITE(154901)))); }))); Value white2_100717 = ({ const Value t243525 = L3_100709; ({ const Value t243526[] = {listed({Value(196.0), Value(200.0), Value(202.0)})}; invoke(t243525, NM(302), SITE(154903), t243526, uint32_t(1)); }); }); Value blue2_100718 = ({ const Value t243527 = L3_100709; ({ const Value t243528[] = {listed({Value(120.0), Value(126.0), Value(134.0)})}; invoke(t243527, NM(302), SITE(154904), t243528, uint32_t(1)); }); });
Value o_100719 = ({ const Value t243529 = self; ({ const Value t243530[] = {A3_100707, q2_100708, mid5_100716, get(get(self, NM(259), SITE(154905)), NM(123), SITE(154906)), Value(0.0)}; invoke(t243529, NM(54), SITE(154907), t243530, uint32_t(5)); }); }); double eye4_100720 = ({ double t243535 = ({ double t243532 = ({ Value t243531 = element(get(A3_100707, NM(957), SITE(154908)), 0.0); (num(t243531) - num(element(o_100719, 0.0))); }); (t243532 * num(element(get(A3_100707, NM(1735), SITE(154909)), 0.0))); }); (t243535 + ({ double t243534 = ({ Value t243533 = element(get(A3_100707, NM(957), SITE(154910)), 2.0); (num(t243533) - num(element(o_100719, 2.0))); }); (t243534 * num(element(get(A3_100707, NM(1735), SITE(154911)), 2.0))); })); }); double from3_100721 = (num(get(C6_100710, NM(59), SITE(154912))) * 0.44);
{ double i_100722 = 0.0;
for (; (i_100722 < 22.0); (i_100722 = (i_100722 + 1.0))) {
{
double a2_100723 = ({ double t243537 = (num(u_100712) / T5_100715); (t243537 + (i_100722 / 22.0)); }); double w_100724 = Jmod(a2_100723, 1.0); double n3_100725 = ((std::floor(a2_100723) * 22.0) + i_100722); Value x_100726 = ({ const Value t243538[] = {Value((from3_100721 - (0.5 * num(({ const Value t243539[] = {Value((n3_100725 + 5.0))}; call(G.rand_4745, undefined, t243539, uint32_t(1)); }))))), Value((eye4_100720 + 0.8)), Value(w_100724)}; call(G.mix14_4740, undefined, t243538, uint32_t(3)); }); double near13_100727 = (num(x_100726) - eye4_100720);
if ((near13_100727 < 0.75)) {
continue;
}
double side7_100728 = (({ double t243541 = (num(({ const Value t243540[] = {Value((n3_100725 + 9.0))}; call(G.rand_4745, undefined, t243540, uint32_t(1)); })) - 0.5); (t243541 * num(get(C6_100710, NM(4), SITE(154913)))); }) * (0.85 + (0.3 * w_100724))); Value y_100729 = ({ const Value t243542[] = {Value((num(get(C6_100710, NM(209), SITE(154914))) * 0.52)), Value(({ double t243545 = (({ Value t243543 = element(get(A3_100707, NM(957), SITE(154915)), 1.0); (num(t243543) - num(element(o_100719, 1.0))); }) - 0.25); (t243545 + (0.55 * num(({ const Value t243544[] = {Value((n3_100725 + 7.0))}; call(G.rand_4745, undefined, t243544, uint32_t(1)); })))); })), Value(Jpow(w_100724, 0.8))}; call(G.mix14_4740, undefined, t243542, uint32_t(3)); }); Value p_100730 = ({ const Value t243546 = self; ({ const Value t243547[] = {A3_100707, q2_100708, add(mid5_100716, x_100726), add(get(get(self, NM(259), SITE(154916)), NM(123), SITE(154917)), Value(side7_100728)), y_100729}; invoke(t243546, NM(54), SITE(154918), t243547, uint32_t(5)); }); });
(void)({ const Value t243548 = get(A3_100707, NM(2956), SITE(154919)); ({ const Value t243549[] = {element(p_100730, 0.0), element(p_100730, 1.0), element(p_100730, 2.0), Value((0.24 + (0.46 * w_100724))), (less(({ const Value t243550[] = {Value((n3_100725 + 1.0))}; call(G.rand_4745, undefined, t243550, uint32_t(1)); }), Value(0.65), 0) ? white2_100717 : blue2_100718), Value(Jmin(1.0, ({ double t243553 = ((((0.85 * much2_100714) * Jmin(1.0, (w_100724 * 5.0))) * (1.0 - (w_100724 * 0.55))) * num(({ const Value t243551[] = {Value(((near13_100727 - 0.75) / 0.4))}; call(G.clamp20_4739, undefined, t243551, uint32_t(1)); }))); (t243553 / num(({ const Value t243552[] = {Value(((near13_100727 - 0.6) / 2.4)), Value(0.06)}; call(G.clamp20_4739, undefined, t243552, uint32_t(2)); }))); })))}; invoke(t243548, NM(867), SITE(154920), t243549, uint32_t(6)); }); });
}
} }
return undefined;
}
// set8 147386
Value w17113(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value S37_100797 = c.fn->held_()[0];  Value k_100802 = c[0]; Value v_100803 = c[1]; 
if (!equal(element(get(self, NM(3112), SITE(155116)), k_100802), v_100803)) {
(void)({ const Value t243747 = ({ const Value t243746 = v_100803; put(get(self, NM(3112), SITE(155117)), k_100802, t243746); t243746; }); put(S37_100797, k_100802, t243747); t243747; });
}
return undefined;
}
// draw 147733
Value w17162(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_100996 = c[0]; Value rival_100997 = c[1]; Value dt_100998 = c[2]; 
(void)({ const Value t244293 = get(self, NM(78), SITE(155722)); ({ const Value t244294[] = {Value(!truthy(({ Value t244296; t244296 = ({ const Value t244297 = get(self, NM(1514), SITE(155723)); if (t244297.none()) goto L244295; get(t244297, NM(558), SITE(155724)); }); L244295: t244296; })))}; invoke(t244293, NM(2484), SITE(155725), t244294, uint32_t(1)); }); });
{ Finally fin_244298([&] {
(void)({ const Value t244299 = get(self, NM(78), SITE(155726)); invoke(t244299, NM(76), SITE(155727), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t244300 = self; ({ const Value t244301[] = {t_100996, rival_100997, dt_100998}; invoke(t244300, NM(302), SITE(155728), t244301, uint32_t(3)); }); });
}
}
return undefined;
}
// stretch2 148935
Value w17293(const Call& c) { Globals& G = *now_; (void)c;     Value h4_101467 = c[0]; 
return Value((1.0 + ({ double t246010 = (0.35 * num(({ const Value t246004[] = {({ const Value t246005 = get(h4_101467, NM(1936), SITE(157447)); truthy(t246005) ? t246005 : Value(0.0); }), Value(0.15), Value(0.9)}; call(G.ease_259, undefined, t246004, uint32_t(3)); }))); double t246011 = (1.5 * num(({ const Value t246006[] = {({ const Value t246007 = get(h4_101467, NM(1310), SITE(157448)); truthy(t246007) ? t246007 : Value(0.0); }), Value(0.1), Value(0.55)}; call(G.ease_259, undefined, t246006, uint32_t(3)); }))); Jmax(Jmax(t246010, t246011), (1.3 * num(({ const Value t246008[] = {({ const Value t246009 = get(h4_101467, NM(2961), SITE(157449)); truthy(t246009) ? t246009 : Value(0.0); }), Value(0.1), Value(0.8)}; call(G.ease_259, undefined, t246008, uint32_t(3)); })))); })));
}
// start 149822
Value w17364(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_101686 = c[0]; 
if (((less(get(self, NM(3694), SITE(158344)), Value(0.5), 1) && !truthy(get(p_101686, NM(3708), SITE(158345)))) && less(get(p_101686, NM(3720), SITE(158346)), Value(3.0), 0))) {
return undefined;
}
if ((less(get(self, NM(2218), SITE(158347)), Value(0.5), 1) && less(get(p_101686, NM(3720), SITE(158348)), Value(3.0), 0))) {
return undefined;
}
if (truthy(({ const bool t247011 = equal(get(p_101686, NM(3720), SITE(158349)), Value(0.0)); !t247011 ? Value(t247011) : lengthOf(get(self, NM(1399), SITE(158350)), SITE(158351)); }))) {
return undefined;
}
if (truthy(({ const Value t247018 = ({ const Value t247015 = ({ const Value t247012 = get(get(self, NM(581), SITE(158352)), NM(1244), SITE(158353)); !truthy(t247012) ? t247012 : Value(!truthy(get(get(self, NM(581), SITE(158354)), NM(2128), SITE(158355)))); }); !truthy(t247015) ? t247015 : Value(!truthy(({ const Value t247013 = G.SAD_4835; ({ const Value t247014[] = {get(get(p_101686, NM(167), SITE(158356)), NM(2173), SITE(158357))}; invoke(t247013, NM(58), SITE(158358), t247014, uint32_t(1)); }); }))); }); !truthy(t247018) ? t247018 : Value(!truthy(({ const Value t247016 = listed({TX(14137), TX(14139)}); ({ const Value t247017[] = {get(get(p_101686, NM(167), SITE(158359)), NM(2173), SITE(158360))}; invoke(t247016, NM(311), SITE(158361), t247017, uint32_t(1)); }); }))); }))) {
return undefined;
}
if (truthy(({ const Value t247022 = ({ const Value t247019 = get(get(p_101686, NM(167), SITE(158362)), NM(700), SITE(158363)); !truthy(t247019) ? t247019 : Value(less(get(p_101686, NM(3720), SITE(158364)), Value(3.0), 0)); }); !truthy(t247022) ? t247022 : ({ const Value t247020 = self; ({ const Value t247021[] = {get(p_101686, NM(167), SITE(158365))}; invoke(t247020, NM(3734), SITE(158366), t247021, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ const Value t247026 = ({ const Value t247024 = ({ const Value t247023 = get(self, NM(3735), SITE(158367)); truthy(t247023) ? t247023 : Value(array()); }); ({ const Value t247025[] = {Value(function(w17365, "", 1, {self}, 2))}; invoke(t247024, NM(53), SITE(158368), t247025, uint32_t(1)); }); }); set(self, NM(3735), t247026, SITE(158369)); t247026; });
if ((less(get(p_101686, NM(3720), SITE(158370)), Value(2.0), 0) && ({ Value t247028 = lengthOf(get(self, NM(3735), SITE(158371)), SITE(158372)); less(t247028, ({ Value t247027 = listed({Value(9.0), Value(13.0)}); element(t247027, get(p_101686, NM(3720), SITE(158373))); }), 3); }))) {
return undefined;
}
Value many4_101687 = element(({ Value t247029 = G.KIND12_4833; element(t247029, get(get(p_101686, NM(167), SITE(158374)), NM(2173), SITE(158375))); }), 3.0); Value out10_101688 = Value(array()); bool shock_101689 = less(get(p_101686, NM(3720), SITE(158376)), Value(2.0), 1); Value young2_101690 = Value(function(w17366, "young2", 1, {Value(shock_101689), self}, 2)); Value same_101691 = ({ const Value t247032 = ({ const Value t247030 = get(self, NM(1399), SITE(158377)); ({ const Value t247031[] = {Value(function(w17367, "", 1, {many4_101687}, 2))}; invoke(t247030, NM(53), SITE(158378), t247031, uint32_t(1)); }); }); ({ const Value t247033[] = {Value(function(w17368, "", 2, {}, 2))}; invoke(t247032, NM(68), SITE(158379), t247033, uint32_t(1)); }); });
if (truthy(many4_101687)) {
for (Walk t247034(same_101691); t247034.next();) { Value v2_101698 = t247034.now();
{
if (({ Value t247039 = ({ const Value t247035 = G.SAD_4835; ({ const Value t247036[] = {get(v2_101698, NM(2173), SITE(158380))}; invoke(t247035, NM(58), SITE(158381), t247036, uint32_t(1)); }); }); !equal(t247039, ({ const Value t247037 = G.SAD_4835; ({ const Value t247038[] = {get(get(p_101686, NM(167), SITE(158382)), NM(2173), SITE(158383))}; invoke(t247037, NM(58), SITE(158384), t247038, uint32_t(1)); }); })); })) {
(void)({ const Value t247040 = out10_101688; ({ const Value t247041[] = {listed({v2_101698, Value(0.6)})}; invoke(t247040, NM(2), SITE(158385), t247041, uint32_t(1)); }); });
} else {
if ((!truthy(get(p_101686, NM(2540), SITE(158386))) && ({ Value t247042 = get(v2_101698, NM(3720), SITE(158387)); less(t247042, get(p_101686, NM(3720), SITE(158388)), 0); }))) {
(void)({ const Value t247043 = out10_101688; ({ const Value t247044[] = {listed({v2_101698, Value((({ Value t247045 = get(v2_101698, NM(2173), SITE(158389)); equal(t247045, get(get(p_101686, NM(167), SITE(158390)), NM(2173), SITE(158391))); }) ? 0.95 : 0.7))})}; invoke(t247043, NM(2), SITE(158392), t247044, uint32_t(1)); }); });
}
}
}
}
}
if (({ double t247047 = ({ Value t247046 = lengthOf(same_101691, SITE(158393)); (num(t247046) - num(lengthOf(out10_101688, SITE(158394)))); }); (t247047 >= (truthy(many4_101687) ? 3.0 : 2.0)); })) {
{
Value v2_101699 = ({ const Value t247048 = same_101691; ({ const Value t247049[] = {Value(function(w17369, "", 1, {out10_101688}, 2))}; invoke(t247048, NM(386), SITE(158395), t247049, uint32_t(1)); }); });
if (({ Value t247050 = get(v2_101699, NM(3720), SITE(158396)); less(t247050, get(p_101686, NM(3720), SITE(158397)), 1); })) {
return undefined;
}
(void)({ const Value t247051 = out10_101688; ({ const Value t247052[] = {listed({v2_101699, Value(0.5)})}; invoke(t247051, NM(2), SITE(158398), t247052, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t247053 = out10_101688; ({ const Value t247054[] = {Value(function(w17371, "", 1, {young2_101690}, 2))}; invoke(t247053, NM(56), SITE(158399), t247054, uint32_t(1)); }); }))) {
{
if (truthy(({ const Value t247057 = get(p_101686, NM(2540), SITE(158400)); truthy(t247057) ? t247057 : Value(less(({ const Value t247056 = add(({ const Value t247055 = get(p_101686, NM(1680), SITE(158401)); truthy(t247055) ? t247055 : Value(0.0); }), Value(1.0)); set(p_101686, NM(1680), t247056, SITE(158402)); t247056; }), Value(3.0), 1)); }))) {
return undefined;
}
(void)({ const Value t247058 = add(get(self, NM(160), SITE(158403)), Value(0.7)); set(p_101686, NM(54), t247058, SITE(158404)); t247058; });
(void)({ const Value t247059 = get(self, NM(479), SITE(158405)); ({ const Value t247060[] = {p_101686}; invoke(t247059, NM(2), SITE(158406), t247060, uint32_t(1)); }); });
return undefined;
}
}
for (Walk t247061(out10_101688); t247061.next();) { const Value t247062 = listOf(t247061.now()); Value v2_101703 = element(t247062, 0.0); Value f3_101704 = element(t247062, 1.0);
(void)({ const Value t247063 = self; ({ const Value t247064[] = {v2_101703, f3_101704}; invoke(t247063, NM(1060), SITE(158407), t247064, uint32_t(2)); }); });
}
Value v_101692 = made(SHAPE(2355), {get(get(p_101686, NM(167), SITE(158408)), NM(50), SITE(158409)), get(get(p_101686, NM(167), SITE(158410)), NM(2173), SITE(158411)), get(p_101686, NM(3720), SITE(158412)), many4_101687, get(self, NM(160), SITE(158413)), ({ Value t247067 = get(self, NM(160), SITE(158414)); add(t247067, Value(({ double t247066 = ({ Value t247065 = get(get(p_101686, NM(167), SITE(158415)), NM(59), SITE(158416)); (num(t247065) / num(get(p_101686, NM(1629), SITE(158417)))); }); Jmin(t247066, num(get(p_101686, NM(1061), SITE(158418)))); }))); }), p_101686});
(void)({ const Value t247068 = get(self, NM(1399), SITE(158419)); ({ const Value t247069[] = {v_101692}; invoke(t247068, NM(2), SITE(158420), t247069, uint32_t(1)); }); });
(void)({ const Value t247070 = get(self, NM(3735), SITE(158421)); ({ const Value t247071[] = {get(self, NM(160), SITE(158422))}; invoke(t247070, NM(2), SITE(158423), t247071, uint32_t(1)); }); });
(void)({ Value t247073 = get(self, NM(3691), SITE(158425)); Value t247074 = get(v_101692, NM(50), SITE(158426)); ({ const Value t247072 = get(self, NM(160), SITE(158424)); put(t247073, t247074, t247072); t247072; }); });
if (truthy(get(get(p_101686, NM(167), SITE(158427)), NM(700), SITE(158428)))) {
{
(void)({ const Value t247075 = get(self, NM(3692), SITE(158429)); ({ const Value t247076[] = {get(self, NM(160), SITE(158430))}; invoke(t247075, NM(2), SITE(158431), t247076, uint32_t(1)); }); });
(void)({ Value t247078 = get(self, NM(2119), SITE(158433)); Value t247079 = get(get(p_101686, NM(167), SITE(158434)), NM(1111), SITE(158435)); ({ const Value t247077 = get(self, NM(160), SITE(158432)); put(t247078, t247079, t247077); t247077; }); });
}
}
(void)({ Value t247081; t247081 = ({ const Value t247082 = self; const Value t247083 = get(t247082, NM(1995), SITE(158436)); if (t247083.none()) goto L247080; ({ const Value t247084[] = {made(SHAPE(2356), {get(self, NM(160), SITE(158437)), get(self, NM(367), SITE(158438)), get(v_101692, NM(50), SITE(158439)), get(v_101692, NM(2173), SITE(158440)), get(v_101692, NM(3720), SITE(158441)), get(get(p_101686, NM(167), SITE(158442)), NM(204), SITE(158443)), get(get(p_101686, NM(167), SITE(158444)), NM(599), SITE(158445)), Value(({ Value t247085 = get(v_101692, NM(80), SITE(158446)); (num(t247085) - num(get(v_101692, NM(139), SITE(158447)))); })), get(p_101686, NM(1052), SITE(158448)), get(self, NM(2715), SITE(158449)), get(self, NM(3694), SITE(158450)), get(self, NM(2218), SITE(158451)), get(p_101686, NM(2540), SITE(158452)), get(get(p_101686, NM(167), SITE(158453)), NM(700), SITE(158454)), get(get(p_101686, NM(167), SITE(158455)), NM(1111), SITE(158456)), get(p_101686, NM(899), SITE(158457)), get(p_101686, NM(368), SITE(158458))})}; call(t247083, t247082, t247084, uint32_t(1)); }); }); L247080: t247081; });
(void)({ const Value t247086 = self; ({ const Value t247087[] = {v_101692}; invoke(t247086, NM(2196), SITE(158459), t247087, uint32_t(1)); }); });
return undefined;
}
// function 150086
Value w17403(const Call& c) { (void)c;   const Value g_101798 = c.fn->held_()[0]; const Value s2_101797 = c.fn->held_()[1];   
{ try {
(void)({ const Value t247438 = g_101798; invoke(t247438, NM(3673), SITE(158822), nullptr, uint32_t(0)); });
(void)({ const Value t247439 = s2_101797; invoke(t247439, NM(3673), SITE(158823), nullptr, uint32_t(0)); });
}
 catch (Thrown& t247437) { (void)t247437; 
} }
return undefined;
}
// function 150301
Value w17524(const Call& c) { Globals& G = *now_; (void)c;     Value e_101949 = c[0]; 
return Value(({ double t248362 = ({ Value t248359 = ({ const Value t248356[] = {e_101949, TX(2114), TX(2443), TX(225), TX(14191), TX(8758)}; call(G.at13_4849, undefined, t248356, uint32_t(6)); }); (num(t248359) * num(({ const Value t248357 = e_101949; ({ const Value t248358[] = {Value((-5.0)), Value(1.0)}; invoke(t248357, NM(410), SITE(159337), t248358, uint32_t(2)); }); }))); }); (t248362 * num(({ const Value t248360 = e_101949; ({ const Value t248361[] = {Value(130.0), Value(196.0), Value(7.0)}; invoke(t248360, NM(427), SITE(159338), t248361, uint32_t(3)); }); }))); }));
}
// big2 150374
Value w17591(const Call& c) { Globals& G = *now_; (void)c;     Value e_102016 = c[0]; 
return ({ const Value t248880[] = {e_102016, TX(206), TX(149), TX(150), TX(6724), TX(216), TX(39), TX(14172), TX(2002), TX(2018), TX(6581), TX(14190), TX(14177), TX(14179), TX(2147), TX(81), TX(2007), TX(664), TX(14201), TX(14194), TX(2177), TX(2002)}; call(G.at13_4849, undefined, t248880, uint32_t(22)); });
}
// function 150532
Value w17689(const Call& c) { (void)c;     Value e_102122 = c[0]; 
return Value(({ Value t249438 = ({ const Value t249434 = e_102122; ({ const Value t249435[] = {TX(79), TX(232), TX(8162), TX(1899)}; invoke(t249434, NM(54), SITE(159846), t249435, uint32_t(4)); }); }); (num(t249438) * num(({ const Value t249436 = e_102122; ({ const Value t249437[] = {Value((-2.0)), Value(3.0)}; invoke(t249436, NM(410), SITE(159847), t249437, uint32_t(2)); }); }))); }));
}
// function 150565
Value w17721(const Call& c) { (void)c;     Value e_102154 = c[0]; 
return Value(({ double t249623 = ({ double t249620 = (truthy(get(e_102154, NM(1368), SITE(159953))) ? 1.6 : 0.15); (t249620 * num(({ Value t249619 = ({ Value t249618 = get(e_102154, NM(357), SITE(159954)); add(t249618, get(e_102154, NM(3775), SITE(159955))); }); add(t249619, Value((0.3 * num(get(e_102154, NM(298), SITE(159956)))))); }))); }); (t249623 * num(({ const Value t249621 = e_102154; ({ const Value t249622[] = {TX(3419), TX(232), TX(79), TX(84)}; invoke(t249621, NM(54), SITE(159957), t249622, uint32_t(4)); }); }))); }));
}
// function 150592
Value w17745(const Call& c) { (void)c;     Value e_102178 = c[0]; 
return Value((({ double t249796 = ({ Value t249793 = ({ const Value t249788 = e_102178; ({ const Value t249789[] = {TX(79), TX(2139), TX(251)}; invoke(t249788, NM(54), SITE(160049), t249789, uint32_t(3)); }); }); (num(t249793) * num(({ Value t249792 = ({ const Value t249790 = e_102178; ({ const Value t249791[] = {Value((-4.0)), Value(1.0)}; invoke(t249790, NM(410), SITE(160050), t249791, uint32_t(2)); }); }); add(t249792, Value((0.12 * num(get(e_102178, NM(357), SITE(160051)))))); }))); }); (t249796 * num(add(Value(0.3), ({ const Value t249794 = e_102178; ({ const Value t249795[] = {Value(40.0), Value(220.0)}; invoke(t249794, NM(427), SITE(160052), t249795, uint32_t(2)); }); })))); }) * 1.1));
}
// drone 151136
Value w17849(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_102474 = c[0]; Value k_102475 = c[1]; Value x_102476 = c[2]; Value z_102477 = c[3]; Value L3_102478 = c[4]; Value t251026 = c[5]; if (t251026.undef()) t251026 = Value(1.0); Value on13_102479 = t251026; Value t251027 = c[6]; if (t251027.undef()) t251027 = Value(object()); Value more8_102480 = t251027; 
Value T5_102481 = (equal(k_102475, TX(3866)) ? listed({TX(3866)}) : ({ const Value t251028 = self; ({ const Value t251029[] = {k_102475}; invoke(t251028, NM(3802), SITE(161086), t251029, uint32_t(1)); }); }));
if ((less(on13_102479, Value(0.02), 2) || !truthy(lengthOf(T5_102481, SITE(161087))))) {
return ({ ({ const Value t251030 = get(self, NM(3778), SITE(161088)); ({ const Value t251031[] = {id_102474}; invoke(t251030, NM(533), SITE(161089), t251031, uint32_t(1)); }); }); undefined; });
}
double spl_102482 = ({ Value t251036 = ({ const Value t251032 = get(more8_102480, NM(13), SITE(161090)); !t251032.none() ? t251032 : Value(99.0); }); Jmin(num(t251036), num(add(({ const Value t251033 = self; ({ const Value t251034[] = {L3_102478, x_102476, z_102477, ({ const Value t251035 = get(more8_102480, NM(209), SITE(161091)); truthy(t251035) ? t251035 : Value(6.0); })}; invoke(t251033, NM(3801), SITE(161092), t251034, uint32_t(4)); }); }), Value((20.0 * std::log10(num(on13_102479))))))); });
if ((spl_102482 < 17.0)) {
return ({ ({ const Value t251037 = get(self, NM(3778), SITE(161093)); ({ const Value t251038[] = {id_102474}; invoke(t251037, NM(533), SITE(161094), t251038, uint32_t(1)); }); }); undefined; });
}
(void)({ const Value t251039 = get(self, NM(713), SITE(161095)); ({ const Value t251040[] = {id_102474}; invoke(t251039, NM(246), SITE(161096), t251040, uint32_t(1)); }); });
Value d_102483 = ({ const Value t251041 = get(self, NM(3778), SITE(161097)); ({ const Value t251042[] = {id_102474}; invoke(t251041, NM(203), SITE(161098), t251042, uint32_t(1)); }); });
if (truthy(d_102483)) {
(void)({ const Value t251043 = global(NM(51), SITE(161099)); ({ const Value t251044[] = {d_102483, made(SHAPE(2381), {x_102476, z_102477, Value(spl_102482), ({ const Value t251045 = get(more8_102480, NM(2718), SITE(161100)); truthy(t251045) ? t251045 : Value(0.0); }), ({ const Value t251046 = get(more8_102480, NM(331), SITE(161101)); truthy(t251046) ? t251046 : Value(0.0); })})}; invoke(t251043, NM(459), SITE(161102), t251044, uint32_t(2)); }); });
} else {
(void)({ const Value t251047 = get(self, NM(3778), SITE(161103)); ({ const Value t251048[] = {id_102474, made(SHAPE(2382), {id_102474, element(T5_102481, ({ double t251051 = double(i32(({ Value t251050 = ({ const Value t251049[] = {Value(double(i32(Jround(num(x_102476))) & i32(65535.0))), Value(48.0)}; call(G.hash_260, undefined, t251049, uint32_t(2)); }); (num(t251050) * num(lengthOf(T5_102481, SITE(161104)))); })) | i32(0.0)); Jmod(t251051, num(lengthOf(T5_102481, SITE(161105)))); })), x_102476, z_102477, ({ const Value t251052 = get(more8_102480, NM(209), SITE(161106)); truthy(t251052) ? t251052 : Value(6.0); }), Value(spl_102482), ({ const Value t251053 = get(more8_102480, NM(2718), SITE(161107)); truthy(t251053) ? t251053 : Value(0.0); }), ({ const Value t251054 = get(more8_102480, NM(331), SITE(161108)); truthy(t251054) ? t251054 : Value(0.0); }), ({ const Value t251055 = get(more8_102480, NM(1629), SITE(161109)); truthy(t251055) ? t251055 : Value(1.0); }), ({ const Value t251056 = get(more8_102480, NM(318), SITE(161110)); truthy(t251056) ? t251056 : Value(0.0); })})}; invoke(t251047, NM(206), SITE(161111), t251048, uint32_t(2)); }); });
}
return undefined;
}
// constructor 152445
Value w17979(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_103036 = c[0]; Value t253032 = c[1]; if (t253032.undef()) t253032 = Value(function(w17980, "clock6", 0, {}, 2)); Value clock6_103037 = t253032; 
(void)({ const Value t253033 = host4_103036; set(self, NM(209), t253033, SITE(163028)); t253033; });
(void)({ const Value t253034 = clock6_103037; set(self, NM(2079), t253034, SITE(163029)); t253034; });
(void)({ const double t253035 = 1.0; set(self, NM(454), Value(t253035), SITE(163030)); t253035; });
(void)({ const double t253036 = 1.0; set(self, NM(2400), Value(t253036), SITE(163031)); t253036; });
(void)({ const double t253037 = 0.0; set(self, NM(884), Value(t253037), SITE(163032)); t253037; });
(void)({ const Value t253038 = null; set(self, NM(75), t253038, SITE(163033)); t253038; });
(void)({ const Value t253039 = null; set(self, NM(581), t253039, SITE(163034)); t253039; });
(void)({ const double t253040 = (chance() * 3000.0); set(self, NM(144), Value(t253040), SITE(163035)); t253040; });
(void)({ const double t253041 = 0.0; set(self, NM(1597), Value(t253041), SITE(163036)); t253041; });
return self;
}
// function 152817
Value w18042(const Call& c) { (void)c;     Value e_103222 = c[0]; 
return ({ const Value t253631 = global(NM(2354), SITE(163542)); ({ const Value t253632[] = {TX(14279), e_103222}; invoke(t253631, NM(32), SITE(163543), t253632, uint32_t(2)); }); });
}
// function 152876
Value w18065(const Call& c) { (void)c;   const Value g_103281 = c.fn->held_()[0];  Value v_103282 = c[0]; 
return element(v_103282, g_103281);
}
// function 152955
Value w18091(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value w_103338 = c.fn->held_()[0];   
return ({ const Value t253950 = ({ Value t253942; t253942 = ({ const Value t253943 = self; const Value t253944 = get(t253943, NM(1488), SITE(163765)); if (t253944.none()) goto L253941; call(t253944, t253943, nullptr, uint32_t(0)); }); L253941: t253942; }); truthy(t253950) ? t253950 : ({ Value t253946; t253946 = ({ const Value t253947 = self; const Value t253948 = get(t253947, NM(3872), SITE(163766)); if (t253948.none()) goto L253945; ({ Arr* t253949 = array(1); spread(t253949, w_103338); const Value t253949r = call(t253948, t253947, t253949->a, uint32_t(t253949->n)); keep(t253949); t253949r; }); }); L253945: t253946; }); });
}
// function 153019
Value w18113(const Call& c) { (void)c;     Value x_103401 = c[0]; 
return (equal(Value(kindOf(x_103401)), TX(1856)) ? x_103401 : ({ Obj* t254093 = object(2); copyInto(t254093, x_103401); t254093->put(NM(2401), Value(0.63)); Value{t254093}; }));
}
// act5 153212
Value f18128(Value pose3_103455, double s3_103456, Value has10_103457) { if (missing(has10_103457)) has10_103457 = TX(2); 
return made(SHAPE(2449), {pose3_103455, Value(s3_103456), has10_103457});
}
// function 153345
Value w18139(const Call& c) { (void)c;     Value v_103506 = c[0]; 
return Value(!equal(v_103506, ({ 0.0; undefined; })));
}
// R5 153556
double f18148(Box* s2_103545) { 
return (num((s2_103545->v = Value(Jmod((num(s2_103545->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// function 154717
Value w18253(const Call& c) { (void)c;     Value a2_104199 = c[0]; Value b_104200 = c[1]; 
return Value(({ Value t256480 = element(b_104200, 1.0); (num(t256480) - num(element(a2_104199, 1.0))); }));
}
// function 155099
Value w18306(const Call& c) { (void)c;     Value v_104549 = c[0]; 
return Value((num(v_104549) * 255.0));
}
// step 155688
Value w18350(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t257858 = c[0]; needObject(t257858); Value world_104766 = get(t257858, NM(157), SITE(167197)); Value here3_104767 = get(t257858, NM(158), SITE(167198)); Value pos_104768 = get(t257858, NM(1821), SITE(167199)); Value v_104769 = get(t257858, NM(194), SITE(167200)); Value t257859 = get(t257858, NM(123), SITE(167201)); if (t257859.undef()) t257859 = Value(0.0); Value side7_104770 = t257859; Value t257860 = get(t257858, NM(392), SITE(167202)); if (t257860.undef()) t257860 = Value(1.3); Value front6_104771 = t257860; Value t257861 = get(t257858, NM(2483), SITE(167203)); if (t257861.undef()) t257861 = Value(0.016); Value dt_104772 = t257861; Value T5_104773 = get(t257858, NM(751), SITE(167204)); Value t257862 = get(t257858, NM(363), SITE(167205)); if (t257862.undef()) t257862 = Value(0.0); Value white2_104774 = t257862; Value t257863 = get(t257858, NM(525), SITE(167206)); if (t257863.undef()) t257863 = Value(0.0); Value wet7_104775 = t257863; Value t257864 = get(t257858, NM(710), SITE(167207)); if (t257864.undef()) t257864 = Value(false); Value off3_104776 = t257864; Value t257865 = get(t257858, NM(119), SITE(167208)); if (t257865.undef()) t257865 = null; Value exit_104777 = t257865; Value send2_104778 = c[1]; 
if ((Jmod(num(get(self, NM(153), SITE(167209))), 240.0) == 239.0)) {
(void)({ const Value t257866 = Value(object()); set(self, NM(2119), t257866, SITE(167210)); t257866; });
}
Value say6_104779 = Value(function(w18351, "say6", 2, {send2_104778, self}, 2)); Value made4_104780 = get(here3_104767, NM(67), SITE(167211)); bool slabs2_104781 = (equal(made4_104780, TX(33)) && ({ Value t257867 = get(here3_104767, NM(521), SITE(167212)); !equal(t257867, ({ 0.0; undefined; })); })); Value away3_104782 = ({ const Value t257868 = off3_104776; truthy(t257868) ? t257868 : Value((less(get(T5_104773, NM(585), SITE(167213)), Value((-0.6)), 0) && (std::fabs(num(v_104769)) < 3.0))); });
(void)({ const Value t257869[] = {Value(110.0), (slabs2_104781 ? Value(1.0) : ({ const Value t257870 = element(G.GROUND_4977, made4_104780); !t257870.none() ? t257870 : Value(0.0); }))}; call(say6_104779, undefined, t257869, uint32_t(2)); });
Value at15_104783 = add(pos_104768, front6_104771); bool calm2_104784 = (((((!slabs2_104781 && !truthy(away3_104782)) && less(white2_104774, Value(0.4), 0)) && !equal(made4_104780, TX(29))) && !equal(made4_104780, TX(245))) && (std::fabs(num(v_104769)) > 2.0));
if (((({ Value t257871 = get(self, NM(214), SITE(167214)); !equal(t257871, ({ 0.0; undefined; })); }) && less(at15_104783, get(self, NM(214), SITE(167215)), 3)) && !truthy(get(self, NM(1005), SITE(167216))))) {
(void)({ const bool t257873 = ({ const bool t257872 = true; set(self, NM(325), Value(t257872), SITE(167217)); t257872; }); set(self, NM(1005), Value(t257873), SITE(167218)); t257873; });
}
if ((({ Value t257874 = get(self, NM(214), SITE(167219)); !equal(t257874, ({ 0.0; undefined; })); }) && ((less(at15_104783, add(get(self, NM(214), SITE(167220)), Value(14.0)), 1) || less(at15_104783, Value((num(get(self, NM(214), SITE(167221))) - 60.0)), 0)) || !calm2_104784))) {
(void)({ const Value t257875 = ({ 0.0; undefined; }); set(self, NM(214), t257875, SITE(167222)); t257875; });
}
if ((((calm2_104784 && ({ Value t257876 = get(self, NM(214), SITE(167223)); equal(t257876, ({ 0.0; undefined; })); })) && less(v_104769, Value(0.0), 1)) && !less(get(self, NM(492), SITE(167224)), Value(0.0), 1))) {
{
Value e_104794 = element(({ const Value t257878 = ({ const Value t257877[] = {world_104766}; call(G.ageOf_1638, undefined, t257877, uint32_t(1)); }); ({ const Value t257879[] = {add(at15_104783, Value(1.0)), ({ Value t257880 = add(at15_104783, Value(4.0)); add(t257880, Value((num(v_104769) * 0.2))); })}; invoke(t257878, NM(3111), SITE(167225), t257879, uint32_t(2)); }); }), 0.0);
if (!equal(e_104794, ({ 0.0; undefined; }))) {
{
(void)({ const Value t257881 = e_104794; set(self, NM(214), t257881, SITE(167226)); t257881; });
(void)({ const bool t257882 = false; set(self, NM(1005), Value(t257882), SITE(167227)); t257882; });
(void)({ const double t257883 = 9.0; set(self, NM(492), Value(t257883), SITE(167228)); t257883; });
(void)({ const Value t257884[] = {Value(111.0), Value(40.0)}; call(say6_104779, undefined, t257884, uint32_t(2)); });
(void)({ const Value t257885[] = {Value(112.0), Value((num(e_104794) - num(at15_104783)))}; call(send2_104778, undefined, t257885, uint32_t(2)); });
}
}
}
}
(void)({ const double t257887 = Jmax(0.0, (num(({ const Value t257886 = get(self, NM(492), SITE(167229)); truthy(t257886) ? t257886 : Value(0.0); })) - num(dt_104772))); set(self, NM(492), Value(t257887), SITE(167230)); t257887; });
{
Value s2_104795 = add(pos_104768, front6_104771); Value w_104796 = get(self, NM(1238), SITE(167231));
(void)({ const Value t257888 = s2_104795; set(self, NM(1238), t257888, SITE(167232)); t257888; });
if (((((calm2_104784 && less(v_104769, Value(0.0), 1)) && !equal(w_104796, ({ 0.0; undefined; }))) && less(s2_104795, w_104796, 1)) && ((num(s2_104795) - num(w_104796)) < 6.0))) {
{
Value hard_104797 = ({ const Value t257890 = ({ const Value t257889[] = {world_104766}; call(G.ageOf_1638, undefined, t257889, uint32_t(1)); }); ({ const Value t257891[] = {w_104796, s2_104795, side7_104770}; invoke(t257890, NM(645), SITE(167233), t257891, uint32_t(3)); }); });
if ((less(hard_104797, Value(0.0), 1) && !less(get(self, NM(2019), SITE(167234)), Value(0.0), 1))) {
{
(void)({ const bool t257892 = true; set(self, NM(325), Value(t257892), SITE(167235)); t257892; });
(void)({ const double t257893 = 0.09; set(self, NM(2019), Value(t257893), SITE(167236)); t257893; });
(void)({ const Value t257894[] = {Value(131.0), Value((Jround(({ double t257896 = (100.0 * num(hard_104797)); (t257896 * num(({ const Value t257895[] = {Value((num(v_104769) / 12.0)), Value(0.45), Value(1.0)}; call(G.clamp26_4979, undefined, t257895, uint32_t(3)); }))); })) / 100.0))}; call(send2_104778, undefined, t257894, uint32_t(2)); });
}
}
}
}
(void)({ const double t257898 = Jmax(0.0, (num(({ const Value t257897 = get(self, NM(2019), SITE(167237)); truthy(t257897) ? t257897 : Value(0.0); })) - num(dt_104772))); set(self, NM(2019), Value(t257898), SITE(167238)); t257898; });
}
(void)({ const Value t257899[] = {Value(111.0), Value((slabs2_104781 ? G.JOINT2_4980 : (({ Value t257900 = get(self, NM(214), SITE(167239)); !equal(t257900, ({ 0.0; undefined; })); }) ? 40.0 : 0.0)))}; call(say6_104779, undefined, t257899, uint32_t(2)); });
if ((slabs2_104781 && (({ Value t257901 = get(self, NM(521), SITE(167240)); !equal(t257901, get(here3_104767, NM(521), SITE(167241))); }) || (Jmod(num(get(self, NM(153), SITE(167242))), 90.0) == 0.0)))) {
{
double x_104798 = ({ Value t257902 = add(pos_104768, front6_104771); (num(t257902) - num(get(here3_104767, NM(521), SITE(167243)))); });
(void)({ const Value t257903[] = {Value(112.0), Value(({ double t257906 = G.JOINT2_4980; (t257906 - ({ double t257905 = ({ double t257904 = Jmod(x_104798, G.JOINT2_4980); (t257904 + G.JOINT2_4980); }); Jmod(t257905, G.JOINT2_4980); })); }))}; call(send2_104778, undefined, t257903, uint32_t(2)); });
}
}
{
Value j_104799 = (slabs2_104781 ? Value(std::floor(({ double t257908 = ({ Value t257907 = add(pos_104768, front6_104771); (num(t257907) - num(get(here3_104767, NM(521), SITE(167244)))); }); (t257908 / G.JOINT2_4980); }))) : ({ 0.0; undefined; }));
if (((!equal(j_104799, ({ 0.0; undefined; })) && ({ Value t257909 = get(self, NM(696), SITE(167245)); !equal(t257909, ({ 0.0; undefined; })); })) && !equal(j_104799, get(self, NM(696), SITE(167246))))) {
(void)({ const bool t257910 = true; set(self, NM(325), Value(t257910), SITE(167247)); t257910; });
}
(void)({ const Value t257911 = j_104799; set(self, NM(696), t257911, SITE(167248)); t257911; });
}
(void)({ const Value t257912 = (slabs2_104781 ? get(here3_104767, NM(521), SITE(167249)) : ({ 0.0; undefined; })); set(self, NM(521), t257912, SITE(167250)); t257912; });
({ const Value t257913 = self; const Value t257915 = get(t257913, NM(153), SITE(167251)); const double t257916 = (num(t257915) + 1.0); set(t257913, NM(153), Value(t257916), SITE(167252)); t257916; });
Value wide4_104785 = (truthy(({ const Value t257917 = away3_104782; !truthy(t257917) ? t257917 : exit_104777; })) ? get(exit_104777, NM(1330), SITE(167253)) : Value(0.0)); Value out10_104786 = (less(wide4_104785, Value(0.0), 1) ? wide4_104785 : (truthy(({ const Value t257924 = ({ const Value t257923 = away3_104782; truthy(t257923) ? t257923 : get(here3_104767, NM(522), SITE(167256)); }); truthy(t257924) ? t257924 : get(here3_104767, NM(487), SITE(167257)); })) ? Value(0.0) : ({ const Value t257918[] = {Value((num(({ const Value t257922 = ({ Value t257920; t257920 = ({ const Value t257921 = get(T5_104773, NM(984), SITE(167254)); if (t257921.none()) goto L257919; get(t257921, NM(1332), SITE(167255)); }); L257919: t257920; }); truthy(t257922) ? t257922 : Value(0.0); })) / 0.9))}; call(G.clamp26_4979, undefined, t257918, uint32_t(1)); }))); Value kind3_104787 = (less(out10_104786, Value(0.0), 1) ? ({ const Value t257925[] = {world_104766, pos_104768, made(SHAPE(1637), {white2_104774, wet7_104775})}; call(G.verge2_6727, undefined, t257925, uint32_t(3)); }) : get(self, NM(57), SITE(167258)));
if (less(out10_104786, Value(0.0), 1)) {
{
(void)({ const Value t257926 = kind3_104787; set(self, NM(57), t257926, SITE(167259)); t257926; });
(void)({ const Value t257927[] = {Value(113.0), ({ const Value t257928 = element(G.BESIDE4_4978, kind3_104787); !t257928.none() ? t257928 : Value(4.0); })}; call(say6_104779, undefined, t257927, uint32_t(2)); });
}
}
(void)({ const Value t257929[] = {Value(114.0), Value((Jround((num(out10_104786) * 20.0)) / 20.0))}; call(say6_104779, undefined, t257929, uint32_t(2)); });
Value across3_104788 = (truthy(({ const Value t257931 = exit_104777; !truthy(t257931) ? t257931 : Value((std::fabs(num(get(exit_104777, NM(774), SITE(167262)))) > 0.5)); })) ? get(exit_104777, NM(774), SITE(167260)) : (truthy(away3_104782) ? Value(0.0) : ({ const Value t257930 = get(T5_104773, NM(2830), SITE(167261)); truthy(t257930) ? t257930 : Value(0.0); }))); double a2_104789 = ((std::fabs(num(v_104769)) < 8.0) ? 0.0 : std::fabs(num(across3_104788)));
(void)({ const Value t257932[] = {Value(115.0), Value(((a2_104789 < 2.0) ? 0.0 : (Jround((a2_104789 * 4.0)) / 4.0)))}; call(say6_104779, undefined, t257932, uint32_t(2)); });
{
Value to2_104800 = ({ const Value t257933[] = {Value((num((truthy(({ const Value t257935 = exit_104777; !truthy(t257935) ? t257935 : Value((std::fabs(num(get(exit_104777, NM(774), SITE(167265)))) > 0.5)); })) ? get(exit_104777, NM(774), SITE(167263)) : Value((truthy(away3_104782) ? 0.0 : (-num(({ const Value t257934 = get(T5_104773, NM(2830), SITE(167264)); truthy(t257934) ? t257934 : Value(0.0); }))))))) * 0.0075)), Value((-0.07)), Value(0.07)}; call(G.clamp26_4979, undefined, t257933, uint32_t(3)); });
{ double q2_104801 = Jmin(0.1, num(dt_104772));
for (; (q2_104801 > 0.0); (void)(q2_104801 = (q2_104801 - 0.008))) {
{
double h4_104802 = Jmin(0.008, q2_104801);
(void)({ const Value t257937 = self; const Value t257939 = get(t257937, NM(3905), SITE(167266)); const Value t257940 = add(t257939, Value((({ double t257941 = (110.0 * (num(to2_104800) - num(get(self, NM(621), SITE(167267))))); (t257941 - (9.0 * num(get(self, NM(3905), SITE(167268))))); }) * h4_104802))); set(t257937, NM(3905), t257940, SITE(167269)); t257940; });
(void)({ const Value t257942 = self; const Value t257944 = get(t257942, NM(621), SITE(167270)); const Value t257945 = add(t257944, Value((num(get(self, NM(3905), SITE(167271))) * h4_104802))); set(t257942, NM(621), t257945, SITE(167272)); t257945; });
}
} }
}
(void)({ const Value t257948 = ({ const Value t257946[] = {Value(({ double t257947 = (num(out10_104786) * ((equal(kind3_104787, TX(1848)) || equal(kind3_104787, TX(1846))) ? 0.6 : 1.0)); (t257947 + ((equal(made4_104780, TX(29)) || equal(made4_104780, TX(245))) ? 0.3 : 0.0)); }))}; call(G.clamp26_4979, undefined, t257946, uint32_t(1)); }); set(self, NM(2293), t257948, SITE(167273)); t257948; });
return self;
}
// rest3 156052
Value w18386(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_104867 = get(self, NM(1514), SITE(167730));
(void)({ const Value t258287 = null; set(self, NM(1514), t258287, SITE(167731)); t258287; });
(void)({ Value t258289; t258289 = ({ const Value t258290 = r_104867; if (t258290.none()) goto L258288; invoke(t258290, NM(76), SITE(167732), nullptr, uint32_t(0)); }); L258288: t258289; });
return undefined;
}
// function 157407
Value w18537(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value u_105532 = c[0]; Value i_105533 = c[1]; 
return ({ const Value t260364 = get(u_105532, NM(18), SITE(170069)); ({ const Value t260365[] = {TX(2507), Value(equal(i_105533, get(self, NM(1987), SITE(170070))))}; invoke(t260364, NM(19), SITE(170071), t260365, uint32_t(2)); }); });
}
// fill 157525
Value w18552(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_105564 = c[0]; Value j_105565 = c[1]; 
Value w_105566 = get(f3_105564, NM(3626), SITE(170209)); Value h4_105567 = get(f3_105564, NM(3672), SITE(170210)); Value c2_105568 = ({ const Value t260499 = f3_105564; ({ const Value t260500[] = {TX(19)}; invoke(t260499, NM(2439), SITE(170211), t260500, uint32_t(1)); }); });
if ((!truthy(w_105566) || !truthy(h4_105567))) {
return undefined;
}
double k_105569 = ({ double t260501 = (num(w_105566) / num(get(j_105565, NM(4), SITE(170212)))); Jmax(t260501, (num(h4_105567) / num(get(j_105565, NM(209), SITE(170213))))); }); double W9_105570 = (num(get(j_105565, NM(4), SITE(170214))) * k_105569); double H6_105571 = (num(get(j_105565, NM(209), SITE(170215))) * k_105569);
(void)({ Value t260505 = get(c2_105568, NM(22), SITE(170217)); ({ const Value t260504 = add(({ const Value t260502 = Value(W9_105570); ({ const Value t260503[] = {Value(1.0)}; invoke(t260502, NM(201), SITE(170216), t260503, uint32_t(1)); }); }), TX(8)); set(t260505, NM(29), t260504, SITE(170218)); t260504; }); });
(void)({ Value t260509 = get(c2_105568, NM(22), SITE(170220)); ({ const Value t260508 = add(({ const Value t260506 = Value(H6_105571); ({ const Value t260507[] = {Value(1.0)}; invoke(t260506, NM(201), SITE(170219), t260507, uint32_t(1)); }); }), TX(8)); set(t260509, NM(42), t260508, SITE(170221)); t260508; }); });
(void)({ Value t260513 = get(c2_105568, NM(22), SITE(170223)); ({ const Value t260512 = add(({ const Value t260510 = Value(((num(w_105566) - W9_105570) / 2.0)); ({ const Value t260511[] = {Value(1.0)}; invoke(t260510, NM(201), SITE(170222), t260511, uint32_t(1)); }); }), TX(8)); set(t260513, NM(12), t260512, SITE(170224)); t260512; }); });
(void)({ Value t260517 = get(c2_105568, NM(22), SITE(170226)); ({ const Value t260516 = add(({ const Value t260514 = Value(((num(h4_105567) - H6_105571) / 2.0)); ({ const Value t260515[] = {Value(1.0)}; invoke(t260514, NM(201), SITE(170225), t260515, uint32_t(1)); }); }), TX(8)); set(t260517, NM(13), t260516, SITE(170227)); t260516; }); });
(void)({ Value t260519 = get(f3_105564, NM(86), SITE(170228)); ({ const Value t260518 = add(add(w_105566, TX(2581)), h4_105567); set(t260519, NM(54), t260518, SITE(170229)); t260518; }); });
return undefined;
}
// function 157939
Value w18585(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_105766 = c[0]; Value i_105767 = c[1]; 
if (less(v_105766, Value((-0.9)), 0)) {
(void)({ const double t261037 = (-1.0); put(get(self, NM(492), SITE(170677)), i_105767, Value(t261037)); t261037; });
}
return undefined;
}
// act 159060
Value w18695(const Call& c) { (void)c;     Value x_105938 = c[0]; 
(void)({ const double t261361 = 1.0; set(get(x_105938, NM(208), SITE(170996)), NM(454), Value(t261361), SITE(170997)); t261361; });
return undefined;
}
// log 159180
Value w18730(const Call& c) { (void)c;     Value x_105972 = c[0]; Value k_105973 = c[1]; 
return (equal(k_105973, TX(3051)) ? TX(15031) : glue({TX(15032), element(made(SHAPE(2527), {TX(15033), TX(15034), TX(15035)}), k_105973)}));
}
// person5 160402
Value w19011(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106351 = c[0]; Value id_106352 = c[1]; 
return ({ const Value t261864 = ({ const Value t261858 = element(G.RIVALS_5142, id_106352); truthy(t261858) ? t261858 : ({ Value t261855; t261855 = ({ const Value t261857 = ({ const Value t261856 = get(s2_106351, NM(2115), SITE(171520)); if (t261856.none()) goto L261854; get(t261856, NM(1442), SITE(171521)); }); if (t261857.none()) goto L261854; element(t261857, id_106352); }); L261854: t261855; }); }); truthy(t261864) ? t261864 : ({ const Value t261862 = ({ const Value t261861 = ({ const Value t261859 = global(NM(51), SITE(171522)); ({ const Value t261860[] = {get(s2_106351, NM(2025), SITE(171523))}; invoke(t261859, NM(1336), SITE(171524), t261860, uint32_t(1)); }); }); invoke(t261861, NM(577), SITE(171525), nullptr, uint32_t(0)); }); ({ const Value t261863[] = {Value(function(w19012, "", 1, {id_106352}, 2))}; invoke(t261862, NM(386), SITE(171526), t261863, uint32_t(1)); }); }); });
}
// ok 160898
Value w19096(const Call& c) { (void)c;      
return Value(true);
}
// title 160900
Value w19103(const Call& c) { (void)c;      
return TX(15629);
}
// function 161073
Value w19187(const Call& c) { (void)c;   const Value id_106561 = c.fn->held_()[0];  Value x_106567 = c[0]; 
return Value(({ Value t262295 = get(x_106567, NM(50), SITE(171852)); equal(t262295, Value(num(id_106561))); }));
}
// fits 161831
Value w19273(const Call& c) { Globals& G = *now_; (void)c;     Value i_106823 = c[0]; 
return Value(equal(get(element(G.CARS4_5089, i_106823), NM(57), SITE(172691)), TX(2613)));
}
// kms 162959
Value w19344(const Call& c) { (void)c;     Value v_106972 = c[0]; 
return glue({({ const Value t263695 = Value((less(v_106972, Value(20.0), 0) ? (Jround((num(v_106972) * 10.0)) / 10.0) : Jround(num(v_106972)))); ({ const Value t263696[] = {TX(1938)}; invoke(t263695, NM(1495), SITE(172976), t263696, uint32_t(1)); }); }), TX(1933)});
}
// function 163091
Value w19421(const Call& c) { (void)c;     Value x_107139 = c[0]; 
return get(x_107139, NM(1958), SITE(173959));
}
// plan 164221
Value w19624(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan5_7454;
}
// S15 164703
Value w19678(const Call& c) { Globals& G = *now_; (void)c;     Value t_107731 = c[0]; Value a2_107732 = c[1]; Value b_107733 = c[2]; 
return ({ const Value t266359[] = {Value(({ double t266360 = (num(t_107731) - num(a2_107732)); (t266360 / (num(b_107733) - num(a2_107732))); }))}; call(G.ease13_5394, undefined, t266359, uint32_t(1)); });
}
// function 165463
Value w19775(const Call& c) { (void)c;   const Value c2_107923 = c.fn->held_()[0]; const Value near13_107919 = c.fn->held_()[1]; const Value R5_107924 = c.fn->held_()[2]; const double deck4_107922 = num(c.fn->held_()[3]);  Value p_107925 = c[0]; 
return ({ const Value t266834 = p_107925; ({ const Value t266835[] = {c2_107923, Value(0.0), Value(function(w19776, "", 1, {near13_107919, R5_107924, Value(deck4_107922)}, 2))}; invoke(t266834, NM(463), SITE(176135), t266835, uint32_t(3)); }); });
}
// function 166004
Value w19892(const Call& c) { (void)c;      
return Value(1.0);
}
// key 166052
Value w19929(const Call& c) { Globals& G = *now_; (void)c;      
return G.key5_5501;
}
// function 166109
Value w19947(const Call& c) { (void)c;   const Value d_108234 = c.fn->held_()[0];  Value q2_108241 = c[0]; 
return Value((num(q2_108241) * (0.2 + (0.8 * num(d_108234)))));
}
// function 166582
Value w19980(const Call& c) { (void)c;   Box* s2_108343 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_108343->v = Value(Jmod((num(s2_108343->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// mowed 166806
Value w20011(const Call& c) { (void)c;     Value p_108418 = c[0]; Value t_108419 = c[1]; Value run9_108420 = c[2]; 
(void)({ const Value t268191 = p_108418; ({ const Value t268192[] = {Value(0.0), Value(0.36), Value(0.5)}; invoke(t268191, NM(346), SITE(177168), t268192, uint32_t(3)); }); });
double j_108421 = (truthy(run9_108420) ? (std::sin((num(t_108419) * 60.0)) * 0.004) : 0.0);
(void)({ const Value t268193 = p_108418; ({ const Value t268194[] = {Value(0.0), Value(j_108421), Value(function(w20012, "", 1, {}, 2))}; invoke(t268193, NM(463), SITE(177169), t268194, uint32_t(3)); }); });
return undefined;
}
// function 167184
Value w20028(const Call& c) { (void)c;   const double o_108470 = num(c.fn->held_()[0]);  Value p_108472 = c[0]; 
(void)({ const Value t268309 = p_108472; ({ const Value t268310[] = {Value((-0.63)), Value((-0.05)), Value(1.26), Value(0.05), TX(6082)}; invoke(t268309, NM(165), SITE(177243), t268310, uint32_t(5)); }); });
(void)({ const Value t268311 = p_108472; ({ const Value t268312[] = {Value((-0.6)), Value((-0.085)), Value(1.2), Value(0.035), ((o_108470 > 0.5) ? TX(16743) : TX(4311)), Value(0.0)}; invoke(t268311, NM(165), SITE(177244), t268312, uint32_t(6)); }); });
if ((o_108470 > 0.3)) {
{
(void)({ const Value t268313 = p_108472; ({ const Value t268314[] = {Value(0.0), Value((-0.2)), Value(1.5), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.34 * o_108470)), Value(0.5)}; invoke(t268313, NM(245), SITE(177245), t268314, uint32_t(6)); }); });
(void)({ const Value t268315 = p_108472; ({ const Value t268316[] = {Value(0.0), Value((-1.3)), Value(1.8), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.13 * o_108470)), Value(1.2)}; invoke(t268315, NM(245), SITE(177246), t268316, uint32_t(6)); }); });
}
}
return undefined;
}
// function 167194
Value w20030(const Call& c) { (void)c;   const double o_108470 = num(c.fn->held_()[0]);  Value p2_108474 = c[0]; 
(void)({ const Value t268322 = p2_108474; ({ const Value t268323[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.3))})}), TX(16744), Value(0.012)}; invoke(t268322, NM(210), SITE(177249), t268323, uint32_t(3)); }); });
(void)({ const Value t268324 = p2_108474; ({ const Value t268325[] = {Value((-0.02)), Value((-0.36)), Value(0.04), Value(0.07), TX(4221)}; invoke(t268324, NM(165), SITE(177250), t268325, uint32_t(5)); }); });
(void)({ const Value t268326 = p2_108474; ({ const Value t268327[] = {Value(0.0), Value((-0.4)), Value(0.045), ((o_108470 > 0.3) ? TX(16583) : TX(16438))}; invoke(t268326, NM(150), SITE(177251), t268327, uint32_t(4)); }); });
(void)({ const Value t268328 = p2_108474; ({ const Value t268329[] = {listed({listed({Value(0.09), Value(0.0)}), listed({Value(0.09), Value((-0.55))})}), TX(16745), Value(0.005)}; invoke(t268328, NM(210), SITE(177252), t268329, uint32_t(3)); }); });
(void)({ const Value t268330 = p2_108474; ({ const Value t268331[] = {Value(0.09), Value((-0.56)), Value(0.012), TX(3980)}; invoke(t268330, NM(150), SITE(177253), t268331, uint32_t(4)); }); });
if ((o_108470 > 0.3)) {
{
(void)({ const Value t268332 = p2_108474; ({ const Value t268333[] = {Value(0.0), Value((-0.4)), Value(0.6), listed({Value(255.0), Value(224.0), Value(150.0)}), Value((0.8 * o_108470))}; invoke(t268332, NM(245), SITE(177254), t268333, uint32_t(5)); }); });
(void)({ const Value t268334 = p2_108474; ({ const Value t268335[] = {Value(0.0), Value((-0.8)), Value(2.4), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.24 * o_108470)), Value(1.6)}; invoke(t268334, NM(245), SITE(177255), t268335, uint32_t(6)); }); });
}
}
return undefined;
}
// function 167468
Value w20086(const Call& c) { (void)c;     Value p2_108608 = c[0]; 
(void)({ const Value t268695 = p2_108608; ({ const Value t268696[] = {Value(0.2), Value(0.28), Value(0.5)}; invoke(t268695, NM(346), SITE(177563), t268696, uint32_t(3)); }); });
(void)({ const Value t268697 = p2_108608; ({ const Value t268698[] = {Value(0.0), Value(0.0), Value(0.4), Value(0.44), TX(16774), Value(1.0), Value(0.01)}; invoke(t268697, NM(165), SITE(177564), t268698, uint32_t(7)); }); });
{ double n3_108609 = 0.0;
for (; (n3_108609 < 3.0); (n3_108609 = (n3_108609 + 1.0))) {
(void)({ const Value t268700 = p2_108608; ({ const Value t268701[] = {Value(0.04), Value((0.06 + (n3_108609 * 0.13))), Value(0.32), Value(0.08), TX(16775), Value(0.0)}; invoke(t268700, NM(165), SITE(177565), t268701, uint32_t(6)); }); });
} }
return undefined;
}
// function 167851
Value w20153(const Call& c) { Globals& G = *now_; (void)c;   const double u_108761 = num(c.fn->held_()[0]);  Value p_108763 = c[0]; 
(void)({ const Value t269209 = p_108763; ({ const Value t269210[] = {Value(0.0), Value(0.025), Value(0.04), Value(0.024), TX(16837), G.INK14_5561, Value(0.004)}; invoke(t269209, NM(252), SITE(177869), t269210, uint32_t(7)); }); });
(void)({ const Value t269211 = p_108763; ({ const Value t269212[] = {Value(0.035), Value(0.045), Value(0.014), TX(16838), G.INK14_5561, Value(0.003)}; invoke(t269211, NM(150), SITE(177870), t269212, uint32_t(6)); }); });
(void)({ const Value t269213 = p_108763; ({ const Value t269214[] = {TX(16839), Value(0.0), TX(16840), Value(0.006)}; invoke(t269213, NM(253), SITE(177871), t269214, uint32_t(4)); }); });
(void)({ const Value t269215 = p_108763; ({ const Value t269216[] = {Value(0.05), Value(0.03), Value(0.004), TX(16841), Value(0.0)}; invoke(t269215, NM(150), SITE(177872), t269216, uint32_t(5)); }); });
if (truthy(({ const Value t269217[] = {Value(u_108761), Value(3.0), Value(5.5)}; call(G.on6_5563, undefined, t269217, uint32_t(3)); }))) {
(void)({ const Value t269218 = p_108763; ({ const Value t269219[] = {Value(0.05), Value(0.03), Value(function(w20154, "", 1, {}, 2))}; invoke(t269218, NM(463), SITE(177873), t269219, uint32_t(3)); }); });
}
return undefined;
}
// function 168071
Value w20194(const Call& c) { Globals& G = *now_; (void)c;     Value p2_108908 = c[0]; 
(void)({ const Value t269575 = p2_108908; ({ const Value t269576[] = {Value((-0.09)), Value(0.0), Value(0.2), Value(0.012), TX(4476), G.INK14_5561, Value(0.004)}; invoke(t269575, NM(165), SITE(178078), t269576, uint32_t(7)); }); });
return undefined;
}
// dead 168198
Value w20226(const Call& c) { Globals& G = *now_; (void)c;     Value d_108968 = c[0]; Value G17_108969 = c[1]; Value t269689 = c[2]; if (t269689.undef()) t269689 = Value(0.0); Value t_108970 = t269689; Value run9_108971 = c[3]; 
return made(SHAPE(2696), {({ const Value t269690[] = {d_108968, G17_108969}; call(G.wrecked_5597, undefined, t269690, uint32_t(2)); }), (equal(get(d_108968, NM(87), SITE(178153)), TX(4475)) ? listed({({ const Value t269691[] = {d_108968, G17_108969, Value(G.UP_5586), Value(0.0), Value(0.0), made(SHAPE(947), {Value(1.0)})}; call(G.ghost_5587, undefined, t269691, uint32_t(6)); }), Value(function(w20227, "", 1, {G17_108969, t_108970, run9_108971}, 2))}) : listed({({ const Value t269692[] = {d_108968, G17_108969, (equal(get(d_108968, NM(87), SITE(178152)), TX(2672)) ? get(({ const Value t269693[] = {d_108968}; call(G.low7_5584, undefined, t269693, uint32_t(1)); }), NM(196), SITE(178151)) : Value(G.CHIN_5583)), Value(0.0), Value(0.0), made(SHAPE(954), {Value(0.25)})}; call(G.ghost_5587, undefined, t269692, uint32_t(6)); })}))});
}
// function 169247
Value w20268(const Call& c) { Globals& G = *now_; (void)c;     Value t_109110 = c[0]; 
return Value((num(t_109110) - G.HALF8_5635));
}
// function 169768
Value w20345(const Call& c) { (void)c;   const Value front6_109297 = c.fn->held_()[0]; const Value gone2_109298 = c.fn->held_()[1];  Value q3_109301 = c[0]; 
return Value((({ Value t270319 = element(q3_109301, 0.0); less(t270319, Value((num(front6_109297) - 0.1)), 0); }) && ({ Value t270320 = element(q3_109301, 0.0); less(t270320, add(gone2_109298, Value(0.3)), 1); })));
}
// function 170931
Value w20528(const Call& c) { (void)c;     Value q2_109772 = c[0]; 
return Value(!truthy(({ const Value t271954 = listed({TX(200), TX(3879), TX(3986), TX(201)}); ({ const Value t271955[] = {get(q2_109772, NM(50), SITE(180133))}; invoke(t271954, NM(311), SITE(180134), t271955, uint32_t(1)); }); })));
}
// function 171431
Value w20634(const Call& c) { (void)c;   const Value id_110084 = c.fn->held_()[0];  Value c3_110100 = c[0]; 
return Value(({ Value t273004 = get(c3_110100, NM(50), SITE(181164)); equal(t273004, Value(num(id_110084))); }));
}
// pushed2 171718
Value w20681(const Call& c) { (void)c;     Value G17_110221 = c[0]; 
return get(G17_110221, NM(102), SITE(181385));
}
// function 171795
Value w20689(const Call& c) { (void)c;   const Value d_110236 = c.fn->held_()[0];  Value c2_110237 = c[0]; 
return f6250(c2_110237, d_110236);
}
// function 172166
Value w20746(const Call& c) { (void)c;   const Value q2_110369 = c.fn->held_()[0];  Value c2_110370 = c[0]; 
return Value(({ Value t273623 = get(c2_110370, NM(148), SITE(181678)); equal(t273623, get(q2_110369, NM(148), SITE(181679))); }));
}
// function 172731
Value w20832(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_110732 = c.fn->held_()[0];  Value v_110747 = c[0]; Value i_110748 = c[1]; 
return Value(double(i32(num(({ const Value t274476[] = {Value((num(v_110747) * num(element(listed({Value(0.2), Value(0.22), Value(0.3)}), i_110748)))), v_110747, G17_110732}; call(G.mix34_5760, undefined, t274476, uint32_t(3)); }))) | i32(0.0)));
}
// function 172761
Value w20836(const Call& c) { Globals& G = *now_; (void)c;   const double g_110763 = num(c.fn->held_()[0]); const Value q2_110760 = c.fn->held_()[1];  Value p2_110764 = c[0]; 
(void)({ const Value t274499 = p2_110764; ({ const Value t274500[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.3), Value(0.26)}), listed({Value((-0.3)), Value(0.26)})}), glue({TX(2494), Value(double(i32((236.0 * g_110763)) | i32(0.0))), TX(1), Value(double(i32((206.0 * g_110763)) | i32(0.0))), TX(1), Value(double(i32((96.0 * g_110763)) | i32(0.0))), TX(22)}), G.INK17_5758, Value(0.012)}; invoke(t274499, NM(259), SITE(182156), t274500, uint32_t(4)); }); });
(void)({ const Value t274501 = p2_110764; ({ const Value t274502[] = {get(q2_110760, NM(513), SITE(182157)), Value(0.0), Value(0.06), Value(0.2), glue({TX(2494), Value(double(i32((90.0 * g_110763)) | i32(0.0))), TX(1), Value(double(i32((26.0 * g_110763)) | i32(0.0))), TX(1), Value(double(i32((18.0 * g_110763)) | i32(0.0))), TX(22)})}; invoke(t274501, NM(160), SITE(182158), t274502, uint32_t(5)); }); });
return undefined;
}
// box 172823
Value w20839(const Call& c) { (void)c;     Value v_110777 = c[0]; 
return listed({Value((((-num(v_110777)) / 2.0) - 0.5)), Value(((num(v_110777) / 2.0) + 1.8))});
}
// function 174310
Value w21029(const Call& c) { (void)c;     Value p2_111564 = c[0]; 
return ({ const Value t276728 = p2_111564; ({ const Value t276729[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t276728, NM(346), SITE(183985), t276729, uint32_t(4)); }); });
}
// function 174593
Value w21064(const Call& c) { Globals& G = *now_; (void)c;   const Value e_111717 = c.fn->held_()[0];  const Value t277200 = listOf(c[0]); Value q2_111722 = element(t277200, 0.0); Value r_111723 = element(t277200, 1.0); 
return Value(Jround(num(({ const Value t277201[] = {q2_111722, r_111723, e_111717}; call(G.mix37_5867, undefined, t277201, uint32_t(3)); }))));
}
// one9 174937
Value f21114(Value p_111984, double w_111980, double h4_111981, Value k_111978, Value q2_111977) { 
return ({ const Value t277676 = p_111984; ({ const Value t277677[] = {Value((w_111980 / 2.0)), Value((h4_111981 - (0.06 * num(k_111978)))), Value(function(w21115, "", 1, {q2_111977}, 2))}; invoke(t277676, NM(54), SITE(184524), t277677, uint32_t(3)); }); });
}
// function 175168
Value w21140(const Call& c) { Globals& G = *now_; (void)c;   const Value w_112064 = c.fn->held_()[0]; const Value h4_112065 = c.fn->held_()[1]; const Value c2_112066 = c.fn->held_()[2];  Value p2_112068 = c[0]; 
(void)({ const Value t277926 = p2_112068; ({ const Value t277927[] = {Value(0.0), Value(0.0), w_112064, h4_112065, c2_112066, G.INK21_5887, Value(0.004)}; invoke(t277926, NM(165), SITE(184622), t277927, uint32_t(7)); }); });
(void)({ const Value t277928[] = {(truthy(get(p2_112068, NM(463), SITE(184623))) ? p2_112068 : p2_112068), Value(0.03), Value((num(h4_112065) - 0.06)), Value((num(w_112064) - 0.07)), Value(4.0)}; call(G.lines4_5921, undefined, t277928, uint32_t(5)); });
(void)({ const Value t277929 = p2_112068; ({ const Value t277930[] = {Value((num(w_112064) / 2.0)), Value((num(h4_112065) - 0.015)), Value(0.012), TX(17092), Value(0.0)}; invoke(t277929, NM(150), SITE(184624), t277930, uint32_t(5)); }); });
return undefined;
}
// car3 175550
Value f21208(Value q2_112227, Value p_112228, double a2_112230) { Globals& G = *now_; 
return ({ const Value t278342 = get(q2_112227, NM(1800), SITE(184803)); truthy(t278342) ? t278342 : ({ const Value t278341[] = {p_112228, get(q2_112227, NM(997), SITE(184804)), Value(a2_112230)}; call(G.auto_5901, undefined, t278341, uint32_t(3)); }); });
}
// live 175784
Value w21248(const Call& c) { Globals& G = *now_; (void)c;     Value p_112328 = c[0]; Value t_112329 = c[1]; 
Value C6_112330 = listed({TX(16780), TX(4157), TX(17684), TX(17683), TX(1841), TX(17517), TX(17685), TX(17686)}); Value H6_112331 = listed({TX(17687), TX(6273), TX(4400), TX(4552), TX(17688), TX(17592)}); Value K_112332 = listed({TX(4553), TX(17689), TX(3918), TX(17690), TX(17691)}); Value A3_112333 = listed({TX(1308), TX(1299), TX(817), TX(2290), TX(87), TX(1130), TX(1323), TX(85), TX(1337), TX(2290), TX(87), TX(1073)});
{ double r_112334 = 1.0;
for (; (r_112334 >= 0.0); (r_112334 = (r_112334 - 1.0))) {
{ double i_112335 = 0.0;
for (; (i_112335 < 12.0); (i_112335 = (i_112335 + 1.0))) {
{
double n3_112336 = ({ double t278675 = (r_112334 * 12.0); (t278675 + i_112335); }); double a2_112337 = ({ double t278678 = ({ double t278676 = (2.35 + (i_112335 * 0.57)); (t278676 + (truthy(r_112334) ? 0.28 : 0.0)); }); (t278678 + (0.1 * (num(({ const Value t278677[] = {Value(n3_112336), Value(1.0)}; call(G.hash_260, undefined, t278677, uint32_t(2)); })) - 0.5))); }); double z_112338 = std::floor(({ Value t278681 = add(t_112329, Value((9.0 * num(({ const Value t278679[] = {Value(n3_112336), Value(2.0)}; call(G.hash_260, undefined, t278679, uint32_t(2)); }))))); (num(t278681) / (1.6 + (1.5 * num(({ const Value t278680[] = {Value(n3_112336), Value(3.0)}; call(G.hash_260, undefined, t278680, uint32_t(2)); }))))); })); Value act5_112339 = element(A3_112333, double(i32(({ Value t278683 = ({ const Value t278682[] = {Value(n3_112336), Value(z_112338), Value(4.0)}; call(G.hash_260, undefined, t278682, uint32_t(3)); }); (num(t278683) * num(lengthOf(A3_112333, SITE(184915)))); })) | i32(0.0))); Value g_112340 = add(t_112329, Value((7.0 * num(({ const Value t278684[] = {Value(n3_112336), Value(5.0)}; call(G.hash_260, undefined, t278684, uint32_t(2)); }))))); bool girl_112341 = less(({ const Value t278685[] = {Value(n3_112336), Value(6.0)}; call(G.hash_260, undefined, t278685, uint32_t(2)); }), Value(0.5), 0);
Value o_112342 = (equal(act5_112339, TX(2290)) ? made(SHAPE(927), {made(SHAPE(646), {listed({Value(0.34), Value(((-0.1) + (0.1 * num(({ const Value t278686[] = {Value((num(g_112340) * 4.0))}; call(G.sin9_5892, undefined, t278686, uint32_t(1)); })))))}), listed({Value(0.32), Value(((-0.1) - (0.1 * num(({ const Value t278687[] = {Value((num(g_112340) * 4.0))}; call(G.sin9_5892, undefined, t278687, uint32_t(1)); })))))}), Value(0.04)})}) : made(SHAPE(578), {act5_112339}));
(void)({ const Value t278688[] = {p_112328, Value(a2_112337), TX(1293), ({ Obj* t278689 = object(11); t278689->put(NM(160), g_112340); t278689->put(NM(87), Value((0.6 + (0.1 * num(({ const Value t278690[] = {Value(n3_112336), Value(7.0)}; call(G.hash_260, undefined, t278690, uint32_t(2)); })))))); t278689->put(NM(152), Value((less(({ const Value t278691[] = {Value(n3_112336), Value(z_112338), Value(8.0)}; call(G.hash_260, undefined, t278691, uint32_t(3)); }), Value(0.8), 0) ? (-1.0) : 1.0))); t278689->put(NM(101), element(C6_112330, double(i32((num(({ const Value t278692[] = {Value(n3_112336), Value(9.0)}; call(G.hash_260, undefined, t278692, uint32_t(2)); })) * 8.0)) | i32(0.0)))); t278689->put(NM(107), (less(({ const Value t278693[] = {Value(n3_112336), Value(10.0)}; call(G.hash_260, undefined, t278693, uint32_t(2)); }), Value(0.5), 0) ? TX(17692) : TX(17578))); t278689->put(NM(169), element(H6_112331, double(i32((num(({ const Value t278694[] = {Value(n3_112336), Value(11.0)}; call(G.hash_260, undefined, t278694, uint32_t(2)); })) * 6.0)) | i32(0.0)))); t278689->put(NM(99), element(K_112332, double(i32((num(({ const Value t278695[] = {Value(n3_112336), Value(12.0)}; call(G.hash_260, undefined, t278695, uint32_t(2)); })) * 5.0)) | i32(0.0)))); t278689->put(NM(669), Value(((girl_112341 && less(({ const Value t278696[] = {Value(n3_112336), Value(13.0)}; call(G.hash_260, undefined, t278696, uint32_t(2)); }), Value(0.6), 0)) ? 1.0 : 0.0))); t278689->put(NM(179), Value((girl_112341 ? 1.0 : 0.0))); copyInto(t278689, o_112342); t278689->put(NM(346), Value(0.0)); Value{t278689}; }), Value((truthy(r_112334) ? 0.17 : 0.0))}; call(G.man2_5897, undefined, t278688, uint32_t(5)); });
(void)({ const Value t278697 = p_112328; ({ const Value t278698[] = {Value(a2_112337), Value(0.2), Value(0.3), Value(0.03)}; invoke(t278697, NM(346), SITE(184916), t278698, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t278699[] = {p_112328, Value(1.72), TX(17693), ({ Obj* t278700 = object(4); t278700->put(NM(160), t_112329); t278700->put(NM(152), Value(((less(t_112329, Value(3.0), 1) && less(t_112329, Value(5.4), 0)) ? 1.0 : (-1.0)))); t278700->put(NM(151), TX(1290)); copyInto(t278700, (less(t_112329, Value(5.4), 1) ? made(SHAPE(927), {made(SHAPE(1470), {listed({Value(0.03), Value(0.17)}), listed({Value(0.02), Value((-0.42))}), Value(0.3), Value(0.04)})}) : Value(0.0))); Value{t278700}; })}; call(G.man2_5897, undefined, t278699, uint32_t(4)); });
return undefined;
}
// function 176990
Value w21422(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112890 = c[0]; 
(void)({ const Value t280073 = p2_112890; ({ const Value t280074[] = {Value(1.15), Value(1.3), Value(0.5), Value(0.07)}; invoke(t280073, NM(346), SITE(185618), t280074, uint32_t(4)); }); });
(void)({ const Value t280075[] = {p2_112890, Value(0.0), Value(2.3), Value(1.0), TX(17918), Value(0.23)}; call(G.planks3_5918, undefined, t280075, uint32_t(6)); });
(void)({ const Value t280076 = p2_112890; ({ const Value t280077[] = {Value(0.06), Value(1.0), Value(2.18), Value(1.05), TX(16736)}; invoke(t280076, NM(165), SITE(185619), t280077, uint32_t(5)); }); });
for (Walk t280078(listed({Value(1.45), Value(1.78)})); t280078.next();) { Value y_112891 = t280078.now();
{
(void)({ const Value t280079 = p2_112890; ({ const Value t280080[] = {Value(0.1), y_112891, Value(2.1), Value(0.03), TX(3816)}; invoke(t280079, NM(165), SITE(185620), t280080, uint32_t(5)); }); });
{ double i_112892 = 0.0;
for (; (i_112892 < 15.0); (i_112892 = (i_112892 + 1.0))) {
{
(void)({ const Value t280082 = p2_112890; ({ const Value t280083[] = {Value((0.15 + (i_112892 * 0.135))), add(y_112891, Value(0.03)), Value(0.095), Value(0.12), ((Jmod(i_112892, 4.0) == 3.0) ? TX(1764) : TX(17919)), G.INK22_5942, Value(0.008)}; invoke(t280082, NM(165), SITE(185621), t280083, uint32_t(7)); }); });
(void)({ const Value t280084 = p2_112890; ({ const Value t280085[] = {Value((0.15 + (i_112892 * 0.135))), add(y_112891, Value(0.06)), Value(0.095), Value(0.05), TX(17920), Value(0.0)}; invoke(t280084, NM(165), SITE(185622), t280085, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t280086 = p2_112890; ({ const Value t280087[] = {Value((-0.1)), Value(0.98), Value(2.5), Value(0.07), TX(17921)}; invoke(t280086, NM(165), SITE(185623), t280087, uint32_t(5)); }); });
for (Walk t280088(listed({Value(0.0), Value(2.23)})); t280088.next();) { Value a2_112893 = t280088.now();
(void)({ const Value t280089 = p2_112890; ({ const Value t280090[] = {a2_112893, Value(1.0), Value(0.07), Value(1.1), TX(17922)}; invoke(t280089, NM(165), SITE(185624), t280090, uint32_t(5)); }); });
}
(void)({ const Value t280091 = p2_112890; ({ const Value t280092[] = {listed({listed({Value((-0.2)), Value(2.08)}), listed({Value(2.5), Value(2.08)}), listed({Value(2.4), Value(2.36)}), listed({Value((-0.1)), Value(2.36)})}), TX(17092)}; invoke(t280091, NM(259), SITE(185625), t280092, uint32_t(2)); }); });
{ double i_112894 = 0.0;
for (; (i_112894 < 9.0); (void)(i_112894 = (i_112894 + 2.0))) {
(void)({ const Value t280094 = p2_112890; ({ const Value t280095[] = {listed({listed({Value(((-0.2) + (i_112894 * 0.3))), Value(2.08)}), listed({Value((0.1 + (i_112894 * 0.3))), Value(2.08)}), listed({Value((0.11 + (i_112894 * 0.29))), Value(2.36)}), listed({Value(((-0.1) + (i_112894 * 0.29))), Value(2.36)})}), TX(17923), Value(0.0)}; invoke(t280094, NM(259), SITE(185626), t280095, uint32_t(3)); }); });
} }
(void)({ const Value t280096 = p2_112890; ({ const Value t280097[] = {Value(0.35), Value(2.4), Value(1.6), Value(0.34), TX(17923)}; invoke(t280096, NM(165), SITE(185627), t280097, uint32_t(5)); }); });
(void)({ const Value t280098 = p2_112890; ({ const Value t280099[] = {TX(17924), Value(1.15), Value(2.47), Value(0.24), TX(3907)}; invoke(t280098, NM(160), SITE(185628), t280099, uint32_t(5)); }); });
(void)({ const Value t280100 = p2_112890; ({ const Value t280101[] = {Value(0.18), Value(0.42), Value(0.92), Value(0.42), TX(17802)}; invoke(t280100, NM(165), SITE(185629), t280101, uint32_t(5)); }); });
(void)({ const Value t280102 = p2_112890; ({ const Value t280103[] = {TX(17925), Value(0.64), Value(0.66), Value(0.115), TX(17920)}; invoke(t280102, NM(160), SITE(185630), t280103, uint32_t(5)); }); });
(void)({ const Value t280104 = p2_112890; ({ const Value t280105[] = {TX(17926), Value(0.64), Value(0.51), Value(0.09), TX(17410)}; invoke(t280104, NM(160), SITE(185631), t280105, uint32_t(5)); }); });
(void)({ const Value t280106 = p2_112890; ({ const Value t280107[] = {Value(1.45), Value(0.42), Value(0.62), Value(0.42), TX(17802)}; invoke(t280106, NM(165), SITE(185632), t280107, uint32_t(5)); }); });
(void)({ const Value t280108 = p2_112890; ({ const Value t280109[] = {TX(2549), Value(1.76), Value(0.66), Value(0.115), TX(3907)}; invoke(t280108, NM(160), SITE(185633), t280109, uint32_t(5)); }); });
(void)({ const Value t280110 = p2_112890; ({ const Value t280111[] = {TX(17927), Value(1.76), Value(0.51), Value(0.09), TX(17410)}; invoke(t280110, NM(160), SITE(185634), t280111, uint32_t(5)); }); });
return undefined;
}
// rail 177115
Value w21445(const Call& c) { (void)c;      
return made(SHAPE(2871), {listed({Value(0.8), Value(0.55), Value(0.26)}), Value(5.2), Value(0.55), listed({Value(206.0), Value(208.0), Value(212.0)}), listed({listed({Value(0.7), TX(17951), Value((-14.0)), Value(0.2), Value(0.8)}), listed({Value(2.4), TX(4021), Value((-10.0)), Value(0.6)})}), Value(function(w21446, "back", 3, {}, 2)), Value(function(w21447, "live", 3, {}, 2))});
}
// back 177552
Value w21518(const Call& c) { Globals& G = *now_; (void)c;     Value p_113105 = c[0]; Value w_113106 = c[1]; Value h4_113107 = c[2]; 
(void)({ const Value t280823[] = {p_113105, w_113106, h4_113107, TX(18051), TX(18052)}; call(G.night10_5906, undefined, t280823, uint32_t(5)); });
Value l_113108 = listed({listed({Value((-0.2)), Value(0.3)})});
{ double i_113109 = 0.0;
for (; (i_113109 <= 14.0); (i_113109 = (i_113109 + 1.0))) {
(void)({ const Value t280825 = l_113108; ({ const Value t280826[] = {listed({Value((({ double t280827 = (i_113109 / 14.0); (t280827 * num(add(w_113106, Value(0.4)))); }) - 0.2)), Value((0.45 + (0.5 * num(({ const Value t280828[] = {Value(i_113109), Value(11.0)}; call(G.hash_260, undefined, t280828, uint32_t(2)); })))))})}; invoke(t280825, NM(2), SITE(185932), t280826, uint32_t(1)); }); });
} }
(void)({ const Value t280829 = l_113108; ({ const Value t280830[] = {listed({add(w_113106, Value(0.2)), Value(0.3)})}; invoke(t280829, NM(2), SITE(185933), t280830, uint32_t(1)); }); });
(void)({ const Value t280831 = p_113105; ({ const Value t280832[] = {l_113108, TX(18053), Value(0.0)}; invoke(t280831, NM(259), SITE(185934), t280832, uint32_t(3)); }); });
(void)({ const Value t280833 = p_113105; ({ const Value t280834[] = {Value((-0.1)), Value((-2.0)), add(w_113106, Value(0.2)), Value(2.42), ({ const Value t280835 = p_113105; ({ const Value t280836[] = {Value(0.0), Value(0.42), Value(0.0), Value((-0.7)), listed({Value(0.0), TX(18054)}), listed({Value(1.0), TX(18055)})}; invoke(t280835, NM(271), SITE(185935), t280836, uint32_t(6)); }); }), Value(0.0)}; invoke(t280833, NM(165), SITE(185936), t280834, uint32_t(6)); }); });
{ double i_113110 = 0.0;
for (; (i_113110 < 34.0); (i_113110 = (i_113110 + 1.0))) {
{
double a2_113111 = (num(({ const Value t280838[] = {Value(i_113110), Value(1.0)}; call(G.hash_260, undefined, t280838, uint32_t(2)); })) * num(w_113106)); double b_113112 = (0.34 - (0.95 * Jpow(num(({ const Value t280839[] = {Value(i_113110), Value(2.0)}; call(G.hash_260, undefined, t280839, uint32_t(2)); })), 1.4))); double s2_113113 = (0.12 + (0.3 * (0.4 - b_113112)));
(void)({ const Value t280840 = p_113105; ({ const Value t280841[] = {listed({listed({Value(a2_113111), Value(b_113112)}), listed({Value((a2_113111 + s2_113113)), Value((b_113112 + 0.03))}), listed({Value((a2_113111 + (s2_113113 * 1.8))), Value((b_113112 - 0.01))})}), TX(18056), Value(0.008)}; invoke(t280840, NM(210), SITE(185937), t280841, uint32_t(3)); }); });
}
} }
(void)({ const Value t280842 = p_113105; ({ const Value t280843[] = {Value((-0.1)), Value(0.3), add(w_113106, Value(0.2)), Value(0.02), TX(4561), Value(0.0)}; invoke(t280842, NM(165), SITE(185938), t280843, uint32_t(6)); }); });
return undefined;
}
// clockhand 177802
Value w21554(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113227 = c[0]; 
return ({ const Value t281115[] = {Value(0.86), Value(0.0), Value(function(w21555, "", 3, {}, 2)), made(SHAPE(2904), {listed({Value(158.0), Value(144.0), Value(134.0)}), listed({listed({Value(0.36), Value(0.36), Value(0.5), Value(0.42), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.6)})}), (equal(get(q2_113227, NM(1066), SITE(186070)), TX(9)) ? listed({listed({Value(1.0), TX(4485), Value((-14.0)), Value(0.5)}), listed({Value(2.2), TX(4489), Value((-4.0)), Value(0.5)})}) : listed({listed({Value(0.6), TX(4489), Value((-8.0)), Value(0.5)}), listed({Value(1.6), TX(4489), Value((-8.0)), Value(0.5)}), listed({Value(2.6), TX(4489), Value((-8.0)), Value(0.5)}), listed({Value(3.6), TX(4489), Value((-8.0)), Value(0.5)})})), Value(function(w21556, "live", 3, {}, 2))})}; call(G.FLAT3_5985, undefined, t281115, uint32_t(4)); });
}
// live 177833
Value w21565(const Call& c) { Globals& G = *now_; (void)c;     Value p_113259 = c[0]; Value t_113260 = c[1]; Value q3_113261 = c[2]; 
bool away3_113262 = (equal(get(q3_113261, NM(1066), SITE(186094)), TX(15046)) && less(({ const Value t281168[] = {q3_113261, t_113260}; call(G.now3_5991, undefined, t281168, uint32_t(2)); }), Value(0.4), 1)); Value b_113263 = add(({ const Value t281169[] = {q3_113261, Value(1.9)}; call(G.pit2_5989, undefined, t281169, uint32_t(2)); }), Value(0.06));
if (away3_113262) {
(void)({ const Value t281170 = p_113259; ({ const Value t281171[] = {Value(0.1), Value(((num(get(q3_113261, NM(227), SITE(186095))) * 0.3) - 0.04)), Value(function(w21566, "", 1, {}, 2))}; invoke(t281170, NM(463), SITE(186096), t281171, uint32_t(3)); }); });
}
(void)f6343(p_113259, TX(2545), (away3_113262 ? 0.74 : 0.4), b_113263, 1.9, made(SHAPE(2910), {t_113260, TX(2203), Value((away3_113262 ? (-1.0) : 1.0)), Value(((({ Value t281175 = ({ Value t281173; t281173 = ({ const Value t281174 = get(q3_113261, NM(491), SITE(186097)); if (t281174.none()) goto L281172; get(t281174, NM(2082), SITE(186098)); }); L281172: t281173; }); !equal(t281175, ({ 0.0; undefined; })); }) && !away3_113262) ? 0.06 : 0.0)), ({ const Value t281176 = q3_113261; ({ const Value t281177[] = {TX(2545), t_113260}; invoke(t281176, NM(2359), SITE(186099), t281177, uint32_t(2)); }); }), (truthy(get(q3_113261, NM(1066), SITE(186100))) ? TX(2) : TX(4733)), (away3_113262 ? TX(2) : (((Jmod(num(t_113260), 9.0) > 6.6) && (Jmod(num(t_113260), 9.0) < 7.4)) ? TX(4714) : TX(2))), Value((!truthy(get(q3_113261, NM(1066), SITE(186101))) && !truthy(get(q3_113261, NM(557), SITE(186102))))), Value(0.4)}));
return undefined;
}
// function 178191
Value w21643(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113510 = c[0]; 
{ double i_113511 = 0.0;
for (; (i_113511 < 4.0); (i_113511 = (i_113511 + 1.0))) {
(void)({ const Value t281799 = p2_113510; ({ const Value t281800[] = {Value((-0.08)), Value((0.04 - (i_113511 * 0.02))), Value((0.15 - (0.04 * num(({ const Value t281801[] = {Value(i_113511), Value(2.0)}; call(G.hash_260, undefined, t281801, uint32_t(2)); }))))), Value(0.003), TX(18211), Value(0.0)}; invoke(t281799, NM(165), SITE(186392), t281800, uint32_t(6)); }); });
} }
(void)({ const Value t281802[] = {p2_113510, TX(18135), Value((-0.02)), Value((-0.05)), Value(0.024), TX(17874), Value(0.06)}; call(G.hand5_5986, undefined, t281802, uint32_t(7)); });
return undefined;
}
// live 178335
Value w21671(const Call& c) { Globals& G = *now_; (void)c;     Value p_113596 = c[0]; Value t_113597 = c[1]; Value q3_113598 = c[2]; 
Value h4_113599 = get(q3_113598, NM(227), SITE(186492)); bool later_113600 = less(({ Value t282012; t282012 = ({ const Value t282013 = get(q3_113598, NM(253), SITE(186493)); if (t282013.none()) goto L282011; get(t282013, NM(153), SITE(186494)); }); L282011: t282012; }), Value(20.0), 1);
(void)({ const Value t282014 = p_113596; ({ const Value t282015[] = {Value(0.42), Value((num(h4_113599) * 0.13)), Value(0.34), Value((num(h4_113599) * 0.42)), ({ const Value t282016 = p_113596; ({ const Value t282017[] = {Value(0.42), Value(0.0), Value(0.76), Value(0.0), listed({Value(0.0), TX(4246)}), listed({Value(0.5), TX(1764)}), listed({Value(1.0), TX(4246)})}; invoke(t282016, NM(271), SITE(186495), t282017, uint32_t(7)); }); }), G.INK22_5942, Value(0.012), Value(0.003)}; invoke(t282014, NM(165), SITE(186496), t282015, uint32_t(8)); }); });
(void)({ const Value t282018 = p_113596; ({ const Value t282019[] = {Value(0.53), Value((num(h4_113599) * 0.24)), Value(0.12), Value((num(h4_113599) * 0.2)), TX(4561), G.INK22_5942, Value(0.01), Value(0.003)}; invoke(t282018, NM(165), SITE(186497), t282019, uint32_t(8)); }); });
(void)({ const Value t282020 = p_113596; ({ const Value t282021[] = {Value(0.59), Value((num(h4_113599) * 0.34)), Value(0.028), TX(3907), G.INK22_5942, Value(0.003)}; invoke(t282020, NM(150), SITE(186498), t282021, uint32_t(6)); }); });
(void)({ const Value t282022 = p_113596; ({ const Value t282023[] = {Value(0.582), Value(((num(h4_113599) * 0.34) + 0.008)), Value(0.008), TX(18242), Value(0.0)}; invoke(t282022, NM(150), SITE(186499), t282023, uint32_t(5)); }); });
for (Walk t282024(listed({listed({Value(0.455), Value(0.19)}), listed({Value(0.725), Value(0.19)}), listed({Value(0.455), Value(0.49)}), listed({Value(0.725), Value(0.49)})})); t282024.next();) { const Value t282025 = listOf(t282024.now()); Value a2_113602 = element(t282025, 0.0); Value b_113603 = element(t282025, 1.0);
(void)({ const Value t282026[] = {p_113596, a2_113602, Value((num(h4_113599) * num(b_113603))), Value(0.015)}; call(G.bolt_5999, undefined, t282026, uint32_t(4)); });
}
if (later_113600) {
{
if (!equal(get(q3_113598, NM(1066), SITE(186500)), TX(2574))) {
for (Walk t282027(listed({listed({Value(0.12), Value(1.0)}), listed({Value(0.3), Value(1.0)})})); t282027.next();) { const Value t282028 = listOf(t282027.now()); Value a2_113604 = element(t282028, 0.0); Value s2_113605 = element(t282028, 1.0);
(void)({ const Value t282029 = p_113596; ({ const Value t282030[] = {add(a2_113604, Value(0.02)), Value((num(h4_113599) * 0.82)), Value(function(w21672, "", 1, {}, 2)), Value(0.0), s2_113605}; invoke(t282029, NM(463), SITE(186501), t282030, uint32_t(5)); }); });
}
}
return undefined;
}
}
double r_113601 = (truthy(get(q3_113598, NM(557), SITE(186502))) ? 0.0 : (0.3 * Jmax(0.0, num(({ const Value t282031[] = {Value((num(t_113597) * 2.4))}; call(G.sin11_5945, undefined, t282031, uint32_t(1)); })))));
(void)({ const Value t282032 = p_113596; ({ const Value t282033[] = {Value(0.725), Value((num(h4_113599) * 0.49)), Value(function(w21673, "", 1, {}, 2)), Value(((-0.2) + r_113601))}; invoke(t282032, NM(463), SITE(186503), t282033, uint32_t(4)); }); });
(void)({ const Value t282034 = p_113596; ({ const Value t282035[] = {Value(0.42), Value((num(h4_113599) * 0.6)), Value(0.26), Value(0.035), TX(3936), G.INK22_5942, Value(0.004), Value(0.0025)}; invoke(t282034, NM(165), SITE(186504), t282035, uint32_t(8)); }); });
(void)({ const Value t282036 = p_113596; ({ const Value t282037[] = {Value(0.52), Value(((num(h4_113599) * 0.6) + 0.006)), Value(0.06), Value(0.022), TX(18243), G.INK22_5942, Value(0.008), Value(0.002)}; invoke(t282036, NM(165), SITE(186505), t282037, uint32_t(8)); }); });
(void)({ const Value t282038 = p_113596; ({ const Value t282039[] = {Value((0.55 + (0.006 * num(({ const Value t282040[] = {Value((num(t_113597) * 0.8))}; call(G.sin11_5945, undefined, t282040, uint32_t(1)); }))))), Value(((num(h4_113599) * 0.6) + 0.017)), Value(0.009), Value(0.007), TX(16999), TX(18244), Value(0.0014)}; invoke(t282038, NM(252), SITE(186506), t282039, uint32_t(7)); }); });
(void)({ const Value t282041[] = {p_113596, t_113597, Value(0.9), h4_113599, Value(34.0)}; call(G.drops_5964, undefined, t282041, uint32_t(5)); });
return undefined;
}
// function 178398
Value w21684(const Call& c) { Globals& G = *now_; (void)c;     Value p3_113638 = c[0]; 
(void)({ const Value t282117[] = {p3_113638, TX(18252), Value(0.03), Value(0.055), Value(0.019), TX(17506)}; call(G.hand5_5986, undefined, t282117, uint32_t(6)); });
(void)({ const Value t282118[] = {p3_113638, TX(18253), Value(0.03), Value(0.026), Value(0.021), TX(17506)}; call(G.hand5_5986, undefined, t282118, uint32_t(6)); });
return undefined;
}
// function 178421
Value w21690(const Call& c) { Globals& G = *now_; (void)c;     Value p_113655 = c[0]; Value w_113656 = c[1]; Value h4_113657 = c[2]; 
(void)({ const Value t282150[] = {p_113655, w_113656, h4_113657, TX(18268)}; call(G.boards10_5997, undefined, t282150, uint32_t(4)); });
return undefined;
}
// from3 178814
Value f21755(Value lines5_113858, Value at15_113859, Value name_113853, Value l_113856) { 
for (Walk t282716(lines5_113858); t282716.next();) { Value q2_113860 = t282716.now();
if (equal(element(q2_113860, 0.0), TX(345))) {
(void)(at15_113859 = element(q2_113860, 1.0));
} else {
if (truthy(({ const Value t282717 = element(q2_113860, 0.0); !truthy(t282717) ? t282717 : Value(equal(at15_113859, name_113853)); }))) {
(void)({ const Value t282718 = l_113856; ({ const Value t282719[] = {element(q2_113860, 0.0)}; invoke(t282718, NM(246), SITE(186985), t282719, uint32_t(1)); }); });
}
}
}
return undefined;
}
// read5 179787
Value w22001(const Call& c) { (void)c;     Value f3_114349 = c[0]; 
return ({ const Value t284662 = ({ const Value t284660[] = {({ const Value t284661[] = {glue({TX(18628), f3_114349, TX(14282)}), TX(13541)}; construct(global(NM(3355), SITE(189038)), t284661, uint32_t(2)); })}; call(global(NM(1247), SITE(189037)), undefined, t284660, uint32_t(1)); }); ({ const Value t284663[] = {Value(function(w22002, "", 1, {}, 2))}; invoke(t284662, NM(1258), SITE(189039), t284663, uint32_t(1)); }); });
}
// pro 180822
Value w22090(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(call(G.boxNow_6134, undefined, nullptr, uint32_t(0)), Value(2.0)) && !truthy(get(get(G.S36_6058, NM(1075), SITE(189726)), NM(688), SITE(189727)))));
}
// function 181665
Value w22264(const Call& c) { Globals& G = *now_; (void)c;   const Value v_114680 = c.fn->held_()[0];  Value e_114681 = c[0]; 
return ({ const Value t286113[] = {element(e_114681, 0.0), v_114680}; call(G.isOn_6277, undefined, t286113, uint32_t(2)); });
}
// tag 181758
Value w22317(const Call& c) { Globals& G = *now_; (void)c;     Value b_114759 = c[0]; 
Value n3_114760 = ({ const Value t286470 = ({ const Value t286468 = b_114759; ({ const Value t286469[] = {TX(69)}; invoke(t286468, NM(4184), SITE(190714), t286469, uint32_t(1)); }); }); truthy(t286470) ? t286470 : get(b_114759, NM(93), SITE(190715)); });
if (truthy(({ const Value t286483 = ({ const bool t286476 = !truthy(n3_114760); t286476 ? Value(t286476) : ({ const Value t286475 = ({ const Value t286471 = get(G.body2_6032, NM(18), SITE(190716)); ({ const Value t286472[] = {TX(19161)}; invoke(t286471, NM(2416), SITE(190717), t286472, uint32_t(1)); }); }); !truthy(t286475) ? t286475 : ({ const Value t286473 = get(b_114759, NM(18), SITE(190718)); ({ const Value t286474[] = {TX(61)}; invoke(t286473, NM(2416), SITE(190719), t286474, uint32_t(1)); }); }); }); }); truthy(t286483) ? t286483 : ({ const Value t286482 = ({ const Value t286477 = G.USED_6321; ({ const Value t286478[] = {n3_114760}; invoke(t286477, NM(88), SITE(190720), t286478, uint32_t(1)); }); }); !truthy(t286482) ? t286482 : Value(less(({ Value t286481 = G.often2_6320; ({ const Value t286480 = add(({ const Value t286479 = element(G.often2_6320, n3_114760); truthy(t286479) ? t286479 : Value(0.0); }), Value(1.0)); put(t286481, n3_114760, t286480); t286480; }); }), Value(2.0), 1)); }); }))) {
return undefined;
}
if (truthy(({ const Value t286484 = b_114759; ({ const Value t286485[] = {TX(13959)}; invoke(t286484, NM(3660), SITE(190721), t286485, uint32_t(1)); }); }))) {
(void)(G.tagged_6319 = b_114759);
}
(void)({ const Value t286486 = n3_114760; set(G.TAG2_6317, NM(93), t286486, SITE(190722)); t286486; });
(void)({ const bool t286487 = false; set(G.TAG2_6317, NM(1096), Value(t286487), SITE(190723)); t286487; });
Value r_114761 = ({ const Value t286488 = b_114759; invoke(t286488, NM(11), SITE(190724), nullptr, uint32_t(0)); }); Value q2_114762 = ({ const Value t286489 = G.TAG2_6317; invoke(t286489, NM(11), SITE(190725), nullptr, uint32_t(0)); });
(void)({ Value t286495 = get(G.TAG2_6317, NM(22), SITE(190731)); ({ const Value t286494 = add(Value(Jmax(6.0, ({ double t286493 = (({ Value t286490 = global(NM(9), SITE(190726)); (num(t286490) - num(get(q2_114762, NM(29), SITE(190727)))); }) - 6.0); Jmin(t286493, (({ Value t286492 = ({ Value t286491 = get(r_114761, NM(12), SITE(190728)); add(t286491, get(r_114761, NM(332), SITE(190729))); }); (num(t286492) - num(get(q2_114762, NM(29), SITE(190730)))); }) / 2.0)); }))), TX(8)); set(t286495, NM(12), t286494, SITE(190732)); t286494; }); });
(void)({ Value t286498 = get(G.TAG2_6317, NM(22), SITE(190735)); ({ const Value t286497 = add(Value(Jmax(6.0, (({ Value t286496 = get(r_114761, NM(13), SITE(190733)); (num(t286496) - num(get(q2_114762, NM(42), SITE(190734)))); }) - 8.0))), TX(8)); set(t286498, NM(13), t286497, SITE(190736)); t286497; }); });
(void)(G.tagT_6318 = ({ const Value t286499[] = {G.untag_6322, Value(1600.0)}; call(global(NM(583), SITE(190737)), undefined, t286499, uint32_t(2)); }));
return undefined;
}
// main 181828
Value w22333(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t286566 = 0.0; set(G.S36_6058, NM(454), Value(t286566), SITE(190780)); t286566; });
(void)({ const Value t286567 = G.RESET_6335; invoke(t286567, NM(2398), SITE(190781), nullptr, uint32_t(0)); });
(void)({ const double t286568 = 2.0; set(G.S36_6058, NM(368), Value(t286568), SITE(190782)); t286568; });
(void)({ const Value t286569[] = {made(SHAPE(2985), {Value(0.9), Value(0.0), Value(2.0)})}; call(G.put6_6328, undefined, t286569, uint32_t(1)); });
(void)({ const Value t286570[] = {made(SHAPE(2986), {({ Obj* t286571 = object(4); copyInto(t286571, get(G.S36_6058, NM(589), SITE(190783))); t286571->put(NM(1012), Value(0.0)); t286571->put(NM(4180), Value(0.0)); t286571->put(NM(4179), Value(0.0)); Value{t286571}; }), ({ Obj* t286572 = object(2); copyInto(t286572, get(G.S36_6058, NM(2429), SITE(190784))); copyInto(t286572, ({ const Value t286573[] = {G.CONTROLS_6056, G.ELSE2_6333}; call(G.only_6334, undefined, t286573, uint32_t(2)); })); Value{t286572}; })})}; call(G.put6_6328, undefined, t286570, uint32_t(1)); });
for (Walk t286574(listed({TX(14370), TX(14368), TX(1864), TX(14375)})); t286574.next();) { Value k_114782 = t286574.now();
(void)({ const Value t286575 = G.tour_6350; ({ const Value t286576[] = {k_114782, element(G.TOUR_4982, k_114782)}; invoke(t286575, NM(482), SITE(190785), t286576, uint32_t(2)); }); });
}
(void)({ const Value t286577 = G.tour_6350; invoke(t286577, NM(404), SITE(190786), nullptr, uint32_t(0)); });
(void)f6383();
(void)f6375(undefined);
(void)f6419();
return undefined;
}
// function 182573
Value w22485(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.aUp_6200, undefined, nullptr, uint32_t(0));
(void)f6410(Value(false));
return undefined;
}
// hint2 182669
Value w22508(const Call& c) { Globals& G = *now_; (void)c;     Value e_114913 = c[0]; Value a2_114914 = c[1]; 
Value n3_114915 = (truthy(a2_114914) ? ({ const Value t287356 = G.pad2_6376; ({ const Value t287357[] = {element(get(G.pad2_6376, NM(16), SITE(191407)), a2_114914)}; invoke(t287356, NM(65), SITE(191408), t287357, uint32_t(1)); }); }) : TX(2));
if (!equal(get(get(e_114913, NM(86), SITE(191409)), NM(897), SITE(191410)), n3_114915)) {
(void)({ const Value t287358 = n3_114915; set(get(e_114913, NM(86), SITE(191411)), NM(897), t287358, SITE(191412)); t287358; });
}
return undefined;
}
// function 183492
Value w22533(const Call& c) { (void)c;     Value b_114967 = c[0]; 
return ({ const Value t287508 = Value(function(w22534, "", 0, {b_114967}, 2)); set(b_114967, NM(3657), t287508, SITE(191623)); t287508; });
}
void endOf1() {}
extern const Place PLACES1[] = {{(const void*)f115, "mould.js:28 watch2"},
{(const void*)w120, "mould.js:31 function"},
{(const void*)w149, "germanykit.js:13 beam"},
{(const void*)w156, "germanykit.js:21 gable"},
{(const void*)w215, "germanyview.js:109 function"},
{(const void*)f248, "germanystation.js:117 lit7"},
{(const void*)f512, "edgelight.js:5 crest"},
{(const void*)w624, "carart.js:1301 function"},
{(const void*)f982, "roadbeasts.js:70 bird"}, {(const void*)w982, "roadbeasts.js:70 bird"},
{(const void*)w1072, "roadstop.js:35 rect"},
{(const void*)g1339, "stationlocal.js:162 function"}, {(const void*)w1339, "stationlocal.js:162 function"},
{(const void*)w1345, "stationlocal.js:163 function"},
{(const void*)g1692, "stationmoon.js:30 function"}, {(const void*)w1692, "stationmoon.js:30 function"},
{(const void*)f1787, "blobs.js:3 inPool"},
{(const void*)f1798, "cloudpaint.js:79 range"},
{(const void*)f1981, "roadpaint.js:66 max12"},
{(const void*)w2063, "light.js:140 function"},
{(const void*)f2067, "light.js:167 w"},
{(const void*)f2082, "roadview.js:170 h4"},
{(const void*)w2164, "roadview.js:441 function"},
{(const void*)f2276, "roadview.js:670 at15"},
{(const void*)f2331, "roadview.js:762 far_2"},
{(const void*)f2467, "roadview.js:742 laneZ3"}, {(const void*)w2467, "roadview.js:742 laneZ3"},
{(const void*)w2516, "alpsvillage.js:35 function"},
{(const void*)f2550, "nevadaview.js:77 r"},
{(const void*)w2738, "nevadacity.js:160 r"},
{(const void*)f2752, "africahouses.js:29 tank2"},
{(const void*)w2793, "africaview.js:107 function"},
{(const void*)f2854, "asiaview.js:89 lo"},
{(const void*)f2951, "asiaplaces.js:71 r"},
{(const void*)f2992, "africaplaces.js:41 R5"},
{(const void*)w2995, "africaplaces.js:45 function"},
{(const void*)f3049, "floridaview.js:90 canal"},
{(const void*)f3054, "floridaview.js:98 domes"},
{(const void*)f3060, "floridaview.js:117 at15"},
{(const void*)w3284, "mooncity.js:129 function"},
{(const void*)f3364, "mooncity.js:231 r"},
{(const void*)f3393, "moonsky.js:24 due"},
{(const void*)w3615, "japantokyo.js:135 function"},
{(const void*)w3696, "japantowns.js:20 function"},
{(const void*)f3703, "japantowns.js:29 r"},
{(const void*)f3799, "stamps.js:71 sum5"},
{(const void*)f3828, "coarse.js:68 spot6"},
{(const void*)f3837, "coarse.js:86 foot8"},
{(const void*)w3968, "earth.js:83 function"},
{(const void*)f3980, "earth.js:88 beds2"},
{(const void*)w4131, "sites.js:287 fields"},
{(const void*)f4141, "sites.js:312 joint3"},
{(const void*)w4170, "sites.js:340 function"},
{(const void*)f4210, "canyon.js:15 below3"},
{(const void*)w4282, "form3.js:69 function"},
{(const void*)f4376, "form3.js:172 root"},
{(const void*)w4379, "form3.js:172 function"},
{(const void*)w4395, "form3.js:190 function"},
{(const void*)f4432, "houses.js:32 at15"}, {(const void*)w4432, "houses.js:32 at15"},
{(const void*)w4439, "houses.js:36 sheet"},
{(const void*)w4506, "meet.js:10 heading"},
{(const void*)f4529, "meet.js:61 disc"},
{(const void*)f4589, "lines.js:12 picture3"},
{(const void*)f4591, "lines.js:17 pt"},
{(const void*)w4622, "skyline.js:14 paint"},
{(const void*)f4623, "cliffs.js:5 cliffs"},
{(const void*)w4713, "solid.js:9 function"},
{(const void*)w4740, "solid.js:26 shape9"},
{(const void*)f4753, "solid.js:42 up6"},
{(const void*)f4845, "solid.js:96 quad2"},
{(const void*)f4900, "traffic.js:20 round11"},
{(const void*)f4941, "traffic.js:375 stack2"},
{(const void*)f5049, "sides.js:15 V5"},
{(const void*)f5062, "scene.js:111 rolled"},
{(const void*)w5083, "crash.js:132 function"},
{(const void*)f5104, "order.js:10 up6"},
{(const void*)w5126, "ground.js:34 function"},
{(const void*)f5139, "surround.js:15 corner2"},
{(const void*)w5225, "builder.js:15 function"},
{(const void*)f5230, "builder.js:18 cost"},
{(const void*)w5268, "builder.js:69 ok"},
{(const void*)w5304, "story.js:573 function"},
{(const void*)w5383, "career.js:369 function"},
{(const void*)f5385, "career.js:375 slow5"},
{(const void*)w5433, "career.js:651 run7"},
{(const void*)w5451, "career.js:716 function"},
{(const void*)w5753, "shopollie.js:73 function"},
{(const void*)f5787, "shopollie.js:152 engine2"}, {(const void*)w5787, "shopollie.js:152 engine2"},
{(const void*)f5853, "shophome.js:53 hang2"},
{(const void*)w5867, "shophome.js:58 function"},
{(const void*)w5869, "shophome.js:60 function"},
{(const void*)w5966, "shopshed.js:171 view"},
{(const void*)w5978, "shopshed.js:191 at"},
{(const void*)w6079, "shopshed.js:287 function"},
{(const void*)f6080, "shopshed.js:292 ribbon"},
{(const void*)f6106, "shoppaint.js:40 booth"},
{(const void*)f6191, "shopacts.js:119 rub"},
{(const void*)w6296, "shopbig.js:26 function"},
{(const void*)w6361, "storyart.js:152 function"},
{(const void*)w6523, "draw.js:87 function"},
{(const void*)w6566, "draw.js:189 function"},
{(const void*)w6664, "draw.js:347 X"},
{(const void*)w6719, "dials2.js:79 live"},
{(const void*)w6809, "dials2.js:329 function"},
{(const void*)w6822, "dials2.js:357 max"},
{(const void*)w6864, "swaps.js:8 bodyOf"},
{(const void*)w6917, "dials.js:95 crackle"},
{(const void*)w7030, "dials.js:323 live"},
{(const void*)w7129, "dials.js:458 P"},
{(const void*)w7174, "dials.js:592 alarms"},
{(const void*)w7240, "clocks.js:206 large"},
{(const void*)w7255, "clocks.js:213 small"},
{(const void*)w7274, "clocks.js:237 clock"},
{(const void*)w7320, "report.js:7 mid"},
{(const void*)w7348, "report.js:37 function"},
{(const void*)w7567, "form.js:40 rect"},
{(const void*)w7647, "germanyview.js:87 function"},
{(const void*)w7686, "germanchurches.js:34 draw"},
{(const void*)w7705, "germanydom.js:12 windowsLit"},
{(const void*)w7740, "germanydom.js:66 function"},
{(const void*)w7747, "germanydom.js:90 stadium"},
{(const void*)w7781, "pumproofs.js:36 capColour"},
{(const void*)f7858, "germanystation.js:97 on13"},
{(const void*)w7864, "alpsview.js:7 sun"},
{(const void*)f7907, "alpsview.js:70 way3"},
{(const void*)w7981, "alpsview.js:172 camp"},
{(const void*)w7996, "germanysights.js:26 furnace"},
{(const void*)w8021, "germanysights.js:86 oldskyline"},
{(const void*)f8033, "germanysights.js:102 pil"},
{(const void*)w8080, "germanyland.js:16 lakes"},
{(const void*)w8086, "germanyland.js:25 function"},
{(const void*)w8402, "carpipes.js:32 round4"},
{(const void*)w8490, "roadcars.js:23 function"},
{(const void*)w8545, "roadkit.js:9 kitAt"},
{(const void*)w8601, "roadclose.js:10 fresh"},
{(const void*)w8703, "roadhand.js:20 theirs"},
{(const void*)w8735, "roadhand.js:106 backs"},
{(const void*)w8847, "figure.js:19 argue"},
{(const void*)w8851, "figure.js:23 drink"},
{(const void*)w8971, "fauna.js:11 function"},
{(const void*)w8984, "fauna.js:114 function"},
{(const void*)w9062, "roadside.js:83 spot"},
{(const void*)w9182, "stationkinds.js:152 reedy"},
{(const void*)w9293, "stationlocal.js:38 function"},
{(const void*)g9333, "stationplays.js:80 function"}, {(const void*)w9333, "stationplays.js:80 function"},
{(const void*)g9469, "stationlife.js:97 wait"}, {(const void*)w9469, "stationlife.js:97 wait"},
{(const void*)g9471, "stationlife.js:100 until"}, {(const void*)w9471, "stationlife.js:100 until"},
{(const void*)w9559, "stationlife.js:200 lane"},
{(const void*)w9618, "stationlife.js:261 table"},
{(const void*)w9650, "stationlife.js:264 handcart"},
{(const void*)w9806, "roadage.js:50 keep"},
{(const void*)w9855, "roadage.js:97 function"},
{(const void*)w9883, "roadage.js:146 bite"},
{(const void*)w9909, "roadage.js:172 function"},
{(const void*)w9934, "cloudpaint.js:92 cb"},
{(const void*)w9952, "cloudpaint.js:153 function"},
{(const void*)w10016, "weather.js:67 put"},
{(const void*)w10032, "weather.js:96 line"},
{(const void*)w10152, "weatherview.js:7 cut"},
{(const void*)f10178, "weatherview.js:89 lay3"},
{(const void*)w10240, "shopthings.js:38 clip"},
{(const void*)w10278, "shopthings.js:106 function"},
{(const void*)w10399, "roaddust.js:50 haze"},
{(const void*)w10428, "light.js:18 rgb5"},
{(const void*)w10530, "roadview.js:157 function"},
{(const void*)w10639, "alpsvillage.js:30 runOf"},
{(const void*)w10735, "alpsregions.js:24 species"},
{(const void*)w10856, "nevadaview.js:27 low3"},
{(const void*)w10877, "nevadaview.js:42 pinyon"},
{(const void*)w10925, "nevadaview.js:236 truckstop"},
{(const void*)w10981, "nevadaview.js:298 function"},
{(const void*)w11120, "lap.js:9 sail"},
{(const void*)w11128, "nevadasights.js:7 people3"},
{(const void*)w11150, "nevadasights.js:29 function"},
{(const void*)w11166, "nevadasights.js:49 hoodoos"},
{(const void*)w11221, "nevadasights.js:112 function"},
{(const void*)w11298, "nevadalittles.js:27 walkers"},
{(const void*)w11352, "nevadalittles.js:104 lakeanglers"},
{(const void*)w11374, "nevadalittles.js:129 chipmunk"},
{(const void*)w11377, "nevadalittles.js:132 basesign"},
{(const void*)w11378, "nevadalittles.js:134 planepole"},
{(const void*)w11484, "nevadacity.js:121 rafts"},
{(const void*)w11601, "africalittles.js:33 function"},
{(const void*)w11632, "africalittles.js:48 function"},
{(const void*)w11641, "africalittles.js:56 function"},
{(const void*)w11676, "africalittles.js:85 nightgrill"},
{(const void*)w11711, "africaview.js:27 function"},
{(const void*)w11813, "stalls.js:23 function"},
{(const void*)w11840, "africamarket.js:21 function"},
{(const void*)w11863, "africamarket.js:38 coconuts"},
{(const void*)w11964, "asiaview.js:191 bank4"},
{(const void*)w12064, "asiaview.js:414 function"},
{(const void*)w12142, "asiaplaces.js:199 teakhall"},
{(const void*)w12227, "africaplaces.js:132 surfers"},
{(const void*)f12248, "africaplaces.js:150 q2"},
{(const void*)w12310, "africaplaces.js:229 cococlimb"},
{(const void*)w12325, "africa.js:9 hot2"},
{(const void*)w12328, "africa.js:12 roll2"},
{(const void*)w12333, "africa.js:20 stream2"},
{(const void*)w12411, "asiabazaar.js:28 helmets"},
{(const void*)w12430, "asiabazaar.js:52 function"},
{(const void*)w12471, "asia.js:18 function"},
{(const void*)w12525, "floridaview.js:23 liveoak"},
{(const void*)w12532, "floridaview.js:30 soft4"},
{(const void*)w12656, "floridaview.js:258 pelicanposts"},
{(const void*)w12764, "floridaplaces.js:170 stonefort"},
{(const void*)w12830, "floridaplaces.js:235 function"},
{(const void*)w12940, "florida.js:45 species"},
{(const void*)w13012, "moonplace.js:25 chapter"},
{(const void*)w13035, "moonstamp.js:15 area"},
{(const void*)w13222, "mooncity.js:127 PX"},
{(const void*)w13224, "mooncity.js:127 span"},
{(const void*)w13248, "mooncity.js:244 function"},
{(const void*)w13288, "moonlockview.js:64 ROOF2"},
{(const void*)w13527, "japankit.js:99 susuki"},
{(const void*)w13766, "japanlittles.js:67 ricework"},
{(const void*)w13813, "japanlittles.js:113 couple"},
{(const void*)w13970, "stamps.js:30 go4"},
{(const void*)w13981, "stamps.js:43 tree"},
{(const void*)w14145, "rails.js:51 function"},
{(const void*)f14148, "rails.js:62 r"}, {(const void*)w14148, "rails.js:62 r"},
{(const void*)f14149, "rails.js:62 place9"},
{(const void*)w14186, "sites.js:21 pick"},
{(const void*)w14243, "sites.js:100 scaffold"},
{(const void*)w14380, "backs.js:6 nevada"},
{(const void*)w14382, "backs.js:8 asia"},
{(const void*)w14497, "moon.js:89 function"},
{(const void*)w14517, "moon.js:112 function"},
{(const void*)w14533, "moon.js:125 dome"},
{(const void*)w14578, "moon.js:152 function"},
{(const void*)w14621, "moon.js:161 function"},
{(const void*)f14679, "moon.js:224 quad2"},
{(const void*)w14739, "houses.js:6 recolour"},
{(const void*)w14791, "loose.js:28 travel"},
{(const void*)w14916, "scene.js:137 wetAt"},
{(const void*)w14988, "scene.js:210 function"},
{(const void*)w15033, "scene.js:257 post"},
{(const void*)f15057, "scene.js:280 dim15"},
{(const void*)w15113, "scene.js:343 function"},
{(const void*)w15138, "scene.js:364 function"},
{(const void*)w15174, "scene.js:430 at15"},
{(const void*)f15289, "traffic.js:15 e"},
{(const void*)w15418, "traffic.js:284 nose"},
{(const void*)w15422, "traffic.js:288 back"},
{(const void*)w15456, "traffic.js:356 back"},
{(const void*)w15658, "traffic.js:676 nose"},
{(const void*)w15748, "young.js:12 function"},
{(const void*)w15753, "young.js:16 secOf"},
{(const void*)w15873, "street.js:145 bonnet"},
{(const void*)w15877, "street.js:181 front"},
{(const void*)w15937, "icons.js:26 knob"},
{(const void*)w16075, "cars2.js:149 function"},
{(const void*)w16137, "hoods.js:9 gap2"},
{(const void*)w16207, "hoods.js:104 draw"},
{(const void*)w16209, "hoods.js:107 draw"},
{(const void*)w16289, "maker.js:14 constructor"},
{(const void*)w16325, "mirror.js:24 function"},
{(const void*)w16385, "moonview.js:47 stamp"},
{(const void*)w16429, "yard.js:20 round"},
{(const void*)w16466, "others.js:18 shows2"},
{(const void*)w16491, "others.js:66 function"},
{(const void*)w16528, "hall.js:9 function"},
{(const void*)w16692, "room.js:68 function"},
{(const void*)w16832, "glass.js:3 clamp16"},
{(const void*)w16885, "scene.js:127 scratch"},
{(const void*)w16898, "scene.js:140 hot"},
{(const void*)w16942, "scene.js:286 playing"},
{(const void*)f16968, "scene.js:385 call_"},
{(const void*)w17091, "crash.js:111 steam"},
{(const void*)w17113, "ride.js:23 set8"},
{(const void*)w17162, "strip.js:39 draw"},
{(const void*)w17293, "ground.js:24 stretch2"},
{(const void*)w17364, "crowd.js:238 start"},
{(const void*)w17403, "crowd.js:290 function"},
{(const void*)w17524, "surroundlife.js:125 function"},
{(const void*)w17591, "surroundlife.js:197 big2"},
{(const void*)w17689, "surround.js:88 function"},
{(const void*)w17721, "surround.js:121 function"},
{(const void*)w17745, "surround.js:147 function"},
{(const void*)w17849, "surround.js:278 drone"},
{(const void*)w17979, "radio.js:28 constructor"},
{(const void*)w18042, "announcer.js:67 function"},
{(const void*)w18065, "announcer.js:85 function"},
{(const void*)w18091, "announcer.js:107 function"},
{(const void*)w18113, "announcer.js:128 function"},
{(const void*)f18128, "stage.js:45 act5"},
{(const void*)w18139, "stage.js:75 function"},
{(const void*)f18148, "stage.js:100 R5"},
{(const void*)w18253, "venue.js:119 function"},
{(const void*)w18306, "venue.js:178 function"},
{(const void*)w18350, "roadfeel.js:9 step"},
{(const void*)w18386, "tour.js:66 rest3"},
{(const void*)w18537, "hello.js:41 function"},
{(const void*)w18552, "hello.js:57 fill"},
{(const void*)w18585, "pad.js:41 function"},
{(const void*)w18695, "story.js:149 act"},
{(const void*)w18730, "story.js:222 log"},
{(const void*)w19011, "career.js:274 person5"},
{(const void*)w19096, "career.js:486 ok"},
{(const void*)w19103, "career.js:488 title"},
{(const void*)w19187, "career.js:554 function"},
{(const void*)w19273, "career.js:638 fits"},
{(const void*)w19344, "career.js:950 kms"},
{(const void*)w19421, "career.js:1011 function"},
{(const void*)w19624, "shopmarta.js:1 plan"},
{(const void*)w19678, "shopway.js:3 S15"},
{(const void*)w19775, "shopollie.js:84 function"},
{(const void*)w19892, "shopollie.js:191 function"},
{(const void*)w19929, "shopdrive.js:1 key"},
{(const void*)w19947, "shopdrive.js:27 function"},
{(const void*)w19980, "shophome.js:5 function"},
{(const void*)w20011, "shophome.js:39 mowed"},
{(const void*)w20028, "shophome.js:89 function"},
{(const void*)w20030, "shophome.js:89 function"},
{(const void*)w20086, "shophome.js:135 function"},
{(const void*)w20153, "shopshed.js:58 function"},
{(const void*)w20194, "shopshed.js:102 function"},
{(const void*)w20226, "shopshed.js:161 dead"},
{(const void*)w20268, "shopacts.js:169 function"},
{(const void*)w20345, "shoplife.js:35 function"},
{(const void*)w20528, "shop.js:57 function"},
{(const void*)w20634, "shopview.js:44 function"},
{(const void*)w20681, "shopdeal.js:81 pushed2"},
{(const void*)w20689, "shopdeal.js:104 function"},
{(const void*)w20746, "shopfilm.js:43 function"},
{(const void*)w20832, "firstplaces.js:122 function"},
{(const void*)w20836, "firstplaces.js:126 function"},
{(const void*)w20839, "firstplaces.js:142 box"},
{(const void*)w21029, "tin.js:104 function"},
{(const void*)w21064, "lastweek.js:65 function"},
{(const void*)f21114, "weekcard.js:58 one9"},
{(const void*)w21140, "weekcard.js:94 function"},
{(const void*)f21208, "weekcard.js:138 car3"},
{(const void*)w21248, "weekcard.js:165 live"},
{(const void*)w21422, "storyart.js:98 function"},
{(const void*)w21445, "storyart.js:110 rail"},
{(const void*)w21518, "storyart.js:142 back"},
{(const void*)w21554, "storyart.js:171 clockhand"},
{(const void*)w21565, "storyart.js:175 live"},
{(const void*)w21643, "storyart.js:204 function"},
{(const void*)w21671, "storyart.js:213 live"},
{(const void*)w21684, "storyart.js:216 function"},
{(const void*)w21690, "storyart.js:219 function"},
{(const void*)f21755, "storyview.js:32 from3"},
{(const void*)w22001, "main.js:20 read5"},
{(const void*)w22090, "main.js:250 pro"},
{(const void*)w22264, "main.js:395 function"},
{(const void*)w22317, "main.js:434 tag"},
{(const void*)w22333, "main.js:448 main"},
{(const void*)w22485, "main.js:552 function"},
{(const void*)w22508, "main.js:562 hint2"},
{(const void*)w22533, "main.js:726 function"},
{(const void*)endOf1, nullptr}};
extern const size_t PLACED1 = sizeof PLACES1 / sizeof(Place);
