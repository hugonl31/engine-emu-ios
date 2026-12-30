#include "game.hpp"
// h4 8556
Value f14(Value e_7117, Value seed2_7095, Value id_7096, Box* k_7111) { Globals& G = *now_; 
return ({ const Value t165[] = {seed2_7095, add(Value(960.0), e_7117), id_7096, k_7111->v}; call(G.hash_226, undefined, t165, uint32_t(4)); });
}
// fill 10350
Value w119(const Call& c) { (void)c; Value self = c.self;  const Value own8_7794 = c.fn->held_()[0]; Box* told5_7798 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* subs_7796 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value X_7790 = c.fn->held_()[3]; const Value Y_7791 = c.fn->held_()[4]; const Value out10_7793 = c.fn->held_()[5]; Box* n3_7799 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value q2_7883 = c[0]; Value r_7884 = c[1]; 
(void)({ const Value t1135 = get(own8_7794, NM(161), SITE(761)); ({ const Value t1136[] = {self, argumentsOf(c)}; invoke(t1135, NM(227), SITE(762), t1136, uint32_t(2)); }); });
if (truthy(({ const Value t1137 = q2_7883; !truthy(t1137) ? t1137 : Value(equal(Value(kindOf(q2_7883)), TX(98))); }))) {
return undefined;
}
if (truthy(told5_7798->v)) {
return undefined;
}
(void)(told5_7798->v = Value(true));
for (Walk t1138(subs_7796->v); t1138.next();) { Value l_7885 = t1138.now();
(void)f107(l_7885, self, X_7790, Y_7791, out10_7793, n3_7799);
}
return undefined;
}
// function 12088
Value w196(const Call& c) { (void)c;   const Value c2_8571 = c.fn->held_()[0];  const Value t2462 = listOf(c[0]); Value x_8596 = element(t2462, 0.0); Value y_8597 = element(t2462, 1.0); Value e_8598 = c[1]; 
return ({ const Value t2463 = c2_8571; const Value t2464 = element(t2463, (truthy(e_8598) ? TX(102) : TX(103))); ({ const Value t2465[] = {x_8596, y_8597}; call(t2464, t2463, t2465, uint32_t(2)); }); });
}
// h4 12505
Value f213(double a2_8721, Value b_8722, Value world_8700, Value dom_8711, Value c2_8708) { Globals& G = *now_; 
return ({ const Value t2668[] = {get(world_8700, NM(106), SITE(1730)), Value((1820.0 + a2_8721)), (truthy(dom_8711) ? add(Value(7000.0), get(c2_8708, NM(356), SITE(1731))) : Value(double(i32((num(get(c2_8708, NM(98), SITE(1732))) / 100.0)) | i32(0.0)))), b_8722}; call(G.hash_226, undefined, t2668, uint32_t(4)); });
}
// r 12773
Value f227(double n4_8813, double i_8804) { Globals& G = *now_; 
return ({ const Value t2852[] = {Value(i_8804), Value(n4_8813), Value(71.0)}; call(G.hash_226, undefined, t2852, uint32_t(3)); });
}
// Y 13390
double f240(double b_8933, Value y_8910, Value m3_8911) { 
return (num(y_8910) - (b_8933 * num(m3_8911)));
}
// ink 15162
Value f264(Value q2_9180, double up6_9181, Value K_9166, Value L3_9174, Value on13_9173) { if (missing(up6_9181)) up6_9181 = 0.7; 
return ({ const Value t3757 = K_9166; ({ const Value t3758[] = {({ const Value t3759 = K_9166; ({ const Value t3760[] = {({ const Value t3761 = L3_9174; ({ const Value t3762[] = {({ const Value t3763 = q2_9180; ({ const Value t3764[] = {Value(function(w265, "", 2, {}, 2))}; invoke(t3763, NM(16), SITE(2363), t3764, uint32_t(1)); }); })}; invoke(t3761, NM(267), SITE(2364), t3762, uint32_t(1)); }); }), ({ const Value t3765 = q2_9180; ({ const Value t3766[] = {Value(function(w266, "", 1, {Value(up6_9181)}, 2))}; invoke(t3765, NM(16), SITE(2365), t3766, uint32_t(1)); }); }), on13_9173}; invoke(t3759, NM(234), SITE(2366), t3760, uint32_t(3)); }); })}; invoke(t3757, NM(233), SITE(2367), t3758, uint32_t(1)); }); });
}
// long5 16898
Value f278(double a2_9233, double w2_9234, double H6_9235, double R3_9236, Value wall4_9237, Value roof4_9238, double hip_9239, Value walls2_9218, Value dim12_9212, Value css12_9205, Value mixc16_9206, Value K_9199, Value o_9203, Value L3_9207, Value c2_9204, Value X_9214, Value Yb_9215, Value x_9200, Value m3_9202, Value y_9201) { if (missing(hip_9239)) hip_9239 = 0.0; 
(void)({ const Value t3877 = walls2_9218; ({ const Value t3878[] = {listed({Value(a2_9233), Value(w2_9234), Value(H6_9235), Value(0.0)})}; invoke(t3877, NM(2), SITE(2450), t3878, uint32_t(1)); }); });
(void)({ Value t3879 = listed({listed({Value(a2_9233), Value(0.0)}), listed({Value(a2_9233), Value(H6_9235)}), listed({Value((a2_9233 + w2_9234)), Value(H6_9235)}), listed({Value((a2_9233 + w2_9234)), Value(0.0)})}); f277(t3879, f273(wall4_9237, css12_9205, mixc16_9206, K_9199, o_9203, L3_9207), c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201); });
(void)({ Value t3880 = listed({listed({Value((a2_9233 - 0.5)), Value((H6_9235 - 0.2))}), listed({Value((a2_9233 + hip_9239)), Value((H6_9235 + R3_9236))}), listed({Value(((a2_9233 + w2_9234) - hip_9239)), Value((H6_9235 + R3_9236))}), listed({Value(((a2_9233 + w2_9234) + 0.5)), Value((H6_9235 - 0.2))})}); f277(t3880, f274(roof4_9238, K_9199, dim12_9212, css12_9205, mixc16_9206, o_9203, L3_9207), c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201); });
return undefined;
}
// placeName 19033
Value f367(Value r_9824, Value type_9825, Box* NAMES13_9431) { 
return (truthy(({ Value t5034; t5034 = ({ const Value t5035 = get(NAMES13_9431->v, NM(497), SITE(3174)); if (t5035.none()) goto L5033; element(t5035, type_9825); }); L5033: t5034; })) ? ({ Value t5025 = add(({ const Value t5021 = r_9824; ({ const Value t5022[] = {element(element(get(NAMES13_9431->v, NM(497), SITE(3164)), type_9825), 0.0)}; invoke(t5021, NM(302), SITE(3165), t5022, uint32_t(1)); }); }), TX(197)); add(t5025, ({ const Value t5023 = r_9824; ({ const Value t5024[] = {element(element(get(NAMES13_9431->v, NM(497), SITE(3166)), type_9825), 1.0)}; invoke(t5023, NM(302), SITE(3167), t5024, uint32_t(1)); }); })); }) : ({ Value t5032 = ({ const Value t5026 = r_9824; ({ const Value t5027[] = {get(NAMES13_9431->v, NM(95), SITE(3168))}; invoke(t5026, NM(302), SITE(3169), t5027, uint32_t(1)); }); }); add(t5032, ({ const Value t5028 = r_9824; ({ const Value t5029[] = {({ const Value t5031 = element(get(NAMES13_9431->v, NM(96), SITE(3170)), type_9825); truthy(t5031) ? t5031 : ({ Value t5030 = get(NAMES13_9431->v, NM(96), SITE(3171)); element(t5030, get(NAMES13_9431->v, NM(447), SITE(3172))); }); })}; invoke(t5028, NM(302), SITE(3173), t5029, uint32_t(1)); }); })); }));
}
// function 19071
Value w391(const Call& c) { (void)c;     Value a2_9880 = c[0]; Value q2_9881 = c[1]; 
return Value(Jmod(num(({ double t5113 = (num(a2_9880) * 31.0); add(Value(t5113), ({ const Value t5111 = q2_9881; ({ const Value t5112[] = {Value(0.0)}; invoke(t5111, NM(150), SITE(3231), t5112, uint32_t(1)); }); })); })), 99991.0));
}
// pool4 20594
Value f491(double px3_10442, double py2_10443, double rx_10444, double ry_10445, Value col_10446, double A3_10447, Value c2_10432) { Globals& G = *now_; 
if ((A3_10447 < 0.01)) {
return undefined;
}
(void)({ const Value t6188 = c2_10432; invoke(t6188, NM(31), SITE(4113), nullptr, uint32_t(0)); });
(void)({ const Value t6189 = c2_10432; ({ const Value t6190[] = {Value(px3_10442), Value(py2_10443)}; invoke(t6189, NM(180), SITE(4114), t6190, uint32_t(2)); }); });
(void)({ const Value t6191 = c2_10432; ({ const Value t6192[] = {Value(1.0), Value((ry_10445 / rx_10444))}; invoke(t6191, NM(155), SITE(4115), t6192, uint32_t(2)); }); });
Value g_10448 = ({ const Value t6193 = c2_10432; ({ const Value t6194[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_10444)}; invoke(t6193, NM(42), SITE(4116), t6194, uint32_t(6)); }); });
(void)({ const Value t6195 = g_10448; ({ const Value t6196[] = {Value(0.0), ({ const Value t6197[] = {col_10446, Value(A3_10447)}; call(G.rgba_737, undefined, t6197, uint32_t(2)); })}; invoke(t6195, NM(43), SITE(4117), t6196, uint32_t(2)); }); });
(void)({ const Value t6198 = g_10448; ({ const Value t6199[] = {Value(0.45), ({ const Value t6200[] = {col_10446, Value((A3_10447 * 0.42))}; call(G.rgba_737, undefined, t6200, uint32_t(2)); })}; invoke(t6198, NM(43), SITE(4118), t6199, uint32_t(2)); }); });
(void)({ const Value t6201 = g_10448; ({ const Value t6202[] = {Value(1.0), ({ const Value t6203[] = {col_10446, Value(0.0)}; call(G.rgba_737, undefined, t6203, uint32_t(2)); })}; invoke(t6201, NM(43), SITE(4119), t6202, uint32_t(2)); }); });
(void)({ const Value t6204 = g_10448; set(c2_10432, NM(25), t6204, SITE(4120)); t6204; });
(void)({ const Value t6205 = c2_10432; ({ const Value t6206[] = {Value((-rx_10444)), Value((-rx_10444)), Value((rx_10444 * 2.0)), Value((rx_10444 * 2.0))}; invoke(t6205, NM(44), SITE(4121), t6206, uint32_t(4)); }); });
(void)({ const Value t6207 = c2_10432; invoke(t6207, NM(38), SITE(4122), nullptr, uint32_t(0)); });
return undefined;
}
// function 20737
Value w496(const Call& c) { (void)c;   const Value c2_10498 = c.fn->held_()[0];  Value p_10515 = c[0]; Value i_10516 = c[1]; 
return ({ const Value t6454 = c2_10498; const Value t6455 = element(t6454, (truthy(i_10516) ? TX(102) : TX(103))); ({ const Value t6456[] = {element(p_10515, 0.0), element(p_10515, 1.0)}; call(t6455, t6454, t6456, uint32_t(2)); }); });
}
// high 24786
double f520(double a2_10764, double b_10765, double v_10766, Value gap3_10767) { Globals& G = *now_; if (missing(gap3_10767)) gap3_10767 = Value(0.55); 
if ((a2_10764 < 2.0)) {
return 0.0;
}
Value w_10768 = add(add(gap3_10767, Value(0.9)), Value((0.1 * a2_10764))); double u_10769 = Jmax(0.0, (v_10766 - (0.035 * a2_10764)));
return (({ double t6995 = (num(({ const Value t6994[] = {Value(a2_10764), Value(2.0), Value(34.0)}; call(G.ease_225, undefined, t6994, uint32_t(3)); })) * std::exp(((-Jmax(0.0, (a2_10764 - 34.0))) / 95.0))); (t6995 * std::exp((((-b_10765) * b_10765) / (num(w_10768) * num(w_10768))))); }) * std::exp((((-u_10769) * u_10769) / (0.3 + ((0.0016 * a2_10764) * a2_10764)))));
}
// baby 25935
Value w643(const Call& c) { (void)c;   const Value bone2_10985 = c.fn->held_()[0]; const Value x_10991 = c.fn->held_()[1]; const Value y_10992 = c.fn->held_()[2]; const Value tint4_10983 = c.fn->held_()[3]; const Value o_10989 = c.fn->held_()[4]; const Value disc_10987 = c.fn->held_()[5];   
(void)({ const Value t8152[] = {listed({listed({Value((num(x_10991) - 0.1)), add(y_10992, Value(0.02))}), listed({add(x_10991, Value(0.14)), add(y_10992, Value(0.08))})}), Value(0.13), ({ const Value t8153[] = {({ const Value t8154 = get(o_10989, NM(149), SITE(5363)); truthy(t8154) ? t8154 : TX(431); })}; call(tint4_10983, undefined, t8153, uint32_t(1)); })}; call(bone2_10985, undefined, t8152, uint32_t(3)); });
(void)({ const Value t8155[] = {add(x_10991, Value(0.2)), add(y_10992, Value(0.13)), Value(0.075), ({ const Value t8156[] = {({ const Value t8157 = get(o_10989, NM(133), SITE(5364)); truthy(t8157) ? t8157 : TX(432); })}; call(tint4_10983, undefined, t8156, uint32_t(1)); })}; call(disc_10987, undefined, t8155, uint32_t(4)); });
return undefined;
}
// function 27176
Value w691(const Call& c) { Globals& G = *now_; (void)c;   const Value hcol_11098 = c.fn->held_()[0]; Box* c2_11072 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_11078 = c.fn->held_()[2]; const bool fine_11087 = truthy(c.fn->held_()[3]); const Value white2_11388 = c.fn->held_()[4]; const Value o_11077 = c.fn->held_()[5]; const Value pat_11096 = c.fn->held_()[6]; const Value other2_11097 = c.fn->held_()[7]; const Value pale2_11100 = c.fn->held_()[8]; const Value base10_11095 = c.fn->held_()[9]; const bool near13_11088 = truthy(c.fn->held_()[10]); const Value suit2_11092 = c.fn->held_()[11];   
(void)({ const Value t9613 = hcol_11098; set(c2_11072->v, NM(25), t9613, SITE(6284)); t9613; });
(void)({ const Value t9614 = c2_11072->v; ({ const Value t9615[] = {get(q2_11078, NM(200), SITE(6285))}; invoke(t9614, NM(161), SITE(6286), t9615, uint32_t(1)); }); });
if (fine_11087) {
{
(void)({ const Value t9616 = c2_11072->v; invoke(t9616, NM(31), SITE(6287), nullptr, uint32_t(0)); });
(void)({ const Value t9617 = c2_11072->v; ({ const Value t9618[] = {get(q2_11078, NM(200), SITE(6288))}; invoke(t9617, NM(290), SITE(6289), t9618, uint32_t(1)); }); });
Value dk_11412 = ({ const Value t9619[] = {hcol_11098, TX(445), Value(0.72)}; call(G.blend3_882, undefined, t9619, uint32_t(3)); });
if (truthy(white2_11388)) {
{
(void)({ Value t9623 = c2_11072->v; ({ const Value t9622 = (truthy(get(o_11077, NM(291), SITE(6291))) ? ({ const Value t9620 = o_11077; ({ const Value t9621[] = {white2_11388}; invoke(t9620, NM(291), SITE(6290), t9621, uint32_t(1)); }); }) : white2_11388); set(t9623, NM(25), t9622, SITE(6292)); t9622; }); });
(void)({ const Value t9624 = c2_11072->v; invoke(t9624, NM(159), SITE(6293), nullptr, uint32_t(0)); });
(void)({ const Value t9625 = c2_11072->v; ({ const Value t9626[] = {Value(0.06), Value(0.14)}; invoke(t9625, NM(166), SITE(6294), t9626, uint32_t(2)); }); });
(void)({ const Value t9627 = c2_11072->v; ({ const Value t9628[] = {Value(0.36), Value(0.06)}; invoke(t9627, NM(165), SITE(6295), t9628, uint32_t(2)); }); });
(void)({ const Value t9629 = c2_11072->v; ({ const Value t9630[] = {Value(0.34), Value((-0.02))}; invoke(t9629, NM(165), SITE(6296), t9630, uint32_t(2)); }); });
(void)({ const Value t9631 = c2_11072->v; ({ const Value t9632[] = {Value(0.2), Value(0.03), Value(0.1), Value(0.08)}; invoke(t9631, NM(212), SITE(6297), t9632, uint32_t(4)); }); });
(void)({ const Value t9633 = c2_11072->v; invoke(t9633, NM(164), SITE(6298), nullptr, uint32_t(0)); });
(void)({ const Value t9634 = c2_11072->v; invoke(t9634, NM(161), SITE(6299), nullptr, uint32_t(0)); });
}
}
if ((equal(pat_11096, TX(451)) && less(element(({ const Value t9635[] = {hcol_11098}; call(G.rgb3_880, undefined, t9635, uint32_t(1)); }), 0.0), Value(190.0), 1))) {
{
(void)({ const Value t9636 = other2_11097; set(c2_11072->v, NM(25), t9636, SITE(6300)); t9636; });
(void)({ const Value t9637 = c2_11072->v; invoke(t9637, NM(159), SITE(6301), nullptr, uint32_t(0)); });
(void)({ const Value t9638 = c2_11072->v; ({ const Value t9639[] = {Value(-0.0), Value(0.0), Value(0.13), Value(0.16), Value(0.0), Value(0.0), Value(G.TAU16_867)}; invoke(t9638, NM(160), SITE(6302), t9639, uint32_t(7)); }); });
(void)({ const Value t9640 = c2_11072->v; invoke(t9640, NM(161), SITE(6303), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9641 = get(q2_11078, NM(788), SITE(6304)); truthy(t9641) ? t9641 : get(q2_11078, NM(32), SITE(6305)); }))) {
{
(void)({ Value t9644 = c2_11072->v; ({ const Value t9643 = (truthy(get(q2_11078, NM(32), SITE(6306))) ? pale2_11100 : ((equal(pat_11096, TX(451)) || equal(pat_11096, TX(458))) ? ({ const Value t9642[] = {pale2_11100, TX(472), Value(0.45)}; call(G.blend3_882, undefined, t9642, uint32_t(3)); }) : dk_11412)); set(t9644, NM(25), t9643, SITE(6307)); t9643; }); });
(void)({ const Value t9645 = c2_11072->v; invoke(t9645, NM(159), SITE(6308), nullptr, uint32_t(0)); });
(void)({ const Value t9646 = c2_11072->v; ({ const Value t9647[] = {Value(0.37), Value((-0.05)), Value(0.085), Value(0.1), Value(0.0), Value(0.0), Value(G.TAU16_867)}; invoke(t9646, NM(160), SITE(6309), t9647, uint32_t(7)); }); });
(void)({ const Value t9648 = c2_11072->v; invoke(t9648, NM(161), SITE(6310), nullptr, uint32_t(0)); });
if (truthy(get(q2_11078, NM(32), SITE(6311)))) {
{
(void)({ const Value t9649 = c2_11072->v; invoke(t9649, NM(159), SITE(6312), nullptr, uint32_t(0)); });
(void)({ const Value t9650 = c2_11072->v; ({ const Value t9651[] = {element(get(q2_11078, NM(805), SITE(6313)), 0.0), element(get(q2_11078, NM(805), SITE(6314)), 1.0), Value(0.034), Value(0.0), Value(G.TAU16_867)}; invoke(t9650, NM(175), SITE(6315), t9651, uint32_t(5)); }); });
(void)({ const Value t9652 = c2_11072->v; invoke(t9652, NM(161), SITE(6316), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t9653 = equal(pat_11096, TX(512)); t9653 ? Value(t9653) : get(q2_11078, NM(662), SITE(6317)); }))) {
{
(void)({ const Value t9654 = dk_11412; set(c2_11072->v, NM(25), t9654, SITE(6318)); t9654; });
(void)({ const Value t9655 = c2_11072->v; invoke(t9655, NM(159), SITE(6319), nullptr, uint32_t(0)); });
(void)({ const Value t9656 = c2_11072->v; ({ const Value t9657[] = {Value((-0.04)), Value(0.02)}; invoke(t9656, NM(166), SITE(6320), t9657, uint32_t(2)); }); });
(void)({ const Value t9658 = c2_11072->v; ({ const Value t9659[] = {Value(0.09), Value(0.075)}; invoke(t9658, NM(165), SITE(6321), t9659, uint32_t(2)); }); });
(void)({ const Value t9660 = c2_11072->v; ({ const Value t9661[] = {Value(0.3), Value((-0.03))}; invoke(t9660, NM(165), SITE(6322), t9661, uint32_t(2)); }); });
(void)({ const Value t9662 = c2_11072->v; ({ const Value t9663[] = {Value(0.24), Value((-0.06))}; invoke(t9662, NM(165), SITE(6323), t9663, uint32_t(2)); }); });
(void)({ const Value t9664 = c2_11072->v; ({ const Value t9665[] = {Value(0.08), Value(0.0)}; invoke(t9664, NM(165), SITE(6324), t9665, uint32_t(2)); }); });
(void)({ const Value t9666 = c2_11072->v; invoke(t9666, NM(164), SITE(6325), nullptr, uint32_t(0)); });
(void)({ const Value t9667 = c2_11072->v; invoke(t9667, NM(161), SITE(6326), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_11078, NM(662), SITE(6327)))) {
{
(void)({ const Value t9668 = pale2_11100; set(c2_11072->v, NM(25), t9668, SITE(6328)); t9668; });
(void)({ const Value t9669 = c2_11072->v; invoke(t9669, NM(159), SITE(6329), nullptr, uint32_t(0)); });
(void)({ const Value t9670 = c2_11072->v; ({ const Value t9671[] = {Value(0.0), Value((-0.14))}; invoke(t9670, NM(166), SITE(6330), t9671, uint32_t(2)); }); });
(void)({ const Value t9672 = c2_11072->v; ({ const Value t9673[] = {Value(0.3), Value((-0.12))}; invoke(t9672, NM(165), SITE(6331), t9673, uint32_t(2)); }); });
(void)({ const Value t9674 = c2_11072->v; ({ const Value t9675[] = {Value(0.28), Value((-0.05))}; invoke(t9674, NM(165), SITE(6332), t9675, uint32_t(2)); }); });
(void)({ const Value t9676 = c2_11072->v; ({ const Value t9677[] = {Value(0.06), Value((-0.05))}; invoke(t9676, NM(165), SITE(6333), t9677, uint32_t(2)); }); });
(void)({ const Value t9678 = c2_11072->v; invoke(t9678, NM(164), SITE(6334), nullptr, uint32_t(0)); });
(void)({ const Value t9679 = c2_11072->v; invoke(t9679, NM(161), SITE(6335), nullptr, uint32_t(0)); });
}
}
if (equal(pat_11096, TX(528))) {
{
(void)({ const Value t9680 = dk_11412; set(c2_11072->v, NM(25), t9680, SITE(6336)); t9680; });
(void)({ const Value t9681 = c2_11072->v; invoke(t9681, NM(159), SITE(6337), nullptr, uint32_t(0)); });
(void)({ const Value t9682 = c2_11072->v; ({ const Value t9683[] = {Value(0.34), Value((-0.03)), Value(0.12), Value(0.13), Value(0.0), Value(0.0), Value(G.TAU16_867)}; invoke(t9682, NM(160), SITE(6338), t9683, uint32_t(7)); }); });
(void)({ const Value t9684 = c2_11072->v; invoke(t9684, NM(161), SITE(6339), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9688 = ({ const Value t9687 = ({ const bool t9686 = (((equal(pat_11096, TX(459)) || equal(pat_11096, TX(460))) || equal(pat_11096, TX(513))) || equal(pat_11096, TX(514))); t9686 ? Value(t9686) : ({ const bool t9685 = equal(pat_11096, TX(495)); !t9685 ? Value(t9685) : get(q2_11078, NM(766), SITE(6340)); }); }); truthy(t9687) ? t9687 : Value(equal(pat_11096, TX(461))); }); truthy(t9688) ? t9688 : Value(equal(pat_11096, TX(453))); }))) {
{
(void)({ const Value t9689 = other2_11097; set(c2_11072->v, NM(25), t9689, SITE(6341)); t9689; });
(void)({ const Value t9690 = c2_11072->v; invoke(t9690, NM(159), SITE(6342), nullptr, uint32_t(0)); });
(void)({ const Value t9691 = c2_11072->v; ({ const Value t9692[] = {Value((-0.1)), Value((-0.16))}; invoke(t9691, NM(166), SITE(6343), t9692, uint32_t(2)); }); });
(void)({ const Value t9693 = c2_11072->v; ({ const Value t9694[] = {Value(0.45), Value((-0.1))}; invoke(t9693, NM(165), SITE(6344), t9694, uint32_t(2)); }); });
(void)({ const Value t9695 = c2_11072->v; ({ const Value t9696[] = {Value(0.42), Value(0.02)}; invoke(t9695, NM(165), SITE(6345), t9696, uint32_t(2)); }); });
(void)({ const Value t9697 = c2_11072->v; ({ const Value t9698[] = {Value(0.2), Value(0.035), Value(0.1), Value((-0.02))}; invoke(t9697, NM(212), SITE(6346), t9698, uint32_t(4)); }); });
(void)({ const Value t9699 = c2_11072->v; invoke(t9699, NM(164), SITE(6347), nullptr, uint32_t(0)); });
(void)({ const Value t9700 = c2_11072->v; invoke(t9700, NM(161), SITE(6348), nullptr, uint32_t(0)); });
}
}
if ((equal(pat_11096, TX(461)) || equal(pat_11096, TX(515)))) {
{
(void)({ Value t9703 = c2_11072->v; ({ const Value t9702 = ({ const Value t9701[] = {base10_11095, TX(445), Value(0.8)}; call(G.blend3_882, undefined, t9701, uint32_t(3)); }); set(t9703, NM(25), t9702, SITE(6349)); t9702; }); });
(void)({ const Value t9704 = c2_11072->v; invoke(t9704, NM(159), SITE(6350), nullptr, uint32_t(0)); });
(void)({ const Value t9705 = c2_11072->v; ({ const Value t9706[] = {Value(0.12), Value((equal(pat_11096, TX(515)) ? 0.02 : 0.06)), Value((equal(pat_11096, TX(515)) ? 0.12 : 0.1)), Value((equal(pat_11096, TX(515)) ? 0.1 : 0.05)), Value((-0.4)), Value(0.0), Value(G.TAU16_867)}; invoke(t9705, NM(160), SITE(6351), t9706, uint32_t(7)); }); });
(void)({ const Value t9707 = c2_11072->v; invoke(t9707, NM(161), SITE(6352), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t9708 = equal(pat_11096, TX(526)); t9708 ? Value(t9708) : get(q2_11078, NM(807), SITE(6353)); }))) {
{
(void)({ Value t9711 = c2_11072->v; ({ const Value t9710 = ({ const Value t9709[] = {base10_11095, TX(445), Value(0.7)}; call(G.blend3_882, undefined, t9709, uint32_t(3)); }); set(t9711, NM(25), t9710, SITE(6354)); t9710; }); });
(void)({ const Value t9712 = c2_11072->v; invoke(t9712, NM(159), SITE(6355), nullptr, uint32_t(0)); });
(void)({ const Value t9713 = c2_11072->v; ({ const Value t9714[] = {Value(0.33), Value(0.0), Value(0.15), Value(0.09), Value(0.0), Value(0.0), Value(G.TAU16_867)}; invoke(t9713, NM(160), SITE(6356), t9714, uint32_t(7)); }); });
(void)({ const Value t9715 = c2_11072->v; invoke(t9715, NM(161), SITE(6357), nullptr, uint32_t(0)); });
}
}
if (equal(pat_11096, TX(529))) {
{
(void)({ const Value t9716 = other2_11097; set(c2_11072->v, NM(158), t9716, SITE(6358)); t9716; });
(void)({ const double t9717 = 0.018; set(c2_11072->v, NM(162), Value(t9717), SITE(6359)); t9717; });
(void)({ const Value t9718 = c2_11072->v; invoke(t9718, NM(159), SITE(6360), nullptr, uint32_t(0)); });
for (Walk t9719(listed({Value((-0.05)), Value(0.0), Value(0.05)})); t9719.next();) { Value e_11414 = t9719.now();
{
(void)({ const Value t9720 = c2_11072->v; ({ const Value t9721[] = {e_11414, Value(0.26)}; invoke(t9720, NM(166), SITE(6361), t9721, uint32_t(2)); }); });
(void)({ const Value t9722 = c2_11072->v; ({ const Value t9723[] = {add(e_11414, Value(0.02)), Value(0.16)}; invoke(t9722, NM(165), SITE(6362), t9723, uint32_t(2)); }); });
}
}
(void)({ const Value t9724 = c2_11072->v; ({ const Value t9725[] = {Value(0.02), Value(0.03)}; invoke(t9724, NM(166), SITE(6363), t9725, uint32_t(2)); }); });
(void)({ const Value t9726 = c2_11072->v; ({ const Value t9727[] = {Value((-0.12)), Value(0.0)}; invoke(t9726, NM(165), SITE(6364), t9727, uint32_t(2)); }); });
(void)({ const Value t9728 = c2_11072->v; invoke(t9728, NM(163), SITE(6365), nullptr, uint32_t(0)); });
}
}
if (equal(pat_11096, TX(510))) {
{
(void)({ const Value t9729 = other2_11097; set(c2_11072->v, NM(25), t9729, SITE(6366)); t9729; });
(void)({ const Value t9730 = c2_11072->v; invoke(t9730, NM(159), SITE(6367), nullptr, uint32_t(0)); });
(void)({ const Value t9731 = c2_11072->v; ({ const Value t9732[] = {Value(0.02), Value(0.12), Value(0.12), Value(0.14), Value(0.0), Value(0.0), Value(G.TAU16_867)}; invoke(t9731, NM(160), SITE(6368), t9732, uint32_t(7)); }); });
(void)({ const Value t9733 = c2_11072->v; invoke(t9733, NM(161), SITE(6369), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9734 = get(q2_11078, NM(778), SITE(6370)); !truthy(t9734) ? t9734 : Value(!equal(pat_11096, TX(443))); }))) {
{
(void)({ Value t9737 = c2_11072->v; ({ const Value t9736 = ({ const Value t9735[] = {hcol_11098, TX(530), Value(0.25)}; call(G.blend3_882, undefined, t9735, uint32_t(3)); }); set(t9737, NM(25), t9736, SITE(6371)); t9736; }); });
(void)({ const Value t9738 = c2_11072->v; ({ const Value t9739[] = {Value((-0.2)), Value((-0.2)), Value(0.7), Value(0.5)}; invoke(t9738, NM(44), SITE(6372), t9739, uint32_t(4)); }); });
}
}
Value G16_11413 = ({ const Value t9740 = c2_11072->v; ({ const Value t9741[] = {Value(0.0), Value(0.1), Value(0.0), Value((-0.12))}; invoke(t9740, NM(265), SITE(6373), t9741, uint32_t(4)); }); });
(void)({ const Value t9742 = G16_11413; ({ const Value t9743[] = {Value(0.0), TX(531)}; invoke(t9742, NM(43), SITE(6374), t9743, uint32_t(2)); }); });
(void)({ const Value t9744 = G16_11413; ({ const Value t9745[] = {Value(0.5), TX(462)}; invoke(t9744, NM(43), SITE(6375), t9745, uint32_t(2)); }); });
(void)({ const Value t9746 = G16_11413; ({ const Value t9747[] = {Value(1.0), TX(532)}; invoke(t9746, NM(43), SITE(6376), t9747, uint32_t(2)); }); });
(void)({ const Value t9748 = G16_11413; set(c2_11072->v, NM(25), t9748, SITE(6377)); t9748; });
(void)({ const Value t9749 = c2_11072->v; ({ const Value t9750[] = {Value((-0.25)), Value((-0.3)), Value(0.8), Value(0.7)}; invoke(t9749, NM(44), SITE(6378), t9750, uint32_t(4)); }); });
(void)({ const Value t9751 = c2_11072->v; invoke(t9751, NM(38), SITE(6379), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9752 = get(q2_11078, NM(758), SITE(6380)); !truthy(t9752) ? t9752 : Value(fine_11087); }))) {
{
(void)({ const Value t9753 = c2_11072->v; invoke(t9753, NM(159), SITE(6381), nullptr, uint32_t(0)); });
(void)f671(listed({listed({Value((-0.2)), Value((-0.02))}), listed({Value((-0.185)), Value(0.12)}), listed({Value((-0.12)), Value(0.2)}), listed({Value((-0.02)), Value(0.232)}), listed({Value(0.07), Value(0.212)}), listed({Value(0.13), Value(0.165)}), listed({Value(0.155), Value(0.112)}), listed({Value(0.118), Value(0.098)}), listed({Value(0.1), Value(0.066)}), listed({Value(0.066), Value(0.084)}), listed({Value(0.04), Value(0.04)}), listed({Value(0.008), Value(0.062)}), listed({Value((-0.03)), Value(0.005)}), listed({Value((-0.07)), Value(0.02)}), listed({Value((-0.11)), Value((-0.05))})}), c2_11072);
(void)({ Value t9756 = c2_11072->v; ({ const Value t9755 = ({ const Value t9754[] = {hcol_11098, TX(497), Value(0.13)}; call(G.blend3_882, undefined, t9754, uint32_t(3)); }); set(t9756, NM(25), t9755, SITE(6382)); t9755; }); });
(void)({ const Value t9757 = c2_11072->v; invoke(t9757, NM(161), SITE(6383), nullptr, uint32_t(0)); });
if (near13_11088) {
{
(void)({ const Value t9758 = c2_11072->v; invoke(t9758, NM(159), SITE(6384), nullptr, uint32_t(0)); });
{ double i_11415 = 0.0;
for (; (i_11415 < 12.0); (i_11415 = (i_11415 + 1.0))) {
{
double X_11416 = ((-0.14) + (0.24 * num(({ const Value t9760[] = {Value(i_11415), Value(93.0)}; call(G.hash_226, undefined, t9760, uint32_t(2)); })))); double Y_11417 = (0.06 + (0.13 * num(({ const Value t9761[] = {Value(i_11415), Value(94.0)}; call(G.hash_226, undefined, t9761, uint32_t(2)); }))));
(void)({ const Value t9762 = c2_11072->v; ({ const Value t9763[] = {Value(X_11416), Value(Y_11417)}; invoke(t9762, NM(166), SITE(6385), t9763, uint32_t(2)); }); });
(void)({ const Value t9764 = c2_11072->v; ({ const Value t9765[] = {Value((X_11416 + 0.03)), Value((Y_11417 + 0.01)), Value((X_11416 + 0.045)), Value((Y_11417 - 0.015))}; invoke(t9764, NM(212), SITE(6386), t9765, uint32_t(4)); }); });
}
} }
(void)({ const Value t9766 = TX(533); set(c2_11072->v, NM(158), t9766, SITE(6387)); t9766; });
(void)({ const double t9767 = 0.012; set(c2_11072->v, NM(162), Value(t9767), SITE(6388)); t9767; });
(void)({ const Value t9768 = c2_11072->v; invoke(t9768, NM(163), SITE(6389), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t9769 = get(q2_11078, NM(778), SITE(6390)); !truthy(t9769) ? t9769 : Value(fine_11087); }))) {
{
(void)({ const Value t9770 = base10_11095; set(c2_11072->v, NM(25), t9770, SITE(6391)); t9770; });
(void)({ const Value t9771 = c2_11072->v; invoke(t9771, NM(159), SITE(6392), nullptr, uint32_t(0)); });
for (Walk t9772(({ Arr* t9774 = array(4); t9774->push(listed({Value((-0.06)), Value(0.08), Value(0.07)})); t9774->push(listed({Value(0.0), Value(0.115), Value(0.055)})); t9774->push(listed({Value((-0.09)), Value((-0.01)), Value(0.075)})); spread(t9774, (truthy(get(q2_11078, NM(811), SITE(6393))) ? listed({listed({Value(0.04), Value(0.14), Value(0.06)}), listed({Value((-0.02)), Value(0.16), Value(0.06)})}) : Value(array()))); Value{t9774}; })); t9772.next();) { const Value t9773 = listOf(t9772.now()); Value X_11418 = element(t9773, 0.0); Value Y_11419 = element(t9773, 1.0); Value r_11420 = element(t9773, 2.0);
{
(void)({ const Value t9775 = c2_11072->v; ({ const Value t9776[] = {add(X_11418, r_11420), Y_11419}; invoke(t9775, NM(166), SITE(6394), t9776, uint32_t(2)); }); });
(void)({ const Value t9777 = c2_11072->v; ({ const Value t9778[] = {X_11418, Y_11419, r_11420, Value(0.0), Value(G.TAU16_867)}; invoke(t9777, NM(175), SITE(6395), t9778, uint32_t(5)); }); });
}
}
(void)({ const Value t9779 = c2_11072->v; invoke(t9779, NM(161), SITE(6396), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9780 = get(q2_11078, NM(783), SITE(6397)); !truthy(t9780) ? t9780 : Value(!truthy(suit2_11092)); }))) {
{
(void)({ const Value t9781 = base10_11095; set(c2_11072->v, NM(25), t9781, SITE(6398)); t9781; });
(void)({ const Value t9782 = c2_11072->v; invoke(t9782, NM(159), SITE(6399), nullptr, uint32_t(0)); });
for (Walk t9783(listed({listed({Value((-0.04)), Value(0.2), Value(0.13)}), listed({Value(0.05), Value(0.22), Value(0.1)}), listed({Value((-0.1)), Value(0.12), Value(0.1)})})); t9783.next();) { const Value t9784 = listOf(t9783.now()); Value X_11421 = element(t9784, 0.0); Value Y_11422 = element(t9784, 1.0); Value r_11423 = element(t9784, 2.0);
{
(void)({ const Value t9785 = c2_11072->v; ({ const Value t9786[] = {add(X_11421, r_11423), Y_11422}; invoke(t9785, NM(166), SITE(6400), t9786, uint32_t(2)); }); });
(void)({ const Value t9787 = c2_11072->v; ({ const Value t9788[] = {X_11421, Y_11422, r_11423, Value(0.0), Value(G.TAU16_867)}; invoke(t9787, NM(175), SITE(6401), t9788, uint32_t(5)); }); });
}
}
(void)({ const Value t9789 = c2_11072->v; invoke(t9789, NM(161), SITE(6402), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// board 31179
Value f890(Value K_12812, Value B12_12813, Value look7_12814, Value P14_12815, Value r_12816) { Globals& G = *now_; 
double x_12817 = G.BOARD_1088;
for (Walk t13639(listed({Value((-0.95)), Value(0.95)})); t13639.next();) { Value q2_12818 = t13639.now();
(void)({ const Value t13640 = B12_12813; ({ const Value t13641[] = {Value((num(add(Value(x_12817), q2_12818)) - 0.05)), Value(0.0), Value(0.1), Value(2.2), ({ const Value t13642[] = {({ const Value t13643 = get(look7_12814, NM(621), SITE(8774)); ({ const Value t13644[] = {Value(function(w891, "", 1, {}, 2))}; invoke(t13643, NM(16), SITE(8775), t13644, uint32_t(1)); }); })}; call(P14_12815, undefined, t13642, uint32_t(1)); })}; invoke(t13640, NM(214), SITE(8776), t13641, uint32_t(5)); }); });
}
(void)({ const Value t13645 = B12_12813; ({ const Value t13646[] = {Value((x_12817 - 0.9)), Value(0.75), Value(1.8), Value(1.25), ({ const Value t13647[] = {listed({Value(214.0), Value(212.0), Value(196.0)})}; call(P14_12815, undefined, t13647, uint32_t(1)); })}; invoke(t13645, NM(214), SITE(8777), t13646, uint32_t(5)); }); });
(void)({ const Value t13648 = B12_12813; ({ const Value t13649[] = {listed({listed({Value((x_12817 - 0.8)), Value(0.85)}), listed({Value((x_12817 - 0.8)), Value(1.5)}), listed({Value((x_12817 - 0.3)), Value(1.72)}), listed({Value((x_12817 + 0.2)), Value(1.4)}), listed({Value((x_12817 + 0.8)), Value(1.6)}), listed({Value((x_12817 + 0.8)), Value(0.85)})}), ({ const Value t13650[] = {listed({Value(132.0), Value(158.0), Value(116.0)})}; call(P14_12815, undefined, t13650, uint32_t(1)); }), Value(false)}; invoke(t13648, NM(278), SITE(8778), t13649, uint32_t(3)); }); });
(void)({ const Value t13651 = B12_12813; ({ const Value t13652[] = {listed({listed({listed({Value((x_12817 - 0.8)), Value(1.2)}), listed({Value((x_12817 - 0.2)), Value(1.05)}), listed({Value((x_12817 + 0.3)), Value(1.3)}), listed({Value((x_12817 + 0.8)), Value(1.1)})})}), Value(1.4), Value(0.9), listed({Value(196.0), Value(74.0), Value(60.0)})}; invoke(t13651, NM(246), SITE(8779), t13652, uint32_t(4)); }); });
(void)({ const Value t13653 = B12_12813; ({ const Value t13654[] = {add(Value((x_12817 - 0.5)), ({ const Value t13655[] = {Value(12.0)}; call(r_12816, undefined, t13655, uint32_t(1)); })), Value(1.18), Value(0.05), ({ const Value t13656 = K_12812; ({ const Value t13657[] = {listed({Value(196.0), Value(74.0), Value(60.0)}), Value(1.0)}; invoke(t13656, NM(233), SITE(8780), t13657, uint32_t(2)); }); })}; invoke(t13653, NM(231), SITE(8781), t13654, uint32_t(4)); }); });
(void)({ const Value t13658 = B12_12813; ({ const Value t13659[] = {listed({listed({Value((x_12817 - 1.2)), Value(2.16)}), listed({Value(x_12817), Value(2.55)}), listed({Value((x_12817 + 1.2)), Value(2.16)})}), ({ const Value t13660[] = {get(look7_12814, NM(249), SITE(8782))}; call(P14_12815, undefined, t13660, uint32_t(1)); })}; invoke(t13658, NM(278), SITE(8783), t13659, uint32_t(2)); }); });
return undefined;
}
// function 31554
static Sleeper g908(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12889 = c[0]; 
Value l_12890 = ({ const Value t14143[] = {S37_12889, listed({TX(886), TX(671), TX(39)}), ({ const Value t14144 = S37_12889; ({ const Value t14145[] = {Value(2.0), Value(3.0)}; invoke(t14144, NM(919), SITE(8981), t14145, uint32_t(2)); }); })}; call(G.group_1109, undefined, t14143, uint32_t(3)); });
(void)({ const Value t14146 = l_12890; ({ const Value t14147[] = {Value(function(w909, "", 1, {}, 2))}; invoke(t14146, NM(21), SITE(8982), t14147, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14148 = S37_12889; ({ Arr* t14149 = array(1); spread(t14149, ({ const Value t14150 = l_12890; ({ const Value t14151[] = {Value(function(w910, "", 2, {S37_12889}, 2))}; invoke(t14150, NM(16), SITE(8983), t14151, uint32_t(1)); }); })); const Value t14149r = invoke(t14148, NM(270), SITE(8984), t14149->a, uint32_t(t14149->n)); keep(t14149); t14149r; }); })});
if (truthy(({ const Value t14152 = S37_12889; ({ const Value t14153[] = {Value(0.5)}; invoke(t14152, NM(221), SITE(8985), t14153, uint32_t(1)); }); }))) {
(void)({ const Value t14154 = S37_12889; ({ const Value t14155[] = {TX(933), Value((-22.0)), element(l_12890, 0.0)}; invoke(t14154, NM(902), SITE(8986), t14155, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t14156 = S37_12889; ({ Arr* t14157 = array(1); spread(t14157, ({ const Value t14158 = l_12890; ({ const Value t14159[] = {Value(function(w911, "", 1, {}, 2))}; invoke(t14158, NM(16), SITE(8987), t14159, uint32_t(1)); }); })); const Value t14157r = invoke(t14156, NM(270), SITE(8988), t14157->a, uint32_t(t14157->n)); keep(t14157); t14157r; }); })});
(void)(co_await Each{({ const Value t14160 = S37_12889; ({ Arr* t14161 = array(1); spread(t14161, ({ const Value t14162 = l_12890; ({ const Value t14163[] = {Value(function(w912, "", 1, {}, 2))}; invoke(t14162, NM(16), SITE(8989), t14163, uint32_t(1)); }); })); const Value t14161r = invoke(t14160, NM(270), SITE(8990), t14161->a, uint32_t(t14161->n)); keep(t14161); t14161r; }); })});
co_return undefined;
}
Value w908(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g908(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31834
Value w965(const Call& c) { (void)c;     Value a2_13004 = c[0]; 
return ({ const Value t14761 = a2_13004; ({ const Value t14762[] = {Value(1.0)}; invoke(t14761, NM(924), SITE(9394), t14762, uint32_t(1)); }); });
}
// function 34285
Value w1291(const Call& c) { (void)c;   const Value S37_13733 = c.fn->held_()[0];  Value a2_13739 = c[0]; Value i_13740 = c[1]; 
return ({ const Value t20007 = S37_13733; ({ const Value t20008[] = {TX(1226), get(a2_13739, NM(7), SITE(12918)), Value((num(get(S37_13733, NM(108), SITE(12919))) - 0.04)), made(SHAPE(257), {(truthy(i_13740) ? TX(829) : TX(940)), ({ const Value t20009 = S37_13733; ({ const Value t20010[] = {Value(0.6)}; invoke(t20009, NM(221), SITE(12920), t20010, uint32_t(1)); }); })})}; invoke(t20007, NM(927), SITE(12921), t20008, uint32_t(4)); }); });
}
// wc2 34616
Value f1328(Value S37_13859) { Globals& G = *now_; 
return made(SHAPE(197), {get(G.WC_1085, NM(861), SITE(13346)), Value(24.2)});
}
// bought 35187
static Sleeper g1385(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14039 = c[0]; Value a2_14040 = c[1]; Value car3_14041 = c[2]; 
Value k_14042 = ({ const Value t21855 = S37_14039; ({ const Value t21856[] = {TX(623), TX(1290), TX(321), TX(1113), TX(57), TX(203), TX(623), TX(693), TX(1291)}; invoke(t21855, NM(919), SITE(14122), t21856, uint32_t(9)); }); });
if (equal(k_14042, TX(1290))) {
{
const Value t21858 = listOf(({ const Value t21857[] = {S37_14039}; call(G.snack_1133, undefined, t21857, uint32_t(1)); })); Value has9_14043 = element(t21858, 0.0); Value pose3_14044 = element(t21858, 1.0);
(void)({ const Value t21859 = has9_14043; set(a2_14040, NM(57), t21859, SITE(14123)); t21859; });
(void)({ const Value t21862 = ({ const Value t21860 = S37_14039; ({ const Value t21861[] = {TX(351), TX(430), TX(1225), TX(408)}; invoke(t21860, NM(919), SITE(14124), t21861, uint32_t(4)); }); }); set(a2_14040, NM(149), t21862, SITE(14125)); t21862; });
if (truthy(({ const Value t21863 = S37_14039; ({ const Value t21864[] = {Value(0.6)}; invoke(t21863, NM(221), SITE(14126), t21864, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21865 = a2_14040; ({ const Value t21866[] = {pose3_14044, ({ const Value t21867 = S37_14039; ({ const Value t21868[] = {Value(5.0), Value(14.0)}; invoke(t21867, NM(115), SITE(14127), t21868, uint32_t(2)); }); })}; invoke(t21865, NM(922), SITE(14128), t21866, uint32_t(2)); }); })});
}
}
} else {
if (equal(k_14042, TX(623))) {
{
(void)({ const Value t21869 = TX(623); set(a2_14040, NM(57), t21869, SITE(14129)); t21869; });
(void)(co_await Each{({ const Value t21870 = a2_14040; ({ const Value t21871[] = {TX(674), ({ const Value t21872 = S37_14039; ({ const Value t21873[] = {Value(4.0), Value(12.0)}; invoke(t21872, NM(115), SITE(14130), t21873, uint32_t(2)); }); })}; invoke(t21870, NM(922), SITE(14131), t21871, uint32_t(2)); }); })});
if (truthy(({ const Value t21874 = S37_14039; ({ const Value t21875[] = {Value(0.12)}; invoke(t21874, NM(221), SITE(14132), t21875, uint32_t(1)); }); }))) {
{
(void)({ const Value t21876 = S37_14039; ({ const Value t21877[] = {TX(986), Value((-24.0)), a2_14040}; invoke(t21876, NM(902), SITE(14133), t21877, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21878 = a2_14040; ({ const Value t21879[] = {TX(686), Value(2.4)}; invoke(t21878, NM(922), SITE(14134), t21879, uint32_t(2)); }); })});
(void)({ const Value t21880 = S37_14039; ({ const Value t21881[] = {TX(995), add(get(a2_14040, NM(7), SITE(14135)), Value(0.2)), get(a2_14040, NM(108), SITE(14136)), Value(60.0), made(SHAPE(196), {Value(0.2)})}; invoke(t21880, NM(933), SITE(14137), t21881, uint32_t(5)); }); });
(void)({ const Value t21882 = ({ 0.0; undefined; }); set(a2_14040, NM(57), t21882, SITE(14138)); t21882; });
}
}
}
} else {
if (equal(k_14042, TX(321))) {
(void)({ const double t21883 = 1.0; set(a2_14040, NM(145), Value(t21883), SITE(14139)); t21883; });
} else {
if (equal(k_14042, TX(1113))) {
{
(void)({ const Value t21884 = TX(1113); set(a2_14040, NM(57), t21884, SITE(14140)); t21884; });
}
} else {
if (equal(k_14042, TX(57))) {
(void)({ const Value t21885 = TX(814); set(a2_14040, NM(57), t21885, SITE(14141)); t21885; });
} else {
if (equal(k_14042, TX(693))) {
{
(void)({ const Value t21886 = TX(693); set(a2_14040, NM(57), t21886, SITE(14142)); t21886; });
(void)(co_await Each{({ const Value t21887 = a2_14040; ({ const Value t21888[] = {TX(925), ({ const Value t21889 = S37_14039; ({ const Value t21890[] = {Value(3.0), Value(7.0)}; invoke(t21889, NM(115), SITE(14143), t21890, uint32_t(2)); }); })}; invoke(t21887, NM(922), SITE(14144), t21888, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const bool t21893 = equal(k_14042, TX(1291)); !t21893 ? Value(t21893) : ({ const Value t21891 = S37_14039; ({ const Value t21892[] = {Value(0.4)}; invoke(t21891, NM(221), SITE(14145), t21892, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t21894 = TX(1291); set(a2_14040, NM(57), t21894, SITE(14146)); t21894; });
}
}
}
}
}
}
}
}
(void)(co_await Each{({ const Value t21895 = a2_14040; ({ const Value t21896[] = {add(get(car3_14041, NM(7), SITE(14147)), Value(0.3)), get(car3_14041, NM(84), SITE(14148)), made(SHAPE(204), {Value(false)})}; invoke(t21895, NM(918), SITE(14149), t21896, uint32_t(3)); }); })});
(void)({ const Value t21897 = ({ 0.0; undefined; }); set(a2_14040, NM(57), t21897, SITE(14150)); t21897; });
(void)({ const double t21898 = 0.0; set(a2_14040, NM(145), Value(t21898), SITE(14151)); t21898; });
co_return undefined;
}
Value w1385(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1385(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// tone 38096
Value w1490(const Call& c) { (void)c;   const Value tint4_14429 = c.fn->held_()[0];  Value v_14436 = c[0]; 
return ({ const Value t23560[] = {add(TX(1341), ({ const Value t23563 = ({ const Value t23561 = v_14436; ({ const Value t23562[] = {Value(function(w1491, "", 1, {}, 2))}; invoke(t23561, NM(16), SITE(15304), t23562, uint32_t(1)); }); }); ({ const Value t23564[] = {TX(2)}; invoke(t23563, NM(17), SITE(15305), t23564, uint32_t(1)); }); }))}; call(tint4_14429, undefined, t23560, uint32_t(1)); });
}
// shift 39390
Value f1499(Value f3_14551, Value c2_14495, double bob_14514) { 
(void)({ const Value t23830 = c2_14495; invoke(t23830, NM(31), SITE(15564), nullptr, uint32_t(0)); });
if (truthy(bob_14514)) {
(void)({ const Value t23831 = c2_14495; ({ const Value t23832[] = {Value(0.0), Value(bob_14514)}; invoke(t23831, NM(180), SITE(15565), t23832, uint32_t(2)); }); });
}
(void)call(f3_14551, undefined, nullptr, uint32_t(0));
(void)({ const Value t23833 = c2_14495; invoke(t23833, NM(38), SITE(15566), nullptr, uint32_t(0)); });
return undefined;
}
// pic2 41225
Value f1549(Value q3_15007, double w_14977, double h4_14978) { 
Value c3_15008 = ({ const Value t24804 = global(NM(5), SITE(16240)); ({ const Value t24805[] = {TX(18)}; invoke(t24804, NM(39), SITE(16241), t24805, uint32_t(1)); }); });
(void)({ const double t24806 = w_14977; set(c3_15008, NM(27), Value(t24806), SITE(16242)); t24806; });
(void)({ const double t24807 = h4_14978; set(c3_15008, NM(40), Value(t24807), SITE(16243)); t24807; });
(void)({ const Value t24810 = ({ const Value t24808 = c3_15008; ({ const Value t24809[] = {TX(19)}; invoke(t24808, NM(41), SITE(16244), t24809, uint32_t(1)); }); }); ({ const Value t24811[] = {q3_15007, Value(0.0), Value(0.0)}; invoke(t24810, NM(630), SITE(16245), t24811, uint32_t(3)); }); });
return c3_15008;
}
// limb3 44613
Value f1608(Value s2_15474) { Globals& G = *now_; 
Value P14_15475 = ({ const Value t25718 = ({ const Value t25716 = s2_15474; ({ const Value t25717[] = {TX(197)}; invoke(t25716, NM(20), SITE(16835), t25717, uint32_t(1)); }); }); ({ const Value t25719[] = {G.num3_1295}; invoke(t25718, NM(16), SITE(16836), t25719, uint32_t(1)); }); }); Value n3_15476 = lengthOf(P14_15475, SITE(16837)); Value q2_15477 = Value(array()); Value p_15479 = construct(global(NM(369), SITE(16838)), nullptr, uint32_t(0));
{ double i_15484 = 0.0;
for (; ({ double t25721 = i_15484; (t25721 < (num(n3_15476) - 1.0)); }); (i_15484 = (i_15484 + 1.0))) {
{ double k_15485 = 0.0;
for (; (k_15485 < 8.0); (k_15485 = (k_15485 + 1.0))) {
{
double t_15486 = (k_15485 / 8.0); Value a2_15487 = f1609((i_15484 - 1.0), P14_15475, n3_15476); Value b_15488 = f1609(i_15484, P14_15475, n3_15476); Value c2_15489 = f1609((i_15484 + 1.0), P14_15475, n3_15476); Value d_15490 = f1609((i_15484 + 2.0), P14_15475, n3_15476);
(void)({ const Value t25723 = q2_15477; ({ const Value t25724[] = {({ const Value t25725 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t25726[] = {Value(function(w1610, "", 1, {b_15488, c2_15489, a2_15487, Value(t_15486), d_15490}, 2))}; invoke(t25725, NM(16), SITE(16839), t25726, uint32_t(1)); }); })}; invoke(t25723, NM(2), SITE(16840), t25724, uint32_t(1)); }); });
}
} }
} }
(void)({ const Value t25727 = q2_15477; ({ const Value t25728[] = {element(P14_15475, (num(n3_15476) - 1.0))}; invoke(t25727, NM(2), SITE(16841), t25728, uint32_t(1)); }); });
double e_15481 = (num(lengthOf(q2_15477, SITE(16842))) - 1.0); double H6_15482 = (M_PI / 2.0);
(void)({ const Value t25729 = q2_15477; ({ const Value t25730[] = {Value(function(w1612, "", 2, {p_15479, Value(H6_15482), q2_15477}, 2))}; invoke(t25729, NM(21), SITE(16843), t25730, uint32_t(1)); }); });
(void)({ const Value t25731 = p_15479; ({ const Value t25732[] = {element(element(q2_15477, e_15481), 0.0), element(element(q2_15477, e_15481), 1.0), element(element(q2_15477, e_15481), 2.0), Value((f1611(Value(e_15481), q2_15477) + H6_15482)), Value((f1611(Value(e_15481), q2_15477) - H6_15482)), Value(true)}; invoke(t25731, NM(175), SITE(16844), t25732, uint32_t(6)); }); });
{ double i_15499 = e_15481;
for (; (i_15499 >= 0.0); (i_15499 = (i_15499 - 1.0))) {
{
const Value t25734 = listOf(element(q2_15477, i_15499)); Value x_15500 = element(t25734, 0.0); Value y_15501 = element(t25734, 1.0); Value r_15502 = element(t25734, 2.0);
(void)({ const Value t25735 = p_15479; ({ const Value t25736[] = {add(x_15500, Value((num(r_15502) * std::cos((f1611(Value(i_15499), q2_15477) - H6_15482))))), add(y_15501, Value((num(r_15502) * std::sin((f1611(Value(i_15499), q2_15477) - H6_15482)))))}; invoke(t25735, NM(165), SITE(16845), t25736, uint32_t(2)); }); });
}
} }
(void)({ const Value t25737 = p_15479; ({ const Value t25738[] = {element(element(q2_15477, 0.0), 0.0), element(element(q2_15477, 0.0), 1.0), element(element(q2_15477, 0.0), 2.0), Value((f1611(Value(0.0), q2_15477) - H6_15482)), Value((f1611(Value(0.0), q2_15477) + H6_15482)), Value(true)}; invoke(t25737, NM(175), SITE(16846), t25738, uint32_t(6)); }); });
(void)({ const Value t25739 = p_15479; invoke(t25739, NM(164), SITE(16847), nullptr, uint32_t(0)); });
return p_15479;
}
// function 44676
Value w1624(const Call& c) { Globals& G = *now_; (void)c;   const Value V3_15510 = c.fn->held_()[0]; const Value k_15533 = c.fn->held_()[1]; const Value K_15512 = c.fn->held_()[2]; const Value z_15534 = c.fn->held_()[3]; const Value d_15504 = c.fn->held_()[4]; const Value real3_15535 = c.fn->held_()[5]; const Value ax2_15506 = c.fn->held_()[6]; const Value S37_15513 = c.fn->held_()[7];  Value t_15538 = c[0]; Value n3_15539 = c[1]; 
if (truthy(({ Value t25859; t25859 = ({ const Value t25860 = element(get(V3_15510, NM(924), SITE(16934)), k_15533); if (t25860.none()) goto L25858; ({ const Value t25861[] = {n3_15539}; invoke(t25860, NM(57), SITE(16935), t25861, uint32_t(1)); }); }); L25858: t25859; }))) {
return undefined;
}
Value q2_15540 = element(K_15512, add(z_15534, n3_15539));
if (truthy(({ const bool t25863 = !truthy(q2_15540); t25863 ? Value(t25863) : ({ const Value t25862 = get(d_15504, NM(271), SITE(16936)); !truthy(t25862) ? t25862 : Value(!equal(get(q2_15540, NM(56), SITE(16937)), TX(203))); }); }))) {
return ({ const Value t25864 = real3_15535; ({ const Value t25865[] = {t_15538}; invoke(t25864, NM(2), SITE(16938), t25865, uint32_t(1)); }); });
}
if (equal(get(q2_15540, NM(56), SITE(16939)), TX(1441))) {
{
Value P14_15541 = construct(G.Points_1225, nullptr, uint32_t(0));
(void)f1570(P14_15541, t_15538, ax2_15506, undefined);
(void)({ const Value t25866 = get(S37_15513, NM(1036), SITE(16940)); ({ const Value t25867[] = {made(SHAPE(309), {get(P14_15541, NM(270), SITE(16941)), get(q2_15540, NM(135), SITE(16942)), get(q2_15540, NM(1025), SITE(16943))})}; invoke(t25866, NM(2), SITE(16944), t25867, uint32_t(1)); }); });
}
} else {
if (!equal(get(q2_15540, NM(56), SITE(16945)), TX(203))) {
{
Value P14_15542 = construct(G.Points_1225, nullptr, uint32_t(0));
(void)f1570(P14_15542, t_15538, ax2_15506, undefined);
Value y_15543 = ({ const Value t25869 = ({ const Value t25868 = get(P14_15542, NM(270), SITE(16946)); invoke(t25868, NM(637), SITE(16947), nullptr, uint32_t(0)); }); ({ const Value t25870[] = {Value(function(w1625, "", 1, {}, 2))}; invoke(t25869, NM(16), SITE(16948), t25870, uint32_t(1)); }); });
(void)({ const Value t25871 = element(S37_15513, get(q2_15540, NM(56), SITE(16949))); ({ const Value t25872[] = {made(SHAPE(310), {f1614(t_15538, ax2_15506), ({ const Value t25873 = global(NM(14), SITE(16950)); ({ Arr* t25874 = array(1); spread(t25874, y_15543); const Value t25874r = invoke(t25873, NM(287), SITE(16951), t25874->a, uint32_t(t25874->n)); keep(t25874); t25874r; }); }), ({ const Value t25875 = global(NM(14), SITE(16952)); ({ Arr* t25876 = array(1); spread(t25876, y_15543); const Value t25876r = invoke(t25875, NM(288), SITE(16953), t25876->a, uint32_t(t25876->n)); keep(t25876); t25876r; }); })})}; invoke(t25871, NM(2), SITE(16954), t25872, uint32_t(1)); }); });
}
}
}
return undefined;
}
// rim4 44865
Value f1645(Value q2_15658, Value P14_15580, Value lv_15576, double W8_15588, Value edge5_15596, Value ctx_15563, Value lit6_15598, double fin2_15578, double u_15589, Value base10_15591, Value topL_15594, Value footL_15595, Value lum2_15584, Value fill_15583, Value d_15570) { 
(void)f1641(q2_15658, lit6_15598, ctx_15563, W8_15588, lv_15576, fin2_15578, u_15589, base10_15591, P14_15580, topL_15594, footL_15595, lum2_15584, fill_15583, d_15570);
(void)f1635(Value((truthy(({ const Value t26217 = P14_15580; !truthy(t26217) ? t26217 : Value(less(lv_15576, Value(2.0), 0)); })) ? (W8_15588 * 0.9) : W8_15588)), Value(0.95), u_15589, ctx_15563, base10_15591);
(void)({ const Value t26218 = edge5_15596; set(ctx_15563, NM(158), t26218, SITE(17276)); t26218; });
(void)({ const Value t26219 = ctx_15563; ({ const Value t26220[] = {q2_15658}; invoke(t26219, NM(163), SITE(17277), t26220, uint32_t(1)); }); });
return undefined;
}
// sweep 44986
Value f1652(Value q2_15709, double w_15710, double al_15711, double d2_15712, Value lit6_15598, Value ctx_15563, double u_15589, Value topL_15594, Value footL_15595, Value lum2_15584, Value fill_15583, Value d_15570, Value base10_15591) { 
for (Walk t26401(lit6_15598); t26401.next();) { Value l_15713 = t26401.now();
{
if (truthy(({ const Value t26402 = element(l_15713, 5.0); !truthy(t26402) ? t26402 : Value(less(element(l_15713, 2.0), Value(0.15), 0)); }))) {
continue;
}
(void)({ const Value t26403 = ctx_15563; invoke(t26403, NM(31), SITE(17434), nullptr, uint32_t(0)); });
(void)({ const Value t26404 = ctx_15563; ({ const Value t26405[] = {Value(((num(element(l_15713, 0.0)) * d2_15712) / u_15589)), Value(((num(element(l_15713, 1.0)) * d2_15712) / u_15589))}; invoke(t26404, NM(180), SITE(17435), t26405, uint32_t(2)); }); });
(void)({ const Value t26406 = f1639(l_15713, listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.35), Value(0.9)}), listed({Value(0.52), Value(0.55)}), listed({Value(0.68), Value(0.24)}), listed({Value(0.84), Value(0.05)}), listed({Value(1.0), Value(0.0)})}), ctx_15563, topL_15594, footL_15595, lum2_15584, fill_15583, d_15570); set(ctx_15563, NM(158), t26406, SITE(17436)); t26406; });
(void)f1635(Value(w_15710), Value(({ double t26407 = (al_15711 * num(element(l_15713, 2.0))); (t26407 * (truthy(element(l_15713, 5.0)) ? 0.55 : 1.0)); })), u_15589, ctx_15563, base10_15591);
(void)({ const Value t26408 = ctx_15563; ({ const Value t26409[] = {q2_15709}; invoke(t26408, NM(163), SITE(17437), t26409, uint32_t(1)); }); });
(void)({ const Value t26410 = ctx_15563; invoke(t26410, NM(38), SITE(17438), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// dots2 45655
Value f1683(double n3_15884, double R3_15885, double h4_15886, Value c2_15887, double off3_15888, Value ctx_15563, Value tone3_15581, Value base10_15591, Value blur3_15875) { Globals& G = *now_; if (missing(off3_15888)) off3_15888 = 0.0; 
(void)({ const Value t27190 = ctx_15563; invoke(t27190, NM(159), SITE(18029), nullptr, uint32_t(0)); });
{ double k2_15889 = 0.0;
for (; (k2_15889 < n3_15884); (k2_15889 = (k2_15889 + 1.0))) {
{
double t_15890 = (({ double t27192 = (k2_15889 + off3_15888); (t27192 * G.TAU22_1286); }) / n3_15884);
(void)({ const Value t27193 = ctx_15563; ({ const Value t27194[] = {Value(((R3_15885 * std::cos(t_15890)) + h4_15886)), Value((R3_15885 * std::sin(t_15890)))}; invoke(t27193, NM(166), SITE(18030), t27194, uint32_t(2)); }); });
(void)({ const Value t27195 = ctx_15563; ({ const Value t27196[] = {Value((R3_15885 * std::cos(t_15890))), Value((R3_15885 * std::sin(t_15890))), Value(h4_15886), Value(0.0), Value(G.TAU22_1286)}; invoke(t27195, NM(175), SITE(18031), t27196, uint32_t(5)); }); });
}
} }
(void)({ const Value t27198 = ({ const Value t27197[] = {c2_15887}; call(tone3_15581, undefined, t27197, uint32_t(1)); }); set(ctx_15563, NM(25), t27198, SITE(18032)); t27198; });
(void)({ const double t27199 = (num(base10_15591) * (1.0 - (num(blur3_15875) * 0.8))); set(ctx_15563, NM(45), Value(t27199), SITE(18033)); t27199; });
(void)({ const Value t27200 = ctx_15563; invoke(t27200, NM(161), SITE(18034), nullptr, uint32_t(0)); });
(void)({ const Value t27201 = base10_15591; set(ctx_15563, NM(45), t27201, SITE(18035)); t27201; });
return undefined;
}
// metal_ 45687
Value f1684(Value P14_15580) { 
return get(P14_15580, NM(206), SITE(18036));
}
// function 52968
Value w1848(const Call& c) { (void)c;   const Value q2_17569 = c.fn->held_()[0];  Value v_17572 = c[0]; Value i_17573 = c[1]; 
return Value((num(v_17572) * num(element(get(q2_17569, NM(181), SITE(19816)), i_17573))));
}
// dirt 53089
Value f1860(Value K_17653, Value R3_17654, Value t_17655, double a2_17656, double b_17657) { Globals& G = *now_; 
const Value t30494 = K_17653; needObject(t30494); Value c2_17658 = get(t30494, NM(128), SITE(19845)); Value PX_17659 = get(t30494, NM(296), SITE(19846)); Value PY_17660 = get(t30494, NM(297), SITE(19847)); Value world_17661 = get(t30494, NM(119), SITE(19848)); Value css12_17662 = get(t30494, NM(233), SITE(19849)); Value mixc16_17663 = get(t30494, NM(234), SITE(19850)); Value L3_17664 = get(t30494, NM(171), SITE(19851)); Value frost_17665 = get(t30494, NM(281), SITE(19852)); Value smear_17666 = get(t30494, NM(370), SITE(19853)); Value WHITE32_17667 = get(t30494, NM(1023), SITE(19854)); Value BLACK22_17668 = get(t30494, NM(1024), SITE(19855)); Value hash3_17669 = get(t30494, NM(1300), SITE(19856)); Value noise3_17670 = get(t30494, NM(1301), SITE(19857)); Value here3_17671 = get(t30494, NM(120), SITE(19858)); Value white2_17672 = get(t30494, NM(332), SITE(19859)); Value H6_17673 = get(world_17661, NM(40), SITE(19860)); Value sd_17674 = get(world_17661, NM(106), SITE(19861)); Value RR_17675 = ({ const Value t30495 = world_17661; ({ const Value t30496[] = {Value(a2_17656)}; invoke(t30495, NM(406), SITE(19862), t30496, uint32_t(1)); }); }); Value q2_17676 = ({ const Value t30497[] = {get(world_17661, NM(78), SITE(19863)), RR_17675}; call(G.soilOf_256, undefined, t30497, uint32_t(2)); }); Value soil_17677 = ({ const Value t30498[] = {({ const Value t30499[] = {({ const Value t30500 = L3_17664; ({ const Value t30501[] = {q2_17676}; invoke(t30500, NM(267), SITE(19864), t30501, uint32_t(1)); }); }), Value(0.7)}; call(frost_17665, undefined, t30499, uint32_t(2)); }), get(L3_17664, NM(78), SITE(19865)), Value((0.18 * num(get(L3_17664, NM(203), SITE(19866)))))}; call(mixc16_17663, undefined, t30498, uint32_t(3)); }); Value wet7_17678 = ({ const Value t30502[] = {({ const Value t30503 = get(here3_17671, NM(488), SITE(19867)); truthy(t30503) ? t30503 : Value(0.0); })}; call(G.clamp11_1609, undefined, t30502, uint32_t(1)); }); Value body3_17679 = ({ const Value t30504[] = {soil_17677, ({ const Value t30505[] = {({ const Value t30506[] = {soil_17677, listed({Value(96.0), Value(58.0), Value(34.0)}), Value(0.35)}; call(mixc16_17663, undefined, t30506, uint32_t(3)); }), BLACK22_17668, Value(0.3)}; call(mixc16_17663, undefined, t30505, uint32_t(3)); }), Value((0.75 * num(wet7_17678)))}; call(mixc16_17663, undefined, t30504, uint32_t(3)); }); Value calm2_17680 = ({ const Value t30507[] = {Value((1.0 - (num(smear_17666) / 2.0)))}; call(G.clamp11_1609, undefined, t30507, uint32_t(1)); }); Value e0_17681 = Value(function(w1861, "e0", 1, {world_17661, noise3_17670, sd_17674, calm2_17680}, 2)); Value e1_17682 = Value(function(w1862, "e1", 1, {world_17661, noise3_17670, sd_17674, calm2_17680}, 2));
Value g_17684 = Value(function(w1864, "g", 1, {t_17655}, 2));
(void)({ g_17684; undefined; });
(void)({ const Value t30508[] = {K_17653, R3_17654, e0_17681, e1_17682, Value(a2_17656), Value(b_17657)}; call(G.band_1611, undefined, t30508, uint32_t(6)); });
(void)({ const Value t30510 = ({ const Value t30509[] = {body3_17679}; call(css12_17662, undefined, t30509, uint32_t(1)); }); set(c2_17658, NM(25), t30510, SITE(19868)); t30510; });
(void)({ const Value t30511 = c2_17658; invoke(t30511, NM(161), SITE(19869), nullptr, uint32_t(0)); });
if ((({ Value t30512 = get(t_17655, NM(95), SITE(19870)); less(t30512, get(R3_17654, NM(117), SITE(19871)), 1); }) || ({ Value t30513 = get(t_17655, NM(96), SITE(19872)); less(t30513, get(R3_17654, NM(118), SITE(19873)), 0); }))) {
{
for (Walk t30514(listed({get(t_17655, NM(95), SITE(19874)), get(t_17655, NM(96), SITE(19875))})); t30514.next();) { Value e_17690 = t30514.now();
if ((less(e_17690, get(R3_17654, NM(117), SITE(19876)), 1) && less(e_17690, get(R3_17654, NM(118), SITE(19877)), 0))) {
{
double d_17691 = (equal(e_17690, get(t_17655, NM(95), SITE(19878))) ? (-1.0) : 1.0);
(void)({ const Value t30515 = c2_17658; invoke(t30515, NM(159), SITE(19879), nullptr, uint32_t(0)); });
Value l_17692 = Value(array());
{ double k_17693 = 0.0;
for (; (k_17693 <= 9.0); (k_17693 = (k_17693 + 1.0))) {
{
double z_17694 = (28.0 + ((8.0 * k_17693) / 9.0));
(void)({ const Value t30517 = l_17692; ({ const Value t30518[] = {listed({add(e_17690, Value((d_17691 * (1.2 + (3.4 * num(({ const Value t30519[] = {sd_17674, Value(1745.0), Value(Jround(num(e_17690))), Value(k_17693)}; call(hash3_17669, undefined, t30519, uint32_t(4)); }))))))), Value(z_17694)})}; invoke(t30517, NM(2), SITE(19880), t30518, uint32_t(1)); }); });
}
} }
(void)({ const Value t30520 = c2_17658; ({ const Value t30521[] = {({ const Value t30522[] = {Value((num(e_17690) - (d_17691 * 0.1))), Value(28.0)}; call(PX_17659, undefined, t30522, uint32_t(2)); }), ({ const Value t30523[] = {({ const Value t30524[] = {e_17690}; call(H6_17673, undefined, t30524, uint32_t(1)); }), Value(28.0)}; call(PY_17660, undefined, t30523, uint32_t(2)); })}; invoke(t30520, NM(166), SITE(19881), t30521, uint32_t(2)); }); });
for (Walk t30525(l_17692); t30525.next();) { const Value t30526 = listOf(t30525.now()); Value X_17695 = element(t30526, 0.0); Value z_17696 = element(t30526, 1.0);
(void)({ const Value t30527 = c2_17658; ({ const Value t30528[] = {({ const Value t30529[] = {X_17695, z_17696}; call(PX_17659, undefined, t30529, uint32_t(2)); }), ({ const Value t30530[] = {({ const Value t30531[] = {X_17695}; call(H6_17673, undefined, t30531, uint32_t(1)); }), z_17696}; call(PY_17660, undefined, t30530, uint32_t(2)); })}; invoke(t30527, NM(165), SITE(19882), t30528, uint32_t(2)); }); });
}
(void)({ const Value t30532 = c2_17658; ({ const Value t30533[] = {({ const Value t30534[] = {Value((num(e_17690) - (d_17691 * 0.1))), Value(36.0)}; call(PX_17659, undefined, t30534, uint32_t(2)); }), ({ const Value t30535[] = {({ const Value t30536[] = {e_17690}; call(H6_17673, undefined, t30536, uint32_t(1)); }), Value(36.0)}; call(PY_17660, undefined, t30535, uint32_t(2)); })}; invoke(t30532, NM(165), SITE(19883), t30533, uint32_t(2)); }); });
(void)({ const Value t30537 = c2_17658; invoke(t30537, NM(164), SITE(19884), nullptr, uint32_t(0)); });
(void)({ const Value t30539 = ({ const Value t30538[] = {body3_17679, Value(0.75)}; call(css12_17662, undefined, t30538, uint32_t(2)); }); set(c2_17658, NM(25), t30539, SITE(19885)); t30539; });
(void)({ const Value t30540 = c2_17658; invoke(t30540, NM(161), SITE(19886), nullptr, uint32_t(0)); });
}
}
}
}
}
for (Walk t30541(listed({listed({Value(29.2), Value(0.42), Value(0.16)}), listed({Value(30.8), Value(0.42), Value(0.16)}), listed({Value(32.9), Value(0.4), Value(0.13)}), listed({Value(34.5), Value(0.4), Value(0.13)})})); t30541.next();) { const Value t30542 = listOf(t30541.now()); Value z_17697 = element(t30542, 0.0); Value w_17698 = element(t30542, 1.0); Value k_17699 = element(t30542, 2.0);
{
(void)({ const Value t30543[] = {K_17653, R3_17654, Value(function(w1865, "", 1, {z_17697, w_17698, noise3_17670, sd_17674}, 2)), Value(function(w1866, "", 1, {z_17697, w_17698, noise3_17670, sd_17674}, 2)), Value(a2_17656), Value(b_17657)}; call(G.band_1611, undefined, t30543, uint32_t(6)); });
(void)({ const Value t30546 = ({ const Value t30544[] = {({ const Value t30545[] = {body3_17679, BLACK22_17668, Value(0.5)}; call(mixc16_17663, undefined, t30545, uint32_t(3)); }), add(k_17699, Value((0.12 * num(wet7_17678))))}; call(css12_17662, undefined, t30544, uint32_t(2)); }); set(c2_17658, NM(25), t30546, SITE(19887)); t30546; });
(void)({ const Value t30547 = c2_17658; invoke(t30547, NM(161), SITE(19888), nullptr, uint32_t(0)); });
}
}
for (Walk t30548(listed({Value(30.0), Value(31.9), Value(33.7)})); t30548.next();) { Value z_17702 = t30548.now();
{
(void)({ const Value t30549[] = {K_17653, R3_17654, Value(function(w1867, "", 1, {z_17702, noise3_17670, sd_17674}, 2)), Value(function(w1868, "", 1, {z_17702}, 2)), Value(a2_17656), Value(b_17657)}; call(G.band_1611, undefined, t30549, uint32_t(6)); });
(void)({ const Value t30552 = ({ const Value t30550[] = {({ const Value t30551[] = {body3_17679, WHITE32_17667, Value(0.35)}; call(mixc16_17663, undefined, t30551, uint32_t(3)); }), Value((0.22 * (1.0 - num(wet7_17678))))}; call(css12_17662, undefined, t30550, uint32_t(2)); }); set(c2_17658, NM(25), t30552, SITE(19889)); t30552; });
(void)({ const Value t30553 = c2_17658; invoke(t30553, NM(161), SITE(19890), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t30554 = c2_17658; invoke(t30554, NM(159), SITE(19891), nullptr, uint32_t(0)); });
{ double i_17705 = std::floor((a2_17656 / 0.8));
for (; ((i_17705 * 0.8) < b_17657); (i_17705 = (i_17705 + 1.0))) {
{
Value h4_17706 = ({ const Value t30556[] = {sd_17674, Value(1759.0), Value(i_17705)}; call(hash3_17669, undefined, t30556, uint32_t(3)); });
if (less(h4_17706, Value(0.62), 1)) {
continue;
}
double X_17707 = (({ double t30557 = i_17705; (t30557 + (num(h4_17706) / 0.62)); }) * 0.8); Value z_17708 = ({ Value t30562 = ({ const Value t30558[] = {({ const Value t30559 = world_17661; ({ const Value t30560[] = {Value(X_17707)}; invoke(t30559, NM(116), SITE(19892), t30560, uint32_t(1)); }); })}; call(G.nearOf_239, undefined, t30558, uint32_t(1)); }); add(t30562, Value((7.6 * num(({ const Value t30561[] = {sd_17674, Value(1760.0), Value(i_17705)}; call(hash3_17669, undefined, t30561, uint32_t(3)); }))))); }); double w_17709 = ({ double t30564 = (0.05 + ((0.12 * Jpow(num(({ const Value t30563[] = {sd_17674, Value(1761.0), Value(i_17705)}; call(hash3_17669, undefined, t30563, uint32_t(3)); })), 3.0)) * 2.0)); (t30564 + (num(smear_17666) * 0.16)); }); double m3_17710 = ({ Value t30565 = get(K_17653, NM(181), SITE(19893)); (num(t30565) / num(add(z_17708, get(K_17653, NM(285), SITE(19894))))); });
if (((X_17707 > a2_17656) && (X_17707 < b_17657))) {
(void)({ const Value t30566 = c2_17658; ({ const Value t30567[] = {Value((num(({ const Value t30568[] = {Value(X_17707), z_17708}; call(PX_17659, undefined, t30568, uint32_t(2)); })) - (w_17709 * m3_17710))), Value((num(({ const Value t30569[] = {({ const Value t30570[] = {Value(X_17707)}; call(H6_17673, undefined, t30570, uint32_t(1)); }), z_17708}; call(PY_17660, undefined, t30569, uint32_t(2)); })) - (0.05 * m3_17710))), Value(((2.0 * w_17709) * m3_17710)), Value(Jmax(0.7, (0.05 * m3_17710)))}; invoke(t30566, NM(214), SITE(19895), t30567, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t30573 = ({ const Value t30571[] = {({ const Value t30572[] = {body3_17679, (less(white2_17672, Value(0.3), 1) ? WHITE32_17667 : BLACK22_17668), Value(0.42)}; call(mixc16_17663, undefined, t30572, uint32_t(3)); }), Value((0.5 * (0.4 + (0.6 * num(calm2_17680)))))}; call(css12_17662, undefined, t30571, uint32_t(2)); }); set(c2_17658, NM(25), t30573, SITE(19896)); t30573; });
(void)({ const Value t30574 = c2_17658; invoke(t30574, NM(161), SITE(19897), nullptr, uint32_t(0)); });
if (truthy(({ const bool t30576 = less(wet7_17678, Value(0.25), 1); t30576 ? Value(t30576) : ({ const Value t30575[] = {world_17661}; call(G.soilWet_1617, undefined, t30575, uint32_t(1)); }); }))) {
{
double W8_17711 = Jmax(num(wet7_17678), 0.3);
(void)({ const Value t30577 = c2_17658; invoke(t30577, NM(159), SITE(19898), nullptr, uint32_t(0)); });
{ Box* i_17712 = box(Value(std::floor((a2_17656 / 21.0))));
for (bool t30578 = false;; t30578 = true) { if (t30578) { i_17712 = box(i_17712->v); (i_17712->v = Value((num(i_17712->v) + 1.0)));
 } if (!((num(i_17712->v) * 21.0) < b_17657)) break;
{

if (less(f1869(0.0, hash3_17669, sd_17674, i_17712), Value((0.25 + (0.6 * W8_17711))), 1)) {
continue;
}
double X_17714 = (num(({ Value t30579 = i_17712->v; add(t30579, f1869(1.0, hash3_17669, sd_17674, i_17712)); })) * 21.0); Value z_17715 = ({ Value t30580 = listed({Value(29.2), Value(30.8), Value(32.9), Value(34.5)}); element(t30580, double(i32((num(f1869(2.0, hash3_17669, sd_17674, i_17712)) * 4.0)) | i32(0.0))); }); double m3_17716 = ({ Value t30581 = get(K_17653, NM(181), SITE(19899)); (num(t30581) / num(add(z_17715, get(K_17653, NM(285), SITE(19900))))); }); double r_17717 = ((0.7 + (1.5 * num(f1869(3.0, hash3_17669, sd_17674, i_17712)))) * m3_17716);
if (((X_17714 < (a2_17656 + 2.0)) || (X_17714 > (b_17657 - 2.0)))) {
continue;
}
(void)({ const Value t30582 = c2_17658; ({ const Value t30583[] = {add(({ const Value t30584[] = {Value(X_17714), z_17715}; call(PX_17659, undefined, t30584, uint32_t(2)); }), Value(r_17717)), ({ const Value t30585[] = {({ const Value t30586[] = {Value(X_17714)}; call(H6_17673, undefined, t30586, uint32_t(1)); }), z_17715}; call(PY_17660, undefined, t30585, uint32_t(2)); })}; invoke(t30582, NM(166), SITE(19901), t30583, uint32_t(2)); }); });
(void)({ const Value t30587 = c2_17658; ({ const Value t30588[] = {({ const Value t30589[] = {Value(X_17714), z_17715}; call(PX_17659, undefined, t30589, uint32_t(2)); }), ({ const Value t30590[] = {({ const Value t30591[] = {Value(X_17714)}; call(H6_17673, undefined, t30591, uint32_t(1)); }), z_17715}; call(PY_17660, undefined, t30590, uint32_t(2)); }), Value((r_17717 + ((num(smear_17666) * m3_17716) * 0.3))), Value(Jmax(0.9, (r_17717 * 0.13))), Value(0.0), Value(0.0), Value(7.0)}; invoke(t30587, NM(160), SITE(19902), t30588, uint32_t(7)); }); });
}
} }
(void)({ const Value t30594 = ({ const Value t30592[] = {({ const Value t30593[] = {get(L3_17664, NM(274), SITE(19903)), body3_17679, Value(0.35)}; call(mixc16_17663, undefined, t30593, uint32_t(3)); }), Value(0.5)}; call(css12_17662, undefined, t30592, uint32_t(2)); }); set(c2_17658, NM(25), t30594, SITE(19904)); t30594; });
(void)({ const Value t30595 = c2_17658; invoke(t30595, NM(161), SITE(19905), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// face5 56067
Value f2012(double a3_19169, double b_19170, double m3_19165, Box* B12_18732, Box* Y_18731, Value RIM3_18735, Box* RG_18587, Box* ra_18625, Box* rb_18626, Value world_18575, double n3_19159, double i0_19162, Box* c2_18573, Value x02_19164, Box* SP_18674, Value r_19166, Value z_19160, Box* airy2_18670, Box* time_18588, Box* L3_18630, Value st4_18576, Box* here3_18601) { Globals& G = *now_; 
if (((b_19170 - a3_19169) < 2.0)) {
return undefined;
}
Value cap5_19171 = ({ const Value t34159[] = {Value((3.4 * m3_19165)), Value(1.0), Value(9.0)}; call(G.clamp4_222, undefined, t34159, uint32_t(3)); });
(void)({ const Value t34160 = c2_18573->v; invoke(t34160, NM(159), SITE(22037), nullptr, uint32_t(0)); });
{ double i_19175 = a3_19169;
for (; (i_19175 <= b_19170); (i_19175 = (i_19175 + 1.0))) {
(void)({ const Value t34162 = c2_18573->v; ({ const Value t34163[] = {add(x02_19164, Value(({ double t34164 = i_19175; (t34164 * num(SP_18674->v)); }))), f2013(i_19175, B12_18732, Y_18731, RIM3_18735, cap5_19171, RG_18587, ra_18625, rb_18626, world_18575, n3_19159, i0_19162)}; invoke(t34162, NM(165), SITE(22038), t34163, uint32_t(2)); }); });
} }
{ double i_19176 = b_19170;
for (; (i_19176 >= a3_19169); (i_19176 = (i_19176 - 1.0))) {
(void)({ const Value t34166 = c2_18573->v; ({ const Value t34167[] = {add(x02_19164, Value(({ double t34168 = i_19176; (t34168 * num(SP_18674->v)); }))), element(B12_18732->v, i_19176)}; invoke(t34166, NM(165), SITE(22039), t34167, uint32_t(2)); }); });
} }
(void)({ const Value t34169 = c2_18573->v; invoke(t34169, NM(164), SITE(22040), nullptr, uint32_t(0)); });
(void)({ Value t34172 = c2_18573->v; ({ const Value t34171 = ({ const Value t34170[] = {r_19166}; call(G.css2_1628, undefined, t34170, uint32_t(1)); }); set(t34172, NM(25), t34171, SITE(22041)); t34171; }); });
(void)({ const Value t34173[] = {Value(function(w2014, "", 0, {Value(reinterpret_cast<uint64_t>(c2_18573), 0)}, 2))}; call(G.row_437, undefined, t34173, uint32_t(1)); });
(void)({ const Value t34174 = c2_18573->v; invoke(t34174, NM(159), SITE(22042), nullptr, uint32_t(0)); });
{ double e_19177 = 1.0;
for (; (e_19177 < 6.0); (e_19177 = (e_19177 + 1.0))) {
{
bool pen7_19178 = false;
{ double i_19179 = a3_19169;
for (; (i_19179 <= b_19170); (i_19179 = (i_19179 + 1.0))) {
{
double hh_19180 = ({ Value t34177 = element(B12_18732->v, i_19179); (num(t34177) - num(f2013(i_19179, B12_18732, Y_18731, RIM3_18735, cap5_19171, RG_18587, ra_18625, rb_18626, world_18575, n3_19159, i0_19162))); }); double d_19181 = ({ double t34180 = ({ double t34178 = ((e_19177 / 6.0) * 34.0); (t34178 * (less(z_19160, Value(900.0), 0) ? 1.0 : ((900.0 / num(z_19160)) + 0.25))); }); (t34180 + (3.0 * num(({ const Value t34179[] = {get(world_18575, NM(106), SITE(22043)), Value((744.0 + e_19177)), Value(((i0_19162 + i_19179) / 6.0))}; call(G.noise_227, undefined, t34179, uint32_t(3)); })))); });
if (((d_19181 > (hh_19180 - 1.5)) || less(({ const Value t34181[] = {get(world_18575, NM(106), SITE(22044)), Value((750.0 + e_19177)), Value((((i0_19162 + i_19179) / 7.0) + (n3_19159 * 9.0)))}; call(G.noise_227, undefined, t34181, uint32_t(3)); }), Value((-0.3)), 0))) {
{
(void)(pen7_19178 = false);
continue;
}
}
if (pen7_19178) { (void)({ const Value t34182 = c2_18573->v; ({ const Value t34183[] = {add(x02_19164, Value(({ double t34184 = i_19179; (t34184 * num(SP_18674->v)); }))), add(f2013(i_19179, B12_18732, Y_18731, RIM3_18735, cap5_19171, RG_18587, ra_18625, rb_18626, world_18575, n3_19159, i0_19162), Value(d_19181))}; invoke(t34182, NM(165), SITE(22045), t34183, uint32_t(2)); }); });
 } else { (void)({ const Value t34185 = c2_18573->v; ({ const Value t34186[] = {add(x02_19164, Value(({ double t34187 = i_19179; (t34187 * num(SP_18674->v)); }))), add(f2013(i_19179, B12_18732, Y_18731, RIM3_18735, cap5_19171, RG_18587, ra_18625, rb_18626, world_18575, n3_19159, i0_19162), Value(d_19181))}; invoke(t34185, NM(166), SITE(22046), t34186, uint32_t(2)); }); });
 }
(void)(pen7_19178 = true);
}
} }
}
} }
{ double i_19182 = (a3_19169 + 1.0);
for (; (i_19182 < b_19170); (i_19182 = (i_19182 + 1.0))) {
if (less(({ const Value t34189[] = {get(world_18575, NM(106), SITE(22047)), Value(757.0), Value((i0_19162 + i_19182)), Value(n3_19159)}; call(G.hash_226, undefined, t34189, uint32_t(4)); }), Value(0.15), 0)) {
{
double hh_19183 = ({ Value t34190 = element(B12_18732->v, i_19182); (num(t34190) - num(f2013(i_19182, B12_18732, Y_18731, RIM3_18735, cap5_19171, RG_18587, ra_18625, rb_18626, world_18575, n3_19159, i0_19162))); });
(void)({ const Value t34191 = c2_18573->v; ({ const Value t34192[] = {add(x02_19164, Value(({ double t34193 = i_19182; (t34193 * num(SP_18674->v)); }))), add(f2013(i_19182, B12_18732, Y_18731, RIM3_18735, cap5_19171, RG_18587, ra_18625, rb_18626, world_18575, n3_19159, i0_19162), Value((hh_19183 * 0.1)))}; invoke(t34191, NM(166), SITE(22048), t34192, uint32_t(2)); }); });
(void)({ const Value t34194 = c2_18573->v; ({ const Value t34195[] = {add(add(x02_19164, Value(({ double t34196 = i_19182; (t34196 * num(SP_18674->v)); }))), Value(2.0)), ({ Value t34198 = f2013(i_19182, B12_18732, Y_18731, RIM3_18735, cap5_19171, RG_18587, ra_18625, rb_18626, world_18575, n3_19159, i0_19162); add(t34198, Value((hh_19183 * (0.3 + (0.5 * num(({ const Value t34197[] = {get(world_18575, NM(106), SITE(22049)), Value(758.0), Value((i0_19162 + i_19182))}; call(G.hash_226, undefined, t34197, uint32_t(3)); }))))))); })}; invoke(t34194, NM(165), SITE(22050), t34195, uint32_t(2)); }); });
}
}
} }
(void)({ Value t34202 = c2_18573->v; ({ const Value t34201 = ({ const Value t34199[] = {({ const Value t34200[] = {r_19166, G.BLACK7_1705, Value(0.55)}; call(G.mixc2_1629, undefined, t34200, uint32_t(3)); }), Value((0.5 * (1.0 - f2234(z_19160, st4_18576, here3_18601))))}; call(G.css2_1628, undefined, t34199, uint32_t(2)); }); set(t34202, NM(158), t34201, SITE(22051)); t34201; }); });
(void)({ const double t34203 = 0.8; set(c2_18573->v, NM(162), Value(t34203), SITE(22052)); t34203; });
(void)({ const Value t34204 = c2_18573->v; invoke(t34204, NM(163), SITE(22053), nullptr, uint32_t(0)); });
(void)({ const Value t34205 = c2_18573->v; invoke(t34205, NM(159), SITE(22054), nullptr, uint32_t(0)); });

{ double i_19185 = a3_19169;
for (; (i_19185 <= b_19170); (i_19185 = (i_19185 + 1.0))) {
(void)({ const Value t34207 = c2_18573->v; ({ const Value t34208[] = {add(x02_19164, Value(({ double t34209 = i_19185; (t34209 * num(SP_18674->v)); }))), Value(({ Value t34210 = element(B12_18732->v, i_19185); (num(t34210) - (f2015(i_19185, world_18575, n3_19159, i0_19162, time_18588, z_19160) * 1.5)); }))}; invoke(t34207, NM(165), SITE(22055), t34208, uint32_t(2)); }); });
} }
{ double i_19186 = b_19170;
for (; (i_19186 >= a3_19169); (i_19186 = (i_19186 - 1.0))) {
(void)({ const Value t34212 = c2_18573->v; ({ const Value t34213[] = {add(x02_19164, Value(({ double t34214 = i_19186; (t34214 * num(SP_18674->v)); }))), ({ Value t34215 = element(B12_18732->v, i_19186); add(t34215, Value((f2015(i_19186, world_18575, n3_19159, i0_19162, time_18588, z_19160) * 0.5))); })}; invoke(t34212, NM(165), SITE(22056), t34213, uint32_t(2)); }); });
} }
(void)({ const Value t34216 = c2_18573->v; invoke(t34216, NM(164), SITE(22057), nullptr, uint32_t(0)); });
(void)({ Value t34220 = c2_18573->v; ({ const Value t34219 = ({ const Value t34217[] = {({ const Value t34218[] = {get(L3_18630->v, NM(48), SITE(22058)), G.WHITE8_1702, Value((0.8 * num(get(L3_18630->v, NM(263), SITE(22059)))))}; call(G.mixc2_1629, undefined, t34218, uint32_t(3)); }), Value((0.22 + (0.48 * num(get(L3_18630->v, NM(263), SITE(22060))))))}; call(G.css2_1628, undefined, t34217, uint32_t(2)); }); set(t34220, NM(25), t34219, SITE(22061)); t34219; }); });
(void)({ const Value t34221 = c2_18573->v; invoke(t34221, NM(161), SITE(22062), nullptr, uint32_t(0)); });
return undefined;
}
// plate5 58316
Value f2168(Value X_20326, Value a2_20327, Value b_20328, Value col_20329, Value ink_20330, Box* c2_18573, Box* board9_18808, Value z_20289, bool US2_20288, Box* L3_18630, Box* PX_18609, Value box10_18574, Box* right_18608, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Value hot4_20287, Box* PY_18610, Value world_18575, Box* smear_18673, Box* line8_18668, Box* yh_18606, Box* H0_18603) { Globals& G = *now_; 
if (!f2164(X_20326, 90.0, PX_18609, z_20289, box10_18574, right_18608, carX_18604, s2_18596, f3_18594, dz_18586)) {
return undefined;
}
Value q2_20331 = f2165(X_20326, L3_18630, hot4_20287);
(void)({ Value t37554 = c2_18573->v; ({ const Value t37553 = ({ const Value t37552[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t37552, uint32_t(2)); }); set(t37554, NM(24), t37553, SITE(24018)); t37553; }); });
double W8_20332 = (({ Value t37559 = get(({ const Value t37555 = c2_18573->v; ({ const Value t37556[] = {a2_20327}; invoke(t37555, NM(26), SITE(24019), t37556, uint32_t(1)); }); }), NM(27), SITE(24020)); Jmax(num(t37559), (truthy(b_20328) ? (num(get(({ const Value t37557 = c2_18573->v; ({ const Value t37558[] = {b_20328}; invoke(t37557, NM(26), SITE(24021), t37558, uint32_t(1)); }); }), NM(27), SITE(24022))) * 0.92) : 0.0)); }) + 14.0); double H6_20333 = (truthy(b_20328) ? 30.0 : 18.0); const Value t37568 = listOf(({ Value t37567 = ({ const Value t37560[] = {(US2_20288 ? ({ const Value t37561[] = {listed({Value(8.0), Value(26.0), Value(20.0)}), listed({Value(24.0), Value(92.0), Value(66.0)}), q2_20331}; call(G.mixc2_1629, undefined, t37561, uint32_t(3)); }) : (truthy(col_20329) ? ({ const Value t37562[] = {({ const Value t37563[] = {col_20329, G.BLACK7_1705, Value(0.8)}; call(G.mixc2_1629, undefined, t37563, uint32_t(3)); }), col_20329, q2_20331}; call(G.mixc2_1629, undefined, t37562, uint32_t(3)); }) : ({ const Value t37564[] = {get(L3_18630->v, NM(78), SITE(24023)), listed({Value(40.0), Value(48.0), Value(54.0)}), Value(0.7)}; call(G.mixc2_1629, undefined, t37564, uint32_t(3)); })))}; call(G.css2_1628, undefined, t37560, uint32_t(1)); }); f2161(X_20326, z_20289, Value(1.7), Value(W8_20332), Value(H6_20333), t37567, ({ const Value t37565[] = {({ const Value t37566 = ink_20330; truthy(t37566) ? t37566 : G.WHITE8_1702; }), Value(((truthy(ink_20330) ? 0.8 : 0.55) * num(q2_20331)))}; call(G.css2_1628, undefined, t37565, uint32_t(2)); }), f3_18594, dz_18586, PX_18609, PY_18610, world_18575, smear_18673, line8_18668, c2_18573, carX_18604, s2_18596, yh_18606, H0_18603); })); Value x_20334 = element(t37568, 0.0); Value y_20335 = element(t37568, 1.0);
(void)({ Value t37571 = (truthy(b_20328) ? Value((num(y_20335) - 2.0)) : add(y_20335, Value(4.0))); f2166(a2_20327, x_20334, t37571, ({ const Value t37569[] = {({ const Value t37570 = ink_20330; truthy(t37570) ? t37570 : G.WHITE8_1702; }), q2_20331}; call(G.css2_1628, undefined, t37569, uint32_t(2)); }), 12.0, MISSING, c2_18573); });
if (truthy(b_20328)) {
(void)({ Value t37574 = add(y_20335, Value(11.0)); f2166(b_20328, x_20334, t37574, ({ const Value t37572[] = {({ const Value t37573[] = {get(G.C_30, NM(857), SITE(24024))}; call(G.hex3_1627, undefined, t37573, uint32_t(1)); }), q2_20331}; call(G.css2_1628, undefined, t37572, uint32_t(2)); }), 11.0, 500.0, c2_18573); });
}
(void)({ const double t37575 = 1.0; set(c2_18573->v, NM(45), Value(t37575), SITE(24025)); t37575; });
return undefined;
}
// onGround 55017
Value f2223(Value X_20727, Value z_20728, Box* land_18591, Value world_18575) { Globals& G = *now_; 
return (less(z_20728, Value(53.0), 3) ? ({ const Value t38521 = land_18591->v; ({ const Value t38522[] = {X_20727, z_20728}; invoke(t38521, NM(53), SITE(24573), t38522, uint32_t(2)); }); }) : (less(z_20728, Value(45.0), 2) ? ({ const Value t38523 = world_18575; ({ const Value t38524[] = {X_20727}; invoke(t38523, NM(40), SITE(24574), t38524, uint32_t(1)); }); }) : ({ const Value t38525[] = {({ const Value t38526 = world_18575; ({ const Value t38527[] = {X_20727}; invoke(t38526, NM(40), SITE(24575), t38527, uint32_t(1)); }); }), ({ const Value t38528 = land_18591->v; ({ const Value t38529[] = {X_20727, Value(53.0)}; invoke(t38528, NM(53), SITE(24576), t38529, uint32_t(2)); }); }), Value(((num(z_20728) - 45.0) / 8.0))}; call(G.mix3_223, undefined, t38525, uint32_t(3)); })));
}
Value w2223(const Call& c) { (void)c; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_18575 = c.fn->held_()[1]; return Value(f2223(c[0], c[1], land_18591, world_18575)); }
// unlit2 55018
bool f2226(Value o_20733) { 
return (equal(get(o_20733, NM(854), SITE(24580)), Value(1.0)) || equal(get(o_20733, NM(854), SITE(24581)), Value(true)));
}
// tone3 55022
Value f2236(Value z_20745, Value q2_20746, Box* ground5_18665, Box* L3_18630, Box* airy2_18670, Value st4_18576, Box* here3_18601) { Globals& G = *now_; if (missing(q2_20746)) q2_20746 = ground5_18665->v; 
return ({ const Value t38548[] = {q2_20746, get(L3_18630->v, NM(337), SITE(24591)), Value(f2235(z_20745, airy2_18670, L3_18630, st4_18576, here3_18601))}; call(G.mixc2_1629, undefined, t38548, uint32_t(3)); });
}
Value w2236(const Call& c) { (void)c; Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value st4_18576 = c.fn->held_()[3]; Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f2236(c[0], c[1], ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601)); }
// still_ 55040
Value f2239(Value X_20752, Value paint4_20753, Box* c2_18573, Box* time_18588, Value st4_18576, Box* keep4_18683, Box* big3_18676, Box* turn5_18590, Box* sunX_18615, Box* view10_18611, Box* along3_18784, Box* inTunnel_18689, Value box10_18574, Box* right_18608, Value world_18575, Box* land_18591, Box* s2_18596, Box* v_18583, Box* vel_18582, Box* f3_18594, Box* k_18593, Box* dz_18586, Box* PX_18609, Box* PY_18610, Box* H0_18603, Box* yh_18606, Box* bot_18607, Box* X02_18707, Box* X12_18708, Box* L3_18630, Box* line8_18668, Box* pale2_18667, Box* white2_18624, Box* here3_18601, Box* here__18628, Box* sky2_18612, Box* lamps3_18643, Box* lampK_18640, Box* glare_18647, Box* thick_18649, Box* win3_18652, Box* hour_18648, Box* dew_18675, Box* doy_18619, Box* sunEl_18613, Box* bare6_18621, Box* autumn2_18620, Box* snow2_18622, Box* ra_18625, Box* rb_18626, Box* rt_18627, Box* RG_18587, Box* now4_18654, Box* own8_18581, Box* len2_18592, Box* water5_18688, Box* seaNow_18697, Box* FARS2_18702, Box* motor_18703, Box* tone3_18672, Box* across2_18743, Box* airy2_18670, Box* frost_18662, Box* dry6_18663, Box* ground5_18665, Box* rock3_18666, Box* smear_18673, Box* ride5_18821, Box* veh_18823, Box* folk3_18777, Box* lives_18773, Box* herd_18781, Box* animal_18779, Box* stroll2_18778, Box* looks_18776, Box* dust2_18782, Box* blinkOn_18783, Box* headlamp_18825, Box* near13_18715, Box* clearOf_18722, Box* kit__18679) { 
Box* K_20759 = box();
Value was_20754 = c2_18573->v; Value K0_20755 = f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679);
Box* moves_20756 = box(Value(false));
Value hold4_20757 = ({ const Value t38553 = global(NM(50), SITE(24595)); ({ const Value t38554[] = {Value(array()), made(SHAPE(408), {Value(array())})}; invoke(t38553, NM(427), SITE(24596), t38554, uint32_t(2)); }); }); K_20759->v = ({ Obj* t38555 = object(6); copyInto(t38555, K0_20755); t38555->put(NM(128), X_20752); t38555->put(NM(499), hold4_20757); t38555->put(NM(638), Value(function(w2242, "keep", 7, {Value(reinterpret_cast<uint64_t>(K_20759), 0)}, 2))); accessor(t38555, NM(123), Value(function(w2243, "time", 0, {Value(reinterpret_cast<uint64_t>(moves_20756), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0)}, 0)), false); t38555->put(NM(121), ({ const Value t38556 = global(NM(50), SITE(24597)); ({ const Value t38557[] = {st4_18576, made(SHAPE(348), {made(SHAPE(409), {Value(function(w2244, "get", 0, {Value(reinterpret_cast<uint64_t>(moves_20756), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0)}, 0))})})}; invoke(t38556, NM(1488), SITE(24598), t38557, uint32_t(2)); }); })); Value{t38555}; });
for (Walk t38558(listed({TX(1851), TX(1816)})); t38558.next();) { Value q2_20769 = t38558.now();
(void)({ const Value t38559 = Value(function(w2245, "", 0, {hold4_20757, q2_20769}, 2)); put(K_20759->v, q2_20769, t38559); t38559; });
}
if (truthy(get(global(NM(1111), SITE(24599)), NM(1489), SITE(24600)))) {
for (Walk t38560(listed({TX(494), TX(9), TX(51), TX(1855), TX(1856)})); t38560.next();) { Value q2_20772 = t38560.now();
{
Value v2_20773 = element(K_20759->v, q2_20772);
(void)({ const Value t38561 = global(NM(50), SITE(24601)); ({ const Value t38562[] = {K_20759->v, q2_20772, made(SHAPE(409), {Value(function(w2247, "get", 0, {q2_20772, v2_20773}, 0))})}; invoke(t38561, NM(1490), SITE(24602), t38562, uint32_t(3)); }); });
}
}
}
for (Walk t38563(listed({TX(1857), TX(1858), TX(1859), TX(1860), TX(1861), TX(1862), TX(1794), TX(1863)})); t38563.next();) { Value q2_20776 = t38563.now();
(void)({ const Value t38564 = f2240(element(K0_20755, q2_20776), moves_20756); put(K_20759->v, q2_20776, t38564); t38564; });
}
(void)(c2_18573->v = X_20752);
{ Finally fin_38565([&] {
(void)(c2_18573->v = was_20754);
});
{
(void)({ const Value t38566[] = {K_20759->v}; call(paint4_20753, undefined, t38566, uint32_t(1)); });
}
}
return (truthy(moves_20756->v) ? null : hold4_20757);
}
Value w2239(const Call& c) { (void)c; Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value st4_18576 = c.fn->held_()[2]; Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_18574 = c.fn->held_()[10]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_18575 = c.fn->held_()[12]; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[78].b); return Value(f2239(c[0], c[1], c2_18573, time_18588, st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679)); }
// function 55075
Value w2251(const Call& c) { (void)c;   const Value st4_18576 = c.fn->held_()[0]; Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box10_18574 = c.fn->held_()[9]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_18575 = c.fn->held_()[11]; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[78].b); const Value paint4_20782 = c.fn->held_()[79]; const Value mk_20783 = c.fn->held_()[80];  Value K_20786 = c[0]; 
return f2250(({ const Value t38602 = K_20786; truthy(t38602) ? t38602 : f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); }), paint4_20782, mk_20783);
}
// turn6 55121
Value f2256(Value az_20820, Value el2_20821, Box* view10_18611, Value st4_18576, Box* w_18578, Box* f3_18594, Value cx_20813, Box* yh_18606) { Globals& G = *now_; 
double d_20822 = (num(az_20820) - num(view10_18611->v));
(void)(d_20822 = ({ double t38629 = d_20822; (t38629 - ({ double t38628 = G.TAU33_1691; (t38628 * Jround(({ double t38627 = d_20822; (t38627 / G.TAU33_1691); }))); })); }));
return (truthy(get(st4_18576, NM(15), SITE(24628))) ? (({ double t38630 = std::fabs(d_20822); (t38630 > (((num(w_18578->v) / 2.0) / num(f3_18594->v)) + 0.6)); }) ? null : listed({add(cx_20813, Value((num(f3_18594->v) * d_20822))), Value((num(yh_18606->v) - (num(f3_18594->v) * std::tan(num(el2_20821))))), Value(d_20822)})) : ((std::fabs(d_20822) > 1.25) ? null : listed({add(cx_20813, Value((num(f3_18594->v) * std::tan(d_20822)))), Value((num(yh_18606->v) - ({ double t38631 = (num(f3_18594->v) * std::tan(num(el2_20821))); (t38631 / std::cos(d_20822)); }))), Value(d_20822)})));
}
Value w2256(const Call& c) { (void)c; Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value st4_18576 = c.fn->held_()[1]; Box* w_18578 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value cx_20813 = c.fn->held_()[4]; Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[5].b); return Value(f2256(c[0], c[1], view10_18611, st4_18576, w_18578, f3_18594, cx_20813, yh_18606)); }
// wetter 55705
Value f2292(Value k2_20988, Value R3_20946, Box* land_18591, Box* n3_20940, Box* f3_18594, double i0_20943, Value R22_20976, double u2_20980, double q2_20981) { 
return ({ const Value t38877 = f2290(k2_20988, R3_20946, land_18591, n3_20940, f3_18594, i0_20943); truthy(t38877) ? t38877 : f2291(k2_20988, R22_20976, land_18591, n3_20940, f3_18594, u2_20980, q2_20981); });
}
Value w2292(const Call& c) { (void)c; const Value R3_20946 = c.fn->held_()[0]; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_20940 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_20943 = num(c.fn->held_()[4]); const Value R22_20976 = c.fn->held_()[5]; const double u2_20980 = num(c.fn->held_()[6]); const double q2_20981 = num(c.fn->held_()[7]); return Value(f2292(c[0], R3_20946, land_18591, n3_20940, f3_18594, i0_20943, R22_20976, u2_20980, q2_20981)); }
// function 59124
Value w2344(const Call& c) { (void)c;     Value p_21304 = c[0]; Value q2_21305 = c[1]; 
return Value(({ Value t39332 = get(p_21304, NM(77), SITE(25177)); (num(t39332) - num(get(q2_21305, NM(77), SITE(25178)))); }));
}
// function 62317
Value w2406(const Call& c) { (void)c;   const Value c2_21565 = c.fn->held_()[0];  Value p_21597 = c[0]; Value i_21598 = c[1]; 
return ({ const Value t40015 = c2_21565; const Value t40016 = element(t40015, (truthy(i_21598) ? TX(102) : TX(103))); ({ const Value t40017[] = {element(p_21597, 0.0), element(p_21597, 1.0)}; call(t40016, t40015, t40017, uint32_t(2)); }); });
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
// function 64034
Value w2465(const Call& c) { (void)c;     Value R3_22042 = c[0]; 
return Value((truthy(get(R3_22042, NM(47), SITE(26158))) ? 1.0 : 0.0));
}
// r 64441
Value w2501(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_22343 = c.fn->held_()[0];  Value n3_22347 = c[0]; 
return ({ const Value t41401[] = {get(q2_22343, NM(106), SITE(26470)), n3_22347}; call(G.hash_226, undefined, t41401, uint32_t(2)); });
}
// free4 64446
bool f2505(double X_22359, Value w_22360, Value z_22361, Value great__22354, Value K_22348) { 
return (!truthy(({ const Value t41432 = great__22354; ({ const Value t41433[] = {Value(function(w2506, "", 1, {z_22361, Value(X_22359), w_22360}, 2))}; invoke(t41432, NM(55), SITE(26496), t41433, uint32_t(1)); }); })) && !truthy(({ const Value t41434 = get(K_22348, NM(197), SITE(26497)); ({ const Value t41435[] = {Value(function(w2507, "", 1, {z_22361, Value(X_22359), w_22360}, 2))}; invoke(t41434, NM(55), SITE(26498), t41435, uint32_t(1)); }); })));
}
// function 64520
Value w2518(const Call& c) { Globals& G = *now_; (void)c;   const Value K_22420 = c.fn->held_()[0];  Value q2_22423 = c[0]; 
return ({ const Value t41561[] = {K_22420, q2_22423}; call(G.typeOf_1986, undefined, t41561, uint32_t(2)); });
}
// h4 69296
double f2587(Value X_22884, Value K_22861) { Globals& G = *now_; 
return (9.4 + (0.4 * num(({ const Value t42699[] = {get(get(K_22861, NM(119), SITE(27277)), NM(106), SITE(27278)), Value(1931.0), Value((num(X_22884) / 300.0))}; call(G.noise_227, undefined, t42699, uint32_t(3)); }))));
}
// rider5 69950
Value f2593(Value P14_22901, double roll4_22902, Value o_22903, Value tint4_22904, Value load_22905) { 

(void)f2594(M_PI, ({ const Value t42708[] = {get(o_22903, NM(131), SITE(27286))}; call(tint4_22904, undefined, t42708, uint32_t(1)); }), roll4_22902, P14_22901, tint4_22904);
(void)({ Value t42710; t42710 = ({ const Value t42711 = load_22905; if (t42711.none()) goto L42709; ({ const Value t42712[] = {P14_22901}; call(t42711, undefined, t42712, uint32_t(1)); }); }); L42709: t42710; });
(void)({ const Value t42713 = P14_22901; ({ const Value t42714[] = {listed({listed({Value((-0.34)), Value(0.96)}), listed({Value((-0.2)), Value(1.42)}), listed({Value((-0.04)), Value(1.52)}), listed({Value(0.12), Value(1.46)}), listed({Value(0.1), Value(1.3)}), listed({Value((-0.04)), Value(0.98)})}), ({ const Value t42715[] = {get(o_22903, NM(130), SITE(27287))}; call(tint4_22904, undefined, t42715, uint32_t(1)); })}; invoke(t42713, NM(245), SITE(27288), t42714, uint32_t(2)); }); });
(void)f2594(0.0, ({ const Value t42716[] = {get(o_22903, NM(131), SITE(27289))}; call(tint4_22904, undefined, t42716, uint32_t(1)); }), roll4_22902, P14_22901, tint4_22904);
(void)({ const Value t42717 = P14_22901; ({ const Value t42718[] = {listed({listed({listed({Value(0.05), Value(1.4)}), listed({Value(0.2), Value(1.14)}), listed({Value(0.45), Value(1.08)})})}), ({ const Value t42719[] = {get(o_22903, NM(130), SITE(27290))}; call(tint4_22904, undefined, t42719, uint32_t(1)); }), Value((0.09 * num(get(P14_22901, NM(235), SITE(27291)))))}; invoke(t42717, NM(246), SITE(27292), t42718, uint32_t(3)); }); });
(void)({ const Value t42720 = P14_22901; ({ const Value t42721[] = {Value(0.13), Value(1.63), Value(0.115), ({ const Value t42722[] = {get(o_22903, NM(133), SITE(27293))}; call(tint4_22904, undefined, t42722, uint32_t(1)); })}; invoke(t42720, NM(231), SITE(27294), t42721, uint32_t(4)); }); });
(void)({ const Value t42723 = P14_22901; ({ const Value t42724[] = {listed({listed({Value(0.02), Value(1.62)}), listed({Value(0.03), Value(1.74)}), listed({Value(0.13), Value(1.77)}), listed({Value(0.23), Value(1.71)}), listed({Value(0.13), Value(1.68)})}), ({ const Value t42725[] = {({ const Value t42726 = get(o_22903, NM(132), SITE(27295)); truthy(t42726) ? t42726 : TX(1967); })}; call(tint4_22904, undefined, t42725, uint32_t(1)); }), Value(false)}; invoke(t42723, NM(245), SITE(27296), t42724, uint32_t(3)); }); });
return undefined;
}
// weaver 70813
Value f2618(Value K_23103, Value P14_23104, Value mat5_23105, double x_23106, double y_23107, double w_23108, double h4_23109, Value s2_23110) { Globals& G = *now_; 
Value l_23111 = Value(array());
{ double i_23112 = 0.0;
for (; (i_23112 <= 14.0); (i_23112 = (i_23112 + 1.0))) {
{
double a2_23113 = (M_PI * (1.0 - (i_23112 / 14.0)));
(void)({ const Value t43142 = l_23111; ({ const Value t43143[] = {listed({Value((x_23106 + ((std::cos(a2_23113) * w_23108) * (0.9 + (0.16 * num(({ const Value t43144[] = {s2_23110, Value(i_23112)}; call(G.hash_226, undefined, t43144, uint32_t(2)); }))))))), Value((y_23107 + ((std::sin(a2_23113) * h4_23109) * (0.88 + (0.2 * num(({ const Value t43145[] = {s2_23110, Value(i_23112), Value(2.0)}; call(G.hash_226, undefined, t43145, uint32_t(3)); })))))))})}; invoke(t43142, NM(2), SITE(27524), t43143, uint32_t(1)); }); });
}
} }
{ double i_23114 = 7.0;
for (; (i_23114 >= 0.0); (i_23114 = (i_23114 - 1.0))) {
(void)({ const Value t43147 = l_23111; ({ const Value t43148[] = {listed({Value(((x_23106 - (w_23108 * 0.9)) + (((1.8 * w_23108) * i_23114) / 7.0))), Value((y_23107 - ((truthy(double(i32(i_23114) & i32(1.0))) ? 0.3 : 0.06) * h4_23109)))})}; invoke(t43147, NM(2), SITE(27525), t43148, uint32_t(1)); }); });
} }
(void)({ const Value t43149 = P14_23104; ({ const Value t43150[] = {l_23111, ({ const Value t43151[] = {listed({Value(188.0), Value(150.0), Value(94.0)})}; call(mat5_23105, undefined, t43151, uint32_t(1)); })}; invoke(t43149, NM(245), SITE(27526), t43150, uint32_t(2)); }); });
if (less(get(P14_23104, NM(235), SITE(27527)), Value(4.0), 1)) {
{
(void)({ const Value t43152 = P14_23104; ({ const Value t43153[] = {({ const Value t43154 = listed({Value((-0.6)), Value((-0.2)), Value(0.25), Value(0.6)}); ({ const Value t43155[] = {Value(function(w2619, "", 1, {Value(x_23106), Value(w_23108), Value(y_23107), Value(h4_23109)}, 2))}; invoke(t43154, NM(16), SITE(27528), t43155, uint32_t(1)); }); }), ({ const Value t43156 = K_23103; ({ const Value t43157[] = {G.BLACK9_2151, Value(0.2)}; invoke(t43156, NM(233), SITE(27529), t43157, uint32_t(2)); }); }), Value(0.8)}; invoke(t43152, NM(246), SITE(27530), t43153, uint32_t(3)); }); });
{ double e_23116 = 0.0;
for (; (e_23116 < 5.0); (e_23116 = (e_23116 + 1.0))) {
(void)({ const Value t43159 = P14_23104; ({ const Value t43160[] = {Value(((x_23106 - (w_23108 * 0.66)) + ((e_23116 * w_23108) * 0.33))), Value((y_23107 - (0.06 * h4_23109))), Value(0.07), ({ const Value t43161 = K_23103; ({ const Value t43162[] = {G.BLACK9_2151, Value(0.6)}; invoke(t43161, NM(233), SITE(27531), t43162, uint32_t(2)); }); })}; invoke(t43159, NM(231), SITE(27532), t43160, uint32_t(4)); }); });
} }
}
}
if (less(get(get(K_23103, NM(171), SITE(27533)), NM(263), SITE(27534)), Value(0.3), 1)) {
{ double j_23117 = 0.0;
for (; (j_23117 < 5.0); (j_23117 = (j_23117 + 1.0))) {
{
double t_23118 = ({ double t43166 = ({ Value t43165 = get(K_23103, NM(123), SITE(27535)); (num(t43165) * (0.5 + (0.2 * num(({ const Value t43164[] = {s2_23110, Value(j_23117), Value(7.0)}; call(G.hash_226, undefined, t43164, uint32_t(3)); }))))); }); (t43166 + (j_23117 * 3.0)); });
(void)({ Value t43170 = get(K_23103, NM(128), SITE(27537)); ({ const Value t43169 = ({ const Value t43167 = K_23103; ({ const Value t43168[] = {G.BLACK9_2151, Value(0.7)}; invoke(t43167, NM(233), SITE(27536), t43168, uint32_t(2)); }); }); set(t43170, NM(25), t43169, SITE(27538)); t43169; }); });
(void)({ const Value t43171 = get(K_23103, NM(128), SITE(27539)); invoke(t43171, NM(159), SITE(27540), nullptr, uint32_t(0)); });
(void)({ const Value t43172 = get(K_23103, NM(128), SITE(27541)); ({ const Value t43173[] = {({ const Value t43174 = P14_23104; ({ const Value t43175[] = {Value((x_23106 + (std::cos(t_23118) * ((w_23108 + 0.8) + (j_23117 * 0.3)))))}; invoke(t43174, NM(83), SITE(27542), t43175, uint32_t(1)); }); }), ({ const Value t43176 = P14_23104; ({ const Value t43177[] = {Value(((y_23107 + (0.4 * h4_23109)) + ((std::sin((t_23118 * 1.7)) * h4_23109) * 0.8)))}; invoke(t43176, NM(241), SITE(27543), t43177, uint32_t(1)); }); }), Value(Jmax(0.8, (0.06 * num(get(P14_23104, NM(235), SITE(27544)))))), Value(0.0), Value(G.TAU37_2148)}; invoke(t43172, NM(175), SITE(27545), t43173, uint32_t(5)); }); });
(void)({ const Value t43178 = get(K_23103, NM(128), SITE(27546)); invoke(t43178, NM(161), SITE(27547), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// function 72176
Value w2670(const Call& c) { (void)c;   const Value K_23477 = c.fn->held_()[0]; const double i_23480 = num(c.fn->held_()[1]); const Value o_23481 = c.fn->held_()[2]; const Value S37_23491 = c.fn->held_()[3]; const Value X_23478 = c.fn->held_()[4]; const Value z_23479 = c.fn->held_()[5];  Value x_23507 = c[0]; Value t43994 = c[1]; if (t43994.undef()) t43994 = Value(object()); Value q2_23508 = t43994; Value t43995 = c[2]; if (t43995.undef()) t43995 = Value(0.0); Value e_23509 = t43995; 
Value lk_23510 = ({ Obj* t43996 = object(2); copyInto(t43996, ({ const Value t43997 = K_23477; ({ const Value t43998[] = {Value(double(i32(num(add(Value((i_23480 * 3.0)), e_23509))) & i32(8191.0)))}; invoke(t43997, NM(353), SITE(28075), t43998, uint32_t(1)); }); })); copyInto(t43996, q2_23508); Value{t43996}; });
if (truthy(get(o_23481, NM(125), SITE(28076)))) { (void)({ const Value t43999 = o_23481; ({ const Value t44000[] = {S37_23491, x_23507, lk_23510, e_23509}; invoke(t43999, NM(125), SITE(28077), t44000, uint32_t(4)); }); });
 } else { (void)({ const Value t44001 = K_23477; ({ const Value t44002[] = {add(X_23478, x_23507), Value((num(z_23479) - num(({ const Value t44003 = get(q2_23508, NM(197), SITE(28078)); truthy(t44003) ? t44003 : Value(0.5); })))), lk_23510}; invoke(t44001, NM(125), SITE(28079), t44002, uint32_t(3)); }); });
 }
return undefined;
}
// function 72676
Value w2689(const Call& c) { (void)c;     Value v_23664 = c[0]; 
return Value((num(v_23664) * 0.8));
}
// dress2 75048
Value f2768(Value K_24266, Value o_24267, Value z_24268, Value H6_24269) { Globals& G = *now_; 
if (!truthy(({ const Value t45502 = G.DRESSED_2301; ({ const Value t45503[] = {get(o_24267, NM(135), SITE(28985))}; invoke(t45502, NM(57), SITE(28986), t45503, uint32_t(1)); }); }))) {
return undefined;
}
Value x_24270 = ({ const Value t45504 = K_24266; ({ const Value t45505[] = {get(o_24267, NM(77), SITE(28987)), z_24268}; invoke(t45504, NM(296), SITE(28988), t45505, uint32_t(2)); }); }); double m3_24271 = ({ Value t45506 = get(K_24266, NM(181), SITE(28989)); (num(t45506) / num(add(z_24268, get(K_24266, NM(285), SITE(28990))))); }); Value y_24272 = ({ const Value t45507 = K_24266; ({ const Value t45508[] = {({ const Value t45509[] = {get(o_24267, NM(77), SITE(28991))}; call(H6_24269, undefined, t45509, uint32_t(1)); }), z_24268}; invoke(t45507, NM(297), SITE(28992), t45508, uint32_t(2)); }); }); const Value t45510 = K_24266; needObject(t45510); Value c2_24273 = get(t45510, NM(128), SITE(28993)); Value L3_24274 = get(t45510, NM(171), SITE(28994)); Value time_24275 = get(t45510, NM(123), SITE(28995));
if (((less(x_24270, Value((num(get(get(K_24266, NM(82), SITE(28996)), NM(7), SITE(28997))) - (9.0 * m3_24271))), 0) || less(x_24270, add(get(K_24266, NM(300), SITE(28998)), Value((9.0 * m3_24271))), 1)) || (m3_24271 < 4.0))) {
return undefined;
}
double id_24276 = std::fabs(num(({ const Value t45511 = get(o_24267, NM(49), SITE(28999)); !t45511.none() ? t45511 : Value(Jround(num(get(o_24267, NM(77), SITE(29000))))); })));
(void)({ const Value t45512 = c2_24273; invoke(t45512, NM(31), SITE(29001), nullptr, uint32_t(0)); });
(void)({ const Value t45513 = c2_24273; ({ const Value t45514[] = {x_24270, y_24272}; invoke(t45513, NM(180), SITE(29002), t45514, uint32_t(2)); }); });
(void)({ const Value t45515 = c2_24273; ({ const Value t45516[] = {Value((-std::atan((({ Value t45519 = ({ const Value t45517[] = {add(get(o_24267, NM(77), SITE(29003)), Value(1.0))}; call(H6_24269, undefined, t45517, uint32_t(1)); }); (num(t45519) - num(({ const Value t45518[] = {Value((num(get(o_24267, NM(77), SITE(29004))) - 1.0))}; call(H6_24269, undefined, t45518, uint32_t(1)); }))); }) / 2.0))))}; invoke(t45515, NM(556), SITE(29005), t45516, uint32_t(1)); }); });
Value ink_24278 = ({ const Value t45520 = K_24266; ({ const Value t45521[] = {get(K_24266, NM(48), SITE(29006)), Value(0.85)}; invoke(t45520, NM(233), SITE(29007), t45521, uint32_t(2)); }); }); Value P14_24279 = ({ const Value t45522[] = {K_24266, Value(0.0), Value(0.0), Value(m3_24271), ink_24278, get(o_24267, NM(114), SITE(29008))}; call(G.pen5_2241, undefined, t45522, uint32_t(6)); }); Value on13_24281 = (truthy(get(o_24267, NM(854), SITE(29010))) ? Value(0.0) : get(L3_24274, NM(203), SITE(29009))); Value n1_24282 = ({ Value t45524 = G.NEON3_2236; element(t45524, ({ Value t45523 = G.COLS3_2237; element(t45523, double(i32((num(f2769(1.0, id_24276)) * 7.0)) | i32(0.0))); })); }); Value n22_24283 = ({ Value t45526 = G.NEON3_2236; element(t45526, ({ Value t45525 = G.COLS3_2237; element(t45525, double(i32((num(f2769(2.0, id_24276)) * 7.0)) | i32(0.0))); })); });
(void)({ const double t45527 = 0.9; set(c2_24273, NM(162), Value(t45527), SITE(29011)); t45527; });

if ((equal(get(o_24267, NM(135), SITE(29012)), TX(1994)) || equal(get(o_24267, NM(135), SITE(29013)), TX(1853)))) {
{
Value A3_24291 = (equal(get(o_24267, NM(135), SITE(29014)), TX(1853)) ? listed({Value((-5.6)), Value(5.4), Value(3.3), Value(0.5)}) : listed({Value((-2.5)), Value(1.2), Value(2.2), Value(0.46)}));
if ((less(f2769(3.0, id_24276), Value(0.8), 0) && less(on13_24281, Value(0.15), 1))) {
{
(void)({ double t45529 = (({ Value t45528 = element(A3_24291, 1.0); (num(t45528) - num(element(A3_24291, 0.0))); }) * 0.7); f2771(t45529, n22_24283, (0.7 * num(on13_24281)), c2_24273, K_24266, m3_24271); });
(void)({ const Value t45530[] = {K_24266, P14_24279, listed({listed({listed({element(A3_24291, 0.0), element(A3_24291, 2.0)}), listed({element(A3_24291, 1.0), element(A3_24291, 2.0)})})}), n1_24282, Value(1.2), on13_24281}; call(G.tube4_2243, undefined, t45530, uint32_t(6)); });
(void)({ const Value t45531[] = {K_24266, P14_24279, listed({listed({listed({element(A3_24291, 0.0), element(A3_24291, 3.0)}), listed({element(A3_24291, 1.0), element(A3_24291, 3.0)})})}), n22_24283, Value(1.2), on13_24281}; call(G.tube4_2243, undefined, t45531, uint32_t(6)); });
}
}
if (less(on13_24281, Value(0.15), 1)) {
{ double e_24292 = 0.0;
for (; (e_24292 < 7.0); (e_24292 = (e_24292 + 1.0))) {
{
(void)({ const Value t45538 = ({ const Value t45533 = K_24266; ({ const Value t45534[] = {({ Value t45537 = G.NEON3_2236; element(t45537, ({ Value t45536 = G.COLS3_2237; element(t45536, Jmod(({ double t45535 = e_24292; (t45535 + std::floor((num(time_24275) * 2.4))); }), 7.0)); })); }), Value((0.9 * num(on13_24281)))}; invoke(t45533, NM(233), SITE(29015), t45534, uint32_t(2)); }); }); set(c2_24273, NM(25), t45538, SITE(29016)); t45538; });
(void)({ const Value t45539 = c2_24273; ({ const Value t45540[] = {Value((num(({ const Value t45541 = P14_24279; ({ const Value t45542[] = {({ const Value t45543[] = {element(A3_24291, 0.0), element(A3_24291, 1.0), Value((e_24292 / 6.0))}; call(G.mix3_223, undefined, t45543, uint32_t(3)); })}; invoke(t45541, NM(83), SITE(29017), t45542, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t45544 = P14_24279; ({ const Value t45545[] = {add(element(A3_24291, 2.0), Value(0.1))}; invoke(t45544, NM(241), SITE(29018), t45545, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t45539, NM(44), SITE(29019), t45540, uint32_t(4)); }); });
}
} }
}
if (equal(get(o_24267, NM(135), SITE(29020)), TX(1994))) {
{
(void)({ const Value t45546 = P14_24279; ({ const Value t45547[] = {listed({listed({Value((-2.5)), Value(1.02)}), listed({Value((-1.0)), Value(0.7), Value(0.2), Value(1.1)}), listed({Value(1.4), Value(1.4), Value(2.3), Value(0.98)})}), null, ({ const Value t45548 = K_24266; ({ const Value t45549[] = {({ const Value t45550 = K_24266; ({ const Value t45551[] = {({ const Value t45552 = L3_24274; ({ const Value t45553[] = {n1_24282}; invoke(t45552, NM(267), SITE(29021), t45553, uint32_t(1)); }); }), G.BLACK11_2233, Value(0.25)}; invoke(t45550, NM(234), SITE(29022), t45551, uint32_t(3)); }); }), Value(0.9)}; invoke(t45548, NM(233), SITE(29023), t45549, uint32_t(2)); }); })}; invoke(t45546, NM(481), SITE(29024), t45547, uint32_t(3)); }); });
if (less(f2769(4.0, id_24276), Value(0.45), 0)) {
{
for (Walk t45554(listed({listed({Value((-2.0)), Value(0.8), Value(0.42), listed({Value(150.0), Value(96.0), Value(66.0)})}), listed({Value((-1.1)), Value(0.6), Value(0.3), listed({Value(84.0), Value(112.0), Value(134.0)})}), listed({Value((-0.4)), Value(0.9), Value(0.5), listed({Value(176.0), Value(150.0), Value(96.0)})})})); t45554.next();) { const Value t45555 = listOf(t45554.now()); Value a2_24293 = element(t45555, 0.0); Value w_24294 = element(t45555, 1.0); Value h4_24295 = element(t45555, 2.0); Value q2_24296 = element(t45555, 3.0);
(void)({ const Value t45556 = P14_24279; ({ const Value t45557[] = {a2_24293, Value(2.34), w_24294, h4_24295, f2770(q2_24296, MISSING, K_24266)}; invoke(t45556, NM(82), SITE(29025), t45557, uint32_t(5)); }); });
}
(void)({ const Value t45558 = P14_24279; ({ const Value t45559[] = {listed({listed({listed({Value((-2.2)), Value(2.42)}), listed({Value(0.7), Value(2.42)})})})}; invoke(t45558, NM(246), SITE(29026), t45559, uint32_t(1)); }); });
}
} else {
if ((less(f2769(5.0, id_24276), Value(0.16), 0) && !truthy(get(o_24267, NM(854), SITE(29027))))) {
for (Walk t45560(listed({Value((-1.6)), Value((-0.7))})); t45560.next();) { Value a2_24297 = t45560.now();
{
(void)({ const Value t45561 = P14_24279; ({ const Value t45562[] = {listed({listed({Value((num(a2_24297) - 0.2)), Value(2.34)}), listed({Value((num(a2_24297) - 0.16)), Value(2.8)}), listed({add(a2_24297, Value(0.16)), Value(2.8)}), listed({add(a2_24297, Value(0.2)), Value(2.34)})}), f2770((less(a2_24297, Value((-1.0)), 0) ? listed({Value(170.0), Value(74.0), Value(60.0)}) : listed({Value(76.0), Value(112.0), Value(140.0)})), MISSING, K_24266)}; invoke(t45561, NM(245), SITE(29028), t45562, uint32_t(2)); }); });
(void)({ const Value t45563 = P14_24279; ({ const Value t45564[] = {a2_24297, Value(2.95), Value(0.12), f2770(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K_24266)}; invoke(t45563, NM(231), SITE(29029), t45564, uint32_t(4)); }); });
}
}
}
}
}
}
}
} else {
if (equal(get(o_24267, NM(135), SITE(29030)), TX(1995))) {
{
(void)({ const Value t45565 = P14_24279; ({ const Value t45566[] = {listed({listed({listed({Value((-2.7)), Value(2.16)}), listed({Value((-0.4)), Value(2.16)})})}), f2770(listed({Value(224.0), Value(190.0), Value(90.0)}), 0.15, K_24266), Value(Jmax(1.2, (0.1 * m3_24271)))}; invoke(t45565, NM(246), SITE(29031), t45566, uint32_t(3)); }); });
(void)({ const Value t45567 = P14_24279; ({ const Value t45568[] = {Value((-0.5)), Value(2.26), Value(0.9), Value(0.3), f2770(listed({Value(232.0), Value(226.0), Value(206.0)}), 0.1, K_24266)}; invoke(t45567, NM(82), SITE(29032), t45568, uint32_t(5)); }); });
if ((less(f2769(1.0, id_24276), Value(0.4), 0) && !truthy(get(o_24267, NM(540), SITE(29033))))) {
{
(void)({ const Value t45569 = P14_24279; ({ const Value t45570[] = {listed({listed({listed({Value((-2.86)), Value(0.56)}), listed({Value((-2.86)), Value(1.9)})})}), f2770(listed({Value(70.0), Value(74.0), Value(92.0)}), MISSING, K_24266), Value(Jmax(2.0, (0.2 * m3_24271)))}; invoke(t45569, NM(246), SITE(29034), t45570, uint32_t(3)); }); });
(void)({ const Value t45571 = P14_24279; ({ const Value t45572[] = {Value((-2.82)), Value(2.02), Value(0.12), f2770(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K_24266)}; invoke(t45571, NM(231), SITE(29035), t45572, uint32_t(4)); }); });
(void)({ const Value t45573 = P14_24279; ({ const Value t45574[] = {listed({listed({listed({Value((-2.86)), Value(1.6)}), listed({Value((-2.62)), Value(1.9)})})}), f2770(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K_24266), Value(Jmax(1.2, (0.09 * m3_24271)))}; invoke(t45573, NM(246), SITE(29036), t45574, uint32_t(3)); }); });
}
}
if (less(f2769(2.0, id_24276), Value(0.45), 0)) {
{ double e_24298 = 0.0;
for (; (e_24298 < 3.0); (e_24298 = (e_24298 + 1.0))) {
(void)({ const Value t45576 = P14_24279; ({ const Value t45577[] = {Value(((-2.3) + (e_24298 * 0.55))), Value(2.26), Value(0.5), Value((0.26 + (0.2 * num(({ const Value t45578[] = {Value(id_24276), Value(e_24298)}; call(G.hash_226, undefined, t45578, uint32_t(2)); }))))), f2770(({ Value t45579 = listed({listed({Value(176.0), Value(150.0), Value(96.0)}), listed({Value(107.0), Value(127.0), Value(87.0)}), listed({Value(150.0), Value(90.0), Value(70.0)})}); element(t45579, e_24298); }), MISSING, K_24266)}; invoke(t45576, NM(82), SITE(29037), t45577, uint32_t(5)); }); });
} }
}
if (less(on13_24281, Value(0.15), 1)) {
{
(void)({ const Value t45580[] = {K_24266, P14_24279, listed({listed({listed({Value((-2.6)), Value(2.04)}), listed({Value((-0.5)), Value(2.04)})})}), n1_24282, Value(1.2), on13_24281}; call(G.tube4_2243, undefined, t45580, uint32_t(6)); });
(void)({ const Value t45583 = ({ const Value t45581 = K_24266; ({ const Value t45582[] = {G.WARM12_2232, Value((0.2 * num(on13_24281)))}; invoke(t45581, NM(233), SITE(29038), t45582, uint32_t(2)); }); }); set(c2_24273, NM(25), t45583, SITE(29039)); t45583; });
(void)({ const Value t45584 = c2_24273; ({ const Value t45585[] = {Value(({ Value t45590 = ({ const Value t45586 = P14_24279; ({ const Value t45587[] = {Value((-2.5))}; invoke(t45586, NM(83), SITE(29040), t45587, uint32_t(1)); }); }); Jmin(num(t45590), num(({ const Value t45588 = P14_24279; ({ const Value t45589[] = {Value((-0.6))}; invoke(t45588, NM(83), SITE(29041), t45589, uint32_t(1)); }); }))); })), ({ const Value t45591 = P14_24279; ({ const Value t45592[] = {Value(2.05)}; invoke(t45591, NM(241), SITE(29042), t45592, uint32_t(1)); }); }), Value((1.9 * m3_24271)), Value(m3_24271)}; invoke(t45584, NM(44), SITE(29043), t45585, uint32_t(4)); }); });
}
}
}
} else {
if (equal(get(o_24267, NM(135), SITE(29044)), TX(1996))) {
{
(void)({ const Value t45593 = P14_24279; ({ const Value t45594[] = {listed({listed({Value((-2.1)), Value(1.88)}), listed({Value((-1.0)), Value(1.66), Value(0.1), Value(1.88)})}), null, f2770(listed({Value(214.0), Value(172.0), Value(84.0)}), 0.1, K_24266)}; invoke(t45593, NM(481), SITE(29045), t45594, uint32_t(3)); }); });
(void)({ const Value t45595 = P14_24279; ({ const Value t45596[] = {({ const Value t45597 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0), Value(6.0)}); ({ const Value t45598[] = {Value(function(w2772, "", 1, {}, 2))}; invoke(t45597, NM(16), SITE(29046), t45598, uint32_t(1)); }); }), f2770(listed({Value(206.0), Value(92.0), Value(66.0)}), 0.1, K_24266), Value(1.0)}; invoke(t45595, NM(246), SITE(29047), t45596, uint32_t(3)); }); });
if (less(on13_24281, Value(0.15), 1)) {
{
(void)({ const Value t45599[] = {K_24266, P14_24279, listed({listed({listed({Value((-2.0)), Value(1.98)}), listed({Value(0.1), Value(1.98)})})}), n1_24282, Value(1.2), on13_24281}; call(G.tube4_2243, undefined, t45599, uint32_t(6)); });
(void)f2771(2.6, n22_24283, (0.6 * num(on13_24281)), c2_24273, K_24266, m3_24271);
}
}
}
} else {
if (equal(get(o_24267, NM(135), SITE(29048)), TX(1997))) {
{
Value q1_24300 = ({ Value t45600 = listed({listed({Value(214.0), Value(172.0), Value(72.0)}), listed({Value(204.0), Value(80.0), Value(58.0)}), listed({Value(80.0), Value(138.0), Value(168.0)}), listed({Value(222.0), Value(214.0), Value(190.0)})}); element(t45600, double(i32((num(f2769(1.0, id_24276)) * 4.0)) | i32(0.0))); });
(void)({ const Value t45601 = P14_24279; ({ const Value t45602[] = {listed({listed({listed({Value((-4.1)), Value(1.24)}), listed({Value(1.8), Value(1.24)})}), listed({listed({Value((-4.1)), Value(2.32)}), listed({Value(1.8), Value(2.32)})})}), f2770(q1_24300, 0.15, K_24266), Value(Jmax(1.2, (0.13 * m3_24271)))}; invoke(t45601, NM(246), SITE(29049), t45602, uint32_t(3)); }); });
{ double e_24301 = 0.0;
for (; (e_24301 < 5.0); (e_24301 = (e_24301 + 1.0))) {
{
double a2_24302 = ((-3.6) + (e_24301 * 1.2));
(void)({ const Value t45604 = P14_24279; ({ const Value t45605[] = {listed({listed({Value((a2_24302 - 0.34)), Value(1.78)}), listed({Value(a2_24302), Value(2.16)}), listed({Value((a2_24302 + 0.34)), Value(1.78)}), listed({Value(a2_24302), Value(1.4)})}), f2770(({ Value t45606 = G.FRUIT3_2294; element(t45606, Jmod((id_24276 + e_24301), 5.0)); }), 0.15, K_24266), Value(false)}; invoke(t45604, NM(245), SITE(29050), t45605, uint32_t(3)); }); });
if ((m3_24271 > 8.0)) {
(void)({ const Value t45607 = P14_24279; ({ const Value t45608[] = {Value(a2_24302), Value(1.78), Value(0.1), f2770(listed({Value(240.0), Value(232.0), Value(206.0)}), 0.1, K_24266), Value(false)}; invoke(t45607, NM(231), SITE(29051), t45608, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t45609 = P14_24279; ({ const Value t45610[] = {Value(2.3), Value(2.76), Value(1.2), Value(0.34), f2770(q1_24300, 0.15, K_24266)}; invoke(t45609, NM(82), SITE(29052), t45610, uint32_t(5)); }); });
if (less(on13_24281, Value(0.15), 1)) {
{ double e_24303 = 0.0;
for (; (e_24303 < 5.0); (e_24303 = (e_24303 + 1.0))) {
{
(void)({ const Value t45615 = ({ const Value t45612 = K_24266; ({ const Value t45613[] = {({ Value t45614 = listed({get(G.NEON3_2236, NM(896), SITE(29053)), get(G.NEON3_2236, NM(1097), SITE(29054)), get(G.NEON3_2236, NM(71), SITE(29055))}); element(t45614, Jmod(e_24303, 3.0)); }), on13_24281}; invoke(t45612, NM(233), SITE(29056), t45613, uint32_t(2)); }); }); set(c2_24273, NM(25), t45615, SITE(29057)); t45615; });
(void)({ const Value t45616 = c2_24273; ({ const Value t45617[] = {Value((num(({ const Value t45618 = P14_24279; ({ const Value t45619[] = {Value((2.4 + (e_24303 * 0.26)))}; invoke(t45618, NM(83), SITE(29058), t45619, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t45620 = P14_24279; ({ const Value t45621[] = {Value(3.02)}; invoke(t45620, NM(241), SITE(29059), t45621, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t45616, NM(44), SITE(29060), t45617, uint32_t(4)); }); });
}
} }
}
}
} else {
if ((!truthy(get(o_24267, NM(540), SITE(29061))) && !truthy(get(o_24267, NM(854), SITE(29062))))) {
{
Value k_24304 = f2769(6.0, id_24276);
if (less(k_24304, Value(0.16), 0)) {
{
(void)({ const Value t45622 = P14_24279; ({ const Value t45623[] = {Value((-0.44)), Value(1.46), Value(0.13), f2770(listed({Value(200.0), Value(200.0), Value(196.0)}), 0.1, K_24266), Value(true)}; invoke(t45622, NM(231), SITE(29063), t45623, uint32_t(5)); }); });
(void)({ const Value t45624 = P14_24279; ({ const Value t45625[] = {listed({listed({Value((-0.62)), Value(0.8)}), listed({Value((-0.56)), Value(1.3)}), listed({Value((-0.36)), Value(1.32)}), listed({Value((-0.3)), Value(0.8)})}), f2770((less(f2769(7.0, id_24276), Value(0.5), 0) ? listed({Value(190.0), Value(84.0), Value(96.0)}) : listed({Value(96.0), Value(140.0), Value(120.0)})), MISSING, K_24266)}; invoke(t45624, NM(245), SITE(29064), t45625, uint32_t(2)); }); });
(void)({ const Value t45626 = P14_24279; ({ const Value t45627[] = {listed({listed({Value(0.2), Value(0.8)}), listed({Value(0.24), Value(1.12)}), listed({Value(0.4), Value(1.12)}), listed({Value(0.44), Value(0.8)})}), f2770(listed({Value(214.0), Value(176.0), Value(84.0)}), MISSING, K_24266)}; invoke(t45626, NM(245), SITE(29065), t45627, uint32_t(2)); }); });
(void)({ const Value t45628 = P14_24279; ({ const Value t45629[] = {Value(0.34), Value(1.24), Value(0.11), f2770(listed({Value(84.0), Value(60.0), Value(48.0)}), MISSING, K_24266), Value(true)}; invoke(t45628, NM(231), SITE(29066), t45629, uint32_t(5)); }); });
(void)({ const Value t45630 = P14_24279; ({ const Value t45631[] = {Value((-0.2)), Value(1.3), Value(0.1), f2770(listed({Value(60.0), Value(48.0), Value(42.0)}), MISSING, K_24266), Value(true)}; invoke(t45630, NM(231), SITE(29067), t45631, uint32_t(5)); }); });
}
} else {
if (less(k_24304, Value(0.28), 0)) {
for (Walk t45632(listed({listed({Value((-1.06)), Value(0.78), Value(0.62), Value(0.5), listed({Value(186.0), Value(154.0), Value(108.0)})}), listed({Value((-1.0)), Value(1.28), Value(0.5), Value(0.42), listed({Value(170.0), Value(134.0), Value(92.0)})}), listed({Value((-0.98)), Value(1.7), Value(0.46), Value(0.36), listed({Value(190.0), Value(160.0), Value(114.0)})})})); t45632.next();) { const Value t45633 = listOf(t45632.now()); Value a2_24305 = element(t45633, 0.0); Value b_24306 = element(t45633, 1.0); Value w_24307 = element(t45633, 2.0); Value h4_24308 = element(t45633, 3.0); Value q2_24309 = element(t45633, 4.0);
{
(void)({ const Value t45634 = P14_24279; ({ const Value t45635[] = {a2_24305, b_24306, w_24307, h4_24308, f2770(q2_24309, MISSING, K_24266)}; invoke(t45634, NM(82), SITE(29068), t45635, uint32_t(5)); }); });
(void)({ const Value t45636 = P14_24279; ({ const Value t45637[] = {listed({listed({listed({add(a2_24305, Value((num(w_24307) / 2.0))), b_24306}), listed({add(a2_24305, Value((num(w_24307) / 2.0))), add(b_24306, h4_24308)})})}), ({ const Value t45638 = K_24266; ({ const Value t45639[] = {G.BLACK11_2233, Value(0.4)}; invoke(t45638, NM(233), SITE(29069), t45639, uint32_t(2)); }); }), Value(0.7)}; invoke(t45636, NM(246), SITE(29070), t45637, uint32_t(3)); }); });
}
}
} else {
if (less(k_24304, Value(0.35), 0)) {
{
(void)({ const Value t45640 = P14_24279; ({ const Value t45641[] = {Value((-1.04)), Value(0.8), Value(0.7), Value(1.5), f2770(listed({Value(214.0), Value(218.0), Value(218.0)}), 0.1, K_24266)}; invoke(t45640, NM(82), SITE(29071), t45641, uint32_t(5)); }); });
(void)({ const Value t45642 = P14_24279; ({ const Value t45643[] = {listed({listed({listed({Value((-1.0)), Value(1.8)}), listed({Value((-0.38)), Value(1.8)})}), listed({listed({Value((-0.44)), Value(1.86)}), listed({Value((-0.44)), Value(2.16)})}), listed({listed({Value((-0.44)), Value(1.2)}), listed({Value((-0.44)), Value(1.6)})}), listed({listed({Value((-1.04)), Value(0.95)}), listed({Value((-0.3)), Value(1.05)})})}), ({ const Value t45644 = K_24266; ({ const Value t45645[] = {G.BLACK11_2233, Value(0.5)}; invoke(t45644, NM(233), SITE(29072), t45645, uint32_t(2)); }); }), Value(0.8)}; invoke(t45642, NM(246), SITE(29073), t45643, uint32_t(3)); }); });
}
} else {
if (less(k_24304, Value(0.43), 0)) {
{
(void)({ const Value t45646 = P14_24279; ({ const Value t45647[] = {Value((-1.16)), Value(0.72), Value(0.86), Value(0.52), f2770(listed({Value(150.0), Value(124.0), Value(88.0)}), 0.4, K_24266)}; invoke(t45646, NM(82), SITE(29074), t45647, uint32_t(5)); }); });
(void)({ const Value t45648 = P14_24279; ({ const Value t45649[] = {listed({listed({Value((-1.1)), Value(0.8)}), listed({Value((-1.08)), Value(1.12), Value((-0.7)), Value(1.1)}), listed({Value((-0.36)), Value(1.1), Value((-0.32)), Value(0.86)}), listed({Value((-0.7)), Value(0.76), Value((-1.1)), Value(0.8)})}), f2770(listed({Value(206.0), Value(150.0), Value(140.0)}), 0.15, K_24266)}; invoke(t45648, NM(481), SITE(29075), t45649, uint32_t(2)); }); });
(void)({ const Value t45650 = P14_24279; ({ const Value t45651[] = {({ const Value t45652 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t45653[] = {Value(function(w2773, "", 1, {}, 2))}; invoke(t45652, NM(16), SITE(29076), t45653, uint32_t(1)); }); }), f2770(listed({Value(190.0), Value(160.0), Value(112.0)}), 0.1, K_24266), Value(1.0)}; invoke(t45650, NM(246), SITE(29077), t45651, uint32_t(3)); }); });
}
} else {
if (less(k_24304, Value(0.49), 0)) {
{
Value l_24312 = Value(array());
{ double e_24314 = 0.0;
for (; (e_24314 < 15.0); (e_24314 = (e_24314 + 1.0))) {
{
const Value t45655 = listOf(f2774(e_24314, id_24276, time_24275)); Value a2_24315 = element(t45655, 0.0); Value b_24316 = element(t45655, 1.0);
(void)({ const Value t45656 = l_24312; ({ const Value t45657[] = {listed({listed({Value((-0.62)), Value(0.84)}), listed({a2_24315, Value((num(b_24316) - 0.16))})})}; invoke(t45656, NM(2), SITE(29078), t45657, uint32_t(1)); }); });
}
} }
(void)({ const Value t45658 = P14_24279; ({ const Value t45659[] = {l_24312, ink_24278, Value(0.5)}; invoke(t45658, NM(246), SITE(29079), t45659, uint32_t(3)); }); });
{ double e_24317 = 0.0;
for (; (e_24317 < 15.0); (e_24317 = (e_24317 + 1.0))) {
{
const Value t45661 = listOf(f2774(e_24317, id_24276, time_24275)); Value a2_24318 = element(t45661, 0.0); Value b_24319 = element(t45661, 1.0);
(void)({ const Value t45662 = P14_24279; ({ const Value t45663[] = {a2_24318, b_24319, Value(0.19), ({ const Value t45664 = K_24266; ({ const Value t45665[] = {({ const Value t45666 = K_24266; ({ const Value t45667[] = {({ const Value t45668 = L3_24274; ({ const Value t45669[] = {({ Value t45671 = G.NEON3_2236; element(t45671, ({ Value t45670 = G.COLS3_2237; element(t45670, Jmod(e_24317, 7.0)); })); })}; invoke(t45668, NM(267), SITE(29080), t45669, uint32_t(1)); }); }), G.BLACK11_2233, Value(0.1)}; invoke(t45666, NM(234), SITE(29081), t45667, uint32_t(3)); }); }), Value(0.95)}; invoke(t45664, NM(233), SITE(29082), t45665, uint32_t(2)); }); }), Value(true)}; invoke(t45662, NM(231), SITE(29083), t45663, uint32_t(5)); }); });
}
} }
}
} else {
if (less(k_24304, Value(0.58), 0)) {
{ double e_24320 = 0.0;
for (; (e_24320 < 12.0); (e_24320 = (e_24320 + 1.0))) {
{
double a2_24321 = ((-1.5) + (1.3 * num(({ const Value t45673[] = {Value(id_24276), Value(e_24320), Value(5.0)}; call(G.hash_226, undefined, t45673, uint32_t(3)); })))); double b_24322 = (0.62 + (0.75 * num(({ const Value t45674[] = {Value(id_24276), Value(e_24320), Value(6.0)}; call(G.hash_226, undefined, t45674, uint32_t(3)); }))));
(void)({ const Value t45675 = P14_24279; ({ const Value t45676[] = {listed({listed({Value(a2_24321), Value(b_24322)}), listed({Value((a2_24321 + 0.16)), Value((b_24322 + 0.3))}), listed({Value((a2_24321 + 0.34)), Value((b_24322 + 0.02))}), listed({Value((a2_24321 + 0.2)), Value((b_24322 + 0.1))})}), f2770((truthy(Jmod(e_24320, 3.0)) ? listed({Value(126.0), Value(151.0), Value(91.0)}) : listed({Value(214.0), Value(112.0), Value(122.0)})), 0.15, K_24266), Value(false)}; invoke(t45675, NM(245), SITE(29084), t45676, uint32_t(3)); }); });
}
} }
} else {
if (less(k_24304, Value(0.8), 0)) {
(void)({ const Value t45677[] = {K_24266, ({ const Value t45678 = P14_24279; ({ const Value t45679[] = {Value(0.06)}; invoke(t45678, NM(83), SITE(29085), t45679, uint32_t(1)); }); }), Value(0.0), Value(m3_24271), Value(1.68), Value(0.26), Value(30.0)}; call(G.cone4_2282, undefined, t45677, uint32_t(7)); });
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
(void)({ const Value t45680 = c2_24273; invoke(t45680, NM(38), SITE(29086), nullptr, uint32_t(0)); });
return undefined;
}
Value w2768(const Call& c) { (void)c;  return Value(f2768(c[0], c[1], c[2], c[3])); }
// coralhouse 77533
Value f2861(Value K_25173, Value P14_25174, Value r_25175, Value mat5_25176, Value i_25177, Value W8_25178, Value X_25179) { Globals& G = *now_; 
const Value t47468 = K_25173; needObject(t47468); Value L3_25180 = get(t47468, NM(171), SITE(30050)); Value w_25181 = add(W8_25178, Value(0.03)); double fl_25182 = (less(({ const Value t47469[] = {Value(1.0)}; call(r_25175, undefined, t47469, uint32_t(1)); }), Value(0.35), 0) ? 2.0 : 3.0); double h4_25183 = (3.6 * fl_25182); Value wall4_25185 = ({ const Value t47470[] = {({ Value t47472 = listed({listed({Value(226.0), Value(220.0), Value(202.0)}), listed({Value(206.0), Value(192.0), Value(164.0)}), listed({Value(218.0), Value(208.0), Value(190.0)}), listed({Value(200.0), Value(188.0), Value(168.0)})}); element(t47472, f2862(({ const Value t47471[] = {Value(2.0)}; call(r_25175, undefined, t47471, uint32_t(1)); }), i_25177)); })}; call(mat5_25176, undefined, t47470, uint32_t(1)); }); Value wood4_25186 = ({ const Value t47473[] = {listed({Value(92.0), Value(64.0), Value(48.0)})}; call(mat5_25176, undefined, t47473, uint32_t(1)); }); Value roof4_25187 = ({ const Value t47474[] = {({ Value t47476 = listed({listed({Value(148.0), Value(92.0), Value(72.0)}), listed({Value(140.0), Value(136.0), Value(128.0)})}); element(t47476, double(i32((num(({ const Value t47475[] = {Value(3.0)}; call(r_25175, undefined, t47475, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; call(mat5_25176, undefined, t47474, uint32_t(1)); }); Value sh3_25188 = ({ const Value t47477[] = {({ Value t47479 = listed({listed({Value(84.0), Value(118.0), Value(112.0)}), listed({Value(112.0), Value(82.0), Value(60.0)}), listed({Value(76.0), Value(100.0), Value(130.0)}), listed({Value(156.0), Value(146.0), Value(122.0)})}); element(t47479, f2862(({ const Value t47478[] = {Value(4.0)}; call(r_25175, undefined, t47478, uint32_t(1)); }), i_25177)); })}; call(mat5_25176, undefined, t47477, uint32_t(1)); }); bool big3_25189 = less(get(P14_25174, NM(235), SITE(30051)), Value(4.0), 1);
(void)({ const Value t47480 = P14_25174; ({ const Value t47481[] = {Value(0.0), Value(0.0), w_25181, Value(h4_25183), wall4_25185}; invoke(t47480, NM(82), SITE(30052), t47481, uint32_t(5)); }); });
if (big3_25189) {
{ double e_25192 = 0.0;
for (; (e_25192 < 4.0); (e_25192 = (e_25192 + 1.0))) {
(void)({ const Value t47483 = P14_25174; ({ const Value t47484[] = {({ const Value t47485[] = {Value(double(i32(({ double t47486 = (num(i_25177) * 3.0); (t47486 + e_25192); })) & i32(1023.0))), Value((num(w_25181) * num(({ const Value t47487[] = {Value((50.0 + e_25192))}; call(r_25175, undefined, t47487, uint32_t(1)); })))), Value((h4_25183 * num(({ const Value t47488[] = {Value((55.0 + e_25192))}; call(r_25175, undefined, t47488, uint32_t(1)); })))), Value(0.9), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_2255, undefined, t47485, uint32_t(7)); }), ({ const Value t47489[] = {K_25173, Value(0.07)}; call(G.shade6_2352, undefined, t47489, uint32_t(2)); }), Value(false)}; invoke(t47483, NM(245), SITE(30053), t47484, uint32_t(3)); }); });
} }
}
(void)({ const Value t47490 = P14_25174; ({ const Value t47491[] = {listed({listed({Value((-0.4)), Value(h4_25183)}), listed({Value((num(w_25181) * 0.15)), Value((h4_25183 + 1.8))}), listed({Value((num(w_25181) * 0.85)), Value((h4_25183 + 1.8))}), listed({add(w_25181, Value(0.4)), Value(h4_25183)})}), roof4_25187}; invoke(t47490, NM(245), SITE(30054), t47491, uint32_t(2)); }); });
double x_25190 = (num(w_25181) * (0.26 + (0.4 * num(({ const Value t47492[] = {Value(5.0)}; call(r_25175, undefined, t47492, uint32_t(1)); })))));
(void)({ const Value t47493 = P14_25174; ({ const Value t47494[] = {Value((x_25190 - 0.95)), Value(0.0), Value(1.9), Value(3.0), wood4_25186}; invoke(t47493, NM(82), SITE(30055), t47494, uint32_t(5)); }); });
(void)({ const Value t47495 = P14_25174; ({ const Value t47496[] = {Value((x_25190 - 0.65)), Value(0.0), Value(0.62), Value(2.4), ({ const Value t47497[] = {listed({Value(120.0), Value(84.0), Value(60.0)})}; call(mat5_25176, undefined, t47497, uint32_t(1)); })}; invoke(t47495, NM(82), SITE(30056), t47496, uint32_t(5)); }); });
(void)({ const Value t47498 = P14_25174; ({ const Value t47499[] = {Value((x_25190 + 0.03)), Value(0.0), Value(0.62), Value(2.4), ({ const Value t47500[] = {listed({Value(120.0), Value(84.0), Value(60.0)})}; call(mat5_25176, undefined, t47500, uint32_t(1)); })}; invoke(t47498, NM(82), SITE(30057), t47499, uint32_t(5)); }); });
if (big3_25189) {
{ double e_25193 = 0.0;
for (; (e_25193 < 8.0); (e_25193 = (e_25193 + 1.0))) {
(void)({ const Value t47502 = P14_25174; ({ const Value t47503[] = {Value(((x_25190 - 0.34) + (double(i32(e_25193) & i32(1.0)) * 0.66))), Value((0.5 + (double(i32(e_25193) >> (u32(1.0) & 31)) * 0.5))), Value(0.06), ({ const Value t47504[] = {listed({Value(222.0), Value(182.0), Value(96.0)})}; call(mat5_25176, undefined, t47504, uint32_t(1)); }), Value(false)}; invoke(t47502, NM(231), SITE(30058), t47503, uint32_t(5)); }); });
} }
}
if (less(({ const Value t47505[] = {Value(6.0)}; call(r_25175, undefined, t47505, uint32_t(1)); }), Value(0.55), 0)) {
{
double a2_25194 = ((x_25190 < (num(w_25181) / 2.0)) ? (num(w_25181) * 0.6) : 0.4); double b_25195 = (num(w_25181) * 0.32);
(void)({ const Value t47506 = P14_25174; ({ const Value t47507[] = {Value(a2_25194), Value(0.2), Value(b_25195), Value(2.2), ({ const Value t47508 = K_25173; ({ const Value t47509[] = {({ const Value t47510 = K_25173; ({ const Value t47511[] = {({ const Value t47512 = L3_25180; ({ const Value t47513[] = {listed({Value(58.0), Value(50.0), Value(46.0)})}; invoke(t47512, NM(267), SITE(30059), t47513, uint32_t(1)); }); }), G.OIL_2349, Value((0.75 * num(get(L3_25180, NM(203), SITE(30060)))))}; invoke(t47510, NM(234), SITE(30061), t47511, uint32_t(3)); }); })}; invoke(t47508, NM(233), SITE(30062), t47509, uint32_t(1)); }); })}; invoke(t47506, NM(82), SITE(30063), t47507, uint32_t(5)); }); });
{ double e_25196 = 0.0;
for (; (e_25196 < 4.0); (e_25196 = (e_25196 + 1.0))) {
(void)({ const Value t47515 = P14_25174; ({ const Value t47516[] = {Value(((a2_25194 + 0.1) + ((e_25196 * b_25195) / 4.2))), Value(0.2), Value((b_25195 / 6.0)), Value((0.5 + (1.2 * num(({ const Value t47517[] = {i_25177, Value(e_25196)}; call(G.hash_226, undefined, t47517, uint32_t(2)); }))))), ({ const Value t47518[] = {({ Value t47519 = G.STRONG_2152; element(t47519, Jmod(double(i32(num(add(Value(e_25196), i_25177))) & i32(255.0)), 9.0)); })}; call(mat5_25176, undefined, t47518, uint32_t(1)); }), Value(false)}; invoke(t47515, NM(82), SITE(30064), t47516, uint32_t(6)); }); });
} }
}
}
{ double f3_25197 = 1.0;
for (; (f3_25197 < fl_25182); (f3_25197 = (f3_25197 + 1.0))) {
(void)({ const Value t47521[] = {K_25173, P14_25174, Value(0.3), Value((num(w_25181) - 0.6)), Value(((3.6 * f3_25197) + 0.7)), Value(3.0), Value(1.7), r_25175, Value((20.0 + (f3_25197 * 4.0))), sh3_25188, Value(less(({ const Value t47522[] = {Value(7.0)}; call(r_25175, undefined, t47522, uint32_t(1)); }), Value(0.4), 0))}; call(G.wins_2369, undefined, t47521, uint32_t(11)); });
} }
if (less(({ const Value t47523[] = {Value(8.0)}; call(r_25175, undefined, t47523, uint32_t(1)); }), Value(0.65), 0)) {
{
(void)({ const Value t47524 = P14_25174; ({ const Value t47525[] = {Value(0.2), Value(3.5), Value((num(w_25181) - 0.4)), Value(0.2), wood4_25186}; invoke(t47524, NM(82), SITE(30065), t47525, uint32_t(5)); }); });
(void)({ const Value t47526 = P14_25174; ({ const Value t47527[] = {({ Arr* t47528 = array(2); t47528->push(listed({listed({Value(0.2), Value(4.6)}), listed({Value((num(w_25181) - 0.2)), Value(4.6)})})); spread(t47528, ({ const Value t47529 = global(NM(154), SITE(30066)); ({ const Value t47530[] = {made(SHAPE(11), {Value(12.0)}), Value(function(w2863, "", 2, {w_25181}, 2))}; invoke(t47529, NM(100), SITE(30067), t47530, uint32_t(2)); }); })); Value{t47528}; }), wood4_25186, Value(1.0)}; invoke(t47526, NM(246), SITE(30068), t47527, uint32_t(3)); }); });
if ((fl_25182 > 2.0)) {
(void)({ const Value t47531 = P14_25174; ({ const Value t47532[] = {listed({listed({listed({Value(0.3), Value(4.6)}), listed({Value(0.3), Value(7.0)})}), listed({listed({Value((num(w_25181) - 0.3)), Value(4.6)}), listed({Value((num(w_25181) - 0.3)), Value(7.0)})}), listed({listed({Value(0.1), Value(7.0)}), listed({Value((num(w_25181) - 0.1)), Value(7.0)})})}), wood4_25186, Value(1.4)}; invoke(t47531, NM(246), SITE(30069), t47532, uint32_t(3)); }); });
}
}
}
if ((less(({ const Value t47533[] = {Value(9.0)}; call(r_25175, undefined, t47533, uint32_t(1)); }), Value(0.35), 0) && less(({ const Value t47534[] = {K_25173, i_25177}; call(G.day10_2144, undefined, t47534, uint32_t(2)); }), Value(0.5), 1))) {
(void)({ const Value t47535 = K_25173; ({ const Value t47536[] = {add(add(X_25179, Value(x_25190)), Value(1.6)), Value(60.0), ({ Obj* t47537 = object(3); copyInto(t47537, ({ const Value t47538 = K_25173; ({ const Value t47539[] = {i_25177}; invoke(t47538, NM(353), SITE(30070), t47539, uint32_t(1)); }); })); t47537->put(NM(113), TX(866)); t47537->put(NM(538), TX(928)); Value{t47537}; })}; invoke(t47535, NM(125), SITE(30071), t47536, uint32_t(3)); }); });
}
if (less(get(L3_25180, NM(203), SITE(30072)), Value(0.01), 1)) {
(void)({ const Value t47540[] = {K_25173, P14_25174, listed({listed({Value(x_25190), Value(3.1)})}), G.WARM14_2346, Value(1.0), Value(2.0)}; call(G.lampRow_2292, undefined, t47540, uint32_t(6)); });
}
return undefined;
}
Value w2861(const Call& c) { (void)c;  return Value(f2861(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 77644
Value w2873(const Call& c) { (void)c;   const double X_25281 = num(c.fn->held_()[0]); const double G16_25259 = num(c.fn->held_()[1]); const Value rooms2_25262 = c.fn->held_()[2];  Value q2_25287 = c[0]; 
return Value(((equal(get(q2_25287, NM(56), SITE(30177)), TX(172)) && less(get(q2_25287, NM(108), SITE(30178)), Value(90.0), 0)) && ({ double t47762 = std::fabs(((X_25281 + (G16_25259 / 2.0)) - num(get(q2_25287, NM(77), SITE(30179))))); less(Value(t47762), add(({ const Value t47761 = element(rooms2_25262, get(q2_25287, NM(85), SITE(30180))); truthy(t47761) ? t47761 : Value(11.0); }), Value((G16_25259 / 2.0))), 0); })));
}
// ring6 83845
Value f2947(double k_25943, Value c2_25925, Box* i_25939, Value PX_25930, Value q2_25940, Value PY_25931, Value H6_25941) { Globals& G = *now_; 
(void)({ const Value t49097 = c2_25925; invoke(t49097, NM(159), SITE(30987), nullptr, uint32_t(0)); });
{ double e_25944 = 0.0;
for (; (e_25944 <= 40.0); (e_25944 = (e_25944 + 1.0))) {
{
double g_25945 = ({ double t49099 = (e_25944 / 40.0); (t49099 * G.TAU43_2534); }); double w_25946 = ({ double t49100 = (1.0 + (0.1 * std::sin(num(add(Value((g_25945 * 3.0)), i_25939->v))))); (t49100 + (0.06 * std::sin(((g_25945 * 5.0) + (num(i_25939->v) * 2.0))))); }); Value z_25947 = ({ const Value t49101[] = {Value((63.2 + (((6.2 * k_25943) * w_25946) * std::sin(g_25945)))), Value(57.0), Value(71.0)}; call(G.clamp4_222, undefined, t49101, uint32_t(3)); });
(void)({ const Value t49102 = c2_25925; const Value t49103 = element(t49102, (truthy(e_25944) ? TX(102) : TX(103))); ({ const Value t49104[] = {({ const Value t49105[] = {({ Value t49106 = element(q2_25940, 0.0); add(t49106, Value((((num(element(q2_25940, 1.0)) * k_25943) * w_25946) * std::cos(g_25945)))); }), z_25947}; call(PX_25930, undefined, t49105, uint32_t(2)); }), ({ const Value t49107[] = {H6_25941, z_25947}; call(PY_25931, undefined, t49107, uint32_t(2)); })}; call(t49103, t49102, t49104, uint32_t(2)); }); });
}
} }
(void)({ const Value t49108 = c2_25925; invoke(t49108, NM(164), SITE(30988), nullptr, uint32_t(0)); });
return undefined;
}
// stream3 83921
Value f2951(Value K_26002) { Globals& G = *now_; 
const Value t49175 = K_26002; needObject(t49175); Value c2_26003 = get(t49175, NM(128), SITE(31032)); Value css12_26004 = get(t49175, NM(233), SITE(31033)); Value mixc16_26005 = get(t49175, NM(234), SITE(31034)); Value L3_26006 = get(t49175, NM(171), SITE(31035)); Value PX_26007 = get(t49175, NM(296), SITE(31036)); Value PY_26008 = get(t49175, NM(297), SITE(31037)); Value world_26009 = get(t49175, NM(119), SITE(31038)); Value box10_26010 = get(t49175, NM(82), SITE(31039)); Value right_26011 = get(t49175, NM(300), SITE(31040)); Value f3_26012 = get(t49175, NM(181), SITE(31041)); Value dz_26013 = get(t49175, NM(285), SITE(31042)); double st4_26014 = 8.0; double z1_26015 = 82.0; double z0_26016 = 57.0; double m3_26017 = (num(f3_26012) / num(add(Value(z1_26015), dz_26013))); double a2_26018 = (std::floor((({ Value t49178 = get(K_26002, NM(77), SITE(31043)); (num(t49178) - (({ Value t49177 = ({ const Value t49176[] = {get(K_26002, NM(77), SITE(31044)), Value(z1_26015)}; call(PX_26007, undefined, t49176, uint32_t(2)); }); (num(t49177) - num(get(box10_26010, NM(7), SITE(31045)))); }) / m3_26017)); }) / st4_26014)) - 2.0); double b_26019 = (std::ceil((num(({ Value t49180 = get(K_26002, NM(77), SITE(31046)); add(t49180, Value(((num(right_26011) - num(({ const Value t49179[] = {get(K_26002, NM(77), SITE(31047)), Value(z1_26015)}; call(PX_26007, undefined, t49179, uint32_t(2)); }))) / m3_26017))); })) / st4_26014)) + 2.0); Value sky2_26021 = (truthy(get(L3_26006, NM(321), SITE(31051))) ? ({ const Value t49181[] = {get(L3_26006, NM(274), SITE(31048)), get(L3_26006, NM(13), SITE(31049)), Value(0.3)}; call(mixc16_26005, undefined, t49181, uint32_t(3)); }) : get(L3_26006, NM(274), SITE(31050)));
Box* l_26022 = box(Value(array()));

{ double i_26029 = a2_26018;
for (; (i_26029 <= b_26019); (i_26029 = (i_26029 + 1.0))) {
{
double X_26030 = (i_26029 * st4_26014);
if (f2952(X_26030, K_26002)) {
(void)({ const Value t49183 = l_26022->v; ({ const Value t49184[] = {Value(X_26030)}; invoke(t49183, NM(2), SITE(31052), t49184, uint32_t(1)); }); });
} else {
(void)f2953(l_26022, c2_26003, PX_26007, z1_26015, PY_26008, K_26002, z0_26016, css12_26004, mixc16_26005, L3_26006, sky2_26021);
}
}
} }
(void)f2953(l_26022, c2_26003, PX_26007, z1_26015, PY_26008, K_26002, z0_26016, css12_26004, mixc16_26005, L3_26006, sky2_26021);
if (less(get(L3_26006, NM(203), SITE(31053)), Value(0.9), 1)) {
return undefined;
}
{ double e_26031 = 0.0;
for (; (e_26031 < 3.0); (e_26031 = (e_26031 + 1.0))) {
{
double z_26032 = (77.0 - (e_26031 * 7.0)); double m22_26033 = (num(f3_26012) / num(add(Value(z_26032), dz_26013)));
(void)({ const Value t49186 = c2_26003; invoke(t49186, NM(159), SITE(31054), nullptr, uint32_t(0)); });
{ double i_26034 = std::floor(((a2_26018 * st4_26014) / 11.0));
for (; (i_26034 <= ((b_26019 * st4_26014) / 11.0)); (i_26034 = (i_26034 + 1.0))) {
{
double X_26035 = (num(({ double t49189 = i_26034; add(Value(t49189), ({ const Value t49188[] = {get(world_26009, NM(106), SITE(31055)), Value((1690.0 + e_26031)), Value(i_26034)}; call(G.hash_226, undefined, t49188, uint32_t(3)); })); })) * 11.0);
if ((less(({ const Value t49190[] = {get(world_26009, NM(106), SITE(31056)), Value((1693.0 + e_26031)), Value(i_26034)}; call(G.hash_226, undefined, t49190, uint32_t(3)); }), Value(0.55), 1) || !f2952(X_26035, K_26002))) {
continue;
}
Value x_26036 = ({ const Value t49191[] = {Value(X_26035), Value(z_26032)}; call(PX_26007, undefined, t49191, uint32_t(2)); }); Value y_26037 = ({ const Value t49192[] = {({ const Value t49193[] = {K_26002, Value(X_26035)}; call(G.levOf_2572, undefined, t49193, uint32_t(2)); }), Value(z_26032)}; call(PY_26008, undefined, t49192, uint32_t(2)); }); double w_26038 = ((2.0 + (3.4 * num(({ const Value t49194[] = {get(world_26009, NM(106), SITE(31057)), Value(1696.0), Value(i_26034), Value(e_26031)}; call(G.hash_226, undefined, t49194, uint32_t(4)); })))) * m22_26033);
(void)({ const Value t49195 = c2_26003; ({ const Value t49196[] = {add(x_26036, Value(w_26038)), y_26037}; invoke(t49195, NM(166), SITE(31058), t49196, uint32_t(2)); }); });
(void)({ const Value t49197 = c2_26003; ({ const Value t49198[] = {add(x_26036, Value((1.4 * std::sin(({ double t49199 = (num(get(K_26002, NM(123), SITE(31059))) * 0.4); (t49199 + i_26034); }))))), y_26037, Value(w_26038), Value(Jmax(0.8, (w_26038 * 0.09))), Value(0.0), Value(0.0), Value(G.TAU43_2534)}; invoke(t49197, NM(160), SITE(31060), t49198, uint32_t(7)); }); });
}
} }
(void)({ const Value t49204 = ({ const Value t49200[] = {({ const Value t49201[] = {({ const Value t49202 = L3_26006; ({ const Value t49203[] = {((e_26031 == 1.0) ? listed({Value(36.0), Value(116.0), Value(134.0)}) : listed({Value(101.0), Value(126.0), Value(82.0)}))}; invoke(t49202, NM(267), SITE(31061), t49203, uint32_t(1)); }); }), get(L3_26006, NM(78), SITE(31062)), Value(0.15)}; call(mixc16_26005, undefined, t49201, uint32_t(3)); }), Value(0.42)}; call(css12_26004, undefined, t49200, uint32_t(2)); }); set(c2_26003, NM(25), t49204, SITE(31063)); t49204; });
(void)({ const Value t49205 = c2_26003; invoke(t49205, NM(161), SITE(31064), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// callehouse 84221
Value f2974(Value K_26248, Value P14_26249, Value r_26250, Value mat5_26251, Value i_26252, Value W8_26253, Value X_26254) { Globals& G = *now_; 
const Value t49772 = K_26248; needObject(t49772); Value L3_26255 = get(t49772, NM(171), SITE(31290)); Value w_26256 = add(W8_26253, Value(0.03)); double kind3_26257 = double(i32((num(({ const Value t49773[] = {Value(1.0)}; call(r_26250, undefined, t49773, uint32_t(1)); })) * 4.0)) | i32(0.0)); Value wall0_26258 = ({ Value t49775 = G.LOUD_2577; element(t49775, double(i32((num(({ const Value t49774[] = {Value(2.0)}; call(r_26250, undefined, t49774, uint32_t(1)); })) * 8.0)) | i32(0.0))); }); Value wall4_26259 = ({ const Value t49776[] = {wall0_26258}; call(mat5_26251, undefined, t49776, uint32_t(1)); }); Value trim_26260 = ({ const Value t49777[] = {G.CREAM3_2542}; call(mat5_26251, undefined, t49777, uint32_t(1)); }); Value q2_26261 = ({ const Value t49778[] = {({ Value t49782 = G.LOUD_2577; element(t49782, Jmod(double(i32(({ double t49781 = ((num(({ const Value t49779[] = {Value(2.0)}; call(r_26250, undefined, t49779, uint32_t(1)); })) * 8.0) + 2.0); (t49781 + (3.0 * num(({ const Value t49780[] = {Value(3.0)}; call(r_26250, undefined, t49780, uint32_t(1)); })))); })) | i32(0.0)), 8.0)); })}; call(mat5_26251, undefined, t49778, uint32_t(1)); }); Value name_26262 = ({ Value t49783 = G.TIENDA_2578; element(t49783, Jmod(double(i32((num(i_26252) * 7.0)) & i32(1023.0)), 10.0)); }); bool big3_26263 = less(get(P14_26249, NM(235), SITE(31291)), Value(4.0), 1); bool open11_26264 = (less(get(get(K_26248, NM(121), SITE(31292)), NM(122), SITE(31293)), Value(6.0), 1) && less(get(get(K_26248, NM(121), SITE(31294)), NM(122), SITE(31295)), Value(23.0), 0)); double h4_26265 = ((kind3_26257 == 1.0) ? 7.2 : (4.3 + (0.8 * num(({ const Value t49784[] = {Value(4.0)}; call(r_26250, undefined, t49784, uint32_t(1)); })))));
(void)({ const Value t49785 = P14_26249; ({ const Value t49786[] = {Value(0.0), Value(0.0), w_26256, Value(h4_26265), wall4_26259}; invoke(t49785, NM(82), SITE(31296), t49786, uint32_t(5)); }); });
if ((kind3_26257 == 0.0)) {
{
(void)({ const Value t49787 = P14_26249; ({ const Value t49788[] = {listed({listed({Value((num(w_26256) * 0.2)), Value(h4_26265)}), listed({Value((num(w_26256) * 0.28)), Value((h4_26265 + 1.4))}), listed({Value((num(w_26256) * 0.72)), Value((h4_26265 + 1.4))}), listed({Value((num(w_26256) * 0.8)), Value(h4_26265)})}), wall4_26259}; invoke(t49787, NM(245), SITE(31297), t49788, uint32_t(2)); }); });
(void)({ const Value t49789 = P14_26249; ({ const Value t49790[] = {Value((-0.1)), Value((h4_26265 - 0.1)), add(w_26256, Value(0.2)), Value(0.3), trim_26260}; invoke(t49789, NM(82), SITE(31298), t49790, uint32_t(5)); }); });
}
} else {
if ((kind3_26257 == 2.0)) {
{
(void)({ const Value t49791 = P14_26249; ({ const Value t49792[] = {listed({listed({Value((-0.3)), Value((h4_26265 - 0.2))}), listed({Value((-0.1)), Value((h4_26265 + 0.9))}), listed({add(w_26256, Value(0.1)), Value((h4_26265 + 0.9))}), listed({add(w_26256, Value(0.3)), Value((h4_26265 - 0.2))})}), ({ const Value t49793[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_26251, undefined, t49793, uint32_t(1)); })}; invoke(t49791, NM(245), SITE(31299), t49792, uint32_t(2)); }); });
}
} else {
(void)({ const Value t49794 = P14_26249; ({ const Value t49795[] = {Value((-0.15)), Value(h4_26265), add(w_26256, Value(0.3)), Value(0.45), trim_26260}; invoke(t49794, NM(82), SITE(31300), t49795, uint32_t(5)); }); });
}
}
Value front6_26266 = ({ const Value t49796 = K_26248; ({ const Value t49797[] = {({ const Value t49798 = K_26248; ({ const Value t49799[] = {({ const Value t49800 = L3_26255; ({ const Value t49801[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; invoke(t49800, NM(267), SITE(31301), t49801, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(((0.85 * num(get(L3_26255, NM(203), SITE(31302)))) * (open11_26264 ? 1.0 : 0.15)))}; invoke(t49798, NM(234), SITE(31303), t49799, uint32_t(3)); }); })}; invoke(t49796, NM(233), SITE(31304), t49797, uint32_t(1)); }); });
(void)({ const Value t49802 = P14_26249; ({ const Value t49803[] = {Value(0.5), Value(0.1), Value((num(w_26256) - 1.0)), Value(2.5), front6_26266}; invoke(t49802, NM(82), SITE(31305), t49803, uint32_t(5)); }); });
(void)({ const Value t49804 = P14_26249; ({ const Value t49805[] = {Value((num(w_26256) * 0.44)), Value(0.1), Value(0.16), Value(2.5), wall4_26259, Value(false)}; invoke(t49804, NM(82), SITE(31306), t49805, uint32_t(6)); }); });
double a2_26267 = 0.7; double b_26268 = ((num(w_26256) * 0.4) - 0.4);
if (less(({ const Value t49806[] = {Value(5.0)}; call(r_26250, undefined, t49806, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t49807 = P14_26249; ({ const Value t49808[] = {Value(a2_26267), Value(0.1), Value(b_26268), Value(1.05), ({ const Value t49809[] = {({ Value t49810 = G.LOUD_2577; element(t49810, double(i32(num(i_26252)) & i32(7.0))); })}; call(mat5_26251, undefined, t49809, uint32_t(1)); })}; invoke(t49807, NM(82), SITE(31307), t49808, uint32_t(5)); }); });
(void)({ const Value t49811 = P14_26249; ({ const Value t49812[] = {Value((a2_26267 - 0.15)), Value(1.1), Value((b_26268 + 0.3)), Value(0.14), trim_26260}; invoke(t49811, NM(82), SITE(31308), t49812, uint32_t(5)); }); });
if (big3_26263) {
{ double e_26271 = 0.0;
for (; (e_26271 < 4.0); (e_26271 = (e_26271 + 1.0))) {
(void)({ const Value t49814 = P14_26249; ({ const Value t49815[] = {Value(((a2_26267 + 0.3) + ((e_26271 * b_26268) / 4.4))), Value(1.24), Value(0.16), Value(0.2), ({ const Value t49816[] = {(truthy(double(i32(e_26271) & i32(1.0))) ? G.CREAM3_2542 : listed({Value(122.0), Value(80.0), Value(56.0)}))}; call(mat5_26251, undefined, t49816, uint32_t(1)); }), Value(false)}; invoke(t49814, NM(82), SITE(31309), t49815, uint32_t(6)); }); });
} }
}
if (open11_26264) {
{
(void)({ const Value t49817[] = {K_26248, add(add(X_26254, Value(a2_26267)), Value((b_26268 * 0.3))), i_26252, made(SHAPE(187), {Value(1.0), TX(623)})}; call(G.person2_2576, undefined, t49817, uint32_t(4)); });
if (less(({ const Value t49818[] = {Value(6.0)}; call(r_26250, undefined, t49818, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t49819[] = {K_26248, add(add(X_26254, Value(a2_26267)), Value((b_26268 * 0.9))), add(i_26252, Value(1.0)), made(SHAPE(183), {Value((-1.0))})}; call(G.person2_2576, undefined, t49819, uint32_t(4)); });
}
}
}
}
} else {
(void)({ const Value t49820 = P14_26249; ({ const Value t49821[] = {Value((a2_26267 + 0.2)), Value(0.3), Value((b_26268 - 0.4)), Value(1.9), ({ const Value t49822[] = {K_26248, ({ const Value t49823[] = {Value(7.0)}; call(r_26250, undefined, t49823, uint32_t(1)); })}; call(G.glass_2551, undefined, t49822, uint32_t(2)); })}; invoke(t49820, NM(82), SITE(31310), t49821, uint32_t(5)); }); });
}
if (big3_26263) {
{
Value g_26272 = listed({listed({Value(236.0), Value(158.0), Value(62.0)}), listed({Value(206.0), Value(72.0), Value(60.0)}), listed({Value(126.0), Value(156.0), Value(72.0)}), listed({Value(240.0), Value(206.0), Value(96.0)}), listed({Value(150.0), Value(96.0), Value(128.0)})}); double x02_26273 = (num(w_26256) * 0.48); double ww_26274 = ((num(w_26256) - 0.7) - x02_26273);
if (truthy(({ const Value t49824 = regex(TX(2084), ""); ({ const Value t49825[] = {name_26262}; invoke(t49824, NM(210), SITE(31311), t49825, uint32_t(1)); }); }))) {
{ double e_26275 = 0.0;
for (; (e_26275 < 3.0); (e_26275 = (e_26275 + 1.0))) {
{
double x_26276 = (x02_26273 + ((e_26275 * ww_26274) / 3.0)); double q3_26277 = ((ww_26274 / 3.0) - 0.14);
(void)({ const Value t49827 = P14_26249; ({ const Value t49828[] = {Value(x_26276), Value(0.1), Value(q3_26277), Value(0.55), ({ const Value t49829[] = {listed({Value(168.0), Value(134.0), Value(94.0)})}; call(mat5_26251, undefined, t49829, uint32_t(1)); })}; invoke(t49827, NM(82), SITE(31312), t49828, uint32_t(5)); }); });
{ double v_26278 = 0.0;
for (; (v_26278 < 7.0); (v_26278 = (v_26278 + 1.0))) {
(void)({ const Value t49831 = P14_26249; ({ const Value t49832[] = {Value(({ double t49833 = ((x_26276 + 0.12) + ((Jmod(v_26278, 4.0) * (q3_26277 - 0.24)) / 3.0)); (t49833 + ((v_26278 > 3.0) ? 0.12 : 0.0)); })), Value((0.7 + ((v_26278 > 3.0) ? 0.15 : 0.0))), Value(0.11), ({ const Value t49834[] = {element(g_26272, Jmod(double(i32(num(add(Value(e_26275), i_26252))) & i32(1023.0)), 5.0))}; call(mat5_26251, undefined, t49834, uint32_t(1)); }), Value(false)}; invoke(t49831, NM(231), SITE(31313), t49832, uint32_t(5)); }); });
} }
}
} }
} else {
{ double y2_26279 = 0.0;
for (; (y2_26279 < 3.0); (y2_26279 = (y2_26279 + 1.0))) {
{
(void)({ const Value t49836 = P14_26249; ({ const Value t49837[] = {Value(x02_26273), Value((0.5 + (y2_26279 * 0.6))), Value(ww_26274), Value(0.06), ({ const Value t49838[] = {listed({Value(150.0), Value(124.0), Value(92.0)})}; call(mat5_26251, undefined, t49838, uint32_t(1)); }), Value(false)}; invoke(t49836, NM(82), SITE(31314), t49837, uint32_t(6)); }); });
{ double e_26280 = 0.0;
for (; (e_26280 < 7.0); (e_26280 = (e_26280 + 1.0))) {
if (less(({ const Value t49840[] = {i_26252, Value(y2_26279), Value(e_26280)}; call(G.hash_226, undefined, t49840, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t49841 = P14_26249; ({ const Value t49842[] = {Value(((x02_26273 + 0.08) + ((e_26280 * ww_26274) / 7.0))), Value((0.56 + (y2_26279 * 0.6))), Value(((ww_26274 / 7.0) * 0.7)), Value((0.18 + (0.22 * num(({ const Value t49843[] = {Value(e_26280), Value(y2_26279), i_26252}; call(G.hash_226, undefined, t49843, uint32_t(3)); }))))), ({ const Value t49844[] = {({ const Value t49846 = element(g_26272, Jmod(double(i32(num(add(Value(({ double t49845 = (e_26280 * 2.0); (t49845 + y2_26279); })), i_26252))) & i32(1023.0)), 5.0)); ({ const Value t49847[] = {Value(function(w2975, "", 1, {}, 2))}; invoke(t49846, NM(16), SITE(31315), t49847, uint32_t(1)); }); })}; call(mat5_26251, undefined, t49844, uint32_t(1)); }), Value(false)}; invoke(t49841, NM(82), SITE(31316), t49842, uint32_t(6)); }); });
}
} }
}
} }
}
}
}
(void)({ const Value t49848 = P14_26249; ({ const Value t49849[] = {listed({listed({Value(0.2), Value(2.9)}), listed({Value((-0.1)), Value(2.35)}), listed({add(w_26256, Value(0.1)), Value(2.35)}), listed({Value((num(w_26256) - 0.2)), Value(2.9)})}), q2_26261}; invoke(t49848, NM(245), SITE(31317), t49849, uint32_t(2)); }); });
if (big3_26263) {
(void)({ const Value t49850 = P14_26249; ({ const Value t49851[] = {({ const Value t49852 = global(NM(154), SITE(31318)); ({ const Value t49853[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w2976, "", 2, {w_26256}, 2))}; invoke(t49852, NM(100), SITE(31319), t49853, uint32_t(2)); }); }), trim_26260, Value(1.0)}; invoke(t49850, NM(246), SITE(31320), t49851, uint32_t(3)); }); });
}
double y_26269 = ((kind3_26257 == 1.0) ? 3.0 : (h4_26265 - 1.1)); Value lit6_26270 = ({ const Value t49854[] = {get(L3_26255, NM(203), SITE(31321)), Value(0.02), Value(0.5)}; call(G.ease_225, undefined, t49854, uint32_t(3)); });
if (less(({ const Value t49855[] = {Value(8.0)}; call(r_26250, undefined, t49855, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t49856[] = {K_26248, P14_26249, name_26262, Value((num(w_26256) / 2.0)), Value(y_26269), Value(0.85), ({ const Value t49857 = K_26248; ({ const Value t49858[] = {(less(({ Value t49860 = ({ Value t49859 = element(wall0_26258, 0.0); add(t49859, element(wall0_26258, 1.0)); }); add(t49860, element(wall0_26258, 2.0)); }), Value(480.0), 1) ? listed({Value(112.0), Value(50.0), Value(52.0)}) : listed({Value(250.0), Value(244.0), Value(230.0)})), ({ Value t49863 = G.NEON3_2236; element(t49863, ({ Value t49862 = listed({TX(2067), TX(2065), TX(1983), TX(45)}); element(t49862, double(i32((num(({ const Value t49861[] = {Value(9.0)}; call(r_26250, undefined, t49861, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); }), ({ const Value t49864[] = {get(L3_26255, NM(203), SITE(31322)), Value(0.0), Value(0.3)}; call(G.ease_225, undefined, t49864, uint32_t(3)); })}; invoke(t49857, NM(234), SITE(31323), t49858, uint32_t(3)); }); }), Value((open11_26264 ? 1.0 : 0.3))}; call(G.neonText2_2244, undefined, t49856, uint32_t(8)); });
 } else { (void)({ const Value t49865 = P14_26249; ({ const Value t49866[] = {name_26262, Value((num(w_26256) / 2.0)), Value(y_26269), Value(0.8), ({ const Value t49867 = K_26248; ({ const Value t49868[] = {({ const Value t49869 = K_26248; ({ const Value t49870[] = {({ const Value t49871 = L3_26255; ({ const Value t49872[] = {(less(({ Value t49874 = ({ Value t49873 = element(wall0_26258, 0.0); add(t49873, element(wall0_26258, 1.0)); }); add(t49874, element(wall0_26258, 2.0)); }), Value(480.0), 1) ? listed({Value(122.0), Value(52.0), Value(48.0)}) : listed({Value(248.0), Value(242.0), Value(226.0)}))}; invoke(t49871, NM(267), SITE(31324), t49872, uint32_t(1)); }); }), G.WARM16_2536, Value((0.3 * num(lit6_26270)))}; invoke(t49869, NM(234), SITE(31325), t49870, uint32_t(3)); }); })}; invoke(t49867, NM(233), SITE(31326), t49868, uint32_t(1)); }); })}; invoke(t49865, NM(37), SITE(31327), t49866, uint32_t(5)); }); });
 }
if ((kind3_26257 == 1.0)) {
{
for (Walk t49875(listed({Value(0.12), Value(0.42), Value(0.72)})); t49875.next();) { Value u_26284 = t49875.now();
{
(void)({ const Value t49876 = P14_26249; ({ const Value t49877[] = {Value((num(w_26256) * num(u_26284))), Value(4.3), Value((num(w_26256) * 0.16)), Value(2.0), ({ const Value t49878[] = {K_26248, ({ const Value t49879[] = {i_26252, Value(double(i32((num(u_26284) * 9.0)) | i32(0.0)))}; call(G.hash_226, undefined, t49879, uint32_t(2)); })}; call(G.pane3_2240, undefined, t49878, uint32_t(2)); })}; invoke(t49876, NM(82), SITE(31328), t49877, uint32_t(5)); }); });
}
}
(void)({ const Value t49880 = P14_26249; ({ const Value t49881[] = {Value((-0.2)), Value(4.0), add(w_26256, Value(0.4)), Value(0.2), trim_26260}; invoke(t49880, NM(82), SITE(31329), t49881, uint32_t(5)); }); });
(void)({ const Value t49882 = P14_26249; ({ const Value t49883[] = {({ Arr* t49884 = array(2); t49884->push(listed({listed({Value((-0.1)), Value(5.0)}), listed({add(w_26256, Value(0.1)), Value(5.0)})})); spread(t49884, ({ const Value t49885 = global(NM(154), SITE(31330)); ({ const Value t49886[] = {made(SHAPE(11), {Value(17.0)}), Value(function(w2977, "", 2, {w_26256}, 2))}; invoke(t49885, NM(100), SITE(31331), t49886, uint32_t(2)); }); })); Value{t49884}; }), ({ const Value t49887[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; call(mat5_26251, undefined, t49887, uint32_t(1)); }), Value(1.0)}; invoke(t49882, NM(246), SITE(31332), t49883, uint32_t(3)); }); });
if (less(({ const Value t49888[] = {Value(10.0)}; call(r_26250, undefined, t49888, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t49889 = P14_26249; ({ const Value t49890[] = {listed({listed({listed({Value((num(w_26256) * 0.26)), Value(5.86)}), listed({Value((num(w_26256) * 0.5)), Value(5.76)}), listed({Value((num(w_26256) * 0.72)), Value(5.86)})})}), ({ const Value t49891[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(mat5_26251, undefined, t49891, uint32_t(1)); }), Value(0.8)}; invoke(t49889, NM(246), SITE(31333), t49890, uint32_t(3)); }); });
(void)({ const Value t49892 = P14_26249; ({ const Value t49893[] = {Value((num(w_26256) * 0.3)), Value(5.0), Value(0.9), Value(0.8), ({ const Value t49894[] = {({ Value t49896 = G.LOUD_2577; element(t49896, double(i32((num(({ const Value t49895[] = {Value(11.0)}; call(r_26250, undefined, t49895, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_26251, undefined, t49894, uint32_t(1)); }), Value(false)}; invoke(t49892, NM(82), SITE(31334), t49893, uint32_t(6)); }); });
(void)({ const Value t49897 = P14_26249; ({ const Value t49898[] = {Value(((num(w_26256) * 0.3) + 1.1)), Value(5.0), Value(0.7), Value(0.6), ({ const Value t49899[] = {G.CREAM3_2542}; call(mat5_26251, undefined, t49899, uint32_t(1)); }), Value(false)}; invoke(t49897, NM(82), SITE(31335), t49898, uint32_t(6)); }); });
}
}
}
}
if (less(({ const Value t49900[] = {Value(12.0)}; call(r_26250, undefined, t49900, uint32_t(1)); }), Value(0.3), 0)) {
(void)f2978(P14_26249, mat5_26251, add(w_26256, Value(0.1)), 1.9, i_26252);
} else {
if (less(({ const Value t49901[] = {Value(12.0)}; call(r_26250, undefined, t49901, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ double t49905 = (7.0 + (3.0 * num(({ const Value t49902[] = {Value(13.0)}; call(r_26250, undefined, t49902, uint32_t(1)); })))); Value t49906 = ({ const Value t49903[] = {G.LEAF2_2539}; call(mat5_26251, undefined, t49903, uint32_t(1)); }); f2912(K_26248, P14_26249, w_26256, Value(t49905), i_26252, t49906, (less(({ const Value t49904[] = {Value(14.0)}; call(r_26250, undefined, t49904, uint32_t(1)); }), Value(0.5), 0) ? TX(2049) : TX(2048))); });
}
}
return undefined;
}
Value w2974(const Call& c) { (void)c;  return Value(f2974(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 84264
Value w2977(const Call& c) { (void)c;   const Value w_26256 = c.fn->held_()[0];  Value __26285 = c[0]; Value e_26286 = c[1]; 
return listed({listed({Value(((num(e_26286) * num(w_26256)) / 16.0)), Value(4.2)}), listed({Value(((num(e_26286) * num(w_26256)) / 16.0)), Value(5.0)})});
}
// lockSounds 87419
Value f3020(Value w_26632, Value s2_26633) { Globals& G = *now_; 
Value q2_26634 = ({ const Value t50833[] = {w_26632, s2_26633}; call(G.lockAt_2648, undefined, t50833, uint32_t(2)); }); Value S37_26635 = ({ const Value t50835 = q2_26634; !truthy(t50835) ? t50835 : ({ const Value t50834[] = {w_26632, q2_26634}; call(G.stateOf_2655, undefined, t50834, uint32_t(2)); }); });
return (truthy(S37_26635) ? ({ const Value t50838 = ({ const Value t50836 = get(S37_26635, NM(924), SITE(31962)); ({ const Value t50837[] = {Value(0.0)}; invoke(t50836, NM(318), SITE(31963), t50837, uint32_t(1)); }); }); ({ const Value t50839[] = {Value(function(w3021, "", 1, {s2_26633}, 2))}; invoke(t50838, NM(16), SITE(31964), t50839, uint32_t(1)); }); }) : Value(array()));
}
Value w3020(const Call& c) { (void)c;  return Value(f3020(c[0], c[1])); }
// front6 90393
bool f3201(Value p_27825, Value K_27796, double Zc_27807, Value G16_27806) { 
return (({ double t53797 = ({ double t53794 = ({ Value t53792 = element(p_27825, 3.0); (num(t53792) * ({ Value t53791 = get(K_27796, NM(77), SITE(33789)); (num(t53791) - num(element(p_27825, 0.0))); })); }); (t53794 + ({ Value t53793 = element(p_27825, 4.0); (num(t53793) * (Zc_27807 - num(element(p_27825, 1.0)))); })); }); (t53797 + ({ Value t53796 = element(p_27825, 5.0); (num(t53796) * ({ double t53795 = (num(get(K_27796, NM(613), SITE(33790))) - num(G16_27806)); (t53795 - num(element(p_27825, 2.0))); })); })); }) > 0.0);
}
// function 90550
Value w3232(const Call& c) { (void)c;     Value q2_27956 = c[0]; 
return q2_27956;
}
// r 91013
Value f3264(double q3_28270, Value w_28243, Value e_28250, Box* i_28262) { Globals& G = *now_; 
return ({ const Value t54469[] = {get(w_28243, NM(106), SITE(34271)), Value((7995.0 + q3_28270)), ({ double t54470 = (num(get(e_28250, NM(115), SITE(34272))) * 64.0); add(Value(t54470), i_28262->v); })}; call(G.hash_226, undefined, t54469, uint32_t(3)); });
}
// G16 91389
Value f3272(Value X2_28369, Value K_28356) { 
return ({ const Value t54729 = get(K_28356, NM(119), SITE(34404)); ({ const Value t54730[] = {X2_28369}; invoke(t54729, NM(40), SITE(34405), t54730, uint32_t(1)); }); });
}
// gateFace 91709
Value f3302(Value B12_28581, double w_28582, double h4_28583, Value inner2_28584) { Globals& G = *now_; 
Value face4_28585 = ({ const Value t55241 = (truthy(inner2_28584) ? listed({Value(214.0), Value(200.0), Value(172.0)}) : listed({Value(168.0), Value(176.0), Value(182.0)})); ({ const Value t55242[] = {Value(function(w3303, "", 1, {}, 2))}; invoke(t55241, NM(16), SITE(34678), t55242, uint32_t(1)); }); }); double x_28586 = ((-w_28582) / 2.0);
for (Walk t55243(listed({Value(0.0), Value(1.0)})); t55243.next();) { Value e_28588 = t55243.now();
{
double y_28589 = ((num(e_28588) * h4_28583) / 2.0);
(void)({ const Value t55244 = B12_28581; ({ const Value t55245[] = {Value(x_28586), Value(y_28589), Value(w_28582), Value((h4_28583 / 2.0)), face4_28585, Value(0.0)}; invoke(t55244, NM(82), SITE(34679), t55245, uint32_t(6)); }); });
for (Walk t55246(listed({Value(0.9), Value(1.5), Value(2.1)})); t55246.next();) { Value r_28590 = t55246.now();
(void)({ const Value t55247 = B12_28581; ({ const Value t55248[] = {Value(x_28586), (truthy(e_28588) ? add(add(Value(y_28589), r_28590), Value(0.2)) : Value((((y_28589 + (h4_28583 / 2.0)) - num(r_28590)) - 0.4))), Value(w_28582), Value(0.14), ({ const Value t55249 = face4_28585; ({ const Value t55250[] = {Value(function(w3304, "", 1, {}, 2))}; invoke(t55249, NM(16), SITE(34680), t55250, uint32_t(1)); }); }), Value(0.0)}; invoke(t55247, NM(82), SITE(34681), t55248, uint32_t(6)); }); });
}
{ double u_28592 = 1.0;
for (; (u_28592 < 6.0); (u_28592 = (u_28592 + 1.0))) {
(void)({ const Value t55252 = B12_28581; ({ const Value t55253[] = {Value(((x_28586 + ((w_28582 * u_28592) / 6.0)) - 0.03)), Value(y_28589), Value(0.06), Value((h4_28583 / 2.0)), ({ const Value t55254 = face4_28585; ({ const Value t55255[] = {Value(function(w3305, "", 1, {}, 2))}; invoke(t55254, NM(16), SITE(34682), t55255, uint32_t(1)); }); }), Value(0.0)}; invoke(t55252, NM(82), SITE(34683), t55253, uint32_t(6)); }); });
} }
(void)({ const Value t55256[] = {B12_28581, Value(x_28586), Value((truthy(e_28588) ? (y_28589 + 0.3) : ((y_28589 + (h4_28583 / 2.0)) - 0.75))), Value(w_28582), Value(0.45)}; call(G.hazard_2826, undefined, t55256, uint32_t(5)); });
(void)({ const Value t55257 = B12_28581; ({ const Value t55258[] = {Value(x_28586), Value((truthy(e_28588) ? y_28589 : ((y_28589 + (h4_28583 / 2.0)) - 0.16))), Value(w_28582), Value(0.16), listed({Value(26.0), Value(28.0), Value(32.0)}), Value(0.0)}; invoke(t55257, NM(82), SITE(34684), t55258, uint32_t(6)); }); });
}
}
return undefined;
}
// function 93342
Value w3359(const Call& c) { (void)c;   const Value x_29003 = c.fn->held_()[0]; const double C5_29015 = num(c.fn->held_()[1]); const double S37_29016 = num(c.fn->held_()[2]); const double R3_29005 = num(c.fn->held_()[3]); const double y_29004 = num(c.fn->held_()[4]);  const Value t56209 = listOf(c[0]); Value u_29018 = element(t56209, 0.0); Value v_29019 = element(t56209, 1.0); 
return listed({add(x_29003, Value((({ double t56210 = (num(u_29018) * C5_29015); (t56210 - (num(v_29019) * S37_29016)); }) * R3_29005))), Value((y_29004 + (({ double t56211 = (num(u_29018) * S37_29016); (t56211 + (num(v_29019) * C5_29015)); }) * R3_29005)))});
}
// r 94777
Value f3414(double e_29453, Value sd_29440, Value n3_29425, Box* i_29443) { Globals& G = *now_; 
return ({ const Value t57074[] = {sd_29440, Value(((3560.0 + (num(n3_29425) * 10.0)) + e_29453)), i_29443->v}; call(G.hash_226, undefined, t57074, uint32_t(3)); });
}
// landmark2 95997
Value f3541(Value K_30323) { Globals& G = *now_; 
Value q2_30324 = ({ const Value t59228[] = {K_30323, get(K_30323, NM(77), SITE(36896))}; call(G.lookAt2_3022, undefined, t59228, uint32_t(2)); });
if ((((!truthy(q2_30324) || !equal(get(q2_30324, NM(91), SITE(36897)), TX(314))) || (std::fabs(({ Value t59229 = get(q2_30324, NM(553), SITE(36898)); (num(t59229) - num(get(K_30323, NM(77), SITE(36899)))); })) > 70.0)) || !truthy(G.hall2_3058))) {
return undefined;
}
(void)({ const Value t59230[] = {K_30323, get(q2_30324, NM(553), SITE(36900))}; call(G.hall2_3058, undefined, t59230, uint32_t(2)); });
return undefined;
}
// function 96273
Value w3565(const Call& c) { Globals& G = *now_; (void)c;     Value K2_30484 = c[0]; Value P14_30485 = c[1]; Value r_30486 = c[2]; Value i_30487 = c[3]; Value G16_30488 = c[4]; Value X_30489 = c[5]; 
double n3_30490 = std::fabs(num(i_30487));
if (less(({ const Value t59661[] = {Value(1.0)}; call(r_30486, undefined, t59661, uint32_t(1)); }), Value(0.09), 0)) {
{
(void)({ const Value t59662[] = {K2_30484, P14_30485, Value((num(G16_30488) * 0.4)), Value(7.0), TX(2293), ({ const Value t59663[] = {Value(n3_30490), Value(6.0)}; call(G.mod2_3019, undefined, t59663, uint32_t(2)); })}; call(G.grow2_3006, undefined, t59662, uint32_t(6)); });
(void)({ const Value t59664[] = {K2_30484, P14_30485, Value((num(G16_30488) * 0.78)), Value(2.0)}; call(G.lantern_3066, undefined, t59664, uint32_t(4)); });
(void)({ const Value t59665 = P14_30485; ({ const Value t59666[] = {({ Arr* t59667 = array(3); t59667->push(listed({listed({Value(0.0), Value(0.5)}), listed({G16_30488, Value(0.5)})})); t59667->push(listed({listed({Value(0.0), Value(1.0)}), listed({G16_30488, Value(1.0)})})); spread(t59667, ({ const Value t59668 = global(NM(154), SITE(37099)); ({ const Value t59669[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w3566, "", 2, {G16_30488}, 2))}; invoke(t59668, NM(100), SITE(37100), t59669, uint32_t(2)); }); })); Value{t59667}; }), ({ const Value t59671 = ({ const Value t59670[] = {K2_30484}; call(G.near6_2238, undefined, t59670, uint32_t(1)); }); ({ const Value t59672[] = {listed({Value(170.0), Value(144.0), Value(100.0)})}; call(t59671, undefined, t59672, uint32_t(1)); }); }), Value(1.3)}; invoke(t59665, NM(246), SITE(37101), t59666, uint32_t(3)); }); });
}
} else {
if (less(({ const Value t59673[] = {Value(1.0)}; call(r_30486, undefined, t59673, uint32_t(1)); }), Value(0.2), 0)) {
(void)({ const Value t59674[] = {K2_30484, P14_30485, Value(0.6), Value((num(G16_30488) - 1.4)), Value(n3_30490)}; call(G.storehouse_3071, undefined, t59674, uint32_t(5)); });
} else {
(void)f3559(K2_30484, P14_30485, 0.2, (num(G16_30488) - 0.5), n3_30490, X_30489);
}
}
return undefined;
}
// function 102109
Value w3756(const Call& c) { (void)c;     Value u_32080 = c[0]; 
return Value((1.0 - num(u_32080)));
}
// put6 102395
Value f3788(Value X_32397, Value z_32398, Value side7_32399, Value sc_32377, Value out10_32379) { Globals& G = *now_; 
Value p_32400 = ({ const Value t63547 = sc_32377; ({ const Value t63548[] = {X_32397, out10_32379}; invoke(t63547, NM(173), SITE(39005), t63548, uint32_t(2)); }); }); Value e_32401 = (less(side7_32399, Value(0.0), 0) ? get(p_32400, NM(1665), SITE(39006)) : get(p_32400, NM(1678), SITE(39007))); double o_32402 = Jmax(num(e_32401), (less(side7_32399, Value(0.0), 0) ? (num(z_32398) - 30.0) : (num(add(e_32401, z_32398)) - 35.6))); Value l_32403 = ({ const Value t63549[] = {p_32400, Value((num(side7_32399) * o_32402))}; call(G.bow2_3193, undefined, t63549, uint32_t(2)); });
return made(SHAPE(578), {({ Value t63550 = get(p_32400, NM(7), SITE(39008)); add(t63550, Value((num(get(p_32400, NM(128), SITE(39009))) * num(l_32403)))); }), ({ Value t63551 = get(p_32400, NM(108), SITE(39010)); add(t63551, Value((num(get(p_32400, NM(115), SITE(39011))) * num(l_32403)))); }), ({ const Value t63552 = sc_32377; ({ const Value t63553[] = {p_32400, side7_32399, Value(o_32402), X_32397}; invoke(t63552, NM(1166), SITE(39012), t63553, uint32_t(4)); }); })});
}
// old2 102427
Value f3796(Value sc_32424, Value L3_32425, Value out10_32426) { Globals& G = *now_; 
Value w_32427 = get(sc_32424, NM(4), SITE(39019));
if (truthy(({ const bool t63555 = !equal(get(get(w_32427, NM(78), SITE(39020)), NM(49), SITE(39021)), TX(33)); t63555 ? Value(t63555) : get(w_32427, NM(92), SITE(39022)); }))) {
return undefined;
}
double G16_32428 = 13.0; double deck4_32429 = 4.6; double O2_32430 = (-74.0); double half5_32431 = 3.0; Value col_32432 = listed({Value(160.0), Value(150.0), Value(132.0)}); Value C5_32433 = construct(global(NM(396), SITE(39023)), nullptr, uint32_t(0));
for (Walk t63556(({ const Value t63557 = w_32427; ({ const Value t63558[] = {get(out10_32426, NM(77), SITE(39024)), ({ Value t63559 = get(out10_32426, NM(77), SITE(39025)); add(t63559, get(out10_32426, NM(58), SITE(39026))); }), TX(56)}; invoke(t63557, NM(74), SITE(39027), t63558, uint32_t(3)); }); })); t63556.next();) { Value b_32446 = t63556.now();
{
if (((!truthy(get(b_32446, NM(371), SITE(39028))) || !less(get(b_32446, NM(58), SITE(39029)), Value(1450.0), 1)) || ({ Value t63560 = get(b_32446, NM(75), SITE(39030)); less(t63560, get(out10_32426, NM(77), SITE(39031)), 0); }))) {
continue;
}
Value gone2_32447 = ({ Value t63563 = get(b_32446, NM(77), SITE(39032)); add(t63563, Value(({ Value t63562 = get(b_32446, NM(58), SITE(39033)); (num(t63562) * (0.38 + (0.24 * num(({ const Value t63561[] = {Value(double(i32(num(get(b_32446, NM(77), SITE(39034)))) | i32(0.0))), Value(9.0)}; call(G.hash_226, undefined, t63561, uint32_t(2)); }))))); }))); });
{ double i_32450 = std::ceil((num(get(out10_32426, NM(77), SITE(39035))) / G16_32428));
for (; ({ double t63566 = (i_32450 * G16_32428); less(Value(t63566), ({ Value t63565 = get(out10_32426, NM(77), SITE(39036)); add(t63565, get(out10_32426, NM(58), SITE(39037))); }), 0); }); (i_32450 = (i_32450 + 1.0))) {
{
double X_32451 = (i_32450 * G16_32428);
if ((less(Value(X_32451), add(get(b_32446, NM(77), SITE(39038)), Value(40.0)), 0) || (X_32451 > (num(get(b_32446, NM(75), SITE(39039))) - 40.0)))) {
continue;
}
double top2_32452 = (f3799(X_32451, gone2_32447, G16_32428) ? 2.0 : (deck4_32429 - 0.9));
(void)({ Value t63567 = f3797(Value((X_32451 - 0.75)), Value((O2_32430 + half5_32431)), Value((-2.0)), C5_32433, sc_32424, out10_32426); Value t63568 = f3797(Value((X_32451 + 0.75)), Value((O2_32430 + half5_32431)), Value((-2.0)), C5_32433, sc_32424, out10_32426); Value t63569 = f3797(Value((X_32451 + 0.75)), Value((O2_32430 + half5_32431)), Value(top2_32452), C5_32433, sc_32424, out10_32426); f3798(t63567, t63568, t63569, f3797(Value((X_32451 - 0.75)), Value((O2_32430 + half5_32431)), Value(top2_32452), C5_32433, sc_32424, out10_32426), Value(0.78), L3_32425, col_32432); });
(void)({ Value t63570 = f3797(Value((X_32451 - 0.75)), Value((O2_32430 - half5_32431)), Value((-2.0)), C5_32433, sc_32424, out10_32426); Value t63571 = f3797(Value((X_32451 - 0.75)), Value((O2_32430 + half5_32431)), Value((-2.0)), C5_32433, sc_32424, out10_32426); Value t63572 = f3797(Value((X_32451 - 0.75)), Value((O2_32430 + half5_32431)), Value(top2_32452), C5_32433, sc_32424, out10_32426); f3798(t63570, t63571, t63572, f3797(Value((X_32451 - 0.75)), Value((O2_32430 - half5_32431)), Value(top2_32452), C5_32433, sc_32424, out10_32426), Value(0.66), L3_32425, col_32432); });
(void)({ Value t63573 = f3797(Value((X_32451 + 0.75)), Value((O2_32430 - half5_32431)), Value((-2.0)), C5_32433, sc_32424, out10_32426); Value t63574 = f3797(Value((X_32451 + 0.75)), Value((O2_32430 + half5_32431)), Value((-2.0)), C5_32433, sc_32424, out10_32426); Value t63575 = f3797(Value((X_32451 + 0.75)), Value((O2_32430 + half5_32431)), Value(top2_32452), C5_32433, sc_32424, out10_32426); f3798(t63573, t63574, t63575, f3797(Value((X_32451 + 0.75)), Value((O2_32430 - half5_32431)), Value(top2_32452), C5_32433, sc_32424, out10_32426), Value(0.66), L3_32425, col_32432); });
(void)({ Value t63576 = f3797(Value((X_32451 - 0.75)), Value((O2_32430 - half5_32431)), Value(top2_32452), C5_32433, sc_32424, out10_32426); Value t63577 = f3797(Value((X_32451 + 0.75)), Value((O2_32430 - half5_32431)), Value(top2_32452), C5_32433, sc_32424, out10_32426); Value t63578 = f3797(Value((X_32451 + 0.75)), Value((O2_32430 + half5_32431)), Value(top2_32452), C5_32433, sc_32424, out10_32426); f3798(t63576, t63577, t63578, f3797(Value((X_32451 - 0.75)), Value((O2_32430 + half5_32431)), Value(top2_32452), C5_32433, sc_32424, out10_32426), Value(0.95), L3_32425, col_32432); });
double a2_32453 = X_32451; double c2_32454 = (X_32451 + G16_32428);
if (((f3799(a2_32453, gone2_32447, G16_32428) || f3799(c2_32454, gone2_32447, G16_32428)) || (c2_32454 > (num(get(b_32446, NM(75), SITE(39040))) - 40.0)))) {
continue;
}
for (Walk t63579(listed({listed({Value(((O2_32430 + half5_32431) + 0.2)), Value(0.9)}), listed({Value(((O2_32430 - half5_32431) - 0.2)), Value(0.8)})})); t63579.next();) { const Value t63580 = listOf(t63579.now()); Value o_32455 = element(t63580, 0.0); Value k_32456 = element(t63580, 1.0);
(void)({ Value t63581 = f3797(Value(a2_32453), o_32455, Value((deck4_32429 - 1.0)), C5_32433, sc_32424, out10_32426); Value t63582 = f3797(Value(c2_32454), o_32455, Value((deck4_32429 - 1.0)), C5_32433, sc_32424, out10_32426); Value t63583 = f3797(Value(c2_32454), o_32455, Value(deck4_32429), C5_32433, sc_32424, out10_32426); f3798(t63581, t63582, t63583, f3797(Value(a2_32453), o_32455, Value(deck4_32429), C5_32433, sc_32424, out10_32426), k_32456, L3_32425, col_32432); });
}
(void)({ Value t63584 = f3797(Value(a2_32453), Value(((O2_32430 - half5_32431) - 0.2)), Value(deck4_32429), C5_32433, sc_32424, out10_32426); Value t63585 = f3797(Value(c2_32454), Value(((O2_32430 - half5_32431) - 0.2)), Value(deck4_32429), C5_32433, sc_32424, out10_32426); Value t63586 = f3797(Value(c2_32454), Value(((O2_32430 + half5_32431) + 0.2)), Value(deck4_32429), C5_32433, sc_32424, out10_32426); f3798(t63584, t63585, t63586, f3797(Value(a2_32453), Value(((O2_32430 + half5_32431) + 0.2)), Value(deck4_32429), C5_32433, sc_32424, out10_32426), Value(1.02), L3_32425, col_32432); });
(void)({ Value t63587 = f3797(Value(a2_32453), Value((O2_32430 - half5_32431)), Value((deck4_32429 - 1.0)), C5_32433, sc_32424, out10_32426); Value t63588 = f3797(Value(c2_32454), Value((O2_32430 - half5_32431)), Value((deck4_32429 - 1.0)), C5_32433, sc_32424, out10_32426); Value t63589 = f3797(Value(c2_32454), Value((O2_32430 + half5_32431)), Value((deck4_32429 - 1.0)), C5_32433, sc_32424, out10_32426); f3798(t63587, t63588, t63589, f3797(Value(a2_32453), Value((O2_32430 + half5_32431)), Value((deck4_32429 - 1.0)), C5_32433, sc_32424, out10_32426), Value(0.5), L3_32425, col_32432); });
for (Walk t63590(listed({Value((O2_32430 + half5_32431)), Value((O2_32430 - half5_32431))})); t63590.next();) { Value o_32457 = t63590.now();
{
for (Walk t63591(listed({Value(0.55), Value(1.0)})); t63591.next();) { Value y_32458 = t63591.now();
(void)({ const Value t63592 = L3_32425; ({ const Value t63593[] = {f3797(Value(a2_32453), o_32457, Value((num(add(Value(deck4_32429), y_32458)) - 0.05)), C5_32433, sc_32424, out10_32426), f3797(Value(c2_32454), o_32457, Value((num(add(Value(deck4_32429), y_32458)) - 0.05)), C5_32433, sc_32424, out10_32426), f3797(Value(c2_32454), o_32457, add(add(Value(deck4_32429), y_32458), Value(0.04)), C5_32433, sc_32424, out10_32426), f3797(Value(a2_32453), o_32457, add(add(Value(deck4_32429), y_32458), Value(0.04)), C5_32433, sc_32424, out10_32426), listed({Value(146.0), Value(118.0), Value(96.0)}), Value(3.0)}; invoke(t63592, NM(1626), SITE(39041), t63593, uint32_t(6)); }); });
}
for (Walk t63594(listed({Value(a2_32453), Value((a2_32453 + (G16_32428 / 2.0)))})); t63594.next();) { Value X2_32459 = t63594.now();
(void)({ const Value t63595 = L3_32425; ({ const Value t63596[] = {f3797(Value((num(X2_32459) - 0.05)), o_32457, Value(deck4_32429), C5_32433, sc_32424, out10_32426), f3797(add(X2_32459, Value(0.05)), o_32457, Value(deck4_32429), C5_32433, sc_32424, out10_32426), f3797(add(X2_32459, Value(0.05)), o_32457, Value((deck4_32429 + 1.1)), C5_32433, sc_32424, out10_32426), f3797(Value((num(X2_32459) - 0.05)), o_32457, Value((deck4_32429 + 1.1)), C5_32433, sc_32424, out10_32426), listed({Value(132.0), Value(106.0), Value(88.0)}), Value(3.0)}; invoke(t63595, NM(1626), SITE(39042), t63596, uint32_t(6)); }); });
}
}
}
}
} }
}
}
return undefined;
}
// function 104751
Value w3843(const Call& c) { (void)c;   const Value L3_32661 = c.fn->held_()[0]; const Value out10_32660 = c.fn->held_()[1];  Value i_32760 = c[0]; Value X_32761 = c[1]; Value h4_32762 = c[2]; 
for (Walk t64110(listed({listed({add(L3_32661, Value(0.3)), Value(4.2), Value(0.0)}), listed({Value((-1.7)), Value(4.4), Value(1.0)})})); t64110.next();) { const Value t64111 = listOf(t64110.now()); Value o0_32763 = element(t64111, 0.0); Value w0_32764 = element(t64111, 1.0); Value j_32765 = element(t64111, 2.0);
if (less(({ const Value t64112[] = {j_32765}; call(h4_32762, undefined, t64112, uint32_t(1)); }), Value(0.66), 0)) {
{
double w_32766 = (1.0 + (2.1 * num(({ const Value t64113[] = {j_32765, Value(1.0)}; call(h4_32762, undefined, t64113, uint32_t(2)); })))); double l_32767 = (1.3 + (5.2 * Jpow(num(({ const Value t64114[] = {j_32765, Value(2.0)}; call(h4_32762, undefined, t64114, uint32_t(2)); })), 1.5)));
(void)({ Value t64120 = add(X_32761, Value((3.0 * num(({ const Value t64115[] = {j_32765, Value(3.0)}; call(h4_32762, undefined, t64115, uint32_t(2)); }))))); Value t64121 = add(o0_32763, Value(({ double t64117 = (num(w0_32764) - w_32766); (t64117 * num(({ const Value t64116[] = {j_32765, Value(4.0)}; call(h4_32762, undefined, t64116, uint32_t(2)); }))); }))); Value t64122 = ({ Value t64119 = listed({Value(0.52), Value(0.64), Value(1.26), Value(0.78), Value(1.34), Value(0.58)}); element(t64119, double(i32((num(({ const Value t64118[] = {j_32765, Value(5.0)}; call(h4_32762, undefined, t64118, uint32_t(2)); })) * 6.0)) | i32(0.0))); }); f3838(t64120, l_32767, t64121, w_32766, t64122, Value(function(w3844, "", 0, {h4_32762, j_32765}, 2)), MISSING, out10_32660); });
}
}
}
return undefined;
}
// strips 104979
Value w3869(const Call& c) { (void)c;      
return Value(array());
}
// function 107069
Value w3925(const Call& c) { (void)c;   const Value r_33409 = c.fn->held_()[0];  Value q2_33423 = c[0]; 
return Value(((((((!equal(q2_33423, r_33409) && ({ Value t65349 = get(q2_33423, NM(222), SITE(39983)); less(t65349, get(r_33409, NM(222), SITE(39984)), 1); })) && ({ Value t65350 = get(q2_33423, NM(223), SITE(39985)); less(t65350, get(r_33409, NM(223), SITE(39986)), 0); })) && ({ Value t65351 = get(q2_33423, NM(224), SITE(39987)); less(t65351, add(get(r_33409, NM(224), SITE(39988)), Value(0.3)), 1); })) && ({ Value t65352 = get(q2_33423, NM(225), SITE(39989)); less(t65352, get(r_33409, NM(225), SITE(39990)), 0); })) && less(get(q2_33423, NM(4), SITE(39991)), Value(3.0), 0)) && less(get(q2_33423, NM(182), SITE(39992)), Value(0.5), 1)));
}
// settle 108106
Value f4070(Value sc_34177, Value i_34178, Value out10_34179, Value p_34180, Value what_34181, Value swim2_34182) { Globals& G = *now_; 
Value f3_34183 = get(i_34178, NM(381), SITE(41148)); Value c2_34184 = get(i_34178, NM(1729), SITE(41149)); Value sg_34185 = get(i_34178, NM(84), SITE(41150)); Value q2_34186 = get(i_34178, NM(554), SITE(41151)); Value H6_34187 = ({ const Value t66592[] = {what_34181}; call(G.hintOf_3442, undefined, t66592, uint32_t(1)); }); Value edge5_34188 = (less(sg_34185, Value(0.0), 0) ? get(p_34180, NM(1665), SITE(41152)) : get(p_34180, NM(1666), SITE(41153)));
(void)f4066(f3_34183);
double wide4_34189 = ({ double t66593 = (-num(get(f3_34183, NM(222), SITE(41154)))); Jmax(t66593, num(get(f3_34183, NM(223), SITE(41155)))); }); Value z0_34190 = (less(sg_34185, Value(0.0), 0) ? add(Value(30.0), get(p_34180, NM(1665), SITE(41156))) : Value(35.6));
Value off3_34191 = Value(Jmax(2.5, (num(get(q2_34186, NM(108), SITE(41157))) - num(z0_34190))));
double room8_34192 = Jmax(4.0, (num(off3_34191) - 3.0));
Box* phi_34193 = box(({ const Value t66594 = get(H6_34187, NM(363), SITE(41158)); !t66594.none() ? t66594 : Value(0.62); }));
if (((wide4_34189 * std::sin(num(phi_34193->v))) > room8_34192)) {
(void)(phi_34193->v = Value(std::asin(num(({ const Value t66595[] = {Value((room8_34192 / wide4_34189))}; call(G.clamp4_222, undefined, t66595, uint32_t(1)); })))));
}
if (less(sg_34185, Value(0.0), 0)) {
for (Walk t66596(({ const Value t66601 = ({ Value t66598; t66598 = ({ const Value t66599 = get(sc_34177, NM(1067), SITE(41159)); if (t66599.none()) goto L66597; ({ const Value t66600[] = {Value((num(get(i_34178, NM(83), SITE(41160))) - 60.0)), add(get(i_34178, NM(83), SITE(41161)), Value(60.0))}; invoke(t66599, NM(197), SITE(41162), t66600, uint32_t(2)); }); }); L66597: t66598; }); truthy(t66601) ? t66601 : Value(array()); })); t66596.next();) { Value l_34217 = t66596.now();
{
bool back5_34218 = ({ Value t66602 = get(l_34217, NM(108), SITE(41163)); less(t66602, get(q2_34186, NM(108), SITE(41164)), 1); }); double gap3_34219 = (({ double t66604 = std::fabs(({ Value t66603 = get(l_34217, NM(108), SITE(41165)); (num(t66603) - num(get(q2_34186, NM(108), SITE(41166)))); })); (t66604 - num(get(l_34217, NM(299), SITE(41167)))); }) - 2.0);
while ((less(phi_34193->v, Value(0.05), 1) && less(({ const Value t66605 = global(NM(14), SITE(41168)); ({ Arr* t66606 = array(1); spread(t66606, ({ const Value t66607 = get(f3_34183, NM(183), SITE(41169)); ({ const Value t66608[] = {Value(function(w4071, "", 1, {Value(reinterpret_cast<uint64_t>(phi_34193), 0), Value(back5_34218)}, 2))}; invoke(t66607, NM(16), SITE(41170), t66608, uint32_t(1)); }); })); const Value t66606r = invoke(t66605, NM(288), SITE(41171), t66606->a, uint32_t(t66606->n)); keep(t66606); t66606r; }); }), Value(gap3_34219), 1))) {
(void)(phi_34193->v = Value((num(phi_34193->v) * 0.7)));
}
if ((back5_34218 && less(phi_34193->v, Value(0.05), 2))) {
{
Value o_34221 = add(({ double t66609 = (num(get(l_34217, NM(108), SITE(41172))) - num(z0_34190)); add(Value(t66609), get(l_34217, NM(299), SITE(41173))); }), Value(3.0)); Value h4_34222 = ({ const Value t66610 = sc_34177; ({ const Value t66611[] = {get(i_34178, NM(83), SITE(41174)), add(({ Value t66612 = get(l_34217, NM(108), SITE(41175)); add(t66612, get(l_34217, NM(299), SITE(41176))); }), Value(14.0))}; invoke(t66610, NM(12), SITE(41177), t66611, uint32_t(2)); }); });
if (equal(({ const Value t66613 = sc_34177; ({ const Value t66614[] = {get(i_34178, NM(83), SITE(41178)), add(({ Value t66615 = get(l_34217, NM(108), SITE(41179)); add(t66615, get(l_34217, NM(299), SITE(41180))); }), Value(14.0)), h4_34222}; invoke(t66613, NM(1472), SITE(41181), t66614, uint32_t(3)); }); }), null)) {
(void)(off3_34191 = o_34221);
} else {
{
Value k_34223 = ({ const Value t66616[] = {Value((gap3_34219 / num(({ const Value t66617 = global(NM(14), SITE(41182)); ({ Arr* t66618 = array(1); spread(t66618, ({ const Value t66619 = get(f3_34183, NM(183), SITE(41183)); ({ const Value t66620[] = {Value(function(w4072, "", 1, {}, 2))}; invoke(t66619, NM(16), SITE(41184), t66620, uint32_t(1)); }); })); const Value t66618r = invoke(t66617, NM(288), SITE(41185), t66618->a, uint32_t(t66618->n)); keep(t66618); t66618r; }); })))), Value(0.1), Value(1.0)}; call(G.clamp4_222, undefined, t66616, uint32_t(3)); });
if (!truthy(get(f3_34183, NM(773), SITE(41186)))) {
for (Walk t66621(get(f3_34183, NM(183), SITE(41187))); t66621.next();) { Value s2_34225 = t66621.now();
{
(void)({ const Value t66622 = s2_34225; const Value t66624 = get(t66622, NM(96), SITE(41188)); const double t66625 = (num(t66624) * num(k_34223)); set(t66622, NM(96), Value(t66625), SITE(41189)); t66625; });
(void)({ const Value t66626 = s2_34225; const Value t66628 = get(t66626, NM(862), SITE(41190)); const double t66629 = (num(t66628) * num(k_34223)); set(t66626, NM(862), Value(t66629), SITE(41191)); t66629; });
}
}
}
(void)({ const bool t66630 = true; set(f3_34183, NM(773), Value(t66630), SITE(41192)); t66630; });
}
}
}
}
}
}
}
double cs2_34194 = std::cos(num(phi_34193->v)); double sn_34195 = std::sin(num(phi_34193->v));
double near13_34198 = (-1000000000.0);
for (Walk t66631(get(f3_34183, NM(183), SITE(41193))); t66631.next();) { Value s2_34230 = t66631.now();
for (Walk t66632(listed({get(s2_34230, NM(222), SITE(41194)), get(s2_34230, NM(223), SITE(41195))})); t66632.next();) { Value x_34231 = t66632.now();
for (Walk t66633(listed({get(s2_34230, NM(96), SITE(41196)), ({ Value t66634 = get(s2_34230, NM(96), SITE(41197)); add(t66634, get(s2_34230, NM(862), SITE(41198))); })})); t66633.next();) { Value b_34232 = t66633.now();
(void)(near13_34198 = ({ double t66636 = near13_34198; Jmax(t66636, ({ double t66635 = (-num(sg_34185)); (t66635 * f4074(x_34231, b_34232, sn_34195, sg_34185, cs2_34194)); })); }));
}
}
}
for (Walk t66637(get(f3_34183, NM(1408), SITE(41199))); t66637.next();) { Value l_34233 = t66637.now();
for (Walk t66638(listed({element(l_34233, 0.0), element(l_34233, 2.0)})); t66638.next();) { Value x_34234 = t66638.now();
(void)(near13_34198 = ({ double t66640 = near13_34198; Jmax(t66640, ({ double t66639 = (-num(sg_34185)); (t66639 * f4074(x_34234, element(l_34233, 4.0), sn_34195, sg_34185, cs2_34194)); })); }));
}
}
double free4_34199 = 2.8;
{ double x_34235 = (-24.0);
for (; (x_34235 <= 24.0); (void)(x_34235 = (x_34235 + 8.0))) {
(void)(free4_34199 = ({ double t66653 = free4_34199; double t66654 = (truthy(({ Value t66643; t66643 = ({ const Value t66644 = get(sc_34177, NM(84), SITE(41200)); if (t66644.none()) goto L66642; ({ const Value t66645[] = {({ Value t66646 = get(i_34178, NM(83), SITE(41201)); add(t66646, Value(x_34235)); }), sg_34185}; invoke(t66644, NM(505), SITE(41202), t66645, uint32_t(2)); }); }); L66642: t66643; })) ? 4.2 : 0.0); Jmax(Jmax(t66653, t66654), num(add(({ const Value t66652 = ({ Value t66648; t66648 = ({ const Value t66649 = get(sc_34177, NM(84), SITE(41203)); if (t66649.none()) goto L66647; ({ const Value t66650[] = {({ Value t66651 = get(i_34178, NM(83), SITE(41204)); add(t66651, Value(x_34235)); }), sg_34185}; invoke(t66649, NM(1384), SITE(41205), t66650, uint32_t(2)); }); }); L66647: t66648; }); truthy(t66652) ? t66652 : Value(0.0); }), Value(0.9)))); }));
} }
double lat2_34200 = (num(sg_34185) * num(add(edge5_34188, Value(({ Value t66656 = off3_34191; Jmax(num(t66656), ({ double t66655 = near13_34198; (t66655 + free4_34199); })); }))))); Value l0_34201 = ({ const Value t66657[] = {p_34180, Value(lat2_34200)}; call(G.bow2_3193, undefined, t66657, uint32_t(2)); }); Value X_34202 = ({ Value t66658 = get(p_34180, NM(7), SITE(41206)); add(t66658, Value((num(get(p_34180, NM(128), SITE(41207))) * num(l0_34201)))); }); Value Z6_34203 = ({ Value t66659 = get(p_34180, NM(108), SITE(41208)); add(t66659, Value((num(get(p_34180, NM(115), SITE(41209))) * num(l0_34201)))); }); Value fx2_34204 = get(p_34180, NM(115), SITE(41210)); double fz_34205 = (-num(get(p_34180, NM(128), SITE(41211)))); Value rx_34206 = get(p_34180, NM(128), SITE(41212)); Value rz_34207 = get(p_34180, NM(115), SITE(41213));
Value ex_34208 = listed({Value(({ double t66660 = ((less(sg_34185, Value(0.0), 0) ? cs2_34194 : (-cs2_34194)) * num(fx2_34204)); (t66660 + (sn_34195 * num(rx_34206))); })), Value(({ double t66661 = ((less(sg_34185, Value(0.0), 0) ? cs2_34194 : (-cs2_34194)) * fz_34205); (t66661 + (sn_34195 * num(rz_34207))); }))}); Value eb_34209 = listed({Value(({ double t66662 = ((less(sg_34185, Value(0.0), 0) ? (-cs2_34194) : cs2_34194) * num(rx_34206)); (t66662 + (sn_34195 * num(fx2_34204))); })), Value((((less(sg_34185, Value(0.0), 0) ? (-cs2_34194) : cs2_34194) * num(rz_34207)) + (sn_34195 * fz_34205)))});
Value lots_34211 = construct(global(NM(396), SITE(41214)), nullptr, uint32_t(0));
for (Walk t66663(get(f3_34183, NM(183), SITE(41215))); t66663.next();) { Value s2_34238 = t66663.now();
if (!truthy(get(s2_34238, NM(1290), SITE(41216)))) {
{
Value e_34239 = ({ const Value t66664 = lots_34211; ({ const Value t66665[] = {get(s2_34238, NM(1730), SITE(41217))}; invoke(t66664, NM(176), SITE(41218), t66665, uint32_t(1)); }); });
if (!truthy(e_34239)) {
(void)({ const Value t66666 = lots_34211; ({ const Value t66667[] = {get(s2_34238, NM(1730), SITE(41219)), (e_34239 = listed({Value(1000000000.0), Value((-1000000000.0))}))}; invoke(t66666, NM(179), SITE(41220), t66667, uint32_t(2)); }); });
}
for (Walk t66668(listed({Value(0.0), Value(0.5), Value(1.0)})); t66668.next();) { Value u_34240 = t66668.now();
for (Walk t66669(listed({Value(0.0), Value(0.5), Value(1.0)})); t66669.next();) { Value v_34241 = t66669.now();
{
Value h4_34242 = ({ Value t66672 = ({ const Value t66670[] = {get(s2_34238, NM(222), SITE(41221)), get(s2_34238, NM(223), SITE(41222)), u_34240}; call(G.mix3_223, undefined, t66670, uint32_t(3)); }); f4075(t66672, ({ Value t66671 = get(s2_34238, NM(96), SITE(41223)); add(t66671, Value((num(get(s2_34238, NM(862), SITE(41224))) * num(v_34241)))); }), swim2_34182, sc_34177, out10_34179, X_34202, ex_34208, eb_34209, Z6_34203, i_34178, sg_34185, cs2_34194, sn_34195); });
(void)({ Value t66674 = e_34239; ({ const double t66673 = Jmin(num(element(e_34239, 0.0)), num(h4_34242)); put(t66674, Value(0.0), Value(t66673)); t66673; }); });
(void)({ Value t66676 = e_34239; ({ const double t66675 = Jmax(num(element(e_34239, 1.0)), num(h4_34242)); put(t66676, Value(1.0), Value(t66675)); t66675; }); });
}
}
}
}
}
}
for (Walk t66677(({ const Value t66678 = lots_34211; invoke(t66678, NM(1296), SITE(41225), nullptr, uint32_t(0)); })); t66677.next();) { Value e_34243 = t66677.now();
{
(void)({ const double t66681 = ({ Value t66680 = element(e_34243, 1.0); (num(t66680) - Jmin(0.6, (({ Value t66679 = element(e_34243, 1.0); (num(t66679) - num(element(e_34243, 0.0))); }) * 0.3))); }); put(e_34243, Value(2.0), Value(t66681)); t66681; });
}
}

Value sa_34214 = f4077(4.0, 0.0, swim2_34182, sc_34177, out10_34179, X_34202, ex_34208, eb_34209, Z6_34203, i_34178, sg_34185, cs2_34194, sn_34195); Value sb_34215 = f4077(0.0, 4.0, swim2_34182, sc_34177, out10_34179, X_34202, ex_34208, eb_34209, Z6_34203, i_34178, sg_34185, cs2_34194, sn_34195); Value lean5_34216 = listed({Value(({ double t66682 = (num(element(ex_34208, 0.0)) * num(sa_34214)); (t66682 + (num(element(eb_34209, 0.0)) * num(sb_34215))); })), Value(({ double t66683 = (num(element(ex_34208, 1.0)) * num(sa_34214)); (t66683 + (num(element(eb_34209, 1.0)) * num(sb_34215))); }))});
return made(SHAPE(601), {Value(std::fabs(lat2_34200)), Value(near13_34198), phi_34193->v, Value(lat2_34200), ex_34208, eb_34209, lean5_34216, listed({rx_34206, rz_34207}), Value(function(w4078, "body", 1, {lots_34211, out10_34179, ex_34208, eb_34209, H6_34187, swim2_34182, sc_34177, X_34202, Z6_34203, i_34178, sg_34185, Value(cs2_34194), Value(sn_34195)}, 2)), Value(function(w4080, "sheet", 3, {f3_34183, lots_34211, out10_34179, X_34202, ex_34208, eb_34209, Z6_34203, swim2_34182, sc_34177, i_34178, sg_34185, Value(cs2_34194), Value(sn_34195)}, 2))});
}
// function 113450
Value w4460(const Call& c) { (void)c;     Value v_36513 = c[0]; Value q2_36514 = c[1]; 
return add(v_36513, element(get(q2_36514, NM(221), SITE(43804)), 1.0));
}
// quad2 113586
Value f4496(Value q2_36689, Value f3_36690, double k_36691, double md_36692, Value n4_36693, Value put6_36151, Value V3_36150, Value len2_36112) { 
for (Walk t70999(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t70999.next();) { Value i_36694 = t70999.now();
(void)({ Value t71001 = element(q2_36689, i_36694); f4422(t71001, ({ const Value t71000[] = {element(q2_36689, i_36694)}; call(f3_36690, undefined, t71000, uint32_t(1)); }), Value(k_36691), Value(md_36692), n4_36693, V3_36150, len2_36112); });
}
return undefined;
}
// front 114694
Value w4583(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_37186 = c.fn->held_()[0]; const Value low9_37190 = c.fn->held_()[1]; const Value s2_37187 = c.fn->held_()[2];  Value P14_37194 = c[0]; 
for (Walk t71555(({ const Value t71556 = get(q2_37186, NM(1815), SITE(44116)); truthy(t71556) ? t71556 : get(q2_37186, NM(122), SITE(44117)); })); t71555.next();) { Value t_37195 = t71555.now();
(void)({ const Value t71557 = P14_37194; ({ Arr* t71558 = array(1); spread(t71558, t_37195); const Value t71558r = invoke(t71557, NM(539), SITE(44118), t71558->a, uint32_t(t71558->n)); keep(t71558); t71558r; }); });
}
if (truthy(element(({ const Value t71559 = get(q2_37186, NM(1815), SITE(44119)); truthy(t71559) ? t71559 : get(q2_37186, NM(122), SITE(44120)); }), 0.0))) {
(void)({ const Value t71560[] = {P14_37194, Value(({ Value t71563 = element(element(({ const Value t71561 = get(q2_37186, NM(1815), SITE(44121)); truthy(t71561) ? t71561 : get(q2_37186, NM(122), SITE(44122)); }), 0.0), 0.0); (num(t71563) - (num(element(element(({ const Value t71562 = get(q2_37186, NM(1815), SITE(44123)); truthy(t71562) ? t71562 : get(q2_37186, NM(122), SITE(44124)); }), 0.0), 2.0)) * 0.3)); })), ({ const Value t71564 = get(q2_37186, NM(423), SITE(44125)); !t71564.none() ? t71564 : Value((num(low9_37190) - 8.0)); }), ({ const Value t71565 = get(q2_37186, NM(1290), SITE(44126)); !t71565.none() ? t71565 : Value(12.0); })}; call(G.below_3642, undefined, t71560, uint32_t(4)); });
}
(void)({ Value t71567; t71567 = ({ const Value t71568 = q2_37186; const Value t71569 = get(t71568, NM(457), SITE(44127)); if (t71569.none()) goto L71566; ({ const Value t71570[] = {P14_37194, Value(0.0)}; call(t71569, t71568, t71570, uint32_t(2)); }); }); L71566: t71567; });
(void)({ const Value t71571 = P14_37194; ({ const Value t71572[] = {({ const Value t71573[] = {s2_37187}; call(G.shell2_3633, undefined, t71573, uint32_t(1)); }), get(q2_37186, NM(173), SITE(44128))}; invoke(t71571, NM(181), SITE(44129), t71572, uint32_t(2)); }); });
(void)({ const Value t71574[] = {P14_37194, ({ const Value t71575[] = {s2_37187}; call(G.shell2_3633, undefined, t71575, uint32_t(1)); }), Value(function(w4584, "", 0, {q2_37186, P14_37194}, 2))}; call(G.inside9_3635, undefined, t71574, uint32_t(3)); });
(void)f4551(P14_37194, s2_37187, ({ const Value t71576 = get(q2_37186, NM(135), SITE(44130)); !t71576.none() ? t71576 : Value(0.35); }));
(void)({ const Value t71577 = q2_37186; ({ const Value t71578[] = {P14_37194}; invoke(t71577, NM(532), SITE(44131), t71578, uint32_t(1)); }); });
if (truthy(get(q2_37186, NM(1668), SITE(44132)))) {
(void)({ Arr* t71579 = array(4); t71579->push(P14_37194); spread(t71579, ({ const Value t71580 = get(q2_37186, NM(1668), SITE(44133)); ({ const Value t71581[] = {Value(0.0), Value(4.0)}; invoke(t71580, NM(211), SITE(44134), t71581, uint32_t(2)); }); })); t71579->push(Value(false)); t71579->push(element(get(q2_37186, NM(1668), SITE(44135)), 4.0)); const Value t71579r = call(G.bigear_3673, undefined, t71579->a, uint32_t(t71579->n)); keep(t71579); t71579r; });
}
if (!equal(get(q2_37186, NM(206), SITE(44136)), Value(0.0))) {
(void)({ const Value t71582 = P14_37194; ({ const Value t71583[] = {({ const Value t71584[] = {s2_37187}; call(G.shell2_3633, undefined, t71584, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.5)}; invoke(t71582, NM(183), SITE(44137), t71583, uint32_t(4)); }); });
}
(void)({ Value t71586; t71586 = ({ const Value t71587 = q2_37186; const Value t71588 = get(t71587, NM(479), SITE(44138)); if (t71588.none()) goto L71585; ({ const Value t71589[] = {P14_37194, Value(0.0)}; call(t71588, t71587, t71589, uint32_t(2)); }); }); L71585: t71586; });
return undefined;
}
// function 151115
Value w4818(const Call& c) { (void)c;     Value f3_38684 = c[0]; 
return made(SHAPE(696), {f3_38684, Value(false)});
}
// wonder 151494
Value f4853(Value s2_38803, Value c2_38804, Box* stamp3_38577, Box* ours3_38588, Value K_38564, Box* ch2_38584) { Globals& G = *now_; 
Value D9_38805 = ({ Value t75055 = G.DOOMED_93; element(t75055, get(c2_38804, NM(1929), SITE(46506))); }); bool dead2_38806 = (less(get(c2_38804, NM(1840), SITE(46507)), Value(0.0), 2) || less(get(c2_38804, NM(1847), SITE(46508)), Value(0.0), 2)); Value off3_38807 = (({ Value t75057 = get(c2_38804, NM(924), SITE(46509)); less(t75057, ({ const Value t75056[] = {s2_38803}; call(stamp3_38577->v, undefined, t75056, uint32_t(1)); }), 1); }) ? TX(2890) : (dead2_38806 ? TX(2891) : TX(2)));
return made(SHAPE(719), {TX(192), ({ const Value t75058[] = {get(c2_38804, NM(110), SITE(46510))}; call(ours3_38588->v, undefined, t75058, uint32_t(1)); }), get(c2_38804, NM(110), SITE(46511)), ({ const Value t75059 = K_38564; ({ const Value t75060[] = {c2_38804}; invoke(t75059, NM(1957), SITE(46512), t75060, uint32_t(1)); }); }), listed({TX(2892)}), (dead2_38806 ? glue({get(D9_38805, NM(1931), SITE(46513)), TX(2893)}) : (truthy(off3_38807) ? TX(2894) : get(D9_38805, NM(939), SITE(46514)))), (truthy(({ const bool t75063 = dead2_38806; t75063 ? Value(t75063) : off3_38807; })) ? null : ({ const Value t75061 = K_38564; ({ const Value t75062[] = {s2_38803, c2_38804}; invoke(t75061, NM(1968), SITE(46515), t75062, uint32_t(2)); }); })), (truthy(({ const bool t75064 = dead2_38806; t75064 ? Value(t75064) : off3_38807; })) ? null : get(c2_38804, NM(49), SITE(46516))), get(D9_38805, NM(1969), SITE(46517)), listed({listed({TX(2659), ((dead2_38806 && less(get(c2_38804, NM(1840), SITE(46518)), Value(0.0), 2)) ? TX(2895) : TX(2896))}), listed({TX(2677), (less(get(c2_38804, NM(1847), SITE(46519)), Value(0.0), 2) ? TX(2897) : TX(2898))}), listed({TX(2899), TX(203)})}), listed({made(SHAPE(705), {TX(2), listed({made(SHAPE(706), {TX(2900), listed({TX(2787), get(c2_38804, NM(49), SITE(46520))}), TX(2901), off3_38807}), ({ const Value t75065[] = {TX(2902), listed({TX(2733), get(c2_38804, NM(49), SITE(46521))}), made(SHAPE(720), {Value(200.0), Value(1.0), off3_38807})}; call(ch2_38584->v, undefined, t75065, uint32_t(3)); }), ({ const Value t75066[] = {TX(2903), listed({TX(2904), get(c2_38804, NM(49), SITE(46522))}), made(SHAPE(718), {TX(2905), off3_38807})}; call(ch2_38584->v, undefined, t75066, uint32_t(3)); })})}), made(SHAPE(708), {TX(2906), TX(2907), Value(array())})})});
}
Value w4853(const Call& c) { (void)c; Box* stamp3_38577 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ours3_38588 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K_38564 = c.fn->held_()[2]; Box* ch2_38584 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f4853(c[0], c[1], stamp3_38577, ours3_38588, K_38564, ch2_38584)); }
// week2 152573
Value f4938(Value s2_39039, Box* begin4_38993, Box* ctx_38985, Value D9_38983, Box* CATCH_38988, Box* SPARE_38990, Box* TELL_38989, Box* FIXED_38991, Box* n3_38984) { 
(void)f4934(s2_39039, CATCH_38988, D9_38983, SPARE_38990, TELL_38989, FIXED_38991);
Value x_39040 = f4951(s2_39039, n3_38984, D9_38983);
if (truthy(({ const Value t75642 = ({ const bool t75641 = (less(get(x_39040, NM(115), SITE(47042)), Value(8.0), 3) && less(get(x_39040, NM(115), SITE(47043)), Value(18.0), 0)); !t75641 ? Value(t75641) : get(get(x_39040, NM(181), SITE(47044)), NM(74), SITE(47045)); }); !truthy(t75642) ? t75642 : Value(!truthy(get(get(x_39040, NM(181), SITE(47046)), NM(881), SITE(47047)))); }))) {
{
(void)({ const double t75643 = 1.0; set(get(x_39040, NM(181), SITE(47048)), NM(881), Value(t75643), SITE(47049)); t75643; });
(void)({ const Value t75644 = D9_38983; ({ const Value t75645[] = {s2_39039, TX(2984)}; invoke(t75644, NM(476), SITE(47050), t75645, uint32_t(2)); }); });
}
}
return undefined;
}
Value w4938(const Call& c) { (void)c; Box* begin4_38993 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ctx_38985 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D9_38983 = c.fn->held_()[2]; Box* CATCH_38988 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* SPARE_38990 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* TELL_38989 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* FIXED_38991 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* n3_38984 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f4938(c[0], begin4_38993, ctx_38985, D9_38983, CATCH_38988, SPARE_38990, TELL_38989, FIXED_38991, n3_38984)); }
// function 154862
Value w5115(const Call& c) { (void)c;   const Value car3_39639 = c.fn->held_()[0];  Value q2_39644 = c[0]; 
return Value(({ Value t77632 = get(q2_39644, NM(49), SITE(48853)); equal(t77632, get(car3_39639, NM(49), SITE(48854))); }));
}
// myPart 155087
Value f5128(Value s2_39710, Value car3_39711, Value cost_39712) { Globals& G = *now_; 
Value v_39713 = ({ const Value t77968[] = {({ const Value t77969[] = {cost_39712, Value(0.0), Value(Jmax(0.0, ({ Value t77971 = get(car3_39711, NM(2028), SITE(49268)); (num(t77971) - num(({ const Value t77970 = get(car3_39711, NM(2142), SITE(49269)); truthy(t77970) ? t77970 : Value(0.0); }))); })))}; call(G.clamp29_4600, undefined, t77969, uint32_t(3)); })}; call(G.round52_4605, undefined, t77968, uint32_t(1)); });
(void)({ const Value t77973 = add(({ const Value t77972 = get(car3_39711, NM(2142), SITE(49270)); truthy(t77972) ? t77972 : Value(0.0); }), v_39713); set(car3_39711, NM(2142), t77973, SITE(49271)); t77973; });
if (truthy(v_39713)) {
(void)f4981(s2_39710, Value((-num(v_39713))), TX(3113));
}
return v_39713;
}
// function 155466
Value w5164(const Call& c) { (void)c;     Value x_39853 = c[0]; Value y_39854 = c[1]; 
return Value(({ double t78698 = f4985(y_39854); (t78698 - f4985(x_39853)); }));
}
// firstRace 155637
Value f5207(Value s2_39939) { Globals& G = *now_; 
Value d_39940 = f5177(s2_39939); Value c2_39941 = get(d_39940, NM(930), SITE(50290)); Value m3_39942 = ({ Value t79018 = element(get(get(element(get(d_39940, NM(2160), SITE(50291)), 1.0), NM(2007), SITE(50292)), NM(504), SITE(50293)), 1.0); f5086(s2_39939, t79018, (equal(get(s2_39939, NM(2027), SITE(50295)), c2_39941) ? TX(3290) : ({ Value t79016; t79016 = ({ const Value t79017 = c2_39941; if (t79017.none()) goto L79015; get(t79017, NM(49), SITE(50294)); }); L79015: t79016; }))); }); Value need3_39943 = (truthy(({ const Value t79019 = regex(TX(3657), ""); ({ const Value t79020[] = {get(m3_39942, NM(854), SITE(50297))}; invoke(t79019, NM(210), SITE(50298), t79020, uint32_t(1)); }); })) ? get(m3_39942, NM(1888), SITE(50296)) : Value(array())); Value it_39944 = glue({TX(3664), ({ const Value t79021[] = {({ Value t79023; t79023 = ({ const Value t79024 = c2_39941; if (t79024.none()) goto L79022; get(t79024, NM(110), SITE(50299)); }); L79022: t79023; })}; call(G.ride4_4630, undefined, t79021, uint32_t(1)); })});
return (truthy(lengthOf(need3_39943, SITE(50303))) ? glue({it_39944, TX(3665), ({ const Value t79027 = ({ const Value t79025 = need3_39943; ({ const Value t79026[] = {Value(function(w5208, "", 1, {}, 2))}; invoke(t79025, NM(16), SITE(50300), t79026, uint32_t(1)); }); }); ({ const Value t79028[] = {TX(3505)}; invoke(t79027, NM(17), SITE(50301), t79028, uint32_t(1)); }); }), TX(2680), ({ const Value t79029[] = {({ const Value t79030[] = {({ const Value t79031 = need3_39943; ({ const Value t79032[] = {Value(function(w5209, "", 1, {}, 2))}; invoke(t79031, NM(16), SITE(50302), t79032, uint32_t(1)); }); })}; call(G.sum3_4603, undefined, t79030, uint32_t(1)); })}; call(G.money_4604, undefined, t79029, uint32_t(1)); }), TX(2801)}) : glue({it_39944, TX(3666)}));
}
// function 156649
Value w5250(const Call& c) { (void)c;   const Value s2_40132 = c.fn->held_()[0];  Value p2_40172 = c[0]; 
return f5285(p2_40172);
}
// function 156712
Value w5283(const Call& c) { (void)c;     Value p3_40211 = c[0]; 
return ({ const Value t79671 = p3_40211; ({ const Value t79672[] = {Value(0.0), Value(0.0), Value(0.026), Value((-0.2)), Value(2.9), TX(3856), Value(0.014)}; invoke(t79671, NM(175), SITE(50721), t79672, uint32_t(7)); }); });
}
// function 157613
Value w5342(const Call& c) { Globals& G = *now_; (void)c;   const Value t_40448 = c.fn->held_()[0];  Value p2_40454 = c[0]; 
return ({ const Value t80161[] = {p2_40454, made(SHAPE(858), {Value(less(t_40448, Value(1.0), 1))})}; call(G.pan_1553, undefined, t80161, uint32_t(2)); });
}
// inG 158850
bool f5449(Value a2_40858, Value y_40859, double E2_40855, double W8_40831) { 
return (less(y_40859, Value(E2_40855), 0) || less(y_40859, Value(((E2_40855 + (((W8_40831 / 2.0) - std::fabs((num(a2_40858) - (W8_40831 / 2.0)))) * 0.72)) - 0.06)), 0));
}
// function 158891
Value w5453(const Call& c) { (void)c;   const Value dim12_40819 = c.fn->held_()[0]; const Value D9_40817 = c.fn->held_()[1]; const Value d_40818 = c.fn->held_()[2];  Value p2_40872 = c[0]; 
(void)({ const Value t81178 = p2_40872; ({ const Value t81179[] = {Value((-0.07)), Value((-0.02)), Value(1.0), Value(2.12), ({ const Value t81180[] = {get(D9_40817, NM(1056), SITE(51615))}; call(dim12_40819, undefined, t81180, uint32_t(1)); })}; invoke(t81178, NM(126), SITE(51616), t81179, uint32_t(5)); }); });
(void)({ const Value t81181 = p2_40872; ({ const Value t81182[] = {Value(0.0), Value(0.0), Value(0.86), Value(2.02), ({ const Value t81183[] = {get(D9_40817, NM(861), SITE(51617))}; call(dim12_40819, undefined, t81183, uint32_t(1)); })}; invoke(t81181, NM(126), SITE(51618), t81182, uint32_t(5)); }); });
(void)({ const Value t81184 = p2_40872; ({ const Value t81185[] = {Value(0.14), Value(1.12), Value(0.58), Value(0.7), (less(d_40818, Value(0.5), 0) ? TX(4110) : ({ const Value t81186[] = {listed({Value(96.0), Value(112.0), Value(118.0)})}; call(dim12_40819, undefined, t81186, uint32_t(1)); }))}; invoke(t81184, NM(126), SITE(51619), t81185, uint32_t(5)); }); });
for (Walk t81187(listed({listed({Value(0.14), Value(0.16)}), listed({Value(0.47), Value(0.16)})})); t81187.next();) { const Value t81188 = listOf(t81187.now()); Value a2_40873 = element(t81188, 0.0); Value b_40874 = element(t81188, 1.0);
(void)({ const Value t81189 = p2_40872; ({ const Value t81190[] = {a2_40873, b_40874, Value(0.25), Value(0.72), Value(0.0), TX(4111)}; invoke(t81189, NM(126), SITE(51620), t81190, uint32_t(6)); }); });
}
(void)({ const Value t81191 = p2_40872; ({ const Value t81192[] = {Value(0.76), Value(1.02), Value(0.028), ({ const Value t81193[] = {TX(3852)}; call(dim12_40819, undefined, t81193, uint32_t(1)); })}; invoke(t81191, NM(112), SITE(51621), t81192, uint32_t(4)); }); });
(void)({ const Value t81194 = p2_40872; ({ const Value t81195[] = {Value(0.3), Value(0.98), Value(0.26), Value(0.05), ({ const Value t81196[] = {TX(3852)}; call(dim12_40819, undefined, t81196, uint32_t(1)); })}; invoke(t81194, NM(126), SITE(51622), t81195, uint32_t(5)); }); });
(void)({ const Value t81197 = p2_40872; ({ const Value t81198[] = {Value((-0.16)), Value((-0.1)), Value(1.18), Value(0.1), ({ const Value t81199[] = {TX(4112)}; call(dim12_40819, undefined, t81199, uint32_t(1)); })}; invoke(t81197, NM(126), SITE(51623), t81198, uint32_t(5)); }); });
return undefined;
}
// view 160803
Value w5568(const Call& c) { Globals& G = *now_; (void)c;   const Value X_41200 = c.fn->held_()[0];  Value t_41204 = c[0]; 
return (less(t_41204, Value(7.6), 0) ? listed({X_41200, Value(0.95), ({ const Value t82352[] = {Value(1.55), Value(1.85), ({ const Value t82353[] = {t_41204, Value(0.0), Value(6.0)}; call(G.S19_5088, undefined, t82353, uint32_t(3)); })}; call(G.mix25_5083, undefined, t82352, uint32_t(3)); })}) : (less(t_41204, Value(12.9), 0) ? listed({({ const Value t82354[] = {add(X_41200, Value(0.02)), Value((num(X_41200) - 0.28)), ({ const Value t82355[] = {t_41204, Value(10.0), Value(11.2)}; call(G.S19_5088, undefined, t82355, uint32_t(3)); })}; call(G.mix25_5083, undefined, t82354, uint32_t(3)); }), ({ const Value t82356[] = {Value(0.66), Value(0.36), ({ const Value t82357[] = {t_41204, Value(10.0), Value(11.2)}; call(G.S19_5088, undefined, t82357, uint32_t(3)); })}; call(G.mix25_5083, undefined, t82356, uint32_t(3)); }), ({ const Value t82358[] = {Value(6.0), Value(8.0), ({ const Value t82359[] = {t_41204, Value(10.0), Value(11.2)}; call(G.S19_5088, undefined, t82359, uint32_t(3)); })}; call(G.mix25_5083, undefined, t82358, uint32_t(3)); })}) : listed({Value((num(X_41200) - 0.1)), Value(0.95), Value(1.7)})));
}
// view 160846
Value w5584(const Call& c) { Globals& G = *now_; (void)c;   const Value X_41227 = c.fn->held_()[0]; const double y02_41228 = num(c.fn->held_()[1]);  Value t_41232 = c[0]; 
return (less(t_41232, Value(7.6), 0) ? listed({X_41227, Value(1.0), ({ const Value t82477[] = {Value(1.45), Value(1.7), ({ const Value t82478[] = {t_41232, Value(0.0), Value(6.0)}; call(G.S19_5088, undefined, t82478, uint32_t(3)); })}; call(G.mix25_5083, undefined, t82477, uint32_t(3)); })}) : (less(t_41232, Value(13.1), 0) ? listed({({ const Value t82479[] = {Value((num(X_41227) - 0.05)), add(X_41227, Value(0.1)), ({ const Value t82480[] = {t_41232, Value(10.0), Value(11.4)}; call(G.S19_5088, undefined, t82480, uint32_t(3)); })}; call(G.mix25_5083, undefined, t82479, uint32_t(3)); }), ({ const Value t82481[] = {Value(0.36), Value((y02_41228 + 0.1)), ({ const Value t82482[] = {t_41232, Value(10.0), Value(11.4)}; call(G.S19_5088, undefined, t82482, uint32_t(3)); })}; call(G.mix25_5083, undefined, t82481, uint32_t(3)); }), ({ const Value t82483[] = {Value(4.6), Value(5.2), ({ const Value t82484[] = {t_41232, Value(10.0), Value(11.4)}; call(G.S19_5088, undefined, t82484, uint32_t(3)); })}; call(G.mix25_5083, undefined, t82483, uint32_t(3)); })}) : listed({X_41227, Value(1.0), Value(1.6)})));
}
// function 160926
Value w5606(const Call& c) { (void)c;     Value p2_41279 = c[0]; 
(void)({ const Value t82633 = p2_41279; ({ const Value t82634[] = {listed({listed({Value((-0.02)), Value(0.0)}), listed({Value(0.12), Value(0.26)}), listed({Value(0.17), Value(0.24)}), listed({Value(0.05), Value((-0.02))})}), TX(4169)}; invoke(t82633, NM(221), SITE(52339), t82634, uint32_t(2)); }); });
return undefined;
}
// function 161178
Value w5676(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_41497 = c.fn->held_()[0]; const double push_41509 = num(c.fn->held_()[1]); const Value t_41507 = c.fn->held_()[2];  Value p_41516 = c[0]; 
(void)({ const Value t82972[] = {p_41516, add(get(P14_41497, NM(341), SITE(52607)), Value(0.6)), Value(5.0), Value((push_41509 * 0.3)), Value(1.0)}; call(G.tyres_5099, undefined, t82972, uint32_t(5)); });
if (less(t_41507, Value(9.6), 0)) {
(void)({ const Value t82973 = p_41516; ({ const Value t82974[] = {add(get(P14_41497, NM(183), SITE(52608)), Value(0.72)), Value(0.02), Value(function(w5677, "", 1, {}, 2))}; invoke(t82973, NM(431), SITE(52609), t82974, uint32_t(3)); }); });
}
if (truthy(({ const Value t82975[] = {t_41507, Value(9.0), Value(10.2)}; call(G.on6_5089, undefined, t82975, uint32_t(3)); }))) {
(void)({ const Value t82976 = p_41516; ({ const Value t82977[] = {add(get(P14_41497, NM(183), SITE(52610)), Value(0.62)), Value((0.3 + (num(({ const Value t82978[] = {t_41507, Value(9.4), Value(10.2)}; call(G.S19_5088, undefined, t82978, uint32_t(3)); })) * 1.3))), Value(function(w5678, "", 1, {}, 2))}; invoke(t82976, NM(431), SITE(52611), t82977, uint32_t(3)); }); });
}
return undefined;
}
// function 161329
Value w5726(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41656 = c[0]; 
return ({ const Value t83238[] = {p2_41656, Value(0.6)}; call(G.sack_1579, undefined, t83238, uint32_t(2)); });
}
// function 161774
Value w5814(const Call& c) { Globals& G = *now_; (void)c;   const Value t_42021 = c.fn->held_()[0];  Value p2_42030 = c[0]; 
return ({ const Value t83918[] = {p2_42030, made(SHAPE(973), {Value(less(t_42021, Value(2.18), 1)), Value((less(t_42021, Value(2.1), 0) ? (num(t_42021) * 9.0) : (num(t_42021) * 3.0)))})}; call(G.turbo_1519, undefined, t83918, uint32_t(2)); });
}
// function 161921
Value w5847(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_42147 = c.fn->held_()[0]; const bool a2_42144 = truthy(c.fn->held_()[1]); const Value i1_42129 = c.fn->held_()[2]; const Value t_42143 = c.fn->held_()[3]; const Value i2_42130 = c.fn->held_()[4]; const Value H1_42131 = c.fn->held_()[5]; const Value H22_42135 = c.fn->held_()[6]; const Value c2_42127 = c.fn->held_()[7]; const Value G16_42128 = c.fn->held_()[8];  Value p_42154 = c[0]; 
return ({ const Value t84123 = h4_42147; ({ const Value t84124[] = {p_42154, (a2_42144 ? i1_42129 : (less(t_42143, Value(7.15), 0) ? i2_42130 : ({ 0.0; undefined; }))), made(SHAPE(988), {Value((0.04 * std::sin((num(t_42143) * 4.0)))), (a2_42144 ? H1_42131 : H22_42135), Value(((a2_42144 && equal(get(c2_42127, NM(909), SITE(53308)), TX(2884))) && equal(i1_42129, ({ const Value t84125[] = {get(G16_42128, NM(110), SITE(53309))}; call(G.bodyOf_89, undefined, t84125, uint32_t(1)); }))))})}; invoke(t84123, NM(307), SITE(53310), t84124, uint32_t(3)); }); });
}
// function 162712
Value w5871(const Call& c) { (void)c;   const Value R3_42248 = c.fn->held_()[0];  Value v_42257 = c[0]; Value i_42258 = c[1]; 
return Value((num(v_42257) - num(element(get(R3_42248, NM(797), SITE(53427)), i_42258))));
}
// function 164491
Value w5913(const Call& c) { (void)c;   const Value g_42478 = c.fn->held_()[0]; const Value G16_42460 = c.fn->held_()[1]; const Value d_42458 = c.fn->held_()[2]; const Value t_42477 = c.fn->held_()[3];  Value p_42486 = c[0]; 
return ({ const Value t84738 = p_42486; ({ const Value t84739[] = {g_42478, Value(0.0), Value(function(w5914, "", 1, {G16_42460, d_42458, t_42477}, 2))}; invoke(t84738, NM(431), SITE(53769), t84739, uint32_t(3)); }); });
}
// function 164570
Value w5938(const Call& c) { (void)c;   const Value a2_42538 = c.fn->held_()[0]; const Value t_42546 = c.fn->held_()[1];  const Value t84848 = listOf(c[0]); Value w_42549 = element(t84848, 0.0); Value q2_42550 = element(t84848, 1.0); Value n3_42551 = c[1]; 
return ({ Obj* t84849 = object(6); t84849->put(NM(909), w_42549); t84849->put(NM(7), add(a2_42538, q2_42550)); t84849->put(NM(114), Value((-1.0))); t84849->put(NM(113), (less(t_42546, Value(1.6), 0) ? TX(941) : element(listed({TX(974), TX(816), TX(959)}), n3_42551))); t84849->put(NM(122), add(t_42546, Value((num(n3_42551) * 0.3)))); copyInto(t84849, (equal(n3_42551, Value(1.0)) ? made(SHAPE(474), {Value(1.0)}) : Value(0.0))); Value{t84849}; });
}
// function 164583
Value w5944(const Call& c) { Globals& G = *now_; (void)c;   const double h4_42558 = num(c.fn->held_()[0]); const bool open11_42583 = truthy(c.fn->held_()[1]); const bool first3_42556 = truthy(c.fn->held_()[2]);  Value p2_42586 = c[0]; 
return ({ const Value t84889[] = {p2_42586, Value(h4_42558), made(SHAPE(1023), {Value(open11_42583), (first3_42556 ? TX(4599) : TX(4600))})}; call(G.trophy_5262, undefined, t84889, uint32_t(3)); });
}
// createElement 11
Value w6103(const Call& c) { (void)c;   const Value el2_43184 = c.fn->held_()[0]; const Value no_43183 = c.fn->held_()[1];  Value k_43185 = c[0]; 
return (equal(k_43185, TX(18)) ? ({ const Value t87387[] = {Value(1.0), Value(1.0)}; construct(global(NM(2426), SITE(56478)), t87387, uint32_t(2)); }) : f6100(no_43183));
}
// function 496
Value w6163(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_43313 = c.fn->held_()[0];  Value c2_43314 = c[0]; 
return Value(!truthy(({ const Value t87837 = ({ const bool t87833 = equal(element(c2_43314, 0.0), TX(5072)); !t87833 ? Value(t87833) : ({ const Value t87831 = G.DRY_5; ({ const Value t87832[] = {get(car3_43313, NM(110), SITE(56960))}; invoke(t87831, NM(57), SITE(56961), t87832, uint32_t(1)); }); }); }); truthy(t87837) ? t87837 : ({ const bool t87836 = equal(element(c2_43314, 0.0), TX(5074)); !t87836 ? Value(t87836) : ({ const Value t87834 = G.AIR_4; ({ const Value t87835[] = {get(car3_43313, NM(110), SITE(56962))}; invoke(t87834, NM(57), SITE(56963), t87835, uint32_t(1)); }); }); }); })));
}
// function 542
Value w6175(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_43354 = c[0]; 
return ({ Value t87902; t87902 = ({ const Value t87903 = get(self, NM(2316), SITE(57007)); if (t87903.none()) goto L87901; ({ const Value t87904[] = {element(get(i_43354, NM(128), SITE(57008)), 0.0)}; invoke(t87903, NM(57), SITE(57009), t87904, uint32_t(1)); }); }); L87901: t87902; });
}
// back 1426
Value w6294(const Call& c) { (void)c;   const Value SOFT8_43716 = c.fn->held_()[0]; const Value clk2_43698 = c.fn->held_()[1];  Value p_43923 = c[0]; Value S37_43924 = c[1]; 
(void)({ const Value t89120 = p_43923; ({ const Value t89121[] = {Value((-142.0)), Value(40.0), Value(284.0), Value(46.0), Value(12.0), ({ const Value t89122 = p_43923; ({ const Value t89123[] = {Value(0.0), Value(40.0), Value(0.0), Value(86.0), TX(5297), TX(5298), TX(5299)}; invoke(t89122, NM(1062), SITE(57963), t89123, uint32_t(7)); }); }), TX(5300), Value(1.2)}; invoke(t89120, NM(82), SITE(57964), t89121, uint32_t(8)); }); });
(void)({ const Value t89124 = p_43923; ({ const Value t89125[] = {Value((-136.0)), Value(46.0), Value(272.0), Value(8.0), Value(4.0), TX(4057)}; invoke(t89124, NM(82), SITE(57965), t89125, uint32_t(6)); }); });
{ double i_43925 = 0.0;
for (; (i_43925 < 16.0); (i_43925 = (i_43925 + 1.0))) {
(void)({ const Value t89127 = p_43923; ({ const Value t89128[] = {Value((66.0 + (i_43925 * 4.4))), Value(62.0), Value(1.8), Value(15.0), Value(0.9), TX(5300)}; invoke(t89127, NM(82), SITE(57966), t89128, uint32_t(6)); }); });
} }
(void)({ const Value t89129 = p_43923; ({ const Value t89130[] = {row({-124.0, -78.0, -106.0, -96.0, 38.0, -96.0, 56.0, -78.0, 56.0, 60.0, -124.0, 60.0}), listed({Value(16.0), Value(16.0), Value(16.0), Value(16.0), Value(7.0), Value(7.0)}), ({ const Value t89131 = p_43923; ({ const Value t89132[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(60.0), TX(5301), TX(5302), TX(5303)}; invoke(t89131, NM(1062), SITE(57967), t89132, uint32_t(7)); }); }), TX(5304), Value(1.4)}; invoke(t89129, NM(278), SITE(57968), t89130, uint32_t(5)); }); });
(void)({ const Value t89133 = p_43923; ({ const Value t89134[] = {Value((-34.0)), Value((-14.0)), Value(74.0), TX(5305)}; invoke(t89133, NM(231), SITE(57969), t89134, uint32_t(4)); }); });
(void)({ const Value t89135 = p_43923; ({ const Value t89136[] = {Value((-34.0)), Value((-14.0)), Value(72.0), TX(5306), TX(5307)}; invoke(t89135, NM(683), SITE(57970), t89136, uint32_t(5)); }); });
(void)({ const Value t89137 = p_43923; ({ const Value t89138[] = {S37_43924, Value(68.0), made(SHAPE(1111), {listed({Value(11.0), Value(7.0), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({TX(5308), TX(5308), TX(5309)}), TX(5310)})}; invoke(t89137, NM(2509), SITE(57971), t89138, uint32_t(3)); }); });
(void)({ const Value t89139 = p_43923; ({ const Value t89140[] = {S37_43924, get(S37_43924, NM(1097), SITE(57972)), get(S37_43924, NM(288), SITE(57973)), Value(69.0), Value(2.6), TX(5310)}; invoke(t89139, NM(901), SITE(57974), t89140, uint32_t(6)); }); });
(void)({ const Value t89141 = p_43923; ({ const Value t89142[] = {S37_43924, Value(49.0), Value(14.0), TX(5308), made(SHAPE(1112), {SOFT8_43716, TX(5310)})}; invoke(t89141, NM(2510), SITE(57975), t89142, uint32_t(5)); }); });
(void)({ const Value t89143 = p_43923; ({ const Value t89144[] = {add(TX(5268), get(S37_43924, NM(2511), SITE(57976))), Value((-34.0)), Value((-36.0)), Value(7.6), TX(5311)}; invoke(t89143, NM(596), SITE(57977), t89144, uint32_t(5)); }); });
(void)({ const Value t89145 = p_43923; ({ const Value t89146[] = {Value(70.0), Value((-76.0)), Value(62.0), Value(104.0), Value(8.0), ({ const Value t89147 = p_43923; ({ const Value t89148[] = {Value(0.0), Value((-76.0)), Value(0.0), Value(28.0), TX(5301), TX(5312)}; invoke(t89147, NM(1062), SITE(57978), t89148, uint32_t(6)); }); }), TX(5304), Value(1.2)}; invoke(t89145, NM(82), SITE(57979), t89146, uint32_t(8)); }); });
(void)({ const Value t89149 = p_43923; ({ const Value t89150[] = {Value(80.0), Value((-68.0)), Value(14.0), Value(84.0), Value(2.0), TX(5306), TX(5304)}; invoke(t89149, NM(82), SITE(57980), t89150, uint32_t(7)); }); });
{ double i_43926 = 0.0;
for (; (i_43926 <= 4.0); (i_43926 = (i_43926 + 1.0))) {
(void)({ const Value t89152 = p_43923; ({ const Value t89153[] = {((i_43926 == 4.0) ? TX(5310) : TX(5308)), Value(1.4), Value(80.0), Value(((-64.0) + (i_43926 * 19.0))), Value(87.0), Value(((-64.0) + (i_43926 * 19.0)))}; invoke(t89152, NM(48), SITE(57981), t89153, uint32_t(6)); }); });
} }
(void)({ const Value t89154 = p_43923; ({ const Value t89155[] = {TX(5273), Value(87.0), Value(22.0), Value(7.0), TX(5313), made(SHAPE(1123), {Value(5.6), Value(28.0)})}; invoke(t89154, NM(596), SITE(57982), t89155, uint32_t(6)); }); });
(void)({ const Value t89156 = p_43923; ({ const Value t89157[] = {Value(103.0), Value((-68.0)), Value(22.0), Value(40.0), Value(2.0), TX(5306), TX(5304)}; invoke(t89156, NM(82), SITE(57983), t89157, uint32_t(7)); }); });
(void)({ const Value t89158 = p_43923; ({ const Value t89159[] = {TX(5250), Value(114.0), Value((-21.0)), Value(7.0), TX(5313), made(SHAPE(1123), {Value(5.6), Value(24.0)})}; invoke(t89158, NM(596), SITE(57984), t89159, uint32_t(6)); }); });
{ double i_43927 = 0.0;
for (; (i_43927 < 3.0); (i_43927 = (i_43927 + 1.0))) {
{
Value a2_43928 = ({ const Value t89161[] = {Value(((-38.0) + (i_43927 * 38.0)))}; call(clk2_43698, undefined, t89161, uint32_t(1)); });
(void)({ const Value t89162 = p_43923; ({ const Value t89163[] = {TX(5308), Value(1.4), Value((114.0 + (std::cos(num(a2_43928)) * 15.0))), Value(((-38.0) + (std::sin(num(a2_43928)) * 26.0))), Value((114.0 + (std::cos(num(a2_43928)) * 11.0))), Value(((-38.0) + (std::sin(num(a2_43928)) * 20.0)))}; invoke(t89162, NM(48), SITE(57985), t89163, uint32_t(6)); }); });
}
} }
return undefined;
}
// back 1875
Value w6322(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_43711 = c.fn->held_()[0]; const Value U2_43709 = c.fn->held_()[1]; const Value TAU87_43708 = c.fn->held_()[2]; const Value TOP13_43720 = c.fn->held_()[3]; const Value bodyOf3_43710 = c.fn->held_()[4]; const Value figured_43728 = c.fn->held_()[5]; const Value LEAN0_43718 = c.fn->held_()[6];  Value p_44141 = c[0]; Value S37_44142 = c[1]; Value D9_44143 = c[2]; 
Value x_44144 = get(p_44141, NM(7), SITE(58324)); Value W8_44145 = TX(5444);
(void)({ const Value t89749 = p_44141; ({ const Value t89750[] = {row({-150.0, 99.5, -150.0, -60.0, -128.0, -96.0, -30.0, -100.0, 30.0, -100.0, 128.0, -96.0, 150.0, -60.0, 150.0, 99.5}), listed({Value(10.0), Value(40.0), Value(40.0), Value(60.0), Value(60.0), Value(40.0), Value(40.0), Value(10.0)}), ({ const Value t89751 = p_44141; ({ const Value t89752[] = {Value(0.0), Value((-104.0)), Value(0.0), Value(104.0), TX(5334), TX(5445), TX(5446)}; invoke(t89751, NM(1062), SITE(58325), t89752, uint32_t(7)); }); }), TX(5185), Value(1.4)}; invoke(t89749, NM(278), SITE(58326), t89750, uint32_t(5)); }); });
for (Walk t89753(listed({Value((-70.0)), Value(70.0)})); t89753.next();) { Value X_44146 = t89753.now();
{
(void)({ const Value t89754 = p_44141; ({ const Value t89755[] = {X_44146, Value((-30.0)), Value(68.0), TX(4548)}; invoke(t89754, NM(231), SITE(58327), t89755, uint32_t(4)); }); });
(void)({ const Value t89756 = p_44141; ({ const Value t89757[] = {X_44146, Value((-30.0)), Value(66.6), Value(2.0), TX(5447)}; invoke(t89756, NM(47), SITE(58328), t89757, uint32_t(5)); }); });
(void)({ const Value t89758 = p_44141; ({ const Value t89759[] = {X_44146, Value((-30.0)), Value(63.0), TX(5448), TX(5168)}; invoke(t89758, NM(683), SITE(58329), t89759, uint32_t(5)); }); });
}
}
(void)({ const Value t89760 = p_44141; ({ const Value t89761[] = {S37_44142, Value(59.0), made(SHAPE(1111), {listed({Value(9.0), Value(9.0), Value(4.5)}), listed({Value(2.4), Value(2.0), Value(1.0)}), listed({W8_44145, W8_44145, TX(5449)}), TX(5171)})}; invoke(t89760, NM(2509), SITE(58330), t89761, uint32_t(3)); }); });
(void)({ const Value t89762 = p_44141; ({ const Value t89763[] = {S37_44142, get(S37_44142, NM(1097), SITE(58331)), get(S37_44142, NM(288), SITE(58332)), Value(47.5), Value(7.0), TX(5450)}; invoke(t89762, NM(901), SITE(58333), t89763, uint32_t(6)); }); });
(void)({ const Value t89764 = p_44141; ({ const Value t89765[] = {S37_44142, Value(42.6), Value(9.6), W8_44145, made(SHAPE(1112), {DIN3_43711, TX(5172)})}; invoke(t89764, NM(2510), SITE(58334), t89765, uint32_t(5)); }); });
(void)({ const Value t89766 = p_44141; ({ const Value t89767[] = {add(TX(5421), get(S37_44142, NM(2511), SITE(58335))), Value(70.0), Value((-48.0)), Value(6.6), TX(5174), made(SHAPE(1115), {Value(40.0)})}; invoke(t89766, NM(596), SITE(58336), t89767, uint32_t(6)); }); });
(void)f6269(p_44141, (-70.0), (-30.0), 59.0, f6258(D9_44143, TOP13_43720, bodyOf3_43710), undefined, figured_43728, LEAN0_43718, U2_43709);
(void)({ const Value t89768 = p_44141; ({ const Value t89769[] = {get(U2_43709, NM(115), SITE(58337)), Value((-70.0)), Value((-48.0)), Value(7.0), TX(5174)}; invoke(t89768, NM(596), SITE(58338), t89769, uint32_t(5)); }); });
(void)({ const Value t89770 = p_44141; ({ const Value t89771[] = {Value(70.0), Value(6.0), Value(17.5), TX(5339)}; invoke(t89770, NM(231), SITE(58339), t89771, uint32_t(4)); }); });
(void)({ const Value t89772 = p_44141; ({ const Value t89773[] = {Value(70.0), Value(6.0), Value(17.0), Value(0.9), TX(5451)}; invoke(t89772, NM(47), SITE(58340), t89773, uint32_t(5)); }); });
{ double i_44147 = 0.0;
for (; (i_44147 < 12.0); (i_44147 = (i_44147 + 1.0))) {
{
double a2_44148 = ((i_44147 * num(TAU87_43708)) / 12.0); double c2_44149 = std::cos(a2_44148); double t_44150 = std::sin(a2_44148);
(void)({ const Value t89775 = p_44141; ({ const Value t89776[] = {W8_44145, Value((truthy(Jmod(i_44147, 3.0)) ? 0.8 : 1.6)), Value((70.0 + (c2_44149 * 15.6))), Value((6.0 + (t_44150 * 15.6))), Value((70.0 + (c2_44149 * (truthy(Jmod(i_44147, 3.0)) ? 13.0 : 11.6)))), Value((6.0 + (t_44150 * (truthy(Jmod(i_44147, 3.0)) ? 13.0 : 11.6))))}; invoke(t89775, NM(48), SITE(58341), t89776, uint32_t(6)); }); });
}
} }
(void)({ const Value t89777 = p_44141; ({ const Value t89778[] = {Value((-146.0)), Value(48.0), Value(292.0), Value(48.0), Value(3.0), ({ const Value t89779 = p_44141; ({ const Value t89780[] = {Value(0.0), Value(48.0), Value(0.0), Value(96.0), TX(5452), TX(5453), TX(5454)}; invoke(t89779, NM(1062), SITE(58342), t89780, uint32_t(7)); }); }), TX(5168), Value(1.2)}; invoke(t89777, NM(82), SITE(58343), t89778, uint32_t(8)); }); });
(void)({ const Value t89781 = x_44144; invoke(t89781, NM(31), SITE(58344), nullptr, uint32_t(0)); });
(void)({ const Value t89782 = x_44144; invoke(t89782, NM(290), SITE(58345), nullptr, uint32_t(0)); });
{ double i_44151 = 0.0;
for (; (i_44151 < 24.0); (i_44151 = (i_44151 + 1.0))) {
(void)({ const Value t89784 = p_44141; ({ const Value t89785[] = {TX(5455), Value(0.8), Value((-146.0)), Value((49.0 + (i_44151 * 2.2))), Value(146.0), Value((49.0 + (i_44151 * 2.2)))}; invoke(t89784, NM(48), SITE(58346), t89785, uint32_t(6)); }); });
} }
{ double i_44152 = 0.0;
for (; (i_44152 < 134.0); (i_44152 = (i_44152 + 1.0))) {
(void)({ const Value t89787 = p_44141; ({ const Value t89788[] = {TX(5456), Value(0.7), Value(((-146.0) + (i_44152 * 2.2))), Value(48.0), Value(((-146.0) + (i_44152 * 2.2))), Value(100.0)}; invoke(t89787, NM(48), SITE(58347), t89788, uint32_t(6)); }); });
} }
(void)({ const Value t89789 = x_44144; invoke(t89789, NM(38), SITE(58348), nullptr, uint32_t(0)); });
for (Walk t89790(get(self, NM(1154), SITE(58349))); t89790.next();) { const Value t89791 = listOf(t89790.now()); Value X_44153 = element(t89791, 0.0); Value y_44154 = element(t89791, 1.0); Value n3_44155 = element(t89791, 2.0);
{
(void)({ const Value t89792 = p_44141; ({ const Value t89793[] = {X_44153, y_44154, Value(22.6), TX(5168)}; invoke(t89792, NM(231), SITE(58350), t89793, uint32_t(4)); }); });
(void)({ const Value t89794 = p_44141; ({ const Value t89795[] = {X_44153, y_44154, Value(21.4), Value((-62.0)), Value(62.0), made(SHAPE(1113), {Value(4.0), n3_44155, TX(5168), Value(1.6), W8_44145, Value(7.2), Value(0.5), (equal(n3_44155, TX(5135)) ? TX(5171) : null)})}; invoke(t89794, NM(1133), SITE(58351), t89795, uint32_t(6)); }); });
}
}
(void)({ const Value t89796 = p_44141; ({ const Value t89797[] = {Value(0.0), Value(72.0), Value(13.0), TX(5413)}; invoke(t89796, NM(231), SITE(58352), t89797, uint32_t(4)); }); });
(void)({ const Value t89798 = p_44141; ({ const Value t89799[] = {Value(0.0), Value(72.0), Value(11.6), Value(1.2), TX(5457)}; invoke(t89798, NM(47), SITE(58353), t89799, uint32_t(5)); }); });
(void)({ const Value t89800 = p_44141; ({ const Value t89801[] = {TX(5458), Value(4.0), Value(0.0), Value(72.0), Value(5.0), Value(94.0)}; invoke(t89800, NM(48), SITE(58354), t89801, uint32_t(6)); }); });
return undefined;
}
// back 2156
Value w6346(const Call& c) { (void)c;   const Value LEAN4_43714 = c.fn->held_()[0];  Value p_44324 = c[0]; Value S37_44325 = c[1]; Value D9_44326 = c[2]; 
Value W8_44327 = TX(4071);
(void)({ const Value t90171 = p_44324; ({ const Value t90172[] = {row({-150.0, 78.0, -146.0, -30.0, -104.0, -78.0, -40.0, -98.0, 40.0, -98.0, 104.0, -78.0, 146.0, -30.0, 150.0, 78.0, 138.0, 98.0, -138.0, 98.0}), row({16.0, 50.0, 56.0, 60.0, 60.0, 60.0, 60.0, 56.0, 50.0, 16.0, 12.0, 12.0}), ({ const Value t90173 = p_44324; ({ const Value t90174[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(98.0), TX(5516), TX(5517), TX(5396)}; invoke(t90173, NM(1062), SITE(58580), t90174, uint32_t(7)); }); }), TX(5185), Value(1.4)}; invoke(t90171, NM(278), SITE(58581), t90172, uint32_t(5)); }); });
(void)({ const Value t90175 = p_44324; ({ const Value t90176[] = {row({-140.0, 72.0, -136.0, -26.0, -98.0, -69.0, -37.0, -89.0, 37.0, -89.0, 98.0, -69.0, 136.0, -26.0, 140.0, 72.0, 130.0, 88.0, -130.0, 88.0}), row({12.0, 44.0, 50.0, 54.0, 54.0, 54.0, 54.0, 50.0, 44.0, 12.0, 10.0, 10.0}), TX(1534), TX(5518), Value(1.2)}; invoke(t90175, NM(278), SITE(58582), t90176, uint32_t(5)); }); });
(void)({ const Value t90177 = p_44324; ({ const Value t90178[] = {Value(0.0), Value((-2.0)), Value(97.0), TX(5158)}; invoke(t90177, NM(231), SITE(58583), t90178, uint32_t(4)); }); });
(void)({ const Value t90179 = p_44324; ({ const Value t90180[] = {Value(0.0), Value((-2.0)), Value(93.6), Value(6.0), ({ const Value t90181 = p_44324; ({ const Value t90182[] = {Value(0.0), Value((-2.0)), Value(94.0)}; invoke(t90181, NM(1047), SITE(58584), t90182, uint32_t(3)); }); })}; invoke(t90179, NM(47), SITE(58585), t90180, uint32_t(5)); }); });
(void)({ const Value t90183 = p_44324; ({ const Value t90184[] = {Value(0.0), Value((-2.0)), Value(90.2), Value(1.0), TX(5519)}; invoke(t90183, NM(47), SITE(58586), t90184, uint32_t(5)); }); });
(void)({ const Value t90185 = p_44324; ({ const Value t90186[] = {Value(0.0), Value((-2.0)), Value(89.4), TX(234), TX(5489)}; invoke(t90185, NM(683), SITE(58587), t90186, uint32_t(5)); }); });
(void)({ const Value t90187 = p_44324; ({ const Value t90188[] = {S37_44325, get(S37_44325, NM(1097), SITE(58588)), get(S37_44325, NM(288), SITE(58589)), Value(86.0), Value(7.0), TX(5520)}; invoke(t90187, NM(901), SITE(58590), t90188, uint32_t(6)); }); });
(void)({ const Value t90189 = p_44324; ({ const Value t90190[] = {S37_44325, Value(86.0), made(SHAPE(1111), {listed({Value(12.0), Value(7.0), Value(0.0)}), listed({Value(2.8), Value(1.4), Value(0.0)}), listed({W8_44327, TX(5521), W8_44327}), TX(5188)})}; invoke(t90189, NM(2509), SITE(58591), t90190, uint32_t(3)); }); });
(void)({ const Value t90191 = p_44324; ({ const Value t90192[] = {S37_44325, Value(64.0), Value(14.0), W8_44327, made(SHAPE(1112), {LEAN4_43714, TX(5172)})}; invoke(t90191, NM(2510), SITE(58592), t90192, uint32_t(5)); }); });
(void)({ const Value t90193 = p_44324; ({ const Value t90194[] = {add(add(TX(5175), get(S37_44325, NM(2511), SITE(58593))), TX(2674)), Value(0.0), Value((-44.0)), Value(7.0), TX(5521), made(SHAPE(1115), {Value(52.0)})}; invoke(t90193, NM(596), SITE(58594), t90194, uint32_t(6)); }); });
for (Walk t90195(listed({listed({Value((-122.0)), TX(5132)}), listed({Value(122.0), TX(5131)})})); t90195.next();) { const Value t90196 = listOf(t90195.now()); Value x_44328 = element(t90196, 0.0); Value n3_44329 = element(t90196, 1.0);
{
(void)({ const Value t90197 = p_44324; ({ const Value t90198[] = {Value((num(x_44328) - 5.0)), Value((-24.0)), Value(10.0), Value(74.0), Value(2.0), TX(5494), TX(5522), Value(0.8)}; invoke(t90197, NM(82), SITE(58595), t90198, uint32_t(8)); }); });
(void)({ const Value t90199 = p_44324; ({ const Value t90200[] = {n3_44329, x_44328, Value(60.0), Value(6.6), TX(5521), made(SHAPE(1115), {Value(28.0)})}; invoke(t90199, NM(596), SITE(58596), t90200, uint32_t(6)); }); });
{ double i_44330 = 1.0;
for (; (i_44330 < 4.0); (i_44330 = (i_44330 + 1.0))) {
(void)({ const Value t90202 = p_44324; ({ const Value t90203[] = {TX(5522), Value(1.0), Value((num(x_44328) - 9.0)), Value(((-24.0) + (i_44330 * 18.5))), Value((num(x_44328) - 6.0)), Value(((-24.0) + (i_44330 * 18.5)))}; invoke(t90202, NM(48), SITE(58597), t90203, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// function 2602
Value w6382(const Call& c) { (void)c;     Value q2_44591 = c[0]; 
return listed({element(q2_44591, 0.0), element(q2_44591, 1.0), add(element(q2_44591, 5.0), Value(2.0))});
}
// function 2754
Value w6395(const Call& c) { (void)c;   const Value p_44669 = c.fn->held_()[0]; const Value clk2_43698 = c.fn->held_()[1]; const Value Y_44672 = c.fn->held_()[2];  const Value t91108 = listOf(c[0]); Value x_44693 = element(t91108, 0.0); Value y_44694 = element(t91108, 1.0); Value n4_44695 = element(t91108, 2.0); Value b_44696 = element(t91108, 3.0); Value i_44697 = c[1]; 
double r_44698 = (less(i_44697, Value(3.0), 1) ? 17.0 : (truthy(i_44697) ? 12.2 : 16.0));
(void)({ const Value t91109 = p_44669; ({ const Value t91110[] = {x_44693, y_44694, Value((r_44698 + 0.8)), TX(5549)}; invoke(t91109, NM(231), SITE(59114), t91110, uint32_t(4)); }); });
(void)({ const Value t91111 = p_44669; ({ const Value t91112[] = {x_44693, y_44694, Value(r_44698), TX(4480), TX(5673)}; invoke(t91111, NM(683), SITE(59115), t91112, uint32_t(5)); }); });
(void)({ const Value t91113 = p_44669; ({ const Value t91114[] = {x_44693, y_44694, Value((r_44698 + 0.3)), Value(0.7), TX(5674)}; invoke(t91113, NM(47), SITE(59116), t91114, uint32_t(5)); }); });
{ double k_44699 = 0.0;
for (; (k_44699 <= 8.0); (k_44699 = (k_44699 + 1.0))) {
{
Value g_44700 = ({ const Value t91116[] = {Value(((-52.0) + (k_44699 * 13.0)))}; call(clk2_43698, undefined, t91116, uint32_t(1)); }); double c2_44701 = std::cos(num(g_44700)); double s2_44702 = std::sin(num(g_44700)); bool h4_44703 = (((!equal(i_44697, Value(0.0)) && !equal(i_44697, Value(2.0))) && (k_44699 == 8.0)) || (equal(i_44697, Value(2.0)) && (k_44699 == 0.0)));
(void)({ const Value t91117 = p_44669; ({ const Value t91118[] = {(h4_44703 ? TX(5676) : Y_44672), Value((truthy(Jmod(k_44699, 4.0)) ? 1.2 : 2.0)), add(x_44693, Value((c2_44701 * (r_44698 - 1.6)))), add(y_44694, Value((s2_44702 * (r_44698 - 1.6)))), add(x_44693, Value((c2_44701 * (r_44698 - (truthy(Jmod(k_44699, 4.0)) ? 3.0 : 4.6))))), add(y_44694, Value((s2_44702 * (r_44698 - (truthy(Jmod(k_44699, 4.0)) ? 3.0 : 4.6)))))}; invoke(t91117, NM(48), SITE(59117), t91118, uint32_t(6)); }); });
}
} }
(void)({ const Value t91119 = p_44669; ({ const Value t91120[] = {n4_44695, x_44693, add(y_44694, Value((r_44698 * 0.6))), Value(((less(i_44697, Value(0.0), 1) && less(i_44697, Value(4.0), 0)) ? 4.2 : 4.8)), Y_44672, made(SHAPE(1123), {Value(3.6), Value((r_44698 * 1.4))})}; invoke(t91119, NM(596), SITE(59118), t91120, uint32_t(6)); }); });
return undefined;
}
// ring 4114
Value w6476(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_45240 = c[0]; Value py2_45241 = c[1]; Value r_45242 = c[2]; Value w_45243 = c[3]; Value c2_45244 = c[4]; Value t92184 = c[5]; if (t92184.undef()) t92184 = Value(0.0); Value a2_45245 = t92184; Value t92185 = c[6]; if (t92185.undef()) t92185 = Value(G.TAU2_97); Value b_45246 = t92185; 
if (truthy(({ const Value t92186 = self; ({ const Value t92187[] = {px3_45240, py2_45241}; invoke(t92186, NM(928), SITE(59762), t92187, uint32_t(2)); }); }))) {
return undefined;
}
Value x_45247 = get(self, NM(7), SITE(59763));
(void)({ const Value t92188 = c2_45244; set(x_45247, NM(158), t92188, SITE(59764)); t92188; });
(void)({ const Value t92189 = w_45243; set(x_45247, NM(162), t92189, SITE(59765)); t92189; });
(void)({ const Value t92190 = x_45247; invoke(t92190, NM(159), SITE(59766), nullptr, uint32_t(0)); });
(void)({ const Value t92191 = x_45247; ({ const Value t92192[] = {px3_45240, py2_45241, r_45242, a2_45245, b_45246, Value(less(b_45246, a2_45245, 0))}; invoke(t92191, NM(175), SITE(59767), t92192, uint32_t(6)); }); });
(void)({ const Value t92193 = x_45247; invoke(t92193, NM(163), SITE(59768), nullptr, uint32_t(0)); });
return undefined;
}
// function 4186
Value w6484(const Call& c) { (void)c;   const Value g_45286 = c.fn->held_()[0]; const Value s2_45285 = c.fn->held_()[1];  Value c2_45287 = c[0]; Value i_45288 = c[1]; 
return ({ const Value t92259 = g_45286; ({ const Value t92260[] = {Value((num(i_45288) / (num(lengthOf(s2_45285, SITE(59820))) - 1.0))), c2_45287}; invoke(t92259, NM(43), SITE(59821), t92260, uint32_t(2)); }); });
}
// labels 4354
Value w6503(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_45398 = c[0]; Value r_45399 = c[1]; Value h4_45400 = c[2]; Value c2_45401 = c[3]; Value t92474 = c[4]; if (t92474.undef()) t92474 = Value(object()); const Value t92475 = t92474; needObject(t92475); Value t92476 = get(t92475, NM(121), SITE(59967)); if (t92476.undef()) t92476 = Value(object()); Value st4_45402 = t92476; Value red_45403 = get(t92475, NM(1097), SITE(59968)); Value follow2_45404 = get(t92475, NM(2467), SITE(59969)); Value f3_45405 = get(t92475, NM(181), SITE(59970)); Value t92477 = get(t92475, NM(24), SITE(59971)); if (t92477.undef()) t92477 = Value(object()); Value font_45406 = t92477; Value t92478 = get(t92475, NM(100), SITE(59972)); if (t92478.undef()) t92478 = Value(0.0); Value from3_45407 = t92478; Value t92479 = get(t92475, NM(304), SITE(59973)); if (t92479.undef()) t92479 = Value(1.0); Value every_45408 = t92479; Value t92480 = get(t92475, NM(504), SITE(59974)); if (t92480.undef()) t92480 = Value(INFINITY); Value to_45409 = t92480; 
double n3_45410 = ({ double t92482 = ({ Value t92481 = get(S37_45398, NM(288), SITE(59975)); (num(t92481) / num(get(S37_45398, NM(2534), SITE(59976)))); }); (t92482 / num(every_45408)); });
Value far7_45411 = lengthOf(Value(toStr(Value(Jround(({ Value t92483 = get(S37_45398, NM(288), SITE(59977)); (num(t92483) / num(get(S37_45398, NM(2511), SITE(59978)))); }))))), SITE(59979)); double room8_45412 = (std::fabs(({ Value t92490 = ({ const Value t92484 = self; ({ const Value t92485[] = {S37_45398, get(S37_45398, NM(288), SITE(59980))}; invoke(t92484, NM(1385), SITE(59981), t92485, uint32_t(2)); }); }); (num(t92490) - num(({ const Value t92486 = self; ({ const Value t92487[] = {S37_45398, Value(({ Value t92489 = get(S37_45398, NM(288), SITE(59982)); (num(t92489) - ({ Value t92488 = get(S37_45398, NM(2534), SITE(59983)); (num(t92488) * num(every_45408)); })); }))}; invoke(t92486, NM(1385), SITE(59984), t92487, uint32_t(2)); }); }))); })) * num(r_45399)); Value wide4_45413 = (truthy(f3_45405) ? Value(0.56) : ({ Value t92493 = ({ const Value t92491 = get(st4_45402, NM(4), SITE(59985)); truthy(t92491) ? t92491 : Value(0.6); }); add(t92493, ({ const Value t92492 = get(st4_45402, NM(303), SITE(59986)); !t92492.none() ? t92492 : Value(0.24); })); }));
(void)(h4_45400 = Value(({ Value t92494 = h4_45400; Jmin(num(t92494), ((room8_45412 * 0.86) / (num(far7_45411) * num(wide4_45413)))); })));
if ((({ Value t92495 = h4_45400; (num(t92495) * num(get(self, NM(135), SITE(59987)))); }) < 7.0)) {
(void)(every_45408 = Value(({ Value t92498 = every_45408; (num(t92498) * num(({ const Value t92496 = self; ({ const Value t92497[] = {S37_45398, Value(room8_45412), Value((7.0 / num(get(self, NM(135), SITE(59988))))), Value((num(wide4_45413) * 0.92))}; invoke(t92496, NM(304), SITE(59989), t92497, uint32_t(4)); }); }))); })));
}
(void)(n3_45410 = ({ double t92500 = ({ Value t92499 = get(S37_45398, NM(288), SITE(59990)); (num(t92499) / num(get(S37_45398, NM(2534), SITE(59991)))); }); (t92500 / num(every_45408)); }));
{ double i_45414 = 0.0;
for (; ({ double t92502 = i_45414; (t92502 <= (n3_45410 + 0.01)); }); (i_45414 = (i_45414 + 1.0))) {
{
double v_45415 = ({ double t92504 = ({ double t92503 = i_45414; (t92503 * num(get(S37_45398, NM(2534), SITE(59992)))); }); (t92504 * num(every_45408)); });
if ((less(Value(v_45415), from3_45407, 0) || less(Value(v_45415), to_45409, 1))) {
continue;
}
Value a2_45416 = ({ const Value t92505 = self; ({ const Value t92506[] = {S37_45398, Value(v_45415)}; invoke(t92505, NM(1385), SITE(59993), t92506, uint32_t(2)); }); }); Value X_45417 = ({ Value t92507 = get(S37_45398, NM(7), SITE(59994)); add(t92507, Value((std::cos(num(a2_45416)) * num(r_45399)))); }); Value Y_45418 = ({ Value t92508 = get(S37_45398, NM(8), SITE(59995)); add(t92508, Value((std::sin(num(a2_45416)) * num(r_45399)))); }); Value s2_45419 = Value(toStr(Value((v_45415 / num(get(S37_45398, NM(2511), SITE(59996))))))); Value col_45420 = (truthy(({ const Value t92509 = red_45403; !truthy(t92509) ? t92509 : Value((v_45415 >= (num(get(S37_45398, NM(1097), SITE(59997))) - 1.0))); })) ? red_45403 : c2_45401); Value rot_45421 = (truthy(follow2_45404) ? add(a2_45416, Value((G.PI_96 / 2.0))) : Value(0.0));
if (truthy(f3_45405)) {
(void)({ const Value t92510 = self; ({ const Value t92511[] = {s2_45419, X_45417, Y_45418, Value((num(h4_45400) * 1.36)), col_45420, ({ Obj* t92512 = object(3); t92512->put(NM(181), f3_45405); copyInto(t92512, font_45406); t92512->put(NM(636), rot_45421); Value{t92512}; })}; invoke(t92510, NM(37), SITE(59998), t92511, uint32_t(6)); }); });
} else {
(void)({ const Value t92513 = self; ({ const Value t92514[] = {s2_45419, X_45417, Y_45418, (truthy(({ const Value t92521 = get(S37_45398, NM(438), SITE(60001)); !truthy(t92521) ? t92521 : Value(({ double t92520 = i_45414; (t92520 < n3_45410); })); })) ? Value(({ Value t92519 = h4_45400; Jmin(num(t92519), ({ double t92518 = (0.74 * num(r_45399)); (t92518 * std::fabs((num(({ const Value t92515 = self; ({ const Value t92516[] = {S37_45398, Value((v_45415 + ({ Value t92517 = get(S37_45398, NM(2534), SITE(59999)); (num(t92517) * num(every_45408)); })))}; invoke(t92515, NM(1385), SITE(60000), t92516, uint32_t(2)); }); })) - num(a2_45416)))); })); })) : h4_45400), col_45420, st4_45402, rot_45421}; invoke(t92513, NM(2508), SITE(60002), t92514, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// function 4371
Value w6505(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value px3_45422 = c.fn->held_()[0]; const Value py2_45423 = c.fn->held_()[1]; const Value r_45424 = c.fn->held_()[2]; const Value c2_45425 = c.fn->held_()[3]; const Value on13_45426 = c.fn->held_()[4]; Box* rim4_45427 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
return ({ const Value t92536 = self; ({ const Value t92537[] = {px3_45422, py2_45423, r_45424, c2_45425, on13_45426, rim4_45427->v}; invoke(t92536, NM(257), SITE(60016), t92537, uint32_t(6)); }); });
}
// live 5465
Value w6609(const Call& c) { Globals& G = *now_; (void)c;     Value p_45930 = c[0]; Value S37_45931 = c[1]; Value D9_45932 = c[2]; Value v_45933 = c[3]; 
(void)({ const Value t94180 = p_45930; ({ const Value t94181[] = {get(v_45933, NM(35), SITE(61037)), Value(90.0), Value(23.0), Value(31.0), ({ const Value t94182 = v_45933; ({ const Value t94183[] = {TX(6078), TX(6079)}; invoke(t94182, NM(239), SITE(61038), t94183, uint32_t(2)); }); }), TX(6080), made(SHAPE(1115), {Value(52.0)})}; invoke(t94180, NM(823), SITE(61039), t94181, uint32_t(7)); }); });
(void)({ const Value t94184 = p_45930; ({ const Value t94185[] = {get(v_45933, NM(899), SITE(61040)), Value(90.0), Value(59.5), Value(18.5), TX(6078), TX(6080), made(SHAPE(1116), {Value(3.0), Value(60.0)})}; invoke(t94184, NM(823), SITE(61041), t94185, uint32_t(7)); }); });
(void)({ const Value t94186 = p_45930; ({ const Value t94187[] = {get(v_45933, NM(2517), SITE(61042)), Value(90.0), Value(77.0), Value(8.4), TX(6081)}; invoke(t94186, NM(37), SITE(61043), t94187, uint32_t(5)); }); });
(void)({ const Value t94188 = p_45930; ({ const Value t94189[] = {Value(55.0), Value((-52.0)), ({ const Value t94190[] = {Value(((-70.0) + (140.0 * num(({ const Value t94191[] = {({ const Value t94192[] = {get(v_45933, NM(122), SITE(61044))}; call(G.water_118, undefined, t94192, uint32_t(1)); })}; call(G.clamp2_98, undefined, t94191, uint32_t(1)); })))))}; call(G.clk_99, undefined, t94190, uint32_t(1)); }), TX(5207), Value(18.0), Value(2.8), TX(6082), Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t94188, NM(552), SITE(61045), t94189, uint32_t(9)); }); });
(void)({ const Value t94193 = p_45930; ({ const Value t94194[] = {Value(55.0), Value((-52.0)), Value(4.6), TX(6083)}; invoke(t94193, NM(231), SITE(61046), t94194, uint32_t(4)); }); });
(void)({ const Value t94195 = p_45930; ({ const Value t94196[] = {Value(105.0), Value((-35.0)), ({ const Value t94197[] = {Value(((-70.0) + (140.0 * num(({ const Value t94198[] = {get(v_45933, NM(122), SITE(61047)), D9_45932}; call(G.fuel_119, undefined, t94198, uint32_t(2)); })))))}; call(G.clk_99, undefined, t94197, uint32_t(1)); }), TX(5207), Value(18.0), Value(2.8), TX(6082), Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t94195, NM(552), SITE(61048), t94196, uint32_t(9)); }); });
(void)({ const Value t94199 = p_45930; ({ const Value t94200[] = {Value(105.0), Value((-35.0)), Value(4.6), TX(6083)}; invoke(t94199, NM(231), SITE(61049), t94200, uint32_t(4)); }); });
(void)({ const Value t94201 = p_45930; ({ const Value t94202[] = {Value((-42.0)), Value(6.0), ({ const Value t94203 = p_45930; ({ const Value t94204[] = {S37_45931, get(v_45933, NM(0), SITE(61050))}; invoke(t94203, NM(1385), SITE(61051), t94204, uint32_t(2)); }); }), TX(5178), Value(80.0), Value(4.8), TX(6082), Value(0.0)}; invoke(t94201, NM(552), SITE(61052), t94202, uint32_t(8)); }); });
(void)({ const Value t94205 = p_45930; ({ const Value t94206[] = {Value((-42.0)), Value(6.0), Value(15.0), TX(6084)}; invoke(t94205, NM(231), SITE(61053), t94206, uint32_t(4)); }); });
(void)({ const Value t94207 = p_45930; ({ const Value t94208[] = {Value((-42.0)), Value(6.0), Value(15.0), Value(1.0), TX(6085)}; invoke(t94207, NM(47), SITE(61054), t94208, uint32_t(5)); }); });
return undefined;
}
// live 5524
Value w6614(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_45966 = c[0]; Value S37_45967 = c[1]; Value D9_45968 = c[2]; Value v_45969 = c[3]; 
Value f3_45970 = ({ const Value t94261[] = {Value(({ Value t94262 = get(v_45969, NM(0), SITE(61089)); (num(t94262) / num(get(S37_45967, NM(288), SITE(61090)))); }))}; call(G.clamp2_98, undefined, t94261, uint32_t(1)); }); double R3_45971 = ({ Value t94263 = get(S37_45967, NM(1097), SITE(61091)); (num(t94263) / num(get(S37_45967, NM(288), SITE(61092)))); });
for (Walk t94264(listed({Value((-1.0)), Value(1.0)})); t94264.next();) { Value m3_45973 = t94264.now();
{
(void)({ const Value t94265 = self; ({ const Value t94266[] = {p_45966, m3_45973, Value(0.0), Value(Jmin(num(f3_45970), R3_45971)), (({ Value t94267 = get(v_45969, NM(0), SITE(61093)); less(t94267, Value((num(get(S37_45967, NM(1097), SITE(61094))) * 0.92)), 1); }) ? TX(6090) : TX(6091))}; invoke(t94265, NM(581), SITE(61095), t94266, uint32_t(5)); }); });
if (less(f3_45970, Value(R3_45971), 1)) {
(void)({ const Value t94268 = self; ({ const Value t94269[] = {p_45966, m3_45973, Value(R3_45971), f3_45970, TX(5991)}; invoke(t94268, NM(581), SITE(61096), t94269, uint32_t(5)); }); });
}
const Value t94272 = listOf(({ const Value t94270 = self; ({ const Value t94271[] = {f3_45970, m3_45973}; invoke(t94270, NM(53), SITE(61097), t94271, uint32_t(2)); }); })); Value a2_45974 = element(t94272, 0.0); Value b_45975 = element(t94272, 1.0);
(void)({ const Value t94273 = p_45966; ({ const Value t94274[] = {TX(265), Value(2.0), a2_45974, b_45975, add(a2_45974, Value((num(m3_45973) * 5.0))), ({ Value t94275 = add(b_45975, Value(7.0)); add(t94275, Value((num(f3_45970) * 20.0))); })}; invoke(t94273, NM(48), SITE(61098), t94274, uint32_t(6)); }); });
}
}
(void)({ const Value t94276 = p_45966; ({ const Value t94277[] = {get(v_45969, NM(35), SITE(61099)), Value(0.0), Value(47.0), Value(52.0), ({ const Value t94278 = v_45969; ({ const Value t94279[] = {TX(6092), TX(6093)}; invoke(t94278, NM(239), SITE(61100), t94279, uint32_t(2)); }); }), made(SHAPE(1156), {Value(600.0), Value(50.0)})}; invoke(t94276, NM(37), SITE(61101), t94277, uint32_t(6)); }); });
(void)({ const Value t94280[] = {p_45966, get(v_45969, NM(899), SITE(61102)), Value(0.0), Value((-30.0)), Value(46.0), TX(265), Value(72.0)}; call(G.num2_135, undefined, t94280, uint32_t(7)); });
(void)({ const Value t94281 = p_45966; ({ const Value t94282[] = {get(v_45969, NM(2517), SITE(61103)), Value(0.0), Value((-3.0)), Value(9.6), TX(6089)}; invoke(t94281, NM(37), SITE(61104), t94282, uint32_t(5)); }); });
Value t_45972 = get(v_45969, NM(122), SITE(61105));
for (Walk t94283(listed({listed({Value((-1.0)), ({ const Value t94285[] = {t_45972, D9_45968}; call(G.fuel_119, undefined, t94285, uint32_t(2)); }), Value(0.0)}), listed({Value(1.0), ({ const Value t94286[] = {t_45972}; call(G.water_118, undefined, t94286, uint32_t(1)); }), Value(less(get(t_45972, NM(2515), SITE(61106)), Value(108.0), 1))})})); t94283.next();) { const Value t94284 = listOf(t94283.now()); Value q2_45976 = element(t94284, 0.0); Value a2_45977 = element(t94284, 1.0); Value hot3_45978 = element(t94284, 2.0);
{ double i_45979 = 0.0;
for (; (i_45979 < 6.0); (i_45979 = (i_45979 + 1.0))) {
(void)({ const Value t94288 = p_45966; ({ const Value t94289[] = {Value(({ double t94292 = ({ double t94291 = ((num(q2_45976) * 92.0) - 9.0); (t94291 + ({ double t94290 = (5.0 - i_45979); (t94290 * (less(q2_45976, Value(0.0), 1) ? (-1.2) : 1.2)); })); }); (t94292 + (less(q2_45976, Value(0.0), 1) ? 6.0 : (-6.0))); })), Value((65.0 - (i_45979 * 6.0))), Value(14.0), Value(4.0), (less(Value((i_45979 / 6.0)), a2_45977, 0) ? (truthy(hot3_45978) ? TX(1449) : TX(6091)) : TX(6094))}; invoke(t94288, NM(214), SITE(61107), t94289, uint32_t(5)); }); });
} }
}
return undefined;
}
// on 7030
Value w6784(const Call& c) { Globals& G = *now_; (void)c;     Value p_46741 = c[0]; Value v_46742 = c[1]; 
(void)f8(p_46741, 0.0, 0.0, 4.7, ({ Value t96300 = get(v_46742, NM(899), SITE(62727)); (num(t96300) / num(get(v_46742, NM(2552), SITE(62728)))); }), TX(265), TX(5824));
(void)({ const Value t96301 = p_46741; ({ const Value t96302[] = {get(v_46742, NM(899), SITE(62729)), Value(0.0), Value(0.1), Value(2.1), TX(265)}; invoke(t96301, NM(2438), SITE(62730), t96302, uint32_t(5)); }); });
(void)({ const Value t96303 = p_46741; ({ const Value t96304[] = {get(G.U_21, NM(115), SITE(62731)), Value(0.0), Value(2.6), Value(1.05), TX(6349)}; invoke(t96303, NM(2553), SITE(62732), t96304, uint32_t(5)); }); });
return undefined;
}
// function 7416
Value w6810(const Call& c) { (void)c;     Value c2_46866 = c[0]; 
return ({ const Value t96551 = ({ const Value t96550 = get(c2_46866, NM(1962), SITE(62929)); truthy(t96550) ? t96550 : get(c2_46866, NM(876), SITE(62930)); }); !truthy(t96551) ? t96551 : Value(!truthy(get(c2_46866, NM(539), SITE(62931)))); });
}
// digits 7960
Value w6882(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_47243 = c[0]; Value c2_47244 = c[1]; 
double h4_47245 = (truthy(get(c2_47244, NM(1290), SITE(63840))) ? 1.15 : (truthy(get(c2_47244, NM(121), SITE(63839))) ? (num(get(c2_47244, NM(182), SITE(63837))) * 0.66) : Jmin((num(get(c2_47244, NM(182), SITE(63838))) * 0.5), 1.25)));
(void)({ const Value t97458 = self; ({ const Value t97459[] = {p_47243, get(c2_47244, NM(85), SITE(63841)), get(c2_47244, NM(7), SITE(63842)), (truthy(get(c2_47244, NM(1290), SITE(63846))) ? Value(({ Value t97460 = get(c2_47244, NM(241), SITE(63843)); (num(t97460) - (num(get(c2_47244, NM(182), SITE(63844))) * 0.2)); })) : get(c2_47244, NM(241), SITE(63845))), Value(h4_47245), get(c2_47244, NM(173), SITE(63847))}; invoke(t97458, NM(1034), SITE(63848), t97459, uint32_t(6)); }); });
if (truthy(get(c2_47244, NM(1290), SITE(63849)))) {
(void)({ const Value t97461 = self; ({ const Value t97462[] = {p_47243, get(c2_47244, NM(1290), SITE(63850)), get(c2_47244, NM(7), SITE(63851)), ({ Value t97463 = get(c2_47244, NM(241), SITE(63852)); add(t97463, Value((num(get(c2_47244, NM(182), SITE(63853))) * 0.22))); }), Value(h4_47245), get(c2_47244, NM(173), SITE(63854))}; invoke(t97461, NM(1034), SITE(63855), t97462, uint32_t(6)); }); });
}
return undefined;
}
// glowOf 7991
Value w6886(const Call& c) { (void)c;     Value hot3_47267 = c[0]; Value c2_47268 = c[1]; 
return (truthy(({ const Value t97507 = get(c2_47268, NM(115), SITE(63893)); truthy(t97507) ? t97507 : get(c2_47268, NM(2557), SITE(63894)); })) ? (truthy(({ const Value t97506 = get(c2_47268, NM(2557), SITE(63891)); !truthy(t97506) ? t97506 : Value(!truthy(get(c2_47268, NM(115), SITE(63892)))); })) ? null : TX(6425)) : null);
}
// constructor 8005
Value w6891(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t97514 = false; set(self, NM(101), Value(t97514), SITE(63902)); t97514; });
(void)({ const Value t97515 = Value(array()); set(self, NM(611), t97515, SITE(63903)); t97515; });
(void)({ const Value t97516 = construct(global(NM(396), SITE(63904)), nullptr, uint32_t(0)); set(self, NM(2340), t97516, SITE(63905)); t97516; });
(void)({ const double t97517 = 0.0; set(self, NM(115), Value(t97517), SITE(63906)); t97517; });
(void)({ const double t97518 = 0.0; set(self, NM(1271), Value(t97518), SITE(63907)); t97518; });
(void)({ const double t97519 = 0.0; set(self, NM(2084), Value(t97519), SITE(63908)); t97519; });
(void)({ const double t97520 = 0.0; set(self, NM(2574), Value(t97520), SITE(63909)); t97520; });
(void)({ const double t97521 = 0.0; set(self, NM(856), Value(t97521), SITE(63910)); t97521; });
(void)({ const Value t97522 = self; invoke(t97522, NM(178), SITE(63911), nullptr, uint32_t(0)); });
return self;
}
// way 8033
Value w6894(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(1961), SITE(63937))) ? TX(6426) : (truthy(({ const Value t97543 = ({ const Value t97542 = ({ const Value t97538 = regex(TX(6428), ""); ({ const Value t97539[] = {get(global(NM(2581), SITE(63929)), NM(390), SITE(63930))}; invoke(t97538, NM(210), SITE(63931), t97539, uint32_t(1)); }); }); !truthy(t97542) ? t97542 : ({ const Value t97540 = get(global(NM(2581), SITE(63932)), NM(2582), SITE(63933)); ({ const Value t97541[] = {TX(6429)}; invoke(t97540, NM(354), SITE(63934), t97541, uint32_t(1)); }); }); }); !truthy(t97543) ? t97543 : Value(!equal(get(global(NM(2581), SITE(63935)), NM(2583), SITE(63936)), TX(6430))); })) ? TX(6427) : (truthy(get(global(NM(1111), SITE(63927)), NM(2580), SITE(63928))) ? TX(3228) : TX(2))));
}
// line 8931
Value w7003(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_47695 = c[0]; Value css12_47696 = c[1]; Value x_47697 = c[2]; Value y_47698 = c[3]; Value l_47699 = c[4]; Value col_47700 = c[5]; Value a2_47701 = c[6]; Value w_47702 = c[7]; 
Value g_47703 = ({ const Value t98644 = c2_47695; ({ const Value t98645[] = {x_47697, Value(0.0), add(x_47697, l_47699), Value(0.0)}; invoke(t98644, NM(265), SITE(64857), t98645, uint32_t(4)); }); });
(void)({ const Value t98646 = g_47703; ({ const Value t98647[] = {Value(0.0), ({ const Value t98648[] = {col_47700, a2_47701}; call(css12_47696, undefined, t98648, uint32_t(2)); })}; invoke(t98646, NM(43), SITE(64858), t98647, uint32_t(2)); }); });
(void)({ const Value t98649 = g_47703; ({ const Value t98650[] = {Value(0.35), ({ const Value t98651[] = {col_47700, Value((num(a2_47701) * 0.42))}; call(css12_47696, undefined, t98651, uint32_t(2)); })}; invoke(t98649, NM(43), SITE(64859), t98650, uint32_t(2)); }); });
(void)({ const Value t98652 = g_47703; ({ const Value t98653[] = {Value(1.0), ({ const Value t98654[] = {col_47700, Value(0.0)}; call(css12_47696, undefined, t98654, uint32_t(2)); })}; invoke(t98652, NM(43), SITE(64860), t98653, uint32_t(2)); }); });
(void)({ const Value t98655 = g_47703; set(c2_47695, NM(25), t98655, SITE(64861)); t98655; });
(void)({ const Value t98656 = c2_47695; invoke(t98656, NM(159), SITE(64862), nullptr, uint32_t(0)); });
(void)({ const Value t98657 = c2_47695; ({ const Value t98658[] = {x_47697, Value((num(y_47698) - (num(w_47702) / 2.0)))}; invoke(t98657, NM(166), SITE(64863), t98658, uint32_t(2)); }); });
(void)({ const Value t98659 = c2_47695; ({ const Value t98660[] = {add(x_47697, l_47699), Value((num(y_47698) - (num(w_47702) * 0.2)))}; invoke(t98659, NM(165), SITE(64864), t98660, uint32_t(2)); }); });
(void)({ const Value t98661 = c2_47695; ({ const Value t98662[] = {add(x_47697, l_47699), add(y_47698, Value((num(w_47702) * 0.2)))}; invoke(t98661, NM(165), SITE(64865), t98662, uint32_t(2)); }); });
(void)({ const Value t98663 = c2_47695; ({ const Value t98664[] = {x_47697, add(y_47698, Value((num(w_47702) / 2.0)))}; invoke(t98663, NM(165), SITE(64866), t98664, uint32_t(2)); }); });
(void)({ const Value t98665 = c2_47695; invoke(t98665, NM(161), SITE(64867), nullptr, uint32_t(0)); });
return undefined;
}
// lookOf 9224
Value w7026(const Call& c) { Globals& G = *now_; (void)c;     Value w_47936 = c[0]; Value X_47937 = c[1]; 
Value M7_47938 = ({ const Value t99020 = w_47936; Value t99019 = get(t99020, NM(2653), SITE(65151)); if (!truthy(t99019)) { t99019 = construct(global(NM(396), SITE(65153)), nullptr, uint32_t(0)); set(t99020, NM(2653), t99019, SITE(65152)); } t99019; }); Value q2_47939 = ({ const Value t99021 = w_47936; ({ const Value t99022[] = {X_47937}; invoke(t99021, NM(87), SITE(65154), t99022, uint32_t(1)); }); }); Value key7_47940 = get(q2_47939, NM(98), SITE(65155));
Value e_47941 = ({ const Value t99023 = M7_47938; ({ const Value t99024[] = {key7_47940}; invoke(t99023, NM(176), SITE(65156), t99024, uint32_t(1)); }); });
if (!truthy(e_47941)) {
{
Value a2_47942 = get(({ const Value t99025 = w_47936; ({ const Value t99026[] = {Value((num(get(q2_47939, NM(98), SITE(65157))) - 5.0))}; invoke(t99025, NM(87), SITE(65158), t99026, uint32_t(1)); }); }), NM(90), SITE(65159)); Value b_47943 = get(({ const Value t99027 = w_47936; ({ const Value t99028[] = {add(get(q2_47939, NM(75), SITE(65160)), Value(5.0))}; invoke(t99027, NM(87), SITE(65161), t99028, uint32_t(1)); }); }), NM(90), SITE(65162));
(void)({ const Value t99029 = M7_47938; ({ const Value t99030[] = {key7_47940, (e_47941 = made(SHAPE(1224), {get(get(q2_47939, NM(90), SITE(65163)), NM(91), SITE(65164)), ({ Value t99031 = get(q2_47939, NM(98), SITE(65165)); add(t99031, Value((truthy(get(a2_47942, NM(91), SITE(65166))) ? 0.0 : G.OPEN_305))); }), Value(({ Value t99032 = get(q2_47939, NM(75), SITE(65167)); (num(t99032) - (truthy(get(b_47943, NM(91), SITE(65168))) ? 0.0 : G.OPEN_305)); })), get(q2_47939, NM(98), SITE(65169)), get(q2_47939, NM(75), SITE(65170)), Value((num(({ Value t99033 = get(q2_47939, NM(98), SITE(65171)); add(t99033, get(q2_47939, NM(75), SITE(65172))); })) / 2.0)), get(q2_47939, NM(90), SITE(65173)), get(get(q2_47939, NM(90), SITE(65174)), NM(1145), SITE(65175)), Value(!!truthy(get(a2_47942, NM(91), SITE(65176)))), Value(!!truthy(get(b_47943, NM(91), SITE(65177))))}))}; invoke(t99029, NM(179), SITE(65178), t99030, uint32_t(2)); }); });
if (less(get(M7_47938, NM(177), SITE(65179)), Value(60.0), 1)) {
(void)({ const Value t99034 = M7_47938; ({ const Value t99035[] = {get(({ const Value t99037 = ({ const Value t99036 = M7_47938; invoke(t99036, NM(442), SITE(65180), nullptr, uint32_t(0)); }); invoke(t99037, NM(494), SITE(65181), nullptr, uint32_t(0)); }), NM(495), SITE(65182))}; invoke(t99034, NM(496), SITE(65183), t99035, uint32_t(1)); }); });
}
}
}
return ((less(X_47937, get(e_47941, NM(95), SITE(65184)), 1) && less(X_47937, get(e_47941, NM(96), SITE(65185)), 0)) ? e_47941 : null);
}
// grown 10242
Value w7080(const Call& c) { Globals& G = *now_; (void)c;     Value c2_48133 = c[0]; Value x_48134 = c[1]; Value y_48135 = c[2]; Value T4_48136 = c[3]; Value l_48137 = c[4]; 
if (!truthy(G.plant_388)) {
return undefined;
}
double w_48138 = 0.12;
for (Walk t99307(l_48137); t99307.next();) { Value p_48139 = t99307.now();
{
double e_48140 = std::fabs(num(element(p_48139, 0.0)));
if ((e_48140 > w_48138)) {
(void)(w_48138 = e_48140);
}
}
}
(void)({ const Value t99308[] = {c2_48133, Value((num(x_48134) - (w_48138 * num(T4_48136)))), Value((num(y_48135) - num(T4_48136))), add(x_48134, Value((w_48138 * num(T4_48136)))), add(y_48135, Value((0.02 * num(T4_48136))))}; call(G.plant_388, undefined, t99308, uint32_t(5)); });
return undefined;
}
// function 11310
Value w7133(const Call& c) { (void)c;   const Value n3_48331 = c.fn->held_()[0]; const Value q2_48330 = c.fn->held_()[1];  Value o_48332 = c[0]; Value m3_48333 = c[1]; 
return Value((((less(m3_48333, n3_48331, 0) && ({ double t99610 = std::fabs(({ Value t99608 = get(o_48332, NM(77), SITE(65613)); (num(t99608) - num(get(q2_48330, NM(77), SITE(65614)))); })); (t99610 < (num(({ Value t99609 = get(o_48332, NM(345), SITE(65615)); add(t99609, get(q2_48330, NM(345), SITE(65616))); })) * 1.1)); })) && ({ Value t99611 = get(o_48332, NM(197), SITE(65617)); less(t99611, Value((num(get(q2_48330, NM(337), SITE(65618))) * 1.25)), 0); })) && ({ Value t99612 = get(q2_48330, NM(197), SITE(65619)); less(t99612, Value((num(get(o_48332, NM(337), SITE(65620))) * 1.25)), 0); })));
}
// mat5 12548
Value f7232(Value q2_48938, Value a2_48939, Value css12_48933, Value mixc16_48934, Value K_48931, Value z_48932, Value L3_48935, double dark5_48936) { if (missing(a2_48939)) a2_48939 = Value(1.0); 
return ({ const Value t101120[] = {({ const Value t101121[] = {({ const Value t101122 = K_48931; ({ const Value t101123[] = {z_48932, ({ const Value t101124 = L3_48935; ({ const Value t101125[] = {q2_48938}; invoke(t101124, NM(267), SITE(66586), t101125, uint32_t(1)); }); })}; invoke(t101122, NM(284), SITE(66587), t101123, uint32_t(2)); }); }), get(L3_48935, NM(78), SITE(66588)), Value(dark5_48936)}; call(mixc16_48934, undefined, t101121, uint32_t(3)); }), a2_48939}; call(css12_48933, undefined, t101120, uint32_t(2)); });
}
Value w7232(const Call& c) { (void)c; const Value css12_48933 = c.fn->held_()[0]; const Value mixc16_48934 = c.fn->held_()[1]; const Value K_48931 = c.fn->held_()[2]; const Value z_48932 = c.fn->held_()[3]; const Value L3_48935 = c.fn->held_()[4]; const double dark5_48936 = num(c.fn->held_()[5]); return Value(f7232(c[0], c[1], css12_48933, mixc16_48934, K_48931, z_48932, L3_48935, dark5_48936)); }
// altfarm 15571
Value w7426(const Call& c) { (void)c;     Value K_50318 = c[0]; Value i_50319 = c[1]; Value T4_50320 = c[2]; 
Value P14_50321 = f126(K_50318, T4_50320, made(SHAPE(1270), {Value(0.2), Value((less(({ const Value t105112 = T4_50320; ({ const Value t105113[] = {Value(5.0)}; invoke(t105112, NM(126), SITE(69388), t105113, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double w_50322 = 12.4; double H6_50323 = 3.1; double H22_50324 = 6.2; Value reed3_50325 = listed({Value(126.0), Value(112.0), Value(88.0)}); Value white2_50326 = listed({Value(226.0), Value(222.0), Value(210.0)});
(void)({ const Value t105114 = P14_50321; ({ const Value t105115[] = {Value((w_50322 * 0.5)), Value((-0.3)), Value(27.0), Value((H6_50323 + 0.3)), Value(8.4), listed({Value(146.0), Value(84.0), Value(66.0)}), reed3_50325, Value(4.0)}; invoke(t105114, NM(151), SITE(69389), t105115, uint32_t(8)); }); });
(void)({ const Value t105116 = P14_50321; ({ const Value t105117[] = {Value(15.0), Value(0.9), Value(6.0), Value(1.0), Value(2.9), Value(0.0), Value(1.2), Value(1.4), get(i_50319, NM(106), SITE(69390)), made(SHAPE(30), {white2_50326})}; invoke(t105116, NM(254), SITE(69391), t105117, uint32_t(10)); }); });
(void)({ const Value t105118 = P14_50321; ({ const Value t105119[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H22_50324)}), listed({Value((w_50322 / 2.0)), Value(13.4)}), listed({Value(w_50322), Value(H22_50324)}), listed({Value(w_50322), Value((-0.3))})}), listed({Value(156.0), Value(82.0), Value(62.0)})}; invoke(t105118, NM(245), SITE(69392), t105119, uint32_t(2)); }); });
Value l_50327 = Value(array());
{ double e_50328 = 0.0;
for (; (e_50328 <= 8.0); (e_50328 = (e_50328 + 1.0))) {
{
double a2_50329 = ((e_50328 * w_50322) / 8.0); double top2_50330 = (H22_50324 + ((1.0 - (std::fabs((a2_50329 - (w_50322 / 2.0))) / (w_50322 / 2.0))) * 7.2));
(void)({ const Value t105121 = l_50327; ({ const Value t105122[] = {listed({listed({Value(a2_50329), Value(0.0)}), listed({Value(a2_50329), Value(top2_50330)})})}; invoke(t105121, NM(2), SITE(69393), t105122, uint32_t(1)); }); });
}
} }
for (Walk t105123(listed({Value(0.0), Value(1.1), Value(2.2), Value(H6_50323), Value(4.2), Value(5.2), Value(H22_50324), Value(7.8), Value(9.4), Value(11.0)})); t105123.next();) { Value b_50331 = t105123.now();
{
double q2_50332 = (less(b_50331, Value(H22_50324), 1) ? ((((num(b_50331) - H22_50324) / 7.2) * w_50322) / 2.0) : 0.0);
(void)({ const Value t105124 = l_50327; ({ const Value t105125[] = {listed({listed({Value(q2_50332), b_50331}), listed({Value((w_50322 - q2_50332)), b_50331})})}; invoke(t105124, NM(2), SITE(69394), t105125, uint32_t(1)); }); });
}
}
(void)({ const Value t105126 = P14_50321; ({ const Value t105127[] = {l_50327, white2_50326, Value(Jmax(0.8, (0.2 * num(get(T4_50320, NM(235), SITE(69395))))))}; invoke(t105126, NM(246), SITE(69396), t105127, uint32_t(3)); }); });
(void)({ const Value t105128 = P14_50321; ({ const Value t105129[] = {listed({listed({Value((-0.7)), Value((H22_50324 - 0.8))}), listed({Value((w_50322 / 2.0)), Value(13.4)}), listed({Value((w_50322 + 0.7)), Value((H22_50324 - 0.8))}), listed({Value((w_50322 + 0.8)), Value((H22_50324 - 0.2))}), listed({Value((w_50322 / 2.0)), Value(14.4)}), listed({Value((-0.8)), Value((H22_50324 - 0.2))})}), ({ const Value t105130 = P14_50321; ({ const Value t105131[] = {reed3_50325}; invoke(t105130, NM(249), SITE(69397), t105131, uint32_t(1)); }); })}; invoke(t105128, NM(245), SITE(69398), t105129, uint32_t(2)); }); });
(void)({ const Value t105132 = P14_50321; ({ const Value t105133[] = {listed({listed({listed({Value((w_50322 / 2.0)), Value(14.2)}), listed({Value(((w_50322 / 2.0) - 1.1)), Value(15.4)})}), listed({listed({Value((w_50322 / 2.0)), Value(14.2)}), listed({Value(((w_50322 / 2.0) + 1.1)), Value(15.4)})})}), white2_50326, Value(Jmax(1.0, (0.2 * num(get(T4_50320, NM(235), SITE(69399))))))}; invoke(t105132, NM(246), SITE(69400), t105133, uint32_t(3)); }); });
(void)({ const Value t105134 = P14_50321; ({ const Value t105135[] = {Value(1.4), Value(1.2), Value(4.0), Value(1.0), Value(2.8), Value(0.0), Value(1.4), Value(1.3), add(get(i_50319, NM(106), SITE(69401)), Value(1.0)), made(SHAPE(30), {white2_50326})}; invoke(t105134, NM(254), SITE(69402), t105135, uint32_t(10)); }); });
(void)({ const Value t105136 = P14_50321; ({ const Value t105137[] = {Value(2.6), Value(4.2), Value(3.0), Value(1.0), Value(3.0), Value(0.0), Value(1.2), Value(1.2), add(get(i_50319, NM(106), SITE(69403)), Value(2.0)), made(SHAPE(30), {white2_50326})}; invoke(t105136, NM(254), SITE(69404), t105137, uint32_t(10)); }); });
(void)({ const Value t105138 = P14_50321; ({ const Value t105139[] = {Value(5.4), Value(0.0), Value(1.6), Value(2.2), listed({Value(52.0), Value(104.0), Value(84.0)})}; invoke(t105138, NM(82), SITE(69405), t105139, uint32_t(5)); }); });
(void)({ const Value t105140 = P14_50321; ({ const Value t105141[] = {Value((-9.0)), Value(0.0), Value(0.5), Value(3.6), white2_50326}; invoke(t105140, NM(82), SITE(69406), t105141, uint32_t(5)); }); });
(void)({ const Value t105142 = P14_50321; ({ const Value t105143[] = {Value((-4.4)), Value(0.0), Value(0.5), Value(3.6), white2_50326}; invoke(t105142, NM(82), SITE(69407), t105143, uint32_t(5)); }); });
(void)({ const Value t105144 = P14_50321; ({ const Value t105145[] = {listed({listed({Value((-9.6)), Value(3.6)}), listed({Value((-6.5)), Value(5.0)}), listed({Value((-3.4)), Value(3.6)})}), white2_50326}; invoke(t105144, NM(245), SITE(69408), t105145, uint32_t(2)); }); });
if (less(get(T4_50320, NM(235), SITE(69409)), Value(1.2), 1)) {
(void)({ const Value t105146 = P14_50321; ({ const Value t105147[] = {({ const Value t105148 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t105149[] = {Value(function(w7427, "", 1, {}, 2))}; invoke(t105148, NM(16), SITE(69410), t105149, uint32_t(1)); }); }), white2_50326, Value(1.0)}; invoke(t105146, NM(246), SITE(69411), t105147, uint32_t(3)); }); });
}
(void)({ const Value t105150 = P14_50321; ({ const Value t105151[] = {Value((-14.0)), Value(0.0), Value(13.0), TX(82), Value(Jmod(num(get(i_50319, NM(106), SITE(69412))), 5.0))}; invoke(t105150, NM(261), SITE(69413), t105151, uint32_t(5)); }); });
(void)({ const Value t105152 = P14_50321; ({ const Value t105153[] = {Value(37.0), Value(0.0), Value(12.0), TX(82), Value(Jmod(num(get(i_50319, NM(106), SITE(69414))), 7.0))}; invoke(t105152, NM(261), SITE(69415), t105153, uint32_t(5)); }); });
return undefined;
}
// pier 16091
Value w7460(const Call& c) { Globals& G = *now_; (void)c;     Value K_50619 = c[0]; Value i_50620 = c[1]; Value T4_50621 = c[2]; 
Value y_50622 = ({ const Value t106068 = K_50619; ({ const Value t106069[] = {Value(0.0), get(i_50620, NM(108), SITE(69961))}; invoke(t106068, NM(297), SITE(69962), t106069, uint32_t(2)); }); }); Value P14_50623 = ({ Value t106073 = ({ Obj* t106070 = object(2); copyInto(t106070, T4_50621); t106070->put(NM(8), y_50622); Value{t106070}; }); f126(K_50619, t106073, made(SHAPE(183), {Value((less(({ const Value t106071 = T4_50621; ({ const Value t106072[] = {Value(1.0)}; invoke(t106071, NM(126), SITE(69963), t106072, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); double D9_50624 = 4.4; Value w_50625 = listed({Value(228.0), Value(226.0), Value(218.0)}); Value l_50626 = Value(array());
{ double a2_50627 = (-130.0);
for (; (a2_50627 <= 130.0); (void)(a2_50627 = (a2_50627 + 9.0))) {
(void)({ const Value t106075 = l_50626; ({ const Value t106076[] = {listed({listed({Value(a2_50627), Value((-0.4))}), listed({Value(a2_50627), Value(D9_50624)})})}; invoke(t106075, NM(2), SITE(69964), t106076, uint32_t(1)); }); });
} }
(void)({ const Value t106077 = P14_50623; ({ const Value t106078[] = {l_50626, listed({Value(132.0), Value(118.0), Value(100.0)}), Value(Jmax(1.0, (0.5 * num(get(T4_50621, NM(235), SITE(69965))))))}; invoke(t106077, NM(246), SITE(69966), t106078, uint32_t(3)); }); });
(void)({ const Value t106079 = P14_50623; ({ const Value t106080[] = {Value((-132.0)), Value(D9_50624), Value(264.0), Value(0.7), listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t106079, NM(82), SITE(69967), t106080, uint32_t(5)); }); });
(void)({ const Value t106081 = P14_50623; ({ const Value t106082[] = {listed({listed({listed({Value((-132.0)), Value((D9_50624 + 1.7))}), listed({Value(132.0), Value((D9_50624 + 1.7))})})}), w_50625, Value(0.9)}; invoke(t106081, NM(246), SITE(69968), t106082, uint32_t(3)); }); });
(void)({ const Value t106083 = P14_50623; ({ const Value t106084[] = {Value((-24.0)), Value((D9_50624 + 0.7)), Value(48.0), Value(5.6), w_50625}; invoke(t106083, NM(82), SITE(69969), t106084, uint32_t(5)); }); });
(void)({ const Value t106085 = P14_50623; ({ const Value t106086[] = {listed({listed({Value((-26.0)), Value((D9_50624 + 6.1))}), listed({Value((-20.0)), Value((D9_50624 + 9.6))}), listed({Value(20.0), Value((D9_50624 + 9.6))}), listed({Value(26.0), Value((D9_50624 + 6.1))})}), ({ const Value t106087 = P14_50623; ({ const Value t106088[] = {listed({Value(140.0), Value(76.0), Value(60.0)})}; invoke(t106087, NM(249), SITE(69970), t106088, uint32_t(1)); }); })}; invoke(t106085, NM(245), SITE(69971), t106086, uint32_t(2)); }); });
(void)({ const Value t106089 = P14_50623; ({ const Value t106090[] = {Value((-22.0)), Value((D9_50624 + 1.8)), Value(12.0), Value(1.0), Value(3.8), Value(0.0), Value(2.6), Value(2.6), get(i_50620, NM(106), SITE(69972)), made(SHAPE(427), {Value(1.0)})}; invoke(t106089, NM(254), SITE(69973), t106090, uint32_t(10)); }); });
for (Walk t106091(listed({Value((-21.0)), Value(13.0)})); t106091.next();) { Value a2_50628 = t106091.now();
{
(void)({ const Value t106092 = P14_50623; ({ const Value t106093[] = {a2_50628, Value((D9_50624 + 0.7)), Value(8.0), Value(10.0), w_50625}; invoke(t106092, NM(82), SITE(69974), t106093, uint32_t(5)); }); });
(void)({ const Value t106094 = P14_50623; ({ const Value t106095[] = {listed({listed({Value((num(a2_50628) - 1.0)), Value((D9_50624 + 10.6))}), listed({add(a2_50628, Value(1.0)), Value((D9_50624 + 14.0))}), listed({add(a2_50628, Value(4.0)), Value((D9_50624 + 18.0))}), listed({add(a2_50628, Value(7.0)), Value((D9_50624 + 14.0))}), listed({add(a2_50628, Value(9.0)), Value((D9_50624 + 10.6))})}), ({ const Value t106096 = P14_50623; ({ const Value t106097[] = {listed({Value(140.0), Value(76.0), Value(60.0)})}; invoke(t106096, NM(249), SITE(69975), t106097, uint32_t(1)); }); })}; invoke(t106094, NM(245), SITE(69976), t106095, uint32_t(2)); }); });
(void)({ const Value t106098 = P14_50623; ({ const Value t106099[] = {add(a2_50628, Value(2.0)), Value((D9_50624 + 6.6)), Value(2.0), Value(1.0), Value(2.6), Value(0.0), Value(1.4), Value(2.0), add(get(i_50620, NM(106), SITE(69977)), a2_50628), made(SHAPE(427), {Value(1.0)})}; invoke(t106098, NM(254), SITE(69978), t106099, uint32_t(10)); }); });
}
}
{ double e_50629 = 0.0;
for (; (e_50629 < 14.0); (e_50629 = (e_50629 + 1.0))) {
(void)({ const Value t106101 = P14_50623; ({ const Value t106102[] = {Value(((-128.0) + (e_50629 * 19.6))), Value((D9_50624 + 4.0)), Value(1.7), listed({Value(255.0), Value(232.0), Value(186.0)}), Value(0.95), Value((0.2 + (0.02 * e_50629)))}; invoke(t106101, NM(257), SITE(69979), t106102, uint32_t(6)); }); });
} }
{ double e_50630 = 0.0;
for (; (e_50630 < 14.0); (e_50630 = (e_50630 + 1.0))) {
if ((less(get(get(K_50619, NM(171), SITE(69980)), NM(352), SITE(69981)), Value((-5.0)), 1) && less(get(get(K_50619, NM(120), SITE(69982)), NM(103), SITE(69983)), Value(0.2), 0))) {
(void)({ const Value t106104 = P14_50623; ({ const Value t106105[] = {Value(({ double t106107 = ((-120.0) + (e_50630 * 18.0)); (t106107 + (7.0 * std::sin(({ double t106106 = (num(get(K_50619, NM(123), SITE(69984))) * 0.07); (t106106 + (e_50630 * 2.3)); })))); })), Value((D9_50624 + 0.7)), Value(0.6), Value(1.7), ({ Value t106108 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(92.0), Value(122.0), Value(86.0)})}); element(t106108, Jmod(e_50630, 4.0)); }), Value(false)}; invoke(t106104, NM(82), SITE(69985), t106105, uint32_t(6)); }); });
}
} }
(void)({ const Value t106109[] = {K_50619, P14_50623, Value((-132.0)), Value(132.0), Value(1.0)}; call(G.mirror_405, undefined, t106109, uint32_t(5)); });
return undefined;
}
// pit 16465
Value w7491(const Call& c) { Globals& G = *now_; (void)c;     Value sd_50831 = c[0]; Value X_50832 = c[1]; 
return ({ const Value t106822[] = {({ const Value t106823[] = {sd_50831, Value(1680.0), Value((num(X_50832) / 2900.0))}; call(G.noise_227, undefined, t106823, uint32_t(3)); }), Value((-0.1)), Value(0.06)}; call(G.ease_225, undefined, t106822, uint32_t(3)); });
}
// function 16526
Value w7501(const Call& c) { (void)c;     Value __50905 = c[0]; Value s2_50906 = c[1]; 
return ({ const Value t106907 = global(NM(154), SITE(70414)); ({ const Value t106908[] = {made(SHAPE(11), {Value(30.0)}), Value(function(w7502, "", 2, {s2_50906}, 2))}; invoke(t106907, NM(100), SITE(70415), t106908, uint32_t(2)); }); });
}
// function 17138
Value w7550(const Call& c) { Globals& G = *now_; (void)c;     Value __51209 = c[0]; Value e_51210 = c[1]; 
return ({ Value t107528 = G.TRADES_618; element(t107528, Jmod((num(e_51210) * 7.0), 15.0)); });
}
// function 17296
Value w7564(const Call& c) { Globals& G = *now_; (void)c;   const Value k_51257 = c.fn->held_()[0];  Value K_51258 = c[0]; Value i_51259 = c[1]; Value T4_51260 = c[2]; 
if (truthy(({ const Value t107673[] = {K_51258, i_51259, Value(200.0)}; call(G.wet2_628, undefined, t107673, uint32_t(3)); }))) {
(void)({ const Value t107674 = G.sights2_579; const Value t107675 = element(t107674, k_51257); ({ const Value t107676[] = {K_51258, i_51259, T4_51260}; call(t107675, t107674, t107676, uint32_t(3)); }); });
}
return undefined;
}
// function 18421
Value w7653(const Call& c) { (void)c;     Value a2_51707 = c[0]; 
return listed({listed({a2_51707, Value(0.0)}), listed({a2_51707, Value(1.1)})});
}
// wait 20838
Value w7745(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_51999 = c[0]; 
return Value(({ Value t109413 = get(q2_51999, NM(1550), SITE(71995)); (num(t109413) - ({ double t109412 = (num(({ const Value t109410 = get(q2_51999, NM(2442), SITE(71996)); truthy(t109410) ? t109410 : get(q2_51999, NM(1550), SITE(71997)); })) * 0.9); (t109412 * std::log((1.0 - (0.97 * num(({ const Value t109411 = self; invoke(t109411, NM(1269), SITE(71998), nullptr, uint32_t(0)); })))))); })); }));
}
// ask 20963
Value w7754(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value slow5_52055 = c[0]; 
Value T4_52056 = get(self, NM(830), SITE(72211)); Value s2_52057 = get(T4_52056, NM(77), SITE(72212)); Value me_52058 = ({ const Value t109619 = T4_52056; ({ const Value t109620[] = {Value(({ Value t109621 = get(T4_52056, NM(924), SITE(72213)); Jmax(Jmax(0.0, num(t109621)), num(get(T4_52056, NM(1463), SITE(72214)))); }))}; invoke(t109619, NM(479), SITE(72215), t109620, uint32_t(1)); }); }); Value o_52059 = element(({ const Value t109624 = ({ const Value t109622 = get(T4_52056, NM(183), SITE(72216)); ({ const Value t109623[] = {Value(function(w7755, "", 1, {s2_52057, T4_52056, me_52058}, 2))}; invoke(t109622, NM(52), SITE(72217), t109623, uint32_t(1)); }); }); ({ const Value t109625[] = {Value(function(w7756, "", 2, {}, 2))}; invoke(t109624, NM(67), SITE(72218), t109625, uint32_t(1)); }); }), 0.0);
if (!truthy(o_52059)) {
return null;
}
(void)({ const Value t109627 = o_52059; Value t109626 = get(t109627, NM(2697), SITE(72219)); if (t109626.none()) { t109626 = ({ Value t109629 = row({1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 2.0, 2.0, 3.0, 9.0}); element(t109629, std::floor((num(({ const Value t109628 = self; invoke(t109628, NM(1269), SITE(72221), nullptr, uint32_t(0)); })) * 10.0))); }); set(t109627, NM(2697), t109626, SITE(72220)); } t109626; });
if ((({ Value t109631 = get(T4_52056, NM(123), SITE(72222)); (num(t109631) - num(({ const Value t109630 = get(o_52059, NM(2698), SITE(72223)); !t109630.none() ? t109630 : Value((-9.0)); }))); }) < 0.7)) {
return o_52059;
}
(void)({ const Value t109632 = get(T4_52056, NM(123), SITE(72224)); set(o_52059, NM(2698), t109632, SITE(72225)); t109632; });
(void)({ const Value t109634 = add(({ const Value t109633 = get(o_52059, NM(1313), SITE(72226)); truthy(t109633) ? t109633 : Value(0.0); }), Value(1.0)); set(o_52059, NM(1313), t109634, SITE(72227)); t109634; });
if (({ Value t109635 = get(o_52059, NM(1313), SITE(72228)); less(t109635, get(o_52059, NM(2697), SITE(72229)), 0); })) {
return o_52059;
}
double n3_52060 = (6.0 + (4.0 * num(({ const Value t109636 = self; invoke(t109636, NM(1269), SITE(72230), nullptr, uint32_t(0)); }))));
(void)({ const Value t109637 = get(self, NM(1947), SITE(72231)); ({ const Value t109638[] = {made(SHAPE(1313), {o_52059, Value((truthy(slow5_52055) ? (0.9 + (1.4 * num(({ const Value t109639 = self; invoke(t109639, NM(1269), SITE(72232), nullptr, uint32_t(0)); })))) : (0.4 + (0.8 * num(({ const Value t109640 = self; invoke(t109640, NM(1269), SITE(72233), nullptr, uint32_t(0)); })))))), Value(function(w7757, "do", 1, {Value(n3_52060), T4_52056}, 2))})}; invoke(t109637, NM(2), SITE(72234), t109638, uint32_t(1)); }); });
return o_52059;
}
// constructor 21212
Value w7770(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_52096 = c[0]; 
(void)({ const Value t109709 = w_52096; set(self, NM(4), t109709, SITE(72319)); t109709; });
(void)({ const Value t109710 = construct(global(NM(396), SITE(72320)), nullptr, uint32_t(0)); set(self, NM(235), t109710, SITE(72321)); t109710; });
return self;
}
// cop 21236
Value w7772(const Call& c) { (void)c;     Value T4_52103 = c[0]; 
return made(SHAPE(1315), {element(element(get(get(T4_52103, NM(2702), SITE(72350)), NM(1391), SITE(72351)), 0.0), 0.0), get(get(T4_52103, NM(2702), SITE(72352)), NM(91), SITE(72353)), get(get(T4_52103, NM(2702), SITE(72354)), NM(72), SITE(72355)), Value(true), ({ const Value t109726 = ({ Value t109725 = made(SHAPE(1316), {TX(6659), TX(6660), TX(284), TX(6661), TX(6661), TX(6662), TX(6661)}); element(t109725, get(get(T4_52103, NM(2702), SITE(72356)), NM(91), SITE(72357))); }); truthy(t109726) ? t109726 : TX(6663); })});
}
// constructor 21238
Value w7773(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_52104 = c[0]; 
(void)({ const Value t109727 = T4_52104; set(self, NM(830), t109727, SITE(72358)); t109727; });
(void)({ const Value t109728 = Value(object()); set(self, NM(2710), t109728, SITE(72359)); t109728; });
(void)({ const Value t109729 = construct(global(NM(396), SITE(72360)), nullptr, uint32_t(0)); set(self, NM(2711), t109729, SITE(72361)); t109729; });
(void)({ const Value t109730 = Value(array()); set(self, NM(961), t109730, SITE(72362)); t109730; });
(void)({ const Value t109731 = construct(global(NM(396), SITE(72363)), nullptr, uint32_t(0)); set(self, NM(611), t109731, SITE(72364)); t109731; });
(void)({ const Value t109734 = ({ const Value t109732 = global(NM(154), SITE(72365)); ({ const Value t109733[] = {made(SHAPE(11), {Value(32.0)}), Value(function(w7774, "", 2, {}, 2))}; invoke(t109732, NM(100), SITE(72366), t109733, uint32_t(2)); }); }); set(self, NM(470), t109734, SITE(72367)); t109734; });
(void)({ const Value t109735 = Value(array()); set(self, NM(12), t109735, SITE(72368)); t109735; });
(void)({ const double t109736 = 0.0; set(self, NM(2103), Value(t109736), SITE(72369)); t109736; });
(void)({ const Value t109737 = made(SHAPE(1317), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(2278), t109737, SITE(72370)); t109737; });
(void)({ const double t109738 = (-1.0); set(self, NM(1896), Value(t109738), SITE(72371)); t109738; });
(void)({ const Value t109739 = self; invoke(t109739, NM(1273), SITE(72372), nullptr, uint32_t(0)); });
return self;
}
// lean 22248
Value w7876(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_52604 = c[0]; 
Value T4_52605 = get(self, NM(830), SITE(73807)); Value me_52606 = ({ const Value t111083[] = {T4_52605}; call(G.mine_790, undefined, t111083, uint32_t(1)); }); Value v_52607 = get(T4_52605, NM(167), SITE(73808));
Box* need3_52608 = box(Value(0.0)); Box* when_52609 = box(Value(9.0)); Box* who4_52610 = box(null);
if (less(v_52607, Value(3.0), 1)) {
for (Walk t111084(get(T4_52605, NM(183), SITE(73809))); t111084.next();) { Value o_52615 = t111084.now();
{
if (truthy(get(o_52615, NM(523), SITE(73810)))) {
continue;
}
double u_52616 = (num(v_52607) - ({ Value t111085 = get(o_52615, NM(167), SITE(73811)); (num(t111085) * num(get(o_52615, NM(114), SITE(73812)))); })); double d_52617 = ({ Value t111086 = get(o_52615, NM(77), SITE(73813)); (num(t111086) - num(get(T4_52605, NM(77), SITE(73814)))); }); double far7_52618 = (less(get(o_52615, NM(114), SITE(73815)), Value(0.0), 1) ? G.SOON2_794 : 1.7);
if ((((u_52616 < 0.5) || (d_52617 < ({ double t111087 = ((-num(get(o_52615, NM(58), SITE(73816)))) / 2.0); (t111087 - num(get(me_52606, NM(182), SITE(73817)))); }))) || (({ double t111088 = (d_52617 - (num(get(o_52615, NM(58), SITE(73818))) / 2.0)); (t111088 - num(get(me_52606, NM(182), SITE(73819)))); }) > (u_52616 * far7_52618)))) {
continue;
}
(void)({ const Value t111089 = f503(T4_52605, o_52615, G.B_795); ({ const Value t111090[] = {Value(function(w7877, "", 2, {me_52606, Value(u_52616), Value(far7_52618), o_52615, want_52604, T4_52605, Value(reinterpret_cast<uint64_t>(when_52609), 0), Value(reinterpret_cast<uint64_t>(need3_52608), 0), Value(reinterpret_cast<uint64_t>(who4_52610), 0), self}, 2))}; invoke(t111089, NM(21), SITE(73820), t111090, uint32_t(1)); }); });
}
}
}
if (!truthy(who4_52610->v)) {
{
if ((({ const Value t111091 = self; const Value t111093 = get(t111091, NM(871), SITE(73821)); const double t111094 = (num(t111093) - num(get(T4_52605, NM(2753), SITE(73822)))); set(t111091, NM(871), Value(t111094), SITE(73823)); t111094; }) < 0.0)) {
(void)({ const double t111095 = 0.0; set(self, NM(2700), Value(t111095), SITE(73824)); t111095; });
}
}
} else {
{
(void)({ const Value t111096 = who4_52610->v; set(self, NM(909), t111096, SITE(73825)); t111096; });
if (!truthy(get(self, NM(2700), SITE(73826)))) {
({ const Value t111097 = self; const Value t111099 = get(t111097, NM(2750), SITE(73827)); const double t111100 = (num(t111099) + 1.0); set(t111097, NM(2750), Value(t111100), SITE(73828)); t111100; });
}
(void)({ const Value t111101 = need3_52608->v; set(self, NM(2700), t111101, SITE(73829)); t111101; });
(void)({ const double t111102 = 0.25; set(self, NM(871), Value(t111102), SITE(73830)); t111102; });
(void)({ const bool t111103 = true; set(T4_52605, NM(949), Value(t111103), SITE(73831)); t111103; });
}
}
if (!truthy(get(self, NM(2700), SITE(73832)))) {
return want_52604;
}
const Value t111106 = listOf(({ const Value t111104 = self; ({ const Value t111105[] = {(less(when_52609->v, Value(9.0), 0) ? add(when_52609->v, Value(0.1)) : Value(0.3))}; invoke(t111104, NM(419), SITE(73833), t111105, uint32_t(1)); }); })); Value lo_52611 = element(t111106, 0.0); Value hi_52612 = element(t111106, 1.0); Value y_52613 = ({ const Value t111107[] = {({ Value t111111 = (less(when_52609->v, Value(9.0), 0) ? ({ const Value t111108 = self; ({ const Value t111109[] = {when_52609->v}; invoke(t111108, NM(105), SITE(73834), t111109, uint32_t(1)); }); }) : Value((-num(({ const Value t111110[] = {get(T4_52605, NM(467), SITE(73835)), want_52604}; call(G.oursAt_238, undefined, t111110, uint32_t(2)); }))))); add(t111111, get(self, NM(2700), SITE(73836))); }), lo_52611, hi_52612}; call(G.clamp4_222, undefined, t111107, uint32_t(3)); }); double a2_52614 = ({ double t111112 = (-num(y_52613)); (t111112 / G.LANE2_792); });
return ((a2_52614 < 0.0) ? Value(((-num(y_52613)) / 2.4)) : ({ const Value t111113 = get(T4_52605, NM(552), SITE(73837)); ({ const Value t111114[] = {Value(a2_52614)}; invoke(t111113, NM(924), SITE(73838), t111114, uint32_t(1)); }); }));
}
// asphalt 22411
Value w7894(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52707 = c[0]; Value W8_52708 = c[1]; 
Value w_52709 = get(get(self, NM(830), SITE(74012)), NM(4), SITE(74013)); double X_52710 = (({ Value t111287 = get(o_52707, NM(114), SITE(74014)); (num(t111287) * num(get(o_52707, NM(167), SITE(74015)))); }) * Jmin(num(W8_52708), 4.0)); Value l_52711 = listed({({ const Value t111288 = w_52709; ({ const Value t111289[] = {get(o_52707, NM(77), SITE(74016))}; invoke(t111288, NM(116), SITE(74017), t111289, uint32_t(1)); }); }), ({ const Value t111290 = w_52709; ({ const Value t111291[] = {add(get(o_52707, NM(77), SITE(74018)), Value((X_52710 / 2.0)))}; invoke(t111290, NM(116), SITE(74019), t111291, uint32_t(1)); }); }), ({ const Value t111292 = w_52709; ({ const Value t111293[] = {add(get(o_52707, NM(77), SITE(74020)), Value(X_52710))}; invoke(t111292, NM(116), SITE(74021), t111293, uint32_t(1)); }); })});
double lo_52712 = 0.0; double hi_52713 = 99.0; bool rail3_52714 = false;
for (Walk t111294(l_52711); t111294.next();) { Value q3_52716 = t111294.now();
{
(void)(lo_52712 = ({ double t111296 = lo_52712; Jmax(t111296, num(({ const Value t111295[] = {q3_52716}; call(G.nearOf_239, undefined, t111295, uint32_t(1)); }))); }));
(void)(hi_52713 = ({ double t111298 = hi_52713; Jmin(t111298, num(({ const Value t111297[] = {q3_52716}; call(G.farOf_240, undefined, t111297, uint32_t(1)); }))); }));
if (less(get(q3_52716, NM(505), SITE(74022)), Value(0.02), 1)) {
(void)(rail3_52714 = true);
}
}
}
if (rail3_52714) {
for (Walk t111299(l_52711); t111299.next();) { Value q3_52717 = t111299.now();
if (less(get(o_52707, NM(114), SITE(74023)), Value(0.0), 1)) {
(void)(hi_52713 = ({ double t111302 = hi_52713; Jmin(t111302, (({ double t111301 = G.OURS_230; (t111301 + ({ double t111300 = G.LANE_229; (t111300 * (num(get(q3_52717, NM(115), SITE(74024))) - 1.0)); })); }) + 1.9)); }));
} else {
(void)(lo_52712 = ({ double t111304 = lo_52712; Jmax(t111304, (num(({ const Value t111303[] = {q3_52717}; call(G.base_236, undefined, t111303, uint32_t(1)); })) - 1.9)); }));
}
}
}
Value q2_52715 = element(l_52711, 0.0);
return made(SHAPE(1339), {Value(lo_52712), Value(hi_52713), Value(rail3_52714), q2_52715, Value((num(({ double t111308 = ({ double t111306 = G.OURS_230; (t111306 + ({ double t111305 = G.LANE_229; (t111305 * (num(get(q2_52715, NM(115), SITE(74025))) - 1.0)); })); }); add(Value(t111308), ({ const Value t111307[] = {q2_52715}; call(G.base_236, undefined, t111307, uint32_t(1)); })); })) / 2.0))});
}
// yawn 24885
Value w8061(const Call& c) { Globals& G = *now_; (void)c;     Value t_53761 = c[0]; 
double a2_53762 = ({ Value t114600 = ({ const Value t114598[] = {t_53761, Value(0.2), Value(0.9)}; call(G.ease2_856, undefined, t114598, uint32_t(3)); }); (num(t114600) * (1.0 - num(({ const Value t114599[] = {t_53761, Value(2.4), Value(3.2)}; call(G.ease2_856, undefined, t114599, uint32_t(3)); })))); });
return made(SHAPE(1364), {Value(((-0.1) * a2_53762)), ({ const Value t114601[] = {G.D2_859, listed({Value(0.13), Value(0.08)}), Value(a2_53762)}; call(G.mid2_858, undefined, t114601, uint32_t(3)); }), ({ const Value t114602[] = {G.E_860, listed({Value((-0.22)), Value(0.4)}), Value(a2_53762)}; call(G.mid2_858, undefined, t114602, uint32_t(3)); }), Value(((-0.35) * a2_53762))});
}
// sweep 24995
Value w8119(const Call& c) { Globals& G = *now_; (void)c;     Value t_53832 = c[0]; 
return made(SHAPE(1378), {listed({Value((0.3 + (0.08 * num(({ const Value t114722[] = {Value((num(t_53832) * 3.0))}; call(G.sin2_846, undefined, t114722, uint32_t(1)); }))))), Value((-0.36))}), listed({Value((0.26 + (0.06 * num(({ const Value t114723[] = {Value((num(t_53832) * 3.0))}; call(G.sin2_846, undefined, t114723, uint32_t(1)); }))))), Value((-0.12))}), Value(0.16), Value(0.2)});
}
// function 28328
Value w8206(const Call& c) { (void)c;     Value u_54091 = c[0]; 
return Value(((0.062 * Jpow((1.0 - num(u_54091)), 1.1)) + 0.009));
}
// knee 29022
Value w8230(const Call& c) { (void)c;     Value r_54171 = c[0]; Value k_54172 = c[1]; Value s2_54173 = c[2]; 
return (less(r_54171, k_54172, 2) ? r_54171 : add(k_54172, Value(((num(r_54171) - num(k_54172)) * num(s2_54173)))));
}
// inner 29350
Value w8280(const Call& c) { Globals& G = *now_; (void)c;     Value d_54390 = c[0]; 
return Value((2.1 - (0.15 * num(({ const Value t115721[] = {({ const Value t115722[] = {d_54390}; call(G.abs4_994, undefined, t115722, uint32_t(1)); }), get(G.STOP_674, NM(504), SITE(78237)), add(get(G.STOP_674, NM(504), SITE(78238)), Value(30.0))}; call(G.ease_225, undefined, t115721, uint32_t(3)); })))));
}
// function 29512
Value w8298(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q5_54455 = c[0]; 
return Value(!equal(q5_54455, get(self, NM(519), SITE(78348))));
}
// function 29512
Value w8300(const Call& c) { (void)c;     Value a2_54457 = c[0]; Value b_54458 = c[1]; 
return Value(({ Value t115854 = element(b_54458, 1.0); (num(t115854) - num(element(a2_54457, 1.0))); }));
}
// function 29627
Value w8314(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value G16_54486 = c.fn->held_()[0];  Value x_54490 = c[0]; 
return Value((((less(x_54490, Value((num(element(G16_54486, 0.0)) - 0.3)), 0) || less(x_54490, add(element(G16_54486, 1.0), Value(0.3)), 1)) && less(x_54490, add(get(get(self, NM(2211), SITE(78392)), NM(95), SITE(78393)), Value(0.2)), 1)) && less(x_54490, Value((num(get(get(self, NM(2211), SITE(78394)), NM(96), SITE(78395))) - 0.2)), 0)));
}
// function 29634
Value w8318(const Call& c) { (void)c;     Value a2_54495 = c[0]; 
return get(a2_54495, NM(977), SITE(78401));
}
// function 31220
static Sleeper g8424(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_54893 = c.fn->held_()[0]; const Value kind3_54892 = c.fn->held_()[1]; Value S37_54894 = c[0]; 
Value n3_54895 = (equal(Value(kindOf(get(o_54893, NM(115), SITE(79795)))), TX(111)) ? ({ const Value t117446 = o_54893; ({ const Value t117447[] = {S37_54894}; invoke(t117446, NM(115), SITE(79793), t117447, uint32_t(1)); }); }) : ({ const Value t117448 = get(o_54893, NM(115), SITE(79794)); truthy(t117448) ? t117448 : Value(1.0); })); Value s2_54896 = ({ const Value t117449 = S37_54894; ({ const Value t117450[] = {Value((-1.0)), Value(1.0)}; invoke(t117449, NM(919), SITE(79796), t117450, uint32_t(2)); }); }); const Value t117451 = listOf(get(S37_54894, NM(322), SITE(79797))); Value a2_54897 = element(t117451, 0.0); Value b_54898 = element(t117451, 1.0); Value l_54899 = Value(array());
{ double i_54903 = 0.0;
for (; less(Value(i_54903), n3_54895, 0); (i_54903 = (i_54903 + 1.0))) {
{
Value c2_54904 = ({ const Value t117453 = S37_54894; ({ const Value t117454[] = {(truthy(({ const Value t117457 = global(NM(154), SITE(79799)); ({ const Value t117458[] = {kind3_54892}; invoke(t117457, NM(1467), SITE(79800), t117458, uint32_t(1)); }); })) ? ({ const Value t117455 = S37_54894; ({ const Value t117456[] = {kind3_54892}; invoke(t117455, NM(919), SITE(79798), t117456, uint32_t(1)); }); }) : kind3_54892), null, ({ Obj* t117459 = object(5); t117459->put(NM(7), (less(s2_54896, Value(0.0), 1) ? Value(({ double t117462 = (num(a2_54897) - 1.0); (t117462 - ({ double t117461 = i_54903; (t117461 * num(({ const Value t117460 = get(o_54893, NM(303), SITE(79801)); truthy(t117460) ? t117460 : Value(1.2); }))); })); })) : ({ Value t117465 = add(b_54898, Value(1.0)); add(t117465, Value(({ double t117464 = i_54903; (t117464 * num(({ const Value t117463 = get(o_54893, NM(303), SITE(79802)); truthy(t117463) ? t117463 : Value(1.2); }))); }))); }))); t117459->put(NM(108), ({ Value t117468 = get(S37_54894, NM(108), SITE(79803)); add(t117468, ({ const Value t117466 = S37_54894; ({ const Value t117467[] = {Value((-0.25)), Value(0.25)}; invoke(t117466, NM(115), SITE(79804), t117467, uint32_t(2)); }); })); })); t117459->put(NM(135), Value(({ Value t117472 = ({ const Value t117469 = S37_54894; ({ const Value t117470[] = {Value(0.9), Value(1.1)}; invoke(t117469, NM(115), SITE(79805), t117470, uint32_t(2)); }); }); (num(t117472) * (truthy(({ const double t117471 = i_54903; !truthy(t117471) ? Value(t117471) : get(o_54893, NM(834), SITE(79806)); })) ? 0.6 : 1.0)); }))); copyInto(t117459, ({ const Value t117475 = get(o_54893, NM(173), SITE(79807)); !truthy(t117475) ? t117475 : made(SHAPE(493), {({ const Value t117473 = S37_54894; ({ const Value t117474[] = {get(o_54893, NM(173), SITE(79808))}; invoke(t117473, NM(919), SITE(79809), t117474, uint32_t(1)); }); })}); })); copyInto(t117459, ({ const Value t117476 = get(o_54893, NM(757), SITE(79810)); !truthy(t117476) ? t117476 : made(SHAPE(1431), {get(o_54893, NM(757), SITE(79811))}); })); Value{t117459}; })}; invoke(t117453, NM(921), SITE(79812), t117454, uint32_t(3)); }); });
(void)({ const Value t117477 = s2_54896; set(c2_54904, NM(114), t117477, SITE(79813)); t117477; });
(void)({ const Value t117478 = l_54899; ({ const Value t117479[] = {c2_54904}; invoke(t117478, NM(2), SITE(79814), t117479, uint32_t(1)); }); });
}
} }
Value v_54900 = ({ const Value t117480 = get(o_54893, NM(167), SITE(79815)); truthy(t117480) ? t117480 : Value(0.8); }); double gap3_54901 = ({ Value t117484 = ({ const Value t117481 = get(o_54893, NM(303), SITE(79816)); truthy(t117481) ? t117481 : Value(1.1); }); Jmax(num(t117484), ((2.0 * num(({ const Value t117482 = S37_54894; ({ const Value t117483[] = {element(l_54899, 0.0)}; invoke(t117482, NM(345), SITE(79817), t117483, uint32_t(1)); }); }))) + 0.35)); });
(void)({ const Value t117485 = l_54899; ({ const Value t117486[] = {Value(function(w8425, "", 2, {s2_54896, a2_54897, Value(gap3_54901), b_54898}, 2))}; invoke(t117485, NM(21), SITE(79818), t117486, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t117487 = S37_54894; ({ Arr* t117488 = array(1); spread(t117488, ({ const Value t117489 = l_54899; ({ const Value t117490[] = {Value(function(w8426, "", 2, {S37_54894, s2_54896, Value(gap3_54901), v_54900}, 2))}; invoke(t117489, NM(16), SITE(79819), t117490, uint32_t(1)); }); })); const Value t117488r = invoke(t117487, NM(270), SITE(79820), t117488->a, uint32_t(t117488->n)); keep(t117488); t117488r; }); })});
if (truthy(get(o_54893, NM(902), SITE(79821)))) {
(void)({ const Value t117491 = S37_54894; ({ const Value t117492[] = {({ const Value t117493 = S37_54894; ({ const Value t117494[] = {get(o_54893, NM(902), SITE(79822))}; invoke(t117493, NM(919), SITE(79823), t117494, uint32_t(1)); }); }), ({ const Value t117495 = get(o_54893, NM(903), SITE(79824)); truthy(t117495) ? t117495 : Value((-20.0)); }), element(l_54899, 0.0)}; invoke(t117491, NM(902), SITE(79825), t117492, uint32_t(3)); }); });
}
{ double r_54909 = 0.0;
for (; ({ double t117498 = r_54909; less(Value(t117498), ({ const Value t117497 = get(o_54893, NM(914), SITE(79826)); truthy(t117497) ? t117497 : Value(3.0); }), 0); }); (r_54909 = (r_54909 + 1.0))) {
{
(void)(co_await Each{({ const Value t117499 = S37_54894; ({ Arr* t117500 = array(1); spread(t117500, ({ const Value t117501 = l_54899; ({ const Value t117502[] = {Value(function(w8427, "", 1, {S37_54894, v_54900}, 2))}; invoke(t117501, NM(16), SITE(79827), t117502, uint32_t(1)); }); })); const Value t117500r = invoke(t117499, NM(270), SITE(79828), t117500->a, uint32_t(t117500->n)); keep(t117500); t117500r; }); })});
if (truthy(({ const bool t117503 = less(get(get(S37_54894, NM(939), SITE(79829)), NM(947), SITE(79830)), Value(0.5), 1); t117503 ? Value(t117503) : get(get(S37_54894, NM(939), SITE(79831)), NM(787), SITE(79832)); }))) {
{
if (truthy(get(o_54893, NM(902), SITE(79833)))) {
(void)({ const Value t117504 = S37_54894; ({ const Value t117505[] = {({ const Value t117506 = S37_54894; ({ const Value t117507[] = {get(o_54893, NM(902), SITE(79834))}; invoke(t117506, NM(919), SITE(79835), t117507, uint32_t(1)); }); }), ({ const Value t117508 = get(o_54893, NM(903), SITE(79836)); truthy(t117508) ? t117508 : Value((-18.0)); }), element(l_54899, 0.0)}; invoke(t117504, NM(902), SITE(79837), t117505, uint32_t(3)); }); });
}
break;
}
}
}
} }
Value scared_54902 = ({ const bool t117509 = less(get(get(S37_54894, NM(939), SITE(79838)), NM(947), SITE(79839)), Value(0.5), 1); t117509 ? Value(t117509) : get(get(S37_54894, NM(939), SITE(79840)), NM(787), SITE(79841)); });
(void)(co_await Each{({ const Value t117510 = S37_54894; ({ Arr* t117511 = array(1); spread(t117511, ({ const Value t117512 = l_54899; ({ const Value t117513[] = {Value(function(w8429, "", 2, {S37_54894, s2_54896, scared_54902, v_54900}, 2))}; invoke(t117512, NM(16), SITE(79842), t117513, uint32_t(1)); }); })); const Value t117511r = invoke(t117510, NM(270), SITE(79843), t117511->a, uint32_t(t117511->n)); keep(t117511); t117511r; }); })});
co_return undefined;
}
Value w8424(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8424(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36068
static Sleeper g8550(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55245 = c[0]; 
Value s2_55246 = ({ const Value t119623 = S37_55245; ({ const Value t119624[] = {Value((-1.0)), Value(1.0)}; invoke(t119623, NM(919), SITE(81346), t119624, uint32_t(2)); }); }); const Value t119625 = listOf(get(S37_55245, NM(322), SITE(81347))); Value a2_55247 = element(t119625, 0.0); Value b_55248 = element(t119625, 1.0); Value c2_55249 = ({ const Value t119626 = S37_55245; ({ const Value t119627[] = {TX(910), null, made(SHAPE(197), {(less(s2_55246, Value(0.0), 0) ? add(b_55248, Value(1.0)) : Value((num(a2_55247) - 1.0))), get(S37_55245, NM(108), SITE(81348))})}; invoke(t119626, NM(921), SITE(81349), t119627, uint32_t(3)); }); });
(void)({ const Value t119628 = s2_55246; set(c2_55249, NM(114), t119628, SITE(81350)); t119628; });
(void)(co_await Each{({ const Value t119629 = c2_55249; ({ const Value t119630[] = {get(S37_55245, NM(7), SITE(81351)), get(S37_55245, NM(108), SITE(81352)), made(SHAPE(181), {Value(0.6)})}; invoke(t119629, NM(918), SITE(81353), t119630, uint32_t(3)); }); })});
if (truthy(({ const Value t119631 = S37_55245; ({ const Value t119632[] = {Value(0.5)}; invoke(t119631, NM(221), SITE(81354), t119632, uint32_t(1)); }); }))) {
(void)({ const Value t119633 = S37_55245; ({ const Value t119634[] = {TX(6743), Value((-22.0)), c2_55249}; invoke(t119633, NM(902), SITE(81355), t119634, uint32_t(3)); }); });
}
(void)({ const Value t119635 = TX(1270); set(c2_55249, NM(946), t119635, SITE(81356)); t119635; });
{ double i_55250 = 0.0;
for (; (i_55250 < 4.0); (i_55250 = (i_55250 + 1.0))) {
{
(void)({ const double t119637 = (truthy(double(i32(i_55250) & i32(1.0))) ? 1.0 : 0.0); set(c2_55249, NM(761), Value(t119637), SITE(81357)); t119637; });
(void)(co_await Each{({ const Value t119638 = S37_55245; ({ const Value t119639[] = {({ const Value t119640 = S37_55245; ({ const Value t119641[] = {Value(2.0), Value(5.0)}; invoke(t119640, NM(115), SITE(81358), t119641, uint32_t(2)); }); })}; invoke(t119638, NM(856), SITE(81359), t119639, uint32_t(1)); }); })});
}
} }
if (less(get(get(S37_55245, NM(939), SITE(81360)), NM(947), SITE(81361)), Value(0.5), 1)) {
(void)({ const Value t119642 = S37_55245; ({ const Value t119643[] = {TX(1132), Value((-20.0)), c2_55249}; invoke(t119642, NM(902), SITE(81362), t119643, uint32_t(3)); }); });
}
(void)({ const double t119644 = 0.0; set(c2_55249, NM(761), Value(t119644), SITE(81363)); t119644; });
(void)({ const Value t119645 = TX(910); set(c2_55249, NM(946), t119645, SITE(81364)); t119645; });
(void)(co_await Each{({ const Value t119646 = c2_55249; ({ const Value t119647[] = {(less(s2_55246, Value(0.0), 0) ? Value((num(element(get(S37_55245, NM(322), SITE(81365)), 0.0)) - 1.0)) : add(element(get(S37_55245, NM(322), SITE(81366)), 1.0), Value(1.0))), get(S37_55245, NM(108), SITE(81367)), made(SHAPE(181), {Value((truthy(({ const Value t119648 = S37_55245; ({ const Value t119649[] = {Value(0.3)}; invoke(t119648, NM(221), SITE(81368), t119649, uint32_t(1)); }); })) ? 3.0 : 0.7))})}; invoke(t119646, NM(918), SITE(81369), t119647, uint32_t(3)); }); })});
(void)({ const bool t119650 = true; set(c2_55249, NM(928), Value(t119650), SITE(81370)); t119650; });
co_return undefined;
}
Value w8550(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8550(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36329
static Sleeper g8576(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55317 = c[0]; 
Value s2_55318 = ({ const Value t120157 = S37_55317; ({ const Value t120158[] = {TX(12), TX(9)}; invoke(t120157, NM(919), SITE(81725), t120158, uint32_t(2)); }); }); Value a2_55319 = ({ const Value t120159 = S37_55317; ({ const Value t120160[] = {({ const Value t120161 = S37_55317; ({ const Value t120162[] = {TX(912), TX(886), TX(672)}; invoke(t120161, NM(919), SITE(81726), t120162, uint32_t(3)); }); }), s2_55318}; invoke(t120159, NM(920), SITE(81727), t120160, uint32_t(2)); }); });
(void)({ const Value t120163 = TX(151); set(a2_55319, NM(57), t120163, SITE(81728)); t120163; });
(void)({ const Value t120166 = ({ const Value t120164 = S37_55317; ({ const Value t120165[] = {TX(857), TX(74), TX(6745)}; invoke(t120164, NM(919), SITE(81729), t120165, uint32_t(3)); }); }); set(a2_55319, NM(149), t120166, SITE(81730)); t120166; });
(void)(co_await Each{({ const Value t120167 = a2_55319; ({ const Value t120168[] = {get(S37_55317, NM(7), SITE(81731)), get(S37_55317, NM(108), SITE(81732))}; invoke(t120167, NM(918), SITE(81733), t120168, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t120169 = a2_55319; ({ const Value t120170[] = {TX(59), Value(6.0), made(SHAPE(104), {TX(59)})}; invoke(t120169, NM(922), SITE(81734), t120170, uint32_t(3)); }); })});
if (truthy(({ const Value t120171 = S37_55317; ({ const Value t120172[] = {Value(0.3)}; invoke(t120171, NM(221), SITE(81735), t120172, uint32_t(1)); }); }))) {
{
Value c2_55320 = ({ const Value t120173 = S37_55317; ({ const Value t120174[] = {TX(151), add(get(S37_55317, NM(7), SITE(81736)), Value(0.4)), get(S37_55317, NM(108), SITE(81737))}; invoke(t120173, NM(927), SITE(81738), t120174, uint32_t(3)); }); });
(void)({ const Value t120175 = S37_55317; ({ const Value t120176[] = {TX(984), Value((-18.0)), c2_55320}; invoke(t120175, NM(902), SITE(81739), t120176, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t120177 = a2_55319; ({ const Value t120178[] = {TX(926), Value(1.6), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t120177, NM(922), SITE(81740), t120178, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t120179 = a2_55319; ({ const Value t120180[] = {TX(789), Value(4.0), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t120179, NM(922), SITE(81741), t120180, uint32_t(3)); }); })});
(void)({ const bool t120181 = true; set(c2_55320, NM(928), Value(t120181), SITE(81742)); t120181; });
}
}
(void)(co_await Each{({ const Value t120182 = a2_55319; ({ const Value t120183[] = {Value((equal(s2_55318, TX(12)) ? 1.0 : (-1.0)))}; invoke(t120182, NM(924), SITE(81743), t120183, uint32_t(1)); }); })});
co_return undefined;
}
Value w8576(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8576(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38037
Value w8734(const Call& c) { (void)c;     Value a2_55864 = c[0]; 
return ({ const Value t121819 = ({ const Value t121818 = get(a2_55864, NM(977), SITE(83226)); !truthy(t121818) ? t121818 : Value(!truthy(get(a2_55864, NM(928), SITE(83227)))); }); !truthy(t121819) ? t121819 : Value(less(get(a2_55864, NM(108), SITE(83228)), Value(24.95), 1)); });
}
// dark 38111
Value w8749(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55896 = c[0]; 
return add(TX(1341), ({ const Value t121917 = ({ const Value t121915 = ({ const Value t121914[] = {q2_55896}; call(G.hx4_1169, undefined, t121914, uint32_t(1)); }); ({ const Value t121916[] = {Value(function(w8750, "", 1, {}, 2))}; invoke(t121915, NM(16), SITE(83320), t121916, uint32_t(1)); }); }); ({ const Value t121918[] = {TX(2)}; invoke(t121917, NM(17), SITE(83321), t121918, uint32_t(1)); }); }));
}
// stool 38286
Value w8777(const Call& c) { Globals& G = *now_; (void)c;     Value K_56079 = c[0]; Value a2_56080 = c[1]; Value x_56081 = c[2]; Value y_56082 = c[3]; Value m3_56083 = c[4]; Value t_56084 = c[5]; Value line8_56085 = c[6]; 
Value P14_56086 = ({ const Value t122168[] = {K_56079, a2_56080, x_56081, y_56082, m3_56083, line8_56085}; call(G.pen2_1186, undefined, t122168, uint32_t(6)); });
(void)({ const Value t122169 = P14_56086; ({ const Value t122170[] = {listed({listed({Value((-0.17)), Value(0.4)}), listed({Value(0.17), Value(0.4)}), listed({Value(0.21), Value(0.0)}), listed({Value((-0.21)), Value(0.0)})}), ({ const Value t122171[] = {({ const Value t122172 = get(a2_56080, NM(149), SITE(83438)); truthy(t122172) ? t122172 : TX(829); })}; call(t_56084, undefined, t122171, uint32_t(1)); })}; invoke(t122169, NM(278), SITE(83439), t122170, uint32_t(2)); }); });
return undefined;
}
// sign 38355
Value w8797(const Call& c) { Globals& G = *now_; (void)c;     Value K_56233 = c[0]; Value a2_56234 = c[1]; Value x_56235 = c[2]; Value y_56236 = c[3]; Value m3_56237 = c[4]; Value t_56238 = c[5]; Value line8_56239 = c[6]; 
Value P14_56240 = ({ const Value t122300[] = {K_56233, a2_56234, x_56235, y_56236, m3_56237, line8_56239}; call(G.pen2_1186, undefined, t122300, uint32_t(6)); });
(void)({ const Value t122301 = P14_56240; ({ const Value t122302[] = {listed({listed({Value((-0.35)), Value(0.0)}), listed({Value((-0.2)), Value(0.95)}), listed({Value(0.2), Value(0.95)}), listed({Value(0.35), Value(0.0)})}), ({ const Value t122303[] = {TX(6812)}; call(t_56238, undefined, t122303, uint32_t(1)); })}; invoke(t122301, NM(278), SITE(83487), t122302, uint32_t(2)); }); });
(void)({ const Value t122304 = P14_56240; ({ const Value t122305[] = {Value((-0.2)), Value(0.35), Value(0.4), Value(0.45), ({ const Value t122306[] = {TX(6813)}; call(t_56238, undefined, t122306, uint32_t(1)); }), Value(false)}; invoke(t122304, NM(82), SITE(83488), t122305, uint32_t(6)); }); });
return undefined;
}
// blink 38508
Value w8813(const Call& c) { Globals& G = *now_; (void)c;     Value K_56371 = c[0]; Value a2_56372 = c[1]; Value x_56373 = c[2]; Value y_56374 = c[3]; Value m3_56375 = c[4]; 
if ((Jmod((num(get(K_56371, NM(123), SITE(83640))) * 2.4), 1.0) < 0.5)) {
{
Value P14_56376 = ({ const Value t122565[] = {K_56371, a2_56372, x_56373, y_56374, m3_56375}; call(G.pen2_1186, undefined, t122565, uint32_t(5)); });
for (Walk t122566(listed({Value((-num(({ const Value t122567 = get(a2_56372, NM(299), SITE(83641)); truthy(t122567) ? t122567 : Value(2.1); })))), ({ const Value t122568 = get(a2_56372, NM(299), SITE(83642)); truthy(t122568) ? t122568 : Value(2.1); })})); t122566.next();) { Value u_56377 = t122566.now();
(void)({ const Value t122569 = P14_56376; ({ const Value t122570[] = {u_56377, Value(0.7), Value(0.22), ({ const Value t122571 = K_56371; ({ const Value t122572[] = {listed({Value(255.0), Value(176.0), Value(60.0)}), Value(0.6)}; invoke(t122571, NM(233), SITE(83643), t122572, uint32_t(2)); }); }), Value(false)}; invoke(t122569, NM(231), SITE(83644), t122570, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 39942
Value w8878(const Call& c) { (void)c;   const Value K_56745 = c.fn->held_()[0]; const Value p_56752 = c.fn->held_()[1]; const Value q2_56751 = c.fn->held_()[2];   
return ({ const Value t123648 = K_56745; ({ const Value t123649[] = {get(p_56752, NM(135), SITE(84546)), get(q2_56751, NM(83), SITE(84547)), get(q2_56751, NM(108), SITE(84548)), get(p_56752, NM(112), SITE(84549))}; invoke(t123648, NM(946), SITE(84550), t123649, uint32_t(4)); }); });
}
// knobs 44635
Value w8963(const Call& c) { Globals& G = *now_; (void)c;     Value c2_57122 = c[0]; Value R3_57123 = c[1]; 
double n3_57124 = Jround(((G.TAU22_1286 * num(R3_57123)) / 4.6)); double b_57125 = (num(R3_57123) - 1.5);
Box* l_57126 = box(element(G.TREAD_1312, R3_57123));
if (!truthy(l_57126->v)) {
{
(void)(l_57126->v = ({ Value t124337 = G.TREAD_1312; ({ const Value t124336 = Value(array()); put(t124337, R3_57123, t124336); t124336; }); }));
{ double i_57127 = 0.0;
for (; (i_57127 < n3_57124); (i_57127 = (i_57127 + 1.0))) {
{
double t_57128 = (({ double t124339 = i_57127; (t124339 * G.TAU22_1286); }) / n3_57124);
(void)f8964(Value(b_57125), (-1.45), l_57126, t_57128, R3_57123);
(void)f8964(R3_57123, (-1.15), l_57126, t_57128, R3_57123);
(void)f8964(R3_57123, 1.15, l_57126, t_57128, R3_57123);
(void)f8964(Value(b_57125), 1.45, l_57126, t_57128, R3_57123);
}
} }
}
}
(void)({ const Value t124340 = l_57126->v; ({ const Value t124341[] = {Value(function(w8965, "", 2, {c2_57122}, 2))}; invoke(t124340, NM(21), SITE(84872), t124341, uint32_t(1)); }); });
(void)({ const Value t124342 = c2_57122; invoke(t124342, NM(164), SITE(84873), nullptr, uint32_t(0)); });
return undefined;
}
// engine 46173
Value w9057(const Call& c) { Globals& G = *now_; (void)c;      
return G.engine_6156;
}
// h4 46357
Value w9123(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_57357 = c.fn->held_()[0];  Value e_57363 = c[0]; 
return ({ const Value t124869 = self; ({ const Value t124870[] = {add(Value(40.0), e_57363), get(k_57357, NM(110), SITE(85221))}; invoke(t124869, NM(182), SITE(85222), t124870, uint32_t(2)); }); });
}
// function 46528
Value w9161(const Call& c) { Globals& G = *now_; (void)c;   const Value k0_57413 = c.fn->held_()[0];  Value v_57552 = c[0]; Value i_57553 = c[1]; 
return ({ const Value t125230[] = {Value((num(v_57552) / num(element(get(k0_57413, NM(291), SITE(85356)), i_57553)))), Value(0.5), Value(1.08)}; call(G.clamp4_222, undefined, t125230, uint32_t(3)); });
}
// join 46767
Value w9207(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57778 = c[0]; Value b_57779 = c[1]; Value k_57780 = c[2]; 
Value h4_57781 = ({ const Value t125566[] = {Value((0.5 + ((0.5 * (num(a2_57778) - num(b_57779))) / num(k_57780))))}; call(G.clamp4_222, undefined, t125566, uint32_t(1)); });
return ({ Value t125568 = add(b_57779, Value(((num(a2_57778) - num(b_57779)) * num(h4_57781)))); add(t125568, Value(({ double t125567 = (num(k_57780) * num(h4_57781)); (t125567 * (1.0 - num(h4_57781))); }))); });
}
// function 47822
Value w9267(const Call& c) { (void)c;     const Value t126321 = listOf(c[0]); Value z_58348 = element(t126321, 0.0); Value gap3_58349 = element(t126321, 1.0); Value w_58350 = element(t126321, 2.0); 
return made(SHAPE(1533), {TX(6929), z_58348, gap3_58349, w_58350, Value(0.2), Value(0.8), listed({Value(2700.0), Value(3500.0)}), Value(0.0), Value(0.95)});
}
// function 48599
Value w9297(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_58516 = c[0]; Value s2_58517 = c[1]; Value t_58518 = c[2]; 
return ({ const Value t126873 = self; ({ const Value t126874[] = {o_58516, s2_58517, t_58518}; invoke(t126873, NM(490), SITE(86133), t126874, uint32_t(3)); }); });
}
// tell 49063
Value w9330(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_58694 = c[0]; Value t127644 = c[1]; if (t127644.undef()) t127644 = Value(object()); const Value t127645 = t127644; needObject(t127645); Value t127646 = get(t127645, NM(249), SITE(86833)); if (t127646.undef()) t127646 = Value(0.0); Value roof4_58695 = t127646; Value t127647 = get(t127645, NM(2778), SITE(86834)); if (t127647.undef()) t127647 = Value(false); Value easy2_58696 = t127647; Value volume_58697 = get(t127645, NM(2329), SITE(86835)); Value t127648 = get(t127645, NM(2168), SITE(86836)); if (t127648.undef()) t127648 = null; Value as_58698 = t127648; 
Value o_58699 = ({ const Value t127649 = as_58698; truthy(t127649) ? t127649 : get(self, NM(1271), SITE(86837)); });
if (!truthy(o_58699)) {
return undefined;
}
Value g_58700 = (truthy(as_58698) ? Value(0.0) : ({ const Value t127650 = self; invoke(t127650, NM(2913), SITE(86838), nullptr, uint32_t(0)); })); Value L3_58701 = listed({listed({Value(90.0), Value(({ Value t127652 = ({ const Value t127651 = get(o_58699, NM(2906), SITE(86839)); truthy(t127651) ? t127651 : Value(0.0); }); (num(t127652) * (1.0 - (0.45 * num(g_58700)))); })), Value(0.01)}), listed({Value(91.0), Value(({ Value t127654 = ({ const Value t127653 = get(o_58699, NM(2879), SITE(86840)); truthy(t127653) ? t127653 : Value(0.0); }); (num(t127654) * (1.0 - (0.8 * num(g_58700)))); })), Value(0.01)}), listed({Value(92.0), ({ const Value t127655 = (truthy(as_58698) ? get(as_58698, NM(1857), SITE(86841)) : get(self, NM(2909), SITE(86842))); truthy(t127655) ? t127655 : Value(0.0); }), Value(0.04)}), listed({Value(93.0), Value(({ Value t127658 = ({ const Value t127656 = get(o_58699, NM(103), SITE(86843)); truthy(t127656) ? t127656 : Value(0.0); }); (num(t127658) * (1.0 - num(({ const Value t127657 = get(o_58699, NM(889), SITE(86844)); truthy(t127657) ? t127657 : Value(0.0); })))); })), Value(0.01)}), listed({Value(94.0), ({ const Value t127659 = get(o_58699, NM(1255), SITE(86845)); truthy(t127659) ? t127659 : Value(0.0); }), Value(0.01)}), listed({Value(95.0), ({ const Value t127660 = get(o_58699, NM(189), SITE(86846)); truthy(t127660) ? t127660 : Value(0.0); }), Value(0.01)}), listed({Value(96.0), ({ const Value t127661 = get(o_58699, NM(84), SITE(86847)); truthy(t127661) ? t127661 : Value(0.0); }), Value(0.3)}), listed({Value(97.0), ({ const Value t127662[] = {Value(({ Value t127666 = ({ const Value t127663 = get(o_58699, NM(1256), SITE(86848)); truthy(t127663) ? t127663 : Value(0.0); }); (num(t127666) * num(({ const Value t127664[] = {Value((num(({ const Value t127665 = get(o_58699, NM(319), SITE(86849)); truthy(t127665) ? t127665 : Value(0.0); })) / 12.0)), Value(0.0), Value(1.6)}; call(G.clamp4_222, undefined, t127664, uint32_t(3)); }))); }))}; call(G.clamp4_222, undefined, t127662, uint32_t(1)); }), Value(0.02)}), listed({Value(99.0), (truthy(get(o_58699, NM(453), SITE(86850))) ? Value(1.0) : roof4_58695), Value(0.02)}), listed({Value(100.0), Value((truthy(easy2_58696) ? 0.5 : 1.0)), Value(0.01)}), listed({Value(101.0), (truthy(as_58698) ? Value(0.0) : ({ const Value t127667 = self; invoke(t127667, NM(2912), SITE(86851), nullptr, uint32_t(0)); })), Value(0.01)}), listed({Value(104.0), Value(({ Value t127670 = ({ const Value t127668 = get(o_58699, NM(103), SITE(86852)); truthy(t127668) ? t127668 : Value(0.0); }); (num(t127670) * num(({ const Value t127669 = get(o_58699, NM(889), SITE(86853)); truthy(t127669) ? t127669 : Value(0.0); }))); })), Value(0.01)}), listed({Value(105.0), (truthy(get(self, NM(276), SITE(86855))) ? Value(0.0) : ({ const Value t127671 = get(o_58699, NM(319), SITE(86854)); truthy(t127671) ? t127671 : Value(0.0); })), Value(0.3)}), listed({Value(106.0), (truthy(as_58698) ? Value(0.0) : ({ const Value t127672 = get(self, NM(2316), SITE(86856)); truthy(t127672) ? t127672 : Value(0.0); })), Value(0.01)}), listed({Value(107.0), (truthy(as_58698) ? Value(0.0) : ({ const Value t127673 = get(self, NM(2910), SITE(86857)); truthy(t127673) ? t127673 : Value(0.0); })), Value(0.04)})});
if (truthy(as_58698)) {
(void)({ const Value t127674 = L3_58701; ({ const Value t127675[] = {listed({Value(102.0), ({ const Value t127676 = get(as_58698, NM(541), SITE(86858)); truthy(t127676) ? t127676 : Value(0.0); }), Value(0.3)}), listed({Value(103.0), ({ const Value t127677 = get(as_58698, NM(490), SITE(86859)); !t127677.none() ? t127677 : Value(20.0); }), Value(0.5)})}; invoke(t127674, NM(2), SITE(86860), t127675, uint32_t(2)); }); });
}
if (!equal(volume_58697, ({ 0.0; undefined; }))) {
(void)({ const Value t127678 = L3_58701; ({ const Value t127679[] = {listed({Value(98.0), volume_58697, Value(0.01)})}; invoke(t127678, NM(2), SITE(86861), t127679, uint32_t(1)); }); });
}
for (Walk t127680(L3_58701); t127680.next();) { const Value t127681 = listOf(t127680.now()); Value k_58702 = element(t127681, 0.0); Value v_58703 = element(t127681, 1.0); Value e_58704 = element(t127681, 2.0);
if (((({ Value t127682 = element(G.TOLD2_1464, k_58702); equal(t127682, ({ 0.0; undefined; })); }) || less(Value(std::fabs((num(element(G.TOLD2_1464, k_58702)) - num(v_58703)))), e_58704, 3)) || (equal(v_58703, Value(0.0)) && !equal(element(G.TOLD2_1464, k_58702), Value(0.0))))) {
{
(void)({ const Value t127683 = v_58703; put(G.TOLD2_1464, k_58702, t127683); t127683; });
(void)({ const Value t127684[] = {k_58702, Value(num(({ const Value t127685 = v_58703; ({ const Value t127686[] = {Value(3.0)}; invoke(t127685, NM(174), SITE(86862), t127686, uint32_t(1)); }); })))}; call(send2_58694, undefined, t127684, uint32_t(2)); });
}
}
}
return undefined;
}
// function 49621
Value w9382(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value c2_58894 = c.fn->held_()[0]; const double blow3_58905 = num(c.fn->held_()[1]); const Value wh_58908 = c.fn->held_()[2]; const Value q2_58898 = c.fn->held_()[3]; const Value L3_58896 = c.fn->held_()[4]; const Value h4_58901 = c.fn->held_()[5]; const Value time_58897 = c.fn->held_()[6]; const Value P14_58899 = c.fn->held_()[7]; const Value K_58890 = c.fn->held_()[8]; const Value st4_58902 = c.fn->held_()[9];   
(void)({ const Value t128412 = c2_58894; invoke(t128412, NM(159), SITE(87435), nullptr, uint32_t(0)); });
(void)({ const Value t128413 = c2_58894; ({ const Value t128414[] = {Value((-3.0)), Value(0.0)}; invoke(t128413, NM(166), SITE(87436), t128414, uint32_t(2)); }); });
(void)({ const Value t128415 = c2_58894; ({ const Value t128416[] = {Value((-3.0)), Value(1.95)}; invoke(t128415, NM(165), SITE(87437), t128416, uint32_t(2)); }); });
(void)({ const Value t128417 = c2_58894; ({ const Value t128418[] = {Value(3.0), Value(0.0)}; invoke(t128417, NM(166), SITE(87438), t128418, uint32_t(2)); }); });
(void)({ const Value t128419 = c2_58894; ({ const Value t128420[] = {Value(3.0), Value(1.95)}; invoke(t128419, NM(165), SITE(87439), t128420, uint32_t(2)); }); });
(void)({ const Value t128421 = c2_58894; ({ const Value t128422[] = {Value((-3.0)), Value(1.9)}; invoke(t128421, NM(166), SITE(87440), t128422, uint32_t(2)); }); });
(void)({ const Value t128423 = c2_58894; ({ const Value t128424[] = {Value(0.0), Value((1.68 + (0.1 * std::fabs(blow3_58905)))), Value(3.0), Value(1.9)}; invoke(t128423, NM(212), SITE(87441), t128424, uint32_t(4)); }); });
(void)({ const Value t128425 = c2_58894; invoke(t128425, NM(163), SITE(87442), nullptr, uint32_t(0)); });
double hung3_58923 = ({ double t128429 = ({ double t128428 = (1.0 - num(wh_58908)); (t128428 * (1.0 - ({ Value t128427 = ({ const Value t128426[] = {get(q2_58898, NM(103), SITE(87443)), Value(0.15), Value(0.35)}; call(G.ease_225, undefined, t128426, uint32_t(3)); }); (num(t128427) * f9380(0.1, 0.25, undefined, st4_58902)); }))); }); (t128429 * f9380(0.6, 0.9, get(L3_58896, NM(203), SITE(87444)), st4_58902)); });
if ((hung3_58923 < 0.02)) {
return undefined;
}
double n3_58924 = 5.0; double last4_58925 = double(i32((num(({ const Value t128430[] = {Value(3.0)}; call(h4_58901, undefined, t128430, uint32_t(1)); })) * n3_58924)) | i32(0.0));
{ double j_58926 = 0.0;
for (; (j_58926 < n3_58924); (j_58926 = (j_58926 + 1.0))) {
{
Value k_58927 = ((j_58926 == last4_58925) ? Value(3.0) : ({ Value t128434 = listed({Value(0.0), Value(1.0), Value(4.0), Value(2.0), Value(1.0)}); element(t128434, Jmod(({ double t128433 = j_58926; (t128433 + double(i32((num(({ const Value t128432[] = {Value(9.0)}; call(h4_58901, undefined, t128432, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), 5.0)); })); double gone2_58928 = ((j_58926 == last4_58925) ? 1.4 : (0.3 + (0.5 * num(({ const Value t128435[] = {Value((20.0 + j_58926))}; call(h4_58901, undefined, t128435, uint32_t(1)); })))));
double a__58929 = (hung3_58923 * f9380((gone2_58928 - 0.05), gone2_58928, undefined, st4_58902));
if ((a__58929 < 0.02)) {
continue;
}
double X_58930 = ((-2.2) + (j_58926 * 1.1));
(void)({ const Value t128436 = c2_58894; invoke(t128436, NM(31), SITE(87445), nullptr, uint32_t(0)); });
(void)({ const double t128437 = a__58929; set(c2_58894, NM(45), Value(t128437), SITE(87446)); t128437; });
(void)({ const Value t128438 = c2_58894; ({ const Value t128439[] = {Value(X_58930), Value((1.76 + (0.02 * Jpow((j_58926 - 2.0), 2.0))))}; invoke(t128438, NM(180), SITE(87447), t128439, uint32_t(2)); }); });
double a2_58931 = ({ double t128442 = (blow3_58905 * (1.25 + (0.2 * std::sin(({ double t128440 = (num(time_58897) * 5.0); (t128440 + j_58926); }))))); (t128442 + (0.06 * std::sin(({ double t128441 = (num(time_58897) * 1.3); (t128441 + j_58926); })))); });
(void)({ const Value t128443 = c2_58894; ({ const Value t128444[] = {({ const Value t128445[] = {Value(a2_58931), Value((-1.7)), Value(1.7)}; call(G.clamp4_222, undefined, t128445, uint32_t(3)); })}; invoke(t128443, NM(556), SITE(87448), t128444, uint32_t(1)); }); });
(void)({ const Value t128446 = c2_58894; ({ const Value t128447[] = {Value((equal(k_58927, Value(0.0)) ? 0.62 : 0.85)), Value(0.85)}; invoke(t128446, NM(155), SITE(87449), t128447, uint32_t(2)); }); });
(void)({ const Value t128448 = self; ({ const Value t128449[] = {c2_58894, P14_58899, k_58927, Value((std::sin(num(({ Value t128452 = (truthy(get(K_58890, NM(363), SITE(87451))) ? ({ const Value t128450 = K_58890; ({ const Value t128451[] = {TX(6961), Value((3.0 + (8.0 * std::fabs(blow3_58905))))}; invoke(t128450, NM(363), SITE(87450), t128451, uint32_t(2)); }); }) : Value((num(time_58897) * 5.0))); add(t128452, Value((j_58926 * 2.0))); }))) * (0.25 + (0.75 * std::fabs(blow3_58905))))), Value((std::sin(({ double t128453 = (num(time_58897) * 4.4); (t128453 + j_58926); })) * std::fabs(blow3_58905)))}; invoke(t128448, NM(2921), SITE(87452), t128449, uint32_t(5)); }); });
(void)({ const Value t128454 = c2_58894; invoke(t128454, NM(38), SITE(87453), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// swarm 50053
Value w9418(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[13];  const double dusty2_59104 = num(c.fn->held_()[0]); const Value css12_59080 = c.fn->held_()[1]; const Value mixc16_59081 = c.fn->held_()[2]; const Value L3_59082 = c.fn->held_()[3]; const Value air_59096 = c.fn->held_()[4]; const Value c2_59079 = c.fn->held_()[5]; const Value time_59084 = c.fn->held_()[6]; const Value q2_59078 = c.fn->held_()[7]; const double slim4_59093 = num(c.fn->held_()[8]); const double m3_59087 = num(c.fn->held_()[9]); const Value K_59077 = c.fn->held_()[10]; const Value z_59086 = c.fn->held_()[11]; const Value G16_59088 = c.fn->held_()[12];  Value front6_59118 = c[0]; 
if ((dusty2_59104 < 0.05)) {
return undefined;
}
double n3_59119 = Jround(((34.0 * num(get(get(self, NM(167), SITE(88010)), NM(895), SITE(88011)))) + 8.0));
(void)({ const Value t129143 = ({ const Value t129141[] = {({ const Value t129142[] = {listed({Value(44.0), Value(40.0), Value(36.0)}), get(L3_59082, NM(274), SITE(88012)), Value((num(air_59096) * 0.6))}; call(mixc16_59081, undefined, t129142, uint32_t(3)); }), Value((0.95 * dusty2_59104))}; call(css12_59080, undefined, t129141, uint32_t(2)); }); set(c2_59079, NM(25), t129143, SITE(88013)); t129143; });
(void)({ const Value t129144 = c2_59079; invoke(t129144, NM(159), SITE(88014), nullptr, uint32_t(0)); });
{ double i_59120 = 0.0;
for (; (i_59120 < n3_59119); (i_59120 = (i_59120 + 1.0))) {
{
double w_59121 = (1.9 / (1.0 + (0.5 * num(({ const Value t129146[] = {Value(i_59120), Value(81.0)}; call(G.hash_226, undefined, t129146, uint32_t(2)); }))))); double a2_59122 = ({ double t129149 = (num(time_59084) * w_59121); (t129149 + ({ Value t129148 = ({ const Value t129147[] = {Value(i_59120), Value(82.0)}; call(G.hash_226, undefined, t129147, uint32_t(2)); }); (num(t129148) * G.TAU26_1471); })); }); bool F6_59123 = (std::sin(a2_59122) > 0.0);
if (!equal(Value(F6_59123), front6_59118)) {
continue;
}
double h4_59124 = ({ double t129152 = (150.0 * Jpow(num(({ const Value t129150[] = {Value(i_59120), Value(83.0)}; call(G.hash_226, undefined, t129150, uint32_t(2)); })), 1.7)); (t129152 + (12.0 * std::sin(({ double t129151 = (num(time_59084) * 0.8); (t129151 + i_59120); })))); }); double R3_59125 = (((({ Value t129154 = get(q2_59078, NM(126), SITE(88015)); (num(t129154) * (1.2 + (1.5 * num(({ const Value t129153[] = {Value(i_59120), Value(84.0)}; call(G.hash_226, undefined, t129153, uint32_t(2)); }))))); }) + (0.16 * h4_59124)) * slim4_59093) + 6.0); Value x_59126 = add(f9412(Value(h4_59124), K_59077, q2_59078, time_59084, z_59086), Value(((std::cos(a2_59122) * R3_59125) * m3_59087))); double y_59127 = (num(f9413(Value(h4_59124), K_59077, G16_59088, z_59086)) - (((std::sin(a2_59122) * R3_59125) * 0.16) * m3_59087)); double s2_59128 = Jmax(0.7, ({ double t129156 = ((1.2 + (3.0 * num(({ const Value t129155[] = {Value(i_59120), Value(85.0)}; call(G.hash_226, undefined, t129155, uint32_t(2)); })))) * m3_59087); (t129156 * (less(get(q2_59078, NM(108), SITE(88016)), Value(420.0), 0) ? 0.8 : 1.0)); })); double b_59129 = ({ double t129157 = (num(time_59084) * 5.0); (t129157 + i_59120); });
(void)({ const Value t129158 = c2_59079; ({ const Value t129159[] = {add(x_59126, Value((std::cos(b_59129) * s2_59128))), Value((y_59127 + (std::sin(b_59129) * s2_59128)))}; invoke(t129158, NM(166), SITE(88017), t129159, uint32_t(2)); }); });
(void)({ const Value t129160 = c2_59079; ({ const Value t129161[] = {Value((num(x_59126) - ((std::sin(b_59129) * s2_59128) * 0.4))), Value((y_59127 + ((std::cos(b_59129) * s2_59128) * 0.4)))}; invoke(t129160, NM(165), SITE(88018), t129161, uint32_t(2)); }); });
(void)({ const Value t129162 = c2_59079; ({ const Value t129163[] = {Value((num(x_59126) - (std::cos(b_59129) * s2_59128))), Value((y_59127 - (std::sin(b_59129) * s2_59128)))}; invoke(t129162, NM(165), SITE(88019), t129163, uint32_t(2)); }); });
(void)({ const Value t129164 = c2_59079; invoke(t129164, NM(164), SITE(88020), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t129165 = c2_59079; invoke(t129165, NM(161), SITE(88021), nullptr, uint32_t(0)); });
if (truthy(({ const Value t129166 = front6_59118; !truthy(t129166) ? t129166 : Value(less(get(q2_59078, NM(108), SITE(88022)), Value(460.0), 0)); }))) {
{
Value a2_59130 = ({ double t129167 = (num(time_59084) * 0.9); add(Value(t129167), get(q2_59078, NM(106), SITE(88023))); }); double F6_59131 = std::sin(num(a2_59130));
if ((F6_59131 > 0.0)) {
{
double h4_59132 = (34.0 + (18.0 * std::sin((num(time_59084) * 0.5)))); Value x_59133 = ({ Value t129168 = f9412(Value(h4_59132), K_59077, q2_59078, time_59084, z_59086); add(t129168, Value(((std::cos(num(a2_59130)) * ((num(get(q2_59078, NM(126), SITE(88024))) * 1.8) + 8.0)) * m3_59087))); }); double k_59134 = Jmax(3.4, (m3_59087 * 1.7));
(void)({ const Value t129169 = c2_59079; invoke(t129169, NM(31), SITE(88025), nullptr, uint32_t(0)); });
(void)({ const Value t129170 = c2_59079; ({ const Value t129171[] = {x_59133, Value((num(f9413(Value(h4_59132), K_59077, G16_59088, z_59086)) - ((F6_59131 * 5.0) * m3_59087)))}; invoke(t129170, NM(180), SITE(88026), t129171, uint32_t(2)); }); });
(void)({ const Value t129172 = c2_59079; ({ const Value t129173[] = {Value((0.4 * std::sin(num(time_59084))))}; invoke(t129172, NM(556), SITE(88027), t129173, uint32_t(1)); }); });
Value col_59135 = ({ const Value t129174[] = {({ const Value t129175[] = {listed({Value(120.0), Value(86.0), Value(64.0)}), get(L3_59082, NM(274), SITE(88028)), Value((num(air_59096) * 0.5))}; call(mixc16_59081, undefined, t129175, uint32_t(3)); })}; call(css12_59080, undefined, t129174, uint32_t(1)); });
(void)({ const Value t129176 = K_59077; ({ const Value t129177[] = {c2_59079, TX(451), Value(0.0), Value(k_59134), Value(k_59134), made(SHAPE(1560), {Value(((std::cos(num(a2_59130)) > 0.0) ? (-1.0) : 1.0)), time_59084, col_59135, col_59135, ({ const Value t129178[] = {({ const Value t129179[] = {listed({Value(214.0), Value(208.0), Value(196.0)}), get(L3_59082, NM(274), SITE(88029)), Value((num(air_59096) * 0.5))}; call(mixc16_59081, undefined, t129179, uint32_t(3)); })}; call(css12_59080, undefined, t129178, uint32_t(1)); }), ({ const Value t129180[] = {({ const Value t129181[] = {get(L3_59082, NM(48), SITE(88030)), get(L3_59082, NM(274), SITE(88031)), air_59096}; call(mixc16_59081, undefined, t129181, uint32_t(3)); }), Value(0.5)}; call(css12_59080, undefined, t129180, uint32_t(2)); }), time_59084, Value(0.5)})}; invoke(t129176, NM(1485), SITE(88032), t129177, uint32_t(6)); }); });
(void)({ const Value t129182 = c2_59079; invoke(t129182, NM(38), SITE(88033), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// function 51693
Value w9556(const Call& c) { Globals& G = *now_; (void)c;     Value p2_60299 = c[0]; 
{ double n3_60300 = 0.0;
for (; (n3_60300 < 4.0); (n3_60300 = (n3_60300 + 1.0))) {
(void)({ const Value t131415 = p2_60299; ({ const Value t131416[] = {Value(0.0), Value(0.0), Value(function(w9557, "", 1, {}, 2)), Value((({ double t131417 = n3_60300; (t131417 * G.TAU28_1488); }) / 4.0))}; invoke(t131415, NM(431), SITE(89750), t131416, uint32_t(4)); }); });
} }
return undefined;
}
// street 53936
Value w9713(const Call& c) { Globals& G = *now_; (void)c;     Value L3_60906 = c[0]; Value r_60907 = c[1]; 
return ({ const Value t132634[] = {({ const Value t132635[] = {get(L3_60906, NM(352), SITE(90464)), r_60907, Value((-0.4)), Value((-3.2)), Value(0.34)}; call(G.lampAt_1664, undefined, t132635, uint32_t(5)); })}; call(G.stutter_1666, undefined, t132634, uint32_t(1)); });
}
// function 54819
Value w9781(const Call& c) { (void)c;   const double top2_61281 = num(c.fn->held_()[0]);  Value q2_61292 = c[0]; 
return listed({Value((num(element(q2_61292, 0.0)) / top2_61281)), Value((num(element(q2_61292, 1.0)) / top2_61281)), Value((num(element(q2_61292, 2.0)) / top2_61281)), Value((num(element(q2_61292, 3.0)) / top2_61281)), element(q2_61292, 4.0)});
}
// lift6 59860
double f9853(Value x_61815, Value a2_61807, double flat10_61810, Value w_61808, Value h4_61809, Value i_61800) { Globals& G = *now_; 
double d_61816 = ({ double t134845 = Jmax(0.0, (std::fabs((num(x_61815) - num(a2_61807))) - flat10_61810)); (t134845 / (num(w_61808) - flat10_61810)); }); double n3_61817 = Jmin(1.0, (d_61816 * 6.0));
return ({ double t134847 = ((num(h4_61809) * (0.98 - (0.98 * Jpow(d_61816, 1.15)))) - 8.0); (t134847 + ((n3_61817 * (1.0 - d_61816)) * ((9.0 * num(({ const Value t134846[] = {get(i_61800, NM(106), SITE(91819)), add(a2_61807, Value(200.0)), Value((num(x_61815) / 13.0))}; call(G.noise_227, undefined, t134846, uint32_t(3)); }))) - 4.0))); });
}
// function 61466
Value w10041(const Call& c) { (void)c;   const Value l_62670 = c.fn->held_()[0]; const Value c2_62671 = c.fn->held_()[1]; const Value T4_62667 = c.fn->held_()[2];  const Value t136748 = listOf(c[0]); Value x_62676 = element(t136748, 0.0); Value y_62677 = element(t136748, 1.0); Value e_62678 = c[1]; 
if (truthy(e_62678)) {
{
const Value t136749 = listOf(element(l_62670, (num(e_62678) - 1.0))); Value a2_62679 = element(t136749, 0.0); Value b_62680 = element(t136749, 1.0);
(void)({ const Value t136750 = c2_62671; ({ const Value t136751[] = {Value((num(add(a2_62679, x_62676)) / 2.0)), Value(({ double t136752 = (num(add(b_62680, y_62677)) / 2.0); (t136752 + (0.3 * num(get(T4_62667, NM(235), SITE(93057))))); })), x_62676, y_62677}; invoke(t136750, NM(212), SITE(93058), t136751, uint32_t(4)); }); });
}
} else {
(void)({ const Value t136753 = c2_62671; ({ const Value t136754[] = {x_62676, y_62677}; invoke(t136753, NM(166), SITE(93059), t136754, uint32_t(2)); }); });
}
return undefined;
}
// framing 66284
Value w10441(const Call& c) { Globals& G = *now_; (void)c;     Value K_64621 = c[0]; Value i_64622 = c[1]; Value T4_64623 = c[2]; 
Value P14_64624 = ({ const Value t141479[] = {K_64621, T4_64623}; call(G.kit3_2042, undefined, t141479, uint32_t(2)); }); Value w_64625 = listed({Value(214.0), Value(176.0), Value(116.0)});
{ double h4_64626 = 0.0;
for (; (h4_64626 < 2.0); (h4_64626 = (h4_64626 + 1.0))) {
{
double a2_64627 = ((-22.0) + (h4_64626 * 24.0)); Value l_64628 = Value(array()); bool done2_64629 = ({ double t141481 = h4_64626; (t141481 == Jmod(num(get(i_64622, NM(106), SITE(95922))), 2.0)); });
if (done2_64629) {
{
(void)({ const Value t141482 = P14_64624; ({ const Value t141483[] = {Value(a2_64627), Value(0.0), Value(17.0), Value(5.8), listed({Value(212.0), Value(214.0), Value(206.0)})}; invoke(t141482, NM(82), SITE(95923), t141483, uint32_t(5)); }); });
(void)({ const Value t141484 = P14_64624; ({ const Value t141485[] = {Value((a2_64627 + 2.0)), Value(3.6), Value(4.0), Value(1.0), Value(3.8), Value(0.0), Value(1.4), Value(1.4), Value(1.0), made(SHAPE(1279), {Value(1.0), Value(0.0), listed({Value(58.0), Value(56.0), Value(54.0)})})}; invoke(t141484, NM(254), SITE(95924), t141485, uint32_t(10)); }); });
(void)({ const Value t141486 = P14_64624; ({ const Value t141487[] = {Value((a2_64627 + 10.0)), Value(0.0), Value(5.0), Value(2.3), listed({Value(70.0), Value(62.0), Value(56.0)})}; invoke(t141486, NM(82), SITE(95925), t141487, uint32_t(5)); }); });
(void)({ const Value t141488 = P14_64624; ({ const Value t141489[] = {TX(7769), Value((a2_64627 + 5.0)), Value(1.6), Value(1.1), listed({Value(120.0), Value(150.0), Value(170.0)})}; invoke(t141488, NM(37), SITE(95926), t141489, uint32_t(5)); }); });
}
} else {
{
{ double e_64631 = 0.0;
for (; (e_64631 <= 12.0); (e_64631 = (e_64631 + 1.0))) {
(void)({ const Value t141491 = l_64628; ({ const Value t141492[] = {listed({listed({Value((a2_64627 + (e_64631 * 1.4))), Value(0.0)}), listed({Value((a2_64627 + (e_64631 * 1.4))), Value(5.8)})})}; invoke(t141491, NM(2), SITE(95927), t141492, uint32_t(1)); }); });
} }
(void)({ const Value t141493 = l_64628; ({ const Value t141494[] = {listed({listed({Value(a2_64627), Value(2.9)}), listed({Value((a2_64627 + 17.0)), Value(2.9)})}), listed({listed({Value(a2_64627), Value(5.8)}), listed({Value((a2_64627 + 17.0)), Value(5.8)})}), listed({listed({Value(a2_64627), Value(0.0)}), listed({Value((a2_64627 + 1.4)), Value(2.9)})}), listed({listed({Value((a2_64627 + 15.4)), Value(2.9)}), listed({Value((a2_64627 + 17.0)), Value(0.0)})})}; invoke(t141493, NM(2), SITE(95928), t141494, uint32_t(4)); }); });
(void)({ const Value t141495 = P14_64624; ({ const Value t141496[] = {l_64628, w_64625, Value(Jmax(1.1, (0.14 * num(get(P14_64624, NM(235), SITE(95929))))))}; invoke(t141495, NM(246), SITE(95930), t141496, uint32_t(3)); }); });
}
}
Value t_64630 = Value(array());
{ double e_64632 = 0.0;
for (; (e_64632 <= 6.0); (e_64632 = (e_64632 + 1.0))) {
(void)({ const Value t141498 = t_64630; ({ const Value t141499[] = {listed({listed({Value((a2_64627 + (e_64632 * 1.4))), Value(5.8)}), listed({Value((a2_64627 + 8.5)), Value(9.2)}), listed({Value(((a2_64627 + 17.0) - (e_64632 * 1.4))), Value(5.8)})})}; invoke(t141498, NM(2), SITE(95931), t141499, uint32_t(1)); }); });
} }
(void)({ const Value t141500 = P14_64624; ({ const Value t141501[] = {t_64630, w_64625, Value(Jmax(1.0, (0.12 * num(get(P14_64624, NM(235), SITE(95932))))))}; invoke(t141500, NM(246), SITE(95933), t141501, uint32_t(3)); }); });
}
} }
(void)({ const Value t141502 = P14_64624; ({ const Value t141503[] = {Value(28.0), Value(0.0), Value(5.0), Value(1.2), w_64625}; invoke(t141502, NM(82), SITE(95934), t141503, uint32_t(5)); }); });
(void)({ const Value t141504 = P14_64624; ({ const Value t141505[] = {Value(28.4), Value(1.2), Value(4.2), Value(0.8), w_64625}; invoke(t141504, NM(82), SITE(95935), t141505, uint32_t(5)); }); });
(void)({ const Value t141506 = P14_64624; ({ const Value t141507[] = {Value((-29.0)), Value(0.0), Value(1.2), Value(2.2), listed({Value(70.0), Value(130.0), Value(160.0)})}; invoke(t141506, NM(82), SITE(95936), t141507, uint32_t(5)); }); });
(void)({ const Value t141508[] = {K_64621, i_64622, Value((num(get(i_64622, NM(108), SITE(95937))) - 1.0)), listed({listed({Value((-10.0)), TX(1284), element(G.PAINT_2052, 2.0)}), listed({Value(20.0), TX(1284), element(G.PAINT_2052, 0.0), Value((-1.0))})})}; call(G.cars2_2049, undefined, t141508, uint32_t(4)); });
(void)({ const Value t141509[] = {K_64621, i_64622, Value((num(get(i_64622, NM(108), SITE(95938))) - 1.0)), listed({listed({Value(4.0), made(SHAPE(1299), {TX(625), Value(3.0), TX(7388), Value(1.0)})}), listed({Value(9.0), made(SHAPE(1299), {TX(625), Value(3.0), TX(7388), Value((-1.0))})}), listed({Value(26.0), made(SHAPE(1647), {TX(7770), Value(3.0), TX(7771), Value(1.0)})})})}; call(G.people3_2048, undefined, t141509, uint32_t(4)); });
return undefined;
}
// sailcart 67293
Value w10550(const Call& c) { Globals& G = *now_; (void)c;     Value K_65272 = c[0]; Value q2_65273 = c[1]; Value T4_65274 = c[2]; 
Value g_65275 = ({ const Value t143268[] = {K_65272, Value(240.0), Value((9.0 + (num(({ const Value t143269 = get(get(K_65272, NM(120), SITE(97035)), NM(319), SITE(97036)); truthy(t143269) ? t143269 : Value(3.0); })) * 0.6))), Value((num(({ const Value t143270 = T4_65274; ({ const Value t143271[] = {Value(1.0)}; invoke(t143270, NM(126), SITE(97037), t143271, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t143268, uint32_t(4)); }); const Value t143275 = listOf(({ const Value t143272 = T4_65274; ({ const Value t143273[] = {({ Value t143274 = get(q2_65273, NM(77), SITE(97038)); add(t143274, get(g_65275, NM(7), SITE(97039))); })}; invoke(t143272, NM(53), SITE(97040), t143273, uint32_t(1)); }); })); Value x_65276 = element(t143275, 0.0); Value y_65277 = element(t143275, 1.0); Value P14_65278 = ({ Value t143278 = ({ Obj* t143276 = object(3); copyInto(t143276, T4_65274); t143276->put(NM(7), x_65276); t143276->put(NM(8), y_65277); Value{t143276}; }); f126(K_65272, t143278, made(SHAPE(183), {({ const Value t143277 = get(g_65275, NM(114), SITE(97041)); truthy(t143277) ? t143277 : Value(1.0); })})); });
(void)({ const Value t143279 = T4_65274; ({ const Value t143280[] = {x_65276, y_65277, Value(1.8)}; invoke(t143279, NM(315), SITE(97042), t143280, uint32_t(3)); }); });
(void)({ const Value t143281 = P14_65278; ({ const Value t143282[] = {listed({listed({listed({Value((-1.5)), Value(0.4)}), listed({Value(1.7), Value(0.4)})}), listed({listed({Value((-0.2)), Value(0.4)}), listed({Value((-0.5)), Value(5.0)})})}), get(P14_65278, NM(239), SITE(97043)), Value(1.3)}; invoke(t143281, NM(246), SITE(97044), t143282, uint32_t(3)); }); });
(void)({ const Value t143283 = P14_65278; ({ const Value t143284[] = {listed({listed({Value((-0.5)), Value(4.9)}), listed({Value((-0.35)), Value(1.0)}), listed({Value((-2.2)), Value(0.9)}), listed({Value((-1.5)), Value(3.0)})}), ({ Value t143285 = listed({listed({Value(214.0), Value(80.0), Value(60.0)}), listed({Value(60.0), Value(120.0), Value(160.0)}), listed({Value(232.0), Value(190.0), Value(80.0)})}); element(t143285, Jmod(std::fabs(num(get(q2_65273, NM(110), SITE(97045)))), 3.0)); })}; invoke(t143283, NM(245), SITE(97046), t143284, uint32_t(2)); }); });
(void)({ const Value t143286 = P14_65278; ({ const Value t143287[] = {Value((-1.4)), Value(0.3), Value(0.3), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t143286, NM(231), SITE(97047), t143287, uint32_t(4)); }); });
(void)({ const Value t143288 = P14_65278; ({ const Value t143289[] = {Value(1.6), Value(0.28), Value(0.28), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t143288, NM(231), SITE(97048), t143289, uint32_t(4)); }); });
(void)({ const Value t143290 = K_65272; ({ const Value t143291[] = {({ Value t143292 = get(q2_65273, NM(77), SITE(97049)); add(t143292, get(g_65275, NM(7), SITE(97050))); }), get(q2_65273, NM(108), SITE(97051)), ({ Obj* t143293 = object(5); copyInto(t143293, ({ const Value t143294 = K_65272; ({ const Value t143295[] = {get(q2_65273, NM(110), SITE(97052))}; invoke(t143294, NM(353), SITE(97053), t143295, uint32_t(1)); }); })); t143293->put(NM(113), TX(866)); t143293->put(NM(114), ({ const Value t143296 = get(g_65275, NM(114), SITE(97054)); truthy(t143296) ? t143296 : Value(1.0); })); t143293->put(NM(143), Value(4.0)); t143293->put(NM(144), TX(6541)); Value{t143293}; })}; invoke(t143290, NM(125), SITE(97055), t143291, uint32_t(3)); }); });
return undefined;
}
// bearbin 67949
Value w10620(const Call& c) { (void)c;     Value K_65659 = c[0]; Value q2_65660 = c[1]; Value T4_65661 = c[2]; 
Value P14_65662 = f126(K_65659, T4_65661, undefined);
(void)({ const Value t144242 = P14_65662; ({ const Value t144243[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(1.4), listed({Value(110.0), Value(84.0), Value(64.0)})}; invoke(t144242, NM(82), SITE(97647), t144243, uint32_t(5)); }); });
(void)({ const Value t144244 = P14_65662; ({ const Value t144245[] = {Value((-1.1)), Value(1.4), Value(2.2), Value(0.14), listed({Value(88.0), Value(68.0), Value(54.0)})}; invoke(t144244, NM(82), SITE(97648), t144245, uint32_t(5)); }); });
(void)({ const Value t144246 = P14_65662; ({ const Value t144247[] = {TX(7841), Value((-0.3)), Value(0.72), Value(0.44), listed({Value(236.0), Value(206.0), Value(110.0)})}; invoke(t144246, NM(37), SITE(97649), t144247, uint32_t(5)); }); });
(void)({ const Value t144248 = P14_65662; ({ const Value t144249[] = {listed({listed({listed({Value((-1.0)), Value(0.5)}), listed({Value(1.0), Value(0.5)})})}), listed({Value(88.0), Value(68.0), Value(54.0)}), Value(1.0)}; invoke(t144248, NM(246), SITE(97650), t144249, uint32_t(3)); }); });
{ double e_65663 = 0.0;
for (; (e_65663 < 3.0); (e_65663 = (e_65663 + 1.0))) {
(void)({ const Value t144251 = P14_65662; ({ const Value t144252[] = {listed({listed({listed({Value((0.5 + (e_65663 * 0.13))), Value(1.2)}), listed({Value((0.42 + (e_65663 * 0.13))), Value(0.6)})})}), listed({Value(190.0), Value(160.0), Value(130.0)}), Value(0.8)}; invoke(t144251, NM(246), SITE(97651), t144252, uint32_t(3)); }); });
} }
return undefined;
}
// balestack 68293
Value w10662(const Call& c) { Globals& G = *now_; (void)c;     Value K_65884 = c[0]; Value q2_65885 = c[1]; Value T4_65886 = c[2]; 
Value P14_65887 = f126(K_65884, T4_65886, undefined); double n3_65888 = 5.0;
(void)({ const Value t144773 = T4_65886; ({ const Value t144774[] = {get(T4_65886, NM(7), SITE(97966)), get(T4_65886, NM(8), SITE(97967)), Value(4.0)}; invoke(t144773, NM(315), SITE(97968), t144774, uint32_t(3)); }); });
{ double r_65889 = 0.0;
for (; (r_65889 < 3.0); (r_65889 = (r_65889 + 1.0))) {
{ double e_65890 = 0.0;
for (; ({ double t144777 = e_65890; (t144777 < (n3_65888 - r_65889)); }); (e_65890 = (e_65890 + 1.0))) {
(void)({ const Value t144778 = P14_65887; ({ const Value t144779[] = {Value(({ double t144780 = ((-4.0) + (e_65890 * 1.62)); (t144780 + (r_65889 * 0.8)); })), Value((r_65889 * 0.86)), Value(1.58), Value(0.84), (truthy(double(i32(({ double t144781 = r_65889; (t144781 + e_65890); })) & i32(1.0))) ? listed({Value(196.0), Value(178.0), Value(104.0)}) : listed({Value(180.0), Value(164.0), Value(92.0)}))}; invoke(t144778, NM(82), SITE(97969), t144779, uint32_t(5)); }); });
} }
} }
if (truthy(({ const Value t144782[] = {K_65884}; call(G.snowy6_2066, undefined, t144782, uint32_t(1)); }))) {
(void)({ const Value t144783 = P14_65887; ({ const Value t144784[] = {listed({listed({Value((-2.6)), Value(2.58)}), listed({Value((-2.4)), Value(2.72)}), listed({Value(2.0), Value(2.72)}), listed({Value(2.3), Value(2.58)})}), ({ const Value t144785 = get(K_65884, NM(171), SITE(97970)); ({ const Value t144786[] = {listed({Value(232.0), Value(236.0), Value(240.0)})}; invoke(t144785, NM(267), SITE(97971), t144786, uint32_t(1)); }); }), Value(false)}; invoke(t144783, NM(245), SITE(97972), t144784, uint32_t(3)); }); });
}
return undefined;
}
// dryDay 69325
Value w10743(const Call& c) { Globals& G = *now_; (void)c;     Value e_66404 = c[0]; 
return ({ const Value t146218 = ({ const Value t146217[] = {e_66404}; call(G.day9_2104, undefined, t146217, uint32_t(1)); }); !truthy(t146218) ? t146218 : Value(less(get(get(e_66404, NM(120), SITE(98879)), NM(103), SITE(98880)), Value(0.1), 0)); });
}
// cushion 69747
Value w10764(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66472 = c[0]; Value x_66473 = c[1]; Value y_66474 = c[2]; Value rx_66475 = c[3]; Value ry_66476 = c[4]; Value t146275 = c[5]; if (t146275.undef()) t146275 = Value(9.0); Value n3_66477 = t146275; 
Value l_66478 = listed({listed({Value((num(x_66473) - num(rx_66475))), y_66474})});
{ double e_66479 = 0.0;
for (; less(Value(e_66479), n3_66477, 2); (e_66479 = (e_66479 + 1.0))) {
{
double u_66480 = (e_66479 / num(n3_66477)); double a2_66481 = (M_PI * (1.0 - u_66480));
(void)({ const Value t146277 = l_66478; ({ const Value t146278[] = {listed({add(x_66473, Value(({ double t146280 = (std::cos(a2_66481) * num(rx_66475)); (t146280 * (0.94 + (0.1 * num(({ const Value t146279[] = {s2_66472, Value(e_66479)}; call(G.hash_226, undefined, t146279, uint32_t(2)); }))))); }))), add(y_66474, Value(({ double t146282 = (Jpow(std::sin(a2_66481), 0.7) * num(ry_66476)); (t146282 * (0.8 + (0.34 * num(({ const Value t146281[] = {s2_66472, Value(e_66479), Value(2.0)}; call(G.hash_226, undefined, t146281, uint32_t(3)); }))))); })))})}; invoke(t146277, NM(2), SITE(98897), t146278, uint32_t(1)); }); });
}
} }
(void)({ const Value t146283 = l_66478; ({ const Value t146284[] = {listed({add(x_66473, rx_66475), y_66474})}; invoke(t146283, NM(2), SITE(98898), t146284, uint32_t(1)); }); });
{ double e_66482 = 1.0;
for (; (e_66482 < 6.0); (e_66482 = (e_66482 + 1.0))) {
(void)({ const Value t146286 = l_66478; ({ const Value t146287[] = {listed({Value(({ Value t146289 = add(x_66473, rx_66475); (num(t146289) - (({ double t146288 = (2.0 * num(rx_66475)); (t146288 * e_66482); }) / 6.0)); })), Value((num(y_66474) - ({ double t146291 = (num(ry_66476) * 0.22); (t146291 * num(({ const Value t146290[] = {s2_66472, Value(e_66482), Value(3.0)}; call(G.hash_226, undefined, t146290, uint32_t(3)); }))); })))})}; invoke(t146286, NM(2), SITE(98899), t146287, uint32_t(1)); }); });
} }
return l_66478;
}
// banana 69851
Value w10781(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66597 = c[0]; 
Value L3_66598 = Value(array()); double n3_66599 = 7.0;
{ double i_66600 = 0.0;
for (; (i_66600 < n3_66599); (i_66600 = (i_66600 + 1.0))) {
{
double a2_66601 = ({ double t146436 = ((-1.15) + ((2.3 * i_66600) / (n3_66599 - 1.0))); (t146436 + (0.2 * (num(({ const Value t146435[] = {s2_66597, Value(i_66600)}; call(G.hash_226, undefined, t146435, uint32_t(2)); })) - 0.5))); }); double r_66602 = (0.62 + (0.2 * num(({ const Value t146437[] = {s2_66597, Value(i_66600), Value(2.0)}; call(G.hash_226, undefined, t146437, uint32_t(3)); })))); double x_66603 = ((std::sin(a2_66601) * r_66602) * 0.8); double y_66604 = (0.28 + ((std::cos(a2_66601) * r_66602) * 0.86)); double w_66605 = 0.07;
(void)({ const Value t146438 = L3_66598; ({ const Value t146439[] = {listed({listed({Value(0.0), Value(0.26)}), listed({Value(((x_66603 * 0.5) - w_66605)), Value((0.26 + ((y_66604 - 0.22) * 0.62)))}), listed({Value(((x_66603 * 0.86) - (w_66605 * 0.4))), Value(y_66604)}), listed({Value(x_66603), Value((y_66604 - 0.1))}), listed({Value(((x_66603 * 0.8) + w_66605)), Value((y_66604 - 0.16))}), listed({Value(((x_66603 * 0.4) + w_66605)), Value((0.26 + ((y_66604 - 0.3) * 0.4)))})})}; invoke(t146438, NM(2), SITE(98931), t146439, uint32_t(1)); }); });
}
} }
return ({ const Value t146440[] = {L3_66598, listed({({ const Value t146441[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.34), Value(0.05), Value(0.035)}; call(G.stick2_2119, undefined, t146441, uint32_t(6)); }), ({ const Value t146442[] = {Value(0.12), Value(0.0), Value(0.1), Value(0.26), Value(0.035), Value(0.025)}; call(G.stick2_2119, undefined, t146442, uint32_t(6)); })})}; call(G.many2_2118, undefined, t146440, uint32_t(2)); });
}
// tuft 69881
Value w10785(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66623 = c[0]; 
Value L3_66624 = Value(array()); double n3_66625 = 15.0;
{ double i_66626 = 0.0;
for (; (i_66626 < n3_66625); (i_66626 = (i_66626 + 1.0))) {
{
double u_66627 = (((({ double t146471 = i_66626; (t146471 + (0.7 * (num(({ const Value t146470[] = {s2_66623, Value(i_66626)}; call(G.hash_226, undefined, t146470, uint32_t(2)); })) - 0.5))); }) / (n3_66625 - 1.0)) * 2.0) - 1.0); double r_66628 = (0.55 + ((0.45 * num(({ const Value t146472[] = {s2_66623, Value(i_66626), Value(2.0)}; call(G.hash_226, undefined, t146472, uint32_t(3)); }))) * (1.15 - (0.5 * std::fabs(u_66627))))); double x_66629 = (u_66627 * (0.34 + (0.3 * num(({ const Value t146473[] = {s2_66623, Value(i_66626), Value(3.0)}; call(G.hash_226, undefined, t146473, uint32_t(3)); }))))); double y_66630 = (r_66628 * (1.0 - ((0.28 * u_66627) * u_66627))); double b_66631 = (u_66627 * 0.2); double w_66632 = 0.026;
(void)({ const Value t146474 = L3_66624; ({ const Value t146475[] = {listed({listed({Value((b_66631 - w_66632)), Value(0.0)}), listed({Value(((b_66631 + ((x_66629 - b_66631) * 0.22)) - (w_66632 * 0.8))), Value((y_66630 * 0.6))}), listed({Value((x_66629 - (Jsign(u_66627) * 0.01))), Value(y_66630)}), listed({Value(((b_66631 + ((x_66629 - b_66631) * 0.22)) + (w_66632 * 0.8))), Value((y_66630 * 0.58))}), listed({Value((b_66631 + w_66632)), Value(0.0)})})}; invoke(t146474, NM(2), SITE(98937), t146475, uint32_t(1)); }); });
}
} }
return ({ const Value t146476[] = {({ const Value t146477[] = {L3_66624}; call(G.many2_2118, undefined, t146477, uint32_t(1)); }), listed({listed({Value((-0.46)), Value(0.0)}), listed({Value((-0.6)), Value(0.4)}), listed({Value((-0.34)), Value(0.72)}), listed({Value((-0.1)), Value(0.66)}), listed({Value(0.06), Value(0.9)}), listed({Value(0.3), Value(0.66)}), listed({Value(0.56), Value(0.5)}), listed({Value(0.5), Value(0.0)})})}; call(G.far3_2122, undefined, t146476, uint32_t(2)); });
}
// function 69946
Value w10805(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66687 = c[0]; 
return ({ const Value t146545[] = {add(s2_66687, Value(60.0)), made(SHAPE(1710), {Value(0.2), Value(0.48), Value(7.0)})}; call(G.round6_2126, undefined, t146545, uint32_t(2)); });
}
// quiver 69946
Value w10818(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146560[] = {Value(5.0), G.quiver_2139}; call(G.set5_2117, undefined, t146560, uint32_t(2)); });
}
// spot 69987
Value w10825(const Call& c) { Globals& G = *now_; (void)c;     Value K_66713 = c[0]; Value X_66714 = c[1]; Value z_66715 = c[2]; Value t146590 = c[3]; if (t146590.undef()) t146590 = get(K_66713, NM(239), SITE(98969)); Value ink_66716 = t146590; Value t146591 = c[4]; if (t146591.undef()) t146591 = Value(1.0); Value dir_66717 = t146591; Value y_66718 = c[5]; 
return ({ const Value t146592[] = {K_66713, ({ const Value t146593 = K_66713; ({ const Value t146594[] = {X_66714, z_66715}; invoke(t146593, NM(296), SITE(98970), t146594, uint32_t(2)); }); }), ({ const Value t146596 = y_66718; !t146596.none() ? t146596 : ({ const Value t146595[] = {K_66713, X_66714, z_66715}; call(G.floor5_2154, undefined, t146595, uint32_t(3)); }); }), Value(({ Value t146597 = get(K_66713, NM(181), SITE(98971)); (num(t146597) / num(add(z_66715, get(K_66713, NM(285), SITE(98972))))); })), ink_66716, dir_66717}; call(G.pen4_1892, undefined, t146592, uint32_t(6)); });
}
// function 71001
Value w10961(const Call& c) { (void)c;   const Value K_67373 = c.fn->held_()[0]; const Value i_67374 = c.fn->held_()[1]; const double n3_67376 = num(c.fn->held_()[2]); const Value T4_67375 = c.fn->held_()[3];   
{ double j_67393 = 0.0;
for (; (j_67393 < 4.0); (j_67393 = (j_67393 + 1.0))) {
{
double u_67394 = ({ double t148238 = (num(get(K_67373, NM(123), SITE(99988))) * 0.06); (t148238 + j_67393); });
(void)({ const Value t148239 = K_67373; ({ const Value t148240[] = {({ Value t148242 = add(({ Value t148241 = get(i_67374, NM(77), SITE(99989)); add(t148241, Value(f10958(1.0, n3_67376, T4_67375))); }), Value(4.0)); add(t148242, Value((5.0 * std::sin((u_67394 + (j_67393 * 2.0)))))); }), Value((num(get(i_67374, NM(108), SITE(99990))) - 1.5)), ({ Obj* t148243 = object(4); copyInto(t148243, ({ const Value t148244 = K_67373; ({ const Value t148245[] = {Value(Jmod(num(({ Value t148246 = get(i_67374, NM(106), SITE(99991)); add(t148246, Value(j_67393)); })), 89.0))}; invoke(t148244, NM(353), SITE(99992), t148245, uint32_t(1)); }); })); t148243->put(NM(135), Value(((j_67393 > 1.0) ? 0.66 : 1.0))); t148243->put(NM(114), Value(((std::cos((u_67394 + (j_67393 * 2.0))) > 0.0) ? 1.0 : (-1.0)))); t148243->put(NM(111), ((j_67393 > 1.0) ? Value(({ double t148247 = (num(get(K_67373, NM(123), SITE(99993))) * 5.0); (t148247 + j_67393); })) : ({ 0.0; undefined; }))); Value{t148243}; })}; invoke(t148239, NM(125), SITE(99994), t148240, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 71452
Value w11007(const Call& c) { (void)c;     Value a2_67663 = c[0]; 
return listed({listed({a2_67663, Value(0.0)}), listed({a2_67663, Value(4.4)})});
}
// up6 72120
Value f11047(Value X_67885, Value z_67886, Value go4_67887, Value c2_67875, Value K_67869, Value i_67870) { 
(void)({ const Value t149883 = c2_67875; invoke(t149883, NM(31), SITE(101137), nullptr, uint32_t(0)); });
(void)({ const Value t149884 = c2_67875; ({ const Value t149885[] = {Value(0.0), Value(f11046(X_67885, z_67886, K_67869, i_67870))}; invoke(t149884, NM(180), SITE(101138), t149885, uint32_t(2)); }); });
(void)call(go4_67887, undefined, nullptr, uint32_t(0));
(void)({ const Value t149886 = c2_67875; invoke(t149886, NM(38), SITE(101139), nullptr, uint32_t(0)); });
return undefined;
}
// function 72127
Value w11050(const Call& c) { (void)c;   const Value K_67869 = c.fn->held_()[0]; const Value c2_67875 = c.fn->held_()[1]; const Value i_67870 = c.fn->held_()[2];  Value n3_67891 = c[0]; Value X_67892 = c[1]; Value z_67893 = c[2]; Value o_67894 = c[3]; 
return f11047(X_67892, z_67893, Value(function(w11051, "", 0, {K_67869, n3_67891, X_67892, z_67893, o_67894}, 2)), c2_67875, K_67869, i_67870);
}
// turned 72918
Value w11161(const Call& c) { (void)c;     Value l_68253 = c[0]; 
double a2_68254 = 0.0;
{ double i_68255 = 0.0;
for (; ({ double t150890 = i_68255; less(Value(t150890), lengthOf(l_68253, SITE(101738)), 0); }); (i_68255 = (i_68255 + 1.0))) {
{
Value p_68256 = element(l_68253, i_68255); Value q2_68257 = element(l_68253, ({ double t150891 = (i_68255 + 1.0); Jmod(t150891, num(lengthOf(l_68253, SITE(101739)))); }));
(void)(a2_68254 = ({ double t150895 = a2_68254; (t150895 + ({ double t150894 = ({ Value t150892 = element(p_68256, 0.0); (num(t150892) * num(element(q2_68257, 1.0))); }); (t150894 - ({ Value t150893 = element(q2_68257, 0.0); (num(t150893) * num(element(p_68256, 1.0))); })); })); }));
}
} }
return ((a2_68254 < 0.0) ? ({ const Value t150897 = ({ const Value t150896 = l_68253; invoke(t150896, NM(211), SITE(101740), nullptr, uint32_t(0)); }); invoke(t150897, NM(201), SITE(101741), nullptr, uint32_t(0)); }) : l_68253);
}
// function 73757
Value w11199(const Call& c) { (void)c;   const Value G16_68445 = c.fn->held_()[0];  Value g_68450 = c[0]; 
return Value(!equal(g_68450, get(G16_68445, NM(209), SITE(101898))));
}
// hammocks 74564
Value w11256(const Call& c) { Globals& G = *now_; (void)c;     Value K_69030 = c[0]; Value q2_69031 = c[1]; Value T4_69032 = c[2]; 
const Value t153064 = T4_69032; needObject(t153064); Value r_69033 = get(t153064, NM(126), SITE(103068)); Value m3_69034 = get(t153064, NM(235), SITE(103069)); Value P14_69035 = ({ const Value t153065[] = {K_69030, get(T4_69032, NM(7), SITE(103070)), get(T4_69032, NM(8), SITE(103071)), m3_69034, get(T4_69032, NM(239), SITE(103072))}; call(G.pen5_2241, undefined, t153065, uint32_t(5)); }); Value f3_69036 = get(T4_69032, NM(161), SITE(103073)); const Value t153066 = K_69030; needObject(t153066); Value c2_69037 = get(t153066, NM(128), SITE(103074)); Value time_69038 = get(t153066, NM(123), SITE(103075));
(void)({ const Value t153067 = T4_69032; ({ const Value t153068[] = {get(T4_69032, NM(7), SITE(103076)), get(T4_69032, NM(8), SITE(103077)), Value(3.0)}; invoke(t153067, NM(315), SITE(103078), t153068, uint32_t(3)); }); });
(void)({ const double t153069 = 0.9; set(c2_69037, NM(162), Value(t153069), SITE(103079)); t153069; });
(void)({ const Value t153070 = P14_69035; ({ const Value t153071[] = {({ const Value t153072 = listed({Value((-3.0)), Value((-0.8)), Value(1.4)}); ({ const Value t153073[] = {Value(function(w11257, "", 1, {}, 2))}; invoke(t153072, NM(16), SITE(103080), t153073, uint32_t(1)); }); }), ({ const Value t153074[] = {listed({Value(140.0), Value(116.0), Value(88.0)})}; call(f3_69036, undefined, t153074, uint32_t(1)); }), Value(Jmax(1.1, (0.09 * num(m3_69034))))}; invoke(t153070, NM(246), SITE(103081), t153071, uint32_t(3)); }); });
(void)({ const Value t153075 = P14_69035; ({ const Value t153076[] = {listed({listed({Value((-3.7)), Value(2.15)}), listed({Value((-3.1)), Value(3.1)}), listed({Value(1.6), Value(3.1)}), listed({Value(2.2), Value(2.15)})}), ({ const Value t153077[] = {listed({Value(152.0), Value(134.0), Value(98.0)})}; call(f3_69036, undefined, t153077, uint32_t(1)); })}; invoke(t153075, NM(245), SITE(103082), t153076, uint32_t(2)); }); });
{ double j_69040 = 0.0;
for (; (j_69040 < 2.0); (j_69040 = (j_69040 + 1.0))) {
{
double a2_69041 = ((-3.0) + (j_69040 * 2.2)); double sw_69042 = (0.06 * std::sin(({ double t153079 = (num(time_69038) * 0.9); (t153079 + (j_69040 * 2.0)); }))); bool on13_69043 = less(({ const Value t153080[] = {Value((3.0 + j_69040))}; call(r_69033, undefined, t153080, uint32_t(1)); }), Value(0.7), 0);
(void)({ const Value t153081 = P14_69035; ({ const Value t153082[] = {listed({listed({Value(a2_69041), Value(1.6)}), listed({Value(((a2_69041 + 1.1) + sw_69042)), Value((on13_69043 ? 0.3 : 0.62)), Value((a2_69041 + 2.2)), Value(1.6)}), listed({Value(((a2_69041 + 1.1) + sw_69042)), Value((on13_69043 ? 0.06 : 0.4)), Value(a2_69041), Value(1.6)})}), ({ const Value t153083[] = {({ Value t153085 = listed({listed({Value(192.0), Value(82.0), Value(66.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(206.0), Value(170.0), Value(86.0)})}); element(t153085, Jmod(double(i32(num(({ Value t153084 = get(q2_69031, NM(110), SITE(103083)); add(t153084, Value(j_69040)); }))) & i32(255.0)), 3.0)); })}; call(f3_69036, undefined, t153083, uint32_t(1)); })}; invoke(t153081, NM(481), SITE(103084), t153082, uint32_t(2)); }); });
if (on13_69043) {
{
(void)({ const Value t153086 = P14_69035; ({ const Value t153087[] = {listed({listed({Value((a2_69041 + 0.5)), Value(1.12)}), listed({Value(((a2_69041 + 1.1) + sw_69042)), Value(0.62), Value((a2_69041 + 1.62)), Value(1.0)})}), null, ({ const Value t153088[] = {listed({Value(92.0), Value(96.0), Value(110.0)})}; call(f3_69036, undefined, t153088, uint32_t(1)); })}; invoke(t153086, NM(481), SITE(103085), t153087, uint32_t(3)); }); });
(void)({ const Value t153089 = P14_69035; ({ const Value t153090[] = {Value((a2_69041 + 0.46)), Value(1.17), Value(0.13), ({ const Value t153091[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_69036, undefined, t153091, uint32_t(1)); })}; invoke(t153089, NM(231), SITE(103086), t153090, uint32_t(4)); }); });
(void)({ const Value t153092 = P14_69035; ({ const Value t153093[] = {listed({listed({listed({Value((a2_69041 + 1.6)), Value(1.0)}), listed({Value((a2_69041 + 1.95)), Value(1.2)})})}), ({ const Value t153094[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_69036, undefined, t153094, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_69034))))}; invoke(t153092, NM(246), SITE(103087), t153093, uint32_t(3)); }); });
if (less(m3_69034, Value(7.0), 1)) {
(void)({ const Value t153095[] = {K_69030, ({ const Value t153096 = P14_69035; ({ const Value t153097[] = {Value((a2_69041 + 0.46))}; invoke(t153096, NM(83), SITE(103088), t153097, uint32_t(1)); }); }), ({ const Value t153098 = P14_69035; ({ const Value t153099[] = {Value(0.0)}; invoke(t153098, NM(241), SITE(103089), t153099, uint32_t(1)); }); }), m3_69034, Value(1.36), Value(0.2)}; call(G.cone4_2282, undefined, t153095, uint32_t(6)); });
}
}
}
}
} }
(void)({ const Value t153100 = P14_69035; ({ const Value t153101[] = {Value(2.6), Value(0.0), Value(1.1), Value(1.3), ({ const Value t153102[] = {listed({Value(190.0), Value(70.0), Value(54.0)})}; call(f3_69036, undefined, t153102, uint32_t(1)); })}; invoke(t153100, NM(82), SITE(103090), t153101, uint32_t(5)); }); });
(void)({ const Value t153103 = P14_69035; ({ const Value t153104[] = {Value(2.7), Value(0.55), Value(0.9), Value(0.65), ({ const Value t153105 = K_69030; ({ const Value t153106[] = {({ const Value t153107 = K_69030; ({ const Value t153108[] = {({ const Value t153109 = get(K_69030, NM(171), SITE(103091)); ({ const Value t153110[] = {listed({Value(160.0), Value(186.0), Value(190.0)})}; invoke(t153109, NM(267), SITE(103092), t153110, uint32_t(1)); }); }), G.WARM12_2232, Value((0.6 * num(get(get(K_69030, NM(171), SITE(103093)), NM(203), SITE(103094)))))}; invoke(t153107, NM(234), SITE(103095), t153108, uint32_t(3)); }); })}; invoke(t153105, NM(233), SITE(103096), t153106, uint32_t(1)); }); })}; invoke(t153103, NM(82), SITE(103097), t153104, uint32_t(5)); }); });
(void)({ const Value t153111[] = {K_69030, add(get(q2_69031, NM(77), SITE(103098)), Value(5.0)), get(q2_69031, NM(108), SITE(103099)), get(q2_69031, NM(110), SITE(103100))}; call(G.scoot_2299, undefined, t153111, uint32_t(4)); });
return undefined;
}
// elephant 74819
Value w11276(const Call& c) { Globals& G = *now_; (void)c;     Value K_69224 = c[0]; Value q2_69225 = c[1]; Value T4_69226 = c[2]; 
double dir_69227 = (less(({ const Value t153612 = T4_69226; ({ const Value t153613[] = {Value(1.0)}; invoke(t153612, NM(126), SITE(103463), t153613, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_69228 = (Jmod(({ double t153616 = (num(get(K_69224, NM(123), SITE(103464))) * 0.9); (t153616 + (num(({ const Value t153614 = T4_69226; ({ const Value t153615[] = {Value(2.0)}; invoke(t153614, NM(126), SITE(103465), t153615, uint32_t(1)); }); })) * 60.0)); }), 70.0) - 35.0); Value X_69229 = add(get(q2_69225, NM(77), SITE(103466)), Value((dir_69227 * u_69228))); const Value t153618 = listOf(({ const Value t153617[] = {K_69224, X_69229, get(q2_69225, NM(108), SITE(103467))}; call(G.foot4_2283, undefined, t153617, uint32_t(3)); })); Value x_69230 = element(t153618, 0.0); Value y_69231 = element(t153618, 1.0); Value m3_69232 = element(t153618, 2.0); Value P14_69233 = ({ const Value t153619[] = {K_69224, x_69230, y_69231, m3_69232, get(T4_69226, NM(239), SITE(103468)), Value(dir_69227)}; call(G.pen5_2241, undefined, t153619, uint32_t(6)); }); Value f3_69234 = get(T4_69226, NM(161), SITE(103469));
(void)({ const Value t153620 = K_69224; ({ const Value t153621[] = {TX(1041), X_69229, get(q2_69225, NM(108), SITE(103470)), made(SHAPE(1778), {Value(dir_69227), Value((u_69228 * 1.1)), Value((0.1 * std::sin((num(get(K_69224, NM(123), SITE(103471))) * 0.4)))), TX(8067), TX(8068), Value((num(get(K_69224, NM(123), SITE(103472))) * 0.9)), TX(8069)})}; invoke(t153620, NM(946), SITE(103473), t153621, uint32_t(4)); }); });
(void)({ const Value t153622 = P14_69233; ({ const Value t153623[] = {Value((-1.1)), Value(2.62), Value(1.3), Value(0.5), ({ const Value t153624[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; call(f3_69234, undefined, t153624, uint32_t(1)); })}; invoke(t153622, NM(82), SITE(103474), t153623, uint32_t(5)); }); });
{ double e_69235 = 0.0;
for (; (e_69235 < 5.0); (e_69235 = (e_69235 + 1.0))) {
(void)({ const Value t153626 = P14_69233; ({ const Value t153627[] = {listed({listed({Value(((-1.1) + (e_69235 * 0.26))), Value(3.1)}), listed({Value(((-1.0) + (e_69235 * 0.26))), Value(3.5), Value(((-0.8) + (e_69235 * 0.26))), Value(3.2)}), listed({Value(((-0.9) + (e_69235 * 0.26))), Value(3.1)})}), ({ const Value t153628[] = {listed({Value(186.0), Value(185.0), Value(114.0)})}; call(f3_69234, undefined, t153628, uint32_t(1)); })}; invoke(t153626, NM(481), SITE(103475), t153627, uint32_t(2)); }); });
} }
(void)({ const Value t153629 = P14_69233; ({ const Value t153630[] = {listed({listed({listed({Value(0.84), Value(2.66)}), listed({Value(1.17), Value(2.52)}), listed({Value(1.14), Value(2.24)})})}), ({ const Value t153631[] = {listed({Value(70.0), Value(70.0), Value(84.0)})}; call(f3_69234, undefined, t153631, uint32_t(1)); }), Value(Jmax(1.8, (0.15 * num(m3_69232))))}; invoke(t153629, NM(246), SITE(103476), t153630, uint32_t(3)); }); });
(void)({ const Value t153632 = P14_69233; ({ const Value t153633[] = {listed({listed({listed({Value(1.14), Value(2.26)}), listed({Value(1.12), Value(2.08)}), listed({Value(1.26), Value(2.04)})})}), ({ const Value t153634[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_69234, undefined, t153634, uint32_t(1)); }), Value(Jmax(1.1, (0.08 * num(m3_69232))))}; invoke(t153632, NM(246), SITE(103477), t153633, uint32_t(3)); }); });
(void)({ const Value t153635 = P14_69233; ({ const Value t153636[] = {listed({listed({Value(0.62), Value(2.6)}), listed({Value(0.68), Value(3.16)}), listed({Value(0.98), Value(3.16)}), listed({Value(1.04), Value(2.6)})}), ({ const Value t153637[] = {listed({Value(92.0), Value(116.0), Value(150.0)})}; call(f3_69234, undefined, t153637, uint32_t(1)); })}; invoke(t153635, NM(245), SITE(103478), t153636, uint32_t(2)); }); });
(void)({ const Value t153638 = P14_69233; ({ const Value t153639[] = {Value(0.86), Value(3.32), Value(0.13), ({ const Value t153640[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_69234, undefined, t153640, uint32_t(1)); })}; invoke(t153638, NM(231), SITE(103479), t153639, uint32_t(4)); }); });
(void)({ const Value t153641[] = {K_69224, ({ const Value t153642 = P14_69233; ({ const Value t153643[] = {Value(0.86)}; invoke(t153642, NM(83), SITE(103480), t153643, uint32_t(1)); }); }), y_69231, m3_69232, Value(3.44), Value(0.26)}; call(G.cone4_2282, undefined, t153641, uint32_t(6)); });
return undefined;
}
// splitgate 76338
Value w11354(const Call& c) { Globals& G = *now_; (void)c;     Value K_69755 = c[0]; Value i_69756 = c[1]; Value T4_69757 = c[2]; 
Value P14_69758 = ({ const Value t155110[] = {K_69755, T4_69757, Value(1.0), Value(1.0)}; call(G.P0_2312, undefined, t155110, uint32_t(4)); }); const Value t155111 = T4_69757; needObject(t155111); Value r_69759 = get(t155111, NM(126), SITE(104434)); Value st4_69760 = ({ const Value t155112 = T4_69757; ({ const Value t155113[] = {listed({Value(112.0), Value(104.0), Value(98.0)})}; invoke(t155112, NM(240), SITE(104435), t155113, uint32_t(1)); }); }); Value rim4_69761 = ({ const Value t155114 = T4_69757; ({ const Value t155115[] = {listed({Value(176.0), Value(108.0), Value(80.0)})}; invoke(t155114, NM(240), SITE(104436), t155115, uint32_t(1)); }); }); Value black_69762 = ({ const Value t155116 = T4_69757; ({ const Value t155117[] = {listed({Value(62.0), Value(58.0), Value(56.0)})}; invoke(t155116, NM(240), SITE(104437), t155117, uint32_t(1)); }); }); double n3_69763 = (3.0 + (2.0 * double(i32((num(({ const Value t155118[] = {Value(1.0)}; call(r_69759, undefined, t155118, uint32_t(1)); })) * 2.0)) | i32(0.0))));
(void)({ const Value t155119 = P14_69758; ({ const Value t155120[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(2.3), st4_69760}; invoke(t155119, NM(82), SITE(104438), t155120, uint32_t(5)); }); });
(void)({ const Value t155121 = P14_69758; ({ const Value t155122[] = {Value((-24.4)), Value(2.2), Value(48.8), Value(0.4), rim4_69761}; invoke(t155121, NM(82), SITE(104439), t155122, uint32_t(5)); }); });
{ double e_69764 = 0.0;
for (; (e_69764 < 8.0); (e_69764 = (e_69764 + 1.0))) {
(void)({ const Value t155124 = P14_69758; ({ const Value t155125[] = {Value(((-23.0) + (e_69764 * 6.3))), Value(2.6), Value(1.0), Value(1.0), st4_69760}; invoke(t155124, NM(82), SITE(104440), t155125, uint32_t(5)); }); });
} }
for (Walk t155126(listed({listed({Value((-13.0)), Value(n3_69763), Value(0.9)}), listed({Value(13.4), Value((n3_69763 + 2.0)), Value(1.0)}), listed({Value(19.6), Value(3.0), Value(0.8)})})); t155126.next();) { const Value t155127 = listOf(t155126.now()); Value a2_69765 = element(t155127, 0.0); Value k_69766 = element(t155127, 1.0); Value h4_69767 = element(t155127, 2.0);
{
(void)({ const Value t155128 = P14_69758; ({ const Value t155129[] = {Value((num(a2_69765) - (1.8 * num(h4_69767)))), Value(2.3), Value((3.6 * num(h4_69767))), Value((2.4 * num(h4_69767))), ({ const Value t155130 = T4_69757; ({ const Value t155131[] = {listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t155130, NM(240), SITE(104441), t155131, uint32_t(1)); }); })}; invoke(t155128, NM(82), SITE(104442), t155129, uint32_t(5)); }); });
double y_69768 = (2.3 + (2.4 * num(h4_69767))); double w_69769 = (3.6 * num(h4_69767));
{ double e_69770 = 0.0;
for (; less(Value(e_69770), k_69766, 0); (e_69770 = (e_69770 + 1.0))) {
{
(void)({ const Value t155133 = P14_69758; ({ const Value t155134[] = {listed({listed({Value((num(a2_69765) - w_69769)), Value(y_69768)}), listed({Value((num(a2_69765) - (w_69769 * 0.7))), Value((y_69768 + 0.5)), Value((num(a2_69765) - (w_69769 * 0.4))), Value(({ double t155135 = y_69768; (t155135 + (1.15 * num(h4_69767))); }))}), listed({add(a2_69765, Value((w_69769 * 0.4))), Value(({ double t155136 = y_69768; (t155136 + (1.15 * num(h4_69767))); }))}), listed({add(a2_69765, Value((w_69769 * 0.7))), Value((y_69768 + 0.5)), add(a2_69765, Value(w_69769)), Value(y_69768)})}), black_69762}; invoke(t155133, NM(481), SITE(104443), t155134, uint32_t(2)); }); });
(void)(y_69768 = ({ double t155137 = y_69768; (t155137 + (1.7 * num(h4_69767))); }));
(void)(w_69769 = (w_69769 * 0.84));
(void)({ const Value t155138 = P14_69758; ({ const Value t155139[] = {Value((num(a2_69765) - (w_69769 * 0.3))), Value(({ double t155140 = y_69768; (t155140 - (0.6 * num(h4_69767))); })), Value((w_69769 * 0.6)), Value((0.65 * num(h4_69767))), ({ const Value t155141 = T4_69757; ({ const Value t155142[] = {listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t155141, NM(240), SITE(104444), t155142, uint32_t(1)); }); }), Value(false)}; invoke(t155138, NM(82), SITE(104445), t155139, uint32_t(6)); }); });
}
} }
(void)({ const Value t155143 = P14_69758; ({ const Value t155144[] = {listed({listed({listed({a2_69765, Value((y_69768 - 0.4))}), listed({a2_69765, Value((y_69768 + 0.8))})})}), ({ const Value t155145 = T4_69757; ({ const Value t155146[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t155145, NM(240), SITE(104446), t155146, uint32_t(1)); }); }), Value(1.4)}; invoke(t155143, NM(246), SITE(104447), t155144, uint32_t(3)); }); });
}
}
for (Walk t155147(listed({Value((-1.0)), Value(1.0)})); t155147.next();) { Value d_69771 = t155147.now();
{
Value g_69772 = ({ const Value t155148 = listed({listed({Value(1.1), Value(0.0)}), listed({Value(1.1), Value(9.4)}), listed({Value(1.7), Value(9.2)}), listed({Value(2.0), Value(8.0)}), listed({Value(2.7), Value(7.9)}), listed({Value(2.8), Value(6.6)}), listed({Value(3.6), Value(6.4)}), listed({Value(3.7), Value(4.9)}), listed({Value(4.6), Value(4.7)}), listed({Value(4.7), Value(3.0)}), listed({Value(5.6), Value(2.8)}), listed({Value(5.6), Value(0.0)})}); ({ const Value t155149[] = {Value(function(w11355, "", 1, {d_69771}, 2))}; invoke(t155148, NM(16), SITE(104448), t155149, uint32_t(1)); }); });
(void)({ const Value t155150 = P14_69758; ({ const Value t155151[] = {g_69772, st4_69760}; invoke(t155150, NM(245), SITE(104449), t155151, uint32_t(2)); }); });
(void)({ const Value t155152 = P14_69758; ({ const Value t155153[] = {listed({listed({listed({Value((num(d_69771) * 1.1)), Value(7.9)}), listed({Value((num(d_69771) * 2.0)), Value(7.9)})}), listed({listed({Value((num(d_69771) * 1.1)), Value(6.4)}), listed({Value((num(d_69771) * 2.8)), Value(6.4)})}), listed({listed({Value((num(d_69771) * 1.1)), Value(4.7)}), listed({Value((num(d_69771) * 3.7)), Value(4.7)})}), listed({listed({Value((num(d_69771) * 1.1)), Value(2.8)}), listed({Value((num(d_69771) * 4.7)), Value(2.8)})})}), rim4_69761, Value(Jmax(1.0, (0.16 * num(get(T4_69757, NM(235), SITE(104450))))))}; invoke(t155152, NM(246), SITE(104451), t155153, uint32_t(3)); }); });
(void)({ const Value t155154 = P14_69758; ({ const Value t155155[] = {listed({listed({listed({Value((num(d_69771) * 7.6)), Value(0.0)}), listed({Value((num(d_69771) * 7.6)), Value(5.0)})})}), ({ const Value t155156 = T4_69757; ({ const Value t155157[] = {listed({Value(140.0), Value(126.0), Value(104.0)})}; invoke(t155156, NM(240), SITE(104452), t155157, uint32_t(1)); }); }), Value(1.1)}; invoke(t155154, NM(246), SITE(104453), t155155, uint32_t(3)); }); });
(void)({ const Value t155158 = P14_69758; ({ const Value t155159[] = {listed({listed({Value(((num(d_69771) * 7.6) - 1.2)), Value(4.7)}), listed({Value((num(d_69771) * 7.6)), Value(5.7)}), listed({Value(((num(d_69771) * 7.6) + 1.2)), Value(4.7)})}), ({ const Value t155160 = T4_69757; ({ const Value t155161[] = {(less(d_69771, Value(0.0), 0) ? listed({Value(226.0), Value(186.0), Value(70.0)}) : listed({Value(226.0), Value(226.0), Value(216.0)}))}; invoke(t155160, NM(240), SITE(104454), t155161, uint32_t(1)); }); })}; invoke(t155158, NM(245), SITE(104455), t155159, uint32_t(2)); }); });
}
}
(void)({ const Value t155162 = P14_69758; ({ const Value t155163[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.1)), Value(0.8)}), listed({Value(1.1), Value(0.8)}), listed({Value(1.1), Value(0.0)})}), ({ const Value t155164 = T4_69757; ({ const Value t155165[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t155164, NM(240), SITE(104456), t155165, uint32_t(1)); }); })}; invoke(t155162, NM(245), SITE(104457), t155163, uint32_t(2)); }); });
if (less(get(T4_69757, NM(235), SITE(104458)), Value(3.0), 1)) {
{
(void)({ const Value t155166 = K_69755; ({ const Value t155167[] = {Value((num(get(i_69756, NM(77), SITE(104459))) - 1.0)), Value((num(get(i_69756, NM(108), SITE(104460))) - 1.5)), ({ Obj* t155168 = object(4); copyInto(t155168, ({ const Value t155169 = K_69755; ({ const Value t155170[] = {get(i_69756, NM(106), SITE(104461))}; invoke(t155169, NM(353), SITE(104462), t155170, uint32_t(1)); }); })); t155168->put(NM(130), TX(8089)); t155168->put(NM(131), TX(8090)); t155168->put(NM(114), Value(1.0)); Value{t155168}; })}; invoke(t155166, NM(125), SITE(104463), t155167, uint32_t(3)); }); });
(void)({ const Value t155171 = K_69755; ({ const Value t155172[] = {add(get(i_69756, NM(77), SITE(104464)), Value(7.0)), Value((num(get(i_69756, NM(108), SITE(104465))) - 1.5)), ({ Obj* t155173 = object(3); copyInto(t155173, ({ const Value t155174 = K_69755; ({ const Value t155175[] = {add(get(i_69756, NM(106), SITE(104466)), Value(1.0))}; invoke(t155174, NM(353), SITE(104467), t155175, uint32_t(1)); }); })); t155173->put(NM(114), Value((-1.0))); t155173->put(NM(57), TX(624)); Value{t155173}; })}; invoke(t155171, NM(125), SITE(104468), t155172, uint32_t(3)); }); });
}
}
if (less(get(get(K_69755, NM(171), SITE(104469)), NM(203), SITE(104470)), Value(0.01), 1)) {
(void)({ const Value t155176[] = {K_69755, P14_69758, listed({listed({Value((-6.0)), Value(2.8)}), listed({Value(6.0), Value(2.8)})}), G.WARM13_2309, Value(1.0), Value(2.4)}; call(G.lampRow_2292, undefined, t155176, uint32_t(6)); });
}
return undefined;
}
// berghouse 78325
Value w11510(const Call& c) { Globals& G = *now_; (void)c;     Value K_70956 = c[0]; Value i_70957 = c[1]; Value T4_70958 = c[2]; 
Value P14_70959 = ({ const Value t158613[] = {K_70956, T4_70958, ({ const Value t158614[] = {T4_70958}; call(G.flip_2353, undefined, t158614, uint32_t(1)); })}; call(G.P02_2350, undefined, t158613, uint32_t(3)); }); const Value t158615 = T4_70958; needObject(t158615); Value r_70960 = get(t158615, NM(126), SITE(106483)); Value st4_70961 = ({ const Value t158616 = T4_70958; ({ const Value t158617[] = {listed({Value(200.0), Value(170.0), Value(126.0)})}; invoke(t158616, NM(240), SITE(106484), t158617, uint32_t(1)); }); }); Value roof4_70962 = ({ const Value t158618 = T4_70958; ({ const Value t158619[] = {({ Value t158621 = listed({listed({Value(142.0), Value(80.0), Value(66.0)}), listed({Value(104.0), Value(118.0), Value(110.0)})}); element(t158621, double(i32((num(({ const Value t158620[] = {Value(2.0)}; call(r_70960, undefined, t158620, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t158618, NM(240), SITE(106485), t158619, uint32_t(1)); }); });
(void)({ const Value t158622 = P14_70959; ({ const Value t158623[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(3.4), st4_70961}; invoke(t158622, NM(82), SITE(106486), t158623, uint32_t(5)); }); });
(void)({ const Value t158624 = P14_70959; ({ const Value t158625[] = {listed({listed({Value((-14.0)), Value(3.2)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(12.0), Value(6.4)}), listed({Value(14.0), Value(3.2)})}), roof4_70962}; invoke(t158624, NM(245), SITE(106487), t158625, uint32_t(2)); }); });
for (Walk t158626(listed({Value((-7.5)), Value(7.5)})); t158626.next();) { Value a2_70963 = t158626.now();
{
(void)({ const Value t158627 = P14_70959; ({ const Value t158628[] = {listed({listed({Value((num(a2_70963) - 3.0)), Value(0.0)}), listed({Value((num(a2_70963) - 3.0)), Value(3.6)}), listed({a2_70963, Value(6.6)}), listed({add(a2_70963, Value(3.0)), Value(3.6)}), listed({add(a2_70963, Value(3.0)), Value(0.0)})}), st4_70961}; invoke(t158627, NM(245), SITE(106488), t158628, uint32_t(2)); }); });
(void)({ const Value t158629 = P14_70959; ({ const Value t158630[] = {listed({listed({listed({Value((num(a2_70963) - 3.5)), Value(3.2)}), listed({a2_70963, Value(6.9)}), listed({add(a2_70963, Value(3.5)), Value(3.2)})})}), roof4_70962, Value(Jmax(1.4, (0.4 * num(get(T4_70958, NM(235), SITE(106489))))))}; invoke(t158629, NM(246), SITE(106490), t158630, uint32_t(3)); }); });
(void)({ const Value t158631 = P14_70959; ({ const Value t158632[] = {Value((num(a2_70963) - 1.0)), Value(1.0), Value(2.0), Value(1.4), ({ const Value t158633[] = {K_70956, ({ const Value t158634[] = {add(a2_70963, Value(20.0))}; call(r_70960, undefined, t158634, uint32_t(1)); })}; call(G.pane3_2240, undefined, t158633, uint32_t(2)); })}; invoke(t158631, NM(82), SITE(106491), t158632, uint32_t(5)); }); });
}
}
(void)({ const Value t158635 = P14_70959; ({ const Value t158636[] = {listed({listed({Value((-4.6)), Value(2.4)}), listed({Value((-4.4)), Value(3.2)}), listed({Value(4.4), Value(3.2)}), listed({Value(4.6), Value(2.4)})}), roof4_70962}; invoke(t158635, NM(245), SITE(106492), t158636, uint32_t(2)); }); });
(void)({ const Value t158637 = P14_70959; ({ const Value t158638[] = {({ const Value t158639 = listed({Value((-4.2)), Value((-1.4)), Value(1.4), Value(4.2)}); ({ const Value t158640[] = {Value(function(w11511, "", 1, {}, 2))}; invoke(t158639, NM(16), SITE(106493), t158640, uint32_t(1)); }); }), ({ const Value t158641 = T4_70958; ({ const Value t158642[] = {listed({Value(234.0), Value(230.0), Value(216.0)})}; invoke(t158641, NM(240), SITE(106494), t158642, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * num(get(T4_70958, NM(235), SITE(106495))))))}; invoke(t158637, NM(246), SITE(106496), t158638, uint32_t(3)); }); });
(void)({ const Value t158643 = P14_70959; ({ const Value t158644[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.1), ({ const Value t158645 = T4_70958; ({ const Value t158646[] = {listed({Value(92.0), Value(66.0), Value(52.0)})}; invoke(t158645, NM(240), SITE(106497), t158646, uint32_t(1)); }); })}; invoke(t158643, NM(82), SITE(106498), t158644, uint32_t(5)); }); });
(void)({ const Value t158647 = P14_70959; ({ const Value t158648[] = {Value(1.6), Value(0.9), Value(1.6), Value(1.2), ({ const Value t158649[] = {K_70956, ({ const Value t158650[] = {Value(5.0)}; call(r_70960, undefined, t158650, uint32_t(1)); })}; call(G.pane3_2240, undefined, t158649, uint32_t(2)); })}; invoke(t158647, NM(82), SITE(106499), t158648, uint32_t(5)); }); });
(void)({ const Value t158651 = P14_70959; ({ const Value t158652[] = {Value(3.0), Value(5.6), Value(1.2), Value(2.6), st4_70961}; invoke(t158651, NM(82), SITE(106500), t158652, uint32_t(5)); }); });
(void)({ const Value t158653[] = {K_70956, P14_70959, Value(3.6), Value(8.3), Value(7.0), Value(0.2)}; call(G.smoke2_2157, undefined, t158653, uint32_t(6)); });
for (Walk t158654(listed({Value((-19.0)), Value((-16.4)), Value(17.0), Value(20.0)})); t158654.next();) { Value a2_70965 = t158654.now();
(void)({ Value t158657 = ({ Value t158655 = get(i_70957, NM(77), SITE(106501)); add(t158655, Value((num(get(P14_70959, NM(114), SITE(106502))) * num(a2_70965)))); }); Value t158658 = add(get(i_70957, NM(108), SITE(106503)), Value(1.0)); double t158659 = (12.0 + (3.0 * num(({ const Value t158656[] = {add(a2_70965, Value(60.0))}; call(r_70960, undefined, t158656, uint32_t(1)); })))); double t158660 = double(i32(num(a2_70965)) & i32(7.0)); f2608(K_70956, TX(7998), t158657, t158658, Value(t158659), Value(t158660), get(T4_70958, NM(240), SITE(106504)), undefined, undefined); });
}
if (less(get(get(K_70956, NM(171), SITE(106505)), NM(203), SITE(106506)), Value(0.01), 1)) {
(void)({ const Value t158661[] = {K_70956, P14_70959, listed({listed({Value(0.0), Value(2.7)})}), G.WARM14_2346, Value(1.0), Value(3.4)}; call(G.lampRow_2292, undefined, t158661, uint32_t(6)); });
}
return undefined;
}
// cart 79986
Value w11622(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71382 = c[0]; Value x_71383 = c[1]; Value w_71384 = c[2]; Value q2_71385 = c[3]; 
const Value t159464 = S37_71382; needObject(t159464); Value P14_71386 = get(t159464, NM(633), SITE(106997)); Value mat5_71387 = get(t159464, NM(240), SITE(106998));
(void)({ const Value t159465 = P14_71386; ({ const Value t159466[] = {Value((num(x_71383) - (num(w_71384) / 2.0))), Value(0.5), w_71384, Value(0.62), ({ const Value t159467[] = {q2_71385}; call(mat5_71387, undefined, t159467, uint32_t(1)); })}; invoke(t159465, NM(82), SITE(106999), t159466, uint32_t(5)); }); });
if (truthy(get(S37_71382, NM(30), SITE(107000)))) {
(void)({ const Value t159468 = P14_71386; ({ const Value t159469[] = {listed({listed({listed({Value((num(x_71383) - (num(w_71384) / 2.0))), Value(0.8)}), listed({add(x_71383, Value((num(w_71384) / 2.0))), Value(0.8)})})}), ({ const Value t159470[] = {S37_71382, Value(0.2)}; call(G.K__2210, undefined, t159470, uint32_t(2)); }), Value(0.8)}; invoke(t159468, NM(246), SITE(107001), t159469, uint32_t(3)); }); });
}
for (Walk t159471(listed({Value((-0.32)), Value(0.32)})); t159471.next();) { Value a2_71388 = t159471.now();
{
(void)({ const Value t159472 = P14_71386; ({ const Value t159473[] = {add(x_71383, Value((num(a2_71388) * num(w_71384)))), Value(0.3), Value(0.3), get(S37_71382, NM(239), SITE(107002)), Value(false)}; invoke(t159472, NM(231), SITE(107003), t159473, uint32_t(5)); }); });
(void)({ const Value t159474 = P14_71386; ({ const Value t159475[] = {add(x_71383, Value((num(a2_71388) * num(w_71384)))), Value(0.3), Value(0.2), ({ const Value t159476[] = {listed({Value(170.0), Value(172.0), Value(170.0)})}; call(mat5_71387, undefined, t159476, uint32_t(1)); }), Value(false)}; invoke(t159474, NM(231), SITE(107004), t159475, uint32_t(5)); }); });
}
}
(void)({ const Value t159477 = P14_71386; ({ const Value t159478[] = {listed({listed({listed({add(x_71383, Value((num(w_71384) / 2.0))), Value(1.0)}), listed({add(add(x_71383, Value((num(w_71384) / 2.0))), Value(0.4)), Value(1.08)})})}), get(S37_71382, NM(239), SITE(107005)), Value(1.4)}; invoke(t159477, NM(246), SITE(107006), t159478, uint32_t(3)); }); });
return undefined;
}
// dolphins 82894
Value w11858(const Call& c) { Globals& G = *now_; (void)c;     Value K_72634 = c[0]; Value q2_72635 = c[1]; Value T4_72636 = c[2]; 
{ double j_72637 = 0.0;
for (; (j_72637 < 4.0); (j_72637 = (j_72637 + 1.0))) {
{
Value t0_72638 = ({ Value t162992 = ({ double t162991 = (num(get(K_72634, NM(123), SITE(109012))) * 0.3); add(Value(t162991), ({ const Value t162989 = T4_72636; ({ const Value t162990[] = {Value(j_72637)}; invoke(t162989, NM(126), SITE(109013), t162990, uint32_t(1)); }); })); }); add(t162992, Value((j_72637 * 0.11))); }); double t_72639 = Jmod(num(t0_72638), 1.0); Value X_72640 = ({ Value t162995 = ({ Value t162994 = get(q2_72635, NM(77), SITE(109014)); add(t162994, element(({ const Value t162993[] = {Value((std::floor(num(t0_72638)) * 10.0)), Value(1.0), Value(30.0)}; call(G.turn_2512, undefined, t162993, uint32_t(3)); }), 0.0)); }); add(t162995, Value((j_72637 * 4.0))); }); Value z_72641 = ({ Value t162996 = get(q2_72635, NM(108), SITE(109015)); add(t162996, Value((j_72637 * 3.0))); }); double m3_72642 = ({ Value t162997 = get(K_72634, NM(181), SITE(109016)); (num(t162997) / num(add(z_72641, get(K_72634, NM(285), SITE(109017))))); }); double u_72643 = (t_72639 / 0.34);
if ((u_72643 > 1.0)) {
{
continue;
}
}
double h4_72644 = ((std::sin((M_PI * u_72643)) * 1.5) - 0.4); double a2_72645 = (std::cos((M_PI * u_72643)) * 0.7); const Value t162998 = K_72634; needObject(t162998); Value c2_72646 = get(t162998, NM(128), SITE(109018));
Value x_72647 = ({ const Value t162999 = K_72634; ({ const Value t163000[] = {add(X_72640, Value((u_72643 * 4.0))), z_72641}; invoke(t162999, NM(296), SITE(109019), t163000, uint32_t(2)); }); }); Value y02_72648 = ({ const Value t163001 = K_72634; ({ const Value t163002[] = {Value(0.0), z_72641}; invoke(t163001, NM(297), SITE(109020), t163002, uint32_t(2)); }); });
(void)({ const Value t163003 = c2_72646; invoke(t163003, NM(31), SITE(109021), nullptr, uint32_t(0)); });
(void)({ const Value t163004 = c2_72646; invoke(t163004, NM(159), SITE(109022), nullptr, uint32_t(0)); });
(void)({ const Value t163005 = c2_72646; ({ const Value t163006[] = {Value((num(x_72647) - (5.0 * m3_72642))), Value((num(y02_72648) - (5.0 * m3_72642))), Value((10.0 * m3_72642)), Value((5.0 * m3_72642))}; invoke(t163005, NM(214), SITE(109023), t163006, uint32_t(4)); }); });
(void)({ const Value t163007 = c2_72646; invoke(t163007, NM(290), SITE(109024), nullptr, uint32_t(0)); });
(void)({ const Value t163008 = c2_72646; ({ const Value t163009[] = {x_72647, Value((num(y02_72648) - (h4_72644 * m3_72642)))}; invoke(t163008, NM(180), SITE(109025), t163009, uint32_t(2)); }); });
(void)({ const Value t163010 = c2_72646; ({ const Value t163011[] = {Value((-a2_72645))}; invoke(t163010, NM(556), SITE(109026), t163011, uint32_t(1)); }); });
Value P14_72649 = ({ const Value t163012[] = {K_72634, Value(0.0), Value(0.0), Value((m3_72642 * 1.15)), get(T4_72636, NM(239), SITE(109027))}; call(G.pen5_2241, undefined, t163012, uint32_t(5)); });
(void)({ const double t163013 = 0.8; set(c2_72646, NM(162), Value(t163013), SITE(109028)); t163013; });
(void)({ const Value t163014 = P14_72649; ({ const Value t163015[] = {listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.6)), Value(0.3)}), listed({Value((-1.75)), Value(0.1)}), listed({Value((-1.6)), Value((-0.25))}), listed({Value((-1.2)), Value((-0.1))}), listed({Value(0.0), Value((-0.4)), Value(0.9), Value((-0.1))}), listed({Value(1.3), Value(0.0)}), listed({Value(0.9), Value(0.3), Value(0.4), Value(0.34)}), listed({Value(0.0), Value(0.75)}), listed({Value((-0.1)), Value(0.32)}), listed({Value((-0.7)), Value(0.3), Value((-1.3)), Value(0.0)})}), ({ const Value t163016 = T4_72636; ({ const Value t163017[] = {listed({Value(112.0), Value(126.0), Value(136.0)})}; invoke(t163016, NM(161), SITE(109029), t163017, uint32_t(1)); }); })}; invoke(t163014, NM(481), SITE(109030), t163015, uint32_t(2)); }); });
(void)({ const Value t163018 = c2_72646; invoke(t163018, NM(38), SITE(109031), nullptr, uint32_t(0)); });
(void)({ Value t163022 = get(K_72634, NM(128), SITE(109035)); ({ const Value t163021 = ({ const Value t163019 = K_72634; ({ const Value t163020[] = {G.WHITE15_2468, Value(((0.5 * num(get(get(K_72634, NM(171), SITE(109032)), NM(263), SITE(109033)))) * (1.0 - (std::fabs((u_72643 - 0.5)) * 1.4))))}; invoke(t163019, NM(233), SITE(109034), t163020, uint32_t(2)); }); }); set(t163022, NM(25), t163021, SITE(109036)); t163021; }); });
(void)({ const Value t163023 = get(K_72634, NM(128), SITE(109037)); ({ const Value t163024[] = {Value((num(x_72647) - (1.2 * m3_72642))), Value((num(y02_72648) - 1.0)), Value((2.4 * m3_72642)), Value(1.4)}; invoke(t163023, NM(44), SITE(109038), t163024, uint32_t(4)); }); });
}
} }
return undefined;
}
// skater 82916
Value w11859(const Call& c) { Globals& G = *now_; (void)c;     Value K_72650 = c[0]; Value q2_72651 = c[1]; Value T4_72652 = c[2]; 
const Value t163025 = T4_72652; needObject(t163025); Value r_72653 = get(t163025, NM(126), SITE(109039)); Value m3_72654 = get(t163025, NM(235), SITE(109040)); const Value t163029 = listOf(({ const Value t163026[] = {({ Value t163028 = get(K_72650, NM(123), SITE(109041)); add(t163028, Value((num(({ const Value t163027[] = {Value(2.0)}; call(r_72653, undefined, t163027, uint32_t(1)); })) * 40.0))); }), Value(4.2), Value(42.0)}; call(G.turn_2512, undefined, t163026, uint32_t(3)); })); Value at14_72655 = element(t163029, 0.0); Value dir_72656 = element(t163029, 1.0); Value X_72657 = add(get(q2_72651, NM(77), SITE(109042)), at14_72655); const Value t163031 = listOf(({ const Value t163030[] = {K_72650, X_72657, get(q2_72651, NM(108), SITE(109043))}; call(G.foot4_2283, undefined, t163030, uint32_t(3)); })); Value x_72658 = element(t163031, 0.0); Value y_72659 = element(t163031, 1.0); Value P14_72660 = ({ const Value t163032[] = {K_72650, x_72658, y_72659, m3_72654, get(T4_72652, NM(239), SITE(109044)), dir_72656}; call(G.pen5_2241, undefined, t163032, uint32_t(6)); }); double s2_72661 = std::sin(num(({ double t163033 = (num(get(K_72650, NM(123), SITE(109045))) * 3.4); add(Value(t163033), get(q2_72651, NM(110), SITE(109046))); }))); double k_72662 = double(i32(double(u32(num(get(q2_72651, NM(110), SITE(109047)))) >> (u32(0.0) & 31))) & i32(7.0)); double up6_72663 = (Jmax(0.0, s2_72661) * 0.1);
if ((less(x_72658, Value((num(get(get(K_72650, NM(82), SITE(109048)), NM(7), SITE(109049))) - 40.0)), 0) || less(x_72658, add(get(K_72650, NM(300), SITE(109050)), Value(40.0)), 1))) {
return undefined;
}
Value F6_72664 = listed({listed({Value((0.12 + (0.3 * s2_72661))), Value(0.0)}), listed({Value(((-0.1) - (0.34 * s2_72661))), Value(up6_72663)})});
(void)({ const Value t163034[] = {K_72650, X_72657, get(q2_72651, NM(108), SITE(109051)), Value(k_72662), made(SHAPE(1813), {dir_72656, Value(0.0), Value(1.0), element(listed({TX(8285), TX(8286), TX(8287), TX(8064), TX(8288), TX(8289), TX(8286), TX(8290)}), k_72662), TX(8291), TX(6630), Value(4.0), (truthy(double(i32(k_72662) & i32(1.0))) ? TX(2097) : TX(8291)), Value(0.1), made(SHAPE(1401), {Value(0.82), Value(0.2), listed({Value((0.12 - (0.3 * s2_72661))), Value(((-0.34) + (0.1 * std::fabs(s2_72661))))}), listed({Value((0.06 + (0.3 * s2_72661))), Value(((-0.36) + (0.1 * std::fabs(s2_72661))))}), F6_72664})})}; call(G.swim_2486, undefined, t163034, uint32_t(5)); });
for (Walk t163035(F6_72664); t163035.next();) { const Value t163036 = listOf(t163035.now()); Value a2_72665 = element(t163036, 0.0); Value b_72666 = element(t163036, 1.0);
{
(void)({ const Value t163037 = P14_72660; ({ const Value t163038[] = {Value((num(a2_72665) - 0.07)), add(Value(0.05), b_72666), Value(0.26), Value(0.05), ({ const Value t163039 = T4_72652; ({ const Value t163040[] = {listed({Value(200.0), Value(196.0), Value(186.0)})}; invoke(t163039, NM(161), SITE(109052), t163040, uint32_t(1)); }); })}; invoke(t163037, NM(82), SITE(109053), t163038, uint32_t(5)); }); });
for (Walk t163041(listed({Value(0.0), Value(0.13)})); t163041.next();) { Value w_72667 = t163041.now();
(void)({ const Value t163042 = P14_72660; ({ const Value t163043[] = {add(a2_72665, w_72667), add(Value(0.05), b_72666), Value(0.045), ({ const Value t163044 = T4_72652; ({ const Value t163045[] = {listed({Value(60.0), Value(62.0), Value(70.0)})}; invoke(t163044, NM(161), SITE(109054), t163045, uint32_t(1)); }); }), Value(false)}; invoke(t163042, NM(231), SITE(109055), t163043, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 83304
Value w11910(const Call& c) { (void)c;   const double k_72986 = num(c.fn->held_()[0]);  Value p_72990 = c[0]; 
return ({ const Value t163989 = p_72990; ({ const Value t163990[] = {Value(function(w11911, "", 1, {Value(k_72986)}, 2))}; invoke(t163989, NM(16), SITE(109721), t163990, uint32_t(1)); }); });
}
// pool3 83821
Value w11950(const Call& c) { Globals& G = *now_; (void)c;     Value sd_73179 = c[0]; Value i_73180 = c[1]; 
return (less(({ const Value t164431[] = {sd_73179, Value(1446.0), i_73180}; call(G.hash_226, undefined, t164431, uint32_t(3)); }), Value(0.8), 1) ? null : listed({Value(({ Value t164429 = ({ Value t164428 = add(i_73180, Value(0.4)); add(t164428, Value((0.2 * num(({ const Value t164427[] = {sd_73179, Value(1447.0), i_73180}; call(G.hash_226, undefined, t164427, uint32_t(3)); }))))); }); (num(t164429) * G.POOL2_2566); })), Value((30.0 + (22.0 * num(({ const Value t164430[] = {sd_73179, Value(1448.0), i_73180}; call(G.hash_226, undefined, t164430, uint32_t(3)); })))))}));
}
// canetrain 85207
Value w12038(const Call& c) { Globals& G = *now_; (void)c;     Value K_73823 = c[0]; Value i_73824 = c[1]; Value T4_73825 = c[2]; 
Value P14_73826 = ({ const Value t166467[] = {K_73823, T4_73825}; call(G.P04_2543, undefined, t166467, uint32_t(2)); }); const Value t166468 = T4_73825; needObject(t166468); Value mat5_73827 = get(t166468, NM(240), SITE(111066)); Value r_73828 = get(t166468, NM(126), SITE(111067)); double E2_73829 = 260.0; double y_73830 = 1.5;
(void)({ const Value t166469 = P14_73826; ({ const Value t166470[] = {listed({listed({Value((-E2_73829)), Value(0.0)}), listed({Value(((-E2_73829) + 3.0)), Value((y_73830 - 0.3))}), listed({Value((E2_73829 - 3.0)), Value((y_73830 - 0.3))}), listed({Value(E2_73829), Value(0.0)})}), ({ const Value t166471[] = {listed({Value(126.0), Value(118.0), Value(100.0)})}; call(mat5_73827, undefined, t166471, uint32_t(1)); }), Value(false)}; invoke(t166469, NM(245), SITE(111068), t166470, uint32_t(3)); }); });
(void)({ const Value t166472 = P14_73826; ({ const Value t166473[] = {listed({listed({listed({Value(((-E2_73829) + 3.0)), Value((y_73830 - 0.1))}), listed({Value((E2_73829 - 3.0)), Value((y_73830 - 0.1))})})}), ({ const Value t166474[] = {listed({Value(120.0), Value(96.0), Value(80.0)})}; call(mat5_73827, undefined, t166474, uint32_t(1)); }), Value(Jmax(1.4, (0.26 * num(get(P14_73826, NM(235), SITE(111069))))))}; invoke(t166472, NM(246), SITE(111070), t166473, uint32_t(3)); }); });
double u_73831 = (58.0 + (88.0 * std::sin((num(({ Value t166476 = get(K_73823, NM(123), SITE(111071)); add(t166476, Value((num(({ const Value t166475[] = {Value(1.0)}; call(r_73828, undefined, t166475, uint32_t(1)); })) * 80.0))); })) * 0.05))));

{ double e_73836 = 0.0;
for (; (e_73836 < 8.0); (e_73836 = (e_73836 + 1.0))) {
{
double a2_73837 = ((u_73831 - 15.0) - (e_73836 * 11.4));
(void)({ const Value t166478 = P14_73826; ({ const Value t166479[] = {Value((a2_73837 - 5.2)), Value((y_73830 + 0.8)), Value(10.4), Value(0.3), ({ const Value t166480[] = {listed({Value(92.0), Value(88.0), Value(84.0)})}; call(mat5_73827, undefined, t166480, uint32_t(1)); })}; invoke(t166478, NM(82), SITE(111072), t166479, uint32_t(5)); }); });
(void)({ const Value t166481 = P14_73826; ({ const Value t166482[] = {listed({listed({Value((a2_73837 - 5.1)), Value((y_73830 + 1.1))}), listed({Value((a2_73837 - 5.0)), Value((y_73830 + 3.6))}), listed({Value((a2_73837 - 2.0)), Value((y_73830 + 4.2))}), listed({Value((a2_73837 + 2.0)), Value((y_73830 + 4.0))}), listed({Value((a2_73837 + 5.0)), Value((y_73830 + 3.6))}), listed({Value((a2_73837 + 5.1)), Value((y_73830 + 1.1))})}), ({ const Value t166483[] = {(less(({ const Value t166484[] = {K_73823}; call(G.season2_2547, undefined, t166484, uint32_t(1)); }), Value(0.3), 1) ? listed({Value(141.0), Value(138.0), Value(94.0)}) : listed({Value(112.0), Value(104.0), Value(94.0)}))}; call(mat5_73827, undefined, t166483, uint32_t(1)); })}; invoke(t166481, NM(245), SITE(111073), t166482, uint32_t(2)); }); });
(void)({ const Value t166485 = P14_73826; ({ const Value t166486[] = {({ Arr* t166487 = array(3); spread(t166487, ({ const Value t166488[] = {P14_73826, Value((a2_73837 - 5.1)), Value((a2_73837 + 5.1)), Value(7.0), Value((y_73830 + 1.1)), Value((y_73830 + 3.7))}; call(G.rows__2583, undefined, t166488, uint32_t(6)); })); t166487->push(listed({listed({Value((a2_73837 - 5.1)), Value((y_73830 + 3.7))}), listed({Value((a2_73837 + 5.1)), Value((y_73830 + 3.7))})})); t166487->push(listed({listed({Value((a2_73837 - 5.1)), Value((y_73830 + 2.4))}), listed({Value((a2_73837 + 5.1)), Value((y_73830 + 2.4))})})); Value{t166487}; }), ({ const Value t166489[] = {listed({Value(122.0), Value(74.0), Value(58.0)})}; call(mat5_73827, undefined, t166489, uint32_t(1)); }), Value(1.1)}; invoke(t166485, NM(246), SITE(111074), t166486, uint32_t(3)); }); });
for (Walk t166490(listed({Value((-4.0)), Value((-2.8)), Value(2.8), Value(4.0)})); t166490.next();) { Value x_73838 = t166490.now();
(void)f12039(add(Value(a2_73837), x_73838), MISSING, P14_73826, y_73830, mat5_73827);
}
}
} }
Value q2_73833 = ({ const Value t166491[] = {({ Value t166492 = listed({listed({Value(206.0), Value(168.0), Value(72.0)}), listed({Value(88.0), Value(130.0), Value(104.0)}), listed({Value(186.0), Value(84.0), Value(66.0)})}); element(t166492, Jmod(num(get(i_73824, NM(106), SITE(111075))), 3.0)); })}; call(mat5_73827, undefined, t166491, uint32_t(1)); });
(void)({ const Value t166493 = P14_73826; ({ const Value t166494[] = {Value((u_73831 - 8.4)), Value((y_73830 + 0.8)), Value(17.0), Value(0.5), ({ const Value t166495[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; call(mat5_73827, undefined, t166495, uint32_t(1)); })}; invoke(t166493, NM(82), SITE(111076), t166494, uint32_t(5)); }); });
(void)({ const Value t166496 = P14_73826; ({ const Value t166497[] = {Value((u_73831 - 8.0)), Value((y_73830 + 1.3)), Value(10.6), Value(2.4), q2_73833}; invoke(t166496, NM(82), SITE(111077), t166497, uint32_t(5)); }); });
(void)({ const Value t166498 = P14_73826; ({ const Value t166499[] = {Value((u_73831 + 2.6)), Value((y_73830 + 1.3)), Value(3.0), Value(3.4), q2_73833}; invoke(t166498, NM(82), SITE(111078), t166499, uint32_t(5)); }); });
(void)({ const Value t166500 = P14_73826; ({ const Value t166501[] = {Value((u_73831 + 5.6)), Value((y_73830 + 1.3)), Value(2.8), Value(1.9), q2_73833}; invoke(t166500, NM(82), SITE(111079), t166501, uint32_t(5)); }); });
(void)({ const Value t166502 = P14_73826; ({ const Value t166503[] = {Value((u_73831 + 3.0)), Value((y_73830 + 3.0)), Value(2.2), Value(1.2), ({ const Value t166504[] = {K_73823, Value(0.4)}; call(G.pane3_2240, undefined, t166504, uint32_t(2)); })}; invoke(t166502, NM(82), SITE(111080), t166503, uint32_t(5)); }); });
(void)({ const Value t166505 = P14_73826; ({ const Value t166506[] = {Value((u_73831 - 8.0)), Value((y_73830 + 2.2)), Value(10.6), Value(0.5), ({ const Value t166507[] = {G.CREAM3_2542}; call(mat5_73827, undefined, t166507, uint32_t(1)); }), Value(false)}; invoke(t166505, NM(82), SITE(111081), t166506, uint32_t(6)); }); });
for (Walk t166508(listed({Value((-6.4)), Value((-4.8)), Value((-3.2)), Value(3.6), Value(5.2), Value(6.8)})); t166508.next();) { Value x_73839 = t166508.now();
(void)f12039(add(Value(u_73831), x_73839), 0.5, P14_73826, y_73830, mat5_73827);
}
(void)({ const Value t166509[] = {K_73823, P14_73826, listed({listed({Value((u_73831 + 8.6)), Value((y_73830 + 2.4))})}), listed({Value(255.0), Value(240.0), Value(210.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2292, undefined, t166509, uint32_t(6)); });
{ double e_73840 = 0.0;
for (; (e_73840 < 3.0); (e_73840 = (e_73840 + 1.0))) {
{
Value v_73841 = ({ Value t166511 = get(K_73823, NM(123), SITE(111082)); f58(t166511, 0.6, e_73840, Value(3.0), undefined); });
(void)({ Value t166517 = get(K_73823, NM(128), SITE(111083)); Value t166518 = ({ const Value t166512 = P14_73826; ({ const Value t166513[] = {Value(((u_73831 - 2.0) - (num(v_73841) * 5.0)))}; invoke(t166512, NM(83), SITE(111084), t166513, uint32_t(1)); }); }); Value t166519 = ({ const Value t166514 = P14_73826; ({ const Value t166515[] = {Value(((y_73830 + 4.2) + (num(v_73841) * 2.0)))}; invoke(t166514, NM(241), SITE(111085), t166515, uint32_t(1)); }); }); double t166520 = ({ Value t166516 = add(Value(0.4), v_73841); (num(t166516) * num(get(P14_73826, NM(235), SITE(111086)))); }); Value t166521 = listed({Value(92.0), Value(90.0), Value(88.0)}); double t166522 = (0.2 * (1.0 - num(v_73841))); f66(t166517, t166518, t166519, t166520, t166521, Value(t166522), Value(e_73840)); });
}
} }
return undefined;
}
// function 85417
Value w12063(const Call& c) { (void)c;     Value x_73973 = c[0]; 
return f12061(listed({listed({x_73973, Value(0.4)}), listed({x_73973, Value(13.0)})}));
}
// function 85418
Value w12064(const Call& c) { (void)c;     Value x_73974 = c[0]; 
return f12061(listed({listed({add(x_73974, Value(0.5)), Value(0.4)}), listed({add(x_73974, Value(0.5)), Value(13.0)})}));
}
// key 86221
Value w12148(const Call& c) { Globals& G = *now_; (void)c;     Value sd_74419 = c[0]; Value k_74420 = c[1]; Value X_74421 = c[2]; Value z_74422 = c[3]; Value share6_74423 = c[4]; 
return Value((num(({ Value t168250 = ({ const Value t168248[] = {sd_74419, add(k_74420, Value(200.0)), Value((num(X_74421) / ((num(z_74422) * 0.34) + 190.0)))}; call(G.noise_227, undefined, t168248, uint32_t(3)); }); add(t168250, Value((0.35 * num(({ const Value t168249[] = {sd_74419, add(k_74420, Value(240.0)), Value((num(X_74421) / ((num(z_74422) * 0.1) + 60.0)))}; call(G.noise_227, undefined, t168249, uint32_t(3)); }))))); })) - num(share6_74423)));
}
// function 86708
Value w12181(const Call& c) { Globals& G = *now_; (void)c;     Value e_74482 = c[0]; 
return ({ const Value t168298 = ({ const Value t168297 = ({ const Value t168296[] = {e_74482}; call(G.night6_2619, undefined, t168296, uint32_t(1)); }); !truthy(t168297) ? t168297 : Value(less(get(e_74482, NM(333), SITE(112091)), Value(70.0), 1)); }); !truthy(t168298) ? t168298 : Value(less(get(e_74482, NM(333), SITE(112092)), Value(170.0), 0)); });
}
// function 87104
Value w12206(const Call& c) { (void)c;     Value p_74524 = c[0]; 
return add(({ const Value t168347 = Value((std::floor((num(p_74524) * 190.0)) / 100.0)); ({ const Value t168348[] = {Value(2.0)}; invoke(t168347, NM(174), SITE(112152), t168348, uint32_t(1)); }); }), TX(13));
}
// roomAt 87198
Value w12217(const Call& c) { (void)c;     Value q2_74559 = c[0]; Value s2_74560 = c[1]; 
{ double i_74561 = 0.0;
for (; ({ double t168381 = i_74561; less(Value(t168381), get(q2_74559, NM(1586), SITE(112177)), 0); }); (i_74561 = (i_74561 + 1.0))) {
if ((less(s2_74560, ({ Value t168382 = get(q2_74559, NM(1585), SITE(112178)); element(t168382, i_74561); }), 3) && less(s2_74560, ({ Value t168383 = get(q2_74559, NM(1585), SITE(112179)); element(t168383, (i_74561 + 1.0)); }), 0))) {
return Value(i_74561);
}
} }
return (less(s2_74560, element(get(q2_74559, NM(1585), SITE(112181)), 0.0), 0) ? Value((-1.0)) : get(q2_74559, NM(1586), SITE(112180)));
}
// crates 88606
Value w12377(const Call& c) { (void)c;     Value E2_75340 = c[0]; 
(void)({ const Value t170012 = E2_75340; ({ const Value t170013[] = {TX(2138), Value(0.0), Value(0.0), Value(3.4), Value(1.5), Value(double(i32(num(get(E2_75340, NM(110), SITE(113036)))) & i32(3.0)))}; invoke(t170012, NM(448), SITE(113037), t170013, uint32_t(6)); }); });
if (less(get(E2_75340, NM(923), SITE(113038)), Value(0.3), 1)) {
(void)({ const Value t170014 = E2_75340; ({ const Value t170015[] = {Value(1.0), Value(1.9), made(SHAPE(1852), {TX(919), TX(928), Value((-1.0)), TX(6565), Value(0.0)})}; invoke(t170014, NM(909), SITE(113039), t170015, uint32_t(3)); }); });
}
return undefined;
}
// function 90546
Value w12472(const Call& c) { (void)c;      
return Value(0.0);
}
// nextAir 91361
Value w12508(const Call& c) { (void)c;     Value K_75762 = c[0]; Value q2_75763 = c[1]; 
return ({ const Value t170887 = q2_75763; Value t170886 = get(t170887, NM(494), SITE(113588)); if (t170886.none()) { t170886 = ({ const Value t170888 = Value(function(w12509, "", 0, {q2_75763, K_75762}, 2)); call(t170888, undefined, nullptr, uint32_t(0)); }); set(t170887, NM(494), t170886, SITE(113589)); } t170886; });
}
// F 91673
Value w12517(const Call& c) { (void)c;     Value h4_75802 = c[0]; Value t170955 = c[1]; if (t170955.undef()) t170955 = Value(700.0); Value w2_75803 = t170955; 
return glue({w2_75803, TX(197), h4_75802, TX(5035)});
}
// bystander 91704
Value w12528(const Call& c) { Globals& G = *now_; (void)c;     Value i_75822 = c[0]; Value B12_75823 = c[1]; 
return ({ const Value t170977[] = {B12_75823, Value(function(w12529, "", 1, {i_75822, B12_75823}, 2))}; call(G.onto3_2837, undefined, t170977, uint32_t(2)); });
}
// hold4 91981
double f12548(double a2_75988, double b_75989, double f3_75990, Value time_75977, Value i_75973) { Globals& G = *now_; 
double u_75991 = Jmod(num(add(time_75977, Value(Jmod(num(get(i_75973, NM(106), SITE(113998))), 60.0)))), f3_75990);
return ({ Value t171564 = ({ const Value t171562[] = {Value(u_75991), Value(0.0), Value(a2_75988)}; call(G.ease_225, undefined, t171562, uint32_t(3)); }); (num(t171564) * (1.0 - num(({ const Value t171563[] = {Value(u_75991), Value(b_75989), Value((b_75989 + a2_75988))}; call(G.ease_225, undefined, t171563, uint32_t(3)); })))); });
}
// function 93135
Value w12625(const Call& c) { (void)c;     const Value t172689 = listOf(c[0]); Value x_76400 = element(t172689, 0.0); Value y_76401 = element(t172689, 1.0); 
return listed({listed({listed({Value((num(x_76400) - 4.0)), Value(0.0)}), listed({x_76400, y_76401})}), listed({listed({add(x_76400, Value(4.0)), Value(0.0)}), listed({x_76400, y_76401})})});
}
// JF 93938
Value w12683(const Call& c) { (void)c;     Value px3_76762 = c[0]; Value t173563 = c[1]; if (t173563.undef()) t173563 = Value(700.0); Value w_76763 = t173563; 
return glue({w_76763, TX(197), Value(Jmax(1.0, (Jround((num(px3_76762) * 2.0)) / 2.0))), TX(8543)});
}
// flank2 94839
Value w12779(const Call& c) { Globals& G = *now_; (void)c;     Value K_77250 = c[0]; Value P14_77251 = c[1]; Value o_77252 = restArgs(c, 2); 
return ({ const Value t174422[] = {K_77250, P14_77251, Value(function(w12780, "", 2, {o_77252}, 2))}; call(G.under3_1683, undefined, t174422, uint32_t(3)); });
}
// crowd 96340
Value w12838(const Call& c) { Globals& G = *now_; (void)c;     Value K_77544 = c[0]; Value X_77545 = c[1]; Value z_77546 = c[2]; Value n3_77547 = c[3]; Value seed2_77548 = c[4]; Value w_77549 = c[5]; Value t174846 = c[6]; if (t174846.undef()) t174846 = Value(object()); Value o_77550 = t174846; 
{ double j_77551 = 0.0;
for (; less(Value(j_77551), n3_77547, 0); (j_77551 = (j_77551 + 1.0))) {
(void)({ const Value t174848 = K_77544; ({ const Value t174849[] = {add(X_77545, Value(((num(({ const Value t174850[] = {seed2_77548, Value(j_77551)}; call(G.hash_226, undefined, t174850, uint32_t(2)); })) - 0.5) * num(w_77549)))), add(z_77546, Value((0.6 * (num(({ const Value t174851[] = {seed2_77548, Value(j_77551), Value(2.0)}; call(G.hash_226, undefined, t174851, uint32_t(3)); })) - 0.5)))), ({ Obj* t174852 = object(4); copyInto(t174852, ({ const Value t174853 = K_77544; ({ const Value t174854[] = {Value(({ double t174855 = (num(seed2_77548) * 7.0); (t174855 + j_77551); }))}; invoke(t174853, NM(353), SITE(115762), t174854, uint32_t(1)); }); })); t174852->put(NM(114), Value((less(({ const Value t174856[] = {seed2_77548, Value(j_77551), Value(3.0)}; call(G.hash_226, undefined, t174856, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t174852->put(NM(113), ({ Value t174859 = listed({TX(61), TX(59), TX(61), TX(866)}); element(t174859, double(i32(({ Value t174858 = ({ const Value t174857[] = {seed2_77548, Value(j_77551), Value(4.0)}; call(G.hash_226, undefined, t174857, uint32_t(3)); }); (num(t174858) * (truthy(get(o_77550, NM(769), SITE(115763))) ? 4.0 : 3.0)); })) | i32(0.0))); })); copyInto(t174852, o_77550); Value{t174852}; })}; invoke(t174848, NM(125), SITE(115764), t174849, uint32_t(3)); }); });
} }
return undefined;
}
// function 97343
Value w12881(const Call& c) { (void)c;   const double a2_77876 = num(c.fn->held_()[0]);  Value __77877 = c[0]; Value k_77878 = c[1]; 
return listed({listed({Value(a2_77876), Value((0.4 + (num(k_77878) * 0.42)))}), listed({Value((a2_77876 + 2.8)), Value((0.4 + (num(k_77878) * 0.42)))})});
}
// function 98668
Value w13010(const Call& c) { Globals& G = *now_; (void)c;   const Value K_78772 = c.fn->held_()[0]; const Value q2_78773 = c.fn->held_()[1]; const Value T4_78774 = c.fn->held_()[2];  Value X_78776 = c[0]; Value j_78777 = c[1]; Value dir_78778 = c[2]; Value u_78779 = c[3]; 
(void)({ Value t178297 = get(q2_78773, NM(108), SITE(117615)); Value t178298 = add(Value((num(get(q2_78773, NM(110), SITE(117616))) * 3.0)), j_78777); f3636(K_78772, X_78776, t178297, t178298, made(SHAPE(1920), {Value(1.0), Value(double(i32(num(j_78777)) & i32(1.0))), dir_78778, add(Value((num(({ const Value t178296[] = {u_78779}; call(G.step3_3116, undefined, t178296, uint32_t(1)); })) * 1.2)), j_78777)})); });
Value P14_78780 = ({ const Value t178299[] = {K_78772, ({ const Value t178300 = K_78772; ({ const Value t178301[] = {X_78776, get(q2_78773, NM(108), SITE(117617))}; invoke(t178300, NM(296), SITE(117618), t178301, uint32_t(2)); }); }), ({ const Value t178302 = K_78772; ({ const Value t178303[] = {({ const Value t178304 = get(K_78772, NM(119), SITE(117619)); ({ const Value t178305[] = {X_78776}; invoke(t178304, NM(40), SITE(117620), t178305, uint32_t(1)); }); }), get(q2_78773, NM(108), SITE(117621))}; invoke(t178302, NM(297), SITE(117622), t178303, uint32_t(2)); }); }), get(T4_78774, NM(235), SITE(117623)), get(T4_78774, NM(239), SITE(117624)), dir_78778}; call(G.pen6_2956, undefined, t178299, uint32_t(6)); });
if (less(get(get(K_78772, NM(120), SITE(117625)), NM(104), SITE(117626)), Value(12.0), 0)) {
(void)({ const Value t178306 = P14_78780; ({ const Value t178307[] = {listed({listed({Value((-0.17)), Value(1.42)}), listed({Value((-0.19)), Value(0.92)}), listed({Value(0.17), Value(0.92)}), listed({Value(0.15), Value(1.42)})}), ({ const Value t178309 = ({ const Value t178308[] = {K_78772}; call(G.near6_2238, undefined, t178308, uint32_t(1)); }); ({ const Value t178310[] = {listed({Value(70.0), Value(50.0), Value(60.0)})}; call(t178309, undefined, t178310, uint32_t(1)); }); }), Value(false)}; invoke(t178306, NM(245), SITE(117627), t178307, uint32_t(3)); }); });
}
if (!truthy(j_78777)) {
{
(void)({ const Value t178311 = P14_78780; ({ const Value t178312[] = {Value((-0.3)), Value(0.6), Value(0.2), Value(0.2), ({ const Value t178314 = ({ const Value t178313[] = {K_78772}; call(G.near6_2238, undefined, t178313, uint32_t(1)); }); ({ const Value t178315[] = {listed({Value(190.0), Value(160.0), Value(110.0)})}; call(t178314, undefined, t178315, uint32_t(1)); }); })}; invoke(t178311, NM(82), SITE(117628), t178312, uint32_t(5)); }); });
}
}
return undefined;
}
// boars 99050
Value w13051(const Call& c) { Globals& G = *now_; (void)c;     Value K_79045 = c[0]; Value q2_79046 = c[1]; Value T4_79047 = c[2]; 
(void)({ const Value t179168[] = {K_79045, get(q2_79046, NM(77), SITE(118119)), get(q2_79046, NM(108), SITE(118120)), get(q2_79046, NM(110), SITE(118121)), Value(30.0), Value(0.9), Value(object()), Value(function(w13052, "", 3, {K_79045, q2_79046}, 2))}; call(G.goes_3076, undefined, t179168, uint32_t(8)); });
return undefined;
}
// tunercars 99179
Value w13069(const Call& c) { Globals& G = *now_; (void)c;     Value K_79154 = c[0]; Value q2_79155 = c[1]; Value T4_79156 = c[2]; 
Value l_79157 = listed({TX(2255), TX(1959), TX(2253)});
{ double e_79158 = 0.0;
for (; (e_79158 < 2.0); (e_79158 = (e_79158 + 1.0))) {
(void)({ const Value t179446[] = {K_79154, Value(({ double t179447 = (num(get(q2_79155, NM(77), SITE(118263))) - 2.6); (t179447 + (e_79158 * 5.4)); })), get(q2_79155, NM(108), SITE(118264)), element(l_79157, ({ const Value t179448[] = {({ Value t179449 = get(q2_79155, NM(110), SITE(118265)); add(t179449, Value(e_79158)); }), Value(2.0)}; call(G.mod2_3019, undefined, t179448, uint32_t(2)); })), Value((truthy(e_79158) ? (-1.0) : 1.0)), ({ Value t179450 = get(q2_79155, NM(110), SITE(118266)); add(t179450, Value((e_79158 * 3.0))); })}; call(G.park3_3075, undefined, t179446, uint32_t(6)); });
} }
(void)({ const Value t179451[] = {K_79154, get(q2_79155, NM(77), SITE(118267)), Value((num(get(q2_79155, NM(108), SITE(118268))) - 0.5)), Value(3.0), get(q2_79155, NM(110), SITE(118269)), Value(5.0), Value(object())}; call(G.crowd_3074, undefined, t179451, uint32_t(7)); });
if (less(({ const Value t179452[] = {K_79154}; call(G.eve3_2965, undefined, t179452, uint32_t(1)); }), Value(0.1), 1)) {
{
Value P14_79159 = ({ const Value t179453[] = {K_79154, T4_79156}; call(G.at7_3111, undefined, t179453, uint32_t(2)); });
(void)({ const Value t179454 = get(K_79154, NM(128), SITE(118270)); invoke(t179454, NM(31), SITE(118271), nullptr, uint32_t(0)); });
(void)({ const Value t179455 = get(K_79154, NM(128), SITE(118272)); ({ const Value t179456[] = {({ const Value t179457 = P14_79159; ({ const Value t179458[] = {Value(0.0)}; invoke(t179457, NM(83), SITE(118273), t179458, uint32_t(1)); }); }), ({ const Value t179459 = P14_79159; ({ const Value t179460[] = {Value(0.0)}; invoke(t179459, NM(241), SITE(118274), t179460, uint32_t(1)); }); })}; invoke(t179455, NM(180), SITE(118275), t179456, uint32_t(2)); }); });
(void)({ const Value t179461 = get(K_79154, NM(128), SITE(118276)); ({ const Value t179462[] = {Value(1.0), Value(0.18)}; invoke(t179461, NM(155), SITE(118277), t179462, uint32_t(2)); }); });
(void)({ const Value t179463[] = {K_79154, Value(0.0), Value(0.0), Value((5.0 * num(get(P14_79159, NM(235), SITE(118278))))), listed({Value(150.0), Value(170.0), Value(255.0)}), Value((0.5 * num(({ const Value t179464[] = {K_79154}; call(G.eve3_2965, undefined, t179464, uint32_t(1)); }))))}; call(G.glow2_2242, undefined, t179463, uint32_t(6)); });
(void)({ const Value t179465 = get(K_79154, NM(128), SITE(118279)); invoke(t179465, NM(38), SITE(118280), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// add8 99233
Value w13075(const Call& c) { Globals& G = *now_; (void)c;     Value name_79189 = c[0]; Value q2_79190 = c[1]; Value can5_79191 = c[2]; 
for (Walk t179523(listed({TX(572), TX(6648), TX(1356), TX(3343), TX(2212), TX(6649), TX(6650)})); t179523.next();) { Value k_79192 = t179523.now();
if (equal(Value(kindOf(element(q2_79190, k_79192))), TX(100))) {
(void)({ const Value t179525 = ({ const Value t179524[] = {element(q2_79190, k_79192)}; call(G.P29_3134, undefined, t179524, uint32_t(1)); }); put(q2_79190, k_79192, t179525); t179525; });
}
}
(void)({ const Value t179527 = G.CARS_725; const Value t179528 = name_79189; Value t179526 = element(t179527, t179528); if (!truthy(t179526)) { t179526 = q2_79190; put(t179527, t179528, t179526); } t179526; });
(void)({ const Value t179530 = G.CAN_757; const Value t179531 = name_79189; Value t179529 = element(t179530, t179531); if (!truthy(t179529)) { t179529 = can5_79191; put(t179530, t179531, t179529); } t179529; });
return undefined;
}
// sizeOf 100732
Value w13193(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_79657 = c[0]; 
Value S37_79658 = get(self, NM(3089), SITE(118831)); double most_79659 = (truthy(({ const Value t180322 = G.SMALL5_3197; ({ const Value t180323[] = {name_79657}; invoke(t180322, NM(57), SITE(118832), t180323, uint32_t(1)); }); })) ? 0.46 : 0.74); Value T4_79660 = ({ const Value t180325 = self; Value t180324 = get(t180325, NM(3090), SITE(118833)); if (!truthy(t180324)) { t180324 = construct(global(NM(396), SITE(118835)), nullptr, uint32_t(0)); set(t180325, NM(3090), t180324, SITE(118834)); } t180324; });
if (!truthy(S37_79658)) {
return Value(most_79659);
}
Value v_79661 = ({ const Value t180326 = T4_79660; ({ const Value t180327[] = {name_79657}; invoke(t180326, NM(176), SITE(118836), t180327, uint32_t(1)); }); });
if (({ Value t180328 = v_79661; equal(t180328, ({ 0.0; undefined; })); })) {
{
Box* w_79662 = box(Value(0.1)); Box* h4_79663 = box(Value(1.0));

(void)f13194(element(S37_79658, name_79657), w_79662, h4_79663);
(void)f13194(element(S37_79658, add(name_79657, TX(104))), w_79662, h4_79663);
(void)({ const Value t180329 = T4_79660; ({ const Value t180330[] = {name_79657, (v_79661 = Value(({ double t180331 = (0.455 / num(w_79662->v)); Jmin(Jmin(most_79659, t180331), (0.955 / num(h4_79663->v))); })))}; invoke(t180329, NM(179), SITE(118837), t180330, uint32_t(2)); }); });
}
}
return v_79661;
}
// function 103084
Value w13333(const Call& c) { (void)c;     Value q2_80425 = c[0]; 
return element(q2_80425, 2.0);
}
// function 103600
Value w13384(const Call& c) { Globals& G = *now_; (void)c;   const Value lime_80781 = c.fn->held_()[0]; const Value K_80777 = c.fn->held_()[1];  Value X_80831 = c[0]; Value i_80832 = c[1]; Value h4_80833 = c[2]; 
double n3_80834 = (less(({ const Value t182280[] = {Value(1.0)}; call(h4_80833, undefined, t182280, uint32_t(1)); }), Value(0.2), 0) ? 3.0 : 4.0); double k_80835 = (0.14 * (num(({ const Value t182281[] = {Value(2.0)}; call(h4_80833, undefined, t182281, uint32_t(1)); })) - 0.5));
{ double e_80836 = 0.0;
for (; (e_80836 < n3_80834); (e_80836 = (e_80836 + 1.0))) {
{
Value c2_80837 = ({ Value t182284 = listed({lime_80781, listed({Value(168.0), Value(62.0), Value(50.0)}), lime_80781, ({ const Value t182283[] = {get(G.C2_3308, NM(750), SITE(119917)), Value(1.3)}; call(G.dim6_3307, undefined, t182283, uint32_t(2)); })}); element(t182284, Jmod(num(add(i_80832, Value(e_80836))), 4.0)); });
(void)({ const Value t182285 = K_80777; ({ const Value t182286[] = {({ Value t182287 = add(X_80831, Value(0.34)); add(t182287, Value((0.03 * double(i32(e_80836) & i32(1.0))))); }), Value((0.4 + k_80835)), Value((e_80836 * 0.22)), Value(((e_80836 * 0.22) + 0.2)), Value(0.33), ({ const Value t182288[] = {c2_80837, Value((0.84 + (0.22 * num(({ const Value t182289[] = {Value(3.0), Value(e_80836)}; call(h4_80833, undefined, t182289, uint32_t(2)); })))))}; call(G.dim6_3307, undefined, t182288, uint32_t(2)); }), Value((e_80836 == (n3_80834 - 1.0)))}; invoke(t182285, NM(744), SITE(119918), t182286, uint32_t(7)); }); });
if (truthy(({ const bool t182290 = (e_80836 == (n3_80834 - 1.0)); !t182290 ? Value(t182290) : get(K_80777, NM(1701), SITE(119919)); }))) {
(void)({ const Value t182291 = K_80777; ({ const Value t182292[] = {({ Value t182293 = add(X_80831, Value(0.34)); add(t182293, Value((0.03 * double(i32(e_80836) & i32(1.0))))); }), Value((0.4 + k_80835)), Value(((e_80836 * 0.22) + 0.2)), Value(((e_80836 * 0.22) + 0.206)), Value(0.17), ({ const Value t182294[] = {get(G.C2_3308, NM(750), SITE(119920)), Value(0.8)}; call(G.dim6_3307, undefined, t182294, uint32_t(2)); }), Value(1.0)}; invoke(t182291, NM(744), SITE(119921), t182292, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// function 104218
Value w13427(const Call& c) { (void)c;   const Value K_81068 = c.fn->held_()[0]; const Value SHEET3_81076 = c.fn->held_()[1];  Value q2_81112 = c[0]; 
return ({ const Value t183360 = K_81068; ({ const Value t183361[] = {q2_81112, Value(3.2), element(SHEET3_81076, 2.0)}; invoke(t183360, NM(1555), SITE(120445), t183361, uint32_t(3)); }); });
}
// plant 105592
Value w13497(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_81383 = c[0]; Value name_81384 = c[1]; Value pick7_81385 = c[2]; 
Value G16_81386 = element(get(K_81383, NM(275), SITE(120864)), name_81384);
if (!truthy(G16_81386)) {
return null;
}
return ({ const Value t184026 = ({ const Value t184022 = self; ({ const Value t184023[] = {add(TX(2396), name_81384), pick7_81385, Value(function(w13498, "", 1, {G16_81386, pick7_81385, K_81383, name_81384, self}, 2))}; invoke(t184022, NM(1602), SITE(120865), t184023, uint32_t(3)); }); }); !truthy(t184026) ? t184026 : ({ const Value t184024 = self; ({ const Value t184025[] = {name_81384, pick7_81385}; invoke(t184024, NM(2115), SITE(120866), t184025, uint32_t(2)); }); }); });
}
// function 106087
Value w13596(const Call& c) { (void)c;   const Value lats_81871 = c.fn->held_()[0]; const Value R3_81880 = c.fn->held_()[1]; const Value l_81869 = c.fn->held_()[2]; const Value h4_81853 = c.fn->held_()[3]; const Value side7_81879 = c.fn->held_()[4]; const Value base10_81867 = c.fn->held_()[5];  Value s2_81884 = c[0]; Value i_81885 = c[1]; 
return ({ const Value t184982 = lats_81871; ({ const Value t184983[] = {Value(function(w13597, "", 2, {R3_81880, i_81885, lats_81871, l_81869, h4_81853, s2_81884, side7_81879, base10_81867}, 2))}; invoke(t184982, NM(16), SITE(121480), t184983, uint32_t(1)); }); });
}
// function 106501
Value w13718(const Call& c) { (void)c;   const Value o_82495 = c.fn->held_()[0]; const Value x_82501 = c.fn->held_()[1];  Value f3_82503 = c[0]; 
return add(add(({ const Value t185659[] = {f3_82503}; call(o_82495, undefined, t185659, uint32_t(1)); }), x_82501), Value(0.06));
}
// stale 106622
Value w13742(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_82666 = c[0]; 
return Value((std::fabs(({ Value t185860 = ({ const Value t185856 = get(i_82666, NM(115), SITE(122037)); !t185856.none() ? t185856 : Value(0.0); }); (num(t185860) - num(({ const Value t185859 = ({ const Value t185857 = self; ({ const Value t185858[] = {get(i_82666, NM(83), SITE(122038))}; invoke(t185857, NM(3146), SITE(122039), t185858, uint32_t(1)); }); }); !t185859.none() ? t185859 : Value(0.0); }))); })) > 0.05));
}
// span5 106988
Value w13796(const Call& c) { Globals& G = *now_; (void)c;     Value p_82949 = c[0]; Value y_82950 = c[1]; 
double a2_82951 = 1000000000.0; double b_82952 = (-1000000000.0);
{ double i_82953 = 0.0; double j_82954 = (num(lengthOf(p_82949, SITE(122515))) - 1.0);
for (; ({ double t186308 = i_82953; less(Value(t186308), lengthOf(p_82949, SITE(122516)), 0); }); (void)(j_82954 = ({ const double t186306 = i_82953; i_82953 = (t186306 + 1.0); t186306; }))) {
{
const Value t186309 = listOf(element(p_82949, j_82954)); Value x02_82955 = element(t186309, 0.0); Value y02_82956 = element(t186309, 1.0); const Value t186310 = listOf(element(p_82949, i_82953)); Value x12_82957 = element(t186310, 0.0); Value y12_82958 = element(t186310, 1.0);
if (equal(y02_82956, y12_82958)) {
{
if (less(({ const Value t186311[] = {Value((num(y02_82956) - num(y_82950)))}; call(G.abs10_3404, undefined, t186311, uint32_t(1)); }), Value(0.01), 0)) {
{
(void)(a2_82951 = Jmin(Jmin(a2_82951, num(x02_82955)), num(x12_82957)));
(void)(b_82952 = Jmax(Jmax(b_82952, num(x02_82955)), num(x12_82957)));
}
}
continue;
}
}
double t_82959 = ({ double t186312 = (num(y_82950) - num(y02_82956)); (t186312 / (num(y12_82958) - num(y02_82956))); });
if (((t_82959 < 0.0) || (t_82959 > 1.0))) {
continue;
}
Value x_82960 = add(x02_82955, Value(((num(x12_82957) - num(x02_82955)) * t_82959)));
(void)(a2_82951 = Jmin(a2_82951, num(x_82960)));
(void)(b_82952 = Jmax(b_82952, num(x_82960)));
}
} }
return (({ double t186313 = a2_82951; (t186313 > b_82952); }) ? null : listed({Value(a2_82951), Value(b_82952)}));
}
// function 110599
Value w13968(const Call& c) { (void)c;     Value t_83514 = c[0]; 
return listed({Value((num(get(t_83514, NM(77), SITE(123484))) - 56.0)), Value((num(get(t_83514, NM(77), SITE(123485))) - 40.0)), Value((num(get(t_83514, NM(77), SITE(123486))) - 26.0)), Value((num(get(t_83514, NM(77), SITE(123487))) - 16.0)), Value((num(get(t_83514, NM(77), SITE(123488))) - 9.0)), Value((num(get(t_83514, NM(77), SITE(123489))) - 4.0)), Value((num(get(t_83514, NM(77), SITE(123490))) - 0.01)), add(get(t_83514, NM(77), SITE(123491)), Value(0.01)), Value((num(get(t_83514, NM(75), SITE(123492))) - 0.01)), add(get(t_83514, NM(75), SITE(123493)), Value(0.01)), add(get(t_83514, NM(75), SITE(123494)), Value(4.0)), add(get(t_83514, NM(75), SITE(123495)), Value(9.0)), add(get(t_83514, NM(75), SITE(123496)), Value(16.0)), add(get(t_83514, NM(75), SITE(123497)), Value(26.0)), add(get(t_83514, NM(75), SITE(123498)), Value(40.0)), add(get(t_83514, NM(75), SITE(123499)), Value(56.0))});
}
// function 110916
Value w14030(const Call& c) { (void)c;     Value v_83853 = c[0]; Value i2_83854 = c[1]; 
return add(v_83853, Value((num(i2_83854) * 7.0)));
}
// over 111357
Value w14131(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_84338 = c[0]; Value X_84339 = c[1]; 
return Value(({ Value t189202 = ({ const Value t189198 = self; ({ const Value t189199[] = {p_84338, Value((-1.0)), add(get(p_84338, NM(1665), SITE(124909)), Value(0.01)), X_84339}; invoke(t189198, NM(1166), SITE(124910), t189199, uint32_t(4)); }); }); Jmin(num(t189202), num(({ const Value t189200 = self; ({ const Value t189201[] = {p_84338, Value(1.0), add(get(p_84338, NM(1666), SITE(124911)), Value(0.01)), X_84339}; invoke(t189200, NM(1166), SITE(124912), t189201, uint32_t(4)); }); }))); }));
}
// function 111586
Value w14166(const Call& c) { (void)c;   const Value i_84524 = c.fn->held_()[0];   
return Value(({ Value t189959 = get(i_84524, NM(84), SITE(125822)); (num(t189959) * (num(get(i_84524, NM(108), SITE(125823))) - 30.0)); }));
}
// back 114891
Value w14393(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85679 = c[0]; 
(void)({ const Value t192494 = P14_85679; ({ const Value t192495[] = {({ const Value t192496[] = {Value((-108.0)), Value(74.0), Value(108.0), Value(292.0), Value(6.0)}; call(G.bx_3628, undefined, t192496, uint32_t(5)); }), Value(0.6), TX(2532), Value(0.5)}; invoke(t192494, NM(183), SITE(127739), t192495, uint32_t(4)); }); });
(void)({ const Value t192497[] = {P14_85679, ({ const Value t192498[] = {Value((-48.0)), Value(176.0), Value(48.0), Value(232.0), Value(8.0)}; call(G.bx_3628, undefined, t192498, uint32_t(5)); }), Value(176.0), Value(232.0), Value(3.0)}; call(G.one6_3671, undefined, t192497, uint32_t(5)); });
(void)({ const Value t192499 = P14_85679; ({ const Value t192500[] = {({ const Value t192501[] = {Value((-48.0)), Value(214.0), Value(48.0), Value(232.0), Value(6.0)}; call(G.bx_3628, undefined, t192501, uint32_t(5)); }), listed({Value(170.0), Value(160.0), Value(140.0)}), Value(0.3)}; invoke(t192499, NM(181), SITE(127740), t192500, uint32_t(3)); }); });
(void)({ const Value t192502 = P14_85679; ({ const Value t192503[] = {TX(8893), Value(0.5), TX(1424), Value(0.3)}; invoke(t192502, NM(183), SITE(127741), t192503, uint32_t(4)); }); });
(void)({ const Value t192504 = P14_85679; ({ const Value t192505[] = {({ const Value t192506[] = {Value(20.0), Value(84.0), Value(92.0), Value(160.0), Value(5.0)}; call(G.bx_3628, undefined, t192506, uint32_t(5)); }), Value(0.8), TX(2532), Value(0.7)}; invoke(t192504, NM(183), SITE(127742), t192505, uint32_t(4)); }); });
(void)({ const Value t192507 = P14_85679; ({ const Value t192508[] = {({ const Value t192509[] = {Value(52.0), Value(118.0), Value(60.0), Value(122.0), Value(1.0)}; call(G.bx_3628, undefined, t192509, uint32_t(5)); }), TX(2510)}; invoke(t192507, NM(181), SITE(127743), t192508, uint32_t(2)); }); });
(void)({ const Value t192510[] = {P14_85679, Value((-98.0)), Value((-74.0)), Value(92.0), Value(286.0), Value(8.0)}; call(G.rungs_3672, undefined, t192510, uint32_t(6)); });
for (Walk t192511(listed({Value(146.0), Value(164.0)})); t192511.next();) { Value y_85680 = t192511.now();
{
(void)({ const Value t192512 = P14_85679; ({ const Value t192513[] = {glue({TX(8894), y_85680, TX(8895), y_85680}), Value(2.4), TX(2549), Value(1.0)}; invoke(t192512, NM(183), SITE(127744), t192513, uint32_t(4)); }); });
(void)({ const Value t192514 = P14_85679; ({ const Value t192515[] = {glue({TX(8894), Value((num(y_85680) - 1.0)), TX(8895), Value((num(y_85680) - 1.0))}), Value(0.5), TX(1424), Value(0.4)}; invoke(t192514, NM(183), SITE(127745), t192515, uint32_t(4)); }); });
}
}
(void)({ const Value t192516[] = {P14_85679, Value(48.0), Value(74.0), TX(2532), Value(114.0), Value(104.0)}; call(G.bump2_6676, undefined, t192516, uint32_t(6)); });
for (Walk t192517(listed({listed({TX(1857), Value(103.0)}), listed({TX(46), Value(92.0)}), listed({TX(2524), Value(81.0)})})); t192517.next();) { const Value t192518 = listOf(t192517.now()); Value k_85681 = element(t192518, 0.0); Value y_85682 = element(t192518, 1.0);
(void)({ const Value t192519 = P14_85679; ({ const Value t192520[] = {k_85681, ({ const Value t192521[] = {Value(103.0), y_85682, Value(4.6)}; call(G.ov_3629, undefined, t192521, uint32_t(3)); })}; invoke(t192519, NM(257), SITE(127746), t192520, uint32_t(2)); }); });
}
for (Walk t192522(listed({Value(103.0), Value(92.0), Value(81.0)})); t192522.next();) { Value y_85683 = t192522.now();
(void)({ const Value t192523 = P14_85679; ({ const Value t192524[] = {({ const Value t192525[] = {Value(103.0), y_85683, Value(5.4)}; call(G.ov_3629, undefined, t192525, uint32_t(3)); }), Value(0.9), TX(2510), Value(0.9)}; invoke(t192523, NM(1805), SITE(127747), t192524, uint32_t(4)); }); });
}
(void)({ const Value t192526[] = {P14_85679, Value(62.0), TX(1830)}; call(G.plate4_6677, undefined, t192526, uint32_t(3)); });
(void)({ const Value t192527 = P14_85679; ({ const Value t192528[] = {({ const Value t192529[] = {Value(74.0), Value(58.0), Value(92.0), Value(62.0), Value(1.0)}; call(G.bx_3628, undefined, t192529, uint32_t(5)); }), TX(8814)}; invoke(t192527, NM(96), SITE(127748), t192528, uint32_t(2)); }); });
(void)({ const Value t192530 = P14_85679; ({ const Value t192531[] = {TX(1421), ({ const Value t192532[] = {Value((-12.0)), Value(286.0), Value(12.0), Value(289.0), Value(1.0)}; call(G.bx_3628, undefined, t192532, uint32_t(5)); })}; invoke(t192530, NM(257), SITE(127749), t192531, uint32_t(2)); }); });
(void)({ const Value t192533 = P14_85679; ({ const Value t192534[] = {({ const Value t192535[] = {Value(104.0), Value(288.0), Value(110.0), Value(291.6), Value(1.0)}; call(G.bx_3628, undefined, t192535, uint32_t(5)); }), TX(45)}; invoke(t192533, NM(96), SITE(127750), t192534, uint32_t(2)); }); });
(void)({ const Value t192536[] = {P14_85679, Value((-66.0)), Value(47.0), Value(3.0)}; call(G.pipe2_3643, undefined, t192536, uint32_t(4)); });
return undefined;
}
// function 117203
Value w14573(const Call& c) { (void)c;   const Value dx_86092 = c.fn->held_()[0]; const Value y_86093 = c.fn->held_()[1];  Value p_86099 = c[0]; 
return glue({add(element(p_86099, 0.0), dx_86092), TX(1), add(element(p_86099, 1.0), y_86093)});
}
// box6 121133
Value w14792(const Call& c) { (void)c;     Value x_87017 = c[0]; Value y_87018 = c[1]; Value w_87019 = c[2]; Value h4_87020 = c[3]; Value t201535 = c[4]; if (t201535.undef()) t201535 = Value(0.0); Value q2_87021 = t201535; 
return (truthy(q2_87021) ? glue({TX(1643), add(x_87017, q2_87021), TX(1), y_87018, TX(2506), Value((num(w_87019) - (2.0 * num(q2_87021)))), TX(8823), q2_87021, TX(1), q2_87021, TX(10054), q2_87021, TX(1), q2_87021, TX(2507), Value((num(h4_87020) - (2.0 * num(q2_87021)))), TX(8823), q2_87021, TX(1), q2_87021, TX(10054), Value((-num(q2_87021))), TX(1), q2_87021, TX(2506), Value(((2.0 * num(q2_87021)) - num(w_87019))), TX(8823), q2_87021, TX(1), q2_87021, TX(10054), Value((-num(q2_87021))), TX(1), Value((-num(q2_87021))), TX(2507), Value(((2.0 * num(q2_87021)) - num(h4_87020))), TX(8823), q2_87021, TX(1), q2_87021, TX(10054), q2_87021, TX(1), Value((-num(q2_87021))), TX(2503)}) : glue({TX(1643), x_87017, TX(1), y_87018, TX(2506), w_87019, TX(2507), h4_87020, TX(2506), Value((-num(w_87019))), TX(2503)}));
}
// draw 121897
Value w14833(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87274 = c[0]; 
for (Walk t203124(listed({Value((-1.0)), Value(1.0)})); t203124.next();) { Value k_87276 = t203124.now();
(void)({ const Value t203125[] = {P14_87274, listed({listed({Value((num(k_87276) * 5.0)), Value(2.4)}), listed({Value((num(k_87276) * 16.8)), Value(1.6)})}), Value(6.2), Value(5.0), listed({Value(36.0), Value(39.0), Value(42.0)})}; call(G.spoke2_3794, undefined, t203125, uint32_t(5)); });
}
(void)({ const Value t203126[] = {P14_87274, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(8.4), Value(6.4), listed({Value(32.0), Value(35.0), Value(37.0)})}; call(G.spoke2_3794, undefined, t203126, uint32_t(5)); });
(void)({ const Value t203127[] = {P14_87274, Value(18.4), Value(3.1), listed({Value(38.0), Value(41.0), Value(44.0)})}; call(G.rim2_3793, undefined, t203127, uint32_t(4)); });
Value h4_87275 = ({ const Value t203128[] = {TX(10333)}; call(G.half2_3782, undefined, t203128, uint32_t(1)); });
(void)({ const Value t203129 = P14_87274; ({ const Value t203130[] = {h4_87275, Value((-8.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(1.0), listed({Value(50.0), Value(53.0), Value(56.0)})})})}; invoke(t203129, NM(236), SITE(131212), t203130, uint32_t(4)); }); });
(void)({ const Value t203131 = P14_87274; ({ const Value t203132[] = {h4_87275, Value(0.4), TX(1424), Value(0.8)}; invoke(t203131, NM(183), SITE(131213), t203132, uint32_t(4)); }); });
(void)({ const Value t203133 = P14_87274; ({ const Value t203134[] = {({ const Value t203135[] = {Value(0.0), Value((-0.6)), Value(3.0)}; call(G.ov2_3786, undefined, t203135, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t203133, NM(183), SITE(131214), t203134, uint32_t(4)); }); });
return undefined;
}
// bonnet 122445
Value w14853(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87347 = c[0]; 
(void)({ const Value t204307[] = {P14_87347, get(get(P14_87347, NM(112), SITE(131596)), NM(1056), SITE(131597)), Value(function(w14854, "", 0, {P14_87347}, 2))}; call(G.dress6_3792, undefined, t204307, uint32_t(3)); });
return undefined;
}
// front 122695
Value w14863(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87380 = c[0]; 
Value b_87381 = ({ const Value t204832[] = {G.E15_3829}; call(G.half2_3782, undefined, t204832, uint32_t(1)); });
(void)({ const Value t204833 = P14_87380; ({ const Value t204834[] = {b_87381}; invoke(t204833, NM(181), SITE(131769), t204834, uint32_t(1)); }); });
(void)({ const Value t204835 = P14_87380; ({ const Value t204836[] = {b_87381, Value(98.0), Value(330.0), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.6), TX(1766), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t204835, NM(236), SITE(131770), t204836, uint32_t(4)); }); });
(void)({ const Value t204837 = P14_87380; ({ const Value t204838[] = {b_87381, Value((-112.0)), Value(112.0), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.08), TX(1766), Value(0.1)}), listed({Value(0.92), TX(1766), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.6)})})}; invoke(t204837, NM(1804), SITE(131771), t204838, uint32_t(4)); }); });
(void)({ const Value t204839 = P14_87380; ({ const Value t204840[] = {b_87381, Value(0.9), TX(2505), Value(0.75)}; invoke(t204839, NM(183), SITE(131772), t204840, uint32_t(4)); }); });
(void)({ const Value t204841 = P14_87380; ({ const Value t204842[] = {({ const Value t204843[] = {Value(96.6), Value(98.0), Value(15.0), Value(180.0)}; call(G.box6_3787, undefined, t204843, uint32_t(4)); }), TX(1423)}; invoke(t204841, NM(96), SITE(131773), t204842, uint32_t(2)); }); });
(void)({ const Value t204844[] = {P14_87380, Value(96.6), Value(98.0), Value(15.0), Value(180.0)}; call(G.CHROME_3806, undefined, t204844, uint32_t(5)); });
(void)({ const Value t204845 = P14_87380; ({ const Value t204846[] = {({ const Value t204847[] = {TX(10683)}; call(G.shut_3784, undefined, t204847, uint32_t(1)); }), TX(1423)}; invoke(t204845, NM(96), SITE(131774), t204846, uint32_t(2)); }); });
(void)({ const Value t204848[] = {P14_87380, Value(97.4), Value(277.0), Value(13.4), Value(82.0)}; call(G.CHROME_3806, undefined, t204848, uint32_t(5)); });
(void)({ const Value t204849 = P14_87380; ({ const Value t204850[] = {TX(10684), Value(0.7), TX(1424), Value(0.6)}; invoke(t204849, NM(1805), SITE(131775), t204850, uint32_t(4)); }); });
{ double y_87390 = 111.0;
for (; (y_87390 < 270.0); (void)(y_87390 = (y_87390 + 25.6))) {
(void)({ const Value t204852 = P14_87380; ({ const Value t204853[] = {glue({TX(10685), ({ const Value t204854[] = {Value(y_87390)}; call(G.R_3778, undefined, t204854, uint32_t(1)); }), TX(10686)}), Value(1.8), listed({Value(90.0), Value(97.0), Value(102.0)}), Value(0.9)}; invoke(t204852, NM(1805), SITE(131776), t204853, uint32_t(4)); }); });
} }
(void)({ const Value t204855 = P14_87380; ({ const Value t204856[] = {({ const Value t204857[] = {Value(70.0), Value(22.0), Value(46.0), Value(64.0), Value(3.0)}; call(G.box6_3787, undefined, t204857, uint32_t(5)); }), TX(2531)}; invoke(t204855, NM(96), SITE(131777), t204856, uint32_t(2)); }); });
(void)({ const Value t204858 = P14_87380; ({ const Value t204859[] = {({ const Value t204860[] = {Value(70.0), Value(22.0), Value(46.0), Value(64.0), Value(3.0)}; call(G.box6_3787, undefined, t204860, uint32_t(5)); }), Value(22.0), Value(86.0), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t204858, NM(1806), SITE(131778), t204859, uint32_t(4)); }); });
(void)({ const Value t204861 = P14_87380; ({ const Value t204862[] = {({ const Value t204863[] = {Value((-70.0)), Value(34.0), Value(140.0), Value(60.0)}; call(G.box6_3787, undefined, t204863, uint32_t(4)); }), TX(1424)}; invoke(t204861, NM(181), SITE(131779), t204862, uint32_t(2)); }); });
(void)({ const Value t204864 = P14_87380; ({ const Value t204865[] = {Value(106.0), Value(52.0), Value(29.0)}; invoke(t204864, NM(539), SITE(131780), t204865, uint32_t(3)); }); });
Value c2_87382 = ({ const Value t204866[] = {TX(10687)}; call(G.half2_3782, undefined, t204866, uint32_t(1)); });
(void)({ const Value t204867 = P14_87380; ({ const Value t204868[] = {c2_87382}; invoke(t204867, NM(181), SITE(131781), t204868, uint32_t(1)); }); });
(void)({ const Value t204869 = P14_87380; ({ const Value t204870[] = {c2_87382, Value(100.0), Value(280.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(0.5), TX(1766), Value(0.2)}), listed({Value(0.9), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t204869, NM(236), SITE(131782), t204870, uint32_t(4)); }); });
(void)({ const Value t204871 = P14_87380; ({ const Value t204872[] = {c2_87382, Value((-97.0)), Value(97.0), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.08), TX(1766), Value(0.1)}), listed({Value(0.92), TX(1766), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.6)})})}; invoke(t204871, NM(1804), SITE(131783), t204872, uint32_t(4)); }); });
(void)({ const Value t204873 = P14_87380; ({ const Value t204874[] = {c2_87382, Value(0.8), TX(2505), Value(0.75)}; invoke(t204873, NM(183), SITE(131784), t204874, uint32_t(4)); }); });
(void)({ const Value t204875 = P14_87380; ({ const Value t204876[] = {({ const Value t204877[] = {TX(10688)}; call(G.shut_3784, undefined, t204877, uint32_t(1)); }), TX(1424)}; invoke(t204875, NM(96), SITE(131785), t204876, uint32_t(2)); }); });
(void)({ const Value t204878 = P14_87380; ({ const Value t204879[] = {({ const Value t204880[] = {Value((-3.6)), Value(200.0), Value(7.2), Value(50.0)}; call(G.box6_3787, undefined, t204880, uint32_t(4)); }), TX(1424)}; invoke(t204878, NM(181), SITE(131786), t204879, uint32_t(2)); }); });
(void)({ const Value t204881 = P14_87380; ({ const Value t204882[] = {TX(10689), Value(0.8), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.8)}; invoke(t204881, NM(183), SITE(131787), t204882, uint32_t(4)); }); });
(void)({ const Value t204883 = P14_87380; ({ const Value t204884[] = {({ const Value t204885[] = {TX(10690)}; call(G.shut_3784, undefined, t204885, uint32_t(1)); }), Value(202.0), Value(248.0), listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.45), TX(1410)}), listed({Value(1.0), G.PANE_3790})})}; invoke(t204883, NM(1806), SITE(131788), t204884, uint32_t(4)); }); });
(void)({ const Value t204886 = P14_87380; ({ const Value t204887[] = {({ const Value t204888[] = {TX(10691)}; call(G.shut_3784, undefined, t204888, uint32_t(1)); }), listed({Value(15.0), Value(18.0), Value(20.0)}), Value(0.55)}; invoke(t204886, NM(96), SITE(131789), t204887, uint32_t(3)); }); });
(void)({ const Value t204889 = P14_87380; ({ const Value t204890[] = {({ const Value t204891[] = {TX(10692)}; call(G.shut_3784, undefined, t204891, uint32_t(1)); }), Value(1.5), TX(1424), Value(0.8)}; invoke(t204889, NM(183), SITE(131790), t204890, uint32_t(4)); }); });
for (Walk t204892(listed({Value((-60.0)), Value(14.0)})); t204892.next();) { Value x_87391 = t204892.now();
(void)({ const Value t204893 = P14_87380; ({ const Value t204894[] = {glue({TX(1643), x_87391, TX(10693), add(x_87391, Value(34.0)), TX(10694)}), Value(1.1), TX(1424), Value(0.9)}; invoke(t204893, NM(183), SITE(131791), t204894, uint32_t(4)); }); });
}
Value v_87383 = ({ const Value t204895[] = {TX(10695)}; call(G.half2_3782, undefined, t204895, uint32_t(1)); });
(void)({ const Value t204896 = P14_87380; ({ const Value t204897[] = {v_87383, TX(1423)}; invoke(t204896, NM(181), SITE(131792), t204897, uint32_t(2)); }); });
(void)({ const Value t204898 = P14_87380; ({ const Value t204899[] = {v_87383, Value(245.0), Value(268.4), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)})}), listed({Value(0.4), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.52), listed({Value(86.0), Value(98.0), Value(106.0)})}), listed({Value(0.8), TX(1423)}), listed({Value(1.0), TX(1575)})})}; invoke(t204898, NM(236), SITE(131793), t204899, uint32_t(4)); }); });
(void)({ const Value t204900 = P14_87380; ({ const Value t204901[] = {v_87383, Value(0.6), TX(1424), Value(0.6)}; invoke(t204900, NM(183), SITE(131794), t204901, uint32_t(4)); }); });
for (Walk t204902(listed({Value(0.0), Value(30.0), Value(60.0)})); t204902.next();) { Value x_87392 = t204902.now();
{
Value q2_87393 = ({ const Value t204903[] = {x_87392, Value((276.4 - (num(x_87392) * 0.03))), Value(4.4), Value(2.6)}; call(G.ov2_3786, undefined, t204903, uint32_t(4)); });
(void)({ const Value t204904 = P14_87380; const Value t204905 = element(t204904, (truthy(x_87392) ? TX(572) : TX(1346))); ({ const Value t204906[] = {q2_87393, (truthy(({ const Value t204907[] = {P14_87380}; call(G.LIT4_3797, undefined, t204907, uint32_t(1)); })) ? listed({Value(255.0), Value(186.0), Value(84.0)}) : TX(1426))}; call(t204905, t204904, t204906, uint32_t(2)); }); });
(void)({ const Value t204908 = P14_87380; const Value t204909 = element(t204908, (truthy(x_87392) ? TX(8822) : TX(3343))); ({ const Value t204910[] = {q2_87393, Value(0.5), TX(1424), Value(0.6)}; call(t204909, t204908, t204910, uint32_t(4)); }); });
}
}
(void)({ const Value t204911 = P14_87380; ({ const Value t204912[] = {({ const Value t204913[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov2_3786, undefined, t204913, uint32_t(3)); }), TX(1423)}; invoke(t204911, NM(96), SITE(131795), t204912, uint32_t(2)); }); });
(void)({ const Value t204914 = P14_87380; ({ const Value t204915[] = {({ const Value t204916[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov2_3786, undefined, t204916, uint32_t(3)); }), Value(278.0), Value(292.0), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)}), Value(0.8)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t204914, NM(1806), SITE(131796), t204915, uint32_t(4)); }); });
(void)({ const Value t204917 = P14_87380; ({ const Value t204918[] = {({ const Value t204919[] = {Value(40.0), Value(285.0), Value(4.4)}; call(G.ov2_3786, undefined, t204919, uint32_t(3)); }), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t204917, NM(96), SITE(131797), t204918, uint32_t(2)); }); });
(void)({ const Value t204920 = P14_87380; ({ const Value t204921[] = {({ const Value t204922[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov2_3786, undefined, t204922, uint32_t(3)); }), Value(0.5), TX(1424), Value(0.6)}; invoke(t204920, NM(1805), SITE(131798), t204921, uint32_t(4)); }); });
(void)({ const Value t204923 = P14_87380; ({ const Value t204924[] = {TX(10696), Value(1.8), TX(1423), Value(1.0)}; invoke(t204923, NM(1805), SITE(131799), t204924, uint32_t(4)); }); });
(void)({ const Value t204925 = P14_87380; ({ const Value t204926[] = {TX(10697), Value(1.8), TX(1423), Value(1.0)}; invoke(t204925, NM(1805), SITE(131800), t204926, uint32_t(4)); }); });
(void)({ const Value t204927 = P14_87380; ({ const Value t204928[] = {({ const Value t204929[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box6_3787, undefined, t204929, uint32_t(5)); }), TX(1423)}; invoke(t204927, NM(96), SITE(131801), t204928, uint32_t(2)); }); });
(void)({ const Value t204930[] = {P14_87380, Value(118.6), Value(206.0), Value(18.0), Value(47.0)}; call(G.CHROME_3806, undefined, t204930, uint32_t(5)); });
(void)({ const Value t204931 = P14_87380; ({ const Value t204932[] = {({ const Value t204933[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box6_3787, undefined, t204933, uint32_t(5)); }), Value(0.6), TX(1424), Value(0.6)}; invoke(t204931, NM(1805), SITE(131802), t204932, uint32_t(4)); }); });
(void)({ const Value t204934 = P14_87380; ({ const Value t204935[] = {({ const Value t204936[] = {Value(68.0), Value(110.0), Value(34.0), Value(84.0), Value(4.0)}; call(G.box6_3787, undefined, t204936, uint32_t(5)); }), TX(1423)}; invoke(t204934, NM(96), SITE(131803), t204935, uint32_t(2)); }); });
(void)({ const Value t204937[] = {P14_87380, Value(68.0), Value(112.0), Value(34.0), Value(62.0)}; call(G.CHROME_3806, undefined, t204937, uint32_t(5)); });
(void)({ const Value t204938 = P14_87380; ({ const Value t204939[] = {({ const Value t204940[] = {Value(68.0), Value(174.0), Value(34.0), Value(17.0)}; call(G.box6_3787, undefined, t204940, uint32_t(4)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t204938, NM(96), SITE(131804), t204939, uint32_t(2)); }); });
{ double y_87394 = 176.0;
for (; (y_87394 < 190.0); (void)(y_87394 = (y_87394 + 2.6))) {
(void)({ const Value t204942 = P14_87380; ({ const Value t204943[] = {glue({TX(10698), ({ const Value t204944[] = {Value(y_87394)}; call(G.R_3778, undefined, t204944, uint32_t(1)); }), TX(10699)}), Value(0.6), listed({Value(84.0), Value(91.0), Value(96.0)}), Value(0.7)}; invoke(t204942, NM(1805), SITE(131805), t204943, uint32_t(4)); }); });
} }
(void)({ const Value t204945 = P14_87380; ({ const Value t204946[] = {({ const Value t204947[] = {Value(66.6), Value(190.6), Value(36.8), Value(4.4), Value(2.0)}; call(G.box6_3787, undefined, t204947, uint32_t(5)); }), TX(2531)}; invoke(t204945, NM(96), SITE(131806), t204946, uint32_t(2)); }); });
(void)({ const Value t204948 = P14_87380; ({ const Value t204949[] = {({ const Value t204950[] = {Value(66.6), Value(190.6), Value(36.8), Value(4.4), Value(2.0)}; call(G.box6_3787, undefined, t204950, uint32_t(5)); }), Value(190.0), Value(195.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t204948, NM(1806), SITE(131807), t204949, uint32_t(4)); }); });
for (Walk t204951(listed({Value(118.0), Value(141.0), Value(174.0)})); t204951.next();) { Value y_87395 = t204951.now();
(void)({ const Value t204952 = P14_87380; ({ const Value t204953[] = {glue({TX(10700), y_87395, TX(10701)}), Value(0.8), TX(1424), Value(0.5)}; invoke(t204952, NM(1805), SITE(131808), t204953, uint32_t(4)); }); });
}
Value h4_87384 = ({ const Value t204954[] = {TX(10702)}; call(G.half2_3782, undefined, t204954, uint32_t(1)); });
(void)({ const Value t204955 = P14_87380; ({ const Value t204956[] = {h4_87384}; invoke(t204955, NM(181), SITE(131809), t204956, uint32_t(1)); }); });
(void)({ const Value t204957 = P14_87380; ({ const Value t204958[] = {h4_87384, Value(96.0), Value(202.0), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.8), TX(1766), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t204957, NM(236), SITE(131810), t204958, uint32_t(4)); }); });
(void)({ const Value t204959 = P14_87380; ({ const Value t204960[] = {h4_87384, Value((-67.0)), Value(67.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.06), TX(1355), Value(0.3)}), listed({Value(0.12), TX(1766), Value(0.1)}), listed({Value(0.88), TX(1766), Value(0.1)}), listed({Value(0.94), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t204959, NM(1804), SITE(131811), t204960, uint32_t(4)); }); });
(void)({ const Value t204961 = P14_87380; ({ const Value t204962[] = {h4_87384, Value(0.7), TX(2505), Value(0.75)}; invoke(t204961, NM(183), SITE(131812), t204962, uint32_t(4)); }); });
Value w_87385 = ({ const Value t204963[] = {TX(10703)}; call(G.shut_3784, undefined, t204963, uint32_t(1)); });
(void)({ const Value t204964 = P14_87380; ({ const Value t204965[] = {w_87385}; invoke(t204964, NM(96), SITE(131813), t204965, uint32_t(1)); }); });
(void)({ const Value t204966 = P14_87380; ({ const Value t204967[] = {w_87385, Value(70.0), Value(119.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(0.5), TX(1766), Value(0.2)}), listed({Value(0.85), TX(1355), Value(0.25)}), listed({Value(1.0), TX(1355), Value(0.9)})})}; invoke(t204966, NM(1806), SITE(131814), t204967, uint32_t(4)); }); });
(void)({ const Value t204968 = P14_87380; ({ const Value t204969[] = {w_87385, Value(0.7), TX(2505), Value(0.75)}; invoke(t204968, NM(1805), SITE(131815), t204969, uint32_t(4)); }); });
Value g_87386 = ({ const Value t204970[] = {TX(10704)}; call(G.half2_3782, undefined, t204970, uint32_t(1)); });
(void)({ const Value t204971 = P14_87380; ({ const Value t204972[] = {g_87386, TX(1423)}; invoke(t204971, NM(181), SITE(131816), t204972, uint32_t(2)); }); });
(void)({ const Value t204973 = P14_87380; ({ const Value t204974[] = {g_87386, Value((-58.0)), Value(58.0), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)})}), listed({Value(0.04), TX(1575)}), listed({Value(0.09), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.5), TX(1423)}), listed({Value(0.91), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.96), TX(1575)}), listed({Value(1.0), listed({Value(70.0), Value(78.0), Value(84.0)})})})}; invoke(t204973, NM(1804), SITE(131817), t204974, uint32_t(4)); }); });
(void)({ const Value t204975 = P14_87380; ({ const Value t204976[] = {g_87386, Value(82.0), Value(198.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.4), TX(1424), Value(0.0)}), listed({Value(0.88), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.7)})})}; invoke(t204975, NM(236), SITE(131818), t204976, uint32_t(4)); }); });
(void)({ const Value t204977 = P14_87380; ({ const Value t204978[] = {g_87386, Value(0.7), TX(1424), Value(0.6)}; invoke(t204977, NM(183), SITE(131819), t204978, uint32_t(4)); }); });
Value n3_87387 = ({ const Value t204979[] = {TX(10705)}; call(G.half2_3782, undefined, t204979, uint32_t(1)); });
(void)({ const Value t204980 = P14_87380; ({ const Value t204981[] = {n3_87387, TX(1424)}; invoke(t204980, NM(181), SITE(131820), t204981, uint32_t(2)); }); });
(void)({ const Value t204982 = P14_87380; ({ const Value t204983[] = {n3_87387, Value(86.0), Value(187.0), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), listed({Value(62.0), Value(68.0), Value(72.0)})})})}; invoke(t204982, NM(236), SITE(131821), t204983, uint32_t(4)); }); });
{ double y_87396 = 88.0;
for (; (y_87396 < 186.0); (void)(y_87396 = (y_87396 + 1.9))) {
(void)({ const Value t204985 = P14_87380; ({ const Value t204986[] = {glue({TX(10706), ({ const Value t204987[] = {Value(y_87396)}; call(G.R_3778, undefined, t204987, uint32_t(1)); }), TX(10707)}), Value(0.4), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(0.4)}; invoke(t204985, NM(183), SITE(131822), t204986, uint32_t(4)); }); });
} }
{ double x_87397 = 1.9;
for (; (x_87397 < 49.0); (void)(x_87397 = (x_87397 + 1.9))) {
(void)({ const Value t204989 = P14_87380; ({ const Value t204990[] = {glue({TX(1643), ({ const Value t204991[] = {Value(x_87397)}; call(G.R_3778, undefined, t204991, uint32_t(1)); }), TX(10708), Value(((x_87397 > 44.0) ? 181.0 : 185.6))}), Value(0.3), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(0.35)}; invoke(t204989, NM(1805), SITE(131823), t204990, uint32_t(4)); }); });
} }
for (Walk t204992(listed({Value(0.0), Value(12.3), Value(24.6), Value(36.9)})); t204992.next();) { Value x_87398 = t204992.now();
{
(void)({ const Value t204993 = P14_87380; ({ const Value t204994[] = {glue({TX(1643), x_87398, TX(10709)}), Value(2.4), TX(1424), Value(0.6)}; invoke(t204993, NM(1805), SITE(131824), t204994, uint32_t(4)); }); });
(void)({ const Value t204995 = P14_87380; ({ const Value t204996[] = {glue({TX(1643), x_87398, TX(10709)}), Value(1.9), TX(2531), Value(1.0)}; invoke(t204995, NM(1805), SITE(131825), t204996, uint32_t(4)); }); });
(void)({ const Value t204997 = P14_87380; ({ const Value t204998[] = {glue({TX(1643), Value((num(x_87398) - 0.3)), TX(10709)}), Value(0.6), TX(1575), Value(0.5)}; invoke(t204997, NM(1805), SITE(131826), t204998, uint32_t(4)); }); });
}
}
(void)({ const Value t204999 = P14_87380; ({ const Value t205000[] = {n3_87387, Value(0.5), TX(1424), Value(0.8)}; invoke(t204999, NM(183), SITE(131827), t205000, uint32_t(4)); }); });
(void)({ const Value t205001 = P14_87380; ({ const Value t205002[] = {({ const Value t205003[] = {Value(0.0), Value(192.0), Value(8.0), Value(2.8)}; call(G.ov2_3786, undefined, t205003, uint32_t(4)); }), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t205001, NM(181), SITE(131828), t205002, uint32_t(2)); }); });
(void)({ const Value t205004 = P14_87380; ({ const Value t205005[] = {({ const Value t205006[] = {Value(0.0), Value(192.0), Value(8.0), Value(2.8)}; call(G.ov2_3786, undefined, t205006, uint32_t(4)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t205004, NM(183), SITE(131829), t205005, uint32_t(4)); }); });
Value o_87388 = ({ const Value t205007[] = {TX(10710)}; call(G.shut_3784, undefined, t205007, uint32_t(1)); });
(void)({ const Value t205008 = P14_87380; ({ const Value t205009[] = {o_87388, TX(1423)}; invoke(t205008, NM(96), SITE(131830), t205009, uint32_t(2)); }); });
(void)({ const Value t205010 = P14_87380; ({ const Value t205011[] = {o_87388, Value(100.0), Value(121.0), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)}), Value(0.9)}), listed({Value(0.55), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.7)})})}; invoke(t205010, NM(1806), SITE(131831), t205011, uint32_t(4)); }); });
(void)({ const Value t205012 = P14_87380; ({ const Value t205013[] = {o_87388, Value(0.6), TX(1424), Value(0.6)}; invoke(t205012, NM(1805), SITE(131832), t205013, uint32_t(4)); }); });
(void)({ const Value t205014 = P14_87380; ({ const Value t205015[] = {({ const Value t205016[] = {TX(10711)}; call(G.shut_3784, undefined, t205016, uint32_t(1)); }), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t205014, NM(96), SITE(131833), t205015, uint32_t(2)); }); });
(void)({ const Value t205017 = P14_87380; ({ const Value t205018[] = {TX(8816), ({ const Value t205019[] = {TX(10712)}; call(G.shut_3784, undefined, t205019, uint32_t(1)); }), listed({Value(140.0), Value(149.0), Value(154.0)})}; invoke(t205017, NM(257), SITE(131834), t205018, uint32_t(3)); }); });
(void)({ const Value t205020 = P14_87380; ({ const Value t205021[] = {TX(180), ({ const Value t205022[] = {TX(10713)}; call(G.shut_3784, undefined, t205022, uint32_t(1)); }), listed({Value(152.0), Value(161.0), Value(166.0)})}; invoke(t205020, NM(257), SITE(131835), t205021, uint32_t(3)); }); });
(void)({ const Value t205023 = P14_87380; ({ const Value t205024[] = {TX(1857), ({ const Value t205025[] = {TX(10714)}; call(G.shut_3784, undefined, t205025, uint32_t(1)); }), listed({Value(206.0), Value(120.0), Value(40.0)})}; invoke(t205023, NM(257), SITE(131836), t205024, uint32_t(3)); }); });
(void)({ const Value t205026 = P14_87380; ({ const Value t205027[] = {({ const Value t205028[] = {Value(87.6), Value(110.8), Value(5.4)}; call(G.ov2_3786, undefined, t205028, uint32_t(3)); }), Value(0.4), TX(2510), Value(0.5)}; invoke(t205026, NM(1805), SITE(131837), t205027, uint32_t(4)); }); });
(void)({ const Value t205029 = P14_87380; ({ const Value t205030[] = {({ const Value t205031[] = {Value(72.4), Value(110.8), Value(4.9)}; call(G.ov2_3786, undefined, t205031, uint32_t(3)); }), Value(0.4), TX(2510), Value(0.5)}; invoke(t205029, NM(1805), SITE(131838), t205030, uint32_t(4)); }); });
(void)({ const Value t205032 = P14_87380; ({ const Value t205033[] = {({ const Value t205034[] = {TX(10715)}; call(G.shut_3784, undefined, t205034, uint32_t(1)); }), Value(104.0), Value(118.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t205032, NM(1806), SITE(131839), t205033, uint32_t(4)); }); });
Value u_87389 = ({ const Value t205035[] = {TX(10716)}; call(G.half2_3782, undefined, t205035, uint32_t(1)); });
(void)({ const Value t205036 = P14_87380; ({ const Value t205037[] = {u_87389, TX(1423)}; invoke(t205036, NM(181), SITE(131840), t205037, uint32_t(2)); }); });
(void)({ const Value t205038 = P14_87380; ({ const Value t205039[] = {u_87389, Value(27.0), Value(80.0), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(60.0)})}), listed({Value(0.34), listed({Value(96.0), Value(102.0), Value(104.0)})}), listed({Value(0.46), listed({Value(60.0), Value(70.0), Value(76.0)})}), listed({Value(0.5), listed({Value(150.0), Value(164.0), Value(174.0)})}), listed({Value(0.85), listed({Value(204.0), Value(214.0), Value(220.0)})}), listed({Value(1.0), TX(1575)})})}; invoke(t205038, NM(236), SITE(131841), t205039, uint32_t(4)); }); });
(void)({ const Value t205040 = P14_87380; ({ const Value t205041[] = {u_87389, Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.08), TX(1424), Value(0.0)}), listed({Value(0.92), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.4)})})}; invoke(t205040, NM(1804), SITE(131842), t205041, uint32_t(4)); }); });
(void)({ const Value t205042 = P14_87380; ({ const Value t205043[] = {u_87389, Value(0.7), TX(1424), Value(0.65)}; invoke(t205042, NM(183), SITE(131843), t205043, uint32_t(4)); }); });
(void)({ const Value t205044 = P14_87380; ({ const Value t205045[] = {({ const Value t205046[] = {Value(37.0), Value(64.0), Value(6.0), Value(6.0), Value(0.6)}; call(G.box6_3787, undefined, t205046, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t205044, NM(96), SITE(131844), t205045, uint32_t(2)); }); });
(void)({ const Value t205047 = P14_87380; ({ const Value t205048[] = {({ const Value t205049[] = {Value(37.0), Value(64.0), Value(6.0), Value(6.0), Value(0.6)}; call(G.box6_3787, undefined, t205049, uint32_t(5)); }), Value(0.5), TX(2531), Value(0.8)}; invoke(t205047, NM(1805), SITE(131845), t205048, uint32_t(4)); }); });
for (Walk t205050(listed({listed({Value(20.0), Value(57.0)}), listed({Value(20.0), Value(45.0)}), listed({Value(98.0), Value(57.0)}), listed({Value(98.0), Value(45.0)})})); t205050.next();) { const Value t205051 = listOf(t205050.now()); Value x_87399 = element(t205051, 0.0); Value y_87400 = element(t205051, 1.0);
(void)({ const Value t205052 = P14_87380; ({ const Value t205053[] = {({ const Value t205054[] = {x_87399, y_87400, Value(1.0)}; call(G.ov2_3786, undefined, t205054, uint32_t(3)); }), listed({Value(96.0), Value(103.0), Value(108.0)})}; invoke(t205052, NM(96), SITE(131846), t205053, uint32_t(2)); }); });
}
(void)({ const Value t205055 = P14_87380; ({ const Value t205056[] = {Value(0.0), Value(53.0), Value(30.0), Value(15.0)}; invoke(t205055, NM(573), SITE(131847), t205056, uint32_t(4)); }); });
return undefined;
}
// rear 123033
Value w14875(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87448 = c[0]; 
Value c2_87449 = ({ const Value t205484[] = {P14_87448}; call(G.under6_3810, undefined, t205484, uint32_t(1)); });
(void)({ const Value t205485 = P14_87448; ({ const Value t205486[] = {TX(10789), Value(1.8), TX(1424), Value(1.0)}; invoke(t205485, NM(1805), SITE(131984), t205486, uint32_t(4)); }); });
(void)({ const Value t205487 = P14_87448; ({ const Value t205488[] = {({ const Value t205489[] = {TX(10790)}; call(G.shut_3784, undefined, t205489, uint32_t(1)); }), TX(1424)}; invoke(t205487, NM(96), SITE(131985), t205488, uint32_t(2)); }); });
(void)({ const Value t205490 = P14_87448; ({ const Value t205491[] = {({ const Value t205492[] = {TX(10791)}; call(G.shut_3784, undefined, t205492, uint32_t(1)); }), Value(103.0), Value(110.0), listed({listed({Value(0.0), listed({Value(70.0), Value(80.0), Value(86.0)})}), listed({Value(1.0), listed({Value(126.0), Value(142.0), Value(152.0)})})})}; invoke(t205490, NM(1806), SITE(131986), t205491, uint32_t(4)); }); });
(void)({ const Value t205493[] = {P14_87448, TX(10792), Value(3.2), TX(1424), Value(0.1)}; call(G.tube6_3808, undefined, t205493, uint32_t(5)); });
Value l_87450 = ({ const Value t205494[] = {TX(10793)}; call(G.half2_3782, undefined, t205494, uint32_t(1)); });
(void)({ const Value t205495 = P14_87448; ({ const Value t205496[] = {l_87450, c2_87449}; invoke(t205495, NM(181), SITE(131987), t205496, uint32_t(2)); }); });
(void)({ const Value t205497 = P14_87448; ({ const Value t205498[] = {l_87450, Value(14.0), Value(84.0), listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(0.5), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t205497, NM(236), SITE(131988), t205498, uint32_t(4)); }); });
Value u_87451 = ({ const Value t205499[] = {TX(10794)}; call(G.half2_3782, undefined, t205499, uint32_t(1)); });
(void)({ const Value t205500 = P14_87448; ({ const Value t205501[] = {u_87451}; invoke(t205500, NM(181), SITE(131989), t205501, uint32_t(1)); }); });
(void)({ const Value t205502 = P14_87448; ({ const Value t205503[] = {u_87451, Value(79.0), Value(112.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(1.0), TX(1766), Value(0.0)})})}; invoke(t205502, NM(236), SITE(131990), t205503, uint32_t(4)); }); });
(void)({ const Value t205504 = P14_87448; ({ const Value t205505[] = {({ const Value t205506[] = {TX(10795)}; call(G.half2_3782, undefined, t205506, uint32_t(1)); }), TX(1424), Value(0.9)}; invoke(t205504, NM(181), SITE(131991), t205505, uint32_t(3)); }); });
(void)({ const Value t205507[] = {P14_87448, listed({listed({Value(31.0), Value(88.0), Value(4.0)}), listed({Value(34.0), Value(87.6), Value(3.8)})}), G.GLOVE_3802}; call(G.limb4_3800, undefined, t205507, uint32_t(3)); });
(void)({ const Value t205508[] = {P14_87448, listed({listed({Value(19.0), Value(112.0), Value(6.8)}), listed({Value(30.0), Value(98.0), Value(5.4)}), listed({Value(31.4), Value(89.0), Value(4.0)})})}; call(G.limb4_3800, undefined, t205508, uint32_t(2)); });
(void)({ const Value t205509[] = {P14_87448, listed({listed({Value(10.0), Value(94.0), Value(10.0)}), listed({Value(22.0), Value(86.6), Value(8.8)}), listed({Value(25.0), Value(76.0), Value(7.0)}), listed({Value(22.0), Value(60.0), Value(5.8)}), listed({Value(20.0), Value(50.0), Value(4.6)})})}; call(G.limb4_3800, undefined, t205509, uint32_t(2)); });
(void)({ const Value t205510[] = {P14_87448, listed({listed({Value(19.8), Value(50.0), Value(4.4)}), listed({Value(20.0), Value(42.4), Value(4.6)})}), G.GLOVE_3802}; call(G.limb4_3800, undefined, t205510, uint32_t(3)); });
(void)({ const Value t205511[] = {P14_87448, Value(122.4)}; call(G.hat2_3803, undefined, t205511, uint32_t(2)); });
(void)({ const Value t205512[] = {P14_87448, ({ const Value t205513[] = {TX(10796)}; call(G.half2_3782, undefined, t205513, uint32_t(1)); }), Value(86.0), Value(127.0)}; call(G.back3_3801, undefined, t205512, uint32_t(4)); });
(void)({ const Value t205514 = P14_87448; ({ const Value t205515[] = {({ const Value t205516[] = {TX(10797)}; call(G.half2_3782, undefined, t205516, uint32_t(1)); }), TX(1424)}; invoke(t205514, NM(181), SITE(131992), t205515, uint32_t(2)); }); });
(void)({ const Value t205517 = P14_87448; ({ const Value t205518[] = {({ const Value t205519[] = {TX(10798)}; call(G.shut_3784, undefined, t205519, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t205517, NM(96), SITE(131993), t205518, uint32_t(2)); }); });
(void)({ const Value t205520 = P14_87448; ({ const Value t205521[] = {({ const Value t205522[] = {TX(10798)}; call(G.shut_3784, undefined, t205522, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)}; invoke(t205520, NM(1805), SITE(131994), t205521, uint32_t(4)); }); });
(void)({ const Value t205523 = P14_87448; ({ const Value t205524[] = {({ const Value t205525[] = {Value(14.6), Value(32.0), Value(2.2)}; call(G.ov2_3786, undefined, t205525, uint32_t(3)); }), TX(2531)}; invoke(t205523, NM(96), SITE(131995), t205524, uint32_t(2)); }); });
(void)({ const Value t205526 = P14_87448; ({ const Value t205527[] = {({ const Value t205528[] = {Value((-12.4)), Value(22.0), Value(1.8), Value(20.0), Value(0.8)}; call(G.box6_3787, undefined, t205528, uint32_t(5)); }), listed({Value(150.0), Value(122.0), Value(60.0)})}; invoke(t205526, NM(181), SITE(131996), t205527, uint32_t(2)); }); });
Value e_87452 = ({ const Value t205529[] = {TX(10799)}; call(G.shut_3784, undefined, t205529, uint32_t(1)); });
(void)({ const Value t205530 = P14_87448; ({ const Value t205531[] = {e_87452, listed({Value(142.0), Value(142.0), Value(140.0)})}; invoke(t205530, NM(181), SITE(131997), t205531, uint32_t(2)); }); });
(void)({ const Value t205532 = P14_87448; ({ const Value t205533[] = {e_87452, Value(43.0), Value(64.0), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.6), TX(1424), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t205532, NM(236), SITE(131998), t205533, uint32_t(4)); }); });
(void)({ const Value t205534 = P14_87448; ({ const Value t205535[] = {e_87452, Value(0.4), TX(1424), Value(0.7)}; invoke(t205534, NM(183), SITE(131999), t205535, uint32_t(4)); }); });
(void)({ const Value t205536 = P14_87448; ({ const Value t205537[] = {({ const Value t205538[] = {TX(10800)}; call(G.shut_3784, undefined, t205538, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t205536, NM(181), SITE(132000), t205537, uint32_t(2)); }); });
(void)({ const Value t205539 = P14_87448; ({ const Value t205540[] = {({ const Value t205541[] = {Value(19.6), Value(53.0), Value(4.2)}; call(G.ov2_3786, undefined, t205541, uint32_t(3)); }), TX(2531)}; invoke(t205539, NM(181), SITE(132001), t205540, uint32_t(2)); }); });
(void)({ const Value t205542 = P14_87448; ({ const Value t205543[] = {({ const Value t205544[] = {Value(19.6), Value(53.0), Value(3.5)}; call(G.ov2_3786, undefined, t205544, uint32_t(3)); }), TX(1424)}; invoke(t205542, NM(181), SITE(132002), t205543, uint32_t(2)); }); });
(void)({ const Value t205545[] = {P14_87448, Value(32.0), Value(19.0)}; call(G.tread_3807, undefined, t205545, uint32_t(3)); });
(void)({ const Value t205546 = P14_87448; ({ const Value t205547[] = {({ const Value t205548[] = {TX(10801)}; call(G.half2_3782, undefined, t205548, uint32_t(1)); }), TX(1424)}; invoke(t205546, NM(181), SITE(132003), t205547, uint32_t(2)); }); });
(void)({ const Value t205549 = P14_87448; ({ const Value t205550[] = {TX(10802), Value(1.3), TX(1424), Value(1.0)}; invoke(t205549, NM(1805), SITE(132004), t205550, uint32_t(4)); }); });
(void)({ const Value t205551 = P14_87448; ({ const Value t205552[] = {({ const Value t205553[] = {Value(14.6), Value(82.0), Value(3.4), Value(2.1)}; call(G.ov2_3786, undefined, t205553, uint32_t(4)); }), TX(1424)}; invoke(t205551, NM(96), SITE(132005), t205552, uint32_t(2)); }); });
(void)({ const Value t205554 = P14_87448; ({ const Value t205555[] = {TX(1857), ({ const Value t205556[] = {Value(14.8), Value(82.0), Value(2.8), Value(1.6)}; call(G.ov2_3786, undefined, t205556, uint32_t(4)); }), listed({Value(196.0), Value(108.0), Value(36.0)})}; invoke(t205554, NM(257), SITE(132006), t205555, uint32_t(3)); }); });
(void)({ const Value t205557 = P14_87448; ({ const Value t205558[] = {Value(0.0), Value(69.6), Value(20.0), Value(14.0)}; invoke(t205557, NM(573), SITE(132007), t205558, uint32_t(4)); }); });
(void)({ const Value t205559 = P14_87448; ({ const Value t205560[] = {({ const Value t205561[] = {TX(10803)}; call(G.half2_3782, undefined, t205561, uint32_t(1)); }), TX(10744)}; invoke(t205559, NM(181), SITE(132008), t205560, uint32_t(2)); }); });
Value t_87453 = ({ const Value t205562[] = {TX(10804)}; call(G.half2_3782, undefined, t205562, uint32_t(1)); });
(void)({ const Value t205563 = P14_87448; ({ const Value t205564[] = {t_87453}; invoke(t205563, NM(181), SITE(132009), t205564, uint32_t(1)); }); });
(void)({ const Value t205565 = P14_87448; ({ const Value t205566[] = {t_87453, Value(89.0), Value(103.4), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.5), TX(1766), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.8)})})}; invoke(t205565, NM(236), SITE(132010), t205566, uint32_t(4)); }); });
(void)({ const Value t205567 = P14_87448; ({ const Value t205568[] = {t_87453, Value(0.4), TX(2505), Value(0.7)}; invoke(t205567, NM(183), SITE(132011), t205568, uint32_t(4)); }); });
(void)({ const Value t205569 = P14_87448; ({ const Value t205570[] = {({ const Value t205571[] = {TX(10805)}; call(G.half2_3782, undefined, t205571, uint32_t(1)); }), TX(1424)}; invoke(t205569, NM(181), SITE(132012), t205570, uint32_t(2)); }); });
(void)({ const Value t205572 = P14_87448; ({ const Value t205573[] = {TX(46), ({ const Value t205574[] = {TX(10806)}; call(G.shut_3784, undefined, t205574, uint32_t(1)); }), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t205572, NM(257), SITE(132013), t205573, uint32_t(3)); }); });
(void)({ const Value t205575 = P14_87448; ({ const Value t205576[] = {({ const Value t205577[] = {TX(10807)}; call(G.arch2_3783, undefined, t205577, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.5)}; invoke(t205575, NM(183), SITE(132014), t205576, uint32_t(4)); }); });
return undefined;
}
// front 123633
Value w14906(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87629 = c[0]; 
Value D9_87630 = ({ const Value t206519[] = {G.F9_3844}; call(G.sym_3833, undefined, t206519, uint32_t(1)); });
(void)({ const Value t206520 = P14_87629; ({ const Value t206521[] = {Value(73.6), Value(30.8), Value(20.5)}; invoke(t206520, NM(539), SITE(132337), t206521, uint32_t(3)); }); });
(void)({ const Value t206522 = P14_87629; ({ const Value t206523[] = {D9_87630}; invoke(t206522, NM(181), SITE(132338), t206523, uint32_t(1)); }); });
(void)({ const Value t206524[] = {P14_87629, D9_87630, Value(84.7), Value(16.0), Value(142.5)}; call(G.round11_3837, undefined, t206524, uint32_t(5)); });
(void)({ const Value t206525[] = {P14_87629, TX(10968), TX(10969), Value(92.0), Value(135.0), listed({listed({Value(35.0), Value(112.0), Value(23.0), Value(15.0)})})}; call(G.pane6_3840, undefined, t206525, uint32_t(6)); });
(void)({ const Value t206526 = P14_87629; ({ const Value t206527[] = {({ const Value t206528[] = {Value(0.0), Value(128.6), Value(22.0), Value(5.0), Value(1.6)}; call(G.box7_3836, undefined, t206528, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t206526, NM(181), SITE(132339), t206527, uint32_t(3)); }); });
(void)({ const Value t206529 = P14_87629; ({ const Value t206530[] = {TX(10970), Value(0.9), TX(1424), Value(1.0)}; invoke(t206529, NM(183), SITE(132340), t206530, uint32_t(4)); }); });
(void)({ const Value t206531 = P14_87629; ({ const Value t206532[] = {TX(10971), Value(0.9), TX(1424), Value(1.0)}; invoke(t206531, NM(183), SITE(132341), t206532, uint32_t(4)); }); });
Value N8_87631 = TX(10972);
(void)({ const Value t206533 = P14_87629; ({ const Value t206534[] = {N8_87631, Value(65.0), Value(95.0), listed({listed({Value(0.0), TX(1355), Value(0.75)}), listed({Value(0.4), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.18)})})}; invoke(t206533, NM(236), SITE(132342), t206534, uint32_t(4)); }); });
(void)({ const Value t206535 = P14_87629; ({ const Value t206536[] = {TX(10973), Value(0.5), TX(2505), Value(0.8)}; invoke(t206535, NM(1805), SITE(132343), t206536, uint32_t(4)); }); });
(void)({ const Value t206537 = P14_87629; ({ const Value t206538[] = {TX(10974), Value(2.4), TX(1416), Value(0.13)}; invoke(t206537, NM(1805), SITE(132344), t206538, uint32_t(4)); }); });
(void)({ const Value t206539 = P14_87629; ({ const Value t206540[] = {({ const Value t206541[] = {Value(26.0), Value(88.0), Value(0.9)}; call(G.ell_3835, undefined, t206541, uint32_t(3)); }), TX(2505)}; invoke(t206539, NM(96), SITE(132345), t206540, uint32_t(2)); }); });
Value L3_87632 = TX(10975);
(void)({ const Value t206542 = P14_87629; ({ const Value t206543[] = {L3_87632, TX(1424)}; invoke(t206542, NM(96), SITE(132346), t206543, uint32_t(2)); }); });
(void)({ const Value t206544 = P14_87629; ({ const Value t206545[] = {TX(10976), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t206544, NM(96), SITE(132347), t206545, uint32_t(2)); }); });
(void)({ const Value t206546 = P14_87629; ({ const Value t206547[] = {TX(8816), TX(10977), listed({Value(166.0), Value(176.0), Value(182.0)})}; invoke(t206546, NM(257), SITE(132348), t206547, uint32_t(3)); }); });
(void)({ const Value t206548 = P14_87629; ({ const Value t206549[] = {({ const Value t206550[] = {Value(57.4), Value(64.4), Value(6.6)}; call(G.ell_3835, undefined, t206550, uint32_t(3)); }), listed({Value(72.0), Value(80.0), Value(86.0)})}; invoke(t206548, NM(96), SITE(132349), t206549, uint32_t(2)); }); });
(void)({ const Value t206551 = P14_87629; ({ const Value t206552[] = {TX(180), ({ const Value t206553[] = {Value(57.4), Value(64.4), Value(5.6)}; call(G.ell_3835, undefined, t206553, uint32_t(3)); }), listed({Value(186.0), Value(196.0), Value(201.0)})}; invoke(t206551, NM(257), SITE(132350), t206552, uint32_t(3)); }); });
(void)({ const Value t206554 = P14_87629; ({ const Value t206555[] = {TX(1857), TX(10978), listed({Value(200.0), Value(196.0), Value(182.0)})}; invoke(t206554, NM(257), SITE(132351), t206555, uint32_t(3)); }); });
(void)({ const Value t206556 = P14_87629; ({ const Value t206557[] = {({ const Value t206558[] = {Value(63.6), Value(73.6), Value(2.2)}; call(G.ell_3835, undefined, t206558, uint32_t(3)); }), TX(1596), Value(0.9)}; invoke(t206556, NM(96), SITE(132352), t206557, uint32_t(3)); }); });
for (Walk t206559(listed({Value(69.0), Value(71.0), Value(73.0)})); t206559.next();) { Value x_87635 = t206559.now();
(void)({ const Value t206560 = P14_87629; ({ const Value t206561[] = {glue({TX(1643), x_87635, TX(10979), add(x_87635, Value(1.6)), TX(10980)}), Value(0.35), TX(2532), Value(0.5)}; invoke(t206560, NM(1805), SITE(132353), t206561, uint32_t(4)); }); });
}
(void)({ const Value t206562 = P14_87629; ({ const Value t206563[] = {L3_87632, Value(0.5), TX(2505), Value(0.8)}; invoke(t206562, NM(1805), SITE(132354), t206563, uint32_t(4)); }); });
Value G16_87633 = TX(10981);
(void)({ const Value t206564 = P14_87629; ({ const Value t206565[] = {G16_87633, TX(1424)}; invoke(t206564, NM(181), SITE(132355), t206565, uint32_t(2)); }); });
{ double i_87636 = (-7.0);
for (; (i_87636 < 8.0); (i_87636 = (i_87636 + 1.0))) {
{
double x_87637 = (i_87636 * 4.0);
(void)({ const Value t206567 = P14_87629; ({ const Value t206568[] = {glue({TX(1643), Value((x_87637 - 3.0)), TX(1), Value((63.6 - (std::fabs(i_87636) * 0.1))), TX(2502), Value((x_87637 + 3.0)), TX(1), Value((54.4 + (std::fabs(i_87636) * 0.55)))}), Value(0.4), TX(2532), Value(0.55)}; invoke(t206567, NM(183), SITE(132356), t206568, uint32_t(4)); }); });
(void)({ const Value t206569 = P14_87629; ({ const Value t206570[] = {glue({TX(1643), Value((x_87637 + 3.0)), TX(1), Value((63.6 - (std::fabs(i_87636) * 0.1))), TX(2502), Value((x_87637 - 3.0)), TX(1), Value((54.4 + (std::fabs(i_87636) * 0.55)))}), Value(0.4), TX(2532), Value(0.55)}; invoke(t206569, NM(183), SITE(132357), t206570, uint32_t(4)); }); });
}
} }
(void)({ const Value t206571 = P14_87629; ({ const Value t206572[] = {G16_87633, Value(0.6), TX(2505), Value(0.8)}; invoke(t206571, NM(183), SITE(132358), t206572, uint32_t(4)); }); });
(void)({ const Value t206573 = P14_87629; ({ const Value t206574[] = {TX(10982), Value(38.0), Value(50.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1416), Value(0.4)})})}; invoke(t206573, NM(1806), SITE(132359), t206574, uint32_t(4)); }); });
(void)({ const Value t206575 = P14_87629; ({ const Value t206576[] = {TX(10983), Value(0.4), TX(2505), Value(0.5)}; invoke(t206575, NM(183), SITE(132360), t206576, uint32_t(4)); }); });
Value M7_87634 = TX(10984);
(void)({ const Value t206577 = P14_87629; ({ const Value t206578[] = {M7_87634, TX(1424)}; invoke(t206577, NM(181), SITE(132361), t206578, uint32_t(2)); }); });
(void)({ const Value t206579[] = {P14_87629, Value(29.0), Value(35.0), Value(3.0), Value(32.0)}; call(G.bars3_3842, undefined, t206579, uint32_t(5)); });
(void)({ const Value t206580 = P14_87629; ({ const Value t206581[] = {({ const Value t206582[] = {Value(38.4), Value(33.2), Value(5.0)}; call(G.ell_3835, undefined, t206582, uint32_t(3)); }), TX(2510)}; invoke(t206580, NM(96), SITE(132362), t206581, uint32_t(2)); }); });
(void)({ const Value t206583 = P14_87629; ({ const Value t206584[] = {TX(8816), ({ const Value t206585[] = {Value(38.4), Value(33.2), Value(3.9)}; call(G.ell_3835, undefined, t206585, uint32_t(3)); })}; invoke(t206583, NM(257), SITE(132363), t206584, uint32_t(2)); }); });
(void)({ const Value t206586 = P14_87629; ({ const Value t206587[] = {M7_87634, Value(0.5), TX(2505), Value(0.7)}; invoke(t206586, NM(183), SITE(132364), t206587, uint32_t(4)); }); });
(void)({ const Value t206588 = P14_87629; ({ const Value t206589[] = {Value(0.0), Value(41.6), Value(33.0), Value(16.4)}; invoke(t206588, NM(573), SITE(132365), t206589, uint32_t(4)); }); });
(void)({ const Value t206590 = P14_87629; ({ const Value t206591[] = {TX(10985), Value(0.45), TX(2505), Value(0.6)}; invoke(t206590, NM(1805), SITE(132366), t206591, uint32_t(4)); }); });
(void)({ const Value t206592 = P14_87629; ({ const Value t206593[] = {TX(10986), TX(1424)}; invoke(t206592, NM(181), SITE(132367), t206593, uint32_t(2)); }); });
(void)({ const Value t206594 = P14_87629; ({ const Value t206595[] = {TX(10987), Value(0.4), TX(2505), Value(0.4)}; invoke(t206594, NM(1805), SITE(132368), t206595, uint32_t(4)); }); });
(void)({ const Value t206596 = P14_87629; ({ const Value t206597[] = {TX(10988), Value(0.4), TX(2505), Value(0.6)}; invoke(t206596, NM(1805), SITE(132369), t206597, uint32_t(4)); }); });
return undefined;
}
// rear 129412
Value w15136(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89063 = c[0]; 
(void)({ const Value t216680 = P14_89063; ({ const Value t216681[] = {({ const Value t216682[] = {Value((-64.0)), Value(18.0), Value(128.0), Value(22.0)}; call(G.box6_3787, undefined, t216682, uint32_t(4)); }), TX(1424)}; invoke(t216680, NM(181), SITE(136240), t216681, uint32_t(2)); }); });
(void)({ const Value t216683 = P14_89063; ({ const Value t216684[] = {Value(80.0), Value(31.1), Value(34.0)}; invoke(t216683, NM(539), SITE(136241), t216684, uint32_t(3)); }); });
(void)({ const Value t216685[] = {P14_89063, ({ const Value t216686[] = {G.E52r_3936}; call(G.half2_3782, undefined, t216686, uint32_t(1)); }), Value(200.0), Value(31.0), Value(107.0), Value(78.0)}; call(G.paint2_3789, undefined, t216685, uint32_t(6)); });
Value V3_89064 = ({ const Value t216687[] = {TX(13015)}; call(G.half2_3782, undefined, t216687, uint32_t(1)); });
(void)({ const Value t216688 = P14_89063; ({ const Value t216689[] = {V3_89064, TX(1424)}; invoke(t216688, NM(181), SITE(136242), t216689, uint32_t(2)); }); });
(void)({ const Value t216690 = P14_89063; ({ const Value t216691[] = {({ const Value t216692[] = {TX(13016)}; call(G.half2_3782, undefined, t216692, uint32_t(1)); }), Value(96.0), Value(103.4), listed({listed({Value(0.0), listed({Value(30.0), Value(38.0), Value(43.0)})}), listed({Value(1.0), listed({Value(86.0), Value(102.0), Value(112.0)})})})}; invoke(t216690, NM(236), SITE(136243), t216691, uint32_t(4)); }); });
(void)({ const Value t216693 = P14_89063; ({ const Value t216694[] = {({ const Value t216695[] = {TX(13017)}; call(G.half2_3782, undefined, t216695, uint32_t(1)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t216693, NM(181), SITE(136244), t216694, uint32_t(2)); }); });
for (Walk t216696(listed({Value(92.8), Value(93.8)})); t216696.next();) { Value y_89069 = t216696.now();
(void)({ const Value t216697 = P14_89063; ({ const Value t216698[] = {glue({TX(13018), y_89069, TX(13019)}), Value(0.3), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}; invoke(t216697, NM(183), SITE(136245), t216698, uint32_t(4)); }); });
}
(void)({ const Value t216699 = P14_89063; ({ const Value t216700[] = {({ const Value t216701[] = {TX(13020)}; call(G.shut_3784, undefined, t216701, uint32_t(1)); }), Value(81.0), Value(105.0), listed({listed({Value(0.0), TX(1355), Value(0.2)}), listed({Value(0.6), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.45)})})}; invoke(t216699, NM(1806), SITE(136246), t216700, uint32_t(4)); }); });
(void)({ const Value t216702 = P14_89063; ({ const Value t216703[] = {({ const Value t216704[] = {TX(13021)}; call(G.run4_3785, undefined, t216704, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t216702, NM(1805), SITE(136247), t216703, uint32_t(4)); }); });
(void)({ const Value t216705 = P14_89063; ({ const Value t216706[] = {({ const Value t216707[] = {TX(13022)}; call(G.half2_3782, undefined, t216707, uint32_t(1)); }), Value(79.0), Value(92.4), listed({listed({Value(0.0), TX(1355), Value(0.45)}), listed({Value(0.45), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; invoke(t216705, NM(236), SITE(136248), t216706, uint32_t(4)); }); });
for (Walk t216708(listed({Value(1.0)})); t216708.next();) { Value k_89070 = t216708.now();
{
Value d_89071 = ({ const Value t216709[] = {TX(13023)}; call(G.shut_3784, undefined, t216709, uint32_t(1)); });
(void)({ const Value t216710 = P14_89063; ({ const Value t216711[] = {d_89071}; invoke(t216710, NM(96), SITE(136249), t216711, uint32_t(1)); }); });
(void)({ const Value t216712 = P14_89063; ({ const Value t216713[] = {d_89071, Value(86.0), Value(93.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t216712, NM(1806), SITE(136250), t216713, uint32_t(4)); }); });
(void)({ const Value t216714 = P14_89063; ({ const Value t216715[] = {d_89071, Value(0.35), TX(2505), Value(0.6)}; invoke(t216714, NM(1805), SITE(136251), t216715, uint32_t(4)); }); });
(void)({ k_89070; undefined; });
}
}
(void)({ const Value t216716 = P14_89063; ({ const Value t216717[] = {({ const Value t216718[] = {Value((-5.0)), Value(86.6), Value(10.0), Value(5.6), Value(0.4)}; call(G.box6_3787, undefined, t216718, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t216716, NM(181), SITE(136252), t216717, uint32_t(2)); }); });
for (Walk t216719(listed({Value(88.0), Value(89.4), Value(90.8)})); t216719.next();) { Value y_89072 = t216719.now();
(void)({ const Value t216720 = P14_89063; ({ const Value t216721[] = {glue({TX(13024), y_89072, TX(13025)}), Value(0.35), listed({Value(78.0), Value(82.0), Value(85.0)}), Value(0.8)}; invoke(t216720, NM(183), SITE(136253), t216721, uint32_t(4)); }); });
}
Value K_89065 = ({ const Value t216722[] = {TX(13026)}; call(G.shut_3784, undefined, t216722, uint32_t(1)); });
(void)({ const Value t216723 = P14_89063; ({ const Value t216724[] = {K_89065, TX(1424)}; invoke(t216723, NM(96), SITE(136254), t216724, uint32_t(2)); }); });
{ double i_89073 = 1.0;
for (; (i_89073 < 6.0); (i_89073 = (i_89073 + 1.0))) {
(void)({ const Value t216726 = P14_89063; ({ const Value t216727[] = {glue({TX(1643), Value(((85.0 - (i_89073 * 2.4)) - 0.6)), TX(1), Value((83.6 + (i_89073 * 1.5))), TX(2502), Value((60.0 - (i_89073 * 0.5))), TX(1), Value((85.6 + (i_89073 * 1.4)))}), Value(0.55), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.9)}; invoke(t216726, NM(1805), SITE(136255), t216727, uint32_t(4)); }); });
} }
(void)({ const Value t216728 = P14_89063; ({ const Value t216729[] = {K_89065, Value(0.4), TX(2505), Value(0.6)}; invoke(t216728, NM(1805), SITE(136256), t216729, uint32_t(4)); }); });
(void)({ const Value t216730 = P14_89063; ({ const Value t216731[] = {({ const Value t216732[] = {TX(13027)}; call(G.shut_3784, undefined, t216732, uint32_t(1)); }), Value(75.0), Value(81.4), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t216730, NM(1806), SITE(136257), t216731, uint32_t(4)); }); });
(void)({ const Value t216733 = P14_89063; ({ const Value t216734[] = {({ const Value t216735[] = {TX(13028)}; call(G.half2_3782, undefined, t216735, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.6)}; invoke(t216733, NM(183), SITE(136258), t216734, uint32_t(4)); }); });
Value A3_89066 = ({ const Value t216736[] = {TX(13029)}; call(G.shut_3784, undefined, t216736, uint32_t(1)); });
(void)({ const Value t216737 = P14_89063; ({ const Value t216738[] = {A3_89066, TX(1424)}; invoke(t216737, NM(96), SITE(136259), t216738, uint32_t(2)); }); });
Value B12_89067 = ({ const Value t216739[] = {TX(13030)}; call(G.shut_3784, undefined, t216739, uint32_t(1)); });
(void)({ const Value t216740 = P14_89063; ({ const Value t216741[] = {B12_89067, listed({Value(104.0), Value(14.0), Value(18.0)})}; invoke(t216740, NM(96), SITE(136260), t216741, uint32_t(2)); }); });
(void)({ const Value t216742 = P14_89063; ({ const Value t216743[] = {B12_89067, Value(54.0), Value(78.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.5), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t216742, NM(1806), SITE(136261), t216743, uint32_t(4)); }); });
{ double y_89074 = 56.0;
for (; (y_89074 < 77.0); (void)(y_89074 = (y_89074 + 1.4))) {
(void)({ const Value t216745 = P14_89063; ({ const Value t216746[] = {glue({TX(13031), Value(y_89074), TX(9242), Value(((y_89074 < 60.0) ? 78.0 : 88.0))}), Value(0.2), TX(1424), Value(0.3)}; invoke(t216745, NM(1805), SITE(136262), t216746, uint32_t(4)); }); });
} }
(void)({ const Value t216747 = P14_89063; ({ const Value t216748[] = {TX(1857), ({ const Value t216749[] = {Value(76.4), Value(62.2), Value(11.8), Value(8.8), Value(0.5)}; call(G.box6_3787, undefined, t216749, uint32_t(5)); }), listed({Value(214.0), Value(118.0), Value(24.0)})}; invoke(t216747, NM(257), SITE(136263), t216748, uint32_t(3)); }); });
(void)({ const Value t216750 = P14_89063; ({ const Value t216751[] = {TX(46), ({ const Value t216752[] = {Value(62.6), Value(62.2), Value(12.2), Value(8.8), Value(0.5)}; call(G.box6_3787, undefined, t216752, uint32_t(5)); }), listed({Value(160.0), Value(20.0), Value(24.0)})}; invoke(t216750, NM(257), SITE(136264), t216751, uint32_t(3)); }); });
(void)({ const Value t216753 = P14_89063; ({ const Value t216754[] = {TX(2524), ({ const Value t216755[] = {Value(49.0), Value(62.2), Value(12.2), Value(5.6), Value(0.4)}; call(G.box6_3787, undefined, t216755, uint32_t(5)); }), listed({Value(214.0), Value(216.0), Value(212.0)})}; invoke(t216753, NM(257), SITE(136265), t216754, uint32_t(3)); }); });
(void)({ const Value t216756 = P14_89063; ({ const Value t216757[] = {({ const Value t216758[] = {Value(49.0), Value(67.8), Value(12.2), Value(3.2), Value(0.4)}; call(G.box6_3787, undefined, t216758, uint32_t(5)); }), listed({Value(176.0), Value(32.0), Value(32.0)})}; invoke(t216756, NM(96), SITE(136266), t216757, uint32_t(2)); }); });
(void)({ const Value t216759 = P14_89063; ({ const Value t216760[] = {({ const Value t216761[] = {Value(64.0), Value(56.4), Value(9.0), Value(3.6), Value(0.3)}; call(G.box6_3787, undefined, t216761, uint32_t(5)); }), listed({Value(186.0), Value(34.0), Value(32.0)})}; invoke(t216759, NM(96), SITE(136267), t216760, uint32_t(2)); }); });
for (Walk t216762(listed({listed({Value(76.4), Value(11.8)}), listed({Value(62.6), Value(12.2)}), listed({Value(49.0), Value(12.2)})})); t216762.next();) { const Value t216763 = listOf(t216762.now()); Value x_89075 = element(t216763, 0.0); Value w_89076 = element(t216763, 1.0);
{
(void)({ const Value t216764 = P14_89063; ({ const Value t216765[] = {({ const Value t216766[] = {x_89075, Value(62.2), w_89076, Value(8.8), Value(0.5)}; call(G.box6_3787, undefined, t216766, uint32_t(5)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t216764, NM(1805), SITE(136268), t216765, uint32_t(4)); }); });
(void)({ const Value t216767 = P14_89063; ({ const Value t216768[] = {({ const Value t216769[] = {x_89075, Value(62.2), w_89076, Value(8.8), Value(0.5)}; call(G.box6_3787, undefined, t216769, uint32_t(5)); }), Value(62.0), Value(71.0), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(0.7), TX(1575), Value(0.06)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t216767, NM(1806), SITE(136269), t216768, uint32_t(4)); }); });
{ double q2_89077 = 1.0;
for (; (q2_89077 < 5.0); (q2_89077 = (q2_89077 + 1.0))) {
(void)({ const Value t216771 = P14_89063; ({ const Value t216772[] = {glue({TX(1643), add(x_89075, Value(((q2_89077 * num(w_89076)) / 5.0))), TX(13032)}), Value(0.2), TX(1424), Value(0.3)}; invoke(t216771, NM(1805), SITE(136270), t216772, uint32_t(4)); }); });
} }
}
}
Value C5_89068 = ({ const Value t216773[] = {TX(13033)}; call(G.half2_3782, undefined, t216773, uint32_t(1)); });
(void)({ const Value t216774 = P14_89063; ({ const Value t216775[] = {C5_89068, Value(55.8), Value(74.8), listed({listed({Value(0.0), TX(1416), Value(0.16)}), listed({Value(0.7), TX(1355), Value(0.04)}), listed({Value(1.0), TX(1355), Value(0.2)})})}; invoke(t216774, NM(236), SITE(136271), t216775, uint32_t(4)); }); });
(void)({ const Value t216776 = P14_89063; ({ const Value t216777[] = {C5_89068, Value(0.45), TX(2505), Value(0.7)}; invoke(t216776, NM(183), SITE(136272), t216777, uint32_t(4)); }); });
(void)({ const Value t216778 = P14_89063; ({ const Value t216779[] = {({ const Value t216780[] = {TX(13034)}; call(G.shut_3784, undefined, t216780, uint32_t(1)); }), Value(37.6), Value(62.0), listed({listed({Value(0.0), TX(1766), Value(0.65)}), listed({Value(0.6), TX(1416), Value(0.4)}), listed({Value(1.0), TX(1416), Value(0.15)})})}; invoke(t216778, NM(1806), SITE(136273), t216779, uint32_t(4)); }); });
(void)({ const Value t216781 = P14_89063; ({ const Value t216782[] = {({ const Value t216783[] = {TX(13035)}; call(G.shut_3784, undefined, t216783, uint32_t(1)); }), Value(39.0), Value(66.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.7), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t216781, NM(1806), SITE(136274), t216782, uint32_t(4)); }); });
(void)({ const Value t216784 = P14_89063; ({ const Value t216785[] = {({ const Value t216786[] = {TX(13036)}; call(G.run4_3785, undefined, t216786, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.55)}; invoke(t216784, NM(1805), SITE(136275), t216785, uint32_t(4)); }); });
(void)({ const Value t216787 = P14_89063; ({ const Value t216788[] = {({ const Value t216789[] = {TX(13037)}; call(G.half2_3782, undefined, t216789, uint32_t(1)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t216787, NM(181), SITE(136276), t216788, uint32_t(2)); }); });
(void)({ const Value t216790 = P14_89063; ({ const Value t216791[] = {({ const Value t216792[] = {Value((-20.0)), Value(26.0), Value(40.0), Value(9.0), Value(0.6)}; call(G.box6_3787, undefined, t216792, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t216790, NM(181), SITE(136277), t216791, uint32_t(2)); }); });
{ double x_89078 = (-18.0);
for (; (x_89078 < 19.0); (void)(x_89078 = (x_89078 + 2.0))) {
(void)({ const Value t216794 = P14_89063; ({ const Value t216795[] = {glue({TX(1643), Value(x_89078), TX(13038)}), Value(0.4), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.8)}; invoke(t216794, NM(183), SITE(136278), t216795, uint32_t(4)); }); });
} }
(void)({ const Value t216796 = P14_89063; ({ const Value t216797[] = {Value(0.0), Value(45.4), Value(52.0), Value(11.0)}; invoke(t216796, NM(573), SITE(136279), t216797, uint32_t(4)); }); });
(void)({ const Value t216798 = P14_89063; ({ const Value t216799[] = {({ const Value t216800[] = {Value((-38.0)), Value(42.4), Value(9.6), Value(6.4), Value(0.5)}; call(G.box6_3787, undefined, t216800, uint32_t(5)); }), listed({Value(150.0), Value(20.0), Value(24.0)})}; invoke(t216798, NM(181), SITE(136280), t216799, uint32_t(2)); }); });
(void)({ const Value t216801 = P14_89063; ({ const Value t216802[] = {({ const Value t216803[] = {Value((-38.0)), Value(42.4), Value(9.6), Value(6.4), Value(0.5)}; call(G.box6_3787, undefined, t216803, uint32_t(5)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t216801, NM(183), SITE(136281), t216802, uint32_t(4)); }); });
(void)({ const Value t216804 = P14_89063; ({ const Value t216805[] = {Value(39.4), Value(33.4), Value(5.2)}; invoke(t216804, NM(743), SITE(136282), t216805, uint32_t(3)); }); });
(void)({ const Value t216806 = P14_89063; ({ const Value t216807[] = {Value(28.4), Value(33.0), Value(5.2)}; invoke(t216806, NM(743), SITE(136283), t216807, uint32_t(3)); }); });
return undefined;
}
// rod 129796
Value w15153(const Call& c) { (void)c;     Value P14_89159 = c[0]; Value x_89160 = c[1]; Value y_89161 = c[2]; Value u_89162 = c[3]; Value v_89163 = c[4]; Value w_89164 = c[5]; 
(void)({ const Value t217460 = P14_89159; ({ const Value t217461[] = {glue({TX(1643), x_89160, TX(1), y_89161, TX(2502), u_89162, TX(1), v_89163}), add(w_89164, Value(0.5)), TX(1424), Value(0.5)}; invoke(t217460, NM(1805), SITE(136505), t217461, uint32_t(4)); }); });
(void)({ const Value t217462 = P14_89159; ({ const Value t217463[] = {glue({TX(1643), x_89160, TX(1), y_89161, TX(2502), u_89162, TX(1), v_89163}), w_89164, listed({Value(138.0), Value(146.0), Value(151.0)}), Value(1.0)}; invoke(t217462, NM(1805), SITE(136506), t217463, uint32_t(4)); }); });
(void)({ const Value t217464 = P14_89159; ({ const Value t217465[] = {glue({TX(1643), x_89160, TX(1), add(y_89161, Value((num(w_89164) * 0.22))), TX(2502), u_89162, TX(1), add(v_89163, Value((num(w_89164) * 0.22)))}), Value((num(w_89164) * 0.35)), listed({Value(232.0), Value(236.0), Value(238.0)}), Value(0.9)}; invoke(t217464, NM(1805), SITE(136507), t217465, uint32_t(4)); }); });
return undefined;
}
// draw 130892
Value w15245(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89716 = c[0]; Value L3_89717 = c[1]; Value X_89718 = c[2]; 
const Value t219443 = listOf(({ const Value t219442[] = {P14_89716, L3_89717, X_89718, made(SHAPE(2086), {Value(0.82), Value(0.54), Value(14.0), Value(18.0), Value(7.0)})}; call(G.gap2_3956, undefined, t219442, uint32_t(4)); })); Value x_89719 = element(t219443, 0.0); Value y_89720 = element(t219443, 1.0);
(void)({ const Value t219444[] = {P14_89716, ({ const Value t219445[] = {Value((num(x_89719) * 0.66)), Value(0.0), Value((num(x_89719) * 0.34)), Value((num(y_89720) - 6.0)), Value(6.0)}; call(G.between4_3967, undefined, t219445, uint32_t(5)); }), Value(0.0), y_89720, Value(0.1)}; call(G.raise_3959, undefined, t219444, uint32_t(5)); });
(void)({ const Value t219446[] = {P14_89716, ({ const Value t219447[] = {Value((num(x_89719) * 0.66)), Value(0.0), Value((num(x_89719) * 0.34)), Value((num(y_89720) - 6.0)), Value(6.0)}; call(G.two5_3965, undefined, t219447, uint32_t(5)); }), Value(0.24), Value(2.0)}; call(G.fold_3958, undefined, t219446, uint32_t(4)); });
Value q2_89721 = ({ const Value t219448[] = {Value((num(L3_89717) - 26.0))}; call(X_89718, undefined, t219448, uint32_t(1)); });
(void)({ const Value t219449[] = {P14_89716, Value((num(({ const Value t219450[] = {Value(4.0)}; call(X_89718, undefined, t219450, uint32_t(1)); })) * 0.86)), Value((num(q2_89721) * 0.76)), Value(0.0), add(L3_89717, Value(20.0)), Value(2.4), Value(26.0), made(SHAPE(2082), {Value(3.0)})}; call(G.wing2_3954, undefined, t219449, uint32_t(8)); });
(void)({ const Value t219451[] = {P14_89716, Value((num(q2_89721) * 0.54)), Value((num(q2_89721) * 0.88)), Value((num(L3_89717) - 36.0)), Value((num(L3_89717) - 15.0))}; call(G.lid4_3963, undefined, t219451, uint32_t(5)); });
return undefined;
}
// cross4 131021
Value w15261(const Call& c) { (void)c;     Value a2_89775 = c[0]; Value b_89776 = c[1]; 
return listed({Value(({ double t219528 = ({ Value t219526 = element(a2_89775, 1.0); (num(t219526) * num(element(b_89776, 2.0))); }); (t219528 - ({ Value t219527 = element(a2_89775, 2.0); (num(t219527) * num(element(b_89776, 1.0))); })); })), Value(({ double t219531 = ({ Value t219529 = element(a2_89775, 2.0); (num(t219529) * num(element(b_89776, 0.0))); }); (t219531 - ({ Value t219530 = element(a2_89775, 0.0); (num(t219530) * num(element(b_89776, 2.0))); })); })), Value(({ double t219534 = ({ Value t219532 = element(a2_89775, 0.0); (num(t219532) * num(element(b_89776, 1.0))); }); (t219534 - ({ Value t219533 = element(a2_89775, 1.0); (num(t219533) * num(element(b_89776, 0.0))); })); }))});
}
// stopsItself 131870
Value w15377(const Call& c) { (void)c;     Value v_90188 = c[0]; Value left_90189 = c[1]; Value since2_90190 = c[2]; Value foot8_90191 = c[3]; Value way3_90192 = c[4]; 
return Value(((less(v_90188, Value(0.1), 3) && (less(left_90189, Value((({ double t220496 = (num(({ const Value t220495[] = {v_90188}; call(way3_90192, undefined, t220495, uint32_t(1)); })) * 1.08); (t220496 + (0.3 * num(v_90188))); }) + 4.0)), 0) || (less(since2_90190, Value(1.0), 1) && less(foot8_90191, Value(0.2), 0)))) ? 1.0 : 0.0));
}
// light 132210
Value w15428(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh3_90443 = c[0]; Value K_90444 = c[1]; Value st4_90445 = c[2]; Value s2_90446 = c[3]; 
Value t_90447 = ({ const Value t220985 = ({ const Value t220983 = self; ({ const Value t220984[] = {s2_90446}; invoke(t220983, NM(453), SITE(138368), t220984, uint32_t(1)); }); }); set(self, NM(122), t220985, SITE(138369)); t220985; }); Value day17_90448 = ({ const Value t220986[] = {Value(Jmod((Jmod(num(get(st4_90445, NM(122), SITE(138370))), 24.0) + 24.0), 24.0))}; call(G.lampDay_2741, undefined, t220986, uint32_t(1)); });
if (!truthy(t_90447)) {
return undefined;
}
(void)({ const Value t220989 = ({ const Value t220987 = self; ({ const Value t220988[] = {t_90447, st4_90445}; invoke(t220987, NM(1290), SITE(138371), t220988, uint32_t(2)); }); }); set(sh3_90443, NM(3269), t220989, SITE(138372)); t220989; });
(void)({ const Value t220990 = day17_90448; set(sh3_90443, NM(3270), t220990, SITE(138373)); t220990; });
Value inn_90449 = ({ const Value t220991[] = {get(self, NM(4), SITE(138374)), s2_90446}; call(G.underAt_2665, undefined, t220991, uint32_t(2)); });
if (!truthy(inn_90449)) {
return undefined;
}
Value H6_90450 = get(t_90447, NM(76), SITE(138375));
Value a2_90451 = element(H6_90450, 0.0); Value b_90452 = element(H6_90450, 0.0); Value k_90453 = Value(0.0);
{ double i_90456 = 0.0;
for (; ({ double t220993 = i_90456; less(Value(t220993), lengthOf(H6_90450, SITE(138376)), 0); }); (i_90456 = (i_90456 + 1.0))) {
{
if (less(s2_90446, get(element(H6_90450, i_90456), NM(95), SITE(138377)), 3)) {
{
(void)(a2_90451 = (b_90452 = element(H6_90450, i_90456)));
(void)(k_90453 = Value(0.0));
if (truthy(({ const bool t220994 = less(s2_90446, get(element(H6_90450, i_90456), NM(96), SITE(138378)), 1); !t220994 ? Value(t220994) : element(H6_90450, (i_90456 + 1.0)); }))) {
{
(void)(b_90452 = element(H6_90450, (i_90456 + 1.0)));
(void)(k_90453 = ({ const Value t220995[] = {s2_90446, get(element(H6_90450, i_90456), NM(96), SITE(138379)), Value((num(get(element(H6_90450, (i_90456 + 1.0)), NM(95), SITE(138380))) - 60.0))}; call(G.ease_225, undefined, t220995, uint32_t(3)); }));
}
}
}
}
}
} }
Value f3_90454 = ({ const Value t220999 = ({ const Value t220996[] = {({ const Value t220997[] = {get(a2_90451, NM(56), SITE(138381)), day17_90448}; call(G.fogAt_3391, undefined, t220997, uint32_t(2)); }), ({ const Value t220998[] = {get(b_90452, NM(56), SITE(138382)), day17_90448}; call(G.fogAt_3391, undefined, t220998, uint32_t(2)); }), k_90453}; call(G.mixc12_4023, undefined, t220996, uint32_t(3)); }); ({ const Value t221000[] = {Value(function(w15429, "", 1, {}, 2))}; invoke(t220999, NM(16), SITE(138383), t221000, uint32_t(1)); }); }); double thick_90455 = ({ Value t221003 = ({ const Value t221001[] = {s2_90446, get(t_90447, NM(77), SITE(138384)), add(get(t_90447, NM(77), SITE(138385)), Value(30.0))}; call(G.ease_225, undefined, t221001, uint32_t(3)); }); (num(t221003) * num(({ const Value t221002[] = {Value((num(get(t_90447, NM(75), SITE(138386))) - num(s2_90446))), Value(0.0), Value(120.0)}; call(G.ease_225, undefined, t221002, uint32_t(3)); }))); });
(void)({ const Value t221005 = ({ Arr* t221004 = array(2); spread(t221004, f3_90454); t221004->push(Value((5600.0 / Jmax(0.02, thick_90455)))); Value{t221004}; }); set(sh3_90443, NM(365), t221005, SITE(138387)); t221005; });
(void)({ const Value t221007 = ({ Arr* t221006 = array(2); spread(t221006, f3_90454); t221006->push(Value(0.0)); Value{t221006}; }); set(sh3_90443, NM(3271), t221007, SITE(138388)); t221007; });
(void)({ const Value t221008 = f3_90454; set(sh3_90443, NM(321), t221008, SITE(138389)); t221008; });
(void)({ const Value t221009 = listed({element(get(sh3_90443, NM(314), SITE(138390)), 0.0), element(get(sh3_90443, NM(314), SITE(138391)), 1.0), Value(0.0), Value(0.0)}); set(sh3_90443, NM(314), t221009, SITE(138392)); t221009; });
return undefined;
}
// rooms 132359
Value w15444(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_90564 = get(get(self, NM(1385), SITE(138583)), NM(1200), SITE(138584)); Value w_90565 = get(self, NM(4), SITE(138585)); Value v_90566 = get(self, NM(983), SITE(138586));
Box* n3_90567 = box(Value(0.0));

for (Walk t221264(get(self, NM(74), SITE(138587))); t221264.next();) { Value q2_90576 = t221264.now();
{
Value S37_90577 = ({ const Value t221265[] = {w_90565, q2_90576}; call(G.lockState_2656, undefined, t221265, uint32_t(2)); }); double jr_90578 = ((30.0 - num(({ const Value t221266[] = {({ const Value t221267 = w_90565; ({ const Value t221268[] = {get(q2_90576, NM(95), SITE(138588))}; invoke(t221267, NM(116), SITE(138589), t221268, uint32_t(1)); }); })}; call(G.nearOf_239, undefined, t221266, uint32_t(1)); }))) + 1.14); double jl_90579 = (-8.13);
{ Value i_90580 = get(q2_90576, NM(1586), SITE(138590));
for (; truthy(({ const double t221270 = num(i_90580); i_90580 = Value((t221270 - 1.0)); t221270; })); ) {
{
Value a2_90581 = add(({ Value t221271 = get(q2_90576, NM(1585), SITE(138591)); element(t221271, i_90580); }), Value(0.62)); double b_90582 = (num(({ Value t221272 = get(q2_90576, NM(1585), SITE(138592)); element(t221272, add(i_90580, Value(1.0))); })) - 0.62);
if (((b_90582 < (num(s2_90564) - 8.0)) || less(a2_90581, add(s2_90564, Value(700.0)), 1))) {
continue;
}
Value p_90583 = ({ Value t221273 = get(S37_90577, NM(221), SITE(138593)); element(t221273, i_90580); }); Value T4_90584 = (truthy(get(q2_90576, NM(84), SITE(138594))) ? ({ const Value t221274[] = {p_90583}; call(G.tone_2817, undefined, t221274, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)})); double beat3_90585 = ((std::fabs(num(({ Value t221275 = get(S37_90577, NM(217), SITE(138597)); element(t221275, i_90580); }))) > 0.012) ? (0.5 + (0.5 * std::sin((num(get(get(self, NM(1385), SITE(138595)), NM(1271), SITE(138596))) * 7.0)))) : 0.0); double k_90586 = ((0.05 + (0.2 * (1.0 - num(p_90583)))) + (0.08 * beat3_90585)); Value P14_90587 = Value(function(w15446, "P14", 1, {Value(jl_90579), Value(jr_90578), self}, 2));
{ double x_90590 = Jmax(num(a2_90581), (num(s2_90564) - 10.0)); Value was_90591 = ({ const Value t221277[] = {Value(x_90590)}; call(P14_90587, undefined, t221277, uint32_t(1)); });
for (; (x_90590 < (b_90582 - 0.01)); ) {
{
(void)(x_90590 = Jmin(b_90582, (x_90590 + 12.0)));
Value to_90592 = ({ const Value t221278[] = {Value(x_90590)}; call(P14_90587, undefined, t221278, uint32_t(1)); });
{ double e_90593 = 0.0;
for (; (e_90593 < 3.0); (e_90593 = (e_90593 + 1.0))) {
(void)({ Value t221282 = ({ Value t221280 = was_90591; element(t221280, e_90593); }); Value t221283 = element(to_90592, e_90593); Value t221284 = element(to_90592, (e_90593 + 1.0)); Value t221285 = ({ Value t221281 = was_90591; element(t221281, (e_90593 + 1.0)); }); f15445(t221282, t221283, t221284, t221285, T4_90584, ((e_90593 == 1.0) ? (k_90586 * 1.2) : k_90586), n3_90567, v_90566); });
} }
(void)(was_90591 = to_90592);
}
} }
Value W8_90588 = ({ const Value t221286[] = {T4_90584, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.5)}; call(G.mixc12_4023, undefined, t221286, uint32_t(3)); });
{ double x_90594 = (std::floor((b_90582 / 6.0)) * 6.0);
for (; less(Value(x_90594), a2_90581, 1); (void)(x_90594 = (x_90594 - 6.0))) {
if (((({ double t221288 = (x_90594 - 1.9); less(Value(t221288), add(a2_90581, Value(0.4)), 1); }) && ((x_90594 + 1.9) < (b_90582 - 0.4))) && ({ double t221289 = x_90594; (t221289 > (num(s2_90564) - 8.0)); }))) {
(void)({ Value t221298 = ({ const Value t221290 = self; ({ const Value t221291[] = {Value((x_90594 - 1.9)), Value((-3.2)), Value(6.09)}; invoke(t221290, NM(53), SITE(138598), t221291, uint32_t(3)); }); }); Value t221299 = ({ const Value t221292 = self; ({ const Value t221293[] = {Value((x_90594 + 1.9)), Value((-3.2)), Value(6.09)}; invoke(t221292, NM(53), SITE(138599), t221293, uint32_t(3)); }); }); Value t221300 = ({ const Value t221294 = self; ({ const Value t221295[] = {Value((x_90594 + 1.9)), Value((-2.7)), Value(6.09)}; invoke(t221294, NM(53), SITE(138600), t221295, uint32_t(3)); }); }); f15445(t221298, t221299, t221300, ({ const Value t221296 = self; ({ const Value t221297[] = {Value((x_90594 - 1.9)), Value((-2.7)), Value(6.09)}; invoke(t221296, NM(53), SITE(138601), t221297, uint32_t(3)); }); }), W8_90588, 0.96, n3_90567, v_90566); });
}
} }
}
} }
}
}
return n3_90567->v;
}
// sure 133138
Value w15487(const Call& c) { Globals& G = *now_; (void)c;     Value o_90934 = c[0]; Value f3_90935 = c[1]; 
{ try {
return call(f3_90935, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t222232) { (void)t222232; Value e_90936 = t222232.v;
Value k_90937 = glue({get(o_90934, NM(135), SITE(139413))});
if (!truthy(({ const Value t222233 = G.told_4071; ({ const Value t222234[] = {k_90937}; invoke(t222233, NM(57), SITE(139414), t222234, uint32_t(1)); }); }))) {
{
(void)({ const Value t222235 = G.told_4071; ({ const Value t222236[] = {k_90937}; invoke(t222235, NM(232), SITE(139415), t222236, uint32_t(1)); }); });
(void)({ const Value t222237 = global(NM(2281), SITE(139416)); ({ const Value t222238[] = {TX(13424), k_90937, get(e_90936, NM(2597), SITE(139417))}; invoke(t222237, NM(36), SITE(139418), t222238, uint32_t(3)); }); });
}
}
return null;
} }
}
// function 133308
Value w15508(const Call& c) { Globals& G = *now_; (void)c;   const Value o_91054 = c.fn->held_()[0]; const Value H6_91043 = c.fn->held_()[1];   
return ({ const Value t222698[] = {o_91054, H6_91043}; call(G.stands2_4070, undefined, t222698, uint32_t(2)); });
}
// glow 133334
Value w15513(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_91080 = c[0]; Value K_91081 = c[1]; Value L3_91082 = c[2]; Value time_91083 = c[3]; 
Value e_91084 = get(A3_91080, NM(805), SITE(139931)); double far7_91085 = Jmax(30.0, num(get(get(K_91081, NM(120), SITE(139932)), NM(184), SITE(139933)))); Value dark5_91086 = get(L3_91082, NM(203), SITE(139934)); double seen2_91087 = Jmax(num(dark5_91086), (0.8 * num(({ const Value t222736[] = {({ const Value t222737 = get(K_91081, NM(1371), SITE(139935)); truthy(t222737) ? t222737 : Value(0.0); })}; call(G.clamp4_222, undefined, t222736, uint32_t(1)); }))));
for (Walk t222738((truthy(({ const Value t222740 = get(self, NM(846), SITE(139939)); !truthy(t222740) ? t222740 : get(A3_91080, NM(3312), SITE(139940)); })) ? ({ Arr* t222739 = array(2); spread(t222739, get(self, NM(183), SITE(139936))); t222739->push(get(self, NM(846), SITE(139937))); Value{t222739}; }) : get(self, NM(183), SITE(139938)))); t222738.next();) { Value q2_91088 = t222738.now();
{
const Value t222741 = q2_91088; needObject(t222741); Value p_91089 = get(t222741, NM(221), SITE(139941)); Value o_91090 = get(t222741, NM(112), SITE(139942)); Value M7_91091 = ({ const Value t222742[] = {get(q2_91088, NM(95), SITE(139943)), get(q2_91088, NM(169), SITE(139944)), get(q2_91088, NM(544), SITE(139945))}; call(G.turnOf2_3624, undefined, t222742, uint32_t(3)); }); Value P14_91092 = Value(function(w15514, "P14", 3, {q2_91088, M7_91091}, 2)); double dist_91093 = ({ double t222745 = ({ Value t222743 = get(q2_91088, NM(7), SITE(139946)); (num(t222743) - num(element(e_91084, 0.0))); }); Jhypot(t222745, ({ Value t222744 = get(q2_91088, NM(108), SITE(139947)); (num(t222744) - num(element(e_91084, 2.0))); })); }); double air_91094 = std::exp((((-1.2) * dist_91093) / far7_91085)); double away3_91095 = ({ double t222750 = ({ double t222747 = ({ Value t222746 = element(e_91084, 0.0); (num(t222746) - num(get(q2_91088, NM(7), SITE(139948)))); }); (t222747 * num(element(M7_91091, 8.0))); }); (t222750 + ({ double t222749 = ({ Value t222748 = element(e_91084, 2.0); (num(t222748) - num(get(q2_91088, NM(108), SITE(139949)))); }); (t222749 * num(element(M7_91091, 10.0))); })); }); double see3_91096 = (away3_91095 / Jmax(1.0, dist_91093)); Value lit6_91097 = ({ const Value t222751 = get(q2_91088, NM(247), SITE(139950)); truthy(t222751) ? t222751 : Value(0.0); }); double grow3_91098 = (1.0 + (dist_91093 * 0.006)); double vo_91099 = (truthy(o_91090) ? ({ Value t222753 = ({ const Value t222752 = get(o_91090, NM(167), SITE(139951)); truthy(t222752) ? t222752 : Value(0.0); }); (num(t222753) * num(get(A3_91080, NM(382), SITE(139952)))); }) : 0.0); Value run9_91100 = (truthy(({ const Value t222757 = get(A3_91080, NM(824), SITE(139956)); !truthy(t222757) ? t222757 : o_91090; })) ? listed({({ Value t222754 = element(get(A3_91080, NM(824), SITE(139953)), 0.0); add(t222754, Value((num(element(M7_91091, 8.0)) * vo_91099))); }), ({ Value t222755 = element(get(A3_91080, NM(824), SITE(139954)), 1.0); add(t222755, Value((num(element(M7_91091, 9.0)) * vo_91099))); }), ({ Value t222756 = element(get(A3_91080, NM(824), SITE(139955)), 2.0); add(t222756, Value((num(element(M7_91091, 10.0)) * vo_91099))); })}) : null); bool last4_91101 = (!truthy(o_91090) || ({ Value t222765 = get(q2_91088, NM(115), SITE(139957)); equal(t222765, Value((num(({ const Value t222764 = ({ Value t222759; t222759 = ({ const Value t222763 = ({ const Value t222762 = ({ const Value t222760 = get(get(A3_91080, NM(1668), SITE(139958)), NM(1391), SITE(139959)); ({ const Value t222761[] = {element(get(o_91090, NM(3304), SITE(139960)), 0.0)}; invoke(t222760, NM(176), SITE(139961), t222761, uint32_t(1)); }); }); if (t222762.none()) goto L222758; get(t222762, NM(531), SITE(139962)); }); if (t222763.none()) goto L222758; lengthOf(t222763, SITE(139963)); }); L222758: t222759; }); truthy(t222764) ? t222764 : Value(1.0); })) - 1.0))); }));
if (((see3_91096 > 0.05) && last4_91101)) {
{
bool br_91105 = (truthy(o_91090) ? less(get(o_91090, NM(535), SITE(139964)), Value(0.3), 1) : less(get(q2_91088, NM(535), SITE(139965)), Value(0.05), 1));
for (Walk t222766(get(p_91089, NM(555), SITE(139966))); t222766.next();) { Value l_91106 = t222766.now();
{
Value two7_91107 = get(l_91106, NM(56), SITE(139967));
if ((((equal(two7_91107, TX(1857)) || equal(two7_91107, TX(2524))) || equal(two7_91107, TX(180))) || equal(two7_91107, TX(1491)))) {
continue;
}
double a2_91108 = ((((br_91105 && !equal(two7_91107, TX(160))) ? 0.85 : (((less(lit6_91097, Value(0.1), 1) && !equal(two7_91107, TX(4892))) && !equal(two7_91107, TX(1421))) ? 0.3 : 0.0)) * (0.25 + (0.75 * seen2_91087))) * air_91094);
if ((a2_91108 > 0.02)) {
{
bool mid5_91109 = equal(two7_91107, TX(1421)); Value r_91110 = (mid5_91109 ? Value(0.06) : ({ const Value t222767[] = {get(l_91106, NM(126), SITE(139968)), Value(0.05), Value(0.22)}; call(G.clamp4_222, undefined, t222767, uint32_t(3)); }));
(void)({ const Value t222768 = self; ({ const Value t222769[] = {A3_91080, P14_91092, l_91106, add(get(l_91106, NM(108), SITE(139969)), Value(0.04)), Value(((num(r_91110) * (br_91105 ? 3.4 : 2.4)) * grow3_91098)), G.RED17_4063, Value((mid5_91109 ? (a2_91108 * 0.7) : a2_91108)), run9_91100}; invoke(t222768, NM(2470), SITE(139970), t222769, uint32_t(8)); }); });
if ((br_91105 && !mid5_91109)) {
(void)({ const Value t222770 = self; ({ const Value t222771[] = {A3_91080, P14_91092, l_91106, add(get(l_91106, NM(108), SITE(139971)), Value(0.05)), Value(((num(r_91110) * 1.7) * grow3_91098)), G.HOT2_4062, Value(a2_91108)}; invoke(t222770, NM(2470), SITE(139972), t222771, uint32_t(7)); }); });
}
}
}
}
}
}
}
if (truthy(({ const bool t222772 = (((see3_91096 > 0.05) && last4_91101) && (dist_91093 < 160.0)); !t222772 ? Value(t222772) : (truthy(o_91090) ? Value(less(get(o_91090, NM(1167), SITE(139973)), Value((-0.05)), 0)) : get(q2_91088, NM(533), SITE(139974))); }))) {
{
for (Walk t222773(get(p_91089, NM(555), SITE(139975))); t222773.next();) { Value l_91111 = t222773.now();
if (equal(get(l_91111, NM(56), SITE(139976)), TX(2524))) {
{
(void)({ const Value t222774 = self; ({ const Value t222775[] = {A3_91080, P14_91092, l_91111, add(get(l_91111, NM(108), SITE(139977)), Value(0.05)), Value(((Jmax(0.05, num(get(l_91111, NM(126), SITE(139978)))) * 2.6) * grow3_91098)), G.WHITE29_4066, Value(((0.55 + (0.35 * num(dark5_91086))) * air_91094))}; invoke(t222774, NM(2470), SITE(139979), t222775, uint32_t(7)); }); });
(void)({ const Value t222776 = self; ({ const Value t222777[] = {A3_91080, P14_91092, l_91111, add(get(l_91111, NM(108), SITE(139980)), Value(0.06)), Value(((Jmax(0.04, num(get(l_91111, NM(126), SITE(139981)))) * 1.2) * grow3_91098)), G.WHITE29_4066, Value((0.95 * air_91094))}; invoke(t222776, NM(2470), SITE(139982), t222777, uint32_t(7)); }); });
}
}
}
if ((less(dark5_91086, Value(0.1), 1) && (dist_91093 < 60.0))) {
(void)({ const Value t222778 = A3_91080; ({ const Value t222779[] = {f15514(Value(0.0), Value(0.04), Value(((num(get(p_91089, NM(58), SITE(139983))) / 2.0) + 1.0)), q2_91088, M7_91091), Value(1.8), G.WHITE29_4066, Value((0.16 * num(dark5_91086))), Value(true)}; invoke(t222778, NM(826), SITE(139984), t222779, uint32_t(5)); }); });
}
}
}
if ((((last4_91101 && (see3_91096 > 0.0)) && less(dark5_91086, Value(0.1), 1)) && (dist_91093 < 60.0))) {
{
bool br_91112 = (truthy(o_91090) ? less(get(o_91090, NM(535), SITE(139985)), Value(0.3), 1) : less(get(q2_91088, NM(535), SITE(139986)), Value(0.05), 1)); double a2_91113 = ((br_91112 ? 0.13 : (less(lit6_91097, Value(0.1), 1) ? 0.035 : 0.0)) * num(dark5_91086));
if ((a2_91113 > 0.02)) {
(void)({ const Value t222780 = A3_91080; ({ const Value t222781[] = {f15514(Value(0.0), Value(0.04), Value(((num(get(p_91089, NM(58), SITE(139987))) / 2.0) + 0.5)), q2_91088, M7_91091), Value(1.5), G.RED17_4063, Value(a2_91113), Value(true)}; invoke(t222780, NM(826), SITE(139988), t222781, uint32_t(5)); }); });
}
}
}
if (((see3_91096 < (-0.05)) && (!truthy(o_91090) || equal(get(q2_91088, NM(115), SITE(139989)), Value(0.0))))) {
{
Value fl_91114 = ({ const Value t222785 = ({ Value t222783; t222783 = ({ const Value t222784 = o_91090; if (t222784.none()) goto L222782; get(t222784, NM(574), SITE(139990)); }); L222782: t222783; }); !truthy(t222785) ? t222785 : Value((Jmod((num(time_91083) * 5.0), 1.0) < 0.5)); }); double a2_91115 = (({ double t222786 = (num(lit6_91097) * (0.18 + (0.82 * num(dark5_91086)))); Jmax(t222786, (truthy(fl_91114) ? 1.0 : 0.0)); }) * air_91094);
if ((a2_91115 > 0.02)) {
{
for (Walk t222787(get(p_91089, NM(359), SITE(139991))); t222787.next();) { Value l_91116 = t222787.now();
if ((equal(get(l_91116, NM(56), SITE(139992)), TX(180)) || equal(get(l_91116, NM(56), SITE(139993)), TX(1491)))) {
(void)({ const Value t222788 = self; ({ const Value t222789[] = {A3_91080, P14_91092, l_91116, Value((num(get(l_91116, NM(108), SITE(139994))) - 0.04)), Value((({ Value t222791 = ({ const Value t222790[] = {get(l_91116, NM(126), SITE(139995)), Value(0.06), Value(0.2)}; call(G.clamp4_222, undefined, t222790, uint32_t(3)); }); (num(t222791) * (truthy(fl_91114) ? 7.0 : 4.2)); }) * grow3_91098)), G.WARM23_4061, Value((0.9 * a2_91115)), run9_91100}; invoke(t222788, NM(2470), SITE(139996), t222789, uint32_t(8)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t222796 = ({ const Value t222793 = o_91090; !truthy(t222793) ? t222793 : ({ const Value t222792 = get(o_91090, NM(572), SITE(139997)); truthy(t222792) ? t222792 : get(o_91090, NM(379), SITE(139998)); }); }); !truthy(t222796) ? t222796 : ({ const Value t222795 = get(o_91090, NM(572), SITE(139999)); truthy(t222795) ? t222795 : Value((Jmod(num(add(time_91083, Value((num(({ const Value t222794 = get(o_91090, NM(49), SITE(140000)); truthy(t222794) ? t222794 : Value(0.0); })) * 0.29)))), 0.76) < 0.4)); }); }))) {
{
double right_91117 = (truthy(get(o_91090, NM(572), SITE(140002))) ? 0.0 : (less(get(o_91090, NM(379), SITE(140001)), Value(0.0), 1) ? (-1.0) : 1.0)); bool back5_91118 = (see3_91096 > 0.0);
if ((back5_91118 ? last4_91101 : equal(get(q2_91088, NM(115), SITE(140003)), Value(0.0)))) {
for (Walk t222797((truthy(right_91117) ? listed({Value(right_91117)}) : listed({Value((-1.0)), Value(1.0)}))); t222797.next();) { Value x_91119 = t222797.now();
{
double z_91120 = (back5_91118 ? ((num(get(p_91089, NM(58), SITE(140004))) / 2.0) + 0.03) : (((-num(get(p_91089, NM(58), SITE(140005)))) / 2.0) - 0.03));
(void)({ const Value t222798 = A3_91080; ({ const Value t222799[] = {({ double t222801 = ((num(x_91119) * num(get(p_91089, NM(4), SITE(140006)))) * 0.4); f15514(Value(t222801), ({ const Value t222800[] = {Value((num(get(p_91089, NM(182), SITE(140007))) * 0.46)), Value(0.55), Value(1.0)}; call(G.clamp4_222, undefined, t222800, uint32_t(3)); }), Value(z_91120), q2_91088, M7_91091); }), Value((0.17 * grow3_91098)), G.AMBER4_4064, Value((0.9 * air_91094))}; invoke(t222798, NM(826), SITE(140008), t222799, uint32_t(4)); }); });
}
}
}
}
}
if (truthy(({ const Value t222805 = ({ Value t222803; t222803 = ({ const Value t222804 = o_91090; if (t222804.none()) goto L222802; get(t222804, NM(578), SITE(140009)); }); L222802: t222803; }); !truthy(t222805) ? t222805 : Value(equal(get(q2_91088, NM(115), SITE(140010)), Value(0.0))); }))) {
{
Value b_91121 = ({ const Value t222806 = get(p_91089, NM(576), SITE(140011)); truthy(t222806) ? t222806 : listed({Value(20.0), Value(55.0), Value(((num(get(p_91089, NM(182), SITE(140012))) * 100.0) + 4.0)), Value(((num(get(p_91089, NM(182), SITE(140013))) * 100.0) + 14.0))}); }); double n3_91122 = ((Jmod((num(time_91083) * 7.0), 2.0) < 1.0) ? 1.0 : (-1.0)); bool red_91123 = (equal(get(o_91090, NM(72), SITE(140014)), TX(45)) || (equal(get(o_91090, NM(72), SITE(140015)), TX(295)) && (n3_91122 > 0.0)));
(void)({ const Value t222807 = A3_91080; ({ const Value t222808[] = {({ double t222811 = ((n3_91122 * num(({ Value t222809 = element(b_91121, 0.0); add(t222809, element(b_91121, 1.0)); }))) / 200.0); f15514(Value(t222811), Value((num(({ Value t222810 = element(b_91121, 2.0); add(t222810, element(b_91121, 3.0)); })) / 200.0)), Value(0.0), q2_91088, M7_91091); }), Value(((0.4 + (0.5 * num(dark5_91086))) * grow3_91098)), (red_91123 ? G.RED17_4063 : G.BLUE2_4065), Value((0.95 * air_91094))}; invoke(t222807, NM(826), SITE(140016), t222808, uint32_t(4)); }); });
}
}
}
}
(void)({ G.mix3_223; undefined; });
(void)({ G.ease_225; undefined; });
return undefined;
}
// function 133522
Value w15530(const Call& c) { (void)c;     Value s2_91243 = c[0]; 
return Value((num(s2_91243) - std::floor(num(s2_91243))));
}
// function 133582
Value w15538(const Call& c) { (void)c;   const double X_91282 = num(c.fn->held_()[0]);  Value t_91283 = c[0]; 
return Value(((X_91282 > (num(get(t_91283, NM(95), SITE(140225))) - 8.0)) && less(Value(X_91282), add(get(t_91283, NM(96), SITE(140226)), Value(8.0)), 0)));
}
// function 134408
Value w15611(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value st4_91489 = c.fn->held_()[0];   
return f4213(self, st4_91489);
}
// tan 134887
Value f15659(double i_91959, Value shut3_91950, Value n3_91951, Value a2_91949) { 
Value p_91960 = f15657(i_91959, shut3_91950, a2_91949, n3_91951); Value u_91961 = f15657((i_91959 - 1.0), shut3_91950, a2_91949, n3_91951); Value v_91962 = f15657((i_91959 + 1.0), shut3_91950, a2_91949, n3_91951); double l_91963 = ({ double t225113 = f15658(p_91960, u_91961); (t225113 + f15658(v_91962, p_91960)); });
return (truthy(({ const Value t225116 = element(p_91960, 2.0); truthy(t225116) ? t225116 : Value((!truthy(shut3_91950) && ((i_91959 == 0.0) || (i_91959 == (num(n3_91951) - 1.0))))); })) ? null : listed({Value((({ Value t225114 = element(v_91962, 0.0); (num(t225114) - num(element(u_91961, 0.0))); }) / l_91963)), Value((({ Value t225115 = element(v_91962, 1.0); (num(t225115) - num(element(u_91961, 1.0))); }) / l_91963))}));
}
// speaker 135123
Value w15706(const Call& c) { (void)c;     Value D9_92208 = c[0]; Value b_92209 = c[1]; Value h4_92210 = c[2]; Value r_92211 = c[3]; Value t225556 = c[4]; if (t225556.undef()) t225556 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_92212 = t225556; 
(void)({ const Value t225557 = D9_92208; ({ const Value t225558[] = {({ const Value t225559 = D9_92208; ({ const Value t225560[] = {b_92209, h4_92210, r_92211}; invoke(t225559, NM(15), SITE(142210), t225560, uint32_t(3)); }); }), col_92212}; invoke(t225557, NM(181), SITE(142211), t225558, uint32_t(2)); }); });
(void)({ const Value t225561 = D9_92208; ({ const Value t225562[] = {({ const Value t225563 = D9_92208; ({ const Value t225564[] = {b_92209, h4_92210, r_92211}; invoke(t225563, NM(15), SITE(142212), t225564, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t225561, NM(47), SITE(142213), t225562, uint32_t(4)); }); });
(void)({ const Value t225565 = D9_92208; ({ const Value t225566[] = {({ const Value t225567 = D9_92208; ({ const Value t225568[] = {b_92209, h4_92210, Value((num(r_92211) * 0.72))}; invoke(t225567, NM(15), SITE(142214), t225568, uint32_t(3)); }); }), Value(0.3), TX(1424), Value(0.8)}; invoke(t225565, NM(47), SITE(142215), t225566, uint32_t(4)); }); });
return undefined;
}
// door 136531
Value w15788(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92468 = c[0]; 
(void)({ const Value t227287 = D9_92468; ({ const Value t227288[] = {TX(13462), Value(0.4), TX(1424), Value(0.7)}; invoke(t227287, NM(183), SITE(143028), t227288, uint32_t(4)); }); });
Value I2_92469 = TX(13705);
(void)({ const Value t227289 = D9_92468; ({ const Value t227290[] = {I2_92469, listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t227289, NM(181), SITE(143029), t227290, uint32_t(2)); }); });
{ double h4_92470 = 10.0;
for (; (h4_92470 < 40.0); (void)(h4_92470 = (h4_92470 + 2.4))) {
(void)({ const Value t227292 = D9_92468; ({ const Value t227293[] = {listed({listed({Value(5.0), Value(h4_92470)}), listed({Value(60.0), Value(h4_92470)})}), Value(0.3), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.45)}; invoke(t227292, NM(183), SITE(143030), t227293, uint32_t(4)); }); });
} }
(void)({ const Value t227294 = D9_92468; ({ const Value t227295[] = {I2_92469, Value(0.4), TX(1424), Value(0.8)}; invoke(t227294, NM(47), SITE(143031), t227295, uint32_t(4)); }); });
(void)({ const Value t227296 = D9_92468; ({ const Value t227297[] = {({ const Value t227298 = D9_92468; ({ const Value t227299[] = {Value(9.0), Value(9.6), Value(17.0), Value(11.4), Value(0.8)}; invoke(t227298, NM(82), SITE(143032), t227299, uint32_t(5)); }); }), TX(2549), Value(0.9), Value(1.2)}; invoke(t227296, NM(181), SITE(143033), t227297, uint32_t(4)); }); });
(void)({ const Value t227300 = D9_92468; ({ const Value t227301[] = {({ const Value t227302 = D9_92468; ({ const Value t227303[] = {Value(11.0), Value(15.0), Value(19.6), Value(20.6), Value(1.2)}; invoke(t227302, NM(82), SITE(143034), t227303, uint32_t(5)); }); }), TX(1423), Value(0.95), Value(1.0)}; invoke(t227300, NM(181), SITE(143035), t227301, uint32_t(4)); }); });
(void)({ const Value t227304 = D9_92468; ({ const Value t227305[] = {({ const Value t227306 = D9_92468; ({ const Value t227307[] = {Value(12.4), Value(16.4), Value(18.2), Value(19.4), Value(0.8)}; invoke(t227306, NM(82), SITE(143036), t227307, uint32_t(5)); }); }), TX(1424), Value(0.8), Value(1.0)}; invoke(t227304, NM(181), SITE(143037), t227305, uint32_t(4)); }); });
(void)({ const Value t227308 = D9_92468; ({ const Value t227309[] = {TX(13706), Value(1.0), TX(1423), Value(1.0), Value(2.4)}; invoke(t227308, NM(183), SITE(143038), t227309, uint32_t(5)); }); });
(void)({ const Value t227310 = D9_92468; ({ const Value t227311[] = {TX(13707), Value(3.0), listed({Value(16.0), Value(18.0), Value(19.0)}), Value(1.0), Value(5.0)}; invoke(t227310, NM(183), SITE(143039), t227311, uint32_t(5)); }); });
(void)({ const Value t227312 = D9_92468; ({ const Value t227313[] = {TX(13708), Value(0.5), listed({Value(104.0), Value(108.0), Value(111.0)}), Value(0.7), Value(5.0)}; invoke(t227312, NM(183), SITE(143040), t227313, uint32_t(5)); }); });
(void)({ const Value t227314[] = {D9_92468, Value(7.0), Value(27.0), Value(5.4)}; call(G.speaker4_4146, undefined, t227314, uint32_t(4)); });
(void)({ const Value t227315[] = {D9_92468, Value(21.0), Value(25.0), Value((-4.0)), Value(7.0)}; call(G.crank5_4147, undefined, t227315, uint32_t(5)); });
return undefined;
}
// state 136688
Value w15810(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// function 136747
Value w15820(const Call& c) { (void)c;   const Value L3_92558 = c.fn->held_()[0];  Value v_92559 = c[0]; 
Value q2_92560 = ({ const Value t227480 = L3_92558; ({ const Value t227481[] = {v_92559}; invoke(t227480, NM(267), SITE(143165), t227481, uint32_t(1)); }); });
return ({ const Value t227482 = q2_92560; ({ const Value t227483[] = {Value(function(w15821, "", 2, {v_92559, L3_92558}, 2))}; invoke(t227482, NM(16), SITE(143166), t227483, uint32_t(1)); }); });
}
// fetchGear 138819
Value w15991(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_93361 = c[0]; 
Value i_93362 = ({ const Value t229759 = get(self, NM(35), SITE(144917)); !t229759.none() ? t229759 : Value((-1.0)); }); Value x_93363 = (((less(i_93362, Value(0.0), 3) && ({ Value t229761 = ({ Value t229760 = get(self, NM(799), SITE(144919)); element(t229760, add(i_93362, Value(8.0))); }); equal(t229761, get(G.BIT_3475, NM(35), SITE(144920))); })) && less(({ Value t229762 = get(self, NM(799), SITE(144921)); element(t229762, add(i_93362, Value(9.0))); }), Value(0.0), 1)) ? element(get(self, NM(799), SITE(144918)), i_93362) : Value(NAN)); Value m3_93364 = ((std::fabs((num(x_93363) - num(get(s2_93361, NM(7), SITE(144923))))) < 9.0) ? listed({({ const Value t229763[] = {add(x_93363, Value((less(x_93363, get(s2_93361, NM(7), SITE(144922)), 1) ? (-0.3) : 0.3)))}; call(G.walk2_4259, undefined, t229763, uint32_t(1)); }), ({ const Value t229764[] = {TX(1284), Value(1.3)}; call(G.act_4263, undefined, t229764, uint32_t(2)); }), ({ const Value t229765[] = {Value(function(w15992, "", 1, {i_93362, self}, 2))}; call(G.call2_4264, undefined, t229765, uint32_t(1)); }), ({ const Value t229766[] = {TX(178), Value(1.8)}; call(G.act_4263, undefined, t229766, uint32_t(2)); }), ({ const Value t229767[] = {Value(90.0), Value(0.4)}; call(G.turn4_4262, undefined, t229767, uint32_t(2)); }), ({ const Value t229768[] = {TX(792), Value(1.4)}; call(G.act_4263, undefined, t229768, uint32_t(2)); }), ({ const Value t229769[] = {Value(180.0), Value(0.4)}; call(G.turn4_4262, undefined, t229769, uint32_t(2)); })}) : listed({({ const Value t229770[] = {TX(1115), Value(2.0)}; call(G.act_4263, undefined, t229770, uint32_t(2)); }), ({ const Value t229771[] = {TX(61), Value(0.4)}; call(G.act_4263, undefined, t229771, uint32_t(2)); })}));
(void)({ const Value t229772 = get(s2_93361, NM(554), SITE(144924)); ({ Arr* t229773 = array(3); t229773->push(add(get(s2_93361, NM(135), SITE(144925)), Value(1.0))); t229773->push(Value(0.0)); spread(t229773, m3_93364); const Value t229773r = invoke(t229772, NM(318), SITE(144926), t229773->a, uint32_t(t229773->n)); keep(t229773); t229773r; }); });
return undefined;
}
// function 141152
Value w16149(const Call& c) { Globals& G = *now_; (void)c;     Value n3_94601 = c[0]; Value k_94602 = c[1]; 
return Value(((num(n3_94601) * num(element(G.LAMPS_290, k_94602))) * 1.18));
}
// shape10 141209
Value w16156(const Call& c) { (void)c;     Value i_94636 = c[0]; 
return i_94636;
}
// called 142039
Value w16244(const Call& c) { Globals& G = *now_; (void)c;     Value c2_94972 = c[0]; 
return ({ const Value t234565 = ({ const Value t234564[] = {get(c2_94972, NM(110), SITE(149409))}; call(G.own6_4345, undefined, t234564, uint32_t(1)); }); truthy(t234565) ? t234565 : get(get(c2_94972, NM(1169), SITE(149410)), NM(64), SITE(149411)); });
}
// end 142197
Value w16259(const Call& c) { (void)c; const Value self = c.fn->held_()[11];  Box* id_94988 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* on13_94994 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* way3_94996 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dx_94991 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* W8_94995 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* vx_94992 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value beside5_95000 = c.fn->held_()[6]; const Value settle3_95004 = c.fn->held_()[7]; Box* land_94997 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value at14_94998 = c.fn->held_()[9]; const Value side7_94999 = c.fn->held_()[10];  Value keep4_95018 = c[0]; 
(void)(id_94988->v = null);
if (!truthy(on13_94994->v)) {
return undefined;
}
(void)(on13_94994->v = Value(false));
double d_95019 = num((truthy(({ const Value t234664 = ({ const Value t234661 = keep4_95018; !truthy(t234661) ? t234661 : way3_94996->v; }); !truthy(t234664) ? t234664 : Value((({ double t234662 = std::fabs(num(dx_94991->v)); (t234662 > (num(W8_94995->v) * 0.28)); }) || ((std::fabs(num(vx_94992->v)) > 0.35) && (({ Value t234663 = vx_94992->v; (num(t234663) * num(dx_94991->v)); }) > 0.0)))); })) ? way3_94996->v : Value(0.0))); Value to_95020 = (truthy(d_95019) ? ({ const Value t234665[] = {Value(d_95019)}; call(beside5_95000, undefined, t234665, uint32_t(1)); }) : Value((-1.0))); double ms_95021 = (equal(({ Value t234667; t234667 = ({ const Value t234668 = get(self, NM(3526), SITE(149534)); const Value t234669 = get(t234668, NM(2367), SITE(149535)); if (t234669.none()) goto L234666; call(t234669, t234668, nullptr, uint32_t(0)); }); L234666: t234667; }), Value(false)) ? 0.0 : 200.0);
(void)f16256((((-d_95019) * num(W8_94995->v)) * 1.08), ms_95021, at14_94998);
Value f3_95022 = Value(function(w16260, "f3", 0, {Value(d_95019), to_95020, side7_94999, at14_94998, self}, 2));
(void)(land_94997->v = made(SHAPE(2259), {f3_95022, ({ const Value t234670[] = {settle3_95004, Value(ms_95021)}; call(global(NM(1030), SITE(149536)), undefined, t234670, uint32_t(2)); })}));
return undefined;
}
// f3 142203
Value w16260(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const double d_95019 = num(c.fn->held_()[0]); const Value to_95020 = c.fn->held_()[1]; const Value side7_94999 = c.fn->held_()[2]; const Value at14_94998 = c.fn->held_()[3];   
(void)f16257(side7_94999);
if (truthy(d_95019)) {
{
(void)({ const Value t234671 = get(self, NM(3526), SITE(149537)); ({ const Value t234672[] = {to_95020}; invoke(t234671, NM(919), SITE(149538), t234672, uint32_t(1)); }); });
(void)({ const Value t234673 = self; ({ const Value t234674[] = {to_95020}; invoke(t234673, NM(371), SITE(149539), t234674, uint32_t(1)); }); });
}
} else {
(void)f16256(0.0, MISSING, at14_94998);
}
return undefined;
}
// function 144084
Value w16709(const Call& c) { (void)c;     Value e_95798 = c[0]; 
return Value((({ Value t238595 = ({ Value t238592 = ({ Value t238591 = get(e_95798, NM(326), SITE(152425)); add(t238591, Value((0.7 * num(get(e_95798, NM(3664), SITE(152426)))))); }); add(t238592, Value((0.5 * num(get(e_95798, NM(3663), SITE(152427)))))); }); (num(t238595) * num(({ const Value t238593 = e_95798; ({ const Value t238594[] = {TX(88), TX(1903), TX(1799), TX(1854)}; invoke(t238593, NM(53), SITE(152428), t238594, uint32_t(4)); }); }))); }) * 1.2));
}
// function 146313
Value w17040(const Call& c) { (void)c;   const Value n3_96858 = c.fn->held_()[0];  const Value t242650 = listOf(c[0]); Value c2_96859 = element(t242650, 1.0); 
return Value(equal(({ const Value t242651 = element(c2_96859, 5.0); truthy(t242651) ? t242651 : Value(0.0); }), n3_96858));
}
// function 147492
Value w17181(const Call& c) { (void)c;   const Value x_97403 = c.fn->held_()[0]; const double a2_97416 = num(c.fn->held_()[1]); const Value k_97405 = c.fn->held_()[2]; const double y_97417 = num(c.fn->held_()[3]); const double b_97418 = num(c.fn->held_()[4]); const double shake_97412 = num(c.fn->held_()[5]);   
(void)({ const Value t244325 = x_97403; invoke(t244325, NM(159), SITE(157418), nullptr, uint32_t(0)); });
(void)({ const Value t244326 = x_97403; ({ const Value t244327[] = {Value((a2_97416 - (0.17 * num(k_97405)))), Value(y_97417)}; invoke(t244326, NM(166), SITE(157419), t244327, uint32_t(2)); }); });
(void)({ const Value t244328 = x_97403; ({ const Value t244329[] = {Value((b_97418 + (0.1 * num(k_97405)))), Value(((y_97417 + (0.1 * num(k_97405))) + shake_97412)), Value(b_97418), Value((y_97417 - (0.1 * num(k_97405)))), Value(b_97418), Value((y_97417 - (0.75 * num(k_97405))))}; invoke(t244328, NM(213), SITE(157420), t244329, uint32_t(6)); }); });
(void)({ const Value t244330 = x_97403; ({ const Value t244331[] = {Value((b_97418 + (shake_97412 * 0.4))), Value((-9.0))}; invoke(t244330, NM(165), SITE(157421), t244331, uint32_t(2)); }); });
return undefined;
}
// clouds 148079
Value w17241(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_97716 = c[0]; 
const Value t245267 = K_97716; needObject(t245267); Value c2_97717 = get(t245267, NM(128), SITE(158233)); Value box10_97718 = get(t245267, NM(82), SITE(158234)); Value right_97719 = get(t245267, NM(300), SITE(158235)); Value L3_97720 = get(t245267, NM(171), SITE(158236)); Value yh_97721 = get(t245267, NM(612), SITE(158237)); Value here3_97722 = get(t245267, NM(120), SITE(158238)); double H6_97723 = (num(yh_97721) - num(get(box10_97718, NM(8), SITE(158239)))); double n3_97724 = 9.0; Value body3_97725 = ({ const Value t245268[] = {({ const Value t245269[] = {get(L3_97720, NM(274), SITE(158240)), get(L3_97720, NM(13), SITE(158241)), Value(0.35)}; call(G.mixc2_1629, undefined, t245269, uint32_t(3)); }), G.WHITE30_4481, Value((0.3 * num(get(L3_97720, NM(263), SITE(158242)))))}; call(G.mixc2_1629, undefined, t245268, uint32_t(3)); }); double a2_97726 = ({ double t245272 = (0.55 * num(({ const Value t245270[] = {get(here3_97722, NM(186), SITE(158243)), Value(0.02), Value(0.5)}; call(G.ease_225, undefined, t245270, uint32_t(3)); }))); (t245272 * (1.0 - (0.6 * num(({ const Value t245271[] = {get(here3_97722, NM(186), SITE(158244)), Value(0.75), Value(1.0)}; call(G.ease_225, undefined, t245271, uint32_t(3)); }))))); });
if ((a2_97726 < 0.02)) {
return undefined;
}
{ double i_97727 = 0.0;
for (; (i_97727 < n3_97724); (i_97727 = (i_97727 + 1.0))) {
{
if (({ Value t245275 = ({ const Value t245274[] = {Value(5.0), Value(31.0), Value(i_97727)}; call(G.hash_226, undefined, t245274, uint32_t(3)); }); less(t245275, add(Value(0.25), get(here3_97722, NM(186), SITE(158245))), 1); })) {
continue;
}
double G16_97728 = (num(get(box10_97718, NM(4), SITE(158246))) * 1.9); double sp_97729 = (0.4 + (0.6 * num(({ const Value t245276[] = {Value(5.0), Value(32.0), Value(i_97727)}; call(G.hash_226, undefined, t245276, uint32_t(3)); })))); Value x_97730 = ({ double t245285 = ({ double t245284 = Jmod((Jmod(({ double t245283 = ({ double t245282 = (num(({ const Value t245277[] = {Value(5.0), Value(33.0), Value(i_97727)}; call(G.hash_226, undefined, t245277, uint32_t(3)); })) * G16_97728); (t245282 + (num(({ const Value t245280 = ({ const Value t245279 = self; Value t245278 = get(t245279, NM(928), SITE(158247)); if (!truthy(t245278)) { t245278 = construct(G.Gone_335, nullptr, uint32_t(0)); set(t245279, NM(928), t245278, SITE(158248)); } t245278; }); ({ const Value t245281[] = {TX(1268), Value((num(get(here3_97722, NM(319), SITE(158249))) * 0.5))}; invoke(t245280, NM(363), SITE(158250), t245281, uint32_t(2)); }); })) * sp_97729)); }); (t245283 - ((num(get(K_97716, NM(77), SITE(158251))) * 0.02) * sp_97729)); }), G16_97728) + G16_97728), G16_97728); (t245284 - (num(get(box10_97718, NM(4), SITE(158252))) * 0.45)); }); add(Value(t245285), get(box10_97718, NM(7), SITE(158253))); }); Value y_97731 = ({ Value t245287 = get(box10_97718, NM(8), SITE(158254)); add(t245287, Value((H6_97723 * (0.12 + (0.6 * num(({ const Value t245286[] = {Value(5.0), Value(34.0), Value(i_97727)}; call(G.hash_226, undefined, t245286, uint32_t(3)); }))))))); }); double r_97732 = ({ Value t245289 = get(box10_97718, NM(4), SITE(158255)); (num(t245289) * (0.09 + (0.13 * num(({ const Value t245288[] = {Value(5.0), Value(35.0), Value(i_97727)}; call(G.hash_226, undefined, t245288, uint32_t(3)); }))))); });
{ double e_97733 = 0.0;
for (; (e_97733 < 5.0); (e_97733 = (e_97733 + 1.0))) {
{
Value q2_97734 = ({ const Value t245291[] = {Value(i_97727), Value(36.0), Value(e_97733)}; call(G.hash_226, undefined, t245291, uint32_t(3)); });
(void)({ Value t245292 = add(x_97730, Value((((e_97733 - 2.0) * r_97732) * 0.5))); double t245293 = (num(y_97731) - ((r_97732 * 0.1) * num(q2_97734))); double t245294 = (r_97732 * (0.45 + (0.4 * num(q2_97734)))); double t245295 = (r_97732 * (0.1 + (0.1 * num(q2_97734)))); f1760(c2_97717, t245292, Value(t245293), Value(t245294), Value(t245295), body3_97725, Value((a2_97726 * (0.5 + (0.4 * num(q2_97734)))))); });
}
} }
}
} }
(void)({ right_97719; undefined; });
return undefined;
}
// function 148370
Value w17279(const Call& c) { (void)c;     Value v_97994 = c[0]; 
return Value((num(v_97994) * 255.0));
}
// function 148728
Value w17326(const Call& c) { (void)c;     Value q2_98269 = c[0]; 
return Value((equal(get(q2_98269, NM(56), SITE(159294)), TX(40)) || equal(get(q2_98269, NM(56), SITE(159295)), TX(41))));
}
// load 149559
Value w17393(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t247340 = ({ const Value t247339 = get(self, NM(1701), SITE(160240)); !truthy(t247339) ? t247339 : Value(!truthy(get(self, NM(1475), SITE(160241)))); }); !truthy(t247340) ? t247340 : Value(!truthy(get(self, NM(2696), SITE(160242)))); }))) {
(void)({ const Value t247345 = ({ const Value t247343 = ({ const Value t247341 = global(NM(2949), SITE(160243)); ({ const Value t247342[] = {G.ride_exports_4017}; invoke(t247341, NM(2950), SITE(160244), t247342, uint32_t(1)); }); }); ({ const Value t247344[] = {Value(function(w17394, "", 1, {self}, 2)), Value(function(w17395, "", 1, {self}, 2))}; invoke(t247343, NM(1219), SITE(160245), t247344, uint32_t(2)); }); }); set(self, NM(2696), t247345, SITE(160246)); t247345; });
}
return undefined;
}
// lefty 149576
Value w17397(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!!truthy(get(self, NM(1701), SITE(160264))) && !!truthy(get(self, NM(119), SITE(160265)))) && equal(get(get(get(self, NM(119), SITE(160266)), NM(78), SITE(160267)), NM(84), SITE(160268)), TX(12))) && !truthy(get(get(self, NM(119), SITE(160269)), NM(92), SITE(160270)))));
}
// reset 150333
Value w17478(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t248662 = null; set(self, NM(553), t248662, SITE(161844)); t248662; });
(void)({ const double t248663 = 0.0; set(self, NM(924), Value(t248663), SITE(161845)); t248663; });
(void)({ const double t248664 = 0.0; set(self, NM(167), Value(t248664), SITE(161846)); t248664; });
(void)({ const double t248665 = 0.0; set(self, NM(122), Value(t248665), SITE(161847)); t248665; });
(void)({ const Value t248666 = null; set(self, NM(2563), t248666, SITE(161848)); t248666; });
return undefined;
}
// clutch2 150577
Value w17498(const Call& c) { (void)c;     Value v_98986 = c[0]; 
return Value((less(v_98986, Value(0.2), 0) ? (num(v_98986) * 2.25) : (less(v_98986, Value(0.85), 0) ? (0.45 + (((num(v_98986) - 0.2) * 0.35) / 0.65)) : (0.8 + ((num(v_98986) - 0.85) / 0.75)))));
}
// function 150668
Value w17518(const Call& c) { Globals& G = *now_; (void)c;     Value b_99024 = c[0]; 
return ({ const Value t249121 = get(b_99024, NM(3817), SITE(162213)); truthy(t249121) ? t249121 : Value(({ Value t249120 = get(b_99024, NM(495), SITE(162214)); less(t249120, Value(G.ON_4559), 1); })); });
}
// none 151789
Value w17631(const Call& c) { (void)c;      
return TX(14637);
}
// act 151923
Value w17672(const Call& c) { (void)c;     Value x_99227 = c[0]; 
(void)({ const double t249423 = 1.0; set(get(x_99227, NM(181), SITE(162535)), NM(2003), Value(t249423), SITE(162536)); t249423; });
return undefined;
}
// tease 151994
Value w17700(const Call& c) { (void)c;      
return TX(14887);
}
// canHave 152823
Value w17872(const Call& c) { Globals& G = *now_; (void)c;     Value i_99463 = c[0]; 
return ({ const Value t249658 = ({ const Value t249656 = global(NM(50), SITE(162842)); ({ const Value t249657[] = {G.FAULTS_4637}; invoke(t249656, NM(442), SITE(162843), t249657, uint32_t(1)); }); }); ({ const Value t249659[] = {Value(function(w17873, "", 1, {i_99463}, 2))}; invoke(t249658, NM(52), SITE(162844), t249659, uint32_t(1)); }); });
}
// over19 153024
Value w17911(const Call& c) { Globals& G = *now_; (void)c;     Value i_99536 = c[0]; Value dist_99537 = c[1]; Value ground5_99538 = c[2]; 
return (truthy(({ const Value t249783 = ({ const Value t249779 = ground5_99538; !truthy(t249779) ? t249779 : Value(!equal(ground5_99538, TX(3680))); }); !truthy(t249783) ? t249783 : ({ Value t249781; t249781 = ({ const Value t249782 = element(G.T3_4620, i_99536); if (t249782.none()) goto L249780; get(t249782, NM(982), SITE(162942)); }); L249780: t249781; }); })) ? ({ const Value t249777[] = {get(element(G.T3_4620, i_99536), NM(982), SITE(162941)), (equal(ground5_99538, TX(14199)) ? TX(38) : ground5_99538), element(G.METRES_4703, dist_99537), made(SHAPE(2462), {(less(i_99536, Value(0.0), 0) ? ({ const Value t249778[] = {i_99536}; call(G.bodyOf_89, undefined, t249778, uint32_t(1)); }) : i_99536), Value(equal(ground5_99538, TX(14199)))})}; call(G.longer_6746, undefined, t249777, uint32_t(4)); }) : Value(1.0));
}
// function 153050
Value w17928(const Call& c) { (void)c;   const Value ground5_99573 = c.fn->held_()[0];  Value q2_99579 = c[0]; 
return Value(equal(({ const Value t249869 = get(q2_99579, NM(236), SITE(162993)); truthy(t249869) ? t249869 : TX(2); }), ground5_99573));
}
// function 153426
Value w17983(const Call& c) { (void)c;     Value q2_99670 = c[0]; 
return Value((!equal(get(q2_99670, NM(135), SITE(163120)), TX(1226)) && !equal(get(q2_99670, NM(135), SITE(163121)), TX(3025))));
}
// function 153426
Value w17986(const Call& c) { (void)c;     Value q2_99673 = c[0]; 
return Value(equal(get(q2_99673, NM(135), SITE(163124)), TX(1285)));
}
// text 153597
Value w18022(const Call& c) { Globals& G = *now_; (void)c;     Value r_99729 = c[0]; 
return glue({({ const Value t250150[] = {({ const Value t250151[] = {r_99729}; call(G.he_4676, undefined, t250151, uint32_t(1)); })}; call(G.cap3_4678, undefined, t250150, uint32_t(1)); }), TX(15383), ({ const Value t250152[] = {({ const Value t250153[] = {r_99729}; call(G.he_4676, undefined, t250153, uint32_t(1)); })}; call(G.cap3_4678, undefined, t250152, uint32_t(1)); }), TX(15384)});
}
// nth 155209
Value w18243(const Call& c) { Globals& G = *now_; (void)c;     Value n3_100158 = c[0]; 
return ({ const Value t251601 = element(G.NTH_4837, n3_100158); truthy(t251601) ? t251601 : add(n3_100158, (((Jmod(num(n3_100158), 100.0) > 10.0) && (Jmod(num(n3_100158), 100.0) < 14.0)) ? TX(15673) : ({ const Value t251600 = ({ Value t251599 = listed({TX(15673), TX(1599), TX(15674), TX(15675)}); element(t251599, Jmod(num(n3_100158), 10.0)); }); truthy(t251600) ? t251600 : TX(15673); }))); });
}
// ran 155655
Value w18270(const Call& c) { Globals& G = *now_; (void)c;     Value e_100213 = c[0]; 
Value l_100214 = ({ const Value t251720 = get(e_100213, NM(1913), SITE(164460)); ({ const Value t251721[] = {Value((-1.0))}; invoke(t251720, NM(53), SITE(164461), t251721, uint32_t(1)); }); });
return (truthy(l_100214) ? ({ Arr* t251722 = array(3); t251722->push(listed({TX(15709), (truthy(({ const Value t251724 = get(l_100214, NM(1471), SITE(164463)); truthy(t251724) ? t251724 : Value(!looseEqual(get(l_100214, NM(2052), SITE(164464)), null)); })) ? ({ const Value t251723[] = {get(l_100214, NM(1471), SITE(164462)), Value(3.0)}; call(G.sec5_4606, undefined, t251723, uint32_t(2)); }) : TX(3421))})); t251722->push(listed({TX(15710), (looseEqual(get(l_100214, NM(2052), SITE(164466)), null) ? TX(3421) : ({ const Value t251725[] = {get(l_100214, NM(2052), SITE(164465)), Value(3.0)}; call(G.sec5_4606, undefined, t251725, uint32_t(2)); }))})); spread(t251722, (truthy(get(l_100214, NM(2054), SITE(164468))) ? listed({listed({TX(15711), ({ const Value t251726[] = {get(l_100214, NM(2054), SITE(164467))}; call(G.sec5_4606, undefined, t251726, uint32_t(1)); })})}) : Value(array()))); Value{t251722}; }) : Value(array()));
}
// kms 155659
Value w18271(const Call& c) { (void)c;     Value v_100215 = c[0]; 
return glue({({ const Value t251727 = Value((less(v_100215, Value(20.0), 0) ? (Jround((num(v_100215) * 10.0)) / 10.0) : Jround(num(v_100215)))); ({ const Value t251728[] = {TX(1839)}; invoke(t251727, NM(1455), SITE(164469), t251728, uint32_t(1)); }); }), TX(1834)});
}
// function 155784
Value w18343(const Call& c) { (void)c;   const Value s2_100364 = c.fn->held_()[0];  Value k2_100377 = c[0]; 
return element(get(s2_100364, NM(35), SITE(165441)), k2_100377);
}
// ctx 155913
Value w18427(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100516 = c[0]; 
return ({ const Value t253116 = G.TALE_4871; ({ const Value t253117[] = {s2_100516}; invoke(t253116, NM(1992), SITE(165894), t253117, uint32_t(1)); }); });
}
// constructor 156929
Value w18553(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t253873 = construct(G.Scene3_4281, nullptr, uint32_t(0)); set(self, NM(1146), t253873, SITE(166854)); t253873; });
(void)({ Value t253876 = get(self, NM(1146), SITE(166857)); ({ const bool t253875 = ({ const bool t253874 = true; set(get(self, NM(1146), SITE(166855)), NM(1199), Value(t253874), SITE(166856)); t253874; }); set(t253876, NM(872), Value(t253875), SITE(166858)); t253875; }); });
return self;
}
// HIGH 157498
Value w18628(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH6_4954);
}
// function 158809
Value w18874(const Call& c) { (void)c;   const Value d_101477 = c.fn->held_()[0];  Value q2_101484 = c[0]; 
return Value((num(q2_101484) * (0.2 + (0.8 * num(d_101477)))));
}
// function 160489
Value w19070(const Call& c) { Globals& G = *now_; (void)c;     Value p3_101980 = c[0]; 
(void)({ const Value t257182 = p3_101980; ({ const Value t257183[] = {Value(0.0), Value(0.4), Value(0.5)}; invoke(t257182, NM(315), SITE(169311), t257183, uint32_t(3)); }); });
{ double n3_101981 = 0.0;
for (; (n3_101981 < 3.0); (n3_101981 = (n3_101981 + 1.0))) {
{
(void)({ const Value t257185 = p3_101980; ({ const Value t257186[] = {Value((-0.3)), Value((n3_101981 * 0.22)), Value(0.6), Value(0.21), TX(1710), G.INK13_5087, Value(0.08)}; invoke(t257185, NM(126), SITE(169312), t257186, uint32_t(7)); }); });
(void)({ const Value t257187 = p3_101980; ({ const Value t257188[] = {Value((-0.3)), Value(((n3_101981 * 0.22) + 0.05)), Value(0.6), Value(0.11), (truthy(double(i32(n3_101981) & i32(1.0))) ? TX(5458) : TX(4443)), Value(0.0)}; invoke(t257187, NM(126), SITE(169313), t257188, uint32_t(6)); }); });
(void)({ const Value t257189 = p3_101980; ({ const Value t257190[] = {Value((-0.13)), Value(((n3_101981 * 0.22) + 0.05)), Value(0.16), Value(0.11), (truthy(double(i32(n3_101981) & i32(1.0))) ? TX(4443) : TX(5458)), Value(0.0)}; invoke(t257189, NM(126), SITE(169314), t257190, uint32_t(6)); }); });
}
} }
(void)({ const Value t257191 = p3_101980; ({ const Value t257192[] = {TX(16598), Value(0.0), TX(1710), Value(0.05)}; invoke(t257191, NM(217), SITE(169315), t257192, uint32_t(4)); }); });
return undefined;
}
// function 160562
Value w19083(const Call& c) { (void)c;   const Value u_102010 = c.fn->held_()[0];  Value p_102011 = c[0]; 
return ({ const Value t257265 = p_102011; ({ const Value t257266[] = {Value(0.0), Value(0.0), Value(0.006), glue({TX(16606), Value((0.5 * std::sin((num(u_102010) * M_PI)))), TX(21)}), Value(0.0)}; invoke(t257265, NM(112), SITE(169379), t257266, uint32_t(5)); }); });
}
// whoFor 161981
Value w19205(const Call& c) { (void)c;     Value a2_102368 = c[0]; 
Value w_102369 = ({ Value t257954 = made(SHAPE(2618), {element(a2_102368, 3.0), element(a2_102368, 2.0), element(a2_102368, 3.0), element(a2_102368, 3.0)}); element(t257954, element(a2_102368, 0.0)); });
return (equal(w_102369, ({ 0.0; undefined; })) ? ({ 0.0; undefined; }) : w_102369);
}
// function 162583
Value w19305(const Call& c) { Globals& G = *now_; (void)c;   const Value t_102643 = c.fn->held_()[0]; const Value t0_102641 = c.fn->held_()[1]; const bool shut3_102645 = truthy(c.fn->held_()[2]);  Value p2_102647 = c[0]; 
return ({ const Value t258643[] = {p2_102647, made(SHAPE(2646), {Value((less(t_102643, Value((num(t0_102641) - 0.5)), 1) && !shut3_102645)), Value((less(t_102643, add(t0_102641, Value(1.0)), 1) ? 1.0 : 0.0))})}; call(G.torquecase_1551, undefined, t258643, uint32_t(2)); });
}
// about 163169
Value w19398(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_102859 = c[0]; 
Value q2_102860 = ({ Value t259220; t259220 = ({ const Value t259221 = get(self, NM(3964), SITE(170843)); if (t259221.none()) goto L259219; element(t259221, n3_102859); }); L259219: t259220; }); Value s2_102861 = ({ Value t259223; t259223 = ({ const Value t259224 = get(get(self, NM(121), SITE(170844)), NM(3577), SITE(170845)); if (t259224.none()) goto L259222; element(t259224, n3_102859); }); L259222: t259223; });
Value o_102862 = ({ const Value t259234 = q2_102860; truthy(t259234) ? t259234 : ({ const Value t259233 = s2_102861; !truthy(t259233) ? t259233 : made(SHAPE(2652), {get(s2_102861, NM(77), SITE(170846)), ({ const Value t259228 = ({ Value t259226; t259226 = ({ const Value t259227 = element(G.KNOWN3_5207, n3_102859); if (t259227.none()) goto L259225; element(t259227, 0.0); }); L259225: t259226; }); !t259228.none() ? t259228 : Value((-20.0)); }), ({ const Value t259232 = ({ Value t259230; t259230 = ({ const Value t259231 = element(G.KNOWN3_5207, n3_102859); if (t259231.none()) goto L259229; element(t259231, 1.0); }); L259229: t259230; }); !t259232.none() ? t259232 : Value(0.0); })}); }); });
return (truthy(({ const Value t259241 = o_102862; !truthy(t259241) ? t259241 : get(self, NM(926), SITE(170851)); })) ? ({ Obj* t259235 = object(3); copyInto(t259235, o_102862); t259235->put(NM(182), ({ Value t259236 = get(o_102862, NM(182), SITE(170847)); add(t259236, get(self, NM(926), SITE(170848))); })); t259235->put(NM(937), ({ Value t259238; t259238 = ({ const Value t259239 = get(o_102862, NM(937), SITE(170849)); if (t259239.none()) goto L259237; ({ const Value t259240[] = {Value(function(w19399, "", 1, {self}, 2))}; invoke(t259239, NM(16), SITE(170850), t259240, uint32_t(1)); }); }); L259237: t259238; })); Value{t259235}; }) : o_102862);
}
// things 163628
Value w19454(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value V3_103013 = get(self, NM(2206), SITE(171586));
if (!truthy(V3_103013)) {
return Value(array());
}
Value l_103014 = ({ const Value t259953 = ({ const Value t259951 = get(get(self, NM(445), SITE(171587)), NM(440), SITE(171588)); ({ const Value t259952[] = {Value(function(w19455, "", 1, {}, 2))}; invoke(t259951, NM(52), SITE(171589), t259952, uint32_t(1)); }); }); ({ const Value t259954[] = {Value(function(w19456, "", 1, {V3_103013}, 2))}; invoke(t259953, NM(16), SITE(171590), t259954, uint32_t(1)); }); });
if (truthy(({ Value t259956; t259956 = ({ const Value t259958 = ({ Value t259957 = G.PLACE5_5129; element(t259957, get(self, NM(419), SITE(171591))); }); if (t259958.none()) goto L259955; get(t259958, NM(1361), SITE(171592)); }); L259955: t259956; }))) {
(void)({ const Value t259959 = l_103014; ({ Arr* t259960 = array(1); spread(t259960, ({ const Value t259962 = ({ Value t259961 = G.PLACE5_5129; element(t259961, get(self, NM(419), SITE(171593))); }); ({ const Value t259963[] = {self}; invoke(t259962, NM(1361), SITE(171594), t259963, uint32_t(1)); }); })); const Value t259960r = invoke(t259959, NM(2), SITE(171595), t259960->a, uint32_t(t259960->n)); keep(t259960); t259960r; }); });
}
if (equal(get(self, NM(419), SITE(171596)), TX(2884))) {
{
const Value t259968 = listOf(({ const Value t259967 = ({ Value t259965; t259965 = ({ const Value t259966 = get(self, NM(179), SITE(171597)); if (t259966.none()) goto L259964; get(t259966, NM(3919), SITE(171598)); }); L259964: t259965; }); truthy(t259967) ? t259967 : listed({get(get(self, NM(445), SITE(171599)), NM(1548), SITE(171600)), Value(2.0)}); })); Value a2_103017 = element(t259968, 0.0); Value b_103018 = element(t259968, 1.0);
(void)({ const Value t259969 = l_103014; ({ const Value t259970[] = {made(SHAPE(2578), {TX(16729), Value(({ Value t259973 = ({ const Value t259971 = V3_103013; ({ const Value t259972[] = {a2_103017}; invoke(t259971, NM(83), SITE(171601), t259972, uint32_t(1)); }); }); (num(t259973) - (0.12 * num(get(V3_103013, NM(135), SITE(171602))))); })), Value(({ Value t259975 = get(V3_103013, NM(88), SITE(171603)); (num(t259975) - ({ Value t259974 = add(b_103018, Value(0.12)); (num(t259974) * num(get(V3_103013, NM(135), SITE(171604)))); })); })), Value((0.24 * num(get(V3_103013, NM(135), SITE(171605))))), Value((0.3 * num(get(V3_103013, NM(135), SITE(171606)))))}), made(SHAPE(2578), {TX(629), ({ const Value t259976 = V3_103013; ({ const Value t259977[] = {add(element(get(get(self, NM(445), SITE(171607)), NM(374), SITE(171608)), 1.0), Value(0.2))}; invoke(t259976, NM(83), SITE(171609), t259977, uint32_t(1)); }); }), ({ Value t259978 = get(V3_103013, NM(8), SITE(171610)); add(t259978, Value((0.3 * num(get(V3_103013, NM(135), SITE(171611)))))); }), Value((1.3 * num(get(V3_103013, NM(135), SITE(171612))))), Value((1.1 * num(get(V3_103013, NM(135), SITE(171613)))))}), made(SHAPE(2578), {TX(6581), ({ const Value t259979 = V3_103013; ({ const Value t259980[] = {element(get(get(self, NM(445), SITE(171614)), NM(374), SITE(171615)), 0.0)}; invoke(t259979, NM(83), SITE(171616), t259980, uint32_t(1)); }); }), ({ Value t259981 = get(V3_103013, NM(8), SITE(171617)); add(t259981, Value((0.1 * num(get(V3_103013, NM(135), SITE(171618)))))); }), Value((3.3 * num(get(V3_103013, NM(135), SITE(171619))))), Value((1.4 * num(get(V3_103013, NM(135), SITE(171620)))))})}; invoke(t259969, NM(2), SITE(171621), t259970, uint32_t(3)); }); });
(void)({ const Value t259982 = get(get(self, NM(445), SITE(171622)), NM(258), SITE(171623)); ({ const Value t259983[] = {Value(function(w19457, "", 2, {l_103014, V3_103013}, 2))}; invoke(t259982, NM(21), SITE(171624), t259983, uint32_t(1)); }); });
}
}
return ({ const Value t259984 = l_103014; ({ const Value t259985[] = {Value(function(w19458, "", 1, {V3_103013}, 2))}; invoke(t259984, NM(52), SITE(171625), t259985, uint32_t(1)); }); });
}
// function 163818
Value w19487(const Call& c) { (void)c;   const Value G16_103091 = c.fn->held_()[0]; const double up6_103099 = num(c.fn->held_()[1]);  Value p2_103141 = c[0]; 
return ({ const Value t260509 = p2_103141; ({ const Value t260510[] = {get(G16_103091, NM(1916), SITE(172129)), Value(0.0), Value(function(w19488, "", 1, {Value(up6_103099), G16_103091}, 2))}; invoke(t260509, NM(431), SITE(172130), t260510, uint32_t(3)); }); });
}
// function 163993
Value w19518(const Call& c) { Globals& G = *now_; (void)c;   const Value t_103236 = c.fn->held_()[0];  Value p3_103254 = c[0]; 
return ({ const Value t260736[] = {p3_103254, made(SHAPE(2675), {t_103236, Value((Jmod(num(t_103236), 9.0) > 7.0)), Value(0.3)})}; call(G.dog_1546, undefined, t260736, uint32_t(2)); });
}
// function 165693
Value w19789(const Call& c) { Globals& G = *now_; (void)c;   Box* was_104103 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* left_104105 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_104097 = c.fn->held_()[2]; const Value len2_104104 = c.fn->held_()[3]; Box* tip2_104106 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value q2_104109 = c[0]; Value i_104110 = c[1]; 
if (!truthy(q2_104109)) {
{
(void)(was_104103->v = null);
return undefined;
}
}
if (truthy(({ const bool t262853 = less(left_104105->v, Value(0.0), 2); !t262853 ? Value(t262853) : i_104110; }))) {
return undefined;
}
if (!truthy(was_104103->v)) {
(void)({ const Value t262854 = get(p_104097, NM(7), SITE(173859)); ({ Arr* t262855 = array(1); spread(t262855, q2_104109); const Value t262855r = invoke(t262854, NM(166), SITE(173860), t262855->a, uint32_t(t262855->n)); keep(t262855); t262855r; }); });
} else {
{
double v_104111 = Jmin(1.0, ({ Value t262857 = left_104105->v; (num(t262857) / num(({ const Value t262856 = element(len2_104104, i_104110); truthy(t262856) ? t262856 : Value(1e-9); }))); })); Value e_104112 = listed({({ const Value t262858[] = {element(was_104103->v, 0.0), element(q2_104109, 0.0), Value(v_104111)}; call(G.mix35_5342, undefined, t262858, uint32_t(3)); }), ({ const Value t262859[] = {element(was_104103->v, 1.0), element(q2_104109, 1.0), Value(v_104111)}; call(G.mix35_5342, undefined, t262859, uint32_t(3)); })});
(void)({ const Value t262860 = get(p_104097, NM(7), SITE(173861)); ({ Arr* t262861 = array(1); spread(t262861, e_104112); const Value t262861r = invoke(t262860, NM(165), SITE(173862), t262861->a, uint32_t(t262861->n)); keep(t262861); t262861r; }); });
(void)(left_104105->v = Value(({ Value t262862 = left_104105->v; (num(t262862) - num(element(len2_104104, i_104110))); })));
(void)(tip2_104106->v = e_104112);
}
}
(void)(was_104103->v = q2_104109);
return undefined;
}
// bake 166043
Value w19829(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_104221 = c[0]; 
return ({ const Value t263308 = get(self, NM(4000), SITE(174317)); const Value t263309 = k_104221; Value t263307 = element(t263308, t263309); if (!truthy(t263307)) { t263307 = (equal(k_104221, TX(1078)) ? ({ const Value t263310 = self; invoke(t263310, NM(341), SITE(174318), nullptr, uint32_t(0)); }) : (equal(k_104221, TX(663)) ? ({ const Value t263311 = self; invoke(t263311, NM(959), SITE(174319), nullptr, uint32_t(0)); }) : ({ const Value t263312 = self; ({ const Value t263313[] = {k_104221}; invoke(t263312, NM(929), SITE(174320), t263313, uint32_t(1)); }); }))); put(t263308, t263309, t263307); } t263307; });
}
// function 166387
Value w19854(const Call& c) { Globals& G = *now_; (void)c;   const double l_104433 = num(c.fn->held_()[0]);  Value p3_104447 = c[0]; 
(void)({ const Value t263895 = p3_104447; ({ const Value t263896[] = {Value(0.0), Value((-0.019)), Value((l_104433 - 0.06)), Value(0.038), TX(4140), Value(1.0), Value(0.006), Value(0.005)}; invoke(t263895, NM(126), SITE(174866), t263896, uint32_t(8)); }); });
(void)({ const Value t263897 = p3_104447; ({ const Value t263898[] = {listed({listed({Value((l_104433 - 0.06)), Value((-0.019))}), listed({Value(l_104433), Value(0.0)}), listed({Value((l_104433 - 0.06)), Value(0.019)})}), TX(17105), G.INK17_5340, Value(0.005)}; invoke(t263897, NM(221), SITE(174867), t263898, uint32_t(4)); }); });
(void)({ const Value t263899 = p3_104447; ({ const Value t263900[] = {listed({listed({Value((l_104433 - 0.018)), Value((-0.006))}), listed({Value(l_104433), Value(0.0)}), listed({Value((l_104433 - 0.018)), Value(0.006)})}), TX(17103), Value(0.0)}; invoke(t263899, NM(221), SITE(174868), t263900, uint32_t(3)); }); });
(void)({ const Value t263901 = p3_104447; ({ const Value t263902[] = {Value(0.0), Value((-0.019)), Value(0.03), Value(0.038), TX(4282), G.INK17_5340, Value(0.0), Value(0.005)}; invoke(t263901, NM(126), SITE(174869), t263902, uint32_t(8)); }); });
return undefined;
}
// function 166987
Value w19951(const Call& c) { (void)c;   const Value w_104775 = c.fn->held_()[0]; const Value h4_104776 = c.fn->held_()[1];  Value __104780 = c[0]; Value j_104781 = c[1]; 
return listed({Value(({ double t264717 = (num(w_104775) / 2.0); (t264717 - ((num(add(j_104781, Value(1.0))) * num(w_104775)) / 13.0)); })), Value(({ double t264718 = (-num(h4_104776)); (t264718 + (truthy(Jmod(num(j_104781), 2.0)) ? 0.004 : 0.0)); }))});
}
// burst 167354
Value w19998(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104997 = c[0]; Value u_104998 = c[1]; const Value t265251 = listOf(c[2]); Value at14_104999 = element(t265251, 0.0); Value a2_105000 = element(t265251, 1.0); Value b_105001 = element(t265251, 2.0); Value r_105002 = element(t265251, 3.0); Value col_105003 = element(t265251, 4.0); 
double n3_105004 = 38.0; Value c2_105005 = glue({TX(2404), col_105003, TX(21)});
if (less(u_104998, Value(0.5), 0)) {
(void)({ const Value t265252 = p_104997; ({ const Value t265253[] = {a2_105000, b_105001, Value(({ double t265254 = (num(r_105002) * 0.7); (t265254 * num(add(Value(0.4), u_104998))); })), col_105003, Value((0.5 * (1.0 - (num(u_104998) / 0.5))))}; invoke(t265252, NM(314), SITE(175780), t265253, uint32_t(5)); }); });
}
{ double i_105006 = 0.0;
for (; (i_105006 < n3_105004); (i_105006 = (i_105006 + 1.0))) {
{
double e_105007 = ({ double t265258 = ({ double t265256 = (i_105006 / n3_105004); (t265256 * num(G.TAU84_5390)); }); (t265258 + (num(({ const Value t265257[] = {Value(double(i32((num(at14_104999) * 10.0)) | i32(0.0))), Value(i_105006)}; call(G.hash_226, undefined, t265257, uint32_t(2)); })) * 0.2)); }); double v_105008 = (num(r_105002) * (0.62 + (0.42 * num(({ const Value t265259[] = {Value(51.0), Value(i_105006), Value(double(i32((num(at14_104999) * 10.0)) | i32(0.0)))}; call(G.hash_226, undefined, t265259, uint32_t(3)); }))))); double life_105009 = (1.35 + (0.7 * num(({ const Value t265260[] = {Value(52.0), Value(i_105006)}; call(G.hash_226, undefined, t265260, uint32_t(2)); })))); double q2_105010 = (num(u_104998) / life_105009);
if ((q2_105010 >= 1.0)) {
continue;
}

(void)({ const Value t265261 = p_104997; ({ const Value t265262[] = {Value(Jpow((1.0 - q2_105010), 0.8)), Value(function(w20000, "", 1, {u_104998, c2_105005, a2_105000, Value(e_105007), Value(v_105008), b_105001}, 2))}; invoke(t265261, NM(984), SITE(175781), t265262, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 167603
Value w20035(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105184 = c[0]; 
(void)({ const Value t265608 = p2_105184; ({ const Value t265609[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.12), TX(16201), G.INK20_5413, Value(0.02)}; invoke(t265608, NM(126), SITE(175963), t265609, uint32_t(7)); }); });
(void)({ const Value t265610 = p2_105184; ({ const Value t265611[] = {listed({listed({Value((-0.22)), Value(0.12)}), listed({Value(0.22), Value(0.12)}), listed({Value(0.16), Value(0.3)}), listed({Value((-0.2)), Value(0.3)})}), TX(17300)}; invoke(t265610, NM(221), SITE(175964), t265611, uint32_t(2)); }); });
{ double i_105185 = 0.0;
for (; (i_105185 < 12.0); (i_105185 = (i_105185 + 1.0))) {
(void)({ const Value t265613 = p2_105184; ({ const Value t265614[] = {Value(((-0.15) + (Jmod(i_105185, 4.0) * 0.075))), Value((0.14 + (double(i32((i_105185 / 4.0)) | i32(0.0)) * 0.045))), Value(0.05), Value(0.03), ((i_105185 > 7.0) ? TX(16857) : TX(1636)), Value(0.0)}; invoke(t265613, NM(126), SITE(175965), t265614, uint32_t(6)); }); });
} }
(void)({ const Value t265615 = p2_105184; ({ const Value t265616[] = {Value((-0.1)), Value(0.3), Value(0.2), Value(0.12), TX(7076), G.INK20_5413, Value(0.01)}; invoke(t265615, NM(126), SITE(175966), t265616, uint32_t(7)); }); });
(void)({ const Value t265617 = p2_105184; ({ const Value t265618[] = {TX(17301), Value(0.07), Value(0.325), Value(0.07), TX(17302), TX(9), Value(600.0)}; invoke(t265617, NM(122), SITE(175967), t265618, uint32_t(7)); }); });
return undefined;
}
// function 168352
Value w20151(const Call& c) { Globals& G = *now_; (void)c;   const Value u_105514 = c.fn->held_()[0];  Value p2_105517 = c[0]; 
(void)({ const Value t266502 = p2_105517; ({ const Value t266503[] = {Value(0.35), Value(0.9), Value(0.5)}; invoke(t266502, NM(315), SITE(176330), t266503, uint32_t(3)); }); });
(void)({ const Value t266504[] = {p2_105517, Value(3.0)}; call(G.lying_1505, undefined, t266504, uint32_t(2)); });
(void)({ const Value t266505 = p2_105517; ({ const Value t266506[] = {Value(0.72), Value(0.0), Value(function(w20152, "", 1, {}, 2))}; invoke(t266505, NM(431), SITE(176331), t266506, uint32_t(3)); }); });
if (less(u_105514, Value(1.0), 0)) {
(void)({ const Value t266507 = p2_105517; ({ const Value t266508[] = {Value(1.0), Value(function(w20153, "", 0, {}, 2))}; invoke(t266507, NM(984), SITE(176332), t266508, uint32_t(2)); }); });
}
Value a2_105518 = ({ const Value t266509[] = {Value((-0.4)), Value(0.6), u_105514}; call(G.mix38_5415, undefined, t266509, uint32_t(3)); });
(void)({ const Value t266510 = p2_105517; ({ const Value t266511[] = {glue({TX(1643), a2_105518, TX(4434), add(a2_105518, Value(0.03)), TX(197), ({ const Value t266512[] = {Value(0.64), Value(0.6), u_105514}; call(G.mix38_5415, undefined, t266512, uint32_t(3)); }), TX(197), add(a2_105518, ({ const Value t266513[] = {Value(0.35), Value(0.22), u_105514}; call(G.mix38_5415, undefined, t266513, uint32_t(3)); })), TX(17420), ({ const Value t266514[] = {Value(0.75), Value(1.0), u_105514}; call(G.mix38_5415, undefined, t266514, uint32_t(3)); }), TX(17421), ({ const Value t266515[] = {Value(1.1), Value(1.2), u_105514}; call(G.mix38_5415, undefined, t266515, uint32_t(3)); }), TX(197), ({ const Value t266516[] = {Value(0.68), Value(0.74), u_105514}; call(G.mix38_5415, undefined, t266516, uint32_t(3)); }), TX(197), ({ const Value t266517[] = {Value(1.12), Value(1.52), u_105514}; call(G.mix38_5415, undefined, t266517, uint32_t(3)); }), TX(197), ({ const Value t266518[] = {Value(0.4), Value(0.86), u_105514}; call(G.mix38_5415, undefined, t266518, uint32_t(3)); }), TX(1894), ({ const Value t266519[] = {Value(1.14), Value(1.5), u_105514}; call(G.mix38_5415, undefined, t266519, uint32_t(3)); }), TX(197), ({ const Value t266520[] = {Value(0.2), Value(0.7), u_105514}; call(G.mix38_5415, undefined, t266520, uint32_t(3)); }), TX(17422), ({ const Value t266521[] = {Value(0.1), Value(0.4), u_105514}; call(G.mix38_5415, undefined, t266521, uint32_t(3)); }), TX(17423), ({ const Value t266522[] = {Value(0.7), Value(0.9), u_105514}; call(G.mix38_5415, undefined, t266522, uint32_t(3)); }), TX(4434), ({ const Value t266523[] = {Value(0.4), Value(0.8), u_105514}; call(G.mix38_5415, undefined, t266523, uint32_t(3)); }), TX(1716), ({ const Value t266524[] = {Value(0.2), Value(0.72), u_105514}; call(G.mix38_5415, undefined, t266524, uint32_t(3)); }), TX(4434), ({ const Value t266525[] = {Value((-0.1)), Value(0.66), u_105514}; call(G.mix38_5415, undefined, t266525, uint32_t(3)); }), TX(17424), a2_105518, TX(17425)}), TX(17426), G.INK20_5413, Value(0.02)}; invoke(t266510, NM(217), SITE(176333), t266511, uint32_t(4)); }); });
for (Walk t266526(listed({Value(0.8), Value(0.95), Value(1.05)})); t266526.next();) { Value b_105520 = t266526.now();
(void)({ const Value t266527 = p2_105517; ({ const Value t266528[] = {listed({listed({b_105520, Value(0.08)}), listed({Value((num(b_105520) - 0.03)), Value(0.5)})}), TX(17427), Value(0.015)}; invoke(t266527, NM(183), SITE(176334), t266528, uint32_t(3)); }); });
}
return undefined;
}
// live 168682
Value w20207(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105655 = c.fn->held_()[0];  Value p_105656 = c[0]; Value t_105657 = c[1]; 
Value u_105658 = ({ const Value t266974[] = {t_105657, Value(3.0), Value(3.7)}; call(G.st3_5370, undefined, t266974, uint32_t(3)); });
if (less(t_105657, Value(2.2), 0)) {
(void)({ const Value t266975[] = {p_105656, t_105657, TX(2776), listed({listed({Value(0.0), Value((-0.3))}), listed({Value(2.2), Value(2.0)})})}; call(G.walk3_5424, undefined, t266975, uint32_t(4)); });
} else {
{
if ((!equal(get(q2_105655, NM(1929), SITE(176489)), TX(1285)) && !equal(get(q2_105655, NM(1929), SITE(176490)), TX(4394)))) {
(void)({ const Value t266976 = p_105656; ({ const Value t266977[] = {Value(1.9), Value(0.74), Value(function(w20208, "", 1, {}, 2))}; invoke(t266976, NM(431), SITE(176491), t266977, uint32_t(3)); }); });
}
(void)({ const Value t266978[] = {p_105656, Value(2.0), TX(2776), made(SHAPE(2756), {t_105657, made(SHAPE(1392), {listed({({ const Value t266979[] = {Value(0.08), Value(0.46), u_105658}; call(G.mix38_5415, undefined, t266979, uint32_t(3)); }), ({ const Value t266980[] = {Value((-0.46)), Value((-0.16)), u_105658}; call(G.mix38_5415, undefined, t266980, uint32_t(3)); })}), listed({Value(0.04), Value((-0.44))}), Value((0.22 - (0.12 * num(u_105658)))), Value(0.03)})})}; call(G.man2_5423, undefined, t266978, uint32_t(4)); });
}
}
(void)({ const Value t266981[] = {p_105656, Value(3.35), TX(2880), made(SHAPE(2739), {add(t_105657, Value(1.0)), Value((-1.0)), TX(941)})}; call(G.man2_5423, undefined, t266981, uint32_t(4)); });
if (less(u_105658, Value(0.2), 1)) {
(void)({ const Value t266982 = p_105656; ({ const Value t266983[] = {add(Value((2.0 + 0.03)), ({ const Value t266984[] = {Value(0.08), Value(0.46), u_105658}; call(G.mix38_5415, undefined, t266984, uint32_t(3)); })), Value((num(add(Value(1.42), ({ const Value t266985[] = {Value((-0.46)), Value((-0.16)), u_105658}; call(G.mix38_5415, undefined, t266985, uint32_t(3)); }))) - 0.03)), Value(function(w20209, "", 1, {t_105657}, 2))}; invoke(t266982, NM(431), SITE(176492), t266983, uint32_t(3)); }); });
}
return undefined;
}
// hills4 169160
Value w20252(const Call& c) { (void)c;     Value p_105801 = c[0]; Value w_105802 = c[1]; Value y_105803 = c[2]; Value t267286 = c[3]; if (t267286.undef()) t267286 = TX(17550); Value c1_105804 = t267286; Value t267287 = c[4]; if (t267287.undef()) t267287 = TX(17551); Value c2_105805 = t267287; 

(void)f20253(9.0, 0.62, c1_105804, 3.0, y_105803, w_105802, p_105801);
(void)f20253(22.0, 0.3, c2_105805, 4.0, y_105803, w_105802, p_105801);
return undefined;
}
// w 169224
double f20264(double u_105868, Value t_105865) { Globals& G = *now_; 
return ((0.11 * u_105868) * num(({ const Value t267396[] = {Value(((num(t_105865) * 4.2) - (u_105868 * 3.4)))}; call(G.sin11_5471, undefined, t267396, uint32_t(1)); })));
}
// shed3 169367
Value w20290(const Call& c) { Globals& G = *now_; (void)c;     Value p_105983 = c[0]; Value w_105984 = c[1]; Value h4_105985 = c[2]; Value wet7_105986 = c[3]; 
(void)({ const Value t267643[] = {p_105983, Value((-0.1)), add(w_105984, Value(0.2)), add(h4_105985, Value(0.2)), TX(17599), Value(0.26)}; call(G.planks3_5444, undefined, t267643, uint32_t(6)); });
(void)({ const Value t267644 = p_105983; ({ const Value t267645[] = {Value((-0.1)), Value((-2.0)), add(w_105984, Value(0.2)), Value(2.0), ({ const Value t267646 = p_105983; ({ const Value t267647[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.6)), listed({Value(0.0), TX(17600)}), listed({Value(1.0), TX(17601)})}; invoke(t267646, NM(236), SITE(176872), t267647, uint32_t(6)); }); }), Value(0.0)}; invoke(t267644, NM(126), SITE(176873), t267645, uint32_t(6)); }); });
{ double i_105987 = 0.0;
for (; (i_105987 < 6.0); (i_105987 = (i_105987 + 1.0))) {
(void)({ const Value t267649 = p_105983; ({ const Value t267650[] = {Value((num(({ const Value t267651[] = {Value(i_105987), Value(1.0)}; call(G.hash_226, undefined, t267651, uint32_t(2)); })) * num(w_105984))), Value(((-0.1) - (0.25 * num(({ const Value t267652[] = {Value(i_105987), Value(2.0)}; call(G.hash_226, undefined, t267652, uint32_t(2)); }))))), Value(0.2), Value(0.03), TX(17602), Value(0.0)}; invoke(t267649, NM(216), SITE(176874), t267650, uint32_t(6)); }); });
} }
(void)({ const Value t267653 = p_105983; ({ const Value t267654[] = {Value(0.2), Value(0.0), Value(1.5), Value(2.35), (truthy(wet7_105986) ? ({ const Value t267655 = p_105983; ({ const Value t267656[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.3), listed({Value(0.0), TX(17603)}), listed({Value(1.0), TX(17604)})}; invoke(t267655, NM(236), SITE(176875), t267656, uint32_t(6)); }); }) : ({ const Value t267657 = p_105983; ({ const Value t267658[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.3), listed({Value(0.0), TX(17605)}), listed({Value(0.4), TX(17606)}), listed({Value(1.0), TX(17607)})}; invoke(t267657, NM(236), SITE(176876), t267658, uint32_t(7)); }); })), TX(7018), Value(0.0), Value(0.07)}; invoke(t267653, NM(126), SITE(176877), t267654, uint32_t(8)); }); });
(void)({ const Value t267659 = p_105983; ({ const Value t267660[] = {Value(0.2), Value(0.0), Value(1.5), Value(0.3), (truthy(wet7_105986) ? TX(17608) : TX(17609)), Value(0.0)}; invoke(t267659, NM(126), SITE(176878), t267660, uint32_t(6)); }); });
(void)({ const Value t267661 = p_105983; ({ const Value t267662[] = {Value(2.15), Value(1.3), Value(function(w20291, "", 1, {}, 2))}; invoke(t267661, NM(431), SITE(176879), t267662, uint32_t(3)); }); });
(void)({ const Value t267663 = p_105983; ({ const Value t267664[] = {Value(2.0), Value(0.0), Value(function(w20292, "", 1, {}, 2))}; invoke(t267663, NM(431), SITE(176880), t267664, uint32_t(3)); }); });
(void)({ const Value t267665 = p_105983; ({ const Value t267666[] = {Value(4.05), Value(0.0), Value(function(w20293, "", 1, {}, 2))}; invoke(t267665, NM(431), SITE(176881), t267666, uint32_t(3)); }); });
(void)({ const Value t267667 = p_105983; ({ const Value t267668[] = {Value(4.45), Value(1.85), Value(0.66), Value(0.74), TX(17610)}; invoke(t267667, NM(126), SITE(176882), t267668, uint32_t(5)); }); });
(void)({ const Value t267669 = p_105983; ({ const Value t267670[] = {TX(3837), Value(4.78), Value(2.36), Value(0.16), TX(3823)}; invoke(t267669, NM(122), SITE(176883), t267670, uint32_t(5)); }); });
(void)({ const Value t267671 = p_105983; ({ const Value t267672[] = {TX(17611), Value(4.78), Value(2.14), Value(0.11), TX(17177)}; invoke(t267671, NM(122), SITE(176884), t267672, uint32_t(5)); }); });
(void)({ const Value t267673 = p_105983; ({ const Value t267674[] = {TX(17612), Value(4.78), Value(1.98), Value(0.11), TX(17177)}; invoke(t267673, NM(122), SITE(176885), t267674, uint32_t(5)); }); });
return undefined;
}
// village 170018
Value w20408(const Call& c) { (void)c;      
return made(SHAPE(1041), {Value(7.4), Value(0.6), listed({Value(246.0), Value(236.0), Value(212.0)}), listed({listed({Value(6.0), Value(3.4), Value(4.0), Value(3.0), listed({Value(255.0), Value(236.0), Value(180.0)}), Value(0.18)})}), listed({listed({Value(0.5), TX(17767), Value((-14.0)), Value(0.7), Value(0.8)}), listed({Value(1.6), TX(17768), Value((-15.0)), Value(0.1), Value(0.7)}), listed({Value(3.4), TX(17769), Value((-12.0)), Value(0.8), Value(0.4)})}), Value(function(w20409, "back", 3, {}, 2)), Value(function(w20410, "live", 3, {}, 2))});
}
// function 170903
Value w20573(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106753 = c[0]; 
(void)({ const Value t269840 = p2_106753; ({ const Value t269841[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.19), TX(4072), G.INK21_5468, Value(0.012), Value(0.003)}; invoke(t269840, NM(126), SITE(177880), t269841, uint32_t(8)); }); });
(void)({ const Value t269842 = p2_106753; ({ const Value t269843[] = {Value((-0.05)), Value(0.19), Value(0.1), Value(0.02), TX(6199), G.INK21_5468, Value(0.004), Value(0.002)}; invoke(t269842, NM(126), SITE(177881), t269843, uint32_t(8)); }); });
(void)({ const Value t269844 = p2_106753; ({ const Value t269845[] = {TX(17637), Value(0.0), Value(0.06), Value(0.09), TX(17638)}; invoke(t269844, NM(122), SITE(177882), t269845, uint32_t(5)); }); });
return undefined;
}
// function 171064
Value w20603(const Call& c) { Globals& G = *now_; (void)c;     Value p_106851 = c[0]; Value w_106852 = c[1]; Value h4_106853 = c[2]; 
(void)({ const Value t270086[] = {p_106851, w_106852, h4_106853, TX(17758), TX(18012)}; call(G.night10_5432, undefined, t270086, uint32_t(5)); });
for (Walk t270087(listed({listed({Value(0.1), Value(0.7), Value(0.06)}), listed({Value(0.62), Value(0.8), Value(0.04)}), listed({Value(0.58), Value(0.3), Value(0.07)})})); t270087.next();) { const Value t270088 = listOf(t270087.now()); Value a2_106854 = element(t270088, 0.0); Value b_106855 = element(t270088, 1.0); Value r_106856 = element(t270088, 2.0);
(void)({ const Value t270089 = p_106851; ({ const Value t270090[] = {a2_106854, Value((num(h4_106853) * num(b_106855))), r_106856, TX(18013), Value(0.0)}; invoke(t270089, NM(112), SITE(177999), t270090, uint32_t(5)); }); });
}
return undefined;
}
// twohold 171111
Value w20612(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106877 = c[0]; 
return ({ const Value t270150[] = {Value(2.1), Value(0.0), Value(function(w20613, "", 3, {}, 2)), made(SHAPE(2825), {listed({Value(246.0), Value(236.0), Value(218.0)}), listed({listed({Value(1.0), TX(17798), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w20615, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t270150, uint32_t(4)); });
}
// live 171251
Value w20648(const Call& c) { Globals& G = *now_; (void)c;     Value p_106983 = c[0]; Value t_106984 = c[1]; Value q3_106985 = c[2]; 
double y_106986 = ((num(get(q3_106985, NM(200), SITE(178124))) / 2.0) + 0.05); Value d_106987 = (equal(get(q3_106985, NM(919), SITE(178125)), TX(8546)) ? ({ const Value t270356[] = {({ const Value t270357[] = {q3_106985, t_106984}; call(G.now3_5517, undefined, t270357, uint32_t(2)); }), Value(0.5), Value(0.9)}; call(G.st3_5370, undefined, t270356, uint32_t(3)); }) : Value(0.0)); double s2_106988 = ({ double t270359 = (0.16 * num(({ const Value t270358[] = {Value((num(t_106984) * 1.9))}; call(G.sin11_5471, undefined, t270358, uint32_t(1)); }))); (t270359 * (truthy(get(q3_106985, NM(523), SITE(178126))) ? 0.0 : 1.0)); });
(void)f5993(p_106983, TX(4712), Value(0.14), Value((y_106986 + 0.02)), Value((-0.05)), 1.05, get(G.CUFF_5520, NM(2002), SITE(178127)));
(void)({ const Value t270360 = p_106983; ({ const Value t270361[] = {Value(0.31), Value(((y_106986 + 0.01) - (0.06 * num(d_106987)))), Value(function(w20649, "", 1, {}, 2)), Value(s2_106988)}; invoke(t270360, NM(431), SITE(178128), t270361, uint32_t(4)); }); });
(void)({ double t270363 = (0.6 - (0.08 * num(d_106987))); double t270364 = ((y_106986 - 0.19) + (0.05 * num(d_106987))); f5993(p_106983, TX(205), Value(t270363), Value(t270364), Value(0.16), 0.95, ({ Obj* t270362 = object(2); copyInto(t270362, get(G.CUFF_5520, NM(2059), SITE(178129))); t270362->put(NM(114), Value((-1.0))); Value{t270362}; })); });
return undefined;
}
// ricknear 171268
Value w20651(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106992 = c[0]; 
return ({ const Value t270384[] = {Value(1.7), Value(0.0), Value(function(w20652, "", 4, {}, 2)), made(SHAPE(2824), {listed({Value(238.0), Value(230.0), Value(212.0)}), listed({listed({Value(0.8), Value(0.8), Value(0.9), Value(0.8), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.3)})}), listed({listed({Value(1.2), TX(17613), Value((-16.0)), Value(0.2), Value(0.6)})}), Value(function(w20653, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t270384, uint32_t(4)); });
}
// constructor 171490
Value w20679(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_107084 = c[0]; Value app_107085 = c[1]; 
(void)({ const Value t270677 = el2_107084; set(self, NM(324), t270677, SITE(178407)); t270677; });
(void)({ const Value t270678 = app_107085; set(self, NM(3526), t270678, SITE(178408)); t270678; });
Value h4_107086 = get(app_107085, NM(230), SITE(178409)); Value b_107087 = ({ const Value t270681 = ({ const Value t270679 = global(NM(5), SITE(178410)); ({ const Value t270680[] = {TX(16844)}; invoke(t270679, NM(39), SITE(178411), t270680, uint32_t(1)); }); }); set(self, NM(82), t270681, SITE(178412)); t270681; });
(void)({ const Value t270682 = h4_107086; set(self, NM(182), t270682, SITE(178413)); t270682; });
(void)({ const Value t270683 = TX(18063); set(b_107087, NM(2347), t270683, SITE(178414)); t270683; });
(void)({ const Value t270684 = TX(18064); set(b_107087, NM(2351), t270684, SITE(178415)); t270684; });
(void)({ const Value t270686 = ({ const Value t270685[] = {app_107085, TX(18065), Value(0.62)}; construct(G.StoryArt_5533, t270685, uint32_t(3)); }); set(self, NM(1393), t270686, SITE(178416)); t270686; });
(void)({ const double t270687 = (-1.0); set(get(get(self, NM(1393), SITE(178417)), NM(82), SITE(178418)), NM(4023), Value(t270687), SITE(178419)); t270687; });
(void)({ const Value t270688 = b_107087; ({ const Value t270689[] = {get(get(self, NM(1393), SITE(178420)), NM(82), SITE(178421))}; invoke(t270688, NM(2346), SITE(178422), t270689, uint32_t(1)); }); });
(void)({ const Value t270691 = ({ const Value t270690[] = {app_107085, TX(18066), Value(0.4)}; construct(G.StoryArt_5533, t270690, uint32_t(3)); }); set(self, NM(3827), t270691, SITE(178423)); t270691; });
(void)({ const bool t270692 = true; set(get(self, NM(3827), SITE(178424)), NM(1729), Value(t270692), SITE(178425)); t270692; });
(void)({ const Value t270695 = ({ const Value t270693 = b_107087; ({ const Value t270694[] = {TX(13432)}; invoke(t270693, NM(2369), SITE(178426), t270694, uint32_t(1)); }); }); set(self, NM(1939), t270695, SITE(178427)); t270695; });
(void)({ const Value t270698 = ({ const Value t270696 = b_107087; ({ const Value t270697[] = {TX(18067)}; invoke(t270696, NM(2369), SITE(178428), t270697, uint32_t(1)); }); }); set(self, NM(2088), t270698, SITE(178429)); t270698; });
(void)({ const Value t270701 = ({ const Value t270699 = b_107087; ({ const Value t270700[] = {TX(18068)}; invoke(t270699, NM(2369), SITE(178430), t270700, uint32_t(1)); }); }); set(self, NM(188), t270701, SITE(178431)); t270701; });
(void)({ const Value t270704 = ({ const Value t270702 = b_107087; ({ const Value t270703[] = {TX(18069)}; invoke(t270702, NM(2369), SITE(178432), t270703, uint32_t(1)); }); }); set(self, NM(7), t270704, SITE(178433)); t270704; });
(void)({ const Value t270705 = b_107087; ({ const Value t270706[] = {TX(4408), Value(function(w20680, "", 1, {self}, 2))}; invoke(t270705, NM(2354), SITE(178434), t270706, uint32_t(2)); }); });
return self;
}
// leave 171818
Value w20737(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t271147 = get(self, NM(4026), SITE(178907)); invoke(t271147, NM(933), SITE(178908), nullptr, uint32_t(0)); });
return undefined;
}
// function 171958
Value w20757(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t271414 = self; ({ const Value t271415[] = {Value(true)}; invoke(t271414, NM(307), SITE(179204), t271415, uint32_t(1)); }); });
}
// info 172205
Value w20807(const Call& c) { (void)c;   const Value all6_107318 = c.fn->held_()[0];  Value i_107322 = c[0]; 
return ({ const Value t271799 = all6_107318; ({ const Value t271800[] = {Value(function(w20808, "", 1, {i_107322}, 2))}; invoke(t271799, NM(355), SITE(179649), t271800, uint32_t(1)); }); });
}
// function 172353
Value w20887(const Call& c) { Globals& G = *now_; (void)c;     Value t_107499 = c[0]; 
return glue({TX(18173), ({ const Value t272372[] = {get(t_107499, NM(1939), SITE(180241))}; call(G.h3_5544, undefined, t272372, uint32_t(1)); }), TX(18172), (truthy(lengthOf(get(t_107499, NM(611), SITE(180245)), SITE(180246))) ? glue({TX(18353), ({ const Value t272375 = ({ const Value t272373 = get(t_107499, NM(611), SITE(180242)); ({ const Value t272374[] = {Value(function(w20888, "", 1, {}, 2))}; invoke(t272373, NM(16), SITE(180243), t272374, uint32_t(1)); }); }); ({ const Value t272376[] = {TX(2)}; invoke(t272375, NM(17), SITE(180244), t272376, uint32_t(1)); }); }), TX(18354)}) : TX(18355)), TX(2694)});
}
// function 172426
Value w20912(const Call& c) { (void)c;      
return null;
}
// function 172699
Value w20950(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6023();
(void)call(G.keepTank_5606, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 173515
Value w21016(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const double t273396 = G.byUp_5663; !truthy(t273396) ? Value(t273396) : Value(equal(get(get(G.host3_5565, NM(939), SITE(181220)), NM(35), SITE(181221)), Value(0.0))); }))) {
{
(void)(G.footOnly_5660 = Value(true));
(void)({ const Value t273397 = G.host3_5565; ({ const Value t273398[] = {TX(4889), made(SHAPE(61), {Value(1.0)})}; invoke(t273397, NM(2318), SITE(181222), t273398, uint32_t(2)); }); });
}
}
return undefined;
}
// flatWay 174209
Value w21131(const Call& c) { (void)c;      
return Value(less(global(NM(10), SITE(181688)), Value(520.0), 2));
}
// function 174241
Value w21157(const Call& c) { (void)c;     Value q2_107844 = c[0]; 
return Value(equal(element(q2_107844, 0.0), TX(14870)));
}
// sky 174246
Value w21160(const Call& c) { Globals& G = *now_; (void)c;      
Value q2_107847 = get(G.tour_5829, NM(179), SITE(181878)); bool own8_107848 = ({ Value t274042 = get(q2_107847, NM(410), SITE(181879)); equal(t274042, Value(G.MINE_1445)); });
return glue({(truthy(({ Value t274044; t274044 = get(({ const Value t274045 = get(G.tour_5829, NM(119), SITE(181880)); if (t274045.none()) goto L274043; get(t274045, NM(78), SITE(181881)); }), NM(848), SITE(181882)); L274043: t274044; })) ? TX(18544) : TX(2)), ({ const Value t274046[] = {TX(18548), TX(18549), G.HOURS2_4528, get(q2_107847, NM(102), SITE(181883)), TX(18636)}; call(G.ask_5792, undefined, t274046, uint32_t(5)); }), (looseEqual(get(G.tour_5829, NM(102), SITE(181886)), null) ? TX(2) : ({ const Value t274047[] = {TX(18637), TX(18638), Value(num(({ const Value t274048 = Value(Jmod(num(get(G.tour_5829, NM(102), SITE(181884))), 24.0)); ({ const Value t274049[] = {Value(1.0)}; invoke(t274048, NM(174), SITE(181885), t274049, uint32_t(1)); }); }))), Value(23.9)}; call(G.slide3_5796, undefined, t274047, uint32_t(4)); })), ({ const Value t274050[] = {TX(18639), TX(18640), G.PACES_4529, get(q2_107847, NM(480), SITE(181887))}; call(G.ask_5792, undefined, t274050, uint32_t(4)); }), ({ const Value t274051[] = {TX(18545), TX(18546), G.SKIES2_4530, get(q2_107847, NM(410), SITE(181888)), ({ const Value t274055 = ({ Value t274053; t274053 = ({ const Value t274054 = get(G.tour_5829, NM(2242), SITE(181889)); if (t274054.none()) goto L274052; get(t274054, NM(48), SITE(181890)); }); L274052: t274053; }); truthy(t274055) ? t274055 : TX(2); })}; call(G.ask_5792, undefined, t274051, uint32_t(5)); }), TX(18614), (own8_107848 ? glue({({ const Value t274056[] = {TX(18641), TX(18642), get(q2_107847, NM(847), SITE(181891)), Value(1.0)}; call(G.slide3_5796, undefined, t274056, uint32_t(4)); }), ({ const Value t274057[] = {TX(18643), TX(6943), get(q2_107847, NM(103), SITE(181892)), Value(1.0), TX(18644)}; call(G.slide3_5796, undefined, t274057, uint32_t(5)); }), ({ const Value t274058[] = {TX(18645), TX(18646), get(q2_107847, NM(1147), SITE(181893)), Value(1.0)}; call(G.slide3_5796, undefined, t274058, uint32_t(4)); }), ({ const Value t274059[] = {TX(18647), TX(18648), get(q2_107847, NM(273), SITE(181894)), Value(1.0)}; call(G.slide3_5796, undefined, t274059, uint32_t(4)); }), ({ const Value t274060[] = {TX(18649), TX(14217), get(q2_107847, NM(1181), SITE(181895)), Value(1.0)}; call(G.slide3_5796, undefined, t274060, uint32_t(4)); })}) : TX(18650)), TX(18614), ({ const Value t274061[] = {TX(18651), TX(18652), ({ const Value t274062 = G.KINDS__1447; ({ const Value t274063[] = {Value(function(w21161, "", 1, {}, 2))}; invoke(t274062, NM(16), SITE(181896), t274063, uint32_t(1)); }); }), get(q2_107847, NM(321), SITE(181897)), TX(18653)}; call(G.ask_5792, undefined, t274061, uint32_t(5)); }), ({ const Value t274064[] = {TX(18654), TX(18655), G.SEASONS_4531, get(q2_107847, NM(1346), SITE(181898)), TX(18656)}; call(G.ask_5792, undefined, t274064, uint32_t(5)); })});
}
// away2 174644
Value w21252(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S36_5584, NM(322), SITE(182412)), TX(192)) || equal(get(G.S36_5584, NM(322), SITE(182413)), TX(4802))));
}
// car 174734
Value w21254(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_5584, NM(110), SITE(182416));
}
// aBoost 175053
Value w21360(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.off2_5718, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
if ((equal(get(G.S36_5584, NM(1019), SITE(182640)), TX(38)) && equal(call(G.phase_5745, undefined, nullptr, uint32_t(0)), Value(0.0)))) {
(void)call(G.aDown_5722, undefined, nullptr, uint32_t(0));
} else {
(void)f6052(Value(true));
}
return undefined;
}
void endOf58() {}
extern const Place PLACES58[] = {{(const void*)f14, "roadshape.js:54 h4"},
{(const void*)w119, "mould.js:27 fill"},
{(const void*)w196, "germanyview.js:107 function"},
{(const void*)f213, "germanchurches.js:49 h4"},
{(const void*)f227, "germanydom.js:38 r"},
{(const void*)f240, "alpsview.js:27 Y"},
{(const void*)f264, "window.js:20 ink"},
{(const void*)f278, "germanyland.js:85 long5"},
{(const void*)f367, "road.js:25 placeName"},
{(const void*)w391, "road.js:48 function"},
{(const void*)f491, "roadcars.js:137 pool4"},
{(const void*)w496, "roadcars.js:166 function"},
{(const void*)f520, "lampmap.js:10 high"},
{(const void*)w643, "figure.js:215 baby"},
{(const void*)w691, "fauna.js:232 function"},
{(const void*)f890, "restplace.js:81 board"},
{(const void*)g908, "stationlocal.js:57 function"}, {(const void*)w908, "stationlocal.js:57 function"},
{(const void*)w965, "stationlocal.js:91 function"},
{(const void*)w1291, "stationrest.js:63 function"},
{(const void*)f1328, "stationmoonrest.js:13 wc2"},
{(const void*)g1385, "stationplays.js:40 bought"}, {(const void*)w1385, "stationplays.js:40 bought"},
{(const void*)w1490, "stationlife.js:237 tone"},
{(const void*)f1499, "africabeasts.js:94 shift"},
{(const void*)f1549, "bodylight.js:68 pic2"},
{(const void*)f1608, "carart.js:1286 limb3"},
{(const void*)w1624, "carart.js:1300 function"},
{(const void*)f1645, "carart.js:1362 rim4"},
{(const void*)f1652, "carart.js:1384 sweep"},
{(const void*)f1683, "carart.js:1439 dots2"},
{(const void*)f1684, "carart.js:1443 metal_"},
{(const void*)w1848, "roadpaint.js:22 function"},
{(const void*)f1860, "roadpaint.js:45 dirt"},
{(const void*)f2012, "roadview.js:354 face5"},
{(const void*)f2168, "roadview.js:649 plate5"},
{(const void*)f2223, "roadview.js:168 onGround"}, {(const void*)w2223, "roadview.js:168 onGround"},
{(const void*)f2226, "roadview.js:170 unlit2"},
{(const void*)f2236, "roadview.js:173 tone3"}, {(const void*)w2236, "roadview.js:173 tone3"},
{(const void*)f2239, "roadview.js:183 still_"}, {(const void*)w2239, "roadview.js:183 still_"},
{(const void*)w2251, "roadview.js:185 function"},
{(const void*)f2256, "roadview.js:195 turn6"}, {(const void*)w2256, "roadview.js:195 turn6"},
{(const void*)f2292, "roadview.js:294 wetter"}, {(const void*)w2292, "roadview.js:294 wetter"},
{(const void*)w2344, "roadview.js:794 function"},
{(const void*)w2406, "nevadaview.js:77 function"},
{(const void*)w2450, "nevadaview.js:321 X"},
{(const void*)f2461, "nevadaland.js:46 put6"},
{(const void*)w2465, "nevadaland.js:47 function"},
{(const void*)w2501, "nevadaland.js:126 r"},
{(const void*)f2505, "nevadaland.js:129 free4"},
{(const void*)w2518, "nevadaland.js:146 function"},
{(const void*)f2587, "nevadacity.js:160 h4"},
{(const void*)f2593, "rider.js:3 rider5"},
{(const void*)f2618, "africalittles.js:104 weaver"},
{(const void*)w2670, "stalls.js:31 function"},
{(const void*)w2689, "africamarket.js:64 function"},
{(const void*)f2768, "asiaview.js:376 dress2"}, {(const void*)w2768, "asiaview.js:376 dress2"},
{(const void*)f2861, "africaplaces.js:89 coralhouse"}, {(const void*)w2861, "africaplaces.js:89 coralhouse"},
{(const void*)w2873, "africaplaces.js:108 function"},
{(const void*)f2947, "floridaplaces.js:50 ring6"},
{(const void*)f2951, "floridaplaces.js:61 stream3"},
{(const void*)f2974, "floridaplaces.js:112 callehouse"}, {(const void*)w2974, "floridaplaces.js:112 callehouse"},
{(const void*)w2977, "floridaplaces.js:118 function"},
{(const void*)f3020, "moonlock.js:80 lockSounds"}, {(const void*)w3020, "moonlock.js:80 lockSounds"},
{(const void*)f3201, "mooncity.js:212 front6"},
{(const void*)w3232, "mooncity.js:248 function"},
{(const void*)f3264, "moonsky.js:87 r"},
{(const void*)f3272, "moonlockview.js:67 G16"},
{(const void*)f3302, "moonlockview.js:127 gateFace"},
{(const void*)w3359, "dreamview.js:131 function"},
{(const void*)f3414, "japankit.js:184 r"},
{(const void*)f3541, "japantokyo.js:234 landmark2"},
{(const void*)w3565, "japantowns.js:40 function"},
{(const void*)w3756, "borewall.js:39 function"},
{(const void*)f3788, "bridges.js:38 put6"},
{(const void*)f3796, "bridges.js:46 old2"},
{(const void*)w3843, "sites.js:320 function"},
{(const void*)w3869, "mend.js:12 strips"},
{(const void*)w3925, "form3.js:21 function"},
{(const void*)f4070, "houses.js:15 settle"},
{(const void*)w4460, "solid.js:75 function"},
{(const void*)f4496, "solid.js:95 quad2"},
{(const void*)w4583, "traffic.js:153 front"},
{(const void*)w4818, "builder.js:31 function"},
{(const void*)f4853, "builder.js:134 wonder"}, {(const void*)w4853, "builder.js:134 wonder"},
{(const void*)f4938, "story.js:564 week2"}, {(const void*)w4938, "story.js:564 week2"},
{(const void*)w5115, "career.js:747 function"},
{(const void*)f5128, "career.js:794 myPart"},
{(const void*)w5164, "career.js:886 function"},
{(const void*)f5207, "career.js:934 firstRace"},
{(const void*)w5250, "shoprudy.js:31 function"},
{(const void*)w5283, "shoprudy.js:40 function"},
{(const void*)w5342, "shopunder.js:33 function"},
{(const void*)f5449, "shopdrive.js:36 inG"},
{(const void*)w5453, "shopdrive.js:37 function"},
{(const void*)w5568, "shopshed.js:121 view"},
{(const void*)w5584, "shopshed.js:136 view"},
{(const void*)w5606, "shopshed.js:166 function"},
{(const void*)w5676, "shopshed.js:254 function"},
{(const void*)w5726, "shopshed.js:296 function"},
{(const void*)w5814, "shopacts.js:84 function"},
{(const void*)w5847, "shopacts.js:152 function"},
{(const void*)w5871, "shopvoice.js:19 function"},
{(const void*)w5913, "shopdeal.js:100 function"},
{(const void*)w5938, "shopbig.js:26 function"},
{(const void*)w5944, "shopbig.js:34 function"},
{(const void*)w6103, "shim.js:2 createElement"},
{(const void*)w6163, "draw.js:105 function"},
{(const void*)w6175, "draw.js:123 function"},
{(const void*)w6294, "dials2.js:75 back"},
{(const void*)w6322, "dials2.js:164 back"},
{(const void*)w6346, "dials2.js:225 back"},
{(const void*)w6382, "dials2.js:323 function"},
{(const void*)w6395, "dials2.js:351 function"},
{(const void*)w6476, "dials.js:78 ring"},
{(const void*)w6484, "dials.js:85 function"},
{(const void*)w6503, "dials.js:118 labels"},
{(const void*)w6505, "dials.js:122 function"},
{(const void*)w6609, "dials.js:332 live"},
{(const void*)w6614, "dials.js:340 live"},
{(const void*)w6784, "clocks.js:58 on"},
{(const void*)w6810, "clocks.js:203 function"},
{(const void*)w6882, "clocks.js:331 digits"},
{(const void*)w6886, "clocks.js:341 glowOf"},
{(const void*)w6891, "report.js:9 constructor"},
{(const void*)w6894, "report.js:13 way"},
{(const void*)w7003, "motion.js:101 line"},
{(const void*)w7026, "built.js:11 lookOf"},
{(const void*)w7080, "mould.js:15 grown"},
{(const void*)w7133, "water.js:64 function"},
{(const void*)f7232, "germanydom.js:6 mat5"}, {(const void*)w7232, "germanydom.js:6 mat5"},
{(const void*)w7426, "germanysights.js:69 altfarm"},
{(const void*)w7460, "germanysights.js:121 pier"},
{(const void*)w7491, "germanyland.js:7 pit"},
{(const void*)w7501, "germanyland.js:25 function"},
{(const void*)w7550, "germanyland.js:135 function"},
{(const void*)w7564, "germanyland.js:169 function"},
{(const void*)w7653, "germanylittles.js:103 function"},
{(const void*)w7745, "roadhorn.js:17 wait"},
{(const void*)w7754, "roadhorn.js:55 ask"},
{(const void*)w7770, "roaddrivers.js:80 constructor"},
{(const void*)w7772, "roadfast.js:7 cop"},
{(const void*)w7773, "roadfast.js:9 constructor"},
{(const void*)w7876, "roadsolid.js:50 lean"},
{(const void*)w7894, "roadroom.js:32 asphalt"},
{(const void*)w8061, "figure.js:30 yawn"},
{(const void*)w8119, "figure.js:89 sweep"},
{(const void*)w8206, "wildkin.js:92 function"},
{(const void*)w8230, "nature.js:6 knee"},
{(const void*)w8280, "roadyard.js:12 inner"},
{(const void*)w8298, "roadyard.js:66 function"},
{(const void*)w8300, "roadyard.js:66 function"},
{(const void*)w8314, "stationroom.js:22 function"},
{(const void*)w8318, "stationroom.js:23 function"},
{(const void*)g8424, "stationlocal.js:7 function"}, {(const void*)w8424, "stationlocal.js:7 function"},
{(const void*)g8550, "stationplays.js:107 function"}, {(const void*)w8550, "stationplays.js:107 function"},
{(const void*)g8576, "stationplays.js:126 function"}, {(const void*)w8576, "stationplays.js:126 function"},
{(const void*)w8734, "stationlife.js:218 function"},
{(const void*)w8749, "stationlife.js:241 dark"},
{(const void*)w8777, "stationlife.js:261 stool"},
{(const void*)w8797, "stationlife.js:262 sign"},
{(const void*)w8813, "stationlife.js:266 blink"},
{(const void*)w8878, "roadherd.js:64 function"},
{(const void*)w8963, "carart.js:1294 knobs"},
{(const void*)w9057, "shopthings.js:1 engine"},
{(const void*)w9123, "roadage.js:74 h4"},
{(const void*)w9161, "roadage.js:119 function"},
{(const void*)w9207, "cloudpaint.js:27 join"},
{(const void*)w9267, "clouds.js:87 function"},
{(const void*)w9297, "weather.js:59 function"},
{(const void*)w9330, "weather.js:185 tell"},
{(const void*)w9382, "wild.js:88 function"},
{(const void*)w9418, "wild.js:149 swarm"},
{(const void*)w9556, "shopthings.js:114 function"},
{(const void*)w9713, "light.js:151 street"},
{(const void*)w9781, "roadview.js:118 function"},
{(const void*)f9853, "alpssights.js:80 lift6"},
{(const void*)w10041, "alpslittles.js:58 function"},
{(const void*)w10441, "nevadasights.js:77 framing"},
{(const void*)w10550, "nevadalittles.js:32 sailcart"},
{(const void*)w10620, "nevadalittles.js:126 bearbin"},
{(const void*)w10662, "nevadalittles.js:173 balestack"},
{(const void*)w10743, "nevada.js:4 dryDay"},
{(const void*)w10764, "africaplants.js:7 cushion"},
{(const void*)w10781, "africaplants.js:21 banana"},
{(const void*)w10785, "africaplants.js:24 tuft"},
{(const void*)w10805, "africaplants.js:32 function"},
{(const void*)w10818, "africaplants.js:32 quiver"},
{(const void*)w10825, "africahouses.js:10 spot"},
{(const void*)w10961, "africaview.js:26 function"},
{(const void*)w11007, "africaview.js:65 function"},
{(const void*)f11047, "stalls.js:17 up6"},
{(const void*)w11050, "stalls.js:18 function"},
{(const void*)w11161, "asiaview.js:33 turned"},
{(const void*)w11199, "asiaview.js:188 function"},
{(const void*)w11256, "asiaview.js:311 hammocks"},
{(const void*)w11276, "asiaview.js:342 elephant"},
{(const void*)w11354, "asiaplaces.js:176 splitgate"},
{(const void*)w11510, "africaplaces.js:188 berghouse"},
{(const void*)w11622, "asiabazaar.js:11 cart"},
{(const void*)w11858, "floridaview.js:237 dolphins"},
{(const void*)w11859, "floridaview.js:238 skater"},
{(const void*)w11910, "floridaview.js:293 function"},
{(const void*)w11950, "floridaplaces.js:38 pool3"},
{(const void*)w12038, "floridaplaces.js:222 canetrain"},
{(const void*)w12063, "floridaplaces.js:240 function"},
{(const void*)w12064, "floridaplaces.js:240 function"},
{(const void*)w12148, "florida.js:9 key"},
{(const void*)w12181, "florida.js:76 function"},
{(const void*)w12206, "florida.js:155 function"},
{(const void*)w12217, "moonlock.js:25 roomAt"},
{(const void*)w12377, "moontown.js:100 crates"},
{(const void*)w12472, "mooncity.js:244 function"},
{(const void*)w12508, "moonlockview.js:62 nextAir"},
{(const void*)w12517, "moonlockview.js:118 F"},
{(const void*)w12528, "moonlockview.js:125 bystander"},
{(const void*)f12548, "moonsights.js:38 hold4"},
{(const void*)w12625, "dreamview.js:111 function"},
{(const void*)w12683, "japankit.js:9 JF"},
{(const void*)w12779, "japantokyo.js:21 flank2"},
{(const void*)w12838, "japansights.js:8 crowd"},
{(const void*)w12881, "japanplaces.js:42 function"},
{(const void*)w13010, "japanlittles.js:90 function"},
{(const void*)w13051, "japanlittles.js:133 boars"},
{(const void*)w13069, "japanlittles.js:150 tunercars"},
{(const void*)w13075, "japancars.js:5 add8"},
{(const void*)w13193, "stamps.js:48 sizeOf"},
{(const void*)w13333, "sites.js:71 function"},
{(const void*)w13384, "sites.js:141 function"},
{(const void*)w13427, "sites.js:225 function"},
{(const void*)w13497, "close.js:19 plant"},
{(const void*)w13596, "moon.js:91 function"},
{(const void*)w13718, "moon.js:161 function"},
{(const void*)w13742, "moon.js:179 stale"},
{(const void*)w13796, "form3.js:8 span5"},
{(const void*)w13968, "scene.js:59 function"},
{(const void*)w14030, "scene.js:118 function"},
{(const void*)w14131, "scene.js:206 over"},
{(const void*)w14166, "scene.js:250 function"},
{(const void*)w14393, "traffic.js:186 back"},
{(const void*)w14573, "traffic.js:493 function"},
{(const void*)w14792, "young.js:14 box6"},
{(const void*)w14833, "young.js:268 draw"},
{(const void*)w14853, "young.js:475 bonnet"},
{(const void*)w14863, "young.js:556 front"},
{(const void*)w14875, "young.js:650 rear"},
{(const void*)w14906, "street.js:73 front"},
{(const void*)w15136, "cars2.js:337 rear"},
{(const void*)w15153, "groupc.js:11 rod"},
{(const void*)w15245, "hoods.js:101 draw"},
{(const void*)w15261, "out.js:6 cross4"},
{(const void*)w15377, "rules.js:47 stopsItself"},
{(const void*)w15428, "moonview.js:53 light"},
{(const void*)w15444, "moonview.js:88 rooms"},
{(const void*)w15487, "others.js:14 sure"},
{(const void*)w15508, "others.js:52 function"},
{(const void*)w15513, "others.js:59 glow"},
{(const void*)w15530, "fall.js:36 function"},
{(const void*)w15538, "rear.js:15 function"},
{(const void*)w15611, "view.js:73 function"},
{(const void*)f15659, "room.js:13 tan"},
{(const void*)w15706, "young.js:2 speaker"},
{(const void*)w15788, "cars2.js:63 door"},
{(const void*)w15810, "cab.js:26 state"},
{(const void*)w15820, "cab.js:44 function"},
{(const void*)w15991, "scene.js:406 fetchGear"},
{(const void*)w16149, "ride.js:65 function"},
{(const void*)w16156, "strip.js:6 shape10"},
{(const void*)w16244, "names.js:6 called"},
{(const void*)w16259, "garage.js:36 end"},
{(const void*)w16260, "garage.js:37 f3"},
{(const void*)w16709, "surround.js:100 function"},
{(const void*)w17040, "announcer.js:62 function"},
{(const void*)w17181, "stage.js:148 function"},
{(const void*)w17241, "venue.js:93 clouds"},
{(const void*)w17279, "venue.js:139 function"},
{(const void*)w17326, "roaddock.js:23 function"},
{(const void*)w17393, "tour.js:65 load"},
{(const void*)w17397, "tour.js:68 lefty"},
{(const void*)w17478, "tilt.js:11 reset"},
{(const void*)w17498, "pad.js:22 clutch2"},
{(const void*)w17518, "pad.js:45 function"},
{(const void*)w17631, "story.js:164 none"},
{(const void*)w17672, "story.js:247 act"},
{(const void*)w17700, "story.js:285 tease"},
{(const void*)w17872, "career.js:113 canHave"},
{(const void*)w17911, "career.js:234 over19"},
{(const void*)w17928, "career.js:245 function"},
{(const void*)w17983, "career.js:406 function"},
{(const void*)w17986, "career.js:406 function"},
{(const void*)w18022, "career.js:485 text"},
{(const void*)w18243, "career.js:819 nth"},
{(const void*)w18270, "career.js:949 ran"},
{(const void*)w18271, "career.js:950 kms"},
{(const void*)w18343, "career.js:1009 function"},
{(const void*)w18427, "career.js:1065 ctx"},
{(const void*)w18553, "shopcar.js:5 constructor"},
{(const void*)w18628, "shopollie.js:1 HIGH"},
{(const void*)w18874, "shopdrive.js:27 function"},
{(const void*)w19070, "shopshed.js:52 function"},
{(const void*)w19083, "shopshed.js:59 function"},
{(const void*)w19205, "shopacts.js:185 whoFor"},
{(const void*)w19305, "shoplife.js:45 function"},
{(const void*)w19398, "shopsound.js:37 about"},
{(const void*)w19454, "shop.js:57 things"},
{(const void*)w19487, "shop.js:92 function"},
{(const void*)w19518, "shop.js:114 function"},
{(const void*)w19789, "firstevening.js:28 function"},
{(const void*)w19829, "firstevening.js:95 bake"},
{(const void*)w19854, "firstevening.js:153 function"},
{(const void*)w19951, "tin.js:99 function"},
{(const void*)w19998, "lastweek.js:77 burst"},
{(const void*)w20035, "weekcard.js:52 function"},
{(const void*)w20151, "weekcard.js:147 function"},
{(const void*)w20207, "weekcard.js:186 live"},
{(const void*)w20252, "storyart.js:21 hills4"},
{(const void*)f20264, "storyart.js:32 w"},
{(const void*)w20290, "storyart.js:59 shed3"},
{(const void*)w20408, "storyart.js:127 village"},
{(const void*)w20573, "storyart.js:204 function"},
{(const void*)w20603, "storyart.js:214 function"},
{(const void*)w20612, "storyart.js:218 twohold"},
{(const void*)w20648, "storyart.js:230 live"},
{(const void*)w20651, "storyart.js:231 ricknear"},
{(const void*)w20679, "storyview.js:26 constructor"},
{(const void*)w20737, "careerview.js:76 leave"},
{(const void*)w20757, "careerview.js:107 function"},
{(const void*)w20807, "careerview.js:171 info"},
{(const void*)w20887, "careerview.js:252 function"},
{(const void*)w20912, "storyvoice.js:15 function"},
{(const void*)w20950, "main.js:81 function"},
{(const void*)w21016, "main.js:254 function"},
{(const void*)w21131, "main.js:353 flatWay"},
{(const void*)w21157, "main.js:367 function"},
{(const void*)w21160, "main.js:371 sky"},
{(const void*)w21252, "main.js:451 away2"},
{(const void*)w21254, "main.js:465 car"},
{(const void*)w21360, "main.js:509 aBoost"},
{(const void*)endOf58, nullptr}};
extern const size_t PLACED58 = sizeof PLACES58 / sizeof(Place);
