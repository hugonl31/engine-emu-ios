#include "game.hpp"
// function 9149
Value w19(const Call& c) { Globals& G = *now_; (void)c;   const Value x_8683 = c.fn->held_()[0]; const Value y_8684 = c.fn->held_()[1];  Value l_8685 = c[0]; 
return ({ const Value t378[] = {l_8685, x_8683, y_8684}; call(G.inside_277, undefined, t378, uint32_t(3)); });
}
// function 9308
Value w32(const Call& c) { (void)c;     Value p_8836 = c[0]; 
return listed({element(p_8836, 0.0), Value((num(element(p_8836, 1.0)) - 0.003))});
}
// edge8 9445
bool f41(Value i_8951, Value j_8952, Value d_8953, double a2_8939, double b_8940, Value M7_8936, double W9_8937) { 
return (equal(d_8953, Value(0.0)) ? (f40(i_8951, j_8952, a2_8939, b_8940, M7_8936, W9_8937) && !f40(i_8951, Value((num(j_8952) - 1.0)), a2_8939, b_8940, M7_8936, W9_8937)) : (equal(d_8953, Value(1.0)) ? (f40(Value((num(i_8951) - 1.0)), j_8952, a2_8939, b_8940, M7_8936, W9_8937) && !f40(i_8951, j_8952, a2_8939, b_8940, M7_8936, W9_8937)) : (equal(d_8953, Value(2.0)) ? (({ double t559 = (num(i_8951) - 1.0); f40(Value(t559), Value((num(j_8952) - 1.0)), a2_8939, b_8940, M7_8936, W9_8937); }) && !f40(Value((num(i_8951) - 1.0)), j_8952, a2_8939, b_8940, M7_8936, W9_8937)) : (f40(i_8951, Value((num(j_8952) - 1.0)), a2_8939, b_8940, M7_8936, W9_8937) && !({ double t560 = (num(i_8951) - 1.0); f40(Value(t560), Value((num(j_8952) - 1.0)), a2_8939, b_8940, M7_8936, W9_8937); })))));
}
// stretches 9581
Value f44(Value land2_8993, Value R6_8994, Value road7_8995, Value seed2_8996, Value id_8997, Value L5_8998, Value items_8999) { Globals& G = *now_; 
Value first4_9000 = ({ const Value t583[] = {land2_8993, R6_8994, road7_8995}; call(G.usual_307, undefined, t583, uint32_t(3)); }); Value out10_9001 = listed({made(SHAPE(4), {Value(0.0), first4_9000})}); Value q2_9002 = ({ const Value t587 = ({ const Value t584 = global(NM(50), SITE(275)); ({ const Value t585[] = {({ const Value t586[] = {land2_8993, R6_8994, road7_8995}; call(G.wantOf_306, undefined, t586, uint32_t(3)); })}; invoke(t584, NM(71), SITE(276), t585, uint32_t(1)); }); }); ({ const Value t588[] = {Value(function(w45, "", 1, {}, 2))}; invoke(t587, NM(70), SITE(277), t588, uint32_t(1)); }); }); Value cell3_9003 = element(G.CELL_303, road7_8995);
if (((!truthy(lengthOf(q2_9002, SITE(278))) || !truthy(cell3_9003)) || less(L5_8998, Value(5000.0), 0))) {
return out10_9001;
}

{ Box* k_9012 = box(Value(0.0));
for (bool t589 = false;; t589 = true) { if (t589) { k_9012 = box(k_9012->v); (k_9012->v = Value((num(k_9012->v) + 1.0)));
 } if (!({ double t590 = (num(add(k_9012->v, Value(0.5))) * num(cell3_9003)); (t590 < (num(L5_8998) - 1500.0)); })) break;
{

Value u_9014 = f49(Value(0.0), seed2_8996, id_8997, k_9012); Value what_9015 = null;
for (Walk t591(q2_9002); t591.next();) { const Value t592 = listOf(t591.now()); Value name_9019 = element(t592, 0.0); Value p_9020 = element(t592, 1.0);
if (less((u_9014 = Value(({ Value t593 = u_9014; (num(t593) - (num(p_9020) * 1.25)); }))), Value(0.0), 0)) {
{
(void)(what_9015 = name_9019);
break;
}
}
}
if (!truthy(what_9015)) {
continue;
}
double from4_9016 = Jmax(1400.0, ({ double t594 = ((num(k_9012->v) * num(cell3_9003)) + 300.0); (t594 + (900.0 * num(f49(Value(1.0), seed2_8996, id_8997, k_9012)))); })); double to2_9017 = ({ double t596 = (num(L5_8998) - 1400.0); Jmin(t596, ({ double t595 = (num(k_9012->v) * num(cell3_9003)); (t595 + (num(cell3_9003) * (0.72 + (0.24 * num(f49(Value(2.0), seed2_8996, id_8997, k_9012)))))); })); });
if (((to2_9017 - from4_9016) < 1500.0)) {
continue;
}
if (equal(what_9015, TX(37))) {
{
Value x_9021 = Value(from4_9016); bool side8_9022 = less(f49(Value(3.0), seed2_8996, id_8997, k_9012), Value(0.5), 0);
Value l_9023 = Value(array());
while (less(x_9021, Value((to2_9017 - 900.0)), 0)) {
{
double e_9024 = Jmin(to2_9017, num(({ Value t597 = add(x_9021, Value(1500.0)); add(t597, Value((600.0 * num(f49(add(Value(4.0), lengthOf(l_9023, SITE(279))), seed2_8996, id_8997, k_9012))))); })));
(void)({ const Value t598 = l_9023; ({ const Value t599[] = {listed({x_9021, Value((((to2_9017 - e_9024) < 900.0) ? to2_9017 : e_9024)), (side8_9022 ? TX(37) : TX(38))})}; invoke(t598, NM(2), SITE(280), t599, uint32_t(1)); }); });
(void)(side8_9022 = !side8_9022);
(void)(x_9021 = element(({ const Value t600 = l_9023; ({ const Value t601[] = {Value((-1.0))}; invoke(t600, NM(81), SITE(281), t601, uint32_t(1)); }); }), 1.0));
}
}
for (Walk t602(l_9023); t602.next();) { const Value t603 = listOf(t602.now()); Value a2_9025 = element(t603, 0.0); Value b_9026 = element(t603, 1.0); Value n3_9027 = element(t603, 2.0);
if (!f46(a2_9025, b_9026, true, items_8999)) {
{
(void)({ const double t604 = 0.0; set(l_9023, NM(82), Value(t604), SITE(282)); t604; });
break;
}
} else {
(void)({ n3_9027; undefined; });
}
}
for (Walk t605(l_9023); t605.next();) { const Value t606 = listOf(t605.now()); Value a2_9028 = element(t606, 0.0); Value n3_9029 = element(t606, 2.0);
(void)({ const Value t607 = out10_9001; ({ const Value t608[] = {made(SHAPE(4), {a2_9028, n3_9029})}; invoke(t607, NM(2), SITE(283), t608, uint32_t(1)); }); });
}
if (truthy(lengthOf(l_9023, SITE(284)))) {
(void)({ const Value t609 = out10_9001; ({ const Value t610[] = {made(SHAPE(4), {element(({ const Value t611 = l_9023; ({ const Value t612[] = {Value((-1.0))}; invoke(t611, NM(81), SITE(285), t612, uint32_t(1)); }); }), 1.0), first4_9000})}; invoke(t609, NM(2), SITE(286), t610, uint32_t(1)); }); });
}
}
} else {
if (f46(Value(from4_9016), Value(to2_9017), (!equal(what_9015, TX(39)) && !equal(what_9015, TX(40))), items_8999)) {
(void)({ const Value t613 = out10_9001; ({ const Value t614[] = {made(SHAPE(4), {Value(from4_9016), what_9015}), made(SHAPE(4), {Value(to2_9017), first4_9000})}; invoke(t613, NM(2), SITE(287), t614, uint32_t(2)); }); });
}
}
}
} }
return out10_9001;
}
// function 9584
Value w48(const Call& c) { (void)c;   const Value i_9010 = c.fn->held_()[0];  Value e_9011 = c[0]; 
return Value((({ Value t628 = get(i_9010, NM(7), SITE(295)); less(t628, add(e_9011, Value(260.0)), 0); }) && ({ Value t631 = ({ Value t630 = get(i_9010, NM(7), SITE(296)); add(t630, ({ const Value t629 = get(i_9010, NM(85), SITE(297)); truthy(t629) ? t629 : Value(0.0); })); }); less(t631, Value((num(e_9011) - 260.0)), 1); })));
}
// lampsFor 10171
double f59(Value w_9076, Value s2_9077) { Globals& G = *now_; 
Value n3_9078 = null;
for (Walk t700(({ const Value t701 = w_9076; ({ const Value t702[] = {Value((num(s2_9077) - 40.0)), add(s2_9077, Value(420.0)), TX(61)}; invoke(t701, NM(100), SITE(347), t702, uint32_t(3)); }); })); t700.next();) { Value t_9080 = t700.now();
if ((!truthy(n3_9078) || ({ Value t703 = get(n3_9078, NM(101), SITE(348)); less(t703, Value((num(s2_9077) - 15.0)), 0); }))) {
(void)(n3_9078 = t_9080);
}
}
Value c2_9079 = (truthy(({ const Value t706 = ({ const Value t704 = n3_9078; !truthy(t704) ? t704 : Value(!truthy(get(n3_9078, NM(102), SITE(349)))); }); !truthy(t706) ? t706 : Value(!truthy(({ const Value t705[] = {n3_9078}; call(G.warm_348, undefined, t705, uint32_t(1)); }))); })) ? G.COOL_346 : G.WARM2_345);
{ double i_9081 = 0.0;
for (; (i_9081 < 3.0); (i_9081 = (i_9081 + 1.0))) {
(void)({ Value t709 = G.LAMPS_347; double t710 = i_9081; ({ const Value t708 = element(c2_9079, i_9081); put(t709, Value(t710), t708); t708; }); });
} }
return (equal(c2_9079, G.COOL_346) ? 1.0 : 0.0);
}
// function 19498
Value w179(const Call& c) { (void)c;     Value f3_9881 = c[0]; 
return Value(equal(get(f3_9881, NM(83), SITE(1154)), TX(197)));
}
// pic4 19660
Value f184(Value q3_9980, double w_9950, double h4_9951) { 
Value c3_9981 = ({ const Value t2668 = global(NM(5), SITE(1193)); ({ const Value t2669[] = {TX(19)}; invoke(t2668, NM(41), SITE(1194), t2669, uint32_t(1)); }); });
(void)({ const double t2670 = w_9950; set(c3_9981, NM(29), Value(t2670), SITE(1195)); t2670; });
(void)({ const double t2671 = h4_9951; set(c3_9981, NM(42), Value(t2671), SITE(1196)); t2671; });
(void)({ const Value t2674 = ({ const Value t2672 = c3_9981; ({ const Value t2673[] = {TX(20)}; invoke(t2672, NM(43), SITE(1197), t2673, uint32_t(1)); }); }); ({ const Value t2675[] = {q3_9980, Value(0.0), Value(0.0)}; invoke(t2674, NM(243), SITE(1198), t2675, uint32_t(3)); }); });
return c3_9981;
}
// function 25260
Value w361(const Call& c) { (void)c;     Value t_11145 = c[0]; 
return ({ const Value t5707 = regex(TX(466), ""); ({ const Value t5708[] = {t_11145}; invoke(t5707, NM(72), SITE(3442), t5708, uint32_t(1)); }); });
}
// V5 37325
Value f376(Value a2_11264, Value b_11265, double s2_11261, double y_11262) { 
return glue({TX(89), Value((num(a2_11264) * s2_11261)), TX(1), Value((y_11262 + 2.4)), TX(481), Value(((less(b_11265, a2_11264, 1) ? 2.4 : (-2.4)) * s2_11261)), TX(482), Value(((num(b_11265) - (less(b_11265, a2_11264, 1) ? 2.4 : (-2.4))) * s2_11261)), TX(1), Value(y_11262), TX(483), Value(((less(b_11265, a2_11264, 1) ? 2.4 : (-2.4)) * s2_11261)), TX(484), Value(((less(b_11265, a2_11264, 1) ? 2.4 : (-2.4)) * s2_11261)), TX(485), Value(((num(b_11265) - 1.0) * s2_11261)), TX(1), Value((y_11262 + 14.0)), TX(69), Value((num(add(a2_11264, Value(1.0))) * s2_11261)), TX(1), Value((y_11262 + 14.0)), TX(91)});
}
// lit2 38391
Value f413(Value ctx_11533, Value L5_11534) { Globals& G = *now_; 
if ((!truthy(G.P_1053) || (!equal(get(ctx_11533, NM(522), SITE(3873)), Value(true)) && !instanceOf(ctx_11533, global(NM(523), SITE(3874)))))) {
return undefined;
}
if (truthy(G.c_1055)) {
(void)f415();
}
(void)(G.c_1055 = ctx_11533);
(void)(G.kx_1063 = (G.ky_1064 = Value(1.0)));
(void)({ const double t6236 = 0.0; set(G.stack2_1065, NM(82), Value(t6236), SITE(3875)); t6236; });
(void)(G.x0_1056 = (G.y0_1057 = Value(1000000000.0)));
(void)(G.x1_1058 = (G.y1_1059 = Value((-1000000000.0))));
(void)(G.off_1061 = num((G.n_1062 = Value(0.0))));
Value q2_11535 = ({ const Value t6239 = ({ const Value t6237 = get(L5_11534, NM(189), SITE(3876)); ({ const Value t6238[] = {Value(function(w414, "", 1, {}, 2))}; invoke(t6237, NM(16), SITE(3877), t6238, uint32_t(1)); }); }); ({ const Value t6240[] = {TX(1)}; invoke(t6239, NM(17), SITE(3878), t6240, uint32_t(1)); }); }); double l_11536 = ({ const double t6242 = ({ Value t6241 = get(L5_11534, NM(7), SITE(3879)); Jhypot(num(t6241), num(get(L5_11534, NM(8), SITE(3880)))); }); truthy(t6242) ? t6242 : 1.0; });
(void)(G.S9_1060 = made(SHAPE(64), {Value((num(get(L5_11534, NM(7), SITE(3881))) / l_11536)), Value((num(get(L5_11534, NM(8), SITE(3882))) / l_11536)), get(L5_11534, NM(62), SITE(3883)), Value((less(get(L5_11534, NM(65), SITE(3884)), Value(0.25), 1) ? 150.0 : 256.0)), glue({TX(218), q2_11535, TX(1), ({ const Value t6243 = get(L5_11534, NM(60), SITE(3885)); ({ const Value t6244[] = {Value(3.0)}; invoke(t6243, NM(437), SITE(3886), t6244, uint32_t(1)); }); }), TX(22)}), glue({TX(218), q2_11535, TX(1), ({ const Value t6245 = Value((num(get(L5_11534, NM(60), SITE(3887))) * 0.25)); ({ const Value t6246[] = {Value(3.0)}; invoke(t6245, NM(437), SITE(3888), t6246, uint32_t(1)); }); }), TX(22)}), TX(525), glue({TX(526), ({ const Value t6247 = get(L5_11534, NM(239), SITE(3889)); ({ const Value t6248[] = {Value(3.0)}; invoke(t6247, NM(437), SITE(3890), t6248, uint32_t(1)); }); }), TX(22)})}));
if (equal(get(ctx_11533, NM(522), SITE(3891)), Value(true))) {
{
(void)({ const Value t6249 = global(NM(525), SITE(3892)); ({ const Value t6250[] = {ctx_11533, get(G.S9_1060, NM(7), SITE(3893)), get(G.S9_1060, NM(8), SITE(3894)), get(G.S9_1060, NM(62), SITE(3895)), get(G.S9_1060, NM(524), SITE(3896)), get(G.S9_1060, NM(518), SITE(3897)), get(G.S9_1060, NM(519), SITE(3898)), get(G.S9_1060, NM(520), SITE(3899)), get(G.S9_1060, NM(521), SITE(3900))}; invoke(t6249, NM(220), SITE(3901), t6250, uint32_t(9)); }); });
return undefined;
}
}
for (Walk t6251(G.NAMES2_1054); t6251.next();) { Value k_11538 = t6251.now();
(void)({ const Value t6252 = element(G.OWN_1085, k_11538); put(ctx_11533, k_11538, t6252); t6252; });
}
return undefined;
}
// function 39197
Value w432(const Call& c) { (void)c;   const Value sh4_11641 = c.fn->held_()[0];  Value u_11643 = c[0]; 
double w_11644 = 0.016;
double y_11645 = Jmax(0.012, num(u_11643));
{ double i_11646 = 0.0;
for (; ({ double t6387 = i_11646; less(Value(t6387), lengthOf(sh4_11641, SITE(3990)), 0); }); (i_11646 = (i_11646 + 1.0))) {
{
const Value t6388 = listOf(element(sh4_11641, i_11646)); Value a2_11647 = element(t6388, 0.0); Value b_11648 = element(t6388, 1.0); const Value t6390 = listOf(element(sh4_11641, ({ double t6389 = (i_11646 + 1.0); Jmod(t6389, num(lengthOf(sh4_11641, SITE(3991)))); }))); Value p_11649 = element(t6390, 0.0); Value q2_11650 = element(t6390, 1.0);
if (({ bool t6391 = less(b_11648, Value(y_11645), 2); (t6391 == less(q2_11650, Value(y_11645), 2)); })) {
continue;
}
(void)(w_11644 = ({ double t6394 = w_11644; Jmax(t6394, std::fabs(num(add(a2_11647, Value(({ double t6393 = ({ double t6392 = (num(p_11649) - num(a2_11647)); (t6392 * (y_11645 - num(b_11648))); }); (t6393 / (num(q2_11650) - num(b_11648))); })))))); }));
}
} }
return Value(w_11644);
}
// function 40920
Value w545(const Call& c) { (void)c;   const Value c2_12520 = c.fn->held_()[0];  const Value t7920 = listOf(c[0]); Value x_12551 = element(t7920, 0.0); Value y_12552 = element(t7920, 1.0); Value e_12553 = c[1]; 
return ({ const Value t7921 = c2_12520; const Value t7922 = element(t7921, (truthy(e_12553) ? TX(257) : TX(258))); ({ const Value t7923[] = {x_12551, add(y_12552, Value(0.4))}; call(t7922, t7921, t7923, uint32_t(2)); }); });
}
// x 40988
Value f555(double a2_12623, Value T6_12601, Value X_12607) { 
return element(({ const Value t8087 = T6_12601; ({ const Value t8088[] = {add(X_12607, Value(a2_12623))}; invoke(t8087, NM(81), SITE(5056), t8088, uint32_t(1)); }); }), 0.0);
}
// modern 41595
Value f572(Value P15_12749, double a2_12750, double w_12751, double h4_12752, double i_12753, Value m3_12754, Value shops_12755) { 
Value q2_12757 = ({ Value t8289 = listed({listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(208.0), Value(186.0), Value(156.0)}), listed({Value(186.0), Value(192.0), Value(188.0)}), listed({Value(222.0), Value(214.0), Value(200.0)})}); element(t8289, double(i32((num(f573(1.0, i_12753)) * 5.0)) | i32(0.0))); }); double g_12758 = (truthy(shops_12755) ? 3.8 : 1.0); double fl_12759 = Jmax(1.0, std::floor(((h4_12752 - g_12758) / 2.72))); double up6_12760 = (((h4_12752 - g_12758) - 0.3) / fl_12759); double n3_12761 = Jmax(2.0, Jround((w_12751 / 2.6)));
(void)({ const Value t8290 = P15_12749; ({ const Value t8291[] = {Value(a2_12750), Value((-1.0)), Value(w_12751), Value((h4_12752 + 1.0)), q2_12757}; invoke(t8290, NM(476), SITE(5170), t8291, uint32_t(5)); }); });
(void)({ const Value t8292 = P15_12749; ({ const Value t8293[] = {Value((a2_12750 - 0.3)), Value(h4_12752), Value((w_12751 + 0.6)), Value(0.4), listed({Value(148.0), Value(146.0), Value(140.0)})}; invoke(t8292, NM(476), SITE(5171), t8293, uint32_t(5)); }); });
if (less(f573(2.0, i_12753), Value(0.4), 0)) {
(void)({ const Value t8294 = P15_12749; ({ const Value t8295[] = {Value((a2_12750 + (w_12751 * 0.2))), Value((h4_12752 + 0.4)), Value((w_12751 * 0.6)), Value(2.4), listed({Value(190.0), Value(186.0), Value(176.0)})}; invoke(t8294, NM(476), SITE(5172), t8295, uint32_t(5)); }); });
}
if ((less(m3_12754, Value(3.0), 1) && less(f573(3.0, i_12753), Value(0.5), 0))) {
(void)({ const Value t8296 = P15_12749; ({ const Value t8297[] = {Value((a2_12750 + (w_12751 * 0.42))), Value(g_12758), Value((w_12751 * 0.16)), Value((h4_12752 - g_12758)), ({ const Value t8298 = q2_12757; ({ const Value t8299[] = {Value(function(w574, "", 1, {}, 2))}; invoke(t8298, NM(16), SITE(5173), t8299, uint32_t(1)); }); }), Value(false)}; invoke(t8296, NM(476), SITE(5174), t8297, uint32_t(6)); }); });
}
(void)({ const Value t8300 = P15_12749; ({ const Value t8301[] = {Value((a2_12750 + 0.7)), Value((g_12758 + 0.7)), Value(n3_12761), Value(fl_12759), Value(((w_12751 - 1.0) / n3_12761)), Value(up6_12760), Value(1.5), Value(1.5), Value(((i_12753 * 3.0) + 5.0)), (less(m3_12754, Value(3.0), 1) ? made(SHAPE(81), {listed({Value(232.0), Value(230.0), Value(222.0)})}) : Value(object()))}; invoke(t8300, NM(569), SITE(5175), t8301, uint32_t(10)); }); });
if ((less(m3_12754, Value(3.0), 1) && less(f573(4.0, i_12753), Value(0.45), 0))) {
{ double f3_12764 = 0.0;
for (; (f3_12764 < fl_12759); (f3_12764 = (f3_12764 + 1.0))) {
(void)({ const Value t8303 = P15_12749; ({ const Value t8304[] = {Value((a2_12750 + 0.4)), Value(((g_12758 + 0.35) + (f3_12764 * up6_12760))), Value((((w_12751 - 1.0) / n3_12761) + 2.1)), Value(0.95), ({ Value t8305 = listed({listed({Value(120.0), Value(150.0), Value(160.0)}), listed({Value(196.0), Value(120.0), Value(90.0)}), listed({Value(206.0), Value(178.0), Value(96.0)})}); element(t8305, double(i32((num(f573(5.0, i_12753)) * 3.0)) | i32(0.0))); })}; invoke(t8303, NM(476), SITE(5176), t8304, uint32_t(5)); }); });
} }
}
return undefined;
}
// Y 42797
double f592(double b_12910, Value y_12887, Value m3_12888) { 
return (num(y_12887) - (b_12910 * num(m3_12888)));
}
// r4 44387
Value f603(double n3_13004, Value world_12984, Box* i_12994) { Globals& G = *now_; 
return ({ const Value t9006[] = {get(world_12984, NM(492), SITE(5639)), Value((940.0 + n3_13004)), i_12994->v}; call(G.hash_268, undefined, t9006, uint32_t(3)); });
}
// function 44505
Value w611(const Call& c) { Globals& G = *now_; (void)c;     Value v_13098 = c[0]; Value i_13099 = c[1]; 
return ({ const Value t9249[] = {v_13098, element(G.GLASS4_1360, i_13099), Value(0.56)}; call(G.mix3_265, undefined, t9249, uint32_t(3)); });
}
// function 44618
Value w621(const Call& c) { (void)c;   const Value a2_13145 = c.fn->held_()[0]; Box* x_13171 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double b_13146 = num(c.fn->held_()[2]);  const Value t9336 = listOf(c[0]); Value u_13174 = element(t9336, 0.0); Value v_13175 = element(t9336, 1.0); 
return listed({add(add(a2_13145, x_13171->v), u_13174), add(Value(b_13146), v_13175)});
}
// dim15 46319
Value f625(Value q2_13203, Value css12_13182, Value mixc18_13183, Value K2_13176, Value o_13180, Value L5_13184) { 
return ({ const Value t9419[] = {({ const Value t9420[] = {({ const Value t9421 = K2_13176; ({ const Value t9422[] = {get(o_13180, NM(493), SITE(5861)), ({ const Value t9423 = L5_13184; ({ const Value t9424[] = {q2_13203}; invoke(t9423, NM(193), SITE(5862), t9424, uint32_t(1)); }); })}; invoke(t9421, NM(372), SITE(5863), t9422, uint32_t(2)); }); }), get(L5_13184, NM(104), SITE(5864)), Value((0.2 + (0.5 * (1.0 - num(get(L5_13184, NM(576), SITE(5865)))))))}; call(mixc18_13183, undefined, t9420, uint32_t(3)); })}; call(css12_13182, undefined, t9419, uint32_t(1)); });
}
Value w625(const Call& c) { (void)c; const Value css12_13182 = c.fn->held_()[0]; const Value mixc18_13183 = c.fn->held_()[1]; const Value K2_13176 = c.fn->held_()[2]; const Value o_13180 = c.fn->held_()[3]; const Value L5_13184 = c.fn->held_()[4]; return Value(f625(c[0], css12_13182, mixc18_13183, K2_13176, o_13180, L5_13184)); }
// function 48792
Value w695(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_13529 = c.fn->held_()[0]; const Value high4_13556 = c.fn->held_()[1]; const Value taken2_13569 = c.fn->held_()[2]; const Value R6_13526 = c.fn->held_()[3]; const Value put7_13571 = c.fn->held_()[4]; const Value r4_13527 = c.fn->held_()[5]; const Value c2_13525 = c.fn->held_()[6]; const bool first4_13575 = truthy(c.fn->held_()[7]); const Value nth2_13573 = c.fn->held_()[8]; const Value out10_13532 = c.fn->held_()[9]; Box* land2_13458 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* NAMES14_13461 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value towny_13574 = c.fn->held_()[12]; Box* journeys9_13466 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* JOURNEYS_13460 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* seed2_13456 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* REG_13459 = reinterpret_cast<Box*>(c.fn->held_()[16].b); const Value items_13568 = c.fn->held_()[17]; const Value humps_13554 = c.fn->held_()[18]; const double m3_13545 = num(c.fn->held_()[19]); const Value X_13543 = c.fn->held_()[20]; const Value E2_13551 = c.fn->held_()[21]; const Value H7_13549 = c.fn->held_()[22]; const Value G23_13550 = c.fn->held_()[23];  Value x02_13717 = c[0]; Value i_13718 = c[1]; 
Value x2_13719 = x02_13717; double low9_13720 = 9.0;
{ double q2_13723 = (-8.0);
for (; (q2_13723 <= 8.0); (q2_13723 = (q2_13723 + 1.0))) {
{
Value a2_13724 = ({ const Value t10547[] = {add(x02_13717, Value((q2_13723 * 220.0))), Value(1200.0), Value((num(L5_13529) - 700.0))}; call(G.clamp4_264, undefined, t10547, uint32_t(3)); }); double v_13725 = num(({ Value t10552 = ({ const Value t10548 = global(NM(14), SITE(6533)); ({ Arr* t10549 = array(1); spread(t10549, ({ const Value t10550 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t10551[] = {Value(function(w696, "", 1, {high4_13556, a2_13724, humps_13554, Value(m3_13545), X_13543, E2_13551, H7_13549, G23_13550}, 2))}; invoke(t10550, NM(16), SITE(6534), t10551, uint32_t(1)); }); })); const Value t10549r = invoke(t10548, NM(130), SITE(6535), t10549->a, uint32_t(t10549->n)); keep(t10549); t10549r; }); }); add(t10552, Value((std::fabs(q2_13723) * 0.0004))); }));
if ((v_13725 < low9_13720)) {
{
(void)(low9_13720 = v_13725);
(void)(x2_13719 = a2_13724);
}
}
}
} }
if ((low9_13720 > 0.055)) {
{ Box* a2_13727 = box(Value(1200.0));
for (bool t10553 = false;; t10553 = true) { if (t10553) { a2_13727 = box(a2_13727->v); (void)(a2_13727->v = add(a2_13727->v, Value(160.0)));
 } if (!({ Value t10554 = a2_13727->v; less(t10554, Value((num(L5_13529) - 700.0)), 0); })) break;
{
double v_13728 = num(({ Value t10559 = ({ const Value t10555 = global(NM(14), SITE(6536)); ({ Arr* t10556 = array(1); spread(t10556, ({ const Value t10557 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t10558[] = {Value(function(w697, "", 1, {high4_13556, Value(reinterpret_cast<uint64_t>(a2_13727), 0), humps_13554, Value(m3_13545), X_13543, E2_13551, H7_13549, G23_13550}, 2))}; invoke(t10557, NM(16), SITE(6537), t10558, uint32_t(1)); }); })); const Value t10556r = invoke(t10555, NM(130), SITE(6538), t10556->a, uint32_t(t10556->n)); keep(t10556); t10556r; }); }); add(t10559, Value((std::fabs((num(a2_13727->v) - num(x02_13717))) * 0.000002))); }));
if (((v_13728 < low9_13720) && !truthy(({ const Value t10560 = taken2_13569; ({ const Value t10561[] = {Value(function(w698, "", 1, {Value(reinterpret_cast<uint64_t>(a2_13727), 0)}, 2))}; invoke(t10560, NM(73), SITE(6539), t10561, uint32_t(1)); }); })))) {
{
(void)(low9_13720 = v_13728);
(void)(x2_13719 = a2_13727->v);
}
}
}
} }
}
Value near15_13721 = (truthy(({ const Value t10563 = get(R6_13526, NM(699), SITE(6540)); !truthy(t10563) ? t10563 : Value(({ Value t10562 = x2_13719; less(t10562, Value((num(L5_13529) / 2.0)), 0); })); })) ? TX(635) : TX(2));
(void)({ const Value t10564 = taken2_13569; ({ const Value t10565[] = {listed({Value((num(x2_13719) - 1100.0)), add(x2_13719, Value(350.0))})}; invoke(t10564, NM(2), SITE(6541), t10565, uint32_t(1)); }); });
Value it_13722 = ({ Value t10574 = x2_13719; f689(TX(54), t10574, made(SHAPE(115), {f745(r4_13527, get(c2_13525, NM(199), SITE(6542)), NAMES14_13461), get(c2_13525, NM(199), SITE(6543)), Value((first4_13575 && !truthy(i_13718))), Value(f693(i_13718, towny_13574, c2_13525, journeys9_13466, JOURNEYS_13460, seed2_13456, REG_13459)), add(nth2_13573, i_13718), (equal(get(out10_13532, NM(696), SITE(6547)), TX(621)) ? TX(555) : (truthy(get(R6_13526, NM(744), SITE(6546))) ? TX(636) : (truthy(({ const Value t10568 = get(R6_13526, NM(699), SITE(6544)); truthy(t10568) ? t10568 : ({ const Value t10566 = r4_13527; ({ const Value t10567[] = {Value(0.5)}; invoke(t10566, NM(668), SITE(6545), t10567, uint32_t(1)); }); }); })) ? TX(637) : TX(638)))), Value(std::floor((num(call(r4_13527, undefined, nullptr, uint32_t(0))) * 1000000.0))), near15_13721, Value((Jround((num(({ double t10573 = ({ double t10570 = (1.68 + (equal(get(out10_13532, NM(696), SITE(6548)), TX(621)) ? 0.22 : 0.0)); (t10570 + (truthy(({ const Value t10569 = get(R6_13526, NM(744), SITE(6549)); truthy(t10569) ? t10569 : get(R6_13526, NM(699), SITE(6550)); })) ? 0.12 : 0.0)); }); add(Value(t10573), ({ const Value t10571 = r4_13527; ({ const Value t10572[] = {Value((-0.05)), Value(0.05)}; invoke(t10571, NM(664), SITE(6551), t10572, uint32_t(2)); }); })); })) * 1000.0)) / 1000.0))}), c2_13525, items_13568); });
if (truthy(({ Value t10576; t10576 = ({ const Value t10577 = land2_13458->v; const Value t10578 = get(t10577, NM(745), SITE(6552)); if (t10578.none()) goto L10575; ({ const Value t10579[] = {it_13722}; call(t10578, t10577, t10579, uint32_t(1)); }); }); L10575: t10576; }))) {
(void)({ Value t10580 = add(x2_13719, Value(40.0)); f689(TX(616), t10580, made(SHAPE(116), {TX(639), Value(66.0), Value(1.0), get(it_13722, NM(492), SITE(6553)), TX(2)}), c2_13525, items_13568); });
(void)({ Value t10581 = add(x2_13719, Value(62.0)); f689(TX(616), t10581, made(SHAPE(116), {TX(640), Value(68.0), Value(1.0), get(it_13722, NM(492), SITE(6554)), TX(2)}), c2_13525, items_13568); });
}
return undefined;
}
// head6 58346
Value f1077(double X_15662, double Y_15663, Value N8_15509, Value ha_15510, double hs_15507) { Globals& G = *now_; 
return listed({({ Value t15097 = element(N8_15509, 0.0); add(t15097, Value((({ double t15096 = (X_15662 * num(({ const Value t15094[] = {ha_15510}; call(G.cos3_1865, undefined, t15094, uint32_t(1)); }))); (t15096 - (Y_15663 * num(({ const Value t15095[] = {ha_15510}; call(G.sin4_1864, undefined, t15095, uint32_t(1)); })))); }) * hs_15507))); }), ({ Value t15101 = element(N8_15509, 1.0); add(t15101, Value((({ double t15100 = (X_15662 * num(({ const Value t15098[] = {ha_15510}; call(G.sin4_1864, undefined, t15098, uint32_t(1)); }))); (t15100 + (Y_15663 * num(({ const Value t15099[] = {ha_15510}; call(G.cos3_1865, undefined, t15099, uint32_t(1)); })))); }) * hs_15507))); })});
}
// iguana 60077
Value f1131(Value c2_16115_p, Value x_16116, Value y_16117, Value m0_16118, Value o_16119) { Globals& G = *now_; Box* c2_16115 = box(c2_16115_p); 
(void)call(G.iguanaReady_1941, undefined, nullptr, uint32_t(0));
Value K2_16120 = f1113(c2_16115->v, x_16116, y_16117, m0_16118, o_16119); const Value t17092 = K2_16120; needObject(t17092); Value id_16121 = get(t17092, NM(80), SITE(10825)); Value T6_16122 = get(t17092, NM(790), SITE(10826)); Value base11_16123 = get(t17092, NM(481), SITE(10827)); Value near14_16124 = get(t17092, NM(450), SITE(10828)); Value fine2_16125 = get(t17092, NM(285), SITE(10829)); Value close3_16126 = get(t17092, NM(1049), SITE(10830)); Value al_16127 = get(t17092, NM(265), SITE(10831)); Value eat_16128 = get(t17092, NM(990), SITE(10832)); bool go4_16129 = ({ Value t17093 = get(o_16119, NM(496), SITE(10833)); !equal(t17093, ({ 0.0; undefined; })); }); double ph_16130 = (go4_16129 ? ({ Value t17094 = get(o_16119, NM(496), SITE(10834)); (num(t17094) / G.TAU18_1915); }) : 0.0); Value bob_16131 = (truthy(({ const Value t17097 = ({ const Value t17096 = near14_16124; !truthy(t17096) ? t17096 : Value(!go4_16129); }); !truthy(t17097) ? t17097 : Value(!truthy(eat_16128)); })) ? ({ const Value t17095[] = {T6_16122, id_16121, Value(11.0), Value(0.7), Value(0.2), Value(0.5), Value(0.04), Value(1.0)}; call(G.spell_1903, undefined, t17095, uint32_t(8)); }) : Value(0.0)); double flap_16132 = ({ double t17098 = (0.35 + (0.65 * num(bob_16131))); (t17098 * (1.0 - (0.8 * num(eat_16128)))); }); Value dark5_16133 = ({ const Value t17099[] = {base11_16123, TX(1039), Value(0.55)}; call(G.blend3_1878, undefined, t17099, uint32_t(3)); }); Value pale2_16134 = ({ const Value t17100[] = {base11_16123, TX(1040), Value(0.45)}; call(G.blend3_1878, undefined, t17100, uint32_t(3)); }); double up6_16135 = (go4_16129 ? (0.012 * num(({ const Value t17101[] = {({ const Value t17102[] = {Value((ph_16130 * G.TAU18_1915))}; call(G.sin5_1916, undefined, t17102, uint32_t(1)); })}; call(G.abs4_1920, undefined, t17101, uint32_t(1)); }))) : 0.0);

(void)f1132(1.0, go4_16129, ph_16130, c2_16115, fine2_16125, K2_16120, base11_16123);
if (truthy(up6_16135)) {
(void)({ const Value t17103 = c2_16115->v; ({ const Value t17104[] = {Value(0.0), Value(up6_16135)}; invoke(t17103, NM(187), SITE(10835), t17104, uint32_t(2)); }); });
}
Value N8_16137 = listed({({ const Value t17105[] = {Value(0.245), Value(0.275), eat_16128}; call(G.mix3_265, undefined, t17105, uint32_t(3)); }), ({ const Value t17106[] = {Value(0.262), Value(0.175), eat_16128}; call(G.mix3_265, undefined, t17106, uint32_t(3)); })}); double turn8_16138 = ({ double t17112 = ({ double t17109 = (0.1 - (0.5 * num(eat_16128))); (t17109 + ({ double t17108 = (0.16 * num(bob_16131)); (t17108 * num(({ const Value t17107[] = {Value((num(T6_16122) * 7.5))}; call(G.sin5_1916, undefined, t17107, uint32_t(1)); }))); })); }); (t17112 - (truthy(eat_16128) ? (0.08 * num(({ const Value t17110[] = {({ const Value t17111[] = {Value((num(T6_16122) * 5.0))}; call(G.sin5_1916, undefined, t17111, uint32_t(1)); })}; call(G.abs4_1920, undefined, t17110, uint32_t(1)); }))) : 0.0)); });
Box* A3_16139 = box(al_16127);

(void)({ Value t17113 = add(TX(74), get(K2_16120, NM(49), SITE(10836))); Value t17114 = listed({Value((-1.27)), Value((-0.03)), Value(0.32), Value(0.42)}); f1134(t17113, t17114, Value(function(w1136, "", 0, {fine2_16125, Value(reinterpret_cast<uint64_t>(A3_16139), 0), K2_16120, Value(reinterpret_cast<uint64_t>(c2_16115), 0), base11_16123, close3_16126}, 2)), c2_16115, base11_16123, fine2_16125, near14_16124, close3_16126, al_16127, A3_16139, K2_16120); });
Value chin_16142 = f1137(0.135, (-0.036), N8_16137, turn8_16138); Value thr_16143 = f1137((-0.02), (-0.05), N8_16137, turn8_16138);
(void)({ const Value t17115 = c2_16115->v; invoke(t17115, NM(119), SITE(10837), nullptr, uint32_t(0)); });
(void)({ Value t17117 = c2_16115->v; Value t17118 = listed({listed({Value(0.13), Value(0.19)}), listed({Value(0.2), ({ const Value t17116[] = {Value(0.225), Value(0.17), eat_16128}; call(G.mix3_265, undefined, t17116, uint32_t(3)); })}), f1137((-0.005), 0.0, N8_16137, turn8_16138)}); f1060(t17117, t17118, listed({Value(0.095), Value(0.083), Value(0.068)})); });
(void)({ const Value t17119 = K2_16120; ({ const Value t17120[] = {base11_16123}; invoke(t17119, NM(204), SITE(10838), t17120, uint32_t(1)); }); });
(void)({ const Value t17121 = c2_16115->v; invoke(t17121, NM(119), SITE(10839), nullptr, uint32_t(0)); });
(void)({ const Value t17122 = c2_16115->v; ({ const Value t17123[] = {element(chin_16142, 0.0), element(chin_16142, 1.0)}; invoke(t17122, NM(326), SITE(10840), t17123, uint32_t(2)); }); });
(void)({ const Value t17124 = c2_16115->v; ({ const Value t17125[] = {add(element(chin_16142, 0.0), Value(0.01)), ({ const Value t17126[] = {Value(0.03), Value(((num(element(chin_16142, 1.0)) - 0.06) - (0.05 * flap_16132)))}; call(G.max5_1918, undefined, t17126, uint32_t(2)); }), Value((num(element(chin_16142, 0.0)) - 0.045)), ({ const Value t17127[] = {Value(0.012), Value(((num(element(chin_16142, 1.0)) - 0.075) - (0.085 * flap_16132)))}; call(G.max5_1918, undefined, t17127, uint32_t(2)); })}; invoke(t17124, NM(327), SITE(10841), t17125, uint32_t(4)); }); });
(void)({ const Value t17128 = c2_16115->v; ({ const Value t17129[] = {Value((num(element(thr_16143, 0.0)) - 0.01)), ({ const Value t17130[] = {Value(0.02), Value(((num(element(thr_16143, 1.0)) - 0.05) - (0.05 * flap_16132)))}; call(G.max5_1918, undefined, t17130, uint32_t(2)); }), Value(0.19), Value(0.13)}; invoke(t17128, NM(327), SITE(10842), t17129, uint32_t(4)); }); });
(void)({ const Value t17131 = c2_16115->v; ({ const Value t17132[] = {element(thr_16143, 0.0), add(element(thr_16143, 1.0), Value(0.02))}; invoke(t17131, NM(276), SITE(10843), t17132, uint32_t(2)); }); });
(void)({ const Value t17133 = c2_16115->v; invoke(t17133, NM(277), SITE(10844), nullptr, uint32_t(0)); });
(void)({ const Value t17134 = K2_16120; invoke(t17134, NM(48), SITE(10845), nullptr, uint32_t(0)); });
(void)({ const Value t17135 = K2_16120; ({ const Value t17136[] = {({ const Value t17137[] = {base11_16123, TX(1041), Value(0.3)}; call(G.blend3_1878, undefined, t17137, uint32_t(3)); })}; invoke(t17135, NM(204), SITE(10846), t17136, uint32_t(1)); }); });
if (truthy(near14_16124)) {
{
(void)({ const Value t17138 = c2_16115->v; invoke(t17138, NM(119), SITE(10847), nullptr, uint32_t(0)); });
for (Walk t17139(listed({Value(0.2), Value(0.42), Value(0.64)})); t17139.next();) { Value k_16173 = t17139.now();
{
double X_16174 = ({ Value t17140 = add(element(chin_16142, 0.0), Value(0.004)); (num(t17140) - (0.02 * num(k_16173))); }); double Y_16175 = ({ Value t17141 = element(chin_16142, 1.0); (num(t17141) - ((0.09 + (0.1 * flap_16132)) * num(k_16173))); });
(void)({ const Value t17142 = c2_16115->v; ({ const Value t17143[] = {Value(X_16174), Value(Y_16175)}; invoke(t17142, NM(326), SITE(10848), t17143, uint32_t(2)); }); });
(void)({ const Value t17144 = c2_16115->v; ({ const Value t17145[] = {Value((X_16174 + 0.02)), Value((Y_16175 - 0.012))}; invoke(t17144, NM(276), SITE(10849), t17145, uint32_t(2)); }); });
(void)({ const Value t17146 = c2_16115->v; ({ const Value t17147[] = {Value((X_16174 - 0.003)), Value((Y_16175 - 0.02))}; invoke(t17146, NM(276), SITE(10850), t17147, uint32_t(2)); }); });
}
}
(void)({ const Value t17148 = K2_16120; ({ const Value t17149[] = {({ const Value t17150[] = {base11_16123, TX(1042), Value(0.4)}; call(G.blend3_1878, undefined, t17150, uint32_t(3)); })}; invoke(t17148, NM(204), SITE(10851), t17149, uint32_t(1)); }); });
}
}
if (truthy(fine2_16125)) {
{
Value a2_16176 = f1137(0.035, 0.08, N8_16137, turn8_16138); Value b_16177 = listed({Value(0.14), Value(0.296)}); double n3_16178 = 8.0;
(void)({ const Value t17151 = c2_16115->v; invoke(t17151, NM(119), SITE(10852), nullptr, uint32_t(0)); });
{ double i_16179 = 0.0;
for (; (i_16179 <= n3_16178); (i_16179 = (i_16179 + 1.0))) {
{
double u_16180 = (i_16179 / n3_16178); Value X_16181 = ({ const Value t17153[] = {element(a2_16176, 0.0), element(b_16177, 0.0), Value(u_16180)}; call(G.mix3_265, undefined, t17153, uint32_t(3)); }); Value Y_16182 = ({ Value t17156 = ({ const Value t17154[] = {element(a2_16176, 1.0), element(b_16177, 1.0), Value(u_16180)}; call(G.mix3_265, undefined, t17154, uint32_t(3)); }); add(t17156, Value((0.012 * num(({ const Value t17155[] = {Value((u_16180 * num(G.PI5_1921)))}; call(G.sin5_1916, undefined, t17155, uint32_t(1)); }))))); }); double h4_16183 = (0.034 + (0.03 * u_16180));
(void)({ const Value t17157 = c2_16115->v; ({ const Value t17158[] = {add(X_16181, Value(0.012)), Value((num(Y_16182) - 0.012))}; invoke(t17157, NM(326), SITE(10853), t17158, uint32_t(2)); }); });
(void)({ const Value t17159 = c2_16115->v; ({ const Value t17160[] = {add(X_16181, Value(0.002)), add(Y_16182, Value((h4_16183 * 0.6))), Value((num(X_16181) - (h4_16183 * 0.6))), add(Y_16182, Value(h4_16183))}; invoke(t17159, NM(327), SITE(10854), t17160, uint32_t(4)); }); });
(void)({ const Value t17161 = c2_16115->v; ({ const Value t17162[] = {Value((num(X_16181) - 0.012)), add(Y_16182, Value((h4_16183 * 0.3))), Value((num(X_16181) - 0.012)), Value((num(Y_16182) - 0.012))}; invoke(t17161, NM(327), SITE(10855), t17162, uint32_t(4)); }); });
}
} }
(void)({ const Value t17163 = K2_16120; ({ const Value t17164[] = {({ const Value t17165[] = {base11_16123, TX(1043), Value(0.5)}; call(G.blend3_1878, undefined, t17165, uint32_t(3)); })}; invoke(t17163, NM(204), SITE(10856), t17164, uint32_t(1)); }); });
}
}
(void)({ const Value t17166 = c2_16115->v; invoke(t17166, NM(35), SITE(10857), nullptr, uint32_t(0)); });
(void)({ const Value t17167 = c2_16115->v; ({ const Value t17168[] = {element(N8_16137, 0.0), element(N8_16137, 1.0)}; invoke(t17167, NM(187), SITE(10858), t17168, uint32_t(2)); }); });
(void)({ const Value t17169 = c2_16115->v; ({ const Value t17170[] = {Value(turn8_16138)}; invoke(t17169, NM(279), SITE(10859), t17170, uint32_t(1)); }); });
if (truthy(fine2_16125)) {
{
(void)({ Value t17172 = c2_16115->v; ({ const double t17171 = (num(al_16127) * num(get(K2_16120, NM(452), SITE(10860)))); set(t17172, NM(30), Value(t17171), SITE(10861)); t17171; }); });
(void)({ Value t17174 = c2_16115->v; ({ const Value t17173 = get(K2_16120, NM(49), SITE(10862)); set(t17174, NM(289), t17173, SITE(10863)); t17173; }); });
(void)({ Value t17176 = c2_16115->v; ({ const double t17175 = (num(get(K2_16120, NM(1048), SITE(10864))) * 2.0); set(t17176, NM(290), Value(t17175), SITE(10865)); t17175; }); });
(void)({ const Value t17177 = c2_16115->v; ({ const Value t17178[] = {get(G.IG_1940, NM(140), SITE(10866))}; invoke(t17177, NM(291), SITE(10867), t17178, uint32_t(1)); }); });
(void)({ const Value t17179 = al_16127; set(c2_16115->v, NM(30), t17179, SITE(10868)); t17179; });
}
}
Value hc_16144 = ({ const Value t17180[] = {base11_16123, TX(1044), Value(0.12)}; call(G.blend3_1878, undefined, t17180, uint32_t(3)); });
(void)({ const Value t17181 = hc_16144; set(c2_16115->v, NM(27), t17181, SITE(10869)); t17181; });
(void)({ const Value t17182 = c2_16115->v; ({ const Value t17183[] = {get(G.IG_1940, NM(140), SITE(10870))}; invoke(t17182, NM(204), SITE(10871), t17183, uint32_t(1)); }); });
(void)({ const Value t17184 = c2_16115->v; invoke(t17184, NM(119), SITE(10872), nullptr, uint32_t(0)); });
(void)({ const Value t17185 = c2_16115->v; ({ const Value t17186[] = {Value((-0.03)), Value((-0.002)), Value(0.05), Value(0.066), Value(0.1), Value(0.0), Value(G.TAU18_1915)}; invoke(t17185, NM(324), SITE(10873), t17186, uint32_t(7)); }); });
(void)({ const Value t17187 = K2_16120; ({ const Value t17188[] = {base11_16123}; invoke(t17187, NM(204), SITE(10874), t17188, uint32_t(1)); }); });
if (truthy(near14_16124)) {
{
(void)({ const Value t17189 = c2_16115->v; invoke(t17189, NM(119), SITE(10875), nullptr, uint32_t(0)); });
(void)({ const Value t17190[] = {c2_16115->v, listed({listed({Value(0.19), Value(0.004)}), listed({Value(0.2), Value((-0.018))}), listed({Value(0.16), Value((-0.032))}), listed({Value(0.1), Value((-0.045))}), listed({Value(0.045), Value((-0.06))}), listed({Value(0.0), Value((-0.056))}), listed({Value(0.03), Value((-0.034))}), listed({Value(0.09), Value((-0.016))})})}; call(G.trace3_1925, undefined, t17190, uint32_t(2)); });
(void)({ const Value t17191 = K2_16120; ({ const Value t17192[] = {({ const Value t17193[] = {hc_16144, TX(1045), Value(0.16)}; call(G.blend3_1878, undefined, t17193, uint32_t(3)); })}; invoke(t17191, NM(204), SITE(10876), t17192, uint32_t(1)); }); });
(void)({ const Value t17194 = c2_16115->v; invoke(t17194, NM(119), SITE(10877), nullptr, uint32_t(0)); });
(void)({ const Value t17195 = c2_16115->v; ({ const Value t17196[] = {Value(0.042), Value((-0.03)), Value(0.019), Value(0.0), Value(G.TAU18_1915)}; invoke(t17195, NM(275), SITE(10878), t17196, uint32_t(5)); }); });
(void)({ const Value t17197 = K2_16120; ({ const Value t17198[] = {pale2_16134}; invoke(t17197, NM(204), SITE(10879), t17198, uint32_t(1)); }); });
(void)({ const Value t17199 = K2_16120; ({ const Value t17200[] = {TX(1046), get(K2_16120, NM(1048), SITE(10880))}; invoke(t17199, NM(451), SITE(10881), t17200, uint32_t(2)); }); });
(void)({ const Value t17201 = c2_16115->v; invoke(t17201, NM(119), SITE(10882), nullptr, uint32_t(0)); });
(void)({ const Value t17202 = c2_16115->v; ({ const Value t17203[] = {Value(0.03), Value(0.014), Value(0.009), Value(0.013), Value(0.0), Value(0.0), Value(G.TAU18_1915)}; invoke(t17202, NM(324), SITE(10883), t17203, uint32_t(7)); }); });
(void)({ const Value t17204 = K2_16120; ({ const Value t17205[] = {dark5_16133}; invoke(t17204, NM(204), SITE(10884), t17205, uint32_t(1)); }); });
(void)({ const Value t17206 = c2_16115->v; invoke(t17206, NM(119), SITE(10885), nullptr, uint32_t(0)); });
(void)({ const Value t17207 = c2_16115->v; ({ const Value t17208[] = {Value(0.205), Value(((-0.006) - (truthy(eat_16128) ? (0.004 * num(({ const Value t17209[] = {Value((num(T6_16122) * 9.0))}; call(G.sin5_1916, undefined, t17209, uint32_t(1)); }))) : 0.0)))}; invoke(t17207, NM(326), SITE(10886), t17208, uint32_t(2)); }); });
(void)({ const Value t17210 = c2_16115->v; ({ const Value t17211[] = {Value(0.14), Value((-0.018)), Value(0.075), Value((-0.012))}; invoke(t17210, NM(327), SITE(10887), t17211, uint32_t(4)); }); });
(void)({ const Value t17212 = K2_16120; ({ const Value t17213[] = {TX(1047), Value(0.006)}; invoke(t17212, NM(451), SITE(10888), t17213, uint32_t(2)); }); });
(void)({ const Value t17214 = c2_16115->v; invoke(t17214, NM(119), SITE(10889), nullptr, uint32_t(0)); });
(void)({ const Value t17215 = c2_16115->v; ({ const Value t17216[] = {Value(0.186), Value(0.018), Value(0.0045), Value(0.0), Value(G.TAU18_1915)}; invoke(t17215, NM(275), SITE(10890), t17216, uint32_t(5)); }); });
(void)({ const Value t17217 = K2_16120; ({ const Value t17218[] = {TX(1048)}; invoke(t17217, NM(204), SITE(10891), t17218, uint32_t(1)); }); });
(void)({ const Value t17219 = c2_16115->v; invoke(t17219, NM(119), SITE(10892), nullptr, uint32_t(0)); });
(void)({ const Value t17220 = c2_16115->v; ({ const Value t17221[] = {Value(0.09), Value(0.058)}; invoke(t17220, NM(326), SITE(10893), t17221, uint32_t(2)); }); });
(void)({ const Value t17222 = c2_16115->v; ({ const Value t17223[] = {Value(0.115), Value(0.07), Value(0.14), Value(0.052)}; invoke(t17222, NM(327), SITE(10894), t17223, uint32_t(4)); }); });
(void)({ const Value t17224 = K2_16120; ({ const Value t17225[] = {dark5_16133, Value(0.008)}; invoke(t17224, NM(451), SITE(10895), t17225, uint32_t(2)); }); });
}
}
(void)({ const Value t17226 = K2_16120; ({ const Value t17227[] = {Value(0.114), Value(0.04), Value(0.0125), TX(1049)}; invoke(t17226, NM(287), SITE(10896), t17227, uint32_t(4)); }); });
(void)({ const Value t17228 = c2_16115->v; invoke(t17228, NM(40), SITE(10897), nullptr, uint32_t(0)); });
if (truthy(up6_16135)) {
(void)({ const Value t17229 = c2_16115->v; ({ const Value t17230[] = {Value(0.0), Value((-up6_16135))}; invoke(t17229, NM(187), SITE(10898), t17230, uint32_t(2)); }); });
}
(void)f1132(0.0, go4_16129, ph_16130, c2_16115, fine2_16125, K2_16120, base11_16123);
if (truthy(fine2_16125)) {
{
(void)({ const Value t17231 = c2_16115->v; invoke(t17231, NM(119), SITE(10899), nullptr, uint32_t(0)); });
(void)({ Value t17232 = c2_16115->v; Value t17233 = listed({listed({Value(0.13), Value(0.185)}), listed({Value(0.09), Value(0.15)}), listed({Value(0.06), Value(0.11)})}); f1060(t17232, t17233, listed({Value(0.04), Value(0.034), Value(0.02)})); });
}
}
(void)({ const Value t17234 = c2_16115->v; invoke(t17234, NM(40), SITE(10900), nullptr, uint32_t(0)); });
return undefined;
}
Value w1131(const Call& c) { (void)c;  return Value(f1131(c[0], c[1], c[2], c[3], c[4])); }
// oldPump 62623
Value w1235(const Call& c) { (void)c;     Value K2_16878 = c[0]; Value B14_16879 = c[1]; Value T6_16880 = c[2]; Value x_16881 = c[3]; const Value t19075 = listOf(c[4]); Value body3_16882 = element(t19075, 0.0); Value stripe_16883 = element(t19075, 1.0); Value n3_16884 = c[5]; 
Value P15_16885 = get(T6_16880, NM(876), SITE(12077));
(void)({ const Value t19076 = B14_16879; ({ const Value t19077[] = {listed({listed({Value((num(x_16881) - 0.36)), Value(0.14)}), listed({Value((num(x_16881) - 0.36)), Value(1.45)}), listed({Value((num(x_16881) - 0.22)), Value(1.66)}), listed({add(x_16881, Value(0.22)), Value(1.66)}), listed({add(x_16881, Value(0.36)), Value(1.45)}), listed({add(x_16881, Value(0.36)), Value(0.14)})}), ({ const Value t19078[] = {body3_16882}; call(P15_16885, undefined, t19078, uint32_t(1)); })}; invoke(t19076, NM(581), SITE(12078), t19077, uint32_t(2)); }); });
(void)({ const Value t19079 = B14_16879; ({ const Value t19080[] = {Value((num(x_16881) - 0.36)), Value(0.5), Value(0.72), Value(0.3), ({ const Value t19081[] = {stripe_16883}; call(P15_16885, undefined, t19081, uint32_t(1)); }), Value(false)}; invoke(t19079, NM(120), SITE(12079), t19080, uint32_t(6)); }); });
(void)({ const Value t19082 = B14_16879; ({ const Value t19083[] = {x_16881, Value(1.28), Value(0.2), ({ const Value t19084[] = {listed({Value(238.0), Value(236.0), Value(226.0)})}; call(P15_16885, undefined, t19084, uint32_t(1)); })}; invoke(t19082, NM(349), SITE(12080), t19083, uint32_t(4)); }); });
(void)({ const Value t19085 = B14_16879; ({ const Value t19086[] = {listed({listed({listed({x_16881, Value(1.28)}), listed({add(x_16881, Value((0.1 * std::cos(((num(n3_16884) * 2.0) + 1.0))))), Value((1.28 + 0.13))})})}), Value(1.0), Value(1.0), listed({Value(60.0), Value(60.0), Value(60.0)})}; invoke(t19085, NM(210), SITE(12081), t19086, uint32_t(4)); }); });
(void)({ const Value t19087 = B14_16879; ({ const Value t19088[] = {x_16881, Value(1.86), Value(0.22), ({ const Value t19089 = K2_16878; ({ const Value t19090[] = {({ const Value t19091 = K2_16878; ({ const Value t19092[] = {({ const Value t19093[] = {listed({Value(244.0), Value(236.0), Value(212.0)})}; call(P15_16885, undefined, t19093, uint32_t(1)); }), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.9 * num(get(get(K2_16878, NM(207), SITE(12082)), NM(65), SITE(12083)))))}; invoke(t19091, NM(556), SITE(12084), t19092, uint32_t(3)); }); })}; invoke(t19089, NM(555), SITE(12085), t19090, uint32_t(1)); }); })}; invoke(t19087, NM(349), SITE(12086), t19088, uint32_t(4)); }); });
return undefined;
}
// function 63549
Value w1305(const Call& c) { (void)c;   const Value look7_17213 = c.fn->held_()[0]; const Value P15_17214 = c.fn->held_()[1]; const Value x_17243 = c.fn->held_()[2];  Value K3_17249 = c[0]; Value B14_17250 = c[1]; 
return (truthy(get(look7_17213, NM(1110), SITE(12607))) ? ({ const Value t19827 = look7_17213; ({ const Value t19828[] = {K3_17249, B14_17250, look7_17213, P15_17214, x_17243, Value(1.0)}; invoke(t19827, NM(1110), SITE(12606), t19828, uint32_t(6)); }); }) : f1332(B14_17250, look7_17213, P15_17214, x_17243, 1.0));
}
// function 64668
static Sleeper g1445(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17657 = c[0]; 
const Value t21792 = listOf(({ const Value t21791[] = {S44_17657, TX(1131), Value(2.0)}; call(G.group2_2145, undefined, t21791, uint32_t(3)); })); Value a2_17658 = element(t21792, 0.0); Value b_17659 = element(t21792, 1.0);
(void)(co_await Each{({ const Value t21793 = S44_17657; ({ const Value t21794[] = {({ const Value t21795 = a2_17658; ({ const Value t21796[] = {add(get(S44_17657, NM(7), SITE(13800)), Value(0.5)), get(S44_17657, NM(493), SITE(13801))}; invoke(t21795, NM(1131), SITE(13802), t21796, uint32_t(2)); }); }), ({ const Value t21797 = b_17659; ({ const Value t21798[] = {Value((num(get(S44_17657, NM(7), SITE(13803))) - 0.5)), get(S44_17657, NM(493), SITE(13804))}; invoke(t21797, NM(1131), SITE(13805), t21798, uint32_t(2)); }); })}; invoke(t21793, NM(292), SITE(13806), t21794, uint32_t(2)); }); })});
(void)({ const double t21799 = (-1.0); set(a2_17658, NM(370), Value(t21799), SITE(13807)); t21799; });
(void)({ const double t21800 = 1.0; set(b_17659, NM(370), Value(t21800), SITE(13808)); t21800; });
(void)(co_await Each{({ const Value t21801 = a2_17658; ({ const Value t21802[] = {TX(925), Value(2.0)}; invoke(t21801, NM(1135), SITE(13809), t21802, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21803[] = {S44_17657, a2_17658, b_17659, Value(14.0)}; call(G.chat_7530, undefined, t21803, uint32_t(4)); })});
(void)(co_await Each{({ const Value t21804 = S44_17657; ({ const Value t21805[] = {({ const Value t21806 = a2_17658; ({ const Value t21807[] = {Value(1.0)}; invoke(t21806, NM(143), SITE(13810), t21807, uint32_t(1)); }); }), ({ const Value t21808 = b_17659; ({ const Value t21809[] = {Value((-1.0))}; invoke(t21808, NM(143), SITE(13811), t21809, uint32_t(1)); }); })}; invoke(t21804, NM(292), SITE(13812), t21805, uint32_t(2)); }); })});
co_return undefined;
}
Value w1445(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1445(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66396
static Sleeper g1680(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18166 = c[0]; 
Value l_18167 = ({ const Value t25561[] = {S44_18166, TX(1119), Value(3.0)}; call(G.group3_2148, undefined, t25561, uint32_t(3)); }); Value f3_18168 = ({ const Value t25562 = S44_18166; ({ const Value t25563[] = {TX(178), get(S44_18166, NM(7), SITE(16379)), get(S44_18166, NM(493), SITE(16380))}; invoke(t25562, NM(411), SITE(16381), t25563, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25564 = S44_18166; ({ Arr* t25565 = array(1); spread(t25565, ({ const Value t25566 = l_18167; ({ const Value t25567[] = {Value(function(w1681, "", 2, {S44_18166}, 2))}; invoke(t25566, NM(16), SITE(16382), t25567, uint32_t(1)); }); })); const Value t25565r = invoke(t25564, NM(292), SITE(16383), t25565->a, uint32_t(t25565->n)); keep(t25565); t25565r; }); })});
(void)(co_await Each{({ const Value t25568 = S44_18166; ({ Arr* t25569 = array(1); spread(t25569, ({ const Value t25570 = l_18167; ({ const Value t25571[] = {Value(function(w1682, "", 1, {}, 2))}; invoke(t25570, NM(16), SITE(16384), t25571, uint32_t(1)); }); })); const Value t25569r = invoke(t25568, NM(292), SITE(16385), t25569->a, uint32_t(t25569->n)); keep(t25569); t25569r; }); })});
double t_18169 = 0.0;
(void)({ const Value t25572 = S44_18166; ({ const Value t25573[] = {TX(1583), Value((-12.0)), f3_18168}; invoke(t25572, NM(1117), SITE(16386), t25573, uint32_t(3)); }); });
while ((t_18169 < 1.0)) {
{
(void)(t_18169 = ({ double t25574 = t_18169; (t25574 + (num((co_await Rest{undefined})) / 6.0)); }));
(void)({ const double t25576 = ({ double t25575 = (11.0 * t_18169); (t25575 * t_18169); }); set(f3_18168, NM(145), Value(t25576), SITE(16387)); t25576; });
(void)({ const Value t25577 = l_18167; ({ const Value t25578[] = {Value(function(w1683, "", 1, {}, 2))}; invoke(t25577, NM(21), SITE(16388), t25578, uint32_t(1)); }); });
}
}
(void)({ const bool t25579 = true; set(f3_18168, NM(1139), Value(t25579), SITE(16389)); t25579; });
(void)(co_await Each{({ const Value t25580 = S44_18166; ({ const Value t25581[] = {({ const Value t25582 = element(l_18167, 0.0); ({ const Value t25583[] = {TX(1382), Value(2.0)}; invoke(t25582, NM(1135), SITE(16390), t25583, uint32_t(2)); }); }), ({ const Value t25584 = element(l_18167, 1.0); ({ const Value t25585[] = {TX(1237), Value(2.0)}; invoke(t25584, NM(1135), SITE(16391), t25585, uint32_t(2)); }); }), ({ const Value t25586 = element(l_18167, 2.0); ({ const Value t25587[] = {TX(1179), Value(2.0)}; invoke(t25586, NM(1135), SITE(16392), t25587, uint32_t(2)); }); })}; invoke(t25580, NM(292), SITE(16393), t25581, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25588 = S44_18166; ({ Arr* t25589 = array(1); spread(t25589, ({ const Value t25590 = l_18167; ({ const Value t25591[] = {Value(function(w1684, "", 1, {}, 2))}; invoke(t25590, NM(16), SITE(16394), t25591, uint32_t(1)); }); })); const Value t25589r = invoke(t25588, NM(292), SITE(16395), t25589->a, uint32_t(t25589->n)); keep(t25589); t25589r; }); })});
co_return undefined;
}
Value w1680(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1680(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66933
static Sleeper g1745(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18344 = c.fn->held_()[0]; const Value o_18348 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t26645 = S44_18344; ({ const Value t26646[] = {Value(9.0)}; invoke(t26645, NM(1074), SITE(17046), t26646, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t26647 = o_18348; ({ const Value t26648[] = {Value((num(get(S44_18344, NM(7), SITE(17047))) - 1.2)), get(S44_18344, NM(493), SITE(17048))}; invoke(t26647, NM(1131), SITE(17049), t26648, uint32_t(2)); }); })});
(void)({ const double t26649 = 1.0; set(o_18348, NM(370), Value(t26649), SITE(17050)); t26649; });
(void)(co_await Each{({ const Value t26650 = o_18348; ({ const Value t26651[] = {TX(1209), Value(5.0)}; invoke(t26650, NM(1135), SITE(17051), t26651, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26652 = o_18348; ({ const Value t26653[] = {TX(1261), Value(2.0)}; invoke(t26652, NM(1135), SITE(17052), t26653, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26654 = o_18348; ({ const Value t26655[] = {Value((-1.0))}; invoke(t26654, NM(143), SITE(17053), t26655, uint32_t(1)); }); })});
co_return undefined;
}
Value w1745(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1745(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66984
static Sleeper g1748(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18357 = c[0]; 
Value a2_18358 = ({ const Value t26728 = S44_18357; ({ const Value t26729[] = {TX(1342), TX(13)}; invoke(t26728, NM(1133), SITE(17104), t26729, uint32_t(2)); }); }); Value b_18359 = ({ const Value t26730 = S44_18357; ({ const Value t26731[] = {TX(1119), TX(13)}; invoke(t26730, NM(1133), SITE(17105), t26731, uint32_t(2)); }); });
(void)({ const double t26732 = 0.0; set(b_18359, NM(884), Value(t26732), SITE(17106)); t26732; });
(void)({ const double t26733 = 0.0; set(b_18359, NM(900), Value(t26733), SITE(17107)); t26733; });
(void)(co_await Each{({ const Value t26734 = S44_18357; ({ const Value t26735[] = {({ const Value t26736 = a2_18358; ({ const Value t26737[] = {Value((num(get(S44_18357, NM(7), SITE(17108))) - 0.7)), get(S44_18357, NM(493), SITE(17109))}; invoke(t26736, NM(1131), SITE(17110), t26737, uint32_t(2)); }); }), ({ const Value t26738 = b_18359; ({ const Value t26739[] = {get(S44_18357, NM(7), SITE(17111)), get(S44_18357, NM(493), SITE(17112))}; invoke(t26738, NM(1131), SITE(17113), t26739, uint32_t(2)); }); })}; invoke(t26734, NM(292), SITE(17114), t26735, uint32_t(2)); }); })});
Value c2_18360 = ({ const Value t26740 = S44_18357; ({ const Value t26741[] = {TX(1497), get(S44_18357, NM(7), SITE(17115)), add(get(S44_18357, NM(493), SITE(17116)), Value(0.03))}; invoke(t26740, NM(411), SITE(17117), t26741, uint32_t(3)); }); });
(void)({ const double t26742 = 1.0; set(b_18359, NM(370), Value(t26742), SITE(17118)); t26742; });
(void)({ const Value t26744 = ({ const Value t26743 = TX(1320); set(b_18359, NM(361), t26743, SITE(17119)); t26743; }); set(b_18359, NM(723), t26744, SITE(17120)); t26744; });
(void)({ const Value t26745 = TX(1682); set(b_18359, NM(891), t26745, SITE(17121)); t26745; });
{ double i_18361 = 0.0;
for (; (i_18361 < 5.0); (i_18361 = (i_18361 + 1.0))) {
{
(void)({ const Value t26747 = S44_18357; ({ const Value t26748[] = {TX(1683), Value((-26.0)), a2_18358}; invoke(t26747, NM(1117), SITE(17122), t26748, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26749 = a2_18358; ({ const Value t26750[] = {TX(1138), ({ const Value t26751 = S44_18357; ({ const Value t26752[] = {Value(4.0), Value(7.0)}; invoke(t26751, NM(126), SITE(17123), t26752, uint32_t(2)); }); }), made(SHAPE(273), {Value(1.0)})}; invoke(t26749, NM(1135), SITE(17124), t26750, uint32_t(3)); }); })});
if ((i_18361 == 3.0)) {
{
(void)(co_await Each{({ const Value t26753 = a2_18358; ({ const Value t26754[] = {TX(1382), Value(1.6)}; invoke(t26753, NM(1135), SITE(17125), t26754, uint32_t(2)); }); })});
(void)({ const double t26755 = 1.0; set(b_18359, NM(900), Value(t26755), SITE(17126)); t26755; });
}
}
}
} }
(void)({ const double t26756 = 0.0; set(b_18359, NM(723), Value(t26756), SITE(17127)); t26756; });
(void)({ const Value t26757 = TX(500); set(b_18359, NM(361), t26757, SITE(17128)); t26757; });
(void)({ const bool t26758 = true; set(c2_18360, NM(1139), Value(t26758), SITE(17129)); t26758; });
(void)(co_await Each{({ const Value t26759 = b_18359; ({ const Value t26760[] = {TX(1442), Value(3.0)}; invoke(t26759, NM(1135), SITE(17130), t26760, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26761 = S44_18357; ({ const Value t26762[] = {({ const Value t26763 = a2_18358; ({ const Value t26764[] = {TX(1237), Value(2.0)}; invoke(t26763, NM(1135), SITE(17131), t26764, uint32_t(2)); }); }), ({ const Value t26765 = b_18359; ({ const Value t26766[] = {TX(1382), Value(2.0)}; invoke(t26765, NM(1135), SITE(17132), t26766, uint32_t(2)); }); })}; invoke(t26761, NM(292), SITE(17133), t26762, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26767 = S44_18357; ({ const Value t26768[] = {({ const Value t26769 = a2_18358; ({ const Value t26770[] = {Value((-1.0))}; invoke(t26769, NM(143), SITE(17134), t26770, uint32_t(1)); }); }), ({ const Value t26771 = b_18359; ({ const Value t26772[] = {Value((-1.0))}; invoke(t26771, NM(143), SITE(17135), t26772, uint32_t(1)); }); })}; invoke(t26767, NM(292), SITE(17136), t26768, uint32_t(2)); }); })});
co_return undefined;
}
Value w1748(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1748(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67350
static Sleeper g1781(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18487 = c[0]; 
Value l_18488 = ({ const Value t27490[] = {S44_18487, listed({TX(1342), TX(1119), TX(1168), TX(53)}), ({ const Value t27491 = S44_18487; ({ const Value t27492[] = {Value(2.0), Value(3.0)}; invoke(t27491, NM(1132), SITE(17600), t27492, uint32_t(2)); }); })}; call(G.group4_2159, undefined, t27490, uint32_t(3)); });
(void)(co_await Each{({ const Value t27493 = S44_18487; ({ Arr* t27494 = array(1); spread(t27494, ({ const Value t27495 = l_18488; ({ const Value t27496[] = {Value(function(w1782, "", 2, {l_18488, S44_18487}, 2))}; invoke(t27495, NM(16), SITE(17601), t27496, uint32_t(1)); }); })); const Value t27494r = invoke(t27493, NM(292), SITE(17602), t27494->a, uint32_t(t27494->n)); keep(t27494); t27494r; }); })});
co_return undefined;
}
Value w1781(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1781(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69137
static Sleeper g1864(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18748 = c[0]; 
Value v_18749 = ({ const Value t29120 = S44_18748; ({ const Value t29121[] = {({ Obj* t29122 = object(4); copyInto(t29122, ({ const Value t29123 = S44_18748; ({ const Value t29124[] = {TX(1119)}; invoke(t29123, NM(425), SITE(18653), t29124, uint32_t(1)); }); })); t29122->put(NM(297), Value(0.0)); t29122->put(NM(506), Value(0.0)); t29122->put(NM(507), Value(0.0)); Value{t29122}; }), TX(9)}; invoke(t29120, NM(1133), SITE(18654), t29121, uint32_t(2)); }); });
(void)({ const double t29125 = 0.82; set(v_18749, NM(152), Value(t29125), SITE(18655)); t29125; });
(void)({ const double t29126 = 1.0; set(v_18749, NM(1180), Value(t29126), SITE(18656)); t29126; });
(void)(co_await Each{({ const Value t29127 = v_18749; ({ const Value t29128[] = {add(get(S44_18748, NM(7), SITE(18657)), Value(1.6)), get(S44_18748, NM(493), SITE(18658)), made(SHAPE(271), {Value(0.5)})}; invoke(t29127, NM(1131), SITE(18659), t29128, uint32_t(3)); }); })});
(void)({ const double t29129 = (-1.0); set(v_18749, NM(370), Value(t29129), SITE(18660)); t29129; });
Value a2_18750 = ({ const Value t29130 = S44_18748; ({ const Value t29131[] = {TX(1126), TX(13), Value(14.1)}; invoke(t29130, NM(1133), SITE(18661), t29131, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t29132 = S44_18748; ({ const Value t29133[] = {({ const Value t29134 = v_18749; ({ const Value t29135[] = {TX(500), Value(9.0)}; invoke(t29134, NM(1135), SITE(18662), t29135, uint32_t(2)); }); }), ({ const Value t29136 = a2_18750; ({ const Value t29137[] = {Value((num(get(S44_18748, NM(7), SITE(18663))) - 3.0)), Value(14.1), G.slow3_2175}; invoke(t29136, NM(1131), SITE(18664), t29137, uint32_t(3)); }); })}; invoke(t29132, NM(292), SITE(18665), t29133, uint32_t(2)); }); })});
(void)({ const double t29138 = 1.0; set(a2_18750, NM(370), Value(t29138), SITE(18666)); t29138; });
(void)(co_await Each{({ const Value t29139 = a2_18750; ({ const Value t29140[] = {TX(1382), Value(1.6)}; invoke(t29139, NM(1135), SITE(18667), t29140, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29141 = S44_18748; ({ const Value t29142[] = {({ const Value t29143 = v_18749; ({ const Value t29144[] = {TX(286), Value(2.6)}; invoke(t29143, NM(1135), SITE(18668), t29144, uint32_t(2)); }); }), ({ const Value t29145 = a2_18750; ({ const Value t29146[] = {TX(499), Value(3.0)}; invoke(t29145, NM(1135), SITE(18669), t29146, uint32_t(2)); }); })}; invoke(t29141, NM(292), SITE(18670), t29142, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29147 = a2_18750; ({ const Value t29148[] = {TX(1413), Value(2.4)}; invoke(t29147, NM(1135), SITE(18671), t29148, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29149 = v_18749; ({ const Value t29150[] = {TX(1364), Value(2.2)}; invoke(t29149, NM(1135), SITE(18672), t29150, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29151 = a2_18750; ({ const Value t29152[] = {TX(1183), Value(4.0), made(SHAPE(277), {Value((-1.0)), TX(498)})}; invoke(t29151, NM(1135), SITE(18673), t29152, uint32_t(3)); }); })});
(void)({ const double t29153 = 1.0; set(v_18749, NM(370), Value(t29153), SITE(18674)); t29153; });
(void)(co_await Each{({ const Value t29154 = v_18749; ({ const Value t29155[] = {add(element(get(S44_18748, NM(603), SITE(18675)), 1.0), Value(3.0)), get(S44_18748, NM(493), SITE(18676)), made(SHAPE(271), {Value(0.9)})}; invoke(t29154, NM(1131), SITE(18677), t29155, uint32_t(3)); }); })});
(void)({ const bool t29156 = true; set(v_18749, NM(1139), Value(t29156), SITE(18678)); t29156; });
(void)(co_await Each{({ const Value t29157 = a2_18750; ({ const Value t29158[] = {TX(1129), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t29157, NM(1135), SITE(18679), t29158, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t29159 = a2_18750; ({ const Value t29160[] = {TX(1442), Value(2.4)}; invoke(t29159, NM(1135), SITE(18680), t29160, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29161 = a2_18750; ({ const Value t29162[] = {TX(1237), Value(2.0)}; invoke(t29161, NM(1135), SITE(18681), t29162, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29163 = a2_18750; ({ const Value t29164[] = {Value((-1.0)), G.slow3_2175}; invoke(t29163, NM(143), SITE(18682), t29164, uint32_t(2)); }); })});
co_return undefined;
}
Value w1864(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1864(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69170
static Sleeper g1872(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18762 = c[0]; 
Value a2_18763 = ({ const Value t29195 = S44_18762; ({ const Value t29196[] = {TX(1363), TX(13)}; invoke(t29195, NM(1133), SITE(18699), t29196, uint32_t(2)); }); }); Value b_18764 = ({ const Value t29197 = S44_18762; ({ const Value t29198[] = {TX(1566), add(get(S44_18762, NM(7), SITE(18700)), Value(0.5)), get(S44_18762, NM(493), SITE(18701)), made(SHAPE(280), {({ const Value t29199 = S44_18762; ({ const Value t29200[] = {TX(1772), TX(1283), TX(1773)}; invoke(t29199, NM(1132), SITE(18702), t29200, uint32_t(3)); }); })})}; invoke(t29197, NM(411), SITE(18703), t29198, uint32_t(4)); }); }); Value k_18765 = ({ const Value t29201 = S44_18762; ({ const Value t29202[] = {TX(1436), Value((num(get(S44_18762, NM(7), SITE(18704))) - 0.5)), add(get(S44_18762, NM(493), SITE(18705)), Value(0.03))}; invoke(t29201, NM(411), SITE(18706), t29202, uint32_t(3)); }); });
(void)({ const Value t29203 = TX(1774); set(a2_18763, NM(891), t29203, SITE(18707)); t29203; });
(void)(co_await Each{({ const Value t29204 = a2_18763; ({ const Value t29205[] = {get(S44_18762, NM(7), SITE(18708)), get(S44_18762, NM(493), SITE(18709))}; invoke(t29204, NM(1131), SITE(18710), t29205, uint32_t(2)); }); })});
(void)({ const double t29206 = 1.0; set(a2_18763, NM(370), Value(t29206), SITE(18711)); t29206; });
(void)(co_await Each{({ const Value t29207 = a2_18763; ({ const Value t29208[] = {TX(804), ({ const Value t29209 = S44_18762; ({ const Value t29210[] = {Value(4.0), Value(7.0)}; invoke(t29209, NM(126), SITE(18712), t29210, uint32_t(2)); }); })}; invoke(t29207, NM(1135), SITE(18713), t29208, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29211 = a2_18763; ({ const Value t29212[] = {TX(1235), ({ const Value t29213 = S44_18762; ({ const Value t29214[] = {Value(5.0), Value(9.0)}; invoke(t29213, NM(126), SITE(18714), t29214, uint32_t(2)); }); })}; invoke(t29211, NM(1135), SITE(18715), t29212, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29215 = a2_18763; ({ const Value t29216[] = {TX(117), ({ const Value t29217 = S44_18762; ({ const Value t29218[] = {Value(3.0), Value(6.0)}; invoke(t29217, NM(126), SITE(18716), t29218, uint32_t(2)); }); })}; invoke(t29215, NM(1135), SITE(18717), t29216, uint32_t(2)); }); })});
if (truthy(({ const Value t29219 = S44_18762; ({ const Value t29220[] = {Value(0.6)}; invoke(t29219, NM(124), SITE(18718), t29220, uint32_t(1)); }); }))) {
{
Value c2_18766 = ({ const Value t29221 = S44_18762; ({ const Value t29222[] = {TX(1399), TX(9)}; invoke(t29221, NM(1133), SITE(18719), t29222, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t29223 = c2_18766; ({ const Value t29224[] = {add(get(S44_18762, NM(7), SITE(18720)), Value(1.3)), get(S44_18762, NM(493), SITE(18721))}; invoke(t29223, NM(1131), SITE(18722), t29224, uint32_t(2)); }); })});
(void)({ const double t29225 = (-1.0); set(c2_18766, NM(370), Value(t29225), SITE(18723)); t29225; });
(void)(co_await Each{({ const Value t29226 = S44_18762; ({ const Value t29227[] = {({ const Value t29228 = c2_18766; ({ const Value t29229[] = {TX(925), Value(2.0)}; invoke(t29228, NM(1135), SITE(18724), t29229, uint32_t(2)); }); }), ({ const Value t29230 = a2_18763; ({ const Value t29231[] = {TX(497), Value(3.0)}; invoke(t29230, NM(1135), SITE(18725), t29231, uint32_t(2)); }); })}; invoke(t29226, NM(292), SITE(18726), t29227, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29232 = S44_18762; ({ const Value t29233[] = {({ const Value t29234 = c2_18766; ({ const Value t29235[] = {TX(117), Value(4.0)}; invoke(t29234, NM(1135), SITE(18727), t29235, uint32_t(2)); }); }), ({ const Value t29236 = a2_18763; ({ const Value t29237[] = {TX(1209), Value(4.0)}; invoke(t29236, NM(1135), SITE(18728), t29237, uint32_t(2)); }); })}; invoke(t29232, NM(292), SITE(18729), t29233, uint32_t(2)); }); })});
(void)({ const Value t29238 = S44_18762; ({ const Value t29239[] = {({ const Value t29240 = c2_18766; ({ const Value t29241[] = {Value(1.0)}; invoke(t29240, NM(143), SITE(18730), t29241, uint32_t(1)); }); })}; invoke(t29238, NM(453), SITE(18731), t29239, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t29242 = a2_18763; ({ const Value t29243[] = {TX(1129), Value(2.0)}; invoke(t29242, NM(1135), SITE(18732), t29243, uint32_t(2)); }); })});
(void)({ const bool t29244 = true; set(k_18765, NM(1139), Value(t29244), SITE(18733)); t29244; });
(void)({ const double t29245 = 1.0; set(b_18764, NM(1146), Value(t29245), SITE(18734)); t29245; });
(void)({ const bool t29246 = true; set(b_18764, NM(1139), Value(t29246), SITE(18735)); t29246; });
(void)(co_await Each{({ const Value t29247 = a2_18763; ({ const Value t29248[] = {Value((-1.0))}; invoke(t29247, NM(143), SITE(18736), t29248, uint32_t(1)); }); })});
co_return undefined;
}
Value w1872(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1872(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69192
static Sleeper g1873(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18767 = c[0]; 
Value r4_18768 = ({ const Value t29249 = S44_18767; ({ const Value t29250[] = {TX(1727), Value((num(element(get(S44_18767, NM(603), SITE(18737)), 0.0)) - 2.0)), get(S44_18767, NM(493), SITE(18738)), made(SHAPE(273), {Value(1.0)})}; invoke(t29249, NM(411), SITE(18739), t29250, uint32_t(4)); }); }); Value a2_18769 = ({ const Value t29251 = S44_18767; ({ const Value t29252[] = {TX(1131), TX(9)}; invoke(t29251, NM(1133), SITE(18740), t29252, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t29253 = S44_18767; ({ const Value t29254[] = {({ const Value t29255 = S44_18767; ({ const Value t29256[] = {r4_18768, Value((num(get(S44_18767, NM(7), SITE(18741))) - 0.6)), Value(1.4)}; invoke(t29255, NM(1179), SITE(18742), t29256, uint32_t(3)); }); }), ({ const Value t29257 = a2_18769; ({ const Value t29258[] = {add(get(S44_18767, NM(7), SITE(18743)), Value(0.4)), get(S44_18767, NM(493), SITE(18744))}; invoke(t29257, NM(1131), SITE(18745), t29258, uint32_t(2)); }); })}; invoke(t29253, NM(292), SITE(18746), t29254, uint32_t(2)); }); })});
(void)({ const double t29259 = (-1.0); set(a2_18769, NM(370), Value(t29259), SITE(18747)); t29259; });
(void)(co_await Each{({ const Value t29260 = a2_18769; ({ const Value t29261[] = {TX(1234), Value(1.6)}; invoke(t29260, NM(1135), SITE(18748), t29261, uint32_t(2)); }); })});
(void)({ const Value t29262 = TX(178); set(a2_18769, NM(84), t29262, SITE(18749)); t29262; });
(void)(co_await Each{({ const Value t29263 = a2_18769; ({ const Value t29264[] = {TX(117), Value(2.4)}; invoke(t29263, NM(1135), SITE(18750), t29264, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29265 = a2_18769; ({ const Value t29266[] = {({ const Value t29267 = S44_18767; ({ const Value t29268[] = {TX(1261), TX(1413), TX(1364)}; invoke(t29267, NM(1132), SITE(18751), t29268, uint32_t(3)); }); }), Value(1.6)}; invoke(t29265, NM(1135), SITE(18752), t29266, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29269 = S44_18767; ({ const Value t29270[] = {({ const Value t29271 = S44_18767; ({ const Value t29272[] = {r4_18768, Value((num(element(get(S44_18767, NM(603), SITE(18753)), 0.0)) - 3.0)), Value(1.4)}; invoke(t29271, NM(1179), SITE(18754), t29272, uint32_t(3)); }); }), ({ const Value t29273 = a2_18769; ({ const Value t29274[] = {Value(1.0), made(SHAPE(278), {Value(true)})}; invoke(t29273, NM(143), SITE(18755), t29274, uint32_t(2)); }); })}; invoke(t29269, NM(292), SITE(18756), t29270, uint32_t(2)); }); })});
(void)({ const bool t29275 = true; set(r4_18768, NM(1139), Value(t29275), SITE(18757)); t29275; });
co_return undefined;
}
Value w1873(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1873(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 79168
Value w2092(const Call& c) { (void)c;   const Value c2_20645 = c.fn->held_()[0];  Value p_20704 = c[0]; Value i_20705 = c[1]; 
return ({ const Value t33629 = c2_20645; const Value t33630 = element(t33629, (truthy(i_20705) ? TX(257) : TX(258))); ({ const Value t33631[] = {element(p_20704, 0.0), element(p_20704, 1.0)}; call(t33630, t33629, t33631, uint32_t(2)); }); });
}
// function 80863
Value w2247(const Call& c) { Globals& G = *now_; (void)c;   const double b_21821 = num(c.fn->held_()[0]);  Value u_21825 = c[0]; 
double o_21826 = (({ double t35451 = Jround(({ Value t35450 = ({ const Value t35449[] = {u_21825}; call(G.clamp4_264, undefined, t35449, uint32_t(1)); }); (num(t35450) * (G.TX_2597 - 1.0)); })); (t35451 * num(G.NV_2571)); }) * 3.0);
return ({ Value t35452 = f2242(o_21826, Value(0.8), undefined); f2246(t35452, f2242(o_21826, Value(13.0), undefined), b_21821); });
}
// sea 82547
bool f2290(Box* w_22130, Box* f3_22146, Value seaAt_22239, Box* s2_22148, Value world_22127, Box* L5_22183, Box* here3_22153, Box* c2_22125, Box* yh_22158, Box* bot_22159, Value box11_22126, Box* sunEl_22165, Box* right2_22160, Box* k_22145, Box* pale2_22221, Box* view10_22163, Value st6_22128, Box* sky3_22164, Box* PX_22161, Box* PY_22162, Box* dz_22138, Box* time_22140, Box* WX_22184, Box* H0_22155, Box* carX_22156) { 
double wide4_22538 = (((num(w_22130->v) * 0.5) * 2400.0) / num(f3_22146->v)); Value own__22539 = seaAt_22239; Value mid6_22541 = ({ const Value t37561[] = {s2_22148->v}; call(own__22539, undefined, t37561, uint32_t(1)); }); Value R6_22542 = f2291(1.0, own__22539, s2_22148, wide4_22538); Value Q6_22543 = f2291((-1.0), own__22539, s2_22148, wide4_22538);
if (((!truthy(mid6_22541) && equal(R6_22542, null)) && equal(Q6_22543, null))) {
return false;
}
return f2292(world_22127, s2_22148, L5_22183, here3_22153, c2_22125, yh_22158, bot_22159, box11_22126, w_22130, sunEl_22165, right2_22160, k_22145, pale2_22221, view10_22163, f3_22146, st6_22128, sky3_22164, PX_22161, PY_22162, dz_22138, time_22140, WX_22184, H0_22155, carX_22156);
}
// function 83780
Value w2372(const Call& c) { (void)c;   Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_23189 = c[0]; Value q2_23190 = c[1]; 
return ({ const Value t38925 = c2_22125->v; const Value t38926 = element(t38925, (truthy(q2_23190) ? TX(257) : TX(258))); ({ const Value t38927[] = {element(p_23189, 0.0), element(p_23189, 1.0)}; call(t38926, t38925, t38927, uint32_t(2)); }); });
}
// far_2 86232
Value f2549(Value q2_24473, Box* L5_22183, Value z_24451, Box* airy2_22224, Value st6_22128, Box* here3_22153) { Globals& G = *now_; 
return ({ const Value t42573[] = {({ const Value t42574[] = {q2_24473, get(L5_22183->v, NM(349), SITE(26954)), Value((0.3 * num(get(L5_22183->v, NM(68), SITE(26955)))))}; call(G.mixc3_2567, undefined, t42574, uint32_t(3)); }), get(L5_22183->v, NM(579), SITE(26956)), Value((less(z_24451, Value(52.0), 1) ? f2607(z_24451, st6_22128, here3_22153) : 0.0))}; call(G.mixc3_2567, undefined, t42573, uint32_t(3)); });
}
// function 82749
Value w2648(const Call& c) { (void)c;     Value b_24954 = c[0]; 
return Value(less(get(b_24954, NM(450), SITE(27468)), Value(400.0), 1));
}
// function 86849
Value w2727(const Call& c) { (void)c;   const Value q2_25381 = c.fn->held_()[0]; const double per_25334 = num(c.fn->held_()[1]);  Value o_25382 = c[0]; 
return ({ const Value t44083 = ({ const Value t44081 = ({ const bool t44079 = !equal(o_25382, q2_25381); !t44079 ? Value(t44079) : get(o_25382, NM(1627), SITE(27931)); }); !truthy(t44081) ? t44081 : Value((std::fabs(({ Value t44080 = get(o_25382, NM(103), SITE(27932)); (num(t44080) - num(get(q2_25381, NM(103), SITE(27933)))); })) < (13.5 * per_25334))); }); !truthy(t44083) ? t44083 : Value(({ Value t44082 = get(o_25382, NM(61), SITE(27934)); less(t44082, get(q2_25381, NM(61), SITE(27935)), 1); })); });
}
// all6 90404
Value f2818(double d_25900, Value c2_25882, Value top3_25892, Value low9_25893) { if (missing(d_25900)) d_25900 = 0.0; 
(void)({ const Value t45119 = c2_25882; invoke(t45119, NM(119), SITE(28630), nullptr, uint32_t(0)); });
(void)({ const Value t45120 = top3_25892; ({ const Value t45121[] = {Value(function(w2819, "", 2, {c2_25882, Value(d_25900)}, 2))}; invoke(t45120, NM(21), SITE(28631), t45121, uint32_t(1)); }); });
{ double i_25903 = (num(lengthOf(low9_25893, SITE(28632))) - 1.0);
for (; (i_25903 >= 0.0); (i_25903 = (i_25903 - 1.0))) {
(void)({ const Value t45123 = c2_25882; ({ const Value t45124[] = {element(element(low9_25893, i_25903), 0.0), element(element(low9_25893, i_25903), 1.0)}; invoke(t45123, NM(276), SITE(28633), t45124, uint32_t(2)); }); });
} }
(void)({ const Value t45125 = c2_25882; invoke(t45125, NM(277), SITE(28634), nullptr, uint32_t(0)); });
return undefined;
}
// function 92439
Value w2909(const Call& c) { (void)c;   const double a2_26542 = num(c.fn->held_()[0]);  const Value t46519 = listOf(c[0]); Value x_26548 = element(t46519, 0.0); Value y_26549 = element(t46519, 1.0); 
return listed({Value((((2.0 * a2_26542) - num(x_26548)) + 0.0)), y_26549});
}
// function 92452
Value w2910(const Call& c) { (void)c;     Value __26552 = c[0]; Value e_26553 = c[1]; 
return listed({listed({Value((num(e_26553) * 1.05)), Value(3.1)}), listed({Value((num(e_26553) * 1.05)), Value(4.0)})});
}
// function 95074
Value w2947(const Call& c) { (void)c;   const Value x_26833 = c.fn->held_()[0]; const double d_26835 = num(c.fn->held_()[1]); const double y_26834 = num(c.fn->held_()[2]);  const Value t47091 = listOf(c[0]); Value a2_26840 = element(t47091, 0.0); Value b_26841 = element(t47091, 1.0); 
return listed({add(x_26833, Value((num(a2_26840) * d_26835))), add(Value(y_26834), b_26841)});
}
// corner2 97001
Value f2949(Value K2_26854, Value P15_26855, double a2_26856, double w_26857, double h4_26858, Value C7_26859, Value D11_26860, Value name_26861, Value s2_26862) { Globals& G = *now_; 
Value L5_26863 = get(K2_26854, NM(207), SITE(29755));
(void)({ const Value t47110 = P15_26855; ({ const Value t47111[] = {Value(a2_26856), Value(0.0), Value(w_26857), Value(h4_26858), listed({Value(120.0), Value(62.0), Value(58.0)})}; invoke(t47110, NM(476), SITE(29756), t47111, uint32_t(5)); }); });
(void)({ const Value t47112 = P15_26855; ({ const Value t47113[] = {listed({listed({Value(a2_26856), Value(0.2)}), listed({Value(a2_26856), Value(3.8)}), listed({Value((a2_26856 + w_26857)), Value(3.8)}), listed({Value((a2_26856 + w_26857)), Value(0.2)})}), ({ const Value t47114 = K2_26854; ({ const Value t47115[] = {({ const Value t47116 = K2_26854; ({ const Value t47117[] = {({ const Value t47118 = L5_26863; ({ const Value t47119[] = {listed({Value(84.0), Value(66.0), Value(60.0)})}; invoke(t47118, NM(193), SITE(29757), t47119, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.85 * num(({ const Value t47120 = L5_26863; ({ const Value t47121[] = {Value(0.35), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t47120, NM(220), SITE(29758), t47121, uint32_t(4)); }); }))))}; invoke(t47116, NM(556), SITE(29759), t47117, uint32_t(3)); }); })}; invoke(t47114, NM(555), SITE(29760), t47115, uint32_t(1)); }); }), Value(false)}; invoke(t47112, NM(562), SITE(29761), t47113, uint32_t(3)); }); });
if (less(get(P15_26855, NM(302), SITE(29762)), Value(4.0), 1)) {
(void)({ const Value t47122[] = {K2_26854, P15_26855, Value(function(w2950, "", 2, {s2_26862, Value(w_26857), Value(a2_26856)}, 2))}; call(G.alive_2620, undefined, t47122, uint32_t(3)); });
}
{ double e_26873 = 0.0;
for (; (e_26873 < 4.0); (e_26873 = (e_26873 + 1.0))) {
{
double y_26874 = (4.4 + ((e_26873 * (h4_26858 - 5.4)) / 4.0));
(void)({ const Value t47124 = P15_26855; ({ const Value t47125[] = {Value((a2_26856 - 0.3)), Value(y_26874), Value((w_26857 + 0.6)), Value(0.5), listed({Value(226.0), Value(196.0), Value(130.0)}), Value(false)}; invoke(t47124, NM(476), SITE(29763), t47125, uint32_t(6)); }); });
(void)({ const Value t47126[] = {K2_26854, P15_26855, Value(a2_26856), Value((y_26874 + 0.25)), Value((a2_26856 + w_26857)), Value((y_26874 + 0.25)), Value(Jround((w_26857 * 1.2))), (truthy(double(i32(e_26873) & i32(1.0))) ? listed({Value(255.0), Value(150.0), Value(90.0)}) : listed({Value(255.0), Value(226.0), Value(150.0)})), Value((less(get(P15_26855, NM(302), SITE(29764)), Value(5.0), 1) ? 1.8 : 1.2)), Value((1.8 + (e_26873 * 0.3)))}; call(G.bulbs_3038, undefined, t47126, uint32_t(10)); });
}
} }
Value l_26864 = ({ const Value t47127[] = {Value(18.0), Value(function(w2951, "", 1, {Value(a2_26856), Value(w_26857), Value(h4_26858)}, 2))}; call(G.ring2_3041, undefined, t47127, uint32_t(2)); });
(void)({ const Value t47128[] = {K2_26854, P15_26855, listed({l_26864}), D11_26860, Value(1.8)}; call(G.tube5_2839, undefined, t47128, uint32_t(5)); });
{
double g_26876 = Jmin(2.6, ((w_26857 / num(lengthOf(name_26861, SITE(29765)))) * 1.5)); double b_26877 = (((num(lengthOf(name_26861, SITE(29766))) * g_26876) * 0.44) + 1.6);
(void)({ const Value t47129 = P15_26855; ({ const Value t47130[] = {Value(((a2_26856 + (w_26857 / 2.0)) - (b_26877 / 2.0))), Value(((h4_26858 * 0.62) - (g_26876 * 0.3))), Value(b_26877), Value((g_26876 * 1.42)), listed({Value(54.0), Value(42.0), Value(54.0)})}; invoke(t47129, NM(476), SITE(29767), t47130, uint32_t(5)); }); });
(void)({ const Value t47131[] = {K2_26854, P15_26855, name_26861, Value((a2_26856 + (w_26857 / 2.0))), Value((h4_26858 * 0.62)), Value(g_26876), C7_26859, ({ const Value t47132[] = {K2_26854, s2_26862}; call(G.flick2_2841, undefined, t47132, uint32_t(2)); })}; call(G.word2_3039, undefined, t47131, uint32_t(8)); });
}
(void)({ const Value t47133[] = {K2_26854, P15_26855, Value(function(w2952, "", 2, {Value(a2_26856), Value(h4_26858), Value(w_26857), C7_26859}, 2))}; call(G.alive_2620, undefined, t47133, uint32_t(3)); });
return undefined;
}
// skyrow 97169
Value f2964(Value K2_26957, Value zr_26958) { Globals& G = *now_; 
if (!truthy(({ const Value t47413 = listed({Value(3600.0), Value(1800.0), Value(900.0), Value(480.0)}); ({ const Value t47414[] = {zr_26958}; invoke(t47413, NM(443), SITE(29931), t47414, uint32_t(1)); }); }))) {
return undefined;
}
Value A3_26959 = ({ const Value t47416 = get(({ Value t47415 = get(K2_26957, NM(646), SITE(29932)); element(t47415, get(K2_26957, NM(647), SITE(29933))); }), NM(1662), SITE(29934)); truthy(t47416) ? t47416 : Value(0.0); }); Value B14_26960 = ({ const Value t47418 = get(({ Value t47417 = get(K2_26957, NM(646), SITE(29935)); element(t47417, get(K2_26957, NM(649), SITE(29936))); }), NM(1662), SITE(29937)); truthy(t47418) ? t47418 : Value(0.0); });
if ((!truthy(A3_26959) && !truthy(B14_26960))) {
return undefined;
}
Value sd_26961 = get(get(K2_26957, NM(500), SITE(29938)), NM(492), SITE(29939)); Value L5_26962 = get(K2_26957, NM(207), SITE(29940)); Value set8_26963 = element(made(SHAPE(517), {listed({Value(2900.0), Value(118.0), Value(60.0), Value(190.0)}), listed({Value(1500.0), Value(104.0), Value(50.0), Value(170.0)}), listed({Value(800.0), Value(96.0), Value(40.0), Value(130.0)}), listed({Value(430.0), Value(92.0), Value(30.0), Value(100.0)})}), zr_26958); const Value t47419 = listOf(set8_26963); Value z_26964 = element(t47419, 0.0); Value G23_26965 = element(t47419, 1.0); Value lo_26966 = element(t47419, 2.0); Value hi_26967 = element(t47419, 3.0); double m3_26969 = ({ Value t47420 = get(K2_26957, NM(116), SITE(29941)); (num(t47420) / num(add(z_26964, get(K2_26957, NM(587), SITE(29942))))); }); Value xl_26970 = ({ const Value t47421 = K2_26957; ({ const Value t47422[] = {get(K2_26957, NM(103), SITE(29943)), z_26964}; invoke(t47421, NM(592), SITE(29944), t47422, uint32_t(2)); }); }); double a2_26971 = (std::floor((({ Value t47423 = get(K2_26957, NM(103), SITE(29945)); (num(t47423) - ((num(xl_26970) - num(get(get(K2_26957, NM(476), SITE(29946)), NM(7), SITE(29947)))) / m3_26969)); }) / num(G23_26965))) - 1.0); double b_26972 = (std::ceil((num(({ Value t47424 = get(K2_26957, NM(103), SITE(29948)); add(t47424, Value(((num(get(K2_26957, NM(595), SITE(29949))) - num(xl_26970)) / m3_26969))); })) / num(G23_26965))) + 1.0);
double mid6_26973 = 0.0;
{ Box* g_26980 = box(Value(a2_26971));
for (bool t47425 = false;; t47425 = true) { if (t47425) { g_26980 = box(g_26980->v); (g_26980->v = Value((num(g_26980->v) + 1.0)));
 } if (!less(g_26980->v, Value(b_26972), 2)) break;
{
Value r4_26981 = Value(function(w2966, "r4", 1, {sd_26961, zr_26958, Value(reinterpret_cast<uint64_t>(g_26980), 0)}, 2)); double X_26982 = (num(({ Value t47426 = g_26980->v; add(t47426, Value((0.3 * num(f2966(Value(1.0), sd_26961, zr_26958, g_26980))))); })) * num(G23_26965)); double W9_26983 = (num(G23_26965) * (0.42 + (0.4 * num(f2966(Value(2.0), sd_26961, zr_26958, g_26980))))); Value crowd6_26984 = (less(zr_26958, Value(1000.0), 0) ? Value(0.5) : ({ const Value t47427[] = {({ const Value t47428[] = {sd_26961, Value(1921.0), Value((X_26982 / (num(z_26964) * 1.6)))}; call(G.noise_269, undefined, t47428, uint32_t(3)); }), Value((-0.5)), Value(0.35)}; call(G.ease_267, undefined, t47427, uint32_t(3)); }));
if (((f2965(X_26982, K2_26957, zr_26958) < 0.6) || ({ Value t47429 = f2966(Value(0.0), sd_26961, zr_26958, g_26980); less(t47429, Value((0.35 + (0.6 * num(crowd6_26984)))), 1); }))) {
continue;
}
double H7_26985 = ({ Value t47431 = ({ const Value t47430[] = {lo_26966, hi_26967, Value(Jpow(num(f2966(Value(3.0), sd_26961, zr_26958, g_26980)), 1.5))}; call(G.mix3_265, undefined, t47430, uint32_t(3)); }); (num(t47431) * (0.55 + (0.45 * num(crowd6_26984)))); }); Value x_26986 = ({ const Value t47432 = K2_26957; ({ const Value t47433[] = {Value(X_26982), z_26964}; invoke(t47432, NM(592), SITE(29950), t47433, uint32_t(2)); }); }); Value y_26987 = add(({ const Value t47434 = K2_26957; ({ const Value t47435[] = {({ const Value t47436 = get(K2_26957, NM(104), SITE(29951)); ({ const Value t47437[] = {Value((X_26982 + (W9_26983 / 2.0))), z_26964}; invoke(t47436, NM(81), SITE(29952), t47437, uint32_t(2)); }); }), z_26964}; invoke(t47434, NM(593), SITE(29953), t47435, uint32_t(2)); }); }), Value(2.0));
(mid6_26973 = (mid6_26973 + 1.0));
if ((less(x_26986, add(get(K2_26957, NM(595), SITE(29954)), Value(20.0)), 1) || ({ Value t47438 = add(x_26986, Value((W9_26983 * m3_26969))); less(t47438, Value((num(get(get(K2_26957, NM(476), SITE(29955)), NM(7), SITE(29956))) - 20.0)), 0); }))) {
continue;
}
Value mk_26988 = Value(function(w2967, "mk", 1, {x_26986, y_26987, Value(m3_26969), z_26964, L5_26962, zr_26958, r4_26981}, 2));
if (less(zr_26958, Value(480.0), 2)) {
{
(void)({ const Value t47439 = K2_26957; ({ const Value t47440[] = {glue({TX(2161), zr_26958, TX(115), g_26980->v}), x_26986, y_26987, Value(m3_26969), listed({Value((-2.0)), Value((H7_26985 + 6.0)), Value((W9_26983 + 3.0)), Value(31.0)}), Value(function(w2968, "", 2, {Value(W9_26983), Value(H7_26985), r4_26981, Value(reinterpret_cast<uint64_t>(g_26980), 0), zr_26958, sd_26961}, 2)), mk_26988}; invoke(t47439, NM(400), SITE(29957), t47440, uint32_t(7)); }); });
continue;
}
}
(void)({ const Value t47441 = K2_26957; ({ const Value t47442[] = {glue({TX(2161), zr_26958, TX(115), g_26980->v}), x_26986, y_26987, Value(m3_26969), listed({Value(((-3.0) / m3_26969)), Value((H7_26985 + (3.0 / m3_26969))), Value((W9_26983 + (3.0 / m3_26969))), Value(10.0)}), Value(function(w2969, "", 2, {r4_26981, Value(H7_26985), Value(W9_26983), L5_26962, Value(reinterpret_cast<uint64_t>(g_26980), 0), Value(m3_26969), sd_26961, zr_26958}, 2)), mk_26988}; invoke(t47441, NM(400), SITE(29958), t47442, uint32_t(7)); }); });
}
} }
if (truthy(({ const Value t47445 = ({ const Value t47444 = ({ const double t47443 = mid6_26973; !truthy(t47443) ? Value(t47443) : Value(less(get(L5_26962, NM(65), SITE(29959)), Value(0.05), 1)); }); !truthy(t47444) ? t47444 : Value(less(zr_26958, Value(900.0), 3)); }); !truthy(t47445) ? t47445 : Value(!truthy(get(K2_26957, NM(660), SITE(29960)))); }))) {
{
Value y_27007 = ({ const Value t47446 = K2_26957; ({ const Value t47447[] = {({ const Value t47448 = get(K2_26957, NM(104), SITE(29961)); ({ const Value t47449[] = {get(K2_26957, NM(103), SITE(29962)), z_26964}; invoke(t47448, NM(81), SITE(29963), t47449, uint32_t(2)); }); }), z_26964}; invoke(t47446, NM(593), SITE(29964), t47447, uint32_t(2)); }); }); double al_27008 = ({ double t47451 = ({ Value t47450 = get(L5_26962, NM(65), SITE(29965)); (num(t47450) * Jmin(1.0, (mid6_26973 / 6.0))); }); (t47451 * (less(zr_26958, Value(2000.0), 1) ? 0.26 : 0.18)); }); Value c2_27009 = get(K2_26957, NM(186), SITE(29966)); Value g_27010 = ({ const Value t47452 = c2_27009; ({ const Value t47453[] = {Value(0.0), Value((num(y_27007) - 90.0)), Value(0.0), add(y_27007, Value(6.0))}; invoke(t47452, NM(301), SITE(29967), t47453, uint32_t(4)); }); });
(void)({ const Value t47454 = g_27010; ({ const Value t47455[] = {Value(0.0), ({ const Value t47456 = K2_26957; ({ const Value t47457[] = {listed({Value(255.0), Value(176.0), Value(110.0)}), Value(0.0)}; invoke(t47456, NM(555), SITE(29968), t47457, uint32_t(2)); }); })}; invoke(t47454, NM(45), SITE(29969), t47455, uint32_t(2)); }); });
(void)({ const Value t47458 = g_27010; ({ const Value t47459[] = {Value(1.0), ({ const Value t47460 = K2_26957; ({ const Value t47461[] = {listed({Value(255.0), Value(184.0), Value(120.0)}), Value(al_27008)}; invoke(t47460, NM(555), SITE(29970), t47461, uint32_t(2)); }); })}; invoke(t47458, NM(45), SITE(29971), t47459, uint32_t(2)); }); });
(void)({ const Value t47462 = g_27010; set(c2_27009, NM(27), t47462, SITE(29972)); t47462; });
(void)({ const Value t47463 = c2_27009; ({ const Value t47464[] = {get(get(K2_26957, NM(476), SITE(29973)), NM(7), SITE(29974)), Value((num(y_27007) - 90.0)), Value(({ Value t47465 = get(K2_26957, NM(595), SITE(29975)); (num(t47465) - num(get(get(K2_26957, NM(476), SITE(29976)), NM(7), SITE(29977)))); })), Value(96.0)}; invoke(t47463, NM(46), SITE(29978), t47464, uint32_t(4)); }); });
}
}
return undefined;
}
// function 97199
Value w2971(const Call& c) { Globals& G = *now_; (void)c;   Box* g_26980 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double H7_26985 = num(c.fn->held_()[1]); const double W9_26983 = num(c.fn->held_()[2]);  Value K4_27002 = c[0]; Value P16_27003 = c[1]; 
return f2970(K4_27002, P16_27003, ({ const Value t47503[] = {K4_27002, Value(double(i32(num(g_26980->v)) & i32(15.0))), Value(24.0)}; call(G.hue2_2924, undefined, t47503, uint32_t(3)); }), H7_26985, W9_26983);
}
// function 97219
Value w2977(const Call& c) { (void)c;   const Value X_27032 = c.fn->held_()[0];  Value q3_27033 = c[0]; 
return Value(((equal(get(q3_27033, NM(83), SITE(30075)), TX(616)) && less(get(q3_27033, NM(493), SITE(30076)), Value(100.0), 0)) && (std::fabs((num(get(q3_27033, NM(103), SITE(30077))) - num(X_27032))) < 50.0)));
}
// over12 101704
Value f3147(Value K2_28304, Value n3_28305, Value z_28306, Value i0_28307, Value N8_28308, Value x02_28309, Value dx_28310, Value SP_28311, Value Y_28312) { Globals& G = *now_; 
Value A3_28313 = ({ Value t50215 = get(K2_28304, NM(646), SITE(31655)); element(t50215, get(K2_28304, NM(647), SITE(31656))); }); Value B14_28314 = ({ Value t50216 = get(K2_28304, NM(646), SITE(31657)); element(t50216, get(K2_28304, NM(649), SITE(31658))); });
if (truthy(({ const Value t50220 = ({ const Value t50218 = ({ const Value t50217 = f3148(TX(2182), A3_28313, B14_28314); !truthy(t50217) ? t50217 : element(G.PLOT_3221, z_28306); }); !truthy(t50218) ? t50218 : Value(less(z_28306, Value(900.0), 2)); }); !truthy(t50220) ? t50220 : Value((less(z_28306, Value(60.0), 1) || less(({ const Value t50219[] = {get(K2_28304, NM(500), SITE(31659)), get(K2_28304, NM(103), SITE(31660)), Value((-1.0))}; call(G.tarAt_1498, undefined, t50219, uint32_t(3)); }), Value(40.0), 0))); }))) {
(void)f3093(K2_28304, n3_28305, z_28306, i0_28307, N8_28308, x02_28309, dx_28310, SP_28311, Y_28312);
}
if (truthy(({ const Value t50222 = ({ const Value t50221 = f3148(TX(2183), A3_28313, B14_28314); !truthy(t50221) ? t50221 : element(G.RISE_3225, z_28306); }); !truthy(t50222) ? t50222 : Value(less(z_28306, Value(60.0), 1)); }))) {
(void)f3114(K2_28304, n3_28305, z_28306, i0_28307, N8_28308, x02_28309, dx_28310, SP_28311, Y_28312);
}
if (truthy(element(G.KARST_3222, z_28306))) {
{
if (truthy(f3148(TX(2184), A3_28313, B14_28314))) {
(void)f3110(K2_28304, n3_28305, z_28306, i0_28307, N8_28308, x02_28309, dx_28310, SP_28311, Y_28312, false, undefined);
}
if (truthy(({ const Value t50223 = f3148(TX(2185), A3_28313, B14_28314); !truthy(t50223) ? t50223 : Value(less(z_28306, Value(1000.0), 1)); }))) {
(void)f3110(K2_28304, n3_28305, z_28306, i0_28307, N8_28308, x02_28309, dx_28310, SP_28311, Y_28312, true, undefined);
}
}
}
if (truthy(({ const Value t50224 = element(G.STACKS_3224, z_28306); !truthy(t50224) ? t50224 : f3148(TX(2186), A3_28313, B14_28314); }))) {
(void)f3110(K2_28304, n3_28305, z_28306, i0_28307, N8_28308, x02_28309, dx_28310, SP_28311, Y_28312, true, Value(true));
}
if ((equal(z_28306, Value(260.0)) && (less(({ Value t50226; t50226 = ({ const Value t50227 = get(A3_28313, NM(701), SITE(31661)); if (t50227.none()) goto L50225; get(t50227, NM(702), SITE(31662)); }); L50225: t50226; }), Value(1.0), 1) || less(({ Value t50229; t50229 = ({ const Value t50230 = get(B14_28314, NM(701), SITE(31663)); if (t50230.none()) goto L50228; get(t50230, NM(702), SITE(31664)); }); L50228: t50229; }), Value(1.0), 1)))) {
(void)f3122(K2_28304);
}
if (truthy(({ const bool t50231 = (equal(z_28306, Value(95.0)) || equal(z_28306, Value(68.0))); !t50231 ? Value(t50231) : f3148(TX(2185), A3_28313, B14_28314); }))) {
(void)f3140(K2_28304, z_28306, i0_28307, N8_28308, x02_28309, dx_28310, SP_28311, Y_28312, undefined);
}
if (truthy(({ const bool t50232 = ((equal(z_28306, Value(150.0)) || equal(z_28306, Value(95.0))) || equal(z_28306, Value(68.0))); !t50232 ? Value(t50232) : f3148(TX(2187), A3_28313, B14_28314); }))) {
(void)f3126(K2_28304, z_28306, i0_28307, N8_28308, x02_28309, dx_28310, SP_28311, Y_28312);
}
if (truthy(({ const Value t50233 = f3148(TX(2188), A3_28313, B14_28314); !truthy(t50233) ? t50233 : Value(((equal(z_28306, Value(3600.0)) || equal(z_28306, Value(1800.0))) || equal(z_28306, Value(480.0)))); }))) {
(void)f3137(K2_28304, n3_28305, z_28306, i0_28307, N8_28308, x02_28309, dx_28310, SP_28311, Y_28312, less(z_28306, Value(1000.0), 1));
}
if (truthy(({ const bool t50234 = equal(z_28306, Value(260.0)); !t50234 ? Value(t50234) : f3148(TX(2189), A3_28313, B14_28314); }))) {
{
const Value t50235 = K2_28304; needObject(t50235); Value c2_28317 = get(t50235, NM(186), SITE(31665)); Value css12_28318 = get(t50235, NM(555), SITE(31666)); Value L5_28319 = get(t50235, NM(207), SITE(31667)); double m3_28320 = ({ Value t50236 = get(K2_28304, NM(116), SITE(31668)); (num(t50236) / num(add(z_28306, get(K2_28304, NM(587), SITE(31669))))); });
(void)f3151(0.3, c2_28317, N8_28308, i0_28307, dx_28310, x02_28309, SP_28311, Y_28312, m3_28320, K2_28304);
(void)({ const Value t50242 = ({ const Value t50237[] = {({ const Value t50238 = K2_28304; ({ const Value t50239[] = {z_28306, ({ const Value t50240 = L5_28319; ({ const Value t50241[] = {listed({Value(150.0), Value(142.0), Value(116.0)})}; invoke(t50240, NM(193), SITE(31670), t50241, uint32_t(1)); }); })}; invoke(t50238, NM(372), SITE(31671), t50239, uint32_t(2)); }); }), Value(0.95)}; call(css12_28318, undefined, t50237, uint32_t(2)); }); set(c2_28317, NM(289), t50242, SITE(31672)); t50242; });
(void)({ const double t50243 = (1.8 * m3_28320); set(c2_28317, NM(290), Value(t50243), SITE(31673)); t50243; });
(void)({ const Value t50244 = c2_28317; invoke(t50244, NM(291), SITE(31674), nullptr, uint32_t(0)); });
(void)f3151(1.25, c2_28317, N8_28308, i0_28307, dx_28310, x02_28309, SP_28311, Y_28312, m3_28320, K2_28304);
(void)({ const Value t50248 = ({ const Value t50245[] = {({ const Value t50246 = K2_28304; ({ const Value t50247[] = {get(K2_28304, NM(49), SITE(31675)), get(L5_28319, NM(579), SITE(31676)), Value(0.3)}; invoke(t50246, NM(556), SITE(31677), t50247, uint32_t(3)); }); }), Value(0.7)}; call(css12_28318, undefined, t50245, uint32_t(2)); }); set(c2_28317, NM(289), t50248, SITE(31678)); t50248; });
(void)({ const double t50249 = 0.8; set(c2_28317, NM(290), Value(t50249), SITE(31679)); t50249; });
(void)({ const Value t50250 = c2_28317; invoke(t50250, NM(291), SITE(31680), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w3147(const Call& c) { (void)c;  return Value(f3147(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// at19 103220
Value f3162(double e_28443, double id_28404, Value time_28403) { Globals& G = *now_; 
return listed({Value(((-1.05) + (1.05 * (num(({ const Value t50589[] = {Value(id_28404), Value(e_28443)}; call(G.hash_268, undefined, t50589, uint32_t(2)); })) - 0.5)))), Value(({ double t50591 = (num(add(Value(2.35), ({ const Value t50590[] = {Value(id_28404), Value(e_28443), Value(2.0)}; call(G.hash_268, undefined, t50590, uint32_t(3)); }))) - 0.3); (t50591 + (0.03 * std::sin(((num(time_28403) * 4.0) + e_28443)))); }))});
}
// grass 109848
Value f3299(Value K2_29769, Value n3_29770, Value z_29771, Value i0_29772, Value N8_29773, Value x02_29774, Value dx_29775, Value SP_29776, Value Y_29777) { Globals& G = *now_; 
const Value t53345 = K2_29769; needObject(t53345); Value c2_29778 = get(t53345, NM(186), SITE(33386)); Value css12_29779 = get(t53345, NM(555), SITE(33387)); Value L5_29780 = get(t53345, NM(207), SITE(33388)); Value world_29781 = get(t53345, NM(500), SITE(33389)); Value PX_29782 = get(t53345, NM(592), SITE(33390)); Value PY_29783 = get(t53345, NM(593), SITE(33391)); Value land2_29784 = get(t53345, NM(104), SITE(33392)); Value G23_29785 = element(G.BLADES_3460, z_29771); double m3_29786 = ({ Value t53346 = get(K2_29769, NM(116), SITE(33393)); (num(t53346) / num(add(z_29771, get(K2_29769, NM(587), SITE(33394))))); }); double a2_29787 = std::floor(((num(i0_29772) * num(dx_29775)) / num(G23_29785))); double b_29788 = std::ceil(((num(add(i0_29772, N8_29773)) * num(dx_29775)) / num(G23_29785))); double deep4_29789 = ({ Value t53349 = ({ const Value t53347[] = {Value(0.0), Value((num(z_29771) * 0.7))}; call(PY_29783, undefined, t53347, uint32_t(2)); }); (num(t53349) - num(({ const Value t53348[] = {Value(0.0), z_29771}; call(PY_29783, undefined, t53348, uint32_t(2)); }))); }); double wind_29790 = ({ double t53350 = (std::sin((num(get(K2_29769, NM(502), SITE(33395))) * 0.9)) * 0.06); (t53350 + ((0.05 * num(get(get(K2_29769, NM(501), SITE(33396)), NM(578), SITE(33397)))) / 10.0)); });
for (Walk t53351(listed({Value(0.0), Value(1.0)})); t53351.next();) { Value two11_29791 = t53351.now();
{
(void)({ const Value t53352 = c2_29778; invoke(t53352, NM(119), SITE(33398), nullptr, uint32_t(0)); });
{ double i_29792 = a2_29787;
for (; (i_29792 <= b_29788); (i_29792 = (i_29792 + 1.0))) {
{
if (!equal(Value(double(i32(i_29792) & i32(1.0))), two11_29791)) {
continue;
}
Value r4_29793 = ({ const Value t53354[] = {get(world_29781, NM(492), SITE(33399)), add(Value(1720.0), n3_29770), Value(i_29792)}; call(G.hash_268, undefined, t53354, uint32_t(3)); }); double X_29794 = (num(add(Value(i_29792), r4_29793)) * num(G23_29785));
if ((({ Value t53356 = ({ const Value t53355[] = {get(world_29781, NM(492), SITE(33400)), add(Value(1724.0), n3_29770), Value((X_29794 / (num(G23_29785) * 9.0)))}; call(G.noise_269, undefined, t53355, uint32_t(3)); }); less(t53356, Value(((num(r4_29793) * 1.1) - 0.5)), 0); }) || less(({ const Value t53357[] = {K2_29769, Value(X_29794), TX(2237)}; call(G.share5_3457, undefined, t53357, uint32_t(3)); }), r4_29793, 0))) {
continue;
}
Value h0_29795 = ({ Value t53360 = get(element(get(land2_29784, NM(855), SITE(33401)), n3_29770), NM(140), SITE(33402)); element(t53360, ({ const Value t53358 = land2_29784; ({ const Value t53359[] = {n3_29770, get(K2_29769, NM(116), SITE(33403)), Value(Jround((X_29794 / num(dx_29775))))}; invoke(t53358, NM(1498), SITE(33404), t53359, uint32_t(3)); }); })); }); Value lev_29796 = ({ const Value t53365 = ({ Value t53362; t53362 = ({ const Value t53364 = get(({ Value t53363 = get(K2_29769, NM(646), SITE(33405)); element(t53363, get(K2_29769, NM(647), SITE(33406))); }), NM(701), SITE(33407)); if (t53364.none()) goto L53361; get(t53364, NM(702), SITE(33408)); }); L53361: t53362; }); truthy(t53365) ? t53365 : Value(0.0); });
if (less(h0_29795, add(lev_29796, Value(0.1)), 0)) {
continue;
}
Value x_29797 = ({ const Value t53366[] = {Value(X_29794), z_29771}; call(PX_29782, undefined, t53366, uint32_t(2)); }); Value y_29798 = ({ Value t53369 = ({ const Value t53367[] = {h0_29795, z_29771}; call(PY_29783, undefined, t53367, uint32_t(2)); }); add(t53369, Value(((deep4_29789 * Jpow(num(({ const Value t53368[] = {Value(i_29792), Value(5.0), n3_29770}; call(G.hash_268, undefined, t53368, uint32_t(3)); })), 1.3)) * 0.8))); }); double T6_29799 = ({ double t53371 = ((0.55 + (1.1 * num(({ const Value t53370[] = {Value(i_29792), Value(3.0), n3_29770}; call(G.hash_268, undefined, t53370, uint32_t(3)); })))) * m3_29786); (t53371 * (less(z_29771, Value(200.0), 1) ? 1.4 : 1.0)); });
(void)({ const Value t53372 = c2_29778; ({ const Value t53373[] = {x_29797, y_29798}; invoke(t53372, NM(326), SITE(33409), t53373, uint32_t(2)); }); });
(void)({ const Value t53374 = c2_29778; ({ const Value t53375[] = {add(x_29797, Value((T6_29799 * ((wind_29790 * 3.0) + (0.5 * (num(({ const Value t53376[] = {Value(i_29792), Value(7.0), n3_29770}; call(G.hash_268, undefined, t53376, uint32_t(3)); })) - 0.5)))))), Value((num(y_29798) - T6_29799))}; invoke(t53374, NM(276), SITE(33410), t53375, uint32_t(2)); }); });
if (less(z_29771, Value(200.0), 0)) {
{
(void)({ const Value t53377 = c2_29778; ({ const Value t53378[] = {add(x_29797, Value(1.5)), y_29798}; invoke(t53377, NM(326), SITE(33411), t53378, uint32_t(2)); }); });
(void)({ const Value t53379 = c2_29778; ({ const Value t53380[] = {({ Value t53382 = add(x_29797, Value(1.5)); add(t53382, Value((T6_29799 * ((wind_29790 * 3.0) + (0.7 * (num(({ const Value t53381[] = {Value(i_29792), Value(8.0), n3_29770}; call(G.hash_268, undefined, t53381, uint32_t(3)); })) - 0.5)))))); }), Value((num(y_29798) - (T6_29799 * 0.7)))}; invoke(t53379, NM(276), SITE(33412), t53380, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t53392 = ({ const Value t53383[] = {(truthy(two11_29791) ? ({ const Value t53384 = K2_29769; ({ const Value t53385[] = {z_29771, ({ const Value t53386 = L5_29780; ({ const Value t53387[] = {listed({Value(186.0), Value(176.0), Value(108.0)})}; invoke(t53386, NM(193), SITE(33413), t53387, uint32_t(1)); }); })}; invoke(t53384, NM(372), SITE(33414), t53385, uint32_t(2)); }); }) : ({ const Value t53388 = K2_29769; ({ const Value t53389[] = {z_29771, ({ const Value t53390 = L5_29780; ({ const Value t53391[] = {listed({Value(105.0), Value(104.0), Value(68.0)})}; invoke(t53390, NM(193), SITE(33415), t53391, uint32_t(1)); }); })}; invoke(t53388, NM(372), SITE(33416), t53389, uint32_t(2)); }); })), Value(0.8)}; call(css12_29779, undefined, t53383, uint32_t(2)); }); set(c2_29778, NM(289), t53392, SITE(33417)); t53392; });
(void)({ const double t53393 = 0.9; set(c2_29778, NM(290), Value(t53393), SITE(33418)); t53393; });
(void)({ const Value t53394 = c2_29778; invoke(t53394, NM(291), SITE(33419), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// boards9 112103
Value f3352(Value K2_30233, Value n3_30234, Value z_30235, Value i0_30236, Value N8_30237, Value x02_30238, Value dx_30239, Value SP_30240, Value Y_30241) { Globals& G = *now_; 
const Value t54272 = K2_30233; needObject(t54272); Value c2_30242 = get(t54272, NM(186), SITE(33915)); Value css12_30243 = get(t54272, NM(555), SITE(33916)); Value mixc18_30244 = get(t54272, NM(556), SITE(33917)); Value L5_30245 = get(t54272, NM(207), SITE(33918)); Value tone3_30246 = get(t54272, NM(372), SITE(33919)); Value world_30247 = get(t54272, NM(500), SITE(33920)); Value f3_30248 = get(t54272, NM(116), SITE(33921)); Value dz_30249 = get(t54272, NM(587), SITE(33922)); Value PX_30250 = get(t54272, NM(592), SITE(33923)); Value PY_30251 = get(t54272, NM(593), SITE(33924)); double m3_30252 = (num(f3_30248) / num(add(z_30235, dz_30249))); double F6_30253 = 260.0; Value sd_30254 = get(world_30247, NM(492), SITE(33925)); double D11_30255 = (less(z_30235, Value(200.0), 1) ? 5.0 : 2.6); double a2_30257 = std::floor(((num(i0_30236) * num(dx_30239)) / D11_30255)); double b_30258 = std::ceil(((num(add(i0_30236, N8_30237)) * num(dx_30239)) / D11_30255));
for (Walk t54273(listed({Value(1.0), Value(0.0)})); t54273.next();) { Value pale2_30260 = t54273.now();
{
Value post2_30261 = Value(array()); Value rail4_30262 = Value(array());
{ double i_30264 = a2_30257;
for (; (i_30264 < b_30258); (i_30264 = (i_30264 + 1.0))) {
{
double X_30265 = (i_30264 * D11_30255); double j_30266 = std::floor((X_30265 / F6_30253));
if (((((!equal(Value((less(({ const Value t54275[] = {sd_30254, add(Value(1770.0), n3_30234), Value(j_30266)}; call(G.hash_268, undefined, t54275, uint32_t(3)); }), Value(0.62), 0) ? 1.0 : 0.0)), pale2_30260) || less(({ const Value t54276[] = {sd_30254, add(Value(1773.0), n3_30234), Value(j_30266)}; call(G.hash_268, undefined, t54276, uint32_t(3)); }), Value(0.9), 1)) || less(({ const Value t54277[] = {K2_30233, Value(X_30265), TX(2251)}; call(G.share6_3526, undefined, t54277, uint32_t(3)); }), Value(0.6), 0)) || (less(z_30235, Value(130.0), 0) && !truthy(({ const Value t54278 = K2_30233; ({ const Value t54279[] = {Value(X_30265), Value(24.0)}; invoke(t54278, NM(598), SITE(33926), t54279, uint32_t(2)); }); })))) || less(({ const Value t54280 = get(K2_30233, NM(104), SITE(33927)); ({ const Value t54281[] = {Value(X_30265), z_30235}; invoke(t54280, NM(599), SITE(33928), t54281, uint32_t(2)); }); }), Value(0.6), 1))) {
continue;
}
Value x_30267 = ({ const Value t54282[] = {Value(X_30265), z_30235}; call(PX_30250, undefined, t54282, uint32_t(2)); }); Value y_30268 = f3353(X_30265, PY_30251, K2_30233, z_30235);
if ((less(x_30267, Value((num(get(get(K2_30233, NM(476), SITE(33929)), NM(7), SITE(33930))) - 20.0)), 0) || less(x_30267, add(get(K2_30233, NM(595), SITE(33931)), Value(20.0)), 1))) {
continue;
}
(void)({ const Value t54283 = post2_30261; ({ const Value t54284[] = {listed({x_30267, y_30268})}; invoke(t54283, NM(2), SITE(33932), t54284, uint32_t(1)); }); });
if ((less(({ const Value t54285[] = {sd_30254, add(Value(1776.0), n3_30234), Value(double(i32(i_30264) >> (u32(5.0) & 31)))}; call(G.hash_268, undefined, t54285, uint32_t(3)); }), Value(0.06), 0) || (!truthy(({ const Value t54286 = K2_30233; ({ const Value t54287[] = {Value((X_30265 + D11_30255)), Value(24.0)}; invoke(t54286, NM(598), SITE(33933), t54287, uint32_t(2)); }); })) && less(z_30235, Value(130.0), 0)))) {
continue;
}
(void)({ const Value t54288 = rail4_30262; ({ const Value t54289[] = {listed({x_30267, y_30268, ({ const Value t54290[] = {Value((X_30265 + D11_30255)), z_30235}; call(PX_30250, undefined, t54290, uint32_t(2)); }), f3353((X_30265 + D11_30255), PY_30251, K2_30233, z_30235)})}; invoke(t54288, NM(2), SITE(33934), t54289, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(post2_30261, SITE(33935)))) {
continue;
}
Value col_30263 = ({ const Value t54291[] = {({ const Value t54292[] = {z_30235, ({ const Value t54293 = L5_30245; ({ const Value t54294[] = {(truthy(pale2_30260) ? listed({Value(238.0), Value(238.0), Value(232.0)}) : listed({Value(58.0), Value(54.0), Value(52.0)}))}; invoke(t54293, NM(193), SITE(33936), t54294, uint32_t(1)); }); })}; call(tone3_30246, undefined, t54292, uint32_t(2)); }), get(L5_30245, NM(104), SITE(33937)), Value((0.1 + (0.4 * (1.0 - num(get(L5_30245, NM(576), SITE(33938)))))))}; call(mixc18_30244, undefined, t54291, uint32_t(3)); });
(void)({ const Value t54295 = c2_30242; invoke(t54295, NM(119), SITE(33939), nullptr, uint32_t(0)); });
for (Walk t54296(rail4_30262); t54296.next();) { const Value t54297 = listOf(t54296.now()); Value x_30269 = element(t54297, 0.0); Value y_30270 = element(t54297, 1.0); Value x2_30271 = element(t54297, 2.0); Value y2_30272 = element(t54297, 3.0);
for (Walk t54298((less(z_30235, Value(200.0), 1) ? listed({Value(0.6), Value(1.25)}) : listed({Value(0.35), Value(0.7), Value(1.05), Value(1.4)}))); t54298.next();) { Value h4_30273 = t54298.now();
{
(void)({ const Value t54299 = c2_30242; ({ const Value t54300[] = {x_30269, Value((num(y_30270) - (num(h4_30273) * m3_30252)))}; invoke(t54299, NM(326), SITE(33940), t54300, uint32_t(2)); }); });
(void)({ const Value t54301 = c2_30242; ({ const Value t54302[] = {x2_30271, Value((num(y2_30272) - (num(h4_30273) * m3_30252)))}; invoke(t54301, NM(276), SITE(33941), t54302, uint32_t(2)); }); });
}
}
}
(void)({ const Value t54304 = ({ const Value t54303[] = {col_30263, Value(0.95)}; call(css12_30243, undefined, t54303, uint32_t(2)); }); set(c2_30242, NM(289), t54304, SITE(33942)); t54304; });
(void)({ const double t54305 = Jmax(0.8, (0.15 * m3_30252)); set(c2_30242, NM(290), Value(t54305), SITE(33943)); t54305; });
(void)({ const Value t54306 = c2_30242; invoke(t54306, NM(291), SITE(33944), nullptr, uint32_t(0)); });
(void)({ const Value t54307 = c2_30242; invoke(t54307, NM(119), SITE(33945), nullptr, uint32_t(0)); });
for (Walk t54308(post2_30261); t54308.next();) { const Value t54309 = listOf(t54308.now()); Value x_30274 = element(t54309, 0.0); Value y_30275 = element(t54309, 1.0);
{
(void)({ const Value t54310 = c2_30242; ({ const Value t54311[] = {x_30274, y_30275}; invoke(t54310, NM(326), SITE(33946), t54311, uint32_t(2)); }); });
(void)({ const Value t54312 = c2_30242; ({ const Value t54313[] = {x_30274, Value((num(y_30275) - (1.5 * m3_30252)))}; invoke(t54312, NM(276), SITE(33947), t54313, uint32_t(2)); }); });
}
}
(void)({ const double t54314 = Jmax(0.9, (0.14 * m3_30252)); set(c2_30242, NM(290), Value(t54314), SITE(33948)); t54314; });
(void)({ const Value t54315 = c2_30242; invoke(t54315, NM(291), SITE(33949), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 112239
Value w3362(const Call& c) { (void)c;   const double x_30370 = num(c.fn->held_()[0]);  Value __30371 = c[0]; Value e_30372 = c[1]; 
return listed({listed({Value(((x_30370 - 0.7) + (num(e_30372) * 0.35))), Value(0.1)}), listed({Value(((x_30370 - 0.7) + (num(e_30372) * 0.35))), Value(2.7)})});
}
// function 115491
Value w3412(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_30774 = c.fn->held_()[0];  Value e_30777 = c[0]; 
return ({ Obj* t55748 = object(3); copyInto(t55748, e_30777); t55748->put(NM(971), ({ const Value t55749[] = {Value(((num(get(e_30777, NM(81), SITE(34742))) - num(s2_30774)) / 20.0)), Value((-0.8)), Value(0.8)}; call(G.clamp4_264, undefined, t55749, uint32_t(3)); })); t55748->put(NM(1118), Value(({ Value t55750 = get(e_30777, NM(1118), SITE(34743)); (num(t55750) - (12.0 * std::log10((Jmax(8.0, std::fabs((num(get(e_30777, NM(81), SITE(34744))) - num(s2_30774)))) / 8.0)))); }))); Value{t55748}; });
}
// lift2 117034
Value f3440(Value K2_30966, double X_30967, Value z_30968, Value g_30969, double h4_30970, Value r4_30971) { Globals& G = *now_; 
if (truthy(get(K2_30966, NM(1725), SITE(34991)))) {
return undefined;
}
double u_30972 = ({ double t56101 = ({ Value t56100 = get(K2_30966, NM(502), SITE(34992)); (num(t56100) * (0.05 + (0.04 * num(r4_30971)))); }); (t56101 + (num(r4_30971) * 9.0)); }); double q2_30973 = Jmod((Jmod(u_30972, 2.0) + 2.0), 2.0); double y_30974 = (h4_30970 * num(({ const Value t56102[] = {Value(((q2_30973 < 1.0) ? q2_30973 : (2.0 - q2_30973))), Value(0.12), Value(0.88)}; call(G.ease_267, undefined, t56102, uint32_t(3)); }))); double m3_30975 = ({ Value t56103 = get(K2_30966, NM(116), SITE(34993)); (num(t56103) / num(add(z_30968, get(K2_30966, NM(587), SITE(34994))))); }); Value x_30976 = ({ const Value t56104 = K2_30966; ({ const Value t56105[] = {Value(X_30967), z_30968}; invoke(t56104, NM(592), SITE(34995), t56105, uint32_t(2)); }); }); Value Y_30977 = ({ const Value t56106 = K2_30966; ({ const Value t56107[] = {add(g_30969, Value(y_30974)), z_30968}; invoke(t56106, NM(593), SITE(34996), t56107, uint32_t(2)); }); }); double e_30978 = Jmax(1.6, (2.4 * m3_30975));
(void)({ Value t56111 = get(K2_30966, NM(186), SITE(34998)); ({ const Value t56110 = ({ const Value t56108 = K2_30966; ({ const Value t56109[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.95)}; invoke(t56108, NM(555), SITE(34997), t56109, uint32_t(2)); }); }); set(t56111, NM(27), t56110, SITE(34999)); t56110; }); });
(void)({ const Value t56112 = get(K2_30966, NM(186), SITE(35000)); ({ const Value t56113[] = {Value((num(x_30976) - (e_30978 / 2.0))), Value((num(Y_30977) - e_30978)), Value(e_30978), Value(e_30978)}; invoke(t56112, NM(46), SITE(35001), t56113, uint32_t(4)); }); });
(void)({ const Value t56114[] = {K2_30966, x_30976, Value((num(Y_30977) - (e_30978 / 2.0))), Value((3.2 * e_30978)), G.WARM21_3636, Value(0.45)}; call(G.glow3_3187, undefined, t56114, uint32_t(6)); });
return undefined;
}
// columns 117051
Value f3444(Value K2_30994, Value Q6_30995, double z_30996, Value o_30997) { Globals& G = *now_; 
const Value t56148 = listOf(({ const Value t56147[] = {K2_30994, Value(z_30996), Value(50.0)}; call(G.span3_3693, undefined, t56147, uint32_t(3)); })); Value x02_30998 = element(t56148, 0.0); Value x12_30999 = element(t56148, 1.0); double h4_31000 = Jround(num(({ const Value t56149 = Q6_30995; ({ const Value t56150[] = {Value(z_30996)}; invoke(t56149, NM(13), SITE(35029), t56150, uint32_t(1)); }); })));
{ double i_31001 = std::floor((num(x02_30998) / num(get(o_30997, NM(1731), SITE(35030)))));
for (; ({ double t56152 = i_31001; (t56152 <= std::ceil((num(x12_30999) / num(get(o_30997, NM(1731), SITE(35031)))))); }); (i_31001 = (i_31001 + 1.0))) {
{
double X_31002 = ({ double t56155 = ({ double t56154 = (i_31001 + 0.5); (t56154 + (0.3 * (num(({ const Value t56153[] = {get(Q6_30995, NM(492), SITE(35032)), Value(7150.0), Value(double(i32(z_30996) | i32(0.0))), Value(i_31001)}; call(G.hash_268, undefined, t56153, uint32_t(4)); })) - 0.5))); }); (t56155 * num(get(o_30997, NM(1731), SITE(35033)))); });
if ((({ Value t56158 = ({ const Value t56156[] = {get(Q6_30995, NM(492), SITE(35034)), Value(7151.0), Value(double(i32(z_30996) | i32(0.0))), Value(i_31001)}; call(G.hash_268, undefined, t56156, uint32_t(4)); }); less(t56158, ({ const Value t56157 = get(o_30997, NM(87), SITE(35035)); !t56157.none() ? t56157 : Value(0.6); }), 1); }) || less(({ const Value t56159 = Q6_30995; ({ const Value t56160[] = {Value(X_31002), Value(z_30996)}; invoke(t56159, NM(1310), SITE(35036), t56160, uint32_t(2)); }); }), Value((h4_31000 * 0.8)), 0))) {
continue;
}
Value D11_31003 = ({ double t56162 = double(i32((num(({ const Value t56161[] = {get(Q6_30995, NM(492), SITE(35037)), Value(7152.0), Value(i_31001)}; call(G.hash_268, undefined, t56161, uint32_t(3)); })) * 3.0)) | i32(0.0)); f3432(Q6_30995, Value((z_30996 + 2.0)), t56162, made(SHAPE(553), {TX(2300), listed({Value(h4_31000), Value(h4_31000)})})); });
(void)f3434(K2_30994, Q6_30995, D11_31003, Value(X_31002), Value(z_30996), ({ const Value t56163 = Q6_30995; ({ const Value t56164[] = {Value(X_31002)}; invoke(t56163, NM(640), SITE(35038), t56164, uint32_t(1)); }); }), undefined);
}
} }
return undefined;
}
// function 117615
Value w3510(const Call& c) { (void)c;   const Value Q6_31371 = c.fn->held_()[0];  Value q2_31386 = c[0]; 
return add(({ const Value t57068 = Q6_31371; ({ const Value t57069[] = {q2_31386}; invoke(t57068, NM(640), SITE(35608), t57069, uint32_t(1)); }); }), Value(0.3));
}
// table8 117623
Value f3512(Value K2_31389, Value Q6_31390, double X_31391, double z_31392, bool taken2_31393) { Globals& G = *now_; 
if (truthy(get(K2_31389, NM(1725), SITE(35616)))) {
return undefined;
}
double m3_31394 = ({ Value t57079 = get(K2_31389, NM(116), SITE(35617)); (num(t57079) / num(add(Value(z_31392), get(K2_31389, NM(587), SITE(35618))))); }); Value P15_31395 = ({ const Value t57080[] = {K2_31389, ({ const Value t57081 = K2_31389; ({ const Value t57082[] = {Value(X_31391), Value(z_31392)}; invoke(t57081, NM(592), SITE(35619), t57082, uint32_t(2)); }); }), ({ const Value t57083 = K2_31389; ({ const Value t57084[] = {add(({ const Value t57085 = Q6_31390; ({ const Value t57086[] = {Value(X_31391)}; invoke(t57085, NM(640), SITE(35620), t57086, uint32_t(1)); }); }), Value(0.3)), Value(z_31392)}; invoke(t57083, NM(593), SITE(35621), t57084, uint32_t(2)); }); }), Value(m3_31394), ({ const Value t57087 = K2_31389; ({ const Value t57088[] = {get(K2_31389, NM(49), SITE(35622)), Value(0.6)}; invoke(t57087, NM(555), SITE(35623), t57088, uint32_t(2)); }); })}; call(G.pen5_3186, undefined, t57080, uint32_t(5)); });
(void)({ const double t57089 = 0.8; set(get(K2_31389, NM(186), SITE(35624)), NM(290), Value(t57089), SITE(35625)); t57089; });
for (Walk t57090(listed({Value((-1.0)), Value(1.0)})); t57090.next();) { Value s2_31398 = t57090.now();
(void)({ const Value t57091 = P15_31395; ({ const Value t57092[] = {listed({listed({listed({Value((num(s2_31398) * 0.75)), Value(0.0)}), listed({Value((num(s2_31398) * 0.75)), Value(0.46)}), listed({Value((num(s2_31398) * 1.02)), Value(0.46)}), listed({Value((num(s2_31398) * 1.06)), Value(0.95)})})}), f3513(listed({Value(170.0), Value(150.0), Value(120.0)}), K2_31389), Value(Jmax(1.0, (0.06 * m3_31394)))}; invoke(t57091, NM(210), SITE(35626), t57092, uint32_t(3)); }); });
}
if (taken2_31393) {
{
double id_31399 = std::floor((num(({ const Value t57093[] = {Value(double(i32((X_31391 * 10.0)) | i32(0.0))), Value(5.0)}; call(G.hash_268, undefined, t57093, uint32_t(2)); })) * 1000000.0));
(void)f3461(K2_31389, Value((X_31391 - 0.8)), Value(z_31392), ({ Obj* t57094 = object(5); copyInto(t57094, f3458(Value(id_31399))); t57094->put(NM(361), element(listed({TX(1463), TX(1464), TX(1619)}), Jmod(id_31399, 3.0))); t57094->put(NM(370), Value(1.0)); t57094->put(NM(508), Value(0.0)); t57094->put(NM(80), Value(id_31399)); Value{t57094}; }), -0.0);
if (truthy(Jmod(id_31399, 4.0))) {
(void)f3461(K2_31389, Value((X_31391 + 0.8)), Value(z_31392), ({ Obj* t57095 = object(5); copyInto(t57095, f3458(Value((id_31399 + 3.0)))); t57095->put(NM(361), element(listed({TX(1464), TX(1463)}), Jmod(id_31399, 2.0))); t57095->put(NM(370), Value((-1.0))); t57095->put(NM(508), Value(0.0)); t57095->put(NM(80), Value((id_31399 + 2.0))); Value{t57095}; }), 0.0);
}
}
}
(void)({ const Value t57096 = P15_31395; ({ const Value t57097[] = {Value((-0.42)), Value(0.7), Value(0.84), Value(0.06), f3513(listed({Value(206.0), Value(196.0), Value(176.0)}), K2_31389), Value(true)}; invoke(t57096, NM(476), SITE(35627), t57097, uint32_t(6)); }); });
(void)({ const Value t57098 = P15_31395; ({ const Value t57099[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.7)})})}), f3513(listed({Value(120.0), Value(126.0), Value(130.0)}), K2_31389), Value(Jmax(1.0, (0.07 * m3_31394)))}; invoke(t57098, NM(210), SITE(35628), t57099, uint32_t(3)); }); });
return undefined;
}
// edgeOf2 119688
Value f3682(Value K2_32646, Value q2_32647, Value S44_32648, double k_32649) { Globals& G = *now_; 
Value X_32650 = element(get(q2_32647, NM(1715), SITE(37361)), k_32649); Value o_32651 = element(get(S44_32648, NM(171), SITE(37362)), k_32649); double m3_32652 = ({ Value t60011 = get(K2_32646, NM(116), SITE(37363)); (num(t60011) / num(({ Value t60010 = G.Z0_3759; add(t60010, get(K2_32646, NM(587), SITE(37364))); }))); }); const Value t60013 = ({ const Value t60012[] = {K2_32646, X_32650}; call(G.quadOf_3787, undefined, t60012, uint32_t(2)); }); needObject(t60013); Value p_32653 = get(t60013, NM(124), SITE(37365)); Value P15_32654 = ({ Arr* t60014 = array(4); t60014->push(K2_32646); spread(t60014, ({ const Value t60015[] = {G.Z0_3759, Value(0.0)}; call(p_32653, undefined, t60015, uint32_t(2)); })); t60014->push(Value(m3_32652)); t60014->push(({ const Value t60016 = K2_32646; ({ const Value t60017[] = {G.BLACK18_3764, Value(0.7)}; invoke(t60016, NM(555), SITE(37366), t60017, uint32_t(2)); }); })); const Value t60014r = call(G.pen5_3186, undefined, t60014->a, uint32_t(t60014->n)); keep(t60014); t60014r; }); double up6_32655 = (G.HALF4_3762 * num(o_32651));
(void)({ const double t60018 = 0.9; set(get(K2_32646, NM(186), SITE(37367)), NM(290), Value(t60018), SITE(37368)); t60018; });
if (((G.HALF4_3762 - up6_32655) > 0.03)) {
(void)f3668(K2_32646, P15_32654, 0.0, (G.HALF4_3762 - up6_32655), 1.0);
}
if (({ double t60019 = (G.HALF4_3762 + up6_32655); (t60019 < G.H4_3761); })) {
(void)({ double t60021 = (G.HALF4_3762 + up6_32655); f3668(K2_32646, P15_32654, t60021, ({ double t60020 = G.H4_3761; Jmin(t60020, (G.GATE_3593 + up6_32655)); }), (-1.0)); });
}
return undefined;
}
// frame5 120579
Value f3704(double d_32788, double y_32789, double t_32790, Value x_32778, double r4_32782) { 
return listed({listed({Value((num(x_32778) - d_32788)), Value(y_32789)}), listed({Value((num(x_32778) - d_32788)), Value((t_32790 - r4_32782))}), listed({Value(((num(x_32778) - d_32788) + r4_32782)), Value(t_32790)}), listed({Value((num(add(add(x_32778, Value(1.0)), Value(d_32788))) - r4_32782)), Value(t_32790)}), listed({add(add(x_32778, Value(1.0)), Value(d_32788)), Value((t_32790 - r4_32782))}), listed({add(add(x_32778, Value(1.0)), Value(d_32788)), Value(y_32789)})});
}
// mast2 120639
Value f3708(Value K2_32812, Value B14_32813, Value P15_32814, Value x_32815) { 
Value m3_32816 = get(B14_32813, NM(302), SITE(37578)); Value t_32817 = get(K2_32812, NM(502), SITE(37579));
(void)({ const Value t60364 = B14_32813; ({ const Value t60365[] = {listed({listed({listed({x_32815, Value(4.3)}), listed({x_32815, Value(7.2)})}), listed({listed({Value((num(x_32815) - 0.5)), Value(5.9)}), listed({add(x_32815, Value(0.5)), Value(5.9)})}), listed({listed({Value((num(x_32815) - 0.34)), Value(6.5)}), listed({add(x_32815, Value(0.34)), Value(6.5)})})}), Value(Jmax(1.1, (0.05 * num(m3_32816)))), Value(1.0), ({ const Value t60366[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(P15_32814, undefined, t60366, uint32_t(1)); })}; invoke(t60364, NM(210), SITE(37580), t60365, uint32_t(4)); }); });
(void)({ const Value t60367 = B14_32813; ({ const Value t60368[] = {listed({listed({add(x_32815, Value(0.1)), Value(4.84)}), listed({add(x_32815, Value(0.52)), Value(5.3)}), listed({add(x_32815, Value(0.46)), Value(4.72)})}), ({ const Value t60369[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; call(P15_32814, undefined, t60369, uint32_t(1)); })}; invoke(t60367, NM(581), SITE(37581), t60368, uint32_t(2)); }); });
(void)({ const Value t60370 = B14_32813; ({ const Value t60371[] = {listed({listed({listed({add(x_32815, Value(0.3)), Value(5.02)}), listed({add(x_32815, Value(0.62)), Value(4.9)})})}), Value(1.0), Value(0.9)}; invoke(t60370, NM(210), SITE(37582), t60371, uint32_t(3)); }); });
(void)({ const Value t60372 = B14_32813; ({ const Value t60373[] = {Value((num(x_32815) - 0.16)), Value(2.4), Value(0.32), Value(0.5), ({ const Value t60374[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(P15_32814, undefined, t60374, uint32_t(1)); })}; invoke(t60372, NM(120), SITE(37583), t60373, uint32_t(5)); }); });
double on14_32818 = (0.5 + (0.5 * std::sin((num(t_32817) * 2.2))));
(void)({ Value t60378 = get(K2_32812, NM(186), SITE(37585)); ({ const Value t60377 = ({ const Value t60375 = K2_32812; ({ const Value t60376[] = {listed({Value(255.0), Value(92.0), Value(72.0)}), Value((0.4 + ((0.6 * on14_32818) * on14_32818)))}; invoke(t60375, NM(555), SITE(37584), t60376, uint32_t(2)); }); }); set(t60378, NM(27), t60377, SITE(37586)); t60377; }); });
(void)({ const Value t60379 = get(K2_32812, NM(186), SITE(37587)); ({ const Value t60380[] = {Value((({ Value t60383 = ({ const Value t60381 = B14_32813; ({ const Value t60382[] = {x_32815}; invoke(t60381, NM(477), SITE(37588), t60382, uint32_t(1)); }); }); (num(t60383) - (0.05 * num(m3_32816))); }) - 0.6)), ({ const Value t60384 = B14_32813; ({ const Value t60385[] = {Value(7.32), x_32815}; invoke(t60384, NM(560), SITE(37589), t60385, uint32_t(2)); }); }), Value(((0.1 * num(m3_32816)) + 1.2)), Value(((0.1 * num(m3_32816)) + 1.2))}; invoke(t60379, NM(46), SITE(37590), t60380, uint32_t(4)); }); });
return undefined;
}
Value w3708(const Call& c) { (void)c;  return Value(f3708(c[0], c[1], c[2], c[3])); }
// over17 120765
Value f3715(Value K2_32867, Value n3_32868, Value z_32869, Value i0_32870, Value N8_32871, Value x02_32872, Value dx_32873, Value SP_32874, Value Y_32875) { Globals& G = *now_; 
const Value t60537 = K2_32867; needObject(t60537); Value c2_32876 = get(t60537, NM(186), SITE(37684)); Value L5_32877 = get(t60537, NM(207), SITE(37685)); Value world_32878 = get(t60537, NM(500), SITE(37686)); Value f3_32879 = get(t60537, NM(116), SITE(37687)); Value dz_32880 = get(t60537, NM(587), SITE(37688)); Value PX_32881 = get(t60537, NM(592), SITE(37689)); Value PY_32882 = get(t60537, NM(593), SITE(37690)); Value css12_32883 = get(t60537, NM(555), SITE(37691)); Value mixc18_32884 = get(t60537, NM(556), SITE(37692)); Value right2_32885 = get(t60537, NM(595), SITE(37693)); Value box11_32886 = get(t60537, NM(476), SITE(37694)); Value RG_32887 = get(t60537, NM(646), SITE(37695)); Value ra_32888 = get(t60537, NM(647), SITE(37696)); Value rb_32889 = get(t60537, NM(649), SITE(37697)); Value rt_32890 = get(t60537, NM(1596), SITE(37698)); double moon3_32891 = 1.0; Value cold3_32892 = (truthy(get(element(get(K2_32867, NM(646), SITE(37703)), ra_32888), NM(584), SITE(37704))) ? Value((truthy(get(element(get(K2_32867, NM(646), SITE(37699)), rb_32889), NM(584), SITE(37700))) ? 1.0 : (1.0 - num(rt_32890)))) : (truthy(get(element(get(K2_32867, NM(646), SITE(37701)), rb_32889), NM(584), SITE(37702))) ? rt_32890 : Value(0.0))); Value sd_32895 = get(world_32878, NM(492), SITE(37705)); Value z2_32896 = ({ const Value t60539 = ({ Value t60538 = G.Zs_3862; element(t60538, add(n3_32868, Value(1.0))); }); truthy(t60539) ? t60539 : Value(40.0); }); Value ground8_32897 = ({ const Value t60540 = L5_32877; ({ const Value t60541[] = {listed({Value(150.0), Value(148.0), Value(144.0)})}; invoke(t60540, NM(193), SITE(37706), t60541, uint32_t(1)); }); });
if ((less(z_32869, Value(100.0), 3) && less(get(L5_32877, NM(576), SITE(37707)), Value(0.02), 1))) {
{
Value side8_32904 = ({ const Value t60542[] = {Value((num(get(L5_32877, NM(271), SITE(37708))) * 1.6)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t60542, uint32_t(3)); }); double S_3_32905 = ({ const double t60543 = Jsign(num(side8_32904)); truthy(t60543) ? t60543 : 1.0; }); double A3_32906 = std::fabs(num(side8_32904));
if ((A3_32906 > 0.05)) {
{
(void)({ const Value t60544 = c2_32876; invoke(t60544, NM(119), SITE(37709), nullptr, uint32_t(0)); });
Value D11_32907 = ({ const Value t60546 = G.over17_7899; Value t60545 = get(t60546, NM(550), SITE(37710)); if (!truthy(t60545)) { t60545 = ({ const Value t60547[] = {Value(600.0)}; construct(global(NM(205), SITE(37712)), t60547, uint32_t(1)); }); set(t60546, NM(550), t60545, SITE(37711)); } t60545; });
{ double i_32909 = 0.0;
for (; less(Value(i_32909), N8_32871, 0); (i_32909 = (i_32909 + 1.0))) {
{
double v_32910 = 0.0;
{ double e_32911 = (-3.0);
for (; (e_32911 <= 3.0); (e_32911 = (e_32911 + 1.0))) {
{
Value a2_32912 = ({ const Value t60550[] = {Value(({ double t60551 = i_32909; (t60551 + e_32911); })), Value(0.0), Value((num(N8_32871) - 2.0))}; call(G.clamp4_264, undefined, t60550, uint32_t(3)); });
(void)(v_32910 = ({ double t60553 = v_32910; (t60553 + (({ Value t60552 = element(Y_32875, add(a2_32912, Value(1.0))); (num(t60552) - num(element(Y_32875, a2_32912))); }) * (-S_3_32905))); }));
}
} }
(void)({ double t60556 = i_32909; ({ const Value t60555 = ({ const Value t60554[] = {Value(((v_32910 / 7.0) - 0.12)), Value(0.0), Value(3.0)}; call(G.clamp4_264, undefined, t60554, uint32_t(3)); }); put(D11_32907, Value(t60556), t60555); t60555; }); });
}
} }
double dark5_32908 = ({ double t60562 = ({ double t60559 = (({ double t60558 = (0.46 - (0.1 * num(cold3_32892))); (t60558 + (0.34 * num(({ const Value t60557 = get(L5_32877, NM(433), SITE(37713)); truthy(t60557) ? t60557 : Value(0.0); })))); }) * A3_32906); (t60559 * num(get(L5_32877, NM(576), SITE(37714)))); }); (t60562 * (1.0 - (0.85 * num(({ const Value t60560 = K2_32867; ({ const Value t60561[] = {z_32869}; invoke(t60560, NM(589), SITE(37715), t60561, uint32_t(1)); }); }))))); });
if (less(z_32869, Value(1000.0), 1)) {
{
double G23_32913 = (num(z_32869) * 0.11); double m3_32914 = (num(f3_32879) / num(add(z_32869, dz_32880))); double a2_32915 = (std::floor((({ Value t60565 = get(K2_32867, NM(103), SITE(37716)); (num(t60565) - (({ Value t60564 = ({ const Value t60563[] = {get(K2_32867, NM(103), SITE(37717)), z_32869}; call(PX_32881, undefined, t60563, uint32_t(2)); }); (num(t60564) - num(get(box11_32886, NM(7), SITE(37718)))); }) / m3_32914)); }) / G23_32913)) - 1.0); double b_32916 = (std::ceil((num(({ Value t60567 = get(K2_32867, NM(103), SITE(37719)); add(t60567, Value(((num(right2_32885) - num(({ const Value t60566[] = {get(K2_32867, NM(103), SITE(37720)), z_32869}; call(PX_32881, undefined, t60566, uint32_t(2)); }))) / m3_32914))); })) / G23_32913)) + 1.0);
{ Box* i_32917 = box(Value(a2_32915));
for (bool t60568 = false;; t60568 = true) { if (t60568) { i_32917 = box(i_32917->v); (i_32917->v = Value((num(i_32917->v) + 1.0)));
 } if (!less(i_32917->v, Value(b_32916), 2)) break;
{
double X_32919 = (num(({ Value t60569 = add(i_32917->v, Value(0.15)); add(t60569, Value((0.7 * num(f3718(1.0, sd_32895, n3_32868, i_32917))))); })) * G23_32913); Value x_32920 = ({ const Value t60570[] = {Value(X_32919), z_32869}; call(PX_32881, undefined, t60570, uint32_t(2)); }); Value y_32921 = add(f3717(X_32919, Y_32875, N8_32871, dx_32873, i0_32870), Value(0.5)); double d_32922 = (((0.1 + (0.1 * num(f3718(2.0, sd_32895, n3_32868, i_32917)))) * num(z_32869)) * m3_32914); double w_32923 = (((0.035 + (0.05 * num(f3718(3.0, sd_32895, n3_32868, i_32917)))) * num(z_32869)) * m3_32914); double o_32924 = (((0.35 + (0.6 * num(f3718(4.0, sd_32895, n3_32868, i_32917)))) * d_32922) * (-S_3_32905));
if (less(f3718(0.0, sd_32895, n3_32868, i_32917), Value(0.5), 1)) {
continue;
}
(void)({ const Value t60571 = c2_32876; ({ const Value t60572[] = {x_32920, f3719(0.0, X_32919, m3_32914, Y_32875, N8_32871, dx_32873, i0_32870)}; invoke(t60571, NM(326), SITE(37721), t60572, uint32_t(2)); }); });
(void)({ const Value t60573 = c2_32876; ({ const Value t60574[] = {Value((num(x_32920) - ((S_3_32905 * w_32923) * 0.5))), f3719((((-S_3_32905) * w_32923) * 0.5), X_32919, m3_32914, Y_32875, N8_32871, dx_32873, i0_32870), Value((num(x_32920) - (S_3_32905 * w_32923))), f3719(((-S_3_32905) * w_32923), X_32919, m3_32914, Y_32875, N8_32871, dx_32873, i0_32870)}; invoke(t60573, NM(327), SITE(37722), t60574, uint32_t(4)); }); });
(void)({ const Value t60575 = c2_32876; ({ const Value t60576[] = {Value(((num(x_32920) - (S_3_32905 * w_32923)) + (o_32924 * 0.2))), add(y_32921, Value((d_32922 * 0.5))), Value((num(add(x_32920, Value(o_32924))) - ((S_3_32905 * w_32923) * 0.5))), add(y_32921, Value(d_32922))}; invoke(t60575, NM(327), SITE(37723), t60576, uint32_t(4)); }); });
(void)({ const Value t60577 = c2_32876; ({ const Value t60578[] = {add(x_32920, Value((o_32924 * 0.1))), add(y_32921, Value((d_32922 * 0.55))), x_32920, y_32921}; invoke(t60577, NM(327), SITE(37724), t60578, uint32_t(4)); }); });
(void)({ const Value t60579 = c2_32876; invoke(t60579, NM(277), SITE(37725), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t60582 = ({ const Value t60580[] = {({ const Value t60581[] = {get(L5_32877, NM(104), SITE(37726)), G.BLACK20_3841, Value(0.55)}; call(mixc18_32884, undefined, t60581, uint32_t(3)); }), Value((0.22 * dark5_32908))}; call(css12_32883, undefined, t60580, uint32_t(2)); }); set(c2_32876, NM(27), t60582, SITE(37727)); t60582; });
(void)({ const Value t60583 = c2_32876; invoke(t60583, NM(204), SITE(37728), nullptr, uint32_t(0)); });
(void)({ const Value t60584 = c2_32876; invoke(t60584, NM(119), SITE(37729), nullptr, uint32_t(0)); });
}
}
{ double i_32928 = 0.0;
for (; less(Value(i_32928), N8_32871, 0); (i_32928 = (i_32928 + 1.0))) {
(void)({ const Value t60586 = c2_32876; const Value t60587 = element(t60586, (truthy(i_32928) ? TX(257) : TX(258))); ({ const Value t60588[] = {add(x02_32872, Value((i_32928 * num(SP_32874)))), add(element(Y_32875, i_32928), Value(0.4))}; call(t60587, t60586, t60588, uint32_t(2)); }); });
} }
{ double i_32929 = (num(N8_32871) - 1.0);
for (; (i_32929 >= 0.0); (i_32929 = (i_32929 - 1.0))) {
(void)({ const Value t60590 = c2_32876; ({ const Value t60591[] = {add(x02_32872, Value((i_32929 * num(SP_32874)))), ({ Value t60594 = add(element(Y_32875, i_32929), Value(0.4)); add(t60594, Value(({ Value t60593 = element(D11_32907, i_32929); (num(t60593) * (17.0 + (5.0 * num(({ const Value t60592[] = {sd_32895, add(Value(3010.0), n3_32868), Value((num(add(i0_32870, Value(i_32929))) / 7.0))}; call(G.noise_269, undefined, t60592, uint32_t(3)); }))))); }))); })}; invoke(t60590, NM(276), SITE(37730), t60591, uint32_t(2)); }); });
} }
(void)({ const Value t60595 = c2_32876; invoke(t60595, NM(277), SITE(37731), nullptr, uint32_t(0)); });
(void)({ const Value t60598 = ({ const Value t60596[] = {({ const Value t60597[] = {get(L5_32877, NM(104), SITE(37732)), G.BLACK20_3841, Value(0.55)}; call(mixc18_32884, undefined, t60597, uint32_t(3)); }), Value(dark5_32908)}; call(css12_32883, undefined, t60596, uint32_t(2)); }); set(c2_32876, NM(27), t60598, SITE(37733)); t60598; });
(void)({ const Value t60599 = c2_32876; invoke(t60599, NM(204), SITE(37734), nullptr, uint32_t(0)); });
}
}
}
}
(void)f3600(K2_32867, n3_32868, z_32869, z2_32896);
if (equal(n3_32868, Value(3.0))) {
(void)f3654(K2_32867);
}
if ((less(z_32869, Value(1000.0), 1) || less(z_32869, Value(60.0), 0))) {
return undefined;
}
Value sun_32899 = listed({get(L5_32877, NM(271), SITE(37735)), Value((-std::cos(std::asin(num(({ const Value t60600[] = {get(L5_32877, NM(271), SITE(37736)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t60600, uint32_t(3)); }))))))});
{
double G23_32931 = (num(z_32869) * 0.44); const Value t60601 = listOf(f3720(G23_32931, K2_32867, PX_32881, z_32869, box11_32886, dz_32880, f3_32879, right2_32885)); Value a2_32932 = element(t60601, 0.0); Value b_32933 = element(t60601, 1.0); Value l_32934 = Value(array());
{ Box* i_32935 = box(a2_32932);
for (bool t60602 = false;; t60602 = true) { if (t60602) { i_32935 = box(i_32935->v); (i_32935->v = Value((num(i_32935->v) + 1.0)));
 } if (!less(i_32935->v, b_32933, 2)) break;
{ Box* e_32936 = box(Value(0.0));
for (bool t60603 = false;; t60603 = true) { if (t60603) { e_32936 = box(e_32936->v); (e_32936->v = Value((num(e_32936->v) + 1.0)));
 } if (!less(e_32936->v, Value(3.0), 0)) break;
{
double X_32938 = (num(({ Value t60604 = i_32935->v; add(t60604, f3721(1.0, sd_32895, n3_32868, e_32936, i_32935)); })) * G23_32931);
if ((({ Value t60606 = f3721(0.0, sd_32895, n3_32868, e_32936, i_32935); less(t60606, ({ Value t60605 = listed({Value(0.62), Value(0.8), Value(0.8)}); element(t60605, e_32936->v); }), 1); }) || less(({ const Value t60607 = world_32878; ({ const Value t60608[] = {Value(X_32938), Value(function(w3722, "", 1, {}, 2))}; invoke(t60607, NM(267), SITE(37737), t60608, uint32_t(2)); }); }), Value(0.3), 1))) {
continue;
}
double half6_32939 = ((num(z_32869) - num(z2_32896)) / 2.0); double R6_32940 = (half6_32939 * (truthy(e_32936->v) ? (0.1 + (0.16 * num(f3721(2.0, sd_32895, n3_32868, e_32936, i_32935)))) : (0.3 + (0.55 * Jpow(num(f3721(2.0, sd_32895, n3_32868, e_32936, i_32935)), 1.5))))); Value zc_32941 = ({ const Value t60609[] = {add(z2_32896, Value((R6_32940 * 1.12))), Value((num(z_32869) - (R6_32940 * 1.12))), f3721(3.0, sd_32895, n3_32868, e_32936, i_32935)}; call(G.mix3_265, undefined, t60609, uint32_t(3)); });
if (((((less(({ const Value t60610 = get(K2_32867, NM(104), SITE(37738)); ({ const Value t60611[] = {Value(X_32938), zc_32941}; invoke(t60610, NM(599), SITE(37739), t60611, uint32_t(2)); }); }), Value(0.5), 1) || less(({ const Value t60612 = get(K2_32867, NM(104), SITE(37740)); ({ const Value t60613[] = {Value((X_32938 + (R6_32940 * 1.3))), zc_32941}; invoke(t60612, NM(599), SITE(37741), t60613, uint32_t(2)); }); }), Value(0.5), 1)) || less(({ const Value t60614 = get(K2_32867, NM(104), SITE(37742)); ({ const Value t60615[] = {Value((X_32938 - (R6_32940 * 1.3))), zc_32941}; invoke(t60614, NM(599), SITE(37743), t60615, uint32_t(2)); }); }), Value(0.5), 1)) || less(({ const Value t60616[] = {world_32878, Value(X_32938), zc_32941}; call(G.levelled_3630, undefined, t60616, uint32_t(3)); }), Value(0.0), 1)) || less(({ Value t60619 = ({ const Value t60617[] = {world_32878, Value((X_32938 + R6_32940)), zc_32941}; call(G.levelled_3630, undefined, t60617, uint32_t(3)); }); add(t60619, ({ const Value t60618[] = {world_32878, Value((X_32938 - R6_32940)), zc_32941}; call(G.levelled_3630, undefined, t60618, uint32_t(3)); })); }), Value(0.0), 1))) {
continue;
}
Value lo_32942 = ({ const Value t60620 = K2_32867; ({ const Value t60621[] = {({ const Value t60622 = get(K2_32867, NM(104), SITE(37744)); ({ const Value t60623[] = {Value(X_32938), z2_32896}; invoke(t60622, NM(81), SITE(37745), t60623, uint32_t(2)); }); }), z2_32896}; invoke(t60620, NM(593), SITE(37746), t60621, uint32_t(2)); }); }); Value H7_32943 = ({ const Value t60624 = get(K2_32867, NM(104), SITE(37747)); ({ const Value t60625[] = {Value(X_32938), zc_32941}; invoke(t60624, NM(81), SITE(37748), t60625, uint32_t(2)); }); }); Value y12_32944 = ({ const Value t60626[] = {H7_32943, Value((num(zc_32941) - R6_32940))}; call(PY_32882, undefined, t60626, uint32_t(2)); }); Value y2_32945 = ({ const Value t60627[] = {H7_32943, add(zc_32941, Value(R6_32940))}; call(PY_32882, undefined, t60627, uint32_t(2)); }); Value x_32946 = ({ const Value t60628[] = {Value(X_32938), zc_32941}; call(PX_32881, undefined, t60628, uint32_t(2)); }); double rx_32947 = ({ double t60629 = (R6_32940 * num(f3_32879)); (t60629 / num(add(zc_32941, dz_32880))); });
(void)({ lo_32942; undefined; });
if (((((((num(y12_32944) - num(y2_32945)) < 0.7) || (rx_32947 < 1.6)) || less(x_32946, Value((num(get(box11_32886, NM(7), SITE(37749))) - (rx_32947 * 1.3))), 0)) || less(x_32946, add(right2_32885, Value((rx_32947 * 1.3))), 1)) || less(y2_32945, Value((num(f3717(X_32938, Y_32875, N8_32871, dx_32873, i0_32870)) - 1.0)), 0))) {
continue;
}
(void)({ const Value t60630 = l_32934; ({ const Value t60631[] = {listed({x_32946, Value((num(add(y12_32944, y2_32945)) / 2.0)), Value(rx_32947), Value(((num(y12_32944) - num(y2_32945)) / 2.0)), Value(((less(f3721(6.0, sd_32895, n3_32868, e_32936, i_32935), Value(0.62), 0) && (R6_32940 > (num(z_32869) * 0.03))) ? 1.0 : 0.0))})}; invoke(t60630, NM(2), SITE(37750), t60631, uint32_t(1)); }); });
}
} }
} }
if (truthy(lengthOf(l_32934, SITE(37751)))) {
{
Value d_32951 = get(L5_32877, NM(576), SITE(37752));
(void)f3723(1.16, MISSING, MISSING, c2_32876, l_32934);
(void)({ const Value t60636 = ({ const Value t60632[] = {({ const Value t60633 = K2_32867; ({ const Value t60634[] = {z_32869, ({ const Value t60635[] = {ground8_32897, G.WHITE24_3840, Value(0.16)}; call(mixc18_32884, undefined, t60635, uint32_t(3)); })}; invoke(t60633, NM(372), SITE(37753), t60634, uint32_t(2)); }); }), Value((0.55 * moon3_32891))}; call(css12_32883, undefined, t60632, uint32_t(2)); }); set(c2_32876, NM(27), t60636, SITE(37754)); t60636; });
(void)({ const Value t60637 = c2_32876; invoke(t60637, NM(204), SITE(37755), nullptr, uint32_t(0)); });
(void)f3723(1.0, MISSING, MISSING, c2_32876, l_32934);
(void)({ const Value t60643 = ({ const Value t60638[] = {({ const Value t60639[] = {({ const Value t60640 = K2_32867; ({ const Value t60641[] = {z_32869, ground8_32897}; invoke(t60640, NM(372), SITE(37756), t60641, uint32_t(2)); }); }), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.3 + ((0.42 + (0.28 * num(({ const Value t60642 = get(L5_32877, NM(433), SITE(37757)); truthy(t60642) ? t60642 : Value(0.0); })))) * num(d_32951))))}; call(mixc18_32884, undefined, t60639, uint32_t(3)); }), Value(moon3_32891)}; call(css12_32883, undefined, t60638, uint32_t(2)); }); set(c2_32876, NM(27), t60643, SITE(37758)); t60643; });
(void)({ const Value t60644 = c2_32876; invoke(t60644, NM(204), SITE(37759), nullptr, uint32_t(0)); });
(void)f3723(0.74, ((-num(element(sun_32899, 0.0))) * 0.22), 0.16, c2_32876, l_32934);
(void)({ const Value t60649 = ({ const Value t60645[] = {({ const Value t60646 = K2_32867; ({ const Value t60647[] = {z_32869, ({ const Value t60648[] = {ground8_32897, G.BLACK20_3841, Value(0.16)}; call(mixc18_32884, undefined, t60648, uint32_t(3)); })}; invoke(t60646, NM(372), SITE(37760), t60647, uint32_t(2)); }); }), Value(moon3_32891)}; call(css12_32883, undefined, t60645, uint32_t(2)); }); set(c2_32876, NM(27), t60649, SITE(37761)); t60649; });
(void)({ const Value t60650 = c2_32876; invoke(t60650, NM(204), SITE(37762), nullptr, uint32_t(0)); });
if (less(cold3_32892, Value(0.02), 1)) {
{
(void)({ const Value t60651 = c2_32876; invoke(t60651, NM(119), SITE(37763), nullptr, uint32_t(0)); });
for (Walk t60652(l_32934); t60652.next();) { const Value t60653 = listOf(t60652.now()); Value x_32959 = element(t60653, 0.0); Value y_32960 = element(t60653, 1.0); Value rx_32961 = element(t60653, 2.0); Value ry_32962 = element(t60653, 3.0); Value ice_32963 = element(t60653, 4.0);
if (truthy(ice_32963)) {
{
(void)({ const Value t60654 = c2_32876; ({ const Value t60655[] = {Value(({ double t60656 = (num(x_32959) - ((num(element(sun_32899, 0.0)) * 0.3) * num(rx_32961))); (t60656 + (num(rx_32961) * 0.6)); })), add(y_32960, Value((0.24 * num(ry_32962))))}; invoke(t60654, NM(326), SITE(37764), t60655, uint32_t(2)); }); });
(void)({ const Value t60657 = c2_32876; ({ const Value t60658[] = {Value((num(x_32959) - ((num(element(sun_32899, 0.0)) * 0.3) * num(rx_32961)))), add(y_32960, Value((0.24 * num(ry_32962)))), Value((num(rx_32961) * 0.6)), Value((num(ry_32962) * 0.54)), Value(0.0), Value(0.0), Value(G.TAU53_3838)}; invoke(t60657, NM(324), SITE(37765), t60658, uint32_t(7)); }); });
}
}
}
(void)({ const Value t60664 = ({ const Value t60659[] = {({ const Value t60660 = K2_32867; ({ const Value t60661[] = {z_32869, ({ const Value t60662 = L5_32877; ({ const Value t60663[] = {listed({Value(176.0), Value(196.0), Value(212.0)})}; invoke(t60662, NM(193), SITE(37766), t60663, uint32_t(1)); }); })}; invoke(t60660, NM(372), SITE(37767), t60661, uint32_t(2)); }); }), Value((0.62 * num(cold3_32892)))}; call(css12_32883, undefined, t60659, uint32_t(2)); }); set(c2_32876, NM(27), t60664, SITE(37768)); t60664; });
(void)({ const Value t60665 = c2_32876; invoke(t60665, NM(204), SITE(37769), nullptr, uint32_t(0)); });
}
}
(void)f3723(1.04, MISSING, MISSING, c2_32876, l_32934);
(void)({ const Value t60667 = ({ const Value t60666[] = {get(K2_32867, NM(36), SITE(37770)), Value((0.34 * moon3_32891))}; call(css12_32883, undefined, t60666, uint32_t(2)); }); set(c2_32876, NM(289), t60667, SITE(37771)); t60667; });
(void)({ const double t60668 = 0.8; set(c2_32876, NM(290), Value(t60668), SITE(37772)); t60668; });
(void)({ const Value t60669 = c2_32876; invoke(t60669, NM(291), SITE(37773), nullptr, uint32_t(0)); });
}
}
if (less(get(L5_32877, NM(576), SITE(37774)), Value(0.05), 1)) {
{
double g_32964 = (num(z_32869) * 0.085); const Value t60670 = listOf(f3720(g_32964, K2_32867, PX_32881, z_32869, box11_32886, dz_32880, f3_32879, right2_32885)); Value p0_32965 = element(t60670, 0.0); Value p1_32966 = element(t60670, 1.0); double S44_32967 = (less(element(sun_32899, 0.0), Value(0.0), 0) ? (-1.0) : 1.0); Value dark5_32968 = Value(array()); Value pale2_32969 = Value(array());
{ Box* i_32971 = box(p0_32965);
for (bool t60671 = false;; t60671 = true) { if (t60671) { i_32971 = box(i_32971->v); (i_32971->v = Value((num(i_32971->v) + 1.0)));
 } if (!less(i_32971->v, p1_32966, 2)) break;
{ Box* e_32972 = box(Value(0.0));
for (bool t60672 = false;; t60672 = true) { if (t60672) { e_32972 = box(e_32972->v); (e_32972->v = Value((num(e_32972->v) + 1.0)));
 } if (!less(e_32972->v, Value(2.0), 0)) break;
{

if (less(f3724(0.0, sd_32895, n3_32868, e_32972, i_32971), Value(0.5), 1)) {
continue;
}
double X_32974 = (num(({ Value t60673 = i_32971->v; add(t60673, f3724(1.0, sd_32895, n3_32868, e_32972, i_32971)); })) * g_32964); Value zc_32975 = ({ const Value t60674[] = {add(z2_32896, Value(1.0)), Value((num(z_32869) - 1.0)), f3724(2.0, sd_32895, n3_32868, e_32972, i_32971)}; call(G.mix3_265, undefined, t60674, uint32_t(3)); }); double R6_32976 = (num(z_32869) * (0.003 + (0.009 * Jpow(num(f3724(3.0, sd_32895, n3_32868, e_32972, i_32971)), 2.0))));
if ((less(({ const Value t60675 = get(K2_32867, NM(104), SITE(37775)); ({ const Value t60676[] = {Value(X_32974), zc_32975}; invoke(t60675, NM(599), SITE(37776), t60676, uint32_t(2)); }); }), Value(0.4), 1) || less(({ const Value t60677[] = {world_32878, Value(X_32974), zc_32975}; call(G.levelled_3630, undefined, t60677, uint32_t(3)); }), Value(0.0), 1))) {
continue;
}
Value x_32977 = ({ const Value t60678[] = {Value(X_32974), zc_32975}; call(PX_32881, undefined, t60678, uint32_t(2)); }); Value y_32978 = ({ const Value t60679[] = {({ const Value t60680 = get(K2_32867, NM(104), SITE(37777)); ({ const Value t60681[] = {Value(X_32974), zc_32975}; invoke(t60680, NM(81), SITE(37778), t60681, uint32_t(2)); }); }), zc_32975}; call(PY_32882, undefined, t60679, uint32_t(2)); }); double rx_32979 = ({ double t60682 = (R6_32976 * num(f3_32879)); (t60682 / num(add(zc_32975, dz_32880))); });
if ((less(y_32978, add(f3717(X_32974, Y_32875, N8_32871, dx_32873, i0_32870), Value(1.5)), 0) || (rx_32979 < 0.8))) {
continue;
}
(void)({ const Value t60683 = dark5_32968; ({ const Value t60684[] = {x_32977, y_32978, Value(rx_32979)}; invoke(t60683, NM(2), SITE(37779), t60684, uint32_t(3)); }); });
(void)({ const Value t60685 = pale2_32969; ({ const Value t60686[] = {Value((num(x_32977) - ((S44_32967 * rx_32979) * 0.5))), add(y_32978, Value((rx_32979 * 0.16))), Value((rx_32979 * 0.8))}; invoke(t60685, NM(2), SITE(37780), t60686, uint32_t(3)); }); });
}
} }
} }

(void)({ const Value t60691 = ({ const Value t60687[] = {({ const Value t60688 = K2_32867; ({ const Value t60689[] = {z_32869, ({ const Value t60690[] = {ground8_32897, G.WHITE24_3840, Value(0.13)}; call(mixc18_32884, undefined, t60690, uint32_t(3)); })}; invoke(t60688, NM(372), SITE(37781), t60689, uint32_t(2)); }); }), Value((0.8 * num(get(L5_32877, NM(576), SITE(37782)))))}; call(css12_32883, undefined, t60687, uint32_t(2)); }); set(c2_32876, NM(27), t60691, SITE(37783)); t60691; });
(void)f3725(pale2_32969, 0.2, c2_32876);
(void)({ const Value t60697 = ({ const Value t60692[] = {({ const Value t60693[] = {({ const Value t60694 = K2_32867; ({ const Value t60695[] = {z_32869, ground8_32897}; invoke(t60694, NM(372), SITE(37784), t60695, uint32_t(2)); }); }), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.45 + (0.3 * num(({ const Value t60696 = get(L5_32877, NM(433), SITE(37785)); truthy(t60696) ? t60696 : Value(0.0); })))))}; call(mixc18_32884, undefined, t60693, uint32_t(3)); }), Value((0.75 * num(get(L5_32877, NM(576), SITE(37786)))))}; call(css12_32883, undefined, t60692, uint32_t(2)); }); set(c2_32876, NM(27), t60697, SITE(37787)); t60697; });
(void)f3725(dark5_32968, 0.15, c2_32876);
}
}
}
return undefined;
}
Value w3715(const Call& c) { (void)c;  return Value(f3715(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// area6 123946
Value f3916(Value l_34385, Value col_34386, Value c2_34352) { 
(void)({ const Value t63963 = c2_34352; invoke(t63963, NM(119), SITE(39539), nullptr, uint32_t(0)); });
(void)({ const Value t63964 = l_34385; ({ const Value t63965[] = {Value(function(w3917, "", 2, {c2_34352}, 2))}; invoke(t63964, NM(21), SITE(39540), t63965, uint32_t(1)); }); });
(void)({ const Value t63966 = c2_34352; invoke(t63966, NM(277), SITE(39541), nullptr, uint32_t(0)); });
(void)({ const Value t63967 = col_34386; set(c2_34352, NM(27), t63967, SITE(39542)); t63967; });
(void)({ const Value t63968 = c2_34352; invoke(t63968, NM(204), SITE(39543), nullptr, uint32_t(0)); });
return undefined;
}
// has10 124033
Value w3925(const Call& c) { (void)c;   const Value l_34449 = c.fn->held_()[0];  Value q2_34452 = restArgs(c, 0); 
return ({ const Value t64088 = l_34449; ({ const Value t64089[] = {Value(function(w3926, "", 1, {q2_34452}, 2))}; invoke(t64088, NM(73), SITE(39624), t64089, uint32_t(1)); }); });
}
// function 124577
Value w3967(const Call& c) { (void)c;     Value w_34723 = c[0]; 
return Value(less(lengthOf(w_34723, SITE(39992)), Value(4.0), 0));
}
// function 125028
Value w4000(const Call& c) { (void)c;   const Value a2_35057 = c.fn->held_()[0];  Value e_35060 = c[0]; 
return listed({listed({Value((num(a2_35057) - 15.0)), Value((0.7 + (truthy(double(i32(num(e_35060)) & i32(1.0))) ? 0.0 : 9.0)))}), listed({Value((num(a2_35057) - 10.0)), Value((0.7 + (truthy(double(i32(num(e_35060)) & i32(1.0))) ? 9.0 : 0.0)))})});
}
// one11 126344
Value f4032(double X2_35329, double s3_35330, bool still13_35321, Value u_35322, Value look7_35317, bool dress9_35308, Value t_35303, Value K2_35302, double z_35325, Value d_35307, double dir_35320) { Globals& G = *now_; 
Value w_35331 = (still13_35321 ? ({ 0.0; undefined; }) : ({ Value t66557 = ({ const Value t66555[] = {u_35322}; call(G.step3_4068, undefined, t66555, uint32_t(1)); }); add(t66557, Value((num(({ const Value t66556[] = {Value(s3_35330), Value(79.0)}; call(G.hash_268, undefined, t66556, uint32_t(2)); })) * 3.0))); })); bool town2_35332 = ((equal(look7_35317, TX(2476)) || equal(look7_35317, TX(602))) || equal(look7_35317, TX(2393)));
if (((town2_35332 && dress9_35308) && ({ Value t66559 = ({ const Value t66558[] = {Value(s3_35330), Value(80.0)}; call(G.hash_268, undefined, t66558, uint32_t(2)); }); less(t66559, Value(((equal(look7_35317, TX(602)) && less(t_35303, Value(16.0), 1)) ? 0.7 : 0.2)), 0); }))) {
return ({ Value t66564 = ({ const Value t66560[] = {Value(s3_35330), Value(997.0)}; call(G.mod2_3970, undefined, t66560, uint32_t(2)); }); f4029(K2_35302, Value(X2_35329), Value(z_35325), t66564, made(SHAPE(649), {Value((equal(look7_35317, TX(602)) || less(({ const Value t66561 = G.WHEN_3909; ({ const Value t66562[] = {d_35307}; invoke(t66561, NM(1784), SITE(40852), t66562, uint32_t(1)); }); }), Value(0.5), 1))), Value(dir_35320), w_35331, Value(0.94), Value((less(({ const Value t66563[] = {Value(s3_35330), Value(81.0)}; call(G.hash_268, undefined, t66563, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0))})); });
}
bool suit2_35333 = (((equal(look7_35317, TX(773)) || equal(look7_35317, TX(2392))) || equal(look7_35317, TX(2108))) && less(({ const Value t66565[] = {Value(s3_35330), Value(82.0)}; call(G.hash_268, undefined, t66565, uint32_t(2)); }), Value(0.4), 0));
(void)({ const Value t66566 = K2_35302; ({ const Value t66567[] = {Value(X2_35329), Value(z_35325), ({ Obj* t66568 = object(7); copyInto(t66568, ({ const Value t66569 = K2_35302; ({ const Value t66570[] = {({ const Value t66571[] = {Value(s3_35330), Value(9973.0)}; call(G.mod2_3970, undefined, t66571, uint32_t(2)); })}; invoke(t66569, NM(631), SITE(40853), t66570, uint32_t(1)); }); })); t66568->put(NM(370), Value(dir_35320)); t66568->put(NM(496), w_35331); t66568->put(NM(361), (still13_35321 ? (less(({ const Value t66572[] = {Value(s3_35330), Value(83.0)}; call(G.hash_268, undefined, t66572, uint32_t(2)); }), Value(0.6), 0) ? TX(498) : TX(500)) : ({ 0.0; undefined; }))); t66568->put(NM(152), Value((0.95 + (0.08 * num(({ const Value t66573[] = {Value(s3_35330), Value(84.0)}; call(G.hash_268, undefined, t66573, uint32_t(2)); })))))); t66568->put(NM(84), (less(({ const Value t66574[] = {Value(s3_35330), Value(85.0)}; call(G.hash_268, undefined, t66574, uint32_t(2)); }), Value(0.3), 0) ? TX(511) : ({ 0.0; undefined; }))); copyInto(t66568, (suit2_35333 ? made(SHAPE(248), {((less(d_35307, Value(150.0), 1) && less(d_35307, Value(272.0), 0)) ? TX(2540) : TX(2541)), TX(2542), ({ 0.0; undefined; })}) : Value(object()))); Value{t66568}; })}; invoke(t66566, NM(505), SITE(40854), t66567, uint32_t(3)); }); });
return undefined;
}
// band7 129607
Value f4096(Value o0_35851, double y02_35852, Value o1_35853, double y12_35854, Value col_35855, Value R6_35828, Value p_35848, Value q2_35849, Value at__35820, Value L5_35818) { 
return ({ Value t67379 = f4094(p_35848, ({ const Value t67375[] = {p_35848}; call(o0_35851, undefined, t67375, uint32_t(1)); }), Value(y02_35852), at__35820); Value t67380 = f4094(q2_35849, ({ const Value t67376[] = {q2_35849}; call(o0_35851, undefined, t67376, uint32_t(1)); }), Value(y02_35852), at__35820); Value t67381 = f4094(q2_35849, ({ const Value t67377[] = {q2_35849}; call(o1_35853, undefined, t67377, uint32_t(1)); }), Value(y12_35854), at__35820); f4095(t67379, t67380, t67381, f4094(p_35848, ({ const Value t67378[] = {p_35848}; call(o1_35853, undefined, t67378, uint32_t(1)); }), Value(y12_35854), at__35820), col_35855, L5_35818); });
}
// e 129609
Value f4097(double k_35860, Value side8_35856) { 
return Value(function(w4098, "", 1, {side8_35856, Value(k_35860)}, 2));
}
// old2 129733
Value f4120(Value sc_36011, Value L5_36012, Value out10_36013) { Globals& G = *now_; 
Value w_36014 = get(sc_36011, NM(4), SITE(41403));
if (truthy(({ const bool t67540 = !equal(get(get(w_36014, NM(104), SITE(41404)), NM(80), SITE(41405)), TX(47)); t67540 ? Value(t67540) : get(w_36014, NM(482), SITE(41406)); }))) {
return undefined;
}
double G23_36015 = 13.0; double deck4_36016 = 4.6; double O2_36017 = (-74.0); double half6_36018 = 3.0; Value col_36019 = listed({Value(160.0), Value(150.0), Value(132.0)}); Value C7_36020 = construct(global(NM(679), SITE(41407)), nullptr, uint32_t(0));
for (Walk t67541(({ const Value t67542 = w_36014; ({ const Value t67543[] = {get(out10_36013, NM(103), SITE(41408)), ({ Value t67544 = get(out10_36013, NM(103), SITE(41409)); add(t67544, get(out10_36013, NM(85), SITE(41410))); }), TX(495)}; invoke(t67542, NM(100), SITE(41411), t67543, uint32_t(3)); }); })); t67541.next();) { Value b_36033 = t67541.now();
{
if (((!truthy(get(b_36033, NM(137), SITE(41412))) || !less(get(b_36033, NM(85), SITE(41413)), Value(1450.0), 1)) || ({ Value t67545 = get(b_36033, NM(101), SITE(41414)); less(t67545, get(out10_36013, NM(103), SITE(41415)), 0); }))) {
continue;
}
Value gone2_36034 = ({ Value t67548 = get(b_36033, NM(103), SITE(41416)); add(t67548, Value(({ Value t67547 = get(b_36033, NM(85), SITE(41417)); (num(t67547) * (0.38 + (0.24 * num(({ const Value t67546[] = {Value(double(i32(num(get(b_36033, NM(103), SITE(41418)))) | i32(0.0))), Value(9.0)}; call(G.hash_268, undefined, t67546, uint32_t(2)); }))))); }))); });
{ double i_36037 = std::ceil((num(get(out10_36013, NM(103), SITE(41419))) / G23_36015));
for (; ({ double t67551 = (i_36037 * G23_36015); less(Value(t67551), ({ Value t67550 = get(out10_36013, NM(103), SITE(41420)); add(t67550, get(out10_36013, NM(85), SITE(41421))); }), 0); }); (i_36037 = (i_36037 + 1.0))) {
{
double X_36038 = (i_36037 * G23_36015);
if ((less(Value(X_36038), add(get(b_36033, NM(103), SITE(41422)), Value(40.0)), 0) || (X_36038 > (num(get(b_36033, NM(101), SITE(41423))) - 40.0)))) {
continue;
}
double top3_36039 = (f4123(X_36038, gone2_36034, G23_36015) ? 2.0 : (deck4_36016 - 0.9));
(void)({ Value t67552 = f4121(Value((X_36038 - 0.75)), Value((O2_36017 + half6_36018)), Value((-2.0)), C7_36020, sc_36011, out10_36013); Value t67553 = f4121(Value((X_36038 + 0.75)), Value((O2_36017 + half6_36018)), Value((-2.0)), C7_36020, sc_36011, out10_36013); Value t67554 = f4121(Value((X_36038 + 0.75)), Value((O2_36017 + half6_36018)), Value(top3_36039), C7_36020, sc_36011, out10_36013); f4122(t67552, t67553, t67554, f4121(Value((X_36038 - 0.75)), Value((O2_36017 + half6_36018)), Value(top3_36039), C7_36020, sc_36011, out10_36013), Value(0.78), L5_36012, col_36019); });
(void)({ Value t67555 = f4121(Value((X_36038 - 0.75)), Value((O2_36017 - half6_36018)), Value((-2.0)), C7_36020, sc_36011, out10_36013); Value t67556 = f4121(Value((X_36038 - 0.75)), Value((O2_36017 + half6_36018)), Value((-2.0)), C7_36020, sc_36011, out10_36013); Value t67557 = f4121(Value((X_36038 - 0.75)), Value((O2_36017 + half6_36018)), Value(top3_36039), C7_36020, sc_36011, out10_36013); f4122(t67555, t67556, t67557, f4121(Value((X_36038 - 0.75)), Value((O2_36017 - half6_36018)), Value(top3_36039), C7_36020, sc_36011, out10_36013), Value(0.66), L5_36012, col_36019); });
(void)({ Value t67558 = f4121(Value((X_36038 + 0.75)), Value((O2_36017 - half6_36018)), Value((-2.0)), C7_36020, sc_36011, out10_36013); Value t67559 = f4121(Value((X_36038 + 0.75)), Value((O2_36017 + half6_36018)), Value((-2.0)), C7_36020, sc_36011, out10_36013); Value t67560 = f4121(Value((X_36038 + 0.75)), Value((O2_36017 + half6_36018)), Value(top3_36039), C7_36020, sc_36011, out10_36013); f4122(t67558, t67559, t67560, f4121(Value((X_36038 + 0.75)), Value((O2_36017 - half6_36018)), Value(top3_36039), C7_36020, sc_36011, out10_36013), Value(0.66), L5_36012, col_36019); });
(void)({ Value t67561 = f4121(Value((X_36038 - 0.75)), Value((O2_36017 - half6_36018)), Value(top3_36039), C7_36020, sc_36011, out10_36013); Value t67562 = f4121(Value((X_36038 + 0.75)), Value((O2_36017 - half6_36018)), Value(top3_36039), C7_36020, sc_36011, out10_36013); Value t67563 = f4121(Value((X_36038 + 0.75)), Value((O2_36017 + half6_36018)), Value(top3_36039), C7_36020, sc_36011, out10_36013); f4122(t67561, t67562, t67563, f4121(Value((X_36038 - 0.75)), Value((O2_36017 + half6_36018)), Value(top3_36039), C7_36020, sc_36011, out10_36013), Value(0.95), L5_36012, col_36019); });
double a2_36040 = X_36038; double c2_36041 = (X_36038 + G23_36015);
if (((f4123(a2_36040, gone2_36034, G23_36015) || f4123(c2_36041, gone2_36034, G23_36015)) || (c2_36041 > (num(get(b_36033, NM(101), SITE(41424))) - 40.0)))) {
continue;
}
for (Walk t67564(listed({listed({Value(((O2_36017 + half6_36018) + 0.2)), Value(0.9)}), listed({Value(((O2_36017 - half6_36018) - 0.2)), Value(0.8)})})); t67564.next();) { const Value t67565 = listOf(t67564.now()); Value o_36042 = element(t67565, 0.0); Value k_36043 = element(t67565, 1.0);
(void)({ Value t67566 = f4121(Value(a2_36040), o_36042, Value((deck4_36016 - 1.0)), C7_36020, sc_36011, out10_36013); Value t67567 = f4121(Value(c2_36041), o_36042, Value((deck4_36016 - 1.0)), C7_36020, sc_36011, out10_36013); Value t67568 = f4121(Value(c2_36041), o_36042, Value(deck4_36016), C7_36020, sc_36011, out10_36013); f4122(t67566, t67567, t67568, f4121(Value(a2_36040), o_36042, Value(deck4_36016), C7_36020, sc_36011, out10_36013), k_36043, L5_36012, col_36019); });
}
(void)({ Value t67569 = f4121(Value(a2_36040), Value(((O2_36017 - half6_36018) - 0.2)), Value(deck4_36016), C7_36020, sc_36011, out10_36013); Value t67570 = f4121(Value(c2_36041), Value(((O2_36017 - half6_36018) - 0.2)), Value(deck4_36016), C7_36020, sc_36011, out10_36013); Value t67571 = f4121(Value(c2_36041), Value(((O2_36017 + half6_36018) + 0.2)), Value(deck4_36016), C7_36020, sc_36011, out10_36013); f4122(t67569, t67570, t67571, f4121(Value(a2_36040), Value(((O2_36017 + half6_36018) + 0.2)), Value(deck4_36016), C7_36020, sc_36011, out10_36013), Value(1.02), L5_36012, col_36019); });
(void)({ Value t67572 = f4121(Value(a2_36040), Value((O2_36017 - half6_36018)), Value((deck4_36016 - 1.0)), C7_36020, sc_36011, out10_36013); Value t67573 = f4121(Value(c2_36041), Value((O2_36017 - half6_36018)), Value((deck4_36016 - 1.0)), C7_36020, sc_36011, out10_36013); Value t67574 = f4121(Value(c2_36041), Value((O2_36017 + half6_36018)), Value((deck4_36016 - 1.0)), C7_36020, sc_36011, out10_36013); f4122(t67572, t67573, t67574, f4121(Value(a2_36040), Value((O2_36017 + half6_36018)), Value((deck4_36016 - 1.0)), C7_36020, sc_36011, out10_36013), Value(0.5), L5_36012, col_36019); });
for (Walk t67575(listed({Value((O2_36017 + half6_36018)), Value((O2_36017 - half6_36018))})); t67575.next();) { Value o_36044 = t67575.now();
{
for (Walk t67576(listed({Value(0.55), Value(1.0)})); t67576.next();) { Value y_36045 = t67576.now();
(void)({ const Value t67577 = L5_36012; ({ const Value t67578[] = {f4121(Value(a2_36040), o_36044, Value((num(add(Value(deck4_36016), y_36045)) - 0.05)), C7_36020, sc_36011, out10_36013), f4121(Value(c2_36041), o_36044, Value((num(add(Value(deck4_36016), y_36045)) - 0.05)), C7_36020, sc_36011, out10_36013), f4121(Value(c2_36041), o_36044, add(add(Value(deck4_36016), y_36045), Value(0.04)), C7_36020, sc_36011, out10_36013), f4121(Value(a2_36040), o_36044, add(add(Value(deck4_36016), y_36045), Value(0.04)), C7_36020, sc_36011, out10_36013), listed({Value(146.0), Value(118.0), Value(96.0)}), Value(3.0)}; invoke(t67577, NM(1069), SITE(41425), t67578, uint32_t(6)); }); });
}
for (Walk t67579(listed({Value(a2_36040), Value((a2_36040 + (G23_36015 / 2.0)))})); t67579.next();) { Value X2_36046 = t67579.now();
(void)({ const Value t67580 = L5_36012; ({ const Value t67581[] = {f4121(Value((num(X2_36046) - 0.05)), o_36044, Value(deck4_36016), C7_36020, sc_36011, out10_36013), f4121(add(X2_36046, Value(0.05)), o_36044, Value(deck4_36016), C7_36020, sc_36011, out10_36013), f4121(add(X2_36046, Value(0.05)), o_36044, Value((deck4_36016 + 1.1)), C7_36020, sc_36011, out10_36013), f4121(Value((num(X2_36046) - 0.05)), o_36044, Value((deck4_36016 + 1.1)), C7_36020, sc_36011, out10_36013), listed({Value(132.0), Value(106.0), Value(88.0)}), Value(3.0)}; invoke(t67580, NM(1069), SITE(41426), t67581, uint32_t(6)); }); });
}
}
}
}
} }
}
}
return undefined;
}
// function 129913
Value w4136(const Call& c) { (void)c;     Value l_36171 = c[0]; 
return ({ const Value t67969 = l_36171; ({ const Value t67970[] = {Value(function(w4137, "", 1, {}, 2))}; invoke(t67969, NM(16), SITE(41710), t67970, uint32_t(1)); }); });
}
// bedOf2 130134
double f4209(Value X_36418, double v_36419, double mid6_36390, Value Q6_36381, Value cut3_36377, Value sd_36382) { Globals& G = *now_; 
return ({ double t68431 = ({ double t68430 = ({ double t68428 = (v_36419 + ({ double t68426 = (num(X_36418) - mid6_36390); (t68426 * num((equal(get(Q6_36381, NM(152), SITE(42218)), Value(21.0)) ? get(cut3_36377, NM(1058), SITE(42217)) : Value(0.0)))); })); (t68428 + (1.1 * num(({ const Value t68427[] = {sd_36382, Value(990.0), Value((num(X_36418) / 17.0))}; call(G.noise_269, undefined, t68427, uint32_t(3)); })))); }); (t68430 + (0.35 * num(({ const Value t68429[] = {sd_36382, Value(991.0), Value((num(X_36418) / 4.3))}; call(G.noise_269, undefined, t68429, uint32_t(3)); })))); }); (t68431 / num(get(Q6_36381, NM(819), SITE(42219)))); });
}
// r4 135262
Value f4534(double q2_39066, Value e_39067, Value sd_39045, double n3_39049) { Globals& G = *now_; if (missing(e_39067)) e_39067 = Value(0.0); 
return ({ const Value t72491[] = {sd_39045, Value((2030.0 + q2_39066)), Value(n3_39049), e_39067}; call(G.hash_268, undefined, t72491, uint32_t(4)); });
}
// face7 135583
Value f4562(double s0_39402, Value s1_39403, double y02_39404, double y12_39405, Value c2_39406, double k_39407, double f3_39408, double P15_39384, Value e_39398, Value L5_39363, Value a2_39372) { if (missing(f3_39408)) f3_39408 = (P15_39384 + (num(e_39398) * 0.285)); 
return (less(e_39398, Value(0.0), 0) ? ({ const Value t73087 = L5_39363; ({ const Value t73088[] = {({ const Value t73089[] = {s1_39403, Value(f3_39408), Value(y02_39404)}; call(a2_39372, undefined, t73089, uint32_t(3)); }), ({ const Value t73090[] = {Value(s0_39402), Value(f3_39408), Value(y02_39404)}; call(a2_39372, undefined, t73090, uint32_t(3)); }), ({ const Value t73091[] = {Value(s0_39402), Value(f3_39408), Value(y12_39405)}; call(a2_39372, undefined, t73091, uint32_t(3)); }), ({ const Value t73092[] = {s1_39403, Value(f3_39408), Value(y12_39405)}; call(a2_39372, undefined, t73092, uint32_t(3)); }), c2_39406, Value(k_39407)}; invoke(t73087, NM(1069), SITE(44694), t73088, uint32_t(6)); }); }) : ({ const Value t73093 = L5_39363; ({ const Value t73094[] = {({ const Value t73095[] = {Value(s0_39402), Value(f3_39408), Value(y02_39404)}; call(a2_39372, undefined, t73095, uint32_t(3)); }), ({ const Value t73096[] = {s1_39403, Value(f3_39408), Value(y02_39404)}; call(a2_39372, undefined, t73096, uint32_t(3)); }), ({ const Value t73097[] = {s1_39403, Value(f3_39408), Value(y12_39405)}; call(a2_39372, undefined, t73097, uint32_t(3)); }), ({ const Value t73098[] = {Value(s0_39402), Value(f3_39408), Value(y12_39405)}; call(a2_39372, undefined, t73098, uint32_t(3)); }), c2_39406, Value(k_39407)}; invoke(t73093, NM(1069), SITE(44695), t73094, uint32_t(6)); }); }));
}
// function 137888
Value w4655(const Call& c) { (void)c;   const double g_39884 = num(c.fn->held_()[0]);  Value q2_39885 = c[0]; 
return Value((num(q2_39885) / g_39884));
}
// function 137978
Value w4669(const Call& c) { (void)c;     Value v_39976 = c[0]; 
return element(v_39976, 2.0);
}
// p 139899
Value f4845(double q2_41002, double k_41003, double X_40993, Value o_40994, double r4_40996, Value y_40995, Value out10_40912, Value cache2_40917, Value sc_40910, Value S03_40914) { 
return ({ Value t76268 = add(o_40994, Value(((std::cos(q2_41002) * r4_40996) * k_41003))); f4851(Value(X_40993), t76268, add(y_40995, Value(((std::sin(q2_41002) * r4_40996) * k_41003))), out10_40912, cache2_40917, sc_40910, S03_40914); });
}
// roam2 140056
Value f4872(Value A3_41233, Value st6_41234, Value K2_41235, Value L5_41236) { 
Value c2_41237 = ({ Value t76474; t76474 = ({ const Value t76475 = get(st6_41234, NM(482), SITE(47497)); if (t76475.none()) goto L76473; get(t76475, NM(234), SITE(47498)); }); L76473: t76474; }); Value m3_41238 = get(get(A3_41233, NM(4), SITE(47499)), NM(482), SITE(47500));
if (!truthy(({ Value t76477; t76477 = ({ const Value t76478 = c2_41237; if (t76478.none()) goto L76476; get(t76478, NM(1915), SITE(47501)); }); L76476: t76477; }))) {
return undefined;
}
Value line10_41239 = ({ const Value t76479 = K2_41235; ({ const Value t76480[] = {get(K2_41235, NM(49), SITE(47502)), Value(0.7)}; invoke(t76479, NM(555), SITE(47503), t76480, uint32_t(2)); }); }); Value tone3_41240 = Value(function(w4873, "tone3", 1, {K2_41235, L5_41236}, 2));
(void)({ const Value t76481 = get(A3_41233, NM(1575), SITE(47504)); ({ const Value t76482[] = {A3_41233, K2_41235, get(st6_41234, NM(103), SITE(47505)), ({ const Value t76484 = ({ const Value t76483 = c2_41237; invoke(t76483, NM(100), SITE(47506), nullptr, uint32_t(0)); }); ({ const Value t76485[] = {Value(function(w4874, "", 1, {m3_41238, A3_41233, K2_41235, tone3_41240, line10_41239, st6_41234}, 2))}; invoke(t76484, NM(16), SITE(47507), t76485, uint32_t(1)); }); })}; invoke(t76481, NM(451), SITE(47508), t76482, uint32_t(4)); }); });
return undefined;
}
Value w4872(const Call& c) { (void)c;  return Value(f4872(c[0], c[1], c[2], c[3])); }
// disc2 140307
Value f4910(double X_41475, Value o_41476, double y_41477, double r4_41478, Value c2_41479, Value L5_41410, Value out10_41411, Value cache2_41416, Value sc_41409) { 
{ double i_41480 = 0.0;
for (; (i_41480 < 3.0); (i_41480 = (i_41480 + 1.0))) {
{

(void)({ const Value t77012 = L5_41410; ({ const Value t77013[] = {f4911(i_41480, X_41475, o_41476, r4_41478, y_41477, out10_41411, cache2_41416, sc_41409), f4911((i_41480 + 1.0), X_41475, o_41476, r4_41478, y_41477, out10_41411, cache2_41416, sc_41409), f4911((i_41480 + 3.0), X_41475, o_41476, r4_41478, y_41477, out10_41411, cache2_41416, sc_41409), f4911((i_41480 + 3.0), X_41475, o_41476, r4_41478, y_41477, out10_41411, cache2_41416, sc_41409), c2_41479, Value(2.0)}; invoke(t77012, NM(1069), SITE(47874), t77013, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 140738
Value w4964(const Call& c) { (void)c;   const Value name_41851 = c.fn->held_()[0];  Value R6_41855 = c[0]; 
return Value((truthy(element(R6_41855, name_41851)) ? 1.0 : 0.0));
}
// function 140919
Value w5002(const Call& c) { (void)c;   const Value v_42078 = c.fn->held_()[0]; const double i_42079 = num(c.fn->held_()[1]);  Value k_42088 = c[0]; 
return Value(({ Value t77695 = element(v_42078, add(Value((i_42079 + 5.0)), k_42088)); (num(t77695) - num(element(v_42078, add(Value(i_42079), k_42088)))); }));
}
// card5 144579
Value f5116(Value z_42724, double r4_42725, double dir_42726, double X_42720, double Y_42721, Value put7_42550, Value V5_42549, Value len3_42508, double tw_42512, double kE_42514, double S44_42502, double sideY_42511, double th2_42513, double TT_42504) { 
Value a2_42727 = listed({Value((-X_42720)), Value(0.0), z_42724}); Value b_42728 = listed({Value(X_42720), Value(0.0), z_42724}); Value d_42729 = listed({Value(X_42720), Value(Y_42721), z_42724}); Value e_42730 = listed({Value((-X_42720)), Value(Y_42721), z_42724}); double m3_42731 = (truthy(r4_42725) ? 2.0 : 1.0); Value n3_42733 = listed({Value(0.0), Value(0.0), Value(((dir_42726 > 0.0) ? (-1.0) : 1.0))});
for (Walk t79307(listed({a2_42727, b_42728, d_42729, a2_42727, d_42729, e_42730})); t79307.next();) { Value p_42735 = t79307.now();
(void)f5115(p_42735, f5117(p_42735, dir_42726, r4_42725, tw_42512, kE_42514, S44_42502, sideY_42511, th2_42513, TT_42504), Value(6.0), Value(m3_42731), n3_42733, V5_42549, len3_42508);
}
return undefined;
}
// f3 144745
Value w5159(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// Q6 144917
Value f5205(Value q2_43162, double k_43163, Value n4_43164, Value put7_42550, Value V5_42549, Value len3_42508) { 
for (Walk t79735(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t79735.next();) { Value i_43165 = t79735.now();
(void)({ Value t79736 = element(q2_43162, i_43165); f5115(t79736, listed({Value(0.0), Value(0.0)}), Value(k_43163), Value(0.0), n4_43164, V5_42549, len3_42508); });
}
return undefined;
}
// function 146352
Value w5292(const Call& c) { (void)c;   const Value b_43660 = c.fn->held_()[0]; const Value a2_43659 = c.fn->held_()[1];  Value h4_43667 = c[0]; 
return Value(((!equal(get(h4_43667, NM(83), SITE(49631)), TX(1992)) && less(get(h4_43667, NM(60), SITE(49632)), b_43660, 0)) && less(get(h4_43667, NM(129), SITE(49633)), a2_43659, 1)));
}
// function 148386
Value w5325(const Call& c) { (void)c;   const Value k_44002 = c.fn->held_()[0];  Value n4_44005 = c[0]; Value i_44006 = c[1]; 
return Value((num(n4_44005) * num(element(k_44002, i_44006))));
}
// function 148387
Value w5327(const Call& c) { (void)c;     Value n4_44008 = c[0]; 
return Value((num(n4_44008) * 0.5));
}
// dim15 150969
Value f5349(Value c2_44174, Value k_44175) { 
return ({ const Value t81302 = c2_44174; ({ const Value t81303[] = {Value(function(w5350, "", 1, {k_44175}, 2))}; invoke(t81302, NM(16), SITE(50544), t81303, uint32_t(1)); }); });
}
// soft9 151037
Value f5355(Value l_44232, Value x_44150) { 
{ double n3_44233 = 1.0;
for (; ({ double t81325 = n3_44233; less(Value(t81325), lengthOf(l_44232, SITE(50554)), 0); }); (n3_44233 = (n3_44233 + 1.0))) {
(void)({ const Value t81326 = x_44150; ({ Arr* t81327 = array(3); spread(t81327, element(l_44232, (n3_44233 - 1.0))); t81327->push(Value((num(({ Value t81328 = element(element(l_44232, (n3_44233 - 1.0)), 0.0); add(t81328, element(element(l_44232, n3_44233), 0.0)); })) / 2.0))); t81327->push(Value((num(({ Value t81329 = element(element(l_44232, (n3_44233 - 1.0)), 1.0); add(t81329, element(element(l_44232, n3_44233), 1.0)); })) / 2.0))); const Value t81327r = invoke(t81326, NM(327), SITE(50555), t81327->a, uint32_t(t81327->n)); keep(t81327); t81327r; }); });
} }
(void)({ const Value t81330 = x_44150; ({ Arr* t81331 = array(1); spread(t81331, element(l_44232, (num(lengthOf(l_44232, SITE(50556))) - 1.0))); const Value t81331r = invoke(t81330, NM(276), SITE(50557), t81331->a, uint32_t(t81331->n)); keep(t81331); t81331r; }); });
return undefined;
}
// bone 151844
Value f5359(Value ax2_44300, Value ay2_44301, Value bx4_44302, Value by3_44303, Value l1_44304, Value l2_44305, Value side8_44306) { Globals& G = *now_; 
double dx_44307 = (num(bx4_44302) - num(ax2_44300)); double dy_44308 = (num(by3_44303) - num(ay2_44301)); double d_44309 = ({ double t81379 = dx_44307; Jhypot(t81379, dy_44308); });
double top3_44310 = (num(add(l1_44304, l2_44305)) - 0.003);
if ((d_44309 > top3_44310)) {
{
double f3_44313 = (top3_44310 / d_44309);
(void)(dx_44307 = (dx_44307 * f3_44313));
(void)(dy_44308 = (dy_44308 * f3_44313));
(void)(d_44309 = top3_44310);
}
}
if ((d_44309 < 0.08)) {
{
(void)(d_44309 = 0.08);
(void)(dy_44308 = (-d_44309));
(void)(dx_44307 = 0.0);
}
}
double a2_44311 = ({ double t81383 = ({ double t81382 = ({ double t81380 = (num(l1_44304) * num(l1_44304)); (t81380 - (num(l2_44305) * num(l2_44305))); }); (t81382 + ({ double t81381 = d_44309; (t81381 * d_44309); })); }); (t81383 / (2.0 * d_44309)); }); double h4_44312 = (std::sqrt(Jmax(0.0, ((num(l1_44304) * num(l1_44304)) - (a2_44311 * a2_44311)))) * num(side8_44306));
(void)({ Value t81387 = G.J3_5059; ({ const Value t81386 = add(ax2_44300, Value(({ double t81385 = ({ double t81384 = (dx_44307 * a2_44311); (t81384 - (dy_44308 * h4_44312)); }); (t81385 / d_44309); }))); put(t81387, Value(0.0), t81386); t81386; }); });
(void)({ Value t81391 = G.J3_5059; ({ const Value t81390 = add(ay2_44301, Value(({ double t81389 = ({ double t81388 = (dy_44308 * a2_44311); (t81388 + (dx_44307 * h4_44312)); }); (t81389 / d_44309); }))); put(t81391, Value(1.0), t81390); t81390; }); });
(void)({ Value t81393 = G.J3_5059; ({ const Value t81392 = add(ax2_44300, Value(dx_44307)); put(t81393, Value(2.0), t81392); t81392; }); });
(void)({ Value t81395 = G.J3_5059; ({ const Value t81394 = add(ay2_44301, Value(dy_44308)); put(t81395, Value(3.0), t81394); t81394; }); });
return undefined;
}
Value w5359(const Call& c) { (void)c;  return Value(f5359(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// portrait2 156003
Value f5410(Value el2_44637, Value i_44638, Value o_44639) { Globals& G = *now_; if (missing(o_44639)) o_44639 = Value(object()); 
Value out10_44640 = element(G.OUT2_2504, i_44638);
if (truthy(({ const Value t82157 = out10_44640; !truthy(t82157) ? t82157 : Value(!truthy(call(G.ready4_2512, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t82158 = call(G.fetchOut_2508, undefined, nullptr, uint32_t(0)); ({ const Value t82159[] = {Value(function(w5411, "", 0, {el2_44637, o_44639, i_44638}, 2))}; invoke(t82158, NM(1336), SITE(51079), t82159, uint32_t(1)); }); });
}
Value r4_44641 = ({ const Value t82160 = el2_44637; invoke(t82160, NM(11), SITE(51080), nullptr, uint32_t(0)); }); double d_44642 = Jmin(3.0, num(({ const Value t82161 = global(NM(422), SITE(51081)); truthy(t82161) ? t82161 : Value(1.0); }))); Value w_44643 = get(r4_44641, NM(29), SITE(51082)); Value h4_44644 = get(r4_44641, NM(42), SITE(51083));
if ((!truthy(w_44643) || !truthy(h4_44644))) {
return undefined;
}
(void)({ const double t82162 = Jround((num(w_44643) * d_44642)); set(el2_44637, NM(29), Value(t82162), SITE(51084)); t82162; });
(void)({ const double t82163 = Jround((num(h4_44644) * d_44642)); set(el2_44637, NM(42), Value(t82163), SITE(51085)); t82163; });
Value x_44645 = ({ const Value t82164 = el2_44637; ({ const Value t82165[] = {TX(20)}; invoke(t82164, NM(43), SITE(51086), t82165, uint32_t(1)); }); }); Value a2_44646 = element(G.ART2_708, i_44638); Value q2_44647 = ({ Value t82171 = ({ const Value t82166 = get(a2_44646, NM(1993), SITE(51087)); !t82166.none() ? t82166 : get(a2_44646, NM(166), SITE(51088)); }); add(t82171, ({ const Value t82170 = ({ Value t82168; t82168 = ({ const Value t82169 = out10_44640; if (t82169.none()) goto L82167; element(t82169, 2.0); }); L82167: t82168; }); truthy(t82170) ? t82170 : Value(0.0); })); }); double l_44648 = ({ Value t82181 = ({ const Value t82172 = global(NM(14), SITE(51089)); ({ Arr* t82173 = array(2); t82173->push(({ const Value t82174 = get(a2_44646, NM(2016), SITE(51090)); !t82174.none() ? t82174 : get(a2_44646, NM(394), SITE(51091)); })); spread(t82173, ({ const Value t82175 = get(a2_44646, NM(313), SITE(51092)); ({ const Value t82176[] = {Value(function(w5413, "", 1, {}, 2))}; invoke(t82175, NM(16), SITE(51093), t82176, uint32_t(1)); }); })); const Value t82173r = invoke(t82172, NM(134), SITE(51094), t82173->a, uint32_t(t82173->n)); keep(t82173); t82173r; }); }); (num(t82181) - num(({ const Value t82180 = ({ Value t82178; t82178 = ({ const Value t82179 = out10_44640; if (t82179.none()) goto L82177; element(t82179, 1.0); }); L82177: t82178; }); truthy(t82180) ? t82180 : Value(0.0); }))); }); double tall2_44649 = ({ double t82188 = ({ Value t82183 = get(a2_44646, NM(42), SITE(51095)); (num(t82183) * (({ Value t82182 = get(a2_44646, NM(13), SITE(51096)); less(t82182, get(a2_44646, NM(42), SITE(51097)), 1); }) ? 1.1 : 1.03)); }); Jmax(t82188, (truthy(get(a2_44646, NM(411), SITE(51106))) ? ({ double t82187 = ({ double t82186 = ({ Value t82184 = get(get(a2_44646, NM(411), SITE(51098)), NM(8), SITE(51099)); (num(t82184) * std::cos(num(get(a2_44646, NM(244), SITE(51100))))); }); (t82186 + ({ Value t82185 = get(get(a2_44646, NM(411), SITE(51101)), NM(7), SITE(51102)); (num(t82185) * std::sin(num(get(a2_44646, NM(244), SITE(51103))))); })); }); (t82187 + (num(get(get(a2_44646, NM(411), SITE(51104)), NM(61), SITE(51105))) * 1.02)); }) : 0.0)); }); double k_44650 = ({ Value t82193 = ({ const Value t82189 = get(o_44639, NM(152), SITE(51107)); truthy(t82189) ? t82189 : Value(1000000000.0); }); double t82194 = ({ double t82190 = (truthy(get(o_44639, NM(233), SITE(51108))) ? (num(w_44643) * 0.95) : (num(w_44643) - 4.0)); (t82190 / (num(q2_44647) - l_44648)); }); Jmin(Jmin(num(t82193), t82194), (({ double t82192 = (num(h4_44644) - 1.5); (t82192 - num(({ const Value t82191 = get(o_44639, NM(175), SITE(51109)); truthy(t82191) ? t82191 : Value(1.5); }))); }) / tall2_44649)); });
(void)({ const Value t82195 = x_44645; ({ const Value t82196[] = {Value(d_44642), Value(d_44642)}; invoke(t82195, NM(188), SITE(51110), t82196, uint32_t(2)); }); });
double X_44651 = (((num(w_44643) - ((num(q2_44647) - l_44648) * k_44650)) / 2.0) - (l_44648 * k_44650)); double Y_44652 = (num(h4_44644) - num(({ const Value t82197 = get(o_44639, NM(175), SITE(51111)); truthy(t82197) ? t82197 : Value(1.5); }))); Value opt_44653 = made(SHAPE(795), {get(o_44639, NM(49), SITE(51112)), get(o_44639, NM(371), SITE(51113)), Value(false), ({ const Value t82199 = get(o_44639, NM(193), SITE(51114)); truthy(t82199) ? t82199 : ({ const Value t82198[] = {i_44638}; call(G.worn_383, undefined, t82198, uint32_t(1)); }); }), Value(!!truthy(get(o_44639, NM(233), SITE(51115)))), Value(less(({ const Value t82200 = get(o_44639, NM(152), SITE(51116)); truthy(t82200) ? t82200 : Value(1000000000.0); }), Value(40.0), 1)), Value(less(({ const Value t82201 = get(o_44639, NM(152), SITE(51117)); truthy(t82201) ? t82201 : Value(1000000000.0); }), Value(40.0), 2))});
if (truthy(get(o_44639, NM(233), SITE(51118)))) {
(void)f5408(x_44645, i_44638, X_44651, Y_44652, k_44650, w_44643, d_44642, opt_44653, get(o_44639, NM(175), SITE(51119)));
}
if (truthy(out10_44640)) {
(void)f2071(x_44645, i_44638, Value(X_44651), Value(Y_44652), Value(k_44650), made(SHAPE(793), {({ Value t82203; t82203 = ({ const Value t82206 = ({ const Value t82205 = get(o_44639, NM(193), SITE(51120)); truthy(t82205) ? t82205 : ({ const Value t82204[] = {i_44638}; call(G.worn_383, undefined, t82204, uint32_t(1)); }); }); if (t82206.none()) goto L82202; get(t82206, NM(186), SITE(51121)); }); L82202: t82203; })}));
}
(void)f301(x_44645, i_44638, Value(X_44651), Value(Y_44652), Value(k_44650), opt_44653);
return made(SHAPE(796), {x_44645, Value(k_44650), w_44643, h4_44644, a2_44646, q2_44647, Value(l_44648)});
}
// along3 156697
bool f5439(Value a2_44812, Value b_44813, double ds_44814, double dy_44815, double ox_44816, double oy_44817, double hs_44818, Value hw_44819) { 
double ds0_44820 = std::fabs(({ Value t82466 = get(b_44813, NM(2040), SITE(51248)); (num(t82466) - num(get(a2_44812, NM(2040), SITE(51249)))); })); double dy0_44821 = std::fabs(({ Value t82467 = get(b_44813, NM(865), SITE(51250)); (num(t82467) - num(get(a2_44812, NM(865), SITE(51251)))); })); bool apartS_44822 = (ds0_44820 >= (hs_44818 - 0.02)); bool apartY_44823 = (dy0_44821 >= (num(hw_44819) - 0.02));
return ((apartS_44822 == apartY_44823) ? (ox_44816 < (oy_44817 * 2.0)) : apartS_44822);
}
// function 164906
Value w5478(const Call& c) { (void)c;     Value q2_45200 = c[0]; 
return Value(!truthy(get(q2_45200, NM(1062), SITE(51905))));
}
// two10 165039
Value w5489(const Call& c) { Globals& G = *now_; (void)c;     Value x_45258 = c[0]; Value L5_45259 = c[1]; Value l_45260 = c[2]; Value X_45261 = c[3]; Value e_45262 = c[4]; Value y_45263 = c[5]; Value t83333 = c[6]; if (t83333.undef()) t83333 = Value(object()); const Value t83334 = t83333; needObject(t83334); Value grey2_45264 = get(t83334, NM(1272), SITE(51953)); Value t83335 = get(t83334, NM(2082), SITE(51954)); if (t83335.undef()) t83335 = Value(19.0); Value fz_45265 = t83335; 
(void)({ const Value t83336[] = {x_45258, L5_45259, l_45260, e_45262, Value((num(y_45263) - 37.0)), made(SHAPE(820), {grey2_45264})}; call(G.big3_8238, undefined, t83336, uint32_t(6)); });
(void)({ const Value t83337[] = {x_45258, ({ const Value t83338 = listed({TX(13), TX(2903), TX(2906), TX(2916)}); ({ const Value t83339[] = {Value(function(w5490, "", 1, {L5_45259}, 2))}; invoke(t83338, NM(16), SITE(51955), t83339, uint32_t(1)); }); }), X_45261, e_45262, y_45263, made(SHAPE(821), {grey2_45264, fz_45265, Value(40.0), Value(1.0)})}; call(G.row6_8242, undefined, t83337, uint32_t(6)); });
return undefined;
}
// function 171448
Value w5638(const Call& c) { (void)c;   const Value c2_45944 = c.fn->held_()[0];  Value x2_45949 = c[0]; 
return Value(!truthy(({ const Value t84804 = get(get(c2_45944, NM(717), SITE(53419)), NM(1077), SITE(53420)); ({ const Value t84805[] = {get(x2_45949, NM(80), SITE(53421))}; invoke(t84804, NM(443), SITE(53422), t84805, uint32_t(1)); }); })));
}
// function 173065
Value w5748(const Call& c) { (void)c;   const Value speedOf_46184 = c.fn->held_()[0]; const Value D11_46161 = c.fn->held_()[1];  Value x_46315 = c[0]; Value y_46316 = c[1]; 
return Value(({ Value t85591 = f5714(y_46316, D11_46161); (num(t85591) - num(f5714(x_46315, D11_46161))); }));
}
// function 174086
Value w5856(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46680 = c.fn->held_()[0];  Value id2_46688 = c[0]; 
return Value(({ Value t86816 = get(element(get(s2_46680, NM(2180), SITE(55251)), id2_46688), NM(143), SITE(55252)); less(t86816, ({ const Value t86815[] = {s2_46680}; call(G.stamp2_5842, undefined, t86815, uint32_t(1)); }), 2); }));
}
// function 175111
Value w5875(const Call& c) { Globals& G = *now_; (void)c;     Value c2_46762 = c[0]; 
return ({ const Value t87059 = get(get(G.GROUPS2_5777, NM(2279), SITE(55461)), NM(1512), SITE(55462)); ({ const Value t87060[] = {get(c2_46762, NM(495), SITE(55463))}; invoke(t87059, NM(443), SITE(55464), t87060, uint32_t(1)); }); });
}
// function 177216
Value w6052(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47353 = c.fn->held_()[0];  Value p2_47410 = c[0]; 
return ({ const Value t89492[] = {p2_47410, ({ const Value t89493 = get(s2_47353, NM(476), SITE(57779)); truthy(t89493) ? t89493 : TX(4145); })}; call(G.box9_2463, undefined, t89492, uint32_t(2)); });
}
// function 177252
Value w6068(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47426 = c[0]; 
return ({ const Value t89540 = p2_47426; ({ const Value t89541[] = {Value(0.28), Value(0.0), G.bottles_2448}; invoke(t89540, NM(664), SITE(57802), t89541, uint32_t(3)); }); });
}
// function 177284
Value w6080(const Call& c) { (void)c;     Value p2_47459 = c[0]; 
(void)({ const Value t89617 = p2_47459; ({ const Value t89618[] = {listed({listed({Value((-0.11)), Value(0.0)}), listed({Value(0.11), Value(0.0)})}), TX(4179), Value(0.035)}; invoke(t89617, NM(117), SITE(57842), t89618, uint32_t(3)); }); });
for (Walk t89619(listed({Value((-0.12)), Value(0.12)})); t89619.next();) { Value q2_47460 = t89619.now();
for (Walk t89620(listed({Value((-0.022)), Value(0.022)})); t89620.next();) { Value e_47461 = t89620.now();
(void)({ const Value t89621 = p2_47459; ({ const Value t89622[] = {q2_47460, e_47461, Value(0.024), TX(4179), Value(0.0)}; invoke(t89621, NM(171), SITE(57843), t89622, uint32_t(5)); }); });
}
}
return undefined;
}
// function 177784
Value w6101(const Call& c) { (void)c;   const Value V5_47554 = c.fn->held_()[0]; const Value k_47558 = c.fn->held_()[1];  Value p2_47566 = c[0]; 
double D11_47567 = (({ Value t89828 = get(V5_47554, NM(140), SITE(58012)); (num(t89828) - num(get(V5_47554, NM(8), SITE(58013)))); }) / num(k_47558));
(void)({ const Value t89829 = p2_47566; ({ const Value t89830[] = {Value((-0.11)), Value((-D11_47567)), Value(0.22), Value(D11_47567), ({ const Value t89831 = p2_47566; ({ const Value t89832[] = {Value((-0.11)), Value(0.0), Value(0.11), Value(0.0), listed({Value(0.0), TX(1833)}), listed({Value(0.4), TX(4202)}), listed({Value(1.0), TX(1833)})}; invoke(t89831, NM(127), SITE(58014), t89832, uint32_t(7)); }); })}; invoke(t89829, NM(61), SITE(58015), t89830, uint32_t(5)); }); });
(void)({ const Value t89833 = p2_47566; ({ const Value t89834[] = {Value((-0.34)), Value((-0.05)), Value(0.68), Value(0.05), TX(1840)}; invoke(t89833, NM(61), SITE(58016), t89834, uint32_t(5)); }); });
return undefined;
}
// function 178743
Value w6192(const Call& c) { Globals& G = *now_; (void)c;   const double w_47861 = num(c.fn->held_()[0]); const double h4_47862 = num(c.fn->held_()[1]); const Value lo_47869 = c.fn->held_()[2]; const Value up6_47868 = c.fn->held_()[3]; const Value wet7_47866 = c.fn->held_()[4]; const Value z_47870 = c.fn->held_()[5]; const Value t_47864 = c.fn->held_()[6]; const Value s2_47863 = c.fn->held_()[7]; const Value d_47865 = c.fn->held_()[8];  Value p2_47875 = c[0]; 
(void)({ const Value t90532 = p2_47875; ({ const Value t90533[] = {Value(0.0), Value(0.0), Value(w_47861), Value(h4_47862), ({ const Value t90534 = p2_47875; ({ const Value t90535[] = {Value(0.0), Value((h4_47862 * 0.3)), Value(0.0), Value(h4_47862), listed({Value(0.0), ({ const Value t90536[] = {lo_47869}; call(G.css10_6116, undefined, t90536, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t90537[] = {up6_47868}; call(G.css10_6116, undefined, t90537, uint32_t(1)); })})}; invoke(t90534, NM(127), SITE(58389), t90535, uint32_t(6)); }); }), Value(0.0)}; invoke(t90532, NM(61), SITE(58390), t90533, uint32_t(6)); }); });
(void)({ const Value t90538 = p2_47875; ({ const Value t90539[] = {glue({TX(4367), Value((h4_47862 * 0.34)), TX(393), Value((w_47861 * 0.4)), TX(67), Value((h4_47862 * 0.52)), TX(67), Value(w_47861), TX(67), Value((h4_47862 * 0.36)), TX(4368)}), f6188((equal(wet7_47866, Value(2.0)) ? listed({Value(226.0), Value(232.0), Value(234.0)}) : listed({Value(110.0), Value(134.0), Value(92.0)})), d_47865), Value(0.0)}; invoke(t90538, NM(550), SITE(58391), t90539, uint32_t(3)); }); });
(void)({ const Value t90540 = p2_47875; ({ const Value t90541[] = {glue({TX(4367), Value((h4_47862 * 0.25)), TX(393), Value((w_47861 * 0.6)), TX(67), Value((h4_47862 * 0.33)), TX(67), Value(w_47861), TX(67), Value((h4_47862 * 0.22)), TX(4368)}), f6188((equal(wet7_47866, Value(2.0)) ? listed({Value(238.0), Value(242.0), Value(244.0)}) : (equal(z_47870, TX(4369)) ? listed({Value(142.0), Value(130.0), Value(74.0)}) : listed({Value(92.0), Value(122.0), Value(66.0)}))), d_47865), Value(0.0)}; invoke(t90540, NM(550), SITE(58392), t90541, uint32_t(3)); }); });
(void)({ const Value t90542 = p2_47875; ({ const Value t90543[] = {Value((w_47861 * 0.72)), Value((h4_47862 * 0.2)), Value(function(w6193, "", 1, {z_47870, t_47864, d_47865}, 2))}; invoke(t90542, NM(664), SITE(58393), t90543, uint32_t(3)); }); });
(void)({ const Value t90544 = p2_47875; ({ const Value t90545[] = {listed({listed({Value(0.0), Value((h4_47862 * 0.47))}), listed({Value((w_47861 * 0.62)), Value((h4_47862 * 0.46))})}), f6188(listed({Value(200.0), Value(200.0), Value(196.0)}), d_47865), Value(0.006)}; invoke(t90544, NM(117), SITE(58394), t90545, uint32_t(3)); }); });
if (!truthy(wet7_47866)) {
(void)({ const Value t90546 = listed({listed({Value(0.12), listed({Value(80.0), Value(104.0), Value(132.0)})}), listed({Value(0.32), listed({Value(214.0), Value(208.0), Value(192.0)})}), listed({Value(0.46), listed({Value(150.0), Value(62.0), Value(52.0)})})}); ({ const Value t90547[] = {Value(function(w6194, "", 2, {p2_47875, Value(h4_47862), t_47864, d_47865}, 2))}; invoke(t90546, NM(21), SITE(58395), t90547, uint32_t(1)); }); });
}
(void)({ const Value t90548 = p2_47875; ({ const Value t90549[] = {({ const Value t90550[] = {Value((w_47861 * 0.1)), Value((w_47861 * 0.6)), Value((0.5 + (0.5 * std::sin((num(t_47864) * 0.11)))))}; call(G.mix21_6073, undefined, t90550, uint32_t(3)); }), Value((h4_47862 * 0.1)), Value(function(w6196, "", 1, {t_47864, d_47865}, 2)), Value(0.0), Value(((std::cos((num(t_47864) * 0.11)) > 0.0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t90548, NM(664), SITE(58396), t90549, uint32_t(6)); }); });
if (({ Value t90551 = get(s2_47863, NM(2438), SITE(58397)); !equal(t90551, ({ 0.0; undefined; })); })) {
{
double u_47888 = (Jmod(num(t_47864), 26.0) / 9.0);
if ((u_47888 < 1.0)) {
(void)({ const Value t90552 = p2_47875; ({ const Value t90553[] = {({ const Value t90554[] = {Value((-0.2)), Value((w_47861 + 0.2)), Value(u_47888)}; call(G.mix21_6073, undefined, t90554, uint32_t(3)); }), Value(((h4_47862 * 0.8) + (0.03 * std::sin((num(t_47864) * 1.3))))), Value(function(w6197, "", 1, {}, 2)), Value((0.18 * std::sin((num(t_47864) * 3.0))))}; invoke(t90552, NM(664), SITE(58398), t90553, uint32_t(4)); }); });
}
}
}
if (truthy(({ const Value t90555 = get(s2_47863, NM(2439), SITE(58399)); !truthy(t90555) ? t90555 : Value(!equal(wet7_47866, Value(1.0))); }))) {
(void)({ const Value t90556 = p2_47875; ({ const Value t90557[] = {Value((w_47861 * 0.3)), Value((h4_47862 * 0.15)), Value(function(w6198, "", 1, {}, 2))}; invoke(t90556, NM(664), SITE(58400), t90557, uint32_t(3)); }); });
}
if ((less(d_47865, Value(0.35), 0) && !truthy(wet7_47866))) {
{ double n3_47893 = 0.0;
for (; (n3_47893 < 8.0); (n3_47893 = (n3_47893 + 1.0))) {
(void)({ const Value t90559 = p2_47875; ({ const Value t90560[] = {Value(((Jmod((n3_47893 * 37.0), 100.0) / 100.0) * w_47861)), Value((h4_47862 * (0.6 + (Jmod((n3_47893 * 23.0), 38.0) / 100.0)))), Value(0.008), Value(0.008), glue({TX(4083), Value(((0.35 - num(d_47865)) * 2.0)), TX(22)}), Value(0.0)}; invoke(t90559, NM(61), SITE(58401), t90560, uint32_t(6)); }); });
} }
}
if (equal(wet7_47866, Value(1.0))) {
{ double n3_47894 = 0.0;
for (; (n3_47894 < 30.0); (n3_47894 = (n3_47894 + 1.0))) {
{
double a2_47895 = ((Jmod((n3_47894 * 61.0), 100.0) / 100.0) * w_47861); double b_47896 = (h4_47862 - Jmod(({ double t90562 = ((Jmod((n3_47894 * 37.0), 100.0) / 100.0) * h4_47862); (t90562 + (num(t_47864) * 2.6)); }), h4_47862));
(void)({ const Value t90563 = p2_47875; ({ const Value t90564[] = {listed({listed({Value(a2_47895), Value(b_47896)}), listed({Value((a2_47895 - 0.008)), Value((b_47896 - 0.05))})}), TX(4085), Value(0.004)}; invoke(t90563, NM(117), SITE(58402), t90564, uint32_t(3)); }); });
}
} }
}
if (equal(wet7_47866, Value(2.0))) {
{ double n3_47897 = 0.0;
for (; (n3_47897 < 30.0); (n3_47897 = (n3_47897 + 1.0))) {
(void)({ const Value t90566 = p2_47875; ({ const Value t90567[] = {Value(Jmod(({ double t90569 = ((Jmod((n3_47897 * 61.0), 100.0) / 100.0) * w_47861); (t90569 + (0.03 * std::sin(({ double t90568 = (num(t_47864) * 0.8); (t90568 + n3_47897); })))); }), w_47861)), Value((h4_47862 - Jmod(({ double t90570 = ((Jmod((n3_47897 * 37.0), 100.0) / 100.0) * h4_47862); (t90570 + (num(t_47864) * 0.22)); }), h4_47862))), Value(0.012), Value(0.012), TX(4086), Value(0.0)}; invoke(t90566, NM(61), SITE(58403), t90567, uint32_t(6)); }); });
} }
}
if (equal(wet7_47866, Value(3.0))) {
(void)({ const Value t90571 = p2_47875; ({ const Value t90572[] = {Value(0.0), Value(0.0), Value(w_47861), Value(h4_47862), ({ const Value t90573[] = {({ const Value t90574[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_47865}; call(G.mixc16_6115, undefined, t90574, uint32_t(3)); }), Value(0.6)}; call(G.css10_6116, undefined, t90573, uint32_t(2)); }), Value(0.0)}; invoke(t90571, NM(61), SITE(58404), t90572, uint32_t(6)); }); });
}
return undefined;
}
// function 179003
Value w6208(const Call& c) { (void)c;     Value p3_47928 = c[0]; 
for (Walk t90655(listed({Value((-0.03)), Value(0.03)})); t90655.next();) { Value a2_47929 = t90655.now();
(void)({ const Value t90656 = p3_47928; ({ const Value t90657[] = {a2_47929, Value(0.018), Value(0.024), TX(4387), TX(4319), Value(0.006)}; invoke(t90656, NM(171), SITE(58470), t90657, uint32_t(6)); }); });
}
(void)({ const Value t90658 = p3_47928; ({ const Value t90659[] = {listed({listed({Value((-0.007)), Value(0.02)}), listed({Value(0.007), Value(0.02)})}), TX(4319), Value(0.006)}; invoke(t90658, NM(117), SITE(58471), t90659, uint32_t(3)); }); });
return undefined;
}
// function 179577
Value w6263(const Call& c) { (void)c;     Value p3_48146 = c[0]; 
(void)({ const Value t91336 = p3_48146; ({ const Value t91337[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.02), TX(4429)}; invoke(t91336, NM(61), SITE(58800), t91337, uint32_t(5)); }); });
(void)({ const Value t91338 = p3_48146; ({ const Value t91339[] = {Value((-0.16)), Value(0.02), Value(0.3), Value(0.2), TX(4429)}; invoke(t91338, NM(61), SITE(58801), t91339, uint32_t(5)); }); });
(void)({ const Value t91340 = p3_48146; ({ const Value t91341[] = {Value((-0.14)), Value(0.04), Value(0.26), Value(0.16), TX(4471), Value(0.0)}; invoke(t91340, NM(61), SITE(58802), t91341, uint32_t(6)); }); });
return undefined;
}
// function 179602
Value w6267(const Call& c) { (void)c;   const Value dim15_48040 = c.fn->held_()[0];  Value p2_48150 = c[0]; 
(void)({ const Value t91374 = p2_48150; ({ const Value t91375[] = {Value(0.12), Value(0.16), Value(0.5)}; invoke(t91374, NM(239), SITE(58817), t91375, uint32_t(3)); }); });
(void)({ const Value t91376 = p2_48150; ({ const Value t91377[] = {TX(4479), ({ const Value t91378[] = {TX(4480)}; call(dim15_48040, undefined, t91378, uint32_t(1)); })}; invoke(t91376, NM(550), SITE(58818), t91377, uint32_t(2)); }); });
(void)({ const Value t91379 = p2_48150; ({ const Value t91380[] = {Value(0.12), Value(0.28), Value(0.06), ({ const Value t91381[] = {TX(4481)}; call(dim15_48040, undefined, t91381, uint32_t(1)); })}; invoke(t91379, NM(171), SITE(58819), t91380, uint32_t(4)); }); });
(void)({ const Value t91382 = p2_48150; ({ const Value t91383[] = {TX(4482), ({ const Value t91384[] = {TX(3997)}; call(dim15_48040, undefined, t91384, uint32_t(1)); })}; invoke(t91382, NM(550), SITE(58820), t91383, uint32_t(2)); }); });
(void)({ const Value t91385 = p2_48150; ({ const Value t91386[] = {TX(4483), ({ const Value t91387[] = {TX(4484)}; call(dim15_48040, undefined, t91387, uint32_t(1)); })}; invoke(t91385, NM(550), SITE(58821), t91386, uint32_t(2)); }); });
(void)({ const Value t91388 = p2_48150; ({ const Value t91389[] = {Value(0.22), Value(0.08), Value(function(w6268, "", 1, {dim15_48040}, 2)), Value(0.3)}; invoke(t91388, NM(664), SITE(58822), t91389, uint32_t(4)); }); });
return undefined;
}
// function 180134
Value w6281(const Call& c) { (void)c;   const Value w_48194 = c.fn->held_()[0]; const Value k_48191 = c.fn->held_()[1]; const Value X_48192 = c.fn->held_()[2]; const Value P15_48188 = c.fn->held_()[3];  Value p2_48229 = c[0]; 
double L5_48230 = (num(w_48194) / num(k_48191));
(void)({ const Value t91673 = p2_48229; ({ const Value t91674[] = {Value(0.0), Value(0.0), Value(L5_48230), Value(0.13), TX(4129)}; invoke(t91673, NM(61), SITE(58993), t91674, uint32_t(5)); }); });
(void)({ const Value t91675 = p2_48229; ({ const Value t91676[] = {listed({listed({Value(0.0), Value(0.015)}), listed({Value(L5_48230), Value(0.015)})}), TX(4536), Value(0.01)}; invoke(t91675, NM(117), SITE(58994), t91676, uint32_t(3)); }); });
{ double a2_48231 = (Jmod((num(({ const Value t91678[] = {get(P15_48188, NM(186), SITE(58995))}; call(X_48192, undefined, t91678, uint32_t(1)); })) / num(k_48191)), 1.2) - 1.2);
for (; (a2_48231 < L5_48230); (void)(a2_48231 = (a2_48231 + 1.2))) {
(void)({ const Value t91679 = p2_48229; ({ const Value t91680[] = {Value(a2_48231), Value((-0.02)), Value(0.07), Value(0.15), TX(4537)}; invoke(t91679, NM(61), SITE(58996), t91680, uint32_t(5)); }); });
} }
return undefined;
}
// function 180206
Value w6289(const Call& c) { (void)c;   const Value s2_48189 = c.fn->held_()[0];  Value p2_48245 = c[0]; 
return ({ const Value t91705 = p2_48245; ({ const Value t91706[] = {Value(0.0), Value(0.0), Value(function(w6290, "", 1, {s2_48189}, 2)), Value(0.0), Value(0.95)}; invoke(t91705, NM(664), SITE(59011), t91706, uint32_t(5)); }); });
}
// sink 181587
Value f6418(Value t_48586, double dead2_48581) { Globals& G = *now_; 
return ({ const Value t92623[] = {Value((-0.05)), Value(G.CHIN_6235), Value(Jpow(num(({ const Value t92624[] = {Value((((num(t_48586) - dead2_48581) + 0.2) / 1.1))}; call(G.clamp50_6210, undefined, t92624, uint32_t(1)); })), 2.0))}; call(G.mix24_6209, undefined, t92623, uint32_t(3)); });
}
// fx 181643
Value w6436(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48625 = c.fn->held_()[0]; const double dies_48618 = num(c.fn->held_()[1]); const Value G23_48616 = c.fn->held_()[2]; const Value d_48614 = c.fn->held_()[3]; const double len3_48619 = num(c.fn->held_()[4]);  Value x_48637 = c[0]; Value V5_48638 = c[1]; 
if ((less(t_48625, Value(0.7), 1) && less(t_48625, Value((dies_48618 + 1.5)), 0))) {
(void)({ const Value t92695[] = {x_48637, V5_48638, G23_48616, get(d_48614, NM(495), SITE(59565)), t_48625, Value(5.0), listed({Value(196.0), Value(198.0), Value(200.0)}), Value((0.35 * (1.0 - num(({ const Value t92696[] = {t_48625, Value(dies_48618), Value((dies_48618 + 1.5))}; call(G.S37_6214, undefined, t92696, uint32_t(3)); })))))}; call(G.hazy_6230, undefined, t92695, uint32_t(8)); });
}
if (less(t_48625, Value(2.6), 1)) {
(void)({ const Value t92697[] = {x_48637, V5_48638, G23_48616, t_48625, Value(({ double t92700 = (0.55 * num(({ const Value t92698[] = {t_48625, Value(2.6), Value(5.0)}; call(G.S37_6214, undefined, t92698, uint32_t(3)); }))); (t92700 * (1.0 - (0.8 * num(({ const Value t92699[] = {t_48625, Value((dies_48618 + 2.0)), Value(len3_48619)}; call(G.S37_6214, undefined, t92699, uint32_t(3)); }))))); }))}; call(G.fumes2_6247, undefined, t92697, uint32_t(5)); });
}
return undefined;
}
// at 181713
Value w6464(const Call& c) { Globals& G = *now_; (void)c;   const double hit3_48720 = num(c.fn->held_()[0]); const Value d_48724 = c.fn->held_()[1]; const Value P15_48718 = c.fn->held_()[2]; const Value G23_48719 = c.fn->held_()[3];  Value t_48728 = c[0]; 
Value dx_48729 = f6462(t_48728, hit3_48720); double push_48730 = ({ Value t92830 = ({ const Value t92828[] = {t_48728, Value(hit3_48720), Value((hit3_48720 + 0.3))}; call(G.S37_6214, undefined, t92828, uint32_t(3)); }); (num(t92830) * (1.0 - (0.25 * num(({ const Value t92829[] = {t_48728, Value((hit3_48720 + 0.3)), Value((hit3_48720 + 0.8))}; call(G.S37_6214, undefined, t92829, uint32_t(3)); }))))); }); Value M7_48731 = ({ const Value t92833 = listed({({ const Value t92831 = d_48724; ({ const Value t92832[] = {t_48728}; invoke(t92831, NM(81), SITE(59663), t92832, uint32_t(1)); }); })}); ({ const Value t92834[] = {global(NM(332), SITE(59664))}; invoke(t92833, NM(70), SITE(59665), t92834, uint32_t(1)); }); });
if (truthy(element(M7_48731, 0.0))) {
{
if ((({ Value t92835 = get(element(M7_48731, 0.0), NM(496), SITE(59666)); equal(t92835, ({ 0.0; undefined; })); }) && less(t_48728, Value(8.0), 0))) {
(void)({ const Value t92836 = TX(1400); set(element(M7_48731, 0.0), NM(84), t92836, SITE(59667)); t92836; });
(void)({ const Value t92837 = TX(4723); set(element(M7_48731, 0.0), NM(512), t92837, SITE(59668)); t92837; });
}
}
}
Value a2_48732 = ({ Value t92838 = listed({listed({Value(0.0), add(get(P15_48718, NM(595), SITE(59669)), Value(0.5)), TX(500)}), listed({Value(4.4), add(get(P15_48718, NM(595), SITE(59670)), Value(0.5)), TX(500)}), listed({Value(6.6), add(get(P15_48718, NM(186), SITE(59671)), Value(0.9)), TX(1234)}), listed({Value(9.0), add(get(P15_48718, NM(186), SITE(59672)), Value(0.9)), TX(1235)}), listed({Value(10.4), add(get(P15_48718, NM(186), SITE(59673)), Value(0.4)), TX(1234)})}); f6113(t_48728, TX(2775), t92838, made(SHAPE(273), {Value((-1.0))})); }); Value b_48733 = ({ Value t92839 = listed({listed({Value(0.0), add(get(P15_48718, NM(595), SITE(59674)), Value(1.2)), TX(500)}), listed({Value(5.0), add(get(P15_48718, NM(595), SITE(59675)), Value(1.2)), TX(500)}), listed({Value(7.4), add(get(P15_48718, NM(186), SITE(59676)), Value(2.0)), TX(1568)}), listed({Value(10.0), add(get(P15_48718, NM(186), SITE(59677)), Value(2.0)), TX(1235)})}); f6113(t_48728, TX(4724), t92839, made(SHAPE(273), {Value((-1.0))})); }); Value r4_48734 = ({ Value t92840 = listed({listed({Value(0.0), Value((num(get(P15_48718, NM(12), SITE(59678))) - 0.6)), TX(500)}), listed({Value(6.2), Value((num(get(P15_48718, NM(12), SITE(59679))) - 0.6)), TX(500)}), listed({Value(7.4), add(get(P15_48718, NM(117), SITE(59680)), Value(0.35)), TX(1209)}), listed({Value(8.9), add(get(P15_48718, NM(117), SITE(59681)), Value(0.35)), TX(1234)}), listed({Value(9.8), add(get(P15_48718, NM(117), SITE(59682)), Value(0.35)), TX(1442)}), listed({Value(10.6), add(get(P15_48718, NM(117), SITE(59683)), Value(0.35)), TX(1209)})}); f6113(t_48728, TX(3051), t92840, made(SHAPE(273), {Value(1.0)})); });
if (less(t_48728, Value(10.2), 1)) {
(void)({ const double t92841 = 1.0; set(r4_48734, NM(286), Value(t92841), SITE(59684)); t92841; });
}
if ((({ Value t92842 = get(r4_48734, NM(496), SITE(59685)); equal(t92842, ({ 0.0; undefined; })); }) || less(t_48728, Value(6.3), 1))) {
(void)({ const Value t92843 = TX(3051); set(r4_48734, NM(256), t92843, SITE(59686)); t92843; });
}
return made(SHAPE(1081), {made(SHAPE(1082), {dx_48729, Value((num(dx_48729) / 0.33)), Value((num(dx_48729) / 0.33)), Value(0.0), Value(false)}), ({ const Value t92845 = ({ Arr* t92844 = array(4); spread(t92844, M7_48731); t92844->push(a2_48732); t92844->push(b_48733); t92844->push(r4_48734); Value{t92844}; }); ({ const Value t92846[] = {Value(function(w6465, "", 1, {P15_48718}, 2))}; invoke(t92845, NM(70), SITE(59687), t92846, uint32_t(1)); }); }), listed({Value(function(w6466, "", 1, {P15_48718, Value(push_48730)}, 2))}), listed({Value(function(w6467, "", 1, {P15_48718, Value(push_48730), t_48728}, 2))}), Value(function(w6470, "fx", 2, {Value(hit3_48720), t_48728, G23_48719, P15_48718}, 2))});
}
// function 181723
Value w6468(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48738 = c[0]; 
return ({ const Value t92859[] = {p2_48738, Value(1.0)}; call(G.shadesOn_6221, undefined, t92859, uint32_t(2)); });
}
// function 181751
Value w6480(const Call& c) { (void)c;     Value p3_48770 = c[0]; 
return ({ const Value t92907 = p3_48770; ({ const Value t92908[] = {Value(0.0), Value(0.28), Value(function(w6481, "", 1, {}, 2))}; invoke(t92907, NM(664), SITE(59730), t92908, uint32_t(3)); }); });
}
// function 182129
Value w6552(const Call& c) { Globals& G = *now_; (void)c;     Value n4_49070 = c[0]; 
return listed({Value((0.02 + (num(n4_49070) * G.NUT_6274))), TX(4802)});
}
// draw 182257
Value w6589(const Call& c) { (void)c;   const Value X_49191 = c.fn->held_()[0]; const double arm3_49189 = num(c.fn->held_()[1]); const double L5_49190 = num(c.fn->held_()[2]); const double pump_49184 = num(c.fn->held_()[3]); const Value y_49182 = c.fn->held_()[4]; const Value G23_49181 = c.fn->held_()[5]; const Value d_49185 = c.fn->held_()[6]; const Value out10_49187 = c.fn->held_()[7];  Value p_49192 = c[0]; Value i_49193 = c[1]; Value t93695 = c[2]; if (t93695.undef()) t93695 = Value(object()); Value s2_49194 = t93695; 
(void)({ const Value t93696 = p_49192; ({ const Value t93697[] = {X_49191, Value(0.0), Value(function(w6590, "", 1, {Value(arm3_49189), Value(L5_49190), Value(pump_49184), i_49193, y_49182, s2_49194, G23_49181}, 2)), Value(0.0), d_49185, Value(1.0)}; invoke(t93696, NM(664), SITE(60215), t93697, uint32_t(6)); }); });
if (!equal(i_49193, ({ 0.0; undefined; }))) {
(void)({ const Value t93698 = p_49192; ({ const Value t93699[] = {Value((num(X_49191) - (num(d_49185) * num(out10_49187)))), y_49182, Value(function(w6591, "", 1, {i_49193, s2_49194}, 2)), ({ const Value t93700 = get(s2_49194, NM(2448), SITE(60216)); truthy(t93700) ? t93700 : Value(0.0); })}; invoke(t93698, NM(664), SITE(60217), t93699, uint32_t(4)); }); });
}
return undefined;
}
// bottle 182337
Value f6613(Value c2_49271) { Globals& G = *now_; 
const Value t93830 = c2_49271; needObject(t93830); Value G23_49272 = get(t93830, NM(703), SITE(60287)); Value x02_49273 = add(element(get(G23_49272, NM(1078), SITE(60288)), 0.0), Value(0.12)); double sx_49274 = ({ Value t93831 = add(element(get(G23_49272, NM(1078), SITE(60289)), 0.0), Value(0.78)); Jmin(num(t93831), (num(element(get(G23_49272, NM(1078), SITE(60290)), 1.0)) - 0.28)); }); Value y_49275 = add(get(G23_49272, NM(796), SITE(60291)), Value(0.1));
return made(SHAPE(1005), {TX(4817), listed({Value(sx_49274), Value(1.0), Value(1.9)}), Value(4.0), listed({Value(0.5), Value(3.0)}), listed({listed({Value(1.2), get(c2_49271, NM(425), SITE(60292)), TX(4817)})}), ({ Arr* t93832 = array(4); t93832->push(listed({Value(0.06), TX(1580)})); t93832->push(listed({Value(1.36), TX(4246), Value((-7.0))})); spread(t93832, ({ const Value t93833[] = {({ const Value t93834[] = {Value(1.62), Value(3.2)}; call(G.backs2_6050, undefined, t93834, uint32_t(2)); }), TX(4241)}; call(G.cue_6054, undefined, t93833, uint32_t(2)); })); t93832->push(listed({Value(3.83), TX(1519)})); Value{t93832}; }), Value(function(w6614, "at", 1, {x02_49273, Value(sx_49274), y_49275, c2_49271}, 0))});
}
// function 182477
Value w6643(const Call& c) { Globals& G = *now_; (void)c;   const double jack2_49398 = num(c.fn->held_()[0]); const double y02_49384 = num(c.fn->held_()[1]); const double y12_49385 = num(c.fn->held_()[2]); const Value t_49391 = c.fn->held_()[3]; const Value y_49396 = c.fn->held_()[4]; const double F6_49382 = num(c.fn->held_()[5]);  Value p2_49402 = c[0]; 
return ({ const Value t94041[] = {p2_49402, Value((num((truthy(jack2_49398) ? ({ const Value t94042[] = {Value(y02_49384), Value(y12_49385), ({ const Value t94043[] = {t_49391, Value(7.9), Value(8.4)}; call(G.S39_6272, undefined, t94043, uint32_t(3)); })}; call(G.mix26_6268, undefined, t94042, uint32_t(3)); }) : y_49396)) - F6_49382))}; call(G.boxjack_2445, undefined, t94041, uint32_t(2)); });
}
// over 190927
Value w6795(const Call& c) { (void)c;   const double held6_50062 = num(c.fn->held_()[0]);  Value p_50072 = c[0]; 
return ({ const Value t95350 = p_50072; ({ const Value t95351[] = {Value((truthy(held6_50062) ? 5.5 : 4.9)), Value(0.7), Value(1.6), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.35), Value(0.7)}; invoke(t95350, NM(524), SITE(61423), t95351, uint32_t(6)); }); });
}
// rulesChanged 195777
Value f6860(Value tuning_50296) { Globals& G = *now_; 
if (truthy(get(G.S43_6782, NM(680), SITE(62274)))) {
{
(void)({ Value t96165 = get(G.runs4_7107, NM(1312), SITE(62286)); ({ const Value t96164 = ({ Obj* t96159 = object(5); copyInto(t96159, get(get(G.runs4_7107, NM(1312), SITE(62275)), NM(2547), SITE(62276))); t96159->put(NM(476), get(get(G.S43_6782, NM(2547), SITE(62277)), NM(476), SITE(62278))); t96159->put(NM(189), get(get(G.S43_6782, NM(2547), SITE(62279)), NM(189), SITE(62280))); t96159->put(NM(63), get(get(G.S43_6782, NM(2547), SITE(62281)), NM(63), SITE(62282))); copyInto(t96159, ({ const Value t96160 = global(NM(50), SITE(62283)); ({ const Value t96161[] = {({ const Value t96162 = G.TASTE_4795; ({ const Value t96163[] = {Value(function(w6861, "", 1, {}, 2))}; invoke(t96162, NM(16), SITE(62284), t96163, uint32_t(1)); }); })}; invoke(t96160, NM(1384), SITE(62285), t96161, uint32_t(1)); }); })); Value{t96159}; }); set(t96165, NM(2547), t96164, SITE(62287)); t96164; }); });
(void)({ const Value t96166 = G.store4_5148; ({ const Value t96167[] = {TX(5127), get(get(G.runs4_7107, NM(1312), SITE(62288)), NM(2547), SITE(62289))}; invoke(t96166, NM(76), SITE(62290), t96167, uint32_t(2)); }); });
(void)f6829();
(void)f6871();
return undefined;
}
}
(void)({ const Value t96168 = G.store4_5148; ({ const Value t96169[] = {TX(3248), get(G.S43_6782, NM(702), SITE(62291))}; invoke(t96168, NM(76), SITE(62292), t96169, uint32_t(2)); }); });
(void)({ const Value t96170 = G.store4_5148; ({ const Value t96171[] = {TX(5127), get(G.S43_6782, NM(2547), SITE(62293))}; invoke(t96170, NM(76), SITE(62294), t96171, uint32_t(2)); }); });
if (truthy(({ const bool t96174 = less(get(get(G.S43_6782, NM(2547), SITE(62295)), NM(2548), SITE(62296)), Value(2.0), 0); !t96174 ? Value(t96174) : lengthOf(({ const Value t96172 = global(NM(50), SITE(62297)); ({ const Value t96173[] = {get(G.S43_6782, NM(504), SITE(62298))}; invoke(t96172, NM(112), SITE(62299), t96173, uint32_t(1)); }); }), SITE(62300)); }))) {
{
(void)({ Value t96176 = G.S43_6782; ({ const Value t96175 = Value(object()); set(t96176, NM(504), t96175, SITE(62301)); t96175; }); });
(void)({ const Value t96177 = G.store4_5148; ({ const Value t96178[] = {TX(5052), Value(object())}; invoke(t96177, NM(76), SITE(62302), t96178, uint32_t(2)); }); });
}
}
(void)f6829();
if (equal(get(G.S43_6782, NM(1225), SITE(62303)), TX(52))) {
{
(void)({ const Value t96179 = G.host4_6763; ({ const Value t96180[] = {TX(5101)}; invoke(t96179, NM(2538), SITE(62304), t96180, uint32_t(1)); }); });
if (less(get(get(G.S43_6782, NM(2547), SITE(62305)), NM(2548), SITE(62306)), Value(2.0), 0)) {
(void)({ const Value t96181 = G.host4_6763; ({ const Value t96182[] = {TX(3518)}; invoke(t96181, NM(2538), SITE(62307), t96182, uint32_t(1)); }); });
}
}
}
(void)f6821(Value(false));
if (truthy(({ const bool t96183 = !equal(get(G.S43_6782, NM(1225), SITE(62308)), TX(3062)); t96183 ? Value(t96183) : get(G.S43_6782, NM(680), SITE(62309)); }))) {
(void)({ const Value t96184 = G.host4_6763; ({ const Value t96185[] = {TX(3009), made(SHAPE(1211), {Value(13.0), get(get(get(G.S43_6782, NM(1141), SITE(62310)), NM(2358), SITE(62311)), NM(710), SITE(62312))})}; invoke(t96184, NM(2538), SITE(62313), t96185, uint32_t(2)); }); });
}
if (equal(get(G.S43_6782, NM(603), SITE(62314)), TX(637))) {
(void)({ const Value t96186 = G.garage2_7105; ({ const Value t96187[] = {call(G.mineNow_6799, undefined, nullptr, uint32_t(0))}; invoke(t96186, NM(137), SITE(62315), t96187, uint32_t(1)); }); });
}
return undefined;
}
// wander 198073
Value f6911(Value t_50488, double dt_50489) { Globals& G = *now_; 
for (Walk t97538(({ const Value t97539 = G.venue_7100; ({ const Value t97540[] = {t_50488, Value(dt_50489), made(SHAPE(1248), {get(get(get(G.S43_6782, NM(1141), SITE(63824)), NM(1561), SITE(63825)), NM(1853), SITE(63826)), Value((equal(get(G.S43_6782, NM(603), SITE(63827)), TX(52)) && less(get(t_50488, NM(2542), SITE(63828)), Value(0.0), 1))), Value(function(w6912, "send", 2, {}, 2))})}; invoke(t97539, NM(2645), SITE(63829), t97540, uint32_t(3)); }); })); t97538.next();) { Value n3_50492 = t97538.now();
{
Value a2_50493 = ({ Value t97542; t97542 = ({ const Value t97543 = get(get(G.venue_7100, NM(234), SITE(63830)), NM(2204), SITE(63831)); if (t97543.none()) goto L97541; get(t97543, NM(91), SITE(63832)); }); L97541: t97542; });
if (equal(n3_50492, TX(1375))) {
(void)({ const Value t97544 = G.pa_6764; ({ const Value t97545[] = {Value(1.0), TX(1375)}; invoke(t97544, NM(1177), SITE(63833), t97545, uint32_t(2)); }); });
} else {
if (equal(n3_50492, TX(118))) {
(void)({ const Value t97546 = G.pa_6764; ({ const Value t97547[] = {Value(1.0), TX(118)}; invoke(t97546, NM(1177), SITE(63834), t97547, uint32_t(2)); }); });
} else {
(void)({ const Value t97548 = G.pa_6764; ({ const Value t97549[] = {Value((equal(n3_50492, TX(566)) ? 0.0 : 1.0)), Value(0.2), (truthy(({ const Value t97552 = (equal(n3_50492, TX(566)) ? TX(566) : a2_50493); !truthy(t97552) ? t97552 : ({ const Value t97550 = G.pa_6764; ({ const Value t97551[] = {(equal(n3_50492, TX(566)) ? TX(566) : a2_50493)}; invoke(t97550, NM(84), SITE(63835), t97551, uint32_t(1)); }); }); })) ? (equal(n3_50492, TX(566)) ? TX(566) : a2_50493) : TX(5350))}; invoke(t97548, NM(1177), SITE(63836), t97549, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// step 188
Value w6971(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_50579 = c[0]; Value t98004 = c[1]; if (t98004.undef()) t98004 = Value(30.0); Value v_50580 = t98004; 
double dt_50581 = (num(now4_50579) - num(get(self, NM(1290), SITE(64295)))); Value was_50582 = get(self, NM(3), SITE(64296));
(void)({ const Value t98005 = now4_50579; set(self, NM(1290), t98005, SITE(64297)); t98005; });
if (!((dt_50581 > 0.0) && (dt_50581 < 250.0))) {
return Value(false);
}
double s2_50583 = (dt_50581 / 1000.0); double late3_50584 = ((dt_50581 > G.LATE_35) ? 1.0 : 0.0);
({ const Value t98006 = self; const Value t98008 = get(t98006, NM(126), SITE(64298)); const double t98009 = (num(t98008) + 1.0); set(t98006, NM(126), Value(t98009), SITE(64299)); t98009; });
(void)({ const Value t98010 = self; const Value t98012 = get(t98010, NM(1768), SITE(64300)); const Value t98013 = add(t98012, Value(late3_50584)); set(t98010, NM(1768), t98013, SITE(64301)); t98013; });
if ((std::fabs(num(v_50580)) > 0.6)) {
{
(void)({ const double t98014 = 0.0; set(self, NM(723), Value(t98014), SITE(64302)); t98014; });
(void)({ const bool t98015 = true; set(self, NM(2685), Value(t98015), SITE(64303)); t98015; });
}
} else {
if (less(({ const Value t98016 = self; const Value t98018 = get(t98016, NM(723), SITE(64304)); const Value t98019 = add(t98018, Value(s2_50583)); set(t98016, NM(723), t98019, SITE(64305)); t98019; }), Value(1.5), 1)) {
(void)({ const bool t98020 = false; set(self, NM(2685), Value(t98020), SITE(64306)); t98020; });
}
}
if ((dt_50581 < 100.0)) {
{
double k_50585 = Jmin(0.05, (dt_50581 / 900.0));
(void)({ const Value t98021 = self; const Value t98023 = get(t98021, NM(2683), SITE(64307)); const Value t98024 = add(t98023, Value(((dt_50581 - num(get(self, NM(2683), SITE(64308)))) * k_50585))); set(t98021, NM(2683), t98024, SITE(64309)); t98024; });
(void)({ const Value t98025 = self; const Value t98027 = get(t98025, NM(1158), SITE(64310)); const Value t98028 = add(t98027, Value(((late3_50584 - num(get(self, NM(1158), SITE(64311)))) * k_50585))); set(t98025, NM(1158), t98028, SITE(64312)); t98028; });
}
}
(void)({ const Value t98029 = self; const Value t98031 = get(t98029, NM(802), SITE(64313)); const Value t98032 = add(t98031, Value(((late3_50584 - num(get(self, NM(802), SITE(64314)))) * Jmin(0.05, (dt_50581 / 4000.0))))); set(t98029, NM(802), t98032, SITE(64315)); t98032; });
(void)({ const Value t98033 = self; const Value t98035 = get(t98033, NM(145), SITE(64316)); const Value t98036 = add(t98035, Value(s2_50583)); set(t98033, NM(145), t98036, SITE(64317)); t98036; });
(void)({ const Value t98037 = self; const Value t98039 = get(t98037, NM(1240), SITE(64318)); const Value t98040 = add(t98039, Value(s2_50583)); set(t98037, NM(1240), t98040, SITE(64319)); t98040; });
(void)({ const Value t98041 = self; const Value t98043 = get(t98041, NM(2686), SITE(64320)); const double t98044 = (num(t98043) - s2_50583); set(t98041, NM(2686), Value(t98044), SITE(64321)); t98044; });
if (truthy(get(self, NM(2684), SITE(64322)))) {
{
if (less(get(self, NM(1158), SITE(64323)), Value(0.5), 0)) {
(void)({ const bool t98045 = false; set(self, NM(2684), Value(t98045), SITE(64324)); t98045; });
}
}
} else {
if (less(get(self, NM(1158), SITE(64325)), Value(0.5), 1)) {
{
(void)({ const double t98046 = 0.0; set(self, NM(989), Value(t98046), SITE(64326)); t98046; });
if (less(get(self, NM(145), SITE(64327)), Value(6.0), 0)) {
{
(void)({ const double t98047 = Jmin(240.0, (num(get(self, NM(1074), SITE(64328))) * 2.5)); set(self, NM(1074), Value(t98047), SITE(64329)); t98047; });
(void)({ const double t98048 = 1000000000.0; set(self, NM(145), Value(t98048), SITE(64330)); t98048; });
}
}
if (({ Value t98050 = ({ const Value t98049 = self; invoke(t98049, NM(2687), SITE(64331), nullptr, uint32_t(0)); }); less(t98050, get(self, NM(1671), SITE(64332)), 1); })) {
{
(void)({ const Value t98051 = self; const Value t98053 = get(t98051, NM(152), SITE(64333)); const double t98054 = (num(t98053) * 0.84); set(t98051, NM(152), Value(t98054), SITE(64334)); t98054; });
(void)({ const double t98055 = 0.1; set(self, NM(1158), Value(t98055), SITE(64335)); t98055; });
(void)({ const double t98056 = 0.0; set(self, NM(433), Value(t98056), SITE(64336)); t98056; });
(void)({ const double t98057 = 0.0; set(self, NM(1240), Value(t98057), SITE(64337)); t98057; });
(void)({ const Value t98058 = null; set(self, NM(1309), t98058, SITE(64338)); t98058; });
}
} else {
if (less(({ const Value t98059 = self; const Value t98061 = get(t98059, NM(433), SITE(64339)); const Value t98062 = add(t98061, Value(s2_50583)); set(t98059, NM(433), t98062, SITE(64340)); t98062; }), Value(5.0), 1)) {
{
(void)({ const double t98063 = 0.0; set(self, NM(433), Value(t98063), SITE(64341)); t98063; });
if ((less(get(self, NM(2683), SITE(64342)), Value(31.5), 1) && less(get(self, NM(2683), SITE(64343)), Value(35.2), 0))) {
{
(void)({ const bool t98064 = true; set(self, NM(2684), Value(t98064), SITE(64344)); t98064; });
(void)({ const double t98065 = 1.0; set(self, NM(152), Value(t98065), SITE(64345)); t98065; });
}
}
}
}
}
}
} else {
if (truthy(({ const Value t98068 = ({ const Value t98067 = get(self, NM(2685), SITE(64346)); !truthy(t98067) ? t98067 : Value(({ Value t98066 = get(self, NM(802), SITE(64347)); less(t98066, Value(G.FEW_36), 1); })); }); !truthy(t98068) ? t98068 : Value(less(get(self, NM(2686), SITE(64348)), Value(0.0), 2)); }))) {
{
(void)({ const double t98069 = 0.0; set(self, NM(989), Value(t98069), SITE(64349)); t98069; });
if (less(get(self, NM(1240), SITE(64350)), Value(5.0), 1)) {
{
if (truthy(({ const Value t98072 = ({ const Value t98071 = get(self, NM(1309), SITE(64351)); !truthy(t98071) ? t98071 : Value(({ Value t98070 = get(self, NM(802), SITE(64352)); less(t98070, Value((num(get(get(self, NM(1309), SITE(64353)), NM(802), SITE(64354))) * 0.75)), 1); })); }); !truthy(t98072) ? t98072 : Value(less(get(get(self, NM(1309), SITE(64355)), NM(126), SITE(64356)), Value(1.0), 3)); }))) {
{
(void)({ const Value t98073 = get(get(self, NM(1309), SITE(64357)), NM(152), SITE(64358)); set(self, NM(152), t98073, SITE(64359)); t98073; });
(void)({ const Value t98074 = null; set(self, NM(1309), t98074, SITE(64360)); t98074; });
(void)({ const double t98075 = 60.0; set(self, NM(2686), Value(t98075), SITE(64361)); t98075; });
}
} else {
if (({ Value t98077 = ({ const Value t98076 = self; invoke(t98076, NM(2687), SITE(64362), nullptr, uint32_t(0)); }); less(t98077, get(self, NM(1671), SITE(64363)), 1); })) {
{
(void)({ const Value t98082 = made(SHAPE(1259), {(truthy(get(self, NM(1309), SITE(64367))) ? get(get(self, NM(1309), SITE(64364)), NM(802), SITE(64365)) : get(self, NM(802), SITE(64366))), (truthy(get(self, NM(1309), SITE(64371))) ? get(get(self, NM(1309), SITE(64368)), NM(152), SITE(64369)) : get(self, NM(152), SITE(64370))), add(({ const Value t98081 = ({ Value t98079; t98079 = ({ const Value t98080 = get(self, NM(1309), SITE(64372)); if (t98080.none()) goto L98078; get(t98080, NM(126), SITE(64373)); }); L98078: t98079; }); !t98081.none() ? t98081 : Value((-1.0)); }), Value(1.0))}); set(self, NM(1309), t98082, SITE(64374)); t98082; });
(void)({ const Value t98083 = self; const Value t98085 = get(t98083, NM(152), SITE(64375)); const double t98086 = (num(t98085) * 0.88); set(t98083, NM(152), Value(t98086), SITE(64376)); t98086; });
}
}
}
(void)({ const double t98087 = 0.0; set(self, NM(1240), Value(t98087), SITE(64377)); t98087; });
if (less(get(self, NM(145), SITE(64378)), Value(12.0), 0)) {
{
(void)({ const double t98088 = Jmin(240.0, (num(get(self, NM(1074), SITE(64379))) * 2.0)); set(self, NM(1074), Value(t98088), SITE(64380)); t98088; });
(void)({ const double t98089 = 1000000000.0; set(self, NM(145), Value(t98089), SITE(64381)); t98089; });
}
}
}
}
}
} else {
if (({ Value t98090 = get(self, NM(802), SITE(64382)); less(t98090, Value((G.FEW_36 * 0.4)), 0); })) {
{
(void)({ const Value t98091 = null; set(self, NM(1309), t98091, SITE(64383)); t98091; });
if ((less(get(self, NM(152), SITE(64384)), Value(1.0), 0) && ({ Value t98096 = ({ const Value t98092 = self; const Value t98094 = get(t98092, NM(989), SITE(64385)); const Value t98095 = add(t98094, Value(s2_50583)); set(t98092, NM(989), t98095, SITE(64386)); t98095; }); less(t98096, get(self, NM(1074), SITE(64387)), 1); }))) {
{
(void)({ const double t98097 = 0.0; set(self, NM(989), Value(t98097), SITE(64388)); t98097; });
(void)({ const double t98098 = 0.0; set(self, NM(145), Value(t98098), SITE(64389)); t98098; });
(void)({ const double t98099 = Jmin(1.0, (num(get(self, NM(152), SITE(64390))) / 0.88)); set(self, NM(152), Value(t98099), SITE(64391)); t98099; });
}
}
}
} else {
(void)({ const double t98100 = Jmax(0.0, (num(get(self, NM(989), SITE(64392))) - s2_50583)); set(self, NM(989), Value(t98100), SITE(64393)); t98100; });
}
}
}
}
(void)({ const Value t98102 = ({ const Value t98101 = self; invoke(t98101, NM(2687), SITE(64394), nullptr, uint32_t(0)); }); set(self, NM(3), t98102, SITE(64395)); t98102; });
return Value(!equal(get(self, NM(3), SITE(64396)), was_50582));
}
// a2 496
double f6996(Value hz_50664, double dt_50658) { 
return (1.0 - std::exp((((-6.2832) * num(hz_50664)) * dt_50658)));
}
// function 819
Value w7048(const Call& c) { Globals& G = *now_; (void)c;   const Value x_50825 = c.fn->held_()[0]; const Value fz_50836 = c.fn->held_()[1];  const Value t98747 = listOf(c[0]); Value name_50843 = element(t98747, 0.0); Value text2_50844 = element(t98747, 1.0); Value unit5_50845 = element(t98747, 2.0); Value most2_50846 = element(t98747, 4.0); 
(void)({ const Value t98749 = ({ const Value t98748[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t98748, uint32_t(2)); }); set(x_50825, NM(26), t98749, SITE(65025)); t98749; });
Value a2_50847 = get(({ const Value t98750 = x_50825; ({ const Value t98751[] = {name_50843}; invoke(t98750, NM(28), SITE(65026), t98751, uint32_t(1)); }); }), NM(29), SITE(65027));
(void)({ const Value t98753 = ({ const Value t98752[] = {fz_50836, Value(600.0)}; call(G.F_31, undefined, t98752, uint32_t(2)); }); set(x_50825, NM(26), t98753, SITE(65028)); t98753; });
Value b_50848 = get(({ const Value t98754 = x_50825; ({ const Value t98755[] = {Value(toStr(({ const Value t98756 = most2_50846; !t98756.none() ? t98756 : text2_50844; })))}; invoke(t98754, NM(28), SITE(65029), t98755, uint32_t(1)); }); }), NM(29), SITE(65030));
(void)({ const Value t98758 = ({ const Value t98757[] = {Value(11.5), Value(500.0)}; call(G.F_31, undefined, t98757, uint32_t(2)); }); set(x_50825, NM(26), t98758, SITE(65031)); t98758; });
return Value(Jmax(num(a2_50847), num(add(b_50848, (truthy(unit5_50845) ? add(Value(4.0), get(({ const Value t98759 = x_50825; ({ const Value t98760[] = {unit5_50845}; invoke(t98759, NM(28), SITE(65032), t98760, uint32_t(1)); }); }), NM(29), SITE(65033))) : Value(0.0))))));
}
// X 1341
double f7133(double i_51251, double a2_51235, double b_51236, Value w_51232) { 
return (((i_51251 - a2_51235) / ((b_51236 - 1.0) - a2_51235)) * num(w_51232));
}
// function 1424
Value w7149(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  Box* k_51302 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_51271 = c.fn->held_()[1]; const double y02_51303 = num(c.fn->held_()[2]); const double H7_51270 = num(c.fn->held_()[3]); Box* on14_51304 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value x_51266 = c.fn->held_()[5];  Value q2_51305 = c[0]; Value n3_51306 = c[1]; 
if (!less(n3_51306, Value(3.0), 1)) {
return undefined;
}
Value v_51307 = (truthy(k_51302->v) ? Value(({ double t99735 = ((num(q2_51305) * 30000.0) / M_PI); (t99735 / (num(n3_51306) * 100.0)); })) : q2_51305); Value p_51308 = listed({({ const Value t99736[] = {Value((num(n3_51306) * 100.0))}; call(X_51271, undefined, t99736, uint32_t(1)); }), Value((y02_51303 - (num(({ const Value t99737[] = {Value((num(v_51307) / num(({ Value t99738 = get(self, NM(13), SITE(65920)); element(t99738, k_51302->v); }))))}; call(G.clamp_34, undefined, t99737, uint32_t(1)); })) * (H7_51270 - 20.0))))});
if (truthy(on14_51304->v)) { (void)({ const Value t99739 = x_51266; ({ Arr* t99740 = array(1); spread(t99740, p_51308); const Value t99740r = invoke(t99739, NM(276), SITE(65921), t99740->a, uint32_t(t99740->n)); keep(t99740); t99740r; }); });
 } else { (void)({ const Value t99741 = x_51266; ({ Arr* t99742 = array(1); spread(t99742, p_51308); const Value t99742r = invoke(t99741, NM(326), SITE(65922), t99742->a, uint32_t(t99742->n)); keep(t99742); t99742r; }); });
 }
(void)(on14_51304->v = Value(true));
return undefined;
}
// function 3449
Value w7327(const Call& c) { (void)c;   const Value p_52524 = c.fn->held_()[0];  const Value t102756 = listOf(c[0]); Value c2_52535 = element(t102756, 0.0); Value on14_52536 = element(t102756, 1.0); Value i_52537 = c[1]; 
(void)({ const Value t102757 = p_52524; ({ const Value t102758[] = {Value((-6.0)), Value(((-64.0) + (num(i_52537) * 21.0))), Value(12.0), Value(14.0), Value(2.0), (truthy(on14_52536) ? c2_52535 : TX(686))}; invoke(t102757, NM(476), SITE(67695), t102758, uint32_t(6)); }); });
return undefined;
}
// function 4545
Value w7378(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  Box* s2_52871 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value px3_52872 = c.fn->held_()[1]; const Value py2_52873 = c.fn->held_()[2]; const Value h4_52874 = c.fn->held_()[3]; const Value on14_52875 = c.fn->held_()[4]; const Value o_52877 = c.fn->held_()[5];   
return ({ const Value t103453 = self; ({ const Value t103454[] = {s2_52871->v, px3_52872, py2_52873, h4_52874, on14_52875, null, o_52877}; invoke(t103453, NM(343), SITE(68130), t103454, uint32_t(7)); }); });
}
// every 4856
Value w7409(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_53078 = c[0]; Value pitch_53079 = c[1]; Value h4_53080 = c[2]; Value t103791 = c[3]; if (t103791.undef()) t103791 = Value(1.0); Value wide4_53081 = t103791; 
Value far8_53082 = lengthOf(Value(toStr(Value(Jround(({ Value t103792 = get(S44_53078, NM(130), SITE(68362)); (num(t103792) / num(get(S44_53078, NM(2749), SITE(68363)))); }))))), SITE(68364)); double need3_53083 = (({ double t103793 = (num(far8_53082) * num(wide4_53081)); (t103793 * Jmax(num(h4_53080), (7.0 / num(get(self, NM(152), SITE(68365)))))); }) * 1.06);
return ({ const Value t103796 = ({ const Value t103794 = listed({Value(1.0), Value(2.0), Value(5.0)}); ({ const Value t103795[] = {Value(function(w7410, "", 1, {pitch_53079, Value(need3_53083)}, 2))}; invoke(t103794, NM(208), SITE(68366), t103795, uint32_t(1)); }); }); truthy(t103796) ? t103796 : Value(10.0); });
}
// function 5189
Value w7465(const Call& c) { (void)c;   const double lit8_53310 = num(c.fn->held_()[0]); const Value S44_53307 = c.fn->held_()[1]; const Value v_53309 = c.fn->held_()[2];  Value i_53311 = c[0]; Value f3_53312 = c[1]; 
return (less(add(i_53311, Value(0.3)), Value(lit8_53310), 1) ? Value(0.0) : (less(f3_53312, get(S44_53307, NM(24), SITE(68720)), 3) ? TX(6225) : (truthy(get(v_53309, NM(457), SITE(68719))) ? TX(6226) : (((num(i_53311) / 22.0) < 0.06) ? TX(6227) : TX(6228)))));
}
// live 5974
Value w7517(const Call& c) { Globals& G = *now_; (void)c;     Value p_53617 = c[0]; Value S44_53618 = c[1]; Value D11_53619 = c[2]; Value v_53620 = c[3]; 
(void)({ const Value t105507 = p_53617; ({ const Value t105508[] = {get(v_53620, NM(38), SITE(69451)), Value(90.0), Value(23.0), Value(31.0), ({ const Value t105509 = v_53620; ({ const Value t105510[] = {TX(6453), TX(6454)}; invoke(t105509, NM(190), SITE(69452), t105510, uint32_t(2)); }); }), TX(6455), made(SHAPE(1301), {Value(52.0)})}; invoke(t105507, NM(1041), SITE(69453), t105508, uint32_t(7)); }); });
(void)({ const Value t105511 = p_53617; ({ const Value t105512[] = {get(v_53620, NM(1114), SITE(69454)), Value(90.0), Value(59.5), Value(18.5), TX(6453), TX(6455), made(SHAPE(1302), {Value(3.0), Value(60.0)})}; invoke(t105511, NM(1041), SITE(69455), t105512, uint32_t(7)); }); });
(void)({ const Value t105513 = p_53617; ({ const Value t105514[] = {get(v_53620, NM(2754), SITE(69456)), Value(90.0), Value(77.0), Value(8.4), TX(6456)}; invoke(t105513, NM(39), SITE(69457), t105514, uint32_t(5)); }); });
(void)({ const Value t105515 = p_53617; ({ const Value t105516[] = {Value(55.0), Value((-52.0)), ({ const Value t105517[] = {Value(((-70.0) + (140.0 * num(({ const Value t105518[] = {({ const Value t105519[] = {get(v_53620, NM(174), SITE(69458))}; call(G.water_156, undefined, t105519, uint32_t(1)); })}; call(G.clamp2_136, undefined, t105518, uint32_t(1)); })))))}; call(G.clk_137, undefined, t105517, uint32_t(1)); }), TX(5565), Value(18.0), Value(2.8), TX(6457), Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t105515, NM(1516), SITE(69459), t105516, uint32_t(9)); }); });
(void)({ const Value t105520 = p_53617; ({ const Value t105521[] = {Value(55.0), Value((-52.0)), Value(4.6), TX(6458)}; invoke(t105520, NM(349), SITE(69460), t105521, uint32_t(4)); }); });
(void)({ const Value t105522 = p_53617; ({ const Value t105523[] = {Value(105.0), Value((-35.0)), ({ const Value t105524[] = {Value(((-70.0) + (140.0 * num(({ const Value t105525[] = {get(v_53620, NM(174), SITE(69461)), D11_53619}; call(G.fuel_157, undefined, t105525, uint32_t(2)); })))))}; call(G.clk_137, undefined, t105524, uint32_t(1)); }), TX(5565), Value(18.0), Value(2.8), TX(6457), Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t105522, NM(1516), SITE(69462), t105523, uint32_t(9)); }); });
(void)({ const Value t105526 = p_53617; ({ const Value t105527[] = {Value(105.0), Value((-35.0)), Value(4.6), TX(6458)}; invoke(t105526, NM(349), SITE(69463), t105527, uint32_t(4)); }); });
(void)({ const Value t105528 = p_53617; ({ const Value t105529[] = {Value((-42.0)), Value(6.0), ({ const Value t105530 = p_53617; ({ const Value t105531[] = {S44_53618, get(v_53620, NM(0), SITE(69464))}; invoke(t105530, NM(1506), SITE(69465), t105531, uint32_t(2)); }); }), TX(5536), Value(80.0), Value(4.8), TX(6457), Value(0.0)}; invoke(t105528, NM(1516), SITE(69466), t105529, uint32_t(8)); }); });
(void)({ const Value t105532 = p_53617; ({ const Value t105533[] = {Value((-42.0)), Value(6.0), Value(15.0), TX(6459)}; invoke(t105532, NM(349), SITE(69467), t105533, uint32_t(4)); }); });
(void)({ const Value t105534 = p_53617; ({ const Value t105535[] = {Value((-42.0)), Value(6.0), Value(15.0), Value(1.0), TX(6460)}; invoke(t105534, NM(48), SITE(69468), t105535, uint32_t(5)); }); });
return undefined;
}
// blend 7485
Value w7673(const Call& c) { Globals& G = *now_; (void)c;     Value a2_54402 = c[0]; Value b_54403 = c[1]; Value f3_54404 = c[2]; 
if (((equal(a2_54402, b_54403) || !truthy(a2_54402)) || !truthy(b_54403))) {
return ({ const Value t107665 = a2_54402; truthy(t107665) ? t107665 : b_54403; });
}
Value p_54405 = ({ const Value t107666[] = {a2_54402}; call(G.parts_195, undefined, t107666, uint32_t(1)); }); Value q2_54406 = ({ const Value t107667[] = {b_54403}; call(G.parts_195, undefined, t107667, uint32_t(1)); });
return (less(f3_54404, Value(0.996), 3) ? b_54403 : ({ const Value t107668[] = {({ const Value t107669 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t107670[] = {Value(function(w7674, "", 1, {p_54405, q2_54406, f3_54404}, 2))}; invoke(t107669, NM(16), SITE(71247), t107670, uint32_t(1)); }); }), ({ const Value t107671[] = {element(p_54405, 3.0), element(q2_54406, 3.0), f3_54404}; call(G.mix2_189, undefined, t107671, uint32_t(3)); })}; call(G.css_193, undefined, t107668, uint32_t(2)); }));
}
// v 7500
Value w7676(const Call& c) { (void)c;     Value t_54410 = c[0]; 
return ({ const Value t107680 = get(t_54410, NM(2709), SITE(71252)); !t107680.none() ? t107680 : Value(20.0); });
}
// tx 7527
Value w7688(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_54439 = c[0]; Value x_54440 = c[1]; Value y_54441 = c[2]; Value h4_54442 = c[3]; Value c2_54443 = c[4]; Value t107697 = c[5]; if (t107697.undef()) t107697 = TX(11); Value al_54444 = t107697; Value t107698 = c[6]; if (t107698.undef()) t107698 = Value(600.0); Value w_54445 = t107698; Value t107699 = c[7]; if (t107699.undef()) t107699 = Value(1.0); Value sx_54446 = t107699; 
if (({ double t107700 = (num(h4_54442) * num(get(self, NM(2788), SITE(71263)))); (t107700 < (G.LEAST2_197 * 0.98)); })) {
return Value(0.0);
}
Value q2_54447 = get(self, NM(7), SITE(71264)); double f3_54448 = (1.0 / 32.0);
(void)({ const Value t107701 = q2_54447; invoke(t107701, NM(35), SITE(71265), nullptr, uint32_t(0)); });
(void)({ const Value t107702 = q2_54447; ({ const Value t107703[] = {x_54440, y_54441}; invoke(t107702, NM(187), SITE(71266), t107703, uint32_t(2)); }); });
(void)({ const Value t107704 = q2_54447; ({ const Value t107705[] = {Value((((num(h4_54442) / 0.7) * f3_54448) * num(sx_54446))), Value(((num(h4_54442) / 0.7) * f3_54448))}; invoke(t107704, NM(188), SITE(71267), t107705, uint32_t(2)); }); });
(void)({ const Value t107706 = glue({w_54445, TX(6715)}); set(q2_54447, NM(26), t107706, SITE(71268)); t107706; });
(void)({ const Value t107707 = al_54444; set(q2_54447, NM(31), t107707, SITE(71269)); t107707; });
(void)({ const Value t107708 = TX(2629); set(q2_54447, NM(1897), t107708, SITE(71270)); t107708; });
(void)({ const Value t107709 = c2_54443; set(q2_54447, NM(27), t107709, SITE(71271)); t107709; });
(void)({ const Value t107710 = q2_54447; ({ const Value t107711[] = {s2_54439, Value(0.0), Value((0.35 * 32.0))}; invoke(t107710, NM(33), SITE(71272), t107711, uint32_t(3)); }); });
(void)({ const Value t107712 = q2_54447; invoke(t107712, NM(40), SITE(71273), nullptr, uint32_t(0)); });
return Value(1.0);
}
// function 8267
Value w7774(const Call& c) { (void)c;   const Value a2_54782 = c.fn->held_()[0]; const Value b_54783 = c.fn->held_()[1]; const Value f3_54784 = c.fn->held_()[2];  Value c2_54785 = c[0]; Value i_54786 = c[1]; 
Value p_54787 = element(a2_54782, i_54786); Value q2_54788 = ({ Value t108431; t108431 = ({ const Value t108432 = b_54783; if (t108432.none()) goto L108430; element(t108432, i_54786); }); L108430: t108431; });
if (!truthy(p_54787)) {
return undefined;
}
Value l_54789 = (((!truthy(q2_54788) || ({ Value t108435 = lengthOf(q2_54788, SITE(71946)); !equal(t108435, lengthOf(p_54787, SITE(71947))); })) || less(f3_54784, Value(0.004), 2)) ? p_54787 : ({ const Value t108433 = p_54787; ({ const Value t108434[] = {Value(function(w7775, "", 2, {q2_54788, f3_54784}, 2))}; invoke(t108433, NM(16), SITE(71945), t108434, uint32_t(1)); }); }));
Box* n3_54790 = box(Value(0.0));
if (truthy(get(c2_54785, NM(1284), SITE(71948)))) {
(void)({ const Value t108438 = ({ const Value t108436 = get(c2_54785, NM(1284), SITE(71949)); ({ const Value t108437[] = {Value(function(w7776, "", 0, {l_54789, Value(reinterpret_cast<uint64_t>(n3_54790), 0)}, 2))}; invoke(t108436, NM(16), SITE(71950), t108437, uint32_t(1)); }); }); set(c2_54785, NM(1284), t108438, SITE(71951)); t108438; });
}
Value col_54791 = element(l_54789, ({ const double t108439 = num(n3_54790->v); n3_54790->v = Value((t108439 + 1.0)); t108439; })); Value win3_54792 = element(l_54789, ({ const double t108440 = num(n3_54790->v); n3_54790->v = Value((t108440 + 1.0)); t108440; }));
if (truthy(get(c2_54785, NM(178), SITE(71952)))) {
(void)({ const Value t108441 = col_54791; set(c2_54785, NM(178), t108441, SITE(71953)); t108441; });
}
if (truthy(({ Value t108443; t108443 = ({ const Value t108444 = get(c2_54785, NM(154), SITE(71954)); if (t108444.none()) goto L108442; get(t108444, NM(178), SITE(71955)); }); L108442: t108443; }))) {
(void)({ const Value t108445 = win3_54792; set(get(c2_54785, NM(154), SITE(71956)), NM(178), t108445, SITE(71957)); t108445; });
}
if (truthy(({ Value t108447; t108447 = ({ const Value t108448 = get(c2_54785, NM(2798), SITE(71958)); if (t108448.none()) goto L108446; get(t108448, NM(178), SITE(71959)); }); L108446: t108447; }))) {
(void)({ Value t108452 = get(c2_54785, NM(2798), SITE(71963)); ({ const Value t108451 = ({ const Value t108449 = get(get(c2_54785, NM(2798), SITE(71960)), NM(178), SITE(71961)); ({ const Value t108450[] = {Value(function(w7777, "", 0, {l_54789, Value(reinterpret_cast<uint64_t>(n3_54790), 0)}, 2))}; invoke(t108449, NM(16), SITE(71962), t108450, uint32_t(1)); }); }); set(t108452, NM(178), t108451, SITE(71964)); t108451; }); });
}
return undefined;
}
// massOf 9387
Value w7887(const Call& c) { (void)c;     Value l_55271 = c[0]; 
return ({ const Value t109702 = l_55271; Value t109701 = get(t109702, NM(2528), SITE(73074)); if (!truthy(t109701)) { t109701 = ({ const Value t109703 = l_55271; ({ const Value t109704[] = {Value(function(w7888, "", 2, {}, 2))}; invoke(t109703, NM(206), SITE(73076), t109704, uint32_t(1)); }); }); set(t109702, NM(2528), t109701, SITE(73075)); } t109701; });
}
// stray 10646
Value w7992(const Call& c) { Globals& G = *now_; (void)c;     Value o_55917 = c[0]; Value town2_55918 = c[1]; 
return Value((!truthy(town2_55918) && equal(({ const Value t110922[] = {o_55917}; call(G.carried_394, undefined, t110922, uint32_t(1)); }), TX(87))));
}
// f3 10927
Value f8025(Value p_56046, double r5_56047, Value s2_56042) { 
return listed({element(p_56046, 0.0), element(p_56046, 1.0), Value((num(s2_56042) * num(element(p_56046, 2.0)))), Value(r5_56047), Value((r5_56047 * 1.2))});
}
// front 11177
Value w8056(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56185 = c[0]; 
Value c2_56186 = ({ const Value t111319[] = {Value((-64.0)), Value(34.0), Value(64.0), Value(100.0)}; call(G.bx2_415, undefined, t111319, uint32_t(4)); });
(void)({ const Value t111320 = P15_56185; ({ const Value t111321[] = {c2_56186, G.GREEN__427}; invoke(t111320, NM(116), SITE(74091), t111321, uint32_t(2)); }); });
(void)({ const Value t111322 = P15_56185; ({ const Value t111323[] = {({ const Value t111324[] = {Value((-64.0)), Value(100.0), Value(64.0), Value(172.0)}; call(G.bx2_415, undefined, t111324, uint32_t(4)); }), G.GLASS__429}; invoke(t111322, NM(116), SITE(74092), t111323, uint32_t(2)); }); });
(void)({ const Value t111325 = P15_56185; ({ const Value t111326[] = {({ const Value t111327[] = {Value((-64.0)), Value(100.0), Value(64.0), Value(172.0)}; call(G.bx2_415, undefined, t111327, uint32_t(4)); }), Value(100.0), Value(160.0), listed({listed({Value(0.0), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t111325, NM(127), SITE(74093), t111326, uint32_t(4)); }); });
(void)({ const Value t111328 = P15_56185; ({ const Value t111329[] = {TX(6926), Value(1.4), TX(70), Value(0.95)}; invoke(t111328, NM(117), SITE(74094), t111329, uint32_t(4)); }); });
(void)({ const Value t111330[] = {P15_56185, Value(74.0), Value(9.0)}; call(G.eye_439, undefined, t111330, uint32_t(3)); });
return undefined;
}
// hole 11540
Value w8100(const Call& c) { (void)c;     Value P15_56341 = c[0]; Value d_56342 = c[1]; Value y02_56343 = c[2]; Value y12_56344 = c[3]; 
return ({ const Value t111660 = P15_56341; ({ const Value t111661[] = {d_56342, y02_56343, y12_56344, listed({listed({Value(0.0), listed({Value(24.0), Value(27.0), Value(30.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t111660, NM(127), SITE(74184), t111661, uint32_t(4)); }); });
}
// lid 12287
Value w8157(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56471 = c[0]; 
(void)({ const Value t112322 = P15_56471; ({ const Value t112323[] = {({ const Value t112324[] = {Value((-115.0)), Value(112.0), Value(115.0), Value(130.0)}; call(G.bx3_445, undefined, t112324, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t112322, NM(116), SITE(74387), t112323, uint32_t(3)); }); });
(void)({ const Value t112325 = P15_56471; ({ const Value t112326[] = {({ const Value t112327[] = {Value((-115.0)), Value(134.0), Value(115.0), Value(137.0)}; call(G.bx3_445, undefined, t112327, uint32_t(4)); }), TX(165), Value(0.6)}; invoke(t112325, NM(116), SITE(74388), t112326, uint32_t(3)); }); });
return undefined;
}
// nose 13727
Value w8267(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56715 = c[0]; 
(void)f128(P15_56715, 0.0);
(void)({ const Value t113960 = P15_56715; ({ const Value t113961[] = {({ const Value t113962[] = {Value(30.0), Value(84.0), Value(46.0), Value(106.0)}; call(G.bx3_445, undefined, t113962, uint32_t(4)); }), TX(119)}; invoke(t113960, NM(129), SITE(74844), t113961, uint32_t(2)); }); });
return undefined;
}
// nose 14372
Value w8304(const Call& c) { (void)c; Value self = c.self;    Value P15_56830 = c[0]; 
(void)({ Value t114520 = get(self, NM(103), SITE(75024)); f119(P15_56830, t114520, get(self, NM(2754), SITE(75025))); });
return undefined;
}
// lid 14758
Value w8342(const Call& c) { (void)c;     Value P15_56908 = c[0]; 
(void)({ const Value t114975 = P15_56908; ({ const Value t114976[] = {TX(7145), TX(165), Value(0.92)}; invoke(t114975, NM(116), SITE(75163), t114976, uint32_t(3)); }); });
(void)({ const Value t114977 = P15_56908; ({ const Value t114978[] = {TX(7146), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.85)}; invoke(t114977, NM(116), SITE(75164), t114978, uint32_t(3)); }); });
return undefined;
}
// lid 15574
Value w8394(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57075 = c[0]; 
(void)({ const Value t116030 = P15_57075; ({ const Value t116031[] = {({ const Value t116032[] = {Value((-92.0)), Value(108.0), Value(92.0), Value(122.0)}; call(G.bx3_445, undefined, t116032, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116030, NM(116), SITE(75575), t116031, uint32_t(3)); }); });
return undefined;
}
// nose 15594
Value w8396(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57079 = c[0]; 
(void)({ Value t116062 = listed({Value(122.0), Value(82.0), Value(206.0), Value(74.0), Value(14.0), Value((-2.0)), Value(2.0)}); f115(P15_57079, t116062, made(SHAPE(11), {Value(0.0), Value(2.6)})); });
Value n3_57080 = ({ const Value t116063[] = {listed({Value((-84.0)), Value(56.0), Value(6.0)}), listed({Value(84.0), Value(56.0), Value(6.0)}), listed({Value(87.0), Value(92.0), Value(14.0)}), listed({Value(80.0), Value(116.0), Value(10.0)}), listed({Value((-80.0)), Value(116.0), Value(10.0)}), listed({Value((-87.0)), Value(92.0), Value(14.0)})}; call(G.pp_444, undefined, t116063, uint32_t(6)); });
(void)({ const Value t116064 = P15_57079; ({ const Value t116065[] = {n3_57080, Value(56.0), Value(118.0), listed({listed({Value(0.0), G.SH_453, Value(0.1)}), listed({Value(0.8), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t116064, NM(127), SITE(75585), t116065, uint32_t(4)); }); });
(void)({ const Value t116066 = P15_57079; ({ const Value t116067[] = {n3_57080, Value(0.6), TX(123), Value(0.6)}; invoke(t116066, NM(117), SITE(75586), t116067, uint32_t(4)); }); });
(void)({ const Value t116068 = P15_57079; ({ const Value t116069[] = {({ const Value t116070[] = {Value(70.0), Value(80.0), Value(82.0), Value(82.0), Value(5.0)}; call(G.pan_447, undefined, t116070, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t116068, NM(116), SITE(75587), t116069, uint32_t(2)); }); });
(void)({ const Value t116071[] = {P15_57079, TX(117), ({ const Value t116072[] = {Value(48.0), Value(72.6), Value(78.0), Value(79.6), Value(3.0)}; call(G.bx3_445, undefined, t116072, uint32_t(5)); })}; call(G.strip_564, undefined, t116071, uint32_t(3)); });
(void)({ const Value t116073[] = {P15_57079, TX(143), ({ const Value t116074[] = {Value(38.0), Value(72.6), Value(45.0), Value(79.6), Value(2.0)}; call(G.bx3_445, undefined, t116074, uint32_t(5)); })}; call(G.strip_564, undefined, t116073, uint32_t(3)); });
(void)({ const Value t116075 = P15_57079; ({ const Value t116076[] = {({ const Value t116077[] = {Value((-18.0)), Value(98.0), Value(18.0), Value(103.0), Value(2.0)}; call(G.bx3_445, undefined, t116077, uint32_t(5)); }), TX(165)}; invoke(t116075, NM(116), SITE(75588), t116076, uint32_t(2)); }); });
(void)({ const Value t116078[] = {P15_57079, Value(36.0), Value(54.0), TX(129), Value(86.0), Value(80.0)}; call(G.bump_7256, undefined, t116078, uint32_t(6)); });
return undefined;
}
// first 15984
Value w8432(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57157 = c[0]; Value back6_57158 = c[1]; 
for (Walk t116448(listed({Value(118.0)})); t116448.next();) { Value x_57160 = t116448.now();
{
Value d_57161 = ({ const Value t116449[] = {Value((num(x_57160) - 33.0)), Value(0.0), add(x_57160, Value(33.0)), Value(122.0), Value(12.0)}; call(G.bx3_445, undefined, t116449, uint32_t(5)); });
(void)({ const Value t116450 = P15_57157; ({ const Value t116451[] = {d_57161, listed({Value(40.0), Value(44.0), Value(47.0)})}; invoke(t116450, NM(129), SITE(75694), t116451, uint32_t(2)); }); });
{ double y_57162 = 5.0;
for (; (y_57162 < 118.0); (void)(y_57162 = (y_57162 + 12.0))) {
{
(void)({ const Value t116453 = P15_57157; ({ const Value t116454[] = {({ const Value t116455[] = {Value((num(x_57160) - 31.0)), Value(y_57162), add(x_57160, Value(31.0)), Value((y_57162 + 7.0)), Value(1.6)}; call(G.bx3_445, undefined, t116455, uint32_t(5)); }), listed({Value(74.0), Value(79.0), Value(83.0)})}; invoke(t116453, NM(129), SITE(75695), t116454, uint32_t(2)); }); });
(void)({ const Value t116456 = P15_57157; ({ const Value t116457[] = {glue({TX(89), Value((num(x_57160) - 31.0)), TX(1), Value((y_57162 + 7.0)), TX(69), add(x_57160, Value(31.0)), TX(1), Value((y_57162 + 7.0))}), Value(1.0), listed({Value(130.0), Value(136.0), Value(138.0)}), Value(0.6)}; invoke(t116456, NM(128), SITE(75696), t116457, uint32_t(4)); }); });
(void)({ const Value t116458 = P15_57157; ({ const Value t116459[] = {({ const Value t116460[] = {Value((num(x_57160) - 5.0)), Value((y_57162 + 1.0)), add(x_57160, Value(5.0)), Value((y_57162 + 6.0)), Value(1.0)}; call(G.bx3_445, undefined, t116460, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t116458, NM(129), SITE(75697), t116459, uint32_t(2)); }); });
}
} }
(void)({ const Value t116461 = P15_57157; ({ const Value t116462[] = {d_57161, Value(0.0), Value(122.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.2)})})}; invoke(t116461, NM(135), SITE(75698), t116462, uint32_t(4)); }); });
(void)({ const Value t116463 = P15_57157; ({ const Value t116464[] = {({ const Value t116465[] = {Value((num(x_57160) - 34.0)), Value(116.0), add(x_57160, Value(34.0)), Value(128.0), Value(3.0)}; call(G.bx3_445, undefined, t116465, uint32_t(5)); }), TX(120)}; invoke(t116463, NM(129), SITE(75699), t116464, uint32_t(2)); }); });
(void)({ const Value t116466 = P15_57157; ({ const Value t116467[] = {({ const Value t116468[] = {Value((num(x_57160) - 34.0)), Value(116.0), add(x_57160, Value(34.0)), Value(128.0), Value(3.0)}; call(G.bx3_445, undefined, t116468, uint32_t(5)); }), Value(116.0), Value(128.0), listed({listed({Value(0.0), G.SH_453, Value(0.5)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t116466, NM(135), SITE(75700), t116467, uint32_t(4)); }); });
}
}
Value c2_57159 = ({ const Value t116469[] = {listed({Value((-104.0)), Value(174.0), Value(3.0)}), listed({Value(104.0), Value(174.0), Value(3.0)}), listed({Value(106.0), Value(300.0), Value(14.0)}), listed({Value(92.0), Value(342.0), Value(16.0)}), listed({Value((-92.0)), Value(342.0), Value(16.0)}), listed({Value((-106.0)), Value(300.0), Value(14.0)})}; call(G.pp_444, undefined, t116469, uint32_t(6)); });
if (truthy(back6_57158)) {
{
(void)({ const Value t116470 = P15_57157; ({ const Value t116471[] = {c2_57159, TX(281)}; invoke(t116470, NM(116), SITE(75701), t116471, uint32_t(2)); }); });
(void)({ const Value t116472 = P15_57157; ({ const Value t116473[] = {c2_57159, Value(174.0), Value(342.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t116472, NM(127), SITE(75702), t116473, uint32_t(4)); }); });
(void)({ const Value t116474[] = {P15_57157, ({ const Value t116475[] = {Value((-70.0)), Value(276.0), Value(70.0), Value(322.0), Value(10.0)}; call(G.bx3_445, undefined, t116475, uint32_t(5)); }), Value(276.0), Value(322.0), Value(3.0)}; call(G.one_488, undefined, t116474, uint32_t(5)); });
(void)({ const Value t116476 = P15_57157; ({ const Value t116477[] = {({ const Value t116478[] = {Value(78.0), Value(176.0), Value(88.0), Value(336.0), Value(2.0)}; call(G.bx3_445, undefined, t116478, uint32_t(5)); }), TX(129)}; invoke(t116476, NM(129), SITE(75703), t116477, uint32_t(2)); }); });
Value k_57163 = listed({listed({Value((-96.0)), Value(176.0), Value(88.0), Value(82.0), listed({Value(182.0), Value(184.0), Value(178.0)})}), listed({Value((-4.0)), Value(176.0), Value(96.0), Value(62.0), listed({Value(96.0), Value(126.0), Value(132.0)})}), listed({Value(2.0), Value(240.0), Value(80.0), Value(40.0), listed({Value(186.0), Value(120.0), Value(58.0)})})});
for (Walk t116479(k_57163); t116479.next();) { const Value t116480 = listOf(t116479.now()); Value x_57164 = element(t116480, 0.0); Value y_57165 = element(t116480, 1.0); Value w_57166 = element(t116480, 2.0); Value h4_57167 = element(t116480, 3.0); Value col_57168 = element(t116480, 4.0);
{
Value d_57169 = ({ const Value t116481[] = {x_57164, y_57165, add(x_57164, w_57166), add(y_57165, h4_57167), Value(3.0)}; call(G.bx3_445, undefined, t116481, uint32_t(5)); });
(void)({ const Value t116482 = P15_57157; ({ const Value t116483[] = {d_57169, col_57168}; invoke(t116482, NM(116), SITE(75704), t116483, uint32_t(2)); }); });
(void)({ const Value t116484 = P15_57157; ({ const Value t116485[] = {d_57169, y_57165, add(y_57165, h4_57167), listed({listed({Value(0.0), TX(70), Value(0.42)}), listed({Value(0.6), TX(70), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t116484, NM(127), SITE(75705), t116485, uint32_t(4)); }); });
(void)({ const Value t116486 = P15_57157; ({ const Value t116487[] = {d_57169, Value(0.9), TX(70), Value(0.7)}; invoke(t116486, NM(117), SITE(75706), t116487, uint32_t(4)); }); });
(void)({ const Value t116488 = P15_57157; ({ const Value t116489[] = {({ const Value t116490[] = {add(x_57164, Value(6.0)), add(y_57165, Value(6.0)), Value((num(add(x_57164, w_57166)) - 6.0)), Value((num(add(y_57165, h4_57167)) - 6.0)), Value(2.0)}; call(G.bx3_445, undefined, t116490, uint32_t(5)); }), Value(0.8), TX(70), Value(0.35)}; invoke(t116488, NM(117), SITE(75707), t116489, uint32_t(4)); }); });
(void)({ const Value t116491 = P15_57157; ({ const Value t116492[] = {({ const Value t116493[] = {Value((num(add(x_57164, Value((num(w_57166) / 2.0)))) - 8.0)), Value((num(add(y_57165, h4_57167)) - 16.0)), add(add(x_57164, Value((num(w_57166) / 2.0))), Value(8.0)), Value((num(add(y_57165, h4_57167)) - 11.0)), Value(1.0)}; call(G.bx3_445, undefined, t116493, uint32_t(5)); }), TX(70), Value(0.6)}; invoke(t116491, NM(116), SITE(75708), t116492, uint32_t(3)); }); });
}
}
(void)({ const Value t116494 = P15_57157; ({ const Value t116495[] = {TX(7242), Value(3.4), TX(152), Value(1.0)}; invoke(t116494, NM(128), SITE(75709), t116495, uint32_t(4)); }); });
(void)({ const Value t116496 = P15_57157; ({ const Value t116497[] = {TX(7243), Value(3.0), TX(152), Value(1.0)}; invoke(t116496, NM(117), SITE(75710), t116497, uint32_t(4)); }); });
(void)({ const Value t116498 = P15_57157; ({ const Value t116499[] = {TX(7244), Value(2.0), TX(152), Value(1.0)}; invoke(t116498, NM(117), SITE(75711), t116499, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t116500 = P15_57157; ({ const Value t116501[] = {c2_57159, TX(120)}; invoke(t116500, NM(116), SITE(75712), t116501, uint32_t(2)); }); });
(void)({ const Value t116502 = P15_57157; ({ const Value t116503[] = {c2_57159, Value(174.0), Value(342.0), listed({listed({Value(0.0), G.SH_453, Value(0.35)}), listed({Value(0.4), G.SH_453, Value(0.0)}), listed({Value(1.0), TX(92), Value(0.26)})})}; invoke(t116502, NM(127), SITE(75713), t116503, uint32_t(4)); }); });
(void)({ const Value t116504 = P15_57157; ({ const Value t116505[] = {c2_57159, Value((-106.0)), Value(106.0), listed({listed({Value(0.0), G.SH_453, Value(0.34)}), listed({Value(0.1), G.SH_453, Value(0.0)}), listed({Value(0.9), G.SH_453, Value(0.0)}), listed({Value(1.0), G.SH_453, Value(0.34)})})}; invoke(t116504, NM(131), SITE(75714), t116505, uint32_t(4)); }); });
(void)({ const Value t116506 = P15_57157; ({ const Value t116507[] = {c2_57159, Value(0.7), TX(123), Value(0.7)}; invoke(t116506, NM(117), SITE(75715), t116507, uint32_t(4)); }); });
(void)({ Value t116508 = listed({Value(208.0), Value(90.0), Value(314.0), Value(82.0), Value(16.0), Value((-2.0)), Value(2.0)}); f115(P15_57157, t116508, made(SHAPE(11), {Value(1.0), Value(3.4)})); });
(void)({ const Value t116509 = P15_57157; ({ const Value t116510[] = {TX(7245), Value(2.6), TX(120), Value(1.0)}; invoke(t116509, NM(117), SITE(75716), t116510, uint32_t(4)); }); });
for (Walk t116511(listed({Value(34.0), Value(70.0)})); t116511.next();) { Value x_57170 = t116511.now();
{
(void)({ const Value t116512 = P15_57157; ({ const Value t116513[] = {({ const Value t116514[] = {Value((num(x_57170) - 9.0)), Value(322.0), add(x_57170, Value(9.0)), Value(334.0), Value(2.0)}; call(G.bx3_445, undefined, t116514, uint32_t(5)); }), TX(70)}; invoke(t116512, NM(129), SITE(75717), t116513, uint32_t(2)); }); });
(void)({ const Value t116515 = P15_57157; ({ const Value t116516[] = {({ const Value t116517[] = {Value((num(x_57170) - 7.0)), Value(323.6), add(x_57170, Value(7.0)), Value(332.4), Value(2.0)}; call(G.bx3_445, undefined, t116517, uint32_t(5)); }), TX(118)}; invoke(t116515, NM(129), SITE(75718), t116516, uint32_t(2)); }); });
}
}
(void)({ const Value t116518 = P15_57157; ({ const Value t116519[] = {({ const Value t116520[] = {Value((-24.0)), Value(188.0), Value(24.0), Value(194.0), Value(2.0)}; call(G.bx3_445, undefined, t116520, uint32_t(5)); }), TX(165)}; invoke(t116518, NM(116), SITE(75719), t116519, uint32_t(2)); }); });
}
}
(void)({ const Value t116521[] = {P15_57157, Value(40.0), Value(341.0)}; call(G.beacon_568, undefined, t116521, uint32_t(3)); });
return undefined;
}
// draw 16773
Value w8484(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57327 = c[0]; 
(void)({ const Value t117804 = P15_57327; ({ const Value t117805[] = {({ const Value t117806[] = {Value(0.0), Value(0.0), Value(20.9)}; call(G.ring_579, undefined, t117806, uint32_t(3)); }), Value(3.2), listed({Value(33.0), Value(34.0), Value(36.0)}), Value(1.0)}; invoke(t117804, NM(117), SITE(76150), t117805, uint32_t(4)); }); });
(void)({ const Value t117807 = P15_57327; ({ const Value t117808[] = {({ const Value t117809[] = {Value(0.0), Value(0.0), Value(21.7)}; call(G.ring_579, undefined, t117809, uint32_t(3)); }), Value(0.55), listed({Value(98.0), Value(102.0), Value(106.0)}), Value(0.5)}; invoke(t117807, NM(117), SITE(76151), t117808, uint32_t(4)); }); });
(void)({ const Value t117810 = P15_57327; ({ const Value t117811[] = {({ const Value t117812[] = {Value(0.0), Value(0.0), Value(19.6)}; call(G.ring_579, undefined, t117812, uint32_t(3)); }), Value(0.3), listed({Value(12.0), Value(13.0), Value(14.0)}), Value(0.7)}; invoke(t117810, NM(117), SITE(76152), t117811, uint32_t(4)); }); });
(void)({ const Value t117813 = P15_57327; ({ const Value t117814[] = {({ const Value t117815[] = {TX(7517)}; call(G.s_576, undefined, t117815, uint32_t(1)); }), listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t117813, NM(129), SITE(76153), t117814, uint32_t(2)); }); });
(void)({ const Value t117816 = P15_57327; ({ const Value t117817[] = {({ const Value t117818[] = {TX(7518)}; call(G.s_576, undefined, t117818, uint32_t(1)); }), listed({Value(32.0), Value(34.0), Value(36.0)})}; invoke(t117816, NM(129), SITE(76154), t117817, uint32_t(2)); }); });
Value H7_57328 = ({ const Value t117819[] = {TX(7519)}; call(G.m_577, undefined, t117819, uint32_t(1)); });
(void)({ const Value t117820 = P15_57327; ({ const Value t117821[] = {H7_57328, listed({Value(42.0), Value(44.0), Value(46.0)})}; invoke(t117820, NM(116), SITE(76155), t117821, uint32_t(2)); }); });
(void)({ const Value t117822 = P15_57327; ({ const Value t117823[] = {H7_57328, Value((-9.6)), Value(8.8), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.08)}), listed({Value(1.0), listed({Value(104.0), Value(108.0), Value(112.0)}), Value(0.45)})})}; invoke(t117822, NM(127), SITE(76156), t117823, uint32_t(4)); }); });
(void)({ const Value t117824 = P15_57327; ({ const Value t117825[] = {H7_57328, Value(0.35), TX(70), Value(0.8)}; invoke(t117824, NM(117), SITE(76157), t117825, uint32_t(4)); }); });
(void)({ const Value t117826 = P15_57327; ({ const Value t117827[] = {({ const Value t117828[] = {TX(7520)}; call(G.s_576, undefined, t117828, uint32_t(1)); }), Value(0.35), TX(70), Value(0.7)}; invoke(t117826, NM(117), SITE(76158), t117827, uint32_t(4)); }); });
return undefined;
}
// v 16945
Value f8489(Value q2_57373, Value x_57367, Value z_57369, Value y_57368) { Globals& G = *now_; 
return ({ const Value t118218[] = {add(({ const Value t118223 = ({ const Value t118221 = ({ const Value t118219 = q2_57373; ({ const Value t118220[] = {TX(67)}; invoke(t118219, NM(20), SITE(76290), t118220, uint32_t(1)); }); }); ({ const Value t118222[] = {Value(function(w8490, "", 1, {x_57367, z_57369, y_57368}, 2))}; invoke(t118221, NM(16), SITE(76291), t118222, uint32_t(1)); }); }); ({ const Value t118224[] = {TX(67)}; invoke(t118223, NM(17), SITE(76292), t118224, uint32_t(1)); }); }), TX(7610))}; call(G.s_576, undefined, t118218, uint32_t(1)); });
}
// rear 17009
Value w8492(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57386 = c[0]; 
Value B14_57387 = ({ const Value t118275[] = {G.S46_591, TX(7620)}; call(G.hull_578, undefined, t118275, uint32_t(2)); });
(void)({ const Value t118276 = P15_57386; ({ const Value t118277[] = {Value(79.8), Value(36.4), Value(29.5)}; invoke(t118276, NM(150), SITE(76313), t118277, uint32_t(3)); }); });
(void)({ const Value t118278 = P15_57386; ({ const Value t118279[] = {({ const Value t118280[] = {TX(7621)}; call(G.m_577, undefined, t118280, uint32_t(1)); }), TX(70)}; invoke(t118278, NM(116), SITE(76314), t118279, uint32_t(2)); }); });
(void)({ const Value t118281 = P15_57386; ({ const Value t118282[] = {B14_57387}; invoke(t118281, NM(116), SITE(76315), t118282, uint32_t(1)); }); });
(void)({ const Value t118283[] = {P15_57386, B14_57387, Value(190.4), Value(125.2), Value(24.0), Value(66.0)}; call(G.round3_581, undefined, t118283, uint32_t(6)); });
(void)({ const Value t118284[] = {P15_57386, B14_57387, Value(112.0), Value(126.0), TX(113), Value(0.16)}; call(G.band2_582, undefined, t118284, uint32_t(6)); });
Value K2_57388 = ({ const Value t118285[] = {TX(7622)}; call(G.m_577, undefined, t118285, uint32_t(1)); });
(void)({ const Value t118286 = P15_57386; ({ const Value t118287[] = {K2_57388, TX(70)}; invoke(t118286, NM(116), SITE(76316), t118287, uint32_t(2)); }); });
(void)({ const Value t118288 = P15_57386; ({ const Value t118289[] = {({ const Value t118290[] = {TX(7623)}; call(G.m_577, undefined, t118290, uint32_t(1)); }), Value(93.0), Value(120.0), listed({listed({Value(0.0), listed({Value(54.0), Value(66.0), Value(74.0)})}), listed({Value(0.6), TX(273)}), listed({Value(1.0), listed({Value(18.0), Value(22.0), Value(25.0)})})})}; invoke(t118288, NM(127), SITE(76317), t118289, uint32_t(4)); }); });
(void)({ const Value t118291 = P15_57386; ({ const Value t118292[] = {({ const Value t118293[] = {TX(7624)}; call(G.s_576, undefined, t118293, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t118291, NM(128), SITE(76318), t118292, uint32_t(4)); }); });
{ double i_57393 = 0.0;
for (; (i_57393 < 9.0); (i_57393 = (i_57393 + 1.0))) {
{
double f3_57394 = (i_57393 / 9.0); double x_57395 = ((50.6 - (f3_57394 * 9.6)) - ((f3_57394 * f3_57394) * 1.2)); double y_57396 = (95.4 + (f3_57394 * 22.0));
(void)({ const Value t118295 = P15_57386; ({ const Value t118296[] = {({ const Value t118297[] = {glue({Value(x_57395), TX(1), Value(y_57396), TX(7304), Value((x_57395 + 4.6)), TX(1), Value((y_57396 + 0.4)), TX(7304), Value((x_57395 + 3.9)), TX(1), Value((y_57396 + 1.7)), TX(7304), Value((x_57395 - 0.6)), TX(1), Value((y_57396 + 1.4)), TX(7305)})}; call(G.s_576, undefined, t118297, uint32_t(1)); }), listed({Value(52.0), Value(57.0), Value(61.0)})}; invoke(t118295, NM(129), SITE(76319), t118296, uint32_t(2)); }); });
}
} }
(void)({ const Value t118298 = P15_57386; ({ const Value t118299[] = {({ const Value t118300[] = {TX(7625)}; call(G.m_577, undefined, t118300, uint32_t(1)); }), TX(70)}; invoke(t118298, NM(116), SITE(76320), t118299, uint32_t(2)); }); });
(void)({ const Value t118301 = P15_57386; ({ const Value t118302[] = {TX(287), ({ const Value t118303[] = {TX(7626)}; call(G.m_577, undefined, t118303, uint32_t(1)); }), listed({Value(96.0), Value(20.0), Value(22.0)})}; invoke(t118301, NM(133), SITE(76321), t118302, uint32_t(3)); }); });
(void)({ const Value t118304 = P15_57386; ({ const Value t118305[] = {({ const Value t118306[] = {TX(7627)}; call(G.s_576, undefined, t118306, uint32_t(1)); }), Value(80.0), Value(94.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.16)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t118304, NM(135), SITE(76322), t118305, uint32_t(4)); }); });
(void)({ const Value t118307 = P15_57386; ({ const Value t118308[] = {({ const Value t118309[] = {TX(7628)}; call(G.m_577, undefined, t118309, uint32_t(1)); }), Value(67.0), Value(89.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.55), TX(281), Value(0.0)}), listed({Value(0.8), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.42)})})}; invoke(t118307, NM(127), SITE(76323), t118308, uint32_t(4)); }); });
(void)({ const Value t118310 = P15_57386; ({ const Value t118311[] = {({ const Value t118312[] = {TX(7629)}; call(G.s_576, undefined, t118312, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t118310, NM(128), SITE(76324), t118311, uint32_t(4)); }); });
Value G23_57389 = ({ const Value t118313[] = {TX(7630)}; call(G.m_577, undefined, t118313, uint32_t(1)); });
(void)({ const Value t118314 = P15_57386; ({ const Value t118315[] = {G23_57389, TX(70)}; invoke(t118314, NM(116), SITE(76325), t118315, uint32_t(2)); }); });
(void)({ const Value t118316 = P15_57386; ({ const Value t118317[] = {({ const Value t118318[] = {TX(7631)}; call(G.s_576, undefined, t118318, uint32_t(1)); }), Value(0.4), TX(113), Value(0.5)}; invoke(t118316, NM(117), SITE(76326), t118317, uint32_t(4)); }); });
(void)({ const Value t118319 = P15_57386; ({ const Value t118320[] = {({ const Value t118321[] = {TX(7632)}; call(G.s_576, undefined, t118321, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t118319, NM(117), SITE(76327), t118320, uint32_t(4)); }); });
Value L5_57390 = TX(7633);
(void)({ const Value t118322 = P15_57386; ({ const Value t118323[] = {({ const Value t118324[] = {L5_57390}; call(G.s_576, undefined, t118324, uint32_t(1)); }), listed({Value(34.0), Value(14.0), Value(17.0)})}; invoke(t118322, NM(129), SITE(76328), t118323, uint32_t(2)); }); });
(void)({ const Value t118325 = P15_57386; ({ const Value t118326[] = {({ const Value t118327[] = {L5_57390}; call(G.s_576, undefined, t118327, uint32_t(1)); }), Value(67.0), Value(81.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(120.0), Value(70.0), Value(72.0)}), Value(0.4)})})}; invoke(t118325, NM(135), SITE(76329), t118326, uint32_t(4)); }); });
(void)({ const Value t118328 = P15_57386; ({ const Value t118329[] = {({ const Value t118330[] = {L5_57390}; call(G.s_576, undefined, t118330, uint32_t(1)); }), Value(0.45), TX(123), Value(0.85)}; invoke(t118328, NM(128), SITE(76330), t118329, uint32_t(4)); }); });
(void)({ const Value t118331 = P15_57386; ({ const Value t118332[] = {TX(279), ({ const Value t118333[] = {TX(7634)}; call(G.s_576, undefined, t118333, uint32_t(1)); }), listed({Value(120.0), Value(16.0), Value(20.0)})}; invoke(t118331, NM(133), SITE(76331), t118332, uint32_t(3)); }); });
for (Walk t118334(listed({Value(60.4), Value(73.4)})); t118334.next();) { Value x_57397 = t118334.now();
{
(void)({ const Value t118335 = P15_57386; ({ const Value t118336[] = {({ const Value t118337[] = {glue({Value((num(x_57397) - 5.0)), TX(7635), add(x_57397, Value(4.6)), TX(7635), add(x_57397, Value(5.6)), TX(7636), add(x_57397, Value(4.0)), TX(7637), Value((num(x_57397) - 4.0)), TX(7638), Value((num(x_57397) - 5.4)), TX(7639)})}; call(G.s_576, undefined, t118337, uint32_t(1)); }), listed({Value(84.0), Value(12.0), Value(16.0)})}; invoke(t118335, NM(129), SITE(76332), t118336, uint32_t(2)); }); });
(void)({ const Value t118338 = P15_57386; ({ const Value t118339[] = {TX(5217), ({ const Value t118340[] = {glue({Value((num(x_57397) - 3.6)), TX(7640), add(x_57397, Value(3.4)), TX(7640), add(x_57397, Value(4.0)), TX(7641), add(x_57397, Value(2.8)), TX(7642), Value((num(x_57397) - 2.8)), TX(7643), Value((num(x_57397) - 3.8)), TX(7644)})}; call(G.s_576, undefined, t118340, uint32_t(1)); }), listed({Value(196.0), Value(36.0), Value(34.0)})}; invoke(t118338, NM(133), SITE(76333), t118339, uint32_t(3)); }); });
(void)({ const Value t118341 = P15_57386; ({ const Value t118342[] = {({ const Value t118343[] = {glue({Value((num(x_57397) - 1.9)), TX(7645), add(x_57397, Value(1.8)), TX(7645), add(x_57397, Value(1.8)), TX(7646), Value((num(x_57397) - 1.8)), TX(7647)})}; call(G.s_576, undefined, t118343, uint32_t(1)); }), listed({Value(96.0), Value(14.0), Value(18.0)})}; invoke(t118341, NM(129), SITE(76334), t118342, uint32_t(2)); }); });
}
}
(void)({ const Value t118344 = P15_57386; ({ const Value t118345[] = {TX(143), ({ const Value t118346[] = {TX(7648)}; call(G.s_576, undefined, t118346, uint32_t(1)); }), listed({Value(196.0), Value(190.0), Value(184.0)})}; invoke(t118344, NM(133), SITE(76335), t118345, uint32_t(3)); }); });
(void)({ const Value t118347 = P15_57386; ({ const Value t118348[] = {TX(144), ({ const Value t118349[] = {TX(7649)}; call(G.s_576, undefined, t118349, uint32_t(1)); }), listed({Value(150.0), Value(150.0), Value(152.0)})}; invoke(t118347, NM(133), SITE(76336), t118348, uint32_t(3)); }); });
Value D11_57391 = ({ const Value t118350[] = {TX(7650)}; call(G.m_577, undefined, t118350, uint32_t(1)); });
(void)({ const Value t118351 = P15_57386; ({ const Value t118352[] = {D11_57391, TX(70)}; invoke(t118351, NM(116), SITE(76337), t118352, uint32_t(2)); }); });
(void)({ const Value t118353 = P15_57386; ({ const Value t118354[] = {D11_57391, Value(41.0), Value(67.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)}), Value(0.9)}), listed({Value(0.5), TX(70), Value(0.2)}), listed({Value(1.0), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.5)})})}; invoke(t118353, NM(127), SITE(76338), t118354, uint32_t(4)); }); });
(void)({ const Value t118355 = P15_57386; ({ const Value t118356[] = {({ const Value t118357[] = {TX(7651)}; call(G.s_576, undefined, t118357, uint32_t(1)); }), Value(0.6), TX(116), Value(0.8)}; invoke(t118355, NM(117), SITE(76339), t118356, uint32_t(4)); }); });
(void)({ const Value t118358 = P15_57386; ({ const Value t118359[] = {({ const Value t118360[] = {TX(7652)}; call(G.m_577, undefined, t118360, uint32_t(1)); })}; invoke(t118358, NM(116), SITE(76340), t118359, uint32_t(1)); }); });
(void)({ const Value t118361 = P15_57386; ({ const Value t118362[] = {({ const Value t118363[] = {TX(7652)}; call(G.m_577, undefined, t118363, uint32_t(1)); }), Value(40.0), Value(67.0), listed({listed({Value(0.0), TX(113), Value(0.16)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t118361, NM(127), SITE(76341), t118362, uint32_t(4)); }); });
(void)({ const Value t118364 = P15_57386; ({ const Value t118365[] = {({ const Value t118366[] = {TX(7653)}; call(G.s_576, undefined, t118366, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t118364, NM(128), SITE(76342), t118365, uint32_t(4)); }); });
(void)({ const Value t118367 = P15_57386; ({ const Value t118368[] = {({ const Value t118369[] = {TX(7654)}; call(G.s_576, undefined, t118369, uint32_t(1)); }), Value(0.45), TX(113), Value(0.4)}; invoke(t118367, NM(128), SITE(76343), t118368, uint32_t(4)); }); });
(void)({ const Value t118370 = P15_57386; ({ const Value t118371[] = {({ const Value t118372[] = {TX(7655)}; call(G.s_576, undefined, t118372, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t118370, NM(129), SITE(76344), t118371, uint32_t(2)); }); });
{ double y_57398 = 45.0;
for (; (y_57398 < 65.0); (void)(y_57398 = (y_57398 + 2.1))) {
(void)({ const Value t118374 = P15_57386; ({ const Value t118375[] = {glue({TX(89), ({ const Value t118376[] = {Value((47.4 - ((y_57398 - 43.0) * 0.25)))}; call(G.n2_574, undefined, t118376, uint32_t(1)); }), TX(1), ({ const Value t118377[] = {Value(y_57398)}; call(G.n2_574, undefined, t118377, uint32_t(1)); }), TX(7340), ({ const Value t118378[] = {Value((80.0 + ((y_57398 - 45.0) * 0.36)))}; call(G.n2_574, undefined, t118378, uint32_t(1)); })}), Value(0.28), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.55)}; invoke(t118374, NM(128), SITE(76345), t118375, uint32_t(4)); }); });
} }
{ double x_57399 = 46.0;
for (; (x_57399 < 85.0); (void)(x_57399 = (x_57399 + 2.6))) {
(void)({ const Value t118380 = P15_57386; ({ const Value t118381[] = {glue({TX(89), ({ const Value t118382[] = {Value(x_57399)}; call(G.n2_574, undefined, t118382, uint32_t(1)); }), TX(7656), ({ const Value t118383[] = {Value((x_57399 + 1.6))}; call(G.n2_574, undefined, t118383, uint32_t(1)); }), TX(7657)}), Value(0.22), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.4)}; invoke(t118380, NM(128), SITE(76346), t118381, uint32_t(4)); }); });
} }
for (Walk t118384(listed({listed({Value(62.2), Value(41.6), Value(88.4)}), listed({Value(57.4), Value(43.0), Value(87.8)}), listed({Value(52.6), Value(44.3), Value(86.4)}), listed({Value(47.8), Value(45.6), Value(83.4)})})); t118384.next();) { const Value t118385 = listOf(t118384.now()); Value y_57400 = element(t118385, 0.0); Value a2_57401 = element(t118385, 1.0); Value b_57402 = element(t118385, 2.0);
{
(void)({ const Value t118386 = P15_57386; ({ const Value t118387[] = {({ const Value t118388[] = {glue({a2_57401, TX(1), y_57400, TX(7304), b_57402, TX(1), add(y_57400, Value(0.5)), TX(7304), Value((num(b_57402) - 0.6)), TX(1), Value((num(y_57400) - 1.7)), TX(7304), Value((num(a2_57401) - 0.3)), TX(1), Value((num(y_57400) - 1.9)), TX(7305)})}; call(G.s_576, undefined, t118388, uint32_t(1)); }), Value((num(y_57400) - 2.0)), add(y_57400, Value(0.5)), listed({listed({Value(0.0), TX(70)}), listed({Value(0.5), listed({Value(48.0), Value(53.0), Value(57.0)})}), listed({Value(0.8), listed({Value(170.0), Value(178.0), Value(183.0)})}), listed({Value(1.0), TX(116)})})}; invoke(t118386, NM(135), SITE(76347), t118387, uint32_t(4)); }); });
}
}
(void)({ const Value t118389 = P15_57386; ({ const Value t118390[] = {Value(0.0), Value(54.4), Value(52.0), Value(11.0)}; invoke(t118389, NM(136), SITE(76348), t118390, uint32_t(4)); }); });
(void)({ const Value t118391 = P15_57386; ({ const Value t118392[] = {({ const Value t118393[] = {TX(7658)}; call(G.m_577, undefined, t118393, uint32_t(1)); }), Value(16.0), Value(42.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(281), Value(0.12)}), listed({Value(0.85), TX(113), Value(0.14)}), listed({Value(1.0), TX(113), Value(0.38)})})}; invoke(t118391, NM(127), SITE(76349), t118392, uint32_t(4)); }); });
(void)({ const Value t118394 = P15_57386; ({ const Value t118395[] = {({ const Value t118396[] = {TX(7659)}; call(G.s_576, undefined, t118396, uint32_t(1)); }), Value(0.45), TX(123), Value(0.7)}; invoke(t118394, NM(128), SITE(76350), t118395, uint32_t(4)); }); });
(void)({ const Value t118397 = P15_57386; ({ const Value t118398[] = {({ const Value t118399[] = {TX(7660)}; call(G.s_576, undefined, t118399, uint32_t(1)); }), listed({Value(120.0), Value(20.0), Value(22.0)})}; invoke(t118397, NM(129), SITE(76351), t118398, uint32_t(2)); }); });
for (Walk t118400(listed({Value((-1.0)), Value(1.0)})); t118400.next();) { Value k_57403 = t118400.now();
{
(void)({ const Value t118401 = P15_57386; ({ const Value t118402[] = {({ const Value t118403[] = {Value((num(k_57403) * 62.0)), Value(32.6), Value(10.6), Value(6.6)}; call(G.ring_579, undefined, t118403, uint32_t(4)); }), TX(281), Value(0.8)}; invoke(t118401, NM(116), SITE(76352), t118402, uint32_t(3)); }); });
(void)({ const Value t118404 = P15_57386; ({ const Value t118405[] = {({ const Value t118406[] = {Value((num(k_57403) * 62.0)), Value(32.6), Value(9.9), Value(6.0)}; call(G.ring_579, undefined, t118406, uint32_t(4)); }), TX(70)}; invoke(t118404, NM(116), SITE(76353), t118405, uint32_t(2)); }); });
(void)({ const Value t118407 = P15_57386; ({ const Value t118408[] = {({ const Value t118409[] = {Value((num(k_57403) * 62.0)), Value(32.6), Value(9.3), Value(5.4)}; call(G.ring_579, undefined, t118409, uint32_t(4)); }), Value(1.3), TX(116), Value(1.0)}; invoke(t118407, NM(117), SITE(76354), t118408, uint32_t(4)); }); });
(void)({ const Value t118410 = P15_57386; ({ const Value t118411[] = {({ const Value t118412[] = {Value((num(k_57403) * 62.0)), Value(32.8), Value(9.6), Value(5.7)}; call(G.ring_579, undefined, t118412, uint32_t(4)); }), Value(0.35), TX(92), Value(0.7)}; invoke(t118410, NM(117), SITE(76355), t118411, uint32_t(4)); }); });
(void)({ const Value t118413 = P15_57386; ({ const Value t118414[] = {({ const Value t118415[] = {Value((num(k_57403) * 62.0)), Value(32.6), Value(8.3), Value(4.5)}; call(G.ring_579, undefined, t118415, uint32_t(4)); }), Value(28.0), Value(37.0), listed({listed({Value(0.0), listed({Value(52.0), Value(55.0), Value(58.0)})}), listed({Value(0.5), listed({Value(14.0), Value(15.0), Value(16.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t118413, NM(127), SITE(76356), t118414, uint32_t(4)); }); });
}
}
Value U2_57392 = ({ const Value t118416[] = {TX(7661)}; call(G.m_577, undefined, t118416, uint32_t(1)); });
(void)({ const Value t118417 = P15_57386; ({ const Value t118418[] = {U2_57392, listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t118417, NM(116), SITE(76357), t118418, uint32_t(2)); }); });
(void)({ const Value t118419 = P15_57386; ({ const Value t118420[] = {U2_57392, Value(13.0), Value(29.0), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.5)})})}; invoke(t118419, NM(127), SITE(76358), t118420, uint32_t(4)); }); });
(void)({ const Value t118421 = P15_57386; ({ const Value t118422[] = {({ const Value t118423[] = {TX(7662)}; call(G.s_576, undefined, t118423, uint32_t(1)); }), Value(0.7), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.8)}; invoke(t118421, NM(117), SITE(76359), t118422, uint32_t(4)); }); });
(void)({ const Value t118424 = P15_57386; ({ const Value t118425[] = {({ const Value t118426[] = {TX(7663)}; call(G.s_576, undefined, t118426, uint32_t(1)); }), Value(0.45), TX(70), Value(0.9)}; invoke(t118424, NM(117), SITE(76360), t118425, uint32_t(4)); }); });
for (Walk t118427(listed({Value(15.0), Value(34.0)})); t118427.next();) { Value x_57404 = t118427.now();
{
(void)({ const Value t118428 = P15_57386; ({ const Value t118429[] = {({ const Value t118430[] = {glue({Value((num(x_57404) - 0.9)), TX(7664), add(x_57404, Value(0.9)), TX(7664), add(x_57404, Value(1.1)), TX(7665), Value((num(x_57404) - 1.1)), TX(7666)})}; call(G.s_576, undefined, t118430, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t118428, NM(129), SITE(76361), t118429, uint32_t(2)); }); });
(void)({ const Value t118431 = P15_57386; ({ const Value t118432[] = {glue({TX(89), add(x_57404, Value(1.0)), TX(7667)}), Value(0.4), TX(70), Value(0.9)}; invoke(t118431, NM(128), SITE(76362), t118432, uint32_t(4)); }); });
}
}
for (Walk t118433(listed({listed({Value(33.0), Value(36.0)}), listed({Value(82.0), Value(36.0)})})); t118433.next();) { const Value t118434 = listOf(t118433.now()); Value x_57405 = element(t118434, 0.0); Value y_57406 = element(t118434, 1.0);
(void)({ const Value t118435 = P15_57386; ({ const Value t118436[] = {({ const Value t118437[] = {x_57405, y_57406, Value(0.9)}; call(G.ring_579, undefined, t118437, uint32_t(3)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t118435, NM(128), SITE(76363), t118436, uint32_t(4)); }); });
}
return undefined;
}
// draw 17450
Value w8505(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57510 = c[0]; 
(void)({ const Value t119238 = P15_57510; ({ const Value t119239[] = {({ const Value t119240[] = {TX(7818)}; call(G.s_576, undefined, t119240, uint32_t(1)); }), TX(70), Value(0.0)}; invoke(t119238, NM(129), SITE(76638), t119239, uint32_t(3)); }); });
(void)({ const Value t119241 = P15_57510; ({ const Value t119242[] = {({ const Value t119243[] = {Value(0.0), Value(0.0), Value(20.7)}; call(G.ring_579, undefined, t119243, uint32_t(3)); }), Value(3.0), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t119241, NM(117), SITE(76639), t119242, uint32_t(4)); }); });
(void)({ const Value t119244 = P15_57510; ({ const Value t119245[] = {({ const Value t119246[] = {Value(0.0), Value(0.0), Value(21.4)}; call(G.ring_579, undefined, t119246, uint32_t(3)); }), Value(0.5), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(0.5)}; invoke(t119244, NM(117), SITE(76640), t119245, uint32_t(4)); }); });
(void)({ const Value t119247 = P15_57510; ({ const Value t119248[] = {({ const Value t119249[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ring_579, undefined, t119249, uint32_t(3)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t119247, NM(117), SITE(76641), t119248, uint32_t(4)); }); });
(void)({ const Value t119250 = P15_57510; ({ const Value t119251[] = {({ const Value t119252[] = {TX(7819)}; call(G.s_576, undefined, t119252, uint32_t(1)); }), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t119250, NM(129), SITE(76642), t119251, uint32_t(2)); }); });
(void)({ const Value t119253 = P15_57510; ({ const Value t119254[] = {({ const Value t119255[] = {TX(7820)}; call(G.m_577, undefined, t119255, uint32_t(1)); }), listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t119253, NM(116), SITE(76643), t119254, uint32_t(2)); }); });
(void)({ const Value t119256 = P15_57510; ({ const Value t119257[] = {({ const Value t119258[] = {TX(7821)}; call(G.m_577, undefined, t119258, uint32_t(1)); }), TX(70)}; invoke(t119256, NM(116), SITE(76644), t119257, uint32_t(2)); }); });
(void)({ const Value t119259 = P15_57510; ({ const Value t119260[] = {({ const Value t119261[] = {TX(7822)}; call(G.s_576, undefined, t119261, uint32_t(1)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t119259, NM(128), SITE(76645), t119260, uint32_t(4)); }); });
Value H7_57511 = ({ const Value t119262[] = {TX(7823)}; call(G.m_577, undefined, t119262, uint32_t(1)); });
(void)({ const Value t119263 = P15_57510; ({ const Value t119264[] = {H7_57511, listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t119263, NM(116), SITE(76646), t119264, uint32_t(2)); }); });
(void)({ const Value t119265 = P15_57510; ({ const Value t119266[] = {H7_57511, Value((-9.6)), Value(8.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(102.0), Value(106.0), Value(110.0)}), Value(0.45)})})}; invoke(t119265, NM(127), SITE(76647), t119266, uint32_t(4)); }); });
(void)({ const Value t119267 = P15_57510; ({ const Value t119268[] = {H7_57511, Value(0.35), TX(70), Value(0.8)}; invoke(t119267, NM(117), SITE(76648), t119268, uint32_t(4)); }); });
(void)({ const Value t119269 = P15_57510; ({ const Value t119270[] = {({ const Value t119271[] = {Value(0.0), Value(1.6), Value(2.6)}; call(G.ring_579, undefined, t119271, uint32_t(3)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t119269, NM(117), SITE(76649), t119270, uint32_t(4)); }); });
return undefined;
}
// room 19364
Value w8552(const Call& c) { Globals& G = *now_; (void)c;      
double sum5_57831 = 0.0;
for (Walk t121251(({ const Value t121252 = G.kept3_617; invoke(t121252, NM(1415), SITE(77364), nullptr, uint32_t(0)); })); t121251.next();) { Value m3_57832 = t121251.now();
(void)(sum5_57831 = ({ double t121254 = sum5_57831; (t121254 + (truthy(m3_57832) ? (({ Value t121253 = get(get(m3_57832, NM(189), SITE(77365)), NM(29), SITE(77366)); (num(t121253) * num(get(get(m3_57832, NM(189), SITE(77367)), NM(42), SITE(77368)))); }) * 8.0) : 0.0)); }));
}
for (Walk t121255(G.kept3_617); t121255.next();) { const Value t121256 = listOf(t121255.now()); Value k_57833 = element(t121256, 0.0); Value m3_57834 = element(t121256, 1.0);
{
if (({ double t121257 = sum5_57831; (t121257 <= G.ROOM_619); })) {
break;
}
if (truthy(({ const Value t121258 = m3_57834; !truthy(t121258) ? t121258 : Value(less(get(G.kept3_617, NM(111), SITE(77369)), Value(1.0), 1)); }))) {
{
(void)(sum5_57831 = ({ double t121260 = sum5_57831; (t121260 - (({ Value t121259 = get(get(m3_57834, NM(189), SITE(77370)), NM(29), SITE(77371)); (num(t121259) * num(get(get(m3_57834, NM(189), SITE(77372)), NM(42), SITE(77373)))); }) * 8.0)); }));
(void)({ Value t121263 = get(m3_57834, NM(189), SITE(77376)); ({ const double t121262 = ({ const double t121261 = 0.0; set(get(m3_57834, NM(239), SITE(77374)), NM(29), Value(t121261), SITE(77375)); t121261; }); set(t121263, NM(29), Value(t121262), SITE(77377)); t121262; }); });
if (truthy(get(m3_57834, NM(216), SITE(77378)))) {
(void)({ const double t121264 = 0.0; set(get(m3_57834, NM(216), SITE(77379)), NM(29), Value(t121264), SITE(77380)); t121264; });
}
(void)({ const Value t121265 = G.kept3_617; ({ const Value t121266[] = {k_57833}; invoke(t121265, NM(115), SITE(77381), t121266, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// tinted 23830
Value w8647(const Call& c) { Globals& G = *now_; (void)c;     Value pic4_58135 = c[0]; Value c2_58136 = c[1]; 
(void)({ Value t121848 = G.dye_694; if (t121848.none()) { t121848 = ({ const Value t121849 = global(NM(5), SITE(77695)); ({ const Value t121850[] = {TX(19)}; invoke(t121849, NM(41), SITE(77696), t121850, uint32_t(1)); }); }); G.dye_694 = t121848; } t121848; });
(void)({ Value t121852 = G.dye_694; ({ const Value t121851 = get(pic4_58135, NM(29), SITE(77697)); set(t121852, NM(29), t121851, SITE(77698)); t121851; }); });
(void)({ Value t121854 = G.dye_694; ({ const Value t121853 = get(pic4_58135, NM(42), SITE(77699)); set(t121854, NM(42), t121853, SITE(77700)); t121853; }); });
Value x_58137 = ({ const Value t121855 = G.dye_694; ({ const Value t121856[] = {TX(20)}; invoke(t121855, NM(43), SITE(77701), t121856, uint32_t(1)); }); });
(void)({ const Value t121857 = x_58137; ({ const Value t121858[] = {pic4_58135, Value(0.0), Value(0.0)}; invoke(t121857, NM(47), SITE(77702), t121858, uint32_t(3)); }); });
(void)({ const Value t121859 = TX(8166); set(x_58137, NM(517), t121859, SITE(77703)); t121859; });
(void)({ const Value t121860 = c2_58136; set(x_58137, NM(27), t121860, SITE(77704)); t121860; });
(void)({ const Value t121861 = x_58137; ({ const Value t121862[] = {Value(0.0), Value(0.0), get(G.dye_694, NM(29), SITE(77705)), get(G.dye_694, NM(42), SITE(77706))}; invoke(t121861, NM(46), SITE(77707), t121862, uint32_t(4)); }); });
return G.dye_694;
}
// stalks 25484
Value w8728(const Call& c) { (void)c;     Value P15_58370 = c[0]; Value y_58371 = c[1]; Value t122307 = c[2]; if (t122307.undef()) t122307 = Value(24.0); Value l_58372 = t122307; Value t122308 = c[3]; if (t122308.undef()) t122308 = listed({Value(30.0), Value(33.0), Value(35.0)}); Value col_58373 = t122308; 
(void)({ const Value t122309 = P15_58370; ({ const Value t122310[] = {glue({TX(8180), y_58371, TX(69), Value((-num(l_58372))), TX(1), add(y_58371, Value(2.6))}), Value(1.7), col_58373, Value(1.0)}; invoke(t122309, NM(117), SITE(77925), t122310, uint32_t(4)); }); });
(void)({ const Value t122311 = P15_58370; ({ const Value t122312[] = {glue({TX(8181), y_58371, TX(69), l_58372, TX(1), add(y_58371, Value(2.6))}), Value(1.7), col_58373, Value(1.0)}; invoke(t122311, NM(117), SITE(77926), t122312, uint32_t(4)); }); });
return undefined;
}
// p 29100
Value f8891(Value r4_59134, double t_59135, double c2_59130, double s2_59131) { 
return glue({({ const Value t128273 = Value(((num(r4_59134) * c2_59130) - (t_59135 * s2_59131))); ({ const Value t128274[] = {Value(2.0)}; invoke(t128273, NM(437), SITE(80048), t128274, uint32_t(1)); }); }), TX(1), ({ const Value t128275 = Value(((num(r4_59134) * s2_59131) + (t_59135 * c2_59130))); ({ const Value t128276[] = {Value(2.0)}; invoke(t128275, NM(437), SITE(80049), t128276, uint32_t(1)); }); })});
}
// pump 31510
Value w8999(const Call& c) { (void)c;     Value t_59749 = c[0]; 
return Value(!!truthy(get(t_59749, NM(2711), SITE(81672))));
}
// dash 33070
Value w9057(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60219 = c[0]; 
Value T6_60220 = TX(10643);
(void)({ const Value t135045 = P15_60219; ({ const Value t135046[] = {T6_60220, listed({Value(29.0), Value(31.0), Value(32.0)})}; invoke(t135045, NM(116), SITE(82718), t135046, uint32_t(2)); }); });
(void)({ const Value t135047 = P15_60219; ({ const Value t135048[] = {TX(10644), Value((-32.0)), Value((-19.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), listed({Value(62.0), Value(66.0), Value(68.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(122.0), Value(127.0), Value(130.0)}), Value(0.75)})})}; invoke(t135047, NM(127), SITE(82719), t135048, uint32_t(4)); }); });
Value B14_60221 = TX(10645);
(void)({ const Value t135049 = P15_60219; ({ const Value t135050[] = {B14_60221, Value((-31.6)), Value((-24.4)), listed({listed({Value(0.0), listed({Value(38.0), Value(40.0), Value(42.0)})}), listed({Value(0.35), listed({Value(92.0), Value(96.0), Value(98.0)})}), listed({Value(0.62), listed({Value(176.0), Value(178.0), Value(176.0)})}), listed({Value(0.8), listed({Value(132.0), Value(135.0), Value(135.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(76.0)})})})}; invoke(t135049, NM(127), SITE(82720), t135050, uint32_t(4)); }); });
(void)({ const Value t135051 = P15_60219; ({ const Value t135052[] = {B14_60221, Value(0.4), TX(70), Value(0.9)}; invoke(t135051, NM(117), SITE(82721), t135052, uint32_t(4)); }); });
for (Walk t135053(listed({listed({Value(33.0), Value(15.0)}), listed({Value(51.0), Value(15.0)}), listed({Value(101.0), Value(17.0)})})); t135053.next();) { const Value t135054 = listOf(t135053.now()); Value x_60224 = element(t135054, 0.0); Value w_60225 = element(t135054, 1.0);
{
(void)({ const Value t135055 = P15_60219; ({ const Value t135056[] = {({ const Value t135057[] = {x_60224, Value((-28.0)), w_60225, Value(3.8), Value(0.8)}; call(G.box5_806, undefined, t135057, uint32_t(5)); }), TX(70)}; invoke(t135055, NM(116), SITE(82722), t135056, uint32_t(2)); }); });
{ double i_60226 = 1.0;
for (; (i_60226 < 6.0); (i_60226 = (i_60226 + 1.0))) {
(void)({ const Value t135059 = P15_60219; ({ const Value t135060[] = {glue({TX(89), Value(({ double t135061 = (num(x_60224) - (num(w_60225) / 2.0)); (t135061 + ((num(w_60225) * i_60226) / 6.0)); })), TX(10646), Value(({ double t135062 = (num(x_60224) - (num(w_60225) / 2.0)); (t135062 + ((num(w_60225) * i_60226) / 6.0)); })), TX(10647)}), Value(0.3), TX(129), Value(0.6)}; invoke(t135059, NM(117), SITE(82723), t135060, uint32_t(4)); }); });
} }
(void)({ const Value t135063 = P15_60219; ({ const Value t135064[] = {glue({TX(89), Value(((num(x_60224) - (num(w_60225) / 2.0)) + 0.6)), TX(10648), Value((num(add(x_60224, Value((num(w_60225) / 2.0)))) - 0.6)), TX(10649)}), Value(0.35), TX(152), Value(0.5)}; invoke(t135063, NM(117), SITE(82724), t135064, uint32_t(4)); }); });
}
}
(void)({ const Value t135065 = P15_60219; ({ const Value t135066[] = {({ const Value t135067[] = {Value(112.4), Value((-28.0)), Value(2.5)}; call(G.ell_805, undefined, t135067, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(49.0)})}; invoke(t135065, NM(116), SITE(82725), t135066, uint32_t(2)); }); });
(void)({ const Value t135068 = P15_60219; ({ const Value t135069[] = {({ const Value t135070[] = {Value(112.4), Value((-28.0)), Value(1.5)}; call(G.ell_805, undefined, t135070, uint32_t(3)); }), Value(0.5), TX(152), Value(0.7)}; invoke(t135068, NM(117), SITE(82726), t135069, uint32_t(4)); }); });
(void)({ const Value t135071 = P15_60219; ({ const Value t135072[] = {({ const Value t135073[] = {Value((-50.0)), Value((-30.4)), Value(11.0), Value(7.4), Value(2.0)}; call(G.box5_806, undefined, t135073, uint32_t(5)); }), listed({Value(60.0), Value(64.0), Value(67.0)})}; invoke(t135071, NM(116), SITE(82727), t135072, uint32_t(2)); }); });
(void)({ const Value t135074 = P15_60219; ({ const Value t135075[] = {({ const Value t135076[] = {Value((-50.0)), Value((-30.4)), Value(9.6), Value(6.0), Value(1.6)}; call(G.box5_806, undefined, t135076, uint32_t(5)); }), TX(70)}; invoke(t135074, NM(116), SITE(82728), t135075, uint32_t(2)); }); });
{ double k_60227 = (-1.0);
for (; (k_60227 < 2.0); (k_60227 = (k_60227 + 1.0))) {
(void)({ const Value t135078 = P15_60219; ({ const Value t135079[] = {glue({TX(10650), Value(((-30.4) + (k_60227 * 1.7))), TX(10651), Value(((-30.4) + (k_60227 * 1.7)))}), Value(0.4), TX(129), Value(0.7)}; invoke(t135078, NM(117), SITE(82729), t135079, uint32_t(4)); }); });
} }
(void)({ const Value t135080 = P15_60219; ({ const Value t135081[] = {TX(10652), listed({Value(116.0), Value(22.0), Value(27.0)})}; invoke(t135080, NM(116), SITE(82730), t135081, uint32_t(2)); }); });
(void)({ const Value t135082 = P15_60219; ({ const Value t135083[] = {TX(10652), Value((-46.0)), Value((-33.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t135082, NM(127), SITE(82731), t135083, uint32_t(4)); }); });
(void)({ const Value t135084 = P15_60219; ({ const Value t135085[] = {TX(10653), Value(0.5), TX(70), Value(0.8)}; invoke(t135084, NM(117), SITE(82732), t135085, uint32_t(4)); }); });
Value C7_60222 = TX(10654);
(void)({ const Value t135086 = P15_60219; ({ const Value t135087[] = {C7_60222, listed({Value(21.0), Value(22.0), Value(23.0)})}; invoke(t135086, NM(116), SITE(82733), t135087, uint32_t(2)); }); });
(void)({ const Value t135088 = P15_60219; ({ const Value t135089[] = {C7_60222, Value(0.4), TX(70), Value(0.8)}; invoke(t135088, NM(117), SITE(82734), t135089, uint32_t(4)); }); });
for (Walk t135090(listed({TX(10655), TX(10656)})); t135090.next();) { Value d_60228 = t135090.now();
{
(void)({ const Value t135091 = P15_60219; ({ const Value t135092[] = {d_60228, Value((-62.0)), Value((-33.0)), listed({listed({Value(0.0), listed({Value(82.0), Value(80.0), Value(76.0)})}), listed({Value(0.6), listed({Value(166.0), Value(163.0), Value(156.0)})}), listed({Value(1.0), listed({Value(120.0), Value(118.0), Value(113.0)})})})}; invoke(t135091, NM(127), SITE(82735), t135092, uint32_t(4)); }); });
(void)({ const Value t135093 = P15_60219; ({ const Value t135094[] = {d_60228, Value(0.3), TX(70), Value(0.8)}; invoke(t135093, NM(117), SITE(82736), t135094, uint32_t(4)); }); });
}
}
for (Walk t135095(listed({listed({Value(29.0), Value((-37.0))}), listed({Value(28.4), Value((-41.0))}), listed({Value(28.2), Value((-45.4))}), listed({Value(57.4), Value((-37.0))}), listed({Value(58.6), Value((-41.0))}), listed({Value(59.6), Value((-45.4))})})); t135095.next();) { const Value t135096 = listOf(t135095.now()); Value x_60229 = element(t135096, 0.0); Value y_60230 = element(t135096, 1.0);
{
(void)({ const Value t135097 = P15_60219; ({ const Value t135098[] = {({ const Value t135099[] = {x_60229, y_60230, Value(1.2), Value(0.95)}; call(G.ell_805, undefined, t135099, uint32_t(4)); }), TX(70)}; invoke(t135097, NM(116), SITE(82737), t135098, uint32_t(2)); }); });
(void)({ const Value t135100 = P15_60219; ({ const Value t135101[] = {({ const Value t135102[] = {x_60229, add(y_60230, Value(0.1)), Value(0.5), Value(0.15)}; call(G.ell_805, undefined, t135102, uint32_t(4)); }), TX(92), Value(0.7)}; invoke(t135100, NM(116), SITE(82738), t135101, uint32_t(3)); }); });
}
}
(void)({ const Value t135103 = P15_60219; ({ const Value t135104[] = {({ const Value t135105[] = {Value(43.0), Value((-39.0)), Value(21.0), Value(8.0), Value(0.8)}; call(G.box5_806, undefined, t135105, uint32_t(5)); }), TX(70)}; invoke(t135103, NM(116), SITE(82739), t135104, uint32_t(2)); }); });
(void)({ const Value t135106 = P15_60219; ({ const Value t135107[] = {({ const Value t135108[] = {Value(43.0), Value((-38.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box5_806, undefined, t135108, uint32_t(5)); }), listed({Value(26.0), Value(40.0), Value(50.0)})}; invoke(t135106, NM(116), SITE(82740), t135107, uint32_t(2)); }); });
(void)({ const Value t135109 = P15_60219; ({ const Value t135110[] = {({ const Value t135111[] = {Value(36.4), Value((-46.4)), Value(7.0), Value(3.2), Value(0.4)}; call(G.box5_806, undefined, t135111, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t135109, NM(116), SITE(82741), t135110, uint32_t(2)); }); });
(void)({ const Value t135112 = P15_60219; ({ const Value t135113[] = {({ const Value t135114[] = {Value(49.6), Value((-46.4)), Value(7.0), Value(3.2), Value(0.4)}; call(G.box5_806, undefined, t135114, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t135112, NM(116), SITE(82742), t135113, uint32_t(2)); }); });
(void)({ const Value t135115 = P15_60219; ({ const Value t135116[] = {({ const Value t135117[] = {Value(43.0), Value((-46.6)), Value(3.4), Value(2.7)}; call(G.ell_805, undefined, t135117, uint32_t(4)); }), TX(152)}; invoke(t135115, NM(116), SITE(82743), t135116, uint32_t(2)); }); });
(void)({ const Value t135118 = P15_60219; ({ const Value t135119[] = {({ const Value t135120[] = {Value(43.0), Value((-46.6)), Value(2.5), Value(2.0)}; call(G.ell_805, undefined, t135120, uint32_t(4)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t135118, NM(116), SITE(82744), t135119, uint32_t(2)); }); });
(void)({ const Value t135121[] = {P15_60219, Value(43.0), Value((-52.0)), Value(19.0), Value(4.0), Value(4.0)}; call(G.slats2_832, undefined, t135121, uint32_t(6)); });
Value H7_60223 = TX(10657);
(void)({ const Value t135122 = P15_60219; ({ const Value t135123[] = {H7_60223, listed({Value(30.0), Value(32.0), Value(33.0)})}; invoke(t135122, NM(116), SITE(82745), t135123, uint32_t(2)); }); });
(void)({ const Value t135124 = P15_60219; ({ const Value t135125[] = {H7_60223, Value((-25.0)), Value((-15.6)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(134.0), Value(139.0), Value(142.0)}), Value(0.9)})})}; invoke(t135124, NM(127), SITE(82746), t135125, uint32_t(4)); }); });
(void)({ const Value t135126 = P15_60219; ({ const Value t135127[] = {TX(10658), listed({Value(7.0), Value(8.0), Value(9.0)})}; invoke(t135126, NM(116), SITE(82747), t135127, uint32_t(2)); }); });
(void)({ const Value t135128[] = {P15_60219, Value(50.0), Value(18.0), Value(22.0), Value(6.4)}; call(G.mirror_811, undefined, t135128, uint32_t(5)); });
(void)({ const Value t135129 = P15_60219; ({ const Value t135130[] = {({ const Value t135131[] = {Value(23.6), Value((-23.0)), Value(3.6), Value(3.4), Value(1.2)}; call(G.box5_806, undefined, t135131, uint32_t(5)); }), listed({Value(150.0), Value(152.0), Value(150.0)})}; invoke(t135129, NM(116), SITE(82748), t135130, uint32_t(2)); }); });
(void)({ const Value t135132 = P15_60219; ({ const Value t135133[] = {({ const Value t135134[] = {Value(23.6), Value((-23.0)), Value(3.6), Value(3.4), Value(1.2)}; call(G.box5_806, undefined, t135134, uint32_t(5)); }), Value(0.3), TX(70), Value(0.8)}; invoke(t135132, NM(117), SITE(82749), t135133, uint32_t(4)); }); });
{ double i_60231 = (-1.0);
for (; (i_60231 < 2.0); (i_60231 = (i_60231 + 1.0))) {
(void)({ const Value t135136 = P15_60219; ({ const Value t135137[] = {glue({TX(89), Value((23.6 + i_60231)), TX(10659), Value((23.6 + i_60231)), TX(10452)}), Value(0.25), TX(70), Value(0.6)}; invoke(t135136, NM(117), SITE(82750), t135137, uint32_t(4)); }); });
} }
return undefined;
}
// draw 35335
Value w9175(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60924 = c[0]; Value L5_60925 = c[1]; Value X_60926 = c[2]; 
const Value t139339 = listOf(({ const Value t139338[] = {P15_60924, L5_60925, X_60926, made(SHAPE(1479), {Value(0.9), Value(0.92), Value(3.0), Value(3.0), Value(1.0)})}; call(G.gap_926, undefined, t139338, uint32_t(4)); })); Value x_60927 = element(t139339, 0.0); Value y_60928 = element(t139339, 1.0);
(void)({ const Value t139340[] = {P15_60924, ({ const Value t139341[] = {Value((num(x_60927) * 0.6)), Value(0.0), Value((num(x_60927) * 0.36)), y_60928}; call(G.between_937, undefined, t139341, uint32_t(4)); }), Value(0.0), y_60928, Value(0.07)}; call(G.raise_929, undefined, t139340, uint32_t(5)); });
(void)({ const Value t139342[] = {P15_60924, ({ const Value t139343[] = {Value((num(x_60927) * 0.6)), Value(0.0), Value((num(x_60927) * 0.36)), y_60928}; call(G.two3_935, undefined, t139343, uint32_t(4)); }), Value(0.36)}; call(G.fold_928, undefined, t139342, uint32_t(3)); });
(void)({ const Value t139344[] = {P15_60924, Value((num(x_60927) * 0.3)), Value((num(L5_60925) * 0.36))}; call(G.jets_934, undefined, t139344, uint32_t(3)); });
return undefined;
}
// draw 35392
Value w9182(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60963 = c[0]; Value L5_60964 = c[1]; Value X_60965 = c[2]; 
const Value t139422 = listOf(({ const Value t139421[] = {P15_60963, L5_60964, X_60965, made(SHAPE(1479), {Value(0.96), Value(0.6), Value(4.0), Value(30.0), Value(10.0)})}; call(G.gap_926, undefined, t139421, uint32_t(4)); })); Value x_60966 = element(t139422, 0.0); Value y_60967 = element(t139422, 1.0); Value d_60968 = ({ const Value t139423[] = {Value((num(x_60966) * 0.2)), Value(0.0), Value((num(x_60966) * 0.05)), Value((num(L5_60964) * 0.72)), Value(3.0)}; call(G.between_937, undefined, t139423, uint32_t(5)); });
(void)({ const Value t139424[] = {P15_60963, d_60968, Value(0.0), Value((num(L5_60964) * 0.72)), Value(0.16)}; call(G.raise_929, undefined, t139424, uint32_t(5)); });
(void)({ const Value t139425[] = {P15_60963, ({ const Value t139426[] = {Value((num(x_60966) * 0.2)), Value(0.0), Value((num(x_60966) * 0.05)), Value((num(L5_60964) * 0.72)), Value(3.0)}; call(G.two3_935, undefined, t139426, uint32_t(5)); }), Value(0.5), Value(1.6)}; call(G.fold_928, undefined, t139425, uint32_t(4)); });
(void)({ const Value t139427[] = {P15_60963, ({ const Value t139428[] = {Value((num(x_60966) * 0.24)), Value(0.0), Value((num(x_60966) * 0.08)), Value((num(L5_60964) * 0.72)), Value(3.0)}; call(G.two3_935, undefined, t139428, uint32_t(5)); }), Value(1.8), Value(0.18)}; call(G.dim2_925, undefined, t139427, uint32_t(4)); });
(void)({ const Value t139429[] = {P15_60963, Value((num(x_60966) * 1.0)), Value((num(x_60966) * 0.92)), Value(0.0), add(L5_60964, Value(20.0)), Value(4.0), Value(24.0), made(SHAPE(1475), {Value(5.0)})}; call(G.wing2_924, undefined, t139429, uint32_t(8)); });
(void)({ const Value t139430[] = {P15_60963, Value((num(x_60966) * 0.22)), Value((num(x_60966) * 0.08)), Value(0.0), Value((num(L5_60964) * 0.74)), Value(2.4), Value(6.0), made(SHAPE(1497), {Value(3.0), Value(24.0)})}; call(G.swell_923, undefined, t139430, uint32_t(8)); });
(void)({ const Value t139431[] = {P15_60963, ({ const Value t139432[] = {Value((num(x_60966) * 0.7)), Value((num(L5_60964) * 0.04)), Value((num(x_60966) * 0.56)), Value((num(L5_60964) * 0.7)), Value(6.0)}; call(G.two3_935, undefined, t139432, uint32_t(5)); }), Value(0.22), Value(3.0)}; call(G.fold_928, undefined, t139431, uint32_t(4)); });
(void)({ const Value t139433[] = {P15_60963, Value((num(x_60966) * 0.47)), Value((num(L5_60964) * 0.07)), Value((num(L5_60964) * 0.21)), Value((num(x_60966) * 0.115)), Value(9.0)}; call(G.slits_931, undefined, t139433, uint32_t(6)); });
return undefined;
}
// function 35598
Value w9212(const Call& c) { (void)c;   const Value s2_61121 = c.fn->held_()[0];  Value i_61122 = c[0]; 
return ({ const Value t139772[] = {({ const Value t139773 = s2_61121; ({ const Value t139774[] = {i_61122, add(i_61122, Value(2.0))}; invoke(t139773, NM(74), SITE(84198), t139774, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(84197)), undefined, t139772, uint32_t(2)); });
}
// door 36037
Value w9278(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61427 = c[0]; 
(void)({ const Value t140491 = D11_61427; ({ const Value t140492[] = {TX(11367), TX(120)}; invoke(t140491, NM(116), SITE(84576), t140492, uint32_t(2)); }); });
(void)({ const Value t140493 = D11_61427; ({ const Value t140494[] = {({ const Value t140495 = D11_61427; ({ const Value t140496[] = {Value(0.0), Value(7.0)}; invoke(t140495, NM(1270), SITE(84577), t140496, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t140493, NM(127), SITE(84578), t140494, uint32_t(2)); }); });
(void)({ const Value t140497 = D11_61427; ({ const Value t140498[] = {TX(11368), Value(0.55), TX(70), Value(0.9)}; invoke(t140497, NM(117), SITE(84579), t140498, uint32_t(4)); }); });
(void)({ const Value t140499 = D11_61427; ({ const Value t140500[] = {TX(11369), Value(0.4), TX(70), Value(0.7)}; invoke(t140499, NM(48), SITE(84580), t140500, uint32_t(4)); }); });
(void)({ const Value t140501 = D11_61427; ({ const Value t140502[] = {({ const Value t140503 = D11_61427; ({ const Value t140504[] = {Value(10.0), Value(10.0), Value(2.2)}; invoke(t140503, NM(15), SITE(84581), t140504, uint32_t(3)); }); }), TX(116), Value(1.0), Value(1.0)}; invoke(t140501, NM(116), SITE(84582), t140502, uint32_t(4)); }); });
(void)({ const Value t140505 = D11_61427; ({ const Value t140506[] = {TX(11370), Value(1.6), TX(116), Value(1.0), Value(3.0)}; invoke(t140505, NM(117), SITE(84583), t140506, uint32_t(5)); }); });
(void)({ const Value t140507[] = {D11_61427, Value(9.0), Value(20.0), Value(4.6), Value(8.0), TX(116)}; call(G.crank_953, undefined, t140507, uint32_t(6)); });
(void)({ const Value t140508 = D11_61427; ({ const Value t140509[] = {TX(11371), listed({Value(34.0), Value(36.0), Value(38.0)}), Value(1.0), Value(6.0)}; invoke(t140508, NM(116), SITE(84584), t140509, uint32_t(4)); }); });
(void)({ const Value t140510 = D11_61427; ({ const Value t140511[] = {TX(11372), Value(0.6), listed({Value(116.0), Value(120.0), Value(122.0)}), Value(0.55), Value(6.0)}; invoke(t140510, NM(117), SITE(84585), t140511, uint32_t(5)); }); });
return undefined;
}
// wall 37284
Value w9352(const Call& c) { (void)c;     Value D11_61660 = c[0]; Value q2_61661 = c[1]; Value P15_61662 = c[2]; Value far8_61663 = c[3]; 
Value m3_61664 = (truthy(far8_61663) ? ({ const Value t142038 = get(q2_61661, NM(2902), SITE(85306)); !t142038.none() ? t142038 : get(q2_61661, NM(397), SITE(85307)); }) : get(q2_61661, NM(397), SITE(85308))); Value sail2_61665 = (truthy(far8_61663) ? ({ const Value t142039 = get(q2_61661, NM(2903), SITE(85309)); !t142039.none() ? t142039 : get(q2_61661, NM(2904), SITE(85310)); }) : get(q2_61661, NM(2904), SITE(85311))); Value post2_61666 = (truthy(far8_61663) ? ({ const Value t142040 = get(q2_61661, NM(2905), SITE(85312)); !t142040.none() ? t142040 : get(q2_61661, NM(1068), SITE(85313)); }) : get(q2_61661, NM(1068), SITE(85314)));
if (truthy(get(q2_61661, NM(294), SITE(85315)))) {
return ({ const Value t142041 = q2_61661; ({ const Value t142042[] = {D11_61660, P15_61662, far8_61663}; invoke(t142041, NM(1078), SITE(85316), t142042, uint32_t(3)); }); });
}
(void)({ Value t142044; t142044 = ({ const Value t142045 = q2_61661; const Value t142046 = get(t142045, NM(1295), SITE(85317)); if (t142046.none()) goto L142043; ({ const Value t142047[] = {D11_61660, P15_61662, far8_61663}; call(t142046, t142045, t142047, uint32_t(3)); }); }); L142043: t142044; });
if (truthy(m3_61664)) {
(void)({ const Value t142048 = D11_61660; ({ const Value t142049[] = {m3_61664}; invoke(t142048, NM(397), SITE(85318), t142049, uint32_t(1)); }); });
}
(void)({ const Value t142050 = D11_61660; ({ const Value t142051[] = {get(q2_61661, NM(178), SITE(85319))}; invoke(t142050, NM(640), SITE(85320), t142051, uint32_t(1)); }); });
Value c2_61667 = get(P15_61662, NM(186), SITE(85321));
(void)({ const Value t142052 = c2_61667; invoke(t142052, NM(35), SITE(85322), nullptr, uint32_t(0)); });
(void)({ const Value t142053 = c2_61667; ({ const Value t142054[] = {({ const Value t142055[] = {get(D11_61660, NM(192), SITE(85323))}; construct(global(NM(274), SITE(85324)), t142055, uint32_t(1)); })}; invoke(t142053, NM(121), SITE(85325), t142054, uint32_t(1)); }); });
if (truthy(get(q2_61661, NM(374), SITE(85326)))) {
(void)({ const Value t142056 = D11_61660; ({ Arr* t142057 = array(1); spread(t142057, get(q2_61661, NM(374), SITE(85327))); const Value t142057r = invoke(t142056, NM(374), SITE(85328), t142057->a, uint32_t(t142057->n)); keep(t142057); t142057r; }); });
}
(void)({ Value t142059; t142059 = ({ const Value t142060 = q2_61661; const Value t142061 = get(t142060, NM(1078), SITE(85329)); if (t142061.none()) goto L142058; ({ const Value t142062[] = {D11_61660, P15_61662, far8_61663}; call(t142061, t142060, t142062, uint32_t(3)); }); }); L142058: t142059; });
(void)({ const Value t142063 = P15_61662; ({ const Value t142064[] = {get(D11_61660, NM(192), SITE(85330)), Value((-64.0)), Value((-44.0)), listed({listed({Value(0.0), TX(70), Value(1.0)}), listed({Value(0.45), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t142063, NM(127), SITE(85331), t142064, uint32_t(4)); }); });
(void)({ const Value t142065 = c2_61667; invoke(t142065, NM(40), SITE(85332), nullptr, uint32_t(0)); });
(void)({ const Value t142066 = D11_61660; ({ const Value t142067[] = {get(q2_61661, NM(2906), SITE(85333))}; invoke(t142066, NM(2906), SITE(85334), t142067, uint32_t(1)); }); });
(void)({ const Value t142068 = D11_61660; ({ const Value t142069[] = {get(q2_61661, NM(359), SITE(85335))}; invoke(t142068, NM(359), SITE(85336), t142069, uint32_t(1)); }); });
if (truthy(get(D11_61660, NM(294), SITE(85337)))) {
return ({ Value t142071; t142071 = ({ const Value t142072 = q2_61661; const Value t142073 = get(t142072, NM(1445), SITE(85338)); if (t142073.none()) goto L142070; ({ const Value t142074[] = {D11_61660, P15_61662, far8_61663}; call(t142073, t142072, t142074, uint32_t(3)); }); }); L142070: t142071; });
}
if (truthy(post2_61666)) {
(void)({ const Value t142075 = D11_61660; ({ Arr* t142076 = array(1); spread(t142076, post2_61666); const Value t142076r = invoke(t142075, NM(1068), SITE(85339), t142076->a, uint32_t(t142076->n)); keep(t142076); t142076r; }); });
}
if (truthy(sail2_61665)) {
(void)({ const Value t142077 = D11_61660; ({ Arr* t142078 = array(1); spread(t142078, sail2_61665); const Value t142078r = invoke(t142077, NM(2904), SITE(85340), t142078->a, uint32_t(t142078->n)); keep(t142078); t142078r; }); });
}
(void)({ const Value t142079 = D11_61660; invoke(t142079, NM(2901), SITE(85341), nullptr, uint32_t(0)); });
(void)({ Value t142081; t142081 = ({ const Value t142082 = q2_61661; const Value t142083 = get(t142082, NM(1445), SITE(85342)); if (t142083.none()) goto L142080; ({ const Value t142084[] = {D11_61660, P15_61662, far8_61663}; call(t142083, t142082, t142084, uint32_t(3)); }); }); L142080: t142081; });
return undefined;
}
// pickOf 37641
Value w9394(const Call& c) { Globals& G = *now_; (void)c;     Value l_61808 = c[0]; Value i_61809 = c[1]; 
Value n3_61810 = lengthOf(l_61808, SITE(85462));
Value k_61811 = Value(1.0);
for (Walk t142312(G.STEPS_999); t142312.next();) { Value s2_61812 = t142312.now();
if (truthy(({ const double t142313 = Jmod(num(n3_61810), num(s2_61812)); truthy(t142313) ? Value(t142313) : Value(equal(s2_61812, Value(1.0))); }))) {
{
(void)(k_61811 = s2_61812);
break;
}
}
}
return element(l_61808, Jmod(num(add(Value(Jmod((num(i_61809) * num(k_61811)), num(n3_61810))), n3_61810)), num(n3_61810)));
}
// function 38554
Value w9461(const Call& c) { (void)c;     Value i_62022 = c[0]; 
return listed({Value((num(get(i_62022, NM(103), SITE(85761))) - 9.0)), add(get(i_62022, NM(101), SITE(85762)), Value(9.0))});
}
// edge8 38829
Value w9501(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_62297 = c[0]; 
return ({ const Value t143104 = self; ({ const Value t143105[] = {X_62297}; invoke(t143104, NM(452), SITE(86107), t143105, uint32_t(1)); }); });
}
// function 42474
Value w9821(const Call& c) { (void)c;     Value y_63836 = c[0]; 
return listed({listed({Value(((-9.9) + ((num(y_63836) - 3.9) * 1.02))), y_63836}), listed({Value((14.9 - ((num(y_63836) - 3.9) * 1.02))), y_63836})});
}
// smoke 42647
Value w9844(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63929 = c[0]; Value x_63930 = c[1]; Value y_63931 = c[2]; Value m3_63932 = c[3]; Value h4_63933 = c[4]; 
const Value t147045 = K2_63929; needObject(t147045); Value c2_63934 = get(t147045, NM(186), SITE(88672)); Value css12_63935 = get(t147045, NM(555), SITE(88673)); Value mixc18_63936 = get(t147045, NM(556), SITE(88674)); Value L5_63937 = get(t147045, NM(207), SITE(88675));
Value col_63938 = ({ const Value t147046[] = {get(L5_63937, NM(579), SITE(88676)), G.WHITE6_1339, Value(0.3)}; call(mixc18_63936, undefined, t147046, uint32_t(3)); });
{ double e_63939 = 0.0;
for (; (e_63939 < 9.0); (e_63939 = (e_63939 + 1.0))) {
{
Value u_63940 = ({ Value t147048 = get(K2_63929, NM(502), SITE(88677)); f417(t147048, 0.09, e_63939, Value(9.0), h4_63933); });
Value X_63941 = add(x_63930, Value((({ double t147052 = (({ double t147050 = (num(u_63940) * 9.0); (t147050 + (std::sin(({ double t147049 = (num(u_63940) * 7.0); (t147049 + (num(h4_63933) * 9.0)); })) * 0.7)); }) * num(m3_63932)); (t147052 * (-Jsign(num(({ const Value t147051 = get(get(K2_63929, NM(501), SITE(88678)), NM(578), SITE(88679)); truthy(t147051) ? t147051 : Value(1.0); }))))); }) * 0.5))); double Y_63942 = (num(y_63931) - ((num(u_63940) * 7.0) * num(m3_63932))); double r4_63943 = ((0.22 + (num(u_63940) * 1.25)) * num(m3_63932));
(void)({ double t147053 = (0.34 * Jpow((1.0 - num(u_63940)), 1.4)); f425(c2_63934, X_63941, Value(Y_63942), r4_63943, col_63938, Value(t147053), Value(e_63939)); });
}
} }
(void)({ css12_63935; undefined; });
return undefined;
}
// sawmill 43202
Value w9892(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64201 = c[0]; Value i_64202 = c[1]; Value T6_64203 = c[2]; 
const Value t147690 = K2_64201; needObject(t147690); Value c2_64204 = get(t147690, NM(186), SITE(89126)); const Value t147691 = T6_64203; needObject(t147691); Value m3_64205 = get(t147691, NM(302), SITE(89127)); Value X_64206 = get(t147691, NM(477), SITE(89128)); Value y_64207 = get(t147691, NM(8), SITE(89129)); Value mat5_64208 = get(t147691, NM(559), SITE(89130));
(void)({ const Value t147692 = get(T6_64203, NM(49), SITE(89131)); set(c2_64204, NM(289), t147692, SITE(89132)); t147692; });
(void)({ const double t147693 = 0.8; set(c2_64204, NM(290), Value(t147693), SITE(89133)); t147693; });
(void)({ const Value t147694 = c2_64204; invoke(t147694, NM(119), SITE(89134), nullptr, uint32_t(0)); });
(void)({ const Value t147695 = c2_64204; ({ const Value t147696[] = {X_64206, Value((num(y_64207) - (5.0 * num(m3_64205)))), Value((24.0 * num(m3_64205))), Value((5.4 * num(m3_64205)))}; invoke(t147695, NM(120), SITE(89135), t147696, uint32_t(4)); }); });
(void)({ const Value t147698 = ({ const Value t147697[] = {listed({Value(124.0), Value(92.0), Value(64.0)})}; call(mat5_64208, undefined, t147697, uint32_t(1)); }); set(c2_64204, NM(27), t147698, SITE(89136)); t147698; });
(void)({ const Value t147699 = c2_64204; invoke(t147699, NM(204), SITE(89137), nullptr, uint32_t(0)); });
(void)({ const Value t147700 = c2_64204; invoke(t147700, NM(291), SITE(89138), nullptr, uint32_t(0)); });
(void)({ const Value t147701 = c2_64204; invoke(t147701, NM(119), SITE(89139), nullptr, uint32_t(0)); });
(void)({ const Value t147702 = c2_64204; ({ const Value t147703[] = {Value((num(X_64206) - num(m3_64205))), Value((num(y_64207) - (4.8 * num(m3_64205))))}; invoke(t147702, NM(326), SITE(89140), t147703, uint32_t(2)); }); });
(void)({ const Value t147704 = c2_64204; ({ const Value t147705[] = {add(X_64206, Value((2.0 * num(m3_64205)))), Value((num(y_64207) - (8.4 * num(m3_64205))))}; invoke(t147704, NM(276), SITE(89141), t147705, uint32_t(2)); }); });
(void)({ const Value t147706 = c2_64204; ({ const Value t147707[] = {add(X_64206, Value((22.0 * num(m3_64205)))), Value((num(y_64207) - (8.4 * num(m3_64205))))}; invoke(t147706, NM(276), SITE(89142), t147707, uint32_t(2)); }); });
(void)({ const Value t147708 = c2_64204; ({ const Value t147709[] = {add(X_64206, Value((25.0 * num(m3_64205)))), Value((num(y_64207) - (4.8 * num(m3_64205))))}; invoke(t147708, NM(276), SITE(89143), t147709, uint32_t(2)); }); });
(void)({ const Value t147710 = c2_64204; invoke(t147710, NM(277), SITE(89144), nullptr, uint32_t(0)); });
(void)({ const Value t147713 = (less(get(K2_64201, NM(613), SITE(89145)), Value(0.3), 1) ? ({ const Value t147711[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_64208, undefined, t147711, uint32_t(1)); }) : ({ const Value t147712[] = {listed({Value(116.0), Value(112.0), Value(108.0)})}; call(mat5_64208, undefined, t147712, uint32_t(1)); })); set(c2_64204, NM(27), t147713, SITE(89146)); t147713; });
(void)({ const Value t147714 = c2_64204; invoke(t147714, NM(204), SITE(89147), nullptr, uint32_t(0)); });
(void)({ const Value t147715 = c2_64204; invoke(t147715, NM(291), SITE(89148), nullptr, uint32_t(0)); });
(void)({ const Value t147717 = ({ const Value t147716[] = {listed({Value(44.0), Value(38.0), Value(34.0)})}; call(mat5_64208, undefined, t147716, uint32_t(1)); }); set(c2_64204, NM(27), t147717, SITE(89149)); t147717; });
(void)({ const Value t147718 = c2_64204; ({ const Value t147719[] = {add(X_64206, Value((3.0 * num(m3_64205)))), Value((num(y_64207) - (3.8 * num(m3_64205)))), Value((9.0 * num(m3_64205))), Value((4.0 * num(m3_64205)))}; invoke(t147718, NM(46), SITE(89150), t147719, uint32_t(4)); }); });
for (Walk t147720(listed({listed({Value(28.0), Value(6.0)}), listed({Value(42.0), Value(5.0)}), listed({Value((-14.0)), Value(5.0)})})); t147720.next();) { const Value t147721 = listOf(t147720.now()); Value a2_64209 = element(t147721, 0.0); Value n3_64210 = element(t147721, 1.0);
{ double b_64211 = 0.0;
for (; (b_64211 < 4.0); (b_64211 = (b_64211 + 1.0))) {
{ double e_64212 = 0.0;
for (; ({ double t147724 = e_64212; (t147724 < (num(n3_64210) - b_64211)); }); (e_64212 = (e_64212 + 1.0))) {
{
(void)({ const Value t147725 = c2_64204; invoke(t147725, NM(119), SITE(89151), nullptr, uint32_t(0)); });
(void)({ const Value t147726 = c2_64204; ({ const Value t147727[] = {add(X_64206, Value((num(add(a2_64209, Value((({ double t147728 = e_64212; (t147728 + (b_64211 / 2.0)); }) * 1.05)))) * num(m3_64205)))), Value((num(y_64207) - ((0.5 + (b_64211 * 0.9)) * num(m3_64205)))), Value((0.5 * num(m3_64205))), Value(0.0), Value(G.TAU12_1338)}; invoke(t147726, NM(275), SITE(89152), t147727, uint32_t(5)); }); });
(void)({ const Value t147731 = ({ const Value t147729[] = {(truthy(double(i32(({ double t147730 = e_64212; (t147730 + b_64211); })) & i32(1.0))) ? listed({Value(176.0), Value(132.0), Value(88.0)}) : listed({Value(156.0), Value(114.0), Value(76.0)}))}; call(mat5_64208, undefined, t147729, uint32_t(1)); }); set(c2_64204, NM(27), t147731, SITE(89153)); t147731; });
(void)({ const Value t147732 = c2_64204; invoke(t147732, NM(204), SITE(89154), nullptr, uint32_t(0)); });
(void)({ const Value t147733 = c2_64204; invoke(t147733, NM(291), SITE(89155), nullptr, uint32_t(0)); });
}
} }
} }
}
return undefined;
}
// photo 44248
Value w9949(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64650 = c[0]; Value q2_64651 = c[1]; 
(void)({ const Value t149236 = K2_64650; ({ const Value t149237[] = {get(q2_64651, NM(103), SITE(90292)), get(q2_64651, NM(493), SITE(90293)), ({ Obj* t149238 = object(4); copyInto(t149238, ({ const Value t149239 = K2_64650; ({ const Value t149240[] = {get(q2_64651, NM(495), SITE(90294))}; invoke(t149239, NM(631), SITE(90295), t149240, uint32_t(1)); }); })); t149238->put(NM(84), TX(1075)); t149238->put(NM(370), Value(1.0)); t149238->put(NM(297), Value(1.0)); Value{t149238}; })}; invoke(t149236, NM(505), SITE(90296), t149237, uint32_t(3)); }); });
(void)({ const Value t149241 = K2_64650; ({ const Value t149242[] = {add(get(q2_64651, NM(103), SITE(90297)), Value(3.2)), get(q2_64651, NM(493), SITE(90298)), ({ Obj* t149243 = object(3); copyInto(t149243, ({ const Value t149244 = K2_64650; ({ const Value t149245[] = {add(get(q2_64651, NM(495), SITE(90299)), Value(1.0))}; invoke(t149244, NM(631), SITE(90300), t149245, uint32_t(1)); }); })); t149243->put(NM(361), TX(1413)); t149243->put(NM(370), Value((-1.0))); Value{t149243}; })}; invoke(t149241, NM(505), SITE(90301), t149242, uint32_t(3)); }); });
(void)({ const Value t149246 = K2_64650; ({ const Value t149247[] = {add(get(q2_64651, NM(103), SITE(90302)), Value(4.0)), get(q2_64651, NM(493), SITE(90303)), ({ const Value t149248[] = {K2_64650, add(get(q2_64651, NM(495), SITE(90304)), Value(2.0)), made(SHAPE(273), {Value((-1.0))})}; call(G.kid_1356, undefined, t149248, uint32_t(3)); })}; invoke(t149246, NM(505), SITE(90305), t149247, uint32_t(3)); }); });
(void)({ const Value t149249 = K2_64650; ({ const Value t149250[] = {made(SHAPE(521), {({ Value t149251 = listed({TX(757), TX(187), TX(1738), TX(11710)}); element(t149251, Jmod(std::fabs(num(get(q2_64651, NM(495), SITE(90306)))), 4.0)); }), Value((num(get(q2_64651, NM(103), SITE(90307))) - 5.4)), Value(1.0), Value(0.0), Value(4.6), TX(11726), Value(0.0), Value(1.0), Value(true)}), get(q2_64651, NM(493), SITE(90308)), get(get(K2_64650, NM(500), SITE(90309)), NM(42), SITE(90310))}; invoke(t149249, NM(1601), SITE(90311), t149250, uint32_t(3)); }); });
return undefined;
}
// function 45687
Value w10029(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65358 = c[0]; Value i_65359 = c[1]; Value T6_65360 = c[2]; 
if (less(({ const Value t151395 = get(K2_65358, NM(104), SITE(91633)); ({ const Value t151396[] = {get(i_65359, NM(103), SITE(91634)), get(i_65359, NM(493), SITE(91635))}; invoke(t151395, NM(81), SITE(91636), t151396, uint32_t(2)); }); }), Value(20.0), 0)) {
return undefined;
}
Value P15_65361 = f477(K2_65358, T6_65360, made(SHAPE(965), {({ const Value t151397 = K2_65358; ({ const Value t151398[] = {Value(0.8), get(T6_65360, NM(302), SITE(91637))}; invoke(t151397, NM(34), SITE(91638), t151398, uint32_t(2)); }); })})); Value w_65362 = listed({Value(150.0), Value(74.0), Value(58.0)}); Value on14_65363 = ({ const Value t151399 = get(K2_65358, NM(207), SITE(91639)); ({ const Value t151400[] = {Value(0.5), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t151399, NM(220), SITE(91640), t151400, uint32_t(4)); }); });
(void)({ const Value t151401 = P15_65361; ({ const Value t151402[] = {Value((-13.0)), Value((-1.0)), Value(8.0), Value(15.0), listed({Value(206.0), Value(188.0), Value(160.0)})}; invoke(t151401, NM(476), SITE(91641), t151402, uint32_t(5)); }); });
(void)({ const Value t151403 = P15_65361; ({ const Value t151404[] = {Value((-14.0)), Value(14.0), Value(10.0), Value(1.2), listed({Value(120.0), Value(124.0), Value(124.0)})}; invoke(t151403, NM(476), SITE(91642), t151404, uint32_t(5)); }); });
(void)({ const Value t151405 = P15_65361; ({ const Value t151406[] = {Value((-11.0)), Value(15.0), Value(4.0), Value(3.4), listed({Value(70.0), Value(84.0), Value(90.0)})}; invoke(t151405, NM(476), SITE(91643), t151406, uint32_t(5)); }); });
(void)({ const Value t151407 = P15_65361; ({ const Value t151408[] = {Value(4.0), Value((-1.0)), Value(7.4), Value(28.0), w_65362, Value(5.4)}; invoke(t151407, NM(570), SITE(91644), t151408, uint32_t(6)); }); });
(void)({ const Value t151409 = P15_65361; ({ const Value t151410[] = {Value(4.0), Value(26.6), Value(7.4), Value(1.0), listed({Value(214.0), Value(210.0), Value(198.0)})}; invoke(t151409, NM(476), SITE(91645), t151410, uint32_t(5)); }); });
(void)({ const Value t151411 = P15_65361; ({ const Value t151412[] = {Value(5.6), Value(27.6), Value(4.2), Value(3.6), ({ const Value t151413 = K2_65358; ({ const Value t151414[] = {({ const Value t151415 = K2_65358; ({ const Value t151416[] = {({ const Value t151417 = get(K2_65358, NM(207), SITE(91646)); ({ const Value t151418[] = {listed({Value(90.0), Value(110.0), Value(116.0)})}; invoke(t151417, NM(193), SITE(91647), t151418, uint32_t(1)); }); }), G.WARM4_1157, on14_65363}; invoke(t151415, NM(556), SITE(91648), t151416, uint32_t(3)); }); })}; invoke(t151413, NM(555), SITE(91649), t151414, uint32_t(1)); }); })}; invoke(t151411, NM(476), SITE(91650), t151412, uint32_t(5)); }); });
(void)({ const Value t151419 = P15_65361; ({ const Value t151420[] = {listed({listed({Value(5.0), Value(31.2)}), listed({Value(7.7), Value(34.0)}), listed({Value(10.4), Value(31.2)})}), listed({Value(80.0), Value(90.0), Value(92.0)})}; invoke(t151419, NM(562), SITE(91651), t151420, uint32_t(2)); }); });
(void)({ const Value t151421 = P15_65361; ({ const Value t151422[] = {Value(14.0), Value((-1.0)), Value(14.0), Value(5.0), Value(4.0), listed({Value(222.0), Value(218.0), Value(206.0)}), G.TILE_1161, Value(1.0)}; invoke(t151421, NM(282), SITE(91652), t151422, uint32_t(8)); }); });
(void)({ const Value t151423 = P15_65361; ({ const Value t151424[] = {Value(16.0), Value(1.0), Value(4.0), Value(1.0), Value(3.0), Value(0.0), Value(1.2), Value(1.6), get(i_65359, NM(492), SITE(91653))}; invoke(t151423, NM(569), SITE(91654), t151424, uint32_t(9)); }); });
if (less(on14_65363, Value(0.02), 1)) {
{
Value a2_65364 = ({ double t151426 = (({ Value t151425 = get(K2_65358, NM(502), SITE(91655)); (num(t151425) * G.TAU8_1155); }) / 12.0); add(Value(t151426), get(i_65359, NM(492), SITE(91656))); });
for (Walk t151427(listed({Value(0.0), Value(M_PI)})); t151427.next();) { Value q2_65365 = t151427.now();
{
double u_65366 = std::cos(num(add(a2_65364, q2_65365))); double len3_65367 = ((150.0 * std::fabs(u_65366)) + 6.0); Value x_65368 = ({ const Value t151428 = P15_65361; ({ const Value t151429[] = {Value(7.7)}; invoke(t151428, NM(477), SITE(91657), t151429, uint32_t(1)); }); }); Value y_65369 = ({ const Value t151430 = P15_65361; ({ const Value t151431[] = {Value(29.4)}; invoke(t151430, NM(560), SITE(91658), t151431, uint32_t(1)); }); }); Value g_65370 = ({ const Value t151432 = get(K2_65358, NM(186), SITE(91659)); ({ const Value t151433[] = {x_65368, Value(0.0), add(x_65368, Value((Jsign(u_65366) * len3_65367))), Value(0.0)}; invoke(t151432, NM(301), SITE(91660), t151433, uint32_t(4)); }); });
(void)({ const Value t151434 = g_65370; ({ const Value t151435[] = {Value(0.0), ({ const Value t151436 = K2_65358; ({ const Value t151437[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.5 * num(on14_65363)))}; invoke(t151436, NM(555), SITE(91661), t151437, uint32_t(2)); }); })}; invoke(t151434, NM(45), SITE(91662), t151435, uint32_t(2)); }); });
(void)({ const Value t151438 = g_65370; ({ const Value t151439[] = {Value(1.0), ({ const Value t151440 = K2_65358; ({ const Value t151441[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.0)}; invoke(t151440, NM(555), SITE(91663), t151441, uint32_t(2)); }); })}; invoke(t151438, NM(45), SITE(91664), t151439, uint32_t(2)); }); });
(void)({ const Value t151442 = g_65370; set(get(K2_65358, NM(186), SITE(91665)), NM(27), t151442, SITE(91666)); t151442; });
(void)({ const Value t151443 = get(K2_65358, NM(186), SITE(91667)); invoke(t151443, NM(119), SITE(91668), nullptr, uint32_t(0)); });
(void)({ const Value t151444 = get(K2_65358, NM(186), SITE(91669)); ({ const Value t151445[] = {x_65368, y_65369}; invoke(t151444, NM(326), SITE(91670), t151445, uint32_t(2)); }); });
(void)({ const Value t151446 = get(K2_65358, NM(186), SITE(91671)); ({ const Value t151447[] = {add(x_65368, Value((Jsign(u_65366) * len3_65367))), Value((num(y_65369) - 5.0))}; invoke(t151446, NM(276), SITE(91672), t151447, uint32_t(2)); }); });
(void)({ const Value t151448 = get(K2_65358, NM(186), SITE(91673)); ({ const Value t151449[] = {add(x_65368, Value((Jsign(u_65366) * len3_65367))), add(y_65369, Value(5.0))}; invoke(t151448, NM(276), SITE(91674), t151449, uint32_t(2)); }); });
(void)({ const Value t151450 = get(K2_65358, NM(186), SITE(91675)); invoke(t151450, NM(204), SITE(91676), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t151451 = P15_65361; ({ const Value t151452[] = {Value(7.7), Value(29.4), Value(9.0), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.7), Value(0.5)}; invoke(t151451, NM(572), SITE(91677), t151452, uint32_t(6)); }); });
}
}
return undefined;
}
// lakes 45895
Value w10047(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65481 = c[0]; Value X_65482 = c[1]; 
return Value((60.0 + (560.0 * num(({ const Value t151856[] = {({ Value t151859 = ({ const Value t151857[] = {sd_65481, Value(1422.0), Value((num(X_65482) / 2300.0))}; call(G.noise_269, undefined, t151857, uint32_t(3)); }); add(t151859, Value((0.3 * num(({ const Value t151858[] = {sd_65481, Value(1423.0), Value((num(X_65482) / 700.0))}; call(G.noise_269, undefined, t151858, uint32_t(3)); }))))); }), Value((-0.16)), Value(0.3)}; call(G.ease_267, undefined, t151856, uint32_t(3)); })))));
}
// function 48072
Value w10234(const Call& c) { (void)c;   const Value h4_66475 = c.fn->held_()[0];  Value s2_66476 = c[0]; 
Value l_66477 = listed({listed({Value((-0.06)), Value(0.0)})}); double w_66478 = (0.13 + (0.07 * num(({ const Value t154169[] = {s2_66476, Value(1.0)}; call(h4_66475, undefined, t154169, uint32_t(2)); }))));
{ double i_66479 = 1.0;
for (; (i_66479 < 7.0); (i_66479 = (i_66479 + 1.0))) {
(void)({ const Value t154171 = l_66477; ({ const Value t154172[] = {listed({Value(({ double t154174 = ((-w_66478) * std::sin((M_PI * (0.16 + ((0.84 * i_66479) / 7.0))))); (t154174 * (0.8 + (0.4 * num(({ const Value t154173[] = {s2_66476, Value(i_66479)}; call(h4_66475, undefined, t154173, uint32_t(2)); }))))); })), Value((i_66479 / 7.0))})}; invoke(t154171, NM(2), SITE(93356), t154172, uint32_t(1)); }); });
} }
(void)({ const Value t154175 = l_66477; ({ const Value t154176[] = {listed({Value(0.02), Value(1.0)})}; invoke(t154175, NM(2), SITE(93357), t154176, uint32_t(1)); }); });
{ double i_66480 = 6.0;
for (; (i_66480 > 0.0); (i_66480 = (i_66480 - 1.0))) {
(void)({ const Value t154178 = l_66477; ({ const Value t154179[] = {listed({Value(({ double t154181 = (w_66478 * std::sin((M_PI * (0.16 + ((0.84 * i_66480) / 7.0))))); (t154181 * (0.8 + (0.4 * num(({ const Value t154180[] = {s2_66476, Value(i_66480), Value(2.0)}; call(h4_66475, undefined, t154180, uint32_t(3)); }))))); })), Value((i_66480 / 7.0))})}; invoke(t154178, NM(2), SITE(93358), t154179, uint32_t(1)); }); });
} }
(void)({ const Value t154182 = l_66477; ({ const Value t154183[] = {listed({Value(0.06), Value(0.0)})}; invoke(t154182, NM(2), SITE(93359), t154183, uint32_t(1)); }); });
return l_66477;
}
// r4 48517
Value f10253(Value a2_66521, Value b_66522, Value c2_66523, Box* n3_66524) { Globals& G = *now_; 
return ({ const Value t154223[] = {a2_66521, b_66522, c2_66523, (n3_66524->v = Value((num(n3_66524->v) + 1.0)))}; call(G.hash_268, undefined, t154223, uint32_t(4)); });
}
Value w10253(const Call& c) { (void)c; const Value a2_66521 = c.fn->held_()[0]; const Value b_66522 = c.fn->held_()[1]; const Value c2_66523 = c.fn->held_()[2]; Box* n3_66524 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f10253(a2_66521, b_66522, c2_66523, n3_66524)); }
// outlook 49294
Value w10268(const Call& c) { Globals& G = *now_; (void)c;     Value w_66551 = c[0]; Value X_66552 = c[1]; Value side8_66553 = c[2]; 
double q2_66554 = (num(X_66552) / 40.0); double i_66555 = std::floor(q2_66554); double u_66556 = (q2_66554 - i_66555);
return ({ const Value t154244[] = {Value(({ Value t154245 = f832(w_66551, ((i_66555 - 1.0) * 40.0), side8_66553); Value t154246 = f832(w_66551, (i_66555 * 40.0), side8_66553); Jmax(Jmax(num(t154245), num(t154246)), num(f832(w_66551, ((i_66555 + 1.0) * 40.0), side8_66553))); })), Value(({ Value t154247 = f832(w_66551, (i_66555 * 40.0), side8_66553); Value t154248 = f832(w_66551, ((i_66555 + 1.0) * 40.0), side8_66553); Jmax(Jmax(num(t154247), num(t154248)), num(f832(w_66551, ((i_66555 + 2.0) * 40.0), side8_66553))); })), Value(u_66556)}; call(G.mix3_265, undefined, t154244, uint32_t(3)); });
}
// function 51545
Value w10427(const Call& c) { (void)c;   Box* x_67111 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_67117 = c[0]; 
return ({ const Value t155541 = ({ const Value t155538 = ({ const Value t155535 = listed({TX(54), TX(495), TX(61), TX(622), TX(369), TX(55), TX(623), TX(492)}); ({ const Value t155536[] = {get(i_67117, NM(83), SITE(94488))}; invoke(t155535, NM(443), SITE(94489), t155536, uint32_t(1)); }); }); !truthy(t155538) ? t155538 : Value(({ Value t155537 = get(i_67117, NM(103), SITE(94490)); less(t155537, add(x_67111->v, Value(330.0)), 0); })); }); !truthy(t155541) ? t155541 : Value(({ Value t155540 = ({ const Value t155539 = get(i_67117, NM(101), SITE(94491)); !t155539.none() ? t155539 : get(i_67117, NM(103), SITE(94492)); }); less(t155540, Value((num(x_67111->v) - 330.0)), 1); })); });
}
// step 51709
Value w10453(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_67207 = c[0]; Value s2_67208 = c[1]; Value v_67209 = c[2]; Value q2_67210 = c[3]; Value N8_67211 = c[4]; Value st6_67212 = c[5]; Value here3_67213 = c[6]; 
Value T6_67214 = get(self, NM(790), SITE(94732)); Value l_67215 = get(T6_67214, NM(117), SITE(94733)); Value time_67216 = get(T6_67214, NM(502), SITE(94734));
(void)({ const Value t155768 = s2_67208; set(T6_67214, NM(103), t155768, SITE(94735)); t155768; });
(void)({ const Value t155769 = v_67209; set(T6_67214, NM(296), t155769, SITE(94736)); t155769; });
(void)({ const double t155770 = 1.0; set(T6_67214, NM(370), Value(t155770), SITE(94737)); t155770; });
(void)({ const Value t155771 = q2_67210; set(T6_67214, NM(806), t155771, SITE(94738)); t155771; });
(void)({ const Value t155772 = get(T6_67214, NM(143), SITE(94739)); set(T6_67214, NM(81), t155772, SITE(94740)); t155772; });
Value was_67217 = get(self, NM(2994), SITE(94741));
(void)({ const Value t155773 = null; set(self, NM(2994), t155773, SITE(94742)); t155773; });
for (Walk t155774(l_67215); t155774.next();) { Value o_67220 = t155774.now();
if (less(get(o_67220, NM(2995), SITE(94743)), Value(0.0), 1)) {
(void)({ const Value t155775 = o_67220; const Value t155777 = get(t155775, NM(2995), SITE(94744)); const double t155778 = (num(t155777) - num(dt_67207)); set(t155775, NM(2995), Value(t155778), SITE(94745)); t155778; });
} else {
if (({ Value t155779 = get(o_67220, NM(2221), SITE(94746)); !equal(t155779, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t155780 = ({ 0.0; undefined; }); set(o_67220, NM(2221), t155780, SITE(94747)); t155780; });
(void)({ const bool t155781 = false; set(o_67220, NM(1228), Value(t155781), SITE(94748)); t155781; });
}
}
}
}
bool open11_67218 = ((((((equal(N8_67211, Value(1.0)) && !truthy(get(here3_67213, NM(487), SITE(94749)))) && !truthy(get(here3_67213, NM(720), SITE(94750)))) && !truthy(get(st6_67212, NM(442), SITE(94751)))) && less(v_67209, Value(13.0), 1)) && !truthy(get(get(T6_67214, NM(845), SITE(94752)), NM(2982), SITE(94753)))) && !truthy(lengthOf(get(T6_67214, NM(2996), SITE(94754)), SITE(94755))));
if (equal(get(self, NM(113), SITE(94756)), null)) {
{
(void)({ const double t155786 = ({ Value t155785 = ({ const Value t155782 = self; ({ const Value t155783[] = {st6_67212}; invoke(t155782, NM(597), SITE(94757), t155783, uint32_t(1)); }); }); (num(t155785) * (0.3 + (0.7 * num(({ const Value t155784 = self; invoke(t155784, NM(1387), SITE(94758), nullptr, uint32_t(0)); }))))); }); set(self, NM(113), Value(t155786), SITE(94759)); t155786; });
(void)({ const Value t155789 = ({ const Value t155787 = self; ({ const Value t155788[] = {st6_67212, Value(2.2)}; invoke(t155787, NM(597), SITE(94760), t155788, uint32_t(2)); }); }); set(self, NM(1559), t155789, SITE(94761)); t155789; });
}
}
if ((open11_67218 && less(get(T6_67214, NM(1136), SITE(94762)), Value(0.02), 1))) {
{
(void)({ const Value t155790 = self; const Value t155792 = get(t155790, NM(113), SITE(94763)); const double t155793 = (num(t155792) - num(dt_67207)); set(t155790, NM(113), Value(t155793), SITE(94764)); t155793; });
(void)({ const Value t155794 = self; const Value t155796 = get(t155794, NM(1559), SITE(94765)); const double t155797 = (num(t155796) - num(dt_67207)); set(t155794, NM(1559), Value(t155797), SITE(94766)); t155797; });
}
}
if (((equal(N8_67211, Value(1.0)) && !truthy(get(st6_67212, NM(442), SITE(94767)))) && !truthy(get(get(T6_67214, NM(1516), SITE(94768)), NM(220), SITE(94769))))) {
(void)({ const Value t155798 = self; ({ const Value t155799[] = {dt_67207, s2_67208, v_67209, st6_67212, Value(open11_67218), time_67216}; invoke(t155798, NM(682), SITE(94770), t155799, uint32_t(6)); }); });
} else {
(void)({ const Value t155800 = null; set(self, NM(1249), t155800, SITE(94771)); t155800; });
}
if (((((equal(N8_67211, Value(1.0)) && !truthy(get(st6_67212, NM(442), SITE(94772)))) && !truthy(get(get(T6_67214, NM(1516), SITE(94773)), NM(220), SITE(94774)))) && less(v_67209, Value(3.0), 2)) && less(get(T6_67214, NM(143), SITE(94775)), Value(0.3), 1))) {
{
for (Walk t155801(l_67215); t155801.next();) { Value o_67221 = t155801.now();
if ((less(get(o_67221, NM(370), SITE(94776)), Value(0.0), 0) && !truthy(get(o_67221, NM(780), SITE(94777))))) {
{
double d_67222 = (num(get(o_67221, NM(103), SITE(94778))) - num(s2_67208));
if (((d_67222 > (((-num(({ Value t155802 = get(o_67221, NM(85), SITE(94779)); add(t155802, get(T6_67214, NM(85), SITE(94780))); }))) / 2.0) - 1.0)) && (d_67222 < (40.0 + (num(get(o_67221, NM(296), SITE(94781))) * 3.2))))) {
{
(void)({ const Value t155803 = self; ({ const Value t155804[] = {o_67221, Value((-0.72)), Value(0.5), Value(true)}; invoke(t155803, NM(2221), SITE(94782), t155804, uint32_t(4)); }); });
if ((less(get(o_67221, NM(296), SITE(94783)), Value(6.0), 1) && (d_67222 > 0.0))) {
(void)({ const double t155806 = Jmax(num(({ const Value t155805 = get(o_67221, NM(2152), SITE(94784)); truthy(t155805) ? t155805 : Value(0.0); })), 0.2); set(o_67221, NM(2152), Value(t155806), SITE(94785)); t155806; });
}
}
}
}
}
}
}
}
for (Walk t155807(l_67215); t155807.next();) { Value o_67223 = t155807.now();
if ((((((!truthy(get(o_67223, NM(780), SITE(94786))) && !less(get(o_67223, NM(2997), SITE(94787)), Value(0.0), 1)) && (({ Value t155808 = get(o_67223, NM(2998), SITE(94788)); equal(t155808, ({ 0.0; undefined; })); }) || (less(get(o_67223, NM(2999), SITE(94789)), time_67216, 1) && less(({ const Value t155809 = self; ({ const Value t155810[] = {o_67223}; invoke(t155809, NM(776), SITE(94790), t155810, uint32_t(1)); }); }), Value(1.15), 0)))) && (less(get(o_67223, NM(296), SITE(94791)), Value(4.0), 1) || !truthy(get(get(get(T6_67214, NM(4), SITE(94792)), NM(104), SITE(94793)), NM(3000), SITE(94794))))) && less((less(get(o_67223, NM(370), SITE(94799)), Value(0.0), 1) ? get(get(o_67223, NM(806), SITE(94795)), NM(126), SITE(94796)) : get(get(o_67223, NM(806), SITE(94797)), NM(302), SITE(94798))), Value(1.5), 0)) && less(({ const Value t155811 = self; ({ const Value t155812[] = {o_67223}; invoke(t155811, NM(776), SITE(94800), t155812, uint32_t(1)); }); }), Value(0.22), 1))) {
(void)({ const Value t155813 = self; ({ const Value t155814[] = {o_67223, dt_67207, st6_67212, s2_67208, v_67209}; invoke(t155813, NM(3001), SITE(94801), t155814, uint32_t(5)); }); });
}
}
if (((((equal(N8_67211, Value(1.0)) && !truthy(get(st6_67212, NM(442), SITE(94802)))) && !truthy(get(get(T6_67214, NM(1516), SITE(94803)), NM(220), SITE(94804)))) && less(v_67209, Value(3.0), 1)) && (less(get(T6_67214, NM(143), SITE(94805)), Value(0.15), 1) || less(get(T6_67214, NM(792), SITE(94806)), Value(0.3), 1)))) {
(void)({ const Value t155815 = self; ({ const Value t155816[] = {T6_67214, dt_67207, st6_67212, s2_67208, v_67209}; invoke(t155815, NM(3001), SITE(94807), t155816, uint32_t(5)); }); });
}
if (truthy(({ const Value t155818 = ({ const Value t155817 = was_67217; !truthy(t155817) ? t155817 : Value(!truthy(get(self, NM(2994), SITE(94808)))); }); !truthy(t155818) ? t155818 : Value(less(get(was_67217, NM(81), SITE(94809)), Value(0.0), 0)); }))) {
(void)({ const Value t155821 = ((({ const double t155820 = (num(({ const Value t155819 = get(was_67217, NM(12), SITE(94810)); !t155819.none() ? t155819 : Value(0.5); })) - num(dt_67207)); set(was_67217, NM(12), Value(t155820), SITE(94811)); t155820; }) > 0.0) ? was_67217 : null); set(self, NM(2994), t155821, SITE(94812)); t155821; });
}
if (truthy(({ const Value t155826 = get(self, NM(1850), SITE(94813)); !truthy(t155826) ? t155826 : Value((({ const Value t155822 = get(self, NM(1850), SITE(94814)); const Value t155824 = get(t155822, NM(174), SITE(94815)); const double t155825 = (num(t155824) - num(dt_67207)); set(t155822, NM(174), Value(t155825), SITE(94816)); t155825; }) < 0.0)); }))) {
(void)({ const Value t155827 = null; set(self, NM(1850), t155827, SITE(94817)); t155827; });
}
for (Walk t155828(get(self, NM(2250), SITE(94818))); t155828.next();) { const Value t155829 = listOf(t155828.now()); Value o_67224 = element(t155829, 0.0); Value e_67225 = element(t155829, 1.0);
if ((!truthy(({ const Value t155830 = l_67215; ({ const Value t155831[] = {o_67224}; invoke(t155830, NM(443), SITE(94819), t155831, uint32_t(1)); }); })) || ((num(time_67216) - num(get(e_67225, NM(174), SITE(94820)))) > 30.0))) {
(void)({ const Value t155832 = get(self, NM(2250), SITE(94821)); ({ const Value t155833[] = {o_67224}; invoke(t155832, NM(115), SITE(94822), t155833, uint32_t(1)); }); });
}
}
for (Walk t155834(l_67215); t155834.next();) { Value o_67226 = t155834.now();
if (!truthy(get(o_67226, NM(780), SITE(94823)))) {
{
Value z2_67227 = ({ const Value t155835 = get(T6_67214, NM(4), SITE(94824)); ({ const Value t155836[] = {get(o_67226, NM(103), SITE(94825)), get(o_67226, NM(81), SITE(94826)), get(o_67226, NM(370), SITE(94827))}; invoke(t155835, NM(493), SITE(94828), t155836, uint32_t(3)); }); });
(void)({ const Value t155843 = ({ const Value t155837[] = {Value((less(get(o_67226, NM(370), SITE(94833)), Value(0.0), 1) ? ((num(({ const Value t155838 = T6_67214; ({ const Value t155839[] = {get(o_67226, NM(806), SITE(94829))}; invoke(t155838, NM(3002), SITE(94830), t155839, uint32_t(1)); }); })) - num(z2_67227)) + 0.85) : ({ Value t155842 = add(z2_67227, Value(0.85)); (num(t155842) - num(({ const Value t155840 = T6_67214; ({ const Value t155841[] = {get(o_67226, NM(806), SITE(94831))}; invoke(t155840, NM(3003), SITE(94832), t155841, uint32_t(1)); }); }))); }))), Value(0.0), Value(1.8)}; call(G.clamp4_264, undefined, t155837, uint32_t(3)); }); set(o_67226, NM(1411), t155843, SITE(94834)); t155843; });
}
}
}
Value z_67219 = add(Value(30.0), ({ const Value t155844[] = {q2_67210, get(T6_67214, NM(143), SITE(94835))}; call(G.oursAt_297, undefined, t155844, uint32_t(2)); }));
(void)({ const Value t155852 = (truthy(get(st6_67212, NM(442), SITE(94839))) ? Value((num(({ const Value t155845 = get(st6_67212, NM(1409), SITE(94836)); truthy(t155845) ? t155845 : Value(0.0); })) * 0.9)) : (less(v_67209, Value(2.0), 0) ? Value(0.0) : ({ const Value t155846[] = {Value((({ double t155851 = (num(({ const Value t155847 = T6_67214; ({ const Value t155848[] = {q2_67210}; invoke(t155847, NM(3002), SITE(94837), t155848, uint32_t(1)); }); })) - num(z_67219)); Jmax(t155851, (num(z_67219) - num(({ const Value t155849 = T6_67214; ({ const Value t155850[] = {q2_67210}; invoke(t155849, NM(3003), SITE(94838), t155850, uint32_t(1)); }); })))); }) + 0.85)), Value(0.0), Value(1.8)}; call(G.clamp4_264, undefined, t155846, uint32_t(3)); }))); set(self, NM(1411), t155852, SITE(94840)); t155852; });
return undefined;
}
// function 51794
Value w10455(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_67229 = c.fn->held_()[0]; const Value v_67230 = c.fn->held_()[1];  Value o_67255 = c[0]; 
return Value((((!truthy(get(o_67255, NM(780), SITE(94902))) && ({ Value t155900 = get(o_67255, NM(103), SITE(94903)); less(t155900, Value((num(s2_67229) - 30.0)), 1); })) && ({ double t155902 = (num(get(o_67255, NM(103), SITE(94904))) - num(s2_67229)); (t155902 < ({ double t155901 = G.FAR_1677; (t155901 + (num(v_67230) * 9.0)); })); })) && (less(get(o_67255, NM(370), SITE(94907)), Value(0.0), 1) ? ({ double t155903 = (num(get(o_67255, NM(103), SITE(94905))) - num(s2_67229)); (t155903 < (num(v_67230) * 9.0)); }) : ((num(get(o_67255, NM(103), SITE(94906))) - num(s2_67229)) > 0.0))));
}
// may 53868
Value w10630(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68296 = c[0]; Value gap3_68297 = c[1]; Value need3_68298 = c[2]; Value want_68299 = c[3]; Value t158720 = c[4]; if (t158720.undef()) t158720 = Value(false); Value on14_68300 = t158720; 
Value T6_68301 = get(self, NM(790), SITE(97759)); Value w_68302 = get(T6_68301, NM(4), SITE(97760)); Value v_68303 = get(T6_68301, NM(296), SITE(97761)); bool creeps_68304 = less(v_68303, Value(3.0), 0); double L5_68305 = ((num(({ const Value t158723 = get(({ const Value t158721 = get(T6_68301, NM(474), SITE(97762)); ({ const Value t158722[] = {add(get(o_68296, NM(103), SITE(97763)), Value(60.0))}; invoke(t158721, NM(81), SITE(97764), t158722, uint32_t(1)); }); }), NM(733), SITE(97765)); truthy(t158723) ? t158723 : Value(90.0); })) / 3.6) * 1.05); double top3_68306 = (creeps_68304 ? Jmin(num(want_68299), (truthy(({ const Value t158724[] = {o_68296}; call(G.heavy_1729, undefined, t158724, uint32_t(1)); })) ? 7.0 : 8.5)) : ({ Value t158725 = get(o_68296, NM(440), SITE(97766)); Jmin(num(t158725), Jmax(num(want_68299), Jmin(num(add(v_68303, Value(4.5))), (L5_68305 * 1.04)))); })); double push_68307 = ({ double t158732 = (truthy(({ const Value t158726[] = {o_68296}; call(G.heavy_1729, undefined, t158726, uint32_t(1)); })) ? 0.8 : 1.5); Jmin(t158732, (0.8 * ({ Value t158731 = ({ const Value t158727[] = {o_68296}; call(G.drive_1637, undefined, t158727, uint32_t(1)); }); (num(t158731) - ({ double t158730 = G.G5_1724; (t158730 * num(get(({ const Value t158728 = get(T6_68301, NM(474), SITE(97767)); ({ const Value t158729[] = {get(o_68296, NM(103), SITE(97768))}; invoke(t158728, NM(81), SITE(97769), t158729, uint32_t(1)); }); }), NM(674), SITE(97770)))); })); }))); });
if ((less(Value(top3_68306), add(v_68303, Value(1.2)), 0) || ((push_68307 < 0.2) && ({ Value t158733 = get(o_68296, NM(296), SITE(97771)); less(t158733, add(v_68303, Value(1.5)), 0); })))) {
return Value(!truthy(({ const double t158734 = 1.0; set(o_68296, NM(1287), Value(t158734), SITE(97772)); t158734; })));
}
Value place9_68308 = ({ const Value t158735[] = {add(need3_68298, Value(0.06)), Value(0.1), Value(1.0)}; call(G.clamp4_264, undefined, t158735, uint32_t(3)); }); bool small11_68309 = less(({ double t158737 = (num(place9_68308) * G.LANE4_1723); add(Value(t158737), ({ const Value t158736[] = {o_68296}; call(G.halfOf_1700, undefined, t158736, uint32_t(1)); })); }), Value(1.9), 0); double miss_68310 = Jmax(0.0, (num(need3_68298) - num(get(o_68296, NM(81), SITE(97773))))); Value D11_68311 = add(add(({ Value t158740 = ({ double t158739 = Jmax(num(gap3_68297), ({ double t158738 = (-num(get(o_68296, NM(85), SITE(97774)))); (t158738 - num(get(T6_68301, NM(85), SITE(97775)))); })); add(Value(t158739), get(o_68296, NM(85), SITE(97776))); }); add(t158740, get(T6_68301, NM(85), SITE(97777))); }), Value(3.0)), Value((0.35 * Jmax(0.0, num(v_68303))))); Value x12_68312 = ({ const Value t158741 = self; ({ const Value t158742[] = {o_68296, Value(miss_68310)}; invoke(t158741, NM(617), SITE(97778), t158742, uint32_t(2)); }); });
double t_68313 = 0.0; double x_68314 = 0.0; Value u_68315 = get(o_68296, NM(296), SITE(97779)); double rel_68316 = 0.0;
while ((less(Value(rel_68316), D11_68311, 0) && (t_68313 < 24.0))) {
{
double k_68323 = ((((miss_68310 > 0.05) && less(Value(x_68314), x12_68312, 0)) && less(u_68315, Value(4.0), 0)) ? 2.4 : top3_68306);
(void)(u_68315 = ({ Value t158744 = u_68315; add(t158744, ({ const Value t158743[] = {Value((k_68323 - num(u_68315))), Value(((-2.0) * 0.2)), Value((Jmax(0.2, push_68307) * 0.2))}; call(G.clamp4_264, undefined, t158743, uint32_t(3)); })); }));
(void)(x_68314 = ({ double t158745 = x_68314; (t158745 + (num(u_68315) * 0.2)); }));
(void)(rel_68316 = ({ double t158746 = rel_68316; (t158746 + ((num(u_68315) - num(v_68303)) * 0.2)); }));
(void)(t_68313 = (t_68313 + 0.2));
}
}
if ((less(Value(rel_68316), D11_68311, 0) || (!creeps_68304 && (t_68313 > 15.0)))) {
return Value(!truthy(({ const double t158747 = 2.0; set(o_68296, NM(1287), Value(t158747), SITE(97780)); t158747; })));
}
Value end2_68317 = ({ Value t158749 = ({ Value t158748 = get(o_68296, NM(103), SITE(97781)); add(t158748, Value(x_68314)); }); add(t158749, Value((num(get(o_68296, NM(85), SITE(97782))) / 2.0))); }); double over25_68318 = ({ double t158751 = t_68313; (t158751 + (truthy(on14_68300) ? 0.2 : (truthy(({ const Value t158750[] = {o_68296}; call(G.heavy_1729, undefined, t158750, uint32_t(1)); })) ? 1.6 : 1.0))); }); double t0_68319 = (Jmax(0.0, num(gap3_68297)) / Jmax(0.5, (num(get(o_68296, NM(296), SITE(97783))) - num(v_68303)))); double wait_68320 = (less(get(o_68296, NM(296), SITE(97785)), Value(4.0), 1) ? Jmax(0.0, ((t0_68319 - num(({ const Value t158752 = self; ({ const Value t158753[] = {o_68296, Value(miss_68310)}; invoke(t158752, NM(2757), SITE(97784), t158753, uint32_t(2)); }); }))) - 1.0)) : 0.0);
bool rail4_68321 = !equal(({ const Value t158754 = get(T6_68301, NM(1516), SITE(97786)); ({ const Value t158755[] = {Value(({ Value t158756 = get(o_68296, NM(103), SITE(97787)); Jmin(num(t158756), num(get(T6_68301, NM(103), SITE(97788)))); })), Value(Jmax(40.0, (num(end2_68317) - num(get(o_68296, NM(103), SITE(97789))))))}; invoke(t158754, NM(763), SITE(97790), t158755, uint32_t(2)); }); }), null);
if ((rail4_68321 && less(add(({ double t158758 = (num(place9_68308) * G.LANE4_1723); add(Value(t158758), ({ const Value t158757[] = {o_68296}; call(G.halfOf_1700, undefined, t158757, uint32_t(1)); })); }), Value(0.1)), Value(1.9), 1))) {
return Value(!truthy(({ const double t158759 = 3.0; set(o_68296, NM(1287), Value(t158759), SITE(97791)); t158759; })));
}
Value host5_68322 = (truthy(({ const Value t158764 = get(o_68296, NM(2427), SITE(97793)); !truthy(t158764) ? t158764 : Value(({ Value t158763 = get(T6_68301, NM(502), SITE(97794)); less(t158763, ({ Value t158761; t158761 = ({ const Value t158762 = get(get(o_68296, NM(2427), SITE(97795)), NM(3057), SITE(97796)); if (t158762.none()) goto L158760; get(t158762, NM(1086), SITE(97797)); }); L158760: t158761; }), 0); })); })) ? get(o_68296, NM(2427), SITE(97792)) : null);
for (Walk t158765(get(T6_68301, NM(117), SITE(97798))); t158765.next();) { Value q2_68324 = t158765.now();
{
if (truthy(({ const bool t158767 = equal(q2_68324, o_68296); t158767 ? Value(t158767) : ({ const Value t158766 = get(q2_68324, NM(780), SITE(97799)); !truthy(t158766) ? t158766 : Value(less(get(q2_68324, NM(370), SITE(97800)), Value(0.0), 1)); }); }))) {
continue;
}
double h4_68325 = (num(get(q2_68324, NM(85), SITE(97801))) / 2.0);
if (less(get(q2_68324, NM(370), SITE(97802)), Value(0.0), 0)) {
{
if (truthy(({ const Value t158769 = host5_68322; !truthy(t158769) ? t158769 : Value(({ Value t158768 = get(q2_68324, NM(103), SITE(97803)); less(t158768, get(host5_68322, NM(103), SITE(97804)), 3); })); }))) {
{
if (({ Value t158772 = add(end2_68317, Value((truthy(on14_68300) ? 1.0 : 2.5))); less(t158772, Value(({ Value t158771 = get(get(host5_68322, NM(3057), SITE(97805)), NM(704), SITE(97806)); Jmin(num(t158771), ({ Value t158770 = get(host5_68322, NM(103), SITE(97807)); (num(t158770) - (num(get(host5_68322, NM(85), SITE(97808))) / 2.0)); })); })), 1); })) {
return Value(!truthy(({ const double t158773 = 4.0; set(o_68296, NM(1287), Value(t158773), SITE(97809)); t158773; })));
}
continue;
}
}
if (truthy(({ const Value t158779 = ({ const bool t158778 = ({ Value t158775 = add(get(q2_68324, NM(103), SITE(97810)), Value(h4_68325)); less(t158775, Value(({ Value t158774 = get(o_68296, NM(103), SITE(97811)); (num(t158774) - (num(get(o_68296, NM(85), SITE(97812))) / 2.0)); })), 0); }); t158778 ? Value(t158778) : ({ const Value t158776 = self; ({ const Value t158777[] = {o_68296, place9_68308, q2_68324}; invoke(t158776, NM(1850), SITE(97813), t158777, uint32_t(3)); }); }); }); truthy(t158779) ? t158779 : get(q2_68324, NM(780), SITE(97814)); }))) {
continue;
}
double vx_68326 = (less(get(q2_68324, NM(296), SITE(97817)), Value(0.5), 1) ? ({ Value t158781 = get(q2_68324, NM(296), SITE(97815)); Jmax(num(t158781), Jmin(num(({ const Value t158780 = get(q2_68324, NM(2536), SITE(97816)); truthy(t158780) ? t158780 : Value(0.0); })), L5_68305)); }) : 0.0);
if (({ double t158785 = ({ Value t158782 = add(get(q2_68324, NM(103), SITE(97818)), Value(h4_68325)); (num(t158782) - (num(get(q2_68324, NM(296), SITE(97819))) * wait_68320)); }); (t158785 < (({ Value t158784 = ({ Value t158783 = get(o_68296, NM(103), SITE(97820)); add(t158783, Value((num(get(o_68296, NM(296), SITE(97821))) * wait_68320))); }); (num(t158784) - (num(get(o_68296, NM(85), SITE(97822))) / 2.0)); }) - 1.0)); })) {
continue;
}
if (({ double t158786 = ((num(get(q2_68324, NM(103), SITE(97823))) - h4_68325) - (vx_68326 * over25_68318)); less(Value(t158786), add(end2_68317, Value((truthy(on14_68300) ? 1.0 : 3.0))), 0); })) {
return Value(!truthy(({ const double t158787 = 4.0; set(o_68296, NM(1287), Value(t158787), SITE(97824)); t158787; })));
}
}
} else {
if (({ Value t158788 = get(q2_68324, NM(103), SITE(97825)); less(t158788, get(T6_68301, NM(103), SITE(97826)), 1); })) {
{
if (((less(get(q2_68324, NM(81), SITE(97827)), Value(0.6), 0) && ({ double t158791 = ({ double t158790 = (num(get(q2_68324, NM(103), SITE(97828))) - h4_68325); (t158790 + ({ Value t158789 = get(q2_68324, NM(296), SITE(97829)); (num(t158789) * t_68313); })); }); less(Value(t158791), add(end2_68317, Value(2.0)), 0); })) && !(equal(get(q2_68324, NM(2997), SITE(97830)), Value(2.0)) && ({ Value t158792 = get(q2_68324, NM(296), SITE(97831)); less(t158792, add(v_68303, Value(1.0)), 1); })))) {
return Value(!truthy(({ const double t158793 = 5.0; set(o_68296, NM(1287), Value(t158793), SITE(97832)); t158793; })));
}
}
} else {
if (({ Value t158794 = get(q2_68324, NM(103), SITE(97833)); less(t158794, get(o_68296, NM(103), SITE(97834)), 1); })) {
{
if ((((!equal(get(q2_68324, NM(2997), SITE(97835)), Value(2.0)) || (less(get(q2_68324, NM(296), SITE(97836)), Value(1.5), 0) && !truthy(on14_68300))) && ({ Value t158795 = get(q2_68324, NM(81), SITE(97837)); less(t158795, Value((num(need3_68298) - 0.1)), 0); })) && less(get(q2_68324, NM(81), SITE(97838)), Value((-0.5)), 1))) {
return Value(!truthy(({ const double t158796 = 6.0; set(o_68296, NM(1287), Value(t158796), SITE(97839)); t158796; })));
}
}
} else {
if ((less(get(q2_68324, NM(81), SITE(97840)), Value(0.4), 1) && !small11_68309)) {
{
double g_68327 = ({ double t158799 = ({ Value t158797 = get(o_68296, NM(103), SITE(97841)); (num(t158797) - num(get(q2_68324, NM(103), SITE(97842)))); }); (t158799 - (num(({ Value t158798 = get(q2_68324, NM(85), SITE(97843)); add(t158798, get(o_68296, NM(85), SITE(97844))); })) / 2.0)); });
if ((g_68327 < (3.0 + (Jmax(0.0, ({ Value t158800 = get(q2_68324, NM(296), SITE(97845)); (num(t158800) - num(get(o_68296, NM(296), SITE(97846)))); })) * 3.0)))) {
return Value(!truthy(({ const double t158801 = 7.0; set(o_68296, NM(1287), Value(t158801), SITE(97847)); t158801; })));
}
}
}
}
}
}
}
}
if (!small11_68309) {
{
for (Walk t158802(get(T6_68301, NM(2996), SITE(97848))); t158802.next();) { Value h4_68328 = t158802.now();
if ((({ Value t158803 = get(h4_68328, NM(103), SITE(97849)); less(t158803, Value((num(get(o_68296, NM(103), SITE(97850))) - 5.0)), 1); }) && ({ double t158805 = ({ Value t158804 = get(h4_68328, NM(103), SITE(97851)); (num(t158804) - num(get(h4_68328, NM(295), SITE(97852)))); }); less(Value(t158805), add(end2_68317, Value(14.0)), 0); }))) {
return Value(!truthy(({ const double t158806 = 8.0; set(o_68296, NM(1287), Value(t158806), SITE(97853)); t158806; })));
}
}
}
}
if (!small11_68309) {
{
Value tunnel_68329 = ({ const Value t158811 = get(({ const Value t158807 = get(T6_68301, NM(474), SITE(97854)); ({ const Value t158808[] = {get(T6_68301, NM(103), SITE(97855))}; invoke(t158807, NM(81), SITE(97856), t158808, uint32_t(1)); }); }), NM(720), SITE(97857)); truthy(t158811) ? t158811 : get(({ const Value t158809 = get(T6_68301, NM(474), SITE(97858)); ({ const Value t158810[] = {get(o_68296, NM(103), SITE(97859))}; invoke(t158809, NM(81), SITE(97860), t158810, uint32_t(1)); }); }), NM(720), SITE(97861)); }); Value see3_68330 = (truthy(({ const Value t158817 = ({ const Value t158816 = tunnel_68329; !truthy(t158816) ? t158816 : Value(creeps_68304); }); !truthy(t158817) ? t158817 : Value(less(get(o_68296, NM(3068), SITE(97868)), Value(6.0), 1)); })) ? Value(200.0) : ({ const Value t158812 = get(T6_68301, NM(15), SITE(97862)); ({ const Value t158813[] = {get(o_68296, NM(103), SITE(97863)), Value(1.0), Value(Jmax(60.0, ({ Value t158815 = get(T6_68301, NM(57), SITE(97864)); (num(t158815) - ({ Value t158814 = get(o_68296, NM(103), SITE(97865)); (num(t158814) - num(get(T6_68301, NM(103), SITE(97866)))); })); })))}; invoke(t158812, NM(2428), SITE(97867), t158813, uint32_t(3)); }); })); double full_68331 = ((num(end2_68317) - num(get(o_68296, NM(103), SITE(97869)))) + (L5_68305 * over25_68318));
if (less(see3_68330, Value((creeps_68304 ? Jmin(full_68331, ((20.0 + (L5_68305 * 1.1)) + ((L5_68305 * L5_68305) / 7.0))) : full_68331)), 0)) {
return Value(!truthy(({ const double t158818 = 9.0; set(o_68296, NM(1287), Value(t158818), SITE(97870)); t158818; })));
}
}
}
(void)({ const double t158819 = top3_68306; set(o_68296, NM(3069), Value(t158819), SITE(97871)); t158819; });
(void)({ const Value t158820 = place9_68308; set(o_68296, NM(1140), t158820, SITE(97872)); t158820; });
(void)({ const Value t158821 = add(get(T6_68301, NM(502), SITE(97873)), Value(over25_68318)); set(o_68296, NM(3070), t158821, SITE(97874)); t158821; });
(void)({ const Value t158822 = end2_68317; set(o_68296, NM(3071), t158822, SITE(97875)); t158822; });
return Value(true);
}
// merge 54013
Value w10636(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68357 = c[0]; 
Value T6_68358 = get(self, NM(790), SITE(98028));
if (truthy(({ const Value t158970 = ({ const Value t158969 = ({ const bool t158968 = ((!(less(get(T6_68358, NM(224), SITE(98029)), Value(0.05), 1) && less(get(self, NM(125), SITE(98030)), Value((-0.15)), 0)) || less(get(o_68357, NM(370), SITE(98031)), Value(0.0), 0)) || ({ Value t158967 = get(o_68357, NM(2998), SITE(98032)); !equal(t158967, ({ 0.0; undefined; })); })); t158968 ? Value(t158968) : get(o_68357, NM(2997), SITE(98033)); }); truthy(t158969) ? t158969 : get(o_68357, NM(776), SITE(98034)); }); truthy(t158970) ? t158970 : get(o_68357, NM(822), SITE(98035)); }))) {
return undefined;
}
double g_68359 = ({ double t158973 = std::fabs(({ Value t158971 = get(T6_68358, NM(103), SITE(98036)); (num(t158971) - num(get(o_68357, NM(103), SITE(98037)))); })); (t158973 - (num(({ Value t158972 = get(T6_68358, NM(85), SITE(98038)); add(t158972, get(o_68357, NM(85), SITE(98039))); })) / 2.0)); });
if (truthy(({ const bool t158976 = (g_68359 > 4.0); t158976 ? Value(t158976) : ({ const Value t158974 = self; ({ const Value t158975[] = {o_68357}; invoke(t158974, NM(159), SITE(98040), t158975, uint32_t(1)); }); }); }))) {
return undefined;
}
double place9_68360 = Jmin(0.62, num(add(({ const Value t158977 = self; ({ const Value t158978[] = {o_68357}; invoke(t158977, NM(1324), SITE(98041), t158978, uint32_t(1)); }); }), Value(0.05))));
for (Walk t158979(get(T6_68358, NM(117), SITE(98042))); t158979.next();) { Value x_68361 = t158979.now();
if (((((less(get(x_68361, NM(370), SITE(98043)), Value(0.0), 0) && !truthy(get(x_68361, NM(780), SITE(98044)))) && ({ Value t158980 = get(x_68361, NM(103), SITE(98045)); less(t158980, Value((num(get(o_68357, NM(103), SITE(98046))) - 8.0)), 1); })) && ({ double t158983 = ({ Value t158981 = get(x_68361, NM(103), SITE(98047)); (num(t158981) - num(get(o_68357, NM(103), SITE(98048)))); }); (t158983 < (30.0 + (num(({ Value t158982 = get(x_68361, NM(296), SITE(98049)); add(t158982, get(o_68357, NM(296), SITE(98050))); })) * 3.5))); })) && !truthy(({ const Value t158984 = self; ({ const Value t158985[] = {o_68357, Value(place9_68360), x_68361}; invoke(t158984, NM(1850), SITE(98051), t158985, uint32_t(3)); }); })))) {
return undefined;
}
}
if ((less(get(get(o_68357, NM(806), SITE(98052)), NM(126), SITE(98053)), Value(1.5), 1) && !truthy(({ const Value t158986 = T6_68358; ({ const Value t158987[] = {o_68357}; invoke(t158986, NM(735), SITE(98054), t158987, uint32_t(1)); }); })))) {
return undefined;
}
(void)({ const double t158988 = place9_68360; set(o_68357, NM(2221), Value(t158988), SITE(98055)); t158988; });
(void)({ const double t158989 = 0.3; set(o_68357, NM(2995), Value(t158989), SITE(98056)); t158989; });
(void)({ const bool t158990 = true; set(o_68357, NM(1228), Value(t158990), SITE(98057)); t158990; });
return undefined;
}
// steer 54581
Value w10698(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68609 = c[0]; Value to2_68610 = c[1]; Value on14_68611 = c[2]; Value dt_68612 = c[3]; Value rate_68613 = c[4]; Value sharp_68614 = c[5]; 
if (truthy(({ const Value t159698 = ({ const Value t159695[] = {o_68609}; call(G.two5_1527, undefined, t159695, uint32_t(1)); }); !truthy(t159698) ? t159698 : Value(({ Value t159697 = get(o_68609, NM(296), SITE(98800)); less(t159697, ({ const Value t159696[] = {o_68609}; call(G.walk_1533, undefined, t159696, uint32_t(1)); }), 0); })); }))) {
(void)f837(o_68609, dt_68612);
} else {
if (truthy(({ const Value t159699[] = {o_68609}; call(G.two5_1527, undefined, t159699, uint32_t(1)); }))) {
{
double k2_68624 = (equal(sharp_68614, Value(2.0)) ? 2.0 : (truthy(sharp_68614) ? 1.0 : 0.0));
return ({ Value t159706 = (truthy(on14_68611) ? to2_68610 : ({ 0.0; undefined; })); double t159707 = ({ double t159704 = ({ Value t159702 = ({ const Value t159700[] = {o_68609, Value(k2_68624)}; call(G.sway_1706, undefined, t159700, uint32_t(2)); }); (num(t159702) * num(({ const Value t159701 = get(get(get(self, NM(1516), SITE(98801)), NM(846), SITE(98802)), NM(183), SITE(98803)); truthy(t159701) ? t159701 : Value(1.0); }))); }); (t159704 * num(((k2_68624 == 2.0) ? ({ const Value t159703 = get(get(self, NM(1516), SITE(98804)), NM(846), SITE(98805)); invoke(t159703, NM(3023), SITE(98806), nullptr, uint32_t(0)); }) : Value(1.0)))); }); f836(o_68609, t159706, t159707, Jmin(num(rate_68613), num(({ const Value t159705[] = {o_68609}; call(G.slide_1707, undefined, t159705, uint32_t(1)); }))), Value(k2_68624), dt_68612); });
}
}
}
double d_68615 = (truthy(on14_68611) ? (num(to2_68610) - num(get(o_68609, NM(81), SITE(98807)))) : 0.0); double k_68616 = (equal(sharp_68614, Value(2.0)) ? 2.0 : (truthy(sharp_68614) ? 1.0 : 0.0)); bool back6_68617 = ((std::fabs(num(({ const Value t159708 = get(o_68609, NM(786), SITE(98808)); truthy(t159708) ? t159708 : Value(0.0); }))) > 0.1) && ((num(get(o_68609, NM(786), SITE(98809))) * d_68615) < 0.0));
if (!back6_68617) {
(void)({ const double t159711 = ((std::fabs(num(({ const Value t159710 = get(o_68609, NM(786), SITE(98811)); truthy(t159710) ? t159710 : Value(0.0); }))) < 0.05) ? k_68616 : Jmax(k_68616, num(({ const Value t159709 = get(o_68609, NM(203), SITE(98810)); truthy(t159709) ? t159709 : Value(0.0); })))); set(o_68609, NM(203), Value(t159711), SITE(98812)); t159711; });
}
double acc_68618 = (equal(get(o_68609, NM(3078), SITE(98822)), Value(1.0)) ? 0.5 : ({ double t159718 = ({ Value t159715 = ({ const Value t159712[] = {o_68609, Value((back6_68617 ? Jmax(k_68616, num(({ const Value t159713 = get(o_68609, NM(203), SITE(98813)); truthy(t159713) ? t159713 : Value(0.0); }))) : k_68616))}; call(G.sway_1706, undefined, t159712, uint32_t(2)); }); (num(t159715) * num(({ const Value t159714 = get(get(get(self, NM(1516), SITE(98814)), NM(846), SITE(98815)), NM(183), SITE(98816)); truthy(t159714) ? t159714 : Value(1.0); }))); }); (t159718 * num((((k_68616 == 2.0) || (equal(get(o_68609, NM(203), SITE(98820)), Value(2.0)) && (std::fabs(num(({ const Value t159717 = get(o_68609, NM(786), SITE(98821)); truthy(t159717) ? t159717 : Value(0.0); }))) > 0.1))) ? ({ const Value t159716 = get(get(self, NM(1516), SITE(98817)), NM(846), SITE(98818)); invoke(t159716, NM(3023), SITE(98819), nullptr, uint32_t(0)); }) : Value(1.0)))); })); double top3_68619 = (equal(get(o_68609, NM(3078), SITE(98824)), Value(1.0)) ? ({ double t159719 = G.LOCK2_1762; (t159719 * num(get(o_68609, NM(296), SITE(98823)))); }) : Jmin(num(rate_68613), num(({ const Value t159720[] = {o_68609}; call(G.slide_1707, undefined, t159720, uint32_t(1)); })))); Value u_68620 = ({ const Value t159721[] = {Value((Jsign(d_68615) * Jmin((4.0 * std::fabs(d_68615)), std::sqrt(((2.1 * acc_68618) * std::fabs(d_68615)))))), Value((-top3_68619)), Value(top3_68619)}; call(G.clamp4_264, undefined, t159721, uint32_t(3)); }); Value V5_68621 = ({ const Value t159722 = get(o_68609, NM(786), SITE(98825)); truthy(t159722) ? t159722 : Value(0.0); }); double a2_68622 = ((acc_68618 * (((std::fabs(num(u_68620)) < std::fabs(num(V5_68621))) || ((num(u_68620) * num(V5_68621)) < 0.0)) ? G.FIRMER_1705 : 1.0)) * num(dt_68612));
(void)({ const Value t159724 = add(V5_68621, ({ const Value t159723[] = {Value((num(u_68620) - num(V5_68621))), Value((-a2_68622)), Value(a2_68622)}; call(G.clamp4_264, undefined, t159723, uint32_t(3)); })); set(o_68609, NM(786), t159724, SITE(98826)); t159724; });
Value n3_68623 = ({ Value t159725 = get(o_68609, NM(81), SITE(98827)); add(t159725, Value((num(get(o_68609, NM(786), SITE(98828))) * num(dt_68612)))); });
if (truthy(({ const Value t159727 = ({ const Value t159726 = on14_68611; !truthy(t159726) ? t159726 : Value((((num(to2_68610) - num(n3_68623)) * d_68615) <= 0.0)); }); !truthy(t159727) ? t159727 : Value((std::fabs(num(get(o_68609, NM(786), SITE(98829)))) < 0.06)); }))) {
{
(void)({ const Value t159728 = to2_68610; set(o_68609, NM(81), t159728, SITE(98830)); t159728; });
(void)({ const double t159729 = 0.0; set(o_68609, NM(786), Value(t159729), SITE(98831)); t159729; });
}
} else {
(void)({ const Value t159730 = n3_68623; set(o_68609, NM(81), t159730, SITE(98832)); t159730; });
}
return undefined;
}
// engine 56640
Value w10897(const Call& c) { Globals& G = *now_; (void)c;     Value t_69644 = c[0]; 
return made(SHAPE(1704), {Value(0.72), Value(0.88), listed({Value((0.34 + (0.04 * num(({ const Value t162386[] = {Value((num(t_69644) * 4.0))}; call(G.sin3_1842, undefined, t162386, uint32_t(1)); }))))), Value(((-0.32) + (0.05 * num(({ const Value t162387[] = {Value((num(t_69644) * 5.0))}; call(G.sin3_1842, undefined, t162387, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.34))}), Value((0.35 + (0.06 * num(({ const Value t162388[] = {Value((num(t_69644) * 1.4))}; call(G.sin3_1842, undefined, t162388, uint32_t(1)); })))))});
}
// function 57747
Value w11005(const Call& c) { (void)c;   const Value q2_69786 = c.fn->held_()[0]; const Value k_69781 = c.fn->held_()[1];  Value v_69788 = c[0]; Value i_69789 = c[1]; 
return Value(Jround(num(add(v_69788, Value(((num(element(q2_69786, i_69789)) - num(v_69788)) * num(k_69781)))))));
}
// function 60066
Value w11038(const Call& c) { Globals& G = *now_; (void)c;     Value X_69966 = c[0]; 
return ({ const Value t162951[] = {G.TOP2_1936, X_69966}; call(G.at6_1938, undefined, t162951, uint32_t(2)); });
}
// function 62269
Value w11223(const Call& c) { (void)c;   const Value B14_70634 = c.fn->held_()[0]; const Value x_70656 = c.fn->held_()[1]; const double w_70650 = num(c.fn->held_()[2]); const Value P15_70636 = c.fn->held_()[3]; const double t_70651 = num(c.fn->held_()[4]); const Value n3_70658 = c.fn->held_()[5];  Value c2_70667 = c[0]; Value e_70668 = c[1]; 
return ({ double t164697 = (num(e_70668) * 0.6); f11222(t164697, ((num(e_70668) * 0.6) + 0.6), 6.05, 7.25, c2_70667, B14_70634, x_70656, w_70650, P15_70636, t_70651, n3_70658); });
}
// life 69634
Value w11498(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(846), SITE(106051)), NM(1088), SITE(106052));
}
// flash 71112
Value w11721(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72647 = c[0]; Value a2_72648 = c[1]; Value x_72649 = c[2]; Value y_72650 = c[3]; Value m3_72651 = c[4]; 
double u_72652 = ({ Value t171536 = get(a2_72648, NM(174), SITE(107925)); Jmod(num(t171536), num(({ const Value t171535 = get(a2_72648, NM(597), SITE(107926)); truthy(t171535) ? t171535 : Value(1.1); }))); });
if ((u_72652 < 0.09)) {
{
Value P15_72653 = ({ const Value t171537[] = {K2_72647, a2_72648, x_72649, y_72650, m3_72651}; call(G.pen2_2224, undefined, t171537, uint32_t(5)); });
(void)({ const Value t171538 = P15_72653; ({ const Value t171539[] = {Value(0.0), Value(1.5), Value(0.4), ({ const Value t171540 = K2_72647; ({ const Value t171541[] = {listed({Value(255.0), Value(255.0), Value(240.0)}), Value(0.7)}; invoke(t171540, NM(555), SITE(107927), t171541, uint32_t(2)); }); }), Value(false)}; invoke(t171538, NM(349), SITE(107928), t171539, uint32_t(5)); }); });
}
}
return undefined;
}
// function 72517
Value w11783(const Call& c) { (void)c;     Value q2_73026 = c[0]; 
return get(q2_73026, NM(493), SITE(108787));
}
// chain 72791
Value w11820(const Call& c) { Globals& G = *now_; (void)c;      
return G.chain2_2444;
}
// pass 74178
Value w11954(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_73782 = c[0]; 
Value stay_73783 = get(get(K2_73782, NM(268), SITE(109088)), NM(1127), SITE(109089)); Value at19_73784 = (truthy(stay_73783) ? get(stay_73783, NM(219), SITE(109090)) : get(K2_73782, NM(502), SITE(109091))); Value l_73785 = get(self, NM(1290), SITE(109092)); Value t_73786 = get(get(K2_73782, NM(268), SITE(109093)), NM(174), SITE(109094));
({ const Value t173729 = self; const Value t173731 = get(t173729, NM(639), SITE(109095)); const double t173732 = (num(t173731) + 1.0); set(t173729, NM(639), Value(t173732), SITE(109096)); t173732; });
bool leap3_73787 = (!truthy(l_73785) || !!truthy(({ const Value t173733 = stay_73783; !truthy(t173733) ? t173733 : get(stay_73783, NM(485), SITE(109097)); })));
if (truthy(l_73785)) {
{
double gap3_73788 = (num(at19_73784) - num(get(l_73785, NM(81), SITE(109098)))); double way4_73789 = std::fabs(({ Value t173734 = get(K2_73782, NM(103), SITE(109099)); (num(t173734) - num(get(l_73785, NM(103), SITE(109100)))); })); double d_73790 = (num(t_73786) - num(get(l_73785, NM(174), SITE(109101)))); double h4_73791 = std::fabs((d_73790 - (24.0 * Jround((d_73790 / 24.0))))); double long4_73792 = Jmax(0.0, gap3_73788);
(void)({ const Value t173736 = ({ const Value t173735[] = {Value(gap3_73788), Value(0.0), Value((truthy(stay_73783) ? 60.0 : 0.25))}; call(G.clamp4_264, undefined, t173735, uint32_t(3)); }); set(self, NM(1311), t173736, SITE(109102)); t173736; });
if (((((gap3_73788 < (-1.0)) || (way4_73789 > (300.0 + (130.0 * long4_73792)))) || (h4_73791 > (0.06 + (0.1 * long4_73792)))) || ((!truthy(stay_73783) && (gap3_73788 > 2.0)) && (way4_73789 > 60.0)))) {
(void)(leap3_73787 = true);
}
}
} else {
(void)({ const double t173737 = 0.0; set(self, NM(1311), Value(t173737), SITE(109103)); t173737; });
}
if (leap3_73787) {
(void)({ const Value t173738 = (truthy(stay_73783) ? at19_73784 : add(at19_73784, Value(0.15))); set(self, NM(1534), t173738, SITE(109104)); t173738; });
}
(void)({ const bool t173739 = less(at19_73784, get(self, NM(1534), SITE(109105)), 2); set(self, NM(485), Value(t173739), SITE(109106)); t173739; });
(void)({ const bool t173742 = ((!truthy(l_73785) || (std::fabs(({ Value t173740 = get(K2_73782, NM(4), SITE(109107)); (num(t173740) - num(get(l_73785, NM(4), SITE(109108)))); })) > 1.0)) || (std::fabs((({ Value t173741 = get(K2_73782, NM(116), SITE(109109)); (num(t173741) / num(get(l_73785, NM(116), SITE(109110)))); }) - 1.0)) > 0.2)); set(self, NM(3034), Value(t173742), SITE(109111)); t173742; });
(void)({ const Value t173743 = made(SHAPE(1842), {at19_73784, get(K2_73782, NM(103), SITE(109112)), t_73786, get(K2_73782, NM(4), SITE(109113)), get(K2_73782, NM(116), SITE(109114))}); set(self, NM(1290), t173743, SITE(109115)); t173743; });
if (truthy(({ const Value t173746 = ({ const bool t173744 = !truthy(stay_73783); !t173744 ? Value(t173744) : l_73785; }); !truthy(t173746) ? t173746 : ({ const bool t173745 = leap3_73787; t173745 ? Value(t173745) : get(self, NM(3034), SITE(109116)); }); }))) {
{
(void)({ const Value t173747 = add(get(self, NM(126), SITE(109117)), Value(24.0)); set(self, NM(1318), t173747, SITE(109118)); t173747; });
(void)({ const Value t173748 = add(get(self, NM(126), SITE(109119)), Value(150.0)); set(self, NM(1086), t173748, SITE(109120)); t173748; });
}
}
if (truthy(({ const Value t173750 = ({ const bool t173749 = leap3_73787; !t173749 ? Value(t173749) : l_73785; }); !truthy(t173750) ? t173750 : Value(!truthy(stay_73783)); }))) {
{
(void)({ const Value t173751 = null; set(self, NM(3173), t173751, SITE(109121)); t173751; });
for (Walk t173752(({ const Value t173753 = get(self, NM(663), SITE(109122)); invoke(t173753, NM(1415), SITE(109123), nullptr, uint32_t(0)); })); t173752.next();) { Value q2_73793 = t173752.now();
if (truthy(get(q2_73793, NM(907), SITE(109124)))) {
{
(void)({ const bool t173754 = true; set(q2_73793, NM(1394), Value(t173754), SITE(109125)); t173754; });
if (truthy(get(q2_73793, NM(1321), SITE(109126)))) {
{
(void)({ const Value t173755 = self; ({ const Value t173756[] = {get(q2_73793, NM(1321), SITE(109127))}; invoke(t173755, NM(735), SITE(109128), t173756, uint32_t(1)); }); });
(void)({ const Value t173757 = null; set(q2_73793, NM(1321), t173757, SITE(109129)); t173757; });
}
}
}
}
}
}
}
if ((Jmod(num(get(self, NM(639), SITE(109130))), 60.0) == 0.0)) {
{
for (Walk t173758(get(self, NM(1313), SITE(109131))); t173758.next();) { const Value t173759 = listOf(t173758.now()); Value id_73794 = element(t173759, 0.0); Value q2_73795 = element(t173759, 1.0);
if (({ Value t173760 = get(q2_73795, NM(126), SITE(109132)); less(t173760, Value((num(get(self, NM(639), SITE(109133))) - 2.0)), 0); })) {
(void)({ const Value t173761 = get(self, NM(1313), SITE(109134)); ({ const Value t173762[] = {id_73794}; invoke(t173761, NM(115), SITE(109135), t173762, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// broken 75909
Value w12053(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_74287 = c[0]; Value col_74288 = c[1]; Value y_74289 = c[2]; 
(void)({ const Value t175506 = c2_74287; invoke(t175506, NM(119), SITE(110850), nullptr, uint32_t(0)); });
(void)({ const Value t175507 = c2_74287; ({ const Value t175508[] = {Value(0.0), y_74289}; invoke(t175507, NM(326), SITE(110851), t175508, uint32_t(2)); }); });
(void)({ const Value t175509 = c2_74287; ({ const Value t175510[] = {Value(0.0), Value((num(y_74289) - 0.8))}; invoke(t175509, NM(276), SITE(110852), t175510, uint32_t(2)); }); });
(void)({ const Value t175511 = c2_74287; ({ const Value t175512[] = {Value(0.0), Value((num(y_74289) - 0.9)), Value(0.08), Value((num(y_74289) - 0.9))}; invoke(t175511, NM(327), SITE(110853), t175512, uint32_t(4)); }); });
(void)({ const Value t175513 = c2_74287; invoke(t175513, NM(291), SITE(110854), nullptr, uint32_t(0)); });
(void)({ const Value t175514 = c2_74287; invoke(t175514, NM(119), SITE(110855), nullptr, uint32_t(0)); });
(void)({ const Value t175515 = c2_74287; ({ const Value t175516[] = {Value(0.0), y_74289}; invoke(t175515, NM(326), SITE(110856), t175516, uint32_t(2)); }); });
(void)({ const Value t175517 = c2_74287; ({ const Value t175518[] = {Value((-0.3)), add(y_74289, Value(0.05)), Value((-0.52)), add(y_74289, Value(0.42))}; invoke(t175517, NM(327), SITE(110857), t175518, uint32_t(4)); }); });
(void)({ const Value t175519 = c2_74287; ({ const Value t175520[] = {Value((-0.34)), add(y_74289, Value(0.3))}; invoke(t175519, NM(276), SITE(110858), t175520, uint32_t(2)); }); });
(void)({ const Value t175521 = c2_74287; ({ const Value t175522[] = {Value((-0.2)), add(y_74289, Value(0.5))}; invoke(t175521, NM(276), SITE(110859), t175522, uint32_t(2)); }); });
(void)({ const Value t175523 = c2_74287; ({ const Value t175524[] = {Value(0.0), add(y_74289, Value(0.28))}; invoke(t175523, NM(276), SITE(110860), t175524, uint32_t(2)); }); });
(void)({ const Value t175525 = c2_74287; ({ const Value t175526[] = {Value(0.2), add(y_74289, Value(0.5))}; invoke(t175525, NM(276), SITE(110861), t175526, uint32_t(2)); }); });
(void)({ const Value t175527 = c2_74287; ({ const Value t175528[] = {Value(0.34), add(y_74289, Value(0.3))}; invoke(t175527, NM(276), SITE(110862), t175528, uint32_t(2)); }); });
(void)({ const Value t175529 = c2_74287; ({ const Value t175530[] = {Value(0.52), add(y_74289, Value(0.42))}; invoke(t175529, NM(276), SITE(110863), t175530, uint32_t(2)); }); });
(void)({ const Value t175531 = c2_74287; ({ const Value t175532[] = {Value(0.3), add(y_74289, Value(0.05)), Value(0.0), y_74289}; invoke(t175531, NM(327), SITE(110864), t175532, uint32_t(4)); }); });
(void)({ const Value t175533 = c2_74287; invoke(t175533, NM(277), SITE(110865), nullptr, uint32_t(0)); });
(void)({ const Value t175534 = col_74288; set(c2_74287, NM(27), t175534, SITE(110866)); t175534; });
(void)({ const Value t175535 = c2_74287; invoke(t175535, NM(204), SITE(110867), nullptr, uint32_t(0)); });
(void)({ const Value t175536 = c2_74287; invoke(t175536, NM(291), SITE(110868), nullptr, uint32_t(0)); });
return undefined;
}
// function 76720
Value w12118(const Call& c) { (void)c;   const Value c2_74580 = c.fn->held_()[0];  Value p_74652 = c[0]; Value i_74653 = c[1]; 
return ({ const Value t176813 = c2_74580; const Value t176814 = element(t176813, (truthy(i_74653) ? TX(257) : TX(258))); ({ const Value t176815[] = {element(p_74652, 0.0), element(p_74652, 1.0)}; call(t176814, t176813, t176815, uint32_t(2)); }); });
}
// function 78721
Value w12303(const Call& c) { (void)c;   const Value s2_75949 = c.fn->held_()[0];  Value p2_75951 = c[0]; 
return f2068(p2_75951, s2_75949);
}
// function 78794
Value w12327(const Call& c) { Globals& G = *now_; (void)c;   const bool late3_76017 = truthy(c.fn->held_()[0]);  Value p3_76028 = c[0]; 
(void)({ const Value t179566 = p3_76028; ({ const Value t179567[] = {listed({listed({Value((-1.15)), Value(0.0)}), listed({Value((-1.15)), Value(1.15)})}), TX(1840), Value(0.03)}; invoke(t179566, NM(117), SITE(113855), t179567, uint32_t(3)); }); });
(void)({ const Value t179568 = p3_76028; ({ const Value t179569[] = {listed({listed({Value(1.15), Value(0.0)}), listed({Value(1.15), Value(1.15)})}), TX(1840), Value(0.03)}; invoke(t179568, NM(117), SITE(113856), t179569, uint32_t(3)); }); });
(void)({ const Value t179570 = p3_76028; ({ const Value t179571[] = {Value((-1.2)), Value(0.75), Value(2.4), Value(0.44), f12324(TX(12297), TX(12298), late3_76017), G.INK5_2482, Value(0.01)}; invoke(t179570, NM(61), SITE(113857), t179571, uint32_t(7)); }); });
(void)({ const Value t179572 = p3_76028; ({ const Value t179573[] = {TX(12299), Value(0.0), Value(0.89), Value(0.25), TX(12300)}; invoke(t179572, NM(174), SITE(113858), t179573, uint32_t(5)); }); });
return undefined;
}
// function 79664
Value w12391(const Call& c) { (void)c;     Value v_76299 = c[0]; 
return Value((num(v_76299) * 1.08));
}
// function 81976
Value w12532(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77155 = c[0]; 
return ({ const Value t181723[] = {s2_77155, Value(0.5)}; call(G.branches_2667, undefined, t181723, uint32_t(2)); });
}
// function 82009
Value w12540(const Call& c) { (void)c;   const Value w_77175 = c.fn->held_()[0];  Value a3_77182 = c[0]; Value b_77183 = c[1]; 
return ({ const Value t181822 = get(w_77175, NM(1511), SITE(115249)); ({ const Value t181823[] = {a3_77182, b_77183}; invoke(t181822, NM(2996), SITE(115250), t181823, uint32_t(2)); }); });
}
// poly 82053
Value w12543(const Call& c) { Globals& G = *now_; (void)c;     Value c2_77192 = c[0]; Value l_77193 = c[1]; Value X_77194 = c[2]; Value Y_77195 = c[3]; Value m3_77196 = c[4]; Value t181831 = c[5]; if (t181831.undef()) t181831 = Value(1.0); Value wide4_77197 = t181831; 
if (truthy(({ const bool t181834 = (equal(get(c2_77192, NM(522), SITE(115255)), Value(true)) && less(m3_77196, Value(2.0), 1)); !t181834 ? Value(t181834) : ({ const Value t181833 = ({ const Value t181832 = G.BEND_2682; truthy(t181832) ? t181832 : Value(!truthy(get(l_77193, NM(211), SITE(115256)))); }); truthy(t181833) ? t181833 : Value(less(m3_77196, Value(26.0), 2)); }); }))) {
{
if (truthy(get(l_77193, NM(51), SITE(115257)))) {
for (Walk t181835(get(l_77193, NM(51), SITE(115258))); t181835.next();) { Value q2_77198 = t181835.now();
(void)({ const Value t181836 = c2_77192; ({ const Value t181837[] = {q2_77198, X_77194, Y_77195, m3_77196, wide4_77197, G.BEND_2682}; invoke(t181836, NM(1459), SITE(115259), t181837, uint32_t(6)); }); });
}
} else {
(void)({ const Value t181838 = c2_77192; ({ const Value t181839[] = {l_77193, X_77194, Y_77195, m3_77196, wide4_77197, G.BEND_2682}; invoke(t181838, NM(1459), SITE(115260), t181839, uint32_t(6)); }); });
}
return undefined;
}
}
if (truthy(G.BEND_2682)) {
{
Value l1_77199 = ({ const Value t181840 = get(l_77193, NM(51), SITE(115261)); truthy(t181840) ? t181840 : listed({l_77193}); });
for (Walk t181841(l1_77199); t181841.next();) { Value l2_77200 = t181841.now();
{
(void)({ const Value t181842 = c2_77192; ({ const Value t181843[] = {add(X_77194, Value((({ double t181846 = (num(element(element(l2_77200, 0.0), 0.0)) * num(wide4_77197)); (t181846 + ({ double t181845 = ({ Value t181844 = G.BEND_2682; (num(t181844) * num(element(element(l2_77200, 0.0), 1.0))); }); (t181845 * num(element(element(l2_77200, 0.0), 1.0))); })); }) * num(m3_77196)))), Value((num(Y_77195) - (num(element(element(l2_77200, 0.0), 1.0)) * num(m3_77196))))}; invoke(t181842, NM(326), SITE(115262), t181843, uint32_t(2)); }); });
{ double i_77201 = 1.0;
for (; ({ double t181848 = i_77201; less(Value(t181848), lengthOf(l2_77200, SITE(115263)), 0); }); (i_77201 = (i_77201 + 1.0))) {
{
Value y_77202 = element(element(l2_77200, i_77201), 1.0);
(void)({ const Value t181849 = c2_77192; ({ const Value t181850[] = {add(X_77194, Value((({ double t181851 = (num(element(element(l2_77200, i_77201), 0.0)) * num(wide4_77197)); (t181851 + ((num(G.BEND_2682) * num(y_77202)) * num(y_77202))); }) * num(m3_77196)))), Value((num(Y_77195) - (num(y_77202) * num(m3_77196))))}; invoke(t181849, NM(276), SITE(115264), t181850, uint32_t(2)); }); });
}
} }
}
}
return undefined;
}
}
if (truthy(get(l_77193, NM(51), SITE(115265)))) {
{
for (Walk t181852(get(l_77193, NM(51), SITE(115266))); t181852.next();) { Value q2_77203 = t181852.now();
(void)({ const Value t181853[] = {c2_77192, q2_77203, X_77194, Y_77195, m3_77196, wide4_77197}; call(G.poly_2684, undefined, t181853, uint32_t(6)); });
}
return undefined;
}
}
if (truthy(({ const Value t181854 = get(l_77193, NM(211), SITE(115267)); !truthy(t181854) ? t181854 : Value(less(m3_77196, Value(26.0), 1)); }))) {
{
(void)({ const Value t181855 = c2_77192; ({ const Value t181856[] = {add(X_77194, Value(((num(element(element(l_77193, 0.0), 0.0)) * num(m3_77196)) * num(wide4_77197)))), Value((num(Y_77195) - (num(element(element(l_77193, 0.0), 1.0)) * num(m3_77196))))}; invoke(t181855, NM(326), SITE(115268), t181856, uint32_t(2)); }); });
{ double i_77204 = 1.0;
for (; ({ double t181858 = i_77204; (t181858 < (num(lengthOf(l_77193, SITE(115269))) - 1.0)); }); (i_77204 = (i_77204 + 1.0))) {
{
Value a2_77205 = element(l_77193, i_77204); Value b_77206 = element(l_77193, (i_77204 + 1.0));
(void)({ const Value t181859 = c2_77192; ({ const Value t181860[] = {add(X_77194, Value(((num(element(a2_77205, 0.0)) * num(m3_77196)) * num(wide4_77197)))), Value((num(Y_77195) - (num(element(a2_77205, 1.0)) * num(m3_77196)))), add(X_77194, Value((((num(({ Value t181861 = element(a2_77205, 0.0); add(t181861, element(b_77206, 0.0)); })) / 2.0) * num(m3_77196)) * num(wide4_77197)))), Value((num(Y_77195) - ((num(({ Value t181862 = element(a2_77205, 1.0); add(t181862, element(b_77206, 1.0)); })) / 2.0) * num(m3_77196))))}; invoke(t181859, NM(327), SITE(115270), t181860, uint32_t(4)); }); });
}
} }
return undefined;
}
}
(void)({ const Value t181863 = c2_77192; ({ const Value t181864[] = {add(X_77194, Value(((num(element(element(l_77193, 0.0), 0.0)) * num(m3_77196)) * num(wide4_77197)))), Value((num(Y_77195) - (num(element(element(l_77193, 0.0), 1.0)) * num(m3_77196))))}; invoke(t181863, NM(326), SITE(115271), t181864, uint32_t(2)); }); });
{ double i_77207 = 1.0;
for (; ({ double t181866 = i_77207; less(Value(t181866), lengthOf(l_77193, SITE(115272)), 0); }); (i_77207 = (i_77207 + 1.0))) {
(void)({ const Value t181867 = c2_77192; ({ const Value t181868[] = {add(X_77194, Value(((num(element(element(l_77193, i_77207), 0.0)) * num(m3_77196)) * num(wide4_77197)))), Value((num(Y_77195) - (num(element(element(l_77193, i_77207), 1.0)) * num(m3_77196))))}; invoke(t181867, NM(276), SITE(115273), t181868, uint32_t(2)); }); });
} }
return undefined;
}
// cograil 87344
Value w12578(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77461 = c[0]; Value i_77462 = c[1]; Value T6_77463 = c[2]; 
Value R6_77464 = ({ const Value t182536[] = {K2_77461}; call(G.river3_2705, undefined, t182536, uint32_t(1)); }); Value z0_77465 = (truthy(R6_77464) ? Value(Jmax(300.0, num(add(({ const Value t182537[] = {get(K2_77461, NM(500), SITE(115650)), get(i_77462, NM(103), SITE(115651))}; call(G.far3_1205, undefined, t182537, uint32_t(2)); }), Value(26.0))))) : get(i_77462, NM(493), SITE(115652))); double d_77466 = (less(({ const Value t182538 = T6_77463; ({ const Value t182539[] = {Value(1.0)}; invoke(t182538, NM(61), SITE(115653), t182539, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_77467 = 26.0; Value l_77469 = Value(array());
Value head6_77470 = null;
{ double e_77479 = 0.0;
for (; (e_77479 <= n3_77467); (e_77479 = (e_77479 + 1.0))) {
(void)({ const Value t182541 = l_77469; ({ const Value t182542[] = {f12579(Value((e_77479 / n3_77467)), z0_77465, i_77462, d_77466, K2_77461)}; invoke(t182541, NM(2), SITE(115654), t182542, uint32_t(1)); }); });
} }
const Value t182543 = K2_77461; needObject(t182543); Value c2_77471 = get(t182543, NM(186), SITE(115655));
double top3_77472 = 1000000000.0; bool on14_77473 = false;
(void)({ const Value t182544 = c2_77471; invoke(t182544, NM(119), SITE(115656), nullptr, uint32_t(0)); });
for (Walk t182545(l_77469); t182545.next();) { const Value t182546 = listOf(t182545.now()); Value x_77480 = element(t182546, 0.0); Value y_77481 = element(t182546, 1.0);
{
if (less(y_77481, Value((top3_77472 + 0.5)), 0)) {
{
(void)({ const Value t182547 = c2_77471; const Value t182548 = element(t182547, (on14_77473 ? TX(257) : TX(258))); ({ const Value t182549[] = {x_77480, y_77481}; call(t182548, t182547, t182549, uint32_t(2)); }); });
(void)(on14_77473 = true);
(void)(head6_77470 = ({ const Value t182550 = l_77469; ({ const Value t182551[] = {Value(function(w12580, "", 1, {x_77480}, 2))}; invoke(t182550, NM(208), SITE(115657), t182551, uint32_t(1)); }); }));
(void)(top3_77472 = Jmin(top3_77472, num(y_77481)));
}
} else {
(void)(on14_77473 = false);
}
}
}
if ((({ Value t182552 = element(element(l_77469, 0.0), 1.0); (num(t182552) - top3_77472); }) < 14.0)) {
return undefined;
}
(void)({ const Value t182555 = ({ const Value t182553 = T6_77463; ({ const Value t182554[] = {listed({Value(170.0), Value(158.0), Value(140.0)})}; invoke(t182553, NM(559), SITE(115658), t182554, uint32_t(1)); }); }); set(c2_77471, NM(289), t182555, SITE(115659)); t182555; });
(void)({ const double t182556 = 1.6; set(c2_77471, NM(290), Value(t182556), SITE(115660)); t182556; });
(void)({ const Value t182557 = c2_77471; invoke(t182557, NM(291), SITE(115661), nullptr, uint32_t(0)); });
if (truthy(head6_77470)) {
{
Value P15_77483 = ({ Value t182559 = ({ Obj* t182558 = object(4); copyInto(t182558, T6_77463); t182558->put(NM(477), element(head6_77470, 0.0)); t182558->put(NM(8), element(head6_77470, 1.0)); t182558->put(NM(302), Value(Jmax(num(element(head6_77470, 2.0)), 0.5))); Value{t182558}; }); f477(K2_77461, t182559, made(SHAPE(273), {Value(d_77466)})); });
(void)({ const Value t182560 = P15_77483; ({ const Value t182561[] = {Value((-4.0)), Value((-0.6)), Value(20.0), Value(5.0), Value(4.4), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(122.0), Value(84.0), Value(68.0)}), Value(0.0), Value(1.0)}; invoke(t182560, NM(282), SITE(115662), t182561, uint32_t(9)); }); });
(void)({ const Value t182562 = P15_77483; ({ const Value t182563[] = {Value((-1.0)), Value(1.2), Value(4.0), Value(1.0), Value(4.6), Value(0.0), Value(2.4), Value(2.0), get(i_77462, NM(492), SITE(115663))}; invoke(t182562, NM(569), SITE(115664), t182563, uint32_t(9)); }); });
}
}
double u_77474 = ((std::sin(num(({ double t182564 = (num(get(K2_77461, NM(502), SITE(115665))) * 0.035); add(Value(t182564), get(i_77462, NM(492), SITE(115666))); }))) + 1.0) / 2.0);
if ((less(get(K2_77461, NM(488), SITE(115667)), Value(7.0), 1) && less(get(K2_77461, NM(488), SITE(115668)), Value(21.0), 0))) {
for (Walk t182565(listed({Value((0.04 + (0.92 * u_77474))), Value((0.96 - (0.92 * u_77474)))})); t182565.next();) { Value v_77484 = t182565.now();
{
const Value t182566 = listOf(f12579(v_77484, z0_77465, i_77462, d_77466, K2_77461)); Value x_77485 = element(t182566, 0.0); Value y_77486 = element(t182566, 1.0); Value m3_77487 = element(t182566, 2.0); const Value t182567 = listOf(f12579(Value(Jmin(1.0, num(add(v_77484, Value(0.03))))), z0_77465, i_77462, d_77466, K2_77461)); Value x2_77488 = element(t182567, 0.0); Value y2_77489 = element(t182567, 1.0);
bool hid_77490 = false;
{ double q2_77494 = 0.0;
for (; ({ double t182569 = q2_77494; (t182569 < (num(v_77484) * n3_77467)); }); (q2_77494 = (q2_77494 + 1.0))) {
if (({ Value t182570 = element(element(l_77469, q2_77494), 1.0); less(t182570, Value((num(y_77486) - 1.0)), 0); })) {
(void)(hid_77490 = true);
}
} }
if (hid_77490) {
continue;
}
double a2_77491 = ({ double t182571 = (num(y2_77489) - num(y_77486)); std::atan2(t182571, (num(x2_77488) - num(x_77485))); }); double W9_77492 = Jmax(6.0, (17.0 * num(m3_77487))); double H7_77493 = Jmax(2.4, (4.0 * num(m3_77487)));
(void)({ const Value t182572 = c2_77471; invoke(t182572, NM(35), SITE(115669), nullptr, uint32_t(0)); });
(void)({ const Value t182573 = c2_77471; ({ const Value t182574[] = {x_77485, Value((num(y_77486) - 0.5))}; invoke(t182573, NM(187), SITE(115670), t182574, uint32_t(2)); }); });
(void)({ const Value t182575 = c2_77471; ({ const Value t182576[] = {Value(((std::fabs(a2_77491) > (M_PI / 2.0)) ? (a2_77491 + M_PI) : a2_77491))}; invoke(t182575, NM(279), SITE(115671), t182576, uint32_t(1)); }); });
(void)({ const Value t182579 = ({ const Value t182577 = T6_77463; ({ const Value t182578[] = {listed({Value(186.0), Value(54.0), Value(46.0)})}; invoke(t182577, NM(559), SITE(115672), t182578, uint32_t(1)); }); }); set(c2_77471, NM(27), t182579, SITE(115673)); t182579; });
(void)({ const Value t182580 = c2_77471; ({ const Value t182581[] = {Value(((-W9_77492) / 2.0)), Value((-H7_77493)), Value(W9_77492), Value(H7_77493)}; invoke(t182580, NM(46), SITE(115674), t182581, uint32_t(4)); }); });
(void)({ const Value t182590 = ({ const Value t182582 = K2_77461; ({ const Value t182583[] = {({ const Value t182584 = K2_77461; ({ const Value t182585[] = {({ const Value t182586 = get(K2_77461, NM(207), SITE(115675)); ({ const Value t182587[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t182586, NM(193), SITE(115676), t182587, uint32_t(1)); }); }), G.WARM4_1157, Value((0.8 * num(({ const Value t182588 = get(K2_77461, NM(207), SITE(115677)); ({ const Value t182589[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t182588, NM(220), SITE(115678), t182589, uint32_t(4)); }); }))))}; invoke(t182584, NM(556), SITE(115679), t182585, uint32_t(3)); }); })}; invoke(t182582, NM(555), SITE(115680), t182583, uint32_t(1)); }); }); set(c2_77471, NM(27), t182590, SITE(115681)); t182590; });
{ double e_77495 = 0.0;
for (; (e_77495 < 7.0); (e_77495 = (e_77495 + 1.0))) {
(void)({ const Value t182592 = c2_77471; ({ const Value t182593[] = {Value((((-0.45) + (e_77495 * 0.13)) * W9_77492)), Value(((-H7_77493) * 0.8)), Value((W9_77492 * 0.1)), Value((H7_77493 * 0.38))}; invoke(t182592, NM(46), SITE(115682), t182593, uint32_t(4)); }); });
} }
(void)({ const Value t182594 = get(T6_77463, NM(49), SITE(115683)); set(c2_77471, NM(289), t182594, SITE(115684)); t182594; });
(void)({ const double t182595 = 0.7; set(c2_77471, NM(290), Value(t182595), SITE(115685)); t182595; });
(void)({ const Value t182596 = c2_77471; ({ const Value t182597[] = {Value(((-W9_77492) / 2.0)), Value((-H7_77493)), Value(W9_77492), Value(H7_77493)}; invoke(t182596, NM(637), SITE(115686), t182597, uint32_t(4)); }); });
(void)({ const Value t182598 = c2_77471; invoke(t182598, NM(40), SITE(115687), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 88876
Value w12747(const Call& c) { (void)c;     Value e_78320 = c[0]; 
return Value(less(get(get(e_78320, NM(501), SITE(116955)), NM(42), SITE(116956)), Value(1700.0), 0));
}
// flock 89306
Value w12796(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78569 = c[0]; Value q2_78570 = c[1]; Value T6_78571 = c[2]; 
if (!truthy(({ const Value t185092[] = {K2_78569}; call(G.out4_2801, undefined, t185092, uint32_t(1)); }))) {
return undefined;
}
Value g_78572 = ({ const Value t185093[] = {K2_78569, Value(40.0), Value(0.35), Value((num(({ const Value t185094 = T6_78571; ({ const Value t185095[] = {Value(1.0)}; invoke(t185094, NM(61), SITE(117249), t185095, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t185093, uint32_t(4)); });
{ double e_78573 = 0.0;
for (; (e_78573 < 16.0); (e_78573 = (e_78573 + 1.0))) {
(void)({ const Value t185097 = K2_78569; ({ const Value t185098[] = {TX(1685), Value(({ Value t185103 = ({ Value t185099 = get(q2_78570, NM(103), SITE(117250)); add(t185099, get(g_78572, NM(7), SITE(117251))); }); (num(t185103) - ({ Value t185102 = get(g_78572, NM(370), SITE(117252)); (num(t185102) * ({ double t185101 = (2.0 + (e_78573 * 0.95)); (t185101 + (0.5 * num(({ const Value t185100[] = {get(q2_78570, NM(495), SITE(117253)), Value(e_78573)}; call(G.hash_268, undefined, t185100, uint32_t(2)); })))); })); })); })), get(q2_78570, NM(493), SITE(117254)), made(SHAPE(1916), {get(g_78572, NM(370), SITE(117255)), Value(({ double t185104 = (num(get(g_78572, NM(474), SITE(117256))) * 3.0); (t185104 + (e_78573 * 1.7)); })), ((Jmod(e_78573, 5.0) == 0.0) ? TX(2233) : TX(1487))})}; invoke(t185097, NM(1156), SITE(117257), t185098, uint32_t(4)); }); });
} }
(void)({ const Value t185105[] = {K2_78569, q2_78570, ({ Value t185106 = get(g_78572, NM(7), SITE(117258)); add(t185106, Value((num(get(g_78572, NM(370), SITE(117259))) * 1.6))); }), made(SHAPE(1917), {Value((num(get(g_78572, NM(474), SITE(117260))) * 4.4)), get(g_78572, NM(370), SITE(117261)), TX(1389), Value(2.0), TX(1594)})}; call(G.one6_2804, undefined, t185105, uint32_t(4)); });
(void)({ const Value t185107 = K2_78569; ({ const Value t185108[] = {TX(966), Value(({ Value t185110 = ({ Value t185109 = get(q2_78570, NM(103), SITE(117262)); add(t185109, get(g_78572, NM(7), SITE(117263))); }); (num(t185110) - (num(get(g_78572, NM(370), SITE(117264))) * 19.5)); })), get(q2_78570, NM(493), SITE(117265)), made(SHAPE(482), {get(g_78572, NM(370), SITE(117266)), Value((num(get(g_78572, NM(474), SITE(117267))) * 5.0)), TX(2022), Value((num(get(K2_78569, NM(502), SITE(117268))) * 5.0))})}; invoke(t185107, NM(1156), SITE(117269), t185108, uint32_t(4)); }); });
return undefined;
}
// ready5 89793
Value w12836(const Call& c) { Globals& G = *now_; (void)c;     Value q2_78715 = c[0]; 
for (Walk t185472(G.KEYS2_2826); t185472.next();) { Value k_78716 = t185472.now();
if (equal(Value(kindOf(element(q2_78715, k_78716))), TX(523))) {
(void)({ const Value t185474 = ({ const Value t185473[] = {element(q2_78715, k_78716)}; call(G.P23_2824, undefined, t185473, uint32_t(1)); }); put(q2_78715, k_78716, t185474); t185474; });
}
}
return q2_78715;
}
// set4 89919
Value w12856(const Call& c) { (void)c;     Value n3_78798 = c[0]; Value f3_78799 = c[1]; 
return ({ const Value t185632 = global(NM(122), SITE(117591)); ({ const Value t185633[] = {made(SHAPE(6), {n3_78798}), Value(function(w12857, "", 2, {f3_78799}, 2))}; invoke(t185632, NM(123), SITE(117592), t185633, uint32_t(2)); }); });
}
// pinyon 90059
Value w12885(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t185795[] = {Value(6.0), G.pinyon_2858}; call(G.set4_2842, undefined, t185795, uint32_t(2)); });
}
// giant 90904
Value w12922(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79205 = c[0]; Value i_79206 = c[1]; Value T6_79207 = c[2]; 
const Value t186787 = T6_79207; needObject(t186787); Value r4_79208 = get(t186787, NM(61), SITE(118206)); Value P15_79209 = ({ const Value t186788[] = {K2_79205, get(T6_79207, NM(477), SITE(118207)), add(get(T6_79207, NM(8), SITE(118208)), Value(1.0)), Value((num(get(T6_79207, NM(302), SITE(118209))) * 1.02)), get(T6_79207, NM(49), SITE(118210))}; call(G.pen4_2837, undefined, t186788, uint32_t(5)); }); Value mat5_79210 = ({ const Value t186789[] = {K2_79205}; call(G.near5_2835, undefined, t186789, uint32_t(1)); }); const Value t186790 = K2_79205; needObject(t186790); Value c2_79211 = get(t186790, NM(186), SITE(118211)); Value sh4_79212 = ({ const Value t186791[] = {({ Value t186793 = listed({listed({Value(178.0), Value(62.0), Value(50.0)}), listed({Value(70.0), Value(112.0), Value(142.0)}), listed({Value(206.0), Value(160.0), Value(72.0)})}); element(t186793, double(i32((num(({ const Value t186792[] = {Value(1.0)}; call(r4_79208, undefined, t186792, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_79210, undefined, t186791, uint32_t(1)); }); Value jean_79213 = ({ const Value t186794[] = {listed({Value(62.0), Value(80.0), Value(112.0)})}; call(mat5_79210, undefined, t186794, uint32_t(1)); }); Value skin4_79214 = ({ const Value t186795[] = {listed({Value(214.0), Value(170.0), Value(138.0)})}; call(mat5_79210, undefined, t186795, uint32_t(1)); }); Value tan_79215 = ({ const Value t186796[] = {listed({Value(206.0), Value(180.0), Value(132.0)})}; call(mat5_79210, undefined, t186796, uint32_t(1)); });
(void)({ const double t186797 = 1.0; set(c2_79211, NM(290), Value(t186797), SITE(118212)); t186797; });
(void)({ const Value t186798 = P15_79209; ({ const Value t186799[] = {Value((-1.9)), Value(0.0), Value(3.8), Value(0.7), ({ const Value t186800[] = {listed({Value(168.0), Value(158.0), Value(142.0)})}; call(mat5_79210, undefined, t186800, uint32_t(1)); })}; invoke(t186798, NM(476), SITE(118213), t186799, uint32_t(5)); }); });
(void)({ const Value t186801 = P15_79209; ({ const Value t186802[] = {listed({listed({Value((-1.25)), Value(0.7)}), listed({Value((-1.15)), Value(3.9)}), listed({Value(1.2), Value(3.9)}), listed({Value(1.3), Value(0.7)}), listed({Value(0.35), Value(0.7)}), listed({Value(0.1), Value(3.0)}), listed({Value((-0.25)), Value(0.7)})}), jean_79213}; invoke(t186801, NM(562), SITE(118214), t186802, uint32_t(2)); }); });
(void)({ const Value t186803 = P15_79209; ({ const Value t186804[] = {listed({listed({Value((-1.35)), Value(3.8)}), listed({Value((-1.6)), Value(6.4)}), listed({Value((-0.5)), Value(6.8)}), listed({Value(0.55), Value(6.8)}), listed({Value(1.6), Value(6.4)}), listed({Value(1.35), Value(3.8)})}), sh4_79212}; invoke(t186803, NM(562), SITE(118215), t186804, uint32_t(2)); }); });
(void)({ const Value t186805 = P15_79209; ({ const Value t186806[] = {Value((-1.3)), Value(3.7), Value(2.65), Value(0.3), ({ const Value t186807[] = {listed({Value(72.0), Value(48.0), Value(36.0)})}; call(mat5_79210, undefined, t186807, uint32_t(1)); })}; invoke(t186805, NM(476), SITE(118216), t186806, uint32_t(5)); }); });
(void)({ const Value t186808 = P15_79209; ({ const Value t186809[] = {listed({listed({listed({Value((-1.4)), Value(6.2)}), listed({Value((-2.05)), Value(5.0)}), listed({Value((-0.6)), Value(4.6)})}), listed({listed({Value(1.45), Value(6.2)}), listed({Value(2.15), Value(5.1)}), listed({Value(0.9), Value(4.5)})})}), sh4_79212, Value(Jmax(2.0, (0.62 * num(get(T6_79207, NM(302), SITE(118217))))))}; invoke(t186808, NM(210), SITE(118218), t186809, uint32_t(3)); }); });
(void)({ const Value t186810 = P15_79209; ({ const Value t186811[] = {Value(0.0), Value(7.5), Value(0.68), skin4_79214, Value(true)}; invoke(t186810, NM(349), SITE(118219), t186811, uint32_t(5)); }); });
(void)({ const Value t186812 = P15_79209; ({ const Value t186813[] = {listed({listed({Value((-1.35)), Value(7.85)}), listed({Value((-1.0)), Value(8.05)}), listed({Value((-0.72)), Value(8.9)}), listed({Value(0.7), Value(8.9)}), listed({Value(1.0), Value(8.05)}), listed({Value(1.4), Value(7.85)}), listed({Value(0.5), Value(7.7)}), listed({Value((-0.5)), Value(7.7)})}), tan_79215}; invoke(t186812, NM(562), SITE(118220), t186813, uint32_t(2)); }); });
if (less(({ const Value t186814[] = {Value(2.0)}; call(r4_79208, undefined, t186814, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t186815 = P15_79209; ({ const Value t186816[] = {Value(0.1), Value(4.6), Value(1.05), ({ const Value t186817[] = {listed({Value(44.0), Value(44.0), Value(46.0)})}; call(mat5_79210, undefined, t186817, uint32_t(1)); }), Value(true)}; invoke(t186815, NM(349), SITE(118221), t186816, uint32_t(5)); }); });
(void)({ const Value t186818 = P15_79209; ({ const Value t186819[] = {Value(0.1), Value(4.6), Value(0.5), ({ const Value t186820[] = {listed({Value(196.0), Value(190.0), Value(180.0)})}; call(mat5_79210, undefined, t186820, uint32_t(1)); }), Value(true)}; invoke(t186818, NM(349), SITE(118222), t186819, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t186821 = P15_79209; ({ const Value t186822[] = {listed({listed({Value((-1.4)), Value(4.4)}), listed({Value((-1.1)), Value(4.0)}), listed({Value(1.3), Value(4.0)}), listed({Value(1.6), Value(4.4)})}), ({ const Value t186823[] = {listed({Value(196.0), Value(194.0), Value(188.0)})}; call(mat5_79210, undefined, t186823, uint32_t(1)); })}; invoke(t186821, NM(562), SITE(118223), t186822, uint32_t(2)); }); });
(void)({ const Value t186824 = P15_79209; ({ const Value t186825[] = {listed({listed({Value((-1.2)), Value(4.4)}), listed({Value((-0.8)), Value(5.0)}), listed({Value(1.0), Value(5.0)}), listed({Value(1.4), Value(4.4)})}), ({ const Value t186826[] = {listed({Value(208.0), Value(150.0), Value(84.0)})}; call(mat5_79210, undefined, t186826, uint32_t(1)); })}; invoke(t186824, NM(562), SITE(118224), t186825, uint32_t(2)); }); });
}
}
if (less(get(T6_79207, NM(302), SITE(118225)), Value(4.0), 1)) {
{
(void)({ const Value t186827 = P15_79209; ({ const Value t186828[] = {listed({listed({listed({Value(0.1), Value(7.3)}), listed({Value(0.42), Value(7.2)})}), listed({listed({Value(0.18), Value(7.65)}), listed({Value(0.34), Value(7.65)})})}), ({ const Value t186829 = K2_79205; ({ const Value t186830[] = {G.BLACK9_2832, Value(0.7)}; invoke(t186829, NM(555), SITE(118226), t186830, uint32_t(2)); }); }), Value(1.0)}; invoke(t186827, NM(210), SITE(118227), t186828, uint32_t(3)); }); });
}
}
(void)({ const Value t186831 = P15_79209; ({ const Value t186832[] = {Value(4.4), Value(0.0), Value(9.4), Value(3.1), ({ const Value t186833[] = {listed({Value(204.0), Value(178.0), Value(140.0)})}; call(mat5_79210, undefined, t186833, uint32_t(1)); })}; invoke(t186831, NM(476), SITE(118228), t186832, uint32_t(5)); }); });
(void)({ const Value t186834 = P15_79209; ({ const Value t186835[] = {listed({listed({Value(4.0), Value(3.0)}), listed({Value(4.0), Value(4.7)}), listed({Value(14.2), Value(4.7)}), listed({Value(14.2), Value(3.0)})}), ({ const Value t186836[] = {listed({Value(92.0), Value(128.0), Value(122.0)})}; call(mat5_79210, undefined, t186836, uint32_t(1)); })}; invoke(t186834, NM(562), SITE(118229), t186835, uint32_t(2)); }); });
(void)({ const Value t186837 = P15_79209; ({ const Value t186838[] = {Value(5.2), Value(0.7), Value(3.6), Value(1.7), ({ const Value t186839 = K2_79205; ({ const Value t186840[] = {({ const Value t186841 = K2_79205; ({ const Value t186842[] = {({ const Value t186843 = get(K2_79205, NM(207), SITE(118230)); ({ const Value t186844[] = {listed({Value(92.0), Value(108.0), Value(112.0)})}; invoke(t186843, NM(193), SITE(118231), t186844, uint32_t(1)); }); }), G.WARM12_2831, Value((0.8 * num(get(get(K2_79205, NM(207), SITE(118232)), NM(65), SITE(118233)))))}; invoke(t186841, NM(556), SITE(118234), t186842, uint32_t(3)); }); })}; invoke(t186839, NM(555), SITE(118235), t186840, uint32_t(1)); }); })}; invoke(t186837, NM(476), SITE(118236), t186838, uint32_t(5)); }); });
(void)({ const Value t186845 = P15_79209; ({ const Value t186846[] = {Value(9.6), Value(0.0), Value(1.2), Value(2.2), ({ const Value t186847[] = {listed({Value(150.0), Value(66.0), Value(52.0)})}; call(mat5_79210, undefined, t186847, uint32_t(1)); })}; invoke(t186845, NM(476), SITE(118237), t186846, uint32_t(5)); }); });
(void)({ const Value t186848 = P15_79209; ({ const Value t186849[] = {Value(11.4), Value(0.9), Value(1.7), Value(1.2), ({ const Value t186850[] = {K2_79205, Value(0.1)}; call(G.pane6_2836, undefined, t186850, uint32_t(2)); })}; invoke(t186848, NM(476), SITE(118238), t186849, uint32_t(5)); }); });
(void)({ const Value t186851[] = {K2_79205, P15_79209, (less(({ const Value t186852[] = {Value(2.0)}; call(r4_79208, undefined, t186852, uint32_t(1)); }), Value(0.5), 0) ? TX(12516) : TX(12517)), Value(9.0), Value(3.45), Value(0.95), get(G.NEON2_2834, NM(1111), SITE(118239)), ({ const Value t186853[] = {K2_79205, get(i_79206, NM(492), SITE(118240))}; call(G.flick2_2841, undefined, t186853, uint32_t(2)); })}; call(G.neonText_2840, undefined, t186851, uint32_t(8)); });
(void)({ const Value t186854[] = {K2_79205, Value((1.0 - num(({ const Value t186855[] = {K2_79205, ({ const Value t186856[] = {Value(63.0)}; call(r4_79208, undefined, t186856, uint32_t(1)); }), Value((-1.0)), Value((-6.0))}; call(G.night__2871, undefined, t186855, uint32_t(4)); })))), Value(function(w12923, "", 0, {K2_79205, i_79206}, 2))}; call(G.shown_2872, undefined, t186854, uint32_t(3)); });
return undefined;
}
// burros 91131
Value w12952(const Call& c) { (void)c;     Value K2_79372 = c[0]; Value q2_79373 = c[1]; Value T6_79374 = c[2]; 
(void)({ const Value t187371 = K2_79372; ({ const Value t187372[] = {q2_79373, TX(1218), made(SHAPE(1524), {Value(double(i32((2.0 + (num(({ const Value t187373 = T6_79374; ({ const Value t187374[] = {Value(1.0)}; invoke(t187373, NM(61), SITE(118631), t187374, uint32_t(1)); }); })) * 3.0))) | i32(0.0))), Value((less(get(q2_79373, NM(493), SITE(118632)), Value(45.0), 0) ? 5.0 : 11.0)), listed({listed({TX(12538), TX(12539)}), listed({TX(1221), TX(12540)}), listed({TX(12541), TX(12542)}), listed({TX(12543), TX(12544)})})})}; invoke(t187371, NM(1575), SITE(118633), t187372, uint32_t(3)); }); });
return undefined;
}
// locals 91219
Value w12971(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79453 = c[0]; Value q2_79454 = c[1]; Value T6_79455 = c[2]; 
bool talk3_79456 = less(({ const Value t187544 = T6_79455; ({ const Value t187545[] = {Value(1.0)}; invoke(t187544, NM(61), SITE(118762), t187545, uint32_t(1)); }); }), Value(0.5), 0);
if (talk3_79456) {
{
{ double j_79457 = 0.0;
for (; ({ double t187549 = j_79457; (t187549 < (2.0 + double(i32((num(({ const Value t187547 = T6_79455; ({ const Value t187548[] = {Value(2.0)}; invoke(t187547, NM(61), SITE(118763), t187548, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_79457 = (j_79457 + 1.0))) {
(void)({ const Value t187550 = K2_79453; ({ const Value t187551[] = {({ Value t187552 = get(q2_79454, NM(103), SITE(118764)); add(t187552, Value((j_79457 * 1.3))); }), get(q2_79454, NM(493), SITE(118765)), ({ Obj* t187553 = object(6); copyInto(t187553, ({ const Value t187554 = K2_79453; ({ const Value t187555[] = {({ Value t187556 = get(q2_79454, NM(495), SITE(118766)); add(t187556, Value((j_79457 * 5.0))); })}; invoke(t187554, NM(631), SITE(118767), t187555, uint32_t(1)); }); })); t187553->put(NM(297), Value((less(({ const Value t187557 = T6_79455; ({ const Value t187558[] = {Value((10.0 + j_79457))}; invoke(t187557, NM(61), SITE(118768), t187558, uint32_t(1)); }); }), Value(0.75), 0) ? 2.0 : 0.0))); t187553->put(NM(469), ({ Value t187560 = G.HATS2_2877; element(t187560, Jmod(num(({ Value t187559 = get(q2_79454, NM(495), SITE(118769)); add(t187559, Value(j_79457)); })), 4.0)); })); t187553->put(NM(361), (((j_79457 == 1.0) && (std::sin((num(get(K2_79453, NM(502), SITE(118770))) * 0.7)) > 0.7)) ? TX(1413) : TX(500))); t187553->put(NM(84), ((j_79457 == 0.0) ? TX(1074) : ({ 0.0; undefined; }))); t187553->put(NM(370), Value((truthy(j_79457) ? (-1.0) : 1.0))); Value{t187553}; })}; invoke(t187550, NM(505), SITE(118771), t187551, uint32_t(3)); }); });
} }
}
} else {
(void)({ const Value t187561 = K2_79453; ({ const Value t187562[] = {q2_79454, Value(26.0), Value(1.1), ({ const Value t187563[] = {K2_79453, Value(Jmod(num(get(q2_79454, NM(495), SITE(118772))), 73.0))}; call(G.cowboy_2878, undefined, t187563, uint32_t(2)); }), (less(({ const Value t187564 = T6_79455; ({ const Value t187565[] = {Value(3.0)}; invoke(t187564, NM(61), SITE(118773), t187565, uint32_t(1)); }); }), Value(0.5), 0) ? TX(966) : null), (less(({ const Value t187569 = T6_79455; ({ const Value t187570[] = {Value(4.0)}; invoke(t187569, NM(61), SITE(118776), t187570, uint32_t(1)); }); }), Value(0.5), 0) ? ({ Obj* t187566 = object(1); copyInto(t187566, ({ const Value t187567 = K2_79453; ({ const Value t187568[] = {add(get(q2_79454, NM(495), SITE(118774)), Value(3.0))}; invoke(t187567, NM(631), SITE(118775), t187568, uint32_t(1)); }); })); Value{t187566}; }) : null)}; invoke(t187561, NM(1603), SITE(118777), t187562, uint32_t(6)); }); });
}
return undefined;
}
// function 91384
Value w12990(const Call& c) { (void)c;   const Value a2_79593 = c.fn->held_()[0];  Value e_79594 = c[0]; 
return listed({listed({Value((num(a2_79593) - (std::cos((num(e_79594) * 0.785)) * 0.6))), Value((0.6 - (std::sin((num(e_79594) * 0.785)) * 0.6)))}), listed({add(a2_79593, Value((std::cos((num(e_79594) * 0.785)) * 0.6))), Value((0.6 + (std::sin((num(e_79594) * 0.785)) * 0.6)))})});
}
// slickrock 91698
Value w13020(const Call& c) { Globals& G = *now_; (void)c;     Value X_79717 = c[0]; Value z_79718 = c[1]; Value base11_79719 = c[2]; Value k_79720 = c[3]; Value sd_79721 = c[4]; 
double off3_79722 = Jmax(0.0, (num(z_79718) - 36.0)); Value q2_79723 = ({ const Value t188250[] = {sd_79721, add(Value(1440.0), k_79720), Value((num(X_79717) / ((num(z_79718) * 0.16) + 50.0)))}; call(G.noise_269, undefined, t188250, uint32_t(3)); }); Value R6_79724 = ({ const Value t188251[] = {sd_79721, add(Value(1430.0), k_79720), Value((num(X_79717) / ((num(z_79718) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t188251, uint32_t(3)); });
if (less(z_79718, Value(400.0), 0)) {
return Value(({ Value t188254 = ({ Value t188252 = add(base11_79719, Value((off3_79722 * (0.012 + (0.03 * num(R6_79724)))))); add(t188252, Value(((0.6 + (off3_79722 * 0.012)) * num(q2_79723)))); }); (num(t188254) - (1.6 * num(({ const Value t188253[] = {Value(off3_79722), Value(0.0), Value(30.0)}; call(G.ease_267, undefined, t188253, uint32_t(3)); })))); }));
}
Value H7_79725 = ({ const Value t188255 = element(G.WALL2_2901, z_79718); !t188255.none() ? t188255 : Value((less(z_79718, Value(700.0), 0) ? 17.0 : (less(z_79718, Value(1300.0), 0) ? 40.0 : (less(z_79718, Value(2600.0), 0) ? 92.0 : (less(z_79718, Value(5000.0), 0) ? 170.0 : (less(z_79718, Value(9000.0), 0) ? 260.0 : (less(z_79718, Value(20000.0), 0) ? 420.0 : 700.0))))))); }); Value M7_79726 = ({ const Value t188256[] = {sd_79721, X_79717, z_79718}; call(G.mesa2_2900, undefined, t188256, uint32_t(3)); }); double up6_79727 = (0.74 + (0.5 * num(add(Value(0.5), ({ const Value t188257[] = {sd_79721, add(Value(1764.0), k_79720), Value((num(X_79717) / ((num(z_79718) * 0.7) + 200.0)))}; call(G.noise_269, undefined, t188257, uint32_t(3)); })))));
return ({ Value t188263 = ({ Value t188260 = ({ Value t188259 = ({ Value t188258 = add(base11_79719, Value((off3_79722 * 0.01))); add(t188258, Value((6.0 * num(R6_79724)))); }); add(t188259, Value((1.6 * num(q2_79723)))); }); add(t188260, Value(((num(H7_79725) * num(M7_79726)) * up6_79727))); }); add(t188263, Value((({ double t188262 = (num(H7_79725) * 0.12); (t188262 * Jmax(0.0, num(({ const Value t188261[] = {sd_79721, add(Value(1766.0), k_79720), Value((num(X_79717) / ((num(z_79718) * 0.06) + 20.0)))}; call(G.noise_269, undefined, t188261, uint32_t(3)); })))); }) * num(M7_79726)))); });
}
// function 92541
Value w13079(const Call& c) { Globals& G = *now_; (void)c;     const Value t188589 = listOf(c[0]); Value k_79955 = element(t188589, 0.0); Value f3_79956 = element(t188589, 1.0); 
return listed({k_79955, (truthy(({ const Value t188592 = G.FLOAT2_2947; ({ const Value t188593[] = {k_79955}; invoke(t188592, NM(443), SITE(119385), t188593, uint32_t(1)); }); })) ? f3_79956 : ({ const Value t188590 = global(NM(50), SITE(119383)); ({ const Value t188591[] = {Value(function(w13080, "", 3, {f3_79956}, 2)), made(SHAPE(1002), {f3_79956})}; invoke(t188590, NM(55), SITE(119384), t188591, uint32_t(2)); }); }))});
}
// fall 92557
Value w13087(const Call& c) { Globals& G = *now_; (void)c;     Value e_79968 = c[0]; 
return ({ const bool t188615 = (less(get(e_79968, NM(614), SITE(119404)), Value(255.0), 1) && less(get(e_79968, NM(614), SITE(119405)), Value(300.0), 0)); !t188615 ? Value(t188615) : ({ const Value t188614[] = {e_79968}; call(G.day4_2948, undefined, t188614, uint32_t(1)); }); });
}
// function 92773
Value w13099(const Call& c) { Globals& G = *now_; (void)c;     Value e_79989 = c[0]; 
return ({ const Value t188644 = ({ const Value t188643[] = {e_79989}; call(G.warm8_2952, undefined, t188643, uint32_t(1)); }); !truthy(t188644) ? t188644 : Value(less(get(get(e_79989, NM(501), SITE(119437)), NM(490), SITE(119438)), Value(22.0), 1)); });
}
// species 93018
Value w13107(const Call& c) { (void)c;     Value r4_79999 = c[0]; 
return (less(r4_79999, Value(0.62), 0) ? listed({TX(12809), Value(9.0), Value(18.0)}) : (less(r4_79999, Value(0.82), 0) ? listed({TX(1979), Value(12.0), Value(20.0)}) : listed({TX(26), Value(0.5), Value(1.2)})));
}
// species 93422
Value w13124(const Call& c) { (void)c;     Value r4_80059 = c[0]; 
return (less(r4_80059, Value(0.55), 0) ? listed({TX(12631), Value(0.8), Value(2.0)}) : (less(r4_80059, Value(0.8), 0) ? listed({TX(12810), Value(7.0), Value(12.0)}) : listed({TX(12632), Value(0.8), Value(1.8)})));
}
// tint4 94074
Value f13190(Value e_80456, Value K2_80437, Value water5_80445, Value d_80442) { Globals& G = *now_; 
return ({ const Value t189656 = K2_80437; ({ const Value t189657[] = {water5_80445, ({ const Value t189658 = K2_80437; ({ const Value t189659[] = {({ const Value t189660[] = {K2_80437, add(e_80456, Value(1.0)), Value(15.0)}; call(G.hue2_2924, undefined, t189660, uint32_t(3)); }), G.WHITE3_1156, Value(0.16)}; invoke(t189658, NM(556), SITE(119986), t189659, uint32_t(3)); }); }), Value((0.86 * num(d_80442)))}; invoke(t189656, NM(556), SITE(119987), t189657, uint32_t(3)); }); });
}
// golfcart 95661
Value w13357(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81443 = c[0]; Value q2_81444 = c[1]; Value T6_81445 = c[2]; 
Value g_81446 = ({ const Value t192287[] = {K2_81443, Value(60.0), Value(4.2), Value((num(({ const Value t192288 = T6_81445; ({ const Value t192289[] = {Value(1.0)}; invoke(t192288, NM(61), SITE(121641), t192289, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t192287, uint32_t(4)); }); const Value t192293 = listOf(({ const Value t192290 = T6_81445; ({ const Value t192291[] = {({ Value t192292 = get(q2_81444, NM(103), SITE(121642)); add(t192292, get(g_81446, NM(7), SITE(121643))); })}; invoke(t192290, NM(81), SITE(121644), t192291, uint32_t(1)); }); })); Value x_81447 = element(t192293, 0.0); Value y_81448 = element(t192293, 1.0); Value P15_81449 = ({ Value t192295 = ({ Obj* t192294 = object(3); copyInto(t192294, T6_81445); t192294->put(NM(7), x_81447); t192294->put(NM(8), y_81448); Value{t192294}; }); f477(K2_81443, t192295, made(SHAPE(273), {get(g_81446, NM(370), SITE(121645))})); });
(void)({ const Value t192296 = T6_81445; ({ const Value t192297[] = {x_81447, y_81448, Value(1.4)}; invoke(t192296, NM(239), SITE(121646), t192297, uint32_t(3)); }); });
(void)({ const Value t192298 = P15_81449; ({ const Value t192299[] = {Value((-0.5)), Value(0.4), Value(0.5), Value(0.4), listed({Value(150.0), Value(146.0), Value(136.0)})}; invoke(t192298, NM(476), SITE(121647), t192299, uint32_t(5)); }); });
(void)({ const Value t192300[] = {K2_81443, get(q2_81444, NM(493), SITE(121648)), ({ const Value t192301 = P15_81449; ({ const Value t192302[] = {Value((-0.3))}; invoke(t192301, NM(477), SITE(121649), t192302, uint32_t(1)); }); }), ({ const Value t192303 = P15_81449; ({ const Value t192304[] = {Value(0.36)}; invoke(t192303, NM(560), SITE(121650), t192304, uint32_t(1)); }); }), get(q2_81444, NM(495), SITE(121651)), made(SHAPE(1584), {TX(2385), ({ const Value t192305 = get(g_81446, NM(370), SITE(121652)); truthy(t192305) ? t192305 : Value(1.0); }), Value(1.0), TX(2285)})}; call(G.manAt_3017, undefined, t192300, uint32_t(6)); });
(void)({ const Value t192306 = P15_81449; ({ const Value t192307[] = {listed({listed({listed({Value(0.62), Value(0.8)}), listed({Value(0.3), Value(1.12)})})}), get(P15_81449, NM(190), SITE(121653)), Value(1.0)}; invoke(t192306, NM(210), SITE(121654), t192307, uint32_t(3)); }); });
(void)({ const Value t192308 = P15_81449; ({ const Value t192309[] = {listed({listed({Value((-1.2)), Value(0.3)}), listed({Value((-1.2)), Value(0.75)}), listed({Value((-0.4)), Value(0.75)}), listed({Value((-0.3)), Value(0.45)}), listed({Value(0.5), Value(0.45)}), listed({Value(0.7), Value(0.85)}), listed({Value(1.15), Value(0.8)}), listed({Value(1.25), Value(0.3)})}), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t192308, NM(562), SITE(121655), t192309, uint32_t(2)); }); });
(void)({ const Value t192310 = P15_81449; ({ const Value t192311[] = {listed({listed({listed({Value((-0.9)), Value(0.75)}), listed({Value((-0.8)), Value(1.9)})}), listed({listed({Value(0.72), Value(0.85)}), listed({Value(0.5), Value(1.9)})})}), get(P15_81449, NM(190), SITE(121656)), Value(1.0)}; invoke(t192310, NM(210), SITE(121657), t192311, uint32_t(3)); }); });
(void)({ const Value t192312 = P15_81449; ({ const Value t192313[] = {Value((-1.1)), Value(1.88), Value(1.9), Value(0.1), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t192312, NM(476), SITE(121658), t192313, uint32_t(5)); }); });
for (Walk t192314(listed({Value((-0.8)), Value(0.85)})); t192314.next();) { Value a2_81450 = t192314.now();
(void)({ const Value t192315 = P15_81449; ({ const Value t192316[] = {a2_81450, Value(0.24), Value(0.24), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t192315, NM(349), SITE(121659), t192316, uint32_t(4)); }); });
}
return undefined;
}
// icecreamvan 95672
Value w13358(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81451 = c[0]; Value q2_81452 = c[1]; Value T6_81453 = c[2]; 
Value P15_81454 = f477(K2_81451, T6_81453, undefined);
(void)({ const Value t192317 = T6_81453; ({ const Value t192318[] = {get(T6_81453, NM(7), SITE(121660)), get(T6_81453, NM(8), SITE(121661)), Value(2.8)}; invoke(t192317, NM(239), SITE(121662), t192318, uint32_t(3)); }); });
(void)({ const Value t192319 = P15_81454; ({ const Value t192320[] = {listed({listed({Value((-2.7)), Value(0.35)}), listed({Value((-2.7)), Value(2.5)}), listed({Value(1.6), Value(2.5)}), listed({Value(2.2), Value(1.5)}), listed({Value(2.8), Value(1.3)}), listed({Value(2.8), Value(0.35)})}), listed({Value(240.0), Value(236.0), Value(226.0)})}; invoke(t192319, NM(562), SITE(121663), t192320, uint32_t(2)); }); });
(void)({ const Value t192321 = P15_81454; ({ const Value t192322[] = {Value((-1.9)), Value(1.15), Value(2.2), Value(0.85), listed({Value(92.0), Value(110.0), Value(120.0)})}; invoke(t192321, NM(476), SITE(121664), t192322, uint32_t(5)); }); });
(void)({ const Value t192323 = P15_81454; ({ const Value t192324[] = {listed({listed({Value((-2.1)), Value(2.1)}), listed({Value((-2.3)), Value(1.75)}), listed({Value(0.7), Value(1.75)}), listed({Value(0.5), Value(2.1)})}), listed({Value(226.0), Value(120.0), Value(140.0)})}; invoke(t192323, NM(562), SITE(121665), t192324, uint32_t(2)); }); });
(void)({ const Value t192325 = P15_81454; ({ const Value t192326[] = {listed({listed({Value(1.05), Value(1.45)}), listed({Value(1.05), Value(2.1)}), listed({Value(1.72), Value(2.1)}), listed({Value(2.05), Value(1.5)})}), listed({Value(92.0), Value(110.0), Value(120.0)})}; invoke(t192325, NM(562), SITE(121666), t192326, uint32_t(2)); }); });
(void)({ const Value t192327 = P15_81454; ({ const Value t192328[] = {listed({listed({listed({Value(1.0), Value(0.5)}), listed({Value(1.0), Value(2.2)}), listed({Value(1.76), Value(2.2)})}), listed({listed({Value(2.1), Value(1.44)}), listed({Value(2.1), Value(0.72)})})}), get(P15_81454, NM(190), SITE(121667)), Value(0.7)}; invoke(t192327, NM(210), SITE(121668), t192328, uint32_t(3)); }); });
(void)({ const Value t192329 = P15_81454; ({ const Value t192330[] = {Value(2.76), Value(0.9), Value(1.8), listed({Value(255.0), Value(240.0), Value(210.0)})}; invoke(t192329, NM(133), SITE(121669), t192330, uint32_t(4)); }); });
(void)({ const Value t192331 = P15_81454; ({ const Value t192332[] = {Value((-2.7)), Value(0.8), Value(1.4), listed({Value(255.0), Value(60.0), Value(46.0)})}; invoke(t192331, NM(133), SITE(121670), t192332, uint32_t(4)); }); });
(void)({ const Value t192333 = P15_81454; ({ const Value t192334[] = {({ const Value t192335 = listed({listed({Value((-1.1)), Value(2.5)}), listed({Value((-0.75)), Value(3.1)}), listed({Value((-0.4)), Value(2.5)})}); ({ const Value t192336[] = {Value(function(w13359, "", 1, {}, 2))}; invoke(t192335, NM(16), SITE(121671), t192336, uint32_t(1)); }); }), listed({Value(206.0), Value(160.0), Value(100.0)})}; invoke(t192333, NM(562), SITE(121672), t192334, uint32_t(2)); }); });
(void)({ const Value t192337 = P15_81454; ({ const Value t192338[] = {Value((-0.75)), Value(3.2), Value(0.3), listed({Value(246.0), Value(226.0), Value(230.0)})}; invoke(t192337, NM(349), SITE(121673), t192338, uint32_t(4)); }); });
for (Walk t192339(listed({Value((-1.8)), Value(1.8)})); t192339.next();) { Value a2_81457 = t192339.now();
(void)({ const Value t192340 = P15_81454; ({ const Value t192341[] = {a2_81457, Value(0.36), Value(0.36), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t192340, NM(349), SITE(121674), t192341, uint32_t(4)); }); });
}
if (!truthy(({ const Value t192342[] = {K2_81451}; call(G.out5_3013, undefined, t192342, uint32_t(1)); }))) {
return undefined;
}
{ double e_81458 = 0.0;
for (; (e_81458 < 4.0); (e_81458 = (e_81458 + 1.0))) {
(void)({ const Value t192344[] = {K2_81451, q2_81452, Value(({ double t192347 = ((-4.0) + (e_81458 * 0.75)); (t192347 + (0.3 * num(({ const Value t192345 = T6_81453; ({ const Value t192346[] = {Value((e_81458 + 4.0))}; invoke(t192345, NM(61), SITE(121675), t192346, uint32_t(1)); }); })))); })), made(SHAPE(1989), {Value(((e_81458 == 1.0) ? (-1.0) : 1.0)), Value((0.62 + (0.16 * num(({ const Value t192348 = T6_81453; ({ const Value t192349[] = {Value((e_81458 + 9.0))}; invoke(t192348, NM(61), SITE(121676), t192349, uint32_t(1)); }); }))))), (truthy(e_81458) ? ({ 0.0; undefined; }) : TX(998)), ({ Value t192350 = listed({TX(1409), TX(497), TX(499), TX(925)}); element(t192350, e_81458); })}), Value(e_81458)}; call(G.doer_3018, undefined, t192344, uint32_t(5)); });
} }
return undefined;
}
// ostriches 98262
Value w13625(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82812 = c[0]; Value q2_82813 = c[1]; Value T6_82814 = c[2]; 
if ((less(({ const Value t195203 = T6_82814; ({ const Value t195204[] = {Value(2.0)}; invoke(t195203, NM(61), SITE(123278), t195204, uint32_t(1)); }); }), Value(0.5), 0) && less(get(get(K2_82812, NM(207), SITE(123279)), NM(576), SITE(123280)), Value(0.3), 1))) {
{
const Value t195208 = listOf(({ Value t195206 = listed({TX(1331), TX(13032), TX(13032)}); Value t195207 = ({ const Value t195205[] = {T6_82814, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_3110, undefined, t195205, uint32_t(4)); }); f3002(K2_82812, q2_82813, T6_82814, t195206, t195207, 4.0, 9.0, 190.0, made(SHAPE(282), {Value(1.0)})); })); Value X_82815 = element(t195208, 0.0); Value dir_82816 = element(t195208, 1.0);
if (less(get(get(K2_82812, NM(501), SITE(123281)), NM(754), SITE(123282)), Value(0.2), 0)) {
(void)({ const Value t195209 = K2_82812; ({ const Value t195210[] = {Value((num(X_82815) - (num(dir_82816) * 1.0))), Value(function(w13626, "", 1, {q2_82813, K2_82812}, 2)), get(q2_82813, NM(493), SITE(123283)), dir_82816, Value(7.0), Value(9.0), Value(0.8), Value(0.35)}; invoke(t195209, NM(899), SITE(123284), t195210, uint32_t(8)); }); });
}
}
} else {
(void)({ Value t195212 = listed({TX(1331), TX(13032)}); f3000(K2_82812, q2_82813, T6_82814, t195212, ({ const Value t195211[] = {T6_82814, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_3110, undefined, t195211, uint32_t(4)); }), 14.0, undefined); });
}
return undefined;
}
// tyreman 98501
Value w13673(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83029 = c[0]; Value q2_83030 = c[1]; Value T6_83031 = c[2]; 
Value P15_83032 = ({ const Value t195738[] = {K2_83029, q2_83030, T6_83031}; call(G.straight3_3109, undefined, t195738, uint32_t(3)); }); Value tyre4_83033 = ({ const Value t195739 = T6_83031; ({ const Value t195740[] = {listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t195739, NM(204), SITE(123616), t195740, uint32_t(1)); }); });
(void)({ const Value t195741[] = {K2_83029, P15_83032, Value(0.0), Value(3.0), Value(2.2), ({ const Value t195742 = T6_83031; ({ const Value t195743[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t195742, NM(204), SITE(123617), t195743, uint32_t(1)); }); })}; call(G.shade6_3119, undefined, t195741, uint32_t(6)); });
{ double e_83034 = 0.0;
for (; (e_83034 < 4.0); (e_83034 = (e_83034 + 1.0))) {
{
(void)({ const Value t195745 = P15_83032; ({ const Value t195746[] = {Value(((-2.6) + (e_83034 * 0.1))), Value(({ double t195747 = (0.34 + (e_83034 * 0.0)); (t195747 + (truthy(e_83034) ? (0.3 * e_83034) : 0.0)); })), Value(0.34), tyre4_83033, Value(true)}; invoke(t195745, NM(349), SITE(123618), t195746, uint32_t(5)); }); });
}
} }
(void)({ const Value t195748 = P15_83032; ({ const Value t195749[] = {Value(2.4), Value(0.62), Value(0.62), tyre4_83033, Value(true)}; invoke(t195748, NM(349), SITE(123619), t195749, uint32_t(5)); }); });
(void)({ const Value t195750 = P15_83032; ({ const Value t195751[] = {Value(2.4), Value(0.62), Value(0.36), ({ const Value t195752 = T6_83031; ({ const Value t195753[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t195752, NM(204), SITE(123620), t195753, uint32_t(1)); }); })}; invoke(t195750, NM(349), SITE(123621), t195751, uint32_t(4)); }); });
(void)({ const Value t195754 = P15_83032; ({ const Value t195755[] = {Value(2.4), Value(0.62), Value(0.2), tyre4_83033}; invoke(t195754, NM(349), SITE(123622), t195755, uint32_t(4)); }); });
{ double e_83035 = 0.0;
for (; (e_83035 < 3.0); (e_83035 = (e_83035 + 1.0))) {
(void)({ const Value t195757 = P15_83032; ({ const Value t195758[] = {Value((-1.1)), Value((e_83035 * 0.24)), Value(0.8), Value(0.22), tyre4_83033}; invoke(t195757, NM(476), SITE(123623), t195758, uint32_t(5)); }); });
} }
(void)({ const Value t195759 = P15_83032; ({ const Value t195760[] = {Value((-0.45)), Value(0.95), Value(1.3), Value(0.48), ({ const Value t195761 = T6_83031; ({ const Value t195762[] = {listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t195761, NM(204), SITE(123624), t195762, uint32_t(1)); }); })}; invoke(t195759, NM(476), SITE(123625), t195760, uint32_t(5)); }); });
(void)({ const Value t195763 = P15_83032; ({ const Value t195764[] = {TX(13058), Value(0.2), Value(1.06), Value(0.34), ({ const Value t195765 = K2_83029; ({ const Value t195766[] = {G.BLACK10_3099, Value(0.9)}; invoke(t195765, NM(555), SITE(123626), t195766, uint32_t(2)); }); })}; invoke(t195763, NM(39), SITE(123627), t195764, uint32_t(5)); }); });
(void)({ const Value t195767 = K2_83029; ({ const Value t195768[] = {add(get(q2_83030, NM(103), SITE(123628)), Value(1.45)), Value((num(get(q2_83030, NM(493), SITE(123629))) - 0.3)), ({ Obj* t195769 = object(3); copyInto(t195769, ({ const Value t195770 = K2_83029; ({ const Value t195771[] = {get(q2_83030, NM(495), SITE(123630))}; invoke(t195770, NM(631), SITE(123631), t195771, uint32_t(1)); }); })); t195769->put(NM(361), TX(1076)); t195769->put(NM(460), TX(11751)); Value{t195769}; })}; invoke(t195767, NM(505), SITE(123632), t195768, uint32_t(3)); }); });
if (less(({ const Value t195772 = T6_83031; ({ const Value t195773[] = {Value(4.0)}; invoke(t195772, NM(61), SITE(123633), t195773, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t195774[] = {K2_83029, q2_83030, made(SHAPE(2045), {({ Value t195777 = listed({TX(1737), TX(139), TX(1504)}); element(t195777, double(i32((num(({ const Value t195775 = T6_83031; ({ const Value t195776[] = {Value(5.0)}; invoke(t195775, NM(61), SITE(123634), t195776, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), add(get(q2_83030, NM(103), SITE(123635)), Value(6.6)), Value(5.0), TX(11726)})}; call(G.van_3123, undefined, t195774, uint32_t(3)); });
}
return undefined;
}
// function 98733
Value w13701(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_83194 = c.fn->held_()[0]; const Value q2_83195 = c.fn->held_()[1]; const Value T6_83196 = c.fn->held_()[2];   
{ double j_83201 = 0.0;
for (; (j_83201 < 2.0); (j_83201 = (j_83201 + 1.0))) {
(void)({ const Value t196327 = K2_83194; ({ const Value t196328[] = {Value(({ double t196329 = (num(get(q2_83195, NM(103), SITE(123980))) - 1.5); (t196329 + (j_83201 * 3.0)); })), get(q2_83195, NM(493), SITE(123981)), ({ Obj* t196330 = object(3); copyInto(t196330, ({ const Value t196331 = K2_83194; ({ const Value t196332[] = {({ Value t196333 = get(q2_83195, NM(495), SITE(123982)); add(t196333, Value(j_83201)); })}; invoke(t196331, NM(631), SITE(123983), t196332, uint32_t(1)); }); })); t196330->put(NM(361), TX(1320)); t196330->put(NM(370), Value((truthy(j_83201) ? (-1.0) : 1.0))); Value{t196330}; })}; invoke(t196327, NM(505), SITE(123984), t196328, uint32_t(3)); }); });
} }
(void)({ const Value t196334[] = {K2_83194, q2_83195, made(SHAPE(2045), {({ Value t196337 = listed({TX(139), TX(186), TX(1735)}); element(t196337, double(i32((num(({ const Value t196335 = T6_83196; ({ const Value t196336[] = {Value(3.0)}; invoke(t196335, NM(61), SITE(123985), t196336, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), add(get(q2_83195, NM(103), SITE(123986)), Value(6.0)), Value(4.8), TX(13070)})}; call(G.van_3123, undefined, t196334, uint32_t(3)); });
return undefined;
}
// herd 98958
Value f13726(Value l_83340, Value T6_83335, Value K2_83333, Value i_83334) { 
return ({ const Value t196677 = l_83340; ({ const Value t196678[] = {Value(function(w13727, "", 2, {T6_83335, K2_83333, i_83334}, 2))}; invoke(t196677, NM(21), SITE(124224), t196678, uint32_t(1)); }); });
}
// lit8 99990
Value f13800(Value q2_83782, Value K2_83767, Value T6_83770, Value L5_83778) { 
return ({ const Value t198231 = K2_83767; ({ const Value t198232[] = {({ const Value t198233 = K2_83767; ({ const Value t198234[] = {({ const Value t198235 = T6_83770; ({ const Value t198236[] = {q2_83782}; invoke(t198235, NM(876), SITE(125277), t198236, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.55 * num(get(L5_83778, NM(65), SITE(125278)))))}; invoke(t198233, NM(556), SITE(125279), t198234, uint32_t(3)); }); })}; invoke(t198231, NM(555), SITE(125280), t198232, uint32_t(1)); }); });
}
// farmer 101804
Value w13987(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84491 = c[0]; Value X_84492 = c[1]; Value z_84493 = c[2]; Value seed2_84494 = c[3]; Value t199825 = c[4]; if (t199825.undef()) t199825 = Value(object()); Value o_84495 = t199825; 
Value f3_84496 = ({ Value t199827 = G.FIELD_1011; element(t199827, ({ const Value t199826[] = {get(K2_84491, NM(500), SITE(126143)), get(K2_84491, NM(103), SITE(126144))}; call(G.peopleAt_991, undefined, t199826, uint32_t(2)); })); });
(void)({ const Value t199828 = K2_84491; ({ const Value t199829[] = {X_84492, z_84493, ({ Obj* t199830 = object(3); copyInto(t199830, ({ const Value t199831 = K2_84491; ({ const Value t199832[] = {seed2_84494}; invoke(t199831, NM(631), SITE(126145), t199832, uint32_t(1)); }); })); copyInto(t199830, ({ const Value t199834 = f3_84496; !truthy(t199834) ? t199834 : made(SHAPE(2078), {f3_84496, (equal(f3_84496, Value(2.0)) ? TX(1197) : ({ Value t199833 = listed({TX(13116), TX(11993), TX(1160), TX(13117)}); element(t199833, double(i32(num(seed2_84494)) & i32(3.0))); }))}); })); copyInto(t199830, o_84495); Value{t199830}; })}; invoke(t199828, NM(505), SITE(126146), t199829, uint32_t(3)); }); });
const Value t199836 = listOf(({ const Value t199835[] = {K2_84491, X_84492, z_84493}; call(G.foot4_3237, undefined, t199835, uint32_t(3)); })); Value x_84497 = element(t199836, 0.0); Value y_84498 = element(t199836, 1.0); Value m3_84499 = element(t199836, 2.0); Value k_84500 = ({ const Value t199837 = get(o_84495, NM(152), SITE(126147)); truthy(t199837) ? t199837 : Value(1.0); }); bool w_84501 = equal(get(o_84495, NM(361), SITE(126148)), TX(1076)); bool s2_84502 = equal(get(o_84495, NM(361), SITE(126149)), TX(1320));
(void)({ const Value t199838[] = {K2_84491, add(x_84497, Value((((num(({ const Value t199839 = get(o_84495, NM(370), SITE(126150)); truthy(t199839) ? t199839 : Value(1.0); })) * (w_84501 ? 0.17 : 0.02)) * num(m3_84499)) * num(k_84500)))), y_84498, Value((num(m3_84499) * num(k_84500))), Value((s2_84502 ? 1.32 : 1.74)), Value(0.27), z_84493}; call(G.cone4_3235, undefined, t199838, uint32_t(7)); });
return undefined;
}
// function 102322
Value w14025(const Call& c) { (void)c;   const double a2_84893 = num(c.fn->held_()[0]); const double w_84895 = num(c.fn->held_()[1]); const double h4_84894 = num(c.fn->held_()[2]);  Value u2_84896 = c[0]; 
return listed({listed({Value((a2_84893 - (w_84895 * 0.56))), Value((4.0 + ((h4_84894 - 4.0) * num(u2_84896))))}), listed({Value((a2_84893 + (w_84895 * 0.56))), Value((4.6 + ((h4_84894 - 4.0) * num(u2_84896))))})});
}
// islandferry 104293
Value w14135(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85748 = c[0]; Value i_85749 = c[1]; Value T6_85750 = c[2]; 
const Value t203453 = T6_85750; needObject(t203453); Value r4_85751 = get(t203453, NM(61), SITE(128539)); const Value t203457 = listOf(({ const Value t203454[] = {({ Value t203456 = get(K2_85748, NM(502), SITE(128540)); add(t203456, Value((400.0 * num(({ const Value t203455[] = {Value(2.0)}; call(r4_85751, undefined, t203455, uint32_t(1)); }))))); }), Value(4.4), Value(430.0), Value(40.0)}; call(G.lap_2984, undefined, t203454, uint32_t(4)); })); Value u_85752 = element(t203457, 0.0); Value off3_85753 = element(t203457, 1.0); Value h4_85754 = element(t203457, 2.0); Value z_85755 = add(get(i_85749, NM(493), SITE(128541)), off3_85753); double m3_85756 = ({ Value t203458 = get(K2_85748, NM(116), SITE(128542)); (num(t203458) / num(add(z_85755, get(K2_85748, NM(587), SITE(128543))))); }); Value x_85757 = ({ const Value t203459 = K2_85748; ({ const Value t203460[] = {add(get(i_85749, NM(103), SITE(128544)), u_85752), z_85755}; invoke(t203459, NM(592), SITE(128545), t203460, uint32_t(2)); }); }); Value y_85758 = ({ const Value t203461 = K2_85748; ({ const Value t203462[] = {Value(0.0), z_85755}; invoke(t203461, NM(593), SITE(128546), t203462, uint32_t(2)); }); }); Value P15_85759 = ({ const Value t203463[] = {K2_85748, x_85757, y_85758, Value(m3_85756), get(T6_85750, NM(49), SITE(128547)), ({ const Value t203464[] = {h4_85754, Value(0.28)}; call(G.broad_2986, undefined, t203464, uint32_t(2)); })}; call(G.pen5_3186, undefined, t203463, uint32_t(6)); }); const Value t203465 = K2_85748; needObject(t203465); Value c2_85760 = get(t203465, NM(186), SITE(128548)); Value L5_85761 = get(t203465, NM(207), SITE(128549));
if ((less(x_85757, Value((num(get(get(K2_85748, NM(476), SITE(128550)), NM(7), SITE(128551))) - (30.0 * m3_85756))), 0) || less(x_85757, add(get(K2_85748, NM(595), SITE(128552)), Value((30.0 * m3_85756))), 1))) {
return undefined;
}
(void)({ const Value t203466 = c2_85760; invoke(t203466, NM(35), SITE(128553), nullptr, uint32_t(0)); });
(void)({ const double t203467 = 0.9; set(c2_85760, NM(290), Value(t203467), SITE(128554)); t203467; });
(void)({ const Value t203468[] = {K2_85748, x_85757, y_85758, Value((34.0 * m3_85756)), Value((2.6 * m3_85756)), Value(0.24)}; call(G.mirrorOf_3243, undefined, t203468, uint32_t(6)); });
(void)({ const Value t203469 = P15_85759; ({ const Value t203470[] = {listed({listed({Value((-16.0)), Value(2.8)}), listed({Value((-15.4)), Value(0.2), Value((-14.0)), Value((-0.1))}), listed({Value(12.0), Value((-0.1))}), listed({Value(16.0), Value(0.8), Value(18.6), Value(3.6)}), listed({Value(14.0), Value(2.9)}), listed({Value((-16.0)), Value(2.8)})}), ({ const Value t203471 = T6_85750; ({ const Value t203472[] = {listed({Value(64.0), Value(106.0), Value(146.0)})}; invoke(t203471, NM(559), SITE(128555), t203472, uint32_t(1)); }); })}; invoke(t203469, NM(747), SITE(128556), t203470, uint32_t(2)); }); });
(void)({ const Value t203473 = P15_85759; ({ const Value t203474[] = {Value((-15.0)), Value(2.8), Value(26.0), Value(2.4), ({ const Value t203475 = T6_85750; ({ const Value t203476[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t203475, NM(559), SITE(128557), t203476, uint32_t(1)); }); })}; invoke(t203473, NM(476), SITE(128558), t203474, uint32_t(5)); }); });
(void)({ const Value t203477 = P15_85759; ({ const Value t203478[] = {Value((-13.0)), Value(5.2), Value(20.0), Value(2.2), ({ const Value t203479 = T6_85750; ({ const Value t203480[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t203479, NM(559), SITE(128559), t203480, uint32_t(1)); }); })}; invoke(t203477, NM(476), SITE(128560), t203478, uint32_t(5)); }); });
(void)({ const Value t203481 = P15_85759; ({ const Value t203482[] = {listed({listed({Value((-14.0)), Value(7.4)}), listed({Value((-13.4)), Value(7.8)}), listed({Value(8.0), Value(7.8)}), listed({Value(8.6), Value(7.4)})}), ({ const Value t203483 = T6_85750; ({ const Value t203484[] = {listed({Value(190.0), Value(92.0), Value(70.0)})}; invoke(t203483, NM(559), SITE(128561), t203484, uint32_t(1)); }); })}; invoke(t203481, NM(562), SITE(128562), t203482, uint32_t(2)); }); });
(void)({ const Value t203485 = P15_85759; ({ const Value t203486[] = {Value(3.4), Value(7.8), Value(3.8), Value(1.9), ({ const Value t203487 = T6_85750; ({ const Value t203488[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; invoke(t203487, NM(559), SITE(128563), t203488, uint32_t(1)); }); })}; invoke(t203485, NM(476), SITE(128564), t203486, uint32_t(5)); }); });
{ double e_85762 = 0.0;
for (; (e_85762 < 10.0); (e_85762 = (e_85762 + 1.0))) {
{
(void)({ const Value t203490 = P15_85759; ({ const Value t203491[] = {Value(((-14.0) + (e_85762 * 2.4))), Value(3.6), Value(1.5), Value(0.9), ({ const Value t203492[] = {K2_85748, ({ const Value t203493[] = {Value((20.0 + e_85762))}; call(r4_85751, undefined, t203493, uint32_t(1)); })}; call(G.pane7_3185, undefined, t203492, uint32_t(2)); }), Value(false)}; invoke(t203490, NM(476), SITE(128565), t203491, uint32_t(6)); }); });
if ((e_85762 < 8.0)) {
(void)({ const Value t203494 = P15_85759; ({ const Value t203495[] = {Value(((-12.4) + (e_85762 * 2.4))), Value(6.0), Value(1.5), Value(0.8), ({ const Value t203496[] = {K2_85748, ({ const Value t203497[] = {Value((30.0 + e_85762))}; call(r4_85751, undefined, t203497, uint32_t(1)); })}; call(G.pane7_3185, undefined, t203496, uint32_t(2)); }), Value(false)}; invoke(t203494, NM(476), SITE(128566), t203495, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t203498 = P15_85759; ({ const Value t203499[] = {Value((-8.0)), Value(7.8), Value(2.0), Value(2.4), ({ const Value t203500 = T6_85750; ({ const Value t203501[] = {listed({Value(208.0), Value(164.0), Value(70.0)})}; invoke(t203500, NM(559), SITE(128567), t203501, uint32_t(1)); }); })}; invoke(t203498, NM(476), SITE(128568), t203499, uint32_t(5)); }); });
(void)({ const Value t203502 = P15_85759; ({ const Value t203503[] = {listed({listed({listed({Value(8.4), Value(5.9)}), listed({Value(15.0), Value(4.4)})}), listed({listed({Value(8.4), Value(5.2)}), listed({Value(8.4), Value(5.9)})}), listed({listed({Value(12.0), Value(3.0)}), listed({Value(12.0), Value(5.0)})})}), get(T6_85750, NM(49), SITE(128569)), Value(0.9)}; invoke(t203502, NM(210), SITE(128570), t203503, uint32_t(3)); }); });
{ double e_85763 = 0.0;
for (; (e_85763 < 4.0); (e_85763 = (e_85763 + 1.0))) {
{
Value v_85764 = ({ Value t203505 = get(K2_85748, NM(502), SITE(128571)); f417(t203505, 0.16, e_85763, Value(4.0), undefined); });
(void)({ Value t203512 = ({ const Value t203506 = P15_85759; ({ const Value t203507[] = {Value(((-7.0) - (num(v_85764) * 9.0)))}; invoke(t203506, NM(477), SITE(128572), t203507, uint32_t(1)); }); }); Value t203513 = ({ const Value t203508 = P15_85759; ({ const Value t203509[] = {Value((10.6 + (num(v_85764) * 3.0)))}; invoke(t203508, NM(560), SITE(128573), t203509, uint32_t(1)); }); }); double t203514 = ((0.5 + (1.8 * num(v_85764))) * m3_85756); Value t203515 = ({ const Value t203510 = K2_85748; ({ const Value t203511[] = {get(L5_85761, NM(579), SITE(128574)), listed({Value(90.0), Value(92.0), Value(94.0)}), Value(0.4)}; invoke(t203510, NM(556), SITE(128575), t203511, uint32_t(3)); }); }); double t203516 = (0.4 * (1.0 - num(v_85764))); f425(c2_85760, t203512, t203513, t203514, t203515, Value(t203516), Value(e_85763)); });
}
} }
(void)({ const Value t203517 = P15_85759; ({ const Value t203518[] = {listed({listed({listed({Value((-16.0)), Value(0.0)}), listed({Value((-30.0)), Value((-0.3))})}), listed({listed({Value((-16.0)), Value((-0.3))}), listed({Value((-24.0)), Value((-0.7))})})}), ({ const Value t203519 = K2_85748; ({ const Value t203520[] = {({ const Value t203521 = K2_85748; ({ const Value t203522[] = {get(L5_85761, NM(49), SITE(128576)), G.WHITE15_3262, Value((0.4 * num(get(L5_85761, NM(576), SITE(128577)))))}; invoke(t203521, NM(556), SITE(128578), t203522, uint32_t(3)); }); }), Value(0.5)}; invoke(t203519, NM(555), SITE(128579), t203520, uint32_t(2)); }); }), Value(1.0)}; invoke(t203517, NM(210), SITE(128580), t203518, uint32_t(3)); }); });
if (less(get(L5_85761, NM(65), SITE(128581)), Value(0.01), 1)) {
{
(void)({ const Value t203523[] = {K2_85748, P15_85759, listed({listed({Value((-10.0)), Value(5.0)}), listed({Value((-2.0)), Value(5.0)}), listed({Value(6.0), Value(5.0)}), listed({Value(16.0), Value(4.6)})}), G.WARM16_3263, Value(1.0), Value(2.4)}; call(G.lampRow_3246, undefined, t203523, uint32_t(6)); });
}
}
(void)({ const Value t203524 = c2_85760; invoke(t203524, NM(40), SITE(128582), nullptr, uint32_t(0)); });
return undefined;
}
// species 108653
Value w14511(const Call& c) { (void)c;     Value r4_87794 = c[0]; 
return (less(r4_87794, Value(0.34), 0) ? listed({TX(12609), Value(7.0), Value(13.0)}) : (less(r4_87794, Value(0.5), 0) ? listed({TX(13312), Value(7.0), Value(12.0)}) : (less(r4_87794, Value(0.72), 0) ? listed({TX(1490), Value(2.6), Value(4.6)}) : (less(r4_87794, Value(0.84), 0) ? listed({TX(2564), Value(6.0), Value(11.0)}) : listed({TX(34), Value(8.0), Value(14.0)})))));
}
// royal 109442
Value w14547(const Call& c) { Globals& G = *now_; (void)c;     Value s2_87885 = c[0]; 
Value m3_87886 = listed({listed({listed({Value((-0.013)), Value(0.0)}), listed({Value((-0.016)), Value(0.3)}), listed({Value((-0.012)), Value(0.7)}), listed({Value((-0.014)), Value(0.74)}), listed({Value((-0.009)), Value(0.84)}), listed({Value(0.009), Value(0.84)}), listed({Value(0.014), Value(0.74)}), listed({Value(0.012), Value(0.7)}), listed({Value(0.016), Value(0.3)}), listed({Value(0.013), Value(0.0)})})});
{ double i_87888 = 0.0;
for (; (i_87888 < 10.0); (i_87888 = (i_87888 + 1.0))) {
{
Value a2_87889 = ({ Value t209054 = ({ const Value t209052[] = {Value((-0.5)), Value((M_PI + 0.5)), Value((i_87888 / 9.0))}; call(G.mix3_265, undefined, t209052, uint32_t(3)); }); add(t209054, Value((0.1 * (num(({ const Value t209053[] = {s2_87885, Value(i_87888)}; call(G.hash_268, undefined, t209053, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t209055 = m3_87886; ({ const Value t209056[] = {({ const Value t209057[] = {Value(0.0), Value(0.84), a2_87889, Value((0.19 + (0.03 * num(({ const Value t209058[] = {s2_87885, Value(i_87888), Value(2.0)}; call(G.hash_268, undefined, t209058, uint32_t(3)); }))))), Value((0.05 + (0.08 * std::fabs(std::cos(num(a2_87889)))))), Value(0.03)}; call(G.frond_3200, undefined, t209057, uint32_t(6)); })}; invoke(t209055, NM(2), SITE(131829), t209056, uint32_t(1)); }); });
}
} }
Value g_87887 = ({ const Value t209059[] = {m3_87886}; call(G.many3_3195, undefined, t209059, uint32_t(1)); });
(void)({ const Value t209060 = listed({listed({Value((-0.013)), Value(0.0)}), listed({Value((-0.016)), Value(0.3)}), listed({Value((-0.012)), Value(0.7)}), listed({Value(0.012), Value(0.7)}), listed({Value(0.016), Value(0.3)}), listed({Value(0.013), Value(0.0)})}); set(g_87887, NM(52), t209060, SITE(131830)); t209060; });
(void)({ const double t209061 = 13.0; set(g_87887, NM(56), Value(t209061), SITE(131831)); t209061; });
(void)({ const Value t209062 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.012)), Value(0.8)}), listed({Value((-0.19)), Value(0.74)}), listed({Value((-0.13)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.13), Value(0.93)}), listed({Value(0.19), Value(0.75)}), listed({Value(0.012), Value(0.8)}), listed({Value(0.012), Value(0.0)})}); set(g_87887, NM(57), t209062, SITE(131832)); t209062; });
return g_87887;
}
// boatforsale 111150
Value w14683(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88870 = c[0]; Value q2_88871 = c[1]; Value T6_88872 = c[2]; 
Value P15_88873 = ({ const Value t212045[] = {K2_88870, T6_88872}; call(G.small6_3434, undefined, t212045, uint32_t(2)); }); Value f3_88874 = get(T6_88872, NM(204), SITE(133603));
Value steel_88875 = ({ const Value t212046[] = {listed({Value(120.0), Value(120.0), Value(118.0)})}; call(f3_88874, undefined, t212046, uint32_t(1)); });
(void)({ const Value t212047 = P15_88873; ({ const Value t212048[] = {Value((-2.7)), Value(0.42), Value(5.6), Value(0.12), steel_88875}; invoke(t212047, NM(476), SITE(133604), t212048, uint32_t(5)); }); });
(void)({ const Value t212049 = P15_88873; ({ const Value t212050[] = {listed({listed({listed({Value(2.9), Value(0.48)}), listed({Value(4.1), Value(0.42)})}), listed({listed({Value(3.8), Value(0.42)}), listed({Value(3.8), Value(0.02)})}), listed({listed({Value(3.66), Value(0.02)}), listed({Value(3.94), Value(0.02)})}), listed({listed({Value(2.7), Value(0.5)}), listed({Value(3.0), Value(1.1)})}), listed({listed({Value((-2.0)), Value(0.54)}), listed({Value((-2.0)), Value(0.72)})}), listed({listed({Value((-0.2)), Value(0.54)}), listed({Value((-0.2)), Value(0.72)})}), listed({listed({Value(1.4), Value(0.54)}), listed({Value(1.4), Value(0.74)})})}), steel_88875, Value(Jmax(1.4, (0.07 * num(get(P15_88873, NM(302), SITE(133605))))))}; invoke(t212049, NM(210), SITE(133606), t212050, uint32_t(3)); }); });
(void)({ const Value t212051[] = {K2_88870, ({ const Value t212052[] = {K2_88870, ({ const Value t212053 = P15_88873; ({ const Value t212054[] = {Value(0.0)}; invoke(t212053, NM(477), SITE(133607), t212054, uint32_t(1)); }); }), ({ const Value t212055 = P15_88873; ({ const Value t212056[] = {Value(0.62)}; invoke(t212055, NM(560), SITE(133608), t212056, uint32_t(1)); }); }), get(P15_88873, NM(302), SITE(133609)), get(P15_88873, NM(190), SITE(133610))}; call(G.pen5_3186, undefined, t212052, uint32_t(5)); }), Value(0.0), Value(6.4), ({ const Value t212057[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(f3_88874, undefined, t212057, uint32_t(1)); }), made(SHAPE(575), {Value(0.9)})}; call(G.boat2_3420, undefined, t212051, uint32_t(6)); });
(void)({ const Value t212058 = P15_88873; ({ const Value t212059[] = {Value((-0.8)), Value(0.34), Value(0.34), ({ const Value t212060[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(f3_88874, undefined, t212060, uint32_t(1)); })}; invoke(t212058, NM(349), SITE(133611), t212059, uint32_t(4)); }); });
(void)({ const Value t212061 = P15_88873; ({ const Value t212062[] = {Value((-0.8)), Value(0.34), Value(0.17), ({ const Value t212063[] = {listed({Value(168.0), Value(170.0), Value(170.0)})}; call(f3_88874, undefined, t212063, uint32_t(1)); })}; invoke(t212061, NM(349), SITE(133612), t212062, uint32_t(4)); }); });
(void)({ const Value t212064 = P15_88873; ({ const Value t212065[] = {listed({listed({Value((-1.26)), Value(0.5)}), listed({Value((-1.1)), Value(0.76)}), listed({Value((-0.5)), Value(0.76)}), listed({Value((-0.34)), Value(0.5)}), listed({Value((-0.42)), Value(0.5)}), listed({Value((-0.56)), Value(0.7)}), listed({Value((-1.04)), Value(0.7)}), listed({Value((-1.18)), Value(0.5)})}), steel_88875}; invoke(t212064, NM(562), SITE(133613), t212065, uint32_t(2)); }); });
(void)({ const Value t212066 = P15_88873; ({ const Value t212067[] = {listed({listed({Value((-0.8)), Value(1.5)}), listed({Value((-0.5)), Value(2.6)}), listed({Value(1.0), Value(2.6)}), listed({Value(1.6), Value(1.6)})}), ({ const Value t212068[] = {listed({Value(210.0), Value(214.0), Value(212.0)})}; call(f3_88874, undefined, t212068, uint32_t(1)); })}; invoke(t212066, NM(562), SITE(133614), t212067, uint32_t(2)); }); });
(void)({ const Value t212069 = P15_88873; ({ const Value t212070[] = {Value((-2.6)), Value(1.0), Value(2.0), Value(0.6), ({ const Value t212071[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; call(f3_88874, undefined, t212071, uint32_t(1)); })}; invoke(t212069, NM(476), SITE(133615), t212070, uint32_t(5)); }); });
(void)({ const Value t212072 = P15_88873; ({ const Value t212073[] = {TX(13420), Value((-1.6)), Value(1.14), Value(0.4), ({ const Value t212074 = K2_88870; ({ const Value t212075[] = {listed({Value(150.0), Value(40.0), Value(36.0)})}; invoke(t212074, NM(555), SITE(133616), t212075, uint32_t(1)); }); })}; invoke(t212072, NM(39), SITE(133617), t212073, uint32_t(5)); }); });
return undefined;
}
// function 111307
Value w14705(const Call& c) { (void)c;     Value y_89006 = c[0]; 
return listed({listed({Value(((-0.5) + (num(y_89006) * 0.294))), y_89006}), listed({Value((num(y_89006) * 0.294)), y_89006})});
}
// ends2 111829
Value w14743(const Call& c) { Globals& G = *now_; (void)c;     Value land2_89195 = c[0]; Value X_89196 = c[1]; Value end2_89197 = c[2]; Value more8_89198 = c[3]; 
for (Walk t212980(get(land2_89195, NM(530), SITE(134247))); t212980.next();) { Value i_89199 = t212980.now();
{
double d_89200 = std::fabs((num(X_89196) - num(get(i_89199, NM(103), SITE(134248)))));
if ((less(get(i_89199, NM(493), SITE(134249)), Value(95.0), 0) && (d_89200 < 110.0))) {
(void)(end2_89197 = ({ const Value t212981[] = {end2_89197, (truthy(({ Value t212985 = G.DOCKS_3508; element(t212985, get(i_89199, NM(478), SITE(134252))); })) ? Value(({ Value t212983 = end2_89197; Jmin(num(t212983), num(({ Value t212982 = G.DOCKS_3508; element(t212982, get(i_89199, NM(478), SITE(134250))); }))); })) : (truthy(more8_89198) ? Value(({ Value t212984 = end2_89197; Jmax(num(t212984), num(add(get(i_89199, NM(493), SITE(134251)), more8_89198))); })) : end2_89197)), Value((1.0 - num(({ const Value t212986[] = {Value(d_89200), Value(46.0), Value(110.0)}; call(G.ease_267, undefined, t212986, uint32_t(3)); }))))}; call(G.mix3_265, undefined, t212981, uint32_t(3)); }));
}
}
}
return end2_89197;
}
// function 114175
Value w14936(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_90435 = c.fn->held_()[0]; const Value i_90439 = c.fn->held_()[1];  Value n3_90444 = c[0]; 
return (equal(n3_90444, Value(2.0)) ? Value(((1.0 - ((1.1 * num(({ const Value t216746[] = {sd_90435, Value(2302.0), i_90439}; call(G.hash_268, undefined, t216746, uint32_t(3)); }))) * 0.5)) - 0.5)) : ({ const Value t216747[] = {sd_90435, add(Value(2300.0), n3_90444), i_90439}; call(G.hash_268, undefined, t216747, uint32_t(3)); }));
}
// day15 114284
Value w14946(const Call& c) { (void)c;     Value e_90486 = c[0]; 
return Value(less(get(e_90486, NM(65), SITE(136336)), Value(0.6), 0));
}
// out10 115589
Value f15049(Value R6_90741, Value cool_90733, double day17_90732) { Globals& G = *now_; 
return (equal(R6_90741, TX(13565)) ? ({ const Value t217207[] = {Value(((-168.0) - (24.0 * num(cool_90733)))), Value((-42.0)), Value(day17_90732)}; call(G.mix3_265, undefined, t217207, uint32_t(3)); }) : ({ const Value t217208[] = {Value(((-96.0) - (60.0 * num(cool_90733)))), Value(118.0), Value(day17_90732)}; call(G.mix3_265, undefined, t217208, uint32_t(3)); }));
}
// hoop 116428
Value w15144(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91281 = c[0]; 
(void)({ const Value t218285 = B14_91281; ({ const Value t218286[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(6.0)}), listed({Value(1.0), Value(6.5)})}), listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.16)}; invoke(t218285, NM(49), SITE(137077), t218286, uint32_t(3)); }); });
(void)({ const Value t218287 = B14_91281; ({ const Value t218288[] = {Value(0.95), Value(6.1), Value(0.1), Value(1.3), G.WHITE19_3656, Value(0.6)}; invoke(t218287, NM(476), SITE(137078), t218288, uint32_t(6)); }); });
(void)({ const Value t218289 = B14_91281; ({ const Value t218290[] = {listed({listed({Value(1.05), Value(6.2)}), listed({Value(1.55), Value(6.2)})}), listed({Value(226.0), Value(92.0), Value(50.0)}), Value(0.07)}; invoke(t218289, NM(49), SITE(137079), t218290, uint32_t(3)); }); });
for (Walk t218291(listed({Value(1.1), Value(1.25), Value(1.4), Value(1.52)})); t218291.next();) { Value x_91282 = t218291.now();
(void)({ const Value t218292 = B14_91281; ({ const Value t218293[] = {listed({listed({x_91282, Value(6.2)}), listed({Value((1.32 + ((num(x_91282) - 1.32) * 0.5))), Value(5.75)})}), G.WHITE19_3656, Value(0.03), Value(0.8)}; invoke(t218292, NM(49), SITE(137080), t218293, uint32_t(4)); }); });
}
(void)({ const Value t218294 = B14_91281; ({ const Value t218295[] = {TX(13590), Value((-0.5)), Value(5.2), Value(0.4), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t218294, NM(39), SITE(137081), t218295, uint32_t(5)); }); });
return undefined;
}
// beds 116531
Value w15162(const Call& c) { (void)c;     Value E2_91352 = c[0]; 
for (Walk t218442(listed({listed({Value((-2.0)), Value(0.9)}), listed({Value(2.0), Value(0.9)}), listed({Value(0.0), Value((-0.3))})})); t218442.next();) { const Value t218443 = listOf(t218442.now()); Value e_91353 = element(t218443, 0.0); Value dz_91354 = element(t218443, 1.0);
(void)({ const Value t218444 = E2_91352; ({ const Value t218445[] = {TX(11596), e_91353, dz_91354, Value(3.6), Value(1.6), Value(double(i32(num(add(add(Value((num(get(E2_91352, NM(495), SITE(137153))) * 3.0)), e_91353), Value(9.0)))) & i32(3.0)))}; invoke(t218444, NM(716), SITE(137154), t218445, uint32_t(6)); }); });
}
if (less(get(E2_91352, NM(1136), SITE(137155)), Value(0.3), 1)) {
{
(void)({ const Value t218446 = E2_91352; ({ const Value t218447[] = {Value(1.0), Value((-1.2)), made(SHAPE(2147), {(truthy(double(i32(num(get(E2_91352, NM(495), SITE(137156)))) & i32(1.0))) ? TX(1235) : TX(11935)), Value(2.0), TX(1197), Value(1.0), Value(0.0)}), Value(0.3)}; invoke(t218446, NM(425), SITE(137157), t218447, uint32_t(4)); }); });
if (less(({ const Value t218448 = E2_91352; ({ const Value t218449[] = {Value(3.0)}; invoke(t218448, NM(61), SITE(137158), t218449, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t218450 = E2_91352; ({ const Value t218451[] = {Value(2.0), Value(3.6), made(SHAPE(2148), {TX(1209), Value((-1.0)), Value(0.0)}), Value(0.3)}; invoke(t218450, NM(425), SITE(137159), t218451, uint32_t(4)); }); });
}
}
}
return undefined;
}
// s 118607
Value w15263(const Call& c) { (void)c;     Value X_91674 = c[0]; 
return X_91674;
}
// function 118616
Value w15273(const Call& c) { (void)c;      
return undefined;
}
// stage 119149
Value w15296(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91751 = c[0]; Value w_91752 = c[1]; Value h4_91753 = c[2]; Value sd_91754 = c[3]; 
(void)({ const Value t219274[] = {B14_91751, G.HULL2_3776, G.DADO_3777}; call(G.base5_3775, undefined, t219274, uint32_t(3)); });
(void)({ const Value t219275[] = {B14_91751, Value((-6.0)), Value(0.9), Value(12.0), Value(0.3)}; call(G.hazard_3779, undefined, t219275, uint32_t(5)); });
(void)({ const Value t219276 = B14_91751; ({ const Value t219277[] = {add(TX(13621), Value((Jmod(num(sd_91754), 8.0) + 1.0))), Value((-3.7)), Value(1.9), Value(1.3), listed({Value(58.0), Value(66.0), Value(74.0)}), Value(700.0), TX(13)}; invoke(t219276, NM(39), SITE(137764), t219277, uint32_t(7)); }); });
(void)({ const Value t219278 = B14_91751; ({ const Value t219279[] = {Value(0.9), Value(1.6), Value(4.5), Value(3.1), listed({Value(44.0), Value(50.0), Value(56.0)}), Value(0.5)}; invoke(t219278, NM(476), SITE(137765), t219279, uint32_t(6)); }); });
(void)({ const Value t219280[] = {B14_91751, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3774, undefined, t219280, uint32_t(2)); });
(void)({ const Value t219281[] = {B14_91751, Value(5.4), listed({Value(96.0), Value(132.0), Value(150.0)}), Value(0.34)}; call(G.pipe2_3778, undefined, t219281, uint32_t(4)); });
return undefined;
}
// brushes 119309
Value w15306(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91821 = c[0]; Value w_91822 = c[1]; Value h4_91823 = c[2]; Value sd_91824 = c[3]; 
(void)({ const Value t219510[] = {B14_91821, listed({Value(150.0), Value(142.0), Value(132.0)}), listed({Value(96.0), Value(88.0), Value(80.0)})}; call(G.base5_3775, undefined, t219510, uint32_t(3)); });
for (Walk t219511(listed({Value((-3.6)), Value(3.6)})); t219511.next();) { Value x_91825 = t219511.now();
{
(void)({ const Value t219512 = B14_91821; ({ const Value t219513[] = {Value((num(x_91825) - 0.9)), Value(0.1), Value(1.8), Value(5.4), listed({Value(60.0), Value(66.0), Value(72.0)}), Value(0.5)}; invoke(t219512, NM(476), SITE(137858), t219513, uint32_t(6)); }); });
{ double y_91826 = 0.3;
for (; (y_91826 < 5.4); (void)(y_91826 = (y_91826 + 0.3))) {
(void)({ const Value t219515 = B14_91821; ({ const Value t219516[] = {Value((num(x_91825) - 0.8)), Value(y_91826), Value(1.6), Value(0.16), ({ Value t219517 = listed({listed({Value(72.0), Value(128.0), Value(160.0)}), listed({Value(92.0), Value(150.0), Value(176.0)})}); element(t219517, double(i32(std::floor((y_91826 / 0.3))) & i32(1.0))); }), Value(0.0)}; invoke(t219515, NM(476), SITE(137859), t219516, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t219518 = B14_91821; ({ const Value t219519[] = {TX(13635), Value(0.0), Value(4.4), Value(0.5), listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t219518, NM(39), SITE(137860), t219519, uint32_t(5)); }); });
(void)({ const Value t219520 = B14_91821; ({ const Value t219521[] = {(truthy(Jmod(num(sd_91824), 2.0)) ? TX(13636) : TX(13637)), Value(0.0), Value(3.6), Value(0.5), listed({Value(232.0), Value(206.0), Value(150.0)})}; invoke(t219520, NM(39), SITE(137861), t219521, uint32_t(5)); }); });
{ double e_91827 = 0.0;
for (; (e_91827 < 6.0); (e_91827 = (e_91827 + 1.0))) {
(void)({ const Value t219523 = B14_91821; ({ const Value t219524[] = {Value(((-1.7) + (e_91827 * 0.68))), Value(2.6), Value(0.2), listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.6)}; invoke(t219523, NM(349), SITE(137862), t219524, uint32_t(5)); }); });
} }
(void)({ const Value t219525[] = {B14_91821, listed({Value(126.0), Value(118.0), Value(108.0)})}; call(G.ribs_3774, undefined, t219525, uint32_t(2)); });
return undefined;
}
// PY 119744
Value w15319(const Call& c) { (void)c;   const Value S44_91874 = c.fn->held_()[0];  Value y_91878 = c[0]; 
return Value(((-num(y_91878)) * num(S44_91874)));
}
// kindOf7 120246
Value w15364(const Call& c) { (void)c;     Value i_92133 = c[0]; 
return ({ const Value t220351 = get(i_92133, NM(159), SITE(138377)); truthy(t220351) ? t220351 : TX(265); });
}
// H7 120469
double f15380(Value u_92277) { 
return (4.7 + (1.3 * Jpow(std::cos(((num(u_92277) * M_PI) / 2.0)), 0.8)));
}
Value w15380(const Call& c) { (void)c;  return Value(f15380(c[0])); }
// room 120510
Value w15382(const Call& c) { Globals& G = *now_; (void)c;     Value i_92295 = c[0]; 
return ({ Obj* t220936 = object(1); copyInto(t220936, ({ Value t220938 = G.ROOM11_3819; element(t220938, ({ const Value t220937[] = {i_92295}; call(G.kindOf7_3815, undefined, t220937, uint32_t(1)); })); })); Value{t220936}; });
}
// probe 121568
Value w15464(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92765 = c[0]; Value q2_92766 = c[1]; Value T6_92767 = c[2]; 
Value P15_92768 = ({ const Value t222107[] = {K2_92765, T6_92767}; call(G.small8_3851, undefined, t222107, uint32_t(2)); }); Value f3_92769 = get(T6_92767, NM(204), SITE(139440));
(void)({ const Value t222108 = T6_92767; ({ const Value t222109[] = {get(T6_92767, NM(7), SITE(139441)), get(T6_92767, NM(8), SITE(139442)), Value(1.3)}; invoke(t222108, NM(239), SITE(139443), t222109, uint32_t(3)); }); });
(void)({ const Value t222110 = P15_92768; ({ const Value t222111[] = {listed({listed({listed({Value((-0.7)), Value(0.8)}), listed({Value((-1.3)), Value(0.0)})}), listed({listed({Value(0.7), Value(0.8)}), listed({Value(1.3), Value(0.0)})}), listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.0), Value(0.0)})})}), null, Value(1.2)}; invoke(t222110, NM(210), SITE(139444), t222111, uint32_t(3)); }); });
(void)({ const Value t222112 = P15_92768; ({ const Value t222113[] = {listed({listed({Value((-0.9)), Value(0.8)}), listed({Value((-0.7)), Value(1.5)}), listed({Value(0.7), Value(1.5)}), listed({Value(0.9), Value(0.8)})}), ({ const Value t222114[] = {G.GOLD5_3848}; call(f3_92769, undefined, t222114, uint32_t(1)); })}; invoke(t222112, NM(562), SITE(139445), t222113, uint32_t(2)); }); });
(void)f3741(K2_92765, P15_92768, 0.0, Value(1.9), Value(0.8), Value(1.0), ({ const Value t222115[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(f3_92769, undefined, t222115, uint32_t(1)); }), undefined);
(void)({ const Value t222116 = P15_92768; ({ const Value t222117[] = {listed({listed({listed({Value(0.9), Value(1.1)}), listed({Value(1.9), Value(1.4)}), listed({Value(2.3), Value(0.2)})})}), null, Value(1.0)}; invoke(t222116, NM(210), SITE(139446), t222117, uint32_t(3)); }); });
(void)({ const Value t222118[] = {K2_92765, P15_92768, Value((-0.5)), Value(1.62), G.CYAN2_3842, Value(((Jmod(num(({ Value t222119 = get(K2_92765, NM(502), SITE(139447)); add(t222119, get(q2_92766, NM(495), SITE(139448))); })), 1.7) < 0.25) ? 1.0 : 0.15))}; call(G.c4_3869, undefined, t222118, uint32_t(6)); });
return undefined;
}
// function 121661
Value w15469(const Call& c) { (void)c;     const Value t222124 = listOf(c[0]); Value k_92774 = element(t222124, 0.0); Value g_92775 = element(t222124, 1.0); 
return listed({k_92774, Value(function(w15470, "", 1, {g_92775}, 2))});
}
// chigi 122154
Value w15530(const Call& c) { (void)c;     Value K2_93025 = c[0]; Value P15_93026 = c[1]; Value x_93027 = c[2]; Value R6_93028 = c[3]; Value y_93029 = c[4]; Value col_93030 = c[5]; Value t222528 = c[6]; if (t222528.undef()) t222528 = Value(1.0); Value k_93031 = t222528; 
(void)({ const Value t222529 = P15_93026; ({ const Value t222530[] = {({ const Value t222531 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t222532[] = {Value(function(w15531, "", 1, {x_93027, R6_93028, k_93031, y_93029}, 2))}; invoke(t222531, NM(206), SITE(139625), t222532, uint32_t(1)); }); }), col_93030, Value(Jmax(1.0, ({ double t222533 = (0.16 * num(k_93031)); (t222533 * num(get(P15_93026, NM(302), SITE(139626)))); })))}; invoke(t222529, NM(210), SITE(139627), t222530, uint32_t(3)); }); });
double n3_93032 = 5.0;
{ double i_93034 = 0.0;
for (; (i_93034 < n3_93032); (i_93034 = (i_93034 + 1.0))) {
(void)({ const Value t222535 = P15_93026; ({ const Value t222536[] = {Value(({ Value t222537 = add(x_93027, Value((((i_93034 - ((n3_93032 - 1.0) / 2.0)) * num(R6_93028)) * 0.34))); (num(t222537) - (0.3 * num(k_93031))); })), add(y_93029, Value(0.22)), Value((0.6 * num(k_93031))), Value((0.28 * num(k_93031))), col_93030, Value(less(get(P15_93026, NM(302), SITE(139628)), Value(8.0), 1))}; invoke(t222535, NM(476), SITE(139629), t222536, uint32_t(6)); }); });
} }
return undefined;
}
// nightly 122995
Value w15597(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93433 = c[0]; Value x_93434 = c[1]; Value y_93435 = c[2]; Value w_93436 = c[3]; Value h4_93437 = c[4]; Value cw_93438 = c[5]; Value ch2_93439 = c[6]; Value seed2_93440 = c[7]; Value t223217 = c[8]; if (t223217.undef()) t223217 = Value(1.0); Value al_93441 = t223217; 
double n3_93442 = (num(({ const Value t223218[] = {K2_93433}; call(G.eve3_3916, undefined, t223218, uint32_t(1)); })) * num(al_93441));
if ((((n3_93442 < 0.03) || less(w_93436, Value(1.0), 0)) || less(h4_93437, Value(1.0), 0))) {
return undefined;
}
double u_93443 = ((double(i32((num(({ const Value t223219[] = {seed2_93440, Value(71.0)}; call(G.hash_268, undefined, t223219, uint32_t(2)); })) * 5.0)) | i32(0.0)) / 5.0) + 0.1); double v_93444 = ((double(i32((num(({ const Value t223220[] = {seed2_93440, Value(72.0)}; call(G.hash_268, undefined, t223220, uint32_t(2)); })) * 5.0)) | i32(0.0)) / 5.0) + 0.1); double want_93447 = (num(cw_93438) * 2.2); double px3_93448 = ((want_93447 > 10.0) ? 14.0 : ((want_93447 > 5.0) ? 7.0 : 4.0)); Value t_93449 = ({ const Value t223221[] = {K2_93433, Value(px3_93448), Value(f15599(({ double t223223 = (0.45 * num(({ const Value t223222[] = {K2_93433}; call(G.eve3_3916, undefined, t223222, uint32_t(1)); }))); Jmax(t223223, num(f15598(u_93443, 0.75, K2_93433))); }))), Value(f15599((num(f15598(v_93444, 0.35, K2_93433)) * 0.95))), Value(((u_93443 < 0.5) ? f15599((num(f15598(v_93444, 0.55, K2_93433)) * 0.8)) : 0.0))}; call(G.nightTex_3984, undefined, t223221, uint32_t(5)); });
if (!truthy(t_93449)) {
return undefined;
}
const Value t223224 = K2_93433; needObject(t223224); Value c2_93450 = get(t223224, NM(186), SITE(139928)); double sx_93451 = (num(cw_93438) / px3_93448); double sy_93452 = (num(ch2_93439) / px3_93448); double ox_93453 = (num(({ const Value t223225[] = {Value((num(seed2_93440) * 5.0)), Value(16.0)}; call(G.mod2_3970, undefined, t223225, uint32_t(2)); })) * px3_93448); double oy_93454 = (num(({ const Value t223226[] = {Value((num(seed2_93440) * 11.0)), Value(32.0)}; call(G.mod2_3970, undefined, t223226, uint32_t(2)); })) * px3_93448);
(void)({ const Value t223227 = c2_93450; invoke(t223227, NM(35), SITE(139929), nullptr, uint32_t(0)); });
(void)({ const Value t223228 = c2_93450; const Value t223230 = get(t223228, NM(30), SITE(139930)); const double t223231 = (num(t223230) * n3_93442); set(t223228, NM(30), Value(t223231), SITE(139931)); t223231; });
(void)({ const Value t223232 = c2_93450; ({ const Value t223233[] = {x_93434, y_93435}; invoke(t223232, NM(187), SITE(139932), t223233, uint32_t(2)); }); });
(void)({ const Value t223234 = c2_93450; ({ const Value t223235[] = {Value(sx_93451), Value(sy_93452)}; invoke(t223234, NM(188), SITE(139933), t223235, uint32_t(2)); }); });
(void)({ const Value t223236 = c2_93450; ({ const Value t223237[] = {Value((-ox_93453)), Value((-oy_93454))}; invoke(t223236, NM(187), SITE(139934), t223237, uint32_t(2)); }); });
(void)({ const Value t223238 = t_93449; set(c2_93450, NM(27), t223238, SITE(139935)); t223238; });
(void)({ const Value t223239 = c2_93450; ({ const Value t223240[] = {Value(ox_93453), Value(oy_93454), Value((num(w_93436) / sx_93451)), Value((num(h4_93437) / sy_93452))}; invoke(t223239, NM(46), SITE(139936), t223240, uint32_t(4)); }); });
(void)({ const Value t223241 = c2_93450; invoke(t223241, NM(40), SITE(139937), nullptr, uint32_t(0)); });
return undefined;
}
// townhouse2 123592
Value w15622(const Call& c) { Globals& G = *now_; (void)c;     Value l_93526 = restArgs(c, 0); 
return ({ Arr* t223308 = array(3); t223308->push(TX(13675)); t223308->push(G.townhouse__7932); spread(t223308, l_93526); const Value t223308r = call(G.whole_3974, undefined, t223308->a, uint32_t(t223308->n)); keep(t223308); t223308r; });
}
// flowerfield 125547
Value w15701(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94080 = c[0]; Value i_94081 = c[1]; Value T6_94082 = c[2]; 
Value P15_94083 = ({ const Value t224699[] = {K2_94080, T6_94082}; call(G.at10_4024, undefined, t224699, uint32_t(2)); }); const Value t224700 = K2_94080; needObject(t224700); Value c2_94084 = get(t224700, NM(186), SITE(140658)); Value L5_94085 = get(t224700, NM(207), SITE(140659)); Value d_94086 = ({ const Value t224701[] = {K2_94080}; call(G.dayOf2_3904, undefined, t224701, uint32_t(1)); }); Value s2_94087 = get(i_94081, NM(492), SITE(140660)); Value now4_94088 = ({ const Value t224702 = listed({listed({Value(62.0), Value(108.0), listed({Value(236.0), Value(208.0), Value(60.0)}), TX(13698)}), listed({Value(104.0), Value(156.0), listed({Value(226.0), Value(110.0), Value(170.0)}), TX(13699)}), listed({Value(166.0), Value(206.0), listed({Value(142.0), Value(112.0), Value(196.0)}), TX(13700)}), listed({Value(204.0), Value(240.0), listed({Value(240.0), Value(186.0), Value(44.0)}), TX(13701)}), listed({Value(262.0), Value(306.0), listed({Value(232.0), Value(150.0), Value(190.0)}), TX(13702)})}); ({ const Value t224703[] = {Value(function(w15702, "", 1, {d_94086}, 2))}; invoke(t224702, NM(208), SITE(140661), t224703, uint32_t(1)); }); }); double W9_94089 = 27.0;
(void)({ const Value t224704 = P15_94083; ({ const Value t224705[] = {listed({listed({Value((-W9_94089)), Value(0.0)}), listed({Value(((-W9_94089) + 4.0)), Value(3.0)}), listed({Value((W9_94089 - 4.0)), Value(3.0)}), listed({Value(W9_94089), Value(0.0)}), listed({Value((W9_94089 + 2.0)), Value((-1.0))}), listed({Value(((-W9_94089) - 2.0)), Value((-1.0))})}), ({ const Value t224706 = K2_94080; ({ const Value t224707[] = {({ const Value t224708 = K2_94080; ({ const Value t224709[] = {({ const Value t224710 = K2_94080; ({ const Value t224711[] = {({ const Value t224712 = L5_94085; ({ const Value t224713[] = {(truthy(now4_94088) ? listed({Value(102.0), Value(120.0), Value(74.0)}) : listed({Value(126.0), Value(112.0), Value(84.0)}))}; invoke(t224712, NM(193), SITE(140662), t224713, uint32_t(1)); }); })}; invoke(t224710, NM(584), SITE(140663), t224711, uint32_t(1)); }); }), get(L5_94085, NM(104), SITE(140664)), Value(0.1)}; invoke(t224708, NM(556), SITE(140665), t224709, uint32_t(3)); }); })}; invoke(t224706, NM(555), SITE(140666), t224707, uint32_t(1)); }); }), Value(false)}; invoke(t224704, NM(562), SITE(140667), t224705, uint32_t(3)); }); });
if (truthy(now4_94088)) {
{
Value q2_94091 = element(now4_94088, 2.0); double a2_94092 = ({ Value t224716 = ({ const Value t224714[] = {d_94086, element(now4_94088, 0.0), add(element(now4_94088, 0.0), Value(9.0))}; call(G.ease_267, undefined, t224714, uint32_t(3)); }); Jmin(Jmin(1.0, num(t224716)), (1.0 - num(({ const Value t224715[] = {d_94086, Value((num(element(now4_94088, 1.0)) - 8.0)), element(now4_94088, 1.0)}; call(G.ease_267, undefined, t224715, uint32_t(3)); })))); });
{ double y_94093 = 0.0;
for (; (y_94093 < 7.0); (y_94093 = (y_94093 + 1.0))) {
{
(void)({ const Value t224718 = c2_94084; invoke(t224718, NM(119), SITE(140668), nullptr, uint32_t(0)); });
{ double e_94094 = 0.0;
for (; (e_94094 < 90.0); (e_94094 = (e_94094 + 1.0))) {
{
double x_94095 = ({ double t224723 = ((-W9_94089) + (({ double t224722 = ((W9_94089 * 2.0) - (y_94093 * 1.1)); (t224722 * num(({ double t224721 = e_94094; add(Value(t224721), ({ const Value t224720[] = {s2_94087, Value(e_94094), Value(y_94093)}; call(G.hash_268, undefined, t224720, uint32_t(3)); })); }))); }) / 90.0)); (t224723 + (y_94093 * 0.55)); }); double yy_94096 = ({ double t224725 = ((-0.9) + (y_94093 * 0.62)); (t224725 + (0.2 * num(({ const Value t224724[] = {s2_94087, Value(e_94094), Value((y_94093 + 9.0))}; call(G.hash_268, undefined, t224724, uint32_t(3)); })))); }); double R6_94097 = Jmax(1.0, ({ double t224726 = (0.26 - (0.018 * y_94093)); (t224726 * num(get(P15_94083, NM(302), SITE(140669)))); }));
(void)({ const Value t224727 = c2_94084; ({ const Value t224728[] = {add(({ const Value t224729 = P15_94083; ({ const Value t224730[] = {Value(x_94095)}; invoke(t224729, NM(477), SITE(140670), t224730, uint32_t(1)); }); }), Value(R6_94097)), ({ const Value t224731 = P15_94083; ({ const Value t224732[] = {Value(yy_94096)}; invoke(t224731, NM(560), SITE(140671), t224732, uint32_t(1)); }); })}; invoke(t224727, NM(326), SITE(140672), t224728, uint32_t(2)); }); });
(void)({ const Value t224733 = c2_94084; ({ const Value t224734[] = {({ const Value t224735 = P15_94083; ({ const Value t224736[] = {Value(x_94095)}; invoke(t224735, NM(477), SITE(140673), t224736, uint32_t(1)); }); }), ({ const Value t224737 = P15_94083; ({ const Value t224738[] = {Value(yy_94096)}; invoke(t224737, NM(560), SITE(140674), t224738, uint32_t(1)); }); }), Value(R6_94097), Value(0.0), Value(G.TAU54_3895)}; invoke(t224733, NM(275), SITE(140675), t224734, uint32_t(5)); }); });
}
} }
(void)({ const Value t224747 = ({ const Value t224739 = K2_94080; ({ const Value t224740[] = {({ const Value t224741 = K2_94080; ({ const Value t224742[] = {({ const Value t224743 = L5_94085; ({ const Value t224744[] = {({ const Value t224745 = K2_94080; ({ const Value t224746[] = {q2_94091, (truthy(double(i32(y_94093) & i32(1.0))) ? G.BLACK21_3899 : G.WHITE25_3896), Value(0.08)}; invoke(t224745, NM(556), SITE(140676), t224746, uint32_t(3)); }); })}; invoke(t224743, NM(193), SITE(140677), t224744, uint32_t(1)); }); }), get(L5_94085, NM(104), SITE(140678)), Value(0.12)}; invoke(t224741, NM(556), SITE(140679), t224742, uint32_t(3)); }); }), Value(a2_94092)}; invoke(t224739, NM(555), SITE(140680), t224740, uint32_t(2)); }); }); set(c2_94084, NM(27), t224747, SITE(140681)); t224747; });
(void)({ const Value t224748 = c2_94084; invoke(t224748, NM(204), SITE(140682), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t224749 = listed({Value(250.0), Value(246.0), Value(236.0)}); f3985(K2_94080, P15_94083, (W9_94089 - 1.0), 2.8, t224749, element(now4_94088, 3.0), undefined); });
}
}
if (truthy(({ const Value t224750 = now4_94088; !truthy(t224750) ? t224750 : Value(less(get(L5_94085, NM(576), SITE(140683)), Value(0.4), 1)); }))) {
(void)({ const Value t224751[] = {K2_94080, get(i_94081, NM(103), SITE(140684)), Value((num(get(i_94081, NM(493), SITE(140685))) - 1.0)), Value(4.0), s2_94087, Value(30.0), made(SHAPE(182), {TX(1075)})}; call(G.crowd3_4026, undefined, t224751, uint32_t(7)); });
}
return undefined;
}
// blue 126312
Value w15768(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94537 = c[0]; Value P15_94538 = c[1]; Value a2_94539 = c[2]; Value b_94540 = c[3]; Value w_94541 = c[4]; Value h4_94542 = c[5]; Value t225957 = c[6]; if (t225957.undef()) t225957 = listed({Value(28.0), Value(82.0), Value(160.0)}); Value q2_94543 = t225957; 
(void)({ const Value t225958 = P15_94538; ({ const Value t225959[] = {a2_94539, b_94540, w_94541, h4_94542, ({ const Value t225961 = ({ const Value t225960[] = {K2_94537}; call(G.near6_3183, undefined, t225960, uint32_t(1)); }); ({ const Value t225962[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; call(t225961, undefined, t225962, uint32_t(1)); }); })}; invoke(t225958, NM(476), SITE(141311), t225959, uint32_t(5)); }); });
(void)({ const Value t225963 = P15_94538; ({ const Value t225964[] = {add(a2_94539, Value(0.05)), add(b_94540, Value(0.05)), Value((num(w_94541) - 0.1)), Value((num(h4_94542) - 0.1)), ({ const Value t225965 = K2_94537; ({ const Value t225966[] = {({ const Value t225967 = K2_94537; ({ const Value t225968[] = {({ const Value t225969 = get(K2_94537, NM(207), SITE(141312)); ({ const Value t225970[] = {q2_94543}; invoke(t225969, NM(193), SITE(141313), t225970, uint32_t(1)); }); }), q2_94543, Value(({ double t225973 = (0.5 * Jmax(0.0, num(({ const Value t225971 = get(K2_94537, NM(197), SITE(141314)); truthy(t225971) ? t225971 : Value(0.0); })))); (t225973 * num(({ const Value t225972[] = {K2_94537}; call(G.eve3_3916, undefined, t225972, uint32_t(1)); }))); }))}; invoke(t225967, NM(556), SITE(141315), t225968, uint32_t(3)); }); })}; invoke(t225965, NM(555), SITE(141316), t225966, uint32_t(1)); }); }), Value(false)}; invoke(t225963, NM(476), SITE(141317), t225964, uint32_t(6)); }); });
return undefined;
}
// kimonos 126763
Value w15817(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94862 = c[0]; Value q2_94863 = c[1]; Value T6_94864 = c[2]; 
double n3_94865 = (1.0 + double(i32((num(({ const Value t226941 = T6_94864; ({ const Value t226942[] = {Value(3.0)}; invoke(t226941, NM(61), SITE(141882), t226942, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value summer3_94866 = ({ const Value t226943 = G.WHEN_3909; ({ const Value t226944[] = {({ const Value t226945[] = {K2_94862}; call(G.dayOf2_3904, undefined, t226945, uint32_t(1)); })}; invoke(t226943, NM(1784), SITE(141883), t226944, uint32_t(1)); }); }); bool still13_94867 = less(({ const Value t226946 = T6_94864; ({ const Value t226947[] = {Value(4.0)}; invoke(t226946, NM(61), SITE(141884), t226947, uint32_t(1)); }); }), Value(0.3), 0); bool par_94868 = ((less(get(get(K2_94862, NM(207), SITE(141885)), NM(576), SITE(141886)), Value(0.7), 1) && less(get(get(K2_94862, NM(501), SITE(141887)), NM(533), SITE(141888)), Value(0.5), 0)) && less(({ const Value t226948 = T6_94864; ({ const Value t226949[] = {Value(5.0)}; invoke(t226948, NM(61), SITE(141889), t226949, uint32_t(1)); }); }), Value(0.45), 0));
Value one11_94869 = Value(function(w15818, "one11", 4, {K2_94862, q2_94863, summer3_94866, Value(par_94868), T6_94864}, 2));
if (still13_94867) {
{ double j_94877 = 0.0;
for (; (j_94877 < n3_94865); (j_94877 = (j_94877 + 1.0))) {
(void)({ Value t226952 = ({ Value t226951 = get(q2_94863, NM(103), SITE(141890)); add(t226951, Value((j_94877 * 0.9))); }); double t226953 = j_94877; f15818(t226952, Value(t226953), Value((truthy(double(i32(j_94877) & i32(1.0))) ? (-1.0) : 1.0)), undefined, K2_94862, q2_94863, summer3_94866, par_94868, T6_94864); });
} }
} else {
(void)({ const Value t226954[] = {K2_94862, q2_94863, T6_94864, Value(n3_94865), Value(44.0), Value(0.75), one11_94869}; call(G.walkers3_4067, undefined, t226954, uint32_t(7)); });
}
return undefined;
}
// shovellers 127271
Value w15877(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95244 = c[0]; Value q2_95245 = c[1]; Value T6_95246 = c[2]; 
Value P15_95247 = ({ const Value t228086[] = {K2_95244, T6_95246}; call(G.at11_4063, undefined, t228086, uint32_t(2)); }); Value w_95248 = ({ const Value t228087 = K2_95244; ({ const Value t228088[] = {({ const Value t228089 = K2_95244; ({ const Value t228090[] = {({ const Value t228091 = get(K2_95244, NM(207), SITE(142533)); ({ const Value t228092[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t228091, NM(193), SITE(142534), t228092, uint32_t(1)); }); }), get(get(K2_95244, NM(207), SITE(142535)), NM(104), SITE(142536)), Value(0.1)}; invoke(t228089, NM(556), SITE(142537), t228090, uint32_t(3)); }); })}; invoke(t228087, NM(555), SITE(142538), t228088, uint32_t(1)); }); }); Value f3_95249 = ({ const Value t228093[] = {K2_95244}; call(G.near6_3183, undefined, t228093, uint32_t(1)); });
(void)({ const Value t228094 = P15_95247; ({ const Value t228095[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.8), Value(1.1), Value(2.8), Value(1.2)}), listed({Value(3.8), Value(1.1), Value(4.4), Value(0.0)})}), w_95248}; invoke(t228094, NM(747), SITE(142539), t228095, uint32_t(2)); }); });
{ double j_95250 = 0.0;
for (; (j_95250 < 2.0); (j_95250 = (j_95250 + 1.0))) {
{
(void)({ const Value t228097 = K2_95244; ({ const Value t228098[] = {({ Value t228099 = get(q2_95245, NM(103), SITE(142540)); add(t228099, Value((j_95250 * (-1.8)))); }), get(q2_95245, NM(493), SITE(142541)), ({ Obj* t228100 = object(6); copyInto(t228100, ({ const Value t228101 = K2_95244; ({ const Value t228102[] = {({ Value t228103 = get(q2_95245, NM(495), SITE(142542)); add(t228103, Value(j_95250)); })}; invoke(t228101, NM(631), SITE(142543), t228102, uint32_t(1)); }); })); t228100->put(NM(361), TX(1076)); t228100->put(NM(502), Value(({ double t228104 = (num(get(K2_95244, NM(502), SITE(142544))) * 0.5); (t228104 + (j_95250 * 1.6)); }))); t228100->put(NM(370), Value(1.0)); t228100->put(NM(297), Value(3.0)); t228100->put(NM(469), ({ Value t228105 = listed({TX(13749), TX(13811)}); element(t228105, j_95250); })); Value{t228100}; })}; invoke(t228097, NM(505), SITE(142545), t228098, uint32_t(3)); }); });
(void)({ const Value t228106 = P15_95247; ({ const Value t228107[] = {listed({listed({listed({Value(((j_95250 * (-1.8)) + 0.2)), Value(1.0)}), listed({Value(((j_95250 * (-1.8)) + 1.0)), Value(0.3)})})}), ({ const Value t228108[] = {listed({Value(190.0), Value(160.0), Value(116.0)})}; call(f3_95249, undefined, t228108, uint32_t(1)); }), Value(1.3)}; invoke(t228106, NM(210), SITE(142546), t228107, uint32_t(3)); }); });
(void)({ const Value t228109 = P15_95247; ({ const Value t228110[] = {Value(((j_95250 * (-1.8)) + 0.86)), Value(0.1), Value(0.4), Value(0.34), ({ const Value t228111[] = {listed({Value(226.0), Value(90.0), Value(44.0)})}; call(f3_95249, undefined, t228111, uint32_t(1)); })}; invoke(t228109, NM(476), SITE(142547), t228110, uint32_t(5)); }); });
}
} }
return undefined;
}
// high3 127764
Value w15925(const Call& c) { Globals& G = *now_; (void)c;     Value X_95442 = c[0]; Value z_95443 = c[1]; Value base11_95444 = c[2]; Value k_95445 = c[3]; Value sd_95446 = c[4]; 
return Value(({ double t228480 = (less(z_95443, Value(52.0), 0) ? (num(base11_95444) - 1.0) : (num(base11_95444) - 14.0)); (t228480 + (less(z_95443, Value(9000.0), 1) ? (260.0 * num(({ const Value t228479[] = {sd_95446, add(k_95445, Value(100.0)), X_95442, Value((num(z_95443) * 0.3))}; call(G.ribs2_4115, undefined, t228479, uint32_t(4)); }))) : 0.0)); }));
}
// function 128465
Value w15958(const Call& c) { Globals& G = *now_; (void)c;     Value leaf4_95543 = c[0]; Value d_95544 = c[1]; 
double k_95545 = Jround(num(d_95544));
if (!(k_95545 == G.bloomed_4140)) {
{
(void)(G.bloomed_4140 = k_95545);
double u_95546 = ({ Value t228588 = ({ const Value t228586[] = {Value(k_95545), Value(78.0), Value(112.0)}; call(G.ease_267, undefined, t228586, uint32_t(3)); }); (num(t228588) * (1.0 - num(({ const Value t228587[] = {Value(k_95545), Value(284.0), Value(322.0)}; call(G.ease_267, undefined, t228587, uint32_t(3)); })))); });
for (Walk t228589(G.bloom3_4138); t228589.next();) { const Value t228590 = listOf(t228589.now()); Value r4_95547 = element(t228590, 0.0); Value b_95548 = element(t228590, 1.0);
(void)({ const double t228591 = (num(b_95548) * u_95546); set(r4_95547, NM(1410), Value(t228591), SITE(142763)); t228591; });
}
}
}
return ({ const Value t228592[] = {leaf4_95543, d_95544}; call(G.leaves3_4139, undefined, t228592, uint32_t(2)); });
}
// one11 128782
Value w15991(const Call& c) { (void)c;     const Value t229068 = listOf(c[0]); Value len3_95729 = element(t229068, 0.0); Value r4_95730 = element(t229068, 1.0); Value ramp_95731 = element(t229068, 2.0); Value u_95732 = c[1]; 
if ((!truthy(r4_95730) || less(u_95732, Value(0.0), 2))) {
return Value(0.0);
}
double k_95733 = (1.0 / num(r4_95730)); double b_95735 = (num(len3_95729) - num(ramp_95731));
return Value((k_95733 * (less(u_95732, ramp_95731, 0) ? f15992((num(u_95732) / num(ramp_95731)), ramp_95731) : (less(u_95732, Value(b_95735), 0) ? (num(u_95732) - (num(ramp_95731) / 2.0)) : ({ double t229070 = ({ double t229069 = (b_95735 - (num(ramp_95731) / 2.0)); (t229069 + Jmin((num(u_95732) - b_95735), num(ramp_95731))); }); (t229070 - f15992((Jmin((num(u_95732) - b_95735), num(ramp_95731)) / num(ramp_95731)), ramp_95731)); })))));
}
// go4 128944
Value w16019(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[12];  const Value out10_95801 = c.fn->held_()[0]; const Value at19_95772 = c.fn->held_()[1]; Box* text2_95805 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value run9_95786 = c.fn->held_()[3]; const double w_95788 = num(c.fn->held_()[4]); const Value j_95804 = c.fn->held_()[5]; const double h4_95789 = num(c.fn->held_()[6]); Box* m3_95777 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double ox_95802 = num(c.fn->held_()[8]); const double oy_95803 = num(c.fn->held_()[9]); const double kx2_95798 = num(c.fn->held_()[10]); const double ky2_95799 = num(c.fn->held_()[11]);  Value time_95858 = c[0]; 
(void)({ const Value t229239 = null; set(self, NM(1041), t229239, SITE(143234)); t229239; });
Value t2_95859 = get(self, NM(502), SITE(143235));
if (!equal(time_95858, ({ 0.0; undefined; }))) {
(void)({ const Value t229240 = time_95858; set(self, NM(502), t229240, SITE(143236)); t229240; });
}
(void)({ const Value t229241 = self; ({ const Value t229242[] = {Value(true)}; invoke(t229241, NM(121), SITE(143237), t229242, uint32_t(1)); }); });
Value own9_95860 = ({ const Value t229243 = global(NM(50), SITE(143238)); ({ const Value t229244[] = {out10_95801}; invoke(t229243, NM(543), SITE(143239), t229244, uint32_t(1)); }); }); bool left_95861 = ({ Value t229246 = ({ const Value t229245[] = {get(self, NM(4), SITE(143240))}; call(G.leftHand_4169, undefined, t229245, uint32_t(1)); }); !equal(t229246, Value(!!truthy(get(at19_95772, NM(639), SITE(143241))))); });
(void)({ const Value t229247 = f16020(TX(13823), text2_95805, left_95861, own9_95860, out10_95801); set(out10_95801, NM(33), t229247, SITE(143242)); t229247; });
(void)({ const Value t229248 = f16020(TX(13824), text2_95805, left_95861, own9_95860, out10_95801); set(out10_95801, NM(1896), t229248, SITE(143243)); t229248; });
{ Finally fin_229249([&] {
(void)eraseName(out10_95801, NM(33));
(void)eraseName(out10_95801, NM(1896));
(void)({ const Value t229250 = self; ({ const Value t229251[] = {Value(false)}; invoke(t229250, NM(121), SITE(143244), t229251, uint32_t(1)); }); });
(void)({ const Value t229252 = t2_95859; set(self, NM(502), t229252, SITE(143245)); t229252; });
});
{
(void)({ const Value t229253[] = {out10_95801, Value((w_95788 * num(j_95804))), Value((h4_95789 * num(j_95804))), Value((num(m3_95777->v) * num(j_95804))), Value((ox_95802 * num(j_95804))), Value((oy_95803 * num(j_95804))), Value((kx2_95798 / num(j_95804))), Value((ky2_95799 / num(j_95804))), get(at19_95772, NM(3393), SITE(143246))}; call(run9_95786, undefined, t229253, uint32_t(9)); });
}
}
return undefined;
}
// A_ 129929
Value w16080(const Call& c) { Globals& G = *now_; (void)c;     Value sc_96075 = c[0]; Value K2_96076 = c[1]; 
return ({ const Value t229601 = K2_96076; Value t229600 = get(t229601, NM(1506), SITE(143568)); if (t229600.none()) { t229600 = ({ const Value t229602 = sc_96075; ({ const Value t229603[] = {({ const Value t229604[] = {(less(get(K2_96076, NM(1409), SITE(143573)), Value(0.01), 1) ? ({ const Value t229605[] = {get(K2_96076, NM(186), SITE(143570)), listed({Value(96.0), Value(84.0), Value(58.0)}), get(K2_96076, NM(1409), SITE(143571))}; call(G.mixc7_4202, undefined, t229605, uint32_t(3)); }) : get(K2_96076, NM(186), SITE(143572))), get(K2_96076, NM(259), SITE(143574))}; call(G.dim6_4203, undefined, t229604, uint32_t(2)); })}; invoke(t229602, NM(584), SITE(143575), t229603, uint32_t(1)); }); }); set(t229601, NM(1506), t229600, SITE(143569)); } t229600; });
}
// shrine 133236
Value w16297(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97418 = c[0]; Value d_97419 = c[1]; Value t231573 = c[2]; if (t231573.undef()) t231573 = listed({Value(204.0), Value(190.0), Value(160.0)}); Value c2_97420 = t231573; 
(void)({ const Value t231574 = self; ({ const Value t231575[] = {X_97418, d_97419}; invoke(t231574, NM(81), SITE(144638), t231575, uint32_t(2)); }); });
double w_97421 = 2.2; Value t_97422 = listed({Value(168.0), Value(88.0), Value(60.0)});
(void)({ const Value t231576 = self; ({ const Value t231577[] = {Value(((num(X_97418) - w_97421) - 0.5)), add(add(X_97418, Value(w_97421)), Value(0.5)), Value(((num(d_97419) - w_97421) - 0.5)), add(add(d_97419, Value(w_97421)), Value(0.5)), Value(0.0), Value(0.5), ({ const Value t231578[] = {get(G.C2_4380, NM(3406), SITE(144639)), Value(0.92)}; call(G.dim10_4379, undefined, t231578, uint32_t(2)); })}; invoke(t231576, NM(476), SITE(144640), t231577, uint32_t(7)); }); });
(void)({ const Value t231579 = self; ({ const Value t231580[] = {Value((num(X_97418) - w_97421)), add(X_97418, Value(w_97421)), Value((num(d_97419) - w_97421)), add(d_97419, Value(w_97421)), Value(0.5), Value(3.0), c2_97420}; invoke(t231579, NM(476), SITE(144641), t231580, uint32_t(7)); }); });
(void)({ const Value t231581 = self; ({ const Value t231582[] = {Value((num(X_97418) - 0.6)), add(X_97418, Value(0.6)), Value(0.5), Value(2.3), Value(((num(d_97419) - w_97421) - 0.02)), t_97422}; invoke(t231581, NM(621), SITE(144642), t231582, uint32_t(6)); }); });
(void)({ const Value t231583 = self; ({ const Value t231584[] = {Value((num(X_97418) - 0.45)), add(X_97418, Value(0.45)), Value(0.5), Value(2.14), Value(((num(d_97419) - w_97421) - 0.03)), listed({Value(54.0), Value(44.0), Value(40.0)})}; invoke(t231583, NM(621), SITE(144643), t231584, uint32_t(6)); }); });
(void)({ const Value t231585 = self; ({ const Value t231586[] = {Value(((num(X_97418) - w_97421) - 0.02)), Value((num(d_97419) - 0.6)), add(d_97419, Value(0.6)), Value(0.5), Value(2.3), ({ const Value t231587[] = {t_97422, Value(0.85)}; call(G.dim10_4379, undefined, t231587, uint32_t(2)); })}; invoke(t231585, NM(271), SITE(144644), t231586, uint32_t(6)); }); });
(void)({ const Value t231588 = self; ({ const Value t231589[] = {Value(((num(X_97418) - w_97421) - 0.25)), add(add(X_97418, Value(w_97421)), Value(0.25)), Value(((num(d_97419) - w_97421) - 0.25)), add(add(d_97419, Value(w_97421)), Value(0.25)), Value(3.0), Value(3.25), t_97422}; invoke(t231588, NM(476), SITE(144645), t231589, uint32_t(7)); }); });
{ double i_97423 = 0.0;
for (; (i_97423 < 7.0); (i_97423 = (i_97423 + 1.0))) {
{
double u_97424 = (i_97423 / 7.0); double q2_97425 = ((w_97421 * 0.82) * (1.0 - Jpow(u_97424, 1.7))); double y_97426 = (3.25 + (i_97423 * 0.62));
(void)({ const Value t231591 = self; ({ const Value t231592[] = {Value((num(X_97418) - q2_97425)), add(X_97418, Value(q2_97425)), Value((num(d_97419) - q2_97425)), add(d_97419, Value(q2_97425)), Value(y_97426), Value((y_97426 + 0.54)), ({ const Value t231593[] = {c2_97420, Value((truthy(double(i32(i_97423) & i32(1.0))) ? 0.94 : 1.02))}; call(G.dim10_4379, undefined, t231593, uint32_t(2)); })}; invoke(t231591, NM(476), SITE(144646), t231592, uint32_t(7)); }); });
(void)({ const Value t231594 = self; ({ const Value t231595[] = {Value(((num(X_97418) - q2_97425) - 0.08)), add(add(X_97418, Value(q2_97425)), Value(0.08)), Value(((num(d_97419) - q2_97425) - 0.08)), add(add(d_97419, Value(q2_97425)), Value(0.08)), Value((y_97426 + 0.54)), Value((y_97426 + 0.62)), ({ const Value t231596[] = {t_97422, Value(0.96)}; call(G.dim10_4379, undefined, t231596, uint32_t(2)); })}; invoke(t231594, NM(476), SITE(144647), t231595, uint32_t(7)); }); });
}
} }
(void)({ const Value t231597 = self; ({ const Value t231598[] = {X_97418, Value(7.9), d_97419, Value(0.42), listed({Value(198.0), Value(160.0), Value(84.0)}), Value(0.9)}; invoke(t231597, NM(261), SITE(144648), t231598, uint32_t(6)); }); });
(void)({ const Value t231599 = self; ({ const Value t231600[] = {X_97418, d_97419, Value(8.0), Value(10.0), Value(0.06), get(G.C2_4380, NM(53), SITE(144649))}; invoke(t231599, NM(725), SITE(144650), t231600, uint32_t(6)); }); });
(void)({ const Value t231601 = self; ({ const Value t231602[] = {listed({listed({X_97418, Value(9.2), d_97419}), listed({add(X_97418, Value(1.1)), Value(9.5), d_97419}), listed({add(X_97418, Value(1.1)), Value(9.5), d_97419}), listed({X_97418, Value(9.95), d_97419})}), listed({Value(192.0), Value(112.0), Value(56.0)})}; invoke(t231601, NM(169), SITE(144651), t231602, uint32_t(2)); }); });
for (Walk t231603(listed({Value((-1.0)), Value(1.0)})); t231603.next();) { Value e_97427 = t231603.now();
(void)({ const Value t231604 = self; ({ const Value t231605[] = {Value((num(add(X_97418, Value((num(e_97427) * 1.5)))) - 0.16)), add(add(X_97418, Value((num(e_97427) * 1.5))), Value(0.16)), Value(((num(d_97419) - w_97421) - 1.9)), Value(((num(d_97419) - w_97421) - 1.6)), Value(0.0), Value(2.4), ({ const Value t231606[] = {c2_97420, Value(0.95)}; call(G.dim10_4379, undefined, t231606, uint32_t(2)); })}; invoke(t231604, NM(476), SITE(144652), t231605, uint32_t(7)); }); });
}
(void)({ const Value t231607 = self; ({ const Value t231608[] = {Value((num(X_97418) - 1.8)), add(X_97418, Value(1.8)), Value(((num(d_97419) - w_97421) - 1.95)), Value(((num(d_97419) - w_97421) - 1.55)), Value(2.4), Value(2.7), t_97422}; invoke(t231607, NM(476), SITE(144653), t231608, uint32_t(7)); }); });
return undefined;
}
// up 134555
Value w16402(const Call& c) { (void)c;     Value X_98092 = c[0]; 
return (less(X_98092, Value(60.0), 0) ? TX(13859) : TX(2600));
}
// E2 136391
Value f16571(Value q2_98904, Value pt_98776, Value o_98893, double R6_98894) { 
return Value(function(w16572, "", 2, {pt_98776, q2_98904, o_98893, Value(R6_98894)}, 2));
}
// stopNear 136518
Value f16596(Value s2_99072, Value stops2_99059) { 
return ({ const Value t235255 = stops2_99059; ({ const Value t235256[] = {Value(function(w16597, "", 1, {s2_99072}, 2))}; invoke(t235255, NM(73), SITE(146642), t235256, uint32_t(1)); }); });
}
Value w16596(const Call& c) { (void)c; const Value stops2_99059 = c.fn->held_()[0]; return Value(f16596(c[0], stops2_99059)); }
// function 136794
Value w16698(const Call& c) { (void)c;   const Value o_99517 = c.fn->held_()[0]; const Value e_99526 = c.fn->held_()[1];  Value f3_99528 = c[0]; 
return add(({ const Value t235761[] = {f3_99528}; call(o_99517, undefined, t235761, uint32_t(1)); }), e_99526);
}
// function 137125
Value w16735(const Call& c) { (void)c;     Value a2_99714 = c[0]; Value b_99715 = c[1]; 
return Value(({ Value t236156 = element(b_99715, 0.0); (num(t236156) - num(element(a2_99714, 0.0))); }));
}
// P15 137175
Value f16750(Value f3_99795, Value o_99796, Value u_99797, Value out10_99782) { 
return listed({({ Value t236240 = get(f3_99795, NM(7), SITE(147504)); add(t236240, Value((num(get(f3_99795, NM(186), SITE(147505))) * num(o_99796)))); }), add(Value(({ Value t236241 = get(f3_99795, NM(542), SITE(147506)); (num(t236241) - num(get(out10_99782, NM(8), SITE(147507)))); })), u_99797), ({ Value t236242 = get(f3_99795, NM(493), SITE(147508)); add(t236242, Value((num(get(f3_99795, NM(126), SITE(147509))) * num(o_99796)))); })});
}
// constructor 138798
Value w16836(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t236590 = self; invoke(t236590, NM(1131), SITE(147778), nullptr, uint32_t(0)); });
return self;
}
// tail2 139001
Value w16853(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100100 = c[0]; Value u_100101 = c[1]; Value kind3_100102 = c[2]; Value wb_100103 = c[3]; 
double up6_100104 = (num(get(c2_100100, NM(790), SITE(147838))) * 0.4); double fl_100105 = Jmax(0.12, (num(get(c2_100100, NM(104), SITE(147839))) - up6_100104)); double top3_100106 = ((equal(kind3_100102, TX(766)) || equal(kind3_100102, TX(769))) ? 0.4 : (equal(kind3_100102, TX(558)) ? 3.2 : 1.0)); double q2_100107 = (num(u_100101) - up6_100104);
return Value((((q2_100107 > 0.0) && less(u_100101, get(c2_100100, NM(104), SITE(147841)), 0)) ? std::atan2(((({ double t236667 = (num(({ const Value t236666[] = {Value(((num(get(c2_100100, NM(203), SITE(147840))) * 1.6) - 0.25))}; call(G.clamp13_4561, undefined, t236666, uint32_t(1)); })) * top3_100106); (t236667 * (G.G14_4560 / 2.0)); }) * q2_100107) * (fl_100105 - q2_100107)), num(wb_100103)) : 0.0));
}
// function 141112
Value w16938(const Call& c) { (void)c;   const Value l_100410 = c.fn->held_()[0]; const Value X_100407 = c.fn->held_()[1]; const Value z_100408 = c.fn->held_()[2];   
return ({ const Value t237596 = l_100410; ({ const Value t237597[] = {X_100407, z_100408}; invoke(t237596, NM(81), SITE(148511), t237597, uint32_t(2)); }); });
}
// f3 141407
Value f16976(Value l_100662, Value X_100659, Value z_100660, Value side8_100657, Value d_100661) { 
(void)({ const double t238068 = 0.0; set(l_100662, NM(3266), Value(t238068), SITE(148874)); t238068; });
Value v_100665 = ({ const Value t238069 = l_100662; ({ const Value t238070[] = {X_100659, z_100660, side8_100657}; invoke(t238069, NM(599), SITE(148875), t238070, uint32_t(3)); }); }); Value fan2_100666 = (less(v_100665, Value(9.0), 1) ? get(l_100662, NM(3266), SITE(148876)) : Value(0.0)); double r4_100667 = (2.5 + (num(d_100661) * 0.04));
return listed({v_100665, ({ const Value t238071 = l_100662; ({ const Value t238072[] = {Value((num(X_100659) - 3.0)), z_100660, side8_100657}; invoke(t238071, NM(599), SITE(148877), t238072, uint32_t(3)); }); }), ({ const Value t238073 = l_100662; ({ const Value t238074[] = {add(X_100659, Value(3.0)), z_100660, side8_100657}; invoke(t238073, NM(599), SITE(148878), t238074, uint32_t(3)); }); }), ({ const Value t238075 = l_100662; ({ const Value t238076[] = {X_100659, Value((num(z_100660) - r4_100667)), side8_100657}; invoke(t238075, NM(599), SITE(148879), t238076, uint32_t(3)); }); }), ({ const Value t238077 = l_100662; ({ const Value t238078[] = {X_100659, add(z_100660, Value(r4_100667)), side8_100657}; invoke(t238077, NM(599), SITE(148880), t238078, uint32_t(3)); }); }), fan2_100666});
}
// line10 141451
Value w16981(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const double n3_100693 = num(c.fn->held_()[0]); const Value j_100689 = c.fn->held_()[1]; const Value v_100690 = c.fn->held_()[2]; const Value side8_100682 = c.fn->held_()[3];  Value q2_100698 = c[0]; Value w0_100699 = c[1]; Value w1_100700 = c[2]; 
Value y02_100701 = element(element(get(q2_100698, NM(140), SITE(148915)), n3_100693), j_100689); Value y12_100702 = ({ Value t238126 = element(get(q2_100698, NM(140), SITE(148916)), n3_100693); element(t238126, add(j_100689, Value(1.0))); });
if ((equal(w0_100699, null) && equal(w1_100700, null))) {
return ({ const Value t238127[] = {y02_100701, y12_100702, v_100690}; call(G.mix3_265, undefined, t238127, uint32_t(3)); });
}
if ((!equal(w0_100699, null) && !equal(w1_100700, null))) {
return null;
}
Value wet7_100703 = ({ const Value t238128 = w0_100699; !t238128.none() ? t238128 : w1_100700; }); Value dry6_100704 = (equal(w0_100699, null) ? y02_100701 : y12_100702); Value p2_100705 = get(q2_100698, NM(124), SITE(148917)); Value e_100706 = (less(side8_100682, Value(0.0), 0) ? get(p2_100705, NM(1070), SITE(148918)) : get(p2_100705, NM(1788), SITE(148919))); Value z_100707 = ({ Value t238134 = ({ const Value t238129 = self; ({ const Value t238130[] = {p2_100705, Value((num(side8_100682) * num(add(e_100706, element(get(q2_100698, NM(1079), SITE(148920)), j_100689)))))}; invoke(t238129, NM(1809), SITE(148921), t238130, uint32_t(2)); }); }); add(t238134, ({ const Value t238131 = self; ({ const Value t238132[] = {p2_100705, Value((num(side8_100682) * num(add(e_100706, ({ Value t238133 = get(q2_100698, NM(1079), SITE(148922)); element(t238133, add(j_100689, Value(1.0))); })))))}; invoke(t238131, NM(1809), SITE(148923), t238132, uint32_t(2)); }); })); }); Value at19_100708 = ({ const Value t238135[] = {get(get(self, NM(4), SITE(148924)), NM(492), SITE(148925)), Value((2.0 * num(get(q2_100698, NM(103), SITE(148926))))), z_100707, Value((num(dry6_100704) - num(wet7_100703)))}; call(G.edgeOf3_4228, undefined, t238135, uint32_t(4)); }); Value t_100709 = (equal(w0_100699, null) ? Value((1.0 - num(v_100690))) : v_100690);
return (less(t_100709, at19_100708, 2) ? null : ({ const Value t238136[] = {wet7_100703, dry6_100704, Value(({ double t238137 = (num(t_100709) - num(at19_100708)); (t238137 / (1.0 - num(at19_100708))); }))}; call(G.mix3_265, undefined, t238136, uint32_t(3)); }));
}
// leafy 141617
Value w17002(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100882 = c[0]; Value z_100883 = c[1]; Value side8_100884 = c[2]; 
if (((equal(get(get(get(self, NM(4), SITE(149141)), NM(104), SITE(149142)), NM(80), SITE(149143)), TX(560)) || equal(get(get(get(self, NM(4), SITE(149144)), NM(104), SITE(149145)), NM(80), SITE(149146)), TX(56))) && less(({ const Value t238458 = get(self, NM(4), SITE(149147)); ({ const Value t238459[] = {X_100882, Value(function(w17003, "", 1, {}, 2))}; invoke(t238458, NM(267), SITE(149148), t238459, uint32_t(2)); }); }), Value(0.05), 1))) {
return f4056(self, X_100882, z_100883, side8_100884);
}
const Value t238462 = listOf(({ const Value t238460 = get(self, NM(4), SITE(149149)); ({ const Value t238461[] = {X_100882}; invoke(t238460, NM(684), SITE(149150), t238461, uint32_t(1)); }); })); Value a2_100885 = element(t238462, 0.0); Value b_100886 = element(t238462, 1.0); Value t_100887 = element(t238462, 2.0); Value A3_100888 = get(element(get(get(self, NM(104), SITE(149151)), NM(646), SITE(149152)), a2_100885), NM(138), SITE(149153)); Value B14_100889 = get(element(get(get(self, NM(104), SITE(149154)), NM(646), SITE(149155)), b_100886), NM(138), SITE(149156)); Value F6_100890 = (less(t_100887, Value(0.5), 0) ? ({ const Value t238463 = A3_100888; truthy(t238463) ? t238463 : B14_100889; }) : ({ const Value t238464 = B14_100889; truthy(t238464) ? t238464 : A3_100888; }));
return (truthy(F6_100890) ? ({ const Value t238465 = self; ({ const Value t238466[] = {element(F6_100890, 2.0)}; invoke(t238465, NM(219), SITE(149157), t238466, uint32_t(1)); }); }) : (equal(get(get(get(self, NM(4), SITE(149158)), NM(104), SITE(149159)), NM(80), SITE(149160)), TX(48)) ? listed({Value(76.0), Value(92.0), Value(60.0)}) : listed({Value(62.0), Value(86.0), Value(54.0)})));
}
// function 142062
Value w17093(const Call& c) { (void)c;     Value a2_101267 = c[0]; Value b_101268 = c[1]; 
return Value(({ Value t239326 = element(b_101268, 0.0); (num(t239326) - num(element(a2_101267, 0.0))); }));
}
// function 145297
Value w17387(const Call& c) { Globals& G = *now_; (void)c;   Box* u_102944 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value d_102948 = c.fn->held_()[1];  Value v_102951 = c[0]; 
return Value((num(v_102951) * num(({ const Value t242933[] = {u_102944->v, d_102948}; call(G.dot3_4760, undefined, t242933, uint32_t(2)); }))));
}
// tidy 145828
Value w17461(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t243495 = c[0]; if (t243495.undef()) t243495 = Value(26.0); Value most2_103202 = t243495; 
if (less(get(get(self, NM(1512), SITE(154060)), NM(111), SITE(154061)), most2_103202, 2)) {
return undefined;
}
Value now4_103203 = ({ const Value t243496 = global(NM(218), SITE(154062)); invoke(t243496, NM(219), SITE(154063), nullptr, uint32_t(0)); }); Value l_103204 = ({ const Value t243500 = ({ const Value t243498 = ({ Arr* t243497 = array(1); spread(t243497, get(self, NM(1512), SITE(154064))); Value{t243497}; }); ({ const Value t243499[] = {Value(function(w17462, "", 1, {now4_103203}, 2))}; invoke(t243498, NM(70), SITE(154065), t243499, uint32_t(1)); }); }); ({ const Value t243501[] = {Value(function(w17463, "", 2, {}, 2))}; invoke(t243500, NM(78), SITE(154066), t243501, uint32_t(1)); }); });
while (truthy(({ const bool t243502 = less(get(get(self, NM(1512), SITE(154067)), NM(111), SITE(154068)), most2_103202, 1); !t243502 ? Value(t243502) : lengthOf(l_103204, SITE(154069)); }))) {
{
const Value t243504 = listOf(({ const Value t243503 = l_103204; invoke(t243503, NM(224), SITE(154070), nullptr, uint32_t(0)); })); Value k_103208 = element(t243504, 0.0); Value q2_103209 = element(t243504, 1.0);
for (Walk t243505(get(q2_103209, NM(798), SITE(154071))); t243505.next();) { Value p_103210 = t243505.now();
{
(void)({ const Value t243506 = get(self, NM(522), SITE(154072)); ({ const Value t243507[] = {get(p_103210, NM(1890), SITE(154073))}; invoke(t243506, NM(735), SITE(154074), t243507, uint32_t(1)); }); });
(void)({ const Value t243508 = get(self, NM(522), SITE(154075)); ({ const Value t243509[] = {get(p_103210, NM(1438), SITE(154076))}; invoke(t243508, NM(1139), SITE(154077), t243509, uint32_t(1)); }); });
}
}
(void)({ const Value t243510 = get(self, NM(1512), SITE(154078)); ({ const Value t243511[] = {k_103208}; invoke(t243510, NM(115), SITE(154079), t243511, uint32_t(1)); }); });
}
}
return undefined;
}
// function 146297
Value w17517(const Call& c) { (void)c;     Value d_103417 = c[0]; 
return listed({d_103417, Value(false)});
}
// quad2 146506
Value f17546(Value a2_103592, Value b_103593, Value c2_103594, Value d_103595, double u0_103596, double v0_103597, double u1_103598, double v1_103599, double k_103600, Box* n3_103587, Value v_103586) { 
if (({ Value t244503 = add(n3_103587->v, Value(42.0)); less(t244503, lengthOf(v_103586, SITE(154927)), 1); })) {
return undefined;
}
for (Walk t244504(listed({listed({a2_103592, Value(u0_103596), Value(v0_103597)}), listed({b_103593, Value(u1_103598), Value(v0_103597)}), listed({c2_103594, Value(u1_103598), Value(v1_103599)}), listed({a2_103592, Value(u0_103596), Value(v0_103597)}), listed({c2_103594, Value(u1_103598), Value(v1_103599)}), listed({d_103595, Value(u0_103596), Value(v1_103599)})})); t244504.next();) { const Value t244505 = listOf(t244504.now()); Value p_103601 = element(t244505, 0.0); Value x_103602 = element(t244505, 1.0); Value y_103603 = element(t244505, 2.0);
{
(void)({ double t244508 = ({ const double t244506 = num(n3_103587->v); n3_103587->v = Value((t244506 + 1.0)); t244506; }); ({ const Value t244507 = element(p_103601, 0.0); put(v_103586, Value(t244508), t244507); t244507; }); });
(void)({ double t244511 = ({ const double t244509 = num(n3_103587->v); n3_103587->v = Value((t244509 + 1.0)); t244509; }); ({ const Value t244510 = element(p_103601, 1.0); put(v_103586, Value(t244511), t244510); t244510; }); });
(void)({ double t244514 = ({ const double t244512 = num(n3_103587->v); n3_103587->v = Value((t244512 + 1.0)); t244512; }); ({ const Value t244513 = element(p_103601, 2.0); put(v_103586, Value(t244514), t244513); t244513; }); });
(void)({ const Value t244516 = x_103602; put(v_103586, Value(({ const double t244515 = num(n3_103587->v); n3_103587->v = Value((t244515 + 1.0)); t244515; })), t244516); t244516; });
(void)({ const Value t244518 = y_103603; put(v_103586, Value(({ const double t244517 = num(n3_103587->v); n3_103587->v = Value((t244517 + 1.0)); t244517; })), t244518); t244518; });
(void)({ const double t244520 = 0.0; put(v_103586, Value(({ const double t244519 = num(n3_103587->v); n3_103587->v = Value((t244519 + 1.0)); t244519; })), Value(t244520)); t244520; });
(void)({ const double t244522 = k_103600; put(v_103586, Value(({ const double t244521 = num(n3_103587->v); n3_103587->v = Value((t244521 + 1.0)); t244521; })), Value(t244522)); t244522; });
}
}
return undefined;
}
// draw 146802
Value w17568(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103793 = c[0]; Value K2_103794 = c[1]; Value st6_103795 = c[2]; Value s2_103796 = c[3]; 
(void)({ const double t244890 = 0.0; set(self, NM(3595), Value(t244890), SITE(155158)); t244890; });
(void)({ const Value t244891 = self; ({ const Value t244892[] = {A3_103793, K2_103794, s2_103796}; invoke(t244891, NM(1978), SITE(155159), t244892, uint32_t(3)); }); });
const Value t244894 = ({ const Value t244893 = get(self, NM(522), SITE(155160)); !truthy(t244893) ? t244893 : made(SHAPE(2391), {get(self, NM(522), SITE(155161)), get(A3_103793, NM(4), SITE(155162))}); }); needObject(t244894); Value gl_103797 = get(t244894, NM(522), SITE(155163)); Value w_103798 = get(t244894, NM(4), SITE(155164)); Value here3_103799 = get(K2_103794, NM(501), SITE(155165)); Value q2_103800 = made(SHAPE(2392), {get(st6_103795, NM(174), SITE(155166)), ({ const Value t244895 = get(here3_103799, NM(489), SITE(155167)); truthy(t244895) ? t244895 : Value(0.0); }), get(here3_103799, NM(490), SITE(155168)), Value(1.0), ({ const Value t244896[] = {w_103798, s2_103796}; call(G.wearAt_1013, undefined, t244896, uint32_t(2)); })}); Value l_103801 = (truthy(get(A3_103793, NM(606), SITE(155172))) ? ({ Value t244897 = add(s2_103796, Value(1.0)); Value t244898 = add(s2_103796, Value(G.FAR11_4824)); Value t244899 = get(st6_103795, NM(502), SITE(155169)); f5291(w_103798, t244897, t244898, t244899, get(st6_103795, NM(174), SITE(155170))); }) : ({ Value t244900 = add(s2_103796, Value(1.0)); Value t244901 = add(s2_103796, Value(G.FAR11_4824)); f384(w_103798, t244900, t244901, get(st6_103795, NM(502), SITE(155171)), q2_103800); }));
if (!truthy(lengthOf(l_103801, SITE(155173)))) {
{
if (truthy(({ const Value t244906 = get(self, NM(174), SITE(155174)); !truthy(t244906) ? t244906 : Value((({ const Value t244902 = self; const Value t244904 = get(t244902, NM(2025), SITE(155175)); const double t244905 = (num(t244904) + 1.0); set(t244902, NM(2025), Value(t244905), SITE(155176)); t244905; }) > 1200.0)); }))) {
(void)({ const Value t244907 = self; invoke(t244907, NM(1126), SITE(155177), nullptr, uint32_t(0)); });
}
return Value(0.0);
}
}
(void)({ const double t244908 = 0.0; set(self, NM(2025), Value(t244908), SITE(155178)); t244908; });
Value key7_103802 = ({ Value t244911 = ({ Value t244910 = ({ Value t244909 = get(get(w_103798, NM(104), SITE(155179)), NM(80), SITE(155180)); add(t244909, get(q2_103800, NM(504), SITE(155181))); }); add(t244910, (less(get(q2_103800, NM(490), SITE(155183)), Value(21.0), 1) ? TX(975) : (less(get(q2_103800, NM(490), SITE(155182)), Value(8.0), 0) ? TX(76) : TX(2)))); }); add(t244911, (less(get(q2_103800, NM(489), SITE(155184)), Value(0.25), 1) ? TX(246) : TX(2))); });
if (!truthy(get(self, NM(174), SITE(155185)))) {
{
(void)({ const Value t244916 = ({ const Value t244912 = gl_103797; ({ const Value t244913[] = {Value(({ double t244914 = G.W7_4818; (t244914 * G.COLS4_4822); })), Value(({ double t244915 = G.H6_4819; (t244915 * G.KINDS2_1033); }))}; invoke(t244912, NM(1438), SITE(155186), t244913, uint32_t(2)); }); }); set(self, NM(174), t244916, SITE(155187)); t244916; });
(void)({ const double t244917 = 0.0; set(self, NM(126), Value(t244917), SITE(155188)); t244917; });
(void)({ const Value t244918 = key7_103802; set(self, NM(221), t244918, SITE(155189)); t244918; });
}
}
if ((!equal(key7_103802, get(self, NM(221), SITE(155190))) && ({ Value t244919 = get(self, NM(126), SITE(155191)); less(t244919, Value((G.KINDS2_1033 * 2.0)), 3); }))) {
{
(void)({ const Value t244920 = key7_103802; set(self, NM(221), t244920, SITE(155192)); t244920; });
(void)({ const double t244921 = 0.0; set(self, NM(126), Value(t244921), SITE(155193)); t244921; });
(void)({ const double t244922 = 1.0; set(self, NM(1760), Value(t244922), SITE(155194)); t244922; });
}
}
if (({ Value t244923 = get(self, NM(126), SITE(155195)); less(t244923, Value(G.KINDS2_1033), 0); })) {
{
(void)({ const Value t244924 = self; ({ const Value t244925[] = {get(w_103798, NM(104), SITE(155196)), Value(({ const Value t244926 = self; const double t244928 = num(get(t244926, NM(126), SITE(155197))); const double t244929 = (t244928 + 1.0); set(t244926, NM(126), Value(t244929), SITE(155198)); t244928; })), q2_103800}; invoke(t244924, NM(1498), SITE(155199), t244925, uint32_t(3)); }); });
if (({ Value t244930 = get(self, NM(126), SITE(155200)); equal(t244930, Value(G.KINDS2_1033)); })) {
{
(void)({ const double t244931 = (G.KINDS2_1033 * 2.0); set(self, NM(126), Value(t244931), SITE(155201)); t244931; });
(void)({ const double t244932 = 0.0; set(self, NM(1760), Value(t244932), SITE(155202)); t244932; });
}
}
}
}
if ((({ Value t244933 = get(self, NM(126), SITE(155203)); less(t244933, Value(G.KINDS2_1033), 0); }) && !truthy(get(self, NM(1760), SITE(155204))))) {
return Value(0.0);
}
const Value t244934 = A3_103793; needObject(t244934); Value T6_103803 = get(t244934, NM(1561), SITE(155205)); Value eye5_103804 = get(t244934, NM(287), SITE(155206)); Value d_103805 = get(self, NM(550), SITE(155207));
for (Walk t244935(l_103801); t244935.next();) { Value p_103809 = t244935.now();
{
Value e_103810 = ({ const Value t244936 = T6_103803; ({ const Value t244937[] = {get(p_103809, NM(477), SITE(155208)), Value(object())}; invoke(t244936, NM(81), SITE(155209), t244937, uint32_t(2)); }); });
(void)({ const double t244941 = ({ Value t244940 = ({ Value t244939 = get(e_103810, NM(7), SITE(155210)); add(t244939, Value(({ double t244938 = std::cos(num(get(e_103810, NM(60), SITE(155211)))); (t244938 * num(get(p_103809, NM(171), SITE(155212)))); }))); }); (num(t244940) - num(element(eye5_103804, 0.0))); }); set(p_103809, NM(7), Value(t244941), SITE(155213)); t244941; });
(void)({ const double t244945 = ({ Value t244944 = ({ const Value t244942 = w_103798; ({ const Value t244943[] = {get(p_103809, NM(477), SITE(155214))}; invoke(t244942, NM(42), SITE(155215), t244943, uint32_t(1)); }); }); (num(t244944) - num(element(eye5_103804, 1.0))); }); set(p_103809, NM(8), Value(t244945), SITE(155216)); t244945; });
(void)({ const double t244949 = ({ Value t244948 = ({ Value t244947 = get(e_103810, NM(493), SITE(155217)); add(t244947, Value(({ double t244946 = std::sin(num(get(e_103810, NM(60), SITE(155218)))); (t244946 * num(get(p_103809, NM(171), SITE(155219)))); }))); }); (num(t244948) - num(element(eye5_103804, 2.0))); }); set(p_103809, NM(4), Value(t244949), SITE(155220)); t244949; });
(void)({ const double t244951 = ({ Value t244950 = get(p_103809, NM(7), SITE(155221)); Jhypot(num(t244950), num(get(p_103809, NM(4), SITE(155222)))); }); set(p_103809, NM(57), Value(t244951), SITE(155223)); t244951; });
(void)({ const double t244953 = ({ double t244952 = std::sin(num(get(e_103810, NM(60), SITE(155224)))); (t244952 * num(get(p_103809, NM(370), SITE(155225)))); }); set(p_103809, NM(1175), Value(t244953), SITE(155226)); t244953; });
(void)({ const double t244955 = ({ double t244954 = (-std::cos(num(get(e_103810, NM(60), SITE(155227))))); (t244954 * num(get(p_103809, NM(370), SITE(155228)))); }); set(p_103809, NM(2082), Value(t244955), SITE(155229)); t244955; });
}
}
(void)({ const Value t244956 = l_103801; ({ const Value t244957[] = {Value(function(w17569, "", 2, {}, 2))}; invoke(t244956, NM(78), SITE(155230), t244957, uint32_t(1)); }); });
double j_103806 = 0.0;
if (({ Value t244958 = lengthOf(l_103801, SITE(155231)); less(t244958, Value(G.MOST14_4823), 1); })) {
(void)({ const Value t244959 = l_103801; ({ const Value t244960[] = {Value(0.0), Value(({ Value t244961 = lengthOf(l_103801, SITE(155232)); (num(t244961) - G.MOST14_4823); }))}; invoke(t244959, NM(526), SITE(155233), t244960, uint32_t(2)); }); });
}
for (Walk t244962(l_103801); t244962.next();) { Value p_103813 = t244962.now();
{
if ((({ Value t244963 = get(p_103813, NM(57), SITE(155234)); less(t244963, Value(G.FAR11_4824), 1); }) || less(get(p_103813, NM(57), SITE(155235)), Value(1.4), 0))) {
continue;
}
Value a2_103814 = ({ const Value t244964 = get(p_103813, NM(57), SITE(155236)); truthy(t244964) ? t244964 : Value(1.0); }); double ex_103815 = ((-num(get(p_103813, NM(7), SITE(155237)))) / num(a2_103814)); double ez_103816 = ((-num(get(p_103813, NM(4), SITE(155238)))) / num(a2_103814)); double to2_103817 = ({ double t244965 = (num(get(p_103813, NM(1175), SITE(155239))) * ex_103815); (t244965 + (num(get(p_103813, NM(2082), SITE(155240))) * ez_103816)); }); double step5_103818 = (({ Value t244967 = get(p_103813, NM(496), SITE(155242)); equal(t244967, ({ 0.0; undefined; })); }) ? 0.0 : Jmod((Jmod(({ Value t244966 = get(p_103813, NM(496), SITE(155241)); (num(t244966) / G.TAU61_4825); }), 1.0) + 1.0), 1.0)); double cx_103819 = (-ez_103816); double cz_103820 = ex_103815;
Value f3_103821 = undefined; double flip4_103822 = 1.0;
if (({ Value t244968 = get(p_103813, NM(496), SITE(155243)); equal(t244968, ({ 0.0; undefined; })); })) {
{
(void)(f3_103821 = Value(20.0));
(void)(flip4_103822 = ((({ double t244969 = (num(get(p_103813, NM(1175), SITE(155244))) * cx_103819); (t244969 + (num(get(p_103813, NM(2082), SITE(155245))) * cz_103820)); }) < 0.0) ? (-1.0) : 1.0));
if (((std::fabs(to2_103817) > 0.8) && !equal(get(p_103813, NM(361), SITE(155246)), TX(497)))) {
(void)(f3_103821 = Value(21.0));
}
}
} else {
if ((to2_103817 > 0.74)) {
(void)(f3_103821 = Value(std::floor((step5_103818 * 6.0))));
} else {
if ((to2_103817 < (-0.74))) {
(void)(f3_103821 = Value((6.0 + std::floor((step5_103818 * 6.0)))));
} else {
{
(void)(f3_103821 = Value((12.0 + std::floor((step5_103818 * 8.0)))));
(void)(flip4_103822 = ((({ double t244970 = (num(get(p_103813, NM(1175), SITE(155247))) * cx_103819); (t244970 + (num(get(p_103813, NM(2082), SITE(155248))) * cz_103820)); }) < 0.0) ? (-1.0) : 1.0));
}
}
}
}
(void)({ const Value t244971 = f3_103821; set(p_103813, NM(116), t244971, SITE(155249)); t244971; });
(void)({ const double t244972 = flip4_103822; set(p_103813, NM(1196), Value(t244972), SITE(155250)); t244972; });
double u0_103823 = ({ Value t244973 = add(f3_103821, Value(0.02)); (num(t244973) / G.COLS4_4822); }); double u1_103824 = ({ Value t244974 = add(f3_103821, Value(0.98)); (num(t244974) / G.COLS4_4822); }); double v0_103825 = ({ Value t244975 = get(p_103813, NM(126), SITE(155251)); (num(t244975) / G.KINDS2_1033); }); double v1_103826 = ({ Value t244976 = add(get(p_103813, NM(126), SITE(155252)), Value(1.0)); (num(t244976) / G.KINDS2_1033); }); double x02_103827 = ((-G.WIDE13_4821) / 2.0); double x12_103828 = (G.WIDE13_4821 / 2.0); double y02_103829 = ({ double t244977 = ((-5.0) / G.H6_4819); (t244977 * G.HIGH4_4820); }); double y12_103830 = ({ double t244979 = G.HIGH4_4820; (t244979 - ({ double t244978 = (5.0 / G.H6_4819); (t244978 * G.HIGH4_4820); })); });
for (Walk t244980(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t244980.next();) { const Value t244981 = listOf(t244980.now()); Value u_103831 = element(t244981, 0.0); Value v_103832 = element(t244981, 1.0);
{
double X_103833 = (truthy(u_103831) ? x12_103828 : x02_103827);
(void)({ double t244984 = ({ const double t244982 = j_103806; j_103806 = (t244982 + 1.0); t244982; }); ({ const Value t244983 = add(get(p_103813, NM(7), SITE(155253)), Value((cx_103819 * X_103833))); put(d_103805, Value(t244984), t244983); t244983; }); });
(void)({ double t244988 = ({ const double t244986 = j_103806; j_103806 = (t244986 + 1.0); t244986; }); ({ const Value t244987 = ({ Value t244985 = get(p_103813, NM(8), SITE(155254)); add(t244985, Value((truthy(v_103832) ? y02_103829 : y12_103830))); }); put(d_103805, Value(t244988), t244987); t244987; }); });
(void)({ double t244991 = ({ const double t244989 = j_103806; j_103806 = (t244989 + 1.0); t244989; }); ({ const Value t244990 = add(get(p_103813, NM(4), SITE(155255)), Value((cz_103820 * X_103833))); put(d_103805, Value(t244991), t244990); t244990; }); });
(void)({ double t244995 = ({ const double t244993 = j_103806; j_103806 = (t244993 + 1.0); t244993; }); ({ const double t244994 = (({ double t244992 = (truthy(u_103831) ? 1.0 : 0.0); (t244992 == ((flip4_103822 > 0.0) ? 1.0 : 0.0)); }) ? u1_103824 : u0_103823); put(d_103805, Value(t244995), Value(t244994)); t244994; }); });
(void)({ double t244998 = ({ const double t244996 = j_103806; j_103806 = (t244996 + 1.0); t244996; }); ({ const double t244997 = (truthy(v_103832) ? v1_103826 : v0_103825); put(d_103805, Value(t244998), Value(t244997)); t244997; }); });
}
}
}
}
if (!truthy(j_103806)) {
return Value(0.0);
}
(void)({ const Value t244999 = self; ({ const Value t245000[] = {A3_103793, l_103801}; invoke(t244999, NM(3597), SITE(155256), t245000, uint32_t(2)); }); });
(void)({ const Value t245001 = gl_103797; ({ const Value t245002[] = {TX(759), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t245001, NM(76), SITE(155257), t245002, uint32_t(2)); }); });
Value D11_103807 = ({ const Value t245006 = ({ Value t245004; t245004 = ({ const Value t245005 = get(gl_103797, NM(3588), SITE(155258)); if (t245005.none()) goto L245003; get(t245005, NM(3589), SITE(155259)); }); L245003: t245004; }); truthy(t245006) ? t245006 : listed({Value(1.0), Value(1.0), Value(1.0)}); }); double g_103808 = ({ Value t245009 = ({ const Value t245007[] = {w_103798, s2_103796}; call(G.glowOf2_1039, undefined, t245007, uint32_t(2)); }); (num(t245009) * num(({ const Value t245008 = get(get(K2_103794, NM(207), SITE(155260)), NM(65), SITE(155261)); truthy(t245008) ? t245008 : Value(0.0); }))); });
(void)({ const Value t245010 = gl_103797; ({ const Value t245011[] = {TX(3275), (truthy(get(A3_103793, NM(606), SITE(155264))) ? ({ const Value t245012 = get(A3_103793, NM(606), SITE(155262)); ({ const Value t245013[] = {s2_103796}; invoke(t245012, NM(613), SITE(155263), t245013, uint32_t(1)); }); }) : listed({add(element(D11_103807, 0.0), Value((0.4 * g_103808))), add(element(D11_103807, 1.0), Value((0.335 * g_103808))), add(element(D11_103807, 2.0), Value((0.25 * g_103808)))}))}; invoke(t245010, NM(76), SITE(155265), t245011, uint32_t(2)); }); });
(void)({ const Value t245014 = gl_103797; ({ const Value t245015[] = {TX(13955), listed({Value(0.0), Value(1.0), Value(G.FAR11_4824), Value(0.0)})}; invoke(t245014, NM(76), SITE(155266), t245015, uint32_t(2)); }); });
(void)({ const Value t245016 = gl_103797; ({ const Value t245017[] = {get(self, NM(174), SITE(155267))}; invoke(t245016, NM(1132), SITE(155268), t245017, uint32_t(1)); }); });
(void)({ const Value t245018 = gl_103797; ({ const Value t245019[] = {TX(2617), d_103805, Value(j_103806)}; invoke(t245018, NM(1015), SITE(155269), t245019, uint32_t(3)); }); });
return lengthOf(l_103801, SITE(155270));
}
// function 149301
Value w17749(const Call& c) { (void)c;   const double gust2_104765 = num(c.fn->held_()[0]); const Value here3_104731 = c.fn->held_()[1]; const Value fwd_104763 = c.fn->held_()[2]; const Value rgt_104764 = c.fn->held_()[3];  Value i_104848 = c[0]; 
return Value(((-gust2_104765) * ({ double t248097 = ({ Value t248094 = ({ const Value t248093 = get(here3_104731, NM(578), SITE(158049)); truthy(t248093) ? t248093 : Value(0.0); }); (num(t248094) * num(element(fwd_104763, i_104848))); }); (t248097 + ({ Value t248096 = ({ const Value t248095 = get(here3_104731, NM(271), SITE(158050)); truthy(t248095) ? t248095 : Value(0.0); }); (num(t248096) * num(element(rgt_104764, i_104848))); })); })));
}
// at20 150861
Value f17887(Value a2_105905, double r4_105906, Value p_105883, Value A3_105902) { 
(void)({ const Value t250564 = p_105883; ({ const Value t250565[] = {add(get(A3_105902, NM(125), SITE(160241)), Value((std::cos(num(a2_105905)) * r4_105906))), add(get(A3_105902, NM(4), SITE(160242)), Value((std::sin(num(a2_105905)) * r4_105906)))}; invoke(t250564, NM(428), SITE(160243), t250565, uint32_t(2)); }); });
return listed({get(p_105883, NM(477), SITE(160244)), get(p_105883, NM(560), SITE(160245))});
}
// function 153806
Value w18084(const Call& c) { (void)c;     Value h4_107075 = c[0]; 
return h4_107075;
}
// sparks 154441
Value w18125(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107476 = c[0]; Value q2_107477 = c[1]; 
Value f3_107478 = get(self, NM(767), SITE(163917));
if (!truthy(({ Value t254971; t254971 = ({ const Value t254972 = f3_107478; if (t254972.none()) goto L254970; get(t254972, NM(1199), SITE(163918)); }); L254970: t254971; }))) {
return undefined;
}
Value l_107479 = get(A3_107476, NM(3634), SITE(163919)); Value e_107480 = get(A3_107476, NM(287), SITE(163920));
double n3_107481 = 0.0; double mx_107482 = 0.0; double my_107483 = 0.0; double mz_107484 = 0.0;
for (Walk t254973((truthy(({ const Value t254974 = get(self, NM(147), SITE(163925)); !truthy(t254974) ? t254974 : Value(!truthy(get(self, NM(484), SITE(163926)))); })) ? listed({get(f3_107478, NM(1199), SITE(163921)), get(get(self, NM(147), SITE(163922)), NM(1199), SITE(163923))}) : listed({get(f3_107478, NM(1199), SITE(163924))}))); t254973.next();) { Value K2_107485 = t254973.now();
{ double i_107486 = 0.0;
for (; ({ double t254976 = i_107486; less(Value(t254976), lengthOf(K2_107485, SITE(163927)), 0); }); (void)(i_107486 = (i_107486 + 6.0))) {
{
if (!less(element(K2_107485, (i_107486 + 4.0)), Value(0.0), 1)) {
continue;
}
double h4_107487 = ({ Value t254977 = element(K2_107485, (i_107486 + 4.0)); (num(t254977) / num(element(K2_107485, (i_107486 + 5.0)))); }); double s2_107488 = (i_107486 / 6.0); double age2_107489 = ({ Value t254978 = element(K2_107485, (i_107486 + 5.0)); (num(t254978) - num(element(K2_107485, (i_107486 + 4.0)))); }); double sv_107490 = ((num(({ const Value t254979[] = {Value((s2_107488 + 3.0))}; call(G.rand_5096, undefined, t254979, uint32_t(1)); })) - 0.5) * 5.0); Value z_107491 = ({ double t254984 = ((equal(get(self, NM(83), SITE(163937)), TX(2787)) ? (({ double t254981 = (num(({ const Value t254980[] = {Value(s2_107488)}; call(G.rand_5096, undefined, t254980, uint32_t(1)); })) - 0.5); (t254981 * num(get(get(self, NM(186), SITE(163928)), NM(4), SITE(163929)))); }) * 0.8) : (equal(get(self, NM(83), SITE(163936)), TX(11934)) ? (num(get(get(self, NM(186), SITE(163930)), NM(4), SITE(163931))) * 0.42) : (truthy(get(self, NM(1443), SITE(163935))) ? ({ Value t254982 = element(get(self, NM(1443), SITE(163932)), 1.0); (num(t254982) - num(get(get(self, NM(124), SITE(163933)), NM(271), SITE(163934)))); }) : ((num(({ const Value t254983[] = {Value(s2_107488)}; call(G.rand_5096, undefined, t254983, uint32_t(1)); })) - 0.5) * 0.5)))) + ((sv_107490 * age2_107489) * 0.6)); add(Value(t254984), get(get(self, NM(124), SITE(163938)), NM(271), SITE(163939))); }); Value p_107492 = ({ const Value t254985 = self; ({ const Value t254986[] = {A3_107476, q2_107477, element(K2_107485, i_107486), z_107491, Value(Jmax(0.02, num(element(K2_107485, (i_107486 + 1.0)))))}; invoke(t254985, NM(81), SITE(163940), t254986, uint32_t(5)); }); }); Value at19_107493 = get(({ const Value t254987 = get(A3_107476, NM(1561), SITE(163941)); ({ const Value t254988[] = {({ Value t254989 = get(q2_107477, NM(81), SITE(163942)); add(t254989, element(K2_107485, i_107486)); }), Value(object())}; invoke(t254987, NM(81), SITE(163943), t254988, uint32_t(2)); }); }), NM(60), SITE(163944)); double x_107494 = ({ Value t254990 = element(p_107492, 0.0); (num(t254990) - num(element(e_107480, 0.0))); }); double y_107495 = ({ Value t254991 = element(p_107492, 1.0); (num(t254991) - num(element(e_107480, 1.0))); }); double w_107496 = ({ Value t254992 = element(p_107492, 2.0); (num(t254992) - num(element(e_107480, 2.0))); }); double deep4_107497 = ({ double t254993 = (x_107494 * num(element(get(A3_107476, NM(1823), SITE(163945)), 0.0))); (t254993 + (w_107496 * num(element(get(A3_107476, NM(1823), SITE(163946)), 2.0)))); });
(void)(n3_107481 = (n3_107481 + h4_107487));
(void)(mx_107482 = ({ double t254994 = mx_107482; (t254994 + (num(element(p_107492, 0.0)) * h4_107487)); }));
(void)(my_107483 = ({ double t254995 = my_107483; (t254995 + (num(z_107491) * h4_107487)); }));
(void)(mz_107484 = ({ double t254996 = mz_107484; (t254996 + (num(element(p_107492, 2.0)) * h4_107487)); }));
if (((deep4_107497 < 0.45) || ({ Value t254997 = add(get(A3_107476, NM(3638), SITE(163947)), Value(54.0)); less(t254997, lengthOf(l_107479, SITE(163948)), 1); }))) {
continue;
}
double len3_107498 = (0.014 + (0.01 * num(({ const Value t254998[] = {Value((s2_107488 + 9.0))}; call(G.rand_5096, undefined, t254998, uint32_t(1)); })))); double v_107499 = ({ Value t255001 = element(K2_107485, (i_107486 + 2.0)); (num(t255001) - (num(({ const Value t255000 = ({ const Value t254999 = get(f3_107478, NM(296), SITE(163949)); truthy(t254999) ? t254999 : get(self, NM(1114), SITE(163950)); }); truthy(t255000) ? t255000 : Value(0.0); })) * 0.7)); }); Value d_107500 = listed({Value(((-((std::sin(num(at19_107493)) * v_107499) + (std::cos(num(at19_107493)) * sv_107490))) * len3_107498)), Value(((-num(element(K2_107485, (i_107486 + 3.0)))) * len3_107498)), Value((((std::cos(num(at19_107493)) * v_107499) - (std::sin(num(at19_107493)) * sv_107490)) * len3_107498))}); Value c2_107501 = ((h4_107487 > 0.72) ? listed({Value(1.0), Value(0.95), Value(0.8)}) : ((h4_107487 > 0.45) ? listed({Value(1.0), Value(0.8), Value(0.42)}) : ((h4_107487 > 0.22) ? listed({Value(1.0), Value(0.56), Value(0.2)}) : listed({Value(0.85), Value(0.3), Value(0.1)}))));
Value m3_107502 = listed({Value((x_107494 + (num(element(d_107500, 0.0)) / 2.0))), Value((y_107495 + (num(element(d_107500, 1.0)) / 2.0))), Value((w_107496 + (num(element(d_107500, 2.0)) / 2.0)))});
Value X_107503 = listed({Value(({ double t255004 = ({ Value t255002 = element(d_107500, 1.0); (num(t255002) * num(element(m3_107502, 2.0))); }); (t255004 - ({ Value t255003 = element(d_107500, 2.0); (num(t255003) * num(element(m3_107502, 1.0))); })); })), Value(({ double t255007 = ({ Value t255005 = element(d_107500, 2.0); (num(t255005) * num(element(m3_107502, 0.0))); }); (t255007 - ({ Value t255006 = element(d_107500, 0.0); (num(t255006) * num(element(m3_107502, 2.0))); })); })), Value(({ double t255010 = ({ Value t255008 = element(d_107500, 0.0); (num(t255008) * num(element(m3_107502, 1.0))); }); (t255010 - ({ Value t255009 = element(d_107500, 1.0); (num(t255009) * num(element(m3_107502, 0.0))); })); }))});
double r4_107504 = ((0.007 + (deep4_107497 * 0.0016)) / Jmax(0.000001, num(({ const Value t255011 = global(NM(14), SITE(163951)); ({ Arr* t255012 = array(1); spread(t255012, X_107503); const Value t255012r = invoke(t255011, NM(1882), SITE(163952), t255012->a, uint32_t(t255012->n)); keep(t255012); t255012r; }); }))));
(void)(X_107503 = ({ const Value t255013 = X_107503; ({ const Value t255014[] = {Value(function(w18126, "", 1, {Value(r4_107504)}, 2))}; invoke(t255013, NM(16), SITE(163953), t255014, uint32_t(1)); }); }));
Value j_107505 = get(A3_107476, NM(3638), SITE(163954));
for (Walk t255015(G.CORN3_5099); t255015.next();) { const Value t255016 = listOf(t255015.now()); Value u_107507 = element(t255016, 0.0); Value t_107508 = element(t255016, 1.0);
{
double b_107509 = (less(t_107508, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ double t255020 = ({ const double t255018 = num(j_107505); j_107505 = Value((t255018 + 1.0)); t255018; }); ({ const double t255019 = ({ double t255017 = (x_107494 + ((num(element(X_107503, 0.0)) * num(u_107507)) * 2.4)); (t255017 + (num(element(d_107500, 0.0)) * b_107509)); }); put(l_107479, Value(t255020), Value(t255019)); t255019; }); });
(void)({ double t255024 = ({ const double t255022 = num(j_107505); j_107505 = Value((t255022 + 1.0)); t255022; }); ({ const double t255023 = ({ double t255021 = (y_107495 + ((num(element(X_107503, 1.0)) * num(u_107507)) * 2.4)); (t255021 + (num(element(d_107500, 1.0)) * b_107509)); }); put(l_107479, Value(t255024), Value(t255023)); t255023; }); });
(void)({ double t255028 = ({ const double t255026 = num(j_107505); j_107505 = Value((t255026 + 1.0)); t255026; }); ({ const double t255027 = ({ double t255025 = (w_107496 + ((num(element(X_107503, 2.0)) * num(u_107507)) * 2.4)); (t255025 + (num(element(d_107500, 2.0)) * b_107509)); }); put(l_107479, Value(t255028), Value(t255027)); t255027; }); });
(void)({ const Value t255030 = u_107507; put(l_107479, Value(({ const double t255029 = num(j_107505); j_107505 = Value((t255029 + 1.0)); t255029; })), t255030); t255030; });
(void)({ const double t255032 = 0.0; put(l_107479, Value(({ const double t255031 = num(j_107505); j_107505 = Value((t255031 + 1.0)); t255031; })), Value(t255032)); t255032; });
(void)({ double t255035 = ({ const double t255033 = num(j_107505); j_107505 = Value((t255033 + 1.0)); t255033; }); ({ const Value t255034 = element(c2_107501, 0.0); put(l_107479, Value(t255035), t255034); t255034; }); });
(void)({ double t255038 = ({ const double t255036 = num(j_107505); j_107505 = Value((t255036 + 1.0)); t255036; }); ({ const Value t255037 = element(c2_107501, 1.0); put(l_107479, Value(t255038), t255037); t255037; }); });
(void)({ double t255041 = ({ const double t255039 = num(j_107505); j_107505 = Value((t255039 + 1.0)); t255039; }); ({ const Value t255040 = element(c2_107501, 2.0); put(l_107479, Value(t255041), t255040); t255040; }); });
(void)({ const double t255043 = (truthy(b_107509) ? 0.0 : 1.0); put(l_107479, Value(({ const double t255042 = num(j_107505); j_107505 = Value((t255042 + 1.0)); t255042; })), Value(t255043)); t255043; });
}
}
(void)({ const Value t255044 = j_107505; set(A3_107476, NM(3638), t255044, SITE(163955)); t255044; });
}
} }
}
if ((n3_107481 > 0.5)) {
(void)({ const Value t255045 = A3_107476; ({ const Value t255046[] = {listed({Value(({ double t255047 = mx_107482; (t255047 / n3_107481); })), add(get(({ const Value t255048 = get(A3_107476, NM(1561), SITE(163956)); ({ const Value t255049[] = {get(q2_107477, NM(81), SITE(163957)), Value(object())}; invoke(t255048, NM(81), SITE(163958), t255049, uint32_t(2)); }); }), NM(8), SITE(163959)), Value(0.05)), Value(({ double t255050 = mz_107484; (t255050 / n3_107481); }))}), Value(Jmin(3.2, (0.6 + (n3_107481 * 0.08)))), listed({Value(1.0), Value(0.62), Value(0.26)}), Value(Jmin(0.34, (n3_107481 * 0.016))), listed({Value(0.0), Value(0.0)})}; invoke(t255045, NM(1044), SITE(163960), t255046, uint32_t(5)); }); });
}
(void)({ my_107483; undefined; });
if (less(get(self, NM(1322), SITE(163961)), Value(0.03), 1)) {
{
Value p_107510 = ({ const Value t255051 = self; ({ const Value t255052[] = {A3_107476, q2_107477, ({ const Value t255053 = self; invoke(t255053, NM(2001), SITE(163962), nullptr, uint32_t(0)); }), get(get(self, NM(124), SITE(163963)), NM(271), SITE(163964)), Value(0.05)}; invoke(t255051, NM(81), SITE(163965), t255052, uint32_t(5)); }); });
(void)({ const Value t255054 = A3_107476; ({ const Value t255055[] = {p_107510, Value((2.4 + (3.0 * num(get(self, NM(1322), SITE(163966)))))), listed({Value(1.0), Value(0.52), Value(0.18)}), Value((0.42 * num(({ const Value t255056[] = {Value((num(get(self, NM(1322), SITE(163967))) * 3.0))}; call(G.clamp20_5090, undefined, t255056, uint32_t(1)); })))), listed({Value(0.0), Value(0.0)})}; invoke(t255054, NM(1044), SITE(163968), t255055, uint32_t(5)); }); });
(void)({ const Value t255057 = A3_107476; ({ const Value t255058[] = {listed({element(p_107510, 0.0), add(element(p_107510, 1.0), Value(1.0)), element(p_107510, 2.0)}), Value((1.6 + (1.6 * num(get(self, NM(1322), SITE(163969)))))), listed({Value(1.0), Value(0.5), Value(0.16)}), Value(({ double t255064 = (0.34 * num(({ const Value t255059[] = {Value((num(get(self, NM(1322), SITE(163970))) * 3.0))}; call(G.clamp20_5090, undefined, t255059, uint32_t(1)); }))); (t255064 * (0.25 + (0.75 * num(({ const Value t255060[] = {Value(((({ double t255063 = ({ Value t255061 = element(p_107510, 0.0); (num(t255061) - num(element(e_107480, 0.0))); }); Jhypot(t255063, ({ Value t255062 = element(p_107510, 2.0); (num(t255062) - num(element(e_107480, 2.0))); })); }) - 2.0) / 4.0))}; call(G.clamp20_5090, undefined, t255060, uint32_t(1)); }))))); }))}; invoke(t255057, NM(1044), SITE(163971), t255058, uint32_t(4)); }); });
}
}
return undefined;
}
// function 154853
Value w18163(const Call& c) { Globals& G = *now_; (void)c;   const Value l_107667 = c.fn->held_()[0]; const Value r4_107669 = c.fn->held_()[1]; const Value t_107668 = c.fn->held_()[2]; const Value b_107670 = c.fn->held_()[3];  const Value t255416 = listOf(c[0]); Value x_107671 = element(t255416, 0.0); Value y_107672 = element(t255416, 1.0); Value q2_107673 = element(t255416, 2.0); 
return Value(({ double t255420 = ({ double t255419 = (num(({ const Value t255417[] = {x_107671, l_107667, r4_107669}; call(G.clamp21_5105, undefined, t255417, uint32_t(3)); })) - num(x_107671)); Jhypot(t255419, (num(({ const Value t255418[] = {y_107672, t_107668, b_107670}; call(G.clamp21_5105, undefined, t255418, uint32_t(3)); })) - num(y_107672))); }); (t255420 < (num(q2_107673) * 0.94)); }));
}
// tone3 154961
Value f18177(Value v_107750, Value r4_107735, double kin5_107738) { 
Value a2_107751 = ({ const Value t255778 = get(r4_107735, NM(189), SITE(164706)); ({ const Value t255779[] = {v_107750}; invoke(t255778, NM(193), SITE(164707), t255779, uint32_t(1)); }); });
return ((kin5_107738 > 0.0) ? ({ const Value t255780 = a2_107751; ({ const Value t255781[] = {Value(function(w18178, "", 2, {v_107750, Value(kin5_107738)}, 2))}; invoke(t255780, NM(16), SITE(164708), t255781, uint32_t(1)); }); }) : a2_107751);
}
Value w18177(const Call& c) { (void)c; const Value r4_107735 = c.fn->held_()[0]; const double kin5_107738 = num(c.fn->held_()[1]); return Value(f18177(c[0], r4_107735, kin5_107738)); }
// speaks 155011
Value w18180(const Call& c) { (void)c;      
Value c2_107777 = ({ const Value t255786 = global(NM(5), SITE(164711)); ({ const Value t255787[] = {TX(14086)}; invoke(t255786, NM(2585), SITE(164712), t255787, uint32_t(1)); }); });
return Value((!truthy(get(c2_107777, NM(1162), SITE(164713))) && !!truthy(get(c2_107777, NM(109), SITE(164714)))));
}
// function 155581
Value w18223(const Call& c) { (void)c;   const Value FIN_108048 = c.fn->held_()[0];  Value s2_108061 = c[0]; 
return Value(({ Value t256931 = element(s2_108061, 1.0); less(t256931, add(FIN_108048, Value(3.0)), 2); }));
}
// tyre3 157236
Value w18390(const Call& c) { (void)c;     Value x_108531 = c[0]; 
return Value(std::sin((1.35 * std::atan((2.32 * num(x_108531))))));
}
// quiet 158278
Value w18466(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(126), SITE(168324)), NM(2348), SITE(168325));
}
// function 158438
Value w18488(const Call& c) { (void)c;   const Value L5_109047 = c.fn->held_()[0];  Value q2_109052 = c[0]; 
return Value(({ Value t259752 = get(q2_109052, NM(1287), SITE(168583)); equal(t259752, Value((1.0 - num(get(L5_109047, NM(1287), SITE(168584)))))); }));
}
// take 158745
Value w18525(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_109163 = c[0]; 
Value w_109164 = ({ const Value t260109 = self; ({ const Value t260110[] = {n3_109163}; invoke(t260109, NM(554), SITE(169047), t260110, uint32_t(1)); }); }); Value race2_109165 = ({ const Value t260111 = global(NM(2614), SITE(169048)); ({ const Value t260112[] = {w_109164}; invoke(t260111, NM(2615), SITE(169049), t260112, uint32_t(1)); }); });
if (!equal(race2_109165, get(self, NM(2505), SITE(169050)))) {
{
(void)({ const Value t260113 = race2_109165; set(self, NM(2505), t260113, SITE(169051)); t260113; });
(void)({ const Value t260114 = get(self, NM(695), SITE(169052)); invoke(t260114, NM(3888), SITE(169053), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t260115 = get(get(self, NM(60), SITE(169054)), NM(1132), SITE(169055)); ({ const Value t260116[] = {get(w_109164, NM(83), SITE(169056))}; invoke(t260115, NM(233), SITE(169057), t260116, uint32_t(1)); }); });
if (equal(get(w_109164, NM(83), SITE(169058)), TX(3355))) {
return undefined;
}
if (truthy(({ Value t260118; t260118 = ({ const Value t260119 = get(get(get(self, NM(60), SITE(169059)), NM(846), SITE(169060)), NM(617), SITE(169061)); if (t260119.none()) goto L260117; get(t260119, NM(610), SITE(169062)); }); L260117: t260118; }))) {
{
(void)({ const bool t260120 = true; set(self, NM(2176), Value(t260120), SITE(169063)); t260120; });
return undefined;
}
}
(void)({ const bool t260121 = false; set(self, NM(2176), Value(t260121), SITE(169064)); t260121; });
const Value t260122 = get(self, NM(60), SITE(169065)); needObject(t260122); Value S44_109166 = get(t260122, NM(846), SITE(169066)); Value venue2_109167 = get(t260122, NM(3859), SITE(169067)); Value d_109168 = ({ const Value t260123 = G.DIST2_24; ({ const Value t260124[] = {Value(function(w18526, "", 1, {n3_109163}, 2))}; invoke(t260123, NM(711), SITE(169068), t260124, uint32_t(1)); }); }); Value site_109169 = ({ const Value t260125 = n3_109163; ({ const Value t260126[] = {TX(5043)}; invoke(t260125, NM(3965), SITE(169069), t260126, uint32_t(1)); }); });
(void)({ const Value t260128 = self; Value t260127 = get(t260128, NM(1312), SITE(169070)); if (!truthy(t260127)) { t260127 = made(SHAPE(2558), {get(S44_109166, NM(57), SITE(169072)), get(S44_109166, NM(1454), SITE(169073)), get(S44_109166, NM(1895), SITE(169074))}); set(t260128, NM(1312), t260127, SITE(169071)); } t260127; });
Value moved2_109170 = ({ const Value t260134 = ({ const Value t260133 = ({ const Value t260131 = ({ const Value t260129 = global(NM(50), SITE(169075)); ({ const Value t260130[] = {G.SITES_4394}; invoke(t260129, NM(112), SITE(169076), t260130, uint32_t(1)); }); }); ({ const Value t260132[] = {site_109169}; invoke(t260131, NM(443), SITE(169077), t260132, uint32_t(1)); }); }); !truthy(t260133) ? t260133 : Value(!equal(site_109169, get(venue2_109167, NM(80), SITE(169078)))); }); truthy(t260134) ? t260134 : Value((less(d_109168, Value(0.0), 3) && (!equal(d_109168, get(S44_109166, NM(57), SITE(169079))) || !equal(d_109168, get(S44_109166, NM(1454), SITE(169080)))))); });
if (truthy(({ const Value t260137 = ({ const Value t260135 = global(NM(50), SITE(169081)); ({ const Value t260136[] = {G.SITES_4394}; invoke(t260135, NM(112), SITE(169082), t260136, uint32_t(1)); }); }); ({ const Value t260138[] = {site_109169}; invoke(t260137, NM(443), SITE(169083), t260138, uint32_t(1)); }); }))) {
(void)({ const Value t260139 = venue2_109167; ({ const Value t260140[] = {site_109169}; invoke(t260139, NM(1903), SITE(169084), t260140, uint32_t(1)); }); });
}
if (less(d_109168, Value(0.0), 3)) {
(void)({ const Value t260142 = ({ const Value t260141 = d_109168; set(S44_109166, NM(1454), t260141, SITE(169085)); t260141; }); set(S44_109166, NM(57), t260142, SITE(169086)); t260142; });
}
(void)({ const Value t260143 = self; ({ const Value t260144[] = {n3_109163}; invoke(t260143, NM(3978), SITE(169087), t260144, uint32_t(1)); }); });
(void)({ const double t260145 = (truthy(get(n3_109163, NM(1895), SITE(169088))) ? 1.0 : 0.0); set(S44_109166, NM(1895), Value(t260145), SITE(169089)); t260145; });
(void)({ Value t260147 = get(get(self, NM(60), SITE(169091)), NM(1270), SITE(169092)); ({ const Value t260146 = get(S44_109166, NM(1895), SITE(169090)); set(t260147, NM(1895), t260146, SITE(169093)); t260146; }); });
if (truthy(({ const Value t260148 = moved2_109170; !truthy(t260148) ? t260148 : Value(equal(get(S44_109166, NM(1225), SITE(169094)), TX(52))); }))) {
(void)({ const Value t260149 = get(self, NM(60), SITE(169095)); invoke(t260149, NM(3962), SITE(169096), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t260150 = get(self, NM(60), SITE(169097)); invoke(t260150, NM(1547), SITE(169098), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 159966
Value w18693(const Call& c) { (void)c;     Value e_109590 = c[0]; 
return Value((({ double t262151 = ({ Value t262148 = ({ Value t262145 = ({ const Value t262141 = e_109590; ({ const Value t262142[] = {TX(492)}; invoke(t262141, NM(81), SITE(170895), t262142, uint32_t(1)); }); }); add(t262145, Value((0.4 * num(({ const Value t262143 = e_109590; ({ const Value t262144[] = {Value(600.0)}; invoke(t262143, NM(450), SITE(170896), t262144, uint32_t(1)); }); }))))); }); (num(t262148) * num(({ const Value t262146 = e_109590; ({ const Value t262147[] = {Value((-1.0)), Value(4.0)}; invoke(t262146, NM(651), SITE(170897), t262147, uint32_t(2)); }); }))); }); (t262151 * num(add(Value(0.35), ({ const Value t262149 = e_109590; ({ const Value t262150[] = {Value(45.0), Value(215.0)}; invoke(t262149, NM(678), SITE(170898), t262150, uint32_t(2)); }); })))); }) * 0.8));
}
// function 160228
Value w18886(const Call& c) { (void)c;     Value e_109791 = c[0]; 
return Value(({ Value t263348 = ({ const Value t263344 = e_109791; ({ const Value t263345[] = {TX(600)}; invoke(t263344, NM(81), SITE(171450), t263345, uint32_t(1)); }); }); (num(t263348) * num(add(({ const Value t263346 = e_109791; ({ const Value t263347[] = {Value((-8.0)), Value(0.0)}; invoke(t263346, NM(651), SITE(171451), t263347, uint32_t(2)); }); }), Value(0.25)))); }));
}
// function 160239
Value w18897(const Call& c) { (void)c;     Value e_109802 = c[0]; 
return Value((({ double t263435 = ({ double t263432 = ({ Value t263429 = ({ const Value t263427 = e_109802; ({ const Value t263428[] = {TX(2054), TX(14438)}; invoke(t263427, NM(81), SITE(171495), t263428, uint32_t(2)); }); }); (num(t263429) * (equal(get(e_109802, NM(104), SITE(171496)), TX(56)) ? 1.0 : 0.5)); }); (t263432 * num(({ Value t263431 = ({ Value t263430 = get(e_109802, NM(607), SITE(171497)); add(t263430, get(e_109802, NM(426), SITE(171498))); }); add(t263431, get(e_109802, NM(4076), SITE(171499))); }))); }); (t263435 * num(({ const Value t263433 = e_109802; ({ const Value t263434[] = {Value(255.0), Value(287.0), Value(7.0)}; invoke(t263433, NM(678), SITE(171500), t263434, uint32_t(3)); }); }))); }) * 2.0));
}
// function 160302
Value w18956(const Call& c) { (void)c;     Value e_109861 = c[0]; 
return Value((({ Value t263816 = ({ Value t263814 = ({ const Value t263810 = e_109861; ({ const Value t263811[] = {TX(496)}; invoke(t263810, NM(81), SITE(171717), t263811, uint32_t(1)); }); }); add(t263814, Value((0.4 * num(({ const Value t263812 = e_109861; ({ const Value t263813[] = {TX(646)}; invoke(t263812, NM(81), SITE(171718), t263813, uint32_t(1)); }); }))))); }); (num(t263816) * num(({ Value t263815 = get(e_109861, NM(576), SITE(171719)); add(t263815, Value((0.5 * num(get(e_109861, NM(426), SITE(171720)))))); }))); }) * 0.8));
}
// takes 161170
Value w19113(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_110307 = c[0]; 
Value L5_110308 = ({ const Value t265701 = get(self, NM(4117), SITE(173321)); ({ const Value t265702[] = {name_110307}; invoke(t265701, NM(75), SITE(173322), t265702, uint32_t(1)); }); });
if (!truthy(L5_110308)) {
(void)({ const Value t265703 = get(self, NM(4117), SITE(173323)); ({ const Value t265704[] = {name_110307, (L5_110308 = ({ const Value t265707 = ({ const Value t265705 = global(NM(50), SITE(173324)); ({ const Value t265706[] = {get(self, NM(3991), SITE(173325))}; invoke(t265705, NM(112), SITE(173326), t265706, uint32_t(1)); }); }); ({ const Value t265708[] = {Value(function(w19114, "", 1, {name_110307, self}, 2))}; invoke(t265707, NM(70), SITE(173327), t265708, uint32_t(1)); }); }))}; invoke(t265703, NM(76), SITE(173328), t265704, uint32_t(2)); }); });
}
return L5_110308;
}
// live 161606
Value w19168(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t266376 = ({ const Value t266375 = self; invoke(t266375, NM(4042), SITE(173964), nullptr, uint32_t(0)); }); !truthy(t266376) ? t266376 : Value((equal(get(get(get(self, NM(140), SITE(173965)), NM(2219), SITE(173966)), NM(777), SITE(173967)), TX(14431)) || !!truthy(get(get(self, NM(140), SITE(173968)), NM(4133), SITE(173969))))); });
}
// room 163108
Value w19376(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111232 = c[0]; Value w_111233 = c[1]; Value h4_111234 = c[2]; 
const Value t268664 = get(self, NM(296), SITE(176101)); needObject(t268664); Value k_111235 = get(t268664, NM(152), SITE(176102)); Value X_111236 = get(t268664, NM(477), SITE(176103)); Value g_111237 = get(get(self, NM(296), SITE(176104)), NM(8), SITE(176105)); Value A3_111238 = ({ Value t268665 = G.ART2_708; element(t268665, get(self, NM(495), SITE(176106))); }); bool plane2_111239 = equal(get(get(self, NM(2216), SITE(176107)), NM(83), SITE(176108)), TX(558)); Value W9_111240 = get(self, NM(158), SITE(176109)); Value B14_111241 = get(self, NM(481), SITE(176110)); double top3_111242 = Jmax(8.0, (num(h4_111234) * 0.055)); Value box11_111243 = Value(function(w19377, "box11", 5, {x_111232}, 2)); Value foot8_111244 = Value(function(w19378, "foot8", 3, {x_111232, k_111235}, 2));
Value G23_111245 = ({ const Value t268666 = x_111232; ({ const Value t268667[] = {Value(0.0), Value(top3_111242), Value(0.0), W9_111240}; invoke(t268666, NM(301), SITE(176111), t268667, uint32_t(4)); }); });
(void)({ const Value t268668 = G23_111245; ({ const Value t268669[] = {Value(0.0), TX(333)}; invoke(t268668, NM(45), SITE(176112), t268669, uint32_t(2)); }); });
(void)({ const Value t268670 = G23_111245; ({ const Value t268671[] = {Value(0.22), TX(14560)}; invoke(t268670, NM(45), SITE(176113), t268671, uint32_t(2)); }); });
(void)({ const Value t268672 = G23_111245; ({ const Value t268673[] = {Value(1.0), TX(14561)}; invoke(t268672, NM(45), SITE(176114), t268673, uint32_t(2)); }); });
(void)({ const Value t268674 = G23_111245; set(x_111232, NM(27), t268674, SITE(176115)); t268674; });
(void)({ const Value t268675 = x_111232; ({ const Value t268676[] = {Value(0.0), Value(0.0), w_111233, W9_111240}; invoke(t268675, NM(46), SITE(176116), t268676, uint32_t(4)); }); });
(void)({ const Value t268677 = TX(14562); set(x_111232, NM(27), t268677, SITE(176117)); t268677; });
double P15_111246 = (2.1 * num(k_111235));
{ double q3_111266 = Jmod(({ Value t268680 = ({ const Value t268679[] = {get(A3_111238, NM(394), SITE(176118))}; call(X_111236, undefined, t268679, uint32_t(1)); }); (num(t268680) - (0.9 * num(k_111235))); }), P15_111246);
for (; less(Value(q3_111266), w_111233, 0); (void)(q3_111266 = (q3_111266 + P15_111246))) {
(void)({ const Value t268681 = x_111232; ({ const Value t268682[] = {Value(q3_111266), Value(top3_111242), Value(1.0), Value((num(W9_111240) - top3_111242))}; invoke(t268681, NM(46), SITE(176119), t268682, uint32_t(4)); }); });
} }
(void)({ const Value t268683 = TX(14563); set(x_111232, NM(27), t268683, SITE(176120)); t268683; });
(void)({ const Value t268684 = x_111232; ({ const Value t268685[] = {Value(0.0), Value((num(W9_111240) - (2.1 * num(k_111235)))), w_111233, Value(1.0)}; invoke(t268684, NM(46), SITE(176121), t268685, uint32_t(4)); }); });
(void)({ const Value t268686 = TX(4223); set(x_111232, NM(27), t268686, SITE(176122)); t268686; });
(void)({ const Value t268687 = x_111232; ({ const Value t268688[] = {Value(0.0), Value((num(W9_111240) - (0.32 * num(k_111235)))), w_111233, Value((0.32 * num(k_111235)))}; invoke(t268687, NM(46), SITE(176123), t268688, uint32_t(4)); }); });
(void)({ const Value t268689 = G.RED21_5426; set(x_111232, NM(27), t268689, SITE(176124)); t268689; });
(void)({ const Value t268690 = x_111232; ({ const Value t268691[] = {Value(0.0), Value((num(W9_111240) - (0.34 * num(k_111235)))), w_111233, Value(Jmax(1.0, (0.025 * num(k_111235))))}; invoke(t268690, NM(46), SITE(176125), t268691, uint32_t(4)); }); });
(void)({ const Value t268692 = TX(14564); set(x_111232, NM(27), t268692, SITE(176126)); t268692; });
(void)({ const Value t268693 = x_111232; ({ const Value t268694[] = {Value(0.0), Value(0.0), w_111233, Value(top3_111242)}; invoke(t268693, NM(46), SITE(176127), t268694, uint32_t(4)); }); });
(void)({ const Value t268695 = TX(14565); set(x_111232, NM(27), t268695, SITE(176128)); t268695; });
(void)({ const Value t268696 = x_111232; ({ const Value t268697[] = {Value(0.0), Value((top3_111242 - 1.0)), w_111233, Value(1.0)}; invoke(t268696, NM(46), SITE(176129), t268697, uint32_t(4)); }); });
(void)(G23_111245 = ({ const Value t268698 = x_111232; ({ const Value t268699[] = {Value(0.0), W9_111240, Value(0.0), g_111237}; invoke(t268698, NM(301), SITE(176130), t268699, uint32_t(4)); }); }));
(void)({ const Value t268700 = G23_111245; ({ const Value t268701[] = {Value(0.0), TX(4203)}; invoke(t268700, NM(45), SITE(176131), t268701, uint32_t(2)); }); });
(void)({ const Value t268702 = G23_111245; ({ const Value t268703[] = {Value(1.0), TX(435)}; invoke(t268702, NM(45), SITE(176132), t268703, uint32_t(2)); }); });
(void)({ const Value t268704 = G23_111245; set(x_111232, NM(27), t268704, SITE(176133)); t268704; });
(void)({ const Value t268705 = x_111232; ({ const Value t268706[] = {Value(0.0), W9_111240, w_111233, Value((num(g_111237) - num(W9_111240)))}; invoke(t268705, NM(46), SITE(176134), t268706, uint32_t(4)); }); });
for (Walk t268707(listed({Value(0.17), Value(0.5), Value(0.83)})); t268707.next();) { Value f3_111267 = t268707.now();
{
double L5_111268 = (num(w_111233) * num(f3_111267)); double l_111269 = Jmin(130.0, (num(w_111233) * 0.2));
(void)({ double t268708 = (num(h4_111234) * 0.3); f2044(x_111232, Value(L5_111268), Value((top3_111242 + 4.0)), Value((l_111269 * 0.95)), Value(t268708), listed({Value(236.0), Value(244.0), Value(248.0)}), Value(0.5)); });
(void)({ double t268709 = (num(h4_111234) * 0.28); f2044(x_111232, Value(L5_111268), W9_111240, Value((l_111269 * 0.8)), Value(t268709), listed({Value(236.0), Value(244.0), Value(248.0)}), Value(0.12)); });
(void)({ const Value t268710 = TX(14566); set(x_111232, NM(27), t268710, SITE(176135)); t268710; });
(void)({ const Value t268711 = x_111232; ({ const Value t268712[] = {Value((L5_111268 - (l_111269 / 2.0))), Value((top3_111242 - 3.0)), Value(l_111269), Value(3.0)}; invoke(t268711, NM(46), SITE(176136), t268712, uint32_t(4)); }); });
(void)({ const Value t268713 = TX(4853); set(x_111232, NM(27), t268713, SITE(176137)); t268713; });
(void)({ const Value t268714 = x_111232; ({ const Value t268715[] = {Value((L5_111268 - (l_111269 * 0.45))), add(W9_111240, Value(((num(g_111237) - num(W9_111240)) * 0.45))), Value((l_111269 * 0.9)), Value(Jmax(1.0, (0.05 * num(k_111235))))}; invoke(t268714, NM(46), SITE(176138), t268715, uint32_t(4)); }); });
}
}
Box* q2_111247 = box(Value((0.16 * num(k_111235))));
bool door5_111248 = ((num(get(self, NM(2256), SITE(176139))) * 0.47) > 1.5);
if (door5_111248) {
{
(void)({ Value t268716 = q2_111247->v; double t268717 = (num(W9_111240) - (2.15 * num(k_111235))); double t268718 = (1.05 * num(k_111235)); f19377(t268716, Value(t268717), Value(t268718), Value((2.15 * num(k_111235))), TX(14567), TX(14568), Value(1.4), undefined, x_111232); });
(void)({ const Value t268719 = TX(14047); set(x_111232, NM(289), t268719, SITE(176140)); t268719; });
(void)({ const double t268720 = (0.1 * num(k_111235)); set(x_111232, NM(290), Value(t268720), SITE(176141)); t268720; });
(void)({ const Value t268721 = x_111232; invoke(t268721, NM(119), SITE(176142), nullptr, uint32_t(0)); });
(void)({ const Value t268722 = x_111232; ({ const Value t268723[] = {({ Value t268724 = q2_111247->v; add(t268724, Value((0.22 * num(k_111235)))); }), Value((num(W9_111240) - (1.95 * num(k_111235))))}; invoke(t268722, NM(326), SITE(176143), t268723, uint32_t(2)); }); });
(void)({ const Value t268725 = x_111232; ({ const Value t268726[] = {({ Value t268727 = q2_111247->v; add(t268727, Value((0.62 * num(k_111235)))); }), Value((num(W9_111240) - (0.3 * num(k_111235))))}; invoke(t268725, NM(276), SITE(176144), t268726, uint32_t(2)); }); });
(void)({ const Value t268728 = x_111232; invoke(t268728, NM(291), SITE(176145), nullptr, uint32_t(0)); });
(void)({ Value t268730 = ({ Value t268729 = q2_111247->v; add(t268729, Value((0.9 * num(k_111235)))); }); double t268731 = (num(W9_111240) - (1.15 * num(k_111235))); double t268732 = (0.05 * num(k_111235)); double t268733 = (0.34 * num(k_111235)); f19377(t268730, Value(t268731), Value(t268732), Value(t268733), G.DARK16_5425, null, undefined, undefined, x_111232); });
(void)(q2_111247->v = ({ Value t268734 = q2_111247->v; add(t268734, Value((1.35 * num(k_111235)))); }));
}
}
{
double cw_111270 = (0.98 * num(k_111235)); double ch2_111271 = (1.5 * num(k_111235)); double y_111272 = ({ double t268735 = (num(B14_111241) - ch2_111271); (t268735 - (0.1 * num(k_111235))); });
(void)f19378(add(q2_111247->v, Value((cw_111270 / 2.0))), B14_111241, Value((cw_111270 * 0.62)), undefined, x_111232, k_111235);
(void)(G23_111245 = ({ const Value t268736 = x_111232; ({ const Value t268737[] = {q2_111247->v, Value(0.0), add(q2_111247->v, Value(cw_111270)), Value(0.0)}; invoke(t268736, NM(301), SITE(176146), t268737, uint32_t(4)); }); }));
(void)({ const Value t268738 = G23_111245; ({ const Value t268739[] = {Value(0.0), TX(12230)}; invoke(t268738, NM(45), SITE(176147), t268739, uint32_t(2)); }); });
(void)({ const Value t268740 = G23_111245; ({ const Value t268741[] = {Value(0.35), TX(4205)}; invoke(t268740, NM(45), SITE(176148), t268741, uint32_t(2)); }); });
(void)({ const Value t268742 = G23_111245; ({ const Value t268743[] = {Value(1.0), TX(12230)}; invoke(t268742, NM(45), SITE(176149), t268743, uint32_t(2)); }); });
(void)({ Value t268744 = q2_111247->v; Value t268745 = G23_111245; f19377(t268744, Value(y_111272), Value(cw_111270), Value(ch2_111271), t268745, G.INK8_5421, Value(1.1), Value(2.0), x_111232); });
double Y_111273 = (y_111272 + (0.07 * num(k_111235)));
for (Walk t268746(listed({Value(0.13), Value(0.13), Value(0.13), Value(0.17), Value(0.17), Value(0.24), Value(0.3)})); t268746.next();) { Value d_111275 = t268746.now();
{
(void)({ Value t268748 = ({ Value t268747 = q2_111247->v; add(t268747, Value((0.06 * num(k_111235)))); }); double t268749 = Y_111273; double t268750 = (cw_111270 - (0.12 * num(k_111235))); f19377(t268748, Value(t268749), Value(t268750), Value(((num(d_111275) * num(k_111235)) - 1.0)), TX(14569), TX(14570), Value(0.7), Value(0.8), x_111232); });
(void)({ const Value t268751 = TX(4068); set(x_111232, NM(27), t268751, SITE(176150)); t268751; });
(void)({ const Value t268752 = x_111232; ({ const Value t268753[] = {({ Value t268754 = q2_111247->v; add(t268754, Value((0.27 * num(k_111235)))); }), Value(({ double t268755 = Y_111273; (t268755 + Jmax(1.0, (0.025 * num(k_111235)))); })), Value((cw_111270 - (0.54 * num(k_111235)))), Value(Jmax(1.0, (0.03 * num(k_111235))))}; invoke(t268752, NM(46), SITE(176151), t268753, uint32_t(4)); }); });
(void)(Y_111273 = ({ double t268757 = Y_111273; (t268757 + ({ double t268756 = (num(d_111275) * num(k_111235)); (t268756 + (0.02 * num(k_111235))); })); }));
}
}
(void)({ const Value t268758 = G.INK8_5421; set(x_111232, NM(27), t268758, SITE(176152)); t268758; });
for (Walk t268759(listed({Value(0.14), Value(0.84)})); t268759.next();) { Value e_111276 = t268759.now();
{
(void)({ const Value t268760 = x_111232; invoke(t268760, NM(119), SITE(176153), nullptr, uint32_t(0)); });
(void)({ const Value t268761 = x_111232; ({ const Value t268762[] = {({ Value t268763 = q2_111247->v; add(t268763, Value((num(e_111276) * num(k_111235)))); }), Value((num(B14_111241) - (0.05 * num(k_111235)))), Value((0.055 * num(k_111235))), Value(0.0), Value(G.TAU66_5419)}; invoke(t268761, NM(275), SITE(176154), t268762, uint32_t(5)); }); });
(void)({ const Value t268764 = x_111232; invoke(t268764, NM(204), SITE(176155), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t268765 = listed({q2_111247->v, Value(y_111272), Value(cw_111270)}); set(self, NM(254), t268765, SITE(176156)); t268765; });
(void)({ Value t268769 = get(self, NM(2216), SITE(176158)); ({ const double t268768 = (({ Value t268767 = ({ Value t268766 = add(q2_111247->v, Value(cw_111270)); add(t268766, Value((0.12 * num(k_111235)))); }); (num(t268767) - num(get(self, NM(331), SITE(176157)))); }) / num(k_111235)); set(t268769, NM(3458), Value(t268768), SITE(176159)); t268768; }); });
(void)({ const Value t268772 = listed({add(q2_111247->v, Value((cw_111270 / 2.0))), Value(({ double t268770 = (top3_111242 + (0.3 * num(k_111235))); Jmax(t268770, (y_111272 - (0.62 * num(k_111235)))); })), Value((({ double t268771 = (y_111272 - (0.62 * num(k_111235))); (t268771 > (top3_111242 + (0.27 * num(k_111235)))); }) ? (0.2 * num(k_111235)) : 0.0))}); set(self, NM(2305), t268772, SITE(176160)); t268772; });

(void)({ Value t268774 = ({ Value t268773 = q2_111247->v; add(t268773, Value((0.05 * num(k_111235)))); }); double t268775 = (y_111272 - (0.34 * num(k_111235))); double t268776 = (0.29 * num(k_111235)); double t268777 = (0.34 * num(k_111235)); f19377(t268774, Value(t268775), Value(t268776), Value(t268777), TX(4217), G.INK8_5421, Value(0.8), Value(1.5), x_111232); });
(void)({ const Value t268778 = G.DARK16_5425; set(x_111232, NM(27), t268778, SITE(176161)); t268778; });
(void)({ const Value t268779 = x_111232; ({ const Value t268780[] = {({ Value t268781 = q2_111247->v; add(t268781, Value((0.09 * num(k_111235)))); }), Value((y_111272 - (0.3 * num(k_111235)))), Value((0.21 * num(k_111235))), Value((0.07 * num(k_111235)))}; invoke(t268779, NM(46), SITE(176162), t268780, uint32_t(4)); }); });
(void)({ const Value t268782 = x_111232; ({ const Value t268783[] = {({ Value t268784 = q2_111247->v; add(t268784, Value((0.1 * num(k_111235)))); }), Value((y_111272 - (0.17 * num(k_111235)))), Value((0.19 * num(k_111235))), Value((0.13 * num(k_111235)))}; invoke(t268782, NM(46), SITE(176163), t268783, uint32_t(4)); }); });
(void)f19379(0.155, TX(2780), box11_111243, q2_111247, k_111235, y_111272, x_111232);
(void)f19379(0.385, TX(2780), box11_111243, q2_111247, k_111235, y_111272, x_111232);
(void)f19379(0.48, TX(2780), box11_111243, q2_111247, k_111235, y_111272, x_111232);
(void)f19379(0.585, G.RED21_5426, box11_111243, q2_111247, k_111235, y_111272, x_111232);
{
double a2_111279 = num(({ Value t268785 = q2_111247->v; add(t268785, Value((0.69 * num(k_111235)))); })); double b_111280 = (y_111272 - (0.17 * num(k_111235))); double c2_111281 = (0.27 * num(k_111235)); double d_111282 = (0.17 * num(k_111235));
(void)({ const Value t268786 = G.INK8_5421; set(x_111232, NM(289), t268786, SITE(176164)); t268786; });
(void)({ const double t268787 = Jmax(0.9, (0.02 * num(k_111235))); set(x_111232, NM(290), Value(t268787), SITE(176165)); t268787; });
(void)({ const Value t268788 = x_111232; invoke(t268788, NM(119), SITE(176166), nullptr, uint32_t(0)); });
(void)({ const Value t268789 = x_111232; ({ const Value t268790[] = {Value((a2_111279 + (0.04 * num(k_111235)))), Value(b_111280)}; invoke(t268789, NM(326), SITE(176167), t268790, uint32_t(2)); }); });
(void)({ const Value t268791 = x_111232; ({ const Value t268792[] = {Value((a2_111279 + (0.04 * num(k_111235)))), Value((b_111280 - (0.045 * num(k_111235))))}; invoke(t268791, NM(276), SITE(176168), t268792, uint32_t(2)); }); });
(void)({ const Value t268793 = x_111232; ({ const Value t268794[] = {Value(((a2_111279 + c2_111281) - (0.04 * num(k_111235)))), Value((b_111280 - (0.045 * num(k_111235))))}; invoke(t268793, NM(276), SITE(176169), t268794, uint32_t(2)); }); });
(void)({ const Value t268795 = x_111232; ({ const Value t268796[] = {Value(((a2_111279 + c2_111281) - (0.04 * num(k_111235)))), Value(b_111280)}; invoke(t268795, NM(276), SITE(176170), t268796, uint32_t(2)); }); });
(void)({ const Value t268797 = x_111232; invoke(t268797, NM(291), SITE(176171), nullptr, uint32_t(0)); });
(void)({ const double t268798 = Jmax(0.6, (0.008 * num(k_111235))); set(x_111232, NM(290), Value(t268798), SITE(176172)); t268798; });
(void)({ const Value t268799 = TX(12156); set(x_111232, NM(289), t268799, SITE(176173)); t268799; });
(void)({ const Value t268800 = x_111232; invoke(t268800, NM(119), SITE(176174), nullptr, uint32_t(0)); });
(void)({ const Value t268801 = x_111232; ({ const Value t268802[] = {Value(((a2_111279 + c2_111281) - (0.02 * num(k_111235)))), Value(b_111280)}; invoke(t268801, NM(326), SITE(176175), t268802, uint32_t(2)); }); });
(void)({ const Value t268803 = x_111232; ({ const Value t268804[] = {Value(((a2_111279 + c2_111281) + (0.1 * num(k_111235)))), Value((b_111280 - (0.34 * num(k_111235))))}; invoke(t268803, NM(276), SITE(176176), t268804, uint32_t(2)); }); });
(void)({ const Value t268805 = x_111232; invoke(t268805, NM(291), SITE(176177), nullptr, uint32_t(0)); });
(void)f19377(Value(a2_111279), Value(b_111280), Value(c2_111281), Value(d_111282), TX(14571), G.INK8_5421, Value(0.8), Value(1.5), x_111232);
(void)({ const Value t268806 = TX(14572); set(x_111232, NM(27), t268806, SITE(176178)); t268806; });
(void)({ const Value t268807 = x_111232; invoke(t268807, NM(119), SITE(176179), nullptr, uint32_t(0)); });
(void)({ const Value t268808 = x_111232; ({ const Value t268809[] = {Value((a2_111279 + (d_111282 * 0.5))), Value((b_111280 + (d_111282 * 0.52))), Value((d_111282 * 0.37)), Value(0.0), Value(G.TAU66_5419)}; invoke(t268808, NM(275), SITE(176180), t268809, uint32_t(5)); }); });
(void)({ const Value t268810 = x_111232; invoke(t268810, NM(204), SITE(176181), nullptr, uint32_t(0)); });
if (less(k_111235, Value(34.0), 1)) {
{
(void)({ const Value t268811 = TX(421); set(x_111232, NM(289), t268811, SITE(176182)); t268811; });
(void)({ const double t268812 = 0.5; set(x_111232, NM(290), Value(t268812), SITE(176183)); t268812; });
for (Walk t268813(listed({Value(0.14), Value(0.26)})); t268813.next();) { Value r4_111283 = t268813.now();
{
(void)({ const Value t268814 = x_111232; invoke(t268814, NM(119), SITE(176184), nullptr, uint32_t(0)); });
(void)({ const Value t268815 = x_111232; ({ const Value t268816[] = {Value((a2_111279 + (d_111282 * 0.5))), Value((b_111280 + (d_111282 * 0.52))), Value((d_111282 * num(r4_111283))), Value(0.0), Value(G.TAU66_5419)}; invoke(t268815, NM(275), SITE(176185), t268816, uint32_t(5)); }); });
(void)({ const Value t268817 = x_111232; invoke(t268817, NM(291), SITE(176186), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t268818 = TX(4980); set(x_111232, NM(27), t268818, SITE(176187)); t268818; });
(void)({ const Value t268819 = x_111232; ({ const Value t268820[] = {Value((a2_111279 + (d_111282 * 0.98))), Value((b_111280 + (d_111282 * 0.2))), Value((c2_111281 - (d_111282 * 1.1))), Value((d_111282 * 0.24))}; invoke(t268819, NM(46), SITE(176188), t268820, uint32_t(4)); }); });
(void)({ const Value t268821 = G.RED21_5426; set(x_111232, NM(27), t268821, SITE(176189)); t268821; });
(void)({ const Value t268822 = x_111232; ({ const Value t268823[] = {Value((a2_111279 + (d_111282 * 1.2))), Value((b_111280 + (d_111282 * 0.2))), Value(Jmax(0.6, (0.008 * num(k_111235)))), Value((d_111282 * 0.24))}; invoke(t268822, NM(46), SITE(176190), t268823, uint32_t(4)); }); });
(void)({ const Value t268824 = TX(12156); set(x_111232, NM(27), t268824, SITE(176191)); t268824; });
for (Walk t268825(listed({Value(1.1), Value(1.42)})); t268825.next();) { Value e_111284 = t268825.now();
{
(void)({ const Value t268826 = x_111232; invoke(t268826, NM(119), SITE(176192), nullptr, uint32_t(0)); });
(void)({ const Value t268827 = x_111232; ({ const Value t268828[] = {Value((a2_111279 + (d_111282 * num(e_111284)))), Value((b_111280 + (d_111282 * 0.7))), Value((d_111282 * 0.1)), Value(0.0), Value(G.TAU66_5419)}; invoke(t268827, NM(275), SITE(176193), t268828, uint32_t(5)); }); });
(void)({ const Value t268829 = x_111232; invoke(t268829, NM(204), SITE(176194), nullptr, uint32_t(0)); });
}
}
}
}
{
double e_111285 = (num(w_111233) - (0.1 * num(k_111235))); double s3_111286 = (0.34 * num(k_111235)); double y_111287 = (num(W9_111240) - (1.98 * num(k_111235))); const Value t268830 = listOf(get(self, NM(621), SITE(176195))); Value wx_111288 = element(t268830, 0.0); Value wy_111289 = element(t268830, 1.0); Value ww_111290 = element(t268830, 2.0); Value wh_111291 = element(t268830, 3.0); double r4_111292 = ({ Value t268833 = ({ Value t268832 = ({ const Value t268831[] = {get(A3_111238, NM(166), SITE(176196))}; call(X_111236, undefined, t268831, uint32_t(1)); }); add(t268832, Value((1.52 * num(k_111235)))); }); Jmax(num(t268833), num((less(Value(y_111287), add(add(wy_111289, wh_111291), Value(4.0)), 0) ? add(add(wx_111288, ww_111290), Value(8.0)) : Value(0.0)))); });
if (((r4_111292 + s3_111286) < e_111285)) {
{
(void)f19377(Value(r4_111292), Value(y_111287), Value(s3_111286), Value(s3_111286), TX(14573), G.INK8_5421, Value(0.7), Value((s3_111286 / 2.0)), x_111232);
(void)({ const Value t268834 = TX(200); set(x_111232, NM(289), t268834, SITE(176197)); t268834; });
(void)({ const double t268835 = Jmax(1.0, (0.035 * num(k_111235))); set(x_111232, NM(290), Value(t268835), SITE(176198)); t268835; });
(void)({ const Value t268836 = x_111232; invoke(t268836, NM(119), SITE(176199), nullptr, uint32_t(0)); });
(void)({ const Value t268837 = x_111232; ({ const Value t268838[] = {Value((r4_111292 + (s3_111286 / 2.0))), Value((y_111287 + (s3_111286 * 0.5))), Value((s3_111286 * 0.22)), Value(M_PI), Value(G.TAU66_5419)}; invoke(t268837, NM(275), SITE(176200), t268838, uint32_t(5)); }); });
(void)({ const Value t268839 = x_111232; invoke(t268839, NM(291), SITE(176201), nullptr, uint32_t(0)); });
(void)({ const Value t268840 = TX(200); set(x_111232, NM(27), t268840, SITE(176202)); t268840; });
for (Walk t268841(listed({Value((-1.0)), Value(1.0)})); t268841.next();) { Value d_111295 = t268841.now();
{
(void)({ const Value t268842 = x_111232; invoke(t268842, NM(119), SITE(176203), nullptr, uint32_t(0)); });
(void)({ const Value t268843 = x_111232; ({ const Value t268844[] = {Value(((r4_111292 + (s3_111286 / 2.0)) + ((num(d_111295) * s3_111286) * 0.22))), Value((y_111287 + (s3_111286 * 0.56))), Value((s3_111286 * 0.08)), Value((s3_111286 * 0.13)), Value(0.0), Value(0.0), Value(G.TAU66_5419)}; invoke(t268843, NM(324), SITE(176204), t268844, uint32_t(7)); }); });
(void)({ const Value t268845 = x_111232; invoke(t268845, NM(204), SITE(176205), nullptr, uint32_t(0)); });
}
}
}
}
{
Value a2_111296 = ({ Value t268847 = ({ const Value t268846[] = {get(A3_111238, NM(166), SITE(176206))}; call(X_111236, undefined, t268846, uint32_t(1)); }); add(t268847, Value((2.86 * num(k_111235)))); });
if ((less(add(a2_111296, Value((0.15 * num(k_111235)))), w_111233, 0) && !truthy(get(self, NM(2038), SITE(176207))))) {
{
(void)({ double t268848 = (num(W9_111240) - (1.2 * num(k_111235))); double t268849 = (0.155 * num(k_111235)); double t268850 = (0.5 * num(k_111235)); f19377(a2_111296, Value(t268848), Value(t268849), Value(t268850), TX(824), G.INK8_5421, Value(0.8), Value(2.5), x_111232); });
(void)({ Value t268851 = add(a2_111296, Value((0.048 * num(k_111235)))); double t268852 = (num(W9_111240) - (1.28 * num(k_111235))); double t268853 = (0.06 * num(k_111235)); double t268854 = (0.09 * num(k_111235)); f19377(t268851, Value(t268852), Value(t268853), Value(t268854), G.DARK16_5425, null, undefined, undefined, x_111232); });
(void)({ const Value t268855 = TX(2780); set(x_111232, NM(27), t268855, SITE(176208)); t268855; });
(void)({ const Value t268856 = x_111232; ({ const Value t268857[] = {add(a2_111296, Value((0.032 * num(k_111235)))), Value((num(W9_111240) - (1.0 * num(k_111235)))), Value((0.09 * num(k_111235))), Value((0.1 * num(k_111235)))}; invoke(t268856, NM(46), SITE(176209), t268857, uint32_t(4)); }); });
}
}
}
bool stand9_111293 = ((num(get(self, NM(2256), SITE(176210))) * 0.53) > 1.9);
double pw_111294 = ({ double t268860 = (1.5 * num(k_111235)); Jmin(t268860, ({ double t268859 = (e_111285 - num(({ const Value t268858[] = {get(A3_111238, NM(166), SITE(176211))}; call(X_111236, undefined, t268858, uint32_t(1)); }))); (t268859 - (3.2 * num(k_111235))); })); });
if (({ double t268861 = pw_111294; (t268861 > (1.05 * num(k_111235))); })) {
{
if (stand9_111293) {
(void)(pw_111294 = ({ double t268862 = pw_111294; Jmin(t268862, ((((num(B14_111241) - (1.28 * num(k_111235))) - top3_111242) - 5.0) / 0.56)); }));
}
double px3_111297 = ({ double t268863 = (e_111285 - pw_111294); (t268863 - (0.02 * num(k_111235))); }); double ph_111298 = (pw_111294 * 0.56); double py2_111299 = Jmax((top3_111242 + 5.0), ((num(W9_111240) - (2.62 * num(k_111235))) - (ph_111298 * 0.3)));
(void)({ double t268864 = pw_111294; f19377(Value(px3_111297), Value(py2_111299), Value(t268864), Value(ph_111298), TX(441), G.INK8_5421, Value(1.3), Value(0.5), x_111232); });
(void)({ double t268866 = ({ double t268865 = (px3_111297 + (pw_111294 * 0.5)); (t268865 - ((1.14 * pw_111294) * 0.185)); }); double t268867 = (pw_111294 * 0.185); f301(x_111232, Value(27.0), Value(t268866), Value((py2_111299 + (ph_111298 * 0.7))), Value(t268867), made(SHAPE(998), {TX(403), TX(1888)})); });
if ((pw_111294 > 58.0)) {
{
(void)({ const Value t268868 = TX(14574); set(x_111232, NM(27), t268868, SITE(176212)); t268868; });
(void)({ const Value t268870 = ({ const Value t268869[] = {Value(Jmax(7.0, (pw_111294 * 0.07))), Value(500.0)}; call(G.F_31, undefined, t268869, uint32_t(2)); }); set(x_111232, NM(26), t268870, SITE(176213)); t268870; });
(void)({ const Value t268871 = TX(11); set(x_111232, NM(31), t268871, SITE(176214)); t268871; });
(void)({ const Value t268872 = x_111232; ({ const Value t268873[] = {TX(14575), Value((px3_111297 + (pw_111294 / 2.0))), Value((py2_111299 + (ph_111298 * 0.92)))}; invoke(t268872, NM(33), SITE(176215), t268873, uint32_t(3)); }); });
}
}
}
}
if (stand9_111293) {
(void)({ const Value t268874 = self; ({ const Value t268875[] = {x_111232, Value((num(w_111233) - (0.95 * num(k_111235)))), B14_111241, k_111235, box11_111243, foot8_111244}; invoke(t268874, NM(875), SITE(176216), t268875, uint32_t(6)); }); });
}
}
(void)(G23_111245 = ({ const Value t268876 = x_111232; ({ const Value t268877[] = {Value(0.0), g_111237, Value(0.0), h4_111234}; invoke(t268876, NM(301), SITE(176217), t268877, uint32_t(4)); }); }));
(void)({ const Value t268878 = G23_111245; ({ const Value t268879[] = {Value(0.0), TX(6184)}; invoke(t268878, NM(45), SITE(176218), t268879, uint32_t(2)); }); });
(void)({ const Value t268880 = G23_111245; ({ const Value t268881[] = {Value(1.0), TX(2682)}; invoke(t268880, NM(45), SITE(176219), t268881, uint32_t(2)); }); });
(void)({ const Value t268882 = G23_111245; set(x_111232, NM(27), t268882, SITE(176220)); t268882; });
(void)({ const Value t268883 = x_111232; ({ const Value t268884[] = {Value(0.0), g_111237, w_111233, Value((num(h4_111234) - num(g_111237)))}; invoke(t268883, NM(46), SITE(176221), t268884, uint32_t(4)); }); });
Box* s2_111249 = box(Value(7.0));

{ double n3_111300 = double(i32(((num(w_111233) * (num(h4_111234) - num(g_111237))) / 60.0)) | i32(0.0));
for (; truthy(({ const double t268886 = n3_111300; n3_111300 = (t268886 - 1.0); t268886; })); ) {
{
(void)({ const Value t268887 = ((f19380(s2_111249) < 0.5) ? TX(14576) : TX(945)); set(x_111232, NM(27), t268887, SITE(176222)); t268887; });
double r4_111301 = (0.5 + (f19380(s2_111249) * 1.1));
(void)({ const Value t268888 = x_111232; ({ const Value t268889[] = {Value((f19380(s2_111249) * num(w_111233))), ({ Value t268891 = add(g_111237, Value(3.0)); add(t268891, Value(({ double t268890 = f19380(s2_111249); (t268890 * (num(h4_111234) - num(g_111237))); }))); }), Value((r4_111301 * 1.6)), Value(r4_111301)}; invoke(t268888, NM(46), SITE(176223), t268889, uint32_t(4)); }); });
}
} }
(void)({ const Value t268892 = TX(4612); set(x_111232, NM(27), t268892, SITE(176224)); t268892; });
(void)({ const Value t268893 = x_111232; ({ const Value t268894[] = {Value(0.0), g_111237, w_111233, Value(1.2)}; invoke(t268893, NM(46), SITE(176225), t268894, uint32_t(4)); }); });
(void)({ const Value t268895 = TX(14057); set(x_111232, NM(27), t268895, SITE(176226)); t268895; });
(void)({ const Value t268896 = x_111232; ({ const Value t268897[] = {Value(0.0), add(g_111237, Value(1.2)), w_111233, Value(Jmax(1.0, (0.035 * num(k_111235))))}; invoke(t268896, NM(46), SITE(176227), t268897, uint32_t(4)); }); });
if (plane2_111239) {
return undefined;
}
double D11_111251 = (num(h4_111234) - num(g_111237)); Value rolls_111252 = get(self, NM(1181), SITE(176228)); Value ends4_111253 = Value(array());
for (Walk t268898(rolls_111252); t268898.next();) { Value a2_111302 = t268898.now();
{
Value c2_111303 = ({ const Value t268899[] = {get(a2_111302, NM(7), SITE(176229))}; call(X_111236, undefined, t268899, uint32_t(1)); }); double l_111304 = (num(c2_111303) - (0.92 * num(k_111235))); Value r4_111305 = add(c2_111303, Value((0.92 * num(k_111235))));
if (truthy(({ const Value t268903 = lengthOf(ends4_111253, SITE(176230)); !truthy(t268903) ? t268903 : Value(less(Value(l_111304), ({ Value t268902 = element(({ const Value t268900 = ends4_111253; ({ const Value t268901[] = {Value((-1.0))}; invoke(t268900, NM(81), SITE(176231), t268901, uint32_t(1)); }); }), 1.0); add(t268902, Value((0.2 * num(k_111235)))); }), 0)); }))) {
(void)({ const Value t268906 = r4_111305; put(({ const Value t268904 = ends4_111253; ({ const Value t268905[] = {Value((-1.0))}; invoke(t268904, NM(81), SITE(176232), t268905, uint32_t(1)); }); }), Value(1.0), t268906); t268906; });
} else {
(void)({ const Value t268907 = ends4_111253; ({ const Value t268908[] = {listed({Value(l_111304), r4_111305})}; invoke(t268907, NM(2), SITE(176233), t268908, uint32_t(1)); }); });
}
}
}
for (Walk t268909(ends4_111253); t268909.next();) { const Value t268910 = listOf(t268909.now()); Value l_111306 = element(t268910, 0.0); Value r4_111307 = element(t268910, 1.0);
{
(void)(G23_111245 = ({ const Value t268911 = x_111232; ({ const Value t268912[] = {Value(0.0), g_111237, Value(0.0), h4_111234}; invoke(t268911, NM(301), SITE(176234), t268912, uint32_t(4)); }); }));
(void)({ const Value t268913 = G23_111245; ({ const Value t268914[] = {Value(0.0), TX(14577)}; invoke(t268913, NM(45), SITE(176235), t268914, uint32_t(2)); }); });
(void)({ const Value t268915 = G23_111245; ({ const Value t268916[] = {Value(1.0), TX(14578)}; invoke(t268915, NM(45), SITE(176236), t268916, uint32_t(2)); }); });
(void)({ const Value t268917 = G23_111245; set(x_111232, NM(27), t268917, SITE(176237)); t268917; });
(void)({ const Value t268918 = x_111232; ({ const Value t268919[] = {l_111306, g_111237, Value((num(r4_111307) - num(l_111306))), Value((D11_111251 - (0.05 * num(k_111235))))}; invoke(t268918, NM(46), SITE(176238), t268919, uint32_t(4)); }); });
(void)({ const Value t268920 = TX(4199); set(x_111232, NM(289), t268920, SITE(176239)); t268920; });
(void)({ const double t268921 = 1.0; set(x_111232, NM(290), Value(t268921), SITE(176240)); t268921; });
(void)({ const Value t268922 = x_111232; ({ const Value t268923[] = {add(l_111306, Value(0.5)), add(g_111237, Value(0.5)), Value(((num(r4_111307) - num(l_111306)) - 1.0)), Value(((D11_111251 - (0.05 * num(k_111235))) - 1.0))}; invoke(t268922, NM(637), SITE(176241), t268923, uint32_t(4)); }); });
}
}
if ((equal(get(get(self, NM(2216), SITE(176242)), NM(2009), SITE(176243)), Value(2.0)) && less(lengthOf(rolls_111252, SITE(176244)), Value(1.0), 1))) {
{
Value a2_111308 = ({ const Value t268924[] = {get(element(rolls_111252, 0.0), NM(7), SITE(176245))}; call(X_111236, undefined, t268924, uint32_t(1)); }); Value b_111309 = ({ const Value t268925[] = {get(({ const Value t268926 = rolls_111252; ({ const Value t268927[] = {Value((-1.0))}; invoke(t268926, NM(81), SITE(176246), t268927, uint32_t(1)); }); }), NM(7), SITE(176247))}; call(X_111236, undefined, t268925, uint32_t(1)); }); Value y_111310 = add(g_111237, Value((G.DRUM_5420 * num(k_111235))));
(void)({ const Value t268928 = TX(14579); set(x_111232, NM(27), t268928, SITE(176248)); t268928; });
(void)({ const Value t268929 = x_111232; ({ const Value t268930[] = {a2_111308, Value((num(y_111310) - (0.09 * num(k_111235)))), Value((num(b_111309) - num(a2_111308))), Value((0.18 * num(k_111235)))}; invoke(t268929, NM(46), SITE(176249), t268930, uint32_t(4)); }); });
(void)({ double t268931 = (num(y_111310) - (0.035 * num(k_111235))); double t268932 = (num(b_111309) - num(a2_111308)); double t268933 = (0.07 * num(k_111235)); Value t268934 = G.STEEL12_5424; f19377(a2_111308, Value(t268931), Value(t268932), Value(t268933), t268934, G.INK8_5421, Value(0.7), Value(0.0), x_111232); });
}
}
for (Walk t268935(rolls_111252); t268935.next();) { Value a2_111311 = t268935.now();
{
Value c2_111312 = ({ const Value t268936[] = {get(a2_111311, NM(7), SITE(176250))}; call(X_111236, undefined, t268936, uint32_t(1)); }); Value y_111313 = add(g_111237, Value((G.DRUM_5420 * num(k_111235))));
(void)({ const Value t268937 = TX(14580); set(x_111232, NM(27), t268937, SITE(176251)); t268937; });
(void)({ const Value t268938 = G.INK8_5421; set(x_111232, NM(289), t268938, SITE(176252)); t268938; });
(void)({ const double t268939 = 0.8; set(x_111232, NM(290), Value(t268939), SITE(176253)); t268939; });
(void)({ const Value t268940 = x_111232; invoke(t268940, NM(119), SITE(176254), nullptr, uint32_t(0)); });
(void)({ const Value t268941 = x_111232; ({ const Value t268942[] = {Value((num(c2_111312) - (0.1 * num(k_111235)))), y_111313}; invoke(t268941, NM(326), SITE(176255), t268942, uint32_t(2)); }); });
(void)({ const Value t268943 = x_111232; ({ const Value t268944[] = {add(c2_111312, Value((0.1 * num(k_111235)))), y_111313}; invoke(t268943, NM(276), SITE(176256), t268944, uint32_t(2)); }); });
(void)({ const Value t268945 = x_111232; ({ const Value t268946[] = {add(c2_111312, Value((0.3 * num(k_111235)))), Value((num(h4_111234) - (0.05 * num(k_111235))))}; invoke(t268945, NM(276), SITE(176257), t268946, uint32_t(2)); }); });
(void)({ const Value t268947 = x_111232; ({ const Value t268948[] = {Value((num(c2_111312) - (0.3 * num(k_111235)))), Value((num(h4_111234) - (0.05 * num(k_111235))))}; invoke(t268947, NM(276), SITE(176258), t268948, uint32_t(2)); }); });
(void)({ const Value t268949 = x_111232; invoke(t268949, NM(277), SITE(176259), nullptr, uint32_t(0)); });
(void)({ const Value t268950 = x_111232; invoke(t268950, NM(204), SITE(176260), nullptr, uint32_t(0)); });
(void)({ const Value t268951 = x_111232; invoke(t268951, NM(291), SITE(176261), nullptr, uint32_t(0)); });
}
}
for (Walk t268952(ends4_111253); t268952.next();) { const Value t268953 = listOf(t268952.now()); Value l_111314 = element(t268953, 0.0); Value r4_111315 = element(t268953, 1.0);
{
Value cut3_111316 = ({ const Value t268956 = ({ const Value t268954 = rolls_111252; ({ const Value t268955[] = {Value(function(w19381, "", 1, {X_111236}, 2))}; invoke(t268954, NM(16), SITE(176262), t268955, uint32_t(1)); }); }); ({ const Value t268957[] = {Value(function(w19382, "", 1, {l_111314, r4_111315}, 2))}; invoke(t268956, NM(70), SITE(176263), t268957, uint32_t(1)); }); });
Value p_111317 = l_111314;
for (Walk t268958(({ Arr* t268959 = array(2); spread(t268959, cut3_111316); t268959->push(null); Value{t268959}; })); t268958.next();) { Value c2_111320 = t268958.now();
{
Value e_111321 = (equal(c2_111320, null) ? r4_111315 : Value((num(c2_111320) - (0.33 * num(k_111235)))));
if (less(e_111321, p_111317, 1)) {
{
(void)({ Value t268960 = p_111317; double t268961 = (num(g_111237) - 0.5); double t268962 = (num(e_111321) - num(p_111317)); double t268963 = Jmax(2.0, (0.05 * num(k_111235))); f19377(t268960, Value(t268961), Value(t268962), Value(t268963), TX(4198), G.INK8_5421, Value(0.6), Value(0.0), x_111232); });
{ Value u_111322 = add(p_111317, Value(1.0));
for (; ({ Value t268965 = u_111322; less(t268965, Value((num(e_111321) - 3.0)), 0); }); (void)(u_111322 = add(u_111322, Value(7.0)))) {
{
(void)({ const Value t268966 = TX(14581); set(x_111232, NM(27), t268966, SITE(176264)); t268966; });
(void)({ const Value t268967 = x_111232; ({ const Value t268968[] = {u_111322, add(g_111237, Value(0.1)), Value(3.4), Value(Jmax(1.0, (0.03 * num(k_111235))))}; invoke(t268967, NM(46), SITE(176265), t268968, uint32_t(4)); }); });
}
} }
}
}
(void)(p_111317 = (equal(c2_111320, null) ? r4_111315 : add(c2_111320, Value((0.33 * num(k_111235))))));
}
}
}
}
{
const Value t268969 = listOf(element(ends4_111253, 0.0)); Value l_111323 = element(t268969, 0.0); double y_111324 = ((num(h4_111234) - (0.05 * num(k_111235))) - 1.0);
(void)({ const Value t268970 = TX(1864); set(x_111232, NM(27), t268970, SITE(176266)); t268970; });
(void)({ const Value t268971 = x_111232; ({ const Value t268972[] = {add(l_111323, Value((0.13 * num(k_111235)))), Value((y_111324 - (0.055 * num(k_111235)))), Value((0.075 * num(k_111235))), Value((0.055 * num(k_111235)))}; invoke(t268971, NM(46), SITE(176267), t268972, uint32_t(4)); }); });
(void)({ const Value t268973 = TX(14577); set(x_111232, NM(27), t268973, SITE(176268)); t268973; });
(void)({ const Value t268974 = x_111232; ({ const Value t268975[] = {add(l_111323, Value((0.15 * num(k_111235)))), Value((y_111324 - (0.055 * num(k_111235)))), Value((0.035 * num(k_111235))), Value((0.02 * num(k_111235)))}; invoke(t268974, NM(46), SITE(176269), t268975, uint32_t(4)); }); });
}
return undefined;
}
// function 163970
Value w19417(const Call& c) { (void)c;   const Value h4_111586 = c.fn->held_()[0];  Value i_111587 = c[0]; 
return ({ const Value t269804[] = {({ const Value t269805 = h4_111586; ({ const Value t269806[] = {i_111587, add(i_111587, Value(2.0))}; invoke(t269805, NM(74), SITE(176936), t269806, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(176935)), undefined, t269804, uint32_t(2)); });
}
// step 164005
Value w19423(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_111604 = c[0]; Value t269847 = c[1]; if (t269847.undef()) t269847 = Value(object()); const Value t269848 = t269847; needObject(t269848); Value t269849 = get(t269848, NM(1270), SITE(176961)); if (t269849.undef()) t269849 = Value(true); Value strip6_111605 = t269849; Value t269850 = get(t269848, NM(680), SITE(176962)); if (t269850.undef()) t269850 = Value(false); Value race2_111606 = t269850; Value t269851 = get(t269848, NM(2538), SITE(176963)); if (t269851.undef()) t269851 = null; Value send2_111607 = t269851; Value t269852 = get(t269848, NM(1912), SITE(176964)); if (t269852.undef()) t269852 = Value(0.0); Value pos_111608 = t269852; Value t269853 = get(t269848, NM(296), SITE(176965)); if (t269853.undef()) t269853 = Value(0.0); Value v_111609 = t269853; 
(void)({ const Value t269854 = strip6_111605; set(self, NM(1270), t269854, SITE(176966)); t269854; });
(void)({ const Value t269855 = pos_111608; set(self, NM(81), t269855, SITE(176967)); t269855; });
(void)({ const Value t269856 = v_111609; set(self, NM(1114), t269856, SITE(176968)); t269856; });
Value T6_111610 = get(self, NM(3860), SITE(176969));
(void)({ const Value t269857 = T6_111610; invoke(t269857, NM(137), SITE(176970), nullptr, uint32_t(0)); });
Value w_111611 = get(T6_111610, NM(500), SITE(176971));
(void)({ const Value t269858 = self; const Value t269860 = get(t269858, NM(502), SITE(176972)); const Value t269861 = add(t269860, dt_111604); set(t269858, NM(502), t269861, SITE(176973)); t269861; });
(void)({ const Value t269862 = dt_111604; set(self, NM(1311), t269862, SITE(176974)); t269862; });
Value rate_111612 = ({ Value t269863 = get(get(T6_111610, NM(76), SITE(176975)), NM(746), SITE(176976)); f2039(w_111611, t269863, get(T6_111610, NM(488), SITE(176977))); });
(void)({ const Value t269865 = ({ const Value t269864[] = {get(T6_111610, NM(488), SITE(176978)), rate_111612, dt_111604}; call(G.clock2_1479, undefined, t269864, uint32_t(3)); }); set(T6_111610, NM(488), t269865, SITE(176979)); t269865; });
if ((!equal(get(self, NM(500), SITE(176980)), w_111611) || (std::fabs(({ Value t269866 = get(self, NM(123), SITE(176981)); (num(t269866) - num(get(T6_111610, NM(1912), SITE(176982)))); })) > 500.0))) {
{
(void)({ const Value t269867 = w_111611; set(self, NM(500), t269867, SITE(176983)); t269867; });
(void)({ const Value t269868 = get(T6_111610, NM(1912), SITE(176984)); set(self, NM(123), t269868, SITE(176985)); t269868; });
(void)({ const Value t269871 = ({ const Value t269869 = self; ({ const Value t269870[] = {w_111611, get(T6_111610, NM(1912), SITE(176986))}; invoke(t269869, NM(2921), SITE(176987), t269870, uint32_t(2)); }); }); set(self, NM(103), t269871, SITE(176988)); t269871; });
(void)({ const Value t269874 = ({ const Value t269872 = self; ({ const Value t269873[] = {w_111611}; invoke(t269872, NM(137), SITE(176989), t269873, uint32_t(1)); }); }); set(self, NM(212), t269874, SITE(176990)); t269874; });
(void)({ const Value t269876 = ({ const Value t269875[] = {get(self, NM(212), SITE(176991))}; construct(G.View_2408, t269875, uint32_t(1)); }); set(self, NM(603), t269876, SITE(176992)); t269876; });
(void)({ const Value t269879 = ({ const Value t269877[] = {({ const Value t269878[] = {w_111611}; call(G.siteOf_4403, undefined, t269878, uint32_t(1)); }), Value(Jround(num(get(self, NM(103), SITE(176993)))))}; construct(G.Cast_4595, t269877, uint32_t(2)); }); set(self, NM(234), t269879, SITE(176994)); t269879; });
}
}
Value o_111613 = ({ const Value t269880 = get(T6_111610, NM(2474), SITE(176995)); ({ const Value t269881[] = {dt_111604, made(SHAPE(2678), {get(self, NM(103), SITE(176996)), Value(0.0), get(T6_111610, NM(488), SITE(176997)), rate_111612})}; invoke(t269880, NM(681), SITE(176998), t269881, uint32_t(2)); }); });
(void)({ const Value t269886 = ({ const bool t269885 = !truthy(get(self, NM(2368), SITE(176999))); !t269885 ? Value(t269885) : ({ const bool t269884 = !!truthy(race2_111606); t269884 ? Value(t269884) : ({ const Value t269882 = G.FAIR_5435; ({ const Value t269883[] = {get(get(T6_111610, NM(2474), SITE(177000)), NM(3188), SITE(177001))}; invoke(t269882, NM(443), SITE(177002), t269883, uint32_t(1)); }); }); }); }); set(self, NM(1263), t269886, SITE(177003)); t269886; });
Value h4_111614 = ({ const Value t269888 = ({ Obj* t269887 = object(4); copyInto(t269887, o_111613); t269887->put(NM(42), Value(0.0)); t269887->put(NM(674), Value(0.0)); t269887->put(NM(720), null); Value{t269887}; }); set(self, NM(501), t269888, SITE(177004)); t269888; });
if (truthy(get(self, NM(1263), SITE(177005)))) {
{
(void)({ const double t269903 = ({ const double t269902 = ({ const double t269901 = ({ const double t269900 = ({ const double t269899 = ({ const double t269898 = ({ const double t269897 = ({ const double t269896 = ({ const double t269895 = ({ const double t269894 = ({ const double t269893 = ({ const double t269892 = ({ const double t269891 = ({ const double t269890 = ({ const double t269889 = 0.0; set(h4_111614, NM(433), Value(t269889), SITE(177006)); t269889; }); set(h4_111614, NM(899), Value(t269890), SITE(177007)); t269890; }); set(h4_111614, NM(3185), Value(t269891), SITE(177008)); t269891; }); set(h4_111614, NM(1389), Value(t269892), SITE(177009)); t269892; }); set(h4_111614, NM(567), Value(t269893), SITE(177010)); t269893; }); set(h4_111614, NM(1071), Value(t269894), SITE(177011)); t269894; }); set(h4_111614, NM(767), Value(t269895), SITE(177012)); t269895; }); set(h4_111614, NM(754), Value(t269896), SITE(177013)); t269896; }); set(h4_111614, NM(2018), Value(t269897), SITE(177014)); t269897; }); set(h4_111614, NM(1282), Value(t269898), SITE(177015)); t269898; }); set(h4_111614, NM(1462), Value(t269899), SITE(177016)); t269899; }); set(h4_111614, NM(1266), Value(t269900), SITE(177017)); t269900; }); set(h4_111614, NM(534), Value(t269901), SITE(177018)); t269901; }); set(h4_111614, NM(1372), Value(t269902), SITE(177019)); t269902; }); set(h4_111614, NM(489), Value(t269903), SITE(177020)); t269903; });
(void)({ const double t269904 = Jmin(num(get(h4_111614, NM(1250), SITE(177021))), 0.25); set(h4_111614, NM(1250), Value(t269904), SITE(177022)); t269904; });
(void)({ const double t269906 = Jmin(num(({ const Value t269905 = get(h4_111614, NM(1281), SITE(177023)); truthy(t269905) ? t269905 : Value(0.0); })), 0.25); set(h4_111614, NM(1281), Value(t269906), SITE(177024)); t269906; });
(void)({ const Value t269908 = ({ const Value t269907[] = {get(h4_111614, NM(578), SITE(177025)), Value((-4.0)), Value(4.0)}; call(G.clamp4_264, undefined, t269907, uint32_t(3)); }); set(h4_111614, NM(578), t269908, SITE(177026)); t269908; });
(void)({ const double t269909 = 0.0; set(h4_111614, NM(271), Value(t269909), SITE(177027)); t269909; });
(void)({ const double t269910 = Jmin(num(get(h4_111614, NM(600), SITE(177028))), 4.0); set(h4_111614, NM(600), Value(t269910), SITE(177029)); t269910; });
(void)({ const double t269911 = 0.0; set(h4_111614, NM(1373), Value(t269911), SITE(177030)); t269911; });
(void)({ const double t269912 = Jmax(num(get(h4_111614, NM(531), SITE(177031))), 2500.0); set(h4_111614, NM(531), Value(t269912), SITE(177032)); t269912; });
}
}
if (truthy(get(self, NM(2368), SITE(177033)))) {
{
(void)({ const double t269913 = Jmin(Jmax(num(get(h4_111614, NM(489), SITE(177034))), 0.16), 0.3); set(h4_111614, NM(489), Value(t269913), SITE(177035)); t269913; });
(void)({ const double t269926 = ({ const double t269925 = ({ const double t269924 = ({ const double t269923 = ({ const double t269922 = ({ const double t269921 = ({ const double t269920 = ({ const double t269919 = ({ const double t269918 = ({ const double t269917 = ({ const double t269916 = ({ const double t269915 = ({ const double t269914 = 0.0; set(h4_111614, NM(1071), Value(t269914), SITE(177036)); t269914; }); set(h4_111614, NM(1373), Value(t269915), SITE(177037)); t269915; }); set(h4_111614, NM(271), Value(t269916), SITE(177038)); t269916; }); set(h4_111614, NM(433), Value(t269917), SITE(177039)); t269917; }); set(h4_111614, NM(3185), Value(t269918), SITE(177040)); t269918; }); set(h4_111614, NM(1389), Value(t269919), SITE(177041)); t269919; }); set(h4_111614, NM(567), Value(t269920), SITE(177042)); t269920; }); set(h4_111614, NM(1282), Value(t269921), SITE(177043)); t269921; }); set(h4_111614, NM(1462), Value(t269922), SITE(177044)); t269922; }); set(h4_111614, NM(1266), Value(t269923), SITE(177045)); t269923; }); set(h4_111614, NM(534), Value(t269924), SITE(177046)); t269924; }); set(h4_111614, NM(1372), Value(t269925), SITE(177047)); t269925; }); set(h4_111614, NM(1106), Value(t269926), SITE(177048)); t269926; });
(void)({ const double t269928 = ({ const double t269927 = G.FILM_5162; set(h4_111614, NM(767), Value(t269927), SITE(177049)); t269927; }); set(h4_111614, NM(2018), Value(t269928), SITE(177050)); t269928; });
(void)({ const double t269929 = 0.85; set(h4_111614, NM(754), Value(t269929), SITE(177051)); t269929; });
(void)({ const Value t269931 = ({ const Value t269930[] = {get(h4_111614, NM(578), SITE(177052)), Value((-4.0)), Value(4.0)}; call(G.clamp4_264, undefined, t269930, uint32_t(3)); }); set(h4_111614, NM(578), t269931, SITE(177053)); t269931; });
(void)({ const double t269932 = Jmin(num(get(h4_111614, NM(600), SITE(177054))), 4.0); set(h4_111614, NM(600), Value(t269932), SITE(177055)); t269932; });
(void)({ const double t269933 = Jmax(num(get(h4_111614, NM(531), SITE(177056))), 2500.0); set(h4_111614, NM(531), Value(t269933), SITE(177057)); t269933; });
}
}
if (truthy(({ const Value t269934 = strip6_111605; !truthy(t269934) ? t269934 : get(self, NM(4180), SITE(177058)); }))) {
{
(void)({ const bool t269935 = true; set(self, NM(1263), Value(t269935), SITE(177059)); t269935; });
for (Walk t269936(listed({TX(12054), TX(14614), TX(12055), TX(1952), TX(1965), TX(14615), TX(14616), TX(1276), TX(14617), TX(4924), TX(2765), TX(2330), TX(14618), TX(1810), TX(1821), TX(117), TX(1798), TX(14619), TX(3245), TX(79), TX(14620), TX(14621), TX(14622), TX(14623), TX(1668), TX(1950), TX(52)})); t269936.next();) { Value k_111616 = t269936.now();
if (truthy(element(h4_111614, k_111616))) {
(void)({ const double t269937 = 0.0; put(h4_111614, k_111616, Value(t269937)); t269937; });
}
}
(void)({ const double t269938 = 17.0; set(h4_111614, NM(490), Value(t269938), SITE(177060)); t269938; });
(void)({ const double t269939 = 900.0; set(h4_111614, NM(531), Value(t269939), SITE(177061)); t269939; });
(void)({ const double t269940 = 0.1; set(h4_111614, NM(641), Value(t269940), SITE(177062)); t269940; });
(void)({ const double t269941 = 1.0; set(h4_111614, NM(533), Value(t269941), SITE(177063)); t269941; });
(void)({ const double t269942 = 1.0; set(h4_111614, NM(565), Value(t269942), SITE(177064)); t269942; });
}
}
double aim3_111615 = ({ Value t269953 = ({ const Value t269943[] = {Value(({ double t269950 = ({ double t269948 = ({ double t269947 = ({ double t269946 = (1.0 - (0.75 * num(({ const Value t269944[] = {get(h4_111614, NM(489), SITE(177065)), Value(0.05), Value(0.8)}; call(G.ease_267, undefined, t269944, uint32_t(3)); })))); (t269946 - (0.5 * num(({ const Value t269945[] = {get(h4_111614, NM(1282), SITE(177066)), Value(0.1), Value(0.8)}; call(G.ease_267, undefined, t269945, uint32_t(3)); })))); }); (t269947 - (0.4 * num(get(h4_111614, NM(1372), SITE(177067))))); }); (t269948 - (0.5 * num(get(h4_111614, NM(534), SITE(177068))))); }); (t269950 - (0.35 * num(({ const Value t269949[] = {Value((-num(get(h4_111614, NM(490), SITE(177069))))), Value(0.0), Value(10.0)}; call(G.ease_267, undefined, t269949, uint32_t(3)); })))); }))}; call(G.clamp4_264, undefined, t269943, uint32_t(1)); }); (num(t269953) * num(({ const Value t269951[] = {Value(1.0), Value(0.8), ({ const Value t269952[] = {get(h4_111614, NM(1250), SITE(177070)), Value(0.3), Value(0.9)}; call(G.ease_267, undefined, t269952, uint32_t(3)); })}; call(G.mix3_265, undefined, t269951, uint32_t(3)); }))); });
(void)({ const Value t269954 = self; const Value t269956 = get(t269954, NM(3137), SITE(177071)); const Value t269957 = add(t269956, Value(({ double t269958 = (Jmax(0.05, aim3_111615) - num(get(self, NM(3137), SITE(177072)))); (t269958 * (1.0 - std::exp(((-num(dt_111604)) / 20.0)))); }))); set(t269954, NM(3137), t269957, SITE(177073)); t269957; });
if (truthy(({ const Value t269963 = send2_111607; !truthy(t269963) ? t269963 : Value((Jmod(({ const Value t269959 = self; const double t269961 = num(get(t269959, NM(126), SITE(177074))); const double t269962 = (t269961 + 1.0); set(t269959, NM(126), Value(t269962), SITE(177075)); t269961; }), 10.0) == 0.0)); }))) {
(void)({ const Value t269964 = self; ({ const Value t269965[] = {send2_111607, strip6_111605}; invoke(t269964, NM(2355), SITE(177076), t269965, uint32_t(2)); }); });
}
return h4_111614;
}
// mood 164095
Value w19431(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_111626 = get(get(self, NM(3860), SITE(177111)), NM(488), SITE(177112));
return made(SHAPE(2680), {Value((less(h4_111626, Value(5.5), 1) && less(h4_111626, Value(17.5), 0))), Value(less(({ const Value t270010 = ({ Value t270008; t270008 = ({ const Value t270009 = get(self, NM(501), SITE(177113)); if (t270009.none()) goto L270007; get(t270009, NM(490), SITE(177114)); }); L270007: t270008; }); !t270010.none() ? t270010 : Value(15.0); }), Value(22.0), 1)), Value(less(get(get(self, NM(640), SITE(177115)), NM(176), SITE(177116)), Value(2.0), 3))});
}
// inner 164124
Value w19438(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_111638 = c[0]; 
return ({ const Value t270056 = global(NM(50), SITE(177151)); ({ const Value t270057[] = {({ const Value t270058 = global(NM(50), SITE(177152)); ({ const Value t270059[] = {w_111638}; invoke(t270058, NM(1613), SITE(177153), t270059, uint32_t(1)); }); }), made(SHAPE(2681), {({ const Value t270060 = global(NM(50), SITE(177154)); ({ const Value t270061[] = {({ const Value t270062 = global(NM(50), SITE(177155)); ({ const Value t270063[] = {get(w_111638, NM(104), SITE(177156))}; invoke(t270062, NM(1613), SITE(177157), t270063, uint32_t(1)); }); }), made(SHAPE(2682), {G.hall3_4947, ({ 0.0; undefined; })})}; invoke(t270060, NM(55), SITE(177158), t270061, uint32_t(2)); }); }), null})}; invoke(t270056, NM(55), SITE(177159), t270057, uint32_t(2)); }); });
}
// yo 164733
Value f19528(double o_112188, Value far8_112168, double y02_112164, Value near14_112167) { 
return ((o_112188 < (-3.7)) ? add(far8_112168, Value((((o_112188 + 3.7) * (num(far8_112168) - y02_112164)) / 3.25))) : add(near14_112167, Value(((o_112188 * (num(near14_112167) - num(far8_112168))) / 3.7))));
}
// right 164900
Value w19551(const Call& c) { Globals& G = *now_; (void)c;     Value v_112274 = c[0]; 
double k_112275 = ({ double t271358 = (num(v_112274) * 3.6); (t271358 * num(get(G.U_21, NM(152), SITE(178241)))); });
return Value((std::floor((k_112275 / 5.0)) * 5.0));
}
// well 164904
Value w19552(const Call& c) { Globals& G = *now_; (void)c;     Value n3_112276 = c[0]; 
return (less(n3_112276, Value(60.0), 1) ? G.GREEN8_5447 : (less(n3_112276, Value(30.0), 1) ? get(G.C_30, NM(32), SITE(178242)) : get(G.C_30, NM(24), SITE(178243))));
}
// constructor 166262
Value w19645(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_112745 = c[0]; 
(void)({ const Value t272760 = send2_112745; set(self, NM(2538), t272760, SITE(179665)); t272760; });
(void)({ const Value t272762 = ({ const Value t272761[] = {Value(G.MOST22_5517)}; construct(global(NM(77), SITE(179666)), t272761, uint32_t(1)); }); set(self, NM(220), t272762, SITE(179667)); t272762; });
(void)({ const double t272763 = 0.0; set(self, NM(174), Value(t272763), SITE(179668)); t272763; });
return self;
}
// clamp32 166390
Value w19656(const Call& c) { (void)c;     Value x_112798 = c[0]; Value t272906 = c[1]; if (t272906.undef()) t272906 = Value(0.0); Value a2_112799 = t272906; Value t272907 = c[2]; if (t272907.undef()) t272907 = Value(1.0); Value b_112800 = t272907; 
return (less(x_112798, a2_112799, 0) ? a2_112799 : (less(x_112798, b_112800, 1) ? b_112800 : x_112798));
}
// function 167513
Value w19748(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  Box* go4_113214 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* at19_113211 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value el2_113210 = c.fn->held_()[2];  Value e_113217 = c[0]; 
if (!truthy(get(self, NM(1590), SITE(181471)))) {
{
(void)(go4_113214->v = made(SHAPE(2745), {get(e_113217, NM(2574), SITE(181472)), get(e_113217, NM(2569), SITE(181473)), get(e_113217, NM(2570), SITE(181474))}));
return undefined;
}
}
if (truthy(at19_113211->v)) {
return undefined;
}
(void)(at19_113211->v = made(SHAPE(2746), {get(e_113217, NM(2574), SITE(181475)), get(e_113217, NM(2569), SITE(181476)), get(self, NM(4217), SITE(181477)), ({ const Value t274522[] = {e_113217}; call(G.fingerTime_51, undefined, t274522, uint32_t(1)); })}));
{ try {
(void)({ const Value t274524 = el2_113210; ({ const Value t274525[] = {get(e_113217, NM(2574), SITE(181478))}; invoke(t274524, NM(2575), SITE(181479), t274525, uint32_t(1)); }); });
}
 catch (Thrown& t274523) { (void)t274523; 
} }
return undefined;
}
// function 168594
Value w19868(const Call& c) { Globals& G = *now_; (void)c;   const Value soft9_113540 = c.fn->held_()[0]; const Value x_113515 = c.fn->held_()[1]; const double n3_113756 = num(c.fn->held_()[2]); const Value range3_113576 = c.fn->held_()[3]; const double e_113542 = num(c.fn->held_()[4]); const double y2_113749 = num(c.fn->held_()[5]); Box* X_113758 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* pour_113557 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* fuel2_113558 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* level2_113560 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value L5_113750 = c.fn->held_()[10]; const double gap3_113757 = num(c.fn->held_()[11]);  const Value t276613 = listOf(c[0]); Value s2_113767 = element(t276613, 0.0); Value c2_113768 = element(t276613, 3.0); Value sign4_113769 = element(t276613, 4.0); Value k_113770 = c[1]; 
(void)({ const Value t276615 = ({ const Value t276614 = c2_113768; truthy(t276614) ? t276614 : soft9_113540; }); set(x_113515, NM(27), t276615, SITE(183991)); t276615; });
if (truthy(({ const bool t276617 = equal(k_113770, Value(n3_113756)); !t276617 ? Value(t276617) : ({ const double t276616 = n3_113756; truthy(t276616) ? Value(t276616) : Value(equal(s2_113767, range3_113576)); }); }))) {
{
(void)({ const Value t276618 = TX(9); set(x_113515, NM(31), t276618, SITE(183992)); t276618; });
(void)({ const Value t276619[] = {x_113515, s2_113767, Value(e_113542), Value(y2_113749), Value((equal(c2_113768, get(G.C_30, NM(32), SITE(183993))) ? 4.0 : 1.0))}; call(G.ink_55, undefined, t276619, uint32_t(5)); });
(void)({ const Value t276620 = TX(13); set(x_113515, NM(31), t276620, SITE(183994)); t276620; });
}
} else {
{
if (truthy(({ const Value t276621 = sign4_113769; !truthy(t276621) ? t276621 : s2_113767; }))) {
(void)({ const Value t276622[] = {X_113758->v, Value(y2_113749)}; call(sign4_113769, undefined, t276622, uint32_t(2)); });
}
if (truthy(({ const Value t276623 = pour_113557->v; !truthy(t276623) ? t276623 : Value(equal(s2_113767, fuel2_113558->v)); }))) {
{
(void)({ const Value t276624[] = {X_113758->v, Value(y2_113749)}; call(level2_113560->v, undefined, t276624, uint32_t(2)); });
(void)({ const Value t276625 = TX(12); set(x_113515, NM(27), t276625, SITE(183995)); t276625; });
}
}
(void)({ const Value t276626[] = {x_113515, s2_113767, ({ Value t276627 = X_113758->v; add(t276627, Value((truthy(sign4_113769) ? 16.0 : 0.0))); }), Value(y2_113749), Value((equal(c2_113768, get(G.C_30, NM(32), SITE(183996))) ? 4.0 : 1.0))}; call(G.ink_55, undefined, t276626, uint32_t(5)); });
}
}
(void)(X_113758->v = ({ Value t276628 = X_113758->v; add(t276628, add(f19863(element(L5_113750, k_113770), x_113515), Value(gap3_113757))); }));
return undefined;
}
// picture 169318
Value w19945(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_114048 = c[0]; 
(void)({ const Value t277305 = get(self, NM(1039), SITE(184619)); ({ const Value t277306[] = {now4_114048}; invoke(t277305, NM(1311), SITE(184620), t277306, uint32_t(1)); }); });
Value still13_114049 = ({ const Value t277307 = get(self, NM(171), SITE(184621)); invoke(t277307, NM(780), SITE(184622), nullptr, uint32_t(0)); }); double dt_114050 = Jmin(0.05, (num(get(get(self, NM(1039), SITE(184623)), NM(2647), SITE(184624))) / 1000.0));
(void)({ const double t277308 = (truthy(still13_114049) ? 0.0 : dt_114050); set(self, NM(2647), Value(t277308), SITE(184625)); t277308; });
Value to2_114051 = ({ const Value t277309 = get(self, NM(1572), SITE(184626)); !t277309.none() ? t277309 : get(self, NM(2139), SITE(184627)); }); Value was_114052 = get(self, NM(81), SITE(184628));
if (truthy(({ const bool t277311 = ({ Value t277310 = get(self, NM(1572), SITE(184629)); !equal(t277310, ({ 0.0; undefined; })); }); t277311 ? Value(t277311) : still13_114049; }))) {
(void)({ const Value t277312 = to2_114051; set(self, NM(81), t277312, SITE(184630)); t277312; });
} else {
{
(void)({ const Value t277313 = self; const Value t277315 = get(t277313, NM(81), SITE(184631)); const Value t277316 = add(t277315, Value(((num(to2_114051) - num(get(self, NM(81), SITE(184632)))) * (1.0 - std::exp(((-dt_114050) / 0.075)))))); set(t277313, NM(81), t277316, SITE(184633)); t277316; });
if ((std::fabs((num(to2_114051) - num(get(self, NM(81), SITE(184634))))) < 0.0015)) {
(void)({ const Value t277317 = to2_114051; set(self, NM(81), t277317, SITE(184635)); t277317; });
}
}
}
if (!equal(get(self, NM(81), SITE(184636)), was_114052)) {
(void)({ const Value t277318 = self; invoke(t277318, NM(1305), SITE(184637), nullptr, uint32_t(0)); });
}
(void)({ const Value t277319 = self; invoke(t277319, NM(4280), SITE(184638), nullptr, uint32_t(0)); });
(void)({ const Value t277320 = self; invoke(t277320, NM(1961), SITE(184639), nullptr, uint32_t(0)); });
if (equal(get(self, NM(81), SITE(184640)), to2_114051)) {
{
if (truthy(get(self, NM(2978), SITE(184641)))) {
{
(void)({ const bool t277321 = false; set(self, NM(2978), Value(t277321), SITE(184642)); t277321; });
(void)({ Value t277323; t277323 = ({ const Value t277324 = get(self, NM(171), SITE(184643)); const Value t277325 = get(t277324, NM(1878), SITE(184644)); if (t277325.none()) goto L277322; call(t277325, t277324, nullptr, uint32_t(0)); }); L277322: t277323; });
}
}
(void)({ const Value t277326 = self; ({ const Value t277327[] = {({ const Value t277328[] = {Value((num(get(get(self, NM(1039), SITE(184645)), NM(2647), SITE(184646))) * 0.25)), Value(4.0), Value(12.0)}; call(G.clamp37_5587, undefined, t277328, uint32_t(3)); })}; invoke(t277326, NM(4281), SITE(184647), t277327, uint32_t(1)); }); });
}
}
if (truthy(get(element(get(self, NM(4277), SITE(184648)), 0.0), NM(1162), SITE(184649)))) {
return undefined;
}
(void)({ const Value t277329 = self; const Value t277331 = get(t277329, NM(174), SITE(184650)); const Value t277332 = add(t277331, Value((truthy(still13_114049) ? 0.0 : dt_114050))); set(t277329, NM(174), t277332, SITE(184651)); t277332; });
Value m3_114053 = ((equal(get(self, NM(1225), SITE(184653)), TX(767)) || equal(get(self, NM(1225), SITE(184654)), TX(14829))) ? f5533((truthy(still13_114049) ? Value(1.5) : get(self, NM(174), SITE(184652)))) : null); Value A3_114054 = ({ const Value t277333 = get(get(get(self, NM(171), SITE(184655)), NM(1232), SITE(184656)), NM(2663), SITE(184657)); truthy(t277333) ? t277333 : Value(0.0); });
Value turn8_114055 = Value(0.0);
if (truthy(m3_114053)) {
{
(void)(turn8_114055 = get(m3_114053, NM(639), SITE(184658)));
(void)({ const Value t277334 = get(m3_114053, NM(776), SITE(184659)); set(self, NM(7), t277334, SITE(184660)); t277334; });
(void)({ const double t277335 = 0.0; set(self, NM(2876), Value(t277335), SITE(184661)); t277335; });
Value q2_114056 = f5533(add((truthy(still13_114049) ? Value(1.5) : get(self, NM(174), SITE(184662))), Value(0.05)));
(void)({ const double t277337 = (({ Value t277336 = get(q2_114056, NM(776), SITE(184663)); (num(t277336) - num(get(m3_114053, NM(776), SITE(184664)))); }) / 0.05); set(self, NM(847), Value(t277337), SITE(184665)); t277337; });
}
} else {
{
(void)(turn8_114055 = (equal(get(self, NM(1225), SITE(184668)), TX(5129)) ? ({ const Value t277338[] = {A3_114054, Value((-50.0)), Value(50.0)}; call(G.clamp37_5587, undefined, t277338, uint32_t(3)); }) : Value((({ Value t277339 = get(self, NM(776), SITE(184666)); (num(t277339) - num(get(self, NM(7), SITE(184667)))); }) * 16.0))));
if (((equal(get(self, NM(1225), SITE(184669)), TX(5129)) && (std::fabs(num(A3_114054)) < 6.0)) && equal(get(self, NM(2250), SITE(184670)), TX(3020)))) {
(void)({ const Value t277340 = self; ({ const Value t277341[] = {TX(272)}; invoke(t277340, NM(2355), SITE(184671), t277341, uint32_t(1)); }); });
}
double near14_114057 = ((equal(get(self, NM(1225), SITE(184672)), TX(5129)) && (std::fabs(num(A3_114054)) < G.MARK2_5592)) ? ((num(A3_114054) / G.MARK2_5592) * 0.1) : 0.0); Value goal_114058 = ({ Value t277343 = ({ const Value t277342[] = {add(get(self, NM(776), SITE(184673)), Value(near14_114057)), Value((-0.05)), Value(2.05)}; call(G.clamp37_5587, undefined, t277342, uint32_t(3)); }); add(t277343, Value((num(get(self, NM(2783), SITE(184674))) * 0.16))); });
(void)({ const Value t277344 = self; const Value t277346 = get(t277344, NM(2783), SITE(184675)); const double t277347 = (num(t277346) * std::exp(((-dt_114050) / 0.12))); set(t277344, NM(2783), Value(t277347), SITE(184676)); t277347; });
if (truthy(still13_114049)) {
{
(void)({ const Value t277348 = get(self, NM(776), SITE(184677)); set(self, NM(7), t277348, SITE(184678)); t277348; });
(void)({ const double t277349 = 0.0; set(self, NM(2876), Value(t277349), SITE(184679)); t277349; });
}
} else {
{ double i_114059 = 0.0;
for (; (i_114059 < 4.0); (i_114059 = (i_114059 + 1.0))) {
{
double d_114060 = (dt_114050 / 4.0);
(void)({ const Value t277351 = self; const Value t277353 = get(t277351, NM(2876), SITE(184680)); const Value t277354 = add(t277353, Value((({ double t277355 = ((num(goal_114058) - num(get(self, NM(7), SITE(184681)))) * 34.0); (t277355 - (num(get(self, NM(2876), SITE(184682))) * 11.0)); }) * d_114060))); set(t277351, NM(2876), t277354, SITE(184683)); t277354; });
(void)({ const Value t277356 = self; const Value t277358 = get(t277356, NM(7), SITE(184684)); const Value t277359 = add(t277358, Value((num(get(self, NM(2876), SITE(184685))) * d_114060))); set(t277356, NM(7), t277359, SITE(184686)); t277359; });
}
} }
}
(void)({ const Value t277360 = get(self, NM(2876), SITE(184687)); set(self, NM(847), t277360, SITE(184688)); t277360; });
}
}
if (!truthy(still13_114049)) {
(void)({ const Value t277361 = self; const Value t277363 = get(t277361, NM(474), SITE(184689)); const Value t277364 = add(t277363, Value((33.0 * dt_114050))); set(t277361, NM(474), t277364, SITE(184690)); t277364; });
}
(void)({ const Value t277365 = turn8_114055; set(self, NM(1990), t277365, SITE(184691)); t277365; });
(void)({ const Value t277366 = self; ({ const Value t277367[] = {turn8_114055}; invoke(t277366, NM(451), SITE(184692), t277367, uint32_t(1)); }); });
return undefined;
}
// X 169379
double f19947(double o_114092, Value z_114093, double vx_114070, double eye5_114082, double bend4_114078, double K2_114080) { 
return (vx_114070 + ((((o_114092 - eye5_114082) + (((bend4_114078 * num(z_114093)) * num(z_114093)) * 0.5)) * K2_114080) / num(z_114093)));
}
// layout3 169625
Value w19963(const Call& c) { Globals& G = *now_; (void)c;     Value t277641 = c[0]; if (t277641.undef()) t277641 = Value(0.0); Value steer3_114204 = t277641; Value t277642 = c[1]; if (t277642.undef()) t277642 = Value(1.0); Value feet4_114205 = t277642; 
Value m3_114206 = element(G.STEERS_5613, steer3_114204); Value x_114207 = (equal(steer3_114204, Value(2.0)) ? TX(14887) : TX(14888));
return (equal(feet4_114205, Value(2.0)) ? ({ Obj* t277643 = object(10); copyInto(t277643, m3_114206); t277643->put(NM(2151), TX(14889)); t277643->put(NM(392), TX(14890)); t277643->put(NM(1516), TX(14891)); t277643->put(NM(2051), TX(11806)); t277643->put(NM(98), add(x_114207, TX(114))); t277643->put(NM(1760), add(x_114207, TX(2973))); t277643->put(NM(551), TX(5245)); t277643->put(NM(1012), TX(5241)); t277643->put(NM(1850), TX(5242)); Value{t277643}; }) : (equal(feet4_114205, Value(3.0)) ? ({ Obj* t277644 = object(9); copyInto(t277644, m3_114206); t277644->put(NM(2027), TX(5245)); t277644->put(NM(392), TX(14890)); t277644->put(NM(2151), TX(14889)); t277644->put(NM(1516), TX(14892)); t277644->put(NM(551), TX(11806)); t277644->put(NM(98), TX(14893)); t277644->put(NM(1012), TX(5241)); t277644->put(NM(1850), TX(5242)); Value{t277644}; }) : m3_114206));
}
// function 169781
Value w19992(const Call& c) { (void)c;     Value i_114272 = c[0]; 
return Value(less(i_114272, Value(0.0), 3));
}
// hit 169932
Value w20005(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_114310 = c[0]; Value s2_114311 = c[1]; Value w_114312 = c[2]; Value t278041 = c[3]; if (t278041.undef()) t278041 = Value(0.0); Value after_114313 = t278041; 
(void)({ const Value t278042 = get(self, NM(1985), SITE(185250)); ({ const Value t278043[] = {made(SHAPE(2782), {({ Value t278044 = get(self, NM(790), SITE(185251)); add(t278044, Value((num(after_114313) / 1000.0))); }), ({ Value t278045 = get(self, NM(790), SITE(185252)); add(t278045, Value((num(add(after_114313, ms_114310)) / 1000.0))); }), s2_114311, w_114312})}; invoke(t278042, NM(2), SITE(185253), t278043, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(1985), SITE(185254)), SITE(185255)), Value(12.0), 1)) {
(void)({ const Value t278046 = get(self, NM(1985), SITE(185256)); invoke(t278046, NM(224), SITE(185257), nullptr, uint32_t(0)); });
}
return undefined;
}
// test 169944
Value w20007(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t278052 = Value(array()); set(self, NM(1985), t278052, SITE(185263)); t278052; });
(void)({ const Value t278053 = self; ({ const Value t278054[] = {Value(350.0), Value(0.8), Value(0.0)}; invoke(t278053, NM(1075), SITE(185264), t278054, uint32_t(3)); }); });
(void)({ const Value t278055 = self; ({ const Value t278056[] = {Value(350.0), Value(0.0), Value(0.8), Value(550.0)}; invoke(t278055, NM(1075), SITE(185265), t278056, uint32_t(4)); }); });
(void)({ const Value t278057 = self; ({ const Value t278058[] = {Value(80.0), Value(0.9), Value(0.5), Value(1100.0)}; invoke(t278057, NM(1075), SITE(185266), t278058, uint32_t(4)); }); });
(void)({ const Value t278059 = self; ({ const Value t278060[] = {Value(80.0), Value(0.9), Value(0.5), Value(1400.0)}; invoke(t278059, NM(1075), SITE(185267), t278060, uint32_t(4)); }); });
{ double i_114314 = 0.0;
for (; (i_114314 < 9.0); (i_114314 = (i_114314 + 1.0))) {
(void)({ const Value t278062 = self; ({ const Value t278063[] = {Value(45.0), Value(0.15), Value(0.7), Value((1750.0 + (i_114314 * 75.0)))}; invoke(t278062, NM(1075), SITE(185268), t278063, uint32_t(4)); }); });
} }
return undefined;
}
// function 170737
Value w20051(const Call& c) { Globals& G = *now_; (void)c;   const Value X_114568 = c.fn->held_()[0];  Value p2_114583 = c[0]; 
return ({ const Value t279020[] = {p2_114583, X_114568}; construct(G.Fed_5648, t279020, uint32_t(2)); });
}
// none 171858
Value w20136(const Call& c) { (void)c;      
return TX(15060);
}
// none 172030
Value w20189(const Call& c) { (void)c;     Value x_114840 = c[0]; Value D11_114841 = c[1]; 
(void)f5671(x_114840, TX(2), D11_114841);
return (equal(get(get(x_114840, NM(116), SITE(186989)), NM(2209), SITE(186990)), TX(3232)) ? TX(15291) : TX(15292));
}
// tease 172069
Value w20197(const Call& c) { (void)c;      
return TX(15338);
}
// log 172076
Value w20201(const Call& c) { (void)c;     Value x_114849 = c[0]; Value k_114850 = c[1]; 
return (equal(k_114850, TX(3239)) ? TX(15354) : glue({TX(15355), element(made(SHAPE(2803), {TX(15356), TX(15357), TX(15358)}), k_114850)}));
}
// ask 172225
Value w20253(const Call& c) { Globals& G = *now_; (void)c;     Value x_114890 = c[0]; 
return listed({TX(2), listed({(truthy(({ const Value t279610[] = {x_114890}; call(G.know_5688, undefined, t279610, uint32_t(1)); })) ? listed({TX(3231), TX(15501), glue({({ const Value t279609[] = {G.FOOT4_5682}; call(G.cap2_5684, undefined, t279609, uint32_t(1)); }), TX(2883)})}) : listed({TX(15502), TX(15503), TX(15504)})), listed({TX(2650), TX(15505), TX(15506)})})});
}
// log 172388
Value w20289(const Call& c) { (void)c;      
return TX(15674);
}
// bikey 173231
Value w20417(const Call& c) { Globals& G = *now_; (void)c;     Value i_115093 = c[0]; 
return Value(equal(({ const Value t279794[] = {i_115093}; call(G.kindOf8_5752, undefined, t279794, uint32_t(1)); }), TX(772)));
}
// flatK 173484
Value w20471(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115190 = c[0]; Value e_115191 = c[1]; Value i_115192 = c[2]; Value dist_115193 = c[3]; 
return (truthy(({ const Value t279969[] = {s2_115190, e_115191, dist_115193}; call(G.flat10_5833, undefined, t279969, uint32_t(3)); })) ? ({ const Value t279968[] = {i_115192}; call(G.shortK_5831, undefined, t279968, uint32_t(1)); }) : Value(1.0));
}
// function 173601
Value w20501(const Call& c) { (void)c;     const Value t280082 = listOf(c[0]); Value n3_115257 = element(t280082, 0.0); Value name_115258 = element(t280082, 1.0); Value note2_115259 = element(t280082, 2.0); Value price2_115260 = element(t280082, 3.0); Value joke_115261 = element(t280082, 4.0); Value too_115262 = element(t280082, 5.0); 
return made(SHAPE(2822), {n3_115257, name_115258, note2_115259, price2_115260, Value(!!truthy(joke_115261)), listed({TX(2743), too_115262}), Value(true)});
}
// function 173636
Value w20525(const Call& c) { (void)c;     Value q2_115295 = c[0]; 
return Value(!truthy(({ const Value t280163 = regex(TX(15936), ""); ({ const Value t280164[] = {get(q2_115295, NM(442), SITE(187578))}; invoke(t280163, NM(72), SITE(187579), t280164, uint32_t(1)); }); })));
}
// b 174071
Value w20638(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115408 = c[0]; 
return listed({({ const Value t280379[] = {({ Value t280381; t280381 = ({ const Value t280384 = ({ const Value t280382 = get(s2_115408, NM(1512), SITE(187756)); ({ const Value t280383[] = {Value(function(w20639, "", 1, {s2_115408}, 2))}; invoke(t280382, NM(208), SITE(187757), t280383, uint32_t(1)); }); }); if (t280384.none()) goto L280380; get(t280384, NM(495), SITE(187758)); }); L280380: t280381; }), TX(15997), TX(15998)}; call(G.by2_5756, undefined, t280379, uint32_t(3)); }), TX(15999)});
}
// skyText 175054
Value w20776(const Call& c) { (void)c;     Value e_115751 = c[0]; 
return (equal(({ Value t281669; t281669 = ({ const Value t281670 = get(e_115751, NM(602), SITE(188739)); if (t281670.none()) goto L281668; get(t281670, NM(489), SITE(188740)); }); L281668: t281669; }), TX(3556)) ? TX(16235) : (equal(({ Value t281666; t281666 = ({ const Value t281667 = get(e_115751, NM(602), SITE(188737)); if (t281667.none()) goto L281665; get(t281667, NM(489), SITE(188738)); }); L281665: t281666; }), TX(3557)) ? TX(16236) : TX(2)));
}
// gain 175292
Value w20794(const Call& c) { (void)c;     Value s2_115787 = c[0]; Value e_115788 = c[1]; Value id_115789 = c[2]; Value p_115790 = c[3]; 
Value l_115791 = ({ Value t281751; t281751 = ({ const Value t281753 = ({ Value t281752 = get(s2_115787, NM(2288), SITE(188803)); element(t281752, get(e_115788, NM(2309), SITE(188804))); }); if (t281753.none()) goto L281750; element(t281753, id_115789); }); L281750: t281751; }); double k_115792 = (std::ceil((num(get(s2_115787, NM(2135), SITE(188805))) / 2.0)) - 1.0);
if (truthy(l_115791)) {
(void)({ const Value t281755 = add(({ const Value t281754 = element(l_115791, k_115792); truthy(t281754) ? t281754 : Value(0.0); }), p_115790); put(l_115791, Value(k_115792), t281755); t281755; });
}
return undefined;
}
// f 176412
Value w21000(const Call& c) { (void)c;     Value v_116185 = c[0]; Value t283330 = c[1]; if (t283330.undef()) t283330 = Value(3.0); Value d_116186 = t283330; 
return (looseEqual(v_116185, null) ? TX(2920) : ({ const Value t283331 = v_116185; ({ const Value t283332[] = {d_116186}; invoke(t283331, NM(437), SITE(190428), t283332, uint32_t(1)); }); }));
}
// DEEP 176822
Value w21066(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.DEEP5_6020);
}
// plan 176827
Value w21071(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan4_8342;
}
// rng2 177077
Value w21079(const Call& c) { (void)c;     Box* s2_116391 = box(c[0]); 
return Value(function(w21080, "", 0, {Value(reinterpret_cast<uint64_t>(s2_116391), 0)}, 2));
}
// function 177445
Value w21119(const Call& c) { Globals& G = *now_; (void)c;   const double u_116469 = num(c.fn->held_()[0]);  Value p_116472 = c[0]; 
if ((u_116469 < 0.52)) {
(void)({ const Value t284157 = p_116472; ({ const Value t284158[] = {Value(0.0), Value((0.16 - ((4.9 * u_116469) * u_116469))), Value(0.008), Value(0.014), TX(16774), Value(0.0)}; invoke(t284157, NM(549), SITE(191510), t284158, uint32_t(6)); }); });
} else {
if ((u_116469 < 1.1)) {
{
double f3_116473 = ((u_116469 - 0.52) / 0.58);
(void)({ const Value t284159 = p_116472; ({ const Value t284160[] = {Value(0.0), Value(((-G.DEEP5_6020) + 0.2)), Value((0.12 * f3_116473)), Value((0.02 * f3_116473)), Value(0.0), glue({TX(16775), Value((0.6 * (1.0 - f3_116473))), TX(22)})}; invoke(t284159, NM(549), SITE(191511), t284160, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 177844
Value w21154(const Call& c) { (void)c;   const Value c2_116607 = c.fn->held_()[0];  Value p_116614 = c[0]; 
return ({ const Value t284557 = p_116614; ({ const Value t284558[] = {add(TX(16798), get(get(c2_116607, NM(103), SITE(191863)), NM(4376), SITE(191864))), Value(0.0), Value(0.0), Value((11.0 / num(get(get(c2_116607, NM(789), SITE(191865)), NM(152), SITE(191866))))), TX(4220)}; invoke(t284557, NM(174), SITE(191867), t284558, uint32_t(5)); }); });
}
// function 179050
Value w21339(const Call& c) { (void)c;   const Value i_117026 = c.fn->held_()[0]; const Value s2_117032 = c.fn->held_()[1];  Value p2_117039 = c[0]; 
return f2051(p2_117039, i_117026, ({ Obj* t285551 = object(2); t285551->put(NM(239), Value(0.0)); copyInto(t285551, s2_117032); Value{t285551}; }));
}
// function 179677
Value w21452(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117174 = c.fn->held_()[0]; const Value P15_117176 = c.fn->held_()[1]; const double L5_117179 = num(c.fn->held_()[2]); const double u_117175 = num(c.fn->held_()[3]);  Value p_117182 = c[0]; 
return ({ const Value t285966 = p_117182; ({ const Value t285967[] = {({ Value t285968 = listed({Value(20.0), Value(9.0), Value(28.0), Value(45.0), Value(13.0)}); element(t285968, Jmod(std::floor((num(get(c2_117174, NM(174), SITE(192930))) / 27.0)), 5.0)); }), ({ const Value t285969[] = {Value((num(get(P15_117176, NM(12), SITE(192931))) - 2.6)), add(add(get(P15_117176, NM(12), SITE(192932)), Value(L5_117179)), Value(1.0)), Value(u_117175)}; call(G.mix22_6142, undefined, t285969, uint32_t(3)); }), Value(0.0), Value(0.42), made(SHAPE(1873), {Value(0.0), Value(1.0), Value((u_117175 * 60.0))})}; invoke(t285966, NM(1141), SITE(192933), t285967, uint32_t(5)); }); });
}
// function 180437
Value w21532(const Call& c) { (void)c;   const double o_117401 = num(c.fn->held_()[0]);  Value p2_117405 = c[0]; 
(void)({ const Value t286643 = p2_117405; ({ const Value t286644[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.3))})}), TX(17066), Value(0.012)}; invoke(t286643, NM(117), SITE(193402), t286644, uint32_t(3)); }); });
(void)({ const Value t286645 = p2_117405; ({ const Value t286646[] = {Value((-0.02)), Value((-0.36)), Value(0.04), Value(0.07), TX(4445)}; invoke(t286645, NM(61), SITE(193403), t286646, uint32_t(5)); }); });
(void)({ const Value t286647 = p2_117405; ({ const Value t286648[] = {Value(0.0), Value((-0.4)), Value(0.045), ((o_117401 > 0.3) ? TX(16907) : TX(16762))}; invoke(t286647, NM(171), SITE(193404), t286648, uint32_t(4)); }); });
(void)({ const Value t286649 = p2_117405; ({ const Value t286650[] = {listed({listed({Value(0.09), Value(0.0)}), listed({Value(0.09), Value((-0.55))})}), TX(17067), Value(0.005)}; invoke(t286649, NM(117), SITE(193405), t286650, uint32_t(3)); }); });
(void)({ const Value t286651 = p2_117405; ({ const Value t286652[] = {Value(0.09), Value((-0.56)), Value(0.012), TX(4205)}; invoke(t286651, NM(171), SITE(193406), t286652, uint32_t(4)); }); });
if ((o_117401 > 0.3)) {
{
(void)({ const Value t286653 = p2_117405; ({ const Value t286654[] = {Value(0.0), Value((-0.4)), Value(0.6), listed({Value(255.0), Value(224.0), Value(150.0)}), Value((0.8 * o_117401))}; invoke(t286653, NM(524), SITE(193407), t286654, uint32_t(5)); }); });
(void)({ const Value t286655 = p2_117405; ({ const Value t286656[] = {Value(0.0), Value((-0.8)), Value(2.4), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.24 * o_117401)), Value(1.6)}; invoke(t286655, NM(524), SITE(193408), t286656, uint32_t(6)); }); });
}
}
return undefined;
}
// about 182790
Value w21782(const Call& c) { Globals& G = *now_; (void)c;     Value who3_118059 = c[0]; Value when2_118060 = c[1]; 
return ({ const Value t288246 = ({ const Value t288244 = G.LINES8_6292; ({ const Value t288245[] = {Value(function(w21783, "", 1, {who3_118059, when2_118060}, 2))}; invoke(t288244, NM(70), SITE(194450), t288245, uint32_t(1)); }); }); ({ const Value t288247[] = {Value(function(w21784, "", 1, {}, 2))}; invoke(t288246, NM(16), SITE(194451), t288247, uint32_t(1)); }); });
}
// where 182834
Value f21790(Value t_118077, double hole5_118074, Value a2_118073) { Globals& G = *now_; 
return ({ const Value t288255[] = {Value(hole5_118074), a2_118073, (less(t_118077, Value(4.0), 0) ? ({ const Value t288256[] = {Value((num(t_118077) / 4.0))}; call(G.clamp53_6295, undefined, t288256, uint32_t(1)); }) : Value((less(t_118077, Value(7.0), 0) ? 1.0 : (1.0 - num(({ const Value t288257[] = {Value(((num(t_118077) - 7.0) / 5.0))}; call(G.clamp53_6295, undefined, t288257, uint32_t(1)); }))))))}; call(G.mix27_6296, undefined, t288255, uint32_t(3)); });
}
// hush 183475
Value w21941(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_118476 = c[0]; 
Value q2_118477 = ({ const Value t289316 = get(self, NM(220), SITE(195340)); ({ const Value t289317[] = {who3_118476}; invoke(t289316, NM(75), SITE(195341), t289317, uint32_t(1)); }); });
if (!truthy(q2_118477)) {
return undefined;
}
(void)({ const Value t289318 = get(self, NM(220), SITE(195342)); ({ const Value t289319[] = {who3_118476}; invoke(t289318, NM(115), SITE(195343), t289319, uint32_t(1)); }); });
{ try {
Value t_118478 = get(get(self, NM(2219), SITE(195344)), NM(4038), SITE(195345));
(void)({ const Value t289321 = get(get(q2_118477, NM(296), SITE(195346)), NM(870), SITE(195347)); ({ const Value t289322[] = {Value(0.0), t_118478, Value(0.02)}; invoke(t289321, NM(4040), SITE(195348), t289322, uint32_t(3)); }); });
(void)({ const Value t289323 = get(q2_118477, NM(103), SITE(195349)); ({ const Value t289324[] = {add(t_118478, Value(0.12))}; invoke(t289323, NM(1154), SITE(195350), t289324, uint32_t(1)); }); });
}
 catch (Thrown& t289320) { (void)t289320; 
} }
return undefined;
}
// back 184162
Value w22026(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t290223 = null; set(self, NM(428), t290223, SITE(196239)); t290223; });
return undefined;
}
// function 184632
Value w22120(const Call& c) { (void)c;   const Value room9_118980 = c.fn->held_()[0];  Value b_118981 = c[0]; 
return ({ const Value t291189 = b_118981; ({ const Value t291190[] = {TX(5169), Value(equal(get(get(b_118981, NM(105), SITE(197196)), NM(673), SITE(197197)), room9_118980))}; invoke(t291189, NM(106), SITE(197198), t291190, uint32_t(2)); }); });
}
// function 185799
Value w22301(const Call& c) { Globals& G = *now_; (void)c;   const Value t_119532 = c.fn->held_()[0]; const double jolt_119539 = num(c.fn->held_()[1]); const Value car3_119535 = c.fn->held_()[2]; const Value c2_119531 = c.fn->held_()[3]; const double u_119536 = num(c.fn->held_()[4]); const Value T6_119533 = c.fn->held_()[5]; const Value L5_119534 = c.fn->held_()[6];  Value p2_119540 = c[0]; 
(void)({ const Value t292477 = p2_119540; ({ const Value t292478[] = {Value(1.32), Value(2.35), Value(0.62), Value(0.1)}; invoke(t292477, NM(239), SITE(198115), t292478, uint32_t(4)); }); });
double door5_119541 = ({ Value t292481 = ({ const Value t292479[] = {t_119532, Value(3.35), Value(3.75)}; call(G.st3_6414, undefined, t292479, uint32_t(3)); }); (num(t292481) - num(({ const Value t292480[] = {t_119532, Value((G.SIT2_6436 + 0.1)), Value((G.SIT2_6436 + 0.35))}; call(G.st3_6414, undefined, t292480, uint32_t(3)); }))); }); bool sat_119542 = less(t_119532, Value(G.SIT2_6436), 1);
(void)({ const Value t292482[] = {p2_119540, Value(0.0), Value(0.0), Value(function(w22302, "", 2, {Value(jolt_119539), car3_119535, Value(door5_119541), Value(sat_119542), c2_119531}, 2))}; call(G.px2_6421, undefined, t292482, uint32_t(4)); });
if (((u_119536 < 1.0) || less(t_119532, Value(G.PULL_6435), 1))) {
(void)({ const Value t292483[] = {p2_119540, Value((less(t_119532, Value(0.0), 2) ? 0.0 : u_119536)), T6_119533}; call(G.cloth3_6443, undefined, t292483, uint32_t(3)); });
}
(void)({ const Value t292484[] = {p2_119540, c2_119531, Value(false)}; call(G.hens_6446, undefined, t292484, uint32_t(3)); });
if ((less(t_119532, Value(G.SIT2_6436), 0) && less(L5_119534, Value(0.01), 1))) {
{
Value m3_119548 = undefined;
if (less(t_119532, Value(2.75), 0)) {
{
double x_119549 = ((-1.36) - (0.28 * u_119536));
(void)(m3_119548 = made(SHAPE(3058), {Value(x_119549), Value(1.0), (less(t_119532, Value(G.PULL_6435), 0) ? TX(500) : TX(1383)), t_119532, Value((-0.04))}));
if ((u_119536 < 0.97)) {
(void)({ Value t292485 = m3_119548; f6114(t292485, Value(((-1.1) - (0.3 * u_119536))), Value(1.04), made(SHAPE(1013), {Value(1.0)})); });
} else {
(void)({ const Value t292486 = TX(1209); set(m3_119548, NM(361), t292486, SITE(198116)); t292486; });
}
}
} else {
(void)(m3_119548 = ({ Value t292487 = listed({listed({Value(2.75), Value((-1.64)), TX(500)}), listed({Value(3.95), Value(1.05), TX(500), made(SHAPE(273), {Value(1.0)})}), listed({Value(9.0), Value(1.05), TX(500), made(SHAPE(273), {Value(1.0)})})}); f6113(t_119532, TX(3345), t292487, made(SHAPE(3059), {Value((-0.06))})); }));
}
if (less(t_119532, Value(3.95), 1)) {
{
Value q2_119550 = ({ const Value t292488[] = {t_119532, Value(3.95), Value(G.SIT2_6436)}; call(G.st3_6414, undefined, t292488, uint32_t(3)); });
(void)(m3_119548 = made(SHAPE(3060), {Value((1.05 + (0.2 * num(q2_119550)))), Value(((-0.06) + (0.1 * num(q2_119550)))), Value(1.0), TX(500), made(SHAPE(3061), {({ const Value t292489[] = {Value(0.9), Value(0.62), q2_119550}; call(G.mix31_6412, undefined, t292489, uint32_t(3)); }), Value((0.45 * num(q2_119550))), listed({listed({Value((0.1 + (0.2 * num(q2_119550)))), Value((0.12 * num(q2_119550)))}), listed({Value((-0.05)), Value(0.0)})})})}));
}
}
(void)({ const Value t292490[] = {p2_119540, m3_119548, G.UNCLE_6434, T6_119533}; call(G.who2_6423, undefined, t292490, uint32_t(4)); });
}
}
if (less(L5_119534, Value(1.0), 0)) {
{
(void)({ Value t292492 = get(p2_119540, NM(7), SITE(198117)); ({ const Value t292491 = glue({TX(17491), Value((0.93 * (1.0 - num(L5_119534)))), TX(22)}); set(t292492, NM(27), t292491, SITE(198118)); t292491; }); });
(void)({ const Value t292493 = get(p2_119540, NM(7), SITE(198119)); ({ const Value t292494[] = {Value(G.D0_6439), Value(G.FLOOR4_6442), Value(({ double t292495 = G.D1_6440; (t292495 - G.D0_6439); })), Value(({ double t292496 = G.DH2_6441; (t292496 - G.FLOOR4_6442); }))}; invoke(t292493, NM(46), SITE(198120), t292494, uint32_t(4)); }); });
}
}
return undefined;
}
// function 186253
Value w22368(const Call& c) { (void)c;     Value u_119805 = c[0]; 
return listed({Value((0.032 - (num(u_119805) * 0.07))), Value(((-0.008) + (0.003 * std::sin((num(u_119805) * 5.0)))))});
}
// function 186408
Value w22388(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_119833 = c[0]; 
return Value(({ Value t293368 = get(q2_119833, NM(80), SITE(198731)); equal(t293368, get(self, NM(220), SITE(198732))); }));
}
// frame 187288
Value w22497(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_120361 = c[0]; 
if (truthy(({ const Value t294630 = ({ const Value t294629 = ({ const bool t294624 = !truthy(get(get(self, NM(476), SITE(199803)), NM(2017), SITE(199804))); t294624 ? Value(t294624) : get(global(NM(5), SITE(199805)), NM(1162), SITE(199806)); }); truthy(t294629) ? t294629 : ({ Value t294626; t294626 = ({ const Value t294627 = get(self, NM(3866), SITE(199807)); const Value t294628 = get(t294627, NM(3167), SITE(199808)); if (t294628.none()) goto L294625; call(t294628, t294627, nullptr, uint32_t(0)); }); L294625: t294626; }); }); truthy(t294630) ? t294630 : Value(!truthy(get(self, NM(550), SITE(199809)))); }))) {
return undefined;
}
Value w_120362 = get(get(self, NM(186), SITE(199810)), NM(3855), SITE(199811));
if (!truthy(w_120362)) {
return undefined;
}
if ((!equal(w_120362, get(self, NM(4), SITE(199812))) || ({ Value t294631 = get(self, NM(2824), SITE(199813)); !equal(t294631, global(NM(422), SITE(199814))); }))) {
{
(void)({ const Value t294632 = w_120362; set(self, NM(4), t294632, SITE(199815)); t294632; });
(void)({ const Value t294633 = global(NM(422), SITE(199816)); set(self, NM(2824), t294633, SITE(199817)); t294633; });
(void)({ const Value t294634 = null; set(self, NM(481), t294634, SITE(199818)); t294634; });
(void)({ const bool t294635 = true; set(self, NM(1394), Value(t294635), SITE(199819)); t294635; });
}
}
if (truthy(({ const Value t294636 = get(self, NM(1136), SITE(199820)); !truthy(t294636) ? t294636 : get(self, NM(780), SITE(199821)); }))) {
(void)({ const Value t294637 = self; invoke(t294637, NM(1761), SITE(199822), nullptr, uint32_t(0)); });
}
if (!truthy(get(self, NM(1136), SITE(199823)))) {
{
if (truthy(get(self, NM(1394), SITE(199824)))) {
{
(void)({ const bool t294638 = false; set(self, NM(1394), Value(t294638), SITE(199825)); t294638; });
(void)({ const Value t294639 = self; invoke(t294639, NM(451), SITE(199826), nullptr, uint32_t(0)); });
}
}
if (less(get(self, NM(48), SITE(199827)), Value(0.0), 1)) {
{
(void)({ const Value t294640 = self; const Value t294642 = get(t294640, NM(48), SITE(199828)); const double t294643 = (num(t294642) - num(dt_120361)); set(t294640, NM(48), Value(t294643), SITE(199829)); t294643; });
(void)({ Value t294645; t294645 = ({ const Value t294646 = get(get(self, NM(3866), SITE(199830)), NM(1117), SITE(199831)); if (t294646.none()) goto L294644; ({ const Value t294647[] = {Value(array())}; invoke(t294646, NM(1311), SITE(199832), t294647, uint32_t(1)); }); }); L294644: t294645; });
}
}
return undefined;
}
}
Value wait_120363 = ({ const Value t294649 = add(({ const Value t294648 = get(self, NM(1074), SITE(199833)); truthy(t294648) ? t294648 : Value(0.0); }), dt_120361); set(self, NM(1074), t294649, SITE(199834)); t294649; });
if (less(wait_120363, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t294650 = 0.0; set(self, NM(1074), Value(t294650), SITE(199835)); t294650; });
Value snd_120364 = get(get(self, NM(3866), SITE(199836)), NM(1117), SITE(199837));
(void)({ Value t294652; t294652 = ({ const Value t294653 = snd_120364; if (t294653.none()) goto L294651; ({ const Value t294654[] = {TX(4395), get(self, NM(2130), SITE(199838))}; invoke(t294653, NM(137), SITE(199839), t294654, uint32_t(2)); }); }); L294651: t294652; });
(void)({ const Value t294655 = self; const Value t294657 = get(t294655, NM(174), SITE(199840)); const Value t294658 = add(t294657, Value(Jmin(num(wait_120363), 0.1))); set(t294655, NM(174), t294658, SITE(199841)); t294658; });
(void)({ const bool t294659 = true; set(self, NM(1394), Value(t294659), SITE(199842)); t294659; });
(void)({ const double t294660 = 2.0; set(self, NM(48), Value(t294660), SITE(199843)); t294660; });
while ((({ Value t294661 = get(self, NM(4035), SITE(199844)); less(t294661, lengthOf(get(get(self, NM(876), SITE(199845)), NM(2357), SITE(199846)), SITE(199847)), 0); }) && ({ Value t294664 = element(({ Value t294662 = get(get(self, NM(876), SITE(199848)), NM(2357), SITE(199849)); element(t294662, get(self, NM(4035), SITE(199850))); }), 0.0); less(t294664, ({ Value t294663 = get(self, NM(174), SITE(199851)); add(t294663, Value(G.AHEAD4_6327)); }), 2); }))) {
{
const Value t294670 = listOf(({ Value t294669 = get(get(self, NM(876), SITE(199852)), NM(2357), SITE(199853)); element(t294669, ({ const Value t294665 = self; const double t294667 = num(get(t294665, NM(4035), SITE(199854))); const double t294668 = (t294667 + 1.0); set(t294665, NM(4035), Value(t294668), SITE(199855)); t294667; })); })); Value at19_120365 = element(t294670, 0.0); Value k_120366 = element(t294670, 1.0); Value dB_120367 = element(t294670, 2.0); Value side8_120368 = element(t294670, 3.0); Value t294671 = element(t294670, 4.0); if (t294671.undef()) t294671 = Value(0.0); Value behind6_120369 = t294671; Value till2_120370 = element(t294670, 5.0);
if (truthy(snd_120364)) {
{
(void)({ const Value t294672 = (truthy(behind6_120369) ? TX(3122) : TX(4395)); set(snd_120364, NM(673), t294672, SITE(199856)); t294672; });
(void)({ const Value t294673 = snd_120364; ({ const Value t294674[] = {k_120366, dB_120367, side8_120368, Value(function(w22498, "", 0, {at19_120365, self}, 2)), (truthy(till2_120370) ? Value(function(w22499, "", 0, {till2_120370, self}, 2)) : null), made(SHAPE(3068), {behind6_120369})}; invoke(t294673, NM(1107), SITE(199857), t294674, uint32_t(6)); }); });
}
}
}
}
(void)({ Value t294676; t294676 = ({ const Value t294677 = snd_120364; if (t294677.none()) goto L294675; ({ const Value t294678[] = {Value(array())}; invoke(t294677, NM(1311), SITE(199858), t294678, uint32_t(1)); }); }); L294675: t294676; });
(void)({ const Value t294679 = self; invoke(t294679, NM(1973), SITE(199859), nullptr, uint32_t(0)); });
(void)({ const Value t294680 = self; invoke(t294680, NM(451), SITE(199860), nullptr, uint32_t(0)); });
return undefined;
}
// function 187473
Value w22518(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120440 = c.fn->held_()[0];  Value p3_120442 = c[0]; 
(void)({ const Value t294907 = p3_120442; ({ const Value t294908[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), ({ const Value t294909 = p3_120442; ({ const Value t294910[] = {Value(0.0), Value(0.014), Value(0.0), Value(0.118), listed({Value(0.0), TX(17748)}), listed({Value(0.36), TX(17749)}), listed({Value(0.37), TX(17750)}), listed({Value(1.0), TX(17751)})}; invoke(t294909, NM(127), SITE(200037), t294910, uint32_t(8)); }); }), Value(0.0)}; invoke(t294907, NM(61), SITE(200038), t294908, uint32_t(6)); }); });
(void)({ const Value t294911 = p3_120442; ({ const Value t294912[] = {Value(0.045), Value(0.062), Value(0.02), TX(17752), Value(0.0)}; invoke(t294911, NM(171), SITE(200039), t294912, uint32_t(5)); }); });
(void)({ const Value t294913 = p3_120442; ({ const Value t294914[] = {Value(0.062), Value(0.058), Value(0.017), TX(17753), Value(0.0)}; invoke(t294913, NM(171), SITE(200040), t294914, uint32_t(5)); }); });
(void)({ const Value t294915 = p3_120442; ({ const Value t294916[] = {Value((-0.066)), Value(0.058), Value(0.018), TX(17754), Value(0.0)}; invoke(t294915, NM(171), SITE(200041), t294916, uint32_t(5)); }); });
(void)({ const Value t294917 = p3_120442; ({ const Value t294918[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.024), TX(17755), Value(0.0)}; invoke(t294917, NM(61), SITE(200042), t294918, uint32_t(6)); }); });
if (truthy(q2_120440)) {
{
double s2_120443 = 0.031; double big4_120444 = 60.0; Value c2_120445 = ({ const Value t294919 = global(NM(5), SITE(200043)); ({ const Value t294920[] = {TX(19)}; invoke(t294919, NM(41), SITE(200044), t294920, uint32_t(1)); }); });
(void)({ const double t294921 = (5.4 * big4_120444); set(c2_120445, NM(29), Value(t294921), SITE(200045)); t294921; });
(void)({ const double t294922 = (2.6 * big4_120444); set(c2_120445, NM(42), Value(t294922), SITE(200046)); t294922; });
Value o_120446 = ({ const Value t294923[] = {({ const Value t294924 = c2_120445; ({ const Value t294925[] = {TX(20)}; invoke(t294924, NM(43), SITE(200047), t294925, uint32_t(1)); }); }), Value(big4_120444)}; construct(G.Pen6_6490, t294923, uint32_t(2)); });
{ try {
(void)({ const Value t294927 = o_120446; ({ const Value t294928[] = {Value((num(get(c2_120445, NM(29), SITE(200048))) * 0.1)), Value((num(get(c2_120445, NM(42), SITE(200049))) * 0.86)), Value(function(w22519, "", 1, {q2_120440}, 2))}; invoke(t294927, NM(81), SITE(200050), t294928, uint32_t(3)); }); });
(void)({ const Value t294929 = get(p3_120442, NM(7), SITE(200051)); ({ const Value t294930[] = {get(get(p3_120442, NM(7), SITE(200052)), NM(1623), SITE(200053)), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t294929, NM(47), SITE(200054), t294930, uint32_t(5)); }); });
}
 catch (Thrown& t294926) { (void)t294926; 
} }
(void)({ const Value t294931 = get(p3_120442, NM(7), SITE(200055)); invoke(t294931, NM(35), SITE(200056), nullptr, uint32_t(0)); });
(void)({ const Value t294932 = get(p3_120442, NM(7), SITE(200057)); ({ const Value t294933[] = {Value(1.0), Value((-1.0))}; invoke(t294932, NM(188), SITE(200058), t294933, uint32_t(2)); }); });
(void)({ const Value t294934 = get(p3_120442, NM(7), SITE(200059)); ({ const Value t294935[] = {c2_120445, Value((-0.078)), Value((-(0.03 + ((2.6 * 0.86) * s2_120443)))), Value((5.4 * s2_120443)), Value((2.6 * s2_120443))}; invoke(t294934, NM(47), SITE(200060), t294935, uint32_t(5)); }); });
(void)({ const Value t294936 = get(p3_120442, NM(7), SITE(200061)); invoke(t294936, NM(40), SITE(200062), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 187569
Value w22539(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const double H7_120510 = num(c.fn->held_()[0]); const double W9_120509 = num(c.fn->held_()[1]); const double r4_120511 = num(c.fn->held_()[2]); const Value q2_120501 = c.fn->held_()[3]; const Value tip2_120508 = c.fn->held_()[4]; const Value arm3_120502 = c.fn->held_()[5];  Value p5_120517 = c[0]; 
(void)({ const Value t295090 = p5_120517; ({ const Value t295091[] = {Value(0.0), Value(H7_120510), Value(W9_120509), Value(r4_120511), TX(17780), G.INK19_6492, Value(0.002)}; invoke(t295090, NM(549), SITE(200160), t295091, uint32_t(7)); }); });
double n3_120518 = Jmin(20.0, std::ceil((num(get(q2_120501, NM(1534), SITE(200161))) / 250.0)));
if (less(tip2_120508, Value(0.5), 0)) {
{
(void)({ const Value t295092 = get(p5_120517, NM(7), SITE(200162)); invoke(t295092, NM(35), SITE(200163), nullptr, uint32_t(0)); });
(void)({ const Value t295093 = get(p5_120517, NM(7), SITE(200164)); invoke(t295093, NM(119), SITE(200165), nullptr, uint32_t(0)); });
(void)({ const Value t295094 = get(p5_120517, NM(7), SITE(200166)); ({ const Value t295095[] = {Value((-0.2)), Value((H7_120510 - 0.004)), Value(0.4), Value(0.4)}; invoke(t295094, NM(120), SITE(200167), t295095, uint32_t(4)); }); });
(void)({ const Value t295096 = get(p5_120517, NM(7), SITE(200168)); ({ const Value t295097[] = {Value(0.0), Value(H7_120510), Value((W9_120509 - 0.003)), Value((r4_120511 - 0.002)), Value(0.0), Value(0.0), G.TAU85_6491}; invoke(t295096, NM(324), SITE(200169), t295097, uint32_t(7)); }); });
(void)({ const Value t295098 = get(p5_120517, NM(7), SITE(200170)); invoke(t295098, NM(121), SITE(200171), nullptr, uint32_t(0)); });
{ Box* i_120520 = box(Value(0.0));
for (bool t295099 = false;; t295099 = true) { if (t295099) { i_120520 = box(i_120520->v); (i_120520->v = Value((num(i_120520->v) + 1.0)));
 } if (!less(i_120520->v, Value(n3_120518), 0)) break;
(void)({ const Value t295100 = p5_120517; ({ const Value t295101[] = {Value(((num(({ const Value t295102[] = {Value(11.0), i_120520->v}; call(G.hash_268, undefined, t295102, uint32_t(2)); })) - 0.5) * 0.088)), Value(({ double t295104 = ((H7_120510 + 0.016) + (0.03 * num(({ const Value t295103[] = {Value(12.0), i_120520->v}; call(G.hash_268, undefined, t295103, uint32_t(2)); })))); (t295104 + (0.0016 * num(i_120520->v))); })), Value(function(w22540, "", 1, {Value(reinterpret_cast<uint64_t>(i_120520), 0), self}, 2)), Value(((num(({ const Value t295105[] = {Value(13.0), i_120520->v}; call(G.hash_268, undefined, t295105, uint32_t(2)); })) - 0.5) * 0.42))}; invoke(t295100, NM(664), SITE(200172), t295101, uint32_t(4)); }); });
} }
if (truthy(arm3_120502)) {
(void)({ const Value t295106 = self; ({ const Value t295107[] = {p5_120517, arm3_120502, Value((-G.TIN6_6501))}; invoke(t295106, NM(1572), SITE(200173), t295107, uint32_t(3)); }); });
}
(void)({ const Value t295108 = get(p5_120517, NM(7), SITE(200174)); invoke(t295108, NM(40), SITE(200175), nullptr, uint32_t(0)); });
}
}
Value g_120519 = ({ const Value t295109 = p5_120517; ({ const Value t295110[] = {Value((-W9_120509)), Value(0.0), Value(W9_120509), Value(0.0), listed({Value(0.0), TX(17781)}), listed({Value(0.28), TX(17782)}), listed({Value(0.5), TX(17783)}), listed({Value(1.0), TX(17784)})}; invoke(t295109, NM(127), SITE(200176), t295110, uint32_t(8)); }); });
(void)({ const Value t295111 = get(p5_120517, NM(7), SITE(200177)); invoke(t295111, NM(119), SITE(200178), nullptr, uint32_t(0)); });
(void)({ const Value t295112 = get(p5_120517, NM(7), SITE(200179)); ({ const Value t295113[] = {Value((-W9_120509)), Value(H7_120510)}; invoke(t295112, NM(326), SITE(200180), t295113, uint32_t(2)); }); });
(void)({ const Value t295114 = get(p5_120517, NM(7), SITE(200181)); ({ const Value t295115[] = {Value(0.0), Value(H7_120510), Value(W9_120509), Value(r4_120511), Value(0.0), Value(M_PI), Value(0.0), Value(false)}; invoke(t295114, NM(324), SITE(200182), t295115, uint32_t(8)); }); });
(void)({ const Value t295116 = get(p5_120517, NM(7), SITE(200183)); ({ const Value t295117[] = {Value(W9_120509), Value(0.008)}; invoke(t295116, NM(276), SITE(200184), t295117, uint32_t(2)); }); });
(void)({ const Value t295118 = get(p5_120517, NM(7), SITE(200185)); ({ const Value t295119[] = {Value(0.0), Value(0.008), Value(W9_120509), Value(0.008), Value(0.0), Value(0.0), Value((-M_PI)), Value(true)}; invoke(t295118, NM(324), SITE(200186), t295119, uint32_t(8)); }); });
(void)({ const Value t295120 = get(p5_120517, NM(7), SITE(200187)); invoke(t295120, NM(277), SITE(200188), nullptr, uint32_t(0)); });
(void)({ const Value t295121 = g_120519; set(get(p5_120517, NM(7), SITE(200189)), NM(27), t295121, SITE(200190)); t295121; });
(void)({ const Value t295122 = get(p5_120517, NM(7), SITE(200191)); invoke(t295122, NM(204), SITE(200192), nullptr, uint32_t(0)); });
(void)({ const Value t295123 = p5_120517; ({ const Value t295124[] = {Value(1.0), Value(0.002)}; invoke(t295123, NM(190), SITE(200193), t295124, uint32_t(2)); }); });
for (Walk t295125(listed({Value(0.016), Value((H7_120510 - 0.02))})); t295125.next();) { Value y_120522 = t295125.now();
(void)({ const Value t295126 = p5_120517; ({ const Value t295127[] = {listed({listed({Value(((-W9_120509) + 0.002)), y_120522}), listed({Value(((-W9_120509) * 0.5)), Value((num(y_120522) - 0.008))}), listed({Value(0.0), Value((num(y_120522) - 0.011))}), listed({Value((W9_120509 * 0.5)), Value((num(y_120522) - 0.008))}), listed({Value((W9_120509 - 0.002)), y_120522})}), TX(4161), Value(0.0032)}; invoke(t295126, NM(117), SITE(200194), t295127, uint32_t(3)); }); });
}
(void)({ const Value t295128 = p5_120517; ({ const Value t295129[] = {listed({listed({Value((-0.062)), Value(0.03)}), listed({Value(0.06), Value(0.026)}), listed({Value(0.062), Value(0.092)}), listed({Value((-0.06)), Value(0.096)})}), TX(4307), G.INK19_6492, Value(0.0013)}; invoke(t295128, NM(124), SITE(200195), t295129, uint32_t(4)); }); });
(void)({ const Value t295130[] = {p5_120517, TX(4395), Value((-0.05)), Value(0.048), Value(0.0162), TX(17697), Value(0.0024)}; call(G.hand3_6487, undefined, t295130, uint32_t(7)); });
(void)({ const Value t295131 = get(p5_120517, NM(7), SITE(200196)); invoke(t295131, NM(119), SITE(200197), nullptr, uint32_t(0)); });
(void)({ const Value t295132 = get(p5_120517, NM(7), SITE(200198)); ({ const Value t295133[] = {Value(0.0), Value(H7_120510), Value(W9_120509), Value(r4_120511), Value(0.0), Value(M_PI), G.TAU85_6491, Value(false)}; invoke(t295132, NM(324), SITE(200199), t295133, uint32_t(8)); }); });
(void)({ const Value t295134 = TX(17785); set(get(p5_120517, NM(7), SITE(200200)), NM(289), t295134, SITE(200201)); t295134; });
(void)({ const double t295135 = 0.003; set(get(p5_120517, NM(7), SITE(200202)), NM(290), Value(t295135), SITE(200203)); t295135; });
(void)({ const Value t295136 = get(p5_120517, NM(7), SITE(200204)); invoke(t295136, NM(291), SITE(200205), nullptr, uint32_t(0)); });
if (less(tip2_120508, Value(0.5), 3)) {
{
(void)({ const Value t295137 = p5_120517; ({ const Value t295138[] = {Value(0.0), Value(H7_120510), Value(W9_120509), Value(r4_120511), TX(17786), G.INK19_6492, Value(0.002)}; invoke(t295137, NM(549), SITE(200206), t295138, uint32_t(7)); }); });
(void)({ const Value t295139 = p5_120517; ({ const Value t295140[] = {Value(0.0), Value(H7_120510), Value((W9_120509 * 0.99)), Value(0.0), Value(0.0), G.INK19_6492, Value(0.001)}; invoke(t295139, NM(275), SITE(200207), t295140, uint32_t(7)); }); });
}
}
return undefined;
}
// function 187841
Value w22569(const Call& c) { (void)c;     Value q2_120668 = c[0]; 
return Value((less(element(q2_120668, 0.0), Value(0.0), 1) && less(element(q2_120668, 0.0), Value(2.2), 0)));
}
// function 188461
Value w22654(const Call& c) { Globals& G = *now_; (void)c;   Box* i_121017 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_121018 = c[0]; 
return ({ const Value t296309[] = {p3_121018, Value((0.16 + (0.022 * num(i_121017->v))))}; call(G.spanner_2451, undefined, t296309, uint32_t(2)); });
}
// function 188936
Value w22736(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121224 = c[0]; 
(void)({ const Value t296865 = p2_121224; ({ const Value t296866[] = {Value((-0.2)), Value(0.0), Value(0.42), Value(0.36), TX(17937), G.INK21_6539, Value(0.01)}; invoke(t296865, NM(61), SITE(201024), t296866, uint32_t(7)); }); });
(void)({ const Value t296867 = p2_121224; ({ const Value t296868[] = {Value((-0.17)), Value(0.1), Value(0.36), Value(0.04), TX(4420), Value(0.0)}; invoke(t296867, NM(61), SITE(201025), t296868, uint32_t(6)); }); });
return undefined;
}
// doomoffer 189118
Value w22767(const Call& c) { (void)c;     Value q2_121309 = c[0]; 
return made(SHAPE(3095), {Value(7.4), Value(0.24), Value(8.4), listed({Value(150.0), Value(146.0), Value(150.0)}), listed({listed({Value(2.4), Value(1.2), Value(1.9), Value(1.9), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.75)}), listed({Value(6.2), Value(1.8), Value(2.4), Value(1.6), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.35)})}), listed({listed({Value(0.5), TX(4709), Value((-5.0)), Value(0.3)}), listed({Value(2.2), TX(4721), Value((-10.0)), Value(0.3)}), listed({Value(5.4), TX(12012), Value((-16.0)), Value(0.2), Value(0.8)})}), Value(function(w22768, "back", 3, {}, 2)), Value(function(w22771, "live", 2, {q2_121309}, 2))});
}
// moth 189668
Value w22823(const Call& c) { Globals& G = *now_; (void)c;     Value p_121471 = c[0]; Value t_121472 = c[1]; Value a2_121473 = c[2]; Value b_121474 = c[3]; Value t297534 = c[4]; if (t297534.undef()) t297534 = Value(0.16); Value r4_121475 = t297534; Value t297535 = c[5]; if (t297535.undef()) t297535 = Value(1.0); Value k_121476 = t297535; 
double q2_121477 = (num(t_121472) * 2.1); Value x_121478 = add(a2_121473, Value((num(r4_121475) * num(({ Value t297538 = ({ const Value t297536[] = {Value(q2_121477)}; call(G.sin11_6579, undefined, t297536, uint32_t(1)); }); add(t297538, Value((0.35 * num(({ const Value t297537[] = {Value(((q2_121477 * 2.7) + 1.0))}; call(G.sin11_6579, undefined, t297537, uint32_t(1)); }))))); }))))); Value y_121479 = add(b_121474, Value(({ double t297542 = (num(r4_121475) * 0.7); (t297542 * num(({ Value t297541 = ({ const Value t297539[] = {Value((q2_121477 * 1.3))}; call(G.cos10_6580, undefined, t297539, uint32_t(1)); }); add(t297541, Value((0.3 * num(({ const Value t297540[] = {Value((q2_121477 * 3.1))}; call(G.sin11_6579, undefined, t297540, uint32_t(1)); }))))); }))); }))); double f3_121480 = (0.35 + (0.65 * num(({ const Value t297543[] = {({ const Value t297544[] = {Value((num(t_121472) * 31.0))}; call(G.sin11_6579, undefined, t297544, uint32_t(1)); })}; call(G.abs12_6581, undefined, t297543, uint32_t(1)); }))));
(void)({ const Value t297545 = p_121471; ({ const Value t297546[] = {x_121478, y_121479, Value(function(w22824, "", 1, {Value(f3_121480)}, 2)), Value((0.4 * num(({ const Value t297547[] = {Value((q2_121477 * 1.7))}; call(G.sin11_6579, undefined, t297547, uint32_t(1)); })))), k_121476}; invoke(t297545, NM(664), SITE(201375), t297546, uint32_t(5)); }); });
return undefined;
}
// live 190130
Value w22905(const Call& c) { Globals& G = *now_; (void)c;     Value p_121775 = c[0]; Value t_121776 = c[1]; Value q2_121777 = c[2]; 
if (equal(get(q2_121777, NM(1132), SITE(201704)), TX(1109))) {
(void)({ const Value t298224[] = {p_121775, Value(0.56), Value(0.03), TX(4382), Value(0.9)}; call(G.MUG_6655, undefined, t298224, uint32_t(5)); });
}
if (equal(get(q2_121777, NM(1132), SITE(201705)), TX(272))) {
{
(void)({ const Value t298225 = p_121775; ({ const Value t298226[] = {Value(0.095), Value(0.183), Value(0.05), Value(0.0145), TX(18152), G.INK22_6594, Value(0.003), Value(0.001)}; invoke(t298225, NM(61), SITE(201706), t298226, uint32_t(8)); }); });
(void)({ const Value t298227 = p_121775; ({ const Value t298228[] = {Value(0.103), Value(0.183), Value(0.018), Value(0.0145), TX(4785), Value(0.0)}; invoke(t298227, NM(61), SITE(201707), t298228, uint32_t(6)); }); });
}
}
return undefined;
}
// function 190160
Value w22910(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121789 = c[0]; 
(void)({ const Value t298278 = p2_121789; ({ const Value t298279[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.15), TX(18214), G.INK22_6594, Value(0.002), Value(0.0015)}; invoke(t298278, NM(61), SITE(201729), t298279, uint32_t(8)); }); });
{ double i_121790 = 0.0;
for (; (i_121790 < 11.0); (i_121790 = (i_121790 + 1.0))) {
(void)({ const Value t298281 = p2_121789; ({ const Value t298282[] = {Value((0.2 + (Jmod(i_121790, 4.0) * 0.031))), Value((0.112 - (double(i32((i_121790 / 4.0)) | i32(0.0)) * 0.036))), Value(0.027), Value(0.031), ({ Value t298283 = listed({TX(17414), TX(18124), TX(18152), TX(17829)}); element(t298283, Jmod(i_121790, 4.0)); }), TX(18145), Value(0.0), Value(0.002)}; invoke(t298281, NM(61), SITE(201730), t298282, uint32_t(8)); }); });
} }
(void)({ const Value t298284 = p2_121789; ({ const Value t298285[] = {TX(18215), Value(0.1), Value(0.05), Value(0.024), TX(4132)}; invoke(t298284, NM(174), SITE(201731), t298285, uint32_t(5)); }); });
(void)({ const Value t298286[] = {p2_121789, Value(0.17), Value(0.14), TX(18123)}; call(G.magnet_6639, undefined, t298286, uint32_t(4)); });
return undefined;
}
// kiosk 190219
Value w22922(const Call& c) { (void)c;     Value q2_121817 = c[0]; 
return made(SHAPE(3131), {listed({Value(0.75), Value(0.5), Value(0.34)}), Value(5.4), Value(0.5), listed({Value(224.0), Value(210.0), Value(190.0)}), listed({listed({Value(2.9), Value(1.7), Value(1.7), Value(1.2), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.35)})}), listed({listed({Value(0.5), TX(4897), Value((-20.0)), Value(0.2), Value(0.9)}), listed({Value(1.6), TX(4708), Value((-9.0)), Value(0.6)}), listed({Value(3.2), TX(5030), Value((-17.0)), Value(0.1), Value(0.9)})}), Value(function(w22923, "back", 3, {}, 2)), Value(function(w22925, "live", 3, {}, 2))});
}
// over 190426
Value w22958(const Call& c) { (void)c;     Value p_121888 = c[0]; 
return ({ const Value t298667 = p_121888; ({ const Value t298668[] = {Value(3.85), Value(0.3), Value(0.55), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.5)}; invoke(t298667, NM(524), SITE(201884), t298668, uint32_t(5)); }); });
}
// over 190502
Value w22969(const Call& c) { (void)c;     Value p_121920 = c[0]; 
return ({ const Value t298776 = p_121920; ({ const Value t298777[] = {Value(5.5), Value(2.1), Value(0.9), listed({Value(255.0), Value(80.0), Value(60.0)}), Value(0.22)}; invoke(t298776, NM(524), SITE(201930), t298777, uint32_t(5)); }); });
}
// boards11 190999
Value w23045(const Call& c) { Globals& G = *now_; (void)c;     Value p_122117 = c[0]; Value w_122118 = c[1]; Value h4_122119 = c[2]; Value t299346 = c[3]; if (t299346.undef()) t299346 = TX(17858); Value c2_122120 = t299346; 
(void)({ const Value t299347 = p_122117; ({ const Value t299348[] = {Value((-0.1)), Value((-0.2)), add(w_122118, Value(0.2)), add(h4_122119, Value(0.4)), c2_122120, Value(0.0)}; invoke(t299347, NM(61), SITE(202182), t299348, uint32_t(6)); }); });
{ double i_122121 = 0.0;
for (; (i_122121 < 6.0); (i_122121 = (i_122121 + 1.0))) {
{
(void)({ const Value t299350 = p_122117; ({ const Value t299351[] = {listed({listed({Value((-0.1)), Value((((num(h4_122119) * i_122121) / 5.0) - 0.02))}), listed({add(w_122118, Value(0.1)), Value((((num(h4_122119) * i_122121) / 5.0) - 0.02))})}), TX(18395), Value(0.003)}; invoke(t299350, NM(117), SITE(202183), t299351, uint32_t(3)); }); });
{ double n3_122122 = 0.0;
for (; (n3_122122 < 7.0); (n3_122122 = (n3_122122 + 1.0))) {
(void)({ const Value t299353 = p_122117; ({ const Value t299354[] = {listed({listed({Value((num(({ const Value t299355[] = {Value(i_122121), Value(n3_122122)}; call(G.hash_268, undefined, t299355, uint32_t(2)); })) * num(w_122118))), Value(({ double t299358 = (((num(h4_122119) * i_122121) / 5.0) + 0.02); (t299358 + ({ double t299357 = (0.1 * num(h4_122119)); (t299357 * num(({ const Value t299356[] = {Value(n3_122122), Value(i_122121)}; call(G.hash_268, undefined, t299356, uint32_t(2)); }))); })); }))}), listed({Value(((num(({ const Value t299359[] = {Value(i_122121), Value(n3_122122)}; call(G.hash_268, undefined, t299359, uint32_t(2)); })) * num(w_122118)) + 0.12)), Value(({ double t299362 = (((num(h4_122119) * i_122121) / 5.0) + 0.02); (t299362 + ({ double t299361 = (0.1 * num(h4_122119)); (t299361 * num(({ const Value t299360[] = {Value(n3_122122), Value(i_122121)}; call(G.hash_268, undefined, t299360, uint32_t(2)); }))); })); }))})}), TX(18396), Value(0.0016)}; invoke(t299353, NM(117), SITE(202184), t299354, uint32_t(3)); }); });
} }
}
} }
return undefined;
}
// function 191096
Value w23073(const Call& c) { Globals& G = *now_; (void)c;     Value p_122205 = c[0]; Value w_122206 = c[1]; Value h4_122207 = c[2]; 
(void)({ const Value t299517[] = {p_122205, w_122206, h4_122207, made(SHAPE(3190), {Value(0.5), Value(0.17), listed({TX(18425), TX(18426)}), listed({TX(18427), TX(18428)}), TX(18429), TX(18430), TX(18431)})}; call(G.FAR15_6646, undefined, t299517, uint32_t(4)); });
{ double i_122208 = 0.0;
for (; (i_122208 < 5.0); (i_122208 = (i_122208 + 1.0))) {
(void)({ const Value t299519 = p_122205; ({ const Value t299520[] = {Value((0.1 + (0.17 * i_122208))), Value(((num(h4_122207) * 0.5) + 0.015)), Value(0.012), Value(0.012), TX(18432), Value(0.0)}; invoke(t299519, NM(61), SITE(202265), t299520, uint32_t(6)); }); });
} }
return undefined;
}
// function 191428
Value w23143(const Call& c) { Globals& G = *now_; (void)c;     Value p_122431 = c[0]; Value w_122432 = c[1]; Value h4_122433 = c[2]; 
(void)({ const Value t300092[] = {p_122431, Value((-0.1)), add(w_122432, Value(0.2)), add(h4_122433, Value(0.2)), TX(18182), Value(0.16)}; call(G.planks3_6570, undefined, t300092, uint32_t(6)); });
(void)({ const Value t300093 = p_122431; ({ const Value t300094[] = {Value(1.02), Value((num(h4_122433) * 0.4)), Value(0.9), Value((num(h4_122433) * 0.5)), ({ const Value t300095 = p_122431; ({ const Value t300096[] = {Value(0.0), Value((num(h4_122433) * 0.4)), Value(0.0), Value((num(h4_122433) * 0.9)), listed({Value(0.0), TX(18183)}), listed({Value(1.0), TX(18312)})}; invoke(t300095, NM(127), SITE(202533), t300096, uint32_t(6)); }); }), TX(18134), Value(0.0), Value(0.05)}; invoke(t300093, NM(61), SITE(202534), t300094, uint32_t(8)); }); });
{ double i_122434 = 0.0;
for (; (i_122434 < 6.0); (i_122434 = (i_122434 + 1.0))) {
(void)({ const Value t300098 = p_122431; ({ const Value t300099[] = {Value((1.1 + (i_122434 * 0.13))), Value(({ double t300101 = (num(h4_122433) * 0.56); (t300101 + (0.015 * num(({ const Value t300100[] = {Value(i_122434)}; call(G.sin12_6597, undefined, t300100, uint32_t(1)); })))); })), Value(0.011), TX(4426), Value(0.0)}; invoke(t300098, NM(171), SITE(202535), t300099, uint32_t(5)); }); });
} }
(void)({ const Value t300102 = p_122431; ({ const Value t300103[] = {Value((-0.1)), Value((-0.1)), add(w_122432, Value(0.2)), Value(((num(h4_122433) * 0.22) + 0.1)), ({ const Value t300104 = p_122431; ({ const Value t300105[] = {Value(0.0), Value(0.0), Value(0.0), Value((num(h4_122433) * 0.22)), listed({Value(0.0), TX(17722)}), listed({Value(1.0), TX(18529)})}; invoke(t300104, NM(127), SITE(202536), t300105, uint32_t(6)); }); }), G.INK22_6594, Value(0.0), Value(0.004)}; invoke(t300102, NM(61), SITE(202537), t300103, uint32_t(8)); }); });
return undefined;
}
// choose 191892
Value w23239(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_122715 = c[0]; 
(void)({ const Value t300790 = k_122715; set(self, NM(1132), t300790, SITE(202901)); t300790; });
(void)({ const Value t300791 = get(self, NM(174), SITE(202902)); set(self, NM(4465), t300791, SITE(202903)); t300791; });
(void)({ const Value t300792 = null; set(self, NM(481), t300792, SITE(202904)); t300792; });
(void)({ const bool t300793 = true; set(self, NM(1394), Value(t300793), SITE(202905)); t300793; });
return undefined;
}
// cap4 192245
Value w23281(const Call& c) { (void)c;     Value t_122829 = c[0]; 
return ({ Value t301265 = ({ const Value t301262 = element(t_122829, 0.0); invoke(t301262, NM(1694), SITE(203416), nullptr, uint32_t(0)); }); add(t301265, ({ const Value t301263 = t_122829; ({ const Value t301264[] = {Value(1.0)}; invoke(t301263, NM(74), SITE(203417), t301264, uint32_t(1)); }); })); });
}
// function 192280
Value w23292(const Call& c) { (void)c;   const Value sim_122856 = c.fn->held_()[0];  Value c2_122858 = c[0]; 
return Value(({ Value t301322 = get(c2_122858, NM(495), SITE(203458)); equal(t301322, get(sim_122856, NM(495), SITE(203459))); }));
}
// function 192293
Value w23297(const Call& c) { Globals& G = *now_; (void)c;   const Value e_122862 = c.fn->held_()[0]; Box* n3_122868 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return ({ const Value t301359[] = {get(e_122862, NM(492), SITE(203496)), Value(771.0), (n3_122868->v = Value((num(n3_122868->v) + 1.0)))}; call(G.hash_268, undefined, t301359, uint32_t(3)); });
}
// pays 192312
Value w23308(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_122907 = c[0]; Value duel_122908 = c[1]; 
return glue({TX(18663), (truthy(duel_122908) ? TX(763) : TX(2)), TX(5097), ({ const Value t301444 = ({ const Value t301442 = l_122907; ({ const Value t301443[] = {Value(function(w23309, "", 2, {duel_122908}, 2))}; invoke(t301442, NM(16), SITE(203571), t301443, uint32_t(1)); }); }); ({ const Value t301445[] = {TX(2)}; invoke(t301444, NM(17), SITE(203572), t301445, uint32_t(1)); }); }), TX(2848)});
}
// back 192463
Value w23336(const Call& c) { Globals& G = *now_; (void)c;     Value p_123047 = c[0]; Value w_123048 = c[1]; Value h4_123049 = c[2]; Value o_123050 = c[3]; 
for (Walk t301744(listed({listed({Value((num(w_123048) * 0.2)), Value(2.9), Value(2.2)}), listed({Value((num(w_123048) * 0.55)), Value(3.3), Value(2.5)}), listed({Value((num(w_123048) * 0.88)), Value(2.7), Value(2.1)})})); t301744.next();) { const Value t301745 = listOf(t301744.now()); Value a2_123051 = element(t301745, 0.0); Value t_123052 = element(t301745, 1.0); Value r4_123053 = element(t301745, 2.0);
{
(void)({ const Value t301746 = p_123047; ({ const Value t301747[] = {listed({listed({Value((num(a2_123051) - num(r4_123053))), Value(0.6)}), listed({Value((num(a2_123051) - (num(r4_123053) * 0.42))), Value((num(t_123052) * 0.62))}), listed({Value((num(a2_123051) - (num(r4_123053) * 0.2))), Value((num(t_123052) * 0.7))}), listed({a2_123051, t_123052}), listed({add(a2_123051, Value((num(r4_123053) * 0.24))), Value((num(t_123052) * 0.66))}), listed({add(a2_123051, Value((num(r4_123053) * 0.5))), Value((num(t_123052) * 0.55))}), listed({add(a2_123051, r4_123053), Value(0.6)})}), TX(18750), Value(0.0)}; invoke(t301746, NM(124), SITE(203835), t301747, uint32_t(3)); }); });
(void)({ const Value t301748 = p_123047; ({ const Value t301749[] = {listed({listed({a2_123051, t_123052}), listed({add(a2_123051, Value((num(r4_123053) * 0.24))), Value((num(t_123052) * 0.66))}), listed({add(a2_123051, Value((num(r4_123053) * 0.5))), Value((num(t_123052) * 0.55))}), listed({add(a2_123051, r4_123053), Value(0.6)}), listed({add(a2_123051, Value((0.1 * num(r4_123053)))), Value(0.6)})}), TX(18751), Value(0.0)}; invoke(t301748, NM(124), SITE(203836), t301749, uint32_t(3)); }); });
(void)({ const Value t301750 = p_123047; ({ const Value t301751[] = {listed({listed({Value((num(a2_123051) - (num(r4_123053) * 0.2))), Value((num(t_123052) * 0.7))}), listed({a2_123051, t_123052}), listed({add(a2_123051, Value((num(r4_123053) * 0.24))), Value((num(t_123052) * 0.66))}), listed({add(a2_123051, Value((num(r4_123053) * 0.1))), Value((num(t_123052) * 0.72))}), listed({add(a2_123051, Value(0.02)), Value((num(t_123052) * 0.66))}), listed({Value((num(a2_123051) - (num(r4_123053) * 0.1))), Value((num(t_123052) * 0.76))})}), TX(6039), Value(0.0)}; invoke(t301750, NM(124), SITE(203837), t301751, uint32_t(3)); }); });
}
}
(void)({ const Value t301752[] = {p_123047, w_123048, Value(0.5), Value(0.7), (equal(get(o_123050, NM(1464), SITE(203838)), Value(3.0)) ? TX(18752) : TX(18753)), Value(14.0), Value(9.0)}; call(G.ridge8_6707, undefined, t301752, uint32_t(7)); });
{ double i_123054 = 0.0;
for (; (i_123054 < 9.0); (i_123054 = (i_123054 + 1.0))) {
(void)({ const Value t301754[] = {p_123047, Value(({ double t301755 = (num(w_123048) * 0.46); (t301755 + (i_123054 * 0.52)); })), Value(0.52), Value((0.62 + (0.35 * num(({ const Value t301756[] = {Value(15.0), Value(i_123054)}; call(G.hash_268, undefined, t301756, uint32_t(2)); }))))), TX(18754)}; call(G.spruce_6711, undefined, t301754, uint32_t(5)); });
} }
(void)({ const Value t301757[] = {p_123047, Value(1.5), Value(0.5), Value(1.05), made(SHAPE(3234), {TX(18755)})}; call(G.steeple_6714, undefined, t301757, uint32_t(5)); });
(void)({ const Value t301758 = p_123047; ({ const Value t301759[] = {Value(1.66), Value(0.5), Value(0.9), Value(0.5), TX(16974), TX(18737), Value(0.01)}; invoke(t301758, NM(61), SITE(203839), t301759, uint32_t(7)); }); });
(void)({ const Value t301760 = p_123047; ({ const Value t301761[] = {listed({listed({Value(1.62), Value(1.0)}), listed({Value(2.64), Value(1.0)}), listed({Value(2.5), Value(1.32)}), listed({Value(1.7), Value(1.32)})}), TX(18755), TX(18739), Value(0.01)}; invoke(t301760, NM(124), SITE(203840), t301761, uint32_t(4)); }); });
return undefined;
}
// back 193242
Value w23487(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(get(self, NM(767), SITE(204402)), NM(220), SITE(204403)))) {
{
(void)({ const Value t302760 = get(self, NM(767), SITE(204404)); invoke(t302760, NM(1049), SITE(204405), nullptr, uint32_t(0)); });
return Value(true);
}
}
if (truthy(get(get(self, NM(2250), SITE(204406)), NM(220), SITE(204407)))) {
return ({ const Value t302761 = get(self, NM(2250), SITE(204408)); invoke(t302761, NM(158), SITE(204409), nullptr, uint32_t(0)); });
}
if (truthy(({ const bool t302763 = !truthy(get(self, NM(103), SITE(204410))); !t302763 ? Value(t302763) : ({ const Value t302762 = get(self, NM(4476), SITE(204411)); invoke(t302762, NM(4481), SITE(204412), nullptr, uint32_t(0)); }); }))) {
return Value(true);
}
Value b_123441 = ({ const Value t302764 = get(self, NM(605), SITE(204413)); ({ const Value t302765[] = {TX(18890)}; invoke(t302764, NM(2585), SITE(204414), t302765, uint32_t(1)); }); });
(void)({ Value t302767; t302767 = ({ const Value t302768 = b_123441; if (t302768.none()) goto L302766; invoke(t302768, NM(4478), SITE(204415), nullptr, uint32_t(0)); }); L302766: t302767; });
return Value(!!truthy(b_123441));
}
// function 193671
Value w23583(const Call& c) { (void)c;     Value g_123650 = c[0]; 
return Value(equal(get(g_123650, NM(107), SITE(205445)), TX(16358)));
}
// function 193674
Value w23586(const Call& c) { (void)c;     Value c2_123656 = c[0]; 
return get(c2_123656, NM(2190), SITE(205449));
}
// function 193789
Value w23643(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_123787 = c[0]; 
return ({ const Value t304058 = self; ({ const Value t304059[] = {add(TX(19107), get(g_123787, NM(107), SITE(205821))), get(g_123787, NM(107), SITE(205822)), Value(toStr(lengthOf(get(g_123787, NM(100), SITE(205823)), SITE(205824)))), TX(2), Value(function(w23644, "", 0, {g_123787}, 2))}; invoke(t304058, NM(4493), SITE(205825), t304059, uint32_t(5)); }); });
}
// function 194703
Value w23752(const Call& c) { Globals& G = *now_; (void)c;     Value e_123963 = c[0]; 
Value x_123964 = get(get(get(e_123963, NM(3885), SITE(206585)), NM(105), SITE(206586)), NM(7), SITE(206587));
if (truthy(({ Value t304875; t304875 = ({ const Value t304876 = x_123964; if (t304876.none()) goto L304874; ({ const Value t304877[] = {TX(19230)}; invoke(t304876, NM(201), SITE(206588), t304877, uint32_t(1)); }); }); L304874: t304875; }))) {
return ({ const Value t304878[] = {x_123964}; call(G.afterHeat_7131, undefined, t304878, uint32_t(1)); });
}
if (equal(x_123964, TX(5050))) {
{
(void)f6875(TX(637), undefined);
(void)({ const Value t304879 = G.garage2_7105; invoke(t304879, NM(4504), SITE(206589), nullptr, uint32_t(0)); });
}
}
if (equal(x_123964, TX(14244))) {
{
(void)f6828();
(void)f6848();
}
}
if (equal(x_123964, TX(5041))) {
(void)f6848();
}
if (equal(x_123964, TX(19231))) {
{
(void)({ const Value t304880 = G.evening2_7018; invoke(t304880, NM(101), SITE(206590), nullptr, uint32_t(0)); });
return f6848();
}
}
if (equal(x_123964, TX(5100))) {
(void)f6875(TX(5100), undefined);
}
if (equal(x_123964, TX(3301))) {
(void)f6875(TX(5100), Value(true));
}
if (equal(x_123964, TX(2612))) {
(void)({ const bool t304882 = true; set(({ const Value t304881[] = {TX(5065)}; call(G.__6755, undefined, t304881, uint32_t(1)); }), NM(1162), Value(t304882), SITE(206591)); t304882; });
}
return undefined;
}
// nosOn 194839
Value w23761(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((less(get(get(get(G.S43_6782, NM(1141), SITE(206687)), NM(2358), SITE(206688)), NM(2303), SITE(206689)), Value(0.0), 1) && !truthy(call(G.off2_6934, undefined, nullptr, uint32_t(0)))) && !(equal(get(G.S43_6782, NM(1225), SITE(206690)), TX(52)) && equal(call(G.phase_6961, undefined, nullptr, uint32_t(0)), Value(0.0)))));
}
// nudge 195214
Value w23814(const Call& c) { Globals& G = *now_; (void)c;     Value k_124044 = c[0]; Value s2_124045 = c[1]; Value a2_124046 = c[2]; 
if (truthy(({ const Value t305283 = ({ const Value t305281 = ({ const Value t305280 = ({ const Value t305279 = element(G.nudged2_6914, k_124044); truthy(t305279) ? t305279 : Value(!truthy(get(G.S43_6782, NM(2557), SITE(206982)))); }); truthy(t305280) ? t305280 : call(G.away2_7096, undefined, nullptr, uint32_t(0)); }); truthy(t305281) ? t305281 : G.sheet9_7007; }); truthy(t305283) ? t305283 : Value(less(({ const Value t305282 = get(get(G.host4_6763, NM(219), SITE(206983)), NM(1913), SITE(206984)); truthy(t305282) ? t305282 : Value(0.0); }), Value(0.0), 1)); }))) {
return undefined;
}
(void)({ const double t305284 = 1.0; put(G.nudged2_6914, k_124044, Value(t305284)); t305284; });
Value c2_124047 = element(({ const Value t305285[] = {element(get(G.pad2_7170, NM(16), SITE(206985)), a2_124046)}; call(G.codes_5605, undefined, t305285, uint32_t(1)); }), 0.0); Value n3_124048 = (truthy(get(G.pad2_7170, NM(220), SITE(206988))) ? ({ Value t305290 = (truthy(({ const Value t305286 = regex(TX(19245), ""); ({ const Value t305287[] = {c2_124047}; invoke(t305286, NM(72), SITE(206986), t305287, uint32_t(1)); }); })) ? TX(19244) : TX(2)); add(t305290, ({ const Value t305288 = G.pad2_7170; ({ const Value t305289[] = {c2_124047}; invoke(t305288, NM(91), SITE(206987), t305289, uint32_t(1)); }); })); }) : TX(2));
(void)({ const Value t305291[] = {(truthy(n3_124048) ? (equal(a2_124046, TX(5255)) ? glue({n3_124048, TX(2953), s2_124045}) : glue({s2_124045, TX(2953), n3_124048})) : s2_124045), TX(2), Value(4200.0)}; call(G.say4_8482, undefined, t305291, uint32_t(3)); });
return undefined;
}
// lampStep 195266
Value w23823(const Call& c) { Globals& G = *now_; (void)c;     Value t_124058 = c[0]; Value dark5_124059 = c[1]; 
bool p_124060 = less(get(t_124058, NM(449), SITE(207045)), Value(0.0), 1);
(void)({ Value t305355 = G.lamps3_6920; ({ const bool t305354 = !!truthy(dark5_124059); set(t305355, NM(65), Value(t305354), SITE(207046)); t305354; }); });
{
Value m3_124062 = call(G.byHand_6913, undefined, nullptr, uint32_t(0));
if (!equal(m3_124062, get(G.lamps3_6920, NM(1892), SITE(207047)))) {
{
(void)({ const Value t305356 = m3_124062; set(G.lamps3_6920, NM(1892), t305356, SITE(207048)); t305356; });
(void)({ Value t305358 = G.lamps3_6920; ({ const bool t305357 = !truthy(m3_124062); set(t305358, NM(1491), Value(t305357), SITE(207049)); t305357; }); });
if (truthy(m3_124062)) {
(void)({ Value t305360 = G.lamps3_6920; ({ const bool t305359 = less(get(G.lamps3_6920, NM(433), SITE(207050)), Value(0.0), 1); set(t305360, NM(2536), Value(t305359), SITE(207051)); t305359; }); });
}
}
}
}
if (!p_124060) {
{
(void)({ Value t305362 = G.lamps3_6920; ({ const bool t305361 = !truthy(get(G.lamps3_6920, NM(1892), SITE(207052))); set(t305362, NM(1491), Value(t305361), SITE(207053)); t305361; }); });
(void)call(G.lampUp_6923, undefined, nullptr, uint32_t(0));
}
} else {
if (truthy(({ const Value t305365 = ({ const Value t305364 = ({ const Value t305363 = dark5_124059; !truthy(t305363) ? t305363 : get(G.lamps3_6920, NM(1892), SITE(207054)); }); !truthy(t305364) ? t305364 : Value(!truthy(get(G.lamps3_6920, NM(2536), SITE(207055)))); }); !truthy(t305365) ? t305365 : Value(less(get(t_124058, NM(2542), SITE(207056)), Value(0.0), 1)); }))) {
(void)({ const Value t305366[] = {TX(1781), TX(19252), TX(644)}; call(G.nudge_6915, undefined, t305366, uint32_t(3)); });
}
}
(void)({ Value t305369 = G.lamps3_6920; ({ const double t305368 = (truthy(({ const bool t305367 = p_124060; !t305367 ? Value(t305367) : (truthy(get(G.lamps3_6920, NM(1491), SITE(207058))) ? dark5_124059 : get(G.lamps3_6920, NM(2536), SITE(207057))); })) ? 1.0 : 0.0); set(t305369, NM(433), Value(t305368), SITE(207059)); t305368; }); });
(void)({ Value t305371 = G.lamps3_6920; ({ const bool t305370 = (p_124060 && less(get(t_124058, NM(38), SITE(207060)), Value(0.0), 0)); set(t305371, NM(158), Value(t305370), SITE(207061)); t305370; }); });
(void)({ Value t305373 = G.lamps3_6920; ({ const double t305372 = (p_124060 ? Jmax((less(get(t_124058, NM(392), SITE(207063)), Value(0.05), 1) ? (0.4 + (0.6 * num(get(t_124058, NM(392), SITE(207062))))) : 0.0), 0.0) : 0.0); set(t305373, NM(392), Value(t305372), SITE(207064)); t305372; }); });
(void)({ Value t305375 = G.LAMP10_6925; ({ const bool t305374 = (!!truthy(get(get(G.S43_6782, NM(1141), SITE(207065)), NM(411), SITE(207066))) && !truthy(call(G.live2_6879, undefined, nullptr, uint32_t(0)))); set(t305375, NM(1162), Value(t305374), SITE(207067)); t305374; }); });
Value b_124061 = G.LIGHTS2_6926;
if (({ Value t305378 = ({ const Value t305376 = get(b_124061, NM(18), SITE(207068)); ({ const Value t305377[] = {TX(2612)}; invoke(t305376, NM(2096), SITE(207069), t305377, uint32_t(1)); }); }); !equal(t305378, Value(less(get(G.lamps3_6920, NM(433), SITE(207070)), Value(0.0), 1))); })) {
{
(void)({ const Value t305379 = get(b_124061, NM(18), SITE(207071)); ({ const Value t305380[] = {TX(2612), Value(less(get(G.lamps3_6920, NM(433), SITE(207072)), Value(0.0), 1))}; invoke(t305379, NM(19), SITE(207073), t305380, uint32_t(2)); }); });
(void)({ const Value t305381 = b_124061; ({ const Value t305382[] = {TX(5169), Value(less(get(G.lamps3_6920, NM(433), SITE(207074)), Value(0.0), 1))}; invoke(t305381, NM(106), SITE(207075), t305382, uint32_t(2)); }); });
}
}
return undefined;
}
// downDown 195417
Value w23849(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.downFoot_6954 = ({ const Value t305473 = call(G.pro_6867, undefined, nullptr, uint32_t(0)); !truthy(t305473) ? t305473 : Value(!truthy(({ const Value t305472 = get(G.S43_6782, NM(1905), SITE(207169)); !truthy(t305472) ? t305472 : Value(equal(get(get(G.host4_6763, NM(219), SITE(207170)), NM(38), SITE(207171)), Value(0.0))); }))); }));
if (!truthy(G.downFoot_6954)) {
return call(G.down4_6952, undefined, nullptr, uint32_t(0));
}
(void)({ const bool t305474 = true; set(G.S43_6782, NM(1878), Value(t305474), SITE(207172)); t305474; });
(void)(G.byDown_6872 = 1.0);
(void)call(G.foot7_6875, undefined, nullptr, uint32_t(0));
return undefined;
}
// standStill 195549
Value w23884(const Call& c) { Globals& G = *now_; (void)c;     Value dt_124098 = c[0]; 
Value h4_124099 = ((equal(get(G.S43_6782, NM(603), SITE(207283)), TX(3062)) && equal(get(G.S43_6782, NM(1225), SITE(207284)), TX(3062))) ? get(G.tour_7099, NM(2539), SITE(207282)) : null); Value blind_124100 = ({ const bool t305605 = !!truthy(h4_124099); !t305605 ? Value(t305605) : get(G.tour_7099, NM(687), SITE(207285)); }); bool two11_124101 = !!truthy(({ Value t305607; t305607 = ({ const Value t305608 = h4_124099; if (t305608.none()) goto L305606; get(t305608, NM(2607), SITE(207286)); }); L305606: t305607; }));
if ((two11_124101 && !equal(blind_124100, get(G.halt_6973, NM(760), SITE(207287))))) {
{
(void)({ const Value t305609 = blind_124100; set(G.halt_6973, NM(760), t305609, SITE(207288)); t305609; });
(void)({ const Value t305610[] = {(truthy(blind_124100) ? TX(19265) : TX(19266)), (truthy(blind_124100) ? TX(5298) : TX(3061)), Value((truthy(blind_124100) ? 9000.0 : 1800.0))}; call(G.say4_8482, undefined, t305610, uint32_t(3)); });
}
}
if (!truthy(h4_124099)) {
(void)({ const bool t305611 = false; set(G.halt_6973, NM(760), Value(t305611), SITE(207289)); t305611; });
}
if (!truthy(get(G.halt_6973, NM(220), SITE(207290)))) {
{
if ((!truthy(blind_124100) || two11_124101)) {
return undefined;
}
(void)({ const bool t305612 = true; set(G.halt_6973, NM(220), Value(t305612), SITE(207291)); t305612; });
(void)({ const double t305613 = 0.0; set(G.halt_6973, NM(174), Value(t305613), SITE(207292)); t305613; });
(void)({ Value t305615 = G.halt_6973; ({ const double t305614 = G.COUNT_6975; set(t305615, NM(12), Value(t305614), SITE(207293)); t305614; }); });
(void)({ const Value t305616 = G.rum_7169; invoke(t305616, NM(780), SITE(207294), nullptr, uint32_t(0)); });
(void)({ const Value t305617 = G.host4_6763; ({ const Value t305618[] = {Value(true)}; invoke(t305617, NM(1573), SITE(207295), t305618, uint32_t(1)); }); });
return undefined;
}
}
if ((!truthy(h4_124099) || two11_124101)) {
{
(void)({ const bool t305619 = false; set(G.halt_6973, NM(220), Value(t305619), SITE(207296)); t305619; });
return ({ const Value t305620 = G.host4_6763; ({ const Value t305621[] = {({ const Value t305622 = get(global(NM(5), SITE(207297)), NM(1162), SITE(207298)); truthy(t305622) ? t305622 : Value(!!truthy(G.hello_7003)); })}; invoke(t305620, NM(1573), SITE(207299), t305621, uint32_t(1)); }); });
}
}
if (truthy(get(global(NM(5), SITE(207300)), NM(1162), SITE(207301)))) {
return undefined;
}
if (truthy(blind_124100)) {
{
(void)({ Value t305624 = G.halt_6973; ({ const double t305623 = G.COUNT_6975; set(t305624, NM(12), Value(t305623), SITE(207302)); t305623; }); });
if (less(({ const Value t305625 = G.halt_6973; const Value t305627 = get(t305625, NM(174), SITE(207303)); const Value t305628 = add(t305627, dt_124098); set(t305625, NM(174), t305628, SITE(207304)); t305628; }), Value(45.0), 1)) {
(void)({ const Value t305629[] = {TX(2), Value(true)}; call(G.no3D_6972, undefined, t305629, uint32_t(2)); });
}
return undefined;
}
}
(void)({ const Value t305630 = G.halt_6973; const Value t305632 = get(t305630, NM(12), SITE(207305)); const double t305633 = (num(t305632) - num(dt_124098)); set(t305630, NM(12), Value(t305633), SITE(207306)); t305633; });
if (less(get(G.halt_6973, NM(12), SITE(207307)), Value(0.0), 1)) {
return ({ const Value t305634[] = {glue({TX(19267), Value(std::ceil(num(get(G.halt_6973, NM(12), SITE(207308)))))}), TX(2), Value(1200.0)}; call(G.say4_8482, undefined, t305634, uint32_t(3)); });
}
(void)({ const bool t305635 = false; set(G.halt_6973, NM(220), Value(t305635), SITE(207309)); t305635; });
(void)({ const Value t305636 = G.host4_6763; ({ const Value t305637[] = {Value(!!truthy(G.hello_7003))}; invoke(t305636, NM(1573), SITE(207310), t305637, uint32_t(1)); }); });
(void)({ const Value t305638[] = {TX(3341), TX(3061), Value(900.0)}; call(G.say4_8482, undefined, t305638, uint32_t(3)); });
return undefined;
}
// togTc 195717
Value w23893(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305716[] = {TX(5167)}; call(G.flip3_6986, undefined, t305716, uint32_t(1)); });
}
// raceLine 195897
Value w23914(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t305800 = get(get(G.S43_6782, NM(680), SITE(207489)), NM(695), SITE(207490)); truthy(t305800) ? t305800 : get(get(G.S43_6782, NM(680), SITE(207491)), NM(474), SITE(207492)); })) ? TX(19291) : glue({get(({ Value t305799 = G.DIST2_24; element(t305799, get(G.S43_6782, NM(1454), SITE(207487))); }), NM(91), SITE(207488)), TX(19292)}));
}
// function 195913
Value w23926(const Call& c) { Globals& G = *now_; (void)c;   const Value k_124146 = c.fn->held_()[0]; const Value on14_124149 = c.fn->held_()[1];  const Value t305843 = listOf(c[0]); Value v_124160 = element(t305843, 0.0); Value t_124161 = element(t305843, 1.0); 
return glue({TX(19309), k_124146, TX(19301), v_124160, TX(5154), (truthy(({ const Value t305844[] = {v_124160, on14_124149}; call(G.isOn_7023, undefined, t305844, uint32_t(2)); })) ? TX(2612) : TX(2)), TX(2980), ({ const Value t305845[] = {v_124160, on14_124149}; call(G.isOn_7023, undefined, t305845, uint32_t(2)); }), TX(5097), t_124161, TX(5148)});
}
// function 195975
Value w23959(const Call& c) { Globals& G = *now_; (void)c;     Value d_124223 = c[0]; 
return glue({TX(19399), get(d_124223, NM(80), SITE(207673)), TX(5154), (truthy(get(d_124223, NM(219), SITE(207674))) ? TX(2612) : TX(2)), TX(18624), ({ const Value t306030[] = {get(d_124223, NM(91), SITE(207675))}; call(G.esc3_7041, undefined, t306030, uint32_t(1)); }), TX(14814), (truthy(get(d_124223, NM(2084), SITE(207683))) ? ({ const Value t306031[] = {({ const Value t306036 = ({ Value t306033; t306033 = ({ const Value t306035 = ({ const Value t306034[] = {get(d_124223, NM(2084), SITE(207676))}; call(G.summary2_6736, undefined, t306034, uint32_t(1)); }); if (t306035.none()) goto L306032; get(t306035, NM(49), SITE(207677)); }); L306032: t306033; }); truthy(t306036) ? t306036 : TX(2); })}; call(G.esc3_7041, undefined, t306031, uint32_t(1)); }) : (truthy(get(d_124223, NM(219), SITE(207682))) ? TX(19400) : add(TX(19401), (truthy(get(d_124223, NM(81), SITE(207681))) ? ({ const Value t306038 = ({ const Value t306037[] = {get(d_124223, NM(81), SITE(207678))}; construct(global(NM(768), SITE(207679)), t306037, uint32_t(1)); }); ({ const Value t306039[] = {TX(1817), made(SHAPE(3287), {TX(19402), TX(14280)})}; invoke(t306038, NM(4514), SITE(207680), t306039, uint32_t(2)); }); }) : TX(5076))))), TX(18973)});
}
// function 196010
Value w23977(const Call& c) { Globals& G = *now_; (void)c;     const Value t306161 = listOf(c[0]); Value k_124250 = element(t306161, 0.0); Value n3_124251 = element(t306161, 1.0); 
return (equal(k_124250, TX(5323)) ? ({ const Value t306162[] = {TX(5323), n3_124251, get(G.S43_6782, NM(2550), SITE(207793)), Value(1.4)}; call(G.slide3_7042, undefined, t306162, uint32_t(4)); }) : (equal(k_124250, TX(1192)) ? ({ const Value t306164 = ({ const Value t306163[] = {k_124250, n3_124251, element(get(G.S43_6782, NM(829), SITE(207794)), k_124250), Value(1.0)}; call(G.slide3_7042, undefined, t306163, uint32_t(4)); }); ({ const Value t306165[] = {regex(TX(19484), ""), glue({TX(19485), Value((truthy(get(get(G.S43_6782, NM(829), SITE(207797)), NM(2551), SITE(207798))) ? std::log2(num(get(get(G.S43_6782, NM(829), SITE(207795)), NM(2551), SITE(207796)))) : (-1.1))), TX(18862)})}; invoke(t306164, NM(1659), SITE(207799), t306165, uint32_t(2)); }); }) : ({ const Value t306166[] = {k_124250, n3_124251, element(get(G.S43_6782, NM(829), SITE(207800)), k_124250), Value(1.6)}; call(G.slide3_7042, undefined, t306166, uint32_t(4)); })));
}
// late 196709
Value w24095(const Call& c) { Globals& G = *now_; (void)c;      
return Value((num(({ double t306998 = (num(({ const Value t306996 = get(G.host4_6763, NM(3885), SITE(208496)); truthy(t306996) ? t306996 : Value(0.0); })) / 48.0); add(Value(t306998), ({ const Value t306997 = get(G.host4_6763, NM(4524), SITE(208497)); truthy(t306997) ? t306997 : Value(0.0); })); })) / 1000.0));
}
// function 197124
Value w24178(const Call& c) { Globals& G = *now_; (void)c;     Value e_124476 = c[0]; 
Value k_124477 = get(e_124476, NM(1375), SITE(208784));
if ((!truthy(({ const Value t307299 = G.held5_7137; ({ const Value t307300[] = {k_124477}; invoke(t307299, NM(115), SITE(208785), t307300, uint32_t(1)); }); })) || !truthy(get(G.S43_6782, NM(2557), SITE(208786))))) {
return undefined;
}
if (truthy(({ const Value t307301[] = {k_124477}; call(G.wheelKey_7136, undefined, t307301, uint32_t(1)); }))) {
return undefined;
}
if ((equal(k_124477, TX(19756)) || equal(k_124477, TX(19754)))) {
(void)({ const Value t307302[] = {Value(0.0)}; call(G.setGas_6850, undefined, t307302, uint32_t(1)); });
}
if ((equal(k_124477, TX(19757)) || equal(k_124477, TX(19755)))) {
(void)({ const Value t307303[] = {Value(0.0)}; call(G.setBrake_6851, undefined, t307303, uint32_t(1)); });
}
if ((equal(k_124477, TX(19758)) || equal(k_124477, TX(14825)))) {
(void)call(G.upUp_6877, undefined, nullptr, uint32_t(0));
}
if ((equal(k_124477, TX(19759)) || equal(k_124477, TX(14827)))) {
(void)call(G.downUp_6956, undefined, nullptr, uint32_t(0));
}
if (equal(k_124477, TX(19772))) {
(void)({ const Value t307304[] = {Value(false)}; call(G.crank7_6943, undefined, t307304, uint32_t(1)); });
}
if (equal(k_124477, TX(19762))) {
(void)call(G.handUp_6897, undefined, nullptr, uint32_t(0));
}
if (equal(k_124477, TX(19763))) {
(void)({ const Value t307305[] = {Value(false)}; call(G.horn2_6908, undefined, t307305, uint32_t(1)); });
}
if (equal(k_124477, TX(19753))) {
(void)f6882();
}
if (equal(k_124477, TX(19764))) {
(void)call(G.lampUp_6923, undefined, nullptr, uint32_t(0));
}
if (equal(k_124477, TX(19672))) {
(void)call(G.aUp_6939, undefined, nullptr, uint32_t(0));
}
if (equal(k_124477, TX(19760))) {
{
(void)(G.byKey2_6874 = 0.0);
(void)call(G.foot7_6875, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// hold3 197272
Value w24208(const Call& c) { (void)c;     Value down5_124522 = c[0]; Value up6_124523 = c[1]; 
return made(SHAPE(3301), {down5_124522, up6_124523});
}
void endOf31() {}
extern const Place PLACES31[] = {{(const void*)w19, "leafwork.js:28 function"},
{(const void*)w32, "leafwork.js:54 function"},
{(const void*)f41, "leafwork.js:90 edge8"},
{(const void*)f44, "roadshape.js:44 stretches"},
{(const void*)w48, "roadshape.js:46 function"},
{(const void*)f59, "shelter.js:9 lampsFor"},
{(const void*)w179, "bodylight.js:34 function"},
{(const void*)f184, "bodylight.js:68 pic4"},
{(const void*)w361, "carart.js:1650 function"},
{(const void*)f376, "sides.js:15 V5"},
{(const void*)f413, "form.js:49 lit2"},
{(const void*)w432, "shadows.js:18 function"},
{(const void*)w545, "germanyview.js:108 function"},
{(const void*)f555, "germanyview.js:120 x"},
{(const void*)f572, "germanydom.js:38 modern"},
{(const void*)f592, "alpsview.js:27 Y"},
{(const void*)f603, "alpsview.js:177 r4"},
{(const void*)w611, "window.js:9 function"},
{(const void*)w621, "window.js:22 function"},
{(const void*)f625, "germanyland.js:84 dim15"}, {(const void*)w625, "germanyland.js:84 dim15"},
{(const void*)w695, "road.js:129 function"},
{(const void*)f1077, "fauna.js:183 head6"},
{(const void*)f1131, "wildkin.js:94 iguana"}, {(const void*)w1131, "wildkin.js:94 iguana"},
{(const void*)w1235, "stationkinds.js:157 oldPump"},
{(const void*)w1305, "restplace.js:43 function"},
{(const void*)g1445, "stationlocal.js:116 function"}, {(const void*)w1445, "stationlocal.js:116 function"},
{(const void*)g1680, "stationwild.js:65 function"}, {(const void*)w1680, "stationwild.js:65 function"},
{(const void*)g1745, "stationrest.js:66 function"}, {(const void*)w1745, "stationrest.js:66 function"},
{(const void*)g1748, "stationrest.js:69 function"}, {(const void*)w1748, "stationrest.js:69 function"},
{(const void*)g1781, "stationmoonrest.js:30 function"}, {(const void*)w1781, "stationmoonrest.js:30 function"},
{(const void*)g1864, "stationmoon.js:23 function"}, {(const void*)w1864, "stationmoon.js:23 function"},
{(const void*)g1872, "stationmoon.js:26 function"}, {(const void*)w1872, "stationmoon.js:26 function"},
{(const void*)g1873, "stationmoon.js:27 function"}, {(const void*)w1873, "stationmoon.js:27 function"},
{(const void*)w2092, "roadcut.js:21 function"},
{(const void*)w2247, "light.js:115 function"},
{(const void*)f2290, "roadview.js:276 sea"},
{(const void*)w2372, "roadview.js:489 function"},
{(const void*)f2549, "roadview.js:829 far_2"},
{(const void*)w2648, "roadview.js:319 function"},
{(const void*)w2727, "roadview.js:949 function"},
{(const void*)f2818, "nevadaview.js:136 all6"},
{(const void*)w2909, "nevadaland.js:161 function"},
{(const void*)w2910, "nevadaland.js:162 function"},
{(const void*)w2947, "nevadasights.js:168 function"},
{(const void*)f2949, "nevadacity.js:125 corner2"},
{(const void*)f2964, "nevadacity.js:152 skyrow"},
{(const void*)w2971, "nevadacity.js:155 function"},
{(const void*)w2977, "nevadacity.js:160 function"},
{(const void*)f3147, "asiaview.js:192 over12"}, {(const void*)w3147, "asiaview.js:192 over12"},
{(const void*)f3162, "asiaview.js:428 at19"},
{(const void*)f3299, "floridaview.js:108 grass"},
{(const void*)f3352, "floridaplaces.js:78 boards9"},
{(const void*)w3362, "floridaplaces.js:104 function"},
{(const void*)w3412, "moonlock.js:80 function"},
{(const void*)f3440, "mooncity.js:36 lift2"},
{(const void*)f3444, "mooncity.js:39 columns"},
{(const void*)w3510, "mooncity.js:115 function"},
{(const void*)f3512, "mooncity.js:116 table8"},
{(const void*)f3682, "moonlockview.js:105 edgeOf2"},
{(const void*)f3704, "moonrest.js:19 frame5"},
{(const void*)f3708, "moonrest.js:35 mast2"}, {(const void*)w3708, "moonrest.js:35 mast2"},
{(const void*)f3715, "dreamview.js:29 over17"}, {(const void*)w3715, "dreamview.js:29 over17"},
{(const void*)f3916, "japantokyo.js:217 area6"},
{(const void*)w3925, "japantokyo.js:233 has10"},
{(const void*)w3967, "japansights.js:39 function"},
{(const void*)w4000, "japansights.js:90 function"},
{(const void*)f4032, "japanlittles.js:46 one11"},
{(const void*)f4096, "bridges.js:15 band7"},
{(const void*)f4097, "bridges.js:16 e"},
{(const void*)f4120, "bridges.js:52 old2"},
{(const void*)w4136, "earth.js:47 function"},
{(const void*)f4209, "earth.js:118 bedOf2"},
{(const void*)f4534, "canyon.js:39 r4"},
{(const void*)f4562, "stop.js:66 face7"},
{(const void*)w4655, "form3.js:116 function"},
{(const void*)w4669, "form3.js:133 function"},
{(const void*)f4845, "meet.js:61 p"},
{(const void*)f4872, "meet.js:97 roam2"}, {(const void*)w4872, "meet.js:97 roam2"},
{(const void*)f4910, "gate.js:29 disc2"},
{(const void*)w4964, "cliffs.js:7 function"},
{(const void*)w5002, "scene.js:31 function"},
{(const void*)f5116, "solid.js:61 card5"},
{(const void*)w5159, "solid.js:80 f3"},
{(const void*)f5205, "solid.js:108 Q6"},
{(const void*)w5292, "moonview.js:28 function"},
{(const void*)w5325, "rear.js:31 function"},
{(const void*)w5327, "rear.js:31 function"},
{(const void*)f5349, "fork.js:16 dim15"},
{(const void*)f5355, "fork.js:28 soft9"},
{(const void*)f5359, "scene.js:194 bone"}, {(const void*)w5359, "scene.js:194 bone"},
{(const void*)f5410, "garage.js:12 portrait2"},
{(const void*)f5439, "body.js:32 along3"},
{(const void*)w5478, "board.js:27 function"},
{(const void*)w5489, "board.js:57 two10"},
{(const void*)w5638, "builder.js:51 function"},
{(const void*)w5748, "careerroad.js:64 function"},
{(const void*)w5856, "career.js:508 function"},
{(const void*)w5875, "career.js:695 function"},
{(const void*)w6052, "shoprudy.js:34 function"},
{(const void*)w6068, "shoprudy.js:39 function"},
{(const void*)w6080, "shoprudy.js:48 function"},
{(const void*)w6101, "shopmarta.js:18 function"},
{(const void*)w6192, "shopollie.js:89 function"},
{(const void*)w6208, "shopollie.js:132 function"},
{(const void*)w6263, "shopdrive.js:48 function"},
{(const void*)w6267, "shopdrive.js:49 function"},
{(const void*)w6281, "shophome.js:49 function"},
{(const void*)w6289, "shophome.js:55 function"},
{(const void*)f6418, "shopshed.js:198 sink"},
{(const void*)w6436, "shopshed.js:219 fx"},
{(const void*)w6464, "shopshed.js:251 at"},
{(const void*)w6468, "shopshed.js:254 function"},
{(const void*)w6480, "shopshed.js:263 function"},
{(const void*)w6552, "shopacts.js:18 function"},
{(const void*)w6589, "shopacts.js:62 draw"},
{(const void*)f6613, "shopacts.js:94 bottle"},
{(const void*)w6643, "shopacts.js:162 function"},
{(const void*)w6795, "storyart.js:153 over"},
{(const void*)f6860, "main.js:354 rulesChanged"},
{(const void*)f6911, "main.js:774 wander"},
{(const void*)w6971, "draw.js:18 step"},
{(const void*)f6996, "draw.js:99 a2"},
{(const void*)w7048, "draw.js:220 function"},
{(const void*)f7133, "draw.js:344 X"},
{(const void*)w7149, "draw.js:371 function"},
{(const void*)w7327, "dials2.js:414 function"},
{(const void*)w7378, "dials.js:66 function"},
{(const void*)w7409, "dials.js:117 every"},
{(const void*)w7465, "dials.js:193 function"},
{(const void*)w7517, "dials.js:332 live"},
{(const void*)w7673, "clocks.js:8 blend"},
{(const void*)w7676, "clocks.js:17 v"},
{(const void*)w7688, "clocks.js:36 tx"},
{(const void*)w7774, "clocks.js:275 function"},
{(const void*)w7887, "leafwork.js:73 massOf"},
{(const void*)w7992, "loads.js:11 stray"},
{(const void*)f8025, "stands.js:16 f3"},
{(const void*)w8056, "threewheel.js:46 front"},
{(const void*)w8100, "traffic.js:61 hole"},
{(const void*)w8157, "traffic.js:185 lid"},
{(const void*)w8267, "traffic.js:374 nose"},
{(const void*)w8304, "traffic.js:460 nose"},
{(const void*)w8342, "traffic.js:510 lid"},
{(const void*)w8394, "traffic.js:609 lid"},
{(const void*)w8396, "traffic.js:610 nose"},
{(const void*)w8432, "traffic.js:658 first"},
{(const void*)w8484, "eight.js:215 draw"},
{(const void*)f8489, "eight.js:277 v"},
{(const void*)w8492, "eight.js:298 rear"},
{(const void*)w8505, "eight.js:440 draw"},
{(const void*)w8552, "bodylight.js:12 room"},
{(const void*)w8647, "carart.js:1444 tinted"},
{(const void*)w8728, "young.js:28 stalks"},
{(const void*)f8891, "street.js:318 p"},
{(const void*)w8999, "tells.js:5 pump"},
{(const void*)w9057, "cars3.js:441 dash"},
{(const void*)w9175, "hoods.js:71 draw"},
{(const void*)w9182, "hoods.js:80 draw"},
{(const void*)w9212, "ends.js:4 function"},
{(const void*)w9278, "young.js:47 door"},
{(const void*)w9352, "sides.js:7 wall"},
{(const void*)w9394, "peoples.js:44 pickOf"},
{(const void*)w9461, "townside.js:29 function"},
{(const void*)w9501, "townside.js:85 edge8"},
{(const void*)w9821, "germanystation.js:72 function"},
{(const void*)w9844, "alpsview.js:9 smoke"},
{(const void*)w9892, "alpsview.js:83 sawmill"},
{(const void*)w9949, "alpsview.js:165 photo"},
{(const void*)w10029, "germanysights.js:139 function"},
{(const void*)w10047, "germanyland.js:6 lakes"},
{(const void*)w10234, "europe.js:23 function"},
{(const void*)f10253, "road.js:7 r4"}, {(const void*)w10253, "road.js:7 r4"},
{(const void*)w10268, "groves.js:30 outlook"},
{(const void*)w10427, "roadfast.js:67 function"},
{(const void*)w10453, "roadclose.js:21 step"},
{(const void*)w10455, "roadclose.js:41 function"},
{(const void*)w10630, "roadpast.js:27 may"},
{(const void*)w10636, "roadpast.js:64 merge"},
{(const void*)w10698, "traffic.js:108 steer"},
{(const void*)w10897, "figure.js:35 engine"},
{(const void*)w11005, "fauna.js:11 function"},
{(const void*)w11038, "wildkin.js:92 function"},
{(const void*)w11223, "stationkinds.js:59 function"},
{(const void*)w11498, "stationlife.js:26 life"},
{(const void*)w11721, "stationlife.js:267 flash"},
{(const void*)w11783, "roadherd.js:52 function"},
{(const void*)w11820, "shopthings.js:1 chain"},
{(const void*)w11954, "clouds.js:139 pass"},
{(const void*)w12053, "wild.js:54 broken"},
{(const void*)w12118, "wild.js:152 function"},
{(const void*)w12303, "shopwrecks.js:62 function"},
{(const void*)w12327, "shopwrecks.js:88 function"},
{(const void*)w12391, "roaddust.js:49 function"},
{(const void*)w12532, "roadview.js:159 function"},
{(const void*)w12540, "roadview.js:166 function"},
{(const void*)w12543, "roadview.js:178 poly"},
{(const void*)w12578, "alpssights.js:46 cograil"},
{(const void*)w12747, "alpsregions.js:41 function"},
{(const void*)w12796, "alpslittles.js:72 flock"},
{(const void*)w12836, "tow.js:7 ready5"},
{(const void*)w12856, "nevadaview.js:25 set4"},
{(const void*)w12885, "nevadaview.js:46 pinyon"},
{(const void*)w12922, "nevadaview.js:227 giant"},
{(const void*)w12952, "nevadaview.js:269 burros"},
{(const void*)w12971, "nevadaview.js:283 locals"},
{(const void*)w12990, "nevadaview.js:303 function"},
{(const void*)w13020, "nevadaland.js:16 slickrock"},
{(const void*)w13079, "nevadaland.js:181 function"},
{(const void*)w13087, "nevadaregions.js:6 fall"},
{(const void*)w13099, "nevadaregions.js:37 function"},
{(const void*)w13107, "nevadaregions.js:65 species"},
{(const void*)w13124, "nevadathird.js:10 species"},
{(const void*)f13190, "nevadasights.js:62 tint4"},
{(const void*)w13357, "nevadalittles.js:99 golfcart"},
{(const void*)w13358, "nevadalittles.js:100 icecreamvan"},
{(const void*)w13625, "africalittles.js:38 ostriches"},
{(const void*)w13673, "africalittles.js:71 tyreman"},
{(const void*)w13701, "africalittles.js:98 function"},
{(const void*)f13726, "africaview.js:30 herd"},
{(const void*)f13800, "africaview.js:162 lit8"},
{(const void*)w13987, "asiaview.js:219 farmer"},
{(const void*)w14025, "asiaview.js:314 function"},
{(const void*)w14135, "asiaplaces.js:164 islandferry"},
{(const void*)w14511, "asia.js:44 species"},
{(const void*)w14547, "floridaview.js:20 royal"},
{(const void*)w14683, "floridaview.js:259 boatforsale"},
{(const void*)w14705, "floridaview.js:282 function"},
{(const void*)w14743, "floridaplaces.js:23 ends2"},
{(const void*)w14936, "floridacity.js:44 function"},
{(const void*)w14946, "florida.js:5 day15"},
{(const void*)f15049, "moonplace.js:42 out10"},
{(const void*)w15144, "moontown.js:59 hoop"},
{(const void*)w15162, "moontown.js:79 beds"},
{(const void*)w15263, "mooncity.js:240 s"},
{(const void*)w15273, "mooncity.js:244 function"},
{(const void*)w15296, "moonlockview.js:21 stage"},
{(const void*)w15306, "moonlockview.js:31 brushes"},
{(const void*)w15319, "moonlockview.js:118 PY"},
{(const void*)w15364, "moonstation.js:6 kindOf7"},
{(const void*)f15380, "moonstation.js:66 H7"}, {(const void*)w15380, "moonstation.js:66 H7"},
{(const void*)w15382, "moonstation.js:70 room"},
{(const void*)w15464, "dreamview.js:164 probe"},
{(const void*)w15469, "dreamview.js:192 function"},
{(const void*)w15530, "japankit.js:71 chigi"},
{(const void*)w15597, "japantokyo.js:35 nightly"},
{(const void*)w15622, "japantokyo.js:160 townhouse2"},
{(const void*)w15701, "japanplaces.js:55 flowerfield"},
{(const void*)w15768, "japanlittles.js:32 blue"},
{(const void*)w15817, "japanlittles.js:89 kimonos"},
{(const void*)w15877, "japanlittles.js:148 shovellers"},
{(const void*)w15925, "japan.js:13 high3"},
{(const void*)w15958, "japan.js:130 function"},
{(const void*)w15991, "track.js:69 one11"},
{(const void*)w16019, "stamps.js:30 go4"},
{(const void*)w16080, "earth.js:50 A_"},
{(const void*)w16297, "sites.js:90 shrine"},
{(const void*)w16402, "sites.js:284 up"},
{(const void*)f16571, "moon.js:101 E2"},
{(const void*)f16596, "moon.js:126 stopNear"}, {(const void*)w16596, "moon.js:126 stopNear"},
{(const void*)w16698, "moon.js:167 function"},
{(const void*)w16735, "moon.js:221 function"},
{(const void*)f16750, "moon.js:238 P15"},
{(const void*)w16836, "lineup.js:27 constructor"},
{(const void*)w16853, "loose.js:29 tail2"},
{(const void*)w16938, "scene.js:57 function"},
{(const void*)f16976, "scene.js:131 f3"},
{(const void*)w16981, "scene.js:139 line10"},
{(const void*)w17002, "scene.js:180 leafy"},
{(const void*)w17093, "scene.js:248 function"},
{(const void*)w17387, "out.js:29 function"},
{(const void*)w17461, "mirror.js:21 tidy"},
{(const void*)w17517, "moonview.js:10 function"},
{(const void*)f17546, "moonview.js:72 quad2"},
{(const void*)w17568, "folk.js:27 draw"},
{(const void*)w17749, "view.js:84 function"},
{(const void*)f17887, "glass.js:93 at20"},
{(const void*)w18084, "scene.js:644 function"},
{(const void*)w18125, "crash.js:102 sparks"},
{(const void*)w18163, "ride.js:51 function"},
{(const void*)f18177, "ride.js:78 tone3"}, {(const void*)w18177, "ride.js:78 tone3"},
{(const void*)w18180, "strip.js:4 speaks"},
{(const void*)w18223, "strip.js:101 function"},
{(const void*)w18390, "manual.js:10 tyre3"},
{(const void*)w18466, "eveningroad.js:5 quiet"},
{(const void*)w18488, "eveningroad.js:41 function"},
{(const void*)w18525, "evening.js:98 take"},
{(const void*)w18693, "surroundlife.js:58 function"},
{(const void*)w18886, "surround.js:51 function"},
{(const void*)w18897, "surround.js:62 function"},
{(const void*)w18956, "surround.js:124 function"},
{(const void*)w19113, "station.js:67 takes"},
{(const void*)w19168, "station.js:159 live"},
{(const void*)w19376, "stage.js:82 room"},
{(const void*)w19417, "venue.js:7 function"},
{(const void*)w19423, "venue.js:16 step"},
{(const void*)w19431, "venue.js:39 mood"},
{(const void*)w19438, "venue.js:49 inner"},
{(const void*)f19528, "venue.js:166 yo"},
{(const void*)w19551, "board.js:22 right"},
{(const void*)w19552, "board.js:23 well"},
{(const void*)w19645, "heard.js:7 constructor"},
{(const void*)w19656, "reins.js:7 clamp32"},
{(const void*)w19748, "tour.js:58 function"},
{(const void*)w19868, "tour.js:309 function"},
{(const void*)w19945, "hello.js:62 picture"},
{(const void*)f19947, "hello.js:73 X"},
{(const void*)w19963, "pad.js:25 layout3"},
{(const void*)w19992, "pad.js:63 function"},
{(const void*)w20005, "rumble.js:11 hit"},
{(const void*)w20007, "rumble.js:14 test"},
{(const void*)w20051, "heat.js:34 function"},
{(const void*)w20136, "story.js:96 none"},
{(const void*)w20189, "story.js:195 none"},
{(const void*)w20197, "story.js:216 tease"},
{(const void*)w20201, "story.js:222 log"},
{(const void*)w20253, "story.js:304 ask"},
{(const void*)w20289, "story.js:362 log"},
{(const void*)w20417, "career.js:83 bikey"},
{(const void*)w20471, "career.js:239 flatK"},
{(const void*)w20501, "career.js:299 function"},
{(const void*)w20525, "career.js:322 function"},
{(const void*)w20638, "career.js:503 b"},
{(const void*)w20776, "career.js:671 skyText"},
{(const void*)w20794, "career.js:740 gain"},
{(const void*)w21000, "careerrun.js:7 f"},
{(const void*)w21066, "shoprudy.js:1 DEEP"},
{(const void*)w21071, "shoprudy.js:1 plan"},
{(const void*)w21079, "shoprudy.js:6 rng2"},
{(const void*)w21119, "shoprudy.js:74 function"},
{(const void*)w21154, "shopmarta.js:33 function"},
{(const void*)w21339, "shopollie.js:148 function"},
{(const void*)w21452, "shopdrive.js:59 function"},
{(const void*)w21532, "shophome.js:89 function"},
{(const void*)w21782, "shoplines.js:37 about"},
{(const void*)f21790, "shoplife.js:20 where"},
{(const void*)w21941, "shopvoice.js:70 hush"},
{(const void*)w22026, "shop.js:56 back"},
{(const void*)w22120, "shopview.js:30 function"},
{(const void*)w22301, "firstplaces.js:79 function"},
{(const void*)w22368, "firstevening.js:29 function"},
{(const void*)w22388, "firstevening.js:57 function"},
{(const void*)w22497, "tin.js:47 frame"},
{(const void*)w22518, "tin.js:86 function"},
{(const void*)w22539, "tin.js:110 function"},
{(const void*)w22569, "lastweek.js:66 function"},
{(const void*)w22654, "weekcard.js:101 function"},
{(const void*)w22736, "weekcard.js:152 function"},
{(const void*)w22767, "weekcard.js:177 doomoffer"},
{(const void*)w22823, "storynear.js:102 moth"},
{(const void*)w22905, "storyart.js:91 live"},
{(const void*)w22910, "storyart.js:93 function"},
{(const void*)w22922, "storyart.js:97 kiosk"},
{(const void*)w22958, "storyart.js:117 over"},
{(const void*)w22969, "storyart.js:121 over"},
{(const void*)w23045, "storyart.js:164 boards11"},
{(const void*)w23073, "storyart.js:180 function"},
{(const void*)w23143, "storyart.js:205 function"},
{(const void*)w23239, "storyart.js:253 choose"},
{(const void*)w23281, "roadpages.js:7 cap4"},
{(const void*)w23292, "roadpages.js:24 function"},
{(const void*)w23297, "roadpages.js:27 function"},
{(const void*)w23308, "roadpages.js:36 pays"},
{(const void*)w23336, "roadcards.js:33 back"},
{(const void*)w23487, "careerview.js:84 back"},
{(const void*)w23583, "careerview.js:205 function"},
{(const void*)w23586, "careerview.js:206 function"},
{(const void*)w23643, "careerview.js:264 function"},
{(const void*)w23752, "main.js:202 function"},
{(const void*)w23761, "main.js:229 nosOn"},
{(const void*)w23814, "main.js:284 nudge"},
{(const void*)w23823, "main.js:290 lampStep"},
{(const void*)w23849, "main.js:308 downDown"},
{(const void*)w23884, "main.js:325 standStill"},
{(const void*)w23893, "main.js:348 togTc"},
{(const void*)w23914, "main.js:382 raceLine"},
{(const void*)w23926, "main.js:390 function"},
{(const void*)w23959, "main.js:416 function"},
{(const void*)w23977, "main.js:428 function"},
{(const void*)w24095, "main.js:538 late"},
{(const void*)w24178, "main.js:599 function"},
{(const void*)w24208, "main.js:627 hold3"},
{(const void*)endOf31, nullptr}};
extern const size_t PLACED31 = sizeof PLACES31 / sizeof(Place);
