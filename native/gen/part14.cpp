#include "game.hpp"
// put6 7487
Value f30(double X2_6872, Value m4_6873, Value more7_6874, Value out9_6843, Value side7_6838, double n3_6853, double id_6852, Value w_6834, bool front6_6851, Value q2_6842) { 
double k2_6875 = f29(X2_6872, m4_6873, w_6834, side7_6838, front6_6851, q2_6842);
(void)({ const Value t293 = out9_6843; ({ const Value t294[] = {({ Obj* t295 = object(8); t295->put(NM(90), Value(X2_6872)); t295->put(NM(91), side7_6838); t295->put(NM(88), Value((30.0 + k2_6875))); t295->put(NM(94), Value((num(side7_6838) * k2_6875))); t295->put(NM(97), Value(n3_6853)); t295->put(NM(92), Value(id_6852)); t295->put(NM(96), Value(1.0)); copyInto(t295, more7_6874); Value{t295}; })}; invoke(t293, NM(5), SITE(241), t294, uint32_t(1)); }); });
return undefined;
}
// put6 9326
Value f142(Value l_7804, Value col_7805, double al_7806, Value c2_7751, Value css11_7752) { 
if ((!truthy(lengthOf(l_7804, SITE(1149))) || (al_7806 < 0.01))) {
return undefined;
}
(void)({ const Value t1705 = c2_7751; invoke(t1705, NM(141), SITE(1150), nullptr, uint32_t(0)); });
for (Walk t1706(l_7804); t1706.next();) { const Value t1707 = listOf(t1706.now()); Value x_7807 = element(t1707, 0.0); Value y_7808 = element(t1707, 1.0); Value w_7809 = element(t1707, 2.0); Value h4_7810 = element(t1707, 3.0);
{
(void)({ const Value t1708 = c2_7751; ({ const Value t1709[] = {x_7807, y_7808}; invoke(t1708, NM(148), SITE(1151), t1709, uint32_t(2)); }); });
(void)({ const Value t1710 = c2_7751; ({ const Value t1711[] = {add(x_7807, Value((num(w_7809) * 0.3))), Value((num(y_7808) - (num(h4_7810) * 0.5)))}; invoke(t1710, NM(147), SITE(1152), t1711, uint32_t(2)); }); });
(void)({ const Value t1712 = c2_7751; ({ const Value t1713[] = {add(x_7807, Value((num(w_7809) * 0.72))), Value((num(y_7808) - (num(h4_7810) * 0.4)))}; invoke(t1712, NM(147), SITE(1153), t1713, uint32_t(2)); }); });
(void)({ const Value t1714 = c2_7751; ({ const Value t1715[] = {add(x_7807, w_7809), y_7808}; invoke(t1714, NM(147), SITE(1154), t1715, uint32_t(2)); }); });
(void)({ const Value t1716 = c2_7751; ({ const Value t1717[] = {add(x_7807, Value((num(w_7809) * 0.5))), add(y_7808, Value((num(h4_7810) * 0.5)))}; invoke(t1716, NM(147), SITE(1155), t1717, uint32_t(2)); }); });
}
}
(void)({ const Value t1719 = ({ const Value t1718[] = {col_7805, Value(al_7806)}; call(css11_7752, undefined, t1718, uint32_t(2)); }); set(c2_7751, NM(49), t1719, SITE(1156)); t1719; });
(void)({ const Value t1720 = c2_7751; invoke(t1720, NM(143), SITE(1157), nullptr, uint32_t(0)); });
return undefined;
}
// r 12961
Value f223(double n3_8564, double k_8565, Value seed2_8549) { Globals& G = *now_; if (missing(k_8565)) k_8565 = 0.0; 
return ({ const Value t3413[] = {seed2_8549, Value(n3_8564), Value(k_8565)}; call(G.hash_29, undefined, t3413, uint32_t(3)); });
}
// even 16913
Value f342(Value q2_9285, Box* REG_8854) { 
return ({ const Value t4802 = f325(q2_9285, TX(40), REG_8854); truthy(t4802) ? t4802 : f325(q2_9285, TX(191), REG_8854); });
}
// function 16938
Value w362(const Call& c) { (void)c;   const Value q2_9321 = c.fn->held_()[0];  Value o_9322 = c[0]; 
return Value((({ double t4855 = ({ Value t4854 = get(q2_9321, NM(78), SITE(3084)); (num(t4854) - num(get(o_9322, NM(78), SITE(3085)))); }); (t4855 - num(get(o_9322, NM(154), SITE(3086)))); }) > 120000.0));
}
// arm3 17880
Value f431(double dx_9683, Value R3_9658, Value jac_9662, Value sk_9661, Value T4_9654, Value c2_9652, bool big3_9665, Value ink_9655, double w_9656) { Globals& G = *now_; 
const Value t5489 = listOf(({ const Value t5488[] = {listed({add(element(get(R3_9658, NM(524), SITE(3549)), 0.0), Value(dx_9683)), Value((num(element(get(R3_9658, NM(524), SITE(3550)), 1.0)) - 0.05))}), get(R3_9658, NM(527), SITE(3551)), Value(0.3), Value(0.29), Value((-1.0))}; call(G.limb_584, undefined, t5488, uint32_t(5)); })); Value a2_9684 = element(t5489, 0.0); Value e_9685 = element(t5489, 1.0); Value h4_9686 = element(t5489, 2.0);
(void)f428(listed({a2_9684, e_9685}), 0.09, jac_9662, c2_9652, big3_9665, ink_9655, w_9656);
(void)({ Value t5490 = listed({e_9685, h4_9686}); f428(t5490, 0.075, (truthy(get(R3_9658, NM(248), SITE(3552))) ? sk_9661 : jac_9662), c2_9652, big3_9665, ink_9655, w_9656); });
(void)({ const Value t5492 = (truthy(get(R3_9658, NM(248), SITE(3553))) ? sk_9661 : ({ const Value t5491[] = {TX(241)}; call(T4_9654, undefined, t5491, uint32_t(1)); })); set(c2_9652, NM(49), t5492, SITE(3554)); t5492; });
(void)({ const Value t5493 = c2_9652; invoke(t5493, NM(141), SITE(3555), nullptr, uint32_t(0)); });
(void)({ const Value t5494 = c2_9652; ({ const Value t5495[] = {element(h4_9686, 0.0), element(h4_9686, 1.0), Value(0.042), Value(0.0), Value(G.TAU11_561)}; invoke(t5494, NM(158), SITE(3556), t5495, uint32_t(5)); }); });
(void)({ const Value t5496 = c2_9652; invoke(t5496, NM(143), SITE(3557), nullptr, uint32_t(0)); });
return undefined;
}
// manners 19012
Value f460(Value land_9941) { Globals& G = *now_; 
Value T4_9942 = get(land_9941, NM(560), SITE(4124)); Value D9_9943 = ({ const Value t6142 = ({ Value t6141 = G.PLACES2_640; element(t6141, get(T4_9942, NM(561), SITE(4125))); }); truthy(t6142) ? t6142 : get(G.PLACES2_640, NM(516), SITE(4126)); }); Value out9_9944 = ({ Obj* t6143 = object(2); copyInto(t6143, D9_9943); copyInto(t6143, T4_9942); Value{t6143}; });
for (Walk t6144(listed({TX(300), TX(301), TX(302), TX(303), TX(304), TX(305)})); t6144.next();) { Value k_9945 = t6144.now();
if (truthy(({ const Value t6145 = element(D9_9943, k_9945); !truthy(t6145) ? t6145 : Value(!equal(element(T4_9942, k_9945), null)); }))) {
(void)({ const Value t6147 = ({ Obj* t6146 = object(2); copyInto(t6146, element(D9_9943, k_9945)); copyInto(t6146, element(T4_9942, k_9945)); Value{t6146}; }); put(out9_9944, k_9945, t6147); t6147; });
}
}
if (truthy(({ const Value t6148 = get(out9_9944, NM(562), SITE(4127)); !truthy(t6148) ? t6148 : get(out9_9944, NM(563), SITE(4128)); }))) {
{
Value C5_9946 = get(out9_9944, NM(563), SITE(4129)); Value mix40_9947 = Value(object());
for (Keys t6149(get(out9_9944, NM(562), SITE(4130))); t6149.next();) { Value k_9948 = t6149.now();
{
Value l_9949 = ({ const Value t6150 = element(get(out9_9944, NM(562), SITE(4131)), k_9948); ({ const Value t6151[] = {Value(function(w461, "", 1, {}, 2))}; invoke(t6150, NM(4), SITE(4132), t6151, uint32_t(1)); }); }); Value all6_9950 = ({ const Value t6152 = l_9949; ({ const Value t6153[] = {Value(function(w462, "", 2, {}, 2)), Value(0.0)}; invoke(t6152, NM(478), SITE(4133), t6153, uint32_t(2)); }); }); Value q2_9951 = (equal(k_9948, TX(168)) ? get(C5_9946, NM(396), SITE(4134)) : (equal(k_9948, TX(40)) ? Value((num(get(C5_9946, NM(14), SITE(4135))) * 0.5)) : get(C5_9946, NM(14), SITE(4136))));
(void)({ const Value t6156 = ({ Arr* t6154 = array(2); spread(t6154, l_9949); t6154->push(listed({TX(306), Value(({ double t6155 = (num(all6_9950) * num(q2_9951)); (t6155 / (1.0 - num(q2_9951))); })), Value((equal(k_9948, TX(168)) ? 0.82 : 0.93))})); Value{t6154}; }); put(mix40_9947, k_9948, t6156); t6156; });
}
}
(void)({ const Value t6157 = mix40_9947; set(out9_9944, NM(562), t6157, SITE(4137)); t6157; });
}
}
if (!truthy(get(land_9941, NM(450), SITE(4138)))) {
{
(void)({ const Value t6159 = ({ const Value t6158 = get(T4_9942, NM(564), SITE(4139)); truthy(t6158) ? t6158 : null; }); set(out9_9944, NM(564), t6159, SITE(4140)); t6159; });
(void)({ const Value t6160 = null; set(out9_9944, NM(565), t6160, SITE(4141)); t6160; });
}
}
return out9_9944;
}
// flowers 23048
Value w563(const Call& c) { (void)c;   const Value x_10400 = c.fn->held_()[0]; const Value y_10401 = c.fn->held_()[1]; const Value tint4_10392 = c.fn->held_()[2]; const Value disc_10396 = c.fn->held_()[3]; const Value line8_10393 = c.fn->held_()[4]; const Value c2_10389 = c.fn->held_()[5]; const Value w_10390 = c.fn->held_()[6];   
(void)({ Value t7538 = listed({listed({x_10400, Value((num(y_10401) - 0.12))}), listed({add(x_10400, Value(0.04)), add(y_10401, Value(0.12))})}); f516(t7538, 0.03, ({ const Value t7537[] = {TX(377)}; call(tint4_10392, undefined, t7537, uint32_t(1)); }), line8_10393, c2_10389, w_10390); });
for (Walk t7539(listed({listed({Value(0.0), Value(0.16), TX(378)}), listed({Value(0.07), Value(0.2), TX(379)}), listed({Value(0.12), Value(0.13), TX(378)}), listed({Value(0.05), Value(0.12), TX(380)})})); t7539.next();) { const Value t7540 = listOf(t7539.now()); Value a2_10439 = element(t7540, 0.0); Value b_10440 = element(t7540, 1.0); Value q2_10441 = element(t7540, 2.0);
(void)({ const Value t7541[] = {add(x_10400, a2_10439), add(y_10401, b_10440), Value(0.05), ({ const Value t7542[] = {q2_10441}; call(tint4_10392, undefined, t7542, uint32_t(1)); }), Value(false)}; call(disc_10396, undefined, t7541, uint32_t(5)); });
}
return undefined;
}
// function 23897
Value w631(const Call& c) { (void)c;   const Value R3_10529 = c.fn->held_()[0];  Value p2_10732 = c[0]; 
return ({ Arr* t8671 = array(1); spread(t8671, p2_10732); const Value t8671r = call(R3_10529, undefined, t8671->a, uint32_t(t8671->n)); keep(t8671); t8671r; });
}
// function 24426
Value w648(const Call& c) { Globals& G = *now_; (void)c;   const Value hcol_10500 = c.fn->held_()[0]; Box* c2_10474 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_10480 = c.fn->held_()[2]; const bool fine_10489 = truthy(c.fn->held_()[3]); const Value white2_10790 = c.fn->held_()[4]; const Value o_10479 = c.fn->held_()[5]; const Value pat_10498 = c.fn->held_()[6]; const Value other2_10499 = c.fn->held_()[7]; const Value pale2_10502 = c.fn->held_()[8]; const Value base9_10497 = c.fn->held_()[9]; const bool near13_10490 = truthy(c.fn->held_()[10]); const Value suit2_10494 = c.fn->held_()[11];   
(void)({ const Value t9183 = hcol_10500; set(c2_10474->v, NM(49), t9183, SITE(5998)); t9183; });
(void)({ const Value t9184 = c2_10474->v; ({ const Value t9185[] = {get(q2_10480, NM(186), SITE(5999))}; invoke(t9184, NM(143), SITE(6000), t9185, uint32_t(1)); }); });
if (fine_10489) {
{
(void)({ const Value t9186 = c2_10474->v; invoke(t9186, NM(54), SITE(6001), nullptr, uint32_t(0)); });
(void)({ const Value t9187 = c2_10474->v; ({ const Value t9188[] = {get(q2_10480, NM(186), SITE(6002))}; invoke(t9187, NM(262), SITE(6003), t9188, uint32_t(1)); }); });
Value dk_10814 = ({ const Value t9189[] = {hcol_10500, TX(435), Value(0.72)}; call(G.blend2_743, undefined, t9189, uint32_t(3)); });
if (truthy(white2_10790)) {
{
(void)({ Value t9193 = c2_10474->v; ({ const Value t9192 = (truthy(get(o_10479, NM(263), SITE(6005))) ? ({ const Value t9190 = o_10479; ({ const Value t9191[] = {white2_10790}; invoke(t9190, NM(263), SITE(6004), t9191, uint32_t(1)); }); }) : white2_10790); set(t9193, NM(49), t9192, SITE(6006)); t9192; }); });
(void)({ const Value t9194 = c2_10474->v; invoke(t9194, NM(141), SITE(6007), nullptr, uint32_t(0)); });
(void)({ const Value t9195 = c2_10474->v; ({ const Value t9196[] = {Value(0.06), Value(0.14)}; invoke(t9195, NM(148), SITE(6008), t9196, uint32_t(2)); }); });
(void)({ const Value t9197 = c2_10474->v; ({ const Value t9198[] = {Value(0.36), Value(0.06)}; invoke(t9197, NM(147), SITE(6009), t9198, uint32_t(2)); }); });
(void)({ const Value t9199 = c2_10474->v; ({ const Value t9200[] = {Value(0.34), Value((-0.02))}; invoke(t9199, NM(147), SITE(6010), t9200, uint32_t(2)); }); });
(void)({ const Value t9201 = c2_10474->v; ({ const Value t9202[] = {Value(0.2), Value(0.03), Value(0.1), Value(0.08)}; invoke(t9201, NM(329), SITE(6011), t9202, uint32_t(4)); }); });
(void)({ const Value t9203 = c2_10474->v; invoke(t9203, NM(146), SITE(6012), nullptr, uint32_t(0)); });
(void)({ const Value t9204 = c2_10474->v; invoke(t9204, NM(143), SITE(6013), nullptr, uint32_t(0)); });
}
}
if ((equal(pat_10498, TX(441)) && less(element(({ const Value t9205[] = {hcol_10500}; call(G.rgb_741, undefined, t9205, uint32_t(1)); }), 0.0), Value(190.0), 1))) {
{
(void)({ const Value t9206 = other2_10499; set(c2_10474->v, NM(49), t9206, SITE(6014)); t9206; });
(void)({ const Value t9207 = c2_10474->v; invoke(t9207, NM(141), SITE(6015), nullptr, uint32_t(0)); });
(void)({ const Value t9208 = c2_10474->v; ({ const Value t9209[] = {Value(-0.0), Value(0.0), Value(0.13), Value(0.16), Value(0.0), Value(0.0), Value(G.TAU15_728)}; invoke(t9208, NM(142), SITE(6016), t9209, uint32_t(7)); }); });
(void)({ const Value t9210 = c2_10474->v; invoke(t9210, NM(143), SITE(6017), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9211 = get(q2_10480, NM(767), SITE(6018)); truthy(t9211) ? t9211 : get(q2_10480, NM(174), SITE(6019)); }))) {
{
(void)({ Value t9214 = c2_10474->v; ({ const Value t9213 = (truthy(get(q2_10480, NM(174), SITE(6020))) ? pale2_10502 : ((equal(pat_10498, TX(441)) || equal(pat_10498, TX(448))) ? ({ const Value t9212[] = {pale2_10502, TX(462), Value(0.45)}; call(G.blend2_743, undefined, t9212, uint32_t(3)); }) : dk_10814)); set(t9214, NM(49), t9213, SITE(6021)); t9213; }); });
(void)({ const Value t9215 = c2_10474->v; invoke(t9215, NM(141), SITE(6022), nullptr, uint32_t(0)); });
(void)({ const Value t9216 = c2_10474->v; ({ const Value t9217[] = {Value(0.37), Value((-0.05)), Value(0.085), Value(0.1), Value(0.0), Value(0.0), Value(G.TAU15_728)}; invoke(t9216, NM(142), SITE(6023), t9217, uint32_t(7)); }); });
(void)({ const Value t9218 = c2_10474->v; invoke(t9218, NM(143), SITE(6024), nullptr, uint32_t(0)); });
if (truthy(get(q2_10480, NM(174), SITE(6025)))) {
{
(void)({ const Value t9219 = c2_10474->v; invoke(t9219, NM(141), SITE(6026), nullptr, uint32_t(0)); });
(void)({ const Value t9220 = c2_10474->v; ({ const Value t9221[] = {element(get(q2_10480, NM(785), SITE(6027)), 0.0), element(get(q2_10480, NM(785), SITE(6028)), 1.0), Value(0.034), Value(0.0), Value(G.TAU15_728)}; invoke(t9220, NM(158), SITE(6029), t9221, uint32_t(5)); }); });
(void)({ const Value t9222 = c2_10474->v; invoke(t9222, NM(143), SITE(6030), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t9223 = equal(pat_10498, TX(502)); t9223 ? Value(t9223) : get(q2_10480, NM(649), SITE(6031)); }))) {
{
(void)({ const Value t9224 = dk_10814; set(c2_10474->v, NM(49), t9224, SITE(6032)); t9224; });
(void)({ const Value t9225 = c2_10474->v; invoke(t9225, NM(141), SITE(6033), nullptr, uint32_t(0)); });
(void)({ const Value t9226 = c2_10474->v; ({ const Value t9227[] = {Value((-0.04)), Value(0.02)}; invoke(t9226, NM(148), SITE(6034), t9227, uint32_t(2)); }); });
(void)({ const Value t9228 = c2_10474->v; ({ const Value t9229[] = {Value(0.09), Value(0.075)}; invoke(t9228, NM(147), SITE(6035), t9229, uint32_t(2)); }); });
(void)({ const Value t9230 = c2_10474->v; ({ const Value t9231[] = {Value(0.3), Value((-0.03))}; invoke(t9230, NM(147), SITE(6036), t9231, uint32_t(2)); }); });
(void)({ const Value t9232 = c2_10474->v; ({ const Value t9233[] = {Value(0.24), Value((-0.06))}; invoke(t9232, NM(147), SITE(6037), t9233, uint32_t(2)); }); });
(void)({ const Value t9234 = c2_10474->v; ({ const Value t9235[] = {Value(0.08), Value(0.0)}; invoke(t9234, NM(147), SITE(6038), t9235, uint32_t(2)); }); });
(void)({ const Value t9236 = c2_10474->v; invoke(t9236, NM(146), SITE(6039), nullptr, uint32_t(0)); });
(void)({ const Value t9237 = c2_10474->v; invoke(t9237, NM(143), SITE(6040), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_10480, NM(649), SITE(6041)))) {
{
(void)({ const Value t9238 = pale2_10502; set(c2_10474->v, NM(49), t9238, SITE(6042)); t9238; });
(void)({ const Value t9239 = c2_10474->v; invoke(t9239, NM(141), SITE(6043), nullptr, uint32_t(0)); });
(void)({ const Value t9240 = c2_10474->v; ({ const Value t9241[] = {Value(0.0), Value((-0.14))}; invoke(t9240, NM(148), SITE(6044), t9241, uint32_t(2)); }); });
(void)({ const Value t9242 = c2_10474->v; ({ const Value t9243[] = {Value(0.3), Value((-0.12))}; invoke(t9242, NM(147), SITE(6045), t9243, uint32_t(2)); }); });
(void)({ const Value t9244 = c2_10474->v; ({ const Value t9245[] = {Value(0.28), Value((-0.05))}; invoke(t9244, NM(147), SITE(6046), t9245, uint32_t(2)); }); });
(void)({ const Value t9246 = c2_10474->v; ({ const Value t9247[] = {Value(0.06), Value((-0.05))}; invoke(t9246, NM(147), SITE(6047), t9247, uint32_t(2)); }); });
(void)({ const Value t9248 = c2_10474->v; invoke(t9248, NM(146), SITE(6048), nullptr, uint32_t(0)); });
(void)({ const Value t9249 = c2_10474->v; invoke(t9249, NM(143), SITE(6049), nullptr, uint32_t(0)); });
}
}
if (equal(pat_10498, TX(519))) {
{
(void)({ const Value t9250 = dk_10814; set(c2_10474->v, NM(49), t9250, SITE(6050)); t9250; });
(void)({ const Value t9251 = c2_10474->v; invoke(t9251, NM(141), SITE(6051), nullptr, uint32_t(0)); });
(void)({ const Value t9252 = c2_10474->v; ({ const Value t9253[] = {Value(0.34), Value((-0.03)), Value(0.12), Value(0.13), Value(0.0), Value(0.0), Value(G.TAU15_728)}; invoke(t9252, NM(142), SITE(6052), t9253, uint32_t(7)); }); });
(void)({ const Value t9254 = c2_10474->v; invoke(t9254, NM(143), SITE(6053), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9258 = ({ const Value t9257 = ({ const bool t9256 = (((equal(pat_10498, TX(449)) || equal(pat_10498, TX(450))) || equal(pat_10498, TX(503))) || equal(pat_10498, TX(504))); t9256 ? Value(t9256) : ({ const bool t9255 = equal(pat_10498, TX(485)); !t9255 ? Value(t9255) : get(q2_10480, NM(745), SITE(6054)); }); }); truthy(t9257) ? t9257 : Value(equal(pat_10498, TX(451))); }); truthy(t9258) ? t9258 : Value(equal(pat_10498, TX(443))); }))) {
{
(void)({ const Value t9259 = other2_10499; set(c2_10474->v, NM(49), t9259, SITE(6055)); t9259; });
(void)({ const Value t9260 = c2_10474->v; invoke(t9260, NM(141), SITE(6056), nullptr, uint32_t(0)); });
(void)({ const Value t9261 = c2_10474->v; ({ const Value t9262[] = {Value((-0.1)), Value((-0.16))}; invoke(t9261, NM(148), SITE(6057), t9262, uint32_t(2)); }); });
(void)({ const Value t9263 = c2_10474->v; ({ const Value t9264[] = {Value(0.45), Value((-0.1))}; invoke(t9263, NM(147), SITE(6058), t9264, uint32_t(2)); }); });
(void)({ const Value t9265 = c2_10474->v; ({ const Value t9266[] = {Value(0.42), Value(0.02)}; invoke(t9265, NM(147), SITE(6059), t9266, uint32_t(2)); }); });
(void)({ const Value t9267 = c2_10474->v; ({ const Value t9268[] = {Value(0.2), Value(0.035), Value(0.1), Value((-0.02))}; invoke(t9267, NM(329), SITE(6060), t9268, uint32_t(4)); }); });
(void)({ const Value t9269 = c2_10474->v; invoke(t9269, NM(146), SITE(6061), nullptr, uint32_t(0)); });
(void)({ const Value t9270 = c2_10474->v; invoke(t9270, NM(143), SITE(6062), nullptr, uint32_t(0)); });
}
}
if ((equal(pat_10498, TX(451)) || equal(pat_10498, TX(505)))) {
{
(void)({ Value t9273 = c2_10474->v; ({ const Value t9272 = ({ const Value t9271[] = {base9_10497, TX(435), Value(0.8)}; call(G.blend2_743, undefined, t9271, uint32_t(3)); }); set(t9273, NM(49), t9272, SITE(6063)); t9272; }); });
(void)({ const Value t9274 = c2_10474->v; invoke(t9274, NM(141), SITE(6064), nullptr, uint32_t(0)); });
(void)({ const Value t9275 = c2_10474->v; ({ const Value t9276[] = {Value(0.12), Value((equal(pat_10498, TX(505)) ? 0.02 : 0.06)), Value((equal(pat_10498, TX(505)) ? 0.12 : 0.1)), Value((equal(pat_10498, TX(505)) ? 0.1 : 0.05)), Value((-0.4)), Value(0.0), Value(G.TAU15_728)}; invoke(t9275, NM(142), SITE(6065), t9276, uint32_t(7)); }); });
(void)({ const Value t9277 = c2_10474->v; invoke(t9277, NM(143), SITE(6066), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t9278 = equal(pat_10498, TX(517)); t9278 ? Value(t9278) : get(q2_10480, NM(787), SITE(6067)); }))) {
{
(void)({ Value t9281 = c2_10474->v; ({ const Value t9280 = ({ const Value t9279[] = {base9_10497, TX(435), Value(0.7)}; call(G.blend2_743, undefined, t9279, uint32_t(3)); }); set(t9281, NM(49), t9280, SITE(6068)); t9280; }); });
(void)({ const Value t9282 = c2_10474->v; invoke(t9282, NM(141), SITE(6069), nullptr, uint32_t(0)); });
(void)({ const Value t9283 = c2_10474->v; ({ const Value t9284[] = {Value(0.33), Value(0.0), Value(0.15), Value(0.09), Value(0.0), Value(0.0), Value(G.TAU15_728)}; invoke(t9283, NM(142), SITE(6070), t9284, uint32_t(7)); }); });
(void)({ const Value t9285 = c2_10474->v; invoke(t9285, NM(143), SITE(6071), nullptr, uint32_t(0)); });
}
}
if (equal(pat_10498, TX(520))) {
{
(void)({ const Value t9286 = other2_10499; set(c2_10474->v, NM(140), t9286, SITE(6072)); t9286; });
(void)({ const double t9287 = 0.018; set(c2_10474->v, NM(144), Value(t9287), SITE(6073)); t9287; });
(void)({ const Value t9288 = c2_10474->v; invoke(t9288, NM(141), SITE(6074), nullptr, uint32_t(0)); });
for (Walk t9289(listed({Value((-0.05)), Value(0.0), Value(0.05)})); t9289.next();) { Value e_10816 = t9289.now();
{
(void)({ const Value t9290 = c2_10474->v; ({ const Value t9291[] = {e_10816, Value(0.26)}; invoke(t9290, NM(148), SITE(6075), t9291, uint32_t(2)); }); });
(void)({ const Value t9292 = c2_10474->v; ({ const Value t9293[] = {add(e_10816, Value(0.02)), Value(0.16)}; invoke(t9292, NM(147), SITE(6076), t9293, uint32_t(2)); }); });
}
}
(void)({ const Value t9294 = c2_10474->v; ({ const Value t9295[] = {Value(0.02), Value(0.03)}; invoke(t9294, NM(148), SITE(6077), t9295, uint32_t(2)); }); });
(void)({ const Value t9296 = c2_10474->v; ({ const Value t9297[] = {Value((-0.12)), Value(0.0)}; invoke(t9296, NM(147), SITE(6078), t9297, uint32_t(2)); }); });
(void)({ const Value t9298 = c2_10474->v; invoke(t9298, NM(145), SITE(6079), nullptr, uint32_t(0)); });
}
}
if (equal(pat_10498, TX(500))) {
{
(void)({ const Value t9299 = other2_10499; set(c2_10474->v, NM(49), t9299, SITE(6080)); t9299; });
(void)({ const Value t9300 = c2_10474->v; invoke(t9300, NM(141), SITE(6081), nullptr, uint32_t(0)); });
(void)({ const Value t9301 = c2_10474->v; ({ const Value t9302[] = {Value(0.02), Value(0.12), Value(0.12), Value(0.14), Value(0.0), Value(0.0), Value(G.TAU15_728)}; invoke(t9301, NM(142), SITE(6082), t9302, uint32_t(7)); }); });
(void)({ const Value t9303 = c2_10474->v; invoke(t9303, NM(143), SITE(6083), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9304 = get(q2_10480, NM(757), SITE(6084)); !truthy(t9304) ? t9304 : Value(!equal(pat_10498, TX(433))); }))) {
{
(void)({ Value t9307 = c2_10474->v; ({ const Value t9306 = ({ const Value t9305[] = {hcol_10500, TX(521), Value(0.25)}; call(G.blend2_743, undefined, t9305, uint32_t(3)); }); set(t9307, NM(49), t9306, SITE(6085)); t9306; }); });
(void)({ const Value t9308 = c2_10474->v; ({ const Value t9309[] = {Value((-0.2)), Value((-0.2)), Value(0.7), Value(0.5)}; invoke(t9308, NM(243), SITE(6086), t9309, uint32_t(4)); }); });
}
}
Value G15_10815 = ({ const Value t9310 = c2_10474->v; ({ const Value t9311[] = {Value(0.0), Value(0.1), Value(0.0), Value((-0.12))}; invoke(t9310, NM(233), SITE(6087), t9311, uint32_t(4)); }); });
(void)({ const Value t9312 = G15_10815; ({ const Value t9313[] = {Value(0.0), TX(522)}; invoke(t9312, NM(234), SITE(6088), t9313, uint32_t(2)); }); });
(void)({ const Value t9314 = G15_10815; ({ const Value t9315[] = {Value(0.5), TX(452)}; invoke(t9314, NM(234), SITE(6089), t9315, uint32_t(2)); }); });
(void)({ const Value t9316 = G15_10815; ({ const Value t9317[] = {Value(1.0), TX(523)}; invoke(t9316, NM(234), SITE(6090), t9317, uint32_t(2)); }); });
(void)({ const Value t9318 = G15_10815; set(c2_10474->v, NM(49), t9318, SITE(6091)); t9318; });
(void)({ const Value t9319 = c2_10474->v; ({ const Value t9320[] = {Value((-0.25)), Value((-0.3)), Value(0.8), Value(0.7)}; invoke(t9319, NM(243), SITE(6092), t9320, uint32_t(4)); }); });
(void)({ const Value t9321 = c2_10474->v; invoke(t9321, NM(61), SITE(6093), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9322 = get(q2_10480, NM(737), SITE(6094)); !truthy(t9322) ? t9322 : Value(fine_10489); }))) {
{
(void)({ const Value t9323 = c2_10474->v; invoke(t9323, NM(141), SITE(6095), nullptr, uint32_t(0)); });
(void)f628(listed({listed({Value((-0.2)), Value((-0.02))}), listed({Value((-0.185)), Value(0.12)}), listed({Value((-0.12)), Value(0.2)}), listed({Value((-0.02)), Value(0.232)}), listed({Value(0.07), Value(0.212)}), listed({Value(0.13), Value(0.165)}), listed({Value(0.155), Value(0.112)}), listed({Value(0.118), Value(0.098)}), listed({Value(0.1), Value(0.066)}), listed({Value(0.066), Value(0.084)}), listed({Value(0.04), Value(0.04)}), listed({Value(0.008), Value(0.062)}), listed({Value((-0.03)), Value(0.005)}), listed({Value((-0.07)), Value(0.02)}), listed({Value((-0.11)), Value((-0.05))})}), c2_10474);
(void)({ Value t9326 = c2_10474->v; ({ const Value t9325 = ({ const Value t9324[] = {hcol_10500, TX(487), Value(0.13)}; call(G.blend2_743, undefined, t9324, uint32_t(3)); }); set(t9326, NM(49), t9325, SITE(6096)); t9325; }); });
(void)({ const Value t9327 = c2_10474->v; invoke(t9327, NM(143), SITE(6097), nullptr, uint32_t(0)); });
if (near13_10490) {
{
(void)({ const Value t9328 = c2_10474->v; invoke(t9328, NM(141), SITE(6098), nullptr, uint32_t(0)); });
{ double i_10817 = 0.0;
for (; (i_10817 < 12.0); (i_10817 = (i_10817 + 1.0))) {
{
double X_10818 = ((-0.14) + (0.24 * num(({ const Value t9330[] = {Value(i_10817), Value(93.0)}; call(G.hash_29, undefined, t9330, uint32_t(2)); })))); double Y_10819 = (0.06 + (0.13 * num(({ const Value t9331[] = {Value(i_10817), Value(94.0)}; call(G.hash_29, undefined, t9331, uint32_t(2)); }))));
(void)({ const Value t9332 = c2_10474->v; ({ const Value t9333[] = {Value(X_10818), Value(Y_10819)}; invoke(t9332, NM(148), SITE(6099), t9333, uint32_t(2)); }); });
(void)({ const Value t9334 = c2_10474->v; ({ const Value t9335[] = {Value((X_10818 + 0.03)), Value((Y_10819 + 0.01)), Value((X_10818 + 0.045)), Value((Y_10819 - 0.015))}; invoke(t9334, NM(329), SITE(6100), t9335, uint32_t(4)); }); });
}
} }
(void)({ const Value t9336 = TX(524); set(c2_10474->v, NM(140), t9336, SITE(6101)); t9336; });
(void)({ const double t9337 = 0.012; set(c2_10474->v, NM(144), Value(t9337), SITE(6102)); t9337; });
(void)({ const Value t9338 = c2_10474->v; invoke(t9338, NM(145), SITE(6103), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t9339 = get(q2_10480, NM(757), SITE(6104)); !truthy(t9339) ? t9339 : Value(fine_10489); }))) {
{
(void)({ const Value t9340 = base9_10497; set(c2_10474->v, NM(49), t9340, SITE(6105)); t9340; });
(void)({ const Value t9341 = c2_10474->v; invoke(t9341, NM(141), SITE(6106), nullptr, uint32_t(0)); });
for (Walk t9342(({ Arr* t9344 = array(4); t9344->push(listed({Value((-0.06)), Value(0.08), Value(0.07)})); t9344->push(listed({Value(0.0), Value(0.115), Value(0.055)})); t9344->push(listed({Value((-0.09)), Value((-0.01)), Value(0.075)})); spread(t9344, (truthy(get(q2_10480, NM(791), SITE(6107))) ? listed({listed({Value(0.04), Value(0.14), Value(0.06)}), listed({Value((-0.02)), Value(0.16), Value(0.06)})}) : Value(array()))); Value{t9344}; })); t9342.next();) { const Value t9343 = listOf(t9342.now()); Value X_10820 = element(t9343, 0.0); Value Y_10821 = element(t9343, 1.0); Value r_10822 = element(t9343, 2.0);
{
(void)({ const Value t9345 = c2_10474->v; ({ const Value t9346[] = {add(X_10820, r_10822), Y_10821}; invoke(t9345, NM(148), SITE(6108), t9346, uint32_t(2)); }); });
(void)({ const Value t9347 = c2_10474->v; ({ const Value t9348[] = {X_10820, Y_10821, r_10822, Value(0.0), Value(G.TAU15_728)}; invoke(t9347, NM(158), SITE(6109), t9348, uint32_t(5)); }); });
}
}
(void)({ const Value t9349 = c2_10474->v; invoke(t9349, NM(143), SITE(6110), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9350 = get(q2_10480, NM(762), SITE(6111)); !truthy(t9350) ? t9350 : Value(!truthy(suit2_10494)); }))) {
{
(void)({ const Value t9351 = base9_10497; set(c2_10474->v, NM(49), t9351, SITE(6112)); t9351; });
(void)({ const Value t9352 = c2_10474->v; invoke(t9352, NM(141), SITE(6113), nullptr, uint32_t(0)); });
for (Walk t9353(listed({listed({Value((-0.04)), Value(0.2), Value(0.13)}), listed({Value(0.05), Value(0.22), Value(0.1)}), listed({Value((-0.1)), Value(0.12), Value(0.1)})})); t9353.next();) { const Value t9354 = listOf(t9353.now()); Value X_10823 = element(t9354, 0.0); Value Y_10824 = element(t9354, 1.0); Value r_10825 = element(t9354, 2.0);
{
(void)({ const Value t9355 = c2_10474->v; ({ const Value t9356[] = {add(X_10823, r_10825), Y_10824}; invoke(t9355, NM(148), SITE(6114), t9356, uint32_t(2)); }); });
(void)({ const Value t9357 = c2_10474->v; ({ const Value t9358[] = {X_10823, Y_10824, r_10825, Value(0.0), Value(G.TAU15_728)}; invoke(t9357, NM(158), SITE(6115), t9358, uint32_t(5)); }); });
}
}
(void)({ const Value t9359 = c2_10474->v; invoke(t9359, NM(143), SITE(6116), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 28786
static Sleeper g867(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12277 = c[0]; 
const Value t13715 = listOf(({ const Value t13714[] = {S37_12277, listed({TX(663), TX(670), TX(16)}), Value(2.0)}; call(G.group_969, undefined, t13714, uint32_t(3)); })); Value a2_12278 = element(t13715, 0.0); Value b_12279 = element(t13715, 1.0);
(void)(co_await Each{({ const Value t13716 = S37_12277; ({ const Value t13717[] = {({ const Value t13718 = a2_12278; ({ const Value t13719[] = {add(get(S37_12277, NM(0), SITE(8693)), Value(0.5)), get(S37_12277, NM(88), SITE(8694))}; invoke(t13718, NM(900), SITE(8695), t13719, uint32_t(2)); }); }), ({ const Value t13720 = b_12279; ({ const Value t13721[] = {Value((num(get(S37_12277, NM(0), SITE(8696))) - 0.5)), get(S37_12277, NM(88), SITE(8697))}; invoke(t13720, NM(900), SITE(8698), t13721, uint32_t(2)); }); })}; invoke(t13716, NM(240), SITE(8699), t13717, uint32_t(2)); }); })});
(void)({ const double t13722 = (-1.0); set(a2_12278, NM(96), Value(t13722), SITE(8700)); t13722; });
(void)({ const double t13723 = 1.0; set(b_12279, NM(96), Value(t13723), SITE(8701)); t13723; });
(void)({ const Value t13724 = S37_12277; ({ const Value t13725[] = {TX(922), Value((-20.0)), a2_12278}; invoke(t13724, NM(884), SITE(8702), t13725, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13726 = S37_12277; ({ const Value t13727[] = {({ const Value t13728 = a2_12278; ({ const Value t13729[] = {TX(926), Value(1.0), made(SHAPE(98), {TX(693)})}; invoke(t13728, NM(904), SITE(8703), t13729, uint32_t(3)); }); }), ({ const Value t13730 = b_12279; ({ const Value t13731[] = {TX(926), Value(1.0), made(SHAPE(98), {TX(693)})}; invoke(t13730, NM(904), SITE(8704), t13731, uint32_t(3)); }); })}; invoke(t13726, NM(240), SITE(8705), t13727, uint32_t(2)); }); })});
{ double i_12280 = 0.0;
for (; (i_12280 < 4.0); (i_12280 = (i_12280 + 1.0))) {
{
(void)(co_await Each{({ const Value t13733 = S37_12277; ({ const Value t13734[] = {({ const Value t13735 = a2_12278; ({ const Value t13736[] = {(truthy(double(i32(i_12280) & i32(1.0))) ? TX(722) : TX(665)), ({ const Value t13737 = S37_12277; ({ const Value t13738[] = {Value(3.0), Value(6.0)}; invoke(t13737, NM(97), SITE(8706), t13738, uint32_t(2)); }); }), made(SHAPE(98), {TX(693)})}; invoke(t13735, NM(904), SITE(8707), t13736, uint32_t(3)); }); }), ({ const Value t13739 = b_12279; ({ const Value t13740[] = {(truthy(double(i32(i_12280) & i32(1.0))) ? TX(665) : TX(48)), ({ const Value t13741 = S37_12277; ({ const Value t13742[] = {Value(3.0), Value(6.0)}; invoke(t13741, NM(97), SITE(8708), t13742, uint32_t(2)); }); }), made(SHAPE(98), {TX(693)})}; invoke(t13739, NM(904), SITE(8709), t13740, uint32_t(3)); }); })}; invoke(t13733, NM(240), SITE(8710), t13734, uint32_t(2)); }); })});
if (truthy(({ const Value t13743 = S37_12277; ({ const Value t13744[] = {Value(0.4)}; invoke(t13743, NM(584), SITE(8711), t13744, uint32_t(1)); }); }))) {
(void)({ const Value t13745 = S37_12277; ({ const Value t13746[] = {TX(723), Value((-20.0)), a2_12278}; invoke(t13745, NM(884), SITE(8712), t13746, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t13747 = a2_12278; ({ const Value t13748[] = {TX(665), Value(3.0), made(SHAPE(98), {TX(693)})}; invoke(t13747, NM(904), SITE(8713), t13748, uint32_t(3)); }); })});
(void)({ const Value t13749 = S37_12277; ({ const Value t13750[] = {TX(927), Value((-20.0)), a2_12278}; invoke(t13749, NM(884), SITE(8714), t13750, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13751 = S37_12277; ({ const Value t13752[] = {({ const Value t13753 = a2_12278; ({ const Value t13754[] = {Value(1.0)}; invoke(t13753, NM(906), SITE(8715), t13754, uint32_t(1)); }); }), ({ const Value t13755 = b_12279; ({ const Value t13756[] = {Value((-1.0))}; invoke(t13755, NM(906), SITE(8716), t13756, uint32_t(1)); }); })}; invoke(t13751, NM(240), SITE(8717), t13752, uint32_t(2)); }); })});
co_return undefined;
}
Value w867(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g867(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28835
Value w873(const Call& c) { (void)c;     Value a2_12295 = c[0]; 
return ({ const Value t13837 = a2_12295; ({ const Value t13838[] = {Value(1.0)}; invoke(t13837, NM(906), SITE(8777), t13838, uint32_t(1)); }); });
}
// function 28978
Value w910(const Call& c) { (void)c;     Value a2_12363 = c[0]; 
return ({ const Value t14155 = a2_12363; ({ const Value t14156[] = {Value((-1.0))}; invoke(t14155, NM(906), SITE(8986), t14156, uint32_t(1)); }); });
}
// function 29337
static Sleeper g963(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12473 = c[0]; 
Value a2_12474 = ({ const Value t14890 = S37_12473; ({ const Value t14891[] = {TX(663), TX(35)}; invoke(t14890, NM(902), SITE(9503), t14891, uint32_t(2)); }); }); Value T4_12475 = ({ const Value t14892 = S37_12473; ({ const Value t14893[] = {listed({TX(1019)}), listed({TX(1020)}), listed({TX(1021)})}; invoke(t14892, NM(901), SITE(9504), t14893, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14894 = a2_12474; ({ const Value t14895[] = {get(S37_12473, NM(0), SITE(9505)), get(S37_12473, NM(88), SITE(9506))}; invoke(t14894, NM(900), SITE(9507), t14895, uint32_t(2)); }); })});
Value c2_12476 = ({ const Value t14896 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t14897[] = {Value(function(w964, "", 1, {S37_12473}, 2))}; invoke(t14896, NM(41), SITE(9508), t14897, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14898 = a2_12474; ({ const Value t14899[] = {TX(173), Value(3.0), made(SHAPE(177), {Value(1.0)})}; invoke(t14898, NM(904), SITE(9509), t14899, uint32_t(3)); }); })});
(void)({ const Value t14900 = S37_12473; ({ const Value t14901[] = {TX(1022), Value((-14.0)), element(c2_12476, 1.0)}; invoke(t14900, NM(884), SITE(9510), t14901, uint32_t(3)); }); });
Value l_12477 = ({ const Value t14902 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t14903[] = {Value(function(w965, "", 1, {S37_12473, T4_12475}, 2))}; invoke(t14902, NM(41), SITE(9511), t14903, uint32_t(1)); }); });
(void)({ const double t14904 = 1.0; set(element(c2_12476, 2.0), NM(927), Value(t14904), SITE(9512)); t14904; });
(void)({ const double t14905 = 0.0; set(element(c2_12476, 2.0), NM(616), Value(t14905), SITE(9513)); t14905; });
(void)({ const Value t14906 = element(c2_12476, 2.0); const Value t14908 = get(t14906, NM(0), SITE(9514)); const Value t14909 = add(t14908, Value(0.9)); set(t14906, NM(0), t14909, SITE(9515)); t14909; });
(void)(co_await Each{({ const Value t14910 = S37_12473; ({ Arr* t14911 = array(2); t14911->push(({ const Value t14912 = a2_12474; ({ const Value t14913[] = {TX(917), Value(1.4)}; invoke(t14912, NM(904), SITE(9516), t14913, uint32_t(2)); }); })); spread(t14911, ({ const Value t14914 = l_12477; ({ const Value t14915[] = {Value(function(w966, "", 2, {S37_12473}, 2))}; invoke(t14914, NM(41), SITE(9517), t14915, uint32_t(1)); }); })); const Value t14911r = invoke(t14910, NM(240), SITE(9518), t14911->a, uint32_t(t14911->n)); keep(t14911); t14911r; }); })});
for (Walk t14916(l_12477); t14916.next();) { Value h4_12482 = t14916.now();
{
(void)(co_await Each{({ const Value t14917 = a2_12474; ({ const Value t14918[] = {Value((num(get(h4_12482, NM(0), SITE(9519))) - 0.4)), get(S37_12473, NM(88), SITE(9520)), made(SHAPE(185), {Value(true)})}; invoke(t14917, NM(900), SITE(9521), t14918, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14919 = a2_12474; ({ const Value t14920[] = {TX(173), Value(0.8)}; invoke(t14919, NM(904), SITE(9522), t14920, uint32_t(2)); }); })});
if (truthy(({ const Value t14921 = S37_12473; ({ const Value t14922[] = {Value(0.6)}; invoke(t14921, NM(584), SITE(9523), t14922, uint32_t(1)); }); }))) {
{
(void)({ const Value t14923 = S37_12473; ({ const Value t14924[] = {TX(1022), Value((-16.0)), h4_12482}; invoke(t14923, NM(884), SITE(9524), t14924, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14925 = h4_12482; ({ const Value t14926[] = {({ Value t14929 = get(h4_12482, NM(0), SITE(9525)); add(t14929, ({ const Value t14927 = S37_12473; ({ const Value t14928[] = {Value((-2.0)), Value(2.0)}; invoke(t14927, NM(97), SITE(9526), t14928, uint32_t(2)); }); })); }), get(h4_12482, NM(88), SITE(9527)), made(SHAPE(175), {Value(3.0)})}; invoke(t14925, NM(900), SITE(9528), t14926, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14930 = a2_12474; ({ const Value t14931[] = {get(h4_12482, NM(0), SITE(9529)), get(S37_12473, NM(88), SITE(9530)), made(SHAPE(185), {Value(true)})}; invoke(t14930, NM(900), SITE(9531), t14931, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14932 = a2_12474; ({ const Value t14933[] = {TX(1023), Value(0.8)}; invoke(t14932, NM(904), SITE(9532), t14933, uint32_t(2)); }); })});
}
}
(void)({ const bool t14934 = true; set(h4_12482, NM(910), Value(t14934), SITE(9533)); t14934; });
}
}
(void)(co_await Each{({ const Value t14935 = a2_12474; ({ const Value t14936[] = {get(S37_12473, NM(0), SITE(9534)), get(S37_12473, NM(88), SITE(9535))}; invoke(t14935, NM(900), SITE(9536), t14936, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14937 = a2_12474; ({ const Value t14938[] = {TX(673), Value(3.0)}; invoke(t14937, NM(904), SITE(9537), t14938, uint32_t(2)); }); })});
(void)({ const Value t14939 = c2_12476; ({ const Value t14940[] = {Value(function(w967, "", 1, {}, 2))}; invoke(t14939, NM(12), SITE(9538), t14940, uint32_t(1)); }); });
(void)({ const Value t14941 = TX(919); set(a2_12474, NM(10), t14941, SITE(9539)); t14941; });
(void)({ const Value t14943 = ({ const Value t14942 = TX(920); set(a2_12474, NM(438), t14942, SITE(9540)); t14942; }); set(a2_12474, NM(95), t14943, SITE(9541)); t14943; });
(void)(co_await Each{({ const Value t14944 = a2_12474; ({ const Value t14945[] = {Value((-1.0)), made(SHAPE(198), {Value(true)})}; invoke(t14944, NM(906), SITE(9542), t14945, uint32_t(2)); }); })});
co_return undefined;
}
Value w963(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g963(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29484
Value w990(const Call& c) { (void)c;   const Value S37_12528 = c.fn->held_()[0];  Value d_12532 = c[0]; Value i_12533 = c[1]; 
return ({ const Value t15228 = d_12532; ({ const Value t15229[] = {Value(({ double t15230 = (num(get(S37_12528, NM(0), SITE(9738))) - 2.0); (t15230 + (num(i_12533) * 0.42)); })), get(d_12532, NM(88), SITE(9739)), made(SHAPE(175), {Value(0.8)})}; invoke(t15228, NM(900), SITE(9740), t15229, uint32_t(3)); }); });
}
// function 30017
static Sleeper g1078(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12711 = c[0]; 
Value c2_12712 = TX(1114); Value a2_12713 = ({ const Value t16469 = S37_12711; ({ const Value t16470[] = {made(SHAPE(227), {c2_12712, c2_12712, c2_12712, c2_12712, Value(2.0), c2_12712, c2_12712, TX(663)}), TX(35)}; invoke(t16469, NM(902), SITE(10531), t16470, uint32_t(2)); }); }); Value h4_12714 = ({ const Value t16471 = S37_12711; ({ const Value t16472[] = {TX(739), add(get(S37_12711, NM(0), SITE(10532)), Value(0.8)), Value((num(get(S37_12711, NM(88), SITE(10533))) - 0.06))}; invoke(t16471, NM(909), SITE(10534), t16472, uint32_t(3)); }); }); Value b_12715 = ({ const Value t16473 = S37_12711; ({ const Value t16474[] = {TX(242), get(S37_12711, NM(0), SITE(10535)), add(get(S37_12711, NM(88), SITE(10536)), Value(0.02))}; invoke(t16473, NM(909), SITE(10537), t16474, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16475 = a2_12713; ({ const Value t16476[] = {get(S37_12711, NM(0), SITE(10538)), get(S37_12711, NM(88), SITE(10539))}; invoke(t16475, NM(900), SITE(10540), t16476, uint32_t(2)); }); })});
(void)({ const double t16477 = 0.32; set(a2_12713, NM(616), Value(t16477), SITE(10541)); t16477; });
(void)({ const Value t16479 = ({ const Value t16478 = TX(910); set(a2_12713, NM(95), t16478, SITE(10542)); t16478; }); set(a2_12713, NM(438), t16479, SITE(10543)); t16479; });
{ double i_12716 = 0.0;
for (; (i_12716 < 3.0); (i_12716 = (i_12716 + 1.0))) {
{
Value q2_12717 = ({ const Value t16481 = S37_12711; ({ const Value t16482[] = {TX(675), ({ const Value t16483 = S37_12711; ({ const Value t16484[] = {TX(35), TX(32)}; invoke(t16483, NM(901), SITE(10544), t16484, uint32_t(2)); }); })}; invoke(t16481, NM(902), SITE(10545), t16482, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16485 = q2_12717; ({ const Value t16486[] = {add(get(S37_12711, NM(0), SITE(10546)), Value(1.3)), get(S37_12711, NM(88), SITE(10547))}; invoke(t16485, NM(900), SITE(10548), t16486, uint32_t(2)); }); })});
(void)({ const double t16487 = (-1.0); set(q2_12717, NM(96), Value(t16487), SITE(10549)); t16487; });
(void)(co_await Each{({ const Value t16488 = q2_12717; ({ const Value t16489[] = {TX(753), Value(3.0)}; invoke(t16488, NM(904), SITE(10550), t16489, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16490 = q2_12717; ({ const Value t16491[] = {TX(173), Value(1.0)}; invoke(t16490, NM(904), SITE(10551), t16491, uint32_t(2)); }); })});
(void)({ const Value t16492 = S37_12711; ({ const Value t16493[] = {TX(942), Value((-22.0)), q2_12717}; invoke(t16492, NM(884), SITE(10552), t16493, uint32_t(3)); }); });
(void)({ const Value t16495 = ({ const Value t16494 = TX(899); set(a2_12713, NM(438), t16494, SITE(10553)); t16494; }); set(a2_12713, NM(95), t16495, SITE(10554)); t16495; });
if (truthy(({ const Value t16496 = S37_12711; ({ const Value t16497[] = {Value(0.5)}; invoke(t16496, NM(584), SITE(10555), t16497, uint32_t(1)); }); }))) {
{
(void)({ const Value t16498 = S37_12711; ({ const Value t16499[] = {TX(977), Value((-16.0)), q2_12717}; invoke(t16498, NM(884), SITE(10556), t16499, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16500 = q2_12717; ({ const Value t16501[] = {TX(917), Value(1.6)}; invoke(t16500, NM(904), SITE(10557), t16501, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16502 = q2_12717; ({ const Value t16503[] = {TX(722), Value(1.8)}; invoke(t16502, NM(904), SITE(10558), t16503, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t16504 = S37_12711; ({ const Value t16505[] = {Value(2.4)}; invoke(t16504, NM(837), SITE(10559), t16505, uint32_t(1)); }); })});
}
(void)({ const Value t16509 = ({ const Value t16508 = ({ const Value t16506 = S37_12711; ({ const Value t16507[] = {TX(910), TX(460), TX(950)}; invoke(t16506, NM(901), SITE(10560), t16507, uint32_t(3)); }); }); set(a2_12713, NM(438), t16508, SITE(10561)); t16508; }); set(a2_12713, NM(95), t16509, SITE(10562)); t16509; });
(void)({ const Value t16510 = S37_12711; ({ const Value t16511[] = {({ const Value t16512 = q2_12717; invoke(t16512, NM(906), SITE(10563), nullptr, uint32_t(0)); })}; invoke(t16510, NM(291), SITE(10564), t16511, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16513 = S37_12711; ({ const Value t16514[] = {({ const Value t16515 = S37_12711; ({ const Value t16516[] = {Value(2.0), Value(5.0)}; invoke(t16515, NM(97), SITE(10565), t16516, uint32_t(2)); }); })}; invoke(t16513, NM(837), SITE(10566), t16514, uint32_t(1)); }); })});
}
} }
(void)({ const double t16517 = 0.0; set(a2_12713, NM(438), Value(t16517), SITE(10567)); t16517; });
(void)({ const double t16518 = 0.0; set(a2_12713, NM(616), Value(t16518), SITE(10568)); t16518; });
(void)({ const bool t16520 = ({ const bool t16519 = true; set(h4_12714, NM(910), Value(t16519), SITE(10569)); t16519; }); set(b_12715, NM(910), Value(t16520), SITE(10570)); t16520; });
(void)(co_await Each{({ const Value t16521 = a2_12713; ({ const Value t16522[] = {TX(1045), Value(3.0)}; invoke(t16521, NM(904), SITE(10571), t16522, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16523 = a2_12713; ({ const Value t16524[] = {Value((-1.0))}; invoke(t16523, NM(906), SITE(10572), t16524, uint32_t(1)); }); })});
co_return undefined;
}
Value w1078(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1078(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30978
static Sleeper g1178(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_12945 = c.fn->held_()[0]; const Value v_12942 = c.fn->held_()[1]; Box* i_12944 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value S37_12941 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t18474 = a2_12945; ({ const Value t18475[] = {Value(({ double t18476 = (num(get(v_12942, NM(0), SITE(11959))) - 3.2); (t18476 + (num(i_12944->v) * 0.95)); })), Value((num(get(v_12942, NM(91), SITE(11960))) - 0.1))}; invoke(t18474, NM(900), SITE(11961), t18475, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18477 = a2_12945; ({ const Value t18478[] = {({ const Value t18479 = S37_12941; ({ const Value t18480[] = {TX(721), TX(1045), TX(677), TX(941)}; invoke(t18479, NM(901), SITE(11962), t18480, uint32_t(4)); }); }), Value(3.0)}; invoke(t18477, NM(904), SITE(11963), t18478, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18481 = a2_12945; ({ const Value t18482[] = {({ const Value t18483 = S37_12941; ({ const Value t18484[] = {TX(50), TX(49), TX(666), TX(48)}; invoke(t18483, NM(901), SITE(11964), t18484, uint32_t(4)); }); }), Value(14.0), made(SHAPE(98), {({ 0.0; undefined; })})}; invoke(t18481, NM(904), SITE(11965), t18482, uint32_t(3)); }); })});
co_return undefined;
}
Value w1178(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1178(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31416
Value w1235(const Call& c) { (void)c;     Value a2_13086 = c[0]; 
return ({ const Value t19317 = a2_13086; ({ const Value t19318[] = {Value((-1.0))}; invoke(t19317, NM(906), SITE(12467), t19318, uint32_t(1)); }); });
}
// function 32075
Value w1304(const Call& c) { (void)c;     Value a2_13310 = c[0]; 
return ({ const Value t20784 = ({ 0.0; undefined; }); set(a2_13310, NM(10), t20784, SITE(13412)); t20784; });
}
// function 33661
Value w1353(const Call& c) { (void)c;   const Value S37_13495 = c.fn->held_()[0];  Value a2_13502 = c[0]; 
return ({ const Value t21925 = a2_13502; ({ const Value t21926[] = {({ const Value t21927 = S37_13495; ({ const Value t21928[] = {TX(950), TX(807), TX(753), TX(781)}; invoke(t21927, NM(901), SITE(14147), t21928, uint32_t(4)); }); }), Value(2.6)}; invoke(t21925, NM(904), SITE(14148), t21926, uint32_t(2)); }); });
}
// function 33959
static Sleeper g1407(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13621 = c.fn->held_()[0]; const Value a2_13622 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t22655 = S37_13621; ({ const Value t22656[] = {Value(1.0)}; invoke(t22655, NM(837), SITE(14640), t22656, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22657 = a2_13622; ({ const Value t22658[] = {Value((-1.0)), made(SHAPE(185), {Value(true)})}; invoke(t22657, NM(906), SITE(14641), t22658, uint32_t(2)); }); })});
co_return undefined;
}
Value w1407(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1407(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// r 34050
Value f1419(Value n3_13656, Value P14_13641) { Globals& G = *now_; 
return ({ const Value t22737[] = {({ const Value t22738 = get(P14_13641, NM(86), SITE(14697)); truthy(t22738) ? t22738 : Value(1.0); }), n3_13656}; call(G.hash_29, undefined, t22737, uint32_t(2)); });
}
// function 38009
Value w1485(const Call& c) { (void)c;     Value p_14106 = c[0]; 
return element(p_14106, 1.0);
}
// function 38064
Value w1489(const Call& c) { (void)c;     Value q2_14165 = c[0]; 
return element(q2_14165, 1.0);
}
// function 38260
Value w1498(const Call& c) { (void)c;     Value f3_14289 = c[0]; 
return Value(equal(get(f3_14289, NM(9), SITE(15890)), TX(1344)));
}
// put6 49954
Value f1792(Value x_16904, Value o_16905, Value PY_16878, Value H6_16886) { Globals& G = *now_; 
return ({ const Value t29888[] = {({ const Value t29889[] = {x_16904}; call(H6_16886, undefined, t29889, uint32_t(1)); }), add(Value(G.OURS_33), o_16905)}; call(PY_16878, undefined, t29888, uint32_t(2)); });
}
// dirt 50086
Value f1810(Value K_17007, Value R3_17008, Value t_17009, double a2_17010, double b_17011) { Globals& G = *now_; 
const Value t29965 = K_17007; needObject(t29965); Value c2_17012 = get(t29965, NM(110), SITE(19481)); Value PX_17013 = get(t29965, NM(268), SITE(19482)); Value PY_17014 = get(t29965, NM(269), SITE(19483)); Value world_17015 = get(t29965, NM(101), SITE(19484)); Value css11_17016 = get(t29965, NM(198), SITE(19485)); Value mixc14_17017 = get(t29965, NM(199), SITE(19486)); Value L3_17018 = get(t29965, NM(154), SITE(19487)); Value frost_17019 = get(t29965, NM(253), SITE(19488)); Value smear_17020 = get(t29965, NM(349), SITE(19489)); Value WHITE30_17021 = get(t29965, NM(1005), SITE(19490)); Value BLACK22_17022 = get(t29965, NM(1006), SITE(19491)); Value hash3_17023 = get(t29965, NM(1282), SITE(19492)); Value noise3_17024 = get(t29965, NM(1283), SITE(19493)); Value here3_17025 = get(t29965, NM(102), SITE(19494)); Value white2_17026 = get(t29965, NM(307), SITE(19495)); Value H6_17027 = get(world_17015, NM(344), SITE(19496)); Value sd_17028 = get(world_17015, NM(86), SITE(19497)); Value RR_17029 = ({ const Value t29966 = world_17015; ({ const Value t29967[] = {Value(a2_17010)}; invoke(t29966, NM(385), SITE(19498), t29967, uint32_t(1)); }); }); Value q2_17030 = ({ const Value t29968[] = {get(world_17015, NM(63), SITE(19499)), RR_17029}; call(G.soilOf_59, undefined, t29968, uint32_t(2)); }); Value soil_17031 = ({ const Value t29969[] = {({ const Value t29970[] = {({ const Value t29971 = L3_17018; ({ const Value t29972[] = {q2_17030}; invoke(t29971, NM(237), SITE(19500), t29972, uint32_t(1)); }); }), Value(0.7)}; call(frost_17019, undefined, t29970, uint32_t(2)); }), get(L3_17018, NM(63), SITE(19501)), Value((0.18 * num(get(L3_17018, NM(189), SITE(19502)))))}; call(mixc14_17017, undefined, t29969, uint32_t(3)); }); Value wet6_17032 = ({ const Value t29973[] = {({ const Value t29974 = get(here3_17025, NM(468), SITE(19503)); truthy(t29974) ? t29974 : Value(0.0); })}; call(G.clamp10_1449, undefined, t29973, uint32_t(1)); }); Value body3_17033 = ({ const Value t29975[] = {soil_17031, ({ const Value t29976[] = {({ const Value t29977[] = {soil_17031, listed({Value(96.0), Value(58.0), Value(34.0)}), Value(0.35)}; call(mixc14_17017, undefined, t29977, uint32_t(3)); }), BLACK22_17022, Value(0.3)}; call(mixc14_17017, undefined, t29976, uint32_t(3)); }), Value((0.75 * num(wet6_17032)))}; call(mixc14_17017, undefined, t29975, uint32_t(3)); }); Value calm2_17034 = ({ const Value t29978[] = {Value((1.0 - (num(smear_17020) / 2.0)))}; call(G.clamp10_1449, undefined, t29978, uint32_t(1)); }); Value e0_17035 = Value(function(w1811, "e0", 1, {world_17015, noise3_17024, sd_17028, calm2_17034}, 2)); Value e1_17036 = Value(function(w1812, "e1", 1, {world_17015, noise3_17024, sd_17028, calm2_17034}, 2));
Value g_17038 = Value(function(w1814, "g", 1, {t_17009}, 2));
(void)({ g_17038; undefined; });
(void)({ const Value t29979[] = {K_17007, R3_17008, e0_17035, e1_17036, Value(a2_17010), Value(b_17011)}; call(G.band_1451, undefined, t29979, uint32_t(6)); });
(void)({ const Value t29981 = ({ const Value t29980[] = {body3_17033}; call(css11_17016, undefined, t29980, uint32_t(1)); }); set(c2_17012, NM(49), t29981, SITE(19504)); t29981; });
(void)({ const Value t29982 = c2_17012; invoke(t29982, NM(143), SITE(19505), nullptr, uint32_t(0)); });
if ((({ Value t29983 = get(t_17009, NM(75), SITE(19506)); less(t29983, get(R3_17008, NM(99), SITE(19507)), 1); }) || ({ Value t29984 = get(t_17009, NM(76), SITE(19508)); less(t29984, get(R3_17008, NM(100), SITE(19509)), 0); }))) {
{
for (Walk t29985(listed({get(t_17009, NM(75), SITE(19510)), get(t_17009, NM(76), SITE(19511))})); t29985.next();) { Value e_17044 = t29985.now();
if ((less(e_17044, get(R3_17008, NM(99), SITE(19512)), 1) && less(e_17044, get(R3_17008, NM(100), SITE(19513)), 0))) {
{
double d_17045 = (equal(e_17044, get(t_17009, NM(75), SITE(19514))) ? (-1.0) : 1.0);
(void)({ const Value t29986 = c2_17012; invoke(t29986, NM(141), SITE(19515), nullptr, uint32_t(0)); });
Value l_17046 = Value(array());
{ double k_17047 = 0.0;
for (; (k_17047 <= 9.0); (k_17047 = (k_17047 + 1.0))) {
{
double z_17048 = (28.0 + ((8.0 * k_17047) / 9.0));
(void)({ const Value t29988 = l_17046; ({ const Value t29989[] = {listed({add(e_17044, Value((d_17045 * (1.2 + (3.4 * num(({ const Value t29990[] = {sd_17028, Value(1745.0), Value(Jround(num(e_17044))), Value(k_17047)}; call(hash3_17023, undefined, t29990, uint32_t(4)); }))))))), Value(z_17048)})}; invoke(t29988, NM(5), SITE(19516), t29989, uint32_t(1)); }); });
}
} }
(void)({ const Value t29991 = c2_17012; ({ const Value t29992[] = {({ const Value t29993[] = {Value((num(e_17044) - (d_17045 * 0.1))), Value(28.0)}; call(PX_17013, undefined, t29993, uint32_t(2)); }), ({ const Value t29994[] = {({ const Value t29995[] = {e_17044}; call(H6_17027, undefined, t29995, uint32_t(1)); }), Value(28.0)}; call(PY_17014, undefined, t29994, uint32_t(2)); })}; invoke(t29991, NM(148), SITE(19517), t29992, uint32_t(2)); }); });
for (Walk t29996(l_17046); t29996.next();) { const Value t29997 = listOf(t29996.now()); Value X_17049 = element(t29997, 0.0); Value z_17050 = element(t29997, 1.0);
(void)({ const Value t29998 = c2_17012; ({ const Value t29999[] = {({ const Value t30000[] = {X_17049, z_17050}; call(PX_17013, undefined, t30000, uint32_t(2)); }), ({ const Value t30001[] = {({ const Value t30002[] = {X_17049}; call(H6_17027, undefined, t30002, uint32_t(1)); }), z_17050}; call(PY_17014, undefined, t30001, uint32_t(2)); })}; invoke(t29998, NM(147), SITE(19518), t29999, uint32_t(2)); }); });
}
(void)({ const Value t30003 = c2_17012; ({ const Value t30004[] = {({ const Value t30005[] = {Value((num(e_17044) - (d_17045 * 0.1))), Value(36.0)}; call(PX_17013, undefined, t30005, uint32_t(2)); }), ({ const Value t30006[] = {({ const Value t30007[] = {e_17044}; call(H6_17027, undefined, t30007, uint32_t(1)); }), Value(36.0)}; call(PY_17014, undefined, t30006, uint32_t(2)); })}; invoke(t30003, NM(147), SITE(19519), t30004, uint32_t(2)); }); });
(void)({ const Value t30008 = c2_17012; invoke(t30008, NM(146), SITE(19520), nullptr, uint32_t(0)); });
(void)({ const Value t30010 = ({ const Value t30009[] = {body3_17033, Value(0.75)}; call(css11_17016, undefined, t30009, uint32_t(2)); }); set(c2_17012, NM(49), t30010, SITE(19521)); t30010; });
(void)({ const Value t30011 = c2_17012; invoke(t30011, NM(143), SITE(19522), nullptr, uint32_t(0)); });
}
}
}
}
}
for (Walk t30012(listed({listed({Value(29.2), Value(0.42), Value(0.16)}), listed({Value(30.8), Value(0.42), Value(0.16)}), listed({Value(32.9), Value(0.4), Value(0.13)}), listed({Value(34.5), Value(0.4), Value(0.13)})})); t30012.next();) { const Value t30013 = listOf(t30012.now()); Value z_17051 = element(t30013, 0.0); Value w_17052 = element(t30013, 1.0); Value k_17053 = element(t30013, 2.0);
{
(void)({ const Value t30014[] = {K_17007, R3_17008, Value(function(w1815, "", 1, {z_17051, w_17052, noise3_17024, sd_17028}, 2)), Value(function(w1816, "", 1, {z_17051, w_17052, noise3_17024, sd_17028}, 2)), Value(a2_17010), Value(b_17011)}; call(G.band_1451, undefined, t30014, uint32_t(6)); });
(void)({ const Value t30017 = ({ const Value t30015[] = {({ const Value t30016[] = {body3_17033, BLACK22_17022, Value(0.5)}; call(mixc14_17017, undefined, t30016, uint32_t(3)); }), add(k_17053, Value((0.12 * num(wet6_17032))))}; call(css11_17016, undefined, t30015, uint32_t(2)); }); set(c2_17012, NM(49), t30017, SITE(19523)); t30017; });
(void)({ const Value t30018 = c2_17012; invoke(t30018, NM(143), SITE(19524), nullptr, uint32_t(0)); });
}
}
for (Walk t30019(listed({Value(30.0), Value(31.9), Value(33.7)})); t30019.next();) { Value z_17056 = t30019.now();
{
(void)({ const Value t30020[] = {K_17007, R3_17008, Value(function(w1817, "", 1, {z_17056, noise3_17024, sd_17028}, 2)), Value(function(w1818, "", 1, {z_17056}, 2)), Value(a2_17010), Value(b_17011)}; call(G.band_1451, undefined, t30020, uint32_t(6)); });
(void)({ const Value t30023 = ({ const Value t30021[] = {({ const Value t30022[] = {body3_17033, WHITE30_17021, Value(0.35)}; call(mixc14_17017, undefined, t30022, uint32_t(3)); }), Value((0.22 * (1.0 - num(wet6_17032))))}; call(css11_17016, undefined, t30021, uint32_t(2)); }); set(c2_17012, NM(49), t30023, SITE(19525)); t30023; });
(void)({ const Value t30024 = c2_17012; invoke(t30024, NM(143), SITE(19526), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t30025 = c2_17012; invoke(t30025, NM(141), SITE(19527), nullptr, uint32_t(0)); });
{ double i_17059 = std::floor((a2_17010 / 0.8));
for (; ((i_17059 * 0.8) < b_17011); (i_17059 = (i_17059 + 1.0))) {
{
Value h4_17060 = ({ const Value t30027[] = {sd_17028, Value(1759.0), Value(i_17059)}; call(hash3_17023, undefined, t30027, uint32_t(3)); });
if (less(h4_17060, Value(0.62), 1)) {
continue;
}
double X_17061 = (({ double t30028 = i_17059; (t30028 + (num(h4_17060) / 0.62)); }) * 0.8); Value z_17062 = ({ Value t30033 = ({ const Value t30029[] = {({ const Value t30030 = world_17015; ({ const Value t30031[] = {Value(X_17061)}; invoke(t30030, NM(98), SITE(19528), t30031, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t30029, uint32_t(1)); }); add(t30033, Value((7.6 * num(({ const Value t30032[] = {sd_17028, Value(1760.0), Value(i_17059)}; call(hash3_17023, undefined, t30032, uint32_t(3)); }))))); }); double w_17063 = ({ double t30035 = (0.05 + ((0.12 * Jpow(num(({ const Value t30034[] = {sd_17028, Value(1761.0), Value(i_17059)}; call(hash3_17023, undefined, t30034, uint32_t(3)); })), 3.0)) * 2.0)); (t30035 + (num(smear_17020) * 0.16)); }); double m3_17064 = ({ Value t30036 = get(K_17007, NM(166), SITE(19529)); (num(t30036) / num(add(z_17062, get(K_17007, NM(257), SITE(19530))))); });
if (((X_17061 > a2_17010) && (X_17061 < b_17011))) {
(void)({ const Value t30037 = c2_17012; ({ const Value t30038[] = {Value((num(({ const Value t30039[] = {Value(X_17061), z_17062}; call(PX_17013, undefined, t30039, uint32_t(2)); })) - (w_17063 * m3_17064))), Value((num(({ const Value t30040[] = {({ const Value t30041[] = {Value(X_17061)}; call(H6_17027, undefined, t30041, uint32_t(1)); }), z_17062}; call(PY_17014, undefined, t30040, uint32_t(2)); })) - (0.05 * m3_17064))), Value(((2.0 * w_17063) * m3_17064)), Value(Jmax(0.7, (0.05 * m3_17064)))}; invoke(t30037, NM(235), SITE(19531), t30038, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t30044 = ({ const Value t30042[] = {({ const Value t30043[] = {body3_17033, (less(white2_17026, Value(0.3), 1) ? WHITE30_17021 : BLACK22_17022), Value(0.42)}; call(mixc14_17017, undefined, t30043, uint32_t(3)); }), Value((0.5 * (0.4 + (0.6 * num(calm2_17034)))))}; call(css11_17016, undefined, t30042, uint32_t(2)); }); set(c2_17012, NM(49), t30044, SITE(19532)); t30044; });
(void)({ const Value t30045 = c2_17012; invoke(t30045, NM(143), SITE(19533), nullptr, uint32_t(0)); });
if (truthy(({ const bool t30047 = less(wet6_17032, Value(0.25), 1); t30047 ? Value(t30047) : ({ const Value t30046[] = {world_17015}; call(G.soilWet_1457, undefined, t30046, uint32_t(1)); }); }))) {
{
double W8_17065 = Jmax(num(wet6_17032), 0.3);
(void)({ const Value t30048 = c2_17012; invoke(t30048, NM(141), SITE(19534), nullptr, uint32_t(0)); });
{ Box* i_17066 = box(Value(std::floor((a2_17010 / 21.0))));
for (bool t30049 = false;; t30049 = true) { if (t30049) { i_17066 = box(i_17066->v); (i_17066->v = Value((num(i_17066->v) + 1.0)));
 } if (!((num(i_17066->v) * 21.0) < b_17011)) break;
{

if (less(f1819(0.0, hash3_17023, sd_17028, i_17066), Value((0.25 + (0.6 * W8_17065))), 1)) {
continue;
}
double X_17068 = (num(({ Value t30050 = i_17066->v; add(t30050, f1819(1.0, hash3_17023, sd_17028, i_17066)); })) * 21.0); Value z_17069 = ({ Value t30051 = listed({Value(29.2), Value(30.8), Value(32.9), Value(34.5)}); element(t30051, double(i32((num(f1819(2.0, hash3_17023, sd_17028, i_17066)) * 4.0)) | i32(0.0))); }); double m3_17070 = ({ Value t30052 = get(K_17007, NM(166), SITE(19535)); (num(t30052) / num(add(z_17069, get(K_17007, NM(257), SITE(19536))))); }); double r_17071 = ((0.7 + (1.5 * num(f1819(3.0, hash3_17023, sd_17028, i_17066)))) * m3_17070);
if (((X_17068 < (a2_17010 + 2.0)) || (X_17068 > (b_17011 - 2.0)))) {
continue;
}
(void)({ const Value t30053 = c2_17012; ({ const Value t30054[] = {add(({ const Value t30055[] = {Value(X_17068), z_17069}; call(PX_17013, undefined, t30055, uint32_t(2)); }), Value(r_17071)), ({ const Value t30056[] = {({ const Value t30057[] = {Value(X_17068)}; call(H6_17027, undefined, t30057, uint32_t(1)); }), z_17069}; call(PY_17014, undefined, t30056, uint32_t(2)); })}; invoke(t30053, NM(148), SITE(19537), t30054, uint32_t(2)); }); });
(void)({ const Value t30058 = c2_17012; ({ const Value t30059[] = {({ const Value t30060[] = {Value(X_17068), z_17069}; call(PX_17013, undefined, t30060, uint32_t(2)); }), ({ const Value t30061[] = {({ const Value t30062[] = {Value(X_17068)}; call(H6_17027, undefined, t30062, uint32_t(1)); }), z_17069}; call(PY_17014, undefined, t30061, uint32_t(2)); }), Value((r_17071 + ((num(smear_17020) * m3_17070) * 0.3))), Value(Jmax(0.9, (r_17071 * 0.13))), Value(0.0), Value(0.0), Value(7.0)}; invoke(t30058, NM(142), SITE(19538), t30059, uint32_t(7)); }); });
}
} }
(void)({ const Value t30065 = ({ const Value t30063[] = {({ const Value t30064[] = {get(L3_17018, NM(246), SITE(19539)), body3_17033, Value(0.35)}; call(mixc14_17017, undefined, t30064, uint32_t(3)); }), Value(0.5)}; call(css11_17016, undefined, t30063, uint32_t(2)); }); set(c2_17012, NM(49), t30065, SITE(19540)); t30065; });
(void)({ const Value t30066 = c2_17012; invoke(t30066, NM(143), SITE(19541), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// R3 52274
Value f1928(double n3_18208, Value world_17913, Box* i_18186) { Globals& G = *now_; 
return ({ const Value t32956[] = {get(world_17913, NM(86), SITE(21330)), Value((912.0 + n3_18208)), i_18186->v}; call(G.hash_29, undefined, t32956, uint32_t(3)); });
}
// wires 53586
Value f2008(double z_18844, bool pole2_18845, Value world_17913, Box* s2_17934, Box* right_17946, Box* carX_17942, Box* dz_17924, Box* f3_17932, Value box10_17912, Box* tone3_18008, Box* L3_17968, Box* airy2_18006, Box* smear_18009, Value st4_17914, Box* PX_17947, Box* RG_17925, Box* land_17929, Box* PY_17948, Box* c2_17911, Box* ground4_18001, Box* here3_17939, Box* yh_17944, Box* H0_17941) { Globals& G = *now_; 
if (truthy(get(get(world_17913, NM(63), SITE(22201)), NM(829), SITE(22202)))) {
return undefined;
}
Value w0_18846 = ({ const Value t34495 = world_17913; ({ const Value t34496[] = {s2_17934->v}; invoke(t34495, NM(387), SITE(22203), t34496, uint32_t(1)); }); }); Value w1_18847 = ({ const Value t34497 = world_17913; ({ const Value t34498[] = {add(s2_17934->v, Value((({ double t34499 = (num(right_17946->v) - num(carX_17942->v)); (t34499 * num(add(Value(z_18844), dz_17924->v))); }) / num(f3_17932->v))))}; invoke(t34497, NM(387), SITE(22204), t34498, uint32_t(1)); }); }); Value use_18848 = ({ const Value t34500 = listed({w0_18846, w1_18847}); ({ const Value t34501[] = {Value(function(w2009, "", 1, {Value(pole2_18845)}, 2))}; invoke(t34500, NM(332), SITE(22205), t34501, uint32_t(1)); }); });
if (!truthy(use_18848)) {
return undefined;
}
double gap3_18849 = (pole2_18845 ? 46.0 : 300.0); double m3_18850 = (num(f3_17932->v) / num(add(Value(z_18844), dz_17924->v))); double tall_18851 = (pole2_18845 ? 8.5 : 44.0); double i0_18852 = (std::floor(((num(s2_17934->v) - ((num(carX_17942->v) - num(get(box10_17912, NM(0), SITE(22206)))) / m3_18850)) / gap3_18849)) - 1.0); double i1_18853 = (std::ceil((num(add(s2_17934->v, Value(((num(right_17946->v) - num(carX_17942->v)) / m3_18850)))) / gap3_18849)) + 1.0); Value col_18854 = ({ const Value t34502[] = {({ const Value t34503[] = {({ const Value t34504[] = {f2174(Value(z_18844), ({ const Value t34505 = L3_17968->v; ({ const Value t34506[] = {(pole2_18845 ? listed({Value(104.0), Value(90.0), Value(76.0)}) : listed({Value(112.0), Value(120.0), Value(126.0)}))}; invoke(t34505, NM(237), SITE(22207), t34506, uint32_t(1)); }); }), ground4_18001, L3_17968, airy2_18006, st4_17914, here3_17939), get(L3_17968->v, NM(63), SITE(22208)), Value((0.5 * (1.0 - num(get(L3_17968->v, NM(231), SITE(22209))))))}; call(G.mixc_1469, undefined, t34504, uint32_t(3)); }), get(L3_17968->v, NM(246), SITE(22210)), Value((f2172(Value(z_18844), st4_17914, here3_17939) * 0.5))}; call(G.mixc_1469, undefined, t34503, uint32_t(3)); }), Value((0.9 * (1.0 - (0.5 * num(({ const Value t34507[] = {Value(((num(smear_18009->v) * m3_18850) / 10.0))}; call(G.clamp_25, undefined, t34507, uint32_t(1)); }))))))}; call(G.css_1468, undefined, t34502, uint32_t(2)); });

(void)({ const Value t34508 = col_18854; set(c2_17911->v, NM(140), t34508, SITE(22211)); t34508; });
(void)({ const double t34509 = (pole2_18845 ? 1.1 : 0.8); set(c2_17911->v, NM(144), Value(t34509), SITE(22212)); t34509; });
{ double i_18866 = i0_18852; Value o_18867 = f2011((i0_18852 - 1.0), world_17913, gap3_18849, PX_17947, z_18844, RG_17925, st4_17914, land_17929, PY_17948, carX_17942, s2_17934, f3_17932, dz_17924, pole2_18845, yh_17944, H0_17941); Value a2_18868 = f2011(i0_18852, world_17913, gap3_18849, PX_17947, z_18844, RG_17925, st4_17914, land_17929, PY_17948, carX_17942, s2_17934, f3_17932, dz_17924, pole2_18845, yh_17944, H0_17941); Value b_18869 = undefined;
for (; (i_18866 < i1_18853); (i_18866 = (i_18866 + 1.0)), (void)(o_18867 = a2_18868), (void)(a2_18868 = b_18869)) {
{
(void)(b_18869 = f2011((i_18866 + 1.0), world_17913, gap3_18849, PX_17947, z_18844, RG_17925, st4_17914, land_17929, PY_17948, carX_17942, s2_17934, f3_17932, dz_17924, pole2_18845, yh_17944, H0_17941));
if ((!truthy(element(a2_18868, 3.0)) || (!truthy(element(o_18867, 3.0)) && !truthy(element(b_18869, 3.0))))) {
continue;
}
double A4_18870 = (tall_18851 * m3_18850);
(void)({ const Value t34511 = c2_17911->v; invoke(t34511, NM(141), SITE(22213), nullptr, uint32_t(0)); });
if (pole2_18845) {
{
(void)({ const Value t34512 = c2_17911->v; ({ const Value t34513[] = {element(a2_18868, 0.0), element(a2_18868, 1.0)}; invoke(t34512, NM(148), SITE(22214), t34513, uint32_t(2)); }); });
(void)({ const Value t34514 = c2_17911->v; ({ const Value t34515[] = {element(a2_18868, 0.0), Value((num(element(a2_18868, 1.0)) - A4_18870))}; invoke(t34514, NM(147), SITE(22215), t34515, uint32_t(2)); }); });
(void)({ const Value t34516 = c2_17911->v; ({ const Value t34517[] = {Value((num(element(a2_18868, 0.0)) - 3.5)), Value((num(element(a2_18868, 1.0)) - (A4_18870 * 0.93)))}; invoke(t34516, NM(148), SITE(22216), t34517, uint32_t(2)); }); });
(void)({ const Value t34518 = c2_17911->v; ({ const Value t34519[] = {add(element(a2_18868, 0.0), Value(3.5)), Value((num(element(a2_18868, 1.0)) - (A4_18870 * 0.93)))}; invoke(t34518, NM(147), SITE(22217), t34519, uint32_t(2)); }); });
}
} else {
{
double u_18871 = (A4_18870 / 44.0);
(void)({ const Value t34520 = c2_17911->v; ({ const Value t34521[] = {Value((num(element(a2_18868, 0.0)) - (3.4 * u_18871))), add(element(a2_18868, 1.0), Value(2.0))}; invoke(t34520, NM(148), SITE(22218), t34521, uint32_t(2)); }); });
(void)({ const Value t34522 = c2_17911->v; ({ const Value t34523[] = {Value((num(element(a2_18868, 0.0)) - (0.7 * u_18871))), Value((num(element(a2_18868, 1.0)) - (30.0 * u_18871)))}; invoke(t34522, NM(147), SITE(22219), t34523, uint32_t(2)); }); });
(void)({ const Value t34524 = c2_17911->v; ({ const Value t34525[] = {element(a2_18868, 0.0), Value((num(element(a2_18868, 1.0)) - (44.0 * u_18871)))}; invoke(t34524, NM(147), SITE(22220), t34525, uint32_t(2)); }); });
(void)({ const Value t34526 = c2_17911->v; ({ const Value t34527[] = {add(element(a2_18868, 0.0), Value((0.7 * u_18871))), Value((num(element(a2_18868, 1.0)) - (30.0 * u_18871)))}; invoke(t34526, NM(147), SITE(22221), t34527, uint32_t(2)); }); });
(void)({ const Value t34528 = c2_17911->v; ({ const Value t34529[] = {add(element(a2_18868, 0.0), Value((3.4 * u_18871))), add(element(a2_18868, 1.0), Value(2.0))}; invoke(t34528, NM(147), SITE(22222), t34529, uint32_t(2)); }); });
for (Walk t34530(listed({listed({Value(27.0), Value(6.0)}), listed({Value(33.0), Value(8.0)}), listed({Value(39.0), Value(5.0)})})); t34530.next();) { const Value t34531 = listOf(t34530.now()); Value y_18872 = element(t34531, 0.0); Value q2_18873 = element(t34531, 1.0);
{
(void)({ const Value t34532 = c2_17911->v; ({ const Value t34533[] = {Value(({ Value t34534 = element(a2_18868, 0.0); (num(t34534) - (num(q2_18873) * u_18871)); })), Value(({ Value t34535 = element(a2_18868, 1.0); (num(t34535) - (num(y_18872) * u_18871)); }))}; invoke(t34532, NM(148), SITE(22223), t34533, uint32_t(2)); }); });
(void)({ const Value t34536 = c2_17911->v; ({ const Value t34537[] = {({ Value t34538 = element(a2_18868, 0.0); add(t34538, Value((num(q2_18873) * u_18871))); }), Value(({ Value t34539 = element(a2_18868, 1.0); (num(t34539) - (num(y_18872) * u_18871)); }))}; invoke(t34536, NM(147), SITE(22224), t34537, uint32_t(2)); }); });
}
}
{ double e_18874 = 0.0;
for (; (e_18874 < 4.0); (e_18874 = (e_18874 + 1.0))) {
{
double y02_18875 = (e_18874 * 7.4); double y12_18876 = (y02_18875 + 7.4);
(void)({ const Value t34541 = c2_17911->v; ({ const Value t34542[] = {Value(({ Value t34543 = element(a2_18868, 0.0); (num(t34543) - (f2012(y02_18875) * u_18871)); })), Value((num(element(a2_18868, 1.0)) - (y02_18875 * u_18871)))}; invoke(t34541, NM(148), SITE(22225), t34542, uint32_t(2)); }); });
(void)({ const Value t34544 = c2_17911->v; ({ const Value t34545[] = {({ Value t34546 = element(a2_18868, 0.0); add(t34546, Value((f2012(y12_18876) * u_18871))); }), Value((num(element(a2_18868, 1.0)) - (y12_18876 * u_18871)))}; invoke(t34544, NM(147), SITE(22226), t34545, uint32_t(2)); }); });
(void)({ const Value t34547 = c2_17911->v; ({ const Value t34548[] = {({ Value t34549 = element(a2_18868, 0.0); add(t34549, Value((f2012(y02_18875) * u_18871))); }), Value((num(element(a2_18868, 1.0)) - (y02_18875 * u_18871)))}; invoke(t34547, NM(148), SITE(22227), t34548, uint32_t(2)); }); });
(void)({ const Value t34550 = c2_17911->v; ({ const Value t34551[] = {Value(({ Value t34552 = element(a2_18868, 0.0); (num(t34552) - (f2012(y12_18876) * u_18871)); })), Value((num(element(a2_18868, 1.0)) - (y12_18876 * u_18871)))}; invoke(t34550, NM(147), SITE(22228), t34551, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t34553 = c2_17911->v; invoke(t34553, NM(145), SITE(22229), nullptr, uint32_t(0)); });
if (!truthy(element(b_18869, 3.0))) {
continue;
}
(void)({ const Value t34554 = c2_17911->v; invoke(t34554, NM(54), SITE(22230), nullptr, uint32_t(0)); });
(void)({ const double t34555 = 0.55; set(c2_17911->v, NM(163), Value(t34555), SITE(22231)); t34555; });
(void)({ const double t34556 = 0.7; set(c2_17911->v, NM(144), Value(t34556), SITE(22232)); t34556; });
(void)({ const Value t34557 = c2_17911->v; invoke(t34557, NM(141), SITE(22233), nullptr, uint32_t(0)); });
for (Walk t34558((pole2_18845 ? listed({Value(0.93), Value(0.88)}) : listed({Value((27.0 / 44.0)), Value((33.0 / 44.0)), Value((39.0 / 44.0)), Value(1.0)}))); t34558.next();) { Value y_18879 = t34558.now();
{
double sag_18880 = ((pole2_18845 ? 0.5 : 7.5) * m3_18850); double ya_18881 = ({ Value t34559 = element(a2_18868, 1.0); (num(t34559) - (A4_18870 * num(y_18879))); }); double yb_18882 = ({ Value t34560 = element(b_18869, 1.0); (num(t34560) - (A4_18870 * num(y_18879))); });
(void)({ const Value t34561 = c2_17911->v; ({ const Value t34562[] = {element(a2_18868, 0.0), Value(ya_18881)}; invoke(t34561, NM(148), SITE(22234), t34562, uint32_t(2)); }); });
(void)({ const Value t34563 = c2_17911->v; ({ const Value t34564[] = {Value((num(({ Value t34565 = element(a2_18868, 0.0); add(t34565, element(b_18869, 0.0)); })) / 2.0)), Value((((ya_18881 + yb_18882) / 2.0) + (2.0 * sag_18880))), element(b_18869, 0.0), Value(yb_18882)}; invoke(t34563, NM(329), SITE(22235), t34564, uint32_t(4)); }); });
}
}
(void)({ const Value t34566 = c2_17911->v; invoke(t34566, NM(145), SITE(22236), nullptr, uint32_t(0)); });
(void)({ const Value t34567 = c2_17911->v; invoke(t34567, NM(61), SITE(22237), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// little_ 54195
Value f2035(Value q2_19084, Box* f3_17932, Box* dz_17924, Box* PX_17947, Box* PY_17948, Value world_17913, Box* land_17929, Box* line8_18004, Box* airy2_18006, Box* tone3_18008, Box* L3_17968, Box* c2_17911, Box* SOFT7_17971, Box* herd_18115, Box* time_17926, Box* here3_17939, Box* dust2_18116, Box* veh_18157, Box* turn5_17928, Box* white2_17962, Box* blinkOn_18117, Box* folk3_18111, Box* looks_18110, Box* RG_17925, Box* v_17921, Box* s2_17934, Box* frost_17998, Box* LEAFS2_17993, Box* stroll2_18112, Value st4_17914, Box* keep4_18019, Box* big3_18012, Box* sunX_17953, Box* view10_17949, Box* along3_18118, Box* inTunnel_18025, Value box10_17912, Box* right_17946, Box* vel_17920, Box* k_17931, Box* H0_17941, Box* yh_17944, Box* bot_17945, Box* X02_18043, Box* X12_18044, Box* pale2_18003, Box* here__17966, Box* sky2_17950, Box* lamps3_17981, Box* lampK_17978, Box* glare_17983, Box* thick_17985, Box* win3_17988, Box* hour_17984, Box* dew_18011, Box* doy_17957, Box* sunEl_17951, Box* bare6_17959, Box* autumn2_17958, Box* snow2_17960, Box* ra_17963, Box* rb_17964, Box* rt_17965, Box* now4_17990, Box* own8_17919, Box* len_17930, Box* water5_18024, Box* seaNow_18033, Box* FARS2_18038, Box* motor_18039, Box* across2_18079, Box* dry6_17999, Box* ground4_18001, Box* rock3_18002, Box* smear_18009, Box* ride4_18155, Box* lives_18107, Box* animal_18113, Box* headlamp_18159, Box* near13_18051, Box* clearOf_18058, Box* kit__18015, Box* WX_17969, Box* note2_18013, Box* rests_17915, Box* gone__17927, Box* snowy7_17997, Box* carX_17942, Box* mo_17918, Box* need3_17976, Box* facing_17955, Box* w_17916) { Globals& G = *now_; 
const Value t35403 = q2_19084; needObject(t35403); Value z_19085 = get(t35403, NM(88), SITE(22705)); Value r_19086 = get(t35403, NM(108), SITE(22706)); Value name_19087 = get(t35403, NM(18), SITE(22707)); double m3_19088 = (num(f3_17932->v) / num(add(z_19085, dz_17924->v))); Value X_19089 = get(q2_19084, NM(64), SITE(22708)); Value at14_19090 = Value(function(w2036, "at14", 1, {Value(reinterpret_cast<uint64_t>(PX_17947), 0), z_19085, Value(reinterpret_cast<uint64_t>(PY_17948), 0), world_17913, Value(reinterpret_cast<uint64_t>(land_17929), 0), Value(reinterpret_cast<uint64_t>(carX_17942), 0), Value(reinterpret_cast<uint64_t>(s2_17934), 0), Value(reinterpret_cast<uint64_t>(f3_17932), 0), Value(reinterpret_cast<uint64_t>(dz_17924), 0), Value(reinterpret_cast<uint64_t>(yh_17944), 0), Value(reinterpret_cast<uint64_t>(H0_17941), 0)}, 2)); Value ink_19091 = ({ const Value t35404[] = {line8_18004->v, Value((0.66 * (1.0 - (f2172(z_19085, st4_17914, here3_17939) * 0.8))))}; call(G.css_1468, undefined, t35404, uint32_t(2)); }); Value fill_19092 = Value(function(w2037, "fill", 1, {Value(reinterpret_cast<uint64_t>(tone3_18008), 0), z_19085, Value(reinterpret_cast<uint64_t>(L3_17968), 0), Value(reinterpret_cast<uint64_t>(ground4_18001), 0), Value(reinterpret_cast<uint64_t>(airy2_18006), 0), st4_17914, Value(reinterpret_cast<uint64_t>(here3_17939), 0)}, 2)); const Value t35405 = listOf(f2036(X_19089, PX_17947, z_19085, PY_17948, world_17913, land_17929, carX_17942, s2_17934, f3_17932, dz_17924, yh_17944, H0_17941)); Value x_19093 = element(t35405, 0.0); Value y_19094 = element(t35405, 1.0);
(void)({ const Value t35406 = c2_17911->v; invoke(t35406, NM(54), SITE(22709), nullptr, uint32_t(0)); });
Value shade8_19095 = Value(function(w2038, "shade8", 3, {Value(reinterpret_cast<uint64_t>(L3_17968), 0), Value(reinterpret_cast<uint64_t>(SOFT7_17971), 0), Value(reinterpret_cast<uint64_t>(c2_17911), 0), Value(m3_19088)}, 2)); Value put6_19096 = Value(function(w2039, "put6", 4, {Value(reinterpret_cast<uint64_t>(c2_17911), 0), Value(m3_19088), ink_19091, fill_19092, Value(reinterpret_cast<uint64_t>(tone3_18008), 0), z_19085, Value(reinterpret_cast<uint64_t>(L3_17968), 0), Value(reinterpret_cast<uint64_t>(ground4_18001), 0), Value(reinterpret_cast<uint64_t>(airy2_18006), 0), st4_17914, Value(reinterpret_cast<uint64_t>(here3_17939), 0)}, 2)); Value field4_19097 = Value(function(w2040, "field4", 1, {z_19085, world_17913, Value(reinterpret_cast<uint64_t>(land_17929), 0)}, 2)); Value own9_19098 = ({ Value t35408; t35408 = ({ const Value t35409 = get(get(world_17913, NM(63), SITE(22710)), NM(1417), SITE(22711)); if (t35409.none()) goto L35407; element(t35409, name_19087); }); L35407: t35408; });
if (truthy(own9_19098)) {
(void)({ const Value t35410[] = {f2176(keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, c2_17911, box10_17912, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015), q2_19084, made(SHAPE(386), {x_19093, y_19094, Value(m3_19088), X_19089, z_19085, r_19086, at14_19090, ink_19091, fill_19092, shade8_19095, put6_19096, field4_19097})}; call(own9_19098, undefined, t35410, uint32_t(3)); });
} else {
if (equal(name_19087, TX(1778))) {
{
double n3_19113 = double(i32((4.0 + (num(({ const Value t35411[] = {Value(1.0)}; call(r_19086, undefined, t35411, uint32_t(1)); })) * 6.0))) | i32(0.0));
{ double j_19114 = 0.0;
for (; (j_19114 < n3_19113); (j_19114 = (j_19114 + 1.0))) {
{
const Value t35415 = listOf(f2036(({ Value t35414 = add(X_19089, Value(((j_19114 - (n3_19113 / 2.0)) * 7.0))); add(t35414, Value((4.0 * num(({ const Value t35413[] = {Value(971.0), Value(j_19114), get(q2_19084, NM(92), SITE(22712))}; call(G.hash_29, undefined, t35413, uint32_t(3)); }))))); }), PX_17947, z_19085, PY_17948, world_17913, land_17929, carX_17942, s2_17934, f3_17932, dz_17924, yh_17944, H0_17941)); Value x12_19115 = element(t35415, 0.0); Value y12_19116 = element(t35415, 1.0);
bool side7_19117 = less(({ const Value t35416[] = {Value(972.0), Value(j_19114), get(q2_19084, NM(92), SITE(22713))}; call(G.hash_29, undefined, t35416, uint32_t(3)); }), Value(0.45), 0); Value straw_19118 = ({ Value t35417 = listed({listed({Value(182.0), Value(158.0), Value(98.0)}), listed({Value(170.0), Value(146.0), Value(88.0)})}); element(t35417, double(i32(j_19114) & i32(1.0))); });
(void)f2038(x12_19115, y12_19116, Value((side7_19117 ? 0.75 : 0.7)), L3_17968, SOFT7_17971, c2_17911, m3_19088);
(void)f2039((side7_19117 ? TX(1779) : TX(1780)), x12_19115, y12_19116, straw_19118, undefined, c2_17911, m3_19088, ink_19091, fill_19092, tone3_18008, z_19085, L3_17968, ground4_18001, airy2_18006, st4_17914, here3_17939);
}
} }
}
} else {
if (truthy(element(G.HERD_1584, name_19087))) {
(void)f2051(q2_19084, name_19087, undefined, L3_17968, c2_17911, WX_17969, here3_17939, time_17926, s2_17934, v_17921, land_17929, animal_18113, lampK_17978, glare_17983, PX_17947, PY_17948, f3_17932, dz_17924, note2_18013, box10_17912, right_17946, world_17913, tone3_18008, airy2_18006, line8_18004, carX_17942, yh_17944, H0_17941, st4_17914, keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, vel_17920, k_17931, bot_17945, X02_18043, X12_18044, pale2_18003, white2_17962, here__17966, sky2_17950, lamps3_17981, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, across2_18079, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015);
} else {
if (equal(name_19087, TX(1781))) {
{
double T5_19119 = 66.0; double u_19120 = Jmod(num(({ double t35419 = (num(time_17926->v) / T5_19119); add(Value(t35419), ({ const Value t35418[] = {Value(1.0)}; call(r_19086, undefined, t35418, uint32_t(1)); })); })), 2.0); double on13_19121 = ((u_19120 < 1.0) ? u_19120 : (2.0 - u_19120)); double dir_19122 = ((u_19120 < 1.0) ? 1.0 : (-1.0)); double X13_19123 = ((num(X_19089) - 90.0) + (180.0 * on13_19121));
if (less(get(here3_17939->v, NM(468), SITE(22714)), Value(0.3), 0)) {
(void)f2053(Value((X13_19123 - (dir_19122 * 2.5))), field4_19097, z_19085, Value(dir_19122), Value(8.0), Value(34.0), Value(2.4), Value(0.4), Value(2.7), f3_17932, dz_17924, time_17926, c2_17911, PX_17947, PY_17948, tone3_18008, L3_17968, here3_17939, carX_17942, s2_17934, yh_17944, H0_17941, ground4_18001, airy2_18006, st4_17914);
}
(void)f2122(made(SHAPE(387), {(less(({ const Value t35420[] = {Value(3.0)}; call(r_19086, undefined, t35420, uint32_t(1)); }), Value(0.5), 0) ? TX(1782) : TX(1781)), (less(({ const Value t35421[] = {Value(3.0)}; call(r_19086, undefined, t35421, uint32_t(1)); }), Value(0.5), 0) ? TX(1783) : TX(26)), Value(X13_19123), Value(dir_19122), Value(2.7), Value(5.0), (less(({ const Value t35422[] = {Value(2.0)}; call(r_19086, undefined, t35422, uint32_t(1)); }), Value(0.5), 0) ? TX(1784) : TX(1785)), Value((180.0 * on13_19121)), Value(1.0)}), z_19085, field4_19097, undefined, note2_18013, c2_17911, rests_17915, f3_17932, dz_17924, world_17913, tone3_18008, L3_17968, airy2_18006, pale2_18003, time_17926, PX_17947, PY_17948, mo_17918, need3_17976, carX_17942, s2_17934, yh_17944, H0_17941, facing_17955, sunX_17953, w_17916, near13_18051, keep4_18019, big3_18012, turn5_17928, view10_17949, along3_18118, inTunnel_18025, box10_17912, right_17946, land_17929, st4_17914, v_17921, vel_17920, k_17931, bot_17945, X02_18043, X12_18044, line8_18004, white2_17962, here3_17939, here__17966, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, across2_18079, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, clearOf_18058, kit__18015);
}
} else {
if (equal(name_19087, TX(1777))) {
{
double u_19124 = Jmod(num(({ double t35424 = (num(time_17926->v) / 95.0); add(Value(t35424), ({ const Value t35423[] = {Value(1.0)}; call(r_19086, undefined, t35423, uint32_t(1)); })); })), 2.0); double dir_19125 = ((u_19124 < 1.0) ? 1.0 : (-1.0)); double X13_19126 = (num(add(X_19089, Value((((u_19124 < 1.0) ? u_19124 : (2.0 - u_19124)) * 640.0)))) - 320.0);
(void)f2053(Value((X13_19126 - (dir_19125 * 2.0))), field4_19097, z_19085, Value(dir_19125), Value(18.0), Value(85.0), Value(9.0), Value(0.42), Value(6.7), f3_17932, dz_17924, time_17926, c2_17911, PX_17947, PY_17948, tone3_18008, L3_17968, here3_17939, carX_17942, s2_17934, yh_17944, H0_17941, ground4_18001, airy2_18006, st4_17914);
(void)f2122(made(SHAPE(388), {TX(1275), Value(X13_19126), Value(dir_19125), Value(6.7), Value(5.2), TX(1786), Value((640.0 * ((u_19124 < 1.0) ? u_19124 : (2.0 - u_19124))))}), z_19085, field4_19097, undefined, note2_18013, c2_17911, rests_17915, f3_17932, dz_17924, world_17913, tone3_18008, L3_17968, airy2_18006, pale2_18003, time_17926, PX_17947, PY_17948, mo_17918, need3_17976, carX_17942, s2_17934, yh_17944, H0_17941, facing_17955, sunX_17953, w_17916, near13_18051, keep4_18019, big3_18012, turn5_17928, view10_17949, along3_18118, inTunnel_18025, box10_17912, right_17946, land_17929, st4_17914, v_17921, vel_17920, k_17931, bot_17945, X02_18043, X12_18044, line8_18004, white2_17962, here3_17939, here__17966, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, across2_18079, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, clearOf_18058, kit__18015);
}
} else {
if (equal(name_19087, TX(958))) {
{
double u_19127 = Jmod(num(({ Value t35426 = add(TX(958), Value(double(i32((num(({ const Value t35425[] = {Value(1.0)}; call(r_19086, undefined, t35425, uint32_t(1)); })) * 10000.0)) | i32(0.0)))); f2153(t35426, Value((1.2 + (0.35 * num(get(here3_17939->v, NM(293), SITE(22715)))))), gone__17927); })), 340.0); const Value t35427 = listOf(f2036(Value((num(add(X_19089, Value(170.0))) - u_19127)), PX_17947, z_19085, PY_17948, world_17913, land_17929, carX_17942, s2_17934, f3_17932, dz_17924, yh_17944, H0_17941)); Value x12_19128 = element(t35427, 0.0); Value y12_19129 = element(t35427, 1.0);
if (less(get(here3_17939->v, NM(468), SITE(22716)), Value(0.3), 0)) {
{
double hop2_19130 = (std::fabs(std::sin((u_19127 * 1.1))) * 0.45); double R3_19131 = (0.45 * m3_19088);
(void)f2038(x12_19128, y12_19129, Value((0.42 * (1.0 - (0.5 * hop2_19130)))), L3_17968, SOFT7_17971, c2_17911, m3_19088);
(void)({ const Value t35428 = c2_17911->v; ({ const Value t35429[] = {x12_19128, Value(((num(y12_19129) - (hop2_19130 * m3_19088)) - R3_19131))}; invoke(t35428, NM(165), SITE(22717), t35429, uint32_t(2)); }); });
(void)({ const Value t35430 = c2_17911->v; ({ const Value t35431[] = {Value(((-u_19127) / 0.45))}; invoke(t35430, NM(531), SITE(22718), t35431, uint32_t(1)); }); });
(void)({ Value t35433 = c2_17911->v; ({ const Value t35432 = f2037(listed({Value(176.0), Value(146.0), Value(96.0)}), undefined, tone3_18008, z_19085, L3_17968, ground4_18001, airy2_18006, st4_17914, here3_17939); set(t35433, NM(140), t35432, SITE(22719)); t35432; }); });
(void)({ const double t35434 = 0.8; set(c2_17911->v, NM(144), Value(t35434), SITE(22720)); t35434; });
(void)({ const Value t35435 = c2_17911->v; invoke(t35435, NM(141), SITE(22721), nullptr, uint32_t(0)); });
{ double j_19132 = 0.0;
for (; (j_19132 < 7.0); (j_19132 = (j_19132 + 1.0))) {
{
double a2_19133 = (j_19132 * 0.9);
(void)({ const Value t35437 = c2_17911->v; ({ const Value t35438[] = {Value((std::cos(a2_19133) * R3_19131)), Value((std::sin(a2_19133) * R3_19131))}; invoke(t35437, NM(148), SITE(22722), t35438, uint32_t(2)); }); });
(void)({ const Value t35439 = c2_17911->v; ({ const Value t35440[] = {Value(((std::sin(j_19132) * R3_19131) * 0.7)), Value(((std::cos((j_19132 * 2.0)) * R3_19131) * 0.7)), Value((std::cos((a2_19133 + 2.4)) * R3_19131)), Value((std::sin((a2_19133 + 2.4)) * R3_19131))}; invoke(t35439, NM(329), SITE(22723), t35440, uint32_t(4)); }); });
}
} }
(void)({ const Value t35441 = c2_17911->v; ({ const Value t35442[] = {Value(0.0), Value(0.0), Value((R3_19131 * 0.9)), Value(0.0), Value(G.TAU32_1533)}; invoke(t35441, NM(158), SITE(22724), t35442, uint32_t(5)); }); });
(void)({ const Value t35443 = c2_17911->v; invoke(t35443, NM(145), SITE(22725), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(name_19087, TX(1787))) {
{
(void)f2038(x_19093, y_19094, Value(3.0), L3_17968, SOFT7_17971, c2_17911, m3_19088);
(void)f2039(TX(1787), x_19093, y_19094, listed({Value(120.0), Value(74.0), Value(58.0)}), undefined, c2_17911, m3_19088, ink_19091, fill_19092, tone3_18008, z_19085, L3_17968, ground4_18001, airy2_18006, st4_17914, here3_17939);
double a2_19134 = (std::sin(({ double t35445 = (num(time_17926->v) * 0.9); (t35445 + (num(({ const Value t35444[] = {Value(1.0)}; call(r_19086, undefined, t35444, uint32_t(1)); })) * 6.0)); })) * 0.3); double S37_19135 = std::sin(a2_19134); double K_19136 = std::cos(a2_19134);
(void)({ const Value t35446 = ink_19091; set(c2_17911->v, NM(140), t35446, SITE(22726)); t35446; });
(void)({ const double t35447 = Jmax(1.2, (0.28 * m3_19088)); set(c2_17911->v, NM(144), Value(t35447), SITE(22727)); t35447; });
(void)({ const Value t35448 = c2_17911->v; invoke(t35448, NM(141), SITE(22728), nullptr, uint32_t(0)); });
(void)({ const Value t35449 = c2_17911->v; ({ Arr* t35450 = array(1); spread(t35450, f2041((-1.9), 0.0, x_19093, K_19136, S37_19135, m3_19088, y_19094)); const Value t35450r = invoke(t35449, NM(148), SITE(22729), t35450->a, uint32_t(t35450->n)); keep(t35450); t35450r; }); });
(void)({ const Value t35451 = c2_17911->v; ({ Arr* t35452 = array(1); spread(t35452, f2041(2.3, 0.0, x_19093, K_19136, S37_19135, m3_19088, y_19094)); const Value t35452r = invoke(t35451, NM(147), SITE(22730), t35452->a, uint32_t(t35452->n)); keep(t35452); t35452r; }); });
(void)({ const Value t35453 = c2_17911->v; invoke(t35453, NM(145), SITE(22731), nullptr, uint32_t(0)); });
(void)({ const double t35454 = 1.0; set(c2_17911->v, NM(144), Value(t35454), SITE(22732)); t35454; });
(void)({ Value t35456 = c2_17911->v; ({ const Value t35455 = f2037(listed({Value(120.0), Value(74.0), Value(58.0)}), undefined, tone3_18008, z_19085, L3_17968, ground4_18001, airy2_18006, st4_17914, here3_17939); set(t35456, NM(49), t35455, SITE(22733)); t35455; }); });
(void)({ const Value t35457 = c2_17911->v; invoke(t35457, NM(141), SITE(22734), nullptr, uint32_t(0)); });
(void)({ const Value t35458 = c2_17911->v; ({ Arr* t35459 = array(1); spread(t35459, f2041(2.2, 0.8, x_19093, K_19136, S37_19135, m3_19088, y_19094)); const Value t35459r = invoke(t35458, NM(148), SITE(22735), t35459->a, uint32_t(t35459->n)); keep(t35459); t35459r; }); });
(void)({ const Value t35460 = c2_17911->v; ({ Arr* t35461 = array(2); spread(t35461, f2041(3.1, 0.0, x_19093, K_19136, S37_19135, m3_19088, y_19094)); spread(t35461, f2041(2.2, (-1.1), x_19093, K_19136, S37_19135, m3_19088, y_19094)); const Value t35461r = invoke(t35460, NM(329), SITE(22736), t35461->a, uint32_t(t35461->n)); keep(t35461); t35461r; }); });
(void)({ const Value t35462 = c2_17911->v; invoke(t35462, NM(146), SITE(22737), nullptr, uint32_t(0)); });
(void)({ const Value t35463 = c2_17911->v; invoke(t35463, NM(143), SITE(22738), nullptr, uint32_t(0)); });
(void)({ const Value t35464 = c2_17911->v; invoke(t35464, NM(145), SITE(22739), nullptr, uint32_t(0)); });
Value e_19138 = f2041(2.65, (-0.4), x_19093, K_19136, S37_19135, m3_19088, y_19094);
(void)({ const Value t35465 = c2_17911->v; invoke(t35465, NM(141), SITE(22740), nullptr, uint32_t(0)); });
(void)({ const Value t35466 = c2_17911->v; ({ const Value t35467[] = {add(x_19093, Value((2.65 * m3_19088))), element(e_19138, 1.0)}; invoke(t35466, NM(148), SITE(22741), t35467, uint32_t(2)); }); });
(void)({ const Value t35468 = c2_17911->v; ({ const Value t35469[] = {add(x_19093, Value((2.65 * m3_19088))), y_19094}; invoke(t35468, NM(147), SITE(22742), t35469, uint32_t(2)); }); });
Value b_19139 = f2041((-1.8), 0.0, x_19093, K_19136, S37_19135, m3_19088, y_19094);
(void)({ const Value t35470 = c2_17911->v; ({ const Value t35471[] = {element(b_19139, 0.0), element(b_19139, 1.0)}; invoke(t35470, NM(148), SITE(22743), t35471, uint32_t(2)); }); });
(void)({ const Value t35472 = c2_17911->v; ({ const Value t35473[] = {Value((num(x_19093) - (1.65 * m3_19088))), Value((num(y_19094) - (1.5 * m3_19088)))}; invoke(t35472, NM(147), SITE(22744), t35473, uint32_t(2)); }); });
(void)({ const Value t35474 = c2_17911->v; invoke(t35474, NM(145), SITE(22745), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_19087, TX(1788))) {
{
(void)f2039(TX(1788), x_19093, y_19094, listed({Value(120.0), Value(96.0), Value(80.0)}), undefined, c2_17911, m3_19088, ink_19091, fill_19092, tone3_18008, z_19085, L3_17968, ground4_18001, airy2_18006, st4_17914, here3_17939);
(void)({ const Value t35475 = ink_19091; set(c2_17911->v, NM(140), t35475, SITE(22746)); t35475; });
(void)({ const double t35476 = 0.8; set(c2_17911->v, NM(144), Value(t35476), SITE(22747)); t35476; });
(void)({ const Value t35477 = c2_17911->v; invoke(t35477, NM(141), SITE(22748), nullptr, uint32_t(0)); });
Value t_19142 = f2153(TX(1789), Value((num(({ const Value t35478[] = {get(here3_17939->v, NM(293), SITE(22749)), Value(1.0), Value(8.0)}; call(G.clamp_25, undefined, t35478, uint32_t(3)); })) * 0.35)), gone__17927);
{ double j_19143 = 0.0;
for (; (j_19143 < 9.0); (j_19143 = (j_19143 + 1.0))) {
{
Value a2_19144 = add(t_19142, Value((({ double t35480 = j_19143; (t35480 * G.TAU32_1533); }) / 9.0)));
(void)({ const Value t35481 = c2_17911->v; ({ const Value t35482[] = {x_19093, Value((num(y_19094) - (8.2 * m3_19088)))}; invoke(t35481, NM(148), SITE(22750), t35482, uint32_t(2)); }); });
(void)({ const Value t35483 = c2_17911->v; ({ const Value t35484[] = {add(x_19093, Value(((std::cos(num(a2_19144)) * 1.5) * m3_19088))), Value((num(y_19094) - ((8.2 + (std::sin(num(a2_19144)) * 1.7)) * m3_19088)))}; invoke(t35483, NM(147), SITE(22751), t35484, uint32_t(2)); }); });
}
} }
(void)({ const Value t35485 = c2_17911->v; ({ const Value t35486[] = {x_19093, Value((num(y_19094) - (8.2 * m3_19088)))}; invoke(t35485, NM(148), SITE(22752), t35486, uint32_t(2)); }); });
(void)({ const Value t35487 = c2_17911->v; ({ const Value t35488[] = {Value((num(x_19093) - (2.2 * m3_19088))), Value((num(y_19094) - (8.2 * m3_19088)))}; invoke(t35487, NM(147), SITE(22753), t35488, uint32_t(2)); }); });
(void)({ const Value t35489 = c2_17911->v; ({ const Value t35490[] = {Value((num(x_19093) - (2.2 * m3_19088))), Value((num(y_19094) - (8.7 * m3_19088)))}; invoke(t35489, NM(148), SITE(22754), t35490, uint32_t(2)); }); });
(void)({ const Value t35491 = c2_17911->v; ({ const Value t35492[] = {Value((num(x_19093) - (3.0 * m3_19088))), Value((num(y_19094) - (8.9 * m3_19088)))}; invoke(t35491, NM(147), SITE(22755), t35492, uint32_t(2)); }); });
(void)({ const Value t35493 = c2_17911->v; ({ const Value t35494[] = {Value((num(x_19093) - (3.0 * m3_19088))), Value((num(y_19094) - (7.5 * m3_19088)))}; invoke(t35493, NM(147), SITE(22756), t35494, uint32_t(2)); }); });
(void)({ const Value t35495 = c2_17911->v; ({ const Value t35496[] = {Value((num(x_19093) - (2.2 * m3_19088))), Value((num(y_19094) - (7.7 * m3_19088)))}; invoke(t35495, NM(147), SITE(22757), t35496, uint32_t(2)); }); });
(void)({ const Value t35497 = c2_17911->v; invoke(t35497, NM(146), SITE(22758), nullptr, uint32_t(0)); });
(void)({ const Value t35498 = c2_17911->v; invoke(t35498, NM(145), SITE(22759), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_19087, TX(1790))) {
{
Value B13_19145 = ({ const Value t35499 = get(get(world_17913, NM(63), SITE(22760)), NM(1419), SITE(22761)); truthy(t35499) ? t35499 : Value(object()); }); Value l_19146 = ({ const Value t35501 = ({ const Value t35500 = element(B13_19145, get(here3_17939->v, NM(355), SITE(22762))); truthy(t35500) ? t35500 : element(B13_19145, TX(26)); }); truthy(t35501) ? t35501 : listed({TX(1791)}); }); Value t_19147 = element(l_19146, double(i32(({ Value t35503 = ({ const Value t35502[] = {get(world_17913, NM(86), SITE(22763)), get(q2_19084, NM(92), SITE(22764)), Value(5.0)}; call(G.spread_1588, undefined, t35502, uint32_t(3)); }); (num(t35503) * num(lengthOf(l_19146, SITE(22765)))); })) | i32(0.0)));
(void)f2039(TX(1790), x_19093, y_19094, ({ Value t35505 = listed({listed({Value(60.0), Value(84.0), Value(104.0)}), listed({Value(150.0), Value(60.0), Value(44.0)}), listed({Value(58.0), Value(92.0), Value(66.0)}), listed({Value(168.0), Value(132.0), Value(62.0)}), listed({Value(92.0), Value(66.0), Value(104.0)})}); element(t35505, double(i32((num(({ const Value t35504[] = {Value(2.0)}; call(r_19086, undefined, t35504, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), undefined, c2_17911, m3_19088, ink_19091, fill_19092, tone3_18008, z_19085, L3_17968, ground4_18001, airy2_18006, st4_17914, here3_17939);
(void)({ Value t35508 = c2_17911->v; ({ const Value t35507 = ({ const Value t35506[] = {Value(Jmin(Jmin(15.0, (2.1 * m3_19088)), ((8.4 * m3_19088) / (num(lengthOf(t_19147, SITE(22766))) * 0.56)))), Value(700.0)}; call(G.F_115, undefined, t35506, uint32_t(2)); }); set(t35508, NM(48), t35507, SITE(22767)); t35507; }); });
(void)({ const Value t35509 = TX(34); set(c2_17911->v, NM(52), t35509, SITE(22768)); t35509; });
(void)({ Value t35512 = c2_17911->v; ({ const Value t35511 = ({ const Value t35510[] = {G.WHITE8_1544, Value((0.5 + (0.4 * num(get(L3_17968->v, NM(231), SITE(22769))))))}; call(G.css_1468, undefined, t35510, uint32_t(2)); }); set(t35512, NM(49), t35511, SITE(22770)); t35511; }); });
(void)({ const Value t35513 = c2_17911->v; ({ const Value t35514[] = {t_19147, x_19093, Value((num(y_19094) - (3.45 * m3_19088)))}; invoke(t35513, NM(53), SITE(22771), t35514, uint32_t(3)); }); });
(void)({ const Value t35515 = TX(35); set(c2_17911->v, NM(52), t35515, SITE(22772)); t35515; });
}
} else {
if (equal(name_19087, TX(1792))) {
{
Value l_19148 = ({ const Value t35516 = get(get(get(world_17913, NM(63), SITE(22773)), NM(560), SITE(22774)), NM(1383), SITE(22775)); truthy(t35516) ? t35516 : G.PARK_1589; }); Value K_2_19149 = ({ Value t35519 = G.PARKED2_1590; element(t35519, double(i32(({ Value t35518 = ({ const Value t35517[] = {get(world_17913, NM(86), SITE(22776)), get(q2_19084, NM(92), SITE(22777)), Value(6.0)}; call(G.spread_1588, undefined, t35517, uint32_t(3)); }); (num(t35518) * num(lengthOf(G.PARKED2_1590, SITE(22778)))); })) | i32(0.0))); }); Value k2_19150 = (equal(l_19148, G.PARK_1589) ? K_2_19149 : element(element(l_19148, double(i32(({ Value t35521 = ({ const Value t35520[] = {get(world_17913, NM(86), SITE(22779)), get(q2_19084, NM(92), SITE(22780)), Value(6.0)}; call(G.spread_1588, undefined, t35520, uint32_t(3)); }); (num(t35521) * num(lengthOf(l_19148, SITE(22781)))); })) | i32(0.0))), 0.0)); Value len__19151 = get(f433(k2_19150, undefined), NM(11), SITE(22782)); Value P15_19152 = get(get(get(world_17913, NM(63), SITE(22783)), NM(560), SITE(22784)), NM(237), SITE(22785));
(void)({ Value t35538 = made(SHAPE(389), {k2_19150, X_19089, Value((less(({ const Value t35522[] = {Value(1.0)}; call(r_19086, undefined, t35522, uint32_t(1)); }), Value(0.8), 0) ? 1.0 : (-1.0))), Value(0.0), len__19151, element(P15_19152, double(i32(({ Value t35524 = ({ const Value t35523[] = {Value(2.0)}; call(r_19086, undefined, t35523, uint32_t(1)); }); (num(t35524) * num(lengthOf(P15_19152, SITE(22786)))); })) | i32(0.0))), Value(0.0), (truthy(({ const bool t35535 = less(({ const Value t35531[] = {Value(7.0)}; call(r_19086, undefined, t35531, uint32_t(1)); }), Value(0.3), 0); !t35535 ? Value(t35535) : ({ Value t35533; t35533 = ({ const Value t35534 = get(get(get(world_17913, NM(63), SITE(22796)), NM(560), SITE(22797)), NM(1420), SITE(22798)); if (t35534.none()) goto L35532; element(t35534, k2_19150); }); L35532: t35533; }); })) ? element(element(element(element(get(get(get(world_17913, NM(63), SITE(22787)), NM(560), SITE(22788)), NM(1420), SITE(22789)), k2_19150), 0.0), 0.0), 0.0) : ((equal(Value(kindOf(get(get(get(world_17913, NM(63), SITE(22793)), NM(560), SITE(22794)), NM(1420), SITE(22795)))), TX(98)) && less(({ const Value t35530[] = {Value(7.0)}; call(r_19086, undefined, t35530, uint32_t(1)); }), Value(0.5), 0)) ? ({ Value t35526; t35526 = element(element(({ const Value t35529 = ({ const Value t35527 = get(get(world_17913, NM(63), SITE(22790)), NM(560), SITE(22791)); ({ const Value t35528[] = {k2_19150, made(SHAPE(390), {white2_17962->v})}; invoke(t35527, NM(1420), SITE(22792), t35528, uint32_t(2)); }); }); if (t35529.none()) goto L35525; element(t35529, 0.0); }), 0.0), 0.0); L35525: t35526; }) : null)), Value((({ Value t35537 = get(L3_17968->v, NM(328), SITE(22799)); less(t35537, Value((1.0 - (4.0 * num(({ const Value t35536[] = {Value(13.0)}; call(r_19086, undefined, t35536, uint32_t(1)); }))))), 0); }) && f2054(Value(1.1), time_17926))), Value(1.0)}); f2122(t35538, z_19085, get(world_17913, NM(344), SITE(22800)), undefined, note2_18013, c2_17911, rests_17915, f3_17932, dz_17924, world_17913, tone3_18008, L3_17968, airy2_18006, pale2_18003, time_17926, PX_17947, PY_17948, mo_17918, need3_17976, carX_17942, s2_17934, yh_17944, H0_17941, facing_17955, sunX_17953, w_17916, near13_18051, keep4_18019, big3_18012, turn5_17928, view10_17949, along3_18118, inTunnel_18025, box10_17912, right_17946, land_17929, st4_17914, v_17921, vel_17920, k_17931, bot_17945, X02_18043, X12_18044, line8_18004, white2_17962, here3_17939, here__17966, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, across2_18079, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, clearOf_18058, kit__18015); });
double out__19153 = (1.0 - num(({ const Value t35539[] = {get(L3_17968->v, NM(328), SITE(22801)), ({ const Value t35540[] = {Value(12.0)}; call(r_19086, undefined, t35540, uint32_t(1)); }), Value(0.0), Value((-5.0)), Value(1.2)}; call(G.lampAt_1504, undefined, t35539, uint32_t(5)); })));
if ((less(({ const Value t35541[] = {Value(4.0)}; call(r_19086, undefined, t35541, uint32_t(1)); }), Value(0.6), 0) && (out__19153 > 0.0))) {
{
(void)({ const double t35542 = out__19153; set(c2_17911->v, NM(163), Value(t35542), SITE(22802)); t35542; });
Value pose3_19154 = ({ Value t35544 = listed({TX(49), TX(51), TX(615), TX(614)}); element(t35544, double(i32((num(({ const Value t35543[] = {Value(5.0)}; call(r_19086, undefined, t35543, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ Value t35549 = ({ Value t35546 = add(add(X_19089, Value((num(len__19151) / 2.0))), Value(1.2)); add(t35546, ({ const Value t35545[] = {Value(6.0)}; call(r_19086, undefined, t35545, uint32_t(1)); })); }); f2044(t35549, z_19085, ({ Obj* t35547 = object(4); copyInto(t35547, f2042(get(q2_19084, NM(92), SITE(22803)), world_17913)); t35547->put(NM(95), (equal(pose3_19154, TX(49)) ? TX(49) : TX(51))); t35547->put(NM(10), ((equal(pose3_19154, TX(615)) || equal(pose3_19154, TX(614))) ? pose3_19154 : ({ 0.0; undefined; }))); t35547->put(NM(96), Value((less(({ const Value t35548[] = {Value(6.0)}; call(r_19086, undefined, t35548, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t35547}; }), note2_18013, c2_17911, PX_17947, box10_17912, right_17946, WX_17969, f3_17932, dz_17924, PY_17948, world_17913, land_17929, tone3_18008, L3_17968, line8_18004, airy2_18006, time_17926, carX_17942, s2_17934, keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, st4_17914, v_17921, vel_17920, k_17931, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, pale2_18003, white2_17962, here3_17939, here__17966, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, across2_18079, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015); });
if (less(({ const Value t35550[] = {Value(8.0)}; call(r_19086, undefined, t35550, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ double t35553 = ((num(X_19089) - (num(len__19151) / 2.0)) - 1.6); f2044(Value(t35553), z_19085, ({ Obj* t35551 = object(3); copyInto(t35551, f2042(add(get(q2_19084, NM(92), SITE(22804)), Value(7.0)), world_17913)); t35551->put(NM(117), Value((less(({ const Value t35552[] = {Value(9.0)}; call(r_19086, undefined, t35552, uint32_t(1)); }), Value(0.4), 0) ? 0.66 : 1.0))); t35551->put(NM(96), Value(1.0)); Value{t35551}; }), note2_18013, c2_17911, PX_17947, box10_17912, right_17946, WX_17969, f3_17932, dz_17924, PY_17948, world_17913, land_17929, tone3_18008, L3_17968, line8_18004, airy2_18006, time_17926, carX_17942, s2_17934, keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, st4_17914, v_17921, vel_17920, k_17931, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, pale2_18003, white2_17962, here3_17939, here__17966, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, across2_18079, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015); });
}
}
}
}
} else {
if (equal(name_19087, TX(304))) {
{
Value arid_19155 = get(element(RG_17925->v, get(here3_17939->v, NM(355), SITE(22805))), NM(458), SITE(22806)); Value fast_19156 = ({ const Value t35556 = ({ const Value t35555 = get(here3_17939->v, NM(448), SITE(22807)); !truthy(t35555) ? t35555 : Value(({ double t35554 = (num(v_17921->v) * 3.6); (t35554 > (num(get(here3_17939->v, NM(448), SITE(22808))) * 1.12)); })); }); !truthy(t35556) ? t35556 : Value((std::fabs((num(s2_17934->v) - num(X_19089))) < 130.0)); });
(void)({ Value t35559 = ({ Obj* t35557 = object(8); copyInto(t35557, ({ const Value t35558[] = {get(get(land_17929->v, NM(560), SITE(22809)), NM(811), SITE(22810))}; call(G.cop_649, undefined, t35558, uint32_t(1)); })); t35557->put(NM(64), X_19089); t35557->put(NM(96), Value(1.0)); t35557->put(NM(150), Value(0.0)); t35557->put(NM(11), Value(4.7)); t35557->put(NM(521), Value(0.0)); t35557->put(NM(552), fast_19156); t35557->put(NM(835), Value(1.0)); Value{t35557}; }); f2122(t35559, z_19085, get(world_17913, NM(344), SITE(22811)), undefined, note2_18013, c2_17911, rests_17915, f3_17932, dz_17924, world_17913, tone3_18008, L3_17968, airy2_18006, pale2_18003, time_17926, PX_17947, PY_17948, mo_17918, need3_17976, carX_17942, s2_17934, yh_17944, H0_17941, facing_17955, sunX_17953, w_17916, near13_18051, keep4_18019, big3_18012, turn5_17928, view10_17949, along3_18118, inTunnel_18025, box10_17912, right_17946, land_17929, st4_17914, v_17921, vel_17920, k_17931, bot_17945, X02_18043, X12_18044, line8_18004, white2_17962, here3_17939, here__17966, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, across2_18079, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, clearOf_18058, kit__18015); });
if (truthy(fast_19156)) {
{
Value X__19159 = add(x_19093, Value((0.3 * m3_19088))); Value g_19160 = ({ const Value t35560 = c2_17911->v; ({ const Value t35561[] = {X__19159, Value((num(y_19094) - (1.5 * m3_19088))), Value(0.0), X__19159, Value((num(y_19094) - (1.5 * m3_19088))), Value((5.0 * m3_19088))}; invoke(t35560, NM(244), SITE(22812), t35561, uint32_t(6)); }); });
(void)({ const Value t35562 = g_19160; ({ const Value t35563[] = {Value(0.0), ({ const Value t35564[] = {listed({Value(76.0), Value(141.0), Value(255.0)}), Value(0.4)}; call(G.css_1468, undefined, t35564, uint32_t(2)); })}; invoke(t35562, NM(234), SITE(22813), t35563, uint32_t(2)); }); });
(void)({ const Value t35565 = g_19160; ({ const Value t35566[] = {Value(1.0), ({ const Value t35567[] = {listed({Value(76.0), Value(141.0), Value(255.0)}), Value(0.0)}; call(G.css_1468, undefined, t35567, uint32_t(2)); })}; invoke(t35565, NM(234), SITE(22814), t35566, uint32_t(2)); }); });
(void)({ const Value t35568 = g_19160; set(c2_17911->v, NM(49), t35568, SITE(22815)); t35568; });
(void)({ const Value t35569 = c2_17911->v; ({ const Value t35570[] = {Value((num(x_19093) - (5.0 * m3_19088))), Value((num(y_19094) - (7.0 * m3_19088))), Value((11.0 * m3_19088)), Value((8.0 * m3_19088))}; invoke(t35569, NM(243), SITE(22816), t35570, uint32_t(4)); }); });
}
}
Value n3_19157 = (truthy(arid_19155) ? TX(1793) : TX(79)); Value b_19158 = ({ Value t35572 = element(G.SHAPES2_1574, n3_19157); element(t35572, double(i32((num(({ const Value t35571[] = {Value(3.0)}; call(r_19086, undefined, t35571, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t35573 = c2_17911->v; invoke(t35573, NM(141), SITE(22817), nullptr, uint32_t(0)); });
(void)({ const Value t35574[] = {c2_17911->v, b_19158, Value((num(x_19093) - (2.6 * m3_19088))), add(y_19094, Value(1.5)), Value((2.3 * m3_19088)), Value(1.1)}; call(G.poly_1583, undefined, t35574, uint32_t(6)); });
(void)({ const Value t35575[] = {c2_17911->v, b_19158, Value((num(x_19093) - (0.9 * m3_19088))), add(y_19094, Value(1.5)), Value((1.2 * m3_19088)), Value(1.2)}; call(G.poly_1583, undefined, t35575, uint32_t(6)); });
(void)({ Value t35580 = c2_17911->v; ({ const Value t35579 = ({ const Value t35576[] = {f2170(({ const Value t35577 = L3_17968->v; ({ const Value t35578[] = {element(LEAFS2_17993->v, n3_19157)}; invoke(t35577, NM(237), SITE(22818), t35578, uint32_t(1)); }); }), Value(0.5), snowy7_17997, white2_17962)}; call(G.css_1468, undefined, t35576, uint32_t(1)); }); set(t35580, NM(49), t35579, SITE(22819)); t35579; }); });
(void)({ const Value t35581 = c2_17911->v; invoke(t35581, NM(143), SITE(22820), nullptr, uint32_t(0)); });
(void)({ Value t35584 = c2_17911->v; ({ const Value t35583 = ({ const Value t35582[] = {line8_18004->v, Value(0.4)}; call(G.css_1468, undefined, t35582, uint32_t(2)); }); set(t35584, NM(140), t35583, SITE(22821)); t35583; }); });
(void)({ const double t35585 = 0.8; set(c2_17911->v, NM(144), Value(t35585), SITE(22822)); t35585; });
(void)({ const Value t35586 = c2_17911->v; invoke(t35586, NM(145), SITE(22823), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_19087, TX(1794))) {
{
double out__19161 = (1.0 - num(({ const Value t35587[] = {get(L3_17968->v, NM(328), SITE(22824)), ({ const Value t35588[] = {Value(12.0)}; call(r_19086, undefined, t35588, uint32_t(1)); }), Value(0.0), Value((-5.0)), Value(1.2)}; call(G.lampAt_1504, undefined, t35587, uint32_t(5)); })));
(void)({ const double t35589 = out__19161; set(c2_17911->v, NM(163), Value(t35589), SITE(22825)); t35589; });
if ((out__19161 > 0.0)) {
(void)({ Value t35596 = ({ Obj* t35590 = object(4); copyInto(t35590, f2042(get(q2_19084, NM(92), SITE(22826)), world_17913)); t35590->put(NM(10), ({ Value t35592 = listed({TX(62), TX(925), TX(610), ({ 0.0; undefined; })}); element(t35592, double(i32((num(({ const Value t35591[] = {Value(2.0)}; call(r_19086, undefined, t35591, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t35590->put(NM(125), Value((less(({ const Value t35593[] = {Value(5.0)}; call(r_19086, undefined, t35593, uint32_t(1)); }), Value(0.4), 0) ? 2.0 : 0.0))); t35590->put(NM(126), TX(915)); Value{t35590}; }); Value t35597 = (less(({ const Value t35594[] = {Value(3.0)}; call(r_19086, undefined, t35594, uint32_t(1)); }), Value(0.35), 0) ? TX(503) : null); f2046(q2_19084, Value(60.0), Value(1.3), t35596, t35597, (less(({ const Value t35595[] = {Value(4.0)}; call(r_19086, undefined, t35595, uint32_t(1)); }), Value(0.5), 0) ? f2042(add(get(q2_19084, NM(92), SITE(22827)), Value(3.0)), world_17913) : null), time_17926, folk3_18111, animal_18113, note2_18013, c2_17911, PX_17947, box10_17912, right_17946, WX_17969, f3_17932, dz_17924, PY_17948, world_17913, land_17929, tone3_18008, L3_17968, line8_18004, airy2_18006, carX_17942, s2_17934, keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, st4_17914, v_17921, vel_17920, k_17931, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, pale2_18003, white2_17962, here3_17939, here__17966, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, across2_18079, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, lives_18107, herd_18115, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015); });
}
}
} else {
{
(void)f2038(x_19093, y_19094, Value((equal(name_19087, TX(1796)) ? 2.0 : (equal(name_19087, TX(1795)) ? 2.3 : 0.8))), L3_17968, SOFT7_17971, c2_17911, m3_19088);
(void)f2039(name_19087, x_19093, y_19094, ({ const Value t35598 = element(made(SHAPE(391), {listed({Value(178.0), Value(154.0), Value(92.0)}), listed({Value(140.0), Value(92.0), Value(66.0)}), listed({Value(112.0), Value(88.0), Value(66.0)}), listed({Value(146.0), Value(84.0), Value(56.0)}), listed({Value(186.0), Value(176.0), Value(156.0)}), listed({Value(130.0), Value(100.0), Value(72.0)})}), name_19087); truthy(t35598) ? t35598 : listed({Value(120.0), Value(104.0), Value(84.0)}); }), undefined, c2_17911, m3_19088, ink_19091, fill_19092, tone3_18008, z_19085, L3_17968, ground4_18001, airy2_18006, st4_17914, here3_17939);
double out__19162 = (1.0 - num(({ const Value t35599[] = {get(L3_17968->v, NM(328), SITE(22828)), ({ const Value t35600[] = {Value(12.0)}; call(r_19086, undefined, t35600, uint32_t(1)); }), Value(0.0), Value((-4.0)), Value(1.2)}; call(G.lampAt_1504, undefined, t35599, uint32_t(5)); })));
if (((equal(name_19087, TX(1797)) && less(({ const Value t35601[] = {Value(1.0)}; call(r_19086, undefined, t35601, uint32_t(1)); }), Value(0.55), 0)) && (out__19162 > 0.0))) {
(void)({ const double t35602 = out__19162; set(c2_17911->v, NM(163), Value(t35602), SITE(22829)); t35602; });
(void)({ double t35604 = (num(X_19089) - 0.3); f2044(Value(t35604), z_19085, ({ Obj* t35603 = object(2); copyInto(t35603, f2042(get(q2_19084, NM(92), SITE(22830)), world_17913)); t35603->put(NM(95), TX(857)); Value{t35603}; }), note2_18013, c2_17911, PX_17947, box10_17912, right_17946, WX_17969, f3_17932, dz_17924, PY_17948, world_17913, land_17929, tone3_18008, L3_17968, line8_18004, airy2_18006, time_17926, carX_17942, s2_17934, keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, st4_17914, v_17921, vel_17920, k_17931, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, pale2_18003, white2_17962, here3_17939, here__17966, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, across2_18079, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015); });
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
(void)({ const Value t35605 = c2_17911->v; invoke(t35605, NM(61), SITE(22831), nullptr, uint32_t(0)); });
return undefined;
}
// headlamp 55396
Value f2135(Value x_19720, Value y_19721, Value m3_19722, Value dir_19723, Value a2_19724, Value reach6_19725, Value z_19726, Value X_19727, Value H6_19728, Value world_17913, Box* PY_17948, Box* yh_17944, Box* H0_17941, Box* f3_17932, Box* dz_17924, Box* c2_17911) { if (missing(H6_19728)) H6_19728 = get(world_17913, NM(344), SITE(23795)); 
double y12_19729 = f2155(({ const Value t37183[] = {add(X_19727, Value((num(dir_19723) * num(reach6_19725))))}; call(H6_19728, undefined, t37183, uint32_t(1)); }), z_19726, yh_17944, H0_17941, f3_17932, dz_17924);
(void)({ double t37186 = (num(y_19721) - (0.6 * num(m3_19722))); double t37187 = (num(reach6_19725) * num(m3_19722)); double t37188 = (1.15 * num(m3_19722)); double t37189 = ({ double t37185 = ({ double t37184 = (y12_19729 - (0.5 * num(m3_19722))); (t37184 - (num(y_19721) - (0.6 * num(m3_19722)))); }); std::atan2(t37185, (num(reach6_19725) * num(m3_19722))); }); f2136(x_19720, t37186, dir_19723, t37187, t37188, t37189, (num(a2_19724) * 1.25), undefined, c2_17911); });
return undefined;
}
Value w2135(const Call& c) { (void)c; const Value world_17913 = c.fn->held_()[0]; Box* PY_17948 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* yh_17944 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* H0_17941 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_17932 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_17924 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2135(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], world_17913, PY_17948, yh_17944, H0_17941, f3_17932, dz_17924, c2_17911)); }
// signAt 52486
Value f2199(Value X_20106, Value world_17913, Box* land_17929) { Globals& G = *now_; 
Value q2_20107 = ({ const Value t37992 = world_17913; ({ const Value t37993[] = {X_20106}; invoke(t37992, NM(98), SITE(24222), t37993, uint32_t(1)); }); });
return ({ Value t37998 = ({ const Value t37994[] = {q2_20107}; call(G.farOf_43, undefined, t37994, uint32_t(1)); }); add(t37998, ({ const Value t37995[] = {q2_20107, Value((-1.0)), ({ const Value t37996 = get(land_17929->v, NM(91), SITE(24223)); ({ const Value t37997[] = {X_20106, Value((-1.0))}; invoke(t37996, NM(485), SITE(24224), t37997, uint32_t(2)); }); })}; call(G.signOff_846, undefined, t37995, uint32_t(3)); })); });
}
// open11 52670
Value f2226(Value k2_20202, Box* land_17929, Box* n3_20175, Box* f3_17932, double i0_20178, Value R3_20181, Value lv_20199) { 
Value q2_20203 = ({ const Value t38090 = land_17929->v; ({ const Value t38091[] = {n3_20175->v, f3_17932->v, add(Value(i0_20178), k2_20202)}; invoke(t38090, NM(1364), SITE(24303), t38091, uint32_t(3)); }); });
return ({ const Value t38093 = element(get(R3_20181, NM(439), SITE(24304)), q2_20203); !truthy(t38093) ? t38093 : Value(({ Value t38092 = element(get(R3_20181, NM(167), SITE(24305)), q2_20203); less(t38092, add(lv_20199, Value(0.1)), 0); })); });
}
Value w2226(const Call& c) { (void)c; Box* land_17929 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_20175 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_17932 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double i0_20178 = num(c.fn->held_()[3]); const Value R3_20181 = c.fn->held_()[4]; const Value lv_20199 = c.fn->held_()[5]; return Value(f2226(c[0], land_17929, n3_20175, f3_17932, i0_20178, R3_20181, lv_20199)); }
// r 60873
Value f2398(double q2_21336, Value sd_21318, Box* g_21327, Value n3_21308) { Globals& G = *now_; 
return ({ const Value t40199[] = {sd_21318, Value((1800.0 + q2_21336)), g_21327->v, n3_21308}; call(G.hash_29, undefined, t40199, uint32_t(4)); });
}
// glitterFronts 65857
Value f2485(Value K_21905, Value cells3_21906) { 
Value L3_21907 = get(K_21905, NM(154), SITE(26425)); Value d_21908 = get(L3_21907, NM(189), SITE(26426));
(void)({ const Value t41389[] = {K_21905, TX(1907), Value(60.0), Value(26.0), Value(1910.0), Value(function(w2486, "", 7, {L3_21907, d_21908}, 2))}; call(cells3_21906, undefined, t41389, uint32_t(6)); });
return undefined;
}
Value w2485(const Call& c) { (void)c;  return Value(f2485(c[0], c[1])); }
// r 68903
Value f2589(Value n3_22667, double i_22654) { Globals& G = *now_; 
return ({ const Value t43093[] = {Value(i_22654), add(Value(8800.0), n3_22667)}; call(G.hash_29, undefined, t43093, uint32_t(2)); });
}
Value w2589(const Call& c) { (void)c; const double i_22654 = num(c.fn->held_()[0]); return Value(f2589(c[0], i_22654)); }
// bazaar 69410
Value f2607(Value K_22805, Value P14_22806, Value r_22807, Value mat5_22808, Value i_22809, Value W8_22810, Value X_22811, Value kind3_22812) { Globals& G = *now_; if (missing(kind3_22812)) kind3_22812 = TX(1965); 
const Value t43285 = K_22805; needObject(t43285); Value L3_22813 = get(t43285, NM(154), SITE(27641)); Value w_22814 = add(W8_22810, Value(0.03)); Value u_22815 = ({ const Value t43286[] = {Value(1.0)}; call(r_22807, undefined, t43286, uint32_t(1)); }); Value l_22816 = element(G.TRADE_2064, kind3_22812); Value q2_22817 = ({ Value t43288 = G.STRONG_1990; element(t43288, double(i32((num(({ const Value t43287[] = {Value(2.0)}; call(r_22807, undefined, t43287, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value q22_22818 = ({ Value t43292 = G.STRONG_1990; element(t43292, Jmod(({ double t43291 = (double(i32((num(({ const Value t43289[] = {Value(2.0)}; call(r_22807, undefined, t43289, uint32_t(1)); })) * 9.0)) | i32(0.0)) + 3.0); (t43291 + double(i32((num(({ const Value t43290[] = {Value(3.0)}; call(r_22807, undefined, t43290, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), 9.0)); }); Value pale2_22819 = listed({Value(230.0), Value(222.0), Value(202.0)}); bool big3_22820 = less(get(P14_22806, NM(200), SITE(27642)), Value(4.0), 1); Value name_22822 = element(l_22816, ({ double t43293 = double(i32((num(i_22809) * 3.0)) & i32(1048575.0)); Jmod(t43293, num(lengthOf(l_22816, SITE(27643)))); }));
(void)({ const Value t43294 = P14_22806; ({ const Value t43295[] = {Value(0.0), Value(0.0), w_22814, Value(0.16), ({ const Value t43296[] = {listed({Value(176.0), Value(160.0), Value(140.0)})}; call(mat5_22808, undefined, t43296, uint32_t(1)); })}; invoke(t43294, NM(212), SITE(27644), t43295, uint32_t(5)); }); });
if (less(u_22815, Value(0.4), 0)) {
{
double H6_22839 = (6.8 + (0.5 * num(({ const Value t43297[] = {Value(4.0)}; call(r_22807, undefined, t43297, uint32_t(1)); })))); double n3_22840 = 2.0;
(void)({ const Value t43298 = P14_22806; ({ const Value t43299[] = {Value(0.0), Value(0.1), w_22814, Value(H6_22839), ({ const Value t43300[] = {q2_22817}; call(mat5_22808, undefined, t43300, uint32_t(1)); })}; invoke(t43298, NM(212), SITE(27645), t43299, uint32_t(5)); }); });
(void)({ const Value t43301 = P14_22806; ({ const Value t43302[] = {Value(0.0), Value(0.1), w_22814, Value(0.9), ({ const Value t43303[] = {q22_22818}; call(mat5_22808, undefined, t43303, uint32_t(1)); }), Value(false)}; invoke(t43301, NM(212), SITE(27646), t43302, uint32_t(6)); }); });
{ double e_22841 = 0.0;
for (; (e_22841 < n3_22840); (e_22841 = (e_22841 + 1.0))) {
(void)({ double t43305 = ((num(w_22814) * (e_22841 + 0.16)) / n3_22840); double t43306 = ((num(w_22814) / n3_22840) * 0.7); f2610(t43305, t43306, 2.4, e_22841, P14_22806, K_22805, L3_22813, r_22807, big3_22820, mat5_22808, q22_22818, i_22809); });
} }
(void)({ const Value t43307 = P14_22806; ({ const Value t43308[] = {Value((-0.4)), Value(3.05), add(w_22814, Value(0.8)), Value(0.28), ({ const Value t43309[] = {listed({Value(202.0), Value(194.0), Value(178.0)})}; call(mat5_22808, undefined, t43309, uint32_t(1)); })}; invoke(t43307, NM(212), SITE(27647), t43308, uint32_t(5)); }); });
(void)({ const Value t43310 = P14_22806; ({ const Value t43311[] = {({ const Value t43312 = listed({Value(0.0), Value(0.33), Value(0.66), Value(1.0)}); ({ const Value t43313[] = {Value(function(w2613, "", 1, {w_22814}, 2))}; invoke(t43312, NM(41), SITE(27648), t43313, uint32_t(1)); }); }), ({ const Value t43314[] = {pale2_22819}; call(mat5_22808, undefined, t43314, uint32_t(1)); }), Value(Jmax(1.6, (0.18 * num(get(P14_22806, NM(200), SITE(27649))))))}; invoke(t43310, NM(213), SITE(27650), t43311, uint32_t(3)); }); });
(void)({ const Value t43315 = P14_22806; ({ const Value t43316[] = {Value(0.2), Value(3.42), Value((num(w_22814) - 0.4)), Value(0.92), ({ const Value t43317[] = {pale2_22819}; call(mat5_22808, undefined, t43317, uint32_t(1)); })}; invoke(t43315, NM(212), SITE(27651), t43316, uint32_t(5)); }); });
(void)({ double t43318 = (num(w_22814) / 2.0); f2609(name_22822, t43318, 3.62, 0.62, pale2_22819, (num(w_22814) * 0.9), P14_22806, K_22805, L3_22813); });
if (big3_22820) {
(void)({ const Value t43319 = P14_22806; ({ const Value t43320[] = {({ Arr* t43321 = array(2); t43321->push(listed({listed({Value((-0.3)), Value(4.5)}), listed({add(w_22814, Value(0.3)), Value(4.5)})})); spread(t43321, ({ const Value t43322 = global(NM(136), SITE(27652)); ({ const Value t43323[] = {made(SHAPE(10), {Value(16.0)}), Value(function(w2614, "", 2, {w_22814}, 2))}; invoke(t43322, NM(80), SITE(27653), t43323, uint32_t(2)); }); })); Value{t43321}; }), ({ const Value t43324 = K_22805; ({ const Value t43325[] = {({ const Value t43326 = L3_22813; ({ const Value t43327[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t43326, NM(237), SITE(27654), t43327, uint32_t(1)); }); }), Value(0.55)}; invoke(t43324, NM(198), SITE(27655), t43325, uint32_t(2)); }); }), Value(0.9)}; invoke(t43319, NM(213), SITE(27656), t43320, uint32_t(3)); }); });
}
{ double e_22845 = 0.0;
for (; (e_22845 < 3.0); (e_22845 = (e_22845 + 1.0))) {
{
double a2_22846 = (num(w_22814) * (0.1 + (0.3 * e_22845)));
(void)({ const Value t43329 = P14_22806; ({ const Value t43330[] = {Value(a2_22846), Value(4.75), Value(1.1), Value(1.25), ({ const Value t43331[] = {K_22805, ({ const Value t43332[] = {Value((12.0 + e_22845))}; call(r_22807, undefined, t43332, uint32_t(1)); })}; call(G.pane2_1730, undefined, t43331, uint32_t(2)); })}; invoke(t43329, NM(212), SITE(27657), t43330, uint32_t(5)); }); });
if (big3_22820) {
(void)({ const Value t43333 = P14_22806; ({ const Value t43334[] = {listed({listed({listed({Value((a2_22846 + 0.55)), Value(4.75)}), listed({Value((a2_22846 + 0.55)), Value(6.0)})})}), ({ const Value t43335[] = {pale2_22819}; call(mat5_22808, undefined, t43335, uint32_t(1)); }), Value(0.9)}; invoke(t43333, NM(213), SITE(27658), t43334, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t43336 = P14_22806; ({ const Value t43337[] = {listed({listed({Value((-0.2)), Value(H6_22839)}), listed({Value((-0.2)), Value((H6_22839 + 0.5))}), listed({Value((num(w_22814) * 0.3)), Value((H6_22839 + 0.5))}), listed({Value((num(w_22814) * 0.35)), Value((H6_22839 + 1.1))}), listed({Value((num(w_22814) * 0.65)), Value((H6_22839 + 1.1))}), listed({Value((num(w_22814) * 0.7)), Value((H6_22839 + 0.5))}), listed({add(w_22814, Value(0.2)), Value((H6_22839 + 0.5))}), listed({add(w_22814, Value(0.2)), Value(H6_22839)})}), ({ const Value t43338[] = {q22_22818}; call(mat5_22808, undefined, t43338, uint32_t(1)); })}; invoke(t43336, NM(211), SITE(27659), t43337, uint32_t(2)); }); });
if (big3_22820) {
(void)({ const Value t43339 = P14_22806; ({ const Value t43340[] = {glue({Value((1950.0 + double(i32((num(({ const Value t43341[] = {Value(6.0)}; call(r_22807, undefined, t43341, uint32_t(1)); })) * 60.0)) | i32(0.0))))}), Value((num(w_22814) / 2.0)), Value((H6_22839 + 0.4)), Value(0.5), ({ const Value t43342 = K_22805; ({ const Value t43343[] = {(f2608(q22_22818) ? G.WHITE11_2039 : listed({Value(60.0), Value(44.0), Value(44.0)})), Value(0.8)}; invoke(t43342, NM(198), SITE(27660), t43343, uint32_t(2)); }); })}; invoke(t43339, NM(60), SITE(27661), t43340, uint32_t(5)); }); });
}
}
} else {
if (less(u_22815, Value(0.72), 0)) {
{
double H6_22847 = 4.3;
(void)({ const Value t43344 = P14_22806; ({ const Value t43345[] = {Value(0.0), Value(0.1), w_22814, Value(H6_22847), ({ const Value t43346[] = {q2_22817}; call(mat5_22808, undefined, t43346, uint32_t(1)); })}; invoke(t43344, NM(212), SITE(27662), t43345, uint32_t(5)); }); });
{ double e_22848 = 0.0;
for (; (e_22848 < 2.0); (e_22848 = (e_22848 + 1.0))) {
{
(void)({ double t43348 = ((num(w_22814) * (e_22848 + 0.16)) / 2.0); double t43349 = ((num(w_22814) / 2.0) * 0.68); f2610(t43348, t43349, 2.2, e_22848, P14_22806, K_22805, L3_22813, r_22807, big3_22820, mat5_22808, q22_22818, i_22809); });
}
} }
(void)({ const Value t43350 = P14_22806; ({ const Value t43351[] = {listed({listed({Value((-0.5)), Value(2.7)}), listed({Value(0.0), Value(3.3)}), listed({w_22814, Value(3.3)}), listed({add(w_22814, Value(0.5)), Value(2.7)})}), ({ const Value t43352[] = {({ Value t43354 = listed({listed({Value(158.0), Value(156.0), Value(150.0)}), listed({Value(160.0), Value(92.0), Value(68.0)}), listed({Value(110.0), Value(126.0), Value(118.0)})}); element(t43354, double(i32((num(({ const Value t43353[] = {Value(5.0)}; call(r_22807, undefined, t43353, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_22808, undefined, t43352, uint32_t(1)); })}; invoke(t43350, NM(211), SITE(27663), t43351, uint32_t(2)); }); });
if (big3_22820) {
(void)({ const Value t43355 = P14_22806; ({ const Value t43356[] = {({ const Value t43357 = global(NM(136), SITE(27664)); ({ const Value t43358[] = {made(SHAPE(10), {Value(18.0)}), Value(function(w2615, "", 2, {w_22814}, 2))}; invoke(t43357, NM(80), SITE(27665), t43358, uint32_t(2)); }); }), ({ const Value t43359 = K_22805; ({ const Value t43360[] = {G.BLACK10_2040, Value(0.14)}; invoke(t43359, NM(198), SITE(27666), t43360, uint32_t(2)); }); }), Value(0.7)}; invoke(t43355, NM(213), SITE(27667), t43356, uint32_t(3)); }); });
}
(void)({ const Value t43361 = P14_22806; ({ const Value t43362[] = {({ const Value t43363 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t43364[] = {Value(function(w2616, "", 1, {w_22814}, 2))}; invoke(t43363, NM(41), SITE(27668), t43364, uint32_t(1)); }); }), ({ const Value t43365[] = {mat5_22808}; call(G.S_wood_2065, undefined, t43365, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(P14_22806, NM(200), SITE(27669))))))}; invoke(t43361, NM(213), SITE(27670), t43362, uint32_t(3)); }); });
(void)({ const Value t43366 = P14_22806; ({ const Value t43367[] = {Value((-0.1)), Value(3.3), add(w_22814, Value(0.2)), Value(1.4), ({ const Value t43368[] = {q22_22818}; call(mat5_22808, undefined, t43368, uint32_t(1)); })}; invoke(t43366, NM(212), SITE(27671), t43367, uint32_t(5)); }); });
(void)({ double t43369 = (num(w_22814) / 2.0); f2609(name_22822, t43369, 3.62, 0.8, q22_22818, (num(w_22814) * 0.92), P14_22806, K_22805, L3_22813); });
}
} else {
if (less(u_22815, Value(0.86), 0)) {
{
double H6_22852 = 3.4;
(void)({ const Value t43370 = P14_22806; ({ const Value t43371[] = {Value(0.0), Value(0.1), w_22814, Value(H6_22852), ({ const Value t43372[] = {listed({Value(172.0), Value(164.0), Value(152.0)})}; call(mat5_22808, undefined, t43372, uint32_t(1)); })}; invoke(t43370, NM(212), SITE(27672), t43371, uint32_t(5)); }); });
(void)({ double t43373 = (num(w_22814) * 0.1); f2610(t43373, (num(w_22814) * 0.34), 2.3, 0.0, P14_22806, K_22805, L3_22813, r_22807, big3_22820, mat5_22808, q22_22818, i_22809); });
(void)({ double t43374 = (num(w_22814) * 0.56); f2610(t43374, (num(w_22814) * 0.34), 2.3, 1.0, P14_22806, K_22805, L3_22813, r_22807, big3_22820, mat5_22808, q22_22818, i_22809); });
(void)({ const Value t43375 = P14_22806; ({ const Value t43376[] = {Value((-0.2)), Value(H6_22852), add(w_22814, Value(0.4)), Value(0.3), ({ const Value t43377[] = {listed({Value(184.0), Value(178.0), Value(166.0)})}; call(mat5_22808, undefined, t43377, uint32_t(1)); })}; invoke(t43375, NM(212), SITE(27673), t43376, uint32_t(5)); }); });
(void)({ const Value t43378 = P14_22806; ({ const Value t43379[] = {({ const Value t43380 = global(NM(136), SITE(27674)); ({ const Value t43381[] = {made(SHAPE(10), {Value(6.0)}), Value(function(w2617, "", 2, {w_22814, Value(H6_22852)}, 2))}; invoke(t43380, NM(80), SITE(27675), t43381, uint32_t(2)); }); }), ({ const Value t43382[] = {listed({Value(150.0), Value(132.0), Value(118.0)})}; call(mat5_22808, undefined, t43382, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P14_22806, NM(200), SITE(27676))))))}; invoke(t43378, NM(213), SITE(27677), t43379, uint32_t(3)); }); });
if (big3_22820) {
(void)({ const Value t43383 = P14_22806; ({ const Value t43384[] = {({ const Value t43385 = global(NM(136), SITE(27678)); ({ const Value t43386[] = {made(SHAPE(10), {Value(12.0)}), Value(function(w2618, "", 2, {w_22814, Value(H6_22852)}, 2))}; invoke(t43385, NM(80), SITE(27679), t43386, uint32_t(2)); }); }), ({ const Value t43387 = K_22805; ({ const Value t43388[] = {({ const Value t43389 = L3_22813; ({ const Value t43390[] = {listed({Value(132.0), Value(84.0), Value(66.0)})}; invoke(t43389, NM(237), SITE(27680), t43390, uint32_t(1)); }); }), Value(0.7)}; invoke(t43387, NM(198), SITE(27681), t43388, uint32_t(2)); }); }), Value(0.8)}; invoke(t43383, NM(213), SITE(27682), t43384, uint32_t(3)); }); });
}
{ double e_22857 = 0.0;
for (; (e_22857 < 3.0); (e_22857 = (e_22857 + 1.0))) {
(void)({ const Value t43392 = P14_22806; ({ const Value t43393[] = {Value(({ double t43394 = (num(w_22814) * 0.08); (t43394 + (e_22857 * 1.3)); })), Value((H6_22852 + 0.3)), Value(1.2), Value((0.3 + (0.3 * e_22857))), ({ const Value t43395[] = {listed({Value(186.0), Value(128.0), Value(98.0)})}; call(mat5_22808, undefined, t43395, uint32_t(1)); })}; invoke(t43392, NM(212), SITE(27683), t43393, uint32_t(5)); }); });
} }
(void)({ const Value t43396 = P14_22806; ({ const Value t43397[] = {Value((num(w_22814) * 0.2)), Value(2.7), Value((num(w_22814) * 0.6)), Value(0.6), ({ const Value t43398[] = {pale2_22819}; call(mat5_22808, undefined, t43398, uint32_t(1)); })}; invoke(t43396, NM(212), SITE(27684), t43397, uint32_t(5)); }); });
(void)({ double t43399 = (num(w_22814) / 2.0); f2609(name_22822, t43399, 2.84, 0.42, pale2_22819, (num(w_22814) * 0.56), P14_22806, K_22805, L3_22813); });
}
} else {
{
(void)({ Value t43404 = (less(({ const Value t43400[] = {Value(7.0)}; call(r_22807, undefined, t43400, uint32_t(1)); }), Value(0.5), 0) ? TX(1964) : TX(1963)); Value t43405 = add(X_22811, Value((num(w_22814) / 2.0))); double t43406 = (7.0 + (2.4 * num(({ const Value t43401[] = {Value(8.0)}; call(r_22807, undefined, t43401, uint32_t(1)); })))); Value t43407 = ({ 0.0; undefined; }); f2531(K_22805, t43404, t43405, Value(60.4), Value(t43406), i_22809, mat5_22808, t43407, ({ const Value t43402 = P14_22806; ({ const Value t43403[] = {Value(0.0)}; invoke(t43402, NM(207), SITE(27685), t43403, uint32_t(1)); }); })); });
(void)({ const Value t43408[] = {K_22805, ({ const Value t43409[] = {K_22805, i_22809, Value((-2.0))}; call(G.day10_1982, undefined, t43409, uint32_t(3)); }), Value(function(w2619, "", 0, {K_22805, X_22811, i_22809}, 2))}; call(G.show_1984, undefined, t43408, uint32_t(3)); });
}
}
}
}
return undefined;
}
Value w2607(const Call& c) { (void)c;  return Value(f2607(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// function 70349
Value w2683(const Call& c) { (void)c;     Value q2_23335 = c[0]; 
return Value((truthy(get(q2_23335, NM(1050), SITE(28302))) ? 1.0 : 0.0));
}
// function 70375
Value w2687(const Call& c) { (void)c;     Value q2_23365 = c[0]; 
return ({ const Value t44534 = get(q2_23365, NM(1538), SITE(28384)); truthy(t44534) ? t44534 : Value(0.0); });
}
// X 74356
Value w2797(const Call& c) { (void)c;   const Value P14_24440 = c.fn->held_()[0]; const Value w_24446 = c.fn->held_()[1];  Value a2_24450 = c[0]; 
return ({ const Value t46878 = P14_24440; ({ const Value t46879[] = {add(a2_24450, Value((num(w_24446) / 2.0)))}; invoke(t46878, NM(90), SITE(29609), t46879, uint32_t(1)); }); });
}
// function 86221
Value w3031(const Call& c) { (void)c;   const Value K_26255 = c.fn->held_()[0]; const Value Q_26256 = c.fn->held_()[1]; Box* e_26366 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value busy3_26262 = c.fn->held_()[3];   
return ({ double t51167 = (40.0 + (num(e_26366->v) * 0.7)); double t51168 = (3.0 + (num(e_26366->v) * 0.35)); double t51169 = (0.7 * num(busy3_26262)); Value t51170 = add(Value(10.0), e_26366->v); f2994(K_26255, Q_26256, t51167, t51168, 34.0, t51169, num(t51170), made(SHAPE(471), {Value(true), Value(0.4), Value(0.0), Value(function(w3032, "look", 1, {}, 2))})); });
}
// r 86230
Value f3036(double n4_26386, Value Q_26372, Value key7_26377, Box* i_26381) { Globals& G = *now_; 
return ({ const Value t51198[] = {add(get(Q_26372, NM(86), SITE(32224)), key7_26377), Value((7380.0 + n4_26386)), i_26381->v}; call(G.hash_29, undefined, t51198, uint32_t(3)); });
}
// t 86337
Value f3058(Value q2_26454, Value K_26445, Value U2_26447) { 
return ({ const Value t51404 = K_26445; ({ const Value t51405[] = {({ const Value t51406 = U2_26447; ({ const Value t51407[] = {q2_26454}; invoke(t51406, NM(614), SITE(32337), t51407, uint32_t(1)); }); })}; invoke(t51404, NM(198), SITE(32338), t51405, uint32_t(1)); }); });
}
// at14 87006
Value f3116(Value X_26916, double z_26917, Value c2_26906, Value PX_26907, Value PY_26908, Value world_26909) { 
return ({ const Value t52692 = c2_26906; ({ const Value t52693[] = {({ const Value t52694[] = {X_26916, Value(z_26917)}; call(PX_26907, undefined, t52694, uint32_t(2)); }), ({ const Value t52695[] = {add(({ const Value t52696 = world_26909; ({ const Value t52697[] = {X_26916}; invoke(t52696, NM(344), SITE(33099), t52697, uint32_t(1)); }); }), Value(((z_26917 > 28.0) ? 0.06 : 0.0))), Value(z_26917)}; call(PY_26908, undefined, t52695, uint32_t(2)); })}; invoke(t52692, NM(147), SITE(33100), t52693, uint32_t(2)); }); });
}
// function 87297
Value w3160(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t53060[] = {Value(0.014)}; call(G.space_2627, undefined, t53060, uint32_t(1)); });
}
// function 89613
Value w3264(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28042 = c.fn->held_()[0]; const Value o_28043 = c.fn->held_()[1];  Value c2_28052 = c[0]; Value dim11_28053 = c[1]; 
Value lw_28054 = get(c2_28052, NM(144), SITE(34561));
for (Walk t55003(listed({Value((-1.14)), Value(1.14)})); t55003.next();) { Value x_28055 = t55003.now();
{
(void)({ const Value t55004 = c2_28052; invoke(t55004, NM(141), SITE(34562), nullptr, uint32_t(0)); });
(void)({ const Value t55005 = c2_28052; ({ const Value t55006[] = {x_28055, Value(0.41), Value(0.36), Value(0.0), Value(G.TAU51_2725)}; invoke(t55005, NM(158), SITE(34563), t55006, uint32_t(5)); }); });
(void)({ const Value t55009 = ({ const Value t55007 = K_28042; ({ const Value t55008[] = {listed({Value(20.0), Value(22.0), Value(26.0)}), Value(0.28)}; invoke(t55007, NM(198), SITE(34564), t55008, uint32_t(2)); }); }); set(c2_28052, NM(49), t55009, SITE(34565)); t55009; });
(void)({ const Value t55010 = c2_28052; invoke(t55010, NM(143), SITE(34566), nullptr, uint32_t(0)); });
(void)({ const Value t55012 = ({ const Value t55011[] = {listed({Value(120.0), Value(122.0), Value(122.0)})}; call(dim11_28053, undefined, t55011, uint32_t(1)); }); set(c2_28052, NM(140), t55012, SITE(34567)); t55012; });
(void)({ const double t55013 = 0.09; set(c2_28052, NM(144), Value(t55013), SITE(34568)); t55013; });
(void)({ const Value t55014 = c2_28052; invoke(t55014, NM(145), SITE(34569), nullptr, uint32_t(0)); });
(void)({ const double t55015 = Jmax(0.025, num(lw_28054)); set(c2_28052, NM(144), Value(t55015), SITE(34570)); t55015; });
(void)({ const Value t55016 = c2_28052; invoke(t55016, NM(141), SITE(34571), nullptr, uint32_t(0)); });
{ double e_28056 = 0.0;
for (; (e_28056 < 8.0); (e_28056 = (e_28056 + 1.0))) {
{
double a2_28057 = ({ double t55020 = ({ double t55018 = (e_28056 / 8.0); (t55018 * G.TAU51_2725); }); (t55020 - (num(({ const Value t55019 = get(o_28043, NM(521), SITE(34572)); truthy(t55019) ? t55019 : Value(0.0); })) / 0.41)); });
(void)({ const Value t55021 = c2_28052; ({ const Value t55022[] = {add(x_28055, Value((0.1 * std::cos(a2_28057)))), Value((0.41 + (0.1 * std::sin(a2_28057))))}; invoke(t55021, NM(148), SITE(34573), t55022, uint32_t(2)); }); });
(void)({ const Value t55023 = c2_28052; ({ const Value t55024[] = {add(x_28055, Value((0.33 * std::cos(a2_28057)))), Value((0.41 + (0.33 * std::sin(a2_28057))))}; invoke(t55023, NM(147), SITE(34574), t55024, uint32_t(2)); }); });
}
} }
(void)({ const Value t55025 = c2_28052; invoke(t55025, NM(145), SITE(34575), nullptr, uint32_t(0)); });
(void)({ const Value t55026 = c2_28052; invoke(t55026, NM(141), SITE(34576), nullptr, uint32_t(0)); });
(void)({ const Value t55027 = c2_28052; ({ const Value t55028[] = {x_28055, Value(0.41), Value(0.12), Value(0.0), Value(G.TAU51_2725)}; invoke(t55027, NM(158), SITE(34577), t55028, uint32_t(5)); }); });
(void)({ const Value t55030 = ({ const Value t55029[] = {listed({Value(168.0), Value(166.0), Value(158.0)})}; call(dim11_28053, undefined, t55029, uint32_t(1)); }); set(c2_28052, NM(49), t55030, SITE(34578)); t55030; });
(void)({ const Value t55031 = c2_28052; invoke(t55031, NM(143), SITE(34579), nullptr, uint32_t(0)); });
}
}
(void)({ const double t55032 = (num(lw_28054) * 0.9); set(c2_28052, NM(144), Value(t55032), SITE(34580)); t55032; });
(void)({ const Value t55035 = ({ const Value t55033 = K_28042; ({ const Value t55034[] = {get(K_28042, NM(204), SITE(34581)), Value(0.85)}; invoke(t55033, NM(198), SITE(34582), t55034, uint32_t(2)); }); }); set(c2_28052, NM(140), t55035, SITE(34583)); t55035; });
(void)({ const Value t55037 = ({ const Value t55036[] = {G.GOLD3_2735}; call(dim11_28053, undefined, t55036, uint32_t(1)); }); set(c2_28052, NM(49), t55037, SITE(34584)); t55037; });
(void)({ const Value t55038 = c2_28052; invoke(t55038, NM(141), SITE(34585), nullptr, uint32_t(0)); });
(void)({ const Value t55039 = c2_28052; ({ const Value t55040[] = {Value((-1.52)), Value(2.62)}; invoke(t55039, NM(148), SITE(34586), t55040, uint32_t(2)); }); });
(void)({ const Value t55041 = c2_28052; ({ const Value t55042[] = {Value((-1.0)), Value(2.2), Value((-0.48)), Value(2.62)}; invoke(t55041, NM(329), SITE(34587), t55042, uint32_t(4)); }); });
(void)({ const Value t55043 = c2_28052; invoke(t55043, NM(146), SITE(34588), nullptr, uint32_t(0)); });
(void)({ const Value t55044 = c2_28052; invoke(t55044, NM(143), SITE(34589), nullptr, uint32_t(0)); });
(void)({ const Value t55045 = c2_28052; invoke(t55045, NM(145), SITE(34590), nullptr, uint32_t(0)); });
(void)({ const Value t55046 = c2_28052; invoke(t55046, NM(141), SITE(34591), nullptr, uint32_t(0)); });
(void)({ const Value t55047 = c2_28052; ({ const Value t55048[] = {Value(1.04), Value(2.02), Value(0.4), Value(0.24)}; invoke(t55047, NM(235), SITE(34592), t55048, uint32_t(4)); }); });
(void)({ const Value t55050 = ({ const Value t55049[] = {listed({Value(190.0), Value(192.0), Value(192.0)})}; call(dim11_28053, undefined, t55049, uint32_t(1)); }); set(c2_28052, NM(49), t55050, SITE(34593)); t55050; });
(void)({ const Value t55051 = c2_28052; invoke(t55051, NM(143), SITE(34594), nullptr, uint32_t(0)); });
(void)({ const Value t55052 = c2_28052; invoke(t55052, NM(145), SITE(34595), nullptr, uint32_t(0)); });
return undefined;
}
// function 93225
Value w3497(const Call& c) { (void)c;     Value y_29739 = c[0]; 
return listed({listed({Value((-3.6)), Value((num(y_29739) * 0.5))}), listed({Value((-0.2)), Value(((num(y_29739) * 0.5) + 0.2))})});
}
// function 101086
Value w3727(const Call& c) { (void)c;   const Value q2_31472 = c.fn->held_()[0]; const Value L3_31470 = c.fn->held_()[1]; const Value out9_31469 = c.fn->held_()[2];  Value i_31503 = c[0]; Value X_31504 = c[1]; Value h4_31505 = c[2]; 
if (({ Value t62518 = ({ const Value t62517[] = {Value(0.0)}; call(h4_31505, undefined, t62517, uint32_t(1)); }); less(t62518, Value((equal(q2_31472, TX(16)) ? 0.75 : 0.2)), 0); })) {
{
Value o_31506 = ({ Value t62520 = add(L3_31470, Value(1.0)); add(t62520, Value((7.0 * num(({ const Value t62519[] = {Value(1.0)}; call(h4_31505, undefined, t62519, uint32_t(1)); }))))); }); Value l_31507 = Value(array());
{ double k_31508 = 0.0;
for (; (k_31508 < 4.0); (k_31508 = (k_31508 + 1.0))) {
(void)({ const Value t62522 = l_31507; ({ const Value t62523[] = {listed({add(X_31504, Value(({ double t62525 = k_31508; (t62525 * (1.0 + (2.0 * num(({ const Value t62524[] = {Value(2.0)}; call(h4_31505, undefined, t62524, uint32_t(1)); }))))); }))), add(o_31506, Value(((num(({ const Value t62526[] = {Value(3.0), Value(k_31508)}; call(h4_31505, undefined, t62526, uint32_t(2)); })) - 0.5) * 1.6)))})}; invoke(t62522, NM(5), SITE(38355), t62523, uint32_t(1)); }); });
} }
(void)({ const Value t62527 = out9_31469; ({ const Value t62528[] = {made(SHAPE(580), {l_31507, Value(0.06), listed({Value(0.56), Value(0.56), Value(0.57)})})}; invoke(t62527, NM(5), SITE(38356), t62528, uint32_t(1)); }); });
}
}
if (({ Value t62530 = ({ const Value t62529[] = {Value(4.0)}; call(h4_31505, undefined, t62529, uint32_t(1)); }); less(t62530, Value((equal(q2_31472, TX(16)) ? 0.22 : 0.3)), 0); })) {
{
Value o_31509 = ({ Value t62532 = add(L3_31470, Value(0.4)); add(t62532, Value((6.4 * num(({ const Value t62531[] = {Value(5.0)}; call(h4_31505, undefined, t62531, uint32_t(1)); }))))); }); double v_31510 = (less(({ const Value t62533[] = {Value(6.0)}; call(h4_31505, undefined, t62533, uint32_t(1)); }), Value(0.6), 0) ? 0.76 : 1.14);
double w_31511 = (1.2 + (1.8 * num(({ const Value t62534[] = {Value(7.0)}; call(h4_31505, undefined, t62534, uint32_t(1)); })))); double k_31512 = (2.0 + (5.0 * num(({ const Value t62535[] = {Value(8.0)}; call(h4_31505, undefined, t62535, uint32_t(1)); }))));
(void)({ const Value t62536 = out9_31469; ({ const Value t62537[] = {made(SHAPE(579), {listed({listed({X_31504, o_31509}), listed({add(X_31504, Value(k_31512)), o_31509}), listed({add(X_31504, Value(k_31512)), add(o_31509, Value(w_31511))}), listed({X_31504, add(o_31509, Value(w_31511))})}), listed({Value(v_31510), Value(v_31510), Value(v_31510)})})}; invoke(t62536, NM(5), SITE(38357), t62537, uint32_t(1)); }); });
}
}
return undefined;
}
// marks 101353
Value w3765(const Call& c) { (void)c;      
return Value(array());
}
// body 104244
Value w3950(const Call& c) { (void)c;   const Value lots_32828 = c.fn->held_()[0]; const Value out9_32796 = c.fn->held_()[1]; const Value ex_32825 = c.fn->held_()[2]; const Value eb_32826 = c.fn->held_()[3]; const Value H6_32804 = c.fn->held_()[4]; const Value swim2_32799 = c.fn->held_()[5]; const Value i_32795 = c.fn->held_()[6]; const double lat2_32817 = num(c.fn->held_()[7]); const Value sc_32794 = c.fn->held_()[8]; const Value sg_32802 = c.fn->held_()[9]; const double cs2_32811 = num(c.fn->held_()[10]); const double sn_32812 = num(c.fn->held_()[11]); const Value X_32819 = c.fn->held_()[12]; const Value Z6_32820 = c.fn->held_()[13];  Value s2_32868 = c[0]; 
Value e_32869 = ({ const Value t64876 = ({ const Value t64874 = lots_32828; ({ const Value t64875[] = {get(s2_32868, NM(1699), SITE(40145))}; invoke(t64874, NM(159), SITE(40146), t64875, uint32_t(1)); }); }); truthy(t64876) ? t64876 : listed({Value(0.0), Value(0.0), f3947(Value(0.0), Value(0.0), swim2_32799, i_32795, lat2_32817, sc_32794, out9_32796, sg_32802, cs2_32811, sn_32812)}); }); double y02_32870 = ({ Value t64877 = element(e_32869, 2.0); (num(t64877) - num(get(out9_32796, NM(33), SITE(40147)))); });
return made(SHAPE(596), {Value(function(w3951, "at", 3, {Value(y02_32870), X_32819, ex_32825, eb_32826, Z6_32820}, 2)), ex_32825, eb_32826, get(H6_32804, NM(315), SITE(40148)), Value((truthy(({ const bool t64882 = !equal(swim2_32799, ({ 0.0; undefined; })); t64882 ? Value(t64882) : get(H6_32804, NM(470), SITE(40153)); })) ? 0.0 : (truthy(({ const Value t64881 = ({ const Value t64880 = get(s2_32868, NM(1272), SITE(40150)); truthy(t64880) ? t64880 : Value(equal(get(s2_32868, NM(1686), SITE(40151)), TX(2399))); }); truthy(t64881) ? t64881 : Value(equal(get(s2_32868, NM(1686), SITE(40152)), TX(2096))); })) ? 0.0 : ({ double t64879 = (({ Value t64878 = element(e_32869, 2.0); (num(t64878) - num(element(e_32869, 0.0))); }) + 0.35); (t64879 + Jmax(0.0, num(get(s2_32868, NM(611), SITE(40149))))); }))))});
}
// q2 105942
Value f4097(Value v_33798, Value K_33795, Value L3_33796) { 
return ({ const Value t66688 = K_33795; ({ const Value t66689[] = {({ const Value t66690 = K_33795; ({ const Value t66691[] = {({ const Value t66692 = L3_33796; ({ const Value t66693[] = {v_33798}; invoke(t66692, NM(237), SITE(41322), t66693, uint32_t(1)); }); }), get(L3_33796, NM(63), SITE(41323)), Value((0.5 * (1.0 - num(get(L3_33796, NM(231), SITE(41324))))))}; invoke(t66690, NM(199), SITE(41325), t66691, uint32_t(3)); }); })}; invoke(t66688, NM(198), SITE(41326), t66689, uint32_t(1)); }); });
}
// function 106323
Value w4148(const Call& c) { Globals& G = *now_; (void)c;   const double M7_34113 = num(c.fn->held_()[0]); const Value k_34120 = c.fn->held_()[1]; const Value seed2_34112 = c.fn->held_()[2]; const double X_34107 = num(c.fn->held_()[3]); const double wide4_34110 = num(c.fn->held_()[4]); const double z_34108 = num(c.fn->held_()[5]); const double deep4_34114 = num(c.fn->held_()[6]); const Value side7_34109 = c.fn->held_()[7]; const Value c0_34116 = c.fn->held_()[8]; const Value u_34119 = c.fn->held_()[9]; const double H6_34111 = num(c.fn->held_()[10]); const Value e_34121 = c.fn->held_()[11]; const Value sc_34090 = c.fn->held_()[12]; const Value out9_34094 = c.fn->held_()[13];  Value __34122 = c[0]; Value i_34123 = c[1]; 
double g_34124 = ((num(i_34123) / M7_34113) * 6.2832); double b_34125 = (num(k_34120) * (0.86 + (0.28 * num(({ const Value t67173[] = {seed2_34112, Value(5.0), i_34123}; call(G.hash_29, undefined, t67173, uint32_t(3)); }))))); Value s2_34126 = f4154((X_34107 + ((wide4_34110 * b_34125) * std::cos(g_34124))), Value((z_34108 + ((deep4_34114 * b_34125) * std::sin(g_34124)))), side7_34109, sc_34090, out9_34094);
return ({ const Value t67174 = s2_34126; ({ const Value t67175[] = {({ Value t67179 = ({ const Value t67176[] = {Value((num(get(s2_34126, NM(167), SITE(41651))) - 0.4)), get(c0_34116, NM(167), SITE(41652)), u_34119}; call(G.mix_26, undefined, t67176, uint32_t(3)); }); add(t67179, Value(({ double t67178 = (H6_34111 * num(u_34119)); (t67178 * (truthy(e_34121) ? (0.86 + (0.28 * num(({ const Value t67177[] = {seed2_34112, e_34121, i_34123}; call(G.hash_29, undefined, t67177, uint32_t(3)); })))) : 1.0)); }))); })}; invoke(t67174, NM(599), SITE(41653), t67175, uint32_t(1)); }); });
}
// function 108392
Value w4179(const Call& c) { (void)c;     Value q2_34282 = c[0]; 
return Value(less(q2_34282, Value(0.0), 3));
}
// function 108627
Value w4232(const Call& c) { Globals& G = *now_; (void)c;   const double k_34556 = num(c.fn->held_()[0]); const double kS_34553 = num(c.fn->held_()[1]); const double S37_34552 = num(c.fn->held_()[2]);  Value __34566 = c[0]; Value x_34567 = c[1]; 
return ({ const Value t67651[] = {Value(std::floor(((3.0 + ((num(x_34567) - 3.5) / k_34556)) * kS_34553))), Value(0.0), Value((S37_34552 - 1.0))}; call(G.clamp_25, undefined, t67651, uint32_t(3)); });
}
// f3 108979
Value w4297(const Call& c) { (void)c;   const double tw_34629 = num(c.fn->held_()[0]); const double kE_34631 = num(c.fn->held_()[1]); const double S37_34619 = num(c.fn->held_()[2]); const double sideY_34628 = num(c.fn->held_()[3]); const double th_34630 = num(c.fn->held_()[4]); const double TT_34621 = num(c.fn->held_()[5]);  Value p_34944 = c[0]; 
return ({ Value t68619 = element(p_34944, 0.0); f4274(t68619, element(p_34944, 1.0), Value(0.0), tw_34629, kE_34631, S37_34619, sideY_34628, th_34630, TT_34621); });
}
// at14 114380
Value f4455(double i_35740, Value shut3_35734, Value p_35733, Value n3_35735) { 
return (truthy(shut3_35734) ? element(p_35733, Jmod(num(add(Value(i_35740), n3_35735)), num(n3_35735))) : element(p_35733, i_35740));
}
// outline2 130955
Value f4498(Value form_35962, Value w_35963, Value h4_35964, Value turn5_35965) { Globals& G = *now_; 
Value f3_35966 = element(G.FORM3_3953, form_35962); Value q2_35967 = Value(array()); double cs2_35968 = std::cos(num(turn5_35965)); double sn_35969 = std::sin(num(turn5_35965));
{ double i_35970 = 0.0;
for (; (i_35970 < 56.0); (i_35970 = (i_35970 + 1.0))) {
{
double a2_35971 = (((i_35970 / 56.0) * 2.0) * M_PI); double x_35972 = std::cos(a2_35971); double y_35973 = std::sin(a2_35971); Value n3_35974 = element(f3_35966, ((y_35973 >= 0.0) ? ((x_35972 >= 0.0) ? 0.0 : 1.0) : ((x_35972 < 0.0) ? 2.0 : 3.0))); double r_35975 = Jpow((Jpow(std::fabs(x_35972), num(n3_35974)) + Jpow(std::fabs(y_35973), num(n3_35974))), ((-1.0) / num(n3_35974))); double X_35976 = (((x_35972 * r_35975) * num(w_35963)) / 2.0); double Y_35977 = ((({ double t70335 = ((y_35973 * r_35975) * ({ double t70334 = (1.0 - num(element(f3_35966, 4.0))); (t70334 + ((num(element(f3_35966, 4.0)) * x_35972) * r_35975)); })); (t70335 + ((num(element(f3_35966, 5.0)) * x_35972) * r_35975)); }) * num(h4_35964)) / 2.0);
(void)({ const Value t70336 = q2_35967; ({ const Value t70337[] = {listed({Value(((X_35976 * cs2_35968) - (Y_35977 * sn_35969))), Value(((X_35976 * sn_35969) + (Y_35977 * cs2_35968)))})}; invoke(t70336, NM(5), SITE(43215), t70337, uint32_t(1)); }); });
}
} }
return q2_35967;
}
// edge5 132945
Value f4518(double e_36092, Value L3_36082, Value P14_36031) { 
return ({ const Value t70580 = L3_36082; ({ const Value t70581[] = {Value(function(w4519, "", 1, {P14_36031, Value(e_36092)}, 2))}; invoke(t70580, NM(41), SITE(43364), t70581, uint32_t(1)); }); });
}
// sheet7 136437
Value w4534(const Call& c) { Globals& G = *now_; (void)c;     Value x_36301 = c[0]; Value w_36302 = c[1]; const Value t70991 = c[2]; needObject(t70991); Value k_36303 = get(t70991, NM(117), SITE(43602)); Value cx_36304 = get(t70991, NM(1040), SITE(43603)); Value cy_36305 = get(t70991, NM(1039), SITE(43604)); Value mid6_36306 = get(t70991, NM(528), SITE(43605)); Value light4_36307 = get(t70991, NM(241), SITE(43606)); 
Value f3_36308 = get(get(w_36302, NM(584), SITE(43607)), NM(1797), SITE(43608));
if (less(f3_36308, Value(0.08), 0)) {
return undefined;
}
Value s2_36309 = get(w_36302, NM(86), SITE(43609)); double up6_36310 = (num(f3_36308) * 24.0); double y02_36311 = (-19.0); double N8_36312 = 7.0; double half5_36313 = 62.0; Value top2_36314 = Value(array()); Value c2_36315 = get(w_36302, NM(237), SITE(43610)); Value P14_36316 = Value(function(w4535, "P14", 2, {cx_36304, k_36303, cy_36305}, 2));
{ double i_36323 = 0.0;
for (; (i_36323 <= N8_36312); (i_36323 = (i_36323 + 1.0))) {
{
double u_36324 = (((i_36323 / N8_36312) * 2.0) - 1.0);
(void)({ const Value t70993 = top2_36314; ({ const Value t70994[] = {listed({add(mid6_36306, Value(((u_36324 * half5_36313) * (1.0 - (0.1 * num(f3_36308)))))), Value(({ double t70997 = (y02_36311 + ((up6_36310 * (1.0 - ((0.55 * u_36324) * u_36324))) * (0.82 + (0.3 * num(({ const Value t70995[] = {Value(({ double t70996 = i_36323; (t70996 + (num(element(s2_36309, 5.0)) * 50.0)); }))}; call(G.rand_4108, undefined, t70995, uint32_t(1)); })))))); (t70997 + (((num(element(s2_36309, 0.0)) * u_36324) * 5.0) * num(f3_36308))); }))})}; invoke(t70993, NM(5), SITE(43611), t70994, uint32_t(1)); }); });
}
} }
Value fold2_36318 = ({ const Value t70998 = top2_36314; ({ const Value t70999[] = {Value(function(w4538, "", 2, {mid6_36306, s2_36309, Value(y02_36311)}, 2))}; invoke(t70998, NM(41), SITE(43612), t70999, uint32_t(1)); }); });
(void)({ const Value t71000 = TX(72); set(x_36301, NM(138), t71000, SITE(43613)); t71000; });
{ double i_36328 = 0.0;
for (; (i_36328 < N8_36312); (i_36328 = (i_36328 + 1.0))) {
{
Value n3_36330 = ({ const Value t71002[] = {Value(({ double t71003 = (i_36328 * 7.0); (t71003 + (num(element(s2_36309, 5.0)) * 20.0)); }))}; call(G.rand_4108, undefined, t71002, uint32_t(1)); });
(void)({ Value t71004 = listed({element(top2_36314, i_36328), element(top2_36314, (i_36328 + 1.0)), element(fold2_36318, (i_36328 + 1.0)), element(fold2_36318, i_36328)}); f4539(t71004, (0.62 + (0.34 * num(n3_36330))), x_36301, P14_36316, light4_36307, c2_36315); });
(void)({ Value t71006 = listed({element(fold2_36318, i_36328), element(fold2_36318, (i_36328 + 1.0)), listed({element(element(top2_36314, (i_36328 + 1.0)), 0.0), Value((-40.0))}), listed({element(element(top2_36314, i_36328), 0.0), Value((-40.0))})}); f4539(t71006, (0.34 + (0.22 * num(({ const Value t71005[] = {Value(((i_36328 * 11.0) + 3.0))}; call(G.rand_4108, undefined, t71005, uint32_t(1)); })))), x_36301, P14_36316, light4_36307, c2_36315); });
}
} }
(void)({ const Value t71007 = TX(2601); set(x_36301, NM(140), t71007, SITE(43614)); t71007; });
(void)({ const double t71008 = Jmax(1.0, (0.28 * num(k_36303))); set(x_36301, NM(144), Value(t71008), SITE(43615)); t71008; });
(void)({ const Value t71009 = x_36301; invoke(t71009, NM(141), SITE(43616), nullptr, uint32_t(0)); });
(void)({ const Value t71010 = top2_36314; ({ const Value t71011[] = {Value(function(w4541, "", 2, {x_36301, P14_36316}, 2))}; invoke(t71010, NM(12), SITE(43617), t71011, uint32_t(1)); }); });
(void)({ const Value t71012 = x_36301; invoke(t71012, NM(145), SITE(43618), nullptr, uint32_t(0)); });
(void)({ const double t71013 = Jmax(0.8, (0.18 * num(k_36303))); set(x_36301, NM(144), Value(t71013), SITE(43619)); t71013; });
(void)({ const Value t71014 = x_36301; invoke(t71014, NM(141), SITE(43620), nullptr, uint32_t(0)); });
(void)({ const Value t71015 = fold2_36318; ({ const Value t71016[] = {Value(function(w4542, "", 2, {x_36301, P14_36316}, 2))}; invoke(t71015, NM(12), SITE(43621), t71016, uint32_t(1)); }); });
{ double i_36339 = 1.0;
for (; (i_36339 < N8_36312); (i_36339 = (i_36339 + 1.0))) {
if (truthy(Jmod(i_36339, 2.0))) {
{
(void)({ const Value t71018 = x_36301; ({ Arr* t71019 = array(1); spread(t71019, ({ Arr* t71020 = array(1); spread(t71020, element(top2_36314, i_36339)); const Value t71020r = call(P14_36316, undefined, t71020->a, uint32_t(t71020->n)); keep(t71020); t71020r; })); const Value t71019r = invoke(t71018, NM(148), SITE(43622), t71019->a, uint32_t(t71019->n)); keep(t71019); t71019r; }); });
(void)({ const Value t71021 = x_36301; ({ Arr* t71022 = array(1); spread(t71022, ({ Arr* t71023 = array(1); spread(t71023, element(fold2_36318, i_36339)); const Value t71023r = call(P14_36316, undefined, t71023->a, uint32_t(t71023->n)); keep(t71023); t71023r; })); const Value t71022r = invoke(t71021, NM(147), SITE(43623), t71022->a, uint32_t(t71022->n)); keep(t71022); t71022r; }); });
}
}
} }
(void)({ const Value t71024 = x_36301; invoke(t71024, NM(145), SITE(43624), nullptr, uint32_t(0)); });
(void)({ const Value t71026 = ({ const Value t71025[] = {f4536(1.25, light4_36307, c2_36315), Value(0.8)}; call(G.css7_4113, undefined, t71025, uint32_t(2)); }); set(x_36301, NM(140), t71026, SITE(43625)); t71026; });
(void)({ const double t71027 = Jmax(0.7, (0.16 * num(k_36303))); set(x_36301, NM(144), Value(t71027), SITE(43626)); t71027; });
(void)({ const Value t71028 = x_36301; invoke(t71028, NM(141), SITE(43627), nullptr, uint32_t(0)); });
(void)({ const Value t71029 = top2_36314; ({ const Value t71030[] = {Value(function(w4543, "", 2, {x_36301, P14_36316}, 2))}; invoke(t71029, NM(12), SITE(43628), t71030, uint32_t(1)); }); });
(void)({ const Value t71031 = x_36301; invoke(t71031, NM(145), SITE(43629), nullptr, uint32_t(0)); });
return undefined;
}
// function 141320
Value w4598(const Call& c) { (void)c;   const Value was_36641 = c.fn->held_()[0];  Value q3_36648 = c[0]; 
return Value(({ Value t71649 = get(q3_36648, NM(1485), SITE(43953)); !equal(t71649, ({ Value t71647; t71647 = ({ const Value t71648 = was_36641; if (t71648.none()) goto L71646; get(t71648, NM(1485), SITE(43954)); }); L71646: t71647; })); }));
}
// function 145991
Value w4678(const Call& c) { (void)c;   const Value gone2_36998 = c.fn->held_()[0];  Value k_37003 = c[0]; 
return Value(!truthy(({ const Value t72340 = gone2_36998; ({ const Value t72341[] = {k_37003}; invoke(t72340, NM(249), SITE(44730), t72341, uint32_t(1)); }); })));
}
// function 147374
Value w4764(const Call& c) { (void)c;   const Value s2_37246 = c.fn->held_()[0];  Value i_37255 = c[0]; 
return ({ const Value t72975 = element(get(get(s2_37246, NM(1862), SITE(45330)), NM(1957), SITE(45331)), i_37255); !truthy(t72975) ? t72975 : Value(({ Value t72974 = element(get(get(s2_37246, NM(1862), SITE(45332)), NM(312), SITE(45333)), i_37255); less(t72974, element(get(get(s2_37246, NM(1862), SITE(45334)), NM(1957), SITE(45335)), i_37255), 1); })); });
}
// decide 147960
Value w4800(const Call& c) { (void)c;     Value me_37382 = c[0]; Value you_37383 = c[1]; Value t73329 = c[2]; if (t73329.undef()) t73329 = Value(object()); const Value t73330 = t73329; needObject(t73330); Value t73331 = get(t73330, NM(2003), SITE(45627)); if (t73331.undef()) t73331 = Value(false); Value bracket_37384 = t73331; Value t73332 = get(t73330, NM(908), SITE(45628)); if (t73332.undef()) t73332 = Value(0.0); Value lead_37385 = t73332; Value t73333 = get(t73330, NM(59), SITE(45629)); if (t73333.undef()) t73333 = Value(false); Value soft9_37386 = t73333; 
double w_37387 = (truthy(bracket_37384) ? ({ Value t73334 = get(me_37382, NM(2004), SITE(45630)); Jmax(num(t73334), num(get(you_37383, NM(2004), SITE(45631)))); }) : 0.0); double wa_37388 = (truthy(bracket_37384) ? (w_37387 - num(get(me_37382, NM(2004), SITE(45632)))) : Jmax(0.0, (-num(lead_37385)))); double wb_37389 = (truthy(bracket_37384) ? (w_37387 - num(get(you_37383, NM(2004), SITE(45633)))) : Jmax(0.0, num(lead_37385)));
if ((less(get(me_37382, NM(1450), SITE(45634)), Value(0.0), 0) || less(get(you_37383, NM(1450), SITE(45635)), Value(0.0), 0))) {
{
if ((less(get(me_37382, NM(1450), SITE(45636)), Value(0.0), 0) && less(get(you_37383, NM(1450), SITE(45637)), Value(0.0), 0))) {
return (({ Value t73337 = get(me_37382, NM(1450), SITE(45642)); less(t73337, get(you_37383, NM(1450), SITE(45643)), 1); }) ? f4802(true, TX(2940), ({ Value t73335 = get(me_37382, NM(1450), SITE(45638)); (num(t73335) - num(get(you_37383, NM(1450), SITE(45639)))); })) : f4802(false, TX(2940), ({ Value t73336 = get(me_37382, NM(1450), SITE(45640)); (num(t73336) - num(get(you_37383, NM(1450), SITE(45641)))); })));
}
return ({ bool t73339 = less(get(you_37383, NM(1450), SITE(45644)), Value(0.0), 0); f4802(t73339, TX(22), ({ Value t73338 = get(me_37382, NM(1450), SITE(45645)); Jmin(num(t73338), num(get(you_37383, NM(1450), SITE(45646)))); })); });
}
}
if (truthy(({ const Value t73340 = f4801(me_37382); truthy(t73340) ? t73340 : f4801(you_37383); }))) {
return f4802(!truthy(f4801(me_37382)), TX(2862), MISSING);
}
double gap3_37392 = ({ Value t73343 = ({ Value t73341 = add(Value(wb_37389), get(you_37383, NM(1450), SITE(45647))); add(t73341, get(you_37383, NM(2002), SITE(45648))); }); (num(t73343) - num(({ Value t73342 = add(Value(wa_37388), get(me_37382, NM(1450), SITE(45649))); add(t73342, get(me_37382, NM(2002), SITE(45650))); }))); });
if (truthy(({ const Value t73344 = bracket_37384; !truthy(t73344) ? t73344 : Value(!truthy(soft9_37386)); }))) {
{
double ba_37397 = ({ Value t73345 = get(me_37382, NM(2004), SITE(45651)); (num(t73345) - num(get(me_37382, NM(2002), SITE(45652)))); }); double bb_37398 = ({ Value t73346 = get(you_37383, NM(2004), SITE(45653)); (num(t73346) - num(get(you_37383, NM(2002), SITE(45654)))); });
if (((ba_37397 > 0.000001) && (bb_37398 > 0.000001))) {
return f4802((ba_37397 < bb_37398), TX(2941), (ba_37397 - bb_37398));
}
if ((ba_37397 > 0.000001)) {
return f4802(false, TX(2942), ba_37397);
}
if ((bb_37398 > 0.000001)) {
return f4802(true, TX(2942), bb_37398);
}
}
}
return f4802((gap3_37392 > 0.0), TX(502), gap3_37392);
}
// function 148315
Value w4848(const Call& c) { (void)c;   const Value s2_37537 = c.fn->held_()[0];  Value l_37549 = c[0]; 
return Value(({ Value t73936 = get(l_37549, NM(497), SITE(46135)); less(t73936, Value(Jmax(1200.0, num(get(s2_37537, NM(866), SITE(46136))))), 2); }));
}
// function 148317
Value w4852(const Call& c) { (void)c;     Value h4_37554 = c[0]; 
return Value(less(get(h4_37554, NM(231), SITE(46144)), Value(90.0), 2));
}
// function 149622
Value w4907(const Call& c) { Globals& G = *now_; (void)c;   const Value e_37746 = c.fn->held_()[0];  Value x_37752 = c[0]; Value y_37753 = c[1]; 
return Value(({ Value t74674 = ({ const Value t74672[] = {element(get(e_37746, NM(2050), SITE(46822)), x_37752)}; call(G.isRival_4506, undefined, t74672, uint32_t(1)); }); (num(t74674) - num(({ const Value t74673[] = {element(get(e_37746, NM(2050), SITE(46823)), y_37753)}; call(G.isRival_4506, undefined, t74673, uint32_t(1)); }))); }));
}
// upgrade 150353
Value f4973(Value s2_38007) { Globals& G = *now_; 
if (({ Value t75857 = ({ Value t75855; t75855 = ({ const Value t75856 = s2_38007; if (t75856.none()) goto L75854; get(t75856, NM(150), SITE(48097)); }); L75854: t75855; }); equal(t75857, Value(G.VERSION_4394)); })) {
return s2_38007;
}
if (!equal(({ Value t75859; t75859 = ({ const Value t75860 = s2_38007; if (t75860.none()) goto L75858; get(t75860, NM(150), SITE(48098)); }); L75858: t75859; }), Value(1.0))) {
return null;
}
(void)(s2_38007 = ({ const Value t75861[] = {s2_38007}; call(global(NM(1925), SITE(48099)), undefined, t75861, uint32_t(1)); }));
(void)({ const double t75862 = 2.0; set(s2_38007, NM(150), Value(t75862), SITE(48100)); t75862; });
(void)({ Value t75864 = s2_38007; ({ const Value t75863 = Value(array()); set(t75864, NM(391), t75863, SITE(48101)); t75863; }); });
(void)({ const Value t75866 = s2_38007; Value t75865 = get(t75866, NM(1431), SITE(48102)); if (!truthy(t75865)) { t75865 = TX(12); set(t75866, NM(1431), t75865, SITE(48103)); } t75865; });
Value car3_38008 = Value(function(w4974, "car3", 1, {}, 2));
(void)({ const Value t75867 = get(s2_38007, NM(1376), SITE(48104)); ({ const Value t75868[] = {car3_38008}; invoke(t75867, NM(12), SITE(48105), t75868, uint32_t(1)); }); });
(void)({ const Value t75869 = get(s2_38007, NM(1699), SITE(48106)); ({ const Value t75870[] = {Value(function(w4975, "", 1, {car3_38008}, 2))}; invoke(t75869, NM(12), SITE(48107), t75870, uint32_t(1)); }); });
return s2_38007;
}
// function 150404
Value w5003(const Call& c) { (void)c;   const Value s2_38012 = c.fn->held_()[0];  Value g_38065 = c[0]; 
return ({ Obj* t76062 = object(2); copyInto(t76062, g_38065); t76062->put(NM(1902), ({ const Value t76063 = get(g_38065, NM(1902), SITE(48288)); ({ const Value t76064[] = {Value(function(w5004, "", 1, {s2_38012}, 2))}; invoke(t76063, NM(41), SITE(48289), t76064, uint32_t(1)); }); })); Value{t76062}; });
}
// plan4 151955
Value f5098(Value i_38427, Value V3_38428, Value stage2_38429) { Globals& G = *now_; 
Value A3_38430 = element(G.ART_1168, i_38427); double left_38431 = ({ double t76916 = (-num(get(V3_38428, NM(1040), SITE(48859)))); (t76916 / num(get(V3_38428, NM(117), SITE(48860)))); }); Value n3_38433 = get(A3_38430, NM(512), SITE(48861)); Value W8_38434 = Value(array()); double cx_38436 = ({ double t76918 = ({ Value t76917 = element(get(stage2_38429, NM(2124), SITE(48862)), 0.0); (num(t76917) - num(get(V3_38428, NM(1040), SITE(48863)))); }); (t76918 / num(get(V3_38428, NM(117), SITE(48864)))); }); Value S37_38437 = made(SHAPE(825), {TX(2153)});
(void)f5100(TX(3756), Value(cx_38436), 0.0, TX(2394), ({ Obj* t76919 = object(2); t76919->put(NM(160), listed({Value(0.98), Value(1.6)})); copyInto(t76919, S37_38437); Value{t76919}; }), W8_38434);
(void)f5100(TX(631), Value((cx_38436 + 0.05)), 1.6, TX(3756), ({ Obj* t76920 = object(2); t76920->put(NM(160), listed({Value(0.29), Value(0.34)})); copyInto(t76920, S37_38437); Value{t76920}; }), W8_38434);
(void)f5100(TX(3757), Value((cx_38436 + 0.385)), 1.6, TX(3756), ({ Obj* t76921 = object(2); t76921->put(NM(160), listed({Value(0.29), Value(0.095)})); copyInto(t76921, S37_38437); Value{t76921}; }), W8_38434);
(void)f5100(TX(3638), Value((cx_38436 + 0.69)), 1.6, TX(3756), ({ Obj* t76922 = object(2); t76922->put(NM(160), listed({Value(0.27), Value(0.17)})); copyInto(t76922, S37_38437); Value{t76922}; }), W8_38434);
(void)f5100(TX(51), Value((cx_38436 + 1.1)), 0.0, TX(2394), made(SHAPE(190), {listed({Value(0.98), Value(1.2)})}), W8_38434);
double wl_38438 = ({ double t76924 = ({ Value t76923 = element(get(stage2_38429, NM(317), SITE(48865)), 0.0); (num(t76923) - num(get(V3_38428, NM(1040), SITE(48866)))); }); (t76924 / num(get(V3_38428, NM(117), SITE(48867)))); }); double wr_38439 = ({ double t76927 = ({ Value t76926 = ({ Value t76925 = element(get(stage2_38429, NM(317), SITE(48868)), 0.0); add(t76925, element(get(stage2_38429, NM(317), SITE(48869)), 2.0)); }); (num(t76926) - num(get(V3_38428, NM(1040), SITE(48870)))); }); (t76927 / num(get(V3_38428, NM(117), SITE(48871)))); }); double wx_38440 = (cx_38436 + 1.12); double room8_38441 = Jmax(0.42, Jmin(1.5, ((wl_38438 - 0.12) - wx_38440)));
(void)f5100(TX(3642), Value(wx_38440), 1.92, TX(1069), made(SHAPE(190), {listed({Value(room8_38441), Value(0.92)})}), W8_38434);
(void)f5100(TX(3758), Value(wx_38440), 1.87, TX(1069), made(SHAPE(190), {listed({Value(room8_38441), Value(0.05)})}), W8_38434);
(void)f5100(TX(901), Value(((wx_38440 + (room8_38441 * 0.5)) - 0.18)), 1.92, TX(3758), made(SHAPE(190), {listed({Value(0.36), Value(0.32)})}), W8_38434);
(void)({ double t76934 = ({ double t76930 = ({ double t76929 = ({ Value t76928 = get(V3_38428, NM(67), SITE(48872)); (num(t76928) - num(element(get(stage2_38429, NM(317), SITE(48873)), 1.0))); }); (t76929 - num(element(get(stage2_38429, NM(317), SITE(48874)), 3.0))); }); (t76930 / num(get(V3_38428, NM(117), SITE(48875)))); }); f5100(TX(1510), Value(wl_38438), t76934, TX(1069), ({ Obj* t76931 = object(2); t76931->put(NM(160), listed({Value(({ Value t76932 = element(get(stage2_38429, NM(317), SITE(48876)), 2.0); (num(t76932) / num(get(V3_38428, NM(117), SITE(48877)))); })), Value(({ Value t76933 = element(get(stage2_38429, NM(317), SITE(48878)), 3.0); (num(t76933) / num(get(V3_38428, NM(117), SITE(48879)))); }))})); copyInto(t76931, S37_38437); Value{t76931}; }), W8_38434); });
(void)({ double t76935 = Jmax((wr_38439 + 0.1), num(add(n3_38433, Value(0.28)))); f5100(TX(3759), Value(t76935), 2.3, TX(1069), made(SHAPE(190), {listed({Value(0.62), Value(0.42)})}), W8_38434); });
(void)({ double t76936 = (Jmax((wr_38439 + 0.1), num(add(n3_38433, Value(0.28)))) + 0.1); f5100(TX(3760), Value(t76936), 1.86, TX(1069), made(SHAPE(190), {listed({Value(0.3), Value(0.32)})}), W8_38434); });
(void)({ Value t76937 = add(n3_38433, Value(0.3)); f5100(TX(3761), t76937, 0.0, TX(2394), made(SHAPE(190), {listed({Value(0.34), Value(0.8)})}), W8_38434); });
(void)({ Value t76939 = add(n3_38433, Value(0.7)); f5100(TX(788), t76939, 0.0, TX(2394), ({ Obj* t76938 = object(3); t76938->put(NM(160), listed({Value(0.62), Value(1.13)})); t76938->put(NM(1364), Value(1.0)); copyInto(t76938, S37_38437); Value{t76938}; }), W8_38434); });
(void)({ Value t76941 = add(n3_38433, Value(1.52)); f5100(TX(1220), t76941, 1.64, TX(1069), ({ Obj* t76940 = object(2); t76940->put(NM(160), listed({Value(0.34), Value(0.34)})); copyInto(t76940, S37_38437); Value{t76940}; }), W8_38434); });
(void)({ Value t76943 = add(n3_38433, Value(1.62)); f5100(TX(3762), t76943, 0.0, TX(2394), ({ Obj* t76942 = object(3); t76942->put(NM(160), listed({Value(0.64), Value(1.4)})); t76942->put(NM(1364), Value(1.0)); copyInto(t76942, S37_38437); Value{t76942}; }), W8_38434); });
(void)({ Value t76944 = add(n3_38433, Value(1.98)); f5100(TX(3763), t76944, 1.72, TX(1069), made(SHAPE(190), {listed({Value(0.42), Value(0.3)})}), W8_38434); });
(void)({ Value t76946 = add(n3_38433, Value(2.86)); f5100(TX(3656), t76946, 0.7, TX(1069), ({ Obj* t76945 = object(1); copyInto(t76945, S37_38437); Value{t76945}; }), W8_38434); });
(void)f5100(TX(139), Value((cx_38436 + 1.2)), 1.0, TX(196), made(SHAPE(190), {listed({Value(0.0), Value(0.0)})}), W8_38434);
return made(SHAPE(826), {({ const Value t76947 = W8_38434; ({ const Value t76948[] = {Value(function(w5101, "", 1, {}, 2))}; invoke(t76947, NM(4), SITE(48880), t76948, uint32_t(1)); }); }), ({ const Value t76949 = global(NM(2), SITE(48881)); ({ const Value t76950[] = {({ const Value t76951 = W8_38434; ({ const Value t76952[] = {Value(function(w5102, "", 1, {}, 2))}; invoke(t76951, NM(41), SITE(48882), t76952, uint32_t(1)); }); })}; invoke(t76949, NM(1066), SITE(48883), t76950, uint32_t(1)); }); }), Value((num(get(A3_38430, NM(514), SITE(48884))) - 0.3)), add(n3_38433, Value(0.3)), Value((num(({ Value t76953 = get(A3_38430, NM(514), SITE(48885)); add(t76953, get(A3_38430, NM(512), SITE(48886))); })) / 2.0)), Value(left_38431), Value((left_38431 + ({ Value t76954 = get(V3_38428, NM(30), SITE(48887)); (num(t76954) / num(get(V3_38428, NM(117), SITE(48888)))); }))), add(n3_38433, Value(2.64)), Value(cx_38436)});
}
Value w5098(const Call& c) { (void)c;  return Value(f5098(c[0], c[1], c[2])); }
// function 152739
Value w5173(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_38652 = c.fn->held_()[0];  Value p2_38715 = c[0]; 
(void)({ const Value t77490 = p2_38715; ({ const Value t77491[] = {Value((-0.03)), Value((-0.03)), Value(1.26), Value(0.72), TX(3851)}; invoke(t77490, NM(108), SITE(49200), t77491, uint32_t(5)); }); });
{ double r_38716 = 0.0;
for (; (r_38716 < 4.0); (r_38716 = (r_38716 + 1.0))) {
{ double c2_38717 = 0.0;
for (; (c2_38717 < 6.0); (c2_38717 = (c2_38717 + 1.0))) {
{
double n3_38718 = ({ double t77494 = (r_38716 * 6.0); (t77494 + c2_38717); }); double a2_38719 = (0.01 + (c2_38717 * 0.198)); double b_38720 = (0.5 - (r_38716 * 0.163)); bool out9_38721 = equal(Value(n3_38718), ({ const Value t77495 = get(s2_38652, NM(350), SITE(49201)); !t77495.none() ? t77495 : Value(9.0); }));
(void)({ const Value t77496 = p2_38715; ({ const Value t77497[] = {Value(a2_38719), Value(b_38720), Value(0.186), Value(0.15), ({ const Value t77498 = p2_38715; ({ const Value t77499[] = {Value(0.0), Value(b_38720), Value(0.0), Value((b_38720 + 0.15)), listed({Value(0.0), TX(3852)}), listed({Value(1.0), TX(3853)})}; invoke(t77498, NM(201), SITE(49202), t77499, uint32_t(6)); }); })}; invoke(t77496, NM(108), SITE(49203), t77497, uint32_t(5)); }); });
(void)({ const Value t77500 = p2_38715; ({ const Value t77501[] = {Value((a2_38719 + 0.025)), Value((b_38720 + 0.075)), Value(0.136), Value(0.048), TX(3854), TX(3855), Value(0.005)}; invoke(t77500, NM(108), SITE(49204), t77501, uint32_t(7)); }); });
(void)({ const Value t77502 = p2_38715; ({ const Value t77503[] = {element(G.LABEL_4742, n3_38718), Value((a2_38719 + 0.093)), Value((b_38720 + 0.087)), Value((less(lengthOf(element(G.LABEL_4742, n3_38718), SITE(49205)), Value(8.0), 1) ? 0.024 : 0.031)), TX(3856)}; invoke(t77502, NM(104), SITE(49206), t77503, uint32_t(5)); }); });
(void)({ const Value t77504 = p2_38715; ({ const Value t77505[] = {Value((a2_38719 + 0.093)), Value((b_38720 + 0.035)), Value(0.012), G.BRASS_4724}; invoke(t77504, NM(94), SITE(49207), t77505, uint32_t(4)); }); });
if (out9_38721) {
{
(void)({ const Value t77506 = p2_38715; ({ const Value t77507[] = {Value((a2_38719 - 0.006)), Value((b_38720 - 0.012)), Value(0.198), Value(0.03), TX(3857)}; invoke(t77506, NM(108), SITE(49208), t77507, uint32_t(5)); }); });
(void)({ const Value t77508 = p2_38715; ({ const Value t77509[] = {Value(a2_38719), Value((b_38720 + 0.138)), Value(0.186), Value(0.02), TX(3858), Value(0.0)}; invoke(t77508, NM(108), SITE(49209), t77509, uint32_t(6)); }); });
}
}
}
} }
} }
return undefined;
}
// function 152837
Value w5187(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_38652 = c.fn->held_()[0];  Value p2_38753 = c[0]; 
return ({ const Value t77641[] = {p2_38753, made(SHAPE(842), {get(s2_38652, NM(1783), SITE(49270))})}; call(G.under7_4738, undefined, t77641, uint32_t(2)); });
}
// function 152950
Value w5197(const Call& c) { (void)c;   const Value z_38769 = c.fn->held_()[0]; const Value t_38763 = c.fn->held_()[1]; const Value d_38764 = c.fn->held_()[2];  Value p3_38775 = c[0]; 
(void)({ const Value t77726 = p3_38775; ({ const Value t77727[] = {TX(3917), Value(0.0), f5192(listed({Value(84.0), Value(64.0), Value(48.0)}), d_38764), Value(0.03)}; invoke(t77726, NM(768), SITE(49301), t77727, uint32_t(4)); }); });
if (!equal(z_38769, TX(3918))) {
for (Walk t77728(listed({listed({Value((-0.12)), Value(0.5), Value(0.13)}), listed({Value(0.02), Value(0.58), Value(0.15)}), listed({Value(0.14), Value(0.46), Value(0.12)}), listed({Value(0.0), Value(0.44), Value(0.13)})})); t77728.next();) { const Value t77729 = listOf(t77728.now()); Value a2_38776 = element(t77729, 0.0); Value b_38777 = element(t77729, 1.0); Value r_38778 = element(t77729, 2.0);
(void)({ const Value t77730 = p3_38775; ({ const Value t77731[] = {add(a2_38776, Value((0.005 * std::sin(num(add(t_38763, Value((num(b_38777) * 9.0)))))))), b_38777, r_38778, f5192((equal(z_38769, TX(3919)) ? listed({Value(226.0), Value(196.0), Value(200.0)}) : (equal(z_38769, TX(3916)) ? listed({Value(180.0), Value(120.0), Value(58.0)}) : listed({Value(84.0), Value(124.0), Value(66.0)}))), d_38764), Value(0.0)}; invoke(t77730, NM(94), SITE(49302), t77731, uint32_t(5)); }); });
}
}
if ((equal(z_38769, TX(3916)) || equal(z_38769, TX(3920)))) {
{ double n3_38779 = 0.0;
for (; (n3_38779 < 6.0); (n3_38779 = (n3_38779 + 1.0))) {
(void)({ const Value t77733 = p3_38775; ({ const Value t77734[] = {Value(((-0.16) + (n3_38779 * 0.06))), Value((0.44 + (Jmod((n3_38779 * 5.0), 4.0) * 0.045))), Value(0.014), f5192(listed({Value(190.0), Value(52.0), Value(38.0)}), d_38764), Value(0.0)}; invoke(t77733, NM(94), SITE(49303), t77734, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 153206
Value w5212(const Call& c) { (void)c;     Value p3_38827 = c[0]; 
for (Walk t77806(listed({Value((-0.03)), Value(0.03)})); t77806.next();) { Value a2_38828 = t77806.now();
(void)({ const Value t77807 = p3_38827; ({ const Value t77808[] = {a2_38828, Value(0.018), Value(0.024), TX(3934), TX(3866), Value(0.006)}; invoke(t77807, NM(94), SITE(49366), t77808, uint32_t(6)); }); });
}
(void)({ const Value t77809 = p3_38827; ({ const Value t77810[] = {listed({listed({Value((-0.007)), Value(0.02)}), listed({Value(0.007), Value(0.02)})}), TX(3866), Value(0.006)}; invoke(t77809, NM(168), SITE(49367), t77810, uint32_t(3)); }); });
return undefined;
}
// function 153655
Value w5251(const Call& c) { (void)c;   const Value d_38938 = c.fn->held_()[0]; const Value dim11_38939 = c.fn->held_()[1];  Value p2_38997 = c[0]; 
(void)({ const Value t78245 = p2_38997; ({ const Value t78246[] = {Value(0.06), Value(0.0), Value(0.06), Value(0.28), TX(204)}; invoke(t78245, NM(108), SITE(49611), t78246, uint32_t(5)); }); });
(void)({ const Value t78247 = p2_38997; ({ const Value t78248[] = {Value(0.02), Value(0.02), Value(0.14), Value(0.2), (less(d_38938, Value(0.4), 0) ? TX(3974) : ({ const Value t78249[] = {TX(3975)}; call(dim11_38939, undefined, t78249, uint32_t(1)); })), Value(1.0), Value(0.02)}; invoke(t78247, NM(108), SITE(49612), t78248, uint32_t(7)); }); });
if (less(d_38938, Value(0.4), 0)) {
(void)({ const Value t78250 = p2_38997; ({ const Value t78251[] = {Value(0.09), Value(0.1), Value(1.5), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.38)}; invoke(t78250, NM(288), SITE(49613), t78251, uint32_t(5)); }); });
}
return undefined;
}
// function 153811
Value w5272(const Call& c) { Globals& G = *now_; (void)c;   const Value dim11_38939 = c.fn->held_()[0];  Value p3_39050 = c[0]; 
return ({ const Value t78541[] = {p3_39050, Value(0.16), ({ const Value t78542[] = {TX(3900)}; call(dim11_38939, undefined, t78542, uint32_t(1)); })}; call(G.spanner_1370, undefined, t78541, uint32_t(3)); });
}
// at 156003
Value w5503(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_39708 = c.fn->held_()[0]; const Value X_39710 = c.fn->held_()[1];  Value t_39718 = c[0]; 
bool second2_39719 = less(t_39718, Value(6.8), 1); double s2_39720 = (num(t_39718) - 6.8); Value L3_39721 = Value(array()); Value wheels2_39722 = Value(array());
for (Walk t80138(listed({listed({Value(0.0), Value((-1.2))}), listed({Value(1.0), Value(1.0)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(5.4)}), listed({Value(4.0), Value(7.2)}), listed({Value(5.0), Value(9.0)})})); t80138.next();) { const Value t80139 = listOf(t80138.now()); Value n3_39726 = element(t80139, 0.0); Value a2_39727 = element(t80139, 1.0);
{
const Value t80140 = listOf(f5501(n3_39726, a2_39727, t_39718, X_39710, P14_39708)); Value x_39728 = element(t80140, 0.0); Value u_39729 = element(t80140, 1.0);
if ((less(u_39729, Value(0.0), 2) || less(u_39729, Value(1.0), 3))) {
continue;
}
Value who4_39730 = ({ Value t80141 = listed({TX(3201), TX(4285), TX(4280), TX(4195)}); element(t80141, Jmod(num(n3_39726), 4.0)); });
(void)({ const Value t80142 = L3_39721; ({ const Value t80143[] = {made(SHAPE(910), {who4_39730, add(TX(1580), n3_39726), add(x_39728, Value(0.55)), Value((-1.0)), TX(4286), Value((num(add(x_39728, Value(0.55))) / 0.42)), Value(1.0), made(SHAPE(870), {listed({Value(0.42), Value((-0.38))}), listed({Value(0.4), Value((-0.42))}), Value(0.4), Value(0.84)}), t_39718})}; invoke(t80142, NM(5), SITE(50685), t80143, uint32_t(1)); }); });
(void)({ const Value t80144 = wheels2_39722; ({ const Value t80145[] = {listed({x_39728, n3_39726})}; invoke(t80144, NM(5), SITE(50686), t80145, uint32_t(1)); }); });
}
}
Value lx2_39723 = (second2_39719 ? ({ Value t80149 = ({ const Value t80146[] = {add(get(P14_39708, NM(272), SITE(50687)), Value(2.6)), add(X_39710, Value(3.6)), ({ const Value t80147[] = {Value(s2_39720), Value(0.0), Value(2.2)}; call(G.S19_4850, undefined, t80147, uint32_t(3)); })}; call(G.mix25_4845, undefined, t80146, uint32_t(3)); }); add(t80149, Value((num(({ const Value t80148[] = {Value(s2_39720), Value(4.2), Value(6.4)}; call(G.S19_4850, undefined, t80148, uint32_t(3)); })) * 2.2))); }) : Value(99.0)); Value up6_39724 = (second2_39719 ? ({ const Value t80150[] = {Value(s2_39720), Value(2.2), Value(4.0)}; call(G.S19_4850, undefined, t80150, uint32_t(3)); }) : Value(0.0)); Value sit2_39725 = made(SHAPE(911), {TX(4280), TX(4279), Value((num(get(P14_39708, NM(110), SITE(50688))) - 2.62)), Value(1.0), ((Jmod(num(t_39718), 7.0) < 4.0) ? TX(857) : TX(1000)), Value(Jmod(num(t_39718), 7.0)), TX(614), TX(4019), Value(0.1), TX(4287)});
if ((Jmod(num(t_39718), 7.0) < 4.0)) {
{
(void)({ const Value t80151 = made(SHAPE(912), {listed({Value(0.1), Value(0.14)})}); set(sit2_39725, NM(614), t80151, SITE(50689)); t80151; });
(void)({ const Value t80152 = TX(49); set(sit2_39725, NM(10), t80152, SITE(50690)); t80152; });
}
}
return made(SHAPE(913), {Value(1.0), ({ Arr* t80153 = array(3); t80153->push(sit2_39725); spread(t80153, L3_39721); spread(t80153, (second2_39719 ? listed({made(SHAPE(905), {TX(2675), add(lx2_39723, Value(1.25)), Value((-1.0)), TX(2186), t_39718, Value(0.72), Value(1.0), TX(4281)})}) : listed({made(SHAPE(901), {TX(2675), add(X_39710, Value(2.55)), Value((-1.0)), TX(48), t_39718})}))); Value{t80153}; }), listed({Value(function(w5504, "", 1, {X_39710, Value(second2_39719), Value(s2_39720), t_39718}, 2))}), made(SHAPE(241), {up6_39724}), listed({Value(function(w5506, "", 1, {P14_39708}, 2))}), listed({Value(function(w5507, "", 1, {Value(second2_39719), lx2_39723, t_39718, up6_39724, Value(s2_39720), P14_39708, wheels2_39722}, 2))})});
}
// function 156039
Value w5515(const Call& c) { Globals& G = *now_; (void)c;   const bool v_39745 = truthy(c.fn->held_()[0]);  Value p2_39754 = c[0]; 
if (v_39745) {
{
(void)({ const Value t80194 = p2_39754; ({ const Value t80195[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.16), TX(4298), G.INK14_4849, Value(0.02)}; invoke(t80194, NM(108), SITE(50717), t80195, uint32_t(7)); }); });
(void)({ const Value t80196 = p2_39754; ({ const Value t80197[] = {Value((-0.075)), Value(0.15), Value(0.15), Value(0.03), TX(4299)}; invoke(t80196, NM(108), SITE(50718), t80197, uint32_t(5)); }); });
(void)({ const Value t80198 = p2_39754; ({ const Value t80199[] = {Value((-0.03)), Value(0.03), Value(0.018), TX(1644)}; invoke(t80198, NM(94), SITE(50719), t80199, uint32_t(4)); }); });
(void)({ const Value t80200 = p2_39754; ({ const Value t80201[] = {Value(0.01), Value(0.012), Value(0.035), Value(0.035), TX(1643), G.INK14_4849, Value(0.004)}; invoke(t80200, NM(108), SITE(50720), t80201, uint32_t(7)); }); });
(void)({ const Value t80202 = p2_39754; ({ const Value t80203[] = {listed({listed({Value((-0.05)), Value(0.06)}), listed({Value((-0.01)), Value(0.06)}), listed({Value((-0.03)), Value(0.1)})}), TX(1608), G.INK14_4849, Value(0.004)}; invoke(t80202, NM(584), SITE(50721), t80203, uint32_t(4)); }); });
(void)({ const Value t80204 = p2_39754; ({ const Value t80205[] = {TX(4300), Value(0.0), TX(1619), Value(0.009)}; invoke(t80204, NM(768), SITE(50722), t80205, uint32_t(4)); }); });
(void)({ const Value t80206 = p2_39754; ({ const Value t80207[] = {TX(4301), Value(0.0), Value(0.115), Value(0.026), TX(1693)}; invoke(t80206, NM(104), SITE(50723), t80207, uint32_t(5)); }); });
}
} else {
for (Walk t80208(listed({Value((-0.04)), Value(0.03)})); t80208.next();) { Value a2_39755 = t80208.now();
{
(void)({ const Value t80209 = p2_39754; ({ const Value t80210[] = {a2_39755, Value(0.0), Value(0.02), Value(0.09), TX(1680), G.INK14_4849, Value(0.004)}; invoke(t80209, NM(108), SITE(50724), t80210, uint32_t(7)); }); });
(void)({ const Value t80211 = p2_39754; ({ const Value t80212[] = {Value((num(a2_39755) - 0.01)), Value(0.085), Value(0.04), Value(0.02), TX(1644), G.INK14_4849, Value(0.004)}; invoke(t80211, NM(108), SITE(50725), t80212, uint32_t(7)); }); });
}
}
}
return undefined;
}
// ribbon 156067
Value f5517(Value c2_39757, Value d_39758) { Globals& G = *now_; 
const Value t80217 = c2_39757; needObject(t80217); Value P14_39759 = get(t80217, NM(614), SITE(50728)); Value G15_39760 = get(t80217, NM(404), SITE(50729)); Value v_39761 = ({ const Value t80218[] = {d_39758}; call(G.kin2_4854, undefined, t80218, uint32_t(1)); }); Value who4_39762 = (truthy(v_39761) ? TX(2694) : TX(2675)); Value m3_39763 = f5394(G15_39760); Value X_39764 = add(get(G15_39760, NM(512), SITE(50730)), Value(0.45)); double c1_39765 = 4.6; double c22_39766 = 8.2; double len_39767 = (truthy(v_39761) ? 16.0 : 14.6); Value z_39768 = ({ const Value t80219[] = {who4_39762, add(X_39764, Value(0.7))}; construct(G.Way2_4691, t80219, uint32_t(2)); }); Value y_39769 = ({ const Value t80220[] = {TX(2781), add(X_39764, Value(0.02))}; construct(G.Way2_4691, t80220, uint32_t(2)); });
(void)({ const Value t80233 = ({ const Value t80231 = ({ const Value t80229 = ({ const Value t80227 = ({ const Value t80225 = ({ const Value t80223 = ({ const Value t80221 = z_39768; ({ const Value t80222[] = {Value(1.0)}; invoke(t80221, NM(625), SITE(50731), t80222, uint32_t(1)); }); }); ({ const Value t80224[] = {TX(51), Value(2.4)}; invoke(t80223, NM(904), SITE(50732), t80224, uint32_t(2)); }); }); ({ const Value t80226[] = {Value((-1.0))}; invoke(t80225, NM(625), SITE(50733), t80226, uint32_t(1)); }); }); ({ const Value t80228[] = {TX(48), Value(2.4)}; invoke(t80227, NM(904), SITE(50734), t80228, uint32_t(2)); }); }); ({ const Value t80230[] = {TX(51), Value(3.4)}; invoke(t80229, NM(904), SITE(50735), t80230, uint32_t(2)); }); }); ({ const Value t80232[] = {TX(48), Value(40.0)}; invoke(t80231, NM(904), SITE(50736), t80232, uint32_t(2)); }); }); invoke(t80233, NM(65), SITE(50737), nullptr, uint32_t(0)); });
(void)({ const Value t80246 = ({ const Value t80244 = ({ const Value t80242 = ({ const Value t80240 = ({ const Value t80238 = ({ const Value t80236 = ({ const Value t80234 = y_39769; ({ const Value t80235[] = {Value(1.0)}; invoke(t80234, NM(625), SITE(50738), t80235, uint32_t(1)); }); }); ({ const Value t80237[] = {TX(932), Value(2.4)}; invoke(t80236, NM(904), SITE(50739), t80237, uint32_t(2)); }); }); ({ const Value t80239[] = {Value((-1.0))}; invoke(t80238, NM(625), SITE(50740), t80239, uint32_t(1)); }); }); ({ const Value t80241[] = {TX(51), Value(3.0)}; invoke(t80240, NM(904), SITE(50741), t80241, uint32_t(2)); }); }); ({ const Value t80243[] = {TX(753), Value(5.0)}; invoke(t80242, NM(904), SITE(50742), t80243, uint32_t(2)); }); }); ({ const Value t80245[] = {TX(979), Value(40.0)}; invoke(t80244, NM(904), SITE(50743), t80245, uint32_t(2)); }); }); invoke(t80246, NM(65), SITE(50744), nullptr, uint32_t(0)); });
return made(SHAPE(874), {Value(len_39767), listed({Value(c1_39765), Value(c22_39766)}), (truthy(v_39761) ? listed({Value(9.2)}) : null), Value((len_39767 - 0.3)), Value(function(w5518, "view", 1, {Value(c1_39765), Value(c22_39766), v_39761, m3_39763, G15_39760, P14_39759}, 2)), (truthy(v_39761) ? listed({listed({Value(0.8), TX(2694), TX(4302)}), listed({Value(5.0), TX(2694), TX(4303)}), listed({Value(11.0), TX(2694), TX(4304)})}) : ({ Arr* t80247 = array(2); spread(t80247, (equal(get(d_39758, NM(117), SITE(50745)), TX(1276)) ? listed({listed({Value(0.8), TX(2675), TX(4305)})}) : Value(array()))); t80247->push(listed({Value(9.0), TX(2675), TX(4306)})); Value{t80247}; })), listed({listed({Value(0.1), TX(4255), Value(0.0), Value(0.5), Value((truthy(v_39761) ? 8.7 : len_39767))})}), Value(function(w5519, "at", 1, {v_39761, z_39768, y_39769, d_39758, Value(c22_39766), G15_39760, m3_39763, X_39764}, 0))});
}
// lamp7 156233
Value f5549(Value p_39909, Value X_39910, double y_39911, Value hot3_39912, Value G15_39913) { 
(void)({ const Value t80476 = p_39909; ({ const Value t80477[] = {X_39910, Value(0.0), Value(function(w5550, "", 1, {}, 2))}; invoke(t80476, NM(410), SITE(50926), t80477, uint32_t(3)); }); });
(void)({ const Value t80478 = p_39909; ({ const Value t80479[] = {listed({listed({Value((num(X_39910) - 0.42)), Value(0.075)}), listed({add(X_39910, Value(0.34)), Value(0.075)})}), TX(3752), Value(0.05)}; invoke(t80478, NM(223), SITE(50927), t80479, uint32_t(3)); }); });
for (Walk t80480(listed({Value((-0.42)), Value(0.0), Value(0.34)})); t80480.next();) { Value q2_39915 = t80480.now();
(void)({ const Value t80481 = p_39909; ({ const Value t80482[] = {add(X_39910, q2_39915), Value(0.035), Value(0.035), TX(357)}; invoke(t80481, NM(94), SITE(50928), t80482, uint32_t(4)); }); });
}
(void)({ const Value t80483 = p_39909; ({ const Value t80484[] = {listed({listed({X_39910, Value(0.08)}), listed({X_39910, Value((y_39911 + 0.34))})}), TX(4274), Value(0.055)}; invoke(t80483, NM(223), SITE(50929), t80484, uint32_t(3)); }); });
(void)({ const Value t80485 = p_39909; ({ const Value t80486[] = {Value((num(X_39910) - 0.07)), Value(0.82), Value(0.16), Value(0.24), TX(1612), Value(1.0), Value(0.015)}; invoke(t80485, NM(108), SITE(50930), t80486, uint32_t(7)); }); });
(void)({ const Value t80487 = p_39909; ({ const Value t80488[] = {add(X_39910, Value(0.01)), Value(0.98), Value(0.03), (less(hot3_39912, Value(0.5), 1) ? TX(4332) : TX(1546)), Value(0.5)}; invoke(t80487, NM(94), SITE(50931), t80488, uint32_t(5)); }); });
(void)({ const Value t80489 = p_39909; ({ const Value t80490[] = {listed({listed({add(X_39910, Value(0.16)), Value((y_39911 + 0.26))}), listed({X_39910, Value((y_39911 + 0.3))}), listed({Value((num(X_39910) - 0.95)), Value((y_39911 + 0.18))})}), TX(3752), Value(0.04)}; invoke(t80489, NM(223), SITE(50932), t80490, uint32_t(3)); }); });
(void)({ const Value t80491 = p_39909; ({ const Value t80492[] = {listed({listed({X_39910, Value((y_39911 - 0.12))}), listed({Value((num(X_39910) - 0.42)), Value((y_39911 + 0.2))})}), TX(1545), Value(0.022)}; invoke(t80491, NM(223), SITE(50933), t80492, uint32_t(3)); }); });
(void)({ const Value t80493 = p_39909; ({ const Value t80494[] = {listed({listed({Value((num(X_39910) - 1.05)), Value((y_39911 + 0.19))}), listed({Value((num(X_39910) - 1.05)), Value((y_39911 + 0.06))})}), TX(1619), Value(0.035)}; invoke(t80493, NM(223), SITE(50934), t80494, uint32_t(3)); }); });
(void)({ const Value t80495 = p_39909; ({ const Value t80496[] = {listed({listed({Value((num(X_39910) - 1.6)), Value((y_39911 + 0.09))}), listed({Value((num(X_39910) - 0.5)), Value((y_39911 + 0.09))}), listed({Value((num(X_39910) - 0.44)), Value((y_39911 - 0.03))}), listed({Value((num(X_39910) - 1.66)), Value((y_39911 - 0.03))})}), TX(4333)}; invoke(t80495, NM(584), SITE(50935), t80496, uint32_t(2)); }); });
(void)({ const Value t80497 = p_39909; ({ const Value t80498[] = {Value((num(X_39910) - 1.62)), Value((y_39911 - 0.055)), Value(1.14), Value(0.035), (less(hot3_39912, Value(0.05), 1) ? glue({TX(4334), Value(double(i32((120.0 + (90.0 * num(hot3_39912)))) | i32(0.0))), TX(25), Value(double(i32((60.0 + (60.0 * num(hot3_39912)))) | i32(0.0))), TX(76)}) : TX(4335)), Value(0.6)}; invoke(t80497, NM(108), SITE(50936), t80498, uint32_t(6)); }); });
{ double n3_39916 = 0.0;
for (; (n3_39916 < 6.0); (n3_39916 = (n3_39916 + 1.0))) {
(void)({ const Value t80500 = p_39909; ({ const Value t80501[] = {listed({listed({Value(({ double t80502 = (num(X_39910) - 1.52); (t80502 + (n3_39916 * 0.19)); })), Value((y_39911 - 0.06))}), listed({Value(({ double t80503 = (num(X_39910) - 1.52); (t80503 + (n3_39916 * 0.19)); })), Value((y_39911 - 0.02))})}), TX(4336), Value(0.01)}; invoke(t80500, NM(168), SITE(50937), t80501, uint32_t(3)); }); });
} }
return undefined;
}
// drop2 156489
Value f5599(Value c2_40111, Value what_40112) { Globals& G = *now_; 
const Value t80890 = c2_40111; needObject(t80890); Value G15_40113 = get(t80890, NM(404), SITE(51139)); bool lift6_40114 = equal(get(c2_40111, NM(891), SITE(51140)), TX(2787)); double up6_40115 = (lift6_40114 ? 1.62 : 0.0); double F6_40116 = (lift6_40114 ? 0.0 : (-G.DEEP4_4656)); bool engine3_40117 = equal(what_40112, TX(1101)); Value X_40118 = (engine3_40117 ? get(G15_40113, NM(1865), SITE(51141)) : ({ const Value t80891[] = {get(G15_40113, NM(212), SITE(51142)), Value((num(get(G15_40113, NM(110), SITE(51143))) - 1.3)), add(get(G15_40113, NM(110), SITE(51144)), Value(1.3))}; call(G.clamp40_4905, undefined, t80891, uint32_t(3)); })); double y02_40119 = (up6_40115 + (engine3_40117 ? 0.22 : (num(get(G15_40113, NM(508), SITE(51145))) - 0.03))); double y12_40120 = (F6_40116 + (engine3_40117 ? 0.98 : 1.0)); Value mx_40121 = add(X_40118, Value((({ Value t80892 = (engine3_40117 ? X_40118 : get(G15_40113, NM(212), SITE(51146))); less(t80892, get(G15_40113, NM(110), SITE(51147)), 1); }) ? (-0.62) : 0.62))); double dir_40122 = Jsign((num(X_40118) - num(mx_40121))); double k_40123 = (engine3_40117 ? 0.5 : 1.0);
return made(SHAPE(828), {what_40112, listed({X_40118, Value((lift6_40114 ? 1.45 : 0.05)), Value(1.6)}), Value((equal(what_40112, TX(2627)) ? 5.0 : 4.8)), listed({Value(1.2), Value(3.8)}), listed({listed({Value(0.9), get(c2_40111, NM(891), SITE(51148)), (equal(what_40112, TX(2627)) ? TX(2627) : (equal(what_40112, TX(1101)) ? (equal(get(c2_40111, NM(891), SITE(51149)), TX(2785)) ? TX(4367) : TX(1101)) : TX(2626)))})}), ({ Arr* t80893 = array(3); t80893->push(listed({Value(0.02), TX(3788)})); t80893->push(listed({Value(0.86), TX(3789), Value(0.0), Value(0.5), Value(1.85)})); spread(t80893, (engine3_40117 ? Value(array()) : listed({listed({Value(3.36), TX(197)}), listed({Value(3.8), TX(197)}), listed({Value(4.22), TX(3788)})}))); Value{t80893}; }), Value(function(w5600, "at", 1, {Value(engine3_40117), Value(y02_40119), Value(y12_40120), what_40112, c2_40111, mx_40121, Value(dir_40122), Value(F6_40116), X_40118, Value(up6_40115), Value(lift6_40114), G15_40113}, 0))});
}
// rollbar 156579
Value f5625(Value c2_40195) { 
const Value t81039 = c2_40195; needObject(t81039); Value G15_40196 = get(t81039, NM(404), SITE(51210)); Value door4_40197 = ({ const Value t81040 = get(G15_40196, NM(841), SITE(51211)); truthy(t81040) ? t81040 : listed({Value((num(get(G15_40196, NM(110), SITE(51212))) - 0.3)), add(get(G15_40196, NM(110), SITE(51213)), Value(0.5))}); }); double mx_40198 = (num(element(door4_40197, 0.0)) - 0.02); double wx_40199 = (mx_40198 + 0.7); double wy_40200 = 0.86; bool cage_40201 = equal(get(c2_40195, NM(1255), SITE(51214)), TX(2937));
return made(SHAPE(828), {TX(4375), listed({Value(wx_40199), Value(1.0), Value(1.5)}), Value(4.8), listed({Value(0.5), Value(2.9)}), listed({listed({Value(0.25), get(c2_40195, NM(891), SITE(51215)), TX(4375)})}), listed({listed({Value(0.5), TX(2124), Value(0.0), Value(0.5), Value(1.5)}), listed({Value(1.8), TX(2124), Value(0.0), Value(0.5), Value(3.0)}), listed({Value(3.27), TX(3788)})}), Value(function(w5626, "at", 1, {c2_40195, Value(mx_40198), Value(wx_40199), Value(wy_40200), Value(cage_40201)}, 0))});
}
Value w5625(const Call& c) { (void)c;  return Value(f5625(c[0])); }
// function 158996
Value w5685(const Call& c) { (void)c;     Value l_40480 = c[0]; 
return ({ const Value t81527 = global(NM(39), SITE(51550)); ({ Arr* t81528 = array(1); spread(t81528, ({ const Value t81529 = l_40480; ({ const Value t81530[] = {Value(function(w5686, "", 1, {}, 2))}; invoke(t81529, NM(41), SITE(51551), t81530, uint32_t(1)); }); })); const Value t81528r = invoke(t81527, NM(259), SITE(51552), t81528->a, uint32_t(t81528->n)); keep(t81528); t81528r; }); });
}
// function 159251
Value w5715(const Call& c) { (void)c;   const Value q3_40621 = c.fn->held_()[0];  Value o2_40622 = c[0]; 
return Value(({ Value t81824 = get(o2_40622, NM(1), SITE(51788)); equal(t81824, get(q3_40621, NM(1), SITE(51789))); }));
}
// at 159296
Value w5727(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_40642 = c.fn->held_()[0]; const Value b_40643 = c.fn->held_()[1]; const double cut3_40644 = num(c.fn->held_()[2]); const Value e_40641 = c.fn->held_()[3];  Value t_40647 = c[0]; 
double j_40648 = (0.006 * std::sin((num(t_40647) * 88.0))); Value men_40649 = listed({made(SHAPE(901), {TX(2781), a2_40642, Value((-1.0)), (less(t_40647, Value(4.0), 0) ? TX(932) : TX(807)), t_40647}), made(SHAPE(901), {TX(4195), add(a2_40642, Value(1.2)), Value((-1.0)), (less(t_40647, Value(3.2), 0) ? TX(753) : TX(4220)), t_40647})});
if (!equal(b_40643, TX(2781))) {
(void)({ const Value t81852 = men_40649; ({ const Value t81853[] = {made(SHAPE(991), {b_40643, add(a2_40642, Value(0.56)), Value((-1.0)), (less(t_40647, Value(3.4), 0) ? TX(932) : TX(807)), Value(Jmax(0.0, (num(t_40647) - 3.4))), Value(1.0)})}; invoke(t81852, NM(5), SITE(51823), t81853, uint32_t(1)); }); });
}
return made(SHAPE(994), {made(SHAPE(995), {Value(1.0), Value(true), Value(j_40648)}), men_40649, made(SHAPE(877), {({ const Value t81854[] = {t_40647, Value((cut3_40644 - 0.4)), Value((cut3_40644 + 1.0))}; call(G.S35_5020, undefined, t81854, uint32_t(3)); })}), Value(function(w5728, "fx", 2, {t_40647, e_40641}, 2))});
}
// function 159317
Value w5733(const Call& c) { (void)c;   const Value a2_40659 = c.fn->held_()[0]; const Value t_40667 = c.fn->held_()[1];  const Value t81875 = listOf(c[0]); Value w_40670 = element(t81875, 0.0); Value q2_40671 = element(t81875, 1.0); Value n3_40672 = c[1]; 
return ({ Obj* t81876 = object(6); t81876->put(NM(891), w_40670); t81876->put(NM(0), add(a2_40659, q2_40671)); t81876->put(NM(96), Value((-1.0))); t81876->put(NM(95), (less(t_40667, Value(1.6), 0) ? TX(932) : element(listed({TX(965), TX(807), TX(950)}), n3_40672))); t81876->put(NM(104), add(t_40667, Value((num(n3_40672) * 0.3)))); copyInto(t81876, (equal(n3_40672, Value(1.0)) ? made(SHAPE(470), {Value(1.0)}) : Value(0.0))); Value{t81876}; });
}
// function 159472
Value w5765(const Call& c) { (void)c;     Value c3_40800 = c[0]; 
return Value(!truthy(get(c3_40800, NM(1878), SITE(51994))));
}
// function 163734
Value w5792(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_40931 = c.fn->held_()[0]; const Value k_40937 = c.fn->held_()[1]; const Value o_40936 = c.fn->held_()[2]; const double w_40939 = num(c.fn->held_()[3]); const Value p_40930 = c.fn->held_()[4];  Value p2_40949 = c[0]; 
if (equal(kind3_40931, TX(460))) {
{
(void)f5789(listed({listed({Value(0.075), Value((-0.012))}), listed({Value(0.112), Value((-0.03))}), listed({Value(0.085), Value((-0.045))})}), MISSING, w_40939, p_40930, k_40937);
(void)f5789(listed({listed({Value(0.078), Value(0.004)}), listed({Value(0.118), Value((-0.014))}), listed({Value(0.09), Value((-0.032))})}), MISSING, w_40939, p_40930, k_40937);
(void)({ const Value t82414[] = {p2_40949, k_40937}; call(G.palm4_5220, undefined, t82414, uint32_t(2)); });
(void)f5789(listed({listed({Value(0.07), Value(0.026)}), listed({Value(0.125), Value(0.031)}), listed({Value(0.182), Value(0.024)})}), MISSING, w_40939, p_40930, k_40937);
(void)f5790(Value(0.184), Value(0.028), p_40930);
(void)f5791(0.125, Value(0.031), p_40930);
(void)f5789(listed({listed({Value(0.035), Value(0.035)}), listed({Value(0.08), Value(0.048)}), listed({Value(0.105), Value(0.018)})}), 0.024, w_40939, p_40930, k_40937);
}
} else {
if (equal(kind3_40931, TX(4529))) {
{
(void)({ const Value t82415[] = {p2_40949, k_40937}; call(G.palm4_5220, undefined, t82415, uint32_t(2)); });
for (Walk t82416(listed({listed({Value(0.034), Value(0.118)}), listed({Value(0.012), Value(0.124)}), listed({Value((-0.01)), Value(0.118)}), listed({Value((-0.031)), Value(0.106)})})); t82416.next();) { const Value t82417 = listOf(t82416.now()); Value y_40950 = element(t82417, 0.0); Value l_40951 = element(t82417, 1.0);
{
(void)f5789(listed({listed({Value(0.07), y_40950}), listed({l_40951, add(y_40950, Value(0.002))}), listed({Value((num(l_40951) - 0.02)), Value((num(y_40950) - 0.006))})}), MISSING, w_40939, p_40930, k_40937);
(void)({ double t82418 = (num(l_40951) - 0.022); f5791(t82418, add(y_40950, Value(0.004)), p_40930); });
}
}
(void)f5789(listed({listed({Value(0.03), Value(0.036)}), listed({Value(0.076), Value(0.06)}), listed({Value(0.112), Value(0.05)})}), 0.025, w_40939, p_40930, k_40937);
(void)f5790(Value(0.115), Value(0.053), p_40930);
}
} else {
if (equal(kind3_40931, TX(4561))) {
{
(void)f5789(listed({listed({Value(0.075), Value((-0.012))}), listed({Value(0.115), Value((-0.035))}), listed({Value(0.1), Value((-0.06))})}), MISSING, w_40939, p_40930, k_40937);
(void)f5789(listed({listed({Value(0.076), Value(0.002)}), listed({Value(0.125), Value((-0.018))}), listed({Value(0.12), Value((-0.05))})}), MISSING, w_40939, p_40930, k_40937);
(void)({ const Value t82419[] = {p2_40949, k_40937}; call(G.palm4_5220, undefined, t82419, uint32_t(2)); });
(void)f5789(listed({listed({Value(0.07), Value(0.026)}), listed({Value(0.13), Value(0.034)}), listed({Value(0.168), Value(0.004)})}), MISSING, w_40939, p_40930, k_40937);
(void)f5790(Value(0.169), Value(0.006), p_40930);
(void)f5791(0.13, Value(0.033), p_40930);
(void)f5789(listed({listed({Value(0.036), Value(0.03)}), listed({Value(0.09), Value(0.012)}), listed({Value(0.16), Value((-0.006))})}), 0.025, w_40939, p_40930, k_40937);
(void)f5790(Value(0.16), Value((-0.004)), p_40930);
}
} else {
if (equal(kind3_40931, TX(198))) {
{
(void)({ const Value t82420[] = {p2_40949, k_40937}; call(G.palm4_5220, undefined, t82420, uint32_t(2)); });
for (Walk t82421(listed({listed({Value(0.034), Value(0.165), Value(0.075)}), listed({Value(0.013), Value(0.186), Value(0.03)}), listed({Value((-0.01)), Value(0.18), Value((-0.018))}), listed({Value((-0.03)), Value(0.15), Value((-0.062))})})); t82421.next();) { const Value t82422 = listOf(t82421.now()); Value y_40952 = element(t82422, 0.0); Value u_40953 = element(t82422, 1.0); Value v_40954 = element(t82422, 2.0);
{
(void)f5789(listed({listed({Value(0.07), y_40952}), listed({Value(((num(add(Value(0.07), u_40953)) / 2.0) + 0.01)), Value(((num(add(y_40952, v_40954)) / 2.0) + 0.004))}), listed({u_40953, v_40954})}), MISSING, w_40939, p_40930, k_40937);
(void)f5790(add(u_40953, Value(0.002)), v_40954, p_40930);
}
}
(void)f5789(listed({listed({Value(0.03), Value(0.036)}), listed({Value(0.062), Value(0.078)}), listed({Value(0.092), Value(0.1)})}), 0.025, w_40939, p_40930, k_40937);
}
} else {
{
(void)f5789(listed({listed({Value(0.03), Value(0.032)}), listed({Value(0.07), Value(0.05)}), listed({Value(0.11), Value(0.046)})}), 0.025, w_40939, p_40930, k_40937);
(void)({ const Value t82423[] = {p2_40949, k_40937}; call(G.palm4_5220, undefined, t82423, uint32_t(2)); });
for (Walk t82424(listed({listed({Value((-0.03)), Value(0.148)}), listed({Value((-0.01)), Value(0.176)}), listed({Value(0.012), Value(0.184)}), listed({Value(0.033), Value(0.168)})})); t82424.next();) { const Value t82425 = listOf(t82424.now()); Value y_40955 = element(t82425, 0.0); Value l_40956 = element(t82425, 1.0);
{
(void)f5789(listed({listed({Value(0.07), y_40955}), listed({Value(0.12), Value(((num(y_40955) * 0.9) + 0.002))}), listed({l_40956, Value((num(y_40955) * 0.7))})}), MISSING, w_40939, p_40930, k_40937);
(void)({ Value t82426 = add(l_40956, Value(0.002)); f5790(t82426, Value((num(y_40955) * 0.7)), p_40930); });
(void)f5791(0.118, Value((num(y_40955) * 0.9)), p_40930);
}
}
}
}
}
}
}
if (less(get(o_40936, NM(365), SITE(52270)), Value(0.5), 1)) {
{
for (Walk t82427(listed({listed({Value(0.03), Value(0.01)}), listed({Value(0.055), Value((-0.012))}), listed({Value(0.046), Value(0.024)})})); t82427.next();) { const Value t82428 = listOf(t82427.now()); Value u_40957 = element(t82428, 0.0); Value v_40958 = element(t82428, 1.0);
(void)({ const Value t82429 = p2_40949; ({ const Value t82430[] = {u_40957, v_40958, Value(0.005), Value(0.004), TX(4562), Value(0.0)}; invoke(t82429, NM(599), SITE(52271), t82430, uint32_t(6)); }); });
}
for (Walk t82431(listed({Value((-0.012)), Value(0.008), Value(0.022)})); t82431.next();) { Value v_40959 = t82431.now();
(void)({ const Value t82432 = p2_40949; ({ const Value t82433[] = {listed({listed({Value(0.02), Value((num(v_40959) * 0.7))}), listed({Value(0.066), v_40959})}), TX(4563), Value(0.003)}; invoke(t82432, NM(168), SITE(52272), t82433, uint32_t(3)); }); });
}
}
}
if (truthy(get(o_40936, NM(2241), SITE(52273)))) {
{
(void)({ const Value t82434 = p2_40949; ({ const Value t82435[] = {listed({listed({Value(0.012), Value((-0.046))}), listed({Value((-0.9)), Value((-0.1))}), listed({Value((-0.9)), Value(0.11)}), listed({Value(0.012), Value(0.05)})}), get(o_40936, NM(2241), SITE(52274)), Value(1.0), Value(0.003)}; invoke(t82434, NM(584), SITE(52275), t82435, uint32_t(4)); }); });
(void)({ const Value t82436 = p2_40949; ({ const Value t82437[] = {listed({listed({Value(0.012), Value((-0.046))}), listed({Value((-0.9)), Value((-0.1))}), listed({Value((-0.9)), Value((-0.05))}), listed({Value(0.012), Value((-0.018))})}), TX(4564), Value(0.0)}; invoke(t82436, NM(584), SITE(52276), t82437, uint32_t(3)); }); });
(void)({ const Value t82438 = p2_40949; ({ const Value t82439[] = {Value((-0.028)), Value((-0.048)), Value(0.042), Value(0.1), ({ const Value t82440 = get(o_40936, NM(2245), SITE(52277)); truthy(t82440) ? t82440 : get(o_40936, NM(2241), SITE(52278)); }), Value(1.0), Value(0.008), Value(0.003)}; invoke(t82438, NM(108), SITE(52279), t82439, uint32_t(8)); }); });
for (Walk t82441(listed({listed({Value((-0.1)), Value(0.03)}), listed({Value((-0.17)), Value((-0.01))}), listed({Value((-0.27)), Value(0.035)})})); t82441.next();) { const Value t82442 = listOf(t82441.now()); Value u_40960 = element(t82442, 0.0); Value v_40961 = element(t82442, 1.0);
(void)({ const Value t82443 = p2_40949; ({ const Value t82444[] = {listed({listed({u_40960, v_40961}), listed({Value((num(u_40960) - 0.03)), Value((num(v_40961) - 0.04))})}), TX(4565), Value(0.003)}; invoke(t82443, NM(168), SITE(52280), t82444, uint32_t(3)); }); });
}
}
}
return undefined;
}
// getOut 168732
Value f5863(Value kind3_41153) { Globals& G = *now_; 
(void)(G.holdOut_5512 = Value(0.0));
(void)({ const Value t83327[] = {Value(0.0)}; call(G.setGas_5382, undefined, t83327, uint32_t(1)); });
(void)({ const Value t83328[] = {Value(0.0)}; call(G.setBrake_5383, undefined, t83328, uint32_t(1)); });
(void)({ const double t83329 = 0.0; set(G.S36_5332, NM(1868), Value(t83329), SITE(53220)); t83329; });
(void)call(G.pedals_5376, undefined, nullptr, uint32_t(0));
if (!truthy(G.handOn_5393)) {
{
(void)(G.handSelf_5396 = true);
(void)({ const Value t83330[] = {Value(true)}; call(G.hand6_5397, undefined, t83330, uint32_t(1)); });
}
}
(void)call(G.aUp_5423, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_5433, undefined, nullptr, uint32_t(0));
(void)f5846(Value(false));
(void)({ const Value t83331[] = {Value(false)}; call(G.horn2_5404, undefined, t83331, uint32_t(1)); });
if (truthy(({ const Value t83332 = G.tour_5510; ({ const Value t83333[] = {kind3_41153}; invoke(t83332, NM(93), SITE(53221), t83333, uint32_t(1)); }); }))) {
(void)({ const Value t83334[] = {Value(15.0)}; call(G.buzz_5367, undefined, t83334, uint32_t(1)); });
}
return undefined;
}
// fuelOff 168766
Value f5867() { Globals& G = *now_; 
if (truthy(G.holdOut_5512)) {
{
(void)({ const Value t83344[] = {G.holdOut_5512}; call(global(NM(1196), SITE(53233)), undefined, t83344, uint32_t(1)); });
(void)f5863(TX(654));
}
}
(void)({ const bool t83345 = false; set(G.tour_5510, NM(497), Value(t83345), SITE(53234)); t83345; });
return undefined;
}
// noise 422
Value w5968(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_41423 = c[0]; Value k_41424 = c[1]; Value x_41425 = c[2]; 
double i_41426 = std::floor(num(x_41425));
return Value(((num(({ const Value t84702[] = {({ const Value t84703[] = {seed2_41423, k_41424, Value(i_41426)}; call(G.hash_29, undefined, t84703, uint32_t(3)); }), ({ const Value t84704[] = {seed2_41423, k_41424, Value((i_41426 + 1.0))}; call(G.hash_29, undefined, t84704, uint32_t(3)); }), ({ const Value t84705[] = {Value((num(x_41425) - i_41426))}; call(G.S_27, undefined, t84705, uint32_t(1)); })}; call(G.mix_26, undefined, t84702, uint32_t(3)); })) * 2.0) - 1.0));
}
// span6 984
Value f6017(double z_41750, Value s2_41719, Value PX_41716, Value box10_41724, Value dz_41715, Value f3_41714, Value right_41725) { 
return listed({Value(((num(s2_41719) - (({ double t85414 = ({ Value t85413 = ({ const Value t85412[] = {s2_41719, Value(z_41750)}; call(PX_41716, undefined, t85412, uint32_t(2)); }); (num(t85413) - num(get(box10_41724, NM(0), SITE(55269)))); }); (t85414 * num(add(Value(z_41750), dz_41715))); }) / num(f3_41714))) - 2.0)), add(add(s2_41719, Value((({ double t85416 = (num(right_41725) - num(({ const Value t85415[] = {s2_41719, Value(z_41750)}; call(PX_41716, undefined, t85415, uint32_t(2)); }))); (t85416 * num(add(Value(z_41750), dz_41715))); }) / num(f3_41714)))), Value(2.0))});
}
// edges 1052
Value w6019(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_41802 = c[0]; 
Value e_41803 = get(self, NM(172), SITE(55282));
if (less(e_41803, Value(0.02), 0)) {
return undefined;
}
const Value t85445 = K_41802; needObject(t85445); Value c2_41804 = get(t85445, NM(110), SITE(55283)); Value f3_41805 = get(t85445, NM(166), SITE(55284)); Value dz_41806 = get(t85445, NM(257), SITE(55285)); Value PX_41807 = get(t85445, NM(268), SITE(55286)); Value world_41808 = get(t85445, NM(101), SITE(55287)); Value s2_41809 = get(t85445, NM(64), SITE(55288)); Value L3_41810 = get(t85445, NM(154), SITE(55289)); Value css11_41811 = get(t85445, NM(198), SITE(55290)); Value mixc14_41812 = get(t85445, NM(199), SITE(55291)); Value bot_41813 = get(t85445, NM(266), SITE(55292)); Value box10_41814 = get(t85445, NM(212), SITE(55293)); Value right_41815 = get(t85445, NM(272), SITE(55294)); Value yh_41816 = get(t85445, NM(587), SITE(55295)); double w_41817 = (num(right_41815) - num(get(box10_41814, NM(0), SITE(55296)))); double B12_41818 = Jmin(110.0, (w_41817 * 0.2)); Value leaf4_41819 = (truthy(get(get(K_41802, NM(102), SITE(55305)), NM(432), SITE(55306))) ? listed({Value(60.0), Value(60.0), Value(58.0)}) : ({ const Value t85446[] = {({ const Value t85447 = L3_41810; ({ const Value t85448[] = {({ const Value t85449 = K_41802; ({ const Value t85450[] = {({ const Value t85454 = ({ const Value t85451 = K_41802; ({ const Value t85452[] = {get(({ Value t85453 = get(K_41802, NM(351), SITE(55297)); element(t85453, get(get(K_41802, NM(102), SITE(55298)), NM(355), SITE(55299))); }), NM(1390), SITE(55300))}; invoke(t85451, NM(921), SITE(55301), t85452, uint32_t(1)); }); }); truthy(t85454) ? t85454 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t85449, NM(326), SITE(55302), t85450, uint32_t(1)); }); })}; invoke(t85447, NM(237), SITE(55303), t85448, uint32_t(1)); }); }), get(L3_41810, NM(63), SITE(55304)), Value(0.2)}; call(mixc14_41812, undefined, t85446, uint32_t(3)); })); double sm_41820 = (std::fabs(num(get(K_41802, NM(150), SITE(55307)))) * 0.06);
for (Walk t85455(listed({Value(0.0), Value(1.0)})); t85455.next();) { Value sd_41821 = t85455.now();
{
Value x02_41822 = (truthy(sd_41821) ? right_41815 : get(box10_41814, NM(0), SITE(55308))); Value x12_41823 = (truthy(sd_41821) ? Value((num(right_41815) - B12_41818)) : add(get(box10_41814, NM(0), SITE(55309)), Value(B12_41818)));
for (Walk t85456(listed({Value(0.0), Value(1.0)})); t85456.next();) { Value pass2_41824 = t85456.now();
{
Value g_41825 = ({ const Value t85457 = c2_41804; ({ const Value t85458[] = {x02_41822, Value(0.0), x12_41823, Value(0.0)}; invoke(t85457, NM(233), SITE(55310), t85458, uint32_t(4)); }); }); Value col_41826 = (truthy(pass2_41824) ? ({ const Value t85459[] = {leaf4_41819, G.WHITE_66, Value(((0.22 * num(get(L3_41810, NM(231), SITE(55311)))) + 0.06))}; call(mixc14_41812, undefined, t85459, uint32_t(3)); }) : ({ const Value t85460[] = {leaf4_41819, G.BLACK_65, Value(0.6)}; call(mixc14_41812, undefined, t85460, uint32_t(3)); }));
(void)({ const Value t85461 = g_41825; ({ const Value t85462[] = {Value(0.0), ({ const Value t85463[] = {col_41826, Value((0.34 * num(e_41803)))}; call(css11_41811, undefined, t85463, uint32_t(2)); })}; invoke(t85461, NM(234), SITE(55312), t85462, uint32_t(2)); }); });
(void)({ const Value t85464 = g_41825; ({ const Value t85465[] = {Value(1.0), ({ const Value t85466[] = {col_41826, Value(0.0)}; call(css11_41811, undefined, t85466, uint32_t(2)); })}; invoke(t85464, NM(234), SITE(55313), t85465, uint32_t(2)); }); });
(void)({ const Value t85467 = g_41825; set(c2_41804, NM(140), t85467, SITE(55314)); t85467; });
(void)({ const double t85468 = (truthy(pass2_41824) ? 1.2 : 2.0); set(c2_41804, NM(144), Value(t85468), SITE(55315)); t85468; });
(void)({ const Value t85469 = c2_41804; invoke(t85469, NM(141), SITE(55316), nullptr, uint32_t(0)); });
{ Value n3_41827 = pass2_41824;
for (; less(n3_41827, Value(22.0), 0); (void)(n3_41827 = add(n3_41827, Value(2.0)))) {
{
Value y_41828 = ({ const Value t85471[] = {add(yh_41816, Value(10.0)), bot_41813, Value(({ double t85473 = (num(add(n3_41827, Value(0.5))) / 22.0); (t85473 + (0.02 * num(({ const Value t85472[] = {Value(5.0), n3_41827}; call(G.hash_29, undefined, t85472, uint32_t(2)); })))); }))}; call(G.mix_26, undefined, t85471, uint32_t(3)); }); double z_41829 = Jmax(9.0, (({ double t85474 = (4.6 * num(f3_41805)); (t85474 / (num(y_41828) - num(yh_41816))); }) - num(dz_41806))); double m3_41830 = (num(f3_41805) / num(add(Value(z_41829), dz_41806))); double gap3_41831 = (7.0 + (sm_41820 * 1.6)); double i0_41832 = (std::floor((num(add(s2_41809, Value((truthy(sd_41821) ? ((num(x12_41823) - num(({ const Value t85475[] = {s2_41809, Value(z_41829)}; call(PX_41807, undefined, t85475, uint32_t(2)); }))) / m3_41830) : ((num(x02_41822) - num(({ const Value t85476[] = {s2_41809, Value(z_41829)}; call(PX_41807, undefined, t85476, uint32_t(2)); }))) / m3_41830))))) / gap3_41831)) - 1.0);
{ double i_41833 = i0_41832;
for (; (i_41833 <= ((i0_41832 + std::ceil(((B12_41818 / m3_41830) / gap3_41831))) + 2.0)); (i_41833 = (i_41833 + 1.0))) {
{
Value r_41834 = ({ const Value t85478[] = {get(world_41808, NM(86), SITE(55317)), add(Value(1560.0), n3_41827), Value(i_41833)}; call(G.hash_29, undefined, t85478, uint32_t(3)); });
if (less(r_41834, Value(0.7), 1)) {
continue;
}
double X_41835 = (({ double t85479 = i_41833; (t85479 + (num(r_41834) / 0.7)); }) * gap3_41831); Value a2_41836 = ({ const Value t85480[] = {Value(X_41835), Value(z_41829)}; call(PX_41807, undefined, t85480, uint32_t(2)); }); Value b_41837 = add(a2_41836, Value(((1.5 + (sm_41820 * (0.5 + (0.7 * num(({ const Value t85481[] = {get(world_41808, NM(86), SITE(55318)), Value((1561.0 + (30.0 * num(n3_41827)))), Value(i_41833)}; call(G.hash_29, undefined, t85481, uint32_t(3)); })))))) * m3_41830))); double d_41838 = ({ Value t85486 = ({ const Value t85482 = world_41808; ({ const Value t85483[] = {Value(X_41835)}; invoke(t85482, NM(344), SITE(55319), t85483, uint32_t(1)); }); }); (num(t85486) - num(({ const Value t85484 = world_41808; ({ const Value t85485[] = {s2_41809}; invoke(t85484, NM(344), SITE(55320), t85485, uint32_t(1)); }); }))); }); double yy_41839 = (num(y_41828) - (d_41838 * m3_41830));
if (less(Value(yy_41839), add(yh_41816, Value(6.0)), 0)) {
continue;
}
(void)({ const Value t85487 = c2_41804; ({ const Value t85488[] = {({ const Value t85489[] = {a2_41836, Value(Jmin(num(x02_41822), num(x12_41823))), Value(Jmax(num(x02_41822), num(x12_41823)))}; call(G.clamp_25, undefined, t85489, uint32_t(3)); }), Value(yy_41839)}; invoke(t85487, NM(148), SITE(55321), t85488, uint32_t(2)); }); });
(void)({ const Value t85490 = c2_41804; ({ const Value t85491[] = {({ const Value t85492[] = {b_41837, Value(Jmin(num(x02_41822), num(x12_41823))), Value(Jmax(num(x02_41822), num(x12_41823)))}; call(G.clamp_25, undefined, t85492, uint32_t(3)); }), Value(yy_41839)}; invoke(t85490, NM(147), SITE(55322), t85491, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t85493 = c2_41804; invoke(t85493, NM(145), SITE(55323), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// clamp2 1229
Value w6038(const Call& c) { (void)c;     Value x_41912 = c[0]; Value t85601 = c[1]; if (t85601.undef()) t85601 = Value(0.0); Value a2_41913 = t85601; Value t85602 = c[2]; if (t85602.undef()) t85602 = Value(1.0); Value b_41914 = t85602; 
return (less(x_41912, a2_41913, 0) ? a2_41913 : (less(x_41912, b_41914, 1) ? b_41914 : x_41912));
}
// function 1948
Value w6126(const Call& c) { (void)c;     Value d_42268 = c[0]; 
return get(d_42268, NM(29), SITE(56301));
}
// back 2100
Value w6155(const Call& c) { (void)c;   const Value DIN3_42360 = c.fn->held_()[0]; const Value U2_42359 = c.fn->held_()[1]; const Value figured_42376 = c.fn->held_()[2]; const Value LEAN0_42367 = c.fn->held_()[3];  Value p_42433 = c[0]; Value S37_42434 = c[1]; Value D9_42435 = c[2]; 
Value x_42436 = get(p_42433, NM(0), SITE(56461));
(void)({ const Value t86727 = p_42433; ({ const Value t86728[] = {row({-150.0, -72.0, -128.0, -100.0, 128.0, -100.0, 150.0, -72.0, 150.0, 88.0, 138.0, 99.0, -138.0, 99.0, -150.0, 88.0}), Value(12.0), TX(5032), TX(212), Value(1.4)}; invoke(t86727, NM(250), SITE(56462), t86728, uint32_t(5)); }); });
(void)({ const Value t86729 = p_42433; ({ const Value t86730[] = {Value((-143.0)), Value((-90.0)), Value(286.0), Value(182.0), Value(9.0), ({ const Value t86731 = p_42433; ({ const Value t86732[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(92.0), TX(5033), TX(5034), TX(5035), TX(5036)}; invoke(t86731, NM(1044), SITE(56463), t86732, uint32_t(8)); }); })}; invoke(t86729, NM(212), SITE(56464), t86730, uint32_t(6)); }); });
(void)({ const Value t86733 = x_42436; invoke(t86733, NM(54), SITE(56465), nullptr, uint32_t(0)); });
(void)({ const Value t86734 = x_42436; invoke(t86734, NM(262), SITE(56466), nullptr, uint32_t(0)); });
{ double i_42437 = 0.0;
for (; (i_42437 < 90.0); (i_42437 = (i_42437 + 1.0))) {
(void)({ const Value t86736 = p_42433; ({ const Value t86737[] = {(truthy(Jmod(i_42437, 3.0)) ? TX(2410) : TX(1470)), Value(0.7), Value((-143.0)), Value(((-90.0) + (i_42437 * 2.05))), Value(143.0), Value(((-90.0) + (i_42437 * 2.05)))}; invoke(t86736, NM(204), SITE(56467), t86737, uint32_t(6)); }); });
} }
(void)({ const Value t86738 = x_42436; invoke(t86738, NM(61), SITE(56468), nullptr, uint32_t(0)); });
for (Walk t86739(listed({Value((-69.0)), Value(69.0)})); t86739.next();) { Value m3_42438 = t86739.now();
{
(void)({ const Value t86740 = p_42433; ({ const Value t86741[] = {m3_42438, Value(27.0), Value(68.0), TX(5037)}; invoke(t86740, NM(215), SITE(56469), t86741, uint32_t(4)); }); });
(void)({ const Value t86742 = p_42433; ({ const Value t86743[] = {m3_42438, Value(27.0), Value(66.8), Value(2.6), ({ const Value t86744 = p_42433; ({ const Value t86745[] = {m3_42438, Value(27.0), Value(67.0)}; invoke(t86744, NM(1029), SITE(56470), t86745, uint32_t(3)); }); })}; invoke(t86742, NM(313), SITE(56471), t86743, uint32_t(5)); }); });
(void)({ const Value t86746 = p_42433; ({ const Value t86747[] = {m3_42438, Value(27.0), Value(63.5), TX(1674), TX(4405)}; invoke(t86746, NM(663), SITE(56472), t86747, uint32_t(5)); }); });
}
}
(void)({ const Value t86748 = p_42433; ({ const Value t86749[] = {S37_42434, Value(61.0), made(SHAPE(1105), {listed({Value(11.0), Value(7.0), Value(5.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5038), TX(5038), TX(5039)}), TX(5040)})}; invoke(t86748, NM(2522), SITE(56473), t86749, uint32_t(3)); }); });
(void)({ const Value t86750 = p_42433; ({ const Value t86751[] = {S37_42434, get(S37_42434, NM(1080), SITE(56474)), get(S37_42434, NM(260), SITE(56475)), Value(61.6), Value(2.4), TX(5040)}; invoke(t86750, NM(883), SITE(56476), t86751, uint32_t(6)); }); });
(void)({ const Value t86752 = p_42433; ({ const Value t86753[] = {S37_42434, Value(42.0), Value(12.5), TX(5038), made(SHAPE(1106), {DIN3_42360, TX(5041)})}; invoke(t86752, NM(2523), SITE(56477), t86753, uint32_t(5)); }); });
(void)({ const Value t86754 = p_42433; ({ const Value t86755[] = {TX(5042), Value((-69.0)), Value(46.0), Value(8.0), TX(5043)}; invoke(t86754, NM(570), SITE(56478), t86755, uint32_t(5)); }); });
(void)({ const Value t86756 = p_42433; ({ const Value t86757[] = {add(TX(5044), get(S37_42434, NM(2524), SITE(56479))), Value((-69.0)), Value(12.0), Value(7.0), TX(5043)}; invoke(t86756, NM(570), SITE(56480), t86757, uint32_t(5)); }); });
(void)f6153(p_42433, 69.0, 27.0, 65.0, f6147(D9_42435), undefined, figured_42376, LEAN0_42367, U2_42359);
(void)({ const Value t86758 = p_42433; ({ const Value t86759[] = {get(U2_42359, NM(97), SITE(56481)), Value(69.0), Value(46.0), Value(8.0), TX(5043)}; invoke(t86758, NM(570), SITE(56482), t86759, uint32_t(5)); }); });
for (Walk t86760(({ const Value t86762 = listed({TX(5001), TX(3693), TX(5002)}); invoke(t86762, NM(3), SITE(56483), nullptr, uint32_t(0)); })); t86760.next();) { const Value t86761 = listOf(t86760.now()); Value i_42439 = element(t86761, 0.0); Value n3_42440 = element(t86761, 1.0);
{
double X_42441 = ((num(i_42439) - 1.0) * 60.0);
(void)({ const Value t86763 = p_42433; ({ const Value t86764[] = {Value(X_42441), Value((-65.0)), Value(22.0), TX(5037)}; invoke(t86763, NM(215), SITE(56484), t86764, uint32_t(4)); }); });
(void)({ const Value t86765 = p_42433; ({ const Value t86766[] = {Value(X_42441), Value((-65.0)), Value(20.0), Value((-62.0)), Value(62.0), made(SHAPE(1107), {Value(4.0), n3_42440, TX(5045), Value(1.4), TX(5038), Value(7.4), Value(0.5), (truthy(i_42439) ? TX(5040) : null)})}; invoke(t86765, NM(1115), SITE(56485), t86766, uint32_t(6)); }); });
}
}
return undefined;
}
// function 2251
Value w6167(const Call& c) { (void)c;   const Value p_42491 = c.fn->held_()[0]; const Value names6_42493 = c.fn->held_()[1];  const Value t86975 = listOf(c[0]); Value x_42494 = element(t86975, 0.0); Value y_42495 = element(t86975, 1.0); Value i_42496 = c[1]; 
(void)({ const Value t86976 = p_42491; ({ const Value t86977[] = {x_42494, y_42495, Value(22.5), TX(5062)}; invoke(t86976, NM(215), SITE(56607), t86977, uint32_t(4)); }); });
(void)({ const Value t86978 = p_42491; ({ const Value t86979[] = {x_42494, y_42495, Value(20.5), Value((-125.0)), Value(125.0), made(SHAPE(1116), {Value(4.0), element(names6_42493, i_42496), TX(5121), Value(1.3), TX(5109), Value(6.8), Value(0.56)})}; invoke(t86978, NM(1115), SITE(56608), t86979, uint32_t(6)); }); });
return undefined;
}
// back 2277
Value w6170(const Call& c) { (void)c;   const Value TALL9_42362 = c.fn->held_()[0]; const Value U2_42359 = c.fn->held_()[1]; const Value figured_42376 = c.fn->held_()[2]; const Value LEAN0_42367 = c.fn->held_()[3];  Value p_42505 = c[0]; Value S37_42506 = c[1]; Value D9_42507 = c[2]; 
(void)({ const Value t87007 = p_42505; ({ const Value t87008[] = {row({-150.0, -78.0, -34.0, -99.0, 34.0, -99.0, 150.0, -78.0, 138.0, 99.0, -138.0, 99.0}), Value(10.0), ({ const Value t87009 = p_42505; ({ const Value t87010[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5126), TX(5127), TX(5128)}; invoke(t87009, NM(1044), SITE(56625), t87010, uint32_t(7)); }); }), TX(5129), Value(1.6)}; invoke(t87007, NM(250), SITE(56626), t87008, uint32_t(5)); }); });
(void)({ const Value t87011 = p_42505; ({ const Value t87012[] = {row({-141.0, -70.0, -32.0, -91.0, 32.0, -91.0, 141.0, -70.0, 131.0, 91.0, -131.0, 91.0}), Value(8.0), TX(5130), TX(2405)}; invoke(t87011, NM(250), SITE(56627), t87012, uint32_t(4)); }); });
for (Walk t87013(listed({Value((-1.0)), Value(1.0)})); t87013.next();) { Value m3_42508 = t87013.now();
{
(void)({ const Value t87014 = p_42505; ({ const Value t87015[] = {Value(((num(m3_42508) * 68.0) - 66.0)), Value(((-78.0) + 0.0)), Value(132.0), Value(132.0), Value(10.0), TX(5131), TX(5132), Value(1.2)}; invoke(t87014, NM(212), SITE(56628), t87015, uint32_t(8)); }); });
(void)({ const Value t87016 = p_42505; ({ const Value t87017[] = {Value((num(m3_42508) * 68.0)), Value((-12.0)), Value(63.0), TX(238), TX(5133)}; invoke(t87016, NM(663), SITE(56629), t87017, uint32_t(5)); }); });
}
}
(void)({ const Value t87018 = p_42505; ({ const Value t87019[] = {S37_42506, get(S37_42506, NM(1080), SITE(56630)), get(S37_42506, NM(260), SITE(56631)), Value(58.0), Value(6.0), TX(5134)}; invoke(t87018, NM(883), SITE(56632), t87019, uint32_t(6)); }); });
(void)({ const Value t87020 = p_42505; ({ const Value t87021[] = {S37_42506, Value(61.0), made(SHAPE(1108), {listed({Value(10.0), Value(7.0), Value(4.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5135), TX(5135), TX(5136)})})}; invoke(t87020, NM(2522), SITE(56633), t87021, uint32_t(3)); }); });
(void)({ const Value t87022 = p_42505; ({ const Value t87023[] = {S37_42506, Value(42.0), Value(13.0), TX(5135), made(SHAPE(1106), {TALL9_42362, TX(5137)})}; invoke(t87022, NM(2523), SITE(56634), t87023, uint32_t(5)); }); });
(void)({ const Value t87024 = p_42505; ({ const Value t87025[] = {add(TX(5138), get(S37_42506, NM(2524), SITE(56635))), Value((-68.0)), Value(26.0), Value(7.4), TX(5139)}; invoke(t87024, NM(570), SITE(56636), t87025, uint32_t(5)); }); });
(void)({ double t87026 = f6147(D9_42507); f6153(p_42505, 68.0, (-12.0), 66.0, t87026, made(SHAPE(558), {TX(5135)}), figured_42376, LEAN0_42367, U2_42359); });
(void)({ const Value t87027 = p_42505; ({ const Value t87028[] = {get(U2_42359, NM(97), SITE(56637)), Value(68.0), Value(26.0), Value(8.0), TX(5139)}; invoke(t87027, NM(570), SITE(56638), t87028, uint32_t(5)); }); });
(void)({ const Value t87029 = listed({TX(5140), TX(5141), TX(5142), TX(5143)}); ({ const Value t87030[] = {Value(function(w6171, "", 2, {p_42505}, 2))}; invoke(t87029, NM(12), SITE(56639), t87030, uint32_t(1)); }); });
return undefined;
}
// back 5237
Value w6384(const Call& c) { Globals& G = *now_; (void)c;     Value p_44008 = c[0]; Value S37_44009 = c[1]; 
(void)({ const Value t90448 = p_44008; ({ const Value t90449[] = {Value(0.0), Value(0.0), Value(100.0), TX(5649)}; invoke(t90448, NM(215), SITE(58678), t90449, uint32_t(4)); }); });
(void)({ const Value t90450 = p_44008; ({ const Value t90451[] = {Value(0.0), Value(0.0), Value(98.0), TX(3635), TX(5650)}; invoke(t90450, NM(663), SITE(58679), t90451, uint32_t(5)); }); });
(void)({ const Value t90452 = p_44008; ({ const Value t90453[] = {S37_44009, get(S37_44009, NM(1080), SITE(58680)), get(S37_44009, NM(260), SITE(58681)), Value(93.0), Value(5.0), TX(1441)}; invoke(t90452, NM(883), SITE(58682), t90453, uint32_t(6)); }); });
(void)({ const Value t90454 = p_44008; ({ const Value t90455[] = {S37_44009, Value(95.0), made(SHAPE(568), {listed({TX(1551), TX(5651), TX(5652)})})}; invoke(t90454, NM(2522), SITE(58683), t90455, uint32_t(3)); }); });
(void)({ const Value t90456 = p_44008; ({ const Value t90457[] = {S37_44009, Value(71.0), Value(13.0), TX(1551), made(SHAPE(1106), {G.DIN_193, TX(1441)})}; invoke(t90456, NM(2523), SITE(58684), t90457, uint32_t(5)); }); });
(void)({ const Value t90458 = p_44008; ({ const Value t90459[] = {add(TX(5304), get(S37_44009, NM(2524), SITE(58685))), Value(0.0), Value((-36.0)), Value(8.0), TX(5653)}; invoke(t90458, NM(570), SITE(58686), t90459, uint32_t(5)); }); });
return undefined;
}
// function 5380
Value w6396(const Call& c) { (void)c;     Value q2_44061 = c[0]; Value i_44062 = c[1]; 
return Value((num(q2_44061) * (truthy(double(i32(num(i_44062)) & i32(1.0))) ? 0.965 : 0.975)));
}
// back 6006
Value w6442(const Call& c) { Globals& G = *now_; (void)c;     Value p_44317 = c[0]; Value S37_44318 = c[1]; 
Value x_44319 = get(p_44317, NM(0), SITE(59416));
(void)({ const Value t91659 = TX(5124); set(x_44319, NM(49), t91659, SITE(59417)); t91659; });
(void)({ const Value t91660 = TX(5905); set(x_44319, NM(140), t91660, SITE(59418)); t91660; });
(void)({ const double t91661 = 1.6; set(x_44319, NM(144), Value(t91661), SITE(59419)); t91661; });
for (Walk t91662(listed({Value(1.0), Value(0.0)})); t91662.next();) { Value w_44320 = t91662.now();
{
(void)({ const Value t91663 = x_44319; invoke(t91663, NM(141), SITE(59420), nullptr, uint32_t(0)); });
for (Walk t91664(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t91664.next();) { const Value t91665 = listOf(t91664.now()); Value a2_44321 = element(t91665, 0.0); Value b_44322 = element(t91665, 1.0);
{
(void)({ const Value t91666 = x_44319; ({ const Value t91667[] = {Value(((num(a2_44321) * 78.0) + 20.0)), Value((num(b_44322) * 78.0))}; invoke(t91666, NM(148), SITE(59421), t91667, uint32_t(2)); }); });
(void)({ const Value t91668 = x_44319; ({ const Value t91669[] = {Value((num(a2_44321) * 78.0)), Value((num(b_44322) * 78.0)), Value(20.0), Value(0.0), Value(G.TAU3_169)}; invoke(t91668, NM(158), SITE(59422), t91669, uint32_t(5)); }); });
}
}
if (truthy(w_44320)) { (void)({ const Value t91670 = x_44319; invoke(t91670, NM(145), SITE(59423), nullptr, uint32_t(0)); });
 } else { (void)({ const Value t91671 = x_44319; invoke(t91671, NM(143), SITE(59424), nullptr, uint32_t(0)); });
 }
}
}
(void)({ const Value t91672 = p_44317; ({ const Value t91673[] = {Value(0.0), Value((-11.0)), Value(88.0), TX(5124)}; invoke(t91672, NM(215), SITE(59425), t91673, uint32_t(4)); }); });
(void)({ const Value t91674 = p_44317; ({ const Value t91675[] = {Value(0.0), Value((-11.0)), Value(87.0), Value(1.6), TX(5905)}; invoke(t91674, NM(313), SITE(59426), t91675, uint32_t(5)); }); });
(void)({ const Value t91676 = p_44317; ({ const Value t91677[] = {Value((-78.0)), Value((-20.0)), Value(156.0), Value(98.0), TX(5124)}; invoke(t91676, NM(235), SITE(59427), t91677, uint32_t(5)); }); });
for (Walk t91678(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t91678.next();) { const Value t91679 = listOf(t91678.now()); Value a2_44323 = element(t91679, 0.0); Value b_44324 = element(t91679, 1.0);
(void)({ const Value t91680 = p_44317; ({ const Value t91681[] = {Value((num(a2_44323) * 80.0)), Value((num(b_44324) * 80.0)), Value(7.5), Value((((num(a2_44323) * num(b_44324)) * 0.9) + 0.2))}; invoke(t91680, NM(2536), SITE(59428), t91681, uint32_t(4)); }); });
}
(void)({ const Value t91682 = p_44317; ({ const Value t91683[] = {Value(0.0), Value((-11.0)), Value(82.0), TX(5114)}; invoke(t91682, NM(215), SITE(59429), t91683, uint32_t(4)); }); });
(void)({ const Value t91684 = p_44317; ({ const Value t91685[] = {Value(0.0), Value((-11.0)), Value(81.0), Value(1.4), TX(5029)}; invoke(t91684, NM(313), SITE(59430), t91685, uint32_t(5)); }); });
(void)({ const Value t91686 = p_44317; ({ const Value t91687[] = {Value(0.0), Value((-11.0)), Value(78.5), TX(5906), TX(5823)}; invoke(t91686, NM(663), SITE(59431), t91687, uint32_t(5)); }); });
(void)({ const Value t91688 = p_44317; ({ const Value t91689[] = {S37_44318, Value(75.0), made(SHAPE(1167), {Value(10.0), Value(5.0), listed({Value(17.0), Value(11.0), Value(7.0)}), listed({Value(4.6), Value(2.6), Value(1.5)}), listed({TX(5907), TX(5907), TX(5908)}), Value((truthy(get(S37_44318, NM(417), SITE(59432))) ? 800.0 : 0.0))})}; invoke(t91688, NM(2522), SITE(59433), t91689, uint32_t(3)); }); });
(void)({ const Value t91690 = p_44317; ({ const Value t91691[] = {S37_44318, Value(43.0), Value(18.5), TX(5907), made(SHAPE(1168), {G.RAF_187, Value((truthy(get(S37_44318, NM(417), SITE(59434))) ? 500.0 : 0.0))})}; invoke(t91690, NM(2523), SITE(59435), t91691, uint32_t(5)); }); });
(void)({ const Value t91692 = p_44317; ({ const Value t91693[] = {TX(5893), Value(0.0), Value((-28.0)), Value(9.6), TX(5907), made(SHAPE(1146), {TX(5486), Value(700.0)})}; invoke(t91692, NM(60), SITE(59436), t91693, uint32_t(6)); }); });
(void)({ const Value t91694 = p_44317; ({ const Value t91695[] = {Value((-52.0)), Value(75.0), Value(104.0), Value(23.0), Value(2.0), TX(4409), TX(1557)}; invoke(t91694, NM(212), SITE(59437), t91695, uint32_t(7)); }); });
return undefined;
}
// function 6781
Value w6523(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_44682 = c.fn->held_()[0]; const Value S37_44680 = c.fn->held_()[1]; const Value p_44679 = c.fn->held_()[2];  Value i_44683 = c[0]; Value f3_44684 = c[1]; 
if (truthy(({ const Value t92757 = v_44682; ({ const Value t92758[] = {Value((num(f3_44684) * num(get(S37_44680, NM(260), SITE(60126)))))}; invoke(t92757, NM(190), SITE(60127), t92758, uint32_t(1)); }); }))) {
(void)({ const Value t92759 = self; ({ const Value t92760[] = {p_44679, f3_44684, (({ double t92762 = (num(f3_44684) * num(get(S37_44680, NM(260), SITE(60130)))); less(Value(t92762), get(S37_44680, NM(1080), SITE(60131)), 3); }) ? TX(6110) : (({ double t92761 = (num(f3_44684) * num(get(S37_44680, NM(260), SITE(60128)))); (t92761 > (num(get(S37_44680, NM(1080), SITE(60129))) * 0.78)); }) ? TX(6105) : TX(6108)))}; invoke(t92759, NM(1582), SITE(60132), t92760, uint32_t(3)); }); });
}
return undefined;
}
// longRoof 9586
Value w6692(const Call& c) { Globals& G = *now_; (void)c;     Value K_45407 = c[0]; Value P14_45408 = c[1]; Value a2_45409 = c[2]; Value w_45410 = c[3]; Value eave_45411 = c[4]; Value top2_45412 = c[5]; Value hip_45413 = c[6]; Value col_45414 = c[7]; Value lines3_45415 = c[8]; 
(void)({ const Value t94255 = P14_45408; ({ const Value t94256[] = {listed({listed({Value((num(a2_45409) - 0.6)), eave_45411}), listed({add(a2_45409, hip_45413), top2_45412}), listed({Value((num(add(a2_45409, w_45410)) - num(hip_45413))), top2_45412}), listed({add(add(a2_45409, w_45410), Value(0.6)), eave_45411})}), col_45414}; invoke(t94255, NM(211), SITE(61364), t94256, uint32_t(2)); }); });
if (truthy(lines3_45415)) {
{
Value l_45416 = Value(array());
{ double e_45417 = 1.0;
for (; less(Value(e_45417), lines3_45415, 0); (e_45417 = (e_45417 + 1.0))) {
{
double u_45418 = (e_45417 / num(lines3_45415));
(void)({ const Value t94258 = l_45416; ({ const Value t94259[] = {listed({listed({Value(({ double t94260 = (num(a2_45409) - 0.6); (t94260 + (num(add(hip_45413, Value(0.6))) * u_45418)); })), ({ const Value t94261[] = {eave_45411, top2_45412, Value(u_45418)}; call(G.mix_26, undefined, t94261, uint32_t(3)); })}), listed({Value(({ Value t94262 = add(add(a2_45409, w_45410), Value(0.6)); (num(t94262) - (num(add(hip_45413, Value(0.6))) * u_45418)); })), ({ const Value t94263[] = {eave_45411, top2_45412, Value(u_45418)}; call(G.mix_26, undefined, t94263, uint32_t(3)); })})})}; invoke(t94258, NM(5), SITE(61365), t94259, uint32_t(1)); }); });
}
} }
(void)({ const Value t94264 = P14_45408; ({ const Value t94265[] = {l_45416, ({ const Value t94266 = K_45407; ({ const Value t94267[] = {({ const Value t94268 = K_45407; ({ const Value t94269[] = {get(get(K_45407, NM(154), SITE(61366)), NM(63), SITE(61367)), G.BLACK4_345, Value(0.4)}; invoke(t94268, NM(199), SITE(61368), t94269, uint32_t(3)); }); }), Value(0.3)}; invoke(t94266, NM(198), SITE(61369), t94267, uint32_t(2)); }); }), Value(0.6)}; invoke(t94264, NM(213), SITE(61370), t94265, uint32_t(3)); }); });
}
}
return undefined;
}
// sure 10703
Value w6792(const Call& c) { Globals& G = *now_; (void)c;   const Value K_46009 = c.fn->held_()[0]; const Value z_46011 = c.fn->held_()[1];  Value g_46024 = c[0]; 
return ({ const Value t95850[] = {K_46009, Value((equal(z_46011, Value(900.0)) ? 620.0 : 330.0)), g_46024, Value(104.0)}; call(G.kindAt_387, undefined, t95850, uint32_t(4)); });
}
// rim4 11684
Value f6873(Value q2_46565, double d_46566, double n3_46552, Value c2_46540, Value X_46544, double w_46548, Value m3_46543, Value y_46545) { 
{ double e_46567 = 0.0;
for (; (e_46567 <= n3_46552); (e_46567 = (e_46567 + 1.0))) {
{
double u_46568 = (((((d_46566 > 0.0) ? e_46567 : (n3_46552 - e_46567)) / n3_46552) * 2.0) - 1.0);
(void)({ const Value t97315 = c2_46540; ({ const Value t97316[] = {add(X_46544, Value(((u_46568 * w_46548) * num(m3_46543)))), Value((num(y_46545) - (num(({ const Value t97317[] = {Value(u_46568)}; call(q2_46565, undefined, t97317, uint32_t(1)); })) * num(m3_46543))))}; invoke(t97315, NM(147), SITE(63355), t97316, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 11692
Value w6874(const Call& c) { Globals& G = *now_; (void)c;   const Value i_46538 = c.fn->held_()[0]; const Value K_46537 = c.fn->held_()[1]; const double w_46548 = num(c.fn->held_()[2]); const double h4_46547 = num(c.fn->held_()[3]);  Value a2_46569 = c[0]; 
return Value(({ double t97321 = f6871(a2_46569, K_46537, i_46538, w_46548); Jmax(t97321, ({ double t97320 = f6870(a2_46569, h4_46547, i_46538); (t97320 + ({ double t97319 = (11.0 + (7.0 * std::fabs(num(({ const Value t97318[] = {get(i_46538, NM(86), SITE(63356)), Value(9.0), Value((num(a2_46569) * 9.0))}; call(G.noise_30, undefined, t97318, uint32_t(3)); }))))); (t97319 * (1.0 - (num(a2_46569) * num(a2_46569)))); })); })); }));
}
// function 14231
Value w7013(const Call& c) { Globals& G = *now_; (void)c;     Value K_47735 = c[0]; Value i_47736 = c[1]; Value T4_47737 = c[2]; 
double g_47738 = (num(({ const Value t101042 = K_47735; ({ const Value t101043[] = {Value(0.55), get(T4_47737, NM(200), SITE(65862))}; invoke(t101042, NM(356), SITE(65863), t101043, uint32_t(2)); }); })) * 1.15); Value B12_47739 = f92(K_47735, T4_47737, made(SHAPE(788), {Value(g_47738)})); double up6_47740 = 30.0; double k_47741 = double(i32((num(({ const Value t101044 = T4_47737; ({ const Value t101045[] = {Value(1.0)}; invoke(t101044, NM(108), SITE(65864), t101045, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double dir_47742 = (less(({ const Value t101046 = T4_47737; ({ const Value t101047[] = {Value(2.0)}; invoke(t101046, NM(108), SITE(65865), t101047, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_47743 = f92(K_47735, T4_47737, made(SHAPE(1232), {Value(g_47738), Value(up6_47740), Value(dir_47742)})); Value wall4_47744 = ({ Value t101050 = listed({listed({Value(186.0), Value(170.0), Value(142.0)}), listed({Value(176.0), Value(160.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(146.0)})}); element(t101050, double(i32((num(({ const Value t101048 = T4_47737; ({ const Value t101049[] = {Value(3.0)}; invoke(t101048, NM(108), SITE(65866), t101049, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value shade8_47745 = ({ const Value t101051 = wall4_47744; ({ const Value t101052[] = {Value(function(w7014, "", 1, {}, 2))}; invoke(t101051, NM(41), SITE(65867), t101052, uint32_t(1)); }); }); Value roof4_47746 = (less(({ const Value t101053 = T4_47737; ({ const Value t101054[] = {Value(4.0)}; invoke(t101053, NM(108), SITE(65868), t101054, uint32_t(1)); }); }), Value(0.7), 0) ? G.TILE_280 : G.SLATE_279);
(void)({ const Value t101055 = B12_47739; ({ const Value t101056[] = {listed({listed({Value((-112.0)), Value((-8.0))}), listed({Value((-70.0)), Value(9.0)}), listed({Value((-48.0)), Value(24.0)}), listed({Value((-38.0)), Value((up6_47740 + 1.0))}), listed({Value(44.0), Value((up6_47740 + 1.0))}), listed({Value(58.0), Value(20.0)}), listed({Value(82.0), Value(6.0)}), listed({Value(118.0), Value((-8.0))})}), get(T4_47737, NM(1270), SITE(65869))}; invoke(t101055, NM(211), SITE(65870), t101056, uint32_t(2)); }); });
(void)({ const Value t101057 = B12_47739; ({ const Value t101058[] = {listed({listed({Value(30.0), Value(up6_47740)}), listed({Value(44.0), Value((up6_47740 + 1.0))}), listed({Value(58.0), Value(20.0)}), listed({Value(82.0), Value(6.0)}), listed({Value(118.0), Value((-8.0))}), listed({Value(46.0), Value((-8.0))})}), Value(0.1)}; invoke(t101057, NM(218), SITE(65871), t101058, uint32_t(2)); }); });
{ double e_47756 = 0.0;
for (; (e_47756 < 9.0); (e_47756 = (e_47756 + 1.0))) {
{
double a2_47757 = ({ double t101062 = ((-92.0) + (e_47756 * 23.0)); (t101062 + (9.0 * num(({ const Value t101060 = T4_47737; ({ const Value t101061[] = {Value(5.0), Value(e_47756)}; invoke(t101060, NM(108), SITE(65872), t101061, uint32_t(2)); }); })))); }); double b_47758 = ((std::fabs(a2_47757) < 44.0) ? (10.0 + (8.0 * num(({ const Value t101063 = T4_47737; ({ const Value t101064[] = {Value(6.0), Value(e_47756)}; invoke(t101063, NM(108), SITE(65873), t101064, uint32_t(2)); }); })))) : (Jmax(0.0, (24.0 - ((std::fabs(a2_47757) - 46.0) * 0.5))) * 0.7));
(void)({ const Value t101065 = B12_47739; ({ const Value t101066[] = {Value(a2_47757), Value(b_47758), Value((9.0 + (6.0 * num(({ const Value t101067 = T4_47737; ({ const Value t101068[] = {Value(7.0), Value(e_47756)}; invoke(t101067, NM(108), SITE(65874), t101068, uint32_t(2)); }); }))))), (less(({ const Value t101069 = T4_47737; ({ const Value t101070[] = {Value(8.0), Value(e_47756)}; invoke(t101069, NM(108), SITE(65875), t101070, uint32_t(2)); }); }), Value(0.4), 0) ? TX(92) : TX(72)), Value(e_47756)}; invoke(t101065, NM(229), SITE(65876), t101066, uint32_t(5)); }); });
}
} }
(void)({ const Value t101071 = P14_47743; ({ const Value t101072[] = {listed({listed({Value((-41.0)), Value((-6.0))}), listed({Value((-37.0)), Value(3.0)}), listed({Value(42.0), Value(3.0)}), listed({Value(47.0), Value((-6.0))})}), listed({Value(138.0), Value(130.0), Value(116.0)})}; invoke(t101071, NM(211), SITE(65877), t101072, uint32_t(2)); }); });
if ((k_47741 == 0.0)) {
{
(void)({ const Value t101073 = P14_47743; ({ const Value t101074[] = {Value((-6.0)), Value(0.0), Value(9.0), Value(31.0), shade8_47745}; invoke(t101073, NM(223), SITE(65878), t101074, uint32_t(5)); }); });
(void)({ const Value t101075 = P14_47743; ({ const Value t101076[] = {listed({listed({Value((-7.0)), Value(30.8)}), listed({Value((-1.5)), Value(41.0)}), listed({Value(4.0), Value(30.8)})}), ({ const Value t101077 = P14_47743; ({ const Value t101078[] = {roof4_47746}; invoke(t101077, NM(217), SITE(65879), t101078, uint32_t(1)); }); })}; invoke(t101075, NM(211), SITE(65880), t101076, uint32_t(2)); }); });
(void)({ const Value t101079 = P14_47743; ({ const Value t101080[] = {Value((-2.2)), Value(24.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.4), Value(2.2), get(i_47736, NM(86), SITE(65881))}; invoke(t101079, NM(222), SITE(65882), t101080, uint32_t(9)); }); });
}
} else {
{
(void)({ const Value t101081 = P14_47743; ({ const Value t101082[] = {Value((-7.0)), Value(0.0), Value(11.0), Value(((k_47741 == 1.0) ? 29.0 : 32.0)), shade8_47745}; invoke(t101081, NM(212), SITE(65883), t101082, uint32_t(5)); }); });
(void)({ const Value t101083 = P14_47743; ({ const Value t101084[] = {Value((-3.0)), Value(13.0), Value(1.0), Value(2.0), Value(0.0), Value(9.0), Value(1.5), Value(2.6), get(i_47736, NM(86), SITE(65884))}; invoke(t101083, NM(222), SITE(65885), t101084, uint32_t(9)); }); });
if ((k_47741 == 1.0)) {
(void)({ const Value t101085 = P14_47743; ({ const Value t101086[] = {listed({listed({Value((-8.0)), Value(28.8)}), listed({Value((-4.0)), Value(38.0)}), listed({Value(1.0), Value(38.0)}), listed({Value(5.0), Value(28.8)})}), ({ const Value t101087 = P14_47743; ({ const Value t101088[] = {roof4_47746}; invoke(t101087, NM(217), SITE(65886), t101088, uint32_t(1)); }); })}; invoke(t101085, NM(211), SITE(65887), t101086, uint32_t(2)); }); });
} else {
{
(void)({ const Value t101089 = P14_47743; ({ const Value t101090[] = {Value((-7.8)), Value(30.4), Value(12.6), Value(2.0), shade8_47745}; invoke(t101089, NM(212), SITE(65888), t101090, uint32_t(5)); }); });
(void)f7015((-7.8), 32.4, 12.6, shade8_47745, P14_47743, T4_47737, g_47738);
}
}
}
}
(void)({ const Value t101091 = P14_47743; ({ const Value t101092[] = {Value(8.0), Value(0.0), Value(25.0), Value(16.0), Value(8.0), wall4_47744, roof4_47746, Value(1.5)}; invoke(t101091, NM(133), SITE(65889), t101092, uint32_t(8)); }); });
(void)({ const Value t101093 = P14_47743; ({ const Value t101094[] = {Value(10.4), Value(9.4), Value(6.0), Value(1.0), Value(3.8), Value(0.0), Value(1.6), Value(2.6), add(get(i_47736, NM(86), SITE(65890)), Value(1.0))}; invoke(t101093, NM(222), SITE(65891), t101094, uint32_t(9)); }); });
(void)({ const Value t101095 = P14_47743; ({ const Value t101096[] = {Value(10.4), Value(4.6), Value(6.0), Value(1.0), Value(3.8), Value(0.0), Value(1.3), Value(1.8), add(get(i_47736, NM(86), SITE(65892)), Value(2.0))}; invoke(t101095, NM(222), SITE(65893), t101096, uint32_t(9)); }); });
(void)({ const Value t101097 = P14_47743; ({ const Value t101098[] = {Value((-30.0)), Value(0.0), Value(17.0), Value(11.0), Value(6.0), wall4_47744, roof4_47746, Value(1.0)}; invoke(t101097, NM(133), SITE(65894), t101098, uint32_t(8)); }); });
(void)({ const Value t101099 = P14_47743; ({ const Value t101100[] = {Value((-28.0)), Value(6.0), Value(4.0), Value(1.0), Value(3.9), Value(0.0), Value(1.4), Value(2.0), add(get(i_47736, NM(86), SITE(65895)), Value(3.0))}; invoke(t101099, NM(222), SITE(65896), t101100, uint32_t(9)); }); });
(void)({ const Value t101101 = P14_47743; ({ const Value t101102[] = {Value((-38.0)), Value((-4.0)), Value(80.0), Value(9.6), wall4_47744}; invoke(t101101, NM(212), SITE(65897), t101102, uint32_t(5)); }); });
(void)f7015((-38.0), 5.6, 80.0, wall4_47744, P14_47743, T4_47737, g_47738);
(void)({ const Value t101103 = P14_47743; ({ const Value t101104[] = {Value((-33.0)), Value(1.4), Value(9.0), Value(1.0), Value(8.0), Value(0.0), Value(0.7), Value(1.8), add(get(i_47736, NM(86), SITE(65898)), Value(5.0)), made(SHAPE(1238), {Value(1.0), Value(0.0), listed({Value(70.0), Value(66.0), Value(62.0)})})}; invoke(t101103, NM(222), SITE(65899), t101104, uint32_t(10)); }); });
for (Walk t101105(listed({listed({Value((-41.0)), Value(15.0)}), listed({Value(35.0), Value(13.0)})})); t101105.next();) { const Value t101106 = listOf(t101105.now()); Value a2_47759 = element(t101106, 0.0); Value h4_47760 = element(t101106, 1.0);
{
(void)({ const Value t101107 = P14_47743; ({ const Value t101108[] = {a2_47759, Value((-5.0)), Value(8.0), add(h4_47760, Value(5.0)), wall4_47744}; invoke(t101107, NM(223), SITE(65900), t101108, uint32_t(5)); }); });
(void)({ const Value t101109 = P14_47743; ({ const Value t101110[] = {listed({listed({Value((num(a2_47759) - 0.7)), Value((num(h4_47760) - 0.2))}), listed({add(a2_47759, Value(4.0)), add(h4_47760, Value(8.0))}), listed({add(a2_47759, Value(8.7)), Value((num(h4_47760) - 0.2))})}), ({ const Value t101111 = P14_47743; ({ const Value t101112[] = {roof4_47746}; invoke(t101111, NM(217), SITE(65901), t101112, uint32_t(1)); }); })}; invoke(t101109, NM(211), SITE(65902), t101110, uint32_t(2)); }); });
(void)({ const Value t101113 = P14_47743; ({ const Value t101114[] = {add(a2_47759, Value(3.3)), Value((num(h4_47760) - 5.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(2.0), add(get(i_47736, NM(86), SITE(65903)), a2_47759)}; invoke(t101113, NM(222), SITE(65904), t101114, uint32_t(9)); }); });
}
}
(void)({ const Value t101115 = P14_47743; ({ const Value t101116[] = {Value((-17.0)), Value((-4.0)), Value(9.0), Value(14.0), wall4_47744}; invoke(t101115, NM(212), SITE(65905), t101116, uint32_t(5)); }); });
(void)({ const Value t101117 = P14_47743; ({ const Value t101118[] = {listed({listed({Value((-17.7)), Value(9.8)}), listed({Value((-15.0)), Value(14.4)}), listed({Value((-10.0)), Value(14.4)}), listed({Value((-7.3)), Value(9.8)})}), ({ const Value t101119 = P14_47743; ({ const Value t101120[] = {roof4_47746}; invoke(t101119, NM(217), SITE(65906), t101120, uint32_t(1)); }); })}; invoke(t101117, NM(211), SITE(65907), t101118, uint32_t(2)); }); });
(void)({ const Value t101121 = P14_47743; ({ const Value t101122[] = {listed({listed({Value((-14.8)), Value((-3.0))}), listed({Value((-14.8)), Value(1.6)}), listed({Value((-12.5)), Value(3.6)}), listed({Value((-10.2)), Value(1.6)}), listed({Value((-10.2)), Value((-3.0))})}), listed({Value(70.0), Value(58.0), Value(50.0)})}; invoke(t101121, NM(211), SITE(65908), t101122, uint32_t(2)); }); });
(void)({ const Value t101123 = P14_47743; ({ const Value t101124[] = {listed({listed({listed({Value((-1.5)), element(listed({Value(41.0), Value(38.0), Value(32.0)}), k_47741)}), listed({Value((-1.5)), element(listed({Value(48.0), Value(45.0), Value(41.0)}), k_47741)})})}), get(P14_47743, NM(205), SITE(65909)), Value(0.9)}; invoke(t101123, NM(213), SITE(65910), t101124, uint32_t(3)); }); });
Value f3_47748 = element(listed({Value(47.6), Value(44.6), Value(40.6)}), k_47741); double t_47749 = (num(get(K_47735, NM(105), SITE(65911))) * 2.6);
(void)({ const Value t101125 = P14_47743; ({ const Value t101126[] = {listed({listed({Value((-1.5)), f3_47748}), listed({Value(2.6), Value(((num(f3_47748) - 0.4) + (0.3 * std::sin(t_47749))))}), listed({Value(2.6), Value(((num(f3_47748) - 2.2) + (0.3 * std::sin(t_47749))))}), listed({Value((-1.5)), Value((num(f3_47748) - 2.0))})}), listed({Value(178.0), Value(62.0), Value(52.0)})}; invoke(t101125, NM(211), SITE(65912), t101126, uint32_t(2)); }); });
(void)({ const Value t101127 = P14_47743; ({ const Value t101128[] = {listed({listed({Value((-38.0)), Value((-4.0))}), listed({Value((-38.0)), Value(6.0)}), listed({Value(42.0), Value(6.0)}), listed({Value(42.0), Value((-4.0))})}), Value(0.42), Value(0.15)}; invoke(t101127, NM(220), SITE(65913), t101128, uint32_t(3)); }); });
(void)({ const Value t101129 = P14_47743; ({ const Value t101130[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(30.0)}), listed({Value(4.0), Value(30.0)}), listed({Value(4.0), Value(0.0)})}), Value(0.4), Value(0.15)}; invoke(t101129, NM(220), SITE(65914), t101130, uint32_t(3)); }); });
(void)({ const Value t101131 = P14_47743; ({ const Value t101132[] = {listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(16.0)}), listed({Value(33.0), Value(16.0)}), listed({Value(33.0), Value(0.0)})}), Value(0.3), Value(0.15)}; invoke(t101131, NM(220), SITE(65915), t101132, uint32_t(3)); }); });
return undefined;
}
// terrace 14588
Value w7047(const Call& c) { Globals& G = *now_; (void)c;     Value P14_47994 = c[0]; Value r_47995 = c[1]; Value s2_47996 = c[2]; 
double n3_47997 = (5.0 + double(i32((num(({ const Value t101680[] = {Value(2.0)}; call(r_47995, undefined, t101680, uint32_t(1)); })) * 4.0)) | i32(0.0))); double q2_47998 = double(i32((num(({ const Value t101681[] = {Value(3.0)}; call(r_47995, undefined, t101681, uint32_t(1)); })) * 4.0)) | i32(0.0));
{ double e_47999 = 0.0;
for (; (e_47999 < n3_47997); (e_47999 = (e_47999 + 1.0))) {
{
double a2_48000 = ((e_47999 - (n3_47997 / 2.0)) * 8.4); double h4_48001 = (6.0 + (less(({ const Value t101683[] = {Value(4.0)}; call(r_47995, undefined, t101683, uint32_t(1)); }), Value(0.4), 0) ? 2.8 : 0.0));
(void)({ const Value t101684 = P14_47994; ({ const Value t101685[] = {Value(a2_48000), Value((-1.0)), Value(8.0), Value((h4_48001 + 1.0)), Value(3.6), ({ Value t101687 = G.BRICKS_478; element(t101687, Jmod((q2_47998 + (less(({ const Value t101686[] = {s2_47996, Value(e_47999)}; call(G.hash_29, undefined, t101686, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0)), 4.0)); }), G.TILE_280, Value(0.3), Value(0.2)}; invoke(t101684, NM(133), SITE(66233), t101685, uint32_t(9)); }); });
(void)({ const Value t101688 = P14_47994; ({ const Value t101689[] = {Value((a2_48000 + 1.0)), Value(1.4), Value(2.0), Value(((h4_48001 > 7.0) ? 3.0 : 2.0)), Value(3.6), Value(2.8), Value(1.3), Value(1.5), add(s2_47996, Value(e_47999))}; invoke(t101688, NM(222), SITE(66234), t101689, uint32_t(9)); }); });
if (truthy(double(i32(e_47999) & i32(1.0)))) {
(void)({ const Value t101690 = P14_47994; ({ const Value t101691[] = {Value((a2_48000 + 5.6)), Value((h4_48001 + 2.4)), Value(1.0), Value(2.6), listed({Value(140.0), Value(92.0), Value(76.0)})}; invoke(t101690, NM(212), SITE(66235), t101691, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 15187
Value w7100(const Call& c) { Globals& G = *now_; (void)c;   const Value k_48249 = c.fn->held_()[0];  Value K_48250 = c[0]; Value i_48251 = c[1]; Value T4_48252 = c[2]; 
if ((!truthy(({ const Value t102182[] = {K_48250}; call(G.dug_510, undefined, t102182, uint32_t(1)); })) || less(({ const Value t102183[] = {K_48250, i_48251}; call(G.inPit_509, undefined, t102183, uint32_t(2)); }), Value(0.08), 0))) {
(void)({ const Value t102184 = G.sights2_461; const Value t102185 = element(t102184, k_48249); ({ const Value t102186[] = {K_48250, i_48251, T4_48252}; call(t102185, t102184, t102186, uint32_t(3)); }); });
} else {
if (less(({ const Value t102187[] = {K_48250, i_48251}; call(G.inPit_509, undefined, t102187, uint32_t(2)); }), Value(0.8), 1)) {
(void)({ const Value t102188 = G.sights2_461; ({ Arr* t102189 = array(2); t102189->push(K_48250); spread(t102189, ({ const Value t102190[] = {K_48250, i_48251, T4_48252, Value((520.0 + (90.0 * num(({ const Value t102191 = T4_48252; ({ const Value t102192[] = {Value(40.0)}; invoke(t102191, NM(108), SITE(66555), t102192, uint32_t(1)); }); })))))}; call(G.move_507, undefined, t102190, uint32_t(4)); })); const Value t102189r = invoke(t102188, NM(2574), SITE(66556), t102189->a, uint32_t(t102189->n)); keep(t102189); t102189r; }); });
}
}
return undefined;
}
// cafe 16121
Value w7170(const Call& c) { Globals& G = *now_; (void)c;     Value K_48572 = c[0]; Value q2_48573 = c[1]; Value T4_48574 = c[2]; 
Value P14_48575 = f92(K_48572, T4_48574, undefined);
if ((!truthy(({ const Value t102938[] = {K_48572}; call(G.warm2_523, undefined, t102938, uint32_t(1)); })) || less(get(get(K_48572, NM(102), SITE(67027)), NM(83), SITE(67028)), Value(0.25), 1))) {
return undefined;
}
if (less(get(get(K_48572, NM(154), SITE(67029)), NM(328), SITE(67030)), Value((-11.0)), 1)) {
{
Value g_48576 = ({ const Value t102939[] = {K_48572, Value(4.0), Value(0.8), ({ const Value t102940 = T4_48574; ({ const Value t102941[] = {Value(9.0)}; invoke(t102940, NM(108), SITE(67031), t102941, uint32_t(1)); }); })}; call(G.toFro_283, undefined, t102939, uint32_t(4)); });
(void)({ const Value t102942 = K_48572; ({ const Value t102943[] = {({ Value t102944 = get(q2_48573, NM(64), SITE(67032)); add(t102944, get(g_48576, NM(0), SITE(67033))); }), add(get(q2_48573, NM(88), SITE(67034)), Value(0.6)), made(SHAPE(1254), {TX(6356), TX(6357), TX(69), TX(614), Value((num(get(g_48576, NM(1181), SITE(67035))) * 4.4)), get(g_48576, NM(96), SITE(67036))})}; invoke(t102942, NM(107), SITE(67037), t102943, uint32_t(3)); }); });
}
}
{ double e_48577 = 0.0;
for (; (e_48577 < 3.0); (e_48577 = (e_48577 + 1.0))) {
{
double a2_48578 = ((e_48577 - 1.0) * 3.6);
(void)({ const Value t102946[] = {P14_48575, Value(a2_48578), Value(2.5), Value(1.35), ({ Value t102948 = listed({listed({Value(190.0), Value(70.0), Value(56.0)}), listed({Value(226.0), Value(214.0), Value(180.0)}), listed({Value(70.0), Value(110.0), Value(96.0)})}); element(t102948, Jmod(double(i32(num(({ double t102947 = e_48577; add(Value(t102947), get(q2_48573, NM(92), SITE(67038))); }))) & i32(3.0)), 3.0)); })}; call(G.umbrella_527, undefined, t102946, uint32_t(5)); });
(void)({ const Value t102949 = P14_48575; ({ const Value t102950[] = {Value(a2_48578), Value(0.74), Value(0.42), Value(0.06), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t102949, NM(216), SITE(67039), t102950, uint32_t(5)); }); });
(void)({ const Value t102951 = P14_48575; ({ const Value t102952[] = {listed({listed({listed({Value(a2_48578), Value(0.0)}), listed({Value(a2_48578), Value(0.74)})})}), get(P14_48575, NM(205), SITE(67040)), Value(1.0)}; invoke(t102951, NM(213), SITE(67041), t102952, uint32_t(3)); }); });
if (less(get(get(K_48572, NM(154), SITE(67042)), NM(328), SITE(67043)), Value((-11.0)), 1)) {
{
(void)({ const Value t102953[] = {K_48572, q2_48573, Value((a2_48578 - 0.85)), made(SHAPE(1202), {TX(857), TX(1035), Value(1.0), (truthy(double(i32(e_48577) & i32(1.0))) ? TX(614) : ({ 0.0; undefined; }))}), Value((e_48577 * 2.0))}; call(G.one2_524, undefined, t102953, uint32_t(5)); });
if (less(({ const Value t102954 = T4_48574; ({ const Value t102955[] = {Value(e_48577)}; invoke(t102954, NM(108), SITE(67044), t102955, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t102956[] = {K_48572, q2_48573, Value((a2_48578 + 0.85)), made(SHAPE(1203), {TX(857), TX(1035), Value((-1.0))}), Value(((e_48577 * 2.0) + 1.0))}; call(G.one2_524, undefined, t102956, uint32_t(5)); });
}
}
}
}
} }
return undefined;
}
// species 16713
Value w7213(const Call& c) { (void)c;     Value r_48811 = c[0]; 
return (less(r_48811, Value(0.5), 0) ? listed({TX(72), Value(7.0), Value(13.0)}) : (less(r_48811, Value(0.62), 0) ? listed({TX(1756), Value(13.0), Value(20.0)}) : listed({TX(79), Value(1.5), Value(4.0)})));
}
// function 17982
Value w7246(const Call& c) { (void)c;     Value x_48888 = c[0]; 
return listed({x_48888, Value(1.3), x_48888, Value(3.66), Value(0.13), TX(5730)});
}
// function 18806
Value w7286(const Call& c) { (void)c;     Value a2_49027 = c[0]; Value b_49028 = c[1]; 
return Value(({ Value t104110 = get(a2_49027, NM(64), SITE(67836)); (num(t104110) - num(get(b_49028, NM(64), SITE(67837)))); }));
}
// wait 19108
Value w7308(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_49074 = c[0]; 
return Value((3600.0 * num(({ Value t104219 = get(q2_49074, NM(1529), SITE(67976)); add(t104219, Value(({ double t104218 = ({ Value t104216 = get(q2_49074, NM(276), SITE(67977)); (num(t104216) - num(get(q2_49074, NM(1529), SITE(67978)))); }); (t104218 * (-std::log((1.0 - (0.985 * num(({ const Value t104217 = self; invoke(t104217, NM(1251), SITE(67979), nullptr, uint32_t(0)); }))))))); }))); }))));
}
// near13 19707
double f7375(Value o_49442, Value M7_49415) { 
return (num(({ Value t105210 = get(o_49442, NM(11), SITE(69022)); add(t105210, get(M7_49415, NM(11), SITE(69023))); })) / 2.0);
}
// pace 21025
Value w7483(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_50066 = c[0]; 
return (truthy(get(p_50066, NM(79), SITE(70758))) ? get(get(get(self, NM(811), SITE(70746)), NM(881), SITE(70747)), NM(79), SITE(70748)) : ({ const Value t106878 = ({ const Value t106877 = ({ const bool t106875 = !equal(get(p_50066, NM(391), SITE(70749)), TX(167)); !t106875 ? Value(t106875) : get(({ Value t106874 = get(get(get(self, NM(30), SITE(70750)), NM(63), SITE(70751)), NM(371), SITE(70752)); element(t106874, get(p_50066, NM(355), SITE(70753))); }), NM(460), SITE(70754)); }); truthy(t106877) ? t106877 : ({ Value t106876 = get(get(self, NM(811), SITE(70755)), NM(881), SITE(70756)); element(t106876, get(p_50066, NM(391), SITE(70757))); }); }); truthy(t106878) ? t106878 : Value(25.0); }));
}
// look 21109
Value w7497(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_50131 = c[0]; Value at14_50132 = c[1]; Value r_50133 = c[2]; 
(void)({ const double t107066 = ({ const double t107065 = G.FAR2_689; set(r_50133, NM(513), Value(t107065), SITE(70934)); t107065; }); set(r_50133, NM(336), Value(t107066), SITE(70935)); t107066; });
(void)({ const double t107068 = ({ const double t107067 = 0.0; set(r_50133, NM(2684), Value(t107067), SITE(70936)); t107067; }); set(r_50133, NM(2685), Value(t107068), SITE(70937)); t107068; });
(void)({ const double t107069 = G.FAR2_689; set(r_50133, NM(827), Value(t107069), SITE(70938)); t107069; });
(void)({ const Value t107070 = null; set(r_50133, NM(891), t107070, SITE(70939)); t107070; });
for (Walk t107071(get(self, NM(168), SITE(70940))); t107071.next();) { Value q2_50134 = t107071.now();
{
if (truthy(({ const Value t107075 = ({ const bool t107073 = (equal(q2_50134, o_50131) || ({ Value t107072 = get(q2_50134, NM(96), SITE(70941)); !equal(t107072, get(o_50131, NM(96), SITE(70942))); })); t107073 ? Value(t107073) : get(q2_50134, NM(502), SITE(70943)); }); truthy(t107075) ? t107075 : Value((((std::fabs((num(((less(get(q2_50134, NM(96), SITE(70945)), Value(0.0), 1) && less(get(q2_50134, NM(6), SITE(70946)), Value(0.0), 0)) ? Value(0.0) : get(q2_50134, NM(6), SITE(70944)))) - num(at14_50132))) > 0.64) && (std::fabs((num(((less(get(q2_50134, NM(96), SITE(70948)), Value(0.0), 1) && less(get(q2_50134, NM(484), SITE(70949)), Value(0.0), 0)) ? Value(0.0) : get(q2_50134, NM(484), SITE(70947)))) - num(at14_50132))) > 0.3)) && !(((less(at14_50132, Value((-0.6)), 0) && ({ Value t107074 = get(o_50131, NM(2632), SITE(70950)); !equal(t107074, ({ 0.0; undefined; })); })) && less(get(q2_50134, NM(96), SITE(70951)), Value(0.0), 1)) && (std::fabs((num(get(q2_50134, NM(6), SITE(70952))) - num(at14_50132))) < 0.55)))); }))) {
continue;
}
double d_50135 = ({ double t107077 = ({ Value t107076 = get(q2_50134, NM(64), SITE(70953)); (num(t107076) - num(get(o_50131, NM(64), SITE(70954)))); }); (t107077 * num(get(o_50131, NM(96), SITE(70955)))); }); double g_50136 = (std::fabs(d_50135) - (num(({ Value t107078 = get(q2_50134, NM(11), SITE(70956)); add(t107078, get(o_50131, NM(11), SITE(70957))); })) / 2.0));
if (((d_50135 > 0.0) || ((d_50135 == 0.0) && ({ Value t107079 = get(q2_50134, NM(1), SITE(70958)); less(t107079, get(o_50131, NM(1), SITE(70959)), 1); })))) {
{
if (less(Value(g_50136), get(r_50133, NM(336), SITE(70960)), 0)) {
{
(void)({ const double t107080 = g_50136; set(r_50133, NM(336), Value(t107080), SITE(70961)); t107080; });
(void)({ const Value t107081 = get(q2_50134, NM(150), SITE(70962)); set(r_50133, NM(2685), t107081, SITE(70963)); t107081; });
(void)({ const Value t107082 = q2_50134; set(r_50133, NM(891), t107082, SITE(70964)); t107082; });
}
}
}
} else {
if (less(Value(g_50136), get(r_50133, NM(513), SITE(70965)), 0)) {
{
(void)({ const double t107083 = g_50136; set(r_50133, NM(513), Value(t107083), SITE(70966)); t107083; });
(void)({ const Value t107084 = get(q2_50134, NM(150), SITE(70967)); set(r_50133, NM(2684), t107084, SITE(70968)); t107084; });
}
}
}
}
}
if ((less(get(o_50131, NM(96), SITE(70969)), Value(0.0), 1) && !equal(get(self, NM(2686), SITE(70970)), null))) {
{
double d_50137 = ({ Value t107085 = get(self, NM(64), SITE(70971)); (num(t107085) - num(get(o_50131, NM(64), SITE(70972)))); }); double g_50138 = (std::fabs(d_50137) - (num(({ Value t107086 = get(self, NM(11), SITE(70973)); add(t107086, get(o_50131, NM(11), SITE(70974))); })) / 2.0));
if (truthy(({ const Value t107089 = get(self, NM(1568), SITE(70975)); !truthy(t107089) ? t107089 : Value(((g_50138 < 3.0) || (((d_50137 > 0.0) && ({ Value t107087 = get(o_50131, NM(150), SITE(70976)); less(t107087, get(self, NM(150), SITE(70977)), 1); })) && ((g_50138 / ({ Value t107088 = get(o_50131, NM(150), SITE(70978)); (num(t107088) - num(get(self, NM(150), SITE(70979)))); })) < 3.0)))); }))) {
return r_50133;
}
double me_50139 = Jmax(0.0, num(({ const Value t107090 = self; ({ const Value t107091[] = {get(self, NM(906), SITE(70980))}; invoke(t107090, NM(459), SITE(70981), t107091, uint32_t(1)); }); })));
bool here3_50140 = (({ double t107095 = std::fabs((me_50139 - num(at14_50132))); less(Value(t107095), ((less(get(self, NM(150), SITE(70983)), Value((-0.3)), 0) && ({ Value t107094 = get(o_50131, NM(2632), SITE(70984)); !equal(t107094, ({ 0.0; undefined; })); })) ? ({ const Value t107092 = self; ({ const Value t107093[] = {o_50131}; invoke(t107092, NM(161), SITE(70982), t107093, uint32_t(1)); }); }) : Value(0.66)), 0); }) || (std::fabs((num(({ const Value t107096 = self; ({ const Value t107097[] = {get(self, NM(1442), SITE(70985))}; invoke(t107096, NM(459), SITE(70986), t107097, uint32_t(1)); }); })) - num(at14_50132))) < 0.3));
if ((((!here3_50140 && less(at14_50132, Value(0.5), 1)) && less(get(self, NM(2413), SITE(70987)), Value(9.0), 0)) && (d_50137 > 0.0))) {
{
double t_50141 = (({ Value t107101 = get(o_50131, NM(150), SITE(70992)); less(t107101, add(get(self, NM(150), SITE(70993)), Value(0.3)), 1); }) ? ({ double t107100 = ((d_50137 + (num(({ Value t107098 = get(self, NM(11), SITE(70988)); add(t107098, get(o_50131, NM(11), SITE(70989))); })) / 2.0)) + 6.0); (t107100 / ({ Value t107099 = get(o_50131, NM(150), SITE(70990)); (num(t107099) - num(get(self, NM(150), SITE(70991)))); })); }) : 99.0);
(void)(here3_50140 = (t_50141 > (num(get(self, NM(2413), SITE(70994))) - 0.8)));
}
}
if (here3_50140) {
{
if ((d_50137 > 0.0)) {
{
if (less(Value(g_50138), get(r_50133, NM(336), SITE(70995)), 0)) {
{
(void)({ const double t107102 = g_50138; set(r_50133, NM(336), Value(t107102), SITE(70996)); t107102; });
(void)({ const double t107103 = Jmax(0.0, num(get(self, NM(150), SITE(70997)))); set(r_50133, NM(2685), Value(t107103), SITE(70998)); t107103; });
(void)({ const Value t107104 = self; set(r_50133, NM(891), t107104, SITE(70999)); t107104; });
}
}
}
} else {
{
(void)({ const double t107105 = g_50138; set(r_50133, NM(827), Value(t107105), SITE(71000)); t107105; });
if (less(Value(g_50138), get(r_50133, NM(513), SITE(71001)), 0)) {
{
(void)({ const double t107106 = g_50138; set(r_50133, NM(513), Value(t107106), SITE(71002)); t107106; });
(void)({ const double t107107 = Jmax(0.0, num(get(self, NM(150), SITE(71003)))); set(r_50133, NM(2684), Value(t107107), SITE(71004)); t107107; });
}
}
}
}
}
}
}
}
return r_50133;
}
// kiss 22371
Value w7614(const Call& c) { (void)c;      
return made(SHAPE(1332), {listed({Value(0.3), Value((-0.1))}), listed({Value(0.28), Value((-0.24))}), Value(0.14), Value(0.06)});
}
// runs 26454
Value w7740(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_50995 = c[0]; Value b_50996 = c[1]; Value side7_50997 = c[2]; 
Value w_50998 = get(self, NM(30), SITE(72793)); Value cut3_50999 = Value(array()); Value cap4_51000 = Value(function(w7741, "cap4", 2, {side7_50997, self}, 2));
for (Walk t109095(({ const Value t109097 = self; ({ const Value t109098[] = {a2_50995, b_50996, side7_50997}; invoke(t109097, NM(1050), SITE(72794), t109098, uint32_t(3)); }); })); t109095.next();) { const Value t109096 = listOf(t109095.now()); Value x02_51003 = element(t109096, 0.0); Value x12_51004 = element(t109096, 1.0);
{ Value x_51005 = x02_51003;
for (; less(x_51005, x12_51004, 0); ) {
{
Value R3_51006 = ({ Value t109102 = get(get(w_50998, NM(63), SITE(72795)), NM(371), SITE(72796)); element(t109102, get(({ const Value t109100 = w_50998; ({ const Value t109101[] = {add(x_51005, Value(10.0))}; invoke(t109100, NM(66), SITE(72797), t109101, uint32_t(1)); }); }), NM(68), SITE(72798))); }); Value e_51007 = (truthy(get(R3_51006, NM(411), SITE(72799))) ? Value(Jmin(num(x12_51004), ((std::floor((num(add(x_51005, Value(10.0))) / 2600.0)) + 1.0) * 2600.0))) : x12_51004); Value k_51008 = (truthy(get(R3_51006, NM(411), SITE(72801))) ? ({ const Value t109103[] = {get(w_50998, NM(86), SITE(72800)), Value(646.0), Value(std::floor((num(add(x_51005, Value(10.0))) / 2600.0)))}; call(G.hash_29, undefined, t109103, uint32_t(3)); }) : Value(0.0)); Value A3_51009 = x_51005; Value B12_51010 = e_51007; Value l_51011 = ({ const bool t109105 = equal(x_51005, x02_51003); !t109105 ? Value(t109105) : ({ const Value t109104[] = {x_51005, Value((-6.0))}; call(cap4_51000, undefined, t109104, uint32_t(2)); }); }); Value r_51012 = ({ const bool t109107 = equal(e_51007, x12_51004); !t109107 ? Value(t109107) : ({ const Value t109106[] = {e_51007, Value(6.0)}; call(cap4_51000, undefined, t109106, uint32_t(2)); }); });
(void)({ const Value t109108 = cut3_50999; ({ const Value t109109[] = {made(SHAPE(1364), {A3_51009, B12_51010, Value((less(k_51008, Value(0.4), 0) ? 0.0 : (less(k_51008, Value(0.7), 0) ? 1.0 : 2.0))), Value(function(w7742, "up", 1, {l_51011, A3_51009, r_51012, B12_51010}, 2))})}; invoke(t109108, NM(5), SITE(72802), t109109, uint32_t(1)); }); });
(void)(x_51005 = e_51007);
}
} }
}
return cut3_50999;
}
// others 27765
Value w7855(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(92), SITE(73741))) ? ({ const Value t110334 = get(self, NM(168), SITE(73739)); ({ const Value t110335[] = {Value(function(w7856, "", 1, {}, 2))}; invoke(t110334, NM(4), SITE(73740), t110335, uint32_t(1)); }); }) : Value(array()));
}
// function 27806
Value w7874(const Call& c) { (void)c;   const Value i_51429 = c.fn->held_()[0];  Value g2_51440 = c[0]; 
return Value((equal(get(g2_51440, NM(498), SITE(73916)), TX(1099)) && (std::fabs(({ Value t110518 = get(g2_51440, NM(64), SITE(73917)); (num(t110518) - num(get(i_51429, NM(64), SITE(73918)))); })) < 60.0)));
}
// on13 27993
Value f7885(Value g_51449) { 
(void)({ const bool t110889 = true; set(g_51449, NM(910), Value(t110889), SITE(74351)); t110889; });
(void)({ const bool t110892 = ({ const bool t110891 = ({ const bool t110890 = false; set(g_51449, NM(519), Value(t110890), SITE(74352)); t110890; }); set(g_51449, NM(1255), Value(t110891), SITE(74353)); t110891; }); set(g_51449, NM(479), Value(t110892), SITE(74354)); t110892; });
return undefined;
}
// function 28535
static Sleeper g7921(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_51644 = c.fn->held_()[0]; Value S37_51645 = c[0]; 
Value a2_51646 = ({ const Value t111304 = S37_51645; ({ const Value t111305[] = {({ Obj* t111306 = object(2); copyInto(t111306, ({ const Value t111307 = S37_51645; ({ const Value t111308[] = {({ const Value t111309 = get(o_51644, NM(891), SITE(74691)); truthy(t111309) ? t111309 : TX(663); })}; invoke(t111307, NM(891), SITE(74692), t111308, uint32_t(1)); }); })); copyInto(t111306, get(o_51644, NM(70), SITE(74693))); Value{t111306}; }), TX(35)}; invoke(t111304, NM(902), SITE(74694), t111305, uint32_t(2)); }); });
(void)({ const Value t111310 = get(o_51644, NM(10), SITE(74695)); set(a2_51646, NM(10), t111310, SITE(74696)); t111310; });
bool st4_51647 = !equal(get(o_51644, NM(517), SITE(74697)), Value(false));
(void)(co_await Each{({ const Value t111311 = a2_51646; ({ const Value t111312[] = {get(S37_51645, NM(0), SITE(74698)), get(S37_51645, NM(88), SITE(74699))}; invoke(t111311, NM(900), SITE(74700), t111312, uint32_t(2)); }); })});
Value t_51648 = ({ const bool t111315 = st4_51647; !t111315 ? Value(t111315) : ({ const Value t111313 = S37_51645; ({ const Value t111314[] = {TX(1035), get(S37_51645, NM(0), SITE(74701)), add(get(S37_51645, NM(88), SITE(74702)), Value(0.05))}; invoke(t111313, NM(909), SITE(74703), t111314, uint32_t(3)); }); }); }); Value h4_51649 = ({ const Value t111316 = S37_51645; ({ const Value t111317[] = {({ const Value t111318 = get(o_51644, NM(212), SITE(74704)); truthy(t111318) ? t111318 : TX(739); }), add(get(S37_51645, NM(0), SITE(74705)), Value(0.8)), Value((num(get(S37_51645, NM(88), SITE(74706))) - 0.08)), made(SHAPE(1387), {Value(0.0)})}; invoke(t111316, NM(909), SITE(74707), t111317, uint32_t(4)); }); });
(void)({ const double t111319 = 1.0; set(a2_51646, NM(96), Value(t111319), SITE(74708)); t111319; });
(void)({ const Value t111321 = ({ const Value t111320 = get(o_51644, NM(95), SITE(74709)); set(a2_51646, NM(95), t111320, SITE(74710)); t111320; }); set(a2_51646, NM(438), t111321, SITE(74711)); t111321; });
Value off3_51650 = ({ const Value t111322 = S37_51645; ({ const Value t111323[] = {get(o_51644, NM(884), SITE(74712)), a2_51646, ({ const Value t111324 = get(o_51644, NM(885), SITE(74713)); truthy(t111324) ? t111324 : Value((-12.0)); })}; invoke(t111322, NM(919), SITE(74714), t111323, uint32_t(3)); }); }); Value more7_51651 = Value(array()); Value T4_51652 = ({ const Value t111325 = S37_51645; ({ const Value t111326[] = {({ const Value t111327 = get(o_51644, NM(80), SITE(74715)); truthy(t111327) ? t111327 : Value(45.0); }), ({ const Value t111328 = get(o_51644, NM(484), SITE(74716)); truthy(t111328) ? t111328 : Value(95.0); })}; invoke(t111325, NM(97), SITE(74717), t111326, uint32_t(2)); }); }); Value t0_51653 = get(S37_51645, NM(104), SITE(74718));
double n3_51654 = 0.0;
while (less(Value((num(get(S37_51645, NM(104), SITE(74719))) - num(t0_51653))), T4_51652, 0)) {
{
(void)(co_await Each{({ const Value t111329 = S37_51645; ({ const Value t111330[] = {({ const Value t111331 = S37_51645; ({ const Value t111332[] = {Value(3.0), Value(9.0)}; invoke(t111331, NM(97), SITE(74720), t111332, uint32_t(2)); }); })}; invoke(t111329, NM(837), SITE(74721), t111330, uint32_t(1)); }); })});
if (truthy(({ const bool t111337 = less(lengthOf(({ const Value t111333 = more7_51651; ({ const Value t111334[] = {Value(function(w7922, "", 1, {}, 2))}; invoke(t111333, NM(4), SITE(74722), t111334, uint32_t(1)); }); }), SITE(74723)), Value(3.0), 0); !t111337 ? Value(t111337) : ({ const Value t111335 = S37_51645; ({ const Value t111336[] = {Value(0.75)}; invoke(t111335, NM(584), SITE(74724), t111336, uint32_t(1)); }); }); }))) {
{
double i_51656 = (n3_51654 = (n3_51654 + 1.0));
(void)({ const Value t111338 = more7_51651; ({ const Value t111339[] = {({ const Value t111340 = S37_51645; ({ const Value t111341[] = {({ const Value t111342 = Value(function(w7923, "", 0, {S37_51645, Value(i_51656), o_51644, h4_51649}, 0)); call(t111342, undefined, nullptr, uint32_t(0)); })}; invoke(t111340, NM(291), SITE(74725), t111341, uint32_t(1)); }); })}; invoke(t111338, NM(5), SITE(74726), t111339, uint32_t(1)); }); });
}
}
}
}
(void)call(off3_51650, undefined, nullptr, uint32_t(0));
(void)({ const double t111343 = 0.0; set(a2_51646, NM(438), Value(t111343), SITE(74727)); t111343; });
(void)({ const Value t111344 = TX(51); set(a2_51646, NM(95), t111344, SITE(74728)); t111344; });
if (truthy(({ const Value t111345 = more7_51651; ({ const Value t111346[] = {Value(function(w7924, "", 1, {}, 2))}; invoke(t111345, NM(8), SITE(74729), t111346, uint32_t(1)); }); }))) {
(void)({ const Value t111347 = S37_51645; ({ const Value t111348[] = {TX(956), Value((-16.0)), a2_51646}; invoke(t111347, NM(884), SITE(74730), t111348, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t111349 = a2_51646; ({ const Value t111350[] = {TX(899), Value(2.4)}; invoke(t111349, NM(904), SITE(74731), t111350, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111351 = S37_51645; ({ const Value t111352[] = {Value(function(w7925, "", 0, {more7_51651}, 2)), Value(45.0)}; invoke(t111351, NM(917), SITE(74732), t111352, uint32_t(2)); }); })});
(void)({ const bool t111353 = true; set(h4_51649, NM(910), Value(t111353), SITE(74733)); t111353; });
if (truthy(t_51648)) {
(void)({ const bool t111354 = true; set(t_51648, NM(910), Value(t111354), SITE(74734)); t111354; });
}
(void)(co_await Each{({ const Value t111355 = a2_51646; ({ const Value t111356[] = {TX(779), Value(1.4)}; invoke(t111355, NM(904), SITE(74735), t111356, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111357 = a2_51646; invoke(t111357, NM(906), SITE(74736), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7921(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7921(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wc 31185
Value w7957(const Call& c) { Globals& G = *now_; (void)c;     Value S37_51739 = c[0]; 
return made(SHAPE(191), {get(G.WC_945, NM(841), SITE(74999)), get(G.Z_987, NM(317), SITE(75000))});
}
// all 34968
Value w8155(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_52356 = Value(array());
for (Walk t114881(get(self, NM(2730), SITE(77442))); t114881.next();) { Value S37_52357 = t114881.now();
(void)({ const Value t114882 = l_52356; ({ Arr* t114883 = array(1); spread(t114883, get(S37_52357, NM(168), SITE(77443))); const Value t114883r = invoke(t114882, NM(5), SITE(77444), t114883->a, uint32_t(t114883->n)); keep(t114883); t114883r; }); });
}
if (truthy(get(self, NM(2733), SITE(77445)))) {
(void)({ const Value t114884 = l_52356; ({ Arr* t114885 = array(1); spread(t114885, get(get(self, NM(2733), SITE(77446)), NM(168), SITE(77447))); const Value t114885r = invoke(t114884, NM(5), SITE(77448), t114885->a, uint32_t(t114885->n)); keep(t114885); t114885r; }); });
}
return l_52356;
}
// bin 35528
Value w8273(const Call& c) { Globals& G = *now_; (void)c;     Value K_52887 = c[0]; Value a2_52888 = c[1]; Value x_52889 = c[2]; Value y_52890 = c[3]; Value m3_52891 = c[4]; Value t_52892 = c[5]; Value line8_52893 = c[6]; 
Value P14_52894 = ({ const Value t115817[] = {K_52887, a2_52888, x_52889, y_52890, m3_52891, line8_52893}; call(G.pen2_1046, undefined, t115817, uint32_t(6)); });
if (truthy(get(a2_52888, NM(927), SITE(78143)))) {
(void)({ const Value t115818 = P14_52894; ({ const Value t115819[] = {Value((-0.45)), Value(0.0), Value(0.9), Value(0.45), ({ const Value t115820[] = {TX(6548)}; call(t_52892, undefined, t115820, uint32_t(1)); })}; invoke(t115818, NM(212), SITE(78144), t115819, uint32_t(5)); }); });
} else {
{
(void)({ const Value t115821 = P14_52894; ({ const Value t115822[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.85), ({ const Value t115823[] = {TX(6548)}; call(t_52892, undefined, t115823, uint32_t(1)); })}; invoke(t115821, NM(212), SITE(78145), t115822, uint32_t(5)); }); });
(void)({ const Value t115824 = P14_52894; ({ const Value t115825[] = {Value((-0.27)), Value(0.85), Value(0.54), Value(0.08), ({ const Value t115826[] = {TX(6549)}; call(t_52892, undefined, t115826, uint32_t(1)); })}; invoke(t115824, NM(212), SITE(78146), t115825, uint32_t(5)); }); });
}
}
return undefined;
}
// constructor 35796
Value w8307(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_53161 = c[0]; 
(void)({ const Value t116249 = w_53161; set(self, NM(30), t116249, SITE(78373)); t116249; });
(void)({ const Value t116250 = Value(array()); set(self, NM(168), t116250, SITE(78374)); t116250; });
(void)({ const double t116251 = 0.0; set(self, NM(97), Value(t116251), SITE(78375)); t116251; });
(void)({ const Value t116252 = Value(array()); set(self, NM(1253), t116252, SITE(78376)); t116252; });
(void)({ const double t116253 = 2.0; set(self, NM(837), Value(t116253), SITE(78377)); t116253; });
(void)({ const Value t116254 = Value(array()); set(self, NM(1320), t116254, SITE(78378)); t116254; });
return self;
}
// function 35842
Value w8311(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value st4_53170 = c.fn->held_()[0];  const Value t116403 = listOf(c[0]); Value k2_53186 = element(t116403, 0.0); 
Value K2_53187 = element(G.KIND6_1050, k2_53186);
return Value((((!truthy(({ const Value t116404 = get(self, NM(1253), SITE(78538)); ({ const Value t116405[] = {k2_53186}; invoke(t116404, NM(249), SITE(78539), t116405, uint32_t(1)); }); })) && (truthy(get(K2_53187, NM(971), SITE(78544))) ? (({ Value t116406 = get(st4_53170, NM(189), SITE(78540)); less(t116406, Value((equal(k2_53186, TX(6562)) ? 1.1 : 0.35)), 0); }) && less(get(st4_53170, NM(83), SITE(78541)), Value(0.1), 0)) : (less(get(st4_53170, NM(189), SITE(78542)), Value(0.5), 0) && less(get(st4_53170, NM(83), SITE(78543)), Value(0.3), 0)))) && ((!equal(k2_53186, TX(1808)) || less(get(st4_53170, NM(252), SITE(78545)), Value(0.25), 1)) || (less(get(st4_53170, NM(1343), SITE(78546)), Value(0.3), 0) && less(get(st4_53170, NM(1343), SITE(78547)), Value(0.05), 1)))) && ((!equal(k2_53186, TX(6244)) && !equal(k2_53186, TX(6563))) || less(get(st4_53170, NM(1343), SITE(78548)), Value(0.55), 1))));
}
// a2 36906
Value f8334(Value v_53311, double s2_53312, Value f3_53306, Value n3_53308) { if (missing(s2_53312)) s2_53312 = 1.0; 
return ({ const Value t116911[] = {listed({Value(((num(element(v_53311, 0.0)) * num(n3_53308)) * s2_53312)), Value(((num(element(v_53311, 1.0)) * num(n3_53308)) * s2_53312)), Value(((num(element(v_53311, 2.0)) * num(n3_53308)) * s2_53312))})}; call(f3_53306, undefined, t116911, uint32_t(1)); });
}
// spot 36955
Value w8337(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_53320 = c[0]; 
Value q2_53321 = ({ const Value t116925 = get(self, NM(781), SITE(78910)); ({ const Value t116926[] = {n3_53320}; invoke(t116925, NM(159), SITE(78911), t116926, uint32_t(1)); }); });
if (({ Value t116927 = q2_53321; !equal(t116927, ({ 0.0; undefined; })); })) {
return q2_53321;
}
(void)(q2_53321 = null);
Value w_53322 = get(self, NM(30), SITE(78912)); Value H6_53323 = get(get(w_53322, NM(63), SITE(78913)), NM(2631), SITE(78914));
if (truthy(({ const Value t116928 = H6_53323; !truthy(t116928) ? t116928 : Value(less(n3_53320, Value(0.0), 1)); }))) {
{ double i_53327 = 0.0;
for (; ((i_53327 < 5.0) && !truthy(q2_53321)); (i_53327 = (i_53327 + 1.0))) {
{
double s2_53328 = ({ Value t116931 = ({ Value t116930 = add(n3_53320, Value(0.08)); add(t116930, Value((0.84 * num(f8338(1.0, i_53327, w_53322, n3_53320))))); }); (num(t116931) * G.CELL6_1071); }); Value c2_53329 = ({ const Value t116932 = w_53322; ({ const Value t116933[] = {Value(s2_53328)}; invoke(t116932, NM(66), SITE(78915), t116933, uint32_t(1)); }); }); Value R3_53330 = ({ Value t116934 = get(get(w_53322, NM(63), SITE(78916)), NM(371), SITE(78917)); element(t116934, get(c2_53329, NM(68), SITE(78918))); });
if (truthy(({ const bool t116937 = (({ Value t116936 = f8338(2.0, MISSING, w_53322, n3_53320); less(t116936, ({ const Value t116935 = get(R3_53330, NM(447), SITE(78919)); truthy(t116935) ? t116935 : Value(0.0); }), 1); }) || !truthy(element(H6_53323, get(c2_53329, NM(68), SITE(78920))))); t116937 ? Value(t116937) : get(R3_53330, NM(411), SITE(78921)); }))) {
break;
}
if (truthy(({ const Value t116955 = ({ const Value t116950 = ({ const Value t116945 = ({ const Value t116938 = listed({Value(0.0), Value((-400.0)), Value(300.0)}); ({ const Value t116939[] = {Value(function(w8339, "", 1, {w_53322, Value(s2_53328)}, 2))}; invoke(t116938, NM(276), SITE(78922), t116939, uint32_t(1)); }); }); !truthy(t116945) ? t116945 : Value(!truthy(({ Value t116941; t116941 = ({ const Value t116942 = self; const Value t116943 = get(t116942, NM(317), SITE(78923)); if (t116943.none()) goto L116940; ({ const Value t116944[] = {Value((s2_53328 - 45.0)), Value((s2_53328 + 45.0))}; call(t116943, t116942, t116944, uint32_t(2)); }); }); L116940: t116941; }))); }); !truthy(t116950) ? t116950 : Value(!truthy(({ const Value t116948 = ({ const Value t116946 = w_53322; ({ const Value t116947[] = {Value((s2_53328 - 420.0)), Value((s2_53328 + 420.0))}; invoke(t116946, NM(73), SITE(78924), t116947, uint32_t(2)); }); }); ({ const Value t116949[] = {Value(function(w8340, "", 1, {Value(s2_53328)}, 2))}; invoke(t116948, NM(8), SITE(78925), t116949, uint32_t(1)); }); }))); }); !truthy(t116955) ? t116955 : Value(!truthy(({ const Value t116953 = ({ const Value t116951 = w_53322; ({ const Value t116952[] = {Value((s2_53328 - 9000.0)), Value((s2_53328 + 60.0))}; invoke(t116951, NM(73), SITE(78926), t116952, uint32_t(2)); }); }); ({ const Value t116954[] = {Value(function(w8341, "", 1, {Value(s2_53328)}, 2))}; invoke(t116953, NM(8), SITE(78927), t116954, uint32_t(1)); }); }))); }))) {
(void)(q2_53321 = made(SHAPE(1437), {Value(s2_53328), n3_53320, get(c2_53329, NM(68), SITE(78928))}));
}
}
} }
}
if (less(get(get(self, NM(781), SITE(78929)), NM(160), SITE(78930)), Value(400.0), 1)) {
(void)({ const Value t116956 = get(self, NM(781), SITE(78931)); invoke(t116956, NM(161), SITE(78932), nullptr, uint32_t(0)); });
}
(void)({ const Value t116957 = get(self, NM(781), SITE(78933)); ({ const Value t116958[] = {n3_53320, q2_53321}; invoke(t116957, NM(162), SITE(78934), t116958, uint32_t(2)); }); });
return q2_53321;
}
// function 36966
Value w8340(const Call& c) { Globals& G = *now_; (void)c;   const double s2_53328 = num(c.fn->held_()[0]);  Value q3_53333 = c[0]; 
return Value((((!equal(get(q3_53333, NM(9), SITE(78940)), TX(165)) && !equal(get(q3_53333, NM(9), SITE(78941)), TX(188))) && !equal(get(q3_53333, NM(9), SITE(78942)), TX(169))) || (equal(get(q3_53333, NM(9), SITE(78943)), TX(188)) && (std::fabs(({ double t116962 = (num(get(q3_53333, NM(64), SITE(78944))) - s2_53328); (t116962 + G.SIGN_1074); })) < 40.0))));
}
// bezierCurveTo 37277
Value w8369(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_53467 = c[0]; Value b_53468 = c[1]; Value c2_53469 = c[2]; Value d_53470 = c[3]; Value x_53471 = c[4]; Value y_53472 = c[5]; 
const Value t117251 = listOf(get(self, NM(6), SITE(79256))); Value X_53473 = element(t117251, 0.0); Value Y_53474 = element(t117251, 1.0);
{ double e_53475 = 1.0;
for (; (e_53475 <= 16.0); (e_53475 = (e_53475 + 1.0))) {
{
double t_53476 = (e_53475 / 16.0); double u_53477 = (1.0 - t_53476);
(void)({ const Value t117253 = get(self, NM(529), SITE(79257)); ({ const Value t117254[] = {listed({Value(({ double t117257 = ({ double t117256 = ({ double t117255 = (((u_53477 * u_53477) * u_53477) * num(X_53473)); (t117255 + ((((3.0 * u_53477) * u_53477) * t_53476) * num(a2_53467))); }); (t117256 + ((((3.0 * u_53477) * t_53476) * t_53476) * num(c2_53469))); }); (t117257 + (((t_53476 * t_53476) * t_53476) * num(x_53471))); })), Value(({ double t117260 = ({ double t117259 = ({ double t117258 = (((u_53477 * u_53477) * u_53477) * num(Y_53474)); (t117258 + ((((3.0 * u_53477) * u_53477) * t_53476) * num(b_53468))); }); (t117259 + ((((3.0 * u_53477) * t_53476) * t_53476) * num(d_53470))); }); (t117260 + (((t_53476 * t_53476) * t_53476) * num(y_53472))); }))})}; invoke(t117253, NM(5), SITE(79258), t117254, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 41940
Value w8461(const Call& c) { (void)c;     Value q2_53862 = c[0]; 
return ({ const Value t118007 = ({ const Value t118005 = q2_53862; ({ const Value t118006[] = {TX(25)}; invoke(t118005, NM(45), SITE(79638), t118006, uint32_t(1)); }); }); ({ const Value t118008[] = {global(NM(1025), SITE(79639))}; invoke(t118007, NM(41), SITE(79640), t118008, uint32_t(1)); }); });
}
// SIZE 43249
Value w8490(const Call& c) { Globals& G = *now_; (void)c;      
return G.SIZE_1333;
}
// clamp 43261
Value w8502(const Call& c) { Globals& G = *now_; (void)c;      
return G.clamp7_1329;
}
// function 43392
Value w8558(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_53915 = c.fn->held_()[0];   
Value l_53916 = ({ const Value t118130 = get(self, NM(30), SITE(79715)); ({ const Value t118131[] = {Value(((num(k_53915) * 1000.0) - 260.0)), Value(((num(k_53915) * 1000.0) + 1260.0))}; invoke(t118130, NM(73), SITE(79716), t118131, uint32_t(2)); }); });
return made(SHAPE(1455), {f8559(Value(function(w8560, "", 1, {}, 2)), l_53916), f8559(Value(function(w8561, "", 1, {}, 2)), l_53916), f8559(Value(function(w8562, "", 1, {}, 2)), l_53916), f8559(Value(function(w8563, "", 1, {}, 2)), l_53916), f8559(Value(function(w8564, "", 1, {}, 2)), l_53916)});
}
// function 43469
Value w8587(const Call& c) { (void)c;   const Value o_54004 = c.fn->held_()[0];   
return add(o_54004, Value(0.3));
}
// function 43599
Value w8611(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[11];  const double S03_54021 = num(c.fn->held_()[0]); const Value on13_54044 = c.fn->held_()[1]; const Value w_54019 = c.fn->held_()[2]; const Value far6_54031 = c.fn->held_()[3]; const Value near13_54030 = c.fn->held_()[4]; const Value j_54017 = c.fn->held_()[5]; const Value line8_54028 = c.fn->held_()[6]; const double wide4_54111 = num(c.fn->held_()[7]); const Value free4_54029 = c.fn->held_()[8]; const Value N8_54022 = c.fn->held_()[9]; const Value out9_54018 = c.fn->held_()[10];  Value h4_54154 = c[0]; 
double X_54155 = (S03_54021 + ({ Value t118594 = ({ const Value t118593[] = {Value(0.0)}; call(h4_54154, undefined, t118593, uint32_t(1)); }); (num(t118594) * G.CELL7_1182); }));
if (!truthy(({ double t118595 = (X_54155 - 3.0); f8603(Value(t118595), Value((X_54155 + 3.0)), free4_54029, N8_54022); }))) {
return undefined;
}
Value Q_54156 = ({ const Value t118596 = w_54019; ({ const Value t118597[] = {Value(X_54155)}; invoke(t118596, NM(98), SITE(79938), t118597, uint32_t(1)); }); }); double e_54157 = (less(get(Q_54156, NM(485), SITE(79940)), Value(0.5), 1) ? ({ double t118598 = G.LANE_32; (t118598 * (num(get(Q_54156, NM(97), SITE(79939))) - 0.5)); }) : f8595(Value(X_54155), w_54019)); Value p_54158 = Value(array());
double o_54159 = (less(({ const Value t118599[] = {Value(1.0)}; call(h4_54154, undefined, t118599, uint32_t(1)); }), Value(0.7), 0) ? (f8594(Value(X_54155), w_54019) + 0.05) : (G.LANE_32 * 0.5));
double end_54160 = (less(({ const Value t118603[] = {Value(2.0)}; call(h4_54154, undefined, t118603, uint32_t(1)); }), Value(0.5), 0) ? (e_54157 - 0.05) : ({ double t118602 = o_54159; (t118602 + ({ double t118601 = (e_54157 - o_54159); (t118601 * (0.35 + (0.5 * num(({ const Value t118600[] = {Value(3.0)}; call(h4_54154, undefined, t118600, uint32_t(1)); }))))); })); }));
{ double k_54161 = 0.0;
for (; ((k_54161 < 14.0) && (o_54159 < end_54160)); (k_54161 = (k_54161 + 1.0))) {
{
(void)({ const Value t118605 = p_54158; ({ const Value t118606[] = {listed({Value(X_54155), ({ const Value t118607[] = {Value(o_54159), Value((f8595(Value(X_54155), w_54019) - 0.05))}; call(G.min9_1188, undefined, t118607, uint32_t(2)); })})}; invoke(t118605, NM(5), SITE(79941), t118606, uint32_t(1)); }); });
(void)(X_54155 = ({ double t118613 = X_54155; (t118613 + ((num(({ const Value t118608 = self; ({ const Value t118609[] = {Value(200.0), Value(({ double t118610 = (num(j_54017) * 16.0); (t118610 + k_54161); })), ({ const Value t118611[] = {Value((num(({ const Value t118612[] = {Value(4.0)}; call(h4_54154, undefined, t118612, uint32_t(1)); })) * 999.0))}; call(G.floor4_1186, undefined, t118611, uint32_t(1)); })}; invoke(t118608, NM(167), SITE(79942), t118609, uint32_t(3)); }); })) - 0.46) * 0.5)); }));
(void)(o_54159 = ({ double t118619 = o_54159; (t118619 + (0.45 + (0.6 * num(({ const Value t118614 = self; ({ const Value t118615[] = {Value(201.0), Value(({ double t118616 = (num(j_54017) * 16.0); (t118616 + k_54161); })), ({ const Value t118617[] = {Value((num(({ const Value t118618[] = {Value(4.0)}; call(h4_54154, undefined, t118618, uint32_t(1)); })) * 999.0))}; call(G.floor4_1186, undefined, t118617, uint32_t(1)); })}; invoke(t118614, NM(167), SITE(79943), t118615, uint32_t(3)); }); }))))); }));
}
} }
(void)({ const Value t118620 = p_54158; ({ const Value t118621[] = {listed({Value(X_54155), ({ const Value t118622[] = {Value(o_54159), Value(end_54160), Value((f8595(Value(X_54155), w_54019) - 0.05))}; call(G.min9_1188, undefined, t118622, uint32_t(3)); })})}; invoke(t118620, NM(5), SITE(79944), t118621, uint32_t(1)); }); });
(void)({ double t118624 = (wide4_54111 * (0.8 + (0.5 * num(({ const Value t118623[] = {Value(5.0)}; call(h4_54154, undefined, t118623, uint32_t(1)); }))))); f8592(p_54158, Value(t118624), Value(0.46), made(SHAPE(1462), {Value(1.0)}), out9_54018); });
return undefined;
}
// function 43766
Value w8642(const Call& c) { (void)c;     Value m3_54329 = c[0]; 
return element(element(get(m3_54329, NM(584), SITE(80027)), 0.0), 0.0);
}
// paper 45222
Value w8738(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_55063 = c[0]; 
Value id_55064 = ({ double t120074 = (num(get(q2_55063, NM(594), SITE(80507))) * 1000.0); add(Value(t120074), get(q2_55063, NM(1135), SITE(80508))); });
Value m3_55065 = ({ const Value t120075 = get(self, NM(1650), SITE(80509)); ({ const Value t120076[] = {id_55064}; invoke(t120075, NM(159), SITE(80510), t120076, uint32_t(1)); }); });
if (!truthy(get(q2_55063, NM(655), SITE(80511)))) {
{
Value e_55066 = ({ Value t120077 = get(q2_55063, NM(594), SITE(80512)); f1665(t120077, get(q2_55063, NM(1135), SITE(80513)), undefined, undefined); });
(void)({ const Value t120078 = get(e_55066, NM(655), SITE(80514)); set(q2_55063, NM(655), t120078, SITE(80515)); t120078; });
(void)({ const Value t120079 = get(e_55066, NM(201), SITE(80516)); set(q2_55063, NM(201), t120079, SITE(80517)); t120079; });
(void)({ const bool t120080 = true; set(q2_55063, NM(1255), Value(t120080), SITE(80518)); t120080; });
}
}
if (!truthy(m3_55065)) {
{
if (less(get(get(self, NM(1650), SITE(80519)), NM(160), SITE(80520)), Value(8.0), 1)) {
(void)({ const Value t120081 = get(self, NM(1650), SITE(80521)); invoke(t120081, NM(161), SITE(80522), nullptr, uint32_t(0)); });
}
(void)(m3_55065 = ({ Value t120083; t120083 = ({ const Value t120084 = get(q2_55063, NM(201), SITE(80523)); const Value t120085 = get(t120084, NM(606), SITE(80524)); if (t120085.none()) goto L120082; ({ const Value t120086[] = {get(q2_55063, NM(594), SITE(80525)), get(q2_55063, NM(1135), SITE(80526))}; call(t120085, t120084, t120086, uint32_t(2)); }); }); L120082: t120083; }));
if (!truthy(({ Value t120088; t120088 = ({ const Value t120089 = m3_55065; if (t120089.none()) goto L120087; get(t120089, NM(607), SITE(80527)); }); L120087: t120088; }))) {
return null;
}
(void)({ const Value t120090 = get(self, NM(1650), SITE(80528)); ({ const Value t120091[] = {id_55064, m3_55065}; invoke(t120090, NM(162), SITE(80529), t120091, uint32_t(2)); }); });
}
}
return m3_55065;
}
// soak 45964
Value w8764(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_55231 = c[0]; Value o_55232 = c[1]; Value rate_55233 = c[2]; 
Value g_55234 = get(self, NM(342), SITE(81203)); Value T4_55235 = get(o_55232, NM(84), SITE(81204)); double m3_55236 = ({ double t120813 = (num(dt_55231) / 60.0); (t120813 * num(({ const Value t120812[] = {rate_55233, Value(12.0), Value(90.0)}; call(G.clamp_25, undefined, t120812, uint32_t(3)); }))); }); bool dry6_55237 = !!truthy(get(o_55232, NM(432), SITE(81205))); Value r_55238 = (dry6_55237 ? Value(0.0) : get(o_55232, NM(83), SITE(81206))); double liquid_55239 = ({ Value t120815 = ({ const Value t120814[] = {r_55238}; call(G.mmh_1299, undefined, t120814, uint32_t(1)); }); (num(t120815) * (1.0 - num(get(o_55232, NM(870), SITE(81207))))); }); double I2_55240 = (liquid_55239 + Jmin(2.6, (({ Value t120816 = get(g_55234, NM(2776), SITE(81208)); (num(t120816) * Jmax(0.0, (num(T4_55235) - 0.5))); }) * 0.3))); Value was_55241 = ({ const Value t120818 = ({ const bool t120817 = equal(get(self, NM(921), SITE(81209)), TX(3113)); !t120817 ? Value(t120817) : get(o_55232, NM(472), SITE(81210)); }); truthy(t120818) ? t120818 : Value(0.0); });
double aim2_55242 = ({ Value t120820 = ({ const Value t120819[] = {Value(I2_55240)}; call(G.film_1300, undefined, t120819, uint32_t(1)); }); double t120821 = (num(was_55241) * 0.2); double t120822 = ((less(get(o_55232, NM(1129), SITE(81212)), Value(0.5), 1) && less(T4_55235, Value(0.0), 1)) ? (0.02 * num(get(o_55232, NM(1129), SITE(81211)))) : 0.0); Jmax(Jmax(Jmax(num(t120820), t120821), t120822), ((less(get(g_55234, NM(209), SITE(81214)), Value(0.1), 1) && less(T4_55235, Value((-4.0)), 1)) ? (0.1 * num(get(g_55234, NM(209), SITE(81213)))) : 0.0)); });
if (less(Value(aim2_55242), get(g_55234, NM(489), SITE(81215)), 1)) {
(void)({ const Value t120823 = g_55234; const Value t120825 = get(t120823, NM(489), SITE(81216)); const Value t120826 = add(t120825, Value(({ double t120827 = (aim2_55242 - num(get(g_55234, NM(489), SITE(81217)))); (t120827 * (1.0 - std::exp(((-num(dt_55231)) / 11.0)))); }))); set(t120823, NM(489), t120826, SITE(81218)); t120826; });
} else {
{
if (less(get(g_55234, NM(489), SITE(81219)), Value(0.25), 1)) {
(void)({ const Value t120828 = g_55234; const Value t120830 = get(t120828, NM(489), SITE(81220)); const double t120831 = (num(t120830) - ({ double t120832 = ((num(get(g_55234, NM(489), SITE(81221))) - Jmax(0.25, aim2_55242)) + 0.01); (t120832 * (1.0 - std::exp(((-num(dt_55231)) / 22.0)))); })); set(t120828, NM(489), Value(t120831), SITE(81222)); t120831; });
}
(void)({ const double t120836 = Jmax(aim2_55242, ({ Value t120835 = get(g_55234, NM(489), SITE(81223)); (num(t120835) - ({ double t120834 = (({ double t120833 = ((0.0024 * (1.0 + (0.06 * Jmax(0.0, num(T4_55235))))) * (1.0 + (0.1 * num(get(o_55232, NM(293), SITE(81224)))))); (t120833 * (1.0 - (0.5 * num(get(o_55232, NM(171), SITE(81225)))))); }) * m3_55236); (t120834 * (less(get(self, NM(930), SITE(81226)), Value(0.0), 1) ? 0.4 : 1.0)); })); })); set(g_55234, NM(489), Value(t120836), SITE(81227)); t120836; });
}
}
(void)({ const Value t120840 = ({ const Value t120837[] = {Value(({ Value t120839 = ({ Value t120838 = get(g_55234, NM(1650), SITE(81228)); add(t120838, Value(((((I2_55240 / 60.0) * 3.0) - (0.26 * Jmax(0.0, (num(get(g_55234, NM(1650), SITE(81229))) - 1.2)))) * m3_55236))); }); (num(t120839) - (((0.004 + (0.0004 * Jmax(0.0, num(T4_55235)))) * (less(get(g_55234, NM(1650), SITE(81230)), Value(0.0), 1) ? 1.0 : 0.0)) * m3_55236)); })), Value(0.0), Value(12.0)}; call(G.clamp_25, undefined, t120837, uint32_t(3)); }); set(g_55234, NM(1650), t120840, SITE(81231)); t120840; });
(void)({ const Value t120842 = ({ const Value t120841[] = {add(get(g_55234, NM(220), SITE(81232)), Value((((Jmax(0.0, (I2_55240 - 24.0)) / 60.0) - 0.12) * m3_55236))), Value(0.0), Value(26.0)}; call(G.clamp_25, undefined, t120841, uint32_t(3)); }); set(g_55234, NM(220), t120842, SITE(81233)); t120842; });
double fall3_55243 = ((5.0 * Jpow(num(r_55238), 1.4)) * num(get(o_55232, NM(870), SITE(81234))));
(void)({ const Value t120848 = ({ const Value t120843[] = {Value((({ double t120847 = ({ Value t120844 = add(get(g_55234, NM(2776), SITE(81235)), Value(((fall3_55243 / 60.0) * m3_55236))); (num(t120844) - ((Jmax(0.0, (num(T4_55235) - 0.5)) * 0.06) * m3_55236)); }); (t120847 - ((({ Value t120846 = get(g_55234, NM(2776), SITE(81236)); (num(t120846) * num(({ const Value t120845[] = {T4_55235, Value(1.0), Value(9.0)}; call(G.ease_28, undefined, t120845, uint32_t(3)); }))); }) * num(dt_55231)) / 22.0)); }) - (truthy(liquid_55239) ? ((liquid_55239 * 0.004) * m3_55236) : 0.0))), Value(0.0), Value(60.0)}; call(G.clamp_25, undefined, t120843, uint32_t(3)); }); set(g_55234, NM(2776), t120848, SITE(81237)); t120848; });
(void)({ const Value t120852 = ({ const Value t120849[] = {({ Value t120851 = get(g_55234, NM(209), SITE(81238)); add(t120851, Value((((((fall3_55243 / 4.0) / 45.0) - (1.0 / 240.0)) - (num(({ const Value t120850[] = {Value((num(T4_55235) - 1.0)), Value(0.0), Value(1.8)}; call(G.clamp_25, undefined, t120850, uint32_t(3)); })) / 25.0)) * num(dt_55231)))); })}; call(G.clamp_25, undefined, t120849, uint32_t(1)); }); set(g_55234, NM(209), t120852, SITE(81239)); t120852; });
(void)({ const Value t120856 = ({ const Value t120853[] = {({ Value t120855 = get(g_55234, NM(2765), SITE(81240)); add(t120855, Value(((equal(get(self, NM(921), SITE(81241)), TX(6672)) && less(T4_55235, Value(0.0), 0)) ? (num(dt_55231) / 40.0) : ({ double t120854 = ((-num(dt_55231)) / 90.0); (t120854 - ((Jmax(0.0, num(T4_55235)) * num(dt_55231)) / 60.0)); })))); })}; call(G.clamp_25, undefined, t120853, uint32_t(1)); }); set(g_55234, NM(2765), t120856, SITE(81242)); t120856; });
(void)({ const Value t120861 = ({ const Value t120857[] = {({ Value t120860 = get(g_55234, NM(2762), SITE(81243)); add(t120860, Value((less(T4_55235, Value((-0.5)), 0) ? (((less(get(g_55234, NM(489), SITE(81245)), Value(0.04), 1) || less(get(g_55234, NM(2765), SITE(81246)), Value(0.3), 1)) || less(get(g_55234, NM(209), SITE(81247)), Value(0.5), 1)) ? ({ double t120858 = (num(dt_55231) / 80.0); (t120858 * (less(get(g_55234, NM(2765), SITE(81244)), Value(0.3), 1) ? 0.5 : 0.75)); }) : ((-num(dt_55231)) / 300.0)) : (((-num(({ const Value t120859[] = {T4_55235, Value(0.3), Value(0.9)}; call(G.clamp_25, undefined, t120859, uint32_t(3)); }))) * num(dt_55231)) / 12.0)))); }), Value(0.0), Value((less(get(g_55234, NM(2765), SITE(81248)), Value(0.3), 1) ? 0.34 : 0.55))}; call(G.clamp_25, undefined, t120857, uint32_t(3)); }); set(g_55234, NM(2762), t120861, SITE(81249)); t120861; });
if ((less(T4_55235, Value((-1.0)), 0) && !truthy(liquid_55239))) {
(void)({ const double t120863 = Jmax(0.0, ({ Value t120862 = get(g_55234, NM(489), SITE(81250)); (num(t120862) - (num(dt_55231) / 200.0)); })); set(g_55234, NM(489), Value(t120863), SITE(81251)); t120863; });
}
{
double u_55244 = ({ double t120868 = (0.96 * num(({ const Value t120864[] = {Value(({ Value t120865 = get(g_55234, NM(209), SITE(81252)); Jmax(num(t120865), (num(get(g_55234, NM(2776), SITE(81253))) / 2.2)); })), Value(0.12), Value(0.5)}; call(G.ease_28, undefined, t120864, uint32_t(3)); }))); double t120869 = (0.92 * num(({ const Value t120866[] = {get(o_55232, NM(1163), SITE(81254)), Value(0.34), Value(0.8)}; call(G.ease_28, undefined, t120866, uint32_t(3)); }))); Jmax(Jmax(t120868, t120869), (0.42 * num(({ const Value t120867[] = {get(o_55232, NM(1329), SITE(81255)), Value(0.4), Value(1.0)}; call(G.ease_28, undefined, t120867, uint32_t(3)); })))); });
(void)({ const double t120872 = (less(Value(u_55244), get(g_55234, NM(1151), SITE(81259)), 1) ? Jmin(u_55244, num(({ Value t120870 = get(g_55234, NM(1151), SITE(81256)); add(t120870, Value((num(dt_55231) / (less(get(self, NM(930), SITE(81257)), Value(0.0), 1) ? 130.0 : 42.0)))); }))) : Jmax(u_55244, ({ Value t120871 = get(g_55234, NM(1151), SITE(81258)); (num(t120871) - (num(dt_55231) / 80.0)); }))); set(g_55234, NM(1151), Value(t120872), SITE(81260)); t120872; });
}
(void)({ const Value t120876 = ({ const Value t120873[] = {Value(({ Value t120875 = ({ Value t120874 = get(g_55234, NM(175), SITE(81261)); add(t120874, Value((dry6_55237 ? 0.0 : (less(get(o_55232, NM(175), SITE(81263)), Value(0.15), 1) ? ((num(get(o_55232, NM(175), SITE(81262))) * num(dt_55231)) / 45.0) : ((-num(dt_55231)) / 220.0))))); }); (num(t120875) - ((num(r_55238) * num(dt_55231)) / 30.0)); }))}; call(G.clamp_25, undefined, t120873, uint32_t(1)); }); set(g_55234, NM(175), t120876, SITE(81264)); t120876; });
return undefined;
}
// trampoline 46417
Value w8805(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_55422 = c[0]; Value e_55423 = c[1]; Value c2_55424 = c[2]; Value P14_55425 = c[3]; Value t_55426 = c[4]; 
(void)({ const Value t121385 = c2_55424; ({ const Value t121386[] = {Value(0.0), Value(1.8)}; invoke(t121385, NM(165), SITE(81694), t121386, uint32_t(2)); }); });
double a2_55427 = ({ double t121387 = ((-num(t_55426)) * 1.9); (t121387 * Jsign(num(get(e_55423, NM(2794), SITE(81695))))); }); double sq_55428 = (0.42 + (0.2 * std::sin(num(({ double t121388 = (num(t_55426) * 0.8); add(Value(t121388), get(e_55423, NM(1), SITE(81696))); })))));
(void)({ const Value t121389 = c2_55424; ({ const Value t121390[] = {Value(1.0), Value(1.0)}; invoke(t121389, NM(137), SITE(81697), t121390, uint32_t(2)); }); });
(void)({ const Value t121391 = c2_55424; ({ const Value t121392[] = {Value((0.15 * std::sin(num(t_55426))))}; invoke(t121391, NM(531), SITE(81698), t121392, uint32_t(1)); }); });
(void)({ const Value t121393 = c2_55424; invoke(t121393, NM(54), SITE(81699), nullptr, uint32_t(0)); });
(void)({ const Value t121394 = c2_55424; ({ const Value t121395[] = {Value(sq_55428), Value(1.0)}; invoke(t121394, NM(137), SITE(81700), t121395, uint32_t(2)); }); });
(void)({ const Value t121396 = c2_55424; invoke(t121396, NM(141), SITE(81701), nullptr, uint32_t(0)); });
(void)({ const Value t121397 = c2_55424; ({ const Value t121398[] = {Value(0.0), Value(0.0), Value(1.8), Value(0.0), Value(G.TAU25_1311)}; invoke(t121397, NM(158), SITE(81702), t121398, uint32_t(5)); }); });
(void)({ const Value t121400 = ({ const Value t121399[] = {listed({Value(40.0), Value(46.0), Value(50.0)})}; call(P14_55425, undefined, t121399, uint32_t(1)); }); set(c2_55424, NM(49), t121400, SITE(81703)); t121400; });
(void)({ const Value t121401 = c2_55424; const Value t121403 = get(t121401, NM(163), SITE(81704)); const double t121404 = (num(t121403) * 0.75); set(t121401, NM(163), Value(t121404), SITE(81705)); t121404; });
(void)({ const Value t121405 = c2_55424; invoke(t121405, NM(143), SITE(81706), nullptr, uint32_t(0)); });
(void)({ const Value t121406 = c2_55424; const Value t121408 = get(t121406, NM(163), SITE(81707)); const double t121409 = (num(t121408) / 0.75); set(t121406, NM(163), Value(t121409), SITE(81708)); t121409; });
(void)({ const Value t121411 = ({ const Value t121410[] = {listed({Value(64.0), Value(108.0), Value(160.0)})}; call(P14_55425, undefined, t121410, uint32_t(1)); }); set(c2_55424, NM(140), t121411, SITE(81709)); t121411; });
(void)({ const double t121412 = 0.24; set(c2_55424, NM(144), Value(t121412), SITE(81710)); t121412; });
(void)({ const Value t121413 = c2_55424; invoke(t121413, NM(141), SITE(81711), nullptr, uint32_t(0)); });
(void)({ const Value t121414 = c2_55424; ({ const Value t121415[] = {Value(0.0), Value(0.0), Value(1.68), Value(0.0), Value(G.TAU25_1311)}; invoke(t121414, NM(158), SITE(81712), t121415, uint32_t(5)); }); });
(void)({ const Value t121416 = c2_55424; invoke(t121416, NM(145), SITE(81713), nullptr, uint32_t(0)); });
(void)({ const Value t121417 = c2_55424; invoke(t121417, NM(61), SITE(81714), nullptr, uint32_t(0)); });
(void)({ const Value t121418 = get(K_55422, NM(205), SITE(81715)); set(c2_55424, NM(140), t121418, SITE(81716)); t121418; });
(void)({ const double t121419 = 0.06; set(c2_55424, NM(144), Value(t121419), SITE(81717)); t121419; });
(void)({ const Value t121420 = c2_55424; invoke(t121420, NM(141), SITE(81718), nullptr, uint32_t(0)); });
{ double i_55429 = 0.0;
for (; (i_55429 < 4.0); (i_55429 = (i_55429 + 1.0))) {
{
double b_55430 = (a2_55427 + (({ double t121422 = i_55429; (t121422 * G.TAU25_1311); }) / 4.0)); double X_55431 = ((std::cos(b_55430) * 1.75) * sq_55428); double Y_55432 = (std::sin(b_55430) * 1.75);
(void)({ const Value t121423 = c2_55424; ({ const Value t121424[] = {Value(X_55431), Value(Y_55432)}; invoke(t121423, NM(148), SITE(81719), t121424, uint32_t(2)); }); });
(void)({ const Value t121425 = c2_55424; ({ const Value t121426[] = {Value((X_55431 + 0.75)), Value((Y_55432 * 0.96))}; invoke(t121425, NM(147), SITE(81720), t121426, uint32_t(2)); }); });
}
} }
(void)({ const Value t121427 = c2_55424; invoke(t121427, NM(145), SITE(81721), nullptr, uint32_t(0)); });
return undefined;
}
// function 46876
Value w8838(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_55567 = c.fn->held_()[0]; const Value o_55574 = c.fn->held_()[1]; const Value z_55575 = c.fn->held_()[2];   
return ({ const Value t122080 = self; ({ const Value t122081[] = {K_55567, o_55574, z_55575}; invoke(t122080, NM(226), SITE(82190), t122081, uint32_t(3)); }); });
}
// yAt 47041
Value f8853(Value h4_55697, Value K_55664, Value G15_55675, Value z_55673) { 
return ({ const Value t122425 = K_55664; ({ const Value t122426[] = {add(G15_55675, h4_55697), z_55673}; invoke(t122425, NM(269), SITE(82503), t122426, uint32_t(2)); }); });
}
// r 48112
Value w8936(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_56633 = c[0]; Value b_56634 = c[1]; Value w_56635 = c[2]; Value h4_56636 = c[3]; Value f3_56637 = c[4]; Value t124016 = c[5]; if (t124016.undef()) t124016 = Value(1.0); Value s2_56638 = t124016; Value t124017 = c[6]; if (t124017.undef()) t124017 = Value(0.0); Value r_56639 = t124017; Value lw_56640 = c[7]; 
Value x_56641 = get(self, NM(0), SITE(83851));
(void)({ const Value t124018 = x_56641; invoke(t124018, NM(141), SITE(83852), nullptr, uint32_t(0)); });
if (truthy(r_56639)) {
(void)({ const Value t124019 = x_56641; ({ const Value t124020[] = {a2_56633, b_56634, w_56635, h4_56636, r_56639}; invoke(t124019, NM(1487), SITE(83853), t124020, uint32_t(5)); }); });
} else {
(void)({ const Value t124021 = x_56641; ({ const Value t124022[] = {a2_56633, b_56634, w_56635, h4_56636}; invoke(t124021, NM(235), SITE(83854), t124022, uint32_t(4)); }); });
}
if (truthy(f3_56637)) {
{
(void)({ const Value t124023 = f3_56637; set(x_56641, NM(49), t124023, SITE(83855)); t124023; });
(void)({ const Value t124024 = x_56641; invoke(t124024, NM(143), SITE(83856), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t124025 = self; ({ const Value t124026[] = {s2_56638, lw_56640}; invoke(t124025, NM(205), SITE(83857), t124026, uint32_t(2)); }); });
return undefined;
}
// wheel3 48244
Value w8954(const Call& c) { Globals& G = *now_; (void)c;     Value p_56732 = c[0]; Value i_56733 = c[1]; Value n3_56734 = c[2]; Value t124137 = c[3]; if (t124137.undef()) t124137 = Value(0.0); Value roll4_56735 = t124137; Value t124138 = c[4]; if (t124138.undef()) t124138 = Value(0.0); Value coat3_56736 = t124138; 
Value w_56737 = element(get(element(G.ART_1168, i_56733), NM(557), SITE(83940)), n3_56734);
(void)({ const Value t124139 = p_56732; ({ const Value t124140[] = {i_56733, Value((-num(get(w_56737, NM(0), SITE(83941))))), Value((-num(get(w_56737, NM(108), SITE(83942))))), Value(1.0), made(SHAPE(1515), {coat3_56736, roll4_56735, roll4_56735, n3_56734})}; invoke(t124139, NM(912), SITE(83943), t124140, uint32_t(5)); }); });
return undefined;
}
// boxjack 48497
Value w8976(const Call& c) { Globals& G = *now_; (void)c;     Value p_56815 = c[0]; Value t124386 = c[1]; if (t124386.undef()) t124386 = Value(0.95); Value h4_56816 = t124386; 
(void)({ const Value t124387 = p_56815; ({ const Value t124388[] = {Value(0.0), Value(0.36), Value(0.4)}; invoke(t124387, NM(289), SITE(84072), t124388, uint32_t(3)); }); });
for (Walk t124389(listed({Value((-1.0)), Value(1.0)})); t124389.next();) { Value d_56817 = t124389.now();
{
(void)({ const Value t124390 = p_56815; ({ const Value t124391[] = {listed({listed({Value(0.0), Value(0.12)}), listed({Value((num(d_56817) * 0.3)), Value(0.07)})}), TX(6699), Value(0.045)}; invoke(t124390, NM(223), SITE(84073), t124391, uint32_t(3)); }); });
(void)({ const Value t124392 = p_56815; ({ const Value t124393[] = {Value((num(d_56817) * 0.3)), Value(0.035), Value(0.035), TX(204)}; invoke(t124392, NM(94), SITE(84074), t124393, uint32_t(4)); }); });
}
}
(void)({ const Value t124394 = p_56815; ({ const Value t124395[] = {Value((-0.055)), Value(0.08), Value(0.11), Value(0.72), TX(6699), Value(1.0), Value(0.01)}; invoke(t124394, NM(108), SITE(84075), t124395, uint32_t(7)); }); });
(void)({ const Value t124396 = p_56815; ({ const Value t124397[] = {Value((-0.035)), Value(0.8), Value(0.07), Value(Jmax(0.02, (num(h4_56816) - 0.86))), TX(6705)}; invoke(t124396, NM(108), SITE(84076), t124397, uint32_t(5)); }); });
(void)({ const Value t124398 = p_56815; ({ const Value t124399[] = {Value((-0.19)), Value((num(h4_56816) - 0.06)), Value(0.38), Value(0.045), TX(1619), Value(1.0), Value(0.01)}; invoke(t124398, NM(108), SITE(84077), t124399, uint32_t(7)); }); });
(void)({ const Value t124400 = p_56815; ({ const Value t124401[] = {listed({listed({Value((-0.18)), Value((num(h4_56816) - 0.02))}), listed({Value((-0.2)), add(h4_56816, Value(0.03))})}), TX(1619), Value(0.02)}; invoke(t124400, NM(168), SITE(84078), t124401, uint32_t(3)); }); });
(void)({ const Value t124402 = p_56815; ({ const Value t124403[] = {listed({listed({Value(0.18), Value((num(h4_56816) - 0.02))}), listed({Value(0.2), add(h4_56816, Value(0.03))})}), TX(1619), Value(0.02)}; invoke(t124402, NM(168), SITE(84079), t124403, uint32_t(3)); }); });
(void)({ const Value t124404 = p_56815; ({ const Value t124405[] = {listed({listed({Value(0.06), Value(0.2)}), listed({Value(0.3), Value(0.32)})}), G.STEEL3_1337, Value(0.018)}; invoke(t124404, NM(223), SITE(84080), t124405, uint32_t(3)); }); });
return undefined;
}
// television 48632
Value w8992(const Call& c) { Globals& G = *now_; (void)c;     Value p_56862 = c[0]; Value s2_56863 = c[1]; 
(void)({ const Value t124604 = p_56862; ({ const Value t124605[] = {Value(0.09), Value(0.0), Value(0.42), Value(0.03), TX(3569)}; invoke(t124604, NM(108), SITE(84188), t124605, uint32_t(5)); }); });
(void)({ const Value t124606 = p_56862; ({ const Value t124607[] = {Value(0.0), Value(0.03), Value(0.6), Value(0.44), ({ const Value t124608 = p_56862; ({ const Value t124609[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.47), listed({Value(0.0), TX(6768)}), listed({Value(1.0), TX(6769)})}; invoke(t124608, NM(201), SITE(84189), t124609, uint32_t(6)); }); }), Value(1.0), Value(0.03)}; invoke(t124606, NM(108), SITE(84190), t124607, uint32_t(7)); }); });
(void)({ const Value t124610 = p_56862; ({ const Value t124611[] = {Value(0.03), Value(0.075), Value(0.43), Value(0.35), TX(5419), Value(1.0), Value(0.04)}; invoke(t124610, NM(108), SITE(84191), t124611, uint32_t(7)); }); });
for (Walk t124612(listed({Value(0.37), Value(0.28)})); t124612.next();) { Value y_56864 = t124612.now();
{
(void)({ const Value t124613 = p_56862; ({ const Value t124614[] = {Value(0.53), y_56864, Value(0.026), TX(6770)}; invoke(t124613, NM(94), SITE(84192), t124614, uint32_t(4)); }); });
(void)({ const Value t124615 = p_56862; ({ const Value t124616[] = {listed({listed({Value(0.53), y_56864}), listed({Value(0.53), add(y_56864, Value(0.02))})}), G.BLACK5_1342, Value(0.008)}; invoke(t124615, NM(168), SITE(84193), t124616, uint32_t(3)); }); });
}
}
{ double n3_56865 = 0.0;
for (; (n3_56865 < 5.0); (n3_56865 = (n3_56865 + 1.0))) {
(void)({ const Value t124618 = p_56862; ({ const Value t124619[] = {listed({listed({Value(0.495), Value((0.1 + (n3_56865 * 0.025)))}), listed({Value(0.565), Value((0.1 + (n3_56865 * 0.025)))})}), TX(3569), Value(0.008)}; invoke(t124618, NM(168), SITE(84194), t124619, uint32_t(3)); }); });
} }
for (Walk t124620(listed({listed({Value(0.2), Value(0.72)}), listed({Value(0.43), Value(0.69)})})); t124620.next();) { Value e_56866 = t124620.now();
{
(void)({ const Value t124621 = p_56862; ({ const Value t124622[] = {listed({listed({Value(0.31), Value(0.47)}), e_56866}), TX(6771), Value(0.01)}; invoke(t124621, NM(168), SITE(84195), t124622, uint32_t(3)); }); });
(void)({ const Value t124623 = p_56862; ({ Arr* t124624 = array(4); spread(t124624, e_56866); t124624->push(Value(0.01)); t124624->push(TX(6771)); t124624->push(Value(0.0)); const Value t124624r = invoke(t124623, NM(94), SITE(84196), t124624->a, uint32_t(t124624->n)); keep(t124624); t124624r; }); });
}
}
if (truthy(get(s2_56863, NM(835), SITE(84197)))) {
{
(void)({ const Value t124625 = p_56862; ({ const Value t124626[] = {listed({listed({Value(0.08), Value(0.38)}), listed({Value(0.2), Value(0.39)})}), TX(6772), Value(0.02)}; invoke(t124625, NM(168), SITE(84198), t124626, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t124627 = p_56862; ({ const Value t124628[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.31), Value(function(w8993, "", 1, {s2_56863}, 2)), Value(0.035)}; invoke(t124627, NM(262), SITE(84199), t124628, uint32_t(6)); }); });
(void)({ const Value t124629 = p_56862; ({ const Value t124630[] = {listed({listed({Value(0.07), Value(0.385)}), listed({Value(0.17), Value(0.395)})}), TX(1632), Value(0.008)}; invoke(t124629, NM(168), SITE(84200), t124630, uint32_t(3)); }); });
return undefined;
}
// hubclock 48739
Value w9006(const Call& c) { Globals& G = *now_; (void)c;     Value p_56917 = c[0]; Value d_56918 = c[1]; Value t124793 = c[2]; if (t124793.undef()) t124793 = Value(object()); Value s2_56919 = t124793; 
(void)({ const Value t124794 = p_56917; ({ const Value t124795[] = {Value(0.0), Value(0.0), Value(0.19), ({ const Value t124796 = p_56917; ({ const Value t124797[] = {Value((-0.2)), Value(0.2), Value(0.2), Value((-0.2)), listed({Value(0.0), TX(6805)}), listed({Value(0.5), TX(1680)}), listed({Value(1.0), TX(1668)})}; invoke(t124796, NM(201), SITE(84290), t124797, uint32_t(7)); }); })}; invoke(t124794, NM(94), SITE(84291), t124795, uint32_t(4)); }); });
(void)({ const Value t124798 = p_56917; ({ const Value t124799[] = {Value(0.0), Value(0.0), Value(0.14), TX(2430)}; invoke(t124798, NM(94), SITE(84292), t124799, uint32_t(4)); }); });
double h4_56920 = ({ double t124802 = Jmod(num(({ const Value t124800 = d_56918; invoke(t124800, NM(1249), SITE(84293), nullptr, uint32_t(0)); })), 12.0); (t124802 + (num(({ const Value t124801 = d_56918; invoke(t124801, NM(1250), SITE(84294), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_56921 = ({ const Value t124803 = d_56918; invoke(t124803, NM(1250), SITE(84295), nullptr, uint32_t(0)); });
{ double n3_56927 = 0.0;
for (; (n3_56927 < 12.0); (n3_56927 = (n3_56927 + 1.0))) {
(void)({ const Value t124805 = p_56917; ({ const Value t124806[] = {listed({listed({Value((std::sin((({ double t124807 = n3_56927; (t124807 * G.TAU27_1328); }) / 12.0)) * 0.115)), Value((std::cos((({ double t124808 = n3_56927; (t124808 * G.TAU27_1328); }) / 12.0)) * 0.115))}), listed({Value((std::sin((({ double t124809 = n3_56927; (t124809 * G.TAU27_1328); }) / 12.0)) * 0.13)), Value((std::cos((({ double t124810 = n3_56927; (t124810 * G.TAU27_1328); }) / 12.0)) * 0.13))})}), G.INK3_1332, Value(0.008)}; invoke(t124805, NM(168), SITE(84296), t124806, uint32_t(3)); }); });
} }
(void)f9007((h4_56920 / 12.0), 0.07, 0.014, undefined, p_56917);
(void)f9007((num(m3_56921) / 60.0), 0.105, 0.01, undefined, p_56917);
(void)({ double t124811 = (num(get(s2_56919, NM(1761), SITE(84297))) / 60.0); f9007(t124811, 0.11, 0.005, G.RED4_1343, p_56917); });
return undefined;
}
// function 48796
Value w9014(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_56933 = c.fn->held_()[0]; const Value f3_56934 = c.fn->held_()[1]; const Value d_56935 = c.fn->held_()[2]; const Value w_56936 = c.fn->held_()[3];  Value p2_56948 = c[0]; 
return ({ const Value t124887[] = {p2_56948, s2_56933, f3_56934, d_56935, w_56936}; call(G.head2_1387, undefined, t124887, uint32_t(5)); });
}
// function 49877
Value w9115(const Call& c) { (void)c;   const Value f3_57295 = c.fn->held_()[0]; const Value dz_57296 = c.fn->held_()[1]; const Value PX_57292 = c.fn->held_()[2]; const Value PY_57293 = c.fn->held_()[3]; const Value H6_57303 = c.fn->held_()[4]; const Value box10_57290 = c.fn->held_()[5]; const Value right_57291 = c.fn->held_()[6]; const Value c2_57300 = c.fn->held_()[7]; const Value css11_57297 = c.fn->held_()[8]; const Value mixc14_57298 = c.fn->held_()[9]; const Value K_57289 = c.fn->held_()[10]; const Value L3_57299 = c.fn->held_()[11]; const Value WHITE30_57301 = c.fn->held_()[12]; const Value BLACK22_57302 = c.fn->held_()[13];  const Value t125653 = listOf(c[0]); Value k_57307 = element(t125653, 0.0); Value l_57308 = element(t125653, 1.0); 
return listed({Value(((num(k_57307) * 1.2) - 0.3)), Value(function(w9116, "", 0, {l_57308, f3_57295, dz_57296, PX_57292, PY_57293, H6_57303, box10_57290, right_57291, c2_57300, css11_57297, mixc14_57298, K_57289, L3_57299, WHITE30_57301, BLACK22_57302}, 2))});
}
// piece 49934
Value w9123(const Call& c) { Globals& G = *now_; (void)c;     Value K_57361 = c[0]; Value R3_57362 = c[1]; Value a2_57363 = c[2]; Value b_57364 = c[3]; Value o0_57365 = c[4]; Value o1_57366 = c[5]; 
const Value t125729 = K_57361; needObject(t125729); Value c2_57367 = get(t125729, NM(110), SITE(84918)); Value PX_57368 = get(t125729, NM(268), SITE(84919)); Value PY_57369 = get(t125729, NM(269), SITE(84920)); Value world_57370 = get(t125729, NM(101), SITE(84921)); Value XS_57371 = ({ const Value t125730 = K_57361; ({ const Value t125731[] = {a2_57363, b_57364, get(R3_57362, NM(1281), SITE(84922))}; invoke(t125730, NM(345), SITE(84923), t125731, uint32_t(3)); }); }); double n3_57372 = (num(lengthOf(XS_57371, SITE(84924))) - 1.0);
{ double k_57373 = 0.0;
for (; (k_57373 <= n3_57372); (k_57373 = (k_57373 + 1.0))) {
{
Value X_57374 = element(XS_57371, k_57373); Value z_57375 = ({ double t125734 = G.OURS_33; add(Value(t125734), ({ const Value t125733[] = {X_57374}; call(o0_57365, undefined, t125733, uint32_t(1)); })); });
(void)({ const Value t125735 = c2_57367; const Value t125736 = element(t125735, (truthy(k_57373) ? TX(89) : TX(90))); ({ const Value t125737[] = {({ const Value t125738[] = {X_57374, z_57375}; call(PX_57368, undefined, t125738, uint32_t(2)); }), ({ const Value t125739[] = {({ const Value t125740 = world_57370; ({ const Value t125741[] = {X_57374}; invoke(t125740, NM(344), SITE(84925), t125741, uint32_t(1)); }); }), z_57375}; call(PY_57369, undefined, t125739, uint32_t(2)); })}; call(t125736, t125735, t125737, uint32_t(2)); }); });
}
} }
{ double k_57376 = n3_57372;
for (; (k_57376 >= 0.0); (k_57376 = (k_57376 - 1.0))) {
{
Value X_57377 = element(XS_57371, k_57376); Value z_57378 = ({ double t125744 = G.OURS_33; add(Value(t125744), ({ const Value t125743[] = {X_57377}; call(o1_57366, undefined, t125743, uint32_t(1)); })); });
(void)({ const Value t125745 = c2_57367; ({ const Value t125746[] = {({ const Value t125747[] = {X_57377, z_57378}; call(PX_57368, undefined, t125747, uint32_t(2)); }), ({ const Value t125748[] = {({ const Value t125749 = world_57370; ({ const Value t125750[] = {X_57377}; invoke(t125749, NM(344), SITE(84926), t125750, uint32_t(1)); }); }), z_57378}; call(PY_57369, undefined, t125748, uint32_t(2)); })}; invoke(t125745, NM(147), SITE(84927), t125746, uint32_t(2)); }); });
}
} }
(void)({ const Value t125751 = c2_57367; invoke(t125751, NM(146), SITE(84928), nullptr, uint32_t(0)); });
return undefined;
}
// day3 58419
Value w9496(const Call& c) { (void)c;     Value e_59332 = c[0]; 
return Value(less(get(e_59332, NM(189), SITE(87671)), Value(0.6), 0));
}
// function 58841
Value w9527(const Call& c) { (void)c;   const Value h4_59424 = c.fn->held_()[0];  Value i_59425 = c[0]; 
return ({ const Value t130448[] = {({ const Value t130449 = h4_59424; ({ const Value t130450[] = {i_59425, add(i_59425, Value(2.0))}; invoke(t130449, NM(197), SITE(87793), t130450, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1088), SITE(87792)), undefined, t130448, uint32_t(2)); });
}
// patrol 60274
Value w9662(const Call& c) { Globals& G = *now_; (void)c;     Value K_60182 = c[0]; Value q2_60183 = c[1]; Value T4_60184 = c[2]; 
Value fast_60185 = ({ const Value t132662 = ({ const Value t132660 = get(get(K_60182, NM(102), SITE(89177)), NM(448), SITE(89178)); !truthy(t132660) ? t132660 : Value(({ double t132659 = (num(get(K_60182, NM(150), SITE(89179))) * 3.6); (t132659 > (num(get(get(K_60182, NM(102), SITE(89180)), NM(448), SITE(89181))) * 1.12)); })); }); !truthy(t132662) ? t132662 : Value((std::fabs(({ Value t132661 = get(K_60182, NM(64), SITE(89182)); (num(t132661) - num(get(q2_60183, NM(64), SITE(89183)))); })) < 130.0)); });
(void)({ const Value t132663 = K_60182; ({ const Value t132664[] = {made(SHAPE(1571), {(truthy(get(G.CARS_601, NM(2865), SITE(89184))) ? TX(7223) : TX(304)), get(q2_60183, NM(64), SITE(89185)), Value(1.0), Value(0.0), Value(4.7), TX(278), TX(276), TX(289), Value(true), Value(0.0), fast_60185, Value(1.0)}), get(q2_60183, NM(88), SITE(89186)), get(get(K_60182, NM(101), SITE(89187)), NM(344), SITE(89188))}; invoke(t132663, NM(1455), SITE(89189), t132664, uint32_t(3)); }); });
const Value t132665 = K_60182; needObject(t132665); Value c2_60186 = get(t132665, NM(110), SITE(89190)); Value P14_60187 = ({ const Value t132666[] = {K_60182, q2_60183, T4_60184}; call(G.straight_1768, undefined, t132666, uint32_t(3)); });
if (!truthy(get(G.CARS_601, NM(2865), SITE(89191)))) {
(void)({ const Value t132667 = P14_60187; ({ const Value t132668[] = {Value((-0.75)), Value(0.5), Value(0.95), Value(0.5), ({ const Value t132669 = T4_60184; ({ const Value t132670[] = {listed({Value(222.0), Value(224.0), Value(222.0)})}; invoke(t132669, NM(143), SITE(89192), t132670, uint32_t(1)); }); }), Value(false)}; invoke(t132667, NM(212), SITE(89193), t132668, uint32_t(6)); }); });
}
if (truthy(fast_60185)) {
(void)({ const Value t132671[] = {K_60182, ({ const Value t132672 = P14_60187; ({ const Value t132673[] = {Value((-0.4))}; invoke(t132672, NM(90), SITE(89194), t132673, uint32_t(1)); }); }), ({ const Value t132674 = P14_60187; ({ const Value t132675[] = {Value(1.5)}; invoke(t132674, NM(207), SITE(89195), t132675, uint32_t(1)); }); }), Value((5.0 * num(get(T4_60184, NM(200), SITE(89196))))), ((Jmod((num(get(K_60182, NM(105), SITE(89197))) * 5.0), 1.0) < 0.5) ? listed({Value(255.0), Value(74.0), Value(61.0)}) : listed({Value(76.0), Value(141.0), Value(255.0)})), Value(0.34)}; call(G.glow_1732, undefined, t132671, uint32_t(6)); });
}
(void)({ c2_60186; undefined; });
(void)({ const Value t132676 = K_60182; ({ const Value t132677[] = {Value((num(get(q2_60183, NM(64), SITE(89198))) - 3.4)), get(q2_60183, NM(88), SITE(89199)), made(SHAPE(1572), {TX(7224), TX(7225), TX(7226), Value(2.0), TX(298), TX(49), Value((-1.0))})}; invoke(t132676, NM(107), SITE(89200), t132677, uint32_t(3)); }); });
return undefined;
}
// jeffrey 60706
Value w9713(const Call& c) { Globals& G = *now_; (void)c;     Value s2_60451 = c[0]; 
double lean5_60452 = ((num(({ const Value t133181[] = {s2_60451, Value(1.0)}; call(G.hash_29, undefined, t133181, uint32_t(2)); })) - 0.5) * 0.03); Value m3_60453 = listed({({ const Value t133182[] = {Value(0.0), Value(0.0), Value(lean5_60452), Value(0.97), Value(0.017), Value(0.004)}; call(G.stem_1798, undefined, t133182, uint32_t(6)); })});
{ double e_60455 = 0.0;
for (; (e_60455 < 9.0); (e_60455 = (e_60455 + 1.0))) {
{
double u_60456 = (e_60455 / 8.0); double w_60457 = ((0.155 - (0.115 * u_60456)) * (0.75 + (0.5 * num(({ const Value t133184[] = {s2_60451, Value(e_60455), Value(3.0)}; call(G.hash_29, undefined, t133184, uint32_t(3)); }))))); double d_60458 = (truthy(double(i32(e_60455) & i32(1.0))) ? 1.0 : (-1.0)); double y_60459 = (0.36 + (0.6 * u_60456));
(void)({ const Value t133185 = m3_60453; ({ const Value t133186[] = {({ const Value t133187 = listed({listed({Value(((d_60458 * w_60457) * 0.06)), Value((y_60459 + 0.045))}), listed({Value(((d_60458 * w_60457) * 0.6)), Value((y_60459 + 0.05))}), listed({Value(((d_60458 * w_60457) * 1.02)), Value((y_60459 + 0.012))}), listed({Value(((d_60458 * w_60457) * 0.84)), Value((y_60459 - 0.028))}), listed({Value(((d_60458 * w_60457) * 0.3)), Value((y_60459 - 0.034))}), listed({Value((((-d_60458) * w_60457) * 0.5)), Value((y_60459 - 0.02))}), listed({Value((((-d_60458) * w_60457) * 0.62)), Value((y_60459 + 0.014))}), listed({Value((((-d_60458) * w_60457) * 0.3)), Value((y_60459 + 0.04))})}); ({ const Value t133188[] = {Value(function(w9714, "", 1, {Value(lean5_60452), Value(y_60459)}, 2))}; invoke(t133187, NM(41), SITE(89481), t133188, uint32_t(1)); }); })}; invoke(t133185, NM(5), SITE(89482), t133186, uint32_t(1)); }); });
}
} }
(void)({ const Value t133189 = m3_60453; ({ const Value t133190[] = {listed({listed({Value(((-0.03) + lean5_60452)), Value(0.93)}), listed({Value(lean5_60452), Value(1.0)}), listed({Value((0.03 + lean5_60452)), Value(0.93)})})}; invoke(t133189, NM(5), SITE(89483), t133190, uint32_t(1)); }); });
Value g_60454 = ({ const Value t133191[] = {m3_60453}; call(G.group5_1799, undefined, t133191, uint32_t(1)); });
(void)({ const Value t133194 = listed({({ const Value t133192[] = {Value(0.0), Value(0.0), Value((lean5_60452 * 0.5)), Value(0.52), Value(0.019), Value(0.011)}; call(G.stem_1798, undefined, t133192, uint32_t(6)); }), ({ const Value t133193[] = {Value((lean5_60452 * 0.5)), Value(0.51), Value(lean5_60452), Value(0.95), Value(0.011), Value(0.003)}; call(G.stem_1798, undefined, t133193, uint32_t(6)); })}); set(g_60454, NM(596), t133194, SITE(89484)); t133194; });
return g_60454;
}
// function 62686
Value w9846(const Call& c) { (void)c;     Value b_60959 = c[0]; 
return listed({listed({Value((-6.2)), b_60959}), listed({Value((-5.4)), b_60959})});
}
// framing 63031
Value w9875(const Call& c) { Globals& G = *now_; (void)c;     Value K_61165 = c[0]; Value i_61166 = c[1]; Value T4_61167 = c[2]; 
Value P14_61168 = ({ const Value t134692[] = {K_61165, T4_61167}; call(G.kit3_1880, undefined, t134692, uint32_t(2)); }); Value w_61169 = listed({Value(214.0), Value(176.0), Value(116.0)});
{ double h4_61170 = 0.0;
for (; (h4_61170 < 2.0); (h4_61170 = (h4_61170 + 1.0))) {
{
double a2_61171 = ((-22.0) + (h4_61170 * 24.0)); Value l_61172 = Value(array()); bool done2_61173 = ({ double t134694 = h4_61170; (t134694 == Jmod(num(get(i_61166, NM(86), SITE(90373))), 2.0)); });
if (done2_61173) {
{
(void)({ const Value t134695 = P14_61168; ({ const Value t134696[] = {Value(a2_61171), Value(0.0), Value(17.0), Value(5.8), listed({Value(212.0), Value(214.0), Value(206.0)})}; invoke(t134695, NM(212), SITE(90374), t134696, uint32_t(5)); }); });
(void)({ const Value t134697 = P14_61168; ({ const Value t134698[] = {Value((a2_61171 + 2.0)), Value(3.6), Value(4.0), Value(1.0), Value(3.8), Value(0.0), Value(1.4), Value(1.4), Value(1.0), made(SHAPE(1238), {Value(1.0), Value(0.0), listed({Value(58.0), Value(56.0), Value(54.0)})})}; invoke(t134697, NM(222), SITE(90375), t134698, uint32_t(10)); }); });
(void)({ const Value t134699 = P14_61168; ({ const Value t134700[] = {Value((a2_61171 + 10.0)), Value(0.0), Value(5.0), Value(2.3), listed({Value(70.0), Value(62.0), Value(56.0)})}; invoke(t134699, NM(212), SITE(90376), t134700, uint32_t(5)); }); });
(void)({ const Value t134701 = P14_61168; ({ const Value t134702[] = {TX(7493), Value((a2_61171 + 5.0)), Value(1.6), Value(1.1), listed({Value(120.0), Value(150.0), Value(170.0)})}; invoke(t134701, NM(60), SITE(90377), t134702, uint32_t(5)); }); });
}
} else {
{
{ double e_61175 = 0.0;
for (; (e_61175 <= 12.0); (e_61175 = (e_61175 + 1.0))) {
(void)({ const Value t134704 = l_61172; ({ const Value t134705[] = {listed({listed({Value((a2_61171 + (e_61175 * 1.4))), Value(0.0)}), listed({Value((a2_61171 + (e_61175 * 1.4))), Value(5.8)})})}; invoke(t134704, NM(5), SITE(90378), t134705, uint32_t(1)); }); });
} }
(void)({ const Value t134706 = l_61172; ({ const Value t134707[] = {listed({listed({Value(a2_61171), Value(2.9)}), listed({Value((a2_61171 + 17.0)), Value(2.9)})}), listed({listed({Value(a2_61171), Value(5.8)}), listed({Value((a2_61171 + 17.0)), Value(5.8)})}), listed({listed({Value(a2_61171), Value(0.0)}), listed({Value((a2_61171 + 1.4)), Value(2.9)})}), listed({listed({Value((a2_61171 + 15.4)), Value(2.9)}), listed({Value((a2_61171 + 17.0)), Value(0.0)})})}; invoke(t134706, NM(5), SITE(90379), t134707, uint32_t(4)); }); });
(void)({ const Value t134708 = P14_61168; ({ const Value t134709[] = {l_61172, w_61169, Value(Jmax(1.1, (0.14 * num(get(P14_61168, NM(200), SITE(90380))))))}; invoke(t134708, NM(213), SITE(90381), t134709, uint32_t(3)); }); });
}
}
Value t_61174 = Value(array());
{ double e_61176 = 0.0;
for (; (e_61176 <= 6.0); (e_61176 = (e_61176 + 1.0))) {
(void)({ const Value t134711 = t_61174; ({ const Value t134712[] = {listed({listed({Value((a2_61171 + (e_61176 * 1.4))), Value(5.8)}), listed({Value((a2_61171 + 8.5)), Value(9.2)}), listed({Value(((a2_61171 + 17.0) - (e_61176 * 1.4))), Value(5.8)})})}; invoke(t134711, NM(5), SITE(90382), t134712, uint32_t(1)); }); });
} }
(void)({ const Value t134713 = P14_61168; ({ const Value t134714[] = {t_61174, w_61169, Value(Jmax(1.0, (0.12 * num(get(P14_61168, NM(200), SITE(90383))))))}; invoke(t134713, NM(213), SITE(90384), t134714, uint32_t(3)); }); });
}
} }
(void)({ const Value t134715 = P14_61168; ({ const Value t134716[] = {Value(28.0), Value(0.0), Value(5.0), Value(1.2), w_61169}; invoke(t134715, NM(212), SITE(90385), t134716, uint32_t(5)); }); });
(void)({ const Value t134717 = P14_61168; ({ const Value t134718[] = {Value(28.4), Value(1.2), Value(4.2), Value(0.8), w_61169}; invoke(t134717, NM(212), SITE(90386), t134718, uint32_t(5)); }); });
(void)({ const Value t134719 = P14_61168; ({ const Value t134720[] = {Value((-29.0)), Value(0.0), Value(1.2), Value(2.2), listed({Value(70.0), Value(130.0), Value(160.0)})}; invoke(t134719, NM(212), SITE(90387), t134720, uint32_t(5)); }); });
(void)({ const Value t134721[] = {K_61165, i_61166, Value((num(get(i_61166, NM(88), SITE(90388))) - 1.0)), listed({listed({Value((-10.0)), TX(1275), element(G.PAINT_1890, 2.0)}), listed({Value(20.0), TX(1275), element(G.PAINT_1890, 0.0), Value((-1.0))})})}; call(G.cars2_1887, undefined, t134721, uint32_t(4)); });
(void)({ const Value t134722[] = {K_61165, i_61166, Value((num(get(i_61166, NM(88), SITE(90389))) - 1.0)), listed({listed({Value(4.0), made(SHAPE(1257), {TX(616), Value(3.0), TX(7110), Value(1.0)})}), listed({Value(9.0), made(SHAPE(1257), {TX(616), Value(3.0), TX(7110), Value((-1.0))})}), listed({Value(26.0), made(SHAPE(1591), {TX(7494), Value(3.0), TX(7495), Value(1.0)})})})}; call(G.people3_1886, undefined, t134722, uint32_t(4)); });
return undefined;
}
// function 63766
Value w9941(const Call& c) { Globals& G = *now_; (void)c;   const double a2_61597 = num(c.fn->held_()[0]); const double W8_61587 = num(c.fn->held_()[1]);  Value q2_61600 = c[0]; 
return listed({listed({Value((a2_61597 + ((num(q2_61600) * W8_61587) / 6.0))), Value((3.6 + (0.9 * std::sin(((M_PI * num(q2_61600)) / 6.0)))))}), listed({Value((a2_61597 + (W8_61587 * num(({ const Value t135995[] = {Value((num(q2_61600) / 6.0)), Value(0.3), Value(0.7)}; call(G.clamp_25, undefined, t135995, uint32_t(3)); }))))), Value(3.0)})});
}
// function 64232
Value w10005(const Call& c) { (void)c;   const Value K_61918 = c.fn->held_()[0]; const Value q2_61919 = c.fn->held_()[1];  Value X_61925 = c[0]; 
return ({ const Value t136760 = get(K_61918, NM(63), SITE(91677)); ({ const Value t136761[] = {X_61925, get(q2_61919, NM(88), SITE(91678))}; invoke(t136760, NM(6), SITE(91679), t136761, uint32_t(2)); }); });
}
// balewagon 64956
Value w10085(const Call& c) { Globals& G = *now_; (void)c;     Value K_62363 = c[0]; Value q2_62364 = c[1]; Value T4_62365 = c[2]; 
Value g_62366 = ({ const Value t137833[] = {K_62363, Value(120.0), Value(2.4), Value((num(({ const Value t137834 = T4_62365; ({ const Value t137835[] = {Value(1.0)}; invoke(t137834, NM(108), SITE(92325), t137835, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_283, undefined, t137833, uint32_t(4)); }); Value d_62367 = ({ const Value t137836 = get(g_62366, NM(96), SITE(92326)); truthy(t137836) ? t137836 : Value(1.0); }); Value X_62368 = ({ Value t137837 = get(q2_62364, NM(64), SITE(92327)); add(t137837, get(g_62366, NM(0), SITE(92328))); }); const Value t137840 = listOf(({ const Value t137838 = T4_62365; ({ const Value t137839[] = {Value((num(X_62368) - (6.6 * num(d_62367))))}; invoke(t137838, NM(6), SITE(92329), t137839, uint32_t(1)); }); })); Value x_62369 = element(t137840, 0.0); Value y_62370 = element(t137840, 1.0); Value P14_62371 = ({ Value t137842 = ({ Obj* t137841 = object(3); copyInto(t137841, T4_62365); t137841->put(NM(0), x_62369); t137841->put(NM(33), y_62370); Value{t137841}; }); f92(K_62363, t137842, made(SHAPE(177), {d_62367})); });
(void)({ const Value t137843 = K_62363; ({ const Value t137844[] = {made(SHAPE(388), {TX(1781), X_62368, d_62367, Value(2.4), Value(5.0), TX(1785), get(g_62366, NM(0), SITE(92330))}), get(q2_62364, NM(88), SITE(92331)), Value(function(w10086, "", 1, {K_62363, q2_62364}, 2))}; invoke(t137843, NM(1455), SITE(92332), t137844, uint32_t(3)); }); });
(void)({ const Value t137845 = P14_62371; ({ const Value t137846[] = {Value((-3.4)), Value(0.8), Value(6.8), Value(0.2), listed({Value(120.0), Value(96.0), Value(72.0)})}; invoke(t137845, NM(212), SITE(92333), t137846, uint32_t(5)); }); });
(void)({ const Value t137847 = P14_62371; ({ const Value t137848[] = {listed({listed({listed({Value(3.4), Value(0.7)}), listed({Value(4.6), Value(0.7)})})}), get(P14_62371, NM(205), SITE(92334)), Value(1.4)}; invoke(t137847, NM(213), SITE(92335), t137848, uint32_t(3)); }); });
for (Walk t137849(listed({Value((-2.2)), Value(1.8)})); t137849.next();) { Value a2_62373 = t137849.now();
(void)({ const Value t137850 = P14_62371; ({ const Value t137851[] = {a2_62373, Value(0.5), Value(0.5), listed({Value(50.0), Value(48.0), Value(46.0)})}; invoke(t137850, NM(215), SITE(92336), t137851, uint32_t(4)); }); });
}
{ double r_62374 = 0.0;
for (; (r_62374 < 3.0); (r_62374 = (r_62374 + 1.0))) {
{ double e_62375 = 0.0;
for (; (e_62375 < 5.0); (e_62375 = (e_62375 + 1.0))) {
(void)({ const Value t137854 = P14_62371; ({ const Value t137855[] = {Value(((-3.2) + (e_62375 * 1.28))), Value((1.0 + (r_62374 * 0.7))), Value(1.24), Value(0.68), (truthy(double(i32(({ double t137856 = r_62374; (t137856 + e_62375); })) & i32(1.0))) ? listed({Value(196.0), Value(178.0), Value(104.0)}) : listed({Value(184.0), Value(166.0), Value(94.0)}))}; invoke(t137854, NM(212), SITE(92337), t137855, uint32_t(5)); }); });
} }
} }
return undefined;
}
// karoobush 66645
Value w10221(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63183 = c[0]; 
Value L3_63184 = Value(array()); Value W8_63185 = Value(array()); double n3_63186 = 5.0;
{ double i_63187 = 0.0;
for (; (i_63187 < n3_63186); (i_63187 = (i_63187 + 1.0))) {
{
double u_63188 = ((((i_63187 + 0.5) / n3_63186) * 2.0) - 1.0);
(void)({ const Value t139704 = W8_63185; ({ const Value t139705[] = {({ const Value t139706[] = {Value(0.0), Value(0.0), Value((u_63188 * 0.6)), Value(0.36), Value(0.016), Value(0.01)}; call(G.stick2_1957, undefined, t139706, uint32_t(6)); })}; invoke(t139704, NM(5), SITE(93390), t139705, uint32_t(1)); }); });
(void)({ const Value t139707 = L3_63184; ({ const Value t139708[] = {({ const Value t139709[] = {Value(({ double t139710 = (num(s2_63183) * 5.0); (t139710 + i_63187); })), Value((u_63188 * 0.66)), Value(((0.42 + (0.24 * (1.0 - (u_63188 * u_63188)))) + (0.1 * num(({ const Value t139711[] = {s2_63183, Value(i_63187)}; call(G.hash_29, undefined, t139711, uint32_t(2)); }))))), Value((0.25 + (0.07 * num(({ const Value t139712[] = {s2_63183, Value(i_63187), Value(2.0)}; call(G.hash_29, undefined, t139712, uint32_t(3)); }))))), Value((0.22 + (0.06 * num(({ const Value t139713[] = {s2_63183, Value(i_63187), Value(3.0)}; call(G.hash_29, undefined, t139713, uint32_t(3)); }))))), Value(10.0), Value(0.22)}; call(G.lobe_1958, undefined, t139709, uint32_t(7)); })}; invoke(t139707, NM(5), SITE(93391), t139708, uint32_t(1)); }); });
}
} }
return ({ const Value t139714[] = {({ const Value t139715[] = {L3_63184, W8_63185}; call(G.many2_1956, undefined, t139715, uint32_t(2)); }), listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.84)), Value(0.4)}), listed({Value((-0.3)), Value(0.9)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.7), Value(0.6)}), listed({Value(0.84), Value(0.1)})})}; call(G.far3_1960, undefined, t139714, uint32_t(2)); });
}
// tortoises 67169
Value w10320(const Call& c) { (void)c;     Value K_63517 = c[0]; Value q2_63518 = c[1]; Value T4_63519 = c[2]; 
double u_63520 = ({ double t140202 = (num(get(K_63517, NM(105), SITE(93643))) * 0.02); (t140202 + (num(({ const Value t140200 = T4_63519; ({ const Value t140201[] = {Value(1.0)}; invoke(t140200, NM(108), SITE(93644), t140201, uint32_t(1)); }); })) * 6.0)); });
(void)({ const Value t140203 = K_63517; ({ const Value t140204[] = {TX(1013), add(get(q2_63518, NM(64), SITE(93645)), Value((2.4 * std::sin(u_63520)))), get(q2_63518, NM(88), SITE(93646)), made(SHAPE(1669), {Value(((std::cos(u_63520) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K_63517, NM(105), SITE(93647))) * 0.06)), Value(1.25)})}; invoke(t140203, NM(928), SITE(93648), t140204, uint32_t(4)); }); });
return undefined;
}
// pumpWheel 67622
Value w10379(const Call& c) { Globals& G = *now_; (void)c;     Value K_63831 = c[0]; Value P14_63832 = c[1]; Value mat5_63833 = c[2]; Value x_63834 = c[3]; Value t141186 = c[4]; if (t141186.undef()) t141186 = Value(8.4); Value h4_63835 = t141186; 
Value steel_63836 = ({ const Value t141187[] = {listed({Value(146.0), Value(148.0), Value(144.0)})}; call(mat5_63833, undefined, t141187, uint32_t(1)); });
(void)({ const Value t141188 = P14_63832; ({ const Value t141189[] = {listed({listed({listed({Value((num(x_63834) - 1.2)), Value(0.0)}), listed({x_63834, h4_63835})}), listed({listed({add(x_63834, Value(1.2)), Value(0.0)}), listed({x_63834, h4_63835})}), listed({listed({Value((num(x_63834) - 0.85)), Value((num(h4_63835) * 0.3))}), listed({add(x_63834, Value(0.85)), Value((num(h4_63835) * 0.3))})}), listed({listed({Value((num(x_63834) - 0.55)), Value((num(h4_63835) * 0.56))}), listed({add(x_63834, Value(0.55)), Value((num(h4_63835) * 0.56))})}), listed({listed({Value((num(x_63834) - 1.15)), Value(0.1)}), listed({add(x_63834, Value(0.8)), Value((num(h4_63835) * 0.3))})}), listed({listed({add(x_63834, Value(0.85)), Value((num(h4_63835) * 0.3))}), listed({Value((num(x_63834) - 0.55)), Value((num(h4_63835) * 0.56))})})}), steel_63836, Value(Jmax(1.0, (0.11 * num(get(P14_63832, NM(200), SITE(94270))))))}; invoke(t141188, NM(213), SITE(94271), t141189, uint32_t(3)); }); });
(void)({ const Value t141190 = P14_63832; ({ const Value t141191[] = {listed({listed({Value((num(x_63834) - 1.2)), add(h4_63835, Value(0.1))}), listed({Value((num(x_63834) - 3.1)), add(h4_63835, Value(0.8))}), listed({Value((num(x_63834) - 3.1)), Value((num(h4_63835) - 0.5))})}), steel_63836}; invoke(t141190, NM(211), SITE(94272), t141191, uint32_t(2)); }); });
(void)({ const Value t141192[] = {K_63831, P14_63832, x_63834, add(h4_63835, Value(0.1)), Value(1.7), Value(14.0), steel_63836}; call(G.wheel4_2021, undefined, t141192, uint32_t(7)); });
return undefined;
}
// function 69079
Value w10516(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_64518 = c.fn->held_()[0]; const Value P14_64519 = c.fn->held_()[1]; const Value mat5_64520 = c.fn->held_()[2];   
{ double e_64521 = 0.0;
for (; (e_64521 < 6.0); (e_64521 = (e_64521 + 1.0))) {
(void)({ double t143309 = ((-1.7) + (e_64521 * 0.68)); Value t143310 = ({ Value t143308 = G.GRAIN2_2053; element(t143308, Jmod(double(i32(num(({ double t143307 = e_64521; add(Value(t143307), get(S37_64518, NM(92), SITE(95695))); }))) & i32(7.0)), 5.0)); }); f2600(S37_64518, t143309, t143310, 0.62, (0.5 + (0.14 * double(i32(e_64521) & i32(1.0))))); });
} }
(void)({ const Value t143311 = P14_64519; ({ const Value t143312[] = {Value((-0.2)), Value(0.74), Value(0.2), Value(0.2), ({ const Value t143313[] = {listed({Value(176.0), Value(180.0), Value(178.0)})}; call(mat5_64520, undefined, t143313, uint32_t(1)); })}; invoke(t143311, NM(212), SITE(95696), t143312, uint32_t(5)); }); });
return undefined;
}
// along 69404
Value w10562(const Call& c) { (void)c;     Value l_64664 = restArgs(c, 0); 
return Value(function(w10563, "", 3, {l_64664}, 2));
}
// function 71181
Value w10679(const Call& c) { (void)c;     Value a2_65490 = c[0]; 
return listed({a2_65490, Value(7.0)});
}
// function 71253
Value w10686(const Call& c) { (void)c;   const Value K_65535 = c.fn->held_()[0]; const Value z_65537 = c.fn->held_()[1];  Value x_65540 = c[0]; 
return ({ const Value t146159 = get(K_65535, NM(63), SITE(97429)); ({ const Value t146160[] = {x_65540, z_65537}; invoke(t146159, NM(6), SITE(97430), t146160, uint32_t(2)); }); });
}
// roof 72053
Value w10739(const Call& c) { Globals& G = *now_; (void)c;     Value K_65980 = c[0]; Value i_65981 = c[1]; Value B12_65982 = c[2]; Value T4_65983 = c[3]; Value box10_65984 = c[4]; 
Value P14_65985 = ({ const Value t147415[] = {K_65980, ({ const Value t147416 = B12_65982; ({ const Value t147417[] = {Value(0.0)}; invoke(t147416, NM(90), SITE(98354), t147417, uint32_t(1)); }); }), ({ const Value t147418 = B12_65982; ({ const Value t147419[] = {Value(0.0)}; invoke(t147418, NM(207), SITE(98355), t147419, uint32_t(1)); }); }), get(B12_65982, NM(200), SITE(98356)), get(T4_65983, NM(205), SITE(98357))}; call(G.pen5_2079, undefined, t147415, uint32_t(5)); }); Value F6_65986 = ({ const Value t147420[] = {Value(22.0)}; call(box10_65984, undefined, t147420, uint32_t(1)); }); double y_65987 = 4.9; const Value t147421 = K_65980; needObject(t147421); Value c2_65989 = get(t147421, NM(110), SITE(98358)); Value L3_65990 = get(t147421, NM(154), SITE(98359)); Value acc_65991 = ({ const Value t147422 = K_65980; ({ const Value t147423[] = {({ const Value t147424 = T4_65983; ({ const Value t147425[] = {get(T4_65983, NM(848), SITE(98360))}; invoke(t147424, NM(614), SITE(98361), t147425, uint32_t(1)); }); })}; invoke(t147422, NM(198), SITE(98362), t147423, uint32_t(1)); }); });
for (Walk t147426(listed({Value((-11.5)), Value(11.5)})); t147426.next();) { Value a2_65993 = t147426.now();
(void)({ const Value t147427 = P14_65985; ({ const Value t147428[] = {Value((num(a2_65993) - 0.3)), Value(0.0), Value(0.6), Value(y_65987), f10740(listed({Value(206.0), Value(202.0), Value(190.0)}), K_65980, T4_65983)}; invoke(t147427, NM(212), SITE(98363), t147428, uint32_t(5)); }); });
}
(void)({ const Value t147429 = c2_65989; invoke(t147429, NM(141), SITE(98364), nullptr, uint32_t(0)); });
(void)({ const Value t147430 = c2_65989; ({ const Value t147431[] = {({ const Value t147432 = B12_65982; ({ const Value t147433[] = {Value((-13.0))}; invoke(t147432, NM(90), SITE(98365), t147433, uint32_t(1)); }); }), ({ const Value t147434 = B12_65982; ({ const Value t147435[] = {Value(y_65987)}; invoke(t147434, NM(207), SITE(98366), t147435, uint32_t(1)); }); })}; invoke(t147430, NM(148), SITE(98367), t147431, uint32_t(2)); }); });
(void)({ const Value t147436 = c2_65989; ({ const Value t147437[] = {({ const Value t147438 = B12_65982; ({ const Value t147439[] = {Value(13.0)}; invoke(t147438, NM(90), SITE(98368), t147439, uint32_t(1)); }); }), ({ const Value t147440 = B12_65982; ({ const Value t147441[] = {Value(y_65987)}; invoke(t147440, NM(207), SITE(98369), t147441, uint32_t(1)); }); })}; invoke(t147436, NM(147), SITE(98370), t147437, uint32_t(2)); }); });
(void)({ const Value t147442 = c2_65989; ({ const Value t147443[] = {({ const Value t147444 = F6_65986; ({ const Value t147445[] = {Value(13.0)}; invoke(t147444, NM(90), SITE(98371), t147445, uint32_t(1)); }); }), ({ const Value t147446 = F6_65986; ({ const Value t147447[] = {Value(y_65987)}; invoke(t147446, NM(207), SITE(98372), t147447, uint32_t(1)); }); })}; invoke(t147442, NM(147), SITE(98373), t147443, uint32_t(2)); }); });
(void)({ const Value t147448 = c2_65989; ({ const Value t147449[] = {({ const Value t147450 = F6_65986; ({ const Value t147451[] = {Value((-13.0))}; invoke(t147450, NM(90), SITE(98374), t147451, uint32_t(1)); }); }), ({ const Value t147452 = F6_65986; ({ const Value t147453[] = {Value(y_65987)}; invoke(t147452, NM(207), SITE(98375), t147453, uint32_t(1)); }); })}; invoke(t147448, NM(147), SITE(98376), t147449, uint32_t(2)); }); });
(void)({ const Value t147454 = c2_65989; invoke(t147454, NM(146), SITE(98377), nullptr, uint32_t(0)); });
(void)({ const Value t147461 = ({ const Value t147455 = K_65980; ({ const Value t147456[] = {({ const Value t147457 = K_65980; ({ const Value t147458[] = {({ const Value t147459 = T4_65983; ({ const Value t147460[] = {listed({Value(190.0), Value(188.0), Value(178.0)})}; invoke(t147459, NM(614), SITE(98378), t147460, uint32_t(1)); }); }), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.6 * num(get(L3_65990, NM(189), SITE(98379)))))}; invoke(t147457, NM(199), SITE(98380), t147458, uint32_t(3)); }); })}; invoke(t147455, NM(198), SITE(98381), t147456, uint32_t(1)); }); }); set(c2_65989, NM(49), t147461, SITE(98382)); t147461; });
(void)({ const Value t147462 = c2_65989; invoke(t147462, NM(143), SITE(98383), nullptr, uint32_t(0)); });
(void)({ const Value t147463 = P14_65985; ({ const Value t147464[] = {Value((-13.6)), Value((y_65987 - 0.1)), Value(27.2), Value(1.3), f10740(listed({Value(226.0), Value(222.0), Value(208.0)}), K_65980, T4_65983)}; invoke(t147463, NM(212), SITE(98384), t147464, uint32_t(5)); }); });
(void)({ const Value t147465 = P14_65985; ({ const Value t147466[] = {Value((-13.6)), Value((y_65987 + 0.1)), Value(27.2), Value(0.5), acc_65991, Value(false)}; invoke(t147465, NM(212), SITE(98385), t147466, uint32_t(6)); }); });
(void)({ const Value t147467 = P14_65985; ({ const Value t147468[] = {({ const Value t147474 = ({ Value t147470; t147470 = ({ const Value t147471 = get(get(get(K_65980, NM(101), SITE(98386)), NM(63), SITE(98387)), NM(2902), SITE(98388)); if (t147471.none()) goto L147469; element(t147471, get(({ const Value t147472 = get(K_65980, NM(101), SITE(98389)); ({ const Value t147473[] = {get(i_65981, NM(64), SITE(98390))}; invoke(t147472, NM(66), SITE(98391), t147473, uint32_t(1)); }); }), NM(68), SITE(98392))); }); L147469: t147470; }); truthy(t147474) ? t147474 : TX(7807); }), Value(0.0), Value((y_65987 + (truthy(({ Value t147476; t147476 = ({ const Value t147477 = get(get(get(K_65980, NM(101), SITE(98393)), NM(63), SITE(98394)), NM(2902), SITE(98395)); if (t147477.none()) goto L147475; element(t147477, get(({ const Value t147478 = get(K_65980, NM(101), SITE(98396)); ({ const Value t147479[] = {get(i_65981, NM(64), SITE(98397))}; invoke(t147478, NM(66), SITE(98398), t147479, uint32_t(1)); }); }), NM(68), SITE(98399))); }); L147475: t147476; })) ? 0.22 : 0.16))), Value((truthy(({ Value t147481; t147481 = ({ const Value t147482 = get(get(get(K_65980, NM(101), SITE(98400)), NM(63), SITE(98401)), NM(2902), SITE(98402)); if (t147482.none()) goto L147480; element(t147482, get(({ const Value t147483 = get(K_65980, NM(101), SITE(98403)); ({ const Value t147484[] = {get(i_65981, NM(64), SITE(98404))}; invoke(t147483, NM(66), SITE(98405), t147484, uint32_t(1)); }); }), NM(68), SITE(98406))); }); L147480: t147481; })) ? 0.4 : 0.62)), ({ const Value t147485 = K_65980; ({ const Value t147486[] = {G.WHITE12_2069, Value(0.96)}; invoke(t147485, NM(198), SITE(98407), t147486, uint32_t(2)); }); })}; invoke(t147467, NM(60), SITE(98408), t147468, uint32_t(5)); }); });
(void)({ const Value t147487[] = {K_65980, P14_65985, listed({listed({listed({Value((-13.6)), Value((y_65987 + 1.22))}), listed({Value(13.6), Value((y_65987 + 1.22))})})}), ({ Value t147489 = G.NEON3_2074; element(t147489, ({ Value t147488 = listed({TX(20), TX(22), TX(2051)}); element(t147488, Jmod(num(get(i_65981, NM(86), SITE(98409))), 3.0)); })); }), Value(1.2)}; call(G.tube4_2081, undefined, t147487, uint32_t(5)); });
if (less(get(L3_65990, NM(189), SITE(98410)), Value(0.01), 1)) {
{
(void)({ const Value t147493 = ({ const Value t147490 = K_65980; ({ const Value t147491[] = {listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.9 * num(({ const Value t147492[] = {get(L3_65990, NM(189), SITE(98411)), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t147492, uint32_t(3)); }))))}; invoke(t147490, NM(198), SITE(98412), t147491, uint32_t(2)); }); }); set(c2_65989, NM(49), t147493, SITE(98413)); t147493; });
{ double e_65994 = (-10.0);
for (; (e_65994 <= 10.0); (void)(e_65994 = (e_65994 + 4.0))) {
(void)({ const Value t147495 = c2_65989; ({ const Value t147496[] = {({ const Value t147497 = B12_65982; ({ const Value t147498[] = {Value(e_65994)}; invoke(t147497, NM(90), SITE(98414), t147498, uint32_t(1)); }); }), ({ const Value t147499 = B12_65982; ({ const Value t147500[] = {Value((y_65987 - 0.16))}; invoke(t147499, NM(207), SITE(98415), t147500, uint32_t(1)); }); }), Value((1.8 * num(get(B12_65982, NM(200), SITE(98416))))), Value(1.7)}; invoke(t147495, NM(243), SITE(98417), t147496, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// knolls 72219
Value w10758(const Call& c) { Globals& G = *now_; (void)c;     Value X_66060 = c[0]; Value z_66061 = c[1]; Value base9_66062 = c[2]; Value k_66063 = c[3]; Value sd_66064 = c[4]; 
double G15_66065 = ((num(z_66061) * 0.34) + 150.0); Value a2_66066 = ({ const Value t147586[] = {sd_66064, k_66063, Value((num(X_66060) / G15_66065))}; call(G.noise_30, undefined, t147586, uint32_t(3)); }); Value b_66067 = ({ const Value t147587[] = {sd_66064, add(k_66063, Value(40.0)), Value((num(X_66060) / (G15_66065 * 0.37)))}; call(G.noise_30, undefined, t147587, uint32_t(3)); }); double off3_66068 = Jmax(0.0, (num(z_66061) - 40.0)); double s2_66069 = std::tanh(((num(({ const Value t147588[] = {sd_66064, Value(610.0), Value((num(X_66060) / 2300.0))}; call(G.noise_30, undefined, t147588, uint32_t(3)); })) * 2.0) + 0.5)); double d_66070 = (1.1 - Jhypot((num(a2_66066) * 1.5), 0.3));
if (less(z_66061, Value(60.0), 0)) {
return add(base9_66062, Value(((off3_66068 * 0.09) * s2_66069)));
}
Value hill2_66071 = ({ Value t147590 = add(add(base9_66062, Value((((s2_66069 > 0.0) ? ((Jmin(off3_66068, 900.0) * 0.2) * s2_66069) : ((((-Jmin(off3_66068, 260.0)) * 0.24) * (-s2_66069)) + ((Jmax(0.0, (off3_66068 - 420.0)) * 0.16) * num(({ const Value t147589[] = {Value((-s2_66069)), Value(0.0), Value(0.4)}; call(G.ease_28, undefined, t147589, uint32_t(3)); }))))) * (0.55 + (0.7 * d_66070))))), Value(((Jmin(off3_66068, 1400.0) * 0.05) * d_66070))); add(t147590, Value(((off3_66068 * 0.006) * num(b_66067)))); });
return ({ const Value t147591[] = {hill2_66071, ({ Value t147593 = ({ Value t147592 = add(add(base9_66062, Value(190.0)), Value(((560.0 * d_66070) * d_66070))); add(t147592, Value((130.0 * num(b_66067)))); }); add(t147593, Value((less(z_66061, Value(9000.0), 1) ? 330.0 : 0.0))); }), ({ const Value t147594[] = {Value(std::log(num(z_66061))), Value(std::log(1300.0)), Value(std::log(7500.0))}; call(G.ease_28, undefined, t147594, uint32_t(3)); })}; call(G.mix_26, undefined, t147591, uint32_t(3)); });
}
// fronts8 72817
Value w10764(const Call& c) { Globals& G = *now_; (void)c;     Value K_66117 = c[0]; 
Value t_66118 = ({ const Value t147661 = get(K_66117, NM(183), SITE(98485)); ({ const Value t147662[] = {Value(function(w10765, "", 1, {K_66117}, 2))}; invoke(t147661, NM(332), SITE(98486), t147662, uint32_t(1)); }); }); Value look7_66119 = ({ const Value t147665 = t_66118; !truthy(t147665) ? t147665 : get(({ const Value t147663[] = {K_66117, Value((num(({ Value t147664 = get(t_66118, NM(64), SITE(98487)); add(t147664, get(t_66118, NM(65), SITE(98488))); })) / 2.0))}; call(G.region_2152, undefined, t147663, uint32_t(2)); }), NM(70), SITE(98489)); });
if (equal(look7_66119, TX(16))) {
(void)f2736(K_66117);
} else {
if (equal(look7_66119, TX(144))) {
(void)f2754(K_66117);
} else {
(void)({ const Value t147666 = G.view5_2139; ({ const Value t147667[] = {K_66117}; invoke(t147666, NM(1351), SITE(98490), t147667, uint32_t(1)); }); });
}
}
return undefined;
}
// flip 73938
Value w10858(const Call& c) { (void)c;     Value T4_66915 = c[0]; Value t150121 = c[1]; if (t150121.undef()) t150121 = Value(1.0); Value n3_66916 = t150121; 
return Value((less(({ const Value t150122 = T4_66915; ({ const Value t150123[] = {n3_66916}; invoke(t150122, NM(108), SITE(99994), t150123, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)));
}
// cape 73948
Value w10866(const Call& c) { Globals& G = *now_; (void)c;     Value X_66931 = c[0]; Value z_66932 = c[1]; Value base9_66933 = c[2]; Value k_66934 = c[3]; Value sd_66935 = c[4]; Value w_66936 = c[5]; Value land_66937 = c[6]; 
Value n3_66938 = ({ const Value t150144[] = {sd_66935, k_66934, X_66931, z_66932}; call(G.roll_2194, undefined, t150144, uint32_t(4)); }); double off3_66939 = Jmax(0.0, (num(z_66932) - 45.0)); Value side7_66940 = ({ const Value t150145[] = {sd_66935, Value(616.0), Value((num(X_66931) / 5200.0))}; call(G.noise_30, undefined, t150145, uint32_t(3)); }); Value low9_66941 = ({ Value t150147 = add(base9_66933, Value(((num(({ const Value t150146[] = {Value(off3_66939), Value(10.0), Value(220.0)}; call(G.ease_28, undefined, t150146, uint32_t(3)); })) * 3.0) * num(n3_66938)))); add(t150147, Value(((Jmin(off3_66939, 2600.0) * 0.035) * (1.0 + (0.8 * num(n3_66938)))))); });
if (less(z_66932, Value(2400.0), 0)) {
return low9_66941;
}
Value a2_66942 = ({ const Value t150148[] = {sd_66935, k_66934, Value((num(X_66931) / ((num(z_66932) * 0.2) + 700.0)))}; call(G.ridge4_2195, undefined, t150148, uint32_t(3)); }); Value b_66943 = ({ const Value t150149[] = {sd_66935, add(k_66934, Value(40.0)), Value((num(X_66931) / ((num(z_66932) * 0.06) + 190.0)))}; call(G.ridge4_2195, undefined, t150149, uint32_t(3)); }); double high4_66944 = (less(z_66932, Value(20000.0), 1) ? 2100.0 : (1420.0 + (300.0 * num(side7_66940))));
double top2_66945 = high4_66944; double most_66946 = 9999.0;
if (less(z_66932, Value(20000.0), 0)) {
{
for (Walk t150150(({ const Value t150151 = get(land_66937, NM(309), SITE(100002)); ({ const Value t150152[] = {Value((num(X_66931) - 6000.0)), add(X_66931, Value(6000.0))}; invoke(t150151, NM(73), SITE(100003), t150152, uint32_t(2)); }); })); t150150.next();) { Value q2_66947 = t150150.now();
if (equal(get(q2_66947, NM(9), SITE(100004)), TX(2070))) {
{
double a3_66948 = ({ double t150153 = std::fabs((num(X_66931) - num(get(q2_66947, NM(64), SITE(100005))))); (t150153 / num(get(q2_66947, NM(321), SITE(100006)))); });
if (less(z_66932, get(q2_66947, NM(528), SITE(100007)), 0)) {
(void)(most_66946 = ({ double t150158 = most_66946; Jmin(t150158, num(({ Value t150157 = ({ Value t150155 = ({ Value t150154 = add(get(q2_66947, NM(154), SITE(100008)), Value(0.6)); add(t150154, Value(((num(get(q2_66947, NM(528), SITE(100009))) - num(z_66932)) * 0.07))); }); add(t150155, Value(((Jmax(0.0, (a3_66948 - 1.0)) * num(get(q2_66947, NM(321), SITE(100010)))) * 0.22))); }); add(t150157, Value((1800.0 * num(({ const Value t150156[] = {Value(a3_66948), Value(1.6), Value(3.2)}; call(G.ease_28, undefined, t150156, uint32_t(3)); }))))); }))); }));
} else {
(void)(top2_66945 = ({ double t150160 = top2_66945; (t150160 * num(({ const Value t150159[] = {Value(a3_66948), Value(0.85), Value(1.55)}; call(G.ease_28, undefined, t150159, uint32_t(3)); }))); }));
}
}
}
}
}
}
return Value(({ double t150165 = most_66946; Jmin(t150165, num(add(low9_66941, Value(({ double t150164 = ({ double t150162 = top2_66945; (t150162 * num(({ const Value t150161[] = {Value(std::log(num(z_66932))), Value(std::log(2300.0)), Value(std::log(6400.0))}; call(G.ease_28, undefined, t150161, uint32_t(3)); }))); }); (t150164 * ({ double t150163 = (0.34 + (0.56 * Jpow(num(a2_66942), 1.6))); (t150163 + (((0.22 * num(b_66943)) * num(b_66943)) * num(a2_66942))); })); }))))); }));
}
// function 74519
Value w10893(const Call& c) { (void)c;   const Value a2_67121 = c.fn->held_()[0]; const double d_67127 = num(c.fn->held_()[1]);  Value __67128 = c[0]; Value e_67129 = c[1]; 
return listed({add(a2_67121, Value((d_67127 * f10891(((num(e_67129) * 100.0) / 12.0))))), Value(((num(e_67129) * 100.0) / 12.0))});
}
// kasbah 74682
Value w10911(const Call& c) { Globals& G = *now_; (void)c;     Value K_67251 = c[0]; Value i_67252 = c[1]; Value T4_67253 = c[2]; 
const Value t150963 = T4_67253; needObject(t150963); Value r_67254 = get(t150963, NM(108), SITE(100430)); Value P14_67255 = ({ const Value t150964[] = {K_67251, T4_67253, ({ const Value t150965[] = {T4_67253}; call(G.flip_2190, undefined, t150965, uint32_t(1)); }), Value(2.0)}; call(G.P02_2187, undefined, t150964, uint32_t(4)); }); Value q2_67256 = ({ Value t150967 = G.MUD_2204; element(t150967, double(i32((num(({ const Value t150966[] = {Value(2.0)}; call(r_67254, undefined, t150966, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); Value col_67257 = ({ const Value t150968 = T4_67253; ({ const Value t150969[] = {q2_67256}; invoke(t150968, NM(206), SITE(100431), t150969, uint32_t(1)); }); }); Value dk_67258 = ({ const Value t150970 = T4_67253; ({ const Value t150971[] = {({ const Value t150972 = K_67251; ({ const Value t150973[] = {q2_67256, listed({Value(90.0), Value(60.0), Value(46.0)}), Value(0.3)}; invoke(t150972, NM(199), SITE(100432), t150973, uint32_t(3)); }); })}; invoke(t150970, NM(206), SITE(100433), t150971, uint32_t(1)); }); });
(void)({ const Value t150974 = P14_67255; ({ const Value t150975[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(8.6), dk_67258}; invoke(t150974, NM(212), SITE(100434), t150975, uint32_t(5)); }); });
{ double y_67259 = 0.0;
for (; (y_67259 < 2.0); (y_67259 = (y_67259 + 1.0))) {
{ double e_67260 = 0.0;
for (; (e_67260 < 5.0); (e_67260 = (e_67260 + 1.0))) {
(void)({ const Value t150978 = P14_67255; ({ const Value t150979[] = {listed({listed({Value((((-6.6) + (e_67260 * 3.0)) - 0.4)), Value((2.0 + (y_67259 * 3.0)))}), listed({Value((((-6.6) + (e_67260 * 3.0)) - 0.4)), Value((3.0 + (y_67259 * 3.0)))}), listed({Value((((-6.6) + (e_67260 * 3.0)) - 0.4)), Value((3.6 + (y_67259 * 3.0))), Value(((-6.6) + (e_67260 * 3.0))), Value((3.7 + (y_67259 * 3.0)))}), listed({Value((((-6.6) + (e_67260 * 3.0)) + 0.4)), Value((3.6 + (y_67259 * 3.0))), Value((((-6.6) + (e_67260 * 3.0)) + 0.4)), Value((3.0 + (y_67259 * 3.0)))}), listed({Value((((-6.6) + (e_67260 * 3.0)) + 0.4)), Value((2.0 + (y_67259 * 3.0)))})}), ({ const Value t150980[] = {K_67251, ({ const Value t150981[] = {Value(({ double t150982 = (10.0 + e_67260); (t150982 + (y_67259 * 5.0)); }))}; call(r_67254, undefined, t150981, uint32_t(1)); }), G.OIL_2186}; call(G.pane3_2078, undefined, t150980, uint32_t(3)); })}; invoke(t150978, NM(461), SITE(100435), t150979, uint32_t(2)); }); });
} }
} }
for (Walk t150983(listed({listed({Value((-10.6)), Value(13.0)}), listed({Value(10.6), Value(13.0)}), listed({Value((-6.2)), Value(11.6)}), listed({Value(6.2), Value(11.6)})})); t150983.next();) { const Value t150984 = listOf(t150983.now()); Value a2_67261 = element(t150984, 0.0); Value h4_67262 = element(t150984, 1.0);
{
(void)({ const Value t150985 = P14_67255; ({ const Value t150986[] = {listed({listed({Value((num(a2_67261) - 2.6)), Value(0.0)}), listed({Value((num(a2_67261) - 1.9)), h4_67262}), listed({add(a2_67261, Value(1.9)), h4_67262}), listed({add(a2_67261, Value(2.6)), Value(0.0)})}), col_67257}; invoke(t150985, NM(211), SITE(100436), t150986, uint32_t(2)); }); });
for (Walk t150987(listed({Value((-1.9)), Value((-0.6)), Value(0.8)})); t150987.next();) { Value d_67263 = t150987.now();
(void)({ const Value t150988 = P14_67255; ({ const Value t150989[] = {listed({listed({add(a2_67261, d_67263), h4_67262}), listed({add(add(a2_67261, d_67263), Value(0.1)), add(h4_67262, Value(0.9))}), listed({add(add(a2_67261, d_67263), Value(0.55)), add(h4_67262, Value(1.3))}), listed({add(add(a2_67261, d_67263), Value(1.0)), add(h4_67262, Value(0.9))}), listed({add(add(a2_67261, d_67263), Value(1.1)), h4_67262})}), col_67257}; invoke(t150988, NM(211), SITE(100437), t150989, uint32_t(2)); }); });
}
if (less(get(T4_67253, NM(200), SITE(100438)), Value(2.4), 1)) {
{
(void)({ const Value t150990 = P14_67255; ({ const Value t150991[] = {listed({listed({listed({Value((num(a2_67261) - 1.8)), Value((num(h4_67262) - 0.7))}), listed({add(a2_67261, Value(1.8)), Value((num(h4_67262) - 0.7))})}), listed({listed({Value((num(a2_67261) - 1.9)), Value((num(h4_67262) - 3.0))}), listed({add(a2_67261, Value(1.9)), Value((num(h4_67262) - 3.0))})})}), ({ const Value t150992[] = {K_67251, Value(0.26)}; call(G.shade6_2189, undefined, t150992, uint32_t(2)); }), Value(0.9)}; invoke(t150990, NM(213), SITE(100439), t150991, uint32_t(3)); }); });
{ double e_67264 = 0.0;
for (; (e_67264 < 3.0); (e_67264 = (e_67264 + 1.0))) {
(void)({ const Value t150994 = P14_67255; ({ const Value t150995[] = {listed({listed({Value(({ double t150996 = (num(a2_67261) - 1.4); (t150996 + (e_67264 * 1.1)); })), Value((num(h4_67262) - 2.6))}), listed({Value(({ double t150997 = (num(a2_67261) - 0.9); (t150997 + (e_67264 * 1.1)); })), Value((num(h4_67262) - 1.1))}), listed({Value(({ double t150998 = (num(a2_67261) - 0.4); (t150998 + (e_67264 * 1.1)); })), Value((num(h4_67262) - 2.6))})}), ({ const Value t150999[] = {K_67251, Value(0.24)}; call(G.shade6_2189, undefined, t150999, uint32_t(2)); }), Value(false)}; invoke(t150994, NM(211), SITE(100440), t150995, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t151000 = P14_67255; ({ const Value t151001[] = {Value((num(a2_67261) - 0.3)), Value((num(h4_67262) * 0.55)), Value(0.6), Value(0.9), ({ const Value t151002[] = {K_67251, ({ const Value t151003[] = {add(a2_67261, Value(40.0))}; call(r_67254, undefined, t151003, uint32_t(1)); }), G.OIL_2186}; call(G.pane3_2078, undefined, t151002, uint32_t(3)); })}; invoke(t151000, NM(212), SITE(100441), t151001, uint32_t(5)); }); });
}
}
(void)({ const Value t151004 = P14_67255; ({ const Value t151005[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(2.0)}), listed({Value((-2.0)), Value(3.6), Value(0.0), Value(4.0)}), listed({Value(2.0), Value(3.6), Value(1.5), Value(2.0)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t151006 = T4_67253; ({ const Value t151007[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t151006, NM(206), SITE(100442), t151007, uint32_t(1)); }); })}; invoke(t151004, NM(461), SITE(100443), t151005, uint32_t(2)); }); });
for (Walk t151008(listed({Value((-19.0)), Value((-16.0)), Value(17.0), Value(21.0)})); t151008.next();) { Value a2_67265 = t151008.now();
(void)({ Value t151011 = ({ Value t151009 = get(i_67252, NM(64), SITE(100444)); add(t151009, Value((num(get(P14_67255, NM(96), SITE(100445))) * num(a2_67265)))); }); Value t151012 = add(get(i_67252, NM(88), SITE(100446)), Value(1.0)); double t151013 = (8.0 + (4.0 * num(({ const Value t151010[] = {add(a2_67265, Value(50.0))}; call(r_67254, undefined, t151010, uint32_t(1)); })))); double t151014 = double(i32(num(a2_67265)) & i32(7.0)); f2531(K_67251, TX(7828), t151011, t151012, Value(t151013), Value(t151014), get(T4_67253, NM(206), SITE(100447)), undefined, undefined); });
}
return undefined;
}
// claymosque 74785
Value w10920(const Call& c) { Globals& G = *now_; (void)c;     Value K_67331 = c[0]; Value i_67332 = c[1]; Value T4_67333 = c[2]; 
const Value t151241 = T4_67333; needObject(t151241); Value r_67334 = get(t151241, NM(108), SITE(100571)); Value P14_67335 = ({ const Value t151242[] = {K_67331, T4_67333, Value(1.0), Value(2.0)}; call(G.P02_2187, undefined, t151242, uint32_t(4)); }); Value q2_67336 = element(G.MUD_2204, 3.0); Value col_67337 = ({ const Value t151243 = T4_67333; ({ const Value t151244[] = {q2_67336}; invoke(t151243, NM(206), SITE(100572), t151244, uint32_t(1)); }); }); Value wood4_67338 = ({ const Value t151245 = T4_67333; ({ const Value t151246[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; invoke(t151245, NM(206), SITE(100573), t151246, uint32_t(1)); }); }); Value l_67339 = Value(array());
(void)({ const Value t151247 = P14_67335; ({ const Value t151248[] = {listed({listed({Value((-27.0)), Value((-1.0))}), listed({Value((-26.0)), Value(2.4)}), listed({Value(26.0), Value(2.4)}), listed({Value(27.0), Value((-1.0))})}), ({ const Value t151249 = T4_67333; ({ const Value t151250[] = {listed({Value(190.0), Value(140.0), Value(100.0)})}; invoke(t151249, NM(206), SITE(100574), t151250, uint32_t(1)); }); })}; invoke(t151247, NM(211), SITE(100575), t151248, uint32_t(2)); }); });
double w_67340 = 22.0;
(void)({ const Value t151251 = P14_67335; ({ const Value t151252[] = {Value((-w_67340)), Value(2.2), Value((2.0 * w_67340)), Value(8.0), col_67337}; invoke(t151251, NM(212), SITE(100576), t151252, uint32_t(5)); }); });
{ double e_67341 = 0.0;
for (; (e_67341 < 14.0); (e_67341 = (e_67341 + 1.0))) {
{
double a2_67342 = (((-w_67340) + 0.6) + (e_67341 * 3.3));
(void)({ const Value t151254 = P14_67335; ({ const Value t151255[] = {listed({listed({Value((a2_67342 - 0.7)), Value(2.2)}), listed({Value((a2_67342 - 0.5)), Value(9.0)}), listed({Value((a2_67342 - 0.5)), Value(11.6), Value(a2_67342), Value(12.2)}), listed({Value((a2_67342 + 0.5)), Value(11.6), Value((a2_67342 + 0.5)), Value(9.0)}), listed({Value((a2_67342 + 0.7)), Value(2.2)})}), col_67337}; invoke(t151254, NM(461), SITE(100577), t151255, uint32_t(2)); }); });
}
} }
for (Walk t151256(listed({listed({Value((-11.0)), Value(15.6), Value(2.7)}), listed({Value(0.0), Value(18.0), Value(3.1)}), listed({Value(11.0), Value(15.6), Value(2.7)})})); t151256.next();) { const Value t151257 = listOf(t151256.now()); Value a2_67343 = element(t151257, 0.0); Value h4_67344 = element(t151257, 1.0); Value u_67345 = element(t151257, 2.0);
{
(void)({ const Value t151258 = P14_67335; ({ const Value t151259[] = {listed({listed({Value((num(a2_67343) - num(u_67345))), Value(2.2)}), listed({Value((num(a2_67343) - (num(u_67345) * 0.8))), Value((num(h4_67344) - 3.0))}), listed({Value((num(a2_67343) - (num(u_67345) * 0.7))), Value((num(h4_67344) - 1.4)), Value((num(a2_67343) - 0.3)), h4_67344}), listed({add(a2_67343, Value(0.3)), h4_67344}), listed({add(a2_67343, Value((num(u_67345) * 0.7))), Value((num(h4_67344) - 1.4)), add(a2_67343, Value((num(u_67345) * 0.8))), Value((num(h4_67344) - 3.0))}), listed({add(a2_67343, u_67345), Value(2.2)})}), col_67337}; invoke(t151258, NM(461), SITE(100578), t151259, uint32_t(2)); }); });
(void)({ const Value t151260 = P14_67335; ({ const Value t151261[] = {listed({listed({listed({a2_67343, h4_67344}), listed({a2_67343, add(h4_67344, Value(1.0))})})}), wood4_67338, Value(1.2)}; invoke(t151260, NM(213), SITE(100579), t151261, uint32_t(3)); }); });
(void)({ const Value t151262 = P14_67335; ({ const Value t151263[] = {a2_67343, add(h4_67344, Value(1.2)), Value(0.28), ({ const Value t151264 = T4_67333; ({ const Value t151265[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t151264, NM(206), SITE(100580), t151265, uint32_t(1)); }); })}; invoke(t151262, NM(215), SITE(100581), t151263, uint32_t(4)); }); });
{ double y_67346 = 0.0;
for (; (y_67346 < 4.0); (y_67346 = (y_67346 + 1.0))) {
for (Walk t151267(listed({Value((-0.55)), Value(0.0), Value(0.55)})); t151267.next();) { Value d_67347 = t151267.now();
(void)({ const Value t151268 = l_67339; ({ const Value t151269[] = {listed({listed({Value((num(add(a2_67343, Value((num(d_67347) * num(u_67345))))) - 0.1)), Value((5.0 + (y_67346 * 2.5)))}), listed({add(add(a2_67343, Value((num(d_67347) * num(u_67345)))), Value(0.75)), Value((5.1 + (y_67346 * 2.5)))})})}; invoke(t151268, NM(5), SITE(100582), t151269, uint32_t(1)); }); });
}
} }
(void)({ const Value t151270 = P14_67335; ({ const Value t151271[] = {Value((num(a2_67343) - 0.3)), Value((num(h4_67344) - 3.6)), Value(0.6), Value(0.9), ({ const Value t151272[] = {K_67331, Value(0.5)}; call(G.shade6_2189, undefined, t151272, uint32_t(2)); })}; invoke(t151270, NM(212), SITE(100583), t151271, uint32_t(5)); }); });
(void)({ const Value t151273 = P14_67335; ({ const Value t151274[] = {Value((num(a2_67343) - 0.5)), Value(2.2), Value(1.0), Value(2.2), wood4_67338}; invoke(t151273, NM(212), SITE(100584), t151274, uint32_t(5)); }); });
}
}
{ double e_67348 = 0.0;
for (; (e_67348 < 11.0); (e_67348 = (e_67348 + 1.0))) {
if (!(Jmod(e_67348, 4.0) == 2.0)) {
(void)({ const Value t151276 = l_67339; ({ const Value t151277[] = {listed({listed({Value(((-19.0) + (e_67348 * 3.7))), Value(7.0)}), listed({Value(((-18.2) + (e_67348 * 3.7))), Value(7.1)})}), listed({listed({Value(((-19.0) + (e_67348 * 3.7))), Value(9.0)}), listed({Value(((-18.2) + (e_67348 * 3.7))), Value(9.1)})})}; invoke(t151276, NM(5), SITE(100585), t151277, uint32_t(2)); }); });
}
} }
(void)({ const Value t151278 = P14_67335; ({ const Value t151279[] = {l_67339, wood4_67338, Value(Jmax(1.0, (0.2 * num(get(T4_67333, NM(200), SITE(100586))))))}; invoke(t151278, NM(213), SITE(100587), t151279, uint32_t(3)); }); });
(void)({ const Value t151280[] = {K_67331, P14_67335, listed({listed({Value(0.0), Value(2.2)}), listed({Value(0.0), Value(10.0)}), listed({Value(22.0), Value(10.0)}), listed({Value(22.0), Value(2.2)})}), Value(0.1)}; call(G.shadow2_2191, undefined, t151280, uint32_t(4)); });
(void)({ const Value t151281[] = {K_67331, ({ const Value t151282[] = {K_67331, get(i_67332, NM(86), SITE(100588))}; call(G.day10_1982, undefined, t151282, uint32_t(2)); }), Value(function(w10921, "", 0, {K_67331, i_67332}, 2))}; call(G.show_1984, undefined, t151281, uint32_t(3)); });
if (less(get(get(K_67331, NM(154), SITE(100589)), NM(189), SITE(100590)), Value(0.01), 1)) {
(void)({ const Value t151283[] = {K_67331, P14_67335, listed({listed({Value((-5.5)), Value(4.4)}), listed({Value(5.5), Value(4.4)})}), G.OIL_2186, Value(1.0), Value(3.4)}; call(G.lampRow_2129, undefined, t151283, uint32_t(6)); });
}
(void)({ r_67334; undefined; });
return undefined;
}
// faded 75089
Value w10950(const Call& c) { (void)c;     Value K_67533 = c[0]; Value a2_67534 = c[1]; Value f3_67535 = c[2]; 
Value g_67536 = get(get(K_67533, NM(110), SITE(101005)), NM(163), SITE(101006));
(void)({ Value t151944 = get(K_67533, NM(110), SITE(101007)); ({ const double t151943 = (num(g_67536) * num(a2_67534)); set(t151944, NM(163), Value(t151943), SITE(101008)); t151943; }); });
(void)call(f3_67535, undefined, nullptr, uint32_t(0));
(void)({ const Value t151945 = g_67536; set(get(K_67533, NM(110), SITE(101009)), NM(163), t151945, SITE(101010)); t151945; });
return undefined;
}
// function 76795
Value w11070(const Call& c) { (void)c;   const Value P14_67966 = c.fn->held_()[0]; const Value mat5_67967 = c.fn->held_()[1]; const Value S37_67965 = c.fn->held_()[2];   
{ double e_67970 = 0.0;
for (; (e_67970 < 8.0); (e_67970 = (e_67970 + 1.0))) {
(void)({ const Value t152864 = P14_67966; ({ const Value t152865[] = {Value(((-0.62) + (Jmod(e_67970, 4.0) * 0.4))), Value((1.24 + (double(i32(e_67970) >> (u32(2.0) & 31)) * 0.2))), Value(0.13), ({ const Value t152866[] = {listed({Value(214.0), Value(158.0), Value(88.0)})}; call(mat5_67967, undefined, t152866, uint32_t(1)); }), Value(false)}; invoke(t152864, NM(215), SITE(101552), t152865, uint32_t(5)); }); });
} }
(void)({ const Value t152867 = S37_67965; ({ const Value t152868[] = {Value((-1.3)), made(SHAPE(1705), {Value((-0.1)), Value(1.0), TX(616)})}; invoke(t152867, NM(107), SITE(101553), t152868, uint32_t(2)); }); });
return undefined;
}
// each2 76884
Value w11088(const Call& c) { (void)c;     Value K_68018 = c[0]; Value z_68019 = c[1]; Value G15_68020 = c[2]; Value f3_68021 = c[3]; 
double m3_68022 = ({ Value t153013 = get(K_68018, NM(166), SITE(101649)); (num(t153013) / num(add(z_68019, get(K_68018, NM(257), SITE(101650))))); }); Value x02_68023 = ({ const Value t153014 = K_68018; ({ const Value t153015[] = {get(K_68018, NM(64), SITE(101651)), z_68019}; invoke(t153014, NM(268), SITE(101652), t153015, uint32_t(2)); }); }); double a2_68024 = (std::floor((({ Value t153016 = get(K_68018, NM(64), SITE(101653)); (num(t153016) - (((num(x02_68023) - num(get(get(K_68018, NM(212), SITE(101654)), NM(0), SITE(101655)))) + 60.0) / m3_68022)); }) / num(G15_68020))) - 1.0); double b_68025 = std::ceil((num(({ Value t153017 = get(K_68018, NM(64), SITE(101656)); add(t153017, Value((((num(get(K_68018, NM(272), SITE(101657))) - num(x02_68023)) + 60.0) / m3_68022))); })) / num(G15_68020)));
(void)({ const double t153018 = 0.9; set(get(K_68018, NM(110), SITE(101658)), NM(144), Value(t153018), SITE(101659)); t153018; });
{ double i_68026 = a2_68024;
for (; (i_68026 <= b_68025); (i_68026 = (i_68026 + 1.0))) {
(void)({ const Value t153020[] = {Value(i_68026), Value((i_68026 * num(G15_68020))), Value(m3_68022)}; call(f3_68021, undefined, t153020, uint32_t(3)); });
} }
return undefined;
}
// pickers 79931
Value w11335(const Call& c) { Globals& G = *now_; (void)c;     Value K_69465 = c[0]; Value q2_69466 = c[1]; Value T4_69467 = c[2]; 
Value P14_69468 = ({ const Value t156998[] = {K_69465, T4_69467}; call(G.small5_2317, undefined, t156998, uint32_t(2)); }); Value f3_69469 = get(T4_69467, NM(143), SITE(104033));
(void)({ const Value t156999 = P14_69468; ({ const Value t157000[] = {listed({listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.25), Value(1.2)})})}), ({ const Value t157001[] = {listed({Value(104.0), Value(84.0), Value(66.0)})}; call(f3_69469, undefined, t157001, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(P14_69468, NM(200), SITE(104034))))))}; invoke(t156999, NM(213), SITE(104035), t157000, uint32_t(3)); }); });
(void)({ const Value t157002 = P14_69468; ({ const Value t157003[] = {({ const Value t157004[] = {get(q2_69466, NM(92), SITE(104036)), Value(1.4), Value(2.5), Value(1.9), Value(1.75), Value(15.0), Value(0.16)}; call(G.blob2_2093, undefined, t157004, uint32_t(7)); }), ({ const Value t157005[] = {listed({Value(81.0), Value(97.0), Value(62.0)})}; call(f3_69469, undefined, t157005, uint32_t(1)); })}; invoke(t157002, NM(211), SITE(104037), t157003, uint32_t(2)); }); });
{ double e_69470 = 0.0;
for (; (e_69470 < 11.0); (e_69470 = (e_69470 + 1.0))) {
(void)({ const Value t157007 = P14_69468; ({ const Value t157008[] = {Value((1.4 + ({ double t157009 = (1.5 * std::cos((e_69470 * 2.4))); (t157009 * std::sqrt(((e_69470 + 0.6) / 12.0))); }))), Value((2.45 + ({ double t157010 = (1.35 * std::sin((e_69470 * 2.4))); (t157010 * std::sqrt(((e_69470 + 0.6) / 12.0))); }))), Value(0.1), ({ const Value t157011[] = {listed({Value(232.0), Value(140.0), Value(52.0)})}; call(f3_69469, undefined, t157011, uint32_t(1)); }), Value(false)}; invoke(t157007, NM(215), SITE(104038), t157008, uint32_t(5)); }); });
} }
(void)({ const Value t157012 = P14_69468; ({ const Value t157013[] = {({ Arr* t157014 = array(3); t157014->push(listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.5), Value(3.4)})})); t157014->push(listed({listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(3.4)})})); spread(t157014, ({ const Value t157015 = listed({Value(0.6), Value(1.2), Value(1.8), Value(2.4), Value(3.0)}); ({ const Value t157016[] = {Value(function(w11336, "", 1, {}, 2))}; invoke(t157015, NM(41), SITE(104039), t157016, uint32_t(1)); }); })); Value{t157014}; }), ({ const Value t157017[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; call(f3_69469, undefined, t157017, uint32_t(1)); }), Value(1.3)}; invoke(t157012, NM(213), SITE(104040), t157013, uint32_t(3)); }); });
(void)({ const Value t157018 = K_69465; ({ const Value t157019[] = {Value((num(get(q2_69466, NM(64), SITE(104041))) - 2.0)), get(q2_69466, NM(88), SITE(104042)), ({ Obj* t157020 = object(7); copyInto(t157020, ({ const Value t157021 = K_69465; ({ const Value t157022[] = {get(q2_69466, NM(92), SITE(104043))}; invoke(t157021, NM(330), SITE(104044), t157022, uint32_t(1)); }); })); t157020->put(NM(125), Value(2.0)); t157020->put(NM(126), TX(7733)); t157020->put(NM(95), TX(616)); t157020->put(NM(105), get(K_69465, NM(105), SITE(104045))); t157020->put(NM(10), TX(62)); t157020->put(NM(129), TX(7733)); Value{t157020}; })}; invoke(t157018, NM(107), SITE(104046), t157019, uint32_t(3)); }); });
(void)({ const Value t157023 = K_69465; ({ const Value t157024[] = {add(get(q2_69466, NM(64), SITE(104047)), Value(3.4)), get(q2_69466, NM(88), SITE(104048)), ({ Obj* t157025 = object(3); copyInto(t157025, ({ const Value t157026 = K_69465; ({ const Value t157027[] = {add(get(q2_69466, NM(92), SITE(104049)), Value(2.0))}; invoke(t157026, NM(330), SITE(104050), t157027, uint32_t(1)); }); })); t157025->put(NM(125), Value(2.0)); t157025->put(NM(126), TX(7733)); Value{t157025}; })}; invoke(t157023, NM(107), SITE(104051), t157024, uint32_t(3)); }); });
{ double j_69472 = 0.0;
for (; (j_69472 < 3.0); (j_69472 = (j_69472 + 1.0))) {
{
(void)({ const Value t157029 = P14_69468; ({ const Value t157030[] = {Value((4.4 + (j_69472 * 1.3))), Value(0.0), Value(1.1), Value(0.8), ({ const Value t157031[] = {listed({Value(150.0), Value(126.0), Value(92.0)})}; call(f3_69469, undefined, t157031, uint32_t(1)); })}; invoke(t157029, NM(212), SITE(104052), t157030, uint32_t(5)); }); });
{ double e_69473 = 0.0;
for (; (e_69473 < 5.0); (e_69473 = (e_69473 + 1.0))) {
(void)({ const Value t157033 = P14_69468; ({ const Value t157034[] = {Value(({ double t157035 = (4.55 + (j_69472 * 1.3)); (t157035 + (e_69473 * 0.2)); })), Value(0.86), Value(0.11), ({ const Value t157036[] = {listed({Value(230.0), Value(142.0), Value(58.0)})}; call(f3_69469, undefined, t157036, uint32_t(1)); }), Value(false)}; invoke(t157033, NM(215), SITE(104053), t157034, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// mat5 80260
Value f11354(Value q2_69574, Value K_69564, Value T4_69567) { 
return ({ const Value t157368 = K_69564; ({ const Value t157369[] = {({ const Value t157370 = T4_69567; ({ const Value t157371[] = {q2_69574}; invoke(t157370, NM(614), SITE(104299), t157371, uint32_t(1)); }); })}; invoke(t157368, NM(198), SITE(104300), t157369, uint32_t(1)); }); });
}
Value w11354(const Call& c) { (void)c; const Value K_69564 = c.fn->held_()[0]; const Value T4_69567 = c.fn->held_()[1]; return Value(f11354(c[0], K_69564, T4_69567)); }
// glass 80441
Value w11370(const Call& c) { Globals& G = *now_; (void)c;     Value K_69627 = c[0]; Value h4_69628 = c[1]; 
return ({ const Value t157497 = K_69627; ({ const Value t157498[] = {({ const Value t157499 = K_69627; ({ const Value t157500[] = {({ const Value t157501 = get(K_69627, NM(154), SITE(104394)); ({ const Value t157502[] = {listed({Value(70.0), Value(96.0), Value(104.0)})}; invoke(t157501, NM(237), SITE(104395), t157502, uint32_t(1)); }); }), G.WARM15_2373, Value(({ double t157503 = (0.75 * num(get(get(K_69627, NM(154), SITE(104396)), NM(189), SITE(104397)))); (t157503 * (less(h4_69628, Value(0.7), 0) ? 1.0 : 0.2)); }))}; invoke(t157499, NM(199), SITE(104398), t157500, uint32_t(3)); }); })}; invoke(t157497, NM(198), SITE(104399), t157498, uint32_t(1)); }); });
}
// function 80485
Value w11377(const Call& c) { Globals& G = *now_; (void)c;     Value i_69683 = c[0]; 
return ({ Value t157593 = G.SHORES_2395; element(t157593, get(i_69683, NM(149), SITE(104438))); });
}
// species 83166
Value w11599(const Call& c) { (void)c;     Value r_71008 = c[0]; 
return (less(r_71008, Value(0.4), 0) ? listed({TX(2035), Value(9.0), Value(15.0)}) : (less(r_71008, Value(0.62), 0) ? listed({TX(8126), Value(13.0), Value(22.0)}) : (less(r_71008, Value(0.9), 0) ? listed({TX(2044), Value(6.0), Value(11.0)}) : listed({TX(8122), Value(1.0), Value(2.0)}))));
}
// glass 84150
Value w11664(const Call& c) { Globals& G = *now_; (void)c;     Value c2_71140 = c[0]; const Value t161663 = c[1]; needObject(t161663); Value put6_71141 = get(t161663, NM(427), SITE(106692)); Value r_71142 = get(t161663, NM(108), SITE(106693)); Value name_71143 = get(t161663, NM(18), SITE(106694)); Value fuel2_71144 = get(t161663, NM(420), SITE(106695)); Value seed2_71145 = get(t161663, NM(86), SITE(106696)); 
double R3_71146 = ({ Value t161667 = ({ const Value t161664[] = {Value((((num(get(c2_71140, NM(154), SITE(106697))) - 1000.0) / 2.0) / 0.955)), Value(760.0), Value(1500.0)}; call(G.clamp_25, undefined, t161664, uint32_t(3)); }); (num(t161667) * num(({ const Value t161665[] = {Value(0.7), Value(1.0), ({ const Value t161666[] = {seed2_71145, Value(7010.0), get(c2_71140, NM(1), SITE(106698))}; call(G.hash_29, undefined, t161666, uint32_t(3)); })}; call(G.mix_26, undefined, t161665, uint32_t(3)); }))); }); double zc_71147 = (0.3 * R3_71146); double half5_71148 = std::sqrt(((R3_71146 * R3_71146) - Jpow((zc_71147 - 31.0), 2.0))); double cx_71149 = (num(get(c2_71140, NM(154), SITE(106699))) / 2.0);
(void)({ const Value t161668[] = {TX(40), Value(((cx_71149 - half5_71148) + 98.0)), made(SHAPE(1779), {TX(26), Value((num(add(add(get(c2_71140, NM(78), SITE(106700)), Value(cx_71149)), Value(half5_71148))) - 98.0)), Value(true)})}; call(put6_71141, undefined, t161668, uint32_t(3)); });
Value d_71150 = ({ const Value t161669[] = {TX(158), Value((cx_71149 - half5_71148)), made(SHAPE(1780), {Value((2.0 * half5_71148)), add(add(get(c2_71140, NM(78), SITE(106701)), Value(cx_71149)), Value(half5_71148)), add(get(c2_71140, NM(78), SITE(106702)), Value(cx_71149)), Value(zc_71147), Value(R3_71146), Value((0.36 * R3_71146)), Value(half5_71148), call(name_71143, undefined, nullptr, uint32_t(0)), Value(std::floor((1000000.0 * num(({ const Value t161670[] = {seed2_71145, Value(7003.0), get(c2_71140, NM(1), SITE(106703))}; call(G.hash_29, undefined, t161670, uint32_t(3)); })))))})}; call(put6_71141, undefined, t161669, uint32_t(3)); });
(void)({ Value t161674 = ({ const Value t161671 = get(c2_71140, NM(419), SITE(106705)); ({ const Value t161672[] = {Value(function(w11665, "", 1, {}, 2))}; invoke(t161671, NM(332), SITE(106706), t161672, uint32_t(1)); }); }); ({ const Value t161673 = get(d_71150, NM(18), SITE(106704)); set(t161674, NM(18), t161673, SITE(106707)); t161673; }); });
(void)({ const Value t161675 = d_71150; set(c2_71140, NM(825), t161675, SITE(106708)); t161675; });
(void)({ const Value t161676 = f2918(d_71150, TX(1401)); set(d_71150, NM(2917), t161676, SITE(106709)); t161676; });
for (Walk t161677(listed({listed({Value(0.0), Value(((cx_71149 - half5_71148) - 1250.0))}), listed({Value(1.0), Value(((cx_71149 + half5_71148) + 1250.0))})})); t161677.next();) { const Value t161678 = listOf(t161677.now()); Value i_71152 = element(t161678, 0.0); Value x_71153 = element(t161678, 1.0);
if ((less(x_71153, Value(120.0), 1) && less(x_71153, Value((num(get(c2_71140, NM(154), SITE(106710))) - 60.0)), 0))) {
{
Value what_71154 = (truthy(i_71152) ? ({ Value t161680 = listed({TX(8173), TX(8174), TX(7248)}); element(t161680, double(i32((num(({ const Value t161679[] = {seed2_71145, Value(7015.0), get(c2_71140, NM(1), SITE(106711))}; call(G.hash_29, undefined, t161679, uint32_t(3)); })) * 3.0)) | i32(0.0))); }) : TX(8175));
(void)({ const Value t161681[] = {TX(165), x_71153, made(SHAPE(47), {what_71154, Value((truthy(i_71152) ? 120.0 : (2300.0 + (900.0 * num(({ const Value t161682[] = {seed2_71145, Value(7014.0), get(c2_71140, NM(1), SITE(106712))}; call(G.hash_29, undefined, t161682, uint32_t(3)); })))))), Value(std::floor((1000000.0 * num(({ const Value t161683[] = {seed2_71145, add(Value(7016.0), i_71152), get(c2_71140, NM(1), SITE(106713))}; call(G.hash_29, undefined, t161683, uint32_t(3)); }))))), TX(26)})}; call(put6_71141, undefined, t161681, uint32_t(3)); });
}
}
}
(void)({ const Value t161684[] = {Value((cx_71149 + ({ double t161686 = ((less(call(r_71142, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0) * half5_71148); (t161686 * num(({ const Value t161685[] = {Value(0.34), Value(0.55), call(r_71142, undefined, nullptr, uint32_t(0))}; call(G.mix_26, undefined, t161685, uint32_t(3)); }))); }))), TX(1401)}; call(fuel2_71144, undefined, t161684, uint32_t(2)); });
return d_71150;
}
// out9 84209
Value f11679(Value R3_71205, Value cool_71197, double day17_71196) { Globals& G = *now_; 
return (equal(R3_71205, TX(8178)) ? ({ const Value t161771[] = {Value(((-168.0) - (24.0 * num(cool_71197)))), Value((-42.0)), Value(day17_71196)}; call(G.mix_26, undefined, t161771, uint32_t(3)); }) : ({ const Value t161772[] = {Value(((-96.0) - (60.0 * num(cool_71197)))), Value(118.0), Value(day17_71196)}; call(G.mix_26, undefined, t161772, uint32_t(3)); }));
}
// hang 84579
Value w11721(const Call& c) { Globals& G = *now_; (void)c;     Value B12_71420 = c[0]; Value w_71421 = c[1]; Value h4_71422 = c[2]; Value sd_71423 = c[3]; 
double n3_71425 = Jmax(3.0, Jround((num(h4_71422) / 16.0))); Value st4_71426 = ({ Value t162157 = G.STONE3_2527; element(t162157, Jmod(num(add(sd_71423, Value(3.0))), 5.0)); });
double y_71427 = 8.0;
{ double i_71430 = 0.0;
for (; (i_71430 < n3_71425); (i_71430 = (i_71430 + 1.0))) {
{
double W8_71431 = ({ double t162159 = (num(w_71421) * (1.0 - (0.62 * Jpow((i_71430 / n3_71425), 1.2)))); (t162159 * (0.94 + (0.12 * num(f11722(i_71430, sd_71423))))); }); double hh_71432 = (num(h4_71422) / n3_71425);
(void)({ const Value t162160 = B12_71420; ({ const Value t162161[] = {Value(((-W8_71431) / 2.0)), Value(((-y_71427) - hh_71432)), Value(W8_71431), Value((hh_71432 + (truthy(i_71430) ? 0.0 : 8.0))), (truthy(double(i32(i_71430) & i32(1.0))) ? ({ const Value t162162[] = {st4_71426, element(G.METAL2_2528, 0.0), Value(0.3)}; call(G.mixc2_2519, undefined, t162162, uint32_t(3)); }) : st4_71426)}; invoke(t162160, NM(212), SITE(106981), t162161, uint32_t(5)); }); });
(void)({ const Value t162163 = B12_71420; ({ const Value t162164[] = {Value((((-W8_71431) / 2.0) + 0.8)), Value(((W8_71431 / 2.0) - 0.8)), Value((((-y_71427) - hh_71432) + 0.8)), Value(((-y_71427) - 0.8)), Value(2.9), Value(3.7), Value(0.7), Value(0.5), add(sd_71423, Value(i_71430)), Value(0.66)}; invoke(t162163, NM(1586), SITE(106982), t162164, uint32_t(10)); }); });
if (truthy(({ const double t162165 = i_71430; !truthy(t162165) ? Value(t162165) : Value(less(f11722((i_71430 + 9.0), sd_71423), Value(0.6), 0)); }))) {
(void)({ const Value t162166 = B12_71420; ({ const Value t162167[] = {Value((((-W8_71431) / 2.0) - 0.6)), Value(((-y_71427) - 0.8)), Value((W8_71431 + 1.2)), Value(1.4), add(sd_71423, Value(i_71430))}; invoke(t162166, NM(25), SITE(106983), t162167, uint32_t(5)); }); });
}
(void)(y_71427 = (y_71427 + hh_71432));
}
} }
(void)({ const Value t162168 = B12_71420; ({ const Value t162169[] = {Value(((-num(w_71421)) / 2.0)), Value((-y_71427)), w_71421, Value(y_71427), Value(0.24)}; invoke(t162168, NM(40), SITE(106984), t162169, uint32_t(5)); }); });
double R3_71428 = (num(w_71421) * 0.2);
(void)({ const Value t162170 = B12_71420; ({ const Value t162171[] = {listed({listed({Value((-R3_71428)), Value((-y_71427))}), listed({Value(((-R3_71428) * 1.2)), Value(((-y_71427) - (R3_71428 * 1.6))), Value(0.0), Value(((-y_71427) - (R3_71428 * 1.9)))}), listed({Value((R3_71428 * 1.2)), Value(((-y_71427) - (R3_71428 * 1.6))), Value(R3_71428), Value((-y_71427))})}), ({ const Value t162172 = B12_71420; ({ const Value t162173[] = {G.WARM17_2520, Value(0.9), Value(0.3)}; invoke(t162172, NM(81), SITE(106985), t162173, uint32_t(3)); }); })}; invoke(t162170, NM(211), SITE(106986), t162171, uint32_t(2)); }); });
(void)({ const Value t162174 = B12_71420; ({ const Value t162175[] = {listed({listed({Value(((-R3_71428) * 1.05)), Value(((-y_71427) - (R3_71428 * 0.7)))}), listed({Value((R3_71428 * 1.05)), Value(((-y_71427) - (R3_71428 * 0.7)))})})}; invoke(t162174, NM(204), SITE(106987), t162175, uint32_t(1)); }); });
if (truthy(get(B12_71420, NM(97), SITE(106988)))) {
(void)({ const Value t162176 = B12_71420; ({ const Value t162177[] = {Value(0.0), Value(((-y_71427) - R3_71428)), Value((R3_71428 * 3.0)), G.WARM17_2520, Value(0.5)}; invoke(t162176, NM(288), SITE(106989), t162177, uint32_t(5)); }); });
}
(void)({ const Value t162178 = B12_71420; ({ const Value t162179[] = {listed({listed({Value(0.0), Value(((-y_71427) - (R3_71428 * 1.9)))}), listed({Value(0.0), Value((((-y_71427) - (R3_71428 * 1.9)) - 6.0))})}), listed({Value(180.0), Value(188.0), Value(192.0)}), Value(0.4)}; invoke(t162178, NM(204), SITE(106990), t162179, uint32_t(3)); }); });
return undefined;
}
// r 84887
Value f11755(double i_71671, Value sd_71658, Box* s2_71661) { Globals& G = *now_; 
return ({ const Value t162667[] = {add(sd_71658, Value((num(s2_71661->v) * 11.0))), Value(63.0), Value(i_71671)}; call(G.hash_29, undefined, t162667, uint32_t(3)); });
}
// hoop 85047
Value w11774(const Call& c) { Globals& G = *now_; (void)c;     Value B12_71745 = c[0]; 
(void)({ const Value t162849 = B12_71745; ({ const Value t162850[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(6.0)}), listed({Value(1.0), Value(6.5)})}), listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.16)}; invoke(t162849, NM(204), SITE(107247), t162850, uint32_t(3)); }); });
(void)({ const Value t162851 = B12_71745; ({ const Value t162852[] = {Value(0.95), Value(6.1), Value(0.1), Value(1.3), G.WHITE17_2540, Value(0.6)}; invoke(t162851, NM(212), SITE(107248), t162852, uint32_t(6)); }); });
(void)({ const Value t162853 = B12_71745; ({ const Value t162854[] = {listed({listed({Value(1.05), Value(6.2)}), listed({Value(1.55), Value(6.2)})}), listed({Value(226.0), Value(92.0), Value(50.0)}), Value(0.07)}; invoke(t162853, NM(204), SITE(107249), t162854, uint32_t(3)); }); });
for (Walk t162855(listed({Value(1.1), Value(1.25), Value(1.4), Value(1.52)})); t162855.next();) { Value x_71746 = t162855.now();
(void)({ const Value t162856 = B12_71745; ({ const Value t162857[] = {listed({listed({x_71746, Value(6.2)}), listed({Value((1.32 + ((num(x_71746) - 1.32) * 0.5))), Value(5.75)})}), G.WHITE17_2540, Value(0.03), Value(0.8)}; invoke(t162856, NM(204), SITE(107250), t162857, uint32_t(4)); }); });
}
(void)({ const Value t162858 = B12_71745; ({ const Value t162859[] = {TX(8201), Value((-0.5)), Value(5.2), Value(0.4), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t162858, NM(60), SITE(107251), t162859, uint32_t(5)); }); });
return undefined;
}
// choose 85616
Value w11855(const Call& c) { (void)c;     Value l_72024 = c[0]; Value r_72025 = c[1]; 
double q2_72026 = (num(r_72025) * num(({ const Value t163496 = l_72024; ({ const Value t163497[] = {Value(function(w11856, "", 2, {}, 2)), Value(0.0)}; invoke(t163496, NM(478), SITE(107693), t163497, uint32_t(2)); }); })));
for (Walk t163498(l_72024); t163498.next();) { Value e_72029 = t163498.now();
if (((q2_72026 = ({ double t163499 = q2_72026; (t163499 - num(element(e_72029, 1.0))); })) < 0.0)) {
return element(e_72029, 0.0);
}
}
return element(element(l_72024, 0.0), 0.0);
}
// spanIn 87721
Value w11918(const Call& c) { Globals& G = *now_; (void)c;     Value K_72187 = c[0]; Value a2_72188 = c[1]; Value b_72189 = c[2]; 
return Value(((({ Value t163774 = ({ const Value t163772 = K_72187; ({ const Value t163773[] = {b_72189, G.Z1_2644}; invoke(t163772, NM(268), SITE(107899), t163773, uint32_t(2)); }); }); less(t163774, Value((num(get(get(K_72187, NM(212), SITE(107900)), NM(0), SITE(107901))) - 60.0)), 1); }) && ({ Value t163777 = ({ const Value t163775 = K_72187; ({ const Value t163776[] = {a2_72188, G.Z1_2644}; invoke(t163775, NM(268), SITE(107902), t163776, uint32_t(2)); }); }); less(t163777, add(get(K_72187, NM(272), SITE(107903)), Value(60.0)), 0); })) || (({ Value t163780 = ({ const Value t163778 = K_72187; ({ const Value t163779[] = {b_72189, G.Z0_2643}; invoke(t163778, NM(268), SITE(107904), t163779, uint32_t(2)); }); }); less(t163780, Value((num(get(get(K_72187, NM(212), SITE(107905)), NM(0), SITE(107906))) - 60.0)), 1); }) && ({ Value t163783 = ({ const Value t163781 = K_72187; ({ const Value t163782[] = {a2_72188, G.Z0_2643}; invoke(t163781, NM(268), SITE(107907), t163782, uint32_t(2)); }); }); less(t163783, add(get(K_72187, NM(272), SITE(107908)), Value(60.0)), 0); }))));
}
// paint 88387
Value w11959(const Call& c) { Globals& G = *now_; (void)c;   const Value w_72359 = c.fn->held_()[0];  Value B12_72361 = c[0]; 
return ({ const Value t164189[] = {B12_72361, Value(function(w11960, "", 1, {w_72359}, 2))}; call(G.onto3_2674, undefined, t164189, uint32_t(2)); });
}
// open 89082
Value w12004(const Call& c) { Globals& G = *now_; (void)c;     Value K_72697 = c[0]; Value i_72698 = c[1]; Value B12_72699 = c[2]; Value T4_72700 = c[3]; Value P14_72701 = c[4]; Value mat5_72702 = c[5]; Value F6_72703 = c[6]; 
const Value t165320 = K_72697; needObject(t165320); Value c2_72704 = get(t165320, NM(110), SITE(108743)); Value L3_72705 = get(t165320, NM(154), SITE(108744)); Value H6_72706 = Value(function(w12005, "H6", 1, {}, 2));
for (Walk t165321(listed({Value((-9.0)), Value(9.0)})); t165321.next();) { Value a2_72708 = t165321.now();
{
(void)({ const Value t165322 = P14_72701; ({ const Value t165323[] = {Value((num(a2_72708) - 0.28)), Value(0.0), Value(0.56), Value((5.0 + ((0.7 * num(a2_72708)) / 14.0))), ({ const Value t165324[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_72702, undefined, t165324, uint32_t(1)); })}; invoke(t165322, NM(212), SITE(108745), t165323, uint32_t(5)); }); });
(void)({ const Value t165325 = P14_72701; ({ const Value t165326[] = {listed({listed({listed({a2_72708, Value(3.7)}), listed({Value((num(a2_72708) - 3.0)), Value(f12005(Value(((num(a2_72708) - 3.0) / 14.0))))})}), listed({listed({a2_72708, Value(3.7)}), listed({add(a2_72708, Value(3.0)), Value(f12005(Value((num(add(a2_72708, Value(3.0))) / 14.0))))})})}), null, Value(1.4)}; invoke(t165325, NM(213), SITE(108746), t165326, uint32_t(3)); }); });
}
}
(void)({ const Value t165327 = c2_72704; invoke(t165327, NM(141), SITE(108747), nullptr, uint32_t(0)); });
(void)({ const Value t165328 = c2_72704; ({ const Value t165329[] = {({ const Value t165330 = B12_72699; ({ const Value t165331[] = {Value((-14.0))}; invoke(t165330, NM(90), SITE(108748), t165331, uint32_t(1)); }); }), ({ const Value t165332 = B12_72699; ({ const Value t165333[] = {Value(f12005(Value((-1.0))))}; invoke(t165332, NM(207), SITE(108749), t165333, uint32_t(1)); }); })}; invoke(t165328, NM(148), SITE(108750), t165329, uint32_t(2)); }); });
(void)({ const Value t165334 = c2_72704; ({ const Value t165335[] = {({ const Value t165336 = B12_72699; ({ const Value t165337[] = {Value(14.0)}; invoke(t165336, NM(90), SITE(108751), t165337, uint32_t(1)); }); }), ({ const Value t165338 = B12_72699; ({ const Value t165339[] = {Value(f12005(Value(1.0)))}; invoke(t165338, NM(207), SITE(108752), t165339, uint32_t(1)); }); })}; invoke(t165334, NM(147), SITE(108753), t165335, uint32_t(2)); }); });
(void)({ const Value t165340 = c2_72704; ({ const Value t165341[] = {({ const Value t165342 = F6_72703; ({ const Value t165343[] = {Value(14.0)}; invoke(t165342, NM(90), SITE(108754), t165343, uint32_t(1)); }); }), ({ const Value t165344 = F6_72703; ({ const Value t165345[] = {Value(f12005(Value(1.0)))}; invoke(t165344, NM(207), SITE(108755), t165345, uint32_t(1)); }); })}; invoke(t165340, NM(147), SITE(108756), t165341, uint32_t(2)); }); });
(void)({ const Value t165346 = c2_72704; ({ const Value t165347[] = {({ const Value t165348 = F6_72703; ({ const Value t165349[] = {Value((-14.0))}; invoke(t165348, NM(90), SITE(108757), t165349, uint32_t(1)); }); }), ({ const Value t165350 = F6_72703; ({ const Value t165351[] = {Value(f12005(Value((-1.0))))}; invoke(t165350, NM(207), SITE(108758), t165351, uint32_t(1)); }); })}; invoke(t165346, NM(147), SITE(108759), t165347, uint32_t(2)); }); });
(void)({ const Value t165352 = c2_72704; invoke(t165352, NM(146), SITE(108760), nullptr, uint32_t(0)); });
(void)({ const Value t165359 = ({ const Value t165353 = K_72697; ({ const Value t165354[] = {({ const Value t165355 = K_72697; ({ const Value t165356[] = {({ const Value t165357 = T4_72700; ({ const Value t165358[] = {listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t165357, NM(614), SITE(108761), t165358, uint32_t(1)); }); }), listed({Value(226.0), Value(238.0), Value(250.0)}), Value((0.55 * num(get(L3_72705, NM(189), SITE(108762)))))}; invoke(t165355, NM(199), SITE(108763), t165356, uint32_t(3)); }); })}; invoke(t165353, NM(198), SITE(108764), t165354, uint32_t(1)); }); }); set(c2_72704, NM(49), t165359, SITE(108765)); t165359; });
(void)({ const Value t165360 = c2_72704; invoke(t165360, NM(143), SITE(108766), nullptr, uint32_t(0)); });
(void)({ const Value t165361 = P14_72701; ({ const Value t165362[] = {listed({listed({Value((-14.4)), Value((f12005(Value((-1.0))) - 0.1))}), listed({Value(14.4), Value((f12005(Value(1.0)) - 0.1))}), listed({Value(14.4), Value((f12005(Value(1.0)) + 0.62))}), listed({Value((-14.4)), Value((f12005(Value((-1.0))) + 0.62))})}), ({ const Value t165363[] = {listed({Value(222.0), Value(222.0), Value(214.0)})}; call(mat5_72702, undefined, t165363, uint32_t(1)); })}; invoke(t165361, NM(211), SITE(108767), t165362, uint32_t(2)); }); });
(void)({ const Value t165364 = P14_72701; ({ const Value t165365[] = {listed({listed({Value((-14.4)), Value((f12005(Value((-1.0))) + 0.18))}), listed({Value(14.4), Value((f12005(Value(1.0)) + 0.18))}), listed({Value(14.4), Value((f12005(Value(1.0)) + 0.38))}), listed({Value((-14.4)), Value((f12005(Value((-1.0))) + 0.38))})}), ({ const Value t165366[] = {get(T4_72700, NM(848), SITE(108768))}; call(mat5_72702, undefined, t165366, uint32_t(1)); })}; invoke(t165364, NM(211), SITE(108769), t165365, uint32_t(2)); }); });
{ double e_72709 = (-7.0);
for (; (e_72709 < 7.0); (e_72709 = (e_72709 + 1.0))) {
(void)({ const Value t165368 = P14_72701; ({ const Value t165369[] = {listed({listed({Value(((e_72709 * 2.0) + 0.1)), Value((f12005(Value((e_72709 / 7.0))) + 0.66))}), listed({Value(((e_72709 * 2.0) + 1.9)), Value((f12005(Value(((e_72709 + 1.0) / 7.0))) + 0.66))}), listed({Value(((e_72709 * 2.0) + 2.2)), Value((f12005(Value(((e_72709 + 1.0) / 7.0))) + 1.15))}), listed({Value(((e_72709 * 2.0) + 0.4)), Value((f12005(Value((e_72709 / 7.0))) + 1.15))})}), ({ const Value t165370[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(mat5_72702, undefined, t165370, uint32_t(1)); })}; invoke(t165368, NM(211), SITE(108770), t165369, uint32_t(2)); }); });
} }
(void)({ const Value t165371[] = {K_72697, B12_72699, H6_72706, Value(14.0)}; call(G.lampsUnder_2711, undefined, t165371, uint32_t(4)); });
return undefined;
}
// q2 89916
Value f12064(double p_73012, double w_73013, double u_73009, double v_73010) { 
return listed({Value(((3.6 + (p_73012 * u_73009)) - (w_73013 * v_73010))), Value(((14.0 + (p_73012 * v_73010)) + (w_73013 * u_73009)))});
}
// lookAt2 91488
Value w12208(const Call& c) { Globals& G = *now_; (void)c;     Value K_73776 = c[0]; Value X_73777 = c[1]; 
return ({ const Value t167601[] = {get(K_73776, NM(101), SITE(109989)), X_73777}; call(G.lookOf_212, undefined, t167601, uint32_t(2)); });
}
// function 94310
Value w12336(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_74625 = c.fn->held_()[0]; const double R3_74626 = num(c.fn->held_()[1]);  Value __74627 = c[0]; Value e_74628 = c[1]; 
return listed({listed({Value(2.8), Value(2.5)}), listed({Value((2.8 + ((std::cos(num(add(a2_74625, Value(((num(e_74628) * G.TAU52_2781) / 10.0))))) * R3_74626) * 1.08))), Value((2.5 - ((std::sin(num(add(a2_74625, Value(((num(e_74628) * G.TAU52_2781) / 10.0))))) * R3_74626) * 1.08)))})});
}
// noticeboard 94326
Value w12337(const Call& c) { Globals& G = *now_; (void)c;     Value K_74637 = c[0]; Value i_74638 = c[1]; Value T4_74639 = c[2]; 
Value P14_74640 = ({ const Value t169643[] = {K_74637, T4_74639}; call(G.at6_2908, undefined, t169643, uint32_t(2)); }); Value f3_74641 = ({ const Value t169644[] = {K_74637}; call(G.near6_2076, undefined, t169644, uint32_t(1)); });
(void)({ const Value t169645 = P14_74640; ({ const Value t169646[] = {Value((-3.4)), Value(0.0), Value(6.8), Value(1.1), ({ const Value t169647[] = {listed({Value(152.0), Value(148.0), Value(138.0)})}; call(f3_74641, undefined, t169647, uint32_t(1)); })}; invoke(t169645, NM(212), SITE(111040), t169646, uint32_t(5)); }); });
(void)({ const Value t169648 = P14_74640; ({ const Value t169649[] = {listed({listed({listed({Value((-2.8)), Value(1.1)}), listed({Value((-2.8)), Value(4.2)})}), listed({listed({Value(2.8), Value(1.1)}), listed({Value(2.8), Value(4.2)})}), listed({listed({Value((-3.0)), Value(1.9)}), listed({Value(3.0), Value(1.9)})})}), ({ const Value t169650[] = {element(G.WOOD4_2897, 0.0)}; call(f3_74641, undefined, t169650, uint32_t(1)); }), Value(Jmax(1.6, (0.22 * num(get(P14_74640, NM(200), SITE(111041))))))}; invoke(t169648, NM(213), SITE(111042), t169649, uint32_t(3)); }); });
for (Walk t169651(listed({listed({Value((-2.4)), Value(3.0), Value(1.7), TX(8328)}), listed({Value((-0.5)), Value(3.0), Value(1.2), TX(8329)}), listed({Value(0.9), Value(3.0), Value(1.6), TX(8330)}), listed({Value((-1.7)), Value(2.0), Value(1.5), TX(2260)}), listed({Value(0.1), Value(2.0), Value(2.0), TX(8331)})})); t169651.next();) { const Value t169652 = listOf(t169651.now()); Value a2_74642 = element(t169652, 0.0); Value b_74643 = element(t169652, 1.0); Value w_74644 = element(t169652, 2.0); Value t_74645 = element(t169652, 3.0);
{
(void)({ const Value t169653 = P14_74640; ({ const Value t169654[] = {a2_74642, b_74643, w_74644, Value(0.84), ({ const Value t169655[] = {listed({Value(206.0), Value(178.0), Value(130.0)})}; call(f3_74641, undefined, t169655, uint32_t(1)); })}; invoke(t169653, NM(212), SITE(111043), t169654, uint32_t(5)); }); });
(void)({ const Value t169656 = P14_74640; ({ const Value t169657[] = {t_74645, add(a2_74642, Value((num(w_74644) / 2.0))), add(b_74643, Value(0.22)), Value(0.46), ({ const Value t169658[] = {listed({Value(50.0), Value(40.0), Value(34.0)})}; call(f3_74641, undefined, t169658, uint32_t(1)); })}; invoke(t169656, NM(60), SITE(111044), t169657, uint32_t(5)); }); });
}
}
(void)({ const Value t169659[] = {K_74637, P14_74640, Value(0.0), Value(6.4), Value(4.1), Value(1.0), ({ const Value t169660[] = {listed({Value(110.0), Value(94.0), Value(78.0)})}; call(f3_74641, undefined, t169660, uint32_t(1)); }), made(SHAPE(1859), {TX(146), Value(0.4), Value(0.5), Value(true)})}; call(G.roof2_2811, undefined, t169659, uint32_t(8)); });
(void)({ const Value t169661[] = {K_74637, P14_74640, Value(5.4), Value(2.0)}; call(G.lantern_2902, undefined, t169661, uint32_t(4)); });
(void)({ const Value t169662[] = {K_74637, P14_74640, Value(8.4), Value(6.0), TX(2239), ({ const Value t169663[] = {get(i_74638, NM(86), SITE(111045)), Value(6.0)}; call(G.mod2_2856, undefined, t169663, uint32_t(2)); })}; call(G.grow2_2843, undefined, t169662, uint32_t(6)); });
return undefined;
}
// dogwalk 95017
Value w12407(const Call& c) { Globals& G = *now_; (void)c;     Value K_75061 = c[0]; Value q2_75062 = c[1]; Value T4_75063 = c[2]; 
(void)({ const Value t170759[] = {K_75061, get(q2_75062, NM(64), SITE(111607)), get(q2_75062, NM(88), SITE(111608)), get(q2_75062, NM(92), SITE(111609)), Value(46.0), Value(1.1), Value(object()), Value(function(w12408, "", 3, {K_75061, q2_75062, T4_75063}, 2))}; call(G.goes_2912, undefined, t170759, uint32_t(8)); });
return undefined;
}
// during 96281
Value w12534(const Call& c) { (void)c;     Value a2_75821 = c[0]; Value b_75822 = c[1]; Value t172934 = c[2]; if (t172934.undef()) t172934 = Value(function(w12535, "f3", 0, {}, 2)); Value f3_75823 = t172934; 
return Value(function(w12536, "", 1, {a2_75821, b_75822, f3_75823}, 2));
}
// knolls2 96320
Value w12547(const Call& c) { Globals& G = *now_; (void)c;     Value X_75883 = c[0]; Value z_75884 = c[1]; Value base9_75885 = c[2]; Value k_75886 = c[3]; Value sd_75887 = c[4]; 
Value n3_75888 = ({ const Value t172989[] = {sd_75887, k_75886, X_75883, Value(((num(z_75884) * 0.42) + 190.0)), Value(((num(z_75884) * 0.15) + 60.0)), Value(((num(z_75884) * 0.05) + 20.0))}; call(G.N34_2995, undefined, t172989, uint32_t(6)); }); double off3_75889 = Jmax(0.0, (num(z_75884) - 40.0)); Value r_75890 = ({ const Value t172990[] = {sd_75887, add(k_75886, Value(100.0)), X_75883, Value(((num(z_75884) * 0.3) + 210.0))}; call(G.ridge6_2996, undefined, t172990, uint32_t(4)); });
return ({ Value t172993 = ({ Value t172992 = add(base9_75885, Value(((Jmin(off3_75889, 340.0) * 0.15) * ({ double t172991 = (0.35 + (0.95 * num(r_75890))); (t172991 + (0.3 * num(n3_75888))); })))); add(t172992, Value((less(z_75884, Value(500.0), 1) ? ((Jmin(num(z_75884), 5000.0) * 0.02) * num(r_75890)) : 0.0))); }); add(t172993, Value((less(z_75884, Value(5000.0), 1) ? (160.0 * num(r_75890)) : 0.0))); });
}
// flag 99393
Value w12741(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76821 = c[0]; Value d_76822 = c[1]; Value h4_76823 = c[2]; Value c2_76824 = c[3]; Value t174513 = c[4]; if (t174513.undef()) t174513 = c2_76824; Value c22_76825 = t174513; 
(void)({ const Value t174514 = self; ({ const Value t174515[] = {X_76821, d_76822}; invoke(t174514, NM(6), SITE(113922), t174515, uint32_t(2)); }); });
(void)({ const Value t174516 = self; ({ const Value t174517[] = {X_76821, d_76822, Value(0.0), h4_76823, Value(0.07), get(G.C2_3138, NM(1672), SITE(113923))}; invoke(t174516, NM(440), SITE(113924), t174517, uint32_t(6)); }); });
{ double i_76826 = 0.0;
for (; (i_76826 < 3.0); (i_76826 = (i_76826 + 1.0))) {
(void)({ const Value t174519 = self; ({ const Value t174520[] = {listed({listed({add(X_76821, Value((i_76826 * 0.55))), Value(({ double t174521 = (num(h4_76823) - 1.0); (t174521 + (0.06 * double(i32(i_76826) & i32(1.0)))); })), d_76822}), listed({add(X_76821, Value(((i_76826 + 1.0) * 0.55))), Value(({ double t174522 = (num(h4_76823) - 1.0); (t174522 + (0.06 * double(i32((i_76826 + 1.0)) & i32(1.0)))); })), d_76822}), listed({add(X_76821, Value(((i_76826 + 1.0) * 0.55))), Value(({ double t174523 = (num(h4_76823) - 0.05); (t174523 + (0.06 * double(i32((i_76826 + 1.0)) & i32(1.0)))); })), d_76822}), listed({add(X_76821, Value((i_76826 * 0.55))), Value(({ double t174524 = (num(h4_76823) - 0.05); (t174524 + (0.06 * double(i32(i_76826) & i32(1.0)))); })), d_76822})}), ({ const Value t174525[] = {((i_76826 == 1.0) ? c22_76825 : c2_76824), Value((1.0 - (0.06 * i_76826)))}; call(G.dim5_3137, undefined, t174525, uint32_t(2)); })}; invoke(t174519, NM(625), SITE(113925), t174520, uint32_t(2)); }); });
} }
return undefined;
}
// each 99450
Value w12749(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_76882 = c[0]; Value fn_76883 = c[1]; 
{ Box* i_76884 = box(Value(std::ceil((((num(get(self, NM(90), SITE(113960))) - 4.0) / num(e_76882)) - 0.000001))));
for (bool t174598 = false;; t174598 = true) { if (t174598) { i_76884 = box(i_76884->v); (i_76884->v = Value((num(i_76884->v) + 1.0)));
 } if (!({ double t174599 = (num(i_76884->v) * num(e_76882)); less(Value(t174599), add(get(self, NM(90), SITE(113961)), Value(29.999)), 0); })) break;
(void)({ const Value t174600[] = {Value((num(i_76884->v) * num(e_76882))), i_76884->v, Value(function(w12750, "", 0, {Value(reinterpret_cast<uint64_t>(i_76884), 0), self}, 2))}; call(fn_76883, undefined, t174600, uint32_t(3)); });
} }
return undefined;
}
// washing 99579
Value w12763(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_76994 = c[0]; Value X12_76995 = c[1]; Value d_76996 = c[2]; Value y_76997 = c[3]; Value t174805 = c[4]; if (t174805.undef()) t174805 = Value(0.0); Value y02_76998 = t174805; 
for (Walk t174806(listed({X02_76994, X12_76995})); t174806.next();) { Value X_77002 = t174806.now();
(void)({ const Value t174807 = self; ({ const Value t174808[] = {X_77002, d_76996, y02_76998, add(y_76997, Value(0.06)), Value(0.06), listed({Value(170.0), Value(142.0), Value(90.0)})}; invoke(t174807, NM(440), SITE(114048), t174808, uint32_t(6)); }); });
}
(void)({ const Value t174809 = self; ({ const Value t174810[] = {X02_76994, y_76997, d_76996, X12_76995, Value((num(y_76997) - 0.04)), d_76996, Value(0.02), get(G.C2_3138, NM(189), SITE(114049))}; invoke(t174809, NM(550), SITE(114050), t174810, uint32_t(8)); }); });
Value x_76999 = add(X02_76994, Value(0.15)); double i_77000 = 0.0;
Value l_77001 = listed({listed({Value(156.0), Value(72.0), Value(56.0)}), listed({Value(206.0), Value(200.0), Value(184.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(190.0), Value(150.0), Value(66.0)}), listed({Value(78.0), Value(112.0), Value(76.0)}), listed({Value(116.0), Value(50.0), Value(64.0)})});
while (({ Value t174811 = x_76999; less(t174811, Value((num(X12_76995) - 0.3)), 0); })) {
{
double w_77003 = ((Jmod(i_77000, 3.0) == 1.0) ? 1.0 : 0.5); double h4_77004 = ((Jmod(i_77000, 3.0) == 1.0) ? 1.15 : 0.62); Value c2_77005 = element(l_77001, Jmod((Jmod((i_77000 + Jround(num(X02_76994))), 6.0) + 6.0), 6.0));
if (less(add(x_76999, Value(w_77003)), X12_76995, 1)) {
break;
}
(void)({ const Value t174812 = self; ({ const Value t174813[] = {listed({listed({x_76999, Value(({ double t174814 = (num(y_76997) - h4_77004); (t174814 - (0.03 * double(i32(i_77000) & i32(1.0)))); })), Value((num(d_76996) - 0.04))}), listed({add(x_76999, Value(w_77003)), Value(({ double t174815 = (num(y_76997) - h4_77004); (t174815 + (0.04 * double(i32(i_77000) & i32(1.0)))); })), add(d_76996, Value(0.03))}), listed({add(x_76999, Value(w_77003)), y_76997, d_76996}), listed({x_76999, y_76997, d_76996})}), c2_77005}; invoke(t174812, NM(625), SITE(114051), t174813, uint32_t(2)); }); });
if (!(Jmod(i_77000, 3.0) == 1.0)) {
for (Walk t174816(listed({Value((-0.12)), Value(w_77003)})); t174816.next();) { Value e_77006 = t174816.now();
(void)({ const Value t174817 = self; ({ const Value t174818[] = {add(x_76999, e_77006), add(add(x_76999, e_77006), Value(0.12)), Value((num(y_76997) - 0.3)), Value((num(y_76997) - 0.04)), d_76996, ({ const Value t174819[] = {c2_77005, Value(0.92)}; call(G.dim5_3137, undefined, t174819, uint32_t(2)); })}; invoke(t174817, NM(317), SITE(114052), t174818, uint32_t(6)); }); });
}
}
(void)(x_76999 = add(x_76999, Value((w_77003 + 0.28))));
(i_77000 = (i_77000 + 1.0));
}
}
return undefined;
}
// up 100465
Value w12839(const Call& c) { (void)c;      
return TX(8475);
}
// function 101743
Value w12894(const Call& c) { (void)c;     const Value t177010 = listOf(c[0]); Value a2_77793 = element(t177010, 0.0); Value b_77794 = element(t177010, 1.0); Value c2_77795 = element(t177010, 2.0); Value d_77796 = element(t177010, 3.0); 
return listed({a2_77793, b_77794, c2_77795, d_77796, b_77794});
}
// alps 101750
Value w12900(const Call& c) { Globals& G = *now_; (void)c;     Value R3_77802 = c[0]; 
return (truthy(get(R3_77802, NM(1489), SITE(115172))) ? ({ const Value t177019[] = {listed({Value(150.0), Value(104.0), Value(124.0), Value(24.0)}), listed({Value(150.0), Value(146.0), Value(124.0), Value(24.0)}), listed({Value(260.0), Value(212.0), Value(124.0), Value(24.0)})}; call(G.own5_3196, undefined, t177019, uint32_t(3)); }) : null);
}
// fogAt 102040
Value w12939(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_78007 = c[0]; Value day17_78008 = c[1]; 
return ({ const Value t177419[] = {({ const Value t177420[] = {element(G.FOG_3215, kind3_78007), listed({Value(18.0), Value(24.0), Value(44.0)}), Value(0.62)}; call(G.mixc7_3211, undefined, t177420, uint32_t(3)); }), element(G.FOG_3215, kind3_78007), day17_78008}; call(G.mixc7_3211, undefined, t177419, uint32_t(3)); });
}
// Q 102441
Value f13044(Value x02_78493, Value x12_78494, double y02_78495, double y12_78496, Value col_78497, Value L3_78419, Value pt_78421, Value p_78490, Value s2_78491) { Globals& G = *now_; 
return ({ const Value t178234 = L3_78419; ({ const Value t178235[] = {({ const Value t178236[] = {p_78490, x02_78493, Value(y02_78495)}; call(pt_78421, undefined, t178236, uint32_t(3)); }), ({ const Value t178237[] = {p_78490, x12_78494, Value(y02_78495)}; call(pt_78421, undefined, t178237, uint32_t(3)); }), ({ const Value t178238[] = {p_78490, x12_78494, Value(y12_78496)}; call(pt_78421, undefined, t178238, uint32_t(3)); }), ({ const Value t178239[] = {p_78490, x02_78493, Value(y12_78496)}; call(pt_78421, undefined, t178239, uint32_t(3)); }), ({ const Value t178240[] = {col_78497, s2_78491}; call(G.dim6_3212, undefined, t178240, uint32_t(2)); }), Value(18.0)}; invoke(t178234, NM(1606), SITE(115915), t178235, uint32_t(6)); }); });
}
// o 102664
Value w13113(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q_78839 = c.fn->held_()[0]; const Value z_78841 = c.fn->held_()[1];  Value f3_78847 = c[0]; 
return ({ const Value t178649 = self; ({ const Value t178650[] = {get(Q_78839, NM(91), SITE(116189)), f3_78847, z_78841}; invoke(t178649, NM(373), SITE(116190), t178650, uint32_t(3)); }); });
}
// avenue 102686
Value w13125(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// flank3 103673
Value w13237(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79444 = c[0]; Value col_79445 = c[1]; Value tone3_79446 = c[2]; 
if (truthy(({ const Value t179522 = ({ const Value t179521 = ({ const Value t179520 = ({ const bool t179519 = !truthy(get(s2_79444, NM(110), SITE(116978))); t179519 ? Value(t179519) : get(tone3_79446, NM(300), SITE(116979)); }); truthy(t179520) ? t179520 : Value(!truthy(get(tone3_79446, NM(901), SITE(116980)))); }); truthy(t179521) ? t179521 : Value(less(get(s2_79444, NM(30), SITE(116981)), Value(2.5), 0)); }); truthy(t179522) ? t179522 : Value(!equal(get(s2_79444, NM(9), SITE(116982)), TX(2401))); }))) {
return col_79445;
}
Value l_79447 = Value(array());
for (Walk t179523(listed({Value(0.04), Value(0.96)})); t179523.next();) { Value u_79449 = t179523.now();
for (Walk t179524(listed({Value(0.16), Value(0.3), Value(0.44), Value(0.58), Value(0.72), Value(0.86)})); t179524.next();) { Value v_79450 = t179524.now();
{
Value x_79451 = ({ Value t179525 = get(s2_79444, NM(304), SITE(116983)); add(t179525, Value((num(u_79449) * num(get(s2_79444, NM(30), SITE(116984)))))); }); Value y_79452 = ({ Value t179526 = get(s2_79444, NM(611), SITE(116985)); add(t179526, Value((num(v_79450) * num(get(s2_79444, NM(167), SITE(116986)))))); });
if (truthy(({ const Value t179527[] = {get(s2_79444, NM(584), SITE(116987)), x_79451, y_79452}; call(G.inside8_3236, undefined, t179527, uint32_t(3)); }))) {
(void)({ const Value t179528 = l_79447; ({ const Value t179529[] = {({ const Value t179530 = tone3_79446; ({ const Value t179531[] = {x_79451, y_79452}; invoke(t179530, NM(901), SITE(116988), t179531, uint32_t(2)); }); })}; invoke(t179528, NM(5), SITE(116989), t179529, uint32_t(1)); }); });
}
}
}
}
if (less(lengthOf(l_79447, SITE(116990)), Value(5.0), 0)) {
return col_79445;
}
(void)({ const Value t179532 = l_79447; ({ const Value t179533[] = {Value(function(w13238, "", 2, {}, 2))}; invoke(t179532, NM(21), SITE(116991), t179533, uint32_t(1)); }); });
Value m3_79448 = element(l_79447, std::floor((num(lengthOf(l_79447, SITE(116992))) * 0.6)));
return (({ Value t179536 = ({ const Value t179534[] = {m3_79448}; call(G.lum_3237, undefined, t179534, uint32_t(1)); }); less(t179536, add(({ const Value t179535[] = {col_79445}; call(G.lum_3237, undefined, t179535, uint32_t(1)); }), Value(26.0)), 1); }) ? m3_79448 : col_79445);
}
// tail 104701
Value w13297(const Call& c) { Globals& G = *now_; (void)c;     Value c2_79560 = c[0]; Value u_79561 = c[1]; Value kind3_79562 = c[2]; Value wb_79563 = c[3]; 
double up6_79564 = (num(get(c2_79560, NM(811), SITE(117106))) * 0.4); double fl_79565 = Jmax(0.12, (num(get(c2_79560, NM(63), SITE(117107))) - up6_79564)); double top2_79566 = ((equal(kind3_79562, TX(1276)) || equal(kind3_79562, TX(2880))) ? 0.4 : (equal(kind3_79562, TX(8520)) ? 3.2 : 1.0)); double q2_79567 = (num(u_79561) - up6_79564);
return Value((((q2_79567 > 0.0) && less(u_79561, get(c2_79560, NM(63), SITE(117109)), 0)) ? std::atan2(((({ double t179695 = (num(({ const Value t179694[] = {Value(((num(get(c2_79560, NM(1289), SITE(117108))) * 1.6) - 0.25))}; call(G.clamp12_3290, undefined, t179694, uint32_t(1)); })) * top2_79566); (t179695 * (G.G10_3289 / 2.0)); }) * q2_79567) * (fl_79565 - q2_79567)), num(wb_79563)) : 0.0));
}
// function 109383
Value w13698(const Call& c) { Globals& G = *now_; (void)c;   const Value p_81598 = c.fn->held_()[0]; const Value o_81599 = c.fn->held_()[1];  Value q2_81600 = c[0]; Value i_81601 = c[1]; 
if (((!truthy(element(q2_81600, 2.0)) || !truthy(i_81601)) || equal(i_81601, Value((num(lengthOf(p_81598, SITE(121153))) - 1.0))))) {
return ({ const Value t184058 = o_81599; ({ const Value t184059[] = {listed({element(q2_81600, 0.0), element(q2_81600, 1.0)})}; invoke(t184058, NM(5), SITE(121154), t184059, uint32_t(1)); }); });
}
Value a2_81603 = f13699(element(p_81598, (num(i_81601) - 1.0)), q2_81600); Value b_81604 = f13699(element(p_81598, add(i_81601, Value(1.0))), q2_81600);
if ((equal(i_81601, Value((num(lengthOf(p_81598, SITE(121155))) - 2.0))) && !truthy(element(element(p_81598, add(i_81601, Value(1.0))), 0.0)))) {
{
Value h4_81608 = element(element(p_81598, add(i_81601, Value(1.0))), 1.0);
{ double t_81611 = 0.0;
for (; (t_81611 < 1.01); (void)(t_81611 = (t_81611 + 0.2))) {
(void)({ const Value t184061 = o_81599; ({ const Value t184062[] = {listed({({ const Value t184063[] = {Value(({ double t184070 = ({ double t184067 = ({ Value t184064 = element(a2_81603, 0.0); (num(t184064) * Jpow((1.0 - t_81611), 2.0)); }); (t184067 + ({ double t184066 = ({ double t184065 = (2.0 * num(element(q2_81600, 0.0))); (t184065 * t_81611); }); (t184066 * (1.0 - t_81611)); })); }); (t184070 + ({ double t184069 = ({ Value t184068 = element(b_81604, 0.0); (num(t184068) * t_81611); }); (t184069 * t_81611); })); }))}; call(G.N4_3448, undefined, t184063, uint32_t(1)); }), ({ const Value t184071[] = {Value(({ double t184078 = ({ double t184075 = ({ Value t184072 = element(a2_81603, 1.0); (num(t184072) * Jpow((1.0 - t_81611), 2.0)); }); (t184075 + ({ double t184074 = ({ double t184073 = (2.0 * num(element(q2_81600, 1.0))); (t184073 * t_81611); }); (t184074 * (1.0 - t_81611)); })); }); (t184078 + ({ double t184077 = ({ Value t184076 = element(b_81604, 1.0); (num(t184076) * t_81611); }); (t184077 * t_81611); })); }))}; call(G.N4_3448, undefined, t184071, uint32_t(1)); })})}; invoke(t184061, NM(5), SITE(121156), t184062, uint32_t(1)); }); });
} }
const Value t184079 = listOf(element(o_81599, (num(lengthOf(o_81599, SITE(121157))) - 1.0))); Value x_81609 = element(t184079, 0.0); Value y_81610 = element(t184079, 1.0);
for (Walk t184080(listed({Value(0.8), Value(0.6), Value(0.4), Value(0.2)})); t184080.next();) { Value t_81612 = t184080.now();
(void)({ const Value t184081 = o_81599; ({ const Value t184082[] = {listed({({ const Value t184083[] = {Value((num(x_81609) * num(t_81612)))}; call(G.N4_3448, undefined, t184083, uint32_t(1)); }), ({ const Value t184084[] = {Value((num(h4_81608) - (((num(h4_81608) - num(y_81610)) * num(t_81612)) * num(t_81612))))}; call(G.N4_3448, undefined, t184084, uint32_t(1)); })})}; invoke(t184081, NM(5), SITE(121158), t184082, uint32_t(1)); }); });
}
return undefined;
}
}
{ double t_81613 = 0.0;
for (; (t_81613 < 1.01); (void)(t_81613 = (t_81613 + 0.2))) {
(void)({ const Value t184086 = o_81599; ({ const Value t184087[] = {listed({({ const Value t184088[] = {Value(({ double t184095 = ({ double t184092 = ({ Value t184089 = element(a2_81603, 0.0); (num(t184089) * Jpow((1.0 - t_81613), 2.0)); }); (t184092 + ({ double t184091 = ({ double t184090 = (2.0 * num(element(q2_81600, 0.0))); (t184090 * t_81613); }); (t184091 * (1.0 - t_81613)); })); }); (t184095 + ({ double t184094 = ({ Value t184093 = element(b_81604, 0.0); (num(t184093) * t_81613); }); (t184094 * t_81613); })); }))}; call(G.N4_3448, undefined, t184088, uint32_t(1)); }), ({ const Value t184096[] = {Value(({ double t184103 = ({ double t184100 = ({ Value t184097 = element(a2_81603, 1.0); (num(t184097) * Jpow((1.0 - t_81613), 2.0)); }); (t184100 + ({ double t184099 = ({ double t184098 = (2.0 * num(element(q2_81600, 1.0))); (t184098 * t_81613); }); (t184099 * (1.0 - t_81613)); })); }); (t184103 + ({ double t184102 = ({ Value t184101 = element(b_81604, 1.0); (num(t184101) * t_81613); }); (t184102 * t_81613); })); }))}; call(G.N4_3448, undefined, t184096, uint32_t(1)); })})}; invoke(t184086, NM(5), SITE(121159), t184087, uint32_t(1)); }); });
} }
return undefined;
}
// first 110515
Value w13780(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81835 = c[0]; 
(void)({ const Value t185059 = P14_81835; ({ const Value t185060[] = {({ const Value t185061[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan2_3453, undefined, t185061, uint32_t(5)); }), listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t185059, NM(166), SITE(121441), t185060, uint32_t(2)); }); });
(void)({ const Value t185062 = P14_81835; ({ const Value t185063[] = {({ const Value t185064[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan2_3453, undefined, t185064, uint32_t(5)); }), Value(364.0), Value(385.0), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(1.0), TX(1558), Value(0.1)})})}; invoke(t185062, NM(201), SITE(121442), t185063, uint32_t(4)); }); });
(void)({ const Value t185065 = P14_81835; ({ const Value t185066[] = {({ const Value t185067[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan2_3453, undefined, t185067, uint32_t(5)); }), Value(0.5), TX(2484), Value(0.5)}; invoke(t185065, NM(168), SITE(121443), t185066, uint32_t(4)); }); });
return undefined;
}
// function 111187
Value w13831(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_81940 = c.fn->held_()[0];   
return ({ const Value t185942[] = {P14_81940, Value(44.0), Value(190.0), Value(1.6), Value(0.4)}; call(G.seat_3462, undefined, t185942, uint32_t(5)); });
}
// drawbar 112602
Value w13943(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82194 = c[0]; Value t187240 = c[1]; if (t187240.undef()) t187240 = Value(46.0); Value y_82195 = t187240; Value t187241 = c[2]; if (t187241.undef()) t187241 = Value(46.0); Value w_82196 = t187241; 
(void)({ const Value t187242 = P14_82194; ({ const Value t187243[] = {glue({TX(1626), w_82196, TX(25), add(y_82195, Value(6.0)), TX(8746), Value((num(y_82195) - 2.0))}), Value(6.0), TX(2503), Value(1.0)}; invoke(t187242, NM(1775), SITE(122073), t187243, uint32_t(4)); }); });
(void)({ const Value t187244 = P14_82194; ({ const Value t187245[] = {glue({TX(1626), w_82196, TX(25), add(y_82195, Value(3.4)), TX(8746), Value((num(y_82195) - 4.6))}), Value(1.2), TX(1415), Value(0.5)}; invoke(t187244, NM(1775), SITE(122074), t187245, uint32_t(4)); }); });
(void)({ const Value t187246 = P14_82194; ({ const Value t187247[] = {({ const Value t187248[] = {Value((-6.0)), Value((num(y_82195) - 9.0)), Value(6.0), add(y_82195, Value(7.0)), Value(3.0)}; call(G.bx_3451, undefined, t187248, uint32_t(5)); }), TX(2489)}; invoke(t187246, NM(166), SITE(122075), t187247, uint32_t(2)); }); });
(void)({ const Value t187249 = P14_82194; ({ const Value t187250[] = {({ const Value t187251[] = {Value(12.0), Value(4.0), Value(17.0), add(y_82195, Value(14.0)), Value(1.0)}; call(G.bx_3451, undefined, t187251, uint32_t(5)); }), TX(2502)}; invoke(t187249, NM(166), SITE(122076), t187250, uint32_t(2)); }); });
(void)({ const Value t187252 = P14_82194; ({ const Value t187253[] = {({ const Value t187254[] = {Value(14.5), Value(10.0), Value(4.0), Value(10.0)}; call(G.ov_3452, undefined, t187254, uint32_t(4)); }), TX(2523)}; invoke(t187252, NM(166), SITE(122077), t187253, uint32_t(2)); }); });
return undefined;
}
// vanback 112609
Value w13944(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82197 = c[0]; 
(void)({ const Value t187255 = P14_82197; ({ const Value t187256[] = {({ const Value t187257[] = {Value((-114.0)), Value(100.0), Value(114.0), Value(107.0)}; call(G.bx_3451, undefined, t187257, uint32_t(4)); }), TX(2534), Value(0.9)}; invoke(t187255, NM(166), SITE(122078), t187256, uint32_t(3)); }); });
(void)({ const Value t187258 = P14_82197; ({ const Value t187259[] = {({ const Value t187260[] = {Value((-114.0)), Value(95.0), Value(114.0), Value(97.0)}; call(G.bx_3451, undefined, t187260, uint32_t(4)); }), TX(2534), Value(0.6)}; invoke(t187258, NM(166), SITE(122079), t187259, uint32_t(3)); }); });
(void)({ const Value t187261[] = {P14_82197, ({ const Value t187262[] = {Value(146.0), Value(78.0), Value(212.0), Value(74.0), Value(12.0), Value(0.0), Value(1.4)}; call(G.pan2_3453, undefined, t187262, uint32_t(7)); }), Value(146.0), Value(212.0), Value(2.4)}; call(G.one6_3494, undefined, t187261, uint32_t(5)); });
(void)({ const Value t187263[] = {P14_82197, ({ const Value t187264[] = {Value(146.0), Value(78.0), Value(212.0), Value(74.0), Value(12.0)}; call(G.pan2_3453, undefined, t187264, uint32_t(5)); }), Value(function(w13945, "", 0, {P14_82197}, 2))}; call(G.inside9_3458, undefined, t187263, uint32_t(3)); });
(void)({ const Value t187265 = P14_82197; ({ const Value t187266[] = {({ const Value t187267[] = {Value((-88.0)), Value(126.0), Value(88.0), Value(232.0), Value(14.0)}; call(G.bx_3451, undefined, t187267, uint32_t(5)); }), Value(0.7), TX(2484), Value(0.5)}; invoke(t187265, NM(168), SITE(122080), t187266, uint32_t(4)); }); });
Value d_82198 = ({ const Value t187268[] = {Value(48.0), Value(104.0), Value(78.0), Value(112.0), Value(7.0)}; call(G.pan2_3453, undefined, t187268, uint32_t(5)); });
(void)({ const Value t187269 = P14_82197; ({ const Value t187270[] = {d_82198, TX(1407), Value(0.5)}; invoke(t187269, NM(166), SITE(122081), t187270, uint32_t(3)); }); });
(void)({ const Value t187271 = P14_82197; ({ const Value t187272[] = {d_82198, Value(48.0), Value(78.0), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(1.0), TX(1558), Value(0.1)})})}; invoke(t187271, NM(201), SITE(122082), t187272, uint32_t(4)); }); });
(void)({ const Value t187273 = P14_82197; ({ const Value t187274[] = {d_82198, Value(0.5), TX(2484), Value(0.6)}; invoke(t187273, NM(168), SITE(122083), t187274, uint32_t(4)); }); });
(void)({ const Value t187275[] = {P14_82197, listed({listed({Value(82.0), Value(60.0)}), listed({Value(109.0), Value(60.0)}), listed({Value(110.0), Value(74.0)}), listed({Value(82.0), Value(74.0)})}), TX(8686), Value(false), Value(2.4)}; call(G.lam_6332, undefined, t187275, uint32_t(5)); });
(void)({ const Value t187276 = P14_82197; ({ const Value t187277[] = {({ const Value t187278[] = {listed({Value(64.0), Value(60.0), Value(1.0)}), listed({Value(76.0), Value(60.0), Value(1.0)}), listed({Value(70.0), Value(71.0), Value(1.0)})}; call(G.pp_3450, undefined, t187278, uint32_t(3)); }), TX(22)}; invoke(t187276, NM(76), SITE(122084), t187277, uint32_t(2)); }); });
(void)({ const Value t187279[] = {P14_82197, Value(67.0)}; call(G.plate4_6336, undefined, t187279, uint32_t(2)); });
(void)({ const Value t187280 = P14_82197; ({ const Value t187281[] = {TX(1412), ({ const Value t187282[] = {Value((-14.0)), Value(236.0), Value(14.0), Value(239.0), Value(1.0)}; call(G.bx_3451, undefined, t187282, uint32_t(5)); })}; invoke(t187280, NM(225), SITE(122085), t187281, uint32_t(2)); }); });
(void)({ const Value t187283[] = {P14_82197, Value(98.0), Value(238.0)}; call(G.tops_3530, undefined, t187283, uint32_t(3)); });
(void)({ const Value t187284 = P14_82197; ({ const Value t187285[] = {TX(8747), Value(3.0), TX(1558), Value(1.0)}; invoke(t187284, NM(1775), SITE(122086), t187285, uint32_t(4)); }); });
(void)({ const Value t187286 = P14_82197; ({ const Value t187287[] = {TX(8748), Value(0.7), TX(1415), Value(0.5)}; invoke(t187286, NM(1775), SITE(122087), t187287, uint32_t(4)); }); });
return undefined;
}
// first 114317
Value w14072(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82525 = c[0]; 
(void)({ const Value t189334[] = {P14_82525, Value(108.0), Value(108.0)}; call(G.deck3_3535, undefined, t189334, uint32_t(3)); });
(void)({ const Value t189335[] = {P14_82525, Value(132.0), Value(248.0), Value(84.0)}; call(G.regolith_3574, undefined, t189335, uint32_t(4)); });
return undefined;
}
// bonnet 115063
Value w14109(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82693 = c[0]; 
Value d_82694 = ({ const Value t190789[] = {TX(9211)}; call(G.s_3580, undefined, t190789, uint32_t(1)); });
(void)({ const Value t190790 = P14_82693; ({ const Value t190791[] = {d_82694}; invoke(t190790, NM(166), SITE(123245), t190791, uint32_t(1)); }); });
(void)({ const Value t190792 = P14_82693; ({ const Value t190793[] = {d_82694, Value((-30.0)), Value((-13.6)), listed({listed({Value(0.0), TX(1407), Value(0.5)}), listed({Value(0.55), TX(1346), Value(0.06)}), listed({Value(1.0), TX(1346), Value(0.5)})})}; invoke(t190792, NM(201), SITE(123246), t190793, uint32_t(4)); }); });
return undefined;
}
// rear 119050
Value w14282(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83743 = c[0]; 
Value D9_83744 = ({ const Value t198815[] = {G.B92_3666}; call(G.sym_3656, undefined, t198815, uint32_t(1)); });
(void)({ const Value t198816 = P14_83743; ({ const Value t198817[] = {Value(73.4), Value(30.8), Value(20.5)}; invoke(t198816, NM(518), SITE(125957), t198817, uint32_t(3)); }); });
(void)({ const Value t198818[] = {P14_83743, Value(124.0), Value(13.0), Value(27.0)}; call(G.under5_3662, undefined, t198818, uint32_t(4)); });
(void)({ const Value t198819 = P14_83743; ({ const Value t198820[] = {D9_83744}; invoke(t198819, NM(166), SITE(125958), t198820, uint32_t(1)); }); });
(void)({ const Value t198821[] = {P14_83743, D9_83744, Value(84.7), Value(21.0), Value(142.5)}; call(G.round11_3660, undefined, t198821, uint32_t(5)); });
(void)({ const Value t198822[] = {P14_83743, D9_83744, Value(57.0), Value(61.0), Value(65.5), TX(1346), Value(0.6)}; call(G.band4_3661, undefined, t198822, uint32_t(7)); });
(void)({ const Value t198823[] = {P14_83743, D9_83744, Value(41.0), Value(47.0), Value(57.0), TX(1407), Value(0.34)}; call(G.band4_3661, undefined, t198823, uint32_t(7)); });
(void)({ const Value t198824[] = {P14_83743, D9_83744, Value(35.5), Value(40.0), Value(40.8), TX(1346), Value(0.4)}; call(G.band4_3661, undefined, t198824, uint32_t(7)); });
(void)({ const Value t198825[] = {P14_83743, TX(10674), TX(10675), Value(97.0), Value(127.0), listed({listed({Value(34.0), Value(105.0), Value(21.0), Value(13.0)}), listed({Value(34.0), Value(118.0), Value(22.0), Value(11.0)})})}; call(G.pane6_3663, undefined, t198825, uint32_t(6)); });
(void)({ const Value t198826 = P14_83743; ({ const Value t198827[] = {TX(10676), TX(1415), Value(0.55)}; invoke(t198826, NM(166), SITE(125959), t198827, uint32_t(3)); }); });
Value S37_83745 = TX(10677);
(void)({ const Value t198828 = P14_83743; ({ const Value t198829[] = {S37_83745}; invoke(t198828, NM(166), SITE(125960), t198829, uint32_t(1)); }); });
(void)({ const Value t198830 = P14_83743; ({ const Value t198831[] = {S37_83745, Value(119.0), Value(139.0), listed({listed({Value(0.0), TX(1749), Value(0.5)}), listed({Value(0.45), TX(1407), Value(0.3)}), listed({Value(0.75), TX(1346), Value(0.2)}), listed({Value(1.0), TX(1346), Value(0.55)})})}; invoke(t198830, NM(201), SITE(125961), t198831, uint32_t(4)); }); });
(void)({ const Value t198832 = P14_83743; ({ const Value t198833[] = {TX(10678), Value(0.5), TX(2484), Value(0.75)}; invoke(t198832, NM(168), SITE(125962), t198833, uint32_t(4)); }); });
(void)({ const Value t198834 = P14_83743; ({ const Value t198835[] = {TX(10679), Value(0.35), TX(2484), Value(0.35)}; invoke(t198834, NM(168), SITE(125963), t198835, uint32_t(4)); }); });
(void)({ const Value t198836 = P14_83743; ({ const Value t198837[] = {({ const Value t198838[] = {Value(0.0), Value(131.6), Value(35.0), Value(3.2), Value(1.2)}; call(G.box7_3659, undefined, t198838, uint32_t(5)); }), TX(1415), Value(0.8)}; invoke(t198836, NM(166), SITE(125964), t198837, uint32_t(3)); }); });
(void)({ const Value t198839 = P14_83743; ({ const Value t198840[] = {TX(1412), ({ const Value t198841[] = {Value(0.0), Value(131.6), Value(33.0), Value(2.2), Value(0.9)}; call(G.box7_3659, undefined, t198841, uint32_t(5)); })}; invoke(t198839, NM(225), SITE(125965), t198840, uint32_t(2)); }); });
(void)({ const Value t198842 = P14_83743; ({ const Value t198843[] = {TX(10680), Value(0.9), TX(1415), Value(1.0)}; invoke(t198842, NM(168), SITE(125966), t198843, uint32_t(4)); }); });
(void)({ const Value t198844 = P14_83743; ({ const Value t198845[] = {TX(10681), Value(0.7), TX(1415), Value(0.9)}; invoke(t198844, NM(168), SITE(125967), t198845, uint32_t(4)); }); });
(void)({ const Value t198846 = P14_83743; ({ const Value t198847[] = {({ const Value t198848[] = {Value(15.6), Value(99.6), Value(2.0)}; call(G.ell_3658, undefined, t198848, uint32_t(3)); }), TX(1415)}; invoke(t198846, NM(166), SITE(125968), t198847, uint32_t(2)); }); });
(void)({ const Value t198849 = P14_83743; ({ const Value t198850[] = {TX(10682), Value(0.55), TX(2484), Value(0.85)}; invoke(t198849, NM(1775), SITE(125969), t198850, uint32_t(4)); }); });
(void)({ const Value t198851 = P14_83743; ({ const Value t198852[] = {TX(10683), Value(65.0), Value(71.0), listed({listed({Value(0.0), TX(1407), Value(0.5)}), listed({Value(1.0), TX(1407), Value(0.0)})})}; invoke(t198851, NM(1776), SITE(125970), t198852, uint32_t(4)); }); });
Value H6_83746 = ({ const Value t198853[] = {Value(0.0), Value(88.4), Value(73.0), Value(6.6), Value(2.4)}; call(G.box7_3659, undefined, t198853, uint32_t(5)); });
(void)({ const Value t198854 = P14_83743; ({ const Value t198855[] = {H6_83746}; invoke(t198854, NM(166), SITE(125971), t198855, uint32_t(1)); }); });
(void)({ const Value t198856 = P14_83743; ({ const Value t198857[] = {H6_83746, Value(85.0), Value(91.8), listed({listed({Value(0.0), TX(1407), Value(0.55)}), listed({Value(0.5), TX(1437), Value(0.0)}), listed({Value(1.0), TX(1346), Value(0.7)})})}; invoke(t198856, NM(201), SITE(125972), t198857, uint32_t(4)); }); });
(void)({ const Value t198858 = P14_83743; ({ const Value t198859[] = {TX(10684), Value(0.5), TX(2484), Value(0.7)}; invoke(t198858, NM(168), SITE(125973), t198859, uint32_t(4)); }); });
(void)({ const Value t198860 = P14_83743; ({ const Value t198861[] = {H6_83746, Value(0.35), TX(2484), Value(0.4)}; invoke(t198860, NM(168), SITE(125974), t198861, uint32_t(4)); }); });
(void)({ const Value t198862 = P14_83743; ({ const Value t198863[] = {({ const Value t198864[] = {Value(23.4), Value(88.6), Value(1.0)}; call(G.ell_3658, undefined, t198864, uint32_t(3)); }), TX(2484)}; invoke(t198862, NM(166), SITE(125975), t198863, uint32_t(2)); }); });
(void)({ const Value t198865 = P14_83743; ({ const Value t198866[] = {({ const Value t198867[] = {Value(0.0), Value(74.6), Value(36.0), Value(19.0), Value(1.4)}; call(G.box7_3659, undefined, t198867, uint32_t(5)); }), TX(1415)}; invoke(t198865, NM(166), SITE(125976), t198866, uint32_t(2)); }); });
(void)({ const Value t198868 = P14_83743; ({ const Value t198869[] = {Value(0.0), Value(74.6), Value(33.0), Value(16.4)}; invoke(t198868, NM(547), SITE(125977), t198869, uint32_t(4)); }); });
Value L3_83747 = TX(10685);
(void)({ const Value t198870 = P14_83743; ({ const Value t198871[] = {L3_83747, TX(1415)}; invoke(t198870, NM(76), SITE(125978), t198871, uint32_t(2)); }); });
(void)({ const Value t198872 = P14_83743; ({ const Value t198873[] = {TX(23), L3_83747, listed({Value(104.0), Value(14.0), Value(18.0)})}; invoke(t198872, NM(225), SITE(125979), t198873, uint32_t(3)); }); });
(void)({ const Value t198874 = P14_83743; ({ const Value t198875[] = {L3_83747, Value(67.0), Value(94.0), listed({listed({Value(0.0), TX(1415), Value(0.25)}), listed({Value(0.3), TX(1415), Value(0.0)}), listed({Value(0.62), TX(1415), Value(0.22)}), listed({Value(1.0), TX(1415), Value(0.05)})})}; invoke(t198874, NM(1776), SITE(125980), t198875, uint32_t(4)); }); });
(void)({ const Value t198876 = P14_83743; ({ const Value t198877[] = {TX(1839), TX(10686), listed({Value(74.0), Value(34.0), Value(24.0)})}; invoke(t198876, NM(225), SITE(125981), t198877, uint32_t(3)); }); });
(void)({ const Value t198878 = P14_83743; ({ const Value t198879[] = {({ const Value t198880[] = {Value(65.2), Value(80.8), Value(5.0)}; call(G.ell_3658, undefined, t198880, uint32_t(3)); }), listed({Value(66.0), Value(12.0), Value(16.0)})}; invoke(t198878, NM(76), SITE(125982), t198879, uint32_t(2)); }); });
(void)({ const Value t198881 = P14_83743; ({ const Value t198882[] = {TX(2514), ({ const Value t198883[] = {Value(65.2), Value(80.8), Value(4.3)}; call(G.ell_3658, undefined, t198883, uint32_t(3)); })}; invoke(t198881, NM(225), SITE(125983), t198882, uint32_t(2)); }); });
for (Walk t198884(listed({Value(78.4), Value(79.9), Value(81.4), Value(82.9)})); t198884.next();) { Value y_83748 = t198884.now();
(void)({ const Value t198885 = P14_83743; ({ const Value t198886[] = {glue({TX(10687), y_83748, TX(10688), y_83748}), Value(0.35), TX(2503), Value(0.6)}; invoke(t198885, NM(1775), SITE(125984), t198886, uint32_t(4)); }); });
}
(void)({ const Value t198887 = P14_83743; ({ const Value t198888[] = {TX(10689), Value(0.3), TX(1415), Value(0.5)}; invoke(t198887, NM(1775), SITE(125985), t198888, uint32_t(4)); }); });
(void)({ const Value t198889 = P14_83743; ({ const Value t198890[] = {L3_83747, Value(0.5), TX(2484), Value(0.8)}; invoke(t198889, NM(1775), SITE(125986), t198890, uint32_t(4)); }); });
(void)({ const Value t198891 = P14_83743; ({ const Value t198892[] = {TX(10690), Value(0.5), TX(2484), Value(0.8)}; invoke(t198891, NM(1775), SITE(125987), t198892, uint32_t(4)); }); });
(void)({ const Value t198893 = P14_83743; ({ const Value t198894[] = {TX(10691), Value(0.5), TX(2484), Value(0.7)}; invoke(t198893, NM(168), SITE(125988), t198894, uint32_t(4)); }); });
(void)({ const Value t198895 = P14_83743; ({ const Value t198896[] = {TX(10692), Value(0.45), TX(2484), Value(0.4)}; invoke(t198895, NM(168), SITE(125989), t198896, uint32_t(4)); }); });
(void)({ const Value t198897 = P14_83743; ({ const Value t198898[] = {TX(10693), TX(1415)}; invoke(t198897, NM(166), SITE(125990), t198898, uint32_t(2)); }); });
(void)({ const Value t198899 = P14_83743; ({ const Value t198900[] = {Value(51.0), Value(25.6), Value(5.4), Value(5.4), Value(false)}; invoke(t198899, NM(722), SITE(125991), t198900, uint32_t(5)); }); });
(void)({ const Value t198901 = P14_83743; ({ const Value t198902[] = {TX(10694), Value(0.5), TX(2484), Value(0.6)}; invoke(t198901, NM(1775), SITE(125992), t198902, uint32_t(4)); }); });
return undefined;
}
// bonnet 119641
Value w14300(const Call& c) { (void)c;     Value P14_83844 = c[0]; 
(void)({ const Value t199777 = P14_83844; ({ const Value t199778[] = {TX(10915), Value((-20.0)), Value((-11.6)), listed({listed({Value(0.0), TX(1407)}), listed({Value(0.6), TX(1437)}), listed({Value(1.0), TX(1346)})})}; invoke(t199777, NM(201), SITE(126356), t199778, uint32_t(4)); }); });
(void)({ const Value t199779 = P14_83844; ({ const Value t199780[] = {TX(10916), Value(0.4), TX(2484), Value(0.6)}; invoke(t199779, NM(168), SITE(126357), t199780, uint32_t(4)); }); });
(void)({ const Value t199781 = P14_83844; ({ const Value t199782[] = {TX(10917), Value(0.4), TX(2484), Value(0.35)}; invoke(t199781, NM(168), SITE(126358), t199782, uint32_t(4)); }); });
(void)({ const Value t199783 = P14_83844; ({ const Value t199784[] = {TX(10918), Value(0.9), TX(1415), Value(1.0)}; invoke(t199783, NM(168), SITE(126359), t199784, uint32_t(4)); }); });
(void)({ const Value t199785 = P14_83844; ({ const Value t199786[] = {TX(10919), Value(0.9), TX(1415), Value(1.0)}; invoke(t199785, NM(168), SITE(126360), t199786, uint32_t(4)); }); });
return undefined;
}
// front 123067
Value w14447(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84753 = c[0]; 
Value D9_84754 = ({ const Value t205764[] = {G.F39_3725}; call(G.sym_3656, undefined, t205764, uint32_t(1)); });
(void)({ const Value t205765 = P14_84753; ({ const Value t205766[] = {Value(74.4), Value(32.0), Value(22.5)}; invoke(t205765, NM(518), SITE(128701), t205766, uint32_t(3)); }); });
(void)({ const Value t205767 = P14_84753; ({ const Value t205768[] = {TX(12115), TX(1407)}; invoke(t205767, NM(76), SITE(128702), t205768, uint32_t(2)); }); });
(void)({ const Value t205769 = P14_84753; ({ const Value t205770[] = {TX(12113), TX(1407)}; invoke(t205769, NM(166), SITE(128703), t205770, uint32_t(2)); }); });
(void)({ const Value t205771[] = {P14_84753, Value(118.0), Value(13.0), Value(22.0)}; call(G.under5_3662, undefined, t205771, uint32_t(4)); });
(void)({ const Value t205772 = P14_84753; ({ const Value t205773[] = {D9_84754}; invoke(t205772, NM(166), SITE(128704), t205773, uint32_t(1)); }); });
(void)({ const Value t205774[] = {P14_84753, D9_84754, Value(88.5), Value(19.0), Value(141.5)}; call(G.round11_3660, undefined, t205774, uint32_t(5)); });
Value W8_84755 = TX(12116);
(void)({ const Value t205775[] = {P14_84753, W8_84755, TX(12117), Value(93.0), Value(132.0), listed({listed({Value(35.0), Value(110.0), Value(21.0), Value(16.0)})})}; call(G.pane6_3663, undefined, t205775, uint32_t(6)); });
(void)({ const Value t205776 = P14_84753; ({ const Value t205777[] = {({ const Value t205778[] = {Value(0.0), Value(121.4), Value(25.0), Value(6.0), Value(2.0)}; call(G.box7_3659, undefined, t205778, uint32_t(5)); }), TX(1415), Value(0.8)}; invoke(t205776, NM(166), SITE(128705), t205777, uint32_t(3)); }); });
(void)({ const Value t205779 = P14_84753; ({ const Value t205780[] = {TX(12118), Value(0.9), TX(1415), Value(1.0)}; invoke(t205779, NM(168), SITE(128706), t205780, uint32_t(4)); }); });
(void)({ const Value t205781 = P14_84753; ({ const Value t205782[] = {({ const Value t205783[] = {Value((-58.0)), Value(92.6), Value(1.3)}; call(G.ell_3658, undefined, t205783, uint32_t(3)); }), TX(1415)}; invoke(t205781, NM(166), SITE(128707), t205782, uint32_t(2)); }); });
(void)({ const Value t205784 = P14_84753; ({ const Value t205785[] = {({ const Value t205786[] = {Value(6.0), Value(92.8), Value(1.3)}; call(G.ell_3658, undefined, t205786, uint32_t(3)); }), TX(1415)}; invoke(t205784, NM(166), SITE(128708), t205785, uint32_t(2)); }); });
Value N8_84756 = TX(12119);
(void)({ const Value t205787 = P14_84753; ({ const Value t205788[] = {N8_84756, Value(68.0), Value(92.0), listed({listed({Value(0.0), TX(1346), Value(0.55)}), listed({Value(0.5), TX(1346), Value(0.24)}), listed({Value(1.0), TX(1407), Value(0.12)})})}; invoke(t205787, NM(201), SITE(128709), t205788, uint32_t(4)); }); });
(void)({ const Value t205789 = P14_84753; ({ const Value t205790[] = {TX(12120), Value(0.5), TX(2484), Value(0.8)}; invoke(t205789, NM(1775), SITE(128710), t205790, uint32_t(4)); }); });
(void)({ const Value t205791 = P14_84753; ({ const Value t205792[] = {TX(12121), Value(68.0), Value(91.0), listed({listed({Value(0.0), TX(1407), Value(0.34)}), listed({Value(0.7), TX(1407), Value(0.16)}), listed({Value(1.0), TX(1407), Value(0.02)})})}; invoke(t205791, NM(1776), SITE(128711), t205792, uint32_t(4)); }); });
(void)({ const Value t205793 = P14_84753; ({ const Value t205794[] = {TX(12122), Value(0.45), TX(1346), Value(0.6)}; invoke(t205793, NM(1775), SITE(128712), t205794, uint32_t(4)); }); });
Value V3_84757 = TX(12123);
(void)({ const Value t205795 = P14_84753; ({ const Value t205796[] = {V3_84757, listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t205795, NM(76), SITE(128713), t205796, uint32_t(2)); }); });
{ double x_84762 = 5.0;
for (; (x_84762 < 30.0); (void)(x_84762 = (x_84762 + 1.5))) {
(void)({ const Value t205798 = P14_84753; ({ const Value t205799[] = {glue({TX(1626), Value(x_84762), TX(12124), Value((x_84762 + 0.4)), TX(12125)}), Value(0.25), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.5)}; invoke(t205798, NM(1775), SITE(128714), t205799, uint32_t(4)); }); });
} }
(void)({ const Value t205800 = P14_84753; ({ const Value t205801[] = {V3_84757, Value(0.45), TX(2484), Value(0.8)}; invoke(t205800, NM(1775), SITE(128715), t205801, uint32_t(4)); }); });
(void)({ const Value t205802 = P14_84753; ({ const Value t205803[] = {TX(12126), Value(80.0), Value(87.0), listed({listed({Value(0.0), TX(1407), Value(0.7)}), listed({Value(1.0), TX(1407), Value(0.3)})})}; invoke(t205802, NM(1776), SITE(128716), t205803, uint32_t(4)); }); });
(void)({ const Value t205804 = P14_84753; ({ const Value t205805[] = {TX(12127), Value(0.5), TX(1407), Value(0.4)}; invoke(t205804, NM(168), SITE(128717), t205805, uint32_t(4)); }); });
(void)({ const Value t205806 = P14_84753; ({ const Value t205807[] = {TX(12128), TX(1415), Value(0.85)}; invoke(t205806, NM(166), SITE(128718), t205807, uint32_t(3)); }); });
(void)({ const Value t205808 = P14_84753; ({ const Value t205809[] = {TX(12128), Value(0.4), TX(2484), Value(0.6)}; invoke(t205808, NM(168), SITE(128719), t205809, uint32_t(4)); }); });
(void)({ const Value t205810 = P14_84753; ({ const Value t205811[] = {TX(12129), Value(0.55), TX(2484), Value(0.85)}; invoke(t205810, NM(168), SITE(128720), t205811, uint32_t(4)); }); });
Value G15_84758 = TX(12130);
(void)({ const Value t205812 = P14_84753; ({ const Value t205813[] = {TX(12131), Value(53.0), Value(67.0), listed({listed({Value(0.0), TX(1346), Value(0.3)}), listed({Value(1.0), TX(1407), Value(0.1)})})}; invoke(t205812, NM(201), SITE(128721), t205813, uint32_t(4)); }); });
(void)({ const Value t205814 = P14_84753; ({ const Value t205815[] = {G15_84758, TX(1415)}; invoke(t205814, NM(166), SITE(128722), t205815, uint32_t(2)); }); });
(void)({ const Value t205816[] = {P14_84753, Value(0.0), Value(25.0), Value(55.6), Value(66.0), Value(2.6)}; call(G.mesh2_3726, undefined, t205816, uint32_t(6)); });
(void)({ const Value t205817 = P14_84753; ({ const Value t205818[] = {G15_84758, Value(0.5), TX(2484), Value(0.8)}; invoke(t205817, NM(168), SITE(128723), t205818, uint32_t(4)); }); });
(void)({ const Value t205819 = P14_84753; ({ const Value t205820[] = {TX(12132), Value(0.45), TX(2484), Value(0.7)}; invoke(t205819, NM(1775), SITE(128724), t205820, uint32_t(4)); }); });
Value L3_84759 = TX(12133);
(void)({ const Value t205821 = P14_84753; ({ const Value t205822[] = {L3_84759, listed({Value(38.0), Value(43.0), Value(46.0)})}; invoke(t205821, NM(76), SITE(128725), t205822, uint32_t(2)); }); });
(void)({ const Value t205823 = P14_84753; ({ const Value t205824[] = {TX(12134), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t205823, NM(76), SITE(128726), t205824, uint32_t(2)); }); });
(void)({ const Value t205825 = P14_84753; ({ const Value t205826[] = {TX(12135), listed({Value(176.0), Value(186.0), Value(191.0)})}; invoke(t205825, NM(76), SITE(128727), t205826, uint32_t(2)); }); });
(void)({ const Value t205827 = P14_84753; ({ const Value t205828[] = {TX(173), ({ const Value t205829[] = {Value(48.6), Value(61.6), Value(3.6)}; call(G.ell_3658, undefined, t205829, uint32_t(3)); })}; invoke(t205827, NM(225), SITE(128728), t205828, uint32_t(2)); }); });
(void)({ const Value t205830 = P14_84753; ({ const Value t205831[] = {TX(8540), ({ const Value t205832[] = {Value(38.2), Value(61.4), Value(3.0), Value(7.0), Value(0.6)}; call(G.box7_3659, undefined, t205832, uint32_t(5)); })}; invoke(t205830, NM(225), SITE(128729), t205831, uint32_t(2)); }); });
{ double x_84763 = 42.0;
for (; (x_84763 < 57.0); (void)(x_84763 = (x_84763 + 1.4))) {
(void)({ const Value t205834 = P14_84753; ({ const Value t205835[] = {glue({TX(1626), Value(x_84763), TX(12136), Value(x_84763), TX(11974)}), Value(0.18), TX(2503), Value(0.5)}; invoke(t205834, NM(1775), SITE(128730), t205835, uint32_t(4)); }); });
} }
(void)({ const Value t205836 = P14_84753; ({ const Value t205837[] = {TX(1839), TX(12137), listed({Value(196.0), Value(178.0), Value(148.0)})}; invoke(t205836, NM(225), SITE(128731), t205837, uint32_t(3)); }); });
(void)({ const Value t205838 = P14_84753; ({ const Value t205839[] = {TX(12138), Value(0.5), TX(1415), Value(0.85)}; invoke(t205838, NM(1775), SITE(128732), t205839, uint32_t(4)); }); });
(void)({ const Value t205840 = P14_84753; ({ const Value t205841[] = {L3_84759, Value(56.0), Value(67.4), listed({listed({Value(0.0), TX(1415), Value(0.2)}), listed({Value(0.5), TX(1415), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.3)})})}; invoke(t205840, NM(1776), SITE(128733), t205841, uint32_t(4)); }); });
(void)({ const Value t205842 = P14_84753; ({ const Value t205843[] = {L3_84759, Value(0.5), TX(2484), Value(0.85)}; invoke(t205842, NM(1775), SITE(128734), t205843, uint32_t(4)); }); });
(void)({ const Value t205844 = P14_84753; ({ const Value t205845[] = {TX(12139), Value(49.0), Value(55.0), listed({listed({Value(0.0), TX(1346), Value(0.2)}), listed({Value(1.0), TX(1346), Value(0.5)})})}; invoke(t205844, NM(201), SITE(128735), t205845, uint32_t(4)); }); });
(void)({ const Value t205846 = P14_84753; ({ const Value t205847[] = {TX(12140), Value(0.45), TX(2484), Value(0.7)}; invoke(t205846, NM(1775), SITE(128736), t205847, uint32_t(4)); }); });
(void)({ const Value t205848 = P14_84753; ({ const Value t205849[] = {TX(12141), Value(28.0), Value(51.0), listed({listed({Value(0.0), TX(1407), Value(0.3)}), listed({Value(0.6), TX(1407), Value(0.08)}), listed({Value(1.0), TX(1407), Value(0.0)})})}; invoke(t205848, NM(1776), SITE(128737), t205849, uint32_t(4)); }); });
(void)({ const Value t205850 = P14_84753; ({ const Value t205851[] = {TX(12142), Value(0.4), TX(2484), Value(0.5)}; invoke(t205850, NM(1775), SITE(128738), t205851, uint32_t(4)); }); });
Value O2_84760 = TX(12143);
(void)({ const Value t205852 = P14_84753; ({ const Value t205853[] = {O2_84760, TX(1415)}; invoke(t205852, NM(76), SITE(128739), t205853, uint32_t(2)); }); });
(void)({ const Value t205854[] = {P14_84753, Value(45.4), Value(57.4), Value(29.6), Value(46.0), Value(2.8)}; call(G.mesh2_3726, undefined, t205854, uint32_t(6)); });
(void)({ const Value t205855 = P14_84753; ({ const Value t205856[] = {O2_84760, Value(0.45), TX(2484), Value(0.8)}; invoke(t205855, NM(1775), SITE(128740), t205856, uint32_t(4)); }); });
(void)({ const Value t205857 = P14_84753; ({ const Value t205858[] = {({ const Value t205859[] = {Value(67.0), Value(38.8), Value(10.8)}; call(G.ell_3658, undefined, t205859, uint32_t(3)); }), TX(1407)}; invoke(t205857, NM(76), SITE(128741), t205858, uint32_t(2)); }); });
(void)({ const Value t205860 = P14_84753; ({ const Value t205861[] = {({ const Value t205862[] = {Value(67.0), Value(38.8), Value(10.8)}; call(G.ell_3658, undefined, t205862, uint32_t(3)); }), Value(0.4), TX(2484), Value(0.7)}; invoke(t205860, NM(1775), SITE(128742), t205861, uint32_t(4)); }); });
(void)({ const Value t205863 = P14_84753; ({ const Value t205864[] = {({ const Value t205865[] = {Value(67.0), Value(38.8), Value(9.0)}; call(G.ell_3658, undefined, t205865, uint32_t(3)); }), TX(1415)}; invoke(t205863, NM(76), SITE(128743), t205864, uint32_t(2)); }); });
(void)({ const Value t205866 = P14_84753; ({ const Value t205867[] = {({ const Value t205868[] = {Value(67.0), Value(38.8), Value(7.8)}; call(G.ell_3658, undefined, t205868, uint32_t(3)); }), TX(1414)}; invoke(t205866, NM(76), SITE(128744), t205867, uint32_t(2)); }); });
(void)({ const Value t205869 = P14_84753; ({ const Value t205870[] = {({ const Value t205871[] = {Value(67.0), Value(38.8), Value(7.0)}; call(G.ell_3658, undefined, t205871, uint32_t(3)); }), listed({Value(160.0), Value(170.0), Value(176.0)})}; invoke(t205869, NM(76), SITE(128745), t205870, uint32_t(2)); }); });
(void)({ const Value t205872 = P14_84753; ({ const Value t205873[] = {({ const Value t205874[] = {Value(67.0), Value(38.8), Value(7.0)}; call(G.ell_3658, undefined, t205874, uint32_t(3)); }), Value(31.0), Value(46.0), listed({listed({Value(0.0), TX(1558), Value(0.3)}), listed({Value(0.5), TX(1415), Value(0.04)}), listed({Value(1.0), TX(1415), Value(0.3)})})}; invoke(t205872, NM(1776), SITE(128746), t205873, uint32_t(4)); }); });
(void)({ const Value t205875 = P14_84753; ({ const Value t205876[] = {TX(12144), Value(0.25), TX(2503), Value(0.6)}; invoke(t205875, NM(1775), SITE(128747), t205876, uint32_t(4)); }); });
(void)({ const Value t205877 = P14_84753; ({ const Value t205878[] = {({ const Value t205879[] = {Value(67.0), Value(38.8), Value(3.0)}; call(G.ell_3658, undefined, t205879, uint32_t(3)); }), Value(0.25), TX(2503), Value(0.6)}; invoke(t205877, NM(1775), SITE(128748), t205878, uint32_t(4)); }); });
Value M7_84761 = TX(12145);
(void)({ const Value t205880 = P14_84753; ({ const Value t205881[] = {M7_84761, TX(1415)}; invoke(t205880, NM(166), SITE(128749), t205881, uint32_t(2)); }); });
(void)({ const Value t205882 = P14_84753; ({ const Value t205883[] = {({ const Value t205884[] = {Value(0.0), Value(37.4), Value(58.0), Value(15.0), Value(1.0)}; call(G.box7_3659, undefined, t205884, uint32_t(5)); }), Value(30.0), Value(45.0), listed({listed({Value(0.0), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.6)}), listed({Value(0.5), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.5)})})}; invoke(t205882, NM(201), SITE(128750), t205883, uint32_t(4)); }); });
{ double y_84764 = 31.0;
for (; (y_84764 < 45.0); (void)(y_84764 = (y_84764 + 1.2))) {
(void)({ const Value t205886 = P14_84753; ({ const Value t205887[] = {glue({TX(12146), Value(y_84764), TX(12147), Value(y_84764)}), Value(0.4), TX(1415), Value(0.7)}; invoke(t205886, NM(168), SITE(128751), t205887, uint32_t(4)); }); });
} }
(void)({ const Value t205888[] = {P14_84753, Value(0.0), Value(33.0), Value(28.0), Value(46.4), Value(3.4), listed({Value(16.0), Value(18.0), Value(19.0)}), Value(0.8)}; call(G.mesh2_3726, undefined, t205888, uint32_t(8)); });
(void)({ const Value t205889 = P14_84753; ({ const Value t205890[] = {M7_84761, Value(0.5), TX(2484), Value(0.8)}; invoke(t205889, NM(168), SITE(128752), t205890, uint32_t(4)); }); });
(void)({ const Value t205891 = P14_84753; ({ const Value t205892[] = {TX(12148), Value(28.0), Value(48.0), listed({listed({Value(0.0), TX(1407), Value(0.2)}), listed({Value(1.0), TX(1346), Value(0.2)})})}; invoke(t205891, NM(1776), SITE(128753), t205892, uint32_t(4)); }); });
(void)({ const Value t205893 = P14_84753; ({ const Value t205894[] = {TX(12149), Value(0.35), TX(2484), Value(0.5)}; invoke(t205893, NM(1775), SITE(128754), t205894, uint32_t(4)); }); });
(void)({ const Value t205895 = P14_84753; ({ const Value t205896[] = {TX(12150), Value(0.55), TX(2484), Value(0.75)}; invoke(t205895, NM(168), SITE(128755), t205896, uint32_t(4)); }); });
(void)({ const Value t205897 = P14_84753; ({ const Value t205898[] = {TX(12151), Value(18.0), Value(26.0), listed({listed({Value(0.0), TX(1749), Value(0.5)}), listed({Value(0.5), TX(1407), Value(0.0)}), listed({Value(1.0), TX(1346), Value(0.3)})})}; invoke(t205897, NM(201), SITE(128756), t205898, uint32_t(4)); }); });
(void)({ const Value t205899 = P14_84753; ({ const Value t205900[] = {TX(12152), TX(1415)}; invoke(t205899, NM(76), SITE(128757), t205900, uint32_t(2)); }); });
(void)({ const Value t205901 = P14_84753; ({ const Value t205902[] = {TX(12153), Value(0.5), TX(1407), Value(0.9)}; invoke(t205901, NM(1775), SITE(128758), t205902, uint32_t(4)); }); });
for (Walk t205903(listed({Value(32.0), Value(36.6), Value(41.2), Value(45.8)})); t205903.next();) { Value y_84765 = t205903.now();
(void)({ const Value t205904 = P14_84753; ({ const Value t205905[] = {glue({TX(12154), y_84765, TX(12155), add(y_84765, Value(0.3)), TX(12155), add(y_84765, Value(2.2)), TX(12156), add(y_84765, Value(1.8)), TX(2482)}), TX(1415), Value(0.85)}; invoke(t205904, NM(76), SITE(128759), t205905, uint32_t(3)); }); });
}
(void)({ const Value t205906 = P14_84753; ({ const Value t205907[] = {({ const Value t205908[] = {Value(39.6), Value(37.6), Value(34.6), Value(18.0), Value(0.8)}; call(G.box7_3659, undefined, t205908, uint32_t(5)); }), TX(1415)}; invoke(t205906, NM(166), SITE(128760), t205907, uint32_t(2)); }); });
(void)({ const Value t205909 = P14_84753; ({ const Value t205910[] = {Value(39.6), Value(37.6), Value(33.0), Value(16.5)}; invoke(t205909, NM(547), SITE(128761), t205910, uint32_t(4)); }); });
(void)({ const Value t205911 = P14_84753; ({ const Value t205912[] = {({ const Value t205913[] = {Value(80.6), Value(79.6), Value(1.3), Value(1.0)}; call(G.ell_3658, undefined, t205913, uint32_t(4)); }), listed({Value(222.0), Value(130.0), Value(50.0)})}; invoke(t205911, NM(76), SITE(128762), t205912, uint32_t(2)); }); });
return undefined;
}
// dash 124582
Value w14499(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85105 = c[0]; 
(void)({ const Value t208576 = P14_85105; ({ const Value t208577[] = {({ const Value t208578[] = {Value(26.0), Value(23.4), Value(24.0), Value(7.0), Value(2.4)}; call(G.box6_3610, undefined, t208578, uint32_t(5)); }), TX(1415)}; invoke(t208576, NM(166), SITE(129734), t208577, uint32_t(2)); }); });
(void)({ const Value t208579 = P14_85105; ({ const Value t208580[] = {({ const Value t208581[] = {Value(27.3), Value(24.6), Value(21.4), Value(4.6), Value(1.4)}; call(G.box6_3610, undefined, t208581, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t208579, NM(201), SITE(129735), t208580, uint32_t(4)); }); });
(void)({ const Value t208582 = P14_85105; ({ const Value t208583[] = {({ const Value t208584[] = {Value(36.8), Value(30.2), Value(2.6), Value(20.0)}; call(G.box6_3610, undefined, t208584, uint32_t(4)); }), TX(1415)}; invoke(t208582, NM(166), SITE(129736), t208583, uint32_t(2)); }); });
Value d_85106 = ({ const Value t208585[] = {TX(12675)}; call(G.shut_3607, undefined, t208585, uint32_t(1)); });
(void)({ const Value t208586 = P14_85105; ({ const Value t208587[] = {d_85106, listed({Value(32.0), Value(34.0), Value(36.0)})}; invoke(t208586, NM(166), SITE(129737), t208587, uint32_t(2)); }); });
(void)({ const Value t208588 = P14_85105; ({ const Value t208589[] = {d_85106, Value((-33.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(32.0), Value(34.0), Value(36.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.95)})})}; invoke(t208588, NM(201), SITE(129738), t208589, uint32_t(4)); }); });
(void)({ const Value t208590 = P14_85105; ({ const Value t208591[] = {({ const Value t208592[] = {TX(12676)}; call(G.shut_3607, undefined, t208592, uint32_t(1)); }), listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t208590, NM(166), SITE(129739), t208591, uint32_t(2)); }); });
(void)({ const Value t208593 = P14_85105; ({ const Value t208594[] = {({ const Value t208595[] = {TX(12677)}; call(G.shut_3607, undefined, t208595, uint32_t(1)); }), Value((-40.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(13.0), Value(14.0), Value(15.0)})}), listed({Value(1.0), listed({Value(6.0), Value(7.0), Value(8.0)})})})}; invoke(t208593, NM(201), SITE(129740), t208594, uint32_t(4)); }); });
(void)({ const Value t208596 = P14_85105; ({ const Value t208597[] = {({ const Value t208598[] = {TX(12678)}; call(G.shut_3607, undefined, t208598, uint32_t(1)); }), Value((-37.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(25.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(39.0)})})})}; invoke(t208596, NM(201), SITE(129741), t208597, uint32_t(4)); }); });
{ double k_85108 = 0.0;
for (; (k_85108 < 6.0); (k_85108 = (k_85108 + 1.0))) {
{
double y_85109 = ((-21.8) - (k_85108 * 2.6)); Value e_85110 = ({ Value t208600 = listed({Value(43.0), Value(53.0), Value(59.6), Value(63.6), Value(64.2), Value(57.6)}); element(t208600, k_85108); });
(void)({ const Value t208601 = P14_85105; ({ const Value t208602[] = {glue({TX(12679), Value(y_85109), TX(2481), e_85110, TX(25), Value((y_85109 - 0.5))}), Value(1.1), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.95)}; invoke(t208601, NM(168), SITE(129742), t208602, uint32_t(4)); }); });
(void)({ const Value t208603 = P14_85105; ({ const Value t208604[] = {glue({TX(12679), Value((y_85109 - 0.9)), TX(2481), e_85110, TX(25), Value((y_85109 - 1.4))}), Value(0.5), TX(1415), Value(0.9)}; invoke(t208603, NM(168), SITE(129743), t208604, uint32_t(4)); }); });
}
} }
(void)({ const Value t208605 = P14_85105; ({ const Value t208606[] = {TX(12680), Value(1.1), listed({Value(15.0), Value(16.0), Value(17.0)}), Value(1.0)}; invoke(t208605, NM(168), SITE(129744), t208606, uint32_t(4)); }); });
(void)({ const Value t208607 = P14_85105; ({ const Value t208608[] = {({ const Value t208609[] = {TX(12681)}; call(G.run4_3608, undefined, t208609, uint32_t(1)); }), Value(0.6), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55)}; invoke(t208607, NM(168), SITE(129745), t208608, uint32_t(4)); }); });
(void)({ const Value t208610 = P14_85105; ({ const Value t208611[] = {({ const Value t208612[] = {Value(104.0), Value((-34.0)), Value(13.0), Value(9.6), Value(1.2)}; call(G.box6_3610, undefined, t208612, uint32_t(5)); }), TX(1415)}; invoke(t208610, NM(166), SITE(129746), t208611, uint32_t(2)); }); });
(void)({ const Value t208613[] = {P14_85105, Value(105.0), Value((-33.0)), Value(11.0), Value(7.6), Value(3.0), Value(1.0)}; call(G.vent2_3618, undefined, t208613, uint32_t(7)); });
(void)({ const Value t208614 = P14_85105; ({ const Value t208615[] = {({ const Value t208616[] = {TX(12682)}; call(G.run4_3608, undefined, t208616, uint32_t(1)); }), Value(0.4), TX(1415), Value(0.7)}; invoke(t208614, NM(168), SITE(129747), t208615, uint32_t(4)); }); });
(void)({ const Value t208617 = P14_85105; ({ const Value t208618[] = {({ const Value t208619[] = {TX(12683)}; call(G.shut_3607, undefined, t208619, uint32_t(1)); }), Value((-49.0)), Value((-37.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)})})})}; invoke(t208617, NM(201), SITE(129748), t208618, uint32_t(4)); }); });
(void)({ const Value t208620 = P14_85105; ({ const Value t208621[] = {({ const Value t208622[] = {Value(31.0), Value((-45.6)), Value(26.0), Value(5.0), Value(0.6)}; call(G.box6_3610, undefined, t208622, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t208620, NM(166), SITE(129749), t208621, uint32_t(2)); }); });
(void)({ const Value t208623 = P14_85105; ({ const Value t208624[] = {({ const Value t208625[] = {Value(35.0), Value((-43.2)), Value(1.6)}; call(G.ov2_3609, undefined, t208625, uint32_t(3)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t208623, NM(166), SITE(129750), t208624, uint32_t(2)); }); });
(void)({ const Value t208626 = P14_85105; ({ const Value t208627[] = {({ const Value t208628[] = {Value(53.4), Value((-43.2)), Value(1.6)}; call(G.ov2_3609, undefined, t208628, uint32_t(3)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t208626, NM(166), SITE(129751), t208627, uint32_t(2)); }); });
(void)({ const Value t208629 = P14_85105; ({ const Value t208630[] = {TX(12684), Value(0.7), listed({Value(150.0), Value(60.0), Value(46.0)}), Value(0.9)}; invoke(t208629, NM(168), SITE(129752), t208630, uint32_t(4)); }); });
(void)({ const Value t208631 = P14_85105; ({ const Value t208632[] = {({ const Value t208633[] = {Value(43.6), Value((-44.3)), Value(1.6), Value(2.2), Value(0.3)}; call(G.box6_3610, undefined, t208633, uint32_t(5)); }), TX(2521)}; invoke(t208631, NM(166), SITE(129753), t208632, uint32_t(2)); }); });
for (Walk t208634(listed({Value(60.0), Value(64.4), Value(80.0)})); t208634.next();) { Value x_85111 = t208634.now();
(void)({ const Value t208635 = P14_85105; ({ const Value t208636[] = {({ const Value t208637[] = {x_85111, Value((-41.6)), Value(1.4)}; call(G.ov2_3609, undefined, t208637, uint32_t(3)); }), TX(1415)}; invoke(t208635, NM(166), SITE(129754), t208636, uint32_t(2)); }); });
}
(void)({ const Value t208638 = P14_85105; ({ const Value t208639[] = {({ const Value t208640[] = {Value(83.6), Value((-43.4)), Value(7.0), Value(2.6), Value(0.4)}; call(G.box6_3610, undefined, t208640, uint32_t(5)); }), listed({Value(48.0), Value(82.0), Value(74.0)}), Value(0.8)}; invoke(t208638, NM(166), SITE(129755), t208639, uint32_t(3)); }); });
for (Walk t208641(listed({listed({Value((-38.0)), listed({Value(40.0), Value(43.0), Value(45.0)})}), listed({Value((-44.0)), listed({Value(40.0), Value(43.0), Value(45.0)})})})); t208641.next();) { const Value t208642 = listOf(t208641.now()); Value x_85112 = element(t208642, 0.0); Value c3_85113 = element(t208642, 1.0);
{
(void)({ const Value t208643 = P14_85105; ({ const Value t208644[] = {({ const Value t208645[] = {x_85112, Value((-45.0)), Value(1.9)}; call(G.ov2_3609, undefined, t208645, uint32_t(3)); }), TX(1415)}; invoke(t208643, NM(166), SITE(129756), t208644, uint32_t(2)); }); });
(void)({ const Value t208646 = P14_85105; ({ const Value t208647[] = {({ const Value t208648[] = {x_85112, Value((-45.0)), Value(1.4)}; call(G.ov2_3609, undefined, t208648, uint32_t(3)); }), c3_85113}; invoke(t208646, NM(166), SITE(129757), t208647, uint32_t(2)); }); });
}
}
Value c2_85107 = ({ const Value t208649[] = {TX(12685)}; call(G.shut_3607, undefined, t208649, uint32_t(1)); });
(void)({ const Value t208650 = P14_85105; ({ const Value t208651[] = {c2_85107, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t208650, NM(166), SITE(129758), t208651, uint32_t(2)); }); });
(void)({ const Value t208652 = P14_85105; ({ const Value t208653[] = {c2_85107, Value((-74.0)), Value((-50.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(19.0), Value(20.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t208652, NM(201), SITE(129759), t208653, uint32_t(4)); }); });
(void)({ const Value t208654 = P14_85105; ({ const Value t208655[] = {({ const Value t208656[] = {Value(41.6), Value((-58.4)), Value(21.0), Value(6.4), Value(0.5)}; call(G.box6_3610, undefined, t208656, uint32_t(5)); }), listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t208654, NM(166), SITE(129760), t208655, uint32_t(2)); }); });
(void)({ const Value t208657 = P14_85105; ({ const Value t208658[] = {({ const Value t208659[] = {Value(47.6), Value((-56.4)), Value(9.0), Value(2.6), Value(0.3)}; call(G.box6_3610, undefined, t208659, uint32_t(5)); }), listed({Value(150.0), Value(60.0), Value(40.0)}), Value(0.75)}; invoke(t208657, NM(166), SITE(129761), t208658, uint32_t(3)); }); });
for (Walk t208660(listed({Value(44.4), Value(60.0)})); t208660.next();) { Value x_85114 = t208660.now();
(void)({ const Value t208661 = P14_85105; ({ const Value t208662[] = {({ const Value t208663[] = {x_85114, Value((-55.2)), Value(1.4)}; call(G.ov2_3609, undefined, t208663, uint32_t(3)); }), listed({Value(76.0), Value(81.0), Value(85.0)})}; invoke(t208661, NM(166), SITE(129762), t208662, uint32_t(2)); }); });
}
(void)({ const Value t208664 = P14_85105; ({ const Value t208665[] = {({ const Value t208666[] = {Value(41.6), Value((-66.0)), Value(21.0), Value(5.8), Value(0.5)}; call(G.box6_3610, undefined, t208666, uint32_t(5)); }), TX(1415)}; invoke(t208664, NM(166), SITE(129763), t208665, uint32_t(2)); }); });
(void)({ const Value t208667 = P14_85105; ({ const Value t208668[] = {({ const Value t208669[] = {TX(12686)}; call(G.shut_3607, undefined, t208669, uint32_t(1)); }), Value((-76.0)), Value((-62.0)), listed({listed({Value(0.0), TX(1415)}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t208667, NM(201), SITE(129764), t208668, uint32_t(4)); }); });
(void)({ const Value t208670 = P14_85105; ({ const Value t208671[] = {TX(12687), Value(1.8), listed({Value(38.0), Value(41.0), Value(43.0)}), Value(1.0)}; invoke(t208670, NM(168), SITE(129765), t208671, uint32_t(4)); }); });
(void)({ const Value t208672 = P14_85105; ({ const Value t208673[] = {({ const Value t208674[] = {TX(12688)}; call(G.shut_3607, undefined, t208674, uint32_t(1)); }), Value((-56.0)), Value((-47.0)), listed({listed({Value(0.0), TX(1415)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})})})}; invoke(t208672, NM(201), SITE(129766), t208673, uint32_t(4)); }); });
return undefined;
}
// dash 125135
Value w14514(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85233 = c[0]; 
(void)({ const Value t209694 = P14_85233; ({ const Value t209695[] = {({ const Value t209696[] = {Value(26.0), Value(21.0), Value(22.0), Value(6.6), Value(2.4)}; call(G.box6_3610, undefined, t209696, uint32_t(5)); }), TX(1415)}; invoke(t209694, NM(166), SITE(130104), t209695, uint32_t(2)); }); });
(void)({ const Value t209697 = P14_85233; ({ const Value t209698[] = {({ const Value t209699[] = {Value(27.2), Value(22.2), Value(19.6), Value(4.2), Value(1.4)}; call(G.box6_3610, undefined, t209699, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t209697, NM(201), SITE(130105), t209698, uint32_t(4)); }); });
(void)({ const Value t209700 = P14_85233; ({ const Value t209701[] = {({ const Value t209702[] = {Value(35.8), Value(27.4), Value(2.4), Value(20.0)}; call(G.box6_3610, undefined, t209702, uint32_t(4)); }), TX(1415)}; invoke(t209700, NM(166), SITE(130106), t209701, uint32_t(2)); }); });
Value d_85234 = ({ const Value t209703[] = {TX(12867)}; call(G.shut_3607, undefined, t209703, uint32_t(1)); });
(void)({ const Value t209704 = P14_85233; ({ const Value t209705[] = {d_85234, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t209704, NM(166), SITE(130107), t209705, uint32_t(2)); }); });
(void)({ const Value t209706 = P14_85233; ({ const Value t209707[] = {d_85234, Value((-34.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(54.0), Value(58.0), Value(61.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.95)})})}; invoke(t209706, NM(201), SITE(130108), t209707, uint32_t(4)); }); });
(void)({ const Value t209708 = P14_85233; ({ const Value t209709[] = {({ const Value t209710[] = {TX(12868)}; call(G.shut_3607, undefined, t209710, uint32_t(1)); }), Value((-48.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(23.0)})}), listed({Value(1.0), listed({Value(48.0), Value(51.0), Value(54.0)})})})}; invoke(t209708, NM(201), SITE(130109), t209709, uint32_t(4)); }); });
(void)({ const Value t209711 = P14_85233; ({ const Value t209712[] = {({ const Value t209713[] = {TX(12869)}; call(G.run4_3608, undefined, t209713, uint32_t(1)); }), Value(0.5), TX(1415), Value(0.7)}; invoke(t209711, NM(168), SITE(130110), t209712, uint32_t(4)); }); });
(void)({ const Value t209714 = P14_85233; ({ const Value t209715[] = {({ const Value t209716[] = {Value(100.0), Value((-40.6)), Value(9.0), Value(2.2), Value(0.7)}; call(G.box6_3610, undefined, t209716, uint32_t(5)); }), TX(1415), Value(0.8)}; invoke(t209714, NM(166), SITE(130111), t209715, uint32_t(3)); }); });
(void)({ const Value t209717 = P14_85233; ({ const Value t209718[] = {({ const Value t209719[] = {TX(12870)}; call(G.shut_3607, undefined, t209719, uint32_t(1)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t209717, NM(166), SITE(130112), t209718, uint32_t(2)); }); });
(void)({ const Value t209720 = P14_85233; ({ const Value t209721[] = {({ const Value t209722[] = {TX(12871)}; call(G.shut_3607, undefined, t209722, uint32_t(1)); }), Value((-42.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(6.0), Value(7.0), Value(8.0)})})})}; invoke(t209720, NM(201), SITE(130113), t209721, uint32_t(4)); }); });
(void)({ const Value t209723 = P14_85233; ({ const Value t209724[] = {({ const Value t209725[] = {TX(12872)}; call(G.run4_3608, undefined, t209725, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.55)}; invoke(t209723, NM(168), SITE(130114), t209724, uint32_t(4)); }); });
for (Walk t209726(listed({listed({Value((-37.0)), Value((-1.0))}), listed({Value(35.8), Value(1.0)})})); t209726.next();) { const Value t209727 = listOf(t209726.now()); Value x_85236 = element(t209727, 0.0); Value k_85237 = element(t209727, 1.0);
{
(void)({ const Value t209728 = P14_85233; ({ const Value t209729[] = {({ const Value t209730[] = {Value((num(x_85236) - 4.6)), Value((-40.0)), Value(9.2), Value(10.0), Value(1.6)}; call(G.box6_3610, undefined, t209730, uint32_t(5)); }), Value((-40.0)), Value((-30.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t209728, NM(201), SITE(130115), t209729, uint32_t(4)); }); });
for (Walk t209731(listed({Value((-38.0)), Value((-35.0)), Value((-32.4))})); t209731.next();) { Value y_85238 = t209731.now();
(void)({ const Value t209732 = P14_85233; ({ const Value t209733[] = {({ const Value t209734[] = {Value((num(x_85236) - 3.2)), Value((num(y_85238) - 0.9)), Value(6.4), Value(1.8), Value(0.4)}; call(G.box6_3610, undefined, t209734, uint32_t(5)); }), TX(1415), Value(0.8)}; invoke(t209732, NM(166), SITE(130116), t209733, uint32_t(3)); }); });
}
(void)({ k_85237; undefined; });
}
}
Value c2_85235 = ({ const Value t209735[] = {TX(12873)}; call(G.shut_3607, undefined, t209735, uint32_t(1)); });
(void)({ const Value t209736 = P14_85233; ({ const Value t209737[] = {c2_85235, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t209736, NM(166), SITE(130117), t209737, uint32_t(2)); }); });
(void)({ const Value t209738 = P14_85233; ({ const Value t209739[] = {c2_85235, Value((-60.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(16.0), Value(17.0), Value(18.0)})}), listed({Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)})})})}; invoke(t209738, NM(201), SITE(130118), t209739, uint32_t(4)); }); });
if (truthy(get(P14_85233, NM(1775), SITE(130119)))) { (void)({ const Value t209740 = P14_85233; ({ const Value t209741[] = {({ const Value t209742[] = {TX(12874)}; call(G.run4_3608, undefined, t209742, uint32_t(1)); }), Value(0.4), TX(1415), Value(0.7)}; invoke(t209740, NM(168), SITE(130120), t209741, uint32_t(4)); }); });
 }
(void)({ const Value t209743[] = {P14_85233, Value(44.6), Value((-34.0)), Value(11.0), Value(6.2), Value(3.0), Value(1.0)}; call(G.vent2_3618, undefined, t209743, uint32_t(7)); });
(void)({ const Value t209744[] = {P14_85233, Value(57.0), Value((-34.0)), Value(11.0), Value(6.2), Value(3.0), Value(1.0)}; call(G.vent2_3618, undefined, t209744, uint32_t(7)); });
(void)({ const Value t209745 = P14_85233; ({ const Value t209746[] = {({ const Value t209747[] = {Value(50.0), Value((-38.4)), Value(12.6), Value(2.8), Value(0.4)}; call(G.box6_3610, undefined, t209747, uint32_t(5)); }), TX(1415)}; invoke(t209745, NM(166), SITE(130121), t209746, uint32_t(2)); }); });
(void)({ const Value t209748 = P14_85233; ({ const Value t209749[] = {({ const Value t209750[] = {Value(52.6), Value((-37.9)), Value(7.4), Value(1.8), Value(0.2)}; call(G.box6_3610, undefined, t209750, uint32_t(5)); }), listed({Value(46.0), Value(82.0), Value(74.0)}), Value(0.85)}; invoke(t209748, NM(166), SITE(130122), t209749, uint32_t(3)); }); });
(void)({ const Value t209751 = P14_85233; ({ const Value t209752[] = {({ const Value t209753[] = {Value(44.0), Value((-46.4)), Value(24.6), Value(7.0), Value(0.8)}; call(G.box6_3610, undefined, t209753, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t209751, NM(166), SITE(130123), t209752, uint32_t(2)); }); });
{ double k_85239 = 0.0;
for (; (k_85239 < 6.0); (k_85239 = (k_85239 + 1.0))) {
(void)({ const Value t209755 = P14_85233; ({ const Value t209756[] = {({ const Value t209757[] = {Value((45.4 + (k_85239 * 3.8))), Value((-45.2)), Value(3.0), Value(2.0), Value(0.3)}; call(G.box6_3610, undefined, t209757, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t209755, NM(166), SITE(130124), t209756, uint32_t(2)); }); });
} }
(void)({ const Value t209758 = P14_85233; ({ const Value t209759[] = {({ const Value t209760[] = {Value(45.4), Value((-42.0)), Value(9.6), Value(1.8), Value(0.3)}; call(G.box6_3610, undefined, t209760, uint32_t(5)); }), listed({Value(44.0), Value(78.0), Value(70.0)}), Value(0.8)}; invoke(t209758, NM(166), SITE(130125), t209759, uint32_t(3)); }); });
(void)({ const Value t209761 = P14_85233; ({ const Value t209762[] = {({ const Value t209763[] = {Value(64.6), Value((-41.2)), Value(1.6)}; call(G.ov2_3609, undefined, t209763, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t209761, NM(166), SITE(130126), t209762, uint32_t(2)); }); });
(void)({ const Value t209764 = P14_85233; ({ const Value t209765[] = {({ const Value t209766[] = {Value(43.8), Value((-56.0)), Value(25.0), Value(7.6), Value(0.8)}; call(G.box6_3610, undefined, t209766, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t209764, NM(166), SITE(130127), t209765, uint32_t(2)); }); });
(void)({ const Value t209767 = P14_85233; ({ const Value t209768[] = {({ const Value t209769[] = {Value(50.0), Value((-53.6)), Value(12.4), Value(3.0), Value(0.3)}; call(G.box6_3610, undefined, t209769, uint32_t(5)); }), listed({Value(52.0), Value(86.0), Value(76.0)}), Value(0.75)}; invoke(t209767, NM(166), SITE(130128), t209768, uint32_t(3)); }); });
for (Walk t209770(listed({Value(46.8), Value(65.8)})); t209770.next();) { Value x_85240 = t209770.now();
{
(void)({ const Value t209771 = P14_85233; ({ const Value t209772[] = {({ const Value t209773[] = {x_85240, Value((-52.2)), Value(1.7)}; call(G.ov2_3609, undefined, t209773, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t209771, NM(166), SITE(130129), t209772, uint32_t(2)); }); });
(void)({ const Value t209774 = P14_85233; ({ const Value t209775[] = {({ const Value t209776[] = {x_85240, Value((-52.2)), Value(0.8)}; call(G.ov2_3609, undefined, t209776, uint32_t(3)); }), TX(1415)}; invoke(t209774, NM(166), SITE(130130), t209775, uint32_t(2)); }); });
}
}
(void)({ const Value t209777 = P14_85233; ({ const Value t209778[] = {({ const Value t209779[] = {TX(12875)}; call(G.shut_3607, undefined, t209779, uint32_t(1)); }), Value((-74.0)), Value((-60.0)), listed({listed({Value(0.0), TX(1415)}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t209777, NM(201), SITE(130131), t209778, uint32_t(4)); }); });
(void)({ const Value t209780 = P14_85233; ({ const Value t209781[] = {TX(12876), Value(1.4), TX(2502), Value(1.0)}; invoke(t209780, NM(168), SITE(130132), t209781, uint32_t(4)); }); });
(void)({ const Value t209782 = P14_85233; ({ const Value t209783[] = {({ const Value t209784[] = {Value(45.0), Value((-51.4)), Value(2.9), Value(3.3)}; call(G.ov2_3609, undefined, t209784, uint32_t(4)); }), Value((-55.0)), Value((-48.0)), listed({listed({Value(0.0), TX(1415)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})})})}; invoke(t209782, NM(201), SITE(130133), t209783, uint32_t(4)); }); });
return undefined;
}
// draw 126191
Value w14593(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85716 = c[0]; Value L3_85717 = c[1]; Value X_85718 = c[2]; 
const Value t211652 = listOf(({ const Value t211651[] = {P14_85716, L3_85717, X_85718, made(SHAPE(2025), {Value(0.72), Value(0.46), Value(9.0), Value(7.0), Value(4.0)})}; call(G.gap2_3770, undefined, t211651, uint32_t(4)); })); Value x_85719 = element(t211652, 0.0); Value y_85720 = element(t211652, 1.0);
(void)({ const Value t211653[] = {P14_85716, Value((num(x_85719) * 1.12)), Value((num(x_85719) * 1.0)), Value(0.0), Value((num(y_85720) - 4.0)), Value(1.0), Value(8.0)}; call(G.swell_3767, undefined, t211653, uint32_t(7)); });
(void)({ const Value t211654[] = {P14_85716, Value((num(({ const Value t211655[] = {Value(4.0)}; call(X_85718, undefined, t211655, uint32_t(1)); })) * 0.88)), Value((num(({ const Value t211656[] = {Value((num(L3_85717) - 24.0))}; call(X_85718, undefined, t211656, uint32_t(1)); })) * 0.74)), Value(0.0), add(L3_85717, Value(20.0)), Value(7.0), Value(25.0), made(SHAPE(2022), {Value(4.0)})}; call(G.wing2_3768, undefined, t211654, uint32_t(8)); });
(void)({ const Value t211657[] = {P14_85716, Value(0.0), Value(4.0), Value(9.0), Value((num(x_85719) * 0.34)), Value(4.0), Value(false)}; call(G.slits_3774, undefined, t211657, uint32_t(7)); });
Value q2_85721 = ({ const Value t211658[] = {Value((num(L3_85717) - 24.0))}; call(X_85718, undefined, t211658, uint32_t(1)); });
(void)({ const Value t211659[] = {P14_85716, Value((num(q2_85721) * 0.5)), Value((num(q2_85721) * 0.8)), Value((num(L3_85717) - 34.0)), Value((num(L3_85717) - 14.0))}; call(G.lid4_3776, undefined, t211659, uint32_t(5)); });
return undefined;
}
// function 126651
Value w14674(const Call& c) { (void)c;   const Value q2_86074 = c.fn->held_()[0];  Value i_86075 = c[0]; 
return ({ const Value t212251[] = {({ const Value t212252 = element(q2_86074, 1.0); ({ const Value t212253[] = {i_86075, add(i_86075, Value(2.0))}; invoke(t212252, NM(197), SITE(130871), t212253, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1088), SITE(130870)), undefined, t212251, uint32_t(2)); });
}
// function 127712
Value w14794(const Call& c) { (void)c;   const Value m3_86594 = c.fn->held_()[0];  Value k_86598 = c[0]; 
return ({ Value t213607 = ({ Value t213606 = ({ Value t213605 = element(m3_86594, k_86598); add(t213605, element(m3_86594, add(Value(4.0), k_86598))); }); add(t213606, element(m3_86594, add(Value(8.0), k_86598))); }); add(t213607, element(m3_86594, add(Value(12.0), k_86598))); });
}
// P14 127746
Value w14798(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double jl_86623 = num(c.fn->held_()[0]); const double jr_86622 = num(c.fn->held_()[1]);  Value x_86633 = c[0]; 
return listed({({ const Value t213691 = self; ({ const Value t213692[] = {x_86633, Value(jl_86623), Value(0.24)}; invoke(t213691, NM(6), SITE(132195), t213692, uint32_t(3)); }); }), ({ const Value t213693 = self; ({ const Value t213694[] = {x_86633, Value(jl_86623), Value(6.14)}; invoke(t213693, NM(6), SITE(132196), t213694, uint32_t(3)); }); }), ({ const Value t213695 = self; ({ const Value t213696[] = {x_86633, Value(jr_86622), Value(6.14)}; invoke(t213695, NM(6), SITE(132197), t213696, uint32_t(3)); }); }), ({ const Value t213697 = self; ({ const Value t213698[] = {x_86633, Value(jr_86622), Value(0.24)}; invoke(t213697, NM(6), SITE(132198), t213698, uint32_t(3)); }); })});
}
// function 129601
Value w14958(const Call& c) { (void)c;     Value a3_87673 = c[0]; Value b_87674 = c[1]; 
return Value(({ Value t216773 = element(a3_87673, 0.0); (num(t216773) - num(element(b_87674, 0.0))); }));
}
// v 129730
Value w14981(const Call& c) { (void)c;     Value t_87763 = c[0]; 
return ({ const Value t216961 = get(t_87763, NM(1863), SITE(135142)); truthy(t216961) ? t216961 : Value(0.0); });
}
// TEMPS 129817
Value w14997(const Call& c) { (void)c;     Value p_87840 = c[0]; Value v_87841 = c[1]; Value x_87842 = c[2]; Value y_87843 = c[3]; Value w_87844 = c[4]; Value col_87845 = c[5]; Value dim11_87846 = c[6]; Value t217048 = c[7]; if (t217048.undef()) t217048 = Value(2.5); Value gap3_87847 = t217048; 
(void)({ const Value t217049 = listed({listed({TX(13181), Value(((num(get(v_87841, NM(1451), SITE(135202))) - 40.0) / 90.0)), Value(less(get(v_87841, NM(1451), SITE(135203)), Value(116.0), 1))}), listed({TX(13182), Value(((num(get(v_87841, NM(2274), SITE(135204))) - 40.0) / 110.0)), Value(less(get(v_87841, NM(2274), SITE(135205)), Value(135.0), 1))}), listed({TX(197), get(v_87841, NM(420), SITE(135206)), Value(less(get(v_87841, NM(420), SITE(135207)), Value(0.1), 0))})}); ({ const Value t217050[] = {Value(function(w14998, "", 2, {p_87840, x_87842, y_87843, gap3_87847, dim11_87846, w_87844, col_87845}, 2))}; invoke(t217049, NM(12), SITE(135208), t217050, uint32_t(1)); }); });
return undefined;
}
// on 129864
Value w15002(const Call& c) { Globals& G = *now_; (void)c;     Value p_87865 = c[0]; Value v_87866 = c[1]; 
(void)f4497(p_87865, 0.0, 0.0, 4.7, ({ Value t217071 = get(v_87866, NM(881), SITE(135223)); (num(t217071) / num(get(v_87866, NM(3034), SITE(135224)))); }), TX(259), TX(5689));
(void)({ const Value t217072 = p_87865; ({ const Value t217073[] = {get(v_87866, NM(881), SITE(135225)), Value(0.0), Value(0.1), Value(2.1), TX(259)}; invoke(t217072, NM(2473), SITE(135226), t217073, uint32_t(5)); }); });
(void)({ const Value t217074 = p_87865; ({ const Value t217075[] = {get(G.U_107, NM(97), SITE(135227)), Value(0.0), Value(2.6), Value(1.05), TX(13188)}; invoke(t217074, NM(3158), SITE(135228), t217075, uint32_t(5)); }); });
return undefined;
}
// function 130218
Value w15026(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_87982 = c.fn->held_()[0];  Value c2_87983 = c[0]; 
return ({ Obj* t217293 = object(5); copyInto(t217293, ({ Value t217294 = G.KIND11_3920; element(t217294, get(c2_87983, NM(117), SITE(135403))); })); copyInto(t217293, look7_87982); copyInto(t217293, c2_87983); t217293->put(NM(207), Value((-num(get(c2_87983, NM(33), SITE(135404)))))); t217293->put(NM(835), ({ const Value t217295 = get(c2_87983, NM(835), SITE(135405)); truthy(t217295) ? t217295 : listed({Value(0.0), Value(0.0)}); })); Value{t217293}; });
}
// at14 130747
Value f15087(double i_88345, Value shut3_88339, Value a2_88338, Value n3_88340) { 
return (truthy(shut3_88339) ? element(a2_88338, Jmod(num(add(Value(i_88345), n3_88340)), num(n3_88340))) : element(a2_88338, Jmax(0.0, Jmin((num(n3_88340) - 1.0), i_88345))));
}
// ln 130880
Value w15124(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value a2_88519 = c[0]; 
return ({ const Value t218443[] = {({ const Value t218444 = a2_88519; ({ const Value t218445[] = {Value(function(w15125, "", 1, {self}, 2))}; invoke(t218444, NM(41), SITE(136374), t218445, uint32_t(1)); }); }), Value(false)}; call(G.curve3_3951, undefined, t218443, uint32_t(2)); });
}
// door 132259
Value w15210(const Call& c) { Globals& G = *now_; (void)c;     Value D9_88827 = c[0]; 
Value I2_88828 = TX(13493);
(void)({ const Value t220148 = D9_88827; ({ const Value t220149[] = {I2_88828, listed({Value(186.0), Value(158.0), Value(112.0)})}; invoke(t220148, NM(166), SITE(137211), t220149, uint32_t(2)); }); });
(void)({ const Value t220150 = D9_88827; ({ const Value t220151[] = {I2_88828, Value(0.4), listed({Value(80.0), Value(66.0), Value(44.0)}), Value(0.7)}; invoke(t220150, NM(313), SITE(137212), t220151, uint32_t(4)); }); });
for (Walk t220152(listed({Value(20.0), Value(36.0), Value(52.0)})); t220152.next();) { Value b_88829 = t220152.now();
(void)({ const Value t220153 = D9_88827; ({ const Value t220154[] = {listed({listed({b_88829, Value(8.6)}), listed({Value((num(b_88829) - 1.0)), Value(25.0)})}), Value(0.35), listed({Value(96.0), Value(78.0), Value(50.0)}), Value(0.6)}; invoke(t220153, NM(168), SITE(137213), t220154, uint32_t(4)); }); });
}
(void)({ const Value t220155 = D9_88827; ({ const Value t220156[] = {TX(13494), listed({Value(198.0), Value(170.0), Value(122.0)}), Value(1.0), Value(5.0)}; invoke(t220155, NM(166), SITE(137214), t220156, uint32_t(4)); }); });
(void)({ const Value t220157 = D9_88827; ({ const Value t220158[] = {TX(13495), Value(0.5), listed({Value(228.0), Value(204.0), Value(160.0)}), Value(0.7), Value(5.0)}; invoke(t220157, NM(168), SITE(137215), t220158, uint32_t(5)); }); });
(void)({ const Value t220159 = D9_88827; ({ const Value t220160[] = {({ const Value t220161 = D9_88827; ({ const Value t220162[] = {Value(13.0), Value(12.0), Value(24.0), Value(18.0), Value(1.2)}; invoke(t220161, NM(212), SITE(137216), t220162, uint32_t(5)); }); }), TX(1415)}; invoke(t220159, NM(166), SITE(137217), t220160, uint32_t(2)); }); });
(void)({ const Value t220163 = D9_88827; ({ const Value t220164[] = {({ const Value t220165 = D9_88827; ({ const Value t220166[] = {Value(14.4), Value(13.2), Value(22.6), Value(16.6), Value(0.7)}; invoke(t220165, NM(212), SITE(137218), t220166, uint32_t(5)); }); }), TX(2521), Value(0.85), Value(1.0)}; invoke(t220163, NM(166), SITE(137219), t220164, uint32_t(4)); }); });
(void)({ const Value t220167 = D9_88827; ({ const Value t220168[] = {TX(13496), Value(0.4), listed({Value(80.0), Value(66.0), Value(44.0)}), Value(0.8)}; invoke(t220167, NM(168), SITE(137220), t220168, uint32_t(4)); }); });
(void)({ const Value t220169 = D9_88827; ({ const Value t220170[] = {TX(13497), listed({Value(150.0), Value(126.0), Value(88.0)})}; invoke(t220169, NM(166), SITE(137221), t220170, uint32_t(2)); }); });
(void)({ const Value t220171[] = {D9_88827, Value(8.0), Value(47.0), Value(5.0)}; call(G.speaker4_3970, undefined, t220171, uint32_t(4)); });
return undefined;
}
// css 132523
Value w15236(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_88891 = c[0]; Value t220433 = c[1]; if (t220433.undef()) t220433 = Value(1.0); Value a2_88892 = t220433; 
Value v_88893 = (equal(Value(kindOf(q2_88891)), TX(88)) ? element(get(self, NM(117), SITE(137386)), q2_88891) : q2_88891);
if (!truthy(v_88893)) {
throw Thrown{({ const Value t220434[] = {add(TX(8538), q2_88891)}; call(global(NM(1470), SITE(137387)), undefined, t220434, uint32_t(1)); })};
}
return glue({TX(75), ({ const Value t220437 = ({ const Value t220435 = self; ({ const Value t220436[] = {v_88893}; invoke(t220435, NM(256), SITE(137388), t220436, uint32_t(1)); }); }); ({ const Value t220438[] = {Value(function(w15237, "", 1, {}, 2))}; invoke(t220437, NM(41), SITE(137389), t220438, uint32_t(1)); }); }), TX(25), a2_88892, TX(76)});
}
// foot5 132529
Value w15238(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88895 = c[0]; Value i_88896 = c[1]; Value C5_88897 = c[2]; 
Value w_88898 = get(C5_88897, NM(518), SITE(137390)); Value y_88899 = ({ const Value t220440 = G.Cab_3991; ({ const Value t220441[] = {i_88896}; invoke(t220440, NM(3267), SITE(137391), t220441, uint32_t(1)); }); });
if (!equal(i_88896, Value(5.0))) {
{
Value d_88900 = glue({TX(1626), Value((num(get(w_88898, NM(0), SITE(137392))) - 4.2)), TX(25), y_88899, TX(2481), add(get(w_88898, NM(0), SITE(137393)), Value(4.2)), TX(25), y_88899, TX(2481), add(get(w_88898, NM(0), SITE(137394)), Value(5.4)), TX(13515), Value((num(get(w_88898, NM(0), SITE(137395))) - 5.4)), TX(13516)});
(void)({ const Value t220442 = P14_88895; ({ const Value t220443[] = {d_88900, Value((num(get(w_88898, NM(0), SITE(137396))) - 5.0)), add(get(w_88898, NM(0), SITE(137397)), Value(5.0)), listed({listed({Value(0.0), TX(1415)}), listed({Value(0.35), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(0.6), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(1.0), TX(1415)})})}; invoke(t220442, NM(1774), SITE(137398), t220443, uint32_t(4)); }); });
}
}
(void)({ const Value t220444 = P14_88895; ({ const Value t220445[] = {TX(13517), Value((-40.0)), Value((-72.0)), listed({listed({Value(0.0), TX(1415), Value(0.0)}), listed({Value(0.22), TX(1415), Value(0.3)}), listed({Value(0.44), TX(1415), Value(0.93)}), listed({Value(0.6), TX(1415), Value(1.0)}), listed({Value(1.0), TX(1415), Value(1.0)})})}; invoke(t220444, NM(201), SITE(137399), t220445, uint32_t(4)); }); });
return undefined;
}
// function 132559
Value w15243(const Call& c) { (void)c;   const Value v_88908 = c.fn->held_()[0];  Value n3_88910 = c[0]; Value i_88911 = c[1]; 
return Value(({ double t220463 = (num(n3_88910) * 0.8); (t220463 + (num(element(v_88908, i_88911)) * 0.035)); }));
}
// function 132846
Value w15270(const Call& c) { (void)c;     Value v_89080 = c[0]; 
return Value((num(v_89080) * 0.4));
}
// function 133132
Value w15287(const Call& c) { (void)c;     Value q2_89120 = c[0]; 
return Value(({ Value t221025 = get(q2_89120, NM(1118), SITE(137936)); less(t221025, get(q2_89120, NM(854), SITE(137937)), 3); }));
}
// mix13 133229
Value w15292(const Call& c) { (void)c;     Value a2_89206 = c[0]; Value b_89207 = c[1]; Value f3_89208 = c[2]; 
return add(a2_89206, Value(((num(b_89207) - num(a2_89206)) * num(f3_89208))));
}
// wipe 134155
Value w15365(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t221730 = 0.0; set(self, NM(29), Value(t221730), SITE(138374)); t221730; });
(void)({ const Value t221731 = get(self, NM(1284), SITE(138375)); ({ const Value t221732[] = {Value(0.0)}; invoke(t221731, NM(143), SITE(138376), t221732, uint32_t(1)); }); });
return undefined;
}
// function 134447
Value w15391(const Call& c) { (void)c;     Value s2_89609 = c[0]; 
(void)({ const double t222278 = 1.0; set(s2_89609, NM(2501), Value(t222278), SITE(138841)); t222278; });
return undefined;
}
// swapped 135187
Value w15429(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_89934 = c[0]; Value ox_89935 = c[1]; Value y_89936 = c[2]; Value k_89937 = c[3]; Value o_89938 = c[4]; Value look7_89939 = c[5]; 
Value room8_89940 = ({ const Value t223634 = look7_89939; !truthy(t223634) ? t223634 : Value(isIn(TX(13548), look7_89939)); });
if (truthy(({ const Value t223638 = room8_89940; !truthy(t223638) ? t223638 : ({ const Value t223637 = ({ const Value t223635 = get(look7_89939, NM(1098), SITE(139976)); truthy(t223635) ? t223635 : get(self, NM(519), SITE(139977)); }); truthy(t223637) ? t223637 : ({ const Value t223636[] = {get(self, NM(891), SITE(139978))}; call(G.doomed_1432, undefined, t223636, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ Value t223642 = get(self, NM(891), SITE(139979)); f1737(x_89934, t223642, ox_89935, y_89936, k_89937, made(SHAPE(2142), {get(o_89938, NM(152), SITE(139980)), Value(less(({ const Value t223639 = get(get(self, NM(921), SITE(139981)), NM(28), SITE(139982)); truthy(t223639) ? t223639 : Value(0.0); }), Value(100.0), 1)), Value((num(({ const Value t223640 = global(NM(1010), SITE(139983)); invoke(t223640, NM(921), SITE(139984), nullptr, uint32_t(0)); })) / 1000.0)), get(self, NM(1003), SITE(139985)), (truthy(room8_89940) ? ({ const Value t223641 = get(self, NM(1261), SITE(139986)); truthy(t223641) ? t223641 : Value(0.0); }) : Value(0.0)), get(self, NM(3360), SITE(139987))})); });
return undefined;
}
// stand 135936
Value w15480(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_90310 = c[0]; Value u_90311 = c[1]; Value h4_90312 = c[2]; Value pitch_90313 = c[3]; Value heave_90314 = c[4]; Value lie2_90315 = c[5]; 
Value C5_90316 = get(self, NM(110), SITE(140915)); Value s2_90317 = get(self, NM(86), SITE(140916)); double big3_90318 = Jmin(1.0, num(h4_90312)); Value k_90319 = get(C5_90316, NM(9), SITE(140917)); double heavy_90320 = ((equal(k_90319, TX(1276)) || equal(k_90319, TX(2880))) ? 0.35 : 1.0); double sw_90321 = (1.0 - std::exp(((-Jmax(0.0, (num(u_90311) - 0.03))) * 5.5))); double way2_90322 = ({ const double t224668 = (less(element(s2_90317, 0.0), Value(0.0), 1) ? 1.0 : (-1.0)); set(self, NM(1181), Value(t224668), SITE(140918)); t224668; });
(void)({ const double t224669 = ((((way2_90322 * (0.06 + (0.17 * std::fabs(num(element(s2_90317, 0.0)))))) * big3_90318) * sw_90321) * heavy_90320); set(p_90310, NM(576), Value(t224669), SITE(140919)); t224669; });
(void)({ const double t224672 = ({ double t224671 = (-std::sin(num(get(p_90310, NM(576), SITE(140920))))); (t224671 * ({ double t224670 = (num(get(C5_90316, NM(11), SITE(140921))) / 2.0); (t224670 - num(get(p_90310, NM(1797), SITE(140922)))); })); }); set(p_90310, NM(91), Value(t224672), SITE(140923)); t224672; });
(void)({ const double t224675 = ({ double t224674 = ({ double t224673 = ((((way2_90322 * 0.1) * big3_90318) * heavy_90320) * std::exp(((-num(u_90311)) * 2.6))); (t224673 * std::sin(((num(u_90311) * G.TAU63_4105) * 1.35))); }); (t224674 + ((num(element(s2_90317, 1.0)) * 0.012) * big3_90318)); }); set(p_90310, NM(521), Value(t224675), SITE(140924)); t224675; });
(void)({ const Value t224676 = heave_90314; set(p_90310, NM(616), t224676, SITE(140925)); t224676; });
if (truthy(pitch_90313)) {
(void)({ const Value t224677 = self; ({ const Value t224678[] = {p_90310, pitch_90313, get(C5_90316, NM(336), SITE(140926))}; invoke(t224677, NM(620), SITE(140927), t224678, uint32_t(3)); }); });
}
if (less(lie2_90315, Value(0.0), 1)) {
{
(void)({ const double t224680 = ({ double t224679 = ((way2_90322 * num(lie2_90315)) * 82.0); (t224679 * G.D6_4106); }); set(p_90310, NM(521), Value(t224680), SITE(140928)); t224680; });
(void)({ const Value t224681 = p_90310; const Value t224683 = get(t224681, NM(616), SITE(140929)); const Value t224684 = add(t224683, Value((0.16 * num(lie2_90315)))); set(t224681, NM(616), t224684, SITE(140930)); t224684; });
(void)({ const Value t224685 = p_90310; const Value t224687 = get(t224685, NM(152), SITE(140931)); const double t224688 = (num(t224687) * (1.0 - num(lie2_90315))); set(t224685, NM(152), Value(t224688), SITE(140932)); t224688; });
}
}
return undefined;
}
// smoke 136355
Value w15506(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90643 = c[0]; Value q2_90644 = c[1]; Value L3_90645 = c[2]; 
Value S37_90646 = ({ Value t225397; t225397 = ({ const Value t225398 = get(self, NM(489), SITE(141548)); if (t225398.none()) goto L225396; get(t225398, NM(575), SITE(141549)); }); L225396: t225397; });
if (!truthy(S37_90646)) {
return undefined;
}
Value C5_90647 = get(A3_90643, NM(2757), SITE(141550)); double wide4_90648 = (num(get(get(self, NM(110), SITE(141551)), NM(30), SITE(141552))) * 0.42);
{ double i_90649 = 0.0;
for (; ({ double t225400 = i_90649; less(Value(t225400), lengthOf(S37_90646, SITE(141553)), 0); }); (void)(i_90649 = (i_90649 + 9.0))) {
if (less(element(S37_90646, (i_90649 + 4.0)), Value(0.0), 1)) {
{
double n3_90650 = (i_90649 / 9.0); Value ty_90651 = element(S37_90646, (i_90649 + 6.0)); Value M7_90652 = element(G.SM_3296, ty_90651); double f3_90653 = ({ Value t225401 = element(S37_90646, (i_90649 + 5.0)); (num(t225401) / num(element(S37_90646, (i_90649 + 4.0)))); });
bool thick_90654 = (equal(ty_90651, Value(5.0)) && equal(get(self, NM(9), SITE(141554)), TX(2602))); bool dense_90655 = ((equal(ty_90651, Value(1.0)) || equal(ty_90651, Value(3.0))) && equal(get(self, NM(9), SITE(141555)), TX(1101)));
if (less(element(S37_90646, (i_90649 + 5.0)), Value(0.04), 0)) {
(void)({ Value t225403 = get(self, NM(498), SITE(141558)); ({ const Value t225402 = get(get(self, NM(584), SITE(141556)), NM(91), SITE(141557)); put(t225403, Value(n3_90650), t225402); t225402; }); });
}
Value r_90656 = ({ Value t225406 = element(M7_90652, 2.0); add(t225406, Value(({ double t225405 = (({ Value t225404 = element(M7_90652, 3.0); (num(t225404) - num(element(M7_90652, 2.0))); }) * std::sqrt(f3_90653)); (t225405 * num(element(S37_90646, (i_90649 + 7.0)))); }))); }); double h4_90657 = std::fabs(std::sin(num(add(Value((n3_90650 * 12.9)), element(S37_90646, (i_90649 + 8.0)))))); Value side7_90658 = ({ Value t225407 = element(get(self, NM(498), SITE(141559)), n3_90650); add(t225407, Value(((equal(ty_90651, Value(0.0)) || equal(ty_90651, Value(5.0))) ? ((truthy(double(i32(n3_90650) & i32(1.0))) ? 1.0 : (-1.0)) * ((wide4_90648 + ((h4_90657 - 0.5) * 0.3)) + ((f3_90653 * h4_90657) * 1.1))) : ((h4_90657 - 0.5) * (0.5 + (1.6 * f3_90653)))))); }); Value p_90659 = ({ const Value t225408 = self; ({ const Value t225409[] = {A3_90643, q2_90644, element(S37_90646, i_90649), side7_90658, Value(({ double t225410 = (num(r_90656) * (thick_90654 ? 1.6 : 1.1)); Jmax(t225410, num(element(S37_90646, (i_90649 + 1.0)))); }))}; invoke(t225408, NM(6), SITE(141560), t225409, uint32_t(5)); }); }); Value c2_90660 = ({ const Value t225411[] = {({ const Value t225412 = element(M7_90652, 0.0); ({ const Value t225413[] = {Value(1.0)}; invoke(t225412, NM(197), SITE(141562), t225413, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(1088), SITE(141561)), undefined, t225411, uint32_t(2)); });
double near13_90661 = (!truthy(get(A3_90643, NM(3186), SITE(141567))) ? ({ double t225418 = ({ double t225415 = ({ Value t225414 = element(p_90659, 0.0); (num(t225414) - num(element(get(A3_90643, NM(785), SITE(141563)), 0.0))); }); (t225415 * num(element(get(A3_90643, NM(2319), SITE(141564)), 0.0))); }); (t225418 + ({ double t225417 = ({ Value t225416 = element(p_90659, 2.0); (num(t225416) - num(element(get(A3_90643, NM(785), SITE(141565)), 2.0))); }); (t225417 * num(element(get(A3_90643, NM(2319), SITE(141566)), 2.0))); })); }) : 9.0);
if ((near13_90661 < 0.9)) {
continue;
}
(void)({ const Value t225419 = C5_90647; ({ const Value t225420[] = {element(p_90659, 0.0), element(p_90659, 1.0), element(p_90659, 2.0), Value((num(r_90656) * (thick_90654 ? 1.9 : (dense_90655 ? 1.7 : 1.25)))), ({ const Value t225421 = L3_90645; ({ const Value t225422[] = {listed({Value(double(i32(num(c2_90660)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(c2_90660)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(c2_90660)) & i32(255.0)))})}; invoke(t225421, NM(237), SITE(141568), t225422, uint32_t(1)); }); }), Value(({ double t225426 = (((num(element(M7_90652, 6.0)) * ((thick_90654 || dense_90655) ? 0.95 : 0.55)) * Jpow((1.0 - f3_90653), 1.1)) * Jmin(1.0, (f3_90653 * 9.0))); (t225426 * ((near13_90661 < 3.0) ? ({ Value t225425 = ({ const Value t225423[] = {Value(((near13_90661 - 0.9) / 0.9))}; call(G.clamp19_4102, undefined, t225423, uint32_t(1)); }); (num(t225425) / num(({ const Value t225424[] = {Value(((near13_90661 - 0.6) / 2.4))}; call(G.clamp19_4102, undefined, t225424, uint32_t(1)); }))); }) : 1.0)); }))}; invoke(t225419, NM(688), SITE(141569), t225420, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// function 136893
Value w15567(const Call& c) { Globals& G = *now_; (void)c;   const Value ve_90884 = c.fn->held_()[0];  Value o_90894 = c[0]; 
Value h4_90895 = get(ve_90884, NM(102), SITE(142256));
if (truthy(h4_90895)) {
{
for (Keys t226065(h4_90895); t226065.next();) { Value k_90896 = t226065.now();
if (!truthy(({ const Value t226066 = G.PLACE2_4128; ({ const Value t226067[] = {k_90896}; invoke(t226066, NM(10), SITE(142257), t226067, uint32_t(1)); }); }))) {
(void)({ const Value t226068 = element(h4_90895, k_90896); put(o_90894, k_90896, t226068); t226068; });
}
}
}
}
return o_90894;
}
// function 137867
Value w15691(const Call& c) { (void)c;   const Value d_91308 = c.fn->held_()[0];  Value p_91310 = c[0]; 
return Value(less(p_91310, d_91308, 3));
}
// F6 138861
Value f15787(Value type_91601, double f3_91602, Value c2_91584) { 
Value b2_91603 = ({ const Value t228723 = c2_91584; invoke(t228723, NM(3515), SITE(144895), nullptr, uint32_t(0)); });
(void)({ const Value t228724 = type_91601; set(b2_91603, NM(68), t228724, SITE(144896)); t228724; });
(void)({ const double t228725 = f3_91602; set(get(b2_91603, NM(3516), SITE(144897)), NM(475), Value(t228725), SITE(144898)); t228725; });
return b2_91603;
}
// function 139157
Value w15881(const Call& c) { Globals& G = *now_; (void)c;     Value e_91749 = c[0]; 
return Value((({ Value t229551 = ({ const Value t229548[] = {e_91749, TX(13809), TX(1888), TX(13810), TX(13811)}; call(G.at12_4200, undefined, t229548, uint32_t(5)); }); (num(t229551) * num(({ const Value t229549 = e_91749; ({ const Value t229550[] = {Value(0.0), Value(5.0)}; invoke(t229549, NM(357), SITE(145434), t229550, uint32_t(2)); }); }))); }) * 0.8));
}
// function 139161
Value w15885(const Call& c) { Globals& G = *now_; (void)c;     Value e_91753 = c[0]; 
return Value((({ double t229575 = ({ double t229572 = ({ double t229570 = ({ Value t229567 = ({ const Value t229563 = G.SOUTH2_4206; ({ const Value t229564[] = {get(e_91753, NM(355), SITE(145441))}; invoke(t229563, NM(249), SITE(145442), t229564, uint32_t(1)); }); }); (num(t229567) * num(({ const Value t229565 = e_91753; ({ const Value t229566[] = {TX(7718), TX(1782), TX(40), TX(79), TX(1744), TX(1729)}; invoke(t229565, NM(6), SITE(145443), t229566, uint32_t(6)); }); }))); }); (t229570 * (truthy(({ const Value t229568 = e_91753; ({ const Value t229569[] = {TX(1726)}; invoke(t229568, NM(6), SITE(145444), t229569, uint32_t(1)); }); })) ? 0.3 : 1.0)); }); (t229572 * num(({ Value t229571 = get(e_91753, NM(300), SITE(145445)); add(t229571, Value((0.4 * num(get(e_91753, NM(3535), SITE(145446)))))); }))); }); (t229575 * num(add(Value(0.4), ({ const Value t229573 = e_91753; ({ const Value t229574[] = {Value(100.0), Value(240.0)}; invoke(t229573, NM(374), SITE(145447), t229574, uint32_t(2)); }); })))); }) * 0.8));
}
// function 139244
Value w15962(const Call& c) { Globals& G = *now_; (void)c;     Value e_91830 = c[0]; 
return Value(({ double t230158 = ({ Value t230157 = (equal(get(e_91830, NM(63), SITE(145706)), TX(41)) ? ({ const Value t230149[] = {e_91830, TX(13812), TX(7718), TX(13816)}; call(G.at12_4200, undefined, t230149, uint32_t(4)); }) : (equal(get(e_91830, NM(63), SITE(145705)), TX(644)) ? Value(({ Value t230154 = ({ const Value t230150 = e_91830; ({ const Value t230151[] = {TX(3220)}; invoke(t230150, NM(6), SITE(145703), t230151, uint32_t(1)); }); }); (num(t230154) * num(({ const Value t230152 = e_91830; ({ const Value t230153[] = {Value(100.0), Value(300.0)}; invoke(t230152, NM(374), SITE(145704), t230153, uint32_t(2)); }); }))); })) : ({ const Value t230155[] = {e_91830, TX(1894), TX(8153), TX(6453)}; call(G.at12_4200, undefined, t230155, uint32_t(4)); }))); (num(t230157) * num(({ const Value t230156[] = {e_91830, Value(7.0), Value(17.5)}; call(G.hours_4201, undefined, t230156, uint32_t(3)); }))); }); (t230158 * (equal(get(e_91830, NM(1849), SITE(145707)), Value(0.0)) ? 0.1 : 0.45)); }));
}
// function 139451
Value w16106(const Call& c) { (void)c;     Value e_91982 = c[0]; 
return Value(({ Value t230979 = ({ double t230975 = (0.25 * num(({ const Value t230971 = e_91982; ({ const Value t230972[] = {TX(175), TX(1782), TX(40)}; invoke(t230971, NM(6), SITE(146126), t230972, uint32_t(3)); }); }))); add(Value(t230975), ({ const Value t230973 = e_91982; ({ const Value t230974[] = {Value(1500.0)}; invoke(t230973, NM(183), SITE(146127), t230974, uint32_t(1)); }); })); }); (num(t230979) * ({ double t230978 = ({ double t230976 = (num(get(e_91982, NM(3534), SITE(146128))) * 1.8); (t230976 + (0.35 * num(get(e_91982, NM(231), SITE(146129))))); }); (t230978 + ({ double t230977 = (equal(get(e_91982, NM(63), SITE(146130)), TX(2388)) ? 0.4 : 0.12); (t230977 * num(get(e_91982, NM(300), SITE(146131)))); })); })); }));
}
// dim11 140710
Value f16319(Value v2_92597) { 
return ({ Value t233532; t233532 = ({ const Value t233533 = get(v2_92597, NM(150), SITE(148350)); if (t233533.none()) goto L233531; ({ const Value t233534[] = {TX(1386)}; invoke(t233533, NM(1041), SITE(148351), t233534, uint32_t(1)); }); }); L233531: t233532; });
}
// G15 140787
Value f16334(Value v_92622, Value c2_92615) { 
Value g_92623 = ({ const Value t233710 = c2_92615; invoke(t233710, NM(3514), SITE(148554), nullptr, uint32_t(0)); });
(void)({ const Value t233711 = v_92622; set(get(g_92623, NM(603), SITE(148555)), NM(475), t233711, SITE(148556)); t233711; });
return g_92623;
}
// clamp24 144172
Value w16694(const Call& c) { (void)c;     Value x_94417 = c[0]; Value t238632 = c[1]; if (t238632.undef()) t238632 = Value(0.0); Value a2_94418 = t238632; Value t238633 = c[2]; if (t238633.undef()) t238633 = Value(1.0); Value b_94419 = t238633; 
return (less(x_94417, a2_94418, 0) ? a2_94418 : (less(x_94417, b_94419, 1) ? b_94419 : x_94417));
}
// function 144946
Value w16762(const Call& c) { Globals& G = *now_; (void)c;     Value m3_94661 = c[0]; 
return (less(get(G.U_107, NM(117), SITE(154057)), Value(1.0), 0) ? (less(m3_94661, Value(800.0), 1) ? add(({ const Value t239680 = Value((num(m3_94661) / 1609.34)); ({ const Value t239681[] = {Value(1.0)}; invoke(t239680, NM(157), SITE(154055), t239681, uint32_t(1)); }); }), TX(1816)) : add(Value((Jround(((num(m3_94661) * 1.0936) / 10.0)) * 10.0)), TX(14032))) : (less(m3_94661, Value(1000.0), 3) ? add(({ const Value t239682 = Value((num(m3_94661) / 1000.0)); ({ const Value t239683[] = {Value(1.0)}; invoke(t239682, NM(157), SITE(154056), t239683, uint32_t(1)); }); }), TX(1817)) : add(Value((Jround((num(m3_94661) / 10.0)) * 10.0)), TX(1742))));
}
// draw4 145143
Value f16786(Value P14_94809, Value X_94810, Value Y_94811, Value x_94713) { Globals& G = *now_; 
(void)({ const Value t240103 = x_94713; invoke(t240103, NM(54), SITE(154664), nullptr, uint32_t(0)); });
(void)({ const Value t240104 = get(G.C_114, NM(59), SITE(154665)); set(x_94713, NM(140), t240104, SITE(154666)); t240104; });
(void)({ const double t240105 = 1.2; set(x_94713, NM(144), Value(t240105), SITE(154667)); t240105; });
(void)({ const Value t240106 = TX(72); set(x_94713, NM(138), t240106, SITE(154668)); t240106; });
(void)({ const Value t240107 = x_94713; invoke(t240107, NM(141), SITE(154669), nullptr, uint32_t(0)); });
(void)({ const Value t240108 = P14_94809; ({ const Value t240109[] = {Value(function(w16787, "", 2, {x_94713, X_94810, Y_94811}, 2))}; invoke(t240108, NM(12), SITE(154670), t240109, uint32_t(1)); }); });
(void)({ const Value t240110 = x_94713; invoke(t240110, NM(145), SITE(154671), nullptr, uint32_t(0)); });
(void)({ const Value t240111 = x_94713; invoke(t240111, NM(61), SITE(154672), nullptr, uint32_t(0)); });
return undefined;
}
// body3 145404
Value f16815(double a2_94907, double r_94908, Value x_94876, double pw_94884, double ph_94885) { 
(void)({ const Value t240429 = x_94876; invoke(t240429, NM(141), SITE(154915), nullptr, uint32_t(0)); });
(void)({ const Value t240430 = x_94876; ({ const Value t240431[] = {Value((((-pw_94884) / 2.0) - a2_94907)), Value((((-ph_94885) / 2.0) - a2_94907)), Value((pw_94884 + (2.0 * a2_94907))), Value((ph_94885 + (2.0 * a2_94907))), Value((r_94908 + a2_94907))}; invoke(t240430, NM(1487), SITE(154916), t240431, uint32_t(5)); }); });
return undefined;
}
// act 146685
Value w16940(const Call& c) { (void)c;     Value x_95116 = c[0]; 
(void)({ const double t240910 = 1.0; set(get(x_95116, NM(166), SITE(155364)), NM(401), Value(t240910), SITE(155365)); t240910; });
return undefined;
}
// lines 146699
Value w16944(const Call& c) { (void)c;     Value x_95120 = c[0]; 
return listed({listed({TX(26), TX(14396)}), listed({TX(1383), TX(2878)}), listed({TX(26), TX(14397)}), listed({TX(26), TX(14398)}), listed({TX(26), TX(14399)}), listed({TX(26), TX(14400)}), listed({TX(26), (truthy(get(get(x_95120, NM(166), SITE(155370)), NM(518), SITE(155371))) ? TX(14401) : TX(14402))})});
}
// none 146912
Value w17016(const Call& c) { (void)c;      
return TX(14655);
}
// log 146958
Value w17029(const Call& c) { (void)c;     Value x_95195 = c[0]; Value k_95196 = c[1]; 
return glue({TX(14724), (equal(k_95196, TX(2860)) ? TX(14725) : TX(14726))});
}
// tease 147244
Value w17096(const Call& c) { (void)c;      
return TX(15041);
}
// SATURDAY 147744
Value w17177(const Call& c) { (void)c;     Value w_95383 = c[0]; 
return ((Jmod(num(w_95383), 2.0) == 0.0) ? ((equal(w_95383, Value(8.0)) || equal(w_95383, Value(16.0))) ? listed({TX(519), TX(3142)}) : listed({TX(519)})) : ({ const Value t241163 = element(made(SHAPE(2369), {listed({TX(3057)}), listed({TX(2929)}), listed({TX(3057), TX(2433)}), listed({TX(3057), TX(2929)}), listed({TX(3057)}), listed({TX(3064), TX(2929)}), listed({TX(3057)}), listed({TX(3057), TX(2929), TX(2433)}), listed({TX(3057), TX(3166)}), listed({TX(3116), TX(3064)})}), w_95383); truthy(t241163) ? t241163 : listed({TX(3057)}); }));
}
// newPrice 147877
Value w17203(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95435 = c[0]; Value i_95436 = c[1]; 
return ({ const Value t241239[] = {Value((num(({ Value t241242 = ({ Value t241241 = get(element(G.CARS4_4412, i_95436), NM(1965), SITE(155774)); add(t241241, Value((0.14 * num(({ Value t241240 = get(element(G.CARS4_4412, i_95436), NM(1865), SITE(155775)); add(t241240, get(element(G.CARS4_4412, i_95436), NM(212), SITE(155776))); }))))); }); add(t241242, Value((0.2 * num(get(element(G.CARS4_4412, i_95436), NM(1966), SITE(155777)))))); })) * 1.28))}; call(G.round52_4402, undefined, t241239, uint32_t(1)); });
}
// forNew 147878
Value w17204(const Call& c) { Globals& G = *now_; (void)c;     Value i_95437 = c[0]; 
return ({ const Value t241246 = ({ const Value t241245 = element(G.CARS4_4412, i_95437); !truthy(t241245) ? t241245 : Value(!truthy(({ const Value t241243 = listed({TX(2928), TX(1150)}); ({ const Value t241244[] = {get(element(G.CARS4_4412, i_95437), NM(9), SITE(155778))}; invoke(t241243, NM(249), SITE(155779), t241244, uint32_t(1)); }); }))); }); !truthy(t241246) ? t241246 : Value(less(get(element(G.CARS4_4412, i_95437), NM(1897), SITE(155780)), Value(3.0), 2)); });
}
// feelAt 148040
Value w17247(const Call& c) { Globals& G = *now_; (void)c;     Value car3_95522 = c[0]; 
return ({ const Value t241408 = G.FEEL_4519; ({ const Value t241409[] = {Value(function(w17248, "", 1, {car3_95522}, 2))}; invoke(t241408, NM(3737), SITE(155894), t241409, uint32_t(1)); }); });
}
// dealer 148048
Value w17253(const Call& c) { Globals& G = *now_; (void)c;     Value car3_95529 = c[0]; 
return Value((0.76 + (0.1 * num(({ const Value t241424[] = {car3_95529}; call(G.told3_4525, undefined, t241424, uint32_t(1)); })))));
}
// beat 148377
Value w17281(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95578 = c[0]; 
Value cls_95579 = ({ const Value t241535[] = {s2_95578}; call(G.classFor_4556, undefined, t241535, uint32_t(1)); }); Value l_95580 = ({ const Value t241538 = ({ const Value t241536 = global(NM(2), SITE(155986)); ({ const Value t241537[] = {G.RIVALS_4455}; invoke(t241536, NM(421), SITE(155987), t241537, uint32_t(1)); }); }); ({ const Value t241539[] = {Value(function(w17282, "", 1, {cls_95579}, 2))}; invoke(t241538, NM(4), SITE(155988), t241539, uint32_t(1)); }); }); Value id_95581 = ({ const Value t241540[] = {s2_95578, l_95580}; call(G.pick4_4406, undefined, t241540, uint32_t(2)); });
return made(SHAPE(2383), {TX(3068), id_95581, Value(2.0), glue({TX(3376), get(element(G.RIVALS_4455, id_95581), NM(97), SITE(155989)), TX(15118)})});
}
// function 148457
Value w17358(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_95633 = c.fn->held_()[0];  Value c2_95634 = c[0]; 
return ({ const bool t241637 = ({ Value t241635 = get(c2_95634, NM(1), SITE(156079)); equal(t241635, ({ Value t241632; t241632 = ({ const Value t241634 = ({ const Value t241633 = get(s2_95633, NM(748), SITE(156080)); if (t241633.none()) goto L241631; get(t241633, NM(201), SITE(156081)); }); if (t241634.none()) goto L241631; get(t241634, NM(912), SITE(156082)); }); L241631: t241632; })); }); !t241637 ? Value(t241637) : ({ const Value t241636[] = {s2_95633, c2_95634}; call(G.fit_4559, undefined, t241636, uint32_t(2)); }); });
}
// fits 149369
Value w17464(const Call& c) { (void)c;     Value i_95928 = c[0]; 
return Value(!truthy(({ const Value t242823 = listed({Value(15.0), Value(18.0), Value(22.0)}); ({ const Value t242824[] = {i_95928}; invoke(t242823, NM(249), SITE(156974), t242824, uint32_t(1)); }); })));
}
// function 150597
Value w17629(const Call& c) { (void)c;   const Value c2_96244 = c.fn->held_()[0]; const Value now4_96245 = c.fn->held_()[1]; const Value s2_96242 = c.fn->held_()[2];  Value p_96253 = c[0]; 
return ({ Value t244059 = get(p_96253, NM(110), SITE(158254)); f17626(t244059, get(p_96253, NM(97), SITE(158255)), c2_96244, now4_96245, s2_96242); });
}
// function 150600
Value w17632(const Call& c) { Globals& G = *now_; (void)c;     Value a2_96258 = c[0]; Value b_96259 = c[1]; 
return Value(({ Value t244080 = get(element(G.CARS4_4412, a2_96258), NM(1965), SITE(158265)); (num(t244080) - num(get(element(G.CARS4_4412, b_96259), NM(1965), SITE(158266)))); }));
}
// inside 151853
Value w17811(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_96683 = c[0]; Value v_96684 = c[1]; Value k_96685 = c[2]; Value s2_96686 = c[3]; 
Value d_96687 = get(({ Value t245307 = G.ART_1168; element(t245307, get(self, NM(92), SITE(159729))); }), NM(236), SITE(159730)); Value a2_96688 = ({ Value t245308 = G.ART_1168; element(t245308, get(self, NM(92), SITE(159731))); });
if (!truthy(d_96687)) {
return undefined;
}
(void)({ const Value t245309 = x_96683; invoke(t245309, NM(54), SITE(159732), nullptr, uint32_t(0)); });
(void)({ const Value t245310 = x_96683; ({ const Value t245311[] = {({ const Value t245312 = v_96684; ({ const Value t245313[] = {get(get(self, NM(1128), SITE(159733)), NM(304), SITE(159734))}; invoke(t245312, NM(90), SITE(159735), t245313, uint32_t(1)); }); }), get(v_96684, NM(33), SITE(159736))}; invoke(t245310, NM(165), SITE(159737), t245311, uint32_t(2)); }); });
(void)({ const Value t245314 = x_96683; ({ const Value t245315[] = {Value((num(k_96685) / 100.0)), Value(((-num(k_96685)) / 100.0))}; invoke(t245314, NM(137), SITE(159738), t245315, uint32_t(2)); }); });
Value q2_96689 = ({ const Value t245316[] = {({ Value t245318; t245318 = ({ const Value t245320 = ({ const Value t245319[] = {get(self, NM(92), SITE(159739))}; call(G.panes2_1170, undefined, t245319, uint32_t(1)); }); if (t245320.none()) goto L245317; get(t245320, NM(210), SITE(159740)); }); L245317: t245318; })}; construct(global(NM(348), SITE(159741)), t245316, uint32_t(1)); }); Value lf_96690 = get(get(self, NM(1128), SITE(159742)), NM(832), SITE(159743));
if (truthy(({ const Value t245325 = ({ const Value t245324 = get(s2_96686, NM(841), SITE(159744)); !truthy(t245324) ? t245324 : ({ Value t245322; t245322 = ({ const Value t245323 = lf_96690; if (t245323.none()) goto L245321; get(t245323, NM(168), SITE(159745)); }); L245321: t245322; }); }); !truthy(t245325) ? t245325 : get(lf_96690, NM(108), SITE(159746)); }))) {
(void)({ const Value t245326 = q2_96689; ({ const Value t245327[] = {({ const Value t245328[] = {add(add(TX(1626), ({ const Value t245334 = ({ const Value t245332 = ({ Arr* t245329 = array(2); spread(t245329, get(lf_96690, NM(168), SITE(159747))); spread(t245329, ({ const Value t245331 = ({ Arr* t245330 = array(1); spread(t245330, get(lf_96690, NM(108), SITE(159748))); Value{t245330}; }); invoke(t245331, NM(187), SITE(159749), nullptr, uint32_t(0)); })); Value{t245329}; }); ({ const Value t245333[] = {Value(function(w17812, "", 1, {}, 2))}; invoke(t245332, NM(41), SITE(159750), t245333, uint32_t(1)); }); }); ({ const Value t245335[] = {TX(1879)}; invoke(t245334, NM(42), SITE(159751), t245335, uint32_t(1)); }); })), TX(3552))}; construct(global(NM(348), SITE(159752)), t245328, uint32_t(1)); })}; invoke(t245326, NM(2578), SITE(159753), t245327, uint32_t(1)); }); });
}
(void)({ const Value t245336 = x_96683; invoke(t245336, NM(54), SITE(159754), nullptr, uint32_t(0)); });
(void)({ const Value t245337 = x_96683; ({ const Value t245338[] = {q2_96689}; invoke(t245337, NM(262), SITE(159755), t245338, uint32_t(1)); }); });
double sx_96691 = ({ double t245346 = ((num(get(get(a2_96688, NM(517), SITE(159756)), NM(0), SITE(159757))) * 100.0) - 42.0); Jmax(t245346, (truthy(({ Value t245344; t245344 = ({ const Value t245345 = lf_96690; if (t245345.none()) goto L245343; get(t245345, NM(168), SITE(159762)); }); L245343: t245344; })) ? ((num(({ const Value t245339 = global(NM(39), SITE(159758)); ({ Arr* t245340 = array(1); spread(t245340, ({ const Value t245341 = get(lf_96690, NM(168), SITE(159759)); ({ const Value t245342[] = {Value(function(w17814, "", 1, {}, 2))}; invoke(t245341, NM(41), SITE(159760), t245342, uint32_t(1)); }); })); const Value t245340r = invoke(t245339, NM(259), SITE(159761), t245340->a, uint32_t(t245340->n)); keep(t245340); t245340r; }); })) * 100.0) + 8.0) : (-1000000000.0))); }); double hi_96692 = (num(get(a2_96688, NM(344), SITE(159763))) * 100.0); Value g_96693 = ({ const Value t245347 = get(s2_96686, NM(288), SITE(159764)); truthy(t245347) ? t245347 : Value(0.0); }); Value dk_96694 = (less(g_96693, Value(0.3), 1) ? TX(1496) : null);
if (less(g_96693, Value(0.01), 1)) {
{
(void)({ const Value t245348 = glue({TX(15889), Value((0.55 * num(g_96693))), TX(76)}); set(x_96683, NM(49), t245348, SITE(159765)); t245348; });
(void)({ const Value t245349 = x_96683; ({ const Value t245350[] = {Value((sx_96691 - 200.0)), Value(0.0), Value(420.0), Value((hi_96692 + 20.0))}; invoke(t245349, NM(243), SITE(159766), t245350, uint32_t(4)); }); });
Value G15_96698 = ({ const Value t245351 = x_96683; ({ const Value t245352[] = {Value((sx_96691 + 6.0)), Value((hi_96692 * 0.66)), Value(0.0), Value((sx_96691 + 6.0)), Value((hi_96692 * 0.66)), Value(95.0)}; invoke(t245351, NM(244), SITE(159767), t245352, uint32_t(6)); }); });
(void)({ const Value t245353 = G15_96698; ({ const Value t245354[] = {Value(0.0), glue({TX(1513), g_96693, TX(76)})}; invoke(t245353, NM(234), SITE(159768), t245354, uint32_t(2)); }); });
(void)({ const Value t245355 = G15_96698; ({ const Value t245356[] = {Value(0.25), glue({TX(15890), Value((0.8 * num(g_96693))), TX(76)})}; invoke(t245355, NM(234), SITE(159769), t245356, uint32_t(2)); }); });
(void)({ const Value t245357 = G15_96698; ({ const Value t245358[] = {Value(1.0), TX(15891)}; invoke(t245357, NM(234), SITE(159770), t245358, uint32_t(2)); }); });
(void)({ const Value t245359 = G15_96698; set(x_96683, NM(49), t245359, SITE(159771)); t245359; });
(void)({ const Value t245360 = x_96683; ({ const Value t245361[] = {Value((sx_96691 - 120.0)), Value(0.0), Value(260.0), Value((hi_96692 + 20.0))}; invoke(t245360, NM(243), SITE(159772), t245361, uint32_t(4)); }); });
}
}
if (truthy(get(s2_96686, NM(550), SITE(159773)))) {
{
(void)({ const Value t245362 = TX(72); set(x_96683, NM(139), t245362, SITE(159774)); t245362; });

Value u_96700 = (equal(get(s2_96686, NM(550), SITE(159776)), Value(true)) ? Value(1.0) : get(s2_96686, NM(550), SITE(159775)));
(void)({ Value t245364 = listed({listed({Value(sx_96691), Value(30.0)}), listed({Value((sx_96691 + 3.0)), Value((hi_96692 - 11.0))})}); f17815(t245364, ({ const Value t245363[] = {Value((num(u_96700) * 2.0))}; call(G.clamp31_4666, undefined, t245363, uint32_t(1)); }), dk_96694, x_96683); });
(void)({ Value t245366 = listed({listed({Value((sx_96691 + 2.0)), Value((hi_96692 - 14.0))}), listed({Value((sx_96691 - 62.0)), Value((hi_96692 * 0.5))})}); f17815(t245366, ({ const Value t245365[] = {Value(((num(u_96700) * 2.0) - 1.0))}; call(G.clamp31_4666, undefined, t245365, uint32_t(1)); }), dk_96694, x_96683); });
if (truthy(get(s2_96686, NM(2000), SITE(159777)))) {
{
(void)({ Value t245368 = listed({listed({Value((sx_96691 + 3.0)), Value((hi_96692 - 11.0))}), listed({Value((sx_96691 + 78.0)), Value((hi_96692 - 13.0))})}); f17815(t245368, ({ const Value t245367[] = {Value(((num(u_96700) * 2.0) - 0.6))}; call(G.clamp31_4666, undefined, t245367, uint32_t(1)); }), dk_96694, x_96683); });
(void)({ Value t245370 = listed({listed({Value((sx_96691 + 78.0)), Value((hi_96692 - 13.0))}), listed({Value((sx_96691 + 128.0)), Value((hi_96692 * 0.62))})}); f17815(t245370, ({ const Value t245369[] = {Value(((num(u_96700) * 2.0) - 1.0))}; call(G.clamp31_4666, undefined, t245369, uint32_t(1)); }), dk_96694, x_96683); });
}
}
}
}
(void)({ const Value t245371 = x_96683; invoke(t245371, NM(61), SITE(159778), nullptr, uint32_t(0)); });
(void)({ const Value t245372 = x_96683; invoke(t245372, NM(61), SITE(159779), nullptr, uint32_t(0)); });
return undefined;
}
// sparks2 151928
Value w17816(const Call& c) { (void)c;     Value x_96705 = c[0]; Value X_96706 = c[1]; Value Y_96707 = c[2]; Value k_96708 = c[3]; Value t_96709 = c[4]; Value n3_96710 = c[5]; Value t245391 = c[6]; if (t245391.undef()) t245391 = Value(0.9); Value reach6_96711 = t245391; 
(void)({ const Value t245392 = TX(72); set(x_96705, NM(139), t245392, SITE(159788)); t245392; });
{ double i_96712 = 0.0;
for (; less(Value(i_96712), n3_96710, 0); (i_96712 = (i_96712 + 1.0))) {
{
const Value t245394 = listOf(f48(t_96709, Value(2.3), Value(i_96712), Value(5.0))); Value u_96713 = element(t245394, 0.0); Value r_96714 = element(t245394, 1.0); double vx_96715 = (((num(({ const Value t245395[] = {Value(1.0)}; call(r_96714, undefined, t245395, uint32_t(1)); })) - 0.5) * 2.4) * num(reach6_96711)); double vy_96716 = (num(({ const Value t245396[] = {Value(2.0)}; call(r_96714, undefined, t245396, uint32_t(1)); })) * 1.6); double a2_96717 = (vx_96715 * num(u_96713)); double b_96718 = ({ double t245397 = (vy_96716 * num(u_96713)); (t245397 - ((2.6 * num(u_96713)) * num(u_96713))); }); double d_96719 = 0.03;
(void)({ const Value t245398 = glue({TX(1472), Value(double(i32((200.0 - (90.0 * num(u_96713)))) | i32(0.0))), TX(25), Value(double(i32((110.0 - (80.0 * num(u_96713)))) | i32(0.0))), TX(25), Value((1.0 - num(u_96713))), TX(76)}); set(x_96705, NM(140), t245398, SITE(159789)); t245398; });
(void)({ const double t245399 = Jmax(1.0, (0.014 * num(k_96708))); set(x_96705, NM(144), Value(t245399), SITE(159790)); t245399; });
(void)({ const Value t245400 = x_96705; invoke(t245400, NM(141), SITE(159791), nullptr, uint32_t(0)); });
(void)({ const Value t245401 = x_96705; ({ const Value t245402[] = {add(X_96706, Value((a2_96717 * num(k_96708)))), Value((num(Y_96707) - (b_96718 * num(k_96708))))}; invoke(t245401, NM(148), SITE(159792), t245402, uint32_t(2)); }); });
(void)({ const Value t245403 = x_96705; ({ const Value t245404[] = {add(X_96706, Value(((a2_96717 + (vx_96715 * d_96719)) * num(k_96708)))), Value((num(Y_96707) - ((b_96718 + ((vy_96716 - (5.2 * num(u_96713))) * d_96719)) * num(k_96708))))}; invoke(t245403, NM(147), SITE(159793), t245404, uint32_t(2)); }); });
(void)({ const Value t245405 = x_96705; invoke(t245405, NM(145), SITE(159794), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// RARE 152248
Value w17875(const Call& c) { Globals& G = *now_; (void)c;      
return G.RARE2_4772;
}
// stands 152264
Value w17891(const Call& c) { Globals& G = *now_; (void)c;      
return G.stands3_4750;
}
// S16 152276
Value w17899(const Call& c) { Globals& G = *now_; (void)c;     Value t_96823 = c[0]; Value a2_96824 = c[1]; Value b_96825 = c[2]; 
return ({ const Value t245619[] = {Value(({ double t245620 = (num(t_96823) - num(a2_96824)); (t245620 / (num(b_96825) - num(a2_96824))); }))}; call(G.ease14_4696, undefined, t245619, uint32_t(1)); });
}
// function 152320
Value w17909(const Call& c) { (void)c;   const Value x_96849 = c.fn->held_()[0]; const Value pull2_96851 = c.fn->held_()[1];  Value p_96852 = c[0]; 
(void)({ const Value t245638 = p_96852; ({ const Value t245639[] = {Value(0.0), Value(0.0), Value(0.0)}; invoke(t245638, NM(289), SITE(160055), t245639, uint32_t(3)); }); });
for (Walk t245640(listed({listed({Value((-0.1)), Value(0.12)}), listed({Value(0.1), Value((-0.1))})})); t245640.next();) { const Value t245641 = listOf(t245640.now()); Value a2_96853 = element(t245641, 0.0); Value r_96854 = element(t245641, 1.0);
(void)({ const Value t245642 = p_96852; ({ const Value t245643[] = {({ Value t245644 = add(x_96849, a2_96853); add(t245644, Value((0.012 * num(pull2_96851)))); }), Value(0.0), Value(function(w17910, "", 1, {}, 2)), add(r_96854, Value((0.05 * num(pull2_96851))))}; invoke(t245642, NM(410), SITE(160056), t245643, uint32_t(4)); }); });
}
return undefined;
}
// fits 152437
Value w17916(const Call& c) { (void)c;     Value G15_96866 = c[0]; 
return get(G15_96866, NM(912), SITE(160061));
}
// rest3 152438
Value w17917(const Call& c) { Globals& G = *now_; (void)c;     Value G15_96867 = c[0]; 
return Value((truthy(({ const Value t245654[] = {G15_96867}; call(G.fits_4729, undefined, t245654, uint32_t(1)); })) ? G.DECK3_4720 : 0.0));
}
// function 153026
Value w17963(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_97022 = c.fn->held_()[0];  Value m3_97023 = c[0]; Value n3_97024 = c[1]; 
Value o_97025 = ({ const Value t246159 = ({ Value t246158 = get(c2_97022, NM(64), SITE(160353)); element(t246158, add(TX(1325), n3_97024)); }); !t246159.none() ? t246159 : Value(1.0); }); double a2_97026 = ({ double t246164 = (0.012 * std::sin(({ double t246160 = (num(get(c2_97022, NM(104), SITE(160354))) * 0.9); (t246160 + (num(n3_97024) * 2.0)); }))); (t246164 + (({ Value t246163 = ({ const Value t246162 = ({ Value t246161 = get(c2_97022, NM(64), SITE(160355)); element(t246161, add(TX(2929), n3_97024)); }); truthy(t246162) ? t246162 : Value(0.0); }); (num(t246163) * std::sin((num(get(c2_97022, NM(104), SITE(160356))) * 5.0))); }) * 0.3)); });
(void)({ const Value t246165 = get(c2_97022, NM(584), SITE(160357)); ({ const Value t246166[] = {({ const Value t246167 = c2_97022; ({ const Value t246168[] = {m3_97023}; invoke(t246167, NM(90), SITE(160358), t246168, uint32_t(1)); }); }), Value(({ Value t246170 = get(get(c2_97022, NM(2150), SITE(160359)), NM(67), SITE(160360)); (num(t246170) - ({ double t246169 = (G.HIGH5_4716 - 0.1); (t246169 * num(get(get(c2_97022, NM(2150), SITE(160361)), NM(117), SITE(160362)))); })); })), Value(function(w17964, "", 1, {o_97025, Value(a2_97026)}, 2))}; invoke(t246165, NM(6), SITE(160363), t246166, uint32_t(3)); }); });
return undefined;
}
// raised 153220
Value w17999(const Call& c) { Globals& G = *now_; (void)c;     Value G15_97134 = c[0]; 
return ({ Obj* t246395 = object(5); copyInto(t246395, G15_97134); t246395->put(NM(2123), ({ Value t246396 = get(G15_97134, NM(2123), SITE(160581)); add(t246396, Value(G.DECK3_4720)); })); t246395->put(NM(407), ({ Value t246397 = get(G15_97134, NM(407), SITE(160582)); add(t246397, Value(G.DECK3_4720)); })); t246395->put(NM(508), ({ Value t246398 = get(G15_97134, NM(508), SITE(160583)); add(t246398, Value(G.DECK3_4720)); })); t246395->put(NM(336), get(G15_97134, NM(336), SITE(160584))); Value{t246395}; });
}
// function 153939
Value w18130(const Call& c) { (void)c;     Value c2_97332 = c[0]; 
if (truthy(({ const bool t246931 = !equal(get(get(c2_97332, NM(64), SITE(160981)), NM(468), SITE(160982)), Value(1.0)); t246931 ? Value(t246931) : ({ const Value t246929 = listed({TX(1782), TX(1951), TX(3202)}); ({ const Value t246930[] = {get(get(c2_97332, NM(614), SITE(160983)), NM(911), SITE(160984))}; invoke(t246929, NM(249), SITE(160985), t246930, uint32_t(1)); }); }); }))) {
return undefined;
}
Value x_97333 = ({ const Value t246932 = c2_97332; ({ const Value t246933[] = {Value((num(element(get(get(c2_97332, NM(614), SITE(160986)), NM(423), SITE(160987)), 1.0)) - 0.1))}; invoke(t246932, NM(90), SITE(160988), t246933, uint32_t(1)); }); }); double y_97334 = ({ Value t246934 = get(get(c2_97332, NM(2150), SITE(160989)), NM(67), SITE(160990)); (num(t246934) - (0.03 * num(get(get(c2_97332, NM(2150), SITE(160991)), NM(117), SITE(160992))))); }); Value k_97335 = get(get(c2_97332, NM(2150), SITE(160993)), NM(117), SITE(160994));
{ double n3_97336 = 0.0;
for (; (n3_97336 < 5.0); (n3_97336 = (n3_97336 + 1.0))) {
{
Value u_97337 = ({ Value t246936 = get(c2_97332, NM(104), SITE(160995)); f47(t246936, 2.2, n3_97336, Value(5.0), undefined); });
(void)({ const Value t246937 = get(c2_97332, NM(584), SITE(160996)); ({ const Value t246938[] = {add(x_97333, Value(((num(u_97337) * 0.3) * num(k_97335)))), Value((y_97334 + ((num(u_97337) * 0.05) * num(k_97335)))), Value(function(w18131, "", 1, {}, 2))}; invoke(t246937, NM(6), SITE(160997), t246938, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 154574
Value w18186(const Call& c) { (void)c;   const Value d_97480 = c.fn->held_()[0];  Value q2_97485 = c[0]; 
return Value(double(i32((num(q2_97485) * (0.2 + (0.8 * num(d_97480))))) | i32(0.0)));
}
// inside10 154618
Value w18191(const Call& c) { (void)c;     Value f3_97504 = c[0]; 
return Value(function(w18192, "", 1, {f3_97504}, 2));
}
// at 154906
Value w18250(const Call& c) { Globals& G = *now_; (void)c;   const Value w_97645 = c.fn->held_()[0]; const Value P14_97644 = c.fn->held_()[1];  Value t_97646 = c[0]; 
return made(SHAPE(2497), {({ const Value t247862 = w_97645; ({ const Value t247863[] = {t_97646}; invoke(t247862, NM(6), SITE(161666), t247863, uint32_t(1)); }); }), (truthy(({ const Value t247864[] = {t_97646, Value(5.0), Value(7.6)}; call(G.on5_4803, undefined, t247864, uint32_t(3)); })) ? listed({Value(function(w18251, "", 1, {P14_97644}, 2))}) : Value(array()))});
}
// function 155258
Value w18314(const Call& c) { (void)c;   const Value shop2_97737 = c.fn->held_()[0]; const bool truck3_97749 = truthy(c.fn->held_()[1]);  Value p2_97789 = c[0]; 
if (equal(get(get(shop2_97737, NM(529), SITE(161945)), NM(1878), SITE(161946)), TX(2555))) {
{
(void)({ const Value t248353 = p2_97789; ({ const Value t248354[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t248353, NM(289), SITE(161947), t248354, uint32_t(3)); }); });
(void)({ const Value t248355 = p2_97789; ({ const Value t248356[] = {listed({listed({Value((-0.62)), Value(0.0)}), listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.42)), Value(0.22)})}), TX(6742)}; invoke(t248355, NM(584), SITE(161948), t248356, uint32_t(2)); }); });
(void)({ const Value t248357 = p2_97789; ({ const Value t248358[] = {listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.42), Value(0.22)})}), TX(6742)}; invoke(t248357, NM(584), SITE(161949), t248358, uint32_t(2)); }); });
}
} else {
if (equal(get(get(shop2_97737, NM(529), SITE(161950)), NM(1878), SITE(161951)), TX(4250))) {
{
(void)({ const Value t248359 = p2_97789; ({ const Value t248360[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t248359, NM(289), SITE(161952), t248360, uint32_t(3)); }); });
for (Walk t248361(listed({Value((-0.3)), Value(0.3)})); t248361.next();) { Value a2_97790 = t248361.now();
(void)({ const Value t248362 = p2_97789; ({ const Value t248363[] = {a2_97790, Value(0.0), Value(function(w18315, "", 1, {}, 2))}; invoke(t248362, NM(410), SITE(161953), t248363, uint32_t(3)); }); });
}
}
} else {
if (truck3_97749) {
{
(void)({ const Value t248364 = p2_97789; ({ const Value t248365[] = {Value((-0.8)), Value(0.0), Value(1.6), Value(0.12), TX(6742)}; invoke(t248364, NM(108), SITE(161954), t248365, uint32_t(5)); }); });
for (Walk t248366(listed({Value((-0.7)), Value(0.55)})); t248366.next();) { Value a2_97792 = t248366.now();
(void)({ const Value t248367 = p2_97789; ({ const Value t248368[] = {a2_97792, Value((-0.02)), Value(0.16), Value(0.14), TX(16214)}; invoke(t248367, NM(108), SITE(161955), t248368, uint32_t(5)); }); });
}
}
} else {
{
(void)({ const Value t248369 = p2_97789; ({ const Value t248370[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t248369, NM(289), SITE(161956), t248370, uint32_t(3)); }); });
for (Walk t248371(listed({Value((-0.55)), Value((-0.05)), Value(0.45)})); t248371.next();) { Value a2_97793 = t248371.now();
(void)({ const Value t248372 = p2_97789; ({ const Value t248373[] = {a2_97793, Value(0.0), Value(0.1), Value(0.1), TX(6742)}; invoke(t248372, NM(108), SITE(161957), t248373, uint32_t(5)); }); });
}
(void)({ const Value t248374 = p2_97789; ({ const Value t248375[] = {Value((-0.6)), Value(0.1), Value(1.2), Value(0.022), TX(16255)}; invoke(t248374, NM(108), SITE(161958), t248375, uint32_t(5)); }); });
(void)({ const Value t248376 = p2_97789; ({ const Value t248377[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(0.02), TX(16256)}; invoke(t248376, NM(108), SITE(161959), t248377, uint32_t(5)); }); });
}
}
}
}
return undefined;
}
// lying4 155624
Value w18387(const Call& c) { Globals& G = *now_; (void)c;     Value d_97994 = c[0]; 
return (equal(get(d_97994, NM(117), SITE(162248)), TX(1276)) ? made(SHAPE(2520), {Value(G.CHIN_4871), Value(true)}) : (equal(get(d_97994, NM(117), SITE(162247)), TX(4250)) ? made(SHAPE(2521), {Value(G.UP_4874)}) : ({ const Value t248846[] = {d_97994}; call(G.low7_4872, undefined, t248846, uint32_t(1)); })));
}
// onseat 155704
Value w18398(const Call& c) { (void)c;     Value p_98022 = c[0]; Value x_98023 = c[1]; Value y_98024 = c[2]; Value bottle2_98025 = c[3]; 
(void)({ const Value t248887 = p_98022; ({ const Value t248888[] = {Value((num(x_98023) - 0.9)), Value((num(y_98024) - 0.7)), Value(1.8), Value(1.4), TX(3635), Value(0.0)}; invoke(t248887, NM(108), SITE(162277), t248888, uint32_t(6)); }); });
(void)({ const Value t248889 = p_98022; ({ const Value t248890[] = {x_98023, y_98024, Value(function(w18399, "", 1, {bottle2_98025}, 2))}; invoke(t248889, NM(410), SITE(162278), t248890, uint32_t(3)); }); });
return undefined;
}
// clutch 156694
Value w18445(const Call& c) { (void)c;     Value c2_98171 = c[0]; 
return f5599(c2_98171, TX(2627));
}
// function 157040
Value w18461(const Call& c) { (void)c;   const Value t_98197 = c.fn->held_()[0]; const Value a2_98191 = c.fn->held_()[1]; const Value x_98199 = c.fn->held_()[2]; const bool run9_98200 = truthy(c.fn->held_()[3]);  Value p_98201 = c[0]; 
if (less(t_98197, Value(6.9), 0)) {
(void)({ const Value t249136 = p_98201; ({ const Value t249137[] = {add(a2_98191, Value(0.09)), Value(0.0), Value(function(w18462, "", 1, {}, 2))}; invoke(t249136, NM(410), SITE(162432), t249137, uint32_t(3)); }); });
}
if (less(t_98197, Value(12.0), 0)) {
(void)({ const Value t249138 = p_98201; ({ const Value t249139[] = {x_98199, Value(0.0), Value(function(w18463, "", 1, {t_98197, Value(run9_98200)}, 2)), Value(0.0), Value((less(t_98197, Value(7.0), 0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t249138, NM(410), SITE(162433), t249139, uint32_t(6)); }); });
}
return undefined;
}
// function 157329
Value w18547(const Call& c) { (void)c;   const Value x_98445 = c.fn->held_()[0]; const Value t_98449 = c.fn->held_()[1]; const Value t0_98447 = c.fn->held_()[2]; const bool shut3_98451 = truthy(c.fn->held_()[3]);  Value p_98452 = c[0]; 
return ({ const Value t249801 = p_98452; ({ const Value t249802[] = {Value((num(x_98445) - 0.5)), Value(0.0), Value(function(w18548, "", 1, {t_98449, t0_98447, Value(shut3_98451)}, 2))}; invoke(t249801, NM(410), SITE(162971), t249802, uint32_t(3)); }); });
}
// function 157391
Value w18575(const Call& c) { (void)c;      
return Value(1.0);
}
// load 157523
static Sleeper g18595(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value ctx_98526 = c[0]; Value place8_98527 = c[1]; 
if (truthy(({ const Value t249935 = ctx_98526; !truthy(t249935) ? t249935 : Value(!equal(ctx_98526, get(self, NM(1942), SITE(163084)))); }))) {
{
(void)({ const Value t249936 = self; invoke(t249936, NM(926), SITE(163085), nullptr, uint32_t(0)); });
(void)({ const Value t249937 = ctx_98526; set(self, NM(1942), t249937, SITE(163086)); t249937; });
(void)({ const Value t249938 = Value(object()); set(self, NM(1566), t249938, SITE(163087)); t249938; });
(void)({ const Value t249939 = null; set(self, NM(906), t249939, SITE(163088)); t249939; });
}
}
if ((({ Value t249941 = get(self, NM(1538), SITE(163089)); less(t249941, ({ const Value t249940 = global(NM(491), SITE(163090)); invoke(t249940, NM(921), SITE(163091), nullptr, uint32_t(0)); }), 1); }) || !truthy(get(self, NM(401), SITE(163092))))) {
co_return Value(false);
}
(void)({ const Value t249943 = add(({ const Value t249942 = get(self, NM(2596), SITE(163093)); truthy(t249942) ? t249942 : Value(0.0); }), Value(1.0)); set(self, NM(2596), t249943, SITE(163094)); t249943; });
{ Finally fin_249944([&] {
({ const Value t249945 = self; const Value t249947 = get(t249945, NM(2596), SITE(163095)); const double t249948 = (num(t249947) - 1.0); set(t249945, NM(2596), Value(t249948), SITE(163096)); t249948; });
});
bool t249951 = false; Value t249950; try {
(void)({ const Value t249953 = self; Value t249952 = get(t249953, NM(73), SITE(163097)); if (!truthy(t249952)) { t249952 = ({ const Value t249956 = ({ const Value t249954[] = {({ const Value t249955[] = {TX(16369), get(self, NM(67), SITE(163100))}; construct(global(NM(3130), SITE(163101)), t249955, uint32_t(2)); })}; call(global(NM(1190), SITE(163099)), undefined, t249954, uint32_t(1)); }); ({ const Value t249957[] = {Value(function(w18596, "", 1, {}, 2))}; invoke(t249956, NM(1201), SITE(163102), t249957, uint32_t(1)); }); }); set(t249953, NM(73), t249952, SITE(163098)); } t249952; });
Value d_98528 = ({ const Value t249958 = (co_await Wait{get(self, NM(73), SITE(163103))}); set(self, NM(41), t249958, SITE(163104)); t249958; }); Value want_98529 = (truthy(({ const Value t249961 = global(NM(136), SITE(163105)); ({ const Value t249962[] = {place8_98527}; invoke(t249961, NM(1446), SITE(163106), t249962, uint32_t(1)); }); })) ? place8_98527 : ({ const Value t249960 = place8_98527; !truthy(t249960) ? t249960 : ({ const Value t249959 = element(G.HERE_4949, place8_98527); truthy(t249959) ? t249959 : Value(array()); }); }));
(void)(co_await Wait{({ const Value t249963 = global(NM(2826), SITE(163107)); ({ const Value t249964[] = {({ const Value t249965 = get(d_98528, NM(511), SITE(163108)); ({ const Value t249966[] = {Value(function(w18597, "", 2, {want_98529, d_98528, self}, 2))}; invoke(t249965, NM(41), SITE(163109), t249966, uint32_t(1)); }); })}; invoke(t249963, NM(240), SITE(163110), t249964, uint32_t(1)); }); })});
Value p_98530 = get(self, NM(1625), SITE(163111));
(void)({ const Value t249967 = null; set(self, NM(1625), t249967, SITE(163112)); t249967; });
if (truthy(({ const Value t249970 = p_98530; !truthy(t249970) ? t249970 : Value(({ Value t249969 = get(p_98530, NM(917), SITE(163113)); less(t249969, ({ const Value t249968 = global(NM(491), SITE(163114)); invoke(t249968, NM(921), SITE(163115), nullptr, uint32_t(0)); }), 1); })); }))) {
(void)({ const Value t249971 = self; ({ const Value t249972[] = {get(p_98530, NM(1), SITE(163116)), ({ Obj* t249973 = object(2); copyInto(t249973, get(p_98530, NM(94), SITE(163117))); t249973->put(NM(837), Value(Jmax(0.0, (({ Value t249975 = get(p_98530, NM(6), SITE(163118)); (num(t249975) - num(({ const Value t249974 = global(NM(491), SITE(163119)); invoke(t249974, NM(921), SITE(163120), nullptr, uint32_t(0)); }))); }) / 1000.0)))); Value{t249973}; })}; invoke(t249971, NM(949), SITE(163121), t249972, uint32_t(2)); }); });
}
co_return Value(true);
}
 catch (Thrown& t249949) { t249951 = true; t249950 = t249949.v; } if (t249951) { Value e_98534 = t249950;
(void)({ const Value t249976 = (truthy(get(self, NM(41), SITE(163123))) ? get(self, NM(73), SITE(163122)) : null); set(self, NM(73), t249976, SITE(163124)); t249976; });
for (Keys t249977(get(self, NM(905), SITE(163125))); t249977.next();) { Value k_98535 = t249977.now();
if (!truthy(element(get(self, NM(3834), SITE(163126)), k_98535))) {
(void)eraseAt(get(self, NM(905), SITE(163127)), k_98535);
}
}
(void)({ const Value t249979 = add(({ const Value t249978 = global(NM(491), SITE(163128)); invoke(t249978, NM(921), SITE(163129), nullptr, uint32_t(0)); }), Value(30000.0)); set(self, NM(1538), t249979, SITE(163130)); t249979; });
(void)({ const Value t249980 = global(NM(2228), SITE(163131)); ({ const Value t249981[] = {TX(16370), e_98534}; invoke(t249980, NM(58), SITE(163132), t249981, uint32_t(2)); }); });
co_return Value(false);
} }
}
Value w18595(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18595(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// about 157917
Value w18642(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_98666 = c[0]; 
Value q2_98667 = ({ Value t250379; t250379 = ({ const Value t250380 = get(self, NM(3837), SITE(163469)); if (t250380.none()) goto L250378; element(t250380, n3_98666); }); L250378: t250379; }); Value s2_98668 = ({ Value t250382; t250382 = ({ const Value t250383 = get(get(self, NM(103), SITE(163470)), NM(3448), SITE(163471)); if (t250383.none()) goto L250381; element(t250383, n3_98666); }); L250381: t250382; });
Value o_98669 = ({ const Value t250393 = q2_98667; truthy(t250393) ? t250393 : ({ const Value t250392 = s2_98668; !truthy(t250392) ? t250392 : made(SHAPE(2560), {get(s2_98668, NM(64), SITE(163472)), ({ const Value t250387 = ({ Value t250385; t250385 = ({ const Value t250386 = element(G.KNOWN2_4969, n3_98666); if (t250386.none()) goto L250384; element(t250386, 0.0); }); L250384: t250385; }); !t250387.none() ? t250387 : Value((-20.0)); }), ({ const Value t250391 = ({ Value t250389; t250389 = ({ const Value t250390 = element(G.KNOWN2_4969, n3_98666); if (t250390.none()) goto L250388; element(t250390, 1.0); }); L250388: t250389; }); !t250391.none() ? t250391 : Value(0.0); })}); }); });
return (truthy(({ const Value t250400 = o_98669; !truthy(t250400) ? t250400 : get(self, NM(908), SITE(163477)); })) ? ({ Obj* t250394 = object(3); copyInto(t250394, o_98669); t250394->put(NM(167), ({ Value t250395 = get(o_98669, NM(167), SITE(163473)); add(t250395, get(self, NM(908), SITE(163474))); })); t250394->put(NM(919), ({ Value t250397; t250397 = ({ const Value t250398 = get(o_98669, NM(919), SITE(163475)); if (t250398.none()) goto L250396; ({ const Value t250399[] = {Value(function(w18643, "", 1, {self}, 2))}; invoke(t250398, NM(41), SITE(163476), t250399, uint32_t(1)); }); }); L250396: t250397; })); Value{t250394}; }) : o_98669);
}
// tap 158388
Value w18703(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* X_98829 = box(c[0]); Value Y_98830 = c[1]; 
if (truthy(({ Value t251163; t251163 = ({ const Value t251164 = get(self, NM(150), SITE(164275)); if (t251164.none()) goto L251162; get(t251164, NM(2115), SITE(164276)); }); L251162: t251163; }))) {
(void)(X_98829->v = Value(({ Value t251165 = get(get(self, NM(2150), SITE(164277)), NM(30), SITE(164278)); (num(t251165) - num(X_98829->v)); })));
}
if (truthy(({ const Value t251166 = self; invoke(t251166, NM(1618), SITE(164279), nullptr, uint32_t(0)); }))) {
return TX(16386);
}
if (truthy(({ Value t251168; t251168 = ({ const Value t251169 = get(self, NM(2061), SITE(164280)); if (t251169.none()) goto L251167; get(t251169, NM(1927), SITE(164281)); }); L251167: t251168; }))) {
{
(void)({ const Value t251170 = null; set(self, NM(2061), t251170, SITE(164282)); t251170; });
return TX(16386);
}
}
if (truthy(get(self, NM(484), SITE(164283)))) {
{
(void)({ const Value t251171 = self; invoke(t251171, NM(513), SITE(164284), nullptr, uint32_t(0)); });
return TX(653);
}
}
double m3_98831 = Jmax(16.0, (0.3 * num(get(get(self, NM(2150), SITE(164285)), NM(117), SITE(164286))))); Value near13_98832 = element(({ const Value t251177 = ({ const Value t251175 = ({ const Value t251173 = ({ const Value t251172 = self; invoke(t251172, NM(1345), SITE(164287), nullptr, uint32_t(0)); }); ({ const Value t251174[] = {Value(function(w18704, "", 1, {Value(reinterpret_cast<uint64_t>(X_98829), 0), Y_98830}, 2))}; invoke(t251173, NM(41), SITE(164288), t251174, uint32_t(1)); }); }); ({ const Value t251176[] = {Value(function(w18705, "", 1, {Value(m3_98831)}, 2))}; invoke(t251175, NM(4), SITE(164289), t251176, uint32_t(1)); }); }); ({ const Value t251178[] = {Value(function(w18706, "", 2, {}, 2))}; invoke(t251177, NM(21), SITE(164290), t251178, uint32_t(1)); }); }), 0.0);
if (!truthy(near13_98832)) {
return null;
}
return ({ const Value t251179 = self; ({ const Value t251180[] = {element(near13_98832, 1.0)}; invoke(t251179, NM(857), SITE(164291), t251180, uint32_t(1)); }); });
}
// function 158750
Value w18766(const Call& c) { (void)c;     Value p2_99067 = c[0]; 
(void)({ const Value t251900 = p2_99067; ({ const Value t251901[] = {TX(16417), Value(0.0), TX(16418), Value(0.01)}; invoke(t251900, NM(768), SITE(165012), t251901, uint32_t(4)); }); });
(void)({ const Value t251902 = p2_99067; ({ const Value t251903[] = {TX(16419), Value(0.0), Value((-0.015)), Value(0.06), TX(16420)}; invoke(t251902, NM(104), SITE(165013), t251903, uint32_t(5)); }); });
return undefined;
}
// function 160066
Value w18977(const Call& c) { (void)c;   const double say5_99669 = num(c.fn->held_()[0]); const Value c2_99660 = c.fn->held_()[1];  Value x_99705 = c[0]; 
return f4605(x_99705, TX(16595), Value(0.0), 0.0, Value(100000.0), Jmin(Jmin(1.0, (say5_99669 * 5.0)), ((4.4 - say5_99669) * 4.0)), Value((truthy(get(c2_99660, NM(429), SITE(166088))) ? 150.0 : 128.0)));
}
// base 160093
Value w18985(const Call& c) { Globals& G = *now_; (void)c;     Value p_99728 = c[0]; Value b_99729 = c[1]; Value d_99730 = c[2]; 
Value R3_99731 = ({ const Value t253455[] = {Value(77.0)}; call(G.rng7_5049, undefined, t253455, uint32_t(1)); }); Value l_99732 = ({ const Value t253456 = G.lot3_5085; ({ const Value t253457[] = {made(SHAPE(2275), {d_99730})}; invoke(t253456, NM(781), SITE(166121), t253457, uint32_t(1)); }); }); Value e_99733 = ({ const Value t253458 = G.lot3_5085; ({ const Value t253459[] = {l_99732}; invoke(t253458, NM(65), SITE(166122), t253459, uint32_t(1)); }); });
(void)({ const Value t253460[] = {p_99728, b_99729}; call(G.sky_5060, undefined, t253460, uint32_t(2)); });
{ Value a2_99736 = Value((num(element(b_99729, 0.0)) - 1.0));
for (; ({ Value t253463 = a2_99736; less(t253463, element(b_99729, 1.0), 0); }); (void)(a2_99736 = ({ Value t253461 = a2_99736; add(t253461, add(Value(3.1), call(R3_99731, undefined, nullptr, uint32_t(0)))); }))) {
{
double h4_99737 = (2.6 + (1.7 * num(call(R3_99731, undefined, nullptr, uint32_t(0))))); Value w_99738 = add(Value(2.5), call(R3_99731, undefined, nullptr, uint32_t(0)));
(void)({ const Value t253464 = p_99728; ({ const Value t253465[] = {a2_99736, Value(0.0), w_99738, Value(h4_99737), ({ Value t253466 = listed({TX(16596), TX(16597), TX(16598)}); element(t253466, double(i32((num(call(R3_99731, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t253464, NM(108), SITE(166123), t253465, uint32_t(6)); }); });
{ double y_99739 = 0.9;
for (; (y_99739 < (h4_99737 - 0.5)); (void)(y_99739 = (y_99739 + 0.8))) {
{ double q2_99740 = 0.25;
for (; ({ double t253469 = q2_99740; (t253469 < (num(w_99738) - 0.4)); }); (void)(q2_99740 = (q2_99740 + 0.62))) {
(void)({ const Value t253470 = p_99728; ({ const Value t253471[] = {({ Value t253472 = a2_99736; add(t253472, Value(q2_99740)); }), Value(y_99739), Value(0.3), Value(0.44), TX(16599), Value(0.0)}; invoke(t253470, NM(108), SITE(166124), t253471, uint32_t(6)); }); });
} }
} }
}
} }
(void)({ const Value t253473 = p_99728; ({ const Value t253474[] = {element(b_99729, 0.0), Value(0.1), Value(({ Value t253475 = element(b_99729, 1.0); (num(t253475) - num(element(b_99729, 0.0))); })), Value(1.5), TX(16600), Value(0.0)}; invoke(t253473, NM(108), SITE(166125), t253474, uint32_t(6)); }); });
{ Value a2_99741 = element(b_99729, 0.0);
for (; ({ Value t253477 = a2_99741; less(t253477, element(b_99729, 1.0), 0); }); (void)(a2_99741 = add(a2_99741, Value(0.13)))) {
{
(void)({ const Value t253478 = p_99728; ({ const Value t253479[] = {listed({listed({a2_99741, Value(0.1)}), listed({add(a2_99741, Value(1.4)), Value(1.6)})}), TX(16601), Value(0.012)}; invoke(t253478, NM(168), SITE(166126), t253479, uint32_t(3)); }); });
(void)({ const Value t253480 = p_99728; ({ const Value t253481[] = {listed({listed({a2_99741, Value(0.1)}), listed({Value((num(a2_99741) - 1.4)), Value(1.6)})}), TX(16601), Value(0.012)}; invoke(t253480, NM(168), SITE(166127), t253481, uint32_t(3)); }); });
}
} }
{ double a2_99742 = std::ceil(num(element(b_99729, 0.0)));
for (; ({ double t253483 = a2_99742; less(Value(t253483), element(b_99729, 1.0), 0); }); (void)(a2_99742 = (a2_99742 + 2.4))) {
(void)({ const Value t253484 = p_99728; ({ const Value t253485[] = {Value(a2_99742), Value(0.0), Value(0.07), Value(1.72), TX(16602), Value(1.0)}; invoke(t253484, NM(108), SITE(166128), t253485, uint32_t(6)); }); });
} }
double H6_99734 = (num(get(element(l_99732, 3.0), NM(200), SITE(166129))) - 3.2);
(void)({ const Value t253486 = p_99728; ({ const Value t253487[] = {Value(H6_99734), Value(0.22), Value(3.4), Value(2.35), TX(16603)}; invoke(t253486, NM(108), SITE(166130), t253487, uint32_t(5)); }); });
{ double y_99743 = 0.45;
for (; (y_99743 < 2.5); (void)(y_99743 = (y_99743 + 0.2))) {
(void)({ const Value t253489 = p_99728; ({ const Value t253490[] = {listed({listed({Value(H6_99734), Value(y_99743)}), listed({Value((H6_99734 + 3.4)), Value(y_99743)})}), TX(16604), Value(0.012)}; invoke(t253489, NM(168), SITE(166131), t253490, uint32_t(3)); }); });
} }
(void)({ const Value t253491 = p_99728; ({ const Value t253492[] = {Value((H6_99734 - 0.15)), Value(2.55), Value(3.7), Value(0.16), TX(16605)}; invoke(t253491, NM(108), SITE(166132), t253492, uint32_t(5)); }); });
(void)({ const Value t253493 = p_99728; ({ const Value t253494[] = {Value((H6_99734 + 2.35)), Value(0.24), Value(0.8), Value(1.95), TX(4029)}; invoke(t253493, NM(108), SITE(166133), t253494, uint32_t(5)); }); });
(void)({ const Value t253495 = p_99728; ({ const Value t253496[] = {Value((H6_99734 + 0.35)), Value(1.5), Value(1.4), Value(0.72), TX(16594)}; invoke(t253495, NM(108), SITE(166134), t253496, uint32_t(5)); }); });
for (Walk t253497(listed({Value((H6_99734 + 0.2)), Value((H6_99734 + 2.9))})); t253497.next();) { Value a2_99744 = t253497.now();
(void)({ const Value t253498 = p_99728; ({ const Value t253499[] = {a2_99744, Value(0.0), Value(0.3), Value(0.24), TX(1569)}; invoke(t253498, NM(108), SITE(166135), t253499, uint32_t(5)); }); });
}
(void)({ const Value t253500 = p_99728; ({ const Value t253501[] = {TX(3705), Value((H6_99734 + 2.75)), Value(2.26), Value(0.16), TX(5297)}; invoke(t253500, NM(104), SITE(166136), t253501, uint32_t(5)); }); });
(void)({ const Value t253502[] = {p_99728, b_99729, Value(0.16), TX(16606), TX(16607), R3_99731, Value(14.0)}; call(G.wet5_5061, undefined, t253502, uint32_t(7)); });
for (Walk t253503(l_99732); t253503.next();) { Value a2_99745 = t253503.now();
{
(void)({ const Value t253504 = p_99728; ({ const Value t253505[] = {listed({listed({Value((({ Value t253506 = get(a2_99745, NM(200), SITE(166137)); (num(t253506) - (num(lengthOf(get(a2_99745, NM(1370), SITE(166138)), SITE(166139))) / 2.0)); }) - 0.5)), Value(0.1)}), listed({Value((({ Value t253507 = get(a2_99745, NM(200), SITE(166140)); (num(t253507) - (num(lengthOf(get(a2_99745, NM(1370), SITE(166141)), SITE(166142))) / 2.0)); }) - 0.66)), Value((-0.62))})}), TX(16608), Value(0.05)}; invoke(t253504, NM(168), SITE(166143), t253505, uint32_t(3)); }); });
}
}
(void)({ const Value t253508 = p_99728; ({ const Value t253509[] = {element(b_99729, 0.0), Value((-1.05)), Value(({ Value t253510 = element(b_99729, 1.0); (num(t253510) - num(element(b_99729, 0.0))); })), Value(0.14), TX(16609), Value(1.0)}; invoke(t253508, NM(108), SITE(166144), t253509, uint32_t(6)); }); });
(void)({ const Value t253511 = p_99728; ({ const Value t253512[] = {element(b_99729, 0.0), Value(G.DEEP5_5052), Value(({ Value t253513 = element(b_99729, 1.0); (num(t253513) - num(element(b_99729, 0.0))); })), Value(((-1.05) - G.DEEP5_5052)), ({ const Value t253514 = p_99728; ({ const Value t253515[] = {Value(0.0), Value((-1.05)), Value(0.0), Value(G.DEEP5_5052), listed({Value(0.0), TX(16610)}), listed({Value(1.0), TX(5522)})}; invoke(t253514, NM(201), SITE(166145), t253515, uint32_t(6)); }); }), Value(0.0)}; invoke(t253511, NM(108), SITE(166146), t253512, uint32_t(6)); }); });
(void)({ const Value t253516[] = {p_99728, listed({listed({add(get(element(l_99732, 0.0), NM(200), SITE(166147)), Value(0.6)), Value((-0.42)), Value(0.8)}), listed({Value((num(get(element(l_99732, 2.0), NM(200), SITE(166148))) - 0.3)), Value((-0.55)), Value(1.1)}), listed({get(element(l_99732, 4.0), NM(200), SITE(166149)), Value((-0.4)), Value(0.8)}), listed({get(element(l_99732, 1.0), NM(200), SITE(166150)), Value((-1.7)), Value(1.2)}), listed({add(get(element(l_99732, 3.0), NM(200), SITE(166151)), Value(0.5)), Value((-1.6)), Value(1.4)})})}; call(G.pools3_5062, undefined, t253516, uint32_t(2)); });
(void)({ const Value t253517 = l_99732; ({ const Value t253518[] = {Value(function(w18986, "", 2, {p_99728}, 2))}; invoke(t253517, NM(12), SITE(166152), t253518, uint32_t(1)); }); });
(void)({ const Value t253521 = ({ const Value t253519 = G.lot3_5085; ({ const Value t253520[] = {l_99732}; invoke(t253519, NM(862), SITE(166153), t253520, uint32_t(1)); }); }); ({ const Value t253522[] = {Value(function(w18987, "", 1, {p_99728}, 2))}; invoke(t253521, NM(12), SITE(166154), t253522, uint32_t(1)); }); });
Value X_99735 = ({ const Value t253523 = G.lot3_5085; ({ const Value t253524[] = {l_99732}; invoke(t253523, NM(359), SITE(166155), t253524, uint32_t(1)); }); });
for (Walk t253525(listed({Value((-1.15)), Value(1.15)})); t253525.next();) { Value a2_99750 = t253525.now();
(void)({ const Value t253526 = p_99728; ({ const Value t253527[] = {listed({listed({add(X_99735, a2_99750), Value(0.1)}), listed({add(X_99735, a2_99750), Value(2.75)})}), TX(1619), Value(0.11)}; invoke(t253526, NM(223), SITE(166156), t253527, uint32_t(3)); }); });
}
(void)({ const Value t253528 = p_99728; ({ const Value t253529[] = {Value((num(X_99735) - 1.75)), Value(2.62), Value(3.5), Value(1.1), TX(16611), G.INK17_5044, Value(0.06), Value(0.03)}; invoke(t253528, NM(108), SITE(166157), t253529, uint32_t(8)); }); });
(void)({ const Value t253530 = p_99728; ({ const Value t253531[] = {Value((num(X_99735) - 1.66)), Value(2.71), Value(3.32), Value(0.92), TX(16612), Value(0.0), Value(0.04)}; invoke(t253530, NM(108), SITE(166158), t253531, uint32_t(7)); }); });
return undefined;
}
// tap 160512
Value w19043(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_99930 = c[0]; 
if (!truthy(element(get(self, NM(3865), SITE(166539)), id_99930))) {
return undefined;
}
if (equal(get(self, NM(81), SITE(166540)), id_99930)) {
{
(void)({ const Value t254093 = self; invoke(t254093, NM(2052), SITE(166541), nullptr, uint32_t(0)); });
(void)({ Value t254095; t254095 = ({ const Value t254096 = self; const Value t254097 = get(t254096, NM(83), SITE(166542)); if (t254097.none()) goto L254094; call(t254097, t254096, nullptr, uint32_t(0)); }); L254094: t254095; });
(void)({ const Value t254098 = null; set(self, NM(83), t254098, SITE(166543)); t254098; });
(void)({ const Value t254099 = self; ({ const Value t254100[] = {id_99930}; invoke(t254099, NM(1024), SITE(166544), t254100, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t254101 = self; ({ const Value t254102[] = {id_99930}; invoke(t254101, NM(1440), SITE(166545), t254102, uint32_t(1)); }); });
return undefined;
}
// function 161348
Value w19147(const Call& c) { (void)c;     Value a2_100440 = c[0]; Value b_100441 = c[1]; 
return Value(({ double t255394 = std::fabs(num(element(b_100441, 1.0))); (t255394 - std::fabs(num(element(a2_100440, 1.0)))); }));
}
// function 162747
Value w19342(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101175 = c[0]; 
(void)({ const Value t257213 = p2_101175; ({ const Value t257214[] = {Value(0.0), Value((-0.007)), Value(0.15), Value(0.014), TX(16981), G.INK21_5172, Value(0.005), Value(0.002)}; invoke(t257213, NM(108), SITE(168735), t257214, uint32_t(8)); }); });
(void)({ const Value t257215 = p2_101175; ({ const Value t257216[] = {listed({listed({Value(0.15), Value((-0.007))}), listed({Value(0.175), Value(0.0)}), listed({Value(0.15), Value(0.007)})}), TX(4138)}; invoke(t257215, NM(584), SITE(168736), t257216, uint32_t(2)); }); });
return undefined;
}
// function 163026
Value w19384(const Call& c) { (void)c;     Value p2_101290 = c[0]; 
(void)({ const Value t257555 = p2_101290; ({ const Value t257556[] = {Value(0.0), Value((-0.2)), Value(0.0), Value(0.085), made(SHAPE(809), {Value(1.0), Value(1.0)})}; invoke(t257555, NM(912), SITE(168880), t257556, uint32_t(5)); }); });
(void)({ const Value t257557 = p2_101290; ({ const Value t257558[] = {TX(17073), Value(0.0), Value(0.36), Value(0.1), TX(1619)}; invoke(t257557, NM(104), SITE(168881), t257558, uint32_t(5)); }); });
return undefined;
}
// school 163151
Value w19408(const Call& c) { (void)c;     Value q2_101337 = c[0]; 
return made(SHAPE(2666), {Value(9.6), Value(8.4), listed({Value(242.0), Value(238.0), Value(226.0)}), listed({listed({Value(0.0), TX(17096), Value((-14.0)), Value(0.6), Value(0.2)}), listed({Value(0.8), TX(13859), Value((-17.0)), Value(0.9), Value(0.7)}), listed({Value(4.2), TX(924), Value((-13.0)), Value(0.6)})}), Value(function(w19409, "back", 3, {}, 2)), Value(function(w19411, "live", 2, {}, 2))});
}
// back 163210
Value w19419(const Call& c) { Globals& G = *now_; (void)c;     Value p_101370 = c[0]; Value w_101371 = c[1]; Value h4_101372 = c[2]; 
(void)({ const Value t257822 = p_101370; ({ const Value t257823[] = {Value((-0.1)), Value(0.0), add(w_101371, Value(0.2)), add(h4_101372, Value(0.1)), TX(16708), Value(0.0)}; invoke(t257822, NM(108), SITE(168961), t257823, uint32_t(6)); }); });
{ double a2_101373 = 0.0;
for (; less(Value(a2_101373), w_101371, 0); (void)(a2_101373 = (a2_101373 + 0.3))) {
(void)({ const Value t257825 = p_101370; ({ const Value t257826[] = {Value(a2_101373), Value(0.0), Value(0.14), h4_101372, TX(16820), Value(0.0)}; invoke(t257825, NM(108), SITE(168962), t257826, uint32_t(6)); }); });
} }
(void)({ const Value t257827 = p_101370; ({ const Value t257828[] = {Value((-0.1)), Value(0.0), add(w_101371, Value(0.2)), Value(0.7), TX(17117), Value(0.0)}; invoke(t257827, NM(108), SITE(168963), t257828, uint32_t(6)); }); });
(void)({ const Value t257829 = p_101370; ({ const Value t257830[] = {Value((-0.1)), Value(0.7), add(w_101371, Value(0.2)), Value(0.03), TX(17118), Value(0.0)}; invoke(t257829, NM(108), SITE(168964), t257830, uint32_t(6)); }); });
(void)({ const Value t257831 = p_101370; ({ const Value t257832[] = {Value(1.95), Value(1.0), Value(1.5), Value(0.95), TX(16716)}; invoke(t257831, NM(108), SITE(168965), t257832, uint32_t(5)); }); });
(void)({ const Value t257833 = p_101370; ({ const Value t257834[] = {Value(2.02), Value(1.07), Value(1.36), Value(0.9), ({ const Value t257835 = p_101370; ({ const Value t257836[] = {Value(0.0), Value(1.07), Value(0.0), Value(1.9), listed({Value(0.0), TX(17119)}), listed({Value(1.0), TX(17120)})}; invoke(t257835, NM(201), SITE(168966), t257836, uint32_t(6)); }); }), G.INK21_5172}; invoke(t257833, NM(108), SITE(168967), t257834, uint32_t(6)); }); });
for (Walk t257837(listed({listed({Value(2.05), Value(0.28)}), listed({Value(2.55), Value(0.22)}), listed({Value(2.95), Value(0.3)})})); t257837.next();) { const Value t257838 = listOf(t257837.now()); Value a2_101374 = element(t257838, 0.0); Value z_101375 = element(t257838, 1.0);
{
(void)({ const Value t257839 = p_101370; ({ const Value t257840[] = {a2_101374, Value(1.07), Value(0.4), Value((num(z_101375) * 0.6)), TX(17121), Value(0.0)}; invoke(t257839, NM(108), SITE(168968), t257840, uint32_t(6)); }); });
(void)({ const Value t257841 = p_101370; ({ const Value t257842[] = {listed({listed({Value((num(a2_101374) - 0.04)), Value((1.07 + (num(z_101375) * 0.6)))}), listed({add(a2_101374, Value(0.2)), add(Value(1.07), z_101375)}), listed({add(a2_101374, Value(0.44)), Value((1.07 + (num(z_101375) * 0.6)))})}), TX(17122), Value(0.0)}; invoke(t257841, NM(584), SITE(168969), t257842, uint32_t(3)); }); });
(void)({ const Value t257843 = p_101370; ({ const Value t257844[] = {add(a2_101374, Value(0.14)), Value(1.1), Value(0.07), Value(0.07), TX(3965), Value(0.0)}; invoke(t257843, NM(108), SITE(168970), t257844, uint32_t(6)); }); });
}
}
(void)({ const Value t257845 = p_101370; ({ const Value t257846[] = {Value(2.67), Value(1.07), Value(0.06), Value(0.9), TX(16716), G.INK21_5172}; invoke(t257845, NM(108), SITE(168971), t257846, uint32_t(6)); }); });
(void)({ const Value t257847 = p_101370; ({ const Value t257848[] = {TX(17123), TX(3929), G.INK21_5172, Value(0.008)}; invoke(t257847, NM(768), SITE(168972), t257848, uint32_t(4)); }); });
(void)({ const Value t257849 = p_101370; ({ const Value t257850[] = {TX(17124), TX(3929), G.INK21_5172, Value(0.008)}; invoke(t257849, NM(768), SITE(168973), t257850, uint32_t(4)); }); });
(void)({ const Value t257851 = p_101370; ({ const Value t257852[] = {Value(4.3), Value(1.42), Value(0.95), Value(0.03), TX(16950)}; invoke(t257851, NM(108), SITE(168974), t257852, uint32_t(5)); }); });
for (Walk t257853(listed({listed({Value(4.4), TX(3929)}), listed({Value(4.62), TX(3712)}), listed({Value(4.84), TX(3687)}), listed({Value(5.06), TX(4138)})})); t257853.next();) { const Value t257854 = listOf(t257853.now()); Value a2_101376 = element(t257854, 0.0); Value c2_101377 = element(t257854, 1.0);
(void)({ const Value t257855 = p_101370; ({ const Value t257856[] = {a2_101376, Value(1.45), Value(function(w19420, "", 1, {c2_101377}, 2))}; invoke(t257855, NM(410), SITE(168975), t257856, uint32_t(3)); }); });
}
(void)({ const Value t257857 = p_101370; ({ const Value t257858[] = {Value(0.35), Value(1.05), Value(function(w19421, "", 1, {}, 2))}; invoke(t257857, NM(410), SITE(168976), t257858, uint32_t(3)); }); });
return undefined;
}
// FACE3 163567
Value w19480(const Call& c) { (void)c;     Value f3_101541 = c[0]; 
double n3_101542 = (0.115 + ((0.035 * (num(get(f3_101541, NM(512), SITE(169240))) - 1.0)) * 4.0)); double b_101543 = (truthy(get(f3_101541, NM(166), SITE(169241))) ? 0.37 : 0.39); Value s2_101544 = get(f3_101541, NM(1118), SITE(169242)); double j_101545 = (truthy(get(f3_101541, NM(124), SITE(169244))) ? (0.05 * num(get(f3_101541, NM(124), SITE(169243)))) : 0.0);
return glue({TX(17171), Value((b_101543 + 0.01)), TX(1637), Value(b_101543), TX(17172), Value((b_101543 - 0.045)), TX(17173), Value((b_101543 - 0.02)), TX(17174), Value((b_101543 + (n3_101542 * 0.55))), TX(17175), Value((b_101543 + n3_101542)), TX(190), Value(((-0.115) - (0.025 * num(s2_101544)))), TX(1508), Value(((b_101543 + n3_101542) + 0.005)), TX(190), Value(((-0.16) - (0.02 * num(s2_101544)))), TX(190), Value((b_101543 + 0.015)), TX(190), Value(((-0.165) - (0.008 * num(s2_101544)))), TX(1508), Value((b_101543 + 0.028)), TX(17176), Value(((b_101543 + 0.042) - (0.02 * num(s2_101544)))), TX(17177), Value((b_101543 + 0.02)), TX(17178), Value((b_101543 - 0.002)), TX(17179), Value(((b_101543 + 0.04) - (0.016 * num(s2_101544)))), TX(17180), Value(((b_101543 + 0.02) - (0.015 * num(s2_101544)))), TX(17181), Value((b_101543 - 0.025)), TX(17182), Value((b_101543 - 0.008)), TX(17183), Value((b_101543 + 0.03)), TX(17184), Value((b_101543 - 0.03)), TX(190), Value(((-0.5) - (0.01 * num(s2_101544)))), TX(17185), Value(((-0.54) - j_101545)), TX(17186), Value((((-0.485) - j_101545) - (0.03 * num(s2_101544)))), TX(1508), Value((0.09 + (0.03 * num(s2_101544)))), TX(190), Value(((-0.5) - j_101545)), TX(190), Value((0.12 + (0.02 * num(s2_101544)))), TX(17187)});
}
// function 164282
Value w19569(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101871 = c[0]; 
(void)({ const Value t259039 = p2_101871; ({ const Value t259040[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.15), TX(17312), G.INK22_5224, Value(0.002), Value(0.0015)}; invoke(t259039, NM(108), SITE(169605), t259040, uint32_t(8)); }); });
{ double i_101872 = 0.0;
for (; (i_101872 < 11.0); (i_101872 = (i_101872 + 1.0))) {
(void)({ const Value t259042 = p2_101871; ({ const Value t259043[] = {Value((0.2 + (Jmod(i_101872, 4.0) * 0.031))), Value((0.112 - (double(i32((i_101872 / 4.0)) | i32(0.0)) * 0.036))), Value(0.027), Value(0.031), ({ Value t259044 = listed({TX(16513), TX(17222), TX(17251), TX(16981)}); element(t259044, Jmod(i_101872, 4.0)); }), TX(17243), Value(0.0), Value(0.002)}; invoke(t259042, NM(108), SITE(169606), t259043, uint32_t(8)); }); });
} }
(void)({ const Value t259045 = p2_101871; ({ const Value t259046[] = {TX(17313), Value(0.1), Value(0.05), Value(0.024), TX(3679)}; invoke(t259045, NM(104), SITE(169607), t259046, uint32_t(5)); }); });
(void)({ const Value t259047[] = {p2_101871, Value(0.17), Value(0.14), TX(17221)}; call(G.magnet_5267, undefined, t259047, uint32_t(4)); });
return undefined;
}
// function 164378
Value w19586(const Call& c) { Globals& G = *now_; (void)c;     Value p3_101909 = c[0]; 
(void)({ const Value t259208 = p3_101909; ({ const Value t259209[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.13), TX(1644), G.INK22_5224, Value(0.01)}; invoke(t259208, NM(108), SITE(169674), t259209, uint32_t(7)); }); });
(void)({ const Value t259210 = p3_101909; ({ const Value t259211[] = {Value(0.0), Value(0.035), Value(0.16), Value(0.06), TX(17337), Value(0.0)}; invoke(t259210, NM(108), SITE(169675), t259211, uint32_t(6)); }); });
return undefined;
}
// fence 164396
Value w19588(const Call& c) { Globals& G = *now_; (void)c;     Value q2_101911 = c[0]; 
Value n3_101912 = ({ const Value t259219 = ({ Value t259217; t259217 = ({ const Value t259218 = get(q2_101911, NM(274), SITE(169678)); if (t259218.none()) goto L259216; get(t259218, NM(97), SITE(169679)); }); L259216: t259217; }); truthy(t259219) ? t259219 : Value(3.0); }); bool late_101913 = less(n3_101912, Value(14.0), 3);
return ({ const Value t259220[] = {({ Obj* t259221 = object(3); t259221->put(NM(365), Value(!truthy(({ const Value t259226 = ({ Value t259223; t259223 = ({ const Value t259225 = ({ const Value t259224 = get(q2_101911, NM(274), SITE(169680)); if (t259224.none()) goto L259222; get(t259224, NM(166), SITE(169681)); }); if (t259225.none()) goto L259222; get(t259225, NM(73), SITE(169682)); }); L259222: t259223; }); !truthy(t259226) ? t259226 : Value(less(n3_101912, Value(10.0), 1)); })))); copyInto(t259221, (late_101913 ? made(SHAPE(2693), {listed({TX(17346), TX(17347)}), listed({Value(226.0), Value(208.0), Value(190.0)})}) : Value(0.0))); t259221->put(NM(770), (less(n3_101912, Value(6.0), 0) ? Value(function(w19589, "", 2, {}, 2)) : Value(0.0))); Value{t259221}; })}; call(G.FENCE2_5260, undefined, t259220, uint32_t(1)); });
}
// live 164793
Value w19661(const Call& c) { Globals& G = *now_; (void)c;   const Value e_102064 = c.fn->held_()[0];  Value p_102069 = c[0]; Value t_102070 = c[1]; Value q3_102071 = c[2]; 
if (equal(e_102064, TX(2866))) {
{
(void)({ const Value t259724 = q3_102071; ({ const Value t259725[] = {p_102069, t_102070, TX(2438), Value(5.0), made(SHAPE(1017), {TX(722), Value(1.0)})}; invoke(t259724, NM(1927), SITE(169876), t259725, uint32_t(5)); }); });
(void)({ const Value t259726 = q3_102071; ({ const Value t259727[] = {p_102069, t_102070, TX(2437), Value(5.75), made(SHAPE(1550), {Value((-1.0)), TX(665), TX(614)})}; invoke(t259726, NM(1927), SITE(169877), t259727, uint32_t(5)); }); });
}
} else {
if (equal(e_102064, TX(2382))) {
{
(void)({ const Value t259728 = p_102069; ({ const Value t259729[] = {Value(5.2), Value(0.0), Value(function(w19662, "", 1, {}, 2))}; invoke(t259728, NM(410), SITE(169878), t259729, uint32_t(3)); }); });
(void)({ const Value t259730 = q3_102071; ({ const Value t259731[] = {p_102069, t_102070, TX(2438), Value(4.98), made(SHAPE(2722), {Value(1.0), TX(1000), TX(614), Value(1.0), Value((-1.0))})}; invoke(t259730, NM(1927), SITE(169879), t259731, uint32_t(5)); }); });
(void)({ const Value t259732 = q3_102071; ({ const Value t259733[] = {p_102069, t_102070, TX(2675), Value(5.4), made(SHAPE(2723), {Value(1.0), TX(857), Value(1.0)})}; invoke(t259732, NM(1927), SITE(169880), t259733, uint32_t(5)); }); });
(void)({ const Value t259734 = q3_102071; ({ const Value t259735[] = {p_102069, t_102070, TX(2437), Value(6.6), made(SHAPE(1246), {Value((-1.0)), TX(50)})}; invoke(t259734, NM(1927), SITE(169881), t259735, uint32_t(5)); }); });
}
} else {
{
if (equal(e_102064, TX(2867))) {
(void)({ const Value t259736 = q3_102071; ({ const Value t259737[] = {p_102069, t_102070, TX(2438), Value(4.4), made(SHAPE(1017), {TX(932), Value(1.0)})}; invoke(t259736, NM(1927), SITE(169882), t259737, uint32_t(5)); }); });
}
(void)({ const Value t259738[] = {p_102069, G.BERTS_5262, Value(6.0), Value((-1.0)), listed({listed({Value(1.5), TX(14139), ({ Obj* t259739 = object(2); t259739->put(NM(104), t_102070); copyInto(t259739, (truthy(({ const Value t259740 = q3_102071; ({ const Value t259741[] = {TX(14139), t_102070}; invoke(t259740, NM(2233), SITE(169883), t259741, uint32_t(2)); }); })) ? made(SHAPE(547), {TX(1001)}) : Value(0.0))); Value{t259739}; })}), listed({Value(1.12), TX(2437), ({ Obj* t259742 = object(2); t259742->put(NM(104), t_102070); copyInto(t259742, (truthy(({ const Value t259743 = q3_102071; ({ const Value t259744[] = {TX(2437), t_102070}; invoke(t259743, NM(2233), SITE(169884), t259744, uint32_t(2)); }); })) ? made(SHAPE(547), {TX(1001)}) : Value(0.0))); Value{t259742}; })})}), made(SHAPE(548), {Value(1.0)})}; call(G.inside11_5252, undefined, t259738, uint32_t(6)); });
}
}
}
(void)({ const Value t259745 = q3_102071; ({ const Value t259746[] = {p_102069, t_102070, TX(2436), Value(2.95), made(SHAPE(547), {TX(753)})}; invoke(t259745, NM(1927), SITE(169885), t259746, uint32_t(5)); }); });
(void)({ const Value t259747 = q3_102071; ({ const Value t259748[] = {p_102069, t_102070, TX(2863), Value(3.75), made(SHAPE(1246), {Value((-1.0)), TX(50)})}; invoke(t259747, NM(1927), SITE(169886), t259748, uint32_t(5)); }); });
(void)({ const Value t259749 = q3_102071; ({ const Value t259750[] = {p_102069, t_102070, TX(14162), Value(0.55), made(SHAPE(547), {TX(932)})}; invoke(t259749, NM(1927), SITE(169887), t259750, uint32_t(5)); }); });
return undefined;
}
// function 165079
Value w19709(const Call& c) { (void)c;     Value p2_102222 = c[0]; 
(void)({ const Value t260090 = p2_102222; ({ const Value t260091[] = {Value(61.0), Value(0.0), Value(0.0), Value(0.13), made(SHAPE(809), {Value(0.0), Value(1.0)})}; invoke(t260090, NM(912), SITE(170053), t260091, uint32_t(5)); }); });
(void)({ const Value t260092 = p2_102222; ({ const Value t260093[] = {Value(0.2), Value(0.12), Value(0.16), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.3)}; invoke(t260092, NM(288), SITE(170054), t260093, uint32_t(5)); }); });
return undefined;
}
// bertnear 165369
Value w19770(const Call& c) { Globals& G = *now_; (void)c;     Value q2_102420 = c[0]; 
return ({ const Value t260590[] = {Value(2.05), Value(0.0), Value(function(w19771, "", 3, {}, 2)), made(SHAPE(2729), {listed({Value(216.0), Value(206.0), Value(192.0)}), listed({listed({Value(0.8), TX(4259), Value((-12.0)), Value(0.5)}), listed({Value(3.2), TX(17403), Value((-18.0)), Value(0.2), Value(0.7)})}), Value(function(w19772, "live", 3, {}, 2))})}; call(G.FLAT2_5265, undefined, t260590, uint32_t(4)); });
}
// keys 166134
Value w19909(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_102823 = get(self, NM(167), SITE(171032)); Value f3_102824 = get(self, NM(173), SITE(171033)); Value more7_102825 = lengthOf(get(self, NM(213), SITE(171034)), SITE(171035));
(void)({ const Value t261671 = get(f3_102824, NM(43), SITE(171036)); ({ const Value t261672[] = {TX(17709), Value(((!truthy(more7_102825) && !truthy(get(self, NM(2295), SITE(171037)))) && less(({ const Value t261676 = ({ Value t261674; t261674 = lengthOf(({ const Value t261675 = get(self, NM(497), SITE(171038)); if (t261675.none()) goto L261673; get(t261675, NM(1902), SITE(171039)); }), SITE(171040)); L261673: t261674; }); truthy(t261676) ? t261676 : Value(0.0); }), Value(2.0), 1)))}; invoke(t261671, NM(44), SITE(171041), t261672, uint32_t(2)); }); });
if (truthy(more7_102825)) {
{
if (!equal(get(get(f3_102824, NM(2316), SITE(171042)), NM(3893), SITE(171043)), TX(17710))) {
(void)({ const Value t261677 = glue({TX(17711), get(self, NM(1), SITE(171044)), TX(17712)}); set(f3_102824, NM(2306), t261677, SITE(171045)); t261677; });
}
(void)({ const Value t261678 = TX(17710); set(get(f3_102824, NM(2316), SITE(171046)), NM(3893), t261678, SITE(171047)); t261678; });
return undefined;
}
}
(void)({ const Value t261679 = TX(26); set(get(f3_102824, NM(2316), SITE(171048)), NM(3893), t261679, SITE(171049)); t261679; });
(void)({ const Value t261681 = ({ const Value t261680 = global(NM(1010), SITE(171050)); invoke(t261680, NM(921), SITE(171051), nullptr, uint32_t(0)); }); set(self, NM(1914), t261681, SITE(171052)); t261681; });
if (truthy(get(self, NM(2295), SITE(171053)))) {
(void)({ const Value t261682 = TX(17713); set(f3_102824, NM(2306), t261682, SITE(171054)); t261682; });
} else {
(void)({ const Value t261688 = glue({(truthy(get(get(self, NM(497), SITE(171057)), NM(60), SITE(171058))) ? glue({TX(15840), ({ const Value t261683[] = {get(get(self, NM(497), SITE(171055)), NM(60), SITE(171056))}; call(h4_102823, undefined, t261683, uint32_t(1)); }), TX(4684)}) : TX(26)), TX(17714), ({ const Value t261686 = ({ const Value t261684 = get(get(self, NM(497), SITE(171059)), NM(1902), SITE(171060)); ({ const Value t261685[] = {Value(function(w19910, "", 1, {h4_102823}, 2))}; invoke(t261684, NM(41), SITE(171061), t261685, uint32_t(1)); }); }); ({ const Value t261687[] = {TX(26)}; invoke(t261686, NM(42), SITE(171062), t261687, uint32_t(1)); }); }), TX(4638)}); set(f3_102824, NM(2306), t261688, SITE(171063)); t261688; });
}
(void)({ Value t261690 = get(self, NM(2038), SITE(171066)); ({ const Value t261689 = get(get(self, NM(2038), SITE(171064)), NM(3900), SITE(171065)); set(t261690, NM(2325), t261689, SITE(171067)); t261689; }); });
(void)({ const Value t261691 = self; invoke(t261691, NM(2527), SITE(171068), nullptr, uint32_t(0)); });
return undefined;
}
// inUnits 166196
Value w19922(const Call& c) { Globals& G = *now_; (void)c;     Value t_102839 = c[0]; 
if (!equal(element(get(get(G.U_107, NM(529), SITE(171138)), NM(881), SITE(171139)), 0.0), Value(1.0))) {
(void)(t_102839 = ({ const Value t261757 = t_102839; ({ const Value t261758[] = {regex(TX(17724), "g"), Value(function(w19923, "", 2, {}, 2))}; invoke(t261757, NM(1516), SITE(171140), t261758, uint32_t(2)); }); }));
}
if (!equal(element(get(get(G.U_107, NM(529), SITE(171141)), NM(391), SITE(171142)), 0.0), Value(1.0))) {
(void)(t_102839 = ({ const Value t261761 = ({ const Value t261759 = t_102839; ({ const Value t261760[] = {regex(TX(17725), "g"), Value(function(w19924, "", 2, {}, 2))}; invoke(t261759, NM(1516), SITE(171143), t261760, uint32_t(2)); }); }); ({ const Value t261762[] = {regex(TX(17726), "g"), Value(function(w19925, "", 2, {}, 2))}; invoke(t261761, NM(1516), SITE(171144), t261762, uint32_t(2)); }); }));
}
return t_102839;
}
// function 166715
Value w20024(const Call& c) { (void)c;   const Value car3_103018 = c.fn->held_()[0];  Value c2_103026 = c[0]; 
return Value(!equal(c2_103026, car3_103018));
}
// function 166715
Value w20025(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103027 = c[0]; 
return glue({TX(17840), get(c2_103027, NM(1), SITE(172136)), TX(17841), ({ const Value t262658[] = {({ const Value t262659[] = {get(c2_103027, NM(92), SITE(172137))}; call(G.ours2_4421, undefined, t262659, uint32_t(1)); })}; call(G.h3_5297, undefined, t262658, uint32_t(1)); }), TX(4687)});
}
// function 166759
Value w20052(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_103077 = c.fn->held_()[0];  Value c2_103082 = c[0]; 
return glue({TX(17860), get(c2_103082, NM(2004), SITE(172281)), TX(4686), ((std::fabs((num(get(c2_103082, NM(2004), SITE(172282))) - num(q2_103077))) < 0.005) ? TX(2400) : TX(26)), TX(4652), ({ const Value t262829[] = {element(({ const Value t262830 = get(c2_103082, NM(1903), SITE(172283)); ({ const Value t262831[] = {TX(25)}; invoke(t262830, NM(45), SITE(172284), t262831, uint32_t(1)); }); }), 0.0)}; call(G.h3_5297, undefined, t262829, uint32_t(1)); }), TX(13648), ({ const Value t262832 = get(c2_103082, NM(2004), SITE(172285)); ({ const Value t262833[] = {Value(2.0)}; invoke(t262832, NM(157), SITE(172286), t262833, uint32_t(1)); }); }), TX(17861)});
}
// burnable 167881
Value w20206(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((equal(get(G.S36_5332, NM(1001), SITE(173232)), TX(15)) && equal(call(G.phase_5434, undefined, nullptr, uint32_t(0)), Value(0.0))) && !truthy(call(G.weak_5424, undefined, nullptr, uint32_t(0)))));
}
// onScreen 168280
Value w20316(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t264338[] = {TX(18334), TX(18335), G.MUCH_5447, get(get(G.S36_5332, NM(1016), SITE(173765)), NM(3930), SITE(173766)), ({ Value t264339 = G.MUCHLINE_5488; element(t264339, get(get(G.S36_5332, NM(1016), SITE(173767)), NM(3930), SITE(173768))); })}; call(G.ask_5475, undefined, t264338, uint32_t(5)); }), ({ const Value t264340[] = {TX(18336), TX(18337), G.MUCH_5447, get(get(G.S36_5332, NM(1016), SITE(173769)), NM(3931), SITE(173770)), add(({ Value t264341 = G.MUCHLINE_5488; element(t264341, get(get(G.S36_5332, NM(1016), SITE(173771)), NM(3931), SITE(173772))); }), TX(18338))}; call(G.ask_5475, undefined, t264340, uint32_t(5)); }), TX(18339), (truthy(get(G.pad_5533, NM(81), SITE(173777))) ? glue({TX(18340), ({ const Value t264346 = ({ const Value t264345 = ({ const Value t264342 = G.pad_5533; ({ const Value t264343[] = {element(({ const Value t264344[] = {get(get(G.pad_5533, NM(41), SITE(173773)), NM(1563), SITE(173774))}; call(G.codes_4353, undefined, t264344, uint32_t(1)); }), 0.0)}; invoke(t264342, NM(18), SITE(173775), t264343, uint32_t(1)); }); }); invoke(t264345, NM(1930), SITE(173776), nullptr, uint32_t(0)); }); truthy(t264346) ? t264346 : TX(18341); }), TX(2700)}) : TX(26)), TX(17702), ({ const Value t264347[] = {TX(18342), TX(18343), listed({listed({Value(0.0), TX(18344)}), listed({Value(3.0), TX(18345)}), listed({Value(1.0), TX(18346)}), listed({Value(2.0), TX(18347)})}), get(get(G.S36_5332, NM(2314), SITE(173778)), NM(857), SITE(173779)), ({ Value t264348 = listed({TX(26), TX(18348), TX(18349), TX(18350)}); element(t264348, get(get(G.S36_5332, NM(2314), SITE(173780)), NM(857), SITE(173781))); })}; call(G.ask_5475, undefined, t264347, uint32_t(5)); }), ({ const Value t264349[] = {TX(18351), TX(18352), listed({TX(18307), TX(18126), TX(18308)}), get(get(G.S36_5332, NM(2314), SITE(173782)), NM(160), SITE(173783))}; call(G.ask_5475, undefined, t264349, uint32_t(4)); }), ({ const Value t264350[] = {TX(18353), TX(18354), listed({TX(18355), TX(18126), TX(18356)}), get(get(G.S36_5332, NM(2314), SITE(173784)), NM(271), SITE(173785)), TX(18357)}; call(G.ask_5475, undefined, t264350, uint32_t(5)); })});
}
void endOf14() {}
extern const Place PLACES14[] = {{(const void*)f30, "townfolk.js:34 put6"},
{(const void*)f142, "waterface.js:21 put6"},
{(const void*)f223, "window.js:8 r"},
{(const void*)f342, "road.js:36 even"},
{(const void*)w362, "road.js:50 function"},
{(const void*)f431, "roadfine.js:67 arm3"},
{(const void*)f460, "roaddrivers.js:69 manners"},
{(const void*)w563, "figure.js:200 flowers"},
{(const void*)w631, "fauna.js:189 function"},
{(const void*)w648, "fauna.js:232 function"},
{(const void*)g867, "stationlocal.js:58 function"}, {(const void*)w867, "stationlocal.js:58 function"},
{(const void*)w873, "stationlocal.js:60 function"},
{(const void*)w910, "stationlocal.js:80 function"},
{(const void*)g963, "stationlocal.js:121 function"}, {(const void*)w963, "stationlocal.js:121 function"},
{(const void*)w990, "stationlocal.js:131 function"},
{(const void*)g1078, "stationwild.js:22 function"}, {(const void*)w1078, "stationwild.js:22 function"},
{(const void*)g1178, "stationwild.js:62 function"}, {(const void*)w1178, "stationwild.js:62 function"},
{(const void*)w1235, "stationrest.js:58 function"},
{(const void*)w1304, "stationmoonrest.js:35 function"},
{(const void*)w1353, "stationmoon.js:16 function"},
{(const void*)g1407, "stationmoon.js:34 function"}, {(const void*)w1407, "stationmoon.js:34 function"},
{(const void*)f1419, "stationway.js:22 r"},
{(const void*)w1485, "carforms.js:384 function"},
{(const void*)w1489, "carforms.js:393 function"},
{(const void*)w1498, "bodylight.js:34 function"},
{(const void*)f1792, "roadpaint.js:17 put6"},
{(const void*)f1810, "roadpaint.js:45 dirt"},
{(const void*)f1928, "roadview.js:217 R3"},
{(const void*)f2008, "roadview.js:428 wires"},
{(const void*)f2035, "roadview.js:483 little_"},
{(const void*)f2135, "roadview.js:673 headlamp"}, {(const void*)w2135, "roadview.js:673 headlamp"},
{(const void*)f2199, "roadview.js:256 signAt"},
{(const void*)f2226, "roadview.js:290 open11"}, {(const void*)w2226, "roadview.js:290 open11"},
{(const void*)f2398, "nevadaland.js:58 r"},
{(const void*)f2485, "nevadacity.js:130 glitterFronts"}, {(const void*)w2485, "nevadacity.js:130 glitterFronts"},
{(const void*)f2589, "stalls.js:27 r"}, {(const void*)w2589, "stalls.js:27 r"},
{(const void*)f2607, "africamarket.js:63 bazaar"}, {(const void*)w2607, "africamarket.js:63 bazaar"},
{(const void*)w2683, "asiaview.js:162 function"},
{(const void*)w2687, "asiaview.js:167 function"},
{(const void*)w2797, "africaplaces.js:109 X"},
{(const void*)w3031, "mooncity.js:111 function"},
{(const void*)f3036, "mooncity.js:115 r"},
{(const void*)f3058, "mooncity.js:131 t"},
{(const void*)f3116, "mooncity.js:205 at14"},
{(const void*)w3160, "moonsky.js:17 function"},
{(const void*)w3264, "dreamview.js:76 function"},
{(const void*)w3497, "japansights.js:45 function"},
{(const void*)w3727, "sites.js:315 function"},
{(const void*)w3765, "mend.js:11 marks"},
{(const void*)w3950, "houses.js:23 body"},
{(const void*)f4097, "lines.js:8 q2"},
{(const void*)w4148, "wetland.js:24 function"},
{(const void*)w4179, "skin.js:15 function"},
{(const void*)w4232, "solid.js:17 function"},
{(const void*)w4297, "solid.js:64 f3"},
{(const void*)f4455, "eight.js:6 at14"},
{(const void*)f4498, "room.js:79 outline2"},
{(const void*)f4518, "fork.js:24 edge5"},
{(const void*)w4534, "crash.js:128 sheet7"},
{(const void*)w4598, "radio.js:22 function"},
{(const void*)w4678, "builder.js:15 function"},
{(const void*)w4764, "story.js:531 function"},
{(const void*)w4800, "career.js:251 decide"},
{(const void*)w4848, "career.js:395 function"},
{(const void*)w4852, "career.js:397 function"},
{(const void*)w4907, "career.js:693 function"},
{(const void*)f4973, "career.js:857 upgrade"},
{(const void*)w5003, "career.js:878 function"},
{(const void*)f5098, "shopmarta.js:9 plan4"}, {(const void*)w5098, "shopmarta.js:9 plan4"},
{(const void*)w5173, "shopollie.js:66 function"},
{(const void*)w5187, "shopollie.js:72 function"},
{(const void*)w5197, "shopollie.js:91 function"},
{(const void*)w5212, "shopollie.js:132 function"},
{(const void*)w5251, "shopdrive.js:37 function"},
{(const void*)w5272, "shopdrive.js:48 function"},
{(const void*)w5503, "shopshed.js:277 at"},
{(const void*)w5515, "shopshed.js:287 function"},
{(const void*)f5517, "shopshed.js:292 ribbon"},
{(const void*)f5549, "shoppaint.js:51 lamp7"},
{(const void*)f5599, "shopacts.js:71 drop2"},
{(const void*)f5625, "shopacts.js:109 rollbar"}, {(const void*)w5625, "shopacts.js:109 rollbar"},
{(const void*)w5685, "shopdeal.js:27 function"},
{(const void*)w5715, "shopdeal.js:113 function"},
{(const void*)w5727, "shopbig.js:15 at"},
{(const void*)w5733, "shopbig.js:26 function"},
{(const void*)w5765, "shopbig.js:74 function"},
{(const void*)w5792, "storynear.js:86 function"},
{(const void*)f5863, "main.js:415 getOut"},
{(const void*)f5867, "main.js:418 fuelOff"},
{(const void*)w5968, "noise.js:7 noise"},
{(const void*)f6017, "motion.js:121 span6"},
{(const void*)w6019, "motion.js:132 edges"},
{(const void*)w6038, "draw.js:8 clamp2"},
{(const void*)w6126, "draw.js:225 function"},
{(const void*)w6155, "dials2.js:17 back"},
{(const void*)w6167, "dials2.js:49 function"},
{(const void*)w6170, "dials2.js:53 back"},
{(const void*)w6384, "dials.js:121 back"},
{(const void*)w6396, "dials.js:150 function"},
{(const void*)w6442, "dials.js:267 back"},
{(const void*)w6523, "dials.js:381 function"},
{(const void*)w6692, "germanyview.js:23 longRoof"},
{(const void*)w6792, "germanydom.js:46 sure"},
{(const void*)f6873, "alpsview.js:78 rim4"},
{(const void*)w6874, "alpsview.js:79 function"},
{(const void*)w7013, "germanysights.js:160 function"},
{(const void*)w7047, "germanyland.js:42 terrace"},
{(const void*)w7100, "germanyland.js:169 function"},
{(const void*)w7170, "germanylittles.js:82 cafe"},
{(const void*)w7213, "europe.js:56 species"},
{(const void*)w7246, "roadcars.js:19 function"},
{(const void*)w7286, "roadhorn.js:57 function"},
{(const void*)w7308, "roadfast.js:13 wait"},
{(const void*)f7375, "roadclose.js:60 near13"},
{(const void*)w7483, "traffic.js:19 pace"},
{(const void*)w7497, "traffic.js:43 look"},
{(const void*)w7614, "figure.js:97 kiss"},
{(const void*)w7740, "roadside.js:58 runs"},
{(const void*)w7855, "roadstop.js:119 others"},
{(const void*)w7874, "roadstop.js:134 function"},
{(const void*)f7885, "roadstop.js:173 on13"},
{(const void*)g7921, "stationlocal.js:23 function"}, {(const void*)w7921, "stationlocal.js:23 function"},
{(const void*)w7957, "stationrest.js:34 wc"},
{(const void*)w8155, "stationlife.js:145 all"},
{(const void*)w8273, "stationlife.js:256 bin"},
{(const void*)w8307, "roadsky.js:31 constructor"},
{(const void*)w8311, "roadsky.js:41 function"},
{(const void*)f8334, "africabeasts.js:121 a2"},
{(const void*)w8337, "roadherd.js:17 spot"},
{(const void*)w8340, "roadherd.js:17 function"},
{(const void*)w8369, "carlines.js:70 bezierCurveTo"},
{(const void*)w8461, "carart.js:1329 function"},
{(const void*)w8490, "shopthings.js:1 SIZE"},
{(const void*)w8502, "shopthings.js:1 clamp"},
{(const void*)w8558, "roadage.js:53 function"},
{(const void*)w8587, "roadage.js:81 function"},
{(const void*)w8611, "roadage.js:116 function"},
{(const void*)w8642, "roadage.js:156 function"},
{(const void*)w8738, "clouds.js:157 paper"},
{(const void*)w8764, "weather.js:118 soak"},
{(const void*)w8805, "wild.js:68 trampoline"},
{(const void*)w8838, "wild.js:120 function"},
{(const void*)f8853, "wild.js:145 yAt"},
{(const void*)w8936, "shopthings.js:25 r"},
{(const void*)w8954, "shopthings.js:44 wheel3"},
{(const void*)w8976, "shopthings.js:94 boxjack"},
{(const void*)w8992, "shopthings.js:108 television"},
{(const void*)w9006, "shopthings.js:120 hubclock"},
{(const void*)w9014, "shopthings.js:128 function"},
{(const void*)w9115, "roaddust.js:53 function"},
{(const void*)w9123, "roadpaint.js:13 piece"},
{(const void*)w9496, "alps.js:4 day3"},
{(const void*)w9527, "tow.js:17 function"},
{(const void*)w9662, "nevadaview.js:288 patrol"},
{(const void*)w9713, "nevadaland.js:28 jeffrey"},
{(const void*)w9846, "nevadasights.js:40 function"},
{(const void*)w9875, "nevadasights.js:77 framing"},
{(const void*)w9941, "nevadasights.js:153 function"},
{(const void*)w10005, "nevadalittles.js:63 function"},
{(const void*)w10085, "nevadalittles.js:161 balewagon"},
{(const void*)w10221, "africaplants.js:26 karoobush"},
{(const void*)w10320, "africalittles.js:53 tortoises"},
{(const void*)w10379, "africaview.js:8 pumpWheel"},
{(const void*)w10516, "africamarket.js:15 function"},
{(const void*)w10562, "africamarket.js:58 along"},
{(const void*)w10679, "asiaview.js:290 function"},
{(const void*)w10686, "asiaview.js:301 function"},
{(const void*)w10739, "asiaview.js:420 roof"},
{(const void*)w10758, "asiaplaces.js:27 knolls"},
{(const void*)w10764, "asiaplaces.js:142 fronts8"},
{(const void*)w10858, "africaplaces.js:7 flip"},
{(const void*)w10866, "africaplaces.js:19 cape"},
{(const void*)w10893, "africaplaces.js:130 function"},
{(const void*)w10911, "africaplaces.js:148 kasbah"},
{(const void*)w10920, "africaplaces.js:160 claymosque"},
{(const void*)w10950, "africaplaces.js:196 faded"},
{(const void*)w11070, "asiabazaar.js:25 function"},
{(const void*)w11088, "asiabazaar.js:41 each2"},
{(const void*)w11335, "floridaview.js:280 pickers"},
{(const void*)f11354, "floridaview.js:350 mat5"}, {(const void*)w11354, "floridaview.js:350 mat5"},
{(const void*)w11370, "floridaplaces.js:14 glass"},
{(const void*)w11377, "floridaplaces.js:29 function"},
{(const void*)w11599, "florida.js:50 species"},
{(const void*)w11664, "moonplace.js:16 glass"},
{(const void*)f11679, "moonplace.js:42 out9"},
{(const void*)w11721, "moonstamp.js:68 hang"},
{(const void*)f11755, "moontown.js:39 r"},
{(const void*)w11774, "moontown.js:58 hoop"},
{(const void*)w11855, "mooncity.js:24 choose"},
{(const void*)w11918, "moonlockview.js:12 spanIn"},
{(const void*)w11959, "moonlockview.js:123 paint"},
{(const void*)w12004, "moonstation.js:62 open"},
{(const void*)f12064, "dreamview.js:117 q2"},
{(const void*)w12208, "japantokyo.js:10 lookAt2"},
{(const void*)w12336, "japanplaces.js:69 function"},
{(const void*)w12337, "japanplaces.js:71 noticeboard"},
{(const void*)w12407, "japanlittles.js:60 dogwalk"},
{(const void*)w12534, "japan.js:5 during"},
{(const void*)w12547, "japan.js:21 knolls2"},
{(const void*)w12741, "sites.js:59 flag"},
{(const void*)w12749, "sites.js:69 each"},
{(const void*)w12763, "sites.js:88 washing"},
{(const void*)w12839, "sites.js:206 up"},
{(const void*)w12894, "backs.js:4 function"},
{(const void*)w12900, "backs.js:11 alps"},
{(const void*)w12939, "moon.js:8 fogAt"},
{(const void*)f13044, "moon.js:105 Q"},
{(const void*)w13113, "moon.js:146 o"},
{(const void*)w13125, "moon.js:148 avenue"},
{(const void*)w13237, "form3.js:94 flank3"},
{(const void*)w13297, "loose.js:29 tail"},
{(const void*)w13698, "traffic.js:14 function"},
{(const void*)w13780, "traffic.js:215 first"},
{(const void*)w13831, "traffic.js:284 function"},
{(const void*)w13943, "traffic.js:482 drawbar"},
{(const void*)w13944, "traffic.js:483 vanback"},
{(const void*)w14072, "traffic.js:675 first"},
{(const void*)w14109, "eight.js:270 bonnet"},
{(const void*)w14282, "street.js:53 rear"},
{(const void*)w14300, "street.js:246 bonnet"},
{(const void*)w14447, "cars3.js:237 front"},
{(const void*)w14499, "cars2.js:247 dash"},
{(const void*)w14514, "cars2.js:429 dash"},
{(const void*)w14593, "hoods.js:83 draw"},
{(const void*)w14674, "fleet.js:6 function"},
{(const void*)w14794, "moonview.js:85 function"},
{(const void*)w14798, "moonview.js:90 P14"},
{(const void*)w14958, "view.js:123 function"},
{(const void*)w14981, "clocks.js:19 v"},
{(const void*)w14997, "clocks.js:45 TEMPS"},
{(const void*)w15002, "clocks.js:63 on"},
{(const void*)w15026, "clocks.js:206 function"},
{(const void*)f15087, "room.js:12 at14"},
{(const void*)w15124, "room.js:52 ln"},
{(const void*)w15210, "cars2.js:27 door"},
{(const void*)w15236, "cab.js:21 css"},
{(const void*)w15238, "cab.js:23 foot5"},
{(const void*)w15243, "cab.js:32 function"},
{(const void*)w15270, "glass.js:21 function"},
{(const void*)w15287, "heat.js:12 function"},
{(const void*)w15292, "scene.js:15 mix13"},
{(const void*)w15365, "scene.js:278 wipe"},
{(const void*)w15391, "scene.js:376 function"},
{(const void*)w15429, "scene.js:554 swapped"},
{(const void*)w15480, "crash.js:25 stand"},
{(const void*)w15506, "crash.js:109 smoke"},
{(const void*)w15567, "strip.js:23 function"},
{(const void*)w15691, "ground.js:35 function"},
{(const void*)f15787, "crowd.js:271 F6"},
{(const void*)w15881, "surroundlife.js:84 function"},
{(const void*)w15885, "surroundlife.js:88 function"},
{(const void*)w15962, "surroundlife.js:169 function"},
{(const void*)w16106, "surround.js:109 function"},
{(const void*)f16319, "station.js:145 dim11"},
{(const void*)f16334, "station.js:162 G15"},
{(const void*)w16694, "roadaid.js:8 clamp24"},
{(const void*)w16762, "tour.js:117 function"},
{(const void*)f16786, "tour.js:178 draw4"},
{(const void*)f16815, "hello.js:27 body3"},
{(const void*)w16940, "story.js:148 act"},
{(const void*)w16944, "story.js:155 lines"},
{(const void*)w17016, "story.js:280 none"},
{(const void*)w17029, "story.js:306 log"},
{(const void*)w17096, "story.js:429 tease"},
{(const void*)w17177, "career.js:137 SATURDAY"},
{(const void*)w17203, "career.js:204 newPrice"},
{(const void*)w17204, "career.js:204 forNew"},
{(const void*)w17247, "career.js:298 feelAt"},
{(const void*)w17253, "career.js:301 dealer"},
{(const void*)w17281, "career.js:433 beat"},
{(const void*)w17358, "career.js:474 function"},
{(const void*)w17464, "career.js:609 fits"},
{(const void*)w17629, "career.js:969 function"},
{(const void*)w17632, "career.js:972 function"},
{(const void*)w17811, "shopcar.js:39 inside"},
{(const void*)w17816, "shopcar.js:55 sparks2"},
{(const void*)w17875, "shopollie.js:1 RARE"},
{(const void*)w17891, "shopollie.js:1 stands"},
{(const void*)w17899, "shopunder.js:4 S16"},
{(const void*)w17909, "shopunder.js:23 function"},
{(const void*)w17916, "shopollie.js:12 fits"},
{(const void*)w17917, "shopollie.js:13 rest3"},
{(const void*)w17963, "shopollie.js:103 function"},
{(const void*)w17999, "shopollie.js:136 raised"},
{(const void*)w18130, "shopdrive.js:62 function"},
{(const void*)w18186, "shophome.js:77 function"},
{(const void*)w18191, "shophome.js:85 inside10"},
{(const void*)w18250, "shophome.js:134 at"},
{(const void*)w18314, "shopshed.js:54 function"},
{(const void*)w18387, "shopshed.js:150 lying4"},
{(const void*)w18398, "shopshed.js:177 onseat"},
{(const void*)w18445, "shopacts.js:170 clutch"},
{(const void*)w18461, "shoplife.js:20 function"},
{(const void*)w18547, "shoplife.js:45 function"},
{(const void*)w18575, "shoplife.js:57 function"},
{(const void*)g18595, "shopvoice.js:36 load"}, {(const void*)w18595, "shopvoice.js:36 load"},
{(const void*)w18642, "shopsound.js:37 about"},
{(const void*)w18703, "shop.js:58 tap"},
{(const void*)w18766, "shop.js:116 function"},
{(const void*)w18977, "firstplaces.js:95 function"},
{(const void*)w18985, "firstplaces.js:107 base"},
{(const void*)w19043, "firstevening.js:45 tap"},
{(const void*)w19147, "tin.js:16 function"},
{(const void*)w19342, "weekcard.js:112 function"},
{(const void*)w19384, "weekcard.js:139 function"},
{(const void*)w19408, "weekcard.js:156 school"},
{(const void*)w19419, "weekcard.js:166 back"},
{(const void*)w19480, "storynear.js:26 FACE3"},
{(const void*)w19569, "storyart.js:88 function"},
{(const void*)w19586, "storyart.js:95 function"},
{(const void*)w19588, "storyart.js:96 fence"},
{(const void*)w19661, "storyart.js:130 live"},
{(const void*)w19709, "storyart.js:159 function"},
{(const void*)w19770, "storyart.js:182 bertnear"},
{(const void*)w19909, "storyview.js:56 keys"},
{(const void*)w19922, "careerview.js:12 inUnits"},
{(const void*)w20024, "careerview.js:177 function"},
{(const void*)w20025, "careerview.js:177 function"},
{(const void*)w20052, "careerview.js:197 function"},
{(const void*)w20206, "main.js:245 burnable"},
{(const void*)w20316, "main.js:335 onScreen"},
{(const void*)endOf14, nullptr}};
extern const size_t PLACED14 = sizeof PLACES14 / sizeof(Place);
