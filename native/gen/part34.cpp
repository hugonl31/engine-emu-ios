#include "game.hpp"
// num 434
Value f4(Value x_8169, Value text2_8170, Value right2_8171, Value y_8172, Value font_8173, Value color_8174, Value align_8175) { Globals& G = *now_; if (missing(align_8175)) align_8175 = TX(9); 
if ((({ Value t43 = color_8174; equal(t43, get(G.C_30, NM(24), SITE(40))); }) && less(get(x_8169, NM(25), SITE(41)), Value(0.0), 1))) {
(void)(color_8174 = G.BLUSH_55);
}
(void)({ const Value t44 = font_8173; set(x_8169, NM(26), t44, SITE(42)); t44; });
(void)({ const Value t45 = color_8174; set(x_8169, NM(27), t45, SITE(43)); t45; });
Value w_8176 = get(({ const Value t46 = x_8169; ({ const Value t47[] = {TX(10)}; invoke(t46, NM(28), SITE(44), t47, uint32_t(1)); }); }), NM(29), SITE(45));
(void)(text2_8170 = Value(toStr(text2_8170)));

Value total2_8178 = Value(0.0);
for (Walk t48(text2_8170); t48.next();) { Value c2_8183 = t48.now();
(void)(total2_8178 = ({ Value t49 = total2_8178; add(t49, f5(c2_8183, w_8176, x_8169)); }));
}
Value p0_8179 = (equal(align_8175, TX(9)) ? Value((num(right2_8171) - num(total2_8178))) : (equal(align_8175, TX(11)) ? Value((num(right2_8171) - (num(total2_8178) / 2.0))) : right2_8171)); Value more8_8180 = ({ const Value t50[] = {x_8169}; call(G.firm_53, undefined, t50, uint32_t(1)); }); Value a2_8181 = get(x_8169, NM(30), SITE(46));
(void)({ const Value t51 = TX(11); set(x_8169, NM(31), t51, SITE(47)); t51; });
{ double i_8184 = 0.0;
for (; ({ double t55 = i_8184; (t55 < (less(more8_8180, Value(0.0), 1) ? (((({ Value t53 = color_8174; equal(t53, G.BLUSH_55); }) || ({ Value t54 = color_8174; equal(t54, get(G.C_30, NM(32), SITE(48))); })) || equal(color_8174, TX(12))) ? 7.0 : 2.0) : 1.0)); }); (i_8184 = (i_8184 + 1.0))) {
{
if (truthy(i_8184)) {
(void)({ const double t56 = (num(a2_8181) * num(more8_8180)); set(x_8169, NM(30), Value(t56), SITE(49)); t56; });
}
Value p_8185 = p0_8179;
for (Walk t57(text2_8170); t57.next();) { Value c2_8186 = t57.now();
{
Value k_8187 = f5(c2_8186, w_8176, x_8169);
(void)({ const Value t58 = x_8169; ({ const Value t59[] = {c2_8186, ({ Value t60 = p_8185; add(t60, Value((num(k_8187) / 2.0))); }), y_8172}; invoke(t58, NM(33), SITE(50), t59, uint32_t(3)); }); });
(void)(p_8185 = add(p_8185, k_8187));
}
}
}
} }
if (less(more8_8180, Value(0.0), 1)) {
(void)({ const Value t61 = a2_8181; set(x_8169, NM(30), t61, SITE(51)); t61; });
}
(void)({ const Value t62 = TX(13); set(x_8169, NM(31), t62, SITE(52)); t62; });
return total2_8178;
}
// stretches 9008
Value f9(Value land2_8234, Value R5_8235, Value road7_8236, Value seed2_8237, Value id_8238, Value L5_8239, Value items_8240) { Globals& G = *now_; 
Value first4_8241 = ({ const Value t123[] = {land2_8234, R5_8235, road7_8236}; call(G.usual_287, undefined, t123, uint32_t(3)); }); Value out10_8242 = listed({made(SHAPE(0), {Value(0.0), first4_8241})}); Value q2_8243 = ({ const Value t127 = ({ const Value t124 = global(NM(51), SITE(86)); ({ const Value t125[] = {({ const Value t126[] = {land2_8234, R5_8235, road7_8236}; call(G.wantOf_286, undefined, t126, uint32_t(3)); })}; invoke(t124, NM(52), SITE(87), t125, uint32_t(1)); }); }); ({ const Value t128[] = {Value(function(w10, "", 1, {}, 2))}; invoke(t127, NM(53), SITE(88), t128, uint32_t(1)); }); }); Value cell3_8244 = element(G.CELL_283, road7_8236);
if (((!truthy(lengthOf(q2_8243, SITE(89))) || !truthy(cell3_8244)) || less(L5_8239, Value(5000.0), 0))) {
return out10_8242;
}

{ Box* k_8253 = box(Value(0.0));
for (bool t129 = false;; t129 = true) { if (t129) { k_8253 = box(k_8253->v); (k_8253->v = Value((num(k_8253->v) + 1.0)));
 } if (!({ double t130 = (num(add(k_8253->v, Value(0.5))) * num(cell3_8244)); (t130 < (num(L5_8239) - 1500.0)); })) break;
{

Value u_8255 = f14(Value(0.0), seed2_8237, id_8238, k_8253); Value what_8256 = null;
for (Walk t131(q2_8243); t131.next();) { const Value t132 = listOf(t131.now()); Value name_8260 = element(t132, 0.0); Value p_8261 = element(t132, 1.0);
if (less((u_8255 = Value(({ Value t133 = u_8255; (num(t133) - (num(p_8261) * 1.25)); }))), Value(0.0), 0)) {
{
(void)(what_8256 = name_8260);
break;
}
}
}
if (!truthy(what_8256)) {
continue;
}
double from3_8257 = Jmax(1400.0, ({ double t134 = ((num(k_8253->v) * num(cell3_8244)) + 300.0); (t134 + (900.0 * num(f14(Value(1.0), seed2_8237, id_8238, k_8253)))); })); double to2_8258 = ({ double t136 = (num(L5_8239) - 1400.0); Jmin(t136, ({ double t135 = (num(k_8253->v) * num(cell3_8244)); (t135 + (num(cell3_8244) * (0.72 + (0.24 * num(f14(Value(2.0), seed2_8237, id_8238, k_8253)))))); })); });
if (((to2_8258 - from3_8257) < 1500.0)) {
continue;
}
if (equal(what_8256, TX(24))) {
{
Value x_8262 = Value(from3_8257); bool side8_8263 = less(f14(Value(3.0), seed2_8237, id_8238, k_8253), Value(0.5), 0);
Value l_8264 = Value(array());
while (less(x_8262, Value((to2_8258 - 900.0)), 0)) {
{
double e_8265 = Jmin(to2_8258, num(({ Value t137 = add(x_8262, Value(1500.0)); add(t137, Value((600.0 * num(f14(add(Value(4.0), lengthOf(l_8264, SITE(90))), seed2_8237, id_8238, k_8253))))); })));
(void)({ const Value t138 = l_8264; ({ const Value t139[] = {listed({x_8262, Value((((to2_8258 - e_8265) < 900.0) ? to2_8258 : e_8265)), (side8_8263 ? TX(24) : TX(25))})}; invoke(t138, NM(2), SITE(91), t139, uint32_t(1)); }); });
(void)(side8_8263 = !side8_8263);
(void)(x_8262 = element(({ const Value t140 = l_8264; ({ const Value t141[] = {Value((-1.0))}; invoke(t140, NM(54), SITE(92), t141, uint32_t(1)); }); }), 1.0));
}
}
for (Walk t142(l_8264); t142.next();) { const Value t143 = listOf(t142.now()); Value a2_8266 = element(t143, 0.0); Value b_8267 = element(t143, 1.0); Value n3_8268 = element(t143, 2.0);
if (!f11(a2_8266, b_8267, true, items_8240)) {
{
(void)({ const double t144 = 0.0; set(l_8264, NM(55), Value(t144), SITE(93)); t144; });
break;
}
} else {
(void)({ n3_8268; undefined; });
}
}
for (Walk t145(l_8264); t145.next();) { const Value t146 = listOf(t145.now()); Value a2_8269 = element(t146, 0.0); Value n3_8270 = element(t146, 2.0);
(void)({ const Value t147 = out10_8242; ({ const Value t148[] = {made(SHAPE(0), {a2_8269, n3_8270})}; invoke(t147, NM(2), SITE(94), t148, uint32_t(1)); }); });
}
if (truthy(lengthOf(l_8264, SITE(95)))) {
(void)({ const Value t149 = out10_8242; ({ const Value t150[] = {made(SHAPE(0), {element(({ const Value t151 = l_8264; ({ const Value t152[] = {Value((-1.0))}; invoke(t151, NM(54), SITE(96), t152, uint32_t(1)); }); }), 1.0), first4_8241})}; invoke(t149, NM(2), SITE(97), t150, uint32_t(1)); }); });
}
}
} else {
if (f11(Value(from3_8257), Value(to2_8258), (!equal(what_8256, TX(26)) && !equal(what_8256, TX(27))), items_8240)) {
(void)({ const Value t153 = out10_8242; ({ const Value t154[] = {made(SHAPE(0), {Value(from3_8257), what_8256}), made(SHAPE(0), {Value(to2_8258), first4_8241})}; invoke(t153, NM(2), SITE(98), t154, uint32_t(2)); }); });
}
}
}
} }
return out10_8242;
}
// function 12206
Value w194(const Call& c) { (void)c;   const Value k_9627 = c.fn->held_()[0]; const Value b_9606 = c.fn->held_()[1]; const Value W9_9626 = c.fn->held_()[2];   
Value l_9645 = Value(array()); double n3_9646 = (truthy(get(k_9627, NM(362), SITE(1609))) ? 110.0 : 64.0);
{ double e_9647 = (-n3_9646);
for (; (e_9647 <= n3_9646); (e_9647 = (e_9647 + 1.0))) {
{
Value X_9648 = ({ Value t2376 = get(b_9606, NM(78), SITE(1610)); add(t2376, Value((({ double t2375 = (e_9647 / n3_9646); (t2375 * num(get(b_9606, NM(371), SITE(1611)))); }) * 0.9999))); }); Value S37_9649 = ({ const Value t2377 = W9_9626; ({ const Value t2378[] = {b_9606, X_9648}; invoke(t2377, NM(373), SITE(1612), t2378, uint32_t(2)); }); });
if (truthy(S37_9649)) {
(void)({ const Value t2379 = l_9645; ({ const Value t2380[] = {listed({X_9648, element(S37_9649, 0.0), element(S37_9649, 1.0)})}; invoke(t2379, NM(2), SITE(1613), t2380, uint32_t(1)); }); });
}
}
} }
return l_9645;
}
// function 20839
Value w390(const Call& c) { (void)c;     Value z_11057 = c[0]; 
return listed({Value(Jmax(0.0, num(element(z_11057, 0.0)))), element(z_11057, 2.0)});
}
// idOf3 20465
double f418(double j_11159, double i_11160, Box* N9_10724) { 
return ((j_11159 * num(N9_10724->v)) + i_11160);
}
// sea 20476
Value f425(Value q2_11181, Box* REG_10709) { 
return f407(q2_11181, TX(237), REG_10709);
}
// end0 20909
Value f455(Value c2_11240, Box* land2_10708, Box* REG_10709, Box* seed2_10706) { Globals& G = *now_; 
return ({ const Value t5564 = c2_11240; Value t5563 = get(t5564, NM(541), SITE(3574)); if (!truthy(t5563)) { t5563 = ({ const Value t5565[] = {land2_10708->v, element(REG_10709->v, get(c2_11240, NM(120), SITE(3576))), f454(c2_11240, REG_10709, seed2_10706)}; call(G.usual_287, undefined, t5565, uint32_t(3)); }); set(t5564, NM(541), t5563, SITE(3575)); } t5563; });
}
// function 20998
Value w471(const Call& c) { (void)c;     Value R5_11318 = c[0]; 
return Value((truthy(get(R5_11318, NM(518), SITE(3683))) ? 1.0 : 0.0));
}
// lean 21779
Value f526(Value folds3_11703, Value axles_11704, double W9_11705, double H6_11706, double s2_11707, double x02_11708, Value high4_11709) { Globals& G = *now_; 
Value E2_11710 = ({ const Value t6124[] = {Value((W9_11705 * H6_11706))}; construct(global(NM(549), SITE(3948)), t6124, uint32_t(1)); });
if (!truthy(({ Value t6126; t6126 = ({ const Value t6127 = folds3_11703; if (t6127.none()) goto L6125; lengthOf(t6127, SITE(3949)); }); L6125: t6126; }))) {
return E2_11710;
}
Value all6_11711 = ({ const Value t6130 = ({ const Value t6128 = folds3_11703; ({ const Value t6129[] = {Value(function(w527, "", 1, {}, 2))}; invoke(t6128, NM(510), SITE(3950), t6129, uint32_t(1)); }); }); ({ const Value t6131[] = {Value(function(w529, "", 2, {}, 2))}; invoke(t6130, NM(68), SITE(3951), t6131, uint32_t(1)); }); }); Value one9_11712 = Value(array());
for (Walk t6132(all6_11711); t6132.next();) { Value f3_11717 = t6132.now();
{
const Value t6133 = listOf(element(get(f3_11717, NM(192), SITE(3952)), 0.0)); Value x_11718 = element(t6133, 0.0); Value y_11719 = element(t6133, 1.0); Value g_11720 = ({ const Value t6134 = one9_11712; ({ const Value t6135[] = {Value(function(w530, "", 1, {f3_11717, x_11718, y_11719}, 2))}; invoke(t6134, NM(381), SITE(3953), t6135, uint32_t(1)); }); });
if (truthy(g_11720)) {
{
(void)({ const Value t6139 = ({ Arr* t6136 = array(2); spread(t6136, ({ const Value t6137 = get(g_11720, NM(192), SITE(3954)); ({ const Value t6138[] = {Value(function(w531, "", 1, {x_11718}, 2))}; invoke(t6137, NM(53), SITE(3955), t6138, uint32_t(1)); }); })); spread(t6136, get(f3_11717, NM(192), SITE(3956))); Value{t6136}; }); set(g_11720, NM(192), t6139, SITE(3957)); t6139; });
(void)({ const double t6141 = (num(({ Value t6140 = get(g_11720, NM(164), SITE(3958)); add(t6140, get(f3_11717, NM(164), SITE(3959))); })) / 2.0); set(g_11720, NM(164), Value(t6141), SITE(3960)); t6141; });
}
} else {
(void)({ const Value t6142 = one9_11712; ({ const Value t6143[] = {({ Obj* t6144 = object(1); copyInto(t6144, f3_11717); Value{t6144}; })}; invoke(t6142, NM(2), SITE(3961), t6143, uint32_t(1)); }); });
}
}
}
for (Walk t6145(one9_11712); t6145.next();) { const Value t6146 = t6145.now(); needObject(t6146); Value L5_11723 = get(t6146, NM(192), SITE(3962)); Value k_11724 = get(t6146, NM(164), SITE(3963)); Value arch4_11725 = get(t6146, NM(580), SITE(3964));
{
if (less(lengthOf(L5_11723, SITE(3965)), Value(2.0), 0)) {
continue;
}
Value xs_11726 = ({ const Value t6147 = L5_11723; ({ const Value t6148[] = {Value(function(w532, "", 1, {}, 2))}; invoke(t6147, NM(16), SITE(3966), t6148, uint32_t(1)); }); }); double lo_11727 = num(({ const Value t6149 = global(NM(14), SITE(3967)); ({ Arr* t6150 = array(1); spread(t6150, xs_11726); const Value t6150r = invoke(t6149, NM(252), SITE(3968), t6150->a, uint32_t(t6150->n)); keep(t6150); t6150r; }); })); double hi_11728 = num(({ const Value t6151 = global(NM(14), SITE(3969)); ({ Arr* t6152 = array(1); spread(t6152, xs_11726); const Value t6152r = invoke(t6151, NM(251), SITE(3970), t6152->a, uint32_t(t6152->n)); keep(t6152); t6152r; }); })); double fade_11729 = ({ const double t6153 = Jmin(16.0, ((hi_11728 - lo_11727) * 0.3)); truthy(t6153) ? t6153 : 1.0; }); Value best2_11730 = ({ const Value t6155 = ({ const Value t6154[] = {Value((W9_11705 * H6_11706))}; construct(global(NM(549), SITE(3971)), t6154, uint32_t(1)); }); ({ const Value t6156[] = {Value(0.0)}; invoke(t6155, NM(182), SITE(3972), t6156, uint32_t(1)); }); }); Value D10_11731 = ({ const Value t6158 = ({ const Value t6157[] = {Value((W9_11705 * H6_11706))}; construct(global(NM(549), SITE(3973)), t6157, uint32_t(1)); }); ({ const Value t6159[] = {Value(1000000000.0)}; invoke(t6158, NM(182), SITE(3974), t6159, uint32_t(1)); }); });
{ double n3_11733 = 1.0;
for (; ({ double t6161 = n3_11733; less(Value(t6161), lengthOf(L5_11723, SITE(3975)), 0); }); (n3_11733 = (n3_11733 + 1.0))) {
{
const Value t6162 = listOf(element(L5_11723, (n3_11733 - 1.0))); Value a2_11734 = element(t6162, 0.0); Value b_11735 = element(t6162, 1.0); const Value t6163 = listOf(element(L5_11723, n3_11733)); Value c2_11736 = element(t6163, 0.0); Value d_11737 = element(t6163, 1.0);
if (({ Value t6164 = a2_11734; less(t6164, c2_11736, 1); })) {
(void)({ const Value t6165 = listed({c2_11736, d_11737, a2_11734, b_11735}); const Value t6166 = listOf(t6165); a2_11734 = element(t6166, 0.0); b_11735 = element(t6166, 1.0); c2_11736 = element(t6166, 2.0); d_11737 = element(t6166, 3.0); t6165; });
}
double w_11738 = ({ Value t6167 = c2_11736; (num(t6167) - num(a2_11734)); });
if ((w_11738 < 0.02)) {
continue;
}
double cos12_11739 = (w_11738 / Jhypot(w_11738, ({ Value t6168 = d_11737; (num(t6168) - num(b_11735)); })));
if ((cos12_11739 < 0.3)) {
continue;
}
{ double X_11740 = Jmax(0.0, std::ceil(((num(a2_11734) - x02_11708) * s2_11707)));
for (; ({ double t6170 = X_11740; (t6170 <= Jmin((W9_11705 - 1.0), std::floor(((num(c2_11736) - x02_11708) * s2_11707)))); }); (X_11740 = (X_11740 + 1.0))) {
{
double x_11741 = (x02_11708 + (X_11740 / s2_11707)); Value y_11742 = ({ Value t6173 = b_11735; add(t6173, Value((({ double t6172 = ({ Value t6171 = d_11737; (num(t6171) - num(b_11735)); }); (t6172 * (x_11741 - num(a2_11734))); }) / w_11738))); });
double K2_11743 = ({ double t6179 = ({ double t6177 = ({ double t6175 = (num(k_11724) * G.HOW2_892); (t6175 * num(({ const Value t6174[] = {Value(((cos12_11739 - 0.3) / 0.5))}; call(G.soft_894, undefined, t6174, uint32_t(1)); }))); }); (t6177 * num(({ const Value t6176[] = {Value(((x_11741 - lo_11727) / fade_11729))}; call(G.soft_894, undefined, t6176, uint32_t(1)); }))); }); (t6179 * num(({ const Value t6178[] = {Value(((hi_11728 - x_11741) / fade_11729))}; call(G.soft_894, undefined, t6178, uint32_t(1)); }))); });
if (truthy(arch4_11725)) {
for (Walk t6180(axles_11704); t6180.next();) { const Value t6181 = listOf(t6180.now()); Value wx_11746 = element(t6181, 0.0); Value r_11747 = element(t6181, 2.0);
{
double q2_11748 = (std::fabs((x_11741 - num(wx_11746))) / num(r_11747));
if ((q2_11748 < 1.25)) {
(void)(K2_11743 = ({ double t6183 = K2_11743; (t6183 * (1.0 - (2.0 * num(({ const Value t6182[] = {Value(((1.25 - q2_11748) / 0.25))}; call(G.soft_894, undefined, t6182, uint32_t(1)); }))))); }));
}
}
}
}
double y02_11744 = Jmax(0.0, std::floor((((num(high4_11709) - num(y_11742)) - 30.0) * s2_11707))); double y12_11745 = Jmin((H6_11706 - 1.0), std::ceil((((num(high4_11709) - num(y_11742)) + 30.0) * s2_11707)));
{ double Y_11749 = y02_11744;
for (; (Y_11749 <= y12_11745); (Y_11749 = (Y_11749 + 1.0))) {
{
double e_11750 = (((num(high4_11709) - (Y_11749 / s2_11707)) - num(y_11742)) * cos12_11739); double m3_11751 = std::fabs(e_11750); double at18_11752 = ({ double t6185 = (Y_11749 * W9_11705); (t6185 + X_11740); });
if (less(Value(m3_11751), element(D10_11731, at18_11752), 0)) {
{
(void)({ const double t6186 = m3_11751; put(D10_11731, Value(at18_11752), Value(t6186)); t6186; });
(void)({ const double t6190 = ({ double t6189 = ({ double t6187 = (K2_11743 * std::tanh((e_11750 / 0.55))); (t6187 * std::exp(((-m3_11751) / G.REACH_893))); }); (t6189 * num(({ const Value t6188[] = {Value(((30.0 - m3_11751) / 12.0))}; call(G.soft_894, undefined, t6188, uint32_t(1)); }))); }); put(best2_11730, Value(at18_11752), Value(t6190)); t6190; });
}
}
}
} }
}
} }
}
} }
{ double n3_11753 = 0.0;
for (; ({ double t6192 = n3_11753; less(Value(t6192), lengthOf(E2_11710, SITE(3976)), 0); }); (n3_11753 = (n3_11753 + 1.0))) {
(void)({ const Value t6193 = E2_11710; const Value t6194 = Value(n3_11753); const Value t6195 = element(t6193, t6194); const Value t6196 = add(t6195, element(best2_11730, n3_11753)); put(t6193, t6194, t6196); t6196; });
} }
}
}
return E2_11710;
}
// function 23480
Value w587(const Call& c) { (void)c;     Value h4_12267 = c[0]; Value v_12268 = c[1]; 
return ((((std::fabs(num(h4_12267)) < 72.0) && less(v_12268, Value((-14.0)), 1)) && less(v_12268, Value(24.0), 0)) ? TX(302) : TX(301));
}
// at18 26290
Value f619(double i2_12501, Value loop2_12494, Value pts3_12493, Value n3_12495) { 
return (truthy(loop2_12494) ? element(pts3_12493, Jmod(num(add(Value(i2_12501), n3_12495)), num(n3_12495))) : element(pts3_12493, i2_12501));
}
// f3 26373
Value f627(Value s2_12566, Value r_12567, Value w_12568) { 
double c2_12569 = std::cos(num(get(s2_12566, NM(153), SITE(4837)))); double d_12570 = std::sin(num(get(s2_12566, NM(153), SITE(4838))));
return listed({Value(({ double t7600 = (num(r_12567) * c2_12569); (t7600 - (num(w_12568) * d_12570)); })), Value(({ double t7601 = (num(r_12567) * d_12570); (t7601 + (num(w_12568) * c2_12569)); }))});
}
// function 28027
Value w733(const Call& c) { (void)c;   const Value g_13214 = c.fn->held_()[0]; const Value L5_13213 = c.fn->held_()[1]; const Value tone3_12850 = c.fn->held_()[2];  Value c2_13215 = c[0]; Value n3_13216 = c[1]; 
return ({ const Value t9740 = g_13214; ({ const Value t9741[] = {Value((num(n3_13216) / (num(lengthOf(L5_13213, SITE(6425))) - 1.0))), ({ const Value t9742[] = {c2_13215}; call(tone3_12850, undefined, t9742, uint32_t(1)); })}; invoke(t9740, NM(45), SITE(6426), t9741, uint32_t(2)); }); });
}
// inside4 30774
Value f795(Value p_13769, Value q2_13770) { 
double a2_13771 = ({ double t10980 = ({ Value t10978 = get(p_13769, NM(78), SITE(7430)); (num(t10978) - num(get(p_13769, NM(203), SITE(7431)))); }); Jmax(t10980, ({ Value t10979 = get(q2_13770, NM(78), SITE(7432)); (num(t10979) - num(get(q2_13770, NM(203), SITE(7433)))); })); }); double b_13772 = ({ Value t10983 = ({ Value t10981 = get(p_13769, NM(78), SITE(7434)); add(t10981, get(p_13769, NM(203), SITE(7435))); }); Jmin(num(t10983), num(({ Value t10982 = get(q2_13770, NM(78), SITE(7436)); add(t10982, get(q2_13770, NM(203), SITE(7437))); }))); });
if ((b_13772 <= a2_13771)) {
return null;
}
double ya_13774 = f796(a2_13771, q2_13770, p_13769); double yb_13775 = f796(b_13772, q2_13770, p_13769); double side8_13776 = (((ya_13774 + yb_13775) >= 0.0) ? 1.0 : (-1.0));
return made(SHAPE(145), {Value((num(({ Value t10984 = get(p_13769, NM(4), SITE(7438)); add(t10984, get(q2_13770, NM(4), SITE(7439))); })) - Jmin((ya_13774 * side8_13776), (yb_13775 * side8_13776)))), Value(side8_13776), Value((b_13772 - a2_13771)), Value(({ Value t10985 = get(q2_13770, NM(78), SITE(7440)); less(t10985, get(p_13769, NM(78), SITE(7441)), 1); }))});
}
// crowd 32745
Value f798(Value l_13796, Value id_13797, Value now4_13798, Value road7_13799) { Globals& G = *now_; 
if (equal(id_13797, TX(64))) {
return ({ const Value t11047[] = {Value(1.0), Value(0.75), ({ const Value t11048 = get(now4_13798, NM(224), SITE(7459)); truthy(t11048) ? t11048 : Value(0.0); })}; call(G.mix3_261, undefined, t11047, uint32_t(3)); });
}
double a2_13800 = 0.0; Value b_13801 = Value(0.0);
for (Walk t11049(l_13796); t11049.next();) { Value e_13802 = t11049.now();
{
if (truthy(({ const Value t11053 = element(e_13802, 4.0); !truthy(t11053) ? t11053 : Value(!truthy(({ const Value t11050 = e_13802; const Value t11051 = element(t11050, Value(4.0)); ({ const Value t11052[] = {now4_13798}; call(t11051, t11050, t11052, uint32_t(1)); }); }))); }))) {
continue;
}
(void)(a2_13800 = ({ double t11055 = a2_13800; (t11055 + ({ Value t11054 = element(e_13802, 1.0); (num(t11054) * num(f797(element(e_13802, 0.0), id_13797, now4_13798, road7_13799))); })); }));
(void)(b_13801 = ({ Value t11056 = b_13801; add(t11056, element(e_13802, 1.0)); }));
}
}
return Value(({ double t11058 = (less(b_13801, Value(0.0), 1) ? ({ double t11057 = a2_13800; (t11057 / num(b_13801)); }) : 1.0); Jmin(t11058, ((equal(road7_13799, TX(28)) || equal(road7_13799, TX(211))) ? 1.25 : 1.0)); }));
}
// pretzel 35270
Value w862(const Call& c) { Globals& G = *now_; (void)c;   const Value tint4_14203 = c.fn->held_()[0]; const Value c2_14200 = c.fn->held_()[1]; const Value x_14211 = c.fn->held_()[2]; const Value y_14212 = c.fn->held_()[3];   
(void)({ const Value t12275 = ({ const Value t12274[] = {TX(714)}; call(tint4_14203, undefined, t12274, uint32_t(1)); }); set(c2_14200, NM(179), t12275, SITE(8322)); t12275; });
(void)({ const double t12276 = 0.035; set(c2_14200, NM(183), Value(t12276), SITE(8323)); t12276; });
(void)({ const Value t12277 = c2_14200; invoke(t12277, NM(180), SITE(8324), nullptr, uint32_t(0)); });
(void)({ const Value t12278 = c2_14200; ({ const Value t12279[] = {add(x_14211, Value(0.03)), add(y_14212, Value(0.08)), Value(0.06), Value(0.0), Value(G.TAU16_1298)}; invoke(t12278, NM(196), SITE(8325), t12279, uint32_t(5)); }); });
(void)({ const Value t12280 = c2_14200; ({ const Value t12281[] = {Value((num(x_14211) - 0.02)), add(y_14212, Value(0.03))}; invoke(t12280, NM(187), SITE(8326), t12281, uint32_t(2)); }); });
(void)({ const Value t12282 = c2_14200; ({ const Value t12283[] = {add(x_14211, Value(0.08)), add(y_14212, Value(0.1))}; invoke(t12282, NM(186), SITE(8327), t12283, uint32_t(2)); }); });
(void)({ const Value t12284 = c2_14200; invoke(t12284, NM(184), SITE(8328), nullptr, uint32_t(0)); });
return undefined;
}
// hat 35455
Value w912(const Call& c) { (void)c;   const Value area5_14206 = c.fn->held_()[0]; const Value x_14211 = c.fn->held_()[1]; const Value y_14212 = c.fn->held_()[2]; const Value tint4_14203 = c.fn->held_()[3]; const Value o_14209 = c.fn->held_()[4];   
return ({ const Value t12476[] = {listed({listed({Value((num(x_14211) - 0.1)), add(y_14212, Value(0.02))}), listed({add(x_14211, Value(0.16)), add(y_14212, Value(0.02))}), listed({add(x_14211, Value(0.1)), Value((num(y_14212) - 0.1))}), listed({Value((num(x_14211) - 0.04)), Value((num(y_14212) - 0.1))})}), ({ const Value t12477[] = {({ const Value t12478 = get(o_14209, NM(171), SITE(8361)); truthy(t12478) ? t12478 : TX(724); })}; call(tint4_14203, undefined, t12477, uint32_t(1)); })}; call(area5_14206, undefined, t12476, uint32_t(2)); });
}
// mane 36233
Value f964(bool far8_14534, Value other2_14317, Box* c2_14292, Value farLegs_14374, Value nearLegs_14375, bool young2_14303, double bob_14337, Value eat_14331, double tilt2_14342, double drop4_14339, bool fine2_14307, bool near14_14308, Value R5_14347, Value crest3_14361, Value C7_14354, Value N9_14359, Value ha_14360, double hs_14357) { Globals& G = *now_; 
(void)({ Value t13477 = c2_14292->v; ({ const Value t13476 = ({ const Value t13475[] = {other2_14317, TX(814), Value((far8_14534 ? 0.34 : 0.0))}; call(G.blend3_1335, undefined, t13475, uint32_t(3)); }); set(t13477, NM(27), t13476, SITE(8853)); t13476; }); });
for (Walk t13478((far8_14534 ? farLegs_14374 : nearLegs_14375)); t13478.next();) { Value l_14535 = t13478.now();
if (!truthy(get(l_14535, NM(971), SITE(8854)))) {
{
const Value t13479 = listOf(listed({element(get(l_14535, NM(254), SITE(8855)), 0.0), element(get(l_14535, NM(254), SITE(8856)), 1.0), element(get(l_14535, NM(254), SITE(8857)), 2.0)})); Value a2_14536 = element(t13479, 0.0); Value b_14537 = element(t13479, 1.0); Value k2_14538 = element(t13479, 2.0); Value x2_14539 = ({ const Value t13480[] = {element(k2_14538, 0.0), element(element(get(l_14535, NM(254), SITE(8858)), 3.0), 0.0), Value(0.25)}; call(G.mix3_261, undefined, t13480, uint32_t(3)); }); Value y2_14540 = ({ const Value t13481[] = {element(k2_14538, 1.0), element(element(get(l_14535, NM(254), SITE(8859)), 3.0), 1.0), Value(0.25)}; call(G.mix3_261, undefined, t13481, uint32_t(3)); }); double w_14541 = (young2_14303 ? 0.7 : 1.0);
(void)({ const Value t13482 = c2_14292->v; invoke(t13482, NM(180), SITE(8860), nullptr, uint32_t(0)); });
(void)({ const Value t13483 = c2_14292->v; ({ const Value t13484[] = {element(a2_14536, 0.0), add(element(a2_14536, 1.0), Value(0.16))}; invoke(t13483, NM(187), SITE(8861), t13484, uint32_t(2)); }); });
(void)({ const Value t13485 = c2_14292->v; ({ const Value t13486[] = {Value((num(element(a2_14536, 0.0)) - 0.13)), add(element(a2_14536, 1.0), Value(0.12)), Value((num(element(b_14537, 0.0)) - (0.13 * w_14541))), element(b_14537, 1.0), Value((num(x2_14539) - (0.08 * w_14541))), add(y2_14540, Value(0.03))}; invoke(t13485, NM(244), SITE(8862), t13486, uint32_t(6)); }); });
(void)f962(listed({listed({Value((num(x2_14539) - (0.08 * w_14541))), add(y2_14540, Value(0.03))}), listed({add(x2_14539, Value((0.075 * w_14541))), add(y2_14540, Value(0.03))})}), (0.07 * w_14541), 0.05, c2_14292);
(void)({ const Value t13487 = c2_14292->v; ({ const Value t13488[] = {add(element(b_14537, 0.0), Value((0.13 * w_14541))), element(b_14537, 1.0), add(element(a2_14536, 0.0), Value(0.13)), add(element(a2_14536, 1.0), Value(0.12)), element(a2_14536, 0.0), add(element(a2_14536, 1.0), Value(0.16))}; invoke(t13487, NM(244), SITE(8863), t13488, uint32_t(6)); }); });
(void)({ const Value t13489 = c2_14292->v; invoke(t13489, NM(185), SITE(8864), nullptr, uint32_t(0)); });
(void)({ const Value t13490 = c2_14292->v; invoke(t13490, NM(182), SITE(8865), nullptr, uint32_t(0)); });
}
}
}
if (far8_14534) {
return undefined;
}
(void)({ const Value t13491 = c2_14292->v; invoke(t13491, NM(35), SITE(8866), nullptr, uint32_t(0)); });
(void)({ const Value t13492 = c2_14292->v; ({ const Value t13493[] = {Value(0.0), Value(bob_14337)}; invoke(t13492, NM(201), SITE(8867), t13493, uint32_t(2)); }); });
(void)({ const Value t13494[] = {c2_14292->v, glue({TX(845), other2_14317, TX(348), ({ const Value t13495 = eat_14331; ({ const Value t13496[] = {Value(3.0)}; invoke(t13495, NM(195), SITE(8868), t13496, uint32_t(1)); }); }), TX(348), ({ const Value t13497 = Value(tilt2_14342); ({ const Value t13498[] = {Value(3.0)}; invoke(t13497, NM(195), SITE(8869), t13498, uint32_t(1)); }); }), TX(348), ({ const Value t13499 = Value(drop4_14339); ({ const Value t13500[] = {Value(2.0)}; invoke(t13499, NM(195), SITE(8870), t13500, uint32_t(1)); }); }), TX(348), Value(young2_14303), Value(fine2_14307), Value(near14_14308)}), listed({Value(0.1), Value((-0.02)), Value(1.5), Value(1.4)}), f974(Value(function(w965, "", 0, {Value(reinterpret_cast<uint64_t>(c2_14292), 0), Value(bob_14337), other2_14317, R5_14347, Value(young2_14303), crest3_14361, C7_14354, Value(fine2_14307), Value(drop4_14339), Value(near14_14308), N9_14359, ha_14360, Value(hs_14357)}, 2)), c2_14292)}; call(G.still4_1341, undefined, t13494, uint32_t(4)); });
(void)({ const Value t13501 = c2_14292->v; invoke(t13501, NM(40), SITE(8871), nullptr, uint32_t(0)); });
return undefined;
}
// function 36306
Value w968(const Call& c) { (void)c;   const Value face7_14366 = c.fn->held_()[0]; const Value q2_14298 = c.fn->held_()[1]; const Value hcol_14318 = c.fn->held_()[2]; const double flick22_14328 = num(c.fn->held_()[3]); const double flick3_14327 = num(c.fn->held_()[4]); const Value ha_14360 = c.fn->held_()[5]; const bool step5_14306 = truthy(c.fn->held_()[6]); const double ph_14332 = num(c.fn->held_()[7]); const Value eat_14331 = c.fn->held_()[8]; Box* c2_14292 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const bool near14_14308 = truthy(c.fn->held_()[10]); const Value al_14330 = c.fn->held_()[11]; const Value line10_14311 = c.fn->held_()[12]; const double lw_14310 = num(c.fn->held_()[13]); const double hs_14357 = num(c.fn->held_()[14]); const bool young2_14303 = truthy(c.fn->held_()[15]); const Value o_14297 = c.fn->held_()[16]; const double m3_14301 = num(c.fn->held_()[17]); const bool close3_14309 = truthy(c.fn->held_()[18]); const Value id_14304 = c.fn->held_()[19];   
if (truthy(face7_14366)) {
return undefined;
}
if (truthy(get(q2_14298, NM(635), SITE(8908)))) {
(void)f952(get(q2_14298, NM(635), SITE(8909)), true, undefined, undefined, hcol_14318, flick22_14328, flick3_14327, face7_14366, ha_14360, step5_14306, ph_14332, eat_14331, c2_14292, near14_14308, al_14330, line10_14311, lw_14310, hs_14357);
}
(void)f953(true, q2_14298, young2_14303, o_14297, near14_14308, m3_14301, c2_14292, close3_14309, face7_14366, id_14304);
return undefined;
}
// fill 37551
Value w1001(const Call& c) { (void)c;   Box* c2_14831 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value col_14850 = c[0]; 
(void)({ const Value t15002 = col_14850; set(c2_14831->v, NM(27), t15002, SITE(9810)); t15002; });
(void)({ const Value t15003 = c2_14831->v; invoke(t15003, NM(182), SITE(9811), nullptr, uint32_t(0)); });
return undefined;
}
// look 39034
Value f1049(Value o_15300, Value U2_15301, Value mid5_15302, Value things21_15303, Value far8_15304, double back6_15305, Value tightest_15306, Value rec_15307, Value thin3_15308) { Globals& G = *now_; if (missing(far8_15304)) far8_15304 = Value(60.0); if (missing(back6_15305)) back6_15305 = 0.0; if (missing(rec_15307)) rec_15307 = null; if (missing(thin3_15308)) thin3_15308 = Value(false); 
Value q2_15309 = G.probe_1478; Value w_15310 = ({ const Value t16421[] = {o_15300}; call(G.width_1471, undefined, t16421, uint32_t(1)); }); Value me_15311 = made(SHAPE(152), {Value(0.0), Value(0.0), Value((num(get(o_15300, NM(59), SITE(10678))) / 2.0)), Value((num(w_15310) / 2.0)), Value(1.0), Value(0.0)});
Value u0_15313 = ({ const Value t16422 = get(o_15300, NM(578), SITE(10679)); !t16422.none() ? t16422 : get(o_15300, NM(742), SITE(10680)); });
(void)({ const Value t16423 = get(o_15300, NM(78), SITE(10681)); set(q2_15309, NM(78), t16423, SITE(10682)); t16423; });
(void)({ const Value t16424 = u0_15313; set(q2_15309, NM(578), t16424, SITE(10683)); t16424; });
(void)({ const Value t16426 = ({ const Value t16425 = get(o_15300, NM(805), SITE(10684)); truthy(t16425) ? t16425 : Value(0.0); }); set(q2_15309, NM(805), t16426, SITE(10685)); t16426; });
if (truthy(back6_15305)) {
(void)f1048(q2_15309, u0_15313, Value((-back6_15305)), Value(1.0), get(o_15300, NM(59), SITE(10686)), undefined, undefined);
}
Value from3_15314 = get(q2_15309, NM(78), SITE(10687));
(void)f1050(q2_15309, me_15311, mid5_15302);
Value l_15315 = Value(array());
for (Walk t16427(things21_15303); t16427.next();) { Value t_15319 = t16427.now();
{
if ((({ Value t16429 = add(({ Value t16428 = get(get(t_15319, NM(113), SITE(10688)), NM(7), SITE(10689)); add(t16428, get(get(t_15319, NM(113), SITE(10690)), NM(126), SITE(10691))); }), Value(1.0)); less(t16429, Value(((num(from3_15314) - (num(get(o_15300, NM(59), SITE(10692))) / 2.0)) - 0.5)), 0); }) || ({ double t16432 = ({ Value t16430 = get(get(t_15319, NM(113), SITE(10693)), NM(7), SITE(10694)); (num(t16430) - num(get(get(t_15319, NM(113), SITE(10695)), NM(126), SITE(10696)))); }); less(Value(t16432), ({ Value t16431 = add(from3_15314, far8_15304); add(t16431, get(o_15300, NM(59), SITE(10697))); }), 1); }))) {
continue;
}
for (Walk t16433((truthy(get(t_15319, NM(581), SITE(10701))) ? (truthy(({ const bool t16438 = less(({ const Value t16437 = get(o_15300, NM(1029), SITE(10699)); truthy(t16437) ? t16437 : get(o_15300, NM(1030), SITE(10700)); }), Value(7.0), 1); t16438 ? Value(t16438) : thin3_15308; })) ? ({ const Value t16435 = G.SOFT3_1477; ({ const Value t16436[] = {Value(1.0)}; invoke(t16435, NM(232), SITE(10698), t16436, uint32_t(1)); }); }) : G.SOFT3_1477) : (truthy(thin3_15308) ? G.THIN3_1475 : G.HARD2_1476))); t16433.next();) { const Value t16434 = listOf(t16433.now()); Value m3_15320 = element(t16434, 0.0); Value n3_15321 = element(t16434, 1.0);
if (!f1047(me_15311, get(t_15319, NM(113), SITE(10702)), m3_15320, n3_15321)) {
{
(void)({ const Value t16439 = l_15315; ({ const Value t16440[] = {listed({t_15319, m3_15320, n3_15321})}; invoke(t16439, NM(2), SITE(10703), t16440, uint32_t(1)); }); });
break;
}
}
}
}
}
double gone2_15316 = 0.0; Value done2_15317 = undefined;
if (truthy(rec_15307)) {
(void)({ const Value t16441 = rec_15307; ({ const Value t16442[] = {made(SHAPE(153), {({ Obj* t16443 = object(1); copyInto(t16443, me_15311); Value{t16443}; }), Value(0.0)})}; invoke(t16441, NM(2), SITE(10704), t16442, uint32_t(1)); }); });
}
while (less(Value(gone2_15316), far8_15304, 0)) {
{
double ds_15322 = ((gone2_15316 < 12.0) ? 0.15 : ((gone2_15316 < 20.0) ? 0.4 : 1.0));
(void)({ Value t16446 = ({ const Value t16444[] = {Value(1.5), get(o_15300, NM(188), SITE(10705))}; call(G.max5_1453, undefined, t16444, uint32_t(2)); }); Value t16447 = get(o_15300, NM(59), SITE(10706)); f1048(q2_15309, U2_15301, Value(ds_15322), t16446, t16447, ({ const Value t16445 = get(o_15300, NM(581), SITE(10707)); truthy(t16445) ? t16445 : Value(2.5); }), tightest_15306); });
(void)(gone2_15316 = (gone2_15316 + ds_15322));
(void)f1050(q2_15309, me_15311, mid5_15302);
for (Walk t16448(l_15315); t16448.next();) { const Value t16449 = listOf(t16448.now()); Value t_15323 = element(t16449, 0.0); Value m3_15324 = element(t16449, 1.0); Value n3_15325 = element(t16449, 2.0);
if (f1047(me_15311, get(t_15323, NM(113), SITE(10708)), m3_15324, n3_15325)) {
return made(SHAPE(154), {Value((gone2_15316 - ds_15322)), t_15323, get(q2_15309, NM(578), SITE(10709)), U2_15301, done2_15317, get(q2_15309, NM(78), SITE(10710))});
}
}
if (({ Value t16450 = done2_15317; equal(t16450, ({ 0.0; undefined; })); })) {
{
if (truthy(({ const Value t16454 = rec_15307; !truthy(t16454) ? t16454 : Value(({ double t16453 = gone2_15316; less(Value(t16453), add(get(({ const Value t16451 = rec_15307; ({ const Value t16452[] = {Value((-1.0))}; invoke(t16451, NM(54), SITE(10711), t16452, uint32_t(1)); }); }), NM(54), SITE(10712)), Value(0.7)), 1); })); }))) {
(void)({ const Value t16455 = rec_15307; ({ const Value t16456[] = {made(SHAPE(153), {({ Obj* t16457 = object(1); copyInto(t16457, me_15311); Value{t16457}; }), Value(gone2_15316)})}; invoke(t16455, NM(2), SITE(10713), t16456, uint32_t(1)); }); });
}
if (truthy(({ const Value t16458[] = {Value((num(get(q2_15309, NM(578), SITE(10714))) - num(U2_15301))), get(q2_15309, NM(805), SITE(10715))}; call(G.inLane_1479, undefined, t16458, uint32_t(2)); }))) {
{
(void)(done2_15317 = Value(gone2_15316));
if (truthy(rec_15307)) {
{
(void)({ const Value t16459 = rec_15307; ({ const Value t16460[] = {made(SHAPE(153), {({ Obj* t16461 = object(1); copyInto(t16461, me_15311); Value{t16461}; }), Value(gone2_15316)})}; invoke(t16459, NM(2), SITE(10716), t16460, uint32_t(1)); }); });
(void)({ const Value t16462 = get(q2_15309, NM(78), SITE(10717)); set(rec_15307, NM(76), t16462, SITE(10718)); t16462; });
}
}
}
}
}
}
}
}
return made(SHAPE(154), {far8_15304, null, get(q2_15309, NM(578), SITE(10719)), U2_15301, done2_15317, get(q2_15309, NM(78), SITE(10720))});
}
// rect 40281
Value w1100(const Call& c) { (void)c;   const Value N9_15563 = c.fn->held_()[0]; const double x02_15575 = num(c.fn->held_()[1]); const Value z_15576 = c.fn->held_()[2]; const Value y2_15624 = c.fn->held_()[3];  Value x_15626 = c[0]; Value u_15627 = c[1]; Value w_15628 = c[2]; Value h4_15629 = c[3]; Value f3_15630 = c[4]; Value s2_15631 = c[5]; 
return ({ const Value t17284 = N9_15563; ({ const Value t17285[] = {Value((x02_15575 + (num(x_15626) * num(z_15576)))), add(y2_15624, Value((num(u_15627) * num(z_15576)))), Value((num(w_15628) * num(z_15576))), Value((num(h4_15629) * num(z_15576))), f3_15630, s2_15631}; invoke(t17284, NM(245), SITE(11233), t17285, uint32_t(6)); }); });
}
// near14 40336
Value f1107(Value X_15690, Value i_15667) { Globals& G = *now_; 
return ({ const Value t17391[] = {Value((num(X_15690) - num(get(i_15667, NM(78), SITE(11318)))))}; call(G.tarmac_1467, undefined, t17391, uint32_t(1)); });
}
Value w1107(const Call& c) { (void)c; const Value i_15667 = c.fn->held_()[0]; return Value(f1107(c[0], i_15667)); }
// playground 41446
Value f1203(Value K2_16165, Value B13_16166, Value P15_16167, Value r_16168) { Globals& G = *now_; 
Value wood5_16169 = ({ const Value t18390[] = {listed({Value(150.0), Value(112.0), Value(74.0)})}; call(P15_16167, undefined, t18390, uint32_t(1)); }); Value red_16170 = ({ const Value t18391[] = {listed({Value(190.0), Value(74.0), Value(58.0)})}; call(P15_16167, undefined, t18391, uint32_t(1)); }); double a2_16171 = ({ double t18398 = std::sin((num(get(K2_16165, NM(154), SITE(11982))) * 1.9)); (t18398 * num(({ const Value t18392[] = {Value((num(({ const Value t18397 = ({ const Value t18396 = ({ Value t18394; t18394 = ({ const Value t18395 = get(get(K2_16165, NM(151), SITE(11983)), NM(302), SITE(11984)); if (t18395.none()) goto L18393; get(t18395, NM(1072), SITE(11985)); }); L18393: t18394; }); !t18396.none() ? t18396 : get(get(K2_16165, NM(151), SITE(11986)), NM(302), SITE(11987)); }); !t18397.none() ? t18397 : Value(3.0); })) / 26.0)), Value(0.02), Value(0.3)}; call(G.clamp4_260, undefined, t18392, uint32_t(3)); }))); });
(void)({ const Value t18399 = B13_16166; ({ const Value t18400[] = {listed({listed({listed({Value((-24.2)), Value(0.0)}), listed({Value((-23.8)), Value(2.2)}), listed({Value((-23.4)), Value(0.0)})}), listed({listed({Value((-20.9)), Value(0.0)}), listed({Value((-20.5)), Value(2.2)}), listed({Value((-20.1)), Value(0.0)})}), listed({listed({Value((-23.8)), Value(2.2)}), listed({Value((-20.5)), Value(2.2)})})}), Value(Jmax(1.6, (0.1 * num(get(B13_16166, NM(265), SITE(11988)))))), Value(1.0), wood5_16169}; invoke(t18399, NM(276), SITE(11989), t18400, uint32_t(4)); }); });
for (Walk t18401(listed({listed({Value((-22.9)), Value(1.0)}), listed({Value((-21.5)), Value(0.6)})})); t18401.next();) { const Value t18402 = listOf(t18401.now()); Value x_16172 = element(t18402, 0.0); Value k_16173 = element(t18402, 1.0);
{
Value X_16174 = add(x_16172, Value((1.7 * std::sin((a2_16171 * num(k_16173)))))); double Y_16175 = (2.2 - (1.7 * std::cos((a2_16171 * num(k_16173)))));
(void)({ const Value t18403 = B13_16166; ({ const Value t18404[] = {listed({listed({listed({Value((num(x_16172) - 0.14)), Value(2.2)}), listed({Value((num(X_16174) - 0.14)), Value(Y_16175)})}), listed({listed({add(x_16172, Value(0.14)), Value(2.2)}), listed({add(X_16174, Value(0.14)), Value(Y_16175)})})}), Value(1.0), Value(0.8)}; invoke(t18403, NM(276), SITE(11990), t18404, uint32_t(3)); }); });
(void)({ const Value t18405 = B13_16166; ({ const Value t18406[] = {Value((num(X_16174) - 0.22)), Value((Y_16175 - 0.04)), Value(0.44), Value(0.07), red_16170}; invoke(t18405, NM(245), SITE(11991), t18406, uint32_t(5)); }); });
}
}
(void)({ const Value t18407 = B13_16166; ({ const Value t18408[] = {Value((-19.2)), Value(0.0), Value(0.08), Value(1.7), wood5_16169, Value(false)}; invoke(t18407, NM(245), SITE(11992), t18408, uint32_t(6)); }); });
(void)({ const Value t18409 = B13_16166; ({ const Value t18410[] = {Value((-18.7)), Value(0.0), Value(0.08), Value(1.7), wood5_16169, Value(false)}; invoke(t18409, NM(245), SITE(11993), t18410, uint32_t(6)); }); });
(void)({ const Value t18411 = B13_16166; ({ const Value t18412[] = {({ const Value t18413 = listed({Value(0.3), Value(0.6), Value(0.9), Value(1.2), Value(1.5)}); ({ const Value t18414[] = {Value(function(w1204, "", 1, {}, 2))}; invoke(t18413, NM(16), SITE(11994), t18414, uint32_t(1)); }); }), Value(1.2), Value(0.9)}; invoke(t18411, NM(276), SITE(11995), t18412, uint32_t(3)); }); });
(void)({ const Value t18415 = B13_16166; ({ const Value t18416[] = {listed({listed({Value((-18.7)), Value(1.66)}), listed({Value((-18.5)), Value(1.72)}), listed({Value((-17.5)), Value(0.3)}), listed({Value((-17.1)), Value(0.22)}), listed({Value((-17.1)), Value(0.12)}), listed({Value((-17.6)), Value(0.16)})}), red_16170}; invoke(t18415, NM(307), SITE(11996), t18416, uint32_t(2)); }); });
(void)({ r_16168; undefined; });
return undefined;
}
// function 42020
static Sleeper g1268(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16328 = c[0]; 
Value o_16329 = ({ const Value t19351 = S37_16328; ({ const Value t19352[] = {TX(1110), TX(13)}; invoke(t19351, NM(1091), SITE(12494), t19352, uint32_t(2)); }); }); Value h4_16330 = ({ const Value t19353 = S37_16328; ({ const Value t19354[] = {TX(1335), o_16329, made(SHAPE(273), {({ const Value t19355 = S37_16328; ({ const Value t19356[] = {TX(1336), TX(1337), TX(1338)}; invoke(t19355, NM(1090), SITE(12495), t19356, uint32_t(3)); }); }), TX(1339)})}; invoke(t19353, NM(1092), SITE(12496), t19354, uint32_t(3)); }); });
(void)({ const double t19357 = (-1.6); set(h4_16330, NM(1107), Value(t19357), SITE(12497)); t19357; });
(void)(co_await Each{({ const Value t19358 = o_16329; ({ const Value t19359[] = {add(get(S37_16328, NM(7), SITE(12498)), Value(1.8)), get(S37_16328, NM(139), SITE(12499)), made(SHAPE(258), {Value(1.0)})}; invoke(t19358, NM(1089), SITE(12500), t19359, uint32_t(3)); }); })});
(void)({ const double t19360 = (-1.0); set(o_16329, NM(145), Value(t19360), SITE(12501)); t19360; });
Value b_16331 = ({ const Value t19361 = S37_16328; ({ const Value t19362[] = {TX(1340), add(get(S37_16328, NM(7), SITE(12502)), Value(0.9)), Value((num(get(S37_16328, NM(139), SITE(12503))) - 0.05))}; invoke(t19361, NM(719), SITE(12504), t19362, uint32_t(3)); }); });
(void)({ const Value t19363 = S37_16328; ({ const Value t19364[] = {TX(1341), Value((-22.0)), b_16331}; invoke(t19363, NM(1075), SITE(12505), t19364, uint32_t(3)); }); });
(void)({ const bool t19365 = true; set(h4_16330, NM(1094), Value(t19365), SITE(12506)); t19365; });
(void)(co_await Each{({ const Value t19366 = h4_16330; ({ const Value t19367[] = {Value((num(get(S37_16328, NM(7), SITE(12507))) - 0.35)), Value((num(get(S37_16328, NM(139), SITE(12508))) - 0.08)), made(SHAPE(258), {Value(0.7)})}; invoke(t19366, NM(1089), SITE(12509), t19367, uint32_t(3)); }); })});
(void)({ const double t19368 = 1.0; set(h4_16330, NM(145), Value(t19368), SITE(12510)); t19368; });
(void)({ const double t19369 = 1.0; set(h4_16330, NM(950), Value(t19369), SITE(12511)); t19369; });
(void)(co_await Each{({ const Value t19370 = o_16329; ({ const Value t19371[] = {TX(1113), ({ const Value t19372 = S37_16328; ({ const Value t19373[] = {Value(8.0), Value(14.0)}; invoke(t19372, NM(146), SITE(12512), t19373, uint32_t(2)); }); })}; invoke(t19370, NM(1093), SITE(12513), t19371, uint32_t(2)); }); })});
if (truthy(({ const Value t19374 = S37_16328; ({ const Value t19375[] = {Value(0.6)}; invoke(t19374, NM(254), SITE(12514), t19375, uint32_t(1)); }); }))) {
(void)({ const Value t19376 = S37_16328; ({ const Value t19377[] = {TX(1335), Value((-14.0)), h4_16330}; invoke(t19376, NM(1075), SITE(12515), t19377, uint32_t(3)); }); });
}
(void)({ const double t19378 = 0.0; set(h4_16330, NM(950), Value(t19378), SITE(12516)); t19378; });
if (truthy(({ const Value t19379 = S37_16328; ({ const Value t19380[] = {Value(0.5)}; invoke(t19379, NM(254), SITE(12517), t19380, uint32_t(1)); }); }))) {
{
Value p_16332 = ({ const Value t19381 = S37_16328; ({ const Value t19382[] = {TX(29), Value((num(get(h4_16330, NM(7), SITE(12518))) - 1.0)), get(S37_16328, NM(139), SITE(12519)), Value(160.0), made(SHAPE(274), {Value(2.2)})}; invoke(t19381, NM(1102), SITE(12520), t19382, uint32_t(5)); }); });
(void)({ p_16332; undefined; });
(void)({ const Value t19383 = S37_16328; ({ const Value t19384[] = {TX(1342), Value((-26.0)), h4_16330}; invoke(t19383, NM(1075), SITE(12521), t19384, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19385 = o_16329; ({ const Value t19386[] = {TX(1141), Value(2.0)}; invoke(t19385, NM(1093), SITE(12522), t19386, uint32_t(2)); }); })});
}
}
(void)({ const bool t19387 = true; set(b_16331, NM(1097), Value(t19387), SITE(12523)); t19387; });
(void)({ const bool t19388 = false; set(h4_16330, NM(1094), Value(t19388), SITE(12524)); t19388; });
(void)(co_await Each{({ const Value t19389 = o_16329; ({ const Value t19390[] = {Value(1.0), made(SHAPE(258), {Value(1.0)})}; invoke(t19389, NM(590), SITE(12525), t19390, uint32_t(2)); }); })});
co_return undefined;
}
Value w1268(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1268(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// when 42363
Value w1314(const Call& c) { (void)c;     Value N9_16428 = c[0]; 
return Value((less(get(N9_16428, NM(133), SITE(12982)), Value(5.4), 1) && less(get(N9_16428, NM(133), SITE(12983)), Value(7.5), 0)));
}
// function 42429
static Sleeper g1336(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16468 = c[0]; 
Value a2_16469 = ({ const Value t20216 = S37_16468; ({ const Value t20217[] = {TX(1035), TX(13)}; invoke(t20216, NM(1091), SITE(13100), t20217, uint32_t(2)); }); });
(void)({ const Value t20218 = TX(1394); set(a2_16469, NM(58), t20218, SITE(13101)); t20218; });
(void)(co_await Each{({ const Value t20219 = a2_16469; ({ const Value t20220[] = {get(S37_16468, NM(7), SITE(13102)), get(S37_16468, NM(139), SITE(13103))}; invoke(t20219, NM(1089), SITE(13104), t20220, uint32_t(2)); }); })});
(void)({ const double t20221 = 1.0; set(a2_16469, NM(145), Value(t20221), SITE(13105)); t20221; });
(void)({ const Value t20222 = S37_16468; ({ const Value t20223[] = {({ const Value t20224 = a2_16469; ({ const Value t20225[] = {TX(1026), Value(6.0), made(SHAPE(169), {TX(1394)})}; invoke(t20224, NM(1093), SITE(13106), t20225, uint32_t(3)); }); })}; invoke(t20222, NM(343), SITE(13107), t20223, uint32_t(1)); }); });
Value m3_16470 = ({ const Value t20226 = S37_16468; ({ const Value t20227[] = {TX(1395), null, made(SHAPE(283), {add(element(get(S37_16468, NM(348), SITE(13108)), 1.0), Value(1.0)), Value((num(get(S37_16468, NM(139), SITE(13109))) - 0.1)), Value((-1.0))})}; invoke(t20226, NM(1092), SITE(13110), t20227, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20228 = m3_16470; ({ const Value t20229[] = {add(get(S37_16468, NM(7), SITE(13111)), Value(1.0)), Value((num(get(S37_16468, NM(139), SITE(13112))) - 0.1)), made(SHAPE(258), {Value(2.6)})}; invoke(t20228, NM(1089), SITE(13113), t20229, uint32_t(3)); }); })});
(void)({ const Value t20230 = TX(935); set(m3_16470, NM(1114), t20230, SITE(13114)); t20230; });
(void)({ const Value t20231 = S37_16468; ({ const Value t20232[] = {TX(934), Value((-14.0)), m3_16470}; invoke(t20231, NM(1075), SITE(13115), t20232, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20233 = S37_16468; ({ const Value t20234[] = {Value(2.0)}; invoke(t20233, NM(1030), SITE(13116), t20234, uint32_t(1)); }); })});
(void)({ const Value t20235 = TX(1395); set(m3_16470, NM(1114), t20235, SITE(13117)); t20235; });
(void)(co_await Each{({ const Value t20236 = m3_16470; ({ const Value t20237[] = {add(get(S37_16468, NM(7), SITE(13118)), Value(0.3)), Value((num(get(S37_16468, NM(139), SITE(13119))) - 0.1)), made(SHAPE(258), {Value(3.0)})}; invoke(t20236, NM(1089), SITE(13120), t20237, uint32_t(3)); }); })});
(void)({ const Value t20238 = ({ 0.0; undefined; }); set(a2_16469, NM(58), t20238, SITE(13121)); t20238; });
(void)({ const Value t20239 = S37_16468; ({ const Value t20240[] = {TX(1344), Value((-14.0)), a2_16469}; invoke(t20239, NM(1075), SITE(13122), t20240, uint32_t(3)); }); });
(void)({ const Value t20241 = S37_16468; ({ const Value t20242[] = {({ const Value t20243 = a2_16469; ({ const Value t20244[] = {TX(1286), Value(2.0)}; invoke(t20243, NM(1093), SITE(13123), t20244, uint32_t(2)); }); })}; invoke(t20241, NM(343), SITE(13124), t20242, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20245 = m3_16470; ({ const Value t20246[] = {add(get(S37_16468, NM(7), SITE(13125)), Value(3.4)), Value((num(get(S37_16468, NM(139), SITE(13126))) - 0.1)), made(SHAPE(258), {Value(3.4)})}; invoke(t20245, NM(1089), SITE(13127), t20246, uint32_t(3)); }); })});
(void)({ const Value t20247 = TX(935); set(m3_16470, NM(1114), t20247, SITE(13128)); t20247; });
(void)({ const double t20248 = 1.0; set(m3_16470, NM(950), Value(t20248), SITE(13129)); t20248; });
(void)(co_await Each{({ const Value t20249 = S37_16468; ({ const Value t20250[] = {({ const Value t20251 = S37_16468; ({ const Value t20252[] = {Value(4.0), Value(8.0)}; invoke(t20251, NM(146), SITE(13130), t20252, uint32_t(2)); }); })}; invoke(t20249, NM(1030), SITE(13131), t20250, uint32_t(1)); }); })});
(void)({ const double t20253 = 0.0; set(m3_16470, NM(950), Value(t20253), SITE(13132)); t20253; });
(void)(co_await Each{({ const Value t20254 = a2_16469; ({ const Value t20255[] = {TX(1083), Value(2.4)}; invoke(t20254, NM(1093), SITE(13133), t20255, uint32_t(2)); }); })});
(void)({ const Value t20256 = TX(1395); set(m3_16470, NM(1114), t20256, SITE(13134)); t20256; });
(void)({ const Value t20257 = S37_16468; ({ const Value t20258[] = {({ const Value t20259 = Value(function(w1337, "", 0, {m3_16470, S37_16468}, 0)); call(t20259, undefined, nullptr, uint32_t(0)); })}; invoke(t20257, NM(343), SITE(13135), t20258, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20260 = a2_16469; ({ const Value t20261[] = {Value((-1.0))}; invoke(t20260, NM(590), SITE(13136), t20261, uint32_t(1)); }); })});
co_return undefined;
}
Value w1336(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1336(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42529
Value w1351(const Call& c) { (void)c;   const Value S37_16494 = c.fn->held_()[0];  Value d_16501 = c[0]; 
return ({ const Value t20432 = Value(function(w1352, "", 0, {d_16501, S37_16494}, 0)); call(t20432, undefined, nullptr, uint32_t(0)); });
}
// function 43261
static Sleeper g1453(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_16735 = c.fn->held_()[0]; const Value S37_16730 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t22110 = o_16735; ({ const Value t22111[] = {add(get(S37_16730, NM(7), SITE(14360)), Value(2.0)), get(S37_16730, NM(139), SITE(14361))}; invoke(t22110, NM(1089), SITE(14362), t22111, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22112 = o_16735; ({ const Value t22113[] = {TX(1113), Value(2.0)}; invoke(t22112, NM(1093), SITE(14363), t22113, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22114 = o_16735; invoke(t22114, NM(590), SITE(14364), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1453(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1453(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43631
static Sleeper g1492(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16824 = c[0]; 
Value w_16825 = ({ const Value t22821 = S37_16824; ({ const Value t22822[] = {TX(1022), TX(13)}; invoke(t22821, NM(1091), SITE(14855), t22822, uint32_t(2)); }); }); Value t_16826 = ({ const Value t22823 = S37_16824; ({ const Value t22824[] = {({ Obj* t22825 = object(2); copyInto(t22825, ({ const Value t22826 = S37_16824; ({ const Value t22827[] = {TX(1494)}; invoke(t22826, NM(731), SITE(14856), t22827, uint32_t(1)); }); })); t22825->put(NM(854), Value(0.0)); Value{t22825}; }), TX(9)}; invoke(t22823, NM(1091), SITE(14857), t22824, uint32_t(2)); }); });
(void)({ const double t22828 = 1.0; set(w_16825, NM(167), Value(t22828), SITE(14858)); t22828; });
(void)(co_await Each{({ const Value t22829 = S37_16824; ({ const Value t22830[] = {({ const Value t22831 = w_16825; ({ const Value t22832[] = {get(S37_16824, NM(7), SITE(14859)), get(S37_16824, NM(139), SITE(14860))}; invoke(t22831, NM(1089), SITE(14861), t22832, uint32_t(2)); }); }), ({ const Value t22833 = t_16826; ({ const Value t22834[] = {add(get(S37_16824, NM(7), SITE(14862)), Value(1.2)), get(S37_16824, NM(139), SITE(14863))}; invoke(t22833, NM(1089), SITE(14864), t22834, uint32_t(2)); }); })}; invoke(t22829, NM(300), SITE(14865), t22830, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22835 = t_16826; ({ const Value t22836[] = {add(get(S37_16824, NM(7), SITE(14866)), Value(0.5)), get(S37_16824, NM(139), SITE(14867)), made(SHAPE(269), {Value(true)})}; invoke(t22835, NM(1089), SITE(14868), t22836, uint32_t(3)); }); })});
(void)({ const Value t22837 = S37_16824; ({ const Value t22838[] = {TX(1344), Value((-10.0)), w_16825}; invoke(t22837, NM(1075), SITE(14869), t22838, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22839 = S37_16824; ({ const Value t22840[] = {({ const Value t22841 = t_16826; ({ const Value t22842[] = {TX(1287), Value(1.6), made(SHAPE(260), {Value((-1.0))})}; invoke(t22841, NM(1093), SITE(14870), t22842, uint32_t(3)); }); }), ({ const Value t22843 = w_16825; ({ const Value t22844[] = {TX(1287), Value(1.6), made(SHAPE(260), {Value(1.0)})}; invoke(t22843, NM(1093), SITE(14871), t22844, uint32_t(3)); }); })}; invoke(t22839, NM(300), SITE(14872), t22840, uint32_t(2)); }); })});
if (truthy(({ const Value t22845 = S37_16824; ({ const Value t22846[] = {Value(0.55)}; invoke(t22845, NM(254), SITE(14873), t22846, uint32_t(1)); }); }))) {
{
(void)({ const Value t22847 = S37_16824; ({ const Value t22848[] = {TX(1342), Value((-12.0)), w_16825}; invoke(t22847, NM(1075), SITE(14874), t22848, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22849 = S37_16824; ({ const Value t22850[] = {({ const Value t22851 = w_16825; ({ const Value t22852[] = {TX(1505), Value(1.0), made(SHAPE(260), {Value(1.0)})}; invoke(t22851, NM(1093), SITE(14875), t22852, uint32_t(3)); }); }), ({ const Value t22853 = t_16826; ({ const Value t22854[] = {TX(1286), Value(1.0)}; invoke(t22853, NM(1093), SITE(14876), t22854, uint32_t(2)); }); })}; invoke(t22849, NM(300), SITE(14877), t22850, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22855 = S37_16824; ({ const Value t22856[] = {({ const Value t22857 = w_16825; ({ const Value t22858[] = {TX(1505), Value(1.2), made(SHAPE(260), {Value(1.0)})}; invoke(t22857, NM(1093), SITE(14878), t22858, uint32_t(3)); }); }), ({ const Value t22859 = t_16826; ({ const Value t22860[] = {TX(1363), Value(1.6)}; invoke(t22859, NM(1093), SITE(14879), t22860, uint32_t(2)); }); })}; invoke(t22855, NM(300), SITE(14880), t22856, uint32_t(2)); }); })});
(void)({ const Value t22861 = S37_16824; ({ const Value t22862[] = {({ const Value t22863 = t_16826; ({ const Value t22864[] = {Value(1.0), made(SHAPE(269), {Value(true)})}; invoke(t22863, NM(590), SITE(14881), t22864, uint32_t(2)); }); })}; invoke(t22861, NM(343), SITE(14882), t22862, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22865 = w_16825; ({ const Value t22866[] = {TX(1037), Value(2.0)}; invoke(t22865, NM(1093), SITE(14883), t22866, uint32_t(2)); }); })});
(void)({ const Value t22867 = S37_16824; ({ const Value t22868[] = {TX(1323), Value((-14.0)), w_16825}; invoke(t22867, NM(1075), SITE(14884), t22868, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22869 = w_16825; ({ const Value t22870[] = {TX(1113), Value(3.0)}; invoke(t22869, NM(1093), SITE(14885), t22870, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22871 = w_16825; ({ const Value t22872[] = {Value(1.0)}; invoke(t22871, NM(590), SITE(14886), t22872, uint32_t(1)); }); })});
}
} else {
{
(void)({ const double t22873 = 0.0; set(w_16825, NM(167), Value(t22873), SITE(14887)); t22873; });
(void)({ const double t22874 = 1.0; set(t_16826, NM(167), Value(t22874), SITE(14888)); t22874; });
Value h4_16827 = ({ const Value t22875 = S37_16824; ({ const Value t22876[] = {({ const Value t22877 = S37_16824; ({ const Value t22878[] = {TX(1302), TX(1023), TX(1110), TX(1069)}; invoke(t22877, NM(1090), SITE(14889), t22878, uint32_t(4)); }); }), TX(9), get(S37_16824, NM(139), SITE(14890))}; invoke(t22875, NM(1091), SITE(14891), t22876, uint32_t(3)); }); }); Value d_16828 = ({ const Value t22884 = ({ const Value t22879 = S37_16824; ({ const Value t22880[] = {Value(0.5)}; invoke(t22879, NM(254), SITE(14892), t22880, uint32_t(1)); }); }); !truthy(t22884) ? t22884 : ({ const Value t22881 = S37_16824; ({ const Value t22882[] = {({ const Value t22883[] = {S37_16824}; call(G.breed_1610, undefined, t22883, uint32_t(1)); }), h4_16827}; invoke(t22881, NM(1092), SITE(14893), t22882, uint32_t(2)); }); }); });
(void)(co_await Each{({ const Value t22885 = S37_16824; ({ const Value t22886[] = {({ const Value t22887 = t_16826; ({ const Value t22888[] = {Value((num(element(get(S37_16824, NM(348), SITE(14894)), 1.0)) - 1.0)), get(S37_16824, NM(139), SITE(14895)), made(SHAPE(269), {Value(true)})}; invoke(t22887, NM(1089), SITE(14896), t22888, uint32_t(3)); }); }), ({ const Value t22889 = h4_16827; ({ const Value t22890[] = {Value((num(element(get(S37_16824, NM(348), SITE(14897)), 1.0)) - 2.4)), get(S37_16824, NM(139), SITE(14898))}; invoke(t22889, NM(1089), SITE(14899), t22890, uint32_t(2)); }); })}; invoke(t22885, NM(300), SITE(14900), t22886, uint32_t(2)); }); })});
if (truthy(d_16828)) {
{
(void)({ const bool t22892 = ({ const bool t22891 = true; set(d_16828, NM(508), Value(t22891), SITE(14901)); t22891; }); set(d_16828, NM(1094), Value(t22892), SITE(14902)); t22892; });
(void)({ const Value t22893[] = {S37_16824, d_16828, Value((-8.0))}; call(G.bark_1611, undefined, t22893, uint32_t(3)); });
}
}
(void)({ const Value t22894 = S37_16824; ({ const Value t22895[] = {TX(1410), Value((-8.0)), h4_16827}; invoke(t22894, NM(1075), SITE(14903), t22895, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22896 = S37_16824; ({ const Value t22897[] = {({ const Value t22898 = t_16826; ({ const Value t22899[] = {TX(1363), Value(2.0)}; invoke(t22898, NM(1093), SITE(14904), t22899, uint32_t(2)); }); }), ({ const Value t22900 = h4_16827; ({ const Value t22901[] = {TX(1113), Value(2.0)}; invoke(t22900, NM(1093), SITE(14905), t22901, uint32_t(2)); }); })}; invoke(t22896, NM(300), SITE(14906), t22897, uint32_t(2)); }); })});
(void)({ const double t22902 = 0.0; set(t_16826, NM(167), Value(t22902), SITE(14907)); t22902; });
(void)({ const double t22903 = 1.0; set(h4_16827, NM(167), Value(t22903), SITE(14908)); t22903; });
(void)({ const Value t22904 = S37_16824; ({ const Value t22905[] = {({ const Value t22906 = t_16826; ({ const Value t22907[] = {Value(1.0), made(SHAPE(269), {Value(true)})}; invoke(t22906, NM(590), SITE(14909), t22907, uint32_t(2)); }); })}; invoke(t22904, NM(343), SITE(14910), t22905, uint32_t(1)); }); });
if (truthy(d_16828)) {
(void)({ const bool t22909 = ({ const bool t22908 = false; set(d_16828, NM(508), Value(t22908), SITE(14911)); t22908; }); set(d_16828, NM(1094), Value(t22909), SITE(14912)); t22909; });
}
(void)(co_await Each{({ const Value t22910 = h4_16827; ({ const Value t22911[] = {add(get(S37_16824, NM(7), SITE(14913)), Value(0.8)), get(S37_16824, NM(139), SITE(14914))}; invoke(t22910, NM(1089), SITE(14915), t22911, uint32_t(2)); }); })});
(void)({ const double t22912 = 0.0; set(h4_16827, NM(167), Value(t22912), SITE(14916)); t22912; });
(void)({ const double t22913 = 1.0; set(w_16825, NM(167), Value(t22913), SITE(14917)); t22913; });
(void)(co_await Each{({ const Value t22914 = S37_16824; ({ const Value t22915[] = {({ const Value t22916 = w_16825; ({ const Value t22917[] = {TX(1473), Value(3.0), made(SHAPE(260), {Value(1.0)})}; invoke(t22916, NM(1093), SITE(14918), t22917, uint32_t(3)); }); }), ({ const Value t22918 = h4_16827; ({ const Value t22919[] = {TX(1473), Value(3.0), made(SHAPE(260), {Value((-1.0))})}; invoke(t22918, NM(1093), SITE(14919), t22919, uint32_t(3)); }); })}; invoke(t22914, NM(300), SITE(14920), t22915, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22920 = S37_16824; ({ const Value t22921[] = {({ const Value t22922 = w_16825; ({ const Value t22923[] = {Value((-1.0))}; invoke(t22922, NM(590), SITE(14921), t22923, uint32_t(1)); }); }), ({ const Value t22924 = h4_16827; ({ const Value t22925[] = {Value(1.0)}; invoke(t22924, NM(590), SITE(14922), t22925, uint32_t(1)); }); })}; invoke(t22920, NM(300), SITE(14923), t22921, uint32_t(2)); }); })});
}
}
co_return undefined;
}
Value w1492(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1492(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43785
static Sleeper g1507(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_16858 = c.fn->held_()[0]; const Value S37_16846 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t23193 = b_16858; ({ const Value t23194[] = {Value((num(element(get(S37_16846, NM(348), SITE(15123)), 0.0)) - 3.0)), get(b_16858, NM(139), SITE(15124)), made(SHAPE(258), {Value(4.0)})}; invoke(t23193, NM(1089), SITE(15125), t23194, uint32_t(3)); }); })});
(void)({ const bool t23195 = true; set(b_16858, NM(1097), Value(t23195), SITE(15126)); t23195; });
co_return undefined;
}
Value w1507(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1507(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44384
Value w1581(const Call& c) { (void)c;     Value a2_17031 = c[0]; 
return ({ const Value t24319 = a2_17031; ({ const Value t24320[] = {Value((-1.0))}; invoke(t24319, NM(590), SITE(15855), t24320, uint32_t(1)); }); });
}
// function 44543
Value w1604(const Call& c) { (void)c;   const Value S37_17081 = c.fn->held_()[0];  Value a2_17091 = c[0]; Value i_17092 = c[1]; 
return ({ const Value t24713 = a2_17091; ({ const Value t24714[] = {Value(({ double t24715 = (num(get(S37_17081, NM(7), SITE(16104))) - 0.9); (t24715 + (num(i_17092) * 1.8)); })), get(S37_17081, NM(139), SITE(16105))}; invoke(t24713, NM(1089), SITE(16106), t24714, uint32_t(2)); }); });
}
// function 45169
Value w1676(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_17306 = c.fn->held_()[0];  Value a2_17313 = c[0]; 
return ({ const Value t26123[] = {S37_17306, a2_17313, add(get(a2_17313, NM(7), SITE(17008)), Value(0.1)), Value(0.8)}; call(G.leap_7128, undefined, t26123, uint32_t(4)); });
}
// bound 46643
static Sleeper g1700(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_17430 = c[0]; Value a2_17431 = c[1]; Value x_17432 = c[2]; Value t26890 = c[3]; if (t26890.undef()) t26890 = Value(0.34); Value high4_17433 = t26890; 
double d_17434 = (less(x_17432, get(a2_17431, NM(7), SITE(17530)), 1) ? 1.0 : (-1.0));
(void)({ const double t26891 = d_17434; set(a2_17431, NM(145), Value(t26891), SITE(17531)); t26891; });
while ((((num(x_17432) - num(get(a2_17431, NM(7), SITE(17532)))) * d_17434) > 0.05)) {
{
{ double n3_17439 = 0.0;
for (; truthy(({ const bool t26896 = (n3_17439 < 600.0); !t26896 ? Value(t26896) : ({ const Value t26893 = get(S37_17430, NM(1044), SITE(17533)); ({ const Value t26894[] = {({ Value t26895 = get(a2_17431, NM(7), SITE(17534)); add(t26895, Value((d_17434 * Jmin(1.8, (std::fabs((num(x_17432) - num(get(a2_17431, NM(7), SITE(17535))))) + 0.3))))); }), get(a2_17431, NM(139), SITE(17536)), get(a2_17431, NM(7), SITE(17537)), get(a2_17431, NM(139), SITE(17538))}; invoke(t26893, NM(1109), SITE(17539), t26894, uint32_t(4)); }); }); })); (n3_17439 = (n3_17439 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_17435 = 0.0;
Value x02_17436 = get(a2_17431, NM(7), SITE(17540)); double w_17437 = Jmin(1.5, std::fabs((num(x_17432) - num(x02_17436)))); double T6_17438 = (2.0 * std::sqrt(((2.0 * num(high4_17433)) / 1.62)));
(void)({ const Value t26897 = TX(1308); set(a2_17431, NM(144), t26897, SITE(17541)); t26897; });
while ((t_17435 < 1.0)) {
{
(void)(t_17435 = Jmin(1.0, ({ double t26898 = t_17435; (t26898 + (num((co_await Rest{undefined})) / T6_17438)); })));
(void)({ const Value t26899 = add(x02_17436, Value(((d_17434 * w_17437) * t_17435))); set(a2_17431, NM(7), t26899, SITE(17542)); t26899; });
(void)({ const double t26902 = ({ double t26901 = ({ double t26900 = (4.0 * num(high4_17433)); (t26900 * t_17435); }); (t26901 * (1.0 - t_17435)); }); set(a2_17431, NM(614), Value(t26902), SITE(17543)); t26902; });
}
}
(void)({ const double t26903 = 0.0; set(a2_17431, NM(614), Value(t26903), SITE(17544)); t26903; });
(void)({ const Value t26904 = TX(70); set(a2_17431, NM(144), t26904, SITE(17545)); t26904; });
(void)(co_await Each{({ const Value t26905 = S37_17430; ({ const Value t26906[] = {Value(0.16)}; invoke(t26905, NM(1030), SITE(17546), t26906, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1700(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1700(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// beside2 47191
Value f1788(Value L5_17690, Value a2_17691, Value x_17692, Value z_17693, Value sit2_17694) { Globals& G = *now_; if (missing(sit2_17694)) sit2_17694 = Value(false); 
const Value t28022 = listOf(({ const Value t28021 = f1774(a2_17691); truthy(t28021) ? t28021 : listed({Value(0.2), Value(0.15)}); })); Value w_17695 = element(t28022, 0.0); Value d_17696 = element(t28022, 1.0);
Value first4_17698 = f1789(x_17692, z_17693, L5_17690, a2_17691, sit2_17694, w_17695, d_17696);
if (!truthy(first4_17698)) {
return listed({x_17692, z_17693});
}
if ((equal(get(first4_17698, NM(65), SITE(18288)), TX(1683)) && !truthy(get(a2_17691, NM(1114), SITE(18289))))) {
return listed({x_17692, z_17693});
}
Value P15_17699 = get(L5_17690, NM(1098), SITE(18290)); double top3_17700 = (equal(get(P15_17699, NM(57), SITE(18291)), TX(42)) ? 27.8 : 24.2); double away3_17701 = ({ const double t28023 = Jsign((num(get(a2_17691, NM(7), SITE(18292))) - num(x_17692))); truthy(t28023) ? t28023 : 1.0; });
if (equal(get(first4_17698, NM(65), SITE(18293)), TX(1010))) {
return f1788(L5_17690, a2_17691, x_17692, Value(24.45), sit2_17694);
}
for (Walk t28024(listed({Value(0.3), Value(0.5), Value(0.7), Value(0.95), Value(1.2), Value(1.5), Value(1.9), Value(2.4)})); t28024.next();) { Value r_17705 = t28024.now();
for (Walk t28025(listed({listed({Value(away3_17701), Value(0.0)}), listed({Value((-away3_17701)), Value(0.0)}), listed({Value((away3_17701 * 0.7)), Value((-0.45))}), listed({Value(((-away3_17701) * 0.7)), Value((-0.45))}), listed({Value((away3_17701 * 0.7)), Value(0.4)}), listed({Value(((-away3_17701) * 0.7)), Value(0.4)}), listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(0.5)})})); t28025.next();) { const Value t28026 = listOf(t28025.now()); Value u_17706 = element(t28026, 0.0); Value v_17707 = element(t28026, 1.0);
{
Value X_17708 = add(x_17692, Value((num(u_17706) * num(r_17705)))); Value Z6_17709 = add(z_17693, Value((num(v_17707) * num(r_17705))));
if ((less(Z6_17709, ({ const Value t28027[] = {Value(top3_17700), z_17693}; call(G.max7_1628, undefined, t28027, uint32_t(2)); }), 1) || less(Z6_17709, Value(9.7), 0))) {
continue;
}
if ((((!truthy(f1789(X_17708, Z6_17709, L5_17690, a2_17691, sit2_17694, w_17695, d_17696)) && !truthy(({ const Value t28028 = L5_17690; ({ const Value t28029[] = {X_17708, Z6_17709, X_17708, add(Z6_17709, Value(9.0))}; invoke(t28028, NM(1109), SITE(18294), t28029, uint32_t(4)); }); }))) && !truthy(({ const Value t28030 = L5_17690; ({ const Value t28031[] = {X_17708, Z6_17709}; invoke(t28030, NM(1150), SITE(18295), t28031, uint32_t(2)); }); }))) && !truthy(({ const Value t28032[] = {L5_17690, X_17708, Z6_17709}; call(G.ours_1641, undefined, t28032, uint32_t(3)); })))) {
return listed({X_17708, Z6_17709});
}
}
}
}
return listed({x_17692, z_17693});
}
// wall6 47266
Value f1795(Value x_17761, Value z_17762, Value R5_17734, Value L5_17710) { Globals& G = *now_; 
return ({ const Value t28162 = ({ const Value t28160 = ({ const Value t28159 = ({ const Value t28158 = R5_17734; !truthy(t28158) ? t28158 : Value(less(z_17762, Value(24.42), 1)); }); !truthy(t28159) ? t28159 : Value(less(x_17761, add(get(R5_17734, NM(126), SITE(18382)), Value(0.05)), 1)); }); !truthy(t28160) ? t28160 : Value(less(x_17761, Value((num(get(R5_17734, NM(127), SITE(18383))) - 0.05)), 0)); }); !truthy(t28162) ? t28162 : Value(less(({ const Value t28161[] = {Value((num(x_17761) - num(get(get(L5_17710, NM(1098), SITE(18384)), NM(1034), SITE(18385)))))}; call(G.abs6_1626, undefined, t28161, uint32_t(1)); }), Value(0.9), 1)); });
}
// shines 50307
Value f1833(Value col2_18036, Value mixc17_18019, Value L5_18020, double g_18013) { 
return ({ const Value t28994[] = {({ const Value t28995 = L5_18020; ({ const Value t28996[] = {col2_18036}; invoke(t28995, NM(297), SITE(19247), t28996, uint32_t(1)); }); }), ({ const Value t28997[] = {col2_18036, listed({Value(5.0), Value(7.0), Value(8.0)}), Value(((0.4 * num(get(L5_18020, NM(352), SITE(19248)))) * (1.0 - Jmin(1.0, g_18013))))}; call(mixc17_18019, undefined, t28997, uint32_t(3)); }), Value(Jmax(num(get(L5_18020, NM(352), SITE(19249))), Jmin(1.0, g_18013)))}; call(mixc17_18019, undefined, t28994, uint32_t(3)); });
}
Value w1833(const Call& c) { (void)c; const Value mixc17_18019 = c.fn->held_()[0]; const Value L5_18020 = c.fn->held_()[1]; const double g_18013 = num(c.fn->held_()[2]); return Value(f1833(c[0], mixc17_18019, L5_18020, g_18013)); }
// rays 51936
Value f1860(Value K2_18494, Value H6_18495) { Globals& G = *now_; 
const Value t29678 = K2_18494; needObject(t29678); Value c2_18496 = get(t29678, NM(160), SITE(19454)); Value L5_18497 = get(t29678, NM(192), SITE(19455)); Value box11_18498 = get(t29678, NM(113), SITE(19456)); Value right2_18499 = get(t29678, NM(327), SITE(19457)); Value yh_18500 = get(t29678, NM(814), SITE(19458)); Value f3_18501 = get(t29678, NM(202), SITE(19459)); Value here3_18502 = get(t29678, NM(151), SITE(19460)); Value world_18503 = get(t29678, NM(150), SITE(19461)); Value st6_18504 = get(t29678, NM(152), SITE(19462)); Value s2_18505 = get(t29678, NM(78), SITE(19463)); Value a2_18506 = ({ Value t29680; t29680 = ({ const Value t29681 = get(H6_18495, NM(121), SITE(19464)); if (t29681.none()) goto L29679; get(t29681, NM(126), SITE(19465)); }); L29679: t29680; });
(void)({ const Value t29682 = null; set(H6_18495, NM(853), t29682, SITE(19466)); t29682; });
if ((!truthy(a2_18506) || !truthy(call(G.DOM7_1783, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
Value lid6_18507 = ({ const Value t29683[] = {({ Value t29685 = ({ Value t29684 = get(a2_18506, NM(1207), SITE(19467)); add(t29684, get(a2_18506, NM(725), SITE(19468))); }); add(t29685, Value((0.6 * num(get(a2_18506, NM(1208), SITE(19469)))))); })}; call(G.clamp4_260, undefined, t29683, uint32_t(1)); }); Value cl_18508 = get(here3_18502, NM(207), SITE(19470)); Value el2_18509 = get(L5_18497, NM(350), SITE(19471));
double on13_18510 = ({ double t29706 = ({ double t29703 = ({ double t29700 = ({ double t29698 = ({ double t29697 = ({ double t29695 = ({ double t29693 = ({ double t29692 = ({ Value t29688 = ({ const Value t29686[] = {cl_18508, Value(0.28), Value(0.55)}; call(G.ease_263, undefined, t29686, uint32_t(3)); }); (num(t29688) * (1.0 - num(({ const Value t29687[] = {cl_18508, Value(0.9), Value(1.0)}; call(G.ease_263, undefined, t29687, uint32_t(3)); })))); }); (t29692 * num(({ const Value t29689[] = {({ const Value t29690[] = {get(world_18503, NM(137), SITE(19472)), Value(881.0), Value(({ double t29691 = (num(get(st6_18504, NM(153), SITE(19473))) * 0.8); (t29691 + (num(s2_18505) / 40000.0)); }))}; call(G.noise_265, undefined, t29690, uint32_t(3)); }), Value((-0.22)), Value(0.25)}; call(G.ease_263, undefined, t29689, uint32_t(3)); }))); }); Jmax(t29693, (num(lid6_18507) * 0.95)); }); (t29695 * num(({ const Value t29694[] = {el2_18509, Value((-0.6)), Value(3.0)}; call(G.ease_263, undefined, t29694, uint32_t(3)); }))); }); (t29697 * (1.0 - num(({ const Value t29696[] = {el2_18509, Value(34.0), Value(52.0)}; call(G.ease_263, undefined, t29696, uint32_t(3)); })))); }); (t29698 * (1.0 - num(get(L5_18497, NM(1209), SITE(19474))))); }); (t29700 * (1.0 - (0.75 * num(({ const Value t29699 = get(here3_18502, NM(134), SITE(19475)); truthy(t29699) ? t29699 : Value(0.0); }))))); }); (t29703 * (1.0 - num(({ const Value t29701[] = {({ const Value t29702 = get(here3_18502, NM(210), SITE(19476)); truthy(t29702) ? t29702 : Value(0.0); }), Value(0.1), Value(0.45)}; call(G.ease_263, undefined, t29701, uint32_t(3)); })))); }); (t29706 * (truthy(get(({ const Value t29705 = ({ Value t29704 = get(get(world_18503, NM(79), SITE(19477)), NM(435), SITE(19478)); element(t29704, get(here3_18502, NM(404), SITE(19479))); }); truthy(t29705) ? t29705 : Value(object()); }), NM(518), SITE(19480))) ? 0.6 : 1.0)); });
if (((on13_18510 < 0.02) || ((num(yh_18500) - num(get(box11_18498, NM(8), SITE(19481)))) < 20.0))) {
return undefined;
}
Value P15_18511 = ({ const Value t29707[] = {K2_18494}; call(G.place2_1782, undefined, t29707, uint32_t(1)); });
if (less(get(P15_18511, NM(218), SITE(19482)), Value(0.0), 2)) {
return undefined;
}
double w_18512 = (num(right2_18499) - num(get(box11_18498, NM(7), SITE(19483)))); double h4_18513 = (num(yh_18500) - num(get(box11_18498, NM(8), SITE(19484)))); double kx2_18514 = (G.GW_1774 / w_18512); double ky2_18515 = (G.GH_1775 / h4_18513); Value q2_18516 = ({ const Value t29709 = H6_18495; Value t29708 = get(t29709, NM(1210), SITE(19485)); if (!truthy(t29708)) { t29708 = made(SHAPE(367), {({ const Value t29710[] = {Value(({ double t29711 = G.GW_1774; (t29711 * G.GH_1775); }))}; construct(global(NM(549), SITE(19487)), t29710, uint32_t(1)); }), ({ const Value t29712[] = {Value(({ double t29713 = G.GW_1774; (t29713 * G.GH_1775); }))}; construct(global(NM(549), SITE(19488)), t29712, uint32_t(1)); }), ({ const Value t29714[] = {Value(({ double t29715 = G.GW_1774; (t29715 * G.GH_1775); }))}; construct(global(NM(549), SITE(19489)), t29714, uint32_t(1)); }), ({ const Value t29716[] = {Value(({ double t29717 = G.GW_1774; (t29717 * G.GH_1775); }))}; construct(global(NM(549), SITE(19490)), t29716, uint32_t(1)); }), Value((-9.0)), Value((-99.0)), Value(0.0), Value(0.0)}); set(t29709, NM(1210), t29708, SITE(19486)); } t29708; });
if (!truthy(get(q2_18516, NM(866), SITE(19491)))) {
{
(void)({ const Value t29718 = ({ double t29722 = G.GW_1774; f1858(Value(t29722), Value(G.GH_1775), undefined, undefined); }); const Value t29719 = t29718; needObject(t29719); ({ const Value t29720 = get(t29719, NM(866), SITE(19492)); set(q2_18516, NM(866), t29720, SITE(19493)); t29720; }); ({ const Value t29721 = get(t29719, NM(266), SITE(19494)); set(q2_18516, NM(266), t29721, SITE(19495)); t29721; }); t29718; });
(void)({ const Value t29728 = ({ Value t29724; t29724 = ({ const Value t29725 = get(q2_18516, NM(266), SITE(19496)); const Value t29726 = get(t29725, NM(829), SITE(19497)); if (t29726.none()) goto L29723; ({ const Value t29727[] = {Value(G.GW_1774), Value(G.GH_1775)}; call(t29726, t29725, t29727, uint32_t(2)); }); }); L29723: t29724; }); set(q2_18516, NM(1211), t29728, SITE(19498)); t29728; });
(void)({ const Value t29729 = ({ double t29733 = G.PW_1776; f1858(Value(t29733), Value(G.PH_1777), undefined, undefined); }); const Value t29730 = t29729; needObject(t29730); ({ const Value t29731 = get(t29730, NM(866), SITE(19499)); set(q2_18516, NM(497), t29731, SITE(19500)); t29731; }); ({ const Value t29732 = get(t29730, NM(266), SITE(19501)); set(q2_18516, NM(1212), t29732, SITE(19502)); t29732; }); t29729; });
(void)({ const Value t29739 = ({ Value t29735; t29735 = ({ const Value t29736 = get(q2_18516, NM(1212), SITE(19503)); const Value t29737 = get(t29736, NM(829), SITE(19504)); if (t29737.none()) goto L29734; ({ const Value t29738[] = {Value(G.PW_1776), Value(G.PH_1777)}; call(t29737, t29736, t29738, uint32_t(2)); }); }); L29734: t29735; }); set(q2_18516, NM(1213), t29739, SITE(19505)); t29739; });
}
}
if (!truthy(({ Value t29741; t29741 = ({ const Value t29742 = get(q2_18516, NM(1211), SITE(19506)); if (t29742.none()) goto L29740; get(t29742, NM(596), SITE(19507)); }); L29740: t29741; }))) {
return undefined;
}
if (truthy(({ const bool t29745 = ({ double t29744 = ({ Value t29743 = get(H6_18495, NM(146), SITE(19508)); (num(t29743) - num(get(q2_18516, NM(146), SITE(19509)))); }); (t29744 >= G.EVERY3_1779); }); t29745 ? Value(t29745) : get(get(H6_18495, NM(1214), SITE(19510)), NM(1117), SITE(19511)); }))) {
{
double dt_18518 = ({ Value t29746 = get(K2_18494, NM(154), SITE(19512)); (num(t29746) - num(get(q2_18516, NM(154), SITE(19513)))); }); Value whole3_18519 = ({ const bool t29747 = (!((dt_18518 >= 0.0) && (dt_18518 < 4.0)) || (std::fabs((num(s2_18505) - num(get(q2_18516, NM(78), SITE(19514))))) > ((60.0 * dt_18518) + 200.0))); t29747 ? Value(t29747) : get(get(H6_18495, NM(1214), SITE(19515)), NM(1117), SITE(19516)); }); double flow2_18520 = (truthy(whole3_18519) ? 1.0 : (1.0 - std::exp(((-dt_18518) / G.CALM3_1780))));
(void)({ const Value t29748 = get(K2_18494, NM(154), SITE(19517)); set(q2_18516, NM(154), t29748, SITE(19518)); t29748; });
(void)({ const Value t29749 = s2_18505; set(q2_18516, NM(78), t29749, SITE(19519)); t29749; });
(void)({ const Value t29750 = listed({get(P15_18511, NM(114), SITE(19520)), get(P15_18511, NM(271), SITE(19521)), Value(h4_18513)}); set(q2_18516, NM(292), t29750, SITE(19522)); t29750; });
(void)({ const Value t29751 = get(H6_18495, NM(146), SITE(19523)); set(q2_18516, NM(146), t29751, SITE(19524)); t29751; });
const Value t29752 = q2_18516; needObject(t29752); Value T6_18521 = get(t29752, NM(571), SITE(19525)); Value B13_18522 = get(t29752, NM(684), SITE(19526)); Value R5_18523 = get(t29752, NM(121), SITE(19527)); Value S37_18524 = get(t29752, NM(804), SITE(19528));
(void)({ const Value t29753 = T6_18521; ({ const Value t29754[] = {Value(1.0)}; invoke(t29753, NM(182), SITE(19529), t29754, uint32_t(1)); }); });
for (Walk t29755(get(H6_18495, NM(745), SITE(19530))); t29755.next();) { const Value t29756 = listOf(t29755.now()); Value e_18542 = element(t29756, 0.0); Value x_18543 = element(t29756, 1.0); Value y_18544 = element(t29756, 2.0); Value W9_18545 = element(t29756, 3.0); Value t_18546 = element(t29756, 4.0); Value al_18547 = element(t29756, 5.0);
{
Value m3_18548 = get(e_18542, NM(126), SITE(19531));
if (!truthy(m3_18548)) {
continue;
}
double i0_18549 = Jmax(0.0, std::ceil((((num(x_18543) - num(get(box11_18498, NM(7), SITE(19532)))) * kx2_18514) - 0.5))); double i1_18550 = ({ double t29758 = (G.GW_1774 - 1.0); Jmin(t29758, std::floor(((({ Value t29757 = add(x_18543, W9_18545); (num(t29757) - num(get(box11_18498, NM(7), SITE(19533)))); }) * kx2_18514) - 0.5))); }); double j0_18551 = Jmax(0.0, std::ceil((((num(y_18544) - num(get(box11_18498, NM(8), SITE(19534)))) * ky2_18515) - 0.5))); double j1_18552 = ({ double t29760 = (G.GH_1775 - 1.0); Jmin(t29760, std::floor(((({ Value t29759 = add(y_18544, t_18546); (num(t29759) - num(get(box11_18498, NM(8), SITE(19535)))); }) * ky2_18515) - 0.5))); }); double ax2_18553 = ((num(get(e_18542, NM(821), SITE(19536))) / num(W9_18545)) / kx2_18514); double ay2_18554 = ((num(get(e_18542, NM(1215), SITE(19537))) / num(t_18546)) / ky2_18515); double bx4_18555 = ((({ double t29761 = (num(add(get(box11_18498, NM(7), SITE(19538)), Value((0.5 / kx2_18514)))) - num(x_18543)); (t29761 * num(get(e_18542, NM(821), SITE(19539)))); }) / num(W9_18545)) - 0.5); double by3_18556 = ((({ double t29762 = (num(add(get(box11_18498, NM(8), SITE(19540)), Value((0.5 / ky2_18515)))) - num(y_18544)); (t29762 * num(get(e_18542, NM(1215), SITE(19541)))); }) / num(t_18546)) - 0.5); Value cw_18557 = get(e_18542, NM(821), SITE(19542)); double xe_18558 = (num(cw_18557) - 1.0); double ye_18559 = (num(get(e_18542, NM(1215), SITE(19543))) - 1.0);
{ double j_18560 = j0_18551;
for (; (j_18560 <= j1_18552); (j_18560 = (j_18560 + 1.0))) {
{
Value y__18561 = ({ const Value t29764[] = {Value((by3_18556 + (j_18560 * ay2_18554))), Value(0.0), Value(ye_18559)}; call(G.clamp4_260, undefined, t29764, uint32_t(3)); }); double v_18562 = double(i32(num(y__18561)) | i32(0.0)); double fy2_18563 = (num(y__18561) - v_18562); double o_18564 = (v_18562 * num(cw_18557)); double o2_18565 = (Jmin(ye_18559, (v_18562 + 1.0)) * num(cw_18557));
{ double i_18566 = i0_18549;
for (; (i_18566 <= i1_18550); (i_18566 = (i_18566 + 1.0))) {
{
Value x__18567 = ({ const Value t29766[] = {Value((bx4_18555 + (i_18566 * ax2_18553))), Value(0.0), Value(xe_18558)}; call(G.clamp4_260, undefined, t29766, uint32_t(3)); }); double u_18568 = double(i32(num(x__18567)) | i32(0.0)); double u2_18569 = Jmin(xe_18558, (u_18568 + 1.0)); double fx2_18570 = (num(x__18567) - u_18568); Value a3_18571 = element(m3_18548, ((o_18564 + u_18568) * 4.0)); Value b_18572 = element(m3_18548, ((o2_18565 + u_18568) * 4.0));
(void)({ const Value t29767 = T6_18521; const Value t29768 = Value(({ double t29772 = ({ double t29771 = j_18560; (t29771 * G.GW_1774); }); (t29772 + i_18566); })); const Value t29769 = element(t29767, t29768); const double t29770 = (num(t29769) * ({ double t29773 = (1.0 - (((num(add(a3_18571, Value(((num(element(m3_18548, ((o_18564 + u2_18569) * 4.0))) - num(a3_18571)) * fx2_18570)))) * (1.0 - fy2_18563)) / 255.0) * num(al_18547))); (t29773 - (((num(add(b_18572, Value(((num(element(m3_18548, ((o2_18565 + u2_18569) * 4.0))) - num(b_18572)) * fx2_18570)))) * fy2_18563) / 255.0) * num(al_18547))); })); put(t29767, t29768, Value(t29770)); t29770; });
}
} }
}
} }
}
}
Value Q6_18525 = ({ const Value t29775 = q2_18516; Value t29774 = get(t29775, NM(1216), SITE(19544)); if (!truthy(t29774)) { t29774 = ({ const Value t29776[] = {Value(({ double t29777 = (G.GW_1774 + 1.0); (t29777 * (G.GH_1775 + 1.0)); }))}; construct(global(NM(549), SITE(19546)), t29776, uint32_t(1)); }); set(t29775, NM(1216), t29774, SITE(19545)); } t29774; }); double r__18526 = 11.0;
{ double j_18580 = 0.0;
for (; ({ double t29779 = j_18580; (t29779 < G.GH_1775); }); (j_18580 = (j_18580 + 1.0))) {
{
Value sum5_18581 = Value(0.0);
{ double i_18582 = 0.0;
for (; ({ double t29781 = i_18582; (t29781 < G.GW_1774); }); (i_18582 = (i_18582 + 1.0))) {
{
(void)(sum5_18581 = ({ Value t29784 = sum5_18581; add(t29784, element(T6_18521, ({ double t29783 = ({ double t29782 = j_18580; (t29782 * G.GW_1774); }); (t29783 + i_18582); }))); }));
(void)({ double t29791 = (({ double t29789 = ({ double t29788 = (j_18580 + 1.0); (t29788 * (G.GW_1774 + 1.0)); }); (t29789 + i_18582); }) + 1.0); ({ const Value t29790 = ({ Value t29787 = element(Q6_18525, (({ double t29786 = ({ double t29785 = j_18580; (t29785 * (G.GW_1774 + 1.0)); }); (t29786 + i_18582); }) + 1.0)); add(t29787, sum5_18581); }); put(Q6_18525, Value(t29791), t29790); t29790; }); });
}
} }
}
} }
double sx_18528 = (({ Value t29792 = get(P15_18511, NM(114), SITE(19547)); (num(t29792) - num(get(box11_18498, NM(7), SITE(19548)))); }) * kx2_18514); double sy_18529 = (({ Value t29793 = get(P15_18511, NM(271), SITE(19549)); (num(t29793) - num(get(box11_18498, NM(8), SITE(19550)))); }) * ky2_18515); double edge7_18530 = ({ double t29794 = G.GH_1775; (t29794 * (1.0 - Jmin(0.6, ((num(f3_18501) * 0.085) / h4_18513)))); }); double wide4_18531 = (G.GW_1774 * 0.42);
{ double j_18583 = 0.0;
for (; ({ double t29796 = j_18583; (t29796 < G.GH_1775); }); (j_18583 = (j_18583 + 1.0))) {
{ double i_18584 = 0.0;
for (; ({ double t29798 = i_18584; (t29798 < G.GW_1774); }); (i_18584 = (i_18584 + 1.0))) {
{
double d_18585 = (({ double t29799 = (i_18584 - sx_18528); Jhypot(t29799, ((j_18583 - sy_18529) * 1.2)); }) / wide4_18531);
(void)({ double t29815 = ({ double t29813 = ({ double t29812 = j_18583; (t29812 * G.GW_1774); }); (t29813 + i_18584); }); ({ const double t29814 = ((j_18583 > edge7_18530) ? 0.0 : (({ double t29811 = ({ Value t29808 = ({ const Value t29800[] = {element(T6_18521, ({ double t29802 = ({ double t29801 = j_18583; (t29801 * G.GW_1774); }); (t29802 + i_18584); })), Value(0.12), Value(0.42)}; call(G.ease_263, undefined, t29800, uint32_t(3)); }); (num(t29808) * num(({ const Value t29803[] = {Value(({ Value t29807 = element(T6_18521, ({ double t29805 = ({ double t29804 = j_18583; (t29804 * G.GW_1774); }); (t29805 + i_18584); })); (num(t29807) - ({ double t29806 = i_18584; f1861(t29806, j_18583, r__18526, Q6_18525); })); })), Value(0.02), Value(0.2)}; call(G.ease_263, undefined, t29803, uint32_t(3)); }))); }); (t29811 * num(({ const Value t29809[] = {Value((1.0 - ({ double t29810 = i_18584; f1861(t29810, j_18583, r__18526, Q6_18525); }))), Value(0.22), Value(0.55)}; call(G.ease_263, undefined, t29809, uint32_t(3)); }))); }) * (0.12 + (0.88 * std::exp((((-d_18585) * d_18585) * 0.55)))))); put(B13_18522, Value(t29815), Value(t29814)); t29814; }); });
}
} }
} }
{ double n3_18586 = 0.0;
for (; (n3_18586 < 3.0); (n3_18586 = (n3_18586 + 1.0))) {
{
{ double j_18587 = 0.0;
for (; ({ double t29818 = j_18587; (t29818 < G.GH_1775); }); (j_18587 = (j_18587 + 1.0))) {
{
double o_18588 = ({ double t29819 = j_18587; (t29819 * G.GW_1774); });
Value a3_18589 = element(B13_18522, o_18588); Value b_18590 = a3_18589;
{ double i_18591 = 0.0;
for (; ({ double t29821 = i_18591; (t29821 < G.GW_1774); }); (i_18591 = (i_18591 + 1.0))) {
{
Value e_18592 = element(B13_18522, (o_18588 + (({ double t29822 = i_18591; (t29822 < (G.GW_1774 - 1.0)); }) ? (i_18591 + 1.0) : i_18591)));
(void)({ double t29825 = (o_18588 + i_18591); ({ const double t29824 = (num(add(({ Value t29823 = a3_18589; add(t29823, Value((2.0 * num(b_18590)))); }), e_18592)) / 4.0); put(B13_18522, Value(t29825), Value(t29824)); t29824; }); });
(void)(a3_18589 = b_18590);
(void)(b_18590 = e_18592);
}
} }
}
} }
{ double i_18593 = 0.0;
for (; ({ double t29827 = i_18593; (t29827 < G.GW_1774); }); (i_18593 = (i_18593 + 1.0))) {
{
Value a3_18594 = element(B13_18522, i_18593); Value b_18595 = a3_18594;
{ double j_18596 = 0.0;
for (; ({ double t29829 = j_18596; (t29829 < G.GH_1775); }); (j_18596 = (j_18596 + 1.0))) {
{
double o_18597 = ({ double t29831 = ({ double t29830 = j_18596; (t29830 * G.GW_1774); }); (t29831 + i_18593); }); Value e_18598 = element(B13_18522, (({ double t29832 = j_18596; (t29832 < (G.GH_1775 - 1.0)); }) ? (o_18597 + G.GW_1774) : o_18597));
(void)({ const double t29834 = (num(add(({ Value t29833 = a3_18594; add(t29833, Value((2.0 * num(b_18595)))); }), e_18598)) / 4.0); put(B13_18522, Value(o_18597), Value(t29834)); t29834; });
(void)(a3_18594 = b_18595);
(void)(b_18595 = e_18598);
}
} }
}
} }
}
} }
Value bent2_18532 = get(get(K2_18494, NM(152), SITE(19551)), NM(15), SITE(19552)); Value sunAz_18533 = get(P15_18511, NM(248), SITE(19553)); double mid5_18534 = (({ Value t29835 = add(get(box11_18498, NM(7), SITE(19554)), Value((w_18512 / 2.0))); (num(t29835) - num(get(box11_18498, NM(7), SITE(19555)))); }) * kx2_18514); double hor_18535 = ((num(yh_18500) - num(get(box11_18498, NM(8), SITE(19556)))) * ky2_18515); double su_18536 = std::tan(num(({ const Value t29836[] = {get(get(get(K2_18494, NM(347), SITE(19557)), NM(292), SITE(19558)), NM(350), SITE(19559)), Value((-0.1)), Value(1.3)}; call(G.clamp4_260, undefined, t29836, uint32_t(3)); })));
Value most2_18537 = Value(0.0);
{ double j_18599 = 0.0;
for (; ({ double t29838 = j_18599; (t29838 < G.GH_1775); }); (j_18599 = (j_18599 + 1.0))) {
{
double sum5_18600 = 0.0;
Value high__18601 = ({ const Value t29839[] = {Value((j_18599 - sy_18529)), Value((-6.0)), Value(9.0)}; call(G.ease_263, undefined, t29839, uint32_t(3)); });
{ double i_18602 = 0.0;
for (; ({ double t29841 = i_18602; (t29841 < G.GW_1774); }); (i_18602 = (i_18602 + 1.0))) {
{
double dx_18603 = (sx_18528 - i_18602); double dy_18604 = (sy_18529 - j_18599);
double len3_18605 = ({ const double t29843 = ({ double t29842 = dx_18603; Jhypot(t29842, dy_18604); }); truthy(t29843) ? t29843 : 1.0; }); double clear__18606 = (num(({ const Value t29844[] = {Value(len3_18605), Value(7.0), Value(30.0)}; call(G.ease_263, undefined, t29844, uint32_t(3)); })) * num(high__18601)); double go4_18607 = Jmin(len3_18605, (G.GH_1775 * 0.95));
double v_18608 = 0.0;
if ((clear__18606 > 0.002)) {
{
(void)(dx_18603 = ({ double t29845 = dx_18603; (t29845 * ((go4_18607 / len3_18605) / G.STEPS3_1778)); }));
(void)(dy_18604 = ({ double t29846 = dy_18604; (t29846 * ((go4_18607 / len3_18605) / G.STEPS3_1778)); }));
double at18_18609 = ({ double t29849 = (Jmod(({ double t29847 = (i_18602 * 5.0); (t29847 + (j_18599 * 3.0)); }), 8.0) / 8.0); (t29849 * num(({ const Value t29848[] = {Value(len3_18605), Value(14.0), Value(40.0)}; call(G.ease_263, undefined, t29848, uint32_t(3)); }))); });
double g_18610 = 1.0; double n3_18611 = 0.0; double U2_18612 = 0.0; double V5_18613 = 0.0; double dU_18614 = 0.0; double dV_18615 = 0.0; bool curve9_18616 = false;
if (truthy(bent2_18532)) {
{
double az_18617 = ((((i_18602 - mid5_18534) / kx2_18514) / num(f3_18501)) - num(sunAz_18533));
if ((std::fabs(az_18617) < 1.3)) {
{
(void)(curve9_18616 = true);
(void)(U2_18612 = std::tan(az_18617));
(void)(V5_18613 = ((((hor_18535 - j_18599) / ky2_18515) / num(f3_18501)) / std::cos(az_18617)));
(void)(dU_18614 = ({ double t29850 = (((-U2_18612) * go4_18607) / len3_18605); (t29850 / G.STEPS3_1778); }));
(void)(dV_18615 = ({ double t29851 = (((su_18536 - V5_18613) * go4_18607) / len3_18605); (t29851 / G.STEPS3_1778); }));
}
}
}
}
{ double k_18618 = 1.0;
for (; ({ double t29853 = k_18618; (t29853 <= G.STEPS3_1778); }); (k_18618 = (k_18618 + 1.0))) {
{
Value X_18619 = undefined; Value Y_18620 = undefined;
if (curve9_18616) {
{
double e_18628 = ((k_18618 + at18_18609) - 1.0); double u_18629 = ({ double t29854 = U2_18612; (t29854 + (dU_18614 * e_18628)); }); double z_18630 = std::atan(u_18629);
(void)(X_18619 = Value((mid5_18534 + ((num(add(Value(z_18630), sunAz_18533)) * num(f3_18501)) * kx2_18514))));
(void)(Y_18620 = Value((hor_18535 - (((({ double t29855 = V5_18613; (t29855 + (dV_18615 * e_18628)); }) * std::cos(z_18630)) * num(f3_18501)) * ky2_18515))));
}
} else {
{
(void)(X_18619 = Value(({ double t29857 = i_18602; (t29857 + ({ double t29856 = dx_18603; (t29856 * (k_18618 + at18_18609)); })); })));
(void)(Y_18620 = Value(({ double t29859 = j_18599; (t29859 + ({ double t29858 = dy_18604; (t29858 * (k_18618 + at18_18609)); })); })));
}
}
(void)(X_18619 = (less(X_18619, Value(0.0), 0) ? Value(0.0) : (({ Value t29860 = X_18619; less(t29860, Value((G.GW_1774 - 1.0)), 1); }) ? Value((G.GW_1774 - 1.0)) : X_18619)));
(void)(Y_18620 = (less(Y_18620, Value(0.0), 0) ? Value(0.0) : (({ Value t29861 = Y_18620; less(t29861, Value((G.GH_1775 - 1.0)), 1); }) ? Value((G.GH_1775 - 1.0)) : Y_18620)));
double a3_18621 = double(i32(num(X_18619)) | i32(0.0)); double b_18622 = double(i32(num(Y_18620)) | i32(0.0)); double p_18623 = (num(X_18619) - a3_18621); double r_18624 = (num(Y_18620) - b_18622); double o_18625 = ((b_18622 * G.GW_1774) + a3_18621); double a1_18626 = ((a3_18621 < (G.GW_1774 - 1.0)) ? 1.0 : 0.0); double b1_18627 = ((b_18622 < (G.GH_1775 - 1.0)) ? G.GW_1774 : 0.0);
(void)(v_18608 = ({ double t29866 = v_18608; (t29866 + ({ double t29865 = ({ double t29864 = (({ double t29862 = (num(element(B13_18522, o_18625)) * (1.0 - p_18623)); (t29862 + (num(element(B13_18522, (o_18625 + a1_18626))) * p_18623)); }) * (1.0 - r_18624)); (t29864 + (({ double t29863 = (num(element(B13_18522, (o_18625 + b1_18627))) * (1.0 - p_18623)); (t29863 + (num(element(B13_18522, ((o_18625 + b1_18627) + a1_18626))) * p_18623)); }) * r_18624)); }); (t29865 * g_18610); })); }));
(void)(n3_18611 = ({ double t29867 = n3_18611; (t29867 + g_18610); }));
(void)(g_18610 = (g_18610 * 0.965));
}
} }
(void)(v_18608 = ({ double t29868 = v_18608; (t29868 * (clear__18606 / n3_18611)); }));
}
}
(void)({ double t29872 = ({ double t29870 = ({ double t29869 = j_18599; (t29869 * G.GW_1774); }); (t29870 + i_18602); }); ({ const double t29871 = v_18608; put(R5_18523, Value(t29872), Value(t29871)); t29871; }); });
(void)(sum5_18600 = ({ double t29873 = sum5_18600; (t29873 + v_18608); }));
}
} }
(void)(sum5_18600 = ({ double t29874 = sum5_18600; (t29874 / G.GW_1774); }));
{ double i_18631 = 0.0;
for (; ({ double t29876 = i_18631; (t29876 < G.GW_1774); }); (i_18631 = (i_18631 + 1.0))) {
{
double v_18632 = ({ double t29883 = ({ double t29881 = ({ double t29880 = j_18599; (t29880 * G.GW_1774); }); (t29881 + i_18631); }); ({ const double t29882 = Jmax(0.0, ({ Value t29879 = element(R5_18523, ({ double t29878 = ({ double t29877 = j_18599; (t29877 * G.GW_1774); }); (t29878 + i_18631); })); (num(t29879) - (0.72 * sum5_18600)); })); put(R5_18523, Value(t29883), Value(t29882)); t29882; }); });
if (less(Value(v_18632), most2_18537, 1)) {
(void)(most2_18537 = Value(v_18632));
}
}
} }
}
} }
{ double j_18633 = 0.0;
for (; ({ double t29885 = j_18633; (t29885 < G.GH_1775); }); (j_18633 = (j_18633 + 1.0))) {
{
Value a3_18634 = element(R5_18523, ({ double t29886 = j_18633; (t29886 * G.GW_1774); })); Value b_18635 = a3_18634;
{ double i_18636 = 0.0;
for (; ({ double t29888 = i_18636; (t29888 < G.GW_1774); }); (i_18636 = (i_18636 + 1.0))) {
{
Value e_18637 = element(R5_18523, ({ double t29891 = ({ double t29889 = j_18633; (t29889 * G.GW_1774); }); (t29891 + ({ double t29890 = (G.GW_1774 - 1.0); Jmin(t29890, (i_18636 + 1.0)); })); })); double v_18638 = (num(add(({ Value t29892 = a3_18634; add(t29892, Value((2.0 * num(b_18635)))); }), e_18637)) / 4.0);
(void)(a3_18634 = b_18635);
(void)(b_18635 = e_18637);
(void)({ const double t29895 = v_18638; put(R5_18523, Value(({ double t29894 = ({ double t29893 = j_18633; (t29893 * G.GW_1774); }); (t29894 + i_18636); })), Value(t29895)); t29895; });
}
} }
}
} }
{ double j_18639 = 1.0;
for (; ({ double t29897 = j_18639; (t29897 < G.GH_1775); }); (j_18639 = (j_18639 + 1.0))) {
{ double i_18640 = 0.0;
for (; ({ double t29899 = i_18640; (t29899 < G.GW_1774); }); (i_18640 = (i_18640 + 1.0))) {
(void)({ double t29908 = ({ double t29906 = ({ double t29905 = j_18639; (t29905 * G.GW_1774); }); (t29906 + i_18640); }); ({ const double t29907 = ({ double t29904 = (0.6 * num(element(R5_18523, ({ double t29901 = ({ double t29900 = j_18639; (t29900 * G.GW_1774); }); (t29901 + i_18640); })))); (t29904 + (0.4 * num(element(R5_18523, ({ double t29903 = ({ double t29902 = (j_18639 - 1.0); (t29902 * G.GW_1774); }); (t29903 + i_18640); }))))); }); put(R5_18523, Value(t29908), Value(t29907)); t29907; }); });
} }
} }
{ double i_18641 = 0.0;
for (; ({ double t29910 = i_18641; less(Value(t29910), lengthOf(R5_18523, SITE(19560)), 0); }); (i_18641 = (i_18641 + 1.0))) {
(void)({ const Value t29911 = S37_18524; const Value t29912 = Value(i_18641); const Value t29913 = element(t29911, t29912); const Value t29914 = add(t29913, Value((({ Value t29915 = element(R5_18523, i_18641); (num(t29915) - num(element(S37_18524, i_18641))); }) * flow2_18520))); put(t29911, t29912, t29914); t29914; });
} }
(void)(most2_18537 = ({ const Value t29916 = q2_18516; const Value t29918 = get(t29916, NM(3), SITE(19561)); const Value t29919 = add(t29918, Value(({ double t29921 = ({ Value t29920 = most2_18537; (num(t29920) - num(get(q2_18516, NM(3), SITE(19562)))); }); (t29921 * (truthy(whole3_18519) ? 1.0 : (flow2_18520 * 0.5))); }))); set(t29916, NM(3), t29919, SITE(19563)); t29919; }));
double gain2_18538 = (1.0 / Jmax(0.1, num(most2_18537))); Value C7_18539 = ({ const Value t29922 = K2_18494; ({ const Value t29923[] = {get(L5_18497, NM(262), SITE(19564)), listed({Value(246.0), Value(246.0), Value(240.0)}), Value((0.25 + (0.5 * num(({ const Value t29924[] = {el2_18509, Value(5.0), Value(22.0)}; call(G.ease_263, undefined, t29924, uint32_t(3)); })))))}; invoke(t29922, NM(264), SITE(19565), t29923, uint32_t(3)); }); }); Value D10_18540 = get(get(q2_18516, NM(1211), SITE(19566)), NM(596), SITE(19567));
{ double j_18642 = 0.0;
for (; ({ double t29926 = j_18642; (t29926 < G.GH_1775); }); (j_18642 = (j_18642 + 1.0))) {
{
double t_18643 = ({ double t29928 = ({ double t29927 = G.GH_1775; (t29927 - j_18642); }); (t29928 / G.GH_1775); }); double fall3_18644 = ({ Value t29932 = ({ const Value t29929[] = {Value(({ double t29930 = j_18642; (t29930 / G.GH_1775); })), Value(0.05), Value(0.42)}; call(G.ease_263, undefined, t29929, uint32_t(3)); }); (num(t29932) * (0.62 + (0.38 * num(({ const Value t29931[] = {Value(t_18643), Value(0.0), Value(0.4)}; call(G.ease_263, undefined, t29931, uint32_t(3)); }))))); });
{ double i_18645 = 0.0;
for (; ({ double t29934 = i_18645; (t29934 < G.GW_1774); }); (i_18645 = (i_18645 + 1.0))) {
{
double o_18646 = (({ double t29936 = ({ double t29935 = j_18642; (t29935 * G.GW_1774); }); (t29936 + i_18645); }) * 4.0); double an2_18647 = ({ double t29937 = ((i_18645 - sx_18528) / kx2_18514); std::atan2(t29937, (Jmax(0.001, (j_18642 - sy_18529)) / ky2_18515)); }); double r_18648 = ({ double t29938 = (i_18645 - sx_18528); Jhypot(t29938, (j_18642 - sy_18529)); }); double th2_18649 = (0.55 + (0.9 * num(({ const Value t29939[] = {Value(({ double t29946 = ({ double t29942 = (0.6 * num(({ const Value t29940[] = {Value(r_18648), Value(10.0), Value(26.0)}; call(G.ease_263, undefined, t29940, uint32_t(3)); }))); (t29942 * num(({ const Value t29941[] = {get(world_18503, NM(137), SITE(19568)), Value(882.0), Value(((an2_18647 * 7.0) + (num(get(K2_18494, NM(154), SITE(19569))) * 0.008)))}; call(G.noise_265, undefined, t29941, uint32_t(3)); }))); }); (t29946 + ({ double t29945 = (0.4 * num(({ const Value t29943[] = {Value(r_18648), Value(30.0), Value(70.0)}; call(G.ease_263, undefined, t29943, uint32_t(3)); }))); (t29945 * num(({ const Value t29944[] = {get(world_18503, NM(137), SITE(19570)), Value(883.0), Value(((an2_18647 * 15.0) - (num(get(K2_18494, NM(154), SITE(19571))) * 0.006)))}; call(G.noise_265, undefined, t29944, uint32_t(3)); }))); })); })), Value((-0.42)), Value(0.48)}; call(G.ease_263, undefined, t29939, uint32_t(3)); })))); Value v_18650 = ({ const Value t29947[] = {Value(((num(({ const Value t29948[] = {Value(Jpow((num(element(S37_18524, ({ double t29950 = ({ double t29949 = j_18642; (t29949 * G.GW_1774); }); (t29950 + i_18645); }))) * gain2_18538), 0.72)), Value(0.0), Value(1.05)}; call(G.ease_263, undefined, t29948, uint32_t(3)); })) * fall3_18644) * th2_18649))}; call(G.clamp4_260, undefined, t29947, uint32_t(1)); });
(void)({ const Value t29951 = element(C7_18539, 0.0); put(D10_18540, Value(o_18646), t29951); t29951; });
(void)({ const Value t29952 = element(C7_18539, 1.0); put(D10_18540, Value((o_18646 + 1.0)), t29952); t29952; });
(void)({ const Value t29953 = element(C7_18539, 2.0); put(D10_18540, Value((o_18646 + 2.0)), t29953); t29953; });
(void)({ const double t29954 = (255.0 * num(v_18650)); put(D10_18540, Value((o_18646 + 3.0)), Value(t29954)); t29954; });
}
} }
}
} }
(void)({ const Value t29955 = ({ double t29959 = G.GW_1774; double t29960 = G.GH_1775; Value t29961 = get(q2_18516, NM(866), SITE(19576)); f1858(Value(t29959), Value(t29960), t29961, get(q2_18516, NM(266), SITE(19577))); }); const Value t29956 = t29955; needObject(t29956); ({ const Value t29957 = get(t29956, NM(866), SITE(19572)); set(q2_18516, NM(866), t29957, SITE(19573)); t29957; }); ({ const Value t29958 = get(t29956, NM(266), SITE(19574)); set(q2_18516, NM(266), t29958, SITE(19575)); t29958; }); t29955; });
(void)({ const Value t29962 = get(q2_18516, NM(266), SITE(19578)); ({ const Value t29963[] = {get(q2_18516, NM(1211), SITE(19579)), Value(0.0), Value(0.0)}; invoke(t29962, NM(602), SITE(19580), t29963, uint32_t(3)); }); });
Value E2_18541 = get(get(q2_18516, NM(1213), SITE(19581)), NM(596), SITE(19582));
{ double j_18651 = 0.0;
for (; ({ double t29965 = j_18651; (t29965 < G.PH_1777); }); (j_18651 = (j_18651 + 1.0))) {
{
double y_18652 = ({ double t29966 = j_18651; (t29966 / G.PH_1777); }); double bell5_18653 = ({ Value t29969 = ({ const Value t29967[] = {Value(y_18652), Value(0.0), Value(0.16)}; call(G.ease_263, undefined, t29967, uint32_t(3)); }); (num(t29969) * (1.0 - num(({ const Value t29968[] = {Value(y_18652), Value(0.25), Value(1.0)}; call(G.ease_263, undefined, t29968, uint32_t(3)); })))); });
{ double i_18654 = 0.0;
for (; ({ double t29971 = i_18654; (t29971 < G.PW_1776); }); (i_18654 = (i_18654 + 1.0))) {
{
double v_18655 = 0.0;
{ double e_18658 = (-2.0);
for (; (e_18658 < 3.0); (e_18658 = (e_18658 + 1.0))) {
(void)(v_18655 = ({ double t29977 = v_18655; (t29977 + (num(element(S37_18524, ({ double t29976 = ({ double t29973 = (G.GH_1775 - 2.0); (t29973 * G.GW_1774); }); add(Value(t29976), ({ const Value t29974[] = {Value(({ double t29975 = i_18654; (t29975 + e_18658); })), Value(0.0), Value((G.GW_1774 - 1.0))}; call(G.clamp4_260, undefined, t29974, uint32_t(3)); })); }))) / 5.0)); }));
} }
double o_18656 = (({ double t29979 = ({ double t29978 = j_18651; (t29978 * G.PW_1776); }); (t29979 + i_18654); }) * 4.0); Value tear_18657 = ({ const Value t29980[] = {Value((0.62 + (1.5 * num(({ const Value t29981[] = {get(world_18503, NM(137), SITE(19583)), Value((890.0 + j_18651)), Value(({ double t29982 = (i_18654 / 9.0); (t29982 + (num(get(K2_18494, NM(154), SITE(19584))) * 0.12)); }))}; call(G.noise_265, undefined, t29981, uint32_t(3)); })))))}; call(G.clamp4_260, undefined, t29980, uint32_t(1)); });
(void)({ const Value t29984 = ({ const Value t29983[] = {element(C7_18539, 0.0), Value(255.0), Value(0.5)}; call(G.mix3_261, undefined, t29983, uint32_t(3)); }); put(E2_18541, Value(o_18656), t29984); t29984; });
(void)({ const Value t29986 = ({ const Value t29985[] = {element(C7_18539, 1.0), Value(255.0), Value(0.5)}; call(G.mix3_261, undefined, t29985, uint32_t(3)); }); put(E2_18541, Value((o_18656 + 1.0)), t29986); t29986; });
(void)({ const Value t29988 = ({ const Value t29987[] = {element(C7_18539, 2.0), Value(255.0), Value(0.5)}; call(G.mix3_261, undefined, t29987, uint32_t(3)); }); put(E2_18541, Value((o_18656 + 2.0)), t29988); t29988; });
(void)({ const double t29990 = (((255.0 * num(({ const Value t29989[] = {Value((v_18655 * gain2_18538)), Value(0.06), Value(0.9)}; call(G.ease_263, undefined, t29989, uint32_t(3)); }))) * bell5_18653) * num(tear_18657)); put(E2_18541, Value((o_18656 + 3.0)), Value(t29990)); t29990; });
}
} }
}
} }
(void)({ const Value t29991 = ({ double t29995 = G.PW_1776; double t29996 = G.PH_1777; Value t29997 = get(q2_18516, NM(497), SITE(19589)); f1858(Value(t29995), Value(t29996), t29997, get(q2_18516, NM(1212), SITE(19590))); }); const Value t29992 = t29991; needObject(t29992); ({ const Value t29993 = get(t29992, NM(866), SITE(19585)); set(q2_18516, NM(497), t29993, SITE(19586)); t29993; }); ({ const Value t29994 = get(t29992, NM(266), SITE(19587)); set(q2_18516, NM(1212), t29994, SITE(19588)); t29994; }); t29991; });
(void)({ const Value t29998 = get(q2_18516, NM(1212), SITE(19591)); ({ const Value t29999[] = {get(q2_18516, NM(1213), SITE(19592)), Value(0.0), Value(0.0)}; invoke(t29998, NM(602), SITE(19593), t29999, uint32_t(3)); }); });
}
}
double A3_18517 = (on13_18510 * num(get(P15_18511, NM(218), SITE(19594))));
(void)({ const Value t30000 = c2_18496; invoke(t30000, NM(35), SITE(19595), nullptr, uint32_t(0)); });
(void)({ const Value t30001 = TX(483); set(c2_18496, NM(238), t30001, SITE(19596)); t30001; });
(void)({ const Value t30003 = ({ const Value t30002[] = {Value((0.62 * A3_18517))}; call(G.clamp4_260, undefined, t30002, uint32_t(1)); }); set(c2_18496, NM(30), t30003, SITE(19597)); t30003; });
(void)({ const bool t30004 = true; set(c2_18496, NM(1217), Value(t30004), SITE(19598)); t30004; });
(void)({ const Value t30005 = c2_18496; ({ const Value t30006[] = {get(q2_18516, NM(866), SITE(19599)), get(box11_18498, NM(7), SITE(19600)), get(box11_18498, NM(8), SITE(19601)), Value(w_18512), Value(h4_18513)}; invoke(t30005, NM(47), SITE(19602), t30006, uint32_t(5)); }); });
(void)({ const Value t30007 = c2_18496; invoke(t30007, NM(40), SITE(19603), nullptr, uint32_t(0)); });
(void)({ const Value t30008 = made(SHAPE(368), {get(q2_18516, NM(497), SITE(19604)), Value(A3_18517)}); set(H6_18495, NM(853), t30008, SITE(19605)); t30008; });
return undefined;
}
// h4 52296
double f1866(double a2_18739, Value b_18740, Value seed2_18725, Value r_18726, double i_18727, Box* n3_18732) { Globals& G = *now_; 
return (a2_18739 + ({ double t30270 = (num(b_18740) - a2_18739); (t30270 * num(({ const Value t30269[] = {seed2_18725, add(Value(3260.0), get(r_18726, NM(1247), SITE(19704))), Value(i_18727), (n3_18732->v = Value((num(n3_18732->v) + 1.0)))}; call(G.hash_264, undefined, t30269, uint32_t(4)); }))); }));
}
// function 57584
Value w1984(const Call& c) { (void)c;   const Value c2_19621 = c.fn->held_()[0];  Value p_19734 = c[0]; Value x_19735 = c[1]; Value y_19736 = c[2]; Value k_19737 = c[3]; 
if (equal(get(p_19734, NM(164), SITE(20887)), TX(98))) {
(void)f1983(p_19734, x_19735, y_19736, k_19737, 0.0, c2_19621);
}
return undefined;
}
// function 58302
Value w2045(const Call& c) { (void)c;   const Value loose3_20033 = c.fn->held_()[0]; const Value S37_20016 = c.fn->held_()[1];  Value q2_20110 = c[0]; 
return Value((less(get(q2_20110, NM(208), SITE(21376)), Value(0.3), 1) && !truthy(f2039(q2_20110, S37_20016))));
}
// people9 62184
Value f2238(Value C7_21554, Value mixc17_21542, Value L5_21540, double dark5_21558, double px3_21556, Value G21_21559, Value w_21539, Box* I2_21560, Value m3_21538, Value c2_21535, Value time_21543, Value g_21546, Value PX_21536, Value PY_21537, Value X02_21544, Value X12_21545) { Globals& G = *now_; 
for (Walk t35118(get(C7_21554, NM(157), SITE(22446))); t35118.next();) { const Value t35119 = listOf(t35118.now()); Value X_21601 = element(t35119, 0.0); Value o_21602 = element(t35119, 1.0); Value who3_21603 = element(t35119, 2.0); Value die2_21604 = element(t35119, 3.0);
{
if ((!f2235(X_21601, X02_21544, X12_21545) || less(o_21602, Value(0.0), 1))) {
continue;
}
(void)({ Value t35120 = I2_21560->v; if (!truthy(t35120)) { t35120 = ({ Value t35124 = Value(function(w2239, "", 1, {mixc17_21542, L5_21540, Value(dark5_21558)}, 2)); Value t35125 = add(TX(1904), ({ const Value t35121 = global(NM(1444), SITE(22447)); ({ const Value t35122[] = {listed({Value(px3_21556), G21_21559, Value(dark5_21558)})}; invoke(t35121, NM(1445), SITE(22448), t35122, uint32_t(1)); }); })); f2154(t35124, t35125, px3_21556, ({ const Value t35123[] = {w_21539}; call(G.folkOf_2151, undefined, t35123, uint32_t(1)); })); }); I2_21560->v = t35120; } t35120; });
Value M7_21605 = ({ const Value t35126[] = {Value(f2231(o_21602))}; call(m3_21538, undefined, t35126, uint32_t(1)); }); double W9_21606 = (1.1 * num(M7_21605));
(void)({ const Value t35127 = c2_21535; ({ const Value t35128[] = {I2_21560->v, Value((num(who3_21603) * px3_21556)), Value(((f2153(time_21543, die2_21604, get(g_21546, NM(713), SITE(22449))) * 2.0) * px3_21556)), Value(px3_21556), Value((2.0 * px3_21556)), Value((num(({ const Value t35129[] = {X_21601, Value(f2231(o_21602))}; call(PX_21536, undefined, t35129, uint32_t(2)); })) - (W9_21606 / 2.0))), Value((num(({ const Value t35130[] = {f2229(X_21601, w_21539), Value(f2231(o_21602))}; call(PY_21537, undefined, t35130, uint32_t(2)); })) - (2.0 * W9_21606))), Value(W9_21606), Value((2.0 * W9_21606))}; invoke(t35127, NM(47), SITE(22450), t35128, uint32_t(9)); }); });
}
}
return undefined;
}
// at_ 64439
Value f2323(Value u_22568, Value n3_22514, Value E2_22523, Box* land2_21679, Value b_22519, double turn8_22527, Box* f3_21682, Box* dz_21674, Box* WX_21719, Value FRONT4_21804) { 
return (less(u_22568, Value(0.0), 0) ? ({ double t37925 = (num(n3_22514) - 1.0); f2321(Value(t37925), add(Value(1.0), u_22568), E2_22523, n3_22514, land2_21679, b_22519, turn8_22527, f3_21682, dz_21674, WX_21719, FRONT4_21804); }) : (less(u_22568, Value(1.0), 1) ? ({ Value t37926 = add(n3_22514, Value(1.0)); f2321(t37926, Value((num(u_22568) - 1.0)), E2_22523, n3_22514, land2_21679, b_22519, turn8_22527, f3_21682, dz_21674, WX_21719, FRONT4_21804); }) : f2321(n3_22514, u_22568, E2_22523, n3_22514, land2_21679, b_22519, turn8_22527, f3_21682, dz_21674, WX_21719, FRONT4_21804)));
}
Value w2323(const Call& c) { (void)c; const Value n3_22514 = c.fn->held_()[0]; const Value E2_22523 = c.fn->held_()[1]; Box* land2_21679 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value b_22519 = c.fn->held_()[3]; const double turn8_22527 = num(c.fn->held_()[4]); Box* f3_21682 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dz_21674 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* WX_21719 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value FRONT4_21804 = c.fn->held_()[8]; return Value(f2323(c[0], n3_22514, E2_22523, land2_21679, b_22519, turn8_22527, f3_21682, dz_21674, WX_21719, FRONT4_21804)); }
// put7 65600
Value f2404(Value n3_23174, Value x2_23175, Value y2_23176, Value col_23177, Value o_23178, Box* c2_21661, double m3_23155, Value ink2_23158, Value fill_23159, Box* tone3_21761, Value z_23152, Box* L5_21718, Box* ground7_21754, Box* airy2_21759, Value st6_21664, Box* here3_21689) { if (missing(o_23178)) o_23178 = Value(object()); 
return ({ Value t39867 = c2_21661->v; f799(t39867, n3_23174, x2_23175, y2_23176, Value(m3_23155), ({ Obj* t39866 = object(4); t39866->put(NM(49), ink2_23158); t39866->put(NM(182), f2402(col_23177, undefined, tone3_21761, z_23152, L5_21718, ground7_21754, airy2_21759, st6_21664, here3_21689)); t39866->put(NM(4), Value(1.0)); copyInto(t39866, o_23178); Value{t39866}; })); });
}
Value w2404(const Call& c) { (void)c; Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_23155 = num(c.fn->held_()[1]); const Value ink2_23158 = c.fn->held_()[2]; const Value fill_23159 = c.fn->held_()[3]; Box* tone3_21761 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value z_23152 = c.fn->held_()[5]; Box* L5_21718 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* ground7_21754 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_21759 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value st6_21664 = c.fn->held_()[9]; Box* here3_21689 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f2404(c[0], c[1], c[2], c[3], c[4], c2_21661, m3_23155, ink2_23158, fill_23159, tone3_21761, z_23152, L5_21718, ground7_21754, airy2_21759, st6_21664, here3_21689)); }
// function 63100
Value w2565(const Call& c) { (void)c;   const Value mk_24160 = c.fn->held_()[0]; const Value st6_21664 = c.fn->held_()[1]; Box* keep4_21772 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big4_21765 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn7_21678 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_21703 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_21699 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along4_21879 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_21778 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box11_21662 = c.fn->held_()[10]; Box* right2_21696 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_21663 = c.fn->held_()[12]; Box* land2_21679 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_21684 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_21671 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_21670 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_21682 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_21681 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_21674 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_21697 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_21698 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_21691 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_21694 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_21695 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_21796 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_21797 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L5_21718 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line10_21757 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_21756 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_21712 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_21689 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__21716 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_21676 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky3_21700 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps4_21731 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_21728 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_21735 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_21737 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_21740 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_21736 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_21764 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_21707 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_21701 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_21709 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_21708 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_21710 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_21713 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_21714 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_21715 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_21675 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_21743 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_21669 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len3_21680 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_21777 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_21786 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_21791 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_21792 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_21761 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across3_21837 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_21759 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_21751 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_21752 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground7_21754 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_21755 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_21762 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_21917 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_21919 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk4_21872 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_21868 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_21876 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_21874 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_21873 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_21871 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_21877 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_21878 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_21921 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near14_21805 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_21812 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__21768 = reinterpret_cast<Box*>(c.fn->held_()[79].b);  Value l_24164 = c[0]; 
Value K2_24165 = f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768); Value P16_24166 = ({ Value t42206; t42206 = ({ const Value t42207 = mk_24160; if (t42207.none()) goto L42205; ({ const Value t42208[] = {K2_24165}; call(t42207, undefined, t42208, uint32_t(1)); }); }); L42205: t42206; });
for (Walk t42209(l_24164); t42209.next();) { Value f4_24167 = t42209.now();
(void)({ const Value t42210[] = {K2_24165, P16_24166}; call(f4_24167, undefined, t42210, uint32_t(2)); });
}
return undefined;
}
// function 63546
Value w2578(const Call& c) { (void)c;   Box* X12_21797 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_21796 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_24258 = c[0]; 
return Value((less(Value((num(get(i_24258, NM(78), SITE(26801))) - 420.0)), X12_21797->v, 0) && less(add(get(i_24258, NM(78), SITE(26802)), Value(420.0)), X02_21796->v, 1)));
}
// function 63868
Value w2609(const Call& c) { (void)c;   Box* land2_21679 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_24318 = c.fn->held_()[1];  Value X_24405 = c[0]; 
return ({ const Value t42481 = land2_21679->v; ({ const Value t42482[] = {X_24405, z_24318}; invoke(t42481, NM(54), SITE(26879), t42482, uint32_t(2)); }); });
}
// function 68645
Value w2683(const Call& c) { (void)c;   const Value R5_24753 = c.fn->held_()[0]; Box* u_24773 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_24750 = c.fn->held_()[2]; const Value K2_24747 = c.fn->held_()[3];  Value z_24774 = c[0]; Value n3_24775 = c[1]; 
Value X_24776 = ({ Value t43198 = ({ const Value t43193 = R5_24753; ({ const Value t43194[] = {z_24774}; invoke(t43193, NM(114), SITE(27428), t43194, uint32_t(1)); }); }); add(t43198, Value((({ Value t43197 = u_24773->v; (num(t43197) * num(({ const Value t43195 = R5_24753; ({ const Value t43196[] = {z_24774}; invoke(t43195, NM(4), SITE(27429), t43196, uint32_t(1)); }); }))); }) / 8.0))); });
(void)({ const Value t43199 = c2_24750; const Value t43200 = element(t43199, (truthy(n3_24775) ? TX(116) : TX(117))); ({ const Value t43201[] = {({ const Value t43202 = K2_24747; ({ const Value t43203[] = {X_24776, z_24774}; invoke(t43202, NM(323), SITE(27430), t43203, uint32_t(2)); }); }), ({ const Value t43204 = K2_24747; ({ const Value t43205[] = {({ const Value t43206 = get(K2_24747, NM(79), SITE(27431)); ({ const Value t43207[] = {X_24776, z_24774}; invoke(t43206, NM(54), SITE(27432), t43207, uint32_t(2)); }); }), z_24774}; invoke(t43204, NM(324), SITE(27433), t43205, uint32_t(2)); }); })}; call(t43200, t43199, t43201, uint32_t(2)); }); });
return undefined;
}
// function 70432
Value w2709(const Call& c) { (void)c;   const Value front6_24914 = c.fn->held_()[0]; const Value t_24918 = c.fn->held_()[1];   
return listed({front6_24914, t_24918});
}
// porch 72056
Value f2763(double h4_25311, Value col_25312, Value P15_25284, double W9_25290, Value trim_25293, Value mat5_25286, Value L5_25288, Value K2_25283, Value c2_25289) { Globals& G = *now_; 
(void)({ const Value t44345 = P15_25284; ({ const Value t44346[] = {listed({listed({Value((-0.4)), Value(h4_25311)}), listed({Value((-0.1)), Value((h4_25311 + 0.75))}), listed({Value((W9_25290 + 0.1)), Value((h4_25311 + 0.75))}), listed({Value((W9_25290 + 0.4)), Value(h4_25311)})}), col_25312}; invoke(t44345, NM(275), SITE(28142), t44346, uint32_t(2)); }); });
Value l_25313 = Value(array());
{ double e_25314 = 0.0;
for (; (e_25314 <= 3.0); (e_25314 = (e_25314 + 1.0))) {
(void)({ const Value t44348 = l_25313; ({ const Value t44349[] = {listed({listed({Value((0.15 + ((e_25314 * (W9_25290 - 0.3)) / 3.0))), Value(0.25)}), listed({Value((0.15 + ((e_25314 * (W9_25290 - 0.3)) / 3.0))), Value(h4_25311)})})}; invoke(t44348, NM(2), SITE(28143), t44349, uint32_t(1)); }); });
} }
(void)({ const Value t44350 = P15_25284; ({ const Value t44351[] = {l_25313, trim_25293, Value(Jmax(1.3, (0.16 * num(get(P15_25284, NM(265), SITE(28144))))))}; invoke(t44350, NM(276), SITE(28145), t44351, uint32_t(3)); }); });
(void)({ const Value t44352 = P15_25284; ({ const Value t44353[] = {Value((-0.3)), Value(0.0), Value((W9_25290 + 0.6)), Value(0.26), ({ const Value t44354[] = {listed({Value(138.0), Value(112.0), Value(84.0)})}; call(mat5_25286, undefined, t44354, uint32_t(1)); })}; invoke(t44352, NM(113), SITE(28146), t44353, uint32_t(5)); }); });
if (less(get(L5_25288, NM(224), SITE(28147)), Value(0.01), 1)) {
{
(void)({ const Value t44357 = ({ const Value t44355 = K2_25283; ({ const Value t44356[] = {G.WARM11_2353, Value((0.1 * num(get(L5_25288, NM(224), SITE(28148)))))}; invoke(t44355, NM(263), SITE(28149), t44356, uint32_t(2)); }); }); set(c2_25289, NM(27), t44357, SITE(28150)); t44357; });
(void)({ const Value t44358 = c2_25289; ({ const Value t44359[] = {({ const Value t44360 = P15_25284; ({ const Value t44361[] = {Value(0.0)}; invoke(t44360, NM(114), SITE(28151), t44361, uint32_t(1)); }); }), ({ const Value t44362 = P15_25284; ({ const Value t44363[] = {Value(h4_25311)}; invoke(t44362, NM(271), SITE(28152), t44363, uint32_t(1)); }); }), Value((W9_25290 * num(get(P15_25284, NM(265), SITE(28153))))), Value((h4_25311 * num(get(P15_25284, NM(265), SITE(28154)))))}; invoke(t44358, NM(46), SITE(28155), t44359, uint32_t(4)); }); });
}
}
return undefined;
}
// function 72406
Value w2773(const Call& c) { (void)c;   const Value W9_25381 = c.fn->held_()[0]; const Value i0_25368 = c.fn->held_()[1]; const Value dx_25371 = c.fn->held_()[2]; const Value want_25374 = c.fn->held_()[3];  Value i_25383 = c[0]; 
return Value(less(({ const Value t44405 = W9_25381; ({ const Value t44406[] = {Value((num(add(i0_25368, i_25383)) * num(dx_25371))), want_25374}; invoke(t44405, NM(329), SITE(28179), t44406, uint32_t(2)); }); }), Value(0.5), 1));
}
// r 72874
Value f2823(Value n3_25767, Value sd_25735, Value zr_25733, Box* g_25759) { Globals& G = *now_; 
return ({ const Value t45072[] = {sd_25735, add(add(Value(1840.0), n3_25767), zr_25733), g_25759->v}; call(G.hash_264, undefined, t45072, uint32_t(3)); });
}
Value w2823(const Call& c) { (void)c; const Value sd_25735 = c.fn->held_()[0]; const Value zr_25733 = c.fn->held_()[1]; Box* g_25759 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2823(c[0], sd_25735, zr_25733, g_25759)); }
// function 72974
Value w2835(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_25809 = c.fn->held_()[0]; const Value d_25810 = c.fn->held_()[1];  Value P15_25811 = c[0]; Value r_25812 = c[1]; Value i_25813 = c[2]; Value X_25814 = c[3]; Value Q6_25815 = c[4]; Value K3_25816 = c[5]; Value on13_25817 = c[6]; 
Value k_25818 = ({ const Value t45186[] = {K3_25816, i_25813}; call(G.kindOf4_2463, undefined, t45186, uint32_t(2)); }); Value C7_25819 = ({ Value t45188 = G.NEON2_2356; element(t45188, ({ Value t45187 = G.COLS2_2389; element(t45187, Jmod((Jmod(num(i_25813), 6.0) + 6.0), 6.0)); })); }); Value D10_25820 = ({ Value t45190 = G.NEON2_2356; element(t45190, ({ Value t45189 = G.COLS2_2389; element(t45189, Jmod((Jmod(((num(i_25813) * 5.0) + 2.0), 6.0) + 6.0), 6.0)); })); }); Value mat5_25821 = ({ const Value t45191[] = {K3_25816}; call(G.near5_2357, undefined, t45191, uint32_t(1)); });
if (less(k_25818, Value(0.24), 0)) {
{
double w_25822 = 21.0; double h4_25823 = 5.2; Value q2_25824 = ({ Value t45193 = listed({listed({Value(198.0), Value(172.0), Value(146.0)}), listed({Value(96.0), Value(90.0), Value(104.0)}), listed({Value(186.0), Value(112.0), Value(92.0)}), listed({Value(142.0), Value(160.0), Value(162.0)})}); element(t45193, double(i32((num(({ const Value t45192[] = {Value(1.0)}; call(r_25812, undefined, t45192, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t45194 = P15_25811; ({ const Value t45195[] = {Value(0.0), Value(0.0), Value(w_25822), Value(h4_25823), q2_25824}; invoke(t45194, NM(113), SITE(28675), t45195, uint32_t(5)); }); });
{ double e_25825 = 0.0;
for (; (e_25825 < 3.0); (e_25825 = (e_25825 + 1.0))) {
{
double a2_25826 = (0.5 + (e_25825 * 7.0)); Value n3_25827 = ({ Value t45198 = G.SMALL3_2458; element(t45198, Jmod((Jmod(({ double t45197 = (num(i_25813) * 3.0); (t45197 + e_25825); }), 10.0) + 10.0), 10.0)); }); Value cc_25828 = ({ Value t45200 = G.NEON2_2356; element(t45200, ({ Value t45199 = G.COLS2_2389; element(t45199, Jmod((Jmod(num(add(i_25813, Value(e_25825))), 6.0) + 6.0), 6.0)); })); });
(void)({ const Value t45201 = P15_25811; ({ const Value t45202[] = {Value(a2_25826), Value(0.5), Value(5.9), Value(2.4), ({ const Value t45203 = K3_25816; ({ const Value t45204[] = {({ const Value t45205 = K3_25816; ({ const Value t45206[] = {({ const Value t45207 = L5_25809; ({ const Value t45208[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t45207, NM(297), SITE(28676), t45208, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((0.72 * num(({ const Value t45209 = L5_25809; ({ const Value t45210[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t45209, NM(132), SITE(28677), t45210, uint32_t(4)); }); }))))}; invoke(t45205, NM(264), SITE(28678), t45206, uint32_t(3)); }); })}; invoke(t45203, NM(263), SITE(28679), t45204, uint32_t(1)); }); })}; invoke(t45201, NM(113), SITE(28680), t45202, uint32_t(5)); }); });
(void)({ const Value t45211[] = {K3_25816, P15_25811, Value(a2_25826), Value(0.5), Value(5.9), Value(2.4), made(SHAPE(41), {n3_25827, Value(({ double t45212 = (num(i_25813) * 3.0); (t45212 + e_25825); })), ({ const Value t45213 = L5_25809; ({ const Value t45214[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t45213, NM(132), SITE(28681), t45214, uint32_t(4)); }); })})}; call(G.goods_6971, undefined, t45211, uint32_t(7)); });
(void)({ const Value t45215 = P15_25811; ({ const Value t45216[] = {listed({listed({listed({Value((a2_25826 + 2.0)), Value(0.5)}), listed({Value((a2_25826 + 2.0)), Value(2.9)})}), listed({listed({Value((a2_25826 + 4.0)), Value(0.5)}), listed({Value((a2_25826 + 4.0)), Value(2.9)})})}), get(P15_25811, NM(269), SITE(28682)), Value(0.8)}; invoke(t45215, NM(276), SITE(28683), t45216, uint32_t(3)); }); });
(void)({ const Value t45217 = P15_25811; ({ const Value t45218[] = {Value((a2_25826 - 0.1)), Value(3.2), Value(6.1), Value(1.4), listed({Value(52.0), Value(50.0), Value(62.0)})}; invoke(t45217, NM(113), SITE(28684), t45218, uint32_t(5)); }); });
(void)({ const Value t45219[] = {K3_25816, Q6_25815, n3_25827, Value((a2_25826 + 3.0)), Value(3.5), Value(Jmin(1.0, (6.0 / num(lengthOf(n3_25827, SITE(28685)))))), cc_25828, ((e_25825 == 1.0) ? on13_25817 : Value(1.0))}; call(G.neonText_2362, undefined, t45219, uint32_t(8)); });
}
} }
(void)({ const Value t45220 = P15_25811; ({ const Value t45221[] = {Value((-0.2)), Value(h4_25823), Value((w_25822 + 0.4)), Value(0.5), listed({Value(224.0), Value(214.0), Value(196.0)})}; invoke(t45220, NM(113), SITE(28686), t45221, uint32_t(5)); }); });
}
} else {
if (less(k_25818, Value(0.42), 0)) {
{
double h4_25829 = (11.0 + (3.0 * num(({ const Value t45222[] = {Value(2.0)}; call(r_25812, undefined, t45222, uint32_t(1)); })))); double w_25830 = 7.4; Value q2_25831 = listed({Value(58.0), Value(54.0), Value(72.0)});
(void)({ const Value t45223 = P15_25811; ({ const Value t45224[] = {Value(8.0), Value(0.0), Value(1.1), Value((h4_25829 - 4.0)), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t45223, NM(113), SITE(28687), t45224, uint32_t(5)); }); });
(void)({ const Value t45225 = P15_25811; ({ const Value t45226[] = {Value(12.0), Value(0.0), Value(1.1), Value((h4_25829 - 4.0)), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t45225, NM(113), SITE(28688), t45226, uint32_t(5)); }); });
(void)({ const Value t45227 = P15_25811; ({ const Value t45228[] = {Value((10.0 - (w_25830 / 2.0))), Value((h4_25829 - 6.4)), Value(w_25830), Value(6.4), q2_25831}; invoke(t45227, NM(113), SITE(28689), t45228, uint32_t(5)); }); });
Value n3_25832 = ({ const Value t45229[] = {i_25813}; call(G.signName_2461, undefined, t45229, uint32_t(1)); });
(void)({ const Value t45230[] = {K3_25816, Q6_25815, n3_25832, Value(10.0), Value((h4_25829 - 2.0)), Value(Jmin(1.7, (10.4 / num(lengthOf(n3_25832, SITE(28690)))))), C7_25819, on13_25817}; call(G.neonText_2362, undefined, t45230, uint32_t(8)); });
(void)({ const Value t45231 = P15_25811; ({ const Value t45232[] = {Value(((10.0 - (w_25830 / 2.0)) + 0.4)), Value((h4_25829 - 5.9)), Value((w_25830 - 0.8)), Value(3.0), ({ const Value t45233 = K3_25816; ({ const Value t45234[] = {({ const Value t45235 = K3_25816; ({ const Value t45236[] = {({ const Value t45237 = L5_25809; ({ const Value t45238[] = {listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t45237, NM(297), SITE(28691), t45238, uint32_t(1)); }); }), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.8 * num(d_25810)))}; invoke(t45235, NM(264), SITE(28692), t45236, uint32_t(3)); }); })}; invoke(t45233, NM(263), SITE(28693), t45234, uint32_t(1)); }); })}; invoke(t45231, NM(113), SITE(28694), t45232, uint32_t(5)); }); });
(void)({ const Value t45239 = P15_25811; ({ const Value t45240[] = {({ Value t45242 = listed({TX(2064), TX(2065), TX(2066), TX(2067)}); element(t45242, double(i32((num(({ const Value t45241[] = {Value(3.0)}; call(r_25812, undefined, t45241, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(10.0), Value((h4_25829 - 4.3)), Value(0.8), listed({Value(40.0), Value(36.0), Value(40.0)})}; invoke(t45239, NM(39), SITE(28695), t45240, uint32_t(5)); }); });
(void)({ const Value t45243 = P15_25811; ({ const Value t45244[] = {({ Value t45246 = listed({TX(2068), TX(2069), TX(2070), TX(2071)}); element(t45246, double(i32((num(({ const Value t45245[] = {Value(4.0)}; call(r_25812, undefined, t45245, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(10.0), Value((h4_25829 - 5.5)), Value(0.7), listed({Value(150.0), Value(40.0), Value(44.0)})}; invoke(t45243, NM(39), SITE(28696), t45244, uint32_t(5)); }); });
(void)({ const Value t45247[] = {K3_25816, Q6_25815, listed({listed({listed({Value((10.0 - (w_25830 / 2.0))), Value((h4_25829 - 6.4))}), listed({Value((10.0 - (w_25830 / 2.0))), Value(h4_25829)}), listed({Value((10.0 + (w_25830 / 2.0))), Value(h4_25829)}), listed({Value((10.0 + (w_25830 / 2.0))), Value((h4_25829 - 6.4))}), listed({Value((10.0 - (w_25830 / 2.0))), Value((h4_25829 - 6.4))})})}), D10_25820, Value(1.6)}; call(G.tube4_2361, undefined, t45247, uint32_t(5)); });
(void)({ const Value t45248[] = {K3_25816, P15_25811, Value(function(w2836, "", 2, {Value(w_25830), Value(h4_25829)}, 2))}; call(G.alive_2077, undefined, t45248, uint32_t(3)); });
(void)({ const Value t45249 = P15_25811; ({ const Value t45250[] = {Value(2.0), Value(0.0), Value(1.4), TX(97), Value(double(i32(num(i_25813)) & i32(3.0)))}; invoke(t45249, NM(291), SITE(28697), t45250, uint32_t(5)); }); });
(void)({ const Value t45251[] = {P15_25811, Value(4.4), Value(0.0), Value(9.0), Value(double(i32(num(i_25813)) & i32(15.0)))}; call(G.palm2_2237, undefined, t45251, uint32_t(5)); });
(void)({ const Value t45252[] = {P15_25811, Value(17.0), Value(0.0), Value(10.5), Value(double(i32(num(add(i_25813, Value(5.0)))) & i32(15.0)))}; call(G.palm2_2237, undefined, t45252, uint32_t(5)); });
}
} else {
if (less(k_25818, Value(0.56), 0)) {
{
(void)({ const Value t45253 = P15_25811; ({ const Value t45254[] = {Value(2.0), Value(0.0), Value(11.0), Value(4.0), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t45253, NM(113), SITE(28698), t45254, uint32_t(5)); }); });
(void)({ const Value t45255 = P15_25811; ({ const Value t45256[] = {listed({listed({Value(1.4), Value(3.8)}), listed({Value(7.5), Value(8.2)}), listed({Value(13.6), Value(3.8)})}), ({ const Value t45257 = P15_25811; ({ const Value t45258[] = {listed({Value(196.0), Value(206.0), Value(214.0)})}; invoke(t45257, NM(279), SITE(28699), t45258, uint32_t(1)); }); })}; invoke(t45255, NM(275), SITE(28700), t45256, uint32_t(2)); }); });
(void)({ const Value t45259 = P15_25811; ({ const Value t45260[] = {listed({listed({Value(2.6), Value(4.0)}), listed({Value(7.5), Value(7.3)}), listed({Value(12.4), Value(4.0)})}), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t45259, NM(275), SITE(28701), t45260, uint32_t(2)); }); });
(void)({ const Value t45261 = P15_25811; ({ const Value t45262[] = {Value(6.2), Value(6.4), Value(2.6), Value(2.8), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t45261, NM(113), SITE(28702), t45262, uint32_t(5)); }); });
(void)({ const Value t45263 = P15_25811; ({ const Value t45264[] = {listed({listed({Value(5.9), Value(9.2)}), listed({Value(7.5), Value(12.6)}), listed({Value(9.1), Value(9.2)})}), ({ const Value t45265 = P15_25811; ({ const Value t45266[] = {listed({Value(196.0), Value(206.0), Value(214.0)})}; invoke(t45265, NM(279), SITE(28703), t45266, uint32_t(1)); }); })}; invoke(t45263, NM(275), SITE(28704), t45264, uint32_t(2)); }); });
(void)({ const Value t45267 = P15_25811; ({ const Value t45268[] = {listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(2.2)}), listed({Value(7.5), Value(2.9)}), listed({Value(8.4), Value(2.2)}), listed({Value(8.4), Value(0.0)})}), listed({Value(150.0), Value(96.0), Value(74.0)})}; invoke(t45267, NM(275), SITE(28705), t45268, uint32_t(2)); }); });
(void)({ const Value t45269 = P15_25811; ({ const Value t45270[] = {Value(3.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.0), Value(double(i32(num(i_25813)) & i32(255.0))), made(SHAPE(500), {Value(1.0)})}; invoke(t45269, NM(284), SITE(28706), t45270, uint32_t(10)); }); });
(void)({ const Value t45271 = P15_25811; ({ const Value t45272[] = {Value(10.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.0), Value(double(i32(num(i_25813)) & i32(255.0))), made(SHAPE(500), {Value(1.0)})}; invoke(t45271, NM(284), SITE(28707), t45272, uint32_t(10)); }); });
Value h4_25836 = listed({listed({Value(7.5), Value(4.4)}), listed({Value(6.6), Value(5.3)}), listed({Value(6.7), Value(6.0)}), listed({Value(7.2), Value(6.1)}), listed({Value(7.5), Value(5.7)}), listed({Value(7.8), Value(6.1)}), listed({Value(8.3), Value(6.0)}), listed({Value(8.4), Value(5.3)}), listed({Value(7.5), Value(4.4)})});
(void)({ const Value t45273[] = {K3_25816, Q6_25815, listed({h4_25836}), get(G.NEON2_2356, NM(988), SITE(28708)), Value(1.7)}; call(G.tube4_2361, undefined, t45273, uint32_t(5)); });
(void)({ const Value t45274 = P15_25811; ({ const Value t45275[] = {Value(16.0), Value(0.0), Value(0.3), Value(4.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t45274, NM(113), SITE(28709), t45275, uint32_t(5)); }); });
(void)({ const Value t45276 = P15_25811; ({ const Value t45277[] = {Value(14.4), Value(3.0), Value(6.4), Value(1.9), listed({Value(120.0), Value(60.0), Value(90.0)})}; invoke(t45276, NM(113), SITE(28710), t45277, uint32_t(5)); }); });
(void)({ const Value t45278[] = {K3_25816, Q6_25815, TX(2072), Value(17.6), Value(3.5), Value(0.95), get(G.NEON2_2356, NM(988), SITE(28711)), on13_25817}; call(G.neonText_2362, undefined, t45278, uint32_t(8)); });
(void)({ const Value t45279 = P15_25811; ({ const Value t45280[] = {Value(15.0), Value(0.0), Value(1.1), TX(97), Value(1.0)}; invoke(t45279, NM(291), SITE(28712), t45280, uint32_t(5)); }); });
}
} else {
if (less(k_25818, Value(0.7), 0)) {
{
double n3_25837 = 5.0; double h4_25838 = (2.9 * n3_25837);
{ double e_25839 = 0.0;
for (; (e_25839 < n3_25837); (e_25839 = (e_25839 + 1.0))) {
{
(void)({ const Value t45282 = P15_25811; ({ const Value t45283[] = {Value(1.0), Value((e_25839 * 2.9)), Value(21.0), Value(2.9), ({ const Value t45284 = K3_25816; ({ const Value t45285[] = {({ const Value t45286 = K3_25816; ({ const Value t45287[] = {({ const Value t45288 = L5_25809; ({ const Value t45289[] = {listed({Value(60.0), Value(58.0), Value(58.0)})}; invoke(t45288, NM(297), SITE(28713), t45289, uint32_t(1)); }); }), listed({Value(240.0), Value(232.0), Value(200.0)}), Value((0.5 * num(({ const Value t45290 = L5_25809; ({ const Value t45291[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t45290, NM(132), SITE(28714), t45291, uint32_t(4)); }); }))))}; invoke(t45286, NM(264), SITE(28715), t45287, uint32_t(3)); }); })}; invoke(t45284, NM(263), SITE(28716), t45285, uint32_t(1)); }); })}; invoke(t45282, NM(113), SITE(28717), t45283, uint32_t(5)); }); });
(void)({ const Value t45292 = P15_25811; ({ const Value t45293[] = {Value(0.8), Value(((e_25839 * 2.9) + 1.8)), Value(21.4), Value(1.1), listed({Value(190.0), Value(178.0), Value(158.0)})}; invoke(t45292, NM(113), SITE(28718), t45293, uint32_t(5)); }); });
if (truthy(e_25839)) {
{
{ double q2_25840 = 0.0;
for (; (q2_25840 < 6.0); (q2_25840 = (q2_25840 + 1.0))) {
if (less(({ const Value t45295[] = {i_25813, Value(e_25839), Value(q2_25840)}; call(G.hash_264, undefined, t45295, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t45296 = P15_25811; ({ const Value t45297[] = {listed({listed({Value((2.0 + (q2_25840 * 3.5))), Value(((e_25839 * 2.9) + 0.1))}), listed({Value((2.2 + (q2_25840 * 3.5))), Value(((e_25839 * 2.9) + 1.0))}), listed({Value((2.8 + (q2_25840 * 3.5))), Value(((e_25839 * 2.9) + 1.45))}), listed({Value((4.0 + (q2_25840 * 3.5))), Value(((e_25839 * 2.9) + 1.45))}), listed({Value((4.8 + (q2_25840 * 3.5))), Value(((e_25839 * 2.9) + 0.95))}), listed({Value((4.9 + (q2_25840 * 3.5))), Value(((e_25839 * 2.9) + 0.1))})}), ({ Value t45299 = listed({listed({Value(150.0), Value(60.0), Value(52.0)}), listed({Value(70.0), Value(96.0), Value(130.0)}), listed({Value(196.0), Value(196.0), Value(192.0)}), listed({Value(60.0), Value(62.0), Value(66.0)})}); element(t45299, double(i32((num(({ const Value t45298[] = {i_25813, Value(e_25839), Value((q2_25840 + 9.0))}; call(G.hash_264, undefined, t45298, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), Value(false)}; invoke(t45296, NM(275), SITE(28719), t45297, uint32_t(3)); }); });
}
} }
}
}
}
} }
(void)({ const Value t45300 = P15_25811; ({ const Value t45301[] = {Value(15.0), Value(0.0), Value(5.0), Value(2.1), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t45300, NM(113), SITE(28720), t45301, uint32_t(5)); }); });
(void)({ const Value t45302 = P15_25811; ({ const Value t45303[] = {Value(22.0), Value(0.0), Value(2.0), Value((h4_25838 + 2.0)), listed({Value(176.0), Value(160.0), Value(140.0)})}; invoke(t45302, NM(113), SITE(28721), t45303, uint32_t(5)); }); });
(void)({ const Value t45304 = P15_25811; ({ const Value t45305[] = {Value(22.2), Value((h4_25838 - 2.0)), Value(1.6), Value(1.6), listed({Value(60.0), Value(104.0), Value(160.0)})}; invoke(t45304, NM(113), SITE(28722), t45305, uint32_t(5)); }); });
(void)({ const Value t45306 = P15_25811; ({ const Value t45307[] = {TX(394), Value(23.0), Value((h4_25838 - 1.6)), Value(1.4), listed({Value(244.0), Value(244.0), Value(240.0)})}; invoke(t45306, NM(39), SITE(28723), t45307, uint32_t(5)); }); });
}
} else {
if (less(k_25818, Value(0.82), 0)) {
{
(void)({ const Value t45308 = P15_25811; ({ const Value t45309[] = {Value(0.0), Value(0.0), Value(22.0), Value(0.7), listed({Value(190.0), Value(176.0), Value(152.0)})}; invoke(t45308, NM(113), SITE(28724), t45309, uint32_t(5)); }); });
(void)({ const Value t45310 = P15_25811; ({ const Value t45311[] = {listed({listed({Value(1.0), Value(0.7)}), listed({Value(1.0), Value(0.95)}), listed({Value(21.0), Value(0.95)}), listed({Value(21.0), Value(0.7)})}), ({ const Value t45312 = K3_25816; ({ const Value t45313[] = {({ const Value t45314 = K3_25816; ({ const Value t45315[] = {get(L5_25809, NM(303), SITE(28725)), ({ const Value t45316 = L5_25809; ({ const Value t45317[] = {listed({Value(80.0), Value(150.0), Value(170.0)})}; invoke(t45316, NM(297), SITE(28726), t45317, uint32_t(1)); }); }), Value(0.6)}; invoke(t45314, NM(264), SITE(28727), t45315, uint32_t(3)); }); })}; invoke(t45312, NM(263), SITE(28728), t45313, uint32_t(1)); }); })}; invoke(t45310, NM(275), SITE(28729), t45311, uint32_t(2)); }); });
(void)({ const Value t45318[] = {K3_25816, P15_25811, Value(function(w2838, "", 2, {i_25813, L5_25809, d_25810}, 2))}; call(G.alive_2077, undefined, t45318, uint32_t(3)); });
(void)({ const Value t45319[] = {P15_25811, Value(0.6), Value(0.0), Value(9.5), Value(double(i32(num(i_25813)) & i32(15.0)))}; call(G.palm2_2237, undefined, t45319, uint32_t(5)); });
(void)({ const Value t45320[] = {P15_25811, Value(21.6), Value(0.0), Value(10.0), Value(double(i32(num(add(i_25813, Value(3.0)))) & i32(15.0)))}; call(G.palm2_2237, undefined, t45320, uint32_t(5)); });
}
} else {
if (less(k_25818, Value(0.92), 0)) {
{
(void)({ const Value t45321 = P15_25811; ({ const Value t45322[] = {Value(0.0), Value(0.0), Value(20.0), Value(6.2), listed({Value(214.0), Value(176.0), Value(140.0)})}; invoke(t45321, NM(113), SITE(28730), t45322, uint32_t(5)); }); });
{ double f3_25853 = 0.0;
for (; (f3_25853 < 2.0); (f3_25853 = (f3_25853 + 1.0))) {
{ double e_25854 = 0.0;
for (; (e_25854 < 5.0); (e_25854 = (e_25854 + 1.0))) {
{
(void)({ const Value t45325 = P15_25811; ({ const Value t45326[] = {Value((0.8 + (e_25854 * 3.9))), Value(((f3_25853 * 3.0) + 0.2)), Value(1.0), Value(2.1), ({ Value t45327 = listed({listed({Value(52.0), Value(110.0), Value(120.0)}), listed({Value(176.0), Value(80.0), Value(60.0)})}); element(t45327, double(i32(num(i_25813)) & i32(1.0))); })}; invoke(t45325, NM(113), SITE(28731), t45326, uint32_t(5)); }); });
(void)({ const Value t45328 = P15_25811; ({ const Value t45329[] = {Value((2.2 + (e_25854 * 3.9))), Value(((f3_25853 * 3.0) + 0.9)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.7), Value(1.2), Value(({ double t45331 = ({ double t45330 = (double(i32(num(i_25813)) & i32(127.0)) * 9.0); (t45330 + (f3_25853 * 5.0)); }); (t45331 + e_25854); }))}; invoke(t45328, NM(284), SITE(28732), t45329, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t45332 = P15_25811; ({ const Value t45333[] = {Value((-0.3)), Value(2.9), Value(20.6), Value(0.25), listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t45332, NM(113), SITE(28733), t45333, uint32_t(5)); }); });
(void)({ const Value t45334 = P15_25811; ({ const Value t45335[] = {({ const Value t45336 = global(NM(175), SITE(28734)); ({ const Value t45337[] = {made(SHAPE(12), {Value(20.0)}), Value(function(w2840, "", 2, {}, 2))}; invoke(t45336, NM(131), SITE(28735), t45337, uint32_t(2)); }); }), listed({Value(232.0), Value(224.0), Value(206.0)}), Value(0.8)}; invoke(t45334, NM(276), SITE(28736), t45335, uint32_t(3)); }); });
(void)({ const Value t45338 = P15_25811; ({ const Value t45339[] = {Value((-0.4)), Value(6.2), Value(20.8), Value(0.5), listed({Value(120.0), Value(70.0), Value(60.0)})}; invoke(t45338, NM(113), SITE(28737), t45339, uint32_t(5)); }); });
(void)({ const Value t45340 = P15_25811; ({ const Value t45341[] = {Value(21.0), Value(0.0), Value(0.5), Value(10.0), listed({Value(170.0), Value(170.0), Value(172.0)})}; invoke(t45340, NM(113), SITE(28738), t45341, uint32_t(5)); }); });
(void)({ const Value t45342 = P15_25811; ({ const Value t45343[] = {Value(19.4), Value(7.0), Value(4.0), Value(3.4), listed({Value(40.0), Value(70.0), Value(96.0)})}; invoke(t45342, NM(113), SITE(28739), t45343, uint32_t(5)); }); });
(void)({ const Value t45344[] = {K3_25816, Q6_25815, TX(2027), Value(21.4), Value(8.6), Value(1.0), C7_25819, on13_25817}; call(G.neonText_2362, undefined, t45344, uint32_t(8)); });
(void)({ const Value t45345[] = {K3_25816, Q6_25815, (less(({ const Value t45346[] = {Value(5.0)}; call(r_25812, undefined, t45346, uint32_t(1)); }), Value(0.5), 0) ? TX(2073) : TX(2074)), Value(21.4), Value(7.4), Value(0.55), get(G.NEON2_2356, NM(24), SITE(28740))}; call(G.neonText_2362, undefined, t45345, uint32_t(7)); });
}
} else {
{
(void)({ const Value t45347 = P15_25811; ({ const Value t45348[] = {Value(0.0), Value(0.0), Value(22.0), Value(0.3), listed({Value(150.0), Value(140.0), Value(122.0)})}; invoke(t45347, NM(113), SITE(28741), t45348, uint32_t(5)); }); });
{ double e_25857 = 0.0;
for (; (e_25857 < 5.0); (e_25857 = (e_25857 + 1.0))) {
(void)({ const Value t45350 = P15_25811; ({ const Value t45351[] = {Value((2.0 + (e_25857 * 4.4))), Value(0.2), Value(1.3), TX(97), Value(e_25857)}; invoke(t45350, NM(291), SITE(28742), t45351, uint32_t(5)); }); });
} }
(void)({ const Value t45352[] = {P15_25811, Value(6.0), Value(0.0), Value(11.0), Value(double(i32(num(i_25813)) & i32(15.0)))}; call(G.palm2_2237, undefined, t45352, uint32_t(5)); });
(void)({ const Value t45353[] = {P15_25811, Value(12.0), Value(0.0), Value(9.0), Value(double(i32(num(add(i_25813, Value(2.0)))) & i32(15.0)))}; call(G.palm2_2237, undefined, t45353, uint32_t(5)); });
(void)({ const Value t45354[] = {P15_25811, Value(17.0), Value(0.0), Value(10.0), Value(double(i32(num(add(i_25813, Value(7.0)))) & i32(15.0)))}; call(G.palm2_2237, undefined, t45354, uint32_t(5)); });
(void)({ const Value t45355 = P15_25811; ({ const Value t45356[] = {Value(8.4), Value(0.0), Value(1.6), Value(3.4), listed({Value(60.0), Value(60.0), Value(70.0)})}; invoke(t45355, NM(113), SITE(28743), t45356, uint32_t(5)); }); });
(void)({ const Value t45357[] = {K3_25816, P15_25811, Value(function(w2841, "", 2, {i_25813}, 2))}; call(G.alive_2077, undefined, t45357, uint32_t(3)); });
}
}
}
}
}
}
}
return undefined;
}
// r 77735
Value w2903(const Call& c) { (void)c;      
return Value(0.0);
}
// r 80619
Value f2980(Value n3_26847, double i_26834) { Globals& G = *now_; 
return ({ const Value t47567[] = {Value(i_26834), add(Value(8800.0), n3_26847)}; call(G.hash_264, undefined, t47567, uint32_t(2)); });
}
Value w2980(const Call& c) { (void)c; const double i_26834 = num(c.fn->held_()[0]); return Value(f2980(c[0], i_26834)); }
// function 88742
Value w3202(const Call& c) { (void)c;   const double G21_28673 = num(c.fn->held_()[0]);  Value y_28699 = c[0]; 
return listed({listed({Value(0.25), y_28699}), listed({Value((G21_28673 - 0.25)), y_28699})});
}
// function 95843
Value w3332(const Call& c) { (void)c;   const Value q2_29835 = c.fn->held_()[0]; Box* k_29928 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value o_29929 = c[0]; 
double x_29930 = ({ double t54369 = ({ double t54368 = ({ Value t54367 = ({ Value t54366 = get(q2_29835, NM(1691), SITE(33972)); element(t54366, k_29928->v); }); (num(t54367) - num(get(o_29929, NM(78), SITE(33973)))); }); (t54368 * num(get(o_29929, NM(145), SITE(33974)))); }); (t54369 - (num(get(o_29929, NM(59), SITE(33975))) / 2.0)); });
return Value(((x_29930 < (10.0 + (({ Value t54370 = get(o_29929, NM(188), SITE(33976)); (num(t54370) * num(get(o_29929, NM(188), SITE(33977)))); }) / 5.0))) && (x_29930 > ((-num(get(o_29929, NM(59), SITE(33978)))) - 2.0))));
}
// roofAt 96050
double f3337(Value h4_29974, Value X_29975, Value z_29976, Value sd_29977) { Globals& G = *now_; 
double rag_29978 = ({ double t54388 = (6.0 + (num(z_29976) * 0.035)); (t54388 * num(({ const Value t54385[] = {sd_29977, Value(7010.0), Value(({ double t54387 = ({ double t54386 = Jmod(num(get(h4_29974, NM(137), SITE(33991))), 97.0); (t54386 + (num(z_29976) / 60.0)); }); (t54387 + (num(X_29975) / (30.0 + (num(z_29976) * 0.12)))); }))}; call(G.noise_265, undefined, t54385, uint32_t(3)); }))); }); double d_29979 = ({ double t54393 = ((({ double t54389 = (num(X_29975) - num(get(h4_29974, NM(126), SITE(33992)))); Jmin(t54389, (num(get(h4_29974, NM(127), SITE(33993))) - num(X_29975))); }) + rag_29978) - 4.0); (t54393 - (less(z_29976, Value(40.0), 1) ? ({ double t54392 = (num(z_29976) * 0.05); (t54392 * (0.5 + (0.5 * num(({ const Value t54390[] = {sd_29977, Value(7011.0), Value(({ double t54391 = Jmod(num(get(h4_29974, NM(137), SITE(33994))), 89.0); (t54391 + (num(z_29976) / 90.0)); }))}; call(G.noise_265, undefined, t54390, uint32_t(3)); }))))); }) : 0.0)); });
if ((d_29979 <= 0.0)) {
return (-9.0);
}
double side8_29980 = (1.0 - std::exp(((-d_29979) / (equal(get(h4_29974, NM(57), SITE(33995)), TX(2245)) ? 46.0 : 62.0)))); double u_29981 = (num(z_29976) / num(get(h4_29974, NM(159), SITE(33996)))); double arch4_29982 = (equal(get(h4_29974, NM(57), SITE(33997)), TX(2245)) ? std::sqrt(Jmax(0.12, (1.0 - ((0.86 * u_29981) * u_29981)))) : (1.0 - ((0.28 * u_29981) * u_29981))); double rough_29983 = ({ double t54398 = (1.0 + ({ double t54395 = (equal(get(h4_29974, NM(57), SITE(33998)), TX(2245)) ? 0.1 : 0.055); (t54395 * num(({ const Value t54394[] = {sd_29977, Value(7012.0), add(Value((num(X_29975) / (24.0 + (num(z_29976) * 0.1)))), z_29976)}; call(G.noise_265, undefined, t54394, uint32_t(3)); }))); })); (t54398 + (0.05 * num(({ const Value t54396[] = {sd_29977, Value(7013.0), Value(({ double t54397 = (num(X_29975) / (7.0 + (num(z_29976) * 0.03))); (t54397 + (num(z_29976) * 3.0)); }))}; call(G.noise_265, undefined, t54396, uint32_t(3)); })))); });
return Jmax((-9.0), (5.0 + ((((num(get(h4_29974, NM(471), SITE(33999))) * arch4_29982) * side8_29980) - 4.0) * rough_29983)));
}
// h4 99367
Value f3572(double i_31497, Value C7_31470) { Globals& G = *now_; 
return ({ const Value t57830[] = {get(C7_31470, NM(50), SITE(36178)), Value(i_31497)}; call(G.hash_264, undefined, t57830, uint32_t(2)); });
}
// function 103688
Value w3760(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_33040 = c.fn->held_()[0]; const double h4_33042 = num(c.fn->held_()[1]); const double w_33041 = num(c.fn->held_()[2]); const Value s2_33043 = c.fn->held_()[3];  Value K3_33059 = c[0]; Value P16_33060 = c[1]; 
return ({ const Value t61312[] = {K3_33059, P16_33060, add(a2_33040, Value(0.1)), Value((h4_33042 - 0.85)), Value((w_33041 - 0.2)), Value(0.8), ({ const Value t61313[] = {listed({TX(2349), TX(2369), TX(2370), TX(2371), TX(2353), TX(2372)}), s2_33043}; call(G.turnOf_3488, undefined, t61313, uint32_t(2)); }), (less(({ const Value t61314[] = {s2_33043, Value(8.0)}; call(G.hash_264, undefined, t61314, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(184.0), Value(40.0), Value(34.0)}) : listed({Value(236.0), Value(224.0), Value(196.0)})), made(SHAPE(600), {Value(1.0)})}; call(G.plate4_3442, undefined, t61312, uint32_t(9)); });
}
// behindCity 104444
Value f3844(Value K2_33626, Value flat12_33627) { Globals& G = *now_; if (missing(flat12_33627)) flat12_33627 = Value(false); 
Value l_33628 = ({ const Value t62665 = listed({Value((num(get(K2_33626, NM(148), SITE(38844))) - 40.0)), get(K2_33626, NM(78), SITE(38845)), add(get(K2_33626, NM(149), SITE(38846)), Value(40.0))}); ({ const Value t62666[] = {Value(function(w3845, "", 1, {K2_33626}, 2))}; invoke(t62665, NM(16), SITE(38847), t62666, uint32_t(1)); }); }); Value has10_33629 = Value(function(w3846, "has10", 0, {l_33628}, 2));
if (truthy(({ const Value t62667[] = {TX(2052)}; call(has10_33629, undefined, t62667, uint32_t(1)); }))) {
(void)({ double t62668 = G.FZ_3489; Value t62669 = listed({TX(2052)}); f3727(K2_33626, t62668, 15.0, t62669, get(G.cellOf_3519, NM(779), SITE(38848)), undefined); });
}
if (truthy(({ const Value t62670[] = {TX(676)}; call(has10_33629, undefined, t62670, uint32_t(1)); }))) {
{
(void)({ double t62671 = G.FZ_3489; Value t62672 = listed({TX(676)}); f3727(K2_33626, t62671, 38.0, t62672, G.plazaCell_7565, made(SHAPE(613), {Value(function(w3848, "skip", 2, {}, 2))})); });
if (truthy(flat12_33627)) {
return undefined;
}
(void)f3852(K2_33626);
(void)f3805(K2_33626, Value(function(w3849, "", 1, {K2_33626}, 2)), MISSING, MISSING, MISSING);
}
}
if (truthy(({ const Value t62673[] = {TX(2341)}; call(has10_33629, undefined, t62673, uint32_t(1)); }))) {
(void)({ double t62674 = G.FZ_3489; Value t62675 = listed({TX(2341)}); f3727(K2_33626, t62674, 14.0, t62675, get(G.cellOf_3519, NM(1747), SITE(38849)), undefined); });
}
if (truthy(({ const Value t62676[] = {TX(2342)}; call(has10_33629, undefined, t62676, uint32_t(1)); }))) {
(void)({ double t62677 = G.FZ_3489; Value t62678 = listed({TX(2342)}); f3727(K2_33626, t62677, 12.0, t62678, get(G.cellOf_3519, NM(1748), SITE(38850)), undefined); });
}
if (truthy(({ const Value t62679[] = {TX(2047)}; call(has10_33629, undefined, t62679, uint32_t(1)); }))) {
(void)({ double t62680 = G.FZ_3489; Value t62681 = listed({TX(2047)}); f3727(K2_33626, t62680, 15.0, t62681, get(G.cellOf_3519, NM(1749), SITE(38851)), undefined); });
}
if (truthy(flat12_33627)) {
return undefined;
}
if (truthy(({ const Value t62682[] = {TX(2340)}; call(has10_33629, undefined, t62682, uint32_t(1)); }))) {
(void)f3819(K2_33626, undefined);
}
if (truthy(({ const Value t62683[] = {TX(2342), TX(2047), TX(2341)}; call(has10_33629, undefined, t62683, uint32_t(3)); }))) {
(void)f3829(K2_33626);
}
return undefined;
}
// has10 104445
Value w3846(const Call& c) { (void)c;   const Value l_33628 = c.fn->held_()[0];  Value q2_33631 = restArgs(c, 0); 
return ({ const Value t62688 = l_33628; ({ const Value t62689[] = {Value(function(w3847, "", 1, {q2_33631}, 2))}; invoke(t62688, NM(56), SITE(38853), t62689, uint32_t(1)); }); });
}
// function 104567
Value w3858(const Call& c) { (void)c;   const double x_33661 = num(c.fn->held_()[0]); const double pw_33671 = num(c.fn->held_()[1]); const double y_33672 = num(c.fn->held_()[2]);  Value d_33673 = c[0]; 
return listed({listed({Value((x_33661 + ((num(d_33673) * pw_33671) * 0.46))), Value(0.6)}), listed({Value((x_33661 + ((num(d_33673) * pw_33671) * 0.46))), Value(y_33672)})});
}
// r 104650
Value f3867(double n3_33745, double s2_33730) { Globals& G = *now_; 
return ({ const Value t62982[] = {Value(s2_33730), Value(n3_33745), Value(61.0)}; call(G.hash_264, undefined, t62982, uint32_t(3)); });
}
// function 105392
Value w3916(const Call& c) { (void)c;   const double a2_34203 = num(c.fn->held_()[0]); const double h4_34204 = num(c.fn->held_()[1]);  Value __34205 = c[0]; Value k_34206 = c[1]; 
return listed({listed({Value((a2_34203 - 1.0)), Value(((h4_34204 * num(add(k_34206, Value(1.0)))) / 7.0))}), listed({Value((a2_34203 + 6.0)), Value(((h4_34204 * num(add(k_34206, Value(1.0)))) / 7.0))})});
}
// r 109957
Value f4014(double e_35011, double key7_34994, Box* i_34995) { Globals& G = *now_; 
return ({ const Value t65931[] = {Value(key7_34994), Value((1840.0 + e_35011)), i_34995->v}; call(G.hash_264, undefined, t65931, uint32_t(3)); });
}
// one9 110426
double f4085(Value x_35641, Value y_35642, Value d_35643) { 
return (std::fabs((num(x_35641) - num(y_35642))) / Jmax(num(d_35643), 3.0));
}
// age2 112111
double f4246(double s2_36588, Value t_36539, Value K2_36543) { Globals& G = *now_; 
return (0.93 + (0.13 * num(({ const Value t68943[] = {Value(double(i32(num(get(t_36539, NM(78), SITE(42407)))) | i32(0.0))), Value(1242.0), Value(f4245(s2_36588, t_36539, K2_36543))}; call(G.hash_264, undefined, t68943, uint32_t(3)); }))));
}
// solid3 114708
bool f4354(Value q2_37617) { 
return ((((!truthy(get(q2_37617, NM(1028), SITE(43240))) && !truthy(get(q2_37617, NM(1355), SITE(43241)))) && less(get(q2_37617, NM(4), SITE(43242)), Value(1.7), 3)) && less(get(q2_37617, NM(182), SITE(43243)), Value(0.42), 1)) && (less(get(q2_37617, NM(203), SITE(43244)), Value(1.5), 3) || ((less(get(q2_37617, NM(203), SITE(43245)), Value(0.6), 1) && less(get(q2_37617, NM(4), SITE(43246)), Value(5.0), 1)) && ({ Value t70278 = get(q2_37617, NM(13), SITE(43247)); less(t70278, Value((1.03 * num(get(q2_37617, NM(488), SITE(43248))))), 1); }))));
}
// function 115078
Value w4385(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_37762 = c.fn->held_()[0];  Value q2_37764 = c[0]; 
return Value(({ Value t70679 = ({ const Value t70678[] = {get(q2_37764, NM(255), SITE(43783)), get(q2_37764, NM(256), SITE(43784)), get(s2_37762, NM(255), SITE(43785)), get(s2_37762, NM(256), SITE(43786))}; call(G.cross4_3961, undefined, t70678, uint32_t(4)); }); less(t70679, Value((0.6 * num(get(s2_37762, NM(4), SITE(43787))))), 1); }));
}
// function 115184
Value w4390(const Call& c) { (void)c;     Value q2_37791 = c[0]; 
return get(q2_37791, NM(4), SITE(43823));
}
// function 115184
Value w4395(const Call& c) { (void)c;   const Value ys_37782 = c.fn->held_()[0];  Value y_37797 = c[0]; Value i_37798 = c[1]; 
return Value((!truthy(i_37798) || ((num(y_37797) - num(element(ys_37782, (num(i_37798) - 1.0)))) > 1.6)));
}
// fan3 115321
Value f4439(Value l_38005, double k_38006, Value c2_38007, Value n3_38008, Value uv_38009, Value w_38010, Value V5_37811, Box* at18_37835) { Globals& G = *now_; 
{ double i_38011 = 1.0;
for (; ({ double t71099 = (i_38011 + 1.0); less(Value(t71099), lengthOf(l_38005, SITE(44101)), 0); }); (i_38011 = (i_38011 + 1.0))) {
for (Walk t71100(listed({element(l_38005, 0.0), element(l_38005, i_38011), element(l_38005, (i_38011 + 1.0))})); t71100.next();) { Value q2_38012 = t71100.now();
(void)({ const Value t71101 = V5_37811; ({ const Value t71102[] = {({ Arr* t71103 = array(1); spread(t71103, q2_38012); const Value t71103r = call(at18_37835->v, undefined, t71103->a, uint32_t(t71103->n)); keep(t71103); t71103r; }), (truthy(uv_38009) ? ({ Arr* t71104 = array(1); spread(t71104, q2_38012); const Value t71104r = call(uv_38009, undefined, t71104->a, uint32_t(t71104->n)); keep(t71104); t71104r; }) : G.NIL_3983), c2_38007, Value(k_38006), n3_38008, w_38010}; invoke(t71101, NM(486), SITE(44102), t71102, uint32_t(6)); }); });
}
} }
return undefined;
}
// at18 116174
double f4564(Value p2_38770, double X_38760, double W9_38762) { Globals& G = *now_; 
double e_38771 = (1.0 / 1.24); double v_38772 = (less(p2_38770, Value(0.0), 2) ? (e_38771 * (1.0 - std::sqrt(num(({ const Value t72153[] = {Value(((-num(p2_38770)) / 12.0))}; call(G.clamp12_3996, undefined, t72153, uint32_t(1)); }))))) : (e_38771 + ((1.0 - e_38771) * num(({ const Value t72154[] = {Value(std::sqrt((num(p2_38770) / 1.2)))}; call(G.clamp12_3996, undefined, t72154, uint32_t(1)); })))));
return ((X_38760 - W9_38762) + (v_38772 * W9_38762));
}
// helper 117549
Value f4667(Value A3_39431, Value st6_39432, Value lit8_39433) { Globals& G = *now_; 
Value q2_39434 = get(st6_39432, NM(123), SITE(45840)); Value H6_39435 = ({ Value t73528; t73528 = ({ const Value t73529 = q2_39434; if (t73529.none()) goto L73527; get(t73529, NM(1876), SITE(45841)); }); L73527: t73528; });
if (!truthy(H6_39435)) {
return undefined;
}
Value gl_39436 = get(A3_39431, NM(339), SITE(45842)); Value g_39437 = get(gl_39436, NM(266), SITE(45843)); Value T6_39438 = ({ const Value t73531 = A3_39431; Value t73530 = get(t73531, NM(1877), SITE(45844)); if (!truthy(t73530)) { t73530 = ({ const Value t73532 = gl_39436; ({ const Value t73533[] = {Value(G.CW_4081), Value(G.CH_4082)}; invoke(t73532, NM(1397), SITE(45846), t73533, uint32_t(2)); }); }); set(t73531, NM(1877), t73530, SITE(45845)); } t73530; }); Value c2_39439 = ({ const Value t73535 = A3_39431; Value t73534 = get(t73535, NM(1878), SITE(45847)); if (!truthy(t73534)) { t73534 = ({ const Value t73540 = ({ const Value t73536 = global(NM(51), SITE(45849)); ({ const Value t73537[] = {({ const Value t73538 = global(NM(5), SITE(45850)); ({ const Value t73539[] = {TX(19)}; invoke(t73538, NM(41), SITE(45851), t73539, uint32_t(1)); }); }), made(SHAPE(694), {Value(G.CW_4081), Value(G.CH_4082)})}; invoke(t73536, NM(470), SITE(45852), t73537, uint32_t(2)); }); }); ({ const Value t73541[] = {TX(20), made(SHAPE(87), {Value(true)})}; invoke(t73540, NM(43), SITE(45853), t73541, uint32_t(2)); }); }); set(t73535, NM(1878), t73534, SITE(45848)); } t73534; }); double m3_39440 = ({ double t73542 = G.CH_4082; (t73542 / G.TALL7_4083); });
if ((!truthy(get(A3_39431, NM(1879), SITE(45854))) || (Jmod(({ const Value t73543 = A3_39431; const double t73545 = num(get(t73543, NM(1879), SITE(45855))); const double t73546 = (t73545 + 1.0); set(t73543, NM(1879), Value(t73546), SITE(45856)); t73545; }), 2.0) == 0.0))) {
{
(void)({ const Value t73548 = A3_39431; Value t73547 = get(t73548, NM(1879), SITE(45857)); if (!truthy(t73547)) { t73547 = Value(1.0); set(t73548, NM(1879), t73547, SITE(45858)); } t73547; });
(void)({ const Value t73549 = c2_39439; ({ const Value t73550[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t73549, NM(577), SITE(45859), t73550, uint32_t(6)); }); });
(void)({ const Value t73551 = c2_39439; ({ const Value t73552[] = {Value(0.0), Value(0.0), Value(G.CW_4081), Value(G.CH_4082)}; invoke(t73551, NM(1880), SITE(45860), t73552, uint32_t(4)); }); });
(void)({ const Value t73553 = c2_39439; ({ const Value t73554[] = {Value((G.CW_4081 / 2.0)), Value((G.CH_4082 - 6.0))}; invoke(t73553, NM(201), SITE(45861), t73554, uint32_t(2)); }); });
(void)f4565(c2_39439, m3_39440, H6_39435, undefined);
(void)({ const Value t73555 = gl_39436; ({ const Value t73556[] = {T6_39438, get(c2_39439, NM(1419), SITE(45862))}; invoke(t73555, NM(182), SITE(45863), t73556, uint32_t(2)); }); });
}
}
Value p_39441 = ({ const Value t73557 = get(A3_39431, NM(1443), SITE(45864)); ({ const Value t73558[] = {({ Value t73559 = get(get(get(A3_39431, NM(4), SITE(45865)), NM(123), SITE(45866)), NM(78), SITE(45867)); add(t73559, get(H6_39435, NM(78), SITE(45868))); }), get(H6_39435, NM(143), SITE(45869)), Value(0.0)}; invoke(t73557, NM(1005), SITE(45870), t73558, uint32_t(3)); }); }); Value e_39442 = get(A3_39431, NM(633), SITE(45871)); Value X_39443 = get(A3_39431, NM(1578), SITE(45872)); double w_39444 = (({ double t73561 = ({ double t73560 = G.TALL7_4083; (t73560 * G.CW_4081); }); (t73561 / G.CH_4082); }) / 2.0); Value d_39446 = Value(array());
for (Walk t73562(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t73562.next();) { const Value t73563 = listOf(t73562.now()); Value u_39452 = element(t73563, 0.0); Value v_39453 = element(t73563, 1.0);
(void)({ const Value t73564 = d_39446; ({ Arr* t73565 = array(1); spread(t73565, f4668(u_39452, v_39453, p_39441, e_39442, X_39443, w_39444, m3_39440)); const Value t73565r = invoke(t73564, NM(2), SITE(45873), t73565->a, uint32_t(t73565->n)); keep(t73565); t73565r; }); });
}
Value S37_39447 = ({ const Value t73567 = A3_39431; Value t73566 = get(t73567, NM(1881), SITE(45874)); if (!truthy(t73566)) { t73566 = ({ const Value t73568[] = {Value(54.0)}; construct(global(NM(549), SITE(45876)), t73568, uint32_t(1)); }); set(t73567, NM(1881), t73566, SITE(45875)); } t73566; }); Value k_39448 = listed({Value(({ Value t73569 = element(p_39441, 0.0); (num(t73569) - num(element(e_39442, 0.0))); })), Value((({ Value t73570 = element(p_39441, 1.0); (num(t73570) - num(element(e_39442, 1.0))); }) + 0.03)), Value(({ Value t73571 = element(p_39441, 2.0); (num(t73571) - num(element(e_39442, 2.0))); }))});
double j_39449 = 0.0;
for (Walk t73572(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t73572.next();) { const Value t73573 = listOf(t73572.now()); Value u_39454 = element(t73573, 0.0); Value v_39455 = element(t73573, 1.0);
{
(void)({ double t73577 = ({ const double t73575 = j_39449; j_39449 = (t73575 + 1.0); t73575; }); ({ const Value t73576 = ({ Value t73574 = element(k_39448, 0.0); add(t73574, Value((num(u_39454) * 0.34))); }); put(S37_39447, Value(t73577), t73576); t73576; }); });
(void)({ double t73580 = ({ const double t73578 = j_39449; j_39449 = (t73578 + 1.0); t73578; }); ({ const Value t73579 = element(k_39448, 1.0); put(S37_39447, Value(t73580), t73579); t73579; }); });
(void)({ double t73584 = ({ const double t73582 = j_39449; j_39449 = (t73582 + 1.0); t73582; }); ({ const Value t73583 = ({ Value t73581 = element(k_39448, 2.0); add(t73581, Value((num(v_39455) * 0.34))); }); put(S37_39447, Value(t73584), t73583); t73583; }); });
(void)({ const Value t73586 = u_39454; put(S37_39447, Value(({ const double t73585 = j_39449; j_39449 = (t73585 + 1.0); t73585; })), t73586); t73586; });
(void)({ const Value t73588 = v_39455; put(S37_39447, Value(({ const double t73587 = j_39449; j_39449 = (t73587 + 1.0); t73587; })), t73588); t73588; });
(void)({ const double t73590 = 0.02; put(S37_39447, Value(({ const double t73589 = j_39449; j_39449 = (t73589 + 1.0); t73589; })), Value(t73590)); t73590; });
(void)({ const double t73592 = 0.02; put(S37_39447, Value(({ const double t73591 = j_39449; j_39449 = (t73591 + 1.0); t73591; })), Value(t73592)); t73592; });
(void)({ const double t73594 = 0.025; put(S37_39447, Value(({ const double t73593 = j_39449; j_39449 = (t73593 + 1.0); t73593; })), Value(t73594)); t73594; });
(void)({ const double t73596 = 0.5; put(S37_39447, Value(({ const double t73595 = j_39449; j_39449 = (t73595 + 1.0); t73595; })), Value(t73596)); t73596; });
}
}
(void)({ const Value t73597 = g_39437; ({ const Value t73598[] = {get(g_39437, NM(1800), SITE(45877))}; invoke(t73597, NM(1801), SITE(45878), t73598, uint32_t(1)); }); });
(void)({ const Value t73599 = g_39437; ({ const Value t73600[] = {Value(false)}; invoke(t73599, NM(1802), SITE(45879), t73600, uint32_t(1)); }); });
(void)({ const Value t73601 = gl_39436; ({ const Value t73602[] = {TX(2512)}; invoke(t73601, NM(797), SITE(45880), t73602, uint32_t(1)); }); });
(void)({ const Value t73603 = g_39437; ({ const Value t73604[] = {element(get(get(get(get(gl_39436, NM(254), SITE(45881)), NM(581), SITE(45882)), NM(578), SITE(45883)), NM(54), SITE(45884)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t73603, NM(1803), SITE(45885), t73604, uint32_t(4)); }); });
(void)({ const Value t73605 = gl_39436; ({ const Value t73606[] = {TX(2512), S37_39447, Value(54.0)}; invoke(t73605, NM(975), SITE(45886), t73606, uint32_t(3)); }); });
(void)({ const Value t73607 = g_39437; ({ const Value t73608[] = {Value(true)}; invoke(t73607, NM(1802), SITE(45887), t73608, uint32_t(1)); }); });
(void)({ const Value t73609 = gl_39436; ({ const Value t73610[] = {TX(2524), made(SHAPE(695), {Value(0.0), listed({Value(1.0), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t73611 = lit8_39433; ({ const Value t73612[] = {Value(function(w4669, "", 1, {A3_39431}, 2))}; invoke(t73611, NM(16), SITE(45888), t73612, uint32_t(1)); }); })})}; invoke(t73609, NM(797), SITE(45889), t73610, uint32_t(2)); }); });
(void)({ const Value t73613 = gl_39436; ({ const Value t73614[] = {T6_39438}; invoke(t73613, NM(1090), SITE(45890), t73614, uint32_t(1)); }); });
(void)({ const Value t73615 = g_39437; ({ const Value t73616[] = {element(get(get(get(get(gl_39436, NM(254), SITE(45891)), NM(1794), SITE(45892)), NM(578), SITE(45893)), NM(54), SITE(45894)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t73615, NM(1803), SITE(45895), t73616, uint32_t(4)); }); });
(void)({ const Value t73617 = gl_39436; ({ const Value t73618[] = {TX(2524), ({ const Value t73619[] = {d_39446}; construct(global(NM(549), SITE(45896)), t73619, uint32_t(1)); }), Value(30.0)}; invoke(t73617, NM(975), SITE(45897), t73618, uint32_t(3)); }); });
return undefined;
}
Value w4667(const Call& c) { (void)c;  return Value(f4667(c[0], c[1], c[2])); }
// function 117939
Value w4721(const Call& c) { (void)c;   const Value name_39763 = c.fn->held_()[0];  Value R5_39767 = c[0]; 
return Value((truthy(element(R5_39767, name_39763)) ? 1.0 : 0.0));
}
// big4 121253
bool f4793(Value n3_40201, Value d_40181) { 
return (({ double t74617 = std::fabs(num(element(element(d_40181, 0.0), n3_40201))); double t74618 = std::fabs(num(element(element(d_40181, 1.0), n3_40201))); Jmax(Jmax(t74617, t74618), std::fabs(num(element(element(d_40181, 2.0), n3_40201)))); }) > 1.5);
}
// function 121484
Value w4840(const Call& c) { (void)c;     Value v_40456 = c[0]; 
return Value((num(v_40456) * 0.3));
}
// longnose 125738
Value f5071(Value P15_41691, Value col_41692, Value o_41693) { Globals& G = *now_; if (missing(o_41693)) o_41693 = Value(object()); 
Value top3_41694 = ({ const Value t77245 = get(o_41693, NM(13), SITE(47865)); !t77245.none() ? t77245 : Value(300.0); });
(void)({ const Value t77246 = P15_41691; ({ const Value t77247[] = {({ const Value t77248[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx3_4223, undefined, t77248, uint32_t(5)); }), TX(378)}; invoke(t77246, NM(127), SITE(47866), t77247, uint32_t(2)); }); });
(void)({ const Value t77249 = P15_41691; ({ const Value t77250[] = {({ const Value t77251[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx3_4223, undefined, t77251, uint32_t(5)); }), Value(150.0), Value(226.0), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(0.5), TX(267), Value(0.25)}), listed({Value(0.7), TX(246), Value(0.1)}), listed({Value(1.0), TX(267), Value(0.3)})})}; invoke(t77249, NM(1923), SITE(47867), t77250, uint32_t(4)); }); });
(void)({ const Value t77252 = P15_41691; ({ const Value t77253[] = {({ const Value t77254[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx3_4223, undefined, t77254, uint32_t(5)); }), Value(0.5), TX(246), Value(0.6)}; invoke(t77252, NM(579), SITE(47868), t77253, uint32_t(4)); }); });
for (Walk t77255(listed({Value(168.0), Value(208.0)})); t77255.next();) { Value y_41702 = t77255.now();
(void)({ const Value t77256 = P15_41691; ({ const Value t77257[] = {glue({TX(2666), y_41702, TX(2667), y_41702}), Value(1.6), TX(246), Value(0.5)}; invoke(t77256, NM(579), SITE(47869), t77257, uint32_t(4)); }); });
}
Value c2_41695 = ({ const Value t77258[] = {listed({Value((-92.0)), Value(120.0), Value(3.0)}), listed({Value(92.0), Value(120.0), Value(3.0)}), listed({Value(94.0), Value(232.0), Value(8.0)}), listed({Value(86.0), Value((num(top3_41694) - 10.0)), Value(12.0)}), listed({Value(70.0), top3_41694, Value(8.0)}), listed({Value((-70.0)), top3_41694, Value(8.0)}), listed({Value((-86.0)), Value((num(top3_41694) - 10.0)), Value(12.0)}), listed({Value((-94.0)), Value(232.0), Value(8.0)})}; call(G.pp_4222, undefined, t77258, uint32_t(8)); });
(void)({ const Value t77259 = P15_41691; ({ const Value t77260[] = {c2_41695, col_41692}; invoke(t77259, NM(202), SITE(47870), t77260, uint32_t(2)); }); });
(void)({ const Value t77261 = P15_41691; ({ const Value t77262[] = {c2_41695, Value(120.0), top3_41694, listed({listed({Value(0.0), G.SH_4231, Value(0.4)}), listed({Value(0.4), G.SH_4231, Value(0.0)}), listed({Value(0.85), TX(267), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.2)})})}; invoke(t77261, NM(266), SITE(47871), t77262, uint32_t(4)); }); });
(void)({ const Value t77263 = P15_41691; ({ const Value t77264[] = {c2_41695, Value(0.6), TX(2629), Value(0.6)}; invoke(t77263, NM(204), SITE(47872), t77264, uint32_t(4)); }); });
(void)({ Value t77265 = listed({Value(236.0), Value(82.0), Value((num(top3_41694) - 22.0)), Value(76.0), Value(6.0), Value((-1.0)), Value(1.4)}); f5051(P15_41691, t77265, made(SHAPE(745), {Value(0.0), Value(2.4)})); });
(void)({ const Value t77266 = P15_41691; ({ const Value t77267[] = {glue({TX(2668), Value((num(top3_41694) - 21.0))}), Value(4.0), col_41692, Value(1.0)}; invoke(t77266, NM(204), SITE(47873), t77267, uint32_t(4)); }); });
(void)({ const Value t77268 = P15_41691; ({ const Value t77269[] = {TX(2669), Value(1.1), TX(246), Value(0.9)}; invoke(t77268, NM(579), SITE(47874), t77269, uint32_t(4)); }); });
Value v_41696 = ({ const Value t77270[] = {Value((num(top3_41694) - 30.0)), Value(84.0), Value((num(top3_41694) - 14.0)), Value(78.0), Value(3.0), Value((-1.0)), Value(1.0)}; call(G.pan2_4225, undefined, t77270, uint32_t(7)); });
(void)({ const Value t77271 = P15_41691; ({ const Value t77272[] = {v_41696, TX(378)}; invoke(t77271, NM(202), SITE(47875), t77272, uint32_t(2)); }); });
(void)({ const Value t77273 = P15_41691; ({ const Value t77274[] = {v_41696, Value((num(top3_41694) - 30.0)), Value((num(top3_41694) - 13.0)), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(0.5), TX(267), Value(0.3)}), listed({Value(0.7), TX(246), Value(0.2)}), listed({Value(1.0), TX(267), Value(0.4)})})}; invoke(t77273, NM(266), SITE(47876), t77274, uint32_t(4)); }); });
for (Walk t77275(listed({Value((-56.0)), Value((-28.0)), Value(0.0), Value(28.0), Value(56.0)})); t77275.next();) { Value x_41703 = t77275.now();
(void)({ const Value t77276 = P15_41691; ({ const Value t77277[] = {({ const Value t77278[] = {Value((num(x_41703) - 4.0)), Value((num(top3_41694) - 1.0)), add(x_41703, Value(4.0)), add(top3_41694, Value(5.0)), Value(2.0)}; call(G.bx3_4223, undefined, t77278, uint32_t(5)); }), TX(380)}; invoke(t77276, NM(202), SITE(47877), t77277, uint32_t(2)); }); });
}
Value f3_41697 = ({ const Value t77279[] = {listed({Value(68.0), Value(62.0), Value(3.0)}), listed({Value(116.0), Value(62.0), Value(6.0)}), listed({Value(122.0), Value(100.0), Value(14.0)}), listed({Value(112.0), Value(128.0), Value(16.0)}), listed({Value(74.0), Value(136.0), Value(10.0)}), listed({Value(56.0), Value(130.0), Value(4.0)})}; call(G.pp_4222, undefined, t77279, uint32_t(6)); });
(void)({ const Value t77280 = P15_41691; ({ const Value t77281[] = {f3_41697, col_41692}; invoke(t77280, NM(127), SITE(47878), t77281, uint32_t(2)); }); });
(void)({ const Value t77282 = P15_41691; ({ const Value t77283[] = {f3_41697, Value(62.0), Value(136.0), listed({listed({Value(0.0), G.SH_4231, Value(0.6)}), listed({Value(0.4), G.SH_4231, Value(0.1)}), listed({Value(0.8), TX(267), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.24)})})}; invoke(t77282, NM(1923), SITE(47879), t77283, uint32_t(4)); }); });
(void)({ const Value t77284 = P15_41691; ({ const Value t77285[] = {f3_41697, Value(0.6), TX(2629), Value(0.7)}; invoke(t77284, NM(579), SITE(47880), t77285, uint32_t(4)); }); });
Value h4_41698 = ({ const Value t77286[] = {Value(76.0), Value(58.0), Value(232.0), Value(46.0), Value(16.0), Value(0.0), Value(3.0)}; call(G.pan2_4225, undefined, t77286, uint32_t(7)); });
(void)({ const Value t77287 = P15_41691; ({ const Value t77288[] = {h4_41698, col_41692}; invoke(t77287, NM(202), SITE(47881), t77288, uint32_t(2)); }); });
(void)({ const Value t77289 = P15_41691; ({ const Value t77290[] = {h4_41698, Value((-58.0)), Value(58.0), listed({listed({Value(0.0), G.SH_4231, Value(0.45)}), listed({Value(0.2), G.SH_4231, Value(0.0)}), listed({Value(0.8), G.SH_4231, Value(0.0)}), listed({Value(1.0), G.SH_4231, Value(0.45)})})}; invoke(t77289, NM(1922), SITE(47882), t77290, uint32_t(4)); }); });
(void)({ const Value t77291 = P15_41691; ({ const Value t77292[] = {h4_41698, Value(190.0), Value(236.0), listed({listed({Value(0.0), TX(267), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.28)})})}; invoke(t77291, NM(266), SITE(47883), t77292, uint32_t(4)); }); });
(void)({ const Value t77293 = P15_41691; ({ const Value t77294[] = {h4_41698, Value(0.6), TX(2629), Value(0.7)}; invoke(t77293, NM(204), SITE(47884), t77294, uint32_t(4)); }); });
Value g_41699 = ({ const Value t77295[] = {Value(80.0), Value(47.0), Value(208.0), Value(39.0), Value(7.0), Value(0.0), Value(1.6)}; call(G.pan2_4225, undefined, t77295, uint32_t(7)); });
(void)({ const Value t77296 = P15_41691; ({ const Value t77297[] = {g_41699, TX(378)}; invoke(t77296, NM(202), SITE(47885), t77297, uint32_t(2)); }); });
(void)({ const Value t77298[] = {P15_41691, ({ const Value t77299[] = {Value(84.0), Value(43.0), Value(203.0), Value(35.4), Value(5.0), Value(0.0), Value(1.4)}; call(G.pan2_4225, undefined, t77299, uint32_t(7)); }), Value(84.0), Value(203.0)}; call(G.hole2_4248, undefined, t77298, uint32_t(4)); });
{ double x_41704 = 4.0;
for (; (x_41704 < 42.0); (void)(x_41704 = (x_41704 + 5.0))) {
(void)({ const Value t77301 = P15_41691; ({ const Value t77302[] = {glue({TX(264), Value(x_41704), TX(2670), ({ const Value t77303[] = {Value((x_41704 * 0.84))}; call(G.N4_4220, undefined, t77303, uint32_t(1)); }), TX(2671)}), Value(1.5), TX(2672), Value(0.8)}; invoke(t77301, NM(579), SITE(47886), t77302, uint32_t(4)); }); });
} }
(void)({ const Value t77304 = P15_41691; ({ const Value t77305[] = {g_41699, Value(80.0), Value(208.0), listed({listed({Value(0.0), TX(246), Value(0.35)}), listed({Value(0.5), TX(246), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.1)})})}; invoke(t77304, NM(266), SITE(47887), t77305, uint32_t(4)); }); });
(void)({ const Value t77306 = P15_41691; ({ const Value t77307[] = {g_41699, Value(0.8), TX(246), Value(0.6)}; invoke(t77306, NM(204), SITE(47888), t77307, uint32_t(4)); }); });
(void)({ const Value t77308 = P15_41691; ({ const Value t77309[] = {({ const Value t77310[] = {Value(70.0), Value(104.0), Value(112.0), Value(124.0), Value(4.0)}; call(G.bx3_4223, undefined, t77310, uint32_t(5)); }), TX(378)}; invoke(t77308, NM(127), SITE(47889), t77309, uint32_t(2)); }); });
(void)({ const Value t77311 = P15_41691; ({ const Value t77312[] = {({ const Value t77313[] = {Value(70.0), Value(104.0), Value(112.0), Value(124.0), Value(4.0)}; call(G.bx3_4223, undefined, t77313, uint32_t(5)); }), Value(0.5), TX(246), Value(0.6)}; invoke(t77311, NM(579), SITE(47890), t77312, uint32_t(4)); }); });
(void)({ const Value t77314 = P15_41691; ({ const Value t77315[] = {TX(216), ({ const Value t77316[] = {Value(73.0), Value(107.0), Value(99.0), Value(121.0), Value(2.0)}; call(G.bx3_4223, undefined, t77316, uint32_t(5)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t77314, NM(287), SITE(47891), t77315, uint32_t(3)); }); });
(void)({ const Value t77317 = P15_41691; ({ const Value t77318[] = {TX(1999), ({ const Value t77319[] = {Value(101.0), Value(107.0), Value(110.0), Value(121.0), Value(2.0)}; call(G.bx3_4223, undefined, t77319, uint32_t(5)); })}; invoke(t77317, NM(287), SITE(47892), t77318, uint32_t(2)); }); });
Value b_41700 = ({ const Value t77320[] = {listed({Value((-116.0)), Value(44.0), Value(5.0)}), listed({Value(116.0), Value(44.0), Value(5.0)}), listed({Value(122.0), Value(80.0), Value(6.0)}), listed({Value((-122.0)), Value(80.0), Value(6.0)})}; call(G.pp_4222, undefined, t77320, uint32_t(4)); });
(void)({ const Value t77321 = P15_41691; ({ const Value t77322[] = {b_41700, TX(378)}; invoke(t77321, NM(202), SITE(47893), t77322, uint32_t(2)); }); });
(void)({ const Value t77323 = P15_41691; ({ const Value t77324[] = {b_41700, Value(44.0), Value(80.0), listed({listed({Value(0.0), TX(246), Value(0.55)}), listed({Value(0.35), TX(246), Value(0.15)}), listed({Value(0.55), TX(267), Value(0.5)}), listed({Value(0.72), TX(246), Value(0.1)}), listed({Value(1.0), TX(267), Value(0.55)})})}; invoke(t77323, NM(266), SITE(47894), t77324, uint32_t(4)); }); });
(void)({ const Value t77325 = P15_41691; ({ const Value t77326[] = {b_41700, Value(0.8), TX(246), Value(0.6)}; invoke(t77325, NM(204), SITE(47895), t77326, uint32_t(4)); }); });
(void)({ const Value t77327 = P15_41691; ({ const Value t77328[] = {({ const Value t77329[] = {Value(74.0), Value(62.0), Value(6.0)}; call(G.ov3_4224, undefined, t77329, uint32_t(3)); }), TX(246)}; invoke(t77327, NM(127), SITE(47896), t77328, uint32_t(2)); }); });
(void)f5043(P15_41691, 74.0, 62.0, 4.6);
(void)({ const Value t77330 = P15_41691; ({ const Value t77331[] = {Value(0.0), Value(60.0), Value(30.5), Value(14.0)}; invoke(t77330, NM(670), SITE(47897), t77331, uint32_t(4)); }); });
for (Walk t77332(listed({Value(28.0)})); t77332.next();) { Value x_41705 = t77332.now();
(void)({ const Value t77333 = P15_41691; ({ const Value t77334[] = {({ const Value t77335[] = {Value((num(x_41705) - 5.0)), Value(46.0), add(x_41705, Value(5.0)), Value(52.0), Value(1.0)}; call(G.bx3_4223, undefined, t77335, uint32_t(5)); }), TX(246), Value(0.7)}; invoke(t77333, NM(127), SITE(47898), t77334, uint32_t(3)); }); });
}
(void)({ const Value t77336 = P15_41691; ({ const Value t77337[] = {TX(2673), Value(1.8), TX(378), Value(1.0)}; invoke(t77336, NM(579), SITE(47899), t77337, uint32_t(4)); }); });
Value m3_41701 = ({ const Value t77338[] = {Value(111.0), Value(226.0), Value(127.0), Value(278.0), Value(4.0)}; call(G.bx3_4223, undefined, t77338, uint32_t(5)); });
(void)({ const Value t77339 = P15_41691; ({ const Value t77340[] = {m3_41701, TX(378)}; invoke(t77339, NM(127), SITE(47900), t77340, uint32_t(2)); }); });
(void)({ const Value t77341 = P15_41691; ({ const Value t77342[] = {m3_41701, Value(226.0), Value(278.0), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(0.6), TX(267), Value(0.2)}), listed({Value(1.0), TX(246), Value(0.1)})})}; invoke(t77341, NM(1923), SITE(47901), t77342, uint32_t(4)); }); });
(void)({ const Value t77343 = P15_41691; ({ const Value t77344[] = {m3_41701, Value(0.5), TX(246), Value(0.6)}; invoke(t77343, NM(579), SITE(47902), t77344, uint32_t(4)); }); });
return undefined;
}
// fend 126321
Value f5075(Value P15_41719) { Globals& G = *now_; 
Value d_41720 = ({ const Value t77372[] = {listed({Value(68.0), Value(150.0), Value(2.0)}), listed({Value(116.0), Value(150.0), Value(4.0)}), listed({Value(116.0), Value(176.0), Value(12.0)}), listed({Value(74.0), Value(184.0), Value(8.0)})}; call(G.pp_4222, undefined, t77372, uint32_t(4)); });
(void)({ const Value t77373 = P15_41719; ({ const Value t77374[] = {d_41720, TX(403)}; invoke(t77373, NM(127), SITE(47911), t77374, uint32_t(2)); }); });
(void)({ const Value t77375 = P15_41719; ({ const Value t77376[] = {d_41720, Value(150.0), Value(184.0), listed({listed({Value(0.0), G.SH_4231, Value(0.45)}), listed({Value(0.5), G.SH_4231, Value(0.05)}), listed({Value(1.0), TX(267), Value(0.22)})})}; invoke(t77375, NM(1923), SITE(47912), t77376, uint32_t(4)); }); });
(void)({ const Value t77377 = P15_41719; ({ const Value t77378[] = {d_41720, Value(0.6), TX(2629), Value(0.7)}; invoke(t77377, NM(579), SITE(47913), t77378, uint32_t(4)); }); });
return undefined;
}
// most2 140475
double f5104(Value l_41903, Value pad3_41904, double room9_41892) { 
return Jmax(1.0, ({ Value t77788 = lengthOf(l_41903, SITE(48138)); Jmin(num(t77788), std::floor(((room9_41892 + 6.0) / num(add(add(({ const Value t77784 = global(NM(14), SITE(48139)); ({ Arr* t77785 = array(1); spread(t77785, ({ const Value t77786 = l_41903; ({ const Value t77787[] = {Value(function(w5105, "", 1, {}, 2))}; invoke(t77786, NM(16), SITE(48140), t77787, uint32_t(1)); }); })); const Value t77785r = invoke(t77784, NM(251), SITE(48141), t77785->a, uint32_t(t77785->n)); keep(t77785); t77785r; }); }), pad3_41904), Value(6.0)))))); }));
}
// cog 147606
Value f5195(Value c2_42704, Value x_42705, double y_42706, double r_42707, double a2_42708) { Globals& G = *now_; 
{ double n3_42709 = 0.0;
for (; (n3_42709 < 10.0); (n3_42709 = (n3_42709 + 1.0))) {
for (Walk t79359(listed({listed({Value(0.0), Value(0.76)}), listed({Value(0.12), Value(1.0)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.48), Value(0.76)})})); t79359.next();) { const Value t79360 = listOf(t79359.now()); Value u_42710 = element(t79360, 0.0); Value q2_42711 = element(t79360, 1.0);
{
double e_42712 = (a2_42708 + (({ double t79362 = ({ double t79361 = n3_42709; (t79361 + (num(u_42710) * 1.6)); }); (t79362 * G.TAU62_4843); }) / 10.0));
(void)({ const Value t79363 = c2_42704; ({ const Value t79364[] = {add(x_42705, Value(((std::cos(e_42712) * r_42707) * num(q2_42711)))), Value((y_42706 + ((std::sin(e_42712) * r_42707) * num(q2_42711))))}; invoke(t79363, NM(186), SITE(49218), t79364, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t79365 = c2_42704; invoke(t79365, NM(185), SITE(49219), nullptr, uint32_t(0)); });
(void)({ const Value t79366 = c2_42704; ({ const Value t79367[] = {add(x_42705, Value((r_42707 * 0.3))), Value(y_42706)}; invoke(t79366, NM(187), SITE(49220), t79367, uint32_t(2)); }); });
(void)({ const Value t79368 = c2_42704; ({ const Value t79369[] = {x_42705, Value(y_42706), Value((r_42707 * 0.3)), Value(0.0), Value(G.TAU62_4843), Value(true)}; invoke(t79368, NM(196), SITE(49221), t79369, uint32_t(6)); }); });
return undefined;
}
// lines4 151286
Value w5217(const Call& c) { Globals& G = *now_; (void)c;     Value lists_42857 = restArgs(c, 0); 
for (Walk t79681(({ const Value t79682 = lists_42857; invoke(t79682, NM(582), SITE(49393), nullptr, uint32_t(0)); })); t79681.next();) { Value c2_42858 = t79681.now();
for (Walk t79683(listed({get(c2_42858, NM(508), SITE(49394)), get(c2_42858, NM(1230), SITE(49395))})); t79683.next();) { Value v_42859 = t79683.now();
if (truthy(v_42859)) {
(void)({ const Value t79692 = ({ const Value t79691 = ({ Value t79684 = G.LINES4_4953; element(t79684, get(c2_42858, NM(141), SITE(49396))); }); truthy(t79691) ? t79691 : ({ Value t79686; t79686 = ({ const Value t79689 = ({ const Value t79687 = get(v_42859, NM(1961), SITE(49397)); if (t79687.none()) goto L79685; ({ const Value t79688[] = {regex(TX(2765), "g"), TX(2766)}; invoke(t79687, NM(1642), SITE(49398), t79688, uint32_t(2)); }); }); ({ const Value t79690[] = {regex(TX(2767), "g"), TX(2768)}; invoke(t79689, NM(1642), SITE(49399), t79690, uint32_t(2)); }); }); L79685: t79686; }); }); set(v_42859, NM(1961), t79692, SITE(49400)); t79692; });
}
}
}
return undefined;
}
// function 158703
Value w5316(const Call& c) { (void)c;     Value a2_43343 = c[0]; Value b_43344 = c[1]; 
return Value(({ double t80611 = (truthy(get(a2_43343, NM(1023), SITE(50106))) ? 1.0 : 0.0); (t80611 - (truthy(get(b_43344, NM(1023), SITE(50107))) ? 1.0 : 0.0)); }));
}
// lights3 158729
Value f5317(Value x_43348, double cx_43349, double y_43350, Value now4_43351, double k_43352) { Globals& G = *now_; if (missing(k_43352)) k_43352 = 1.0; 
bool on13_43353 = (equal(get(now4_43351, NM(1865), SITE(50108)), TX(2344)) || equal(get(now4_43351, NM(1865), SITE(50109)), TX(234))); bool go4_43354 = (((k_43352 > 0.8) && equal(get(now4_43351, NM(1865), SITE(50110)), TX(2865))) && less(get(now4_43351, NM(153), SITE(50111)), Value(1.5), 0));
if ((!on13_43353 && !go4_43354)) {
return null;
}
double s2_43355 = (38.0 * k_43352); double r_43356 = (14.5 * k_43352); double W9_43357 = ((G.LAMPS5_5159 * s2_43355) + (14.0 * k_43352)); double H6_43358 = (s2_43355 + (8.0 * k_43352)); double l_43359 = (cx_43349 - (W9_43357 / 2.0));
(void)({ const Value t80612 = x_43348; invoke(t80612, NM(35), SITE(50112), nullptr, uint32_t(0)); });
(void)({ const Value t80613 = TX(113); set(x_43348, NM(37), t80613, SITE(50113)); t80613; });
(void)({ const double t80614 = 0.0; set(x_43348, NM(25), Value(t80614), SITE(50114)); t80614; });
(void)({ const Value t80616 = (go4_43354 ? ({ const Value t80615[] = {Value(((1.5 - num(get(now4_43351, NM(153), SITE(50115)))) / 0.5))}; call(G.clamp24_5156, undefined, t80615, uint32_t(1)); }) : Value(1.0)); set(x_43348, NM(30), t80616, SITE(50116)); t80616; });
(void)({ const Value t80617 = TX(2526); set(x_43348, NM(27), t80617, SITE(50117)); t80617; });
(void)({ const Value t80618 = TX(2527); set(x_43348, NM(179), t80618, SITE(50118)); t80618; });
(void)({ const double t80619 = 1.0; set(x_43348, NM(183), Value(t80619), SITE(50119)); t80619; });
(void)({ const Value t80620 = x_43348; invoke(t80620, NM(180), SITE(50120), nullptr, uint32_t(0)); });
(void)({ const Value t80621 = x_43348; ({ const Value t80622[] = {Value((l_43359 + 0.5)), Value((y_43350 + 0.5)), Value((W9_43357 - 1.0)), Value((H6_43358 - 1.0)), Value(9.0)}; invoke(t80621, NM(1613), SITE(50121), t80622, uint32_t(5)); }); });
(void)({ const Value t80623 = x_43348; invoke(t80623, NM(182), SITE(50122), nullptr, uint32_t(0)); });
(void)({ const Value t80624 = x_43348; invoke(t80624, NM(184), SITE(50123), nullptr, uint32_t(0)); });
{ double i_43360 = 0.0;
for (; ({ double t80626 = i_43360; (t80626 < G.LAMPS5_5159); }); (i_43360 = (i_43360 + 1.0))) {
{
double X_43361 = ((l_43359 + (7.0 * k_43352)) + ((i_43360 + 0.5) * s2_43355)); double Y_43362 = (y_43350 + (H6_43358 / 2.0)); bool lit8_43363 = (!go4_43354 && ({ double t80628 = i_43360; less(Value(t80628), ({ const Value t80627 = get(now4_43351, NM(288), SITE(50124)); truthy(t80627) ? t80627 : Value(0.0); }), 0); }));
if (lit8_43363) {
{
Value g_43364 = ({ const Value t80629 = x_43348; ({ const Value t80630[] = {Value(X_43361), Value(Y_43362), Value(0.0), Value(X_43361), Value(Y_43362), Value((r_43356 * 1.7))}; invoke(t80629, NM(44), SITE(50125), t80630, uint32_t(6)); }); });
(void)({ const Value t80631 = g_43364; ({ const Value t80632[] = {Value(0.0), TX(2897)}; invoke(t80631, NM(45), SITE(50126), t80632, uint32_t(2)); }); });
(void)({ const Value t80633 = g_43364; ({ const Value t80634[] = {Value(1.0), TX(2898)}; invoke(t80633, NM(45), SITE(50127), t80634, uint32_t(2)); }); });
(void)({ const Value t80635 = g_43364; set(x_43348, NM(27), t80635, SITE(50128)); t80635; });
(void)({ const Value t80636 = x_43348; invoke(t80636, NM(180), SITE(50129), nullptr, uint32_t(0)); });
(void)({ const Value t80637 = x_43348; ({ const Value t80638[] = {Value(X_43361), Value(Y_43362), Value((r_43356 * 1.7)), Value(0.0), Value(G.TAU67_5157)}; invoke(t80637, NM(196), SITE(50130), t80638, uint32_t(5)); }); });
(void)({ const Value t80639 = x_43348; invoke(t80639, NM(182), SITE(50131), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t80640 = x_43348; invoke(t80640, NM(180), SITE(50132), nullptr, uint32_t(0)); });
(void)({ const Value t80641 = x_43348; ({ const Value t80642[] = {Value(X_43361), Value(Y_43362), Value(r_43356), Value(0.0), Value(G.TAU67_5157)}; invoke(t80641, NM(196), SITE(50133), t80642, uint32_t(5)); }); });
(void)({ const Value t80643 = (lit8_43363 ? TX(2899) : TX(588)); set(x_43348, NM(27), t80643, SITE(50134)); t80643; });
(void)({ const Value t80644 = x_43348; invoke(t80644, NM(182), SITE(50135), nullptr, uint32_t(0)); });
(void)({ const Value t80645 = (lit8_43363 ? TX(2900) : TX(2538)); set(x_43348, NM(179), t80645, SITE(50136)); t80645; });
(void)({ const double t80646 = (lit8_43363 ? 0.8 : 1.1); set(x_43348, NM(183), Value(t80646), SITE(50137)); t80646; });
(void)({ const Value t80647 = x_43348; invoke(t80647, NM(184), SITE(50138), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t80648 = x_43348; invoke(t80648, NM(40), SITE(50139), nullptr, uint32_t(0)); });
return listed({Value(l_43359), Value(y_43350), Value((l_43359 + W9_43357)), Value((y_43350 + H6_43358))});
}
// function 164950
Value w5381(const Call& c) { (void)c;   const Value id_43870 = c.fn->held_()[0];  Value c2_43876 = c[0]; 
return Value(!equal(get(c2_43876, NM(50), SITE(50848)), id_43870));
}
// function 164779
Value w5445(const Call& c) { (void)c;   const Value d_44050 = c.fn->held_()[0];  Value g_44054 = c[0]; 
return Value(({ Value t81889 = get(g_44054, NM(1099), SITE(51383)); !equal(t81889, get(d_44050, NM(50), SITE(51384))); }));
}
// function 166333
Value w5542(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_44361 = c.fn->held_()[0]; const Value stamp3_44304 = c.fn->held_()[1]; const Value RIVALS2_44303 = c.fn->held_()[2]; const Value c2_44362 = c.fn->held_()[3]; const Value v_44364 = c.fn->held_()[4]; const Value CARS7_44302 = c.fn->held_()[5];  Value id_44366 = c[0]; 
return ({ const Value t82534 = ({ const Value t82532 = ({ const Value t82529 = ({ const Value t82527 = ({ const Value t82520 = element(G.MEET_5430, id_44366); !truthy(t82520) ? t82520 : Value(({ Value t82519 = get(element(get(s2_44361, NM(2125), SITE(52000)), id_44366), NM(590), SITE(52001)); less(t82519, ({ const Value t82518[] = {s2_44361}; call(stamp3_44304, undefined, t82518, uint32_t(1)); }), 2); })); }); !truthy(t82527) ? t82527 : Value(!truthy(({ const Value t82526 = ({ const bool t82525 = equal(id_44366, TX(3197)); !t82525 ? Value(t82525) : ({ Value t82522; t82522 = ({ const Value t82524 = ({ const Value t82523 = get(s2_44361, NM(2156), SITE(52002)); if (t82523.none()) goto L82521; get(t82523, NM(202), SITE(52003)); }); if (t82524.none()) goto L82521; get(t82524, NM(2154), SITE(52004)); }); L82521: t82522; }); }); !truthy(t82526) ? t82526 : Value(!equal(get(get(get(s2_44361, NM(2156), SITE(52005)), NM(202), SITE(52006)), NM(2154), SITE(52007)), TX(3195))); }))); }); !truthy(t82529) ? t82529 : Value(({ bool t82528 = f5534(get(element(RIVALS2_44303, id_44366), NM(141), SITE(52008)), CARS7_44302); (t82528 == f5534(get(c2_44362, NM(141), SITE(52009)), CARS7_44302)); })); }); !truthy(t82532) ? t82532 : Value(({ bool t82531 = equal(get(element(RIVALS2_44303, id_44366), NM(141), SITE(52010)), Value(15.0)); (t82531 == equal(({ const Value t82530[] = {get(c2_44362, NM(141), SITE(52011))}; call(G.bodyOf_123, undefined, t82530, uint32_t(1)); }), Value(15.0))); })); }); !truthy(t82534) ? t82534 : Value((std::fabs(((num(({ Value t82533 = G.SPEED3_5432; element(t82533, get(element(RIVALS2_44303, id_44366), NM(141), SITE(52012))); })) / num(v_44364)) - 1.0)) < 0.09)); });
}
// function 167347
Value w5658(const Call& c) { Globals& G = *now_; (void)c;     Value k_44765 = c[0]; 
return ({ Value t83860; t83860 = ({ const Value t83861 = element(G.LAND2_5597, k_44765); if (t83861.none()) goto L83859; get(t83861, NM(1558), SITE(53179)); }); L83859: t83860; });
}
// today2 169487
Value f5785(Value s2_45242) { Globals& G = *now_; 
Value refs_45243 = ({ const Value t85894[] = {s2_45242}; call(G.refsOf_5704, undefined, t85894, uint32_t(1)); }); Value car3_45244 = ({ const Value t85901 = ({ const Value t85900 = ({ const Value t85899 = get(s2_45242, NM(2231), SITE(55255)); truthy(t85899) ? t85899 : element(({ const Value t85897 = ({ const Value t85895 = get(s2_45242, NM(1503), SITE(55256)); ({ const Value t85896[] = {Value(function(w5786, "", 1, {s2_45242}, 2))}; invoke(t85895, NM(53), SITE(55257), t85896, uint32_t(1)); }); }); ({ const Value t85898[] = {Value(function(w5787, "", 2, {}, 2))}; invoke(t85897, NM(68), SITE(55258), t85898, uint32_t(1)); }); }), 0.0); }); truthy(t85900) ? t85900 : element(get(s2_45242, NM(1503), SITE(55259)), 0.0); }); truthy(t85901) ? t85901 : null; }); Value days_45245 = Value(array()); Value asks_45246 = Value(array());
Value rows5_45247 = ({ const Value t85908 = ({ const Value t85906 = ({ const Value t85904 = ({ const Value t85902 = f5688(s2_45242); ({ const Value t85903[] = {Value(function(w5788, "", 1, {s2_45242}, 2))}; invoke(t85902, NM(16), SITE(55260), t85903, uint32_t(1)); }); }); ({ const Value t85905[] = {global(NM(540), SITE(55261))}; invoke(t85904, NM(53), SITE(55262), t85905, uint32_t(1)); }); }); ({ const Value t85907[] = {Value(function(w5789, "", 1, {refs_45243, s2_45242}, 2))}; invoke(t85906, NM(16), SITE(55263), t85907, uint32_t(1)); }); }); ({ const Value t85909[] = {Value(function(w5798, "", 2, {}, 2))}; invoke(t85908, NM(68), SITE(55264), t85909, uint32_t(1)); }); });
for (Walk t85910(listed({TX(3199), TX(3198)})); t85910.next();) { Value day17_45279 = t85910.now();
{
Value l2_45280 = ({ const Value t85911 = rows5_45247; ({ const Value t85912[] = {Value(function(w5799, "", 1, {day17_45279}, 2))}; invoke(t85911, NM(53), SITE(55265), t85912, uint32_t(1)); }); }); Value row8_45281 = Value(function(w5800, "row8", 1, {s2_45242}, 2)); Value can5_45282 = ({ const Value t85913 = l2_45280; ({ const Value t85914[] = {Value(function(w5801, "", 1, {}, 2))}; invoke(t85913, NM(53), SITE(55266), t85914, uint32_t(1)); }); });
(void)({ const Value t85915 = days_45245; ({ const Value t85916[] = {made(SHAPE(948), {day17_45279, (equal(day17_45279, TX(3199)) ? ({ const Value t85917 = get(s2_45242, NM(2229), SITE(55267)); truthy(t85917) ? t85917 : get(s2_45242, NM(2230), SITE(55268)); }) : get(s2_45242, NM(2230), SITE(55269))), (truthy(element(can5_45282, 0.0)) ? f5800(element(can5_45282, 0.0), s2_45242) : null), ({ const Value t85920 = (truthy(element(can5_45282, 0.0)) ? ({ const Value t85918 = l2_45280; ({ const Value t85919[] = {Value(function(w5802, "", 1, {can5_45282}, 2))}; invoke(t85918, NM(53), SITE(55270), t85919, uint32_t(1)); }); }) : l2_45280); ({ const Value t85921[] = {row8_45281}; invoke(t85920, NM(16), SITE(55271), t85921, uint32_t(1)); }); }), (!truthy(lengthOf(refs_45243, SITE(55275))) ? TX(3899) : (truthy(({ Value t85926; t85926 = ({ const Value t85927 = element(l2_45280, 0.0); if (t85927.none()) goto L85925; get(t85927, NM(742), SITE(55274)); }); L85925: t85926; })) ? ({ const Value t85923 = ({ const Value t85922[] = {get(element(l2_45280, 0.0), NM(742), SITE(55272))}; call(G.low6_5527, undefined, t85922, uint32_t(1)); }); ({ const Value t85924[] = {regex(TX(3900), ""), TX(2)}; invoke(t85923, NM(1642), SITE(55273), t85924, uint32_t(2)); }); }) : TX(3901)))})}; invoke(t85915, NM(2), SITE(55276), t85916, uint32_t(1)); }); });
}
}
if (truthy(get(s2_45242, NM(603), SITE(55277)))) {
(void)({ const Value t85928 = asks_45246; ({ const Value t85929[] = {made(SHAPE(949), {TX(1224), get(get(s2_45242, NM(603), SITE(55278)), NM(82), SITE(55279)), get(get(s2_45242, NM(603), SITE(55280)), NM(39), SITE(55281)), get(element(get(({ const Value t85930 = G.V4_5717; ({ const Value t85931[] = {s2_45242}; invoke(t85930, NM(2079), SITE(55282), t85931, uint32_t(1)); }); }), NM(2130), SITE(55283)), 0.0), NM(2127), SITE(55284))})}; invoke(t85928, NM(2), SITE(55285), t85929, uint32_t(1)); }); });
}
if (truthy(({ const Value t85932 = lengthOf(get(s2_45242, NM(2103), SITE(55286)), SITE(55287)); !truthy(t85932) ? t85932 : lengthOf(get(s2_45242, NM(1503), SITE(55288)), SITE(55289)); }))) {
(void)({ const Value t85933 = asks_45246; ({ const Value t85934[] = {({ Obj* t85935 = object(2); t85935->put(NM(57), TX(3902)); copyInto(t85935, ({ const Value t85938 = get(({ const Value t85936 = G.V4_5717; ({ const Value t85937[] = {s2_45242}; invoke(t85936, NM(2079), SITE(55290), t85937, uint32_t(1)); }); }), NM(2130), SITE(55291)); ({ const Value t85939[] = {Value(function(w5803, "", 1, {}, 2))}; invoke(t85938, NM(381), SITE(55292), t85939, uint32_t(1)); }); })); Value{t85935}; })}; invoke(t85933, NM(2), SITE(55293), t85934, uint32_t(1)); }); });
}
Value sat_45248 = element(days_45245, 1.0); bool none2_45249 = (!truthy(lengthOf(get(s2_45242, NM(1503), SITE(55294)), SITE(55295))) && !truthy(get(s2_45242, NM(2231), SITE(55296)))); Value l_45250 = f5670(s2_45242); Value lines7_45251 = ({ const Value t85942 = ({ Arr* t85940 = array(2); t85940->push((truthy(lengthOf(get(l_45250, NM(2288), SITE(55301)), SITE(55302))) ? glue({lengthOf(get(l_45250, NM(2288), SITE(55297)), SITE(55298)), TX(3185), (less(lengthOf(get(l_45250, NM(2288), SITE(55299)), SITE(55300)), Value(1.0), 1) ? TX(387) : TX(2)), TX(3903)}) : TX(2))); spread(t85940, ({ const Value t85941[] = {s2_45242}; call(G.weekText_5652, undefined, t85941, uint32_t(1)); })); Value{t85940}; }); ({ const Value t85943[] = {global(NM(540), SITE(55303))}; invoke(t85942, NM(53), SITE(55304), t85943, uint32_t(1)); }); }); Value rest5_45252 = (less(lengthOf(lines7_45251, SITE(55306)), Value(2.0), 1) ? listed({element(lines7_45251, 0.0), glue({({ const Value t85944[] = {({ const Value t85945[] = {({ const Value t85947 = ({ const Value t85946[] = {s2_45242}; call(G.weekSum_5651, undefined, t85946, uint32_t(1)); }); ({ const Value t85948[] = {Value(function(w5804, "", 1, {}, 2))}; invoke(t85947, NM(16), SITE(55305), t85948, uint32_t(1)); }); })}; call(G.sum3_5451, undefined, t85945, uint32_t(1)); })}; call(G.plus_5531, undefined, t85944, uint32_t(1)); }), TX(3904)})}) : lines7_45251); Value next3_45253 = ({ const Value t85949[] = {(({ Value t85950 = get(s2_45242, NM(2079), SITE(55307)); less(t85950, Value(G.WEEKS_5446), 3); }) ? TX(3905) : TX(3906)), listed({TX(3129)}), ({ Obj* t85951 = object(2); t85951->put(NM(93), ({ const Value t85952 = rest5_45252; ({ const Value t85953[] = {TX(2006)}; invoke(t85952, NM(17), SITE(55308), t85953, uint32_t(1)); }); })); copyInto(t85951, ({ const Value t85954[] = {({ const Value t85955[] = {({ const Value t85957 = ({ const Value t85956[] = {s2_45242}; call(G.weekSum_5651, undefined, t85956, uint32_t(1)); }); ({ const Value t85958[] = {Value(function(w5805, "", 1, {}, 2))}; invoke(t85957, NM(16), SITE(55309), t85958, uint32_t(1)); }); })}; call(G.sum3_5451, undefined, t85955, uint32_t(1)); })}; call(G.net4_5653, undefined, t85954, uint32_t(1)); })); Value{t85951}; })}; call(G.ch_5709, undefined, t85949, uint32_t(3)); });
Value lost2_45254 = ({ const Value t85964 = get(sat_45248, NM(2179), SITE(55310)); !truthy(t85964) ? t85964 : ({ Value t85960; t85960 = ({ const Value t85963 = ({ const Value t85961 = rows5_45247; ({ const Value t85962[] = {Value(function(w5806, "", 1, {sat_45248}, 2))}; invoke(t85961, NM(381), SITE(55311), t85962, uint32_t(1)); }); }); if (t85963.none()) goto L85959; get(t85963, NM(2347), SITE(55312)); }); L85959: t85960; }); });
Value main_45255 = (less(get(s2_45242, NM(2064), SITE(55322)), Value(0.0), 0) ? ({ Obj* t85965 = object(2); copyInto(t85965, ({ const Value t85966[] = {TX(3907), listed({TX(3316)})}; call(G.go_5710, undefined, t85966, uint32_t(2)); })); t85965->put(NM(93), TX(3908)); Value{t85965}; }) : (none2_45249 ? ({ Obj* t85967 = object(2); copyInto(t85967, ({ const Value t85968[] = {TX(3909), listed({TX(3910)})}; call(G.go_5710, undefined, t85968, uint32_t(2)); })); t85967->put(NM(93), glue({lengthOf(get(s2_45242, NM(1274), SITE(55313)), SITE(55314)), TX(3911)})); Value{t85967}; }) : (truthy(({ const Value t85974 = ({ const bool t85973 = !truthy(get(sat_45248, NM(1033), SITE(55320))); !t85973 ? Value(t85973) : get(sat_45248, NM(2179), SITE(55321)); }); !truthy(t85974) ? t85974 : Value(!truthy(lost2_45254)); })) ? ({ Obj* t85969 = object(2); copyInto(t85969, ({ const Value t85970[] = {get(get(sat_45248, NM(2179), SITE(55315)), NM(2128), SITE(55316)), get(get(sat_45248, NM(2179), SITE(55317)), NM(543), SITE(55318))}; call(G.go_5710, undefined, t85970, uint32_t(2)); })); t85969->put(NM(93), (truthy(({ const Value t85971 = rows5_45247; ({ const Value t85972[] = {Value(function(w5807, "", 1, {}, 2))}; invoke(t85971, NM(56), SITE(55319), t85972, uint32_t(1)); }); })) ? TX(3912) : TX(3198))); Value{t85969}; }) : next3_45253)));
Value best2_45256 = ({ const Value t85975[] = {s2_45242}; call(G.place6_5695, undefined, t85975, uint32_t(1)); }); Value work2_45257 = ({ const Value t85982 = ({ const Value t85980 = get(({ const Value t85978 = get(({ const Value t85976 = G.V4_5717; ({ const Value t85977[] = {s2_45242}; invoke(t85976, NM(2079), SITE(55323), t85977, uint32_t(1)); }); }), NM(2130), SITE(55324)); ({ const Value t85979[] = {Value(function(w5808, "", 1, {}, 2))}; invoke(t85978, NM(381), SITE(55325), t85979, uint32_t(1)); }); }), NM(2127), SITE(55326)); ({ const Value t85981[] = {Value(function(w5809, "", 1, {}, 2))}; invoke(t85980, NM(53), SITE(55327), t85981, uint32_t(1)); }); }); ({ const Value t85983[] = {Value(function(w5810, "", 1, {s2_45242}, 2))}; invoke(t85982, NM(16), SITE(55328), t85983, uint32_t(1)); }); });
Value id_45258 = ({ const Value t85984 = G.TALE_5721; ({ const Value t85985[] = {s2_45242}; invoke(t85984, NM(2160), SITE(55329), t85985, uint32_t(1)); }); }); Value tale3_45259 = ({ const Value t85989 = id_45258; !truthy(t85989) ? t85989 : ({ Obj* t85986 = object(3); copyInto(t85986, ({ const Value t85987 = G.TALE_5721; ({ const Value t85988[] = {s2_45242, id_45258}; invoke(t85987, NM(39), SITE(55330), t85988, uint32_t(2)); }); })); t85986->put(NM(2121), Value(equal(get(get(s2_45242, NM(2156), SITE(55331)), NM(2121), SITE(55332)), id_45258))); t85986->put(NM(2079), get(s2_45242, NM(2079), SITE(55333))); Value{t85986}; }); });
return made(SHAPE(950), {({ const Value t85990 = G.WAY5_5719; ({ const Value t85991[] = {s2_45242}; invoke(t85990, NM(1794), SITE(55334), t85991, uint32_t(1)); }); }), tale3_45259, ({ const Value t85992 = G.TALE_5721; ({ const Value t85993[] = {s2_45242}; invoke(t85992, NM(2074), SITE(55335), t85993, uint32_t(1)); }); }), car3_45244, (!truthy(car3_45244) ? TX(2) : (equal(get(s2_45242, NM(2231), SITE(55346)), car3_45244) ? TX(3913) : (({ Value t86006 = get(car3_45244, NM(590), SITE(55345)); less(t86006, ({ const Value t86005[] = {s2_45242}; call(G.stamp2_5566, undefined, t86005, uint32_t(1)); }), 1); }) ? TX(3914) : (truthy(get(car3_45244, NM(2092), SITE(55344))) ? TX(3915) : (((less(get(car3_45244, NM(1968), SITE(55341)), Value(0.0), 2) || less(get(car3_45244, NM(1975), SITE(55342)), Value(0.0), 2)) || less(get(car3_45244, NM(2096), SITE(55343)), Value(0.0), 2)) ? TX(3916) : (truthy(lengthOf(({ const Value t86004[] = {car3_45244}; call(G.lastRuns_5559, undefined, t86004, uint32_t(1)); }), SITE(55340))) ? glue({TX(3917), ({ const Value t85994[] = {({ const Value t85995[] = {car3_45244}; call(G.expected_5560, undefined, t85995, uint32_t(1)); })}; call(G.sec5_5454, undefined, t85994, uint32_t(1)); }), TX(2907)}) : ({ const Value t86003 = element(({ const Value t85998 = ({ const Value t85996 = listed({Value(0.0), Value(1.0), Value(3.0)}); ({ const Value t85997[] = {Value(function(w5811, "", 1, {car3_45244}, 2))}; invoke(t85996, NM(53), SITE(55336), t85997, uint32_t(1)); }); }); ({ const Value t85999[] = {Value(function(w5812, "", 1, {car3_45244}, 2))}; invoke(t85998, NM(16), SITE(55337), t85999, uint32_t(1)); }); }), 0.0); truthy(t86003) ? t86003 : (truthy(({ Value t86001; t86001 = ({ const Value t86002 = get(car3_45244, NM(2091), SITE(55338)); if (t86002.none()) goto L86000; lengthOf(t86002, SITE(55339)); }); L86000: t86001; })) ? TX(3918) : TX(3919)); }))))))), ({ const Value t86007 = asks_45246; ({ const Value t86008[] = {Value(function(w5813, "", 1, {s2_45242}, 2))}; invoke(t86007, NM(16), SITE(55347), t86008, uint32_t(1)); }); }), days_45245, work2_45257, get(s2_45242, NM(2104), SITE(55348)), (({ Value t86013 = ({ Value t86010; t86010 = ({ const Value t86011 = get(s2_45242, NM(2287), SITE(55351)); if (t86011.none()) goto L86009; get(t86011, NM(4), SITE(55352)); }); L86009: t86010; }); less(t86013, Value((num(({ const Value t86012[] = {s2_45242}; call(G.stamp2_5566, undefined, t86012, uint32_t(1)); })) - 1.0)), 3); }) ? get(get(s2_45242, NM(2287), SITE(55349)), NM(153), SITE(55350)) : TX(2)), main_45255, (truthy(({ const Value t86017 = ({ const bool t86016 = equal(main_45255, next3_45253); !t86016 ? Value(t86016) : lost2_45254; }); !truthy(t86017) ? t86017 : Value(!truthy(get(sat_45248, NM(1033), SITE(55359)))); })) ? ({ Obj* t86014 = object(2); copyInto(t86014, ({ const Value t86015[] = {get(get(sat_45248, NM(2179), SITE(55353)), NM(2128), SITE(55354)), get(get(sat_45248, NM(2179), SITE(55355)), NM(543), SITE(55356))}; call(G.go_5710, undefined, t86015, uint32_t(2)); })); t86014->put(NM(93), TX(3920)); Value{t86014}; }) : ((equal(main_45255, next3_45253) || (none2_45249 && !truthy(lengthOf(get(s2_45242, NM(1274), SITE(55357)), SITE(55358))))) ? null : next3_45253)), listed({listed({TX(3910), glue({lengthOf(get(s2_45242, NM(1274), SITE(55360)), SITE(55361)), TX(3921)}), TX(3922)}), listed({TX(3923), TX(3924), TX(3925)}), listed({TX(1012), (truthy(best2_45256) ? element(({ const Value t86018 = best2_45256; ({ const Value t86019[] = {TX(235)}; invoke(t86018, NM(20), SITE(55362), t86019, uint32_t(1)); }); }), 0.0) : TX(3926)), TX(3927)}), listed({TX(3316), (truthy(get(s2_45242, NM(2134), SITE(55365))) ? ({ const Value t86020[] = {Value((-num(get(get(s2_45242, NM(2134), SITE(55363)), NM(12), SITE(55364)))))}; call(G.money_5452, undefined, t86020, uint32_t(1)); }) : TX(3928)), TX(3929)}), listed({TX(3896), glue({TX(3930), ({ const Value t86026 = ({ Value t86022; t86022 = ({ const Value t86025 = ({ const Value t86023 = get(s2_45242, NM(2239), SITE(55366)); ({ const Value t86024[] = {Value((-1.0))}; invoke(t86023, NM(54), SITE(55367), t86024, uint32_t(1)); }); }); if (t86025.none()) goto L86021; get(t86025, NM(4), SITE(55368)); }); L86021: t86022; }); !t86026.none() ? t86026 : Value(1.0); })}), TX(3931)})})});
}
// function 170611
Value w5865(const Call& c) { (void)c;   const Value s2_45492 = c.fn->held_()[0];  Value p2_45539 = c[0]; 
(void)({ const Value t86688 = listed({listed({Value(0.0), Value(0.12), Value(0.19), Value(0.15), Value((-0.04))}), listed({Value(0.23), Value(0.15), Value(0.15), Value(0.12), Value(0.05)}), listed({Value(0.1), Value(0.0), Value(0.13), Value(0.1), Value((-0.02))})}); ({ const Value t86689[] = {Value(function(w5866, "", 2, {p2_45539, s2_45492}, 2))}; invoke(t86688, NM(21), SITE(55842), t86689, uint32_t(1)); }); });
return undefined;
}
// function 170649
Value w5878(const Call& c) { Globals& G = *now_; (void)c;     Value p2_45558 = c[0]; 
return ({ const Value t86743[] = {p2_45558}; call(G.radio_1928, undefined, t86743, uint32_t(1)); });
}
// function 172405
Value w6021(const Call& c) { Globals& G = *now_; (void)c;     Value p3_46060 = c[0]; 
return ({ const Value t87864[] = {p3_46060, Value(0.14), TX(4351)}; call(G.spanner_1921, undefined, t87864, uint32_t(3)); });
}
// shedStar 174794
Value w6191(const Call& c) { Globals& G = *now_; (void)c;     const Value t89538 = c[0]; needObject(t89538); Value P15_46586 = get(t89538, NM(832), SITE(57396)); 
Value X_46587 = get(P15_46586, NM(160), SITE(57397)); double y02_46588 = 0.73; Value r_46589 = ({ const Value t89539[] = {TX(3014), add(X_46587, Value(1.3))}; construct(G.Way2_5779, t89539, uint32_t(2)); }); Value z_46590 = ({ const Value t89540[] = {TX(3033), Value((num(X_46587) - 1.2))}; construct(G.Way2_5779, t89540, uint32_t(2)); }); Value y_46591 = ({ const Value t89541[] = {TX(3117), Value((num(X_46587) - 2.7))}; construct(G.Way2_5779, t89541, uint32_t(2)); });
(void)({ const Value t89552 = ({ const Value t89550 = ({ const Value t89548 = ({ const Value t89546 = ({ const Value t89544 = ({ const Value t89542 = r_46589; ({ const Value t89543[] = {Value((-1.0))}; invoke(t89542, NM(838), SITE(57398), t89543, uint32_t(1)); }); }); ({ const Value t89545[] = {TX(1113), Value(2.7)}; invoke(t89544, NM(1093), SITE(57399), t89545, uint32_t(2)); }); }); ({ const Value t89547[] = {TX(4208), Value(1.2), made(SHAPE(1009), {made(SHAPE(1010), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t89546, NM(1093), SITE(57400), t89547, uint32_t(3)); }); }); ({ const Value t89549[] = {TX(1279), Value(9.0)}; invoke(t89548, NM(1093), SITE(57401), t89549, uint32_t(2)); }); }); ({ const Value t89551[] = {TX(1141), Value(9.0)}; invoke(t89550, NM(1093), SITE(57402), t89551, uint32_t(2)); }); }); invoke(t89552, NM(76), SITE(57403), nullptr, uint32_t(0)); });
(void)({ const Value t89563 = ({ const Value t89561 = ({ const Value t89559 = ({ const Value t89557 = ({ const Value t89555 = ({ const Value t89553 = z_46590; ({ const Value t89554[] = {Value((-1.0))}; invoke(t89553, NM(838), SITE(57404), t89554, uint32_t(1)); }); }); ({ const Value t89556[] = {TX(67), Value(2.4)}; invoke(t89555, NM(1093), SITE(57405), t89556, uint32_t(2)); }); }); ({ const Value t89558[] = {Value(1.0)}; invoke(t89557, NM(838), SITE(57406), t89558, uint32_t(1)); }); }); ({ const Value t89560[] = {TX(376), Value(2.2)}; invoke(t89559, NM(1093), SITE(57407), t89560, uint32_t(2)); }); }); ({ const Value t89562[] = {TX(828), Value(40.0)}; invoke(t89561, NM(1093), SITE(57408), t89562, uint32_t(2)); }); }); invoke(t89563, NM(76), SITE(57409), nullptr, uint32_t(0)); });
(void)({ const Value t89572 = ({ const Value t89570 = ({ const Value t89568 = ({ const Value t89566 = ({ const Value t89564 = y_46591; ({ const Value t89565[] = {Value((num(X_46587) - 1.95)), Value(0.9)}; invoke(t89564, NM(1089), SITE(57410), t89565, uint32_t(2)); }); }); ({ const Value t89567[] = {Value(1.0)}; invoke(t89566, NM(838), SITE(57411), t89567, uint32_t(1)); }); }); ({ const Value t89569[] = {TX(1113), Value(5.4)}; invoke(t89568, NM(1093), SITE(57412), t89569, uint32_t(2)); }); }); ({ const Value t89571[] = {TX(4634), Value(40.0)}; invoke(t89570, NM(1093), SITE(57413), t89571, uint32_t(2)); }); }); invoke(t89572, NM(76), SITE(57414), nullptr, uint32_t(0)); });
return made(SHAPE(1011), {Value(16.4), listed({Value(7.6), Value(13.1)}), Value(function(w6192, "view", 1, {X_46587, Value(y02_46588)}, 2)), listed({listed({Value(0.2), TX(3033), TX(4635)}), listed({Value(4.0), TX(3033), TX(4636)}), listed({Value(8.2), TX(3014), TX(4641)}), listed({Value(13.5), TX(3033), TX(4643)})}), listed({listed({Value(2.87), TX(980), Value(5.0)}), listed({Value(10.9), TX(1344)})}), Value(function(w6193, "at", 1, {z_46590, r_46589, y_46591, X_46587, Value(y02_46588)}, 0))});
}
// function 175227
Value w6321(const Call& c) { Globals& G = *now_; (void)c;   const Value t_46958 = c.fn->held_()[0]; const Value up6_46964 = c.fn->held_()[1]; const double s2_46960 = num(c.fn->held_()[2]);  Value p2_46975 = c[0]; 
return ({ const Value t90237[] = {p2_46975, t_46958, up6_46964, Value((s2_46960 > 3.7))}; call(G.loader_5952, undefined, t90237, uint32_t(4)); });
}
// function 175260
Value w6329(const Call& c) { Globals& G = *now_; (void)c;     Value p2_46996 = c[0]; 
(void)({ const Value t90278 = p2_46996; ({ const Value t90279[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.0), G.TAU75_5936, TX(4126), Value(0.007)}; invoke(t90278, NM(196), SITE(57906), t90279, uint32_t(7)); }); });
(void)({ const Value t90280 = p2_46996; ({ const Value t90281[] = {listed({listed({Value(0.01), Value((-0.02))}), listed({Value(0.03), Value((-0.08))})}), TX(1771), Value(0.012)}; invoke(t90280, NM(204), SITE(57907), t90281, uint32_t(3)); }); });
return undefined;
}
// function 175597
Value w6386(const Call& c) { Globals& G = *now_; (void)c;   const double R5_47253 = num(c.fn->held_()[0]);  Value p2_47267 = c[0]; 
return ({ const Value t90819[] = {p2_47267, made(SHAPE(1092), {Value(R5_47253), null, Value(1.0)})}; call(G.hub_1899, undefined, t90819, uint32_t(2)); });
}
// blower 175716
Value f6419(Value c2_47376) { Globals& G = *now_; 
const Value t90985 = c2_47376; needObject(t90985); Value G21_47377 = get(t90985, NM(468), SITE(58339)); Value d_47378 = ({ const Value t90986[] = {G21_47377}; call(G.side7_6003, undefined, t90986, uint32_t(1)); }); Value mx_47379 = ({ Value t90988 = ({ const Value t90987[] = {G21_47377}; call(G.lean4_6004, undefined, t90987, uint32_t(1)); }); add(t90988, Value((num(d_47378) * 0.1))); }); double gx_47380 = (num(mx_47379) - (num(d_47378) * 0.5));
return made(SHAPE(973), {TX(2963), listed({Value((num(mx_47379) - (num(d_47378) * 0.2))), Value(1.1), Value(1.8)}), Value(4.6), listed({Value(1.1), Value(3.4)}), listed({listed({Value(1.3), get(c2_47376, NM(731), SITE(58340)), TX(2963)})}), ({ Arr* t90989 = array(4); t90989->push(listed({Value(0.08), TX(4781)})); t90989->push(listed({Value(0.38), TX(4206)})); spread(t90989, ({ const Value t90990[] = {({ const Value t90991[] = {Value(3.25), Value(4.0)}; call(G.backs2_5774, undefined, t90991, uint32_t(2)); }), TX(4206)}; call(G.cue_5778, undefined, t90990, uint32_t(2)); })); t90989->push(listed({Value(4.43), TX(4776)})); Value{t90989}; }), Value(function(w6420, "at", 1, {G21_47377, c2_47376, mx_47379, d_47378, Value(gx_47380)}, 0))});
}
Value w6419(const Call& c) { (void)c;  return Value(f6419(c[0])); }
// function 175739
Value w6427(const Call& c) { (void)c;   const Value t_47400 = c.fn->held_()[0];  Value q2_47407 = c[0]; 
return Value((less(t_47400, q2_47407, 0) ? 0.0 : std::exp(((-(num(t_47400) - num(q2_47407))) * 14.0))));
}
// function 178498
Value w6537(const Call& c) { Globals& G = *now_; (void)c;   const Value d_47869 = c.fn->held_()[0];  Value l_47875 = c[0]; 
return ({ const Value t91911 = element(l_47875, 2.0); !truthy(t91911) ? t91911 : Value(!truthy(({ const Value t91910 = get(d_47869, NM(1508), SITE(58994)); !truthy(t91910) ? t91910 : Value(({ Value t91909 = element(l_47875, 1.0); equal(t91909, ({ const Value t91908[] = {get(d_47869, NM(430), SITE(58995))}; call(G.HOST_6069, undefined, t91908, uint32_t(1)); })); })); }))); });
}
// function 189039
Value w6678(const Call& c) { Globals& G = *now_; (void)c;     Value k_48435 = c[0]; 
return listed({k_48435, element(get(G.S36_6506, NM(2503), SITE(60389)), k_48435)});
}
// large 26
Value w6754(const Call& c) { Globals& G = *now_; (void)c;      
return G.large_223;
}
// layer 402
Value w6794(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value paint4_48726 = c[0]; 
if (truthy(({ const bool t95227 = !truthy(get(self, NM(694), SITE(62418))); t95227 ? Value(t95227) : get(self, NM(2536), SITE(62419)); }))) {
{
Value b_48727 = ({ const Value t95229 = self; Value t95228 = get(t95229, NM(694), SITE(62420)); if (!truthy(t95228)) { t95228 = ({ const Value t95230 = global(NM(5), SITE(62422)); ({ const Value t95231[] = {TX(19)}; invoke(t95230, NM(41), SITE(62423), t95231, uint32_t(1)); }); }); set(t95229, NM(694), t95228, SITE(62421)); } t95228; });
(void)({ const Value t95232 = get(get(self, NM(350), SITE(62424)), NM(29), SITE(62425)); set(b_48727, NM(29), t95232, SITE(62426)); t95232; });
(void)({ const Value t95233 = get(get(self, NM(350), SITE(62427)), NM(42), SITE(62428)); set(b_48727, NM(42), t95233, SITE(62429)); t95233; });
Value x_48728 = ({ const Value t95234 = b_48727; ({ const Value t95235[] = {TX(20), get(self, NM(975), SITE(62430))}; invoke(t95234, NM(43), SITE(62431), t95235, uint32_t(2)); }); });
(void)({ const Value t95236 = x_48728; invoke(t95236, NM(35), SITE(62432), nullptr, uint32_t(0)); });
(void)({ const Value t95237 = x_48728; ({ const Value t95238[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t95237, NM(577), SITE(62433), t95238, uint32_t(6)); }); });
(void)({ const Value t95239 = x_48728; ({ const Value t95240[] = {Value(0.0), Value(0.0), get(b_48727, NM(29), SITE(62434)), get(b_48727, NM(42), SITE(62435))}; invoke(t95239, NM(1880), SITE(62436), t95240, uint32_t(4)); }); });
(void)({ const Value t95241 = x_48728; ({ const Value t95242[] = {get(self, NM(248), SITE(62437)), Value(0.0), Value(0.0), get(self, NM(248), SITE(62438)), Value(0.0), Value(0.0)}; invoke(t95241, NM(577), SITE(62439), t95242, uint32_t(6)); }); });
(void)({ const Value t95243[] = {x_48728}; call(paint4_48726, undefined, t95243, uint32_t(1)); });
(void)({ const Value t95244 = x_48728; invoke(t95244, NM(40), SITE(62440), nullptr, uint32_t(0)); });
(void)({ const bool t95245 = false; set(self, NM(2536), Value(t95245), SITE(62441)); t95245; });
}
}
(void)({ const Value t95246 = get(self, NM(7), SITE(62442)); invoke(t95246, NM(35), SITE(62443), nullptr, uint32_t(0)); });
(void)({ const Value t95247 = get(self, NM(7), SITE(62444)); ({ const Value t95248[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t95247, NM(577), SITE(62445), t95248, uint32_t(6)); }); });
(void)({ const Value t95249 = get(self, NM(7), SITE(62446)); ({ const Value t95250[] = {get(self, NM(694), SITE(62447)), Value(0.0), Value(0.0)}; invoke(t95249, NM(47), SITE(62448), t95250, uint32_t(3)); }); });
(void)({ const Value t95251 = get(self, NM(7), SITE(62449)); invoke(t95251, NM(40), SITE(62450), nullptr, uint32_t(0)); });
return undefined;
}
// plan 555
Value w6815(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t95377 = get(self, NM(78), SITE(62556)); needObject(t95377); Value w_48794 = get(t95377, NM(4), SITE(62557)); Value h4_48795 = get(t95377, NM(203), SITE(62558)); double cols3_48796 = Jmax(1.0, Jmin(4.0, std::floor((num(w_48794) / 158.0)))); Value items_48797 = ({ const Value t95378 = get(self, NM(266), SITE(62559)); ({ const Value t95379[] = {Value(function(w6816, "", 1, {}, 2))}; invoke(t95378, NM(510), SITE(62560), t95379, uint32_t(1)); }); });
Value total2_48798 = ({ const Value t95380 = items_48797; ({ const Value t95381[] = {Value(function(w6818, "", 2, {}, 2)), Value(0.0)}; invoke(t95380, NM(429), SITE(62561), t95381, uint32_t(2)); }); });
Box* row8_48799 = box(Value(Jmin(40.0, (num(h4_48795) / (num(total2_48798) / cols3_48796))))); Value out10_48800 = undefined;
{ for (; less(row8_48799->v, Value(22.0), 1); (void)(row8_48799->v = Value((num(row8_48799->v) - 0.5)))) {
{
double fit5_48806 = (num(h4_48795) / num(row8_48799->v));
double col_48807 = 0.0; double y_48808 = 0.0;
(void)(out10_48800 = Value(array()));
for (Walk t95383(items_48797); t95383.next();) { Value it_48809 = t95383.now();
{
double k_48810 = (truthy(get(it_48809, NM(146), SITE(62562))) ? 0.72 : 1.0);
if ((({ double t95384 = (y_48808 + k_48810); (t95384 + (truthy(get(it_48809, NM(146), SITE(62563))) ? 1.0 : 0.0)); }) > (fit5_48806 + 0.02))) {
{
(col_48807 = (col_48807 + 1.0));
(void)(y_48808 = 0.0);
}
}
if ((col_48807 >= cols3_48796)) {
break;
}
(void)({ const Value t95385 = out10_48800; ({ const Value t95386[] = {({ Obj* t95387 = object(3); copyInto(t95387, it_48809); t95387->put(NM(194), Value(col_48807)); t95387->put(NM(8), Value(({ double t95388 = y_48808; (t95388 * num(row8_48799->v)); }))); Value{t95387}; })}; invoke(t95385, NM(2), SITE(62564), t95386, uint32_t(1)); }); });
(void)(y_48808 = (y_48808 + k_48810));
}
}
if (({ Value t95389 = lengthOf(out10_48800, SITE(62565)); equal(t95389, lengthOf(items_48797, SITE(62566))); })) {
break;
}
}
} }
if (({ Value t95393 = ({ Value t95391; t95391 = ({ const Value t95392 = out10_48800; if (t95392.none()) goto L95390; lengthOf(t95392, SITE(62567)); }); L95390: t95391; }); !equal(t95393, lengthOf(items_48797, SITE(62568))); })) {
{
Value l_48811 = ({ const Value t95394 = items_48797; ({ const Value t95395[] = {Value(function(w6819, "", 1, {}, 2))}; invoke(t95394, NM(53), SITE(62569), t95395, uint32_t(1)); }); });
double n3_48812 = Jmax(1.0, std::floor((num(w_48794) / 112.0))); double room9_48813 = (n3_48812 * Jmax(1.0, std::floor((num(h4_48795) / 19.0))));
if (less(lengthOf(l_48811, SITE(62570)), Value(room9_48813), 1)) {
{
Value twice_48816 = ({ const Value t95398 = ({ const Value t95396 = l_48811; ({ const Value t95397[] = {Value(function(w6820, "", 1, {self}, 2))}; invoke(t95396, NM(53), SITE(62571), t95397, uint32_t(1)); }); }); ({ const Value t95399[] = {Value(0.0), Value((num(lengthOf(l_48811, SITE(62572))) - room9_48813))}; invoke(t95398, NM(232), SITE(62573), t95399, uint32_t(2)); }); });
(void)(l_48811 = ({ const Value t95402 = ({ const Value t95400 = l_48811; ({ const Value t95401[] = {Value(function(w6821, "", 1, {twice_48816}, 2))}; invoke(t95400, NM(53), SITE(62574), t95401, uint32_t(1)); }); }); ({ const Value t95403[] = {Value(0.0), Value(room9_48813)}; invoke(t95402, NM(232), SITE(62575), t95403, uint32_t(2)); }); }));
}
}
double rows5_48814 = std::ceil((num(lengthOf(l_48811, SITE(62576))) / n3_48812));
(void)(row8_48799->v = Value((num(h4_48795) / rows5_48814)));
return made(SHAPE(1223), {Value(n3_48812), Value((num(w_48794) / n3_48812)), row8_48799->v, ({ const Value t95404 = l_48811; ({ const Value t95405[] = {Value(function(w6822, "", 2, {Value(rows5_48814), Value(reinterpret_cast<uint64_t>(row8_48799), 0)}, 2))}; invoke(t95404, NM(16), SITE(62577), t95405, uint32_t(1)); }); })});
}
}
return made(SHAPE(1223), {Value(cols3_48796), Value((num(w_48794) / cols3_48796)), row8_48799->v, out10_48800});
}
// function 1115
Value w6913(const Call& c) { Globals& G = *now_; (void)c;   const Value x_49144 = c.fn->held_()[0]; const Value cw_49150 = c.fn->held_()[1]; const double ch2_49151 = num(c.fn->held_()[2]); const Value row8_49149 = c.fn->held_()[3]; const Value h4_49147 = c.fn->held_()[4]; const double L5_49148 = num(c.fn->held_()[5]); const Value w_49146 = c.fn->held_()[6]; const double y02_49152 = num(c.fn->held_()[7]);  Value c2_49178 = c[0]; Value i_49179 = c[1]; 
if (!truthy(({ const Value t96172 = G.RUN_87; ({ const Value t96173[] = {element(c2_49178, 0.0)}; invoke(t96172, NM(306), SITE(63296), t96173, uint32_t(1)); }); }))) {
{
const Value t96174 = listOf(f6907(i_49179, row8_49149, cw_49150, h4_49147, ch2_49151, L5_49148, w_49146, y02_49152)); Value px3_49180 = element(t96174, 0.0); Value py2_49181 = element(t96174, 1.0);
(void)({ const Value t96175 = x_49144; ({ const Value t96176[] = {Value((num(px3_49180) - 2.0)), py2_49181, add(cw_49150, Value(4.0)), Value(ch2_49151)}; invoke(t96175, NM(46), SITE(63297), t96176, uint32_t(4)); }); });
}
}
return undefined;
}
// clear 1231
Value w6924(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t96368(({ Arr* t96369 = array(4); spread(t96369, get(self, NM(479), SITE(63460))); t96369->push(TX(1567)); t96369->push(TX(294)); t96369->push(TX(5321)); Value{t96369}; })); t96368.next();) { Value k_49272 = t96368.now();
(void)({ Value t96372 = get(self, NM(2658), SITE(63463)); ({ const Value t96371 = ({ const Value t96370[] = {get(self, NM(146), SITE(63461))}; construct(global(NM(549), SITE(63462)), t96370, uint32_t(1)); }); put(t96372, k_49272, t96371); t96371; }); });
}
(void)({ const double t96373 = 0.0; set(self, NM(141), Value(t96373), SITE(63464)); t96373; });
return undefined;
}
// function 1622
Value w6983(const Call& c) { (void)c;   const Value p_49568 = c.fn->held_()[0]; const Value clamp63_49428 = c.fn->held_()[1];  const Value t96941 = listOf(c[0]); Value n3_49581 = element(t96941, 0.0); Value s2_49582 = element(t96941, 1.0); Value f3_49583 = element(t96941, 2.0); Value c2_49584 = element(t96941, 3.0); Value i_49585 = c[1]; 
double y_49586 = ((-53.0) + (num(i_49585) * 21.5));
(void)({ const Value t96942 = p_49568; ({ const Value t96943[] = {n3_49581, Value(60.0), Value(y_49586), Value(8.0), TX(5507), made(SHAPE(1267), {TX(13), Value(40.0), Value(1.0)})}; invoke(t96942, NM(39), SITE(63906), t96943, uint32_t(6)); }); });
(void)({ const Value t96944 = p_49568; ({ const Value t96945[] = {s2_49582, Value(138.0), Value(y_49586), Value(9.6), TX(5505), made(SHAPE(1268), {TX(9), Value(700.0), Value(34.0), Value(1.0)})}; invoke(t96944, NM(39), SITE(63907), t96945, uint32_t(6)); }); });
(void)({ const Value t96946 = p_49568; ({ const Value t96947[] = {Value(60.0), Value((y_49586 + 6.0)), Value(78.0), Value(6.0), TX(5506)}; invoke(t96946, NM(245), SITE(63908), t96947, uint32_t(5)); }); });
(void)({ const Value t96948 = p_49568; ({ const Value t96949[] = {Value(60.0), Value((y_49586 + 6.0)), Value((78.0 * num(({ const Value t96950[] = {f3_49583}; call(clamp63_49428, undefined, t96950, uint32_t(1)); })))), Value(6.0), c2_49584}; invoke(t96948, NM(245), SITE(63909), t96949, uint32_t(5)); }); });
return undefined;
}
// back 2691
Value w7062(const Call& c) { (void)c; Value self = c.self;  const Value figured_49456 = c.fn->held_()[0]; const Value U2_49437 = c.fn->held_()[1]; const Value clk2_49426 = c.fn->held_()[2]; const Value TOP16_49448 = c.fn->held_()[3]; const Value bodyOf3_49438 = c.fn->held_()[4];  Value p_50135 = c[0]; Value S37_50136 = c[1]; Value D10_50137 = c[2]; 
Value W9_50138 = TX(4373); Value st6_50139 = made(SHAPE(1284), {Value(0.72), Value(0.13), Value(0.6), Value(0.1)}); Value R5_50140 = TX(5859);
(void)({ const Value t98487 = p_50135; ({ const Value t98488[] = {row({-172.0, 60.0, -160.0, 14.0, -120.0, -46.0, -70.0, -88.0, 70.0, -88.0, 120.0, -46.0, 160.0, 14.0, 172.0, 60.0, 150.0, 88.0, -150.0, 88.0}), row({16.0, 24.0, 30.0, 30.0, 30.0, 30.0, 24.0, 16.0, 12.0, 12.0}), ({ const Value t98489 = p_50135; ({ const Value t98490[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(88.0), TX(5860), TX(5658), TX(494)}; invoke(t98489, NM(658), SITE(64807), t98490, uint32_t(7)); }); }), TX(5861), Value(1.2)}; invoke(t98487, NM(307), SITE(64808), t98488, uint32_t(5)); }); });
(void)({ const Value t98491 = p_50135; ({ const Value t98492[] = {row({-34.0, -83.0, 34.0, -83.0, 38.0, -74.0, 28.0, -46.0, -28.0, -46.0, -38.0, -74.0}), listed({Value(4.0), Value(4.0), Value(5.0), Value(6.0), Value(6.0), Value(5.0)}), TX(5862), TX(513), Value(1.4)}; invoke(t98491, NM(307), SITE(64809), t98492, uint32_t(5)); }); });
for (Walk t98493(listed({Value((-1.0)), Value(1.0)})); t98493.next();) { Value k_50141 = t98493.now();
{
Value T6_50142 = listed({Value((num(k_50141) * 66.0)), Value((-58.0)), Value((num(k_50141) * 104.0)), Value((-46.0)), Value((num(k_50141) * 166.0)), Value(24.0), Value((num(k_50141) * 166.0)), Value(46.0), Value((num(k_50141) * 126.0)), Value(66.0), Value((num(k_50141) * 66.0)), Value(72.0), Value((num(k_50141) * 10.0)), Value(60.0), Value((num(k_50141) * 4.0)), Value(6.0), Value((num(k_50141) * 10.0)), Value((-46.0))});
(void)({ const Value t98494 = p_50135; ({ const Value t98495[] = {T6_50142, row({30.0, 34.0, 16.0, 14.0, 40.0, 40.0, 44.0, 50.0, 44.0}), TX(5843), TX(552), Value(5.0)}; invoke(t98494, NM(307), SITE(64810), t98495, uint32_t(5)); }); });
(void)({ const Value t98496 = p_50135; ({ const Value t98497[] = {T6_50142, row({30.0, 34.0, 16.0, 14.0, 40.0, 40.0, 44.0, 50.0, 44.0}), TX(5843), TX(516), Value(2.0)}; invoke(t98496, NM(307), SITE(64811), t98497, uint32_t(5)); }); });
(void)({ const Value t98498 = p_50135; ({ const Value t98499[] = {Value((num(k_50141) * 66.0)), Value(6.0), Value(58.0), TX(5451)}; invoke(t98498, NM(262), SITE(64812), t98499, uint32_t(4)); }); });
(void)({ const Value t98500 = p_50135; ({ const Value t98501[] = {Value((num(k_50141) * 66.0)), Value(6.0), Value(55.4), TX(572), TX(5862)}; invoke(t98500, NM(873), SITE(64813), t98501, uint32_t(5)); }); });
(void)({ const Value t98502 = p_50135; ({ const Value t98503[] = {Value((num(k_50141) * 66.0)), Value(6.0), Value(56.0), Value(1.8), R5_50140}; invoke(t98502, NM(48), SITE(64814), t98503, uint32_t(5)); }); });
}
}
(void)({ const Value t98504 = p_50135; ({ const Value t98505[] = {S37_50136, Value(53.0), made(SHAPE(1258), {listed({Value(7.6), Value(5.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({W9_50138, W9_50138, W9_50138}), TX(5863)})}; invoke(t98504, NM(2688), SITE(64815), t98505, uint32_t(3)); }); });
(void)({ const Value t98506 = p_50135; ({ const Value t98507[] = {S37_50136, get(S37_50136, NM(24), SITE(64816)), get(S37_50136, NM(251), SITE(64817)), Value(51.4), Value(4.0), TX(5864)}; invoke(t98506, NM(1074), SITE(64818), t98507, uint32_t(6)); }); });
(void)({ const Value t98508 = p_50135; ({ const Value t98509[] = {S37_50136, Value(37.0), Value(9.6), W9_50138, made(SHAPE(1259), {st6_50139, TX(5481)})}; invoke(t98508, NM(2689), SITE(64819), t98509, uint32_t(5)); }); });
(void)({ const Value t98510 = p_50135; ({ const Value t98511[] = {add(TX(5518), get(S37_50136, NM(2690), SITE(64820))), Value((-66.0)), Value((-14.0)), Value(6.2), TX(5865), made(SHAPE(1262), {Value(46.0)})}; invoke(t98510, NM(109), SITE(64821), t98511, uint32_t(6)); }); });
(void)({ const Value t98512[] = {p_50135, Value(66.0), Value(6.0), Value(53.0), f6962(D10_50137, TOP16_49448, bodyOf3_49438), made(SHAPE(1286), {Value((-128.0)), Value(126.0), Value(40.0), Value(6.8), ({ Obj* t98513 = object(2); copyInto(t98513, st6_50139); t98513->put(NM(4), Value(0.62)); Value{t98513}; }), listed({Value(0.13), Value(0.08)}), listed({Value(2.0), Value(1.2)}), Value(0.68), Value(0.25)})}; call(figured_49456, undefined, t98512, uint32_t(6)); });
(void)({ const Value t98514 = p_50135; ({ const Value t98515[] = {get(U2_49437, NM(146), SITE(64822)), Value(66.0), Value((-14.0)), Value(6.2), TX(5865)}; invoke(t98514, NM(109), SITE(64823), t98515, uint32_t(5)); }); });
for (Walk t98516(listed({Value((-1.0)), Value(1.0)})); t98516.next();) { Value k_50143 = t98516.now();
(void)({ const Value t98517 = p_50135; ({ const Value t98518[] = {Value(((num(k_50143) * 66.0) - 17.0)), Value(33.0), Value(34.0), Value(15.0), Value(1.6), TX(5813), TX(5866), Value(0.8)}; invoke(t98517, NM(299), SITE(64824), t98518, uint32_t(8)); }); });
}
(void)({ const Value t98519 = get(self, NM(1216), SITE(64825)); ({ const Value t98520[] = {Value(function(w7063, "", 2, {clk2_49426, p_50135, W9_50138}, 2))}; invoke(t98519, NM(21), SITE(64826), t98520, uint32_t(1)); }); });
return undefined;
}
// zone 4719
Value w7204(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_51100 = c[0]; Value f3_51101 = c[1]; Value t_51102 = c[2]; Value r_51103 = c[3]; Value w_51104 = c[4]; Value c2_51105 = c[5]; 
(void)({ const Value t100520 = self; ({ const Value t100521[] = {get(S37_51100, NM(7), SITE(66026)), get(S37_51100, NM(8), SITE(66027)), r_51103, w_51104, c2_51105, ({ const Value t100522 = self; ({ const Value t100523[] = {S37_51100, f3_51101}; invoke(t100522, NM(1497), SITE(66028), t100523, uint32_t(2)); }); }), ({ const Value t100524 = self; ({ const Value t100525[] = {S37_51100, t_51102}; invoke(t100524, NM(1497), SITE(66029), t100525, uint32_t(2)); }); })}; invoke(t100520, NM(48), SITE(66030), t100521, uint32_t(7)); }); });
return undefined;
}
// constructor 4804
Value w7218(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value x_51199 = c[0]; Value k_51200 = c[1]; Value n3_51201 = c[2]; Value f3_51202 = c[3]; 
(void)({ const Value t100694[] = {x_51199, k_51200}; superCall(self, c.fn, t100694, uint32_t(2), fresh); });
(void)({ const Value t100695 = n3_51201; set(self, NM(146), t100695, SITE(66153)); t100695; });
(void)({ const Value t100696 = f3_51202; set(self, NM(202), t100696, SITE(66154)); t100696; });
(void)({ const bool t100697 = true; set(self, NM(225), Value(t100697), SITE(66155)); t100697; });
return self;
}
// band 5512
Value w7289(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_51517 = c[0]; Value f0_51518 = c[1]; Value f1_51519 = c[2]; Value c2_51520 = c[3]; 
Value x_51521 = get(p_51517, NM(7), SITE(66841));
if (less(f1_51519, f0_51518, 2)) {
return undefined;
}
(void)({ const Value t101783 = x_51521; invoke(t101783, NM(180), SITE(66842), nullptr, uint32_t(0)); });
double n3_51522 = Jmax(2.0, std::ceil(((num(f1_51519) - num(f0_51518)) * 34.0)));
{ double i_51523 = 0.0;
for (; (i_51523 <= n3_51522); (i_51523 = (i_51523 + 1.0))) {
{
Value f3_51524 = ({ const Value t101785[] = {f0_51518, f1_51519, Value((i_51523 / n3_51522))}; call(G.mix_134, undefined, t101785, uint32_t(3)); });
(void)({ const Value t101786 = x_51521; ({ const Value t101787[] = {({ const Value t101788 = self; ({ const Value t101789[] = {f3_51524}; invoke(t101788, NM(114), SITE(66843), t101789, uint32_t(1)); }); }), ({ const Value t101790 = self; ({ const Value t101791[] = {f3_51524}; invoke(t101790, NM(13), SITE(66844), t101791, uint32_t(1)); }); })}; invoke(t101786, NM(186), SITE(66845), t101787, uint32_t(2)); }); });
}
} }
{ double i_51525 = n3_51522;
for (; (i_51525 >= 0.0); (i_51525 = (i_51525 - 1.0))) {
{
Value f3_51526 = ({ const Value t101793[] = {f0_51518, f1_51519, Value((i_51525 / n3_51522))}; call(G.mix_134, undefined, t101793, uint32_t(3)); });
(void)({ const Value t101794 = x_51521; ({ const Value t101795[] = {Value((num(({ const Value t101796 = self; ({ const Value t101797[] = {f3_51526}; invoke(t101796, NM(114), SITE(66846), t101797, uint32_t(1)); }); })) - 3.0)), ({ Value t101801 = add(({ const Value t101798 = self; ({ const Value t101799[] = {f3_51526}; invoke(t101798, NM(13), SITE(66847), t101799, uint32_t(1)); }); }), Value(11.0)); add(t101801, Value((9.0 * num(({ const Value t101800[] = {Value((num(f3_51526) * 3.0))}; call(G.clamp2_132, undefined, t101800, uint32_t(1)); }))))); })}; invoke(t101794, NM(186), SITE(66848), t101795, uint32_t(2)); }); });
}
} }
(void)({ const Value t101802 = x_51521; invoke(t101802, NM(185), SITE(66849), nullptr, uint32_t(0)); });
(void)({ const Value t101803 = c2_51520; set(x_51521, NM(27), t101803, SITE(66850)); t101803; });
(void)({ const Value t101804 = x_51521; invoke(t101804, NM(182), SITE(66851), nullptr, uint32_t(0)); });
return undefined;
}
// soilOf 9082
Value w7689(const Call& c) { Globals& G = *now_; (void)c;     Value land2_53315 = c[0]; Value R5_53316 = c[1]; 
return ({ const Value t106453 = ({ const Value t106452 = get(R5_53316, NM(1368), SITE(70776)); truthy(t106452) ? t106452 : ({ Value t106449; t106449 = ({ const Value t106451 = ({ Value t106450 = G.DIRT_291; element(t106450, get(land2_53315, NM(50), SITE(70777))); }); if (t106451.none()) goto L106448; get(t106451, NM(194), SITE(70778)); }); L106448: t106449; }); }); truthy(t106453) ? t106453 : listed({Value(150.0), Value(128.0), Value(100.0)}); });
}
// na 9686
Value w7751(const Call& c) { (void)c;     Value p_53746 = c[0]; 
return ({ const Value t107246 = Value((num(p_53746) * 12.8)); ({ const Value t107247[] = {Value(2.0)}; invoke(t107246, NM(195), SITE(71409), t107247, uint32_t(1)); }); });
}
// winevillage 12434
Value w7902(const Call& c) { Globals& G = *now_; (void)c;     Value K2_54298 = c[0]; Value i_54299 = c[1]; Value T6_54300 = c[2]; 
const Value t108077 = T6_54300; needObject(t108077); Value r_54301 = get(t108077, NM(158), SITE(72062)); Value R5_54302 = ({ const Value t108078[] = {K2_54298}; call(G.river_541, undefined, t108078, uint32_t(1)); }); double g_54303 = ({ double t108079 = Jmax(num(get(T6_54300, NM(265), SITE(72063))), 1.05); (t108079 / num(get(T6_54300, NM(265), SITE(72064)))); }); double m3_54304 = (num(get(T6_54300, NM(265), SITE(72065))) * g_54303); Value X02_54305 = get(T6_54300, NM(114), SITE(72066)); double y02_54306 = ({ Value t108082 = get(T6_54300, NM(8), SITE(72067)); Jmin(num(t108082), num(({ const Value t108080 = K2_54298; ({ const Value t108081[] = {(truthy(R5_54302) ? add(get(R5_54302, NM(465), SITE(72068)), Value(2.0)) : Value((-9.0))), get(i_54299, NM(139), SITE(72069))}; invoke(t108080, NM(324), SITE(72070), t108081, uint32_t(2)); }); }))); }); double n3_54307 = (9.0 + double(i32((num(({ const Value t108083[] = {Value(1.0)}; call(r_54301, undefined, t108083, uint32_t(1)); })) * 5.0)) | i32(0.0))); Value l_54308 = Value(array());
{ double j_54312 = 0.0;
for (; (j_54312 < n3_54307); (j_54312 = (j_54312 + 1.0))) {
{
double a2_54313 = ({ double t108086 = ((j_54312 - (n3_54307 / 2.0)) * 10.4); (t108086 + (num(({ const Value t108085[] = {Value(2.0), Value(j_54312)}; call(r_54301, undefined, t108085, uint32_t(2)); })) * 4.0)); });
if ((std::fabs((a2_54313 + 1.0)) < 8.0)) {
continue;
}
(void)({ const Value t108087 = l_54308; ({ const Value t108088[] = {listed({Value(a2_54313), Value((truthy(Jmod(j_54312, 2.0)) ? (5.0 + (3.0 * num(({ const Value t108089[] = {Value(3.0), Value(j_54312)}; call(r_54301, undefined, t108089, uint32_t(2)); })))) : 0.0)), Value(j_54312)})}; invoke(t108087, NM(2), SITE(72071), t108088, uint32_t(1)); }); });
}
} }
(void)({ const Value t108090 = l_54308; ({ const Value t108091[] = {Value(function(w7903, "", 2, {}, 2))}; invoke(t108090, NM(68), SITE(72072), t108091, uint32_t(1)); }); });
Value P15_54309 = ({ const Value t108092[] = {K2_54298, X02_54305, Value(y02_54306), Value(m3_54304), get(T6_54300, NM(49), SITE(72073))}; call(G.pen_537, undefined, t108092, uint32_t(5)); }); Value wall6_54310 = listed({({ const Value t108093 = T6_54300; ({ const Value t108094[] = {listed({Value(212.0), Value(200.0), Value(176.0)})}; invoke(t108093, NM(270), SITE(72074), t108094, uint32_t(1)); }); }), ({ const Value t108095 = K2_54298; ({ const Value t108096[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.42 * num(({ const Value t108097 = get(K2_54298, NM(192), SITE(72075)); ({ const Value t108098[] = {({ const Value t108099[] = {Value(8.0)}; call(r_54301, undefined, t108099, uint32_t(1)); })}; invoke(t108097, NM(294), SITE(72076), t108098, uint32_t(1)); }); }))))}; invoke(t108095, NM(263), SITE(72077), t108096, uint32_t(2)); }); })}); Value slate_54311 = (less(get(K2_54298, NM(358), SITE(72080)), Value(0.4), 1) ? ({ const Value t108100 = T6_54300; ({ const Value t108101[] = {listed({Value(206.0), Value(213.0), Value(221.0)})}; invoke(t108100, NM(270), SITE(72078), t108101, uint32_t(1)); }); }) : ({ const Value t108102 = T6_54300; ({ const Value t108103[] = {listed({Value(84.0), Value(88.0), Value(98.0)})}; invoke(t108102, NM(270), SITE(72079), t108103, uint32_t(1)); }); }));
(void)({ const double t108104 = 0.8; set(get(K2_54298, NM(160), SITE(72081)), NM(183), Value(t108104), SITE(72082)); t108104; });
for (Walk t108105(l_54308); t108105.next();) { const Value t108106 = listOf(t108105.now()); Value a2_54316 = element(t108106, 0.0); Value up6_54317 = element(t108106, 1.0); Value j_54318 = element(t108106, 2.0);
if (truthy(up6_54317)) {
(void)({ Value t108109 = add(X02_54305, Value((num(a2_54316) * m3_54304))); double t108110 = (y02_54306 - (num(up6_54317) * m3_54304)); f203(K2_54298, t108109, Value(t108110), Value((m3_54304 * 0.95)), made(SHAPE(1383), {Value((7.5 + (3.0 * num(({ const Value t108107[] = {Value(4.0), j_54318}; call(r_54301, undefined, t108107, uint32_t(2)); }))))), Value(2.0), add(get(i_54299, NM(137), SITE(72083)), j_54318), get(T6_54300, NM(270), SITE(72084)), get(T6_54300, NM(49), SITE(72085)), Value(less(({ const Value t108108[] = {Value(6.0), j_54318}; call(r_54301, undefined, t108108, uint32_t(2)); }), Value(0.75), 0))})); });
}
}
(void)({ const Value t108111 = P15_54309; ({ const Value t108112[] = {Value((-2.0)), Value(0.0), Value(15.0), Value(8.4), wall6_54310}; invoke(t108111, NM(113), SITE(72086), t108112, uint32_t(5)); }); });
(void)({ const Value t108113 = P15_54309; ({ const Value t108114[] = {listed({listed({Value((-2.4)), Value(8.2)}), listed({Value((-1.0)), Value(13.6)}), listed({Value(12.0), Value(13.6)}), listed({Value(13.4), Value(8.2)})}), slate_54311}; invoke(t108113, NM(275), SITE(72087), t108114, uint32_t(2)); }); });
(void)({ const Value t108115 = P15_54309; ({ const Value t108116[] = {Value((-7.0)), Value(0.0), Value(5.4), Value(18.0), wall6_54310}; invoke(t108115, NM(113), SITE(72088), t108116, uint32_t(5)); }); });
(void)({ const Value t108117 = P15_54309; ({ const Value t108118[] = {listed({listed({Value((-7.6)), Value(18.0)}), listed({Value((-6.0)), Value(21.0)}), listed({Value((-4.3)), Value(34.0)}), listed({Value((-2.6)), Value(21.0)}), listed({Value((-1.0)), Value(18.0)})}), slate_54311}; invoke(t108117, NM(275), SITE(72089), t108118, uint32_t(2)); }); });
(void)({ const Value t108119 = P15_54309; ({ const Value t108120[] = {Value((-5.0)), Value(13.6), Value(1.4), Value(2.2), ({ const Value t108121[] = {K2_54298, Value(0.1)}; call(G.pane_538, undefined, t108121, uint32_t(2)); }), Value(false)}; invoke(t108119, NM(113), SITE(72090), t108120, uint32_t(6)); }); });
for (Walk t108122(l_54308); t108122.next();) { const Value t108123 = listOf(t108122.now()); Value a2_54319 = element(t108123, 0.0); Value up6_54320 = element(t108123, 1.0); Value j_54321 = element(t108123, 2.0);
if (!truthy(up6_54320)) {
(void)({ Value t108127 = add(X02_54305, Value((num(a2_54319) * m3_54304))); f203(K2_54298, t108127, Value(y02_54306), Value(m3_54304), made(SHAPE(1383), {Value((7.5 + (3.0 * num(({ const Value t108124[] = {Value(4.0), j_54321}; call(r_54301, undefined, t108124, uint32_t(2)); }))))), Value((2.0 + (less(({ const Value t108125[] = {Value(5.0), j_54321}; call(r_54301, undefined, t108125, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0))), add(get(i_54299, NM(137), SITE(72091)), j_54321), get(T6_54300, NM(270), SITE(72092)), get(T6_54300, NM(49), SITE(72093)), Value(less(({ const Value t108126[] = {Value(6.0), j_54321}; call(r_54301, undefined, t108126, uint32_t(2)); }), Value(0.75), 0))})); });
}
}
(void)({ const Value t108128 = P15_54309; ({ const Value t108129[] = {Value((((-(n3_54307 / 2.0)) * 10.4) - 8.0)), Value((-3.0)), Value(((n3_54307 * 10.4) + 16.0)), Value(3.1), ({ const Value t108130 = T6_54300; ({ const Value t108131[] = {listed({Value(128.0), Value(122.0), Value(112.0)})}; invoke(t108130, NM(270), SITE(72094), t108131, uint32_t(1)); }); })}; invoke(t108128, NM(113), SITE(72095), t108129, uint32_t(5)); }); });
return undefined;
}
// function 12725
Value w7936(const Call& c) { (void)c;   const Value c2_54517 = c.fn->held_()[0];   
return ({ const Value t108903 = c2_54517; invoke(t108903, NM(182), SITE(72615), nullptr, uint32_t(0)); });
}
// german 13987
Value w8036(const Call& c) { Globals& G = *now_; (void)c;     Value i_55149 = c[0]; 
if (equal(get(i_55149, NM(122), SITE(73495)), TX(140))) {
return ((Jmod(num(({ const Value t110326 = get(i_55149, NM(515), SITE(73497)); !t110326.none() ? t110326 : ({ const Value t110325 = get(i_55149, NM(137), SITE(73498)); truthy(t110325) ? t110325 : Value(0.0); }); })), 3.0) == 0.0) ? TX(141) : ({ const Value t110324 = ({ Value t110323 = G.AGE_625; element(t110323, get(i_55149, NM(404), SITE(73496))); }); truthy(t110324) ? t110324 : TX(6818); }));
}
Value u_55150 = ({ const Value t110327[] = {({ const Value t110328 = get(i_55149, NM(137), SITE(73499)); truthy(t110328) ? t110328 : Value(0.0); }), Value(91.0)}; call(G.hash_264, undefined, t110327, uint32_t(2)); }); bool odd3_55151 = !(Jmod(num(({ const Value t110330 = get(i_55149, NM(515), SITE(73500)); !t110330.none() ? t110330 : ({ const Value t110329 = get(i_55149, NM(137), SITE(73501)); truthy(t110329) ? t110329 : Value(0.0); }); })), 2.0) == 0.0); Value t_55152 = ({ const Value t110331 = G.STREETS_624; ({ const Value t110332[] = {get(i_55149, NM(404), SITE(73502))}; invoke(t110331, NM(58), SITE(73503), t110332, uint32_t(1)); }); }); Value l_55153 = ({ const Value t110333 = G.LOWLAND_622; ({ const Value t110334[] = {get(i_55149, NM(404), SITE(73504))}; invoke(t110333, NM(58), SITE(73505), t110334, uint32_t(1)); }); });
if (odd3_55151) {
return (truthy(({ const bool t110335 = less(u_55150, Value(0.85), 0); t110335 ? Value(t110335) : get(i_55149, NM(495), SITE(73506)); })) ? TX(148) : TX(2));
}
double c2_55154 = (truthy(({ const Value t110338 = t_55152; truthy(t110338) ? t110338 : ({ const Value t110336 = G.STEEP_623; ({ const Value t110337[] = {get(i_55149, NM(404), SITE(73507))}; invoke(t110336, NM(58), SITE(73508), t110337, uint32_t(1)); }); }); })) ? 0.0 : (truthy(l_55153) ? 0.7 : 0.35)); double f3_55155 = (truthy(c2_55154) ? (truthy(l_55153) ? 0.22 : 0.5) : 0.85);
return (truthy(({ const bool t110339 = less(u_55150, Value(f3_55155), 0); t110339 ? Value(t110339) : get(i_55149, NM(495), SITE(73509)); })) ? TX(149) : (less(u_55150, Value((f3_55155 + c2_55154)), 0) ? TX(139) : TX(2)));
}
// at18 14428
Value f8133(Value X_55502, double z_55503, double k_55504, Value K2_55486) { 
return listed({({ const Value t111353 = K2_55486; ({ const Value t111354[] = {X_55502, Value(z_55503)}; invoke(t111353, NM(323), SITE(74118), t111354, uint32_t(2)); }); }), add(({ const Value t111355 = K2_55486; ({ const Value t111356[] = {({ const Value t111357 = get(K2_55486, NM(79), SITE(74119)); ({ const Value t111358[] = {X_55502, Value(z_55503)}; invoke(t111357, NM(54), SITE(74120), t111358, uint32_t(2)); }); }), Value(z_55503)}; invoke(t111355, NM(324), SITE(74121), t111356, uint32_t(2)); }); }), Value(k_55504))});
}
// function 15075
Value w8191(const Call& c) { (void)c;     Value p_55809 = c[0]; 
return element(p_55809, 0.0);
}
// function 15136
Value w8201(const Call& c) { (void)c;   const Value K2_55836 = c.fn->held_()[0]; const Value i_55837 = c.fn->held_()[1]; const double w_55847 = num(c.fn->held_()[2]);  Value a2_55869 = c[0]; 
return Value((f8197(a2_55869, K2_55836, i_55837, w_55847) - 1.5));
}
// stags 15471
Value w8217(const Call& c) { (void)c;     Value K2_55970 = c[0]; Value q2_55971 = c[1]; 
(void)({ const Value t112451 = K2_55970; ({ const Value t112452[] = {q2_55971, TX(1966), made(SHAPE(1407), {Value(5.0), Value(13.0)})}; invoke(t112451, NM(1557), SITE(74881), t112452, uint32_t(3)); }); });
return undefined;
}
// function 17745
Value w8344(const Call& c) { Globals& G = *now_; (void)c;     Value K2_57073 = c[0]; Value i_57074 = c[1]; Value T6_57075 = c[2]; 
Value g_57076 = ({ const Value t116133 = K2_57073; ({ const Value t116134[] = {Value(0.3), get(T6_57075, NM(265), SITE(77345))}; invoke(t116133, NM(34), SITE(77346), t116134, uint32_t(2)); }); }); Value P15_57077 = f139(K2_57073, T6_57075, made(SHAPE(932), {g_57076})); double n3_57078 = 22.0;
for (Walk t116135(listed({Value(1.0), Value(0.0)})); t116135.next();) { Value back6_57079 = t116135.now();
{ double e_57080 = 0.0;
for (; (e_57080 < n3_57078); (e_57080 = (e_57080 + 1.0))) {
{
double a2_57081 = ({ double t116139 = ((e_57080 - (n3_57078 / 2.0)) * 25.0); (t116139 + (12.0 * num(({ const Value t116137 = T6_57075; ({ const Value t116138[] = {add(Value(1.0), back6_57079), Value(e_57080)}; invoke(t116137, NM(158), SITE(77347), t116138, uint32_t(2)); }); })))); }); double mid5_57082 = std::exp((-Jpow(((e_57080 - (n3_57078 * 0.45)) / 5.0), 2.0))); double h4_57083 = (truthy(back6_57079) ? ({ double t116144 = (26.0 + ((58.0 * mid5_57082) * num(({ const Value t116140 = T6_57075; ({ const Value t116141[] = {Value(3.0), Value(e_57080)}; invoke(t116140, NM(158), SITE(77348), t116141, uint32_t(2)); }); })))); (t116144 + (8.0 * num(({ const Value t116142 = T6_57075; ({ const Value t116143[] = {Value(4.0), Value(e_57080)}; invoke(t116142, NM(158), SITE(77349), t116143, uint32_t(2)); }); })))); }) : (12.0 + (12.0 * num(({ const Value t116145 = T6_57075; ({ const Value t116146[] = {Value(5.0), Value(e_57080)}; invoke(t116145, NM(158), SITE(77350), t116146, uint32_t(2)); }); }))))); double w_57084 = (13.0 + (11.0 * num(({ const Value t116147 = T6_57075; ({ const Value t116148[] = {add(Value(6.0), back6_57079), Value(e_57080)}; invoke(t116147, NM(158), SITE(77351), t116148, uint32_t(2)); }); })))); Value q2_57085 = ({ Value t116151 = listed({listed({Value(190.0), Value(184.0), Value(172.0)}), listed({Value(168.0), Value(172.0), Value(174.0)}), listed({Value(204.0), Value(192.0), Value(170.0)}), listed({Value(176.0), Value(160.0), Value(146.0)}), listed({Value(150.0), Value(160.0), Value(166.0)})}); element(t116151, double(i32((num(({ const Value t116149 = T6_57075; ({ const Value t116150[] = {add(Value(8.0), back6_57079), Value(e_57080)}; invoke(t116149, NM(158), SITE(77352), t116150, uint32_t(2)); }); })) * 5.0)) | i32(0.0))); });
if (less(({ const Value t116152 = T6_57075; ({ const Value t116153[] = {add(Value(10.0), back6_57079), Value(e_57080)}; invoke(t116152, NM(158), SITE(77353), t116153, uint32_t(2)); }); }), Value(0.12), 0)) {
continue;
}
(void)({ const Value t116154 = P15_57077; ({ const Value t116155[] = {Value(a2_57081), Value((-4.0)), Value(w_57084), Value((h4_57083 + 4.0)), q2_57085}; invoke(t116154, NM(113), SITE(77354), t116155, uint32_t(5)); }); });
if ((!truthy(back6_57079) && less(({ const Value t116156 = T6_57075; ({ const Value t116157[] = {Value(12.0), Value(e_57080)}; invoke(t116156, NM(158), SITE(77355), t116157, uint32_t(2)); }); }), Value(0.55), 0))) {
(void)({ const Value t116158 = P15_57077; ({ const Value t116159[] = {listed({listed({Value((a2_57081 - 0.5)), Value((h4_57083 - 0.2))}), listed({Value((a2_57081 + 3.0)), Value((h4_57083 + 5.0))}), listed({Value(((a2_57081 + w_57084) - 3.0)), Value((h4_57083 + 5.0))}), listed({Value(((a2_57081 + w_57084) + 0.5)), Value((h4_57083 - 0.2))})}), ({ const Value t116160 = P15_57077; ({ const Value t116161[] = {G.TILE_470}; invoke(t116160, NM(279), SITE(77356), t116161, uint32_t(1)); }); })}; invoke(t116158, NM(275), SITE(77357), t116159, uint32_t(2)); }); });
} else {
(void)({ const Value t116162 = P15_57077; ({ const Value t116163[] = {Value((a2_57081 + (w_57084 * 0.3))), Value(h4_57083), Value((w_57084 * 0.3)), Value(2.6), q2_57085, Value(false)}; invoke(t116162, NM(113), SITE(77358), t116163, uint32_t(6)); }); });
}
(void)({ const Value t116164 = P15_57077; ({ const Value t116165[] = {Value((a2_57081 + 1.6)), Value(2.0), Value(std::floor(((w_57084 - 2.0) / 3.6))), Value(Jmax(1.0, std::floor(((h4_57083 - 4.0) / 3.4)))), Value(3.6), Value(3.4), Value(2.0), Value(1.7), ({ Value t116167 = ({ Value t116166 = get(i_57074, NM(137), SITE(77359)); add(t116166, Value(e_57080)); }); add(t116167, Value((num(back6_57079) * 40.0))); }), made(SHAPE(1389), {Value(0.94)})}; invoke(t116164, NM(284), SITE(77360), t116165, uint32_t(10)); }); });
if (truthy(({ const Value t116168 = back6_57079; !truthy(t116168) ? t116168 : Value((h4_57083 > 58.0)); }))) {
(void)({ const Value t116169 = P15_57077; ({ const Value t116170[] = {Value((a2_57081 + (w_57084 / 2.0))), Value((h4_57083 + 3.0)), Value(1.8), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t116169, NM(287), SITE(77361), t116170, uint32_t(4)); }); });
}
}
} }
}
(void)({ const Value t116171 = P15_57077; ({ const Value t116172[] = {Value((-58.0)), Value(function(w8345, "", 0, {K2_57073, T6_57075, g_57076, i_57074}, 2))}; invoke(t116171, NM(272), SITE(77362), t116172, uint32_t(2)); }); });
return undefined;
}
// on13 18162
double f8400(Value X_57422, Value sd_57405, Value K2_57396) { Globals& G = *now_; 
return ({ Value t116899 = ({ const Value t116896[] = {sd_57405, X_57422}; call(G.pit_731, undefined, t116896, uint32_t(2)); }); (num(t116899) * num(({ const Value t116897 = get(K2_57396, NM(150), SITE(77795)); ({ const Value t116898[] = {X_57422, Value(function(w8401, "", 1, {}, 2))}; invoke(t116897, NM(329), SITE(77796), t116898, uint32_t(2)); }); }))); });
}
Value w8400(const Call& c) { (void)c; const Value sd_57405 = c.fn->held_()[0]; const Value K2_57396 = c.fn->held_()[1]; return Value(f8400(c[0], sd_57405, K2_57396)); }
// summer 18684
Value w8441(const Call& c) { (void)c;     Value e_57581 = c[0]; 
return Value((less(get(e_57581, NM(359), SITE(77992)), Value(140.0), 1) && less(get(e_57581, NM(359), SITE(77993)), Value(262.0), 0)));
}
// function 18844
Value w8448(const Call& c) { (void)c;     Value e_57588 = c[0]; 
return Value((less(get(e_57588, NM(359), SITE(77996)), Value(255.0), 1) && less(get(e_57588, NM(359), SITE(77997)), Value(290.0), 0)));
}
// ropes 19466
Value w8491(const Call& c) { Globals& G = *now_; (void)c;     Value K2_57805 = c[0]; Value q2_57806 = c[1]; Value T6_57807 = c[2]; 
if (!truthy(({ const Value t117683[] = {K2_57805}; call(G.out_787, undefined, t117683, uint32_t(1)); }))) {
return undefined;
}
Value g_57808 = ({ const Value t117684[] = {K2_57805, Value(70.0), Value(1.15), Value((num(({ const Value t117685 = T6_57807; ({ const Value t117686[] = {Value(1.0)}; invoke(t117685, NM(158), SITE(78314), t117686, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_473, undefined, t117684, uint32_t(4)); });
{ double e_57809 = 0.0;
for (; (e_57809 < 2.0); (e_57809 = (e_57809 + 1.0))) {
(void)({ const Value t117688 = K2_57805; ({ const Value t117689[] = {Value(({ Value t117692 = ({ Value t117690 = get(q2_57806, NM(78), SITE(78315)); add(t117690, get(g_57808, NM(7), SITE(78316))); }); (num(t117692) - (({ Value t117691 = get(g_57808, NM(145), SITE(78317)); (num(t117691) * e_57809); }) * 1.4)); })), get(q2_57806, NM(139), SITE(78318)), ({ Obj* t117693 = object(7); copyInto(t117693, ({ const Value t117694 = K2_57805; ({ const Value t117695[] = {({ Value t117696 = get(q2_57806, NM(141), SITE(78319)); add(t117696, Value(e_57809)); })}; invoke(t117694, NM(379), SITE(78320), t117695, uint32_t(1)); }); })); t117693->put(NM(142), Value(({ double t117697 = (num(get(g_57808, NM(111), SITE(78321))) * 4.4); (t117697 + e_57809); }))); t117693->put(NM(145), get(g_57808, NM(145), SITE(78322))); t117693->put(NM(58), TX(81)); t117693->put(NM(169), ({ Value t117698 = listed({TX(6875), TX(1319)}); element(t117698, e_57809); })); t117693->put(NM(104), Value(4.0)); t117693->put(NM(105), ({ Value t117699 = listed({TX(6923), TX(6854)}); element(t117699, e_57809); })); Value{t117693}; })}; invoke(t117688, NM(157), SITE(78323), t117689, uint32_t(3)); }); });
} }
return undefined;
}
// function 26703
Value w8769(const Call& c) { (void)c;   const Value c2_58907 = c.fn->held_()[0];  const Value t119931 = listOf(c[0]); Value x_58917 = element(t119931, 0.0); Value y_58918 = element(t119931, 1.0); Value i_58919 = c[1]; 
return (truthy(i_58919) ? ({ const Value t119932 = c2_58907; ({ const Value t119933[] = {x_58917, y_58918}; invoke(t119932, NM(186), SITE(79501), t119933, uint32_t(2)); }); }) : ({ const Value t119934 = c2_58907; ({ const Value t119935[] = {x_58917, y_58918}; invoke(t119934, NM(187), SITE(79502), t119935, uint32_t(2)); }); }));
}
// racer 26865
Value w8814(const Call& c) { Globals& G = *now_; (void)c;     Value i_59009 = c[0]; Value coat3_59010 = c[1]; Value bare6_59011 = c[2]; 
return ({ Obj* t120178 = object(4); t120178->put(NM(90), TX(7064)); t120178->put(NM(162), TX(7065)); t120178->put(NM(104), (truthy(bare6_59011) ? null : TX(522))); copyInto(t120178, ({ const Value t120179[] = {i_59009, coat3_59010}; call(G.dress_1045, undefined, t120179, uint32_t(2)); })); Value{t120178}; });
}
// do 29393
Value w8903(const Call& c) { (void)c;     Value q2_59255 = c[0]; 
(void)({ const double t120773 = 0.7; set(q2_59255, NM(225), Value(t120773), SITE(80135)); t120773; });
return undefined;
}
// function 29425
Value w8910(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const bool truck3_59272 = truthy(c.fn->held_()[0]); const Value A3_59258 = c.fn->held_()[1];  Value q2_59275 = c[0]; 
return ({ const Value t120802 = self; ({ const Value t120803[] = {q2_59275, (truthy(({ const bool t120807 = truck3_59272; !t120807 ? Value(t120807) : get(A3_59258, NM(531), SITE(80171)); })) ? Value((less(({ const Value t120804 = self; invoke(t120804, NM(1347), SITE(80168), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.LONG2_1136 : G.DOUBLE_1137)) : ({ const Value t120805[] = {get(A3_59258, NM(2016), SITE(80169)), ({ const Value t120806 = self; invoke(t120806, NM(1347), SITE(80170), nullptr, uint32_t(0)); })}; call(G.pickWay_1139, undefined, t120805, uint32_t(2)); })), TX(7084)}; invoke(t120802, NM(2861), SITE(80172), t120803, uint32_t(3)); }); });
}
// function 30179
Value w8964(const Call& c) { (void)c;     Value q2_59511 = c[0]; 
return Value(!truthy(get(q2_59511, NM(780), SITE(80844))));
}
// function 30408
Value w8989(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_59628 = c.fn->held_()[0]; const Value v_59629 = c.fn->held_()[1];  Value o2_59643 = c[0]; 
return Value((((less(get(o2_59643, NM(145), SITE(81215)), Value(0.0), 0) && !truthy(get(o2_59643, NM(562), SITE(81216)))) && less(get(o2_59643, NM(78), SITE(81217)), s2_59628, 1)) && ({ double t121786 = (num(get(o2_59643, NM(78), SITE(81218))) - num(s2_59628)); (t121786 < ({ double t121785 = G.FAR_1193; (t121785 + (num(v_59629) * 0.3)); })); })));
}
// function 30411
Value w8990(const Call& c) { (void)c;     Value i_59644 = c[0]; 
return Value(((equal(get(i_59644, NM(57), SITE(81219)), TX(41)) || equal(get(i_59644, NM(57), SITE(81220)), TX(42))) || equal(get(i_59644, NM(57), SITE(81221)), TX(209))));
}
// secs 31026
Value w9039(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_59896 = c[0]; Value dz_59897 = c[1]; 
return ({ Value t122448 = ({ const Value t122445 = self; ({ const Value t122446[] = {o_59896, dz_59897}; invoke(t122445, NM(752), SITE(81935), t122446, uint32_t(2)); }); }); add(t122448, ({ const Value t122447[] = {o_59896}; call(G.tailOf_1206, undefined, t122447, uint32_t(1)); })); });
}
// drink 34467
Value w9281(const Call& c) { Globals& G = *now_; (void)c;     Value t_61374 = c[0]; 
Value u_61375 = ({ const Value t126973[] = {t_61374, Value(5.0), Value(1.4)}; call(G.tog_1310, undefined, t126973, uint32_t(3)); });
return made(SHAPE(1568), {({ const Value t126974[] = {listed({Value(0.28), Value((-0.24))}), listed({Value(0.17), Value(0.1)}), u_61375}; call(G.mid2_1311, undefined, t126974, uint32_t(3)); }), G.E_1313, Value(((-0.35) * num(u_61375)))});
}
// sneeze 34485
Value w9287(const Call& c) { Globals& G = *now_; (void)c;     Value t_61384 = c[0]; 
Value a2_61385 = ({ const Value t126988[] = {t_61384, Value(0.1), Value(0.9)}; call(G.ease3_1309, undefined, t126988, uint32_t(3)); }); double j_61386 = ({ Value t126991 = ({ const Value t126989[] = {t_61384, Value(1.0), Value(1.12)}; call(G.ease3_1309, undefined, t126989, uint32_t(3)); }); (num(t126991) * (1.0 - num(({ const Value t126990[] = {t_61384, Value(1.3), Value(1.9)}; call(G.ease3_1309, undefined, t126990, uint32_t(3)); })))); });
return made(SHAPE(1565), {Value(((((-0.12) * num(a2_61385)) * (1.0 - j_61386)) + (0.5 * j_61386))), ({ const Value t126992[] = {G.D4_1312, listed({Value(0.13), Value(0.1)}), a2_61385}; call(G.mid2_1311, undefined, t126992, uint32_t(3)); }), G.E_1313, Value(((((-0.35) * num(a2_61385)) * (1.0 - j_61386)) + (0.5 * j_61386)))});
}
// punch 34585
Value w9335(const Call& c) { Globals& G = *now_; (void)c;     Value t_61450 = c[0]; 
Value u_61451 = ({ const Value t127106[] = {Value(0.0), ({ const Value t127107[] = {Value((num(t_61450) * 7.0))}; call(G.sin2_1299, undefined, t127107, uint32_t(1)); })}; call(G.max2_1302, undefined, t127106, uint32_t(2)); });
return made(SHAPE(1589), {listed({Value((0.24 + (0.3 * num(u_61451)))), Value((-0.04))}), listed({Value((0.24 + (0.3 * num(({ const Value t127108[] = {Value(0.0), Value((-num(({ const Value t127109[] = {Value((num(t_61450) * 7.0))}; call(G.sin2_1299, undefined, t127109, uint32_t(1)); }))))}; call(G.max2_1302, undefined, t127108, uint32_t(2)); }))))), Value((-0.06))}), Value(0.1), Value((0.06 * num(({ const Value t127110[] = {Value((num(t_61450) * 7.0))}; call(G.sin2_1299, undefined, t127110, uint32_t(1)); })))), listed({listed({Value(0.18), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})})});
}
// tug 34590
Value w9337(const Call& c) { Globals& G = *now_; (void)c;     Value t_61453 = c[0]; 
return made(SHAPE(1590), {listed({Value(0.5), Value((-0.24))}), listed({Value(0.44), Value((-0.26))}), Value(((-0.34) + (0.06 * num(({ const Value t127111[] = {Value((num(t_61453) * 6.0))}; call(G.sin2_1299, undefined, t127111, uint32_t(1)); }))))), Value(0.8), listed({listed({Value(0.3), Value(0.0)}), listed({Value(0.12), Value(0.0)})})});
}
// itch 34635
Value w9370(const Call& c) { Globals& G = *now_; (void)c;     Value t_61485 = c[0]; 
return made(SHAPE(1600), {listed({Value((-0.14)), Value(((-0.44) + (0.03 * num(({ const Value t127158[] = {Value((num(t_61485) * 12.0))}; call(G.sin2_1299, undefined, t127158, uint32_t(1)); })))))}), G.E_1313, Value(1.0)});
}
// function 35795
Value w9417(const Call& c) { Globals& G = *now_; (void)c;     Value __61622 = c[0]; Value i_61623 = c[1]; 
double x_61624 = ({ double t127387 = ((-0.56) + ((0.94 * ({ double t127385 = Jmod(num(i_61623), 10.0); (t127385 + (0.5 * double(i32(num(({ const Value t127384[] = {Value((num(i_61623) / 10.0))}; call(G.floor_1329, undefined, t127384, uint32_t(1)); }))) & i32(1.0)))); })) / 10.0)); (t127387 + (0.02 * num(({ const Value t127386[] = {Value(3.0), i_61623}; call(G.hash_264, undefined, t127386, uint32_t(2)); })))); }); double y_61625 = ({ double t127390 = (0.92 - (0.085 * num(({ const Value t127388[] = {Value((num(i_61623) / 10.0))}; call(G.floor_1329, undefined, t127388, uint32_t(1)); })))); (t127390 + (0.02 * num(({ const Value t127389[] = {Value(4.0), i_61623}; call(G.hash_264, undefined, t127389, uint32_t(2)); })))); }); double r_61626 = (0.013 + (0.006 * num(({ const Value t127391[] = {Value(8.0), i_61623}; call(G.hash_264, undefined, t127391, uint32_t(2)); }))));
return glue({TX(264), Value((x_61624 - r_61626)), TX(235), Value(y_61625), TX(248), Value(r_61626), TX(235), Value(r_61626), TX(2718), Value((2.0 * r_61626)), TX(7123), Value(r_61626), TX(235), Value(r_61626), TX(2718), Value(((-2.0) * r_61626)), TX(7124)});
}
// slope 38987
Value w9519(const Call& c) { Globals& G = *now_; (void)c;     Value d_62045 = c[0]; Value u_62046 = c[1]; 
return Value(std::atan(({ Value t128194 = ({ const Value t128192[] = {add(d_62045, Value(0.5)), u_62046}; call(G.lat_1465, undefined, t128192, uint32_t(2)); }); (num(t128194) - num(({ const Value t128193[] = {Value((num(d_62045) - 0.5)), u_62046}; call(G.lat_1465, undefined, t128193, uint32_t(2)); }))); })));
}
// path 39296
Value w9553(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_62154 = c[0]; Value z0_62155 = c[1]; Value x12_62156 = c[2]; Value z1_62157 = c[3]; 
Value G21_62158 = get(get(self, NM(254), SITE(87760)), NM(468), SITE(87761)); Value m3_62159 = get(G.IN_1512, NM(1041), SITE(87762)); Value out10_62160 = Value(array());
if (truthy(({ const Value t128424 = G21_62158; !truthy(t128424) ? t128424 : Value(((({ double t128422 = (num(z0_62155) - num(m3_62159)); (t128422 * (num(z1_62157) - num(m3_62159))); }) < 0.0) || less(({ const Value t128423[] = {Value((num(z0_62155) - num(m3_62159)))}; call(G.abs5_1505, undefined, t128423, uint32_t(1)); }), Value(0.3), 0))); }))) {
{
Value c2_62161 = ({ const Value t128429 = element(({ const Value t128427 = ({ const Value t128425 = listed({x02_62154, x12_62156, get(get(self, NM(254), SITE(87763)), NM(1035), SITE(87764)), Value((num(element(G21_62158, 0.0)) - 0.4)), add(element(G21_62158, 1.0), Value(0.4))}); ({ const Value t128426[] = {Value(function(w9554, "", 1, {G21_62158, self}, 2))}; invoke(t128425, NM(53), SITE(87765), t128426, uint32_t(1)); }); }); ({ const Value t128428[] = {Value(function(w9555, "", 2, {x02_62154, x12_62156}, 2))}; invoke(t128427, NM(68), SITE(87766), t128428, uint32_t(1)); }); }), 0.0); !t128429.none() ? t128429 : get(get(self, NM(254), SITE(87767)), NM(1035), SITE(87768)); });
(void)({ const Value t128430 = out10_62160; ({ const Value t128431[] = {listed({c2_62161, z0_62155}), listed({c2_62161, z1_62157})}; invoke(t128430, NM(2), SITE(87769), t128431, uint32_t(2)); }); });
}
}
(void)({ const Value t128432 = out10_62160; ({ const Value t128433[] = {listed({x12_62156, z1_62157})}; invoke(t128432, NM(2), SITE(87770), t128433, uint32_t(1)); }); });
return ({ const Value t128434 = out10_62160; ({ const Value t128435[] = {Value(function(w9556, "", 1, {}, 2))}; invoke(t128434, NM(16), SITE(87771), t128435, uint32_t(1)); }); });
}
// function 39313
Value w9563(const Call& c) { (void)c;     Value a2_62174 = c[0]; 
return (truthy(({ const Value t128473 = ({ const Value t128472 = a2_62174; !truthy(t128472) ? t128472 : Value(!truthy(get(a2_62174, NM(1097), SITE(87820)))); }); !truthy(t128473) ? t128473 : lengthOf(get(get(a2_62174, NM(804), SITE(87821)), NM(1602), SITE(87822)), SITE(87823)); })) ? a2_62174 : null);
}
// bait 40076
Value w9610(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62427 = c[0]; Value i_62428 = c[1]; Value B13_62429 = c[2]; Value T6_62430 = c[3]; 
Value P15_62431 = get(T6_62430, NM(832), SITE(88385)); Value wall6_62432 = ({ Value t129387 = listed({listed({Value(132.0), Value(162.0), Value(144.0)}), listed({Value(206.0), Value(190.0), Value(150.0)}), listed({Value(150.0), Value(180.0), Value(186.0)})}); element(t129387, Jmod(num(get(i_62428, NM(137), SITE(88386))), 3.0)); }); Value tin_62433 = listed({Value(190.0), Value(196.0), Value(194.0)}); Value white2_62434 = listed({Value(240.0), Value(238.0), Value(226.0)});
(void)({ const Value t129388 = B13_62429; ({ const Value t129389[] = {Value(5.0), Value(0.0), Value(4.8), Value(2.9), ({ const Value t129390[] = {({ const Value t129391 = wall6_62432; ({ const Value t129392[] = {Value(function(w9611, "", 1, {}, 2))}; invoke(t129391, NM(16), SITE(88387), t129392, uint32_t(1)); }); })}; call(P15_62431, undefined, t129390, uint32_t(1)); })}; invoke(t129388, NM(245), SITE(88388), t129389, uint32_t(5)); }); });
(void)({ const Value t129393 = B13_62429; ({ const Value t129394[] = {listed({listed({Value(5.0), Value(3.7)}), listed({Value(5.0), Value(2.8)}), listed({Value(10.3), Value(2.4)}), listed({Value(10.3), Value(2.8)})}), ({ const Value t129395[] = {listed({Value(164.0), Value(150.0), Value(134.0)})}; call(P15_62431, undefined, t129395, uint32_t(1)); })}; invoke(t129393, NM(307), SITE(88389), t129394, uint32_t(2)); }); });
(void)({ const Value t129396 = B13_62429; ({ const Value t129397[] = {Value(6.2), Value(0.0), Value(1.4), Value(2.0), ({ const Value t129398[] = {listed({Value(112.0), Value(96.0), Value(78.0)})}; call(P15_62431, undefined, t129398, uint32_t(1)); })}; invoke(t129396, NM(245), SITE(88390), t129397, uint32_t(5)); }); });
(void)({ const Value t129399 = B13_62429; ({ const Value t129400[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(3.6), ({ const Value t129401[] = {wall6_62432}; call(P15_62431, undefined, t129401, uint32_t(1)); })}; invoke(t129399, NM(245), SITE(88391), t129400, uint32_t(5)); }); });
if (less(get(B13_62429, NM(265), SITE(88392)), Value(6.0), 1)) {
(void)({ const Value t129402 = B13_62429; ({ const Value t129403[] = {({ const Value t129404[] = {Value((-5.0)), Value(5.0), listed({Value(0.55), Value(0.9), Value(1.25), Value(1.6), Value(1.95), Value(2.3), Value(2.65)})}; call(G.rows2_1523, undefined, t129404, uint32_t(3)); }), Value(0.5), Value(0.25)}; invoke(t129402, NM(276), SITE(88393), t129403, uint32_t(3)); }); });
}
(void)({ const Value t129405 = B13_62429; ({ const Value t129406[] = {listed({listed({Value((-5.7)), Value(3.3)}), listed({Value(0.0), Value(7.2)}), listed({Value(5.7), Value(3.3)})}), ({ const Value t129407[] = {wall6_62432}; call(P15_62431, undefined, t129407, uint32_t(1)); })}; invoke(t129405, NM(307), SITE(88394), t129406, uint32_t(2)); }); });
(void)({ const Value t129408 = B13_62429; ({ const Value t129409[] = {listed({listed({Value((-6.3)), Value(3.1)}), listed({Value(0.0), Value(7.6)}), listed({Value(6.3), Value(3.1)}), listed({Value(5.75), Value(3.1)}), listed({Value(0.0), Value(7.15)}), listed({Value((-5.75)), Value(3.1)})}), ({ const Value t129410[] = {tin_62433}; call(P15_62431, undefined, t129410, uint32_t(1)); })}; invoke(t129408, NM(307), SITE(88395), t129409, uint32_t(2)); }); });
(void)({ const Value t129411 = T6_62430; ({ const Value t129412[] = {B13_62429}; invoke(t129411, NM(430), SITE(88396), t129412, uint32_t(1)); }); });
(void)({ const Value t129413 = B13_62429; ({ const Value t129414[] = {listed({listed({Value((-5.7)), Value(2.7)}), listed({Value((-5.3)), Value(3.3)}), listed({Value(5.3), Value(3.3)}), listed({Value(5.7), Value(2.7)})}), ({ const Value t129415[] = {tin_62433}; call(P15_62431, undefined, t129415, uint32_t(1)); })}; invoke(t129413, NM(307), SITE(88397), t129414, uint32_t(2)); }); });
(void)({ const Value t129416 = B13_62429; ({ const Value t129417[] = {Value((-5.5)), Value(2.62), Value(11.0), Value(0.12), ({ const Value t129418[] = {listed({Value(191.0), Value(213.0), Value(211.0)})}; call(P15_62431, undefined, t129418, uint32_t(1)); }), Value(false)}; invoke(t129416, NM(245), SITE(88398), t129417, uint32_t(6)); }); });
for (Walk t129419(listed({Value((-5.2)), Value((-1.6)), Value(1.6), Value(5.05)})); t129419.next();) { Value x_62436 = t129419.now();
(void)({ const Value t129420 = B13_62429; ({ const Value t129421[] = {x_62436, Value(0.0), Value(0.16), Value(2.7), ({ const Value t129422[] = {white2_62434}; call(P15_62431, undefined, t129422, uint32_t(1)); })}; invoke(t129420, NM(245), SITE(88399), t129421, uint32_t(5)); }); });
}
(void)({ const Value t129423 = B13_62429; ({ const Value t129424[] = {Value((-5.4)), Value(0.0), Value(10.8), Value(0.26), ({ const Value t129425[] = {listed({Value(168.0), Value(148.0), Value(118.0)})}; call(P15_62431, undefined, t129425, uint32_t(1)); })}; invoke(t129423, NM(245), SITE(88400), t129424, uint32_t(5)); }); });
(void)({ const Value t129426 = B13_62429; ({ const Value t129427[] = {listed({listed({Value((-3.1)), Value(4.55)}), listed({Value((-2.2)), Value(5.15)}), listed({Value((-0.6)), Value(5.4)}), listed({Value(1.1), Value(5.2)}), listed({Value(2.1), Value(4.75)}), listed({Value(3.0), Value(5.25)}), listed({Value(3.0), Value(3.85)}), listed({Value(2.1), Value(4.35)}), listed({Value(1.1), Value(3.9)}), listed({Value((-0.6)), Value(3.7)}), listed({Value((-2.2)), Value(3.95)})}), ({ const Value t129428[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(P15_62431, undefined, t129428, uint32_t(1)); })}; invoke(t129426, NM(307), SITE(88401), t129427, uint32_t(2)); }); });
(void)({ const Value t129429 = B13_62429; ({ const Value t129430[] = {Value((-2.35)), Value(4.7), Value(0.11), ({ const Value t129431[] = {white2_62434}; call(P15_62431, undefined, t129431, uint32_t(1)); })}; invoke(t129429, NM(262), SITE(88402), t129430, uint32_t(4)); }); });
(void)({ const Value t129432[] = {K2_62427, B13_62429, T6_62430, TX(7174), Value((-0.1)), Value(4.3), Value(0.66), white2_62434}; call(G.say2_1522, undefined, t129432, uint32_t(8)); });
(void)({ const Value t129433 = B13_62429; ({ const Value t129434[] = {Value((-7.1)), Value(0.0), Value(1.5), Value(1.6), ({ const Value t129435[] = {listed({Value(222.0), Value(230.0), Value(232.0)})}; call(P15_62431, undefined, t129435, uint32_t(1)); })}; invoke(t129433, NM(245), SITE(88403), t129434, uint32_t(5)); }); });
(void)({ const Value t129436 = B13_62429; ({ const Value t129437[] = {TX(7162), Value((-6.35)), Value(0.8), Value(0.55), ({ const Value t129438 = K2_62427; ({ const Value t129439[] = {listed({Value(48.0), Value(100.0), Value(150.0)})}; invoke(t129438, NM(263), SITE(88404), t129439, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t129436, NM(39), SITE(88405), t129437, uint32_t(7)); }); });
{ double e_62437 = 0.0;
for (; (e_62437 < 5.0); (e_62437 = (e_62437 + 1.0))) {
{
double x_62438 = ({ double t129441 = (10.1 + (Jmod(e_62437, 3.0) * 0.92)); (t129441 + ((e_62437 > 2.0) ? 0.4 : 0.0)); }); double y_62439 = ((e_62437 > 2.0) ? 0.62 : 0.0);
(void)({ const Value t129442 = B13_62429; ({ const Value t129443[] = {Value(x_62438), Value(y_62439), Value(0.86), Value(0.6), ({ const Value t129444[] = {listed({Value(196.0), Value(160.0), Value(92.0)})}; call(P15_62431, undefined, t129444, uint32_t(1)); })}; invoke(t129442, NM(245), SITE(88406), t129443, uint32_t(5)); }); });
(void)({ const Value t129445 = B13_62429; ({ const Value t129446[] = {listed({listed({listed({Value(x_62438), Value(y_62439)}), listed({Value((x_62438 + 0.86)), Value((y_62439 + 0.6))})}), listed({listed({Value((x_62438 + 0.86)), Value(y_62439)}), listed({Value(x_62438), Value((y_62439 + 0.6))})})}), Value(0.8), Value(0.7)}; invoke(t129445, NM(276), SITE(88407), t129446, uint32_t(3)); }); });
}
} }
if (!truthy(get(T6_62430, NM(442), SITE(88408)))) {
{
for (Walk t129447(listed({listed({Value((-4.0)), Value(1.0)}), listed({Value(2.5), Value((-1.0))})})); t129447.next();) { const Value t129448 = listOf(t129447.now()); Value x_62440 = element(t129448, 0.0); Value d_62441 = element(t129448, 1.0);
{
double a2_62442 = (0.07 * std::sin(num(add(Value((num(get(K2_62427, NM(154), SITE(88409))) * 1.3)), x_62440))));
(void)({ const Value t129449 = B13_62429; ({ const Value t129450[] = {listed({listed({f9612((-0.1), 0.04, x_62440, d_62441, a2_62442), f9612(0.35, 0.0, x_62440, d_62441, a2_62442), f9612(0.8, 0.06, x_62440, d_62441, a2_62442)}), listed({f9612(0.05, 0.02, x_62440, d_62441, a2_62442), f9612(0.0, 0.5, x_62440, d_62441, a2_62442), f9612((-0.22), 1.25, x_62440, d_62441, a2_62442)}), listed({f9612(0.6, 0.02, x_62440, d_62441, a2_62442), f9612(0.6, 0.46, x_62440, d_62441, a2_62442), f9612(0.0, 0.46, x_62440, d_62441, a2_62442)}), listed({f9612(0.62, 0.7, x_62440, d_62441, a2_62442), f9612((-0.05), 0.7, x_62440, d_62441, a2_62442)})}), Value(Jmax(1.2, (0.07 * num(get(B13_62429, NM(265), SITE(88410)))))), Value(1.0), white2_62434}; invoke(t129449, NM(276), SITE(88411), t129450, uint32_t(4)); }); });
}
}
(void)({ const Value t129451 = B13_62429; ({ const Value t129452[] = {listed({listed({Value((-14.6)), Value(1.25)}), listed({Value((-14.2)), Value(0.62)}), listed({Value((-9.6)), Value(0.62)}), listed({Value((-8.6)), Value(1.35)})}), ({ const Value t129453[] = {white2_62434}; call(P15_62431, undefined, t129453, uint32_t(1)); })}; invoke(t129451, NM(307), SITE(88412), t129452, uint32_t(2)); }); });
(void)({ const Value t129454 = B13_62429; ({ const Value t129455[] = {listed({listed({Value((-14.5)), Value(1.05)}), listed({Value((-14.4)), Value(0.9)}), listed({Value((-9.1)), Value(0.9)}), listed({Value((-8.85)), Value(1.1)})}), ({ const Value t129456[] = {listed({Value(206.0), Value(104.0), Value(88.0)})}; call(P15_62431, undefined, t129456, uint32_t(1)); }), Value(false)}; invoke(t129454, NM(307), SITE(88413), t129455, uint32_t(3)); }); });
(void)({ const Value t129457 = B13_62429; ({ const Value t129458[] = {Value((-12.6)), Value(1.3), Value(1.3), Value(0.62), ({ const Value t129459[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(P15_62431, undefined, t129459, uint32_t(1)); })}; invoke(t129457, NM(245), SITE(88414), t129458, uint32_t(5)); }); });
(void)({ const Value t129460 = B13_62429; ({ const Value t129461[] = {Value((-14.9)), Value(0.9), Value(0.42), Value(0.9), ({ const Value t129462[] = {listed({Value(60.0), Value(64.0), Value(68.0)})}; call(P15_62431, undefined, t129462, uint32_t(1)); })}; invoke(t129460, NM(245), SITE(88415), t129461, uint32_t(5)); }); });
(void)({ const Value t129463 = B13_62429; ({ const Value t129464[] = {Value((-11.6)), Value(0.3), Value(0.3), ({ const Value t129465[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P15_62431, undefined, t129465, uint32_t(1)); })}; invoke(t129463, NM(262), SITE(88416), t129464, uint32_t(4)); }); });
(void)({ const Value t129466 = B13_62429; ({ const Value t129467[] = {listed({listed({listed({Value((-14.2)), Value(0.5)}), listed({Value((-8.2)), Value(0.5)}), listed({Value((-7.7)), Value(0.3)})})}), Value(1.8), Value(1.0), listed({Value(130.0), Value(134.0), Value(136.0)})}; invoke(t129466, NM(276), SITE(88417), t129467, uint32_t(4)); }); });
}
}
return undefined;
}
// shop 40667
Value w9642(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62589 = c[0]; Value i_62590 = c[1]; Value B13_62591 = c[2]; Value T6_62592 = c[3]; 
(void)({ const Value t129878 = B13_62591; ({ const Value t129879[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(3.9), ({ const Value t129880 = T6_62592; ({ const Value t129881[] = {listed({Value(176.0), Value(176.0), Value(170.0)})}; invoke(t129880, NM(832), SITE(88617), t129881, uint32_t(1)); }); })}; invoke(t129878, NM(245), SITE(88618), t129879, uint32_t(5)); }); });
(void)({ const Value t129882 = B13_62591; ({ const Value t129883[] = {Value((-9.4)), Value(3.9), Value(23.8), Value(0.8), ({ const Value t129884 = T6_62592; ({ const Value t129885[] = {listed({Value(78.0), Value(84.0), Value(90.0)})}; invoke(t129884, NM(832), SITE(88619), t129885, uint32_t(1)); }); })}; invoke(t129882, NM(245), SITE(88620), t129883, uint32_t(5)); }); });
(void)({ const Value t129886 = T6_62592; ({ const Value t129887[] = {B13_62591}; invoke(t129886, NM(430), SITE(88621), t129887, uint32_t(1)); }); });
(void)({ const Value t129888 = B13_62591; ({ const Value t129889[] = {TX(136), Value((-8.0)), Value(4.06), Value(0.56), ({ const Value t129890 = K2_62589; ({ const Value t129891[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.92)}; invoke(t129890, NM(263), SITE(88622), t129891, uint32_t(2)); }); })}; invoke(t129888, NM(39), SITE(88623), t129889, uint32_t(5)); }); });
(void)({ const Value t129892[] = {B13_62591, T6_62592, listed({listed({TX(5076), Value((-8.8))}), listed({TX(993), Value(5.1)}), listed({TX(1638), Value(7.95)}), listed({TX(7177), Value(8.6)}), listed({TX(7178), Value(12.9)})})}; call(G.front_1541, undefined, t129892, uint32_t(3)); });
return undefined;
}
// shop 40682
Value w9644(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62597 = c[0]; Value i_62598 = c[1]; Value B13_62599 = c[2]; Value T6_62600 = c[3]; 
(void)({ const Value t129912 = B13_62599; ({ const Value t129913[] = {Value((-6.0)), Value(0.0), Value(9.0), Value(3.6), ({ const Value t129914 = T6_62600; ({ const Value t129915[] = {listed({Value(196.0), Value(188.0), Value(170.0)})}; invoke(t129914, NM(832), SITE(88633), t129915, uint32_t(1)); }); })}; invoke(t129912, NM(245), SITE(88634), t129913, uint32_t(5)); }); });
(void)({ const Value t129916 = B13_62599; ({ const Value t129917[] = {listed({listed({Value((-6.4)), Value(3.5)}), listed({Value((-1.5)), Value(6.0)}), listed({Value(3.4), Value(3.5)})}), ({ const Value t129918 = T6_62600; ({ const Value t129919[] = {listed({Value(134.0), Value(78.0), Value(62.0)})}; invoke(t129918, NM(832), SITE(88635), t129919, uint32_t(1)); }); })}; invoke(t129916, NM(307), SITE(88636), t129917, uint32_t(2)); }); });
(void)({ const Value t129920 = B13_62599; ({ const Value t129921[] = {Value((-5.2)), Value(0.0), Value(3.4), Value(2.7), ({ const Value t129922 = T6_62600; ({ const Value t129923[] = {listed({Value(92.0), Value(104.0), Value(112.0)})}; invoke(t129922, NM(832), SITE(88637), t129923, uint32_t(1)); }); })}; invoke(t129920, NM(245), SITE(88638), t129921, uint32_t(5)); }); });
(void)({ const Value t129924 = B13_62599; ({ const Value t129925[] = {({ const Value t129926 = listed({Value(0.55), Value(1.1), Value(1.65), Value(2.2)}); ({ const Value t129927[] = {Value(function(w9645, "", 1, {}, 2))}; invoke(t129926, NM(16), SITE(88639), t129927, uint32_t(1)); }); })}; invoke(t129924, NM(276), SITE(88640), t129925, uint32_t(1)); }); });
(void)({ const Value t129928 = B13_62599; ({ const Value t129929[] = {Value(3.0), Value(0.0), Value(8.0), Value(2.9), ({ const Value t129930 = T6_62600; ({ const Value t129931[] = {listed({Value(160.0), Value(150.0), Value(134.0)})}; invoke(t129930, NM(832), SITE(88641), t129931, uint32_t(1)); }); })}; invoke(t129928, NM(245), SITE(88642), t129929, uint32_t(5)); }); });
(void)({ const Value t129932 = B13_62599; ({ const Value t129933[] = {Value(2.8), Value(2.9), Value(8.4), Value(0.35), ({ const Value t129934 = T6_62600; ({ const Value t129935[] = {listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t129934, NM(832), SITE(88643), t129935, uint32_t(1)); }); })}; invoke(t129932, NM(245), SITE(88644), t129933, uint32_t(5)); }); });
(void)({ const Value t129936 = T6_62600; ({ const Value t129937[] = {B13_62599}; invoke(t129936, NM(430), SITE(88645), t129937, uint32_t(1)); }); });
(void)({ const Value t129938 = B13_62599; ({ const Value t129939[] = {TX(6832), Value((-4.9)), Value(2.95), Value(0.55), ({ const Value t129940 = K2_62597; ({ const Value t129941[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t129940, NM(263), SITE(88646), t129941, uint32_t(2)); }); })}; invoke(t129938, NM(39), SITE(88647), t129939, uint32_t(5)); }); });
{ double q2_62602 = 0.0;
for (; (q2_62602 < 4.0); (q2_62602 = (q2_62602 + 1.0))) {
(void)({ const Value t129943 = B13_62599; ({ const Value t129944[] = {Value(11.6), Value((q2_62602 * 0.24)), Value(0.8), Value(0.24), ({ const Value t129945 = T6_62600; ({ const Value t129946[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; invoke(t129945, NM(832), SITE(88648), t129946, uint32_t(1)); }); })}; invoke(t129943, NM(245), SITE(88649), t129944, uint32_t(5)); }); });
} }
(void)({ const Value t129947[] = {B13_62599, T6_62600, listed({listed({TX(7178), Value((-7.4))}), listed({TX(7177), Value(2.3)}), listed({TX(1638), Value(5.0)})})}; call(G.front_1541, undefined, t129947, uint32_t(3)); });
return undefined;
}
// function 40779
Value w9654(const Call& c) { Globals& G = *now_; (void)c;     Value a2_62632 = c[0]; 
return made(SHAPE(1627), {({ const Value t130089[] = {get(a2_62632, NM(78), SITE(88784)), Value((30.0 - num(get(a2_62632, NM(139), SITE(88785))))), Value(0.4), Value(0.4)}; call(G.box3_1472, undefined, t130089, uint32_t(4)); }), Value(true), get(a2_62632, NM(126), SITE(88786))});
}
// function 40969
Value w9684(const Call& c) { (void)c;   const Value t_62768 = c.fn->held_()[0];  Value e_62769 = c[0]; 
return Value(({ Value t130652 = get(e_62769, NM(113), SITE(89419)); f1047(t130652, get(t_62768, NM(113), SITE(89420)), Value(0.05), Value(0.05)); }));
}
// function 46042
static Sleeper g9801(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_63130 = c[0]; 
Value m3_63131 = ({ const Value t132392 = S37_63130; ({ const Value t132393[] = {({ const Value t132394 = S37_63130; ({ const Value t132395[] = {TX(1246), TX(1023), TX(40), TX(1022)}; invoke(t132394, NM(1090), SITE(90726), t132395, uint32_t(4)); }); }), TX(254)}; invoke(t132392, NM(1091), SITE(90727), t132393, uint32_t(2)); }); }); Value a2_63132 = ({ const Value t132396 = S37_63130; ({ const Value t132397[] = {({ const Value t132398 = S37_63130; ({ const Value t132399[] = {TX(1303), TX(1072)}; invoke(t132398, NM(1090), SITE(90728), t132399, uint32_t(2)); }); }), TX(254)}; invoke(t132396, NM(1091), SITE(90729), t132397, uint32_t(2)); }); });
(void)({ const Value t132400 = TX(901); set(a2_63132, NM(58), t132400, SITE(90730)); t132400; });
(void)({ const Value t132403 = ({ const Value t132401 = S37_63130; ({ const Value t132402[] = {TX(712), TX(1310), TX(1311), TX(1312)}; invoke(t132401, NM(1090), SITE(90731), t132402, uint32_t(4)); }); }); set(a2_63132, NM(171), t132403, SITE(90732)); t132403; });
(void)(co_await Each{({ const Value t132404 = S37_63130; ({ const Value t132405[] = {({ const Value t132406 = m3_63131; ({ const Value t132407[] = {add(get(S37_63130, NM(7), SITE(90733)), Value(0.8)), get(S37_63130, NM(139), SITE(90734))}; invoke(t132406, NM(1089), SITE(90735), t132407, uint32_t(2)); }); }), ({ const Value t132408 = a2_63132; ({ const Value t132409[] = {get(S37_63130, NM(7), SITE(90736)), get(S37_63130, NM(139), SITE(90737))}; invoke(t132408, NM(1089), SITE(90738), t132409, uint32_t(2)); }); })}; invoke(t132404, NM(300), SITE(90739), t132405, uint32_t(2)); }); })});
(void)({ const Value t132410 = TX(68); set(m3_63131, NM(144), t132410, SITE(90740)); t132410; });
(void)({ const Value t132411 = TX(68); set(m3_63131, NM(58), t132411, SITE(90741)); t132411; });
(void)(co_await Each{({ const Value t132412 = a2_63132; ({ const Value t132413[] = {TX(1313), ({ const Value t132414 = S37_63130; ({ const Value t132415[] = {Value(8.0), Value(16.0)}; invoke(t132414, NM(146), SITE(90742), t132415, uint32_t(2)); }); })}; invoke(t132412, NM(1093), SITE(90743), t132413, uint32_t(2)); }); })});
if (truthy(({ const Value t132416 = S37_63130; ({ const Value t132417[] = {Value(0.4)}; invoke(t132416, NM(254), SITE(90744), t132417, uint32_t(1)); }); }))) {
{
(void)({ const Value t132418 = ({ 0.0; undefined; }); set(a2_63132, NM(58), t132418, SITE(90745)); t132418; });
Value b_63133 = ({ const Value t132419 = S37_63130; ({ const Value t132420[] = {TX(1353), add(get(a2_63132, NM(7), SITE(90746)), Value(0.3)), get(S37_63130, NM(139), SITE(90747)), Value(100.0), made(SHAPE(274), {Value(0.12)})}; invoke(t132419, NM(1102), SITE(90748), t132420, uint32_t(5)); }); });
(void)({ b_63133; undefined; });
(void)({ const Value t132421 = S37_63130; ({ const Value t132422[] = {TX(1578), Value((-18.0)), a2_63132}; invoke(t132421, NM(1075), SITE(90749), t132422, uint32_t(3)); }); });
(void)({ const Value t132423 = TX(1474); set(a2_63132, NM(144), t132423, SITE(90750)); t132423; });
(void)({ const Value t132424 = TX(70); set(m3_63131, NM(144), t132424, SITE(90751)); t132424; });
(void)({ const Value t132425 = ({ 0.0; undefined; }); set(m3_63131, NM(58), t132425, SITE(90752)); t132425; });
(void)({ const Value t132426 = m3_63131; ({ const Value t132427[] = {a2_63132}; invoke(t132426, NM(122), SITE(90753), t132427, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t132428 = m3_63131; ({ const Value t132429[] = {TX(1141), Value(3.0)}; invoke(t132428, NM(1093), SITE(90754), t132429, uint32_t(2)); }); })});
Value d_63134 = ({ const Value t132435 = ({ const Value t132430 = S37_63130; ({ const Value t132431[] = {Value(0.4)}; invoke(t132430, NM(254), SITE(90755), t132431, uint32_t(1)); }); }); !truthy(t132435) ? t132435 : ({ const Value t132432 = S37_63130; ({ const Value t132433[] = {({ const Value t132434[] = {S37_63130}; call(G.breed_1610, undefined, t132434, uint32_t(1)); }), null, made(SHAPE(275), {Value((num(element(get(S37_63130, NM(348), SITE(90756)), 0.0)) - 1.0)), get(S37_63130, NM(139), SITE(90757))})}; invoke(t132432, NM(1092), SITE(90758), t132433, uint32_t(3)); }); }); });
if (truthy(d_63134)) {
{
(void)(co_await Each{({ const Value t132436 = d_63134; ({ const Value t132437[] = {add(get(S37_63130, NM(7), SITE(90759)), Value(0.1)), get(S37_63130, NM(139), SITE(90760)), made(SHAPE(258), {Value(2.0)})}; invoke(t132436, NM(1089), SITE(90761), t132437, uint32_t(3)); }); })});
(void)({ const double t132438 = 1.0; set(d_63134, NM(950), Value(t132438), SITE(90762)); t132438; });
(void)(co_await Each{({ const Value t132439 = S37_63130; ({ const Value t132440[] = {Value(3.0)}; invoke(t132439, NM(1030), SITE(90763), t132440, uint32_t(1)); }); })});
(void)({ const double t132441 = 0.0; set(d_63134, NM(950), Value(t132441), SITE(90764)); t132441; });
(void)({ const Value t132442 = S37_63130; ({ const Value t132443[] = {({ const Value t132444 = Value(function(w9802, "", 0, {d_63134, S37_63130}, 0)); call(t132444, undefined, nullptr, uint32_t(0)); })}; invoke(t132442, NM(343), SITE(90765), t132443, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t132445 = m3_63131; ({ const Value t132446[] = {TX(1473), Value(2.5)}; invoke(t132445, NM(1093), SITE(90766), t132446, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t132447 = m3_63131; ({ const Value t132448[] = {Value(9.0)}; invoke(t132447, NM(388), SITE(90767), t132448, uint32_t(1)); }); })});
(void)({ const Value t132449 = TX(1140); set(a2_63132, NM(144), t132449, SITE(90768)); t132449; });
(void)({ const Value t132450 = TX(901); set(m3_63131, NM(58), t132450, SITE(90769)); t132450; });
(void)(co_await Each{({ const Value t132451 = m3_63131; ({ const Value t132452[] = {add(get(a2_63132, NM(7), SITE(90770)), Value(0.8)), get(S37_63130, NM(139), SITE(90771))}; invoke(t132451, NM(1089), SITE(90772), t132452, uint32_t(2)); }); })});
(void)({ const Value t132453 = ({ 0.0; undefined; }); set(m3_63131, NM(58), t132453, SITE(90773)); t132453; });
(void)({ const Value t132454 = TX(901); set(a2_63132, NM(58), t132454, SITE(90774)); t132454; });
(void)(co_await Each{({ const Value t132455 = a2_63132; ({ const Value t132456[] = {TX(1313), Value(6.0)}; invoke(t132455, NM(1093), SITE(90775), t132456, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t132457 = S37_63130; ({ const Value t132458[] = {({ const Value t132459 = m3_63131; invoke(t132459, NM(590), SITE(90776), nullptr, uint32_t(0)); }), ({ const Value t132460 = a2_63132; invoke(t132460, NM(590), SITE(90777), nullptr, uint32_t(0)); })}; invoke(t132457, NM(300), SITE(90778), t132458, uint32_t(2)); }); })});
co_return undefined;
}
Value w9801(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9801(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46411
static Sleeper g9843(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_63237 = c[0]; 
Value a2_63238 = ({ const Value t133160 = S37_63237; ({ const Value t133161[] = {TX(1303), TX(13)}; invoke(t133160, NM(1091), SITE(91261), t133161, uint32_t(2)); }); }); Value b_63239 = ({ const Value t133162 = S37_63237; ({ const Value t133163[] = {({ const Value t133164 = S37_63237; ({ const Value t133165[] = {TX(1072), TX(1023), TX(1069)}; invoke(t133164, NM(1090), SITE(91262), t133165, uint32_t(3)); }); }), TX(9)}; invoke(t133162, NM(1091), SITE(91263), t133163, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t133166 = S37_63237; ({ const Value t133167[] = {({ const Value t133168 = a2_63238; ({ const Value t133169[] = {Value((num(get(S37_63237, NM(7), SITE(91264))) - 2.0)), get(S37_63237, NM(139), SITE(91265))}; invoke(t133168, NM(1089), SITE(91266), t133169, uint32_t(2)); }); }), ({ const Value t133170 = b_63239; ({ const Value t133171[] = {add(get(S37_63237, NM(7), SITE(91267)), Value(2.0)), get(S37_63237, NM(139), SITE(91268))}; invoke(t133170, NM(1089), SITE(91269), t133171, uint32_t(2)); }); })}; invoke(t133166, NM(300), SITE(91270), t133167, uint32_t(2)); }); })});
{ double i_63240 = 0.0;
for (; (i_63240 < 5.0); (i_63240 = (i_63240 + 1.0))) {
{
const Value t133173 = listOf((truthy(double(i32(i_63240) & i32(1.0))) ? listed({b_63239, a2_63238}) : listed({a2_63238, b_63239}))); Value p_63241 = element(t133173, 0.0); Value q2_63242 = element(t133173, 1.0);
(void)(co_await Each{({ const Value t133174 = p_63241; ({ const Value t133175[] = {TX(1138), Value(1.0), made(SHAPE(260), {Value((equal(p_63241, a2_63238) ? 1.0 : (-1.0)))})}; invoke(t133174, NM(1093), SITE(91271), t133175, uint32_t(3)); }); })});
Value s2_63243 = ({ const Value t133176 = S37_63237; ({ const Value t133177[] = {TX(1304), get(p_63241, NM(7), SITE(91272)), get(S37_63237, NM(139), SITE(91273)), made(SHAPE(347), {Value(true)})}; invoke(t133176, NM(719), SITE(91274), t133177, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t133178 = p_63241; ({ const Value t133179[] = {TX(1294), Value(1.0)}; invoke(t133178, NM(1093), SITE(91275), t133179, uint32_t(2)); }); })});
(void)({ const bool t133180 = false; set(s2_63243, NM(1120), Value(t133180), SITE(91276)); t133180; });
double t_63244 = 0.0;
while ((t_63244 < 1.0)) {
{
(void)(t_63244 = ({ double t133181 = t_63244; (t133181 + (num((co_await Rest{undefined})) / 0.55)); }));
(void)({ const Value t133185 = ({ Value t133184 = get(p_63241, NM(7), SITE(91277)); add(t133184, Value(({ double t133183 = ({ Value t133182 = get(q2_63242, NM(7), SITE(91278)); (num(t133182) - num(get(p_63241, NM(7), SITE(91279)))); }); (t133183 * t_63244); }))); }); set(s2_63243, NM(7), t133185, SITE(91280)); t133185; });
(void)({ const double t133188 = ({ double t133187 = (1.2 + ({ double t133186 = (1.4 * t_63244); (t133186 * (1.0 - t_63244)); })); (t133187 - (0.3 * t_63244)); }); set(s2_63243, NM(614), Value(t133188), SITE(91281)); t133188; });
}
}
(void)({ const bool t133189 = true; set(s2_63243, NM(1097), Value(t133189), SITE(91282)); t133189; });
if (truthy(({ const Value t133190 = S37_63237; ({ const Value t133191[] = {Value(0.6)}; invoke(t133190, NM(254), SITE(91283), t133191, uint32_t(1)); }); }))) {
{
(void)({ const Value t133192 = S37_63237; ({ const Value t133193[] = {TX(1316), Value((-18.0)), p_63241}; invoke(t133192, NM(1075), SITE(91284), t133193, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t133194 = q2_63242; ({ const Value t133195[] = {(truthy(({ const Value t133196 = S37_63237; ({ const Value t133197[] = {Value(0.3)}; invoke(t133196, NM(254), SITE(91285), t133197, uint32_t(1)); }); })) ? TX(1363) : TX(1037)), Value(1.8)}; invoke(t133194, NM(1093), SITE(91286), t133195, uint32_t(2)); }); })});
}
}
}
} }
(void)(co_await Each{({ const Value t133198 = S37_63237; ({ const Value t133199[] = {({ const Value t133200 = a2_63238; ({ const Value t133201[] = {Value((-1.0)), made(SHAPE(269), {Value(true)})}; invoke(t133200, NM(590), SITE(91287), t133201, uint32_t(2)); }); }), ({ const Value t133202 = b_63239; ({ const Value t133203[] = {Value(1.0), made(SHAPE(269), {Value(true)})}; invoke(t133202, NM(590), SITE(91288), t133203, uint32_t(2)); }); })}; invoke(t133198, NM(300), SITE(91289), t133199, uint32_t(2)); }); })});
co_return undefined;
}
Value w9843(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9843(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// constructor 47584
Value w9893(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value life_63440 = c[0]; Value play_63441 = c[1]; Value spot6_63442 = c[2]; 
(void)({ const Value t133994 = life_63440; set(self, NM(1044), t133994, SITE(91915)); t133994; });
(void)({ const Value t133995 = play_63441; set(self, NM(1065), t133995, SITE(91916)); t133995; });
(void)({ const Value t133996 = spot6_63442; set(self, NM(1005), t133996, SITE(91917)); t133996; });
(void)({ const Value t134001 = ({ const Value t134000 = ({ Value t133998; t133998 = ({ const Value t133999 = spot6_63442; if (t133999.none()) goto L133997; get(t133999, NM(7), SITE(91918)); }); L133997: t133998; }); !t134000.none() ? t134000 : Value(0.0); }); set(self, NM(7), t134001, SITE(91919)); t134001; });
(void)({ const Value t134006 = ({ const Value t134005 = ({ Value t134003; t134003 = ({ const Value t134004 = spot6_63442; if (t134004.none()) goto L134002; get(t134004, NM(139), SITE(91920)); }); L134002: t134003; }); !t134005.none() ? t134005 : get(G.Z2_1652, NM(142), SITE(91921)); }); set(self, NM(139), t134006, SITE(91922)); t134006; });
(void)({ const Value t134007 = Value(array()); set(self, NM(204), t134007, SITE(91923)); t134007; });
(void)({ const Value t134008 = Value(array()); set(self, NM(1602), t134008, SITE(91924)); t134008; });
(void)({ const double t134009 = 0.0; set(self, NM(153), Value(t134009), SITE(91925)); t134009; });
(void)({ const Value t134010 = Value(array()); set(self, NM(1503), t134010, SITE(91926)); t134010; });
return self;
}
// enter 47683
Value w9907(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_63470 = c[0]; Value t134156 = c[1]; if (t134156.undef()) t134156 = ({ const Value t134157 = self; ({ const Value t134158[] = {TX(13), TX(9), TX(254)}; invoke(t134157, NM(1090), SITE(92034), t134158, uint32_t(3)); }); }); Value from3_63471 = t134156; Value t134159 = c[2]; if (t134159.undef()) t134159 = get(self, NM(139), SITE(92035)); Value z_63472 = t134159; 
const Value t134160 = listOf(get(self, NM(348), SITE(92036))); Value a2_63473 = element(t134160, 0.0); Value b_63474 = element(t134160, 1.0); Value P15_63475 = get(self, NM(1098), SITE(92037));
if ((equal(from3_63471, TX(254)) && ({ Value t134161 = get(P15_63475, NM(1034), SITE(92038)); equal(t134161, ({ 0.0; undefined; })); }))) {
(void)(from3_63471 = ({ const Value t134162 = self; ({ const Value t134163[] = {TX(13), TX(9)}; invoke(t134162, NM(1090), SITE(92039), t134163, uint32_t(2)); }); }));
}
if (equal(from3_63471, TX(254))) {
{
(void)({ const Value t134164 = self; ({ const Value t134165[] = {TX(1493), Value((-20.0)), made(SHAPE(275), {get(P15_63475, NM(1034), SITE(92040)), get(G.Z2_1652, NM(367), SITE(92041))}), Value(0.6)}; invoke(t134164, NM(1075), SITE(92042), t134165, uint32_t(4)); }); });
Value R5_63478 = get(get(self, NM(1044), SITE(92043)), NM(430), SITE(92044));
if (truthy(R5_63478)) {
{
Value m4_63479 = ({ const Value t134166 = self; ({ const Value t134167[] = {o_63470, ({ Value t134170 = get(P15_63475, NM(1034), SITE(92045)); add(t134170, ({ const Value t134168 = self; ({ const Value t134169[] = {Value((-0.5)), Value(0.5)}; invoke(t134168, NM(146), SITE(92046), t134169, uint32_t(2)); }); })); }), get(G.IN_1512, NM(387), SITE(92047))}; invoke(t134166, NM(486), SITE(92048), t134167, uint32_t(3)); }); });
(void)({ const bool t134171 = true; set(m4_63479, NM(419), Value(t134171), SITE(92049)); t134171; });
return m4_63479;
}
}
return ({ const Value t134172 = self; ({ const Value t134173[] = {o_63470, get(P15_63475, NM(1034), SITE(92050)), get(G.Z2_1652, NM(367), SITE(92051))}; invoke(t134172, NM(486), SITE(92052), t134173, uint32_t(3)); }); });
}
}
Box* X_63476 = box((equal(from3_63471, TX(13)) ? ({ const Value t134174[] = {Value((-75.0)), Value((num(a2_63473) - 2.0))}; call(G.max8_1645, undefined, t134174, uint32_t(2)); }) : ({ const Value t134175[] = {Value(75.0), add(b_63474, Value(2.0))}; call(G.min8_1644, undefined, t134175, uint32_t(2)); })));
{ double n3_63480 = 0.0;
for (; truthy(({ const bool t134179 = (n3_63480 < 9.0); !t134179 ? Value(t134179) : ({ const Value t134177 = get(get(get(self, NM(1044), SITE(92053)), NM(1512), SITE(92054)), NM(204), SITE(92055)); ({ const Value t134178[] = {Value(function(w9908, "", 1, {Value(reinterpret_cast<uint64_t>(X_63476), 0), P15_63475, z_63472}, 2))}; invoke(t134177, NM(56), SITE(92056), t134178, uint32_t(1)); }); }); })); (n3_63480 = (n3_63480 + 1.0))) {
(void)(X_63476->v = ({ Value t134180 = X_63476->v; add(t134180, Value((equal(from3_63471, TX(13)) ? (-1.0) : 1.0))); }));
} }
Value m3_63477 = ({ const Value t134181 = self; ({ const Value t134182[] = {o_63470, X_63476->v, z_63472}; invoke(t134181, NM(486), SITE(92057), t134182, uint32_t(3)); }); });
(void)({ const double t134183 = (equal(from3_63471, TX(13)) ? 1.0 : (-1.0)); set(m3_63477, NM(145), Value(t134183), SITE(92058)); t134183; });
(void)({ const Value t134184 = from3_63471; set(m3_63477, NM(131), t134184, SITE(92059)); t134184; });
return m3_63477;
}
// trip 48024
Value w9953(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_63616 = c[0]; 
if (truthy(({ const Value t134695 = ({ const Value t134691 = get(self, NM(1845), SITE(92553)); truthy(t134691) ? t134691 : Value(!truthy(get(self, NM(1023), SITE(92554)))); }); truthy(t134695) ? t134695 : Value(!equal(({ Value t134693; t134693 = ({ const Value t134694 = get(self, NM(1098), SITE(92555)); if (t134694.none()) goto L134692; get(t134694, NM(57), SITE(92556)); }); L134692: t134693; }), TX(42))); }))) {
return Value(false);
}
Value S37_63617 = ({ const Value t134697 = ({ const Value t134696[] = {self, made(SHAPE(1666), {TX(986), Value((-1.0)), Value(true)}), made(SHAPE(275), {get(get(self, NM(1023), SITE(92557)), NM(7), SITE(92558)), get(get(self, NM(1023), SITE(92559)), NM(139), SITE(92560))})}; construct(G.Scene_1660, t134696, uint32_t(3)); }); set(self, NM(1845), t134697, SITE(92561)); t134697; });
(void)({ const Value t134698 = kind3_63616; set(S37_63617, NM(57), t134698, SITE(92562)); t134698; });
(void)({ const Value t134699 = self; ({ const Value t134700[] = {S37_63617, ({ const Value t134701[] = {S37_63617, kind3_63616}; call(G.trip2_7124, undefined, t134701, uint32_t(2)); })}; invoke(t134699, NM(362), SITE(92563), t134700, uint32_t(2)); }); });
return Value(true);
}
// table 48035
Value w9955(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_63618 = c[0]; Value t134703 = c[1]; if (t134703.undef()) t134703 = Value(0.0); Value x_63619 = t134703; 
Value F7_63620 = ({ const Value t134705 = ({ const Value t134704 = get(self, NM(1652), SITE(92567)); truthy(t134704) ? t134704 : Value(array()); }); ({ const Value t134706[] = {Value(function(w9956, "", 1, {}, 2))}; invoke(t134705, NM(53), SITE(92568), t134706, uint32_t(1)); }); });
if ((!truthy(lengthOf(F7_63620, SITE(92569))) || ((!truthy(get(get(S37_63618, NM(1065), SITE(92570)), NM(125), SITE(92571))) && less(lengthOf(F7_63620, SITE(92572)), Value(2.0), 0)) && !truthy(get(self, NM(1845), SITE(92573)))))) {
return null;
}
Value t_63621 = element(({ const Value t134707 = F7_63620; ({ const Value t134708[] = {Value(function(w9957, "", 2, {x_63619}, 2))}; invoke(t134707, NM(68), SITE(92574), t134708, uint32_t(1)); }); }), 0.0);
(void)({ const Value t134709 = S37_63618; set(t_63621, NM(1612), t134709, SITE(92575)); t134709; });
return t_63621;
}
// covered 48221
Value w10000(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_63739 = c[0]; Value z_63740 = c[1]; Value half6_63741 = c[2]; 
Value E2_63742 = get(self, NM(633), SITE(92922));
if ((!truthy(E2_63742) || equal(get(get(self, NM(1098), SITE(92923)), NM(57), SITE(92924)), TX(42)))) {
return Value((truthy(({ const Value t135052 = ({ const Value t135051 = get(self, NM(1023), SITE(92932)); !truthy(t135051) ? t135051 : E2_63742; }); !truthy(t135052) ? t135052 : Value(less(z_63740, get(get(self, NM(1023), SITE(92933)), NM(139), SITE(92934)), 1)); })) ? (num(({ const Value t135049 = self; ({ const Value t135050[] = {x_63739, z_63740, half6_63741, get(get(self, NM(1023), SITE(92925)), NM(7), SITE(92926)), get(get(self, NM(1023), SITE(92927)), NM(139), SITE(92928)), Value((num(get(get(self, NM(1023), SITE(92929)), NM(59), SITE(92930))) / 2.0))}; invoke(t135049, NM(1494), SITE(92931), t135050, uint32_t(6)); }); })) * 0.6) : 0.0));
}
Value c2_63743 = Value(0.0);
if (less(z_63740, Value(18.2), 1)) {
{ double q2_63744 = (-2.0);
for (; (q2_63744 < 3.0); (q2_63744 = (q2_63744 + 1.0))) {
(void)(c2_63743 = ({ const Value t135054[] = {c2_63743, ({ const Value t135055 = self; ({ const Value t135056[] = {x_63739, z_63740, half6_63741, Value((q2_63744 * 6.6)), Value(18.2), Value(0.5)}; invoke(t135055, NM(1494), SITE(92935), t135056, uint32_t(6)); }); })}; call(G.max8_1645, undefined, t135054, uint32_t(2)); }));
} }
}
if (truthy(({ const Value t135057 = get(self, NM(1023), SITE(92936)); !truthy(t135057) ? t135057 : Value(less(z_63740, get(get(self, NM(1023), SITE(92937)), NM(139), SITE(92938)), 1)); }))) {
(void)(c2_63743 = ({ const Value t135058[] = {c2_63743, Value((0.6 * num(({ const Value t135059 = self; ({ const Value t135060[] = {x_63739, z_63740, half6_63741, get(get(self, NM(1023), SITE(92939)), NM(7), SITE(92940)), get(get(self, NM(1023), SITE(92941)), NM(139), SITE(92942)), Value(((num(get(get(self, NM(1023), SITE(92943)), NM(59), SITE(92944))) / 2.0) - 0.3))}; invoke(t135059, NM(1494), SITE(92945), t135060, uint32_t(6)); }); }))))}; call(G.max8_1645, undefined, t135058, uint32_t(2)); }));
}
return c2_63743;
}
// function 48359
Value w10030(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value K2_63854 = c.fn->held_()[0]; const Value a2_63858 = c.fn->held_()[1]; const Value x_63861 = c.fn->held_()[2]; const Value y_63862 = c.fn->held_()[3]; const double m3_63860 = num(c.fn->held_()[4]);   
return f1799(({ Obj* t135335 = object(2); copyInto(t135335, K2_63854); t135335->put(NM(1044), self); Value{t135335}; }), a2_63858, x_63861, y_63862, m3_63860);
}
// function 48367
Value w10033(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_63866 = c.fn->held_()[0];  Value q2_63868 = c[0]; 
return ({ const Value t135337 = K2_63866; ({ const Value t135338[] = {({ const Value t135339 = K2_63866; ({ const Value t135340[] = {({ const Value t135341[] = {q2_63868}; call(G.hx4_1651, undefined, t135341, uint32_t(1)); })}; invoke(t135339, NM(1043), SITE(93163), t135340, uint32_t(1)); }); })}; invoke(t135337, NM(263), SITE(93164), t135338, uint32_t(1)); }); });
}
// cbs 51344
Value w10376(const Call& c) { Globals& G = *now_; (void)c;     Value build9_65393 = c[0]; Value W9_65394 = c[1]; Value r_65395 = c[2]; Value p_65396 = c[3]; Value l_65397 = c[4]; Value foot8_65398 = c[5]; 
Value age2_65399 = ({ const Value t138221 = ({ Value t138219; t138219 = ({ const Value t138220 = p_65396; if (t138220.none()) goto L138218; get(t138220, NM(1198), SITE(94879)); }); L138218: t138219; }); !t138221.none() ? t138221 : Value(1.0); }); Value how_65400 = made(SHAPE(1710), {Value(3.0), Value(7.0), foot8_65398, Value(1.0), Value(function(w10377, "calm", 2, {}, 2))});
if (equal(build9_65393, Value(1.0))) {
{
Value lean5_65409 = (less(call(r_65395, undefined, nullptr, uint32_t(0)), Value(0.65), 0) ? ({ const Value t138222[] = {Value((-0.62)), Value((-0.26))}; call(r_65395, undefined, t138222, uint32_t(2)); }) : ({ const Value t138223[] = {Value((-0.08)), Value(0.06)}; call(r_65395, undefined, t138223, uint32_t(2)); })); Value k2_65410 = (less(age2_65399, Value(0.3), 0) ? ({ const Value t138224[] = {Value(0.74), Value(0.86)}; call(r_65395, undefined, t138224, uint32_t(2)); }) : Value(0.87)); double wa2_65411 = (num(W9_65394) * num(({ const Value t138225[] = {Value(0.13), Value(0.18)}; call(r_65395, undefined, t138225, uint32_t(2)); }))); double x2_65412 = ({ double t138226 = (num(W9_65394) * 0.5); (t138226 - (num(lean5_65409) * 0.38)); }); double n3_65413 = (1.0 + double(i32((num(call(r_65395, undefined, nullptr, uint32_t(0))) * 2.4)) | i32(0.0)));
(void)({ double t138228 = (num(k2_65410) - num(foot8_65398)); f1848(l_65397, r_65395, Value(x2_65412), foot8_65398, Value(t138228), Value(wa2_65411), ({ const Value t138227[] = {Value(3.0), Value(5.2)}; call(r_65395, undefined, t138227, uint32_t(2)); }), lean5_65409, undefined); });
{ double i_65414 = 0.0;
for (; (i_65414 < n3_65413); (i_65414 = (i_65414 + 1.0))) {
{
double d_65415 = (less(call(r_65395, undefined, nullptr, uint32_t(0)), Value(0.72), 0) ? 1.0 : (-1.0)); Value t_65416 = ({ const Value t138230[] = {Value(0.16), Value(0.52)}; call(r_65395, undefined, t138230, uint32_t(2)); });
(void)({ Value t138236 = ({ const Value t138231[] = {Value((x2_65412 + ((d_65415 * wa2_65411) * num(({ const Value t138232[] = {Value(0.8), Value(1.5)}; call(r_65395, undefined, t138232, uint32_t(2)); }))))), Value((num(W9_65394) * 0.15)), Value((num(W9_65394) * 0.85))}; call(G.clamp4_260, undefined, t138231, uint32_t(3)); }); double t138237 = (wa2_65411 * num(({ const Value t138233[] = {Value(0.38), Value(0.64)}; call(r_65395, undefined, t138233, uint32_t(2)); }))); Value t138238 = ({ const Value t138234[] = {Value(1.6), Value(2.6)}; call(r_65395, undefined, t138234, uint32_t(2)); }); double t138239 = (num(lean5_65409) * 0.8); f1848(l_65397, r_65395, t138236, foot8_65398, t_65416, Value(t138237), t138238, Value(t138239), ({ const Value t138235[] = {Value((-0.05)), Value(0.12)}; call(r_65395, undefined, t138235, uint32_t(2)); })); });
}
} }
(void)({ const Value t138240[] = {l_65397, r_65395, Value((num(W9_65394) * num(({ const Value t138241[] = {Value(0.1), Value(0.22)}; call(r_65395, undefined, t138241, uint32_t(2)); })))), Value((num(W9_65394) * num(({ const Value t138242[] = {Value(0.76), Value(0.9)}; call(r_65395, undefined, t138242, uint32_t(2)); })))), foot8_65398, ({ const Value t138243[] = {Value(0.04), Value(0.08)}; call(r_65395, undefined, t138243, uint32_t(2)); }), Value(9.0)}; call(G.bank2_1756, undefined, t138240, uint32_t(7)); });
return listed({({ const Value t138244[] = {l_65397, p_65396, Value(x2_65412), foot8_65398}; call(G.grown3_1757, undefined, t138244, uint32_t(4)); }), how_65400, made(SHAPE(1711), {foot8_65398, Value(0.95), Value(0.12), Value(0.42), Value(0.5), Value((x2_65412 + (num(lean5_65409) * (num(k2_65410) - num(foot8_65398))))), Value((wa2_65411 * 0.8)), k2_65410, listed({({ const Value t138245[] = {Value(0.16), Value(0.34)}; call(r_65395, undefined, t138245, uint32_t(2)); }), ({ const Value t138246[] = {Value(0.1), Value(0.22)}; call(r_65395, undefined, t138246, uint32_t(2)); })}), (less(call(r_65395, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? ({ const Value t138247[] = {Value(0.5), Value(0.9)}; call(r_65395, undefined, t138247, uint32_t(2)); }) : Value(0.0)), listed({Value(0.1), Value(0.8)})})});
}
}
if (equal(build9_65393, Value(2.0))) {
{
double n3_65417 = (3.0 + double(i32((num(call(r_65395, undefined, nullptr, uint32_t(0))) * 2.8)) | i32(0.0))); Value top3_65418 = ({ const Value t138248[] = {Value(0.35), Value(0.65)}; call(r_65395, undefined, t138248, uint32_t(2)); }); double x2_65419 = (num(W9_65394) * num(top3_65418));
{ double i_65420 = 0.0;
for (; (i_65420 < n3_65417); (i_65420 = (i_65420 + 1.0))) {
{
double u_65421 = (num(({ double t138251 = i_65420; add(Value(t138251), ({ const Value t138250[] = {Value(0.2), Value(0.8)}; call(r_65395, undefined, t138250, uint32_t(2)); })); })) / n3_65417); double e_65422 = (1.0 - ({ double t138253 = std::fabs((u_65421 - num(top3_65418))); (t138253 * num(({ const Value t138252[] = {Value(1.35), Value(2.1)}; call(r_65395, undefined, t138252, uint32_t(2)); }))); })); Value t_65423 = ({ const Value t138254[] = {Value((num(({ const Value t138255[] = {Value(0.62), Value(0.78)}; call(r_65395, undefined, t138255, uint32_t(2)); })) * e_65422)), Value(0.13), Value(0.76)}; call(G.clamp4_260, undefined, t138254, uint32_t(3)); }); double wa2_65424 = ({ double t138257 = (num(W9_65394) * 0.24); Jmin(t138257, (num(t_65423) * num(({ const Value t138256[] = {Value(0.42), Value(0.62)}; call(r_65395, undefined, t138256, uint32_t(2)); })))); });
(void)({ Value t138263 = ({ const Value t138258[] = {W9_65394, Value((num(W9_65394) * num(({ const Value t138259[] = {Value(0.1), Value(0.9), Value(u_65421)}; call(G.mix3_261, undefined, t138259, uint32_t(3)); })))), Value(wa2_65424)}; call(G.within3_1755, undefined, t138258, uint32_t(3)); }); Value t138264 = ({ const Value t138260[] = {Value(1.5), Value(2.1)}; call(r_65395, undefined, t138260, uint32_t(2)); }); Value t138265 = ({ const Value t138261[] = {Value((-0.16)), Value(0.02)}; call(r_65395, undefined, t138261, uint32_t(2)); }); f1848(l_65397, r_65395, t138263, foot8_65398, t_65423, Value(wa2_65424), t138264, t138265, ({ const Value t138262[] = {Value((-0.08)), Value(0.12)}; call(r_65395, undefined, t138262, uint32_t(2)); })); });
}
} }
(void)({ const Value t138266[] = {l_65397, r_65395, Value((num(W9_65394) * 0.08)), Value((num(W9_65394) * 0.92)), foot8_65398, ({ const Value t138267[] = {Value(0.1), Value(0.16)}; call(r_65395, undefined, t138267, uint32_t(2)); }), Value(std::ceil((num(W9_65394) * 7.0)))}; call(G.bank2_1756, undefined, t138266, uint32_t(7)); });
return listed({({ const Value t138268[] = {l_65397, p_65396, Value(x2_65419), foot8_65398}; call(G.grown3_1757, undefined, t138268, uint32_t(4)); }), made(SHAPE(1712), {Value(3.0), Value(6.0), Value(0.014), foot8_65398, Value(1.35)}), made(SHAPE(1713), {foot8_65398, Value(0.45), Value(0.42), Value(0.4), Value(0.62), Value(0.42), Value(x2_65419), Value((num(W9_65394) * 0.15)), Value(0.74), listed({Value(0.2), Value(0.2)}), Value(0.0), listed({Value(0.0), Value(1.0)})})});
}
}
Value far8_65401 = call(r_65395, undefined, nullptr, uint32_t(0)); double x_65402 = (num(W9_65394) * num((less(far8_65401, Value(0.4), 0) ? ({ const Value t138269[] = {Value(0.6), Value(0.72)}; call(r_65395, undefined, t138269, uint32_t(2)); }) : (less(far8_65401, Value(0.7), 0) ? ({ const Value t138270[] = {Value(0.4), Value(0.52)}; call(r_65395, undefined, t138270, uint32_t(2)); }) : ({ const Value t138271[] = {Value(0.46), Value(0.58)}; call(r_65395, undefined, t138271, uint32_t(2)); }))))); Value wa_65403 = ({ const Value t138272[] = {Value(0.27), Value(0.4)}; call(r_65395, undefined, t138272, uint32_t(2)); }); Value k_65404 = (less(age2_65399, Value(0.5), 0) ? ({ const Value t138273[] = {Value(0.72), Value(0.82)}; call(r_65395, undefined, t138273, uint32_t(2)); }) : Value(0.87));
(void)({ const Value t138274[] = {l_65397, r_65395, Value((x_65402 - (num(wa_65403) * num(({ const Value t138275[] = {Value(1.7), Value(2.3)}; call(r_65395, undefined, t138275, uint32_t(2)); }))))), Value((x_65402 + (num(wa_65403) * num(({ const Value t138276[] = {Value(1.7), Value(2.3)}; call(r_65395, undefined, t138276, uint32_t(2)); }))))), foot8_65398, ({ const Value t138277[] = {Value(0.05), Value(0.09)}; call(r_65395, undefined, t138277, uint32_t(2)); }), Value(22.0)}; call(G.bank2_1756, undefined, t138274, uint32_t(7)); });
(void)({ double t138280 = (num(k_65404) - num(foot8_65398)); double t138281 = (3.0 + double(i32((num(call(r_65395, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); Value t138282 = ({ const Value t138278[] = {Value((-0.14)), Value(0.02)}; call(r_65395, undefined, t138278, uint32_t(2)); }); f1849(l_65397, r_65395, x_65402, foot8_65398, Value(t138280), wa_65403, t138281, t138282, W9_65394, ({ const Value t138279[] = {Value((-0.3)), Value(0.2)}; call(r_65395, undefined, t138279, uint32_t(2)); })); });
double right2_65405 = (less(call(r_65395, undefined, nullptr, uint32_t(0)), Value(0.7), 0) ? 1.0 : (-1.0)); double m3_65406 = (2.0 + double(i32((num(call(r_65395, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0)));
{ double i_65425 = 0.0;
for (; (i_65425 < m3_65406); (i_65425 = (i_65425 + 1.0))) {
{
double u_65426 = (num(({ double t138285 = i_65425; add(Value(t138285), ({ const Value t138284[] = {Value(0.1), Value(0.9)}; call(r_65395, undefined, t138284, uint32_t(2)); })); })) / m3_65406);
(void)({ Value t138294 = ({ const Value t138286[] = {Value((x_65402 + ((right2_65405 * num(wa_65403)) * (1.0 + (1.3 * u_65426))))), Value((num(W9_65394) * 0.08)), Value((num(W9_65394) * 0.92))}; call(G.clamp4_260, undefined, t138286, uint32_t(3)); }); double t138295 = ({ double t138290 = ({ double t138288 = (num(k_65404) - num(foot8_65398)); (t138288 * num(({ const Value t138287[] = {Value(0.62), Value(0.14), Value(u_65426)}; call(G.mix3_261, undefined, t138287, uint32_t(3)); }))); }); (t138290 * num(({ const Value t138289[] = {Value(0.6), Value(1.15)}; call(r_65395, undefined, t138289, uint32_t(2)); }))); }); double t138296 = (num(wa_65403) * num(({ const Value t138291[] = {Value(0.4), Value(0.18), Value(u_65426)}; call(G.mix3_261, undefined, t138291, uint32_t(3)); }))); Value t138297 = ({ const Value t138292[] = {Value(1.3), Value(2.0)}; call(r_65395, undefined, t138292, uint32_t(2)); }); f1848(l_65397, r_65395, t138294, foot8_65398, Value(t138295), Value(t138296), t138297, ({ const Value t138293[] = {Value((-0.2)), Value(0.0)}; call(r_65395, undefined, t138293, uint32_t(2)); }), Value(0.04)); });
}
} }
return listed({({ const Value t138298[] = {l_65397, p_65396, Value(x_65402), foot8_65398}; call(G.grown3_1757, undefined, t138298, uint32_t(4)); }), how_65400, made(SHAPE(1711), {foot8_65398, Value(1.0), Value(0.1), Value(0.52), Value(0.5), Value(x_65402), wa_65403, k_65404, (less(far8_65401, Value(0.4), 0) ? listed({Value((x_65402 - (num(W9_65394) * 0.04))), Value((num(W9_65394) * num(({ const Value t138299[] = {Value(0.13), Value(0.2)}; call(r_65395, undefined, t138299, uint32_t(2)); }))))}) : (less(far8_65401, Value(0.7), 0) ? listed({Value(({ double t138301 = (x_65402 - (num(W9_65394) * 0.04)); Jmin(t138301, (num(W9_65394) * num(({ const Value t138300[] = {Value(0.3), Value(0.42)}; call(r_65395, undefined, t138300, uint32_t(2)); })))); })), Value(((num(W9_65394) * 0.95) - x_65402))}) : listed({Value((num(W9_65394) * num(({ const Value t138302[] = {Value(0.24), Value(0.34)}; call(r_65395, undefined, t138302, uint32_t(2)); })))), Value((num(W9_65394) * num(({ const Value t138303[] = {Value(0.15), Value(0.24)}; call(r_65395, undefined, t138303, uint32_t(2)); }))))}))), ({ const Value t138304[] = {Value(0.5), Value(1.1)}; call(r_65395, undefined, t138304, uint32_t(2)); }), listed({({ const Value t138305[] = {Value((-0.2)), Value(0.5)}; call(r_65395, undefined, t138305, uint32_t(2)); }), ({ const Value t138306[] = {Value(0.7), Value(1.15)}; call(r_65395, undefined, t138306, uint32_t(2)); })})})});
}
// function 52255
Value w10432(const Call& c) { (void)c;     const Value t139014 = listOf(c[0]); Value z_65950 = element(t139014, 0.0); Value gap3_65951 = element(t139014, 1.0); Value far8_65952 = element(t139014, 2.0); Value i_65953 = c[1]; 
return listed({made(SHAPE(1722), {TX(1709), Value((num(z_65950) * 1.04)), Value((num(gap3_65951) * 1.7)), (truthy(far8_65952) ? listed({Value(4600.0), Value(9400.0)}) : listed({Value(1900.0), Value(4300.0)})), Value((truthy(far8_65952) ? 0.24 : 0.42)), listed({Value(1080.0), Value(1160.0)}), Value(0.0), Value(0.97), i_65953, Value((less(i_65953, Value(4.0), 1) ? 0.7 : 0.82))}), made(SHAPE(1722), {TX(1710), z_65950, gap3_65951, (truthy(far8_65952) ? listed({Value(4600.0), Value(8200.0)}) : listed({Value(480.0), Value(3100.0)})), Value((truthy(far8_65952) ? 0.19 : 0.36)), listed({Value(1040.0), Value(1150.0)}), Value(0.0), Value(0.95), i_65953, Value((less(i_65953, Value(4.0), 1) ? 0.75 : 1.0))})});
}
// begin 52376
Value w10443(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_65985 = c[0]; 
Value dt_65986 = (equal(get(self, NM(154), SITE(94991)), null) ? Value(0.0) : ({ const Value t139075[] = {Value(({ Value t139076 = get(K2_65985, NM(154), SITE(94989)); (num(t139076) - num(get(self, NM(154), SITE(94990)))); })), Value(0.0), Value(0.25)}; call(G.clamp4_260, undefined, t139075, uint32_t(3)); }));
if (((!equal(get(self, NM(154), SITE(94992)), null) && !truthy(get(get(K2_65985, NM(152), SITE(94993)), NM(1085), SITE(94994)))) && (({ Value t139077 = get(K2_65985, NM(154), SITE(94995)); (num(t139077) - num(get(self, NM(154), SITE(94996)))); }) > 0.4))) {
(void)({ const Value t139078 = add(get(self, NM(146), SITE(94997)), Value(24.0)); set(self, NM(1278), t139078, SITE(94998)); t139078; });
}
(void)({ const Value t139079 = get(K2_65985, NM(154), SITE(94999)); set(self, NM(154), t139079, SITE(95000)); t139079; });
({ const Value t139080 = self; const Value t139082 = get(t139080, NM(146), SITE(95001)); const double t139083 = (num(t139082) + 1.0); set(t139080, NM(146), Value(t139083), SITE(95002)); t139083; });
const Value t139084 = K2_65985; needObject(t139084); Value here3_65987 = get(t139084, NM(151), SITE(95003)); Value world_65988 = get(t139084, NM(150), SITE(95004)); Value s2_65989 = get(t139084, NM(78), SITE(95005)); Value st6_65990 = get(t139084, NM(152), SITE(95006)); Value sky3_65991 = get(t139084, NM(347), SITE(95007)); Value wind_65992 = ({ const Value t139085 = get(here3_65987, NM(345), SITE(95008)); !t139085.none() ? t139085 : Value(4.0); }); Value stay_65993 = get(st6_65990, NM(1085), SITE(95009));
if (truthy(stay_65993)) {
{
Value go4_65996 = ({ const Value t139086[] = {Value(({ Value t139088 = get(stay_65993, NM(586), SITE(95010)); (num(t139088) - num(({ const Value t139087 = get(self, NM(586), SITE(95011)); !t139087.none() ? t139087 : get(stay_65993, NM(586), SITE(95012)); }))); })), Value(0.0), Value(60.0)}; call(G.clamp4_260, undefined, t139086, uint32_t(3)); });
(void)({ const Value t139089 = get(stay_65993, NM(586), SITE(95013)); set(self, NM(586), t139089, SITE(95014)); t139089; });
(void)({ const Value t139094 = listed({Value(({ Value t139091 = ({ const Value t139090[] = {Value((3.0 + (num(wind_65992) * 0.9))), Value(3.0), Value(16.0)}; call(G.clamp4_260, undefined, t139090, uint32_t(3)); }); (num(t139091) * (truthy(double(i32(num(get(self, NM(137), SITE(95015)))) & i32(1.0))) ? 1.0 : (-1.0))); })), ({ const Value t139092[] = {Value((num(({ const Value t139093 = get(here3_65987, NM(302), SITE(95016)); truthy(t139093) ? t139093 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp4_260, undefined, t139092, uint32_t(3)); })}); set(self, NM(1333), t139094, SITE(95017)); t139094; });
(void)({ const Value t139095 = get(self, NM(1264), SITE(95018)); const Value t139096 = Value(0.0); const Value t139097 = element(t139095, t139096); const Value t139098 = add(t139097, Value((num(go4_65996) * num(element(get(self, NM(1333), SITE(95019)), 0.0))))); put(t139095, t139096, t139098); t139098; });
(void)({ const Value t139099 = get(self, NM(1264), SITE(95020)); const Value t139100 = Value(1.0); const Value t139101 = element(t139099, t139100); const Value t139102 = add(t139101, Value((num(go4_65996) * num(({ const Value t139103[] = {Value((9.0 + (num(wind_65992) * 1.6))), Value(9.0), Value(40.0)}; call(G.clamp4_260, undefined, t139103, uint32_t(3)); }))))); put(t139099, t139100, t139102); t139102; });
(void)({ const Value t139104 = get(self, NM(1264), SITE(95021)); const Value t139105 = Value(2.0); const Value t139106 = element(t139104, t139105); const Value t139107 = add(t139106, Value((num(go4_65996) * num(({ const Value t139108[] = {Value((num(({ const Value t139109 = get(here3_65987, NM(302), SITE(95022)); truthy(t139109) ? t139109 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp4_260, undefined, t139108, uint32_t(3)); }))))); put(t139104, t139105, t139107); t139107; });
}
} else {
(void)({ const Value t139110 = get(self, NM(1264), SITE(95023)); const Value t139111 = Value(0.0); const Value t139112 = element(t139110, t139111); const Value t139113 = add(t139112, Value((num(dt_65986) * num(({ const Value t139114[] = {Value((num(({ const Value t139115 = get(here3_65987, NM(302), SITE(95024)); truthy(t139115) ? t139115 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp4_260, undefined, t139114, uint32_t(3)); }))))); put(t139110, t139111, t139113); t139113; });
}
if (!truthy(stay_65993)) {
(void)({ const Value t139116 = get(self, NM(1264), SITE(95025)); const Value t139117 = Value(1.0); const Value t139118 = element(t139116, t139117); const Value t139119 = add(t139118, Value((num(dt_65986) * num(({ const Value t139120[] = {Value((9.0 + (num(wind_65992) * 1.6))), Value(9.0), Value(40.0)}; call(G.clamp4_260, undefined, t139120, uint32_t(3)); }))))); put(t139116, t139117, t139119); t139119; });
}
Value W9_65994 = get(world_65988, NM(454), SITE(95026)); Value kind3_65995 = ({ const Value t139124 = ({ Value t139122; t139122 = ({ const Value t139123 = W9_65994; if (t139123.none()) goto L139121; get(t139123, NM(57), SITE(95027)); }); L139121: t139122; }); truthy(t139124) ? t139124 : TX(2); });
(void)({ const Value t139128 = ({ Value t139127 = made(SHAPE(1726), {get(get(world_65988, NM(79), SITE(95028)), NM(50), SITE(95029)), made(SHAPE(1727), {Value(function(w10444, "blend_", 1, {world_65988, s2_65989}, 2))}), get(world_65988, NM(137), SITE(95030)), s2_65989, get(st6_65990, NM(153), SITE(95031)), get(world_65988, NM(377), SITE(95032)), get(world_65988, NM(437), SITE(95033)), Value(({ Value t139125 = get(get(sky3_65991, NM(292), SITE(95034)), NM(350), SITE(95035)); (num(t139125) / G.RAD4_1785); }))}); f1863(here3_65987, t139127, ({ const Value t139126 = get(self, NM(121), SITE(95036)); truthy(t139126) ? t139126 : Value(object()); })); }); set(self, NM(121), t139128, SITE(95037)); t139128; });
(void)({ const Value t139129 = self; ({ const Value t139130[] = {kind3_65995, W9_65994, dt_65986, here3_65987}; invoke(t139129, NM(3089), SITE(95038), t139130, uint32_t(4)); }); });
if (truthy(get(st6_65990, NM(3090), SITE(95039)))) {
{
for (Keys t139131(get(get(self, NM(121), SITE(95040)), NM(126), SITE(95041))); t139131.next();) { Value k_65999 = t139131.now();
(void)({ const double t139132 = 0.0; put(get(get(self, NM(121), SITE(95042)), NM(126), SITE(95043)), k_65999, Value(t139132)); t139132; });
}
(void)({ Value t139137 = get(self, NM(121), SITE(95048)); ({ const double t139136 = ({ Value t139135 = get(self, NM(121), SITE(95046)); ({ const double t139134 = ({ const double t139133 = 0.0; set(get(self, NM(121), SITE(95044)), NM(1245), Value(t139133), SITE(95045)); t139133; }); set(t139135, NM(333), Value(t139134), SITE(95047)); t139134; }); }); set(t139137, NM(1209), Value(t139136), SITE(95049)); t139136; }); });
for (Keys t139138(get(st6_65990, NM(3090), SITE(95050))); t139138.next();) { Value k_66000 = t139138.now();
if (isIn(k_66000, get(self, NM(121), SITE(95051)))) {
(void)({ Value t139140 = get(self, NM(121), SITE(95053)); ({ const Value t139139 = element(get(st6_65990, NM(3090), SITE(95052)), k_66000); put(t139140, k_66000, t139139); t139139; }); });
} else {
(void)({ Value t139142 = get(get(self, NM(121), SITE(95055)), NM(126), SITE(95056)); ({ const Value t139141 = element(get(st6_65990, NM(3090), SITE(95054)), k_66000); put(t139142, k_66000, t139141); t139141; }); });
}
}
}
}
return undefined;
}
// function 52617
Value w10460(const Call& c) { (void)c;     Value __66086 = c[0]; Value i_66087 = c[1]; 
return Value((Jmod(num(i_66087), 32.0) == 0.0));
}
// state 54064
Value w10538(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_66460 = c[0]; 
const Value t140801 = o_66460; needObject(t140801); Value t140802 = get(t140801, NM(1242), SITE(96679)); if (t140802.undef()) t140802 = Value(0.0); Value storm_66461 = t140802; Value t140803 = get(t140801, NM(1457), SITE(96680)); if (t140803.undef()) t140803 = Value(0.0); Value twister_66462 = t140803; Value t140804 = get(t140801, NM(134), SITE(96681)); if (t140804.undef()) t140804 = Value(0.0); Value rain2_66463 = t140804; Value t140805 = get(t140801, NM(1064), SITE(96682)); if (t140805.undef()) t140805 = Value(0.0); Value snowy7_66464 = t140805;
return made(SHAPE(1746), {({ const Value t140806[] = {Value(Jmax(num(storm_66461), (0.95 * num(({ const Value t140807[] = {twister_66462, Value(0.4), Value(1.0)}; call(G.ease_263, undefined, t140807, uint32_t(3)); })))))}; call(G.clamp4_260, undefined, t140806, uint32_t(1)); }), Value((num(rain2_66463) * (1.0 - num(snowy7_66464)))), Value((num(rain2_66463) * num(snowy7_66464))), Value(less(get(o_66460, NM(135), SITE(96683)), Value(3.0), 0))});
}
// yard 54409
Value w10561(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_66605 = c[0]; Value i_66606 = c[1]; 
Value y_66607 = ({ const Value t141333 = get(self, NM(3136), SITE(97073)); ({ const Value t141334[] = {i_66606}; invoke(t141333, NM(197), SITE(97074), t141334, uint32_t(1)); }); });
if (({ Value t141335 = y_66607; !equal(t141335, ({ 0.0; undefined; })); })) {
return y_66607;
}
double G21_66608 = 620.0; Value S37_66609 = get(get(self, NM(4), SITE(97075)), NM(137), SITE(97076)); double X_66610 = (num(({ Value t141337 = add(i_66606, Value(0.15)); add(t141337, Value((0.7 * num(({ const Value t141336[] = {S37_66609, Value(1301.0), i_66606}; call(G.hash_264, undefined, t141336, uint32_t(3)); }))))); })) * G21_66608); Value p_66611 = ({ const Value t141338 = get(self, NM(4), SITE(97077)); ({ const Value t141339[] = {Value(X_66610), Value(12.0)}; invoke(t141338, NM(54), SITE(97078), t141339, uint32_t(2)); }); }); Value R5_66612 = ({ const Value t141341 = ({ Value t141340 = get(K2_66605, NM(400), SITE(97079)); element(t141340, get(p_66611, NM(404), SITE(97080))); }); truthy(t141341) ? t141341 : Value(object()); }); bool far8_66613 = less(({ const Value t141342[] = {({ const Value t141343 = get(self, NM(4), SITE(97081)); ({ const Value t141344[] = {Value(X_66610)}; invoke(t141343, NM(147), SITE(97082), t141344, uint32_t(1)); }); })}; call(G.farOf_279, undefined, t141342, uint32_t(1)); }), Value(41.0), 1); double z_66614 = (far8_66613 ? (62.0 + (6.0 * num(({ const Value t141345[] = {S37_66609, Value(1303.0), i_66606}; call(G.hash_264, undefined, t141345, uint32_t(3)); })))) : (45.0 + (5.0 * num(({ const Value t141346[] = {S37_66609, Value(1303.0), i_66606}; call(G.hash_264, undefined, t141346, uint32_t(3)); })))));
(void)(y_66607 = null);
if (truthy(({ const bool t141350 = (((((((less(({ const Value t141347[] = {S37_66609, Value(1302.0), i_66606}; call(G.hash_264, undefined, t141347, uint32_t(3)); }), Value(0.42), 0) && !truthy(get(p_66611, NM(491), SITE(97083)))) && !truthy(get(p_66611, NM(526), SITE(97084)))) && !truthy(get(p_66611, NM(130), SITE(97085)))) && !truthy(get(R5_66612, NM(497), SITE(97086)))) && !truthy(get(R5_66612, NM(461), SITE(97087)))) && !truthy(get(R5_66612, NM(130), SITE(97088)))) && less(get(p_66611, NM(42), SITE(97089)), Value(1500.0), 0)); !t141350 ? Value(t141350) : ({ const Value t141348 = K2_66605; ({ const Value t141349[] = {Value(X_66610), Value(75.0)}; invoke(t141348, NM(332), SITE(97090), t141349, uint32_t(2)); }); }); }))) {
(void)(y_66607 = made(SHAPE(1749), {Value(X_66610), Value(z_66614), i_66606, ({ const Value t141351[] = {get(get(self, NM(4), SITE(97091)), NM(79), SITE(97092))}; call(G.LANDSCAPE_1865, undefined, t141351, uint32_t(1)); }), Value(function(w10562, "h", 1, {S37_66609, i_66606}, 2))}));
}
if (less(get(get(self, NM(3136), SITE(97093)), NM(198), SITE(97094)), Value(80.0), 1)) {
(void)({ const Value t141352 = get(self, NM(3136), SITE(97095)); invoke(t141352, NM(199), SITE(97096), nullptr, uint32_t(0)); });
}
(void)({ const Value t141353 = get(self, NM(3136), SITE(97097)); ({ const Value t141354[] = {i_66606, y_66607}; invoke(t141353, NM(200), SITE(97098), t141354, uint32_t(2)); }); });
return y_66607;
}
// function 54548
Value w10575(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_66628 = c.fn->held_()[0]; const Value here3_66629 = c.fn->held_()[1]; const Value L5_66630 = c.fn->held_()[2]; const Value st6_66636 = c.fn->held_()[3]; const Value P15_66633 = c.fn->held_()[4]; const Value h4_66635 = c.fn->held_()[5];   
(void)({ const Value t141563 = c2_66628; invoke(t141563, NM(180), SITE(97244), nullptr, uint32_t(0)); });
(void)({ const Value t141564 = c2_66628; ({ const Value t141565[] = {Value(0.0), Value(0.7)}; invoke(t141564, NM(187), SITE(97245), t141565, uint32_t(2)); }); });
(void)({ const Value t141566 = c2_66628; ({ const Value t141567[] = {Value(0.0), Value(2.3)}; invoke(t141566, NM(186), SITE(97246), t141567, uint32_t(2)); }); });
(void)({ const Value t141568 = c2_66628; invoke(t141568, NM(184), SITE(97247), nullptr, uint32_t(0)); });
{
double F7_66668 = ({ Value t141572 = ({ const Value t141569[] = {get(here3_66629, NM(529), SITE(97248)), Value(0.1), Value(0.4)}; call(G.ease_263, undefined, t141569, uint32_t(3)); }); Value t141573 = ({ const Value t141570[] = {get(L5_66630, NM(224), SITE(97249)), Value(0.4), Value(0.7)}; call(G.ease_263, undefined, t141570, uint32_t(3)); }); Jmax(Jmax(num(t141572), num(t141573)), num(({ const Value t141571[] = {st6_66636, Value(0.08), Value(0.18)}; call(G.ease_263, undefined, t141571, uint32_t(3)); }))); });
(void)({ const Value t141574 = c2_66628; ({ const Value t141575[] = {Value(0.0), Value((1.9 - (0.45 * F7_66668)))}; invoke(t141574, NM(201), SITE(97250), t141575, uint32_t(2)); }); });
(void)({ const Value t141576[] = {c2_66628, ({ const Value t141577[] = {Value(1.2), Value(0.15), Value(F7_66668)}; call(G.mix3_261, undefined, t141577, uint32_t(3)); }), ({ const Value t141578[] = {Value(0.5), Value(1.05), Value(F7_66668)}; call(G.mix3_261, undefined, t141578, uint32_t(3)); })}; call(G.awning_1866, undefined, t141576, uint32_t(3)); });
(void)({ const Value t141581 = ({ const Value t141579[] = {(less(({ const Value t141580[] = {Value(4.0)}; call(h4_66635, undefined, t141580, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(196.0), Value(74.0), Value(58.0)}) : listed({Value(206.0), Value(184.0), Value(120.0)}))}; call(P15_66633, undefined, t141579, uint32_t(1)); }); set(c2_66628, NM(27), t141581, SITE(97251)); t141581; });
(void)({ const Value t141582 = c2_66628; invoke(t141582, NM(182), SITE(97252), nullptr, uint32_t(0)); });
(void)({ const Value t141583 = c2_66628; invoke(t141583, NM(184), SITE(97253), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 54594
Value w10577(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value c2_66628 = c.fn->held_()[0]; const double side8_66646 = num(c.fn->held_()[1]); const Value st6_66636 = c.fn->held_()[2]; const Value P15_66633 = c.fn->held_()[3]; const bool white2_66643 = truthy(c.fn->held_()[4]); const Value snow2_66644 = c.fn->held_()[5];   
(void)({ const Value t141623 = c2_66628; ({ const Value t141624[] = {Value(((side8_66646 * num(({ const Value t141625[] = {st6_66636, Value(0.3), Value(0.42)}; call(G.ease_263, undefined, t141625, uint32_t(3)); }))) * 1.45))}; invoke(t141623, NM(629), SITE(97279), t141624, uint32_t(1)); }); });
(void)({ const Value t141626 = self; ({ const Value t141627[] = {c2_66628, ({ const Value t141628[] = {listed({Value(58.0), Value(66.0), Value(70.0)})}; call(P15_66633, undefined, t141628, uint32_t(1)); }), Value(0.0), Value(0.0)}; invoke(t141626, NM(3143), SITE(97280), t141627, uint32_t(4)); }); });
if (white2_66643) {
{
(void)({ const Value t141629 = snow2_66644; set(c2_66628, NM(27), t141629, SITE(97281)); t141629; });
(void)({ const Value t141630 = c2_66628; ({ const Value t141631[] = {Value((-0.33)), Value(1.06), Value(0.68), Value(0.14)}; invoke(t141630, NM(46), SITE(97282), t141631, uint32_t(4)); }); });
}
}
return undefined;
}
// dress 55190
Value w10626(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_66994 = c[0]; Value X_66995 = c[1]; Value o_66996 = c[2]; 
return ({ const Value t142468 = get(self, NM(604), SITE(98024)); ({ const Value t142469[] = {o_66996, X_66995, K2_66994}; invoke(t142468, NM(1553), SITE(98025), t142469, uint32_t(3)); }); });
}
// mirror 55542
Value w10657(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_67321 = c[0]; Value front6_67322 = c[1]; Value rear2_67323 = c[2]; Value y_67324 = c[3]; Value m3_67325 = c[4]; 
const Value t143078 = K2_67321; needObject(t143078); Value c2_67326 = get(t143078, NM(160), SITE(98555)); Value css12_67327 = get(t143078, NM(263), SITE(98556)); Value LAMP10_67328 = get(t143078, NM(1406), SITE(98557)); Value RED22_67329 = get(t143078, NM(1408), SITE(98558)); Value L5_67330 = get(t143078, NM(192), SITE(98559)); Value here3_67331 = get(t143078, NM(151), SITE(98560)); double a2_67332 = ({ double t143080 = (0.8 * num(({ const Value t143079[] = {Value((num(get(L5_67330, NM(224), SITE(98561))) * 1.2))}; call(G.clamp4_260, undefined, t143079, uint32_t(1)); }))); (t143080 * num(get(here3_67331, NM(529), SITE(98562)))); }); double h4_67333 = Jmin(9.0, (0.5 * num(m3_67325))); double wob_67334 = (std::sin(num(add(Value((num(get(K2_67321, NM(154), SITE(98563))) * 9.0)), front6_67322))) * 0.5);
for (Walk t143081(listed({listed({front6_67322, LAMP10_67328, Value(0.8)}), listed({rear2_67323, RED22_67329, Value(0.75)})})); t143081.next();) { const Value t143082 = listOf(t143081.now()); Value x_67335 = element(t143082, 0.0); Value col_67336 = element(t143082, 1.0); Value k_67337 = element(t143082, 2.0);
{
Value g_67338 = ({ const Value t143083 = c2_67326; ({ const Value t143084[] = {Value(0.0), y_67324, Value(0.0), add(y_67324, Value(h4_67333))}; invoke(t143083, NM(295), SITE(98564), t143084, uint32_t(4)); }); });
(void)({ const Value t143085 = g_67338; ({ const Value t143086[] = {Value(0.0), ({ const Value t143087[] = {col_67336, Value((num(k_67337) * a2_67332))}; call(css12_67327, undefined, t143087, uint32_t(2)); })}; invoke(t143085, NM(45), SITE(98565), t143086, uint32_t(2)); }); });
(void)({ const Value t143088 = g_67338; ({ const Value t143089[] = {Value(1.0), ({ const Value t143090[] = {col_67336, Value(0.0)}; call(css12_67327, undefined, t143090, uint32_t(2)); })}; invoke(t143088, NM(45), SITE(98566), t143089, uint32_t(2)); }); });
(void)({ const Value t143091 = g_67338; set(c2_67326, NM(27), t143091, SITE(98567)); t143091; });
(void)({ const Value t143092 = c2_67326; ({ const Value t143093[] = {Value(((num(x_67335) - 0.9) + wob_67334)), y_67324, Value(1.8), Value(h4_67333)}; invoke(t143092, NM(46), SITE(98568), t143093, uint32_t(4)); }); });
(void)({ const double t143094 = 0.4; set(c2_67326, NM(30), Value(t143094), SITE(98569)); t143094; });
(void)({ const Value t143095 = c2_67326; ({ const Value t143096[] = {Value(((num(x_67335) - 2.6) + wob_67334)), y_67324, Value(5.2), Value((h4_67333 * 0.7))}; invoke(t143095, NM(46), SITE(98570), t143096, uint32_t(4)); }); });
(void)({ const double t143097 = 1.0; set(c2_67326, NM(30), Value(t143097), SITE(98571)); t143097; });
}
}
return undefined;
}
// bolts 56804
Value w10789(const Call& c) { (void)c;     Value p_68163 = c[0]; Value l_68164 = c[1]; Value r_68165 = c[2]; 
return ({ const Value t144836 = l_68164; ({ const Value t144837[] = {Value(function(w10790, "", 2, {p_68163, r_68165}, 2))}; invoke(t144836, NM(21), SITE(99738), t144837, uint32_t(1)); }); });
}
// function 57912
Value w10881(const Call& c) { (void)c;   const Value l_68592 = c.fn->held_()[0]; const Value f3_68579 = c.fn->held_()[1]; const Value dz_68580 = c.fn->held_()[2]; const Value PX_68576 = c.fn->held_()[3]; const Value PY_68577 = c.fn->held_()[4]; const Value H6_68587 = c.fn->held_()[5]; const Value box11_68574 = c.fn->held_()[6]; const Value right2_68575 = c.fn->held_()[7]; const Value c2_68584 = c.fn->held_()[8]; const Value css12_68581 = c.fn->held_()[9]; const Value mixc17_68582 = c.fn->held_()[10]; const Value K2_68573 = c.fn->held_()[11]; const Value L5_68583 = c.fn->held_()[12]; const Value WHITE36_68585 = c.fn->held_()[13]; const Value BLACK23_68586 = c.fn->held_()[14];   
for (Walk t145731(l_68592); t145731.next();) { Value p_68593 = t145731.now();
{
double m3_68594 = (num(f3_68579) / num(add(get(p_68593, NM(139), SITE(100348)), dz_68580))); Value x_68595 = ({ const Value t145732[] = {get(p_68593, NM(114), SITE(100349)), get(p_68593, NM(139), SITE(100350))}; call(PX_68576, undefined, t145732, uint32_t(2)); }); Value y_68596 = ({ const Value t145733[] = {({ Value t145735 = ({ const Value t145734[] = {get(p_68593, NM(114), SITE(100351))}; call(H6_68587, undefined, t145734, uint32_t(1)); }); add(t145735, get(p_68593, NM(203), SITE(100352))); }), get(p_68593, NM(139), SITE(100353))}; call(PY_68577, undefined, t145733, uint32_t(2)); });
if ((less(x_68595, Value((num(get(box11_68574, NM(7), SITE(100354))) - 40.0)), 0) || less(x_68595, add(right2_68575, Value(40.0)), 1))) {
continue;
}
if (!truthy(get(p_68593, NM(421), SITE(100355)))) {
{
double u_68597 = ({ Value t145736 = get(p_68593, NM(153), SITE(100356)); (num(t145736) / num(get(p_68593, NM(76), SITE(100357)))); });
(void)({ double t145739 = (num(y_68596) - ((num(get(p_68593, NM(158), SITE(100358))) * m3_68594) * 0.3)); double t145740 = (num(get(p_68593, NM(158), SITE(100359))) * m3_68594); Value t145741 = ({ const Value t145737 = get(p_68593, NM(160), SITE(100360)); truthy(t145737) ? t145737 : get(p_68593, NM(194), SITE(100361)); }); double t145742 = (({ Value t145738 = get(p_68593, NM(164), SITE(100362)); (num(t145738) * Jmin(1.0, (num(get(p_68593, NM(153), SITE(100363))) * 14.0))); }) * Jpow((1.0 - u_68597), 1.3)); f69(c2_68584, x_68595, Value(t145739), t145740, t145741, Value(t145742), get(p_68593, NM(146), SITE(100364))); });
}
} else {
{
bool blade_68598 = (equal(get(p_68593, NM(57), SITE(100365)), TX(1020)) && less(get(p_68593, NM(266), SITE(100366)), Value(0.4), 0)); double r_68599 = (equal(get(p_68593, NM(57), SITE(100369)), TX(536)) ? Jmax(0.6, ((num(get(p_68593, NM(158), SITE(100367))) * 0.45) * m3_68594)) : Jmax(0.55, (num(get(p_68593, NM(158), SITE(100368))) * m3_68594)));
(void)({ const Value t145751 = ({ const Value t145743[] = {(equal(get(p_68593, NM(57), SITE(100382)), TX(7597)) ? get(p_68593, NM(194), SITE(100370)) : (blade_68598 ? ({ const Value t145744[] = {({ const Value t145745 = get(K2_68573, NM(192), SITE(100371)); ({ const Value t145746[] = {listed({Value(104.0), Value(142.0), Value(62.0)})}; invoke(t145745, NM(297), SITE(100372), t145746, uint32_t(1)); }); }), get(L5_68583, NM(79), SITE(100373)), Value(0.1)}; call(mixc17_68582, undefined, t145744, uint32_t(3)); }) : (less(get(p_68593, NM(266), SITE(100381)), Value(0.75), 1) ? ({ const Value t145747[] = {({ const Value t145748 = get(p_68593, NM(160), SITE(100374)); truthy(t145748) ? t145748 : get(p_68593, NM(194), SITE(100375)); }), WHITE36_68585, Value((0.2 * (1.0 - (0.9 * num(get(L5_68583, NM(224), SITE(100376)))))))}; call(mixc17_68582, undefined, t145747, uint32_t(3)); }) : ({ const Value t145749[] = {({ const Value t145750 = get(p_68593, NM(160), SITE(100377)); truthy(t145750) ? t145750 : get(p_68593, NM(194), SITE(100378)); }), BLACK23_68586, Value((equal(get(p_68593, NM(57), SITE(100380)), TX(536)) ? 0.05 : (0.3 + (0.25 * num(get(p_68593, NM(266), SITE(100379)))))))}; call(mixc17_68582, undefined, t145749, uint32_t(3)); })))), Value(0.92)}; call(css12_68581, undefined, t145743, uint32_t(2)); }); set(c2_68584, NM(27), t145751, SITE(100383)); t145751; });
if (blade_68598) {
{
double a2_68600 = ({ double t145753 = (num(get(p_68593, NM(266), SITE(100384))) * 40.0); (t145753 + ({ double t145752 = (num(get(p_68593, NM(153), SITE(100385))) * 13.0); (t145752 * num(get(p_68593, NM(78), SITE(100386)))); })); }); double q2_68601 = (0.1 * m3_68594);
(void)({ const Value t145754 = c2_68584; invoke(t145754, NM(180), SITE(100387), nullptr, uint32_t(0)); });
(void)({ const Value t145755 = c2_68584; ({ const Value t145756[] = {Value((num(x_68595) - (q2_68601 * std::cos(a2_68600)))), Value((num(y_68596) - (q2_68601 * std::sin(a2_68600))))}; invoke(t145755, NM(187), SITE(100388), t145756, uint32_t(2)); }); });
(void)({ const Value t145757 = c2_68584; ({ const Value t145758[] = {add(x_68595, Value((q2_68601 * std::cos(a2_68600)))), add(y_68596, Value((q2_68601 * std::sin(a2_68600))))}; invoke(t145757, NM(186), SITE(100389), t145758, uint32_t(2)); }); });
(void)({ const double t145759 = 1.0; set(c2_68584, NM(183), Value(t145759), SITE(100390)); t145759; });
(void)({ const Value t145760 = get(c2_68584, NM(27), SITE(100391)); set(c2_68584, NM(179), t145760, SITE(100392)); t145760; });
(void)({ const Value t145761 = c2_68584; invoke(t145761, NM(184), SITE(100393), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t145762 = c2_68584; ({ const Value t145763[] = {Value((num(x_68595) - r_68599)), Value((num(y_68596) - (r_68599 * 0.8))), Value((2.0 * r_68599)), Value((1.6 * r_68599))}; invoke(t145762, NM(46), SITE(100394), t145763, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// hex3 58596
Value w10894(const Call& c) { (void)c;     Value s2_68682 = c[0]; 
return ({ const Value t145853 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t145854[] = {Value(function(w10895, "", 1, {s2_68682}, 2))}; invoke(t145853, NM(16), SITE(100455), t145854, uint32_t(1)); }); });
}
// pickup 59885
Value w10973(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_69020 = c[0]; Value d_69021 = c[1]; Value c2_69022 = c[2]; Value t146451 = c[3]; if (t146451.undef()) t146451 = Value(0.0); Value people9_69023 = t146451; 
(void)({ const Value t146452 = self; ({ const Value t146453[] = {X_69020, d_69021}; invoke(t146452, NM(54), SITE(100789), t146453, uint32_t(2)); }); });
Value D10_69024 = add(d_69021, Value(1.9));
(void)({ const Value t146454 = self; ({ const Value t146455[] = {X_69020, add(X_69020, Value(5.3)), d_69021, D10_69024, Value(0.45), Value(1.02), c2_69022}; invoke(t146454, NM(113), SITE(100790), t146455, uint32_t(7)); }); });
(void)({ const Value t146456 = self; ({ const Value t146457[] = {add(X_69020, Value(2.2)), add(X_69020, Value(3.9)), add(d_69021, Value(0.05)), Value((num(D10_69024) - 0.05)), Value(1.02), Value(1.1), c2_69022}; invoke(t146456, NM(113), SITE(100791), t146457, uint32_t(7)); }); });
(void)({ const Value t146458 = self; ({ const Value t146459[] = {listed({listed({add(X_69020, Value(2.2)), Value(1.1), add(d_69021, Value(0.06))}), listed({add(X_69020, Value(4.3)), Value(1.1), add(d_69021, Value(0.06))}), listed({add(X_69020, Value(3.7)), Value(1.8), add(d_69021, Value(0.16))}), listed({add(X_69020, Value(2.35)), Value(1.8), add(d_69021, Value(0.16))})}), get(G.C2_2107, NM(296), SITE(100792))}; invoke(t146458, NM(838), SITE(100793), t146459, uint32_t(2)); }); });
(void)({ const Value t146460 = self; ({ const Value t146461[] = {add(X_69020, Value(2.35)), add(X_69020, Value(3.7)), add(d_69021, Value(0.16)), Value((num(D10_69024) - 0.16)), Value(1.8), Value(1.8), c2_69022}; invoke(t146460, NM(462), SITE(100794), t146461, uint32_t(7)); }); });
(void)({ const Value t146462 = self; ({ const Value t146463[] = {add(X_69020, Value(2.2)), add(d_69021, Value(0.06)), Value((num(D10_69024) - 0.06)), Value(1.1), Value(1.8), get(G.C2_2107, NM(296), SITE(100795))}; invoke(t146462, NM(115), SITE(100796), t146463, uint32_t(6)); }); });
(void)({ const Value t146464 = self; ({ const Value t146465[] = {listed({add(X_69020, Value(1.0)), add(X_69020, Value(4.35))}), Value((num(d_69021) - 0.03)), Value(0.4)}; invoke(t146464, NM(1543), SITE(100797), t146465, uint32_t(3)); }); });
{ double i_69025 = 0.0;
for (; less(Value(i_69025), people9_69023, 0); (i_69025 = (i_69025 + 1.0))) {
(void)({ const Value t146467 = self; ({ const Value t146468[] = {({ Value t146469 = add(X_69020, Value(0.35)); add(t146469, Value((i_69025 * 0.62))); }), add(d_69021, Value(0.5)), Value(1.12), Value(1.0)}; invoke(t146467, NM(1424), SITE(100798), t146468, uint32_t(4)); }); });
} }
return undefined;
}
// palm 60435
Value w11023(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_69429 = c[0]; Value d_69430 = c[1]; Value h4_69431 = c[2]; 
(void)({ const Value t147362 = self; ({ const Value t147363[] = {X_69429, d_69430}; invoke(t147362, NM(54), SITE(101209), t147363, uint32_t(2)); }); });
double lean5_69432 = (0.8 * (num(({ const Value t147364 = self; invoke(t147364, NM(158), SITE(101210), nullptr, uint32_t(0)); })) - 0.5)); Value T6_69433 = add(X_69429, Value(((lean5_69432 * num(h4_69431)) * 0.3)));
{ double i_69434 = 0.0;
for (; (i_69434 < 4.0); (i_69434 = (i_69434 + 1.0))) {
{
double u_69435 = (i_69434 / 4.0); double v_69436 = ((i_69434 + 1.0) / 4.0); double w_69437 = (0.17 - (0.02 * i_69434));
(void)({ const Value t147366 = self; ({ const Value t147367[] = {listed({listed({Value((num(f11024(u_69435, X_69429, lean5_69432, h4_69431)) - w_69437)), Value((num(h4_69431) * u_69435)), d_69430}), listed({add(f11024(u_69435, X_69429, lean5_69432, h4_69431), Value(w_69437)), Value((num(h4_69431) * u_69435)), d_69430}), listed({add(f11024(v_69436, X_69429, lean5_69432, h4_69431), Value((w_69437 * 0.9))), Value((num(h4_69431) * v_69436)), d_69430}), listed({Value((num(f11024(v_69436, X_69429, lean5_69432, h4_69431)) - (w_69437 * 0.9))), Value((num(h4_69431) * v_69436)), d_69430})}), ({ const Value t147368[] = {get(G.C2_2107, NM(230), SITE(101211)), Value((truthy(double(i32(i_69434) & i32(1.0))) ? 0.94 : 1.0))}; call(G.dim_2106, undefined, t147368, uint32_t(2)); })}; invoke(t147366, NM(838), SITE(101212), t147367, uint32_t(2)); }); });
}
} }
{ double i_69440 = 0.0;
for (; (i_69440 < 9.0); (i_69440 = (i_69440 + 1.0))) {
{
double a2_69441 = ((((i_69440 / 9.0) * M_PI) * 2.0) + 0.3); double L5_69442 = (2.1 + (0.5 * num(({ const Value t147370 = self; invoke(t147370, NM(158), SITE(101213), nullptr, uint32_t(0)); })))); double x_69443 = (std::cos(a2_69441) * L5_69442); double z_69444 = ((std::sin(a2_69441) * L5_69442) * 0.8); double up6_69445 = (0.35 + (0.3 * num(({ const Value t147371 = self; invoke(t147371, NM(158), SITE(101214), nullptr, uint32_t(0)); })))); double dn_69446 = (0.5 + (0.5 * num(({ const Value t147372 = self; invoke(t147372, NM(158), SITE(101215), nullptr, uint32_t(0)); })))); double w_69447 = 0.26; Value c2_69448 = ({ const Value t147373[] = {get(G.C2_2107, NM(1028), SITE(101216)), Value((0.8 + (0.35 * num(({ const Value t147374 = self; invoke(t147374, NM(158), SITE(101217), nullptr, uint32_t(0)); })))))}; call(G.dim_2106, undefined, t147373, uint32_t(2)); });
(void)({ const Value t147375 = self; ({ const Value t147376[] = {listed({listed({T6_69433, h4_69431, d_69430}), listed({add(T6_69433, Value((x_69443 * 0.5))), Value((num(add(h4_69431, Value(up6_69445))) - w_69447)), add(d_69430, Value((z_69444 * 0.5)))}), listed({add(T6_69433, Value((x_69443 * 0.55))), add(add(h4_69431, Value(up6_69445)), Value((w_69447 * 0.7))), add(d_69430, Value((z_69444 * 0.55)))}), listed({T6_69433, add(h4_69431, Value(0.12)), d_69430})}), c2_69448, Value(3.0), Value(1.0)}; invoke(t147375, NM(838), SITE(101218), t147376, uint32_t(4)); }); });
(void)({ const Value t147377 = self; ({ const Value t147378[] = {listed({listed({add(T6_69433, Value((x_69443 * 0.5))), Value((num(add(h4_69431, Value(up6_69445))) - w_69447)), add(d_69430, Value((z_69444 * 0.5)))}), listed({add(T6_69433, Value(x_69443)), Value(((num(add(h4_69431, Value(up6_69445))) - dn_69446) - 0.3)), add(d_69430, Value(z_69444))}), listed({add(T6_69433, Value(x_69443)), Value(((num(add(h4_69431, Value(up6_69445))) - dn_69446) - 0.2)), add(d_69430, Value(z_69444))}), listed({add(T6_69433, Value((x_69443 * 0.55))), add(add(h4_69431, Value(up6_69445)), Value((w_69447 * 0.7))), add(d_69430, Value((z_69444 * 0.55)))})}), ({ const Value t147379[] = {c2_69448, Value(0.88)}; call(G.dim_2106, undefined, t147379, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t147377, NM(838), SITE(101219), t147378, uint32_t(4)); }); });
}
} }
return undefined;
}
// build 60941
Value w11078(const Call& c) { Globals& G = *now_; (void)c;     Value K2_69771 = c[0]; Value X_69772 = c[1]; Value near14_69773 = c[2]; Value s2_69774 = c[3]; 
Value n3_69775 = get(K2_69771, NM(146), SITE(101566));
(void)({ const Value t148126 = K2_69771; ({ const Value t148127[] = {add(X_69772, Value(12.0)), Value(3.0)}; invoke(t148126, NM(54), SITE(101567), t148127, uint32_t(2)); }); });
if (less(near14_69773, Value(0.05), 1)) {
(void)({ const Value t148128[] = {K2_69771, Value((num(X_69772) - 4.0)), add(X_69772, Value(30.0)), Value(3.0)}; call(G.reeds_2120, undefined, t148128, uint32_t(4)); });
}
(void)({ const Value t148129 = near14_69773; set(K2_69771, NM(563), t148129, SITE(101568)); t148129; });
(void)({ const Value t148130 = K2_69771; ({ const Value t148131[] = {Value((num(X_69772) - 3.0)), add(X_69772, Value(28.0)), Value(3.2), Value(0.8)}; invoke(t148130, NM(1414), SITE(101569), t148131, uint32_t(4)); }); });
(void)({ const Value t148132 = K2_69771; ({ const Value t148133[] = {Value((num(X_69772) - 3.0)), add(X_69772, Value(28.0)), Value(3.9), Value(1.1), Value(0.46)}; invoke(t148132, NM(1414), SITE(101570), t148133, uint32_t(5)); }); });
(void)({ const double t148134 = 1.0; set(K2_69771, NM(563), Value(t148134), SITE(101571)); t148134; });
Value x_69776 = X_69772;
if (equal(n3_69775, Value((less(s2_69774, Value(0.0), 0) ? 0.0 : 1.0)))) {
{
(void)({ const Value t148135 = K2_69771; ({ const Value t148136[] = {add(x_69776, Value(6.0)), Value(8.0)}; invoke(t148135, NM(54), SITE(101572), t148136, uint32_t(2)); }); });
for (Walk t148137(listed({Value(0.6), Value(6.0), Value(11.4)})); t148137.next();) { Value a2_69777 = t148137.now();
for (Walk t148138(listed({Value(8.0), Value(13.0)})); t148138.next();) { Value d_69778 = t148138.now();
(void)({ const Value t148139 = K2_69771; ({ const Value t148140[] = {add(x_69776, a2_69777), d_69778, Value(0.0), Value(2.6), Value(0.2), get(G.C2_2107, NM(230), SITE(101573))}; invoke(t148139, NM(498), SITE(101574), t148140, uint32_t(6)); }); });
}
}
(void)({ const Value t148141 = K2_69771; ({ const Value t148142[] = {Value((num(x_69776) - 0.6)), add(x_69776, Value(12.6)), Value(7.0), Value(10.5), Value(2.0), Value(4.7), listed({Value(150.0), Value(128.0), Value(86.0)})}; invoke(t148141, NM(462), SITE(101575), t148142, uint32_t(7)); }); });
(void)({ const Value t148143 = K2_69771; ({ const Value t148144[] = {Value((num(x_69776) - 0.6)), add(x_69776, Value(12.6)), Value(14.0), Value(10.5), Value(2.0), Value(4.7), ({ const Value t148145[] = {listed({Value(150.0), Value(128.0), Value(86.0)}), Value(0.8)}; call(G.dim_2106, undefined, t148145, uint32_t(2)); })}; invoke(t148143, NM(462), SITE(101576), t148144, uint32_t(7)); }); });
{ double i_69779 = 0.0;
for (; (i_69779 < 12.0); (i_69779 = (i_69779 + 1.0))) {
(void)({ const Value t148147 = K2_69771; ({ const Value t148148[] = {Value(({ double t148149 = (num(x_69776) - 0.6); (t148149 + (i_69779 * 1.1)); })), Value(({ double t148150 = (num(x_69776) - 0.1); (t148150 + (i_69779 * 1.1)); })), Value(1.8), Value(2.05), Value(6.98), ({ const Value t148151[] = {listed({Value(150.0), Value(128.0), Value(86.0)}), Value(0.8)}; call(G.dim_2106, undefined, t148151, uint32_t(2)); })}; invoke(t148147, NM(367), SITE(101577), t148148, uint32_t(6)); }); });
} }
(void)({ const Value t148152 = K2_69771; ({ const Value t148153[] = {add(x_69776, Value(1.0)), add(x_69776, Value(11.0)), Value(8.6), Value(9.4), Value(0.0), Value(1.0), ({ const Value t148154[] = {get(G.C2_2107, NM(823), SITE(101578)), Value(0.9)}; call(G.dim_2106, undefined, t148154, uint32_t(2)); })}; invoke(t148152, NM(113), SITE(101579), t148153, uint32_t(7)); }); });
{ double i_69780 = 0.0;
for (; (i_69780 < 5.0); (i_69780 = (i_69780 + 1.0))) {
(void)({ const Value t148156 = K2_69771; ({ const Value t148157[] = {({ Value t148158 = add(x_69776, Value(1.6)); add(t148158, Value((i_69780 * 2.1))); }), Value(9.8), Value(0.4)}; invoke(t148156, NM(1424), SITE(101580), t148157, uint32_t(3)); }); });
} }
(void)({ const Value t148159 = get(K2_69771, NM(288), SITE(101581)); ({ const Value t148160[] = {made(SHAPE(1772), {add(x_69776, Value(6.0)), Value(8.0), Value(2.3), Value(3.0), listed({Value(1.0), Value(0.82), Value(0.54)}), Value(0.42), Value(1.4), Value(1.0)})}; invoke(t148159, NM(2), SITE(101582), t148160, uint32_t(1)); }); });
(void)({ const Value t148161 = K2_69771; ({ const Value t148162[] = {add(x_69776, Value(1.0)), add(x_69776, Value(11.0)), Value(2.2), Value(2.25), Value(8.2), get(G.C2_2107, NM(287), SITE(101583)), Value(2.0)}; invoke(t148161, NM(367), SITE(101584), t148162, uint32_t(7)); }); });
(void)(x_69776 = add(x_69776, Value(14.0)));
}
}
if (equal(n3_69775, Value((less(s2_69774, Value(0.0), 0) ? 2.0 : 4.0)))) {
{
(void)({ const Value t148163 = K2_69771; ({ const Value t148164[] = {add(X_69772, Value(10.0)), Value(13.0)}; invoke(t148163, NM(54), SITE(101585), t148164, uint32_t(2)); }); });
(void)f2157(K2_69771, add(X_69772, Value(5.0)), 13.0);
(void)(x_69776 = add(x_69776, Value(14.0)));
}
}
if (equal(n3_69775, Value((less(s2_69774, Value(0.0), 0) ? (-1.0) : 3.0)))) {
{
(void)({ const Value t148165 = K2_69771; ({ const Value t148166[] = {add(X_69772, Value(4.0)), Value(9.0)}; invoke(t148165, NM(54), SITE(101586), t148166, uint32_t(2)); }); });
for (Walk t148167(listed({Value(0.0), Value(2.4)})); t148167.next();) { Value a2_69781 = t148167.now();
for (Walk t148168(listed({Value(9.0), Value(11.4)})); t148168.next();) { Value d_69782 = t148168.now();
(void)({ const Value t148169 = K2_69771; ({ const Value t148170[] = {add(add(X_69772, Value(2.0)), a2_69781), d_69782, Value(0.0), Value(5.4), Value(0.16), get(G.C2_2107, NM(2441), SITE(101587))}; invoke(t148169, NM(498), SITE(101588), t148170, uint32_t(6)); }); });
}
}
(void)({ const Value t148171 = K2_69771; ({ const Value t148172[] = {add(X_69772, Value(1.7)), add(X_69772, Value(4.7)), Value(8.8), Value(11.6), Value(5.4), Value(7.4), listed({Value(96.0), Value(104.0), Value(100.0)})}; invoke(t148171, NM(113), SITE(101589), t148172, uint32_t(7)); }); });
(void)(x_69776 = add(x_69776, Value(7.0)));
}
}
while (({ Value t148173 = x_69776; less(t148173, add(X_69772, Value(23.0)), 0); })) {
{
Value q2_69783 = ({ const Value t148174 = K2_69771; invoke(t148174, NM(158), SITE(101590), nullptr, uint32_t(0)); });
if (({ Value t148176 = ({ const Value t148175 = K2_69771; invoke(t148175, NM(158), SITE(101591), nullptr, uint32_t(0)); }); less(t148176, Value((0.3 + (0.7 * num(near14_69773)))), 1); })) {
{
(void)(x_69776 = add(x_69776, Value(7.0)));
continue;
}
}
if (less(q2_69783, Value(0.4), 0)) {
{
(void)({ const Value t148177 = K2_69771; ({ const Value t148178[] = {x_69776, Value(6.4)}; invoke(t148177, NM(54), SITE(101592), t148178, uint32_t(2)); }); });
(void)({ const Value t148179 = K2_69771; ({ const Value t148180[] = {x_69776, Value(6.4), ({ const Value t148181 = K2_69771; ({ const Value t148182[] = {G.CARS3_2110}; invoke(t148181, NM(1090), SITE(101593), t148182, uint32_t(1)); }); }), Value(3.0)}; invoke(t148179, NM(1425), SITE(101594), t148180, uint32_t(4)); }); });
(void)({ const Value t148183 = K2_69771; ({ const Value t148184[] = {add(x_69776, Value(2.8)), Value(7.2), Value(1.84), Value(1.0)}; invoke(t148183, NM(1424), SITE(101595), t148184, uint32_t(4)); }); });
(void)(x_69776 = add(x_69776, Value(6.4)));
}
} else {
if (less(q2_69783, Value(0.62), 0)) {
{
(void)({ const Value t148185 = K2_69771; ({ const Value t148186[] = {x_69776, Value(6.0), Value(3.0), ({ const Value t148187 = K2_69771; ({ const Value t148188[] = {listed({get(G.C2_2107, NM(1417), SITE(101596)), get(G.C2_2107, NM(72), SITE(101597)), listed({Value(142.0), Value(74.0), Value(52.0)})})}; invoke(t148187, NM(1090), SITE(101598), t148188, uint32_t(1)); }); }), made(SHAPE(407), {listed({listed({Value(142.0), Value(86.0), Value(44.0)}), listed({Value(176.0), Value(140.0), Value(62.0)}), listed({Value(96.0), Value(108.0), Value(54.0)}), listed({Value(120.0), Value(56.0), Value(40.0)})})})}; invoke(t148185, NM(1416), SITE(101599), t148186, uint32_t(5)); }); });
(void)(x_69776 = add(x_69776, Value(4.0)));
}
} else {
if (less(q2_69783, Value(0.8), 0)) {
{
(void)({ const Value t148189 = K2_69771; ({ const Value t148190[] = {x_69776, Value(8.0), ({ const Value t148191 = K2_69771; ({ const Value t148192[] = {listed({listed({Value(178.0), Value(172.0), Value(156.0)}), listed({Value(150.0), Value(120.0), Value(74.0)}), listed({Value(96.0), Value(112.0), Value(112.0)})})}; invoke(t148191, NM(1090), SITE(101600), t148192, uint32_t(1)); }); }), Value(4.8), Value(2.2)}; invoke(t148189, NM(1420), SITE(101601), t148190, uint32_t(5)); }); });
{ double i_69784 = 0.0;
for (; (i_69784 < 4.0); (i_69784 = (i_69784 + 1.0))) {
(void)({ const Value t148194 = K2_69771; ({ const Value t148195[] = {({ Value t148196 = add(x_69776, Value(0.5)); add(t148196, Value((i_69784 * 0.75))); }), Value(8.8), Value(2.24), Value(1.0)}; invoke(t148194, NM(1424), SITE(101602), t148195, uint32_t(4)); }); });
} }
(void)(x_69776 = add(x_69776, Value(6.0)));
}
} else {
{
(void)({ const Value t148197 = K2_69771; ({ const Value t148198[] = {x_69776, Value(6.0)}; invoke(t148197, NM(54), SITE(101603), t148198, uint32_t(2)); }); });
(void)({ const Value t148199 = K2_69771; ({ const Value t148200[] = {add(x_69776, Value(1.4)), Value(6.0), ({ const Value t148201 = K2_69771; ({ const Value t148202[] = {listed({get(G.C2_2107, NM(24), SITE(101604)), get(G.C2_2107, NM(1417), SITE(101605)), get(G.C2_2107, NM(1644), SITE(101606))})}; invoke(t148201, NM(1090), SITE(101607), t148202, uint32_t(1)); }); })}; invoke(t148199, NM(1418), SITE(101608), t148200, uint32_t(3)); }); });
(void)({ const Value t148203 = K2_69771; ({ const Value t148204[] = {add(x_69776, Value(0.8)), add(x_69776, Value(2.2)), Value(6.0), Value(6.6), Value(0.0), Value(0.7), listed({Value(92.0), Value(74.0), Value(58.0)})}; invoke(t148203, NM(113), SITE(101609), t148204, uint32_t(7)); }); });
(void)({ const Value t148205 = K2_69771; ({ const Value t148206[] = {add(x_69776, Value(1.4)), Value(6.9), Value(0.4)}; invoke(t148205, NM(1424), SITE(101610), t148206, uint32_t(3)); }); });
(void)(x_69776 = add(x_69776, Value(4.0)));
}
}
}
}
}
}
if (((Jmod(num(n3_69775), 3.0) == 0.0) && less(X_69772, Value(420.0), 0))) {
(void)({ const Value t148207 = K2_69771; ({ const Value t148208[] = {Value((num(X_69772) - 2.4)), Value(2.6)}; invoke(t148207, NM(3184), SITE(101611), t148208, uint32_t(2)); }); });
}
if ((Jmod(num(n3_69775), 3.0) == 1.0)) {
(void)({ const Value t148209 = K2_69771; ({ const Value t148210[] = {Value((num(X_69772) - 2.5)), Value(3.2), Value(4.6), ({ const Value t148211 = K2_69771; ({ const Value t148212[] = {listed({get(G.C2_2107, NM(1417), SITE(101612)), get(G.C2_2107, NM(72), SITE(101613)), get(G.C2_2107, NM(24), SITE(101614))})}; invoke(t148211, NM(1090), SITE(101615), t148212, uint32_t(1)); }); })}; invoke(t148209, NM(3185), SITE(101616), t148210, uint32_t(4)); }); });
}
return undefined;
}
// up 61526
Value w11111(const Call& c) { (void)c;     Value X_69956 = c[0]; 
return (less(X_69956, Value(60.0), 0) ? TX(7631) : TX(1893));
}
// poly 62952
Value w11190(const Call& c) { Globals& G = *now_; (void)c;     Value c2_70433 = c[0]; Value l_70434 = c[1]; Value X_70435 = c[2]; Value Y_70436 = c[3]; Value m3_70437 = c[4]; Value t149964 = c[5]; if (t149964.undef()) t149964 = Value(1.0); Value wide4_70438 = t149964; 
if (truthy(({ const bool t149967 = (equal(get(c2_70433, NM(339), SITE(102593)), Value(true)) && less(m3_70437, Value(2.0), 1)); !t149967 ? Value(t149967) : ({ const Value t149966 = ({ const Value t149965 = G.BEND_2205; truthy(t149965) ? t149965 : Value(!truthy(get(l_70434, NM(581), SITE(102594)))); }); truthy(t149966) ? t149966 : Value(less(m3_70437, Value(26.0), 2)); }); }))) {
{
if (truthy(get(l_70434, NM(229), SITE(102595)))) {
for (Walk t149968(get(l_70434, NM(229), SITE(102596))); t149968.next();) { Value q2_70439 = t149968.now();
(void)({ const Value t149969 = c2_70433; ({ const Value t149970[] = {q2_70439, X_70435, Y_70436, m3_70437, wide4_70438, G.BEND_2205}; invoke(t149969, NM(1454), SITE(102597), t149970, uint32_t(6)); }); });
}
} else {
(void)({ const Value t149971 = c2_70433; ({ const Value t149972[] = {l_70434, X_70435, Y_70436, m3_70437, wide4_70438, G.BEND_2205}; invoke(t149971, NM(1454), SITE(102598), t149972, uint32_t(6)); }); });
}
return undefined;
}
}
if (truthy(G.BEND_2205)) {
{
Value l1_70440 = ({ const Value t149973 = get(l_70434, NM(229), SITE(102599)); truthy(t149973) ? t149973 : listed({l_70434}); });
for (Walk t149974(l1_70440); t149974.next();) { Value l2_70441 = t149974.now();
{
(void)({ const Value t149975 = c2_70433; ({ const Value t149976[] = {add(X_70435, Value((({ double t149979 = (num(element(element(l2_70441, 0.0), 0.0)) * num(wide4_70438)); (t149979 + ({ double t149978 = ({ Value t149977 = G.BEND_2205; (num(t149977) * num(element(element(l2_70441, 0.0), 1.0))); }); (t149978 * num(element(element(l2_70441, 0.0), 1.0))); })); }) * num(m3_70437)))), Value((num(Y_70436) - (num(element(element(l2_70441, 0.0), 1.0)) * num(m3_70437))))}; invoke(t149975, NM(187), SITE(102600), t149976, uint32_t(2)); }); });
{ double i_70442 = 1.0;
for (; ({ double t149981 = i_70442; less(Value(t149981), lengthOf(l2_70441, SITE(102601)), 0); }); (i_70442 = (i_70442 + 1.0))) {
{
Value y_70443 = element(element(l2_70441, i_70442), 1.0);
(void)({ const Value t149982 = c2_70433; ({ const Value t149983[] = {add(X_70435, Value((({ double t149984 = (num(element(element(l2_70441, i_70442), 0.0)) * num(wide4_70438)); (t149984 + ((num(G.BEND_2205) * num(y_70443)) * num(y_70443))); }) * num(m3_70437)))), Value((num(Y_70436) - (num(y_70443) * num(m3_70437))))}; invoke(t149982, NM(186), SITE(102602), t149983, uint32_t(2)); }); });
}
} }
}
}
return undefined;
}
}
if (truthy(get(l_70434, NM(229), SITE(102603)))) {
{
for (Walk t149985(get(l_70434, NM(229), SITE(102604))); t149985.next();) { Value q2_70444 = t149985.now();
(void)({ const Value t149986[] = {c2_70433, q2_70444, X_70435, Y_70436, m3_70437, wide4_70438}; call(G.poly_2206, undefined, t149986, uint32_t(6)); });
}
return undefined;
}
}
if (truthy(({ const Value t149987 = get(l_70434, NM(581), SITE(102605)); !truthy(t149987) ? t149987 : Value(less(m3_70437, Value(26.0), 1)); }))) {
{
(void)({ const Value t149988 = c2_70433; ({ const Value t149989[] = {add(X_70435, Value(((num(element(element(l_70434, 0.0), 0.0)) * num(m3_70437)) * num(wide4_70438)))), Value((num(Y_70436) - (num(element(element(l_70434, 0.0), 1.0)) * num(m3_70437))))}; invoke(t149988, NM(187), SITE(102606), t149989, uint32_t(2)); }); });
{ double i_70445 = 1.0;
for (; ({ double t149991 = i_70445; (t149991 < (num(lengthOf(l_70434, SITE(102607))) - 1.0)); }); (i_70445 = (i_70445 + 1.0))) {
{
Value a2_70446 = element(l_70434, i_70445); Value b_70447 = element(l_70434, (i_70445 + 1.0));
(void)({ const Value t149992 = c2_70433; ({ const Value t149993[] = {add(X_70435, Value(((num(element(a2_70446, 0.0)) * num(m3_70437)) * num(wide4_70438)))), Value((num(Y_70436) - (num(element(a2_70446, 1.0)) * num(m3_70437)))), add(X_70435, Value((((num(({ Value t149994 = element(a2_70446, 0.0); add(t149994, element(b_70447, 0.0)); })) / 2.0) * num(m3_70437)) * num(wide4_70438)))), Value((num(Y_70436) - ((num(({ Value t149995 = element(a2_70446, 1.0); add(t149995, element(b_70447, 1.0)); })) / 2.0) * num(m3_70437))))}; invoke(t149992, NM(243), SITE(102608), t149993, uint32_t(4)); }); });
}
} }
return undefined;
}
}
(void)({ const Value t149996 = c2_70433; ({ const Value t149997[] = {add(X_70435, Value(((num(element(element(l_70434, 0.0), 0.0)) * num(m3_70437)) * num(wide4_70438)))), Value((num(Y_70436) - (num(element(element(l_70434, 0.0), 1.0)) * num(m3_70437))))}; invoke(t149996, NM(187), SITE(102609), t149997, uint32_t(2)); }); });
{ double i_70448 = 1.0;
for (; ({ double t149999 = i_70448; less(Value(t149999), lengthOf(l_70434, SITE(102610)), 0); }); (i_70448 = (i_70448 + 1.0))) {
(void)({ const Value t150000 = c2_70433; ({ const Value t150001[] = {add(X_70435, Value(((num(element(element(l_70434, i_70448), 0.0)) * num(m3_70437)) * num(wide4_70438)))), Value((num(Y_70436) - (num(element(element(l_70434, i_70448), 1.0)) * num(m3_70437))))}; invoke(t150000, NM(186), SITE(102611), t150001, uint32_t(2)); }); });
} }
return undefined;
}
// up6 69049
Value f11354(double i_71449, Value Y_71381, Value D10_71432, Box* e_71444, double R5_71434) { 
return ({ Value t152545 = element(Y_71381, i_71449); add(t152545, Value((({ Value t152544 = element(D10_71432, i_71449); (num(t152544) * num(e_71444->v)); }) / R5_71434))); });
}
// middle 69175
Value w11364(const Call& c) { Globals& G = *now_; (void)c;     Value world_71494 = c[0]; Value t_71495 = c[1]; 
if (truthy(get(t_71495, NM(125), SITE(104205)))) {
return null;
}
Value look7_71496 = ({ const Value t152637[] = {world_71494, Value((num(({ Value t152638 = get(t_71495, NM(78), SITE(104206)); add(t152638, get(t_71495, NM(76), SITE(104207))); })) / 2.0))}; call(G.lookOf4_2298, undefined, t152637, uint32_t(2)); }); bool chalet2_71497 = equal(look7_71496, TX(2021)); double G21_71498 = (chalet2_71497 ? 15.5 : 60.0); double g_71499 = Jround(((num(({ Value t152639 = get(t_71495, NM(78), SITE(104208)); add(t152639, get(t_71495, NM(76), SITE(104209))); })) / 2.0) / G21_71498)); double A3_71500 = (g_71499 * G21_71498); Value l_71501 = ({ const Value t152640 = world_71494; ({ const Value t152641[] = {Value((A3_71500 - 3000.0)), Value((A3_71500 + 3000.0))}; invoke(t152640, NM(75), SITE(104210), t152641, uint32_t(2)); }); });
if (chalet2_71497) {
{
const Value t152642 = listOf(f32(world_71494, t_71495)); Value a2_71504 = element(t152642, 0.0); Value b_71505 = element(t152642, 1.0);
return (truthy(({ const bool t152644 = (less(Value(A3_71500), a2_71504, 1) && less(Value(A3_71500), b_71505, 0)); !t152644 ? Value(t152644) : ({ const Value t152643[] = {l_71501, Value((A3_71500 + 7.0)), Value(22.0)}; call(G.clear_383, undefined, t152643, uint32_t(3)); }); })) ? made(SHAPE(1808), {TX(7669), Value(1.0), Value(A3_71500), Value(94.0), Value(std::fabs(g_71499))}) : null);
}
}
if (truthy(({ const Value t152650 = ({ const Value t152648 = ({ const Value t152647 = get(get(({ const Value t152645 = world_71494; ({ const Value t152646[] = {Value(A3_71500)}; invoke(t152645, NM(118), SITE(104211), t152646, uint32_t(1)); }); }), NM(121), SITE(104212)), NM(1615), SITE(104213)); truthy(t152647) ? t152647 : Value(less(Value(A3_71500), add(get(t_71495, NM(78), SITE(104214)), Value(90.0)), 2)); }); truthy(t152648) ? t152648 : Value(((A3_71500 + G21_71498) >= (num(get(t_71495, NM(76), SITE(104215))) - 110.0))); }); truthy(t152650) ? t152650 : Value(!truthy(({ const Value t152649[] = {l_71501, Value((A3_71500 + (G21_71498 / 2.0))), Value(46.0)}; call(G.clear_383, undefined, t152649, uint32_t(3)); }))); }))) {
return null;
}
Value what_71502 = ({ const Value t152651 = element(made(SHAPE(1809), {TX(7670), TX(2016)}), look7_71496); truthy(t152651) ? t152651 : TX(7669); }); bool lift6_71503 = equal(what_71502, TX(2016));
return made(SHAPE(1810), {what_71502, Value((A3_71500 + (lift6_71503 ? 22.0 : 8.0))), Value((lift6_71503 ? 74.0 : 92.0)), Value(double(i32(g_71499) & i32(1023.0))), Value(g_71499)});
}
// day2 69272
Value w11371(const Call& c) { (void)c;     Value e_71520 = c[0]; 
return Value(less(get(e_71520, NM(224), SITE(104246)), Value(0.6), 0));
}
// postbus 69919
Value w11440(const Call& c) { Globals& G = *now_; (void)c;     Value K2_71798 = c[0]; Value q2_71799 = c[1]; Value T6_71800 = c[2]; 
(void)({ const Value t153205 = K2_71798; ({ const Value t153206[] = {made(SHAPE(1416), {TX(2137), get(q2_71799, NM(78), SITE(104577)), Value(1.0), Value(0.0), Value(11.0), TX(7797), Value(0.0), Value(less(get(get(K2_71798, NM(192), SITE(104578)), NM(378), SITE(104579)), Value(1.0), 1))}), get(q2_71799, NM(139), SITE(104580)), Value(function(w11441, "", 1, {K2_71798, q2_71799}, 2))}; invoke(t153205, NM(1583), SITE(104581), t153206, uint32_t(3)); }); });
if (truthy(({ const Value t153207[] = {K2_71798}; call(G.out4_2323, undefined, t153207, uint32_t(1)); }))) {
{ double e_71802 = 0.0;
for (; (e_71802 < 4.0); (e_71802 = (e_71802 + 1.0))) {
(void)({ const Value t153209[] = {K2_71798, q2_71799, Value((7.2 + (e_71802 * 1.2))), made(SHAPE(264), {Value((truthy(double(i32(e_71802) & i32(1.0))) ? 1.0 : (-1.0))), (truthy(double(i32(e_71802) & i32(1.0))) ? TX(81) : TX(1293))}), Value(e_71802)}; call(G.one3_2326, undefined, t153209, uint32_t(5)); });
} }
}
return undefined;
}
// ready5 70423
Value w11483(const Call& c) { Globals& G = *now_; (void)c;     Value q2_71956 = c[0]; 
for (Walk t153605(G.KEYS2_2348); t153605.next();) { Value k_71957 = t153605.now();
if (equal(Value(kindOf(element(q2_71956, k_71957))), TX(112))) {
(void)({ const Value t153607 = ({ const Value t153606[] = {element(q2_71956, k_71957)}; call(G.P23_2346, undefined, t153606, uint32_t(1)); }); put(q2_71956, k_71957, t153607); t153607; });
}
}
return q2_71956;
}
// trunk 70559
Value w11508(const Call& c) { (void)c;     Value x_72055 = c[0]; Value y02_72056 = c[1]; Value y12_72057 = c[2]; Value w_72058 = c[3]; 
Value l_72059 = listed({listed({Value((num(x_72055) - num(w_72058))), y02_72056})});
{ double i_72060 = 0.0;
for (; (i_72060 <= 5.0); (i_72060 = (i_72060 + 1.0))) {
{
double a2_72061 = (M_PI * (1.0 - (i_72060 / 5.0)));
(void)({ const Value t153775 = l_72059; ({ const Value t153776[] = {listed({add(x_72055, Value((std::cos(a2_72061) * num(w_72058)))), Value(({ double t153777 = (num(y12_72057) - num(w_72058)); (t153777 + (std::sin(a2_72061) * num(w_72058))); }))})}; invoke(t153775, NM(2), SITE(104934), t153776, uint32_t(1)); }); });
}
} }
(void)({ const Value t153778 = l_72059; ({ const Value t153779[] = {listed({add(x_72055, w_72058), y02_72056})}; invoke(t153778, NM(2), SITE(104935), t153779, uint32_t(1)); }); });
return l_72059;
}
// sagebush 70631
Value w11516(const Call& c) { Globals& G = *now_; (void)c;     Value s2_72117 = c[0]; 
Value m3_72118 = Value(array()); double n3_72119 = (4.0 + double(i32((num(({ const Value t153843[] = {s2_72117, Value(70.0)}; call(G.hash_264, undefined, t153843, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_72120 = 0.0;
for (; (i_72120 < n3_72119); (i_72120 = (i_72120 + 1.0))) {
{
double u_72121 = ((((i_72120 + 0.5) / n3_72119) * 2.0) - 1.0); double r_72122 = ((0.22 + (0.11 * num(({ const Value t153845[] = {s2_72117, Value(71.0), Value(i_72120)}; call(G.hash_264, undefined, t153845, uint32_t(3)); })))) + (0.07 * (1.0 - std::fabs(u_72121)))); double x_72123 = (u_72121 * 0.6);
(void)({ const Value t153846 = m3_72118; ({ const Value t153847[] = {({ const Value t153848[] = {Value(0.0), Value(0.0), Value((x_72123 * 0.8)), Value(0.3), Value(0.02), Value(0.014)}; call(G.stick_2367, undefined, t153848, uint32_t(6)); })}; invoke(t153846, NM(2), SITE(104948), t153847, uint32_t(1)); }); });
(void)({ const Value t153849 = m3_72118; ({ const Value t153850[] = {({ const Value t153851[] = {add(s2_72117, Value(i_72120)), Value(x_72123), Value(((0.32 + ((0.24 * (1.0 - (u_72121 * u_72121))) * num(({ const Value t153852[] = {s2_72117, Value(72.0), Value(i_72120)}; call(G.hash_264, undefined, t153852, uint32_t(3)); })))) + (0.12 * (1.0 - std::fabs(u_72121))))), Value(r_72122), Value(17.0)}; call(G.head3_2374, undefined, t153851, uint32_t(5)); }), ({ const Value t153853[] = {add(add(s2_72117, Value(i_72120)), Value(9.0)), Value(((x_72123 * 0.8) + 0.1)), Value(0.2), Value((r_72122 * 0.8)), Value(13.0)}; call(G.head3_2374, undefined, t153853, uint32_t(5)); })}; invoke(t153849, NM(2), SITE(104949), t153850, uint32_t(2)); }); });
}
} }
return ({ const Value t153854[] = {({ const Value t153855[] = {m3_72118}; call(G.many_2365, undefined, t153855, uint32_t(1)); }), Value(0.85)}; call(G.low3_2366, undefined, t153854, uint32_t(2)); });
}
// reservoir 72309
Value w11664(const Call& c) { Globals& G = *now_; (void)c;     Value X_72955 = c[0]; Value z_72956 = c[1]; Value base11_72957 = c[2]; Value k_72958 = c[3]; Value sd_72959 = c[4]; Value more8_72960 = restArgs(c, 5); 
Value h4_72961 = ({ Arr* t156378 = array(6); t156378->push(X_72955); t156378->push(z_72956); t156378->push(base11_72957); t156378->push(k_72958); t156378->push(sd_72959); spread(t156378, more8_72960); const Value t156378r = call(G.shore2_2422, undefined, t156378->a, uint32_t(t156378->n)); keep(t156378); t156378r; }); double up6_72962 = (num(h4_72961) - num(get(G.LEVEL5_2414, NM(1629), SITE(106538))));
if ((less(z_72956, Value(460.0), 0) || (up6_72962 < 4.0))) {
return h4_72961;
}
double w_72963 = ((num(z_72956) * 0.26) + 90.0); double a2_72964 = (1.0 - std::fabs(num(({ const Value t156379[] = {sd_72959, add(Value(1750.0), k_72958), Value((num(X_72955) / w_72963))}; call(G.noise_265, undefined, t156379, uint32_t(3)); })))); double b_72965 = (1.0 - std::fabs(num(({ const Value t156380[] = {sd_72959, add(Value(1755.0), k_72958), Value((num(X_72955) / (w_72963 * 0.34)))}; call(G.noise_265, undefined, t156380, uint32_t(3)); })))); double d_72966 = (1.0 - std::fabs(num(({ const Value t156381[] = {sd_72959, add(Value(1758.0), k_72958), Value((num(X_72955) / (w_72963 * 0.12)))}; call(G.noise_265, undefined, t156381, uint32_t(3)); }))));
return Value((num(h4_72961) - (Jmin((up6_72962 - 3.0), (w_72963 * 0.36)) * (((0.84 - (0.74 * Jpow(a2_72964, 2.2))) - (((0.26 * b_72965) * b_72965) * a2_72964)) - ((0.12 * d_72966) * b_72965)))));
}
// function 74364
Value w11808(const Call& c) { (void)c;   const Value a2_73524 = c.fn->held_()[0]; const Value b_73525 = c.fn->held_()[1]; const Value h4_73527 = c.fn->held_()[2];  Value __73528 = c[0]; Value e_73529 = c[1]; 
return listed({listed({({ Value t157353 = add(a2_73524, Value(0.9)); add(t157353, Value((num(e_73529) * 1.6))); }), Value((num(add(b_73525, h4_73527)) - 0.8))}), listed({({ Value t157354 = add(a2_73524, Value(0.9)); add(t157354, Value((num(e_73529) * 1.6))); }), Value((num(add(b_73525, h4_73527)) - 0.55))})});
}
// blimphall 75247
Value w11886(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74030 = c[0]; Value i_74031 = c[1]; Value T6_74032 = c[2]; 
Value P15_74033 = ({ const Value t158864[] = {K2_74030, T6_74032, made(SHAPE(1428), {({ const Value t158865 = K2_74030; ({ const Value t158866[] = {Value(0.5), get(T6_74032, NM(265), SITE(108013))}; invoke(t158865, NM(34), SITE(108014), t158866, uint32_t(2)); }); }), Value((less(({ const Value t158867 = T6_74032; ({ const Value t158868[] = {Value(1.0)}; invoke(t158867, NM(158), SITE(108015), t158868, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2511, undefined, t158864, uint32_t(3)); }); Value l_74034 = listed({listed({Value((-96.0)), Value((-8.0))})});
{ double e_74037 = 0.0;
for (; (e_74037 <= 16.0); (e_74037 = (e_74037 + 1.0))) {
{
double a2_74038 = (M_PI * (1.0 - (e_74037 / 16.0)));
(void)({ const Value t158870 = l_74034; ({ const Value t158871[] = {listed({Value(((-52.0) + (44.0 * std::cos(a2_74038)))), Value((56.0 * Jpow(std::sin(a2_74038), 0.8)))})}; invoke(t158870, NM(2), SITE(108016), t158871, uint32_t(1)); }); });
}
} }
(void)({ const Value t158872 = l_74034; ({ const Value t158873[] = {listed({Value((-8.0)), Value((-8.0))})}; invoke(t158872, NM(2), SITE(108017), t158873, uint32_t(1)); }); });
(void)({ const Value t158874 = P15_74033; ({ const Value t158875[] = {l_74034, listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t158874, NM(275), SITE(108018), t158875, uint32_t(2)); }); });
(void)({ const Value t158876 = P15_74033; ({ const Value t158877[] = {listed({listed({listed({Value((-52.0)), Value(0.0)}), listed({Value((-52.0)), Value(56.0)})}), listed({listed({Value((-72.0)), Value(0.0)}), listed({Value((-60.0)), Value(54.0)})}), listed({listed({Value((-32.0)), Value(0.0)}), listed({Value((-44.0)), Value(54.0)})}), listed({listed({Value((-88.0)), Value(0.0)}), listed({Value((-72.0)), Value(46.0)})}), listed({listed({Value((-16.0)), Value(0.0)}), listed({Value((-32.0)), Value(46.0)})})}), listed({Value(138.0), Value(130.0), Value(118.0)}), Value(0.9)}; invoke(t158876, NM(276), SITE(108019), t158877, uint32_t(3)); }); });
(void)({ const Value t158878 = P15_74033; ({ const Value t158879[] = {listed({listed({Value((-8.0)), Value((-8.0))}), listed({Value((-8.0)), Value(0.0)}), listed({Value((-14.0)), Value(30.0)}), listed({Value((-24.0)), Value(46.0)}), listed({Value((-38.0)), Value(54.0)}), listed({Value(0.0), Value(54.0)}), listed({Value(40.0), Value(44.0)}), listed({Value(60.0), Value(24.0)}), listed({Value(62.0), Value((-8.0))})}), listed({Value(158.0), Value(150.0), Value(138.0)})}; invoke(t158878, NM(275), SITE(108020), t158879, uint32_t(2)); }); });
(void)({ const Value t158880 = P15_74033; ({ const Value t158881[] = {({ const Value t158882 = listed({Value(10.0), Value(26.0), Value(42.0)}); ({ const Value t158883[] = {Value(function(w11887, "", 1, {}, 2))}; invoke(t158882, NM(16), SITE(108021), t158883, uint32_t(1)); }); }), listed({Value(130.0), Value(122.0), Value(112.0)}), Value(0.8)}; invoke(t158880, NM(276), SITE(108022), t158881, uint32_t(3)); }); });
double b_74035 = (20.0 + (1.2 * std::sin((num(get(K2_74030, NM(154), SITE(108023))) * 0.3)))); double a0_74036 = 112.0;
(void)({ const Value t158884 = P15_74033; ({ const Value t158885[] = {Value(a0_74036), Value(b_74035), Value(30.0), Value(8.4), listed({Value(222.0), Value(222.0), Value(216.0)})}; invoke(t158884, NM(278), SITE(108024), t158885, uint32_t(5)); }); });
(void)({ const Value t158886 = P15_74033; ({ const Value t158887[] = {listed({listed({Value((a0_74036 - 28.0)), Value((b_74035 - 2.0))}), listed({Value(a0_74036), Value((b_74035 - 8.2))}), listed({Value((a0_74036 + 28.0)), Value((b_74035 - 2.0))}), listed({Value((a0_74036 + 20.0)), Value((b_74035 - 5.6))}), listed({Value(a0_74036), Value((b_74035 - 8.4))}), listed({Value((a0_74036 - 20.0)), Value((b_74035 - 5.6))})}), Value(0.2)}; invoke(t158886, NM(280), SITE(108025), t158887, uint32_t(2)); }); });
(void)({ const Value t158888 = P15_74033; ({ const Value t158889[] = {Value((a0_74036 - 5.0)), Value((b_74035 - 11.0)), Value(10.0), Value(2.8), listed({Value(90.0), Value(100.0), Value(112.0)})}; invoke(t158888, NM(113), SITE(108026), t158889, uint32_t(5)); }); });
(void)({ const Value t158890 = P15_74033; ({ const Value t158891[] = {listed({listed({Value((a0_74036 + 22.0)), Value((b_74035 + 4.0))}), listed({Value((a0_74036 + 29.0)), Value((b_74035 + 10.0))}), listed({Value((a0_74036 + 34.0)), Value((b_74035 + 10.0))}), listed({Value((a0_74036 + 30.0)), Value((b_74035 + 1.0))})}), listed({Value(196.0), Value(76.0), Value(56.0)})}; invoke(t158890, NM(275), SITE(108027), t158891, uint32_t(2)); }); });
(void)({ const Value t158892 = P15_74033; ({ const Value t158893[] = {listed({listed({listed({Value((a0_74036 - 34.0)), Value((-6.0))}), listed({Value((a0_74036 - 34.0)), Value((b_74035 + 1.0))}), listed({Value((a0_74036 - 29.0)), Value(b_74035)})})}), get(P15_74033, NM(269), SITE(108028)), Value(1.2)}; invoke(t158892, NM(276), SITE(108029), t158893, uint32_t(3)); }); });
(void)({ const Value t158894 = P15_74033; ({ const Value t158895[] = {Value((a0_74036 - 34.0)), Value((b_74035 + 1.6)), Value(2.0), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t158894, NM(287), SITE(108030), t158895, uint32_t(4)); }); });
return undefined;
}
// wob 75283
double f11891(double q2_74063, Value s2_74044, Box* e_74053) { Globals& G = *now_; 
return (14.0 * (num(({ const Value t158945[] = {s2_74044, e_74053->v, Value(q2_74063)}; call(G.hash_264, undefined, t158945, uint32_t(3)); })) - 0.5));
}
// condor 75953
Value w11975(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74525 = c[0]; Value q2_74526 = c[1]; Value T6_74527 = c[2]; 
Value P15_74528 = f139(K2_74525, T6_74527, undefined); Value t_74529 = ({ double t160085 = (num(get(K2_74525, NM(154), SITE(108787))) * 0.16); add(Value(t160085), get(q2_74526, NM(141), SITE(108788))); }); double x_74530 = (13.0 * std::cos(num(t_74529))); double b_74531 = (15.0 + (2.5 * std::sin((num(t_74529) * 0.7)))); double d_74532 = (((-std::sin(num(t_74529))) > 0.0) ? 1.0 : (-1.0)); double w_74533 = (1.45 * (0.45 + (0.55 * std::fabs(std::sin(num(t_74529))))));
(void)({ const Value t160086 = P15_74528; ({ const Value t160087[] = {listed({listed({Value((x_74530 - w_74533)), Value((b_74531 + 0.32))}), listed({Value((x_74530 - (w_74533 * 0.5))), Value((b_74531 + 0.4))}), listed({Value(x_74530), Value((b_74531 + 0.1))}), listed({Value((x_74530 + (w_74533 * 0.5))), Value((b_74531 + 0.4))}), listed({Value((x_74530 + w_74533)), Value((b_74531 + 0.32))}), listed({Value((x_74530 + (w_74533 * 0.5))), Value((b_74531 + 0.08))}), listed({Value(x_74530), Value((b_74531 - 0.16))}), listed({Value((x_74530 - (w_74533 * 0.5))), Value((b_74531 + 0.08))})}), listed({Value(42.0), Value(40.0), Value(42.0)})}; invoke(t160086, NM(275), SITE(108789), t160087, uint32_t(2)); }); });
(void)({ const Value t160088 = P15_74528; ({ const Value t160089[] = {listed({listed({listed({Value((x_74530 - (w_74533 * 0.75))), Value((b_74531 + 0.27))}), listed({Value((x_74530 - (w_74533 * 0.2))), Value((b_74531 + 0.16))})}), listed({listed({Value((x_74530 + (w_74533 * 0.2))), Value((b_74531 + 0.16))}), listed({Value((x_74530 + (w_74533 * 0.75))), Value((b_74531 + 0.27))})})}), listed({Value(220.0), Value(216.0), Value(208.0)}), Value(Jmax(1.2, (0.1 * num(get(T6_74527, NM(265), SITE(108790))))))}; invoke(t160088, NM(276), SITE(108791), t160089, uint32_t(3)); }); });
(void)({ const Value t160090 = P15_74528; ({ const Value t160091[] = {Value((x_74530 + (0.22 * d_74532))), Value((b_74531 + 0.06)), Value(0.09), listed({Value(206.0), Value(110.0), Value(80.0)}), Value(false)}; invoke(t160090, NM(262), SITE(108792), t160091, uint32_t(5)); }); });
if (truthy(({ const Value t160092[] = {K2_74525}; call(G.out5_2534, undefined, t160092, uint32_t(1)); }))) {
{
(void)({ const Value t160093[] = {K2_74525, q2_74526, Value((-1.0)), made(SHAPE(286), {TX(978), Value(1.0)})}; call(G.one4_2537, undefined, t160093, uint32_t(4)); });
(void)({ const Value t160094[] = {K2_74525, q2_74526, Value(0.6), made(SHAPE(4), {TX(1317), Value(1.0)}), Value(1.0)}; call(G.one4_2537, undefined, t160094, uint32_t(5)); });
}
}
return undefined;
}
// parade 76098
Value w11988(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74605 = c[0]; Value q2_74606 = c[1]; Value T6_74607 = c[2]; 
if (less(get(get(K2_74605, NM(151), SITE(108896)), NM(134), SITE(108897)), Value(0.3), 1)) {
return undefined;
}
Value g_74608 = ({ const Value t160259[] = {K2_74605, Value(60.0), Value(0.9), Value((num(({ const Value t160260 = T6_74607; ({ const Value t160261[] = {Value(1.0)}; invoke(t160260, NM(158), SITE(108898), t160261, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_473, undefined, t160259, uint32_t(4)); }); Value P15_74609 = f139(K2_74605, T6_74607, undefined);
{ double e_74611 = 0.0;
for (; (e_74611 < 8.0); (e_74611 = (e_74611 + 1.0))) {
{
double X2_74612 = ({ Value t160264 = get(g_74608, NM(7), SITE(108899)); (num(t160264) - (({ Value t160263 = get(g_74608, NM(145), SITE(108900)); (num(t160263) * e_74611); }) * 1.7)); });
(void)({ const Value t160265 = K2_74605; ({ const Value t160266[] = {add(get(q2_74606, NM(78), SITE(108901)), Value(X2_74612)), get(q2_74606, NM(139), SITE(108902)), ({ Obj* t160267 = object(7); copyInto(t160267, ({ const Value t160268 = K2_74605; ({ const Value t160269[] = {({ Value t160270 = get(q2_74606, NM(141), SITE(108903)); add(t160270, Value(e_74611)); })}; invoke(t160268, NM(379), SITE(108904), t160269, uint32_t(1)); }); })); t160267->put(NM(145), get(g_74608, NM(145), SITE(108905))); t160267->put(NM(142), Value(({ double t160271 = (num(get(K2_74605, NM(154), SITE(108906))) * 5.0); (t160271 + (double(i32(e_74611) & i32(1.0)) * 0.2)); }))); t160267->put(NM(92), ({ Value t160272 = listed({TX(8216), TX(8217)}); element(t160272, double(i32(e_74611) & i32(1.0))); })); t160267->put(NM(98), TX(2235)); t160267->put(NM(104), Value(1.0)); t160267->put(NM(105), TX(8218)); Value{t160267}; })}; invoke(t160265, NM(157), SITE(108907), t160266, uint32_t(3)); }); });
if ((Jmod(e_74611, 3.0) == 0.0)) {
{
(void)({ const Value t160273 = P15_74609; ({ const Value t160274[] = {listed({listed({listed({Value((X2_74612 + 0.3)), Value(0.9)}), listed({Value((X2_74612 + 0.3)), Value(3.2)})})}), get(P15_74609, NM(269), SITE(108908)), Value(1.0)}; invoke(t160273, NM(276), SITE(108909), t160274, uint32_t(3)); }); });
(void)({ const Value t160275 = P15_74609; ({ const Value t160276[] = {listed({listed({Value((X2_74612 + 0.3)), Value(3.2)}), listed({Value((X2_74612 + 1.5)), Value((3.05 + (0.1 * std::sin(({ double t160277 = (num(get(K2_74605, NM(154), SITE(108910))) * 4.0); (t160277 + e_74611); })))))}), listed({Value((X2_74612 + 1.5)), Value(2.3)}), listed({Value((X2_74612 + 0.3)), Value(2.4)})}), ({ Value t160278 = listed({listed({Value(214.0), Value(60.0), Value(50.0)}), listed({Value(236.0), Value(190.0), Value(70.0)}), listed({Value(70.0), Value(120.0), Value(180.0)})}); element(t160278, double(i32((e_74611 / 3.0)) | i32(0.0))); })}; invoke(t160275, NM(275), SITE(108911), t160276, uint32_t(2)); }); });
}
} else {
if ((Jmod(e_74611, 3.0) == 1.0)) {
(void)({ const Value t160279 = P15_74609; ({ const Value t160280[] = {Value(({ double t160281 = (X2_74612 + (0.1 * num(get(g_74608, NM(145), SITE(108912))))); (t160281 - (0.3 * double(less(get(g_74608, NM(145), SITE(108913)), Value(0.0), 0)))); })), Value(0.85), Value(0.6), Value(0.5), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t160279, NM(113), SITE(108914), t160280, uint32_t(5)); }); });
}
}
}
} }
Value X_74610 = ({ Value t160282 = get(g_74608, NM(7), SITE(108915)); add(t160282, Value((num(get(g_74608, NM(145), SITE(108916))) * 3.4))); });
{
double w_74613 = std::sin((num(get(K2_74605, NM(154), SITE(108917))) * 3.0)); double a2_74614 = (0.3 * w_74613);
(void)({ const Value t160283 = P15_74609; ({ const Value t160284[] = {listed({listed({Value((num(X_74610) - 0.12)), Value(1.75)}), listed({Value(((num(X_74610) - 0.12) - a2_74614)), Value(0.0)}), listed({Value((num(add(X_74610, Value(0.02))) - a2_74614)), Value(0.0)}), listed({add(X_74610, Value(0.1)), Value(1.75)})}), listed({Value(176.0), Value(70.0), Value(66.0)})}; invoke(t160283, NM(275), SITE(108918), t160284, uint32_t(2)); }); });
(void)({ const Value t160285 = P15_74609; ({ const Value t160286[] = {listed({listed({Value((num(X_74610) - 0.1)), Value(1.75)}), listed({Value(((num(X_74610) - 0.02) + a2_74614)), Value(0.0)}), listed({add(add(X_74610, Value(0.12)), Value(a2_74614)), Value(0.0)}), listed({add(X_74610, Value(0.12)), Value(1.75)})}), listed({Value(196.0), Value(84.0), Value(76.0)})}; invoke(t160285, NM(275), SITE(108919), t160286, uint32_t(2)); }); });
(void)({ const Value t160287[] = {K2_74605, get(q2_74606, NM(139), SITE(108920)), ({ const Value t160288 = P15_74609; ({ const Value t160289[] = {X_74610}; invoke(t160288, NM(114), SITE(108921), t160289, uint32_t(1)); }); }), ({ const Value t160290 = P15_74609; ({ const Value t160291[] = {Value(1.02)}; invoke(t160290, NM(271), SITE(108922), t160291, uint32_t(1)); }); }), add(get(q2_74606, NM(141), SITE(108923)), Value(21.0)), made(SHAPE(1892), {({ const Value t160292 = get(g_74608, NM(145), SITE(108924)); truthy(t160292) ? t160292 : Value(1.0); }), TX(1317), TX(8219), TX(8220), made(SHAPE(1893), {listed({listed({Value(0.02), Value(0.5)}), listed({Value((-0.02)), Value(0.5)})}), listed({Value((0.2 + (0.1 * std::sin((num(get(K2_74605, NM(154), SITE(108925))) * 5.0))))), Value(0.46)}), listed({Value((-0.1)), Value((-0.4))})})})}; call(G.manAt_2538, undefined, t160287, uint32_t(6)); });
(void)({ const Value t160293 = P15_74609; ({ const Value t160294[] = {Value((num(X_74610) - 0.2)), Value(2.7), Value(0.4), Value(0.05), listed({Value(44.0), Value(44.0), Value(50.0)})}; invoke(t160293, NM(113), SITE(108926), t160294, uint32_t(5)); }); });
(void)({ const Value t160295 = P15_74609; ({ const Value t160296[] = {Value((num(X_74610) - 0.13)), Value(2.75), Value(0.26), Value(0.36), listed({Value(44.0), Value(44.0), Value(50.0)})}; invoke(t160295, NM(113), SITE(108927), t160296, uint32_t(5)); }); });
}
return undefined;
}
// kayaks 76368
Value w12018(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74771 = c[0]; Value q2_74772 = c[1]; Value T6_74773 = c[2]; 
if (!truthy(({ const Value t160721[] = {K2_74771, q2_74772}; call(G.byWater_2532, undefined, t160721, uint32_t(2)); }))) {
return undefined;
}
Value P15_74774 = f139(K2_74771, T6_74773, undefined);
{ double e_74775 = 0.0;
for (; (e_74775 < 4.0); (e_74775 = (e_74775 + 1.0))) {
(void)({ const Value t160723 = P15_74774; ({ const Value t160724[] = {listed({listed({Value(((-4.0) + (e_74775 * 0.2))), Value((0.1 + (e_74775 * 0.3)))}), listed({Value(((-3.4) + (e_74775 * 0.2))), Value((0.36 + (e_74775 * 0.3)))}), listed({Value((1.0 + (e_74775 * 0.2))), Value((0.36 + (e_74775 * 0.3)))}), listed({Value((1.8 + (e_74775 * 0.2))), Value((0.12 + (e_74775 * 0.3)))}), listed({Value(((-1.0) + (e_74775 * 0.2))), Value((0.02 + (e_74775 * 0.3)))})}), ({ Value t160725 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(80.0), Value(150.0), Value(180.0)}), listed({Value(220.0), Value(200.0), Value(80.0)}), listed({Value(190.0), Value(70.0), Value(80.0)})}); element(t160725, e_74775); })}; invoke(t160723, NM(275), SITE(109179), t160724, uint32_t(2)); }); });
} }
(void)({ const Value t160726[] = {P15_74774, TX(8241), Value(4.0), Value(1.3), Value(0.45), listed({Value(60.0), Value(100.0), Value(120.0)}), Value(0.0)}; call(G.board4_2543, undefined, t160726, uint32_t(7)); });
if (truthy(({ const Value t160727[] = {K2_74771}; call(G.out5_2534, undefined, t160727, uint32_t(1)); }))) {
{
(void)({ const Value t160728[] = {K2_74771, q2_74772, Value(2.6), made(SHAPE(1442), {Value(1.0), TX(979)})}; call(G.one4_2537, undefined, t160728, uint32_t(4)); });
(void)({ const Value t160729[] = {K2_74771, q2_74772, Value(6.4), made(SHAPE(260), {Value((-1.0))}), Value(1.0)}; call(G.one4_2537, undefined, t160729, uint32_t(5)); });
}
}
return undefined;
}
// javelinas 76831
Value w12072(const Call& c) { Globals& G = *now_; (void)c;     Value K2_75066 = c[0]; Value q2_75067 = c[1]; Value T6_75068 = c[2]; 
(void)({ const Value t161477[] = {K2_75066, q2_75067, TX(257), Value((4.0 + double(i32((num(({ const Value t161478 = T6_75068; ({ const Value t161479[] = {Value(1.0)}; invoke(t161478, NM(158), SITE(109647), t161479, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(6.0), made(SHAPE(1923), {listed({TX(8281), TX(8282)}), Value(0.72), TX(8283)})}; call(G.flock_2547, undefined, t161477, uint32_t(6)); });
return undefined;
}
// pool2 76907
Value w12090(const Call& c) { (void)c;     Value K2_75149 = c[0]; Value P15_75150 = c[1]; Value a2_75151 = c[2]; Value w_75152 = c[3]; Value t161573 = c[4]; if (t161573.undef()) t161573 = Value(0.5); Value y_75153 = t161573; 
(void)({ const Value t161574 = P15_75150; ({ const Value t161575[] = {Value((num(a2_75151) - 0.6)), Value((-1.4)), add(w_75152, Value(1.2)), Value(1.9), listed({Value(206.0), Value(194.0), Value(172.0)})}; invoke(t161574, NM(113), SITE(109715), t161575, uint32_t(5)); }); });
(void)({ const Value t161576 = P15_75150; ({ const Value t161577[] = {listed({listed({a2_75151, y_75153}), listed({add(a2_75151, Value(1.4)), add(y_75153, Value(0.7))}), listed({Value((num(add(a2_75151, w_75152)) - 1.4)), add(y_75153, Value(0.7))}), listed({add(a2_75151, w_75152), y_75153})}), ({ const Value t161578 = K2_75149; ({ const Value t161579[] = {({ const Value t161580 = K2_75149; ({ const Value t161581[] = {({ const Value t161582 = K2_75149; ({ const Value t161583[] = {get(get(K2_75149, NM(192), SITE(109716)), NM(303), SITE(109717)), ({ const Value t161584 = get(K2_75149, NM(192), SITE(109718)); ({ const Value t161585[] = {listed({Value(70.0), Value(140.0), Value(160.0)})}; invoke(t161584, NM(297), SITE(109719), t161585, uint32_t(1)); }); }), Value(0.4)}; invoke(t161582, NM(264), SITE(109720), t161583, uint32_t(3)); }); }), get(get(K2_75149, NM(192), SITE(109721)), NM(79), SITE(109722)), Value(0.2)}; invoke(t161580, NM(264), SITE(109723), t161581, uint32_t(3)); }); })}; invoke(t161578, NM(263), SITE(109724), t161579, uint32_t(1)); }); }), Value(false)}; invoke(t161576, NM(275), SITE(109725), t161577, uint32_t(3)); }); });
return undefined;
}
// fig 78402
Value w12204(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t163052[] = {Value(5.0), Value(function(w12205, "", 1, {}, 2))}; call(G.set6_2586, undefined, t163052, uint32_t(2)); });
}
// lampOn2 79313
Value w12342(const Call& c) { (void)c;      
return Value(1.0);
}
// dragonfruit 82805
Value w12657(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78081 = c[0]; Value i_78082 = c[1]; Value T6_78083 = c[2]; 
const Value t169196 = K2_78081; needObject(t169196); Value c2_78084 = get(t169196, NM(160), SITE(114329)); Value css12_78085 = get(t169196, NM(263), SITE(114330)); Value L5_78086 = get(t169196, NM(192), SITE(114331)); Value P15_78087 = ({ const Value t169197[] = {K2_78081, get(T6_78083, NM(114), SITE(114332)), add(get(T6_78083, NM(8), SITE(114333)), Value(1.0)), get(T6_78083, NM(265), SITE(114334)), get(T6_78083, NM(49), SITE(114335))}; call(G.pen5_2707, undefined, t169197, uint32_t(5)); }); Value col_78088 = ({ const Value t169198 = T6_78083; ({ const Value t169199[] = {listed({Value(102.0), Value(123.0), Value(77.0)})}; invoke(t169198, NM(270), SITE(114336), t169199, uint32_t(1)); }); });
(void)({ const double t169200 = 0.8; set(c2_78084, NM(183), Value(t169200), SITE(114337)); t169200; });
{ double j_78089 = (-9.0);
for (; (j_78089 <= 9.0); (j_78089 = (j_78089 + 1.0))) {
{
double a2_78090 = (j_78089 * 3.1);
(void)({ const Value t169202 = P15_78087; ({ const Value t169203[] = {listed({listed({listed({Value(a2_78090), Value(0.0)}), listed({Value(a2_78090), Value(1.3)})})}), ({ const Value t169204 = T6_78083; ({ const Value t169205[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t169204, NM(270), SITE(114338), t169205, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * num(get(T6_78083, NM(265), SITE(114339))))))}; invoke(t169202, NM(276), SITE(114340), t169203, uint32_t(3)); }); });
(void)({ const Value t169206 = P15_78087; ({ const Value t169207[] = {listed({listed({Value((a2_78090 - 0.2)), Value(1.5)}), listed({Value((a2_78090 - 1.2)), Value(2.0), Value((a2_78090 - 1.1)), Value(0.5)}), listed({Value((a2_78090 - 0.7)), Value(1.4), Value(a2_78090), Value(1.7)}), listed({Value((a2_78090 + 0.7)), Value(1.4), Value((a2_78090 + 1.1)), Value(0.5)}), listed({Value((a2_78090 + 1.2)), Value(2.0), Value((a2_78090 + 0.2)), Value(1.5)}), listed({Value(a2_78090), Value(1.9)})}), col_78088}; invoke(t169206, NM(522), SITE(114341), t169207, uint32_t(2)); }); });
if (less(({ const Value t169208[] = {get(i_78082, NM(137), SITE(114342)), Value((j_78089 + 20.0))}; call(G.hash_264, undefined, t169208, uint32_t(2)); }), Value(0.4), 0)) {
(void)({ const Value t169209 = P15_78087; ({ const Value t169210[] = {Value((a2_78090 + 0.7)), Value(1.0), Value(0.15), ({ const Value t169211 = T6_78083; ({ const Value t169212[] = {listed({Value(206.0), Value(62.0), Value(92.0)})}; invoke(t169211, NM(270), SITE(114343), t169212, uint32_t(1)); }); }), Value(false)}; invoke(t169209, NM(262), SITE(114344), t169210, uint32_t(5)); }); });
}
}
} }
if (less(get(L5_78086, NM(224), SITE(114345)), Value(0.01), 1)) {
{
(void)({ const Value t169213 = c2_78084; invoke(t169213, NM(35), SITE(114346), nullptr, uint32_t(0)); });
(void)({ const Value t169214 = c2_78084; ({ const Value t169215[] = {get(T6_78083, NM(114), SITE(114347)), ({ const Value t169216 = P15_78087; ({ const Value t169217[] = {Value(1.6)}; invoke(t169216, NM(271), SITE(114348), t169217, uint32_t(1)); }); })}; invoke(t169214, NM(201), SITE(114349), t169215, uint32_t(2)); }); });
(void)({ const Value t169218 = c2_78084; ({ const Value t169219[] = {Value(1.0), Value(0.12)}; invoke(t169218, NM(176), SITE(114350), t169219, uint32_t(2)); }); });
(void)({ const Value t169220[] = {K2_78081, Value(0.0), Value(0.0), Value((34.0 * num(get(T6_78083, NM(265), SITE(114351))))), listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.6 * num(get(L5_78086, NM(224), SITE(114352)))))}; call(G.glow3_2708, undefined, t169220, uint32_t(6)); });
(void)({ const Value t169221 = c2_78084; invoke(t169221, NM(40), SITE(114353), nullptr, uint32_t(0)); });
Value l_78091 = Value(array());
for (Walk t169222(listed({listed({Value(0.0), Value(9.0)}), listed({Value(26.0), Value(14.0)}), listed({Value(58.0), Value(20.0)})})); t169222.next();) { const Value t169223 = listOf(t169222.now()); Value dz__78092 = element(t169223, 0.0); Value n3_78093 = element(t169223, 1.0);
{
Value z_78094 = add(get(i_78082, NM(139), SITE(114354)), dz__78092); double m3_78095 = ({ Value t169224 = get(K2_78081, NM(202), SITE(114355)); (num(t169224) / num(add(z_78094, get(K2_78081, NM(314), SITE(114356))))); }); double y_78096 = (num(({ const Value t169225 = K2_78081; ({ const Value t169226[] = {Value(1.5), z_78094}; invoke(t169225, NM(324), SITE(114357), t169226, uint32_t(2)); }); })) - (2.0 * m3_78095));
{ double j_78097 = (-num(n3_78093));
for (; less(Value(j_78097), n3_78093, 2); (j_78097 = (j_78097 + 1.0))) {
(void)({ const Value t169228 = l_78091; ({ const Value t169229[] = {listed({({ const Value t169230 = K2_78081; ({ const Value t169231[] = {({ Value t169232 = get(i_78082, NM(78), SITE(114358)); add(t169232, Value((j_78097 * 3.1))); }), z_78094}; invoke(t169230, NM(323), SITE(114359), t169231, uint32_t(2)); }); }), Value(y_78096)})}; invoke(t169228, NM(2), SITE(114360), t169229, uint32_t(1)); }); });
} }
}
}
(void)({ const Value t169234 = ({ const Value t169233[] = {listed({Value(255.0), Value(224.0), Value(150.0)}), get(L5_78086, NM(224), SITE(114361))}; call(css12_78085, undefined, t169233, uint32_t(2)); }); set(c2_78084, NM(27), t169234, SITE(114362)); t169234; });
for (Walk t169235(l_78091); t169235.next();) { const Value t169236 = listOf(t169235.now()); Value x_78098 = element(t169236, 0.0); Value y_78099 = element(t169236, 1.0);
(void)({ const Value t169237 = c2_78084; ({ const Value t169238[] = {Value((num(x_78098) - 0.7)), Value((num(y_78099) - 0.7)), Value(1.5), Value(1.5)}; invoke(t169237, NM(46), SITE(114363), t169238, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 83050
Value w12678(const Call& c) { (void)c;     Value a2_78271 = c[0]; 
return listed({listed({a2_78271, Value(0.0)}), listed({a2_78271, Value(2.3)})});
}
// angler 83319
Value w12699(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78478 = c[0]; Value q2_78479 = c[1]; Value T6_78480 = c[2]; 
double n3_78481 = (1.0 + double(i32((num(({ const Value t170355 = T6_78480; ({ const Value t170356[] = {Value(1.0)}; invoke(t170355, NM(158), SITE(115115), t170356, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); Value z_78482 = ({ const Value t170357[] = {q2_78479, get(K2_78478, NM(79), SITE(115116))}; call(G.bank4_2755, undefined, t170357, uint32_t(2)); }); bool wet7_78483 = less(({ const Value t170358 = get(K2_78478, NM(79), SITE(115117)); ({ const Value t170359[] = {add(get(q2_78479, NM(78), SITE(115118)), Value(5.0)), add(z_78482, Value(30.0))}; invoke(t170358, NM(54), SITE(115119), t170359, uint32_t(2)); }); }), Value(3.0), 0); const Value t170361 = listOf(({ const Value t170360[] = {K2_78478, get(q2_78479, NM(78), SITE(115120)), z_78482}; call(G.foot4_2754, undefined, t170360, uint32_t(3)); })); Value x_78484 = element(t170361, 0.0); Value y_78485 = element(t170361, 1.0); Value m3_78486 = element(t170361, 2.0); Value P15_78487 = ({ const Value t170362[] = {K2_78478, x_78484, y_78485, m3_78486, get(T6_78480, NM(269), SITE(115121))}; call(G.pen5_2707, undefined, t170362, uint32_t(5)); });
if (!wet7_78483) {
return undefined;
}
{ double j_78488 = 0.0;
for (; (j_78488 < n3_78481); (j_78488 = (j_78488 + 1.0))) {
{
(void)({ const Value t170364[] = {K2_78478, ({ Value t170365 = get(q2_78479, NM(78), SITE(115122)); add(t170365, Value((j_78488 * 5.0))); }), z_78482, ({ Value t170366 = get(q2_78479, NM(141), SITE(115123)); add(t170366, Value(j_78488)); }), made(SHAPE(4), {TX(1224), Value(1.0)})}; call(G.farmer_2756, undefined, t170364, uint32_t(5)); });
double w_78489 = (0.08 * std::sin(({ double t170367 = (num(get(K2_78478, NM(154), SITE(115124))) * 0.9); (t170367 + j_78488); })));
(void)({ const Value t170368 = P15_78487; ({ const Value t170369[] = {listed({listed({Value(((j_78488 * 5.0) + 0.4)), Value(0.9)}), listed({Value(((j_78488 * 5.0) + 2.0)), Value(2.1), Value(((j_78488 * 5.0) + 3.8)), Value((2.4 + w_78489))})}), null, get(T6_78480, NM(269), SITE(115125))}; invoke(t170368, NM(522), SITE(115126), t170369, uint32_t(3)); }); });
(void)({ const Value t170370 = P15_78487; ({ const Value t170371[] = {listed({listed({listed({Value(((j_78488 * 5.0) + 3.8)), Value((2.4 + w_78489))}), listed({Value(((j_78488 * 5.0) + 4.0)), Value(0.5)})})}), ({ const Value t170372 = K2_78478; ({ const Value t170373[] = {get(K2_78478, NM(49), SITE(115127)), Value(0.4)}; invoke(t170372, NM(263), SITE(115128), t170373, uint32_t(2)); }); }), Value(0.6)}; invoke(t170370, NM(276), SITE(115129), t170371, uint32_t(3)); }); });
}
} }
(void)({ const Value t170374 = P15_78487; ({ const Value t170375[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.6)), Value(0.4)}), listed({Value((-1.1)), Value(0.4)}), listed({Value((-1.2)), Value(0.0)})}), ({ const Value t170376 = T6_78480; ({ const Value t170377[] = {listed({Value(80.0), Value(126.0), Value(164.0)})}; invoke(t170376, NM(182), SITE(115130), t170377, uint32_t(1)); }); })}; invoke(t170374, NM(275), SITE(115131), t170375, uint32_t(2)); }); });
return undefined;
}
// function 83720
Value w12716(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78638 = c[0]; Value i_78639 = c[1]; Value T6_78640 = c[2]; 
Value P15_78641 = ({ const Value t170773[] = {K2_78638, get(T6_78640, NM(114), SITE(115456)), add(({ const Value t170774 = K2_78638; ({ const Value t170775[] = {({ const Value t170776 = get(K2_78638, NM(150), SITE(115457)); ({ const Value t170777[] = {get(i_78639, NM(78), SITE(115458))}; invoke(t170776, NM(42), SITE(115459), t170777, uint32_t(1)); }); }), get(i_78639, NM(139), SITE(115460))}; invoke(t170774, NM(324), SITE(115461), t170775, uint32_t(2)); }); }), Value(1.0)), get(T6_78640, NM(265), SITE(115462)), get(T6_78640, NM(49), SITE(115463))}; call(G.pen5_2707, undefined, t170773, uint32_t(5)); }); Value br_78642 = ({ const Value t170778 = T6_78640; ({ const Value t170779[] = {listed({Value(158.0), Value(104.0), Value(80.0)})}; invoke(t170778, NM(270), SITE(115464), t170779, uint32_t(1)); }); }); Value pale2_78643 = ({ const Value t170780 = T6_78640; ({ const Value t170781[] = {listed({Value(190.0), Value(172.0), Value(142.0)})}; invoke(t170780, NM(270), SITE(115465), t170781, uint32_t(1)); }); }); Value dk_78644 = ({ const Value t170782 = K2_78638; ({ const Value t170783[] = {G.BLACK12_2699, Value(0.55)}; invoke(t170782, NM(263), SITE(115466), t170783, uint32_t(2)); }); }); Value rows5_78645 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)});
(void)({ const double t170784 = 0.9; set(get(K2_78638, NM(160), SITE(115467)), NM(183), Value(t170784), SITE(115468)); t170784; });
(void)({ const Value t170785 = P15_78641; ({ const Value t170786[] = {listed({listed({Value((-19.0)), Value(0.0)}), listed({Value(15.0), Value(0.0)}), listed({Value(21.0), Value((-16.0))}), listed({Value((-25.0)), Value((-16.0))})}), ({ const Value t170787 = T6_78640; ({ const Value t170788[] = {listed({Value(96.0), Value(110.0), Value(71.0)})}; invoke(t170787, NM(270), SITE(115469), t170788, uint32_t(1)); }); })}; invoke(t170785, NM(275), SITE(115470), t170786, uint32_t(2)); }); });
(void)({ const Value t170789 = P15_78641; ({ const Value t170790[] = {Value((-17.0)), Value(0.0), Value(7.0), Value(2.6), ({ const Value t170791 = T6_78640; ({ const Value t170792[] = {listed({Value(140.0), Value(134.0), Value(120.0)})}; invoke(t170791, NM(270), SITE(115471), t170792, uint32_t(1)); }); })}; invoke(t170789, NM(113), SITE(115472), t170790, uint32_t(5)); }); });
for (Walk t170793(listed({Value((-16.0)), Value((-12.6))})); t170793.next();) { Value a2_78646 = t170793.now();
(void)({ const Value t170794 = P15_78641; ({ const Value t170795[] = {a2_78646, Value(1.4), Value(1.5), Value(0.45), dk_78644, Value(false)}; invoke(t170794, NM(113), SITE(115473), t170795, uint32_t(6)); }); });
}
(void)({ const Value t170796 = P15_78641; ({ const Value t170797[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(6.4), br_78642}; invoke(t170796, NM(113), SITE(115474), t170797, uint32_t(5)); }); });
(void)({ const Value t170798 = P15_78641; ({ const Value t170799[] = {listed({listed({Value((-6.4)), Value(6.3)}), listed({Value((-6.4)), Value(7.8)}), listed({Value((-5.2)), Value(7.8)}), listed({Value((-5.2)), Value(7.1)}), listed({Value((-3.8)), Value(7.1)}), listed({Value((-3.8)), Value(7.8)}), listed({Value((-2.6)), Value(7.8)}), listed({Value((-2.6)), Value(7.1)}), listed({Value((-0.6)), Value(7.1)}), listed({Value((-0.6)), Value(7.8)}), listed({Value(0.6), Value(7.8)}), listed({Value(0.6), Value(7.1)}), listed({Value(2.6), Value(7.1)}), listed({Value(2.6), Value(7.8)}), listed({Value(3.8), Value(7.8)}), listed({Value(3.8), Value(7.1)}), listed({Value(5.2), Value(7.1)}), listed({Value(5.2), Value(7.8)}), listed({Value(6.4), Value(7.8)}), listed({Value(6.4), Value(6.3)})}), br_78642}; invoke(t170798, NM(275), SITE(115475), t170799, uint32_t(2)); }); });
(void)({ const Value t170800 = P15_78641; ({ const Value t170801[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.7)), Value(2.6)}), listed({Value((-1.7)), Value(4.2), Value(0.0), Value(4.3)}), listed({Value(1.7), Value(4.2), Value(1.7), Value(2.6)}), listed({Value(1.7), Value(0.0)})}), dk_78644}; invoke(t170800, NM(522), SITE(115476), t170801, uint32_t(2)); }); });
(void)({ const Value t170802 = P15_78641; ({ const Value t170803[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-1.8)), Value(3.6)}), listed({Value((-1.0)), Value(4.4)}), listed({Value(0.0), Value(4.7)}), listed({Value(1.0), Value(4.4)}), listed({Value(1.8), Value(3.6)}), listed({Value(2.0), Value(2.6)})})}), pale2_78643, Value(Jmax(1.2, (0.22 * num(get(T6_78640, NM(265), SITE(115477))))))}; invoke(t170802, NM(276), SITE(115478), t170803, uint32_t(3)); }); });
(void)({ const Value t170804 = P15_78641; ({ const Value t170805[] = {Value((-1.9)), Value(5.0), Value(3.8), Value(0.8), pale2_78643}; invoke(t170804, NM(113), SITE(115479), t170805, uint32_t(5)); }); });
(void)({ const Value t170806 = P15_78641; ({ const Value t170807[] = {({ const Value t170810 = ({ const Value t170808 = rows5_78645; ({ const Value t170809[] = {Value(function(w12717, "", 1, {}, 2))}; invoke(t170808, NM(16), SITE(115480), t170809, uint32_t(1)); }); }); ({ const Value t170811[] = {({ const Value t170812 = rows5_78645; ({ const Value t170813[] = {Value(function(w12718, "", 1, {}, 2))}; invoke(t170812, NM(16), SITE(115481), t170813, uint32_t(1)); }); })}; invoke(t170810, NM(413), SITE(115482), t170811, uint32_t(1)); }); }), ({ const Value t170814 = K2_78638; ({ const Value t170815[] = {G.BLACK12_2699, Value(0.16)}; invoke(t170814, NM(263), SITE(115483), t170815, uint32_t(2)); }); }), Value(0.6)}; invoke(t170806, NM(276), SITE(115484), t170807, uint32_t(3)); }); });
(void)({ const Value t170816 = P15_78641; ({ const Value t170817[] = {Value(8.5), Value(0.0), Value(5.0), Value(3.4), ({ const Value t170818 = T6_78640; ({ const Value t170819[] = {listed({Value(150.0), Value(142.0), Value(126.0)})}; invoke(t170818, NM(270), SITE(115485), t170819, uint32_t(1)); }); })}; invoke(t170816, NM(113), SITE(115486), t170817, uint32_t(5)); }); });
(void)({ const Value t170820 = P15_78641; ({ const Value t170821[] = {Value(9.4), Value(1.9), Value(1.3), Value(0.45), dk_78644, Value(false)}; invoke(t170820, NM(113), SITE(115487), t170821, uint32_t(6)); }); });
(void)({ const Value t170822 = P15_78641; ({ const Value t170823[] = {Value(11.8), Value(1.9), Value(1.3), Value(0.45), dk_78644, Value(false)}; invoke(t170822, NM(113), SITE(115488), t170823, uint32_t(6)); }); });
for (Walk t170824(listed({listed({Value((-4.6)), Value(7.9), Value(1.2)}), listed({Value(4.8), Value(7.8), Value(0.9)}), listed({Value(10.0), Value(3.5), Value(1.6)})})); t170824.next();) { const Value t170825 = listOf(t170824.now()); Value a2_78649 = element(t170825, 0.0); Value b_78650 = element(t170825, 1.0); Value w_78651 = element(t170825, 2.0);
(void)({ const Value t170826 = P15_78641; ({ const Value t170827[] = {({ const Value t170828[] = {Value(double(i32((num(a2_78649) * 10.0)) | i32(0.0))), a2_78649, b_78650, w_78651, Value(0.4), Value(9.0), Value(0.5)}; call(G.blob2_2721, undefined, t170828, uint32_t(7)); }), ({ const Value t170829 = T6_78640; ({ const Value t170830[] = {listed({Value(105.0), Value(124.0), Value(78.0)})}; invoke(t170829, NM(270), SITE(115489), t170830, uint32_t(1)); }); }), Value(false)}; invoke(t170826, NM(275), SITE(115490), t170827, uint32_t(3)); }); });
}
{ double e_78652 = 0.0;
for (; (e_78652 < 3.0); (e_78652 = (e_78652 + 1.0))) {
(void)({ const Value t170832[] = {K2_78638, ({ Value t170833 = add(get(i_78639, NM(78), SITE(115491)), Value(14.0)); add(t170833, Value((e_78652 * 2.1))); }), Value(50.6), Value(({ double t170834 = e_78652; (t170834 + double(i32(num(get(i_78639, NM(137), SITE(115492)))) & i32(3.0))); }))}; call(G.scoot_2770, undefined, t170832, uint32_t(4)); });
} }
(void)({ const Value t170835 = K2_78638; ({ const Value t170836[] = {Value((num(get(i_78639, NM(78), SITE(115493))) - 7.6)), Value(50.8), ({ Obj* t170837 = object(3); copyInto(t170837, ({ const Value t170838 = K2_78638; ({ const Value t170839[] = {get(i_78639, NM(137), SITE(115494))}; invoke(t170838, NM(379), SITE(115495), t170839, uint32_t(1)); }); })); t170837->put(NM(58), TX(978)); t170837->put(NM(145), Value(1.0)); Value{t170837}; })}; invoke(t170835, NM(157), SITE(115496), t170836, uint32_t(3)); }); });
return undefined;
}
// P0 83910
Value w12731(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78700 = c[0]; Value T6_78701 = c[1]; Value t170984 = c[2]; if (t170984.undef()) t170984 = Value(1.0); Value dir_78702 = t170984; Value t170985 = c[3]; if (t170985.undef()) t170985 = Value(1.0); Value up6_78703 = t170985; 
(void)({ const double t170986 = 0.9; set(get(K2_78700, NM(160), SITE(115585)), NM(183), Value(t170986), SITE(115586)); t170986; });
return ({ const Value t170987[] = {K2_78700, get(T6_78701, NM(114), SITE(115587)), add(get(T6_78701, NM(8), SITE(115588)), up6_78703), get(T6_78701, NM(265), SITE(115589)), get(T6_78701, NM(49), SITE(115590)), dir_78702}; call(G.pen5_2707, undefined, t170987, uint32_t(6)); });
}
// function 84921
Value w12782(const Call& c) { (void)c;     Value e_79065 = c[0]; 
return listed({listed({Value(((-2.6) + (num(e_79065) * 3.0))), Value(0.7)}), listed({Value(((-2.6) + (num(e_79065) * 3.0))), Value(3.5)})});
}
// verge3 85278
Value w12816(const Call& c) { (void)c;     Value K2_79339 = c[0]; Value q2_79340 = c[1]; 
return Value(function(w12817, "", 1, {q2_79340, K2_79339}, 2));
}
// toddyman 85468
Value w12827(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79467 = c[0]; Value q2_79468 = c[1]; Value T6_79469 = c[2]; 
Value P15_79470 = ({ const Value t173201[] = {K2_79467, get(T6_79469, NM(7), SITE(116867)), get(T6_79469, NM(8), SITE(116868)), get(T6_79469, NM(265), SITE(116869)), get(T6_79469, NM(269), SITE(116870))}; call(G.pen5_2707, undefined, t173201, uint32_t(5)); }); Value f3_79471 = get(T6_79469, NM(182), SITE(116871)); const Value t173202 = K2_79467; needObject(t173202); Value c2_79472 = get(t173202, NM(160), SITE(116872)); double H6_79473 = 13.0; double u_79474 = (0.5 + (0.42 * std::sin(({ double t173205 = (num(get(K2_79467, NM(154), SITE(116873))) * 0.07); (t173205 + (num(({ const Value t173203 = T6_79469; ({ const Value t173204[] = {Value(1.0)}; invoke(t173203, NM(158), SITE(116874), t173204, uint32_t(1)); }); })) * 6.0)); })))); double s2_79475 = (0.1 * std::sin((num(get(K2_79467, NM(154), SITE(116875))) * 1.4))); double y_79476 = ((H6_79473 * 0.84) * u_79474);
(void)({ const Value t173206 = c2_79472; invoke(t173206, NM(180), SITE(116876), nullptr, uint32_t(0)); });
(void)({ const Value t173207 = K2_79467; ({ const Value t173208[] = {c2_79472, element(get(get(K2_79467, NM(304), SITE(116877)), NM(3269), SITE(116878)), 1.0), get(T6_79469, NM(7), SITE(116879)), get(T6_79469, NM(8), SITE(116880)), Value((H6_79473 * num(get(T6_79469, NM(265), SITE(116881)))))}; invoke(t173207, NM(307), SITE(116882), t173208, uint32_t(5)); }); });
(void)({ const Value t173210 = ({ const Value t173209[] = {listed({Value(109.0), Value(126.0), Value(82.0)})}; call(f3_79471, undefined, t173209, uint32_t(1)); }); set(c2_79472, NM(27), t173210, SITE(116883)); t173210; });
(void)({ const Value t173211 = c2_79472; invoke(t173211, NM(182), SITE(116884), nullptr, uint32_t(0)); });
(void)({ const Value t173214 = ({ const Value t173212 = K2_79467; ({ const Value t173213[] = {get(K2_79467, NM(49), SITE(116885)), Value(0.5)}; invoke(t173212, NM(263), SITE(116886), t173213, uint32_t(2)); }); }); set(c2_79472, NM(179), t173214, SITE(116887)); t173214; });
(void)({ const Value t173215 = c2_79472; invoke(t173215, NM(184), SITE(116888), nullptr, uint32_t(0)); });
(void)({ const Value t173216 = c2_79472; invoke(t173216, NM(180), SITE(116889), nullptr, uint32_t(0)); });
(void)({ const Value t173217 = K2_79467; ({ const Value t173218[] = {c2_79472, get(element(get(get(K2_79467, NM(304), SITE(116890)), NM(3269), SITE(116891)), 1.0), NM(230), SITE(116892)), get(T6_79469, NM(7), SITE(116893)), get(T6_79469, NM(8), SITE(116894)), Value((H6_79473 * num(get(T6_79469, NM(265), SITE(116895)))))}; invoke(t173217, NM(307), SITE(116896), t173218, uint32_t(5)); }); });
(void)({ const Value t173220 = ({ const Value t173219[] = {listed({Value(88.0), Value(78.0), Value(68.0)})}; call(f3_79471, undefined, t173219, uint32_t(1)); }); set(c2_79472, NM(27), t173220, SITE(116897)); t173220; });
(void)({ const Value t173221 = c2_79472; invoke(t173221, NM(182), SITE(116898), nullptr, uint32_t(0)); });
(void)({ const Value t173222 = P15_79470; ({ const Value t173223[] = {({ Arr* t173224 = array(2); t173224->push(listed({listed({Value(0.34), Value(0.0)}), listed({Value(0.24), Value((H6_79473 * 0.82))})})); spread(t173224, ({ const Value t173225 = global(NM(175), SITE(116899)); ({ const Value t173226[] = {made(SHAPE(12), {Value(18.0)}), Value(function(w12828, "", 2, {}, 2))}; invoke(t173225, NM(131), SITE(116900), t173226, uint32_t(2)); }); })); Value{t173224}; }), ({ const Value t173227[] = {listed({Value(176.0), Value(150.0), Value(104.0)})}; call(f3_79471, undefined, t173227, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(T6_79469, NM(265), SITE(116901))))))}; invoke(t173222, NM(276), SITE(116902), t173223, uint32_t(3)); }); });
(void)({ const Value t173228 = P15_79470; ({ const Value t173229[] = {listed({listed({listed({Value(0.34), Value((y_79476 + 0.8))}), listed({Value(0.52), Value(((y_79476 + 0.4) + s2_79475))}), listed({Value(0.36), Value((y_79476 + s2_79475))})}), listed({listed({Value(0.34), Value((y_79476 + 0.8))}), listed({Value(0.5), Value(((y_79476 + 0.3) - s2_79475))}), listed({Value(0.34), Value(((y_79476 - 0.1) - s2_79475))})}), listed({listed({Value(0.42), Value((y_79476 + 1.3))}), listed({Value(0.3), Value(((y_79476 + 1.6) + s2_79475))})})}), ({ const Value t173230[] = {listed({Value(70.0), Value(66.0), Value(74.0)})}; call(f3_79471, undefined, t173230, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(T6_79469, NM(265), SITE(116903))))))}; invoke(t173228, NM(276), SITE(116904), t173229, uint32_t(3)); }); });
(void)({ const Value t173231 = P15_79470; ({ const Value t173232[] = {listed({listed({Value(0.3), Value((y_79476 + 0.8))}), listed({Value(0.34), Value((y_79476 + 1.4))}), listed({Value(0.6), Value((y_79476 + 1.4))}), listed({Value(0.56), Value((y_79476 + 0.8))})}), ({ const Value t173233[] = {listed({Value(150.0), Value(106.0), Value(78.0)})}; call(f3_79471, undefined, t173233, uint32_t(1)); })}; invoke(t173231, NM(275), SITE(116905), t173232, uint32_t(2)); }); });
(void)({ const Value t173234 = P15_79470; ({ const Value t173235[] = {Value(0.42), Value((y_79476 + 1.58)), Value(0.12), ({ const Value t173236[] = {listed({Value(140.0), Value(102.0), Value(76.0)})}; call(f3_79471, undefined, t173236, uint32_t(1)); })}; invoke(t173234, NM(262), SITE(116906), t173235, uint32_t(4)); }); });
(void)({ const Value t173237 = P15_79470; ({ const Value t173238[] = {Value(0.7), Value((y_79476 + 0.74)), Value(0.16), ({ const Value t173239[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; call(f3_79471, undefined, t173239, uint32_t(1)); })}; invoke(t173237, NM(262), SITE(116907), t173238, uint32_t(4)); }); });
{ double e_79479 = 0.0;
for (; (e_79479 < 4.0); (e_79479 = (e_79479 + 1.0))) {
(void)({ const Value t173241 = P15_79470; ({ const Value t173242[] = {Value(((-1.8) + (e_79479 * 0.36))), Value(0.17), Value(0.17), ({ const Value t173243[] = {listed({Value(112.0), Value(84.0), Value(66.0)})}; call(f3_79471, undefined, t173243, uint32_t(1)); })}; invoke(t173241, NM(262), SITE(116908), t173242, uint32_t(4)); }); });
} }
(void)({ const Value t173244 = K2_79467; ({ const Value t173245[] = {Value((num(get(q2_79468, NM(78), SITE(116909))) - 2.8)), get(q2_79468, NM(139), SITE(116910)), ({ Obj* t173246 = object(3); copyInto(t173246, ({ const Value t173247 = K2_79467; ({ const Value t173248[] = {get(q2_79468, NM(141), SITE(116911))}; invoke(t173247, NM(379), SITE(116912), t173248, uint32_t(1)); }); })); t173246->put(NM(144), TX(1224)); t173246->put(NM(145), Value(1.0)); Value{t173246}; })}; invoke(t173244, NM(157), SITE(116913), t173245, uint32_t(3)); }); });
return undefined;
}
// citygate 86530
Value w12905(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79984 = c[0]; Value i_79985 = c[1]; Value T6_79986 = c[2]; 
Value P15_79987 = ({ const Value t174565[] = {K2_79984, i_79985, T6_79986}; call(G.PT2_2822, undefined, t174565, uint32_t(3)); }); Value q2_79988 = listed({Value(200.0), Value(130.0), Value(96.0)}); Value col_79989 = ({ const Value t174566 = T6_79986; ({ const Value t174567[] = {q2_79988}; invoke(t174566, NM(270), SITE(117658), t174567, uint32_t(1)); }); }); Value pale2_79990 = ({ const Value t174568 = T6_79986; ({ const Value t174569[] = {listed({Value(222.0), Value(176.0), Value(134.0)})}; invoke(t174568, NM(270), SITE(117659), t174569, uint32_t(1)); }); });
(void)({ const Value t174570 = P15_79987; ({ const Value t174571[] = {Value((-16.0)), Value(0.0), Value(32.0), Value(7.0), col_79989}; invoke(t174570, NM(113), SITE(117660), t174571, uint32_t(5)); }); });
(void)({ const Value t174572 = P15_79987; ({ const Value t174573[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(10.4), col_79989}; invoke(t174572, NM(113), SITE(117661), t174573, uint32_t(5)); }); });

(void)f12906((-16.0), (-7.0), 7.0, P15_79987, col_79989);
(void)f12906(7.0, 16.0, 7.0, P15_79987, col_79989);
(void)f12906((-7.0), 7.0, 10.4, P15_79987, col_79989);
{ double e_79996 = 0.0;
for (; (e_79996 < 3.0); (e_79996 = (e_79996 + 1.0))) {
(void)({ const Value t174575 = P15_79987; ({ const Value t174576[] = {listed({listed({Value(((-3.4) - (e_79996 * 0.7))), Value(0.0)}), listed({Value(((-3.4) - (e_79996 * 0.7))), Value(3.8)}), listed({Value(((-4.7) - (e_79996 * 0.7))), Value((7.0 + (e_79996 * 0.6))), Value(0.0), Value((7.6 + (e_79996 * 0.6)))}), listed({Value((4.7 + (e_79996 * 0.7))), Value((7.0 + (e_79996 * 0.6))), Value((3.4 + (e_79996 * 0.7))), Value(3.8)}), listed({Value((3.4 + (e_79996 * 0.7))), Value(0.0)})}), (truthy(e_79996) ? null : ({ const Value t174577 = K2_79984; ({ const Value t174578[] = {({ const Value t174579 = K2_79984; ({ const Value t174580[] = {({ const Value t174581 = get(K2_79984, NM(192), SITE(117662)); ({ const Value t174582[] = {listed({Value(72.0), Value(52.0), Value(44.0)})}; invoke(t174581, NM(297), SITE(117663), t174582, uint32_t(1)); }); }), G.OIL_2820, Value((0.4 * num(get(get(K2_79984, NM(192), SITE(117664)), NM(224), SITE(117665)))))}; invoke(t174579, NM(264), SITE(117666), t174580, uint32_t(3)); }); })}; invoke(t174577, NM(263), SITE(117667), t174578, uint32_t(1)); }); })), pale2_79990}; invoke(t174575, NM(522), SITE(117668), t174576, uint32_t(3)); }); });
} }
(void)({ const Value t174583 = P15_79987; ({ const Value t174584[] = {listed({listed({listed({Value((-6.4)), Value(9.4)}), listed({Value(6.4), Value(9.4)})}), listed({listed({Value((-6.4)), Value(8.9)}), listed({Value(6.4), Value(8.9)})})}), pale2_79990, Value(1.0)}; invoke(t174583, NM(276), SITE(117669), t174584, uint32_t(3)); }); });
for (Walk t174585(listed({Value((-12.0)), Value(12.0)})); t174585.next();) { Value a2_79997 = t174585.now();
(void)({ Value t174588 = add(get(i_79985, NM(78), SITE(117670)), a2_79997); double t174589 = (num(get(i_79985, NM(139), SITE(117671))) - 0.4); double t174590 = double(i32(num(a2_79997)) & i32(7.0)); Value t174591 = get(T6_79986, NM(270), SITE(117672)); Value t174592 = ({ 0.0; undefined; }); f2923(K2_79984, TX(8505), t174588, Value(t174589), Value(8.0), Value(t174590), t174591, t174592, ({ const Value t174586 = P15_79987; ({ const Value t174587[] = {Value(0.0)}; invoke(t174586, NM(271), SITE(117673), t174587, uint32_t(1)); }); })); });
}
if (less(get(get(K2_79984, NM(192), SITE(117674)), NM(224), SITE(117675)), Value(0.01), 1)) {
(void)({ const Value t174593[] = {K2_79984, P15_79987, listed({listed({Value((-5.4)), Value(3.6)}), listed({Value(5.4), Value(3.6)})}), G.OIL_2820, Value(1.0), Value(4.0)}; call(G.lampRow_2763, undefined, t174593, uint32_t(6)); });
}
return undefined;
}
// coralruins 86709
Value w12921(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80109 = c[0]; Value i_80110 = c[1]; Value T6_80111 = c[2]; 
const Value t175016 = T6_80111; needObject(t175016); Value r_80112 = get(t175016, NM(158), SITE(117934)); Value P15_80113 = ({ const Value t175017[] = {K2_80109, T6_80111, ({ const Value t175018[] = {T6_80111}; call(G.flip_2824, undefined, t175018, uint32_t(1)); }), Value(2.0)}; call(G.P02_2821, undefined, t175017, uint32_t(4)); }); Value st6_80114 = ({ const Value t175019 = T6_80111; ({ const Value t175020[] = {listed({Value(176.0), Value(164.0), Value(142.0)})}; invoke(t175019, NM(270), SITE(117935), t175020, uint32_t(1)); }); }); Value dk_80115 = ({ const Value t175021 = K2_80109; ({ const Value t175022[] = {({ const Value t175023 = K2_80109; ({ const Value t175024[] = {G.BLACK14_2818, get(get(K2_80109, NM(192), SITE(117936)), NM(79), SITE(117937)), Value(0.5)}; invoke(t175023, NM(264), SITE(117938), t175024, uint32_t(3)); }); }), Value(0.8)}; invoke(t175021, NM(263), SITE(117939), t175022, uint32_t(2)); }); });
(void)({ const Value t175025 = P15_80113; ({ const Value t175026[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(4.6)}), listed({Value((-17.0)), Value(5.0)}), listed({Value((-14.0)), Value(4.0)}), listed({Value((-11.0)), Value(5.4)}), listed({Value((-4.0)), Value(5.2)}), listed({Value((-3.0)), Value(6.2)}), listed({Value(3.0), Value(6.0)}), listed({Value(4.0), Value(3.6)}), listed({Value(9.0), Value(4.0)}), listed({Value(13.0), Value(2.4)}), listed({Value(16.0), Value(2.8)}), listed({Value(18.0), Value(0.0)})}), st6_80114}; invoke(t175025, NM(275), SITE(117940), t175026, uint32_t(2)); }); });
for (Walk t175027(listed({listed({Value((-15.6)), Value(0.8), Value(2.6)}), listed({Value((-8.0)), Value(1.1), Value(3.4)}), listed({Value(0.0), Value(1.4), Value(4.2)}), listed({Value(8.0), Value(0.9), Value(2.8)})})); t175027.next();) { const Value t175028 = listOf(t175027.now()); Value a2_80116 = element(t175028, 0.0); Value w_80117 = element(t175028, 1.0); Value h4_80118 = element(t175028, 2.0);
(void)({ const Value t175029 = P15_80113; ({ const Value t175030[] = {listed({listed({Value((num(a2_80116) - num(w_80117))), Value(0.0)}), listed({Value((num(a2_80116) - num(w_80117))), Value((num(h4_80118) - num(w_80117)))}), listed({Value((num(a2_80116) - (num(w_80117) * 0.7))), Value((num(h4_80118) - (num(w_80117) * 0.3)))}), listed({a2_80116, h4_80118}), listed({add(a2_80116, Value((num(w_80117) * 0.7))), Value((num(h4_80118) - (num(w_80117) * 0.3)))}), listed({add(a2_80116, w_80117), Value((num(h4_80118) - num(w_80117)))}), listed({add(a2_80116, w_80117), Value(0.0)})}), dk_80115}; invoke(t175029, NM(275), SITE(117941), t175030, uint32_t(2)); }); });
}
(void)({ const Value t175031 = P15_80113; ({ const Value t175032[] = {Value(20.0), Value(0.0), Value(1.4), Value(7.4), st6_80114}; invoke(t175031, NM(113), SITE(117942), t175032, uint32_t(5)); }); });
{ double e_80119 = 0.0;
for (; (e_80119 < 3.0); (e_80119 = (e_80119 + 1.0))) {
(void)({ const Value t175034 = P15_80113; ({ const Value t175035[] = {Value(20.7), Value((5.0 + (e_80119 * 0.8))), Value(0.2), ({ const Value t175036 = T6_80111; ({ const Value t175037[] = {listed({Value(106.0), Value(142.0), Value(156.0)})}; invoke(t175036, NM(270), SITE(117943), t175037, uint32_t(1)); }); })}; invoke(t175034, NM(262), SITE(117944), t175035, uint32_t(4)); }); });
} }
(void)({ const Value t175038 = P15_80113; ({ const Value t175039[] = {listed({listed({Value(19.8), Value(7.4)}), listed({Value(20.7), Value(8.6)}), listed({Value(21.6), Value(7.4)})}), st6_80114}; invoke(t175038, NM(275), SITE(117945), t175039, uint32_t(2)); }); });
for (Walk t175040(listed({listed({Value((-13.4)), Value(0.1), Value(0.22)}), listed({Value((-12.2)), Value(1.2), Value(0.16)}), listed({Value((-11.2)), Value(0.0), Value(0.3)}), listed({Value((-10.0)), Value(0.8), Value(0.16)}), listed({Value((-9.0)), Value(0.1), Value(0.2)})})); t175040.next();) { const Value t175041 = listOf(t175040.now()); Value a2_80120 = element(t175041, 0.0); Value b_80121 = element(t175041, 1.0); Value w_80122 = element(t175041, 2.0);
(void)({ const Value t175042 = P15_80113; ({ const Value t175043[] = {listed({listed({listed({Value(((-11.0) + (num(add(a2_80120, Value(11.0))) * 0.2))), Value(3.6)}), listed({Value(((-11.0) + (num(add(a2_80120, Value(11.0))) * 0.7))), Value(2.4)}), listed({a2_80120, b_80121})})}), ({ const Value t175044 = T6_80111; ({ const Value t175045[] = {listed({Value(134.0), Value(120.0), Value(100.0)})}; invoke(t175044, NM(270), SITE(117946), t175045, uint32_t(1)); }); }), Value(Jmax(1.0, (num(w_80122) * num(get(P15_80113, NM(265), SITE(117947))))))}; invoke(t175042, NM(276), SITE(117948), t175043, uint32_t(3)); }); });
}
(void)({ double t175049 = ({ Value t175046 = get(i_80110, NM(78), SITE(117949)); (num(t175046) - (num(get(P15_80113, NM(145), SITE(117950))) * 11.0)); }); Value t175050 = add(get(i_80110, NM(139), SITE(117951)), Value(0.4)); double t175051 = double(i32(num(get(i_80110, NM(137), SITE(117952)))) & i32(7.0)); Value t175052 = get(T6_80111, NM(270), SITE(117953)); Value t175053 = ({ 0.0; undefined; }); f2923(K2_80109, TX(8387), Value(t175049), t175050, Value(12.0), Value(t175051), t175052, t175053, ({ const Value t175047 = P15_80113; ({ const Value t175048[] = {Value(3.4)}; invoke(t175047, NM(271), SITE(117954), t175048, uint32_t(1)); }); })); });
{ double e_80123 = 0.0;
for (; (e_80123 < 6.0); (e_80123 = (e_80123 + 1.0))) {
(void)({ const Value t175055 = P15_80113; ({ const Value t175056[] = {({ const Value t175057[] = {({ Value t175058 = get(i_80110, NM(137), SITE(117955)); add(t175058, Value(e_80123)); }), Value(((-18.0) + (e_80123 * 7.0))), Value(0.5), Value(1.6), Value(0.8), Value(11.0), Value(0.35)}; call(G.blob2_2721, undefined, t175057, uint32_t(7)); }), ({ const Value t175059 = T6_80111; ({ const Value t175060[] = {listed({Value(100.0), Value(116.0), Value(73.0)})}; invoke(t175059, NM(270), SITE(117956), t175060, uint32_t(1)); }); }), Value(false)}; invoke(t175055, NM(275), SITE(117957), t175056, uint32_t(3)); }); });
} }
(void)({ r_80112; undefined; });
return undefined;
}
// harvest 87209
Value w12996(const Call& c) { Globals& G = *now_; (void)c;     Value e_80555 = c[0]; 
return ({ const Value t176075 = ({ const Value t176073[] = {e_80555}; call(G.dryDay2_2860, undefined, t176073, uint32_t(1)); }); !truthy(t176075) ? t176075 : Value((({ Value t176074 = get(e_80555, NM(359), SITE(118564)); equal(t176074, ({ 0.0; undefined; })); }) || (less(get(e_80555, NM(359), SITE(118565)), Value(22.0), 1) && less(get(e_80555, NM(359), SITE(118566)), Value(105.0), 0)))); });
}
// species 87573
Value w13009(const Call& c) { (void)c;     Value r_80569 = c[0]; 
return (less(r_80569, Value(0.26), 0) ? listed({TX(8388), Value(1.6), Value(3.4)}) : (less(r_80569, Value(0.5), 0) ? listed({TX(8531), Value(1.0), Value(2.4)}) : (less(r_80569, Value(0.74), 0) ? listed({TX(8525), Value(1.6), Value(3.4)}) : (less(r_80569, Value(0.86), 0) ? listed({TX(8387), Value(4.0), Value(8.0)}) : listed({TX(124), Value(0.7), Value(2.6)})))));
}
// beachcart 91367
Value w13284(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81856 = c[0]; Value q2_81857 = c[1]; Value T6_81858 = c[2]; 
Value P15_81859 = ({ const Value t179608[] = {K2_81856, T6_81858}; call(G.small6_2953, undefined, t179608, uint32_t(2)); }); Value f3_81860 = get(T6_81858, NM(182), SITE(120582)); const Value t179609 = T6_81858; needObject(t179609); Value r_81861 = get(t179609, NM(158), SITE(120583));
(void)({ const Value t179610[] = {K2_81856, P15_81859, Value(0.2), Value(3.0), ({ const Value t179611[] = {listed({Value(232.0), Value(190.0), Value(92.0)})}; call(f3_81860, undefined, t179611, uint32_t(1)); }), Value(0.0)}; call(G.parasol2_2989, undefined, t179610, uint32_t(6)); });
(void)({ const Value t179612 = P15_81859; ({ const Value t179613[] = {Value((-1.6)), Value(0.5), Value(3.2), Value(1.1), ({ const Value t179614[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(f3_81860, undefined, t179614, uint32_t(1)); })}; invoke(t179612, NM(113), SITE(120584), t179613, uint32_t(5)); }); });
(void)({ const Value t179615 = P15_81859; ({ const Value t179616[] = {Value((-1.6)), Value(0.9), Value(3.2), Value(0.3), ({ const Value t179617[] = {listed({Value(214.0), Value(100.0), Value(110.0)})}; call(f3_81860, undefined, t179617, uint32_t(1)); }), Value(false)}; invoke(t179615, NM(113), SITE(120585), t179616, uint32_t(6)); }); });
(void)({ const Value t179618 = P15_81859; ({ const Value t179619[] = {Value((-0.9)), Value(0.4), Value(0.4), ({ const Value t179620[] = {listed({Value(70.0), Value(70.0), Value(70.0)})}; call(f3_81860, undefined, t179620, uint32_t(1)); })}; invoke(t179618, NM(262), SITE(120586), t179619, uint32_t(4)); }); });
(void)({ const Value t179621 = P15_81859; ({ const Value t179622[] = {Value(0.9), Value(0.4), Value(0.4), ({ const Value t179623[] = {listed({Value(70.0), Value(70.0), Value(70.0)})}; call(f3_81860, undefined, t179623, uint32_t(1)); })}; invoke(t179621, NM(262), SITE(120587), t179622, uint32_t(4)); }); });
(void)({ const Value t179624 = P15_81859; ({ const Value t179625[] = {({ Value t179627 = listed({TX(8717), TX(8718), TX(8719)}); element(t179627, double(i32((num(({ const Value t179626[] = {Value(1.0)}; call(r_81861, undefined, t179626, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(0.0), Value(1.24), Value(0.34), ({ const Value t179628 = K2_81856; ({ const Value t179629[] = {listed({Value(60.0), Value(80.0), Value(96.0)})}; invoke(t179628, NM(263), SITE(120588), t179629, uint32_t(1)); }); })}; invoke(t179624, NM(39), SITE(120589), t179625, uint32_t(5)); }); });
(void)({ const Value t179630 = K2_81856; ({ const Value t179631[] = {Value((num(get(q2_81857, NM(78), SITE(120590))) - 2.2)), get(q2_81857, NM(139), SITE(120591)), ({ Obj* t179632 = object(3); copyInto(t179632, ({ const Value t179633 = K2_81856; ({ const Value t179634[] = {get(q2_81857, NM(141), SITE(120592))}; invoke(t179633, NM(379), SITE(120593), t179634, uint32_t(1)); }); })); t179632->put(NM(104), Value(2.0)); t179632->put(NM(105), TX(8519)); Value{t179632}; })}; invoke(t179630, NM(157), SITE(120594), t179631, uint32_t(3)); }); });
(void)({ const Value t179635[] = {K2_81856, add(get(q2_81857, NM(78), SITE(120595)), Value(2.4)), get(q2_81857, NM(139), SITE(120596)), add(get(q2_81857, NM(141), SITE(120597)), Value(7.0)), made(SHAPE(1869), {Value(0.7), Value((-1.0))})}; call(G.swim_2959, undefined, t179635, uint32_t(5)); });
return undefined;
}
// S9 92110
Value w13356(const Call& c) { (void)c;     Value w_82299 = c[0]; Value d_82300 = c[1]; Value h4_82301 = c[2]; Value at18_82302 = c[3]; Value m3_82303 = restArgs(c, 4); 
return made(SHAPE(2005), {listed({w_82299, d_82300, h4_82301}), at18_82302, m3_82303});
}
// pace3 94023
Value w13499(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83270 = c[0]; Value T6_83271 = c[1]; Value v_83272 = c[2]; Value far8_83273 = c[3]; Value t183917 = c[4]; if (t183917.undef()) t183917 = Value(3.0); Value n3_83274 = t183917; 
double u_83275 = (({ double t183924 = ({ double t183923 = ({ double t183922 = ({ double t183921 = (num(get(K2_83270, NM(154), SITE(123080))) * num(v_83272)); (t183921 + ({ double t183920 = (num(far8_83273) * 2.0); (t183920 * num(({ const Value t183918 = T6_83271; ({ const Value t183919[] = {n3_83274}; invoke(t183918, NM(158), SITE(123081), t183919, uint32_t(1)); }); }))); })); }); Jmod(t183922, (num(far8_83273) * 2.0)); }); (t183923 + (num(far8_83273) * 2.0)); }); Jmod(t183924, (num(far8_83273) * 2.0)); }) - num(far8_83273));
return listed({Value(u_83275), ({ const Value t183925[] = {Value(std::fabs(u_83275)), far8_83273, Value((num(far8_83273) * 0.85))}; call(G.ease_263, undefined, t183925, uint32_t(3)); })});
}
// fresh 95612
Value w13637(const Call& c) { (void)c;     Value X_83771 = c[0]; Value t_83772 = c[1]; 
return made(SHAPE(2049), {X_83771, t_83772, Value(0.0), Value(array())});
}
// function 95997
Value w13668(const Call& c) { (void)c;   const Value s2_83875 = c.fn->held_()[0];  Value h4_83876 = c[0]; 
return Value((less(s2_83875, get(h4_83876, NM(126), SITE(123905)), 3) && less(s2_83875, get(h4_83876, NM(127), SITE(123906)), 2)));
}
// BENCH2 97834
Value w13862(const Call& c) { (void)c;     Value B13_84763 = c[0]; 
(void)({ const Value t187046 = B13_84763; ({ const Value t187047[] = {Value((-0.95)), Value(0.42), Value(1.9), Value(0.1), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t187046, NM(113), SITE(124895), t187047, uint32_t(5)); }); });
(void)({ const Value t187048 = B13_84763; ({ const Value t187049[] = {Value((-0.95)), Value(0.72), Value(1.9), Value(0.16), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t187048, NM(113), SITE(124896), t187049, uint32_t(5)); }); });
(void)({ const Value t187050 = B13_84763; ({ const Value t187051[] = {listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.9)})}), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.08)}; invoke(t187050, NM(49), SITE(124897), t187051, uint32_t(3)); }); });
(void)({ const Value t187052 = B13_84763; ({ const Value t187053[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.9)})}), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.08)}; invoke(t187052, NM(49), SITE(124898), t187053, uint32_t(3)); }); });
return undefined;
}
// a 99048
Value w13896(const Call& c) { (void)c;   const Value q2_84835 = c.fn->held_()[0];  Value z_84852 = c[0]; 
return Value((({ Value t187208 = get(q2_84835, NM(654), SITE(125027)); (num(t187208) - f13895(z_84852, q2_84835)); }) + 14.0));
}
// sum2 99762
Value w13935(const Call& c) { (void)c;     Value q2_85005 = c[0]; 
return Value(Jmod(Jround(num(get(q2_85005, NM(126), SITE(125201)))), 1000.0));
}
// function 100211
Value w13960(const Call& c) { (void)c;   const double k_85072 = num(c.fn->held_()[0]); const Value B13_85069 = c.fn->held_()[1];  Value q2_85073 = c[0]; 
return listed({Value((num(element(q2_85073, 0.0)) * k_85072)), Value((num(element(q2_85073, 1.0)) * k_85072)), Value(({ Value t187689 = element(q2_85073, 2.0); (num(t187689) * (k_85072 + (0.06 * num(get(B13_85069, NM(146), SITE(125252)))))); }))});
}
// shell5 100311
Value f13968(Value x_85136, double w_85137, double H6_85138, Value c2_85127, Value P15_85125, Value wall6_85130, Value mat5_85126) { 
(void)({ const Value t187843 = c2_85127; invoke(t187843, NM(35), SITE(125355), nullptr, uint32_t(0)); });
(void)({ const Value t187844 = c2_85127; invoke(t187844, NM(180), SITE(125356), nullptr, uint32_t(0)); });
(void)({ const Value t187845 = c2_85127; ({ const Value t187846[] = {({ const Value t187847 = P15_85125; ({ const Value t187848[] = {Value(((num(x_85136) - w_85137) - 1.0))}; invoke(t187847, NM(114), SITE(125357), t187848, uint32_t(1)); }); }), ({ const Value t187849 = P15_85125; ({ const Value t187850[] = {Value(H6_85138)}; invoke(t187849, NM(271), SITE(125358), t187850, uint32_t(1)); }); }), Value((((2.0 * w_85137) + 2.0) * num(get(P15_85125, NM(265), SITE(125359))))), Value(((H6_85138 * num(get(P15_85125, NM(265), SITE(125360)))) + 2.0))}; invoke(t187845, NM(245), SITE(125361), t187846, uint32_t(4)); }); });
(void)({ const Value t187851 = c2_85127; invoke(t187851, NM(317), SITE(125362), nullptr, uint32_t(0)); });
(void)({ const Value t187852 = P15_85125; ({ const Value t187853[] = {listed({listed({Value((num(x_85136) - w_85137)), Value(0.0)}), listed({Value((num(x_85136) - w_85137)), Value(4.6), Value((num(x_85136) - (w_85137 * 0.5))), Value(6.2)}), listed({x_85136, Value(7.2), add(x_85136, Value((w_85137 * 0.5))), Value(6.2)}), listed({add(x_85136, Value(w_85137)), Value(4.6), add(x_85136, Value(w_85137)), Value(0.0)})}), wall6_85130}; invoke(t187852, NM(522), SITE(125363), t187853, uint32_t(2)); }); });
(void)({ const Value t187854 = c2_85127; const Value t187856 = get(t187854, NM(30), SITE(125364)); const double t187857 = (num(t187856) * 0.4); set(t187854, NM(30), Value(t187857), SITE(125365)); t187857; });
(void)({ const Value t187858 = P15_85125; ({ const Value t187859[] = {({ const Value t187860 = global(NM(175), SITE(125366)); ({ const Value t187861[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w13969, "", 2, {x_85136, Value(w_85137)}, 2))}; invoke(t187860, NM(131), SITE(125367), t187861, uint32_t(2)); }); }), null, Value(0.7)}; invoke(t187858, NM(276), SITE(125368), t187859, uint32_t(3)); }); });
(void)({ const Value t187862 = c2_85127; const Value t187864 = get(t187862, NM(30), SITE(125369)); const double t187865 = (num(t187864) / 0.4); set(t187862, NM(30), Value(t187865), SITE(125370)); t187865; });
(void)({ const Value t187866 = c2_85127; invoke(t187866, NM(40), SITE(125371), nullptr, uint32_t(0)); });
if ((H6_85138 < 6.4)) {
(void)({ const Value t187867 = P15_85125; ({ const Value t187868[] = {listed({listed({listed({Value((num(x_85136) - (w_85137 * std::sqrt(Jmax(0.0, (1.0 - Jpow((H6_85138 / 7.4), 2.0))))))), Value(H6_85138)}), listed({add(x_85136, Value((w_85137 * std::sqrt(Jmax(0.0, (1.0 - Jpow((H6_85138 / 7.4), 2.0))))))), Value(H6_85138)})})}), ({ const Value t187869[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_85126, undefined, t187869, uint32_t(1)); }), Value(1.6)}; invoke(t187867, NM(276), SITE(125372), t187868, uint32_t(3)); }); });
}
return undefined;
}
// observatory 101697
Value w14060(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85706 = c[0]; Value i_85707 = c[1]; Value T6_85708 = c[2]; 
Value P15_85709 = ({ const Value t189582[] = {K2_85706, i_85707, T6_85708}; call(G.begin2_3370, undefined, t189582, uint32_t(3)); }); Value mat5_85710 = ({ const Value t189583[] = {K2_85706, T6_85708}; call(G.matOf_3387, undefined, t189583, uint32_t(2)); }); const Value t189584 = K2_85706; needObject(t189584); Value L5_85711 = get(t189584, NM(192), SITE(126381)); Value c2_85712 = get(t189584, NM(160), SITE(126382)); double a2_85713 = (0.75 + (0.15 * std::sin(num(({ double t189585 = (num(get(K2_85706, NM(154), SITE(126383))) * 0.02); add(Value(t189585), get(i_85707, NM(137), SITE(126384))); })))));
(void)({ const Value t189586 = P15_85709; ({ const Value t189587[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(9.0), ({ const Value t189588[] = {listed({Value(196.0), Value(196.0), Value(190.0)})}; call(mat5_85710, undefined, t189588, uint32_t(1)); })}; invoke(t189586, NM(113), SITE(126385), t189587, uint32_t(5)); }); });
(void)({ const Value t189589 = P15_85709; ({ const Value t189590[] = {listed({listed({Value((-12.0)), Value(9.0)}), listed({Value((-12.0)), Value(13.0)}), listed({Value((-12.0)), Value(24.0), Value(0.0), Value(24.0)}), listed({Value(12.0), Value(24.0), Value(12.0), Value(13.0)}), listed({Value(12.0), Value(9.0)})}), ({ const Value t189591[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(mat5_85710, undefined, t189591, uint32_t(1)); })}; invoke(t189589, NM(522), SITE(126386), t189590, uint32_t(2)); }); });
(void)({ const Value t189592 = P15_85709; ({ const Value t189593[] = {listed({listed({Value(1.5), Value(9.6)}), listed({Value(2.4), Value(23.0)}), listed({Value(7.0), Value(21.4)}), listed({Value(7.4), Value(9.6)})}), ({ const Value t189594[] = {listed({Value(42.0), Value(46.0), Value(54.0)})}; call(mat5_85710, undefined, t189594, uint32_t(1)); })}; invoke(t189592, NM(275), SITE(126387), t189593, uint32_t(2)); }); });
double u_85714 = std::cos(a2_85713); double v_85715 = std::sin(a2_85713);
(void)({ const Value t189595 = P15_85709; ({ const Value t189596[] = {listed({f14061((-2.0), (-1.4), u_85714, v_85715), f14061(13.0, (-1.4), u_85714, v_85715), f14061(13.0, 1.4, u_85714, v_85715), f14061((-2.0), 1.4, u_85714, v_85715)}), ({ const Value t189597[] = {listed({Value(176.0), Value(182.0), Value(190.0)})}; call(mat5_85710, undefined, t189597, uint32_t(1)); })}; invoke(t189595, NM(275), SITE(126388), t189596, uint32_t(2)); }); });
(void)({ const Value t189598 = P15_85709; ({ const Value t189599[] = {Value(16.0), Value(0.0), Value(16.0), Value(5.0), ({ const Value t189600[] = {listed({Value(182.0), Value(182.0), Value(176.0)})}; call(mat5_85710, undefined, t189600, uint32_t(1)); })}; invoke(t189598, NM(113), SITE(126389), t189599, uint32_t(5)); }); });
{ double e_85719 = 0.0;
for (; (e_85719 < 5.0); (e_85719 = (e_85719 + 1.0))) {
{
(void)({ const Value t189604 = ({ const Value t189602[] = {K2_85706, ({ const Value t189603[] = {get(i_85707, NM(137), SITE(126390)), Value(e_85719)}; call(G.hash_264, undefined, t189603, uint32_t(2)); }), listed({Value(255.0), Value(120.0), Value(90.0)})}; call(G.pane3_2706, undefined, t189602, uint32_t(3)); }); set(c2_85712, NM(27), t189604, SITE(126391)); t189604; });
(void)({ const Value t189605 = c2_85712; ({ const Value t189606[] = {({ const Value t189607 = P15_85709; ({ const Value t189608[] = {Value(((-13.0) + (e_85719 * 5.4)))}; invoke(t189607, NM(114), SITE(126392), t189608, uint32_t(1)); }); }), ({ const Value t189609 = P15_85709; ({ const Value t189610[] = {Value(6.4)}; invoke(t189609, NM(271), SITE(126393), t189610, uint32_t(1)); }); }), Value((2.0 * num(get(P15_85709, NM(265), SITE(126394))))), Value((2.0 * num(get(P15_85709, NM(265), SITE(126395)))))}; invoke(t189605, NM(46), SITE(126396), t189606, uint32_t(4)); }); });
}
} }
(void)({ const Value t189611 = P15_85709; ({ const Value t189612[] = {listed({listed({listed({Value((-11.6)), Value(14.0)}), listed({Value(11.6), Value(14.0)})}), listed({listed({Value((-9.6)), Value(19.0)}), listed({Value(1.8), Value(19.0)})})}), null, Value(0.7)}; invoke(t189611, NM(276), SITE(126397), t189612, uint32_t(3)); }); });
(void)({ Value t189615 = ({ const Value t189613[] = {listed({Value(210.0), Value(210.0), Value(204.0)})}; call(mat5_85710, undefined, t189613, uint32_t(1)); }); f3664(K2_85706, P15_85709, 40.0, Value(9.0), Value(5.0), Value(1.1), t189615, ({ const Value t189614[] = {listed({Value(140.0), Value(142.0), Value(144.0)})}; call(mat5_85710, undefined, t189614, uint32_t(1)); })); });
(void)({ L5_85711; undefined; });
return undefined;
}
// ginkgo 102423
Value w14126(const Call& c) { Globals& G = *now_; (void)c;     Value d_86042 = c[0]; 
return ({ const Value t190300[] = {d_86042, Value(310.0), Value(330.0), Value(338.0), Value(347.0)}; call(G.span4_3428, undefined, t190300, uint32_t(5)); });
}
// post2 102593
Value f14159(double d_86217, Value P211_86215, Value x_86204, double s2_86211, double w_86212, double y_86214, Value col_86209) { 
return ({ const Value t190628 = P211_86215; ({ const Value t190629[] = {listed({listed({Value((num(add(x_86204, Value((d_86217 * s2_86211)))) - w_86212)), Value(0.0)}), listed({Value((num(add(x_86204, Value(((d_86217 * s2_86211) * 0.95)))) - (w_86212 * 0.84))), Value(y_86214)}), listed({add(add(x_86204, Value(((d_86217 * s2_86211) * 0.95))), Value((w_86212 * 0.84))), Value(y_86214)}), listed({add(add(x_86204, Value((d_86217 * s2_86211))), Value(w_86212)), Value(0.0)})}), col_86209}; invoke(t190628, NM(275), SITE(126982), t190629, uint32_t(2)); }); });
}
// rope2 102607
Value w14160(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86219 = c[0]; Value P15_86220 = c[1]; Value a2_86221 = c[2]; Value b_86222 = c[3]; Value y_86223 = c[4]; Value sag_86224 = c[5]; Value t190630 = c[6]; if (t190630.undef()) t190630 = y_86223; Value y2_86225 = t190630; 
Value f3_86226 = ({ const Value t190631[] = {K2_86219}; call(G.near6_2704, undefined, t190631, uint32_t(1)); });
(void)({ const Value t190632 = P15_86220; ({ const Value t190633[] = {listed({listed({a2_86221, y_86223}), listed({Value((num(add(a2_86221, b_86222)) / 2.0)), Value(({ double t190634 = (num(add(y_86223, y2_86225)) / 2.0); (t190634 - (num(sag_86224) * 2.0)); })), b_86222, y2_86225})}), null, ({ const Value t190635[] = {listed({Value(206.0), Value(186.0), Value(136.0)})}; call(f3_86226, undefined, t190635, uint32_t(1)); })}; invoke(t190632, NM(522), SITE(126983), t190633, uint32_t(3)); }); });
Value l_86227 = Value(array());
{ double i_86228 = 1.0;
for (; (i_86228 < 4.0); (i_86228 = (i_86228 + 1.0))) {
{
double u_86229 = (i_86228 / 4.0); Value x_86230 = ({ const Value t190637[] = {a2_86221, b_86222, Value(u_86229)}; call(G.mix3_261, undefined, t190637, uint32_t(3)); }); double t_86231 = ({ Value t190639 = ({ const Value t190638[] = {y_86223, y2_86225, Value(u_86229)}; call(G.mix3_261, undefined, t190638, uint32_t(3)); }); (num(t190639) - (((num(sag_86224) * 4.0) * u_86229) * (1.0 - u_86229))); }); double k_86232 = Jmin(0.5, ((num(b_86222) - num(a2_86221)) * 0.07));
(void)({ const Value t190640 = l_86227; ({ const Value t190641[] = {listed({listed({x_86230, Value(t_86231)}), listed({add(x_86230, Value((k_86232 * 0.4))), Value((t_86231 - (k_86232 * 0.5)))}), listed({Value((num(x_86230) - (k_86232 * 0.1))), Value((t_86231 - (k_86232 * 0.6)))}), listed({add(x_86230, Value((k_86232 * 0.4))), Value((t_86231 - (k_86232 * 1.2)))})})}; invoke(t190640, NM(2), SITE(126984), t190641, uint32_t(1)); }); });
}
} }
(void)({ const Value t190642 = P15_86220; ({ const Value t190643[] = {l_86227, ({ const Value t190644[] = {listed({Value(244.0), Value(242.0), Value(234.0)})}; call(f3_86226, undefined, t190644, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P15_86220, NM(265), SITE(126985))))))}; invoke(t190642, NM(276), SITE(126986), t190643, uint32_t(3)); }); });
return undefined;
}
// function 102695
Value w14173(const Call& c) { Globals& G = *now_; (void)c;   const Value rise_86312 = c.fn->held_()[0]; const Value wide4_86310 = c.fn->held_()[1]; const Value low9_86311 = c.fn->held_()[2];  Value s2_86313 = c[0]; 
Value m3_86314 = Value(array());

(void)f14174(0.0, 0.0, (0.06 * (num(({ const Value t190782[] = {s2_86313, Value(1.0)}; call(G.hash_264, undefined, t190782, uint32_t(2)); })) - 0.5)), low9_86311, 0.026, 4.0, m3_86314, rise_86312, wide4_86310, s2_86313);
Value g_86316 = ({ const Value t190783[] = {m3_86314}; call(G.many3_2717, undefined, t190783, uint32_t(1)); });
(void)({ const double t190784 = 0.0; set(g_86316, NM(1532), Value(t190784), SITE(127037)); t190784; });
return g_86316;
}
// ricework 106899
Value w14418(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87845 = c[0]; Value q2_87846 = c[1]; Value T6_87847 = c[2]; 
const Value t194478 = listOf(({ const Value t194476[] = {({ const Value t194477[] = {K2_87845}; call(G.dayOf2_3424, undefined, t194477, uint32_t(1)); })}; call(G.crop2_3430, undefined, t194476, uint32_t(1)); })); Value k_87848 = element(t194478, 0.0); double dir_87849 = (less(({ const Value t194479 = T6_87847; ({ const Value t194480[] = {Value(1.0)}; invoke(t194479, NM(158), SITE(128917), t194480, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t194484 = listOf(({ const Value t194481[] = {get(K2_87845, NM(154), SITE(128918)), Value(0.8), Value(44.0), Value((num(({ const Value t194482 = T6_87847; ({ const Value t194483[] = {Value(2.0)}; invoke(t194482, NM(158), SITE(128919), t194483, uint32_t(1)); }); })) * 44.0)), Value(5.0)}; call(G.way_3487, undefined, t194481, uint32_t(5)); })); Value u_87850 = element(t194484, 0.0); Value a2_87851 = element(t194484, 1.0); Value X_87852 = ({ Value t194485 = get(q2_87846, NM(78), SITE(128920)); add(t194485, Value((dir_87849 * num(u_87850)))); }); Value P15_87853 = ({ const Value t194486[] = {K2_87845, ({ const Value t194487 = K2_87845; ({ const Value t194488[] = {X_87852, get(q2_87846, NM(139), SITE(128921))}; invoke(t194487, NM(323), SITE(128922), t194488, uint32_t(2)); }); }), add(({ const Value t194489 = K2_87845; ({ const Value t194490[] = {({ const Value t194491 = get(K2_87845, NM(79), SITE(128923)); ({ const Value t194492[] = {X_87852, get(q2_87846, NM(139), SITE(128924))}; invoke(t194491, NM(54), SITE(128925), t194492, uint32_t(2)); }); }), get(q2_87846, NM(139), SITE(128926))}; invoke(t194489, NM(324), SITE(128927), t194490, uint32_t(2)); }); }), Value(1.0)), get(T6_87847, NM(265), SITE(128928)), get(T6_87847, NM(269), SITE(128929)), Value(dir_87849)}; call(G.pen6_3427, undefined, t194486, uint32_t(6)); }); Value f3_87854 = ({ const Value t194493[] = {K2_87845}; call(G.near6_2704, undefined, t194493, uint32_t(1)); }); Value g_87855 = get(get(K2_87845, NM(160), SITE(128930)), NM(30), SITE(128931));
(void)({ const double t194494 = 0.9; set(get(K2_87845, NM(160), SITE(128932)), NM(183), Value(t194494), SITE(128933)); t194494; });
if ((equal(k_87848, TX(44)) || (equal(k_87848, TX(2127)) && less(({ const Value t194495[] = {K2_87845}; call(G.dayOf2_3424, undefined, t194495, uint32_t(1)); }), Value(60.0), 1)))) {
{
{ double j_87856 = 0.0;
for (; (j_87856 < 2.0); (j_87856 = (j_87856 + 1.0))) {
(void)({ const Value t194497 = K2_87845; ({ const Value t194498[] = {({ Value t194499 = get(q2_87846, NM(78), SITE(128934)); add(t194499, Value((j_87856 * 3.0))); }), get(q2_87846, NM(139), SITE(128935)), ({ Obj* t194500 = object(7); copyInto(t194500, ({ const Value t194501 = K2_87845; ({ const Value t194502[] = {({ Value t194503 = get(q2_87846, NM(141), SITE(128936)); add(t194503, Value(j_87856)); })}; invoke(t194501, NM(379), SITE(128937), t194502, uint32_t(1)); }); })); t194500->put(NM(104), Value(2.0)); t194500->put(NM(105), TX(9076)); t194500->put(NM(144), TX(979)); t194500->put(NM(154), Value(({ double t194504 = (num(get(K2_87845, NM(154), SITE(128938))) * 0.3); (t194504 + j_87856); }))); t194500->put(NM(145), Value((truthy(j_87856) ? 1.0 : (-1.0)))); t194500->put(NM(98), TX(9077)); Value{t194500}; })}; invoke(t194497, NM(157), SITE(128939), t194498, uint32_t(3)); }); });
} }
return undefined;
}
}
(void)({ Value t194506 = get(K2_87845, NM(160), SITE(128940)); ({ const double t194505 = (num(g_87855) * num(a2_87851)); set(t194506, NM(30), Value(t194505), SITE(128941)); t194505; }); });
if ((equal(k_87848, TX(66)) || equal(k_87848, TX(37)))) {
{
(void)({ const Value t194507 = P15_87853; ({ const Value t194508[] = {Value((-0.5)), Value(0.5), Value(1.5), Value(0.5), ({ const Value t194509[] = {listed({Value(206.0), Value(70.0), Value(52.0)})}; call(f3_87854, undefined, t194509, uint32_t(1)); })}; invoke(t194507, NM(113), SITE(128942), t194508, uint32_t(5)); }); });
(void)({ const Value t194510 = P15_87853; ({ const Value t194511[] = {listed({listed({listed({Value(0.9), Value(1.0)}), listed({Value(1.1), Value(1.5)})})}), ({ const Value t194512[] = {listed({Value(60.0), Value(60.0), Value(64.0)})}; call(f3_87854, undefined, t194512, uint32_t(1)); }), Value(1.4)}; invoke(t194510, NM(276), SITE(128943), t194511, uint32_t(3)); }); });
(void)({ const Value t194513 = P15_87853; ({ const Value t194514[] = {Value(0.9), Value(0.42), Value(0.42), ({ const Value t194515[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_87854, undefined, t194515, uint32_t(1)); })}; invoke(t194513, NM(262), SITE(128944), t194514, uint32_t(4)); }); });
(void)({ const Value t194516 = P15_87853; ({ const Value t194517[] = {Value((-0.2)), Value(0.42), Value(0.42), ({ const Value t194518[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_87854, undefined, t194518, uint32_t(1)); })}; invoke(t194516, NM(262), SITE(128945), t194517, uint32_t(4)); }); });
(void)({ const Value t194519 = P15_87853; ({ const Value t194520[] = {listed({listed({Value((-1.4)), Value(0.3)}), listed({Value((-0.6)), Value(0.3)}), listed({Value((-0.5)), Value(1.4)}), listed({Value((-1.1)), Value(1.5)})}), ({ const Value t194521[] = {listed({Value(112.0), Value(134.0), Value(79.0)})}; call(f3_87854, undefined, t194521, uint32_t(1)); })}; invoke(t194519, NM(275), SITE(128946), t194520, uint32_t(2)); }); });
(void)({ const Value t194522 = get(K2_87845, NM(160), SITE(128947)); invoke(t194522, NM(35), SITE(128948), nullptr, uint32_t(0)); });
(void)({ const Value t194523 = get(K2_87845, NM(160), SITE(128949)); ({ const Value t194524[] = {Value(0.0), Value(((-0.5) * num(get(T6_87847, NM(265), SITE(128950)))))}; invoke(t194523, NM(201), SITE(128951), t194524, uint32_t(2)); }); });
(void)({ const Value t194525 = K2_87845; ({ const Value t194526[] = {X_87852, get(q2_87846, NM(139), SITE(128952)), ({ Obj* t194527 = object(5); copyInto(t194527, ({ const Value t194528 = K2_87845; ({ const Value t194529[] = {get(q2_87846, NM(141), SITE(128953))}; invoke(t194528, NM(379), SITE(128954), t194529, uint32_t(1)); }); })); t194527->put(NM(104), Value(2.0)); t194527->put(NM(105), TX(9076)); t194527->put(NM(144), TX(1224)); t194527->put(NM(145), Value(dir_87849)); Value{t194527}; })}; invoke(t194525, NM(157), SITE(128955), t194526, uint32_t(3)); }); });
(void)({ const Value t194530 = get(K2_87845, NM(160), SITE(128956)); invoke(t194530, NM(40), SITE(128957), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t194531 = P15_87853; ({ const Value t194532[] = {Value((-1.8)), Value(0.5), Value(3.0), Value(1.3), ({ const Value t194533[] = {listed({Value(210.0), Value(66.0), Value(50.0)})}; call(f3_87854, undefined, t194533, uint32_t(1)); })}; invoke(t194531, NM(113), SITE(128958), t194532, uint32_t(5)); }); });
(void)({ const Value t194534 = P15_87853; ({ const Value t194535[] = {Value((-1.6)), Value(1.8), Value(1.6), Value(0.6), ({ const Value t194536[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_87854, undefined, t194536, uint32_t(1)); })}; invoke(t194534, NM(113), SITE(128959), t194535, uint32_t(5)); }); });
(void)({ const Value t194537 = P15_87853; ({ const Value t194538[] = {Value((-1.9)), Value(0.0), Value(2.9), Value(0.5), ({ const Value t194539[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_87854, undefined, t194539, uint32_t(1)); })}; invoke(t194537, NM(113), SITE(128960), t194538, uint32_t(5)); }); });
(void)({ const Value t194540 = P15_87853; ({ const Value t194541[] = {listed({listed({Value(1.2), Value(0.1)}), listed({Value(2.2), Value(0.1)}), listed({Value(1.8), Value(0.9)}), listed({Value(1.2), Value(1.1)})}), ({ const Value t194542[] = {listed({Value(226.0), Value(190.0), Value(70.0)})}; call(f3_87854, undefined, t194542, uint32_t(1)); })}; invoke(t194540, NM(275), SITE(128961), t194541, uint32_t(2)); }); });
(void)({ const Value t194543 = P15_87853; ({ const Value t194544[] = {Value(0.3), Value(1.8), Value(0.9), Value(1.2), ({ const Value t194545[] = {listed({Value(90.0), Value(110.0), Value(124.0)})}; call(f3_87854, undefined, t194545, uint32_t(1)); })}; invoke(t194543, NM(113), SITE(128962), t194544, uint32_t(5)); }); });
(void)({ const Value t194546 = P15_87853; ({ const Value t194547[] = {listed({listed({listed({Value((-1.6)), Value(2.2)}), listed({Value((-2.6)), Value(2.9)})})}), ({ const Value t194548[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_87854, undefined, t194548, uint32_t(1)); }), Value(2.0)}; invoke(t194546, NM(276), SITE(128963), t194547, uint32_t(3)); }); });
}
}
(void)({ const Value t194549 = g_87855; set(get(K2_87845, NM(160), SITE(128964)), NM(30), t194549, SITE(128965)); t194549; });
return undefined;
}
// paint 109223
Value w14625(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at18_88919 = c[0]; Value draw4_88920 = c[1]; 
(void)({ const Value t197155 = ({ const Value t197154 = get(at18_88919, NM(358), SITE(130456)); truthy(t197154) ? t197154 : Value(0.0); }); set(self, NM(1024), t197155, SITE(130457)); t197155; });
{ Finally fin_197156([&] {
(void)({ const double t197157 = 0.0; set(self, NM(1024), Value(t197157), SITE(130458)); t197157; });
});
{
return ({ const Value t197158 = self; ({ const Value t197159[] = {at18_88919, draw4_88920}; invoke(t197158, NM(3330), SITE(130459), t197159, uint32_t(2)); }); });
}
}
}
// function 109487
Value w14665(const Call& c) { (void)c;   const Value faces3_89099 = c.fn->held_()[0];  Value g_89108 = c[0]; Value i_89109 = c[1]; 
if (truthy(get(g_89108, NM(1921), SITE(130761)))) {
(void)({ const Value t197486 = get(g_89108, NM(1921), SITE(130762)); put(faces3_89099, i_89109, t197486); t197486; });
}
return undefined;
}
// needles 110373
Value w14701(const Call& c) { Globals& G = *now_; (void)c;     Value sc_89213 = c[0]; Value K2_89214 = c[1]; Value k_89215 = c[2]; 
Value d_89216 = ({ const Value t197592 = get(sc_89213, NM(359), SITE(130841)); !t197592.none() ? t197592 : Value(200.0); });
(void)({ const Value t197600 = ({ const Value t197593[] = {get(K2_89214, NM(160), SITE(130842)), ({ const Value t197594[] = {G.STRAW3_3749, G.RAINS_3750, Value(({ Value t197597 = ({ const Value t197595[] = {d_89216, Value(172.0), Value(192.0)}; call(G.ease_263, undefined, t197595, uint32_t(3)); }); (num(t197597) * (1.0 - num(({ const Value t197596[] = {d_89216, Value(265.0), Value(292.0)}; call(G.ease_263, undefined, t197596, uint32_t(3)); })))); }))}; call(G.mixc6_3741, undefined, t197594, uint32_t(3)); }), Value(({ double t197599 = (0.85 * num(k_89215)); (t197599 * num(({ const Value t197598[] = {get(K2_89214, NM(462), SITE(130843)), Value(0.2), Value(0.5)}; call(G.ease_263, undefined, t197598, uint32_t(3)); }))); }))}; call(G.mixc6_3741, undefined, t197593, uint32_t(3)); }); set(K2_89214, NM(160), t197600, SITE(130844)); t197600; });
(void)({ const Value t197601 = K2_89214; const Value t197603 = get(t197601, NM(1368), SITE(130845)); const double t197604 = (num(t197603) * (1.0 - (0.8 * num(k_89215)))); set(t197601, NM(1368), Value(t197604), SITE(130846)); t197604; });
if (truthy(get(K2_89214, NM(1028), SITE(130847)))) {
(void)({ const Value t197606 = ({ const Value t197605[] = {get(K2_89214, NM(1028), SITE(130848)), G.CHIR_3751, k_89215}; call(G.mixc6_3741, undefined, t197605, uint32_t(3)); }); set(K2_89214, NM(1028), t197606, SITE(130849)); t197606; });
}
return undefined;
}
// function 110955
Value w14743(const Call& c) { (void)c;   const Value W9_89512 = c.fn->held_()[0];  Value x_89520 = c[0]; Value o_89521 = c[1]; 
return ({ const Value t198043 = W9_89512; ({ const Value t198044[] = {o_89521}; invoke(t198043, NM(203), SITE(131070), t198044, uint32_t(1)); }); });
}
// p 111841
Value f14836(double q2_90095) { 
return listed({Value((1.5 * std::cos((((q2_90095 * M_PI) / 5.0) - 0.5)))), Value((2.8 + (1.5 * std::sin((((q2_90095 * M_PI) / 5.0) - 0.5)))))});
}
// flower 113218
Value w14892(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pick7_90286 = c[0]; 
return ({ const Value t199105 = self; ({ const Value t199106[] = {TX(9158), pick7_90286, Value(function(w14893, "", 2, {}, 2)), Value(1.4)}; invoke(t199105, NM(1707), SITE(131759), t199106, uint32_t(4)); }); });
}
// stone 113229
Value w14894(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pick7_90293 = c[0]; 
return ({ const Value t199116 = self; ({ const Value t199117[] = {TX(98), pick7_90293, Value(function(w14895, "", 2, {}, 2)), Value(2.7)}; invoke(t199116, NM(1707), SITE(131764), t199117, uint32_t(4)); }); });
}
// function 113338
Value w14911(const Call& c) { (void)c;   const Value s2_90377 = c.fn->held_()[0];  Value q2_90396 = c[0]; 
return Value((less(s2_90377, add(get(q2_90396, NM(78), SITE(131966)), Value(40.0)), 1) && less(s2_90377, Value((num(get(q2_90396, NM(76), SITE(131967))) - 40.0)), 0)));
}
// function 113822
Value w15008(const Call& c) { (void)c;   const Value pt_90780 = c.fn->held_()[0]; const Value q2_90908 = c.fn->held_()[1]; const Value o_90897 = c.fn->held_()[2]; const double R5_90898 = num(c.fn->held_()[3]);  Value e_90909 = c[0]; Value u_90910 = c[1]; 
return ({ const Value t200167[] = {q2_90908, add(({ const Value t200168[] = {q2_90908}; call(o_90897, undefined, t200168, uint32_t(1)); }), e_90909), add(Value(R5_90898), u_90910)}; call(pt_90780, undefined, t200167, uint32_t(3)); });
}
// A3 114150
Value f15108(Value d_91399, Value o_91400, Value y_91401, Value pt_91392, Value f3_91393, Value side8_91396, double last4_91394) { 
Value p_91402 = ({ const Value t200787[] = {f3_91393, Value((num(side8_91396) * (last4_91394 - num(o_91400)))), y_91401}; call(pt_91392, undefined, t200787, uint32_t(3)); });
return listed({({ Value t200788 = element(p_91402, 0.0); add(t200788, Value((num(get(f3_91393, NM(146), SITE(132802))) * num(d_91399)))); }), element(p_91402, 1.0), Value(({ Value t200789 = element(p_91402, 2.0); (num(t200789) - (num(get(f3_91393, NM(160), SITE(132803))) * num(d_91399))); }))});
}
// plate6 114596
Value f15181(double w_91778, double h4_91779, Value t_91780, Value k_91781) { 
return Value(function(w15182, "", 1, {Value(w_91778), Value(h4_91779), t_91780}, 2));
}
// area4 114653
Value w15196(const Call& c) { (void)c;     Value p_91866 = c[0]; 
double a2_91867 = 0.0;
{ double i_91868 = 0.0; double j_91869 = (num(lengthOf(p_91866, SITE(133447))) - 1.0);
for (; ({ double t201448 = i_91868; less(Value(t201448), lengthOf(p_91866, SITE(133448)), 0); }); (void)(j_91869 = ({ const double t201446 = i_91868; i_91868 = (t201446 + 1.0); t201446; }))) {
(void)(a2_91867 = ({ double t201452 = a2_91867; (t201452 + ({ double t201451 = ({ Value t201449 = element(element(p_91866, j_91869), 0.0); (num(t201449) * num(element(element(p_91866, i_91868), 1.0))); }); (t201451 - ({ Value t201450 = element(element(p_91866, i_91868), 0.0); (num(t201450) * num(element(element(p_91866, j_91869), 1.0))); })); })); }));
} }
return Value((a2_91867 / 2.0));
}
// middle2 115004
Value w15210(const Call& c) { Globals& G = *now_; (void)c;     Value p_91919 = c[0]; 
double a2_91920 = 0.0; double x_91921 = 0.0;
{ double i_91922 = 0.0; double j_91923 = (num(lengthOf(p_91919, SITE(133505))) - 1.0);
for (; ({ double t201531 = i_91922; less(Value(t201531), lengthOf(p_91919, SITE(133506)), 0); }); (void)(j_91923 = ({ const double t201529 = i_91922; i_91922 = (t201529 + 1.0); t201529; }))) {
{
double k_91924 = ({ double t201534 = ({ Value t201532 = element(element(p_91919, j_91923), 0.0); (num(t201532) * num(element(element(p_91919, i_91922), 1.0))); }); (t201534 - ({ Value t201533 = element(element(p_91919, i_91922), 0.0); (num(t201533) * num(element(element(p_91919, j_91923), 1.0))); })); });
(void)(a2_91920 = (a2_91920 + k_91924));
(void)(x_91921 = ({ double t201536 = x_91921; (t201536 + (num(({ Value t201535 = element(element(p_91919, j_91923), 0.0); add(t201535, element(element(p_91919, i_91922), 0.0)); })) * k_91924)); }));
}
} }
return (less(({ const Value t201538[] = {Value(a2_91920)}; call(G.abs10_3952, undefined, t201538, uint32_t(1)); }), Value(0.000001), 0) ? element(element(p_91919, 0.0), 0.0) : Value(({ double t201537 = (x_91921 / 3.0); (t201537 / a2_91920); })));
}
// boards 116075
Value w15253(const Call& c) { Globals& G = *now_; (void)c;      
return G.boards10_4080;
}
// with 118164
Value w15353(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_92360 = c[0]; Value b_92361 = c[1]; 
Value d_92362 = ({ const Value t202560[] = {Value((num(({ Value t202562 = ({ Value t202561 = get(self, NM(146), SITE(134210)); add(t202561, get(a2_92360, NM(146), SITE(134211))); }); add(t202562, get(b_92361, NM(146), SITE(134212))); })) * 28.0))}; construct(global(NM(1199), SITE(134213)), t202560, uint32_t(1)); });
(void)({ const Value t202563 = d_92362; ({ const Value t202564[] = {({ const Value t202565 = self; invoke(t202565, NM(596), SITE(134214), nullptr, uint32_t(0)); }), Value(0.0)}; invoke(t202563, NM(200), SITE(134215), t202564, uint32_t(2)); }); });
(void)({ const Value t202566 = d_92362; ({ const Value t202567[] = {({ const Value t202568 = a2_92360; invoke(t202568, NM(596), SITE(134216), nullptr, uint32_t(0)); }), Value((num(get(self, NM(146), SITE(134217))) * 28.0))}; invoke(t202566, NM(200), SITE(134218), t202567, uint32_t(2)); }); });
(void)({ const Value t202569 = d_92362; ({ const Value t202570[] = {({ const Value t202571 = b_92361; invoke(t202571, NM(596), SITE(134219), nullptr, uint32_t(0)); }), Value((num(({ Value t202572 = get(self, NM(146), SITE(134220)); add(t202572, get(a2_92360, NM(146), SITE(134221))); })) * 28.0))}; invoke(t202569, NM(200), SITE(134222), t202570, uint32_t(2)); }); });
return d_92362;
}
// drop 118224
Value w15361(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t202631(listed({get(self, NM(218), SITE(134289)), get(self, NM(326), SITE(134290)), get(self, NM(823), SITE(134291))})); t202631.next();) { Value m3_92379 = t202631.now();
{
for (Walk t202632(({ const Value t202633 = m3_92379; invoke(t202633, NM(1374), SITE(134292), nullptr, uint32_t(0)); })); t202632.next();) { Value q2_92380 = t202632.now();
(void)({ const Value t202634 = self; ({ const Value t202635[] = {q2_92380}; invoke(t202634, NM(508), SITE(134293), t202635, uint32_t(1)); }); });
}
(void)({ const Value t202636 = m3_92379; invoke(t202636, NM(199), SITE(134294), nullptr, uint32_t(0)); });
}
}
if (truthy(get(self, NM(1554), SITE(134295)))) {
{
(void)({ const Value t202637 = self; ({ const Value t202638[] = {get(get(self, NM(1554), SITE(134296)), NM(763), SITE(134297))}; invoke(t202637, NM(508), SITE(134298), t202638, uint32_t(1)); }); });
(void)({ const Value t202639 = null; set(self, NM(1554), t202639, SITE(134299)); t202639; });
}
}
for (Walk t202640(({ const Value t202641 = get(self, NM(493), SITE(134300)); invoke(t202641, NM(1374), SITE(134301), nullptr, uint32_t(0)); })); t202640.next();) { Value q2_92381 = t202640.now();
{
(void)({ Value t202643; t202643 = ({ const Value t202644 = get(q2_92381, NM(1794), SITE(134302)); if (t202644.none()) goto L202642; invoke(t202644, NM(508), SITE(134303), nullptr, uint32_t(0)); }); L202642: t202643; });
(void)({ const Value t202645 = get(self, NM(339), SITE(134304)); ({ const Value t202646[] = {get(q2_92381, NM(482), SITE(134305))}; invoke(t202645, NM(508), SITE(134306), t202646, uint32_t(1)); }); });
(void)({ const Value t202647 = get(self, NM(339), SITE(134307)); ({ const Value t202648[] = {get(q2_92381, NM(265), SITE(134308))}; invoke(t202647, NM(508), SITE(134309), t202648, uint32_t(1)); }); });
}
}
(void)({ const Value t202649 = get(self, NM(493), SITE(134310)); invoke(t202649, NM(199), SITE(134311), nullptr, uint32_t(0)); });
return undefined;
}
// function 119129
Value w15493(const Call& c) { (void)c;   const Value tun_92923 = c.fn->held_()[0]; const Value bri_92924 = c.fn->held_()[1]; const Value town2_92925 = c.fn->held_()[2]; const Value stops2_92926 = c.fn->held_()[3];  Value X2_93170 = c[0]; Value r_93171 = c[1]; 
return Value((((!truthy(({ const Value t204298 = tun_92923; ({ const Value t204299[] = {Value(function(w15494, "", 1, {X2_93170, r_93171}, 2))}; invoke(t204298, NM(56), SITE(135711), t204299, uint32_t(1)); }); })) && !truthy(({ const Value t204300 = bri_92924; ({ const Value t204301[] = {Value(function(w15495, "", 1, {X2_93170, r_93171}, 2))}; invoke(t204300, NM(56), SITE(135712), t204301, uint32_t(1)); }); }))) && !truthy(({ const Value t204302 = town2_92925; ({ const Value t204303[] = {Value(function(w15496, "", 1, {X2_93170, r_93171}, 2))}; invoke(t204302, NM(56), SITE(135713), t204303, uint32_t(1)); }); }))) && !truthy(({ const Value t204304 = stops2_92926; ({ const Value t204305[] = {Value(function(w15497, "", 1, {X2_93170, r_93171}, 2))}; invoke(t204304, NM(56), SITE(135714), t204305, uint32_t(1)); }); }))));
}
// growing 119274
Value w15525(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_93258 = c[0]; 
if ((!truthy(({ const Value t204449 = self; ({ const Value t204450[] = {Value((2.0 * num(k_93258)))}; invoke(t204449, NM(1783), SITE(135885), t204450, uint32_t(1)); }); })) && !truthy(({ const Value t204451 = self; ({ const Value t204452[] = {Value(((2.0 * num(k_93258)) + 1.0))}; invoke(t204451, NM(1783), SITE(135886), t204452, uint32_t(1)); }); })))) {
return ({ const Value t204453 = self; ({ const Value t204454[] = {k_93258}; invoke(t204453, NM(3431), SITE(135887), t204454, uint32_t(1)); }); });
}
Value g_93259 = get(self, NM(3432), SITE(135888));
if ((!truthy(g_93259) || !equal(get(g_93259, NM(164), SITE(135889)), k_93258))) {
{
Value out10_93260 = ({ const Value t204455 = self; ({ const Value t204456[] = {k_93258}; invoke(t204455, NM(1545), SITE(135890), t204456, uint32_t(1)); }); });
(void)({ const Value t204457 = self; ({ const Value t204458[] = {out10_93260, Value((num(k_93258) * G.WOOD6_4119))}; invoke(t204457, NM(3428), SITE(135891), t204458, uint32_t(2)); }); });
(void)({ const Value t204459 = made(SHAPE(2213), {k_93258, out10_93260}); set(self, NM(3432), t204459, SITE(135892)); t204459; });
return null;
}
}
(void)({ const Value t204460 = null; set(self, NM(3432), t204460, SITE(135893)); t204460; });
(void)({ const Value t204461 = self; ({ const Value t204462[] = {get(g_93259, NM(590), SITE(135894)), Value(((num(k_93258) * G.WOOD6_4119) + 100.0))}; invoke(t204461, NM(3428), SITE(135895), t204462, uint32_t(2)); }); });
return ({ const Value t204463 = self; ({ const Value t204464[] = {get(g_93259, NM(590), SITE(135896))}; invoke(t204463, NM(3429), SITE(135897), t204464, uint32_t(1)); }); });
}
// function 119424
Value w15552(const Call& c) { (void)c;   const Value X_93423 = c.fn->held_()[0];  Value i_93430 = c[0]; 
return Value((less(X_93423, Value((num(get(i_93430, NM(78), SITE(136117))) - 5.0)), 1) && less(X_93423, add(get(i_93430, NM(76), SITE(136118)), Value(5.0)), 0)));
}
// sheet10 120550
Value w15705(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l_94475 = c[0]; Value canvas2_94476 = c[1]; 
Value t_94477 = (less(lengthOf(l_94475, SITE(138433)), Value(1.0), 1) ? ({ const Value t206946 = l_94475; invoke(t206946, NM(272), SITE(138432), nullptr, uint32_t(0)); }) : null);
Value w_94478 = get(canvas2_94476, NM(29), SITE(138434)); Value h4_94479 = get(canvas2_94476, NM(42), SITE(138435));
if (((!truthy(t_94477) || !equal(get(t_94477, NM(3455), SITE(138436)), w_94478)) || !equal(get(t_94477, NM(3456), SITE(138437)), h4_94479))) {
{
if (truthy(t_94477)) {
(void)({ const Value t206947 = get(self, NM(339), SITE(138438)); ({ const Value t206948[] = {t_94477}; invoke(t206947, NM(1097), SITE(138439), t206948, uint32_t(1)); }); });
}
(void)(t_94477 = ({ const Value t206949 = get(self, NM(339), SITE(138440)); ({ const Value t206950[] = {w_94478, h4_94479, Value(false)}; invoke(t206949, NM(1397), SITE(138441), t206950, uint32_t(3)); }); }));
(void)({ const Value t206951 = w_94478; set(t_94477, NM(3455), t206951, SITE(138442)); t206951; });
(void)({ const Value t206952 = h4_94479; set(t_94477, NM(3456), t206952, SITE(138443)); t206952; });
}
}
(void)({ const Value t206953 = l_94475; ({ const Value t206954[] = {t_94477}; invoke(t206953, NM(2), SITE(138444), t206954, uint32_t(1)); }); });
(void)({ const Value t206955 = get(self, NM(339), SITE(138445)); ({ const Value t206956[] = {t_94477, canvas2_94476, Value(0.0), Value(0.0), Value(false)}; invoke(t206955, NM(182), SITE(138446), t206956, uint32_t(5)); }); });
return get(t_94477, NM(50), SITE(138447));
}
// turnOf2 122338
Value w15779(const Call& c) { (void)c;     Value a2_94792 = c[0]; Value t207780 = c[1]; if (t207780.undef()) t207780 = Value(0.0); Value pitch_94793 = t207780; Value t207781 = c[2]; if (t207781.undef()) t207781 = Value(0.0); Value roll5_94794 = t207781; 
double ca_94795 = std::cos(num(a2_94792)); double sa_94796 = std::sin(num(a2_94792)); double cp_94797 = std::cos(num(pitch_94793)); double sp_94798 = std::sin(num(pitch_94793)); double cr_94799 = std::cos(num(roll5_94794)); double sr_94800 = std::sin(num(roll5_94794));
Value f3_94801 = listed({Value((sa_94796 * cp_94797)), Value(sp_94798), Value(((-ca_94795) * cp_94797))}); Value x02_94802 = listed({Value(ca_94795), Value(0.0), Value(sa_94796)}); Value y02_94803 = listed({Value(((-sa_94796) * sp_94798)), Value(cp_94797), Value((ca_94795 * sp_94798))}); Value x_94804 = ({ const Value t207782 = x02_94802; ({ const Value t207783[] = {Value(function(w15780, "", 2, {Value(cr_94799), y02_94803, Value(sr_94800)}, 2))}; invoke(t207782, NM(16), SITE(139190), t207783, uint32_t(1)); }); }); Value y_94805 = ({ const Value t207784 = y02_94803; ({ const Value t207785[] = {Value(function(w15781, "", 2, {Value(cr_94799), x02_94802, Value(sr_94800)}, 2))}; invoke(t207784, NM(16), SITE(139191), t207785, uint32_t(1)); }); });
return ({ const Value t207786[] = {({ Arr* t207787 = array(12); spread(t207787, x_94804); t207787->push(Value(0.0)); spread(t207787, y_94805); t207787->push(Value(0.0)); t207787->push(Value((-num(element(f3_94801, 0.0))))); t207787->push(Value((-num(element(f3_94801, 1.0))))); t207787->push(Value((-num(element(f3_94801, 2.0))))); t207787->push(Value(0.0)); t207787->push(Value(0.0)); t207787->push(Value(0.0)); t207787->push(Value(0.0)); t207787->push(Value(1.0)); Value{t207787}; })}; construct(global(NM(549), SITE(139192)), t207786, uint32_t(1)); });
}
// rod2 122462
Value w15794(const Call& c) { (void)c;     Value K2_94890 = c[0]; Value a2_94891 = c[1]; Value b_94892 = c[2]; Value r_94893 = c[3]; Value k_94894 = c[4]; Value t207828 = c[5]; if (t207828.undef()) t207828 = Value(6.0); Value n3_94895 = t207828; 
return ({ const Value t207829 = K2_94890; ({ const Value t207830[] = {listed({listed({element(a2_94891, 0.0), element(a2_94891, 1.0), element(a2_94891, 2.0), r_94893, r_94893}), listed({element(b_94892, 0.0), element(b_94892, 1.0), element(b_94892, 2.0), r_94893, r_94893})}), k_94894, n3_94895, Value(1.0), Value(0.2)}; invoke(t207829, NM(285), SITE(139213), t207830, uint32_t(5)); }); });
}
// I 122736
Value w15835(const Call& c) { (void)c;     Value a2_95021 = c[0]; Value b_95022 = c[1]; Value t_95023 = c[2]; 
return add(a2_95021, Value(((num(b_95022) - num(a2_95021)) * num(t_95023))));
}
// back 123022
Value w15863(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95139 = c[0]; 
(void)({ const Value t208378[] = {P15_95139, TX(9237)}; call(G.line5_4246, undefined, t208378, uint32_t(2)); });
(void)({ const Value t208379 = P15_95139; ({ const Value t208380[] = {({ const Value t208381[] = {Value((-29.0)), Value(53.5), Value(29.0), Value(68.5), Value(2.0)}; call(G.bx3_4223, undefined, t208381, uint32_t(5)); }), TX(371), Value(0.8)}; invoke(t208379, NM(202), SITE(139360), t208380, uint32_t(3)); }); });
(void)({ const Value t208382[] = {P15_95139, listed({listed({Value(60.0), Value(73.0)}), listed({Value(78.6), Value(73.0)}), listed({Value(77.4), Value(93.0)}), listed({Value(63.0), Value(93.0)})}), TX(9238), Value(true), Value(3.0)}; call(G.lam_7763, undefined, t208382, uint32_t(5)); });
(void)({ const Value t208383 = P15_95139; ({ const Value t208384[] = {TX(377), ({ const Value t208385[] = {Value((-9.0)), Value(98.4), Value(9.0), Value(100.6), Value(0.8)}; call(G.bx3_4223, undefined, t208385, uint32_t(5)); })}; invoke(t208383, NM(287), SITE(139361), t208384, uint32_t(2)); }); });
(void)({ const Value t208386 = P15_95139; ({ const Value t208387[] = {({ const Value t208388[] = {Value((-8.0)), Value(70.5), Value(8.0), Value(73.5), Value(1.4)}; call(G.bx3_4223, undefined, t208388, uint32_t(5)); }), TX(2634)}; invoke(t208386, NM(202), SITE(139362), t208387, uint32_t(2)); }); });
return undefined;
}
// back 123318
Value w15885(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95183 = c[0]; 
(void)({ const Value t208644 = P15_95183; ({ const Value t208645[] = {TX(9273), Value(0.5), TX(2629), Value(0.7)}; invoke(t208644, NM(204), SITE(139437), t208645, uint32_t(4)); }); });
(void)({ const Value t208646[] = {P15_95183, TX(9274)}; call(G.line5_4246, undefined, t208646, uint32_t(2)); });
(void)({ const Value t208647 = P15_95183; ({ const Value t208648[] = {({ const Value t208649[] = {Value(72.0), Value(30.0), Value(86.4), Value(32.0), Value(2.5)}; call(G.pan2_4225, undefined, t208649, uint32_t(5)); }), TX(371), Value(0.8)}; invoke(t208647, NM(202), SITE(139438), t208648, uint32_t(3)); }); });
(void)({ const Value t208650 = P15_95183; ({ const Value t208651[] = {({ const Value t208652[] = {Value((-27.0)), Value(87.0), Value(27.0), Value(89.0), Value(0.8)}; call(G.bx3_4223, undefined, t208652, uint32_t(5)); }), TX(378), Value(0.85)}; invoke(t208650, NM(202), SITE(139439), t208651, uint32_t(3)); }); });
(void)({ const Value t208653[] = {P15_95183, listed({listed({Value(42.0), Value(74.0)}), listed({Value(91.6), Value(74.0)}), listed({Value(89.4), Value(90.0)}), listed({Value(46.0), Value(91.0)})}), TX(9275), Value(false), Value(3.0), TX(9213)}; call(G.lam_7763, undefined, t208653, uint32_t(6)); });
(void)({ const Value t208654 = P15_95183; ({ const Value t208655[] = {TX(377), ({ const Value t208656[] = {Value((-10.0)), Value(104.6), Value(10.0), Value(106.6), Value(0.8)}; call(G.bx3_4223, undefined, t208656, uint32_t(5)); })}; invoke(t208654, NM(287), SITE(139440), t208655, uint32_t(2)); }); });
(void)({ const Value t208657 = P15_95183; ({ const Value t208658[] = {({ const Value t208659[] = {Value(23.0), Value(60.0), Value(33.0), Value(64.0), Value(3.0)}; call(G.pan2_4225, undefined, t208659, uint32_t(5)); }), TX(2634)}; invoke(t208657, NM(202), SITE(139441), t208658, uint32_t(2)); }); });
for (Walk t208660(listed({Value(56.0), Value(47.0)})); t208660.next();) { Value x_95184 = t208660.now();
(void)({ const Value t208661 = P15_95183; ({ const Value t208662[] = {({ const Value t208663[] = {x_95184, Value(27.6), Value(4.0), Value(3.6)}; call(G.ov3_4224, undefined, t208663, uint32_t(4)); }), TX(2672)}; invoke(t208661, NM(127), SITE(139442), t208662, uint32_t(2)); }); });
}
for (Walk t208664(listed({Value(56.0), Value(47.0)})); t208664.next();) { Value x_95185 = t208664.now();
(void)({ const Value t208665 = P15_95183; ({ const Value t208666[] = {({ const Value t208667[] = {x_95185, Value(27.6), Value(3.1), Value(2.7)}; call(G.ov3_4224, undefined, t208667, uint32_t(4)); }), TX(246)}; invoke(t208665, NM(127), SITE(139443), t208666, uint32_t(2)); }); });
}
(void)({ const Value t208668 = P15_95183; ({ const Value t208669[] = {({ const Value t208670[] = {Value(66.0), Value(40.0), Value(80.0), Value(42.6), Value(1.0)}; call(G.bx3_4223, undefined, t208670, uint32_t(5)); }), TX(9213)}; invoke(t208668, NM(127), SITE(139444), t208669, uint32_t(2)); }); });
return undefined;
}
// nose 123650
Value w15913(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95256 = c[0]; 
(void)({ const Value t208971 = P15_95256; ({ const Value t208972[] = {({ const Value t208973[] = {Value(100.0), Value(66.0), Value(146.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_4225, undefined, t208973, uint32_t(7)); }), Value(100.0), Value(146.0), listed({listed({Value(0.0), TX(293), Value(0.1)}), listed({Value(0.5), TX(293), Value(0.45)}), listed({Value(1.0), TX(293), Value(0.1)})})}; invoke(t208971, NM(266), SITE(139545), t208972, uint32_t(4)); }); });
(void)({ const Value t208974[] = {P15_95256, TX(9295), TX(9296)}; call(G.line5_4246, undefined, t208974, uint32_t(3)); });
(void)f5051(P15_95256, listed({Value(150.0), Value(89.0), Value(234.0), Value(80.0), Value(9.0), Value((-1.4)), Value(2.0)}), undefined);
(void)({ const Value t208975[] = {P15_95256, Value(92.0)}; call(G.vanface_4276, undefined, t208975, uint32_t(2)); });
Value d_95257 = ({ const Value t208976[] = {Value(74.0), Value(48.0), Value(97.0), Value(54.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_4225, undefined, t208976, uint32_t(7)); });
(void)({ const Value t208977[] = {P15_95256, d_95257, Value(74.0), Value(97.0)}; call(G.hole2_4248, undefined, t208977, uint32_t(4)); });
(void)({ const Value t208978[] = {P15_95256, Value(76.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(2656), Value(0.8), Value(1.6)}; call(G.slats_4247, undefined, t208978, uint32_t(9)); });
(void)({ const Value t208979[] = {P15_95256, Value(36.0), Value(70.0), TX(2634), Value(98.0), Value(88.0), Value(1.0)}; call(G.bump2_7766, undefined, t208979, uint32_t(7)); });
(void)({ const Value t208980[] = {P15_95256, ({ const Value t208981[] = {Value(41.0), Value(46.0), Value(50.0), Value(50.0), Value(3.0)}; call(G.pan2_4225, undefined, t208981, uint32_t(5)); }), Value(41.0), Value(50.0)}; call(G.hole2_4248, undefined, t208980, uint32_t(4)); });
(void)({ const Value t208982 = P15_95256; ({ const Value t208983[] = {({ const Value t208984[] = {Value(74.0), Value(50.0), Value(6.4), Value(5.0)}; call(G.ov3_4224, undefined, t208984, uint32_t(4)); }), TX(246)}; invoke(t208982, NM(127), SITE(139546), t208983, uint32_t(2)); }); });
(void)({ const Value t208985[] = {P15_95256, Value(59.0), TX(2650)}; call(G.plate5_7767, undefined, t208985, uint32_t(3)); });
return undefined;
}
// back 126754
Value w16135(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95824 = c[0]; 
(void)({ const Value t212463 = P15_95824; ({ const Value t212464[] = {({ const Value t212465[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(101.0)}; call(G.bx3_4223, undefined, t212465, uint32_t(4)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t212463, NM(202), SITE(140656), t212464, uint32_t(2)); }); });
(void)({ const Value t212466 = P15_95824; ({ const Value t212467[] = {({ const Value t212468[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(101.0)}; call(G.bx3_4223, undefined, t212468, uint32_t(4)); }), Value(60.0), Value(101.0), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(1.0), TX(246), Value(0.0)})})}; invoke(t212466, NM(266), SITE(140657), t212467, uint32_t(4)); }); });
(void)({ const Value t212469 = P15_95824; ({ const Value t212470[] = {({ const Value t212471[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(64.0)}; call(G.bx3_4223, undefined, t212471, uint32_t(4)); }), TX(2655)}; invoke(t212469, NM(202), SITE(140658), t212470, uint32_t(2)); }); });
(void)({ const Value t212472 = P15_95824; ({ const Value t212473[] = {({ const Value t212474[] = {Value(46.0), Value(60.0), Value(49.0), Value(99.0), Value(1.0)}; call(G.bx3_4223, undefined, t212474, uint32_t(5)); }), TX(378)}; invoke(t212472, NM(127), SITE(140659), t212473, uint32_t(2)); }); });
(void)({ const Value t212475 = P15_95824; ({ const Value t212476[] = {({ const Value t212477[] = {Value(52.0), Value(44.0), Value(85.0), Value(48.0)}; call(G.bx3_4223, undefined, t212477, uint32_t(4)); }), TX(2685), Value(0.9)}; invoke(t212475, NM(127), SITE(140660), t212476, uint32_t(3)); }); });
(void)({ const Value t212478[] = {P15_95824, listed({listed({Value(62.0), Value(66.0)}), listed({Value(85.0), Value(66.0)}), listed({Value(84.6), Value(92.0)}), listed({Value(64.0), Value(92.0)})}), TX(9506), Value(true), Value(1.8), TX(378)}; call(G.lam_7763, undefined, t212478, uint32_t(6)); });
Value st6_95825 = ({ const Value t212479[] = {Value((-50.0)), Value(40.0), Value(50.0), Value(47.0), Value(1.0)}; call(G.bx3_4223, undefined, t212479, uint32_t(5)); });
(void)({ const Value t212480 = P15_95824; ({ const Value t212481[] = {st6_95825, TX(2672)}; invoke(t212480, NM(202), SITE(140661), t212481, uint32_t(2)); }); });
(void)({ const Value t212482 = P15_95824; ({ const Value t212483[] = {st6_95825, Value(40.0), Value(47.0), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(1.0), TX(267), Value(0.3)})})}; invoke(t212482, NM(266), SITE(140662), t212483, uint32_t(4)); }); });
{ double x_95826 = 6.0;
for (; (x_95826 < 50.0); (void)(x_95826 = (x_95826 + 8.0))) {
(void)({ const Value t212485 = P15_95824; ({ const Value t212486[] = {glue({TX(264), Value(x_95826), TX(9507), Value(x_95826), TX(9508)}), Value(0.8), TX(246), Value(0.5)}; invoke(t212485, NM(579), SITE(140663), t212486, uint32_t(4)); }); });
} }
(void)({ const Value t212487 = P15_95824; ({ const Value t212488[] = {TX(9509), Value(2.6), TX(2672), Value(1.0)}; invoke(t212487, NM(579), SITE(140664), t212488, uint32_t(4)); }); });
(void)({ const Value t212489 = P15_95824; ({ const Value t212490[] = {({ const Value t212491[] = {Value((-46.0)), Value(27.0), Value(46.0), Value(31.0), Value(1.0)}; call(G.bx3_4223, undefined, t212491, uint32_t(5)); }), TX(2672)}; invoke(t212489, NM(202), SITE(140665), t212490, uint32_t(2)); }); });
(void)({ const Value t212492 = P15_95824; ({ const Value t212493[] = {Value((-66.0)), Value(55.0), Value(26.0), Value(11.0)}; invoke(t212492, NM(670), SITE(140666), t212493, uint32_t(4)); }); });
(void)({ const Value t212494 = P15_95824; ({ const Value t212495[] = {TX(9510), Value(2.6), TX(378), Value(1.0)}; invoke(t212494, NM(579), SITE(140667), t212495, uint32_t(4)); }); });
(void)({ const Value t212496 = P15_95824; ({ const Value t212497[] = {TX(9511), Value(0.7), TX(246), Value(0.5)}; invoke(t212496, NM(579), SITE(140668), t212497, uint32_t(4)); }); });
(void)({ const Value t212498[] = {P15_95824, Value((-56.0)), Value(32.0), Value(2.6)}; call(G.pipe2_4238, undefined, t212498, uint32_t(4)); });
return undefined;
}
// flip2 129852
Value w16299(const Call& c) { (void)c;     Value a2_96576 = c[0]; 
return ({ const Value t217865 = ({ const Value t217863 = a2_96576; ({ const Value t217864[] = {Value(function(w16300, "", 1, {}, 2))}; invoke(t217863, NM(16), SITE(142482), t217864, uint32_t(1)); }); }); invoke(t217865, NM(222), SITE(142483), nullptr, uint32_t(0)); });
}
// D10 129874
double f16308(Value m3_96611, Value n3_96612) { 
return ({ const double t217901 = ({ double t217900 = ({ Value t217898 = element(m3_96611, 0.0); (num(t217898) - num(element(n3_96612, 0.0))); }); Jhypot(t217900, ({ Value t217899 = element(m3_96611, 1.0); (num(t217899) - num(element(n3_96612, 1.0))); })); }); truthy(t217901) ? t217901 : 0.000001; });
}
// front 130328
Value w16339(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96792 = c[0]; 
(void)({ const Value t218788 = P15_96792; ({ const Value t218789[] = {({ const Value t218790[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(14.0)}; call(G.box7_4384, undefined, t218790, uint32_t(4)); }), TX(246)}; invoke(t218788, NM(202), SITE(142798), t218789, uint32_t(2)); }); });
(void)({ const Value t218791 = P15_96792; ({ const Value t218792[] = {Value(75.3), Value(29.3), Value(20.5)}; invoke(t218791, NM(754), SITE(142799), t218792, uint32_t(3)); }); });
(void)({ const Value t218793[] = {P15_96792, ({ const Value t218794[] = {G.E53f_4411}; call(G.half2_4379, undefined, t218794, uint32_t(1)); }), Value(177.0), Value(19.0), Value(131.7), Value(84.0)}; call(G.paint2_4386, undefined, t218793, uint32_t(6)); });
(void)({ const Value t218795[] = {P15_96792, ({ const Value t218796[] = {TX(10595)}; call(G.half2_4379, undefined, t218796, uint32_t(1)); }), ({ const Value t218797[] = {TX(10596)}; call(G.half2_4379, undefined, t218797, uint32_t(1)); }), Value(90.0), Value(125.0)}; call(G.pane6_4388, undefined, t218795, uint32_t(5)); });
(void)({ const Value t218798 = P15_96792; ({ const Value t218799[] = {({ const Value t218800[] = {TX(10597)}; call(G.run4_4382, undefined, t218800, uint32_t(1)); }), Value(1.1), TX(246), Value(0.95)}; invoke(t218798, NM(204), SITE(142800), t218799, uint32_t(4)); }); });
(void)({ const Value t218801 = P15_96792; ({ const Value t218802[] = {({ const Value t218803[] = {TX(10598)}; call(G.run4_4382, undefined, t218803, uint32_t(1)); }), Value(1.1), TX(246), Value(0.95)}; invoke(t218801, NM(204), SITE(142801), t218802, uint32_t(4)); }); });
(void)({ const Value t218804 = P15_96792; ({ const Value t218805[] = {({ const Value t218806[] = {TX(10599)}; call(G.half2_4379, undefined, t218806, uint32_t(1)); }), Value(74.0), Value(89.0), listed({listed({Value(0.0), TX(293), Value(0.46)}), listed({Value(0.55), TX(293), Value(0.22)}), listed({Value(1.0), TX(371), Value(0.12)})})}; invoke(t218804, NM(266), SITE(142802), t218805, uint32_t(4)); }); });
(void)({ const Value t218807 = P15_96792; ({ const Value t218808[] = {({ const Value t218809[] = {TX(10600)}; call(G.run4_4382, undefined, t218809, uint32_t(1)); }), Value(0.5), TX(2629), Value(0.8)}; invoke(t218807, NM(579), SITE(142803), t218808, uint32_t(4)); }); });
(void)({ const Value t218810 = P15_96792; ({ const Value t218811[] = {({ const Value t218812[] = {TX(10601)}; call(G.half2_4379, undefined, t218812, uint32_t(1)); }), Value(75.0), Value(89.0), listed({listed({Value(0.0), TX(293), Value(0.06)}), listed({Value(1.0), TX(293), Value(0.26)})})}; invoke(t218810, NM(266), SITE(142804), t218811, uint32_t(4)); }); });
(void)({ const Value t218813 = P15_96792; ({ const Value t218814[] = {({ const Value t218815[] = {TX(10602)}; call(G.run4_4382, undefined, t218815, uint32_t(1)); }), Value(0.55), TX(371), Value(0.75)}; invoke(t218813, NM(579), SITE(142805), t218814, uint32_t(4)); }); });
(void)({ const Value t218816 = P15_96792; ({ const Value t218817[] = {({ const Value t218818[] = {TX(10603)}; call(G.run4_4382, undefined, t218818, uint32_t(1)); }), Value(0.35), TX(293), Value(0.6)}; invoke(t218816, NM(579), SITE(142806), t218817, uint32_t(4)); }); });
for (Walk t218819(listed({listed({Value(79.4), Value(27.6)}), listed({Value(80.6), Value(28.0)}), listed({Value(81.7), Value(28.4)}), listed({Value(82.7), Value(28.7)})})); t218819.next();) { const Value t218820 = listOf(t218819.now()); Value y_96797 = element(t218820, 0.0); Value w_96798 = element(t218820, 1.0);
{
(void)({ const Value t218821 = P15_96792; ({ const Value t218822[] = {glue({TX(264), Value((-num(w_96798))), TX(1), y_96797, TX(9638), w_96798}), Value(0.6), TX(246), Value(0.85)}; invoke(t218821, NM(204), SITE(142807), t218822, uint32_t(4)); }); });
(void)({ const Value t218823 = P15_96792; ({ const Value t218824[] = {glue({TX(264), Value((-num(w_96798))), TX(1), Value((num(y_96797) - 0.45)), TX(9638), w_96798}), Value(0.25), TX(293), Value(0.7)}; invoke(t218823, NM(204), SITE(142808), t218824, uint32_t(4)); }); });
}
}
for (Walk t218825(listed({Value(79.6), Value(80.8), Value(81.9)})); t218825.next();) { Value y_96799 = t218825.now();
(void)({ const Value t218826 = P15_96792; ({ const Value t218827[] = {glue({TX(10604), y_96799, TX(10605)}), Value(0.55), TX(246), Value(0.8)}; invoke(t218826, NM(579), SITE(142809), t218827, uint32_t(4)); }); });
}
Value F7_96793 = ({ const Value t218828[] = {TX(10606)}; call(G.half2_4379, undefined, t218828, uint32_t(1)); });
(void)({ const Value t218829 = P15_96792; ({ const Value t218830[] = {F7_96793, TX(246)}; invoke(t218829, NM(202), SITE(142810), t218830, uint32_t(2)); }); });
(void)({ const Value t218831 = P15_96792; ({ const Value t218832[] = {F7_96793, Value(0.4), TX(2629), Value(0.8)}; invoke(t218831, NM(204), SITE(142811), t218832, uint32_t(4)); }); });
(void)({ const Value t218833 = P15_96792; ({ const Value t218834[] = {({ const Value t218835[] = {TX(10607)}; call(G.half2_4379, undefined, t218835, uint32_t(1)); }), Value(55.8), Value(58.4), listed({listed({Value(0.0), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.8)}), listed({Value(1.0), TX(246), Value(0.0)})})}; invoke(t218833, NM(266), SITE(142812), t218834, uint32_t(4)); }); });
for (Walk t218836(listed({listed({Value(66.8), TX(216)}), listed({Value(52.4), TX(9215)})})); t218836.next();) { const Value t218837 = listOf(t218836.now()); Value x_96800 = element(t218837, 0.0); Value k_96801 = element(t218837, 1.0);
{
(void)({ const Value t218838 = P15_96792; ({ const Value t218839[] = {({ const Value t218840[] = {x_96800, Value(64.6), Value(7.0)}; call(G.ov4_4383, undefined, t218840, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t218838, NM(127), SITE(142813), t218839, uint32_t(2)); }); });
(void)({ const Value t218841 = P15_96792; ({ const Value t218842[] = {({ const Value t218843[] = {x_96800, Value(64.6), Value(6.4)}; call(G.ov4_4383, undefined, t218843, uint32_t(3)); }), listed({Value(120.0), Value(128.0), Value(133.0)})}; invoke(t218841, NM(127), SITE(142814), t218842, uint32_t(2)); }); });
if (equal(k_96801, TX(216))) { (void)({ const Value t218844 = P15_96792; ({ const Value t218845[] = {TX(216), ({ const Value t218846[] = {x_96800, Value(64.6), Value(5.9)}; call(G.ov4_4383, undefined, t218846, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(163.0)})}; invoke(t218844, NM(287), SITE(142815), t218845, uint32_t(3)); }); });
 } else { (void)({ const Value t218847 = P15_96792; ({ const Value t218848[] = {({ const Value t218849[] = {x_96800, Value(64.6), Value(5.9)}; call(G.ov4_4383, undefined, t218849, uint32_t(3)); }), listed({Value(186.0), Value(193.0), Value(197.0)})}; invoke(t218847, NM(127), SITE(142816), t218848, uint32_t(2)); }); });
 }
(void)({ const Value t218850 = P15_96792; ({ const Value t218851[] = {({ const Value t218852[] = {x_96800, Value(64.6), Value(5.9)}; call(G.ov4_4383, undefined, t218852, uint32_t(3)); }), Value(58.6), Value(70.5), listed({listed({Value(0.0), TX(246), Value(0.34)}), listed({Value(0.5), TX(246), Value(0.04)}), listed({Value(1.0), TX(267), Value(0.38)})})}; invoke(t218850, NM(1923), SITE(142817), t218851, uint32_t(4)); }); });
if (equal(k_96801, TX(216))) {
{
(void)({ const Value t218853 = P15_96792; ({ const Value t218854[] = {({ const Value t218855[] = {x_96800, Value(64.6), Value(2.9)}; call(G.ov4_4383, undefined, t218855, uint32_t(3)); }), listed({Value(58.0), Value(65.0), Value(70.0)}), Value(0.85)}; invoke(t218853, NM(127), SITE(142818), t218854, uint32_t(3)); }); });
(void)({ const Value t218856 = P15_96792; ({ const Value t218857[] = {({ const Value t218858[] = {x_96800, Value(64.6), Value(2.9)}; call(G.ov4_4383, undefined, t218858, uint32_t(3)); }), Value(0.4), TX(267), Value(0.4)}; invoke(t218856, NM(579), SITE(142819), t218857, uint32_t(4)); }); });
(void)({ const Value t218859 = P15_96792; ({ const Value t218860[] = {({ const Value t218861[] = {Value((num(x_96800) - 0.9)), Value(65.8), Value(0.9)}; call(G.ov4_4383, undefined, t218861, uint32_t(3)); }), TX(267), Value(0.6)}; invoke(t218859, NM(127), SITE(142820), t218860, uint32_t(3)); }); });
}
} else {
for (Walk t218862(listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)})); t218862.next();) { Value q2_96802 = t218862.now();
(void)({ const Value t218863 = P15_96792; ({ const Value t218864[] = {glue({TX(264), ({ const Value t218865[] = {add(x_96800, q2_96802)}; call(G.R_4375, undefined, t218865, uint32_t(1)); }), TX(1), ({ const Value t218866[] = {Value((64.6 - std::sqrt((33.0 - (num(q2_96802) * num(q2_96802))))))}; call(G.R_4375, undefined, t218866, uint32_t(1)); }), TX(9975), ({ const Value t218867[] = {Value((64.6 + std::sqrt((33.0 - (num(q2_96802) * num(q2_96802))))))}; call(G.R_4375, undefined, t218867, uint32_t(1)); })}), Value(0.22), TX(2634), Value(0.35)}; invoke(t218863, NM(579), SITE(142821), t218864, uint32_t(4)); }); });
}
}
(void)({ const Value t218868 = P15_96792; ({ const Value t218869[] = {({ const Value t218870[] = {x_96800, Value(64.6), Value(6.2)}; call(G.ov4_4383, undefined, t218870, uint32_t(3)); }), Value(0.45), TX(2672), Value(0.8)}; invoke(t218868, NM(579), SITE(142822), t218869, uint32_t(4)); }); });
}
}
Value G21_96794 = ({ const Value t218871[] = {TX(10608)}; call(G.half2_4379, undefined, t218871, uint32_t(1)); });
(void)({ const Value t218872 = P15_96792; ({ const Value t218873[] = {G21_96794, TX(378)}; invoke(t218872, NM(202), SITE(142823), t218873, uint32_t(2)); }); });
(void)({ const Value t218874 = P15_96792; ({ const Value t218875[] = {G21_96794, Value(56.4), Value(73.2), listed({listed({Value(0.0), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.8)}), listed({Value(0.25), TX(267), Value(0.25)}), listed({Value(0.7), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.3)}), listed({Value(1.0), TX(267), Value(0.6)})})}; invoke(t218874, NM(266), SITE(142824), t218875, uint32_t(4)); }); });
(void)({ const Value t218876 = P15_96792; ({ const Value t218877[] = {G21_96794, Value(0.4), TX(246), Value(0.8)}; invoke(t218876, NM(204), SITE(142825), t218877, uint32_t(4)); }); });
Value I2_96795 = ({ const Value t218878[] = {TX(10609)}; call(G.shut_4381, undefined, t218878, uint32_t(1)); });
(void)({ const Value t218879 = P15_96792; ({ const Value t218880[] = {I2_96795, TX(246)}; invoke(t218879, NM(127), SITE(142826), t218880, uint32_t(2)); }); });
{ double x_96803 = 4.4;
for (; (x_96803 < 41.0); (void)(x_96803 = (x_96803 + 1.9))) {
(void)({ const Value t218882 = P15_96792; ({ const Value t218883[] = {glue({TX(264), ({ const Value t218884[] = {Value(x_96803)}; call(G.R_4375, undefined, t218884, uint32_t(1)); }), TX(10610), Value(((x_96803 < 7.0) ? 66.0 : 70.6))}), Value(0.5), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.85)}; invoke(t218882, NM(579), SITE(142827), t218883, uint32_t(4)); }); });
} }
(void)({ const Value t218885 = P15_96792; ({ const Value t218886[] = {I2_96795, Value(0.55), listed({Value(206.0), Value(44.0), Value(30.0)}), Value(1.0)}; invoke(t218885, NM(579), SITE(142828), t218886, uint32_t(4)); }); });
(void)({ const Value t218887 = P15_96792; ({ const Value t218888[] = {({ const Value t218889[] = {TX(10611)}; call(G.half2_4379, undefined, t218889, uint32_t(1)); }), TX(2672)}; invoke(t218887, NM(202), SITE(142829), t218888, uint32_t(2)); }); });
(void)({ const Value t218890 = P15_96792; ({ const Value t218891[] = {({ const Value t218892[] = {TX(10612)}; call(G.half2_4379, undefined, t218892, uint32_t(1)); }), listed({Value(36.0), Value(60.0), Value(118.0)})}; invoke(t218890, NM(202), SITE(142830), t218891, uint32_t(2)); }); });
Value B13_96796 = ({ const Value t218893[] = {TX(10613)}; call(G.half2_4379, undefined, t218893, uint32_t(1)); });
(void)({ const Value t218894 = P15_96792; ({ const Value t218895[] = {B13_96796}; invoke(t218894, NM(202), SITE(142831), t218895, uint32_t(1)); }); });
(void)({ const Value t218896 = P15_96792; ({ const Value t218897[] = {B13_96796, Value(19.0), Value(55.4), listed({listed({Value(0.0), TX(1913), Value(0.75)}), listed({Value(0.56), TX(371), Value(0.32)}), listed({Value(0.62), TX(371), Value(0.12)}), listed({Value(0.85), TX(293), Value(0.06)}), listed({Value(0.87), TX(293), Value(0.5)}), listed({Value(1.0), TX(293), Value(0.62)})})}; invoke(t218896, NM(266), SITE(142832), t218897, uint32_t(4)); }); });
(void)({ const Value t218898 = P15_96792; ({ const Value t218899[] = {({ const Value t218900[] = {TX(10614)}; call(G.arch2_4380, undefined, t218900, uint32_t(1)); }), Value(0.5), TX(2629), Value(0.9)}; invoke(t218898, NM(204), SITE(142833), t218899, uint32_t(4)); }); });
(void)({ const Value t218901 = P15_96792; ({ const Value t218902[] = {({ const Value t218903[] = {TX(10615)}; call(G.run4_4382, undefined, t218903, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.6)}; invoke(t218901, NM(579), SITE(142834), t218902, uint32_t(4)); }); });
(void)({ const Value t218904 = P15_96792; ({ const Value t218905[] = {({ const Value t218906[] = {TX(10616)}; call(G.run4_4382, undefined, t218906, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.5)}; invoke(t218904, NM(579), SITE(142835), t218905, uint32_t(4)); }); });
(void)({ const Value t218907 = P15_96792; ({ const Value t218908[] = {({ const Value t218909[] = {TX(10617)}; call(G.half2_4379, undefined, t218909, uint32_t(1)); }), TX(246)}; invoke(t218907, NM(202), SITE(142836), t218908, uint32_t(2)); }); });
(void)({ const Value t218910 = P15_96792; ({ const Value t218911[] = {({ const Value t218912[] = {TX(10618)}; call(G.shut_4381, undefined, t218912, uint32_t(1)); }), TX(246)}; invoke(t218910, NM(127), SITE(142837), t218911, uint32_t(2)); }); });
{ double x_96804 = 45.0;
for (; (x_96804 < 63.0); (void)(x_96804 = (x_96804 + 1.6))) {
(void)({ const Value t218914 = P15_96792; ({ const Value t218915[] = {glue({TX(264), ({ const Value t218916[] = {Value(x_96804)}; call(G.R_4375, undefined, t218916, uint32_t(1)); }), TX(10619)}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}; invoke(t218914, NM(579), SITE(142838), t218915, uint32_t(4)); }); });
} }
for (Walk t218917(listed({Value(44.4), Value(46.0), Value(47.6)})); t218917.next();) { Value y_96805 = t218917.now();
(void)({ const Value t218918 = P15_96792; ({ const Value t218919[] = {glue({TX(10620), y_96805, TX(10621)}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}; invoke(t218918, NM(579), SITE(142839), t218919, uint32_t(4)); }); });
}
(void)({ const Value t218920 = P15_96792; ({ const Value t218921[] = {({ const Value t218922[] = {TX(10617)}; call(G.half2_4379, undefined, t218922, uint32_t(1)); }), Value(0.35), TX(293), Value(0.4)}; invoke(t218920, NM(204), SITE(142840), t218921, uint32_t(4)); }); });
(void)({ const Value t218923 = P15_96792; ({ const Value t218924[] = {TX(1999), ({ const Value t218925[] = {TX(10622)}; call(G.shut_4381, undefined, t218925, uint32_t(1)); }), listed({Value(214.0), Value(116.0), Value(30.0)})}; invoke(t218923, NM(287), SITE(142841), t218924, uint32_t(3)); }); });
for (Walk t218926(listed({Value(67.0), Value(70.0), Value(73.0), Value(76.0)})); t218926.next();) { Value x_96806 = t218926.now();
(void)({ const Value t218927 = P15_96792; ({ const Value t218928[] = {glue({TX(264), x_96806, TX(10623)}), Value(0.22), TX(246), Value(0.3)}; invoke(t218927, NM(579), SITE(142842), t218928, uint32_t(4)); }); });
}
(void)({ const Value t218929 = P15_96792; ({ const Value t218930[] = {Value(0.0), Value(44.0), Value(52.0), Value(11.0)}; invoke(t218929, NM(670), SITE(142843), t218930, uint32_t(4)); }); });
(void)({ const Value t218931 = P15_96792; ({ const Value t218932[] = {({ const Value t218933[] = {TX(10624)}; call(G.half2_4379, undefined, t218933, uint32_t(1)); }), TX(246)}; invoke(t218931, NM(202), SITE(142844), t218932, uint32_t(2)); }); });
for (Walk t218934(listed({Value(29.4), Value(32.6)})); t218934.next();) { Value y_96807 = t218934.now();
{
(void)({ const Value t218935 = P15_96792; ({ const Value t218936[] = {glue({TX(10625), y_96807, TX(10626)}), Value(1.1), TX(371)}; invoke(t218935, NM(204), SITE(142845), t218936, uint32_t(3)); }); });
(void)({ const Value t218937 = P15_96792; ({ const Value t218938[] = {glue({TX(10625), add(y_96807, Value(0.3)), TX(10626)}), Value(0.4), TX(293), Value(0.6)}; invoke(t218937, NM(204), SITE(142846), t218938, uint32_t(4)); }); });
}
}
for (Walk t218939(listed({Value(9.6), Value(28.8)})); t218939.next();) { Value x_96808 = t218939.now();
(void)({ const Value t218940 = P15_96792; ({ const Value t218941[] = {glue({TX(264), x_96808, TX(10627)}), Value(1.1), TX(371)}; invoke(t218940, NM(579), SITE(142847), t218941, uint32_t(3)); }); });
}
(void)({ const Value t218942 = P15_96792; ({ const Value t218943[] = {({ const Value t218944[] = {TX(10628)}; call(G.shut_4381, undefined, t218944, uint32_t(1)); }), TX(246)}; invoke(t218942, NM(127), SITE(142848), t218943, uint32_t(2)); }); });
(void)({ const Value t218945 = P15_96792; ({ const Value t218946[] = {({ const Value t218947[] = {Value(53.0), Value(28.2), Value(8.0), Value(6.0), Value(0.6)}; call(G.box7_4384, undefined, t218947, uint32_t(5)); }), listed({Value(128.0), Value(136.0), Value(141.0)})}; invoke(t218945, NM(127), SITE(142849), t218946, uint32_t(2)); }); });
(void)({ const Value t218948 = P15_96792; ({ const Value t218949[] = {({ const Value t218950[] = {Value(53.0), Value(28.2), Value(8.0), Value(6.0), Value(0.6)}; call(G.box7_4384, undefined, t218950, uint32_t(5)); }), Value(0.35), TX(2672), Value(0.7)}; invoke(t218948, NM(579), SITE(142850), t218949, uint32_t(4)); }); });
(void)({ const Value t218951 = P15_96792; ({ const Value t218952[] = {TX(10629), Value(0.25), TX(2634), Value(0.6)}; invoke(t218951, NM(579), SITE(142851), t218952, uint32_t(4)); }); });
(void)({ const Value t218953 = P15_96792; ({ const Value t218954[] = {({ const Value t218955[] = {TX(10630)}; call(G.run4_4382, undefined, t218955, uint32_t(1)); }), Value(0.55), TX(2629), Value(0.7)}; invoke(t218953, NM(579), SITE(142852), t218954, uint32_t(4)); }); });
(void)({ const Value t218956 = P15_96792; ({ const Value t218957[] = {({ const Value t218958[] = {TX(10631)}; call(G.run4_4382, undefined, t218958, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.5)}; invoke(t218956, NM(579), SITE(142853), t218957, uint32_t(4)); }); });
(void)({ const Value t218959 = P15_96792; ({ const Value t218960[] = {({ const Value t218961[] = {TX(10632)}; call(G.shut_4381, undefined, t218961, uint32_t(1)); }), Value(57.0), Value(72.0), listed({listed({Value(0.0), TX(293), Value(0.0)}), listed({Value(1.0), TX(293), Value(0.5)})})}; invoke(t218959, NM(1923), SITE(142854), t218960, uint32_t(4)); }); });
return undefined;
}
// rear 132095
Value w16402(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97095 = c[0]; 
(void)({ const Value t222385 = P15_97095; ({ const Value t222386[] = {TX(11270), Value(1.2), TX(246), Value(1.0)}; invoke(t222385, NM(579), SITE(143981), t222386, uint32_t(4)); }); });
(void)({ const Value t222387 = P15_97095; ({ const Value t222388[] = {({ const Value t222389[] = {Value(38.6), Value(111.6), Value(6.2), Value(4.0)}; call(G.ov4_4383, undefined, t222389, uint32_t(4)); }), TX(246)}; invoke(t222387, NM(127), SITE(143982), t222388, uint32_t(2)); }); });
(void)({ const Value t222390 = P15_97095; ({ const Value t222391[] = {({ const Value t222392[] = {Value(38.6), Value(111.6), Value(5.3), Value(3.2)}; call(G.ov4_4383, undefined, t222392, uint32_t(4)); }), Value(108.0), Value(115.0), listed({listed({Value(0.0), listed({Value(70.0), Value(80.0), Value(86.0)})}), listed({Value(1.0), listed({Value(126.0), Value(142.0), Value(152.0)})})})}; invoke(t222390, NM(1923), SITE(143983), t222391, uint32_t(4)); }); });
(void)({ const Value t222393[] = {P15_97095, ({ const Value t222394[] = {TX(11271)}; call(G.run4_4382, undefined, t222394, uint32_t(1)); }), Value(2.4), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.2)}; call(G.tube7_4405, undefined, t222393, uint32_t(5)); });
(void)({ const Value t222395[] = {P15_97095, TX(11272), Value(3.4), TX(246), Value(0.1)}; call(G.tube7_4405, undefined, t222395, uint32_t(5)); });
(void)({ const Value t222396 = P15_97095; ({ const Value t222397[] = {({ const Value t222398[] = {TX(11273)}; call(G.half2_4379, undefined, t222398, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t222396, NM(202), SITE(143984), t222397, uint32_t(2)); }); });
(void)({ const Value t222399 = P15_97095; ({ const Value t222400[] = {({ const Value t222401[] = {TX(11274)}; call(G.half2_4379, undefined, t222401, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t222399, NM(202), SITE(143985), t222400, uint32_t(2)); }); });
(void)({ const Value t222402[] = {P15_97095, listed({listed({Value(34.0), Value(102.8), Value(4.2)}), listed({Value(36.4), Value(102.0), Value(4.0)})}), G.GLOVE_4399}; call(G.limb3_4397, undefined, t222402, uint32_t(3)); });
(void)({ const Value t222403[] = {P15_97095, listed({listed({Value(20.0), Value(121.0), Value(6.8)}), listed({Value(32.6), Value(111.0), Value(5.6)}), listed({Value(34.6), Value(104.0), Value(4.0)})})}; call(G.limb3_4397, undefined, t222403, uint32_t(2)); });
(void)({ const Value t222404[] = {P15_97095, listed({listed({Value(11.0), Value(93.0), Value(10.0)}), listed({Value(23.0), Value(87.6), Value(8.8)}), listed({Value(25.0), Value(76.0), Value(7.2)}), listed({Value(22.0), Value(60.0), Value(5.8)}), listed({Value(20.4), Value(51.0), Value(4.8)})})}; call(G.limb3_4397, undefined, t222404, uint32_t(2)); });
(void)({ const Value t222405[] = {P15_97095, listed({listed({Value(20.2), Value(50.0), Value(4.6)}), listed({Value(20.4), Value(43.6), Value(4.6)})}), G.GLOVE_4399}; call(G.limb3_4397, undefined, t222405, uint32_t(3)); });
(void)({ const Value t222406[] = {P15_97095, Value(138.0)}; call(G.hat3_4400, undefined, t222406, uint32_t(2)); });
(void)({ const Value t222407[] = {P15_97095, ({ const Value t222408[] = {TX(11275)}; call(G.half2_4379, undefined, t222408, uint32_t(1)); }), Value(87.0), Value(131.0)}; call(G.back3_4398, undefined, t222407, uint32_t(4)); });
(void)({ const Value t222409 = P15_97095; ({ const Value t222410[] = {({ const Value t222411[] = {TX(11276)}; call(G.shut_4381, undefined, t222411, uint32_t(1)); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t222409, NM(127), SITE(143986), t222410, uint32_t(2)); }); });
(void)({ const Value t222412 = P15_97095; ({ const Value t222413[] = {({ const Value t222414[] = {TX(11276)}; call(G.shut_4381, undefined, t222414, uint32_t(1)); }), Value(0.35), TX(246), Value(0.6)}; invoke(t222412, NM(579), SITE(143987), t222413, uint32_t(4)); }); });
Value e_97096 = ({ const Value t222415[] = {TX(11277)}; call(G.shut_4381, undefined, t222415, uint32_t(1)); });
(void)({ const Value t222416 = P15_97095; ({ const Value t222417[] = {e_97096, TX(2655)}; invoke(t222416, NM(202), SITE(143988), t222417, uint32_t(2)); }); });
(void)({ const Value t222418 = P15_97095; ({ const Value t222419[] = {e_97096, Value(30.0), Value(45.0), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(0.6), TX(246), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.4)})})}; invoke(t222418, NM(266), SITE(143989), t222419, uint32_t(4)); }); });
(void)({ const Value t222420 = P15_97095; ({ const Value t222421[] = {e_97096, Value(0.4), TX(246), Value(0.7)}; invoke(t222420, NM(204), SITE(143990), t222421, uint32_t(4)); }); });
(void)({ const Value t222422 = P15_97095; ({ const Value t222423[] = {({ const Value t222424[] = {Value(17.0), Value(37.4), Value(4.2)}; call(G.ov4_4383, undefined, t222424, uint32_t(3)); }), TX(246)}; invoke(t222422, NM(202), SITE(143991), t222423, uint32_t(2)); }); });
(void)({ const Value t222425 = P15_97095; ({ const Value t222426[] = {({ const Value t222427[] = {Value(17.0), Value(37.4), Value(3.2)}; call(G.ov4_4383, undefined, t222427, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t222425, NM(202), SITE(143992), t222426, uint32_t(2)); }); });
(void)({ const Value t222428 = P15_97095; ({ const Value t222429[] = {({ const Value t222430[] = {Value(17.0), Value(37.4), Value(2.3)}; call(G.ov4_4383, undefined, t222430, uint32_t(3)); }), TX(246)}; invoke(t222428, NM(202), SITE(143993), t222429, uint32_t(2)); }); });
(void)({ const Value t222431 = P15_97095; ({ const Value t222432[] = {({ const Value t222433[] = {TX(11278)}; call(G.half2_4379, undefined, t222433, uint32_t(1)); }), TX(246)}; invoke(t222431, NM(202), SITE(143994), t222432, uint32_t(2)); }); });
(void)({ const Value t222434 = P15_97095; ({ const Value t222435[] = {({ const Value t222436[] = {TX(11279)}; call(G.shut_4381, undefined, t222436, uint32_t(1)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t222434, NM(127), SITE(143995), t222435, uint32_t(2)); }); });
(void)({ const Value t222437 = P15_97095; ({ const Value t222438[] = {({ const Value t222439[] = {TX(11279)}; call(G.shut_4381, undefined, t222439, uint32_t(1)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t222437, NM(579), SITE(143996), t222438, uint32_t(4)); }); });
(void)({ const Value t222440 = P15_97095; ({ const Value t222441[] = {({ const Value t222442[] = {Value(13.6), Value(31.8), Value(2.2)}; call(G.ov4_4383, undefined, t222442, uint32_t(3)); }), TX(2655)}; invoke(t222440, NM(127), SITE(143997), t222441, uint32_t(2)); }); });
(void)({ const Value t222443 = P15_97095; ({ const Value t222444[] = {({ const Value t222445[] = {Value((-11.8)), Value(21.6), Value(1.7), Value(20.0), Value(0.8)}; call(G.box7_4384, undefined, t222445, uint32_t(5)); }), TX(2655)}; invoke(t222443, NM(202), SITE(143998), t222444, uint32_t(2)); }); });
(void)({ const Value t222446[] = {P15_97095, Value(31.65), Value(18.0)}; call(G.tread_4404, undefined, t222446, uint32_t(3)); });
(void)({ const Value t222447 = P15_97095; ({ const Value t222448[] = {({ const Value t222449[] = {TX(11280)}; call(G.half2_4379, undefined, t222449, uint32_t(1)); }), TX(246)}; invoke(t222447, NM(202), SITE(143999), t222448, uint32_t(2)); }); });
(void)({ const Value t222450 = P15_97095; ({ const Value t222451[] = {TX(11281), Value(1.3), TX(246), Value(1.0)}; invoke(t222450, NM(579), SITE(144000), t222451, uint32_t(4)); }); });
(void)({ const Value t222452 = P15_97095; ({ const Value t222453[] = {({ const Value t222454[] = {Value(12.6), Value(81.4), Value(3.3), Value(1.9)}; call(G.ov4_4383, undefined, t222454, uint32_t(4)); }), TX(246)}; invoke(t222452, NM(127), SITE(144001), t222453, uint32_t(2)); }); });
(void)({ const Value t222455 = P15_97095; ({ const Value t222456[] = {TX(1999), ({ const Value t222457[] = {Value(12.8), Value(81.4), Value(2.7), Value(1.4)}; call(G.ov4_4383, undefined, t222457, uint32_t(4)); }), listed({Value(196.0), Value(108.0), Value(36.0)})}; invoke(t222455, NM(287), SITE(144002), t222456, uint32_t(3)); }); });
(void)({ const Value t222458 = P15_97095; ({ const Value t222459[] = {Value(0.0), Value(69.0), Value(20.0), Value(14.0)}; invoke(t222458, NM(670), SITE(144003), t222459, uint32_t(4)); }); });
(void)({ const Value t222460 = P15_97095; ({ const Value t222461[] = {({ const Value t222462[] = {TX(11282)}; call(G.half2_4379, undefined, t222462, uint32_t(1)); }), TX(11117)}; invoke(t222460, NM(202), SITE(144004), t222461, uint32_t(2)); }); });
Value t_97097 = ({ const Value t222463[] = {TX(11283)}; call(G.half2_4379, undefined, t222463, uint32_t(1)); });
(void)({ const Value t222464 = P15_97095; ({ const Value t222465[] = {t_97097}; invoke(t222464, NM(202), SITE(144005), t222465, uint32_t(1)); }); });
(void)({ const Value t222466 = P15_97095; ({ const Value t222467[] = {t_97097, Value(89.6), Value(100.8), listed({listed({Value(0.0), TX(1913), Value(0.8)}), listed({Value(0.5), TX(1913), Value(0.1)}), listed({Value(1.0), TX(293), Value(0.8)})})}; invoke(t222466, NM(266), SITE(144006), t222467, uint32_t(4)); }); });
(void)({ const Value t222468 = P15_97095; ({ const Value t222469[] = {t_97097, Value(0.4), TX(2629), Value(0.7)}; invoke(t222468, NM(204), SITE(144007), t222469, uint32_t(4)); }); });
(void)({ const Value t222470 = P15_97095; ({ const Value t222471[] = {({ const Value t222472[] = {TX(11284)}; call(G.half2_4379, undefined, t222472, uint32_t(1)); }), TX(246)}; invoke(t222470, NM(202), SITE(144008), t222471, uint32_t(2)); }); });
(void)({ const Value t222473 = P15_97095; ({ const Value t222474[] = {TX(47), ({ const Value t222475[] = {TX(11285)}; call(G.shut_4381, undefined, t222475, uint32_t(1)); }), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t222473, NM(287), SITE(144009), t222474, uint32_t(3)); }); });
return undefined;
}
// box11 134645
Value f16525(double x02_97746, double x12_97747, double y02_97748, double y12_97749, Value P15_97741) { Globals& G = *now_; 
return ({ const Value t226776 = P15_97741; ({ const Value t226777[] = {({ const Value t226778[] = {Value(x02_97746), Value(y02_97748), Value((x12_97747 - x02_97746)), Value((y12_97749 - y02_97748)), Value(0.6)}; call(G.rr_4464, undefined, t226778, uint32_t(5)); }), Value(0.35), TX(246), Value(0.8)}; invoke(t226776, NM(204), SITE(145697), t226777, uint32_t(4)); }); });
}
// H6 135995
Value f16582(double k_98120) { 
return glue({TX(264), Value(((-9.6) * k_98120)), TX(1), Value((65.4 + ((k_98120 - 1.0) * 4.0))), TX(2652), Value(((-3.0) * k_98120)), TX(1), Value((66.4 + ((k_98120 - 1.0) * 4.0))), TX(235), Value((3.0 * k_98120)), TX(1), Value((66.4 + ((k_98120 - 1.0) * 4.0))), TX(235), Value((9.6 * k_98120)), TX(1), Value((65.4 + ((k_98120 - 1.0) * 4.0))), TX(2652), Value((10.6 * k_98120)), TX(1), Value(64.6), TX(235), Value((9.8 * k_98120)), TX(12637), Value((8.4 * k_98120)), TX(12638), Value((6.0 * k_98120)), TX(12639), Value((3.0 * k_98120)), TX(1), Value((52.6 - ((k_98120 - 1.0) * 6.0))), TX(2680), Value((50.4 - ((k_98120 - 1.0) * 12.0))), TX(2652), Value(((-3.0) * k_98120)), TX(1), Value((52.6 - ((k_98120 - 1.0) * 6.0))), TX(235), Value(((-6.0) * k_98120)), TX(12639), Value(((-8.4) * k_98120)), TX(12638), Value(((-9.8) * k_98120)), TX(12637), Value(((-10.6) * k_98120)), TX(1), Value(64.6), TX(235), Value(((-9.6) * k_98120)), TX(1), Value((65.4 + ((k_98120 - 1.0) * 4.0))), TX(266)});
}
// function 137607
Value w16632(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_98532 = c.fn->held_()[0];   
(void)({ const Value t231900[] = {P15_98532, G.T55r_4525, Value(162.5), Value(40.0), Value(133.5), Value(92.0)}; call(G.paint2_4386, undefined, t231900, uint32_t(6)); });
(void)({ const Value t231901[] = {P15_98532, ({ const Value t231902[] = {TX(13191)}; call(G.half2_4379, undefined, t231902, uint32_t(1)); }), ({ const Value t231903[] = {TX(13192)}; call(G.half2_4379, undefined, t231903, uint32_t(1)); }), Value(93.0), Value(124.0)}; call(G.pane6_4388, undefined, t231901, uint32_t(5)); });
for (Walk t231904(listed({Value(99.0), Value(105.0), Value(111.0), Value(117.0)})); t231904.next();) { Value y_98534 = t231904.now();
(void)({ const Value t231905 = P15_98532; ({ const Value t231906[] = {({ const Value t231907[] = {glue({TX(9822), add(y_98534, Value(0.4)), TX(235), Value((56.0 - ((num(y_98534) - 95.0) * 0.44))), TX(1), y_98534})}; call(G.arch2_4380, undefined, t231907, uint32_t(1)); }), Value(0.2), TX(2656), Value(0.3)}; invoke(t231905, NM(204), SITE(147676), t231906, uint32_t(4)); }); });
}
(void)({ const Value t231908 = P15_98532; ({ const Value t231909[] = {({ const Value t231910[] = {TX(13193)}; call(G.half2_4379, undefined, t231910, uint32_t(1)); }), Value(0.45), TX(2629), Value(0.6)}; invoke(t231908, NM(204), SITE(147677), t231909, uint32_t(4)); }); });
(void)({ const Value t231911 = P15_98532; ({ const Value t231912[] = {({ const Value t231913[] = {TX(13194)}; call(G.run4_4382, undefined, t231913, uint32_t(1)); }), Value(1.1), TX(246), Value(0.95)}; invoke(t231911, NM(204), SITE(147678), t231912, uint32_t(4)); }); });
(void)({ const Value t231914 = P15_98532; ({ const Value t231915[] = {({ const Value t231916[] = {Value(4.0), Value(92.4), Value(1.6), Value(1.2)}; call(G.ov4_4383, undefined, t231916, uint32_t(4)); }), TX(246)}; invoke(t231914, NM(202), SITE(147679), t231915, uint32_t(2)); }); });
(void)({ const Value t231917 = P15_98532; ({ const Value t231918[] = {({ const Value t231919[] = {TX(13195)}; call(G.half2_4379, undefined, t231919, uint32_t(1)); }), Value(84.0), Value(93.0), listed({listed({Value(0.0), TX(293), Value(0.0)}), listed({Value(0.5), TX(293), Value(0.26)}), listed({Value(1.0), TX(293), Value(0.55)})})}; invoke(t231917, NM(266), SITE(147680), t231918, uint32_t(4)); }); });
(void)({ const Value t231920 = P15_98532; ({ const Value t231921[] = {({ const Value t231922[] = {TX(13196)}; call(G.half2_4379, undefined, t231922, uint32_t(1)); }), Value(79.0), Value(86.0), listed({listed({Value(0.0), TX(371), Value(0.26)}), listed({Value(1.0), TX(371), Value(0.0)})})}; invoke(t231920, NM(266), SITE(147681), t231921, uint32_t(4)); }); });
(void)({ const Value t231923 = P15_98532; ({ const Value t231924[] = {({ const Value t231925[] = {Value(0.0), Value(86.8), Value(1.3)}; call(G.ov4_4383, undefined, t231925, uint32_t(3)); }), TX(246), Value(0.8)}; invoke(t231923, NM(202), SITE(147682), t231924, uint32_t(3)); }); });
(void)({ const Value t231926 = P15_98532; ({ const Value t231927[] = {({ const Value t231928[] = {TX(13197)}; call(G.run4_4382, undefined, t231928, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.55)}; invoke(t231926, NM(579), SITE(147683), t231927, uint32_t(4)); }); });
return undefined;
}
// bonnet 138058
Value w16650(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98616 = c[0]; 
Value d_98617 = ({ const Value t232764[] = {TX(13349)}; call(G.shut_4381, undefined, t232764, uint32_t(1)); });
(void)({ const Value t232765 = P15_98616; ({ const Value t232766[] = {d_98617}; invoke(t232765, NM(202), SITE(147970), t232766, uint32_t(1)); }); });
(void)({ const Value t232767 = P15_98616; ({ const Value t232768[] = {d_98617, Value((-36.0)), Value((-20.6)), listed({listed({Value(0.0), TX(371), Value(0.5)}), listed({Value(0.55), TX(293), Value(0.06)}), listed({Value(1.0), TX(293), Value(0.55)})})}; invoke(t232767, NM(266), SITE(147971), t232768, uint32_t(4)); }); });
(void)({ const Value t232769 = P15_98616; ({ const Value t232770[] = {({ const Value t232771[] = {TX(13350)}; call(G.run4_4382, undefined, t232771, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.6)}; invoke(t232769, NM(204), SITE(147972), t232770, uint32_t(4)); }); });
(void)({ const Value t232772 = P15_98616; ({ const Value t232773[] = {({ const Value t232774[] = {TX(13351)}; call(G.run4_4382, undefined, t232774, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.6)}; invoke(t232772, NM(204), SITE(147973), t232773, uint32_t(4)); }); });
for (Walk t232775(listed({Value(6.0), Value(42.0)})); t232775.next();) { Value x_98618 = t232775.now();
{
(void)({ const Value t232776 = P15_98616; ({ const Value t232777[] = {({ const Value t232778[] = {glue({Value((num(x_98618) - 4.0)), TX(13352), add(x_98618, Value(4.0)), TX(13352), add(x_98618, Value(1.0)), TX(13353), x_98618, TX(13354), Value((num(x_98618) - 1.0)), TX(13355)})}; call(G.shut_4381, undefined, t232778, uint32_t(1)); }), TX(246), Value(0.85)}; invoke(t232776, NM(202), SITE(147974), t232777, uint32_t(3)); }); });
}
}
return undefined;
}
// at0 139515
Value f16749(Value l_99218, Value X_99211, Value L5_99210) { 
return ({ const Value t235496 = l_99218; ({ const Value t235497[] = {Value(function(w16750, "", 1, {X_99211, L5_99210}, 2))}; invoke(t235496, NM(16), SITE(148817), t235497, uint32_t(1)); }); });
}
// draw 139544
Value w16753(const Call& c) { Globals& G = *now_; (void)c;     Value P15_99233 = c[0]; Value L5_99234 = c[1]; Value X_99235 = c[2]; 
const Value t235512 = listOf(({ const Value t235511[] = {P15_99233, L5_99234, X_99235, made(SHAPE(2286), {Value(0.8), Value(0.5), Value(12.0), Value(14.0), Value(5.0)})}; call(G.gap2_4553, undefined, t235511, uint32_t(4)); })); Value x_99236 = element(t235512, 0.0); Value y_99237 = element(t235512, 1.0);
(void)({ const Value t235513[] = {P15_99233, ({ const Value t235514[] = {Value((num(x_99236) * 0.62)), Value(0.0), Value((num(x_99236) * 0.5)), Value((num(y_99237) - 3.0)), Value(3.0)}; call(G.between4_4564, undefined, t235514, uint32_t(5)); }), Value(0.0), y_99237, Value(0.08)}; call(G.raise_4556, undefined, t235513, uint32_t(5)); });
(void)({ const Value t235515[] = {P15_99233, ({ const Value t235516[] = {Value((num(x_99236) * 0.62)), Value(0.0), Value((num(x_99236) * 0.5)), Value((num(y_99237) - 3.0)), Value(3.0)}; call(G.two8_4562, undefined, t235516, uint32_t(5)); }), Value(0.24), Value(1.6)}; call(G.fold_4555, undefined, t235515, uint32_t(4)); });
Value q2_99238 = ({ const Value t235517[] = {Value((num(L5_99234) - 28.0))}; call(X_99235, undefined, t235517, uint32_t(1)); });
(void)({ const Value t235518[] = {P15_99233, Value((num(q2_99238) * 0.84)), Value((num(q2_99238) * 0.76)), Value(0.0), add(L5_99234, Value(20.0)), Value(4.0), Value(24.0), made(SHAPE(2282), {Value(3.0)})}; call(G.wing2_4551, undefined, t235518, uint32_t(8)); });
(void)({ const Value t235519[] = {P15_99233, Value((num(q2_99238) * 0.54)), Value((num(q2_99238) * 0.86)), Value((num(L5_99234) - 44.0)), Value((num(L5_99234) - 13.0))}; call(G.lid4_4560, undefined, t235519, uint32_t(5)); });
return undefined;
}
// box 139750
Value w16798(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_99415 = c[0]; Value x12_99416 = c[1]; Value y02_99417 = c[2]; Value y12_99418 = c[3]; Value z0_99419 = c[4]; Value z1_99420 = c[5]; Value col_99421 = c[6]; 

(void)({ const Value t235864 = self; ({ const Value t235865[] = {listed({f16799(z0_99419, x02_99415, y02_99417, x12_99416, y12_99418), f16799(z1_99420, x02_99415, y02_99417, x12_99416, y12_99418)}), col_99421}; invoke(t235864, NM(3493), SITE(148924), t235865, uint32_t(2)); }); });
return undefined;
}
// function 140919
Value w16954(const Call& c) { (void)c;     Value e_100052 = c[0]; 
return Value(equal(({ Value t237306; t237306 = ({ const Value t237308 = ({ const Value t237307 = e_100052; if (t237307.none()) goto L237305; get(t237307, NM(265), SITE(150237)); }); if (t237308.none()) goto L237305; get(t237308, NM(57), SITE(150238)); }); L237305: t237306; }), TX(8938)));
}
// h4 142660
double f17066(double q3_100891, Box* i_100880, Value seed2_100874) { 
double s2_100892 = (std::sin(({ double t239517 = ((num(add(i_100880->v, Value(1.0))) * 12.99) + (q3_100891 * 78.23)); (t239517 + (num(seed2_100874) * 3.7)); })) * 43758.5);
return (s2_100892 - std::floor(s2_100892));
}
// before 143100
Value w17084(const Call& c) { (void)c;     Value q2_100999 = c[0]; 
return ({ Obj* t239737 = object(14); copyInto(t239737, q2_100999); t239737->put(NM(476), ({ 0.0; undefined; })); t239737->put(NM(350), Value(14.0)); t239737->put(NM(371), Value(0.0)); t239737->put(NM(207), Value(1.0)); t239737->put(NM(393), Value(0.1)); t239737->put(NM(134), Value(0.0)); t239737->put(NM(529), Value(0.0)); t239737->put(NM(210), Value(0.0)); t239737->put(NM(471), Value(0.0)); t239737->put(NM(351), Value(0.0)); t239737->put(NM(358), Value(0.0)); t239737->put(NM(205), Value(900.0)); t239737->put(NM(280), Value(0.0)); Value{t239737}; });
}
// function 143446
Value w17128(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_101160 = c.fn->held_()[0]; const Value back6_101172 = c.fn->held_()[1];  Value q2_101245 = c[0]; 
return Value(({ Value t240873 = ({ Value t240872 = get(q2_101245, NM(78), SITE(153325)); add(t240872, Value(G.PIECE_4115)); }); less(t240873, Value(((num(s2_101160) - num(back6_101172)) - 4.0)), 1); }));
}
// lights 143852
Value w17175(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near14_101410 = c[0]; Value K2_101411 = c[1]; Value L5_101412 = c[2]; Value s2_101413 = c[3]; Value time_101414 = c[4]; 
Value dark5_101415 = get(L5_101412, NM(224), SITE(153718)); Value T6_101416 = get(self, NM(1443), SITE(153719)); Value h__101417 = get(get(self, NM(1157), SITE(153720)), NM(151), SITE(153721)); double moths_101418 = ((((((!truthy(get(self, NM(351), SITE(153726))) && less(dark5_101415, Value(0.5), 1)) && !truthy(get(h__101417, NM(491), SITE(153727)))) && !truthy(get(h__101417, NM(279), SITE(153728)))) && less(({ const Value t241285 = get(h__101417, NM(134), SITE(153729)); truthy(t241285) ? t241285 : Value(0.0); }), Value(0.05), 0)) && less(get(get(self, NM(1157), SITE(153730)), NM(358), SITE(153731)), Value(0.1), 0)) ? ({ Value t241284 = ({ const Value t241277[] = {({ const Value t241278 = get(h__101417, NM(135), SITE(153722)); !t241278.none() ? t241278 : Value(0.0); }), Value(13.0), Value(19.0)}; call(G.ease_263, undefined, t241277, uint32_t(3)); }); (num(t241284) * (1.0 - num(({ const Value t241279[] = {({ const Value t241283 = ({ Value t241281; t241281 = ({ const Value t241282 = get(get(self, NM(4), SITE(153723)), NM(454), SITE(153724)); if (t241282.none()) goto L241280; get(t241282, NM(1350), SITE(153725)); }); L241280: t241281; }); !t241283.none() ? t241283 : Value(9.0); }), Value(5.0), Value(9.0)}; call(G.ease_263, undefined, t241279, uint32_t(3)); })))); }) : 0.0);
for (Walk t241286(near14_101410); t241286.next();) { Value q2_101419 = t241286.now();
{
Value O2_101420 = listed({get(q2_101419, NM(7), SITE(153732)), get(q2_101419, NM(8), SITE(153733)), get(q2_101419, NM(139), SITE(153734))});
Value Q0_101422 = null;
for (Walk t241287(get(q2_101419, NM(288), SITE(153735))); t241287.next();) { Value l_101424 = t241287.now();
{
Value on13_101425 = (truthy(get(l_101424, NM(1807), SITE(153736))) ? Value(1.0) : ({ const Value t241288[] = {dark5_101415, Value(0.25), Value(0.6)}; call(G.ease_263, undefined, t241288, uint32_t(3)); }));
if (less(on13_101425, Value(0.02), 0)) {
continue;
}
(void)({ const Value t241289 = self; ({ const Value t241290[] = {f17176(get(l_101424, NM(254), SITE(153737)), O2_101420), get(l_101424, NM(158), SITE(153738)), get(l_101424, NM(160), SITE(153739)), Value((num(get(l_101424, NM(126), SITE(153740))) * num(on13_101425)))}; invoke(t241289, NM(289), SITE(153741), t241290, uint32_t(4)); }); });
if (truthy(get(self, NM(1003), SITE(153742)))) {
(void)({ const Value t241291 = self; ({ const Value t241292[] = {f17176(get(l_101424, NM(254), SITE(153743)), O2_101420), Value(Jmin(0.34, (num(get(l_101424, NM(158), SITE(153744))) * 0.3))), get(l_101424, NM(160), SITE(153745)), Value(((num(get(l_101424, NM(126), SITE(153746))) * num(on13_101425)) * 0.75)), get(self, NM(1003), SITE(153747))}; invoke(t241291, NM(1566), SITE(153748), t241292, uint32_t(5)); }); });
}
if (truthy(({ const Value t241293 = get(l_101424, NM(1438), SITE(153749)); !truthy(t241293) ? t241293 : Value((moths_101418 > 0.1)); }))) {
(void)({ const Value t241294 = self; ({ const Value t241295[] = {f17176(get(l_101424, NM(254), SITE(153750)), O2_101420), Value(moths_101418), time_101414, get(l_101424, NM(160), SITE(153751)), on13_101425}; invoke(t241294, NM(3606), SITE(153752), t241295, uint32_t(5)); }); });
}
if (truthy(get(l_101424, NM(1438), SITE(153753)))) {
{
Value S37_101426 = ({ Value t241296 = Q0_101422; if (!truthy(t241296)) { t241296 = ({ const Value t241297 = T6_101416; ({ const Value t241298[] = {get(q2_101419, NM(78), SITE(153754)), Value(object())}; invoke(t241297, NM(54), SITE(153755), t241298, uint32_t(2)); }); }); Q0_101422 = t241296; } t241296; }); Value sl_101427 = ({ const Value t241300 = l_101424; Value t241299 = get(t241300, NM(605), SITE(153756)); if (!truthy(t241299)) { t241299 = ({ const Value t241301 = Value(function(w17177, "", 0, {l_101424, S37_101426, T6_101416, q2_101419}, 2)); call(t241301, undefined, nullptr, uint32_t(0)); }); set(t241300, NM(605), t241299, SITE(153757)); } t241299; }); Value y_101428 = f17176(get(l_101424, NM(1438), SITE(153758)), O2_101420);
(void)({ const Value t241302 = y_101428; const Value t241303 = Value(1.0); const Value t241304 = element(t241302, t241303); const Value t241305 = add(t241304, Value(0.05)); put(t241302, t241303, t241305); t241305; });
(void)({ const Value t241306 = self; ({ const Value t241307[] = {y_101428, Value((truthy(get(l_101424, NM(3199), SITE(153759))) ? 4.6 : 9.0)), get(l_101424, NM(160), SITE(153760)), Value((num(({ const Value t241308 = get(l_101424, NM(3199), SITE(153761)); !t241308.none() ? t241308 : Value(0.34); })) * num(on13_101425))), sl_101427}; invoke(t241306, NM(1005), SITE(153762), t241307, uint32_t(5)); }); });
if (truthy(get(l_101424, NM(296), SITE(153763)))) {
(void)({ const Value t241309 = self; ({ const Value t241310[] = {f17176(get(l_101424, NM(254), SITE(153764)), O2_101420), y_101428, get(l_101424, NM(160), SITE(153765)), on13_101425}; invoke(t241309, NM(583), SITE(153766), t241310, uint32_t(4)); }); });
}
}
}
}
}
for (Walk t241311(get(q2_101419, NM(1050), SITE(153767))); t241311.next();) { Value p_101432 = t241311.now();
if ((less(get(K2_101411, NM(1391), SITE(153768)), Value(0.1), 1) && less(dark5_101415, Value(0.2), 1))) {
{
Value e_101433 = f17176(get(p_101432, NM(254), SITE(153769)), O2_101420); double d_101434 = ({ double t241314 = ({ Value t241312 = element(e_101433, 0.0); (num(t241312) - num(element(get(self, NM(633), SITE(153770)), 0.0))); }); Jhypot(t241314, ({ Value t241313 = element(e_101433, 2.0); (num(t241313) - num(element(get(self, NM(633), SITE(153771)), 2.0))); })); });
if (((d_101434 > 8.0) && (d_101434 < 260.0))) {
{
double a2_101435 = ({ double t241317 = ({ double t241315 = (0.9 * num(dark5_101415)); (t241315 * num(get(K2_101411, NM(1391), SITE(153772)))); }); (t241317 * (1.0 - num(({ const Value t241316[] = {Value(d_101434), Value(120.0), Value(260.0)}; call(G.ease_263, undefined, t241316, uint32_t(3)); })))); });
(void)({ const Value t241318 = self; ({ const Value t241319[] = {e_101433, add(({ const Value t241320 = get(p_101432, NM(158), SITE(153773)); truthy(t241320) ? t241320 : Value(0.16); }), Value((d_101434 * 0.0028))), ({ const Value t241321 = get(p_101432, NM(160), SITE(153774)); truthy(t241321) ? t241321 : G.CLEAR4_4752; }), Value(a2_101435)}; invoke(t241318, NM(1005), SITE(153775), t241319, uint32_t(4)); }); });
if (truthy(get(self, NM(1003), SITE(153776)))) {
(void)({ const Value t241322 = self; ({ const Value t241323[] = {e_101433, Value((0.05 + (d_101434 * 0.0008))), ({ const Value t241324 = get(p_101432, NM(160), SITE(153777)); truthy(t241324) ? t241324 : G.CLEAR4_4752; }), Value((a2_101435 * 0.6)), get(self, NM(1003), SITE(153778))}; invoke(t241322, NM(1566), SITE(153779), t241323, uint32_t(5)); }); });
}
}
}
}
}
}
for (Walk t241325(({ const Value t241326 = get(q2_101419, NM(3433), SITE(153780)); truthy(t241326) ? t241326 : Value(array()); })); t241325.next();) { Value m3_101436 = t241325.now();
{
Value n3_101437 = ({ const Value t241332 = ({ Value t241328; t241328 = ({ const Value t241329 = get(self, NM(4), SITE(153781)); const Value t241330 = get(t241329, NM(1755), SITE(153782)); if (t241330.none()) goto L241327; ({ const Value t241331[] = {get(m3_101436, NM(78), SITE(153783))}; call(t241330, t241329, t241331, uint32_t(1)); }); }); L241327: t241328; }); !t241332.none() ? t241332 : Value(0.0); });
(void)({ const Value t241333 = self; ({ const Value t241334[] = {f17176(element(get(m3_101436, NM(254), SITE(153784)), n3_101437), O2_101420), Value(0.55), ({ Value t241335 = listed({listed({Value(1.0), Value(0.22), Value(0.16)}), listed({Value(1.0), Value(0.7), Value(0.2)}), listed({Value(0.25), Value(1.0), Value(0.55)})}); element(t241335, (equal(n3_101437, Value(2.0)) ? 0.0 : (equal(n3_101437, Value(1.0)) ? 1.0 : 2.0))); }), Value(0.95)}; invoke(t241333, NM(289), SITE(153785), t241334, uint32_t(4)); }); });
}
}
}
}
(void)({ s2_101413; undefined; });
(void)({ time_101414; undefined; });
return undefined;
}
// door 144927
Value w17284(const Call& c) { (void)c;     Value D10_102062 = c[0]; 
(void)({ const Value t242937 = D10_102062; ({ const Value t242938[] = {TX(13890), Value(0.4), TX(246), Value(0.8)}; invoke(t242937, NM(204), SITE(154717), t242938, uint32_t(4)); }); });
{ double b_102063 = 3.0;
for (; (b_102063 < 60.0); (void)(b_102063 = (b_102063 + 6.0))) {
(void)({ const Value t242940 = D10_102062; ({ const Value t242941[] = {({ const Value t242942 = D10_102062; ({ const Value t242943[] = {Value(b_102063), Value(1.7), Value(0.5)}; invoke(t242942, NM(15), SITE(154718), t242943, uint32_t(3)); }); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t242940, NM(202), SITE(154719), t242941, uint32_t(2)); }); });
} }
(void)({ const Value t242944 = D10_102062; ({ const Value t242945[] = {({ const Value t242946 = D10_102062; ({ const Value t242947[] = {Value(8.0), Value(7.0), Value(17.0), Value(11.0), Value(1.0)}; invoke(t242946, NM(113), SITE(154720), t242947, uint32_t(5)); }); }), TX(246)}; invoke(t242944, NM(202), SITE(154721), t242945, uint32_t(2)); }); });
(void)({ const Value t242948 = D10_102062; ({ const Value t242949[] = {TX(13891), Value(1.2), TX(46), Value(0.9), Value(2.0)}; invoke(t242948, NM(204), SITE(154722), t242949, uint32_t(5)); }); });
(void)({ const Value t242950 = D10_102062; ({ const Value t242951[] = {TX(13892), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.7)}; invoke(t242950, NM(48), SITE(154723), t242951, uint32_t(4)); }); });
{ double i_102064 = 0.0;
for (; (i_102064 < 9.0); (i_102064 = (i_102064 + 1.0))) {
(void)({ const Value t242953 = D10_102062; ({ const Value t242954[] = {listed({listed({Value((8.0 + (i_102064 * 6.0))), Value(14.0)}), listed({Value((2.0 + (i_102064 * 6.0))), Value(58.0)})}), Value(0.5), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.4)}; invoke(t242953, NM(204), SITE(154724), t242954, uint32_t(4)); }); });
} }
return undefined;
}
// Wreck 146654
Value w17415(const Call& c) { Globals& G = *now_; (void)c;      
return G.Wreck_4931;
}
// pickup 147148
Value w17468(const Call& c) { Globals& G = *now_; (void)c;     Value o_102792 = c[0]; Value u_102793 = c[1]; Value d_102794 = c[2]; 
double s2_102795 = std::sin((num(({ const Value t245386[] = {Value((num(u_102793) / num(d_102794)))}; call(G.clamp19_4848, undefined, t245386, uint32_t(1)); })) * M_PI));
(void)({ const Value t245387[] = {o_102792, Value((G.STAND2_4867 - (0.36 * s2_102795))), Value((52.0 * s2_102795)), Value((20.0 * s2_102795)), TX(2249), TX(2249)}; call(G.pose3_4883, undefined, t245387, uint32_t(6)); });
(void)({ const Value t245389 = ({ const Value t245388[] = {Value(0.05), Value(0.3), Value(s2_102795)}; call(G.mix13_4849, undefined, t245388, uint32_t(3)); }); put(o_102792, Value(9.0), t245389); t245389; });
(void)({ const Value t245391 = ({ const Value t245390[] = {Value(0.03), Value(0.36), Value(s2_102795)}; call(G.mix13_4849, undefined, t245390, uint32_t(3)); }); put(o_102792, Value(11.0), t245391); t245391; });
return undefined;
}
// camera 148512
Value w17556(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103292 = c[0]; Value dt_103293 = c[1]; 
Value c2_103294 = get(self, NM(1455), SITE(157834)); Value g_103295 = get(self, NM(3379), SITE(157835)); Value k_103296 = get(self, NM(57), SITE(157836)); bool big4_103297 = (equal(k_103296, TX(669)) || equal(k_103296, TX(144))); bool small11_103298 = (equal(k_103296, TX(675)) || equal(k_103296, TX(4162))); Value d_103299 = get(self, NM(267), SITE(157837)); Value v_103300 = get(self, NM(188), SITE(157838)); Value ph_103301 = ({ const Value t247320 = get(t_103292, NM(1865), SITE(157839)); truthy(t247320) ? t247320 : Value(0.0); }); double m3_103302 = (truthy(({ const Value t247322 = get(self, NM(1424), SITE(157843)); !truthy(t247322) ? t247322 : Value(!truthy(get(get(self, NM(1424), SITE(157844)), NM(1033), SITE(157845)))); })) ? ({ Value t247321 = get(get(self, NM(1424), SITE(157840)), NM(7), SITE(157841)); (num(t247321) - num(get(self, NM(752), SITE(157842)))); }) : 0.0);
Value zoom_103303 = Value(1.0); Value off3_103304 = Value(0.0); Value at18_103305 = Value(0.36); double fast_103306 = 2.6;
if (less(get(self, NM(465), SITE(157846)), Value(1.0), 1)) {
{
if (truthy(({ const Value t247324 = ({ const Value t247323 = get(self, NM(76), SITE(157847)); !truthy(t247323) ? t247323 : Value(less(ph_103301, Value(2.0), 0)); }); !truthy(t247324) ? t247324 : Value(less(get(self, NM(752), SITE(157848)), Value(3.0), 0)); }))) {
{
(void)(zoom_103303 = Value((big4_103297 ? 1.0 : (small11_103298 ? 1.8 : 1.35))));
(void)(at18_103305 = Value(0.6));
}
} else {
if ((equal(ph_103301, Value(2.0)) && less(get(self, NM(752), SITE(157849)), Value(14.0), 0))) {
{
Value f4_103308 = ({ const Value t247325[] = {Value((num(get(self, NM(752), SITE(157850))) / 14.0))}; call(G.clamp19_4848, undefined, t247325, uint32_t(1)); });
(void)(zoom_103303 = ({ const Value t247326[] = {Value((small11_103298 ? 1.8 : 1.35)), Value(1.0), f4_103308}; call(G.mix13_4849, undefined, t247326, uint32_t(3)); }));
(void)(at18_103305 = ({ const Value t247327[] = {Value(0.5), Value(0.36), f4_103308}; call(G.mix13_4849, undefined, t247327, uint32_t(3)); }));
(void)(fast_103306 = 4.0);
}
} else {
if (truthy(({ const Value t247329 = ({ const Value t247328 = get(self, NM(1882), SITE(157851)); !truthy(t247328) ? t247328 : Value(!truthy(get(get(self, NM(1882), SITE(157852)), NM(2287), SITE(157853)))); }); !truthy(t247329) ? t247329 : Value(less(v_103300, Value(3.0), 1)); }))) {
(void)(at18_103305 = Value(0.52));
} else {
if (truthy(({ const Value t247331 = get(self, NM(2154), SITE(157854)); !truthy(t247331) ? t247331 : ({ const double t247330 = m3_103302; truthy(t247330) ? Value(t247330) : Value(less(get(get(self, NM(2154), SITE(157855)), NM(153), SITE(157856)), Value(9.0), 0)); }); }))) {
{
(void)(zoom_103303 = Value((big4_103297 ? 1.4 : 1.75)));
(void)(at18_103305 = Value(0.56));
(void)(off3_103304 = (truthy(m3_103302) ? ({ const Value t247332[] = {({ const Value t247333[] = {Value((num(d_103299) - 1.2)), Value(m3_103302), Value(0.55)}; call(G.mix13_4849, undefined, t247333, uint32_t(3)); }), Value((num(d_103299) - 14.0)), d_103299}; call(G.clamp19_4848, undefined, t247332, uint32_t(3)); }) : Value((num(d_103299) - 0.6))));
(void)(fast_103306 = (less(get(get(self, NM(2154), SITE(157857)), NM(153), SITE(157858)), Value(1.0), 0) ? 7.0 : 2.2));
if ((m3_103302 < (num(d_103299) - 14.0))) {
(void)(zoom_103303 = Value(1.0));
}
if ((equal(k_103296, TX(675)) && less(get(get(self, NM(2154), SITE(157859)), NM(153), SITE(157860)), Value(4.0), 0))) {
(void)(off3_103304 = Value((num(d_103299) - 0.3)));
}
}
} else {
if (truthy(m3_103302)) {
{
(void)(zoom_103303 = Value(((m3_103302 < (-14.0)) ? 1.0 : (big4_103297 ? 1.4 : 1.75))));
(void)(off3_103304 = ({ const Value t247334[] = {({ const Value t247335[] = {Value((({ Value t247336 = get(g_103295, NM(703), SITE(157861)); (num(t247336) - num(get(g_103295, NM(752), SITE(157862)))); }) / 2.0)), Value(m3_103302), Value(0.55)}; call(G.mix13_4849, undefined, t247335, uint32_t(3)); }), Value((-12.0)), Value(0.0)}; call(G.clamp19_4848, undefined, t247334, uint32_t(3)); }));
(void)(at18_103305 = Value(0.5));
}
} else {
if (truthy(get(self, NM(714), SITE(157863)))) {
{
(void)(zoom_103303 = Value((big4_103297 ? 1.4 : 1.7)));
(void)(off3_103304 = Value((({ Value t247337 = get(g_103295, NM(703), SITE(157864)); (num(t247337) - num(get(g_103295, NM(752), SITE(157865)))); }) / 2.0)));
(void)(at18_103305 = Value(0.5));
}
} else {
if (truthy(({ const Value t247338 = get(self, NM(2215), SITE(157866)); !truthy(t247338) ? t247338 : Value(less(get(get(self, NM(2215), SITE(157867)), NM(153), SITE(157868)), Value(40.0), 0)); }))) {
{
(void)(zoom_103303 = Value(1.0));
(void)(off3_103304 = ({ double t247340 = ({ Value t247339 = get(g_103295, NM(703), SITE(157869)); (num(t247339) - num(get(g_103295, NM(752), SITE(157870)))); }); add(Value(t247340), get(get(self, NM(2215), SITE(157871)), NM(1558), SITE(157872))); }));
(void)(at18_103305 = Value(0.5));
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
double f3_103307 = (1.0 - std::exp(({ double t247341 = (-num(dt_103293)); (t247341 * fast_103306); })));
(void)({ const Value t247343 = ({ const Value t247342[] = {get(c2_103294, NM(1452), SITE(157873)), zoom_103303, Value(f3_103307)}; call(G.mix13_4849, undefined, t247342, uint32_t(3)); }); set(c2_103294, NM(1452), t247343, SITE(157874)); t247343; });
(void)({ const Value t247345 = ({ const Value t247344[] = {get(c2_103294, NM(54), SITE(157875)), at18_103305, Value(f3_103307)}; call(G.mix13_4849, undefined, t247344, uint32_t(3)); }); set(c2_103294, NM(54), t247345, SITE(157876)); t247345; });
(void)({ const Value t247347 = ({ const Value t247346[] = {get(c2_103294, NM(742), SITE(157877)), off3_103304, Value(f3_103307)}; call(G.mix13_4849, undefined, t247346, uint32_t(3)); }); set(c2_103294, NM(742), t247347, SITE(157878)); t247347; });
(void)({ const Value t247349 = ({ Value t247348 = get(self, NM(752), SITE(157879)); add(t247348, get(c2_103294, NM(742), SITE(157880))); }); set(c2_103294, NM(3662), t247349, SITE(157881)); t247349; });
(void)({ const double t247350 = Jmax(num(add(get(g_103295, NM(471), SITE(157882)), Value(0.5))), 2.2); set(c2_103294, NM(589), Value(t247350), SITE(157883)); t247350; });
return undefined;
}
// clamp21 150239
Value w17657(const Call& c) { (void)c;     Value x_104232 = c[0]; Value t249666 = c[1]; if (t249666.undef()) t249666 = Value(0.0); Value a2_104233 = t249666; Value t249667 = c[2]; if (t249667.undef()) t249667 = Value(1.0); Value b_104234 = t249667; 
return (less(x_104232, a2_104233, 0) ? a2_104233 : (less(x_104232, b_104234, 1) ? b_104234 : x_104232));
}
// function 152797
Value w17926(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_105140 = c[0]; 
return ({ const Value t252908 = get(v_105140, NM(229), SITE(163365)); !truthy(t252908) ? t252908 : Value((({ Value t252907 = get(self, NM(153), SITE(163366)); (num(t252907) - num(get(v_105140, NM(131), SITE(163367)))); }) < 1.6)); });
}
// ctxOk 153203
Value w17984(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(({ Value t253654; t253654 = ({ const Value t253655 = get(self, NM(203), SITE(164084)); if (t253655.none()) goto L253653; get(t253655, NM(2164), SITE(164085)); }); L253653: t253654; })) && !equal(get(get(get(self, NM(203), SITE(164086)), NM(2164), SITE(164087)), NM(559), SITE(164088)), TX(4826))));
}
// function 153453
Value w18017(const Call& c) { (void)c;     Value e_105427 = c[0]; 
return Value(({ double t254046 = (({ double t254045 = ({ Value t254042 = ({ const Value t254038 = e_105427; ({ const Value t254039[] = {TX(1996), TX(666)}; invoke(t254038, NM(54), SITE(164455), t254039, uint32_t(2)); }); }); (num(t254042) * num(({ const Value t254040 = e_105427; ({ const Value t254041[] = {Value((-2.0)), Value(4.0)}; invoke(t254040, NM(405), SITE(164456), t254041, uint32_t(2)); }); }))); }); (t254045 * num(({ const Value t254043 = e_105427; ({ const Value t254044[] = {Value(18.0), Value(128.0)}; invoke(t254043, NM(438), SITE(164457), t254044, uint32_t(2)); }); }))); }) * 0.9); (t254046 * double(less(get(e_105427, NM(203), SITE(164458)), Value(1700.0), 0))); }));
}
// function 153521
Value w18081(const Call& c) { Globals& G = *now_; (void)c;     Value e_105491 = c[0]; 
return Value(({ double t254553 = ({ Value t254550 = ({ const Value t254547[] = {e_105491, TX(14456), TX(2044), TX(14457)}; call(G.at15_5054, undefined, t254547, uint32_t(4)); }); (num(t254550) * num(({ const Value t254548 = e_105491; ({ const Value t254549[] = {Value((-2.0)), Value(3.0)}; invoke(t254548, NM(405), SITE(164703), t254549, uint32_t(2)); }); }))); }); (t254553 * num((equal(get(e_105491, NM(404), SITE(164705)), TX(14457)) ? Value(0.7) : ({ const Value t254551 = e_105491; ({ const Value t254552[] = {Value(275.0), Value(105.0)}; invoke(t254551, NM(438), SITE(164704), t254552, uint32_t(2)); }); })))); }));
}
// function 153531
Value w18091(const Call& c) { Globals& G = *now_; (void)c;     Value e_105501 = c[0]; 
return Value((({ double t254610 = ({ Value t254607 = ({ Value t254604 = ({ const Value t254602[] = {e_105501, TX(2044), TX(14456), TX(8389), TX(14458)}; call(G.at15_5054, undefined, t254602, uint32_t(5)); }); add(t254604, Value((0.5 * num(({ const Value t254603[] = {e_105501, TX(14457), TX(61)}; call(G.at15_5054, undefined, t254603, uint32_t(3)); }))))); }); (num(t254607) * num(({ const Value t254605 = e_105501; ({ const Value t254606[] = {Value((-1.0)), Value(4.0)}; invoke(t254605, NM(405), SITE(164729), t254606, uint32_t(2)); }); }))); }); (t254610 * num(({ const Value t254608 = e_105501; ({ const Value t254609[] = {Value(235.0), Value(95.0)}; invoke(t254608, NM(438), SITE(164730), t254609, uint32_t(2)); }); }))); }) * 0.8));
}
// function 153546
Value w18104(const Call& c) { Globals& G = *now_; (void)c;     Value e_105514 = c[0]; 
return Value((({ Value t254679 = ({ const Value t254676[] = {e_105514, TX(14462), TX(2044), TX(14463), TX(14464), TX(8582)}; call(G.at15_5054, undefined, t254676, uint32_t(6)); }); (num(t254679) * num(({ Value t254678 = ({ double t254677 = (0.7 * num(get(e_105514, NM(293), SITE(164767)))); add(Value(t254677), get(e_105514, NM(732), SITE(164768))); }); add(t254678, Value((0.5 * num(get(e_105514, NM(352), SITE(164769)))))); }))); }) * 0.9));
}
// function 153556
Value w18114(const Call& c) { Globals& G = *now_; (void)c;     Value e_105524 = c[0]; 
return Value((({ Value t254741 = ({ const Value t254738[] = {e_105524, TX(8583), TX(14465), TX(7982), TX(187), TX(14466), TX(6898)}; call(G.at15_5054, undefined, t254738, uint32_t(7)); }); (num(t254741) * num(({ const Value t254739 = e_105524; ({ const Value t254740[] = {Value((-1.0)), Value(4.0)}; invoke(t254739, NM(405), SITE(164799), t254740, uint32_t(2)); }); }))); }) * 0.8));
}
// function 153763
Value w18257(const Call& c) { (void)c;     Value e_105675 = c[0]; 
return Value((({ double t255633 = ({ bool t255630 = less(get(e_105675, NM(203), SITE(165204)), Value(1700.0), 1); (double(t255630) * num(({ const Value t255628 = e_105675; ({ const Value t255629[] = {TX(14444), TX(1908)}; invoke(t255628, NM(54), SITE(165205), t255629, uint32_t(2)); }); }))); }); (t255633 * num(({ const Value t255631 = e_105675; ({ const Value t255632[] = {Value(0.0), Value(6.0)}; invoke(t255631, NM(405), SITE(165206), t255632, uint32_t(2)); }); }))); }) * 1.4));
}
// function 153799
Value w18290(const Call& c) { (void)c;     Value e_105708 = c[0]; 
return Value(({ double t255886 = ({ double t255885 = ({ Value t255882 = ({ const Value t255878 = e_105708; ({ const Value t255879[] = {TX(97), TX(2044), TX(1855)}; invoke(t255878, NM(54), SITE(165343), t255879, uint32_t(3)); }); }); (num(t255882) * (truthy(({ const Value t255880 = e_105708; ({ const Value t255881[] = {TX(1852)}; invoke(t255880, NM(54), SITE(165344), t255881, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t255885 * num(({ const Value t255883 = e_105708; ({ const Value t255884[] = {Value(1.0), Value(6.0)}; invoke(t255883, NM(405), SITE(165345), t255884, uint32_t(2)); }); }))); }); (t255886 * (truthy(get(e_105708, NM(1841), SITE(165346))) ? 0.9 : 1.1)); }));
}
// i_ 153880
Value w18379(const Call& c) { (void)c;     Value z_105798 = c[0]; 
return (truthy(({ const Value t256478 = global(NM(640), SITE(165683)); ({ const Value t256479[] = {z_105798}; invoke(t256478, NM(1299), SITE(165684), t256479, uint32_t(1)); }); })) ? z_105798 : Value(600.0));
}
// clear 153889
Value w18381(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t256488 = 0.0; set(self, NM(153), Value(t256488), SITE(165693)); t256488; });
(void)({ const Value t256489 = Value(array()); set(self, NM(975), t256489, SITE(165694)); t256489; });
(void)({ const Value t256490 = Value(array()); set(self, NM(2121), t256490, SITE(165695)); t256490; });
(void)({ const Value t256491 = construct(global(NM(439), SITE(165696)), nullptr, uint32_t(0)); set(self, NM(3094), t256491, SITE(165697)); t256491; });
(void)({ const Value t256492 = construct(global(NM(439), SITE(165698)), nullptr, uint32_t(0)); set(self, NM(12), t256492, SITE(165699)); t256492; });
(void)({ const Value t256493 = construct(global(NM(439), SITE(165700)), nullptr, uint32_t(0)); set(self, NM(3952), t256493, SITE(165701)); t256493; });
(void)({ const Value t256494 = Value(array()); set(self, NM(3953), t256494, SITE(165702)); t256494; });
(void)({ const double t256495 = 0.0; set(self, NM(3595), Value(t256495), SITE(165703)); t256495; });
(void)({ const double t256496 = 0.0; set(self, NM(535), Value(t256496), SITE(165704)); t256496; });
(void)({ const double t256498 = (8.0 + (20.0 * num(({ const Value t256497 = self; invoke(t256497, NM(1347), SITE(165705), nullptr, uint32_t(0)); })))); set(self, NM(496), Value(t256498), SITE(165706)); t256498; });
(void)({ const double t256499 = 0.0; set(self, NM(562), Value(t256499), SITE(165707)); t256499; });
(void)({ const double t256500 = (-9.0); set(self, NM(122), Value(t256500), SITE(165708)); t256500; });
(void)({ const double t256501 = (-1000000000.0); set(self, NM(3412), Value(t256501), SITE(165709)); t256501; });
(void)({ const bool t256502 = false; set(self, NM(3954), Value(t256502), SITE(165710)); t256502; });
(void)({ const Value t256503 = null; set(self, NM(1747), t256503, SITE(165711)); t256503; });
(void)({ const double t256504 = (-1000000000.0); set(self, NM(1450), Value(t256504), SITE(165712)); t256504; });
(void)({ const double t256505 = (-1000000000.0); set(self, NM(3038), Value(t256505), SITE(165713)); t256505; });
(void)({ const Value t256506 = Value(array()); set(self, NM(117), t256506, SITE(165714)); t256506; });
(void)({ const Value t256507 = null; set(self, NM(247), t256507, SITE(165715)); t256507; });
(void)({ const double t256508 = 0.0; set(self, NM(635), Value(t256508), SITE(165716)); t256508; });
(void)({ const double t256509 = 0.0; set(self, NM(3946), Value(t256509), SITE(165717)); t256509; });
(void)({ const Value t256510 = Value(object()); set(self, NM(2149), t256510, SITE(165718)); t256510; });
(void)({ const Value t256511 = Value(object()); set(self, NM(3955), t256511, SITE(165719)); t256511; });
(void)({ const double t256512 = 0.0; set(self, NM(3956), Value(t256512), SITE(165720)); t256512; });
(void)({ const Value t256513 = null; set(self, NM(3957), t256513, SITE(165721)); t256513; });
(void)({ const Value t256514 = null; set(self, NM(407), t256514, SITE(165722)); t256514; });
(void)({ const double t256516 = (70.0 + (90.0 * num(({ const Value t256515 = self; invoke(t256515, NM(1347), SITE(165723), nullptr, uint32_t(0)); })))); set(self, NM(415), Value(t256516), SITE(165724)); t256516; });
(void)({ const Value t256517 = Value(array()); set(self, NM(229), t256517, SITE(165725)); t256517; });
(void)({ const double t256518 = 3.0; set(self, NM(581), Value(t256518), SITE(165726)); t256518; });
(void)({ const Value t256520 = ({ const Value t256519 = get(self, NM(1864), SITE(165727)); !t256519.none() ? t256519 : Value(0.0); }); set(self, NM(1864), t256520, SITE(165728)); t256520; });
return undefined;
}
// dogs 154248
Value w18426(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value wait_105971 = c[0]; Value chance_105972 = c[1]; Value t257196 = c[2]; if (t257196.undef()) t257196 = Value(1.0); Value most2_105973 = t257196; 
if (truthy(({ const Value t257198 = get(get(self, NM(247), SITE(166347)), NM(491), SITE(166348)); truthy(t257198) ? t257198 : Value(less(({ const Value t257197 = self; invoke(t257197, NM(1347), SITE(166349), nullptr, uint32_t(0)); }), chance_105972, 1)); }))) {
return undefined;
}
Value v_105974 = ({ const Value t257199 = listed({TX(869), TX(14494), TX(14495), TX(14496)}); ({ const Value t257200[] = {Value(function(w18427, "", 1, {self}, 2))}; invoke(t257199, NM(381), SITE(166350), t257200, uint32_t(1)); }); });
if (((!truthy(v_105974) || !truthy(lengthOf(({ const Value t257201 = self; ({ const Value t257202[] = {v_105974}; invoke(t257201, NM(3029), SITE(166351), t257202, uint32_t(1)); }); }), SITE(166352)))) || !truthy(({ const Value t257207 = ({ const Value t257203 = self; ({ const Value t257204[] = {Value(1500.0)}; invoke(t257203, NM(485), SITE(166353), t257204, uint32_t(1)); }); }); truthy(t257207) ? t257207 : ({ const Value t257205 = get(self, NM(975), SITE(166354)); ({ const Value t257206[] = {Value(function(w18428, "", 1, {v_105974}, 2))}; invoke(t257205, NM(56), SITE(166355), t257206, uint32_t(1)); }); }); })))) {
return undefined;
}
Value L5_105975 = ({ const Value t257208 = get(self, NM(975), SITE(166356)); ({ const Value t257209[] = {Value(function(w18429, "", 1, {v_105974}, 2))}; invoke(t257208, NM(53), SITE(166357), t257209, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_105975, SITE(166358)))) {
(void)(L5_105975 = listed({({ const Value t257210 = self; ({ const Value t257211[] = {v_105974}; invoke(t257210, NM(17), SITE(166359), t257211, uint32_t(1)); }); })}));
}
for (Walk t257212(({ const Value t257213 = L5_105975; ({ const Value t257214[] = {Value(0.0), most2_105973}; invoke(t257213, NM(232), SITE(166360), t257214, uint32_t(2)); }); })); t257212.next();) { Value r_105979 = t257212.now();
{
(void)({ const double t257216 = (2.0 + double(i32((3.0 * num(({ const Value t257215 = self; invoke(t257215, NM(1347), SITE(166361), nullptr, uint32_t(0)); })))) | i32(0.0))); set(r_105979, NM(146), Value(t257216), SITE(166362)); t257216; });
(void)({ const Value t257219 = ({ Value t257218 = get(self, NM(153), SITE(166363)); add(t257218, Value((num(wait_105971) * (0.7 + (0.8 * num(({ const Value t257217 = self; invoke(t257217, NM(1347), SITE(166364), nullptr, uint32_t(0)); }))))))); }); set(r_105979, NM(535), t257219, SITE(166365)); t257219; });
}
}
(void)({ const Value t257220 = null; put(get(self, NM(3955), SITE(166366)), v_105974, t257220); t257220; });
return undefined;
}
// function 155068
Value w18518(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_106328 = c.fn->held_()[0];   
(void)({ const bool t258519 = true; set(b_106328, NM(2323), Value(t258519), SITE(167596)); t258519; });
(void)({ const Value t258520 = self; ({ const Value t258521[] = {b_106328, Value(0.5)}; invoke(t258520, NM(3999), SITE(167597), t258521, uint32_t(2)); }); });
return undefined;
}
// function 155421
Value w18551(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_106486 = c[0]; 
return Value(({ Value t259086 = get(element(get(self, NM(3989), SITE(168190)), q2_106486), NM(79), SITE(168191)); equal(t259086, get(self, NM(79), SITE(168192))); }));
}
// boots 156540
Value w18726(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_107042 = c[0]; Value dt_107043 = c[1]; 
Value sc_107044 = get(self, NM(2161), SITE(169664)); Value open11_107045 = ({ const Value t260766 = ({ const Value t260763 = ({ const bool t260762 = less(get(t_107042, NM(1968), SITE(169665)), Value(0.0), 2); !t260762 ? Value(t260762) : get(sc_107044, NM(2047), SITE(169666)); }); !truthy(t260763) ? t260763 : Value(less(get(get(sc_107044, NM(2047), SITE(169667)), NM(1183), SITE(169668)), Value(3.0), 0)); }); truthy(t260766) ? t260766 : ({ const Value t260765 = ({ const bool t260764 = less(get(t_107042, NM(1975), SITE(169669)), Value(0.0), 2); !t260764 ? Value(t260764) : get(sc_107044, NM(113), SITE(169670)); }); !truthy(t260765) ? t260765 : Value(equal(get(get(sc_107044, NM(113), SITE(169671)), NM(1183), SITE(169672)), Value(1.0))); }); }); Value at18_107046 = ({ Value t260767 = get(sc_107044, NM(255), SITE(169673)); add(t260767, (less(get(t_107042, NM(1968), SITE(169677)), Value(0.0), 2) ? get(get(sc_107044, NM(160), SITE(169674)), NM(2093), SITE(169675)) : Value((num(get(sc_107044, NM(737), SITE(169676))) * 0.5)))); });
if (!truthy(open11_107045)) {
{
(void)({ const double t260768 = 0.0; set(self, NM(1438), Value(t260768), SITE(169678)); t260768; });
(void)({ const Value t260769 = Value(array()); set(self, NM(827), t260769, SITE(169679)); t260769; });
(void)({ const Value t260770 = null; set(self, NM(1809), t260770, SITE(169680)); t260770; });
return undefined;
}
}
(void)({ const double t260773 = Jmin(1.0, num(({ Value t260772 = ({ const Value t260771 = get(self, NM(1438), SITE(169681)); truthy(t260771) ? t260771 : Value(0.0); }); add(t260772, Value((num(dt_107043) / 7.0))); }))); set(self, NM(1438), Value(t260773), SITE(169682)); t260773; });
(void)({ const Value t260774 = at18_107046; set(self, NM(4048), t260774, SITE(169683)); t260774; });
if (!truthy(get(self, NM(1809), SITE(169684)))) {
(void)({ const Value t260775 = construct(global(NM(439), SITE(169685)), nullptr, uint32_t(0)); set(self, NM(1809), t260775, SITE(169686)); t260775; });
}
Value m3_107047 = get(self, NM(1424), SITE(169687)); Value who3_107048 = ({ const Value t260778 = ({ const Value t260776 = get(sc_107044, NM(161), SITE(169688)); ({ const Value t260777[] = {Value(function(w18727, "", 1, {}, 2))}; invoke(t260776, NM(53), SITE(169689), t260777, uint32_t(1)); }); }); ({ const Value t260779[] = {Value(function(w18728, "", 1, {}, 2))}; invoke(t260778, NM(16), SITE(169690), t260779, uint32_t(1)); }); });
if (!equal(get(m3_107047, NM(7), SITE(169691)), null)) {
(void)({ const Value t260780 = who3_107048; ({ const Value t260781[] = {listed({m3_107047, get(m3_107047, NM(7), SITE(169692))})}; invoke(t260780, NM(2), SITE(169693), t260781, uint32_t(1)); }); });
}
for (Walk t260782(who3_107048); t260782.next();) { const Value t260783 = listOf(t260782.now()); Value a2_107051 = element(t260783, 0.0); Value x_107052 = element(t260783, 1.0);
{
Value f3_107053 = ({ const Value t260784 = get(self, NM(1809), SITE(169694)); ({ const Value t260785[] = {a2_107051}; invoke(t260784, NM(197), SITE(169695), t260785, uint32_t(1)); }); });
if (!truthy(f3_107053)) {
(void)({ const Value t260786 = get(self, NM(1809), SITE(169696)); ({ const Value t260787[] = {a2_107051, (f3_107053 = made(SHAPE(2589), {x_107052, Value(0.0), Value(0.0)}))}; invoke(t260786, NM(200), SITE(169697), t260787, uint32_t(2)); }); });
}
if (({ double t260788 = std::fabs((num(x_107052) - num(at18_107046))); (t260788 < (0.3 + (0.62 * num(get(self, NM(1438), SITE(169698)))))); })) {
(void)({ const double t260789 = 1.0; set(f3_107053, NM(529), Value(t260789), SITE(169699)); t260789; });
}
double d_107054 = (num(x_107052) - num(get(f3_107053, NM(7), SITE(169700))));
if ((std::fabs(d_107054) >= 0.68)) {
{
(void)({ const Value t260790 = x_107052; set(f3_107053, NM(7), t260790, SITE(169701)); t260790; });
(void)({ const Value t260791 = f3_107053; const Value t260793 = get(t260791, NM(115), SITE(169702)); const double t260794 = double(i32(num(t260793)) ^ i32(1.0)); set(t260791, NM(115), Value(t260794), SITE(169703)); t260794; });
if (less(get(f3_107053, NM(529), SITE(169704)), Value(0.1), 1)) {
{
(void)({ const Value t260795 = get(self, NM(827), SITE(169705)); ({ const Value t260796[] = {listed({x_107052, Value(Jsign(d_107054)), get(f3_107053, NM(115), SITE(169706)), get(f3_107053, NM(529), SITE(169707))})}; invoke(t260795, NM(2), SITE(169708), t260796, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(827), SITE(169709)), SITE(169710)), Value(60.0), 1)) {
(void)({ const Value t260797 = get(self, NM(827), SITE(169711)); invoke(t260797, NM(272), SITE(169712), nullptr, uint32_t(0)); });
}
(void)({ const Value t260798 = f3_107053; const Value t260800 = get(t260798, NM(529), SITE(169713)); const double t260801 = (num(t260800) * 0.86); set(t260798, NM(529), Value(t260801), SITE(169714)); t260801; });
}
}
}
}
}
}
return undefined;
}
// function 156867
Value w18746(const Call& c) { (void)c;   const Value X_107114 = c.fn->held_()[0];  Value a2_107196 = c[0]; 
return ({ const Value t261237[] = {get(a2_107196, NM(7), SITE(170012))}; call(X_107114, undefined, t261237, uint32_t(1)); });
}
// PY 157733
double f18823(Value H7_107594, Value z_107595, Box* yh_107554, double up6_107570, double f3_107566, double dz_107567) { 
return ({ Value t262552 = yh_107554->v; (num(t262552) - ({ double t262551 = ((num(H7_107594) - up6_107570) * f3_107566); (t262551 / num(add(z_107595, Value(dz_107567)))); })); });
}
Value w18823(const Call& c) { (void)c; Box* yh_107554 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double up6_107570 = num(c.fn->held_()[1]); const double f3_107566 = num(c.fn->held_()[2]); const double dz_107567 = num(c.fn->held_()[3]); return Value(f18823(c[0], c[1], yh_107554, up6_107570, f3_107566, dz_107567)); }
// tar 157788
Value w18828(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_107622 = c[0]; Value as_107623 = c[1]; Value need3_107624 = c[2]; Value snow2_107625 = c[3]; Value soil_107626 = c[4]; 
Value h4_107627 = get(self, NM(151), SITE(171151)); Value own9_107628 = ({ Value t262575; t262575 = ({ const Value t262576 = get(K2_107622, NM(1856), SITE(171152)); if (t262576.none()) goto L262574; get(t262576, NM(1443), SITE(171153)); }); L262574: t262575; }); double gy_107629 = ({ double t262578 = ({ double t262577 = (num(element(as_107623, 0.0)) * 0.3); (t262577 + (num(element(as_107623, 1.0)) * 0.59)); }); (t262578 + (num(element(as_107623, 2.0)) * 0.11)); }); bool race_107630 = !equal(get(self, NM(1230), SITE(171154)), Value(false));
if (race_107630) {
{
(void)(as_107623 = ({ const Value t262579 = self; ({ const Value t262580[] = {({ const Value t262581 = own9_107628; truthy(t262581) ? t262581 : listed({Value(58.0), Value(61.0), Value(65.0)}); })}; invoke(t262579, NM(3097), SITE(171155), t262580, uint32_t(1)); }); }));
(void)({ const Value t262586 = ({ const Value t262582[] = {get(K2_107622, NM(36), SITE(171156)), ({ const Value t262583 = self; ({ const Value t262584[] = {listed({Value(214.0), Value(218.0), Value(220.0)})}; invoke(t262583, NM(3097), SITE(171157), t262584, uint32_t(1)); }); }), ({ const Value t262585[] = {get(get(K2_107622, NM(192), SITE(171158)), NM(224), SITE(171159)), Value(0.15), Value(0.7)}; call(G.ease_263, undefined, t262585, uint32_t(3)); })}; call(G.mixc2_2024, undefined, t262582, uint32_t(3)); }); set(K2_107622, NM(36), t262586, SITE(171160)); t262586; });
}
}
if (((race_107630 && less(get(h4_107627, NM(1349), SITE(171161)), Value(0.0), 1)) && less(get(get(K2_107622, NM(192), SITE(171162)), NM(224), SITE(171163)), Value(0.15), 1))) {
{
Value w_107631 = ({ const Value t262587 = self; ({ const Value t262588[] = {listed({Value(208.0), Value(226.0), Value(255.0)})}; invoke(t262587, NM(3097), SITE(171164), t262588, uint32_t(1)); }); });
(void)(snow2_107625 = ({ const Value t262589 = snow2_107625; ({ const Value t262590[] = {Value(function(w18829, "", 2, {w_107631}, 2))}; invoke(t262589, NM(16), SITE(171165), t262590, uint32_t(1)); }); }));
}
}
(void)({ const Value t262595 = ({ const Value t262591[] = {(race_107630 ? as_107623 : ({ const Value t262592[] = {({ const Value t262593[] = {as_107623, listed({Value(gy_107629), Value(gy_107629), Value((gy_107629 * 1.03))}), Value(0.6)}; call(G.mixc2_2024, undefined, t262593, uint32_t(3)); }), listed({Value(50.0), Value(54.0), Value(58.0)}), Value((0.55 * num(need3_107624)))}; call(G.mixc2_2024, undefined, t262592, uint32_t(3)); })), snow2_107625, Value((0.8 * num(({ const Value t262594[] = {get(h4_107627, NM(1349), SITE(171166)), Value(0.0), Value(0.8)}; call(G.ease_263, undefined, t262594, uint32_t(3)); }))))}; call(G.mixc2_2024, undefined, t262591, uint32_t(3)); }); set(self, NM(1383), t262595, SITE(171167)); t262595; });
(void)({ const Value t262598 = ({ const Value t262596[] = {({ const Value t262597[] = {get(self, NM(1383), SITE(171168)), G.WHITE34_5144, Value((0.1 + (0.06 * num(get(get(K2_107622, NM(192), SITE(171169)), NM(293), SITE(171170))))))}; call(G.mixc2_2024, undefined, t262597, uint32_t(3)); }), Value(0.8)}; call(G.css2_2023, undefined, t262596, uint32_t(2)); }); set(self, NM(1123), t262598, SITE(171171)); t262598; });
(void)({ const Value t262601 = ({ const Value t262599[] = {({ const Value t262600[] = {soil_107626, G.WHITE34_5144, Value(0.08)}; call(G.mixc2_2024, undefined, t262600, uint32_t(3)); }), Value(0.8)}; call(G.css2_2023, undefined, t262599, uint32_t(2)); }); set(self, NM(4056), t262601, SITE(171172)); t262601; });
return undefined;
}
// function 158133
Value w18872(const Call& c) { (void)c;   const double k_107935 = num(c.fn->held_()[0]);  Value v_107947 = c[0]; 
return Value((num(v_107947) * (0.6 + (0.4 * k_107935))));
}
// keep 159881
Value w19026(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t265155 = c[0]; needObject(t265155); Value v_108687 = get(t265155, NM(188), SITE(173488)); Value dt_108688 = get(t265155, NM(2592), SITE(173489)); Value t265156 = get(t265155, NM(1994), SITE(173490)); if (t265156.undef()) t265156 = Value(0.0); Value gas_108689 = t265156; Value t265157 = get(t265155, NM(209), SITE(173491)); if (t265157.undef()) t265157 = Value(0.0); Value foot8_108690 = t265157; Value t265158 = get(t265155, NM(4074), SITE(173492)); if (t265158.undef()) t265158 = Value(9.0); Value strong_108691 = t265158; 
if (!less(dt_108688, Value(0.0), 1)) {
return (truthy(get(self, NM(132), SITE(173494))) ? get(self, NM(590), SITE(173493)) : null);
}
(void)({ const Value t265159 = self; const Value t265161 = get(t265159, NM(1030), SITE(173495)); const Value t265162 = add(t265161, dt_108688); set(t265159, NM(1030), t265162, SITE(173496)); t265162; });
if (equal(get(self, NM(1269), SITE(173497)), null)) {
(void)({ const Value t265163 = v_108687; set(self, NM(1269), t265163, SITE(173498)); t265163; });
}
if (less(get(self, NM(1030), SITE(173499)), Value(0.15), 1)) {
{
(void)({ const Value t265164 = self; const Value t265166 = get(t265164, NM(2618), SITE(173500)); const Value t265167 = add(t265166, Value((({ Value t265170 = ({ const Value t265168[] = {Value(({ double t265169 = (num(get(self, NM(1269), SITE(173501))) - num(v_108687)); (t265169 / num(get(self, NM(1030), SITE(173502)))); })), Value((-12.0)), Value(25.0)}; call(G.clamp28_5237, undefined, t265168, uint32_t(3)); }); (num(t265170) - num(get(self, NM(2618), SITE(173503)))); }) * 0.6))); set(t265164, NM(2618), t265167, SITE(173504)); t265167; });
(void)({ const Value t265171 = v_108687; set(self, NM(1269), t265171, SITE(173505)); t265171; });
(void)({ const double t265172 = 0.0; set(self, NM(1030), Value(t265172), SITE(173506)); t265172; });
}
}
double over24_108692 = (num(v_108687) - num(get(self, NM(13), SITE(173507))));
if (((over24_108692 < (-2.5)) || less(v_108687, Value(3.0), 0))) {
{
(void)({ const bool t265173 = false; set(self, NM(132), Value(t265173), SITE(173508)); t265173; });
(void)({ const double t265175 = ({ const double t265174 = 0.0; set(self, NM(141), Value(t265174), SITE(173509)); t265174; }); set(self, NM(127), Value(t265175), SITE(173510)); t265175; });
return null;
}
}
(void)({ const bool t265176 = true; set(self, NM(132), Value(t265176), SITE(173511)); t265176; });
double want_108693 = ((over24_108692 > 0.0) ? ({ double t265177 = (num(strong_108691) * 0.9); Jmin(t265177, ((num(strong_108691) * 0.6) + (over24_108692 * 2.2))); }) : 0.0);
if ((over24_108692 > 0.25)) {
{
Value to2_108694 = ({ const Value t265178[] = {({ double t265180 = (want_108693 / num(strong_108691)); add(Value(t265180), ({ const Value t265179[] = {Value(((want_108693 - num(get(self, NM(2618), SITE(173512)))) * 0.03)), Value((-0.1)), Value(0.15)}; call(G.clamp28_5237, undefined, t265179, uint32_t(3)); })); })}; call(G.clamp28_5237, undefined, t265178, uint32_t(1)); });
(void)({ const Value t265181 = self; const Value t265183 = get(t265181, NM(127), SITE(173513)); const Value t265184 = add(t265183, ({ const Value t265185[] = {Value((num(to2_108694) - num(get(self, NM(127), SITE(173514))))), Value(((-4.0) * num(dt_108688))), Value((5.0 * num(dt_108688)))}; call(G.clamp28_5237, undefined, t265185, uint32_t(3)); })); set(t265181, NM(127), t265184, SITE(173515)); t265184; });
}
} else {
(void)({ const double t265187 = Jmax(0.0, ({ Value t265186 = get(self, NM(127), SITE(173516)); (num(t265186) - (3.0 * num(dt_108688))); })); set(self, NM(127), Value(t265187), SITE(173517)); t265187; });
}
return ({ const Value t265189 = made(SHAPE(2622), {Value(Jmax(num(foot8_108690), num(get(self, NM(127), SITE(173518))))), Value((less(get(self, NM(127), SITE(173519)), Value(0.02), 1) ? 0.0 : Jmin(num(gas_108689), Jpow(num(({ const Value t265188[] = {Value(((-over24_108692) / 2.5))}; call(G.clamp28_5237, undefined, t265188, uint32_t(1)); })), 0.7)))), Value(true), Value(array())}); set(self, NM(590), t265189, SITE(173520)); t265189; });
}
// cross 160027
Value w19043(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t265305 = get(get(self, NM(3771), SITE(173642)), NM(150), SITE(173643)); ({ const Value t265306[] = {get(get(self, NM(1023), SITE(173644)), NM(78), SITE(173645))}; invoke(t265305, NM(147), SITE(173646), t265306, uint32_t(1)); }); });
}
// function 160393
Value w19066(const Call& c) { (void)c;     Value l_108892 = c[0]; 
return get(l_108892, NM(49), SITE(174198));
}
// d 161132
Value f19138(Value m4_109127) { Globals& G = *now_; 
return (less(get(G.U_21, NM(164), SITE(175675)), Value(1.0), 0) ? (less(m4_109127, Value(800.0), 1) ? add(({ const Value t267079 = Value((num(m4_109127) / 1609.34)); ({ const Value t267080[] = {Value(1.0)}; invoke(t267079, NM(195), SITE(175673), t267080, uint32_t(1)); }); }), TX(1977)) : add(Value((Jround(((num(m4_109127) * 1.0936) / 10.0)) * 10.0)), TX(14642))) : (less(m4_109127, Value(1000.0), 3) ? add(({ const Value t267081 = Value((num(m4_109127) / 1000.0)); ({ const Value t267082[] = {Value(1.0)}; invoke(t267081, NM(195), SITE(175674), t267082, uint32_t(1)); }); }), TX(1978)) : add(Value((Jround((num(m4_109127) / 10.0)) * 10.0)), TX(1867))));
}
Value w19138(const Call& c) { (void)c;  return Value(f19138(c[0])); }
// draw 162444
Value w19281(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value turn7_109770 = c[0]; 
Value c2_109771 = get(self, NM(160), SITE(177665)); Value x_109772 = get(self, NM(1357), SITE(177666)); Value w_109773 = get(c2_109771, NM(3767), SITE(177667)); Value h4_109774 = get(c2_109771, NM(3810), SITE(177668)); double d_109775 = Jmin(2.5, num(({ const Value t268928 = global(NM(729), SITE(177669)); truthy(t268928) ? t268928 : Value(1.0); })));
if ((!truthy(w_109773) || !truthy(h4_109774))) {
return undefined;
}
double W9_109776 = Jround((num(w_109773) * d_109775)); double H6_109777 = Jround((num(h4_109774) * d_109775));
if ((!equal(get(c2_109771, NM(29), SITE(177670)), Value(W9_109776)) || !equal(get(c2_109771, NM(42), SITE(177671)), Value(H6_109777)))) {
{
(void)({ const double t268929 = W9_109776; set(c2_109771, NM(29), Value(t268929), SITE(177672)); t268929; });
(void)({ const double t268930 = H6_109777; set(c2_109771, NM(42), Value(t268930), SITE(177673)); t268930; });
(void)({ const Value t268931 = null; set(self, NM(266), t268931, SITE(177674)); t268931; });
}
}
bool flat12_109778 = less(w_109773, h4_109774, 1); double vx_109779 = (flat12_109778 ? (num(w_109773) * 0.33) : (num(w_109773) / 2.0)); double hy2_109780 = (flat12_109778 ? (num(h4_109774) * 0.47) : (num(h4_109774) * 0.585)); double foot8_109781 = (flat12_109778 ? (num(h4_109774) * 0.84) : (num(h4_109774) * 0.925)); double cw_109782 = (flat12_109778 ? Jmin(150.0, (num(h4_109774) * 0.33)) : ({ double t268932 = (num(w_109773) * 0.31); Jmin(t268932, (num(h4_109774) * 0.27)); })); double F7_109783 = 420.0; double Z6_109784 = 6.0; double high4_109785 = (((foot8_109781 - hy2_109780) * 1.9) / cw_109782); Value S37_109786 = get(self, NM(111), SITE(177675)); double bend4_109787 = ({ double t268933 = (0.0011 * std::sin((num(S37_109786) / 310.0))); (t268933 + (0.0007 * std::sin(((num(S37_109786) / 117.0) + 1.0)))); });
(void)({ const Value t268934 = x_109772; ({ const Value t268935[] = {Value(d_109775), Value(0.0), Value(0.0), Value(d_109775), Value(0.0), Value(0.0)}; invoke(t268934, NM(577), SITE(177676), t268935, uint32_t(6)); }); });
if (!truthy(get(self, NM(266), SITE(177677)))) {
(void)({ const Value t268938 = ({ const Value t268936 = self; ({ const Value t268937[] = {x_109772, w_109773, h4_109774, Value(hy2_109780), Value(vx_109779)}; invoke(t268936, NM(4147), SITE(177678), t268937, uint32_t(5)); }); }); set(self, NM(266), t268938, SITE(177679)); t268938; });
}
Value g_109788 = get(self, NM(266), SITE(177680)); double K2_109789 = ((cw_109782 / 1.9) * Z6_109784); double me_109790 = ((num(get(self, NM(7), SITE(177681))) - 1.0) * 3.6); double eye5_109791 = (me_109790 * 0.6);
(void)({ const Value t268939 = get(g_109788, NM(347), SITE(177682)); set(x_109772, NM(27), t268939, SITE(177683)); t268939; });
(void)({ const Value t268940 = x_109772; ({ const Value t268941[] = {Value(0.0), Value(0.0), w_109773, Value((hy2_109780 + 1.0))}; invoke(t268940, NM(46), SITE(177684), t268941, uint32_t(4)); }); });
(void)({ const Value t268942 = get(g_109788, NM(292), SITE(177685)); set(x_109772, NM(27), t268942, SITE(177686)); t268942; });
(void)({ const Value t268943 = x_109772; ({ const Value t268944[] = {Value(0.0), Value(0.0), w_109773, Value((hy2_109780 + 1.0))}; invoke(t268943, NM(46), SITE(177687), t268944, uint32_t(4)); }); });
(void)({ const Value t268945 = self; const Value t268947 = get(t268945, NM(164), SITE(177688)); const Value t268948 = add(t268947, Value((((bend4_109787 * 33.0) * num(get(self, NM(2592), SITE(177689)))) * 420.0))); set(t268945, NM(164), t268948, SITE(177690)); t268948; });
{ double r_109804 = 0.0;
for (; (r_109804 < 3.0); (r_109804 = (r_109804 + 1.0))) {
{
double a2_109805 = (num(({ Value t268950 = listed({Value(30.0), Value(21.0), Value(12.0)}); element(t268950, r_109804); })) * (flat12_109778 ? 1.1 : 1.0)); double off3_109806 = ({ double t268955 = ({ double t268953 = ({ Value t268952 = get(self, NM(164), SITE(177691)); (num(t268952) * num(({ Value t268951 = listed({Value(0.4), Value(0.7), Value(1.0)}); element(t268951, r_109804); }))); }); (t268953 + (r_109804 * 400.0)); }); (t268955 + (eye5_109791 * num(({ Value t268954 = listed({Value(0.3), Value(0.7), Value(1.4)}); element(t268954, r_109804); })))); });
(void)({ const Value t268957 = ({ Value t268956 = get(g_109788, NM(1460), SITE(177692)); element(t268956, r_109804); }); set(x_109772, NM(27), t268957, SITE(177693)); t268957; });
(void)({ const Value t268958 = x_109772; invoke(t268958, NM(180), SITE(177694), nullptr, uint32_t(0)); });
(void)({ const Value t268959 = x_109772; ({ const Value t268960[] = {Value(0.0), Value((hy2_109780 + 1.0))}; invoke(t268959, NM(187), SITE(177695), t268960, uint32_t(2)); }); });
{ double i_109807 = 0.0;
for (; (i_109807 <= 44.0); (i_109807 = (i_109807 + 1.0))) {
{
double p_109808 = ((i_109807 * num(w_109773)) / 44.0); double u_109809 = ((p_109808 + off3_109806) / num(({ Value t268962 = listed({Value(120.0), Value(84.0), Value(58.0)}); element(t268962, r_109804); })));
(void)({ const Value t268963 = x_109772; ({ const Value t268964[] = {Value(p_109808), Value((hy2_109780 - (a2_109805 * ({ double t268965 = ((0.55 + (0.3 * std::sin(u_109809))) + (0.22 * std::sin(((u_109809 * 2.3) + r_109804)))); (t268965 + (0.12 * std::fabs(std::sin(((u_109809 * 4.1) + (2.0 * r_109804)))))); }))))}; invoke(t268963, NM(186), SITE(177696), t268964, uint32_t(2)); }); });
}
} }
(void)({ const Value t268966 = x_109772; ({ const Value t268967[] = {w_109773, Value((hy2_109780 + 1.0))}; invoke(t268966, NM(186), SITE(177697), t268967, uint32_t(2)); }); });
(void)({ const Value t268968 = x_109772; invoke(t268968, NM(182), SITE(177698), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t268969 = get(g_109788, NM(79), SITE(177699)); set(x_109772, NM(27), t268969, SITE(177700)); t268969; });
(void)({ const Value t268970 = x_109772; ({ const Value t268971[] = {Value(0.0), Value(hy2_109780), w_109773, Value((num(h4_109774) - hy2_109780))}; invoke(t268970, NM(46), SITE(177701), t268971, uint32_t(4)); }); });
Value ZS_109794 = get(self, NM(4148), SITE(177702));

(void)f19285((-60.0), (-6.6), 9.0, 18.0, get(g_109788, NM(1370), SITE(177703)), MISSING, MISSING, x_109772, S37_109786, vx_109779, eye5_109791, bend4_109787, K2_109789, hy2_109780, high4_109785);
(void)f19285(6.6, 60.0, 9.0, 18.0, get(g_109788, NM(1370), SITE(177704)), MISSING, MISSING, x_109772, S37_109786, vx_109779, eye5_109791, bend4_109787, K2_109789, hy2_109780, high4_109785);
(void)f19284((-6.6), 6.6, get(g_109788, NM(857), SITE(177705)), x_109772, ZS_109794, vx_109779, eye5_109791, bend4_109787, K2_109789, hy2_109780, high4_109785);
(void)f19284((-6.0), 6.0, get(g_109788, NM(456), SITE(177706)), x_109772, ZS_109794, vx_109779, eye5_109791, bend4_109787, K2_109789, hy2_109780, high4_109785);
(void)f19285((-5.4), 5.4, 11.0, 37.0, TX(14848), MISSING, MISSING, x_109772, S37_109786, vx_109779, eye5_109791, bend4_109787, K2_109789, hy2_109780, high4_109785);
(void)f19284((-5.55), (-5.38), get(g_109788, NM(49), SITE(177707)), x_109772, ZS_109794, vx_109779, eye5_109791, bend4_109787, K2_109789, hy2_109780, high4_109785);
(void)f19284(5.38, 5.55, get(g_109788, NM(49), SITE(177708)), x_109772, ZS_109794, vx_109779, eye5_109791, bend4_109787, K2_109789, hy2_109780, high4_109785);
(void)f19285((-1.88), (-1.72), 4.0, 12.0, get(g_109788, NM(49), SITE(177709)), MISSING, MISSING, x_109772, S37_109786, vx_109779, eye5_109791, bend4_109787, K2_109789, hy2_109780, high4_109785);
(void)f19285(1.72, 1.88, 4.0, 12.0, get(g_109788, NM(49), SITE(177710)), MISSING, MISSING, x_109772, S37_109786, vx_109779, eye5_109791, bend4_109787, K2_109789, hy2_109780, high4_109785);
for (Walk t268972(listed({Value((-1.0)), Value(1.0)})); t268972.next();) { Value s2_109825 = t268972.now();
{

{ double i_109834 = std::floor((num(add(S37_109786, Value(230.0))) / 13.0));
for (; ({ double t268974 = (i_109834 * 13.0); less(Value(t268974), add(S37_109786, Value(3.0)), 1); }); (i_109834 = (i_109834 - 1.0))) {
{
double z_109835 = ((i_109834 * 13.0) - num(S37_109786)); double j_109836 = Jmod(({ double t268975 = (i_109834 * 37.0); (t268975 + (less(s2_109825, Value(0.0), 1) ? 11.0 : 0.0)); }), 17.0); double o_109837 = (num(s2_109825) * (10.5 + (j_109836 * 1.15))); double u_109838 = (K2_109789 / z_109835); Value a2_109839 = ({ const Value t268976[] = {Value(((230.0 - z_109835) / 70.0))}; call(G.clamp33_5281, undefined, t268976, uint32_t(1)); }); double tall2_109840 = (5.0 + (Jmod(j_109836, 5.0) * 1.1)); double q2_109841 = f19282(o_109837, Value(z_109835), vx_109779, eye5_109791, bend4_109787, K2_109789); double y2_109842 = f19283(Value(z_109835), hy2_109780, high4_109785, K2_109789);
if (((q2_109841 < ((-tall2_109840) * u_109838)) || less(Value(q2_109841), add(w_109773, Value((tall2_109840 * u_109838))), 1))) {
continue;
}
(void)({ const Value t268977 = a2_109839; set(x_109772, NM(30), t268977, SITE(177711)); t268977; });
(void)({ const Value t268978 = element(get(g_109788, NM(291), SITE(177712)), Jmod(j_109836, 3.0)); set(x_109772, NM(27), t268978, SITE(177713)); t268978; });
(void)({ const Value t268979 = x_109772; invoke(t268979, NM(180), SITE(177714), nullptr, uint32_t(0)); });
{ double k2_109843 = 0.0;
for (; (k2_109843 < 3.0); (k2_109843 = (k2_109843 + 1.0))) {
{
double b_109844 = (y2_109842 - ((tall2_109840 * u_109838) * (0.14 + (k2_109843 * 0.25)))); double e_109845 = ((tall2_109840 * u_109838) * (0.24 - (k2_109843 * 0.055)));
(void)({ const Value t268981 = x_109772; ({ const Value t268982[] = {Value((q2_109841 - e_109845)), Value(b_109844)}; invoke(t268981, NM(187), SITE(177715), t268982, uint32_t(2)); }); });
(void)({ const Value t268983 = x_109772; ({ const Value t268984[] = {Value(q2_109841), Value((b_109844 - ((tall2_109840 * u_109838) * 0.42)))}; invoke(t268983, NM(186), SITE(177716), t268984, uint32_t(2)); }); });
(void)({ const Value t268985 = x_109772; ({ const Value t268986[] = {Value((q2_109841 + e_109845)), Value(b_109844)}; invoke(t268985, NM(186), SITE(177717), t268986, uint32_t(2)); }); });
}
} }
(void)({ const Value t268987 = x_109772; invoke(t268987, NM(182), SITE(177718), nullptr, uint32_t(0)); });
(void)({ const Value t268988 = x_109772; ({ const Value t268989[] = {Value((q2_109841 - (0.12 * u_109838))), Value((y2_109842 - ((tall2_109840 * u_109838) * 0.16))), Value((0.24 * u_109838)), Value(((tall2_109840 * u_109838) * 0.17))}; invoke(t268988, NM(46), SITE(177719), t268989, uint32_t(4)); }); });
}
} }
(void)({ const double t268990 = 1.0; set(x_109772, NM(30), Value(t268990), SITE(177720)); t268990; });
(void)({ const Value t268991 = TX(14849); set(x_109772, NM(27), t268991, SITE(177721)); t268991; });
(void)({ const Value t268992 = x_109772; invoke(t268992, NM(180), SITE(177722), nullptr, uint32_t(0)); });
{ double i_109846 = std::ceil((num(add(S37_109786, Value(2.0))) / 4.0));
for (; (((i_109846 * 4.0) - num(S37_109786)) < 90.0); (i_109846 = (i_109846 + 1.0))) {
{
double z_109847 = ((i_109846 * 4.0) - num(S37_109786)); double u_109848 = (K2_109789 / z_109847);
(void)({ const Value t268994 = x_109772; ({ const Value t268995[] = {Value((f19282((num(s2_109825) * 7.18), Value(z_109847), vx_109779, eye5_109791, bend4_109787, K2_109789) - (0.05 * u_109848))), Value((f19283(Value(z_109847), hy2_109780, high4_109785, K2_109789) - (0.7 * u_109848))), Value((0.1 * u_109848)), Value((0.7 * u_109848))}; invoke(t268994, NM(245), SITE(177723), t268995, uint32_t(4)); }); });
}
} }
(void)({ const Value t268996 = x_109772; invoke(t268996, NM(182), SITE(177724), nullptr, uint32_t(0)); });
(void)f19286(0.45, 0.78, TX(14850), x_109772, ZS_109794, K2_109789, s2_109825, hy2_109780, high4_109785, vx_109779, eye5_109791, bend4_109787);
(void)f19286(0.7, 0.78, TX(1742), x_109772, ZS_109794, K2_109789, s2_109825, hy2_109780, high4_109785, vx_109779, eye5_109791, bend4_109787);
(void)({ const Value t268997 = TX(14851); set(x_109772, NM(27), t268997, SITE(177725)); t268997; });
(void)({ const Value t268998 = x_109772; invoke(t268998, NM(180), SITE(177726), nullptr, uint32_t(0)); });
{ double i_109849 = std::ceil((num(add(S37_109786, Value(4.0))) / 25.0));
for (; (((i_109849 * 25.0) - num(S37_109786)) < 170.0); (i_109849 = (i_109849 + 1.0))) {
{
double z_109850 = ((i_109849 * 25.0) - num(S37_109786)); double u_109851 = (K2_109789 / z_109850); double r_109852 = Jmax(0.7, (0.07 * u_109851));
(void)({ const Value t269000 = x_109772; ({ const Value t269001[] = {Value((f19282((num(s2_109825) * 6.9), Value(z_109850), vx_109779, eye5_109791, bend4_109787, K2_109789) - r_109852)), Value(((f19283(Value(z_109850), hy2_109780, high4_109785, K2_109789) - (0.95 * u_109851)) - r_109852)), Value((2.0 * r_109852)), Value((2.0 * r_109852))}; invoke(t269000, NM(245), SITE(177727), t269001, uint32_t(4)); }); });
}
} }
(void)({ const Value t269002 = x_109772; invoke(t269002, NM(182), SITE(177728), nullptr, uint32_t(0)); });
}
}
double cx_109797 = f19282(me_109790, Value(Z6_109784), vx_109779, eye5_109791, bend4_109787, K2_109789); Value k_109798 = get(self, NM(1099), SITE(177729)); double y_109799 = f19283(Value(Z6_109784), hy2_109780, high4_109785, K2_109789); Value lean5_109800 = ({ const Value t269003[] = {Value((num(get(self, NM(805), SITE(177730))) * 0.02)), Value((-0.045)), Value(0.045)}; call(G.clamp33_5281, undefined, t269003, uint32_t(3)); });
(void)({ const Value t269004 = x_109772; invoke(t269004, NM(35), SITE(177731), nullptr, uint32_t(0)); });
(void)({ const Value t269005 = x_109772; ({ const Value t269006[] = {Value(cx_109797), Value(y_109799)}; invoke(t269005, NM(201), SITE(177732), t269006, uint32_t(2)); }); });
if (truthy(k_109798)) {
{
(void)({ const Value t269007 = x_109772; ({ const Value t269008[] = {Value(1.0), Value((num(lean5_109800) * 0.35)), Value(((-num(lean5_109800)) * 1.6)), Value(1.0), Value(0.0), Value(0.0)}; invoke(t269007, NM(1605), SITE(177733), t269008, uint32_t(6)); }); });
double u_109853 = (cw_109782 / num(get(k_109798, NM(326), SITE(177734))));
(void)({ const Value t269009 = x_109772; ({ const Value t269010[] = {get(k_109798, NM(160), SITE(177735)), Value(((-num(get(k_109798, NM(433), SITE(177736)))) * u_109853)), Value(((-num(get(k_109798, NM(488), SITE(177737)))) * u_109853)), Value((num(get(k_109798, NM(4), SITE(177738))) * u_109853)), Value((num(get(k_109798, NM(203), SITE(177739))) * u_109853))}; invoke(t269009, NM(47), SITE(177740), t269010, uint32_t(5)); }); });
(void)({ const Value t269011 = TX(642); set(x_109772, NM(238), t269011, SITE(177741)); t269011; });
for (Walk t269012(listed({Value((-1.0)), Value(1.0)})); t269012.next();) { Value q2_109854 = t269012.now();
{
(void)({ const Value t269013 = get(g_109788, NM(287), SITE(177742)); set(x_109772, NM(27), t269013, SITE(177743)); t269013; });
(void)({ const Value t269014 = x_109772; invoke(t269014, NM(35), SITE(177744), nullptr, uint32_t(0)); });
(void)({ const Value t269015 = x_109772; ({ const Value t269016[] = {Value(((num(q2_109854) * cw_109782) * 0.345)), Value(((-cw_109782) * 0.41))}; invoke(t269015, NM(201), SITE(177745), t269016, uint32_t(2)); }); });
(void)({ const Value t269017 = x_109772; ({ const Value t269018[] = {Value(((-cw_109782) * 0.2)), Value(((-cw_109782) * 0.2)), Value((cw_109782 * 0.4)), Value((cw_109782 * 0.4))}; invoke(t269017, NM(46), SITE(177746), t269018, uint32_t(4)); }); });
(void)({ const Value t269019 = x_109772; invoke(t269019, NM(40), SITE(177747), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t269020 = x_109772; invoke(t269020, NM(40), SITE(177748), nullptr, uint32_t(0)); });
if (truthy(get(g_109788, NM(76), SITE(177749)))) {
{
(void)({ const Value t269021 = get(g_109788, NM(76), SITE(177750)); set(x_109772, NM(27), t269021, SITE(177751)); t269021; });
(void)({ const Value t269022 = x_109772; ({ const Value t269023[] = {Value(0.0), Value((num(h4_109774) * 0.9)), w_109773, Value(((num(h4_109774) * 0.1) + 1.0))}; invoke(t269022, NM(46), SITE(177752), t269023, uint32_t(4)); }); });
}
}
(void)({ const Value t269024 = self; ({ const Value t269025[] = {x_109772, Value((flat12_109778 ? vx_109779 : (num(w_109773) / 2.0))), Value((flat12_109778 ? (hy2_109780 * 0.56) : ((hy2_109780 - Jmin(86.0, (hy2_109780 * 0.235))) - 12.0))), Value((flat12_109778 ? Jmin(74.0, (hy2_109780 * 0.34)) : Jmin(86.0, (hy2_109780 * 0.235)))), turn7_109770, Value(flat12_109778)}; invoke(t269024, NM(2534), SITE(177753), t269025, uint32_t(6)); }); });
return undefined;
}
// constructor 162703
Value w19297(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_109913 = c[0]; Value t269179 = c[1]; if (t269179.undef()) t269179 = Value(function(w19298, "get", 0, {}, 2)); Value get_109914 = t269179; 
(void)({ const Value t269180 = h4_109913; set(self, NM(203), t269180, SITE(177848)); t269180; });
(void)({ const Value t269181 = get_109914; set(self, NM(197), t269181, SITE(177849)); t269181; });
(void)({ const Value t269183 = ({ Obj* t269182 = object(1); copyInto(t269182, G.STD_5301); Value{t269182}; }); set(self, NM(16), t269183, SITE(177850)); t269183; });
(void)({ const Value t269184 = TX(396); set(self, NM(414), t269184, SITE(177851)); t269184; });
(void)({ const double t269185 = 1.0; set(self, NM(522), Value(t269185), SITE(177852)); t269185; });
(void)({ const double t269186 = 0.06; set(self, NM(2323), Value(t269186), SITE(177853)); t269186; });
(void)({ const Value t269187 = Value(object()); set(self, NM(1269), t269187, SITE(177854)); t269187; });
(void)({ const Value t269188 = Value(object()); set(self, NM(188), t269188, SITE(177855)); t269188; });
(void)({ const Value t269189 = Value(object()); set(self, NM(496), t269189, SITE(177856)); t269189; });
(void)({ const Value t269190 = made(SHAPE(2687), {Value(true), Value(true)}); set(self, NM(4149), t269190, SITE(177857)); t269190; });
(void)({ const double t269191 = 0.0; set(self, NM(4150), Value(t269191), SITE(177858)); t269191; });
return self;
}
// reset 163599
Value w19369(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t269851 = 0.0; set(self, NM(188), Value(t269851), SITE(178370)); t269851; });
(void)({ const double t269852 = 1.0; set(self, NM(38), Value(t269852), SITE(178371)); t269852; });
(void)({ const Value t269853 = get(get(self, NM(763), SITE(178372)), NM(1992), SITE(178373)); set(self, NM(0), t269853, SITE(178374)); t269853; });
(void)({ const Value t269854 = get(get(self, NM(763), SITE(178375)), NM(1745), SITE(178376)); set(self, NM(1030), t269854, SITE(178377)); t269854; });
(void)({ const double t269855 = 0.0; set(self, NM(3080), Value(t269855), SITE(178378)); t269855; });
(void)({ const double t269856 = 0.0; set(self, NM(1964), Value(t269856), SITE(178379)); t269856; });
(void)({ const double t269857 = 0.4; set(self, NM(2304), Value(t269857), SITE(178380)); t269857; });
(void)({ const double t269858 = 0.0; set(self, NM(1994), Value(t269858), SITE(178381)); t269858; });
(void)({ const double t269859 = 0.0; set(self, NM(126), Value(t269859), SITE(178382)); t269859; });
(void)({ const double t269860 = 0.0; set(self, NM(1116), Value(t269860), SITE(178383)); t269860; });
return undefined;
}
// function 164645
Value w19423(const Call& c) { (void)c;     Value a2_110589 = c[0]; Value b_110590 = c[1]; 
return Value(((!equal(get(a2_110589, NM(154), SITE(179822)), null) && !equal(get(b_110590, NM(154), SITE(179823)), null)) ? ({ Value t271138 = get(a2_110589, NM(154), SITE(179816)); (num(t271138) - num(get(b_110590, NM(154), SITE(179817)))); }) : (!equal(get(a2_110589, NM(154), SITE(179821)), null) ? (-1.0) : (!equal(get(b_110590, NM(154), SITE(179820)), null) ? 1.0 : ({ Value t271139 = get(b_110590, NM(7), SITE(179818)); (num(t271139) - num(get(a2_110589, NM(7), SITE(179819)))); })))));
}
// none 165865
Value w19643(const Call& c) { Globals& G = *now_; (void)c;     Value x_110807 = c[0]; Value D10_110808 = c[1]; 
Value was_110809 = ({ const Value t271295[] = {x_110807}; call(G.moved_5411, undefined, t271295, uint32_t(1)); });
if (!truthy(get(get(get(x_110807, NM(78), SITE(180073)), NM(2156), SITE(180074)), NM(76), SITE(180075)))) {
(void)({ const Value t271296 = TX(3202); set(get(get(x_110807, NM(78), SITE(180076)), NM(2156), SITE(180077)), NM(76), t271296, SITE(180078)); t271296; });
}
if (!truthy(was_110809)) {
(void)({ const Value t271297 = D10_110808; ({ const Value t271298[] = {get(x_110807, NM(78), SITE(180079))}; invoke(t271297, NM(2684), SITE(180080), t271298, uint32_t(1)); }); });
}
return (truthy(was_110809) ? TX(15730) : glue({TX(15731), G.FOOT4_5406, TX(15732)}));
}
// lines 165922
Value w19659(const Call& c) { (void)c;     Value x_110824 = c[0]; 
Value e_110825 = get(get(get(x_110824, NM(78), SITE(180123)), NM(2156), SITE(180124)), NM(76), SITE(180125));
return (equal(e_110825, TX(3201)) ? ({ Arr* t271307 = array(5); t271307->push(listed({TX(2557), TX(15802), TX(194)})); t271307->push(listed({TX(342), TX(3015)})); t271307->push(listed({TX(2), TX(15803)})); t271307->push(listed({TX(2557), TX(15804), TX(194)})); spread(t271307, (truthy(get(get(x_110824, NM(202), SITE(180126)), NM(2174), SITE(180127))) ? listed({listed({TX(2557), TX(15805), TX(194)})}) : Value(array()))); Value{t271307}; }) : (equal(e_110825, TX(3202)) ? listed({listed({TX(2557), TX(15806), TX(194)}), listed({TX(342), TX(15807)}), listed({TX(2), TX(15808)}), listed({TX(2557), TX(15809), TX(194)})}) : listed({listed({TX(2557), TX(15810), TX(14085)}), listed({TX(2557), TX(15811), TX(14085)}), listed({TX(342), TX(4843)}), listed({TX(2), TX(15812)})})));
}
// none 165956
Value w19674(const Call& c) { (void)c;      
return TX(15860);
}
// lines 166299
Value w19726(const Call& c) { (void)c;     Value q2_110885 = c[0]; 
return listed({listed({TX(2), TX(15897)}), listed({TX(2557), TX(15898)}), listed({TX(2557), (truthy(get(get(q2_110885, NM(202), SITE(180235)), NM(2174), SITE(180236))) ? TX(15899) : TX(15900))})});
}
// added 166798
Value w19778(const Call& c) { (void)c;     Value l_110983 = c[0]; 
return ({ const Value t271493 = ({ const Value t271488 = global(NM(51), SITE(180300)); ({ const Value t271489[] = {({ const Value t271491 = ({ const Value t271490 = l_110983; truthy(t271490) ? t271490 : Value(array()); }); ({ const Value t271492[] = {Value(function(w19779, "", 2, {}, 2)), Value(object())}; invoke(t271491, NM(429), SITE(180301), t271492, uint32_t(2)); }); })}; invoke(t271488, NM(52), SITE(180302), t271489, uint32_t(1)); }); }); ({ const Value t271494[] = {Value(function(w19780, "", 1, {}, 2))}; invoke(t271493, NM(53), SITE(180303), t271494, uint32_t(1)); }); });
}
// coatFor 166853
Value w19793(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_111012 = c[0]; Value i_111013 = c[1]; Value id_111014 = c[2]; 
Value q2_111015 = ({ const Value t271527[] = {seed2_111012, id_111014, Value(1.0)}; call(G.die_5540, undefined, t271527, uint32_t(3)); }); Value r_111016 = ({ const Value t271528[] = {seed2_111012, id_111014, Value(2.0)}; call(G.die_5540, undefined, t271528, uint32_t(3)); }); Value l_111017 = ({ const Value t271532 = ({ Value t271530; t271530 = ({ const Value t271531 = element(G.PAINTS_923, i_111013); if (t271531.none()) goto L271529; lengthOf(t271531, SITE(180327)); }); L271529: t271530; }); truthy(t271532) ? t271532 : Value(1.0); });
return (less(q2_111015, Value(0.86), 0) ? Value(std::floor(({ double t271533 = (((num(r_111016) * num(r_111016)) * 0.55) * num(l_111017)); (t271533 + ((num(r_111016) * 0.45) * num(l_111017))); }))) : (less(q2_111015, Value(0.97), 0) ? get(({ Value t271534 = G.PLAIN2_928; element(t271534, std::floor((num(r_111016) * num(lengthOf(G.PLAIN2_928, SITE(180328)))))); }), NM(160), SITE(180329)) : (less(r_111016, Value(0.7), 0) ? TX(2997) : TX(15915))));
}
// function 167050
Value w19859(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_111138 = c.fn->held_()[0];  Value x_111140 = c[0]; 
return made(SHAPE(906), {get(({ Value t271773 = G.FAULTS_5485; element(t271773, get(x_111140, NM(202), SITE(180493))); }), NM(1079), SITE(180494)), get(({ const Value t271774[] = {get(x_111140, NM(202), SITE(180495)), get(car3_111138, NM(141), SITE(180496))}; call(G.faultOf_5495, undefined, t271774, uint32_t(2)); }), NM(160), SITE(180497))});
}
// title 167470
Value w19913(const Call& c) { (void)c;     Value r_111226 = c[0]; 
return glue({get(r_111226, NM(146), SITE(180631)), TX(15948)});
}
// title 167472
Value w19919(const Call& c) { (void)c;      
return TX(15953);
}
// ok 167489
Value w19968(const Call& c) { (void)c;     Value s2_111255 = c[0]; 
return ({ const Value t271991 = get(s2_111255, NM(1503), SITE(180678)); ({ const Value t271992[] = {Value(function(w19969, "", 1, {s2_111255}, 2))}; invoke(t271991, NM(56), SITE(180679), t271992, uint32_t(1)); }); });
}
// function 167632
Value w20000(const Call& c) { (void)c;     Value x_111294 = c[0]; 
return get(x_111294, NM(202), SITE(180737));
}
// function 167646
Value w20006(const Call& c) { (void)c;   const Value id_111302 = c.fn->held_()[0];  Value x_111308 = c[0]; 
return Value(({ Value t272118 = get(x_111308, NM(50), SITE(180771)); equal(t272118, Value(num(id_111302))); }));
}
// function 167703
Value w20018(const Call& c) { (void)c;   const Value v_111335 = c.fn->held_()[0];  Value p2_111339 = c[0]; 
return Value(equal(get(p2_111339, NM(160), SITE(180859)), v_111335));
}
// function 168200
Value w20066(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_111477 = c.fn->held_()[0];  Value c3_111502 = c[0]; 
return ({ const Value t273049 = ({ const Value t273048 = ({ const Value t273046[] = {s2_111477, c3_111502}; call(G.fit2_5631, undefined, t273046, uint32_t(2)); }); !truthy(t273048) ? t273048 : Value(equal(get(({ Value t273047 = G.CARS6_5463; element(t273047, get(c3_111502, NM(141), SITE(181440))); }), NM(57), SITE(181441)), TX(2649))); }); !truthy(t273049) ? t273049 : Value(less(get(get(c3_111502, NM(1422), SITE(181442)), NM(12), SITE(181443)), Value(20.0), 1)); });
}
// southern 169341
Value w20143(const Call& c) { (void)c;     Value s2_111669 = c[0]; 
return made(SHAPE(2752), {Value(Jpow(({ Value t273424 = add(get(get(s2_111669, NM(2091), SITE(181779)), NM(2180), SITE(181780)), Value(2.0)); (num(t273424) / num(add(get(get(s2_111669, NM(2091), SITE(181781)), NM(1130), SITE(181782)), Value(5.0)))); }), 1.5)), ({ Value t273426 = listed({Value(900.0), Value(1500.0), Value(2300.0)}); element(t273426, ({ const Value t273425 = get(get(s2_111669, NM(2102), SITE(181783)), NM(2314), SITE(181784)); truthy(t273425) ? t273425 : Value(0.0); })); })});
}
// function 169763
Value w20308(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_111986 = c.fn->held_()[0];  Value v_111994 = c[0]; 
return ({ const Value t274887[] = {glue({TX(16691), ({ const Value t274888[] = {v_111994}; call(G.money_5452, undefined, t274888, uint32_t(1)); })}), listed({TX(3307), v_111994}), made(SHAPE(2758), {v_111994, glue({TX(16692), ({ const Value t274889[] = {Value((num(v_111994) * 1.12))}; call(G.money_5452, undefined, t274889, uint32_t(1)); }), TX(2852)}), (({ Value t274891 = get(get(s2_111986, NM(2102), SITE(183302)), NM(4219), SITE(183303)); less(t274891, ({ const Value t274890[] = {s2_111986}; call(G.stamp2_5566, undefined, t274890, uint32_t(1)); }), 1); }) ? TX(16089) : TX(2))})}; call(G.ch_5709, undefined, t274887, uint32_t(3)); });
}
// diary 169765
Value w20310(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111997 = c[0]; 
Value k_111998 = ({ const Value t274893 = G.TALE_5721; ({ const Value t274894[] = {s2_111997}; invoke(t274893, NM(774), SITE(183305), t274894, uint32_t(1)); }); }); Value t_111999 = ({ const Value t274898 = ({ Value t274896; t274896 = ({ const Value t274897 = get(s2_111997, NM(2156), SITE(183306)); if (t274897.none()) goto L274895; get(t274897, NM(1473), SITE(183307)); }); L274895: t274896; }); truthy(t274898) ? t274898 : Value(array()); });
return made(SHAPE(2817), {TX(3896), TX(3931), TX(2), G.SCREENS_5712, get(s2_111997, NM(2239), SITE(183308)), ({ Arr* t274899 = array(2); spread(t274899, (truthy(lengthOf(k_111998, SITE(183310))) ? listed({made(SHAPE(2818), {Value(1.0), TX(16695), Value(toStr(lengthOf(k_111998, SITE(183309)))), k_111998, Value(array())})}) : Value(array()))); spread(t274899, (truthy(lengthOf(t_111999, SITE(183313))) ? listed({made(SHAPE(2818), {Value(1.0), TX(16696), Value(toStr(lengthOf(t_111999, SITE(183311)))), ({ const Value t274900 = t_111999; ({ const Value t274901[] = {Value(function(w20311, "", 1, {}, 2))}; invoke(t274900, NM(16), SITE(183312), t274901, uint32_t(1)); }); }), Value(array())})}) : Value(array()))); Value{t274899}; })});
}
// drive 169938
Value w20361(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_112098 = c[0]; const Value t275122 = c[1]; needObject(t275122); Value done2_112099 = get(t275122, NM(1033), SITE(183586)); Value home2_112100 = get(t275122, NM(485), SITE(183587)); Value t275123 = get(t275122, NM(1720), SITE(183588)); if (t275123.undef()) t275123 = Value(object()); Value more8_112101 = t275123; 
const Value t275124 = get(self, NM(3778), SITE(183589)); needObject(t275124); Value S37_112102 = get(t275124, NM(804), SITE(183590)); Value go4_112103 = get(t275124, NM(1089), SITE(183591));
(void)({ const Value t275125 = self; ({ const Value t275126[] = {made(SHAPE(2824), {Value(true), car3_112098, done2_112099, home2_112100, more8_112101, construct(global(NM(492), SITE(183592)), nullptr, uint32_t(0)), Value(object()), Value(0.0)})}; invoke(t275125, NM(399), SITE(183593), t275126, uint32_t(1)); }); });
(void)({ const Value t275128 = ({ Obj* t275127 = object(3); copyInto(t275127, get(S37_112102, NM(2503), SITE(183594))); t275127->put(NM(2504), Value(2.0)); t275127->put(NM(478), Value(1.0)); Value{t275127}; }); set(S37_112102, NM(2503), t275128, SITE(183595)); t275128; });
(void)({ const Value t275129 = TX(2); set(S37_112102, NM(1183), t275129, SITE(183596)); t275129; });
Value t_112104 = ({ const Value t275130 = get(self, NM(3778), SITE(183597)); invoke(t275130, NM(3771), SITE(183598), nullptr, uint32_t(0)); });
Value y_112105 = ({ const Value t275131 = get(more8_112101, NM(347), SITE(183599)); truthy(t275131) ? t275131 : Value(object()); });
(void)({ const Value t275132 = t_112104; ({ const Value t275133[] = {({ Obj* t275134 = object(3); copyInto(t275134, y_112105); t275134->put(NM(4), (truthy(get(y_112105, NM(4), SITE(183602))) ? ({ const Value t275135 = G.WEATHERS_1819; ({ const Value t275136[] = {get(y_112105, NM(4), SITE(183600))}; invoke(t275135, NM(383), SITE(183601), t275136, uint32_t(1)); }); }) : ({ 0.0; undefined; }))); t275134->put(NM(79), ({ const Value t275137 = self; ({ const Value t275138[] = {get(more8_112101, NM(79), SITE(183603))}; invoke(t275137, NM(543), SITE(183604), t275138, uint32_t(1)); }); })); Value{t275134}; })}; invoke(t275132, NM(2555), SITE(183605), t275133, uint32_t(1)); }); });
(void)({ const Value t275139[] = {TX(3025)}; call(go4_112103, undefined, t275139, uint32_t(1)); });
(void)({ const Value t275140 = global(NM(51), SITE(183606)); ({ const Value t275141[] = {get(S37_112102, NM(440), SITE(183607)), made(SHAPE(2825), {get(t_112104, NM(2558), SITE(183608)), Value(true)})}; invoke(t275140, NM(470), SITE(183609), t275141, uint32_t(2)); }); });
(void)({ const Value t275143 = (truthy(get(more8_112101, NM(1607), SITE(183612))) ? ({ Value t275142 = get(t_112104, NM(2558), SITE(183610)); add(t275142, Value((num(get(more8_112101, NM(1607), SITE(183611))) * 1000.0))); }) : Value(0.0)); set(t_112104, NM(573), t275143, SITE(183613)); t275143; });
return undefined;
}
// function 170044
Value w20373(const Call& c) { (void)c;   const Value k_112147 = c.fn->held_()[0];  Value x2_112149 = c[0]; 
return ({ const bool t275356 = !truthy(get(x2_112149, NM(2196), SITE(183873))); !t275356 ? Value(t275356) : ({ const Value t275354 = get(x2_112149, NM(4), SITE(183874)); ({ const Value t275355[] = {k_112147}; invoke(t275354, NM(306), SITE(183875), t275355, uint32_t(1)); }); }); });
}
// rng2 170487
Value w20414(const Call& c) { (void)c;     Box* s2_112242 = box(c[0]); 
return Value(function(w20415, "", 0, {Value(reinterpret_cast<uint64_t>(s2_112242), 0)}, 2));
}
// function 170823
Value w20446(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_112295 = c.fn->held_()[0];  Value p2_112297 = c[0]; 
return ({ const Value t275723[] = {p2_112297, made(SHAPE(2835), {get(c2_112295, NM(153), SITE(184359)), ({ const Value t275724 = get(get(c2_112295, NM(78), SITE(184360)), NM(4241), SITE(184361)); truthy(t275724) ? t275724 : Value((Jmod(num(get(c2_112295, NM(153), SITE(184362))), 14.0) > 12.6)); }), ({ const Value t275725 = get(get(c2_112295, NM(78), SITE(184363)), NM(4242), SITE(184364)); truthy(t275725) ? t275725 : Value(0.0); }), (truthy(get(get(c2_112295, NM(78), SITE(184365)), NM(4243), SITE(184366))) ? TX(376) : ({ 0.0; undefined; })), get(get(c2_112295, NM(78), SITE(184367)), NM(4241), SITE(184368)), Value(equal(get(get(c2_112295, NM(78), SITE(184369)), NM(2360), SITE(184370)), TX(869)))})}; call(G.dog_1937, undefined, t275723, uint32_t(2)); });
}
// set 170886
Value w20464(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_112327 = c[0]; Value coat3_112328 = c[1]; Value t275777 = c[2]; if (t275777.undef()) t275777 = Value(object()); Value info_112329 = t275777; 
(void)({ const Value t275778 = i_112327; set(self, NM(141), t275778, SITE(184439)); t275778; });
(void)({ const Value t275779 = coat3_112328; set(self, NM(1185), t275779, SITE(184440)); t275779; });
(void)({ const Value t275780 = get(self, NM(1208), SITE(184441)); ({ const Value t275781[] = {i_112327, ({ Obj* t275782 = object(2); copyInto(t275782, info_112329); t275782->put(NM(1443), null); Value{t275782}; })}; invoke(t275780, NM(2492), SITE(184442), t275781, uint32_t(2)); }); });
(void)({ const double t275783 = 0.0; set(get(self, NM(1208), SITE(184443)), NM(465), Value(t275783), SITE(184444)); t275783; });
(void)({ const Value t275784 = f5906(i_112327, get(self, NM(1208), SITE(184445))); set(self, NM(266), t275784, SITE(184446)); t275784; });
return self;
}
// function 171067
Value w20480(const Call& c) { (void)c;     Value n3_112428 = c[0]; 
return Value((num(n3_112428) * 100.0));
}
// constructor 171152
Value w20484(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)({ const Value t276144[] = {null}; superCall(self, c.fn, t276144, uint32_t(1), fresh); });
(void)({ const double t276145 = 1.0; set(get(self, NM(1424), SITE(184744)), NM(1915), Value(t276145), SITE(184745)); t276145; });
return self;
}
// covered 171767
Value w20593(const Call& c) { Globals& G = *now_; (void)c;     Value p_112638 = c[0]; Value t276572 = c[1]; if (t276572.undef()) t276572 = Value(object()); Value s2_112639 = t276572; 
(void)({ const Value t276573 = p_112638; ({ const Value t276574[] = {Value(0.58), Value(0.66), Value(0.55)}; invoke(t276573, NM(341), SITE(185102), t276574, uint32_t(3)); }); });
for (Walk t276575(listed({Value(0.24), Value(0.92)})); t276575.next();) { Value a2_112640 = t276575.now();
{
(void)({ const Value t276576 = p_112638; ({ const Value t276577[] = {listed({listed({a2_112640, Value(0.02)}), listed({Value(0.58), Value(0.5)})}), TX(4342), Value(0.05)}; invoke(t276576, NM(285), SITE(185103), t276577, uint32_t(3)); }); });
(void)({ const Value t276578 = p_112638; ({ const Value t276579[] = {a2_112640, Value(0.04), Value(0.04), G.IRON_5815}; invoke(t276578, NM(143), SITE(185104), t276579, uint32_t(4)); }); });
}
}
if (truthy(get(s2_112639, NM(305), SITE(185105)))) {
{
(void)({ const Value t276580 = p_112638; ({ const Value t276581[] = {listed({listed({Value(0.58), Value(0.3)}), listed({Value(0.58), Value(0.7)})}), TX(4342), Value(0.07)}; invoke(t276580, NM(285), SITE(185106), t276581, uint32_t(3)); }); });
(void)({ const Value t276582 = p_112638; ({ const Value t276583[] = {Value(0.58), Value(0.92), Value(function(w20594, "", 1, {}, 2))}; invoke(t276582, NM(419), SITE(185107), t276583, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t276584 = p_112638; ({ const Value t276585[] = {TX(16831), ({ const Value t276586 = p_112638; ({ const Value t276587[] = {Value(0.0), Value(0.1), Value(1.1), Value(1.5), listed({Value(0.0), TX(16832)}), listed({Value(0.5), G.SHEET3_5814}), listed({Value(1.0), TX(6412)})}; invoke(t276586, NM(266), SITE(185108), t276587, uint32_t(7)); }); })}; invoke(t276584, NM(248), SITE(185109), t276585, uint32_t(2)); }); });
(void)({ const Value t276588[] = {p_112638, listed({TX(16833), TX(16834), TX(16835), TX(16836), TX(16837)})}; call(G.folds_5824, undefined, t276588, uint32_t(2)); });
(void)({ const Value t276589 = p_112638; ({ const Value t276590[] = {Value(0.58), Value(0.9), Value(function(w20595, "", 1, {}, 2)), Value(0.03)}; invoke(t276589, NM(419), SITE(185110), t276590, uint32_t(4)); }); });
return undefined;
}
// css10 172150
Value w20621(const Call& c) { (void)c;     Value c2_112728 = c[0]; Value t276825 = c[1]; if (t276825.undef()) t276825 = Value(1.0); Value a2_112729 = t276825; 
return glue({TX(94), element(c2_112728, 0.0), TX(1), element(c2_112728, 1.0), TX(1), element(c2_112728, 2.0), TX(1), a2_112729, TX(22)});
}
// function 173186
Value w20806(const Call& c) { Globals& G = *now_; (void)c;     Value c2_113092 = c[0]; 
const Value t277733 = c2_113092; needObject(t277733); Value P15_113093 = get(t277733, NM(832), SITE(186010)); Value V5_113094 = get(t277733, NM(570), SITE(186011)); Value s2_113095 = get(c2_113092, NM(78), SITE(186012));
if (equal(get(s2_113095, NM(1459), SITE(186013)), TX(4334))) {
{ Box* n3_113096 = box(Value(0.0));
for (bool t277734 = false;; t277734 = true) { if (t277734) { n3_113096 = box(n3_113096->v); (n3_113096->v = Value((num(n3_113096->v) + 1.0)));
 } if (!less(n3_113096->v, Value(5.0), 0)) break;
{
const Value t277736 = listOf(({ Value t277735 = get(c2_113092, NM(153), SITE(186014)); f62(t277735, Value(0.09), n3_113096->v, Value(7.0)); })); Value u_113097 = element(t277736, 0.0); Value r_113098 = element(t277736, 1.0); Value a2_113099 = ({ Value t277741 = ({ const Value t277737[] = {get(P15_113093, NM(12), SITE(186015)), get(P15_113093, NM(327), SITE(186016)), Value(({ double t277739 = (num(({ const Value t277738[] = {Value(1.0)}; call(r_113098, undefined, t277738, uint32_t(1)); })) * 0.8); (t277739 + (num(u_113097) * 0.2)); }))}; call(G.mix23_5866, undefined, t277737, uint32_t(3)); }); add(t277741, Value((0.2 * std::sin(num(({ Value t277740 = get(c2_113092, NM(153), SITE(186017)); add(t277740, n3_113096->v); })))))); }); double y_113100 = (3.4 * (1.0 - num(u_113097)));
(void)({ const Value t277742 = get(c2_113092, NM(254), SITE(186018)); ({ const Value t277743[] = {({ const Value t277744 = c2_113092; ({ const Value t277745[] = {a2_113099}; invoke(t277744, NM(114), SITE(186019), t277745, uint32_t(1)); }); }), Value(({ Value t277746 = get(V5_113094, NM(8), SITE(186020)); (num(t277746) - (y_113100 * num(get(V5_113094, NM(164), SITE(186021))))); })), Value(function(w20807, "", 1, {r_113098, c2_113092, Value(reinterpret_cast<uint64_t>(n3_113096), 0)}, 2))}; invoke(t277742, NM(54), SITE(186022), t277743, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 173878
Value w20878(const Call& c) { (void)c;   const double u_113275 = num(c.fn->held_()[0]);  Value p_113278 = c[0]; 
return ({ const Value t278305 = p_113278; ({ const Value t278306[] = {Value(0.0), Value(0.0), Value(function(w20879, "", 1, {Value(u_113275)}, 2))}; invoke(t278305, NM(419), SITE(186379), t278306, uint32_t(3)); }); });
}
// at 174133
Value w20925(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_113396 = c.fn->held_()[0]; const Value w_113394 = c.fn->held_()[1]; const Value P15_113393 = c.fn->held_()[2];  Value t_113397 = c[0]; 
Value u_113398 = ({ const Value t278657[] = {Value(((num(t_113397) - num(t0_113396)) / 1.6))}; call(G.clamp47_5885, undefined, t278657, uint32_t(1)); }); double v_113399 = (num(t_113397) - num(t0_113396));
return made(SHAPE(2857), {({ const Value t278658 = w_113394; ({ const Value t278659[] = {t_113397}; invoke(t278658, NM(54), SITE(186657), t278659, uint32_t(1)); }); }), (truthy(({ const Value t278660[] = {t_113397, t0_113396, add(t0_113396, Value(2.2))}; call(G.on5_5891, undefined, t278660, uint32_t(3)); })) ? listed({Value(function(w20926, "", 1, {P15_113393, u_113398, Value(v_113399)}, 2))}) : Value(array()))});
}
// function 174436
Value w20979(const Call& c) { Globals& G = *now_; (void)c;     Value p3_113517 = c[0]; 
(void)({ const Value t279073 = p3_113517; ({ const Value t279074[] = {Value(0.0), Value(0.45), Value(0.5)}; invoke(t279073, NM(341), SITE(186887), t279074, uint32_t(3)); }); });
(void)({ const Value t279075 = p3_113517; ({ const Value t279076[] = {TX(17142), TX(1830), G.INK14_5937, Value(0.012)}; invoke(t279075, NM(248), SITE(186888), t279076, uint32_t(4)); }); });
{ double n3_113518 = 0.0;
for (; (n3_113518 < 11.0); (n3_113518 = (n3_113518 + 1.0))) {
(void)({ const Value t279078 = p3_113517; ({ const Value t279079[] = {glue({TX(264), Value(((-0.42) + (n3_113518 * 0.08))), TX(17143), Value((0.05 * std::sin((n3_113518 * 3.0)))), TX(17144), Value((0.1 * std::cos((n3_113518 * 2.0)))), TX(235), Value((0.24 + (0.08 * std::sin(n3_113518))))}), Value(0.0), (truthy(double(i32(n3_113518) & i32(1.0))) ? TX(17145) : TX(1829)), Value(0.014)}; invoke(t279078, NM(248), SITE(186889), t279079, uint32_t(4)); }); });
} }
(void)({ const Value t279080 = p3_113517; ({ const Value t279081[] = {TX(17146), Value(0.0), TX(1829), Value(0.02)}; invoke(t279080, NM(248), SITE(186890), t279081, uint32_t(4)); }); });
return undefined;
}
// state 174489
Value w20985(const Call& c) { (void)c;     Value shop2_113533 = c[0]; Value s2_113534 = c[1]; 
return made(SHAPE(2878), {Value(1.0)});
}
// state 174600
Value w21005(const Call& c) { (void)c;      
return made(SHAPE(1762), {Value(0.0)});
}
// wiper 174722
Value w21030(const Call& c) { Globals& G = *now_; (void)c;     Value p_113687 = c[0]; Value G21_113688 = c[1]; 
Value w_113689 = ({ const Value t279504[] = {G21_113688}; call(G.screen4_5956, undefined, t279504, uint32_t(1)); });
(void)({ const Value t279505 = p_113687; ({ const Value t279506[] = {element(w_113689, 0.0), element(w_113689, 1.0), Value(function(w21031, "", 1, {}, 2)), Value((-num(element(w_113689, 2.0))))}; invoke(t279505, NM(419), SITE(187150), t279506, uint32_t(4)); }); });
return undefined;
}
// play 174749
Value w21052(const Call& c) { (void)c;   const Value d_113724 = c.fn->held_()[0];  Value c2_113725 = c[0]; 
return f6330(c2_113725, d_113724);
}
// lying4 174831
Value w21054(const Call& c) { Globals& G = *now_; (void)c;     Value d_113727 = c[0]; 
return (equal(get(d_113727, NM(164), SITE(187199)), TX(669)) ? made(SHAPE(2880), {Value(G.CHIN_5959), Value(true)}) : (equal(get(d_113727, NM(164), SITE(187198)), TX(4664)) ? made(SHAPE(2881), {Value(G.UP_5962)}) : ({ const Value t279586[] = {d_113727}; call(G.low7_5960, undefined, t279586, uint32_t(1)); })));
}
// on7 175325
Value w21082(const Call& c) { (void)c;     Value t_113808 = c[0]; Value a2_113809 = c[1]; Value b_113810 = c[2]; 
return Value((less(t_113808, a2_113809, 3) && less(t_113808, b_113810, 0)));
}
// function 176369
Value w21167(const Call& c) { (void)c;     Value c2_114036 = c[0]; 
return get(get(c2_114036, NM(468), SITE(187603)), NM(1099), SITE(187604));
}
// function 177429
Value w21339(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value l_114502 = c[0]; 
return Value(({ Value t281571 = element(l_114502, 1.0); !equal(t281571, ({ const Value t281570[] = {get(self, NM(430), SITE(188892))}; call(G.HOST_6069, undefined, t281570, uint32_t(1)); })); }));
}
// settle 177556
Value w21358(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value g_114544 = ({ const Value t281815 = get(self, NM(543), SITE(189129)); truthy(t281815) ? t281815 : made(SHAPE(2924), {Value(1.0), Value(({ const double t281813 = (num(get(get(self, NM(1455), SITE(189130)), NM(4), SITE(189131))) / 2.0); truthy(t281813) ? t281813 : 0.0; })), Value(({ const double t281814 = (num(get(get(self, NM(1455), SITE(189132)), NM(203), SITE(189133))) / 2.0); truthy(t281814) ? t281814 : 0.0; }))}); });
if (truthy(get(get(self, NM(1455), SITE(189134)), NM(4), SITE(189135)))) {
(void)({ const Value t281816 = global(NM(51), SITE(189136)); ({ const Value t281817[] = {get(self, NM(1455), SITE(189137)), made(SHAPE(2930), {get(g_114544, NM(139), SITE(189138)), get(g_114544, NM(7), SITE(189139)), get(g_114544, NM(8), SITE(189140)), Value(true)})}; invoke(t281816, NM(470), SITE(189141), t281817, uint32_t(2)); }); });
}
return undefined;
}
// sound 177992
Value w21440(const Call& c) { (void)c;   const Value snd_114807 = c.fn->held_()[0];  Value q2_114810 = restArgs(c, 0); 
return ({ const Value t282693 = snd_114807; ({ Arr* t282694 = array(1); spread(t282694, q2_114810); const Value t282694r = invoke(t282693, NM(1065), SITE(190007), t282694->a, uint32_t(t282694->n)); keep(t282694); t282694r; }); });
}
// at 178036
Value w21453(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_114830 = c[0]; 
return (truthy(({ const Value t282790 = ({ const Value t282789 = who3_114830; !truthy(t282789) ? t282789 : Value(!equal(who3_114830, TX(3117))); }); !truthy(t282790) ? t282790 : element(G.ROOM13_6067, who3_114830); })) ? who3_114830 : (truthy(({ const Value t282788 = get(G.ROOM13_6067, NM(485), SITE(190105)); !truthy(t282788) ? t282788 : Value((equal(who3_114830, TX(3117)) || equal(get(self, NM(430), SITE(190106)), TX(3122)))); })) ? TX(3298) : get(self, NM(430), SITE(190104))));
}
// into 178039
Value w21454(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value room9_114831 = c[0]; 
(void)({ const Value t282791 = room9_114831; set(get(get(self, NM(388), SITE(190107)), NM(2795), SITE(190108)), NM(430), t282791, SITE(190109)); t282791; });
(void)({ const Value t282792 = get(self, NM(388), SITE(190110)); invoke(t282792, NM(35), SITE(190111), nullptr, uint32_t(0)); });
(void)({ Value t282794; t282794 = ({ const Value t282798 = ({ const Value t282795 = get(get(self, NM(113), SITE(190112)), NM(4315), SITE(190113)); if (t282795.none()) goto L282793; const Value t282796 = get(t282795, NM(2546), SITE(190114)); if (t282796.none()) goto L282793; ({ const Value t282797[] = {TX(17316)}; call(t282796, t282795, t282797, uint32_t(1)); }); }); ({ const Value t282799[] = {Value(function(w21455, "", 1, {room9_114831}, 2))}; invoke(t282798, NM(21), SITE(190115), t282799, uint32_t(1)); }); }); L282793: t282794; });
return undefined;
}
// function 178335
Value w21517(const Call& c) { (void)c;   const Value G21_114997 = c.fn->held_()[0]; const Value m3_114998 = c.fn->held_()[1]; const Value t_114999 = c.fn->held_()[2];  Value p_115002 = c[0]; 
return f6491(p_115002, G21_114997, m3_114998, t_114999);
}
// flash3 178513
Value w21541(const Call& c) { Globals& G = *now_; (void)c;     Value x_115051 = c[0]; Value V5_115052 = c[1]; Value t_115053 = c[2]; Value at18_115054 = c[3]; 
for (Walk t283237(at18_115054); t283237.next();) { Value a2_115055 = t283237.now();
if (truthy(({ const Value t283238[] = {t_115053, a2_115055, add(a2_115055, Value(0.16))}; call(G.on11_6109, undefined, t283238, uint32_t(3)); }))) {
{
(void)({ const Value t283239 = glue({TX(486), Value((0.75 * (1.0 - ((num(t_115053) - num(a2_115055)) / 0.16)))), TX(22)}); set(x_115051, NM(27), t283239, SITE(190507)); t283239; });
(void)({ const Value t283240 = x_115051; ({ const Value t283241[] = {Value(0.0), Value(0.0), get(V5_115052, NM(4), SITE(190508)), get(V5_115052, NM(203), SITE(190509))}; invoke(t283240, NM(46), SITE(190510), t283241, uint32_t(4)); }); });
}
}
}
return undefined;
}
// now 178785
Value w21574(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return get(self, NM(586), SITE(190693));
}
// function 179932
Value w21733(const Call& c) { (void)c;   const double l_115725 = num(c.fn->held_()[0]); const double col_115728 = num(c.fn->held_()[1]); const bool low9_115721 = truthy(c.fn->held_()[2]);  Value i_115733 = c[0]; 
return Value(({ double t285180 = (l_115725 + (num(add(i_115733, Value(0.5))) * col_115728)); (t285180 + (low9_115721 ? 0.0 : (num(element(listed({Value(0.032), Value(0.0), Value((-0.03))}), i_115733)) * col_115728))); }));
}
// wall 180000
Value w21742(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t285232 = self; needObject(t285232); Value L5_115779 = get(t285232, NM(192), SITE(191926)); Value w_115780 = get(t285232, NM(4), SITE(191927)); Value pd_115781 = get(t285232, NM(4069), SITE(191928)); double s2_115782 = ({ double t285233 = (1700.0 / (num(w_115780) * num(pd_115781))); Jmin(t285233, num((truthy(get(self, NM(488), SITE(191930))) ? Value(1.0) : get(L5_115779, NM(2), SITE(191929))))); }); Value c2_115783 = ({ const Value t285234 = self; ({ const Value t285235[] = {Value(((num(w_115780) * num(pd_115781)) * s2_115782)), Value(((num(get(L5_115779, NM(571), SITE(191931))) * num(pd_115781)) * s2_115782))}; invoke(t285234, NM(1419), SITE(191932), t285235, uint32_t(2)); }); }); Value x_115784 = ({ const Value t285236 = c2_115783; ({ const Value t285237[] = {TX(20)}; invoke(t285236, NM(43), SITE(191933), t285237, uint32_t(1)); }); }); Value P15_115785 = get(L5_115779, NM(2857), SITE(191934)); Value R5_115786 = ({ const Value t285238[] = {Value(5.0)}; call(G.rng8_6198, undefined, t285238, uint32_t(1)); }); Value r_115787 = get(L5_115779, NM(430), SITE(191935));
(void)({ const Value t285239 = x_115784; ({ const Value t285240[] = {Value((num(pd_115781) * s2_115782)), Value((num(pd_115781) * s2_115782))}; invoke(t285239, NM(176), SITE(191936), t285240, uint32_t(2)); }); });
(void)({ const Value t285241 = TX(17597); set(x_115784, NM(27), t285241, SITE(191937)); t285241; });
(void)({ const Value t285242 = x_115784; ({ const Value t285243[] = {Value(0.0), Value(0.0), w_115780, get(L5_115779, NM(571), SITE(191938))}; invoke(t285242, NM(46), SITE(191939), t285243, uint32_t(4)); }); });
{ double a2_115797 = 0.0;
for (; less(Value(a2_115797), w_115780, 0); (void)(a2_115797 = ({ double t285244 = a2_115797; (t285244 + (num(r_115787) * 0.11)); }))) {
{
(void)({ const Value t285246 = TX(17598); set(x_115784, NM(27), t285246, SITE(191940)); t285246; });
(void)({ const Value t285247 = x_115784; ({ const Value t285248[] = {Value(a2_115797), Value(0.0), Value((num(r_115787) * 0.05)), get(L5_115779, NM(571), SITE(191941))}; invoke(t285247, NM(46), SITE(191942), t285248, uint32_t(4)); }); });
}
} }
{ double i_115798 = 0.0;
for (; ({ double t285250 = i_115798; (t285250 < ((num(w_115780) * num(get(L5_115779, NM(571), SITE(191943)))) / 900.0)); }); (i_115798 = (i_115798 + 1.0))) {
{
(void)({ const Value t285251 = (less(call(R5_115786, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17599) : TX(17600)); set(x_115784, NM(27), t285251, SITE(191944)); t285251; });
(void)({ const Value t285252 = x_115784; ({ const Value t285253[] = {Value((num(call(R5_115786, undefined, nullptr, uint32_t(0))) * num(w_115780))), Value(({ Value t285254 = call(R5_115786, undefined, nullptr, uint32_t(0)); (num(t285254) * num(get(L5_115779, NM(571), SITE(191945)))); })), Value((2.0 + (5.0 * num(call(R5_115786, undefined, nullptr, uint32_t(0)))))), Value(1.2)}; invoke(t285252, NM(46), SITE(191946), t285253, uint32_t(4)); }); });
}
} }
double q2_115788 = (num(r_115787) * 0.1); Value y02_115789 = ({ Value t285256 = ({ Value t285255 = get(P15_115785, NM(8), SITE(191947)); add(t285255, get(P15_115785, NM(203), SITE(191948))); }); add(t285256, Value((num(r_115787) * 0.07))); });
(void)({ const Value t285257 = TX(17601); set(x_115784, NM(27), t285257, SITE(191949)); t285257; });
(void)({ const Value t285258 = x_115784; ({ const Value t285259[] = {Value(0.0), y02_115789, w_115780, Value((num(get(L5_115779, NM(571), SITE(191950))) - num(y02_115789)))}; invoke(t285258, NM(46), SITE(191951), t285259, uint32_t(4)); }); });
{ Value y2_115799 = y02_115789; double n3_115800 = 0.0;
for (; ({ Value t285261 = y2_115799; less(t285261, get(L5_115779, NM(571), SITE(191952)), 0); }); (void)(y2_115799 = add(y2_115799, Value(q2_115788))), (n3_115800 = (n3_115800 + 1.0))) {
{ double a2_115801 = (-Jmod((num(w_115780) / 2.0), q2_115788));
for (; less(Value(a2_115801), w_115780, 0); (void)(a2_115801 = (a2_115801 + q2_115788))) {
{
(void)({ const Value t285265 = glue({TX(94), (less(call(R5_115786, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17602) : TX(17603)), TX(1), ({ const Value t285263 = Value((0.12 * num(call(R5_115786, undefined, nullptr, uint32_t(0))))); ({ const Value t285264[] = {Value(3.0)}; invoke(t285263, NM(195), SITE(191953), t285264, uint32_t(1)); }); }), TX(22)}); set(x_115784, NM(27), t285265, SITE(191954)); t285265; });
(void)({ const Value t285266 = x_115784; ({ const Value t285267[] = {Value(a2_115801), y2_115799, Value(q2_115788), Value(q2_115788)}; invoke(t285266, NM(46), SITE(191955), t285267, uint32_t(4)); }); });
(void)({ const Value t285268 = TX(17604); set(x_115784, NM(179), t285268, SITE(191956)); t285268; });
(void)({ const double t285269 = 1.0; set(x_115784, NM(183), Value(t285269), SITE(191957)); t285269; });
(void)({ const Value t285270 = x_115784; ({ const Value t285271[] = {Value(a2_115801), y2_115799, Value(q2_115788), Value(q2_115788)}; invoke(t285270, NM(389), SITE(191958), t285271, uint32_t(4)); }); });
if (!truthy(n3_115800)) {
{
(void)({ const Value t285272 = TX(4413); set(x_115784, NM(27), t285272, SITE(191959)); t285272; });
(void)({ const Value t285273 = x_115784; ({ const Value t285274[] = {Value((a2_115801 + 1.0)), y2_115799, Value((q2_115788 - 2.0)), Value((num(r_115787) * 0.022))}; invoke(t285273, NM(46), SITE(191960), t285274, uint32_t(4)); }); });
}
}
}
} }
} }
double f3_115790 = (num(r_115787) * 0.062); double g_115791 = (num(r_115787) * 0.045);
(void)({ const Value t285275 = TX(17106); set(x_115784, NM(27), t285275, SITE(191961)); t285275; });
(void)({ const Value t285276 = x_115784; ({ const Value t285277[] = {Value((((num(get(P15_115785, NM(7), SITE(191962))) - f3_115790) - g_115791) + 3.0)), Value((((num(get(P15_115785, NM(8), SITE(191963))) - f3_115790) - g_115791) + 4.0)), add(get(P15_115785, NM(4), SITE(191964)), Value((2.0 * (f3_115790 + g_115791)))), add(get(P15_115785, NM(203), SITE(191965)), Value((2.0 * (f3_115790 + g_115791))))}; invoke(t285276, NM(46), SITE(191966), t285277, uint32_t(4)); }); });
(void)({ double t285278 = ((num(get(P15_115785, NM(7), SITE(191967))) - f3_115790) - g_115791); double t285279 = ((num(get(P15_115785, NM(8), SITE(191968))) - f3_115790) - g_115791); Value t285280 = add(get(P15_115785, NM(4), SITE(191969)), Value((2.0 * (f3_115790 + g_115791)))); f21743(Value(t285278), Value(t285279), t285280, add(add(add(get(P15_115785, NM(203), SITE(191970)), Value(f3_115790)), Value(g_115791)), Value(g_115791)), TX(17605), x_115784); });
(void)({ double t285281 = (num(get(P15_115785, NM(7), SITE(191971))) - g_115791); double t285282 = (num(get(P15_115785, NM(8), SITE(191972))) - g_115791); Value t285283 = add(get(P15_115785, NM(4), SITE(191973)), Value((2.0 * g_115791))); f21743(Value(t285281), Value(t285282), t285283, add(get(P15_115785, NM(203), SITE(191974)), Value((2.0 * g_115791))), TX(17606), x_115784); });
(void)({ const Value t285284 = TX(17607); set(x_115784, NM(27), t285284, SITE(191975)); t285284; });
(void)({ const Value t285285 = x_115784; ({ const Value t285286[] = {Value((num(get(P15_115785, NM(7), SITE(191976))) - g_115791)), Value((num(get(P15_115785, NM(8), SITE(191977))) - g_115791)), add(get(P15_115785, NM(4), SITE(191978)), Value((2.0 * g_115791))), Value((g_115791 * 0.35))}; invoke(t285285, NM(46), SITE(191979), t285286, uint32_t(4)); }); });
(void)({ Value t285289 = add(({ Value t285287 = get(P15_115785, NM(7), SITE(191980)); add(t285287, get(P15_115785, NM(4), SITE(191981))); }), Value((g_115791 * 0.22))); Value t285290 = ({ Value t285288 = get(P15_115785, NM(8), SITE(191982)); add(t285288, Value((num(get(P15_115785, NM(203), SITE(191983))) * 0.46))); }); f21743(t285289, t285290, Value((g_115791 * 0.5)), Value((num(r_115787) * 0.05)), TX(17543), x_115784); });
(void)({ const Value t285291 = x_115784; invoke(t285291, NM(180), SITE(191984), nullptr, uint32_t(0)); });
(void)({ const Value t285292 = x_115784; ({ const Value t285293[] = {add(({ Value t285294 = get(P15_115785, NM(7), SITE(191985)); add(t285294, get(P15_115785, NM(4), SITE(191986))); }), Value((g_115791 * 0.3))), ({ Value t285296 = ({ Value t285295 = get(P15_115785, NM(8), SITE(191987)); add(t285295, Value((num(get(P15_115785, NM(203), SITE(191988))) * 0.46))); }); add(t285296, Value((num(r_115787) * 0.01))); }), Value((g_115791 * 0.34)), Value((num(r_115787) * 0.13)), Value(2.0)}; invoke(t285292, NM(1613), SITE(191989), t285293, uint32_t(5)); }); });
(void)({ const Value t285297 = TX(516); set(x_115784, NM(27), t285297, SITE(191990)); t285297; });
(void)({ const Value t285298 = x_115784; invoke(t285298, NM(182), SITE(191991), nullptr, uint32_t(0)); });
(void)({ const Value t285299 = x_115784; invoke(t285299, NM(184), SITE(191992), nullptr, uint32_t(0)); });
(void)({ double t285303 = ({ double t285300 = ((num(get(P15_115785, NM(7), SITE(191993))) - f3_115790) - g_115791); (t285300 - (num(r_115787) * 0.05)); }); Value t285304 = add(({ Value t285301 = get(P15_115785, NM(8), SITE(191994)); add(t285301, get(P15_115785, NM(203), SITE(191995))); }), Value(g_115791)); Value t285305 = ({ Value t285302 = add(get(P15_115785, NM(4), SITE(191996)), Value((2.0 * (f3_115790 + g_115791)))); add(t285302, Value((num(r_115787) * 0.1))); }); f21743(Value(t285303), t285304, t285305, Value((num(r_115787) * 0.05)), TX(17608), x_115784); });
(void)({ const Value t285306 = TX(17609); set(x_115784, NM(27), t285306, SITE(191997)); t285306; });
(void)({ const Value t285307 = x_115784; ({ const Value t285308[] = {Value(({ double t285309 = ((num(get(P15_115785, NM(7), SITE(191998))) - f3_115790) - g_115791); (t285309 - (num(r_115787) * 0.05)); })), ({ Value t285311 = add(({ Value t285310 = get(P15_115785, NM(8), SITE(191999)); add(t285310, get(P15_115785, NM(203), SITE(192000))); }), Value(g_115791)); add(t285311, Value((num(r_115787) * 0.05))); }), ({ Value t285312 = add(get(P15_115785, NM(4), SITE(192001)), Value((2.0 * (f3_115790 + g_115791)))); add(t285312, Value((num(r_115787) * 0.1))); }), Value((num(r_115787) * 0.02))}; invoke(t285307, NM(46), SITE(192002), t285308, uint32_t(4)); }); });
Value m3_115793 = ({ const Value t285313 = self; ({ const Value t285314[] = {Value((num(w_115780) / 4.0)), Value((num(get(L5_115779, NM(571), SITE(192003))) / 4.0))}; invoke(t285313, NM(1419), SITE(192004), t285314, uint32_t(2)); }); }); Value y_115794 = ({ const Value t285315 = m3_115793; ({ const Value t285316[] = {TX(20)}; invoke(t285315, NM(43), SITE(192005), t285316, uint32_t(1)); }); });
(void)({ const Value t285317 = y_115794; ({ const Value t285318[] = {Value(0.25), Value(0.25)}; invoke(t285317, NM(176), SITE(192006), t285318, uint32_t(2)); }); });
(void)({ const Value t285319 = TX(17610); set(y_115794, NM(27), t285319, SITE(192007)); t285319; });
(void)({ const Value t285320 = y_115794; ({ const Value t285321[] = {Value(0.0), Value(0.0), w_115780, get(L5_115779, NM(571), SITE(192008))}; invoke(t285320, NM(46), SITE(192009), t285321, uint32_t(4)); }); });
(void)({ const Value t285322 = TX(642); set(y_115794, NM(238), t285322, SITE(192010)); t285322; });
Value lx2_115795 = get(get(L5_115779, NM(287), SITE(192011)), NM(7), SITE(192012)); double D10_115796 = Jmax(num(w_115780), num(get(L5_115779, NM(571), SITE(192013))));
(void)({ Value t285323 = add(get(L5_115779, NM(571), SITE(192014)), Value((D10_115796 * 0.04))); f1914(y_115794, lx2_115795, t285323, Value((D10_115796 * 0.62)), Value((D10_115796 * 0.52)), listed({Value(255.0), Value(208.0), Value(140.0)}), Value(0.62)); });
(void)({ Value t285325 = ({ Value t285324 = get(get(L5_115779, NM(287), SITE(192015)), NM(8), SITE(192016)); add(t285324, get(get(L5_115779, NM(287), SITE(192017)), NM(158), SITE(192018))); }); f1914(y_115794, lx2_115795, t285325, Value((D10_115796 * 0.3)), Value((D10_115796 * 0.34)), listed({Value(255.0), Value(208.0), Value(140.0)}), Value(0.3)); });
(void)({ Value t285328 = ({ Value t285326 = get(get(L5_115779, NM(739), SITE(192019)), NM(7), SITE(192020)); add(t285326, Value((num(get(get(L5_115779, NM(739), SITE(192021)), NM(4), SITE(192022))) / 2.0))); }); Value t285329 = ({ Value t285327 = get(get(L5_115779, NM(739), SITE(192023)), NM(8), SITE(192024)); add(t285327, Value((num(get(get(L5_115779, NM(739), SITE(192025)), NM(4), SITE(192026))) * 0.7))); }); double t285330 = (num(get(get(L5_115779, NM(739), SITE(192027)), NM(4), SITE(192028))) * 1.3); double t285331 = (num(get(get(L5_115779, NM(739), SITE(192029)), NM(4), SITE(192030))) * 1.5); f1914(y_115794, t285328, t285329, Value(t285330), Value(t285331), listed({Value(255.0), Value(214.0), Value(156.0)}), Value(0.3)); });
(void)({ const Value t285332 = TX(2010); set(x_115784, NM(238), t285332, SITE(192031)); t285332; });
(void)({ const Value t285333 = x_115784; ({ const Value t285334[] = {m3_115793, Value(1.0), Value(1.0), Value((num(get(m3_115793, NM(29), SITE(192032))) - 2.0)), Value((num(get(m3_115793, NM(42), SITE(192033))) - 2.0)), Value(0.0), Value(0.0), w_115780, get(L5_115779, NM(571), SITE(192034))}; invoke(t285333, NM(47), SITE(192035), t285334, uint32_t(9)); }); });
(void)({ const Value t285335 = TX(110); set(x_115784, NM(238), t285335, SITE(192036)); t285335; });
(void)({ const Value t285336 = x_115784; ({ const Value t285337[] = {get(P15_115785, NM(7), SITE(192037)), get(P15_115785, NM(8), SITE(192038)), get(P15_115785, NM(4), SITE(192039)), get(P15_115785, NM(203), SITE(192040))}; invoke(t285336, NM(1880), SITE(192041), t285337, uint32_t(4)); }); });
return made(SHAPE(1003), {c2_115783});
}
// skip 180688
Value w21830(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(1094), SITE(192714)))) {
return Value(false);
}
(void)({ Value t286230; t286230 = ({ const Value t286231 = get(get(self, NM(3778), SITE(192715)), NM(1075), SITE(192716)); if (t286231.none()) goto L286229; invoke(t286231, NM(4289), SITE(192717), nullptr, uint32_t(0)); }); L286229: t286230; });
(void)({ const Value t286232 = get(get(self, NM(832), SITE(192718)), NM(76), SITE(192719)); set(self, NM(153), t286232, SITE(192720)); t286232; });
(void)({ const bool t286233 = true; set(self, NM(1354), Value(t286233), SITE(192721)); t286233; });
(void)({ const Value t286234 = self; invoke(t286234, NM(1940), SITE(192722), nullptr, uint32_t(0)); });
return Value(true);
}
// put 181110
Value w21883(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_116394 = c[0]; 
(void)({ const Value t286793 = get(self, NM(113), SITE(193161)); ({ const Value t286794[] = {TX(51), get(d_116394, NM(39), SITE(193162))}; invoke(t286793, NM(81), SITE(193163), t286794, uint32_t(2)); }); });
if (({ Value t286798 = ({ Value t286796; t286796 = ({ const Value t286797 = get(self, NM(248), SITE(193164)); if (t286797.none()) goto L286795; get(t286797, NM(214), SITE(193165)); }); L286795: t286796; }); equal(t286798, get(d_116394, NM(214), SITE(193166))); })) {
{
(void)({ const Value t286799 = d_116394; set(self, NM(248), t286799, SITE(193167)); t286799; });
return undefined;
}
}
(void)({ const Value t286800 = self; ({ const Value t286801[] = {d_116394, ({ Value t286802 = lengthOf(get(d_116394, NM(2458), SITE(193168)), SITE(193169)); f6590(t286802, get(d_116394, NM(3378), SITE(193170))); }), Value(true)}; invoke(t286800, NM(1249), SITE(193171), t286801, uint32_t(3)); }); });
return undefined;
}
// f3 181309
Value f21909(Value s2_116556, Value a2_116544, double e_116551, double v_116552, Value b_116545) { 
double z_116557 = (1.0 - std::exp(((-3.1) * num(s2_116556))));
return listed({add(a2_116544, Value(((std::cos(e_116551) * v_116552) * z_116557))), Value(({ Value t287164 = add(b_116545, Value(((std::sin(e_116551) * v_116552) * z_116557))); (num(t287164) - ((0.34 * num(s2_116556)) * num(s2_116556))); }))});
}
// cup3 181465
Value w21933(const Call& c) { (void)c;     Value p_116668 = c[0]; Value a2_116669 = c[1]; Value y_116670 = c[2]; Value c2_116671 = c[3]; 
return ({ const Value t287346 = p_116668; ({ const Value t287347[] = {a2_116669, y_116670, Value(function(w21934, "", 1, {c2_116671}, 2))}; invoke(t287346, NM(419), SITE(193493), t287347, uint32_t(3)); }); });
}
// function 181747
Value w21967(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_116822 = truthy(c.fn->held_()[0]); const double hit3_116824 = num(c.fn->held_()[1]); const Value on13_116823 = c.fn->held_()[2];  Value p3_116827 = c[0]; 
(void)({ const Value t287795 = p3_116827; ({ const Value t287796[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.11), TX(17893), G.INK21_6263, Value(0.01)}; invoke(t287795, NM(158), SITE(193664), t287796, uint32_t(7)); }); });
(void)({ const Value t287797 = p3_116827; ({ const Value t287798[] = {Value(0.34), Value(0.035), Value(0.17), Value(0.02), TX(17855), Value(0.0)}; invoke(t287797, NM(158), SITE(193665), t287798, uint32_t(6)); }); });
(void)({ const Value t287799 = p3_116827; ({ const Value t287800[] = {Value(0.05), Value(0.05), Value(0.012), (dead2_116822 ? TX(17894) : TX(17886)), Value(0.0)}; invoke(t287799, NM(143), SITE(193666), t287800, uint32_t(5)); }); });
(void)({ const Value t287801 = p3_116827; ({ const Value t287802[] = {Value(0.0), Value((hit3_116824 * (-0.008))), Value(function(w21968, "", 1, {Value(dead2_116822), on13_116823}, 2))}; invoke(t287801, NM(419), SITE(193667), t287802, uint32_t(3)); }); });
return undefined;
}
// back 182039
Value w22020(const Call& c) { Globals& G = *now_; (void)c;     Value p_116947 = c[0]; Value w_116948 = c[1]; Value h4_116949 = c[2]; 
(void)({ const Value t288086[] = {p_116947, Value((-0.1)), add(w_116948, Value(0.2)), h4_116949, TX(17927)}; call(G.block6_6285, undefined, t288086, uint32_t(5)); });
(void)({ const Value t288087 = p_116947; ({ const Value t288088[] = {Value(1.1), Value(0.0), Value(0.95), Value(2.1), TX(17928), G.INK21_6263}; invoke(t288087, NM(158), SITE(193792), t288088, uint32_t(6)); }); });
(void)({ const Value t288089 = p_116947; ({ const Value t288090[] = {Value(1.2), Value(1.2), Value(0.75), Value(0.7), TX(4383), G.INK21_6263}; invoke(t288089, NM(158), SITE(193793), t288090, uint32_t(6)); }); });
(void)({ const Value t288091 = p_116947; ({ const Value t288092[] = {Value(1.85), Value(0.95), Value(0.1), Value(0.05), TX(1771)}; invoke(t288091, NM(158), SITE(193794), t288092, uint32_t(5)); }); });
(void)({ const Value t288093 = p_116947; ({ const Value t288094[] = {Value(2.35), Value(1.95), Value(0.16), Value(0.22), TX(17929), G.INK21_6263, Value(0.02)}; invoke(t288093, NM(158), SITE(193795), t288094, uint32_t(7)); }); });
for (Walk t288095(listed({listed({Value(7.9), Value(0.3)}), listed({Value(8.3), Value(0.3)}), listed({Value(8.1), Value(0.58)})})); t288095.next();) { const Value t288096 = listOf(t288095.now()); Value a2_116950 = element(t288096, 0.0); Value y_116951 = element(t288096, 1.0);
{
(void)({ const Value t288097 = p_116947; ({ const Value t288098[] = {a2_116950, y_116951, Value(0.38), Value(0.27), TX(17930), G.INK21_6263, Value(0.01)}; invoke(t288097, NM(158), SITE(193796), t288098, uint32_t(7)); }); });
(void)({ const Value t288099 = p_116947; ({ const Value t288100[] = {add(a2_116950, Value(0.04)), add(y_116951, Value(0.05)), Value(0.3), Value(0.05), TX(4425), Value(0.0)}; invoke(t288099, NM(158), SITE(193797), t288100, uint32_t(6)); }); });
(void)({ const Value t288101 = p_116947; ({ const Value t288102[] = {add(a2_116950, Value(0.04)), add(y_116951, Value(0.15)), Value(0.3), Value(0.05), TX(4425), Value(0.0)}; invoke(t288101, NM(158), SITE(193798), t288102, uint32_t(6)); }); });
}
}
(void)({ const Value t288103[] = {p_116947, w_116948, TX(17931)}; call(G.tarmac2_6284, undefined, t288103, uint32_t(3)); });
{ double i_116952 = 0.0;
for (; (i_116952 < 26.0); (i_116952 = (i_116952 + 1.0))) {
{
double a2_116953 = (num(({ const Value t288105[] = {Value(9.0), Value(i_116952)}; call(G.hash_264, undefined, t288105, uint32_t(2)); })) * num(w_116948));
(void)({ const Value t288106 = p_116947; ({ const Value t288107[] = {listed({listed({Value(a2_116953), Value(G.BACK8_6267)}), listed({Value((a2_116953 + (0.04 * (num(({ const Value t288108[] = {Value(8.0), Value(i_116952)}; call(G.hash_264, undefined, t288108, uint32_t(2)); })) - 0.5)))), Value(({ double t288110 = (G.BACK8_6267 + 0.08); (t288110 + (0.1 * num(({ const Value t288109[] = {Value(7.0), Value(i_116952)}; call(G.hash_264, undefined, t288109, uint32_t(2)); })))); }))})}), TX(17932), Value(0.014)}; invoke(t288106, NM(204), SITE(193799), t288107, uint32_t(3)); }); });
}
} }
return undefined;
}
// phood 182083
Value w22023(const Call& c) { Globals& G = *now_; (void)c;     Value q2_116964 = c[0]; 
return made(SHAPE(3007), {Value(10.6), Value(8.2), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER5_6290, listed({listed({Value(0.3), TX(1501), Value((-9.0)), Value(0.5)}), listed({Value(3.0), TX(1501), Value((-10.0)), Value(0.5)}), listed({Value(4.6), TX(1489), Value((-12.0)), Value(0.6)}), listed({Value(6.4), TX(1059), Value((-13.0)), Value(0.6)})}), Value(function(w22024, "back", 3, {}, 2)), Value(function(w22025, "live", 2, {}, 2))});
}
// live 182295
Value w22059(const Call& c) { Globals& G = *now_; (void)c;     Value p_117056 = c[0]; Value t_117057 = c[1]; 
(void)({ const Value t288390 = p_117056; ({ const Value t288391[] = {Value(0.55), Value(0.02), Value(function(w22060, "", 1, {}, 2))}; invoke(t288390, NM(419), SITE(193916), t288391, uint32_t(3)); }); });
Value u_117058 = ({ const Value t288392[] = {t_117057, Value(3.9), Value(4.9)}; call(G.st5_6220, undefined, t288392, uint32_t(3)); }); double x_117059 = 3.35;
(void)({ const Value t288393 = p_117056; ({ const Value t288394[] = {Value(x_117059), Value(0.02), Value(function(w22061, "", 1, {u_117058}, 2))}; invoke(t288393, NM(419), SITE(193917), t288394, uint32_t(3)); }); });
(void)({ const Value t288395[] = {p_117056, t_117057, TX(17965), listed({listed({Value(0.0), Value(6.1)}), listed({Value(1.0), Value(6.1)}), listed({Value(2.6), Value(5.05)}), listed({Value(9.0), Value(5.05)})}), (less(t_117057, Value(1.5), 0) ? made(SHAPE(1442), {Value((-1.0)), TX(1300)}) : made(SHAPE(3021), {Value((-1.0)), made(SHAPE(1579), {listed({({ const Value t288396[] = {Value(0.3), Value(0.2), u_117058}; call(G.mix38_6265, undefined, t288396, uint32_t(3)); }), ({ Value t288398 = ({ const Value t288397[] = {Value((-0.5)), Value((-0.56)), u_117058}; call(G.mix38_6265, undefined, t288397, uint32_t(3)); }); add(t288398, Value((less(t_117057, Value(3.0), 0) ? 0.1 : 0.0))); })}), listed({Value(0.16), Value((-0.5))}), ({ const Value t288399[] = {Value(0.3), Value((-0.02)), u_117058}; call(G.mix38_6265, undefined, t288399, uint32_t(3)); }), Value(0.15)})}))}; call(G.walk4_6274, undefined, t288395, uint32_t(5)); });
return undefined;
}
// pennant 183172
Value w22172(const Call& c) { (void)c;     Value p_117405 = c[0]; Value a2_117406 = c[1]; Value y_117407 = c[2]; Value s2_117408 = c[3]; Value t_117409 = c[4]; 
return ({ const Value t289293 = p_117405; ({ const Value t289294[] = {a2_117406, add(y_117407, Value((5.28 * num(s2_117408)))), Value(function(w22173, "", 1, {t_117409}, 2)), Value(0.0), s2_117408}; invoke(t289293, NM(419), SITE(194353), t289294, uint32_t(5)); }); });
}
// towerin 183731
Value w22275(const Call& c) { Globals& G = *now_; (void)c;      
return G.TOWERIN_6357;
}
// over 183890
Value w22300(const Call& c) { Globals& G = *now_; (void)c;     Value p_117758 = c[0]; Value t_117759 = c[1]; Value q3_117760 = c[2]; 
for (Walk t290356(listed({Value(0.8), Value(3.6), Value(6.4)})); t290356.next();) { Value a2_117762 = t290356.now();
{
double f3_117763 = ((equal(a2_117762, Value(6.4)) && (({ Value t290359 = ({ const Value t290357[] = {Value((num(t_117759) * 11.0))}; call(G.sin11_6321, undefined, t290357, uint32_t(1)); }); (num(t290359) * num(({ const Value t290358[] = {Value((num(t_117759) * 1.7))}; call(G.sin11_6321, undefined, t290358, uint32_t(1)); }))); }) > 0.82)) ? 0.3 : 1.0);
(void)({ const Value t290360 = p_117758; ({ const Value t290361[] = {add(a2_117762, Value(0.6)), Value(2.45), Value(1.0), listed({Value(236.0), Value(255.0), Value(214.0)}), Value((0.42 * f3_117763)), Value(0.4)}; invoke(t290360, NM(240), SITE(194839), t290361, uint32_t(6)); }); });
}
}
Value g_117761 = ({ Value t290363; t290363 = ({ const Value t290364 = get(q3_117760, NM(495), SITE(194840)); if (t290364.none()) goto L290362; get(t290364, NM(4336), SITE(194841)); }); L290362: t290363; });
if (!equal(g_117761, ({ 0.0; undefined; }))) {
(void)({ const Value t290365 = p_117758; ({ const Value t290366[] = {Value(5.9), Value(0.9), Value(1.2), listed({Value(255.0), Value(190.0), Value(70.0)}), Value((0.22 * (0.5 + (0.5 * num(({ const Value t290367[] = {Value((num(t_117759) * 7.0))}; call(G.sin11_6321, undefined, t290367, uint32_t(1)); }))))))}; invoke(t290365, NM(240), SITE(194842), t290366, uint32_t(5)); }); });
}
return undefined;
}
// nilsnear 184725
Value w22449(const Call& c) { Globals& G = *now_; (void)c;     Value q2_118194 = c[0]; 
return ({ const Value t291536[] = {Value(1.7), Value(0.0), Value(function(w22450, "", 3, {}, 2)), made(SHAPE(3102), {listed({Value(104.0), Value(112.0), Value(142.0)}), listed({listed({Value(1.2), Value(0.9), Value(0.8), Value(0.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.7)})}), listed({listed({Value(0.0), TX(7324), Value((-9.0)), Value(0.5), Value(0.3)}), listed({Value(4.0), TX(1907), Value((-16.0)), Value(0.8), Value(0.9)})}), Value(function(w22451, "live", 3, {}, 2)), Value(function(w22453, "over", 3, {}, 2))})}; call(G.FLAT3_6361, undefined, t291536, uint32_t(4)); });
}
// cross 184861
Value w22485(const Call& c) { Globals& G = *now_; (void)c;     Value q2_118301 = c[0]; 
return ({ const Value t291749[] = {Value(0.9), Value(0.0), Value(function(w22486, "", 3, {}, 2)), made(SHAPE(3091), {listed({Value(250.0), Value(238.0), Value(212.0)}), listed({listed({Value(0.7), Value(0.5), Value(0.6), Value(0.5), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.2)})}), listed({listed({Value(0.6), TX(4211), Value((-14.0)), Value(0.5)}), listed({Value(2.0), TX(18315), Value((-16.0)), Value(0.1), Value(0.7)})}), Value(function(w22487, "live", 3, {}, 2))})}; call(G.FLAT3_6361, undefined, t291749, uint32_t(4)); });
}
// live 185066
Value w22525(const Call& c) { Globals& G = *now_; (void)c;     Value p_118429 = c[0]; Value t_118430 = c[1]; Value q3_118431 = c[2]; 
Value u_118432 = ({ const Value t292064[] = {q3_118431, t_118430, Value(3.0), Value(1.4)}; call(G.since_6367, undefined, t292064, uint32_t(4)); }); Value b_118433 = ({ const Value t292065[] = {q3_118431, Value(1.2)}; call(G.pit2_6366, undefined, t292065, uint32_t(2)); });
(void)f6593(p_118429, TX(2557), 0.4, b_118433, 1.2, made(SHAPE(3118), {t_118430, TX(1279), listed({Value(0.32), Value((-0.4))}), TX(4949), TX(2), ({ const Value t292066 = q3_118431; ({ const Value t292067[] = {TX(2557), t_118430}; invoke(t292066, NM(2467), SITE(195615), t292067, uint32_t(2)); }); }), TX(2), Value(0.6)}));
(void)({ double t292072 = (num(b_118433) - 0.05); f6593(p_118429, TX(2556), 1.72, Value(t292072), 1.16, made(SHAPE(3119), {t_118430, Value((-1.0)), TX(1279), listed({({ const Value t292068[] = {Value(0.06), Value(0.33), u_118432}; call(G.mix39_6320, undefined, t292068, uint32_t(3)); }), ({ const Value t292069[] = {Value((-0.6)), Value((-0.37)), u_118432}; call(G.mix39_6320, undefined, t292069, uint32_t(3)); })}), listed({Value((-0.06)), Value((-0.44))}), TX(4949), ({ const Value t292070 = q3_118431; ({ const Value t292071[] = {TX(2556), t_118430}; invoke(t292070, NM(2467), SITE(195616), t292071, uint32_t(2)); }); }), (less(u_118432, Value(0.6), 0) ? TX(2962) : TX(4800)), Value(1.2), TX(4921)})); });
double y_118434 = (num(b_118433) - 0.5);
(void)({ const Value t292073 = p_118429; ({ const Value t292074[] = {listed({listed({Value(0.8), Value(y_118434)}), listed({Value(1.32), Value((y_118434 - ((0.01 * (1.0 - num(u_118432))) * 3.0)))}), listed({Value(1.32), Value(((y_118434 + 0.05) - (0.03 * (1.0 - num(u_118432)))))}), listed({Value(0.8), Value((y_118434 + 0.05))})}), ({ const Value t292075 = p_118429; ({ const Value t292076[] = {Value(0.0), Value(y_118434), Value(0.0), Value((y_118434 + 0.05)), listed({Value(0.0), TX(4435)}), listed({Value(0.5), TX(4989)}), listed({Value(1.0), TX(4435)})}; invoke(t292075, NM(266), SITE(195617), t292076, uint32_t(7)); }); }), G.INK22_6318, Value(0.004)}; invoke(t292073, NM(254), SITE(195618), t292074, uint32_t(4)); }); });
for (Walk t292077(listed({Value(0.92), Value(1.2)})); t292077.next();) { Value a2_118435 = t292077.now();
(void)({ const Value t292078 = p_118429; ({ const Value t292079[] = {a2_118435, Value((y_118434 + 0.024)), Value(0.012), TX(4750), Value(0.0)}; invoke(t292078, NM(143), SITE(195619), t292079, uint32_t(5)); }); });
}
(void)({ double t292080 = (num(b_118433) - 0.475); f6601(p_118429, TX(4949), Value(0.76), Value(t292080), Value(0.0), 1.2, made(SHAPE(1161), {TX(18578), Value(0.5)})); });
return undefined;
}
// function 185274
Value w22569(const Call& c) { (void)c;     Value q2_118558 = c[0]; 
return element(q2_118558, 1.0);
}
// clock6 185656
Value w22617(const Call& c) { (void)c;     Value t_118681 = c[0]; Value t292877 = c[1]; if (t292877.undef()) t292877 = Value(1.0); Value d_118682 = t292877; 
return (looseEqual(t_118681, null) ? TX(2) : glue({Value(std::floor((num(t_118681) / 60.0))), TX(129), (truthy(d_118682) ? ({ const Value t292880 = ({ const Value t292878 = Value(Jmod(num(t_118681), 60.0)); ({ const Value t292879[] = {d_118682}; invoke(t292878, NM(195), SITE(196338), t292879, uint32_t(1)); }); }); ({ const Value t292881[] = {add(Value(3.0), d_118682), TX(10)}; invoke(t292880, NM(1156), SITE(196339), t292881, uint32_t(2)); }); }) : ({ const Value t292882 = Value(toStr(Value(std::floor(Jmod(num(t_118681), 60.0))))); ({ const Value t292883[] = {Value(2.0), TX(10)}; invoke(t292882, NM(1156), SITE(196340), t292883, uint32_t(2)); }); }))}));
}
// function 185715
Value w22638(const Call& c) { (void)c;   const double k_118748 = num(c.fn->held_()[0]); const Value q2_118731 = c.fn->held_()[1];  Value s2_118749 = c[0]; Value y_118750 = c[1]; Value i_118751 = c[2]; 
return add(s2_118749, Value((truthy(i_118751) ? Jmax(0.0, (k_118748 * (num(y_118750) - num(({ Value t293022 = get(q2_118731, NM(1460), SITE(196478)); element(t293022, (num(i_118751) - 1.0)); }))))) : 0.0)));
}
// function 185744
Value w22652(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_118790 = c[0]; Value k_118791 = c[1]; 
return ({ const Value t293143 = self; ({ const Value t293144[] = {p_118790, k_118791}; invoke(t293143, NM(731), SITE(196597), t293144, uint32_t(2)); }); });
}
// put7 185756
Value f22658(Value n3_118813, Value x_118814, Value note2_118815, Value up6_118816, Value bill_118806, Value h4_118800) { if (missing(note2_118815)) note2_118815 = TX(2); 
return ({ const Value t293239 = bill_118806; ({ const Value t293240[] = {glue({TX(18717), (truthy(up6_118816) ? TX(376) : TX(2)), TX(18718), ({ const Value t293241[] = {n3_118813}; call(h4_118800, undefined, t293241, uint32_t(1)); }), (truthy(note2_118815) ? glue({TX(2926), ({ const Value t293242[] = {note2_118815}; call(h4_118800, undefined, t293242, uint32_t(1)); }), TX(2927)}) : TX(2)), TX(2828), x_118814, TX(2829)})}; invoke(t293239, NM(2), SITE(196713), t293240, uint32_t(1)); }); });
}
// easel 186030
Value w22694(const Call& c) { Globals& G = *now_; (void)c;     Value p_118997 = c[0]; Value a2_118998 = c[1]; Value l_118999 = c[2]; Value t_119000 = c[3]; 
(void)({ const Value t293590 = p_118997; ({ const Value t293591[] = {listed({listed({Value((num(a2_118998) - 0.62)), Value(0.0)}), listed({Value((num(a2_118998) - 0.3)), Value(1.9)})}), TX(17850), Value(0.05)}; invoke(t293590, NM(285), SITE(196842), t293591, uint32_t(3)); }); });
(void)({ const Value t293592 = p_118997; ({ const Value t293593[] = {listed({listed({add(a2_118998, Value(0.62)), Value(0.0)}), listed({add(a2_118998, Value(0.3)), Value(1.9)})}), TX(17850), Value(0.05)}; invoke(t293592, NM(285), SITE(196843), t293593, uint32_t(3)); }); });
(void)({ const Value t293594 = p_118997; ({ const Value t293595[] = {Value((num(a2_118998) - 0.82)), Value(0.62), Value(1.64), Value(1.14), TX(18110), G.INK23_6401, Value(0.02)}; invoke(t293594, NM(158), SITE(196844), t293595, uint32_t(7)); }); });
(void)({ const Value t293596 = p_118997; ({ const Value t293597[] = {Value((num(a2_118998) - 0.82)), Value(0.62), Value(1.64), Value(1.14), Value(0.0), TX(17850), Value(0.0), Value(0.04)}; invoke(t293596, NM(158), SITE(196845), t293597, uint32_t(8)); }); });
if (!truthy(({ Value t293599; t293599 = ({ const Value t293600 = l_118999; if (t293600.none()) goto L293598; lengthOf(t293600, SITE(196846)); }); L293598: t293599; }))) {
return undefined;
}
double n3_119001 = Jmax(2.0, std::ceil((num(lengthOf(l_118999, SITE(196847))) * num(t_119000)))); Value P15_119002 = ({ const Value t293603 = ({ const Value t293601 = l_118999; ({ const Value t293602[] = {Value(0.0), Value(n3_119001)}; invoke(t293601, NM(232), SITE(196848), t293602, uint32_t(2)); }); }); ({ const Value t293604[] = {Value(function(w22695, "", 1, {a2_118998}, 2))}; invoke(t293603, NM(16), SITE(196849), t293604, uint32_t(1)); }); });
(void)({ const Value t293605 = p_118997; ({ const Value t293606[] = {P15_119002, TX(18757), Value(0.05)}; invoke(t293605, NM(204), SITE(196850), t293606, uint32_t(3)); }); });
(void)({ const Value t293607 = p_118997; ({ const Value t293608[] = {element(element(P15_119002, 0.0), 0.0), element(element(P15_119002, 0.0), 1.0), Value(0.05), TX(18110), TX(18818), Value(0.025)}; invoke(t293607, NM(143), SITE(196851), t293608, uint32_t(6)); }); });
if (less(t_119000, Value(1.0), 3)) {
{
Value z_119005 = ({ const Value t293609 = P15_119002; ({ const Value t293610[] = {Value((-1.0))}; invoke(t293609, NM(54), SITE(196852), t293610, uint32_t(1)); }); });
(void)({ const Value t293611 = p_118997; ({ const Value t293612[] = {listed({listed({element(z_119005, 0.0), element(z_119005, 1.0)}), listed({element(z_119005, 0.0), add(element(z_119005, 1.0), Value(0.24))})}), TX(18818), Value(0.018)}; invoke(t293611, NM(204), SITE(196853), t293612, uint32_t(3)); }); });
{ double i_119006 = 0.0;
for (; (i_119006 < 6.0); (i_119006 = (i_119006 + 1.0))) {
(void)({ const Value t293614 = p_118997; ({ const Value t293615[] = {({ Value t293616 = element(z_119005, 0.0); add(t293616, Value((Jmod(i_119006, 3.0) * 0.05))); }), ({ Value t293617 = add(element(z_119005, 1.0), Value(0.14)); add(t293617, Value((double(i32((i_119006 / 3.0)) | i32(0.0)) * 0.05))); }), Value(0.05), Value(0.05), (truthy(Jmod(i_119006, 2.0)) ? TX(18818) : TX(6327)), Value(0.0)}; invoke(t293614, NM(158), SITE(196854), t293615, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// done 186886
Value w22851(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value r_119343 = c[0]; 
if (truthy(get(get(self, NM(78), SITE(197693)), NM(2200), SITE(197694)))) {
(void)eraseName(get(get(self, NM(78), SITE(197695)), NM(2200), SITE(197696)), NM(1048));
}
Value was_119344 = get(self, NM(78), SITE(197697));
(void)({ const Value t294689 = f5732(get(self, NM(78), SITE(197698)), r_119343); set(self, NM(78), t294689, SITE(197699)); t294689; });
(void)({ const Value t294690 = self; ({ const Value t294691[] = {was_119344}; invoke(t294690, NM(2306), SITE(197700), t294691, uint32_t(1)); }); });
if (truthy(({ const Value t294697 = ({ const Value t294692 = listed({TX(3268), TX(2864)}); ({ const Value t294693[] = {({ Value t294695; t294695 = ({ const Value t294696 = get(get(self, NM(78), SITE(197701)), NM(2200), SITE(197702)); if (t294696.none()) goto L294694; get(t294696, NM(1865), SITE(197703)); }); L294694: t294695; })}; invoke(t294692, NM(306), SITE(197704), t294693, uint32_t(1)); }); }); !truthy(t294697) ? t294697 : Value(!truthy(get(get(get(self, NM(78), SITE(197705)), NM(2200), SITE(197706)), NM(2325), SITE(197707)))); }))) {
(void)({ const Value t294699 = ({ const Value t294698[] = {get(self, NM(78), SITE(197708)), TX(3298)}; call(G.act2_7925, undefined, t294698, uint32_t(2)); }); set(self, NM(78), t294699, SITE(197709)); t294699; });
}
(void)({ const Value t294700 = self; ({ const Value t294701[] = {TX(3318), was_119344, get(self, NM(78), SITE(197710))}; invoke(t294700, NM(745), SITE(197711), t294701, uint32_t(3)); }); });
(void)({ const Value t294702 = self; invoke(t294702, NM(35), SITE(197712), nullptr, uint32_t(0)); });
return ({ Value t294704; t294704 = ({ const Value t294707 = ({ const Value t294706 = ({ const Value t294705 = get(get(self, NM(78), SITE(197713)), NM(2200), SITE(197714)); truthy(t294705) ? t294705 : get(get(self, NM(78), SITE(197715)), NM(2166), SITE(197716)); }); if (t294706.none()) goto L294703; get(t294706, NM(2154), SITE(197717)); }); if (t294707.none()) goto L294703; get(t294707, NM(39), SITE(197718)); }); L294703: t294704; });
}
// set 187279
Value w23009(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_119692 = c[0]; 
(void)({ const Value t295932 = get(self, NM(188), SITE(198992)); ({ const Value t295933[] = {o_119692}; invoke(t295932, NM(200), SITE(198993), t295933, uint32_t(1)); }); });
return undefined;
}
// buzz 187788
Value w23068(const Call& c) { Globals& G = *now_; (void)c;     Value ms_119780 = c[0]; 
if (truthy(get(get(G.S36_6506, NM(2533), SITE(199263)), NM(3548), SITE(199264)))) {
{
Box* at18_119781 = box(Value(0.0));
if (truthy(({ const Value t296190 = global(NM(175), SITE(199265)); ({ const Value t296191[] = {ms_119780}; invoke(t296190, NM(1574), SITE(199266), t296191, uint32_t(1)); }); }))) {
(void)({ const Value t296192 = ms_119780; ({ const Value t296193[] = {Value(function(w23069, "", 2, {Value(reinterpret_cast<uint64_t>(at18_119781), 0)}, 2))}; invoke(t296192, NM(21), SITE(199267), t296193, uint32_t(1)); }); });
} else {
if (less(ms_119780, Value(30.0), 3)) {
(void)({ const Value t296194 = G.rum_6846; ({ const Value t296195[] = {Value(Jmax(60.0, num(ms_119780))), Value((less(ms_119780, Value(100.0), 1) ? 0.9 : 0.3)), Value((less(ms_119780, Value(100.0), 1) ? 0.6 : 0.4))}; invoke(t296194, NM(1031), SITE(199268), t296195, uint32_t(3)); }); });
}
}
}
}
if (truthy(({ const Value t296199 = get(get(G.S36_6506, NM(2533), SITE(199269)), NM(3548), SITE(199270)); !truthy(t296199) ? t296199 : ({ Value t296197; t296197 = ({ const Value t296198 = get(global(NM(2605), SITE(199271)), NM(4375), SITE(199272)); if (t296198.none()) goto L296196; get(t296198, NM(4376), SITE(199273)); }); L296196: t296197; }); }))) {
{ try {
(void)({ Value t296202; t296202 = ({ const Value t296203 = global(NM(2605), SITE(199274)); const Value t296204 = get(t296203, NM(4377), SITE(199275)); if (t296204.none()) goto L296201; ({ const Value t296205[] = {ms_119780}; call(t296204, t296203, t296205, uint32_t(1)); }); }); L296201: t296202; });
}
 catch (Thrown& t296200) { (void)t296200; 
} }
}
return undefined;
}
// atLine 188836
Value w23201(const Call& c) { Globals& G = *now_; (void)c;     Value e_119919 = c[0]; 
Value r_119920 = (((equal(get(G.S36_6506, NM(348), SITE(200052)), TX(3025)) || equal(get(G.S36_6506, NM(348), SITE(200053)), TX(39))) && !truthy(({ const Value t297059 = e_119919; ({ const Value t297060[] = {TX(19245)}; invoke(t297059, NM(3800), SITE(200054), t297060, uint32_t(1)); }); }))) ? ({ const Value t297058 = ({ const Value t297057[] = {TX(5022)}; call(G.__6479, undefined, t297057, uint32_t(1)); }); invoke(t297058, NM(11), SITE(200051), nullptr, uint32_t(0)); }) : null);
(void)({ Value t297064 = get(e_119919, NM(22), SITE(200058)); ({ const Value t297063 = ({ const Value t297061 = get(get(e_119919, NM(22), SITE(200055)), NM(4382), SITE(200056)); ({ const Value t297062[] = {regex(TX(19246), "g"), TX(2)}; invoke(t297061, NM(1642), SITE(200057), t297062, uint32_t(2)); }); }); set(t297064, NM(4382), t297063, SITE(200059)); t297063; }); });
if (truthy(({ Value t297066; t297066 = ({ const Value t297067 = r_119920; if (t297067.none()) goto L297065; get(t297067, NM(29), SITE(200060)); }); L297065: t297066; }))) {
{
(void)({ Value t297070 = get(e_119919, NM(22), SITE(200063)); ({ const Value t297069 = add(Value(Jround(num(({ Value t297068 = get(r_119920, NM(12), SITE(200061)); add(t297068, Value((num(get(r_119920, NM(29), SITE(200062))) / 2.0))); })))), TX(8)); set(t297070, NM(12), t297069, SITE(200064)); t297069; }); });
(void)({ const Value t297071 = TX(396); set(get(e_119919, NM(22), SITE(200065)), NM(13), t297071, SITE(200066)); t297071; });
(void)({ Value t297074 = get(e_119919, NM(22), SITE(200069)); ({ const Value t297073 = add(Value(Jround((({ Value t297072 = global(NM(10), SITE(200067)); (num(t297072) - num(get(r_119920, NM(2022), SITE(200068)))); }) + 1.0))), TX(8)); set(t297074, NM(2022), t297073, SITE(200070)); t297073; }); });
}
}
return undefined;
}
// to 189174
Value w23248(const Call& c) { Globals& G = *now_; (void)c;     Value v_119983 = c[0]; Value name_119984 = c[1]; Value t297290 = c[2]; if (t297290.undef()) t297290 = TX(2); Value text2_119985 = t297290; 
return glue({TX(19290), name_119984, TX(19291), ({ const Value t297291[] = {TX(3212), v_119983, text2_119985, name_119984}; call(G.hit2_6732, undefined, t297291, uint32_t(4)); }), TX(2821)});
}
// set 189945
Value w23419(const Call& c) { Globals& G = *now_; (void)c;     Value k_120219 = c[0]; Value v_120220 = c[1]; 
return ({ const Value t298420 = ({ const Value t298417 = get(G.S36_6506, NM(440), SITE(201223)); !truthy(t298417) ? t298417 : Value(((equal(k_120219, TX(14675)) || equal(k_120219, TX(14676))) || equal(k_120219, TX(14681)))); }); truthy(t298420) ? t298420 : ({ const Value t298418 = G.store4_4979; ({ const Value t298419[] = {k_120219, v_120220}; invoke(t298418, NM(200), SITE(201224), t298419, uint32_t(2)); }); }); });
}
// covered 190046
Value w23454(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(G.sheet9_6711));
}
void endOf34() {}
extern const Place PLACES34[] = {{(const void*)f4, "draw.js:79 num"},
{(const void*)f9, "roadshape.js:44 stretches"},
{(const void*)w194, "waterface.js:32 function"},
{(const void*)w390, "road.js:161 function"},
{(const void*)f418, "road.js:31 idOf3"},
{(const void*)f425, "road.js:37 sea"},
{(const void*)f455, "road.js:183 end0"},
{(const void*)w471, "road.js:203 function"},
{(const void*)f526, "carlines.js:75 lean"},
{(const void*)w587, "bones.js:89 function"},
{(const void*)f619, "carart.js:1193 at18"},
{(const void*)f627, "carart.js:1220 f3"},
{(const void*)w733, "carart.js:1481 function"},
{(const void*)f795, "roadsolid.js:26 inside4"},
{(const void*)f798, "roadcount.js:51 crowd"},
{(const void*)w862, "figure.js:207 pretzel"},
{(const void*)w912, "figure.js:212 hat"},
{(const void*)f964, "fauna.js:188 mane"},
{(const void*)w968, "fauna.js:193 function"},
{(const void*)w1001, "wildkin.js:18 fill"},
{(const void*)f1049, "roadyard.js:50 look"},
{(const void*)w1100, "stationkinds.js:146 rect"},
{(const void*)f1107, "roadstop.js:16 near14"}, {(const void*)w1107, "roadstop.js:16 near14"},
{(const void*)f1203, "restplace.js:86 playground"},
{(const void*)g1268, "stationlocal.js:84 function"}, {(const void*)w1268, "stationlocal.js:84 function"},
{(const void*)w1314, "stationlocal.js:123 when"},
{(const void*)g1336, "stationlocal.js:127 function"}, {(const void*)w1336, "stationlocal.js:127 function"},
{(const void*)w1351, "stationlocal.js:134 function"},
{(const void*)g1453, "stationwild.js:31 function"}, {(const void*)w1453, "stationwild.js:31 function"},
{(const void*)g1492, "stationwild.js:52 function"}, {(const void*)w1492, "stationwild.js:52 function"},
{(const void*)g1507, "stationwild.js:55 function"}, {(const void*)w1507, "stationwild.js:55 function"},
{(const void*)w1581, "stationrest.js:54 function"},
{(const void*)w1604, "stationrest.js:63 function"},
{(const void*)w1676, "stationmoonrest.js:41 function"},
{(const void*)g1700, "stationmoon.js:9 bound"}, {(const void*)w1700, "stationmoon.js:9 bound"},
{(const void*)f1788, "stationway.js:42 beside2"},
{(const void*)f1795, "stationway.js:58 wall6"},
{(const void*)f1833, "roadposts.js:6 shines"}, {(const void*)w1833, "roadposts.js:6 shines"},
{(const void*)f1860, "skylight.js:15 rays"},
{(const void*)f1866, "clouds.js:105 h4"},
{(const void*)w1984, "groundwork.js:22 function"},
{(const void*)w2045, "roadpaint.js:69 function"},
{(const void*)f2238, "gate.js:57 people9"},
{(const void*)f2323, "roadview.js:438 at_"}, {(const void*)w2323, "roadview.js:438 at_"},
{(const void*)f2404, "roadview.js:572 put7"}, {(const void*)w2404, "roadview.js:572 put7"},
{(const void*)w2565, "roadview.js:217 function"},
{(const void*)w2578, "roadview.js:295 function"},
{(const void*)w2609, "roadview.js:345 function"},
{(const void*)w2683, "alpsvillage.js:37 function"},
{(const void*)w2709, "tow.js:10 function"},
{(const void*)f2763, "nevadaview.js:319 porch"},
{(const void*)w2773, "nevadaland.js:41 function"},
{(const void*)f2823, "nevadaland.js:131 r"}, {(const void*)w2823, "nevadaland.js:131 r"},
{(const void*)w2835, "nevadaland.js:157 function"},
{(const void*)w2903, "nevadacity.js:160 r"},
{(const void*)f2980, "stalls.js:27 r"}, {(const void*)w2980, "stalls.js:27 r"},
{(const void*)w3202, "asiabazaar.js:47 function"},
{(const void*)w3332, "moonlock.js:62 function"},
{(const void*)f3337, "moonplace.js:50 roofAt"},
{(const void*)f3572, "moonsky.js:68 h4"},
{(const void*)w3760, "japantokyo.js:97 function"},
{(const void*)f3844, "japantokyo.js:230 behindCity"},
{(const void*)w3846, "japantokyo.js:231 has10"},
{(const void*)w3858, "japantowns.js:17 function"},
{(const void*)f3867, "japantowns.js:29 r"},
{(const void*)w3916, "japansights.js:86 function"},
{(const void*)f4014, "gorge.js:23 r"},
{(const void*)f4085, "earth.js:41 one9"},
{(const void*)f4246, "borewall.js:8 age2"},
{(const void*)f4354, "form3.js:19 solid3"},
{(const void*)w4385, "form3.js:84 function"},
{(const void*)w4390, "form3.js:102 function"},
{(const void*)w4395, "form3.js:102 function"},
{(const void*)f4439, "form3.js:117 fan3"},
{(const void*)f4564, "lineup.js:20 at18"},
{(const void*)f4667, "meet.js:118 helper"}, {(const void*)w4667, "meet.js:118 helper"},
{(const void*)w4721, "cliffs.js:7 function"},
{(const void*)f4793, "skin.js:30 big4"},
{(const void*)w4840, "solid.js:37 function"},
{(const void*)f5071, "traffic.js:447 longnose"},
{(const void*)f5075, "traffic.js:522 fend"},
{(const void*)f5104, "rows.js:8 most2"},
{(const void*)f5195, "scene.js:236 cog"},
{(const void*)w5217, "carbook.js:12 lines4"},
{(const void*)w5316, "board.js:82 function"},
{(const void*)f5317, "board.js:87 lights3"},
{(const void*)w5381, "builder.js:66 function"},
{(const void*)w5445, "builder.js:41 function"},
{(const void*)w5542, "careerroad.js:24 function"},
{(const void*)w5658, "career.js:426 function"},
{(const void*)f5785, "career.js:925 today2"},
{(const void*)w5865, "shoprudy.js:33 function"},
{(const void*)w5878, "shoprudy.js:39 function"},
{(const void*)w6021, "shopollie.js:129 function"},
{(const void*)w6191, "shopshed.js:134 shedStar"},
{(const void*)w6321, "shopshed.js:280 function"},
{(const void*)w6329, "shopshed.js:287 function"},
{(const void*)w6386, "shopacts.js:39 function"},
{(const void*)f6419, "shopacts.js:80 blower"}, {(const void*)w6419, "shopacts.js:80 blower"},
{(const void*)w6427, "shopacts.js:91 function"},
{(const void*)w6537, "shopbig.js:12 function"},
{(const void*)w6678, "main.js:336 function"},
{(const void*)w6754, "clocks.js:1 large"},
{(const void*)w6794, "draw.js:65 layer"},
{(const void*)w6815, "draw.js:123 plan"},
{(const void*)w6913, "draw.js:291 function"},
{(const void*)w6924, "draw.js:314 clear"},
{(const void*)w6983, "dials2.js:38 function"},
{(const void*)w7062, "dials2.js:258 back"},
{(const void*)w7204, "dials.js:111 zone"},
{(const void*)w7218, "dials.js:133 constructor"},
{(const void*)w7289, "dials.js:277 band"},
{(const void*)w7689, "roadshape.js:71 soilOf"},
{(const void*)w7751, "peoples.js:21 na"},
{(const void*)w7902, "germanyview.js:27 winevillage"},
{(const void*)w7936, "germanyview.js:93 function"},
{(const void*)w8036, "pumproofs.js:12 german"},
{(const void*)f8133, "germanystation.js:96 at18"},
{(const void*)w8191, "alpsview.js:79 function"},
{(const void*)w8201, "alpsview.js:86 function"},
{(const void*)w8217, "alpsview.js:131 stags"},
{(const void*)w8344, "germanysights.js:175 function"},
{(const void*)f8400, "germanyland.js:70 on13"}, {(const void*)w8400, "germanyland.js:70 on13"},
{(const void*)w8441, "germanyregions.js:7 summer"},
{(const void*)w8448, "germanyregions.js:29 function"},
{(const void*)w8491, "germanylittles.js:61 ropes"},
{(const void*)w8769, "carart.js:1294 function"},
{(const void*)w8814, "carart.js:1346 racer"},
{(const void*)w8903, "roadhorn.js:62 do"},
{(const void*)w8910, "roadhorn.js:68 function"},
{(const void*)w8964, "roadfast.js:77 function"},
{(const void*)w8989, "roadclose.js:49 function"},
{(const void*)w8990, "roadclose.js:49 function"},
{(const void*)w9039, "roadroom.js:18 secs"},
{(const void*)w9281, "figure.js:23 drink"},
{(const void*)w9287, "figure.js:29 sneeze"},
{(const void*)w9335, "figure.js:78 punch"},
{(const void*)w9337, "figure.js:80 tug"},
{(const void*)w9370, "figure.js:113 itch"},
{(const void*)w9417, "fauna.js:118 function"},
{(const void*)w9519, "roadyard.js:23 slope"},
{(const void*)w9553, "stationroom.js:22 path"},
{(const void*)w9563, "stationroom.js:24 function"},
{(const void*)w9610, "stationkinds.js:97 bait"},
{(const void*)w9642, "roadstop.js:96 shop"},
{(const void*)w9644, "roadstop.js:98 shop"},
{(const void*)w9654, "roadstop.js:121 function"},
{(const void*)w9684, "roadstop.js:168 function"},
{(const void*)g9801, "stationplays.js:96 function"}, {(const void*)w9801, "stationplays.js:96 function"},
{(const void*)g9843, "stationplays.js:118 function"}, {(const void*)w9843, "stationplays.js:118 function"},
{(const void*)w9893, "stationlife.js:71 constructor"},
{(const void*)w9907, "stationlife.js:88 enter"},
{(const void*)w9953, "stationlife.js:142 trip"},
{(const void*)w9955, "stationlife.js:145 table"},
{(const void*)w10000, "stationlife.js:192 covered"},
{(const void*)w10030, "stationlife.js:224 function"},
{(const void*)w10033, "stationlife.js:229 function"},
{(const void*)w10376, "cloudpaint.js:83 cbs"},
{(const void*)w10432, "clouds.js:85 function"},
{(const void*)w10443, "clouds.js:126 begin"},
{(const void*)w10460, "clouds.js:175 function"},
{(const void*)w10538, "wild.js:29 state"},
{(const void*)w10561, "wild.js:77 yard"},
{(const void*)w10575, "wild.js:92 function"},
{(const void*)w10577, "wild.js:94 function"},
{(const void*)w10626, "weatherview.js:62 dress"},
{(const void*)w10657, "weatherview.js:122 mirror"},
{(const void*)w10789, "shopwrecks.js:8 bolts"},
{(const void*)w10881, "roaddust.js:86 function"},
{(const void*)w10894, "light.js:10 hex3"},
{(const void*)w10973, "sites.js:43 pickup"},
{(const void*)w11023, "sites.js:116 palm"},
{(const void*)w11078, "sites.js:194 build"},
{(const void*)w11111, "sites.js:284 up"},
{(const void*)w11190, "roadview.js:175 poly"},
{(const void*)f11354, "alpsland.js:42 up6"},
{(const void*)w11364, "alpsland.js:74 middle"},
{(const void*)w11371, "alpsregions.js:5 day2"},
{(const void*)w11440, "alpslittles.js:68 postbus"},
{(const void*)w11483, "tow.js:7 ready5"},
{(const void*)w11508, "nevadaview.js:30 trunk"},
{(const void*)w11516, "nevadaview.js:38 sagebush"},
{(const void*)w11664, "nevadaland.js:20 reservoir"},
{(const void*)w11808, "nevadasights.js:40 function"},
{(const void*)w11886, "nevadasights.js:130 blimphall"},
{(const void*)f11891, "nevadasights.js:133 wob"},
{(const void*)w11975, "nevadalittles.js:70 condor"},
{(const void*)w11988, "nevadalittles.js:89 parade"},
{(const void*)w12018, "nevadalittles.js:124 kayaks"},
{(const void*)w12072, "nevadalittles.js:187 javelinas"},
{(const void*)w12090, "nevadacity.js:15 pool2"},
{(const void*)w12204, "africaplants.js:35 fig"},
{(const void*)w12342, "africaview.js:6 lampOn2"},
{(const void*)w12657, "asiaview.js:296 dragonfruit"},
{(const void*)w12678, "asiaview.js:322 function"},
{(const void*)w12699, "asiaview.js:356 angler"},
{(const void*)w12716, "asiaview.js:420 function"},
{(const void*)w12731, "asiaplaces.js:7 P0"},
{(const void*)w12782, "asiaplaces.js:185 function"},
{(const void*)w12816, "asiaplaces.js:218 verge3"},
{(const void*)w12827, "asiaplaces.js:237 toddyman"},
{(const void*)w12905, "africaplaces.js:158 citygate"},
{(const void*)w12921, "africaplaces.js:176 coralruins"},
{(const void*)w12996, "africa.js:32 harvest"},
{(const void*)w13009, "africa.js:80 species"},
{(const void*)w13284, "floridaview.js:234 beachcart"},
{(const void*)w13356, "floridaview.js:359 S9"},
{(const void*)w13499, "floridaplaces.js:251 pace3"},
{(const void*)w13637, "grains.js:4 fresh"},
{(const void*)w13668, "moonplace.js:28 function"},
{(const void*)w13862, "mooncity.js:88 BENCH2"},
{(const void*)w13896, "mooncity.js:242 a"},
{(const void*)w13935, "moonlockview.js:35 sum2"},
{(const void*)w13960, "moonlockview.js:125 function"},
{(const void*)f13968, "moonsights.js:15 shell5"},
{(const void*)w14060, "dreamview.js:119 observatory"},
{(const void*)w14126, "japankit.js:16 ginkgo"},
{(const void*)f14159, "japankit.js:74 post2"},
{(const void*)w14160, "japankit.js:80 rope2"},
{(const void*)w14173, "japankit.js:96 function"},
{(const void*)w14418, "japanlittles.js:67 ricework"},
{(const void*)w14625, "stamps.js:19 paint"},
{(const void*)w14665, "stamps.js:57 function"},
{(const void*)w14701, "earth.js:22 needles"},
{(const void*)w14743, "roofs.js:59 function"},
{(const void*)f14836, "rails.js:90 p"},
{(const void*)w14892, "close.js:16 flower"},
{(const void*)w14894, "close.js:17 stone"},
{(const void*)w14911, "close.js:26 function"},
{(const void*)w15008, "moon.js:101 function"},
{(const void*)f15108, "moon.js:159 A3"},
{(const void*)f15181, "moon.js:235 plate6"},
{(const void*)w15196, "form3.js:7 area4"},
{(const void*)w15210, "form3.js:71 middle2"},
{(const void*)w15253, "meet.js:1 boards"},
{(const void*)w15353, "scene.js:34 with"},
{(const void*)w15361, "scene.js:40 drop"},
{(const void*)w15493, "scene.js:218 function"},
{(const void*)w15525, "scene.js:249 growing"},
{(const void*)w15552, "scene.js:276 function"},
{(const void*)w15705, "sky.js:21 sheet10"},
{(const void*)w15779, "solid.js:167 turnOf2"},
{(const void*)w15794, "threewheel.js:14 rod2"},
{(const void*)w15835, "traffic.js:7 I"},
{(const void*)w15863, "traffic.js:78 back"},
{(const void*)w15885, "traffic.js:125 back"},
{(const void*)w15913, "traffic.js:178 nose"},
{(const void*)w16135, "traffic.js:577 back"},
{(const void*)w16299, "young.js:11 flip2"},
{(const void*)f16308, "young.js:16 D10"},
{(const void*)w16339, "young.js:163 front"},
{(const void*)w16402, "young.js:748 rear"},
{(const void*)f16525, "icons.js:365 box11"},
{(const void*)f16582, "cars3.js:135 H6"},
{(const void*)w16632, "cars2.js:149 function"},
{(const void*)w16650, "cars2.js:308 bonnet"},
{(const void*)f16749, "hoods.js:87 at0"},
{(const void*)w16753, "hoods.js:91 draw"},
{(const void*)w16798, "out.js:26 box"},
{(const void*)w16954, "moonview.js:61 function"},
{(const void*)f17066, "fall.js:38 h4"},
{(const void*)w17084, "hall.js:6 before"},
{(const void*)w17128, "view.js:59 function"},
{(const void*)w17175, "view.js:118 lights"},
{(const void*)w17284, "street.js:61 door"},
{(const void*)w17415, "crash.js:1 Wreck"},
{(const void*)w17468, "scene.js:147 pickup"},
{(const void*)w17556, "scene.js:504 camera"},
{(const void*)w17657, "ride.js:6 clamp21"},
{(const void*)w17926, "crowd.js:140 function"},
{(const void*)w17984, "crowd.js:268 ctxOk"},
{(const void*)w18017, "surroundlife.js:16 function"},
{(const void*)w18081, "surroundlife.js:83 function"},
{(const void*)w18091, "surroundlife.js:93 function"},
{(const void*)w18104, "surroundlife.js:107 function"},
{(const void*)w18114, "surroundlife.js:117 function"},
{(const void*)w18257, "surround.js:57 function"},
{(const void*)w18290, "surround.js:92 function"},
{(const void*)w18379, "surround.js:173 i_"},
{(const void*)w18381, "surround.js:177 clear"},
{(const void*)w18426, "surround.js:246 dogs"},
{(const void*)w18518, "station.js:142 function"},
{(const void*)w18551, "station.js:206 function"},
{(const void*)w18726, "stage.js:58 boots"},
{(const void*)w18746, "stage.js:107 function"},
{(const void*)f18823, "venue.js:76 PY"}, {(const void*)w18823, "venue.js:76 PY"},
{(const void*)w18828, "venue.js:92 tar"},
{(const void*)w18872, "venue.js:147 function"},
{(const void*)w19026, "bend.js:17 keep"},
{(const void*)w19043, "reins.js:22 cross"},
{(const void*)w19066, "tour.js:5 function"},
{(const void*)f19138, "tour.js:160 d"}, {(const void*)w19138, "tour.js:160 d"},
{(const void*)w19281, "hello.js:70 draw"},
{(const void*)w19297, "pad.js:26 constructor"},
{(const void*)w19369, "pace.js:24 reset"},
{(const void*)w19423, "heat.js:77 function"},
{(const void*)w19643, "story.js:387 none"},
{(const void*)w19659, "story.js:419 lines"},
{(const void*)w19674, "story.js:437 none"},
{(const void*)w19726, "roadwords.js:33 lines"},
{(const void*)w19778, "career.js:189 added"},
{(const void*)w19793, "career.js:210 coatFor"},
{(const void*)w19859, "career.js:319 function"},
{(const void*)w19913, "career.js:485 title"},
{(const void*)w19919, "career.js:487 title"},
{(const void*)w19968, "career.js:501 ok"},
{(const void*)w20000, "career.js:552 function"},
{(const void*)w20006, "career.js:554 function"},
{(const void*)w20018, "career.js:559 function"},
{(const void*)w20066, "career.js:611 function"},
{(const void*)w20143, "career.js:887 southern"},
{(const void*)w20308, "career.js:1054 function"},
{(const void*)w20310, "career.js:1055 diary"},
{(const void*)w20361, "careerrun.js:53 drive"},
{(const void*)w20373, "careerrun.js:76 function"},
{(const void*)w20414, "shoprudy.js:6 rng2"},
{(const void*)w20446, "shoprudy.js:71 function"},
{(const void*)w20464, "shopcar.js:6 set"},
{(const void*)w20480, "shopcar.js:40 function"},
{(const void*)w20484, "shopmarta.js:5 constructor"},
{(const void*)w20593, "shopollie.js:35 covered"},
{(const void*)w20621, "shopollie.js:87 css10"},
{(const void*)w20806, "shopdrive.js:67 function"},
{(const void*)w20878, "shophome.js:94 function"},
{(const void*)w20925, "shophome.js:136 at"},
{(const void*)w20979, "shopshed.js:52 function"},
{(const void*)w20985, "shopshed.js:55 state"},
{(const void*)w21005, "shopshed.js:80 state"},
{(const void*)w21030, "shopshed.js:102 wiper"},
{(const void*)w21052, "shopshed.js:116 play"},
{(const void*)w21054, "shopshed.js:150 lying4"},
{(const void*)w21082, "shoppaint.js:5 on7"},
{(const void*)w21167, "shoplife.js:30 function"},
{(const void*)w21339, "shop.js:30 function"},
{(const void*)w21358, "shop.js:52 settle"},
{(const void*)w21440, "shopview.js:18 sound"},
{(const void*)w21453, "shopview.js:29 at"},
{(const void*)w21454, "shopview.js:30 into"},
{(const void*)w21517, "shopdeal.js:60 function"},
{(const void*)w21541, "shopbig.js:21 flash3"},
{(const void*)w21574, "shopfilm.js:37 now"},
{(const void*)w21733, "firstevening.js:81 function"},
{(const void*)w21742, "firstevening.js:99 wall"},
{(const void*)w21830, "tin.js:45 skip"},
{(const void*)w21883, "lastweek.js:25 put"},
{(const void*)f21909, "lastweek.js:77 f3"},
{(const void*)w21933, "weekcard.js:33 cup3"},
{(const void*)w21967, "weekcard.js:84 function"},
{(const void*)w22020, "weekcard.js:122 back"},
{(const void*)w22023, "weekcard.js:124 phood"},
{(const void*)w22059, "weekcard.js:147 live"},
{(const void*)w22172, "storyart.js:32 pennant"},
{(const void*)w22275, "storyart.js:106 towerin"},
{(const void*)w22300, "storyart.js:120 over"},
{(const void*)w22449, "storyart.js:195 nilsnear"},
{(const void*)w22485, "storyart.js:207 cross"},
{(const void*)w22525, "storyart.js:219 live"},
{(const void*)w22569, "storyart.js:247 function"},
{(const void*)w22617, "roadpages.js:8 clock6"},
{(const void*)w22638, "roadpages.js:31 function"},
{(const void*)w22652, "roadpages.js:48 function"},
{(const void*)f22658, "roadpages.js:56 put7"},
{(const void*)w22694, "roadcards.js:55 easel"},
{(const void*)w22851, "careerview.js:130 done"},
{(const void*)w23009, "storyvoice.js:16 set"},
{(const void*)w23068, "main.js:125 buzz"},
{(const void*)w23201, "main.js:309 atLine"},
{(const void*)w23248, "main.js:373 to"},
{(const void*)w23419, "main.js:522 set"},
{(const void*)w23454, "main.js:536 covered"},
{(const void*)endOf34, nullptr}};
extern const size_t PLACED34 = sizeof PLACES34 / sizeof(Place);
