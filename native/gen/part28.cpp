#include "game.hpp"
// at14 582
Value f12(double x_6730, Value out9_6705) { 
Value q2_6731 = element(out9_6705, 0.0);
for (Walk t105(out9_6705); t105.next();) { Value o_6732 = t105.now();
if (less(get(o_6732, NM(0), SITE(60)), Value(x_6730), 2)) {
(void)(q2_6731 = o_6732);
}
}
return q2_6731;
}
// line8 11899
Value f211(double u0_8408, double u1_8409, Value up6_8410, Value c2_8385, Value X_8389, double d_8392, double W8_8394, Value m3_8388, Value y_8390, double H6_8395, Value i_8382) { 
{ double e_8411 = 0.0;
for (; (e_8411 <= 26.0); (e_8411 = (e_8411 + 1.0))) {
{
double u_8412 = (u0_8408 + (((u1_8409 - u0_8408) * e_8411) / 26.0));
(void)({ const Value t3108 = c2_8385; ({ const Value t3109[] = {add(X_8389, Value((((d_8392 * W8_8394) * u_8412) * num(m3_8388)))), Value((num(y_8390) - (num(({ double t3111 = f210(u_8412, H6_8395, i_8382); add(Value(t3111), ({ const Value t3110[] = {Value(u_8412)}; call(up6_8410, undefined, t3110, uint32_t(1)); })); })) * num(m3_8388))))}; invoke(t3108, NM(147), SITE(2016), t3109, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 13075
Value w235(const Call& c) { (void)c;   const Value a2_8615 = c.fn->held_()[0]; Box* x_8641 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double b_8616 = num(c.fn->held_()[2]);  const Value t3511 = listOf(c[0]); Value u_8644 = element(t3511, 0.0); Value v_8645 = element(t3511, 1.0); 
return listed({add(add(a2_8615, x_8641->v), u_8644), add(Value(b_8616), v_8645)});
}
// X 14775
Value f241(Value a2_8675, Value x_8647, Value m3_8649) { 
return add(x_8647, Value((num(a2_8675) * num(m3_8649))));
}
Value w241(const Call& c) { (void)c; const Value x_8647 = c.fn->held_()[0]; const Value m3_8649 = c.fn->held_()[1]; return Value(f241(c[0], x_8647, m3_8649)); }
// function 17164
Value w298(const Call& c) { (void)c;   const Value x2_9133 = c.fn->held_()[0]; const Value len_9132 = c.fn->held_()[1];  Value o_9134 = c[0]; 
return ({ const Value t4636 = get(o_9134, NM(415), SITE(2908)); !truthy(t4636) ? t4636 : Value(({ double t4635 = std::fabs((num(get(o_9134, NM(0), SITE(2909))) - num(x2_9133))); (t4635 < ((num(len_9132) / 2.0) + 120.0)); })); });
}
// function 17826
Value w425(const Call& c) { Globals& G = *now_; (void)c;   const double id_9643 = num(c.fn->held_()[0]); const Value c2_9636 = c.fn->held_()[1]; const Value T4_9640 = c.fn->held_()[2]; const Value look7_9642 = c.fn->held_()[3];  Value p_9648 = c[0]; Value i_9649 = c[1]; 
if (less(({ const Value t5392[] = {Value(id_9643), Value(56.0), i_9649}; call(G.hash_29, undefined, t5392, uint32_t(3)); }), Value(0.78), 0)) {
(void)({ Value t5394 = element(p_9648, 0.0); Value t5395 = element(p_9648, 1.0); Value t5396 = add(Value((id_9643 * 7.0)), i_9649); f423(c2_9636, T4_9640, t5394, t5395, t5396, look7_9642, made(SHAPE(69), {({ const Value t5393 = element(p_9648, 2.0); !t5393.none() ? t5393 : Value(2.0); })})); });
}
return undefined;
}
// at14 22027
double f481(double k_10128, Value K_10039, Value row7_10042, double i0_10043, double j_10119, double side7_10075, double g_10056) { 
return ({ Value t6668 = get(K_10039, NM(587), SITE(4553)); (num(t6668) - (({ Value t6667 = ({ const Value t6665 = row7_10042; ({ const Value t6666[] = {Value(((i0_10043 + j_10119) + (side7_10075 * k_10128)))}; invoke(t6665, NM(6), SITE(4554), t6666, uint32_t(1)); }); }); (num(t6667) - num(get(K_10039, NM(588), SITE(4555)))); }) * g_10056)); });
}
// head 22708
Value f513(Value K_10368, Value o_10369, double R3_10370, Value skin3_10371, Value tint4_10372) { Globals& G = *now_; 
const Value t7147 = K_10368; needObject(t7147); Value c2_10373 = get(t7147, NM(110), SITE(4871)); Value w_10374 = get(t7147, NM(30), SITE(4872)); Value line8_10375 = get(t7147, NM(204), SITE(4873)); Value disc_10376 = get(t7147, NM(215), SITE(4874)); Value area5_10377 = get(t7147, NM(211), SITE(4875)); Value hair_10378 = ({ const Value t7149 = ({ const Value t7148 = get(o_10369, NM(625), SITE(4876)); truthy(t7148) ? t7148 : tint4_10372; }); ({ const Value t7150[] = {({ const Value t7151 = get(o_10369, NM(114), SITE(4877)); truthy(t7151) ? t7151 : TX(69); })}; call(t7149, undefined, t7150, uint32_t(1)); }); }); Value hc_10379 = ({ const Value t7152[] = {({ const Value t7153 = get(o_10369, NM(126), SITE(4878)); truthy(t7153) ? t7153 : TX(312); })}; call(tint4_10372, undefined, t7152, uint32_t(1)); });
if (truthy(get(o_10369, NM(133), SITE(4879)))) {
{
(void)({ const Value t7154 = hair_10378; set(c2_10373, NM(49), t7154, SITE(4880)); t7154; });
(void)({ const Value t7155 = c2_10373; invoke(t7155, NM(141), SITE(4881), nullptr, uint32_t(0)); });
(void)({ const Value t7156 = c2_10373; ({ const Value t7157[] = {Value(((-R3_10370) * 0.55)), Value(((-R3_10370) * 0.75)), Value((R3_10370 * 0.62)), Value((R3_10370 * 1.5)), Value(0.0), Value(0.0), Value(G.TAU14_708)}; invoke(t7156, NM(142), SITE(4882), t7157, uint32_t(7)); }); });
(void)({ const Value t7158 = c2_10373; invoke(t7158, NM(143), SITE(4883), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10369, NM(514), SITE(4884)))) {
{
(void)({ const Value t7159 = hair_10378; set(c2_10373, NM(140), t7159, SITE(4885)); t7159; });
(void)({ const double t7160 = (R3_10370 * 0.5); set(c2_10373, NM(144), Value(t7160), SITE(4886)); t7160; });
(void)({ const Value t7161 = c2_10373; invoke(t7161, NM(141), SITE(4887), nullptr, uint32_t(0)); });
(void)({ const Value t7162 = c2_10373; ({ const Value t7163[] = {Value(((-R3_10370) * 0.8)), Value((R3_10370 * 0.3))}; invoke(t7162, NM(148), SITE(4888), t7163, uint32_t(2)); }); });
(void)({ const Value t7164 = c2_10373; ({ const Value t7165[] = {Value(((-R3_10370) * 1.9)), Value(0.0), Value(((-R3_10370) * 1.5)), Value(((-R3_10370) * 1.2))}; invoke(t7164, NM(329), SITE(4889), t7165, uint32_t(4)); }); });
(void)({ const Value t7166 = c2_10373; invoke(t7166, NM(145), SITE(4890), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10369, NM(134), SITE(4891)))) {
{
(void)({ const Value t7167 = hair_10378; set(c2_10373, NM(49), t7167, SITE(4892)); t7167; });
(void)({ const Value t7168 = c2_10373; invoke(t7168, NM(141), SITE(4893), nullptr, uint32_t(0)); });
(void)({ const Value t7169 = c2_10373; ({ const Value t7170[] = {Value(((-R3_10370) * 0.5)), Value(((-R3_10370) * 0.32)), Value((R3_10370 * 0.66)), Value((R3_10370 * 0.98)), Value(0.0), Value(0.0), Value(G.TAU14_708)}; invoke(t7169, NM(142), SITE(4894), t7170, uint32_t(7)); }); });
(void)({ const Value t7171 = c2_10373; invoke(t7171, NM(143), SITE(4895), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10369, NM(135), SITE(4896)))) {
(void)({ const Value t7172[] = {Value(((-R3_10370) * 0.9)), Value((R3_10370 * 0.7)), Value((R3_10370 * 0.5)), hair_10378, Value(false)}; call(disc_10376, undefined, t7172, uint32_t(5)); });
}
(void)({ const Value t7173[] = {Value(0.0), Value(0.0), Value(R3_10370), skin3_10371}; call(disc_10376, undefined, t7173, uint32_t(4)); });
if (!truthy(get(o_10369, NM(643), SITE(4897)))) {
{
(void)({ const Value t7174 = hair_10378; set(c2_10373, NM(49), t7174, SITE(4898)); t7174; });
(void)({ const Value t7175 = c2_10373; invoke(t7175, NM(141), SITE(4899), nullptr, uint32_t(0)); });
(void)({ const Value t7176 = c2_10373; ({ const Value t7177[] = {Value((-0.01)), Value(0.01), Value((R3_10370 * 1.07)), Value(0.35), ({ Value t7181 = G.PI3_714; add(t7181, Value((truthy(({ const Value t7180 = ({ const Value t7179 = ({ const Value t7178 = get(o_10369, NM(133), SITE(4900)); truthy(t7178) ? t7178 : get(o_10369, NM(135), SITE(4901)); }); truthy(t7179) ? t7179 : get(o_10369, NM(514), SITE(4902)); }); truthy(t7180) ? t7180 : get(o_10369, NM(134), SITE(4903)); })) ? 0.75 : 0.55))); })}; invoke(t7176, NM(158), SITE(4904), t7177, uint32_t(5)); }); });
(void)({ const Value t7182 = c2_10373; invoke(t7182, NM(143), SITE(4905), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t7183 = hair_10378; set(c2_10373, NM(140), t7183, SITE(4906)); t7183; });
(void)({ const double t7184 = (R3_10370 * 0.3); set(c2_10373, NM(144), Value(t7184), SITE(4907)); t7184; });
(void)({ const Value t7185 = c2_10373; invoke(t7185, NM(141), SITE(4908), nullptr, uint32_t(0)); });
(void)({ const Value t7186 = c2_10373; ({ const Value t7187[] = {Value(0.0), Value(0.0), Value((R3_10370 * 0.92)), Value((num(G.PI3_714) * 0.8)), Value((num(G.PI3_714) * 1.2))}; invoke(t7186, NM(158), SITE(4909), t7187, uint32_t(5)); }); });
(void)({ const Value t7188 = c2_10373; invoke(t7188, NM(145), SITE(4910), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10369, NM(121), SITE(4911)))) {
{
(void)({ const Value t7189 = hair_10378; set(c2_10373, NM(49), t7189, SITE(4912)); t7189; });
(void)({ const Value t7190 = c2_10373; invoke(t7190, NM(141), SITE(4913), nullptr, uint32_t(0)); });
(void)({ const Value t7191 = c2_10373; ({ const Value t7192[] = {Value((R3_10370 * 0.1)), Value(((-R3_10370) * 0.1)), Value((R3_10370 * 1.05)), Value((-1.75)), Value(0.05)}; invoke(t7191, NM(158), SITE(4914), t7192, uint32_t(5)); }); });
(void)({ const Value t7193 = c2_10373; invoke(t7193, NM(143), SITE(4915), nullptr, uint32_t(0)); });
if (less(get(o_10369, NM(121), SITE(4916)), Value(1.0), 1)) {
(void)({ const Value t7194[] = {listed({listed({Value((R3_10370 * 0.9)), Value(((-R3_10370) * 0.4))}), listed({Value((R3_10370 * 0.5)), Value(((-R3_10370) * 2.4))}), listed({Value(((-R3_10370) * 0.1)), Value(((-R3_10370) * 0.9))})}), hair_10378, Value(false)}; call(area5_10377, undefined, t7194, uint32_t(3)); });
}
}
}
if (truthy(get(o_10369, NM(644), SITE(4917)))) {
{
(void)({ const Value t7195 = TX(320); set(c2_10373, NM(140), t7195, SITE(4918)); t7195; });
(void)({ const double t7196 = (R3_10370 * 0.34); set(c2_10373, NM(144), Value(t7196), SITE(4919)); t7196; });
(void)({ const Value t7197 = c2_10373; invoke(t7197, NM(141), SITE(4920), nullptr, uint32_t(0)); });
(void)({ const Value t7198 = c2_10373; ({ const Value t7199[] = {Value((R3_10370 * 0.25)), Value((R3_10370 * 0.18))}; invoke(t7198, NM(148), SITE(4921), t7199, uint32_t(2)); }); });
(void)({ const Value t7200 = c2_10373; ({ const Value t7201[] = {Value((R3_10370 * 0.95)), Value((R3_10370 * 0.18))}; invoke(t7200, NM(147), SITE(4922), t7201, uint32_t(2)); }); });
(void)({ const Value t7202 = c2_10373; invoke(t7202, NM(145), SITE(4923), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10369, NM(645), SITE(4924)))) {
{
(void)({ const Value t7203 = hair_10378; set(c2_10373, NM(140), t7203, SITE(4925)); t7203; });
(void)({ const double t7204 = (R3_10370 * 0.3); set(c2_10373, NM(144), Value(t7204), SITE(4926)); t7204; });
(void)({ const Value t7205 = c2_10373; invoke(t7205, NM(141), SITE(4927), nullptr, uint32_t(0)); });
(void)({ const Value t7206 = c2_10373; ({ const Value t7207[] = {Value((R3_10370 * 0.5)), Value(((-R3_10370) * 0.35))}; invoke(t7206, NM(148), SITE(4928), t7207, uint32_t(2)); }); });
(void)({ const Value t7208 = c2_10373; ({ const Value t7209[] = {Value((R3_10370 * 1.05)), Value(((-R3_10370) * 0.42))}; invoke(t7208, NM(147), SITE(4929), t7209, uint32_t(2)); }); });
(void)({ const Value t7210 = c2_10373; invoke(t7210, NM(145), SITE(4930), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10369, NM(646), SITE(4931)))) {
{
(void)({ const Value t7212 = ({ const Value t7211[] = {TX(321)}; call(tint4_10372, undefined, t7211, uint32_t(1)); }); set(c2_10373, NM(49), t7212, SITE(4932)); t7212; });
(void)({ const Value t7213 = line8_10375; set(c2_10373, NM(140), t7213, SITE(4933)); t7213; });
(void)({ const double t7214 = (0.7 * num(w_10374)); set(c2_10373, NM(144), Value(t7214), SITE(4934)); t7214; });
(void)({ const Value t7215 = c2_10373; invoke(t7215, NM(141), SITE(4935), nullptr, uint32_t(0)); });
(void)({ const Value t7216 = c2_10373; ({ const Value t7217[] = {Value(((-R3_10370) * 0.2)), Value((R3_10370 * 1.2))}; invoke(t7216, NM(148), SITE(4936), t7217, uint32_t(2)); }); });
(void)({ const Value t7218 = c2_10373; ({ const Value t7219[] = {Value((R3_10370 * 0.9)), Value((R3_10370 * 1.05))}; invoke(t7218, NM(147), SITE(4937), t7219, uint32_t(2)); }); });
(void)({ const Value t7220 = c2_10373; ({ const Value t7221[] = {Value((R3_10370 * 1.35)), Value(((-R3_10370) * 0.2))}; invoke(t7220, NM(147), SITE(4938), t7221, uint32_t(2)); }); });
(void)({ const Value t7222 = c2_10373; ({ const Value t7223[] = {Value((R3_10370 * 0.8)), Value(((-R3_10370) * 1.45))}; invoke(t7222, NM(147), SITE(4939), t7223, uint32_t(2)); }); });
(void)({ const Value t7224 = c2_10373; ({ const Value t7225[] = {Value(((-R3_10370) * 0.1)), Value(((-R3_10370) * 0.8))}; invoke(t7224, NM(147), SITE(4940), t7225, uint32_t(2)); }); });
(void)({ const Value t7226 = c2_10373; invoke(t7226, NM(146), SITE(4941), nullptr, uint32_t(0)); });
(void)({ const Value t7227 = c2_10373; invoke(t7227, NM(143), SITE(4942), nullptr, uint32_t(0)); });
(void)({ const Value t7228 = c2_10373; invoke(t7228, NM(145), SITE(4943), nullptr, uint32_t(0)); });
(void)({ const Value t7229 = TX(322); set(c2_10373, NM(49), t7229, SITE(4944)); t7229; });
(void)({ const Value t7230 = c2_10373; ({ const Value t7231[] = {Value((R3_10370 * 0.82)), Value((R3_10370 * 0.05)), Value((R3_10370 * 0.36)), Value((R3_10370 * 0.5))}; invoke(t7230, NM(243), SITE(4945), t7231, uint32_t(4)); }); });
}
}
if (truthy(get(o_10369, NM(647), SITE(4946)))) {
{
(void)({ const Value t7232[] = {listed({listed({Value((R3_10370 * 0.55)), Value((R3_10370 * 0.12))}), listed({Value((R3_10370 * 1.12)), Value(((-R3_10370) * 0.1))}), listed({Value((R3_10370 * 1.2)), Value(((-R3_10370) * 0.42))}), listed({Value((R3_10370 * 0.5)), Value(((-R3_10370) * 0.82))})}), ({ const Value t7233[] = {TX(323)}; call(tint4_10372, undefined, t7233, uint32_t(1)); })}; call(area5_10377, undefined, t7232, uint32_t(2)); });
(void)({ const Value t7235 = ({ const Value t7234[] = {TX(324)}; call(tint4_10372, undefined, t7234, uint32_t(1)); }); set(c2_10373, NM(140), t7235, SITE(4947)); t7235; });
(void)({ const double t7236 = (0.8 * num(w_10374)); set(c2_10373, NM(144), Value(t7236), SITE(4948)); t7236; });
(void)({ const Value t7237 = c2_10373; invoke(t7237, NM(141), SITE(4949), nullptr, uint32_t(0)); });
(void)({ const Value t7238 = c2_10373; ({ const Value t7239[] = {Value((R3_10370 * 0.5)), Value(((-R3_10370) * 0.3))}; invoke(t7238, NM(148), SITE(4950), t7239, uint32_t(2)); }); });
(void)({ const Value t7240 = c2_10373; ({ const Value t7241[] = {Value(((-R3_10370) * 0.85)), Value((R3_10370 * 0.1))}; invoke(t7240, NM(147), SITE(4951), t7241, uint32_t(2)); }); });
(void)({ const Value t7242 = c2_10373; invoke(t7242, NM(145), SITE(4952), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10369, NM(648), SITE(4953)))) {
{
(void)({ const Value t7243[] = {listed({listed({Value((R3_10370 * 0.5)), Value((R3_10370 * 0.1))}), listed({Value((R3_10370 * 1.05)), Value((R3_10370 * 0.02))}), listed({Value((R3_10370 * 1.25)), Value(((-R3_10370) * 0.5))}), listed({Value((R3_10370 * 0.4)), Value(((-R3_10370) * 0.9))})}), ({ const Value t7244[] = {TX(325)}; call(tint4_10372, undefined, t7244, uint32_t(1)); })}; call(area5_10377, undefined, t7243, uint32_t(2)); });
(void)({ const Value t7245[] = {Value((R3_10370 * 0.72)), Value(((-R3_10370) * 0.5)), Value((R3_10370 * 0.36)), ({ const Value t7246[] = {TX(326)}; call(tint4_10372, undefined, t7246, uint32_t(1)); })}; call(disc_10376, undefined, t7245, uint32_t(4)); });
(void)({ const Value t7247[] = {Value((R3_10370 * 0.72)), Value(((-R3_10370) * 0.5)), Value((R3_10370 * 0.17)), ({ const Value t7248[] = {TX(327)}; call(tint4_10372, undefined, t7248, uint32_t(1)); }), Value(false)}; call(disc_10376, undefined, t7247, uint32_t(5)); });
}
}
if (truthy(get(o_10369, NM(649), SITE(4954)))) {
{
(void)({ const Value t7249 = TX(328); set(c2_10373, NM(49), t7249, SITE(4955)); t7249; });
(void)({ const Value t7250 = c2_10373; invoke(t7250, NM(141), SITE(4956), nullptr, uint32_t(0)); });
(void)({ const Value t7251 = c2_10373; ({ const Value t7252[] = {Value(0.0), Value(0.0), Value((R3_10370 * 1.1)), Value(0.0), Value(G.TAU14_708)}; invoke(t7251, NM(158), SITE(4957), t7252, uint32_t(5)); }); });
(void)({ const Value t7253 = c2_10373; invoke(t7253, NM(143), SITE(4958), nullptr, uint32_t(0)); });
(void)({ const Value t7254 = skin3_10371; set(c2_10373, NM(49), t7254, SITE(4959)); t7254; });
(void)({ const Value t7255 = c2_10373; ({ const Value t7256[] = {Value((R3_10370 * 0.3)), Value((R3_10370 * 0.05)), Value((R3_10370 * 0.8)), Value((R3_10370 * 0.35))}; invoke(t7255, NM(243), SITE(4960), t7256, uint32_t(4)); }); });
}
}
if (truthy(get(o_10369, NM(650), SITE(4961)))) {
{
bool u_10381 = less(get(o_10369, NM(650), SITE(4962)), Value(1.0), 1);
(void)({ const Value t7257 = TX(329); set(c2_10373, NM(140), t7257, SITE(4963)); t7257; });
(void)({ const Value t7259 = ({ const Value t7258[] = {Value((R3_10370 * 0.22)), Value((1.1 * num(w_10374)))}; call(G.max2_712, undefined, t7258, uint32_t(2)); }); set(c2_10373, NM(144), t7259, SITE(4964)); t7259; });
(void)({ const Value t7260 = c2_10373; invoke(t7260, NM(141), SITE(4965), nullptr, uint32_t(0)); });
if (u_10381) {
(void)({ const Value t7261 = c2_10373; ({ const Value t7262[] = {Value(0.0), Value(0.0), Value((R3_10370 * 1.14)), Value(0.25), Value((num(G.PI3_714) * 0.97))}; invoke(t7261, NM(158), SITE(4966), t7262, uint32_t(5)); }); });
} else {
(void)({ const Value t7263 = c2_10373; ({ const Value t7264[] = {Value((R3_10370 * 0.05)), Value(((-R3_10370) * 1.35)), Value((R3_10370 * 0.75)), Value((num(G.PI3_714) * 0.95)), Value((G.TAU14_708 * 0.99))}; invoke(t7263, NM(158), SITE(4967), t7264, uint32_t(5)); }); });
}
(void)({ const Value t7265 = c2_10373; invoke(t7265, NM(145), SITE(4968), nullptr, uint32_t(0)); });
(void)({ const Value t7266[] = {Value((u_10381 ? ((-R3_10370) * 0.22) : ((-R3_10370) * 0.55))), Value((u_10381 ? ((-R3_10370) * 0.06) : ((-R3_10370) * 1.45))), Value((R3_10370 * 0.36)), TX(329)}; call(disc_10376, undefined, t7266, uint32_t(4)); });
}
}
Value H6_10380 = get(o_10369, NM(125), SITE(4969));
if (!truthy(H6_10380)) {
return undefined;
}
(void)({ const Value t7267 = hc_10379; set(c2_10373, NM(49), t7267, SITE(4970)); t7267; });
(void)({ const Value t7268 = line8_10375; set(c2_10373, NM(140), t7268, SITE(4971)); t7268; });
(void)({ const double t7269 = (0.7 * num(w_10374)); set(c2_10373, NM(144), Value(t7269), SITE(4972)); t7269; });
(void)({ const Value t7270 = c2_10373; invoke(t7270, NM(141), SITE(4973), nullptr, uint32_t(0)); });
if ((equal(H6_10380, Value(5.0)) || equal(H6_10380, Value(9.0)))) {
{
double W8_10382 = (equal(H6_10380, Value(9.0)) ? 3.1 : 2.05); double T4_10383 = (equal(H6_10380, Value(9.0)) ? 1.9 : 1.6);
(void)({ const Value t7271 = c2_10373; ({ const Value t7272[] = {Value(((-R3_10370) * W8_10382)), Value((R3_10370 * 0.75))}; invoke(t7271, NM(148), SITE(4974), t7272, uint32_t(2)); }); });
(void)({ const Value t7273 = c2_10373; ({ const Value t7274[] = {Value(((-R3_10370) * 1.2)), Value((R3_10370 * 0.35)), Value(0.0), Value((R3_10370 * 0.4))}; invoke(t7273, NM(329), SITE(4975), t7274, uint32_t(4)); }); });
(void)({ const Value t7275 = c2_10373; ({ const Value t7276[] = {Value((R3_10370 * 1.2)), Value((R3_10370 * 0.35)), Value((R3_10370 * W8_10382)), Value((R3_10370 * 0.75))}; invoke(t7275, NM(329), SITE(4976), t7276, uint32_t(4)); }); });
(void)({ const Value t7277 = c2_10373; ({ const Value t7278[] = {Value((R3_10370 * 1.2)), Value((R3_10370 * 0.7)), Value((R3_10370 * 0.8)), Value((R3_10370 * 0.75))}; invoke(t7277, NM(329), SITE(4977), t7278, uint32_t(4)); }); });
(void)({ const Value t7279 = c2_10373; ({ const Value t7280[] = {Value((R3_10370 * 0.55)), Value((R3_10370 * T4_10383))}; invoke(t7279, NM(147), SITE(4978), t7280, uint32_t(2)); }); });
(void)({ const Value t7281 = c2_10373; ({ const Value t7282[] = {Value(0.0), Value((R3_10370 * (T4_10383 - 0.25))), Value(((-R3_10370) * 0.55)), Value((R3_10370 * T4_10383))}; invoke(t7281, NM(329), SITE(4979), t7282, uint32_t(4)); }); });
(void)({ const Value t7283 = c2_10373; ({ const Value t7284[] = {Value(((-R3_10370) * 0.8)), Value((R3_10370 * 0.75))}; invoke(t7283, NM(147), SITE(4980), t7284, uint32_t(2)); }); });
(void)({ const Value t7285 = c2_10373; invoke(t7285, NM(146), SITE(4981), nullptr, uint32_t(0)); });
}
} else {
if (equal(H6_10380, Value(6.0))) {
{
(void)({ const Value t7286 = c2_10373; ({ const Value t7287[] = {Value(((-R3_10370) * 2.0)), Value((R3_10370 * 0.2))}; invoke(t7286, NM(148), SITE(4982), t7287, uint32_t(2)); }); });
(void)({ const Value t7288 = c2_10373; ({ const Value t7289[] = {Value(0.0), Value((R3_10370 * 1.75))}; invoke(t7288, NM(147), SITE(4983), t7289, uint32_t(2)); }); });
(void)({ const Value t7290 = c2_10373; ({ const Value t7291[] = {Value((R3_10370 * 2.0)), Value((R3_10370 * 0.2))}; invoke(t7290, NM(147), SITE(4984), t7291, uint32_t(2)); }); });
(void)({ const Value t7292 = c2_10373; invoke(t7292, NM(146), SITE(4985), nullptr, uint32_t(0)); });
}
} else {
if (equal(H6_10380, Value(7.0))) {
{
(void)({ const Value t7293 = c2_10373; ({ const Value t7294[] = {Value(0.0), Value((R3_10370 * 0.7)), Value((R3_10370 * 1.25)), Value((R3_10370 * 0.72)), Value(0.0), Value(0.0), Value(G.TAU14_708)}; invoke(t7293, NM(142), SITE(4986), t7294, uint32_t(7)); }); });
}
} else {
if (equal(H6_10380, Value(8.0))) {
{
(void)({ const Value t7295 = c2_10373; ({ const Value t7296[] = {Value((-0.01)), Value(0.01), Value((R3_10370 * 1.13)), Value(0.3), add(G.PI3_714, Value(1.1))}; invoke(t7295, NM(158), SITE(4987), t7296, uint32_t(5)); }); });
(void)({ const Value t7297 = c2_10373; ({ const Value t7298[] = {Value(((-R3_10370) * 0.9)), Value(((-R3_10370) * 1.5))}; invoke(t7297, NM(147), SITE(4988), t7298, uint32_t(2)); }); });
(void)({ const Value t7299 = c2_10373; invoke(t7299, NM(146), SITE(4989), nullptr, uint32_t(0)); });
}
} else {
if (equal(H6_10380, Value(4.0))) {
{
(void)({ const Value t7300 = c2_10373; ({ const Value t7301[] = {Value(0.0), Value((R3_10370 * 0.1)), Value((R3_10370 * 1.25)), Value((-0.35)), add(G.PI3_714, Value(0.3))}; invoke(t7300, NM(158), SITE(4990), t7301, uint32_t(5)); }); });
(void)({ const Value t7302 = c2_10373; invoke(t7302, NM(146), SITE(4991), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t7303 = c2_10373; ({ const Value t7304[] = {Value(0.0), Value(0.02), Value((R3_10370 * 1.08)), Value(0.0), G.PI3_714}; invoke(t7303, NM(158), SITE(4992), t7304, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t7305 = c2_10373; invoke(t7305, NM(143), SITE(4993), nullptr, uint32_t(0)); });
if (equal(H6_10380, Value(2.0))) {
(void)({ const Value t7306 = c2_10373; ({ const Value t7307[] = {Value(((-R3_10370) * 1.8)), Value(0.02), Value((R3_10370 * 3.6)), Value(0.035)}; invoke(t7306, NM(243), SITE(4994), t7307, uint32_t(4)); }); });
}
if (equal(H6_10380, Value(1.0))) {
(void)({ const Value t7308 = c2_10373; ({ const Value t7309[] = {Value(0.0), Value(0.02), Value((R3_10370 * 1.8)), Value(0.03)}; invoke(t7308, NM(243), SITE(4995), t7309, uint32_t(4)); }); });
}
if (equal(H6_10380, Value(3.0))) {
{
(void)({ const Value t7310 = c2_10373; invoke(t7310, NM(141), SITE(4996), nullptr, uint32_t(0)); });
(void)({ const Value t7311 = c2_10373; ({ const Value t7312[] = {Value(0.0), Value((R3_10370 + 0.05)), Value(0.045), Value(0.0), Value(G.TAU14_708)}; invoke(t7311, NM(158), SITE(4997), t7312, uint32_t(5)); }); });
(void)({ const Value t7313 = c2_10373; invoke(t7313, NM(143), SITE(4998), nullptr, uint32_t(0)); });
}
}
if ((less(H6_10380, Value(3.0), 1) && less(w_10374, Value(0.12), 0))) {
(void)({ const Value t7314 = c2_10373; invoke(t7314, NM(145), SITE(4999), nullptr, uint32_t(0)); });
}
return undefined;
}
// broom 22976
Value w542(const Call& c) { (void)c;   const Value x_10400 = c.fn->held_()[0]; const Value y_10401 = c.fn->held_()[1]; const Value tint4_10392 = c.fn->held_()[2]; const Value area5_10395 = c.fn->held_()[3]; const Value line8_10393 = c.fn->held_()[4]; const Value c2_10389 = c.fn->held_()[5]; const Value w_10390 = c.fn->held_()[6];   
(void)({ Value t7461 = listed({listed({Value((num(x_10400) - 0.06)), add(y_10401, Value(0.5))}), listed({add(x_10400, Value(0.16)), Value(0.06)})}); f516(t7461, 0.03, ({ const Value t7460[] = {TX(358)}; call(tint4_10392, undefined, t7460, uint32_t(1)); }), line8_10393, c2_10389, w_10390); });
(void)({ const Value t7462[] = {listed({listed({add(x_10400, Value(0.1)), Value(0.12)}), listed({add(x_10400, Value(0.2)), Value(0.12)}), listed({add(x_10400, Value(0.3)), Value(0.0)}), listed({add(x_10400, Value(0.06)), Value(0.0)})}), ({ const Value t7463[] = {TX(359)}; call(tint4_10392, undefined, t7463, uint32_t(1)); })}; call(area5_10395, undefined, t7462, uint32_t(2)); });
return undefined;
}
// guitar 23110
Value w580(const Call& c) { (void)c;   const Value S37_10397 = c.fn->held_()[0]; const Value L3_10388 = c.fn->held_()[1]; const Value tint4_10392 = c.fn->held_()[2]; const Value disc_10396 = c.fn->held_()[3]; const Value o_10398 = c.fn->held_()[4]; const Value line8_10393 = c.fn->held_()[5]; const Value c2_10389 = c.fn->held_()[6]; const Value w_10390 = c.fn->held_()[7];   
Value a2_10445 = listed({add(element(S37_10397, 0.0), Value(0.02)), Value((num(element(S37_10397, 1.0)) - 0.42))}); Value b_10446 = L3_10388;
(void)({ Value t7612 = listed({a2_10445, listed({add(element(b_10446, 0.0), Value(0.16)), add(element(b_10446, 1.0), Value(0.08))})}); f516(t7612, 0.05, ({ const Value t7611[] = {TX(399)}; call(tint4_10392, undefined, t7611, uint32_t(1)); }), line8_10393, c2_10389, w_10390); });
(void)({ const Value t7613[] = {add(element(a2_10445, 0.0), Value(0.02)), add(element(a2_10445, 1.0), Value(0.0)), Value(0.17), ({ const Value t7614[] = {({ const Value t7615 = get(o_10398, NM(131), SITE(5073)); truthy(t7615) ? t7615 : TX(400); })}; call(tint4_10392, undefined, t7614, uint32_t(1)); })}; call(disc_10396, undefined, t7613, uint32_t(4)); });
(void)({ const Value t7616[] = {add(element(a2_10445, 0.0), Value(0.17)), add(element(a2_10445, 1.0), Value(0.06)), Value(0.125), ({ const Value t7617[] = {({ const Value t7618 = get(o_10398, NM(131), SITE(5074)); truthy(t7618) ? t7618 : TX(400); })}; call(tint4_10392, undefined, t7617, uint32_t(1)); })}; call(disc_10396, undefined, t7616, uint32_t(4)); });
(void)({ const Value t7619[] = {add(element(a2_10445, 0.0), Value(0.11)), add(element(a2_10445, 1.0), Value(0.04)), Value(0.045), ({ const Value t7620[] = {TX(401)}; call(tint4_10392, undefined, t7620, uint32_t(1)); }), Value(false)}; call(disc_10396, undefined, t7619, uint32_t(5)); });
return undefined;
}
// body3 23596
Value f615(Value f3_10613, Box* c2_10474, double tilt2_10524, double drop3_10521, double bob_10519, Value px0_10525, Value py0_10526) { 
(void)({ const Value t8245 = c2_10474->v; invoke(t8245, NM(54), SITE(5341), nullptr, uint32_t(0)); });
if (truthy(({ const double t8247 = ({ const double t8246 = tilt2_10524; truthy(t8246) ? t8246 : drop3_10521; }); truthy(t8247) ? t8247 : bob_10519; }))) {
{
(void)({ const Value t8248 = c2_10474->v; ({ const Value t8249[] = {px0_10525, Value(((num(py0_10526) - drop3_10521) + bob_10519))}; invoke(t8248, NM(165), SITE(5342), t8249, uint32_t(2)); }); });
(void)({ const Value t8250 = c2_10474->v; ({ const Value t8251[] = {Value(tilt2_10524)}; invoke(t8250, NM(531), SITE(5343), t8251, uint32_t(1)); }); });
(void)({ const Value t8252 = c2_10474->v; ({ const Value t8253[] = {Value((-num(px0_10525))), Value((-num(py0_10526)))}; invoke(t8252, NM(165), SITE(5344), t8253, uint32_t(2)); }); });
}
}
(void)call(f3_10613, undefined, nullptr, uint32_t(0));
(void)({ const Value t8254 = c2_10474->v; invoke(t8254, NM(61), SITE(5345), nullptr, uint32_t(0)); });
return undefined;
}
// function 27462
Value w772(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value c2_11815 = c.fn->held_()[0];  const Value t12387 = listOf(c[0]); Value x_11844 = element(t12387, 0.0); Value y_11845 = element(t12387, 1.0); Value q2_11846 = c[1]; 
return ({ const Value t12388 = c2_11815; const Value t12389 = element(t12388, (truthy(q2_11846) ? TX(89) : TX(90))); ({ const Value t12390[] = {({ const Value t12391 = self; ({ const Value t12392[] = {x_11844}; invoke(t12391, NM(90), SITE(7931), t12392, uint32_t(1)); }); }), ({ const Value t12393 = self; ({ const Value t12394[] = {y_11845}; invoke(t12393, NM(207), SITE(7932), t12394, uint32_t(1)); }); })}; call(t12389, t12388, t12390, uint32_t(2)); }); });
}
// function 29490
Value w993(const Call& c) { (void)c;   const Value S37_12528 = c.fn->held_()[0];  Value d_12535 = c[0]; 
return ({ const Value t15238 = Value(function(w994, "", 0, {d_12535, S37_12528}, 0)); call(t15238, undefined, nullptr, uint32_t(0)); });
}
// function 29551
static Sleeper g1004(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12555 = c[0]; 
Value s2_12556 = ({ const Value t15376 = S37_12555; ({ const Value t15377[] = {TX(35), TX(32)}; invoke(t15376, NM(901), SITE(9842), t15377, uint32_t(2)); }); }); Value a2_12557 = ({ const Value t15378 = S37_12555; ({ const Value t15379[] = {TX(877), s2_12556}; invoke(t15378, NM(902), SITE(9843), t15379, uint32_t(2)); }); });
(void)({ const Value t15380 = TX(859); set(a2_12557, NM(10), t15380, SITE(9844)); t15380; });
(void)({ const Value t15382 = ({ const Value t15381 = TX(771); set(a2_12557, NM(95), t15381, SITE(9845)); t15381; }); set(a2_12557, NM(438), t15382, SITE(9846)); t15382; });
(void)({ const Value t15385 = ({ const Value t15383 = S37_12555; ({ const Value t15384[] = {TX(420), TX(704), TX(1036)}; invoke(t15383, NM(901), SITE(9847), t15384, uint32_t(3)); }); }); set(a2_12557, NM(131), t15385, SITE(9848)); t15385; });
(void)(co_await Each{({ const Value t15386 = a2_12557; ({ const Value t15387[] = {get(S37_12555, NM(0), SITE(9849)), get(S37_12555, NM(88), SITE(9850)), made(SHAPE(196), {Value(1.0), Value(true)})}; invoke(t15386, NM(900), SITE(9851), t15387, uint32_t(3)); }); })});
if (truthy(({ const Value t15388 = S37_12555; ({ const Value t15389[] = {Value(0.5)}; invoke(t15388, NM(584), SITE(9852), t15389, uint32_t(1)); }); }))) {
{
Value b_12558 = ({ const Value t15390 = S37_12555; ({ const Value t15391[] = {TX(877), (equal(s2_12556, TX(35)) ? TX(32) : TX(35))}; invoke(t15390, NM(902), SITE(9853), t15391, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15392 = b_12558; ({ const Value t15393[] = {({ Value t15394 = get(S37_12555, NM(0), SITE(9854)); add(t15394, Value((num(get(a2_12557, NM(96), SITE(9855))) * 1.1))); }), get(S37_12555, NM(88), SITE(9856))}; invoke(t15392, NM(900), SITE(9857), t15393, uint32_t(2)); }); })});
(void)({ const double t15395 = (-num(get(a2_12557, NM(96), SITE(9858)))); set(b_12558, NM(96), Value(t15395), SITE(9859)); t15395; });
(void)(co_await Each{({ const Value t15396 = S37_12555; ({ const Value t15397[] = {({ const Value t15398 = a2_12557; ({ const Value t15399[] = {TX(771), Value(6.0)}; invoke(t15398, NM(904), SITE(9860), t15399, uint32_t(2)); }); }), ({ const Value t15400 = b_12558; ({ const Value t15401[] = {TX(48), Value(6.0)}; invoke(t15400, NM(904), SITE(9861), t15401, uint32_t(2)); }); })}; invoke(t15396, NM(240), SITE(9862), t15397, uint32_t(2)); }); })});
(void)({ const Value t15402 = S37_12555; ({ const Value t15403[] = {TX(1025), Value((-20.0)), b_12558}; invoke(t15402, NM(884), SITE(9863), t15403, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15404 = b_12558; ({ const Value t15405[] = {TX(722), Value(2.0)}; invoke(t15404, NM(904), SITE(9864), t15405, uint32_t(2)); }); })});
(void)({ const Value t15406 = S37_12555; ({ const Value t15407[] = {({ const Value t15408 = b_12558; invoke(t15408, NM(906), SITE(9865), nullptr, uint32_t(0)); })}; invoke(t15406, NM(291), SITE(9866), t15407, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t15409 = a2_12557; ({ const Value t15410[] = {Value((equal(s2_12556, TX(35)) ? 1.0 : (-1.0))), made(SHAPE(180), {Value(true), Value(1.0)})}; invoke(t15409, NM(906), SITE(9867), t15410, uint32_t(2)); }); })});
co_return undefined;
}
Value w1004(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1004(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29749
Value w1038(const Call& c) { (void)c;   const Value S37_12625 = c.fn->held_()[0];  Value a2_12627 = c[0]; Value i_12628 = c[1]; 
return ({ const Value t15880 = a2_12627; ({ const Value t15881[] = {({ Value t15882 = get(S37_12625, NM(0), SITE(10167)); add(t15882, Value((0.8 * (num(i_12628) - 1.0)))); }), get(S37_12625, NM(88), SITE(10168))}; invoke(t15880, NM(900), SITE(10169), t15881, uint32_t(2)); }); });
}
// function 29775
static Sleeper g1043(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value moonhop_12234 = c.fn->held_()[0]; Value S37_12637 = c[0]; 
Value a2_12638 = ({ const Value t15932 = S37_12637; ({ const Value t15933[] = {TX(663), TX(35)}; invoke(t15932, NM(902), SITE(10199), t15933, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15934[] = {S37_12637, a2_12638, get(S37_12637, NM(0), SITE(10200))}; call(moonhop_12234, undefined, t15934, uint32_t(3)); })});
(void)(co_await Each{({ const Value t15935 = a2_12638; ({ const Value t15936[] = {TX(950), Value(3.0)}; invoke(t15935, NM(904), SITE(10201), t15936, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15937[] = {S37_12637, a2_12638, add(element(get(S37_12637, NM(296), SITE(10202)), 1.0), Value(2.0))}; call(moonhop_12234, undefined, t15937, uint32_t(3)); })});
(void)({ const bool t15938 = true; set(a2_12638, NM(910), Value(t15938), SITE(10203)); t15938; });
co_return undefined;
}
Value w1043(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1043(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29962
Value w1069(const Call& c) { (void)c;   const Value S37_12688 = c.fn->held_()[0];  Value b_12694 = c[0]; 
return ({ const Value t16359 = b_12694; ({ const Value t16360[] = {({ const Value t16361 = S37_12688; ({ const Value t16362[] = {TX(965), TX(50), TX(941)}; invoke(t16361, NM(901), SITE(10452), t16362, uint32_t(3)); }); }), Value(8.0)}; invoke(t16359, NM(904), SITE(10453), t16360, uint32_t(2)); }); });
}
// function 29966
Value w1070(const Call& c) { (void)c;     Value b_12695 = c[0]; 
return ({ const Value t16363 = b_12695; ({ const Value t16364[] = {TX(722), Value(2.5)}; invoke(t16363, NM(904), SITE(10454), t16364, uint32_t(2)); }); });
}
// function 30164
Value w1088(const Call& c) { (void)c;   const Value a2_12748 = c.fn->held_()[0];   
return Value((!truthy(get(a2_12748, NM(933), SITE(10766))) && !truthy(get(a2_12748, NM(410), SITE(10767)))));
}
// function 30773
static Sleeper g1154(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_12899 = c.fn->held_()[0]; const Value S37_12895 = c.fn->held_()[1]; const Value i_12900 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t18084 = a2_12899; ({ const Value t18085[] = {({ Value t18086 = add(get(S37_12895, NM(0), SITE(11672)), Value(4.0)); add(t18086, Value((num(i_12900) * 0.8))); }), get(G.Z_987, NM(93), SITE(11673))}; invoke(t18084, NM(900), SITE(11674), t18085, uint32_t(2)); }); })});
(void)({ const double t18087 = (-1.0); set(a2_12899, NM(96), Value(t18087), SITE(11675)); t18087; });
(void)(co_await Each{({ const Value t18088 = a2_12899; ({ const Value t18089[] = {({ const Value t18090 = S37_12895; ({ const Value t18091[] = {TX(611), TX(917), TX(460)}; invoke(t18090, NM(901), SITE(11676), t18091, uint32_t(3)); }); }), Value(12.0), made(SHAPE(98), {(truthy(({ const Value t18092 = S37_12895; ({ const Value t18093[] = {Value(0.5)}; invoke(t18092, NM(584), SITE(11677), t18093, uint32_t(1)); }); })) ? TX(49) : ({ 0.0; undefined; }))})}; invoke(t18088, NM(904), SITE(11678), t18089, uint32_t(3)); }); })});
co_return undefined;
}
Value w1154(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1154(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31702
Value w1262(const Call& c) { (void)c;   const Value S37_13172 = c.fn->held_()[0];  Value __13176 = c[0]; Value i_13177 = c[1]; 
Value a2_13178 = ({ const Value t19963 = S37_13172; ({ const Value t19964[] = {({ const Value t19965 = S37_13172; ({ const Value t19966[] = {TX(16), TX(662), TX(877), TX(663)}; invoke(t19965, NM(901), SITE(12906), t19966, uint32_t(4)); }); }), TX(35)}; invoke(t19963, NM(902), SITE(12907), t19964, uint32_t(2)); }); });
(void)({ const Value t19967 = a2_13178; const Value t19969 = get(t19967, NM(0), SITE(12908)); const double t19970 = (num(t19969) - (num(i_13177) * 0.8)); set(t19967, NM(0), Value(t19970), SITE(12909)); t19970; });
(void)({ const Value t19971 = TX(1225); set(a2_13178, NM(112), t19971, SITE(12910)); t19971; });
(void)({ const double t19973 = ({ double t19972 = (num(get(S37_13172, NM(0), SITE(12911))) - 1.8); (t19972 + (num(i_13177) * 0.85)); }); set(a2_13178, NM(484), Value(t19973), SITE(12912)); t19973; });
return a2_13178;
}
// function 35280
Value w1443(const Call& c) { (void)c;      
return undefined;
}
// trunk3 36612
Value f1457(double T4_13938, Value q2_13882, Value o_13881, Value wag_13888, bool moving_13889, double ph_13893, Value c2_13876) { Globals& G = *now_; 
const Value t23394 = listOf(get(q2_13882, NM(195), SITE(15274))); Value tx_13939 = element(t23394, 0.0); Value ty_13940 = element(t23394, 1.0); Value W8_13941 = element(t23394, 2.0); Value len_13942 = element(t23394, 3.0); Value e_13943 = ({ const Value t23395 = get(o_13881, NM(740), SITE(15275)); truthy(t23395) ? t23395 : Value(0.0); }); double sw_13944 = ({ double t23396 = (std::sin((num(wag_13888) * 0.7)) * 0.12); (t23396 + (moving_13889 ? (std::sin((ph_13893 * G.TAU20_1056)) * 0.08) : 0.0)); }); double n3_13945 = 8.0; Value L3_13946 = Value(array()); Value R3_13947 = Value(array());
{ double i_13948 = 0.0;
for (; (i_13948 <= n3_13945); (i_13948 = (i_13948 + 1.0))) {
{
double u_13949 = (i_13948 / n3_13945); double X_13950 = ({ double t23400 = ({ Value t23399 = ({ Value t23398 = add(tx_13939, Value((num(W8_13941) * (0.32 + (0.3 * std::sin((u_13949 * 2.4))))))); add(t23398, Value(((((sw_13944 * u_13949) * u_13949) * num(len_13942)) * 0.5))); }); (num(t23399) - (((u_13949 * u_13949) * num(W8_13941)) * 0.5)); }); (t23400 - (((num(e_13943) * Jmax(0.0, (u_13949 - 0.55))) * num(len_13942)) * 0.9)); }); double Y_13951 = ({ double t23402 = (num(ty_13940) - ({ double t23401 = (u_13949 * num(len_13942)); (t23401 * (1.0 - (0.12 * num(e_13943)))); })); (t23402 + (((num(e_13943) * Jpow(Jmax(0.0, (u_13949 - 0.62)), 1.2)) * num(len_13942)) * 0.9)); }); double t_13952 = ((num(W8_13941) * ((0.5 - (0.34 * u_13949)) + (0.24 * Jpow((1.0 - u_13949), 5.0)))) + T4_13938);
(void)({ const Value t23403 = L3_13946; ({ const Value t23404[] = {listed({Value((X_13950 - t_13952)), Value((Y_13951 + (t_13952 * 0.3)))})}; invoke(t23403, NM(5), SITE(15276), t23404, uint32_t(1)); }); });
(void)({ const Value t23405 = R3_13947; ({ const Value t23406[] = {listed({Value((X_13950 + t_13952)), Value((Y_13951 - (t_13952 * 0.1)))})}; invoke(t23405, NM(956), SITE(15277), t23406, uint32_t(1)); }); });
}
} }
(void)({ const Value t23407 = c2_13876; invoke(t23407, NM(141), SITE(15278), nullptr, uint32_t(0)); });
for (Walk t23408(({ Arr* t23409 = array(2); spread(t23409, L3_13946); spread(t23409, R3_13947); Value{t23409}; })); t23408.next();) { Value p_13953 = t23408.now();
(void)({ const Value t23410 = c2_13876; ({ Arr* t23411 = array(1); spread(t23411, p_13953); const Value t23411r = invoke(t23410, NM(147), SITE(15279), t23411->a, uint32_t(t23411->n)); keep(t23411); t23411r; }); });
}
(void)({ const Value t23412 = c2_13876; invoke(t23412, NM(146), SITE(15280), nullptr, uint32_t(0)); });
return undefined;
}
// pipesOf 38896
Value f1509(Value i_14433, Value d_14434) { Globals& G = *now_; 
Value out9_14435 = Value(object()); Value tips_14436 = Value(array()); Value tubes2_14437 = Value(array()); Value P14_14438 = element(G.PIPES_1135, i_14433);
for (Walk t24479(({ const Value t24485 = ({ Value t24481; t24481 = ({ const Value t24483 = ({ const Value t24482 = P14_14438; if (t24482.none()) goto L24480; get(t24482, NM(1024), SITE(16034)); }); if (t24483.none()) goto L24480; ({ const Value t24484[] = {TX(190)}; invoke(t24483, NM(45), SITE(16035), t24484, uint32_t(1)); }); }); L24480: t24481; }); truthy(t24485) ? t24485 : Value(array()); })); t24479.next();) { Value ref_14439 = t24479.now();
{
const Value t24488 = listOf(({ const Value t24486 = ref_14439; ({ const Value t24487[] = {TX(103)}; invoke(t24486, NM(45), SITE(16036), t24487, uint32_t(1)); }); })); Value k_14440 = element(t24488, 0.0); Value r_14441 = element(t24488, 1.0); const Value t24493 = listOf(({ const Value t24491 = ({ const Value t24489 = r_14441; ({ const Value t24490[] = {TX(1363)}; invoke(t24489, NM(45), SITE(16037), t24490, uint32_t(1)); }); }); ({ const Value t24492[] = {global(NM(1025), SITE(16038))}; invoke(t24491, NM(41), SITE(16039), t24492, uint32_t(1)); }); })); Value a2_14442 = element(t24493, 0.0); Value t24494 = element(t24493, 1.0); if (t24494.undef()) t24494 = a2_14442; Value b_14443 = t24494;
(void)({ const Value t24495 = construct(global(NM(433), SITE(16040)), nullptr, uint32_t(0)); put(out9_14435, k_14440, t24495); t24495; });
{ Value n3_14444 = a2_14442;
for (; less(n3_14444, b_14443, 2); (n3_14444 = Value((num(n3_14444) + 1.0)))) {
(void)({ const Value t24497 = element(out9_14435, k_14440); ({ const Value t24498[] = {n3_14444}; invoke(t24497, NM(437), SITE(16041), t24498, uint32_t(1)); }); });
} }
}
}
for (Walk t24499(({ const Value t24503 = ({ Value t24501; t24501 = ({ const Value t24502 = P14_14438; if (t24502.none()) goto L24500; get(t24502, NM(1026), SITE(16042)); }); L24500: t24501; }); truthy(t24503) ? t24503 : Value(array()); })); t24499.next();) { Value t_14445 = t24499.now();
{
Value m3_14446 = ({ const Value t24504 = t_14445; ({ const Value t24505[] = {regex(TX(1364), "")}; invoke(t24504, NM(1027), SITE(16043), t24505, uint32_t(1)); }); });
(void)({ const Value t24506 = tubes2_14437; ({ const Value t24507[] = {made(SHAPE(287), {Value(num(element(m3_14446, 1.0))), element(m3_14446, 2.0), ({ const Value t24508[] = {element(m3_14446, 3.0)}; call(G.nums_1137, undefined, t24508, uint32_t(1)); })})}; invoke(t24506, NM(5), SITE(16044), t24507, uint32_t(1)); }); });
}
}
if (((!truthy(get(d_14434, NM(241), SITE(16045))) && !truthy(get(d_14434, NM(1028), SITE(16046)))) && !truthy(get(d_14434, NM(543), SITE(16047))))) {
(void)({ const Value t24510 = ({ const Value t24509[] = {get(d_14434, NM(1029), SITE(16048))}; call(G.split2_1136, undefined, t24509, uint32_t(1)); }); ({ const Value t24511[] = {Value(function(w1510, "", 2, {out9_14435, d_14434, tubes2_14437, tips_14436}, 2))}; invoke(t24510, NM(12), SITE(16049), t24511, uint32_t(1)); }); });
}
return made(SHAPE(288), {out9_14435, tips_14436, tubes2_14437});
}
// function 41875
Value w1584(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_14887 = c.fn->held_()[0];  Value f3_14932 = c[0]; 
Value P14_14933 = construct(G.Points_1085, nullptr, uint32_t(0));
(void)f1524(P14_14933, get(f3_14932, NM(210), SITE(16650)), ax2_14887, undefined);
return ({ Obj* t25421 = object(2); copyInto(t25421, f3_14932); t25421->put(NM(213), get(P14_14933, NM(240), SITE(16651))); Value{t25421}; });
}
// function 42003
Value w1596(const Call& c) { (void)c;     Value h4_15035 = c[0]; 
return ({ const Value t25724[] = {h4_15035, Value(16.0)}; call(global(NM(1088), SITE(16941)), undefined, t25724, uint32_t(2)); });
}
// function 42717
Value w1630(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_15209 = c.fn->held_()[0]; const double r_15206 = num(c.fn->held_()[1]); const Value base9_14972 = c.fn->held_()[2]; const Value ctx_14944 = c.fn->held_()[3]; const Value lv_14957 = c.fn->held_()[4]; const Value tone3_14962 = c.fn->held_()[5]; const Value line8_15213 = c.fn->held_()[6]; const bool fine_15214 = truthy(c.fn->held_()[7]); const Value P14_14961 = c.fn->held_()[8]; const double u_14970 = num(c.fn->held_()[9]);   
Value col_15234 = (truthy(get(m3_15209, NM(1055), SITE(17620))) ? TX(1539) : f1635(P14_14961));
(void)f1625(Value(r_15206), Value((r_15206 - num(get(m3_15209, NM(192), SITE(17621))))), ctx_14944);
(void)({ const Value t26611 = base9_14972; set(ctx_14944, NM(163), t26611, SITE(17622)); t26611; });
(void)({ const Value t26615 = f1626(listed({({ const Value t26612[] = {col_15234, TX(259), Value(0.55)}; call(G.mix4_1171, undefined, t26612, uint32_t(3)); }), col_15234, ({ const Value t26613[] = {col_15234, TX(1483), Value(0.45)}; call(G.mix4_1171, undefined, t26613, uint32_t(3)); }), ({ const Value t26614[] = {col_15234, TX(259), Value(0.1)}; call(G.mix4_1171, undefined, t26614, uint32_t(3)); })}), Value(r_15206), ctx_14944, tone3_14962); set(ctx_14944, NM(49), t26615, SITE(17623)); t26615; });
(void)({ const Value t26616 = ctx_14944; ({ const Value t26617[] = {TX(201)}; invoke(t26616, NM(143), SITE(17624), t26617, uint32_t(1)); }); });
if (truthy(({ const Value t26618 = get(m3_15209, NM(554), SITE(17625)); !truthy(t26618) ? t26618 : lv_14957; }))) {
{
(void)({ const Value t26619 = ctx_14944; invoke(t26619, NM(141), SITE(17626), nullptr, uint32_t(0)); });
(void)({ const Value t26620 = ctx_14944; ({ const Value t26621[] = {Value(0.0), Value(0.0), Value((r_15206 - 0.55)), Value(0.0), Value(G.TAU21_1140)}; invoke(t26620, NM(158), SITE(17627), t26621, uint32_t(5)); }); });
(void)({ const double t26622 = 0.7; set(ctx_14944, NM(144), Value(t26622), SITE(17628)); t26622; });
(void)({ const Value t26624 = ({ const Value t26623[] = {get(m3_15209, NM(554), SITE(17629))}; call(tone3_14962, undefined, t26623, uint32_t(1)); }); set(ctx_14944, NM(140), t26624, SITE(17630)); t26624; });
(void)({ const Value t26625 = ctx_14944; invoke(t26625, NM(145), SITE(17631), nullptr, uint32_t(0)); });
(void)f1625(Value(r_15206), Value((r_15206 - num(get(m3_15209, NM(192), SITE(17632))))), ctx_14944);
}
}
(void)f1589(Value(0.7), Value(0.8), u_14970, ctx_14944, base9_14972);
(void)({ const Value t26628 = (less(({ const Value t26627[] = {col_15234}; call(G.lumOf_1179, undefined, t26627, uint32_t(1)); }), Value(0.2), 0) ? ({ const Value t26626[] = {TX(1533)}; call(tone3_14962, undefined, t26626, uint32_t(1)); }) : line8_15213); set(ctx_14944, NM(140), t26628, SITE(17633)); t26628; });
(void)({ const Value t26629 = ctx_14944; invoke(t26629, NM(145), SITE(17634), nullptr, uint32_t(0)); });
(void)({ const Value t26630 = base9_14972; set(ctx_14944, NM(163), t26630, SITE(17635)); t26630; });
(void)({ const Value t26631 = ctx_14944; invoke(t26631, NM(141), SITE(17636), nullptr, uint32_t(0)); });
(void)({ const Value t26632 = ctx_14944; ({ const Value t26633[] = {Value(0.0), Value(0.0), get(m3_15209, NM(1056), SITE(17637)), Value(0.0), Value(G.TAU21_1140)}; invoke(t26632, NM(158), SITE(17638), t26633, uint32_t(5)); }); });
(void)({ const Value t26636 = ({ Value t26635 = element(({ Value t26634 = G.STUFF_1153; element(t26634, get(m3_15209, NM(1057), SITE(17639))); }), 0.0); f1626(t26635, get(m3_15209, NM(1056), SITE(17640)), ctx_14944, tone3_14962); }); set(ctx_14944, NM(49), t26636, SITE(17641)); t26636; });
(void)({ const Value t26637 = ctx_14944; invoke(t26637, NM(143), SITE(17642), nullptr, uint32_t(0)); });
(void)f1589(Value(0.6), Value(0.8), u_14970, ctx_14944, base9_14972);
(void)({ const Value t26638 = line8_15213; set(ctx_14944, NM(140), t26638, SITE(17643)); t26638; });
(void)({ const Value t26639 = ctx_14944; invoke(t26639, NM(145), SITE(17644), nullptr, uint32_t(0)); });
if (fine_15214) {
{
(void)({ const Value t26640 = ctx_14944; invoke(t26640, NM(141), SITE(17645), nullptr, uint32_t(0)); });
(void)({ const Value t26641 = ctx_14944; ({ const Value t26642[] = {Value(0.0), Value(0.0), Value(Jmin(1.5, (num(get(m3_15209, NM(1056), SITE(17646))) * 0.4))), Value(0.0), Value(G.TAU21_1140)}; invoke(t26641, NM(158), SITE(17647), t26642, uint32_t(5)); }); });
(void)({ const Value t26643 = base9_14972; set(ctx_14944, NM(163), t26643, SITE(17648)); t26643; });
(void)({ const Value t26645 = ({ const Value t26644[] = {TX(211)}; call(tone3_14962, undefined, t26644, uint32_t(1)); }); set(ctx_14944, NM(49), t26645, SITE(17649)); t26645; });
(void)({ const Value t26646 = ctx_14944; invoke(t26646, NM(143), SITE(17650), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lowFog 45516
Value f1690(Value K_16177, Value was_16178, Value z_16179) { Globals& G = *now_; 
Value H6_16180 = ({ const Value t28411 = G.heavens2_1281; ({ const Value t28412[] = {get(K_16177, NM(101), SITE(18544))}; invoke(t28411, NM(159), SITE(18545), t28412, uint32_t(1)); }); }); Value R3_16181 = ({ Value t28414; t28414 = ({ const Value t28415 = H6_16180; if (t28415.none()) goto L28413; get(t28415, NM(69), SITE(18546)); }); L28413: t28414; });
if (!truthy(R3_16181)) {
return undefined;
}
if (less(get(R3_16181, NM(278), SITE(18547)), Value(0.02), 1)) {
(void)f1692(K_16177, H6_16180, get(R3_16181, NM(278), SITE(18548)), was_16178, z_16179);
}
Value a2_16182 = get(R3_16181, NM(1129), SITE(18549));
if (((less(a2_16182, Value(0.03), 0) || less(z_16179, Value(140.0), 0)) || less(was_16178, Value(8000.0), 1))) {
return undefined;
}
const Value t28416 = K_16177; needObject(t28416); Value c2_16183 = get(t28416, NM(110), SITE(18550)); Value box10_16184 = get(t28416, NM(212), SITE(18551)); Value right_16185 = get(t28416, NM(272), SITE(18552)); Value L3_16186 = get(t28416, NM(154), SITE(18553)); Value s2_16187 = get(t28416, NM(64), SITE(18554)); Value PX_16188 = get(t28416, NM(268), SITE(18555)); Value PY_16189 = get(t28416, NM(269), SITE(18556)); Value f3_16190 = get(t28416, NM(166), SITE(18557)); Value dz_16191 = get(t28416, NM(257), SITE(18558)); Value world_16192 = get(t28416, NM(101), SITE(18559)); Value land_16193 = get(t28416, NM(63), SITE(18560)); Value time_16194 = get(t28416, NM(105), SITE(18561)); Value here3_16195 = get(t28416, NM(102), SITE(18562)); double zz_16196 = std::sqrt((num(was_16178) * num(z_16179))); double m3_16197 = (num(f3_16190) / num(add(Value(zz_16196), dz_16191))); double G15_16198 = (190.0 + (zz_16196 * 0.55)); Value b_16199 = ({ const Value t28417[] = {s2_16187, Value(zz_16196)}; call(PX_16188, undefined, t28417, uint32_t(2)); }); double lo_16200 = (std::floor((num(add(s2_16187, Value(((num(get(box10_16184, NM(0), SITE(18563))) - num(b_16199)) / m3_16197)))) / G15_16198)) - 1.0); double hi_16201 = (std::ceil((num(add(s2_16187, Value(((num(right_16185) - num(b_16199)) / m3_16197)))) / G15_16198)) + 1.0);
{ Box* i_16202 = box(Value(lo_16200));
for (bool t28418 = false;; t28418 = true) { if (t28418) { i_16202 = box(i_16202->v); (i_16202->v = Value((num(i_16202->v) + 1.0)));
 } if (!less(i_16202->v, Value(hi_16201), 2)) break;
{
Value come_16204 = ({ const Value t28419[] = {Value((({ double t28420 = (num(a2_16182) * 1.15); (t28420 - num(f1691(0.0, H6_16180, i_16202, z_16179))); }) / 0.25))}; call(G.clamp_25, undefined, t28419, uint32_t(1)); });
if (less(come_16204, Value(0.0), 2)) {
continue;
}
Value id_16205 = glue({z_16179, TX(103), i_16202->v});
Value q2_16206 = ({ const Value t28421 = get(H6_16180, NM(1189), SITE(18564)); ({ const Value t28422[] = {id_16205}; invoke(t28421, NM(159), SITE(18565), t28422, uint32_t(1)); }); });
if (({ Value t28423 = q2_16206; equal(t28423, ({ 0.0; undefined; })); })) {
{
double X_16214 = (num(({ Value t28424 = i_16202->v; add(t28424, f1691(1.0, H6_16180, i_16202, z_16179)); })) * G15_16198); double d_16215 = (50.0 + (zz_16196 * 0.16)); Value y2_16216 = ({ const Value t28425 = land_16193; ({ const Value t28426[] = {Value(X_16214), Value(zz_16196)}; invoke(t28425, NM(6), SITE(18566), t28426, uint32_t(2)); }); }); double dip2_16217 = ((num(({ Value t28431 = ({ const Value t28427 = land_16193; ({ const Value t28428[] = {Value((X_16214 - d_16215)), Value(zz_16196)}; invoke(t28427, NM(6), SITE(18567), t28428, uint32_t(2)); }); }); add(t28431, ({ const Value t28429 = land_16193; ({ const Value t28430[] = {Value((X_16214 + d_16215)), Value(zz_16196)}; invoke(t28429, NM(6), SITE(18568), t28430, uint32_t(2)); }); })); })) / 2.0) - num(y2_16216));
(void)(q2_16206 = (less(y2_16216, Value(1.5), 0) ? listed({Value(X_16214), Value(Jmax(0.0, num(y2_16216))), Value(1.0)}) : ((dip2_16217 > (0.004 * zz_16196)) ? listed({Value(X_16214), y2_16216, ({ const Value t28432[] = {Value(dip2_16217), Value((0.004 * zz_16196)), Value((0.02 * zz_16196))}; call(G.ease_28, undefined, t28432, uint32_t(3)); })}) : (((std::fabs(dip2_16217) < (0.0025 * zz_16196)) && less(f1691(5.0, H6_16180, i_16202, z_16179), Value(0.4), 0)) ? listed({Value(X_16214), y2_16216, Value(0.8)}) : null))));
if (less(get(get(H6_16180, NM(1189), SITE(18569)), NM(160), SITE(18570)), Value(700.0), 1)) {
(void)({ const Value t28433 = get(H6_16180, NM(1189), SITE(18571)); invoke(t28433, NM(161), SITE(18572), nullptr, uint32_t(0)); });
}
(void)({ const Value t28434 = get(H6_16180, NM(1189), SITE(18573)); ({ const Value t28435[] = {id_16205, q2_16206}; invoke(t28434, NM(162), SITE(18574), t28435, uint32_t(2)); }); });
}
}
if (!truthy(q2_16206)) {
continue;
}
double W8_16207 = (((150.0 + (zz_16196 * 0.42)) * num(({ const Value t28436[] = {Value(0.7), Value(1.3), f1691(2.0, H6_16180, i_16202, z_16179)}; call(G.mix_26, undefined, t28436, uint32_t(3)); }))) * m3_16197); double T4_16208 = (W8_16207 * num(({ const Value t28437[] = {Value(0.11), Value(0.17), f1691(3.0, H6_16180, i_16202, z_16179)}; call(G.mix_26, undefined, t28437, uint32_t(3)); }))); Value x_16209 = ({ const Value t28438[] = {({ Value t28440 = element(q2_16206, 0.0); add(t28440, Value((std::sin(num(({ double t28439 = (num(time_16194) * 0.02); add(Value(t28439), i_16202->v); }))) * 12.0))); }), Value(zz_16196)}; call(PX_16188, undefined, t28438, uint32_t(2)); }); Value y_16210 = add(({ const Value t28441[] = {element(q2_16206, 1.0), Value(zz_16196)}; call(PY_16189, undefined, t28441, uint32_t(2)); }), Value((T4_16208 * 0.22)));
if ((({ Value t28442 = add(x_16209, Value((W8_16207 / 2.0))); less(t28442, get(box10_16184, NM(0), SITE(18575)), 0); }) || less(Value((num(x_16209) - (W8_16207 / 2.0))), right_16185, 1))) {
continue;
}
double e_16211 = (1.0 + Jmod(std::fabs(num(add(Value((num(i_16202->v) * 7.0)), z_16179))), 6.0)); Value k_16212 = ({ const Value t28443 = H6_16180; ({ const Value t28444[] = {Value((-e_16211)), TX(1576), Value(256.0), Value(48.0), Value(((e_16211 * 97.0) + 5.0)), ({ 0.0; undefined; }), Value(400.0), made(SHAPE(318), {L3_16186, K_16177, Value(0.0), Value(0.05), Value(0.0), Value(0.0), Value(0.0)}), Value(1.0)}; invoke(t28443, NM(159), SITE(18576), t28444, uint32_t(9)); }); });
if (!truthy(k_16212)) {
continue;
}
(void)({ const double t28451 = ({ double t28450 = ({ double t28447 = ({ double t28445 = (0.82 * num(come_16204)); (t28445 * num(element(q2_16206, 2.0))); }); (t28447 * num(({ const Value t28446[] = {Value((num(time_16194) - num(get(k_16212, NM(1186), SITE(18577))))), Value(0.0), Value(1.4)}; call(G.ease_28, undefined, t28446, uint32_t(3)); }))); }); (t28450 * (1.0 - num(({ const Value t28448[] = {({ const Value t28449 = get(here3_16195, NM(1129), SITE(18578)); truthy(t28449) ? t28449 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_28, undefined, t28448, uint32_t(3)); })))); }); set(c2_16183, NM(163), Value(t28451), SITE(18579)); t28451; });
(void)({ const Value t28452 = c2_16183; ({ const Value t28453[] = {get(k_16212, NM(655), SITE(18580)), Value((num(x_16209) - (W8_16207 / 2.0))), Value((num(y_16210) - T4_16208)), Value(W8_16207), Value(T4_16208)}; invoke(t28452, NM(164), SITE(18581), t28453, uint32_t(5)); }); });
}
} }
(void)({ const double t28454 = 1.0; set(c2_16183, NM(163), Value(t28454), SITE(18582)); t28454; });
return undefined;
}
// function 46085
Value w1697(const Call& c) { (void)c;   const Value stop2_16270 = c.fn->held_()[0];   
return ({ const Value t28525 = stop2_16270; invoke(t28525, NM(1199), SITE(18638), nullptr, uint32_t(0)); });
}
// engine 48336
Value f1717(Value p_16362, Value place8_16363, Value s2_16364) { Globals& G = *now_; if (missing(s2_16364)) s2_16364 = Value(object()); 
Value i_16365 = ({ const Value t28659[] = {place8_16363}; call(G.engineOf_162, undefined, t28659, uint32_t(1)); });
const Value t28661 = listOf(({ const Value t28660 = element(G.ENGINES_1352, i_16365); truthy(t28660) ? t28660 : listed({Value(4.0), TX(1604)}); })); Value n3_16366 = element(t28661, 0.0); Value kind3_16367 = element(t28661, 1.0); Value across2_16368 = element(t28661, 2.0); Value blower2_16369 = element(t28661, 3.0); const Value t28663 = listOf(({ const Value t28662[] = {i_16365}; call(G.engineSize_1356, undefined, t28662, uint32_t(1)); })); Value W8_16370 = element(t28663, 0.0); Value H6_16371 = element(t28663, 1.0); Value bank6_16372 = ((equal(kind3_16367, TX(1605)) || equal(kind3_16367, TX(1606))) ? Value((num(n3_16366) / 2.0)) : n3_16366); Value C5_16373 = (truthy(get(s2_16364, NM(1254), SITE(18734))) ? TX(1607) : ({ Value t28664 = listed({TX(1608), TX(1609), TX(1610)}); element(t28664, Jmod(num(i_16365), 3.0)); })); Value cover3_16374 = ({ const Value t28666 = get(s2_16364, NM(828), SITE(18735)); truthy(t28666) ? t28666 : ({ Value t28665 = listed({TX(1611), TX(1612), TX(1613), TX(1614), TX(1612)}); element(t28665, Jmod(num(i_16365), 5.0)); }); }); double a2_16375 = ((-num(W8_16370)) / 2.0); double b_16376 = (num(W8_16370) / 2.0); Value G15_16377 = ({ const Value t28667 = p_16362; ({ const Value t28668[] = {Value(0.0), Value(0.0), Value(0.0), H6_16371, listed({Value(0.0), TX(244)}), listed({Value(0.5), C5_16373}), listed({Value(1.0), TX(1615)})}; invoke(t28667, NM(201), SITE(18736), t28668, uint32_t(7)); }); });
if (!equal(get(s2_16364, NM(289), SITE(18737)), Value(0.0))) {
(void)({ const Value t28669 = p_16362; ({ const Value t28670[] = {Value(0.0), Value((num(W8_16370) * 0.62)), Value(0.5)}; invoke(t28669, NM(289), SITE(18738), t28670, uint32_t(3)); }); });
}
if (equal(kind3_16367, TX(38))) {
{
(void)({ const Value t28671 = p_16362; ({ const Value t28672[] = {Value(0.0), Value((num(H6_16371) / 2.0)), Value(0.2), G15_16377}; invoke(t28671, NM(94), SITE(18739), t28672, uint32_t(4)); }); });
{ double q2_16378 = 0.0;
for (; (q2_16378 < 9.0); (q2_16378 = (q2_16378 + 1.0))) {
(void)({ const Value t28674 = p_16362; ({ const Value t28675[] = {Value(0.0), Value((num(H6_16371) / 2.0)), Value(function(w1718, "", 1, {C5_16373}, 2)), Value((({ double t28676 = q2_16378; (t28676 * G.TAU27_1328); }) / 9.0))}; invoke(t28674, NM(410), SITE(18740), t28675, uint32_t(4)); }); });
} }
return undefined;
}
}
if (truthy(({ const Value t28677 = across2_16368; !truthy(t28677) ? t28677 : Value(equal(kind3_16367, TX(1604))); }))) {
{
(void)({ const Value t28678 = p_16362; ({ const Value t28679[] = {listed({listed({Value((-0.17)), Value(0.0)}), listed({Value(0.17), Value(0.0)}), listed({Value(0.2), Value(0.1)}), listed({Value((-0.2)), Value(0.1)})}), TX(1612)}; invoke(t28678, NM(584), SITE(18741), t28679, uint32_t(2)); }); });
(void)({ const Value t28680 = p_16362; ({ const Value t28681[] = {listed({listed({Value((-0.2)), Value(0.1)}), listed({Value(0.2), Value(0.1)}), listed({Value(0.18), Value(0.4)}), listed({Value((-0.18)), Value(0.4)})}), G15_16377}; invoke(t28680, NM(584), SITE(18742), t28681, uint32_t(2)); }); });
(void)({ const Value t28682 = p_16362; ({ const Value t28683[] = {listed({listed({Value((-0.18)), Value(0.4)}), listed({Value(0.18), Value(0.4)}), listed({Value(0.16), Value(0.53)}), listed({Value((-0.16)), Value(0.53)})}), TX(1616)}; invoke(t28682, NM(584), SITE(18743), t28683, uint32_t(2)); }); });
(void)({ const Value t28684 = p_16362; ({ const Value t28685[] = {Value((-0.15)), Value(0.53), Value(0.3), Value(0.075), cover3_16374, Value(1.0), Value(0.025)}; invoke(t28684, NM(108), SITE(18744), t28685, uint32_t(7)); }); });
(void)({ const Value t28686 = p_16362; ({ const Value t28687[] = {Value((-0.02)), Value(0.605), Value(0.022), G.BLACK5_1342}; invoke(t28686, NM(94), SITE(18745), t28687, uint32_t(4)); }); });
(void)({ const Value t28688 = p_16362; ({ const Value t28689[] = {TX(1617), TX(1618)}; invoke(t28688, NM(768), SITE(18746), t28689, uint32_t(2)); }); });
for (Walk t28690(listed({listed({Value(0.0), Value(0.13), Value(0.07)}), listed({Value((-0.12)), Value(0.24), Value(0.035)}), listed({Value(0.13), Value(0.27), Value(0.045)}), listed({Value(0.0), Value(0.44), Value(0.05)})})); t28690.next();) { const Value t28691 = listOf(t28690.now()); Value u_16381 = element(t28691, 0.0); Value v_16382 = element(t28691, 1.0); Value r_16383 = element(t28691, 2.0);
{
(void)({ const Value t28692 = p_16362; ({ const Value t28693[] = {u_16381, v_16382, r_16383, TX(1619)}; invoke(t28692, NM(94), SITE(18747), t28693, uint32_t(4)); }); });
(void)({ const Value t28694 = p_16362; ({ const Value t28695[] = {u_16381, v_16382, Value((num(r_16383) * 0.35)), G.BLACK5_1342, Value(0.0)}; invoke(t28694, NM(94), SITE(18748), t28695, uint32_t(5)); }); });
}
}
(void)({ const Value t28696 = get(p_16362, NM(0), SITE(18749)); invoke(t28696, NM(141), SITE(18750), nullptr, uint32_t(0)); });
(void)({ const Value t28697 = get(p_16362, NM(0), SITE(18751)); ({ const Value t28698[] = {Value((-0.07)), Value(0.12)}; invoke(t28697, NM(148), SITE(18752), t28698, uint32_t(2)); }); });
(void)({ const Value t28699 = get(p_16362, NM(0), SITE(18753)); ({ const Value t28700[] = {Value((-0.155)), Value(0.25)}; invoke(t28699, NM(147), SITE(18754), t28700, uint32_t(2)); }); });
(void)({ const Value t28701 = get(p_16362, NM(0), SITE(18755)); ({ const Value t28702[] = {Value(0.05), Value(0.32)}; invoke(t28701, NM(147), SITE(18756), t28702, uint32_t(2)); }); });
(void)({ const Value t28703 = get(p_16362, NM(0), SITE(18757)); ({ const Value t28704[] = {Value(0.175), Value(0.29)}; invoke(t28703, NM(147), SITE(18758), t28704, uint32_t(2)); }); });
(void)({ const Value t28705 = get(p_16362, NM(0), SITE(18759)); ({ const Value t28706[] = {Value(0.07), Value(0.12)}; invoke(t28705, NM(147), SITE(18760), t28706, uint32_t(2)); }); });
(void)({ const Value t28707 = p_16362; ({ const Value t28708[] = {TX(1620), Value(0.012)}; invoke(t28707, NM(205), SITE(18761), t28708, uint32_t(2)); }); });
(void)({ const Value t28709 = p_16362; ({ const Value t28710[] = {TX(1621), (truthy(get(s2_16364, NM(1255), SITE(18762))) ? TX(1622) : G.RUST_1338)}; invoke(t28709, NM(768), SITE(18763), t28710, uint32_t(2)); }); });
(void)({ const Value t28711 = p_16362; ({ const Value t28712[] = {TX(1623), TX(1615)}; invoke(t28711, NM(768), SITE(18764), t28712, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t28713 = p_16362; ({ const Value t28714[] = {listed({listed({Value((a2_16375 + 0.1)), Value(0.0)}), listed({Value((b_16376 - 0.08)), Value(0.0)}), listed({Value((b_16376 - 0.03)), Value(0.1)}), listed({Value((a2_16375 + 0.03)), Value(0.1)})}), TX(1612)}; invoke(t28713, NM(584), SITE(18765), t28714, uint32_t(2)); }); });
if (equal(kind3_16367, TX(1624))) {
{
{ double q2_16384 = 0.0;
for (; less(Value(q2_16384), n3_16366, 0); (q2_16384 = (q2_16384 + 1.0))) {
{
double X_16385 = ((a2_16375 + 0.07) + (({ double t28716 = q2_16384; (t28716 * (num(W8_16370) - 0.14)); }) / num(n3_16366)));
(void)({ const Value t28717 = p_16362; ({ const Value t28718[] = {Value(X_16385), Value(0.1), Value((((num(W8_16370) - 0.14) / num(n3_16366)) - 0.012)), Value(0.32), G15_16377, Value(1.0), Value(0.04)}; invoke(t28717, NM(108), SITE(18766), t28718, uint32_t(7)); }); });
(void)({ const Value t28719 = p_16362; ({ const Value t28720[] = {Value((X_16385 + (((num(W8_16370) - 0.14) / num(n3_16366)) / 2.0))), Value(0.26), Value(0.035), TX(1625)}; invoke(t28719, NM(94), SITE(18767), t28720, uint32_t(4)); }); });
}
} }
(void)({ const Value t28721 = p_16362; ({ const Value t28722[] = {Value(a2_16375), Value(0.13), Value(0.07), Value(0.26), C5_16373}; invoke(t28721, NM(108), SITE(18768), t28722, uint32_t(5)); }); });
(void)({ const Value t28723 = p_16362; ({ const Value t28724[] = {Value((a2_16375 + 0.06)), Value(0.42), Value((num(W8_16370) - 0.16)), Value(0.04), TX(1615)}; invoke(t28723, NM(108), SITE(18769), t28724, uint32_t(5)); }); });
}
} else {
if (equal(kind3_16367, TX(1606))) {
{
(void)({ const Value t28725 = p_16362; ({ const Value t28726[] = {Value(a2_16375), Value(0.1), W8_16370, Value(0.13), G15_16377, Value(1.0), Value(0.02)}; invoke(t28725, NM(108), SITE(18770), t28726, uint32_t(7)); }); });
{ double q2_16386 = 0.0;
for (; less(Value(q2_16386), bank6_16372, 0); (q2_16386 = (q2_16386 + 1.0))) {
(void)({ const Value t28728 = p_16362; ({ const Value t28729[] = {Value(((a2_16375 + 0.03) + (({ double t28730 = q2_16386; (t28730 * (num(W8_16370) - 0.06)); }) / num(bank6_16372)))), Value(0.12), Value((((num(W8_16370) - 0.06) / num(bank6_16372)) - 0.02)), Value(0.09), cover3_16374, Value(1.0), Value(0.015)}; invoke(t28728, NM(108), SITE(18771), t28729, uint32_t(7)); }); });
} }
(void)({ const Value t28731 = p_16362; ({ const Value t28732[] = {Value((a2_16375 + 0.02)), Value(0.23), Value((num(W8_16370) - 0.06)), Value(0.06), TX(1619)}; invoke(t28731, NM(108), SITE(18772), t28732, uint32_t(5)); }); });
(void)({ const Value t28733 = p_16362; ({ const Value t28734[] = {glue({TX(1626), Value((a2_16375 + 0.05)), TX(1627), Value((b_16376 - 0.07)), TX(1628)}), TX(1615)}; invoke(t28733, NM(768), SITE(18773), t28734, uint32_t(2)); }); });
if (((equal(n3_16366, Value(6.0)) || equal(i_16365, Value(22.0))) || equal(i_16365, Value(30.0)))) {
{
(void)({ const Value t28735 = p_16362; ({ const Value t28736[] = {Value((b_16376 - 0.06)), Value(0.32), Value(0.1), TX(1614)}; invoke(t28735, NM(94), SITE(18774), t28736, uint32_t(4)); }); });
{ double e_16387 = 0.0;
for (; (e_16387 < 7.0); (e_16387 = (e_16387 + 1.0))) {
(void)({ const Value t28738 = p_16362; ({ const Value t28739[] = {listed({listed({Value((b_16376 - 0.06)), Value(0.32)}), listed({Value(((b_16376 - 0.06) + (std::cos((({ double t28740 = e_16387; (t28740 * G.TAU27_1328); }) / 7.0)) * 0.09))), Value((0.32 + (std::sin((({ double t28741 = e_16387; (t28741 * G.TAU27_1328); }) / 7.0)) * 0.09)))})}), G.BLACK5_1342, Value(0.01)}; invoke(t28738, NM(168), SITE(18775), t28739, uint32_t(3)); }); });
} }
}
}
}
} else {
if (equal(kind3_16367, TX(1605))) {
{
(void)({ const Value t28742 = p_16362; ({ const Value t28743[] = {Value((a2_16375 + 0.02)), Value(0.1), Value((num(W8_16370) - 0.05)), Value(0.17), G15_16377}; invoke(t28742, NM(108), SITE(18776), t28743, uint32_t(5)); }); });
(void)({ const Value t28744 = p_16362; ({ const Value t28745[] = {listed({listed({Value((a2_16375 + 0.03)), Value(0.27)}), listed({Value((b_16376 - 0.05)), Value(0.27)}), listed({Value((b_16376 - 0.03)), Value(0.42)}), listed({Value((a2_16375 + 0.02)), Value(0.42)})}), C5_16373}; invoke(t28744, NM(584), SITE(18777), t28745, uint32_t(2)); }); });
{ double q2_16388 = 0.0;
for (; less(Value(q2_16388), bank6_16372, 0); (q2_16388 = (q2_16388 + 1.0))) {
{
double X_16389 = ((a2_16375 + 0.07) + (({ double t28747 = q2_16388; (t28747 * (num(W8_16370) - 0.15)); }) / num(bank6_16372)));
(void)({ const Value t28748 = p_16362; ({ const Value t28749[] = {glue({TX(1626), Value(X_16389), TX(1629), Value((X_16389 + 0.02)), TX(1630), Value((X_16389 + 0.05)), TX(1631)}), Value(0.0), G.RUST_1338, Value(0.035)}; invoke(t28748, NM(768), SITE(18778), t28749, uint32_t(4)); }); });
}
} }
(void)({ const Value t28750 = p_16362; ({ const Value t28751[] = {Value((a2_16375 + 0.02)), Value(0.42), Value((num(W8_16370) - 0.07)), Value(0.065), cover3_16374, Value(1.0), Value(0.02)}; invoke(t28750, NM(108), SITE(18779), t28751, uint32_t(7)); }); });
(void)({ const Value t28752 = p_16362; ({ const Value t28753[] = {listed({listed({Value((a2_16375 + 0.06)), Value(0.465)}), listed({Value((b_16376 - 0.09)), Value(0.465)})}), TX(1632), Value(0.01)}; invoke(t28752, NM(168), SITE(18780), t28753, uint32_t(3)); }); });
if (less(n3_16366, Value(8.0), 1)) {
{
{ double q2_16390 = 0.0;
for (; less(Value(q2_16390), bank6_16372, 0); (q2_16390 = (q2_16390 + 1.0))) {
(void)({ const Value t28755 = p_16362; ({ const Value t28756[] = {glue({TX(1626), Value(((a2_16375 + 0.06) + (({ double t28757 = q2_16390; (t28757 * (num(W8_16370) - 0.16)); }) / num(bank6_16372)))), TX(1633), Value(((a2_16375 + 0.06) + (({ double t28758 = q2_16390; (t28758 * (num(W8_16370) - 0.16)); }) / num(bank6_16372)))), TX(1634), Value(((a2_16375 + 0.1) + (({ double t28759 = q2_16390; (t28759 * (num(W8_16370) - 0.16)); }) / num(bank6_16372)))), TX(1635)}), Value(0.0), TX(1614), Value(0.035)}; invoke(t28755, NM(768), SITE(18781), t28756, uint32_t(4)); }); });
} }
}
} else {
{
(void)({ const Value t28760 = p_16362; ({ const Value t28761[] = {Value((a2_16375 + 0.1)), Value(0.485), Value((num(W8_16370) - 0.24)), Value(0.035), TX(1615)}; invoke(t28760, NM(108), SITE(18782), t28761, uint32_t(5)); }); });
(void)({ const Value t28762 = p_16362; ({ const Value t28763[] = {Value((a2_16375 + (num(W8_16370) * 0.47))), Value(0.545), Value(0.15), Value(0.03), (equal(i_16365, Value(0.0)) ? TX(1612) : TX(1614))}; invoke(t28762, NM(599), SITE(18783), t28763, uint32_t(5)); }); });
}
}
if (truthy(blower2_16369)) {
{
(void)({ const Value t28764 = p_16362; ({ const Value t28765[] = {Value((a2_16375 + 0.05)), Value(0.5), Value((num(W8_16370) - 0.18)), Value(0.17), TX(1614), Value(1.0), Value(0.02)}; invoke(t28764, NM(108), SITE(18784), t28765, uint32_t(7)); }); });
{ double e_16391 = 0.0;
for (; (e_16391 < 6.0); (e_16391 = (e_16391 + 1.0))) {
(void)({ const Value t28767 = p_16362; ({ const Value t28768[] = {listed({listed({Value(((a2_16375 + 0.08) + (e_16391 * 0.06))), Value(0.51)}), listed({Value(((a2_16375 + 0.08) + (e_16391 * 0.06))), Value(0.66)})}), TX(1609), Value(0.008)}; invoke(t28767, NM(168), SITE(18785), t28768, uint32_t(3)); }); });
} }
(void)({ const Value t28769 = p_16362; ({ const Value t28770[] = {Value((a2_16375 + 0.1)), Value(0.67), Value(0.2), Value(0.07), G.RED4_1343}; invoke(t28769, NM(108), SITE(18786), t28770, uint32_t(5)); }); });
}
}
}
} else {
{
(void)({ const Value t28771 = p_16362; ({ const Value t28772[] = {Value((a2_16375 + 0.02)), Value(0.1), Value((num(W8_16370) - 0.05)), Value(0.28), G15_16377}; invoke(t28771, NM(108), SITE(18787), t28772, uint32_t(5)); }); });
{ double q2_16392 = 0.0;
for (; (q2_16392 < Jmax(1.0, num(bank6_16372))); (q2_16392 = (q2_16392 + 1.0))) {
{
double X_16393 = ((a2_16375 + 0.05) + (({ double t28774 = q2_16392; (t28774 * (num(W8_16370) - 0.12)); }) / num(bank6_16372)));
(void)({ const Value t28775 = p_16362; ({ const Value t28776[] = {glue({TX(1626), Value((X_16393 + 0.02)), TX(1636), Value((X_16393 + 0.03)), TX(1637), Value(((X_16393 + 0.05) + (less(bank6_16372, Value(2.0), 1) ? 0.03 : 0.0))), TX(1638)}), Value(0.0), (truthy(get(s2_16364, NM(1255), SITE(18788))) ? TX(1622) : G.RUST_1338), Value(0.035)}; invoke(t28775, NM(768), SITE(18789), t28776, uint32_t(4)); }); });
}
} }
(void)({ const Value t28777 = p_16362; ({ const Value t28778[] = {Value((a2_16375 + 0.02)), Value(0.38), Value((num(W8_16370) - 0.05)), Value(0.11), TX(1616)}; invoke(t28777, NM(108), SITE(18790), t28778, uint32_t(5)); }); });
(void)({ const Value t28779 = p_16362; ({ const Value t28780[] = {Value((a2_16375 + 0.03)), Value(0.49), Value((num(W8_16370) - 0.08)), Value(0.075), cover3_16374, Value(1.0), Value(0.025)}; invoke(t28779, NM(108), SITE(18791), t28780, uint32_t(7)); }); });
(void)({ const Value t28781 = p_16362; ({ const Value t28782[] = {listed({listed({Value((a2_16375 + 0.08)), Value(0.545)}), listed({Value((b_16376 - 0.12)), Value(0.545)})}), TX(1632), Value(0.01)}; invoke(t28781, NM(168), SITE(18792), t28782, uint32_t(3)); }); });
{ double q2_16394 = 0.0;
for (; less(Value(q2_16394), bank6_16372, 0); (q2_16394 = (q2_16394 + 1.0))) {
(void)({ const Value t28784 = p_16362; ({ const Value t28785[] = {Value(((a2_16375 + 0.06) + (({ double t28786 = q2_16394; (t28786 * (num(W8_16370) - 0.12)); }) / num(bank6_16372)))), Value(0.56), Value(0.022), Value(0.035), G.BLACK5_1342, Value(0.0)}; invoke(t28784, NM(108), SITE(18793), t28785, uint32_t(6)); }); });
} }
}
}
}
}
(void)({ const Value t28787 = p_16362; ({ const Value t28788[] = {Value(a2_16375), Value(0.12), Value(0.035), Value(0.26), TX(1615)}; invoke(t28787, NM(108), SITE(18794), t28788, uint32_t(5)); }); });
(void)({ const Value t28789 = p_16362; ({ const Value t28790[] = {Value((b_16376 - 0.005)), Value(0.17), Value(0.065), TX(1619)}; invoke(t28789, NM(94), SITE(18795), t28790, uint32_t(4)); }); });
(void)({ const Value t28791 = p_16362; ({ const Value t28792[] = {Value((b_16376 - 0.005)), Value(0.17), Value(0.02), G.BLACK5_1342, Value(0.0)}; invoke(t28791, NM(94), SITE(18796), t28792, uint32_t(5)); }); });
if ((!equal(kind3_16367, TX(1606)) && !equal(kind3_16367, TX(1624)))) {
{
(void)({ const Value t28793 = p_16362; ({ const Value t28794[] = {Value(b_16376), Value(0.34), Value(0.035), TX(1619)}; invoke(t28793, NM(94), SITE(18797), t28794, uint32_t(4)); }); });
(void)({ const Value t28795 = p_16362; ({ const Value t28796[] = {listed({listed({Value((b_16376 + 0.05)), Value(0.16)}), listed({Value((b_16376 + 0.03)), Value(0.35)})}), TX(1620), Value(0.014)}; invoke(t28795, NM(168), SITE(18798), t28796, uint32_t(3)); }); });
}
}
return undefined;
}
Value w1717(const Call& c) { (void)c;  return Value(f1717(c[0], c[1], c[2])); }
// function 50111
Value w1815(const Call& c) { (void)c;   const Value z_17051 = c.fn->held_()[0]; const Value w_17052 = c.fn->held_()[1]; const Value noise3_17024 = c.fn->held_()[2]; const Value sd_17028 = c.fn->held_()[3];  Value X_17054 = c[0]; 
return Value(({ double t30083 = (num(z_17051) - num(w_17052)); (t30083 + (0.16 * num(({ const Value t30082[] = {sd_17028, Value((1746.0 + double(i32(num(z_17051)) | i32(0.0)))), Value((num(X_17054) / 23.0))}; call(noise3_17024, undefined, t30082, uint32_t(3)); })))); }));
}
// h4 50133
Value f1819(double e_17072, Value hash3_17023, Value sd_17028, Box* i_17066) { 
return ({ const Value t30088[] = {sd_17028, Value((1762.0 + e_17072)), i_17066->v}; call(hash3_17023, undefined, t30088, uint32_t(3)); });
}
// function 50900
Value w1903(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_17433 = c.fn->held_()[0];  Value r_17652 = c[0]; Value p_17653 = c[1]; 
return ({ const Value t31141[] = {L3_17433, get(L3_17433, NM(82), SITE(20004)), Value((num(r_17652) * 0.97)), p_17653}; call(G.window__1509, undefined, t31141, uint32_t(4)); });
}
// along3 54426
Value f2055(Value a2_19255, Value b_19256, Value d_19257) { 
Value l_19258 = listed({a2_19255});
{ double i_19259 = (std::floor((num(a2_19255) / num(d_19257))) + 1.0);
for (; ({ double t35851 = (i_19259 * num(d_19257)); (t35851 < (num(b_19256) - 0.01)); }); (i_19259 = (i_19259 + 1.0))) {
if (({ double t35852 = (i_19259 * num(d_19257)); less(Value(t35852), add(a2_19255, Value(0.01)), 1); })) {
(void)({ const Value t35853 = l_19258; ({ const Value t35854[] = {Value((i_19259 * num(d_19257)))}; invoke(t35853, NM(5), SITE(22977), t35854, uint32_t(1)); }); });
}
} }
(void)({ const Value t35855 = l_19258; ({ const Value t35856[] = {b_19256}; invoke(t35855, NM(5), SITE(22978), t35856, uint32_t(1)); }); });
return l_19258;
}
Value w2055(const Call& c) { (void)c;  return Value(f2055(c[0], c[1], c[2])); }
// function 54850
Value w2084(const Call& c) { (void)c;   Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_17947 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PY_17948 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_17913 = c.fn->held_()[3]; Box* carX_17942 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* s2_17934 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* f3_17932 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* dz_17924 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* yh_17944 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* H0_17941 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value X_19404 = c[0]; Value i_19405 = c[1]; 
return ({ const Value t36248 = c2_17911->v; const Value t36249 = element(t36248, (truthy(i_19405) ? TX(89) : TX(90))); ({ const Value t36250[] = {f2154(X_19404, Value(f2082(X_19404, world_17913)), carX_17942, s2_17934, f3_17932, dz_17924), Value(({ Value t36253 = ({ const Value t36251 = world_17913; ({ const Value t36252[] = {X_19404}; invoke(t36251, NM(344), SITE(23212), t36252, uint32_t(1)); }); }); f2155(t36253, Value(f2082(X_19404, world_17913)), yh_17944, H0_17941, f3_17932, dz_17924); }))}; call(t36249, t36248, t36250, uint32_t(2)); }); });
}
// function 54945
Value w2097(const Call& c) { (void)c;   Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_19474 = c[0]; Value i_19475 = c[1]; 
return ({ const Value t36493 = c2_17911->v; const Value t36494 = element(t36493, (truthy(i_19475) ? TX(89) : TX(90))); ({ Arr* t36495 = array(1); spread(t36495, p_19474); const Value t36495r = call(t36494, t36493, t36495->a, uint32_t(t36495->n)); keep(t36495); t36495r; }); });
}
// veh 55354
Value f2122(Value o_19676_p, Value z_19677, Value H6_19678, Value beam2_19679, Box* note2_18013, Box* c2_17911, Box* rests_17915, Box* f3_17932, Box* dz_17924, Value world_17913, Box* tone3_18008, Box* L3_17968, Box* airy2_18006, Box* pale2_18003, Box* time_17926, Box* PX_17947, Box* PY_17948, Box* mo_17918, Box* need3_17976, Box* carX_17942, Box* s2_17934, Box* yh_17944, Box* H0_17941, Box* facing_17955, Box* sunX_17953, Box* w_17916, Box* near13_18051, Box* keep4_18019, Box* big3_18012, Box* turn5_17928, Box* view10_17949, Box* along3_18118, Box* inTunnel_18025, Value box10_17912, Box* right_17946, Box* land_17929, Value st4_17914, Box* v_17921, Box* vel_17920, Box* k_17931, Box* bot_17945, Box* X02_18043, Box* X12_18044, Box* line8_18004, Box* white2_17962, Box* here3_17939, Box* here__17966, Box* sky2_17950, Box* lamps3_17981, Box* lampK_17978, Box* glare_17983, Box* thick_17985, Box* win3_17988, Box* hour_17984, Box* dew_18011, Box* doy_17957, Box* sunEl_17951, Box* bare6_17959, Box* autumn2_17958, Box* snow2_17960, Box* ra_17963, Box* rb_17964, Box* rt_17965, Box* RG_17925, Box* now4_17990, Box* own8_17919, Box* len_17930, Box* water5_18024, Box* seaNow_18033, Box* FARS2_18038, Box* motor_18039, Box* across2_18079, Box* frost_17998, Box* dry6_17999, Box* ground4_18001, Box* rock3_18002, Box* smear_18009, Box* ride4_18155, Box* veh_18157, Box* folk3_18111, Box* lives_18107, Box* herd_18115, Box* animal_18113, Box* stroll2_18112, Box* looks_18110, Box* dust2_18116, Box* blinkOn_18117, Box* headlamp_18159, Box* clearOf_18058, Box* kit__18015) { Globals& G = *now_; Box* o_19676 = box(o_19676_p); 
if (truthy(note2_18013->v)) {
return ({ ({ const Value t37065 = note2_18013->v; ({ const Value t37066[] = {listed({TX(1833), get(o_19676->v, NM(64), SITE(23700)), z_19677, o_19676->v, get(c2_17911->v, NM(163), SITE(23701))})}; invoke(t37065, NM(5), SITE(23702), t37066, uint32_t(1)); }); }); undefined; });
}
if (truthy(({ const Value t37067 = rests_17915->v; !truthy(t37067) ? t37067 : Value(!truthy(get(o_19676->v, NM(150), SITE(23703)))); }))) {
(void)(o_19676->v = ({ Obj* t37068 = object(2); copyInto(t37068, o_19676->v); t37068->put(NM(96), rests_17915->v); Value{t37068}; }));
}
(void)({ const Value t37069[] = {Value(function(w2123, "", 0, {Value(reinterpret_cast<uint64_t>(o_19676), 0), z_19677, H6_19678, beam2_19679, Value(reinterpret_cast<uint64_t>(f3_17932), 0), Value(reinterpret_cast<uint64_t>(dz_17924), 0), world_17913, Value(reinterpret_cast<uint64_t>(tone3_18008), 0), Value(reinterpret_cast<uint64_t>(L3_17968), 0), Value(reinterpret_cast<uint64_t>(airy2_18006), 0), Value(reinterpret_cast<uint64_t>(pale2_18003), 0), Value(reinterpret_cast<uint64_t>(time_17926), 0), Value(reinterpret_cast<uint64_t>(c2_17911), 0), Value(reinterpret_cast<uint64_t>(PX_17947), 0), Value(reinterpret_cast<uint64_t>(PY_17948), 0), Value(reinterpret_cast<uint64_t>(mo_17918), 0), Value(reinterpret_cast<uint64_t>(need3_17976), 0), Value(reinterpret_cast<uint64_t>(carX_17942), 0), Value(reinterpret_cast<uint64_t>(s2_17934), 0), Value(reinterpret_cast<uint64_t>(yh_17944), 0), Value(reinterpret_cast<uint64_t>(H0_17941), 0), Value(reinterpret_cast<uint64_t>(facing_17955), 0), Value(reinterpret_cast<uint64_t>(sunX_17953), 0), Value(reinterpret_cast<uint64_t>(w_17916), 0), Value(reinterpret_cast<uint64_t>(near13_18051), 0), Value(reinterpret_cast<uint64_t>(keep4_18019), 0), Value(reinterpret_cast<uint64_t>(big3_18012), 0), Value(reinterpret_cast<uint64_t>(turn5_17928), 0), Value(reinterpret_cast<uint64_t>(view10_17949), 0), Value(reinterpret_cast<uint64_t>(along3_18118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18025), 0), box10_17912, Value(reinterpret_cast<uint64_t>(right_17946), 0), Value(reinterpret_cast<uint64_t>(land_17929), 0), st4_17914, Value(reinterpret_cast<uint64_t>(v_17921), 0), Value(reinterpret_cast<uint64_t>(vel_17920), 0), Value(reinterpret_cast<uint64_t>(k_17931), 0), Value(reinterpret_cast<uint64_t>(bot_17945), 0), Value(reinterpret_cast<uint64_t>(X02_18043), 0), Value(reinterpret_cast<uint64_t>(X12_18044), 0), Value(reinterpret_cast<uint64_t>(line8_18004), 0), Value(reinterpret_cast<uint64_t>(white2_17962), 0), Value(reinterpret_cast<uint64_t>(here3_17939), 0), Value(reinterpret_cast<uint64_t>(here__17966), 0), Value(reinterpret_cast<uint64_t>(sky2_17950), 0), Value(reinterpret_cast<uint64_t>(lamps3_17981), 0), Value(reinterpret_cast<uint64_t>(lampK_17978), 0), Value(reinterpret_cast<uint64_t>(glare_17983), 0), Value(reinterpret_cast<uint64_t>(thick_17985), 0), Value(reinterpret_cast<uint64_t>(win3_17988), 0), Value(reinterpret_cast<uint64_t>(hour_17984), 0), Value(reinterpret_cast<uint64_t>(dew_18011), 0), Value(reinterpret_cast<uint64_t>(doy_17957), 0), Value(reinterpret_cast<uint64_t>(sunEl_17951), 0), Value(reinterpret_cast<uint64_t>(bare6_17959), 0), Value(reinterpret_cast<uint64_t>(autumn2_17958), 0), Value(reinterpret_cast<uint64_t>(snow2_17960), 0), Value(reinterpret_cast<uint64_t>(ra_17963), 0), Value(reinterpret_cast<uint64_t>(rb_17964), 0), Value(reinterpret_cast<uint64_t>(rt_17965), 0), Value(reinterpret_cast<uint64_t>(RG_17925), 0), Value(reinterpret_cast<uint64_t>(now4_17990), 0), Value(reinterpret_cast<uint64_t>(own8_17919), 0), Value(reinterpret_cast<uint64_t>(len_17930), 0), Value(reinterpret_cast<uint64_t>(water5_18024), 0), Value(reinterpret_cast<uint64_t>(seaNow_18033), 0), Value(reinterpret_cast<uint64_t>(FARS2_18038), 0), Value(reinterpret_cast<uint64_t>(motor_18039), 0), Value(reinterpret_cast<uint64_t>(across2_18079), 0), Value(reinterpret_cast<uint64_t>(frost_17998), 0), Value(reinterpret_cast<uint64_t>(dry6_17999), 0), Value(reinterpret_cast<uint64_t>(ground4_18001), 0), Value(reinterpret_cast<uint64_t>(rock3_18002), 0), Value(reinterpret_cast<uint64_t>(smear_18009), 0), Value(reinterpret_cast<uint64_t>(ride4_18155), 0), Value(reinterpret_cast<uint64_t>(veh_18157), 0), Value(reinterpret_cast<uint64_t>(folk3_18111), 0), Value(reinterpret_cast<uint64_t>(lives_18107), 0), Value(reinterpret_cast<uint64_t>(herd_18115), 0), Value(reinterpret_cast<uint64_t>(animal_18113), 0), Value(reinterpret_cast<uint64_t>(stroll2_18112), 0), Value(reinterpret_cast<uint64_t>(looks_18110), 0), Value(reinterpret_cast<uint64_t>(dust2_18116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18117), 0), Value(reinterpret_cast<uint64_t>(headlamp_18159), 0), Value(reinterpret_cast<uint64_t>(clearOf_18058), 0), Value(reinterpret_cast<uint64_t>(kit__18015), 0)}, 2))}; call(G.plain_322, undefined, t37069, uint32_t(1)); });
return undefined;
}
Value w2122(const Call& c) { (void)c; Box* note2_18013 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* rests_17915 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_17932 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* dz_17924 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_17913 = c.fn->held_()[5]; Box* tone3_18008 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L3_17968 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_18006 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* pale2_18003 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* time_17926 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PX_17947 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* PY_17948 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* mo_17918 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* need3_17976 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* carX_17942 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* s2_17934 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* yh_17944 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* H0_17941 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* facing_17955 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sunX_17953 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* w_17916 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* near13_18051 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* keep4_18019 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* big3_18012 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* turn5_17928 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* view10_17949 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* along3_18118 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* inTunnel_18025 = reinterpret_cast<Box*>(c.fn->held_()[28].b); const Value box10_17912 = c.fn->held_()[29]; Box* right_17946 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* land_17929 = reinterpret_cast<Box*>(c.fn->held_()[31].b); const Value st4_17914 = c.fn->held_()[32]; Box* v_17921 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* vel_17920 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* k_17931 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* bot_17945 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X02_18043 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* X12_18044 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* line8_18004 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* white2_17962 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here3_17939 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* here__17966 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sky2_17950 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* lamps3_17981 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* lampK_17978 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* glare_17983 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* thick_17985 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* win3_17988 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* hour_17984 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* dew_18011 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* doy_17957 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* sunEl_17951 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* bare6_17959 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* autumn2_17958 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* snow2_17960 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* ra_17963 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* rb_17964 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* rt_17965 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* RG_17925 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* now4_17990 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* own8_17919 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* len_17930 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* water5_18024 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* seaNow_18033 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* FARS2_18038 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* motor_18039 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* across2_18079 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_17998 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_17999 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground4_18001 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_18002 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* smear_18009 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride4_18155 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* veh_18157 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk3_18111 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_18107 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_18115 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_18113 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_18112 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_18110 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_18116 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_18117 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* headlamp_18159 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* clearOf_18058 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* kit__18015 = reinterpret_cast<Box*>(c.fn->held_()[85].b); return Value(f2122(c[0], c[1], c[2], c[3], note2_18013, c2_17911, rests_17915, f3_17932, dz_17924, world_17913, tone3_18008, L3_17968, airy2_18006, pale2_18003, time_17926, PX_17947, PY_17948, mo_17918, need3_17976, carX_17942, s2_17934, yh_17944, H0_17941, facing_17955, sunX_17953, w_17916, near13_18051, keep4_18019, big3_18012, turn5_17928, view10_17949, along3_18118, inTunnel_18025, box10_17912, right_17946, land_17929, st4_17914, v_17921, vel_17920, k_17931, bot_17945, X02_18043, X12_18044, line8_18004, white2_17962, here3_17939, here__17966, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, across2_18079, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, clearOf_18058, kit__18015)); }
// tone 55444
Value w2261(const Call& c) { Globals& G = *now_; (void)c;   const double kin3_18166 = num(c.fn->held_()[0]); Box* tone3_18008 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* L3_17968 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value tones_18165 = c.fn->held_()[3]; Box* ground4_18001 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* airy2_18006 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value st4_17914 = c.fn->held_()[6]; Box* here3_17939 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value q2_20379 = c[0]; 
return ({ const Value t38186 = tones_18165; const Value t38187 = q2_20379; Value t38185 = element(t38186, t38187); if (!truthy(t38185)) { t38185 = ({ const Value t38188[] = {({ const Value t38189[] = {({ const Value t38190[] = {({ const Value t38191[] = {Value(kin3_18166), f2174(Value(0.0), ({ const Value t38192 = L3_17968->v; ({ const Value t38193[] = {({ const Value t38194[] = {q2_20379}; call(G.hex3_1467, undefined, t38194, uint32_t(1)); })}; invoke(t38192, NM(237), SITE(24345), t38193, uint32_t(1)); }); }), ground4_18001, L3_17968, airy2_18006, st4_17914, here3_17939), ({ const Value t38195[] = {q2_20379}; call(G.hex3_1467, undefined, t38195, uint32_t(1)); })}; call(G.den_1531, undefined, t38191, uint32_t(3)); }), G.BLACK7_1547, Value(0.06)}; call(G.mixc_1469, undefined, t38190, uint32_t(3)); }), ({ const Value t38196[] = {q2_20379}; call(G.hex3_1467, undefined, t38196, uint32_t(1)); }), Value(((0.34 * num(get(L3_17968->v, NM(189), SITE(24346)))) * (1.0 - kin3_18166)))}; call(G.mixc_1469, undefined, t38189, uint32_t(3)); })}; call(G.hexOf2_1532, undefined, t38188, uint32_t(1)); }); put(t38186, t38187, t38185); } t38185; });
}
// key7 55970
double f2283(Value q2_20539) { 
return ({ double t38537 = (Jround(num(get(q2_20539, NM(64), SITE(24686)))) * 10.0); (t38537 + std::floor(num(get(q2_20539, NM(97), SITE(24687))))); });
}
// area5 57485
Value f2305(Value l_20658, Value q2_20659, Value c2_20635, Value X_20644, Value Yb_20645, Value x_20631, Value m3_20633, Value y_20632) { 
(void)({ const Value t38835 = c2_20635; invoke(t38835, NM(141), SITE(24877), nullptr, uint32_t(0)); });
{ double i_20660 = 0.0;
for (; ({ double t38837 = i_20660; less(Value(t38837), lengthOf(l_20658, SITE(24878)), 0); }); (i_20660 = (i_20660 + 1.0))) {
(void)({ const Value t38838 = c2_20635; const Value t38839 = element(t38838, (truthy(i_20660) ? TX(89) : TX(90))); ({ const Value t38840[] = {f2303(element(element(l_20658, i_20660), 0.0), x_20631, m3_20633), Value(f2304(element(element(l_20658, i_20660), 1.0), y_20632, m3_20633))}; call(t38839, t38838, t38840, uint32_t(2)); }); });
} }
(void)({ const Value t38841 = c2_20635; invoke(t38841, NM(146), SITE(24879), nullptr, uint32_t(0)); });
(void)({ const Value t38842 = q2_20659; set(c2_20635, NM(49), t38842, SITE(24880)); t38842; });
(void)({ const Value t38843 = c2_20635; invoke(t38843, NM(143), SITE(24881), nullptr, uint32_t(0)); });
(void)({ const Value t38844 = c2_20635; invoke(t38844, NM(145), SITE(24882), nullptr, uint32_t(0)); });
return undefined;
}
// rounds 60841
Value f2395(Value K_21275, Value n3_21276, Value z_21277, Value i0_21278, Value N8_21279, Value x02_21280, Value dx_21281, Value SP_21282, Value Y_21283) { Globals& G = *now_; 
const Value t40091 = K_21275; needObject(t40091); Value c2_21284 = get(t40091, NM(110), SITE(25656)); Value css11_21285 = get(t40091, NM(198), SITE(25657)); Value L3_21286 = get(t40091, NM(154), SITE(25658)); Value sd_21287 = get(get(K_21275, NM(101), SITE(25659)), NM(86), SITE(25660)); Value z2_21288 = element(made(SHAPE(419), {Value(900.0), Value(480.0), Value(260.0), Value(150.0), Value(95.0)}), z_21277); Value G15_21289 = element(made(SHAPE(419), {Value(1500.0), Value(900.0), Value(620.0), Value(420.0), Value(330.0)}), z_21277);
if (!truthy(z2_21288)) {
return undefined;
}
Value on13_21290 = ({ const Value t40092[] = {K_21275, TX(1886)}; call(G.share_1795, undefined, t40092, uint32_t(2)); }); double zc_21291 = (num(add(z_21277, z2_21288)) / 2.0); double m3_21292 = ({ Value t40093 = get(K_21275, NM(166), SITE(25661)); (num(t40093) / num(add(Value(zc_21291), get(K_21275, NM(257), SITE(25662))))); }); Value green4_21293 = ({ const Value t40094[] = {({ double t40095 = (num(get(get(K_21275, NM(103), SITE(25663)), NM(104), SITE(25664))) / 24.0); add(Value(t40095), get(get(K_21275, NM(101), SITE(25665)), NM(327), SITE(25666))); }), Value(90.0), Value(130.0)}; call(G.ease_28, undefined, t40094, uint32_t(3)); });
(void)({ green4_21293; undefined; });
{ Box* j_21294 = box(Value((std::floor(((num(i0_21278) * num(dx_21281)) / num(G15_21289))) - 1.0)));
for (bool t40096 = false;; t40096 = true) { if (t40096) { j_21294 = box(j_21294->v); (j_21294->v = Value((num(j_21294->v) + 1.0)));
 } if (!({ Value t40097 = j_21294->v; less(t40097, Value((std::ceil(((num(add(i0_21278, N8_21279)) * num(dx_21281)) / num(G15_21289))) + 1.0)), 2); })) break;
{
double X_21296 = (num(({ Value t40098 = add(j_21294->v, Value(0.5)); add(t40098, Value((0.3 * (num(f2396(1.0, sd_21287, j_21294, n3_21276)) - 0.5)))); })) * num(G15_21289));
if ((less(f2396(0.0, sd_21287, j_21294, n3_21276), Value(0.74), 1) || less(({ const Value t40099[] = {Value(X_21296)}; call(on13_21290, undefined, t40099, uint32_t(1)); }), Value(0.9), 0))) {
continue;
}
double R3_21297 = (num(G15_21289) * 0.42); Value x_21298 = ({ const Value t40100 = K_21275; ({ const Value t40101[] = {Value(X_21296), Value(zc_21291)}; invoke(t40100, NM(268), SITE(25667), t40101, uint32_t(2)); }); }); Value y02_21299 = ({ const Value t40102 = K_21275; ({ const Value t40103[] = {({ const Value t40104 = get(K_21275, NM(63), SITE(25668)); ({ const Value t40105[] = {Value(X_21296), z_21277}; invoke(t40104, NM(6), SITE(25669), t40105, uint32_t(2)); }); }), z_21277}; invoke(t40102, NM(269), SITE(25670), t40103, uint32_t(2)); }); }); Value y12_21300 = ({ const Value t40106 = K_21275; ({ const Value t40107[] = {({ const Value t40108 = get(K_21275, NM(63), SITE(25671)); ({ const Value t40109[] = {Value(X_21296), z2_21288}; invoke(t40108, NM(6), SITE(25672), t40109, uint32_t(2)); }); }), z2_21288}; invoke(t40106, NM(269), SITE(25673), t40107, uint32_t(2)); }); }); double ry_21301 = Jmax(1.2, ((num(y12_21300) - num(y02_21299)) * 0.44)); double y_21302 = (num(add(y02_21299, y12_21300)) / 2.0);
if ((({ Value t40110 = add(x_21298, Value((R3_21297 * m3_21292))); less(t40110, get(get(K_21275, NM(212), SITE(25674)), NM(0), SITE(25675)), 0); }) || ({ double t40111 = (num(x_21298) - (R3_21297 * m3_21292)); less(Value(t40111), get(K_21275, NM(272), SITE(25676)), 1); }))) {
continue;
}
Value q2_21303 = ({ Value t40112 = listed({listed({Value(96.0), Value(142.0), Value(58.0)}), listed({Value(116.0), Value(152.0), Value(62.0)}), listed({Value(150.0), Value(156.0), Value(84.0)}), listed({Value(84.0), Value(128.0), Value(54.0)})}); element(t40112, double(i32((num(f2396(2.0, sd_21287, j_21294, n3_21276)) * 4.0)) | i32(0.0))); });
(void)({ const Value t40113 = c2_21284; invoke(t40113, NM(54), SITE(25677), nullptr, uint32_t(0)); });
(void)({ const Value t40114 = c2_21284; invoke(t40114, NM(141), SITE(25678), nullptr, uint32_t(0)); });
(void)({ const Value t40115 = c2_21284; ({ const Value t40116[] = {x_21298, Value(y_21302), Value((R3_21297 * m3_21292)), Value(ry_21301), Value(0.0), Value(0.0), Value(G.TAU6_274)}; invoke(t40115, NM(142), SITE(25679), t40116, uint32_t(7)); }); });
(void)({ const Value t40124 = ({ const Value t40117[] = {({ const Value t40118 = K_21275; ({ const Value t40119[] = {Value(zc_21291), ({ const Value t40120 = K_21275; ({ const Value t40121[] = {({ const Value t40122 = L3_21286; ({ const Value t40123[] = {q2_21303}; invoke(t40122, NM(237), SITE(25680), t40123, uint32_t(1)); }); }), Value(0.8)}; invoke(t40120, NM(253), SITE(25681), t40121, uint32_t(2)); }); })}; invoke(t40118, NM(256), SITE(25682), t40119, uint32_t(2)); }); }), Value(0.9)}; call(css11_21285, undefined, t40117, uint32_t(2)); }); set(c2_21284, NM(49), t40124, SITE(25683)); t40124; });
(void)({ const Value t40125 = c2_21284; invoke(t40125, NM(143), SITE(25684), nullptr, uint32_t(0)); });
if ((less(f2396(3.0, sd_21287, j_21294, n3_21276), Value(0.5), 0) && (ry_21301 > 3.0))) {
{
(void)({ const Value t40126 = c2_21284; invoke(t40126, NM(262), SITE(25685), nullptr, uint32_t(0)); });
(void)({ const Value t40127 = c2_21284; invoke(t40127, NM(141), SITE(25686), nullptr, uint32_t(0)); });
{ double e_21305 = 1.0;
for (; (e_21305 < 6.0); (e_21305 = (e_21305 + 1.0))) {
{
double yy_21306 = ((y_21302 - ry_21301) + (((2.0 * ry_21301) * e_21305) / 6.0));
(void)({ const Value t40129 = c2_21284; ({ const Value t40130[] = {Value((num(x_21298) - (R3_21297 * m3_21292))), Value(yy_21306), Value(((2.0 * R3_21297) * m3_21292)), Value(Jmax(0.7, (ry_21301 * 0.12)))}; invoke(t40129, NM(235), SITE(25687), t40130, uint32_t(4)); }); });
}
} }
(void)({ const Value t40138 = ({ const Value t40131[] = {({ const Value t40132 = K_21275; ({ const Value t40133[] = {Value(zc_21291), ({ const Value t40134 = K_21275; ({ const Value t40135[] = {({ const Value t40136 = L3_21286; ({ const Value t40137[] = {listed({Value(171.0), Value(171.0), Value(115.0)})}; invoke(t40136, NM(237), SITE(25688), t40137, uint32_t(1)); }); }), Value(0.8)}; invoke(t40134, NM(253), SITE(25689), t40135, uint32_t(2)); }); })}; invoke(t40132, NM(256), SITE(25690), t40133, uint32_t(2)); }); }), Value(0.5)}; call(css11_21285, undefined, t40131, uint32_t(2)); }); set(c2_21284, NM(49), t40138, SITE(25691)); t40138; });
(void)({ const Value t40139 = c2_21284; invoke(t40139, NM(143), SITE(25692), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t40140 = c2_21284; invoke(t40140, NM(61), SITE(25693), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 61090
Value w2418(const Call& c) { (void)c;     Value v_21479 = c[0]; 
return Value((num(v_21479) * 0.8));
}
// tiles3 61401
Value f2453(double a2_21664, double b_21665, double W8_21666, double h4_21667, double e_21668, Value P14_21651, Value t_21657) { 
(void)({ const Value t40905 = P14_21651; ({ const Value t40906[] = {listed({listed({Value((a2_21664 - 0.5)), Value(b_21665)}), listed({Value((a2_21664 + e_21668)), Value((b_21665 + h4_21667))}), listed({Value(((a2_21664 + W8_21666) - e_21668)), Value((b_21665 + h4_21667))}), listed({Value(((a2_21664 + W8_21666) + 0.5)), Value(b_21665)})}), ({ const Value t40907 = P14_21651; ({ const Value t40908[] = {t_21657}; invoke(t40907, NM(217), SITE(26123), t40908, uint32_t(1)); }); })}; invoke(t40905, NM(211), SITE(26124), t40906, uint32_t(2)); }); });
if ((less(get(P14_21651, NM(200), SITE(26125)), Value(5.0), 1) && !truthy(get(P14_21651, NM(209), SITE(26126))))) {
(void)({ const Value t40909 = P14_21651; ({ const Value t40910[] = {({ const Value t40911 = global(NM(136), SITE(26127)); ({ const Value t40912[] = {made(SHAPE(10), {Value(4.0)}), Value(function(w2454, "", 2, {Value(a2_21664), Value(e_21668), Value(b_21665), Value(h4_21667), Value(W8_21666)}, 2))}; invoke(t40911, NM(80), SITE(26128), t40912, uint32_t(2)); }); }), ({ const Value t40913 = t_21657; ({ const Value t40914[] = {Value(function(w2455, "", 1, {}, 2))}; invoke(t40913, NM(41), SITE(26129), t40914, uint32_t(1)); }); }), Value(0.7)}; invoke(t40909, NM(213), SITE(26130), t40910, uint32_t(3)); }); });
}
return undefined;
}
// suburbFronts 61417
Value f2457(Value K_21674) { Globals& G = *now_; 
Value L3_21675 = get(K_21674, NM(154), SITE(26131));
(void)({ const Value t40915[] = {K_21674, TX(1891), Value(60.0), Value(21.0), Value(1880.0), Value(function(w2458, "", 7, {L3_21675}, 2))}; call(G.cells2_1827, undefined, t40915, uint32_t(6)); });
return undefined;
}
// rondavel 66736
Value w2518(const Call& c) { Globals& G = *now_; (void)c;     Value K_22090 = c[0]; Value P14_22091 = c[1]; Value mat5_22092 = c[2]; Value s2_22093 = c[3]; Value t41858 = c[4]; if (t41858.undef()) t41858 = Value(object()); const Value t41859 = t41858; needObject(t41859); Value t41860 = get(t41859, NM(0), SITE(26744)); if (t41860.undef()) t41860 = Value(0.0); Value x_22094 = t41860; Value t41861 = get(t41859, NM(108), SITE(26745)); if (t41861.undef()) t41861 = Value(2.3); Value r_22095 = t41861; Value t41862 = get(t41859, NM(167), SITE(26746)); if (t41862.undef()) t41862 = Value(1.9); Value h4_22096 = t41862; Value t41863 = get(t41859, NM(317), SITE(26747)); if (t41863.undef()) t41863 = ({ Value t41865 = G.CLAY2_1991; element(t41865, double(i32((num(({ const Value t41864[] = {s2_22093, Value(1.0)}; call(G.hash_29, undefined, t41864, uint32_t(2)); })) * 5.0)) | i32(0.0))); }); Value wall4_22097 = t41863; Value t41866 = get(t41859, NM(1521), SITE(26748)); if (t41866.undef()) t41866 = listed({Value(176.0), Value(146.0), Value(96.0)}); Value thatch_22098 = t41866; Value t41867 = get(t41859, NM(190), SITE(26749)); if (t41867.undef()) t41867 = Value(0.0); Value lit6_22099 = t41867; 
Value H6_22101 = add(h4_22096, Value((num(r_22095) * (0.95 + (0.2 * num(f2519(2.0, s2_22093))))))); double e_22102 = (num(r_22095) * 1.24); double y_22103 = (num(h4_22096) - 0.16); Value rim4_22104 = Value(array()); Value sun_22105 = ({ const Value t41868 = get(get(K_22090, NM(154), SITE(26750)), NM(1522), SITE(26751)); truthy(t41868) ? t41868 : Value(1.0); }); Value band5_22106 = f2519(3.0, s2_22093);
(void)({ const Value t41869 = P14_22091; ({ const Value t41870[] = {listed({listed({Value((num(x_22094) - num(r_22095))), Value(0.0)}), listed({Value((num(x_22094) - num(r_22095))), h4_22096}), listed({add(x_22094, r_22095), h4_22096}), listed({add(x_22094, r_22095), Value(0.0)})}), ({ const Value t41871[] = {wall4_22097}; call(mat5_22092, undefined, t41871, uint32_t(1)); })}; invoke(t41869, NM(211), SITE(26752), t41870, uint32_t(2)); }); });
(void)({ const Value t41872 = P14_22091; ({ const Value t41873[] = {listed({listed({add(x_22094, Value((num(r_22095) * 0.3))), Value(0.0)}), listed({add(x_22094, Value((num(r_22095) * 0.3))), h4_22096}), listed({add(x_22094, r_22095), h4_22096}), listed({add(x_22094, r_22095), Value(0.0)})}), ({ const Value t41874 = K_22090; ({ const Value t41875[] = {G.BLACK9_1989, Value(0.13)}; invoke(t41874, NM(198), SITE(26753), t41875, uint32_t(2)); }); }), Value(false)}; invoke(t41872, NM(211), SITE(26754), t41873, uint32_t(3)); }); });
if (truthy(({ const Value t41876[] = {P14_22091}; call(G.all2_1994, undefined, t41876, uint32_t(1)); }))) {
{
if (less(band5_22106, Value(0.3), 0)) {
{
(void)({ const Value t41877 = P14_22091; ({ const Value t41878[] = {Value((num(x_22094) - num(r_22095))), Value(0.0), Value((num(r_22095) * 2.0)), Value(0.5), ({ const Value t41879[] = {listed({Value(112.0), Value(72.0), Value(58.0)})}; call(mat5_22092, undefined, t41879, uint32_t(1)); }), Value(false)}; invoke(t41877, NM(212), SITE(26755), t41878, uint32_t(6)); }); });
}
} else {
if (less(band5_22106, Value(0.52), 0)) {
{
Value l_22108 = Value(array());
{ double i_22109 = 0.0;
for (; (i_22109 <= 10.0); (i_22109 = (i_22109 + 1.0))) {
(void)({ const Value t41881 = l_22108; ({ const Value t41882[] = {listed({Value(({ double t41884 = (num(x_22094) - num(r_22095)); (t41884 + (({ double t41883 = (num(r_22095) * 2.0); (t41883 * i_22109); }) / 10.0)); })), Value((truthy(double(i32(i_22109) & i32(1.0))) ? 0.95 : 0.55))})}; invoke(t41881, NM(5), SITE(26756), t41882, uint32_t(1)); }); });
} }
(void)({ const Value t41885 = P14_22091; ({ const Value t41886[] = {listed({l_22108}), ({ const Value t41887[] = {listed({Value(236.0), Value(226.0), Value(204.0)})}; call(mat5_22092, undefined, t41887, uint32_t(1)); }), Value(1.4)}; invoke(t41885, NM(213), SITE(26757), t41886, uint32_t(3)); }); });
(void)({ const Value t41888 = P14_22091; ({ const Value t41889[] = {Value((num(x_22094) - num(r_22095))), Value(0.0), Value((num(r_22095) * 2.0)), Value(0.4), ({ const Value t41890[] = {listed({Value(84.0), Value(62.0), Value(56.0)})}; call(mat5_22092, undefined, t41890, uint32_t(1)); }), Value(false)}; invoke(t41888, NM(212), SITE(26758), t41889, uint32_t(6)); }); });
}
} else {
if (less(band5_22106, Value(0.66), 0)) {
(void)({ const Value t41891 = P14_22091; ({ const Value t41892[] = {Value((num(x_22094) - num(r_22095))), Value((num(h4_22096) * 0.55)), Value((num(r_22095) * 2.0)), Value((num(h4_22096) * 0.45)), ({ const Value t41893[] = {listed({Value(232.0), Value(224.0), Value(206.0)})}; call(mat5_22092, undefined, t41893, uint32_t(1)); }), Value(false)}; invoke(t41891, NM(212), SITE(26759), t41892, uint32_t(6)); }); });
}
}
}
}
}
(void)({ const Value t41894[] = {K_22090, P14_22091, Value((num(x_22094) - 0.42)), Value(0.0), Value(0.84), Value(Jmin(1.7, (num(h4_22096) - 0.14))), ({ const Value t41895[] = {listed({Value(68.0), Value(50.0), Value(42.0)})}; call(mat5_22092, undefined, t41895, uint32_t(1)); }), add(s2_22093, Value(4.0)), lit6_22099, ({ const Value t41896[] = {P14_22091}; call(G.all2_1994, undefined, t41896, uint32_t(1)); })}; call(G.window2_1985, undefined, t41894, uint32_t(10)); });
if (truthy(({ const Value t41897[] = {P14_22091}; call(G.all2_1994, undefined, t41897, uint32_t(1)); }))) {
(void)({ const Value t41898[] = {K_22090, P14_22091, add(x_22094, Value((num(r_22095) * 0.5))), Value(0.95), Value(0.36), Value(0.4), ({ const Value t41899[] = {listed({Value(52.0), Value(44.0), Value(42.0)})}; call(mat5_22092, undefined, t41899, uint32_t(1)); }), add(s2_22093, Value(4.0)), lit6_22099}; call(G.window2_1985, undefined, t41898, uint32_t(9)); });
}
{ double i_22110 = 0.0;
for (; (i_22110 <= 12.0); (i_22110 = (i_22110 + 1.0))) {
(void)({ const Value t41901 = rim4_22104; ({ const Value t41902[] = {listed({Value(({ Value t41903 = add(x_22094, Value(e_22102)); (num(t41903) - (((2.0 * e_22102) * i_22110) / 12.0)); })), Value(({ double t41905 = (y_22103 - (truthy(double(i32(i_22110) & i32(1.0))) ? 0.16 : 0.0)); (t41905 - (0.1 * num(({ const Value t41904[] = {s2_22093, Value((20.0 + i_22110))}; call(G.hash_29, undefined, t41904, uint32_t(2)); })))); }))})}; invoke(t41901, NM(5), SITE(26760), t41902, uint32_t(1)); }); });
} }
(void)({ const Value t41906 = P14_22091; ({ const Value t41907[] = {({ Arr* t41908 = array(7); t41908->push(listed({Value((num(x_22094) - e_22102)), Value(y_22103)})); t41908->push(listed({Value((num(x_22094) - (e_22102 * 0.52))), Value((y_22103 + ((num(H6_22101) - num(h4_22096)) * 0.52)))})); t41908->push(listed({Value((num(x_22094) - 0.16)), H6_22101})); t41908->push(listed({x_22094, add(H6_22101, Value(0.26))})); t41908->push(listed({add(x_22094, Value(0.16)), H6_22101})); t41908->push(listed({add(x_22094, Value((e_22102 * 0.52))), Value((y_22103 + ((num(H6_22101) - num(h4_22096)) * 0.52)))})); spread(t41908, rim4_22104); Value{t41908}; }), ({ const Value t41909[] = {thatch_22098}; call(mat5_22092, undefined, t41909, uint32_t(1)); })}; invoke(t41906, NM(211), SITE(26761), t41907, uint32_t(2)); }); });
(void)({ const Value t41910 = P14_22091; ({ const Value t41911[] = {listed({listed({add(x_22094, Value((0.1 * num(sun_22105)))), H6_22101}), listed({add(x_22094, Value(0.16)), H6_22101}), listed({add(x_22094, Value((e_22102 * 0.52))), Value((y_22103 + ((num(H6_22101) - num(h4_22096)) * 0.52)))}), listed({add(x_22094, Value(e_22102)), Value(y_22103)}), listed({add(x_22094, Value((e_22102 * 0.3))), Value((y_22103 - 0.1))})}), ({ const Value t41912 = K_22090; ({ const Value t41913[] = {G.BLACK9_1989, Value(0.16)}; invoke(t41912, NM(198), SITE(26762), t41913, uint32_t(2)); }); }), Value(false)}; invoke(t41910, NM(211), SITE(26763), t41911, uint32_t(3)); }); });
if (truthy(({ const Value t41914[] = {P14_22091}; call(G.all2_1994, undefined, t41914, uint32_t(1)); }))) {
(void)({ const Value t41915 = P14_22091; ({ const Value t41916[] = {({ const Value t41917 = listed({Value((-0.7)), Value((-0.35)), Value(0.02), Value(0.4), Value(0.74)}); ({ const Value t41918[] = {Value(function(w2520, "", 1, {x_22094, H6_22101, Value(e_22102), Value(y_22103), h4_22096}, 2))}; invoke(t41917, NM(41), SITE(26764), t41918, uint32_t(1)); }); }), ({ const Value t41919 = K_22090; ({ const Value t41920[] = {G.BLACK9_1989, Value(0.16)}; invoke(t41919, NM(198), SITE(26765), t41920, uint32_t(2)); }); }), Value(0.7)}; invoke(t41915, NM(213), SITE(26766), t41916, uint32_t(3)); }); });
}
return undefined;
}
// function 70199
Value w2665(const Call& c) { (void)c;     Value q2_23201 = c[0]; 
return element(q2_23201, 1.0);
}
// function 72731
Value w2747(const Call& c) { (void)c;   const double fl_23996 = num(c.fn->held_()[0]);  Value __23999 = c[0]; Value e_24000 = c[1]; 
return listed({listed({Value((2.0 + (num(e_24000) * 3.6))), Value(0.0)}), listed({Value((2.0 + (num(e_24000) * 3.6))), Value(((fl_23996 * 3.3) + 1.5))})});
}
// sloughs 80537
Value f2866(Value K_25070, Value water5_25071, Value weed_25072) { Globals& G = *now_; 
const Value t48101 = K_25070; needObject(t48101); Value c2_25073 = get(t48101, NM(110), SITE(30366)); Value css11_25074 = get(t48101, NM(198), SITE(30367)); Value mixc14_25075 = get(t48101, NM(199), SITE(30368)); Value L3_25076 = get(t48101, NM(154), SITE(30369)); Value world_25077 = get(t48101, NM(101), SITE(30370)); Value PX_25078 = get(t48101, NM(268), SITE(30371)); Value PY_25079 = get(t48101, NM(269), SITE(30372)); Value box10_25080 = get(t48101, NM(212), SITE(30373)); Value right_25081 = get(t48101, NM(272), SITE(30374)); Value f3_25082 = get(t48101, NM(166), SITE(30375)); Value dz_25083 = get(t48101, NM(257), SITE(30376)); double m3_25084 = (num(f3_25082) / num(add(Value(68.0), dz_25083))); double a2_25085 = (std::floor(({ double t48105 = ({ Value t48104 = get(K_25070, NM(64), SITE(30377)); (num(t48104) - (({ Value t48103 = ({ const Value t48102[] = {get(K_25070, NM(64), SITE(30378)), Value(68.0)}; call(PX_25078, undefined, t48102, uint32_t(2)); }); (num(t48103) - num(get(box10_25080, NM(0), SITE(30379)))); }) / m3_25084)); }); (t48105 / G.POOL2_2403); })) - 1.0); double b_25086 = (std::ceil(({ Value t48108 = ({ Value t48107 = get(K_25070, NM(64), SITE(30380)); add(t48107, Value(((num(right_25081) - num(({ const Value t48106[] = {get(K_25070, NM(64), SITE(30381)), Value(68.0)}; call(PX_25078, undefined, t48106, uint32_t(2)); }))) / m3_25084))); }); (num(t48108) / G.POOL2_2403); })) + 1.0);
{ Box* i_25087 = box(Value(a2_25085));
for (bool t48109 = false;; t48109 = true) { if (t48109) { i_25087 = box(i_25087->v); (i_25087->v = Value((num(i_25087->v) + 1.0)));
 } if (!less(i_25087->v, Value(b_25086), 2)) break;
{
Value q2_25088 = ({ const Value t48110[] = {get(world_25077, NM(86), SITE(30382)), i_25087->v}; call(G.pool3_2404, undefined, t48110, uint32_t(2)); });
if ((!truthy(q2_25088) || less(({ const Value t48111[] = {K_25070, element(q2_25088, 0.0), TX(2045)}; call(G.share4_2410, undefined, t48111, uint32_t(3)); }), Value(0.5), 0))) {
continue;
}
Value H6_25089 = ({ const Value t48112[] = {K_25070, element(q2_25088, 0.0)}; call(G.levOf_2409, undefined, t48112, uint32_t(2)); });
(void)({ const Value t48114 = ({ const Value t48113[] = {weed_25072}; call(css11_25074, undefined, t48113, uint32_t(1)); }); set(c2_25073, NM(49), t48114, SITE(30383)); t48114; });
(void)f2867(1.06, c2_25073, i_25087, PX_25078, q2_25088, PY_25079, H6_25089);
(void)({ const Value t48115 = c2_25073; invoke(t48115, NM(143), SITE(30384), nullptr, uint32_t(0)); });
(void)({ const Value t48117 = ({ const Value t48116[] = {water5_25071}; call(css11_25074, undefined, t48116, uint32_t(1)); }); set(c2_25073, NM(49), t48117, SITE(30385)); t48117; });
(void)f2867(1.0, c2_25073, i_25087, PX_25078, q2_25088, PY_25079, H6_25089);
(void)({ const Value t48118 = c2_25073; invoke(t48118, NM(143), SITE(30386), nullptr, uint32_t(0)); });
if (less(get(L3_25076, NM(231), SITE(30387)), Value(0.05), 1)) {
{
(void)({ const Value t48121 = ({ const Value t48119[] = {({ const Value t48120[] = {get(L3_25076, NM(246), SITE(30388)), G.WHITE16_2372, Value(0.3)}; call(mixc14_25075, undefined, t48120, uint32_t(3)); }), Value((0.26 * num(get(L3_25076, NM(231), SITE(30389)))))}; call(css11_25074, undefined, t48119, uint32_t(2)); }); set(c2_25073, NM(49), t48121, SITE(30390)); t48121; });
(void)({ const Value t48122 = c2_25073; invoke(t48122, NM(141), SITE(30391), nullptr, uint32_t(0)); });
{ double e_25096 = 0.0;
for (; (e_25096 < 5.0); (e_25096 = (e_25096 + 1.0))) {
{
double z_25097 = (60.0 + (6.0 * num(({ const Value t48124[] = {i_25087->v, Value(e_25096), Value(7.0)}; call(G.hash_29, undefined, t48124, uint32_t(3)); }))));
(void)({ const Value t48125 = c2_25073; ({ const Value t48126[] = {({ const Value t48127[] = {({ Value t48130 = element(q2_25088, 0.0); add(t48130, Value(({ double t48129 = (num(element(q2_25088, 1.0)) * 1.3); (t48129 * (num(({ const Value t48128[] = {i_25087->v, Value(e_25096), Value(8.0)}; call(G.hash_29, undefined, t48128, uint32_t(3)); })) - 0.5)); }))); }), Value(z_25097)}; call(PX_25078, undefined, t48127, uint32_t(2)); }), ({ const Value t48131[] = {H6_25089, Value(z_25097)}; call(PY_25079, undefined, t48131, uint32_t(2)); }), Value(((3.0 + (5.0 * num(({ const Value t48132[] = {i_25087->v, Value(e_25096), Value(9.0)}; call(G.hash_29, undefined, t48132, uint32_t(3)); })))) * m3_25084)), Value(0.9)}; invoke(t48125, NM(235), SITE(30392), t48126, uint32_t(4)); }); });
}
} }
(void)({ const Value t48133 = c2_25073; invoke(t48133, NM(143), SITE(30393), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t48138 = ({ const Value t48134[] = {({ const Value t48135[] = {weed_25072, ({ const Value t48136 = L3_25076; ({ const Value t48137[] = {listed({Value(152.0), Value(168.0), Value(105.0)})}; invoke(t48136, NM(237), SITE(30394), t48137, uint32_t(1)); }); }), Value(0.4)}; call(mixc14_25075, undefined, t48135, uint32_t(3)); })}; call(css11_25074, undefined, t48134, uint32_t(1)); }); set(c2_25073, NM(49), t48138, SITE(30395)); t48138; });
(void)({ const Value t48139 = c2_25073; invoke(t48139, NM(141), SITE(30396), nullptr, uint32_t(0)); });
{ double e_25098 = 0.0;
for (; (e_25098 < 9.0); (e_25098 = (e_25098 + 1.0))) {
{
double z_25099 = (59.5 + (7.0 * num(({ const Value t48141[] = {i_25087->v, Value(e_25098), Value(10.0)}; call(G.hash_29, undefined, t48141, uint32_t(3)); })))); Value x_25100 = ({ const Value t48142[] = {({ Value t48145 = element(q2_25088, 0.0); add(t48145, Value(({ double t48144 = (num(element(q2_25088, 1.0)) * 1.5); (t48144 * (num(({ const Value t48143[] = {i_25087->v, Value(e_25098), Value(11.0)}; call(G.hash_29, undefined, t48143, uint32_t(3)); })) - 0.5)); }))); }), Value(z_25099)}; call(PX_25078, undefined, t48142, uint32_t(2)); }); double w_25101 = ((0.3 + (0.4 * num(({ const Value t48146[] = {i_25087->v, Value(e_25098), Value(12.0)}; call(G.hash_29, undefined, t48146, uint32_t(3)); })))) * m3_25084);
(void)({ const Value t48147 = c2_25073; ({ const Value t48148[] = {add(x_25100, Value(w_25101)), ({ const Value t48149[] = {H6_25089, Value(z_25099)}; call(PY_25079, undefined, t48149, uint32_t(2)); })}; invoke(t48147, NM(148), SITE(30397), t48148, uint32_t(2)); }); });
(void)({ const Value t48150 = c2_25073; ({ const Value t48151[] = {x_25100, ({ const Value t48152[] = {H6_25089, Value(z_25099)}; call(PY_25079, undefined, t48152, uint32_t(2)); }), Value(w_25101), Value(Jmax(0.6, (w_25101 * 0.22))), Value(0.0), Value(0.0), Value(G.TAU42_2371)}; invoke(t48150, NM(142), SITE(30398), t48151, uint32_t(7)); }); });
}
} }
(void)({ const Value t48153 = c2_25073; invoke(t48153, NM(143), SITE(30399), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// rooster 80971
Value f2898(Value P14_25435, Value mat5_25436, Value a2_25437, double h4_25438, Value i_25439) { Globals& G = *now_; 
double k_25440 = (h4_25438 / 1.9); Value q2_25441 = ({ Value t48964 = G.LOUD_2414; element(t48964, Jmod(double(i32(num(i_25439)) & i32(1023.0)), 8.0)); });
(void)({ const Value t48965 = P14_25435; ({ const Value t48966[] = {Value((num(a2_25437) - (0.4 * k_25440))), Value(0.0), Value((0.8 * k_25440)), Value((0.25 * k_25440)), ({ const Value t48967[] = {G.CREAM3_2379}; call(mat5_25436, undefined, t48967, uint32_t(1)); })}; invoke(t48965, NM(212), SITE(30749), t48966, uint32_t(5)); }); });
(void)({ const Value t48968 = P14_25435; ({ const Value t48969[] = {listed({listed({f2899((-0.1), 0.25, a2_25437, k_25440), f2899((-0.05), 0.7, a2_25437, k_25440)}), listed({f2899(0.12, 0.25, a2_25437, k_25440), f2899(0.05, 0.7, a2_25437, k_25440)})}), ({ const Value t48970[] = {listed({Value(222.0), Value(170.0), Value(70.0)})}; call(mat5_25436, undefined, t48970, uint32_t(1)); }), Value(1.6)}; invoke(t48968, NM(213), SITE(30750), t48969, uint32_t(3)); }); });
(void)({ const Value t48971 = P14_25435; ({ const Value t48972[] = {listed({f2899(0.3, 1.25, a2_25437, k_25440), f2899(0.1, 0.6, a2_25437, k_25440), ({ Arr* t48973 = array(2); spread(t48973, f2899((-0.4), 0.55, a2_25437, k_25440)); spread(t48973, f2899((-0.45), 1.0, a2_25437, k_25440)); Value{t48973}; }), ({ Arr* t48974 = array(2); spread(t48974, f2899((-0.9), 1.1, a2_25437, k_25440)); spread(t48974, f2899((-0.8), 1.7, a2_25437, k_25440)); Value{t48974}; }), ({ Arr* t48975 = array(2); spread(t48975, f2899((-0.4), 1.5, a2_25437, k_25440)); spread(t48975, f2899((-0.3), 1.15, a2_25437, k_25440)); Value{t48975}; }), ({ Arr* t48976 = array(2); spread(t48976, f2899(0.0, 1.1, a2_25437, k_25440)); spread(t48976, f2899(0.1, 1.65, a2_25437, k_25440)); Value{t48976}; }), f2899(0.4, 1.7, a2_25437, k_25440)}), ({ const Value t48977[] = {q2_25441}; call(mat5_25436, undefined, t48977, uint32_t(1)); })}; invoke(t48971, NM(461), SITE(30751), t48972, uint32_t(2)); }); });
(void)({ const Value t48978 = P14_25435; ({ const Value t48979[] = {add(a2_25437, Value((0.24 * k_25440))), Value((1.68 * k_25440)), Value((0.17 * k_25440)), ({ const Value t48980[] = {q2_25441}; call(mat5_25436, undefined, t48980, uint32_t(1)); })}; invoke(t48978, NM(215), SITE(30752), t48979, uint32_t(4)); }); });
(void)({ const Value t48981 = P14_25435; ({ const Value t48982[] = {listed({f2899(0.12, 1.82, a2_25437, k_25440), f2899(0.16, 2.0, a2_25437, k_25440), f2899(0.24, 1.86, a2_25437, k_25440), f2899(0.32, 2.0, a2_25437, k_25440), f2899(0.38, 1.8, a2_25437, k_25440)}), ({ const Value t48983[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(mat5_25436, undefined, t48983, uint32_t(1)); })}; invoke(t48981, NM(211), SITE(30753), t48982, uint32_t(2)); }); });
(void)({ const Value t48984 = P14_25435; ({ const Value t48985[] = {listed({f2899(0.38, 1.72, a2_25437, k_25440), f2899(0.56, 1.64, a2_25437, k_25440), f2899(0.38, 1.6, a2_25437, k_25440)}), ({ const Value t48986[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(mat5_25436, undefined, t48986, uint32_t(1)); })}; invoke(t48984, NM(211), SITE(30754), t48985, uint32_t(2)); }); });
return undefined;
}
// pussy 85914
Value f2993(Value K_26190, Value x_26191, double y_26192, double m3_26193, Value id_26194) { Globals& G = *now_; 
if (truthy(get(G.BEASTS_813, NM(1583), SITE(31961)))) {
(void)({ Value t50734 = get(K_26190, NM(110), SITE(31962)); f694(t50734, TX(901), x_26191, Value(y_26192), Value(m3_26193), made(SHAPE(468), {Value((truthy(Jmod(num(id_26194), 2.0)) ? 1.0 : (-1.0))), Value(0.7), ({ const Value t50730 = K_26190; ({ const Value t50731[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), Value(0.6)}; invoke(t50730, NM(198), SITE(31963), t50731, uint32_t(2)); }); }), add(Value((num(get(K_26190, NM(105), SITE(31964))) * 2.0)), id_26194), get(K_26190, NM(105), SITE(31965)), ({ Value t50732 = listed({TX(2102), TX(2103), TX(1024), TX(2104)}); element(t50732, Jmod(num(id_26194), 4.0)); }), ({ Value t50733 = listed({TX(2105), TX(2106), TX(2107), TX(2108)}); element(t50733, Jmod(num(id_26194), 4.0)); })})); });
}
return undefined;
}
// bridge 86710
Value f3087(Value K_26701, Value Q_26702, double z_26703) { Globals& G = *now_; 
if (truthy(get(K_26701, NM(1575), SITE(32660)))) {
{
(void)({ const Value t52023 = K_26701; ({ const Value t52024[] = {TX(44), made(SHAPE(470), {Value(z_26703)})}; invoke(t52023, NM(1575), SITE(32661), t52024, uint32_t(2)); }); });
return undefined;
}
}
const Value t52025 = K_26701; needObject(t52025); Value c2_26704 = get(t52025, NM(110), SITE(32662)); Value f3_26705 = get(t52025, NM(166), SITE(32663)); Value dz_26706 = get(t52025, NM(257), SITE(32664)); Value time_26707 = get(t52025, NM(105), SITE(32665)); double m3_26708 = (num(f3_26705) / num(add(Value(z_26703), dz_26706))); const Value t52027 = listOf(({ const Value t52026[] = {K_26701, Value(z_26703), Value(90.0)}; call(G.span3_2577, undefined, t52026, uint32_t(3)); })); Value x02_26709 = element(t52027, 0.0); Value x12_26710 = element(t52027, 1.0); double a2_26711 = Jmax(num(x02_26709), num(({ const Value t52028 = Q_26702; ({ const Value t52029[] = {Value(z_26703)}; invoke(t52028, NM(75), SITE(32666), t52029, uint32_t(1)); }); }))); double b_26712 = Jmin(num(x12_26710), num(({ const Value t52030 = Q_26702; ({ const Value t52031[] = {Value(z_26703)}; invoke(t52030, NM(76), SITE(32667), t52031, uint32_t(1)); }); })));
if ((b_26712 <= a2_26711)) {
return undefined;
}
double S37_26713 = 150.0; double H6_26714 = 13.0; Value st4_26716 = ({ const Value t52032 = K_26701; ({ const Value t52033[] = {({ const Value t52034 = K_26701; ({ const Value t52035[] = {({ const Value t52036 = get(K_26701, NM(154), SITE(32668)); ({ const Value t52037[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; invoke(t52036, NM(237), SITE(32669), t52037, uint32_t(1)); }); }), get(get(K_26701, NM(154), SITE(32670)), NM(63), SITE(32671)), Value(0.12)}; invoke(t52034, NM(199), SITE(32672), t52035, uint32_t(3)); }); })}; invoke(t52032, NM(198), SITE(32673), t52033, uint32_t(1)); }); }); Value ln_26717 = ({ const Value t52038 = K_26701; ({ const Value t52039[] = {get(K_26701, NM(204), SITE(32674)), Value(0.6)}; invoke(t52038, NM(198), SITE(32675), t52039, uint32_t(2)); }); });
(void)({ const Value t52040 = c2_26704; invoke(t52040, NM(141), SITE(32676), nullptr, uint32_t(0)); });
{ double i_26720 = std::floor((a2_26711 / S37_26713));
for (; (i_26720 <= std::ceil((b_26712 / S37_26713))); (i_26720 = (i_26720 + 1.0))) {
{
double X_26721 = (i_26720 * S37_26713);
if ((less(Value(X_26721), ({ const Value t52042 = Q_26702; ({ const Value t52043[] = {Value(z_26703)}; invoke(t52042, NM(75), SITE(32677), t52043, uint32_t(1)); }); }), 0) || less(Value(X_26721), ({ const Value t52044 = Q_26702; ({ const Value t52045[] = {Value(z_26703)}; invoke(t52044, NM(76), SITE(32678), t52045, uint32_t(1)); }); }), 1))) {
continue;
}
(void)({ const Value t52046 = c2_26704; ({ const Value t52047[] = {Value((num(({ const Value t52048 = K_26701; ({ const Value t52049[] = {Value(X_26721), Value(z_26703)}; invoke(t52048, NM(268), SITE(32679), t52049, uint32_t(2)); }); })) - (2.0 * m3_26708))), f3088(Value(X_26721), (-G.DEEP_2613), K_26701, Q_26702, z_26703)}; invoke(t52046, NM(148), SITE(32680), t52047, uint32_t(2)); }); });
(void)({ const Value t52050 = c2_26704; ({ const Value t52051[] = {Value((num(({ const Value t52052 = K_26701; ({ const Value t52053[] = {Value(X_26721), Value(z_26703)}; invoke(t52052, NM(268), SITE(32681), t52053, uint32_t(2)); }); })) - (0.8 * m3_26708))), f3088(Value(X_26721), 46.0, K_26701, Q_26702, z_26703)}; invoke(t52050, NM(147), SITE(32682), t52051, uint32_t(2)); }); });
(void)({ const Value t52054 = c2_26704; ({ const Value t52055[] = {add(({ const Value t52056 = K_26701; ({ const Value t52057[] = {Value(X_26721), Value(z_26703)}; invoke(t52056, NM(268), SITE(32683), t52057, uint32_t(2)); }); }), Value((0.8 * m3_26708))), f3088(Value(X_26721), 46.0, K_26701, Q_26702, z_26703)}; invoke(t52054, NM(147), SITE(32684), t52055, uint32_t(2)); }); });
(void)({ const Value t52058 = c2_26704; ({ const Value t52059[] = {add(({ const Value t52060 = K_26701; ({ const Value t52061[] = {Value(X_26721), Value(z_26703)}; invoke(t52060, NM(268), SITE(32685), t52061, uint32_t(2)); }); }), Value((2.0 * m3_26708))), f3088(Value(X_26721), (-G.DEEP_2613), K_26701, Q_26702, z_26703)}; invoke(t52058, NM(147), SITE(32686), t52059, uint32_t(2)); }); });
}
} }
(void)({ const Value t52062 = st4_26716; set(c2_26704, NM(49), t52062, SITE(32687)); t52062; });
(void)({ const Value t52063 = c2_26704; invoke(t52063, NM(143), SITE(32688), nullptr, uint32_t(0)); });
(void)({ const Value t52064 = ln_26717; set(c2_26704, NM(140), t52064, SITE(32689)); t52064; });
(void)({ const double t52065 = 0.8; set(c2_26704, NM(144), Value(t52065), SITE(32690)); t52065; });
(void)({ const Value t52066 = c2_26704; invoke(t52066, NM(145), SITE(32691), nullptr, uint32_t(0)); });
(void)({ const Value t52067 = c2_26704; invoke(t52067, NM(141), SITE(32692), nullptr, uint32_t(0)); });
{ double i_26722 = std::floor((a2_26711 / S37_26713));
for (; (i_26722 <= std::ceil((b_26712 / S37_26713))); (i_26722 = (i_26722 + 1.0))) {
{
double X_26723 = (i_26722 * S37_26713);
if ((less(Value(X_26723), ({ const Value t52069 = Q_26702; ({ const Value t52070[] = {Value(z_26703)}; invoke(t52069, NM(75), SITE(32693), t52070, uint32_t(1)); }); }), 0) || less(Value(X_26723), ({ const Value t52071 = Q_26702; ({ const Value t52072[] = {Value(z_26703)}; invoke(t52071, NM(76), SITE(32694), t52072, uint32_t(1)); }); }), 1))) {
continue;
}
{ double e_26724 = 1.0;
for (; (e_26724 < 8.0); (e_26724 = (e_26724 + 1.0))) {
for (Walk t52074(listed({Value((-1.0)), Value(1.0)})); t52074.next();) { Value s2_26725 = t52074.now();
{
Value p_26726 = ({ const Value t52075[] = {Value((X_26723 + (((num(s2_26725) * e_26724) * S37_26713) * 0.062))), ({ const Value t52076 = Q_26702; ({ const Value t52077[] = {Value(z_26703)}; invoke(t52076, NM(75), SITE(32695), t52077, uint32_t(1)); }); }), ({ const Value t52078 = Q_26702; ({ const Value t52079[] = {Value(z_26703)}; invoke(t52078, NM(76), SITE(32696), t52079, uint32_t(1)); }); })}; call(G.clamp_25, undefined, t52075, uint32_t(3)); });
(void)({ const Value t52080 = c2_26704; ({ const Value t52081[] = {({ const Value t52082 = K_26701; ({ const Value t52083[] = {Value(X_26723), Value(z_26703)}; invoke(t52082, NM(268), SITE(32697), t52083, uint32_t(2)); }); }), f3088(Value(X_26723), (45.0 - (e_26724 * 3.0)), K_26701, Q_26702, z_26703)}; invoke(t52080, NM(148), SITE(32698), t52081, uint32_t(2)); }); });
(void)({ const Value t52084 = c2_26704; ({ const Value t52085[] = {({ const Value t52086 = K_26701; ({ const Value t52087[] = {p_26726, Value(z_26703)}; invoke(t52086, NM(268), SITE(32699), t52087, uint32_t(2)); }); }), f3088(p_26726, H6_26714, K_26701, Q_26702, z_26703)}; invoke(t52084, NM(147), SITE(32700), t52085, uint32_t(2)); }); });
}
}
} }
}
} }
(void)({ const Value t52090 = ({ const Value t52088 = K_26701; ({ const Value t52089[] = {get(K_26701, NM(204), SITE(32701)), Value(0.45)}; invoke(t52088, NM(198), SITE(32702), t52089, uint32_t(2)); }); }); set(c2_26704, NM(140), t52090, SITE(32703)); t52090; });
(void)({ const Value t52091 = c2_26704; invoke(t52091, NM(145), SITE(32704), nullptr, uint32_t(0)); });
(void)({ const Value t52092 = c2_26704; invoke(t52092, NM(141), SITE(32705), nullptr, uint32_t(0)); });
(void)({ const Value t52093 = c2_26704; ({ const Value t52094[] = {({ const Value t52095 = K_26701; ({ const Value t52096[] = {Value(a2_26711), Value(z_26703)}; invoke(t52095, NM(268), SITE(32706), t52096, uint32_t(2)); }); }), f3088(Value(a2_26711), H6_26714, K_26701, Q_26702, z_26703)}; invoke(t52093, NM(148), SITE(32707), t52094, uint32_t(2)); }); });
(void)({ const Value t52097 = c2_26704; ({ const Value t52098[] = {({ const Value t52099 = K_26701; ({ const Value t52100[] = {Value(b_26712), Value(z_26703)}; invoke(t52099, NM(268), SITE(32708), t52100, uint32_t(2)); }); }), f3088(Value(b_26712), H6_26714, K_26701, Q_26702, z_26703)}; invoke(t52097, NM(147), SITE(32709), t52098, uint32_t(2)); }); });
(void)({ const Value t52101 = c2_26704; ({ const Value t52102[] = {({ const Value t52103 = K_26701; ({ const Value t52104[] = {Value(b_26712), Value(z_26703)}; invoke(t52103, NM(268), SITE(32710), t52104, uint32_t(2)); }); }), f3088(Value(b_26712), (H6_26714 - 2.0), K_26701, Q_26702, z_26703)}; invoke(t52101, NM(147), SITE(32711), t52102, uint32_t(2)); }); });
(void)({ const Value t52105 = c2_26704; ({ const Value t52106[] = {({ const Value t52107 = K_26701; ({ const Value t52108[] = {Value(a2_26711), Value(z_26703)}; invoke(t52107, NM(268), SITE(32712), t52108, uint32_t(2)); }); }), f3088(Value(a2_26711), (H6_26714 - 2.0), K_26701, Q_26702, z_26703)}; invoke(t52105, NM(147), SITE(32713), t52106, uint32_t(2)); }); });
(void)({ const Value t52109 = st4_26716; set(c2_26704, NM(49), t52109, SITE(32714)); t52109; });
(void)({ const Value t52110 = c2_26704; invoke(t52110, NM(143), SITE(32715), nullptr, uint32_t(0)); });
(void)({ const Value t52111 = ln_26717; set(c2_26704, NM(140), t52111, SITE(32716)); t52111; });
(void)({ const Value t52112 = c2_26704; invoke(t52112, NM(145), SITE(32717), nullptr, uint32_t(0)); });
(void)({ const Value t52115 = ({ const Value t52113 = K_26701; ({ const Value t52114[] = {G.WARM17_2520, Value(0.95)}; invoke(t52113, NM(198), SITE(32718), t52114, uint32_t(2)); }); }); set(c2_26704, NM(49), t52115, SITE(32719)); t52115; });
{ double X_26727 = (std::ceil((a2_26711 / 18.0)) * 18.0);
for (; (X_26727 < b_26712); (void)(X_26727 = (X_26727 + 18.0))) {
(void)({ const Value t52117 = c2_26704; ({ const Value t52118[] = {Value((num(({ const Value t52119 = K_26701; ({ const Value t52120[] = {Value(X_26727), Value(z_26703)}; invoke(t52119, NM(268), SITE(32720), t52120, uint32_t(2)); }); })) - 0.8)), f3088(Value(X_26727), (H6_26714 + 3.0), K_26701, Q_26702, z_26703), Value(1.6), Value(1.6)}; invoke(t52117, NM(243), SITE(32721), t52118, uint32_t(4)); }); });
} }
for (Walk t52121(listed({Value(1.0), Value((-1.0))})); t52121.next();) { Value d_26728 = t52121.now();
{
(void)({ const Value t52124 = ({ const Value t52122 = K_26701; ({ const Value t52123[] = {(less(d_26728, Value(0.0), 1) ? G.WHITE18_2574 : listed({Value(255.0), Value(90.0), Value(76.0)})), Value(0.9)}; invoke(t52122, NM(198), SITE(32722), t52123, uint32_t(2)); }); }); set(c2_26704, NM(49), t52124, SITE(32723)); t52124; });
double off3_26729 = ((num(d_26728) * 13.0) * num(time_26707));
{ double i_26730 = std::floor(((a2_26711 - off3_26729) / 37.0));
for (; (i_26730 <= std::ceil(((b_26712 - off3_26729) / 37.0))); (i_26730 = (i_26730 + 1.0))) {
if (less(({ const Value t52126[] = {get(Q_26702, NM(86), SITE(32724)), add(Value(7640.0), d_26728), Value(i_26730)}; call(G.hash_29, undefined, t52126, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t52127 = c2_26704; ({ const Value t52128[] = {({ const Value t52129 = K_26701; ({ const Value t52130[] = {Value(((i_26730 * 37.0) + off3_26729)), Value(z_26703)}; invoke(t52129, NM(268), SITE(32725), t52130, uint32_t(2)); }); }), f3088(get(K_26701, NM(64), SITE(32726)), (H6_26714 + 0.6), K_26701, Q_26702, z_26703), Value(2.2), Value(1.4)}; invoke(t52127, NM(243), SITE(32727), t52128, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// function 87628
Value w3179(const Call& c) { Globals& G = *now_; (void)c;   const double q2_27359 = num(c.fn->held_()[0]); const double d_27346 = num(c.fn->held_()[1]); const Value m3_27357 = c.fn->held_()[2]; const double R3_27358 = num(c.fn->held_()[3]);  Value i_27361 = c[0]; 
double a2_27362 = ((q2_27359 + ((d_27346 > 0.0) ? 0.0 : M_PI)) + ((num(i_27361) * G.TAU47_2622) / 3.0));
return listed({add(element(m3_27357, 0.0), Value(((std::cos(a2_27362) * R3_27358) * 1.25))), add(element(m3_27357, 1.0), Value(((std::sin(a2_27362) * R3_27358) * 0.52)))});
}
// function 88846
Value w3228(const Call& c) { (void)c;   const Value K_27739 = c.fn->held_()[0]; const Value L3_27744 = c.fn->held_()[1];  Value cc_27752 = c[0]; 
(void)({ const Value t54338 = ({ const Value t54336 = K_27739; ({ const Value t54337[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.8 * num(get(L3_27744, NM(189), SITE(34118)))))}; invoke(t54336, NM(198), SITE(34119), t54337, uint32_t(2)); }); }); set(cc_27752, NM(49), t54338, SITE(34120)); t54338; });
for (Walk t54339(listed({Value((-1.9)), Value((-0.9))})); t54339.next();) { Value x_27753 = t54339.now();
{
(void)({ const Value t54340 = cc_27752; invoke(t54340, NM(141), SITE(34121), nullptr, uint32_t(0)); });
(void)({ const Value t54341 = cc_27752; ({ const Value t54342[] = {x_27753, Value(2.165), Value(0.22), Value(0.0), Value(7.0)}; invoke(t54341, NM(158), SITE(34122), t54342, uint32_t(5)); }); });
(void)({ const Value t54343 = cc_27752; invoke(t54343, NM(143), SITE(34123), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// frame5 89236
Value f3234(double d_27798, double y_27799, double t_27800, Value x_27788, double r_27792) { 
return listed({listed({Value((num(x_27788) - d_27798)), Value(y_27799)}), listed({Value((num(x_27788) - d_27798)), Value((t_27800 - r_27792))}), listed({Value(((num(x_27788) - d_27798) + r_27792)), Value(t_27800)}), listed({Value((num(add(add(x_27788, Value(1.0)), Value(d_27798))) - r_27792)), Value(t_27800)}), listed({add(add(x_27788, Value(1.0)), Value(d_27798)), Value((t_27800 - r_27792))}), listed({add(add(x_27788, Value(1.0)), Value(d_27798)), Value(y_27799)})});
}
// function 92049
Value w3388(const Call& c) { (void)c;     Value v_29009 = c[0]; 
return Value((num(v_29009) * 0.68));
}
// run9 94746
Value f3550(Value X_30193, double z_30194, double h4_30195, double w_30196, Value q2_30197, double a2_30198, Value PX_30181, double len_30189, Value K_30177, Value PY_30182, Value c2_30178, Value css11_30180, Value f3_30184, Value dz_30185, Value world_30183) { 
Value x02_30199 = ({ const Value t60477[] = {Value((num(X_30193) - len_30189)), Value(z_30194)}; call(PX_30181, undefined, t60477, uint32_t(2)); }); Value x12_30200 = ({ const Value t60478[] = {add(X_30193, Value(len_30189)), Value(z_30194)}; call(PX_30181, undefined, t60478, uint32_t(2)); });
if ((less(x12_30200, get(get(K_30177, NM(212), SITE(37340)), NM(0), SITE(37341)), 0) || less(x02_30199, get(K_30177, NM(272), SITE(37342)), 1))) {
return undefined;
}
Value y02_30201 = ({ const Value t60479[] = {add(f3549(Value((num(X_30193) - len_30189)), world_30183), Value(h4_30195)), Value(z_30194)}; call(PY_30182, undefined, t60479, uint32_t(2)); }); Value y12_30202 = ({ const Value t60480[] = {add(f3549(add(X_30193, Value(len_30189)), world_30183), Value(h4_30195)), Value(z_30194)}; call(PY_30182, undefined, t60480, uint32_t(2)); }); Value g_30203 = ({ const Value t60481 = c2_30178; ({ const Value t60482[] = {x02_30199, Value(0.0), x12_30200, Value(0.0)}; invoke(t60481, NM(233), SITE(37343), t60482, uint32_t(4)); }); });
(void)({ const Value t60483 = g_30203; ({ const Value t60484[] = {Value(0.0), ({ const Value t60485[] = {q2_30197, Value(0.0)}; call(css11_30180, undefined, t60485, uint32_t(2)); })}; invoke(t60483, NM(234), SITE(37344), t60484, uint32_t(2)); }); });
(void)({ const Value t60486 = g_30203; ({ const Value t60487[] = {Value(0.5), ({ const Value t60488[] = {q2_30197, Value(a2_30198)}; call(css11_30180, undefined, t60488, uint32_t(2)); })}; invoke(t60486, NM(234), SITE(37345), t60487, uint32_t(2)); }); });
(void)({ const Value t60489 = g_30203; ({ const Value t60490[] = {Value(1.0), ({ const Value t60491[] = {q2_30197, Value(0.0)}; call(css11_30180, undefined, t60491, uint32_t(2)); })}; invoke(t60489, NM(234), SITE(37346), t60490, uint32_t(2)); }); });
(void)({ const Value t60492 = c2_30178; invoke(t60492, NM(141), SITE(37347), nullptr, uint32_t(0)); });
(void)({ const Value t60493 = c2_30178; ({ const Value t60494[] = {x02_30199, y02_30201}; invoke(t60493, NM(148), SITE(37348), t60494, uint32_t(2)); }); });
(void)({ const Value t60495 = c2_30178; ({ const Value t60496[] = {x12_30200, y12_30202}; invoke(t60495, NM(147), SITE(37349), t60496, uint32_t(2)); }); });
(void)({ const Value t60497 = g_30203; set(c2_30178, NM(140), t60497, SITE(37350)); t60497; });
(void)({ const double t60499 = ({ double t60498 = (w_30196 * num(f3_30184)); (t60498 / num(add(Value(z_30194), dz_30185))); }); set(c2_30178, NM(144), Value(t60499), SITE(37351)); t60499; });
(void)({ const Value t60500 = c2_30178; invoke(t60500, NM(145), SITE(37352), nullptr, uint32_t(0)); });
return undefined;
}
// function 97713
Value w3595(const Call& c) { (void)c;     Value q2_30543 = c[0]; 
return ({ const Value t61070 = get(q2_30543, NM(1534), SITE(37635)); truthy(t61070) ? t61070 : Value(0.0); });
}
// slopes 97724
double f3598(Value sc_30546, Value X_30547, Value z_30548, Value h4_30549, Value side7_30550) { Globals& G = *now_; 
Value w_30551 = get(sc_30546, NM(30), SITE(37638)); Value id_30552 = get(get(w_30551, NM(63), SITE(37639)), NM(1), SITE(37640));
if ((!equal(id_30552, TX(644)) && !equal(id_30552, TX(19)))) {
return 0.0;
}
Value p_30553 = ({ const Value t61072 = w_30551; ({ const Value t61073[] = {X_30547, Value(function(w3599, "", 1, {}, 2))}; invoke(t61072, NM(274), SITE(37641), t61073, uint32_t(2)); }); });
if (less(p_30553, Value(0.05), 0)) {
return 0.0;
}
Value n3_30554 = ({ const Value t61074[] = {z_30548}; call(G.rowOf2_3048, undefined, t61074, uint32_t(1)); }); Value sd_30555 = get(w_30551, NM(86), SITE(37642)); Value x_30556 = add(X_30547, Value((less(side7_30550, Value(0.0), 1) ? 700000.0 : 0.0)));
if (equal(id_30552, TX(19))) {
return (less(z_30548, Value(260.0), 0) ? 0.0 : ({ Value t61082 = ({ const Value t61075[] = {Value((num(add(({ Value t61078 = ({ const Value t61076[] = {sd_30555, add(Value(1700.0), n3_30554), Value((num(x_30556) / (num(z_30548) * 0.34)))}; call(G.noise_30, undefined, t61076, uint32_t(3)); }); add(t61078, Value((0.5 * num(({ const Value t61077[] = {sd_30555, add(Value(1705.0), n3_30554), Value((num(x_30556) / (num(z_30548) * 0.1)))}; call(G.noise_30, undefined, t61077, uint32_t(3)); }))))); }), p_30553)) - 0.42)), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t61075, uint32_t(3)); }); (num(t61082) * num(({ const Value t61079[] = {Value((num(h4_30549) - num(({ const Value t61080 = w_30551; ({ const Value t61081[] = {X_30547}; invoke(t61080, NM(344), SITE(37643), t61081, uint32_t(1)); }); })))), Value(8.0), Value(30.0)}; call(G.ease_28, undefined, t61079, uint32_t(3)); }))); }));
}
double g_30557 = ({ double t61085 = (num(({ const Value t61083[] = {sd_30555, add(Value(3580.0), n3_30554), Value((num(x_30556) / 90.0))}; call(G.noise_30, undefined, t61083, uint32_t(3)); })) * 0.7); (t61085 + (num(({ const Value t61084[] = {sd_30555, add(Value(3581.0), n3_30554), Value((num(x_30556) / 26.0))}; call(G.noise_30, undefined, t61084, uint32_t(3)); })) * 0.3)); });
return ({ double t61092 = ({ Value t61090 = ({ const Value t61086[] = {Value(((num(h4_30549) - num(({ const Value t61087 = w_30551; ({ const Value t61088[] = {X_30547}; invoke(t61087, NM(344), SITE(37644), t61088, uint32_t(1)); }); }))) + (7.0 * g_30557))), Value(3.5), Value(9.0)}; call(G.ease_28, undefined, t61086, uint32_t(3)); }); (num(t61090) * num(({ const Value t61089[] = {add(p_30553, Value((g_30557 * 0.7))), Value(0.22), Value(0.4)}; call(G.ease_28, undefined, t61089, uint32_t(3)); }))); }); (t61092 * num(({ const Value t61091[] = {z_30548, Value(88.0), Value(130.0)}; call(G.ease_28, undefined, t61091, uint32_t(3)); }))); });
}
// marks2 98508
Value f3644(Value w_30881, double a2_30882, Value b_30883) { Globals& G = *now_; 
Value l_30884 = Value(array());
for (Walk t61502((truthy(({ const Value t61505 = get(w_30881, NM(71), SITE(37864)); truthy(t61505) ? t61505 : get(get(w_30881, NM(63), SITE(37865)), NM(829), SITE(37866)); })) ? G.NONE3_3092 : ({ const Value t61503 = w_30881; ({ const Value t61504[] = {Value((a2_30882 - 90.0)), add(b_30883, Value(90.0)), TX(45)}; invoke(t61503, NM(73), SITE(37863), t61504, uint32_t(3)); }); }))); t61502.next();) { Value t_30885 = t61502.now();
for (Walk t61506(listed({listed({get(t_30885, NM(64), SITE(37867)), Value(1.0)}), listed({get(t_30885, NM(65), SITE(37868)), Value((-1.0))})})); t61506.next();) { const Value t61507 = listOf(t61506.now()); Value m3_30886 = element(t61507, 0.0); Value dir_30887 = element(t61507, 1.0);
for (Walk t61508(listed({Value((-26.0)), Value((-G.RUN2_3088)), Value((-13.0)), Value((-8.0)), Value((-4.0)), Value((-0.01)), Value(0.01), Value(5.0), Value(11.0), Value(18.0)})); t61508.next();) { Value e_30888 = t61508.now();
(void)({ const Value t61509 = l_30884; ({ const Value t61510[] = {add(m3_30886, Value((num(dir_30887) * num(e_30888))))}; invoke(t61509, NM(5), SITE(37869), t61510, uint32_t(1)); }); });
}
}
}
return l_30884;
}
// ringP 98588
Value f3657(double i_30979, Value k_30980, Value A3_30922, double am_30929, double half5_30928) { 
const Value t61736 = listOf(element(A3_30922, i_30979)); Value x_30981 = element(t61736, 0.0); Value y_30982 = element(t61736, 1.0); double dx_30983 = (num(x_30981) - am_30929); double dy_30984 = Jmax(0.0, (num(y_30982) - 2.75)); double n3_30985 = ({ const double t61737 = Jhypot((dx_30983 / half5_30928), (dy_30984 / 2.95)); truthy(t61737) ? t61737 : 1.0; }); double nx_30986 = ((dx_30983 / half5_30928) / n3_30985); double ny_30987 = ((dy_30984 / 2.95) / n3_30985); double g_30988 = ({ const double t61738 = Jhypot(nx_30986, ny_30987); truthy(t61738) ? t61738 : 1.0; });
return listed({add(x_30981, Value(((nx_30986 / g_30988) * num(k_30980)))), add(y_30982, Value(((ny_30987 / g_30988) * num(k_30980))))});
}
// q2 98810
Value f3693(Value a2_31250, Value b_31251, Value c2_31252, Value d_31253, Value k_31254, Value L3_31234, Value col_31241) { Globals& G = *now_; 
return ({ const Value t62067 = L3_31234; ({ const Value t62068[] = {a2_31250, b_31251, c2_31252, d_31253, ({ const Value t62069[] = {col_31241, k_31254}; call(G.dim4_3111, undefined, t62069, uint32_t(2)); }), Value(3.0), G.DECK2_3110, G.DECK2_3110, G.DECK2_3110, G.DECK2_3110}; invoke(t62067, NM(1606), SITE(38158), t62068, uint32_t(10)); }); });
}
// function 101132
Value w3740(const Call& c) { (void)c;   const Value L3_31470 = c.fn->held_()[0]; const Value out9_31469 = c.fn->held_()[1];  Value i_31578 = c[0]; Value X_31579 = c[1]; Value h4_31580 = c[2]; 
if (less(({ const Value t62585[] = {Value(0.0)}; call(h4_31580, undefined, t62585, uint32_t(1)); }), Value(0.6), 0)) {
{
Value o_31581 = ({ Value t62587 = add(L3_31470, Value(1.0)); add(t62587, Value((8.0 * num(({ const Value t62586[] = {Value(1.0)}; call(h4_31580, undefined, t62586, uint32_t(1)); }))))); }); Value p_31582 = Value(array());
{ double k_31583 = 0.0;
for (; (k_31583 < 5.0); (k_31583 = (k_31583 + 1.0))) {
(void)({ const Value t62589 = p_31582; ({ const Value t62590[] = {listed({add(X_31579, Value(({ double t62592 = k_31583; (t62592 * (0.7 + (1.1 * num(({ const Value t62591[] = {Value(2.0)}; call(h4_31580, undefined, t62591, uint32_t(1)); }))))); }))), add(o_31581, Value(((num(({ const Value t62593[] = {Value(3.0), Value(k_31583)}; call(h4_31580, undefined, t62593, uint32_t(2)); })) - 0.5) * 1.1)))})}; invoke(t62589, NM(5), SITE(38367), t62590, uint32_t(1)); }); });
} }
(void)({ const Value t62594 = out9_31469; ({ const Value t62595[] = {made(SHAPE(577), {p_31582, Value(0.055), listed({Value(0.5), Value(0.5), Value(0.5)}), Value(2.0)})}; invoke(t62594, NM(5), SITE(38368), t62595, uint32_t(1)); }); });
if (less(({ const Value t62596[] = {Value(4.0)}; call(h4_31580, undefined, t62596, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t62597 = out9_31469; ({ const Value t62598[] = {made(SHAPE(577), {listed({element(p_31582, 2.0), listed({add(element(element(p_31582, 2.0), 0.0), Value(0.5)), ({ Value t62600 = element(element(p_31582, 2.0), 1.0); add(t62600, Value((1.2 * (less(({ const Value t62599[] = {Value(5.0)}; call(h4_31580, undefined, t62599, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))))); })}), listed({add(element(element(p_31582, 2.0), 0.0), Value(1.2)), ({ Value t62602 = element(element(p_31582, 2.0), 1.0); add(t62602, Value((1.9 * (less(({ const Value t62601[] = {Value(5.0)}; call(h4_31580, undefined, t62601, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))))); })})}), Value(0.045), listed({Value(0.52), Value(0.52), Value(0.52)}), Value(2.0)})}; invoke(t62597, NM(5), SITE(38369), t62598, uint32_t(1)); }); });
}
}
}
return undefined;
}
// oo 101202
double f3747(Value X_31648) { 
return ({ double t62651 = ({ double t62650 = ((-1.85) + (0.17 * std::sin(((num(X_31648) / 4.1) + 1.0)))); (t62650 + (0.08 * std::sin((num(X_31648) / 1.7)))); }); (t62651 + (less(X_31648, Value(78.0), 1) ? ((-0.016) * Jpow((num(X_31648) - 78.0), 2.0)) : 0.0)); });
}
// function 101284
Value w3759(const Call& c) { (void)c;   const Value L3_31470 = c.fn->held_()[0]; const Value R3_31471 = c.fn->held_()[1]; const Value out9_31469 = c.fn->held_()[2];  Value i_31716 = c[0]; Value X_31717 = c[1]; Value h4_31718 = c[2]; 
Value o_31719 = ({ Value t62728 = listed({add(L3_31470, Value(0.2)), Value((-2.2)), Value((num(R3_31471) - 1.2))}); element(t62728, double(i32((num(({ const Value t62727[] = {Value(0.0)}; call(h4_31718, undefined, t62727, uint32_t(1)); })) * 3.0)) | i32(0.0))); });
Value p_31720 = listed({X_31717, o_31719});
{ double k_31721 = 0.0;
for (; (k_31721 < 3.0); (k_31721 = (k_31721 + 1.0))) {
{
Value t_31722 = listed({({ Value t62731 = add(element(p_31720, 0.0), Value(1.0)); add(t62731, Value((1.4 * num(({ const Value t62730[] = {Value(1.0), Value(k_31721)}; call(h4_31718, undefined, t62730, uint32_t(2)); }))))); }), add(o_31719, Value((1.3 * num(({ const Value t62732[] = {Value(2.0), Value(k_31721)}; call(h4_31718, undefined, t62732, uint32_t(2)); })))))});
(void)({ const Value t62733 = out9_31469; ({ const Value t62734[] = {made(SHAPE(580), {listed({p_31720, t_31722}), Value(0.05), listed({Value(1.12), Value(1.12), Value(1.12)})})}; invoke(t62733, NM(5), SITE(38383), t62734, uint32_t(1)); }); });
(void)(p_31720 = t_31722);
}
} }
if (less(({ const Value t62735[] = {Value(4.0)}; call(h4_31718, undefined, t62735, uint32_t(1)); }), Value(0.25), 0)) {
(void)({ Value t62739 = add(L3_31470, Value((9.0 * num(({ const Value t62736[] = {Value(5.0)}; call(h4_31718, undefined, t62736, uint32_t(1)); }))))); double t62740 = (2.0 + (2.0 * num(({ const Value t62737[] = {Value(6.0)}; call(h4_31718, undefined, t62737, uint32_t(1)); })))); double t62741 = (0.6 + (0.5 * num(({ const Value t62738[] = {Value(7.0)}; call(h4_31718, undefined, t62738, uint32_t(1)); })))); f3721(X_31717, t62739, t62740, t62741, listed({Value(0.92), Value(0.91), Value(0.88)}), MISSING, out9_31469); });
}
return undefined;
}
// side7 101369
Value f3775(Value lo_31790, Value hi_31791, Value p_31783) { 
Value out9_31792 = Value(array());
{ double i_31793 = 0.0;
for (; ({ double t62876 = i_31793; less(Value(t62876), lengthOf(p_31783, SITE(38474)), 0); }); (i_31793 = (i_31793 + 1.0))) {
{
Value q2_31794 = element(p_31783, i_31793); Value r_31795 = element(p_31783, ({ double t62877 = (i_31793 + 1.0); Jmod(t62877, num(lengthOf(p_31783, SITE(38475)))); })); bool a2_31796 = (less(element(q2_31794, 1.0), lo_31790, 3) && less(element(q2_31794, 1.0), hi_31791, 2)); Value cross5_31797 = ({ const Value t62880 = ({ const Value t62878 = listed({lo_31790, hi_31791}); ({ const Value t62879[] = {Value(function(w3776, "", 1, {q2_31794, r_31795}, 2))}; invoke(t62878, NM(4), SITE(38476), t62879, uint32_t(1)); }); }); ({ const Value t62881[] = {Value(function(w3777, "", 2, {r_31795, q2_31794}, 2))}; invoke(t62880, NM(21), SITE(38477), t62881, uint32_t(1)); }); });
if (a2_31796) {
(void)({ const Value t62882 = out9_31792; ({ const Value t62883[] = {q2_31794}; invoke(t62882, NM(5), SITE(38478), t62883, uint32_t(1)); }); });
}
for (Walk t62884(cross5_31797); t62884.next();) { Value v_31801 = t62884.now();
(void)({ const Value t62885 = out9_31792; ({ const Value t62886[] = {listed({({ Value t62891 = element(q2_31794, 0.0); add(t62891, Value(({ double t62890 = ({ double t62888 = ({ Value t62887 = element(r_31795, 0.0); (num(t62887) - num(element(q2_31794, 0.0))); }); (t62888 * (num(v_31801) - num(element(q2_31794, 1.0)))); }); (t62890 / ({ Value t62889 = element(r_31795, 1.0); (num(t62889) - num(element(q2_31794, 1.0))); })); }))); }), v_31801})}; invoke(t62885, NM(5), SITE(38479), t62886, uint32_t(1)); }); });
}
}
} }
return out9_31792;
}
// house6 101622
Value f3795(Value sc_31965, Value L3_31966, Value i_31967, Value at14_31968, Value out9_31969) { Globals& G = *now_; 
const Value t63115 = ({ const Value t63114[] = {sc_31965, L3_31966, at14_31968, out9_31969}; call(G.tools_3193, undefined, t63114, uint32_t(4)); }); needObject(t63115); Value a2_31970 = get(t63115, NM(75), SITE(38574)); Value flat10_31971 = get(t63115, NM(618), SITE(38575)); Value box10_31972 = get(t63115, NM(212), SITE(38576)); Value w_31973 = get(sc_31965, NM(30), SITE(38577)); Value m3_31974 = get(i_31967, NM(64), SITE(38578)); Value look7_31975 = ({ const Value t63116 = get(get(w_31973, NM(63), SITE(38579)), NM(501), SITE(38580)); truthy(t63116) ? t63116 : Value(object()); }); Value seed2_31976 = ({ const Value t63117 = get(i_31967, NM(86), SITE(38581)); truthy(t63117) ? t63117 : Value(1.0); });
if (!equal(get(i_31967, NM(9), SITE(38582)), TX(17))) {
{
Value R4_31999 = ({ const Value t63118[] = {w_31973, i_31967}; call(G.lookOf3_951, undefined, t63118, uint32_t(2)); }); Value W8_32000 = ({ const Value t63119 = get(R4_31999, NM(596), SITE(38583)); truthy(t63119) ? t63119 : listed({Value(140.0), Value(108.0), Value(76.0)}); }); Value dark4_32001 = ({ const Value t63120 = W8_32000; ({ const Value t63121[] = {Value(function(w3797, "", 1, {}, 2))}; invoke(t63120, NM(41), SITE(38584), t63121, uint32_t(1)); }); }); Value wall5_32002 = ({ const Value t63122 = get(R4_31999, NM(317), SITE(38585)); truthy(t63122) ? t63122 : listed({Value(196.0), Value(188.0), Value(168.0)}); }); Value top3_32003 = f3796(({ const Value t63123 = get(R4_31999, NM(217), SITE(38586)); truthy(t63123) ? t63123 : listed({Value(120.0), Value(78.0), Value(62.0)}); }), sc_31965);
for (Walk t63124(({ Arr* t63126 = array(3); spread(t63126, ({ const Value t63127 = G.TABLES_942; ({ const Value t63128[] = {Value(function(w3798, "", 1, {}, 2))}; invoke(t63127, NM(41), SITE(38587), t63128, uint32_t(1)); }); })); t63126->push(listed({Value((-24.0)), Value(28.4)})); t63126->push(listed({Value(21.0), Value(27.6)})); Value{t63126}; })); t63124.next();) { const Value t63125 = listOf(t63124.now()); Value q2_32010 = element(t63125, 0.0); Value o_32011 = element(t63125, 1.0);
{
Value s3_32012 = add(m3_31974, q2_32010); Value g_32013 = ({ const Value t63129 = sc_31965; ({ const Value t63130[] = {s3_32012, out9_31969}; invoke(t63129, NM(156), SITE(38588), t63130, uint32_t(2)); }); }); Value up6_32014 = ({ const Value t63131[] = {Value(0.0), Value(({ Value t63134 = ({ const Value t63132 = sc_31965; ({ const Value t63133[] = {s3_32012, add(Value(30.0), o_32011)}; invoke(t63132, NM(272), SITE(38589), t63133, uint32_t(2)); }); }); (num(t63134) - num(get(g_32013, NM(186), SITE(38590)))); }))}; call(G.max11_3184, undefined, t63131, uint32_t(2)); });
(void)({ const Value t63135[] = {Value((num(s3_32012) - 0.56)), add(s3_32012, Value(0.56)), Value((num(o_32011) - 0.9)), add(o_32011, Value(0.9)), add(up6_32014, Value(0.7)), add(up6_32014, Value(0.78)), W8_32000}; call(box10_31972, undefined, t63135, uint32_t(7)); });
for (Walk t63136(listed({Value((-0.62)), Value(0.62)})); t63136.next();) { Value e2_32015 = t63136.now();
(void)({ const Value t63137[] = {Value((num(s3_32012) - 0.3)), add(s3_32012, Value(0.3)), Value((num(add(o_32011, e2_32015)) - 0.06)), add(add(o_32011, e2_32015), Value(0.06)), up6_32014, add(up6_32014, Value(0.7)), dark4_32001}; call(box10_31972, undefined, t63137, uint32_t(7)); });
}
for (Walk t63138(listed({Value((-1.05)), Value(1.05)})); t63138.next();) { Value e2_32016 = t63138.now();
{
(void)({ const Value t63139[] = {Value((num(add(s3_32012, e2_32016)) - 0.2)), add(add(s3_32012, e2_32016), Value(0.2)), Value((num(o_32011) - 0.9)), add(o_32011, Value(0.9)), add(up6_32014, Value(0.41)), add(up6_32014, Value(0.48)), W8_32000}; call(box10_31972, undefined, t63139, uint32_t(7)); });
for (Walk t63140(listed({Value((-0.7)), Value(0.7)})); t63140.next();) { Value z_32017 = t63140.now();
(void)({ const Value t63141[] = {Value((num(add(s3_32012, e2_32016)) - 0.14)), add(add(s3_32012, e2_32016), Value(0.14)), Value((num(add(o_32011, z_32017)) - 0.05)), add(add(o_32011, z_32017), Value(0.05)), up6_32014, add(up6_32014, Value(0.41)), dark4_32001}; call(box10_31972, undefined, t63141, uint32_t(7)); });
}
}
}
}
}
Value s2_32004 = add(m3_31974, get(G.WC_945, NM(75), SITE(38591))); Value e_32005 = add(m3_31974, get(G.WC_945, NM(76), SITE(38592))); Value F6_32006 = get(G.WC_945, NM(88), SITE(38593)); Value B12_32007 = add(get(G.WC_945, NM(88), SITE(38594)), Value(4.6));
(void)({ const Value t63142[] = {s2_32004, e_32005, F6_32006, B12_32007, Value(0.0), Value(2.7), wall5_32002}; call(box10_31972, undefined, t63142, uint32_t(7)); });
(void)({ const Value t63143[] = {Value((num(s2_32004) - 0.4)), add(e_32005, Value(0.4)), Value((num(F6_32006) - 0.4)), add(B12_32007, Value(0.4)), Value(2.7), Value(3.0), top3_32003}; call(box10_31972, undefined, t63143, uint32_t(7)); });
for (Walk t63144(listed({listed({Value((num(get(G.WC_945, NM(841), SITE(38595))) - 0.5)), listed({Value(78.0), Value(98.0), Value(116.0)}), listed({Value(226.0), Value(230.0), Value(232.0)})}), listed({add(get(G.WC_945, NM(841), SITE(38596)), Value(1.6)), listed({Value(122.0), Value(84.0), Value(80.0)}), listed({Value(226.0), Value(230.0), Value(232.0)})})})); t63144.next();) { const Value t63145 = listOf(t63144.now()); Value d_32018 = element(t63145, 0.0); Value c2_32019 = element(t63145, 1.0); Value k_32020 = element(t63145, 2.0);
{

(void)({ Value t63146 = add(m3_31974, d_32018); f3799(t63146, add(add(m3_31974, d_32018), Value(1.0)), 0.0, 2.1, c2_32019, 0.03, L3_31966, a2_31970, F6_32006); });
(void)({ Value t63147 = add(add(m3_31974, d_32018), Value(0.38)); f3799(t63147, add(add(m3_31974, d_32018), Value(0.62)), 1.3, 1.62, k_32020, 0.05, L3_31966, a2_31970, F6_32006); });
}
}
(void)({ const Value t63148 = L3_31966; ({ const Value t63149[] = {({ const Value t63150[] = {Value((num(s2_32004) - 0.02)), add(F6_32006, Value(1.6)), Value(1.6)}; call(a2_31970, undefined, t63150, uint32_t(3)); }), ({ const Value t63151[] = {Value((num(s2_32004) - 0.02)), add(F6_32006, Value(2.6)), Value(1.6)}; call(a2_31970, undefined, t63151, uint32_t(3)); }), ({ const Value t63152[] = {Value((num(s2_32004) - 0.02)), add(F6_32006, Value(2.6)), Value(2.2)}; call(a2_31970, undefined, t63152, uint32_t(3)); }), ({ const Value t63153[] = {Value((num(s2_32004) - 0.02)), add(F6_32006, Value(1.6)), Value(2.2)}; call(a2_31970, undefined, t63153, uint32_t(3)); }), listed({Value(96.0), Value(112.0), Value(116.0)}), Value(3.0)}; invoke(t63148, NM(1606), SITE(38597), t63149, uint32_t(6)); }); });
(void)({ const Value t63154 = get(out9_31969, NM(226), SITE(38598)); ({ const Value t63155[] = {made(SHAPE(587), {({ const Value t63156[] = {add(add(m3_31974, get(G.WC_945, NM(841), SITE(38599))), Value(0.8)), Value((num(F6_32006) - 0.6)), Value(2.5)}; call(a2_31970, undefined, t63156, uint32_t(3)); }), Value(2.0), listed({Value(1.0), Value(0.85), Value(0.6)}), Value(0.6), Value(8.0), ({ const Value t63157[] = {add(add(m3_31974, get(G.WC_945, NM(841), SITE(38600))), Value(0.8)), Value((num(F6_32006) - 1.5)), Value(0.05)}; call(a2_31970, undefined, t63157, uint32_t(3)); })})}; invoke(t63154, NM(5), SITE(38601), t63155, uint32_t(1)); }); });
(void)({ const Value t63158[] = {Value((num(add(m3_31974, Value(G.BIN_947))) - 0.3)), add(add(m3_31974, Value(G.BIN_947)), Value(0.12)), Value(24.3), Value(24.72), Value(0.0), Value(0.95), listed({Value(74.0), Value(96.0), Value(80.0)})}; call(box10_31972, undefined, t63158, uint32_t(7)); });
(void)({ const Value t63159[] = {add(add(m3_31974, Value(G.BIN_947)), Value(0.2)), add(add(m3_31974, Value(G.BIN_947)), Value(0.62)), Value(24.3), Value(24.72), Value(0.0), Value(0.95), listed({Value(92.0), Value(98.0), Value(104.0)})}; call(box10_31972, undefined, t63159, uint32_t(7)); });
for (Walk t63160(listed({Value((-0.95)), Value(0.95)})); t63160.next();) { Value q2_32028 = t63160.now();
(void)({ const Value t63161[] = {Value((num(add(add(m3_31974, Value(G.BOARD_948)), q2_32028)) - 0.05)), add(add(add(m3_31974, Value(G.BOARD_948)), q2_32028), Value(0.05)), Value(25.35), Value(25.45), Value(0.0), Value(2.2), dark4_32001}; call(box10_31972, undefined, t63161, uint32_t(7)); });
}
(void)({ const Value t63162[] = {Value((num(add(m3_31974, Value(G.BOARD_948))) - 0.9)), add(add(m3_31974, Value(G.BOARD_948)), Value(0.9)), Value(25.36), Value(25.44), Value(0.75), Value(2.0), listed({Value(214.0), Value(212.0), Value(196.0)})}; call(box10_31972, undefined, t63162, uint32_t(7)); });
(void)({ const Value t63163[] = {Value((num(add(m3_31974, Value(G.BOARD_948))) - 1.2)), add(add(m3_31974, Value(G.BOARD_948)), Value(1.2)), Value(25.1), Value(25.7), Value(2.2), Value(2.32), top3_32003}; call(box10_31972, undefined, t63163, uint32_t(7)); });
(void)({ const Value t63164[] = {Value((num(add(m3_31974, Value(G.SCOPE_949))) - 0.06)), add(add(m3_31974, Value(G.SCOPE_949)), Value(0.06)), Value(27.34), Value(27.46), Value(0.0), Value(1.15), listed({Value(84.0), Value(104.0), Value(112.0)})}; call(box10_31972, undefined, t63164, uint32_t(7)); });
(void)({ const Value t63165[] = {Value((num(add(m3_31974, Value(G.SCOPE_949))) - 0.14)), add(add(m3_31974, Value(G.SCOPE_949)), Value(0.14)), Value(27.1), Value(27.75), Value(1.15), Value(1.42), listed({Value(96.0), Value(122.0), Value(132.0)})}; call(box10_31972, undefined, t63165, uint32_t(7)); });
return undefined;
}
}
Value acc_31978 = ({ Value t63168 = ({ const Value t63166 = get(look7_31975, NM(858), SITE(38602)); truthy(t63166) ? t63166 : G.ACCENT2_3192; }); element(t63168, Jmod(num(seed2_31976), num(lengthOf(({ const Value t63167 = get(look7_31975, NM(858), SITE(38603)); truthy(t63167) ? t63167 : G.ACCENT2_3192; }), SITE(38604))))); }); const Value t63171 = listOf(({ const Value t63170 = ({ Value t63169 = G.ROOFS5_3190; element(t63169, get(get(w_31973, NM(63), SITE(38605)), NM(1), SITE(38606))); }); truthy(t63170) ? t63170 : G.FLAT_3191; })); Value shape11_31979 = element(t63171, 0.0); Value roof4_31980 = element(t63171, 1.0); Value band0_31981 = element(t63171, 2.0); Value band22_31982 = element(t63171, 3.0); Value post2_31983 = element(t63171, 4.0); Value band5_31984 = (truthy(({ const Value t63173 = band0_31981; !truthy(t63173) ? t63173 : Value(less(({ const Value t63172[] = {seed2_31976, Value(3.0)}; call(G.hash_29, undefined, t63172, uint32_t(2)); }), Value(0.5), 0)); })) ? band0_31981 : acc_31978); Value body3_31985 = ({ const Value t63177 = ({ Value t63175; t63175 = ({ const Value t63176 = get(look7_31975, NM(861), SITE(38607)); if (t63176.none()) goto L63174; element(t63176, 0.0); }); L63174: t63175; }); truthy(t63177) ? t63177 : listed({Value(176.0), Value(180.0), Value(182.0)}); }); Value stripe_31986 = ({ const Value t63181 = ({ Value t63179; t63179 = ({ const Value t63180 = get(look7_31975, NM(861), SITE(38608)); if (t63180.none()) goto L63178; element(t63180, 1.0); }); L63178: t63179; }); truthy(t63181) ? t63181 : acc_31978; }); double P14_31987 = G.PUMP_3186; Value bare6_31988 = ({ const Value t63182 = get(look7_31975, NM(248), SITE(38609)); truthy(t63182) ? t63182 : Value(equal(shape11_31979, TX(1482))); });
(void)({ const Value t63183[] = {Value((num(m3_31974) - 16.4)), add(m3_31974, Value(16.4)), Value((P14_31987 - 0.62)), Value((P14_31987 + 0.62)), Value(0.0), Value(0.15), G.KERB3_3179}; call(box10_31972, undefined, t63183, uint32_t(7)); });
for (Walk t63184(listed({Value((-16.0)), Value(16.0)})); t63184.next();) { Value e_32029 = t63184.now();
{
(void)({ const Value t63185[] = {Value((num(add(m3_31974, e_32029)) - 0.07)), add(add(m3_31974, e_32029), Value(0.07)), Value((P14_31987 - 0.07)), Value((P14_31987 + 0.07)), Value(0.15), Value(1.0), listed({Value(222.0), Value(178.0), Value(40.0)})}; call(box10_31972, undefined, t63185, uint32_t(7)); });
}
}
if (!equal(shape11_31979, TX(1482))) {
{ double q2_32030 = 0.0;
for (; ({ double t63187 = q2_32030; less(Value(t63187), get(G.STOP_554, NM(856), SITE(38610)), 0); }); (q2_32030 = (q2_32030 + 1.0))) {
{
Value s2_32031 = ({ const Value t63188[] = {i_31967, Value(q2_32030)}; call(G.dockAt_556, undefined, t63188, uint32_t(2)); });
(void)({ const Value t63189[] = {Value((num(s2_32031) - 0.45)), add(s2_32031, Value(0.45)), Value((P14_31987 - 0.27)), Value((P14_31987 + 0.27)), Value(0.15), Value(1.7), body3_31985}; call(box10_31972, undefined, t63189, uint32_t(7)); });
(void)({ const Value t63190[] = {Value((num(s2_32031) - 0.47)), add(s2_32031, Value(0.47)), Value((P14_31987 - 0.29)), Value((P14_31987 + 0.29)), Value(1.62), Value(1.92), stripe_31986}; call(box10_31972, undefined, t63190, uint32_t(7)); });
for (Walk t63191(listed({Value((-1.0)), Value(1.0)})); t63191.next();) { Value e_32032 = t63191.now();
{

(void)({ double t63192 = (num(s2_32031) - 0.3); Value t63193 = add(s2_32031, Value(0.3)); f3800(t63192, t63193, 1.12, 1.52, listed({Value(44.0), Value(58.0), Value(62.0)}), 3.0, MISSING, P14_31987, e_32032, L3_31966, a2_31970); });
double up6_32034 = (P14_31987 + (num(e_32032) * 0.3)); double off3_32035 = (P14_31987 + (num(e_32032) * 0.32));
(void)({ double t63194 = (num(s2_32031) - 0.24); Value t63195 = add(s2_32031, Value(0.24)); f3800(t63194, t63195, 1.33, 1.46, listed({Value(120.0), Value(150.0), Value(138.0)}), 2.0, up6_32034, P14_31987, e_32032, L3_31966, a2_31970); });
(void)({ double t63196 = (num(s2_32031) - 0.24); Value t63197 = add(s2_32031, Value(0.02)); f3800(t63196, t63197, 1.18, 1.27, listed({Value(120.0), Value(150.0), Value(138.0)}), 2.0, up6_32034, P14_31987, e_32032, L3_31966, a2_31970); });
for (Walk t63198(listed({Value(0.09), Value(0.16), Value(0.23)})); t63198.next();) { Value h4_32043 = t63198.now();
(void)({ double t63199 = (num(add(s2_32031, h4_32043)) - 0.02); Value t63200 = add(add(s2_32031, h4_32043), Value(0.02)); f3800(t63199, t63200, 1.2, 1.25, listed({Value(214.0), Value(214.0), Value(206.0)}), 3.0, up6_32034, P14_31987, e_32032, L3_31966, a2_31970); });
}
for (Walk t63201(listed({listed({Value((-0.17)), Value((-0.37)), listed({Value(38.0), Value(42.0), Value(44.0)})}), listed({Value(0.17), Value(0.37), listed({Value(44.0), Value(96.0), Value(62.0)})})})); t63201.next();) { const Value t63202 = listOf(t63201.now()); Value h4_32044 = element(t63202, 0.0); Value x2_32045 = element(t63202, 1.0); Value c2_32046 = element(t63202, 2.0);
{
(void)({ double t63203 = (num(add(s2_32031, h4_32044)) - 0.075); Value t63204 = add(add(s2_32031, h4_32044), Value(0.075)); f3800(t63203, t63204, 0.68, 1.02, listed({Value(58.0), Value(62.0), Value(64.0)}), 3.0, MISSING, P14_31987, e_32032, L3_31966, a2_31970); });
(void)({ double t63205 = (num(add(s2_32031, h4_32044)) - 0.035); f3800(t63205, add(add(s2_32031, h4_32044), Value(0.035)), 0.72, 1.06, c2_32046, 3.0, up6_32034, P14_31987, e_32032, L3_31966, a2_31970); });
Value H6_32047 = listed({listed({x2_32045, Value(1.62)}), listed({x2_32045, Value(0.62)}), listed({Value((num(x2_32045) * 0.9)), Value(0.44)}), listed({Value((num(add(x2_32045, h4_32044)) / 2.0)), Value(0.36)}), listed({Value((num(h4_32044) * 1.02)), Value(0.46)}), listed({h4_32044, Value(0.72)})});
{ double n3_32048 = 1.0;
for (; ({ double t63207 = n3_32048; less(Value(t63207), lengthOf(H6_32047, SITE(38611)), 0); }); (n3_32048 = (n3_32048 + 1.0))) {
{
const Value t63208 = listOf(element(H6_32047, (n3_32048 - 1.0))); Value x02_32049 = element(t63208, 0.0); Value y02_32050 = element(t63208, 1.0); const Value t63209 = listOf(element(H6_32047, n3_32048)); Value x12_32051 = element(t63209, 0.0); Value y12_32052 = element(t63209, 1.0); double l_32053 = ({ double t63210 = (num(x12_32051) - num(x02_32049)); Jhypot(t63210, (num(y12_32052) - num(y02_32050))); }); double nx_32054 = (((num(y12_32052) - num(y02_32050)) / l_32053) * 0.017); double ny_32055 = (((-(num(x12_32051) - num(x02_32049))) / l_32053) * 0.017); Value q3_32056 = listed({({ const Value t63211[] = {add(add(s2_32031, x02_32049), Value(nx_32054)), Value(off3_32035), add(y02_32050, Value(ny_32055))}; call(a2_31970, undefined, t63211, uint32_t(3)); }), ({ const Value t63212[] = {Value((num(add(s2_32031, x02_32049)) - nx_32054)), Value(off3_32035), Value((num(y02_32050) - ny_32055))}; call(a2_31970, undefined, t63212, uint32_t(3)); }), ({ const Value t63213[] = {Value((num(add(s2_32031, x12_32051)) - nx_32054)), Value(off3_32035), Value((num(y12_32052) - ny_32055))}; call(a2_31970, undefined, t63213, uint32_t(3)); }), ({ const Value t63214[] = {add(add(s2_32031, x12_32051), Value(nx_32054)), Value(off3_32035), add(y12_32052, Value(ny_32055))}; call(a2_31970, undefined, t63214, uint32_t(3)); })});
(void)({ const Value t63215 = L3_31966; ({ Arr* t63216 = array(3); spread(t63216, (less(e_32032, Value(0.0), 0) ? ({ const Value t63217 = q3_32056; invoke(t63217, NM(187), SITE(38612), nullptr, uint32_t(0)); }) : q3_32056)); t63216->push(listed({Value(26.0), Value(28.0), Value(30.0)})); t63216->push(Value(3.0)); const Value t63216r = invoke(t63215, NM(1606), SITE(38613), t63216->a, uint32_t(t63216->n)); keep(t63216); t63216r; }); });
}
} }
}
}
}
}
}
} }
} else {
{ double q2_32057 = 0.0;
for (; ({ double t63219 = q2_32057; less(Value(t63219), get(G.STOP_554, NM(856), SITE(38614)), 0); }); (q2_32057 = (q2_32057 + 1.0))) {
{
Value s2_32058 = ({ const Value t63220[] = {i_31967, Value(q2_32057)}; call(G.dockAt_556, undefined, t63220, uint32_t(2)); });
for (Walk t63221(listed({listed({Value((-0.3)), Value(1.7), listed({Value(150.0), Value(44.0), Value(40.0)})}), listed({Value(0.0), Value(2.05), listed({Value(196.0), Value(150.0), Value(40.0)})}), listed({Value(0.3), Value(1.85), listed({Value(44.0), Value(96.0), Value(62.0)})})})); t63221.next();) { const Value t63222 = listOf(t63221.now()); Value e_32059 = element(t63222, 0.0); Value h4_32060 = element(t63222, 1.0); Value c2_32061 = element(t63222, 2.0);
{
(void)({ const Value t63223[] = {Value((num(add(s2_32058, e_32059)) - 0.013)), add(add(s2_32058, e_32059), Value(0.013)), Value((P14_31987 - 0.013)), Value((P14_31987 + 0.013)), add(h4_32060, Value(0.2)), Value(5.1), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(box10_31972, undefined, t63223, uint32_t(7)); });
(void)({ const Value t63224[] = {Value((num(add(s2_32058, e_32059)) - 0.035)), add(add(s2_32058, e_32059), Value(0.035)), Value((P14_31987 - 0.035)), Value((P14_31987 + 0.035)), h4_32060, add(h4_32060, Value(0.24)), c2_32061}; call(box10_31972, undefined, t63224, uint32_t(7)); });
}
}
(void)({ const Value t63225[] = {Value((num(s2_32058) - 0.5)), add(s2_32058, Value(0.5)), Value((P14_31987 - 0.2)), Value((P14_31987 + 0.2)), Value(5.0), Value(5.3), stripe_31986}; call(box10_31972, undefined, t63225, uint32_t(7)); });
}
} }
}
double o0_31989 = 7.2; double o1_31990 = 18.2; double x_31991 = 15.5; double top2_31992 = (equal(shape11_31979, TX(1482)) ? 5.4 : 4.6);
if (truthy(bare6_31988)) {
for (Walk t63226(listed({Value((-12.0)), Value(12.0)})); t63226.next();) { Value s2_32062 = t63226.now();
(void)({ const Value t63227[] = {Value((num(add(m3_31974, s2_32062)) - 0.2)), add(add(m3_31974, s2_32062), Value(0.2)), Value((o1_31990 - 0.9)), Value((o1_31990 - 0.5)), Value(0.0), Value(top2_31992), post2_31983}; call(box10_31972, undefined, t63227, uint32_t(7)); });
}
} else {
for (Walk t63228(listed({Value((-13.0)), Value(0.0), Value(13.0)})); t63228.next();) { Value s2_32063 = t63228.now();
(void)({ const Value t63229[] = {Value((num(add(m3_31974, Value((num(s2_32063) * 0.99)))) - 0.15)), add(add(m3_31974, Value((num(s2_32063) * 0.99))), Value(0.15)), Value((P14_31987 - 0.15)), Value((P14_31987 + 0.15)), Value(0.15), Value(top2_31992), post2_31983}; call(box10_31972, undefined, t63229, uint32_t(7)); });
}
}
if (equal(shape11_31979, TX(146))) {
{
Value c2_32064 = f3796(roof4_31980, sc_31965); double mid6_32065 = ((o0_31989 + o1_31990) / 2.0); double r_32066 = (top2_31992 + 2.4);
(void)({ const Value t63230 = L3_31966; ({ const Value t63231[] = {({ const Value t63232[] = {Value((num(m3_31974) - x_31991)), Value((o0_31989 - 0.5)), Value((top2_31992 - 0.1))}; call(a2_31970, undefined, t63232, uint32_t(3)); }), ({ const Value t63233[] = {Value((num(m3_31974) - x_31991)), Value(mid6_32065), Value(r_32066)}; call(a2_31970, undefined, t63233, uint32_t(3)); }), ({ const Value t63234[] = {add(m3_31974, Value(x_31991)), Value(mid6_32065), Value(r_32066)}; call(a2_31970, undefined, t63234, uint32_t(3)); }), ({ const Value t63235[] = {add(m3_31974, Value(x_31991)), Value((o0_31989 - 0.5)), Value((top2_31992 - 0.1))}; call(a2_31970, undefined, t63235, uint32_t(3)); }), c2_32064, Value(3.0)}; invoke(t63230, NM(1606), SITE(38615), t63231, uint32_t(6)); }); });
(void)({ const Value t63236 = L3_31966; ({ const Value t63237[] = {({ const Value t63238[] = {Value((num(m3_31974) - x_31991)), Value(mid6_32065), Value(r_32066)}; call(a2_31970, undefined, t63238, uint32_t(3)); }), ({ const Value t63239[] = {Value((num(m3_31974) - x_31991)), Value((o1_31990 + 0.5)), Value((top2_31992 - 0.1))}; call(a2_31970, undefined, t63239, uint32_t(3)); }), ({ const Value t63240[] = {add(m3_31974, Value(x_31991)), Value((o1_31990 + 0.5)), Value((top2_31992 - 0.1))}; call(a2_31970, undefined, t63240, uint32_t(3)); }), ({ const Value t63241[] = {add(m3_31974, Value(x_31991)), Value(mid6_32065), Value(r_32066)}; call(a2_31970, undefined, t63241, uint32_t(3)); }), listed({Value((num(element(c2_32064, 0.0)) * 0.8)), Value((num(element(c2_32064, 1.0)) * 0.8)), Value((num(element(c2_32064, 2.0)) * 0.8))}), Value(3.0)}; invoke(t63236, NM(1606), SITE(38616), t63237, uint32_t(6)); }); });
(void)({ const Value t63242 = L3_31966; ({ const Value t63243[] = {({ const Value t63244[] = {Value(((num(m3_31974) - x_31991) + 0.3)), Value(o0_31989), Value(top2_31992)}; call(a2_31970, undefined, t63244, uint32_t(3)); }), ({ const Value t63245[] = {Value(((num(m3_31974) - x_31991) + 0.3)), Value(o1_31990), Value(top2_31992)}; call(a2_31970, undefined, t63245, uint32_t(3)); }), ({ const Value t63246[] = {Value(((num(m3_31974) - x_31991) + 0.3)), Value(mid6_32065), Value((r_32066 - 0.2))}; call(a2_31970, undefined, t63246, uint32_t(3)); }), ({ const Value t63247[] = {Value(((num(m3_31974) - x_31991) + 0.3)), Value(mid6_32065), Value((r_32066 - 0.2))}; call(a2_31970, undefined, t63247, uint32_t(3)); }), band5_31984, Value(3.0)}; invoke(t63242, NM(1606), SITE(38617), t63243, uint32_t(6)); }); });
(void)({ const Value t63248 = L3_31966; ({ const Value t63249[] = {({ const Value t63250[] = {add(m3_31974, Value(x_31991)), Value(o0_31989), Value(top2_31992)}; call(a2_31970, undefined, t63250, uint32_t(3)); }), ({ const Value t63251[] = {add(m3_31974, Value(x_31991)), Value(o1_31990), Value(top2_31992)}; call(a2_31970, undefined, t63251, uint32_t(3)); }), ({ const Value t63252[] = {Value((num(m3_31974) - x_31991)), Value(o1_31990), Value(top2_31992)}; call(a2_31970, undefined, t63252, uint32_t(3)); }), ({ const Value t63253[] = {Value((num(m3_31974) - x_31991)), Value(o0_31989), Value(top2_31992)}; call(a2_31970, undefined, t63253, uint32_t(3)); }), listed({Value(96.0), Value(70.0), Value(48.0)}), Value(3.0)}; invoke(t63248, NM(1606), SITE(38618), t63249, uint32_t(6)); }); });
(void)({ const Value t63254[] = {Value((num(m3_31974) - x_31991)), Value(((num(m3_31974) - x_31991) + 0.25)), Value(o0_31989), Value(o1_31990), Value((top2_31992 - 0.3)), Value(top2_31992), post2_31983}; call(box10_31972, undefined, t63254, uint32_t(7)); });
}
} else {
if (equal(shape11_31979, TX(2396))) {
{
Value c2_32068 = f3796(roof4_31980, sc_31965); Value q2_32069 = listed({Value((num(element(c2_32068, 0.0)) * 0.55)), Value((num(element(c2_32068, 1.0)) * 0.55)), Value((num(element(c2_32068, 2.0)) * 0.55))});
(void)({ const Value t63255 = L3_31966; ({ const Value t63256[] = {({ const Value t63257[] = {Value((num(m3_31974) - x_31991)), Value(o0_31989), Value((f3801(o0_31989, top2_31992, o0_31989) + 0.3))}; call(a2_31970, undefined, t63257, uint32_t(3)); }), ({ const Value t63258[] = {Value((num(m3_31974) - x_31991)), Value(o1_31990), Value((f3801(o1_31990, top2_31992, o0_31989) + 0.3))}; call(a2_31970, undefined, t63258, uint32_t(3)); }), ({ const Value t63259[] = {add(m3_31974, Value(x_31991)), Value(o1_31990), Value((f3801(o1_31990, top2_31992, o0_31989) + 0.3))}; call(a2_31970, undefined, t63259, uint32_t(3)); }), ({ const Value t63260[] = {add(m3_31974, Value(x_31991)), Value(o0_31989), Value((f3801(o0_31989, top2_31992, o0_31989) + 0.3))}; call(a2_31970, undefined, t63260, uint32_t(3)); }), c2_32068, Value(3.0)}; invoke(t63255, NM(1606), SITE(38619), t63256, uint32_t(6)); }); });
(void)({ const Value t63261 = L3_31966; ({ const Value t63262[] = {({ const Value t63263[] = {add(m3_31974, Value(x_31991)), Value(o0_31989), Value(f3801(o0_31989, top2_31992, o0_31989))}; call(a2_31970, undefined, t63263, uint32_t(3)); }), ({ const Value t63264[] = {add(m3_31974, Value(x_31991)), Value(o1_31990), Value(f3801(o1_31990, top2_31992, o0_31989))}; call(a2_31970, undefined, t63264, uint32_t(3)); }), ({ const Value t63265[] = {Value((num(m3_31974) - x_31991)), Value(o1_31990), Value(f3801(o1_31990, top2_31992, o0_31989))}; call(a2_31970, undefined, t63265, uint32_t(3)); }), ({ const Value t63266[] = {Value((num(m3_31974) - x_31991)), Value(o0_31989), Value(f3801(o0_31989, top2_31992, o0_31989))}; call(a2_31970, undefined, t63266, uint32_t(3)); }), q2_32069, Value(3.0)}; invoke(t63261, NM(1606), SITE(38620), t63262, uint32_t(6)); }); });
(void)({ const Value t63267 = L3_31966; ({ const Value t63268[] = {({ const Value t63269[] = {Value((num(m3_31974) - x_31991)), Value(o0_31989), Value(f3801(o0_31989, top2_31992, o0_31989))}; call(a2_31970, undefined, t63269, uint32_t(3)); }), ({ const Value t63270[] = {Value((num(m3_31974) - x_31991)), Value(o1_31990), Value(f3801(o1_31990, top2_31992, o0_31989))}; call(a2_31970, undefined, t63270, uint32_t(3)); }), ({ const Value t63271[] = {Value((num(m3_31974) - x_31991)), Value(o1_31990), Value((f3801(o1_31990, top2_31992, o0_31989) + 0.42))}; call(a2_31970, undefined, t63271, uint32_t(3)); }), ({ const Value t63272[] = {Value((num(m3_31974) - x_31991)), Value(o0_31989), Value((f3801(o0_31989, top2_31992, o0_31989) + 0.42))}; call(a2_31970, undefined, t63272, uint32_t(3)); }), band5_31984, Value(3.0)}; invoke(t63267, NM(1606), SITE(38621), t63268, uint32_t(6)); }); });
(void)({ const Value t63273 = L3_31966; ({ const Value t63274[] = {({ const Value t63275[] = {add(m3_31974, Value(x_31991)), Value(o0_31989), Value(f3801(o0_31989, top2_31992, o0_31989))}; call(a2_31970, undefined, t63275, uint32_t(3)); }), ({ const Value t63276[] = {Value((num(m3_31974) - x_31991)), Value(o0_31989), Value(f3801(o0_31989, top2_31992, o0_31989))}; call(a2_31970, undefined, t63276, uint32_t(3)); }), ({ const Value t63277[] = {Value((num(m3_31974) - x_31991)), Value(o0_31989), Value((f3801(o0_31989, top2_31992, o0_31989) + 0.42))}; call(a2_31970, undefined, t63277, uint32_t(3)); }), ({ const Value t63278[] = {add(m3_31974, Value(x_31991)), Value(o0_31989), Value((f3801(o0_31989, top2_31992, o0_31989) + 0.42))}; call(a2_31970, undefined, t63278, uint32_t(3)); }), listed({Value((num(element(band5_31984, 0.0)) * 0.8)), Value((num(element(band5_31984, 1.0)) * 0.8)), Value((num(element(band5_31984, 2.0)) * 0.8))}), Value(3.0)}; invoke(t63273, NM(1606), SITE(38622), t63274, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t63279[] = {Value((num(m3_31974) - x_31991)), add(m3_31974, Value(x_31991)), Value(o0_31989), Value(o1_31990), Value(top2_31992), Value((top2_31992 + 0.75)), roof4_31980}; call(box10_31972, undefined, t63279, uint32_t(7)); });
if (less(get(sc_31965, NM(307), SITE(38623)), Value(0.2), 1)) {
(void)({ const Value t63280[] = {Value((num(m3_31974) - x_31991)), add(m3_31974, Value(x_31991)), Value(o0_31989), Value(o1_31990), f3796(roof4_31980, sc_31965), Value((top2_31992 + 0.76))}; call(flat10_31971, undefined, t63280, uint32_t(6)); });
}
(void)({ const Value t63281[] = {Value(((num(m3_31974) - x_31991) - 0.03)), add(add(m3_31974, Value(x_31991)), Value(0.03)), Value((o0_31989 - 0.03)), Value((o1_31990 + 0.03)), Value((top2_31992 + (truthy(band22_31982) ? 0.38 : 0.2))), Value((top2_31992 + (truthy(band22_31982) ? 0.62 : 0.52))), band5_31984}; call(box10_31972, undefined, t63281, uint32_t(7)); });
if (truthy(band22_31982)) {
(void)({ const Value t63282[] = {Value(((num(m3_31974) - x_31991) - 0.03)), add(add(m3_31974, Value(x_31991)), Value(0.03)), Value((o0_31989 - 0.03)), Value((o1_31990 + 0.03)), Value((top2_31992 + 0.12)), Value((top2_31992 + 0.3)), band22_31982}; call(box10_31972, undefined, t63282, uint32_t(7)); });
}
}
}
}
for (Walk t63283(listed({Value((-10.0)), Value(0.0), Value(10.0)})); t63283.next();) { Value s2_32071 = t63283.now();
for (Walk t63284(listed({Value(9.4), Value(14.6)})); t63284.next();) { Value o_32072 = t63284.now();
{
(void)({ const Value t63285 = L3_31966; ({ const Value t63286[] = {({ const Value t63287[] = {add(add(m3_31974, s2_32071), Value(0.8)), Value((num(o_32072) - 0.3)), Value((top2_31992 - 0.02))}; call(a2_31970, undefined, t63287, uint32_t(3)); }), ({ const Value t63288[] = {add(add(m3_31974, s2_32071), Value(0.8)), add(o_32072, Value(0.3)), Value((top2_31992 - 0.02))}; call(a2_31970, undefined, t63288, uint32_t(3)); }), ({ const Value t63289[] = {Value((num(add(m3_31974, s2_32071)) - 0.8)), add(o_32072, Value(0.3)), Value((top2_31992 - 0.02))}; call(a2_31970, undefined, t63289, uint32_t(3)); }), ({ const Value t63290[] = {Value((num(add(m3_31974, s2_32071)) - 0.8)), Value((num(o_32072) - 0.3)), Value((top2_31992 - 0.02))}; call(a2_31970, undefined, t63290, uint32_t(3)); }), listed({Value(236.0), Value(236.0), Value(224.0)}), Value(3.0)}; invoke(t63285, NM(1606), SITE(38624), t63286, uint32_t(6)); }); });
(void)({ const Value t63291 = get(out9_31969, NM(226), SITE(38625)); ({ const Value t63292[] = {made(SHAPE(587), {({ const Value t63293[] = {add(m3_31974, s2_32071), o_32072, Value((top2_31992 - 0.1))}; call(a2_31970, undefined, t63293, uint32_t(3)); }), Value(2.8), listed({Value(1.0), Value(0.95), Value(0.84)}), Value(0.5), Value(7.0), ({ const Value t63294[] = {add(m3_31974, s2_32071), o_32072, Value(0.06)}; call(a2_31970, undefined, t63294, uint32_t(3)); })})}; invoke(t63291, NM(5), SITE(38626), t63292, uint32_t(1)); }); });
}
}
}
Value R3_31993 = ({ const Value t63295[] = {w_31973, i_31967}; call(G.roomOf_927, undefined, t63295, uint32_t(2)); }); double b0_31994 = (num((truthy(R3_31993) ? get(R3_31993, NM(75), SITE(38627)) : Value((-6.0)))) - 0.1); Value b1_31995 = add((truthy(R3_31993) ? get(R3_31993, NM(76), SITE(38628)) : Value(7.0)), Value(0.1)); Value hi_31996 = add((truthy(R3_31993) ? get(R3_31993, NM(167), SITE(38629)) : Value(2.8)), Value(0.55)); Value wall4_31997 = ({ const Value t63299 = ({ Value t63297; t63297 = ({ const Value t63298 = R3_31993; if (t63298.none()) goto L63296; get(t63298, NM(317), SITE(38630)); }); L63296: t63297; }); truthy(t63299) ? t63299 : listed({Value(198.0), Value(194.0), Value(184.0)}); });
(void)({ const Value t63300[] = {Value((num(m3_31974) - num(b1_31995))), Value((num(m3_31974) - b0_31994)), Value((G.SHOP2_3187 + 0.05)), Value((G.SHOP2_3187 + 8.0)), Value(0.0), hi_31996, wall4_31997}; call(box10_31972, undefined, t63300, uint32_t(7)); });
(void)({ const Value t63301[] = {Value(((num(m3_31974) - num(b1_31995)) - 0.15)), Value(((num(m3_31974) - b0_31994) + 0.15)), Value((G.SHOP2_3187 + 0.1)), Value((G.SHOP2_3187 + 8.2)), hi_31996, add(hi_31996, Value(0.25)), f3796(listed({Value(110.0), Value(104.0), Value(98.0)}), sc_31965)}; call(box10_31972, undefined, t63301, uint32_t(7)); });
(void)({ const Value t63302[] = {Value(((num(m3_31974) - num(b1_31995)) - 3.0)), Value(((num(m3_31974) - b0_31994) + 3.0)), ({ const Value t63303[] = {i_31967, m3_31974}; call(G.tar4_3189, undefined, t63303, uint32_t(2)); }), Value((G.SHOP2_3187 + 0.1)), G.WALK2_3180, Value(0.14), Value(5.0)}; call(flat10_31971, undefined, t63302, uint32_t(7)); });
(void)({ const Value t63304 = get(out9_31969, NM(419), SITE(38631)); ({ const Value t63305[] = {made(SHAPE(588), {TX(1127), i_31967, m3_31974, Value(1.0)}), made(SHAPE(588), {TX(2397), i_31967, Value((num(m3_31974) - 74.0)), Value(1.0)})}; invoke(t63304, NM(5), SITE(38632), t63305, uint32_t(2)); }); });
(void)({ const Value t63308 = ({ const Value t63307 = out9_31969; Value t63306 = get(t63307, NM(1490), SITE(38633)); if (!truthy(t63306)) { t63306 = Value(array()); set(t63307, NM(1490), t63306, SITE(38634)); } t63306; }); ({ const Value t63309[] = {made(SHAPE(589), {({ const Value t63310[] = {m3_31974, Value((G.SHOP2_3187 - 0.4)), Value(1.8)}; call(a2_31970, undefined, t63310, uint32_t(3)); })})}; invoke(t63308, NM(5), SITE(38635), t63309, uint32_t(1)); }); });
return undefined;
}
// face4 101664
Value f3800(double s0_32036, Value s1_32037, double y02_32038, double y12_32039, Value c2_32040, double k_32041, double f3_32042, double P14_31987, Value e_32032, Value L3_31966, Value a2_31970) { if (missing(f3_32042)) f3_32042 = (P14_31987 + (num(e_32032) * 0.285)); 
return (less(e_32032, Value(0.0), 0) ? ({ const Value t63319 = L3_31966; ({ const Value t63320[] = {({ const Value t63321[] = {s1_32037, Value(f3_32042), Value(y02_32038)}; call(a2_31970, undefined, t63321, uint32_t(3)); }), ({ const Value t63322[] = {Value(s0_32036), Value(f3_32042), Value(y02_32038)}; call(a2_31970, undefined, t63322, uint32_t(3)); }), ({ const Value t63323[] = {Value(s0_32036), Value(f3_32042), Value(y12_32039)}; call(a2_31970, undefined, t63323, uint32_t(3)); }), ({ const Value t63324[] = {s1_32037, Value(f3_32042), Value(y12_32039)}; call(a2_31970, undefined, t63324, uint32_t(3)); }), c2_32040, Value(k_32041)}; invoke(t63319, NM(1606), SITE(38638), t63320, uint32_t(6)); }); }) : ({ const Value t63325 = L3_31966; ({ const Value t63326[] = {({ const Value t63327[] = {Value(s0_32036), Value(f3_32042), Value(y02_32038)}; call(a2_31970, undefined, t63327, uint32_t(3)); }), ({ const Value t63328[] = {s1_32037, Value(f3_32042), Value(y02_32038)}; call(a2_31970, undefined, t63328, uint32_t(3)); }), ({ const Value t63329[] = {s1_32037, Value(f3_32042), Value(y12_32039)}; call(a2_31970, undefined, t63329, uint32_t(3)); }), ({ const Value t63330[] = {Value(s0_32036), Value(f3_32042), Value(y12_32039)}; call(a2_31970, undefined, t63330, uint32_t(3)); }), c2_32040, Value(k_32041)}; invoke(t63325, NM(1606), SITE(38639), t63326, uint32_t(6)); }); }));
}
// function 103458
Value w3827(const Call& c) { (void)c;   const Value l_32203 = c.fn->held_()[0];  Value i_32218 = c[0]; 
return Value(equal(get(element(l_32203, i_32218), NM(9), SITE(39226)), TX(2401)));
}
// function 103559
Value w3834(const Call& c) { (void)c;     Value q2_32247 = c[0]; 
return get(q2_32247, NM(76), SITE(39398));
}
// function 103909
Value w3906(const Call& c) { Globals& G = *now_; (void)c;   const Value c0_32272 = c.fn->held_()[0]; const Value c1_32273 = c.fn->held_()[1];  Value v_32600 = c[0]; 
return ({ const Value t64410[] = {v_32600, c0_32272, c1_32273}; call(G.clamp_25, undefined, t64410, uint32_t(3)); });
}
// sheet 104250
Value w3952(const Call& c) { (void)c;   const Value f3_32800 = c.fn->held_()[0]; const Value lots_32828 = c.fn->held_()[1]; const Value out9_32796 = c.fn->held_()[2]; const Value X_32819 = c.fn->held_()[3]; const Value ex_32825 = c.fn->held_()[4]; const Value eb_32826 = c.fn->held_()[5]; const Value Z6_32820 = c.fn->held_()[6]; const Value swim2_32799 = c.fn->held_()[7]; const Value i_32795 = c.fn->held_()[8]; const double lat2_32817 = num(c.fn->held_()[9]); const Value sc_32794 = c.fn->held_()[10]; const Value sg_32802 = c.fn->held_()[11]; const double cs2_32811 = num(c.fn->held_()[12]); const double sn_32812 = num(c.fn->held_()[13]);  Value x_32875 = c[0]; Value b_32876 = c[1]; Value low9_32877 = c[2]; 
Value q3_32878 = f3948(x_32875, b_32876, X_32819, ex_32825, eb_32826, Z6_32820);
Value y_32879 = Value(0.0);
if (truthy(low9_32877)) {
(void)(y_32879 = f3947(x_32875, b_32876, swim2_32799, i_32795, lat2_32817, sc_32794, out9_32796, sg_32802, cs2_32811, sn_32812));
} else {
{
Value s2_32880 = null;
for (Walk t64883(get(f3_32800, NM(168), SITE(40154))); t64883.next();) { Value e_32881 = t64883.now();
if (((less(x_32875, Value((num(get(e_32881, NM(304), SITE(40155))) - 1.0)), 1) && less(x_32875, add(get(e_32881, NM(610), SITE(40156)), Value(1.0)), 0)) && !truthy(({ const Value t64885 = s2_32880; !truthy(t64885) ? t64885 : Value(({ Value t64884 = get(s2_32880, NM(612), SITE(40157)); less(t64884, get(e_32881, NM(612), SITE(40158)), 1); })); })))) {
(void)(s2_32880 = e_32881);
}
}
(void)(y_32879 = ({ const Value t64892 = ({ const Value t64891 = s2_32880; !truthy(t64891) ? t64891 : ({ Value t64887; t64887 = ({ const Value t64890 = ({ const Value t64888 = lots_32828; ({ const Value t64889[] = {get(s2_32880, NM(1699), SITE(40159))}; invoke(t64888, NM(159), SITE(40160), t64889, uint32_t(1)); }); }); if (t64890.none()) goto L64886; element(t64890, 2.0); }); L64886: t64887; }); }); truthy(t64892) ? t64892 : f3947(x_32875, b_32876, swim2_32799, i_32795, lat2_32817, sc_32794, out9_32796, sg_32802, cs2_32811, sn_32812); }));
}
}
return listed({element(q3_32878, 0.0), Value(({ Value t64893 = y_32879; (num(t64893) - num(get(out9_32796, NM(33), SITE(40161)))); })), element(q3_32878, 1.0)});
}
// function 105249
Value w4012(const Call& c) { (void)c;   const Value c2_33245 = c.fn->held_()[0]; const Value x_33246 = c.fn->held_()[1]; const double e_33254 = num(c.fn->held_()[2]); const Value y_33247 = c.fn->held_()[3]; const Value m3_33248 = c.fn->held_()[4];  const Value t65668 = listOf(c[0]); Value a2_33258 = element(t65668, 0.0); Value b_33259 = element(t65668, 1.0); Value i_33260 = c[1]; 
return (truthy(i_33260) ? ({ const Value t65669 = c2_33245; ({ const Value t65670[] = {add(x_33246, Value((num(a2_33258) * e_33254))), Value((num(y_33247) - ((num(b_33259) * num(m3_33248)) * 1.18)))}; invoke(t65669, NM(147), SITE(40742), t65670, uint32_t(2)); }); }) : ({ const Value t65671 = c2_33245; ({ const Value t65672[] = {add(x_33246, Value((num(a2_33258) * e_33254))), Value((num(y_33247) - ((num(b_33259) * num(m3_33248)) * 1.18)))}; invoke(t65671, NM(148), SITE(40743), t65672, uint32_t(2)); }); }));
}
// L3 105257
Value f4013(Value pts3_33264, double w_33265, Value col_33266, Value tone3_33250, Value c2_33245, Value m3_33248, Value x_33246, double e_33261, Value y_33247) { 
(void)({ const Value t65674 = ({ const Value t65673[] = {col_33266}; call(tone3_33250, undefined, t65673, uint32_t(1)); }); set(c2_33245, NM(140), t65674, SITE(40744)); t65674; });
(void)({ const double t65675 = Jmax(0.9, (w_33265 * num(m3_33248))); set(c2_33245, NM(144), Value(t65675), SITE(40745)); t65675; });
(void)({ const Value t65676 = c2_33245; invoke(t65676, NM(141), SITE(40746), nullptr, uint32_t(0)); });
(void)({ const Value t65677 = pts3_33264; ({ const Value t65678[] = {Value(function(w4014, "", 2, {c2_33245, x_33246, Value(e_33261), y_33247, m3_33248}, 2))}; invoke(t65677, NM(12), SITE(40747), t65678, uint32_t(1)); }); });
(void)({ const Value t65679 = c2_33245; invoke(t65679, NM(145), SITE(40748), nullptr, uint32_t(0)); });
return undefined;
}
// W8 106328
Value f4150(double a2_34134, Value h4_34135, double M7_34113, double wide4_34110, Value seed2_34112, double H6_34111) { 
return listed({Value(((((a2_34134 / M7_34113) * wide4_34110) * 4.0) + double(i32(num(seed2_34112)) & i32(63.0)))), Value(((num(h4_34135) * H6_34111) * 1.4))});
}
// front 108689
Value w4246(const Call& c) { (void)c;   const Value box10_34599 = c.fn->held_()[0]; const double W8_34600 = num(c.fn->held_()[1]); const double h4_34597 = num(c.fn->held_()[2]); const Value glass3_34603 = c.fn->held_()[3]; const double low9_34604 = num(c.fn->held_()[4]); const Value sec7_34601 = c.fn->held_()[5];  Value P14_34611 = c[0]; 
(void)({ const Value t67694 = P14_34611; ({ const Value t67695[] = {f4240(undefined, sec7_34601)}; invoke(t67694, NM(166), SITE(41943), t67695, uint32_t(1)); }); });
(void)({ const Value t67696 = P14_34611; ({ const Value t67697[] = {(truthy(box10_34599) ? glue({TX(1626), Value(((-W8_34600) * 0.86)), TX(25), Value((h4_34597 * 0.45)), TX(2485), Value((W8_34600 * 1.72)), TX(2486), Value((h4_34597 * 0.3)), TX(2485), Value(((-W8_34600) * 1.72)), TX(2482)}) : glass3_34603), TX(1415)}; invoke(t67696, NM(166), SITE(41944), t67697, uint32_t(2)); }); });
(void)({ const Value t67698 = P14_34611; ({ const Value t67699[] = {TX(173), glue({TX(1626), Value((W8_34600 * 0.6)), TX(25), Value((low9_34604 * 0.62)), TX(2485), Value((W8_34600 * 0.3)), TX(2486), Value((low9_34604 * 0.16)), TX(2485), Value(((-W8_34600) * 0.3)), TX(2482)})}; invoke(t67698, NM(225), SITE(41945), t67699, uint32_t(2)); }); });
(void)({ const Value t67700 = P14_34611; ({ const Value t67701[] = {glue({TX(1626), Value(((-W8_34600) * 0.5)), TX(25), Value((low9_34604 * 0.3)), TX(2485), Value(W8_34600), TX(2486), Value((low9_34604 * 0.14)), TX(2485), Value((-W8_34600)), TX(2482)}), TX(1415)}; invoke(t67700, NM(166), SITE(41946), t67701, uint32_t(2)); }); });
(void)({ const Value t67702 = P14_34611; ({ const Value t67703[] = {glue({TX(1626), Value(((-W8_34600) * 0.8)), TX(2487), Value((W8_34600 * 1.6)), TX(2490), Value(((-W8_34600) * 1.6)), TX(2482)}), TX(2489)}; invoke(t67702, NM(166), SITE(41947), t67703, uint32_t(2)); }); });
return undefined;
}
// plain_ 109154
Value f4342(Value q2_35148, Value put6_34663, Value V3_34662, Value len_34625) { 
for (Walk t68785(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t68785.next();) { Value e_35149 = t68785.now();
(void)({ Value t68786 = element(element(q2_35148, e_35149), 0.0); Value t68787 = listed({Value(0.0), Value(0.0)}); f4275(t68786, t68787, Value(1.0), Value(0.0), element(element(q2_35148, e_35149), 1.0), V3_34662, len_34625); });
}
return undefined;
}
// function 109332
Value w4379(const Call& c) { (void)c;   const double z_35394 = num(c.fn->held_()[0]);  Value q2_35395 = c[0]; 
return made(SHAPE(647), {get(q2_35395, NM(9), SITE(42524)), Value((num(({ Value t68864 = element(get(q2_35395, NM(212), SITE(42525)), 0.0); add(t68864, element(get(q2_35395, NM(212), SITE(42526)), 2.0)); })) / 200.0)), Value((num(({ Value t68865 = element(get(q2_35395, NM(212), SITE(42527)), 1.0); add(t68865, element(get(q2_35395, NM(212), SITE(42528)), 3.0)); })) / 200.0)), Value((({ double t68868 = ({ Value t68866 = element(get(q2_35395, NM(212), SITE(42529)), 2.0); (num(t68866) - num(element(get(q2_35395, NM(212), SITE(42530)), 0.0))); }); Jmax(t68868, ({ Value t68867 = element(get(q2_35395, NM(212), SITE(42531)), 3.0); (num(t68867) - num(element(get(q2_35395, NM(212), SITE(42532)), 1.0))); })); }) / 200.0)), Value(z_35394)});
}
// tail2 111571
Value f4422(Value P14_35548, double top2_35549, Value o_35550) { Globals& G = *now_; if (missing(o_35550)) o_35550 = Value(object()); 
Value fr_35551 = ({ const Value t69394[] = {Value((-num(({ const Value t69395 = get(o_35550, NM(30), SITE(42769)); !t69395.none() ? t69395 : Value(124.0); })))), Value((top2_35549 - 16.0)), ({ const Value t69396 = get(o_35550, NM(30), SITE(42770)); !t69396.none() ? t69396 : Value(124.0); }), Value(top2_35549), Value(2.0)}; call(G.bx_3451, undefined, t69394, uint32_t(5)); }); double y_35552 = (top2_35549 - 34.0);
(void)({ const Value t69397 = P14_35548; ({ const Value t69398[] = {({ const Value t69399[] = {Value(80.0), Value(22.0), Value(122.0), Value((top2_35549 - 16.0)), Value(1.0)}; call(G.bx_3451, undefined, t69399, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t69397, NM(76), SITE(42771), t69398, uint32_t(2)); }); });
(void)({ const Value t69400 = P14_35548; ({ const Value t69401[] = {({ const Value t69402[] = {Value(80.0), Value(22.0), Value(122.0), Value((top2_35549 - 16.0)), Value(1.0)}; call(G.bx_3451, undefined, t69402, uint32_t(5)); }), Value(0.5), TX(1415), Value(0.8)}; invoke(t69400, NM(1775), SITE(42772), t69401, uint32_t(4)); }); });
(void)({ const Value t69403 = P14_35548; ({ const Value t69404[] = {({ const Value t69405[] = {Value(52.0), Value(46.0), Value(60.0), Value((top2_35549 - 14.0))}; call(G.bx_3451, undefined, t69405, uint32_t(4)); }), TX(2489)}; invoke(t69403, NM(76), SITE(42773), t69404, uint32_t(2)); }); });
(void)({ const Value t69406 = P14_35548; ({ const Value t69407[] = {fr_35551, TX(2489)}; invoke(t69406, NM(166), SITE(42774), t69407, uint32_t(2)); }); });
(void)({ const Value t69408 = P14_35548; ({ const Value t69409[] = {fr_35551, Value((top2_35549 - 16.0)), Value(top2_35549), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(0.7), TX(1558), Value(0.05)}), listed({Value(1.0), TX(1558), Value(0.22)})})}; invoke(t69408, NM(201), SITE(42775), t69409, uint32_t(4)); }); });
(void)({ const Value t69410 = P14_35548; ({ const Value t69411[] = {({ const Value t69412[] = {Value((-114.0)), Value(42.0), Value(114.0), Value(55.0), Value(2.0)}; call(G.bx_3451, undefined, t69412, uint32_t(5)); }), TX(2503)}; invoke(t69410, NM(166), SITE(42776), t69411, uint32_t(2)); }); });
(void)({ const Value t69413 = P14_35548; ({ const Value t69414[] = {({ const Value t69415[] = {Value((-114.0)), Value(42.0), Value(114.0), Value(55.0), Value(2.0)}; call(G.bx_3451, undefined, t69415, uint32_t(5)); }), Value(42.0), Value(55.0), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(0.6), TX(1415), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.25)})})}; invoke(t69413, NM(201), SITE(42777), t69414, uint32_t(4)); }); });
if (!equal(get(o_35550, NM(1140), SITE(42778)), Value(0.0))) {
{ double x_35553 = 4.0;
for (; (x_35553 < 110.0); (void)(x_35553 = (x_35553 + 26.0))) {
(void)({ const Value t69417 = P14_35548; ({ const Value t69418[] = {({ const Value t69419[] = {listed({Value(x_35553), Value(43.0)}), listed({Value((x_35553 + 12.0)), Value(43.0)}), listed({Value((x_35553 + 18.0)), Value(54.0)}), listed({Value((x_35553 + 6.0)), Value(54.0)})}; call(G.pp_3450, undefined, t69419, uint32_t(4)); }), listed({Value(150.0), Value(32.0), Value(28.0)}), Value(0.8)}; invoke(t69417, NM(76), SITE(42779), t69418, uint32_t(3)); }); });
} }
}
(void)({ const Value t69420 = P14_35548; ({ const Value t69421[] = {({ const Value t69422[] = {Value(76.0), Value((y_35552 - 1.0)), Value(123.0), Value((y_35552 + 15.0)), Value(2.0)}; call(G.bx_3451, undefined, t69422, uint32_t(5)); }), TX(2489)}; invoke(t69420, NM(76), SITE(42780), t69421, uint32_t(2)); }); });
(void)({ const Value t69423[] = {P14_35548, listed({listed({Value(79.0), Value((y_35552 + 1.0))}), listed({Value(121.0), Value((y_35552 + 1.0))}), listed({Value(121.0), Value((y_35552 + 13.0))}), listed({Value(79.0), Value((y_35552 + 13.0))})}), TX(2504), Value(false), Value(1.0), TX(2489)}; call(G.lam_6332, undefined, t69423, uint32_t(6)); });
(void)({ const Value t69424 = P14_35548; ({ const Value t69425[] = {({ const Value t69426[] = {listed({Value(108.0), Value((y_35552 - 9.0)), Value(1.0)}), listed({Value(120.0), Value((y_35552 - 9.0)), Value(1.0)}), listed({Value(114.0), Value((y_35552 - 1.0)), Value(1.0)})}; call(G.pp_3450, undefined, t69426, uint32_t(3)); }), TX(22)}; invoke(t69424, NM(76), SITE(42781), t69425, uint32_t(2)); }); });
(void)({ const Value t69427[] = {P14_35548, Value((y_35552 + 7.0)), ({ const Value t69428 = get(o_35550, NM(547), SITE(42782)); truthy(t69428) ? t69428 : TX(1813); }), ({ const Value t69429 = get(o_35550, NM(1789), SITE(42783)); !t69429.none() ? t69429 : Value((-44.0)); })}; call(G.plate4_6336, undefined, t69427, uint32_t(4)); });
(void)({ const Value t69430 = P14_35548; ({ const Value t69431[] = {({ const Value t69432[] = {Value(18.0), Value(y_35552), Value(46.0), Value((y_35552 + 14.0)), Value(1.0)}; call(G.bx_3451, undefined, t69432, uint32_t(5)); }), TX(1415), Value(0.5)}; invoke(t69430, NM(166), SITE(42784), t69431, uint32_t(3)); }); });
return undefined;
}
// bubble2 141880
Value f4605(Value x_36665, Value text2_36666, Value a2_36667, double top2_36668, Value w_36669, double alpha_36670, Value wide4_36671) { Globals& G = *now_; if (missing(alpha_36670)) alpha_36670 = 1.0; if (missing(wide4_36671)) wide4_36671 = Value(128.0); 
if (!(alpha_36670 > 0.01)) {
return undefined;
}
(void)({ const Value t71657 = ({ const Value t71656[] = {Value(12.0), Value(500.0)}; call(G.F_115, undefined, t71656, uint32_t(2)); }); set(x_36665, NM(48), t71657, SITE(43958)); t71657; });
Value words2_36672 = ({ const Value t71658 = text2_36666; ({ const Value t71659[] = {TX(190)}; invoke(t71658, NM(45), SITE(43959), t71659, uint32_t(1)); }); }); Value L3_36673 = listed({TX(26)});
for (Walk t71660(words2_36672); t71660.next();) { Value q2_36679 = t71660.now();
{
Value s2_36680 = (truthy(({ const Value t71663 = L3_36673; ({ const Value t71664[] = {Value((-1.0))}; invoke(t71663, NM(6), SITE(43961), t71664, uint32_t(1)); }); })) ? add(add(({ const Value t71661 = L3_36673; ({ const Value t71662[] = {Value((-1.0))}; invoke(t71661, NM(6), SITE(43960), t71662, uint32_t(1)); }); }), TX(190)), q2_36679) : q2_36679);
if (truthy(({ const bool t71669 = less(get(({ const Value t71665 = x_36665; ({ const Value t71666[] = {s2_36680}; invoke(t71665, NM(50), SITE(43962), t71666, uint32_t(1)); }); }), NM(51), SITE(43963)), wide4_36671, 1); !t71669 ? Value(t71669) : ({ const Value t71667 = L3_36673; ({ const Value t71668[] = {Value((-1.0))}; invoke(t71667, NM(6), SITE(43964), t71668, uint32_t(1)); }); }); }))) {
(void)({ const Value t71670 = L3_36673; ({ const Value t71671[] = {q2_36679}; invoke(t71670, NM(5), SITE(43965), t71671, uint32_t(1)); }); });
} else {
(void)({ const Value t71672 = s2_36680; put(L3_36673, Value((num(lengthOf(L3_36673, SITE(43966))) - 1.0)), t71672); t71672; });
}
}
}
double W8_36674 = num(add(({ const Value t71673 = global(NM(39), SITE(43967)); ({ Arr* t71674 = array(1); spread(t71674, ({ const Value t71675 = L3_36673; ({ const Value t71676[] = {Value(function(w4606, "", 1, {x_36665}, 2))}; invoke(t71675, NM(41), SITE(43968), t71676, uint32_t(1)); }); })); const Value t71674r = invoke(t71673, NM(260), SITE(43969), t71674->a, uint32_t(t71674->n)); keep(t71674); t71674r; }); }), Value(14.0))); double H6_36675 = ((num(lengthOf(L3_36673, SITE(43970))) * 14.0) + 8.0); Value l_36676 = ({ const Value t71677[] = {Value((num(a2_36667) - (W8_36674 * 0.5))), Value(4.0), Value(((num(w_36669) - W8_36674) - 4.0))}; call(G.clamp22_4275, undefined, t71677, uint32_t(3)); }); double y_36677 = Jmax(3.0, ((top2_36668 - H6_36675) - 7.0)); Value p_36678 = ({ const Value t71678[] = {a2_36667, add(l_36676, Value(10.0)), Value((num(add(l_36676, Value(W8_36674))) - 10.0))}; call(G.clamp22_4275, undefined, t71678, uint32_t(3)); });
(void)({ const Value t71679 = x_36665; invoke(t71679, NM(54), SITE(43971), nullptr, uint32_t(0)); });
(void)({ const double t71680 = alpha_36670; set(x_36665, NM(163), Value(t71680), SITE(43972)); t71680; });
(void)({ const Value t71681 = TX(2620); set(x_36665, NM(49), t71681, SITE(43973)); t71681; });
(void)({ const Value t71682 = G.INK8_4278; set(x_36665, NM(140), t71682, SITE(43974)); t71682; });
(void)({ const double t71683 = 1.2; set(x_36665, NM(144), Value(t71683), SITE(43975)); t71683; });
(void)({ const Value t71684 = x_36665; invoke(t71684, NM(141), SITE(43976), nullptr, uint32_t(0)); });
(void)({ const Value t71685 = x_36665; ({ const Value t71686[] = {l_36676, Value(y_36677), Value(W8_36674), Value(H6_36675), Value(6.0)}; invoke(t71685, NM(1487), SITE(43977), t71686, uint32_t(5)); }); });
(void)({ const Value t71687 = x_36665; invoke(t71687, NM(145), SITE(43978), nullptr, uint32_t(0)); });
(void)({ const Value t71688 = x_36665; invoke(t71688, NM(143), SITE(43979), nullptr, uint32_t(0)); });
(void)({ const Value t71689 = x_36665; invoke(t71689, NM(141), SITE(43980), nullptr, uint32_t(0)); });
(void)({ const Value t71690 = x_36665; ({ const Value t71691[] = {Value((num(p_36678) - 5.0)), Value(((y_36677 + H6_36675) - 0.6))}; invoke(t71690, NM(148), SITE(43981), t71691, uint32_t(2)); }); });
(void)({ const Value t71692 = x_36665; ({ const Value t71693[] = {p_36678, Value(((y_36677 + H6_36675) + 6.0))}; invoke(t71692, NM(147), SITE(43982), t71693, uint32_t(2)); }); });
(void)({ const Value t71694 = x_36665; ({ const Value t71695[] = {add(p_36678, Value(5.0)), Value(((y_36677 + H6_36675) - 0.6))}; invoke(t71694, NM(147), SITE(43983), t71695, uint32_t(2)); }); });
(void)({ const Value t71696 = x_36665; invoke(t71696, NM(143), SITE(43984), nullptr, uint32_t(0)); });
(void)({ const Value t71697 = x_36665; invoke(t71697, NM(141), SITE(43985), nullptr, uint32_t(0)); });
(void)({ const Value t71698 = x_36665; ({ const Value t71699[] = {Value((num(p_36678) - 5.0)), Value((y_36677 + H6_36675))}; invoke(t71698, NM(148), SITE(43986), t71699, uint32_t(2)); }); });
(void)({ const Value t71700 = x_36665; ({ const Value t71701[] = {p_36678, Value(((y_36677 + H6_36675) + 6.0))}; invoke(t71700, NM(147), SITE(43987), t71701, uint32_t(2)); }); });
(void)({ const Value t71702 = x_36665; ({ const Value t71703[] = {add(p_36678, Value(5.0)), Value((y_36677 + H6_36675))}; invoke(t71702, NM(147), SITE(43988), t71703, uint32_t(2)); }); });
(void)({ const Value t71704 = x_36665; invoke(t71704, NM(145), SITE(43989), nullptr, uint32_t(0)); });
(void)({ const Value t71705 = TX(2621); set(x_36665, NM(49), t71705, SITE(43990)); t71705; });
(void)({ const Value t71706 = TX(34); set(x_36665, NM(52), t71706, SITE(43991)); t71706; });
(void)({ const Value t71707 = L3_36673; ({ const Value t71708[] = {Value(function(w4607, "", 2, {x_36665, l_36676, Value(W8_36674), Value(y_36677)}, 2))}; invoke(t71707, NM(12), SITE(43992), t71708, uint32_t(1)); }); });
(void)({ const Value t71709 = x_36665; invoke(t71709, NM(61), SITE(43993), nullptr, uint32_t(0)); });
(void)({ const Value t71710 = TX(35); set(x_36665, NM(52), t71710, SITE(43994)); t71710; });
return listed({l_36676, Value(y_36677), Value(W8_36674), Value(H6_36675)});
}
// function 146401
Value w4655(const Call& c) { Globals& G = *now_; (void)c;   Box* ch2_36753 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value c2_36934 = c.fn->held_()[1]; Box* cap4_36764 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value q2_36937 = c.fn->held_()[3]; Box* cond2_36755 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value off3_36939 = c.fn->held_()[5];  Value e_36944 = c[0]; 
return ({ const Value t72202[] = {(truthy(({ Value t72207; t72207 = ({ const Value t72208 = get(e_36944, NM(1078), SITE(44551)); if (t72208.none()) goto L72206; get(t72208, NM(240), SITE(44552)); }); L72206: t72207; })) ? TX(2752) : (truthy(({ Value t72204; t72204 = lengthOf(({ const Value t72205 = get(e_36944, NM(1078), SITE(44548)); if (t72205.none()) goto L72203; get(t72205, NM(840), SITE(44549)); }), SITE(44550)); L72203: t72204; })) ? TX(2753) : TX(2754))), listed({TX(2755), get(c2_36934, NM(1), SITE(44553)), get(e_36944, NM(1), SITE(44554))}), made(SHAPE(693), {Value((truthy(({ Value t72210; t72210 = ({ const Value t72211 = get(e_36944, NM(1078), SITE(44555)); if (t72211.none()) goto L72209; get(t72211, NM(240), SITE(44556)); }); L72209: t72210; })) ? G.GASKETS_4370 : 0.0)), Value((truthy(({ Value t72213; t72213 = ({ const Value t72214 = get(e_36944, NM(1078), SITE(44557)); if (t72214.none()) goto L72212; get(t72214, NM(240), SITE(44558)); }); L72212: t72213; })) ? 4.0 : 1.0)), Value(1.0), glue({({ const Value t72215[] = {get(q2_36937, NM(122), SITE(44559))}; call(cap4_36764->v, undefined, t72215, uint32_t(1)); }), TX(2756), (truthy(get(e_36944, NM(382), SITE(44561))) ? TX(2757) : ({ const Value t72216[] = {get(e_36944, NM(1866), SITE(44560))}; call(cond2_36755->v, undefined, t72216, uint32_t(1)); })), TX(2700)}), ({ const Value t72217 = off3_36939; truthy(t72217) ? t72217 : (truthy(get(c2_36934, NM(1911), SITE(44562))) ? TX(2758) : TX(26)); })})}; call(ch2_36753->v, undefined, t72202, uint32_t(3)); });
}
// standing2 147358
Value w4740(const Call& c) { (void)c;     Value x_37145 = c[0]; Value t72764 = c[1]; if (t72764.undef()) t72764 = Value(object()); const Value t72765 = t72764; needObject(t72765); Value t72766 = get(t72765, NM(231), SITE(45105)); if (t72766.undef()) t72766 = TX(2864); Value day17_37146 = t72766; Value t72767 = get(t72765, NM(1933), SITE(45106)); if (t72767.undef()) t72767 = TX(26); Value them_37147 = t72767; 
Value l_37148 = listed({TX(2436)}); Value s2_37149 = get(get(x_37145, NM(64), SITE(45107)), NM(1934), SITE(45108));
if ((!truthy(s2_37149) || equal(day17_37146, TX(2865)))) {
return ({ const Value t72768 = l_37148; ({ const Value t72769[] = {TX(190)}; invoke(t72768, NM(42), SITE(45109), t72769, uint32_t(1)); }); });
}
Value e_37150 = get(s2_37149, NM(65), SITE(45110)); bool open11_37151 = (({ Value t72770 = get(get(x_37145, NM(768), SITE(45111)), NM(1935), SITE(45112)); equal(t72770, ({ 0.0; undefined; })); }) && less(get(x_37145, NM(97), SITE(45113)), Value(24.0), 2));
if (!equal(them_37147, TX(2438))) {
{
if (!truthy(get(s2_37149, NM(204), SITE(45114)))) {
{
if (!truthy(({ const Value t72771 = e_37150; !truthy(t72771) ? t72771 : Value(less(get(x_37145, NM(97), SITE(45115)), Value(19.0), 3)); }))) {
(void)({ const Value t72772 = l_37148; ({ const Value t72773[] = {TX(2438)}; invoke(t72772, NM(5), SITE(45116), t72773, uint32_t(1)); }); });
}
}
} else {
if ((equal(e_37150, TX(2866)) && equal(get(x_37145, NM(97), SITE(45117)), Value(20.0)))) {
(void)({ const Value t72774 = l_37148; ({ const Value t72775[] = {TX(2439)}; invoke(t72774, NM(5), SITE(45118), t72775, uint32_t(1)); }); });
} else {
if ((open11_37151 && (equal(e_37150, TX(2867)) || (equal(e_37150, TX(2868)) && less(get(x_37145, NM(97), SITE(45119)), Value(20.0), 1))))) {
(void)({ const Value t72776 = l_37148; ({ const Value t72777[] = {TX(2438)}; invoke(t72776, NM(5), SITE(45120), t72777, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const bool t72779 = ({ Value t72778 = get(get(x_37145, NM(768), SITE(45121)), NM(1936), SITE(45122)); !equal(t72778, ({ 0.0; undefined; })); }); t72779 ? Value(t72779) : get(get(x_37145, NM(166), SITE(45123)), NM(1936), SITE(45124)); }))) {
(void)({ const Value t72780 = l_37148; ({ const Value t72781[] = {TX(2437)}; invoke(t72780, NM(5), SITE(45125), t72781, uint32_t(1)); }); });
}
return ({ const Value t72782 = l_37148; ({ const Value t72783[] = {TX(190)}; invoke(t72782, NM(42), SITE(45126), t72783, uint32_t(1)); }); });
}
// function 147989
Value w4806(const Call& c) { (void)c;     Value l_37417 = c[0]; 
return get(l_37417, NM(97), SITE(45687));
}
// function 148116
Value w4823(const Call& c) { (void)c;   const Value id2_37463 = c.fn->held_()[0];  Value g_37464 = c[0]; 
return Value(equal(get(g_37464, NM(1732), SITE(45802)), id2_37463));
}
// function 148319
Value w4853(const Call& c) { Globals& G = *now_; (void)c;     Value k_37557 = c[0]; 
return ({ Value t73942; t73942 = ({ const Value t73943 = element(G.LAND_4533, k_37557); if (t73943.none()) goto L73941; get(t73943, NM(1431), SITE(46145)); }); L73941: t73942; });
}
// function 148557
Value w4875(const Call& c) { (void)c;     Value x_37654 = c[0]; 
return Value(!equal(get(x_37654, NM(166), SITE(46386)), TX(2656)));
}
// function 150343
Value w4970(const Call& c) { Globals& G = *now_; (void)c;     Value h4_38004 = c[0]; 
return Value(!truthy(({ const Value t75844 = G.GONE_4130; ({ const Value t75845[] = {get(h4_38004, NM(92), SITE(48090))}; invoke(t75844, NM(10), SITE(48091), t75845, uint32_t(1)); }); })));
}
// function 150391
Value w4994(const Call& c) { (void)c;   const Value can5_38052 = c.fn->held_()[0];  Value r_38056 = c[0]; 
return Value(!equal(r_38056, element(can5_38052, 0.0)));
}
// view9 150441
Value w5009(const Call& c) { Globals& G = *now_; (void)c;     Value s2_38077 = c[0]; Value t76098 = c[1]; if (t76098.undef()) t76098 = TX(2793); Value screen5_38078 = t76098; Value arg_38079 = c[2]; 
Value v_38080 = (truthy(get(s2_38077, NM(1944), SITE(48343))) ? ({ const Value t76099 = G.V2_4631; ({ const Value t76100[] = {s2_38077}; invoke(t76099, NM(1944), SITE(48334), t76100, uint32_t(1)); }); }) : (truthy(get(s2_38077, NM(459), SITE(48342))) ? ({ const Value t76101 = G.V2_4631; ({ const Value t76102[] = {s2_38077}; invoke(t76101, NM(1330), SITE(48335), t76102, uint32_t(1)); }); }) : (truthy(get(s2_38077, NM(1985), SITE(48341))) ? (equal(get(get(s2_38077, NM(1985), SITE(48338)), NM(1731), SITE(48339)), TX(502)) ? ({ const Value t76103 = G.V2_4631; ({ const Value t76104[] = {s2_38077}; invoke(t76103, NM(204), SITE(48336), t76104, uint32_t(1)); }); }) : ({ const Value t76105 = G.V2_4631; ({ const Value t76106[] = {s2_38077}; invoke(t76105, NM(2107), SITE(48337), t76106, uint32_t(1)); }); })) : ({ const Value t76108 = ({ const Value t76107 = element(G.V2_4631, screen5_38078); truthy(t76107) ? t76107 : get(G.V2_4631, NM(1849), SITE(48340)); }); ({ const Value t76109[] = {s2_38077, arg_38079}; call(t76108, undefined, t76109, uint32_t(2)); }); }))));
(void)({ const Value t76111 = v_38080; Value t76110 = get(t76111, NM(1905), SITE(48344)); if (!truthy(t76110)) { t76110 = ({ const Value t76112[] = {s2_38077}; call(G.base8_4629, undefined, t76112, uint32_t(1)); }); set(t76111, NM(1905), t76110, SITE(48345)); } t76110; });
(void)({ const Value t76114 = v_38080; Value t76113 = get(t76114, NM(1906), SITE(48346)); if (!truthy(t76113)) { t76113 = Value(array()); set(t76114, NM(1906), t76113, SITE(48347)); } t76113; });
for (Walk t76115(get(v_38080, NM(1906), SITE(48348))); t76115.next();) { Value g_38081 = t76115.now();
(void)({ const Value t76118 = ({ const Value t76116 = get(g_38081, NM(1902), SITE(48349)); ({ const Value t76117[] = {Value(function(w5010, "", 1, {s2_38077}, 2))}; invoke(t76116, NM(41), SITE(48350), t76117, uint32_t(1)); }); }); set(g_38081, NM(1902), t76118, SITE(48351)); t76118; });
}
return v_38080;
}
// function 151406
Value w5053(const Call& c) { (void)c;   const Value p2_38299 = c.fn->held_()[0]; const Value s2_38252 = c.fn->held_()[1];  const Value t76625 = listOf(c[0]); Value a2_38300 = element(t76625, 0.0); Value b_38301 = element(t76625, 1.0); Value u_38302 = element(t76625, 2.0); Value v_38303 = element(t76625, 3.0); Value r_38304 = element(t76625, 4.0); Value n3_38305 = c[1]; 
return ({ const Value t76626 = p2_38299; ({ const Value t76627[] = {a2_38300, b_38301, Value(function(w5054, "", 1, {u_38302, v_38303, n3_38305, s2_38252}, 2)), r_38304}; invoke(t76626, NM(410), SITE(48664), t76627, uint32_t(4)); }); });
}
// boots 152327
Value f5126(Value c2_38542, Value what_38543) { Globals& G = *now_; 
const Value t77136 = c2_38542; needObject(t77136); Value G15_38544 = get(t77136, NM(404), SITE(49012)); Value X_38545 = ({ const Value t77137[] = {get(G15_38544, NM(212), SITE(49013)), Value((num(get(G15_38544, NM(110), SITE(49014))) - 1.1)), add(get(G15_38544, NM(110), SITE(49015)), Value(1.1))}; call(G.clamp34_4695, undefined, t77137, uint32_t(3)); }); bool clu_38546 = equal(what_38543, TX(2627)); Value mx_38547 = add(X_38545, Value(0.98));
return made(SHAPE(832), {what_38543, listed({add(X_38545, Value(0.3)), Value(0.8), Value(1.9)}), Value(4.9), listed({Value(1.2), Value(3.9)}), listed({Value(1.15), Value(3.75)}), listed({listed({Value(1.9), ({ const Value t77138 = get(c2_38542, NM(1341), SITE(49016)); truthy(t77138) ? t77138 : get(c2_38542, NM(891), SITE(49017)); }), what_38543})}), ({ Arr* t77139 = array(2); spread(t77139, ({ const Value t77140[] = {({ const Value t77141[] = {Value(0.05), Value(1.1)}; call(G.backs2_4686, undefined, t77141, uint32_t(2)); }), TX(3788), Value((-2.0))}; call(G.cue_4690, undefined, t77140, uint32_t(3)); })); spread(t77139, ({ const Value t77142[] = {({ const Value t77143[] = {Value(3.8), Value(4.9)}; call(G.backs2_4686, undefined, t77143, uint32_t(2)); }), TX(3788), Value((-2.0))}; call(G.cue_4690, undefined, t77142, uint32_t(3)); })); Value{t77139}; }), Value(function(w5127, "at", 1, {X_38545, c2_38542, mx_38547, G15_38544, Value(clu_38546)}, 0))});
}
// function 152979
Value w5203(const Call& c) { Globals& G = *now_; (void)c;     Value p4_38791 = c[0]; 
return ({ const Value t77767[] = {p4_38791, Value(0.1), TX(3928)}; call(G.spanner_1370, undefined, t77767, uint32_t(3)); });
}
// function 154405
Value w5292(const Call& c) { (void)c;     Value p2_39143 = c[0]; 
(void)({ const Value t78852 = p2_39143; ({ const Value t78853[] = {Value((-0.06)), Value((-0.09)), Value(1.04), Value(0.07), TX(4095)}; invoke(t78852, NM(108), SITE(49904), t78853, uint32_t(5)); }); });
(void)({ const Value t78854 = p2_39143; ({ const Value t78855[] = {Value((-0.04)), Value((-0.04)), Value(1.0), Value(0.8), TX(4096)}; invoke(t78854, NM(108), SITE(49905), t78855, uint32_t(5)); }); });
return undefined;
}
// function 155558
Value w5367(const Call& c) { (void)c;   const Value t_39325 = c.fn->held_()[0]; const Value X_39320 = c.fn->held_()[1]; const Value u_39326 = c.fn->held_()[2];  Value p_39330 = c[0]; 
if (less(t_39325, Value(12.9), 1)) {
(void)({ const Value t79411 = p_39330; ({ const Value t79412[] = {add(X_39320, Value(1.35)), Value(0.0), Value(function(w5368, "", 1, {}, 2))}; invoke(t79411, NM(410), SITE(50189), t79412, uint32_t(3)); }); });
} else {
(void)({ const Value t79413 = p_39330; ({ const Value t79414[] = {X_39320, Value(0.122), Value(function(w5369, "", 1, {u_39326, t_39325}, 2))}; invoke(t79413, NM(410), SITE(50190), t79414, uint32_t(3)); }); });
}
return undefined;
}
// function 155844
Value w5438(const Call& c) { (void)c;   const Value G15_39515 = c.fn->held_()[0];  Value p_39533 = c[0]; 
return ({ const Value t79841 = p_39533; ({ const Value t79842[] = {add(get(G15_39515, NM(512), SITE(50457)), Value(0.1)), Value(1.36), Value(function(w5439, "", 1, {}, 2))}; invoke(t79841, NM(410), SITE(50458), t79842, uint32_t(3)); }); });
}
// function 155873
Value w5452(const Call& c) { Globals& G = *now_; (void)c;   const Value u_39572 = c.fn->held_()[0]; const Value G15_39562 = c.fn->held_()[1]; const double x02_39567 = num(c.fn->held_()[2]); const double f3_39573 = num(c.fn->held_()[3]); const bool run9_39571 = truthy(c.fn->held_()[4]); const Value t_39570 = c.fn->held_()[5]; const double j_39576 = num(c.fn->held_()[6]);  Value p_39579 = c[0]; 
if (less(u_39572, Value(1.0), 0)) {
(void)({ const Value t79888 = p_39579; ({ const Value t79889[] = {({ const Value t79890[] = {Value((num(get(G15_39562, NM(514), SITE(50489))) - 0.2)), Value(x02_39567), Value(f3_39573)}; call(G.mix25_4845, undefined, t79890, uint32_t(3)); }), Value((num(({ const Value t79891[] = {Value(0.39), Value(0.0), Value(f3_39573)}; call(G.mix25_4845, undefined, t79891, uint32_t(3)); })) - 0.03)), Value(function(w5453, "", 1, {Value(run9_39571), t_39570}, 2)), Value(0.035)}; invoke(t79888, NM(410), SITE(50490), t79889, uint32_t(4)); }); });
} else {
(void)({ const Value t79892[] = {p_39579, Value(x02_39567), made(SHAPE(895), {Value(run9_39571), t_39570}), Value((j_39576 * 0.6))}; call(G.dropped_4877, undefined, t79892, uint32_t(4)); });
}
return undefined;
}
// landed 155942
Value f5475(Value c2_39646) { 
const Value t80031 = c2_39646; needObject(t80031); Value P14_39647 = get(t80031, NM(614), SITE(50604)); Value G15_39648 = get(t80031, NM(404), SITE(50605)); Value X_39649 = add(get(P14_39647, NM(110), SITE(50606)), Value(1.0)); double hit2_39650 = 2.6; double half__39651 = 7.4; double len_39652 = 14.4;
return made(SHAPE(865), {Value(len_39652), listed({Value(half__39651)}), Value(function(w5477, "view", 1, {Value(half__39651), P14_39647}, 2)), Value(array()), listed({listed({Value(0.0), TX(4272), Value(0.0), Value(0.6), Value(hit2_39650)}), listed({Value(hit2_39650), TX(4273), Value(3.0), Value(0.15)}), listed({Value(4.9), TX(956), Value(3.0)}), listed({Value((half__39651 + 0.3)), TX(4277), Value(0.0), Value(0.5), Value(len_39652)}), listed({Value((half__39651 + 2.28)), TX(4278), Value(0.0), Value(0.7), Value((half__39651 + 4.2))})}), Value(function(w5478, "at", 1, {Value(half__39651), P14_39647, X_39649, Value(hit2_39650)}, 0))});
}
Value w5475(const Call& c) { (void)c;  return Value(f5475(c[0])); }
// fx 155989
Value w5499(const Call& c) { (void)c;   const double hit2_39681 = num(c.fn->held_()[0]); const Value t_39689 = c.fn->held_()[1];  Value x__39702 = c[0]; Value V3_39703 = c[1]; 
{ double n3_39704 = 0.0;
for (; (n3_39704 < 10.0); (n3_39704 = (n3_39704 + 1.0))) {
{
double s2_39705 = ((n3_39704 / 10.0) * hit2_39681); double u_39706 = ((num(t_39689) - s2_39705) / 1.7);
if (((u_39706 > 0.0) && (u_39706 < 1.0))) {
(void)({ Value t80131 = ({ const Value t80128 = V3_39703; ({ const Value t80129[] = {Value((f5490(Value(s2_39705), hit2_39681) + 0.2))}; invoke(t80128, NM(90), SITE(50675), t80129, uint32_t(1)); }); }); double t80132 = ({ Value t80130 = get(V3_39703, NM(33), SITE(50676)); (num(t80130) - ((0.15 + (u_39706 * 0.6)) * num(get(V3_39703, NM(117), SITE(50677))))); }); double t80133 = ((0.2 + (u_39706 * 0.5)) * num(get(V3_39703, NM(117), SITE(50678)))); Value t80134 = listed({Value(206.0), Value(184.0), Value(138.0)}); f55(x__39702, t80131, Value(t80132), t80133, t80134, Value((0.55 * (1.0 - u_39706))), Value(n3_39704)); });
}
}
} }
return undefined;
}
// function 156074
Value w5520(const Call& c) { (void)c;   const Value d_39758 = c.fn->held_()[0]; const Value G15_39760 = c.fn->held_()[1]; const Value v_39761 = c.fn->held_()[2]; const Value m3_39763 = c.fn->held_()[3]; const Value t_39771 = c.fn->held_()[4]; const Value run9_39772 = c.fn->held_()[5]; const double c22_39766 = num(c.fn->held_()[6]); const Value X_39764 = c.fn->held_()[7];  Value p_39775 = c[0]; 
if (equal(get(d_39758, NM(117), SITE(50753)), TX(2555))) {
(void)({ const Value t80256 = p_39775; ({ const Value t80257[] = {Value((num(get(G15_39760, NM(514), SITE(50754))) - 0.32)), Value(0.0), Value(function(w5521, "", 1, {}, 2))}; invoke(t80256, NM(410), SITE(50755), t80257, uint32_t(3)); }); });
}
if (truthy(v_39761)) {
{
(void)({ const Value t80258 = p_39775; ({ const Value t80259[] = {element(m3_39763, 0.0), element(m3_39763, 1.0), Value(function(w5522, "", 1, {}, 2)), Value(({ double t80260 = (0.05 * std::sin((num(t_39771) * 1.7))); (t80260 + (truthy(run9_39772) ? (0.04 * std::sin((num(t_39771) * 41.0))) : 0.0)); }))}; invoke(t80258, NM(410), SITE(50756), t80259, uint32_t(4)); }); });
}
} else {
if (equal(get(d_39758, NM(117), SITE(50757)), TX(4250))) {
(void)({ const Value t80261 = p_39775; ({ const Value t80262[] = {Value((num(get(G15_39760, NM(110), SITE(50758))) - 0.02)), Value(0.92), Value(function(w5523, "", 1, {}, 2))}; invoke(t80261, NM(410), SITE(50759), t80262, uint32_t(3)); }); });
} else {
{
(void)({ const Value t80263 = p_39775; ({ const Value t80264[] = {Value((num(get(G15_39760, NM(110), SITE(50760))) - 0.02)), Value(0.9), Value(function(w5524, "", 1, {}, 2))}; invoke(t80263, NM(410), SITE(50761), t80264, uint32_t(3)); }); });
if (less(t_39771, Value(c22_39766), 1)) {
(void)({ const Value t80265 = p_39775; ({ const Value t80266[] = {Value((num(add(X_39764, Value(0.7))) - 0.3)), Value(1.24), Value(function(w5525, "", 1, {}, 2))}; invoke(t80265, NM(410), SITE(50762), t80266, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t80267 = p_39775; ({ const Value t80268[] = {listed({listed({Value((num(get(G15_39760, NM(512), SITE(50763))) - 0.02)), Value(0.52)}), listed({Value((num(get(G15_39760, NM(512), SITE(50764))) - 0.1)), Value(0.6)}), listed({Value((num(get(G15_39760, NM(512), SITE(50765))) - 0.16)), Value(0.56)})}), TX(4307), Value(0.0)}; invoke(t80267, NM(584), SITE(50766), t80268, uint32_t(3)); }); });
return undefined;
}
// function 156353
Value w5562(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_39953 = c.fn->held_()[0]; const Value n3_39954 = c.fn->held_()[1]; const Value ox_39975 = c.fn->held_()[2]; const Value hx7_39957 = c.fn->held_()[3]; const Value r_39959 = c.fn->held_()[4]; const Value c2_39952 = c.fn->held_()[5];  Value p2_39990 = c[0]; 
return ({ const Value t80672[] = {p2_39990, get(G15_39953, NM(92), SITE(51022)), n3_39954, Value(((-(num(ox_39975) - num(hx7_39957))) / num(r_39959))), get(c2_39952, NM(1003), SITE(51023))}; call(G.wheel3_1344, undefined, t80672, uint32_t(5)); });
}
// service 156401
Value f5576(Value c2_40030) { Globals& G = *now_; 
const Value t80760 = c2_40030; needObject(t80760); Value G15_40031 = get(t80760, NM(404), SITE(51070)); Value d_40032 = ({ const Value t80761[] = {G15_40031}; call(G.side6_4915, undefined, t80761, uint32_t(1)); }); Value mx_40033 = ({ const Value t80762[] = {G15_40031}; call(G.lean4_4916, undefined, t80762, uint32_t(1)); }); Value ex_40034 = ({ const Value t80763[] = {get(G15_40031, NM(1865), SITE(51071)), Value((num(get(G15_40031, NM(110), SITE(51072))) - 1.35)), add(get(G15_40031, NM(110), SITE(51073)), Value(1.35))}; call(G.clamp40_4905, undefined, t80763, uint32_t(3)); }); bool lift6_40035 = equal(get(c2_40030, NM(891), SITE(51074)), TX(2787)); double up6_40036 = (lift6_40035 ? 1.62 : 0.0); double F6_40037 = (lift6_40035 ? 0.0 : (-G.DEEP4_4656)); double cut3_40038 = 2.5; Value wx_40039 = add(ex_40034, Value((less(ex_40034, get(G15_40031, NM(110), SITE(51075)), 1) ? (-0.6) : 0.6))); double dir_40040 = Jsign((num(ex_40034) - num(wx_40039))); double y02_40041 = (up6_40036 + Jmax(0.1, (num(get(G15_40031, NM(508), SITE(51076))) - 0.04))); double mouth2_40042 = (F6_40037 + (lift6_40035 ? 1.12 : 0.1));
return made(SHAPE(832), {TX(3786), Value(function(w5577, "view", 1, {Value(cut3_40038), ex_40034, Value(lift6_40035), mx_40033, d_40032}, 2)), Value(4.8), listed({Value(1.3), Value(4.1)}), listed({Value(cut3_40038)}), listed({listed({Value(1.0), get(c2_40030, NM(891), SITE(51077)), TX(3786)})}), listed({listed({Value(0.02), TX(3788)}), listed({Value(0.78), TX(4361), Value(0.0), Value(0.5), Value(cut3_40038)}), listed({Value((cut3_40038 + 0.5)), TX(4362), Value(0.0), Value(0.5), Value((cut3_40038 + 1.79))}), listed({Value((cut3_40038 + 2.18)), TX(4363)})}), Value(function(w5578, "at", 1, {Value(cut3_40038), c2_40030, wx_40039, Value(dir_40040), Value(F6_40037), ex_40034, Value(y02_40041), Value(up6_40036), Value(lift6_40035), Value(mouth2_40042), mx_40033, d_40032, G15_40031}, 0))});
}
Value w5576(const Call& c) { (void)c;  return Value(f5576(c[0])); }
// function 158990
Value w5679(const Call& c) { (void)c;     Value q2_40464 = c[0]; 
return ({ const Value t81511 = ({ Arr* t81508 = array(1); spread(t81508, ({ const Value t81509 = Value(toStr(q2_40464)); ({ const Value t81510[] = {regex(TX(4413), "g")}; invoke(t81509, NM(2215), SITE(51543), t81510, uint32_t(1)); }); })); Value{t81508}; }); ({ const Value t81512[] = {Value(function(w5680, "", 1, {}, 2))}; invoke(t81511, NM(41), SITE(51544), t81512, uint32_t(1)); }); });
}
// function 167014
Value w5811(const Call& c) { (void)c;   const Value d_41000 = c.fn->held_()[0];  Value r_41007 = c[0]; Value k_41008 = c[1]; 
return Value((((num(element(get(d_41000, NM(29), SITE(52367)), k_41008)) * num(r_41007)) * M_PI) / 30000.0));
}
// function 167070
Value w5815(const Call& c) { Globals& G = *now_; (void)c;     const Value t82657 = listOf(c[0]); Value k_41020 = element(t82657, 0.0); Value v_41021 = element(t82657, 1.0); 
return ({ const Value t82658 = G.host3_5313; ({ const Value t82659[] = {TX(2631), made(SHAPE(1029), {k_41020, v_41021})}; invoke(t82658, NM(2269), SITE(52484), t82659, uint32_t(2)); }); });
}
// function 168755
Value w5865(const Call& c) { (void)c;      
return f5863(TX(1154));
}
// now 280
Value w5945(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t84553 = get(G.TICK_13, NM(104), SITE(54575)); !t84553.none() ? t84553 : ({ const Value t84552 = global(NM(1010), SITE(54576)); invoke(t84552, NM(921), SITE(54577), nullptr, uint32_t(0)); }); });
}
// say 379
Value w5958(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value words2_41396 = c[0]; 
(void)({ const Value t84633 = self; invoke(t84633, NM(835), SITE(54655), nullptr, uint32_t(0)); });
(void)({ const Value t84634 = words2_41396; set(self, NM(2447), t84634, SITE(54656)); t84634; });
(void)({ const double t84635 = 6.0; set(self, NM(37), Value(t84635), SITE(54657)); t84635; });
return undefined;
}
// function 1703
Value w6090(const Call& c) { (void)c;   const Value car3_42080 = c.fn->held_()[0];  Value k_42085 = c[0]; 
return ((equal(k_42085, TX(4937)) && less(({ Value t86151; t86151 = ({ const Value t86152 = get(car3_42080, NM(2066), SITE(55979)); if (t86152.none()) goto L86150; get(t86152, NM(2001), SITE(55980)); }); L86150: t86151; }), Value(0.0), 1)) ? TX(805) : (truthy(({ const bool t86149 = equal(k_42085, TX(1347)); !t86149 ? Value(t86149) : get(car3_42080, NM(1425), SITE(55978)); })) ? TX(4909) : k_42085));
}
// wide4 1725
Value f6097(Value v_42113, Value dec_42109, double dot3_42106, double minus_42107, double n3_42105) { Globals& G = *now_; 
Value s2_42114 = ({ const Value t86199[] = {v_42113, dec_42109}; call(G.fix_116, undefined, t86199, uint32_t(2)); });
return ({ const Value t86201 = ({ Arr* t86200 = array(1); spread(t86200, s2_42114); Value{t86200}; }); ({ const Value t86202[] = {Value(function(w6098, "", 2, {Value(dot3_42106), Value(minus_42107), Value(n3_42105)}, 2)), Value(0.0)}; invoke(t86201, NM(478), SITE(56027), t86202, uint32_t(2)); }); });
}
// draw 1952
Value w6127(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_42269 = c[0]; 
Value x_42270 = ({ const Value t86540 = get(self, NM(64), SITE(56302)); invoke(t86540, NM(1170), SITE(56303), nullptr, uint32_t(0)); });
if ((!truthy(x_42270) || !truthy(get(self, NM(2508), SITE(56304))))) {
return undefined;
}
const Value t86541 = get(self, NM(64), SITE(56305)); needObject(t86541); Value w_42271 = get(t86541, NM(30), SITE(56306)); Value h4_42272 = get(t86541, NM(167), SITE(56307)); double foot7_42273 = 16.0; double H6_42274 = ((num(h4_42272) - foot7_42273) / 2.0); Value X_42275 = Value(function(w6128, "X", 1, {w_42271, self}, 2)); Value hi_42276 = ({ const Value t86542 = get(self, NM(2262), SITE(56308)); truthy(t86542) ? t86542 : get(self, NM(2508), SITE(56309)); }); Value best2_42277 = listed({Value(0.0), Value(0.0)});
(void)({ const Value t86543 = get(self, NM(64), SITE(56310)); ({ const Value t86544[] = {Value(function(w6129, "", 1, {X_42275, h4_42272, Value(foot7_42273), w_42271, Value(H6_42274), hi_42276, self}, 2))}; invoke(t86543, NM(2501), SITE(56311), t86544, uint32_t(1)); }); });
Value S37_42278 = get(self, NM(311), SITE(56312));
if (truthy(S37_42278)) {
for (Walk t86545(listed({listed({get(S37_42278, NM(1253), SITE(56313)), TX(4987), Value(1.4)}), listed({get(S37_42278, NM(2137), SITE(56314)), get(G.C_114, NM(60), SITE(56315)), Value(1.8)})})); t86545.next();) { const Value t86546 = listOf(t86545.now()); Value l_42305 = element(t86546, 0.0); Value c2_42306 = element(t86546, 1.0); Value lw_42307 = element(t86546, 2.0);
{ Box* k_42308 = box(Value(0.0));
for (bool t86547 = false;; t86547 = true) { if (t86547) { k_42308 = box(k_42308->v); (k_42308->v = Value((num(k_42308->v) + 1.0)));
 } if (!less(k_42308->v, Value(2.0), 0)) break;
{
double y02_42309 = (H6_42274 * num(add(k_42308->v, Value(1.0))));
(void)({ const Value t86548 = c2_42306; set(x_42270, NM(140), t86548, SITE(56316)); t86548; });
(void)({ const Value t86549 = lw_42307; set(x_42270, NM(144), t86549, SITE(56317)); t86549; });
(void)({ const Value t86550 = TX(72); set(x_42270, NM(138), t86550, SITE(56318)); t86550; });
(void)({ const Value t86551 = x_42270; invoke(t86551, NM(141), SITE(56319), nullptr, uint32_t(0)); });
Box* on13_42310 = box(Value(false));
(void)({ const Value t86553 = ({ const Value t86552[] = {l_42305}; call(G.evened_132, undefined, t86552, uint32_t(1)); }); ({ const Value t86554[] = {Value(function(w6137, "", 2, {Value(reinterpret_cast<uint64_t>(k_42308), 0), X_42275, Value(y02_42309), Value(H6_42274), Value(reinterpret_cast<uint64_t>(on13_42310), 0), x_42270, self}, 2))}; invoke(t86553, NM(12), SITE(56320), t86554, uint32_t(1)); }); });
(void)({ const Value t86555 = x_42270; invoke(t86555, NM(145), SITE(56321), nullptr, uint32_t(0)); });
}
} }
}
}
if (truthy(({ const Value t86556 = t_42269; !truthy(t86556) ? t86556 : Value(less(get(t_42269, NM(28), SITE(56322)), Value(200.0), 1)); }))) {
(void)({ const Value t86557 = listed({Value(Jmax(0.0, num(get(t_42269, NM(1800), SITE(56323))))), Value(Jmax(0.0, num(get(t_42269, NM(29), SITE(56324)))))}); ({ const Value t86558[] = {Value(function(w6138, "", 2, {Value(H6_42274), w_42271, X_42275, t_42269, x_42270, self}, 2))}; invoke(t86557, NM(12), SITE(56325), t86558, uint32_t(1)); }); });
}
return undefined;
}
// live 2939
Value w6216(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_42354 = c.fn->held_()[0]; const Value water5_42353 = c.fn->held_()[1]; const Value clk2_42348 = c.fn->held_()[2]; const Value clamp52_42350 = c.fn->held_()[3]; const Value SANS3_42361 = c.fn->held_()[4]; const Value SOFT7_42365 = c.fn->held_()[5]; const Value U2_42359 = c.fn->held_()[6];  Value p_42835 = c[0]; Value S37_42836 = c[1]; Value D9_42837 = c[2]; Value v_42838 = c[3]; 
Value t_42839 = get(v_42838, NM(104), SITE(57169)); Value N8_42840 = TX(5352); Value hub2_42841 = TX(1693);
(void)({ const Value t87950 = listed({({ const Value t87948[] = {t_42839, D9_42837}; call(fuel2_42354, undefined, t87948, uint32_t(2)); }), ({ const Value t87949[] = {t_42839}; call(water5_42353, undefined, t87949, uint32_t(1)); })}); ({ const Value t87951[] = {Value(function(w6217, "", 2, {p_42835, clk2_42348, clamp52_42350, N8_42840, hub2_42841, self}, 2))}; invoke(t87950, NM(12), SITE(57170), t87951, uint32_t(1)); }); });
(void)({ const Value t87957 = listed({listed({TX(5342), ({ const Value t87952 = get(v_42838, NM(81), SITE(57171)); !truthy(t87952) ? t87952 : Value(!truthy(get(t_42839, NM(2273), SITE(57172)))); })}), listed({TX(5342), ({ const Value t87955 = ({ const Value t87953 = get(v_42838, NM(81), SITE(57173)); !truthy(t87953) ? t87953 : get(t_42839, NM(2273), SITE(57174)); }); !truthy(t87955) ? t87955 : Value(less(({ const Value t87954 = get(t_42839, NM(2511), SITE(57175)); truthy(t87954) ? t87954 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5068), ({ const Value t87956 = get(v_42838, NM(81), SITE(57176)); !truthy(t87956) ? t87956 : Value(!!truthy(get(t_42839, NM(2535), SITE(57177)))); })}), listed({TX(5342), Value(!!truthy(get(t_42839, NM(527), SITE(57178))))})}); ({ const Value t87958[] = {Value(function(w6218, "", 2, {p_42835}, 2))}; invoke(t87957, NM(12), SITE(57179), t87958, uint32_t(1)); }); });
(void)f6146(p_42835, get(v_42838, NM(881), SITE(57180)), Value((-26.0)), Value(38.0), 12.0, 3.0, undefined, undefined, SOFT7_42365);
(void)({ const Value t87959 = p_42835; ({ const Value t87960[] = {get(v_42838, NM(57), SITE(57181)), Value(104.0), Value(12.0), Value(12.0), ({ const Value t87961 = v_42838; ({ const Value t87962[] = {TX(5345), TX(5353)}; invoke(t87961, NM(205), SITE(57182), t87962, uint32_t(2)); }); }), ({ Obj* t87963 = object(2); copyInto(t87963, SANS3_42361); t87963->put(NM(2493), Value(14.0)); Value{t87963}; })}; invoke(t87959, NM(2521), SITE(57183), t87960, uint32_t(6)); }); });
for (Walk t87964(listed({listed({Value((-26.0)), Value(0.0), Value(53.0), ({ const Value t87966[] = {Value(((-128.0) + (256.0 * num(f6151(v_42838, f6147(D9_42837), clamp52_42350, U2_42359)))))}; call(clk2_42348, undefined, t87966, uint32_t(1)); })}), listed({Value(104.0), Value((-8.0)), Value(49.0), ({ const Value t87967 = p_42835; ({ const Value t87968[] = {S37_42836, get(v_42838, NM(28), SITE(57184))}; invoke(t87967, NM(1370), SITE(57185), t87968, uint32_t(2)); }); })})})); t87964.next();) { const Value t87965 = listOf(t87964.now()); Value X_42849 = element(t87965, 0.0); Value y_42850 = element(t87965, 1.0); Value L3_42851 = element(t87965, 2.0); Value w_42852 = element(t87965, 3.0);
{
(void)({ const Value t87969 = p_42835; ({ const Value t87970[] = {X_42849, y_42850, w_42852, TX(5076), L3_42851, Value(3.0), N8_42840, Value(0.0)}; invoke(t87969, NM(527), SITE(57186), t87970, uint32_t(8)); }); });
(void)({ const Value t87971 = p_42835; ({ const Value t87972[] = {X_42849, y_42850, Value(9.0), hub2_42841}; invoke(t87971, NM(215), SITE(57187), t87972, uint32_t(4)); }); });
(void)({ const Value t87973 = p_42835; ({ const Value t87974[] = {X_42849, y_42850, Value(9.0), Value(0.9), TX(5354)}; invoke(t87973, NM(313), SITE(57188), t87974, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3012
Value w6222(const Call& c) { (void)c;   const Value p_42870 = c.fn->held_()[0]; const Value clamp52_42350 = c.fn->held_()[1]; const Value W8_42876 = c.fn->held_()[2];  const Value t88091 = listOf(c[0]); Value X_42880 = element(t88091, 0.0); Value f3_42881 = element(t88091, 1.0); Value q2_42882 = element(t88091, 2.0); Value d_42883 = element(t88091, 3.0); 
return ({ const Value t88092 = p_42870; ({ const Value t88093[] = {Value((num(X_42880) - 15.0)), Value(70.0), Value((30.0 * num(({ const Value t88094[] = {f3_42881}; call(clamp52_42350, undefined, t88094, uint32_t(1)); })))), Value(5.0), ((less(d_42883, Value(0.0), 0) ? less(f3_42881, q2_42882, 0) : less(f3_42881, q2_42882, 1)) ? TX(5366) : W8_42876)}; invoke(t88092, NM(235), SITE(57259), t88093, uint32_t(5)); }); });
}
// labels 5174
Value w6373(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_43948 = c[0]; Value r_43949 = c[1]; Value h4_43950 = c[2]; Value c2_43951 = c[3]; Value t90346 = c[4]; if (t90346.undef()) t90346 = Value(object()); const Value t90347 = t90346; needObject(t90347); Value t90348 = get(t90347, NM(103), SITE(58597)); if (t90348.undef()) t90348 = Value(object()); Value st4_43952 = t90348; Value red_43953 = get(t90347, NM(1080), SITE(58598)); Value follow2_43954 = get(t90347, NM(2499), SITE(58599)); Value f3_43955 = get(t90347, NM(166), SITE(58600)); Value t90349 = get(t90347, NM(48), SITE(58601)); if (t90349.undef()) t90349 = Value(object()); Value font_43956 = t90349; Value t90350 = get(t90347, NM(80), SITE(58602)); if (t90350.undef()) t90350 = Value(0.0); Value from3_43957 = t90350; Value t90351 = get(t90347, NM(276), SITE(58603)); if (t90351.undef()) t90351 = Value(1.0); Value every_43958 = t90351; Value t90352 = get(t90347, NM(484), SITE(58604)); if (t90352.undef()) t90352 = Value(INFINITY); Value to_43959 = t90352; 
double n3_43960 = ({ double t90354 = ({ Value t90353 = get(S37_43948, NM(260), SITE(58605)); (num(t90353) / num(get(S37_43948, NM(2542), SITE(58606)))); }); (t90354 / num(every_43958)); });
Value far6_43961 = lengthOf(Value(toStr(Value(Jround(({ Value t90355 = get(S37_43948, NM(260), SITE(58607)); (num(t90355) / num(get(S37_43948, NM(2524), SITE(58608)))); }))))), SITE(58609)); double room8_43962 = (std::fabs(({ Value t90362 = ({ const Value t90356 = self; ({ const Value t90357[] = {S37_43948, get(S37_43948, NM(260), SITE(58610))}; invoke(t90356, NM(1370), SITE(58611), t90357, uint32_t(2)); }); }); (num(t90362) - num(({ const Value t90358 = self; ({ const Value t90359[] = {S37_43948, Value(({ Value t90361 = get(S37_43948, NM(260), SITE(58612)); (num(t90361) - ({ Value t90360 = get(S37_43948, NM(2542), SITE(58613)); (num(t90360) * num(every_43958)); })); }))}; invoke(t90358, NM(1370), SITE(58614), t90359, uint32_t(2)); }); }))); })) * num(r_43949)); Value wide4_43963 = (truthy(f3_43955) ? Value(0.56) : ({ Value t90365 = ({ const Value t90363 = get(st4_43952, NM(30), SITE(58615)); truthy(t90363) ? t90363 : Value(0.6); }); add(t90365, ({ const Value t90364 = get(st4_43952, NM(275), SITE(58616)); !t90364.none() ? t90364 : Value(0.24); })); }));
(void)(h4_43950 = Value(({ Value t90366 = h4_43950; Jmin(num(t90366), ((room8_43962 * 0.86) / (num(far6_43961) * num(wide4_43963)))); })));
if ((({ Value t90367 = h4_43950; (num(t90367) * num(get(self, NM(117), SITE(58617)))); }) < 7.0)) {
(void)(every_43958 = Value(({ Value t90370 = every_43958; (num(t90370) * num(({ const Value t90368 = self; ({ const Value t90369[] = {S37_43948, Value(room8_43962), Value((7.0 / num(get(self, NM(117), SITE(58618))))), Value((num(wide4_43963) * 0.92))}; invoke(t90368, NM(276), SITE(58619), t90369, uint32_t(4)); }); }))); })));
}
(void)(n3_43960 = ({ double t90372 = ({ Value t90371 = get(S37_43948, NM(260), SITE(58620)); (num(t90371) / num(get(S37_43948, NM(2542), SITE(58621)))); }); (t90372 / num(every_43958)); }));
{ double i_43964 = 0.0;
for (; ({ double t90374 = i_43964; (t90374 <= (n3_43960 + 0.01)); }); (i_43964 = (i_43964 + 1.0))) {
{
double v_43965 = ({ double t90376 = ({ double t90375 = i_43964; (t90375 * num(get(S37_43948, NM(2542), SITE(58622)))); }); (t90376 * num(every_43958)); });
if ((less(Value(v_43965), from3_43957, 0) || less(Value(v_43965), to_43959, 1))) {
continue;
}
Value a2_43966 = ({ const Value t90377 = self; ({ const Value t90378[] = {S37_43948, Value(v_43965)}; invoke(t90377, NM(1370), SITE(58623), t90378, uint32_t(2)); }); }); Value X_43967 = ({ Value t90379 = get(S37_43948, NM(0), SITE(58624)); add(t90379, Value((std::cos(num(a2_43966)) * num(r_43949)))); }); Value Y_43968 = ({ Value t90380 = get(S37_43948, NM(33), SITE(58625)); add(t90380, Value((std::sin(num(a2_43966)) * num(r_43949)))); }); Value s2_43969 = Value(toStr(Value((v_43965 / num(get(S37_43948, NM(2524), SITE(58626))))))); Value col_43970 = (truthy(({ const Value t90381 = red_43953; !truthy(t90381) ? t90381 : Value((v_43965 >= (num(get(S37_43948, NM(1080), SITE(58627))) - 1.0))); })) ? red_43953 : c2_43951); Value rot_43971 = (truthy(follow2_43954) ? add(a2_43966, Value((G.PI_168 / 2.0))) : Value(0.0));
if (truthy(f3_43955)) {
(void)({ const Value t90382 = self; ({ const Value t90383[] = {s2_43969, X_43967, Y_43968, Value((num(h4_43950) * 1.36)), col_43970, ({ Obj* t90384 = object(3); t90384->put(NM(166), f3_43955); copyInto(t90384, font_43956); t90384->put(NM(617), rot_43971); Value{t90384}; })}; invoke(t90382, NM(60), SITE(58628), t90383, uint32_t(6)); }); });
} else {
(void)({ const Value t90385 = self; ({ const Value t90386[] = {s2_43969, X_43967, Y_43968, h4_43950, col_43970, st4_43952, rot_43971}; invoke(t90385, NM(2521), SITE(58629), t90386, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// cell 6719
Value w6512(const Call& c) { (void)c; Value self = c.self;    Value p_44648 = c[0]; Value f3_44649 = c[1]; Value c2_44650 = c[2]; 
(void)({ const Value t92664 = p_44648; ({ const Value t92665[] = {Value((num(({ const Value t92666 = self; ({ const Value t92667[] = {f3_44649}; invoke(t92666, NM(90), SITE(60060), t92667, uint32_t(1)); }); })) - 1.9)), Value((num(({ const Value t92668 = self; ({ const Value t92669[] = {f3_44649}; invoke(t92668, NM(811), SITE(60061), t92669, uint32_t(1)); }); })) - 10.0)), Value(3.8), Value((20.0 + (16.0 * num(f3_44649)))), c2_44650}; invoke(t92664, NM(235), SITE(60062), t92665, uint32_t(5)); }); });
return undefined;
}
// T 6769
Value w6519(const Call& c) { Globals& G = *now_; (void)c;     Value f3_44671 = c[0]; 
double q2_44672 = Jmin(1.0, num(f3_44671));
return Value(((32.0 - (100.0 * Jpow(std::sin(((G.PI_168 * Jpow(((q2_44672 * 0.82) + 0.05), 1.15)) * 0.62)), 1.3))) + (46.0 * Jmax(0.0, (q2_44672 - 0.8)))));
}
// gateAt 7730
Value w6595(const Call& c) { Globals& G = *now_; (void)c;     Value i_45025 = c[0]; Value time_45026 = c[1]; 
double t_45027 = Jmod(num(add(time_45026, Value((74.0 * num(({ const Value t93677[] = {get(i_45025, NM(86), SITE(60914)), Value(4.0)}; call(G.hash_29, undefined, t93677, uint32_t(2)); })))))), 74.0);
return made(SHAPE(1186), {Value(t_45027), Value(((t_45027 > 4.0) && (t_45027 < (20.0 + ((78.0 + 60.0) / 17.0)))))});
}
// resetTransform 8949
Value w6647(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held2_304) {
(void)call(G.flush_315, undefined, nullptr, uint32_t(0));
}
(void)(G.has_303 = false);
(void)({ const Value t93926 = get(G.P_288, NM(2554), SITE(61060)); ({ const Value t93927[] = {self}; invoke(t93926, NM(280), SITE(61061), t93927, uint32_t(1)); }); });
return undefined;
}
// at14 10681
double f6785(Value p_46004, Value l_45999, Value T4_46000) { 
return ({ double t95841 = ({ Value t95840 = get(p_46004, NM(0), SITE(62346)); (num(t95840) - num(get(element(l_45999, 0.0), NM(0), SITE(62347)))); }); (t95841 / num(get(T4_46000, NM(200), SITE(62348)))); });
}
// near2 11118
Value w6821(const Call& c) { (void)c;     Value K_46262 = c[0]; 
return ({ const Value t96509 = global(NM(2), SITE(62771)); ({ const Value t96510[] = {Value(function(w6822, "", 1, {K_46262}, 2)), made(SHAPE(497), {Value(function(w6823, "sun", 1, {K_46262}, 2))})}; invoke(t96509, NM(406), SITE(62772), t96510, uint32_t(2)); }); });
}
// postbox 12606
Value w6919(const Call& c) { (void)c;     Value K_46928 = c[0]; Value q2_46929 = c[1]; Value T4_46930 = c[2]; 
const Value t98527 = K_46928; needObject(t98527); Value c2_46931 = get(t98527, NM(110), SITE(64268)); const Value t98528 = T4_46930; needObject(t98528); Value x_46932 = get(t98528, NM(0), SITE(64269)); Value y_46933 = get(t98528, NM(33), SITE(64270)); Value m3_46934 = get(t98528, NM(200), SITE(64271));
(void)({ const Value t98531 = ({ const Value t98529 = T4_46930; ({ const Value t98530[] = {listed({Value(224.0), Value(178.0), Value(40.0)})}; invoke(t98529, NM(143), SITE(64272), t98530, uint32_t(1)); }); }); set(c2_46931, NM(49), t98531, SITE(64273)); t98531; });
(void)({ const Value t98532 = get(T4_46930, NM(205), SITE(64274)); set(c2_46931, NM(140), t98532, SITE(64275)); t98532; });
(void)({ const double t98533 = 0.9; set(c2_46931, NM(144), Value(t98533), SITE(64276)); t98533; });
(void)({ const Value t98534 = c2_46931; invoke(t98534, NM(141), SITE(64277), nullptr, uint32_t(0)); });
(void)({ const Value t98535 = c2_46931; ({ const Value t98536[] = {Value((num(x_46932) - (0.3 * num(m3_46934)))), Value((num(y_46933) - (1.5 * num(m3_46934)))), Value((0.6 * num(m3_46934))), Value((0.8 * num(m3_46934)))}; invoke(t98535, NM(235), SITE(64278), t98536, uint32_t(4)); }); });
(void)({ const Value t98537 = c2_46931; invoke(t98537, NM(143), SITE(64279), nullptr, uint32_t(0)); });
(void)({ const Value t98538 = c2_46931; invoke(t98538, NM(145), SITE(64280), nullptr, uint32_t(0)); });
(void)({ const Value t98539 = c2_46931; invoke(t98539, NM(141), SITE(64281), nullptr, uint32_t(0)); });
(void)({ const Value t98540 = c2_46931; ({ const Value t98541[] = {x_46932, Value((num(y_46933) - (0.7 * num(m3_46934))))}; invoke(t98540, NM(148), SITE(64282), t98541, uint32_t(2)); }); });
(void)({ const Value t98542 = c2_46931; ({ const Value t98543[] = {x_46932, y_46933}; invoke(t98542, NM(147), SITE(64283), t98543, uint32_t(2)); }); });
(void)({ const Value t98544 = c2_46931; ({ const Value t98545[] = {Value((num(x_46932) - (0.2 * num(m3_46934)))), Value((num(y_46933) - (1.32 * num(m3_46934))))}; invoke(t98544, NM(148), SITE(64284), t98545, uint32_t(2)); }); });
(void)({ const Value t98546 = c2_46931; ({ const Value t98547[] = {add(x_46932, Value((0.2 * num(m3_46934)))), Value((num(y_46933) - (1.32 * num(m3_46934))))}; invoke(t98546, NM(147), SITE(64285), t98547, uint32_t(2)); }); });
(void)({ const Value t98548 = c2_46931; invoke(t98548, NM(145), SITE(64286), nullptr, uint32_t(0)); });
if (less(m3_46934, Value(5.0), 1)) {
{
(void)({ const Value t98551 = ({ const Value t98549 = T4_46930; ({ const Value t98550[] = {listed({Value(238.0), Value(236.0), Value(226.0)})}; invoke(t98549, NM(143), SITE(64287), t98550, uint32_t(1)); }); }); set(c2_46931, NM(49), t98551, SITE(64288)); t98551; });
(void)({ const Value t98552 = c2_46931; ({ const Value t98553[] = {Value((num(x_46932) - (0.16 * num(m3_46934)))), Value((num(y_46933) - (1.14 * num(m3_46934)))), Value((0.32 * num(m3_46934))), Value((0.22 * num(m3_46934)))}; invoke(t98552, NM(243), SITE(64289), t98553, uint32_t(4)); }); });
}
}
(void)({ const Value t98554 = K_46928; ({ const Value t98555[] = {add(get(q2_46929, NM(64), SITE(64290)), Value(1.1)), get(q2_46929, NM(88), SITE(64291)), ({ Obj* t98556 = object(3); copyInto(t98556, ({ const Value t98557 = K_46928; ({ const Value t98558[] = {get(q2_46929, NM(92), SITE(64292))}; invoke(t98557, NM(330), SITE(64293), t98558, uint32_t(1)); }); })); t98556->put(NM(96), Value((-1.0))); t98556->put(NM(95), TX(648)); Value{t98556}; })}; invoke(t98554, NM(107), SITE(64294), t98555, uint32_t(3)); }); });
return undefined;
}
// y 20391
Value w7439(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out9_49773 = c[0]; Value t105956 = c[1]; if (t105956.undef()) t105956 = get(get(self, NM(811), SITE(69768)), NM(447), SITE(69769)); Value q2_49774 = t105956; 
return Value(({ Value t105958 = ({ const Value t105957[] = {q2_49774, out9_49773}; call(G.oursAt_41, undefined, t105957, uint32_t(2)); }); (num(t105958) / G.LANE_32); }));
}
// thumb 22230
Value w7540(const Call& c) { Globals& G = *now_; (void)c;     Value t_50471 = c[0]; 
return made(SHAPE(1321), {listed({Value(0.48), Value((-0.04))}), G.E_723, Value((0.1 * num(({ const Value t108225[] = {Value((num(t_50471) * 4.0))}; call(G.sin2_709, undefined, t108225, uint32_t(1)); }))))});
}
// jack 22392
Value w7626(const Call& c) { Globals& G = *now_; (void)c;     Value t_50578 = c[0]; 
Value u_50579 = ({ const Value t108401[] = {({ const Value t108402[] = {Value((num(t_50578) * 4.0))}; call(G.sin2_709, undefined, t108402, uint32_t(1)); })}; call(G.abs_711, undefined, t108401, uint32_t(1)); });
return made(SHAPE(1351), {({ const Value t108403[] = {listed({Value(0.2), Value((-0.46))}), listed({Value(0.16), Value(0.52)}), u_50579}; call(G.mid2_721, undefined, t108403, uint32_t(3)); }), ({ const Value t108404[] = {listed({Value((-0.16)), Value((-0.46))}), listed({Value((-0.14)), Value(0.52)}), u_50579}; call(G.mid2_721, undefined, t108404, uint32_t(3)); }), listed({listed({Value((0.06 + (0.24 * num(u_50579)))), Value(0.0)}), listed({Value(((-0.04) - (0.24 * num(u_50579)))), Value(0.0)})}), Value((0.1 * num(({ const Value t108405[] = {({ const Value t108406[] = {Value((num(t_50578) * 8.0))}; call(G.sin2_709, undefined, t108406, uint32_t(1)); })}; call(G.abs_711, undefined, t108405, uint32_t(1)); }))))});
}
// dustoff 22406
Value w7634(const Call& c) { Globals& G = *now_; (void)c;     Value t_50588 = c[0]; 
return made(SHAPE(1332), {listed({Value(0.1), Value(((-0.36) + (0.1 * num(({ const Value t108425[] = {Value((num(t_50588) * 12.0))}; call(G.sin2_709, undefined, t108425, uint32_t(1)); })))))}), listed({Value(0.06), Value(((-0.3) + (0.1 * num(({ const Value t108426[] = {Value(((num(t_50588) * 12.0) + 2.0))}; call(G.sin2_709, undefined, t108426, uint32_t(1)); })))))}), Value(0.14), Value(0.3)});
}
// g 26414
Value w7730(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value H6_50949 = c.fn->held_()[0]; const Value X_50941 = c.fn->held_()[1]; const Value side7_50942 = c.fn->held_()[2];  Value z_50954 = c[0]; 
return Value((num(H6_50949) - num(({ const Value t109037 = self; ({ const Value t109038[] = {X_50941, z_50954, side7_50942}; invoke(t109037, NM(342), SITE(72767), t109038, uint32_t(3)); }); }))));
}
// inner 26588
Value w7765(const Call& c) { Globals& G = *now_; (void)c;     Value d_51105 = c[0]; 
return Value((2.1 - (0.15 * num(({ const Value t109353[] = {({ const Value t109354[] = {d_51105}; call(G.abs4_855, undefined, t109354, uint32_t(1)); }), get(G.STOP_554, NM(484), SITE(72971)), add(get(G.STOP_554, NM(484), SITE(72972)), Value(30.0))}; call(G.ease_28, undefined, t109353, uint32_t(3)); })))));
}
// function 27807
Value w7875(const Call& c) { (void)c;     Value q2_51441 = c[0]; 
return Value(equal(Value(kindOf(element(q2_51441, 0.0))), TX(88)));
}
// own3 34118
Value w8065(const Call& c) { (void)c;     Value a2_52051 = c[0]; Value b_52052 = c[1]; 
return Value(({ Value t113848 = get(a2_52051, NM(575), SITE(76501)); equal(t113848, get(b_52052, NM(575), SITE(76502))); }));
}
// function 34369
Value w8079(const Call& c) { (void)c;   const Value R3_52114 = c.fn->held_()[0];   
return Value(less(get(R3_52114, NM(350), SITE(76662)), Value(0.05), 0));
}
// look 34413
Value w8083(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at14_52129 = c[0]; 
Value X_52130 = (equal(Value(kindOf(at14_52129)), TX(1737)) ? at14_52129 : ({ Value t114063; t114063 = ({ const Value t114064 = at14_52129; if (t114064.none()) goto L114062; get(t114064, NM(0), SITE(76697)); }); L114062: t114063; }));
if ((!equal(X_52130, ({ 0.0; undefined; })) && less(({ const Value t114065[] = {Value((num(X_52130) - num(get(self, NM(0), SITE(76698)))))}; call(G.abs7_1024, undefined, t114065, uint32_t(1)); }), Value(0.1), 1))) {
(void)({ const double t114066 = (less(X_52130, get(self, NM(0), SITE(76699)), 0) ? (-1.0) : 1.0); set(self, NM(96), Value(t114066), SITE(76700)); t114066; });
}
return self;
}
// leave 34727
Value w8128(const Call& c) { (void)c; Value self = c.self;  const Value g_52250 = c.fn->held_()[0]; const Value L3_52251 = c.fn->held_()[1];   
(void)({ const bool t114505 = false; set(g_52250, NM(479), Value(t114505), SITE(77061)); t114505; });
(void)({ const Value t114506 = get(g_52250, NM(104), SITE(77062)); set(g_52250, NM(65), t114506, SITE(77063)); t114506; });
(void)({ const Value t114507 = L3_52251; ({ const Value t114508[] = {TX(4575), Value((-16.0)), self, Value(0.8)}; invoke(t114507, NM(884), SITE(77064), t114508, uint32_t(4)); }); });
return undefined;
}
// home 34944
Value w8150(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(1704), SITE(77403)))) {
(void)({ const bool t114848 = true; set(get(self, NM(1704), SITE(77404)), NM(513), Value(t114848), SITE(77405)); t114848; });
}
return undefined;
}
// ladder 35546
Value w8278(const Call& c) { Globals& G = *now_; (void)c;     Value K_52924 = c[0]; Value a2_52925 = c[1]; Value x_52926 = c[2]; Value y_52927 = c[3]; Value m3_52928 = c[4]; Value t_52929 = c[5]; 
Value P14_52930 = ({ const Value t115853[] = {K_52924, a2_52925, x_52926, y_52927, m3_52928}; call(G.pen2_1046, undefined, t115853, uint32_t(5)); }); Value q2_52931 = ({ const Value t115854[] = {TX(1049)}; call(t_52929, undefined, t115854, uint32_t(1)); });
(void)({ const Value t115855 = P14_52930; ({ const Value t115856[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.1), Value(3.2)})}), q2_52931, Value(0.05)}; invoke(t115855, NM(204), SITE(78155), t115856, uint32_t(3)); }); });
(void)({ const Value t115857 = P14_52930; ({ const Value t115858[] = {listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.35), Value(3.2)})}), q2_52931, Value(0.05)}; invoke(t115857, NM(204), SITE(78156), t115858, uint32_t(3)); }); });
{ double i_52932 = 1.0;
for (; (i_52932 < 10.0); (i_52932 = (i_52932 + 1.0))) {
(void)({ const Value t115860 = P14_52930; ({ const Value t115861[] = {listed({listed({Value(((-0.5) + (i_52932 * 0.06))), Value((i_52932 * 0.32))}), listed({Value(((-0.2) + (i_52932 * 0.055))), Value((i_52932 * 0.32))})}), q2_52931}; invoke(t115860, NM(204), SITE(78157), t115861, uint32_t(2)); }); });
} }
return undefined;
}
// paraglider 35951
Value w8318(const Call& c) { Globals& G = *now_; (void)c;     Value c2_53206 = c[0]; Value x_53207 = c[1]; Value y_53208 = c[2]; Value m3_53209 = c[3]; Value d_53210 = c[4]; Value o_53211 = c[5]; 
double k_53212 = Jmax(num(m3_53209), 0.55); double R3_53213 = (5.0 * k_53212);
(void)({ const Value t116469 = ({ const Value t116466 = o_53211; ({ const Value t116467[] = {({ Value t116468 = G.HUES_1053; element(t116468, double(i32((num(get(o_53211, NM(972), SITE(78599))) * 5.0)) | i32(0.0))); })}; invoke(t116466, NM(156), SITE(78600), t116467, uint32_t(1)); }); }); set(c2_53206, NM(49), t116469, SITE(78601)); t116469; });
(void)({ const Value t116470 = get(o_53211, NM(205), SITE(78602)); set(c2_53206, NM(140), t116470, SITE(78603)); t116470; });
(void)({ const double t116471 = 0.6; set(c2_53206, NM(144), Value(t116471), SITE(78604)); t116471; });
(void)({ const Value t116472 = c2_53206; invoke(t116472, NM(141), SITE(78605), nullptr, uint32_t(0)); });
(void)({ const Value t116473 = c2_53206; ({ const Value t116474[] = {Value((num(x_53207) - R3_53213)), Value((num(y_53208) - (5.2 * k_53212)))}; invoke(t116473, NM(148), SITE(78606), t116474, uint32_t(2)); }); });
(void)({ const Value t116475 = c2_53206; ({ const Value t116476[] = {x_53207, Value((num(y_53208) - (10.4 * k_53212))), add(x_53207, Value(R3_53213)), Value((num(y_53208) - (5.2 * k_53212)))}; invoke(t116475, NM(329), SITE(78607), t116476, uint32_t(4)); }); });
(void)({ const Value t116477 = c2_53206; ({ const Value t116478[] = {x_53207, Value((num(y_53208) - (8.4 * k_53212))), Value((num(x_53207) - R3_53213)), Value((num(y_53208) - (5.2 * k_53212)))}; invoke(t116477, NM(329), SITE(78608), t116478, uint32_t(4)); }); });
(void)({ const Value t116479 = c2_53206; invoke(t116479, NM(143), SITE(78609), nullptr, uint32_t(0)); });
(void)({ const Value t116480 = c2_53206; invoke(t116480, NM(141), SITE(78610), nullptr, uint32_t(0)); });
for (Walk t116481(listed({Value((-0.9)), Value((-0.3)), Value(0.3), Value(0.9)})); t116481.next();) { Value e_53214 = t116481.now();
{
(void)({ const Value t116482 = c2_53206; ({ const Value t116483[] = {add(x_53207, Value((num(e_53214) * R3_53213))), Value((num(y_53208) - ((6.0 + (1.6 * (1.0 - std::fabs(num(e_53214))))) * k_53212)))}; invoke(t116482, NM(148), SITE(78611), t116483, uint32_t(2)); }); });
(void)({ const Value t116484 = c2_53206; ({ const Value t116485[] = {x_53207, y_53208}; invoke(t116484, NM(147), SITE(78612), t116485, uint32_t(2)); }); });
}
}
(void)({ const double t116486 = 0.5; set(c2_53206, NM(163), Value(t116486), SITE(78613)); t116486; });
(void)({ const Value t116487 = c2_53206; invoke(t116487, NM(145), SITE(78614), nullptr, uint32_t(0)); });
(void)({ const double t116488 = 1.0; set(c2_53206, NM(163), Value(t116488), SITE(78615)); t116488; });
(void)({ const Value t116489 = get(o_53211, NM(205), SITE(78616)); set(c2_53206, NM(49), t116489, SITE(78617)); t116489; });
(void)({ const Value t116490 = c2_53206; invoke(t116490, NM(141), SITE(78618), nullptr, uint32_t(0)); });
(void)({ const Value t116491 = c2_53206; ({ const Value t116492[] = {x_53207, Value((num(y_53208) - (0.3 * k_53212))), Value(Jmax(0.6, (0.17 * k_53212))), Value(0.0), Value(G.TAU19_1052)}; invoke(t116491, NM(158), SITE(78619), t116492, uint32_t(5)); }); });
(void)({ const Value t116493 = c2_53206; ({ const Value t116494[] = {Value((num(x_53207) - ((num(d_53210) * 0.1) * k_53212))), add(y_53208, Value((0.25 * k_53212))), Value(Jmax(0.7, (0.28 * k_53212))), Value(Jmax(1.0, (0.42 * k_53212))), Value(0.0), Value(0.0), Value(G.TAU19_1052)}; invoke(t116493, NM(142), SITE(78620), t116494, uint32_t(7)); }); });
(void)({ const Value t116495 = c2_53206; ({ const Value t116496[] = {x_53207, add(y_53208, Value((0.35 * k_53212))), Value(((num(d_53210) * 0.75) * k_53212)), Value(Jmax(0.6, (0.18 * k_53212)))}; invoke(t116495, NM(235), SITE(78621), t116496, uint32_t(4)); }); });
(void)({ const Value t116497 = c2_53206; invoke(t116497, NM(143), SITE(78622), nullptr, uint32_t(0)); });
return undefined;
}
// clamp6 38095
Value w8377(const Call& c) { (void)c;     Value v_53504 = c[0]; Value t117305 = c[1]; if (t117305.undef()) t117305 = Value(0.0); Value a2_53505 = t117305; Value t117306 = c[2]; if (t117306.undef()) t117306 = Value(1.0); Value b_53506 = t117306; 
return (less(v_53504, a2_53505, 0) ? a2_53505 : (less(v_53504, b_53506, 1) ? b_53506 : v_53504));
}
// function 38698
Value w8405(const Call& c) { Globals& G = *now_; (void)c;     const Value t117599 = listOf(c[0]); Value n3_53676 = element(t117599, 0.0); Value c2_53677 = element(t117599, 1.0); 
return made(SHAPE(1445), {n3_53676, c2_53677, G.SILVER_1108, TX(6586)});
}
// function 41324
Value w8427(const Call& c) { (void)c;   const Value q2_53732 = c.fn->held_()[0];  Value b_53739 = c[0]; Value i_53740 = c[1]; 
return Value(({ const double t117801 = Jpow(({ double t117800 = ({ Value t117798 = get(b_53739, NM(0), SITE(79503)); (num(t117798) - num(get(element(q2_53732, i_53740), NM(0), SITE(79504)))); }); Jhypot(t117800, ({ Value t117799 = get(b_53739, NM(33), SITE(79505)); (num(t117799) - num(get(element(q2_53732, i_53740), NM(33), SITE(79506)))); })); }), 0.7); truthy(t117801) ? t117801 : 0.000001; }));
}
// function 41952
Value w8470(const Call& c) { (void)c;   const double t_53872 = num(c.fn->held_()[0]);  Value q2_53875 = c[0]; 
return ({ const Value t118050 = ({ const Value t118048 = Value(Jround(((num(q2_53875) * 255.0) / t_53872))); ({ const Value t118049[] = {Value(16.0)}; invoke(t118048, NM(968), SITE(79661), t118049, uint32_t(1)); }); }); ({ const Value t118051[] = {Value(2.0), TX(33)}; invoke(t118050, NM(969), SITE(79662), t118051, uint32_t(2)); }); });
}
// packed 43232
Value w8478(const Call& c) { Globals& G = *now_; (void)c;      
return G.packed_1422;
}
// INK 43247
Value w8488(const Call& c) { Globals& G = *now_; (void)c;      
return G.INK3_1332;
}
// gearbox 43273
Value w8514(const Call& c) { Globals& G = *now_; (void)c;      
return G.gearbox_1357;
}
// section 43401
Value w8566(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_53925 = c[0]; 
Value i_53926 = add(({ const Value t118142[] = {Value((num(s2_53925) / G.G3_1185))}; call(G.floor4_1186, undefined, t118142, uint32_t(1)); }), Value(1.0));
while ((less(({ const Value t118143 = self; ({ const Value t118144[] = {i_53926}; invoke(t118143, NM(65), SITE(79726), t118144, uint32_t(1)); }); }), s2_53925, 1) || less(({ const Value t118145 = self; ({ const Value t118146[] = {Value(1.0), i_53926}; invoke(t118145, NM(167), SITE(79727), t118146, uint32_t(2)); }); }), Value(0.24), 0))) {
(i_53926 = Value((num(i_53926) - 1.0)));
}
return i_53926;
}
// function 43409
Value w8571(const Call& c) { (void)c;   const double x_53931 = num(c.fn->held_()[0]);  Value t_53950 = c[0]; 
return Value((less(Value(x_53931), get(t_53950, NM(64), SITE(79764)), 1) && less(Value(x_53931), get(t_53950, NM(65), SITE(79765)), 0)));
}
// area5 43489
Value f8591(Value p_54045, Value f3_54046, Value o_54047, Value out9_54018) { Globals& G = *now_; if (missing(o_54047)) o_54047 = Value(object()); 
Value a2_54048 = Value(1000000000000.0); Value b_54049 = Value((-1000000000000.0));
for (Walk t118427(p_54045); t118427.next();) { Value q2_54050 = t118427.now();
{
(void)(a2_54048 = ({ const Value t118428[] = {a2_54048, element(q2_54050, 0.0)}; call(G.min9_1188, undefined, t118428, uint32_t(2)); }));
(void)(b_54049 = ({ const Value t118429[] = {b_54049, element(q2_54050, 0.0)}; call(G.max9_1189, undefined, t118429, uint32_t(2)); }));
}
}
(void)({ const Value t118430 = out9_54018; ({ const Value t118431[] = {({ Obj* t118432 = object(8); t118432->put(NM(104), TX(1733)); t118432->put(NM(584), p_54045); t118432->put(NM(166), (equal(Value(kindOf(f3_54046)), TX(1737)) ? listed({f3_54046, f3_54046, f3_54046}) : f3_54046)); t118432->put(NM(75), a2_54048); t118432->put(NM(76), b_54049); t118432->put(NM(192), Value(0.0)); t118432->put(NM(429), Value(0.0)); copyInto(t118432, o_54047); Value{t118432}; })}; invoke(t118430, NM(5), SITE(79904), t118431, uint32_t(1)); }); });
return undefined;
}
Value w8591(const Call& c) { (void)c; const Value out9_54018 = c.fn->held_()[0]; return Value(f8591(c[0], c[1], c[2], out9_54018)); }
// pour 44151
Value w8668(const Call& c) { Globals& G = *now_; (void)c;     Value W8_54508 = c[0]; Value seed2_54509 = c[1]; Value ph_54510 = c[2]; 
Value r_54511 = ({ const Value t119165[] = {seed2_54509, Value(18.0)}; call(G.dice3_1226, undefined, t119165, uint32_t(2)); }); Value s2_54512 = ({ const Value t119166[] = {seed2_54509, Value(5.0)}; call(G.hash_29, undefined, t119166, uint32_t(2)); }); Value lean5_54513 = ({ const Value t119167[] = {Value(0.1), Value(0.42)}; call(r_54511, undefined, t119167, uint32_t(2)); }); double n3_54514 = (less(call(r_54511, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : 2.0); Value C5_54515 = Value(array());
{ double i_54517 = 0.0;
for (; (i_54517 < n3_54514); (i_54517 = (i_54517 + 1.0))) {
(void)({ const Value t119169 = C5_54515; ({ const Value t119170[] = {listed({Value(({ double t119172 = (num(W8_54508) * ((n3_54514 > 1.0) ? (0.33 + (0.34 * i_54517)) : 0.48)); (t119172 + (num(({ const Value t119171[] = {Value((-0.05)), Value(0.05)}; call(r_54511, undefined, t119171, uint32_t(2)); })) * num(W8_54508))); })), Value((num(W8_54508) * num(({ const Value t119173[] = {Value(0.09), Value(0.15)}; call(r_54511, undefined, t119173, uint32_t(2)); })))), ({ const Value t119174[] = {Value(0.7), Value(1.0)}; call(r_54511, undefined, t119174, uint32_t(2)); })})}; invoke(t119169, NM(5), SITE(80048), t119170, uint32_t(1)); }); });
} }
double reach6_54516 = ({ Value t119176 = ({ const Value t119175[] = {Value(0.0), Value(0.35)}; call(r_54511, undefined, t119175, uint32_t(2)); }); (num(t119176) * (less(call(r_54511, undefined, nullptr, uint32_t(0)), Value(0.4), 0) ? 1.0 : 0.0)); });
return Value(function(w8669, "", 2, {lean5_54513, s2_54512, ph_54510, C5_54515, Value(reach6_54516)}, 2));
}
// function 44174
Value w8671(const Call& c) { Globals& G = *now_; (void)c;   const double mid6_54541 = num(c.fn->held_()[0]); const Value W8_54536 = c.fn->held_()[1]; const Value s2_54540 = c.fn->held_()[2]; const Value ph_54538 = c.fn->held_()[3]; const Value bow4_54542 = c.fn->held_()[4]; const Value tilt2_54543 = c.fn->held_()[5]; const Value steps3_54544 = c.fn->held_()[6];  Value x_54545 = c[0]; Value y_54546 = c[1]; 
double u_54547 = ({ double t119219 = (num(x_54545) - mid6_54541); (t119219 / (num(W8_54536) * 0.5)); }); Value m3_54548 = ({ const Value t119220[] = {add(Value((num(x_54545) * 0.22)), s2_54540), Value(({ double t119221 = (num(y_54546) * 0.3); (t119221 + (num(ph_54538) * 0.01)); }))}; call(G.fb_1220, undefined, t119220, uint32_t(2)); }); Value n3_54549 = ({ const Value t119222[] = {({ Value t119223 = add(Value((num(x_54545) * 0.9)), s2_54540); add(t119223, Value((0.2 * num(m3_54548)))); }), Value((num(y_54546) * 1.1))}; call(G.fb_1220, undefined, t119222, uint32_t(2)); }); Value f3_54550 = ({ const Value t119224[] = {Value(({ double t119225 = (num(x_54545) * 2.6); (t119225 + (0.3 * num(n3_54549))); })), add(Value((num(y_54546) * 2.2)), s2_54540)}; call(G.fb_1220, undefined, t119224, uint32_t(2)); }); Value e_54551 = ({ const Value t119226[] = {Value((num(x_54545) * 6.5)), add(Value((num(y_54546) * 4.0)), s2_54540)}; call(G.fb_1220, undefined, t119226, uint32_t(2)); }); double base9_54552 = ({ double t119228 = ({ double t119227 = (0.44 - (num(bow4_54542) * Jpow(std::fabs(u_54547), 1.7))); (t119227 + (num(tilt2_54543) * u_54547)); }); (t119228 + (0.05 * num(m3_54548))); }); double rag_54553 = ({ double t119233 = ({ double t119230 = ({ double t119229 = (0.044 * num(n3_54549)); (t119229 + (0.04 * num(f3_54550))); }); (t119230 + (0.008 * num(e_54551))); }); (t119233 * (1.0 + (1.1 * num(({ const Value t119231[] = {Value((0.5 + (1.6 * num(({ const Value t119232[] = {add(Value((num(x_54545) * 0.35)), s2_54540), Value(3.3)}; call(G.fb_1220, undefined, t119232, uint32_t(2)); })))))}; call(G.clamp_25, undefined, t119231, uint32_t(1)); }))))); }); double d_54554 = ((num(y_54546) - base9_54552) - rag_54553); Value t_54555 = ({ const Value t119234[] = {Value(((num(y_54546) - base9_54552) / Jmax(0.1, (0.92 - base9_54552))))}; call(G.clamp_25, undefined, t119234, uint32_t(1)); }); double w_54556 = ({ double t119236 = ({ double t119235 = (((num(steps3_54544) * M_PI) * 2.0) * Jpow(num(t_54555), 0.8)); (t119235 + (1.8 * num(m3_54548))); }); (t119236 + (0.8 * num(n3_54549))); }); double step4_54557 = (0.5 + (0.5 * std::sin(w_54556)));
(void)(G.A_1222 = Value((({ Value t119240 = ({ const Value t119237[] = {Value(d_54554), Value((-0.03)), Value(0.06)}; call(G.ease_28, undefined, t119237, uint32_t(3)); }); (num(t119240) * (1.0 - num(({ const Value t119238[] = {({ Value t119239 = add(y_54546, Value((0.1 * num(m3_54548)))); add(t119239, Value((0.05 * num(n3_54549)))); }), Value(0.62), Value(0.98)}; call(G.ease_28, undefined, t119238, uint32_t(3)); })))); }) * (0.8 + (0.2 * step4_54557)))));
(void)(G.A_1222 = Value(({ Value t119246 = G.A_1222; Jmax(num(t119246), ({ double t119245 = ({ double t119243 = (0.3 * num(({ const Value t119241[] = {Value(d_54554), Value((-0.16)), Value(0.02)}; call(G.ease_28, undefined, t119241, uint32_t(3)); }))); (t119243 * num(({ const Value t119242[] = {Value((0.4 + (1.6 * num(f3_54550))))}; call(G.clamp_25, undefined, t119242, uint32_t(1)); }))); }); (t119245 * (1.0 - num(({ const Value t119244[] = {y_54546, Value(0.5), Value(0.9)}; call(G.ease_28, undefined, t119244, uint32_t(3)); })))); })); })));
(void)(G.H2_1223 = Value(({ double t119248 = ({ double t119247 = ((0.055 * step4_54557) * (1.0 - (0.5 * num(t_54555)))); (t119247 + (0.02 * num(n3_54549))); }); (t119248 + (0.012 * num(f3_54550))); })));
(void)(G.O_1224 = ({ const Value t119249[] = {Value(({ double t119253 = (({ double t119252 = (1.05 - (0.8 * num(({ const Value t119250[] = {t_54555, Value(0.06), Value(0.4)}; call(G.ease_28, undefined, t119250, uint32_t(3)); })))); (t119252 + (0.5 * num(({ const Value t119251[] = {t_54555, Value(0.5), Value(1.0)}; call(G.ease_28, undefined, t119251, uint32_t(3)); })))); }) + (0.2 * (0.5 - step4_54557))); (t119253 + (0.12 * num(n3_54549))); }))}; call(G.clamp_25, undefined, t119249, uint32_t(1)); }));
return undefined;
}
// len 44195
Value w8673(const Call& c) { Globals& G = *now_; (void)c;     Value W8_54570 = c[0]; Value seed2_54571 = c[1]; Value ph_54572 = c[2]; 
Value r_54573 = ({ const Value t119272[] = {seed2_54571, Value(16.0)}; call(G.dice3_1226, undefined, t119272, uint32_t(2)); }); Value s2_54574 = ({ const Value t119273[] = {seed2_54571, Value(3.0)}; call(G.hash_29, undefined, t119273, uint32_t(2)); }); Value tilt2_54575 = ({ const Value t119274[] = {Value((-0.07)), Value(0.07)}; call(r_54573, undefined, t119274, uint32_t(2)); }); Value lay2_54576 = ({ const Value t119275[] = {Value(5.0), Value(8.0)}; call(r_54573, undefined, t119275, uint32_t(2)); }); bool cap4_54577 = less(call(r_54573, undefined, nullptr, uint32_t(0)), Value(0.55), 0); double cx_54578 = (num(W8_54570) * num(({ const Value t119276[] = {Value(0.46), Value(0.54)}; call(r_54573, undefined, t119276, uint32_t(2)); }))); double rx_54579 = (num(W8_54570) * num(({ const Value t119277[] = {Value(0.38), Value(0.43)}; call(r_54573, undefined, t119277, uint32_t(2)); }))); Value hi_54580 = ({ const Value t119278[] = {Value(0.24), Value(0.32)}; call(r_54573, undefined, t119278, uint32_t(2)); }); Value lo_54581 = ({ const Value t119279[] = {Value(0.13), Value(0.2)}; call(r_54573, undefined, t119279, uint32_t(2)); }); double off3_54582 = (num(({ const Value t119280[] = {Value((-0.1)), Value(0.1)}; call(r_54573, undefined, t119280, uint32_t(2)); })) * num(W8_54570));
return Value(function(w8674, "", 2, {s2_54574, ph_54572, Value(cx_54578), Value(rx_54579), tilt2_54575, hi_54580, lo_54581, lay2_54576, Value(cap4_54577), Value(off3_54582)}, 2));
}
// function 44428
Value w8706(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_54928 = c.fn->held_()[0]; const Value s1_54929 = c.fn->held_()[1]; const Value ph_54927 = c.fn->held_()[2];  Value U2_54930 = c[0]; Value Z6_54931 = c[1]; Value lod_54932 = c[2]; 
Value m3_54933 = ({ const Value t119668[] = {add(Value((num(U2_54930) * 0.035)), s0_54928), ({ Value t119669 = add(Value((num(Z6_54931) * 0.06)), s1_54929); add(t119669, Value((num(ph_54927) * 0.006))); })}; call(G.fb_1220, undefined, t119668, uint32_t(2)); }); Value n3_54934 = ({ const Value t119670[] = {add(Value((num(U2_54930) * 0.16)), s1_54929), Value(({ double t119671 = (num(Z6_54931) * 0.3); (t119671 + (0.2 * num(m3_54933))); }))}; call(G.fb_1220, undefined, t119670, uint32_t(2)); }); Value f3_54935 = ({ const Value t119672[] = {Value(({ double t119673 = (num(U2_54930) * 0.1); (t119673 + (0.3 * num(m3_54933))); })), add(Value((num(Z6_54931) * 1.5)), s0_54928)}; call(G.fb_1220, undefined, t119672, uint32_t(2)); }); Value band5_54936 = ({ const Value t119674[] = {({ const Value t119675[] = {add(Value((num(U2_54930) * 0.045)), s1_54929), add(Value(({ double t119676 = (num(Z6_54931) * 0.1); (t119676 + (0.25 * num(m3_54933))); })), s0_54928)}; call(G.fb_1220, undefined, t119675, uint32_t(2)); }), Value((-0.22)), Value(0.25)}; call(G.ease_28, undefined, t119674, uint32_t(3)); }); double y_54937 = ({ double t119678 = ({ double t119677 = (num(Z6_54931) * 1.0); (t119677 + (2.2 * num(m3_54933))); }); (t119678 + (0.22 * num(U2_54930))); }); double w_54938 = (0.5 + (0.5 * std::sin(((y_54937 * 13.0) + (3.5 * num(n3_54934)))))); double w2_54939 = (0.5 + (0.5 * std::sin(({ double t119680 = (({ double t119679 = (num(Z6_54931) * 0.8); (t119679 - (num(U2_54930) * 0.8)); }) * 15.0); (t119680 + (9.0 * num(m3_54933))); })))); Value side7_54940 = ({ const Value t119681[] = {({ const Value t119682[] = {Value(((num(U2_54930) * 0.08) - num(s0_54928))), Value((num(Z6_54931) * 0.08))}; call(G.fb_1220, undefined, t119682, uint32_t(2)); }), Value((-0.2)), Value(0.2)}; call(G.ease_28, undefined, t119681, uint32_t(3)); });
(void)(G.A_1222 = ({ const Value t119683[] = {Value(({ double t119689 = ((({ double t119687 = ({ double t119686 = ({ double t119685 = (0.16 + ({ double t119684 = ((0.42 * Jpow(w_54938, 1.6)) * num(lod_54932)); (t119684 * (1.0 - (0.6 * num(side7_54940)))); })); (t119685 + (((0.3 * Jpow(w2_54939, 2.0)) * num(lod_54932)) * num(side7_54940))); }); (t119686 + (0.55 * num(f3_54935))); }); (t119687 + (0.3 * num(n3_54934))); }) * num(band5_54936)) * 1.35); (t119689 * num(({ const Value t119688[] = {Z6_54931, Value(2.7), Value(5.5)}; call(G.ease_28, undefined, t119688, uint32_t(3)); }))); }))}; call(G.clamp_25, undefined, t119683, uint32_t(1)); }));
(void)(G.H2_1223 = Value(0.0));
(void)(G.O_1224 = Value((0.45 * (1.0 - num(G.A_1222)))));
return undefined;
}
// function 44924
Value w8718(const Call& c) { (void)c;     const Value t119730 = listOf(c[0]); Value z_54967 = element(t119730, 0.0); Value gap3_54968 = element(t119730, 1.0); Value far6_54969 = element(t119730, 2.0); Value i_54970 = c[1]; 
return made(SHAPE(1484), {TX(1583), z_54967, gap3_54968, (truthy(far6_54969) ? listed({Value(5200.0), Value(10500.0)}) : listed({Value(1900.0), Value(5200.0)})), Value((truthy(far6_54969) ? 0.16 : 0.27)), listed({Value(800.0), Value(1120.0)}), Value((truthy(far6_54969) ? 1.0 : 0.86)), Value(0.0), Value(0.93), i_54970});
}
// function 46938
Value w8845(const Call& c) { (void)c;   const Value time_55612 = c.fn->held_()[0];  Value e_55618 = c[0]; 
return Value((({ double t122197 = (num(time_55612) - num(get(e_55618, NM(1120), SITE(82309)))); less(Value(t122197), get(e_55618, NM(811), SITE(82310)), 0); }) && less(time_55612, get(e_55618, NM(1120), SITE(82311)), 3)));
}
// lay2 47444
Value f8889(Value z0_55957, Value z1_55958, Value k_55959, Value c2_55916, Value K_55914, Value dX_55954, Value n3_55953, Value PX_55923, Value PY_55924, Value world_55925) { Globals& G = *now_; 
bool on13_55960 = false;
(void)({ const Value t122939 = c2_55916; invoke(t122939, NM(141), SITE(82966), nullptr, uint32_t(0)); });
{ double X_55961 = (std::floor((num(get(K_55914, NM(99), SITE(82967))) / 10.0)) * 10.0);
for (; ({ double t122941 = X_55961; less(Value(t122941), get(K_55914, NM(100), SITE(82968)), 0); }); (void)(X_55961 = (X_55961 + 10.0))) {
{
Value q3_55962 = ({ const Value t122942[] = {Value((X_55961 + 5.0))}; call(k_55959, undefined, t122942, uint32_t(1)); });
if (less(q3_55962, Value(0.3), 0)) {
continue;
}
(void)(on13_55960 = true);
Value i0_55963 = ({ const Value t122943[] = {Value(Jround((({ double t122944 = X_55961; (t122944 - num(get(K_55914, NM(99), SITE(82969)))); }) / num(dX_55954)))), Value(0.0), n3_55953}; call(G.clamp_25, undefined, t122943, uint32_t(3)); }); Value i1_55964 = ({ const Value t122945[] = {Value(Jround((({ double t122946 = (X_55961 + 10.0); (t122946 - num(get(K_55914, NM(99), SITE(82970)))); }) / num(dX_55954)))), Value(0.0), n3_55953}; call(G.clamp_25, undefined, t122945, uint32_t(3)); }); Value a2_55965 = ({ Value t122947 = get(K_55914, NM(99), SITE(82971)); add(t122947, Value((num(i0_55963) * num(dX_55954)))); }); Value b_55966 = ({ Value t122948 = get(K_55914, NM(99), SITE(82972)); add(t122948, Value((num(i1_55964) * num(dX_55954)))); });
(void)({ const Value t122949 = c2_55916; ({ const Value t122950[] = {({ const Value t122951[] = {a2_55965, ({ const Value t122952[] = {i0_55963}; call(z0_55957, undefined, t122952, uint32_t(1)); })}; call(PX_55923, undefined, t122951, uint32_t(2)); }), ({ const Value t122953[] = {({ const Value t122954 = world_55925; ({ const Value t122955[] = {a2_55965}; invoke(t122954, NM(344), SITE(82973), t122955, uint32_t(1)); }); }), ({ const Value t122956[] = {i0_55963}; call(z0_55957, undefined, t122956, uint32_t(1)); })}; call(PY_55924, undefined, t122953, uint32_t(2)); })}; invoke(t122949, NM(148), SITE(82974), t122950, uint32_t(2)); }); });
(void)({ const Value t122957 = c2_55916; ({ const Value t122958[] = {({ const Value t122959[] = {b_55966, ({ const Value t122960[] = {i1_55964}; call(z0_55957, undefined, t122960, uint32_t(1)); })}; call(PX_55923, undefined, t122959, uint32_t(2)); }), ({ const Value t122961[] = {({ const Value t122962 = world_55925; ({ const Value t122963[] = {b_55966}; invoke(t122962, NM(344), SITE(82975), t122963, uint32_t(1)); }); }), ({ const Value t122964[] = {i1_55964}; call(z0_55957, undefined, t122964, uint32_t(1)); })}; call(PY_55924, undefined, t122961, uint32_t(2)); })}; invoke(t122957, NM(147), SITE(82976), t122958, uint32_t(2)); }); });
(void)({ const Value t122965 = c2_55916; ({ const Value t122966[] = {({ const Value t122967[] = {b_55966, ({ const Value t122968[] = {i1_55964}; call(z1_55958, undefined, t122968, uint32_t(1)); })}; call(PX_55923, undefined, t122967, uint32_t(2)); }), ({ const Value t122969[] = {({ const Value t122970 = world_55925; ({ const Value t122971[] = {b_55966}; invoke(t122970, NM(344), SITE(82977), t122971, uint32_t(1)); }); }), ({ const Value t122972[] = {i1_55964}; call(z1_55958, undefined, t122972, uint32_t(1)); })}; call(PY_55924, undefined, t122969, uint32_t(2)); })}; invoke(t122965, NM(147), SITE(82978), t122966, uint32_t(2)); }); });
(void)({ const Value t122973 = c2_55916; ({ const Value t122974[] = {({ const Value t122975[] = {a2_55965, ({ const Value t122976[] = {i0_55963}; call(z1_55958, undefined, t122976, uint32_t(1)); })}; call(PX_55923, undefined, t122975, uint32_t(2)); }), ({ const Value t122977[] = {({ const Value t122978 = world_55925; ({ const Value t122979[] = {a2_55965}; invoke(t122978, NM(344), SITE(82979), t122979, uint32_t(1)); }); }), ({ const Value t122980[] = {i0_55963}; call(z1_55958, undefined, t122980, uint32_t(1)); })}; call(PY_55924, undefined, t122977, uint32_t(2)); })}; invoke(t122973, NM(147), SITE(82980), t122974, uint32_t(2)); }); });
}
} }
if (on13_55960) {
(void)({ const Value t122981 = c2_55916; invoke(t122981, NM(143), SITE(82981), nullptr, uint32_t(0)); });
}
return undefined;
}
// all6 47515
Value f8899(Value l_56045, Value c2_56004) { Globals& G = *now_; 
(void)({ const Value t123063 = c2_56004; invoke(t123063, NM(141), SITE(83055), nullptr, uint32_t(0)); });
for (Walk t123064(l_56045); t123064.next();) { const Value t123065 = listOf(t123064.now()); Value x_56046 = element(t123065, 0.0); Value y_56047 = element(t123065, 1.0); Value rx_56048 = element(t123065, 2.0); Value ry_56049 = element(t123065, 3.0); Value p_56050 = element(t123065, 4.0);
{
double u_56051 = (num(rx_56048) * 0.45); double d_56052 = (num(ry_56049) * 0.3);
(void)({ const Value t123066 = c2_56004; ({ const Value t123067[] = {add(x_56046, rx_56048), y_56047}; invoke(t123066, NM(148), SITE(83056), t123067, uint32_t(2)); }); });
(void)({ const Value t123068 = c2_56004; ({ const Value t123069[] = {x_56046, y_56047, rx_56048, ry_56049, Value((-num(p_56050))), Value(0.0), Value(G.TAU26_1320)}; invoke(t123068, NM(142), SITE(83057), t123069, uint32_t(7)); }); });
(void)({ const Value t123070 = c2_56004; ({ const Value t123071[] = {Value((num(x_56046) - (u_56051 * 0.2))), add(y_56047, Value(d_56052))}; invoke(t123070, NM(148), SITE(83058), t123071, uint32_t(2)); }); });
(void)({ const Value t123072 = c2_56004; ({ const Value t123073[] = {Value((num(x_56046) - (num(rx_56048) * 0.75))), add(y_56047, Value(d_56052)), Value(u_56051), Value((num(ry_56049) * 0.62)), Value((-num(p_56050))), Value(0.0), Value(G.TAU26_1320)}; invoke(t123072, NM(142), SITE(83059), t123073, uint32_t(7)); }); });
(void)({ const Value t123074 = c2_56004; ({ const Value t123075[] = {add(add(x_56046, Value((num(rx_56048) * 0.7))), Value(u_56051)), Value((num(y_56047) - d_56052))}; invoke(t123074, NM(148), SITE(83060), t123075, uint32_t(2)); }); });
(void)({ const Value t123076 = c2_56004; ({ const Value t123077[] = {add(x_56046, Value((num(rx_56048) * 0.7))), Value((num(y_56047) - d_56052)), Value(u_56051), Value((num(ry_56049) * 0.55)), Value((-num(p_56050))), Value(0.0), Value(G.TAU26_1320)}; invoke(t123076, NM(142), SITE(83061), t123077, uint32_t(7)); }); });
}
}
return undefined;
}
// from3 47802
double f8917(Value z_56313, Value K_56292, Value box10_56293, Value c0_56302, Value dz_56295, Value f3_56294) { 
return (num(({ Value t123536 = get(K_56292, NM(64), SITE(83507)); add(t123536, Value((({ double t123535 = (num(get(box10_56293, NM(0), SITE(83508))) - num(c0_56302)); (t123535 * num(add(z_56313, dz_56295))); }) / num(f3_56294)))); })) - 3.0);
}
// key 49202
Value w9077(const Call& c) { (void)c;      
return TX(6934);
}
// function 50601
Value w9144(const Call& c) { (void)c;     Value r_57473 = c[0]; 
return element(r_57473, 0.0);
}
// function 50602
Value w9145(const Call& c) { Globals& G = *now_; (void)c;     Value r_57474 = c[0]; 
Value o_57475 = Value(array());
{ double i_57476 = 1.0;
for (; ({ double t125902 = i_57476; less(Value(t125902), lengthOf(r_57474, SITE(84958)), 0); }); (void)(i_57476 = (i_57476 + 3.0))) {
(void)({ const Value t125903 = o_57475; ({ const Value t125904[] = {element(r_57474, i_57476), Value(({ Value t125906 = element(r_57474, (i_57476 + 1.0)); (num(t125906) * std::cos(({ Value t125905 = element(r_57474, (i_57476 + 2.0)); (num(t125905) * G.RAD6_1471); }))); })), Value(({ Value t125908 = element(r_57474, (i_57476 + 1.0)); (num(t125908) * std::sin(({ Value t125907 = element(r_57474, (i_57476 + 2.0)); (num(t125907) * G.RAD6_1471); }))); }))}; invoke(t125903, NM(5), SITE(84959), t125904, uint32_t(3)); }); });
} }
return o_57475;
}
// joshua 51769
Value w9217(const Call& c) { Globals& G = *now_; (void)c;     Value s2_57848 = c[0]; 
Value m3_57849 = Value(array());
(void)f9218(0.0, 0.0, ((num(({ const Value t126676[] = {s2_57848, Value(1.0)}; call(G.hash_29, undefined, t126676, uint32_t(2)); })) - 0.5) * 0.14), 0.4, 0.045, 2.0, m3_57849, s2_57848);
return ({ const Value t126677 = global(NM(2), SITE(85503)); ({ const Value t126678[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(481), {m3_57849})}; invoke(t126677, NM(406), SITE(85504), t126678, uint32_t(2)); }); });
}
// turning 51806
Value w9224(const Call& c) { (void)c;     Value l_57885 = c[0]; 
return ({ const Value t126715 = l_57885; ({ const Value t126716[] = {Value(function(w9225, "", 3, {l_57885}, 2)), Value(0.0)}; invoke(t126715, NM(478), SITE(85518), t126716, uint32_t(2)); }); });
}
// marble 56876
Value w9308(const Call& c) { Globals& G = *now_; (void)c;     Value K_58512 = c[0]; Value i_58513 = c[1]; Value T4_58514 = c[2]; 
Value g_58515 = ({ const Value t128442 = K_58512; ({ const Value t128443[] = {Value(0.5), get(T4_58514, NM(200), SITE(86535))}; invoke(t128442, NM(356), SITE(86536), t128443, uint32_t(2)); }); }); Value P14_58516 = f92(K_58512, T4_58514, made(SHAPE(1233), {g_58515, Value((less(({ const Value t128444 = T4_58514; ({ const Value t128445[] = {Value(1.0)}; invoke(t128444, NM(108), SITE(86537), t128445, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_58517 = listed({Value(214.0), Value(214.0), Value(210.0)}); Value hill__58518 = listed({listed({Value((-120.0)), Value((-10.0))})});
{ double e_58519 = 0.0;
for (; (e_58519 <= 26.0); (e_58519 = (e_58519 + 1.0))) {
{
double u_58520 = (e_58519 / 26.0);
(void)({ const Value t128447 = hill__58518; ({ const Value t128448[] = {listed({Value(((-116.0) + (236.0 * u_58520))), Value((((100.0 * Jpow(std::sin((M_PI * (0.04 + (0.92 * u_58520)))), 0.8)) + (14.0 * num(({ const Value t128449[] = {get(i_58513, NM(86), SITE(86538)), Value(6.0), Value((u_58520 * 7.0))}; call(G.noise_30, undefined, t128449, uint32_t(3)); })))) - 4.0))})}; invoke(t128447, NM(5), SITE(86539), t128448, uint32_t(1)); }); });
}
} }
(void)({ const Value t128450 = hill__58518; ({ const Value t128451[] = {listed({Value(126.0), Value((-10.0))})}; invoke(t128450, NM(5), SITE(86540), t128451, uint32_t(1)); }); });
(void)({ const Value t128452 = P14_58516; ({ const Value t128453[] = {hill__58518, ({ const Value t128454[] = {K_58512, get(i_58513, NM(88), SITE(86541)), listed({Value(112.0), Value(118.0), Value(104.0)}), Value(0.9)}; call(G.land__435, undefined, t128454, uint32_t(4)); })}; invoke(t128452, NM(211), SITE(86542), t128453, uint32_t(2)); }); });
{ double e_58521 = 0.0;
for (; (e_58521 < 16.0); (e_58521 = (e_58521 + 1.0))) {
{
double a2_58522 = (less(({ const Value t128460 = T4_58514; ({ const Value t128461[] = {Value(20.0), Value(e_58521)}; invoke(t128460, NM(108), SITE(86545), t128461, uint32_t(2)); }); }), Value(0.5), 0) ? ((-112.0) + (44.0 * num(({ const Value t128456 = T4_58514; ({ const Value t128457[] = {Value(21.0), Value(e_58521)}; invoke(t128456, NM(108), SITE(86543), t128457, uint32_t(2)); }); })))) : (74.0 + (40.0 * num(({ const Value t128458 = T4_58514; ({ const Value t128459[] = {Value(21.0), Value(e_58521)}; invoke(t128458, NM(108), SITE(86544), t128459, uint32_t(2)); }); })))));
(void)({ const Value t128462 = P14_58516; ({ const Value t128463[] = {Value(a2_58522), Value(((-4.0) + ((26.0 * num(({ const Value t128464 = T4_58514; ({ const Value t128465[] = {Value(22.0), Value(e_58521)}; invoke(t128464, NM(108), SITE(86546), t128465, uint32_t(2)); }); }))) * (1.0 - (std::fabs(a2_58522) / 130.0))))), Value((11.0 + (7.0 * num(({ const Value t128466 = T4_58514; ({ const Value t128467[] = {Value(23.0), Value(e_58521)}; invoke(t128466, NM(108), SITE(86547), t128467, uint32_t(2)); }); }))))), TX(92), Value(e_58521)}; invoke(t128462, NM(229), SITE(86548), t128463, uint32_t(5)); }); });
}
} }
{ Box* e_58523 = box(Value(0.0));
for (bool t128468 = false;; t128468 = true) { if (t128468) { e_58523 = box(e_58523->v); (e_58523->v = Value((num(e_58523->v) + 1.0)));
 } if (!less(e_58523->v, Value(6.0), 0)) break;
{
double a2_58524 = ({ double t128471 = ((-62.0) + (num(e_58523->v) * 9.0)); (t128471 + (6.0 * num(({ const Value t128469 = T4_58514; ({ const Value t128470[] = {Value(1.0), e_58523->v}; invoke(t128469, NM(108), SITE(86549), t128470, uint32_t(2)); }); })))); }); double W8_58525 = (128.0 - (num(e_58523->v) * 15.0));
(void)({ const Value t128472 = P14_58516; ({ const Value t128473[] = {Value(a2_58524), Value(((num(e_58523->v) * 13.0) - 4.0)), Value(W8_58525), Value(13.4), (truthy(double(i32(num(e_58523->v)) & i32(1.0))) ? listed({Value(204.0), Value(204.0), Value(200.0)}) : w_58517)}; invoke(t128472, NM(212), SITE(86550), t128473, uint32_t(5)); }); });
(void)({ const Value t128474 = P14_58516; ({ const Value t128475[] = {({ const Value t128476 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t128477[] = {Value(function(w9309, "", 1, {Value(a2_58524), Value(W8_58525), Value(reinterpret_cast<uint64_t>(e_58523), 0)}, 2))}; invoke(t128476, NM(41), SITE(86551), t128477, uint32_t(1)); }); }), ({ const Value t128478 = K_58512; ({ const Value t128479[] = {G.BLACK2_277, Value(0.18)}; invoke(t128478, NM(198), SITE(86552), t128479, uint32_t(2)); }); }), Value(0.7)}; invoke(t128474, NM(213), SITE(86553), t128475, uint32_t(3)); }); });
}
} }
(void)({ const Value t128480 = P14_58516; ({ const Value t128481[] = {listed({listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(34.0)})}), listed({listed({Value(60.0), Value(34.0)}), listed({Value(22.0), Value(38.0)})}), listed({listed({Value(60.0), Value(40.0)}), listed({Value(22.0), Value(38.0)})}), listed({listed({Value(60.0), Value(34.0)}), listed({Value(60.0), Value(40.0)})}), listed({listed({Value(30.0), Value(37.0)}), listed({Value(30.0), Value(14.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(Jmax(1.2, (1.0 * num(get(P14_58516, NM(200), SITE(86554))))))}; invoke(t128480, NM(213), SITE(86555), t128481, uint32_t(3)); }); });
(void)({ const Value t128482 = P14_58516; ({ const Value t128483[] = {Value(27.0), Value(8.0), Value(7.0), Value(6.0), w_58517}; invoke(t128482, NM(212), SITE(86556), t128483, uint32_t(5)); }); });
{ double e_58527 = 0.0;
for (; (e_58527 < 5.0); (e_58527 = (e_58527 + 1.0))) {
(void)({ const Value t128485 = P14_58516; ({ const Value t128486[] = {Value(((-104.0) + (e_58527 * 9.0))), Value((-6.0)), Value(7.0), Value((4.0 + (3.0 * num(({ const Value t128487 = T4_58514; ({ const Value t128488[] = {Value(3.0), Value(e_58527)}; invoke(t128487, NM(108), SITE(86557), t128488, uint32_t(2)); }); }))))), w_58517}; invoke(t128485, NM(212), SITE(86558), t128486, uint32_t(5)); }); });
} }
return undefined;
}
// function 57419
Value w9394(const Call& c) { (void)c;     Value R3_58901 = c[0]; 
return Value((truthy(get(R3_58901, NM(2762), SITE(87123))) ? 1.0 : 0.0));
}
// postbus 58315
Value w9483(const Call& c) { Globals& G = *now_; (void)c;     Value K_59268 = c[0]; Value q2_59269 = c[1]; Value T4_59270 = c[2]; 
(void)({ const Value t130054 = K_59268; ({ const Value t130055[] = {made(SHAPE(1221), {TX(1835), get(q2_59269, NM(64), SITE(87550)), Value(1.0), Value(0.0), Value(11.0), TX(7109), Value(0.0), Value(less(get(get(K_59268, NM(154), SITE(87551)), NM(328), SITE(87552)), Value(1.0), 1))}), get(q2_59269, NM(88), SITE(87553)), Value(function(w9484, "", 1, {K_59268, q2_59269}, 2))}; invoke(t130054, NM(1455), SITE(87554), t130055, uint32_t(3)); }); });
if (truthy(({ const Value t130056[] = {K_59268}; call(G.out4_1695, undefined, t130056, uint32_t(1)); }))) {
{ double e_59272 = 0.0;
for (; (e_59272 < 4.0); (e_59272 = (e_59272 + 1.0))) {
(void)({ const Value t130058[] = {K_59268, q2_59269, Value((7.2 + (e_59272 * 1.2))), made(SHAPE(181), {Value((truthy(double(i32(e_59272) & i32(1.0))) ? 1.0 : (-1.0))), (truthy(double(i32(e_59272) & i32(1.0))) ? TX(62) : TX(925))}), Value(e_59272)}; call(G.one3_1698, undefined, t130058, uint32_t(5)); });
} }
}
return undefined;
}
// function 58422
Value w9500(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_59335 = c.fn->held_()[0]; const Value down5_59336 = c.fn->held_()[1]; const Value flat10_59337 = c.fn->held_()[2]; const Value tall_59338 = c.fn->held_()[3];  Value X_59339 = c[0]; Value z_59340 = c[1]; Value base9_59341 = c[2]; Value k_59342 = c[3]; Value sd_59343 = c[4]; 
double off3_59344 = Jmax(0.0, (num(z_59340) - 36.0)); double n3_59345 = ({ double t130238 = ({ double t130236 = (num(({ const Value t130234[] = {sd_59343, k_59342, Value((num(X_59339) / ((num(z_59340) * 0.42) + 230.0)))}; call(G.noise_30, undefined, t130234, uint32_t(3)); })) * 0.6); (t130236 + (num(({ const Value t130235[] = {sd_59343, add(k_59342, Value(40.0)), Value((num(X_59339) / ((num(z_59340) * 0.15) + 70.0)))}; call(G.noise_30, undefined, t130235, uint32_t(3)); })) * 0.28)); }); (t130238 + (num(({ const Value t130237[] = {sd_59343, add(k_59342, Value(80.0)), Value((num(X_59339) / ((num(z_59340) * 0.05) + 22.0)))}; call(G.noise_30, undefined, t130237, uint32_t(3)); })) * 0.12)); }); Value side7_59346 = ({ const Value t130239[] = {Value(((num(({ const Value t130240[] = {sd_59343, Value(610.0), Value((num(X_59339) / 2600.0))}; call(G.noise_30, undefined, t130240, uint32_t(3)); })) * 1.7) - 0.16)), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t130239, uint32_t(3)); }); Value near13_59347 = add(add(base9_59341, Value(({ double t130242 = ((Jmin(off3_59344, 620.0) * num((less(side7_59346, Value(0.0), 1) ? up6_59335 : down5_59336))) * num(side7_59346)); (t130242 * num(({ const Value t130241[] = {Value(off3_59344), Value(0.0), flat10_59337}; call(G.ease_28, undefined, t130241, uint32_t(3)); }))); }))), Value(((off3_59344 * 0.035) * n3_59345)));
if (less(z_59340, Value(500.0), 0)) {
return near13_59347;
}
Value open11_59348 = ({ const Value t130243[] = {({ const Value t130244[] = {sd_59343, add(Value(614.0), k_59342), Value((num(X_59339) / (num(z_59340) * 1.5)))}; call(G.noise_30, undefined, t130244, uint32_t(3)); }), Value((-0.5)), Value(0.35)}; call(G.ease_28, undefined, t130243, uint32_t(3)); }); double r_59349 = (1.0 - std::fabs(num(({ const Value t130245[] = {sd_59343, k_59342, Value((num(X_59339) / ((num(z_59340) * 0.55) + 300.0)))}; call(G.noise_30, undefined, t130245, uint32_t(3)); })))); double far6_59350 = ({ Value t130248 = add(base9_59341, Value((({ double t130246 = (num(z_59340) * num(tall_59338)); (t130246 * (0.28 + (0.72 * num(open11_59348)))); }) * ((0.45 + ((0.55 * r_59349) * r_59349)) + (0.22 * n3_59345))))); (num(t130248) - (less(side7_59346, Value(0.0), 0) ? ({ double t130247 = (num(down5_59336) * 260.0); (t130247 * (-num(side7_59346))); }) : 0.0)); });
return ({ const Value t130249[] = {near13_59347, Value(far6_59350), ({ const Value t130250[] = {Value(std::log(num(z_59340))), Value(std::log(470.0)), Value(std::log(1500.0))}; call(G.ease_28, undefined, t130250, uint32_t(3)); })}; call(G.mix_26, undefined, t130249, uint32_t(3)); });
}
// function 59911
Value w9605(const Call& c) { Globals& G = *now_; (void)c;   const Value K_59877 = c.fn->held_()[0]; const Value i_59878 = c.fn->held_()[1];   
return ({ const Value t131775[] = {K_59877, i_59878, Value(3.0), Value((num(get(i_59878, NM(88), SITE(88537))) - 3.0)), Value(Jmod(num(get(i_59878, NM(86), SITE(88538))), 71.0)), made(SHAPE(1252), {TX(51), TX(615), Value((-1.0))})}; call(G.people2_1765, undefined, t131775, uint32_t(6)); });
}
// at4 60044
Value w9620(const Call& c) { Globals& G = *now_; (void)c;     Value K_59976 = c[0]; Value q2_59977 = c[1]; Value T4_59978 = c[2]; 
return ({ const Value t132110[] = {K_59976, get(T4_59978, NM(0), SITE(88785)), get(T4_59978, NM(33), SITE(88786)), get(T4_59978, NM(200), SITE(88787)), get(T4_59978, NM(205), SITE(88788)), Value((less(({ const Value t132111 = T4_59978; ({ const Value t132112[] = {Value(41.0)}; invoke(t132111, NM(108), SITE(88789), t132112, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen4_1731, undefined, t132110, uint32_t(6)); });
}
// palmtree 60717
Value w9715(const Call& c) { Globals& G = *now_; (void)c;     Value s2_60462 = c[0]; 
double lean5_60463 = ((num(({ const Value t133196[] = {s2_60462, Value(1.0)}; call(G.hash_29, undefined, t133196, uint32_t(2)); })) - 0.5) * 0.06); Value m3_60464 = listed({listed({listed({Value((-0.013)), Value(0.0)}), listed({Value(((lean5_60463 * 0.4) - 0.01)), Value(0.5)}), listed({Value((lean5_60463 - 0.009)), Value(0.9)}), listed({Value((lean5_60463 + 0.009)), Value(0.9)}), listed({Value(((lean5_60463 * 0.4) + 0.01)), Value(0.5)}), listed({Value(0.015), Value(0.0)})}), ({ const Value t133197[] = {s2_60462, Value(lean5_60463), Value(0.865), Value(0.024), Value(0.05), Value(8.0), Value(0.9)}; call(G.blob_1797, undefined, t133197, uint32_t(7)); })});
{ double e_60466 = 0.0;
for (; (e_60466 < 13.0); (e_60466 = (e_60466 + 1.0))) {
{
double a2_60467 = ((-2.05) + ((4.1 * e_60466) / 12.0)); double L3_60468 = (0.115 * (0.86 + (0.28 * num(({ const Value t133199[] = {s2_60462, Value(e_60466), Value(4.0)}; call(G.hash_29, undefined, t133199, uint32_t(3)); }))))); double x_60469 = (lean5_60463 + (std::sin(a2_60467) * L3_60468)); double y_60470 = (0.915 + ((std::cos(a2_60467) * L3_60468) * 0.8));
(void)({ const Value t133200 = m3_60464; ({ const Value t133201[] = {listed({listed({Value(lean5_60463), Value(0.925)}), listed({add(({ const Value t133202[] = {Value(lean5_60463), Value(x_60469), Value(0.55)}; call(G.mix_26, undefined, t133202, uint32_t(3)); }), Value(0.012)), add(({ const Value t133203[] = {Value(0.925), Value(y_60470), Value(0.5)}; call(G.mix_26, undefined, t133203, uint32_t(3)); }), Value(0.016))}), listed({Value(x_60469), Value(y_60470)}), listed({Value((num(({ const Value t133204[] = {Value(lean5_60463), Value(x_60469), Value(0.55)}; call(G.mix_26, undefined, t133204, uint32_t(3)); })) - 0.012)), Value((num(({ const Value t133205[] = {Value(0.925), Value(y_60470), Value(0.5)}; call(G.mix_26, undefined, t133205, uint32_t(3)); })) - 0.012))})})}; invoke(t133200, NM(5), SITE(89485), t133201, uint32_t(1)); }); });
}
} }
Value g_60465 = ({ const Value t133206[] = {m3_60464}; call(G.group5_1799, undefined, t133206, uint32_t(1)); });
(void)({ const Value t133207 = listed({element(m3_60464, 0.0)}); set(g_60465, NM(596), t133207, SITE(89486)); t133207; });
return g_60465;
}
// function 61279
Value w9751(const Call& c) { (void)c;   const double X_60596 = num(c.fn->held_()[0]); const Value G15_60586 = c.fn->held_()[1];  Value q2_60602 = c[0]; 
return Value((((equal(get(q2_60602, NM(9), SITE(89630)), TX(165)) && less(get(q2_60602, NM(88), SITE(89631)), Value(135.0), 0)) && ({ Value t133427 = add(Value(X_60596), G15_60586); less(t133427, Value((num(get(q2_60602, NM(64), SITE(89632))) - 34.0)), 1); })) && less(Value(X_60596), add(get(q2_60602, NM(64), SITE(89633)), Value(40.0)), 0)));
}
// function 61282
Value w9753(const Call& c) { (void)c;   const Value f3_60588 = c.fn->held_()[0]; const Value r_60598 = c.fn->held_()[1]; Box* i_60595 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double X_60596 = num(c.fn->held_()[3]); const Value on13_60601 = c.fn->held_()[4];  Value K2_60604 = c[0]; Value P14_60605 = c[1]; 
return ({ const Value t133429[] = {P14_60605, r_60598, i_60595->v, Value(X_60596), get(P14_60605, NM(1136), SITE(89634)), K2_60604, on13_60601}; call(f3_60588, undefined, t133429, uint32_t(7)); });
}
// species 62266
Value w9804(const Call& c) { (void)c;     Value r_60718 = c[0]; 
return (less(r_60718, Value(0.55), 0) ? listed({TX(7263), Value(0.8), Value(2.0)}) : (less(r_60718, Value(0.8), 0) ? listed({TX(7444), Value(7.0), Value(12.0)}) : listed({TX(7264), Value(0.8), Value(1.8)})));
}
// shed 62548
Value w9834(const Call& c) { (void)c;     Value P14_60859 = c[0]; Value a2_60860 = c[1]; Value b_60861 = c[2]; Value w_60862 = c[3]; Value h4_60863 = c[4]; Value q2_60864 = c[5]; Value roof4_60865 = c[6]; Value t133816 = c[7]; if (t133816.undef()) t133816 = Value(false); Value open11_60866 = t133816; 
(void)({ const Value t133817 = P14_60859; ({ const Value t133818[] = {a2_60860, b_60861, w_60862, h4_60863, q2_60864}; invoke(t133817, NM(212), SITE(89858), t133818, uint32_t(5)); }); });
(void)({ const Value t133819 = P14_60859; ({ const Value t133820[] = {listed({listed({Value((num(a2_60860) - 0.8)), Value((num(add(b_60861, h4_60863)) - 0.1))}), listed({add(a2_60860, Value((num(w_60862) / 2.0))), ({ Value t133821 = add(b_60861, h4_60863); add(t133821, Value((num(w_60862) * 0.16))); })}), listed({add(add(a2_60860, w_60862), Value(0.8)), Value((num(add(b_60861, h4_60863)) - 0.1))})}), ({ const Value t133822 = P14_60859; ({ const Value t133823[] = {roof4_60865}; invoke(t133822, NM(217), SITE(89859), t133823, uint32_t(1)); }); })}; invoke(t133819, NM(211), SITE(89860), t133820, uint32_t(2)); }); });
if (truthy(open11_60866)) {
(void)({ const Value t133824 = P14_60859; ({ const Value t133825[] = {add(a2_60860, Value((num(w_60862) * 0.12))), b_60861, Value((num(w_60862) * 0.76)), Value((num(h4_60863) * 0.8)), listed({Value(52.0), Value(46.0), Value(42.0)})}; invoke(t133824, NM(212), SITE(89861), t133825, uint32_t(5)); }); });
}
return undefined;
}
// castlepark 62946
Value w9869(const Call& c) { Globals& G = *now_; (void)c;     Value K_61121 = c[0]; Value i_61122 = c[1]; Value T4_61123 = c[2]; 
Value P14_61124 = ({ const Value t134555[] = {K_61121, T4_61123}; call(G.kit3_1880, undefined, t134555, uint32_t(2)); }); Value W8_61125 = listed({Value(230.0), Value(224.0), Value(216.0)});
(void)({ const Value t134556 = P14_61124; ({ const Value t134557[] = {Value((-40.0)), Value((-20.0)), Value(80.0), Value(48.0), W8_61125}; invoke(t134556, NM(212), SITE(90280), t134557, uint32_t(5)); }); });
(void)({ const Value t134558 = P14_61124; ({ const Value t134559[] = {Value((-37.0)), Value(3.0), Value(14.0), Value(5.0), Value(5.4), Value(4.8), Value(2.0), Value(2.6), get(i_61122, NM(86), SITE(90281))}; invoke(t134558, NM(222), SITE(90282), t134559, uint32_t(9)); }); });
for (Walk t134560(listed({listed({Value((-46.0)), Value(13.0), Value(46.0), listed({Value(176.0), Value(70.0), Value(62.0)})}), listed({Value((-12.0)), Value(11.0), Value(56.0), listed({Value(70.0), Value(104.0), Value(160.0)})}), listed({Value(6.0), Value(9.0), Value(48.0), listed({Value(206.0), Value(160.0), Value(76.0)})}), listed({Value(33.0), Value(13.0), Value(44.0), listed({Value(70.0), Value(104.0), Value(160.0)})})})); t134560.next();) { const Value t134561 = listOf(t134560.now()); Value a2_61130 = element(t134561, 0.0); Value w_61131 = element(t134561, 1.0); Value h4_61132 = element(t134561, 2.0); Value q2_61133 = element(t134561, 3.0);
{
(void)({ const Value t134562 = P14_61124; ({ const Value t134563[] = {a2_61130, Value((-20.0)), w_61131, add(h4_61132, Value(20.0)), W8_61125}; invoke(t134562, NM(212), SITE(90283), t134563, uint32_t(5)); }); });
(void)({ const Value t134564 = P14_61124; ({ const Value t134565[] = {add(a2_61130, Value((num(w_61131) * 0.66))), Value(0.0), Value((num(w_61131) * 0.34)), h4_61132, Value(0.14)}; invoke(t134564, NM(219), SITE(90284), t134565, uint32_t(5)); }); });
(void)({ const Value t134566 = P14_61124; ({ const Value t134567[] = {add(a2_61130, Value((num(w_61131) * 0.3))), Value((num(h4_61132) - 8.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_61131) * 0.4)), Value(4.0), add(get(i_61122, NM(86), SITE(90285)), a2_61130), made(SHAPE(423), {Value(1.0)})}; invoke(t134566, NM(222), SITE(90286), t134567, uint32_t(10)); }); });
(void)({ const Value t134568 = P14_61124; ({ const Value t134569[] = {Value((num(a2_61130) - 0.7)), Value((num(h4_61132) - 1.4)), add(w_61131, Value(1.4)), Value(1.6), W8_61125}; invoke(t134568, NM(212), SITE(90287), t134569, uint32_t(5)); }); });
(void)({ const Value t134570 = P14_61124; ({ const Value t134571[] = {listed({listed({Value((num(a2_61130) - 1.0)), h4_61132}), listed({add(a2_61130, Value((num(w_61131) / 2.0))), add(h4_61132, Value(17.0))}), listed({add(add(a2_61130, w_61131), Value(1.0)), h4_61132})}), q2_61133}; invoke(t134570, NM(211), SITE(90288), t134571, uint32_t(2)); }); });
(void)({ const Value t134572 = P14_61124; ({ const Value t134573[] = {listed({listed({a2_61130, Value(0.0)}), listed({a2_61130, h4_61132}), listed({add(a2_61130, w_61131), h4_61132}), listed({add(a2_61130, w_61131), Value(0.0)})}), Value(0.35), Value(0.1)}; invoke(t134572, NM(220), SITE(90289), t134573, uint32_t(3)); }); });
}
}
Value l_61127 = Value(array()); Value s2_61128 = Value(array());
{ double a2_61135 = (-64.0);
for (; (a2_61135 <= 64.0); (void)(a2_61135 = (a2_61135 + 2.0))) {
(void)({ const Value t134575 = l_61127; ({ const Value t134576[] = {listed({Value(a2_61135), Value(f9870(a2_61135))})}; invoke(t134575, NM(5), SITE(90290), t134576, uint32_t(1)); }); });
} }
{ double a2_61136 = (-64.0);
for (; (a2_61136 <= 64.0); (void)(a2_61136 = (a2_61136 + 6.0))) {
(void)({ const Value t134578 = s2_61128; ({ const Value t134579[] = {listed({listed({Value(a2_61136), Value((-10.0))}), listed({Value(a2_61136), Value(f9870(a2_61136))})})}; invoke(t134578, NM(5), SITE(90291), t134579, uint32_t(1)); }); });
} }
(void)({ const Value t134580 = P14_61124; ({ const Value t134581[] = {s2_61128, listed({Value(196.0), Value(80.0), Value(60.0)}), Value(0.8)}; invoke(t134580, NM(213), SITE(90292), t134581, uint32_t(3)); }); });
(void)({ const Value t134582 = P14_61124; ({ const Value t134583[] = {listed({l_61127}), listed({Value(206.0), Value(86.0), Value(62.0)}), Value(Jmax(1.6, (1.1 * num(get(P14_61124, NM(200), SITE(90293))))))}; invoke(t134582, NM(213), SITE(90294), t134583, uint32_t(3)); }); });
Value X_61129 = ({ const Value t134584[] = {K_61121, Value(150.0), Value(13.0), Value(0.0), Value(1.0)}; call(G.run_282, undefined, t134584, uint32_t(5)); });
{ double e_61137 = 0.0;
for (; (e_61137 < 5.0); (e_61137 = (e_61137 + 1.0))) {
{
double a2_61138 = (num(X_61129) - (e_61137 * 2.6));
if ((std::fabs(a2_61138) < 63.0)) {
(void)({ const Value t134586 = P14_61124; ({ const Value t134587[] = {Value(a2_61138), Value((f9870(a2_61138) + 0.4)), Value(2.2), Value(1.6), listed({Value(236.0), Value(196.0), Value(70.0)}), Value(false)}; invoke(t134586, NM(212), SITE(90295), t134587, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// shorehouses 63438
Value w9910(const Call& c) { Globals& G = *now_; (void)c;     Value K_61379 = c[0]; Value i_61380 = c[1]; Value T4_61381 = c[2]; 
Value o_61382 = ({ const Value t135367[] = {K_61379, i_61380, T4_61381, Value(16.0)}; call(G.across_1610, undefined, t135367, uint32_t(4)); });
if (!truthy(o_61382)) {
return undefined;
}
Value P14_61383 = ({ const Value t135368[] = {K_61379, get(o_61382, NM(811), SITE(90813)), made(SHAPE(788), {Value(Jmax(1.0, (0.9 / num(get(get(o_61382, NM(811), SITE(90814)), NM(200), SITE(90815))))))})}; call(G.kit3_1880, undefined, t135368, uint32_t(3)); });
{ double e_61384 = 0.0;
for (; (e_61384 < 13.0); (e_61384 = (e_61384 + 1.0))) {
(void)({ const Value t135370 = P14_61383; ({ const Value t135371[] = {Value(((-70.0) + (e_61384 * 11.4))), Value((-1.0)), Value((21.0 + (11.0 * num(({ const Value t135372[] = {get(i_61380, NM(86), SITE(90816)), Value(e_61384), Value(8.0)}; call(G.hash_29, undefined, t135372, uint32_t(3)); }))))), TX(92), Value(e_61384)}; invoke(t135370, NM(229), SITE(90817), t135371, uint32_t(5)); }); });
} }
{ double e_61385 = 0.0;
for (; (e_61385 < 4.0); (e_61385 = (e_61385 + 1.0))) {
{
double a2_61386 = ({ double t135375 = ((-58.0) + (e_61385 * 32.0)); (t135375 + (8.0 * num(({ const Value t135374[] = {get(i_61380, NM(86), SITE(90818)), Value(e_61385)}; call(G.hash_29, undefined, t135374, uint32_t(2)); })))); }); double w_61387 = (13.0 + (6.0 * num(({ const Value t135376[] = {get(i_61380, NM(86), SITE(90819)), Value(e_61385), Value(1.0)}; call(G.hash_29, undefined, t135376, uint32_t(3)); })))); Value q2_61388 = ({ Value t135378 = listed({listed({Value(126.0), Value(86.0), Value(60.0)}), listed({Value(150.0), Value(128.0), Value(104.0)}), listed({Value(104.0), Value(78.0), Value(62.0)}), listed({Value(134.0), Value(142.0), Value(134.0)})}); element(t135378, Jmod(num(({ double t135377 = e_61385; add(Value(t135377), get(i_61380, NM(86), SITE(90820))); })), 4.0)); });
(void)({ const Value t135379 = P14_61383; ({ const Value t135380[] = {Value(a2_61386), Value((-1.0)), Value(w_61387), Value(6.4), Value((w_61387 * 0.36)), q2_61388, listed({Value(84.0), Value(100.0), Value(92.0)}), Value(1.2)}; invoke(t135379, NM(221), SITE(90821), t135380, uint32_t(8)); }); });
(void)({ const Value t135381 = P14_61383; ({ const Value t135382[] = {listed({listed({Value((a2_61386 + (w_61387 * 0.3))), Value(0.0)}), listed({Value((a2_61386 + (w_61387 * 0.3))), Value(6.0)}), listed({Value((a2_61386 + (w_61387 / 2.0))), Value((6.0 + (w_61387 * 0.2)))}), listed({Value((a2_61386 + (w_61387 * 0.7))), Value(6.0)}), listed({Value((a2_61386 + (w_61387 * 0.7))), Value(0.0)})}), ({ const Value t135383 = K_61379; ({ const Value t135384[] = {({ const Value t135385 = K_61379; ({ const Value t135386[] = {({ const Value t135387 = get(K_61379, NM(154), SITE(90822)); ({ const Value t135388[] = {listed({Value(92.0), Value(112.0), Value(120.0)})}; invoke(t135387, NM(237), SITE(90823), t135388, uint32_t(1)); }); }), G.WARM3_276, Value((0.8 * num(({ const Value t135389 = get(K_61379, NM(154), SITE(90824)); ({ const Value t135390[] = {({ const Value t135391[] = {get(i_61380, NM(86), SITE(90825)), Value(e_61385), Value(5.0)}; call(G.hash_29, undefined, t135391, uint32_t(3)); }), ({ const Value t135392[] = {get(i_61380, NM(86), SITE(90826)), Value(e_61385), Value(6.0)}; call(G.hash_29, undefined, t135392, uint32_t(3)); })}; invoke(t135389, NM(239), SITE(90827), t135390, uint32_t(2)); }); }))))}; invoke(t135385, NM(199), SITE(90828), t135386, uint32_t(3)); }); })}; invoke(t135383, NM(198), SITE(90829), t135384, uint32_t(1)); }); })}; invoke(t135381, NM(211), SITE(90830), t135382, uint32_t(2)); }); });
(void)({ const Value t135393 = P14_61383; ({ const Value t135394[] = {Value((a2_61386 + (w_61387 * 0.3))), Value((-3.0)), Value(1.6), Value(2.0), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t135393, NM(212), SITE(90831), t135394, uint32_t(5)); }); });
(void)({ const Value t135395 = P14_61383; ({ const Value t135396[] = {Value(((a2_61386 + (w_61387 * 0.3)) - 1.0)), Value((-2.7)), Value(14.0), Value(0.6), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t135395, NM(212), SITE(90832), t135396, uint32_t(5)); }); });
}
} }
(void)({ const Value t135397[] = {K_61379, P14_61383, Value((-60.0)), Value(62.0), Value(5.0), Value((-3.0))}; call(G.mirror_287, undefined, t135397, uint32_t(6)); });
return undefined;
}
// function 65442
Value w10131(const Call& c) { (void)c;     Value u_62677 = c[0]; 
return listed({Value(((-17.0) + (34.0 * num(u_62677)))), Value((6.0 + (19.0 * std::sin((M_PI * num(u_62677))))))});
}
// leg3 65424
Value f10133(double s2_62679, Value P14_62669, Value K_62666, Value i_62667, Value q2_62671) { Globals& G = *now_; 
Value o_62680 = ({ const Value t138690[] = {Value(8.0), Value(function(w10134, "", 1, {Value(s2_62679)}, 2))}; call(G.ring_1931, undefined, t138690, uint32_t(2)); }); Value n3_62681 = ({ const Value t138691[] = {Value(8.0), Value(function(w10135, "", 1, {Value(s2_62679)}, 2))}; call(G.ring_1931, undefined, t138691, uint32_t(2)); });
(void)({ const Value t138692 = P14_62669; ({ const Value t138693[] = {({ Arr* t138694 = array(2); spread(t138694, o_62680); spread(t138694, ({ const Value t138696 = ({ const Value t138695 = n3_62681; invoke(t138695, NM(197), SITE(92859), nullptr, uint32_t(0)); }); invoke(t138696, NM(187), SITE(92860), nullptr, uint32_t(0)); })); Value{t138694}; }), ({ const Value t138697 = K_62666; ({ const Value t138698[] = {({ const Value t138699 = K_62666; ({ const Value t138700[] = {({ const Value t138701 = K_62666; ({ const Value t138702[] = {get(i_62667, NM(88), SITE(92861)), ({ const Value t138703 = get(K_62666, NM(154), SITE(92862)); ({ const Value t138704[] = {q2_62671}; invoke(t138703, NM(237), SITE(92863), t138704, uint32_t(1)); }); })}; invoke(t138701, NM(256), SITE(92864), t138702, uint32_t(2)); }); }), get(get(K_62666, NM(154), SITE(92865)), NM(63), SITE(92866)), Value(0.3)}; invoke(t138699, NM(199), SITE(92867), t138700, uint32_t(3)); }); }), Value(0.34)}; invoke(t138697, NM(198), SITE(92868), t138698, uint32_t(2)); }); }), Value(false)}; invoke(t138692, NM(211), SITE(92869), t138693, uint32_t(3)); }); });
(void)({ const Value t138705 = P14_62669; ({ const Value t138706[] = {o_62680, n3_62681, Value(9.0), q2_62671, Value(1.0)}; invoke(t138705, NM(224), SITE(92870), t138706, uint32_t(5)); }); });
return undefined;
}
// basin 66994
Value w10273(const Call& c) { (void)c;     Value P14_63332 = c[0]; Value col_63333 = c[1]; Value up6_63334 = c[2]; Value fill_63335 = c[3]; 
(void)({ const Value t139926 = P14_63332; ({ const Value t139927[] = {listed({listed({Value((-0.3)), add(up6_63334, Value(0.16))}), listed({Value((-0.2)), up6_63334}), listed({Value(0.2), up6_63334}), listed({Value(0.3), add(up6_63334, Value(0.16))})}), col_63333}; invoke(t139926, NM(211), SITE(93475), t139927, uint32_t(2)); }); });
if (truthy(fill_63335)) {
(void)({ const Value t139928 = P14_63332; ({ const Value t139929[] = {listed({listed({Value((-0.27)), add(up6_63334, Value(0.16))}), listed({Value((-0.1)), add(up6_63334, Value(0.32))}), listed({Value(0.12), add(up6_63334, Value(0.33))}), listed({Value(0.27), add(up6_63334, Value(0.16))})}), fill_63335}; invoke(t139928, NM(211), SITE(93476), t139929, uint32_t(2)); }); });
}
return undefined;
}
// parasol 67020
Value w10279(const Call& c) { Globals& G = *now_; (void)c;     Value K_63362 = c[0]; Value P14_63363 = c[1]; Value x_63364 = c[2]; Value col_63365 = c[3]; 
(void)({ const Value t139952 = P14_63363; ({ const Value t139953[] = {listed({listed({listed({x_63364, Value(0.0)}), listed({x_63364, Value(2.2)})})}), get(K_63362, NM(205), SITE(93494)), Value(1.2)}; invoke(t139952, NM(213), SITE(93495), t139953, uint32_t(3)); }); });
(void)({ const Value t139954 = P14_63363; ({ const Value t139955[] = {listed({listed({Value((num(x_63364) - 1.2)), Value(1.9)}), listed({Value((num(x_63364) - 0.7)), Value(2.3)}), listed({x_63364, Value(2.45)}), listed({add(x_63364, Value(0.7)), Value(2.3)}), listed({add(x_63364, Value(1.2)), Value(1.9)})}), col_63365}; invoke(t139954, NM(211), SITE(93496), t139955, uint32_t(2)); }); });
(void)({ const Value t139956 = P14_63363; ({ const Value t139957[] = {listed({listed({Value((num(x_63364) - 0.4)), Value(1.92)}), listed({Value((num(x_63364) - 0.25)), Value(2.38)}), listed({x_63364, Value(2.45)}), listed({add(x_63364, Value(0.25)), Value(2.38)}), listed({add(x_63364, Value(0.4)), Value(1.92)})}), ({ const Value t139958 = K_63362; ({ const Value t139959[] = {G.WHITE10_1987, Value(0.55)}; invoke(t139958, NM(198), SITE(93497), t139959, uint32_t(2)); }); }), Value(false)}; invoke(t139956, NM(211), SITE(93498), t139957, uint32_t(3)); }); });
return undefined;
}
// function 67534
Value w10371(const Call& c) { (void)c;   const Value T4_63802 = c.fn->held_()[0];  Value o_63805 = c[0]; 
return ({ const Value t141136 = T4_63802; ({ const Value t141137[] = {o_63805}; invoke(t141136, NM(143), SITE(94226), t141137, uint32_t(1)); }); });
}
// roof 68788
Value w10468(const Call& c) { Globals& G = *now_; (void)c;     Value K_64362 = c[0]; Value i_64363 = c[1]; Value B12_64364 = c[2]; Value T4_64365 = c[3]; Value box10_64366 = c[4]; 
Value k_64367 = ({ const Value t142916[] = {i_64363}; call(G.look2_2034, undefined, t142916, uint32_t(1)); }); Value P14_64368 = ({ const Value t142917[] = {K_64362, ({ const Value t142918 = B12_64364; ({ const Value t142919[] = {Value(0.0)}; invoke(t142918, NM(90), SITE(95456), t142919, uint32_t(1)); }); }), ({ const Value t142920 = B12_64364; ({ const Value t142921[] = {Value(0.0)}; invoke(t142920, NM(207), SITE(95457), t142921, uint32_t(1)); }); }), get(B12_64364, NM(200), SITE(95458)), get(T4_64365, NM(205), SITE(95459))}; call(G.pen4_1731, undefined, t142917, uint32_t(5)); }); Value F6_64369 = ({ const Value t142922[] = {Value(22.0)}; call(box10_64366, undefined, t142922, uint32_t(1)); }); double y_64370 = 4.5; const Value t142923 = K_64362; needObject(t142923); Value c2_64372 = get(t142923, NM(110), SITE(95460)); Value L3_64373 = get(t142923, NM(154), SITE(95461));
if (equal(k_64367, TX(7747))) {
{
Value wood4_64380 = f10469(listed({Value(116.0), Value(86.0), Value(64.0)}), K_64362, T4_64365);
(void)f10471(12.4, listed({Value(120.0), Value(94.0), Value(70.0)}), c2_64372, B12_64364, y_64370, F6_64369, K_64362, T4_64365, L3_64373);
for (Walk t142924(listed({Value((-11.5)), Value(11.5)})); t142924.next();) { Value a2_64382 = t142924.now();
(void)({ const Value t142925 = P14_64368; ({ const Value t142926[] = {Value((num(a2_64382) - 0.2)), Value(0.0), Value(0.4), Value(y_64370), wood4_64380}; invoke(t142925, NM(212), SITE(95462), t142926, uint32_t(5)); }); });
}
Value l_64381 = listed({listed({Value((-13.6)), Value((y_64370 - 0.35))}), listed({Value((-8.6)), Value((y_64370 + 2.6))}), listed({Value(0.0), Value((y_64370 + 3.5))}), listed({Value(8.6), Value((y_64370 + 2.6))}), listed({Value(13.6), Value((y_64370 - 0.35))})});
{ double e_64383 = 0.0;
for (; (e_64383 <= 26.0); (e_64383 = (e_64383 + 1.0))) {
(void)({ const Value t142928 = l_64381; ({ const Value t142929[] = {listed({Value((13.2 - (e_64383 * 1.02))), Value(((y_64370 - 0.1) - (truthy(double(i32(e_64383) & i32(1.0))) ? 0.2 : 0.0)))})}; invoke(t142928, NM(5), SITE(95463), t142929, uint32_t(1)); }); });
} }
(void)({ const Value t142930 = P14_64368; ({ const Value t142931[] = {l_64381, f10469(listed({Value(176.0), Value(146.0), Value(96.0)}), K_64362, T4_64365)}; invoke(t142930, NM(211), SITE(95464), t142931, uint32_t(2)); }); });
(void)({ const Value t142932 = P14_64368; ({ const Value t142933[] = {({ const Value t142934 = listed({Value((-11.0)), Value((-7.0)), Value((-3.0)), Value(1.0), Value(5.0), Value(9.0)}); ({ const Value t142935[] = {Value(function(w10472, "", 1, {Value(y_64370)}, 2))}; invoke(t142934, NM(41), SITE(95465), t142935, uint32_t(1)); }); }), ({ const Value t142936 = K_64362; ({ const Value t142937[] = {G.BLACK9_1989, Value(0.15)}; invoke(t142936, NM(198), SITE(95466), t142937, uint32_t(2)); }); }), Value(0.8)}; invoke(t142932, NM(213), SITE(95467), t142933, uint32_t(3)); }); });
(void)({ const Value t142938 = P14_64368; ({ const Value t142939[] = {listed({listed({Value((-3.0)), Value((y_64370 + 3.1))}), listed({Value((-2.6)), Value((y_64370 + 3.7))}), listed({Value(2.6), Value((y_64370 + 3.7))}), listed({Value(3.0), Value((y_64370 + 3.1))})}), f10469(listed({Value(134.0), Value(104.0), Value(70.0)}), K_64362, T4_64365)}; invoke(t142938, NM(211), SITE(95468), t142939, uint32_t(2)); }); });
}
} else {
if (equal(k_64367, TX(1782))) {
{
(void)f10471(12.4, listed({Value(176.0), Value(172.0), Value(158.0)}), c2_64372, B12_64364, y_64370, F6_64369, K_64362, T4_64365, L3_64373);
for (Walk t142940(listed({Value((-11.5)), Value(11.5)})); t142940.next();) { Value a2_64386 = t142940.now();
(void)({ const Value t142941 = P14_64368; ({ const Value t142942[] = {Value((num(a2_64386) - 0.16)), Value(0.0), Value(0.32), Value(y_64370), f10469(listed({Value(214.0), Value(206.0), Value(186.0)}), K_64362, T4_64365)}; invoke(t142941, NM(212), SITE(95469), t142942, uint32_t(5)); }); });
}
(void)({ const Value t142943 = P14_64368; ({ const Value t142944[] = {listed({listed({Value((-13.4)), Value((y_64370 - 0.1))}), listed({Value((-12.2)), Value((y_64370 + 1.5))}), listed({Value(12.2), Value((y_64370 + 1.5))}), listed({Value(13.4), Value((y_64370 - 0.1))})}), f10469(listed({Value(150.0), Value(82.0), Value(62.0)}), K_64362, T4_64365)}; invoke(t142943, NM(211), SITE(95470), t142944, uint32_t(2)); }); });
Value l_64385 = Value(array());
{ double a2_64387 = (-12.6);
for (; (a2_64387 < 12.8); (void)(a2_64387 = (a2_64387 + 0.9))) {
(void)({ const Value t142946 = l_64385; ({ const Value t142947[] = {listed({listed({Value((a2_64387 * 1.03)), Value(y_64370)}), listed({Value((a2_64387 * 0.95)), Value((y_64370 + 1.45))})})}; invoke(t142946, NM(5), SITE(95471), t142947, uint32_t(1)); }); });
} }
(void)({ const Value t142948 = P14_64368; ({ const Value t142949[] = {l_64385, ({ const Value t142950 = K_64362; ({ const Value t142951[] = {G.BLACK9_1989, Value(0.16)}; invoke(t142950, NM(198), SITE(95472), t142951, uint32_t(2)); }); }), Value(0.7)}; invoke(t142948, NM(213), SITE(95473), t142949, uint32_t(3)); }); });
}
} else {
{
Value w_64388 = f10469(listed({Value(232.0), Value(224.0), Value(202.0)}), K_64362, T4_64365);
for (Walk t142952(listed({Value((-11.5)), Value(11.5)})); t142952.next();) { Value a2_64390 = t142952.now();
{
(void)({ const Value t142953 = P14_64368; ({ const Value t142954[] = {Value((num(a2_64390) - 0.3)), Value(0.0), Value(0.6), Value(y_64370), w_64388}; invoke(t142953, NM(212), SITE(95474), t142954, uint32_t(5)); }); });
(void)({ const Value t142955 = P14_64368; ({ const Value t142956[] = {Value((num(a2_64390) - 0.3)), Value(0.0), Value(0.6), Value(1.2), f10469(get(T4_64365, NM(848), SITE(95475)), K_64362, T4_64365), Value(false)}; invoke(t142955, NM(212), SITE(95476), t142956, uint32_t(6)); }); });
}
}
(void)f10471(13.0, listed({Value(206.0), Value(200.0), Value(184.0)}), c2_64372, B12_64364, y_64370, F6_64369, K_64362, T4_64365, L3_64373);
(void)({ const Value t142957 = P14_64368; ({ const Value t142958[] = {Value((-13.5)), Value((y_64370 - 0.1)), Value(27.0), Value(1.35), w_64388}; invoke(t142957, NM(212), SITE(95477), t142958, uint32_t(5)); }); });
(void)({ const Value t142959 = P14_64368; ({ const Value t142960[] = {Value((-13.5)), Value((y_64370 - 0.1)), Value(27.0), Value(0.34), f10469(get(T4_64365, NM(848), SITE(95478)), K_64362, T4_64365), Value(false)}; invoke(t142959, NM(212), SITE(95479), t142960, uint32_t(6)); }); });
double n3_64389 = 18.0;
{ double e_64391 = 0.0;
for (; (e_64391 < n3_64389); (e_64391 = (e_64391 + 1.0))) {
{
double a2_64392 = ((-13.5) + ((27.0 * e_64391) / n3_64389));
(void)({ const Value t142962 = P14_64368; ({ const Value t142963[] = {listed({listed({Value(a2_64392), Value((y_64370 + 0.34))}), listed({Value((a2_64392 + 0.75)), Value((y_64370 + 1.02))}), listed({Value((a2_64392 + 1.5)), Value((y_64370 + 0.34))})}), f10469(((Jmod(e_64391, 3.0) == 0.0) ? listed({Value(58.0), Value(116.0), Value(120.0)}) : ((Jmod(e_64391, 3.0) == 1.0) ? listed({Value(220.0), Value(158.0), Value(56.0)}) : listed({Value(190.0), Value(76.0), Value(56.0)}))), K_64362, T4_64365), Value(false)}; invoke(t142962, NM(211), SITE(95480), t142963, uint32_t(3)); }); });
}
} }
}
}
}
if (less(get(L3_64373, NM(189), SITE(95481)), Value(0.01), 1)) {
for (Walk t142964(listed({Value((-8.0)), Value(0.0), Value(8.0)})); t142964.next();) { Value a2_64393 = t142964.now();
(void)({ const Value t142965[] = {K_64362, ({ const Value t142966 = P14_64368; ({ const Value t142967[] = {a2_64393}; invoke(t142966, NM(90), SITE(95482), t142967, uint32_t(1)); }); }), ({ const Value t142968 = P14_64368; ({ const Value t142969[] = {Value((y_64370 - 0.3))}; invoke(t142968, NM(207), SITE(95483), t142969, uint32_t(1)); }); }), Value((5.0 * num(get(B12_64364, NM(200), SITE(95484))))), G.WARM9_1988, Value((0.34 * num(get(L3_64373, NM(189), SITE(95485)))))}; call(G.glow_1732, undefined, t142965, uint32_t(6)); });
}
}
return undefined;
}
// function 69020
Value w10503(const Call& c) { (void)c;   const Value S37_64484 = c.fn->held_()[0]; const Value x_64485 = c.fn->held_()[1]; const Value e_64486 = c.fn->held_()[2];   
const Value t143197 = S37_64484; needObject(t143197); Value K_64487 = get(t143197, NM(970), SITE(95639)); Value r_64488 = get(t143197, NM(108), SITE(95640));
if (less(({ const Value t143198[] = {Value(70.0)}; call(r_64488, undefined, t143198, uint32_t(1)); }), Value(0.62), 0)) {
(void)({ Value t143201 = add(get(S37_64484, NM(90), SITE(95641)), x_64485); Value t143202 = add(get(S37_64484, NM(88), SITE(95642)), Value(0.4)); Value t143203 = add(get(S37_64484, NM(92), SITE(95643)), e_64486); f2535(K_64487, t143201, t143202, t143203, made(SHAPE(3), {(less(({ const Value t143199[] = {Value(71.0)}; call(r_64488, undefined, t143199, uint32_t(1)); }), Value(0.3), 0) ? TX(616) : TX(51)), Value((less(({ const Value t143200[] = {Value(72.0)}; call(r_64488, undefined, t143200, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); });
} else {
(void)({ const Value t143204 = S37_64484; ({ const Value t143205[] = {x_64485, made(SHAPE(1705), {Value((-0.4)), Value((less(({ const Value t143206[] = {Value(72.0)}; call(r_64488, undefined, t143206, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t143207[] = {Value(71.0)}; call(r_64488, undefined, t143207, uint32_t(1)); }), Value(0.4), 0) ? TX(616) : TX(51))}), e_64486}; invoke(t143204, NM(107), SITE(95644), t143205, uint32_t(3)); }); });
}
return undefined;
}
// mid3 69819
Value w10611(const Call& c) { (void)c;     Value f3_64933 = c[0]; 
return Value(function(w10612, "", 1, {f3_64933}, 2));
}
// hammocks 71302
Value w10689(const Call& c) { Globals& G = *now_; (void)c;     Value K_65572 = c[0]; Value q2_65573 = c[1]; Value T4_65574 = c[2]; 
const Value t146275 = T4_65574; needObject(t146275); Value r_65575 = get(t146275, NM(108), SITE(97508)); Value m3_65576 = get(t146275, NM(200), SITE(97509)); Value P14_65577 = ({ const Value t146276[] = {K_65572, get(T4_65574, NM(0), SITE(97510)), get(T4_65574, NM(33), SITE(97511)), m3_65576, get(T4_65574, NM(205), SITE(97512))}; call(G.pen5_2079, undefined, t146276, uint32_t(5)); }); Value f3_65578 = get(T4_65574, NM(143), SITE(97513)); const Value t146277 = K_65572; needObject(t146277); Value c2_65579 = get(t146277, NM(110), SITE(97514)); Value time_65580 = get(t146277, NM(105), SITE(97515));
(void)({ const Value t146278 = T4_65574; ({ const Value t146279[] = {get(T4_65574, NM(0), SITE(97516)), get(T4_65574, NM(33), SITE(97517)), Value(3.0)}; invoke(t146278, NM(289), SITE(97518), t146279, uint32_t(3)); }); });
(void)({ const double t146280 = 0.9; set(c2_65579, NM(144), Value(t146280), SITE(97519)); t146280; });
(void)({ const Value t146281 = P14_65577; ({ const Value t146282[] = {({ const Value t146283 = listed({Value((-3.0)), Value((-0.8)), Value(1.4)}); ({ const Value t146284[] = {Value(function(w10690, "", 1, {}, 2))}; invoke(t146283, NM(41), SITE(97520), t146284, uint32_t(1)); }); }), ({ const Value t146285[] = {listed({Value(140.0), Value(116.0), Value(88.0)})}; call(f3_65578, undefined, t146285, uint32_t(1)); }), Value(Jmax(1.1, (0.09 * num(m3_65576))))}; invoke(t146281, NM(213), SITE(97521), t146282, uint32_t(3)); }); });
(void)({ const Value t146286 = P14_65577; ({ const Value t146287[] = {listed({listed({Value((-3.7)), Value(2.15)}), listed({Value((-3.1)), Value(3.1)}), listed({Value(1.6), Value(3.1)}), listed({Value(2.2), Value(2.15)})}), ({ const Value t146288[] = {listed({Value(152.0), Value(134.0), Value(98.0)})}; call(f3_65578, undefined, t146288, uint32_t(1)); })}; invoke(t146286, NM(211), SITE(97522), t146287, uint32_t(2)); }); });
{ double j_65582 = 0.0;
for (; (j_65582 < 2.0); (j_65582 = (j_65582 + 1.0))) {
{
double a2_65583 = ((-3.0) + (j_65582 * 2.2)); double sw_65584 = (0.06 * std::sin(({ double t146290 = (num(time_65580) * 0.9); (t146290 + (j_65582 * 2.0)); }))); bool on13_65585 = less(({ const Value t146291[] = {Value((3.0 + j_65582))}; call(r_65575, undefined, t146291, uint32_t(1)); }), Value(0.7), 0);
(void)({ const Value t146292 = P14_65577; ({ const Value t146293[] = {listed({listed({Value(a2_65583), Value(1.6)}), listed({Value(((a2_65583 + 1.1) + sw_65584)), Value((on13_65585 ? 0.3 : 0.62)), Value((a2_65583 + 2.2)), Value(1.6)}), listed({Value(((a2_65583 + 1.1) + sw_65584)), Value((on13_65585 ? 0.06 : 0.4)), Value(a2_65583), Value(1.6)})}), ({ const Value t146294[] = {({ Value t146296 = listed({listed({Value(192.0), Value(82.0), Value(66.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(206.0), Value(170.0), Value(86.0)})}); element(t146296, Jmod(double(i32(num(({ Value t146295 = get(q2_65573, NM(92), SITE(97523)); add(t146295, Value(j_65582)); }))) & i32(255.0)), 3.0)); })}; call(f3_65578, undefined, t146294, uint32_t(1)); })}; invoke(t146292, NM(461), SITE(97524), t146293, uint32_t(2)); }); });
if (on13_65585) {
{
(void)({ const Value t146297 = P14_65577; ({ const Value t146298[] = {listed({listed({Value((a2_65583 + 0.5)), Value(1.12)}), listed({Value(((a2_65583 + 1.1) + sw_65584)), Value(0.62), Value((a2_65583 + 1.62)), Value(1.0)})}), null, ({ const Value t146299[] = {listed({Value(92.0), Value(96.0), Value(110.0)})}; call(f3_65578, undefined, t146299, uint32_t(1)); })}; invoke(t146297, NM(461), SITE(97525), t146298, uint32_t(3)); }); });
(void)({ const Value t146300 = P14_65577; ({ const Value t146301[] = {Value((a2_65583 + 0.46)), Value(1.17), Value(0.13), ({ const Value t146302[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_65578, undefined, t146302, uint32_t(1)); })}; invoke(t146300, NM(215), SITE(97526), t146301, uint32_t(4)); }); });
(void)({ const Value t146303 = P14_65577; ({ const Value t146304[] = {listed({listed({listed({Value((a2_65583 + 1.6)), Value(1.0)}), listed({Value((a2_65583 + 1.95)), Value(1.2)})})}), ({ const Value t146305[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_65578, undefined, t146305, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_65576))))}; invoke(t146303, NM(213), SITE(97527), t146304, uint32_t(3)); }); });
if (less(m3_65576, Value(7.0), 1)) {
(void)({ const Value t146306[] = {K_65572, ({ const Value t146307 = P14_65577; ({ const Value t146308[] = {Value((a2_65583 + 0.46))}; invoke(t146307, NM(90), SITE(97528), t146308, uint32_t(1)); }); }), ({ const Value t146309 = P14_65577; ({ const Value t146310[] = {Value(0.0)}; invoke(t146309, NM(207), SITE(97529), t146310, uint32_t(1)); }); }), m3_65576, Value(1.36), Value(0.2)}; call(G.cone4_2120, undefined, t146306, uint32_t(6)); });
}
}
}
}
} }
(void)({ const Value t146311 = P14_65577; ({ const Value t146312[] = {Value(2.6), Value(0.0), Value(1.1), Value(1.3), ({ const Value t146313[] = {listed({Value(190.0), Value(70.0), Value(54.0)})}; call(f3_65578, undefined, t146313, uint32_t(1)); })}; invoke(t146311, NM(212), SITE(97530), t146312, uint32_t(5)); }); });
(void)({ const Value t146314 = P14_65577; ({ const Value t146315[] = {Value(2.7), Value(0.55), Value(0.9), Value(0.65), ({ const Value t146316 = K_65572; ({ const Value t146317[] = {({ const Value t146318 = K_65572; ({ const Value t146319[] = {({ const Value t146320 = get(K_65572, NM(154), SITE(97531)); ({ const Value t146321[] = {listed({Value(160.0), Value(186.0), Value(190.0)})}; invoke(t146320, NM(237), SITE(97532), t146321, uint32_t(1)); }); }), G.WARM11_2070, Value((0.6 * num(get(get(K_65572, NM(154), SITE(97533)), NM(189), SITE(97534)))))}; invoke(t146318, NM(199), SITE(97535), t146319, uint32_t(3)); }); })}; invoke(t146316, NM(198), SITE(97536), t146317, uint32_t(1)); }); })}; invoke(t146314, NM(212), SITE(97537), t146315, uint32_t(5)); }); });
(void)({ const Value t146322[] = {K_65572, add(get(q2_65573, NM(64), SITE(97538)), Value(5.0)), get(q2_65573, NM(88), SITE(97539)), get(q2_65573, NM(92), SITE(97540))}; call(G.scoot_2136, undefined, t146322, uint32_t(4)); });
return undefined;
}
// function 73489
Value w10822(const Call& c) { (void)c;     Value __66613 = c[0]; Value e_66614 = c[1]; 
return listed({Value(((-22.0) + (num(e_66614) * 4.4))), Value(2.0)});
}
// function 73724
Value w10840(const Call& c) { (void)c;     Value __66781 = c[0]; Value e_66782 = c[1]; 
return listed({listed({Value(0.12), Value((0.5 + (num(e_66782) * 0.58)))}), listed({Value(0.5), Value((0.5 + (num(e_66782) * 0.58)))})});
}
// function 75027
Value w10943(const Call& c) { (void)c;     Value a2_67502 = c[0]; 
return listed({listed({a2_67502, Value(0.0)}), listed({a2_67502, Value(2.5)})});
}
// scarp 75385
Value w10996(const Call& c) { Globals& G = *now_; (void)c;     Value X_67810 = c[0]; Value z_67811 = c[1]; Value base9_67812 = c[2]; Value k_67813 = c[3]; Value sd_67814 = c[4]; 
Value n3_67815 = ({ const Value t152537[] = {sd_67814, k_67813, X_67810, z_67811}; call(G.roll2_2230, undefined, t152537, uint32_t(4)); }); Value side7_67816 = ({ const Value t152538[] = {Value((num(({ const Value t152539[] = {sd_67814, Value(610.0), Value((num(X_67810) / 2300.0))}; call(G.noise_30, undefined, t152539, uint32_t(3)); })) * 1.9)), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t152538, uint32_t(3)); }); double off3_67817 = Jmax(0.0, (num(z_67811) - 45.0)); Value near13_67818 = ({ Value t152540 = add(base9_67812, Value((Jmin(off3_67817, 620.0) * (less(side7_67816, Value(0.0), 1) ? (0.3 * num(side7_67816)) : (0.42 * num(side7_67816)))))); add(t152540, Value(((off3_67817 * 0.06) * num(n3_67815)))); });
if (less(z_67811, Value(700.0), 0)) {
return near13_67818;
}
double r_67819 = (1.0 - std::fabs(num(({ const Value t152541[] = {sd_67814, k_67813, Value((num(X_67810) / ((num(z_67811) * 0.3) + 1500.0)))}; call(G.noise_30, undefined, t152541, uint32_t(3)); })))); double r22_67820 = (1.0 - std::fabs(num(({ const Value t152542[] = {sd_67814, add(k_67813, Value(40.0)), Value((num(X_67810) / ((num(z_67811) * 0.1) + 420.0)))}; call(G.noise_30, undefined, t152542, uint32_t(3)); })))); Value wall4_67821 = ({ const Value t152543[] = {sd_67814, add(k_67813, Value(300.0)), Value((num(X_67810) / ((num(z_67811) * 0.2) + 700.0)))}; call(G.noise_30, undefined, t152543, uint32_t(3)); }); Value top2_67822 = ({ const Value t152544[] = {Value(((760.0 + ((260.0 * r_67819) * r_67819)) + (90.0 * num(n3_67815)))), Value((((1500.0 + ((560.0 * r_67819) * r_67819)) + ((190.0 * r22_67820) * r22_67820)) + (210.0 * num(({ const Value t152545[] = {wall4_67821, Value(0.05), Value(0.13)}; call(G.ease_28, undefined, t152545, uint32_t(3)); }))))), ({ const Value t152546[] = {({ const Value t152547[] = {Value((num(({ const Value t152548[] = {sd_67814, Value(610.0), Value((num(X_67810) / (1900.0 + (num(z_67811) * 0.6))))}; call(G.noise_30, undefined, t152548, uint32_t(3)); })) * 1.9)), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t152547, uint32_t(3)); }), Value((-0.6)), Value(0.1)}; call(G.ease_28, undefined, t152546, uint32_t(3)); })}; call(G.mix_26, undefined, t152544, uint32_t(3)); });
return ({ const Value t152549[] = {near13_67818, top2_67822, ({ const Value t152550[] = {Value(std::log(num(z_67811))), Value(std::log(700.0)), Value(std::log(6500.0))}; call(G.ease_28, undefined, t152550, uint32_t(3)); })}; call(G.mix_26, undefined, t152549, uint32_t(3)); });
}
// capeGreen 75398
Value w10999(const Call& c) { Globals& G = *now_; (void)c;     Value d_67841 = c[0]; 
return Value(({ Value t152563 = ({ const Value t152561[] = {d_67841, Value(110.0), Value(165.0)}; call(G.ease_28, undefined, t152561, uint32_t(3)); }); (num(t152563) * (1.0 - num(({ const Value t152562[] = {d_67841, Value(285.0), Value(330.0)}; call(G.ease_28, undefined, t152562, uint32_t(3)); })))); }));
}
// species 75900
Value w11022(const Call& c) { (void)c;     Value r_67869 = c[0]; 
return (less(r_67869, Value(0.34), 0) ? listed({TX(1964), Value(5.0), Value(9.0)}) : (less(r_67869, Value(0.62), 0) ? listed({TX(1963), Value(6.0), Value(10.0)}) : (less(r_67869, Value(0.8), 0) ? listed({TX(7732), Value(6.0), Value(11.0)}) : listed({TX(2022), Value(3.0), Value(5.0)}))));
}
// species 76151
Value w11029(const Call& c) { (void)c;     Value r_67876 = c[0]; 
return (less(r_67876, Value(0.44), 0) ? listed({TX(1963), Value(7.0), Value(12.0)}) : (less(r_67876, Value(0.7), 0) ? listed({TX(1964), Value(6.0), Value(10.0)}) : (less(r_67876, Value(0.88), 0) ? listed({TX(7723), Value(9.0), Value(15.0)}) : listed({TX(7732), Value(6.0), Value(10.0)}))));
}
// species 76248
Value w11033(const Call& c) { (void)c;     Value r_67881 = c[0]; Value d_67882 = c[1]; 
return (less(d_67882, Value(5.0), 0) ? (less(r_67881, Value(0.66), 0) ? listed({TX(7828), Value(7.0), Value(14.0)}) : (less(r_67881, Value(0.82), 0) ? listed({TX(7716), Value(3.0), Value(6.0)}) : listed({TX(79), Value(1.0), Value(2.4)}))) : (less(r_67881, Value(0.3), 0) ? listed({TX(1793), Value(0.6), Value(1.4)}) : (less(r_67881, Value(0.5), 0) ? listed({TX(7828), Value(6.0), Value(12.0)}) : (less(r_67881, Value(0.8), 0) ? listed({TX(97), Value(0.5), Value(2.0)}) : listed({TX(7716), Value(3.0), Value(5.0)})))));
}
// grill 76753
Value w11063(const Call& c) { Globals& G = *now_; (void)c;     Value S37_67952 = c[0]; 
const Value t152774 = S37_67952; needObject(t152774); Value P14_67953 = get(t152774, NM(614), SITE(101495)); Value mat5_67954 = get(t152774, NM(206), SITE(101496)); Value K_67955 = get(t152774, NM(970), SITE(101497));
(void)({ const Value t152775[] = {S37_67952, Value(0.2), ({ const Value t152776 = S37_67952; ({ const Value t152777[] = {listed({listed({Value(206.0), Value(62.0), Value(54.0)}), listed({Value(226.0), Value(180.0), Value(70.0)}), listed({Value(62.0), Value(120.0), Value(90.0)})}), Value(2.0)}; invoke(t152776, NM(901), SITE(101498), t152777, uint32_t(2)); }); }), made(SHAPE(1707), {G.WHITE11_2039})}; call(G.sunshade_5927, undefined, t152775, uint32_t(4)); });
(void)({ const Value t152778[] = {S37_67952, Value(0.0), Value(2.0), listed({Value(176.0), Value(62.0), Value(50.0)})}; call(G.cart_2258, undefined, t152778, uint32_t(4)); });
(void)({ const Value t152779 = P14_67953; ({ const Value t152780[] = {Value((-0.85)), Value(1.12), Value(1.7), Value(0.16), ({ const Value t152781[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_67954, undefined, t152781, uint32_t(1)); })}; invoke(t152779, NM(212), SITE(101499), t152780, uint32_t(5)); }); });
(void)({ const Value t152782 = S37_67952; ({ const Value t152783[] = {Value(function(w11064, "", 0, {P14_67953, K_67955, S37_67952, mat5_67954}, 2))}; invoke(t152782, NM(1016), SITE(101500), t152783, uint32_t(1)); }); });
(void)f2602(S37_67952, 0.0, 1.4, 5.0, 0.26);
if (less(get(S37_67952, NM(190), SITE(101501)), Value(0.03), 1)) {
(void)({ const Value t152784[] = {K_67955, ({ const Value t152785 = P14_67953; ({ const Value t152786[] = {Value(0.0)}; invoke(t152785, NM(90), SITE(101502), t152786, uint32_t(1)); }); }), ({ const Value t152787 = P14_67953; ({ const Value t152788[] = {Value(1.3)}; invoke(t152787, NM(207), SITE(101503), t152788, uint32_t(1)); }); }), Value((3.4 * num(get(S37_67952, NM(200), SITE(101504))))), listed({Value(255.0), Value(150.0), Value(74.0)}), Value(({ double t152789 = (0.3 * num(get(S37_67952, NM(190), SITE(101505)))); (t152789 * num(get(S37_67952, NM(906), SITE(101506)))); }))}; call(G.glow2_2080, undefined, t152784, uint32_t(6)); });
}
(void)({ const Value t152790[] = {S37_67952, listed({Value((-1.0)), Value(2.6)})}; call(G.buyers2_2256, undefined, t152790, uint32_t(2)); });
(void)({ const Value t152791 = S37_67952; ({ const Value t152792[] = {Value(0.2), Value(2.0)}; invoke(t152791, NM(1527), SITE(101507), t152792, uint32_t(2)); }); });
return undefined;
}
// function 76852
Value w11079(const Call& c) { (void)c;   const double x_67997 = num(c.fn->held_()[0]);  Value __67998 = c[0]; Value k_67999 = c[1]; 
return listed({listed({Value(((x_67997 - 0.5) + (num(k_67999) * 0.2))), Value(0.0)}), listed({Value(((x_67997 - 0.28) + (num(k_67999) * 0.11))), Value(0.7)})});
}
// function 76979
Value w11099(const Call& c) { Globals& G = *now_; (void)c;   const Value K_68053 = c.fn->held_()[0]; const Value sd_68055 = c.fn->held_()[1];  Value i_68056 = c[0]; Value X_68057 = c[1]; Value m3_68058 = c[2]; 
double b_68059 = std::floor((num(i_68056) / 5.0)); double j_68060 = Jmod((Jmod(num(i_68056), 5.0) + 5.0), 5.0);
if (((!truthy(({ const Value t153079[] = {K_68053, X_68057}; call(G.isTown_2262, undefined, t153079, uint32_t(2)); })) || !truthy(({ const Value t153080[] = {K_68053, add(X_68057, Value(2.2)), Value(2.4)}; call(G.room3_2265, undefined, t153080, uint32_t(3)); }))) || ((j_68060 == 4.0) && less(({ const Value t153081[] = {sd_68055, Value(3341.0), Value(b_68059)}; call(G.hash_29, undefined, t153081, uint32_t(3)); }), Value(0.4), 0)))) {
{
if (truthy(({ const Value t153084 = ({ const Value t153082[] = {K_68053, X_68057}; call(G.isTown_2262, undefined, t153082, uint32_t(2)); }); !truthy(t153084) ? t153084 : ({ const Value t153083[] = {K_68053, add(X_68057, Value(2.2)), Value(3.0)}; call(G.room3_2265, undefined, t153083, uint32_t(3)); }); }))) {
(void)({ const Value t153085[] = {K_68053, add(X_68057, Value(2.0)), m3_68058, i_68056}; call(G.tree2_2272, undefined, t153085, uint32_t(4)); });
}
return undefined;
}
}
(void)f2805(K_68053, i_68056, X_68057, m3_68058);
return undefined;
}
// function 79260
Value w11266(const Call& c) { (void)c;   const Value time_68943 = c.fn->held_()[0]; const double R3_68951 = num(c.fn->held_()[1]);  Value __68961 = c[0]; Value e_68962 = c[1]; 
double a2_68963 = ({ double t155609 = ((num(e_68962) / 8.0) * M_PI); (t155609 + (num(time_68943) * 0.06)); });
return listed({listed({Value((50.0 - (R3_68951 * std::cos(a2_68963)))), Value((27.0 - (R3_68951 * std::sin(a2_68963))))}), listed({Value((50.0 + (R3_68951 * std::cos(a2_68963)))), Value((27.0 + (R3_68951 * std::sin(a2_68963))))})});
}
// R3 79332
Value f11269(double x_69011, double d_69012, double h4_69013, Value f3_69014, Value P14_69006, Value b_69008) { 
(void)({ const Value t155727 = P14_69006; ({ const Value t155728[] = {listed({listed({Value((x_69011 - d_69012)), Value(0.0)}), listed({Value((x_69011 - d_69012)), Value((h4_69013 * 0.84))}), listed({Value((x_69011 - (d_69012 * 0.4))), Value((h4_69013 * 0.93))}), listed({Value(x_69011), Value(h4_69013)}), listed({Value((x_69011 + (d_69012 * 0.4))), Value((h4_69013 * 0.93))}), listed({Value((x_69011 + d_69012)), Value((h4_69013 * 0.84))}), listed({Value((x_69011 + d_69012)), Value(0.0)})}), f3_69014}; invoke(t155727, NM(211), SITE(103185), t155728, uint32_t(2)); }); });
(void)({ const Value t155729 = P14_69006; ({ const Value t155730[] = {listed({listed({Value((x_69011 - d_69012)), Value(0.0)}), listed({Value((x_69011 - (d_69012 * 2.1))), Value(0.0)}), listed({Value((x_69011 - d_69012)), Value((h4_69013 * 0.14))})}), b_69008}; invoke(t155729, NM(211), SITE(103186), t155730, uint32_t(2)); }); });
(void)({ const Value t155731 = P14_69006; ({ const Value t155732[] = {listed({listed({Value((x_69011 + d_69012)), Value(0.0)}), listed({Value((x_69011 + (d_69012 * 2.1))), Value(0.0)}), listed({Value((x_69011 + d_69012)), Value((h4_69013 * 0.14))})}), b_69008}; invoke(t155731, NM(211), SITE(103187), t155732, uint32_t(2)); }); });
(void)({ const Value t155733 = P14_69006; ({ const Value t155734[] = {Value((x_69011 - d_69012)), Value((h4_69013 * 0.4)), Value((d_69012 * 2.0)), Value((h4_69013 * 0.06)), b_69008, Value(false)}; invoke(t155733, NM(212), SITE(103188), t155734, uint32_t(6)); }); });
(void)({ const Value t155735 = P14_69006; ({ const Value t155736[] = {Value((x_69011 - d_69012)), Value((h4_69013 * 0.7)), Value(d_69012), Value((h4_69013 * 0.06)), b_69008, Value(false)}; invoke(t155735, NM(212), SITE(103189), t155736, uint32_t(6)); }); });
return undefined;
}
// dominopark 81244
Value w11409(const Call& c) { Globals& G = *now_; (void)c;     Value K_69892 = c[0]; Value i_69893 = c[1]; Value T4_69894 = c[2]; 
Value P14_69895 = ({ const Value t158107[] = {K_69892, i_69893, T4_69894}; call(G.PT3_2381, undefined, t158107, uint32_t(3)); }); Value mat5_69896 = ({ const Value t158108[] = {K_69892}; call(G.near6_2076, undefined, t158108, uint32_t(1)); }); Value post2_69897 = ({ const Value t158109[] = {listed({Value(104.0), Value(72.0), Value(60.0)})}; call(mat5_69896, undefined, t158109, uint32_t(1)); }); Value tile_69898 = ({ const Value t158110[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_69896, undefined, t158110, uint32_t(1)); });
(void)({ const Value t158111 = P14_69895; ({ const Value t158112[] = {Value((-21.0)), Value(0.1), Value(42.0), Value(0.3), ({ const Value t158113[] = {listed({Value(196.0), Value(128.0), Value(96.0)})}; call(mat5_69896, undefined, t158113, uint32_t(1)); })}; invoke(t158111, NM(212), SITE(104705), t158112, uint32_t(5)); }); });
(void)({ const Value t158114 = P14_69895; ({ const Value t158115[] = {Value((-20.0)), Value(0.3), Value(40.0), Value(3.4), ({ const Value t158116[] = {listed({Value(226.0), Value(196.0), Value(146.0)})}; call(mat5_69896, undefined, t158116, uint32_t(1)); })}; invoke(t158114, NM(212), SITE(104706), t158115, uint32_t(5)); }); });
(void)({ const Value t158117 = P14_69895; ({ const Value t158118[] = {Value((-14.0)), Value(2.0), Value(1.1), ({ const Value t158119[] = {listed({Value(240.0), Value(186.0), Value(76.0)})}; call(mat5_69896, undefined, t158119, uint32_t(1)); }), Value(false)}; invoke(t158117, NM(215), SITE(104707), t158118, uint32_t(5)); }); });
(void)({ const Value t158120 = P14_69895; ({ const Value t158121[] = {({ const Value t158122 = global(NM(136), SITE(104708)); ({ const Value t158123[] = {made(SHAPE(10), {Value(10.0)}), Value(function(w11410, "", 2, {}, 2))}; invoke(t158122, NM(80), SITE(104709), t158123, uint32_t(2)); }); }), ({ const Value t158124[] = {listed({Value(240.0), Value(186.0), Value(76.0)})}; call(mat5_69896, undefined, t158124, uint32_t(1)); }), Value(1.4)}; invoke(t158120, NM(213), SITE(104710), t158121, uint32_t(3)); }); });
(void)({ const Value t158125 = P14_69895; ({ const Value t158126[] = {listed({listed({Value((-9.0)), Value(1.0)}), listed({Value((-8.6)), Value(2.1), Value((-7.8)), Value(1.8)}), listed({Value((-7.0)), Value(2.3), Value((-6.8)), Value(1.5)}), listed({Value((-7.0)), Value(0.7), Value((-7.8)), Value(1.0)}), listed({Value((-8.6)), Value(0.5), Value((-9.0)), Value(1.0)})}), ({ const Value t158127[] = {listed({Value(150.0), Value(84.0), Value(54.0)})}; call(mat5_69896, undefined, t158127, uint32_t(1)); })}; invoke(t158125, NM(461), SITE(104711), t158126, uint32_t(2)); }); });
(void)({ const Value t158128 = P14_69895; ({ const Value t158129[] = {listed({listed({listed({Value((-7.0)), Value(1.6)}), listed({Value((-4.8)), Value(2.4)})})}), ({ const Value t158130[] = {listed({Value(92.0), Value(62.0), Value(48.0)})}; call(mat5_69896, undefined, t158130, uint32_t(1)); }), Value(2.4)}; invoke(t158128, NM(213), SITE(104712), t158129, uint32_t(3)); }); });
{ double e_69904 = 0.0;
for (; (e_69904 < 6.0); (e_69904 = (e_69904 + 1.0))) {
(void)({ const Value t158132 = P14_69895; ({ const Value t158133[] = {listed({listed({Value((2.0 + (e_69904 * 2.4))), Value(0.5)}), listed({Value((2.4 + (e_69904 * 2.4))), Value((2.2 + double(i32(e_69904) & i32(1.0)))), Value((4.4 + (e_69904 * 2.4))), Value(0.5)})}), ({ const Value t158134[] = {({ Value t158135 = listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(134.0), Value(162.0), Value(112.0)})}); element(t158135, double(i32(e_69904) & i32(1.0))); })}; call(mat5_69896, undefined, t158134, uint32_t(1)); }), Value(false)}; invoke(t158132, NM(461), SITE(104713), t158133, uint32_t(3)); }); });
} }
for (Walk t158136(listed({Value((-20.0)), Value((-10.0)), Value(0.0), Value(10.0), Value(20.0)})); t158136.next();) { Value a2_69905 = t158136.now();
(void)({ const Value t158137 = P14_69895; ({ const Value t158138[] = {listed({listed({listed({a2_69905, Value(0.3)}), listed({a2_69905, Value(4.0)})})}), post2_69897, Value(Jmax(1.6, (0.34 * num(get(P14_69895, NM(200), SITE(104714))))))}; invoke(t158137, NM(213), SITE(104715), t158138, uint32_t(3)); }); });
}
(void)({ const Value t158139 = P14_69895; ({ const Value t158140[] = {listed({listed({Value((-22.0)), Value(3.9)}), listed({Value((-20.0)), Value(5.8)}), listed({Value(20.0), Value(5.8)}), listed({Value(22.0), Value(3.9)})}), tile_69898}; invoke(t158139, NM(211), SITE(104716), t158140, uint32_t(2)); }); });
if (less(get(P14_69895, NM(200), SITE(104717)), Value(3.0), 1)) {
(void)({ const Value t158141 = P14_69895; ({ const Value t158142[] = {({ const Value t158143 = global(NM(136), SITE(104718)); ({ const Value t158144[] = {made(SHAPE(10), {Value(27.0)}), Value(function(w11411, "", 2, {}, 2))}; invoke(t158143, NM(80), SITE(104719), t158144, uint32_t(2)); }); }), ({ const Value t158145[] = {K_69892, Value(0.14)}; call(G.dark2_2382, undefined, t158145, uint32_t(2)); }), Value(0.8)}; invoke(t158141, NM(213), SITE(104720), t158142, uint32_t(3)); }); });
}
double H6_69899 = 58.4; bool on13_69900 = ((less(get(get(K_69892, NM(103), SITE(104721)), NM(104), SITE(104722)), Value(8.0), 1) && less(get(get(K_69892, NM(103), SITE(104723)), NM(104), SITE(104724)), Value(21.0), 0)) && less(get(get(K_69892, NM(102), SITE(104725)), NM(83), SITE(104726)), Value(0.4), 0));
{ double e_69908 = 0.0;
for (; (e_69908 < 5.0); (e_69908 = (e_69908 + 1.0))) {
{
double a2_69909 = ((-16.0) + (e_69908 * 8.0));
(void)({ const Value t158147 = P14_69895; ({ const Value t158148[] = {Value((a2_69909 - 0.8)), Value(0.9), Value(1.6), Value(0.12), ({ const Value t158149[] = {listed({Value(92.0), Value(128.0), Value(96.0)})}; call(mat5_69896, undefined, t158149, uint32_t(1)); })}; invoke(t158147, NM(212), SITE(104727), t158148, uint32_t(5)); }); });
(void)({ const Value t158150 = P14_69895; ({ const Value t158151[] = {listed({listed({listed({Value(a2_69909), Value(0.2)}), listed({Value(a2_69909), Value(0.9)})})}), post2_69897, Value(2.0)}; invoke(t158150, NM(213), SITE(104728), t158151, uint32_t(3)); }); });
if (on13_69900) {
{
(void)({ const Value t158152[] = {K_69892, P14_69895, Value((num(add(get(i_69893, NM(64), SITE(104729)), Value(a2_69909))) - 1.15)), Value(H6_69899), ({ Obj* t158153 = object(6); copyInto(t158153, ({ const Value t158154 = K_69892; ({ const Value t158155[] = {({ Value t158156 = get(i_69893, NM(86), SITE(104730)); add(t158156, Value((e_69908 * 4.0))); })}; invoke(t158154, NM(330), SITE(104731), t158155, uint32_t(1)); }); })); t158153->put(NM(95), TX(857)); t158153->put(NM(517), TX(919)); t158153->put(NM(96), Value(1.0)); t158153->put(NM(125), Value(double(i32(e_69908) & i32(1.0)))); t158153->put(NM(126), TX(8068)); Value{t158153}; })}; call(G.folkAt_2387, undefined, t158152, uint32_t(5)); });
(void)({ const Value t158157[] = {K_69892, P14_69895, add(add(get(i_69893, NM(64), SITE(104732)), Value(a2_69909)), Value(1.15)), Value(H6_69899), ({ Obj* t158158 = object(6); copyInto(t158158, ({ const Value t158159 = K_69892; ({ const Value t158160[] = {add(({ Value t158161 = get(i_69893, NM(86), SITE(104733)); add(t158161, Value((e_69908 * 4.0))); }), Value(1.0))}; invoke(t158159, NM(330), SITE(104734), t158160, uint32_t(1)); }); })); t158158->put(NM(95), TX(857)); t158158->put(NM(517), TX(919)); t158158->put(NM(96), Value((-1.0))); t158158->put(NM(125), Value(1.0)); t158158->put(NM(126), TX(7533)); Value{t158158}; })}; call(G.folkAt_2387, undefined, t158157, uint32_t(5)); });
if (truthy(Jmod(e_69908, 2.0))) {
(void)({ const Value t158162[] = {K_69892, P14_69895, add(add(get(i_69893, NM(64), SITE(104735)), Value(a2_69909)), Value(2.6)), Value((H6_69899 + 0.4)), ({ Obj* t158163 = object(2); copyInto(t158163, ({ const Value t158164 = K_69892; ({ const Value t158165[] = {add(({ Value t158166 = get(i_69893, NM(86), SITE(104736)); add(t158166, Value((e_69908 * 4.0))); }), Value(2.0))}; invoke(t158164, NM(330), SITE(104737), t158165, uint32_t(1)); }); })); t158163->put(NM(96), Value((-1.0))); Value{t158163}; })}; call(G.folkAt_2387, undefined, t158162, uint32_t(5)); });
}
}
}
}
} }
(void)({ const Value t158167 = P14_69895; ({ const Value t158168[] = {TX(8069), Value(0.0), Value(4.5), Value(0.8), ({ const Value t158169 = K_69892; ({ const Value t158170[] = {listed({Value(250.0), Value(238.0), Value(214.0)}), Value(0.95)}; invoke(t158169, NM(198), SITE(104738), t158170, uint32_t(2)); }); })}; invoke(t158167, NM(60), SITE(104739), t158168, uint32_t(5)); }); });
(void)({ const Value t158171[] = {K_69892, P14_69895, ({ const Value t158172 = listed({Value((-16.0)), Value((-8.0)), Value(0.0), Value(8.0), Value(16.0)}); ({ const Value t158173[] = {Value(function(w11412, "", 1, {}, 2))}; invoke(t158172, NM(41), SITE(104740), t158173, uint32_t(1)); }); }), G.WARM15_2373, Value(1.0), Value(3.0)}; call(G.lampRow_2129, undefined, t158171, uint32_t(6)); });
return undefined;
}
// function 82033
Value w11481(const Call& c) { (void)c;     Value __70443 = c[0]; Value e_70444 = c[1]; 
return listed({listed({Value((-18.0)), Value((15.0 + (num(e_70444) * 8.0)))}), listed({Value((-9.0)), Value((15.0 + (num(e_70444) * 8.0)))})});
}
// function 82461
Value w11532(const Call& c) { (void)c;   const double n3_70762 = num(c.fn->held_()[0]); const Value K_70758 = c.fn->held_()[1]; const Value q2_70759 = c.fn->held_()[2]; const double dir_70761 = num(c.fn->held_()[3]); const Value u_70763 = c.fn->held_()[4]; const Value T4_70760 = c.fn->held_()[5];   
{ double e_70765 = 0.0;
for (; (e_70765 < n3_70762); (e_70765 = (e_70765 + 1.0))) {
(void)({ Value t160975 = ({ Value t160971 = get(q2_70759, NM(64), SITE(106218)); add(t160971, Value((dir_70761 * (num(u_70763) - (e_70765 * 3.6))))); }); Value t160976 = ({ Value t160972 = get(q2_70759, NM(88), SITE(106219)); add(t160972, Value((double(i32(e_70765) & i32(1.0)) * 1.2))); }); Value t160977 = ({ Value t160973 = get(q2_70759, NM(92), SITE(106220)); add(t160973, Value(e_70765)); }); f2906(K_70758, t160975, t160976, t160977, dir_70761, ({ double t160974 = (num(u_70763) * 1.3); (t160974 + e_70765); }), T4_70760, false); });
} }
return undefined;
}
// front2 82791
Value w11564(const Call& c) { Globals& G = *now_; (void)c;     Value K_70899 = c[0]; 
Value sd_70900 = get(get(K_70899, NM(101), SITE(106415)), NM(86), SITE(106416)); double z_70901 = 60.0;
(void)({ const Value t161282[] = {K_70899, Value(64.0), Value(G.BLOCK_2435), Value(function(w11565, "", 2, {K_70899, sd_70900}, 2))}; call(G.each3_2442, undefined, t161282, uint32_t(4)); });
(void)({ const Value t161283[] = {K_70899, Value(z_70901), Value(18.0), Value(function(w11566, "", 3, {sd_70900, K_70899, Value(z_70901)}, 2))}; call(G.each3_2442, undefined, t161283, uint32_t(4)); });
return undefined;
}
// function 84166
Value w11666(const Call& c) { Globals& G = *now_; (void)c;     Value c2_71155 = c[0]; const Value t161687 = c[1]; needObject(t161687); Value put6_71156 = get(t161687, NM(427), SITE(106715)); Value seed2_71157 = get(t161687, NM(86), SITE(106716)); 
Value q2_71158 = ({ const Value t161688[] = {seed2_71157, Value(7004.0), get(c2_71155, NM(1), SITE(106717))}; call(G.hash_29, undefined, t161688, uint32_t(3)); }); Value what_71159 = (less(q2_71158, get(G.RARE_2500, NM(1932), SITE(106720)), 0) ? TX(8176) : (less(q2_71158, ({ Value t161689 = get(G.RARE_2500, NM(1932), SITE(106718)); add(t161689, get(G.RARE_2500, NM(2918), SITE(106719))); }), 0) ? TX(77) : TX(26)));
if (truthy(({ const Value t161690 = what_71159; !truthy(t161690) ? t161690 : Value(less(get(c2_71155, NM(154), SITE(106721)), Value(6000.0), 1)); }))) {
(void)({ const Value t161691[] = {TX(165), Value(({ Value t161694 = get(c2_71155, NM(154), SITE(106722)); (num(t161694) * num(({ const Value t161692[] = {Value(0.34), Value(0.66), ({ const Value t161693[] = {seed2_71157, Value(7005.0), get(c2_71155, NM(1), SITE(106723))}; call(G.hash_29, undefined, t161693, uint32_t(3)); })}; call(G.mix_26, undefined, t161692, uint32_t(3)); }))); })), made(SHAPE(1781), {what_71159, Value(Jround(num((equal(what_71159, TX(8176)) ? ({ const Value t161695[] = {Value(300.0), Value(400.0), ({ const Value t161696[] = {seed2_71157, Value(7006.0), get(c2_71155, NM(1), SITE(106724))}; call(G.hash_29, undefined, t161696, uint32_t(3)); })}; call(G.mix_26, undefined, t161695, uint32_t(3)); }) : ({ const Value t161697[] = {Value(900.0), Value(1300.0), ({ const Value t161698[] = {seed2_71157, Value(7006.0), get(c2_71155, NM(1), SITE(106725))}; call(G.hash_29, undefined, t161698, uint32_t(3)); })}; call(G.mix_26, undefined, t161697, uint32_t(3)); }))))), Value(std::floor((1000000.0 * num(({ const Value t161699[] = {seed2_71157, Value(7007.0), get(c2_71155, NM(1), SITE(106726))}; call(G.hash_29, undefined, t161699, uint32_t(3)); }))))), TX(26), Value(true)})}; call(put6_71156, undefined, t161691, uint32_t(3)); });
}
if ((equal(what_71159, TX(77)) && less(({ const Value t161700[] = {seed2_71157, Value(7008.0), get(c2_71155, NM(1), SITE(106727))}; call(G.hash_29, undefined, t161700, uint32_t(3)); }), Value(0.6), 0))) {
(void)({ const Value t161701[] = {TX(165), ({ Value t161705 = add(get(({ const Value t161702 = get(c2_71155, NM(419), SITE(106728)); ({ const Value t161703[] = {Value((-1.0))}; invoke(t161702, NM(6), SITE(106729), t161703, uint32_t(1)); }); }), NM(0), SITE(106730)), Value(150.0)); add(t161705, Value((200.0 * num(({ const Value t161704[] = {seed2_71157, Value(7009.0), get(c2_71155, NM(1), SITE(106731))}; call(G.hash_29, undefined, t161704, uint32_t(3)); }))))); }), made(SHAPE(1781), {TX(8177), Value(74.0), Value(std::floor((1000000.0 * num(({ const Value t161706[] = {seed2_71157, Value(7007.0), get(c2_71155, NM(1), SITE(106732))}; call(G.hash_29, undefined, t161706, uint32_t(3)); }))))), TX(26), Value(true)})}; call(put6_71156, undefined, t161701, uint32_t(3)); });
}
return undefined;
}
// disc 84312
Value w11693(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_71254 = c[0]; Value y_71255 = c[1]; Value r_71256 = c[2]; Value v_71257 = c[3]; Value t161864 = c[4]; if (t161864.undef()) t161864 = Value(0.0); Value s2_71258 = t161864; 
const Value t161865 = self; needObject(t161865); Value c2_71259 = get(t161865, NM(110), SITE(106845));
(void)({ const Value t161866 = c2_71259; invoke(t161866, NM(141), SITE(106846), nullptr, uint32_t(0)); });
(void)({ const Value t161867 = c2_71259; ({ const Value t161868[] = {x_71254, y_71255, r_71256, Value(0.0), Value(G.TAU44_2516)}; invoke(t161867, NM(158), SITE(106847), t161868, uint32_t(5)); }); });
(void)({ const Value t161873 = (!truthy(({ const Value t161871 = global(NM(136), SITE(106849)); ({ const Value t161872[] = {v_71257}; invoke(t161871, NM(1446), SITE(106850), t161872, uint32_t(1)); }); })) ? v_71257 : ({ const Value t161869 = self; ({ const Value t161870[] = {v_71257}; invoke(t161869, NM(529), SITE(106848), t161870, uint32_t(1)); }); })); set(c2_71259, NM(49), t161873, SITE(106851)); t161873; });
(void)({ const Value t161874 = c2_71259; invoke(t161874, NM(143), SITE(106852), nullptr, uint32_t(0)); });
if (truthy(s2_71258)) {
{
(void)({ const Value t161875 = self; ({ const Value t161876[] = {s2_71258}; invoke(t161875, NM(205), SITE(106853), t161876, uint32_t(1)); }); });
(void)({ const Value t161877 = c2_71259; invoke(t161877, NM(145), SITE(106854), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// garden 84780
Value w11748(const Call& c) { Globals& G = *now_; (void)c;     Value B12_71587 = c[0]; Value w_71588 = c[1]; Value h4_71589 = c[2]; Value sd_71590 = c[3]; 
double W8_71592 = (7.6 + (num(f11749(Value(1.0), sd_71590)) * 1.6)); double x_71593 = ((-6.6) + (num(f11749(Value(2.0), sd_71590)) * 1.2)); double H6_71594 = (less(h4_71589, Value(7.0), 1) ? 5.4 : 2.9); Value wall4_71595 = ({ Value t162449 = G.PLASTER2_2550; element(t162449, std::floor((6.0 * num(f11749(Value(3.0), sd_71590))))); }); Value roof4_71596 = (less(f11749(Value(4.0), sd_71590), Value(0.4), 0) ? null : ({ Value t162450 = G.ROOFS4_2551; element(t162450, std::floor((4.0 * num(f11749(Value(5.0), sd_71590))))); }));
(void)({ const Value t162451 = B12_71587; ({ const Value t162452[] = {Value(x_71593), Value(0.0), Value(W8_71592), Value(H6_71594), wall4_71595}; invoke(t162451, NM(212), SITE(107101), t162452, uint32_t(5)); }); });
(void)({ const Value t162453[] = {B12_71587, Value((x_71593 + 0.8)), Value(1.0), Value(1.5), Value(1.3), G.WARM17_2520, Value(less(f11749(Value(6.0), sd_71590), Value(0.8), 0))}; call(G.win2_2547, undefined, t162453, uint32_t(7)); });
(void)({ const Value t162454[] = {B12_71587, Value((x_71593 + 3.0)), Value(1.0), Value(2.1), ({ Value t162455 = listed({listed({Value(86.0), Value(122.0), Value(96.0)}), listed({Value(166.0), Value(80.0), Value(60.0)}), listed({Value(74.0), Value(104.0), Value(134.0)})}); element(t162455, std::floor((3.0 * num(f11749(Value(7.0), sd_71590))))); })}; call(G.door2_2548, undefined, t162454, uint32_t(5)); });
(void)({ const Value t162456[] = {B12_71587, Value((x_71593 + 5.0)), Value(1.0), Value(1.6), Value(1.3), G.WARM17_2520, Value(less(f11749(Value(8.0), sd_71590), Value(0.7), 0))}; call(G.win2_2547, undefined, t162456, uint32_t(7)); });
if ((H6_71594 > 4.0)) {
for (Walk t162457(listed({listed({Value(0.9), Value(9.0)}), listed({Value(3.0), Value(10.0)}), listed({Value(5.1), Value(11.0)})})); t162457.next();) { const Value t162458 = listOf(t162457.now()); Value e_71600 = element(t162458, 0.0); Value k_71601 = element(t162458, 1.0);
(void)({ const Value t162459[] = {B12_71587, add(Value(x_71593), e_71600), Value(3.5), Value(1.3), Value(1.3), G.WARM17_2520, Value(less(f11749(k_71601, sd_71590), Value(0.6), 0))}; call(G.win2_2547, undefined, t162459, uint32_t(7)); });
}
}
if (truthy(roof4_71596)) {
{
(void)({ const Value t162460[] = {B12_71587, listed({listed({Value((x_71593 - 0.5)), Value(H6_71594)}), listed({Value((x_71593 + (W8_71592 * 0.2))), Value((H6_71594 + 2.4))}), listed({Value((x_71593 + (W8_71592 * 0.8))), Value((H6_71594 + 2.4))}), listed({Value(((x_71593 + W8_71592) + 0.5)), Value(H6_71594)})}), roof4_71596}; call(G.tiles2_2549, undefined, t162460, uint32_t(3)); });
(void)({ const Value t162461[] = {B12_71587, Value((x_71593 + (W8_71592 * 0.42))), Value((H6_71594 + 0.5)), Value(1.2), Value(1.1), G.WARM17_2520, Value(less(f11749(Value(12.0), sd_71590), Value(0.5), 0))}; call(G.win2_2547, undefined, t162461, uint32_t(7)); });
}
} else {
{
(void)({ const Value t162462 = B12_71587; ({ const Value t162463[] = {Value((x_71593 - 0.3)), Value(H6_71594), Value((W8_71592 + 0.6)), Value(0.3), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t162462, NM(212), SITE(107102), t162463, uint32_t(5)); }); });
(void)({ const Value t162464 = B12_71587; ({ const Value t162465[] = {Value((x_71593 - 0.2)), Value((H6_71594 + 0.3)), Value((W8_71592 + 0.4)), Value(1.0), sd_71590, Value(1.0)}; invoke(t162464, NM(25), SITE(107103), t162465, uint32_t(6)); }); });
}
}
double gx_71597 = ((x_71593 + W8_71592) + 0.7); double gw_71598 = (6.9 - gx_71597);
if ((gw_71598 > 3.0)) {
{
if (less(f11749(Value(13.0), sd_71590), Value(0.5), 0)) {
{
(void)({ const Value t162466 = B12_71587; ({ const Value t162467[] = {listed({listed({Value(gx_71597), Value(0.0)}), listed({Value(gx_71597), Value(1.7)}), listed({Value((gx_71597 + (gw_71598 / 2.0))), Value(2.6)}), listed({Value((gx_71597 + gw_71598)), Value(1.7)}), listed({Value((gx_71597 + gw_71598)), Value(0.0)})}), ({ const Value t162468 = B12_71587; ({ const Value t162469[] = {listed({Value(190.0), Value(226.0), Value(206.0)}), Value(0.55), Value(0.7)}; invoke(t162468, NM(81), SITE(107104), t162469, uint32_t(3)); }); }), Value(0.7)}; invoke(t162466, NM(211), SITE(107105), t162467, uint32_t(3)); }); });
(void)({ const Value t162470 = B12_71587; ({ const Value t162471[] = {Value((gx_71597 + 0.2)), Value(0.1), Value((gw_71598 - 0.4)), Value(0.9), add(sd_71590, Value(2.0)), Value(1.0)}; invoke(t162470, NM(25), SITE(107106), t162471, uint32_t(6)); }); });
{ double e_71602 = (gx_71597 + 0.9);
for (; (e_71602 < (gx_71597 + gw_71598)); (void)(e_71602 = (e_71602 + 0.9))) {
(void)({ const Value t162473 = B12_71587; ({ const Value t162474[] = {listed({listed({Value(e_71602), Value(0.0)}), listed({Value(e_71602), Value(2.1)})}), G.WHITE17_2540, Value(0.05), Value(0.8)}; invoke(t162473, NM(204), SITE(107107), t162474, uint32_t(4)); }); });
} }
}
} else {
{
(void)({ const Value t162475 = B12_71587; ({ const Value t162476[] = {listed({listed({Value((gx_71597 + (gw_71598 / 2.0))), Value(0.0)}), listed({Value((gx_71597 + (gw_71598 / 2.0))), Value(1.7)})}), listed({Value(104.0), Value(84.0), Value(64.0)}), Value(0.22)}; invoke(t162475, NM(204), SITE(107108), t162476, uint32_t(3)); }); });
for (Walk t162477(listed({listed({Value((-0.8)), Value(2.6), Value(1.1)}), listed({Value(0.8), Value(2.7), Value(1.1)}), listed({Value(0.0), Value(3.4), Value(1.2)})})); t162477.next();) { const Value t162478 = listOf(t162477.now()); Value a2_71603 = element(t162478, 0.0); Value b_71604 = element(t162478, 1.0); Value q2_71605 = element(t162478, 2.0);
(void)({ const Value t162479 = B12_71587; ({ const Value t162480[] = {add(Value((gx_71597 + (gw_71598 / 2.0))), a2_71603), b_71604, q2_71605, ({ Value t162481 = G.LEAFS_2526; element(t162481, double(i32(num(add(sd_71590, Value(less(a2_71603, Value(0.0), 1))))) & i32(3.0))); })}; invoke(t162479, NM(215), SITE(107109), t162480, uint32_t(4)); }); });
}
{ double i_71606 = 0.0;
for (; (i_71606 < 12.0); (i_71606 = (i_71606 + 1.0))) {
(void)({ const Value t162483 = B12_71587; ({ const Value t162484[] = {Value(((gx_71597 + (gw_71598 / 2.0)) + (1.5 * ((num(f11749(Value((20.0 + i_71606)), sd_71590)) * 2.0) - 1.0)))), Value((2.0 + (2.2 * num(f11749(Value((40.0 + i_71606)), sd_71590))))), Value(0.13), (less(f11749(Value(14.0), sd_71590), Value(0.5), 0) ? listed({Value(214.0), Value(62.0), Value(48.0)}) : listed({Value(238.0), Value(176.0), Value(60.0)}))}; invoke(t162483, NM(215), SITE(107110), t162484, uint32_t(4)); }); });
} }
}
}
}
}
(void)({ const Value t162485 = B12_71587; ({ const Value t162486[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(0.9), add(sd_71590, Value(5.0)), Value(1.3)}; invoke(t162485, NM(25), SITE(107111), t162486, uint32_t(6)); }); });
{ double e_71607 = (x_71593 + 2.6);
for (; (e_71607 < (x_71593 + 4.4)); (void)(e_71607 = (e_71607 + 0.26))) {
(void)({ const Value t162488 = B12_71587; ({ const Value t162489[] = {Value(e_71607), Value(0.0), Value(0.14), Value(1.0), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t162488, NM(212), SITE(107112), t162489, uint32_t(6)); }); });
} }
return undefined;
}
// line 85002
Value w11768(const Call& c) { Globals& G = *now_; (void)c;     Value B12_71722 = c[0]; Value w_71723 = c[1]; 
for (Walk t162779(listed({Value((-1.0)), Value(1.0)})); t162779.next();) { Value s2_71724 = t162779.now();
{
(void)({ const Value t162780 = B12_71722; ({ const Value t162781[] = {listed({listed({Value(((num(s2_71724) * num(w_71723)) / 2.0)), Value(0.0)}), listed({Value(((num(s2_71724) * num(w_71723)) / 2.0)), Value(2.1)})}), G.POST_2560, Value(0.1)}; invoke(t162780, NM(204), SITE(107220), t162781, uint32_t(3)); }); });
(void)({ const Value t162782 = B12_71722; ({ const Value t162783[] = {listed({listed({Value((((num(s2_71724) * num(w_71723)) / 2.0) - 0.4)), Value(2.0)}), listed({Value((((num(s2_71724) * num(w_71723)) / 2.0) + 0.4)), Value(2.0)})}), G.POST_2560, Value(0.08)}; invoke(t162782, NM(204), SITE(107221), t162783, uint32_t(3)); }); });
}
}
(void)({ const Value t162784 = B12_71722; ({ const Value t162785[] = {listed({listed({Value(((-num(w_71723)) / 2.0)), Value(2.0)}), listed({Value(0.0), Value(1.9)}), listed({Value((num(w_71723) / 2.0)), Value(2.0)})}), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.03)}; invoke(t162784, NM(204), SITE(107222), t162785, uint32_t(3)); }); });
return undefined;
}
// port 87800
Value w11928(const Call& c) { Globals& G = *now_; (void)c;     Value B12_72230 = c[0]; Value w_72231 = c[1]; Value h4_72232 = c[2]; Value sd_72233 = c[3]; 
Value col_72234 = G.HULL2_2660;
(void)({ const Value t163884 = B12_72230; ({ const Value t163885[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(1.2), G.DADO_2661, Value(0.3)}; invoke(t163884, NM(212), SITE(107953), t163885, uint32_t(6)); }); });
for (Walk t163886(listed({listed({Value((-6.0)), Value(1.2), Value(0.9), Value((G.H3_2645 - 1.2))}), listed({Value((-0.5)), Value(1.2), Value(1.0), Value((G.H3_2645 - 1.2))}), listed({Value(5.1), Value(1.2), Value(0.9), Value((G.H3_2645 - 1.2))}), listed({Value((-5.1)), Value(1.2), Value(4.6), Value(0.55)}), listed({Value(0.5), Value(1.2), Value(4.6), Value(0.55)}), listed({Value((-5.1)), Value(4.75), Value(4.6), Value((G.H3_2645 - 4.75))}), listed({Value(0.5), Value(4.75), Value(4.6), Value((G.H3_2645 - 4.75))})})); t163886.next();) { const Value t163887 = listOf(t163886.now()); Value x_72235 = element(t163887, 0.0); Value y_72236 = element(t163887, 1.0); Value W8_72237 = element(t163887, 2.0); Value h__72238 = element(t163887, 3.0);
(void)({ const Value t163888 = B12_72230; ({ const Value t163889[] = {x_72235, y_72236, W8_72237, h__72238, col_72234, Value(0.0)}; invoke(t163888, NM(212), SITE(107954), t163889, uint32_t(6)); }); });
}
for (Walk t163890(listed({Value((-5.1)), Value(0.5)})); t163890.next();) { Value x_72239 = t163890.now();
{
for (Walk t163891(listed({listed({x_72239, Value(1.75), Value(1.0), Value(1.0)}), listed({add(x_72239, Value(4.6)), Value(1.75), Value((-1.0)), Value(1.0)}), listed({x_72239, Value(4.75), Value(1.0), Value((-1.0))}), listed({add(x_72239, Value(4.6)), Value(4.75), Value((-1.0)), Value((-1.0))})})); t163891.next();) { const Value t163892 = listOf(t163891.now()); Value px3_72240 = element(t163892, 0.0); Value py2_72241 = element(t163892, 1.0); Value sx_72242 = element(t163892, 2.0); Value sy_72243 = element(t163892, 3.0);
(void)({ const Value t163893 = B12_72230; ({ const Value t163894[] = {listed({listed({px3_72240, py2_72241}), listed({add(px3_72240, Value((num(sx_72242) * 0.7))), py2_72241}), listed({px3_72240, py2_72241, px3_72240, add(py2_72241, Value((num(sy_72243) * 0.7)))})}), col_72234, Value(0.0)}; invoke(t163893, NM(211), SITE(107955), t163894, uint32_t(3)); }); });
}
(void)({ const Value t163895 = B12_72230; ({ const Value t163896[] = {listed({listed({add(x_72239, Value(0.7)), Value(1.75)}), listed({add(x_72239, Value(3.9)), Value(1.75)}), listed({add(x_72239, Value(4.6)), Value(1.75), add(x_72239, Value(4.6)), Value(2.45)}), listed({add(x_72239, Value(4.6)), Value(4.05)}), listed({add(x_72239, Value(4.6)), Value(4.75), add(x_72239, Value(3.9)), Value(4.75)}), listed({add(x_72239, Value(0.7)), Value(4.75)}), listed({x_72239, Value(4.75), x_72239, Value(4.05)}), listed({x_72239, Value(2.45)}), listed({x_72239, Value(1.75), add(x_72239, Value(0.7)), Value(1.75)})}), TX(8239), Value(0.75)}; invoke(t163895, NM(211), SITE(107956), t163896, uint32_t(3)); }); });
(void)({ const Value t163897 = B12_72230; ({ const Value t163898[] = {listed({listed({add(x_72239, Value(0.5)), Value(2.2)}), listed({add(x_72239, Value(2.1)), Value(4.5)})}), G.WHITE19_2647, Value(0.1), Value(0.16)}; invoke(t163897, NM(204), SITE(107957), t163898, uint32_t(4)); }); });
(void)({ const Value t163899 = B12_72230; ({ const Value t163900[] = {listed({listed({add(x_72239, Value(1.0)), Value(2.1)}), listed({add(x_72239, Value(2.7)), Value(4.6)})}), G.WHITE19_2647, Value(0.22), Value(0.1)}; invoke(t163899, NM(204), SITE(107958), t163900, uint32_t(4)); }); });
{ double e_72244 = 0.0;
for (; (e_72244 < 9.0); (e_72244 = (e_72244 + 1.0))) {
{
(void)({ const Value t163902 = B12_72230; ({ const Value t163903[] = {({ Value t163904 = add(x_72239, Value(0.25)); add(t163904, Value((e_72244 * 0.51))); }), Value(1.52), Value(0.06), listed({Value(84.0), Value(90.0), Value(96.0)})}; invoke(t163902, NM(215), SITE(107959), t163903, uint32_t(4)); }); });
(void)({ const Value t163905 = B12_72230; ({ const Value t163906[] = {({ Value t163907 = add(x_72239, Value(0.25)); add(t163907, Value((e_72244 * 0.51))); }), Value(4.98), Value(0.06), listed({Value(84.0), Value(90.0), Value(96.0)})}; invoke(t163905, NM(215), SITE(107960), t163906, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t163908[] = {B12_72230, Value(5.65), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.22)}; call(G.pipe_2662, undefined, t163908, uint32_t(4)); });
(void)({ const Value t163909[] = {B12_72230, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2658, undefined, t163909, uint32_t(2)); });
(void)({ sd_72233; undefined; });
return undefined;
}
// hexa 88046
Value w11939(const Call& c) { (void)c;     Value v_72301 = c[0]; 
return (equal(Value(kindOf(v_72301)), TX(88)) ? ({ const Value t164095 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t164096[] = {Value(function(w11940, "", 1, {v_72301}, 2))}; invoke(t164095, NM(41), SITE(108039), t164096, uint32_t(1)); }); }) : v_72301);
}
// cicada 90638
Value w12137(const Call& c) { (void)c;     Value d_73341 = c[0]; 
return Value((less(d_73341, Value(194.0), 1) && less(d_73341, Value(250.0), 0)));
}
// side3 91506
Value w12214(const Call& c) { Globals& G = *now_; (void)c;     Value K_73795 = c[0]; Value P14_73796 = c[1]; Value X_73797 = c[2]; Value a2_73798 = c[3]; Value w_73799 = c[4]; Value top2_73800 = c[5]; Value Z6_73801 = c[6]; Value D9_73802 = c[7]; Value col_73803 = c[8]; Value t167616 = c[9]; if (t167616.undef()) t167616 = Value(0.0); Value y02_73804 = t167616; 
if (!equal(get(G.NOTE_2862, NM(970), SITE(109999)), K_73795)) {
(void)(G.NOTE_2862 = made(SHAPE(1844), {K_73795, get(K_73795, NM(101), SITE(110000)), Value(array())}));
}
if ((!truthy(y02_73804) && less(top2_73800, Value(6.0), 1))) {
(void)({ const Value t167617 = get(G.NOTE_2862, NM(168), SITE(110001)); ({ const Value t167618[] = {listed({add(X_73797, a2_73798), w_73799, top2_73800, Z6_73801})}; invoke(t167617, NM(5), SITE(110002), t167618, uint32_t(1)); }); });
}
const Value t167619 = K_73795; needObject(t167619); Value c2_73805 = get(t167619, NM(110), SITE(110003)); Value mid6_73806 = get(K_73795, NM(64), SITE(110004)); Value l_73807 = (less(add(add(X_73797, a2_73798), w_73799), mid6_73806, 0) ? add(a2_73798, w_73799) : (less(add(X_73797, a2_73798), mid6_73806, 1) ? a2_73798 : null));
if (equal(l_73807, null)) {
return undefined;
}
Value x12_73808 = ({ const Value t167620 = P14_73796; ({ const Value t167621[] = {l_73807}; invoke(t167620, NM(90), SITE(110005), t167621, uint32_t(1)); }); }); Value x2_73809 = ({ const Value t167622 = K_73795; ({ const Value t167623[] = {add(X_73797, l_73807), add(Z6_73801, D9_73802)}; invoke(t167622, NM(268), SITE(110006), t167623, uint32_t(2)); }); }); double k_73810 = ({ Value t167625 = add(Z6_73801, get(K_73795, NM(257), SITE(110007))); (num(t167625) / num(({ Value t167624 = add(Z6_73801, D9_73802); add(t167624, get(K_73795, NM(257), SITE(110008))); }))); }); Value hz_73811 = get(K_73795, NM(587), SITE(110009)); const Value t167626 = listOf(f12215(top2_73800, P14_73796, hz_73811, k_73810)); Value t1_73813 = element(t167626, 0.0); Value t2_73814 = element(t167626, 1.0); const Value t167627 = listOf(f12215(y02_73804, P14_73796, hz_73811, k_73810)); Value b1_73815 = element(t167627, 0.0); Value b2_73816 = element(t167627, 1.0);
if ((std::fabs((num(x2_73809) - num(x12_73808))) < 0.8)) {
return undefined;
}
(void)({ const Value t167628 = c2_73805; invoke(t167628, NM(141), SITE(110010), nullptr, uint32_t(0)); });
(void)({ const Value t167629 = c2_73805; ({ const Value t167630[] = {x12_73808, t1_73813}; invoke(t167629, NM(148), SITE(110011), t167630, uint32_t(2)); }); });
(void)({ const Value t167631 = c2_73805; ({ const Value t167632[] = {x2_73809, t2_73814}; invoke(t167631, NM(147), SITE(110012), t167632, uint32_t(2)); }); });
(void)({ const Value t167633 = c2_73805; ({ const Value t167634[] = {x2_73809, b2_73816}; invoke(t167633, NM(147), SITE(110013), t167634, uint32_t(2)); }); });
(void)({ const Value t167635 = c2_73805; ({ const Value t167636[] = {x12_73808, b1_73815}; invoke(t167635, NM(147), SITE(110014), t167636, uint32_t(2)); }); });
(void)({ const Value t167637 = c2_73805; invoke(t167637, NM(146), SITE(110015), nullptr, uint32_t(0)); });
(void)({ const Value t167638 = col_73803; set(c2_73805, NM(49), t167638, SITE(110016)); t167638; });
(void)({ const Value t167639 = c2_73805; invoke(t167639, NM(143), SITE(110017), nullptr, uint32_t(0)); });
return undefined;
}
// shinkansen 93763
Value w12286(const Call& c) { Globals& G = *now_; (void)c;     Value K_74223 = c[0]; Value i_74224 = c[1]; Value T4_74225 = c[2]; 
Value w_74226 = ({ const Value t168334 = G.SLOPES_2925; ({ const Value t168335[] = {get(K_74223, NM(101), SITE(110342))}; invoke(t168334, NM(159), SITE(110343), t168335, uint32_t(1)); }); });
if (!truthy(w_74226)) {
(void)({ const Value t168336 = G.SLOPES_2925; ({ const Value t168337[] = {get(K_74223, NM(101), SITE(110344)), (w_74226 = construct(global(NM(375), SITE(110345)), nullptr, uint32_t(0)))}; invoke(t168336, NM(162), SITE(110346), t168337, uint32_t(2)); }); });
}
Box* l_74227 = box(({ const Value t168338 = w_74226; ({ const Value t168339[] = {get(i_74224, NM(64), SITE(110347))}; invoke(t168338, NM(159), SITE(110348), t168339, uint32_t(1)); }); }));
if (!truthy(l_74227->v)) {
{
Value g_74230 = Value(array());
{ double e_74232 = (-15.0);
for (; (e_74232 <= 15.0); (e_74232 = (e_74232 + 1.0))) {
(void)({ const Value t168341 = g_74230; ({ const Value t168342[] = {Value(({ Value t168348 = ({ const Value t168343 = get(K_74223, NM(63), SITE(110349)); ({ const Value t168344[] = {({ Value t168345 = get(i_74224, NM(64), SITE(110350)); add(t168345, Value((e_74232 * 100.0))); }), get(i_74224, NM(88), SITE(110351))}; invoke(t168343, NM(6), SITE(110352), t168344, uint32_t(2)); }); }); (num(t168348) - num(({ const Value t168346 = get(K_74223, NM(63), SITE(110353)); ({ const Value t168347[] = {get(i_74224, NM(64), SITE(110354)), get(i_74224, NM(88), SITE(110355))}; invoke(t168346, NM(6), SITE(110356), t168347, uint32_t(2)); }); }))); }))}; invoke(t168341, NM(5), SITE(110357), t168342, uint32_t(1)); }); });
} }
Value k_74231 = ({ const Value t168349[] = {Value((({ Value t168350 = element(g_74230, 30.0); (num(t168350) - num(element(g_74230, 0.0))); }) / 3000.0)), Value((-0.03)), Value(0.03)}; call(G.clamp_25, undefined, t168349, uint32_t(3)); });
(void)({ const Value t168351 = w_74226; ({ const Value t168352[] = {get(i_74224, NM(64), SITE(110358)), (l_74227->v = made(SHAPE(1851), {g_74230, k_74231, ({ const Value t168353 = global(NM(39), SITE(110359)); ({ Arr* t168354 = array(2); t168354->push(Value(0.0)); spread(t168354, ({ const Value t168355 = g_74230; ({ const Value t168356[] = {Value(function(w12287, "", 2, {k_74231}, 2))}; invoke(t168355, NM(41), SITE(110360), t168356, uint32_t(1)); }); })); const Value t168354r = invoke(t168353, NM(260), SITE(110361), t168354->a, uint32_t(t168354->n)); keep(t168354); t168354r; }); })}))}; invoke(t168351, NM(162), SITE(110362), t168352, uint32_t(2)); }); });
}
}
Value low9_74228 = Value(function(w12288, "low9", 1, {Value(reinterpret_cast<uint64_t>(l_74227), 0)}, 2)); Value c0_74229 = get(K_74223, NM(110), SITE(110363));
(void)({ const Value t168357 = c0_74229; invoke(t168357, NM(54), SITE(110364), nullptr, uint32_t(0)); });
(void)({ const Value t168358 = c0_74229; ({ const Value t168359[] = {Value(1.0), Value((-num(get(l_74227->v, NM(117), SITE(110365))))), Value(0.0), Value(1.0), Value(0.0), Value(({ double t168362 = ({ Value t168360 = get(l_74227->v, NM(117), SITE(110366)); (num(t168360) * num(get(T4_74225, NM(90), SITE(110367)))); }); (t168362 - ({ Value t168361 = get(l_74227->v, NM(616), SITE(110368)); (num(t168361) * num(get(T4_74225, NM(200), SITE(110369)))); })); }))}; invoke(t168358, NM(1478), SITE(110370), t168359, uint32_t(6)); }); });
(void)({ const Value t168363[] = {K_74223, i_74224, T4_74225, low9_74228}; call(G.line3_2926, undefined, t168363, uint32_t(4)); });
(void)({ const Value t168364 = c0_74229; invoke(t168364, NM(61), SITE(110371), nullptr, uint32_t(0)); });
return undefined;
}
// function 94231
Value w12330(const Call& c) { (void)c;     Value __74582 = c[0]; Value q2_74583 = c[1]; 
return listed({listed({Value(((-10.0) + (num(q2_74583) * 2.5))), Value(0.5)}), listed({Value(((-9.4) + (num(q2_74583) * 2.5))), Value(0.9)})});
}
// function 95011
Value w12406(const Call& c) { Globals& G = *now_; (void)c;   const Value K_75050 = c.fn->held_()[0]; const Value q2_75051 = c.fn->held_()[1]; const Value C5_75054 = c.fn->held_()[2]; Box* e_75056 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value X_75058 = c[0]; Value d_75059 = c[1]; Value u_75060 = c[2]; 
return ({ const Value t170755 = K_75050; ({ const Value t170756[] = {TX(901), X_75058, get(q2_75051, NM(88), SITE(111604)), made(SHAPE(1552), {d_75059, Value((num(u_75060) * 9.0)), element(C5_75054, ({ const Value t170757[] = {({ Value t170758 = get(q2_75051, NM(92), SITE(111605)); add(t170758, e_75056->v); }), Value(5.0)}; call(G.mod2_2856, undefined, t170757, uint32_t(2)); }))})}; invoke(t170755, NM(928), SITE(111606), t170756, uint32_t(4)); }); });
}
// function 96356
Value w12555(const Call& c) { Globals& G = *now_; (void)c;     Value e_75933 = c[0]; 
return ({ const Value t173048 = ({ const Value t173046[] = {e_75933}; call(G.night8_2989, undefined, t173046, uint32_t(1)); }); !truthy(t173048) ? t173048 : ({ const Value t173047[] = {e_75933}; call(G.dry4_2993, undefined, t173047, uint32_t(1)); }); });
}
// species 96426
Value w12558(const Call& c) { (void)c;     Value r_75938 = c[0]; 
return (less(r_75938, Value(0.3), 0) ? listed({TX(2315), Value(9.0), Value(17.0)}) : (less(r_75938, Value(0.5), 0) ? listed({TX(2245), Value(8.0), Value(14.0)}) : (less(r_75938, Value(0.66), 0) ? listed({TX(2341), Value(3.0), Value(5.0)}) : (less(r_75938, Value(0.84), 0) ? listed({TX(2298), Value(5.0), Value(8.0)}) : listed({TX(8271), Value(7.0), Value(11.0)})))));
}
// rowOf2 97686
Value w12634(const Call& c) { Globals& G = *now_; (void)c;     Value z_76204 = c[0]; 
double n3_76205 = 0.0;
while ((({ double t173589 = n3_76205; (t173589 < (num(lengthOf(G.Z4_3044, SITE(113328))) - 1.0)); }) && less(({ Value t173590 = G.Z4_3044; element(t173590, (n3_76205 + 1.0)); }), z_76204, 3))) {
(n3_76205 = (n3_76205 + 1.0));
}
return Value(n3_76205);
}
// function 98176
Value w12661(const Call& c) { (void)c;   const double k_76311 = num(c.fn->held_()[0]);  Value v_76312 = c[0]; 
return Value((num(v_76312) * k_76311));
}
// function 98316
Value w12680(const Call& c) { (void)c;   const Value f3_76451 = c.fn->held_()[0]; const Value b_76452 = c.fn->held_()[1];  Value i_76482 = c[0]; 
return Value((num(({ Value t174031 = element(f3_76451, i_76482); add(t174031, element(b_76452, i_76482)); })) / 2.0));
}
// function 101844
Value w12913(const Call& c) { Globals& G = *now_; (void)c;     Value c2_77844 = c[0]; Value p_77845 = c[1]; 
double w_77846 = (0.75 + (0.5 * num(({ const Value t177123[] = {p_77845, Value(1.0), Value(31.0)}; call(G.hash_29, undefined, t177123, uint32_t(3)); })))); Value P14_77848 = listed({listed({Value((-w_77846)), Value(0.0)}), listed({Value((((-w_77846) * 0.92) * f12914(1.0, p_77845))), Value((0.42 * f12914(2.0, p_77845)))}), listed({Value(((-w_77846) * 0.45)), Value((0.86 * f12914(3.0, p_77845)))}), listed({Value((w_77846 * 0.25)), Value(0.98)}), listed({Value((w_77846 * 0.82)), Value((0.62 * f12914(4.0, p_77845)))}), listed({Value(w_77846), Value(0.16)}), listed({Value((w_77846 * 0.94)), Value(0.0)})});
(void)({ const Value t177124 = c2_77844; invoke(t177124, NM(141), SITE(115240), nullptr, uint32_t(0)); });
(void)({ const Value t177125 = P14_77848; ({ const Value t177126[] = {Value(function(w12915, "", 2, {c2_77844}, 2))}; invoke(t177125, NM(12), SITE(115241), t177126, uint32_t(1)); }); });
(void)({ const Value t177127 = c2_77844; invoke(t177127, NM(146), SITE(115242), nullptr, uint32_t(0)); });
(void)({ const Value t177128 = TX(8490); set(c2_77844, NM(49), t177128, SITE(115243)); t177128; });
(void)({ const Value t177129 = c2_77844; invoke(t177129, NM(143), SITE(115244), nullptr, uint32_t(0)); });
(void)({ const Value t177130 = c2_77844; invoke(t177130, NM(141), SITE(115245), nullptr, uint32_t(0)); });
(void)({ const Value t177131 = c2_77844; ({ Arr* t177132 = array(1); spread(t177132, element(P14_77848, 1.0)); const Value t177132r = invoke(t177131, NM(148), SITE(115246), t177132->a, uint32_t(t177132->n)); keep(t177132); t177132r; }); });
(void)({ const Value t177133 = c2_77844; ({ Arr* t177134 = array(1); spread(t177134, element(P14_77848, 2.0)); const Value t177134r = invoke(t177133, NM(147), SITE(115247), t177134->a, uint32_t(t177134->n)); keep(t177134); t177134r; }); });
(void)({ const Value t177135 = c2_77844; ({ Arr* t177136 = array(1); spread(t177136, element(P14_77848, 3.0)); const Value t177136r = invoke(t177135, NM(147), SITE(115248), t177136->a, uint32_t(t177136->n)); keep(t177136); t177136r; }); });
(void)({ const Value t177137 = c2_77844; ({ Arr* t177138 = array(1); spread(t177138, element(P14_77848, 4.0)); const Value t177138r = invoke(t177137, NM(147), SITE(115249), t177138->a, uint32_t(t177138->n)); keep(t177138); t177138r; }); });
(void)({ const Value t177139 = c2_77844; ({ const Value t177140[] = {Value((w_77846 * 0.3)), Value(0.62)}; invoke(t177139, NM(147), SITE(115250), t177140, uint32_t(2)); }); });
(void)({ const Value t177141 = c2_77844; ({ const Value t177142[] = {Value(((-w_77846) * 0.3)), Value(0.56)}; invoke(t177141, NM(147), SITE(115251), t177142, uint32_t(2)); }); });
(void)({ const Value t177143 = c2_77844; invoke(t177143, NM(146), SITE(115252), nullptr, uint32_t(0)); });
(void)({ const Value t177144 = TX(8491); set(c2_77844, NM(49), t177144, SITE(115253)); t177144; });
(void)({ const Value t177145 = c2_77844; invoke(t177145, NM(143), SITE(115254), nullptr, uint32_t(0)); });
(void)({ const Value t177146 = c2_77844; invoke(t177146, NM(141), SITE(115255), nullptr, uint32_t(0)); });
(void)({ const Value t177147 = c2_77844; ({ const Value t177148[] = {Value((w_77846 * 0.3)), Value(0.62)}; invoke(t177147, NM(148), SITE(115256), t177148, uint32_t(2)); }); });
(void)({ const Value t177149 = c2_77844; ({ Arr* t177150 = array(1); spread(t177150, element(P14_77848, 4.0)); const Value t177150r = invoke(t177149, NM(147), SITE(115257), t177150->a, uint32_t(t177150->n)); keep(t177150); t177150r; }); });
(void)({ const Value t177151 = c2_77844; ({ Arr* t177152 = array(1); spread(t177152, element(P14_77848, 5.0)); const Value t177152r = invoke(t177151, NM(147), SITE(115258), t177152->a, uint32_t(t177152->n)); keep(t177152); t177152r; }); });
(void)({ const Value t177153 = c2_77844; ({ Arr* t177154 = array(1); spread(t177154, element(P14_77848, 6.0)); const Value t177154r = invoke(t177153, NM(147), SITE(115259), t177154->a, uint32_t(t177154->n)); keep(t177154); t177154r; }); });
(void)({ const Value t177155 = c2_77844; ({ const Value t177156[] = {Value((w_77846 * 0.4)), Value(0.0)}; invoke(t177155, NM(147), SITE(115260), t177156, uint32_t(2)); }); });
(void)({ const Value t177157 = c2_77844; invoke(t177157, NM(146), SITE(115261), nullptr, uint32_t(0)); });
(void)({ const Value t177158 = TX(8492); set(c2_77844, NM(49), t177158, SITE(115262)); t177158; });
(void)({ const Value t177159 = c2_77844; invoke(t177159, NM(143), SITE(115263), nullptr, uint32_t(0)); });
return undefined;
}
// hill 102123
Value w12955(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_78057 = c[0]; Value p_78058 = c[1]; Value z_78059 = c[2]; Value d_78060 = c[3]; Value h4_78061 = c[4]; 
Value t_78062 = get(M7_78057, NM(104), SITE(115563)); Value s2_78063 = get(p_78058, NM(64), SITE(115564));
if (!truthy(t_78062)) {
return Value(Jmax(num(h4_78061), num(add(get(p_78058, NM(186), SITE(115565)), Value(10.3)))));
}
double q2_78064 = Jmax(0.0, (({ double t177524 = (num(s2_78063) - num(get(t_78062, NM(64), SITE(115566)))); Jmin(t177524, (num(get(t_78062, NM(65), SITE(115567))) - num(s2_78063))); }) - 10.0)); Value n3_78065 = ({ const Value t177525[] = {get(get(self, NM(30), SITE(115568)), NM(86), SITE(115569)), Value(70.0), Value(({ double t177526 = (num(s2_78063) / 47.0); (t177526 + (num(d_78060) / 90.0)); }))}; call(G.noise_30, undefined, t177525, uint32_t(3)); }); double top2_78066 = Jmin(1.0, (({ Value t177527 = get(t_78062, NM(65), SITE(115570)); (num(t177527) - num(get(t_78062, NM(64), SITE(115571)))); }) / 900.0));
double up6_78067 = ({ double t177532 = ({ double t177530 = (10.3 + (((24.0 + (62.0 * top2_78066)) + (14.0 * num(n3_78065))) * (1.0 - std::exp(((-q2_78064) / 95.0))))); (t177530 + ({ double t177529 = Jmin(30.0, (num(d_78060) * 0.3)); (t177529 * num(({ const Value t177528[] = {Value(q2_78064), Value(0.0), Value(60.0)}; call(G.ease_28, undefined, t177528, uint32_t(3)); }))); })); }); (t177532 * (1.0 - num(({ const Value t177531[] = {d_78060, Value(40.0), Value(460.0)}; call(G.ease_28, undefined, t177531, uint32_t(3)); })))); });
if (less(d_78060, Value(14.0), 0)) {
(void)(up6_78067 = Jmax(up6_78067, 10.3));
}
for (Walk t177533(({ const Value t177535 = M7_78057; Value t177534 = get(t177535, NM(3011), SITE(115572)); if (!truthy(t177534)) { t177534 = get(t_78062, NM(1316), SITE(115574)); set(t177535, NM(3011), t177534, SITE(115573)); } t177534; })); t177533.next();) { Value H6_78068 = t177533.now();
{
double k_78069 = ({ Value t177538 = ({ const Value t177536[] = {Value((num(s2_78063) - num(get(H6_78068, NM(75), SITE(115575))))), Value((-330.0)), Value((-20.0))}; call(G.ease_28, undefined, t177536, uint32_t(3)); }); (num(t177538) * num(({ const Value t177537[] = {Value((num(get(H6_78068, NM(76), SITE(115576))) - num(s2_78063))), Value((-330.0)), Value((-20.0))}; call(G.ease_28, undefined, t177537, uint32_t(3)); }))); });
if ((k_78069 > 0.0)) {
(void)(up6_78067 = ({ double t177548 = up6_78067; Jmax(t177548, ({ double t177547 = ({ double t177545 = (k_78069 * ({ double t177539 = ((num(get(H6_78068, NM(407), SITE(115577))) * 1.17) + 22.0); (t177539 + (16.0 * num(n3_78065))); })); (t177545 * ({ double t177544 = (1.0 + (0.22 * num(add(Value(1.0), ({ const Value t177540[] = {get(get(self, NM(30), SITE(115578)), NM(86), SITE(115579)), Value(77.0), Value(({ double t177541 = (num(d_78060) / 210.0); (t177541 + (num(s2_78063) / 330.0)); }))}; call(G.noise_30, undefined, t177540, uint32_t(3)); }))))); (t177544 + (0.1 * num(add(Value(1.0), ({ const Value t177542[] = {get(get(self, NM(30), SITE(115580)), NM(86), SITE(115581)), Value(78.0), Value(({ double t177543 = (num(d_78060) / 74.0); (t177543 - (num(s2_78063) / 90.0)); }))}; call(G.noise_30, undefined, t177542, uint32_t(3)); }))))); })); }); (t177547 * (1.0 - num(({ const Value t177546[] = {z_78059, add(get(H6_78068, NM(109), SITE(115582)), Value(60.0)), add(get(H6_78068, NM(109), SITE(115583)), Value(1200.0))}; call(G.ease_28, undefined, t177546, uint32_t(3)); })))); })); }));
}
}
}
return Value(({ Value t177553 = ({ Value t177549 = get(p_78058, NM(186), SITE(115584)); add(t177549, Value(up6_78067)); }); Jmax(Jmax(num(h4_78061), num(t177553)), num(({ Value t177552 = get(p_78058, NM(186), SITE(115585)); add(t177552, ({ const Value t177550 = self; ({ const Value t177551[] = {M7_78057, s2_78063, z_78059}; invoke(t177550, NM(459), SITE(115586), t177551, uint32_t(3)); }); })); }))); }));
}
// function 102268
Value w13005(const Call& c) { (void)c;     const Value t177809 = listOf(c[0]); Value o_78245 = element(t177809, 0.0); Value u_78246 = element(t177809, 1.0); Value i_78247 = c[1]; 
return ({ const Value t177810 = element(listed({listed({Value(0.18), Value(0.0)}), listed({Value(0.18), Value((-0.06))}), listed({Value(0.1), Value((-0.2))}), listed({Value((-0.1)), Value((-0.2))}), listed({Value((-0.18)), Value((-0.06))}), listed({Value((-0.18)), Value(0.0)})}), i_78247); ({ const Value t177811[] = {Value(function(w13006, "", 2, {o_78245, u_78246}, 2))}; invoke(t177810, NM(41), SITE(115759), t177811, uint32_t(1)); }); });
}
// function 102298
Value w13014(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value h4_78261 = c.fn->held_()[0]; const Value F6_78266 = c.fn->held_()[1]; const Value s2_78290 = c.fn->held_()[2]; const Value side7_78287 = c.fn->held_()[3];  Value v_78291 = c[0]; 
return ({ const Value t178034 = self; ({ const Value t178035[] = {h4_78261, ({ const Value t178036[] = {s2_78290}; call(F6_78266, undefined, t178036, uint32_t(1)); }), Value((num(side7_78287) * num(({ const Value t178037 = v_78291; truthy(t178037) ? t178037 : Value(0.01); }))))}; invoke(t178034, NM(217), SITE(115836), t178035, uint32_t(3)); }); });
}
// Q 102462
Value f13046(Value A3_78519, Value B12_78520, Value col_78521, Value L3_78419, Value pt_78421, double h1_78512) { 
return ({ const Value t178249 = L3_78419; ({ const Value t178250[] = {({ const Value t178251[] = {element(A3_78519, 0.0), element(A3_78519, 1.0), element(A3_78519, 2.0)}; call(pt_78421, undefined, t178251, uint32_t(3)); }), ({ const Value t178252[] = {element(B12_78520, 0.0), element(B12_78520, 1.0), element(A3_78519, 2.0)}; call(pt_78421, undefined, t178252, uint32_t(3)); }), ({ const Value t178253[] = {element(B12_78520, 0.0), element(B12_78520, 1.0), Value(h1_78512)}; call(pt_78421, undefined, t178253, uint32_t(3)); }), ({ const Value t178254[] = {element(A3_78519, 0.0), element(A3_78519, 1.0), Value(h1_78512)}; call(pt_78421, undefined, t178254, uint32_t(3)); }), col_78521, Value(3.0)}; invoke(t178249, NM(1606), SITE(115917), t178250, uint32_t(6)); }); });
}
// far 102868
Value w13165(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_79081 = c[0]; 
Value a2_79082 = ({ const Value t178929 = get(get(self, NM(529), SITE(116419)), NM(75), SITE(116420)); !t178929.none() ? t178929 : get(get(self, NM(529), SITE(116421)), NM(64), SITE(116422)); }); Value b_79083 = ({ const Value t178930 = get(get(self, NM(529), SITE(116423)), NM(76), SITE(116424)); !t178930.none() ? t178930 : get(get(self, NM(529), SITE(116425)), NM(65), SITE(116426)); });
return Value((less(s2_79081, a2_79082, 0) ? (num(a2_79082) - num(s2_79081)) : (less(s2_79081, b_79083, 1) ? (num(s2_79081) - num(b_79083)) : 0.0)));
}
// left 106503
Value w13366(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_79828 = c[0]; Value z_79829 = c[1]; 
Value h4_79830 = ({ const Value t180483 = self; ({ const Value t180484[] = {X_79828, z_79829}; invoke(t180483, NM(3052), SITE(117691), t180484, uint32_t(2)); }); });
return (truthy(get(get(self, NM(30), SITE(117693)), NM(71), SITE(117694))) ? ({ const Value t180485 = self; ({ const Value t180486[] = {X_79828, Value((num(z_79829) - 30.0)), h4_79830}; invoke(t180485, NM(3053), SITE(117692), t180486, uint32_t(3)); }); }) : h4_79830);
}
// left0 106519
Value w13369(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_79840 = c[0]; Value z_79841 = c[1]; 
Value w_79842 = get(self, NM(30), SITE(117714)); Value l_79843 = get(self, NM(63), SITE(117715));
if (truthy(get(self, NM(299), SITE(117716)))) {
{
Value H6_79844 = ({ const Value t180524 = w_79842; ({ const Value t180525[] = {X_79840}; invoke(t180524, NM(344), SITE(117717), t180525, uint32_t(1)); }); });
return (less(z_79841, Value(53.0), 3) ? Value(f13370(z_79841, l_79843, X_79840, H6_79844)) : (less(z_79841, Value(45.0), 2) ? Value((num(H6_79844) - (0.06 * Jmin(1.0, (num(z_79841) - 30.0))))) : ({ const Value t180526[] = {H6_79844, Value(f13370(Value(53.0), l_79843, X_79840, H6_79844)), Value(((num(z_79841) - 45.0) / 8.0))}; call(G.mix_26, undefined, t180526, uint32_t(3)); })));
}
}
return (less(z_79841, Value(53.0), 3) ? ({ const Value t180527 = l_79843; ({ const Value t180528[] = {X_79840, z_79841}; invoke(t180527, NM(6), SITE(117718), t180528, uint32_t(2)); }); }) : (less(z_79841, Value(45.0), 2) ? Value(({ Value t180531 = ({ const Value t180529 = w_79842; ({ const Value t180530[] = {X_79840}; invoke(t180529, NM(344), SITE(117719), t180530, uint32_t(1)); }); }); (num(t180531) - (0.06 * Jmin(1.0, (num(z_79841) - 30.0)))); })) : ({ const Value t180532[] = {({ const Value t180533 = w_79842; ({ const Value t180534[] = {X_79840}; invoke(t180533, NM(344), SITE(117720), t180534, uint32_t(1)); }); }), ({ const Value t180535 = l_79843; ({ const Value t180536[] = {X_79840, Value(53.0)}; invoke(t180535, NM(6), SITE(117721), t180536, uint32_t(2)); }); }), Value(((num(z_79841) - 45.0) / 8.0))}; call(G.mix_26, undefined, t180532, uint32_t(3)); })));
}
// function 106654
Value w13395(const Call& c) { (void)c;     Value i_80017 = c[0]; 
return Value(equal(get(i_80017, NM(9), SITE(118217)), TX(44)));
}
// function 106815
Value w13435(const Call& c) { (void)c;     Value v_80152 = c[0]; Value i2_80153 = c[1]; 
return add(v_80152, Value((num(i2_80153) * 7.0)));
}
// B12 106935
Value f13471(Value q2_80265, double dx_80259, double dz_80260) { 
return listed({add(element(q2_80265, 0.0), Value(dx_80259)), element(q2_80265, 1.0), add(element(q2_80265, 2.0), Value(dz_80260))});
}
// m3 106954
double f13475(Value q2_80288) { 
return (num(({ double t181385 = (-num(get(q2_80288, NM(1647), SITE(118533)))); add(Value(t181385), get(q2_80288, NM(1648), SITE(118534))); })) / 2.0);
}
// along 107539
Value w13570(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_80884 = c[0]; Value out9_80885 = c[1]; 
Value c2_80886 = get(i_80884, NM(1698), SITE(119781)); double n3_80887 = Jmax(1.0, std::ceil((({ Value t182603 = get(c2_80886, NM(610), SITE(119782)); (num(t182603) - num(get(c2_80886, NM(304), SITE(119783)))); }) / 40.0))); Value V3_80888 = Value(array()); bool wet6_80889 = !equal(({ const Value t182604 = self; ({ const Value t182605[] = {get(i_80884, NM(90), SITE(119784)), ({ const Value t182606 = self; ({ const Value t182607[] = {({ const Value t182608 = self; ({ const Value t182609[] = {get(i_80884, NM(90), SITE(119785)), out9_80885}; invoke(t182608, NM(156), SITE(119786), t182609, uint32_t(2)); }); }), get(i_80884, NM(373), SITE(119787))}; invoke(t182606, NM(2973), SITE(119788), t182607, uint32_t(2)); }); }), Value((num(get(i_80884, NM(173), SITE(119789))) - 3.0))}; invoke(t182604, NM(1451), SITE(119790), t182605, uint32_t(3)); }); }), null); Value at14_80890 = Value(function(w13571, "at14", 1, {Value(n3_80887), i_80884, c2_80886, out9_80885, Value(wet6_80889), self}, 2)); Value y02_80891 = ({ double t182611 = ({ Value t182610 = get(i_80884, NM(173), SITE(119791)); (num(t182610) - num(get(out9_80885, NM(33), SITE(119792)))); }); add(Value(t182611), get(c2_80886, NM(611), SITE(119793))); }); Value y12_80892 = ({ double t182613 = ({ Value t182612 = get(i_80884, NM(173), SITE(119794)); (num(t182612) - num(get(out9_80885, NM(33), SITE(119795)))); }); add(Value(t182613), get(c2_80886, NM(612), SITE(119796))); });
Value a2_80893 = ({ const Value t182614[] = {Value(0.0)}; call(at14_80890, undefined, t182614, uint32_t(1)); });
{ double e_80902 = 1.0;
for (; (e_80902 <= n3_80887); (e_80902 = (e_80902 + 1.0))) {
{
Value b_80903 = ({ const Value t182616[] = {Value(e_80902)}; call(at14_80890, undefined, t182616, uint32_t(1)); });
(void)({ const Value t182617 = V3_80888; ({ const Value t182618[] = {get(a2_80893, NM(0), SITE(119797)), y02_80891, get(a2_80893, NM(88), SITE(119798)), get(a2_80893, NM(834), SITE(119799)), Value(0.995), get(b_80903, NM(0), SITE(119800)), y02_80891, get(b_80903, NM(88), SITE(119801)), get(b_80903, NM(834), SITE(119802)), Value(0.995), get(b_80903, NM(0), SITE(119803)), y12_80892, get(b_80903, NM(88), SITE(119804)), get(b_80903, NM(834), SITE(119805)), Value(0.0), get(a2_80893, NM(0), SITE(119806)), y02_80891, get(a2_80893, NM(88), SITE(119807)), get(a2_80893, NM(834), SITE(119808)), Value(0.995), get(b_80903, NM(0), SITE(119809)), y12_80892, get(b_80903, NM(88), SITE(119810)), get(b_80903, NM(834), SITE(119811)), Value(0.0), get(a2_80893, NM(0), SITE(119812)), y12_80892, get(a2_80893, NM(88), SITE(119813)), get(a2_80893, NM(834), SITE(119814)), Value(0.0)}; invoke(t182617, NM(5), SITE(119815), t182618, uint32_t(30)); }); });
if ((less(get(a2_80893, NM(429), SITE(119816)), Value((-0.1)), 0) || less(get(b_80903, NM(429), SITE(119817)), Value((-0.1)), 0))) {
(void)({ const Value t182619 = V3_80888; ({ const Value t182620[] = {get(a2_80893, NM(0), SITE(119818)), add(y02_80891, get(a2_80893, NM(429), SITE(119819))), get(a2_80893, NM(88), SITE(119820)), get(a2_80893, NM(834), SITE(119821)), Value(0.995), get(b_80903, NM(0), SITE(119822)), add(y02_80891, get(b_80903, NM(429), SITE(119823))), get(b_80903, NM(88), SITE(119824)), get(b_80903, NM(834), SITE(119825)), Value(0.995), get(b_80903, NM(0), SITE(119826)), y02_80891, get(b_80903, NM(88), SITE(119827)), get(b_80903, NM(834), SITE(119828)), Value(0.99), get(a2_80893, NM(0), SITE(119829)), add(y02_80891, get(a2_80893, NM(429), SITE(119830))), get(a2_80893, NM(88), SITE(119831)), get(a2_80893, NM(834), SITE(119832)), Value(0.995), get(b_80903, NM(0), SITE(119833)), y02_80891, get(b_80903, NM(88), SITE(119834)), get(b_80903, NM(834), SITE(119835)), Value(0.99), get(a2_80893, NM(0), SITE(119836)), y02_80891, get(a2_80893, NM(88), SITE(119837)), get(a2_80893, NM(834), SITE(119838)), Value(0.99)}; invoke(t182619, NM(5), SITE(119839), t182620, uint32_t(30)); }); });
}
(void)(a2_80893 = b_80903);
}
} }
(void)({ const Value t182624 = ({ const Value t182621 = get(self, NM(286), SITE(119840)); ({ const Value t182622[] = {TX(2406), ({ const Value t182623[] = {V3_80888}; construct(global(NM(490), SITE(119841)), t182623, uint32_t(1)); })}; invoke(t182621, NM(1702), SITE(119842), t182622, uint32_t(2)); }); }); set(i_80884, NM(200), t182624, SITE(119843)); t182624; });
return undefined;
}
// at14 107540
Value w13571(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double n3_80887 = num(c.fn->held_()[0]); const Value i_80884 = c.fn->held_()[1]; const Value c2_80886 = c.fn->held_()[2]; const Value out9_80885 = c.fn->held_()[3]; const bool wet6_80889 = truthy(c.fn->held_()[4]);  Value e_80894 = c[0]; 
double u_80895 = (num(e_80894) / n3_80887); double X_80896 = ({ Value t182627 = get(i_80884, NM(90), SITE(119844)); (num(t182627) - ({ Value t182626 = get(i_80884, NM(91), SITE(119845)); (num(t182626) * num(({ const Value t182625[] = {get(c2_80886, NM(304), SITE(119846)), get(c2_80886, NM(610), SITE(119847)), Value(u_80895)}; call(G.mix_26, undefined, t182625, uint32_t(3)); }))); })); }); Value p_80897 = ({ const Value t182628 = self; ({ const Value t182629[] = {Value(X_80896), out9_80885}; invoke(t182628, NM(156), SITE(119848), t182629, uint32_t(2)); }); }); Value edge5_80898 = (less(get(i_80884, NM(91), SITE(119851)), Value(0.0), 0) ? get(p_80897, NM(1647), SITE(119849)) : get(p_80897, NM(1648), SITE(119850))); double lat2_80899 = ({ Value t182631 = get(i_80884, NM(91), SITE(119852)); (num(t182631) * ({ double t182630 = std::fabs(num(get(i_80884, NM(373), SITE(119853)))); Jmax(t182630, num(add(edge5_80898, Value(12.0)))); })); }); Value o_80900 = ({ const Value t182632[] = {p_80897, Value(lat2_80899)}; call(G.bow2_3029, undefined, t182632, uint32_t(2)); }); Value h4_80901 = (wet6_80889 ? Value(1000000000.0) : ({ const Value t182633 = self; ({ const Value t182634[] = {({ Obj* t182635 = object(2); copyInto(t182635, p_80897); t182635->put(NM(64), Value(X_80896)); Value{t182635}; }), get(i_80884, NM(91), SITE(119854)), Value(std::fabs(lat2_80899)), ({ const Value t182636 = self; ({ const Value t182637[] = {p_80897, Value(lat2_80899)}; invoke(t182636, NM(2973), SITE(119855), t182637, uint32_t(2)); }); })}; invoke(t182633, NM(739), SITE(119856), t182634, uint32_t(4)); }); }));
return made(SHAPE(1975), {({ Value t182638 = get(p_80897, NM(0), SITE(119857)); add(t182638, Value((num(get(p_80897, NM(110), SITE(119858))) * num(o_80900)))); }), ({ Value t182639 = get(p_80897, NM(88), SITE(119859)); add(t182639, Value((num(get(p_80897, NM(97), SITE(119860))) * num(o_80900)))); }), Value(u_80895), Value(Jmax((-40.0), Jmin(0.0, ({ double t182641 = ({ double t182640 = (num(h4_80901) - 0.6); (t182640 - num(get(i_80884, NM(173), SITE(119861)))); }); (t182641 - num(get(c2_80886, NM(611), SITE(119862)))); }))))});
}
// ov 109376
Value w13694(const Call& c) { Globals& G = *now_; (void)c;     Value x_81575 = c[0]; Value y_81576 = c[1]; Value a2_81577 = c[2]; Value t184037 = c[3]; if (t184037.undef()) t184037 = a2_81577; Value b_81578 = t184037; 
return glue({TX(1626), ({ const Value t184038[] = {Value((num(x_81575) - num(a2_81577)))}; call(G.N4_3448, undefined, t184038, uint32_t(1)); }), TX(25), ({ const Value t184039[] = {y_81576}; call(G.N4_3448, undefined, t184039, uint32_t(1)); }), TX(8547), ({ const Value t184040[] = {a2_81577}; call(G.N4_3448, undefined, t184040, uint32_t(1)); }), TX(25), ({ const Value t184041[] = {b_81578}; call(G.N4_3448, undefined, t184041, uint32_t(1)); }), TX(2565), ({ const Value t184042[] = {Value((2.0 * num(a2_81577)))}; call(G.N4_3448, undefined, t184042, uint32_t(1)); }), TX(8548), ({ const Value t184043[] = {a2_81577}; call(G.N4_3448, undefined, t184043, uint32_t(1)); }), TX(25), ({ const Value t184044[] = {b_81578}; call(G.N4_3448, undefined, t184044, uint32_t(1)); }), TX(2565), ({ const Value t184045[] = {Value(((-2.0) * num(a2_81577)))}; call(G.N4_3448, undefined, t184045, uint32_t(1)); }), TX(8549)});
}
// nose 111705
Value w13875(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82025 = c[0]; 
(void)({ const Value t186434 = P14_82025; ({ const Value t186435[] = {({ const Value t186436[] = {Value(0.0), Value(240.0), Value(98.0), Value(94.0)}; call(G.ov_3452, undefined, t186436, uint32_t(4)); }), Value(0.8), TX(2484), Value(0.5)}; invoke(t186434, NM(168), SITE(121819), t186435, uint32_t(4)); }); });
(void)({ const Value t186437 = P14_82025; ({ const Value t186438[] = {({ const Value t186439[] = {Value(30.0), Value(88.0), Value(46.0), Value(126.0)}; call(G.bx_3451, undefined, t186439, uint32_t(4)); }), TX(2489)}; invoke(t186437, NM(76), SITE(121820), t186438, uint32_t(2)); }); });
return undefined;
}
// back 112556
Value w13938(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82185 = c[0]; 
(void)({ const Value t187194 = P14_82185; ({ const Value t187195[] = {({ const Value t187196[] = {listed({Value((-114.0)), Value(134.0)}), listed({Value(114.0), Value(134.0)}), listed({Value(122.0), Value(294.0)}), listed({Value((-122.0)), Value(294.0)})}; call(G.pp_3450, undefined, t187196, uint32_t(4)); }), Value(134.0), Value(294.0), listed({listed({Value(0.0), TX(1415), Value(0.22)}), listed({Value(1.0), TX(1558), Value(0.06)})})}; invoke(t187194, NM(201), SITE(122060), t187195, uint32_t(4)); }); });
{ double x_82186 = 14.0;
for (; (x_82186 < 116.0); (void)(x_82186 = (x_82186 + 25.0))) {
(void)({ const Value t187198 = P14_82185; ({ const Value t187199[] = {glue({TX(1626), Value(x_82186), TX(8744), ({ const Value t187200[] = {Value((x_82186 * 1.07))}; call(G.N4_3448, undefined, t187200, uint32_t(1)); }), TX(8745)}), Value(3.0), TX(1407), Value(0.8)}; invoke(t187198, NM(1775), SITE(122061), t187199, uint32_t(4)); }); });
(void)({ const Value t187201 = P14_82185; ({ const Value t187202[] = {glue({TX(1626), Value((x_82186 + 1.8)), TX(8744), ({ const Value t187203[] = {Value(((x_82186 * 1.07) + 1.8))}; call(G.N4_3448, undefined, t187203, uint32_t(1)); }), TX(8745)}), Value(0.7), TX(1558), Value(0.35)}; invoke(t187201, NM(1775), SITE(122062), t187202, uint32_t(4)); }); });
} }
(void)({ const Value t187204 = P14_82185; ({ const Value t187205[] = {({ const Value t187206[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx_3451, undefined, t187206, uint32_t(5)); }), TX(1346)}; invoke(t187204, NM(166), SITE(122063), t187205, uint32_t(2)); }); });
(void)({ const Value t187207 = P14_82185; ({ const Value t187208[] = {({ const Value t187209[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx_3451, undefined, t187209, uint32_t(5)); }), Value(0.5), TX(2484), Value(0.6)}; invoke(t187207, NM(168), SITE(122064), t187208, uint32_t(4)); }); });
(void)({ const Value t187210 = P14_82185; ({ const Value t187211[] = {({ const Value t187212[] = {Value((-46.0)), Value(140.0), Value(46.0), Value(206.0), Value(2.0)}; call(G.bx_3451, undefined, t187212, uint32_t(5)); }), Value(1.0), TX(2484), Value(0.8)}; invoke(t187210, NM(168), SITE(122065), t187211, uint32_t(4)); }); });
(void)f4438(P14_82185, Value(126.0), MISSING);
(void)({ const Value t187213[] = {P14_82185, Value(114.0), Value(131.0), Value(200.0)}; call(G.ustape_3540, undefined, t187213, uint32_t(4)); });
return undefined;
}
// function 114012
Value w14042(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_82471 = c.fn->held_()[0];   
return ({ const Value t189032[] = {P14_82471, listed({listed({Value((-50.0)), Value(268.0), Value(0.0)}), listed({Value(44.0), Value(270.0), Value(2.0)})}), Value(0.9)}; call(G.crowd2_3564, undefined, t189032, uint32_t(3)); });
}
// ov2 116597
Value w14168(const Call& c) { (void)c;     Value x_83134 = c[0]; Value y_83135 = c[1]; Value a2_83136 = c[2]; Value t193918 = c[3]; if (t193918.undef()) t193918 = a2_83136; Value b_83137 = t193918; 
return glue({TX(1626), Value((num(x_83134) - num(a2_83136))), TX(25), y_83135, TX(8547), a2_83136, TX(25), b_83137, TX(2565), Value((2.0 * num(a2_83136))), TX(8548), a2_83136, TX(25), b_83137, TX(2565), Value(((-2.0) * num(a2_83136))), TX(8549)});
}
// LIT4 116653
Value w14183(const Call& c) { (void)c;     Value P14_83219 = c[0]; 
return Value((equal(get(get(P14_83219, NM(94), SITE(124354)), NM(190), SITE(124355)), TX(8541)) || less(({ Value t194027; t194027 = ({ const Value t194028 = get(get(P14_83219, NM(94), SITE(124356)), NM(190), SITE(124357)); if (t194028.none()) goto L194026; get(t194028, NM(429), SITE(124358)); }); L194026: t194027; }), Value(0.25), 1)));
}
// rear 117669
Value w14221(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83436 = c[0]; 
(void)({ const Value t196139 = P14_83436; ({ const Value t196140[] = {({ const Value t196141[] = {Value((-62.0)), Value(18.0), Value(124.0), Value(16.0)}; call(G.box6_3610, undefined, t196141, uint32_t(4)); }), TX(1415)}; invoke(t196139, NM(166), SITE(125071), t196140, uint32_t(2)); }); });
(void)({ const Value t196142 = P14_83436; ({ const Value t196143[] = {Value(75.4), Value(32.6), Value(22.5)}; invoke(t196142, NM(518), SITE(125072), t196143, uint32_t(3)); }); });
(void)({ const Value t196144 = P14_83436; ({ const Value t196145[] = {({ const Value t196146[] = {Value(48.0), Value(20.6), Value(14.0), Value(6.0), Value(2.4)}; call(G.box6_3610, undefined, t196146, uint32_t(5)); }), Value(20.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(50.0), Value(52.0)})}), listed({Value(1.0), listed({Value(120.0), Value(126.0), Value(130.0)})})})}; invoke(t196144, NM(1776), SITE(125073), t196145, uint32_t(4)); }); });
(void)({ const Value t196147 = P14_83436; ({ const Value t196148[] = {Value(63.6), Value(24.4), Value(3.2), Value(3.2)}; invoke(t196147, NM(722), SITE(125074), t196148, uint32_t(4)); }); });
(void)({ const Value t196149[] = {P14_83436, ({ const Value t196150[] = {G.E59r_3644}; call(G.half2_3605, undefined, t196150, uint32_t(1)); }), Value(175.5), Value(27.0), Value(132.3), Value(90.0)}; call(G.paint2_3612, undefined, t196149, uint32_t(6)); });
(void)({ const Value t196151 = P14_83436; ({ const Value t196152[] = {({ const Value t196153[] = {TX(10202)}; call(G.run4_3608, undefined, t196153, uint32_t(1)); }), Value(0.35), TX(2484), Value(0.45)}; invoke(t196151, NM(1775), SITE(125075), t196152, uint32_t(4)); }); });
(void)({ const Value t196154[] = {P14_83436, ({ const Value t196155[] = {TX(10203)}; call(G.half2_3605, undefined, t196155, uint32_t(1)); }), ({ const Value t196156[] = {TX(10204)}; call(G.half2_3605, undefined, t196156, uint32_t(1)); }), Value(92.0), Value(125.0)}; call(G.pane5_3614, undefined, t196154, uint32_t(5)); });
(void)({ const Value t196157 = P14_83436; ({ const Value t196158[] = {({ const Value t196159[] = {TX(10205)}; call(G.shut_3607, undefined, t196159, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t196157, NM(76), SITE(125076), t196158, uint32_t(3)); }); });
for (Walk t196160(listed({Value(14.0), Value(28.0), Value(42.0)})); t196160.next();) { Value x_83438 = t196160.now();
(void)({ const Value t196161 = P14_83436; ({ const Value t196162[] = {glue({TX(1626), x_83438, TX(10206), Value((num(x_83438) * 1.22)), TX(10207)}), Value(0.7), TX(1415), Value(0.35)}; invoke(t196161, NM(1775), SITE(125077), t196162, uint32_t(4)); }); });
}
(void)({ const Value t196163 = P14_83436; ({ const Value t196164[] = {({ const Value t196165[] = {TX(10208)}; call(G.half2_3605, undefined, t196165, uint32_t(1)); }), Value(78.0), Value(93.0), listed({listed({Value(0.0), TX(1407), Value(0.3)}), listed({Value(0.6), TX(1346), Value(0.05)}), listed({Value(1.0), TX(1346), Value(0.5)})})}; invoke(t196163, NM(201), SITE(125078), t196164, uint32_t(4)); }); });
(void)({ const Value t196166 = P14_83436; ({ const Value t196167[] = {({ const Value t196168[] = {TX(10209)}; call(G.run4_3608, undefined, t196168, uint32_t(1)); }), Value(0.45), TX(2484), Value(0.7)}; invoke(t196166, NM(1775), SITE(125079), t196167, uint32_t(4)); }); });
(void)({ const Value t196169 = P14_83436; ({ const Value t196170[] = {({ const Value t196171[] = {TX(10210)}; call(G.arch2_3606, undefined, t196171, uint32_t(1)); }), Value(0.45), TX(2484), Value(0.75)}; invoke(t196169, NM(168), SITE(125080), t196170, uint32_t(4)); }); });
(void)({ const Value t196172 = P14_83436; ({ const Value t196173[] = {({ const Value t196174[] = {TX(10211)}; call(G.half2_3605, undefined, t196174, uint32_t(1)); }), Value(91.0), Value(96.0), listed({listed({Value(0.0), TX(1415), Value(0.55)}), listed({Value(1.0), TX(1415), Value(0.8)})})}; invoke(t196172, NM(201), SITE(125081), t196173, uint32_t(4)); }); });
Value w_83437 = ({ const Value t196175[] = {TX(10212)}; call(G.half2_3605, undefined, t196175, uint32_t(1)); });
(void)({ const Value t196176 = P14_83436; ({ const Value t196177[] = {w_83437}; invoke(t196176, NM(166), SITE(125082), t196177, uint32_t(1)); }); });
(void)({ const Value t196178 = P14_83436; ({ const Value t196179[] = {w_83437, Value(88.4), Value(101.6), listed({listed({Value(0.0), TX(1749), Value(0.5)}), listed({Value(0.45), TX(1749), Value(0.15)}), listed({Value(0.72), TX(1346), Value(0.1)}), listed({Value(0.86), TX(1346), Value(0.6)}), listed({Value(1.0), TX(1346), Value(0.5)})})}; invoke(t196178, NM(201), SITE(125083), t196179, uint32_t(4)); }); });
(void)({ const Value t196180 = P14_83436; ({ const Value t196181[] = {w_83437, Value(0.4), TX(2484), Value(0.6)}; invoke(t196180, NM(168), SITE(125084), t196181, uint32_t(4)); }); });
(void)({ const Value t196182 = P14_83436; ({ const Value t196183[] = {({ const Value t196184[] = {Value((-9.4)), Value(96.2), Value(18.8), Value(3.4), Value(0.6)}; call(G.box6_3610, undefined, t196184, uint32_t(5)); }), TX(1415)}; invoke(t196182, NM(166), SITE(125085), t196183, uint32_t(2)); }); });
(void)({ const Value t196185 = P14_83436; ({ const Value t196186[] = {TX(1412), ({ const Value t196187[] = {Value((-8.6)), Value(96.7), Value(17.2), Value(2.4), Value(0.4)}; call(G.box6_3610, undefined, t196187, uint32_t(5)); }), TX(8564)}; invoke(t196185, NM(225), SITE(125086), t196186, uint32_t(3)); }); });
(void)({ const Value t196188 = P14_83436; ({ const Value t196189[] = {({ const Value t196190[] = {TX(10213)}; call(G.half2_3605, undefined, t196190, uint32_t(1)); }), Value(60.0), Value(79.0), listed({listed({Value(0.0), listed({Value(22.0), Value(23.0), Value(25.0)})}), listed({Value(1.0), TX(1415)})})}; invoke(t196188, NM(201), SITE(125087), t196189, uint32_t(4)); }); });
(void)({ const Value t196191 = P14_83436; ({ const Value t196192[] = {TX(23), ({ const Value t196193[] = {TX(10214)}; call(G.shut_3607, undefined, t196193, uint32_t(1)); }), listed({Value(120.0), Value(18.0), Value(20.0)})}; invoke(t196191, NM(225), SITE(125088), t196192, uint32_t(3)); }); });
(void)({ const Value t196194 = P14_83436; ({ const Value t196195[] = {TX(1839), ({ const Value t196196[] = {TX(10215)}; call(G.shut_3607, undefined, t196196, uint32_t(1)); }), listed({Value(120.0), Value(18.0), Value(20.0)})}; invoke(t196194, NM(225), SITE(125089), t196195, uint32_t(3)); }); });
(void)({ const Value t196197[] = {P14_83436, ({ const Value t196198[] = {TX(10215)}; call(G.shut_3607, undefined, t196198, uint32_t(1)); })}; call(G.redTurn_3627, undefined, t196197, uint32_t(2)); });
(void)({ const Value t196199 = P14_83436; ({ const Value t196200[] = {TX(2514), ({ const Value t196201[] = {TX(10216)}; call(G.shut_3607, undefined, t196201, uint32_t(1)); }), listed({Value(150.0), Value(116.0), Value(114.0)})}; invoke(t196199, NM(225), SITE(125090), t196200, uint32_t(3)); }); });
for (Walk t196202(listed({Value(64.6), Value(67.8), Value(71.0), Value(74.2)})); t196202.next();) { Value y_83439 = t196202.now();
{
(void)({ const Value t196203 = P14_83436; ({ const Value t196204[] = {({ const Value t196205[] = {glue({TX(10217), y_83439, TX(10218), add(y_83439, Value(1.4)), TX(8931), Value((81.2 - ((num(y_83439) - 60.0) * 0.09))), TX(25), add(y_83439, Value(1.4)), TX(8931), Value((81.3 - ((num(y_83439) - 60.0) * 0.09))), TX(25), y_83439, TX(1387)})}; call(G.shut_3607, undefined, t196205, uint32_t(1)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t196203, NM(76), SITE(125091), t196204, uint32_t(2)); }); });
(void)({ const Value t196206 = P14_83436; ({ const Value t196207[] = {({ const Value t196208[] = {glue({TX(10217), y_83439, TX(10218), add(y_83439, Value(1.4)), TX(8931), Value((81.2 - ((num(y_83439) - 60.0) * 0.09))), TX(25), add(y_83439, Value(1.4)), TX(8931), Value((81.3 - ((num(y_83439) - 60.0) * 0.09))), TX(25), y_83439, TX(1387)})}; call(G.shut_3607, undefined, t196208, uint32_t(1)); }), y_83439, add(y_83439, Value(1.4)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t196206, NM(1776), SITE(125092), t196207, uint32_t(4)); }); });
}
}
(void)({ const Value t196209 = P14_83436; ({ const Value t196210[] = {({ const Value t196211[] = {Value(37.8), Value(62.0), Value(1.8), Value(16.2)}; call(G.box6_3610, undefined, t196211, uint32_t(4)); }), TX(1415)}; invoke(t196209, NM(76), SITE(125093), t196210, uint32_t(2)); }); });
(void)({ const Value t196212 = P14_83436; ({ const Value t196213[] = {({ const Value t196214[] = {Value(58.8), Value(62.0), Value(1.8), Value(16.2)}; call(G.box6_3610, undefined, t196214, uint32_t(4)); }), TX(1415)}; invoke(t196212, NM(76), SITE(125094), t196213, uint32_t(2)); }); });
(void)({ const Value t196215 = P14_83436; ({ const Value t196216[] = {({ const Value t196217[] = {Value((-17.6)), Value(61.0), Value(35.2), Value(17.6)}; call(G.box6_3610, undefined, t196217, uint32_t(4)); }), Value(61.0), Value(79.0), listed({listed({Value(0.0), TX(1407)}), listed({Value(1.0), TX(1749)})})}; invoke(t196215, NM(201), SITE(125095), t196216, uint32_t(4)); }); });
(void)({ const Value t196218 = P14_83436; ({ const Value t196219[] = {Value(0.0), Value(69.4), Value(30.6), Value(15.4)}; invoke(t196218, NM(547), SITE(125096), t196219, uint32_t(4)); }); });
(void)({ const Value t196220 = P14_83436; ({ const Value t196221[] = {({ const Value t196222[] = {Value(0.0), Value(84.4), Value(1.4)}; call(G.ov2_3609, undefined, t196222, uint32_t(3)); }), TX(1415), Value(0.85)}; invoke(t196220, NM(166), SITE(125097), t196221, uint32_t(3)); }); });
(void)({ const Value t196223 = P14_83436; ({ const Value t196224[] = {({ const Value t196225[] = {TX(10219)}; call(G.half2_3605, undefined, t196225, uint32_t(1)); }), Value(47.0), Value(59.0), listed({listed({Value(0.0), TX(1407), Value(0.2)}), listed({Value(0.6), TX(1346), Value(0.02)}), listed({Value(0.85), TX(1346), Value(0.4)}), listed({Value(1.0), TX(1346), Value(0.3)})})}; invoke(t196223, NM(201), SITE(125098), t196224, uint32_t(4)); }); });
(void)({ const Value t196226 = P14_83436; ({ const Value t196227[] = {({ const Value t196228[] = {TX(10220)}; call(G.arch2_3606, undefined, t196228, uint32_t(1)); }), Value(0.55), TX(2484), Value(0.85)}; invoke(t196226, NM(168), SITE(125099), t196227, uint32_t(4)); }); });
for (Walk t196229(listed({Value(55.4), Value(52.0), Value(48.6)})); t196229.next();) { Value y_83440 = t196229.now();
(void)({ const Value t196230 = P14_83436; ({ const Value t196231[] = {({ const Value t196232[] = {glue({TX(9152), y_83440, TX(10221), y_83440, TX(10222), Value((num(y_83440) - 1.0))})}; call(G.arch2_3606, undefined, t196232, uint32_t(1)); }), Value(0.35), TX(2484), Value(0.5)}; invoke(t196230, NM(168), SITE(125100), t196231, uint32_t(4)); }); });
}
(void)({ const Value t196233 = P14_83436; ({ const Value t196234[] = {({ const Value t196235[] = {TX(10223)}; call(G.arch2_3606, undefined, t196235, uint32_t(1)); }), Value(0.3), TX(2484), Value(0.25)}; invoke(t196233, NM(168), SITE(125101), t196234, uint32_t(4)); }); });
(void)({ const Value t196236 = P14_83436; ({ const Value t196237[] = {({ const Value t196238[] = {TX(10224)}; call(G.arch2_3606, undefined, t196238, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.4)}; invoke(t196236, NM(168), SITE(125102), t196237, uint32_t(4)); }); });
(void)({ const Value t196239 = P14_83436; ({ const Value t196240[] = {({ const Value t196241[] = {TX(10225)}; call(G.half2_3605, undefined, t196241, uint32_t(1)); }), Value(27.0), Value(34.0), listed({listed({Value(0.0), TX(1346), Value(0.0)}), listed({Value(1.0), TX(1346), Value(0.18)})})}; invoke(t196239, NM(201), SITE(125103), t196240, uint32_t(4)); }); });
(void)({ const Value t196242 = P14_83436; ({ const Value t196243[] = {({ const Value t196244[] = {TX(10226)}; call(G.run4_3608, undefined, t196244, uint32_t(1)); }), Value(0.55), TX(2484), Value(0.7)}; invoke(t196242, NM(1775), SITE(125104), t196243, uint32_t(4)); }); });
return undefined;
}
// dash 117766
Value w14224(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83448 = c[0]; 
(void)({ const Value t196379 = P14_83448; ({ const Value t196380[] = {({ const Value t196381[] = {Value(24.0), Value(23.0), Value(26.0), Value(7.8), Value(2.0)}; call(G.box6_3610, undefined, t196381, uint32_t(5)); }), TX(1415)}; invoke(t196379, NM(166), SITE(125149), t196380, uint32_t(2)); }); });
(void)({ const Value t196382 = P14_83448; ({ const Value t196383[] = {({ const Value t196384[] = {Value(25.4), Value(24.2), Value(23.2), Value(5.4), Value(1.2)}; call(G.box6_3610, undefined, t196384, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t196382, NM(201), SITE(125150), t196383, uint32_t(4)); }); });
(void)({ const Value t196385 = P14_83448; ({ const Value t196386[] = {({ const Value t196387[] = {Value(35.6), Value(30.0), Value(3.0), Value(20.0)}; call(G.box6_3610, undefined, t196387, uint32_t(4)); }), TX(1415)}; invoke(t196385, NM(166), SITE(125151), t196386, uint32_t(2)); }); });
Value g_83449 = listed({Value(112.0), Value(116.0), Value(118.0)}); Value gd_83450 = listed({Value(74.0), Value(77.0), Value(79.0)});
(void)({ const Value t196388 = P14_83448; ({ const Value t196389[] = {({ const Value t196390[] = {TX(10260)}; call(G.shut_3607, undefined, t196390, uint32_t(1)); }), Value((-62.0)), Value((-24.0)), listed({listed({Value(0.0), gd_83450}), listed({Value(0.75), g_83449}), listed({Value(1.0), listed({Value(132.0), Value(137.0), Value(139.0)})})})}; invoke(t196388, NM(201), SITE(125152), t196389, uint32_t(4)); }); });
(void)({ const Value t196391 = P14_83448; ({ const Value t196392[] = {({ const Value t196393[] = {TX(10261)}; call(G.shut_3607, undefined, t196393, uint32_t(1)); }), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.5), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)})})})}; invoke(t196391, NM(201), SITE(125153), t196392, uint32_t(4)); }); });
(void)({ const Value t196394 = P14_83448; ({ const Value t196395[] = {({ const Value t196396[] = {TX(10262)}; call(G.shut_3607, undefined, t196396, uint32_t(1)); }), Value((-30.0)), Value((-24.6)), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)})}), listed({Value(1.0), TX(1415)})})}; invoke(t196394, NM(201), SITE(125154), t196395, uint32_t(4)); }); });
(void)({ const Value t196397 = P14_83448; ({ const Value t196398[] = {({ const Value t196399[] = {TX(10263)}; call(G.run4_3608, undefined, t196399, uint32_t(1)); }), Value(0.5), TX(1415), Value(0.6)}; invoke(t196397, NM(168), SITE(125155), t196398, uint32_t(4)); }); });
(void)({ const Value t196400 = P14_83448; ({ const Value t196401[] = {({ const Value t196402[] = {TX(10264)}; call(G.shut_3607, undefined, t196402, uint32_t(1)); }), Value((-44.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.7), listed({Value(32.0), Value(35.0), Value(37.0)})}), listed({Value(1.0), listed({Value(78.0), Value(82.0), Value(86.0)})})})}; invoke(t196400, NM(201), SITE(125156), t196401, uint32_t(4)); }); });
(void)({ const Value t196403 = P14_83448; ({ const Value t196404[] = {({ const Value t196405[] = {TX(10265)}; call(G.shut_3607, undefined, t196405, uint32_t(1)); }), Value((-43.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(30.0), Value(32.0), Value(34.0)})})})}; invoke(t196403, NM(201), SITE(125157), t196404, uint32_t(4)); }); });
(void)({ const Value t196406 = P14_83448; ({ const Value t196407[] = {({ const Value t196408[] = {TX(10266)}; call(G.run4_3608, undefined, t196408, uint32_t(1)); }), Value(0.5), TX(1415), Value(0.9)}; invoke(t196406, NM(168), SITE(125158), t196407, uint32_t(4)); }); });
for (Walk t196409(listed({Value((-18.4)), Value(0.1), Value(18.4)})); t196409.next();) { Value x_83451 = t196409.now();
(void)({ const Value t196410 = P14_83448; ({ const Value t196411[] = {glue({TX(1626), x_83451, TX(10267)}), Value(0.3), TX(1415), Value(0.7)}; invoke(t196410, NM(168), SITE(125159), t196411, uint32_t(4)); }); });
}
for (Walk t196412(listed({Value((-35.4)), Value(28.4)})); t196412.next();) { Value x_83452 = t196412.now();
{
(void)({ const Value t196413 = P14_83448; ({ const Value t196414[] = {({ const Value t196415[] = {x_83452, Value((-33.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box6_3610, undefined, t196415, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t196413, NM(166), SITE(125160), t196414, uint32_t(2)); }); });
(void)({ const Value t196416 = P14_83448; ({ const Value t196417[] = {({ const Value t196418[] = {x_83452, Value((-27.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box6_3610, undefined, t196418, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t196416, NM(166), SITE(125161), t196417, uint32_t(2)); }); });
(void)({ const Value t196419 = P14_83448; ({ const Value t196420[] = {({ const Value t196421[] = {x_83452, Value((-33.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box6_3610, undefined, t196421, uint32_t(5)); }), Value(0.3), TX(2503), Value(0.4)}; invoke(t196419, NM(168), SITE(125162), t196420, uint32_t(4)); }); });
(void)({ const Value t196422 = P14_83448; ({ const Value t196423[] = {({ const Value t196424[] = {x_83452, Value((-27.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box6_3610, undefined, t196424, uint32_t(5)); }), Value(0.3), TX(2503), Value(0.4)}; invoke(t196422, NM(168), SITE(125163), t196423, uint32_t(4)); }); });
(void)({ const Value t196425 = P14_83448; ({ const Value t196426[] = {({ const Value t196427[] = {add(x_83452, Value(2.8)), Value((-25.2)), Value(1.4), Value(1.4)}; call(G.box6_3610, undefined, t196427, uint32_t(4)); }), TX(2521), Value(0.5)}; invoke(t196425, NM(166), SITE(125164), t196426, uint32_t(3)); }); });
}
}
(void)({ const Value t196428[] = {P14_83448, Value((-53.0)), Value((-36.0)), Value(12.6), Value(7.6), Value(4.0), Value(3.0)}; call(G.vent2_3618, undefined, t196428, uint32_t(7)); });
(void)({ const Value t196429 = P14_83448; ({ const Value t196430[] = {({ const Value t196431[] = {TX(10268)}; call(G.shut_3607, undefined, t196431, uint32_t(1)); }), Value((-62.0)), Value((-29.0)), listed({listed({Value(0.0), gd_83450}), listed({Value(1.0), listed({Value(128.0), Value(133.0), Value(135.0)})})})}; invoke(t196429, NM(201), SITE(125165), t196430, uint32_t(4)); }); });
(void)({ const Value t196432[] = {P14_83448, Value(40.6), Value((-36.0)), Value(11.4), Value(6.6), Value(4.0), Value(3.0)}; call(G.vent2_3618, undefined, t196432, uint32_t(7)); });
(void)({ const Value t196433[] = {P14_83448, Value(53.0), Value((-36.0)), Value(11.4), Value(6.6), Value(4.0), Value(3.0)}; call(G.vent2_3618, undefined, t196433, uint32_t(7)); });
(void)({ const Value t196434 = P14_83448; ({ const Value t196435[] = {({ const Value t196436[] = {Value(40.6), Value((-45.0)), Value(23.4), Value(8.0), Value(0.8)}; call(G.box6_3610, undefined, t196436, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t196434, NM(166), SITE(125166), t196435, uint32_t(2)); }); });
for (Walk t196437(listed({Value(45.0), Value(52.4), Value(59.8)})); t196437.next();) { Value x_83453 = t196437.now();
{
(void)({ const Value t196438 = P14_83448; ({ const Value t196439[] = {({ const Value t196440[] = {x_83453, Value((-41.0)), Value(2.6)}; call(G.ov2_3609, undefined, t196440, uint32_t(3)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t196438, NM(166), SITE(125167), t196439, uint32_t(2)); }); });
(void)({ const Value t196441 = P14_83448; ({ const Value t196442[] = {glue({TX(1626), x_83453, TX(10269)}), Value(0.6), TX(1558), Value(0.7)}; invoke(t196441, NM(168), SITE(125168), t196442, uint32_t(4)); }); });
}
}
(void)({ const Value t196443 = P14_83448; ({ const Value t196444[] = {({ const Value t196445[] = {Value(40.6), Value((-53.0)), Value(23.4), Value(7.0), Value(0.6)}; call(G.box6_3610, undefined, t196445, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t196443, NM(166), SITE(125169), t196444, uint32_t(2)); }); });
(void)({ const Value t196446 = P14_83448; ({ const Value t196447[] = {({ const Value t196448[] = {Value(46.0), Value((-50.0)), Value(12.0), Value(2.2)}; call(G.box6_3610, undefined, t196448, uint32_t(4)); }), listed({Value(46.0), Value(66.0), Value(56.0)}), Value(0.8)}; invoke(t196446, NM(166), SITE(125170), t196447, uint32_t(3)); }); });
(void)({ const Value t196449 = P14_83448; ({ const Value t196450[] = {({ const Value t196451[] = {TX(10270)}; call(G.run4_3608, undefined, t196451, uint32_t(1)); }), Value(0.4), TX(1415), Value(0.35)}; invoke(t196449, NM(168), SITE(125171), t196450, uint32_t(4)); }); });
(void)({ const Value t196452 = P14_83448; ({ const Value t196453[] = {({ const Value t196454[] = {Value(71.6), Value((-39.4)), Value(7.0), Value(2.0), Value(0.5)}; call(G.box6_3610, undefined, t196454, uint32_t(5)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t196452, NM(166), SITE(125172), t196453, uint32_t(2)); }); });
return undefined;
}
// front 119267
Value w14289(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83778 = c[0]; 
Value D9_83779 = ({ const Value t199169[] = {G.F10_3669}; call(G.sym_3656, undefined, t199169, uint32_t(1)); });
(void)({ const Value t199170 = P14_83778; ({ const Value t199171[] = {Value(74.4), Value(31.7), Value(22.5)}; invoke(t199170, NM(518), SITE(126105), t199171, uint32_t(3)); }); });
(void)({ const Value t199172 = P14_83778; ({ const Value t199173[] = {TX(10756), TX(1407)}; invoke(t199172, NM(76), SITE(126106), t199173, uint32_t(2)); }); });
(void)({ const Value t199174 = P14_83778; ({ const Value t199175[] = {TX(10757), TX(1407)}; invoke(t199174, NM(166), SITE(126107), t199175, uint32_t(2)); }); });
(void)({ const Value t199176 = P14_83778; ({ const Value t199177[] = {D9_83779}; invoke(t199176, NM(166), SITE(126108), t199177, uint32_t(1)); }); });
(void)({ const Value t199178[] = {P14_83778, D9_83779, Value(87.0), Value(20.0), Value(144.0)}; call(G.round11_3660, undefined, t199178, uint32_t(5)); });
(void)({ const Value t199179[] = {P14_83778, TX(10758), TX(10759), Value(94.0), Value(136.0), listed({listed({Value(35.0), Value(114.0), Value(23.0), Value(15.0)})})}; call(G.pane6_3663, undefined, t199179, uint32_t(6)); });
(void)({ const Value t199180 = P14_83778; ({ const Value t199181[] = {({ const Value t199182[] = {Value(0.0), Value(130.0), Value(22.0), Value(5.0), Value(1.6)}; call(G.box7_3659, undefined, t199182, uint32_t(5)); }), TX(1415), Value(0.8)}; invoke(t199180, NM(166), SITE(126109), t199181, uint32_t(3)); }); });
(void)({ const Value t199183 = P14_83778; ({ const Value t199184[] = {TX(10760), Value(0.9), TX(1415), Value(1.0)}; invoke(t199183, NM(168), SITE(126110), t199184, uint32_t(4)); }); });
(void)({ const Value t199185 = P14_83778; ({ const Value t199186[] = {TX(10761), Value(0.9), TX(1415), Value(1.0)}; invoke(t199185, NM(168), SITE(126111), t199186, uint32_t(4)); }); });
Value N8_83780 = TX(10762);
(void)({ const Value t199187 = P14_83778; ({ const Value t199188[] = {N8_83780, Value(68.0), Value(96.0), listed({listed({Value(0.0), TX(1346), Value(0.7)}), listed({Value(0.35), TX(1346), Value(0.35)}), listed({Value(1.0), TX(1407), Value(0.2)})})}; invoke(t199187, NM(201), SITE(126112), t199188, uint32_t(4)); }); });
(void)({ const Value t199189 = P14_83778; ({ const Value t199190[] = {TX(10763), Value(0.55), TX(2484), Value(0.8)}; invoke(t199189, NM(1775), SITE(126113), t199190, uint32_t(4)); }); });
(void)({ const Value t199191 = P14_83778; ({ const Value t199192[] = {TX(10764), Value(1.8), TX(1407), Value(0.3)}; invoke(t199191, NM(1775), SITE(126114), t199192, uint32_t(4)); }); });
Value S37_83781 = TX(10765);
(void)({ const Value t199193 = P14_83778; ({ const Value t199194[] = {S37_83781}; invoke(t199193, NM(166), SITE(126115), t199194, uint32_t(1)); }); });
(void)({ const Value t199195 = P14_83778; ({ const Value t199196[] = {S37_83781, Value(87.0), Value(98.0), listed({listed({Value(0.0), TX(1407), Value(0.4)}), listed({Value(0.6), TX(1346), Value(0.3)}), listed({Value(1.0), TX(1346), Value(0.8)})})}; invoke(t199195, NM(201), SITE(126116), t199196, uint32_t(4)); }); });
(void)({ const Value t199197 = P14_83778; ({ const Value t199198[] = {TX(10766), TX(1415)}; invoke(t199197, NM(166), SITE(126117), t199198, uint32_t(2)); }); });
(void)({ const Value t199199 = P14_83778; ({ const Value t199200[] = {S37_83781, Value(0.45), TX(2484), Value(0.7)}; invoke(t199199, NM(168), SITE(126118), t199200, uint32_t(4)); }); });
Value G15_83782 = TX(10767);
(void)({ const Value t199201 = P14_83778; ({ const Value t199202[] = {TX(10768), TX(1407), Value(0.7)}; invoke(t199201, NM(166), SITE(126119), t199202, uint32_t(3)); }); });
(void)({ const Value t199203 = P14_83778; ({ const Value t199204[] = {G15_83782, TX(1415)}; invoke(t199203, NM(166), SITE(126120), t199204, uint32_t(2)); }); });
for (Walk t199205(listed({Value(59.0), Value(61.0), Value(63.0), Value(65.0)})); t199205.next();) { Value y_83786 = t199205.now();
(void)({ const Value t199206 = P14_83778; ({ const Value t199207[] = {glue({TX(10769), y_83786, TX(10770), add(y_83786, Value(0.6)), TX(10771), add(y_83786, Value(0.6)), TX(10772), y_83786}), Value(0.45), TX(2489), Value(1.0)}; invoke(t199206, NM(168), SITE(126121), t199207, uint32_t(4)); }); });
}
(void)({ const Value t199208 = P14_83778; ({ const Value t199209[] = {G15_83782, Value(0.6), TX(2484), Value(0.8)}; invoke(t199208, NM(168), SITE(126122), t199209, uint32_t(4)); }); });
Value L3_83783 = TX(10773);
(void)({ const Value t199210 = P14_83778; ({ const Value t199211[] = {L3_83783, TX(1415)}; invoke(t199210, NM(76), SITE(126123), t199211, uint32_t(2)); }); });
(void)({ const Value t199212 = P14_83778; ({ const Value t199213[] = {TX(10774), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t199212, NM(76), SITE(126124), t199213, uint32_t(2)); }); });
(void)({ const Value t199214 = P14_83778; ({ const Value t199215[] = {TX(1839), TX(10775), TX(1417)}; invoke(t199214, NM(225), SITE(126125), t199215, uint32_t(3)); }); });
(void)({ const Value t199216 = P14_83778; ({ const Value t199217[] = {TX(10776), TX(1417), Value(0.8)}; invoke(t199216, NM(76), SITE(126126), t199217, uint32_t(3)); }); });
(void)({ const Value t199218 = P14_83778; ({ const Value t199219[] = {({ const Value t199220[] = {Value(44.8), Value(63.8), Value(6.2)}; call(G.ell_3658, undefined, t199220, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(98.0)})}; invoke(t199218, NM(76), SITE(126127), t199219, uint32_t(2)); }); });
(void)({ const Value t199221 = P14_83778; ({ const Value t199222[] = {TX(8540), ({ const Value t199223[] = {Value(44.8), Value(63.8), Value(5.3)}; call(G.ell_3658, undefined, t199223, uint32_t(3)); })}; invoke(t199221, NM(225), SITE(126128), t199222, uint32_t(2)); }); });
(void)({ const Value t199224 = P14_83778; ({ const Value t199225[] = {({ const Value t199226[] = {Value(58.8), Value(64.6), Value(8.0)}; call(G.ell_3658, undefined, t199226, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(98.0)})}; invoke(t199224, NM(76), SITE(126129), t199225, uint32_t(2)); }); });
(void)({ const Value t199227 = P14_83778; ({ const Value t199228[] = {TX(173), ({ const Value t199229[] = {Value(58.8), Value(64.6), Value(7.0)}; call(G.ell_3658, undefined, t199229, uint32_t(3)); }), listed({Value(188.0), Value(198.0), Value(203.0)})}; invoke(t199227, NM(225), SITE(126130), t199228, uint32_t(3)); }); });
(void)({ const Value t199230 = P14_83778; ({ const Value t199231[] = {({ const Value t199232[] = {Value(58.8), Value(64.6), Value(3.0)}; call(G.ell_3658, undefined, t199232, uint32_t(3)); }), TX(1558), Value(0.7)}; invoke(t199230, NM(76), SITE(126131), t199231, uint32_t(3)); }); });
(void)({ const Value t199233 = P14_83778; ({ const Value t199234[] = {({ const Value t199235[] = {Value(72.0), Value(71.4), Value(2.4)}; call(G.ell_3658, undefined, t199235, uint32_t(3)); }), TX(1579)}; invoke(t199233, NM(76), SITE(126132), t199234, uint32_t(2)); }); });
(void)({ const Value t199236 = P14_83778; ({ const Value t199237[] = {L3_83783, Value(0.5), TX(2484), Value(0.8)}; invoke(t199236, NM(1775), SITE(126133), t199237, uint32_t(4)); }); });
(void)({ const Value t199238 = P14_83778; ({ const Value t199239[] = {TX(10777), Value(0.9), TX(2484), Value(0.8)}; invoke(t199238, NM(168), SITE(126134), t199239, uint32_t(4)); }); });
Value M7_83784 = TX(10778);
(void)({ const Value t199240 = P14_83778; ({ const Value t199241[] = {M7_83784, TX(1415)}; invoke(t199240, NM(166), SITE(126135), t199241, uint32_t(2)); }); });
(void)({ const Value t199242[] = {P14_83778, Value(35.0), Value(43.0), Value(2.0), Value(29.4), TX(2489), Value(1.2)}; call(G.bars3_3665, undefined, t199242, uint32_t(7)); });
(void)({ const Value t199243 = P14_83778; ({ const Value t199244[] = {M7_83784, Value(0.5), TX(2484), Value(0.7)}; invoke(t199243, NM(168), SITE(126136), t199244, uint32_t(4)); }); });
(void)({ const Value t199245 = P14_83778; ({ const Value t199246[] = {Value(0.0), Value(41.6), Value(31.0), Value(15.4)}; invoke(t199245, NM(547), SITE(126137), t199246, uint32_t(4)); }); });
Value C5_83785 = TX(10779);
(void)({ const Value t199247 = P14_83778; ({ const Value t199248[] = {C5_83785, Value(28.0), Value(46.0), listed({listed({Value(0.0), TX(1407), Value(0.5)}), listed({Value(1.0), TX(1407), Value(0.1)})})}; invoke(t199247, NM(1776), SITE(126138), t199248, uint32_t(4)); }); });
(void)({ const Value t199249 = P14_83778; ({ const Value t199250[] = {C5_83785, Value(0.5), TX(2484), Value(0.75)}; invoke(t199249, NM(1775), SITE(126139), t199250, uint32_t(4)); }); });
(void)({ const Value t199251 = P14_83778; ({ const Value t199252[] = {TX(10780), Value(0.4), TX(2484), Value(0.6)}; invoke(t199251, NM(1775), SITE(126140), t199252, uint32_t(4)); }); });
(void)({ const Value t199253 = P14_83778; ({ const Value t199254[] = {TX(10781), Value(0.5), TX(2484), Value(0.7)}; invoke(t199253, NM(1775), SITE(126141), t199254, uint32_t(4)); }); });
(void)({ const Value t199255 = P14_83778; ({ const Value t199256[] = {TX(10782), Value(27.0), Value(34.0), listed({listed({Value(0.0), TX(1346), Value(0.14)}), listed({Value(1.0), TX(1749), Value(0.5)})})}; invoke(t199255, NM(1776), SITE(126142), t199256, uint32_t(4)); }); });
(void)({ const Value t199257 = P14_83778; ({ const Value t199258[] = {TX(10783), TX(1415)}; invoke(t199257, NM(76), SITE(126143), t199258, uint32_t(2)); }); });
(void)({ const Value t199259 = P14_83778; ({ const Value t199260[] = {TX(10784), Value(0.45), TX(2484), Value(0.55)}; invoke(t199259, NM(1775), SITE(126144), t199260, uint32_t(4)); }); });
(void)({ const Value t199261 = P14_83778; ({ const Value t199262[] = {TX(10785), TX(1415)}; invoke(t199261, NM(166), SITE(126145), t199262, uint32_t(2)); }); });
return undefined;
}
// draw 121054
Value w14373(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84226 = c[0]; 
(void)({ const Value t202271[] = {P14_84226, Value(19.0), Value(3.2), listed({Value(34.0), Value(35.0), Value(37.0)}), listed({Value(104.0), Value(106.0), Value(108.0)})}; call(G.rim3_3701, undefined, t202271, uint32_t(5)); });
(void)({ const Value t202272 = P14_84226; ({ const Value t202273[] = {TX(11430), Value(0.22), listed({Value(150.0), Value(40.0), Value(36.0)}), Value(0.9)}; invoke(t202272, NM(1775), SITE(127340), t202273, uint32_t(4)); }); });
(void)({ const Value t202274 = P14_84226; ({ const Value t202275[] = {TX(11431), Value(0.22), listed({Value(150.0), Value(40.0), Value(36.0)}), Value(0.9)}; invoke(t202274, NM(1775), SITE(127341), t202275, uint32_t(4)); }); });
(void)({ const Value t202276 = P14_84226; ({ const Value t202277[] = {TX(11432), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t202276, NM(76), SITE(127342), t202277, uint32_t(2)); }); });
(void)({ const Value t202278 = P14_84226; ({ const Value t202279[] = {TX(11433), Value(0.45), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.8)}; invoke(t202278, NM(1775), SITE(127343), t202279, uint32_t(4)); }); });
(void)({ const Value t202280 = P14_84226; ({ const Value t202281[] = {TX(11434), Value(0.4), TX(1415), Value(0.9)}; invoke(t202280, NM(1775), SITE(127344), t202281, uint32_t(4)); }); });
(void)({ const Value t202282 = P14_84226; ({ const Value t202283[] = {TX(11435), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t202282, NM(166), SITE(127345), t202283, uint32_t(2)); }); });
Value h4_84227 = TX(11436);
(void)({ const Value t202284 = P14_84226; ({ const Value t202285[] = {h4_84227, Value((-13.4)), Value(6.8), listed({listed({Value(0.0), listed({Value(27.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(60.0), Value(64.0), Value(68.0)})})})}; invoke(t202284, NM(201), SITE(127346), t202285, uint32_t(4)); }); });
(void)({ const Value t202286 = P14_84226; ({ const Value t202287[] = {h4_84227, Value(0.4), TX(1415), Value(0.9)}; invoke(t202286, NM(168), SITE(127347), t202287, uint32_t(4)); }); });
(void)({ const Value t202288 = P14_84226; ({ const Value t202289[] = {({ const Value t202290[] = {Value(0.0), Value(1.2), Value(4.8)}; call(G.el_3691, undefined, t202290, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t202288, NM(166), SITE(127348), t202289, uint32_t(2)); }); });
(void)({ const Value t202291 = P14_84226; ({ const Value t202292[] = {({ const Value t202293[] = {Value(0.0), Value(1.2), Value(3.4)}; call(G.el_3691, undefined, t202293, uint32_t(3)); }), TX(2502)}; invoke(t202291, NM(166), SITE(127349), t202292, uint32_t(2)); }); });
(void)({ const Value t202294 = P14_84226; ({ const Value t202295[] = {({ const Value t202296[] = {Value(0.0), Value(1.2), Value(2.7)}; call(G.el_3691, undefined, t202296, uint32_t(3)); }), TX(1415)}; invoke(t202294, NM(166), SITE(127350), t202295, uint32_t(2)); }); });
return undefined;
}
// bonnet 124395
Value w14492(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85069 = c[0]; 
(void)({ const Value t208185[] = {P14_85069, get(get(P14_85069, NM(94), SITE(129604)), NM(1038), SITE(129605)), Value(function(w14493, "", 0, {P14_85069}, 2))}; call(G.dress5_3615, undefined, t208185, uint32_t(3)); });
return undefined;
}
// rear 124649
Value w14501(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85119 = c[0]; 
(void)({ const Value t208688 = P14_85119; ({ const Value t208689[] = {({ const Value t208690[] = {Value((-66.0)), Value(17.0), Value(132.0), Value(24.0)}; call(G.box6_3610, undefined, t208690, uint32_t(4)); }), TX(1415)}; invoke(t208688, NM(166), SITE(129770), t208689, uint32_t(2)); }); });
(void)({ const Value t208691 = P14_85119; ({ const Value t208692[] = {Value(80.0), Value(33.3), Value(33.0)}; invoke(t208691, NM(518), SITE(129771), t208692, uint32_t(3)); }); });
(void)({ const Value t208693[] = {P14_85119, ({ const Value t208694[] = {G.E51r_3751}; call(G.half2_3605, undefined, t208694, uint32_t(1)); }), Value(197.0), Value(24.0), Value(112.4), Value(84.0)}; call(G.paint2_3612, undefined, t208693, uint32_t(6)); });
Value T4_85120 = ({ const Value t208695[] = {TX(12691)}; call(G.half2_3605, undefined, t208695, uint32_t(1)); });
(void)({ const Value t208696 = P14_85119; ({ const Value t208697[] = {T4_85120, listed({Value(38.0), Value(44.0), Value(48.0)})}; invoke(t208696, NM(166), SITE(129772), t208697, uint32_t(2)); }); });
(void)({ const Value t208698 = P14_85119; ({ const Value t208699[] = {T4_85120, Value(86.0), Value(111.0), listed({listed({Value(0.0), listed({Value(96.0), Value(106.0), Value(113.0)})}), listed({Value(0.35), listed({Value(126.0), Value(138.0), Value(146.0)})}), listed({Value(0.7), listed({Value(150.0), Value(162.0), Value(169.0)})}), listed({Value(1.0), listed({Value(188.0), Value(198.0), Value(203.0)})})})}; invoke(t208698, NM(201), SITE(129773), t208699, uint32_t(4)); }); });
(void)({ const Value t208700 = P14_85119; ({ const Value t208701[] = {({ const Value t208702[] = {TX(12692)}; call(G.half2_3605, undefined, t208702, uint32_t(1)); }), listed({Value(52.0), Value(58.0), Value(62.0)}), Value(0.35)}; invoke(t208700, NM(166), SITE(129774), t208701, uint32_t(3)); }); });
(void)({ const Value t208703 = P14_85119; ({ const Value t208704[] = {T4_85120, Value(0.7), TX(1415), Value(0.75)}; invoke(t208703, NM(168), SITE(129775), t208704, uint32_t(4)); }); });
for (Walk t208705(listed({listed({Value(90.6), Value(42.0), Value(5.6)}), listed({Value(94.6), Value(41.0), Value(5.4)}), listed({Value(98.4), Value(39.6), Value(5.2)}), listed({Value(102.0), Value(37.6), Value(5.0)}), listed({Value(105.4), Value(34.6), Value(5.0)})})); t208705.next();) { const Value t208706 = listOf(t208705.now()); Value y_85122 = element(t208706, 0.0); Value a2_85123 = element(t208706, 1.0); Value b_85124 = element(t208706, 2.0);
{
Value d_85125 = ({ const Value t208707[] = {glue({b_85124, TX(25), Value((num(y_85122) - 1.1)), TX(8931), a2_85123, TX(25), Value((num(y_85122) - 1.1)), TX(8931), Value((num(a2_85123) - 1.4)), TX(25), add(y_85122, Value(1.0)), TX(8931), b_85124, TX(25), add(y_85122, Value(1.0)), TX(1387)})}; call(G.shut_3607, undefined, t208707, uint32_t(1)); });
(void)({ const Value t208708 = P14_85119; ({ const Value t208709[] = {d_85125, listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t208708, NM(76), SITE(129776), t208709, uint32_t(2)); }); });
(void)({ const Value t208710 = P14_85119; ({ const Value t208711[] = {d_85125, Value(0.3), TX(1558), Value(0.4)}; invoke(t208710, NM(1775), SITE(129777), t208711, uint32_t(4)); }); });
}
}
(void)({ const Value t208712 = P14_85119; ({ const Value t208713[] = {({ const Value t208714[] = {TX(12693)}; call(G.half2_3605, undefined, t208714, uint32_t(1)); }), Value(84.0), Value(88.6), listed({listed({Value(0.0), TX(1407), Value(0.3)}), listed({Value(0.4), TX(1346), Value(0.1)}), listed({Value(1.0), TX(1346), Value(0.45)})})}; invoke(t208712, NM(201), SITE(129778), t208713, uint32_t(4)); }); });
for (Walk t208715(listed({Value(85.2), Value(86.1)})); t208715.next();) { Value y_85126 = t208715.now();
(void)({ const Value t208716 = P14_85119; ({ const Value t208717[] = {glue({TX(12605), y_85126, TX(12694)}), Value(0.45), TX(1415), Value(0.75)}; invoke(t208716, NM(1775), SITE(129779), t208717, uint32_t(4)); }); });
}
Value M7_85121 = ({ const Value t208718[] = {TX(12695)}; call(G.half2_3605, undefined, t208718, uint32_t(1)); });
(void)({ const Value t208719 = P14_85119; ({ const Value t208720[] = {M7_85121, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t208719, NM(166), SITE(129780), t208720, uint32_t(2)); }); });
(void)({ const Value t208721 = P14_85119; ({ const Value t208722[] = {({ const Value t208723[] = {Value((-46.0)), Value(70.0), Value(20.0), Value(7.4), Value(1.0)}; call(G.box6_3610, undefined, t208723, uint32_t(5)); }), listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)}; invoke(t208721, NM(166), SITE(129781), t208722, uint32_t(3)); }); });
(void)({ const Value t208724 = P14_85119; ({ const Value t208725[] = {({ const Value t208726[] = {Value(20.0), Value(70.0), Value(26.0), Value(7.4), Value(1.0)}; call(G.box6_3610, undefined, t208726, uint32_t(5)); }), listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)}; invoke(t208724, NM(166), SITE(129782), t208725, uint32_t(3)); }); });
(void)({ const Value t208727 = P14_85119; ({ const Value t208728[] = {({ const Value t208729[] = {Value((-34.0)), Value(54.0), Value(68.0), Value(5.0), Value(1.0)}; call(G.box6_3610, undefined, t208729, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(72.0)}), Value(0.4)}; invoke(t208727, NM(166), SITE(129783), t208728, uint32_t(3)); }); });
{ double y_85127 = 54.0; double q2_85128 = 0.0;
for (; (y_85127 < 78.0); (void)(y_85127 = (y_85127 + 1.5)), (q2_85128 = (q2_85128 + 1.0))) {
{ double x_85129 = (1.0 + (Jmod(q2_85128, 2.0) * 1.1));
for (; (x_85129 < 86.0); (void)(x_85129 = (x_85129 + 2.2))) {
(void)({ const Value t208732 = P14_85119; ({ const Value t208733[] = {({ const Value t208734[] = {Value(x_85129), Value(y_85127), Value(0.55), Value(0.4)}; call(G.ov2_3609, undefined, t208734, uint32_t(4)); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.55)}; invoke(t208732, NM(76), SITE(129784), t208733, uint32_t(3)); }); });
} }
} }
(void)({ const Value t208735 = P14_85119; ({ const Value t208736[] = {M7_85121, Value(0.7), TX(2484), Value(0.8)}; invoke(t208735, NM(168), SITE(129785), t208736, uint32_t(4)); }); });
for (Walk t208737(listed({Value(58.8), Value(77.2)})); t208737.next();) { Value x_85130 = t208737.now();
{
(void)({ const Value t208738 = P14_85119; ({ const Value t208739[] = {({ const Value t208740[] = {x_85130, Value(65.6), Value(9.3)}; call(G.ov2_3609, undefined, t208740, uint32_t(3)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t208738, NM(76), SITE(129786), t208739, uint32_t(2)); }); });
(void)({ const Value t208741 = P14_85119; ({ const Value t208742[] = {({ const Value t208743[] = {x_85130, Value(65.6), Value(9.0)}; call(G.ov2_3609, undefined, t208743, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(88.0), Value(91.0)}), Value(0.6)}; invoke(t208741, NM(1775), SITE(129787), t208742, uint32_t(4)); }); });
}
}
(void)({ const Value t208744 = P14_85119; ({ const Value t208745[] = {TX(1839), ({ const Value t208746[] = {Value(77.2), Value(65.6), Value(7.7)}; call(G.ov2_3609, undefined, t208746, uint32_t(3)); }), listed({Value(206.0), Value(104.0), Value(24.0)})}; invoke(t208744, NM(225), SITE(129788), t208745, uint32_t(3)); }); });
(void)({ const Value t208747 = P14_85119; ({ const Value t208748[] = {({ const Value t208749[] = {Value(77.2), Value(65.6), Value(5.6)}; call(G.ov2_3609, undefined, t208749, uint32_t(3)); }), Value(0.3), TX(1415), Value(0.25)}; invoke(t208747, NM(1775), SITE(129789), t208748, uint32_t(4)); }); });
(void)({ const Value t208750 = P14_85119; ({ const Value t208751[] = {TX(2514), ({ const Value t208752[] = {Value(77.2), Value(65.6), Value(3.4)}; call(G.ov2_3609, undefined, t208752, uint32_t(3)); }), listed({Value(206.0), Value(210.0), Value(208.0)})}; invoke(t208750, NM(225), SITE(129790), t208751, uint32_t(3)); }); });
(void)({ const Value t208753 = P14_85119; ({ const Value t208754[] = {TX(23), ({ const Value t208755[] = {Value(58.8), Value(65.6), Value(7.7)}; call(G.ov2_3609, undefined, t208755, uint32_t(3)); }), listed({Value(168.0), Value(24.0), Value(22.0)})}; invoke(t208753, NM(225), SITE(129791), t208754, uint32_t(3)); }); });
(void)({ const Value t208756 = P14_85119; ({ const Value t208757[] = {({ const Value t208758[] = {Value(58.8), Value(65.6), Value(5.6)}; call(G.ov2_3609, undefined, t208758, uint32_t(3)); }), Value(0.3), TX(1415), Value(0.25)}; invoke(t208756, NM(1775), SITE(129792), t208757, uint32_t(4)); }); });
(void)({ const Value t208759 = P14_85119; ({ const Value t208760[] = {({ const Value t208761[] = {Value(58.8), Value(65.6), Value(3.2)}; call(G.ov2_3609, undefined, t208761, uint32_t(3)); }), listed({Value(120.0), Value(14.0), Value(16.0)}), Value(0.7)}; invoke(t208759, NM(76), SITE(129793), t208760, uint32_t(3)); }); });
for (Walk t208762(listed({Value(58.8), Value(77.2)})); t208762.next();) { Value x_85131 = t208762.now();
(void)({ const Value t208763 = P14_85119; ({ const Value t208764[] = {({ const Value t208765[] = {x_85131, Value(65.6), Value(7.7)}; call(G.ov2_3609, undefined, t208765, uint32_t(3)); }), Value(58.0), Value(73.4), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(0.5), TX(1415), Value(0.0)}), listed({Value(0.8), TX(1558), Value(0.2)}), listed({Value(1.0), TX(1558), Value(0.1)})})}; invoke(t208763, NM(1776), SITE(129794), t208764, uint32_t(4)); }); });
}
(void)({ const Value t208766 = P14_85119; ({ const Value t208767[] = {Value(0.0), Value(65.4), Value(52.0), Value(11.0)}; invoke(t208766, NM(547), SITE(129795), t208767, uint32_t(4)); }); });
(void)({ const Value t208768 = P14_85119; ({ const Value t208769[] = {({ const Value t208770[] = {TX(12696)}; call(G.half2_3605, undefined, t208770, uint32_t(1)); }), Value(48.0), Value(52.4), listed({listed({Value(0.0), TX(1407), Value(0.2)}), listed({Value(1.0), TX(1346), Value(0.3)})})}; invoke(t208768, NM(201), SITE(129796), t208769, uint32_t(4)); }); });
(void)({ const Value t208771 = P14_85119; ({ const Value t208772[] = {({ const Value t208773[] = {TX(12697)}; call(G.half2_3605, undefined, t208773, uint32_t(1)); }), TX(1415)}; invoke(t208771, NM(166), SITE(129797), t208772, uint32_t(2)); }); });
(void)({ const Value t208774 = P14_85119; ({ const Value t208775[] = {({ const Value t208776[] = {Value(91.4), Value(47.0), Value(2.6), Value(12.0), Value(0.5)}; call(G.box6_3610, undefined, t208776, uint32_t(5)); }), TX(1415), Value(0.95)}; invoke(t208774, NM(76), SITE(129798), t208775, uint32_t(3)); }); });
(void)({ const Value t208777 = P14_85119; ({ const Value t208778[] = {({ const Value t208779[] = {Value(92.7), Value(53.6), Value(0.8)}; call(G.ov2_3609, undefined, t208779, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t208777, NM(76), SITE(129799), t208778, uint32_t(2)); }); });
(void)({ const Value t208780 = P14_85119; ({ const Value t208781[] = {({ const Value t208782[] = {TX(12698)}; call(G.half2_3605, undefined, t208782, uint32_t(1)); }), Value(36.0), Value(45.8), listed({listed({Value(0.0), TX(1346), Value(0.0)}), listed({Value(1.0), TX(1346), Value(0.3)})})}; invoke(t208780, NM(201), SITE(129800), t208781, uint32_t(4)); }); });
(void)({ const Value t208783 = P14_85119; ({ const Value t208784[] = {({ const Value t208785[] = {Value(67.0), Value(31.2), Value(16.0), Value(7.4), Value(0.5)}; call(G.box6_3610, undefined, t208785, uint32_t(5)); }), TX(1415)}; invoke(t208783, NM(76), SITE(129801), t208784, uint32_t(2)); }); });
(void)({ const Value t208786 = P14_85119; ({ const Value t208787[] = {({ const Value t208788[] = {Value(68.0), Value(32.2), Value(14.0), Value(5.4), Value(0.4)}; call(G.box6_3610, undefined, t208788, uint32_t(5)); }), listed({Value(150.0), Value(22.0), Value(24.0)})}; invoke(t208786, NM(76), SITE(129802), t208787, uint32_t(2)); }); });
(void)({ const Value t208789 = P14_85119; ({ const Value t208790[] = {({ const Value t208791[] = {Value(68.0), Value(32.2), Value(14.0), Value(5.4), Value(0.4)}; call(G.box6_3610, undefined, t208791, uint32_t(5)); }), Value(32.0), Value(37.6), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(1.0), TX(1558), Value(0.25)})})}; invoke(t208789, NM(1776), SITE(129803), t208790, uint32_t(4)); }); });
(void)({ const Value t208792 = P14_85119; ({ const Value t208793[] = {({ const Value t208794[] = {TX(12699)}; call(G.half2_3605, undefined, t208794, uint32_t(1)); }), TX(1415)}; invoke(t208792, NM(166), SITE(129804), t208793, uint32_t(2)); }); });
(void)({ const Value t208795 = P14_85119; ({ const Value t208796[] = {({ const Value t208797[] = {TX(12700)}; call(G.shut_3607, undefined, t208797, uint32_t(1)); }), Value(24.0), Value(32.4), listed({listed({Value(0.0), TX(1749), Value(0.4)}), listed({Value(1.0), TX(1749), Value(0.8)})})}; invoke(t208795, NM(1776), SITE(129805), t208796, uint32_t(4)); }); });
(void)({ const Value t208798 = P14_85119; ({ const Value t208799[] = {({ const Value t208800[] = {Value((-16.0)), Value(25.4), Value(32.0), Value(11.4), Value(5.4)}; call(G.box6_3610, undefined, t208800, uint32_t(5)); }), listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t208798, NM(166), SITE(129806), t208799, uint32_t(2)); }); });
(void)({ const Value t208801 = P14_85119; ({ const Value t208802[] = {({ const Value t208803[] = {Value((-16.0)), Value(25.4), Value(32.0), Value(11.4), Value(5.4)}; call(G.box6_3610, undefined, t208803, uint32_t(5)); }), Value(0.5), TX(2484), Value(0.8)}; invoke(t208801, NM(168), SITE(129807), t208802, uint32_t(4)); }); });
(void)({ const Value t208804 = P14_85119; ({ const Value t208805[] = {Value(9.4), Value(31.1), Value(5.4), Value(3.3)}; invoke(t208804, NM(722), SITE(129808), t208805, uint32_t(4)); }); });
(void)({ const Value t208806 = P14_85119; ({ const Value t208807[] = {Value(0.0), Value(31.1), Value(3.1), Value(3.1), Value(false)}; invoke(t208806, NM(722), SITE(129809), t208807, uint32_t(5)); }); });
return undefined;
}
// draw 126243
Value w14599(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85752 = c[0]; Value L3_85753 = c[1]; Value X_85754 = c[2]; 
Value q2_85755 = ({ const Value t211728[] = {Value((num(L3_85753) * 0.5))}; call(X_85754, undefined, t211728, uint32_t(1)); }); Value T4_85756 = get(get(P14_85752, NM(94), SITE(130674)), NM(1038), SITE(130675));
(void)({ const Value t211729 = P14_85752; ({ const Value t211730[] = {({ const Value t211731[] = {Value((num(q2_85755) * 0.2)), Value((num(L3_85753) * 0.08)), Value((num(q2_85755) * 0.4)), Value((num(L3_85753) * 0.15)), Value(1.4)}; call(G.box8_3775, undefined, t211731, uint32_t(5)); }), TX(1415), Value(0.85)}; invoke(t211729, NM(76), SITE(130676), t211730, uint32_t(3)); }); });
(void)({ const Value t211732 = P14_85752; ({ const Value t211733[] = {glue({TX(1626), ({ const Value t211734[] = {Value(((-num(q2_85755)) * 0.62))}; call(G.N5_3766, undefined, t211734, uint32_t(1)); }), TX(25), ({ const Value t211735[] = {Value((num(L3_85753) * 0.1))}; call(G.N5_3766, undefined, t211735, uint32_t(1)); }), TX(8542), ({ const Value t211736[] = {Value(((-num(q2_85755)) * 0.58))}; call(G.N5_3766, undefined, t211736, uint32_t(1)); }), TX(25), ({ const Value t211737[] = {Value((num(L3_85753) * 0.62))}; call(G.N5_3766, undefined, t211737, uint32_t(1)); }), TX(190), ({ const Value t211738[] = {Value(((-num(q2_85755)) * 0.52))}; call(G.N5_3766, undefined, t211738, uint32_t(1)); }), TX(25), ({ const Value t211739[] = {Value((num(L3_85753) * 0.9))}; call(G.N5_3766, undefined, t211739, uint32_t(1)); }), TX(13099), ({ const Value t211740[] = {Value((num(q2_85755) * 0.62))}; call(G.N5_3766, undefined, t211740, uint32_t(1)); }), TX(25), ({ const Value t211741[] = {Value((num(L3_85753) * 0.1))}; call(G.N5_3766, undefined, t211741, uint32_t(1)); }), TX(8542), ({ const Value t211742[] = {Value((num(q2_85755) * 0.58))}; call(G.N5_3766, undefined, t211742, uint32_t(1)); }), TX(25), ({ const Value t211743[] = {Value((num(L3_85753) * 0.62))}; call(G.N5_3766, undefined, t211743, uint32_t(1)); }), TX(190), ({ const Value t211744[] = {Value((num(q2_85755) * 0.52))}; call(G.N5_3766, undefined, t211744, uint32_t(1)); }), TX(25), ({ const Value t211745[] = {Value((num(L3_85753) * 0.9))}; call(G.N5_3766, undefined, t211745, uint32_t(1)); })}), Value(0.5), TX(1415), Value(0.5)}; invoke(t211732, NM(168), SITE(130677), t211733, uint32_t(4)); }); });
for (Walk t211746(listed({Value((-1.0)), Value(1.0)})); t211746.next();) { Value s2_85757 = t211746.now();
(void)({ const Value t211747 = P14_85752; ({ const Value t211748[] = {({ const Value t211749[] = {Value((less(s2_85757, Value(0.0), 1) ? (num(q2_85755) * 0.62) : ((-num(q2_85755)) * 0.98))), Value(0.0), Value((less(s2_85757, Value(0.0), 1) ? (num(q2_85755) * 0.98) : ((-num(q2_85755)) * 0.62))), Value((num(L3_85753) * 0.84)), Value(8.0)}; call(G.box8_3775, undefined, t211749, uint32_t(5)); }), Value(0.0), Value((num(L3_85753) * 0.84)), listed({listed({Value(0.0), TX(1558), Value(0.06)}), listed({Value(0.5), TX(1558), Value(0.22)}), listed({Value(1.0), TX(1558), Value(0.04)})})}; invoke(t211747, NM(201), SITE(130678), t211748, uint32_t(4)); }); });
}
if (truthy(T4_85756)) {
for (Walk t211750(listed({listed({Value(0.99), listed({Value(184.0), Value(53.0), Value(43.0)})}), listed({Value(1.02), listed({Value(190.0), Value(154.0), Value(78.0)})})})); t211750.next();) { const Value t211751 = listOf(t211750.now()); Value a2_85758 = element(t211751, 0.0); Value c2_85759 = element(t211751, 1.0);
(void)({ const Value t211752 = P14_85752; ({ const Value t211753[] = {glue({TX(1626), ({ const Value t211754[] = {Value((num(q2_85755) * num(a2_85758)))}; call(G.N5_3766, undefined, t211754, uint32_t(1)); }), TX(8543), ({ const Value t211755[] = {Value(((num(q2_85755) * num(a2_85758)) * 0.97))}; call(G.N5_3766, undefined, t211755, uint32_t(1)); }), TX(25), ({ const Value t211756[] = {Value((num(L3_85753) * 0.7))}; call(G.N5_3766, undefined, t211756, uint32_t(1)); })}), Value(1.4), c2_85759, Value(1.0)}; invoke(t211752, NM(1775), SITE(130679), t211753, uint32_t(4)); }); });
}
}
(void)({ const Value t211757 = P14_85752; ({ const Value t211758[] = {glue({TX(1626), ({ const Value t211759[] = {Value((num(q2_85755) * 0.66))}; call(G.N5_3766, undefined, t211759, uint32_t(1)); }), TX(25), ({ const Value t211760[] = {Value((num(L3_85753) * 0.86))}; call(G.N5_3766, undefined, t211760, uint32_t(1)); }), TX(2481), ({ const Value t211761[] = {Value((num(q2_85755) * 0.94))}; call(G.N5_3766, undefined, t211761, uint32_t(1)); }), TX(25), ({ const Value t211762[] = {Value((num(L3_85753) * 0.84))}; call(G.N5_3766, undefined, t211762, uint32_t(1)); })}), Value((truthy(get(get(P14_85752, NM(94), SITE(130680)), NM(361), SITE(130681))) ? 2.4 : 0.8)), TX(1415), Value(0.8)}; invoke(t211757, NM(1775), SITE(130682), t211758, uint32_t(4)); }); });
for (Walk t211763(listed({Value(0.26), Value(0.56)})); t211763.next();) { Value x_85760 = t211763.now();
(void)({ const Value t211764 = P14_85752; ({ const Value t211765[] = {({ const Value t211766[] = {Value(((num(q2_85755) * num(x_85760)) - 1.4)), Value(((num(L3_85753) * 0.8) - 1.4)), Value(((num(q2_85755) * num(x_85760)) + 1.4)), Value(((num(L3_85753) * 0.8) + 1.4)), Value(1.3)}; call(G.box8_3775, undefined, t211766, uint32_t(5)); }), TX(1414)}; invoke(t211764, NM(76), SITE(130683), t211765, uint32_t(2)); }); });
}
return undefined;
}
// function 126482
Value w14643(const Call& c) { Globals& G = *now_; (void)c;   const Value l_85921 = c.fn->held_()[0]; Box* u_85928 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value r_85922 = c.fn->held_()[2]; const Value n3_85924 = c.fn->held_()[3];  Value p_85930 = c[0]; Value i_85931 = c[1]; 
Value d_85932 = ({ const Value t212086[] = {({ const Value t212087[] = {element(l_85921, ({ double t212088 = (num(lengthOf(l_85921, SITE(130815))) - 1.0); Jmin(t212088, num(add(i_85931, Value(1.0)))); })), element(l_85921, Jmax(0.0, (num(i_85931) - 1.0)))}; call(G.sub_3789, undefined, t212087, uint32_t(2)); })}; call(G.unit_3792, undefined, t212086, uint32_t(1)); });
(void)(u_85928->v = ({ const Value t212089[] = {(truthy(u_85928->v) ? ({ const Value t212090[] = {u_85928->v, ({ const Value t212091 = d_85932; ({ const Value t212092[] = {Value(function(w14644, "", 1, {Value(reinterpret_cast<uint64_t>(u_85928), 0), d_85932}, 2))}; invoke(t212091, NM(41), SITE(130816), t212092, uint32_t(1)); }); })}; call(G.sub_3789, undefined, t212090, uint32_t(2)); }) : ((std::fabs(num(element(d_85932, 1.0))) < 0.8) ? ({ const Value t212093[] = {d_85932, listed({Value(0.0), Value(1.0), Value(0.0)})}; call(G.cross4_3791, undefined, t212093, uint32_t(2)); }) : ({ const Value t212094[] = {d_85932, listed({Value(1.0), Value(0.0), Value(0.0)})}; call(G.cross4_3791, undefined, t212094, uint32_t(2)); })))}; call(G.unit_3792, undefined, t212089, uint32_t(1)); }));
Value w_85933 = ({ const Value t212095[] = {d_85932, u_85928->v}; call(G.cross4_3791, undefined, t212095, uint32_t(2)); }); Value q2_85934 = (truthy(({ const Value t212096 = global(NM(136), SITE(130817)); ({ const Value t212097[] = {r_85922}; invoke(t212096, NM(1446), SITE(130818), t212097, uint32_t(1)); }); })) ? element(r_85922, i_85931) : r_85922);
return made(SHAPE(2037), {p_85930, d_85932, q2_85934, ({ const Value t212098 = global(NM(136), SITE(130819)); ({ const Value t212099[] = {made(SHAPE(10), {n3_85924}), Value(function(w14645, "", 2, {n3_85924, Value(reinterpret_cast<uint64_t>(u_85928), 0), w_85933}, 2))}; invoke(t212098, NM(80), SITE(130820), t212099, uint32_t(2)); }); })});
}
// gone 126729
Value w14683(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_86105 = c[0]; 
if (truthy(t_86105)) {
(void)({ const Value t212300 = get(self, NM(3123), SITE(130922)); ({ const Value t212301[] = {listed({TX(3673), get(t_86105, NM(1), SITE(130923))})}; invoke(t212300, NM(5), SITE(130924), t212301, uint32_t(1)); }); });
}
return undefined;
}
// car 126886
Value w14698(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_86158 = c[0]; 
(void)({ const Value t212498 = ({ const Value t212497 = self; Value t212496 = get(t212497, NM(1376), SITE(131195)); if (!truthy(t212496)) { t212496 = Value(array()); set(t212497, NM(1376), t212496, SITE(131196)); } t212496; }); ({ const Value t212499[] = {q2_86158}; invoke(t212498, NM(5), SITE(131197), t212499, uint32_t(1)); }); });
return undefined;
}
// paint 127387
Value w14753(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_86330 = c[0]; Value q2_86331 = c[1]; 
Value c2_86332 = get(self, NM(110), SITE(131755)); double px3_86333 = (num(get(q2_86331, NM(1789), SITE(131756))) * 1.1); double size2_86334 = ((px3_86333 > 220.0) ? 512.0 : ((px3_86333 > 90.0) ? 256.0 : 128.0)); Value old3_86335 = get(get(K_86330, NM(110), SITE(131757)), NM(1477), SITE(131758));
if (((!truthy(get(q2_86331, NM(104), SITE(131759))) || less(get(get(q2_86331, NM(104), SITE(131760)), NM(30), SITE(131761)), Value(size2_86334), 0)) || less(get(get(q2_86331, NM(104), SITE(131762)), NM(30), SITE(131763)), Value((size2_86334 * 2.0)), 1))) {
{
if (truthy(get(q2_86331, NM(104), SITE(131764)))) {
(void)({ const Value t213100 = get(self, NM(450), SITE(131765)); ({ const Value t213101[] = {get(q2_86331, NM(104), SITE(131766))}; invoke(t213100, NM(5), SITE(131767), t213101, uint32_t(1)); }); });
}
(void)({ const Value t213104 = ({ const Value t213102 = self; ({ const Value t213103[] = {Value(size2_86334)}; invoke(t213102, NM(1148), SITE(131768), t213103, uint32_t(1)); }); }); set(q2_86331, NM(104), t213104, SITE(131769)); t213104; });
}
}
Value S37_86336 = get(get(q2_86331, NM(104), SITE(131770)), NM(30), SITE(131771)); double M7_86337 = (num(S37_86336) / ({ Value t213106 = get(q2_86331, NM(271), SITE(131772)); Jmax(num(t213106), num(({ Value t213105 = get(q2_86331, NM(616), SITE(131773)); add(t213105, get(q2_86331, NM(743), SITE(131774))); }))); })); Value z_86338 = ({ const Value t213107 = get(q2_86331, NM(1735), SITE(131775)); !t213107.none() ? t213107 : get(q2_86331, NM(88), SITE(131776)); }); Value X_86339 = ({ const Value t213108 = get(q2_86331, NM(1734), SITE(131777)); !t213108.none() ? t213108 : get(q2_86331, NM(90), SITE(131778)); }); double m3_86340 = ({ Value t213110 = get(K_86330, NM(166), SITE(131779)); (num(t213110) / num(add(z_86338, ({ const Value t213109 = get(K_86330, NM(257), SITE(131780)); truthy(t213109) ? t213109 : Value(0.0); })))); }); double k_86341 = (M7_86337 / m3_86340); Value C5_86342 = get(K_86330, NM(110), SITE(131781));
if (!equal(get(old3_86335, NM(51), SITE(131782)), Value(512.0))) {
(void)({ const double t213112 = ({ const double t213111 = 512.0; set(old3_86335, NM(344), Value(t213111), SITE(131783)); t213111; }); set(old3_86335, NM(51), Value(t213112), SITE(131784)); t213112; });
}
(void)({ const Value t213113 = C5_86342; invoke(t213113, NM(54), SITE(131785), nullptr, uint32_t(0)); });
(void)({ const Value t213114 = C5_86342; ({ const Value t213115[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t213114, NM(1021), SITE(131786), t213115, uint32_t(6)); }); });
(void)({ const Value t213116 = C5_86342; ({ const Value t213117[] = {Value(0.0), Value(0.0), S37_86336, S37_86336}; invoke(t213116, NM(1746), SITE(131787), t213117, uint32_t(4)); }); });
Value x_86343 = ({ const Value t213118 = K_86330; ({ const Value t213119[] = {X_86339, z_86338}; invoke(t213118, NM(268), SITE(131788), t213119, uint32_t(2)); }); }); Value y_86344 = ({ const Value t213120 = K_86330; ({ const Value t213121[] = {({ const Value t213122[] = {K_86330, X_86339}; call(G.A__3831, undefined, t213122, uint32_t(2)); }), z_86338}; invoke(t213120, NM(269), SITE(131789), t213121, uint32_t(2)); }); });
(void)({ const Value t213123 = C5_86342; ({ const Value t213124[] = {Value(k_86341), Value(0.0), Value(0.0), Value(k_86341), Value(({ double t213125 = (num(S37_86336) / 2.0); (t213125 - (num(x_86343) * k_86341)); })), Value(({ double t213126 = (num(S37_86336) - (num(get(q2_86331, NM(743), SITE(131790))) * M7_86337)); (t213126 - (num(y_86344) * k_86341)); }))}; invoke(t213123, NM(1021), SITE(131791), t213124, uint32_t(6)); }); });
{ Finally fin_213127([&] {
(void)({ const Value t213128 = C5_86342; invoke(t213128, NM(61), SITE(131792), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t213129 = q2_86331; invoke(t213129, NM(237), SITE(131793), nullptr, uint32_t(0)); });
}
}
(void)({ c2_86332; undefined; });
(void)({ const double t213130 = M7_86337; set(q2_86331, NM(1284), Value(t213130), SITE(131794)); t213130; });
(void)({ const Value t213131 = get(q2_86331, NM(743), SITE(131795)); set(q2_86331, NM(3140), t213131, SITE(131796)); t213131; });
(void)({ const double t213132 = 0.0; set(q2_86331, NM(1118), Value(t213132), SITE(131797)); t213132; });
if (equal(S37_86336, Value(512.0))) {
(void)({ const Value t213133 = get(self, NM(286), SITE(131798)); ({ const Value t213134[] = {get(q2_86331, NM(104), SITE(131799)), old3_86335}; invoke(t213133, NM(143), SITE(131800), t213134, uint32_t(2)); }); });
} else {
{
Value o_86345 = get(get(self, NM(110), SITE(131801)), NM(1477), SITE(131802));
if (!equal(get(o_86345, NM(51), SITE(131803)), S37_86336)) {
(void)({ const Value t213136 = ({ const Value t213135 = S37_86336; set(o_86345, NM(344), t213135, SITE(131804)); t213135; }); set(o_86345, NM(51), t213136, SITE(131805)); t213136; });
} else {
(void)({ const Value t213137 = get(self, NM(110), SITE(131806)); ({ const Value t213138[] = {Value(0.0), Value(0.0), S37_86336, S37_86336}; invoke(t213137, NM(1746), SITE(131807), t213138, uint32_t(4)); }); });
}
(void)({ const Value t213139 = get(self, NM(110), SITE(131808)); ({ const Value t213140[] = {old3_86335, Value(0.0), Value(0.0)}; invoke(t213139, NM(164), SITE(131809), t213140, uint32_t(3)); }); });
(void)({ const Value t213141 = get(self, NM(286), SITE(131810)); ({ const Value t213142[] = {get(q2_86331, NM(104), SITE(131811)), o_86345}; invoke(t213141, NM(143), SITE(131812), t213142, uint32_t(2)); }); });
}
}
return undefined;
}
// function 127594
Value w14781(const Call& c) { (void)c;     Value v_86501 = c[0]; 
return Value((num(v_86501) / 255.0));
}
// list 128045
Value w14817(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_86800 = c[0]; Value K_86801 = c[1]; Value st4_86802 = c[2]; Value s2_86803 = c[3]; 
Value at14_86804 = get(self, NM(6), SITE(132555)); Value out9_86805 = Value(array()); Value time_86806 = ({ const Value t214131 = get(st4_86802, NM(105), SITE(132556)); truthy(t214131) ? t214131 : Value(0.0); }); Value dt_86807 = ({ const Value t214132[] = {Value(0.1), ({ const Value t214133[] = {Value(0.0), Value((num(time_86806) - num(get(self, NM(105), SITE(132557)))))}; call(G.max12_3850, undefined, t214133, uint32_t(2)); })}; call(G.min11_3849, undefined, t214132, uint32_t(2)); });
(void)({ const Value t214134 = time_86806; set(self, NM(105), t214134, SITE(132558)); t214134; });
if (!truthy(at14_86804)) {
{
(void)({ const Value t214135 = get(self, NM(168), SITE(132559)); invoke(t214135, NM(161), SITE(132560), nullptr, uint32_t(0)); });
return out9_86805;
}
}
if (({ Value t214136 = get(self, NM(64), SITE(132561)); !equal(t214136, get(at14_86804, NM(64), SITE(132562))); })) {
{
(void)({ const Value t214137 = get(self, NM(168), SITE(132563)); invoke(t214137, NM(161), SITE(132564), nullptr, uint32_t(0)); });
(void)({ const Value t214138 = get(at14_86804, NM(64), SITE(132565)); set(self, NM(64), t214138, SITE(132566)); t214138; });
}
}
Value life_86808 = get(get(K_86801, NM(63), SITE(132567)), NM(854), SITE(132568)); const Value t214139 = A3_86800; needObject(t214139); Value T4_86809 = get(t214139, NM(1416), SITE(132569)); Value eye4_86810 = get(t214139, NM(785), SITE(132570)); Value w_86811 = get(t214139, NM(30), SITE(132571)); Value all6_86812 = ({ Arr* t214140 = array(2); spread(t214140, get(life_86808, NM(37), SITE(132572))); spread(t214140, ({ const Value t214141 = life_86808; invoke(t214141, NM(240), SITE(132573), nullptr, uint32_t(0)); })); Value{t214140}; }); Value seen2_86813 = construct(global(NM(433), SITE(132574)), nullptr, uint32_t(0));
for (Walk t214142(all6_86812); t214142.next();) { Value a2_86814 = t214142.now();
{
Value q2_86815 = ({ const Value t214143 = get(self, NM(168), SITE(132575)); ({ const Value t214144[] = {get(a2_86814, NM(1), SITE(132576))}; invoke(t214143, NM(159), SITE(132577), t214144, uint32_t(1)); }); }); Value inside12_86816 = ({ const Value t214147 = ({ const Value t214146 = ({ const Value t214145 = get(a2_86814, NM(410), SITE(132578)); truthy(t214145) ? t214145 : get(a2_86814, NM(933), SITE(132579)); }); truthy(t214146) ? t214146 : get(a2_86814, NM(910), SITE(132580)); }); truthy(t214147) ? t214147 : get(a2_86814, NM(959), SITE(132581)); });
(void)({ const Value t214148 = seen2_86813; ({ const Value t214149[] = {get(a2_86814, NM(1), SITE(132582))}; invoke(t214148, NM(437), SITE(132583), t214149, uint32_t(1)); }); });
if (!truthy(q2_86815)) {
{
if (truthy(inside12_86816)) {
continue;
}
const Value t214152 = listOf(({ const Value t214150 = self; ({ const Value t214151[] = {a2_86814}; invoke(t214150, NM(3157), SITE(132584), t214151, uint32_t(1)); }); })); Value x_86817 = element(t214152, 0.0); Value o_86818 = element(t214152, 1.0);
(void)({ const Value t214153 = get(self, NM(168), SITE(132585)); ({ const Value t214154[] = {get(a2_86814, NM(1), SITE(132586)), (q2_86815 = made(SHAPE(2064), {a2_86814, x_86817, o_86818, x_86817, o_86818, Value(0.0), ({ const Value t214155 = get(a2_86814, NM(96), SITE(132587)); truthy(t214155) ? t214155 : Value(1.0); })}))}; invoke(t214153, NM(162), SITE(132588), t214154, uint32_t(2)); }); });
}
}
(void)({ const Value t214156 = a2_86814; set(q2_86815, NM(75), t214156, SITE(132589)); t214156; });
(void)({ const Value t214157 = inside12_86816; set(q2_86815, NM(963), t214157, SITE(132590)); t214157; });
if (!truthy(inside12_86816)) {
(void)({ const Value t214158 = ({ const Value t214162 = self; ({ const Value t214163[] = {a2_86814}; invoke(t214162, NM(3157), SITE(132593), t214163, uint32_t(1)); }); }); const Value t214159 = listOf(t214158); ({ const Value t214160 = element(t214159, 0.0); set(q2_86815, NM(3158), t214160, SITE(132591)); t214160; }); ({ const Value t214161 = element(t214159, 1.0); set(q2_86815, NM(484), t214161, SITE(132592)); t214161; }); t214158; });
}
}
}
for (Walk t214164(get(self, NM(168), SITE(132594))); t214164.next();) { const Value t214165 = listOf(t214164.now()); Value id_86819 = element(t214165, 0.0); Value q2_86820 = element(t214165, 1.0);
{
Value a2_86821 = get(q2_86820, NM(75), SITE(132595));
if (!truthy(({ const Value t214166 = seen2_86813; ({ const Value t214167[] = {id_86819}; invoke(t214166, NM(10), SITE(132596), t214167, uint32_t(1)); }); }))) {
(void)({ const bool t214168 = true; set(q2_86820, NM(963), Value(t214168), SITE(132597)); t214168; });
}
double dx_86822 = ({ Value t214169 = get(q2_86820, NM(3158), SITE(132598)); (num(t214169) - num(get(q2_86820, NM(0), SITE(132599)))); }); double dz_86823 = ({ Value t214170 = get(q2_86820, NM(484), SITE(132600)); (num(t214170) - num(get(q2_86820, NM(94), SITE(132601)))); }); Value d_86824 = ({ const Value t214171[] = {Value(dx_86822), Value(dz_86823)}; call(G.hypot6_3848, undefined, t214171, uint32_t(2)); }); double pace5_86825 = (truthy(({ const Value t214174 = get(a2_86821, NM(918), SITE(132603)); truthy(t214174) ? t214174 : ({ const Value t214173 = get(a2_86821, NM(616), SITE(132604)); !truthy(t214173) ? t214173 : get(a2_86821, NM(928), SITE(132605)); }); })) ? 1000.0 : ({ double t214172 = (truthy(get(a2_86821, NM(311), SITE(132602))) ? 3.8 : 1.5); (t214172 * (less(d_86824, Value(7.0), 1) ? 1.7 : (less(d_86824, Value(2.5), 1) ? 1.25 : 1.0))); })); Value go4_86826 = ({ const Value t214175[] = {d_86824, Value((pace5_86825 * num(dt_86807)))}; call(G.min11_3849, undefined, t214175, uint32_t(2)); });
if (less(d_86824, Value(0.0001), 1)) {
{
(void)({ const Value t214176 = q2_86820; const Value t214178 = get(t214176, NM(0), SITE(132606)); const Value t214179 = add(t214178, Value(((dx_86822 / num(d_86824)) * num(go4_86826)))); set(t214176, NM(0), t214179, SITE(132607)); t214179; });
(void)({ const Value t214180 = q2_86820; const Value t214182 = get(t214180, NM(94), SITE(132608)); const Value t214183 = add(t214182, Value(((dz_86823 / num(d_86824)) * num(go4_86826)))); set(t214180, NM(94), t214183, SITE(132609)); t214183; });
}
}
(void)({ const Value t214184 = q2_86820; const Value t214186 = get(t214184, NM(1181), SITE(132610)); const Value t214187 = add(t214186, (truthy(get(a2_86821, NM(918), SITE(132611))) ? Value(0.0) : go4_86826)); set(t214184, NM(1181), t214187, SITE(132612)); t214187; });
Value moves_86827 = (less(dt_86807, Value(0.0), 1) ? Value(((num(go4_86826) / num(dt_86807)) > 0.25)) : get(q2_86820, NM(1997), SITE(132613)));
(void)({ const Value t214188 = moves_86827; set(q2_86820, NM(1997), t214188, SITE(132614)); t214188; });
if (truthy(({ const Value t214189 = get(q2_86820, NM(963), SITE(132615)); !truthy(t214189) ? t214189 : Value(((num(d_86824) - num(go4_86826)) < 0.05)); }))) {
{
(void)({ const Value t214190 = get(self, NM(168), SITE(132616)); ({ const Value t214191[] = {id_86819}; invoke(t214190, NM(476), SITE(132617), t214191, uint32_t(1)); }); });
continue;
}
}
Value X_86828 = ({ Value t214192 = get(at14_86804, NM(64), SITE(132618)); add(t214192, get(q2_86820, NM(0), SITE(132619))); }); Value lay2_86829 = (truthy(({ const Value t214193[] = {get(q2_86820, NM(0), SITE(132622)), Value(1.0)}; call(G.lat_868, undefined, t214193, uint32_t(2)); })) ? get(q2_86820, NM(94), SITE(132620)) : get(q2_86820, NM(94), SITE(132621))); Value p_86830 = ({ const Value t214194 = T4_86809; ({ const Value t214195[] = {X_86828, Value(object())}; invoke(t214194, NM(6), SITE(132623), t214195, uint32_t(2)); }); }); double c2_86831 = std::cos(num(get(p_86830, NM(75), SITE(132624)))); double n3_86832 = std::sin(num(get(p_86830, NM(75), SITE(132625)))); double ex_86833 = ({ Value t214197 = ({ Value t214196 = get(p_86830, NM(0), SITE(132626)); add(t214196, Value((c2_86831 * num(lay2_86829)))); }); (num(t214197) - num(element(eye4_86810, 0.0))); }); double ez_86834 = ({ Value t214199 = ({ Value t214198 = get(p_86830, NM(88), SITE(132627)); add(t214198, Value((n3_86832 * num(lay2_86829)))); }); (num(t214199) - num(element(eye4_86810, 2.0))); }); Value r_86835 = ({ const Value t214201 = ({ const Value t214200[] = {Value(ex_86833), Value(ez_86834)}; call(G.hypot6_3848, undefined, t214200, uint32_t(2)); }); truthy(t214201) ? t214201 : Value(1.0); });
Value mx_86836 = (truthy(moves_86827) ? Value(dx_86822) : ({ const Value t214202 = get(a2_86821, NM(96), SITE(132628)); truthy(t214202) ? t214202 : Value(1.0); })); double mo_86837 = (truthy(moves_86827) ? dz_86823 : 0.0); double wx_86838 = ((n3_86832 * num(mx_86836)) + (c2_86831 * mo_86837)); double wz_86839 = (((-c2_86831) * num(mx_86836)) + (n3_86832 * mo_86837)); double see3_86840 = (((wx_86838 * (-ez_86834)) + (wz_86839 * ex_86833)) / num(r_86835));
if (({ Value t214205 = ({ const Value t214203[] = {Value(see3_86840)}; call(G.abs11_3847, undefined, t214203, uint32_t(1)); }); less(t214205, Value((0.12 * num(({ const Value t214204[] = {mx_86836, Value(mo_86837)}; call(G.hypot6_3848, undefined, t214204, uint32_t(2)); })))), 1); })) {
(void)({ const Value t214207 = ({ const Value t214206[] = {Value(see3_86840)}; call(G.sign3_3851, undefined, t214206, uint32_t(1)); }); set(q2_86820, NM(96), t214207, SITE(132629)); t214207; });
}
Value walk4_86841 = (!truthy(moves_86827) ? ({ 0.0; undefined; }) : (truthy(get(a2_86821, NM(928), SITE(132634))) ? get(q2_86820, NM(1181), SITE(132630)) : Value(({ double t214211 = ({ double t214209 = ({ Value t214208 = get(q2_86820, NM(1181), SITE(132631)); (num(t214208) / (truthy(get(a2_86821, NM(311), SITE(132632))) ? 1.05 : 0.72)); }); (t214209 * num(G.PI9_3852)); }); (t214211 / num(({ const Value t214210 = get(a2_86821, NM(117), SITE(132633)); truthy(t214210) ? t214210 : Value(1.0); }))); })))); Value pose3_86842 = ((less(d_86824, Value(0.6), 1) && !truthy(get(a2_86821, NM(928), SITE(132636)))) ? TX(51) : get(a2_86821, NM(95), SITE(132635)));
Value B12_86843 = ({ const Value t214213 = get(a2_86821, NM(928), SITE(132637)); !truthy(t214213) ? t214213 : ({ Value t214212 = G.BEASTS_813; element(t214212, get(a2_86821, NM(928), SITE(132638))); }); }); Value k_86844 = ({ const Value t214214 = get(a2_86821, NM(117), SITE(132639)); truthy(t214214) ? t214214 : Value(1.0); }); Value air_86845 = (truthy(({ const Value t214215 = B12_86843; !truthy(t214215) ? t214215 : get(a2_86821, NM(616), SITE(132641)); })) ? get(a2_86821, NM(616), SITE(132640)) : Value(0.0)); double span6_86846 = (less(get(a2_86821, NM(555), SITE(132644)), Value(0.02), 1) ? (num(({ const Value t214220 = ({ Value t214217; t214217 = ({ const Value t214219 = ({ Value t214218 = G.FOWL_778; element(t214218, get(a2_86821, NM(928), SITE(132642))); }); if (t214219.none()) goto L214216; get(t214219, NM(151), SITE(132643)); }); L214216: t214217; }); truthy(t214220) ? t214220 : Value(0.0); })) * num(k_86844)) : 0.0); Value up6_86847 = (truthy(span6_86846) ? Value((((num(get(B12_86843, NM(407), SITE(132645))) * num(k_86844)) + (span6_86846 * 0.55)) + 0.1)) : (truthy(get(a2_86821, NM(918), SITE(132650))) ? ({ const Value t214221[] = {Value(2.4), Value((num(({ const Value t214222 = get(a2_86821, NM(271), SITE(132646)); truthy(t214222) ? t214222 : Value(0.0); })) * 0.8))}; call(G.max12_3850, undefined, t214221, uint32_t(2)); }) : (truthy(B12_86843) ? Value(((num(({ const Value t214223[] = {({ const Value t214224 = get(B12_86843, NM(983), SITE(132647)); truthy(t214224) ? t214224 : Value(0.0); }), Value((num(get(B12_86843, NM(407), SITE(132648))) * 1.35))}; call(G.max12_3850, undefined, t214223, uint32_t(2)); })) * num(k_86844)) + 0.3)) : ({ double t214226 = (2.55 * num(k_86844)); add(Value(t214226), ({ const Value t214225 = get(a2_86821, NM(616), SITE(132649)); truthy(t214225) ? t214225 : Value(0.0); })); })))); Value wide4_86848 = (truthy(span6_86846) ? ({ const Value t214227[] = {Value(((num(get(B12_86843, NM(407), SITE(132651))) * 2.4) * num(k_86844))), Value((span6_86846 * 1.2))}; call(G.max12_3850, undefined, t214227, uint32_t(2)); }) : (truthy(get(a2_86821, NM(918), SITE(132657))) ? ({ const Value t214228[] = {Value(3.0), Value((num(({ const Value t214229 = get(a2_86821, NM(271), SITE(132652)); truthy(t214229) ? t214229 : Value(0.0); })) * 1.2))}; call(G.max12_3850, undefined, t214228, uint32_t(2)); }) : Value((truthy(B12_86843) ? ((num(({ const Value t214230[] = {({ const Value t214231 = get(B12_86843, NM(271), SITE(132653)); truthy(t214231) ? t214231 : Value(0.0); }), get(B12_86843, NM(407), SITE(132654)), Value(0.5)}; call(G.max12_3850, undefined, t214230, uint32_t(3)); })) * 2.4) * num(k_86844)) : (truthy(({ const bool t214232 = equal(get(a2_86821, NM(10), SITE(132655)), TX(63)); t214232 ? Value(t214232) : get(a2_86821, NM(81), SITE(132656)); })) ? 3.0 : 2.3)))));
Value dir_86849 = get(q2_86820, NM(96), SITE(132658));
(void)({ const Value t214233 = out9_86805; ({ const Value t214234[] = {({ Obj* t214235 = object(10); t214235->put(NM(1), add(TX(2748), id_86819)); t214235->put(NM(90), X_86828); t214235->put(NM(94), lay2_86829); t214235->put(NM(1734), ({ Value t214236 = get(at14_86804, NM(64), SITE(132659)); add(t214236, get(a2_86821, NM(0), SITE(132660))); })); t214235->put(NM(1735), get(a2_86821, NM(88), SITE(132661))); t214235->put(NM(271), wide4_86848); t214235->put(NM(616), up6_86847); t214235->put(NM(743), Value((truthy(span6_86846) ? (0.25 + (span6_86846 * 0.3)) : 0.25))); copyInto(t214235, (truthy(air_86845) ? made(SHAPE(1855), {add(({ const Value t214237 = w_86811; ({ const Value t214238[] = {X_86828}; invoke(t214237, NM(344), SITE(132662), t214238, uint32_t(1)); }); }), air_86845)}) : Value(0.0))); t214235->put(NM(237), Value(function(w14818, "paint", 0, {life_86808, K_86801, a2_86821, dir_86849, air_86845, walk4_86841, pose3_86842}, 2))); Value{t214235}; })}; invoke(t214233, NM(5), SITE(132663), t214234, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t214239 = get(st4_86802, NM(420), SITE(132664)); !truthy(t214239) ? t214239 : Value(!equal(get(at14_86804, NM(9), SITE(132665)), TX(18))); }))) {
{
Value len_86850 = ({ const Value t214240 = get(st4_86802, NM(11), SITE(132666)); truthy(t214240) ? t214240 : Value(4.5); }); Value f3_86851 = f791(K_86801, at14_86804, get(st4_86802, NM(420), SITE(132667)), s2_86803, len_86850, Value(true));
if (truthy(f3_86851)) {
{
Value off3_86852 = ({ const Value t214241 = get(st4_86802, NM(835), SITE(132668)); truthy(t214241) ? t214241 : Value(9.0); });
(void)({ const Value t214242 = out9_86805; ({ const Value t214243[] = {made(SHAPE(2065), {TX(13131), Value(((num(s2_86803) - (num(len_86850) * 0.3)) + 0.55)), add(off3_86852, Value((num(({ const Value t214244[] = {Value((11.8 - num(off3_86852)))}; call(G.sign3_3851, undefined, t214244, uint32_t(1)); })) * 1.45))), Value(((num(s2_86803) - (num(len_86850) * 0.3)) + 0.55)), Value(17.35), Value(2.6), Value(2.3), Value(0.2), element(f3_86851, 1.0)})}; invoke(t214242, NM(5), SITE(132669), t214243, uint32_t(1)); }); });
}
}
}
}
return out9_86805;
}
// use 128364
Value w14827(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value gl_86900 = c.fn->held_()[0]; const Value box10_86895 = c.fn->held_()[1]; const Value S37_86901 = c.fn->held_()[2];  Value kind3_86910 = c[0]; Value more7_86911 = c[1]; 
return ({ const Value t214489 = gl_86900; ({ const Value t214490[] = {kind3_86910, ({ Obj* t214491 = object(5); t214491->put(NM(212), box10_86895); t214491->put(NM(1072), S37_86901); t214491->put(NM(64), Value(0.0)); t214491->put(NM(429), get(self, NM(429), SITE(132898))); copyInto(t214491, more7_86911); Value{t214491}; })}; invoke(t214489, NM(573), SITE(132899), t214490, uint32_t(2)); }); });
}
// rested 128582
Value w14846(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_87022 = c[0]; Value K_87023 = c[1]; Value s2_87024 = c[2]; Value H6_87025 = c[3]; 
Value w_87026 = get(A3_87022, NM(30), SITE(133272)); Value t_87027 = get(A3_87022, NM(1416), SITE(133273));
for (Walk t214887(({ const Value t214888 = get(get(A3_87022, NM(1763), SITE(133274)), NM(183), SITE(133275)); invoke(t214888, NM(1278), SITE(133276), nullptr, uint32_t(0)); })); t214887.next();) { Value e_87028 = t214887.now();
for (Walk t214889(get(e_87028, NM(419), SITE(133277))); t214889.next();) { Value i_87029 = t214889.now();
{
Value v_87030 = ({ Value t214891; t214891 = ({ const Value t214892 = i_87029; if (t214892.none()) goto L214890; get(t214892, NM(770), SITE(133278)); }); L214890: t214891; });
if (((!truthy(({ Value t214894; t214894 = ({ const Value t214895 = v_87030; if (t214895.none()) goto L214893; get(t214895, NM(1369), SITE(133279)); }); L214893: t214894; })) || ({ Value t214896 = get(i_87029, NM(90), SITE(133280)); less(t214896, Value((num(s2_87024) - 30.0)), 0); })) || ({ Value t214897 = get(i_87029, NM(90), SITE(133281)); less(t214897, add(s2_87024, Value(900.0)), 1); }))) {
continue;
}
if (!(std::fabs(({ Value t214898 = get(v_87030, NM(1914), SITE(133282)); (num(t214898) - num(get(self, NM(105), SITE(133283)))); })) < 0.4)) {
{
(void)({ const Value t214899 = get(self, NM(105), SITE(133284)); set(v_87030, NM(1914), t214899, SITE(133285)); t214899; });
Value was_87031 = ({ const Value t214900 = get(v_87030, NM(1376), SITE(133286)); truthy(t214900) ? t214900 : Value(array()); });
(void)({ const Value t214907 = ({ const Value t214905 = ({ const Value t214903 = ({ const Value t214901 = K_87023; ({ const Value t214902[] = {made(SHAPE(1908), {get(v_87030, NM(64), SITE(133287)), get(v_87030, NM(88), SITE(133288)), get(v_87030, NM(92), SITE(133289)), get(v_87030, NM(18), SITE(133290)), get(v_87030, NM(1369), SITE(133291)), Value(function(w14847, "r", 1, {w_87026, v_87030}, 2))})}; invoke(t214901, NM(1456), SITE(133292), t214902, uint32_t(1)); }); }); ({ const Value t214904[] = {Value(function(w14848, "", 1, {}, 2))}; invoke(t214903, NM(4), SITE(133293), t214904, uint32_t(1)); }); }); ({ const Value t214906[] = {Value(function(w14849, "", 2, {was_87031, i_87029, v_87030}, 2))}; invoke(t214905, NM(41), SITE(133294), t214906, uint32_t(1)); }); }); set(v_87030, NM(1376), t214907, SITE(133295)); t214907; });
}
}
for (Walk t214908(get(v_87030, NM(1376), SITE(133296))); t214908.next();) { Value o_87036 = t214908.now();
{
double d_87037 = (num(get(o_87036, NM(64), SITE(133297))) - num(s2_87024));
if ((d_87037 < (-14.0))) {
continue;
}
const Value t214912 = listOf(({ const Value t214910 = o_87036; Value t214909 = get(t214910, NM(3181), SITE(133298)); if (!truthy(t214909)) { t214909 = ({ const Value t214911[] = {o_87036, get(get(w_87026, NM(63), SITE(133300)), NM(1), SITE(133301))}; call(G.specOf_3800, undefined, t214911, uint32_t(2)); }); set(t214910, NM(3181), t214909, SITE(133299)); } t214909; })); Value key7_87038 = element(t214912, 0.0); Value spec_87039 = element(t214912, 1.0); Value parts3_87040 = ({ const Value t214913 = get(A3_87022, NM(1763), SITE(133302)); ({ const Value t214914[] = {key7_87038, spec_87039}; invoke(t214913, NM(912), SITE(133303), t214914, uint32_t(2)); }); });
if (!truthy(parts3_87040)) {
continue;
}
Value st4_87041 = ({ const Value t214915[] = {o_87036, Value(function(w14850, "", 0, {o_87036, H6_87025}, 2))}; call(G.sure_3880, undefined, t214915, uint32_t(2)); });
if (truthy(st4_87041)) {
(void)({ const Value t214916 = parts3_87040; ({ const Value t214917[] = {Value(function(w14851, "", 2, {st4_87041, o_87036, t_87027, s2_87024, v_87030, self}, 2))}; invoke(t214916, NM(12), SITE(133304), t214917, uint32_t(1)); }); });
}
}
}
}
}
}
return undefined;
}
// body 129585
Value w14957(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh3_87651 = c[0]; Value p_87652 = c[1]; Value a2_87653 = c[2]; Value pitch_87654 = c[3]; Value roll4_87655 = c[4]; Value lamps3_87656 = c[5]; Value K_87657 = c[6]; Value L3_87658 = c[7]; Value cheap_87659 = c[8]; Value bent2_87660 = c[9]; 
Value gl_87661 = get(self, NM(286), SITE(134902)); Value g_87662 = get(gl_87661, NM(201), SITE(134903)); Value e_87663 = get(self, NM(785), SITE(134904)); Value at14_87664 = listed({Value(({ Value t216702 = element(p_87652, 0.0); (num(t216702) - num(element(e_87663, 0.0))); })), Value(({ Value t216703 = element(p_87652, 1.0); (num(t216703) - num(element(e_87663, 1.0))); })), Value(({ Value t216704 = element(p_87652, 2.0); (num(t216704) - num(element(e_87663, 2.0))); }))}); Value turn5_87665 = ({ const Value t216705[] = {a2_87653, pitch_87654, roll4_87655}; call(G.turnOf2_3447, undefined, t216705, uint32_t(3)); }); Value sun_87666 = get(get(K_87657, NM(295), SITE(134905)), NM(230), SITE(134906));
if (truthy(get(self, NM(37), SITE(134907)))) {
{ double i_87669 = 0.0;
for (; (i_87669 < 3.0); (i_87669 = (i_87669 + 1.0))) {
(void)({ const Value t216707 = turn5_87665; const Value t216708 = Value(i_87669); const Value t216709 = element(t216707, t216708); const double t216710 = (num(t216709) * (-1.0)); put(t216707, t216708, Value(t216710)); t216710; });
} }
}
if (!equal(cheap_87659, Value(2.0))) {
{
(void)({ const Value t216711 = self; ({ const Value t216712[] = {at14_87664, turn5_87665, sh3_87651, Value((0.34 + (0.3 * num(get(L3_87658, NM(230), SITE(134908))))))}; invoke(t216711, NM(289), SITE(134909), t216712, uint32_t(4)); }); });
}
}
if (equal(cheap_87659, Value(3.0))) {
return undefined;
}
Value po_87667 = ({ const Value t216714 = self; Value t216713 = get(t216714, NM(2999), SITE(134910)); if (!truthy(t216713)) { t216713 = ({ const Value t216715[] = {Value(16.0)}; construct(global(NM(490), SITE(134912)), t216715, uint32_t(1)); }); set(t216714, NM(2999), t216713, SITE(134911)); } t216713; });
Value pc_87668 = listed({Value(1.0), Value(1.0), Value(1.0)});
(void)({ const Value t216716 = po_87667; ({ const Value t216717[] = {Value(0.0)}; invoke(t216716, NM(143), SITE(134913), t216717, uint32_t(1)); }); });
if (truthy(({ const Value t216721 = ({ Value t216719; t216719 = ({ const Value t216720 = get(self, NM(441), SITE(134914)); if (t216720.none()) goto L216718; lengthOf(t216720, SITE(134915)); }); L216718: t216719; }); !truthy(t216721) ? t216721 : Value(!truthy(cheap_87659)); }))) {
{
Value n3_87670 = Value(array());
for (Walk t216722(get(self, NM(441), SITE(134916))); t216722.next();) { Value l_87671 = t216722.now();
{
double d_87672 = ({ double t216725 = Jpow(({ Value t216723 = element(l_87671, 0.0); (num(t216723) - num(element(at14_87664, 0.0))); }), 2.0); (t216725 + Jpow(({ Value t216724 = element(l_87671, 2.0); (num(t216724) - num(element(at14_87664, 2.0))); }), 2.0)); });
if ((d_87672 < 3600.0)) {
(void)({ const Value t216726 = n3_87670; ({ const Value t216727[] = {listed({Value(d_87672), l_87671})}; invoke(t216726, NM(5), SITE(134917), t216727, uint32_t(1)); }); });
}
}
}
(void)({ const Value t216728 = n3_87670; ({ const Value t216729[] = {Value(function(w14958, "", 2, {}, 2))}; invoke(t216728, NM(21), SITE(134918), t216729, uint32_t(1)); }); });
(void)({ const Value t216732 = ({ const Value t216730 = n3_87670; ({ const Value t216731[] = {Value(0.0), Value(4.0)}; invoke(t216730, NM(197), SITE(134919), t216731, uint32_t(2)); }); }); ({ const Value t216733[] = {Value(function(w14959, "", 2, {po_87667}, 2))}; invoke(t216732, NM(12), SITE(134920), t216733, uint32_t(1)); }); });
if (truthy(element(n3_87670, 0.0))) {
(void)(pc_87668 = element(element(element(n3_87670, 0.0), 1.0), 4.0));
}
}
}
(void)({ const Value t216734 = gl_87661; ({ const Value t216735[] = {get(sh3_87651, NM(1303), SITE(134921))}; invoke(t216734, NM(901), SITE(134922), t216735, uint32_t(1)); }); });
(void)({ const Value t216736 = gl_87661; ({ const Value t216737[] = {TX(2496), made(SHAPE(2095), {Value(0.0), turn5_87665, ({ const Value t216741 = ({ Value t216739; t216739 = ({ const Value t216740 = bent2_87660; if (t216740.none()) goto L216738; get(t216740, NM(75), SITE(134923)); }); L216738: t216739; }); truthy(t216741) ? t216741 : G.NONE6_3903; }), ({ const Value t216745 = ({ Value t216743; t216743 = ({ const Value t216744 = bent2_87660; if (t216744.none()) goto L216742; get(t216744, NM(76), SITE(134924)); }); L216742: t216743; }); truthy(t216745) ? t216745 : G.NONE6_3903; }), po_87667, pc_87668, Value(1.0), Value(1.0), get(sh3_87651, NM(32), SITE(134925)), get(sh3_87651, NM(1038), SITE(134926)), lamps3_87656, get(sh3_87651, NM(1632), SITE(134927)), listed({Value(({ double t216746 = std::sin(num(get(sun_87666, NM(301), SITE(134928)))); (t216746 * std::cos(num(get(sun_87666, NM(298), SITE(134929))))); })), Value(Jmax(0.05, std::sin(num(get(sun_87666, NM(298), SITE(134930)))))), Value(({ double t216747 = (-std::cos(num(get(sun_87666, NM(301), SITE(134931))))); (t216747 * std::cos(num(get(sun_87666, NM(298), SITE(134932))))); }))}), get(L3_87658, NM(230), SITE(134933)), Value((equal(cheap_87659, Value(2.0)) ? 0.0 : 1.0)), get(sh3_87651, NM(167), SITE(134934)), Value(5.0), G.NONE6_3903, get(self, NM(2145), SITE(134935))})}; invoke(t216736, NM(573), SITE(134936), t216737, uint32_t(2)); }); });
if (truthy(({ const Value t216752 = ({ const Value t216748 = get(sh3_87651, NM(1712), SITE(134937)); !truthy(t216748) ? t216748 : element(get(self, NM(3202), SITE(134938)), 0.0); }); !truthy(t216752) ? t216752 : Value(equal(sh3_87651, ({ Value t216750; t216750 = ({ const Value t216751 = get(get(self, NM(961), SITE(134939)), NM(827), SITE(134940)); if (t216751.none()) goto L216749; get(t216751, NM(584), SITE(134941)); }); L216749: t216750; }))); }))) {
{
(void)({ const Value t216753 = gl_87661; ({ const Value t216754[] = {TX(13175), get(self, NM(3202), SITE(134942))}; invoke(t216753, NM(162), SITE(134943), t216754, uint32_t(2)); }); });
(void)({ const Value t216755 = gl_87661; ({ const Value t216756[] = {TX(13176), get(sh3_87651, NM(1712), SITE(134944))}; invoke(t216755, NM(162), SITE(134945), t216756, uint32_t(2)); }); });
(void)({ const Value t216757 = gl_87661; ({ const Value t216758[] = {TX(13177), get(get(gl_87661, NM(3201), SITE(134946)), NM(296), SITE(134947))}; invoke(t216757, NM(162), SITE(134948), t216758, uint32_t(2)); }); });
}
}
(void)({ const Value t216759 = gl_87661; ({ const Value t216760[] = {TX(2477), at14_87664}; invoke(t216759, NM(162), SITE(134949), t216760, uint32_t(2)); }); });
if ((!truthy(get(sh3_87651, NM(618), SITE(134950))) && !truthy(cheap_87659))) {
{
(void)({ const Value t216761 = g_87662; ({ const Value t216762[] = {get(g_87662, NM(3149), SITE(134951))}; invoke(t216761, NM(1726), SITE(134952), t216762, uint32_t(1)); }); });
(void)({ const Value t216763 = g_87662; ({ const Value t216764[] = {(truthy(get(self, NM(37), SITE(134955))) ? get(g_87662, NM(3229), SITE(134953)) : get(g_87662, NM(3230), SITE(134954)))}; invoke(t216763, NM(3231), SITE(134956), t216764, uint32_t(1)); }); });
(void)({ const Value t216765 = gl_87661; ({ const Value t216766[] = {get(sh3_87651, NM(1702), SITE(134957))}; invoke(t216765, NM(279), SITE(134958), t216766, uint32_t(1)); }); });
(void)({ const Value t216767 = g_87662; ({ const Value t216768[] = {get(g_87662, NM(3149), SITE(134959))}; invoke(t216767, NM(3095), SITE(134960), t216768, uint32_t(1)); }); });
}
}
(void)({ const Value t216769 = gl_87661; ({ const Value t216770[] = {TX(502), Value(0.0)}; invoke(t216769, NM(162), SITE(134961), t216770, uint32_t(2)); }); });
(void)({ const Value t216771 = gl_87661; ({ const Value t216772[] = {get(sh3_87651, NM(1702), SITE(134962))}; invoke(t216771, NM(279), SITE(134963), t216772, uint32_t(1)); }); });
return undefined;
}
// function 130247
Value w15039(const Call& c) { (void)c;   const Value dial_88011 = c.fn->held_()[0]; Box* best2_88019 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_88014 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value c3_88020 = c[0]; Value j_88021 = c[1]; 
double d_88022 = ({ double t217349 = ({ Value t217347 = get(c3_88020, NM(0), SITE(135466)); (num(t217347) - num(element(dial_88011, 0.0))); }); Jhypot(t217349, ({ Value t217348 = get(c3_88020, NM(33), SITE(135467)); (num(t217348) - num(element(dial_88011, 1.0))); })); });
if (truthy(({ const Value t217353 = ({ const Value t217351 = ({ const Value t217350 = get(c3_88020, NM(1912), SITE(135468)); truthy(t217350) ? t217350 : Value((equal(get(c3_88020, NM(117), SITE(135469)), TX(13227)) && less(get(c3_88020, NM(30), SITE(135470)), Value(9.0), 1))); }); !truthy(t217351) ? t217351 : Value(less(Value(d_88022), best2_88019->v, 0)); }); !truthy(t217353) ? t217353 : Value(less(Value(d_88022), ({ const Value t217352 = get(c3_88020, NM(108), SITE(135471)); truthy(t217352) ? t217352 : Value((num(get(c3_88020, NM(30), SITE(135472))) / 2.0)); }), 0)); }))) {
{
(void)(best2_88019->v = Value(d_88022));
(void)(n3_88014->v = j_88021);
}
}
return undefined;
}
// reel 130723
Value w15079(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_88319 = c[0]; Value c2_88320 = c[1]; 
Value q2_88321 = get(c2_88320, NM(2990), SITE(136188)); Value s2_88322 = ({ const Value t218091 = Value(toStr(Value(Jmod(std::floor((({ Value t218090 = get(self, NM(1181), SITE(136189)); (num(t218090) * num(get(G.U_107, NM(117), SITE(136190)))); }) * 10.0)), 10000.0)))); ({ const Value t218092[] = {Value(4.0), TX(33)}; invoke(t218091, NM(969), SITE(136191), t218092, uint32_t(2)); }); }); double w_88323 = (num(get(q2_88321, NM(167), SITE(136192))) * 0.92); double X_88324 = (num(get(c2_88320, NM(0), SITE(136193))) - (w_88323 * 2.0));
(void)({ const Value t218093 = p_88319; ({ const Value t218094[] = {Value((X_88324 - (w_88323 * 0.12))), Value(({ Value t218095 = get(q2_88321, NM(33), SITE(136194)); (num(t218095) - (num(get(q2_88321, NM(167), SITE(136195))) * 0.72)); })), Value((w_88323 * 4.24)), Value((num(get(q2_88321, NM(167), SITE(136196))) * 1.44)), element(get(q2_88321, NM(156), SITE(136197)), 0.0)}; invoke(t218093, NM(235), SITE(136198), t218094, uint32_t(5)); }); });
(void)({ const Value t218096 = p_88319; ({ const Value t218097[] = {Value((X_88324 + (w_88323 * 3.0))), Value(({ Value t218098 = get(q2_88321, NM(33), SITE(136199)); (num(t218098) - (num(get(q2_88321, NM(167), SITE(136200))) * 0.72)); })), Value((w_88323 * 1.1)), Value((num(get(q2_88321, NM(167), SITE(136201))) * 1.44)), element(get(q2_88321, NM(156), SITE(136202)), 2.0)}; invoke(t218096, NM(235), SITE(136203), t218097, uint32_t(5)); }); });
{ double i_88325 = 0.0;
for (; (i_88325 < 4.0); (i_88325 = (i_88325 + 1.0))) {
(void)({ const Value t218100 = p_88319; ({ const Value t218101[] = {element(s2_88322, i_88325), Value((X_88324 + (w_88323 * (i_88325 + 0.5)))), get(q2_88321, NM(33), SITE(136204)), get(q2_88321, NM(167), SITE(136205)), element(get(q2_88321, NM(156), SITE(136206)), 1.0), G.DIN2_3914}; invoke(t218100, NM(2473), SITE(136207), t218101, uint32_t(6)); }); });
} }
return undefined;
}
// sheet6 132456
Value w15220(const Call& c) { (void)c;      
return ({ const Value t220377 = global(NM(31), SITE(137334)); ({ const Value t220378[] = {TX(310)}; invoke(t220377, NM(604), SITE(137335), t220378, uint32_t(1)); }); });
}
// fold 135228
Value w15432(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_89969 = c[0]; Value ox_89970 = c[1]; Value y_89971 = c[2]; Value k_89972 = c[3]; Value c2_89973 = c[4]; Value o_89974 = c[5]; 
Value g_89975 = get(self, NM(3037), SITE(140024)); Value f3_89976 = get(c2_89973, NM(166), SITE(140025)); Value s2_89977 = get(c2_89973, NM(86), SITE(140026)); bool bus_89978 = equal(get(self, NM(9), SITE(140027)), TX(2880)); double split4_89979 = (bus_89978 ? 0.01 : ((num(get(g_89975, NM(3041), SITE(140028))) * 2.0) + 0.03)); Value H6_89980 = add(get(g_89975, NM(407), SITE(140029)), Value(1.2)); double wA_89981 = (({ Value t223680 = get(g_89975, NM(336), SITE(140030)); (num(t223680) - num(get(g_89975, NM(3041), SITE(140031)))); }) - 0.05); double wB_89982 = ({ Value t223682 = get(g_89975, NM(512), SITE(140032)); Jmin(num(t223682), num(add(({ Value t223681 = get(g_89975, NM(336), SITE(140033)); add(t223681, get(g_89975, NM(3041), SITE(140034))); }), Value(0.05)))); }); double cowl_89983 = (bus_89978 ? (num(get(g_89975, NM(512), SITE(140035))) - 0.75) : Jmax((wA_89981 - 0.4), ({ double t223683 = (num(get(g_89975, NM(512), SITE(140036))) - 1.9); (t223683 - (num(f3_89976) * 0.3)); }))); Value sev_89984 = ({ const Value t223684[] = {Value((num(f3_89976) / 0.8))}; call(G.clamp18_4026, undefined, t223684, uint32_t(1)); }); double room8_89985 = (num(get(g_89975, NM(512), SITE(140037))) - cowl_89983);
(void)({ const Value t223685 = x_89969; invoke(t223685, NM(54), SITE(140038), nullptr, uint32_t(0)); });
(void)({ const Value t223686 = x_89969; invoke(t223686, NM(141), SITE(140039), nullptr, uint32_t(0)); });
(void)({ const Value t223687 = x_89969; ({ const Value t223688[] = {add(ox_89970, Value(((num(get(g_89975, NM(514), SITE(140040))) - 1.0) * num(k_89972)))), Value((num(y_89971) - (num(H6_89980) * num(k_89972)))), Value(((((cowl_89983 - num(get(g_89975, NM(514), SITE(140041)))) + 1.0) * num(k_89972)) + 0.6)), Value(((num(H6_89980) * num(k_89972)) + 6.0))}; invoke(t223687, NM(235), SITE(140042), t223688, uint32_t(4)); }); });
(void)({ const Value t223689 = x_89969; invoke(t223689, NM(262), SITE(140043), nullptr, uint32_t(0)); });
(void)f1587(x_89969, get(self, NM(92), SITE(140044)), ox_89970, y_89971, k_89972, o_89974);
(void)({ const Value t223690 = x_89969; invoke(t223690, NM(61), SITE(140045), nullptr, uint32_t(0)); });
double W8_89986 = (room8_89985 / 4.0); double sum5_89987 = (4.0 + (0.35 * num(({ Value t223693 = ({ Value t223692 = ({ Value t223691 = element(s2_89977, 0.0); add(t223691, element(s2_89977, 1.0)); }); add(t223692, element(s2_89977, 2.0)); }); add(t223693, element(s2_89977, 3.0)); })))); double rise_89988 = (bus_89978 ? 0.3 : 1.0);
double a2_89989 = cowl_89983; double h0_89990 = 0.0;
{ double i_89996 = 0.0;
for (; (i_89996 < 4.0); (i_89996 = (i_89996 + 1.0))) {
{
double h1_89997 = ((((i_89996 == 0.0) ? (0.13 * (1.0 + (0.4 * num(element(s2_89977, 4.0))))) : ((i_89996 == 1.0) ? (0.3 * (1.0 + (0.3 * num(element(s2_89977, 5.0))))) : ((i_89996 == 2.0) ? 0.1 : (-0.12)))) * num(sev_89984)) * rise_89988); double b2_89998 = ((i_89996 == 3.0) ? (num(get(g_89975, NM(512), SITE(140046))) - num(f3_89976)) : ({ double t223695 = a2_89989; (t223695 + Jmax((0.08 * W8_89986), (W8_89986 - ((num(f3_89976) * (1.0 + (0.35 * num(element(s2_89977, i_89996))))) / sum5_89987)))); }));
(void)({ const Value t223696 = self; ({ const Value t223697[] = {x_89969, ox_89970, y_89971, k_89972, o_89974, Value((cowl_89983 + (i_89996 * W8_89986))), Value((cowl_89983 + ((i_89996 + 1.0) * W8_89986))), Value(a2_89989), Value(Jmax((a2_89989 + 0.02), b2_89998)), Value(split4_89979), H6_89980, Value(h0_89990), Value(h1_89997)}; invoke(t223696, NM(3078), SITE(140047), t223697, uint32_t(13)); }); });
(void)(a2_89989 = Jmax((a2_89989 + 0.02), b2_89998));
(void)(h0_89990 = h1_89997);
}
} }
if (bus_89978) {
return undefined;
}
double over21_89991 = Jmax(0.0, (num(get(g_89975, NM(512), SITE(140048))) - wB_89982)); double t1_89992 = Jmin(num(f3_89976), (over21_89991 * 0.72)); double t2_89993 = (num(f3_89976) - t1_89992); double A3_89994 = Jmax((cowl_89983 + 0.02), (wA_89981 - t2_89993)); double B12_89995 = (A3_89994 + ((wB_89982 - wA_89981) * 0.97));
(void)({ const Value t223698 = self; ({ const Value t223699[] = {x_89969, ox_89970, y_89971, k_89972, o_89974, Value(cowl_89983), Value(wA_89981), Value(cowl_89983), Value(A3_89994), Value(0.0), Value(split4_89979), Value(0.0), Value((0.02 * num(sev_89984)))}; invoke(t223698, NM(3078), SITE(140049), t223699, uint32_t(13)); }); });
(void)({ const Value t223700 = self; ({ const Value t223701[] = {x_89969, ox_89970, y_89971, k_89972, o_89974, Value(wB_89982), get(g_89975, NM(512), SITE(140050)), Value(B12_89995), Value(Jmax((B12_89995 + 0.03), (num(get(g_89975, NM(512), SITE(140051))) - num(f3_89976)))), Value(0.0), Value(split4_89979), Value(0.0), Value(((-0.05) * num(sev_89984)))}; invoke(t223700, NM(3078), SITE(140052), t223701, uint32_t(13)); }); });
(void)({ const Value t223702 = self; ({ const Value t223703[] = {x_89969, ox_89970, y_89971, k_89972, o_89974, Value(wA_89981), Value(wB_89982), Value(A3_89994), Value(B12_89995), Value(0.0), Value(split4_89979), Value(0.0), Value(0.0)}; invoke(t223702, NM(3078), SITE(140053), t223703, uint32_t(13)); }); });
return undefined;
}
// T4 135405
Value f15440(Value p_90083, Value ox_90065, Value k_90067, Value y_90066, Box* m3_90076) { 
Value X_90084 = add(ox_90065, Value((num(element(p_90083, 0.0)) * num(k_90067)))); double Y_90085 = (num(y_90066) - (num(element(p_90083, 1.0)) * num(k_90067)));
return listed({({ double t223994 = ({ double t223993 = (num(element(m3_90076->v, 0.0)) * num(X_90084)); (t223993 + (num(element(m3_90076->v, 2.0)) * Y_90085)); }); add(Value(t223994), element(m3_90076->v, 4.0)); }), ({ double t223996 = ({ double t223995 = (num(element(m3_90076->v, 1.0)) * num(X_90084)); (t223995 + (num(element(m3_90076->v, 3.0)) * Y_90085)); }); add(Value(t223996), element(m3_90076->v, 5.0)); })});
}
Value w15440(const Call& c) { (void)c; const Value ox_90065 = c.fn->held_()[0]; const Value k_90067 = c.fn->held_()[1]; const Value y_90066 = c.fn->held_()[2]; Box* m3_90076 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f15440(c[0], ox_90065, k_90067, y_90066, m3_90076)); }
// function 135443
Value w15443(const Call& c) { (void)c;   const Value lh_90094 = c.fn->held_()[0];  Value p_90103 = c[0]; 
return Value(less(element(p_90103, 1.0), lh_90094, 3));
}
// clear 135874
Value w15477(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t224580 = global(NM(2), SITE(140798)); ({ const Value t224581[] = {get(self, NM(584), SITE(140799)), G.REST2_4110}; invoke(t224580, NM(406), SITE(140800), t224581, uint32_t(2)); }); });
(void)({ const double t224582 = (-1.0); set(self, NM(104), Value(t224582), SITE(140801)); t224582; });
(void)({ const Value t224583 = TX(26); set(self, NM(9), t224583, SITE(140802)); t224583; });
(void)({ const bool t224584 = false; set(self, NM(459), Value(t224584), SITE(140803)); t224584; });
(void)({ const double t224585 = 0.0; set(get(self, NM(3365), SITE(140804)), NM(7), Value(t224585), SITE(140805)); t224585; });
(void)({ const double t224587 = ({ const double t224586 = 0.0; set(self, NM(1104), Value(t224586), SITE(140806)); t224586; }); set(self, NM(1188), Value(t224587), SITE(140807)); t224587; });
(void)({ const Value t224590 = ({ const Value t224589 = ({ const Value t224588 = null; set(self, NM(1064), t224588, SITE(140808)); t224588; }); set(self, NM(200), t224589, SITE(140809)); t224589; }); set(self, NM(74), t224590, SITE(140810)); t224590; });
(void)({ const Value t224591 = null; set(self, NM(1308), t224591, SITE(140811)); t224591; });
(void)({ const bool t224594 = ({ const bool t224593 = ({ const bool t224592 = false; set(self, NM(743), Value(t224592), SITE(140812)); t224592; }); set(self, NM(3366), Value(t224593), SITE(140813)); t224593; }); set(self, NM(3367), Value(t224594), SITE(140814)); t224594; });
(void)({ const Value t224595 = ({ 0.0; undefined; }); set(self, NM(173), t224595, SITE(140815)); t224595; });
(void)({ const Value t224596 = null; set(self, NM(1253), t224596, SITE(140816)); t224596; });
return undefined;
}
// broken 136904
Value w15568(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_90897 = c[0]; Value rival_90898 = c[1]; Value dt_90899 = c[2]; Value s2_90900 = c[3]; 
Value sc_90901 = get(self, NM(1939), SITE(142258)); Value a2_90902 = ({ Value t226069 = G.ART_1168; element(t226069, get(self, NM(9), SITE(142259))); }); Value g_90903 = get(sc_90901, NM(3037), SITE(142260)); Value W8_90904 = ({ const Value t226071 = self; Value t226070 = get(t226071, NM(1423), SITE(142261)); if (!truthy(t226070)) { t226070 = construct(get(self, NM(3397), SITE(142263)), nullptr, uint32_t(0)); set(t226071, NM(1423), t226070, SITE(142262)); } t226070; }); Value l_90905 = Value(array());
if (truthy(({ const Value t226072 = get(sc_90901, NM(401), SITE(142264)); !truthy(t226072) ? t226072 : g_90903; }))) {
{
Value coat3_90916 = get(({ const Value t226073[] = {get(self, NM(9), SITE(142265))}; call(G.worn_1127, undefined, t226073, uint32_t(1)); }), NM(110), SITE(142266)); Value k_90917 = add(add(get(self, NM(9), SITE(142267)), TX(478)), coat3_90916);
if (!equal(({ Value t226075; t226075 = ({ const Value t226076 = get(W8_90904, NM(110), SITE(142268)); if (t226076.none()) goto L226074; get(t226076, NM(1), SITE(142269)); }); L226074: t226075; }), k_90917)) {
(void)({ const Value t226077 = W8_90904; ({ const Value t226078[] = {({ Obj* t226079 = object(2); copyInto(t226079, ({ Value t226080 = get(self, NM(9), SITE(142270)); Value t226081 = get(sc_90901, NM(9), SITE(142271)); f15569(t226080, t226081, get(sc_90901, NM(374), SITE(142272)), coat3_90916, k_90917); })); t226079->put(NM(1865), Value(({ Value t226083 = get(get(sc_90901, NM(110), SITE(142273)), NM(1865), SITE(142274)); (num(t226083) - (num(({ Value t226082 = get(g_90903, NM(512), SITE(142275)); add(t226082, get(g_90903, NM(514), SITE(142276))); })) / 2.0)); }))); Value{t226079}; })}; invoke(t226077, NM(912), SITE(142277), t226078, uint32_t(1)); }); });
}
(void)({ const Value t226084 = W8_90904; ({ const Value t226085[] = {sc_90901, Value(({ Value t226090 = ({ Value t226087 = get(sc_90901, NM(304), SITE(142278)); add(t226087, Value((num(({ Value t226086 = get(g_90903, NM(512), SITE(142279)); add(t226086, get(g_90903, NM(514), SITE(142280))); })) / 2.0))); }); (num(t226090) - ({ Value t226089 = ({ const Value t226088 = get(t_90897, NM(1730), SITE(142281)); truthy(t226088) ? t226088 : Value(0.0); }); (num(t226089) - (num(lengthOf(a2_90902, SITE(142282))) / 2.0)); })); })), dt_90899}; invoke(t226084, NM(2499), SITE(142283), t226085, uint32_t(3)); }); });
(void)({ const Value t226091 = l_90905; ({ const Value t226092[] = {listed({W8_90904, made(SHAPE(2167), {s2_90900, Value(0.0)})})}; invoke(t226091, NM(5), SITE(142284), t226092, uint32_t(1)); }); });
}
}
Value V3_90907 = ({ const Value t226094 = self; Value t226093 = get(t226094, NM(3399), SITE(142285)); if (!truthy(t226093)) { t226093 = construct(get(self, NM(3397), SITE(142287)), nullptr, uint32_t(0)); set(t226094, NM(3399), t226093, SITE(142286)); } t226093; });
if (truthy(({ const Value t226098 = ({ const Value t226096 = rival_90898; !truthy(t226096) ? t226096 : Value(({ Value t226095 = get(rival_90898, NM(1880), SITE(142288)); !equal(t226095, ({ 0.0; undefined; })); })); }); !truthy(t226098) ? t226098 : Value(({ Value t226097 = get(rival_90898, NM(1730), SITE(142289)); less(t226097, get(rival_90898, NM(1880), SITE(142290)), 3); })); }))) {
{
Value i_90918 = get(rival_90898, NM(9), SITE(142291)); Value A3_90919 = element(G.ART_1168, i_90918); Value k_90920 = add(i_90918, get(rival_90898, NM(18), SITE(142292)));
if (!equal(({ Value t226100; t226100 = ({ const Value t226101 = get(V3_90907, NM(110), SITE(142293)); if (t226101.none()) goto L226099; get(t226101, NM(1), SITE(142294)); }); L226099: t226100; }), k_90920)) {
(void)({ const Value t226102 = V3_90907; ({ const Value t226103[] = {({ Obj* t226104 = object(2); copyInto(t226104, ({ Value t226108 = (equal(i_90918, Value(5.0)) ? TX(8523) : (less(lengthOf(A3_90919, SITE(142295)), Value(2.6), 0) ? TX(1217) : TX(2496))); f15569(i_90918, t226108, Value(2000.0), ({ Value t226106; t226106 = ({ const Value t226107 = get(rival_90898, NM(1003), SITE(142296)); if (t226107.none()) goto L226105; get(t226107, NM(110), SITE(142297)); }); L226105: t226106; }), k_90920); })); t226104->put(NM(1865), Value((num(lengthOf(A3_90919, SITE(142298))) * 0.22))); Value{t226104}; })}; invoke(t226102, NM(912), SITE(142299), t226103, uint32_t(1)); }); });
}
Value v_90921 = ({ const Value t226112 = ({ Value t226110; t226110 = ({ const Value t226111 = get(self, NM(3400), SITE(142300)); if (t226111.none()) goto L226109; get(t226111, NM(150), SITE(142301)); }); L226109: t226110; }); truthy(t226112) ? t226112 : Value(0.0); });
if (!truthy(get(V3_90907, NM(81), SITE(142302)))) {
{
(void)({ const Value t226113 = V3_90907; ({ const Value t226114[] = {made(SHAPE(2168), {TX(1101), Value(Jmax(20.0, (num(v_90921) * 3.6))), add(i_90918, Value(1.0))})}; invoke(t226113, NM(914), SITE(142303), t226114, uint32_t(1)); }); });
(void)({ const double t226116 = ({ Value t226115 = get(rival_90898, NM(1730), SITE(142304)); (num(t226115) - (num(lengthOf(A3_90919, SITE(142305))) / 2.0)); }); set(V3_90907, NM(80), Value(t226116), SITE(142306)); t226116; });
}
}
(void)({ const Value t226117 = V3_90907; ({ const Value t226118[] = {Value(({ double t226120 = ({ Value t226119 = get(rival_90898, NM(1730), SITE(142307)); (num(t226119) - (num(lengthOf(A3_90919, SITE(142308))) / 2.0)); }); (t226120 - num(get(V3_90907, NM(80), SITE(142309)))); })), v_90921}; invoke(t226117, NM(460), SITE(142310), t226118, uint32_t(2)); }); });
(void)({ const Value t226121 = V3_90907; ({ const Value t226122[] = {dt_90899}; invoke(t226121, NM(376), SITE(142311), t226122, uint32_t(1)); }); });
(void)({ const Value t226123 = V3_90907; set(rival_90898, NM(1423), t226123, SITE(142312)); t226123; });
(void)({ const Value t226124 = l_90905; ({ const Value t226125[] = {listed({V3_90907, made(SHAPE(2167), {add(s2_90900, get(V3_90907, NM(80), SITE(142313))), Value((-3.7))})})}; invoke(t226124, NM(5), SITE(142314), t226125, uint32_t(1)); }); });
}
} else {
if (truthy(get(V3_90907, NM(81), SITE(142315)))) {
(void)({ const Value t226126 = V3_90907; invoke(t226126, NM(161), SITE(142316), nullptr, uint32_t(0)); });
}
}
return l_90905;
}
// function 137221
Value w15587(const Call& c) { (void)c;   const Value FIN_91055 = c.fn->held_()[0];  Value s2_91067 = c[0]; 
return Value(({ Value t226708 = element(s2_91067, 1.0); less(t226708, add(FIN_91055, Value(3.0)), 2); }));
}
// function 137292
Value w15605(const Call& c) { (void)c;     Value c2_91108 = c[0]; 
return get(c2_91108, NM(92), SITE(142971));
}
// function 138655
Value w15745(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value pri_91462 = c.fn->held_()[0];  Value k_91480 = c[0]; 
return ({ const Value t228316 = self; ({ const Value t228317[] = {k_91480, pri_91462}; invoke(t228316, NM(1578), SITE(144461), t228317, uint32_t(2)); }); });
}
// function 139117
Value w15844(const Call& c) { Globals& G = *now_; (void)c;     Value e_91712 = c[0]; 
return Value((({ double t229288 = ({ double t229285 = ({ Value t229283 = ({ const Value t229280 = e_91712; ({ const Value t229281[] = {TX(13794), TX(184)}; invoke(t229280, NM(6), SITE(145307), t229281, uint32_t(2)); }); }); (num(t229283) * (truthy(({ const Value t229282[] = {e_91712, TX(13795), TX(13796)}; call(G.at12_4200, undefined, t229282, uint32_t(3)); })) ? 0.0 : 1.0)); }); (t229285 * num(({ Value t229284 = get(e_91712, NM(300), SITE(145308)); add(t229284, Value((0.3 * num(get(e_91712, NM(3535), SITE(145309)))))); }))); }); (t229288 * num(add(Value(0.35), ({ const Value t229286 = e_91712; ({ const Value t229287[] = {Value(20.0), Value(160.0)}; invoke(t229286, NM(374), SITE(145310), t229287, uint32_t(2)); }); })))); }) * 0.8));
}
// function 139205
Value w15925(const Call& c) { (void)c;     Value e_91793 = c[0]; 
return Value(({ double t229821 = ({ double t229820 = ({ Value t229817 = ({ const Value t229813 = e_91793; ({ const Value t229814[] = {TX(3220), TX(175)}; invoke(t229813, NM(6), SITE(145569), t229814, uint32_t(2)); }); }); (num(t229817) * num(({ const Value t229815 = e_91793; ({ const Value t229816[] = {Value(0.0), Value(5.0)}; invoke(t229815, NM(357), SITE(145570), t229816, uint32_t(2)); }); }))); }); (t229820 * num(add(({ const Value t229818 = e_91793; ({ const Value t229819[] = {Value(262.0), Value(335.0)}; invoke(t229818, NM(374), SITE(145571), t229819, uint32_t(2)); }); }), Value(0.1)))); }); (t229821 * (truthy(get(e_91793, NM(3536), SITE(145572))) ? 1.2 : 0.6)); }));
}
// function 139475
Value w16127(const Call& c) { Globals& G = *now_; (void)c;     Value e_92003 = c[0]; 
return Value((({ double t231108 = ({ double t231105 = ({ Value t231102 = ({ const Value t231099 = e_92003; ({ const Value t231100[] = {Value(200.0), Value(256.0), Value(8.0)}; invoke(t231099, NM(374), SITE(146203), t231100, uint32_t(3)); }); }); (num(t231102) * num(({ const Value t231101[] = {get(e_92003, NM(84), SITE(146204)), Value(22.0), Value(27.0)}; call(G.up4_4220, undefined, t231101, uint32_t(3)); }))); }); (t231105 * num(({ const Value t231103 = e_92003; ({ const Value t231104[] = {Value(4.0), Value(14.0)}; invoke(t231103, NM(357), SITE(146205), t231104, uint32_t(2)); }); }))); }); (t231108 * num(({ const Value t231106 = e_92003; ({ const Value t231107[] = {TX(40), TX(175), TX(1836)}; invoke(t231106, NM(6), SITE(146206), t231107, uint32_t(3)); }); }))); }) * 2.0));
}
// gem 139972
Value w16242(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_92294 = c[0]; 
Value t_92295 = get(self, NM(104), SITE(147233)); Value e_92296 = get(self, NM(599), SITE(147234));
if (truthy(({ const Value t232361 = ({ const bool t232360 = less(get(self, NM(502), SITE(147235)), Value(1.0), 0); t232360 ? Value(t232360) : get(o_92294, NM(2273), SITE(147236)); }); truthy(t232361) ? t232361 : get(e_92296, NM(432), SITE(147237)); }))) {
{
(void)({ const Value t232362 = null; set(self, NM(3544), t232362, SITE(147238)); t232362; });
return undefined;
}
}
if (equal(get(self, NM(3544), SITE(147239)), null)) {
(void)({ const Value t232366 = ({ Value t232365 = add(add(t_92295, Value(Jmax(0.0, (num(add(({ const Value t232363 = get(self, NM(3567), SITE(147240)); !t232363.none() ? t232363 : Value((-1000000000.0)); }), Value(420.0))) - num(t_92295))))), Value(280.0)); add(t232365, Value((300.0 * num(({ const Value t232364 = self; invoke(t232364, NM(1251), SITE(147241), nullptr, uint32_t(0)); }))))); }); set(self, NM(3544), t232366, SITE(147242)); t232366; });
}
if (less(t_92295, get(self, NM(3544), SITE(147243)), 0)) {
return undefined;
}
Value W8_92297 = Value(array());
Value sum5_92298 = Value(0.0);
for (Keys t232367(G.VOX_4226); t232367.next();) { Value v_92300 = t232367.now();
if (truthy(({ const Value t232371 = get(element(element(G.VOX_4226, v_92300), 7.0), NM(3556), SITE(147244)); !truthy(t232371) ? t232371 : Value(((num(t_92295) - num(({ const Value t232370 = ({ const Value t232368 = get(self, NM(37), SITE(147245)); ({ const Value t232369[] = {v_92300}; invoke(t232368, NM(159), SITE(147246), t232369, uint32_t(1)); }); }); !t232370.none() ? t232370 : Value((-1000000000.0)); }))) > 1500.0)); }))) {
{
Value w_92301 = ({ const Value t232372 = self; ({ const Value t232373[] = {v_92300}; invoke(t232372, NM(1836), SITE(147247), t232373, uint32_t(1)); }); });
if (less(w_92301, Value(0.1), 1)) {
{
(void)({ const Value t232374 = W8_92297; ({ const Value t232375[] = {listed({v_92300, w_92301})}; invoke(t232374, NM(5), SITE(147248), t232375, uint32_t(1)); }); });
(void)(sum5_92298 = add(sum5_92298, w_92301));
}
}
}
}
}
(void)({ const Value t232377 = add(t_92295, Value((truthy(lengthOf(W8_92297, SITE(147250))) ? (420.0 + (480.0 * num(({ const Value t232376 = self; invoke(t232376, NM(1251), SITE(147249), nullptr, uint32_t(0)); })))) : 45.0))); set(self, NM(3544), t232377, SITE(147251)); t232377; });
if (!truthy(lengthOf(W8_92297, SITE(147252)))) {
return undefined;
}
double q2_92299 = ({ Value t232379 = ({ const Value t232378 = self; invoke(t232378, NM(1251), SITE(147253), nullptr, uint32_t(0)); }); (num(t232379) * num(sum5_92298)); });
for (Walk t232380(W8_92297); t232380.next();) { const Value t232381 = listOf(t232380.now()); Value v_92302 = element(t232381, 0.0); Value w_92303 = element(t232381, 1.0);
if (((q2_92299 = (q2_92299 - num(w_92303))) <= 0.0)) {
{
(void)({ const Value t232382 = get(self, NM(37), SITE(147254)); ({ const Value t232383[] = {v_92302, t_92295}; invoke(t232382, NM(162), SITE(147255), t232383, uint32_t(2)); }); });
(void)({ const Value t232384 = t_92295; set(self, NM(3567), t232384, SITE(147256)); t232384; });
(void)({ const Value t232385 = self; ({ const Value t232386[] = {v_92302, Value(1.0)}; invoke(t232385, NM(42), SITE(147257), t232386, uint32_t(2)); }); });
(void)({ Value t232388; t232388 = ({ const Value t232389 = self; const Value t232390 = get(t232389, NM(1862), SITE(147258)); if (t232390.none()) goto L232387; ({ const Value t232391[] = {made(SHAPE(2230), {t_92295, v_92302})}; call(t232390, t232389, t232391, uint32_t(1)); }); }); L232387: t232388; });
break;
}
}
}
return undefined;
}
// drop 140718
Value w16321(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_92599 = c[0]; Value t233537 = c[1]; if (t233537.undef()) t233537 = Value(0.3); Value s2_92600 = t233537; 
Value i_92601 = ({ const Value t233538 = get(self, NM(1342), SITE(148355)); ({ const Value t233539[] = {v_92599}; invoke(t233538, NM(334), SITE(148356), t233539, uint32_t(1)); }); });
if (less(i_92601, Value(0.0), 3)) {
(void)({ const Value t233540 = get(self, NM(1342), SITE(148357)); ({ const Value t233541[] = {i_92601, Value(1.0)}; invoke(t233540, NM(292), SITE(148358), t233541, uint32_t(2)); }); });
}
(void)({ const bool t233542 = true; set(v_92599, NM(2077), Value(t233542), SITE(148359)); t233542; });
if (truthy(get(v_92599, NM(603), SITE(148360)))) {
{ try {
Value a2_92602 = get(get(self, NM(1942), SITE(148361)), NM(3496), SITE(148362));
(void)({ const Value t233544 = get(get(v_92599, NM(603), SITE(148363)), NM(603), SITE(148364)); ({ const Value t233545[] = {a2_92602}; invoke(t233544, NM(3497), SITE(148365), t233545, uint32_t(1)); }); });
(void)({ const Value t233546 = get(get(v_92599, NM(603), SITE(148366)), NM(603), SITE(148367)); ({ const Value t233547[] = {Value(0.0), a2_92602, Value((num(s2_92600) / 4.0))}; invoke(t233546, NM(3498), SITE(148368), t233547, uint32_t(3)); }); });
(void)({ const Value t233548 = get(v_92599, NM(826), SITE(148369)); ({ const Value t233549[] = {add(a2_92602, Value((num(s2_92600) * 1.3)))}; invoke(t233548, NM(926), SITE(148370), t233549, uint32_t(1)); }); });
}
 catch (Thrown& t233543) { (void)t233543; 
} }
}
return undefined;
}
// fetch 140744
Value w16323(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_92605 = c[0]; 
Value b_92606 = ({ const Value t233571 = get(self, NM(2832), SITE(148387)); ({ const Value t233572[] = {id_92605}; invoke(t233571, NM(159), SITE(148388), t233572, uint32_t(1)); }); });
if (truthy(b_92606)) {
{
(void)({ const Value t233573 = get(self, NM(2832), SITE(148389)); ({ const Value t233574[] = {id_92605}; invoke(t233573, NM(476), SITE(148390), t233574, uint32_t(1)); }); });
(void)({ const Value t233575 = get(self, NM(2832), SITE(148391)); ({ const Value t233576[] = {id_92605, b_92606}; invoke(t233575, NM(162), SITE(148392), t233576, uint32_t(2)); }); });
return b_92606;
}
}
(void)(b_92606 = ({ const Value t233583 = ({ const Value t233581 = ({ const Value t233579 = ({ const Value t233577[] = {({ const Value t233578[] = {glue({TX(13902), id_92605, TX(13782)}), TX(13119)}; construct(global(NM(3130), SITE(148394)), t233578, uint32_t(2)); })}; call(global(NM(1190), SITE(148393)), undefined, t233577, uint32_t(1)); }); ({ const Value t233580[] = {Value(function(w16324, "", 1, {}, 2))}; invoke(t233579, NM(1201), SITE(148395), t233580, uint32_t(1)); }); }); ({ const Value t233582[] = {Value(function(w16325, "", 0, {}, 2))}; invoke(t233581, NM(2404), SITE(148396), t233582, uint32_t(1)); }); }); ({ const Value t233584[] = {Value(function(w16326, "", 1, {id_92605, self}, 2))}; invoke(t233583, NM(1201), SITE(148397), t233584, uint32_t(1)); }); }));
(void)({ const Value t233585 = get(self, NM(2832), SITE(148398)); ({ const Value t233586[] = {id_92605, b_92606}; invoke(t233585, NM(162), SITE(148399), t233586, uint32_t(2)); }); });
if (less(get(get(self, NM(2832), SITE(148400)), NM(160), SITE(148401)), Value(90.0), 1)) {
(void)({ const Value t233587 = get(self, NM(2832), SITE(148402)); ({ const Value t233588[] = {get(({ const Value t233590 = ({ const Value t233589 = get(self, NM(2832), SITE(148403)); invoke(t233589, NM(421), SITE(148404), nullptr, uint32_t(0)); }); invoke(t233590, NM(474), SITE(148405), nullptr, uint32_t(0)); }), NM(475), SITE(148406))}; invoke(t233587, NM(476), SITE(148407), t233588, uint32_t(1)); }); });
}
return b_92606;
}
// fits 141685
Value w16430(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_93042 = c[0]; 
Value m3_93043 = ({ Value t234939; t234939 = ({ const Value t234940 = self; const Value t234941 = get(t234940, NM(1960), SITE(149679)); if (t234941.none()) goto L234938; call(t234941, t234940, nullptr, uint32_t(0)); }); L234938: t234939; });
return Value((!truthy(m3_93043) || !truthy(({ const Value t234952 = ({ const Value t234948 = ({ const Value t234944 = get(m3_93043, NM(231), SITE(149680)); !truthy(t234944) ? t234944 : ({ const Value t234942 = G.NIGHT2_4260; ({ const Value t234943[] = {name_93042}; invoke(t234942, NM(196), SITE(149681), t234943, uint32_t(1)); }); }); }); truthy(t234948) ? t234948 : ({ const Value t234947 = get(m3_93043, NM(1257), SITE(149682)); !truthy(t234947) ? t234947 : ({ const Value t234945 = G.COOL5_4261; ({ const Value t234946[] = {name_93042}; invoke(t234945, NM(196), SITE(149683), t234946, uint32_t(1)); }); }); }); }); truthy(t234952) ? t234952 : ({ const Value t234951 = get(m3_93043, NM(1391), SITE(149684)); !truthy(t234951) ? t234951 : ({ const Value t234949 = G.RUBBER_4262; ({ const Value t234950[] = {name_93042}; invoke(t234949, NM(196), SITE(149685), t234950, uint32_t(1)); }); }); }); }))));
}
// says 142172
Value w16506(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93274 = c[0]; Value w_93275 = c[1]; 
Value T4_93276 = get(self, NM(2233), SITE(150393));
if (truthy(T4_93276)) {
(void)({ Value t235678 = get(T4_93276, NM(64), SITE(150394)); Value t235679 = ({ const Value t235672 = get(self, NM(150), SITE(150395)); ({ const Value t235673[] = {get(get(self, NM(1639), SITE(150396)), NM(0), SITE(150397))}; invoke(t235672, NM(90), SITE(150398), t235673, uint32_t(1)); }); }); double t235680 = ({ Value t235674 = get(get(self, NM(150), SITE(150399)), NM(33), SITE(150400)); (num(t235674) - (1.92 * num(get(get(self, NM(150), SITE(150401)), NM(117), SITE(150402))))); }); f4605(x_93274, t235678, t235679, t235680, w_93275, ({ Value t235677 = ({ const Value t235675[] = {Value((num(get(T4_93276, NM(104), SITE(150403))) * 4.0))}; call(G.clamp22_4275, undefined, t235675, uint32_t(1)); }); (num(t235677) * num(({ const Value t235676[] = {Value(((3.4 - num(get(T4_93276, NM(104), SITE(150404)))) * 6.0))}; call(G.clamp22_4275, undefined, t235676, uint32_t(1)); }))); }), undefined); });
}
return undefined;
}
// rings 143172
Value w16563(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(({ const bool t237059 = !equal(get(self, NM(1151), SITE(151445)), Value(false)); !t237059 ? Value(t237059) : get(self, NM(3644), SITE(151446)); })) ? listed({Value(1.0), Value(2.8), Value(40.0), Value(3.6)}) : listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}));
}
// function 143433
Value w16607(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_93844 = c.fn->held_()[0]; const double li_93891 = num(c.fn->held_()[1]); const double hz_93890 = num(c.fn->held_()[2]);  Value q2_93898 = c[0]; 
return ({ const Value t237644[] = {({ const Value t237645[] = {({ const Value t237646 = L3_93844; ({ const Value t237647[] = {q2_93898}; invoke(t237646, NM(237), SITE(151965), t237647, uint32_t(1)); }); }), q2_93898, Value((0.3 * li_93891))}; call(G.mixc_1469, undefined, t237645, uint32_t(3)); }), get(L3_93844, NM(246), SITE(151966)), Value(hz_93890)}; call(G.mixc_1469, undefined, t237644, uint32_t(3)); });
}
// function 143685
Value w16641(const Call& c) { (void)c;   const double k_94111 = num(c.fn->held_()[0]);  Value v_94123 = c[0]; 
return Value((num(v_94123) * (0.6 + (0.4 * k_94111))));
}
// X 143795
Value f16658(Value q2_94231, Value box10_94213, Value K_94211, Value s2_94215, Value k_94210) { 
return ({ Value t238263 = ({ Value t238262 = get(box10_94213, NM(0), SITE(152488)); add(t238262, Value(({ Value t238261 = get(box10_94213, NM(30), SITE(152489)); (num(t238261) * num(get(K_94211, NM(6), SITE(152490)))); }))); }); add(t238263, Value(((num(q2_94231) - num(s2_94215)) * num(k_94210)))); });
}
// drift 144096
Value w16688(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_94376 = c[0]; Value v_94377 = c[1]; Value dt_94378 = c[2]; Value hold4_94379 = c[3]; Value s2_94380 = c[4]; Value goes2_94381 = c[5]; 
double way2_94382 = std::fabs(num(v_94377)); double dir_94383 = Jsign(num(v_94377));
if (((way2_94382 < 0.02) || less(dt_94378, Value(0.0), 2))) {
{
(void)({ const double t238575 = ({ const double t238574 = 0.0; set(self, NM(580), Value(t238574), SITE(152813)); t238574; }); set(self, NM(834), Value(t238575), SITE(152814)); t238575; });
if ((std::fabs(({ Value t238576 = get(self, NM(67), SITE(152815)); (num(t238576) - f16689(d_94376, goes2_94381)); })) < 0.001)) {
(void)({ const double t238577 = f16689(d_94376, goes2_94381); set(self, NM(67), Value(t238577), SITE(152816)); t238577; });
}
(void)({ const Value t238578 = get(self, NM(67), SITE(152817)); set(self, NM(835), t238578, SITE(152818)); t238578; });
return undefined;
}
}
{ double left_94389 = Jmin(num(dt_94378), 0.5);
for (; (left_94389 > 0.000001); (void)(left_94389 = (left_94389 - 0.01))) {
{
double h4_94390 = Jmin(0.01, left_94389); double x_94391 = (num(d_94376) - (num(v_94377) * left_94389)); double L3_94392 = (truthy(({ const Value t238580 = goes2_94381; !truthy(t238580) ? t238580 : Value(((x_94391 * Jsign(num(v_94377))) < 0.0)); })) ? Jmax(45.0, ((-26.0) - (x_94391 * Jsign(num(v_94377))))) : 120.0); double need3_94393 = ((5.2 * std::fabs(({ double t238582 = f16689(Value((truthy(({ const Value t238581 = goes2_94381; !truthy(t238581) ? t238581 : Value(((x_94391 * num(v_94377)) < 0.0)); })) ? 0.0 : (x_94391 + (num(v_94377) * G.EYE5_4302)))), goes2_94381); (t238582 - num(get(self, NM(67), SITE(152819)))); }))) * Jpow((way2_94382 / L3_94392), 2.0)); double most_94394 = Jmax(({ double t238583 = (9.81 * num(hold4_94379)); (t238583 * (1.0 - (0.4 * num(get(self, NM(1270), SITE(152820)))))); }), Jmin(30.0, need3_94393));
Value a2_94395 = ({ const Value t238584[] = {Value(({ double t238589 = (2.0 * ({ double t238587 = ({ double t238585 = f16690(x_94391, dir_94383, way2_94382, goes2_94381); (t238585 - num(get(self, NM(67), SITE(152821)))); }); (t238587 - ({ Value t238586 = get(self, NM(834), SITE(152822)); (num(t238586) * G.EYE5_4302); })); })); (t238589 / ({ double t238588 = G.EYE5_4302; (t238588 * G.EYE5_4302); })); })), Value((-most_94394)), Value(most_94394)}; call(G.clamp23_4303, undefined, t238584, uint32_t(3)); });
(void)({ const Value t238590 = self; const Value t238592 = get(t238590, NM(580), SITE(152823)); const Value t238593 = add(t238592, ({ const Value t238594[] = {Value((num(a2_94395) - num(get(self, NM(580), SITE(152824))))), Value(((-48.0) * h4_94390)), Value((48.0 * h4_94390))}; call(G.clamp23_4303, undefined, t238594, uint32_t(3)); })); set(t238590, NM(580), t238593, SITE(152825)); t238593; });
(void)({ const Value t238597 = ({ const Value t238595[] = {({ Value t238596 = get(self, NM(834), SITE(152826)); add(t238596, Value((num(get(self, NM(580), SITE(152827))) * h4_94390))); }), Value(((-0.38) * way2_94382)), Value((0.38 * way2_94382))}; call(G.clamp23_4303, undefined, t238595, uint32_t(3)); }); set(self, NM(834), t238597, SITE(152828)); t238597; });
(void)({ const Value t238598 = self; const Value t238600 = get(t238598, NM(67), SITE(152829)); const Value t238601 = add(t238600, Value((num(get(self, NM(834), SITE(152830))) * h4_94390))); set(t238598, NM(67), t238601, SITE(152831)); t238601; });
if (less(get(self, NM(67), SITE(152832)), Value((-0.9)), 0)) {
{
(void)({ const double t238602 = (-0.9); set(self, NM(67), Value(t238602), SITE(152833)); t238602; });
(void)({ const double t238603 = Jmax(0.0, num(get(self, NM(834), SITE(152834)))); set(self, NM(834), Value(t238603), SITE(152835)); t238603; });
}
}
}
} }
if (((!truthy(goes2_94381) && (std::fabs(num(get(self, NM(67), SITE(152836)))) < 0.004)) && (std::fabs(num(get(self, NM(834), SITE(152837)))) < 0.02))) {
(void)({ const double t238606 = ({ const double t238605 = ({ const double t238604 = 0.0; set(self, NM(580), Value(t238604), SITE(152838)); t238604; }); set(self, NM(834), Value(t238605), SITE(152839)); t238605; }); set(self, NM(67), Value(t238606), SITE(152840)); t238606; });
}
(void)({ const Value t238607 = get(self, NM(67), SITE(152841)); set(self, NM(835), t238607, SITE(152842)); t238607; });
{
double z_94396 = (30.0 - num(get(self, NM(67), SITE(152843)))); double D9_94397 = std::fabs(num(d_94376)); double hi_94398 = (((D9_94397 > 74.0) && less(Value(D9_94397), get(G.STOP_554, NM(80), SITE(152845)), 0)) ? ((30.0 - ({ Value t238609 = ({ const Value t238608[] = {d_94376}; call(G.slip_555, undefined, t238608, uint32_t(1)); }); (num(t238609) * num(get(G.STOP_554, NM(835), SITE(152844)))); })) + 2.4) : 40.0); Value near13_94399 = ({ const Value t238610[] = {({ const Value t238611 = get(self, NM(30), SITE(152846)); ({ const Value t238612[] = {s2_94380}; invoke(t238611, NM(98), SITE(152847), t238612, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t238610, uint32_t(1)); }); double out9_94400 = (less(get(self, NM(67), SITE(152848)), Value(0.5), 0) ? 0.0 : ({ double t238614 = Jmin(((z_94396 + 0.85) - hi_94398), ((num(near13_94399) - z_94396) + 0.85)); Jmax(t238614, ((num(({ const Value t238613[] = {d_94376}; call(G.tarmac_870, undefined, t238613, uint32_t(1)); })) - z_94396) + 0.85)); }));
(void)({ const Value t238616 = ({ const Value t238615[] = {Value((out9_94400 / 0.9)), Value(0.0), Value(1.0)}; call(G.clamp23_4303, undefined, t238615, uint32_t(3)); }); set(self, NM(1270), t238616, SITE(152849)); t238616; });
}
return undefined;
}
// step 144363
Value w16704(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t238874 = c[0]; needObject(t238874); Value world_94471 = get(t238874, NM(101), SITE(153092)); Value here3_94472 = get(t238874, NM(102), SITE(153093)); Value pos_94473 = get(t238874, NM(1730), SITE(153094)); Value v_94474 = get(t238874, NM(150), SITE(153095)); Value t238875 = get(t238874, NM(336), SITE(153096)); if (t238875.undef()) t238875 = Value(1.3); Value front6_94475 = t238875; Value t238876 = get(t238874, NM(2367), SITE(153097)); if (t238876.undef()) t238876 = Value(0.016); Value dt_94476 = t238876; Value T4_94477 = get(t238874, NM(560), SITE(153098)); Value t238877 = get(t238874, NM(307), SITE(153099)); if (t238877.undef()) t238877 = Value(0.0); Value white2_94478 = t238877; Value t238878 = get(t238874, NM(468), SITE(153100)); if (t238878.undef()) t238878 = Value(0.0); Value wet6_94479 = t238878; Value t238879 = get(t238874, NM(835), SITE(153101)); if (t238879.undef()) t238879 = Value(false); Value off3_94480 = t238879; Value t238880 = get(t238874, NM(846), SITE(153102)); if (t238880.undef()) t238880 = null; Value exit_94481 = t238880; Value send2_94482 = c[1]; 
if ((Jmod(num(get(self, NM(97), SITE(153103))), 240.0) == 239.0)) {
(void)({ const Value t238881 = Value(object()); set(self, NM(1989), t238881, SITE(153104)); t238881; });
}
Value say5_94483 = Value(function(w16705, "say5", 2, {send2_94482, self}, 2)); Value made4_94484 = get(here3_94472, NM(20), SITE(153105)); bool slabs2_94485 = (equal(made4_94484, TX(9)) && ({ Value t238882 = get(here3_94472, NM(464), SITE(153106)); !equal(t238882, ({ 0.0; undefined; })); })); Value away3_94486 = ({ const Value t238883 = off3_94480; truthy(t238883) ? t238883 : Value((less(get(T4_94477, NM(906), SITE(153107)), Value((-0.6)), 0) && (std::fabs(num(v_94474)) < 3.0))); });
(void)({ const Value t238884[] = {Value(110.0), (slabs2_94485 ? Value(1.0) : ({ const Value t238885 = element(G.GROUND_4322, made4_94484); !t238885.none() ? t238885 : Value(0.0); }))}; call(say5_94483, undefined, t238884, uint32_t(2)); });
Value at14_94487 = add(pos_94473, front6_94475); bool calm2_94488 = (((((!slabs2_94485 && !truthy(away3_94486)) && less(white2_94478, Value(0.4), 0)) && !equal(made4_94484, TX(5))) && !equal(made4_94484, TX(187))) && (std::fabs(num(v_94474)) > 2.0));
if (((({ Value t238886 = get(self, NM(172), SITE(153108)); !equal(t238886, ({ 0.0; undefined; })); }) && less(at14_94487, get(self, NM(172), SITE(153109)), 3)) && !truthy(get(self, NM(838), SITE(153110))))) {
(void)({ const bool t238888 = ({ const bool t238887 = true; set(self, NM(265), Value(t238887), SITE(153111)); t238887; }); set(self, NM(838), Value(t238888), SITE(153112)); t238888; });
}
if ((({ Value t238889 = get(self, NM(172), SITE(153113)); !equal(t238889, ({ 0.0; undefined; })); }) && ((less(at14_94487, add(get(self, NM(172), SITE(153114)), Value(14.0)), 1) || less(at14_94487, Value((num(get(self, NM(172), SITE(153115))) - 60.0)), 0)) || !calm2_94488))) {
(void)({ const Value t238890 = ({ 0.0; undefined; }); set(self, NM(172), t238890, SITE(153116)); t238890; });
}
if ((((calm2_94488 && ({ Value t238891 = get(self, NM(172), SITE(153117)); equal(t238891, ({ 0.0; undefined; })); })) && less(v_94474, Value(0.0), 1)) && !less(get(self, NM(438), SITE(153118)), Value(0.0), 1))) {
{
Value e_94498 = element(({ const Value t238893 = ({ const Value t238892[] = {world_94471}; call(G.ageOf_1207, undefined, t238892, uint32_t(1)); }); ({ const Value t238894[] = {add(at14_94487, Value(1.0)), ({ Value t238895 = add(at14_94487, Value(4.0)); add(t238895, Value((num(v_94474) * 0.2))); })}; invoke(t238893, NM(2905), SITE(153119), t238894, uint32_t(2)); }); }), 0.0);
if (!equal(e_94498, ({ 0.0; undefined; }))) {
{
(void)({ const Value t238896 = e_94498; set(self, NM(172), t238896, SITE(153120)); t238896; });
(void)({ const bool t238897 = false; set(self, NM(838), Value(t238897), SITE(153121)); t238897; });
(void)({ const double t238898 = 9.0; set(self, NM(438), Value(t238898), SITE(153122)); t238898; });
(void)({ const Value t238899[] = {Value(111.0), Value(40.0)}; call(say5_94483, undefined, t238899, uint32_t(2)); });
(void)({ const Value t238900[] = {Value(112.0), Value((num(e_94498) - num(at14_94487)))}; call(send2_94482, undefined, t238900, uint32_t(2)); });
}
}
}
}
(void)({ const double t238902 = Jmax(0.0, (num(({ const Value t238901 = get(self, NM(438), SITE(153123)); truthy(t238901) ? t238901 : Value(0.0); })) - num(dt_94476))); set(self, NM(438), Value(t238902), SITE(153124)); t238902; });
(void)({ const Value t238903[] = {Value(111.0), Value((slabs2_94485 ? G.JOINT2_4325 : (({ Value t238904 = get(self, NM(172), SITE(153125)); !equal(t238904, ({ 0.0; undefined; })); }) ? 40.0 : 0.0)))}; call(say5_94483, undefined, t238903, uint32_t(2)); });
if ((slabs2_94485 && (({ Value t238905 = get(self, NM(464), SITE(153126)); !equal(t238905, get(here3_94472, NM(464), SITE(153127))); }) || (Jmod(num(get(self, NM(97), SITE(153128))), 90.0) == 0.0)))) {
{
double x_94499 = ({ Value t238906 = add(pos_94473, front6_94475); (num(t238906) - num(get(here3_94472, NM(464), SITE(153129)))); });
(void)({ const Value t238907[] = {Value(112.0), Value(({ double t238910 = G.JOINT2_4325; (t238910 - ({ double t238909 = ({ double t238908 = Jmod(x_94499, G.JOINT2_4325); (t238908 + G.JOINT2_4325); }); Jmod(t238909, G.JOINT2_4325); })); }))}; call(send2_94482, undefined, t238907, uint32_t(2)); });
}
}
{
Value j_94500 = (slabs2_94485 ? Value(std::floor(({ double t238912 = ({ Value t238911 = add(pos_94473, front6_94475); (num(t238911) - num(get(here3_94472, NM(464), SITE(153130)))); }); (t238912 / G.JOINT2_4325); }))) : ({ 0.0; undefined; }));
if (((!equal(j_94500, ({ 0.0; undefined; })) && ({ Value t238913 = get(self, NM(1092), SITE(153131)); !equal(t238913, ({ 0.0; undefined; })); })) && !equal(j_94500, get(self, NM(1092), SITE(153132))))) {
(void)({ const bool t238914 = true; set(self, NM(265), Value(t238914), SITE(153133)); t238914; });
}
(void)({ const Value t238915 = j_94500; set(self, NM(1092), t238915, SITE(153134)); t238915; });
}
(void)({ const Value t238916 = (slabs2_94485 ? get(here3_94472, NM(464), SITE(153135)) : ({ 0.0; undefined; })); set(self, NM(464), t238916, SITE(153136)); t238916; });
({ const Value t238917 = self; const Value t238919 = get(t238917, NM(97), SITE(153137)); const double t238920 = (num(t238919) + 1.0); set(t238917, NM(97), Value(t238920), SITE(153138)); t238920; });
Value wide4_94489 = (truthy(({ const Value t238921 = away3_94486; !truthy(t238921) ? t238921 : exit_94481; })) ? get(exit_94481, NM(1270), SITE(153139)) : Value(0.0)); Value out9_94490 = (less(wide4_94489, Value(0.0), 1) ? wide4_94489 : (truthy(({ const Value t238928 = ({ const Value t238927 = away3_94486; truthy(t238927) ? t238927 : get(here3_94472, NM(465), SITE(153142)); }); truthy(t238928) ? t238928 : get(here3_94472, NM(432), SITE(153143)); })) ? Value(0.0) : ({ const Value t238922[] = {Value((num(({ const Value t238926 = ({ Value t238924; t238924 = ({ const Value t238925 = get(T4_94477, NM(814), SITE(153140)); if (t238925.none()) goto L238923; get(t238925, NM(1273), SITE(153141)); }); L238923: t238924; }); truthy(t238926) ? t238926 : Value(0.0); })) / 0.9))}; call(G.clamp25_4324, undefined, t238922, uint32_t(1)); }))); Value kind3_94491 = (less(out9_94490, Value(0.0), 1) ? ({ const Value t238929[] = {world_94471, pos_94473, made(SHAPE(1522), {white2_94478, wet6_94479})}; call(G.verge2_5828, undefined, t238929, uint32_t(3)); }) : get(self, NM(9), SITE(153144)));
if (less(out9_94490, Value(0.0), 1)) {
{
(void)({ const Value t238930 = kind3_94491; set(self, NM(9), t238930, SITE(153145)); t238930; });
(void)({ const Value t238931[] = {Value(113.0), ({ const Value t238932 = element(G.BESIDE2_4323, kind3_94491); !t238932.none() ? t238932 : Value(4.0); })}; call(say5_94483, undefined, t238931, uint32_t(2)); });
}
}
(void)({ const Value t238933[] = {Value(114.0), Value((Jround((num(out9_94490) * 20.0)) / 20.0))}; call(say5_94483, undefined, t238933, uint32_t(2)); });
Value across2_94492 = (truthy(({ const Value t238935 = exit_94481; !truthy(t238935) ? t238935 : Value((std::fabs(num(get(exit_94481, NM(580), SITE(153148)))) > 0.5)); })) ? get(exit_94481, NM(580), SITE(153146)) : (truthy(away3_94486) ? Value(0.0) : ({ const Value t238934 = get(T4_94477, NM(2659), SITE(153147)); truthy(t238934) ? t238934 : Value(0.0); }))); double a2_94493 = ((std::fabs(num(v_94474)) < 8.0) ? 0.0 : std::fabs(num(across2_94492)));
(void)({ const Value t238936[] = {Value(115.0), Value(((a2_94493 < 2.0) ? 0.0 : (Jround((a2_94493 * 4.0)) / 4.0)))}; call(say5_94483, undefined, t238936, uint32_t(2)); });
{
Value to_94501 = ({ const Value t238937[] = {Value((num((truthy(({ const Value t238939 = exit_94481; !truthy(t238939) ? t238939 : Value((std::fabs(num(get(exit_94481, NM(580), SITE(153151)))) > 0.5)); })) ? get(exit_94481, NM(580), SITE(153149)) : Value((truthy(away3_94486) ? 0.0 : (-num(({ const Value t238938 = get(T4_94477, NM(2659), SITE(153150)); truthy(t238938) ? t238938 : Value(0.0); }))))))) * 0.0075)), Value((-0.07)), Value(0.07)}; call(G.clamp25_4324, undefined, t238937, uint32_t(3)); });
{ double q2_94502 = Jmin(0.1, num(dt_94476));
for (; (q2_94502 > 0.0); (void)(q2_94502 = (q2_94502 - 0.008))) {
{
double h4_94503 = Jmin(0.008, q2_94502);
(void)({ const Value t238941 = self; const Value t238943 = get(t238941, NM(3661), SITE(153152)); const Value t238944 = add(t238943, Value((({ double t238945 = (110.0 * (num(to_94501) - num(get(self, NM(620), SITE(153153))))); (t238945 - (9.0 * num(get(self, NM(3661), SITE(153154))))); }) * h4_94503))); set(t238941, NM(3661), t238944, SITE(153155)); t238944; });
(void)({ const Value t238946 = self; const Value t238948 = get(t238946, NM(620), SITE(153156)); const Value t238949 = add(t238948, Value((num(get(self, NM(3661), SITE(153157))) * h4_94503))); set(t238946, NM(620), t238949, SITE(153158)); t238949; });
}
} }
}
(void)({ const Value t238952 = ({ const Value t238950[] = {Value(({ double t238951 = (num(out9_94490) * ((equal(kind3_94491, TX(1729)) || equal(kind3_94491, TX(1727))) ? 0.6 : 1.0)); (t238951 + ((equal(made4_94484, TX(5)) || equal(made4_94484, TX(187))) ? 0.3 : 0.0)); }))}; call(G.clamp25_4324, undefined, t238950, uint32_t(1)); }); set(self, NM(2161), t238952, SITE(153159)); t238952; });
return self;
}
// say5 144365
Value w16705(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value send2_94482 = c.fn->held_()[0];  Value k_94494 = c[0]; Value x_94495 = c[1]; Value t238953 = c[2]; if (t238953.undef()) t238953 = Value(0.0); Value near13_94496 = t238953; 
Value w_94497 = element(get(self, NM(1989), SITE(153160)), k_94494);
if (((equal(w_94497, ({ 0.0; undefined; })) || less(Value(std::fabs((num(w_94497) - num(x_94495)))), near13_94496, 1)) || (equal(x_94495, Value(0.0)) && !equal(w_94497, Value(0.0))))) {
{
(void)({ const Value t238954 = x_94495; put(get(self, NM(1989), SITE(153161)), k_94494, t238954); t238954; });
(void)({ const Value t238955[] = {k_94494, x_94495}; call(send2_94482, undefined, t238955, uint32_t(2)); });
}
}
return undefined;
}
// news 144579
Value w16721(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const bool t239156 = ({ Value t239155 = get(get(self, NM(162), SITE(153413)), NM(389), SITE(153414)); equal(t239155, Value(G.LIVE2_1285)); }); !t239156 ? Value(t239156) : get(self, NM(2188), SITE(153415)); }))) {
{
Value w_94533 = get(self, NM(2188), SITE(153416));
(void)({ Value t239157 = get(w_94533, NM(911), SITE(153417)); f1698(t239157, Value(function(w16722, "", 1, {w_94533}, 2)), undefined, undefined); });
}
}
return undefined;
}
// Y 145417
Value f16818(double v2_94912, double top2_94887, double foot7_94888) { Globals& G = *now_; 
return ({ const Value t240437[] = {Value(top2_94887), Value(foot7_94888), Value(v2_94912)}; call(G.mix16_4347, undefined, t240437, uint32_t(3)); });
}
// moved 146467
Value w16877(const Call& c) { (void)c;     Value x_95058 = c[0]; 
return Value(!!truthy(get(get(get(x_95058, NM(64), SITE(155312)), NM(1934), SITE(155313)), NM(204), SITE(155314))));
}
// then 147107
Value w17058(const Call& c) { (void)c;     Value x_95228 = c[0]; Value k_95229 = c[1]; 
return ({ Arr* t240996 = array(2); spread(t240996, (equal(k_95229, TX(2186)) ? listed({listed({TX(26), TX(14870)})}) : listed({listed({TX(26), TX(14853)}), listed({TX(2438), TX(14871), TX(14872)})}))); t240996->push(listed({TX(26), TX(14873)})); Value{t240996}; });
}
// lines 147224
Value w17090(const Call& c) { (void)c;     Value x_95270 = c[0]; 
Value e_95271 = get(get(get(x_95270, NM(64), SITE(155578)), NM(1934), SITE(155579)), NM(65), SITE(155580));
return (equal(e_95271, TX(2867)) ? ({ Arr* t241035 = array(5); t241035->push(listed({TX(2438), TX(15003), TX(150)})); t241035->push(listed({TX(1383), TX(2676)})); t241035->push(listed({TX(26), TX(15004)})); t241035->push(listed({TX(2438), TX(15005), TX(150)})); spread(t241035, (truthy(get(get(x_95270, NM(166), SITE(155581)), NM(1952), SITE(155582))) ? listed({listed({TX(2438), TX(15006), TX(150)})}) : Value(array()))); Value{t241035}; }) : (equal(e_95271, TX(2868)) ? listed({listed({TX(2438), TX(15007), TX(150)}), listed({TX(1383), TX(15008)}), listed({TX(26), TX(15009)}), listed({TX(2438), TX(15010), TX(150)})}) : listed({listed({TX(1383), TX(15011)}), listed({TX(2438), TX(15012), TX(13542)}), listed({TX(2438), TX(15013), TX(13542)}), listed({TX(1383), TX(4431)}), listed({TX(26), TX(15014)})})));
}
// function 147314
Value w17116(const Call& c) { (void)c;     Value x_95287 = c[0]; 
return get(get(x_95287, NM(166), SITE(155614)), NM(73), SITE(155615));
}
// function 147348
Value w17138(const Call& c) { (void)c;     Value x_95310 = c[0]; 
return Value((less(get(x_95310, NM(97), SITE(155666)), Value(9.0), 1) && less(get(x_95310, NM(97), SITE(155667)), Value(19.0), 0)));
}
// function 147355
Value w17144(const Call& c) { Globals& G = *now_; (void)c;     Value x_95316 = c[0]; 
return Value(!truthy(({ const Value t241074[] = {x_95316}; call(G.open8_4391, undefined, t241074, uint32_t(1)); })));
}
// the 147685
Value w17166(const Call& c) { Globals& G = *now_; (void)c;     Value i_95366 = c[0]; Value lent2_95367 = c[1]; 
return ({ const Value t241121 = ({ const bool t241119 = !truthy(lent2_95367); !t241119 ? Value(t241119) : ({ const Value t241118[] = {i_95366}; call(G.given_4419, undefined, t241118, uint32_t(1)); }); }); truthy(t241121) ? t241121 : add(TX(3206), ({ const Value t241120[] = {i_95366}; call(G.carName_4418, undefined, t241120, uint32_t(1)); })); });
}
// odoCurve 147858
Value w17197(const Call& c) { Globals& G = *now_; (void)c;     Value i_95415 = c[0]; Value km_95416 = c[1]; 
Value c2_95417 = element(G.CARS4_4412, i_95415); double f3_95418 = (less(get(c2_95417, NM(374), SITE(155759)), Value(1981.0), 0) ? 0.75 : 0.3);
return Value((f3_95418 + ((1.0 - f3_95418) * std::exp(({ double t241212 = (-num(km_95416)); (t241212 / num(({ const Value t241211 = ({ Value t241210 = made(SHAPE(2372), {Value(900000.0), Value(40000.0)}); element(t241210, get(c2_95417, NM(9), SITE(155760))); }); truthy(t241211) ? t241211 : Value(100000.0); }))); })))));
}
// function 148389
Value w17286(const Call& c) { (void)c;     Value c3_95589 = c[0]; 
return Value(f4796(c3_95589, undefined, undefined));
}
// ok 148437
Value w17295(const Call& c) { (void)c;      
return Value(true);
}
// title 148446
Value w17317(const Call& c) { (void)c;      
return TX(15142);
}
// function 148455
Value w17349(const Call& c) { (void)c;     Value x_95628 = c[0]; 
return Value(!truthy(get(x_95628, NM(1824), SITE(156066))));
}
// ask 149253
Value w17450(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95890 = c[0]; Value k_95891 = c[1]; Value what_95892 = c[2]; 
(void)({ const Value t242686[] = {s2_95890}; call(G.free2_4568, undefined, t242686, uint32_t(1)); });
Value g_95893 = ({ Value t242687 = get(s2_95890, NM(1884), SITE(156847)); element(t242687, num(k_95891)); });
(void)({ const Value t242688[] = {g_95893, TX(15337)}; call(G.need2_4567, undefined, t242688, uint32_t(2)); });
Value r_95894 = ({ Value t242689 = G.RIVALS_4455; element(t242689, get(g_95893, NM(1732), SITE(156848))); }); Value m3_95895 = ({ Value t242690 = get(s2_95890, NM(1900), SITE(156849)); element(t242690, get(g_95893, NM(1732), SITE(156850))); });
(void)({ const Value t242691[] = {Value(less(get(g_95893, NM(1914), SITE(156851)), Value(2.0), 0)), TX(15338)}; call(G.need2_4567, undefined, t242691, uint32_t(2)); });
({ const Value t242692 = g_95893; const Value t242694 = get(t242692, NM(1914), SITE(156852)); const double t242695 = (num(t242694) + 1.0); set(t242692, NM(1914), Value(t242695), SITE(156853)); t242695; });
if (equal(what_95892, TX(2649))) {
{
if (truthy(({ const Value t242696[] = {s2_95890, Value((less(get(m3_95895, NM(1992), SITE(156854)), Value(3.0), 3) ? 0.7 : 0.5))}; call(G.hit_4408, undefined, t242696, uint32_t(2)); }))) {
(void)({ const Value t242698 = ({ const Value t242697[] = {add(get(g_95893, NM(914), SITE(156855)), Value(0.1))}; call(G.r2_4398, undefined, t242697, uint32_t(1)); }); set(g_95893, NM(914), t242698, SITE(156856)); t242698; });
} else {
if (truthy(({ const Value t242699[] = {s2_95890, Value(0.4)}; call(G.hit_4408, undefined, t242699, uint32_t(2)); }))) {
{
(void)({ const Value t242700 = get(s2_95890, NM(1884), SITE(156857)); ({ const Value t242701[] = {Value(num(k_95891)), Value(1.0)}; invoke(t242700, NM(292), SITE(156858), t242701, uint32_t(2)); }); });
(void)({ const Value t242702[] = {s2_95890, ({ const Value t242703[] = {s2_95890, TX(15339), listed({glue({TX(15340), get(r_95894, NM(97), SITE(156859)), TX(15341), ({ const Value t242704[] = {({ const Value t242705[] = {r_95894}; call(G.he_4463, undefined, t242705, uint32_t(1)); })}; call(G.cap3_4465, undefined, t242704, uint32_t(1)); }), TX(15342), ({ const Value t242706[] = {r_95894}; call(G.he_4463, undefined, t242706, uint32_t(1)); }), TX(15343)}), glue({TX(15340), get(r_95894, NM(97), SITE(156860)), TX(15341), ({ const Value t242707[] = {({ const Value t242708[] = {r_95894}; call(G.he_4463, undefined, t242708, uint32_t(1)); })}; call(G.cap3_4465, undefined, t242707, uint32_t(1)); }), TX(15344), ({ const Value t242709[] = {r_95894}; call(G.he_4463, undefined, t242709, uint32_t(1)); }), TX(15345)}), glue({get(r_95894, NM(97), SITE(156861)), TX(15346)}), glue({TX(15347), get(r_95894, NM(97), SITE(156862)), TX(15348)}), glue({get(r_95894, NM(97), SITE(156863)), TX(15349)}), glue({TX(15350), get(r_95894, NM(97), SITE(156864)), TX(15351), ({ const Value t242710[] = {r_95894}; call(G.he_4463, undefined, t242710, uint32_t(1)); }), TX(15352)}), glue({get(r_95894, NM(97), SITE(156865)), TX(15353)})})}; call(G.say2_4410, undefined, t242703, uint32_t(3)); })}; call(G.note_4468, undefined, t242702, uint32_t(2)); });
}
} else {
(void)({ const Value t242711 = TX(15354); set(g_95893, NM(1168), t242711, SITE(156866)); t242711; });
}
}
}
} else {
{
(void)({ const Value t242712[] = {Value(({ double t242713 = (num(get(g_95893, NM(2017), SITE(156867))) * 2.0); less(Value(t242713), get(m3_95895, NM(1969), SITE(156868)), 2); })), TX(15355)}; call(G.need2_4567, undefined, t242712, uint32_t(2)); });
if (truthy(({ const Value t242714[] = {s2_95890, Value((less(get(m3_95895, NM(1992), SITE(156869)), Value(2.0), 3) ? 0.75 : 0.5))}; call(G.hit_4408, undefined, t242714, uint32_t(2)); }))) {
{
(void)({ const Value t242715 = g_95893; const Value t242717 = get(t242715, NM(2017), SITE(156870)); const double t242718 = (num(t242717) * 2.0); set(t242715, NM(2017), Value(t242718), SITE(156871)); t242718; });
}
} else {
(void)({ const Value t242719 = TX(15356); set(g_95893, NM(1168), t242719, SITE(156872)); t242719; });
}
}
}
return undefined;
}
// weekly 149379
Value w17476(const Call& c) { Globals& G = *now_; (void)c;     Value l_95945 = c[0]; 
return ({ const Value t242853 = get(l_95945, NM(1849), SITE(157003)); truthy(t242853) ? t242853 : ({ const Value t242852[] = {Value(Jround((num(get(l_95945, NM(1182), SITE(157004))) * 0.015))), Value(15.0), Value(60.0)}; call(G.clamp29_4397, undefined, t242852, uint32_t(3)); }); });
}
// function 150527
Value w17562(const Call& c) { Globals& G = *now_; (void)c;     Value c3_96144 = c[0]; 
return ({ const Value t243584[] = {get(c3_96144, NM(92), SITE(157796))}; call(G.roadable_4478, undefined, t243584, uint32_t(1)); });
}
// function 150560
Value w17601(const Call& c) { (void)c;   const Value c2_96192 = c.fn->held_()[0]; const Value k_96193 = c.fn->held_()[1];  Value j_96207 = c[0]; 
return Value((((((((!(equal(j_96207, TX(3094)) && (less(get(c2_96192, NM(1840), SITE(158132)), Value(75.0), 1) || less(get(c2_96192, NM(1840), SITE(158133)), Value(0.0), 2))) && !(equal(j_96207, TX(3085)) && less(get(c2_96192, NM(1840), SITE(158134)), Value(90.0), 1))) && !truthy(({ const bool t243967 = equal(j_96207, TX(3084)); !t243967 ? Value(t243967) : ({ const bool t243966 = (less(get(c2_96192, NM(1840), SITE(158135)), Value(45.0), 1) || less(get(k_96193, NM(1965), SITE(158136)), Value(100000.0), 1)); t243966 ? Value(t243966) : get(c2_96192, NM(365), SITE(158137)); }); }))) && !truthy(({ const Value t243970 = get(c2_96192, NM(1911), SITE(158138)); !truthy(t243970) ? t243970 : ({ const Value t243968 = listed({TX(3094), TX(3085)}); ({ const Value t243969[] = {j_96207}; invoke(t243968, NM(249), SITE(158139), t243969, uint32_t(1)); }); }); }))) && !truthy(({ const Value t243973 = get(c2_96192, NM(382), SITE(158140)); !truthy(t243973) ? t243973 : ({ const Value t243971 = listed({TX(3094), TX(3085)}); ({ const Value t243972[] = {j_96207}; invoke(t243971, NM(249), SITE(158141), t243972, uint32_t(1)); }); }); }))) && !(equal(j_96207, TX(242)) && less(get(c2_96192, NM(1860), SITE(158142)), Value(80.0), 1))) && !(equal(j_96207, TX(2627)) && less(get(c2_96192, NM(1868), SITE(158143)), Value(75.0), 1))) && !(equal(j_96207, TX(2625)) && less(get(c2_96192, NM(1870), SITE(158144)), Value(75.0), 1))));
}
// function 150597
Value w17627(const Call& c) { (void)c;   const Value c2_96244 = c.fn->held_()[0]; const Value now4_96245 = c.fn->held_()[1]; const Value s2_96242 = c.fn->held_()[2];  Value p_96249 = c[0]; Value n3_96250 = c[1]; 
return f17626(n3_96250, get(p_96249, NM(97), SITE(158252)), c2_96244, now4_96245, s2_96242);
}
// function 150607
Value w17640(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_96263 = c.fn->held_()[0];  Value h4_96274 = c[0]; Value k2_96275 = c[1]; 
return listed({({ const Value t244166[] = {({ const Value t244167[] = {get(h4_96274, NM(92), SITE(158385))}; call(G.carName_4418, undefined, t244167, uint32_t(1)); }), listed({TX(3176), k2_96275, Value(0.0)}), made(SHAPE(697), {get(h4_96274, NM(231), SITE(158386)), glue({TX(2727), ({ const Value t244168[] = {Value((num(element(get(({ Value t244169 = G.T3_4417; element(t244169, get(h4_96274, NM(92), SITE(158387))); }), NM(1807), SITE(158388)), 2.0)) * 1.012))}; call(G.sec5_4403, undefined, t244168, uint32_t(1)); }), TX(15761), ({ const Value t244170[] = {get(h4_96274, NM(1978), SITE(158389))}; call(G.money_4401, undefined, t244170, uint32_t(1)); }), TX(2700), (less(get(({ Value t244171 = G.CARS4_4412; element(t244171, get(h4_96274, NM(92), SITE(158390))); }), NM(1965), SITE(158391)), Value(60000.0), 1) ? TX(15762) : TX(26))}), ((({ Value t244175 = get(get(s2_96263, NM(1875), SITE(158396)), NM(3764), SITE(158397)); less(t244175, ({ const Value t244174[] = {s2_96263}; call(G.stamp2_4502, undefined, t244174, uint32_t(1)); }), 1); }) && less(get(({ Value t244176 = G.CARS4_4412; element(t244176, get(h4_96274, NM(92), SITE(158398))); }), NM(1965), SITE(158399)), Value(20000.0), 3)) ? TX(15336) : ((less(get(({ Value t244172 = G.CARS4_4412; element(t244172, get(h4_96274, NM(92), SITE(158392))); }), NM(1965), SITE(158393)), Value(60000.0), 1) && ({ Value t244173 = get(s2_96263, NM(866), SITE(158394)); less(t244173, add(get(h4_96274, NM(231), SITE(158395)), Value(2500.0)), 0); })) ? TX(15763) : TX(26)))})}; call(G.ch_4625, undefined, t244166, uint32_t(3)); }), ({ const Value t244177[] = {glue({({ const Value t244178[] = {get(h4_96274, NM(92), SITE(158400))}; call(G.carName_4418, undefined, t244178, uint32_t(1)); }), TX(15764)}), listed({TX(3176), k2_96275, Value(1.0)}), made(SHAPE(697), {({ Value t244180 = get(h4_96274, NM(231), SITE(158401)); add(t244180, ({ const Value t244179[] = {Value((num(get(h4_96274, NM(231), SITE(158402))) * 0.45))}; call(G.round52_4402, undefined, t244179, uint32_t(1)); })); }), glue({TX(15765), ({ const Value t244181[] = {({ const Value t244182[] = {Value((num(get(h4_96274, NM(1978), SITE(158403))) * 0.3))}; call(G.round52_4402, undefined, t244182, uint32_t(1)); })}; call(G.money_4401, undefined, t244181, uint32_t(1)); }), TX(2700)}), ((({ Value t244186 = get(get(s2_96263, NM(1875), SITE(158408)), NM(3764), SITE(158409)); less(t244186, ({ const Value t244185[] = {s2_96263}; call(G.stamp2_4502, undefined, t244185, uint32_t(1)); }), 1); }) && less(get(({ Value t244187 = G.CARS4_4412; element(t244187, get(h4_96274, NM(92), SITE(158410))); }), NM(1965), SITE(158411)), Value(20000.0), 3)) ? TX(15336) : ((less(get(({ Value t244183 = G.CARS4_4412; element(t244183, get(h4_96274, NM(92), SITE(158404))); }), NM(1965), SITE(158405)), Value(60000.0), 1) && ({ Value t244184 = get(s2_96263, NM(866), SITE(158406)); less(t244184, Value(((num(get(h4_96274, NM(231), SITE(158407))) * 1.45) + 2500.0)), 0); })) ? TX(15763) : TX(26)))})}; call(G.ch_4625, undefined, t244177, uint32_t(3)); })});
}
// run 150686
Value w17683(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t244336; t244336 = ({ const Value t244337 = get(get(get(self, NM(3402), SITE(158548)), NM(575), SITE(158549)), NM(2253), SITE(158550)); if (t244337.none()) goto L244335; get(t244337, NM(311), SITE(158551)); }); L244335: t244336; });
}
// function 152119
Value w17843(const Call& c) { (void)c;   const Value c2_96770 = c.fn->held_()[0];  Value p_96771 = c[0]; 
(void)({ const Value t245530 = p_96771; ({ const Value t245531[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.13), TX(1718), Value(1.0), Value(0.02)}; invoke(t245530, NM(108), SITE(159973), t245531, uint32_t(7)); }); });
(void)({ const Value t245532 = p_96771; ({ const Value t245533[] = {listed({listed({Value(0.07), Value(0.03)}), listed({Value(0.19), Value(0.16)})}), TX(1718), Value(0.02)}; invoke(t245532, NM(223), SITE(159974), t245533, uint32_t(3)); }); });
double u_96772 = Jmod(num(get(c2_96770, NM(104), SITE(159975))), 6.0);
if ((u_96772 < 0.5)) {
(void)({ const Value t245534 = p_96771; ({ const Value t245535[] = {Value(0.2), Value((0.15 - ((u_96772 * u_96772) * 0.6))), Value(0.006), Value(0.01), TX(3583), Value(0.0)}; invoke(t245534, NM(599), SITE(159976), t245535, uint32_t(6)); }); });
}
return undefined;
}
// run8 152439
Value w17918(const Call& c) { (void)c;     Value G15_96868 = c[0]; 
return Value(({ double t245662 = (truthy(({ const Value t245657 = get(G15_96868, NM(2111), SITE(160065)); !truthy(t245657) ? t245657 : get(G15_96868, NM(530), SITE(160066)); })) ? (({ double t245656 = ({ Value t245655 = get(G15_96868, NM(110), SITE(160062)); (num(t245655) - num(get(G15_96868, NM(1865), SITE(160063)))); }); (t245656 + (num(get(G15_96868, NM(749), SITE(160064))) / 2.0)); }) + 0.1) : 0.0); double t245663 = ({ Value t245659 = ({ Value t245658 = get(get(G15_96868, NM(336), SITE(160067)), NM(0), SITE(160068)); add(t245658, Value((num(get(get(G15_96868, NM(336), SITE(160069)), NM(108), SITE(160070))) * 0.6))); }); (num(t245659) - num(get(G15_96868, NM(110), SITE(160071)))); }); Jmax(Jmax(Jmax(1.95, t245662), t245663), ({ double t245661 = ({ Value t245660 = get(G15_96868, NM(110), SITE(160072)); (num(t245660) - num(get(get(G15_96868, NM(513), SITE(160073)), NM(0), SITE(160074)))); }); (t245661 + (num(get(get(G15_96868, NM(513), SITE(160075)), NM(108), SITE(160076))) * 0.6)); })); }));
}
// RARE 153468
Value w18074(const Call& c) { Globals& G = *now_; (void)c;      
return G.RARE3_4843;
}
// function 153983
Value w18140(const Call& c) { (void)c;   const Value r_97365 = c.fn->held_()[0]; const Value c2_97359 = c.fn->held_()[1]; Box* n3_97363 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value p_97368 = c[0]; 
return ({ const Value t247008 = p_97368; ({ const Value t247009[] = {Value(0.0), Value(0.0), Value(function(w18141, "", 1, {r_97365}, 2)), ({ double t247012 = ({ Value t247011 = get(c2_97359, NM(104), SITE(161074)); (num(t247011) * (1.4 + (1.2 * num(({ const Value t247010[] = {Value(3.0)}; call(r_97365, undefined, t247010, uint32_t(1)); }))))); }); add(Value(t247012), n3_97363->v); })}; invoke(t247008, NM(410), SITE(161075), t247009, uint32_t(4)); }); });
}
// function 155235
Value w18313(const Call& c) { Globals& G = *now_; (void)c;     Value p3_97786 = c[0]; 
(void)({ const Value t248342 = p3_97786; ({ const Value t248343[] = {Value(0.0), Value(0.4), Value(0.5)}; invoke(t248342, NM(289), SITE(161940), t248343, uint32_t(3)); }); });
{ double n3_97787 = 0.0;
for (; (n3_97787 < 3.0); (n3_97787 = (n3_97787 + 1.0))) {
{
(void)({ const Value t248345 = p3_97786; ({ const Value t248346[] = {Value((-0.3)), Value((n3_97787 * 0.22)), Value(0.6), Value(0.21), TX(1693), G.INK14_4849, Value(0.08)}; invoke(t248345, NM(108), SITE(161941), t248346, uint32_t(7)); }); });
(void)({ const Value t248347 = p3_97786; ({ const Value t248348[] = {Value((-0.3)), Value(((n3_97787 * 0.22) + 0.05)), Value(0.6), Value(0.11), (truthy(double(i32(n3_97787) & i32(1.0))) ? TX(5326) : TX(4299)), Value(0.0)}; invoke(t248347, NM(108), SITE(161942), t248348, uint32_t(6)); }); });
(void)({ const Value t248349 = p3_97786; ({ const Value t248350[] = {Value((-0.13)), Value(((n3_97787 * 0.22) + 0.05)), Value(0.16), Value(0.11), (truthy(double(i32(n3_97787) & i32(1.0))) ? TX(4299) : TX(5326)), Value(0.0)}; invoke(t248349, NM(108), SITE(161943), t248350, uint32_t(6)); }); });
}
} }
(void)({ const Value t248351 = p3_97786; ({ const Value t248352[] = {TX(16254), Value(0.0), TX(1693), Value(0.05)}; invoke(t248351, NM(768), SITE(161944), t248352, uint32_t(4)); }); });
return undefined;
}
// function 158715
Value w18757(const Call& c) { Globals& G = *now_; (void)c;     Value p3_99052 = c[0]; 
return ({ const Value t251874[] = {p3_99052}; call(G.brick_1397, undefined, t251874, uint32_t(1)); });
}
// function 159129
Value w18850(const Call& c) { (void)c;   const Value G15_99262 = c.fn->held_()[0]; const Value m3_99263 = c.fn->held_()[1]; const Value t_99264 = c.fn->held_()[2];  Value p_99267 = c[0]; 
return f5678(p_99267, G15_99262, m3_99263, t_99264);
}
// lid5 159275
Value w18870(const Call& c) { Globals& G = *now_; (void)c;     Value p_99308 = c[0]; Value h4_99309 = c[1]; 
(void)({ const Value t252465 = p_99308; ({ const Value t252466[] = {glue({TX(1626), Value(((-0.17) * num(h4_99309))), TX(16473), Value((0.2 * num(h4_99309))), TX(190), Value((0.17 * num(h4_99309))), TX(6431)}), TX(16474), G.INK16_5019, Value(0.006)}; invoke(t252465, NM(768), SITE(165532), t252466, uint32_t(4)); }); });
(void)({ const Value t252467 = p_99308; ({ const Value t252468[] = {Value(0.0), Value((0.14 * num(h4_99309))), Value((0.03 * num(h4_99309))), TX(16124), G.INK16_5019, Value(0.005)}; invoke(t252467, NM(94), SITE(165533), t252468, uint32_t(6)); }); });
return undefined;
}
// function 159431
Value w18882(const Call& c) { Globals& G = *now_; (void)c;   const double w_99344 = num(c.fn->held_()[0]); const double l_99343 = num(c.fn->held_()[1]);  Value p3_99345 = c[0]; 
return ({ const Value t252573 = p3_99345; ({ const Value t252574[] = {Value(0.0), Value(((-w_99344) / 2.0)), Value(l_99343), Value(w_99344), TX(3998), G.INK16_5019, Value((w_99344 / 2.0))}; invoke(t252573, NM(108), SITE(165587), t252574, uint32_t(7)); }); });
}
// hen 159694
Value w18930(const Call& c) { Globals& G = *now_; (void)c;     Value p_99433 = c[0]; Value a2_99434 = c[1]; Value b_99435 = c[2]; Value o_99436 = c[3]; 
return ({ const Value t252892[] = {p_99433, a2_99434, b_99435, Value(function(w18931, "", 2, {o_99436}, 2))}; call(G.px2_5055, undefined, t252892, uint32_t(4)); });
}
// function 159879
Value w18956(const Call& c) { Globals& G = *now_; (void)c;   const Value col_99570 = c.fn->held_()[0];  Value p2_99584 = c[0]; 
return ({ const Value t253142 = p2_99584; ({ const Value t253143[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.014), element(element(G.COLS5_5079, col_99570), 1.0), Value(0.0)}; invoke(t253142, NM(599), SITE(165964), t253143, uint32_t(6)); }); });
}
// function 162625
Value w19317(const Call& c) { Globals& G = *now_; (void)c;   Box* i_101111 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_101112 = c[0]; 
return ({ const Value t257115[] = {p3_101112, Value((0.16 + (0.022 * num(i_101111->v))))}; call(G.spanner_1370, undefined, t257115, uint32_t(2)); });
}
// back 163098
Value w19400(const Call& c) { Globals& G = *now_; (void)c;     Value p_101313 = c[0]; Value w_101314 = c[1]; Value h4_101315 = c[2]; 
(void)({ const Value t257653[] = {p_101313, w_101314, h4_101315, TX(17084), TX(17085)}; call(G.night10_5191, undefined, t257653, uint32_t(5)); });
{ double i_101316 = 0.0;
for (; (i_101316 < 9.0); (i_101316 = (i_101316 + 1.0))) {
(void)({ const Value t257655 = p_101313; ({ const Value t257656[] = {listed({listed({Value(((i_101316 * 1.5) - 0.9)), Value(0.3)}), listed({Value(((i_101316 * 1.5) + 0.1)), Value((1.0 + (0.5 * num(({ const Value t257657[] = {Value(i_101316), Value(3.0)}; call(G.hash_29, undefined, t257657, uint32_t(2)); })))))}), listed({Value(((i_101316 * 1.5) + 1.2)), Value(0.3)})}), (truthy(Jmod(i_101316, 2.0)) ? TX(17086) : TX(17087)), Value(0.0)}; invoke(t257655, NM(584), SITE(168914), t257656, uint32_t(3)); }); });
} }
(void)({ const Value t257658 = p_101313; ({ const Value t257659[] = {Value((-0.1)), Value(0.3), add(w_101314, Value(0.2)), Value(0.16), TX(17088), Value(0.0)}; invoke(t257658, NM(108), SITE(168915), t257659, uint32_t(6)); }); });
(void)({ const Value t257660[] = {p_101313, w_101314, TX(17089), Value(0.3)}; call(G.tarmac2_5193, undefined, t257660, uint32_t(4)); });
{ double a2_101317 = 0.2;
for (; less(Value(a2_101317), w_101314, 0); (void)(a2_101317 = (a2_101317 + 1.6))) {
(void)({ const Value t257662 = p_101313; ({ const Value t257663[] = {Value(a2_101317), Value(0.1), Value(0.8), Value(0.035), TX(17090), Value(0.0)}; invoke(t257662, NM(108), SITE(168916), t257663, uint32_t(6)); }); });
} }
for (Walk t257664(listed({Value(0.55), Value((-0.55))})); t257664.next();) { Value r_101318 = t257664.now();
(void)({ const Value t257665 = p_101313; ({ const Value t257666[] = {Value(5.9), Value((-0.1)), Value(function(w19401, "", 1, {}, 2)), Value((num(r_101318) * 0.5)), Value(1.2), Value(0.9)}; invoke(t257665, NM(410), SITE(168917), t257666, uint32_t(6)); }); });
}
return undefined;
}
// live 163326
Value w19435(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_101405 = c.fn->held_()[0]; const bool T4_101406 = truthy(c.fn->held_()[1]); const Value y02_101408 = c.fn->held_()[2]; const Value draw4_101407 = c.fn->held_()[3]; const Value big3_101409 = c.fn->held_()[4]; const double foot7_101412 = num(c.fn->held_()[5]); const Value bw_101410 = c.fn->held_()[6]; const Value bh_101411 = c.fn->held_()[7];  Value p_101422 = c[0]; Value t_101423 = c[1]; 
(void)({ const Value t257994 = p_101422; ({ const Value t257995[] = {Value(3.3), Value(0.0), Value(function(w19436, "", 1, {q2_101405, Value(T4_101406), y02_101408, draw4_101407, big3_101409, t_101423, Value(foot7_101412), bw_101410, bh_101411}, 2))}; invoke(t257994, NM(410), SITE(169025), t257995, uint32_t(3)); }); });
(void)({ const Value t257996[] = {p_101422, Value(4.75), TX(2675), ({ Obj* t257997 = object(3); t257997->put(NM(104), t_101423); t257997->put(NM(96), Value((-1.0))); copyInto(t257997, (T4_101406 ? ({ Obj* t257998 = object(2); t257998->put(NM(95), (less(t_101423, Value(3.0), 0) ? TX(932) : TX(460))); copyInto(t257998, (less(t_101423, Value(3.0), 3) ? made(SHAPE(863), {made(SHAPE(1321), {listed({({ const Value t257999[] = {Value(0.2), Value(0.52), ({ const Value t258000[] = {t_101423, Value(3.0), Value(3.5)}; call(G.st3_5129, undefined, t258000, uint32_t(3)); })}; call(G.mix38_5174, undefined, t257999, uint32_t(3)); }), ({ const Value t258001[] = {Value((-0.22)), Value((-0.26)), ({ const Value t258002[] = {t_101423, Value(3.0), Value(3.5)}; call(G.st3_5129, undefined, t258002, uint32_t(3)); })}; call(G.mix38_5174, undefined, t258001, uint32_t(3)); })}), listed({Value(0.05), Value((-0.44))}), Value(0.05)})}) : Value(0.0))); Value{t257998}; }) : (less(t_101423, Value(4.4), 0) ? made(SHAPE(863), {made(SHAPE(601), {listed({Value(0.42), Value(((-0.2) + (0.3 * std::sin((M_PI * num(({ const Value t258003[] = {Value(((num(t_101423) - 2.4) / 2.0))}; call(G.clamp50_5173, undefined, t258003, uint32_t(1)); })))))))}), listed({Value(0.36), Value((-0.26))}), Value(0.1)})}) : made(SHAPE(547), {TX(932)})))); Value{t257997}; })}; call(G.man2_5182, undefined, t257996, uint32_t(4)); });
(void)({ const Value t258004[] = {p_101422, Value(1.95), TX(2781), made(SHAPE(2644), {add(t_101423, Value(1.0)), TX(50)})}; call(G.man2_5182, undefined, t258004, uint32_t(4)); });
return undefined;
}
// at14 163437
Value f19457(double sx_101465, Value f3_101466, Value p_101442, double X_101444, double Y_101445) { 
return ({ const Value t258150 = p_101442; ({ const Value t258151[] = {Value(X_101444), Value(Y_101445), f3_101466, Value(0.0), Value(sx_101465), Value(1.0)}; invoke(t258150, NM(410), SITE(169084), t258151, uint32_t(6)); }); });
}
// function 163883
Value w19498(const Call& c) { Globals& G = *now_; (void)c;   const Value t_101641 = c.fn->held_()[0];  Value p2_101642 = c[0]; 

(void)({ const Value t258449 = p2_101642; ({ const Value t258450[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.32), Value(((-0.02) + f19499(0.35, t_101641)))}), listed({Value(0.68), Value(((-0.05) + f19499(0.7, t_101641)))}), listed({Value(1.0), Value(((-0.12) + f19499(1.0, t_101641)))}), listed({Value(0.68), Value(((-0.2) + f19499(0.7, t_101641)))}), listed({Value(0.32), Value(((-0.27) + f19499(0.35, t_101641)))}), listed({Value(0.0), Value((-0.32))})}), TX(329), G.INK22_5224, Value(0.012)}; invoke(t258449, NM(584), SITE(169311), t258450, uint32_t(4)); }); });
return undefined;
}
// hole3 163931
Value w19509(const Call& c) { (void)c;     Value p_101692 = c[0]; Value a2_101693 = c[1]; Value b_101694 = c[2]; Value fresh4_101695 = c[3]; 
(void)({ const Value t258527 = p_101692; ({ const Value t258528[] = {a2_101693, b_101694, Value(0.05), Value(0.022), (truthy(fresh4_101695) ? TX(5389) : TX(17223))}; invoke(t258527, NM(599), SITE(169339), t258528, uint32_t(5)); }); });
if (!truthy(fresh4_101695)) {
(void)({ const Value t258529 = p_101692; ({ const Value t258530[] = {a2_101693, b_101694, Value(0.034), Value(0.013), TX(17224), Value(0.0)}; invoke(t258529, NM(599), SITE(169340), t258530, uint32_t(6)); }); });
} else {
(void)({ const Value t258531 = p_101692; ({ const Value t258532[] = {a2_101693, add(b_101694, Value(0.012)), Value(0.02), TX(1644)}; invoke(t258531, NM(94), SITE(169341), t258532, uint32_t(4)); }); });
}
return undefined;
}
// function 164301
Value w19574(const Call& c) { Globals& G = *now_; (void)c;     Value p_101876 = c[0]; Value w_101877 = c[1]; Value h4_101878 = c[2]; 
(void)({ const Value t259072 = p_101876; ({ const Value t259073[] = {Value((-0.1)), Value((-0.2)), add(w_101877, Value(0.2)), add(h4_101878, Value(0.3)), TX(5559), Value(0.0)}; invoke(t259072, NM(108), SITE(169619), t259073, uint32_t(6)); }); });
{ double i_101879 = 0.0;
for (; (i_101879 < 700.0); (i_101879 = (i_101879 + 1.0))) {
(void)({ const Value t259075 = p_101876; ({ const Value t259076[] = {Value((num(({ const Value t259077[] = {Value(1.0), Value(i_101879)}; call(G.hash_29, undefined, t259077, uint32_t(2)); })) * num(w_101877))), Value(((-0.1) + ({ Value t259079 = ({ const Value t259078[] = {Value(2.0), Value(i_101879)}; call(G.hash_29, undefined, t259078, uint32_t(2)); }); (num(t259079) * num(add(h4_101878, Value(0.1)))); }))), Value(0.008), Value(0.005), (truthy(Jmod(i_101879, 2.0)) ? TX(17318) : TX(17319)), Value(0.0)}; invoke(t259075, NM(108), SITE(169620), t259076, uint32_t(6)); }); });
} }
(void)({ const Value t259080 = p_101876; ({ const Value t259081[] = {Value((-0.1)), Value(0.41), add(w_101877, Value(0.2)), Value(0.1), TX(17320), Value(0.0)}; invoke(t259080, NM(108), SITE(169621), t259081, uint32_t(6)); }); });
{ double i_101880 = 0.0;
for (; (i_101880 < 30.0); (i_101880 = (i_101880 + 1.0))) {
(void)({ const Value t259083 = p_101876; ({ const Value t259084[] = {Value((num(({ const Value t259085[] = {Value(i_101880), Value(3.0)}; call(G.hash_29, undefined, t259085, uint32_t(2)); })) * num(w_101877))), Value((0.41 + (0.1 * num(({ const Value t259086[] = {Value(i_101880), Value(4.0)}; call(G.hash_29, undefined, t259086, uint32_t(2)); }))))), Value(0.02), Value(0.008), TX(5559), Value(0.0)}; invoke(t259083, NM(599), SITE(169622), t259084, uint32_t(6)); }); });
} }
(void)({ const Value t259087 = p_101876; ({ const Value t259088[] = {Value((-0.1)), Value(0.13), Value(function(w19575, "", 1, {}, 2)), Value(0.012)}; invoke(t259087, NM(410), SITE(169623), t259088, uint32_t(4)); }); });
(void)({ const Value t259089 = p_101876; ({ const Value t259090[] = {listed({listed({Value(0.72), Value(0.05)}), listed({Value(0.735), Value(0.33)})}), TX(3879), Value(0.016)}; invoke(t259089, NM(168), SITE(169624), t259090, uint32_t(3)); }); });
(void)({ const Value t259091[] = {p_101876, TX(17321), Value(0.8), Value(0.25), Value(0.11), TX(3879), Value(0.06)}; call(G.hand5_5266, undefined, t259091, uint32_t(7)); });
for (Walk t259092(listed({listed({Value(1.12), Value(0.6)}), listed({Value(1.36), Value(0.6)}), listed({Value(1.12), Value(0.73)}), listed({Value(1.36), Value(0.73)})})); t259092.next();) { const Value t259093 = listOf(t259092.now()); Value a2_101885 = element(t259093, 0.0); Value b_101886 = element(t259093, 1.0);
{
(void)({ const Value t259094 = p_101876; ({ const Value t259095[] = {a2_101885, b_101886, Value(0.03), TX(17223), G.INK22_5224, Value(0.003)}; invoke(t259094, NM(94), SITE(169625), t259095, uint32_t(6)); }); });
(void)({ const Value t259096 = p_101876; ({ const Value t259097[] = {a2_101885, b_101886, Value(0.02), TX(17224), Value(0.0)}; invoke(t259096, NM(94), SITE(169626), t259097, uint32_t(5)); }); });
}
}
(void)({ const Value t259098 = p_101876; ({ const Value t259099[] = {Value(1.36), Value(0.6), Value(function(w19576, "", 1, {}, 2))}; invoke(t259098, NM(410), SITE(169627), t259099, uint32_t(3)); }); });
return undefined;
}
// wetpits 164583
Value w19623(const Call& c) { (void)c;      
return made(SHAPE(1015), {Value(5.4), Value(0.5), listed({Value(92.0), Value(100.0), Value(128.0)}), listed({listed({Value(1.4), Value(1.9), Value(2.2), Value(2.2), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.6)}), listed({Value(4.6), Value(1.0), Value(2.0), Value(1.4), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.22)})}), listed({listed({Value(0.0), TX(6681), Value((-9.0)), Value(0.5), Value(0.3)}), listed({Value(4.0), TX(1743), Value((-15.0)), Value(0.8), Value(0.9)})}), Value(function(w19624, "back", 3, {}, 2)), Value(function(w19625, "live", 3, {}, 2)), Value(function(w19626, "over", 1, {}, 2))});
}
// back 164816
Value w19665(const Call& c) { Globals& G = *now_; (void)c;     Value p_102075 = c[0]; Value w_102076 = c[1]; Value h4_102077 = c[2]; 
(void)({ const Value t259757[] = {p_102075, w_102076, h4_102077, TX(17447), TX(17448)}; call(G.night10_5191, undefined, t259757, uint32_t(5)); });
Value l_102078 = listed({listed({Value((-0.2)), Value(0.3)})});
{ double i_102079 = 0.0;
for (; (i_102079 <= 14.0); (i_102079 = (i_102079 + 1.0))) {
(void)({ const Value t259759 = l_102078; ({ const Value t259760[] = {listed({Value((({ double t259761 = (i_102079 / 14.0); (t259761 * num(add(w_102076, Value(0.4)))); }) - 0.2)), Value((0.45 + (0.5 * num(({ const Value t259762[] = {Value(i_102079), Value(11.0)}; call(G.hash_29, undefined, t259762, uint32_t(2)); })))))})}; invoke(t259759, NM(5), SITE(169890), t259760, uint32_t(1)); }); });
} }
(void)({ const Value t259763 = l_102078; ({ const Value t259764[] = {listed({add(w_102076, Value(0.2)), Value(0.3)})}; invoke(t259763, NM(5), SITE(169891), t259764, uint32_t(1)); }); });
(void)({ const Value t259765 = p_102075; ({ const Value t259766[] = {l_102078, TX(17449), Value(0.0)}; invoke(t259765, NM(584), SITE(169892), t259766, uint32_t(3)); }); });
(void)({ const Value t259767 = p_102075; ({ const Value t259768[] = {Value((-0.1)), Value((-2.0)), add(w_102076, Value(0.2)), Value(2.42), ({ const Value t259769 = p_102075; ({ const Value t259770[] = {Value(0.0), Value(0.42), Value(0.0), Value((-0.7)), listed({Value(0.0), TX(17450)}), listed({Value(1.0), TX(17451)})}; invoke(t259769, NM(201), SITE(169893), t259770, uint32_t(6)); }); }), Value(0.0)}; invoke(t259767, NM(108), SITE(169894), t259768, uint32_t(6)); }); });
{ double i_102080 = 0.0;
for (; (i_102080 < 34.0); (i_102080 = (i_102080 + 1.0))) {
{
double a2_102081 = (num(({ const Value t259772[] = {Value(i_102080), Value(1.0)}; call(G.hash_29, undefined, t259772, uint32_t(2)); })) * num(w_102076)); double b_102082 = (0.34 - (0.95 * Jpow(num(({ const Value t259773[] = {Value(i_102080), Value(2.0)}; call(G.hash_29, undefined, t259773, uint32_t(2)); })), 1.4))); double s2_102083 = (0.12 + (0.3 * (0.4 - b_102082)));
(void)({ const Value t259774 = p_102075; ({ const Value t259775[] = {listed({listed({Value(a2_102081), Value(b_102082)}), listed({Value((a2_102081 + s2_102083)), Value((b_102082 + 0.03))}), listed({Value((a2_102081 + (s2_102083 * 1.8))), Value((b_102082 - 0.01))})}), TX(17452), Value(0.008)}; invoke(t259774, NM(168), SITE(169895), t259775, uint32_t(3)); }); });
}
} }
(void)({ const Value t259776 = p_102075; ({ const Value t259777[] = {Value((-0.1)), Value(0.3), add(w_102076, Value(0.2)), Value(0.02), TX(4336), Value(0.0)}; invoke(t259776, NM(108), SITE(169896), t259777, uint32_t(6)); }); });
return undefined;
}
// function 165391
Value w19776(const Call& c) { Globals& G = *now_; (void)c;     Value p_102437 = c[0]; Value w_102438 = c[1]; Value h4_102439 = c[2]; 
(void)({ const Value t260629[] = {p_102437, w_102438, h4_102439, TX(5105)}; call(G.speck2_5277, undefined, t260629, uint32_t(4)); });
(void)({ const Value t260630 = p_102437; ({ const Value t260631[] = {Value((-0.1)), Value((num(h4_102439) * 0.7)), add(w_102438, Value(0.2)), Value((num(h4_102439) * 0.1)), TX(17592), Value(0.0)}; invoke(t260630, NM(108), SITE(170297), t260631, uint32_t(6)); }); });
return undefined;
}
// horn2 167758
Value w20187(const Call& c) { Globals& G = *now_; (void)c;     Value v_103306 = c[0]; 
if (equal(v_103306, G.honking_5401)) {
return undefined;
}
Value none2_103307 = ({ const Value t263730 = v_103306; !truthy(t263730) ? t263730 : ({ Value t263726; t263726 = ({ const Value t263728 = ({ const Value t263727 = G.hornBook_5403; if (t263727.none()) goto L263725; get(t263727, NM(1376), SITE(173148)); }); if (t263728.none()) goto L263725; element(t263728, ({ const Value t263729[] = {get(G.S36_5332, NM(92), SITE(173149))}; call(G.bodyOf_161, undefined, t263729, uint32_t(1)); })); }); L263725: t263726; }); });
if (truthy(({ Value t263732; t263732 = ({ const Value t263733 = none2_103307; if (t263733.none()) goto L263731; get(t263733, NM(60), SITE(173150)); }); L263731: t263732; }))) {
(void)({ const Value t263734[] = {get(none2_103307, NM(60), SITE(173151)), TX(26), Value(2200.0)}; call(G.say3_6625, undefined, t263734, uint32_t(3)); });
}
(void)(G.honking_5401 = v_103306);
(void)({ const Value t263735 = G.host3_5313; ({ const Value t263736[] = {TX(2631), made(SHAPE(1029), {Value(75.0), Value(num(v_103306))})}; invoke(t263735, NM(2269), SITE(173152), t263736, uint32_t(2)); }); });
(void)({ Value t263738; t263738 = ({ const Value t263739 = G.tour_5510; if (t263739.none()) goto L263737; const Value t263740 = get(t263739, NM(766), SITE(173153)); if (t263740.none()) goto L263737; ({ const Value t263741[] = {v_103306}; call(t263740, t263739, t263741, uint32_t(1)); }); }); L263737: t263738; });
return undefined;
}
// function 167829
Value w20197(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_5414 = Value(0.0));
(void)({ const Value t263783[] = {Value(false)}; call(G.power_5420, undefined, t263783, uint32_t(1)); });
return undefined;
}
// cycBox 168060
Value w20250(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_5332, NM(1001), SITE(173402)), TX(15)) ? f5850(TX(242), Value((equal(call(G.boxNow_5385, undefined, nullptr, uint32_t(0)), Value(1.0)) ? 2.0 : 1.0))) : ((equal(get(get(G.S36_5332, NM(2279), SITE(173398)), NM(212), SITE(173399)), Value(0.0)) && less(get(get(G.S36_5332, NM(2279), SITE(173400)), NM(1356), SITE(173401)), Value(2.0), 0)) ? f5850(TX(1433), add(get(get(G.S36_5332, NM(2279), SITE(173394)), NM(1356), SITE(173395)), Value(1.0))) : ({ ({ const bool t263985 = equal(get(get(G.S36_5332, NM(2279), SITE(173396)), NM(212), SITE(173397)), Value(2.0)); !t263985 ? Value(t263985) : f5850(TX(1433), Value(0.0)); }); (({ const Value t263986[] = {TX(242), Value(3.0)}; call(G.flip3_5451, undefined, t263986, uint32_t(2)); })); })));
}
// function 168366
Value w20350(const Call& c) { Globals& G = *now_; (void)c;     Value k_103481 = c[0]; 
return Value(({ Value t264539 = element(get(G.S36_5332, NM(2314), SITE(173908)), k_103481); equal(t264539, element(G.CONTROLS_5330, k_103481)); }));
}
// function 168953
Value w20460(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.down4_5428, undefined, nullptr, uint32_t(0));
}
// function 169496
Value w20500(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.lean3_3812, undefined, nullptr, uint32_t(0));
for (Walk t265179(listed({get(G.tour_5510, NM(101), SITE(174466)), get(G.tour_5510, NM(67), SITE(174467))})); t265179.next();) { Value w_103608 = t265179.now();
if (truthy(w_103608)) {
(void)({ Value t265181; t265181 = ({ const Value t265183 = get(({ const Value t265182[] = {w_103608}; call(G.liveOf_1581, undefined, t265182, uint32_t(1)); }), NM(1332), SITE(174468)); if (t265183.none()) goto L265180; invoke(t265183, NM(161), SITE(174469), nullptr, uint32_t(0)); }); L265180: t265181; });
}
}
return undefined;
}
void endOf28() {}
extern const Place PLACES28[] = {{(const void*)f12, "roadshape.js:74 at14"},
{(const void*)f211, "alpsview.js:108 line8"},
{(const void*)w235, "window.js:22 function"},
{(const void*)f241, "germanyland.js:84 X"}, {(const void*)w241, "germanyland.js:84 X"},
{(const void*)w298, "road.js:135 function"},
{(const void*)w425, "roadfine.js:50 function"},
{(const void*)f481, "massif.js:33 at14"},
{(const void*)f513, "figure.js:179 head"},
{(const void*)w542, "figure.js:198 broom"},
{(const void*)w580, "figure.js:201 guitar"},
{(const void*)f615, "fauna.js:155 body3"},
{(const void*)w772, "roadstop.js:36 function"},
{(const void*)w993, "stationlocal.js:131 function"},
{(const void*)g1004, "stationlocal.js:138 function"}, {(const void*)w1004, "stationlocal.js:138 function"},
{(const void*)w1038, "stationlocal.js:161 function"},
{(const void*)g1043, "stationlocal.js:167 function"}, {(const void*)w1043, "stationlocal.js:167 function"},
{(const void*)w1069, "stationwild.js:19 function"},
{(const void*)w1070, "stationwild.js:19 function"},
{(const void*)w1088, "stationwild.js:28 function"},
{(const void*)g1154, "stationwild.js:56 function"}, {(const void*)w1154, "stationwild.js:56 function"},
{(const void*)w1262, "stationrest.js:71 function"},
{(const void*)w1443, "stationlife.js:230 function"},
{(const void*)f1457, "africabeasts.js:98 trunk3"},
{(const void*)f1509, "carpipes.js:20 pipesOf"},
{(const void*)w1584, "carart.js:1300 function"},
{(const void*)w1596, "carart.js:1345 function"},
{(const void*)w1630, "carart.js:1416 function"},
{(const void*)f1690, "clouds.js:244 lowFog"},
{(const void*)w1697, "weather.js:162 function"},
{(const void*)f1717, "shopthings.js:70 engine"}, {(const void*)w1717, "shopthings.js:70 engine"},
{(const void*)w1815, "roadpaint.js:48 function"},
{(const void*)f1819, "roadpaint.js:50 h4"},
{(const void*)w1903, "light.js:134 function"},
{(const void*)f2055, "roadview.js:519 along3"}, {(const void*)w2055, "roadview.js:519 along3"},
{(const void*)w2084, "roadview.js:594 function"},
{(const void*)w2097, "roadview.js:606 function"},
{(const void*)f2122, "roadview.js:666 veh"}, {(const void*)w2122, "roadview.js:666 veh"},
{(const void*)w2261, "roadview.js:685 tone"},
{(const void*)f2283, "roadview.js:778 key7"},
{(const void*)f2305, "alpsland.js:41 area5"},
{(const void*)f2395, "nevadaland.js:52 rounds"},
{(const void*)w2418, "nevadaland.js:104 function"},
{(const void*)f2453, "nevadaland.js:165 tiles3"},
{(const void*)f2457, "nevadaland.js:169 suburbFronts"},
{(const void*)w2518, "africahouses.js:15 rondavel"},
{(const void*)w2665, "asiaview.js:137 function"},
{(const void*)w2747, "asiaplaces.js:125 function"},
{(const void*)f2866, "floridaplaces.js:48 sloughs"},
{(const void*)f2898, "floridaplaces.js:122 rooster"},
{(const void*)f2993, "mooncity.js:68 pussy"},
{(const void*)f3087, "mooncity.js:179 bridge"},
{(const void*)w3179, "moonsky.js:80 function"},
{(const void*)w3228, "mooncars.js:31 function"},
{(const void*)f3234, "moonrest.js:19 frame5"},
{(const void*)w3388, "japantokyo.js:138 function"},
{(const void*)f3550, "japanroad.js:24 run9"},
{(const void*)w3595, "coarse.js:22 function"},
{(const void*)f3598, "coarse.js:27 slopes"},
{(const void*)f3644, "portal.js:20 marks2"},
{(const void*)f3657, "portal.js:43 ringP"},
{(const void*)f3693, "bridges.js:47 q2"},
{(const void*)w3740, "sites.js:321 function"},
{(const void*)f3747, "sites.js:335 oo"},
{(const void*)w3759, "sites.js:350 function"},
{(const void*)f3775, "mend.js:18 side7"},
{(const void*)f3795, "stop.js:29 house6"},
{(const void*)f3800, "stop.js:39 face4"},
{(const void*)w3827, "form3.js:63 function"},
{(const void*)w3834, "form3.js:78 function"},
{(const void*)w3906, "form3.js:118 function"},
{(const void*)w3952, "houses.js:23 sheet"},
{(const void*)w4012, "cast.js:50 function"},
{(const void*)f4013, "cast.js:51 L3"},
{(const void*)f4150, "wetland.js:24 W8"},
{(const void*)w4246, "solid.js:23 front"},
{(const void*)f4342, "solid.js:88 plain_"},
{(const void*)w4379, "solid.js:130 function"},
{(const void*)f4422, "traffic.js:336 tail2"},
{(const void*)f4605, "stage.js:13 bubble2"},
{(const void*)w4655, "builder.js:118 function"},
{(const void*)w4740, "story.js:523 standing2"},
{(const void*)w4806, "career.js:269 function"},
{(const void*)w4823, "career.js:344 function"},
{(const void*)w4853, "career.js:398 function"},
{(const void*)w4875, "career.js:510 function"},
{(const void*)w4970, "career.js:854 function"},
{(const void*)w4994, "career.js:872 function"},
{(const void*)w5009, "career.js:896 view9"},
{(const void*)w5053, "shoprudy.js:33 function"},
{(const void*)f5126, "shopunder.js:24 boots"},
{(const void*)w5203, "shopollie.js:94 function"},
{(const void*)w5292, "shophome.js:54 function"},
{(const void*)w5367, "shopshed.js:123 function"},
{(const void*)w5438, "shopshed.js:219 function"},
{(const void*)w5452, "shopshed.js:233 function"},
{(const void*)f5475, "shopshed.js:257 landed"}, {(const void*)w5475, "shopshed.js:257 landed"},
{(const void*)w5499, "shopshed.js:272 fx"},
{(const void*)w5520, "shopshed.js:296 function"},
{(const void*)w5562, "shopacts.js:23 function"},
{(const void*)f5576, "shopacts.js:44 service"}, {(const void*)w5576, "shopacts.js:44 service"},
{(const void*)w5679, "shopdeal.js:26 function"},
{(const void*)w5811, "main.js:49 function"},
{(const void*)w5815, "main.js:69 function"},
{(const void*)w5865, "main.js:416 function"},
{(const void*)w5945, "beat.js:6 now"},
{(const void*)w5958, "ready.js:15 say"},
{(const void*)w6090, "draw.js:160 function"},
{(const void*)f6097, "draw.js:164 wide4"},
{(const void*)w6127, "draw.js:226 draw"},
{(const void*)w6216, "dials2.js:186 live"},
{(const void*)w6222, "dials2.js:201 function"},
{(const void*)w6373, "dials.js:101 labels"},
{(const void*)w6512, "dials.js:374 cell"},
{(const void*)w6519, "dials.js:380 T"},
{(const void*)w6595, "trains.js:15 gateAt"},
{(const void*)w6647, "form.js:44 resetTransform"},
{(const void*)f6785, "germanydom.js:42 at14"},
{(const void*)w6821, "alpsview.js:7 near2"},
{(const void*)w6919, "alpsview.js:152 postbox"},
{(const void*)w7439, "roadhand.js:15 y"},
{(const void*)w7540, "figure.js:22 thumb"},
{(const void*)w7626, "figure.js:109 jack"},
{(const void*)w7634, "figure.js:117 dustoff"},
{(const void*)w7730, "roadside.js:42 g"},
{(const void*)w7765, "roadyard.js:12 inner"},
{(const void*)w7875, "roadstop.js:135 function"},
{(const void*)w8065, "stationway.js:34 own3"},
{(const void*)w8079, "stationlife.js:45 function"},
{(const void*)w8083, "stationlife.js:50 look"},
{(const void*)w8128, "stationlife.js:105 leave"},
{(const void*)w8150, "stationlife.js:140 home"},
{(const void*)w8278, "stationlife.js:256 ladder"},
{(const void*)w8318, "roadsky.js:70 paraglider"},
{(const void*)w8377, "bodylight.js:5 clamp6"},
{(const void*)w8405, "paint.js:89 function"},
{(const void*)w8427, "carart.js:1164 function"},
{(const void*)w8470, "carart.js:1332 function"},
{(const void*)w8478, "shopwrecks.js:1 packed"},
{(const void*)w8488, "shopthings.js:1 INK"},
{(const void*)w8514, "shopthings.js:1 gearbox"},
{(const void*)w8566, "roadage.js:56 section"},
{(const void*)w8571, "roadage.js:59 function"},
{(const void*)f8591, "roadage.js:88 area5"}, {(const void*)w8591, "roadage.js:88 area5"},
{(const void*)w8668, "cloudpaint.js:115 pour"},
{(const void*)w8671, "cloudpaint.js:120 function"},
{(const void*)w8673, "cloudpaint.js:125 len"},
{(const void*)w8706, "cloudpaint.js:182 function"},
{(const void*)w8718, "clouds.js:92 function"},
{(const void*)w8845, "wild.js:135 function"},
{(const void*)f8889, "weatherview.js:83 lay2"},
{(const void*)f8899, "weatherview.js:93 all6"},
{(const void*)f8917, "weatherview.js:145 from3"},
{(const void*)w9077, "shopwrecks.js:107 key"},
{(const void*)w9144, "light.js:47 function"},
{(const void*)w9145, "light.js:47 function"},
{(const void*)w9217, "roadview.js:114 joshua"},
{(const void*)w9224, "roadview.js:119 turning"},
{(const void*)w9308, "alpssights.js:102 marble"},
{(const void*)w9394, "alpsland.js:27 function"},
{(const void*)w9483, "alpslittles.js:68 postbus"},
{(const void*)w9500, "alps.js:9 function"},
{(const void*)w9605, "nevadaview.js:224 function"},
{(const void*)w9620, "nevadaview.js:248 at4"},
{(const void*)w9715, "nevadaland.js:29 palmtree"},
{(const void*)w9751, "nevadaland.js:144 function"},
{(const void*)w9753, "nevadaland.js:144 function"},
{(const void*)w9804, "nevadathird.js:10 species"},
{(const void*)w9834, "nevadasights.js:23 shed"},
{(const void*)w9869, "nevadasights.js:68 castlepark"},
{(const void*)w9910, "nevadasights.js:117 shorehouses"},
{(const void*)w10131, "nevadacity.js:51 function"},
{(const void*)f10133, "nevadacity.js:51 leg3"},
{(const void*)w10273, "africalittles.js:17 basin"},
{(const void*)w10279, "africalittles.js:24 parasol"},
{(const void*)w10371, "africalittles.js:98 function"},
{(const void*)w10468, "africaview.js:163 roof"},
{(const void*)w10503, "africamarket.js:5 function"},
{(const void*)w10611, "asiaview.js:52 mid3"},
{(const void*)w10689, "asiaview.js:309 hammocks"},
{(const void*)w10822, "asiaplaces.js:212 function"},
{(const void*)w10840, "asiaplaces.js:237 function"},
{(const void*)w10943, "africaplaces.js:184 function"},
{(const void*)w10996, "africa.js:24 scarp"},
{(const void*)w10999, "africa.js:32 capeGreen"},
{(const void*)w11022, "africa.js:97 species"},
{(const void*)w11029, "africa.js:125 species"},
{(const void*)w11033, "africa.js:137 species"},
{(const void*)w11063, "asiabazaar.js:21 grill"},
{(const void*)w11079, "asiabazaar.js:32 function"},
{(const void*)w11099, "asiabazaar.js:57 function"},
{(const void*)w11266, "floridaview.js:202 function"},
{(const void*)f11269, "floridaview.js:208 R3"},
{(const void*)w11409, "floridaplaces.js:161 dominopark"},
{(const void*)w11481, "floridaplaces.js:231 function"},
{(const void*)w11532, "floridaplaces.js:284 function"},
{(const void*)w11564, "floridacity.js:43 front2"},
{(const void*)w11666, "moonplace.js:24 function"},
{(const void*)w11693, "moonstamp.js:18 disc"},
{(const void*)w11748, "moontown.js:25 garden"},
{(const void*)w11768, "moontown.js:52 line"},
{(const void*)w11928, "moonlockview.js:23 port"},
{(const void*)w11939, "moonlockview.js:60 hexa"},
{(const void*)w12137, "japankit.js:17 cicada"},
{(const void*)w12214, "japantokyo.js:22 side3"},
{(const void*)w12286, "japanplaces.js:20 shinkansen"},
{(const void*)w12330, "japanplaces.js:63 function"},
{(const void*)w12406, "japanlittles.js:59 function"},
{(const void*)w12555, "japan.js:35 function"},
{(const void*)w12558, "japan.js:47 species"},
{(const void*)w12634, "coarse.js:8 rowOf2"},
{(const void*)w12661, "rails.js:28 function"},
{(const void*)w12680, "rails.js:74 function"},
{(const void*)w12913, "close.js:17 function"},
{(const void*)w12955, "moon.js:32 hill"},
{(const void*)w13005, "moon.js:70 function"},
{(const void*)w13014, "moon.js:79 function"},
{(const void*)f13046, "moon.js:108 Q"},
{(const void*)w13165, "moon.js:175 far"},
{(const void*)w13366, "scene.js:33 left"},
{(const void*)w13369, "scene.js:37 left0"},
{(const void*)w13395, "scene.js:76 function"},
{(const void*)w13435, "scene.js:92 function"},
{(const void*)f13471, "scene.js:116 B12"},
{(const void*)f13475, "scene.js:120 m3"},
{(const void*)w13570, "scene.js:231 along"},
{(const void*)w13571, "scene.js:232 at14"},
{(const void*)w13694, "traffic.js:10 ov"},
{(const void*)w13875, "traffic.js:360 nose"},
{(const void*)w13938, "traffic.js:471 back"},
{(const void*)w14042, "traffic.js:649 function"},
{(const void*)w14168, "young.js:14 ov2"},
{(const void*)w14183, "young.js:29 LIT4"},
{(const void*)w14221, "young.js:384 rear"},
{(const void*)w14224, "young.js:418 dash"},
{(const void*)w14289, "street.js:128 front"},
{(const void*)w14373, "icons.js:239 draw"},
{(const void*)w14492, "cars2.js:190 bonnet"},
{(const void*)w14501, "cars2.js:271 rear"},
{(const void*)w14599, "hoods.js:91 draw"},
{(const void*)w14643, "out.js:29 function"},
{(const void*)w14683, "maker.js:10 gone"},
{(const void*)w14698, "maker.js:38 car"},
{(const void*)w14753, "herd.js:32 paint"},
{(const void*)w14781, "moonview.js:56 function"},
{(const void*)w14817, "yard.js:17 list"},
{(const void*)w14827, "sunmap.js:22 use"},
{(const void*)w14846, "others.js:43 rested"},
{(const void*)w14957, "view.js:120 body"},
{(const void*)w15039, "clocks.js:216 function"},
{(const void*)w15079, "clocks.js:323 reel"},
{(const void*)w15220, "cab.js:5 sheet6"},
{(const void*)w15432, "scene.js:564 fold"},
{(const void*)f15440, "scene.js:592 T4"}, {(const void*)w15440, "scene.js:592 T4"},
{(const void*)w15443, "scene.js:594 function"},
{(const void*)w15477, "crash.js:14 clear"},
{(const void*)w15568, "strip.js:26 broken"},
{(const void*)w15587, "strip.js:83 function"},
{(const void*)w15605, "order.js:15 function"},
{(const void*)w15745, "crowd.js:214 function"},
{(const void*)w15844, "surroundlife.js:45 function"},
{(const void*)w15925, "surroundlife.js:130 function"},
{(const void*)w16127, "surround.js:132 function"},
{(const void*)w16242, "surround.js:266 gem"},
{(const void*)w16321, "station.js:147 drop"},
{(const void*)w16323, "station.js:151 fetch"},
{(const void*)w16430, "announcer.js:63 fits"},
{(const void*)w16506, "stage.js:72 says"},
{(const void*)w16563, "venue.js:31 rings"},
{(const void*)w16607, "venue.js:100 function"},
{(const void*)w16641, "venue.js:140 function"},
{(const void*)f16658, "venue.js:157 X"},
{(const void*)w16688, "roaddock.js:44 drift"},
{(const void*)w16704, "roadfeel.js:9 step"},
{(const void*)w16705, "roadfeel.js:11 say5"},
{(const void*)w16721, "tour.js:38 news"},
{(const void*)f16818, "hello.js:30 Y"},
{(const void*)w16877, "story.js:23 moved"},
{(const void*)w17058, "story.js:359 then"},
{(const void*)w17090, "story.js:418 lines"},
{(const void*)w17116, "story.js:474 function"},
{(const void*)w17138, "story.js:509 function"},
{(const void*)w17144, "story.js:516 function"},
{(const void*)w17166, "career.js:78 the"},
{(const void*)w17197, "career.js:197 odoCurve"},
{(const void*)w17286, "career.js:436 function"},
{(const void*)w17295, "career.js:457 ok"},
{(const void*)w17317, "career.js:463 title"},
{(const void*)w17349, "career.js:472 function"},
{(const void*)w17450, "career.js:594 ask"},
{(const void*)w17476, "career.js:616 weekly"},
{(const void*)w17562, "career.js:938 function"},
{(const void*)w17601, "career.js:950 function"},
{(const void*)w17627, "career.js:969 function"},
{(const void*)w17640, "career.js:976 function"},
{(const void*)w17683, "careerrun.js:19 run"},
{(const void*)w17843, "shopmarta.js:45 function"},
{(const void*)w17918, "shopollie.js:14 run8"},
{(const void*)w18074, "shophome.js:1 RARE"},
{(const void*)w18140, "shopdrive.js:66 function"},
{(const void*)w18313, "shopshed.js:52 function"},
{(const void*)w18757, "shop.js:112 function"},
{(const void*)w18850, "shopdeal.js:60 function"},
{(const void*)w18870, "shopbig.js:7 lid5"},
{(const void*)w18882, "shopbig.js:57 function"},
{(const void*)w18930, "firstplaces.js:12 hen"},
{(const void*)w18956, "firstplaces.js:57 function"},
{(const void*)w19317, "weekcard.js:98 function"},
{(const void*)w19400, "weekcard.js:149 back"},
{(const void*)w19435, "weekcard.js:175 live"},
{(const void*)f19457, "weekcard.js:186 at14"},
{(const void*)w19498, "storyart.js:30 function"},
{(const void*)w19509, "storyart.js:37 hole3"},
{(const void*)w19574, "storyart.js:90 function"},
{(const void*)w19623, "storyart.js:113 wetpits"},
{(const void*)w19665, "storyart.js:131 back"},
{(const void*)w19776, "storyart.js:184 function"},
{(const void*)w20187, "main.js:228 horn2"},
{(const void*)w20197, "main.js:239 function"},
{(const void*)w20250, "main.js:272 cycBox"},
{(const void*)w20350, "main.js:359 function"},
{(const void*)w20460, "main.js:448 function"},
{(const void*)w20500, "main.js:566 function"},
{(const void*)endOf28, nullptr}};
extern const size_t PLACED28 = sizeof PLACES28 / sizeof(Place);
