#include "game.hpp"
// surfaces 8558
Value f15(Value top2_7123, Value land_7124, Value R3_7125, Value road6_7126, Value seed2_7127, Value id_7128, Value L3_7129, Value items_7130) { Globals& G = *now_; 
Value out10_7131 = Value(array());
(void)({ const Value t166 = top2_7123; ({ const Value t167[] = {Value(function(w16, "", 2, {seed2_7127, id_7128, top2_7123, L3_7129, out10_7131, land_7124}, 2))}; invoke(t166, NM(21), SITE(104), t167, uint32_t(1)); }); });
Value D9_7132 = ({ Value t168 = G.DIRT_253; element(t168, get(land_7124, NM(49), SITE(105))); }); Value share6_7133 = ({ const Value t173 = get(R3_7125, NM(59), SITE(106)); !t173.none() ? t173 : (truthy(({ const Value t172 = ({ const Value t171 = ({ const Value t170 = ({ const bool t169 = equal(road6_7126, TX(27)); !t169 ? Value(t169) : D9_7132; }); !truthy(t170) ? t170 : Value(!truthy(get(R3_7125, NM(61), SITE(108)))); }); !truthy(t171) ? t171 : Value(!truthy(get(R3_7125, NM(62), SITE(109)))); }); !truthy(t172) ? t172 : Value(!truthy(get(R3_7125, NM(63), SITE(110)))); })) ? get(D9_7132, NM(60), SITE(107)) : Value(0.0)); });
if ((less(share6_7133, Value(0.0), 1) && less(L3_7129, Value(6000.0), 1))) {
{ Box* k_7147 = box(Value(0.0));
for (bool t174 = false;; t174 = true) { if (t174) { k_7147 = box(k_7147->v); (k_7147->v = Value((num(k_7147->v) + 1.0)));
 } if (!({ double t175 = (num(add(k_7147->v, Value(0.5))) * 9000.0); (t175 < (num(L3_7129) - 2000.0)); })) break;
{

if (({ Value t176 = f18(0.0, seed2_7127, id_7128, k_7147); less(t176, Value((num(share6_7133) * 4.2)), 1); })) {
continue;
}
double a2_7149 = Jmax(1800.0, ({ double t177 = (num(k_7147->v) * 9000.0); (t177 + (5200.0 * num(f18(1.0, seed2_7127, id_7128, k_7147)))); })); double b_7150 = ({ double t178 = (num(L3_7129) - 1800.0); Jmin(t178, ((a2_7149 + 1200.0) + (1700.0 * num(f18(2.0, seed2_7127, id_7128, k_7147))))); });
if (truthy(({ const bool t181 = ((b_7150 - a2_7149) < 700.0); t181 ? Value(t181) : ({ const Value t179 = items_7130; ({ const Value t180[] = {Value(function(w19, "", 1, {Value(b_7150), Value(a2_7149)}, 2))}; invoke(t179, NM(55), SITE(111), t180, uint32_t(1)); }); }); }))) {
continue;
}
Value after_7152 = f20(b_7150, out10_7131); Value keep4_7153 = ({ const Value t182 = out10_7131; ({ const Value t183[] = {Value(function(w21, "", 1, {Value(a2_7149), Value(b_7150)}, 2))}; invoke(t182, NM(52), SITE(112), t183, uint32_t(1)); }); });
(void)({ const double t184 = 0.0; set(out10_7131, NM(54), Value(t184), SITE(113)); t184; });
(void)({ const Value t185 = out10_7131; ({ Arr* t186 = array(3); spread(t186, keep4_7153); t186->push(made(SHAPE(1), {Value(a2_7149), TX(28), Value(0.7), TX(28)})); t186->push(({ Obj* t187 = object(2); copyInto(t187, after_7152); t187->put(NM(7), Value(b_7150)); Value{t187}; })); const Value t186r = invoke(t185, NM(2), SITE(114), t186->a, uint32_t(t186->n)); keep(t186); t186r; }); });
(void)({ const Value t188 = out10_7131; ({ const Value t189[] = {Value(function(w22, "", 2, {}, 2))}; invoke(t188, NM(67), SITE(115), t189, uint32_t(1)); }); });
}
} }
}
return out10_7131;
}
// turn5 9877
double f82(Value o_7566, Value a2_7567, Value b_7568) { 
return ({ double t756 = ({ double t752 = ({ Value t750 = element(a2_7567, 0.0); (num(t750) - num(element(o_7566, 0.0))); }); (t752 * ({ Value t751 = element(b_7568, 1.0); (num(t751) - num(element(o_7566, 1.0))); })); }); (t756 - ({ double t755 = ({ Value t753 = element(a2_7567, 1.0); (num(t753) - num(element(o_7566, 1.0))); }); (t755 * ({ Value t754 = element(b_7568, 0.0); (num(t754) - num(element(o_7566, 0.0))); })); })); });
}
// function 10301
Value w115(const Call& c) { (void)c;   const Value t_7855 = c.fn->held_()[0]; const Value o_7851 = c.fn->held_()[1]; const Value m3_7852 = c.fn->held_()[2]; const Value q2_7853 = c.fn->held_()[3]; const Value z_7854 = c.fn->held_()[4];  Value i_7856 = c[0]; 
return Value(({ double t1122 = ({ double t1120 = ({ double t1117 = ({ double t1114 = Jpow((1.0 - num(t_7855)), 3.0); (t1114 * num(element(o_7851, i_7856))); }); (t1117 + ({ double t1116 = ({ double t1115 = (3.0 * num(t_7855)); (t1115 * Jpow((1.0 - num(t_7855)), 2.0)); }); (t1116 * num(element(m3_7852, i_7856))); })); }); (t1120 + ({ double t1119 = ({ double t1118 = ((3.0 * num(t_7855)) * num(t_7855)); (t1118 * (1.0 - num(t_7855))); }); (t1119 * num(element(q2_7853, i_7856))); })); }); (t1122 + ({ double t1121 = Jpow(num(t_7855), 3.0); (t1121 * num(element(z_7854, i_7856))); })); }));
}
// function 11544
Value w189(const Call& c) { (void)c;   const Value c2_8402 = c.fn->held_()[0];  Value p_8487 = c[0]; Value i_8488 = c[1]; 
return ({ const Value t2275 = c2_8402; const Value t2276 = element(t2275, (truthy(i_8488) ? TX(102) : TX(103))); ({ const Value t2277[] = {element(p_8487, 2.0), element(p_8487, 3.0)}; call(t2276, t2275, t2277, uint32_t(2)); }); });
}
// function 12665
Value w222(const Call& c) { (void)c;     Value q2_8772 = c[0]; 
return Value(less(element(q2_8772, 1.0), Value(10.0), 0));
}
// function 13245
Value w236(const Call& c) { (void)c;   const Value c2_8846 = c.fn->held_()[0]; const Value x_8842 = c.fn->held_()[1]; const Value m3_8844 = c.fn->held_()[2]; const Value y_8843 = c.fn->held_()[3];  const Value t3085 = listOf(c[0]); Value a2_8882 = element(t3085, 0.0); Value b_8883 = element(t3085, 1.0); Value i_8884 = c[1]; 
return ({ const Value t3086 = c2_8846; const Value t3087 = element(t3086, (truthy(i_8884) ? TX(102) : TX(103))); ({ const Value t3088[] = {f233(a2_8882, x_8842, m3_8844), Value(f234(b_8883, y_8843, m3_8844))}; call(t3087, t3086, t3088, uint32_t(2)); }); });
}
// plain11 19141
Value f317(Value x2_9598, double m3_9508, Value X_9506, Value E2_9514, Value H6_9512, Value G16_9513) { Globals& G = *now_; 
double a2_9599 = 0.0; double b_9600 = m3_9508;
while ((({ double t4805 = b_9600; (t4805 - a2_9599); }) > 1.0)) {
{
double q2_9606 = double(i32(({ double t4806 = a2_9599; (t4806 + b_9600); })) >> (u32(1.0) & 31));
if (less(element(X_9506, q2_9606), x2_9598, 2)) {
(void)(a2_9599 = q2_9606);
} else {
(void)(b_9600 = q2_9606);
}
}
}
double i_9601 = (truthy(({ const Value t4810 = element(E2_9514, a2_9599); !truthy(t4810) ? t4810 : Value(less(x2_9598, ({ Value t4809 = element(X_9506, a2_9599); add(t4809, element(E2_9514, a2_9599)); }), 0)); })) ? a2_9599 : (truthy(({ const Value t4808 = element(E2_9514, b_9600); !truthy(t4808) ? t4808 : Value(less(x2_9598, Value(({ Value t4807 = element(X_9506, b_9600); (num(t4807) - num(element(E2_9514, b_9600))); })), 1)); })) ? b_9600 : (-1.0)));
if ((i_9601 < 0.0)) {
return listed({({ Value t4812 = element(H6_9512, a2_9599); add(t4812, Value(({ Value t4811 = element(G16_9513, a2_9599); (num(t4811) * (num(x2_9598) - num(element(X_9506, a2_9599)))); }))); }), element(G16_9513, a2_9599), Value(0.0)});
}
Value e_9602 = element(E2_9514, i_9601); Value t_9603 = ({ const Value t4813[] = {Value(({ Value t4814 = add(Value((num(x2_9598) - num(element(X_9506, i_9601)))), e_9602); (num(t4814) / (2.0 * num(e_9602))); }))}; call(G.clamp4_220, undefined, t4813, uint32_t(1)); }); Value g0_9604 = element(G16_9513, (i_9601 - 1.0)); double dg_9605 = (num(element(G16_9513, i_9601)) - num(g0_9604));
return listed({Value(({ double t4819 = ({ double t4816 = ({ Value t4815 = element(H6_9512, i_9601); (num(t4815) - (num(g0_9604) * num(e_9602))); }); (t4816 + (((num(g0_9604) * 2.0) * num(e_9602)) * num(t_9603))); }); (t4819 + ({ double t4818 = ((dg_9605 * 2.0) * num(e_9602)); (t4818 * num(({ const Value t4817[] = {t_9603}; call(G.area2_656, undefined, t4817, uint32_t(1)); }))); })); })), add(g0_9604, Value((dg_9605 * num(({ const Value t4820[] = {t_9603}; call(G.S2_222, undefined, t4820, uint32_t(1)); }))))), Value(({ double t4822 = ({ double t4821 = ((dg_9605 * 6.0) * num(t_9603)); (t4821 * (1.0 - num(t_9603))); }); (t4822 / (2.0 * num(e_9602))); }))});
}
// function 19377
Value w352(const Call& c) { (void)c;   const Value out10_9495 = c.fn->held_()[0]; const Value L3_9492 = c.fn->held_()[1]; const Value zones_9543 = c.fn->held_()[2];  Value q2_9756 = c[0]; Value i_9757 = c[1]; 
if ((equal(get(q2_9756, NM(64), SITE(3086)), TX(194)) || equal(get(q2_9756, NM(64), SITE(3087)), TX(28)))) {
(void)({ Value t4947 = get(q2_9756, NM(7), SITE(3088)); f351(t4947, ({ const Value t4946 = ({ Value t4943; t4943 = ({ const Value t4945 = ({ Value t4944 = get(out10_9495, NM(463), SITE(3089)); element(t4944, add(i_9757, Value(1.0))); }); if (t4945.none()) goto L4942; get(t4945, NM(7), SITE(3090)); }); L4942: t4943; }); !t4946.none() ? t4946 : L3_9492; }), 80.0, zones_9543); });
}
return undefined;
}
// lower2 20005
Value f467(double e_10247, Value far7_10248, Value R3_10227, Value leg3_10233, Value sk_10231, Value foot8_10234, double turn5_10230, Value c2_10221, bool big3_10235, Value ink_10224, double w_10225) { Globals& G = *now_; 
Value f3_10249 = f466(e_10247, R3_10227, turn5_10230); const Value t5800 = listOf(({ const Value t5799[] = {get(R3_10227, NM(548), SITE(3737)), listed({Value((num(element(f3_10249, 0.0)) - 0.03)), add(element(f3_10249, 1.0), Value(0.07))}), Value(0.44), Value(0.44), Value(1.0)}; call(G.limb_706, undefined, t5799, uint32_t(5)); })); Value a2_10250 = element(t5800, 0.0); Value k_10251 = element(t5800, 1.0); Value b_10252 = element(t5800, 2.0);
(void)f465(listed({a2_10250, k_10251}), 0.13, leg3_10233, c2_10221, big3_10235, ink_10224, w_10225);
(void)({ Value t5801 = listed({k_10251, b_10252}); f465(t5801, 0.1, (truthy(get(R3_10227, NM(276), SITE(3738))) ? sk_10231 : leg3_10233), c2_10221, big3_10235, ink_10224, w_10225); });
(void)f465(listed({listed({Value((num(element(b_10252, 0.0)) - 0.03)), Value((num(element(b_10252, 1.0)) - 0.03))}), listed({add(element(b_10252, 0.0), Value(0.14)), Value((num(element(b_10252, 1.0)) - 0.04))})}), 0.07, foot8_10234, c2_10221, big3_10235, ink_10224, w_10225);
(void)({ far7_10248; undefined; });
return undefined;
}
// function 26870
Value w687(const Call& c) { (void)c;   Box* c2_11066 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_11071 = c.fn->held_()[1]; const Value line8_11085 = c.fn->held_()[2]; const double lw_11084 = num(c.fn->held_()[3]);   
(void)({ const Value t9239 = c2_11066->v; invoke(t9239, NM(159), SITE(6009), nullptr, uint32_t(0)); });
(void)({ const Value t9240 = c2_11066->v; ({ const Value t9241[] = {Value((-0.22)), Value(0.99)}; invoke(t9240, NM(166), SITE(6010), t9241, uint32_t(2)); }); });
(void)({ const Value t9242 = c2_11066->v; ({ const Value t9243[] = {Value((-0.24)), Value(1.12), Value((-0.16)), Value(1.13)}; invoke(t9242, NM(212), SITE(6011), t9243, uint32_t(4)); }); });
(void)({ const Value t9244 = c2_11066->v; ({ const Value t9245[] = {Value(0.0), Value(1.0), Value(0.12), Value(1.03)}; invoke(t9244, NM(212), SITE(6012), t9245, uint32_t(4)); }); });
(void)({ const Value t9246 = c2_11066->v; ({ const Value t9247[] = {Value(0.19), Value(1.16)}; invoke(t9246, NM(165), SITE(6013), t9247, uint32_t(2)); }); });
(void)({ const Value t9248 = c2_11066->v; ({ const Value t9249[] = {Value(0.22), Value(1.02)}; invoke(t9248, NM(165), SITE(6014), t9249, uint32_t(2)); }); });
(void)({ const Value t9250 = c2_11066->v; ({ const Value t9251[] = {Value(0.14), Value(0.74)}; invoke(t9250, NM(165), SITE(6015), t9251, uint32_t(2)); }); });
(void)({ const Value t9252 = c2_11066->v; ({ const Value t9253[] = {Value((-0.14)), Value(0.74)}; invoke(t9252, NM(165), SITE(6016), t9253, uint32_t(2)); }); });
(void)({ const Value t9254 = c2_11066->v; invoke(t9254, NM(164), SITE(6017), nullptr, uint32_t(0)); });
(void)({ Value t9258 = c2_11066->v; ({ const Value t9257 = (truthy(get(o_11071, NM(291), SITE(6019))) ? ({ const Value t9255 = o_11071; ({ const Value t9256[] = {TX(503)}; invoke(t9255, NM(291), SITE(6018), t9256, uint32_t(1)); }); }) : TX(503)); set(t9258, NM(25), t9257, SITE(6020)); t9257; }); });
(void)({ const Value t9259 = c2_11066->v; invoke(t9259, NM(161), SITE(6021), nullptr, uint32_t(0)); });
(void)({ const Value t9260 = line8_11085; set(c2_11066->v, NM(158), t9260, SITE(6022)); t9260; });
(void)({ const double t9261 = lw_11084; set(c2_11066->v, NM(162), Value(t9261), SITE(6023)); t9261; });
(void)({ const Value t9262 = c2_11066->v; invoke(t9262, NM(163), SITE(6024), nullptr, uint32_t(0)); });
(void)({ const Value t9263 = c2_11066->v; invoke(t9263, NM(159), SITE(6025), nullptr, uint32_t(0)); });
(void)({ const Value t9264 = c2_11066->v; ({ const Value t9265[] = {Value(0.0), Value(0.76)}; invoke(t9264, NM(166), SITE(6026), t9265, uint32_t(2)); }); });
(void)({ const Value t9266 = c2_11066->v; ({ const Value t9267[] = {Value(0.02), Value(0.5)}; invoke(t9266, NM(165), SITE(6027), t9267, uint32_t(2)); }); });
(void)({ const double t9268 = 0.02; set(c2_11066->v, NM(162), Value(t9268), SITE(6028)); t9268; });
(void)({ Value t9272 = c2_11066->v; ({ const Value t9271 = (truthy(get(o_11071, NM(291), SITE(6030))) ? ({ const Value t9269 = o_11071; ({ const Value t9270[] = {TX(504)}; invoke(t9269, NM(291), SITE(6029), t9270, uint32_t(1)); }); }) : TX(504)); set(t9272, NM(158), t9271, SITE(6031)); t9271; }); });
(void)({ const Value t9273 = c2_11066->v; invoke(t9273, NM(163), SITE(6032), nullptr, uint32_t(0)); });
return undefined;
}
// function 29872
Value w777(const Call& c) { (void)c;     Value v_12221 = c[0]; 
return Value((num(v_12221) * 0.8));
}
// function 30006
Value w792(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_12156 = c.fn->held_()[0]; const Value p_12161 = c.fn->held_()[1]; const Value css12_12158 = c.fn->held_()[2]; const Value I2_12173 = c.fn->held_()[3]; const Value T4_12151 = c.fn->held_()[4]; const Value n3_12163 = c.fn->held_()[5];   
Value V3_12296 = ({ const Value t12642[] = {add(get(G.IN_1049, NM(359), SITE(8084)), Value(0.3))}; call(box10_12156, undefined, t12642, uint32_t(1)); });
for (Walk t12643(listed({Value((-0.62)), Value(0.62)})); t12643.next();) { Value e_12297 = t12643.now();
{
(void)({ const Value t12644 = V3_12296; ({ const Value t12645[] = {Value((num(add(get(p_12161, NM(830), SITE(8085)), e_12297)) - 0.17)), Value(0.42), Value(0.34), Value(0.06), f772(listed({Value(170.0), Value(74.0), Value(58.0)}), undefined, css12_12158, I2_12173, T4_12151, n3_12163)}; invoke(t12644, NM(214), SITE(8086), t12645, uint32_t(5)); }); });
(void)({ const Value t12646 = V3_12296; ({ const Value t12647[] = {Value((num(add(get(p_12161, NM(830), SITE(8087)), e_12297)) - 0.03)), Value(0.0), Value(0.06), Value(0.42), f772(listed({Value(110.0), Value(112.0), Value(114.0)}), undefined, css12_12158, I2_12173, T4_12151, n3_12163), Value(false)}; invoke(t12646, NM(214), SITE(8088), t12647, uint32_t(6)); }); });
}
}
return undefined;
}
// run9 30124
Value f800(Value z_12360, double al_12361, double w_12362, Value c2_12330, double n3_12344, Value XS_12343, Value PX_12335, Value PY_12336, Value world_12331, Value css12_12332, Value mark_12349) { 
(void)({ const Value t12713 = c2_12330; invoke(t12713, NM(159), SITE(8150), nullptr, uint32_t(0)); });
{ double q2_12363 = 0.0;
for (; (q2_12363 <= n3_12344); (q2_12363 = (q2_12363 + 1.0))) {
{
Value X_12364 = element(XS_12343, q2_12363); Value Z6_12365 = ({ const Value t12715[] = {X_12364}; call(z_12360, undefined, t12715, uint32_t(1)); });
(void)({ const Value t12716 = c2_12330; const Value t12717 = element(t12716, (truthy(q2_12363) ? TX(102) : TX(103))); ({ const Value t12718[] = {({ const Value t12719[] = {X_12364, Z6_12365}; call(PX_12335, undefined, t12719, uint32_t(2)); }), ({ const Value t12720[] = {({ const Value t12721 = world_12331; ({ const Value t12722[] = {X_12364}; invoke(t12721, NM(40), SITE(8151), t12722, uint32_t(1)); }); }), Z6_12365}; call(PY_12336, undefined, t12720, uint32_t(2)); })}; call(t12717, t12716, t12718, uint32_t(2)); }); });
}
} }
(void)({ const Value t12724 = ({ const Value t12723[] = {mark_12349, Value(al_12361)}; call(css12_12332, undefined, t12723, uint32_t(2)); }); set(c2_12330, NM(158), t12724, SITE(8152)); t12724; });
(void)({ const double t12725 = w_12362; set(c2_12330, NM(162), Value(t12725), SITE(8153)); t12725; });
(void)({ const Value t12726 = c2_12330; invoke(t12726, NM(163), SITE(8154), nullptr, uint32_t(0)); });
return undefined;
}
// function 30972
Value w865(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_12633 = c.fn->held_()[0];  Value B12_12678 = c[0]; 
for (Walk t13363(listed({listed({Value((G.BIN_1085 - 0.3)), listed({Value(74.0), Value(96.0), Value(80.0)})}), listed({Value((G.BIN_1085 + 0.2)), listed({Value(92.0), Value(98.0), Value(104.0)})})})); t13363.next();) { const Value t13364 = listOf(t13363.now()); Value x_12679 = element(t13364, 0.0); Value col_12680 = element(t13364, 1.0);
{
(void)({ const Value t13365 = B12_12678; ({ const Value t13366[] = {x_12679, Value(0.0), Value(0.42), Value(0.84), ({ const Value t13367[] = {col_12680}; call(P14_12633, undefined, t13367, uint32_t(1)); })}; invoke(t13365, NM(214), SITE(8590), t13366, uint32_t(5)); }); });
(void)({ const Value t13368 = B12_12678; ({ const Value t13369[] = {listed({listed({Value((num(x_12679) - 0.04)), Value(0.84)}), listed({add(x_12679, Value(0.04)), Value(1.0)}), listed({add(x_12679, Value(0.38)), Value(1.0)}), listed({add(x_12679, Value(0.46)), Value(0.84)})}), ({ const Value t13370[] = {listed({Value(58.0), Value(64.0), Value(66.0)})}; call(P14_12633, undefined, t13370, uint32_t(1)); })}; invoke(t13368, NM(278), SITE(8591), t13369, uint32_t(2)); }); });
}
}
return undefined;
}
// function 31037
Value w881(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_12722 = c.fn->held_()[0]; const Value X_12730 = c.fn->held_()[1]; const double T4_12727 = num(c.fn->held_()[2]); const Value Y_12731 = c.fn->held_()[3];  const Value t13520 = listOf(c[0]); Value a2_12755 = element(t13520, 0.0); Value b_12756 = element(t13520, 1.0); Value e_12757 = element(t13520, 2.0); Value f3_12758 = element(t13520, 3.0); Value deep4_12759 = element(t13520, 4.0); Value j_12760 = c[1]; 
if (less(deep4_12759, Value(2.0), 1)) {
return undefined;
}
{ double v_12761 = 0.0;
for (; (v_12761 < 5.0); (v_12761 = (v_12761 + 1.0))) {
{
double u_12762 = (0.25 + (0.75 * num(({ const Value t13522[] = {j_12760, Value(v_12761), Value(5.0)}; call(G.hash_224, undefined, t13522, uint32_t(3)); })))); double A3_12763 = ({ double t13526 = ({ double t13523 = (num(f3_12758) - num(b_12756)); std::atan2(t13523, (num(e_12757) - num(a2_12755))); }); (t13526 + ({ double t13525 = (truthy(double(i32(v_12761) & i32(1.0))) ? 1.0 : (-1.0)); (t13525 * (0.35 + (0.5 * num(({ const Value t13524[] = {j_12760, Value(v_12761), Value(6.0)}; call(G.hash_224, undefined, t13524, uint32_t(3)); }))))); })); }); double R3_12764 = (0.035 + (0.045 * num(({ const Value t13527[] = {j_12760, Value(v_12761), Value(7.0)}; call(G.hash_224, undefined, t13527, uint32_t(3)); })))); Value p_12765 = add(a2_12755, Value(((num(e_12757) - num(a2_12755)) * u_12762))); Value w2_12766 = add(b_12756, Value(((num(f3_12758) - num(b_12756)) * u_12762)));
(void)({ const Value t13528 = c2_12722; ({ const Value t13529[] = {add(X_12730, Value((num(p_12765) * T4_12727))), Value((num(Y_12731) - (num(w2_12766) * T4_12727)))}; invoke(t13528, NM(166), SITE(8701), t13529, uint32_t(2)); }); });
(void)({ const Value t13530 = c2_12722; ({ const Value t13531[] = {add(X_12730, Value((num(add(p_12765, Value((std::cos(A3_12763) * R3_12764)))) * T4_12727))), Value((num(Y_12731) - (num(add(w2_12766, Value((std::sin(A3_12763) * R3_12764)))) * T4_12727)))}; invoke(t13530, NM(165), SITE(8702), t13531, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 31575
Value w918(const Call& c) { (void)c;   const Value S37_12899 = c.fn->held_()[0];  Value a2_12906 = c[0]; 
Value p_12907 = ({ const Value t14289 = S37_12899; ({ const Value t14290[] = {TX(763), TX(731), TX(941), TX(674), TX(58), TX(762)}; invoke(t14289, NM(919), SITE(9078), t14290, uint32_t(6)); }); });
return ({ const Value t14291 = a2_12906; ({ const Value t14292[] = {p_12907, ({ const Value t14293 = S37_12899; ({ const Value t14294[] = {Value(3.0), Value(7.0)}; invoke(t14293, NM(115), SITE(9079), t14294, uint32_t(2)); }); }), made(SHAPE(104), {(equal(p_12907, TX(763)) ? TX(764) : (equal(p_12907, TX(674)) ? TX(623) : ({ 0.0; undefined; })))})}; invoke(t14291, NM(922), SITE(9080), t14292, uint32_t(3)); }); });
}
// function 31920
static Sleeper g984(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13031 = c[0]; 
Value s2_13032 = ({ const Value t15018 = S37_13031; ({ const Value t15019[] = {TX(12), TX(9)}; invoke(t15018, NM(919), SITE(9564), t15019, uint32_t(2)); }); }); Value a2_13033 = ({ const Value t15020 = S37_13031; ({ const Value t15021[] = {TX(718), s2_13032}; invoke(t15020, NM(920), SITE(9565), t15021, uint32_t(2)); }); }); Value b_13034 = ({ const Value t15022 = S37_13031; ({ const Value t15023[] = {TX(1003), get(a2_13033, NM(7), SITE(9566)), Value((num(get(S37_13031, NM(108), SITE(9567))) - 0.02))}; invoke(t15022, NM(927), SITE(9568), t15023, uint32_t(3)); }); }); double d_13035 = (equal(s2_13032, TX(12)) ? 1.0 : (-1.0));
(void)({ const Value t15025 = ({ const Value t15024 = TX(1004); set(a2_13033, NM(458), t15024, SITE(9569)); t15024; }); set(a2_13033, NM(113), t15025, SITE(9570)); t15025; });
(void)({ const double t15026 = 0.12; set(a2_13033, NM(635), Value(t15026), SITE(9571)); t15026; });
(void)({ const Value t15027 = S37_13031; ({ const Value t15028[] = {TX(1004), Value((-20.0)), a2_13033}; invoke(t15027, NM(902), SITE(9572), t15028, uint32_t(3)); }); });
Value roll4_13036 = Value(function(w985, "roll4", 1, {a2_13033, Value(d_13035), S37_13031, b_13034}, 0));
(void)(co_await Each{({ const Value t15029[] = {get(S37_13031, NM(7), SITE(9573))}; call(roll4_13036, undefined, t15029, uint32_t(1)); })});
double t_13037 = 0.0;
Value good_13038 = ({ const Value t15030 = S37_13031; ({ const Value t15031[] = {Value(0.65)}; invoke(t15030, NM(221), SITE(9574), t15031, uint32_t(1)); }); });
while ((t_13037 < 1.0)) {
{
(void)(t_13037 = ({ double t15032 = t_13037; (t15032 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const Value t15033 = a2_13033; const Value t15035 = get(t15033, NM(7), SITE(9575)); const Value t15036 = add(t15035, Value((d_13035 * 0.035))); set(t15033, NM(7), t15036, SITE(9576)); t15036; });
(void)({ const Value t15037 = get(a2_13033, NM(7), SITE(9577)); set(b_13034, NM(7), t15037, SITE(9578)); t15037; });
(void)({ const double t15039 = (0.12 + ({ double t15038 = (2.2 * t_13037); (t15038 * (1.0 - t_13037)); })); set(a2_13033, NM(635), Value(t15039), SITE(9579)); t15039; });
(void)({ const double t15041 = Jmax(0.0, ({ double t15040 = (1.9 * t_13037); (t15040 * (1.0 - t_13037)); })); set(b_13034, NM(635), Value(t15041), SITE(9580)); t15041; });
}
}
(void)({ const double t15042 = 0.0; set(b_13034, NM(635), Value(t15042), SITE(9581)); t15042; });
(void)({ const double t15043 = 0.12; set(a2_13033, NM(635), Value(t15043), SITE(9582)); t15043; });
if (!truthy(good_13038)) {
{
(void)({ const double t15044 = 0.0; set(a2_13033, NM(635), Value(t15044), SITE(9583)); t15044; });
(void)({ const double t15045 = 0.0; set(a2_13033, NM(458), Value(t15045), SITE(9584)); t15045; });
(void)({ const Value t15046 = S37_13031; ({ const Value t15047[] = {TX(967), Value((-14.0)), a2_13033}; invoke(t15046, NM(902), SITE(9585), t15047, uint32_t(3)); }); });
(void)({ const Value t15048 = b_13034; const Value t15050 = get(t15048, NM(7), SITE(9586)); const Value t15051 = add(t15050, Value((d_13035 * 1.5))); set(t15048, NM(7), t15051, SITE(9587)); t15051; });
(void)(co_await Each{({ const Value t15052 = a2_13033; ({ const Value t15053[] = {TX(1005), Value(2.2)}; invoke(t15052, NM(922), SITE(9588), t15053, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15054 = a2_13033; ({ const Value t15055[] = {TX(686), Value(2.0)}; invoke(t15054, NM(922), SITE(9589), t15055, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15056 = a2_13033; ({ const Value t15057[] = {get(b_13034, NM(7), SITE(9590)), get(S37_13031, NM(108), SITE(9591))}; invoke(t15056, NM(918), SITE(9592), t15057, uint32_t(2)); }); })});
(void)({ const double t15058 = 0.12; set(a2_13033, NM(635), Value(t15058), SITE(9593)); t15058; });
(void)({ const Value t15060 = ({ const Value t15059 = TX(1004); set(a2_13033, NM(458), t15059, SITE(9594)); t15059; }); set(a2_13033, NM(113), t15060, SITE(9595)); t15060; });
}
} else {
if (truthy(({ const Value t15061 = S37_13031; ({ const Value t15062[] = {Value(0.4)}; invoke(t15061, NM(221), SITE(9596), t15062, uint32_t(1)); }); }))) {
(void)({ const Value t15063 = S37_13031; ({ const Value t15064[] = {TX(791), Value((-22.0)), a2_13033}; invoke(t15063, NM(902), SITE(9597), t15064, uint32_t(3)); }); });
}
}
(void)({ const Value t15065 = S37_13031; ({ const Value t15066[] = {TX(1004), Value((-20.0)), a2_13033}; invoke(t15065, NM(902), SITE(9598), t15066, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15067[] = {((d_13035 > 0.0) ? add(element(get(S37_13031, NM(322), SITE(9599)), 1.0), Value(2.0)) : Value((num(element(get(S37_13031, NM(322), SITE(9600)), 0.0)) - 2.0)))}; call(roll4_13036, undefined, t15067, uint32_t(1)); })});
co_return undefined;
}
Value w984(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g984(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// roll4 31925
static Sleeper g985(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_13033 = c.fn->held_()[0]; const double d_13035 = num(c.fn->held_()[1]); const Value S37_13031 = c.fn->held_()[2]; const Value b_13034 = c.fn->held_()[3]; Value x_13039 = c[0]; Value t15068 = c[1]; if (t15068.undef()) t15068 = Value(3.0); Value v_13040 = t15068; 
while ((((num(x_13039) - num(get(a2_13033, NM(7), SITE(9601)))) * d_13035) > 0.0)) {
{
Value dt_13041 = (co_await Rest{undefined});
if (truthy(({ const Value t15069 = get(S37_13031, NM(873), SITE(9602)); ({ const Value t15070[] = {add(get(a2_13033, NM(7), SITE(9603)), Value((d_13035 * 1.1))), get(a2_13033, NM(108), SITE(9604)), get(a2_13033, NM(7), SITE(9605)), get(a2_13033, NM(108), SITE(9606))}; invoke(t15069, NM(941), SITE(9607), t15070, uint32_t(4)); }); }))) {
continue;
}
(void)({ const Value t15071 = a2_13033; const Value t15073 = get(t15071, NM(7), SITE(9608)); const Value t15074 = add(t15073, Value(((d_13035 * num(v_13040)) * num(dt_13041)))); set(t15071, NM(7), t15074, SITE(9609)); t15074; });
(void)({ const Value t15075 = get(a2_13033, NM(7), SITE(9610)); set(b_13034, NM(7), t15075, SITE(9611)); t15075; });
}
}
co_return undefined;
}
Value w985(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g985(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32060
Value w1000(const Call& c) { (void)c;     Value S37_13072 = c[0]; 
return ({ Obj* t15278 = object(5); copyInto(t15278, ({ const Value t15279 = S37_13072; ({ const Value t15280[] = {TX(672)}; invoke(t15279, NM(909), SITE(9765), t15280, uint32_t(1)); }); })); t15278->put(NM(143), Value(2.0)); t15278->put(NM(144), TX(1023)); t15278->put(NM(667), Value(1.0)); t15278->put(NM(653), TX(1024)); Value{t15278}; });
}
// function 32202
static Sleeper g1033(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13132 = c[0]; 
const Value t15602 = listOf(({ const Value t15601[] = {S37_13132, listed({TX(718), TX(672), TX(679)}), Value(2.0)}; call(G.group_1107, undefined, t15601, uint32_t(3)); })); Value a2_13133 = element(t15602, 0.0); Value b_13134 = element(t15602, 1.0);
(void)(co_await Each{({ const Value t15603 = S37_13132; ({ const Value t15604[] = {({ const Value t15605 = a2_13133; ({ const Value t15606[] = {add(get(S37_13132, NM(7), SITE(9990)), Value(1.5)), get(S37_13132, NM(108), SITE(9991))}; invoke(t15605, NM(918), SITE(9992), t15606, uint32_t(2)); }); }), ({ const Value t15607 = b_13134; ({ const Value t15608[] = {Value((num(get(S37_13132, NM(7), SITE(9993))) - 1.5)), get(S37_13132, NM(108), SITE(9994))}; invoke(t15607, NM(918), SITE(9995), t15608, uint32_t(2)); }); })}; invoke(t15603, NM(270), SITE(9996), t15604, uint32_t(2)); }); })});
(void)({ const double t15609 = (-1.0); set(a2_13133, NM(114), Value(t15609), SITE(9997)); t15609; });
(void)({ const double t15610 = 1.0; set(b_13134, NM(114), Value(t15610), SITE(9998)); t15610; });
Value o_13135 = ({ const Value t15611 = S37_13132; ({ const Value t15612[] = {TX(945), get(S37_13132, NM(7), SITE(9999)), get(S37_13132, NM(108), SITE(10000)), made(SHAPE(189), {TX(1039)})}; invoke(t15611, NM(927), SITE(10001), t15612, uint32_t(4)); }); });
{ double i_13136 = 0.0;
for (; (i_13136 < 10.0); (i_13136 = (i_13136 + 1.0))) {
{
const Value t15614 = listOf((truthy(double(i32(i_13136) & i32(1.0))) ? listed({a2_13133, b_13134}) : listed({b_13134, a2_13133}))); Value p_13137 = element(t15614, 0.0); Value q2_13138 = element(t15614, 1.0);
(void)({ const Value t15615 = S37_13132; ({ const Value t15616[] = {TX(945), Value((-24.0)), p_13137}; invoke(t15615, NM(902), SITE(10002), t15616, uint32_t(3)); }); });
(void)({ const Value t15617 = S37_13132; ({ const Value t15618[] = {({ const Value t15619 = p_13137; ({ const Value t15620[] = {({ const Value t15621 = S37_13132; ({ const Value t15622[] = {TX(765), TX(950), TX(1040)}; invoke(t15621, NM(919), SITE(10003), t15622, uint32_t(3)); }); }), Value(0.8)}; invoke(t15619, NM(922), SITE(10004), t15620, uint32_t(2)); }); })}; invoke(t15617, NM(317), SITE(10005), t15618, uint32_t(1)); }); });
double t_13139 = 0.0;
while ((t_13139 < 1.0)) {
{
(void)(t_13139 = ({ double t15623 = t_13139; (t15623 + (num((co_await Rest{undefined})) / 1.0)); }));
(void)({ const Value t15627 = ({ Value t15626 = get(p_13137, NM(7), SITE(10006)); add(t15626, Value(({ double t15625 = ({ Value t15624 = get(q2_13138, NM(7), SITE(10007)); (num(t15624) - num(get(p_13137, NM(7), SITE(10008)))); }); (t15625 * t_13139); }))); }); set(o_13135, NM(7), t15627, SITE(10009)); t15627; });
(void)({ const double t15629 = (0.7 + ({ double t15628 = (7.0 * t_13139); (t15628 * (1.0 - t_13139)); })); set(o_13135, NM(635), Value(t15629), SITE(10010)); t15629; });
}
}
}
} }
(void)({ const double t15630 = 0.0; set(o_13135, NM(635), Value(t15630), SITE(10011)); t15630; });
(void)(co_await Each{({ const Value t15631 = S37_13132; ({ const Value t15632[] = {({ const Value t15633 = a2_13133; ({ const Value t15634[] = {TX(731), Value(2.0)}; invoke(t15633, NM(922), SITE(10012), t15634, uint32_t(2)); }); }), ({ const Value t15635 = b_13134; ({ const Value t15636[] = {TX(926), Value(2.0)}; invoke(t15635, NM(922), SITE(10013), t15636, uint32_t(2)); }); })}; invoke(t15631, NM(270), SITE(10014), t15632, uint32_t(2)); }); })});
(void)({ const bool t15637 = true; set(o_13135, NM(928), Value(t15637), SITE(10015)); t15637; });
(void)(co_await Each{({ const Value t15638 = S37_13132; ({ const Value t15639[] = {({ const Value t15640 = a2_13133; ({ const Value t15641[] = {Value(1.0)}; invoke(t15640, NM(924), SITE(10016), t15641, uint32_t(1)); }); }), ({ const Value t15642 = b_13134; ({ const Value t15643[] = {Value((-1.0))}; invoke(t15642, NM(924), SITE(10017), t15643, uint32_t(1)); }); })}; invoke(t15638, NM(270), SITE(10018), t15639, uint32_t(2)); }); })});
co_return undefined;
}
Value w1033(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1033(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32717
Value w1117(const Call& c) { (void)c;     Value q2_13309 = c[0]; 
return Value(equal(get(q2_13309, NM(936), SITE(10759)), TX(1120)));
}
// function 32794
static Sleeper g1125(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13331 = c[0]; 
Value a2_13332 = ({ const Value t16983 = S37_13331; ({ const Value t16984[] = {({ Obj* t16985 = object(8); copyInto(t16985, ({ const Value t16986 = S37_13331; ({ const Value t16987[] = {TX(672)}; invoke(t16986, NM(909), SITE(10877), t16987, uint32_t(1)); }); })); t16985->put(NM(647), TX(972)); t16985->put(NM(130), TX(1124)); t16985->put(NM(131), TX(1124)); t16985->put(NM(655), TX(319)); t16985->put(NM(140), Value(0.0)); t16985->put(NM(141), Value(0.0)); t16985->put(NM(143), Value(0.0)); Value{t16985}; }), TX(687)}; invoke(t16983, NM(920), SITE(10878), t16984, uint32_t(2)); }); });
(void)({ const Value t16988 = TX(623); set(a2_13332, NM(57), t16988, SITE(10879)); t16988; });
(void)(co_await Each{({ const Value t16989 = a2_13332; ({ const Value t16990[] = {get(S37_13331, NM(7), SITE(10880)), get(S37_13331, NM(108), SITE(10881))}; invoke(t16989, NM(918), SITE(10882), t16990, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16991 = a2_13332; ({ const Value t16992[] = {TX(674), Value(6.0), made(SHAPE(104), {TX(623)})}; invoke(t16991, NM(922), SITE(10883), t16992, uint32_t(3)); }); })});
(void)({ const Value t16993 = ({ 0.0; undefined; }); set(a2_13332, NM(57), t16993, SITE(10884)); t16993; });
Value k_13333 = ({ const Value t16994 = S37_13331; ({ const Value t16995[] = {TX(944), TX(9)}; invoke(t16994, NM(920), SITE(10885), t16995, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16996 = k_13333; ({ const Value t16997[] = {add(get(S37_13331, NM(7), SITE(10886)), Value(1.0)), get(S37_13331, NM(108), SITE(10887)), made(SHAPE(191), {Value(true)})}; invoke(t16996, NM(918), SITE(10888), t16997, uint32_t(3)); }); })});
(void)({ const double t16998 = 1.0; set(a2_13332, NM(114), Value(t16998), SITE(10889)); t16998; });
(void)(co_await Each{({ const Value t16999 = S37_13331; ({ const Value t17000[] = {({ const Value t17001 = k_13333; ({ const Value t17002[] = {TX(926), Value(1.6), made(SHAPE(183), {Value((-1.0))})}; invoke(t17001, NM(922), SITE(10890), t17002, uint32_t(3)); }); }), ({ const Value t17003 = a2_13332; ({ const Value t17004[] = {TX(762), Value(2.6)}; invoke(t17003, NM(922), SITE(10891), t17004, uint32_t(2)); }); })}; invoke(t16999, NM(270), SITE(10892), t17000, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17005 = S37_13331; ({ const Value t17006[] = {({ const Value t17007 = a2_13332; ({ const Value t17008[] = {TX(790), Value(3.0)}; invoke(t17007, NM(922), SITE(10893), t17008, uint32_t(2)); }); }), ({ const Value t17009 = k_13333; ({ const Value t17010[] = {TX(790), Value(3.0)}; invoke(t17009, NM(922), SITE(10894), t17010, uint32_t(2)); }); })}; invoke(t17005, NM(270), SITE(10895), t17006, uint32_t(2)); }); })});
(void)({ const Value t17011 = S37_13331; ({ const Value t17012[] = {TX(958), Value((-16.0)), k_13333}; invoke(t17011, NM(902), SITE(10896), t17012, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17013 = S37_13331; ({ const Value t17014[] = {({ const Value t17015 = k_13333; ({ const Value t17016[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t17015, NM(924), SITE(10897), t17016, uint32_t(2)); }); }), ({ const Value t17017 = a2_13332; ({ const Value t17018[] = {Value((-1.0)), made(SHAPE(191), {Value(true)})}; invoke(t17017, NM(924), SITE(10898), t17018, uint32_t(2)); }); })}; invoke(t17013, NM(270), SITE(10899), t17014, uint32_t(2)); }); })});
co_return undefined;
}
Value w1125(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1125(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32826
static Sleeper g1130(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13343 = c[0]; 
Value l_13344 = ({ const Value t17069 = S37_13343; ({ const Value t17070[] = {TX(1125), get(S37_13343, NM(7), SITE(10928)), get(S37_13343, NM(108), SITE(10929))}; invoke(t17069, NM(927), SITE(10930), t17070, uint32_t(3)); }); }); Value a2_13345 = ({ const Value t17071 = S37_13343; ({ const Value t17072[] = {({ Obj* t17073 = object(6); copyInto(t17073, ({ const Value t17074 = S37_13343; ({ const Value t17075[] = {TX(679)}; invoke(t17074, NM(909), SITE(10931), t17075, uint32_t(1)); }); })); t17073->put(NM(653), Value(0.0)); t17073->put(NM(143), Value(1.0)); t17073->put(NM(144), TX(80)); t17073->put(NM(130), TX(80)); t17073->put(NM(131), TX(80)); Value{t17073}; }), TX(12)}; invoke(t17071, NM(920), SITE(10932), t17072, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17076 = a2_13345; ({ const Value t17077[] = {Value((num(get(S37_13343, NM(7), SITE(10933))) - 0.3)), get(S37_13343, NM(108), SITE(10934))}; invoke(t17076, NM(918), SITE(10935), t17077, uint32_t(2)); }); })});
double t_13346 = 0.0;
while ((t_13346 < 1.0)) {
{
(void)(t_13346 = ({ double t17078 = t_13346; (t17078 + (num((co_await Rest{undefined})) / 3.0)); }));
(void)({ const double t17079 = (1.6 * t_13346); set(a2_13345, NM(635), Value(t17079), SITE(10936)); t17079; });
(void)({ const Value t17080 = TX(919); set(a2_13345, NM(113), t17080, SITE(10937)); t17080; });
}
}
(void)({ const Value t17081 = TX(626); set(a2_13345, NM(57), t17081, SITE(10938)); t17081; });
{ double i_13347 = 0.0;
for (; (i_13347 < 4.0); (i_13347 = (i_13347 + 1.0))) {
(void)(co_await Each{({ const Value t17083 = a2_13345; ({ const Value t17084[] = {TX(692), ({ const Value t17085 = S37_13343; ({ const Value t17086[] = {Value(4.0), Value(7.0)}; invoke(t17085, NM(115), SITE(10939), t17086, uint32_t(2)); }); }), made(SHAPE(234), {Value(1.0), Value(true)})}; invoke(t17083, NM(922), SITE(10940), t17084, uint32_t(3)); }); })});
} }
if (truthy(({ const Value t17087 = S37_13343; ({ const Value t17088[] = {Value(0.5)}; invoke(t17087, NM(221), SITE(10941), t17088, uint32_t(1)); }); }))) {
{
Value b_13348 = ({ const Value t17089 = S37_13343; ({ const Value t17090[] = {TX(982), add(get(S37_13343, NM(7), SITE(10942)), Value(0.6)), Value((num(get(S37_13343, NM(108), SITE(10943))) - 0.1))}; invoke(t17089, NM(927), SITE(10944), t17090, uint32_t(3)); }); });
(void)({ const Value t17091 = S37_13343; ({ const Value t17092[] = {TX(967), Value((-12.0)), b_13348}; invoke(t17091, NM(902), SITE(10945), t17092, uint32_t(3)); }); });
(void)({ const Value t17093 = S37_13343; ({ const Value t17094[] = {TX(995), add(get(S37_13343, NM(7), SITE(10946)), Value(0.8)), Value((num(get(S37_13343, NM(108), SITE(10947))) - 0.1)), Value(120.0), made(SHAPE(196), {Value(0.7)})}; invoke(t17093, NM(933), SITE(10948), t17094, uint32_t(5)); }); });
(void)({ const Value t17095 = ({ 0.0; undefined; }); set(a2_13345, NM(57), t17095, SITE(10949)); t17095; });
(void)(co_await Each{({ const Value t17096 = a2_13345; ({ const Value t17097[] = {TX(926), Value(2.4), made(SHAPE(235), {Value(true)})}; invoke(t17096, NM(922), SITE(10950), t17097, uint32_t(3)); }); })});
(void)({ const bool t17098 = true; set(b_13348, NM(928), Value(t17098), SITE(10951)); t17098; });
}
}
(void)({ const Value t17099 = ({ 0.0; undefined; }); set(a2_13345, NM(57), t17099, SITE(10952)); t17099; });
while ((t_13346 > 0.0)) {
{
(void)(t_13346 = ({ double t17100 = t_13346; (t17100 - (num((co_await Rest{undefined})) / 3.0)); }));
(void)({ const double t17101 = Jmax(0.0, (1.6 * t_13346)); set(a2_13345, NM(635), Value(t17101), SITE(10953)); t17101; });
}
}
(void)({ const double t17102 = 0.0; set(a2_13345, NM(635), Value(t17102), SITE(10954)); t17102; });
(void)(co_await Each{({ const Value t17103 = a2_13345; ({ const Value t17104[] = {TX(762), Value(3.0)}; invoke(t17103, NM(922), SITE(10955), t17104, uint32_t(2)); }); })});
(void)({ const bool t17105 = true; set(l_13344, NM(928), Value(t17105), SITE(10956)); t17105; });
(void)(co_await Each{({ const Value t17106 = a2_13345; ({ const Value t17107[] = {Value((-1.0))}; invoke(t17106, NM(924), SITE(10957), t17107, uint32_t(1)); }); })});
co_return undefined;
}
Value w1130(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1130(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33400
Value w1184(const Call& c) { (void)c;     Value a2_13483 = c[0]; 
(void)({ const Value t18305 = TX(151); set(a2_13483, NM(57), t18305, SITE(11792)); t18305; });
(void)({ const Value t18306 = TX(383); set(a2_13483, NM(149), t18306, SITE(11793)); t18306; });
return undefined;
}
// pose3 33845
Value f1244(Value p_13600, Value secs_13601, Value o_13602, Value S37_13588, Value a2_13593) { if (missing(o_13602)) o_13602 = Value(object()); 
Value t0_13603 = get(S37_13588, NM(122), SITE(12457));
return ({ const Value t19204 = a2_13593; ({ const Value t19205[] = {p_13600, Value(function(w1245, "", 0, {S37_13588, t0_13603, secs_13601}, 2)), ({ Obj* t19206 = object(2); t19206->put(NM(3), Value(60.0)); copyInto(t19206, o_13602); Value{t19206}; })}; invoke(t19204, NM(922), SITE(12458), t19205, uint32_t(3)); }); });
}
// function 34528
Value w1320(const Call& c) { (void)c;   const Value S37_13804 = c.fn->held_()[0];  Value a2_13812 = c[0]; Value i_13813 = c[1]; 
return ({ const Value t20561 = Value(function(w1321, "", 0, {a2_13812, S37_13804, i_13813}, 0)); call(t20561, undefined, nullptr, uint32_t(0)); });
}
// function 34889
Value w1362(const Call& c) { Globals& G = *now_; (void)c;     Value a2_13951 = c[0]; 
return ({ const Value t21397 = a2_13951; ({ const Value t21398[] = {Value((-1.0)), G.slow2_1119}; invoke(t21397, NM(924), SITE(13816), t21398, uint32_t(2)); }); });
}
// function 36717
static Sleeper g1455(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14240 = c[0]; 
Value l_14241 = ({ const Value t23122[] = {S37_14240, listed({TX(672), TX(886), TX(718), TX(39)}), Value(4.0), TX(12), Value(1.3)}; call(G.group4_1136, undefined, t23122, uint32_t(5)); });
(void)(co_await Each{({ const Value t23123 = S37_14240; ({ Arr* t23124 = array(1); spread(t23124, ({ const Value t23125 = l_14241; ({ const Value t23126[] = {Value(function(w1456, "", 2, {S37_14240}, 2))}; invoke(t23125, NM(16), SITE(14955), t23126, uint32_t(1)); }); })); const Value t23124r = invoke(t23123, NM(270), SITE(14956), t23124->a, uint32_t(t23124->n)); keep(t23124); t23124r; }); })});
(void)(co_await Each{({ const Value t23127[] = {S37_14240, element(l_14241, 1.0), element(l_14241, 2.0), Value(6.0)}; call(G.chat_6073, undefined, t23127, uint32_t(4)); })});
(void)({ const Value t23128 = S37_14240; ({ const Value t23129[] = {TX(1210), Value((-18.0)), element(l_14241, 0.0)}; invoke(t23128, NM(902), SITE(14957), t23129, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23130 = S37_14240; ({ Arr* t23131 = array(1); spread(t23131, ({ const Value t23132 = l_14241; ({ const Value t23133[] = {Value(function(w1457, "", 1, {}, 2))}; invoke(t23132, NM(16), SITE(14958), t23133, uint32_t(1)); }); })); const Value t23131r = invoke(t23130, NM(270), SITE(14959), t23131->a, uint32_t(t23131->n)); keep(t23131); t23131r; }); })});
(void)(co_await Each{({ const Value t23134 = S37_14240; ({ Arr* t23135 = array(1); spread(t23135, ({ const Value t23136 = l_14241; ({ const Value t23137[] = {Value(function(w1458, "", 1, {}, 2))}; invoke(t23136, NM(16), SITE(14960), t23137, uint32_t(1)); }); })); const Value t23135r = invoke(t23134, NM(270), SITE(14961), t23135->a, uint32_t(t23135->n)); keep(t23135); t23135r; }); })});
(void)({ const Value t23138 = S37_14240; ({ const Value t23139[] = {TX(1210), Value((-26.0)), element(l_14241, 0.0)}; invoke(t23138, NM(902), SITE(14962), t23139, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23140 = S37_14240; ({ Arr* t23141 = array(1); spread(t23141, ({ const Value t23142 = l_14241; ({ const Value t23143[] = {Value(function(w1459, "", 2, {}, 2))}; invoke(t23142, NM(16), SITE(14963), t23143, uint32_t(1)); }); })); const Value t23141r = invoke(t23140, NM(270), SITE(14964), t23141->a, uint32_t(t23141->n)); keep(t23141); t23141r; }); })});
(void)(co_await Each{({ const Value t23144 = S37_14240; ({ Arr* t23145 = array(1); spread(t23145, ({ const Value t23146 = l_14241; ({ const Value t23147[] = {Value(function(w1460, "", 1, {S37_14240}, 2))}; invoke(t23146, NM(16), SITE(14965), t23147, uint32_t(1)); }); })); const Value t23145r = invoke(t23144, NM(270), SITE(14966), t23145->a, uint32_t(t23145->n)); keep(t23145); t23145r; }); })});
(void)(co_await Each{({ const Value t23148 = S37_14240; ({ Arr* t23149 = array(1); spread(t23149, ({ const Value t23150 = l_14241; ({ const Value t23151[] = {Value(function(w1461, "", 1, {}, 2))}; invoke(t23150, NM(16), SITE(14967), t23151, uint32_t(1)); }); })); const Value t23149r = invoke(t23148, NM(270), SITE(14968), t23149->a, uint32_t(t23149->n)); keep(t23149); t23149r; }); })});
co_return undefined;
}
Value w1455(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1455(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// via 36815
Value f1470(Value t_14291, Value x2_14292, Value z2_14293) { 
return (less(z2_14293, Value(25.42), 1) ? listed({listed({add(t_14291, Value((less(x2_14292, t_14291, 0) ? (-2.12) : 2.12))), Value(24.2)}), listed({add(t_14291, Value((less(x2_14292, t_14291, 0) ? (-2.12) : 2.12))), z2_14293})}) : listed({listed({x2_14292, Value(24.3)})}));
}
// function 39341
Value w1497(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_14495 = c.fn->held_()[0]; const double ph_14506 = num(c.fn->held_()[1]); const double S37_14505 = num(c.fn->held_()[2]); const Value k_14496 = c.fn->held_()[3]; const Value duty_14507 = c.fn->held_()[4]; const bool moving_14502 = truthy(c.fn->held_()[5]); const Value run9_14503 = c.fn->held_()[6]; const Value legs_14511 = c.fn->held_()[7]; const Value gait_14504 = c.fn->held_()[8]; const Value lift6_14509 = c.fn->held_()[9];  const Value t23788 = listOf(c[0]); Value X_14523 = element(t23788, 0.0); Value H6_14524 = element(t23788, 1.0); Value T4_14525 = element(t23788, 2.0); Value t_14526 = element(t23788, 3.0); Value i_14527 = c[1]; 
if (truthy(get(q2_14495, NM(998), SITE(15551)))) {
{
double u2_14534 = (ph_14506 + (truthy(i_14527) ? 0.5 : 0.0)); double A4_14535 = (((S37_14505 / num(k_14496)) * num(duty_14507)) / 2.0); const Value t23790 = listOf((moving_14502 ? ({ const Value t23789[] = {Value(u2_14534), duty_14507, Value(A4_14535), Value((num(H6_14524) * (truthy(run9_14503) ? 0.42 : 0.2)))}; call(G.foot2_1204, undefined, t23789, uint32_t(4)); }) : listed({Value((truthy(i_14527) ? 0.05 : (-0.06))), Value(0.0)}))); Value fx3_14536 = element(t23790, 0.0); Value up7_14537 = element(t23790, 1.0); double kx2_14538 = ({ Value t23791 = add(X_14523, Value((num(fx3_14536) * 0.35))); (num(t23791) - (num(H6_14524) * (0.1 + (less(up7_14537, Value(0.0), 1) ? ((0.55 * num(up7_14537)) / num(H6_14524)) : 0.0)))); }); double ky2_14539 = ({ Value t23793 = add(up7_14537, Value((num(H6_14524) * 0.34))); Jmax(num(t23793), ({ double t23792 = (num(H6_14524) * 0.5); (t23792 + (num(up7_14537) * 0.35)); })); });
(void)({ const Value t23794 = legs_14511; ({ const Value t23795[] = {listed({i_14527, listed({listed({Value((num(X_14523) - 0.02)), add(H6_14524, Value(0.04)), T4_14525}), listed({({ Value t23796 = add(X_14523, Value(((kx2_14538 - num(X_14523)) * 0.45))); add(t23796, Value((num(H6_14524) * 0.07))); }), Value((num(add(H6_14524, Value(ky2_14539))) / 2.0)), Value((num(T4_14525) * 0.6))}), listed({Value(kx2_14538), Value(ky2_14539), Value((num(t_14526) * 1.25))}), listed({add(X_14523, fx3_14536), add(up7_14537, Value(0.03)), t_14526}), listed({({ Value t23797 = add(X_14523, fx3_14536); add(t23797, Value((truthy(get(q2_14495, NM(30), SITE(15552))) ? 0.16 : 0.07))); }), add(up7_14537, Value(0.012)), Value((num(t_14526) * 0.5))})})})}; invoke(t23794, NM(2), SITE(15553), t23795, uint32_t(1)); }); });
return undefined;
}
}
Value u_14528 = add(Value(ph_14506), element(element(G.STEP4_1197, gait_14504), i_14527)); bool hind_14529 = less(i_14527, Value(2.0), 0); double A3_14530 = ({ double t23798 = (((S37_14505 / num(k_14496)) * num(duty_14507)) / 2.0); Jmin(t23798, (num(H6_14524) * (truthy(run9_14503) ? 0.62 : 0.42))); }); const Value t23802 = listOf(((moving_14502 && less(lift6_14509, Value(0.02), 0)) ? ({ const Value t23799[] = {u_14528, duty_14507, Value(A3_14530), Value((num(H6_14524) * (truthy(run9_14503) ? 0.34 : (truthy(get(q2_14495, NM(1000), SITE(15554))) ? 0.1 : 0.16))))}; call(G.foot2_1204, undefined, t23799, uint32_t(4)); }) : listed({Value((hind_14529 ? ({ double t23800 = ((-0.05) * num(H6_14524)); (t23800 - (num(lift6_14509) * 0.1)); }) : ({ double t23801 = (0.03 * num(H6_14524)); (t23801 + (num(lift6_14509) * 0.06)); }))), Value(0.0)}))); Value fx2_14531 = element(t23802, 0.0); Value up6_14532 = element(t23802, 1.0); double b_14533 = (num(up6_14532) / num(H6_14524));
if (truthy(get(q2_14495, NM(1000), SITE(15555)))) {
{
(void)({ const Value t23803 = legs_14511; ({ const Value t23804[] = {listed({i_14527, listed({listed({X_14523, H6_14524, T4_14525}), listed({({ Value t23806 = ({ Value t23805 = add(X_14523, Value((num(fx2_14531) * 0.5))); add(t23805, Value(((hind_14529 ? 0.03 : (-0.02)) * num(H6_14524)))); }); add(t23806, Value(((b_14533 * (hind_14529 ? 0.1 : 0.5)) * num(H6_14524)))); }), Value(({ double t23807 = (num(H6_14524) * 0.52); (t23807 + (num(up6_14532) * 0.6)); })), Value((num(add(T4_14525, t_14526)) / 2.0))}), listed({add(X_14523, fx2_14531), add(up6_14532, Value((0.1 * num(H6_14524)))), t_14526}), listed({add(add(X_14523, fx2_14531), Value(0.02)), up6_14532, Value((num(t_14526) * 1.12))})})})}; invoke(t23803, NM(2), SITE(15556), t23804, uint32_t(1)); }); });
return undefined;
}
}
if (hind_14529) {
(void)({ const Value t23808 = legs_14511; ({ const Value t23809[] = {listed({i_14527, listed({listed({X_14523, H6_14524, T4_14525}), listed({({ Value t23810 = add(X_14523, Value((num(fx2_14531) * 0.4))); add(t23810, Value((num(H6_14524) * 0.05))); }), Value(({ double t23811 = (num(H6_14524) * 0.7); (t23811 + (num(up6_14532) * 0.3)); })), Value((num(T4_14525) * 0.72))}), listed({Value(({ Value t23812 = add(X_14523, Value((num(fx2_14531) * 0.72))); (num(t23812) - (num(H6_14524) * (0.09 + (0.3 * b_14533)))); })), Value(({ double t23813 = (num(H6_14524) * 0.44); (t23813 + (num(up6_14532) * 0.75)); })), Value((num(t_14526) * 1.5))}), listed({Value(({ Value t23814 = add(X_14523, fx2_14531); (num(t23814) - ((num(H6_14524) * 0.02) * b_14533)); })), add(up6_14532, Value((num(H6_14524) * 0.1))), t_14526}), listed({add(add(X_14523, fx2_14531), Value(0.03)), up6_14532, Value((num(t_14526) * 1.25))})})})}; invoke(t23808, NM(2), SITE(15557), t23809, uint32_t(1)); }); });
} else {
(void)({ const Value t23815 = legs_14511; ({ const Value t23816[] = {listed({i_14527, listed({listed({X_14523, H6_14524, T4_14525}), listed({({ Value t23817 = add(X_14523, Value((num(fx2_14531) * 0.42))); add(t23817, Value(((num(H6_14524) * 0.5) * b_14533))); }), Value(({ double t23818 = (num(H6_14524) * 0.5); (t23818 + (num(up6_14532) * 0.62)); })), Value((num(t_14526) * 1.5))}), listed({Value(({ Value t23819 = add(X_14523, fx2_14531); (num(t23819) - ((num(H6_14524) * 0.16) * b_14533)); })), add(up6_14532, Value((num(H6_14524) * 0.11))), t_14526}), listed({add(add(X_14523, fx2_14531), Value(0.03)), up6_14532, Value((num(t_14526) * 1.25))})})})}; invoke(t23815, NM(2), SITE(15558), t23816, uint32_t(1)); }); });
}
return undefined;
}
// function 44668
Value w1629(const Call& c) { (void)c;     Value f3_15544 = c[0]; 
return Value((!equal(get(f3_15544, NM(56), SITE(16959)), TX(1434)) && !equal(get(f3_15544, NM(56), SITE(16960)), TX(1435))));
}
// billow 46774
static Sleeper g1703(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value w_16045 = c[0]; Value h4_16046 = c[1]; Value seed2_16047 = c[2]; Value ph_16048 = c[3]; Value roots_16049 = c[4]; Value t27606 = c[5]; if (t27606.undef()) t27606 = Value(object()); const Value t27607 = t27606; needObject(t27607); Value t27608 = get(t27607, NM(942), SITE(18273)); if (t27608.undef()) t27608 = Value(3.0); Value gen_16050 = t27608; Value t27609 = get(t27607, NM(1132), SITE(18274)); if (t27609.undef()) t27609 = Value(7.0); Value kids2_16051 = t27609; Value t27610 = get(t27607, NM(1133), SITE(18275)); if (t27610.undef()) t27610 = Value(0.01); Value small11_16052 = t27610; Value t27611 = get(t27607, NM(1134), SITE(18276)); if (t27611.undef()) t27611 = Value(1.0); Value warp_16053 = t27611; Value t27612 = get(t27607, NM(188), SITE(18277)); if (t27612.undef()) t27612 = Value(0.06); Value foot8_16054 = t27612; Value t27613 = get(t27607, NM(760), SITE(18278)); if (t27613.undef()) t27613 = null; Value calm2_16055 = t27613; Value t27614 = get(t27607, NM(857), SITE(18279)); if (t27614.undef()) t27614 = Value(1.0); Value soft9_16056 = t27614; 
double n3_16057 = (num(w_16045) * num(h4_16046)); double W8_16058 = (num(w_16045) / num(h4_16046)); Value S37_16059 = ({ const Value t27616 = ({ const Value t27615[] = {Value(n3_16057)}; construct(global(NM(510), SITE(18280)), t27615, uint32_t(1)); }); ({ const Value t27617[] = {Value((-1.0))}; invoke(t27616, NM(161), SITE(18281), t27617, uint32_t(1)); }); }); Value Z6_16060 = ({ const Value t27618[] = {Value(n3_16057)}; construct(global(NM(510), SITE(18282)), t27618, uint32_t(1)); }); Value wx_16061 = ({ const Value t27619[] = {Value(n3_16057)}; construct(global(NM(510), SITE(18283)), t27619, uint32_t(1)); }); Value wy_16062 = ({ const Value t27620[] = {Value(n3_16057)}; construct(global(NM(510), SITE(18284)), t27620, uint32_t(1)); }); Value ox_16063 = ({ const Value t27621[] = {seed2_16047, Value(1.0)}; call(G.hash_224, undefined, t27621, uint32_t(2)); }); Value oy_16064 = ({ Value t27623 = ({ const Value t27622[] = {seed2_16047, Value(2.0)}; call(G.hash_224, undefined, t27622, uint32_t(2)); }); add(t27623, Value((num(ph_16048) * 0.01))); }); Value r_16065 = ({ const Value t27624[] = {seed2_16047, Value(31.0)}; call(G.dice3_1382, undefined, t27624, uint32_t(2)); });
{ double j_16074 = 0.0;
for (; less(Value(j_16074), h4_16046, 0); (j_16074 = (j_16074 + 1.0))) {
{
double y_16075 = (1.0 - ((j_16074 + 0.5) / num(h4_16046)));
{ double i_16076 = 0.0;
for (; less(Value(i_16076), w_16045, 0); (i_16076 = (i_16076 + 1.0))) {
{
double x_16077 = ((i_16076 + 0.5) / num(h4_16046)); Value a2_16078 = ({ const Value t27627[] = {add(Value((x_16077 * 0.8)), ox_16063), add(Value((y_16075 * 0.8)), oy_16064)}; call(G.fb_1376, undefined, t27627, uint32_t(2)); }); Value b_16079 = ({ const Value t27628[] = {add(add(Value((x_16077 * 0.8)), oy_16064), Value(0.37)), add(Value((y_16075 * 0.8)), ox_16063)}; call(G.fb_1376, undefined, t27628, uint32_t(2)); }); Value c2_16080 = ({ const Value t27629[] = {add(Value((x_16077 * 2.6)), oy_16064), add(Value((y_16075 * 2.6)), ox_16063)}; call(G.fb_1376, undefined, t27629, uint32_t(2)); });
(void)({ double t27633 = ({ double t27631 = (j_16074 * num(w_16045)); (t27631 + i_16076); }); ({ const double t27632 = (x_16077 + (num(warp_16053) * ({ double t27630 = (0.05 * num(a2_16078)); (t27630 + (0.012 * num(c2_16080))); }))); put(wx_16061, Value(t27633), Value(t27632)); t27632; }); });
(void)({ double t27637 = ({ double t27635 = (j_16074 * num(w_16045)); (t27635 + i_16076); }); ({ const double t27636 = (y_16075 + (num(warp_16053) * ({ double t27634 = (0.04 * num(b_16079)); (t27634 - (0.01 * num(c2_16080))); }))); put(wy_16062, Value(t27637), Value(t27636)); t27636; }); });
}
} }
(void)(co_await Rest{Value((num(w_16045) * 0.3))});
}
} }
Value level2_16066 = roots_16049; Value all6_16067 = ({ const Value t27638 = roots_16049; invoke(t27638, NM(211), SITE(18285), nullptr, uint32_t(0)); });
{ double g_16081 = 1.0;
for (; less(Value(g_16081), gen_16050, 0); (g_16081 = (g_16081 + 1.0))) {
{
Value next3_16082 = Value(array());
for (Walk t27640(level2_16066); t27640.next();) { const Value t27641 = listOf(t27640.now()); Value x_16083 = element(t27641, 0.0); Value y_16084 = element(t27641, 1.0); Value z_16085 = element(t27641, 2.0); Value R3_16086 = element(t27641, 3.0);
{
Value c2_16087 = (truthy(calm2_16055) ? ({ const Value t27642[] = {x_16083, y_16084}; call(calm2_16055, undefined, t27642, uint32_t(2)); }) : Value(0.0)); double m3_16088 = Jround((num(kids2_16051) * ((g_16081 == 1.0) ? 1.0 : 0.8)));
{ double k_16089 = 0.0;
for (; (k_16089 < m3_16088); (k_16089 = (k_16089 + 1.0))) {
{
Value a2_16090 = ({ Value t27647 = ({ const Value t27644[] = {Value(0.0), Value(G.TAU23_1366)}; call(r_16065, undefined, t27644, uint32_t(2)); }); add(t27647, Value(({ double t27646 = (num(ph_16048) * 0.03); (t27646 * num(({ const Value t27645[] = {Value((-1.0)), Value(1.0)}; call(r_16065, undefined, t27645, uint32_t(2)); }))); }))); }); double q2_16091 = std::sqrt(num(({ const Value t27648[] = {Value(0.05), Value(1.0)}; call(r_16065, undefined, t27648, uint32_t(2)); }))); double up6_16092 = std::sin(num(a2_16090)); double size2_16093 = (num(R3_16086) * num(({ const Value t27649[] = {Value(0.3), Value(0.6)}; call(r_16065, undefined, t27649, uint32_t(2)); }))); double far7_16094 = (0.8 + (0.1 * num(({ const Value t27650[] = {Value((-1.0)), Value(1.0)}; call(r_16065, undefined, t27650, uint32_t(2)); })))); Value keep4_16095 = call(r_16065, undefined, nullptr, uint32_t(0));
if (((((up6_16092 < (-0.2)) && less(keep4_16095, Value(0.6), 0)) || less(keep4_16095, Value((num(c2_16087) * 0.8)), 0)) || less(Value(size2_16093), small11_16052, 0))) {
continue;
}
Value Y_16096 = add(y_16084, Value((((num(R3_16086) * far7_16094) * q2_16091) * up6_16092)));
if (less(Y_16096, Value((num(foot8_16054) - (size2_16093 * 0.4))), 0)) {
continue;
}
(void)({ const Value t27651 = next3_16082; ({ const Value t27652[] = {listed({add(x_16083, Value((((num(R3_16086) * far7_16094) * q2_16091) * std::cos(num(a2_16090))))), Y_16096, add(z_16085, Value(((num(R3_16086) * far7_16094) * std::sqrt((1.0 - ((q2_16091 * q2_16091) * 0.96)))))), Value(size2_16093)})}; invoke(t27651, NM(2), SITE(18286), t27652, uint32_t(1)); }); });
}
} }
}
}
for (Walk t27653(next3_16082); t27653.next();) { Value q2_16097 = t27653.now();
(void)({ const Value t27654 = all6_16067; ({ const Value t27655[] = {q2_16097}; invoke(t27654, NM(2), SITE(18287), t27655, uint32_t(1)); }); });
}
(void)(level2_16066 = next3_16082);
}
} }
double done2_16068 = 0.0;
for (Walk t27656(all6_16067); t27656.next();) { const Value t27657 = listOf(t27656.now()); Value cx_16098 = element(t27657, 0.0); Value cy_16099 = element(t27657, 1.0); Value cz_16100 = element(t27657, 2.0); Value R3_16101 = element(t27657, 3.0);
{
Value m3_16102 = add(add(R3_16101, Value((0.05 * num(warp_16053)))), Value(0.02)); double i0_16103 = Jmax(0.0, std::floor(((num(cx_16098) - num(m3_16102)) * num(h4_16046)))); double i1_16104 = ({ double t27658 = (num(w_16045) - 1.0); Jmin(t27658, std::ceil((num(add(cx_16098, m3_16102)) * num(h4_16046)))); }); double j0_16105 = Jmax(0.0, std::floor((((1.0 - num(cy_16099)) - num(m3_16102)) * num(h4_16046)))); double j1_16106 = ({ double t27659 = (num(h4_16046) - 1.0); Jmin(t27659, std::ceil((num(add(Value((1.0 - num(cy_16099))), m3_16102)) * num(h4_16046)))); }); double R22_16107 = (num(R3_16101) * num(R3_16101)); double lim9_16108 = Jpow(num(add(R3_16101, Value(0.03))), 2.0); double kz_16109 = (num(R3_16101) * 0.24); double ks_16110 = (0.006 + (num(R3_16101) * 0.05));
{ double j_16111 = j0_16105;
for (; (j_16111 <= j1_16106); (j_16111 = (j_16111 + 1.0))) {
{
{ double o_16112 = ((j_16111 * num(w_16045)) + i0_16103); double e_16113 = ((j_16111 * num(w_16045)) + i1_16104);
for (; (o_16112 <= e_16113); (o_16112 = (o_16112 + 1.0))) {
{
double dx_16114 = (num(element(wx_16061, o_16112)) - num(cx_16098)); double dy_16115 = (num(element(wy_16062, o_16112)) - num(cy_16099)); double d2_16116 = ((dx_16114 * dx_16114) + (dy_16115 * dy_16115));
if ((d2_16116 > lim9_16108)) {
continue;
}
double s2_16117 = (num(R3_16101) - std::sqrt(d2_16116));
(void)({ double t27664 = o_16112; ({ const Value t27663 = (less(element(S37_16059, o_16112), Value((s2_16117 - ks_16110)), 0) ? Value(s2_16117) : (less(element(S37_16059, o_16112), Value((s2_16117 + ks_16110)), 1) ? element(S37_16059, o_16112) : ({ const Value t27662[] = {Value(s2_16117), element(S37_16059, o_16112), Value(ks_16110)}; call(G.join_1383, undefined, t27662, uint32_t(3)); }))); put(S37_16059, Value(t27664), t27663); t27663; }); });
if ((d2_16116 < R22_16107)) {
{
Value z_16118 = add(cz_16100, Value(std::sqrt((R22_16107 - d2_16116))));
(void)({ double t27669 = o_16112; ({ const Value t27668 = (({ Value t27667 = element(Z6_16060, o_16112); less(t27667, Value((num(z_16118) - kz_16109)), 0); }) ? z_16118 : (({ Value t27666 = element(Z6_16060, o_16112); less(t27666, add(z_16118, Value(kz_16109)), 1); }) ? element(Z6_16060, o_16112) : ({ const Value t27665[] = {z_16118, element(Z6_16060, o_16112), Value(kz_16109)}; call(G.join_1383, undefined, t27665, uint32_t(3)); }))); put(Z6_16060, Value(t27669), t27668); t27668; }); });
}
}
}
} }
if (((done2_16068 = (done2_16068 + ((i1_16104 - i0_16103) * 0.04))) > 160.0)) {
{
(void)(co_await Rest{Value(done2_16068)});
(void)(done2_16068 = 0.0);
}
}
}
} }
}
}
Value C5_16069 = ({ const Value t27670[] = {Value(n3_16057)}; construct(global(NM(510), SITE(18288)), t27670, uint32_t(1)); }); Value box10_16070 = Value(function(w1704, "box10", 1, {Value(n3_16057), h4_16046, w_16045, S37_16059, Z6_16060}, 0));
Value B0_16071 = (co_await Each{({ const Value t27671[] = {Value(Jmax(3.0, Jround((num(h4_16046) * 0.075))))}; call(box10_16070, undefined, t27671, uint32_t(1)); })}); Value B1_16072 = (co_await Each{({ const Value t27672[] = {Value(Jmax(2.0, Jround((num(h4_16046) * 0.026))))}; call(box10_16070, undefined, t27672, uint32_t(1)); })}); Value B25_16073 = (co_await Each{({ const Value t27673[] = {Value(Jmax(1.0, Jround((num(h4_16046) * 0.009))))}; call(box10_16070, undefined, t27673, uint32_t(1)); })});
{ double o_16137 = 0.0;
for (; (o_16137 < n3_16057); (o_16137 = (o_16137 + 1.0))) {
{
if (!truthy(element(B1_16072, o_16137))) {
(void)({ double t27676 = o_16137; ({ const Value t27675 = element(B0_16071, o_16137); put(B1_16072, Value(t27676), t27675); t27675; }); });
}
if (!truthy(element(B25_16073, o_16137))) {
(void)({ double t27678 = o_16137; ({ const Value t27677 = element(B1_16072, o_16137); put(B25_16073, Value(t27678), t27677); t27677; }); });
}
Value z_16138 = (less(element(S37_16059, o_16137), Value(0.0), 1) ? element(Z6_16060, o_16137) : element(B25_16073, o_16137));
(void)({ double t27684 = o_16137; ({ const Value t27683 = ({ const Value t27679[] = {Value(({ double t27682 = (1.25 * ({ Value t27680 = element(B0_16071, o_16137); (num(t27680) - num(element(B1_16072, o_16137))); })); (t27682 + (1.5 * ({ Value t27681 = element(B1_16072, o_16137); (num(t27681) - num(element(B25_16073, o_16137))); }))); })), Value((-0.1)), Value(0.2)}; call(G.clamp4_220, undefined, t27679, uint32_t(3)); }); put(C5_16069, Value(t27684), t27683); t27683; }); });
(void)({ double t27693 = o_16137; ({ const Value t27692 = ({ Value t27691 = ({ Value t27689 = ({ Value t27686 = element(B0_16071, o_16137); add(t27686, Value((0.8 * ({ Value t27685 = element(B1_16072, o_16137); (num(t27685) - num(element(B0_16071, o_16137))); })))); }); add(t27689, Value(({ double t27688 = (num(soft9_16056) * 0.42); (t27688 * ({ Value t27687 = element(B25_16073, o_16137); (num(t27687) - num(element(B1_16072, o_16137))); })); }))); }); add(t27691, Value(({ double t27690 = (num(soft9_16056) * 0.05); (t27690 * (num(z_16138) - num(element(B25_16073, o_16137)))); }))); }); put(Z6_16060, Value(t27693), t27692); t27692; }); });
}
} }
(void)(co_await Rest{Value((num(w_16045) * 4.0))});
co_return made(SHAPE(311), {S37_16059, Z6_16060, C5_16069});
}
Value w1703(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1703(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// box10 46821
static Sleeper g1704(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const double n3_16057 = num(c.fn->held_()[0]); const Value h4_16046 = c.fn->held_()[1]; const Value w_16045 = c.fn->held_()[2]; const Value S37_16059 = c.fn->held_()[3]; const Value Z6_16060 = c.fn->held_()[4]; Value rad2_16119 = c[0]; 
Value a2_16120 = ({ const Value t27694[] = {Value(n3_16057)}; construct(global(NM(510), SITE(18289)), t27694, uint32_t(1)); }); Value q2_16121 = ({ const Value t27695[] = {Value(n3_16057)}; construct(global(NM(510), SITE(18290)), t27695, uint32_t(1)); }); Value B12_16122 = ({ const Value t27696[] = {Value(n3_16057)}; construct(global(NM(510), SITE(18291)), t27696, uint32_t(1)); });
{ double j_16125 = 0.0;
for (; less(Value(j_16125), h4_16046, 0); (j_16125 = (j_16125 + 1.0))) {
{
Value s3_16126 = Value(0.0); double t2_16127 = 0.0;
double o_16128 = (j_16125 * num(w_16045));
{ double i_16129 = (-num(rad2_16119));
for (; less(Value(i_16129), w_16045, 0); (i_16129 = (i_16129 + 1.0))) {
{
if ((less(add(Value(i_16129), rad2_16119), w_16045, 0) && less(element(S37_16059, add(Value((o_16128 + i_16129)), rad2_16119)), Value(0.0), 1))) {
{
(void)(s3_16126 = ({ Value t27699 = s3_16126; add(t27699, element(Z6_16060, add(Value((o_16128 + i_16129)), rad2_16119))); }));
(t2_16127 = (t2_16127 + 1.0));
}
}
if (((((i_16129 - num(rad2_16119)) - 1.0) >= 0.0) && less(element(S37_16059, (((o_16128 + i_16129) - num(rad2_16119)) - 1.0)), Value(0.0), 1))) {
{
(void)(s3_16126 = Value(({ Value t27700 = s3_16126; (num(t27700) - num(element(Z6_16060, (((o_16128 + i_16129) - num(rad2_16119)) - 1.0)))); })));
(t2_16127 = (t2_16127 - 1.0));
}
}
if ((i_16129 >= 0.0)) {
{
(void)({ double t27702 = (o_16128 + i_16129); ({ const Value t27701 = s3_16126; put(a2_16120, Value(t27702), t27701); t27701; }); });
(void)({ double t27704 = (o_16128 + i_16129); ({ const double t27703 = t2_16127; put(q2_16121, Value(t27704), Value(t27703)); t27703; }); });
}
}
}
} }
if ((Jmod(j_16125, 8.0) == 7.0)) {
(void)(co_await Rest{Value((num(w_16045) * 0.5))});
}
}
} }
Value s2_16123 = ({ const Value t27705[] = {w_16045}; construct(global(NM(510), SITE(18292)), t27705, uint32_t(1)); }); Value t_16124 = ({ const Value t27706[] = {w_16045}; construct(global(NM(510), SITE(18293)), t27706, uint32_t(1)); });
{ double j_16130 = (-num(rad2_16119));
for (; less(Value(j_16130), h4_16046, 0); (j_16130 = (j_16130 + 1.0))) {
{
double add10_16131 = (num(add(Value(j_16130), rad2_16119)) * num(w_16045)); double off3_16132 = (((j_16130 - num(rad2_16119)) - 1.0) * num(w_16045)); double to_16133 = (j_16130 * num(w_16045));
if (less(add(Value(j_16130), rad2_16119), h4_16046, 0)) {
{ double i_16134 = 0.0;
for (; less(Value(i_16134), w_16045, 0); (i_16134 = (i_16134 + 1.0))) {
{
(void)({ const Value t27709 = s2_16123; const Value t27710 = Value(i_16134); const Value t27711 = element(t27709, t27710); const Value t27712 = add(t27711, element(a2_16120, (add10_16131 + i_16134))); put(t27709, t27710, t27712); t27712; });
(void)({ const Value t27713 = t_16124; const Value t27714 = Value(i_16134); const Value t27715 = element(t27713, t27714); const Value t27716 = add(t27715, element(q2_16121, (add10_16131 + i_16134))); put(t27713, t27714, t27716); t27716; });
}
} }
}
if ((((j_16130 - num(rad2_16119)) - 1.0) >= 0.0)) {
{ double i_16135 = 0.0;
for (; less(Value(i_16135), w_16045, 0); (i_16135 = (i_16135 + 1.0))) {
{
(void)({ const Value t27718 = s2_16123; const Value t27719 = Value(i_16135); const Value t27720 = element(t27718, t27719); const double t27721 = (num(t27720) - num(element(a2_16120, (off3_16132 + i_16135)))); put(t27718, t27719, Value(t27721)); t27721; });
(void)({ const Value t27722 = t_16124; const Value t27723 = Value(i_16135); const Value t27724 = element(t27722, t27723); const double t27725 = (num(t27724) - num(element(q2_16121, (off3_16132 + i_16135)))); put(t27722, t27723, Value(t27725)); t27725; });
}
} }
}
if ((j_16130 >= 0.0)) {
{ double i_16136 = 0.0;
for (; less(Value(i_16136), w_16045, 0); (i_16136 = (i_16136 + 1.0))) {
(void)({ double t27729 = (to_16133 + i_16136); ({ const double t27728 = (less(element(t_16124, i_16136), Value(0.5), 1) ? ({ Value t27727 = element(s2_16123, i_16136); (num(t27727) / num(element(t_16124, i_16136))); }) : 0.0); put(B12_16122, Value(t27729), Value(t27728)); t27728; }); });
} }
}
if ((Jmod(j_16130, 8.0) == 7.0)) {
(void)(co_await Rest{Value((num(w_16045) * 0.4))});
}
}
} }
co_return B12_16122;
}
Value w1704(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1704(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 53215
Value w1891(const Call& c) { (void)c;   Box* l_17825 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_17826 = c[0]; 
return Value(({ Value t30802 = get(q2_17826, NM(115), SITE(20033)); less(t30802, add(l_17825->v, Value(0.55)), 1); }));
}
// function 54898
Value w1971(const Call& c) { Globals& G = *now_; (void)c;   const Value l_18554 = c.fn->held_()[0];  Value q2_18556 = c[0]; 
return ({ const Value t32074 = ({ const Value t32071 = G.DOGGY_1736; ({ const Value t32072[] = {get(q2_18556, NM(64), SITE(20631))}; invoke(t32071, NM(57), SITE(20632), t32072, uint32_t(1)); }); }); !truthy(t32074) ? t32074 : Value((std::fabs(({ Value t32073 = get(q2_18556, NM(77), SITE(20633)); (num(t32073) - num(get(get(l_18554, NM(586), SITE(20634)), NM(77), SITE(20635)))); })) < 130.0)); });
}
// mat5 56672
Value f2067(Value q2_19580, Value a2_19581, Box* tone3_18666, Value i_19561, Box* L3_18624, Box* ground5_18659, Box* airy2_18664, Value st4_18570, Box* here3_18595) { Globals& G = *now_; if (missing(a2_19581)) a2_19581 = Value(1.0); 
return ({ const Value t35797[] = {({ const Value t35798[] = {({ Value t35801 = get(i_19561, NM(108), SITE(22990)); f2236(t35801, ({ const Value t35799 = L3_18624->v; ({ const Value t35800[] = {q2_19580}; invoke(t35799, NM(267), SITE(22991), t35800, uint32_t(1)); }); }), ground5_18659, L3_18624, airy2_18664, st4_18570, here3_18595); }), get(L3_18624->v, NM(78), SITE(22992)), Value((0.5 * (1.0 - num(get(L3_18624->v, NM(263), SITE(22993))))))}; call(G.mixc2_1626, undefined, t35798, uint32_t(3)); }), a2_19581}; call(G.css2_1625, undefined, t35797, uint32_t(2)); });
}
Value w2067(const Call& c) { (void)c; Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value i_19561 = c.fn->held_()[1]; Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_18570 = c.fn->held_()[5]; Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2067(c[0], c[1], tone3_18666, i_19561, L3_18624, ground5_18659, airy2_18664, st4_18570, here3_18595)); }
// put6 57239
Value f2092(Value n3_19789, Value x2_19790, Value y2_19791, Value col_19792, Value o_19793, Box* c2_18567, double m3_19770, Value ink_19773, Value fill_19774, Box* tone3_18666, Value z_19767, Box* L3_18624, Box* ground5_18659, Box* airy2_18664, Value st4_18570, Box* here3_18595) { if (missing(o_19793)) o_19793 = Value(object()); 
return ({ Value t36233 = c2_18567->v; f507(t36233, n3_19789, x2_19790, y2_19791, Value(m3_19770), ({ Obj* t36232 = object(4); t36232->put(NM(48), ink_19773); t36232->put(NM(161), f2090(col_19792, undefined, tone3_18666, z_19767, L3_18624, ground5_18659, airy2_18664, st4_18570, here3_18595)); t36232->put(NM(4), Value(1.0)); copyInto(t36232, o_19793); Value{t36232}; })); });
}
Value w2092(const Call& c) { (void)c; Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_19770 = num(c.fn->held_()[1]); const Value ink_19773 = c.fn->held_()[2]; const Value fill_19774 = c.fn->held_()[3]; Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value z_19767 = c.fn->held_()[5]; Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value st4_18570 = c.fn->held_()[9]; Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f2092(c[0], c[1], c[2], c[3], c[4], c2_18567, m3_19770, ink_19773, fill_19774, tone3_18666, z_19767, L3_18624, ground5_18659, airy2_18664, st4_18570, here3_18595)); }
// onGround 55005
Value f2223(Value X_20721, Value z_20722, Box* land_18585, Value world_18569) { Globals& G = *now_; 
return (less(z_20722, Value(53.0), 3) ? ({ const Value t38519 = land_18585->v; ({ const Value t38520[] = {X_20721, z_20722}; invoke(t38519, NM(53), SITE(24571), t38520, uint32_t(2)); }); }) : (less(z_20722, Value(45.0), 2) ? ({ const Value t38521 = world_18569; ({ const Value t38522[] = {X_20721}; invoke(t38521, NM(40), SITE(24572), t38522, uint32_t(1)); }); }) : ({ const Value t38523[] = {({ const Value t38524 = world_18569; ({ const Value t38525[] = {X_20721}; invoke(t38524, NM(40), SITE(24573), t38525, uint32_t(1)); }); }), ({ const Value t38526 = land_18585->v; ({ const Value t38527[] = {X_20721, Value(53.0)}; invoke(t38526, NM(53), SITE(24574), t38527, uint32_t(2)); }); }), Value(((num(z_20722) - 45.0) / 8.0))}; call(G.mix3_221, undefined, t38523, uint32_t(3)); })));
}
Value w2223(const Call& c) { (void)c; Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_18569 = c.fn->held_()[1]; return Value(f2223(c[0], c[1], land_18585, world_18569)); }
// function 59003
Value w2331(const Call& c) { (void)c;   const double y_21165 = num(c.fn->held_()[0]); const double up6_21175 = num(c.fn->held_()[1]); const Value a2_21197 = c.fn->held_()[2];  Value b_21198 = c[0]; 
return add(Value((y_21165 + (up6_21175 * num(a2_21197)))), b_21198);
}
// function 59223
Value w2358(const Call& c) { (void)c;   const Value m4_21352 = c.fn->held_()[0]; const double half5_21349 = num(c.fn->held_()[1]);  Value q2_21353 = c[0]; 
return Value((std::fabs((num(q2_21353) - num(m4_21352))) < (half5_21349 + 9.0)));
}
// Yb 60661
double f2373(Value b_21444, Value y_21419, Value m3_21420) { 
return (num(y_21419) - (num(b_21444) * num(m3_21420)));
}
Value w2373(const Call& c) { (void)c; const Value y_21419 = c.fn->held_()[0]; const Value m3_21420 = c.fn->held_()[1]; return Value(f2373(c[0], y_21419, m3_21420)); }
// haze2 62301
Value f2399(Value q2_21581, Value mixc16_21559, Value L3_21557, Value K_21550, Value z_21562) { Globals& G = *now_; 
return ({ const Value t39979[] = {q2_21581, get(L3_21557, NM(274), SITE(25622)), Value(({ double t39983 = (num(({ const Value t39980 = K_21550; ({ const Value t39981[] = {z_21562}; invoke(t39980, NM(292), SITE(25623), t39981, uint32_t(1)); }); })) * 0.8); (t39983 + (0.1 * num(({ const Value t39982[] = {z_21562, Value(1500.0), Value(9000.0)}; call(G.ease_223, undefined, t39982, uint32_t(3)); })))); }))}; call(mixc16_21559, undefined, t39979, uint32_t(3)); });
}
// function 62602
Value w2434(const Call& c) { (void)c;   const Value c2_21792 = c.fn->held_()[0];  Value p_21817 = c[0]; Value i_21818 = c[1]; 
return ({ const Value t40366 = c2_21792; const Value t40367 = element(t40366, (truthy(i_21818) ? TX(102) : TX(103))); ({ const Value t40368[] = {element(p_21817, 0.0), element(p_21817, 1.0)}; call(t40367, t40366, t40368, uint32_t(2)); }); });
}
// function 69257
Value w2576(const Call& c) { Globals& G = *now_; (void)c;   const Value r_22822 = c.fn->held_()[0]; const double H6_22826 = num(c.fn->held_()[1]); const double W8_22824 = num(c.fn->held_()[2]); const Value L3_22803 = c.fn->held_()[3]; Box* g_22821 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double m3_22810 = num(c.fn->held_()[5]); const Value sd_22802 = c.fn->held_()[6]; const Value zr_22799 = c.fn->held_()[7];  Value K2_22834 = c[0]; Value P14_22835 = c[1]; 
Value q2_22836 = ({ Value t42597 = listed({listed({Value(206.0), Value(184.0), Value(148.0)}), listed({Value(150.0), Value(116.0), Value(82.0)}), listed({Value(186.0), Value(192.0), Value(198.0)}), listed({Value(92.0), Value(112.0), Value(128.0)}), listed({Value(172.0), Value(128.0), Value(108.0)})}); element(t42597, double(i32((num(f2573(Value(5.0), sd_22802, zr_22799, g_22821)) * 5.0)) | i32(0.0))); }); double k_22837 = double(i32((num(f2573(Value(4.0), sd_22802, zr_22799, g_22821)) * 5.0)) | i32(0.0));
(void)({ const Value t42598 = P14_22835; ({ const Value t42599[] = {((k_22837 == 0.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H6_22826 * 0.9))}), listed({Value((W8_22824 * 0.3)), Value(H6_22826)}), listed({Value((W8_22824 * 0.7)), Value(H6_22826)}), listed({Value(W8_22824), Value((H6_22826 * 0.9))}), listed({Value(W8_22824), Value((-9.0))})}) : ((k_22837 == 1.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H6_22826 * 0.7))}), listed({Value((W8_22824 * 0.4)), Value((H6_22826 * 0.7))}), listed({Value((W8_22824 * 0.4)), Value(H6_22826)}), listed({Value((W8_22824 * 0.8)), Value(H6_22826)}), listed({Value((W8_22824 * 0.8)), Value((H6_22826 * 0.82))}), listed({Value(W8_22824), Value((H6_22826 * 0.82))}), listed({Value(W8_22824), Value((-9.0))})}) : ((k_22837 == 2.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H6_22826 * 0.8))}), listed({Value((W8_22824 * 0.5)), Value(H6_22826)}), listed({Value(W8_22824), Value((H6_22826 * 0.86))}), listed({Value(W8_22824), Value((-9.0))})}) : listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value(H6_22826)}), listed({Value(W8_22824), Value(H6_22826)}), listed({Value(W8_22824), Value((-9.0))})})))), q2_22836}; invoke(t42598, NM(245), SITE(27196), t42599, uint32_t(2)); }); });
if (less(get(L3_22803, NM(203), SITE(27197)), Value(0.02), 0)) {
return undefined;
}
Value l_22838 = get(get(K2_22834, NM(171), SITE(27198)), NM(203), SITE(27199));
if (less(f2573(Value(6.0), sd_22802, zr_22799, g_22821), Value(0.5), 0)) {
(void)f2577(K2_22834, P14_22835, listed({Value(255.0), Value(206.0), Value(140.0)}), H6_22826, W8_22824);
} else {
(void)({ const Value t42600[] = {K2_22834, P14_22835, Value(function(w2578, "", 2, {Value(reinterpret_cast<uint64_t>(g_22821), 0), Value(H6_22826), Value(W8_22824)}, 2))}; call(G.alive_1679, undefined, t42600, uint32_t(3)); });
}
{ double e_22845 = 0.0;
for (; (e_22845 < 7.0); (e_22845 = (e_22845 + 1.0))) {
(void)({ const Value t42602 = P14_22835; ({ const Value t42603[] = {Value((W8_22824 * (0.1 + (0.8 * num(({ const Value t42604[] = {g_22821->v, Value(e_22845), Value(1.0)}; call(G.hash_224, undefined, t42604, uint32_t(3)); })))))), Value(((H6_22826 * 0.72) * num(({ const Value t42605[] = {g_22821->v, Value(e_22845), Value(2.0)}; call(G.hash_224, undefined, t42605, uint32_t(3)); })))), ({ const Value t42606[] = {Value(((2.4 * m3_22810) * 2.0)), Value(1.0), Value(1.8)}; call(G.clamp4_220, undefined, t42606, uint32_t(3)); }), G.WARM4_392, Value(0.75), ({ const Value t42607[] = {g_22821->v, Value(e_22845), Value(3.0)}; call(G.hash_224, undefined, t42607, uint32_t(3)); })}; invoke(t42602, NM(257), SITE(27200), t42603, uint32_t(6)); }); });
} }
(void)({ const Value t42608[] = {K2_22834, P14_22835, Value(function(w2579, "", 2, {Value(H6_22826), Value(W8_22824), Value(reinterpret_cast<uint64_t>(g_22821), 0), l_22838}, 2))}; call(G.alive_1679, undefined, t42608, uint32_t(3)); });
(void)({ const Value t42609 = P14_22835; ({ const Value t42610[] = {Value((W8_22824 / 2.0)), Value(H6_22826), Value(1.6), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8)}; invoke(t42609, NM(257), SITE(27201), t42610, uint32_t(5)); }); });
return undefined;
}
// water2 71684
Value f2639(Value K_23200) { Globals& G = *now_; 
const Value t43422 = K_23200; needObject(t43422); Value c2_23201 = get(t43422, NM(128), SITE(27688)); Value css12_23202 = get(t43422, NM(233), SITE(27689)); Value mixc16_23203 = get(t43422, NM(234), SITE(27690)); Value L3_23204 = get(t43422, NM(171), SITE(27691)); Value PX_23205 = get(t43422, NM(296), SITE(27692)); Value PY_23206 = get(t43422, NM(297), SITE(27693)); Value f3_23207 = get(t43422, NM(181), SITE(27694)); Value dz_23208 = get(t43422, NM(285), SITE(27695)); Value box10_23209 = get(t43422, NM(82), SITE(27696)); Value right_23210 = get(t43422, NM(300), SITE(27697)); Value world_23211 = get(t43422, NM(119), SITE(27698)); Value tone3_23212 = get(t43422, NM(284), SITE(27699)); Value sd_23213 = get(world_23211, NM(106), SITE(27700)); Value top2_23215 = Value(array()); double step4_23216 = 12.0;
bool any2_23217 = false;
{ double x_23230 = (num(get(box10_23209, NM(7), SITE(27701))) - 6.0);
for (; ({ double t43424 = x_23230; less(Value(t43424), add(add(right_23210, Value(6.0)), Value(step4_23216)), 2); }); (void)(x_23230 = (x_23230 + step4_23216))) {
{
Value zf_23231 = Value(330.0); Value X_23232 = Value(0.0);
{ double e_23233 = 0.0;
for (; (e_23233 < 3.0); (e_23233 = (e_23233 + 1.0))) {
{
(void)(X_23232 = ({ Value t43429 = get(K_23200, NM(77), SITE(27702)); add(t43429, Value((({ double t43428 = ({ double t43427 = x_23230; (t43427 - num(({ const Value t43426[] = {get(K_23200, NM(77), SITE(27703)), Value(30.0)}; call(PX_23205, undefined, t43426, uint32_t(2)); }))); }); (t43428 * num(add(zf_23231, dz_23208))); }) / num(f3_23207)))); }));
(void)(zf_23231 = element(f2640(X_23232, sd_23213, world_23211), 1.0));
}
} }
if (less(zf_23231, Value(100.0), 1)) {
(void)(any2_23217 = true);
}
(void)({ const Value t43430 = top2_23215; ({ const Value t43431[] = {listed({Value(x_23230), ({ const Value t43432[] = {Value(G.RIVER2_2187), zf_23231}; call(PY_23206, undefined, t43432, uint32_t(2)); }), X_23232, zf_23231})}; invoke(t43430, NM(2), SITE(27704), t43431, uint32_t(1)); }); });
}
} }
if (!any2_23217) {
return undefined;
}
Value y12_23218 = ({ const Value t43433[] = {Value(G.RIVER2_2187), Value(74.0)}; call(PY_23206, undefined, t43433, uint32_t(2)); }); double y02_23219 = num(({ const Value t43434 = global(NM(14), SITE(27705)); ({ Arr* t43435 = array(1); spread(t43435, ({ const Value t43436 = top2_23215; ({ const Value t43437[] = {Value(function(w2642, "", 1, {}, 2))}; invoke(t43436, NM(16), SITE(27706), t43437, uint32_t(1)); }); })); const Value t43435r = invoke(t43434, NM(287), SITE(27707), t43435->a, uint32_t(t43435->n)); keep(t43435); t43435r; }); })); Value g_23220 = ({ const Value t43438 = c2_23201; ({ const Value t43439[] = {Value(0.0), Value(y02_23219), Value(0.0), Value(Jmax(num(y12_23218), (y02_23219 + 4.0)))}; invoke(t43438, NM(265), SITE(27708), t43439, uint32_t(4)); }); }); Value trees3_23221 = ({ const Value t43440[] = {({ const Value t43441[] = {Value(480.0), ({ const Value t43442 = L3_23204; ({ const Value t43443[] = {listed({Value(88.0), Value(102.0), Value(66.0)})}; invoke(t43442, NM(267), SITE(27709), t43443, uint32_t(1)); }); })}; call(tone3_23212, undefined, t43441, uint32_t(2)); }), get(L3_23204, NM(78), SITE(27710)), Value(0.3)}; call(mixc16_23203, undefined, t43440, uint32_t(3)); }); Value sky2_23222 = ({ const Value t43444[] = {get(L3_23204, NM(13), SITE(27711)), get(L3_23204, NM(274), SITE(27712)), Value(0.6)}; call(mixc16_23203, undefined, t43444, uint32_t(3)); }); Value mud_23223 = ({ const Value t43445[] = {sky2_23222, ({ const Value t43446 = L3_23204; ({ const Value t43447[] = {listed({Value(112.0), Value(108.0), Value(78.0)})}; invoke(t43446, NM(267), SITE(27713), t43447, uint32_t(1)); }); }), Value(0.42)}; call(mixc16_23203, undefined, t43445, uint32_t(3)); });
(void)({ const Value t43448 = g_23220; ({ const Value t43449[] = {Value(0.0), ({ const Value t43450[] = {({ const Value t43451[] = {trees3_23221, mud_23223, Value(0.2)}; call(mixc16_23203, undefined, t43451, uint32_t(3)); })}; call(css12_23202, undefined, t43450, uint32_t(1)); })}; invoke(t43448, NM(43), SITE(27714), t43449, uint32_t(2)); }); });
(void)({ const Value t43452 = g_23220; ({ const Value t43453[] = {Value(0.22), ({ const Value t43454[] = {({ const Value t43455[] = {trees3_23221, mud_23223, Value(0.75)}; call(mixc16_23203, undefined, t43455, uint32_t(3)); })}; call(css12_23202, undefined, t43454, uint32_t(1)); })}; invoke(t43452, NM(43), SITE(27715), t43453, uint32_t(2)); }); });
(void)({ const Value t43456 = g_23220; ({ const Value t43457[] = {Value(0.7), ({ const Value t43458[] = {mud_23223}; call(css12_23202, undefined, t43458, uint32_t(1)); })}; invoke(t43456, NM(43), SITE(27716), t43457, uint32_t(2)); }); });
(void)({ const Value t43459 = g_23220; ({ const Value t43460[] = {Value(1.0), ({ const Value t43461[] = {({ const Value t43462[] = {mud_23223, get(L3_23204, NM(78), SITE(27717)), Value(0.3)}; call(mixc16_23203, undefined, t43462, uint32_t(3)); })}; call(css12_23202, undefined, t43461, uint32_t(1)); })}; invoke(t43459, NM(43), SITE(27718), t43460, uint32_t(2)); }); });

(void)f2643(c2_23201, top2_23215, y12_23218);
(void)({ const Value t43463 = g_23220; set(c2_23201, NM(25), t43463, SITE(27719)); t43463; });
(void)({ const Value t43464 = c2_23201; invoke(t43464, NM(161), SITE(27720), nullptr, uint32_t(0)); });
(void)f178(K_23200, 0.7);
(void)({ const Value t43465 = c2_23201; invoke(t43465, NM(31), SITE(27721), nullptr, uint32_t(0)); });
(void)f2643(c2_23201, top2_23215, y12_23218);
(void)({ const Value t43466 = c2_23201; invoke(t43466, NM(290), SITE(27722), nullptr, uint32_t(0)); });
(void)({ const Value t43467 = c2_23201; invoke(t43467, NM(159), SITE(27723), nullptr, uint32_t(0)); });
(void)({ const Value t43468 = top2_23215; ({ const Value t43469[] = {Value(function(w2644, "", 2, {c2_23201}, 2))}; invoke(t43468, NM(21), SITE(27724), t43469, uint32_t(1)); }); });
(void)({ const Value t43474 = ({ const Value t43470[] = {({ const Value t43471[] = {Value(330.0), ({ const Value t43472 = L3_23204; ({ const Value t43473[] = {listed({Value(214.0), Value(190.0), Value(140.0)})}; invoke(t43472, NM(267), SITE(27725), t43473, uint32_t(1)); }); })}; call(tone3_23212, undefined, t43471, uint32_t(2)); }), Value(0.8)}; call(css12_23202, undefined, t43470, uint32_t(2)); }); set(c2_23201, NM(158), t43474, SITE(27726)); t43474; });
(void)({ const double t43475 = 2.4; set(c2_23201, NM(162), Value(t43475), SITE(27727)); t43475; });
(void)({ const Value t43476 = c2_23201; invoke(t43476, NM(163), SITE(27728), nullptr, uint32_t(0)); });
{ double j_23240 = std::floor(((num(get(K_23200, NM(77), SITE(27729))) - 300.0) / 420.0));
for (; ({ double t43478 = j_23240; (t43478 <= (num(add(get(K_23200, NM(77), SITE(27730)), Value(500.0))) / 420.0)); }); (j_23240 = (j_23240 + 1.0))) {
{
if (less(({ const Value t43479[] = {sd_23213, Value(1840.0), Value(j_23240)}; call(G.hash_224, undefined, t43479, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_23241 = (num(({ double t43481 = j_23240; add(Value(t43481), ({ const Value t43480[] = {sd_23213, Value(1841.0), Value(j_23240)}; call(G.hash_224, undefined, t43480, uint32_t(3)); })); })) * 420.0); const Value t43482 = listOf(f2640(Value(X_23241), sd_23213, world_23211)); Value a2_23242 = element(t43482, 0.0); Value b_23243 = element(t43482, 1.0);
if (less(b_23243, Value(200.0), 0)) {
continue;
}
Value z_23244 = ({ const Value t43483[] = {a2_23242, b_23243, Value((0.35 + (0.4 * num(({ const Value t43484[] = {sd_23213, Value(1842.0), Value(j_23240)}; call(G.hash_224, undefined, t43484, uint32_t(3)); })))))}; call(G.mix3_221, undefined, t43483, uint32_t(3)); }); double m3_23245 = (num(f3_23207) / num(add(z_23244, dz_23208))); double w_23246 = ((18.0 + (26.0 * num(({ const Value t43485[] = {sd_23213, Value(1843.0), Value(j_23240)}; call(G.hash_224, undefined, t43485, uint32_t(3)); })))) * m3_23245); Value x_23247 = ({ const Value t43486[] = {Value(X_23241), z_23244}; call(PX_23205, undefined, t43486, uint32_t(2)); }); Value y_23248 = ({ const Value t43487[] = {Value(G.RIVER2_2187), z_23244}; call(PY_23206, undefined, t43487, uint32_t(2)); });
(void)({ const Value t43488 = c2_23201; invoke(t43488, NM(159), SITE(27731), nullptr, uint32_t(0)); });
(void)({ const Value t43489 = c2_23201; ({ const Value t43490[] = {x_23247, y_23248, Value(w_23246), Value(Jmax(1.3, (0.9 * m3_23245))), Value(0.0), Value(0.0), Value(G.TAU37_2145)}; invoke(t43489, NM(160), SITE(27732), t43490, uint32_t(7)); }); });
(void)({ const Value t43495 = ({ const Value t43491[] = {({ const Value t43492[] = {z_23244, ({ const Value t43493 = L3_23204; ({ const Value t43494[] = {listed({Value(212.0), Value(188.0), Value(138.0)})}; invoke(t43493, NM(267), SITE(27733), t43494, uint32_t(1)); }); })}; call(tone3_23212, undefined, t43492, uint32_t(2)); }), Value(0.95)}; call(css12_23202, undefined, t43491, uint32_t(2)); }); set(c2_23201, NM(25), t43495, SITE(27734)); t43495; });
(void)({ const Value t43496 = c2_23201; invoke(t43496, NM(161), SITE(27735), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t43497[] = {K_23200, made(SHAPE(438), {Value(G.RIVER2_2187), Value(78.0), Value(330.0), Value(93.0), listed({Value(112.0), Value(108.0), Value(78.0)})})}; call(G.waves_5944, undefined, t43497, uint32_t(2)); });
(void)({ const Value t43498 = c2_23201; invoke(t43498, NM(38), SITE(27736), nullptr, uint32_t(0)); });
return undefined;
}
// hi 73112
Value f2702(double X_23738, Value dx_23715, Value i0_23712, Value N8_23713, Value Y_23717) { Globals& G = *now_; 
Value u_23739 = ({ const Value t44485[] = {Value(((X_23738 / num(dx_23715)) - num(i0_23712))), Value(0.0), Value((num(N8_23713) - 1.001))}; call(G.clamp4_220, undefined, t44485, uint32_t(3)); }); double j_23740 = double(i32(num(u_23739)) | i32(0.0));
return ({ const Value t44486[] = {element(Y_23717, j_23740), element(Y_23717, (j_23740 + 1.0)), Value((num(u_23739) - j_23740))}; call(G.mix3_221, undefined, t44486, uint32_t(3)); });
}
// citystreet 76051
Value f2829(Value K_24884) { Globals& G = *now_; 
const Value t46989 = K_24884; needObject(t46989); Value world_24885 = get(t46989, NM(119), SITE(29768)); Value right_24886 = get(t46989, NM(300), SITE(29769)); Value box10_24887 = get(t46989, NM(82), SITE(29770)); Value PX_24888 = get(t46989, NM(296), SITE(29771)); Value PY_24889 = get(t46989, NM(297), SITE(29772)); Value f3_24890 = get(t46989, NM(181), SITE(29773)); Value dz_24891 = get(t46989, NM(285), SITE(29774)); Value s2_24892 = get(t46989, NM(77), SITE(29775)); Value around_24893 = get(t46989, NM(197), SITE(29776)); Value clearOf_24894 = get(t46989, NM(305), SITE(29777)); Value c2_24895 = get(t46989, NM(128), SITE(29778)); double z_24896 = 62.0; double m3_24897 = (num(f3_24890) / num(add(Value(z_24896), dz_24891))); double G16_24898 = 24.0; double a2_24899 = (std::floor(((num(s2_24892) - ((({ Value t46991 = ({ const Value t46990[] = {s2_24892, Value(z_24896)}; call(PX_24888, undefined, t46990, uint32_t(2)); }); (num(t46991) - num(get(box10_24887, NM(7), SITE(29779)))); }) + 40.0) / m3_24897)) / G16_24898)) - 1.0); double b_24900 = std::ceil((num(add(s2_24892, Value((((num(right_24886) - num(({ const Value t46992[] = {s2_24892, Value(z_24896)}; call(PX_24888, undefined, t46992, uint32_t(2)); }))) + 40.0) / m3_24897)))) / G16_24898)); Value mat5_24901 = ({ const Value t46993[] = {K_24884}; call(G.near6_2235, undefined, t46993, uint32_t(1)); }); Value ink_24902 = ({ const Value t46994 = K_24884; ({ const Value t46995[] = {get(K_24884, NM(48), SITE(29780)), Value(0.6)}; invoke(t46994, NM(233), SITE(29781), t46995, uint32_t(2)); }); }); Value wide4_24903 = made(SHAPE(447), {Value(26.0), Value(21.0), Value(25.0), Value(18.0), Value(9.0)});
(void)({ const double t46996 = 0.9; set(c2_24895, NM(162), Value(t46996), SITE(29782)); t46996; });
{ Box* i_24905 = box(Value(a2_24899));
for (bool t46997 = false;; t46997 = true) { if (t46997) { i_24905 = box(i_24905->v); (i_24905->v = Value((num(i_24905->v) + 1.0)));
 } if (!less(i_24905->v, Value(b_24900), 2)) break;
{
double X_24906 = (num(i_24905->v) * G16_24898); Value r_24907 = Value(function(w2830, "r", 1, {world_24885, Value(reinterpret_cast<uint64_t>(i_24905), 0)}, 2)); Value t2_24908 = ({ const Value t46998[] = {K_24884, Value(X_24906), Value((X_24906 + 18.0))}; call(G.homeAt_308, undefined, t46998, uint32_t(3)); });
if (truthy(({ const bool t47002 = ((!truthy(t2_24908) || less(f2830(Value(0.0), world_24885, i_24905), Value(0.97), 1)) || !truthy(({ const Value t46999[] = {Value((X_24906 + 11.0)), Value(27.0)}; call(clearOf_24894, undefined, t46999, uint32_t(2)); }))); t47002 ? Value(t47002) : ({ const Value t47000 = around_24893; ({ const Value t47001[] = {Value(function(w2831, "", 1, {Value(X_24906), wide4_24903}, 2))}; invoke(t47000, NM(55), SITE(29783), t47001, uint32_t(1)); }); }); }))) {
continue;
}
Value x_24909 = ({ const Value t47003[] = {Value(X_24906), Value(z_24896)}; call(PX_24888, undefined, t47003, uint32_t(2)); }); Value y_24910 = add(({ const Value t47004[] = {({ const Value t47005 = world_24885; ({ const Value t47006[] = {Value((X_24906 + 11.0))}; invoke(t47005, NM(40), SITE(29784), t47006, uint32_t(1)); }); }), Value(z_24896)}; call(PY_24889, undefined, t47004, uint32_t(2)); }), Value(2.0));
(void)({ const Value t47007[] = {K_24884, glue({TX(2020), i_24905->v}), x_24909, y_24910, Value(m3_24897), listed({Value((-6.0)), Value(130.0), Value((G16_24898 + 22.0)), Value(2.0)}), Value(function(w2832, "", 2, {r_24907, Value(reinterpret_cast<uint64_t>(i_24905), 0), Value(G16_24898), Value(X_24906)}, 2)), Value(function(w2833, "", 1, {x_24909, y_24910, Value(m3_24897), ink_24902}, 2))}; call(G.kept4_1681, undefined, t47007, uint32_t(8)); });
}
} }
Value t_24904 = ({ const Value t47008 = around_24893; ({ const Value t47009[] = {Value(function(w2834, "", 1, {s2_24892}, 2))}; invoke(t47008, NM(355), SITE(29785), t47009, uint32_t(1)); }); });
if (truthy(t_24904)) {
(void)f2823(K_24884, t_24904);
}
return undefined;
}
// either3 77424
Value f2851(Value k_25093, Value A3_25090, Value B12_25091) { 
return ({ const Value t47299 = element(A3_25090, k_25093); truthy(t47299) ? t47299 : element(B12_25091, k_25093); });
}
// function 77633
Value w2872(const Call& c) { Globals& G = *now_; (void)c;   const Value ink_25270 = c.fn->held_()[0]; const Value draw4_25251 = c.fn->held_()[1]; const Value r_25273 = c.fn->held_()[2]; Box* i_25271 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double G16_25250 = num(c.fn->held_()[4]); const double X_25272 = num(c.fn->held_()[5]);  Value K2_25279 = c[0]; Value P14_25280 = c[1]; 
(void)({ const double t47757 = 0.9; set(get(K2_25279, NM(128), SITE(30177)), NM(162), Value(t47757), SITE(30178)); t47757; });
(void)({ const Value t47758 = ink_25270; set(get(K2_25279, NM(128), SITE(30179)), NM(158), t47758, SITE(30180)); t47758; });
(void)({ const Value t47759[] = {K2_25279, P14_25280, r_25273, ({ const Value t47760[] = {K2_25279}; call(G.near6_2235, undefined, t47760, uint32_t(1)); }), i_25271->v, Value(G16_25250), Value(X_25272)}; call(draw4_25251, undefined, t47759, uint32_t(7)); });
return undefined;
}
// at14 84274
Value f2979(Value X_26310, Value PY_26291, Value world_26297, double z_26298) { 
return add(({ const Value t49987[] = {({ const Value t49988 = world_26297; ({ const Value t49989[] = {X_26310}; invoke(t49988, NM(40), SITE(31376), t49989, uint32_t(1)); }); }), Value(z_26298)}; call(PY_26291, undefined, t49987, uint32_t(2)); }), Value(1.0));
}
// under4 90440
Value f3206(Value K_27862, Value Q2_27863, Value far7_27864, Value z_27865, Value z2_27866, Value P14_27867) { Globals& G = *now_; 
{ double i_27868 = 0.0;
for (; ({ double t53802 = i_27868; less(Value(t53802), lengthOf(G.DZ_2776, SITE(33790)), 0); }); (i_27868 = (i_27868 + 1.0))) {
{
Value Z6_27869 = ({ Value t53803 = G.DZ_2776; element(t53803, i_27868); });
if (((less(Z6_27869, z_27865, 3) || less(Z6_27869, z2_27866, 0)) || less(Z6_27869, Value((num(far7_27864) - 90.0)), 1))) {
continue;
}
double u_27870 = (num(Z6_27869) / 1500.0);
(void)({ Value t53805 = add(Z6_27869, Value(24.0)); f3052(K_27862, Q2_27863, t53805, ({ const Value t53804[] = {((Jmod(i_27868, 3.0) == 1.0) ? listed({Value(92.0), Value(120.0), Value(74.0)}) : ((Jmod(i_27868, 3.0) == 2.0) ? listed({Value(130.0), Value(130.0), Value(126.0)}) : listed({Value(112.0), Value(118.0), Value(104.0)})))}; call(P14_27867, undefined, t53804, uint32_t(1)); }), MISSING); });
if ((i_27868 == 4.0)) {
(void)f3210(K_27862, Q2_27863, add(Z6_27869, Value(30.0)));
}
if (truthy(Jmod(i_27868, 2.0))) {
(void)f3059(K_27862, Q2_27863, add(Z6_27869, Value(18.0)), 0.6);
}
if (less(Z6_27869, Value(200.0), 1)) {
(void)f3043(K_27862, Q2_27863, Z6_27869, made(SHAPE(481), {Value((40.0 + (num(Z6_27869) * 0.02))), Value((0.82 - (0.3 * double((i_27868 > 4.0))))), listed({Value(18.0), Value(((60.0 + (170.0 * u_27870)) + 40.0))}), Value(0.12)}));
} else {
(void)f3043(K_27862, Q2_27863, Z6_27869, made(SHAPE(486), {(less(Z6_27869, Value(120.0), 1) ? TX(1410) : TX(180)), Value(46.0), Value(0.6), (less(Z6_27869, Value(120.0), 1) ? listed({Value(10.0), Value(34.0)}) : listed({Value(7.0), Value(14.0)}))}));
}
(void)({ double t53806 = (num(Z6_27869) - 10.0); f3158(K_27862, Q2_27863, t53806, (less(Z6_27869, Value(500.0), 1) ? 0.3 : 0.6)); });
if ((i_27868 == 5.0)) {
(void)f3060(K_27862, Q2_27863, (num(Z6_27869) - 30.0), 17.0, undefined);
}
}
} }
return undefined;
}
// overDome 90454
Value f3207(Value K_27871, Value n3_27872, Value z_27873, Value z2_27874) { Globals& G = *now_; 
Value list5_27875 = ({ const Value t53807[] = {get(K_27871, NM(119), SITE(33791)), Value((num(get(K_27871, NM(77), SITE(33792))) - 3200.0)), add(get(K_27871, NM(77), SITE(33793)), Value(3200.0))}; call(G.domesNear_2673, undefined, t53807, uint32_t(3)); });
if (!truthy(lengthOf(list5_27875, SITE(33794)))) {
return undefined;
}
const Value t53808 = K_27871; needObject(t53808); Value L3_27876 = get(t53808, NM(171), SITE(33795)); Value P14_27877 = Value(function(w3208, "P14", 1, {K_27871, L3_27876}, 2));
for (Walk t53809(list5_27875); t53809.next();) { Value d_27879 = t53809.now();
{
Value Q2_27880 = ({ const Value t53810[] = {get(K_27871, NM(119), SITE(33796)), d_27879}; call(G.domePlace_2745, undefined, t53810, uint32_t(2)); }); const Value t53813 = listOf(({ const Value t53811[] = {K_27871, Value(Jmin(num(z_27873), num(({ Value t53812 = get(d_27879, NM(1621), SITE(33797)); add(t53812, get(d_27879, NM(90), SITE(33798))); })))), Value(0.0)}; call(G.span3_2737, undefined, t53811, uint32_t(3)); })); Value x02_27881 = element(t53813, 0.0); Value x12_27882 = element(t53813, 1.0);
if ((({ Value t53815 = ({ Value t53814 = get(d_27879, NM(1058), SITE(33799)); add(t53814, get(d_27879, NM(90), SITE(33800))); }); less(t53815, Value((num(x02_27881) - 200.0)), 0); }) || ({ double t53817 = ({ Value t53816 = get(d_27879, NM(1058), SITE(33801)); (num(t53816) - num(get(d_27879, NM(90), SITE(33802)))); }); less(Value(t53817), add(x12_27882, Value(200.0)), 1); }))) {
continue;
}
Value far7_27883 = ({ Value t53818 = get(d_27879, NM(1621), SITE(33803)); add(t53818, get(d_27879, NM(90), SITE(33804))); });
if ((less(z_27873, far7_27883, 1) && less(z2_27874, far7_27883, 2))) {
(void)f3197(K_27871, Q2_27880, TX(662));
}
(void)f3206(K_27871, Q2_27880, far7_27883, z_27873, z2_27874, P14_27877);
}
}
return undefined;
}
// function 90493
Value w3216(const Call& c) { Globals& G = *now_; (void)c;   Box* i_27903 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q2_27898 = c.fn->held_()[1];  Value B12_27914 = c[0]; 
return ({ const Value t53894 = G.TOWER2_2697; ({ const Value t53895[] = {B12_27914, Value(2.0), Value(1.4), Value(f3214(6.0, i_27903, Q2_27898))}; invoke(t53894, NM(1620), SITE(33879), t53895, uint32_t(4)); }); });
}
// after 90566
Value w3235(const Call& c) { Globals& G = *now_; (void)c;   const double v_27967 = num(c.fn->held_()[0]); const double d_27968 = num(c.fn->held_()[1]);  Value L3_27972 = c[0]; Value q2_27973 = c[1]; 
(void)({ const double t53960 = 1.0; set(L3_27972, NM(1349), Value(t53960), SITE(33927)); t53960; });
{
double up6_27976 = (num(({ const Value t53961[] = {get(q2_27973, NM(1622), SITE(33928)), Value((-0.9)), Value(1.0)}; call(G.ease_223, undefined, t53961, uint32_t(3)); })) * (1.0 - v_27967)); double e_27977 = ({ double t53962 = Jmax(num(get(q2_27973, NM(1622), SITE(33929))), 2.6); (t53962 * G.RAD8_2783); }); double len2_27978 = Jmin(16.0, (1.0 / std::tan(e_27977)));
(void)({ const Value t53965 = made(SHAPE(341), {Value(((-std::sin(num(({ const Value t53963 = get(q2_27973, NM(327), SITE(33930)); !t53963.none() ? t53963 : Value(1.4); })))) * len2_27978)), Value(((-std::cos(num(({ const Value t53964 = get(q2_27973, NM(327), SITE(33931)); !t53964.none() ? t53964 : Value(1.4); })))) * len2_27978)), Value(len2_27978), Value(0.95)}); set(L3_27972, NM(1035), t53965, SITE(33932)); t53965; });
(void)({ const double t53966 = up6_27976; set(L3_27972, NM(282), Value(t53966), SITE(33933)); t53966; });
(void)({ const double t53968 = (up6_27976 * (1.0 - num(({ const Value t53967[] = {get(q2_27973, NM(1622), SITE(33934)), Value(6.0), Value(46.0)}; call(G.ease_223, undefined, t53967, uint32_t(3)); })))); set(L3_27972, NM(450), Value(t53968), SITE(33935)); t53968; });
}
Value T4_27974 = get(L3_27972, NM(1321), SITE(33936));
{ double r_27979 = 0.0;
for (; ({ double t53970 = r_27979; less(Value(t53970), get(L3_27972, NM(1323), SITE(33937)), 0); }); (r_27979 = (r_27979 + 1.0))) {
{
Value c2_27980 = ({ const Value t53971[] = {Value(((1.0 - ({ double t53972 = r_27979; (t53972 / (num(get(L3_27972, NM(1323), SITE(33938))) - 1.0)); })) * 0.48))}; call(G.space_2787, undefined, t53971, uint32_t(1)); });
{ double k_27981 = 0.0;
for (; ({ double t53974 = k_27981; less(Value(t53974), get(L3_27972, NM(1322), SITE(33939)), 0); }); (k_27981 = (k_27981 + 1.0))) {
{
double o_27982 = (({ double t53976 = ({ double t53975 = r_27979; (t53975 * num(get(L3_27972, NM(1322), SITE(33940)))); }); (t53976 + k_27981); }) * 4.0);
(void)({ const Value t53977 = element(c2_27980, 0.0); put(T4_27974, Value(o_27982), t53977); t53977; });
(void)({ const Value t53978 = element(c2_27980, 1.0); put(T4_27974, Value((o_27982 + 1.0)), t53978); t53978; });
(void)({ const Value t53979 = element(c2_27980, 2.0); put(T4_27974, Value((o_27982 + 2.0)), t53979); t53979; });
}
} }
}
} }
(void)({ const Value t53981 = ({ const Value t53980[] = {Value(0.005)}; call(G.space_2787, undefined, t53980, uint32_t(1)); }); set(L3_27972, NM(274), t53981, SITE(33941)); t53981; });
(void)({ const Value t53983 = ({ const Value t53982[] = {Value(0.37)}; call(G.space_2787, undefined, t53982, uint32_t(1)); }); set(L3_27972, NM(13), t53983, SITE(33942)); t53983; });
(void)({ const Value t53985 = ({ const Value t53984[] = {Value(1.0)}; call(G.space_2787, undefined, t53984, uint32_t(1)); }); set(L3_27972, NM(479), t53985, SITE(33943)); t53985; });
(void)({ const Value t53986 = Value(function(w3236, "", 0, {}, 2)); set(L3_27972, NM(348), t53986, SITE(33944)); t53986; });
(void)({ const Value t53987 = Value(function(w3237, "", 2, {}, 2)); set(L3_27972, NM(321), t53987, SITE(33945)); t53987; });
Value cl_27975 = get(L3_27972, NM(186), SITE(33946));
(void)({ const Value t53988 = Value(function(w3238, "", 3, {cl_27975}, 2)); set(L3_27972, NM(186), t53988, SITE(33947)); t53988; });
(void)({ const double t53989 = 0.0; set(L3_27972, NM(619), Value(t53989), SITE(33948)); t53989; });
(void)({ const double t53990 = 0.0; set(L3_27972, NM(1326), Value(t53990), SITE(33949)); t53990; });
(void)({ const Value t53992 = ({ const Value t53991[] = {Value(0.01)}; call(G.space_2787, undefined, t53991, uint32_t(1)); }); set(L3_27972, NM(337), t53992, SITE(33950)); t53992; });
if (truthy(get(L3_27972, NM(1325), SITE(33951)))) {
(void)({ const Value t53993 = Value(function(w3240, "", 0, {}, 2)); set(L3_27972, NM(1325), t53993, SITE(33952)); t53993; });
}
(void)({ const Value t53994 = listed({Value(255.0), Value(252.0), Value(244.0)}); set(L3_27972, NM(231), t53994, SITE(33953)); t53994; });
(void)({ const Value t53996 = ({ const Value t53995[] = {get(L3_27972, NM(78), SITE(33954)), listed({Value(15.0), Value(16.0), Value(20.0)}), Value(((0.55 * (1.0 - num(get(L3_27972, NM(263), SITE(33955))))) * (1.0 - v_27967)))}; call(G.mixc2_1626, undefined, t53995, uint32_t(3)); }); set(L3_27972, NM(78), t53996, SITE(33956)); t53996; });
if ((v_27967 > 0.0)) {
(void)({ const Value t53998 = ({ const Value t53997[] = {get(L3_27972, NM(78), SITE(33957)), listed({Value(34.0), Value(34.0), Value(42.0)}), Value(((0.5 * v_27967) * (1.0 - d_27968)))}; call(G.mixc2_1626, undefined, t53997, uint32_t(3)); }); set(L3_27972, NM(78), t53998, SITE(33958)); t53998; });
}
(void)({ const Value t53999 = L3_27972; const Value t54001 = get(t53999, NM(206), SITE(33959)); const double t54002 = (num(t54001) * 0.4); set(t53999, NM(206), Value(t54002), SITE(33960)); t54002; });
(void)({ const Value t54003 = L3_27972; const Value t54005 = get(t54003, NM(262), SITE(33961)); const double t54006 = (num(t54005) * (1.0 - v_27967)); set(t54003, NM(262), Value(t54006), SITE(33962)); t54006; });
(void)({ const Value t54007 = listed({Value(0.0), Value(0.0)}); set(L3_27972, NM(1206), t54007, SITE(33963)); t54007; });
return undefined;
}
// function 92155
Value w3309(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_28598 = c.fn->held_()[0]; const Value K_28593 = c.fn->held_()[1]; const Value o_28594 = c.fn->held_()[2]; const Value seats2_28601 = c.fn->held_()[3];  Value cc_28608 = c[0]; Value dim12_28609 = c[1]; 
if (less(get(L3_28598, NM(203), SITE(34726)), Value(0.05), 1)) {
{
(void)({ const Value t55306 = ({ const Value t55304 = K_28593; ({ const Value t55305[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.34 * num(get(L3_28598, NM(203), SITE(34727)))))}; invoke(t55304, NM(233), SITE(34728), t55305, uint32_t(2)); }); }); set(cc_28608, NM(25), t55306, SITE(34729)); t55306; });
if (equal(get(o_28594, NM(135), SITE(34730)), TX(2196))) {
(void)({ const Value t55307 = cc_28608; ({ const Value t55308[] = {Value((-5.7)), Value(1.2), Value(11.2), Value(1.46)}; invoke(t55307, NM(44), SITE(34731), t55308, uint32_t(4)); }); });
} else {
if (equal(get(o_28594, NM(135), SITE(34732)), TX(2197))) {
for (Walk t55309(listed({Value((-5.8)), Value((-4.0)), Value((-2.2)), Value((-0.4)), Value(1.4)})); t55309.next();) { Value x_28611 = t55309.now();
(void)({ const Value t55310 = cc_28608; ({ const Value t55311[] = {x_28611, Value(1.9), Value(1.4), Value(0.9)}; invoke(t55310, NM(44), SITE(34733), t55311, uint32_t(4)); }); });
}
} else {
(void)({ const Value t55312 = cc_28608; ({ const Value t55313[] = {Value((-1.6)), Value(1.0), Value(3.2), Value(0.86)}; invoke(t55312, NM(44), SITE(34734), t55313, uint32_t(4)); }); });
}
}
}
}
Value w_28610 = get(cc_28608, NM(162), SITE(34735));
{ Box* i_28612 = box(Value(0.0));
for (bool t55314 = false;; t55314 = true) { if (t55314) { i_28612 = box(i_28612->v); (i_28612->v = Value((num(i_28612->v) + 1.0)));
 } if (!({ Value t55315 = i_28612->v; less(t55315, lengthOf(seats2_28601, SITE(34736)), 0); })) break;
{

if (({ Value t55316 = f3310(0.0, o_28594, i_28612); less(t55316, Value((equal(get(o_28594, NM(135), SITE(34737)), TX(2196)) ? 0.62 : 0.5)), 1); })) {
continue;
}
Value x_28614 = element(seats2_28601, i_28612->v); double up6_28615 = (equal(get(o_28594, NM(135), SITE(34739)), TX(2196)) ? (((std::fabs(num(add(x_28614, Value(2.6)))) < 0.1) || (std::fabs((num(x_28614) - 1.6)) < 0.1)) ? 0.46 : 0.0) : (equal(get(o_28594, NM(135), SITE(34738)), TX(2197)) ? 0.52 : (-0.5))); double foot8_28616 = (equal(get(o_28594, NM(135), SITE(34740)), TX(2197)) ? 1.92 : (1.2 + ((up6_28615 < 0.0) ? (up6_28615 + 0.3) : 0.0))); double y_28617 = (1.62 + up6_28615);
(void)({ const Value t55319 = ({ const Value t55317[] = {({ Value t55318 = G.COATS5_2851; element(t55318, double(i32((num(f3310(1.0, o_28594, i_28612)) * 5.0)) | i32(0.0))); })}; call(dim12_28609, undefined, t55317, uint32_t(1)); }); set(cc_28608, NM(25), t55319, SITE(34741)); t55319; });
(void)({ const Value t55320 = cc_28608; invoke(t55320, NM(159), SITE(34742), nullptr, uint32_t(0)); });
(void)({ const Value t55321 = cc_28608; ({ const Value t55322[] = {Value((num(x_28614) - 0.24)), Value(foot8_28616)}; invoke(t55321, NM(166), SITE(34743), t55322, uint32_t(2)); }); });
(void)({ const Value t55323 = cc_28608; ({ const Value t55324[] = {Value((num(x_28614) - 0.24)), Value((y_28617 + 0.1)), x_28614, Value((y_28617 + 0.12))}; invoke(t55323, NM(212), SITE(34744), t55324, uint32_t(4)); }); });
(void)({ const Value t55325 = cc_28608; ({ const Value t55326[] = {add(x_28614, Value(0.24)), Value((y_28617 + 0.1)), add(x_28614, Value(0.24)), Value(foot8_28616)}; invoke(t55325, NM(212), SITE(34745), t55326, uint32_t(4)); }); });
(void)({ const Value t55327 = cc_28608; invoke(t55327, NM(161), SITE(34746), nullptr, uint32_t(0)); });
(void)({ const Value t55328 = cc_28608; invoke(t55328, NM(159), SITE(34747), nullptr, uint32_t(0)); });
(void)({ const Value t55329 = cc_28608; ({ const Value t55330[] = {add(x_28614, Value(0.02)), Value((y_28617 + 0.28)), Value(0.14), Value(0.0), Value(G.TAU50_2848)}; invoke(t55329, NM(175), SITE(34748), t55330, uint32_t(5)); }); });
(void)({ const Value t55333 = ({ const Value t55331[] = {({ Value t55332 = listed({listed({Value(196.0), Value(156.0), Value(132.0)}), listed({Value(138.0), Value(92.0), Value(64.0)}), listed({Value(212.0), Value(168.0), Value(136.0)})}); element(t55332, double(i32((num(f3310(2.0, o_28594, i_28612)) * 3.0)) | i32(0.0))); })}; call(dim12_28609, undefined, t55331, uint32_t(1)); }); set(cc_28608, NM(25), t55333, SITE(34749)); t55333; });
(void)({ const Value t55334 = cc_28608; invoke(t55334, NM(161), SITE(34750), nullptr, uint32_t(0)); });
(void)({ const Value t55335 = cc_28608; invoke(t55335, NM(159), SITE(34751), nullptr, uint32_t(0)); });
(void)({ const Value t55336 = cc_28608; ({ const Value t55337[] = {Value((num(x_28614) - 0.02)), Value((y_28617 + 0.31)), Value(0.14), Value(1.0), Value(4.0)}; invoke(t55336, NM(175), SITE(34752), t55337, uint32_t(5)); }); });
(void)({ const Value t55339 = ({ Value t55338 = G.HEADS_2850; element(t55338, double(i32((num(f3310(3.0, o_28594, i_28612)) * 5.0)) | i32(0.0))); }); set(cc_28608, NM(25), t55339, SITE(34753)); t55339; });
(void)({ const Value t55340 = cc_28608; const Value t55342 = get(t55340, NM(45), SITE(34754)); const double t55343 = (num(t55342) * (1.0 - (0.5 * num(get(L3_28598, NM(203), SITE(34755)))))); set(t55340, NM(45), Value(t55343), SITE(34756)); t55343; });
(void)({ const Value t55344 = cc_28608; invoke(t55344, NM(161), SITE(34757), nullptr, uint32_t(0)); });
(void)({ const Value t55345 = cc_28608; const Value t55347 = get(t55345, NM(45), SITE(34758)); const double t55348 = (num(t55347) / (1.0 - (0.5 * num(get(L3_28598, NM(203), SITE(34759)))))); set(t55345, NM(45), Value(t55348), SITE(34760)); t55348; });
}
} }
(void)({ const Value t55349 = w_28610; set(cc_28608, NM(162), t55349, SITE(34761)); t55349; });
return undefined;
}
// frame5 92537
Value f3314(double d_28652, double y_28653, double t_28654, Value x_28642, double r_28646) { 
return listed({listed({Value((num(x_28642) - d_28652)), Value(y_28653)}), listed({Value((num(x_28642) - d_28652)), Value((t_28654 - r_28646))}), listed({Value(((num(x_28642) - d_28652) + r_28646)), Value(t_28654)}), listed({Value((num(add(add(x_28642, Value(1.0)), Value(d_28652))) - r_28646)), Value(t_28654)}), listed({add(add(x_28642, Value(1.0)), Value(d_28652)), Value((t_28654 - r_28646))}), listed({add(add(x_28642, Value(1.0)), Value(d_28652)), Value(y_28653)})});
}
// vend 95267
Value f3452(Value K_29763, Value P14_29764, Value a2_29765, Value s2_29766, double w_29767) { Globals& G = *now_; if (missing(w_29767)) w_29767 = 1.02; 
const Value t57838 = K_29763; needObject(t57838); Value L3_29768 = get(t57838, NM(171), SITE(36251)); Value f3_29769 = ({ const Value t57839[] = {K_29763}; call(G.near6_2235, undefined, t57839, uint32_t(1)); }); Value q2_29770 = ({ Value t57841 = listed({listed({Value(214.0), Value(40.0), Value(40.0)}), listed({Value(238.0), Value(238.0), Value(234.0)}), listed({Value(30.0), Value(92.0), Value(170.0)}), listed({Value(238.0), Value(238.0), Value(234.0)}), listed({Value(34.0), Value(128.0), Value(84.0)})}); element(t57841, ({ const Value t57840[] = {s2_29766, Value(5.0)}; call(G.mod2_3016, undefined, t57840, uint32_t(2)); })); }); Value n3_29771 = ({ const Value t57842[] = {K_29763}; call(G.eve3_2962, undefined, t57842, uint32_t(1)); });
if (less(n3_29771, Value(0.03), 1)) {
{
(void)({ const Value t57843[] = {K_29763, ({ const Value t57844 = P14_29764; ({ const Value t57845[] = {add(a2_29765, Value((w_29767 / 2.0)))}; invoke(t57844, NM(83), SITE(36252), t57845, uint32_t(1)); }); }), ({ const Value t57846 = P14_29764; ({ const Value t57847[] = {Value(1.1)}; invoke(t57846, NM(241), SITE(36253), t57847, uint32_t(1)); }); }), Value((2.2 * num(get(P14_29764, NM(235), SITE(36254))))), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.42 * num(n3_29771)))}; call(G.glow2_2239, undefined, t57843, uint32_t(6)); });
}
}
(void)({ const Value t57848 = P14_29764; ({ const Value t57849[] = {a2_29765, Value(0.06), Value(w_29767), Value(1.78), ({ const Value t57850[] = {q2_29770}; call(f3_29769, undefined, t57850, uint32_t(1)); })}; invoke(t57848, NM(82), SITE(36255), t57849, uint32_t(5)); }); });
(void)({ const Value t57851 = P14_29764; ({ const Value t57852[] = {add(a2_29765, Value(0.07)), Value(0.84), Value((w_29767 - 0.14)), Value(0.9), ({ const Value t57853 = K_29763; ({ const Value t57854[] = {({ const Value t57855 = K_29763; ({ const Value t57856[] = {({ const Value t57857 = L3_29768; ({ const Value t57858[] = {listed({Value(216.0), Value(224.0), Value(228.0)})}; invoke(t57857, NM(267), SITE(36256), t57858, uint32_t(1)); }); }), listed({Value(246.0), Value(252.0), Value(255.0)}), n3_29771}; invoke(t57855, NM(234), SITE(36257), t57856, uint32_t(3)); }); })}; invoke(t57853, NM(233), SITE(36258), t57854, uint32_t(1)); }); })}; invoke(t57851, NM(82), SITE(36259), t57852, uint32_t(5)); }); });
if (less(get(P14_29764, NM(235), SITE(36260)), Value(5.0), 1)) {
{
{ double j_29772 = 0.0;
for (; (j_29772 < 3.0); (j_29772 = (j_29772 + 1.0))) {
{ double e_29773 = 0.0;
for (; (e_29773 < 7.0); (e_29773 = (e_29773 + 1.0))) {
(void)({ const Value t57861 = P14_29764; ({ const Value t57862[] = {({ Value t57863 = add(a2_29765, Value(0.1)); add(t57863, Value(((e_29773 * (w_29767 - 0.2)) / 7.0))); }), Value((0.9 + (j_29772 * 0.28))), Value((((w_29767 - 0.2) / 7.0) * 0.7)), Value(0.19), ({ const Value t57864[] = {({ Value t57866 = G.BAND_2949; element(t57866, Jmod(double(i32(num(add(Value(({ double t57865 = (e_29773 * 3.0); (t57865 + (j_29772 * 5.0)); })), s2_29766))) & i32(255.0)), 9.0)); })}; call(f3_29769, undefined, t57864, uint32_t(1)); }), Value(false)}; invoke(t57861, NM(82), SITE(36261), t57862, uint32_t(6)); }); });
} }
} }
(void)({ const Value t57867 = P14_29764; ({ const Value t57868[] = {listed({listed({listed({add(a2_29765, Value(0.07)), Value(1.16)}), listed({Value((num(add(a2_29765, Value(w_29767))) - 0.07)), Value(1.16)})}), listed({listed({add(a2_29765, Value(0.07)), Value(1.44)}), listed({Value((num(add(a2_29765, Value(w_29767))) - 0.07)), Value(1.44)})})}), ({ const Value t57869 = K_29763; ({ const Value t57870[] = {G.BLACK20_2945, Value(0.3)}; invoke(t57869, NM(233), SITE(36262), t57870, uint32_t(2)); }); }), Value(0.6)}; invoke(t57867, NM(246), SITE(36263), t57868, uint32_t(3)); }); });
(void)({ const Value t57871 = P14_29764; ({ const Value t57872[] = {add(a2_29765, Value(0.14)), Value(0.2), Value((w_29767 * 0.56)), Value(0.24), ({ const Value t57873[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(f3_29769, undefined, t57873, uint32_t(1)); }), Value(false)}; invoke(t57871, NM(82), SITE(36264), t57872, uint32_t(6)); }); });
(void)({ const Value t57874 = P14_29764; ({ const Value t57875[] = {add(a2_29765, Value((w_29767 * 0.78))), Value(0.46), Value(0.14), Value(0.26), ({ const Value t57876[] = {listed({Value(200.0), Value(202.0), Value(204.0)})}; call(f3_29769, undefined, t57876, uint32_t(1)); }), Value(false)}; invoke(t57874, NM(82), SITE(36265), t57875, uint32_t(6)); }); });
}
}
return undefined;
}
// function 96367
Value w3568(const Call& c) { (void)c;   const double a2_30502 = num(c.fn->held_()[0]); const double w_30503 = num(c.fn->held_()[1]);  Value __30520 = c[0]; Value e_30521 = c[1]; 
return listed({listed({Value(((a2_30502 + 0.3) + ((num(e_30521) * (w_30503 - 0.6)) / 8.0))), Value(0.1)}), listed({Value(((a2_30502 + 0.3) + ((num(e_30521) * (w_30503 - 0.6)) / 8.0))), Value(2.6)})});
}
// function 100978
Value w3669(const Call& c) { (void)c;   const double M7_31368 = num(c.fn->held_()[0]); const double wide4_31360 = num(c.fn->held_()[1]); const Value k_31378 = c.fn->held_()[2]; const Value e_31379 = c.fn->held_()[3]; const double h4_31359 = num(c.fn->held_()[4]); const Value u_31377 = c.fn->held_()[5]; const Value put6_31363 = c.fn->held_()[6]; const Value q2_31364 = c.fn->held_()[7]; const Value side7_31358 = c.fn->held_()[8]; const double d0_31365 = num(c.fn->held_()[9]); const Value y02_31366 = c.fn->held_()[10]; const double lean5_31369 = num(c.fn->held_()[11]); const Value seed2_31361 = c.fn->held_()[12];  Value __31380 = c[0]; Value i_31381 = c[1]; 
double a2_31382 = ((num(i_31381) / M7_31368) * 6.2832); double b_31383 = ({ double t62018 = ((wide4_31360 / 2.0) * num(k_31378)); (t62018 * (0.8 + (0.4 * num(f3667(add(Value(5.0), e_31379), i_31381, seed2_31361))))); }); double y_31384 = (h4_31359 * num(add(u_31377, Value((truthy(({ const Value t62019 = e_31379; !truthy(t62019) ? t62019 : Value(less(e_31379, Value(5.0), 0)); })) ? (0.07 * (num(f3667(add(Value(12.0), e_31379), i_31381, seed2_31361)) - 0.5)) : 0.0)))));
return ({ const Value t62020[] = {q2_31364, Value(((num(side7_31358) * num(add((less(side7_31358, Value(0.0), 0) ? get(q2_31364, NM(1664), SITE(38222)) : get(q2_31364, NM(1665), SITE(38223))), Value(d0_31365)))) + (b_31383 * std::sin(a2_31382)))), Value(((num(y02_31366) - (truthy(e_31379) ? 0.0 : 6.0)) + y_31384)), Value(((b_31383 * std::cos(a2_31382)) + (((lean5_31369 * num(u_31377)) * wide4_31360) * 0.5)))}; call(put6_31363, undefined, t62020, uint32_t(4)); });
}
// foot8 101081
Value f3687(Value a2_31526, double b_31527, Box* y02_31509, Value sc_31470, Value out10_31472, Value q2_31495, Value v_31507, Value side7_31486, double X_31491) { 
return f3686(a2_31526, b_31527, Value(Jmin((-0.3), (({ Value t62177 = f3685(a2_31526, Value(b_31527), sc_31470, out10_31472, q2_31495, v_31507, side7_31486, X_31491); (num(t62177) - num(y02_31509->v)); }) - 0.8))), q2_31495, v_31507, side7_31486, y02_31509, out10_31472);
}
// build5 102307
Value f3769(Value sc_32251, Value L3_32252, Value P14_32253, Value at__32254, Value out10_32255, Value step4_32256) { Globals& G = *now_; 
Value w_32257 = get(sc_32251, NM(4), SITE(38891)); Value S03_32258 = get(out10_32255, NM(77), SITE(38892)); Value S110_32259 = add(S03_32258, get(out10_32255, NM(58), SITE(38893))); Value C5_32260 = construct(global(NM(396), SITE(38894)), nullptr, uint32_t(0)); Value F6_32261 = Value(function(w3770, "F6", 1, {C5_32260, sc_32251, out10_32255}, 2)); Value R3_32262 = Value(function(w3771, "R3", 3, {at__32254}, 2));
for (Walk t63354(({ const Value t63355 = w_32257; ({ const Value t63356[] = {S03_32258, S110_32259, TX(56)}; invoke(t63355, NM(74), SITE(38895), t63356, uint32_t(3)); }); })); t63354.next();) { Value b_32274 = t63354.now();
{
double a0_32275 = Jmax(num(get(b_32274, NM(77), SITE(38896))), num(S03_32258)); double a1_32276 = Jmin(num(get(b_32274, NM(75), SITE(38897))), num(S110_32259));
if (((a1_32276 - a0_32275) < 0.05)) {
continue;
}
Value X_32277 = listed({Value(a0_32275)});
{ Value s2_32280 = Value((std::ceil(((a0_32275 + 0.5) / num(step4_32256))) * num(step4_32256)));
for (; less(s2_32280, Value((a1_32276 - 0.5)), 0); (void)(s2_32280 = add(s2_32280, step4_32256))) {
(void)({ const Value t63358 = X_32277; ({ const Value t63359[] = {s2_32280}; invoke(t63358, NM(2), SITE(38898), t63359, uint32_t(1)); }); });
} }
(void)({ const Value t63360 = X_32277; ({ const Value t63361[] = {Value(a1_32276)}; invoke(t63360, NM(2), SITE(38899), t63361, uint32_t(1)); }); });
double deep4_32278 = (less(get(b_32274, NM(58), SITE(38900)), Value(200.0), 1) ? 2.3 : 1.75);
{ double i_32281 = 0.0;
for (; ({ double t63363 = (i_32281 + 1.0); less(Value(t63363), lengthOf(X_32277, SITE(38901)), 0); }); (i_32281 = (i_32281 + 1.0))) {
{
Value p_32282 = f3770(element(X_32277, i_32281), C5_32260, sc_32251, out10_32255); Value q2_32283 = f3770(element(X_32277, (i_32281 + 1.0)), C5_32260, sc_32251, out10_32255);
for (Walk t63364(listed({Value((-1.0)), Value(1.0)})); t63364.next();) { Value side7_32290 = t63364.now();
{
double s__32292 = (less(side7_32290, Value(0.0), 0) ? 0.92 : 0.84);
(void)({ Value t63366 = f3774(0.02, side7_32290); Value t63367 = f3774(0.02, side7_32290); f3773(t63366, 0.0, t63367, 0.17, ({ const Value t63365[] = {G.CONCRETE2_3274, Value(0.8)}; call(G.dim5_3278, undefined, t63365, uint32_t(2)); }), R3_32262, p_32282, q2_32283, at__32254, L3_32252); });
(void)({ Value t63371 = f3774(0.02, side7_32290); Value t63372 = f3774(0.55, side7_32290); f3773(t63371, 0.17, t63372, 0.17, ({ const Value t63368 = sc_32251; ({ const Value t63369[] = {({ const Value t63370[] = {G.CONCRETE2_3274, Value(1.1)}; call(G.dim5_3278, undefined, t63370, uint32_t(2)); }), Value(0.9)}; invoke(t63368, NM(281), SITE(38902), t63369, uint32_t(2)); }); }), R3_32262, p_32282, q2_32283, at__32254, L3_32252); });
(void)({ Value t63374 = f3774(0.55, side7_32290); Value t63375 = f3774(0.55, side7_32290); f3773(t63374, 0.17, t63375, (-0.5), ({ const Value t63373[] = {G.CONCRETE2_3274, Value(s__32292)}; call(G.dim5_3278, undefined, t63373, uint32_t(2)); }), R3_32262, p_32282, q2_32283, at__32254, L3_32252); });
(void)({ Value t63377 = f3774(0.55, side7_32290); Value t63378 = f3774((-1.1), side7_32290); f3773(t63377, (-0.5), t63378, (-0.72), ({ const Value t63376[] = {G.CONCRETE2_3274, Value(0.42)}; call(G.dim5_3278, undefined, t63376, uint32_t(2)); }), R3_32262, p_32282, q2_32283, at__32254, L3_32252); });
(void)({ Value t63380 = f3774((-1.1), side7_32290); Value t63381 = f3774((-1.1), side7_32290); f3773(t63380, (-0.72), t63381, (-deep4_32278), ({ const Value t63379[] = {G.CONCRETE2_3274, Value((0.68 * s__32292))}; call(G.dim5_3278, undefined, t63379, uint32_t(2)); }), R3_32262, p_32282, q2_32283, at__32254, L3_32252); });

(void)f3776(0.24, 0.82, 0.94, ({ const Value t63382[] = {G.STEEL5_3275, Value(0.86)}; call(G.dim5_3278, undefined, t63382, uint32_t(2)); }), L3_32252, R3_32262, p_32282, q2_32283, side7_32290, at__32254);
(void)f3776(0.24, 0.94, 1.1, G.STEEL5_3275, L3_32252, R3_32262, p_32282, q2_32283, side7_32290, at__32254);
(void)f3776(0.24, 1.1, 1.13, listed({Value(196.0), Value(200.0), Value(202.0)}), L3_32252, R3_32262, p_32282, q2_32283, side7_32290, at__32254);
(void)f3776(0.26, 0.48, 0.56, ({ const Value t63383[] = {G.STEEL5_3275, Value(0.84)}; call(G.dim5_3278, undefined, t63383, uint32_t(2)); }), L3_32252, R3_32262, p_32282, q2_32283, side7_32290, at__32254);
}
}
(void)({ Value t63385 = f3771(p_32282, Value(((-num(get(p_32282, NM(1664), SITE(38903)))) + 1.1)), Value((-deep4_32278)), at__32254); Value t63386 = f3771(p_32282, Value((num(get(p_32282, NM(1677), SITE(38904))) - 1.1)), Value((-deep4_32278)), at__32254); Value t63387 = f3771(q2_32283, Value((num(get(q2_32283, NM(1677), SITE(38905))) - 1.1)), Value((-deep4_32278)), at__32254); Value t63388 = f3771(q2_32283, Value(((-num(get(q2_32283, NM(1664), SITE(38906)))) + 1.1)), Value((-deep4_32278)), at__32254); f3772(t63385, t63386, t63387, t63388, ({ const Value t63384[] = {G.CONCRETE2_3274, Value(0.36)}; call(G.dim5_3278, undefined, t63384, uint32_t(2)); }), L3_32252); });
}
} }
{ double s2_32300 = (std::ceil((a0_32275 / 4.0)) * 4.0);
for (; (s2_32300 < a1_32276); (void)(s2_32300 = (s2_32300 + 4.0))) {
{
Value p_32301 = f3770(Value(s2_32300), C5_32260, sc_32251, out10_32255);
for (Walk t63390(listed({Value((-1.0)), Value(1.0)})); t63390.next();) { Value side7_32302 = t63390.now();
(void)({ const Value t63391 = sc_32251; ({ const Value t63392[] = {L3_32252, p_32301, at__32254, Value((num(side7_32302) * num(add((less(side7_32302, Value(0.0), 0) ? get(p_32301, NM(1664), SITE(38907)) : get(p_32301, NM(1677), SITE(38908))), Value(0.32))))), Value(0.1), Value(0.94), Value(0.1), G.POLE2_3276, Value(0.17)}; invoke(t63391, NM(882), SITE(38909), t63392, uint32_t(9)); }); });
}
}
} }
double n3_32279 = Jmax(1.0, Jround(({ Value t63393 = get(b_32274, NM(58), SITE(38910)); (num(t63393) / G.SPAN3_3279); })));
{ double i_32303 = 1.0;
for (; (i_32303 < n3_32279); (i_32303 = (i_32303 + 1.0))) {
{
Value s2_32304 = ({ Value t63396 = get(b_32274, NM(77), SITE(38911)); add(t63396, Value((({ Value t63395 = get(b_32274, NM(58), SITE(38912)); (num(t63395) * i_32303); }) / n3_32279))); });
if ((less(s2_32304, S03_32258, 0) || less(s2_32304, S110_32259, 3))) {
continue;
}
(void)f3777(sc_32251, L3_32252, F6_32261, R3_32262, b_32274, s2_32304, deep4_32278, out10_32255);
}
} }
for (Walk t63397(listed({listed({get(b_32274, NM(77), SITE(38913)), Value(1.0)}), listed({get(b_32274, NM(75), SITE(38914)), Value((-1.0))})})); t63397.next();) { const Value t63398 = listOf(t63397.now()); Value m3_32305 = element(t63398, 0.0); Value dir_32306 = element(t63398, 1.0);
if ((((less(m3_32305, Value((num(S03_32258) - 2.1)), 3) && less(m3_32305, add(S110_32259, Value(2.1)), 0)) && less(add(m3_32305, Value((num(dir_32306) * 2.0))), S03_32258, 3)) && less(add(m3_32305, Value((num(dir_32306) * 2.0))), S110_32259, 0))) {
{
Value p_32307 = f3770(add(m3_32305, Value((num(dir_32306) * 2.0))), C5_32260, sc_32251, out10_32255); Value g_32308 = f3770(Value((num(m3_32305) - (num(dir_32306) * 0.6))), C5_32260, sc_32251, out10_32255); double l_32309 = ((-num(get(p_32307, NM(1664), SITE(38915)))) - 0.55); Value r_32310 = add(get(p_32307, NM(1677), SITE(38916)), Value(0.55)); double D9_32311 = ((-G.HEAD2_3280) - 1.0);
(void)({ Value t63400 = f3771(p_32307, Value(l_32309), Value(D9_32311), at__32254); Value t63401 = f3771(p_32307, r_32310, Value(D9_32311), at__32254); Value t63402 = f3771(p_32307, r_32310, Value((-0.5)), at__32254); Value t63403 = f3771(p_32307, Value(l_32309), Value((-0.5)), at__32254); f3772(t63400, t63401, t63402, t63403, ({ const Value t63399[] = {G.CONCRETE2_3274, Value(0.72)}; call(G.dim5_3278, undefined, t63399, uint32_t(2)); }), L3_32252); });
for (Walk t63404(listed({listed({Value(l_32309), Value(0.9)}), listed({r_32310, Value(0.8)})})); t63404.next();) { const Value t63405 = listOf(t63404.now()); Value o_32312 = element(t63405, 0.0); Value k_32313 = element(t63405, 1.0);
(void)({ Value t63407 = f3771(g_32308, o_32312, Value(D9_32311), at__32254); Value t63408 = f3771(p_32307, o_32312, Value(D9_32311), at__32254); Value t63409 = f3771(p_32307, o_32312, Value(0.17), at__32254); Value t63410 = f3771(g_32308, o_32312, Value(0.17), at__32254); f3772(t63407, t63408, t63409, t63410, ({ const Value t63406[] = {G.CONCRETE2_3274, k_32313}; call(G.dim5_3278, undefined, t63406, uint32_t(2)); }), L3_32252); });
}
}
}
}
}
}
return undefined;
}
// W8 102403
Value f3793(double e_32414, Value X_32399, Value z_32398) { 
return listed({Value((Jmod(num(X_32399), 4000.0) + e_32414)), z_32398});
}
// fan2 102485
Value f3798(Value c2_32451, double n3_32452, double frame5_32453_p, Value tone3_32454, Value set7_32455) { Globals& G = *now_; Box* frame5_32453 = box(Value(frame5_32453_p)); if (missing(tone3_32454)) tone3_32454 = Value(function(w3799, "tone3", 1, {}, 2)); if (missing(set7_32455)) set7_32455 = null; 
Value q2_32457 = (truthy(({ const Value t63604 = set7_32455; !truthy(t63604) ? t63604 : element(G.MIX2_3296, set7_32455); })) ? ({ const Value t63603[] = {set7_32455, Value(n3_32452)}; call(G.of2_3298, undefined, t63603, uint32_t(2)); }) : null); Value HAS__32458 = (truthy(q2_32457) ? get(q2_32457, NM(57), SITE(39048)) : element(G.HAS2_3292, n3_32452));
if ((equal(frame5_32453->v, Value(3.0)) && (equal(HAS__32458, TX(1346)) || equal(HAS__32458, TX(1597))))) {
(void)(frame5_32453->v = Value(1.0));
}
Value worn0_32459 = (truthy(q2_32457) ? get(q2_32457, NM(464), SITE(39049)) : TX(2380)); Value does_32460 = (truthy(q2_32457) ? get(q2_32457, NM(1683), SITE(39050)) : ({ const Value t63605 = element(G.HOME3_3301, n3_32452); truthy(t63605) ? t63605 : TX(959); }));
Value skins_32464 = (truthy(q2_32457) ? get(q2_32457, NM(100), SITE(39051)) : G.SKIN6_3288); Value skin3_32465 = (truthy(q2_32457) ? element(skins_32464, ({ double t63606 = double(i32((num(f3803(1.0, n3_32452)) * 97.0)) | i32(0.0)); Jmod(t63606, num(lengthOf(skins_32464, SITE(39052)))); })) : ({ Value t63607 = G.SKIN6_3288; element(t63607, double(i32((num(f3803(1.0, n3_32452)) * 5.0)) | i32(0.0))); })); bool dark5_32466 = less(element(skin3_32465, 0.0), Value(190.0), 0); Value hair_32467 = (truthy(({ Value t63613; t63613 = ({ const Value t63614 = q2_32457; if (t63614.none()) goto L63612; get(t63614, NM(385), SITE(39055)); }); L63612: t63613; })) ? listed({Value(176.0), Value(174.0), Value(168.0)}) : ({ Value t63611 = G.HAIR4_3289; element(t63611, (truthy(q2_32457) ? ((dark5_32466 || ({ Value t63609 = get(q2_32457, NM(100), SITE(39053)); equal(t63609, get(G.FROM_3295, NM(1292), SITE(39054))); })) ? Value((less(f3803(2.0, n3_32452), Value(0.7), 0) ? 3.0 : 0.0)) : ({ Value t63608 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(5.0)}); element(t63608, double(i32((num(f3803(2.0, n3_32452)) * 5.0)) | i32(0.0))); })) : (less(element(skin3_32465, 0.0), Value(160.0), 0) ? ({ Value t63610 = listed({Value(0.0), Value(3.0), Value(4.0)}); element(t63610, double(i32((num(f3803(2.0, n3_32452)) * 3.0)) | i32(0.0))); }) : Value(double(i32((num(f3803(2.0, n3_32452)) * 6.0)) | i32(0.0)))))); })); Value top2_32468 = (truthy(q2_32457) ? get(q2_32457, NM(95), SITE(39056)) : element(G.TOP6_3291, n3_32452)); Value legs_32469 = (equal(worn0_32459, TX(2381)) ? skin3_32465 : (truthy(q2_32457) ? get(q2_32457, NM(96), SITE(39057)) : ({ Value t63615 = G.LEGS6_3290; element(t63615, double(i32((num(f3803(3.0, n3_32452)) * 4.0)) | i32(0.0))); }))); bool up6_32470 = (less(frame5_32453->v, Value(0.0), 1) && !equal(does_32460, TX(2382))); Value has9_32471 = HAS__32458; double big3_32472 = (truthy(({ Value t63618; t63618 = ({ const Value t63619 = q2_32457; if (t63619.none()) goto L63617; get(t63619, NM(1626), SITE(39058)); }); L63617: t63618; })) ? 0.74 : ({ double t63616 = (0.94 + (0.1 * num(f3803(4.0, n3_32452)))); (t63616 * (equal(has9_32471, TX(2383)) ? 0.9 : 1.0)); })); Value L3_32473 = Value(array()); bool fem_32474 = (truthy(q2_32457) ? (!!truthy(({ Value t63620 = G.FEM_3300; element(t63620, get(q2_32457, NM(464), SITE(39059))); })) || ((!truthy(get(q2_32457, NM(385), SITE(39060))) && !truthy(get(q2_32457, NM(541), SITE(39061)))) && less(f3803(5.0, n3_32452), Value(0.3), 0))) : less(f3803(5.0, n3_32452), Value(0.42), 0)); double d_32475 = (equal(frame5_32453->v, Value(1.0)) ? (-1.0) : 1.0); Value worn4_32476 = (truthy(q2_32457) ? get(q2_32457, NM(464), SITE(39062)) : TX(2380));
double hip_32480 = (up6_32470 ? 0.86 : 0.46); double sh3_32481 = (hip_32480 + 0.54); double head6_32482 = (sh3_32481 + 0.23); double lean5_32483 = (up6_32470 ? ((0.05 * d_32475) * (less(frame5_32453->v, Value(3.0), 0) ? 1.0 : 0.0)) : 0.0); Value sleeve2_32485 = (equal(worn4_32476, TX(2384)) ? skin3_32465 : top2_32468);
Value hand7_32486 = Value(array());
if ((equal(has9_32471, TX(1346)) && up6_32470)) {
{
double x02_32517 = ((0.27 * d_32475) + lean5_32483); double y02_32518 = (head6_32482 + 0.1); double y12_32519 = (head6_32482 + 0.5); Value q0_32520 = (truthy(q2_32457) ? get(q2_32457, NM(101), SITE(39063)) : element(G.CLOTH5_3293, n3_32452));
(void)({ Value t63621 = listed({listed({Value((x02_32517 * 0.8)), Value((y02_32518 - 0.1))}), listed({Value(x02_32517), Value(y12_32519)})}); f3804(t63621, 0.022, listed({Value(150.0), Value(140.0), Value(120.0)}), L3_32473); });

if (equal(q0_32520, TX(2385))) {
{ double i_32524 = 0.0;
for (; (i_32524 < 4.0); (i_32524 = (i_32524 + 1.0))) {
{ double j_32525 = 0.0;
for (; (j_32525 < 3.0); (j_32525 = (j_32525 + 1.0))) {
(void)({ Value t63629 = listed({({ double t63624 = (i_32524 / 4.0); f3809(t63624, (j_32525 / 3.0), x02_32517, d_32475, y12_32519, frame5_32453); }), ({ double t63625 = ((i_32524 + 1.0) / 4.0); f3809(t63625, (j_32525 / 3.0), x02_32517, d_32475, y12_32519, frame5_32453); }), ({ double t63626 = ((i_32524 + 1.0) / 4.0); f3809(t63626, ((j_32525 + 1.0) / 3.0), x02_32517, d_32475, y12_32519, frame5_32453); }), ({ double t63627 = (i_32524 / 4.0); f3809(t63627, ((j_32525 + 1.0) / 3.0), x02_32517, d_32475, y12_32519, frame5_32453); })}); f3806(t63629, (truthy(Jmod(({ double t63628 = i_32524; (t63628 + j_32525); }), 2.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : listed({Value(26.0), Value(28.0), Value(30.0)})), L3_32473); });
} }
} }
} else {
(void)f3806(listed({f3809(0.0, 0.0, x02_32517, d_32475, y12_32519, frame5_32453), f3809(0.33, 0.0, x02_32517, d_32475, y12_32519, frame5_32453), f3809(0.66, 0.0, x02_32517, d_32475, y12_32519, frame5_32453), f3809(1.0, 0.0, x02_32517, d_32475, y12_32519, frame5_32453), f3809(1.0, 1.0, x02_32517, d_32475, y12_32519, frame5_32453), f3809(0.66, 1.0, x02_32517, d_32475, y12_32519, frame5_32453), f3809(0.33, 1.0, x02_32517, d_32475, y12_32519, frame5_32453), f3809(0.0, 1.0, x02_32517, d_32475, y12_32519, frame5_32453)}), q0_32520, L3_32473);
}
}
}
if (equal(has9_32471, TX(2386))) {
{
double x02_32526 = 0.12; double y02_32527 = (head6_32482 + 0.2); double r_32528 = 0.42; Value col_32529 = get(q2_32457, NM(96), SITE(39064));
(void)({ Value t63630 = listed({listed({Value(0.24), Value((hip_32480 + 0.32))}), listed({Value((x02_32526 + 0.03)), Value((y02_32527 + 0.24))})}); f3804(t63630, 0.026, listed({Value(92.0), Value(78.0), Value(62.0)}), L3_32473); });
{ double i_32530 = 0.0;
for (; (i_32530 < 6.0); (i_32530 = (i_32530 + 1.0))) {
{
double a2_32531 = (i_32530 / 6.0); double b_32532 = ((i_32530 + 1.0) / 6.0);
(void)({ Value t63632 = listed({f3810(a2_32531, (0.12 - (0.1 * double(i32(i_32530) & i32(1.0)))), x02_32526, r_32528, y02_32527), f3810(b_32532, (0.12 - (0.1 * double(i32(i_32530) & i32(1.0)))), x02_32526, r_32528, y02_32527), f3810(b_32532, 1.0, x02_32526, r_32528, y02_32527), f3810(a2_32531, 1.0, x02_32526, r_32528, y02_32527)}); f3806(t63632, (truthy(double(i32(i_32530) & i32(1.0))) ? col_32529 : f3801(col_32529, 0.84)), L3_32473); });
}
} }
}
}
if (up6_32470) {
{
for (Walk t63633(listed({Value((-1.0)), Value(1.0)})); t63633.next();) { Value s2_32536 = t63633.now();
{
(void)f3804(listed({listed({Value((num(s2_32536) * 0.09)), Value(hip_32480)}), listed({Value((num(s2_32536) * 0.1)), Value(((equal(worn4_32476, TX(2387)) || equal(worn4_32476, TX(2388))) ? 0.42 : 0.04))})}), 0.15, legs_32469, L3_32473);
if ((equal(worn4_32476, TX(2387)) || equal(worn4_32476, TX(2388)))) {
(void)f3804(listed({listed({Value((num(s2_32536) * 0.1)), Value(0.4)}), listed({Value((num(s2_32536) * 0.1)), Value(0.06)})}), 0.09, skin3_32465, L3_32473);
}
(void)({ Value t63635 = listed({listed({Value((num(s2_32536) * 0.11)), Value(0.03)}), listed({Value((num(s2_32536) * 0.14)), Value(0.03)})}); f3804(t63635, 0.09, (truthy(({ const Value t63634 = q2_32457; !truthy(t63634) ? t63634 : Value(dark5_32466); })) ? listed({Value(92.0), Value(66.0), Value(48.0)}) : listed({Value(40.0), Value(40.0), Value(42.0)})), L3_32473); });
}
}
}
} else {
for (Walk t63636(listed({Value((-1.0)), Value(1.0)})); t63636.next();) { Value s2_32537 = t63636.now();
(void)f3804(listed({listed({Value((num(s2_32537) * 0.1)), Value((hip_32480 - 0.02))}), listed({Value((num(s2_32537) * 0.12)), Value(0.04)})}), 0.16, legs_32469, L3_32473);
}
}
if (equal(worn4_32476, TX(2387))) {
(void)f3806(listed({listed({Value((-0.2)), Value((hip_32480 + 0.02))}), listed({Value(0.2), Value((hip_32480 + 0.02))}), listed({Value(0.22), Value((up6_32470 ? 0.42 : 0.12))}), listed({Value(0.04), Value((up6_32470 ? 0.34 : 0.08))}), listed({Value((-0.21)), Value((up6_32470 ? 0.46 : 0.14))})}), legs_32469, L3_32473);
}
if (truthy(element(G.LONG4_3299, worn4_32476))) {
{
Value k_32538 = (equal(worn4_32476, TX(2389)) ? top2_32468 : (equal(worn4_32476, TX(2381)) ? top2_32468 : legs_32469)); double w0_32539 = (equal(worn4_32476, TX(2381)) ? 0.3 : 0.24); double y02_32540 = ((equal(worn4_32476, TX(2381)) && up6_32470) ? 0.4 : 0.05);
(void)f3806(listed({listed({Value((-0.18)), Value((hip_32480 + 0.06))}), listed({Value(0.18), Value((hip_32480 + 0.06))}), listed({Value(w0_32539), Value(y02_32540)}), listed({Value((-w0_32539)), Value(y02_32540)})}), k_32538, L3_32473);
if (!equal(worn4_32476, TX(2381))) {
{
(void)({ Value t63637 = listed({listed({Value(((-w0_32539) + 0.005)), Value((y02_32540 + 0.09))}), listed({Value((w0_32539 - 0.005)), Value((y02_32540 + 0.09))}), listed({Value(w0_32539), Value(y02_32540)}), listed({Value((-w0_32539)), Value(y02_32540)})}); f3806(t63637, f3801((equal(worn4_32476, TX(2390)) ? get(q2_32457, NM(95), SITE(39065)) : get(q2_32457, NM(96), SITE(39066))), 0.95), L3_32473); });
if ((equal(worn4_32476, TX(2390)) || equal(worn4_32476, TX(2391)))) {
{
for (Walk t63638(listed({Value(0.36), Value(0.62)})); t63638.next();) { Value y_32541 = t63638.now();
if (less(y_32541, Value(hip_32480), 0)) {
(void)({ Value t63639 = listed({listed({Value(((-0.19) - (0.04 * (hip_32480 - num(y_32541))))), Value(((num(y_32541) * hip_32480) / 0.86))}), listed({Value((0.19 + (0.04 * (hip_32480 - num(y_32541))))), Value(((num(y_32541) * hip_32480) / 0.86))})}); f3804(t63639, 0.025, (equal(worn4_32476, TX(2390)) ? get(G.HUE3_3294, NM(1684), SITE(39067)) : get(q2_32457, NM(95), SITE(39068))), L3_32473); });
}
}
}
}
}
} else {
(void)({ Value t63640 = listed({listed({Value((-0.17)), Value((hip_32480 + 0.1))}), listed({Value(0.17), Value((hip_32480 + 0.1))})}); f3804(t63640, 0.05, get(q2_32457, NM(96), SITE(39069)), L3_32473); });
}
if ((y02_32540 > 0.2)) {
for (Walk t63641(listed({Value((-1.0)), Value(1.0)})); t63641.next();) { Value s2_32542 = t63641.now();
(void)f3804(listed({listed({Value((num(s2_32542) * 0.1)), Value(y02_32540)}), listed({Value((num(s2_32542) * 0.11)), Value(0.06)})}), 0.08, skin3_32465, L3_32473);
}
}
}
}
Value blouse_32488 = (equal(worn4_32476, TX(2389)) ? get(q2_32457, NM(96), SITE(39070)) : (equal(worn4_32476, TX(2390)) ? get(q2_32457, NM(95), SITE(39071)) : top2_32468));
(void)f3806(listed({listed({Value((-0.17)), Value((hip_32480 - 0.05))}), listed({Value(0.17), Value((hip_32480 - 0.05))}), listed({Value((0.22 + f3807(sh3_32481, lean5_32483, hip_32480))), Value(sh3_32481)}), listed({Value((0.1 + f3807(sh3_32481, lean5_32483, hip_32480))), Value((sh3_32481 + 0.06))}), listed({Value(((-0.1) + f3807(sh3_32481, lean5_32483, hip_32480))), Value((sh3_32481 + 0.06))}), listed({Value(((-0.22) + f3807(sh3_32481, lean5_32483, hip_32480))), Value(sh3_32481)})}), blouse_32488, L3_32473);
if ((equal(worn4_32476, TX(2392)) || equal(worn4_32476, TX(2393)))) {
{
double y_32543 = (up6_32470 ? (hip_32480 - 0.36) : 0.16);
(void)f3806(listed({listed({Value((-0.17)), Value((hip_32480 + 0.04))}), listed({Value(0.17), Value((hip_32480 + 0.04))}), listed({Value(0.22), Value(y_32543)}), listed({Value((-0.22)), Value(y_32543)})}), top2_32468, L3_32473);
(void)({ Value t63642 = listed({listed({Value(0.0), Value((sh3_32481 + 0.02))}), listed({Value(0.0), Value((sh3_32481 - 0.2))})}); f3804(t63642, 0.022, f3801(top2_32468, 0.7), L3_32473); });
}
}
if (equal(worn4_32476, TX(2394))) {
{
(void)({ Value t63643 = listed({listed({Value(0.0), Value((sh3_32481 + 0.02))}), listed({Value(0.0), Value((hip_32480 - 0.02))})}); f3804(t63643, 0.024, f3801(top2_32468, 0.55), L3_32473); });
(void)({ Value t63644 = listed({listed({Value((-0.17)), Value((hip_32480 + 0.02))}), listed({Value(0.17), Value((hip_32480 + 0.02))})}); f3804(t63644, 0.05, f3801(top2_32468, 0.8), L3_32473); });
}
}
if (equal(worn4_32476, TX(2395))) {
{
(void)({ Value t63645 = listed({listed({Value((-0.15)), Value((sh3_32481 - 0.02))}), listed({Value(0.15), Value((sh3_32481 - 0.02))}), listed({Value(0.17), Value((sh3_32481 + 0.1))}), listed({Value((-0.17)), Value((sh3_32481 + 0.1))})}); f3806(t63645, f3801(top2_32468, 0.8), L3_32473); });
(void)({ Value t63646 = listed({listed({Value((-0.1)), Value((hip_32480 + 0.14))}), listed({Value(0.1), Value((hip_32480 + 0.14))})}); f3804(t63646, 0.1, f3801(top2_32468, 0.86), L3_32473); });
}
}
if (equal(worn4_32476, TX(2388))) {
{
(void)({ Value t63647 = listed({listed({Value(0.0), Value(sh3_32481)}), listed({Value(0.0), Value((hip_32480 + 0.22))})}); f3804(t63647, 0.05, get(q2_32457, NM(96), SITE(39072)), L3_32473); });
}
}
if (truthy(({ const Value t63649 = ({ const bool t63648 = equal(worn4_32476, TX(2380)); !t63648 ? Value(t63648) : q2_32457; }); !truthy(t63649) ? t63649 : Value(less(f3803(8.0, n3_32452), Value(0.5), 0)); }))) {
(void)({ Value t63650 = listed({listed({Value(0.0), Value((sh3_32481 + 0.02))}), listed({Value(0.0), Value(hip_32480)})}); f3804(t63650, 0.018, f3801(top2_32468, 0.72), L3_32473); });
}
if (equal(worn4_32476, TX(2389))) {
{
(void)f3806(listed({listed({Value(0.18), Value(hip_32480)}), listed({Value(0.05), Value((hip_32480 - 0.02))}), listed({Value(((-0.21) + f3807(sh3_32481, lean5_32483, hip_32480))), Value((sh3_32481 - 0.04))}), listed({Value(((-0.17) + f3807(sh3_32481, lean5_32483, hip_32480))), Value((sh3_32481 + 0.05))}), listed({Value(((-0.05) + f3807(sh3_32481, lean5_32483, hip_32480))), Value((sh3_32481 + 0.05))})}), top2_32468, L3_32473);
(void)({ Value t63651 = listed({listed({Value(0.12), Value(hip_32480)}), listed({Value(((-0.12) + f3807(sh3_32481, lean5_32483, hip_32480))), Value((sh3_32481 + 0.02))})}); f3804(t63651, 0.025, get(q2_32457, NM(96), SITE(39073)), L3_32473); });
}
}
if (equal(worn4_32476, TX(2393))) {
{
(void)({ Value t63652 = listed({listed({Value((-0.13)), Value((sh3_32481 - 0.3))}), listed({Value((-0.12)), Value(sh3_32481)}), listed({Value(0.0), Value((sh3_32481 - 0.08))}), listed({Value(0.12), Value(sh3_32481)}), listed({Value(0.13), Value((sh3_32481 - 0.3))})}); f3804(t63652, 0.055, get(q2_32457, NM(96), SITE(39074)), L3_32473); });
}
}
if (equal(has9_32471, TX(2386))) {
{
(void)f3808(1.0, 0.29, (sh3_32481 - 0.22), 0.22, (hip_32480 + 0.36), sh3_32481, sleeve2_32485, worn4_32476, top2_32468, skin3_32465, hand7_32486, lean5_32483, hip_32480, L3_32473, n3_32452);
(void)f3808((-1.0), (-0.27), (sh3_32481 - 0.3), (-0.1), (hip_32480 + 0.04), sh3_32481, sleeve2_32485, worn4_32476, top2_32468, skin3_32465, hand7_32486, lean5_32483, hip_32480, L3_32473, n3_32452);
}
} else {
if (equal(has9_32471, TX(2383))) {
{
(void)f3808((-1.0), (-0.27), (sh3_32481 - 0.1), (-0.12), (sh3_32481 + 0.02), sh3_32481, sleeve2_32485, worn4_32476, top2_32468, skin3_32465, hand7_32486, lean5_32483, hip_32480, L3_32473, n3_32452);
(void)f3808(1.0, 0.27, (sh3_32481 - 0.1), 0.12, (sh3_32481 + 0.02), sh3_32481, sleeve2_32485, worn4_32476, top2_32468, skin3_32465, hand7_32486, lean5_32483, hip_32480, L3_32473, n3_32452);
}
} else {
if (!up6_32470) {
{
if (equal(has9_32471, TX(2396))) {
{
(void)f3808((-1.0), (-0.24), (sh3_32481 - 0.28), (-0.06), (sh3_32481 - 0.02), sh3_32481, sleeve2_32485, worn4_32476, top2_32468, skin3_32465, hand7_32486, lean5_32483, hip_32480, L3_32473, n3_32452);
(void)f3808(1.0, 0.24, (sh3_32481 - 0.28), 0.06, (sh3_32481 - 0.02), sh3_32481, sleeve2_32485, worn4_32476, top2_32468, skin3_32465, hand7_32486, lean5_32483, hip_32480, L3_32473, n3_32452);
}
} else {
if ((equal(has9_32471, TX(1356)) || equal(has9_32471, TX(1752)))) {
{
(void)f3808((-1.0), (-0.27), (sh3_32481 - 0.3), (-0.1), (hip_32480 + 0.04), sh3_32481, sleeve2_32485, worn4_32476, top2_32468, skin3_32465, hand7_32486, lean5_32483, hip_32480, L3_32473, n3_32452);
(void)f3808(1.0, 0.27, (sh3_32481 - 0.26), 0.11, (sh3_32481 - 0.1), sh3_32481, sleeve2_32485, worn4_32476, top2_32468, skin3_32465, hand7_32486, lean5_32483, hip_32480, L3_32473, n3_32452);
const Value t63653 = listOf(element(hand7_32486, 1.0)); Value x_32544 = element(t63653, 0.0); Value y_32545 = element(t63653, 1.0);
if (equal(has9_32471, TX(1356))) {
(void)({ Value t63654 = listed({listed({Value((num(x_32544) - 0.045)), add(y_32545, Value(0.03))}), listed({add(x_32544, Value(0.045)), add(y_32545, Value(0.03))}), listed({add(x_32544, Value(0.05)), add(y_32545, Value(0.13))}), listed({Value((num(x_32544) - 0.05)), add(y_32545, Value(0.13))})}); f3806(t63654, listed({Value(176.0), Value(112.0), Value(62.0)}), L3_32473); });
} else {
(void)({ Value t63655 = listed({listed({Value((num(x_32544) - 0.02)), y_32545}), listed({add(x_32544, Value(0.02)), y_32545}), listed({add(x_32544, Value(0.16)), add(y_32545, Value(0.16))}), listed({x_32544, add(y_32545, Value(0.22))}), listed({Value((num(x_32544) - 0.16)), add(y_32545, Value(0.16))})}); f3806(t63655, get(q2_32457, NM(96), SITE(39075)), L3_32473); });
}
}
} else {
if (truthy(({ const bool t63656 = less(f3803(9.0, n3_32452), Value(0.3), 0); !t63656 ? Value(t63656) : q2_32457; }))) {
{
(void)f3804(listed({listed({Value((-0.19)), Value((sh3_32481 - 0.06))}), listed({Value((-0.25)), Value((sh3_32481 - 0.28))}), listed({Value(0.1), Value((sh3_32481 - 0.24))})}), 0.1, sleeve2_32485, L3_32473);
(void)({ Value t63657 = listed({listed({Value(0.19), Value((sh3_32481 - 0.06))}), listed({Value(0.25), Value((sh3_32481 - 0.3))}), listed({Value((-0.08)), Value((sh3_32481 - 0.2))})}); f3804(t63657, 0.1, f3801(sleeve2_32485, 0.92), L3_32473); });
}
} else {
{
(void)f3808((-1.0), (-0.27), (sh3_32481 - 0.3), (-0.1), (hip_32480 + 0.04), sh3_32481, sleeve2_32485, worn4_32476, top2_32468, skin3_32465, hand7_32486, lean5_32483, hip_32480, L3_32473, n3_32452);
(void)f3808(1.0, 0.27, (sh3_32481 - 0.3), 0.1, (hip_32480 + 0.04), sh3_32481, sleeve2_32485, worn4_32476, top2_32468, skin3_32465, hand7_32486, lean5_32483, hip_32480, L3_32473, n3_32452);
}
}
}
}
}
} else {
if ((equal(does_32460, TX(2397)) && !((equal(has9_32471, TX(1346)) || equal(has9_32471, TX(494))) || equal(has9_32471, TX(1597))))) {
{
double o_32546 = (less(f3803(10.0, n3_32452), Value(0.5), 0) ? (-1.0) : 1.0);
(void)f3808(o_32546, ((o_32546 * 0.3) + (0.04 * d_32475)), (sh3_32481 + 0.13), ((o_32546 * 0.25) + (0.1 * d_32475)), (head6_32482 + 0.24), sh3_32481, sleeve2_32485, worn4_32476, top2_32468, skin3_32465, hand7_32486, lean5_32483, hip_32480, L3_32473, n3_32452);
(void)f3808((-o_32546), ((-o_32546) * 0.28), (sh3_32481 - 0.26), ((-o_32546) * 0.13), (equal(frame5_32453->v, Value(3.0)) ? (sh3_32481 - 0.06) : (hip_32480 + 0.08)), sh3_32481, sleeve2_32485, worn4_32476, top2_32468, skin3_32465, hand7_32486, lean5_32483, hip_32480, L3_32473, n3_32452);
}
} else {
if ((equal(does_32460, TX(470)) && less(frame5_32453->v, Value(3.0), 0))) {
{
(void)f3808(1.0, 0.3, (sh3_32481 + 0.0), 0.47, ((sh3_32481 + 0.06) + (0.03 * d_32475)), sh3_32481, sleeve2_32485, worn4_32476, top2_32468, skin3_32465, hand7_32486, lean5_32483, hip_32480, L3_32473, n3_32452);
(void)f3808((-1.0), (-0.28), (sh3_32481 - 0.26), (-0.14), (hip_32480 + 0.06), sh3_32481, sleeve2_32485, worn4_32476, top2_32468, skin3_32465, hand7_32486, lean5_32483, hip_32480, L3_32473, n3_32452);
}
} else {
if ((equal(frame5_32453->v, Value(3.0)) || equal(does_32460, TX(974)))) {
{
if (equal(has9_32471, TX(494))) {
{
(void)f3808((-1.0), (-0.32), (sh3_32481 + 0.12), (-0.3), (head6_32482 + 0.24), sh3_32481, sleeve2_32485, worn4_32476, top2_32468, skin3_32465, hand7_32486, lean5_32483, hip_32480, L3_32473, n3_32452);
(void)f3808(1.0, 0.32, (sh3_32481 + 0.12), 0.3, (head6_32482 + 0.24), sh3_32481, sleeve2_32485, worn4_32476, top2_32468, skin3_32465, hand7_32486, lean5_32483, hip_32480, L3_32473, n3_32452);
}
} else {
{
double w_32547 = (equal(frame5_32453->v, Value(1.0)) ? 0.13 : 0.05); double y_32548 = ((equal(does_32460, TX(974)) && less(frame5_32453->v, Value(3.0), 0)) ? 0.02 : 0.06);
(void)f3808((-1.0), (-0.3), (sh3_32481 - 0.14), (-w_32547), (sh3_32481 + y_32548), sh3_32481, sleeve2_32485, worn4_32476, top2_32468, skin3_32465, hand7_32486, lean5_32483, hip_32480, L3_32473, n3_32452);
(void)f3808(1.0, 0.3, (sh3_32481 - 0.14), w_32547, (sh3_32481 + y_32548), sh3_32481, sleeve2_32485, worn4_32476, top2_32468, skin3_32465, hand7_32486, lean5_32483, hip_32480, L3_32473, n3_32452);
}
}
}
} else {
if (equal(has9_32471, TX(494))) {
{
(void)f3808((-1.0), ((-0.3) + (0.05 * d_32475)), (sh3_32481 + 0.14), ((-0.3) + (0.09 * d_32475)), (head6_32482 + 0.2), sh3_32481, sleeve2_32485, worn4_32476, top2_32468, skin3_32465, hand7_32486, lean5_32483, hip_32480, L3_32473, n3_32452);
(void)f3808(1.0, (0.3 + (0.05 * d_32475)), (sh3_32481 + 0.14), (0.3 + (0.09 * d_32475)), (head6_32482 + 0.2), sh3_32481, sleeve2_32485, worn4_32476, top2_32468, skin3_32465, hand7_32486, lean5_32483, hip_32480, L3_32473, n3_32452);
}
} else {
if ((equal(has9_32471, TX(1346)) || equal(has9_32471, TX(1597)))) {
{
(void)f3808(d_32475, (0.3 * d_32475), (sh3_32481 + 0.12), ((0.23 * d_32475) + lean5_32483), (head6_32482 + 0.14), sh3_32481, sleeve2_32485, worn4_32476, top2_32468, skin3_32465, hand7_32486, lean5_32483, hip_32480, L3_32473, n3_32452);
(void)f3808((-d_32475), ((-0.29) * d_32475), (sh3_32481 - 0.24), ((-0.22) * d_32475), (hip_32480 + 0.1), sh3_32481, sleeve2_32485, worn4_32476, top2_32468, skin3_32465, hand7_32486, lean5_32483, hip_32480, L3_32473, n3_32452);
}
} else {
{
double k_32549 = (truthy(({ Value t63659; t63659 = ({ const Value t63660 = q2_32457; if (t63660.none()) goto L63658; get(t63660, NM(1626), SITE(39076)); }); L63658: t63659; })) ? 0.8 : 1.0);
(void)f3808((-1.0), ((-0.31) + (0.05 * d_32475)), (sh3_32481 + (0.16 * k_32549)), ((-0.27) + (0.12 * d_32475)), (head6_32482 + (0.26 * k_32549)), sh3_32481, sleeve2_32485, worn4_32476, top2_32468, skin3_32465, hand7_32486, lean5_32483, hip_32480, L3_32473, n3_32452);
(void)f3808(1.0, (0.31 + (0.05 * d_32475)), (sh3_32481 + (0.16 * k_32549)), (0.27 + (0.12 * d_32475)), (head6_32482 + (0.26 * k_32549)), sh3_32481, sleeve2_32485, worn4_32476, top2_32468, skin3_32465, hand7_32486, lean5_32483, hip_32480, L3_32473, n3_32452);
}
}
}
}
}
}
}
}
}
if ((equal(has9_32471, TX(494)) && up6_32470)) {
{
const Value t63661 = listOf(hand7_32486); Value a2_32550 = element(t63661, 0.0); Value b_32551 = element(t63661, 1.0); Value q1_32552 = element(G.CLOTH5_3293, n3_32452);
{ double i_32553 = 0.0;
for (; (i_32553 < 6.0); (i_32553 = (i_32553 + 1.0))) {
{
double u_32554 = (i_32553 / 6.0); double v_32555 = ((i_32553 + 1.0) / 6.0);
(void)({ Value t63663 = listed({listed({f3812(u_32554, a2_32550, b_32551), Value((f3811(u_32554, a2_32550, b_32551) + 0.06))}), listed({f3812(v_32555, a2_32550, b_32551), Value((f3811(v_32555, a2_32550, b_32551) + 0.06))}), listed({f3812(v_32555, a2_32550, b_32551), Value((f3811(v_32555, a2_32550, b_32551) - 0.06))}), listed({f3812(u_32554, a2_32550, b_32551), Value((f3811(u_32554, a2_32550, b_32551) - 0.06))})}); f3806(t63663, (truthy(Jmod(i_32553, 2.0)) ? listed({Value(232.0), Value(230.0), Value(222.0)}) : q1_32552), L3_32473); });
}
} }
}
} else {
if (equal(has9_32471, TX(494))) {
(void)({ Value t63664 = listed({listed({Value((-0.09)), Value((sh3_32481 + 0.05))}), listed({Value(0.0), Value((sh3_32481 - 0.02))}), listed({Value(0.09), Value((sh3_32481 + 0.05))})}); f3804(t63664, 0.08, element(G.CLOTH5_3293, n3_32452), L3_32473); });
}
}
if (equal(has9_32471, TX(2383))) {
{
double y_32560 = (sh3_32481 + 0.1); Value t_32561 = element(listed({get(q2_32457, NM(96), SITE(39077)), get(G.HUE3_3294, NM(1685), SITE(39078)), get(G.HUE3_3294, NM(808), SITE(39079))}), Jmod(n3_32452, 3.0)); double w_32562 = (less(frame5_32453->v, Value(0.0), 1) ? 1.0 : 0.0); double H6_32563 = (head6_32482 + 0.29);
(void)f3806(listed({listed({Value((-0.12)), Value(y_32560)}), listed({Value(0.12), Value(y_32560)}), listed({Value(0.13), Value((H6_32563 - 0.1))}), listed({Value((-0.13)), Value((H6_32563 - 0.1))})}), t_32561, L3_32473);
for (Walk t63665(listed({Value((-1.0)), Value(1.0)})); t63665.next();) { Value e_32564 = t63665.now();
{
double hy2_32565 = (truthy(w_32562) ? ((H6_32563 + 0.15) + ((0.05 * num(e_32564)) * d_32475)) : (less(e_32564, Value(0.0), 1) ? (head6_32482 + 0.08) : (H6_32563 - 0.02)));
(void)f3804(listed({listed({Value((num(e_32564) * 0.11)), Value((H6_32563 - 0.13))}), listed({Value((num(e_32564) * 0.22)), Value((H6_32563 - (truthy(w_32562) ? 0.04 : 0.16)))}), listed({Value((num(e_32564) * (truthy(w_32562) ? 0.21 : (less(e_32564, Value(0.0), 1) ? 0.12 : 0.3)))), Value(hy2_32565)})}), 0.06, skin3_32465, L3_32473);
}
}
(void)f3805(0.0, H6_32563, 0.09, 0.105, skin3_32465, L3_32473);
(void)({ Value t63666 = listed({listed({Value((-0.1)), Value(H6_32563)}), listed({Value((-0.085)), Value((H6_32563 + 0.09))}), listed({Value(0.0), Value((H6_32563 + 0.13))}), listed({Value(0.085), Value((H6_32563 + 0.09))}), listed({Value(0.1), Value(H6_32563)}), listed({Value(0.06), Value((H6_32563 + 0.05))}), listed({Value((-0.06)), Value((H6_32563 + 0.05))})}); f3806(t63666, element(G.HAIR4_3289, (truthy(Jmod(n3_32452, 2.0)) ? 3.0 : 0.0)), L3_32473); });
}
}
double hx7_32489 = (f3807(head6_32482, lean5_32483, hip_32480) * 1.1); Value hat3_32490 = ({ Value t63668; t63668 = ({ const Value t63669 = q2_32457; if (t63669.none()) goto L63667; get(t63669, NM(541), SITE(39080)); }); L63667: t63668; }); Value on13_32491 = ({ Value t63671; t63671 = ({ const Value t63672 = q2_32457; if (t63672.none()) goto L63670; get(t63672, NM(101), SITE(39081)); }); L63670: t63671; });
if ((equal(hat3_32490, TX(2398)) || equal(hat3_32490, TX(2399)))) {
{
(void)f3805(hx7_32489, (head6_32482 + 0.02), 0.155, 0.185, on13_32491, L3_32473);
(void)f3806(listed({listed({Value((hx7_32489 - 0.15)), Value(head6_32482)}), listed({Value((hx7_32489 + 0.15)), Value(head6_32482)}), listed({Value((0.2 + f3807(sh3_32481, lean5_32483, hip_32480))), Value((sh3_32481 - 0.03))}), listed({Value(((-0.2) + f3807(sh3_32481, lean5_32483, hip_32480))), Value((sh3_32481 - 0.03))})}), on13_32491, L3_32473);
}
} else {
if (fem_32474) {
(void)f3805(hx7_32489, (head6_32482 - 0.03), 0.135, 0.165, hair_32467, L3_32473);
}
}
(void)f3804(listed({listed({Value(f3807(sh3_32481, lean5_32483, hip_32480)), Value((sh3_32481 + 0.02))}), listed({Value(hx7_32489), Value((head6_32482 - 0.06))})}), 0.09, skin3_32465, L3_32473);
(void)f3805(hx7_32489, head6_32482, 0.105, 0.13, skin3_32465, L3_32473);
(void)({ Value t63673 = listed({listed({Value((hx7_32489 - 0.115)), Value(head6_32482)}), listed({Value((hx7_32489 - 0.11)), Value((head6_32482 + 0.09))}), listed({Value((hx7_32489 - 0.05)), Value((head6_32482 + 0.15))}), listed({Value((hx7_32489 + 0.05)), Value((head6_32482 + 0.15))}), listed({Value((hx7_32489 + 0.11)), Value((head6_32482 + 0.09))}), listed({Value((hx7_32489 + 0.115)), Value(head6_32482)}), listed({Value((hx7_32489 + 0.08)), Value((head6_32482 + 0.055))}), listed({Value((hx7_32489 - 0.08)), Value((head6_32482 + 0.055))})}); f3806(t63673, (equal(hat3_32490, TX(2399)) ? on13_32491 : hair_32467), L3_32473); });
if (truthy(({ const Value t63677 = ({ const Value t63676 = ({ const Value t63675 = ({ const Value t63674 = q2_32457; !truthy(t63674) ? t63674 : Value(!fem_32474); }); !truthy(t63675) ? t63675 : Value(!truthy(get(q2_32457, NM(1626), SITE(39082)))); }); !truthy(t63676) ? t63676 : Value(dark5_32466); }); !truthy(t63677) ? t63677 : Value(less(f3803(11.0, n3_32452), Value(0.55), 0)); }))) {
(void)f3804(listed({listed({Value((hx7_32489 - 0.045)), Value((head6_32482 - 0.035))}), listed({Value((hx7_32489 + 0.045)), Value((head6_32482 - 0.035))})}), 0.024, hair_32467, L3_32473);
}
if (truthy(({ const Value t63681 = ({ Value t63679; t63679 = ({ const Value t63680 = q2_32457; if (t63680.none()) goto L63678; get(t63680, NM(385), SITE(39083)); }); L63678: t63679; }); !truthy(t63681) ? t63681 : Value(!fem_32474); }))) {
(void)f3806(listed({listed({Value((hx7_32489 - 0.07)), Value((head6_32482 - 0.07))}), listed({Value((hx7_32489 + 0.07)), Value((head6_32482 - 0.07))}), listed({Value((hx7_32489 + 0.04)), Value((head6_32482 - 0.14))}), listed({Value((hx7_32489 - 0.04)), Value((head6_32482 - 0.14))})}), hair_32467, L3_32473);
}
if (equal(hat3_32490, TX(2400))) {
{
(void)f3805(hx7_32489, (head6_32482 + 0.115), 0.15, 0.1, on13_32491, L3_32473);
(void)({ Value t63682 = listed({listed({Value((hx7_32489 - 0.12)), Value((head6_32482 + 0.07))}), listed({Value((hx7_32489 + 0.02)), Value((head6_32482 + 0.15))}), listed({Value((hx7_32489 + 0.12)), Value((head6_32482 + 0.16))})}); f3804(t63682, 0.03, f3801(on13_32491, 0.84), L3_32473); });
(void)({ Value t63683 = listed({listed({Value((hx7_32489 + 0.12)), Value((head6_32482 + 0.07))}), listed({Value((hx7_32489 - 0.03)), Value((head6_32482 + 0.13))}), listed({Value((hx7_32489 - 0.11)), Value((head6_32482 + 0.16))})}); f3804(t63683, 0.03, f3801(on13_32491, 0.92), L3_32473); });
}
} else {
if (equal(hat3_32490, TX(2398))) {
(void)f3806(listed({listed({Value((hx7_32489 - 0.125)), Value((head6_32482 - 0.02))}), listed({Value((hx7_32489 - 0.12)), Value((head6_32482 + 0.1))}), listed({Value((hx7_32489 - 0.05)), Value((head6_32482 + 0.17))}), listed({Value((hx7_32489 + 0.05)), Value((head6_32482 + 0.17))}), listed({Value((hx7_32489 + 0.12)), Value((head6_32482 + 0.1))}), listed({Value((hx7_32489 + 0.125)), Value((head6_32482 - 0.02))}), listed({Value((hx7_32489 + 0.09)), Value((head6_32482 + 0.085))}), listed({Value((hx7_32489 - 0.09)), Value((head6_32482 + 0.085))})}), on13_32491, L3_32473);
} else {
if (equal(hat3_32490, TX(2391))) {
{
(void)f3806(listed({listed({Value((hx7_32489 - 0.125)), Value((head6_32482 + 0.05))}), listed({Value((hx7_32489 - 0.13)), Value((head6_32482 + 0.14))}), listed({Value((hx7_32489 - 0.04)), Value((head6_32482 + 0.22))}), listed({Value((hx7_32489 + 0.06)), Value((head6_32482 + 0.21))}), listed({Value((hx7_32489 + 0.13)), Value((head6_32482 + 0.13))}), listed({Value((hx7_32489 + 0.125)), Value((head6_32482 + 0.05))})}), on13_32491, L3_32473);
(void)({ Value t63684 = listed({listed({Value((hx7_32489 - 0.12)), Value((head6_32482 + 0.07))}), listed({Value((hx7_32489 + 0.12)), Value((head6_32482 + 0.09))})}); f3804(t63684, 0.03, f3801(on13_32491, 0.8), L3_32473); });
}
} else {
if (equal(hat3_32490, TX(2401))) {
{
(void)f3806(listed({listed({Value((hx7_32489 - 0.12)), Value((head6_32482 + 0.04))}), listed({Value((hx7_32489 - 0.11)), Value((head6_32482 + 0.14))}), listed({Value(hx7_32489), Value((head6_32482 + 0.2))}), listed({Value((hx7_32489 + 0.11)), Value((head6_32482 + 0.14))}), listed({Value((hx7_32489 + 0.12)), Value((head6_32482 + 0.04))})}), on13_32491, L3_32473);
(void)({ Value t63685 = listed({listed({Value((hx7_32489 - 0.11)), Value((head6_32482 + 0.055))}), listed({Value((hx7_32489 + 0.11)), Value((head6_32482 + 0.055))})}); f3804(t63685, 0.045, f3801(on13_32491, 0.84), L3_32473); });
}
} else {
if (equal(hat3_32490, TX(2212))) {
(void)f3804(listed({listed({Value((hx7_32489 - 0.11)), Value((head6_32482 + 0.07))}), listed({Value((hx7_32489 + 0.11)), Value((head6_32482 + 0.07))})}), 0.04, on13_32491, L3_32473);
} else {
if ((equal(hat3_32490, TX(748)) || equal(hat3_32490, TX(2402)))) {
{
double w_32566 = (equal(hat3_32490, TX(2402)) ? 0.25 : 0.2);
if ((equal(hat3_32490, TX(2402)) && equal(element(element(G.MIX2_3296, set7_32455), 0.0), TX(2403)))) {
(void)f3806(listed({listed({Value((hx7_32489 - w_32566)), Value((head6_32482 + 0.04))}), listed({Value(hx7_32489), Value((head6_32482 + 0.22))}), listed({Value((hx7_32489 + w_32566)), Value((head6_32482 + 0.04))})}), on13_32491, L3_32473);
} else {
{
(void)f3806(listed({listed({Value((hx7_32489 - 0.11)), Value((head6_32482 + 0.07))}), listed({Value((hx7_32489 - 0.09)), Value((head6_32482 + 0.18))}), listed({Value((hx7_32489 + 0.09)), Value((head6_32482 + 0.18))}), listed({Value((hx7_32489 + 0.11)), Value((head6_32482 + 0.07))})}), on13_32491, L3_32473);
(void)({ Value t63686 = listed({listed({Value((hx7_32489 - w_32566)), Value((head6_32482 + 0.065))}), listed({Value((hx7_32489 + w_32566)), Value((head6_32482 + 0.065))})}); f3804(t63686, 0.04, f3801(on13_32491, 0.94), L3_32473); });
(void)({ Value t63687 = listed({listed({Value((hx7_32489 - 0.1)), Value((head6_32482 + 0.095))}), listed({Value((hx7_32489 + 0.1)), Value((head6_32482 + 0.095))})}); f3804(t63687, 0.025, f3801(on13_32491, 0.6), L3_32473); });
}
}
}
}
}
}
}
}
}
bool cap4_32492 = (truthy(q2_32457) ? equal(hat3_32490, TX(1405)) : (equal(has9_32471, TX(1597)) ? (!up6_32470 || equal(frame5_32453->v, Value(3.0))) : less(f3803(7.0, n3_32452), Value(0.34), 0)));
if (cap4_32492) {
{
Value k_32567 = (truthy(q2_32457) ? on13_32491 : element(G.TOP6_3291, Jmod(((n3_32452 * 5.0) + 3.0), 16.0)));
(void)f3806(listed({listed({Value((hx7_32489 - 0.12)), Value((head6_32482 + 0.05))}), listed({Value((hx7_32489 - 0.1)), Value((head6_32482 + 0.14))}), listed({Value(hx7_32489), Value((head6_32482 + 0.18))}), listed({Value((hx7_32489 + 0.1)), Value((head6_32482 + 0.14))}), listed({Value((hx7_32489 + 0.12)), Value((head6_32482 + 0.05))})}), k_32567, L3_32473);
(void)f3804(listed({listed({Value((hx7_32489 - 0.1)), Value((head6_32482 + 0.055))}), listed({Value((hx7_32489 + 0.1)), Value((head6_32482 + 0.055))})}), 0.035, k_32567, L3_32473);
}
}
if (((equal(has9_32471, TX(1597)) && up6_32470) && less(frame5_32453->v, Value(3.0), 0))) {
{
const Value t63688 = listOf(element(hand7_32486, 0.0)); Value x_32568 = element(t63688, 0.0); Value y_32569 = element(t63688, 1.0);
(void)({ Value t63689 = listed({listed({Value((num(x_32568) - 0.1)), add(y_32569, Value(0.02))}), listed({Value((num(x_32568) - 0.08)), add(y_32569, Value(0.12))}), listed({add(x_32568, Value(0.06)), add(y_32569, Value(0.13))}), listed({add(x_32568, Value(0.1)), add(y_32569, Value(0.02))})}); f3806(t63689, element(G.TOP6_3291, Jmod(((n3_32452 * 5.0) + 3.0), 16.0)), L3_32473); });
}
}
if (truthy(({ const bool t63691 = equal(has9_32471, TX(2396)); !t63691 ? Value(t63691) : ({ const bool t63690 = !up6_32470; t63690 ? Value(t63690) : q2_32457; }); }))) {
{
const Value t63692 = listOf(hand7_32486); Value a2_32570 = element(t63692, 0.0); Value b_32571 = element(t63692, 1.0);
if (!up6_32470) {
(void)({ Value t63693 = listed({listed({Value((-0.08)), element(a2_32570, 1.0)}), listed({Value(0.08), element(b_32571, 1.0)}), listed({Value(0.08), add(element(a2_32570, 1.0), Value(0.09))}), listed({Value((-0.08)), add(element(a2_32570, 1.0), Value(0.09))})}); f3806(t63693, listed({Value(28.0), Value(30.0), Value(34.0)}), L3_32473); });
}
}
} else {
if ((!equal(hat3_32490, TX(2398)) || up6_32470)) {
(void)f3805(hx7_32489, (head6_32482 - 0.055), 0.03, (up6_32470 ? 0.022 : 0.008), listed({Value(92.0), Value(40.0), Value(36.0)}), L3_32473);
}
}
if (equal(has9_32471, TX(2383))) {
for (Walk t63694(listed({Value((-1.0)), Value(1.0)})); t63694.next();) { Value e_32572 = t63694.now();
{
(void)({ Value t63695 = listed({listed({Value((num(e_32572) * 0.1)), Value((sh3_32481 + 0.1))}), listed({Value((num(e_32572) * 0.13)), Value((sh3_32481 - 0.16))})}); f3804(t63695, 0.08, get(G.HUE3_3294, NM(1686), SITE(39084)), L3_32473); });
(void)f3804(listed({listed({Value((num(e_32572) * 0.13)), Value((sh3_32481 - 0.16))}), listed({Value((num(e_32572) * 0.12)), Value((sh3_32481 - 0.22))})}), 0.07, skin3_32465, L3_32473);
}
}
}
(void)({ const Value t63696 = c2_32451; invoke(t63696, NM(31), SITE(39085), nullptr, uint32_t(0)); });
(void)({ const Value t63697 = c2_32451; ({ const Value t63698[] = {Value(big3_32472), Value(big3_32472)}; invoke(t63697, NM(155), SITE(39086), t63698, uint32_t(2)); }); });
(void)({ const Value t63700 = ({ const Value t63699 = TX(82); set(c2_32451, NM(156), t63699, SITE(39087)); t63699; }); set(c2_32451, NM(157), t63700, SITE(39088)); t63700; });
for (Walk t63701(listed({Value(0.0), Value(1.0)})); t63701.next();) { Value pass2_32573 = t63701.now();
for (Walk t63702(L3_32473); t63702.next();) { const Value t63703 = listOf(t63702.now()); Value k_32574 = element(t63703, 0.0); Value p_32575 = element(t63703, 1.0); Value w_32576 = element(t63703, 2.0); Value col_32577 = element(t63703, 3.0);
{
(void)({ const Value t63705 = ({ const Value t63704 = (truthy(pass2_32573) ? f3800(col_32577, tone3_32454) : f3800(G.INK6_3286, tone3_32454)); set(c2_32451, NM(158), t63704, SITE(39089)); t63704; }); set(c2_32451, NM(25), t63705, SITE(39090)); t63705; });
double g_32578 = (truthy(pass2_32573) ? 0.0 : 0.034);
(void)({ const Value t63706 = c2_32451; invoke(t63706, NM(159), SITE(39091), nullptr, uint32_t(0)); });
if (equal(k_32574, Value(1.0))) {
{
(void)({ const Value t63707 = c2_32451; ({ const Value t63708[] = {element(p_32575, 0.0), element(p_32575, 1.0), add(element(p_32575, 2.0), Value((g_32578 / 2.0))), add(element(p_32575, 3.0), Value((g_32578 / 2.0))), Value(0.0), Value(0.0), Value(G.TAU54_3287)}; invoke(t63707, NM(160), SITE(39092), t63708, uint32_t(7)); }); });
(void)({ const Value t63709 = c2_32451; invoke(t63709, NM(161), SITE(39093), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t63710 = p_32575; ({ const Value t63711[] = {Value(function(w3813, "", 2, {c2_32451}, 2))}; invoke(t63710, NM(21), SITE(39094), t63711, uint32_t(1)); }); });
if (equal(k_32574, Value(0.0))) {
{
(void)({ const Value t63712 = add(w_32576, Value(g_32578)); set(c2_32451, NM(162), t63712, SITE(39095)); t63712; });
(void)({ const Value t63713 = c2_32451; invoke(t63713, NM(163), SITE(39096), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t63714 = c2_32451; invoke(t63714, NM(164), SITE(39097), nullptr, uint32_t(0)); });
(void)({ const Value t63715 = c2_32451; invoke(t63715, NM(161), SITE(39098), nullptr, uint32_t(0)); });
if (truthy(g_32578)) {
{
(void)({ const double t63716 = g_32578; set(c2_32451, NM(162), Value(t63716), SITE(39099)); t63716; });
(void)({ const Value t63717 = c2_32451; invoke(t63717, NM(163), SITE(39100), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
}
}
(void)({ const Value t63718 = c2_32451; invoke(t63718, NM(38), SITE(39101), nullptr, uint32_t(0)); });
return undefined;
}
// side7 104982
Value f3878(Value lo_32975, Value hi_32976, Value p_32968) { 
Value out10_32977 = Value(array());
{ double i_32978 = 0.0;
for (; ({ double t64420 = i_32978; less(Value(t64420), lengthOf(p_32968, SITE(39371)), 0); }); (i_32978 = (i_32978 + 1.0))) {
{
Value q2_32979 = element(p_32968, i_32978); Value r_32980 = element(p_32968, ({ double t64421 = (i_32978 + 1.0); Jmod(t64421, num(lengthOf(p_32968, SITE(39372)))); })); bool a2_32981 = (less(element(q2_32979, 1.0), lo_32975, 3) && less(element(q2_32979, 1.0), hi_32976, 2)); Value cross5_32982 = ({ const Value t64424 = ({ const Value t64422 = listed({lo_32975, hi_32976}); ({ const Value t64423[] = {Value(function(w3879, "", 1, {q2_32979, r_32980}, 2))}; invoke(t64422, NM(52), SITE(39373), t64423, uint32_t(1)); }); }); ({ const Value t64425[] = {Value(function(w3880, "", 2, {r_32980, q2_32979}, 2))}; invoke(t64424, NM(67), SITE(39374), t64425, uint32_t(1)); }); });
if (a2_32981) {
(void)({ const Value t64426 = out10_32977; ({ const Value t64427[] = {q2_32979}; invoke(t64426, NM(2), SITE(39375), t64427, uint32_t(1)); }); });
}
for (Walk t64428(cross5_32982); t64428.next();) { Value v_32986 = t64428.now();
(void)({ const Value t64429 = out10_32977; ({ const Value t64430[] = {listed({({ Value t64435 = element(q2_32979, 0.0); add(t64435, Value(({ double t64434 = ({ double t64432 = ({ Value t64431 = element(r_32980, 0.0); (num(t64431) - num(element(q2_32979, 0.0))); }); (t64432 * (num(v_32986) - num(element(q2_32979, 1.0)))); }); (t64434 / ({ Value t64433 = element(r_32980, 1.0); (num(t64433) - num(element(q2_32979, 1.0))); })); }))); }), v_32986})}; invoke(t64429, NM(2), SITE(39376), t64430, uint32_t(1)); }); });
}
}
} }
return out10_32977;
}
// Y 107952
double f4056(double v_34119, Value card3_34042, double q2_34054, double k_34048) { 
return (num(get(card3_34042, NM(225), SITE(41089))) - ((v_34119 * q2_34054) / k_34048));
}
// function 108078
Value w4065(const Call& c) { (void)c;     Value s2_34158 = c[0]; 
return Value(!truthy(get(s2_34158, NM(1290), SITE(41139))));
}
// street7 108167
Value f4083(Value sc_34274, Value i_34275, Value out10_34276, Value W8_34277, Value off3_34278, Value ground5_34279, Value drawn2_34280) { 
Value f3_34281 = get(i_34275, NM(381), SITE(41254)); Value sg_34282 = get(i_34275, NM(84), SITE(41255)); Value M7_34283 = ({ Value t66721 = get(i_34275, NM(83), SITE(41256)); add(t66721, Value((num(W8_34277) / 2.0))); }); Value cols_34284 = construct(global(NM(396), SITE(41257)), nullptr, uint32_t(0)); Value at14_34286 = Value(function(w4085, "at14", 2, {off3_34278, sg_34282, cols_34284, sc_34274, M7_34283, out10_34276}, 2));
(void)f4064(f3_34281);
Value lots_34288 = construct(global(NM(396), SITE(41258)), nullptr, uint32_t(0)); Value mid5_34290 = construct(global(NM(396), SITE(41259)), nullptr, uint32_t(0));
for (Walk t66722(get(f3_34281, NM(183), SITE(41260))); t66722.next();) { Value s2_34308 = t66722.now();
if (!truthy(get(s2_34308, NM(1290), SITE(41261)))) {
{
Value e_34309 = ({ const Value t66723 = mid5_34290; ({ const Value t66724[] = {get(s2_34308, NM(1729), SITE(41262))}; invoke(t66723, NM(176), SITE(41263), t66724, uint32_t(1)); }); });
if (!truthy(e_34309)) {
(void)({ const Value t66725 = mid5_34290; ({ const Value t66726[] = {get(s2_34308, NM(1729), SITE(41264)), listed({get(s2_34308, NM(222), SITE(41265)), get(s2_34308, NM(223), SITE(41266))})}; invoke(t66725, NM(179), SITE(41267), t66726, uint32_t(2)); }); });
} else {
{
(void)({ const double t66728 = ({ Value t66727 = element(e_34309, 0.0); Jmin(num(t66727), num(get(s2_34308, NM(222), SITE(41268)))); }); put(e_34309, Value(0.0), Value(t66728)); t66728; });
(void)({ const double t66730 = ({ Value t66729 = element(e_34309, 1.0); Jmax(num(t66729), num(get(s2_34308, NM(223), SITE(41269)))); }); put(e_34309, Value(1.0), Value(t66730)); t66730; });
}
}
}
}
}

Value p0_34293 = f4084(Value(0.0), cols_34284, sc_34274, M7_34283, sg_34282, out10_34276); Value side7_34294 = listed({get(p0_34293, NM(128), SITE(41270)), get(p0_34293, NM(115), SITE(41271))});
return made(SHAPE(604), {Value(std::fabs(num(({ const Value t66731[] = {p0_34293}; call(off3_34278, undefined, t66731, uint32_t(1)); })))), listed({Value(((-num(W8_34277)) / 2.0)), Value((num(W8_34277) / 2.0))}), side7_34294, listed({Value(0.0), Value(0.0)}), listed({Value(({ double t66732 = (-num(sg_34282)); (t66732 * num(get(p0_34293, NM(115), SITE(41272)))); })), Value((num(sg_34282) * num(get(p0_34293, NM(128), SITE(41273)))))}), listed({Value((num(sg_34282) * num(get(p0_34293, NM(128), SITE(41274))))), Value((num(sg_34282) * num(get(p0_34293, NM(115), SITE(41275)))))}), Value(function(w4090, "body", 1, {at14_34286, out10_34276, sg_34282, lots_34288, drawn2_34280, ground5_34279, off3_34278, M7_34283, cols_34284, sc_34274}, 2)), at14_34286, Value(function(w4092, "sheet", 2, {at14_34286, out10_34276, off3_34278, sg_34282, cols_34284, sc_34274, M7_34283, lots_34288, drawn2_34280, ground5_34279}, 2))});
}
// at14 109380
Value f4186(Value X_34875, Value o_34876, Value h4_34877, Value out10_34755, Value cache2_34760, Value sc_34753, Value S03_34757) { 
Value p_34878 = f4185(X_34875, cache2_34760, sc_34753, S03_34757, out10_34755);
return listed({({ Value t68079 = get(p_34878, NM(7), SITE(42101)); add(t68079, Value((num(get(p_34878, NM(128), SITE(42102))) * num(o_34876)))); }), add(Value(({ Value t68080 = get(p_34878, NM(200), SITE(42103)); (num(t68080) - num(get(out10_34755, NM(8), SITE(42104)))); })), h4_34877), ({ Value t68081 = get(p_34878, NM(108), SITE(42105)); add(t68081, Value((num(get(p_34878, NM(115), SITE(42106))) * num(o_34876)))); })});
}
// at14 109798
Value f4220(Value X_35153, double h4_35154, Value A3_35144, Value m3_35147, double o_35150, Value e_35149) { 
Value p_35155 = ({ const Value t68422 = get(A3_35144, NM(1432), SITE(42373)); ({ const Value t68423[] = {add(get(m3_35147, NM(77), SITE(42374)), X_35153), Value(o_35150), Value(h4_35154)}; invoke(t68422, NM(826), SITE(42375), t68423, uint32_t(3)); }); });
return listed({Value(({ Value t68424 = element(p_35155, 0.0); (num(t68424) - num(element(e_35149, 0.0))); })), Value(({ Value t68425 = element(p_35155, 1.0); (num(t68425) - num(element(e_35149, 1.0))); })), Value(({ Value t68426 = element(p_35155, 2.0); (num(t68426) - num(element(e_35149, 2.0))); }))});
}
// Q2 109888
Value f4227(Value x_35207, Value y_35208, Value c2_35195, Value X_35197, double r_35193) { 
return listed({({ Value t68568 = element(c2_35195, 0.0); add(t68568, Value(((num(element(X_35197, 0.0)) * num(x_35207)) * r_35193))); }), ({ Value t68569 = element(c2_35195, 1.0); add(t68569, Value(((num(y_35208) * r_35193) * 0.92))); }), ({ Value t68570 = element(c2_35195, 2.0); add(t68570, Value(((num(element(X_35197, 2.0)) * num(x_35207)) * r_35193))); })});
}
// find2 112711
Value f4313(Value y_35731, double dir_35732, Value from3_35710, Value len2_35709, Value corner4_35714, Value turn5_35718, Value W8_35706, double reach7_35717, Value X_35707) { Globals& G = *now_; 
Value z0_35733 = ((dir_35732 > 0.0) ? from3_35710 : len2_35709);
double q2_35734 = 0.0;
if (((!truthy(corner4_35714) || (dir_35732 < 0.0)) || !truthy(({ const Value t69188[] = {corner4_35714, y_35731}; call(G.round8_3614, undefined, t69188, uint32_t(2)); })))) {
{
Value l_35735 = element(turn5_35718, ((dir_35732 > 0.0) ? 0.0 : 1.0)); Value w_35736 = ({ const Value t69189[] = {y_35731}; call(W8_35706, undefined, t69189, uint32_t(1)); });
{ double i_35737 = (num(lengthOf(l_35735, SITE(42867))) - 1.0);
for (; (i_35737 >= 0.0); (i_35737 = (i_35737 - 1.0))) {
if (((num(w_35736) * num(element(l_35735, i_35737))) > 0.43)) {
return add(z0_35733, Value(((dir_35732 * (i_35737 + 1.0)) / 2.0)));
}
} }
return z0_35733;
}
}
{ double d_35738 = 0.0;
for (; (d_35738 < reach7_35717); (void)(d_35738 = (d_35738 + 0.5))) {
if ((std::fabs(({ Value t69194 = ({ const Value t69192[] = {y_35731, add(z0_35733, Value((dir_35732 * (d_35738 + 0.5))))}; call(X_35707, undefined, t69192, uint32_t(2)); }); (num(t69194) - num(({ const Value t69193[] = {y_35731, add(z0_35733, Value((dir_35732 * d_35738)))}; call(X_35707, undefined, t69193, uint32_t(2)); }))); })) > 0.43)) {
(void)(q2_35734 = (d_35738 + 0.5));
}
} }
return add(z0_35733, Value((dir_35732 * q2_35734)));
}
// function 113241
Value w4412(const Call& c) { (void)c;   const double n3_36241 = num(c.fn->held_()[0]); Box* a2_36242 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value v_36261 = c[0]; Value i_36262 = c[1]; 
double r_36263 = Jmin(Jmin(9.0, num(i_36262)), (n3_36241 - num(i_36262)));
double s2_36264 = 0.0; double g_36265 = 0.0;
{ double e_36266 = (-r_36263);
for (; (e_36266 <= r_36263); (e_36266 = (e_36266 + 1.0))) {
{
double q2_36267 = ((r_36263 + 1.0) - std::fabs(e_36266));
(void)(s2_36264 = ({ double t70621 = s2_36264; (t70621 + (q2_36267 * num(({ Value t70620 = a2_36242->v; element(t70620, add(i_36262, Value(e_36266))); })))); }));
(void)(g_36265 = (g_36265 + q2_36267));
}
} }
return Value(({ double t70622 = s2_36264; (t70622 / g_36265); }));
}
// function 113724
Value w4518(const Call& c) { (void)c;   const Value s2_36891 = c.fn->held_()[0];  const Value t71079 = listOf(c[0]); Value y_36894 = element(t71079, 0.0); Value a2_36895 = element(t71079, 1.0); Value b_36896 = element(t71079, 2.0); Value e_36897 = element(t71079, 3.0); Value f3_36898 = element(t71079, 4.0); 
return listed({listed({Value((num(s2_36891) * num(a2_36895))), y_36894, e_36897}), listed({Value((num(s2_36891) * num(b_36896))), y_36894, e_36897}), listed({Value((num(s2_36891) * num(b_36896))), y_36894, f3_36898}), listed({Value((num(s2_36891) * num(a2_36895))), y_36894, f3_36898})});
}
// round9 113930
Value f4549(Value P14_37058, Value s2_37059, Value k_37060) { Globals& G = *now_; if (missing(k_37060)) k_37060 = Value(1.0); 
Value d_37061 = ({ const Value t71142[] = {s2_37059}; call(G.shell2_3630, undefined, t71142, uint32_t(1)); }); Value h4_37062 = element(element(s2_37059, (num(lengthOf(s2_37059, SITE(43927))) - 1.0)), 1.0); Value y_37063 = element(element(s2_37059, 0.0), 1.0); double w_37064 = num(({ const Value t71143 = global(NM(14), SITE(43928)); ({ Arr* t71144 = array(1); spread(t71144, ({ const Value t71145 = s2_37059; ({ const Value t71146[] = {Value(function(w4550, "", 1, {}, 2))}; invoke(t71145, NM(16), SITE(43929), t71146, uint32_t(1)); }); })); const Value t71144r = invoke(t71143, NM(288), SITE(43930), t71144->a, uint32_t(t71144->n)); keep(t71144); t71144r; }); }));
(void)({ const Value t71147 = P14_37058; ({ const Value t71148[] = {d_37061, y_37063, h4_37062, listed({listed({Value(0.0), G.SH_3633, Value(0.55)}), listed({Value(0.14), G.SH_3633, Value(0.27)}), listed({Value(0.4), G.SH_3633, Value(0.0)})})}; invoke(t71147, NM(236), SITE(43931), t71148, uint32_t(4)); }); });
(void)({ const Value t71149 = P14_37058; ({ const Value t71150[] = {d_37061, y_37063, h4_37062, listed({listed({Value(0.7), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value((0.25 + (0.2 * num(k_37060))))})})}; invoke(t71149, NM(236), SITE(43932), t71150, uint32_t(4)); }); });
double a2_37065 = (0.15 + (0.2 * num(k_37060)));
(void)({ const Value t71151 = P14_37058; ({ const Value t71152[] = {d_37061, Value((-w_37064)), Value(w_37064), listed({listed({Value(0.0), G.SH_3633, Value(a2_37065)}), listed({Value(0.05), G.SH_3633, Value((a2_37065 * 0.45))}), listed({Value((0.05 + (0.1 * num(k_37060)))), G.SH_3633, Value(0.0)}), listed({Value((0.95 - (0.1 * num(k_37060)))), G.SH_3633, Value(0.0)}), listed({Value(0.95), G.SH_3633, Value((a2_37065 * 0.45))}), listed({Value(1.0), G.SH_3633, Value(a2_37065)})})}; invoke(t71151, NM(1803), SITE(43933), t71152, uint32_t(4)); }); });
return undefined;
}
// P14 137138
Value w4693(const Call& c) { (void)c;   const Value B12_37831 = c.fn->held_()[0]; const double turn5_37835 = num(c.fn->held_()[1]); const Value cx_37834 = c.fn->held_()[2]; const Value f3_37832 = c.fn->held_()[3]; const Value box10_37829 = c.fn->held_()[4]; const Value hy2_37833 = c.fn->held_()[5];  Value X_37844 = c[0]; Value h4_37845 = c[1]; Value z_37846 = c[2]; 
double Z6_37847 = Jmax(0.12, num(z_37846)); Value a2_37848 = add(X_37844, Value(((num(z_37846) - (num(get(B12_37831, NM(53), SITE(45088))) * 0.55)) * turn5_37835)));
return listed({add(cx_37834, Value(((num(a2_37848) / Z6_37847) * num(f3_37832)))), ({ Value t73247 = add(get(box10_37829, NM(8), SITE(45089)), hy2_37833); add(t73247, Value((((num(get(B12_37831, NM(635), SITE(45090))) - num(h4_37845)) / Z6_37847) * num(f3_37832)))); })});
}
// function 150961
Value w4863(const Call& c) { (void)c;     Value x_38817 = c[0]; 
return get(x_38817, NM(638), SITE(46553));
}
// function 151062
Value w4883(const Call& c) { (void)c;   const Value mine5_38866 = c.fn->held_()[0]; Box* FAULTS2_38558 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_38868 = c[0]; 
return Value(!truthy(f4882(x_38868, FAULTS2_38558)));
}
// function 151154
Value w4894(const Call& c) { (void)c;   const Value c2_38899 = c.fn->held_()[0];  Value x2_38904 = c[0]; 
return Value(!truthy(({ const Value t75369 = get(get(c2_38899, NM(449), SITE(46787)), NM(860), SITE(46788)); ({ const Value t75370[] = {get(x2_38904, NM(49), SITE(46789))}; invoke(t75369, NM(277), SITE(46790), t75370, uint32_t(1)); }); })));
}
// function 152802
Value w4978(const Call& c) { (void)c;   const Value s2_39144 = c.fn->held_()[0];  Value c2_39155 = c[0]; 
return ({ Value t75930 = get(s2_39144, NM(2030), SITE(47327)); ({ const Value t75929 = Value(object()); put(t75930, c2_39155, t75929); t75929; }); });
}
// function 153031
Value w4999(const Call& c) { (void)c;   const Value got_39251 = c.fn->held_()[0];  Value id_39252 = c[0]; 
return Value(({ const double t76222 = 16.0; put(got_39251, id_39252, Value(t76222)); t76222; }));
}
// function 153129
Value w5003(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39263 = c.fn->held_()[0];  Value c2_39270 = c[0]; 
return ({ const Value t76281 = ({ const Value t76279[] = {get(c2_39270, NM(110), SITE(47574))}; call(G.roadable_4686, undefined, t76279, uint32_t(1)); }); !truthy(t76281) ? t76281 : ({ const Value t76280[] = {s2_39263, c2_39270}; call(G.ready6_4711, undefined, t76280, uint32_t(2)); }); });
}
// function 154550
Value w5081(const Call& c) { (void)c;   const Value s2_39526 = c.fn->held_()[0];  Value g_39532 = c[0]; 
return ({ const bool t77185 = !equal(g_39532, TX(3250)); t77185 ? Value(t77185) : ({ const Value t77183 = get(s2_39526, NM(1391), SITE(48384)); ({ const Value t77184[] = {Value(function(w5082, "", 1, {}, 2))}; invoke(t77183, NM(55), SITE(48385), t77184, uint32_t(1)); }); }); });
}
// function 154651
Value w5092(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39553 = c.fn->held_()[0];  Value id_39568 = c[0]; 
return Value((!truthy(({ const Value t77444[] = {id_39568}; call(G.isRival_4717, undefined, t77444, uint32_t(1)); })) || ({ Value t77446 = get(element(get(s2_39553, NM(1950), SITE(48652)), id_39568), NM(924), SITE(48653)); less(t77446, ({ const Value t77445[] = {s2_39553}; call(G.stamp2_4713, undefined, t77445, uint32_t(1)); }), 2); })));
}
// function 155508
Value w5177(const Call& c) { (void)c;     Value x_39892 = c[0]; Value y_39893 = c[1]; 
return Value(({ double t78930 = f4984(x_39892, undefined, undefined); (t78930 - f4984(y_39893, undefined, undefined)); }));
}
// function 155528
Value w5202(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_39875 = c.fn->held_()[0];  Value d_39927 = c[0]; 
return glue({TX(3662), ({ const Value t79000[] = {({ const Value t79001 = global(NM(14), SITE(50282)); ({ Arr* t79002 = array(1); spread(t79002, ({ const Value t79003[] = {car3_39875, d_39927}; call(G.lastRuns_4706, undefined, t79003, uint32_t(2)); })); const Value t79002r = invoke(t79001, NM(287), SITE(50283), t79002->a, uint32_t(t79002->n)); keep(t79002); t79002r; }); })}; call(G.sec5_4601, undefined, t79000, uint32_t(1)); }), TX(3663), element(G.OVER3_4708, d_39927), TX(2801)});
}
// function 157153
Value w5311(const Call& c) { (void)c;   const Value s2_40326 = c.fn->held_()[0];  Value p2_40342 = c[0]; 
(void)({ const Value t79954 = p2_40342; ({ const Value t79955[] = {Value(0.0), Value(0.0), Value(0.62), Value(0.42), TX(2626), Value(1.0), Value(0.02)}; invoke(t79954, NM(126), SITE(50938), t79955, uint32_t(7)); }); });
(void)({ const Value t79956 = p2_40342; ({ const Value t79957[] = {Value(0.0), Value(0.3), Value(0.62), Value(0.12), TX(3909), Value(1.0), Value(0.02)}; invoke(t79956, NM(126), SITE(50939), t79957, uint32_t(7)); }); });
(void)({ const Value t79958 = p2_40342; ({ const Value t79959[] = {TX(3910), Value(0.31), Value(0.335), Value(0.066), TX(265)}; invoke(t79958, NM(122), SITE(50940), t79959, uint32_t(5)); }); });
(void)({ const Value t79960 = p2_40342; ({ const Value t79961[] = {Value(0.2), Value(0.05), Value(0.22), Value(0.2), TX(2629), Value(1.0), Value(0.01)}; invoke(t79960, NM(126), SITE(50941), t79961, uint32_t(7)); }); });
(void)({ const Value t79962 = p2_40342; ({ const Value t79963[] = {Value(toStr(({ const Value t79964 = get(s2_40326, NM(2183), SITE(50942)); !t79964.none() ? t79964 : Value(7.0); }))), Value(0.31), Value(0.085), Value(0.17), TX(3911)}; invoke(t79962, NM(122), SITE(50943), t79963, uint32_t(5)); }); });
return undefined;
}
// function 158807
Value w5453(const Call& c) { (void)c;   const Value dim12_40810 = c.fn->held_()[0]; const Value D9_40808 = c.fn->held_()[1];  Value p2_40867 = c[0]; 
(void)({ const Value t81203 = p2_40867; ({ const Value t81204[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.16), ({ const Value t81205[] = {TX(4116)}; call(dim12_40810, undefined, t81205, uint32_t(1)); }), Value(1.0), Value(0.02)}; invoke(t81203, NM(126), SITE(51623), t81204, uint32_t(7)); }); });
(void)({ const Value t81206 = p2_40867; ({ const Value t81207[] = {get(D9_40808, NM(1186), SITE(51624)), Value(0.1), Value(0.035), Value(0.12), TX(4117)}; invoke(t81206, NM(122), SITE(51625), t81207, uint32_t(5)); }); });
return undefined;
}
// function 159482
Value w5487(const Call& c) { (void)c;     Value p3_40996 = c[0]; 
(void)({ const Value t81780 = p3_40996; ({ const Value t81781[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.42), TX(4230), Value(1.0), Value(0.02)}; invoke(t81780, NM(126), SITE(51900), t81781, uint32_t(7)); }); });
(void)({ const Value t81782 = p3_40996; ({ const Value t81783[] = {Value(0.03), Value(0.12), Value(0.24), Value(0.22), TX(210), Value(1.0), Value(0.02)}; invoke(t81782, NM(126), SITE(51901), t81783, uint32_t(7)); }); });
{ double n3_40997 = 0.0;
for (; (n3_40997 < 4.0); (n3_40997 = (n3_40997 + 1.0))) {
(void)({ const Value t81785 = p3_40996; ({ const Value t81786[] = {Value((0.06 + (n3_40997 * 0.06))), Value(0.06), Value(0.014), TX(1661), Value(0.0)}; invoke(t81785, NM(112), SITE(51902), t81786, uint32_t(5)); }); });
} }
return undefined;
}
// function 161005
Value w5644(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41395 = c.fn->held_()[0]; const Value X_41387 = c.fn->held_()[1];  Value p_41409 = c[0]; 
if (less(t_41395, Value(12.0), 1)) {
(void)({ const Value t82815[] = {p_41409, Value(((num(X_41387) - 0.3) - 0.27)), Value((less(t_41395, Value(14.4), 1) ? 1.12 : 1.32)), t_41395}; call(G.baked_5117, undefined, t82815, uint32_t(4)); });
}
return undefined;
}
// function 161112
Value w5690(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41543 = c[0]; 
return ({ const Value t83024[] = {p2_41543, Value(0.44)}; call(G.sack_1576, undefined, t83024, uint32_t(2)); });
}
// at 161282
Value w5735(const Call& c) { Globals& G = *now_; (void)c;   const double b_41669 = num(c.fn->held_()[0]); const double a2_41668 = num(c.fn->held_()[1]); const Value from3_41679 = c.fn->held_()[2]; const double go4_41674 = num(c.fn->held_()[3]); const double top2_41675 = num(c.fn->held_()[4]); const Value G16_41667 = c.fn->held_()[5]; const Value x02_41672 = c.fn->held_()[6]; const Value x12_41673 = c.fn->held_()[7]; const Value tall2_41678 = c.fn->held_()[8]; const double m3_41677 = num(c.fn->held_()[9]); const double c2_41670 = num(c.fn->held_()[10]); const double d_41671 = num(c.fn->held_()[11]); const double back5_41680 = num(c.fn->held_()[12]); const double low9_41676 = num(c.fn->held_()[13]);  Value t_41681 = c[0]; 
if (less(t_41681, Value(b_41669), 0)) {
{
Value u2_41684 = ({ const Value t83330[] = {Value(((num(t_41681) - a2_41668) / (b_41669 - a2_41668)))}; call(G.clamp39_5126, undefined, t83330, uint32_t(1)); }); Value x2_41685 = add(from3_41679, Value((go4_41674 * num(u2_41684))));
return made(SHAPE(940), {x2_41685, Value(top2_41675), Value(1.0), (less(t_41681, Value(a2_41668), 0) ? (less(get(G16_41667, NM(428), SITE(52844)), Value(2.1), 1) ? listed({listed({Value((num(x02_41672) - 0.3)), add(x12_41673, Value(0.3)), tall2_41678, add(get(G16_41667, NM(428), SITE(52843)), Value(0.3))})}) : Value(array())) : ({ Arr* t83331 = array(2); spread(t83331, (less(get(G16_41667, NM(428), SITE(52846)), Value(2.1), 1) ? listed({listed({Value((num(x02_41672) - 0.3)), add(x12_41673, Value(0.3)), tall2_41678, add(get(G16_41667, NM(428), SITE(52845)), Value(0.3))})}) : Value(array()))); t83331->push(listed({Value((num(x02_41672) - 0.3)), x2_41685, Value((m3_41677 - 0.08)), tall2_41678})); Value{t83331}; }))});
}
}
Value u_41682 = ({ const Value t83332[] = {Value(((num(t_41681) - c2_41670) / (d_41671 - c2_41670)))}; call(G.clamp39_5126, undefined, t83332, uint32_t(1)); }); double x_41683 = (back5_41680 + (go4_41674 * num(u_41682)));
return made(SHAPE(940), {Value(x_41683), Value(low9_41676), Value(0.0), (less(t_41681, Value(d_41671), 0) ? listed({listed({Value((num(x02_41672) - 0.3)), add(x12_41673, Value(0.3)), Value((m3_41677 - 0.08)), add(get(G16_41667, NM(428), SITE(52847)), Value(0.3))}), listed({Value((num(x02_41672) - 0.3)), Value(x_41683), Value((-0.2)), Value((m3_41677 + 0.06))})}) : null)});
}
// function 161802
Value w5840(const Call& c) { (void)c;     Value p_42117 = c[0]; 
return Value(0.0);
}
// talk2 162854
Value f5874(Value ctx_42286, Value st4_42287, Value id_42288) { Globals& G = *now_; 
Value q2_42289 = get(st4_42287, NM(2038), SITE(53425));
(void)({ const Value t84347[] = {G.soon_5191}; call(global(NM(1214), SITE(53426)), undefined, t84347, uint32_t(1)); });
if ((!truthy(q2_42289) || !truthy(ctx_42286))) {
return undefined;
}
(void)({ const Value t84348 = G.voice2_5189; ({ const Value t84349[] = {ctx_42286, get(st4_42287, NM(419), SITE(53427))}; invoke(t84348, NM(570), SITE(53428), t84349, uint32_t(2)); }); });
Value now4_42290 = call(G.clock3_5192, undefined, nullptr, uint32_t(0)); double rest5_42291 = (num(G.until_5190) - num(now4_42290)); double first3_42292 = Jmax(0.0, (-num(get(q2_42289, NM(122), SITE(53429)))));
if ((((rest5_42291 <= 0.0) || (rest5_42291 > 1.6)) || !truthy(get(get(G.voice2_5189, NM(101), SITE(53430)), NM(177), SITE(53431))))) {
(void)({ const Value t84350 = G.voice2_5189; invoke(t84350, NM(944), SITE(53432), nullptr, uint32_t(0)); });
}

if (truthy(({ const bool t84351 = ((rest5_42291 > first3_42292) && (rest5_42291 <= 1.6)); !t84351 ? Value(t84351) : get(get(G.voice2_5189, NM(101), SITE(53433)), NM(177), SITE(53434)); }))) {
{
(void)({ const double t84352 = Jmin(num(get(q2_42289, NM(122), SITE(53435))), ((-rest5_42291) - 0.12)); set(q2_42289, NM(122), Value(t84352), SITE(53436)); t84352; });
(void)(G.soon_5191 = ({ const Value t84353[] = {Value(function(w5876, "", 0, {st4_42287, q2_42289, id_42288}, 2)), Value(((rest5_42291 + 0.12) * 1000.0))}; call(global(NM(1030), SITE(53437)), undefined, t84353, uint32_t(2)); }));
}
} else {
(void)f5875(first3_42292, id_42288, st4_42287, q2_42289);
}
return undefined;
}
// worn3 164144
Value f5881(Value p_42327, Value G16_42328, Value m3_42329, Value t_42330) { Globals& G = *now_; 
Value L3_42331 = get(G16_42328, NM(851), SITE(53476)); Value A3_42332 = ({ Value t84414 = G.ART_1313; element(t84414, get(G16_42328, NM(110), SITE(53477))); }); Value gl_42333 = get(A3_42332, NM(266), SITE(53478)); double low9_42334 = num((truthy(({ const Value t84425 = gl_42333; !truthy(t84425) ? t84425 : L3_42331; })) ? ({ const Value t84415 = global(NM(14), SITE(53479)); ({ Arr* t84416 = array(1); spread(t84416, ({ const Value t84423 = ({ const Value t84421 = ({ const Value t84419 = (truthy(({ const Value t84417 = global(NM(154), SITE(53480)); ({ const Value t84418[] = {gl_42333}; invoke(t84417, NM(1466), SITE(53481), t84418, uint32_t(1)); }); })) ? gl_42333 : listed({gl_42333})); ({ const Value t84420[] = {Value(function(w5882, "", 1, {}, 2))}; invoke(t84419, NM(472), SITE(53482), t84420, uint32_t(1)); }); }); ({ const Value t84422[] = {Value(function(w5884, "", 1, {L3_42331}, 2))}; invoke(t84421, NM(52), SITE(53483), t84422, uint32_t(1)); }); }); ({ const Value t84424[] = {Value(function(w5885, "", 1, {}, 2))}; invoke(t84423, NM(16), SITE(53484), t84424, uint32_t(1)); }); })); const Value t84416r = invoke(t84415, NM(287), SITE(53485), t84416->a, uint32_t(t84416->n)); keep(t84416); t84416r; }); }) : Value(0.0)));
if (truthy(({ const Value t84431 = ({ const Value t84430 = ({ const Value t84429 = get(m3_42329, NM(581), SITE(53486)); !truthy(t84429) ? t84429 : ({ Value t84427; t84427 = ({ const Value t84428 = L3_42331; if (t84428.none()) goto L84426; get(t84428, NM(183), SITE(53487)); }); L84426: t84427; }); }); !truthy(t84430) ? t84430 : get(L3_42331, NM(126), SITE(53488)); }); !truthy(t84431) ? t84431 : get(G16_42328, NM(930), SITE(53489)); }))) {
{
double y12_42339 = Jmin((low9_42334 - 0.03), (num(get(G16_42328, NM(428), SITE(53490))) * 0.66)); double y02_42341 = num(add(({ const Value t84432 = global(NM(14), SITE(53491)); ({ Arr* t84433 = array(1); spread(t84433, ({ const Value t84434 = listed({get(L3_42331, NM(183), SITE(53492)), get(L3_42331, NM(126), SITE(53493))}); ({ const Value t84435[] = {Value(function(w5888, "", 1, {}, 2))}; invoke(t84434, NM(16), SITE(53494), t84435, uint32_t(1)); }); })); const Value t84433r = invoke(t84432, NM(288), SITE(53495), t84433->a, uint32_t(t84433->n)); keep(t84433); t84433r; }); }), Value(0.015))); double N8_42342 = 8.0; Value a2_42343 = Value(array()); Value b_42344 = Value(array());
{ double n3_42353 = 0.0;
for (; (n3_42353 <= N8_42342); (n3_42353 = (n3_42353 + 1.0))) {
{
Value y_42354 = ({ const Value t84437[] = {Value(y02_42341), Value(y12_42339), Value((n3_42353 / N8_42342))}; call(G.mix30_5224, undefined, t84437, uint32_t(3)); });
(void)({ const Value t84438 = a2_42343; ({ const Value t84439[] = {listed({add(f5886(get(L3_42331, NM(183), SITE(53496)), y_42354), Value(0.012)), y_42354})}; invoke(t84438, NM(2), SITE(53497), t84439, uint32_t(1)); }); });
(void)({ const Value t84440 = b_42344; ({ const Value t84441[] = {listed({Value((num(f5886(get(L3_42331, NM(126), SITE(53498)), y_42354)) - 0.012)), y_42354})}; invoke(t84440, NM(974), SITE(53499), t84441, uint32_t(1)); }); });
}
} }
(void)({ const Value t84442 = p_42327; ({ const Value t84443[] = {({ Arr* t84444 = array(2); spread(t84444, a2_42343); spread(t84444, b_42344); Value{t84444}; }), glue({TX(4547), Value((0.045 + (0.075 * num(get(m3_42329, NM(581), SITE(53500)))))), TX(21)}), Value(0.0)}; invoke(t84442, NM(221), SITE(53501), t84443, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t84445 = get(m3_42329, NM(2266), SITE(53502)); !truthy(t84445) ? t84445 : get(G16_42328, NM(930), SITE(53503)); }))) {
(void)f5877(p_42327, G16_42328, get(m3_42329, NM(2266), SITE(53504)));
}
if (truthy(({ const Value t84446 = get(m3_42329, NM(1387), SITE(53505)); !truthy(t84446) ? t84446 : get(G16_42328, NM(930), SITE(53506)); }))) {
{
Value a2_42355 = add(({ Value t84447 = get(get(G16_42328, NM(533), SITE(53507)), NM(7), SITE(53508)); add(t84447, get(get(G16_42328, NM(533), SITE(53509)), NM(126), SITE(53510))); }), Value(0.1)); double b_42356 = (({ Value t84448 = get(get(G16_42328, NM(359), SITE(53511)), NM(7), SITE(53512)); (num(t84448) - num(get(get(G16_42328, NM(359), SITE(53513)), NM(126), SITE(53514)))); }) - 0.1); Value y_42357 = get(G16_42328, NM(528), SITE(53515));
(void)({ const Value t84449 = p_42327; ({ const Value t84450[] = {a2_42355, Value((num(y_42357) - 0.045)), Value((b_42356 - num(a2_42355))), Value(0.05), TX(4548), Value(0.0)}; invoke(t84449, NM(126), SITE(53516), t84450, uint32_t(6)); }); });
(void)({ const Value t84451 = p_42327; ({ const Value t84452[] = {listed({listed({add(a2_42355, Value(0.06)), Value((num(y_42357) - 0.008))}), listed({Value((b_42356 - 0.1)), Value((num(y_42357) - 0.008))})}), TX(4549), Value(0.008)}; invoke(t84451, NM(183), SITE(53517), t84452, uint32_t(3)); }); });
{ double n3_42358 = 0.0;
for (; (n3_42358 < 6.0); (n3_42358 = (n3_42358 + 1.0))) {
{
Value x_42359 = ({ const Value t84454[] = {add(a2_42355, Value(0.1)), Value((b_42356 - 0.1)), Value((n3_42358 / 5.0))}; call(G.mix30_5224, undefined, t84454, uint32_t(3)); }); double d_42360 = (0.018 + (Jmod((n3_42358 * 7.0), 5.0) * 0.008));
(void)({ const Value t84455 = p_42327; ({ const Value t84456[] = {listed({listed({x_42359, Value((num(y_42357) - 0.04))}), listed({x_42359, Value(((num(y_42357) - 0.045) - d_42360))})}), TX(4548), Value(0.013)}; invoke(t84455, NM(183), SITE(53518), t84456, uint32_t(3)); }); });
}
} }
}
}
if (truthy(({ const Value t84457 = get(m3_42329, NM(1471), SITE(53519)); !truthy(t84457) ? t84457 : Value(!equal(get(G16_42328, NM(56), SITE(53520)), TX(1226))); }))) {
{
(void)({ const Value t84458 = p_42327; ({ const Value t84459[] = {glue({TX(1643), Value((num(get(G16_42328, NM(532), SITE(53521))) - 0.44)), TX(197), add(get(G16_42328, NM(528), SITE(53522)), Value(0.12)), TX(1525), Value((num(get(G16_42328, NM(532), SITE(53523))) - 0.42)), TX(197), get(G16_42328, NM(528), SITE(53524)), TX(197), Value((num(get(G16_42328, NM(532), SITE(53525))) - 0.45)), TX(197), Value((num(get(G16_42328, NM(528), SITE(53526))) - 0.06)), TX(1894), Value((num(get(G16_42328, NM(532), SITE(53527))) - 0.4)), TX(197), Value((num(get(G16_42328, NM(528), SITE(53528))) - 0.06)), TX(1525), Value((num(get(G16_42328, NM(532), SITE(53529))) - 0.39)), TX(197), get(G16_42328, NM(528), SITE(53530)), TX(197), Value((num(get(G16_42328, NM(532), SITE(53531))) - 0.41)), TX(197), add(get(G16_42328, NM(528), SITE(53532)), Value(0.12)), TX(3696)}), TX(4550), Value(0.0)}; invoke(t84458, NM(217), SITE(53533), t84459, uint32_t(3)); }); });
double f3_42361 = Jmod((num(t_42330) * 0.23), 1.0);
if ((f3_42361 < 0.3)) {
(void)({ const Value t84460 = p_42327; ({ const Value t84461[] = {Value((num(get(G16_42328, NM(532), SITE(53534))) - 0.42)), ({ const Value t84462[] = {Value((num(get(G16_42328, NM(528), SITE(53535))) - 0.07)), Value(0.02), Value(Jpow((f3_42361 / 0.3), 2.0))}; call(G.mix30_5224, undefined, t84462, uint32_t(3)); }), Value(0.008), TX(4551), Value(0.0)}; invoke(t84460, NM(112), SITE(53536), t84461, uint32_t(5)); }); });
}
}
}
if (truthy(get(m3_42329, NM(2267), SITE(53537)))) {
{
Value e_42362 = ({ const Value t84463[] = {G16_42328}; call(G.pipe5_5230, undefined, t84463, uint32_t(1)); });
(void)({ const Value t84464 = p_42327; ({ const Value t84465[] = {Value((num(get(e_42362, NM(7), SITE(53538))) - 0.02)), get(e_42362, NM(8), SITE(53539)), Value(0.018), Value(0.034), TX(4552), Value(0.0)}; invoke(t84464, NM(216), SITE(53540), t84465, uint32_t(6)); }); });
(void)({ const Value t84466 = p_42327; ({ const Value t84467[] = {glue({TX(1643), Value((num(get(e_42362, NM(7), SITE(53541))) - 0.02)), TX(197), add(get(e_42362, NM(8), SITE(53542)), Value(0.03)), TX(1525), add(get(e_42362, NM(7), SITE(53543)), Value(0.16)), TX(197), add(get(e_42362, NM(8), SITE(53544)), Value(0.16)), TX(197), add(get(e_42362, NM(7), SITE(53545)), Value(0.3)), TX(197), add(get(e_42362, NM(8), SITE(53546)), Value(0.06)), TX(1894), add(get(e_42362, NM(7), SITE(53547)), Value(0.3)), TX(197), Value((num(get(e_42362, NM(8), SITE(53548))) - 0.02)), TX(3696)}), TX(4553), Value(0.0)}; invoke(t84466, NM(217), SITE(53549), t84467, uint32_t(3)); }); });
(void)({ const Value t84468 = p_42327; ({ const Value t84469[] = {listed({listed({Value((num(get(e_42362, NM(7), SITE(53550))) - 0.02)), Value((num(get(e_42362, NM(8), SITE(53551))) - 0.034))}), listed({Value((num(get(e_42362, NM(7), SITE(53552))) - 0.025)), Value((num(get(e_42362, NM(8), SITE(53553))) - 0.058))})}), TX(4554), Value(0.012)}; invoke(t84468, NM(183), SITE(53554), t84469, uint32_t(3)); }); });
(void)({ const Value t84470 = p_42327; ({ const Value t84471[] = {Value((num(get(e_42362, NM(7), SITE(53555))) - 0.012)), add(get(e_42362, NM(8), SITE(53556)), Value(0.008)), Value(0.007), TX(4555), Value(0.0)}; invoke(t84470, NM(112), SITE(53557), t84471, uint32_t(5)); }); });
}
}
return undefined;
}
// filmOf2 164403
Value f5914(Value a2_42480, Value s2_42481, Value n3_42482, Value coat3_42483) { Globals& G = *now_; 
Value l_42484 = ({ const Value t84735 = get(s2_42481, NM(1729), SITE(53768)); ({ const Value t84736[] = {Value(function(w5915, "", 1, {n3_42482}, 2))}; invoke(t84735, NM(355), SITE(53769), t84736, uint32_t(1)); }); }); Value said_42485 = ({ const Value t84742 = ({ Value t84738; t84738 = ({ const Value t84741 = ({ const Value t84739 = get(n3_42482, NM(2035), SITE(53770)); ({ const Value t84740[] = {Value((-1.0))}; invoke(t84739, NM(53), SITE(53771), t84740, uint32_t(1)); }); }); if (t84741.none()) goto L84737; get(t84741, NM(122), SITE(53772)); }); L84737: t84738; }); truthy(t84742) ? t84742 : TX(2); });
if (equal(a2_42480, TX(4584))) {
{
Value q2_42489 = ({ const Value t84743 = get(n3_42482, NM(1729), SITE(53773)); ({ const Value t84744[] = {Value(function(w5917, "", 1, {s2_42481}, 2))}; invoke(t84743, NM(355), SITE(53774), t84744, uint32_t(1)); }); }); Value o_42490 = ({ const Value t84747 = q2_42489; !truthy(t84747) ? t84747 : ({ const Value t84745 = get(s2_42481, NM(1729), SITE(53775)); ({ const Value t84746[] = {Value(function(w5919, "", 1, {q2_42489}, 2))}; invoke(t84745, NM(355), SITE(53776), t84746, uint32_t(1)); }); }); });
if (truthy(q2_42489)) {
return made(SHAPE(938), {TX(4584), ({ Obj* t84748 = object(2); copyInto(t84748, ({ const Value t84749[] = {n3_42482, q2_42489, coat3_42483}; call(G.dataOf_5247, undefined, t84749, uint32_t(3)); })); t84748->put(NM(75), (({ Value t84750 = get(q2_42489, NM(517), SITE(53777)); less(t84750, get(o_42490, NM(517), SITE(53778)), 0); }) ? TX(4563) : TX(3162))); Value{t84748}; })});
}
if (truthy(l_42484)) {
return made(SHAPE(938), {TX(4584), ({ Obj* t84751 = object(2); copyInto(t84751, ({ const Value t84752[] = {n3_42482, l_42484, coat3_42483}; call(G.dataOf_5247, undefined, t84752, uint32_t(3)); })); t84751->put(NM(75), (truthy(({ const Value t84753 = regex(TX(4585), ""); ({ const Value t84754[] = {said_42485}; invoke(t84753, NM(210), SITE(53779), t84754, uint32_t(1)); }); })) ? TX(4557) : TX(4558))); Value{t84751}; })});
}
}
}
if (truthy(({ const Value t84760 = ({ const Value t84757 = ({ const Value t84755 = listed({TX(4586), TX(4587)}); ({ const Value t84756[] = {a2_42480}; invoke(t84755, NM(277), SITE(53780), t84756, uint32_t(1)); }); }); !truthy(t84757) ? t84757 : l_42484; }); !truthy(t84760) ? t84760 : ({ const Value t84758 = get(n3_42482, NM(1391), SITE(53781)); ({ const Value t84759[] = {Value(function(w5920, "", 1, {l_42484}, 2))}; invoke(t84758, NM(55), SITE(53782), t84759, uint32_t(1)); }); }); }))) {
return made(SHAPE(938), {TX(4586), ({ Obj* t84761 = object(2); copyInto(t84761, ({ const Value t84762[] = {n3_42482, l_42484, coat3_42483}; call(G.dataOf_5247, undefined, t84762, uint32_t(3)); })); t84761->put(NM(340), Value((equal(a2_42480, TX(4587)) ? 1.0 : 0.0))); Value{t84761}; })});
}
Value gone2_42486 = ({ const Value t84763 = get(s2_42481, NM(1391), SITE(53783)); ({ const Value t84764[] = {Value(function(w5921, "", 1, {n3_42482}, 2))}; invoke(t84763, NM(355), SITE(53784), t84764, uint32_t(1)); }); });
if (truthy(({ const Value t84768 = ({ const Value t84765 = gone2_42486; !truthy(t84765) ? t84765 : Value(!truthy(get(gone2_42486, NM(1928), SITE(53785)))); }); !truthy(t84768) ? t84768 : ({ const bool t84767 = equal(a2_42480, TX(4588)); t84767 ? Value(t84767) : ({ const bool t84766 = equal(a2_42480, TX(2892)); !t84766 ? Value(t84766) : get(gone2_42486, NM(1958), SITE(53786)); }); }); }))) {
{
Value t_42497 = ({ const Value t84773 = ({ const Value t84771 = ({ const Value t84769 = get(n3_42482, NM(2035), SITE(53787)); ({ const Value t84770[] = {Value(function(w5923, "", 1, {}, 2))}; invoke(t84769, NM(16), SITE(53788), t84770, uint32_t(1)); }); }); ({ const Value t84772[] = {TX(1864)}; invoke(t84771, NM(17), SITE(53789), t84772, uint32_t(1)); }); }); ({ const Value t84774[] = {Value((-1600.0))}; invoke(t84773, NM(211), SITE(53790), t84774, uint32_t(1)); }); });
return made(SHAPE(938), {TX(3576), made(SHAPE(1013), {get(gone2_42486, NM(110), SITE(53791)), ({ const Value t84775[] = {gone2_42486}; call(coat3_42483, undefined, t84775, uint32_t(1)); }), ({ const Value t84776[] = {gone2_42486}; call(G.marks4_5229, undefined, t84776, uint32_t(1)); }), get(n3_42482, NM(1900), SITE(53792)), ({ double t84777 = ((num(get(n3_42482, NM(395), SITE(53793))) - 1.0) * 20.0); add(Value(t84777), get(n3_42482, NM(1900), SITE(53794))); }), (equal(a2_42480, TX(4588)) ? TX(4575) : (truthy(({ const Value t84780 = regex(TX(4591), ""); ({ const Value t84781[] = {t_42497}; invoke(t84780, NM(210), SITE(53796), t84781, uint32_t(1)); }); })) ? TX(721) : (truthy(({ const Value t84778 = regex(TX(4590), ""); ({ const Value t84779[] = {t_42497}; invoke(t84778, NM(210), SITE(53795), t84779, uint32_t(1)); }); })) ? TX(3903) : TX(4589))))})});
}
}
return null;
}
// function 164544
Value w5957(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_42612 = c.fn->held_()[0]; const Value t_42622 = c.fn->held_()[1];  Value p_42629 = c[0]; 
Value x02_42631 = add(element(get(P14_42612, NM(444), SITE(53906)), 0.0), Value(0.1)); Value x12_42632 = get(P14_42612, NM(2093), SITE(53907));
for (Walk t84928(listed({listed({x02_42631, add(get(P14_42612, NM(128), SITE(53908)), Value(0.3))}), listed({add(get(P14_42612, NM(128), SITE(53909)), Value(0.3)), x12_42632})})); t84928.next();) { const Value t84929 = listOf(t84928.now()); Value f3_42634 = element(t84929, 0.0); Value g_42635 = element(t84929, 1.0);
{
Value q2_42636 = null;
{ double n3_42637 = 0.0;
for (; (n3_42637 <= 14.0); (n3_42637 = (n3_42637 + 1.0))) {
{
Value s2_42638 = listed({({ const Value t84931[] = {f3_42634, g_42635, Value((n3_42637 / 14.0))}; call(G.mix31_5250, undefined, t84931, uint32_t(3)); }), Value(f5958((n3_42637 / 14.0)))});
if (truthy(q2_42636)) {
(void)({ const Value t84932 = p_42629; ({ const Value t84933[] = {listed({q2_42636, s2_42638}), TX(210), Value(0.012)}; invoke(t84932, NM(183), SITE(53910), t84933, uint32_t(3)); }); });
}
(void)(q2_42636 = s2_42638);
if (truthy(Jmod(n3_42637, 2.0))) {
{
(void)({ const Value t84934 = p_42629; ({ const Value t84935[] = {element(s2_42638, 0.0), Value((num(element(s2_42638, 1.0)) - 0.05)), Value(0.035), ({ Value t84936 = listed({TX(4607), TX(4608), TX(4609), TX(4610)}); element(t84936, Jmod(double(i32(n3_42637) >> (u32(1.0) & 31)), 4.0)); }), Value(0.0)}; invoke(t84934, NM(112), SITE(53911), t84935, uint32_t(5)); }); });
(void)({ const Value t84937 = p_42629; ({ const Value t84938[] = {element(s2_42638, 0.0), Value((num(element(s2_42638, 1.0)) - 0.05)), Value(0.2), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.3 + (0.08 * std::sin(({ double t84939 = (num(t_42622) * 3.0); (t84939 + n3_42637); })))))}; invoke(t84937, NM(314), SITE(53912), t84938, uint32_t(5)); }); });
}
}
}
} }
}
}
return undefined;
}
// tryOut 172695
Value f6028() { Globals& G = *now_; 
(void)f6027(undefined);
if (truthy(({ const bool t85747 = (!truthy(get(G.S36_5579, NM(2336), SITE(54661))) || !truthy(get(G.S36_5579, NM(2337), SITE(54662)))); t85747 ? Value(t85747) : get(G.S36_5579, NM(1783), SITE(54663)); }))) {
return undefined;
}
Value t0_42905 = ({ const Value t85748 = global(NM(1028), SITE(54664)); invoke(t85748, NM(939), SITE(54665), nullptr, uint32_t(0)); });
Box* ran2_42906 = box(Value(0.0)); Box* key7_42907 = box(Value(false));
(void)({ const Value t85749 = G.host3_5560; ({ const Value t85750[] = {TX(2669), made(SHAPE(61), {Value(true)})}; invoke(t85749, NM(2317), SITE(54666), t85750, uint32_t(2)); }); });
(void)({ const Value t85751 = G.host3_5560; ({ const Value t85752[] = {TX(2732), made(SHAPE(1052), {Value(72.0), Value(0.0)})}; invoke(t85751, NM(2317), SITE(54667), t85752, uint32_t(2)); }); });
(void)(G.trial_5607 = ({ const Value t85753[] = {Value(function(w6029, "", 0, {t0_42905, Value(reinterpret_cast<uint64_t>(ran2_42906), 0), Value(reinterpret_cast<uint64_t>(key7_42907), 0)}, 2)), Value(60.0)}; call(global(NM(2338), SITE(54668)), undefined, t85753, uint32_t(2)); }));
return undefined;
}
// lowAt 173162
Value f6043(Value e_42979) { Globals& G = *now_; 
if (!truthy(({ const Value t86012 = get(G.body2_5553, NM(18), SITE(54943)); ({ const Value t86013[] = {TX(1743)}; invoke(t86012, NM(2346), SITE(54944), t86013, uint32_t(1)); }); }))) {
return null;
}
Value l_42980 = ({ const Value t86015 = ({ const Value t86014[] = {TX(4806)}; call(G.__5552, undefined, t86014, uint32_t(1)); }); invoke(t86015, NM(11), SITE(54945), nullptr, uint32_t(0)); }); Value r_42981 = ({ const Value t86017 = ({ const Value t86016[] = {TX(4807)}; call(G.__5552, undefined, t86016, uint32_t(1)); }); invoke(t86017, NM(11), SITE(54946), nullptr, uint32_t(0)); }); bool wide4_42982 = ({ Value t86018 = global(NM(9), SITE(54947)); less(t86018, global(NM(10), SITE(54948)), 1); }); bool swap3_42983 = ({ Value t86019 = get(l_42980, NM(12), SITE(54949)); less(t86019, get(r_42981, NM(12), SITE(54950)), 1); }); Value first3_42984 = (swap3_42983 ? r_42981 : l_42980); Value last4_42985 = (swap3_42983 ? l_42980 : r_42981); Value w_42986 = (wide4_42982 ? get(first3_42984, NM(300), SITE(54951)) : Value((num(global(NM(9), SITE(54952))) * 0.38)));
Value at14_42987 = (less(get(e_42979, NM(2353), SITE(54956)), w_42986, 0) ? (swap3_42983 ? ({ const Value t86020[] = {TX(4808)}; call(G.__5552, undefined, t86020, uint32_t(1)); }) : ({ const Value t86021[] = {TX(4809)}; call(G.__5552, undefined, t86021, uint32_t(1)); })) : (({ Value t86024 = get(e_42979, NM(2353), SITE(54953)); less(t86024, (wide4_42982 ? get(last4_42985, NM(12), SITE(54954)) : Value((num(global(NM(9), SITE(54955))) - num(w_42986)))), 1); }) ? (swap3_42983 ? ({ const Value t86022[] = {TX(4809)}; call(G.__5552, undefined, t86022, uint32_t(1)); }) : ({ const Value t86023[] = {TX(4808)}; call(G.__5552, undefined, t86023, uint32_t(1)); })) : null));
if (!truthy(at14_42987)) {
return null;
}
Value q2_42988 = ({ const Value t86025 = at14_42987; invoke(t86025, NM(11), SITE(54957), nullptr, uint32_t(0)); }); bool left_42989 = equal(at14_42987, (swap3_42983 ? ({ const Value t86026[] = {TX(4808)}; call(G.__5552, undefined, t86026, uint32_t(1)); }) : ({ const Value t86027[] = {TX(4809)}; call(G.__5552, undefined, t86027, uint32_t(1)); })));
return ((({ Value t86028 = get(e_42979, NM(2354), SITE(54958)); less(t86028, Value((num(get(first3_42984, NM(1869), SITE(54959))) - 1.0)), 1); }) || (({ Value t86029 = get(e_42979, NM(2354), SITE(54960)); less(t86029, get(q2_42988, NM(13), SITE(54961)), 1); }) && (left_42989 ? ({ Value t86030 = get(e_42979, NM(2353), SITE(54962)); less(t86030, get(q2_42988, NM(300), SITE(54963)), 0); }) : ({ Value t86031 = get(e_42979, NM(2353), SITE(54964)); less(t86031, get(q2_42988, NM(12), SITE(54965)), 1); })))) ? at14_42987 : null);
}
// function 174534
Value w6064(const Call& c) { Globals& G = *now_; (void)c;     Value b_43037 = c[0]; 
return ({ const bool t86362 = !equal(b_43037, G.body2_5553); !t86362 ? Value(t86362) : ({ const Value t86359 = get(b_43037, NM(18), SITE(55306)); ({ const Value t86360[] = {TX(2415), Value(({ Value t86361 = get(get(b_43037, NM(2363), SITE(55307)), NM(2372), SITE(55308)); equal(t86361, get(G.S36_5579, NM(2372), SITE(55309))); }))}; invoke(t86359, NM(19), SITE(55310), t86360, uint32_t(2)); }); }); });
}
// bare5 174946
Value f6075() { Globals& G = *now_; 
bool h4_43054 = ((!!truthy(get(G.pad2_5848, NM(101), SITE(55395))) && !!truthy(get(get(G.S36_5579, NM(2361), SITE(55396)), NM(1444), SITE(55397)))) && !truthy(call(G.away2_5822, undefined, nullptr, uint32_t(0))));
if (!equal(({ const Value t86453 = get(G.body2_5553, NM(18), SITE(55398)); ({ const Value t86454[] = {TX(4754)}; invoke(t86453, NM(2346), SITE(55399), t86454, uint32_t(1)); }); }), Value(h4_43054))) {
{
(void)({ const Value t86455 = get(G.body2_5553, NM(18), SITE(55400)); ({ const Value t86456[] = {TX(4754), Value(h4_43054)}; invoke(t86455, NM(19), SITE(55401), t86456, uint32_t(2)); }); });
if (truthy(get(G.S36_5579, NM(930), SITE(55402)))) {
{
(void)({ Value t86458 = G.mini_5567; ({ const Value t86457 = call(G.sideWant_5767, undefined, nullptr, uint32_t(0)); set(t86458, NM(2313), t86457, SITE(55403)); t86457; }); });
(void)({ const Value t86459 = G.mini_5567; ({ const Value t86460[] = {get(G.S36_5579, NM(930), SITE(55404)), get(get(get(G.S36_5579, NM(930), SITE(55405)), NM(2116), SITE(55406)), NM(1845), SITE(55407))}; invoke(t86459, NM(2314), SITE(55408), t86460, uint32_t(2)); }); });
}
}
}
}
(void)({ Value t86463 = G.tour_5823; ({ const double t86462 = ({ const double t86461 = 0.0; set(G.strip4_5571, NM(1669), Value(t86461), SITE(55409)); t86461; }); set(t86463, NM(1669), Value(t86462), SITE(55410)); t86462; }); });
return undefined;
}
// function 2162
Value w6345(const Call& c) { (void)c;   const Value clamp52_43686 = c.fn->held_()[0]; const Value p_44317 = c.fn->held_()[1];  const Value t90196 = listOf(c[0]); Value x_44323 = element(t90196, 0.0); Value f3_44324 = element(t90196, 1.0); Value bad_44325 = element(t90196, 2.0); 
double h4_44326 = (72.0 * num(({ const Value t90197[] = {f3_44324}; call(clamp52_43686, undefined, t90197, uint32_t(1)); })));
(void)({ const Value t90198 = p_44317; ({ const Value t90199[] = {Value((num(x_44323) - 4.0)), Value((49.0 - h4_44326)), Value(8.0), Value(h4_44326), (truthy(bad_44325) ? TX(5369) : TX(5524))}; invoke(t90198, NM(214), SITE(58584), t90199, uint32_t(5)); }); });
return undefined;
}
// function 2800
Value w6398(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44722 = c.fn->held_()[0]; const Value clk2_43684 = c.fn->held_()[1]; const Value clamp52_43686 = c.fn->held_()[2]; const Value N8_44727 = c.fn->held_()[3]; const Value hub2_44728 = c.fn->held_()[4];  Value f3_44729 = c[0]; Value i_44730 = c[1]; 
const Value t91195 = listOf(element(get(self, NM(1154), SITE(59148)), i_44730)); Value X_44731 = element(t91195, 0.0); Value y_44732 = element(t91195, 1.0);
(void)({ const Value t91196 = p_44722; ({ const Value t91197[] = {X_44731, y_44732, ({ const Value t91198[] = {Value(((-120.0) + (240.0 * num(({ const Value t91199[] = {f3_44729, Value((-0.02)), Value(1.02)}; call(clamp52_43686, undefined, t91199, uint32_t(3)); })))))}; call(clk2_43684, undefined, t91198, uint32_t(1)); }), TX(5178), Value(22.0), Value(2.0), N8_44727, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t91196, NM(552), SITE(59149), t91197, uint32_t(9)); }); });
(void)({ const Value t91200 = p_44722; ({ const Value t91201[] = {X_44731, y_44732, Value(5.0), hub2_44728}; invoke(t91200, NM(231), SITE(59150), t91201, uint32_t(4)); }); });
(void)({ const Value t91202 = p_44722; ({ const Value t91203[] = {X_44731, y_44732, Value(5.0), Value(0.7), TX(5596)}; invoke(t91202, NM(47), SITE(59151), t91203, uint32_t(5)); }); });
return undefined;
}
// every 4335
Value w6498(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_45377 = c[0]; Value pitch_45378 = c[1]; Value h4_45379 = c[2]; Value t92438 = c[3]; if (t92438.undef()) t92438 = Value(1.0); Value wide4_45380 = t92438; 
Value far7_45381 = lengthOf(Value(toStr(Value(Jround(({ Value t92439 = get(S37_45377, NM(288), SITE(59932)); (num(t92439) / num(get(S37_45377, NM(2510), SITE(59933)))); }))))), SITE(59934)); double need3_45382 = (({ double t92440 = (num(far7_45381) * num(wide4_45380)); (t92440 * Jmax(num(h4_45379), (7.0 / num(get(self, NM(135), SITE(59935)))))); }) * 1.06);
return ({ const Value t92443 = ({ const Value t92441 = listed({Value(1.0), Value(2.0), Value(5.0)}); ({ const Value t92442[] = {Value(function(w6499, "", 1, {pitch_45378, Value(need3_45382)}, 2))}; invoke(t92441, NM(355), SITE(59936), t92442, uint32_t(1)); }); }); truthy(t92443) ? t92443 : Value(10.0); });
}
// small 4367
Value w6503(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_45415 = c[0]; Value py2_45416 = c[1]; Value r_45417 = c[2]; Value a0_45418 = c[3]; Value a1_45419 = c[4]; Value t92508 = c[5]; if (t92508.undef()) t92508 = Value(object()); Value o_45420 = t92508; 
Value n3_45421 = ({ const Value t92509 = get(o_45420, NM(115), SITE(59987)); truthy(t92509) ? t92509 : Value(4.0); });
(void)({ const Value t92510 = self; ({ const Value t92511[] = {px3_45415, py2_45416, r_45417, ({ const Value t92512 = get(o_45420, NM(206), SITE(59988)); truthy(t92512) ? t92512 : TX(5159); })}; invoke(t92510, NM(231), SITE(59989), t92511, uint32_t(4)); }); });
(void)({ const Value t92513 = self; ({ Arr* t92514 = array(4); t92514->push(px3_45415); t92514->push(py2_45416); t92514->push(Value((num(r_45417) - num(({ const Value t92515 = get(o_45420, NM(2511), SITE(59990)); truthy(t92515) ? t92515 : Value(1.6); }))))); spread(t92514, ({ const Value t92516 = get(o_45420, NM(644), SITE(59991)); truthy(t92516) ? t92516 : listed({TX(5180), TX(5168)}); })); const Value t92514r = invoke(t92513, NM(683), SITE(59992), t92514->a, uint32_t(t92514->n)); keep(t92514); t92514r; }); });
{ double i_45422 = 0.0;
for (; less(Value(i_45422), n3_45421, 2); (i_45422 = (i_45422 + 1.0))) {
{
Value a2_45423 = ({ const Value t92518[] = {({ const Value t92519[] = {a0_45418, a1_45419, Value((i_45422 / num(n3_45421)))}; call(G.mix_98, undefined, t92519, uint32_t(3)); })}; call(G.clk_97, undefined, t92518, uint32_t(1)); }); double c2_45424 = std::cos(num(a2_45423)); double s2_45425 = std::sin(num(a2_45423)); double R3_45426 = ({ double t92521 = (num(r_45417) - num(({ const Value t92520 = get(o_45420, NM(2511), SITE(59993)); truthy(t92520) ? t92520 : Value(1.6); }))); (t92521 - (num(r_45417) * 0.07)); });
(void)({ const Value t92522 = self; ({ const Value t92523[] = {(truthy(({ const Value t92527 = get(o_45420, NM(1275), SITE(59996)); !truthy(t92527) ? t92527 : Value(({ double t92526 = i_45422; (t92526 >= (num(n3_45421) - num(({ const Value t92525 = get(o_45420, NM(2535), SITE(59997)); !t92525.none() ? t92525 : Value(1.0); })))); })); })) ? get(o_45420, NM(1275), SITE(59994)) : ({ const Value t92524 = get(o_45420, NM(239), SITE(59995)); truthy(t92524) ? t92524 : TX(5780); })), Value((truthy(Jmod(i_45422, 2.0)) ? (num(r_45417) * 0.035) : (num(r_45417) * 0.06))), add(px3_45415, Value((c2_45424 * R3_45426))), add(py2_45416, Value((s2_45425 * R3_45426))), add(px3_45415, Value(((c2_45424 * R3_45426) * 0.8))), add(py2_45416, Value(((s2_45425 * R3_45426) * 0.8)))}; invoke(t92522, NM(48), SITE(59998), t92523, uint32_t(6)); }); });
}
} }
if (truthy(get(o_45420, NM(64), SITE(59999)))) {
(void)({ const Value t92528 = self; ({ const Value t92529[] = {get(o_45420, NM(64), SITE(60000)), px3_45415, add(py2_45416, Value((num(r_45417) * num(({ const Value t92530 = get(o_45420, NM(1053), SITE(60001)); truthy(t92530) ? t92530 : Value(0.52); }))))), ({ const Value t92531 = get(o_45420, NM(2512), SITE(60002)); truthy(t92531) ? t92531 : Value((num(r_45417) * 0.34)); }), ({ const Value t92533 = ({ const Value t92532 = get(o_45420, NM(1516), SITE(60003)); truthy(t92532) ? t92532 : get(o_45420, NM(239), SITE(60004)); }); truthy(t92533) ? t92533 : TX(5164); }), made(SHAPE(108), {Value(6.6)})}; invoke(t92528, NM(596), SITE(60005), t92529, uint32_t(6)); }); });
}
return undefined;
}
// poly 4440
Value w6521(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value q2_45499 = c[0]; Value r_45500 = c[1]; Value c2_45501 = c[2]; Value e_45502 = c[3]; Value ew_45503 = c[4]; 
if (truthy(({ const Value t92642 = get(self, NM(32), SITE(60064)); !truthy(t92642) ? t92642 : ({ const Value t92640 = self; ({ const Value t92641[] = {element(q2_45499, 0.0), element(q2_45499, 1.0)}; invoke(t92640, NM(479), SITE(60065), t92641, uint32_t(2)); }); }); }))) {
(void)({ const Value t92643[] = {q2_45499, r_45500, c2_45501, e_45502, ew_45503}; call(superGet(HOMECLASS, NM(278), false, self), self, t92643, uint32_t(5)); });
} else {
(void)({ const Value t92644 = self; ({ const Value t92645[] = {q2_45499, r_45500}; invoke(t92644, NM(244), SITE(60066), t92645, uint32_t(2)); }); });
}
return undefined;
}
// V 5530
Value w6612(const Call& c) { Globals& G = *now_; (void)c;     Value D9_45966 = c[0]; 
double top2_45967 = ({ Value t94264 = ({ const Value t94263 = get(get(D9_45966, NM(930), SITE(61078)), NM(2310), SITE(61079)); truthy(t94263) ? t94263 : Value(256.0); }); (num(t94264) * num(get(G.U_21, NM(135), SITE(61080)))); }); double st4_45968 = ((top2_45967 > 170.0) ? 40.0 : 20.0);
return made(SHAPE(1178), {Value(74.0), Value(0.0), Value((-128.0)), Value(128.0), Value((std::ceil((top2_45967 / st4_45968)) * st4_45968)), Value(st4_45968), Value(1.0), Value(1000000000.0)});
}
// pos 6010
Value w6669(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_46200 = c[0]; Value r_46201 = c[1]; 
Value f3_46202 = ({ const Value t94975[] = {Value((num(r_46201) / num(get(S37_46200, NM(288), SITE(61542)))))}; call(G.clamp2_96, undefined, t94975, uint32_t(1)); });
return listed({({ const Value t94976 = self; ({ const Value t94977[] = {f3_46202}; invoke(t94976, NM(83), SITE(61543), t94977, uint32_t(1)); }); }), Value(5.0), Value(0.0), Value(1.0)});
}
// P 6298
Value w6702(const Call& c) { Globals& G = *now_; (void)c;     Value S37_46330 = c[0]; Value r_46331 = c[1]; Value now4_46332 = c[2]; 
double a2_46333 = (({ double t95399 = (num(r_46331) - num(now4_46332)); (t95399 / num(get(S37_46330, NM(2534), SITE(61840)))); }) * 1.05);
return listed({Value(a2_46333), Value(((-50.0) + (56.0 * std::sin(num(({ const Value t95400[] = {Value(a2_46333), Value((-1.5)), Value(1.5)}; call(G.clamp2_96, undefined, t95400, uint32_t(3)); }))))))});
}
// on 7047
Value w6784(const Call& c) { Globals& G = *now_; (void)c;     Value p_46742 = c[0]; Value v_46743 = c[1]; 
(void)({ const Value t96307[] = {p_46742, v_46743, Value((-5.4)), Value((-2.9)), Value(10.8), TX(5862), TX(5859), Value(2.9)}; call(G.TEMPS_176, undefined, t96307, uint32_t(8)); });
return undefined;
}
// function 7672
Value w6857(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_47025 = c.fn->held_()[0]; const Value f3_47021 = c.fn->held_()[1];  Value v_47030 = c[0]; Value j_47031 = c[1]; 
return ({ const Value t96952[] = {v_47030, element(q2_47025, j_47031), f3_47021}; call(G.blend_156, undefined, t96952, uint32_t(3)); });
}
// event 8083
Value w6908(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_47283 = c[0]; Value d_47284 = c[1]; 
if (!truthy(get(self, NM(101), SITE(63997)))) {
return undefined;
}
Value at14_47285 = undefined;
{ try {
(void)(at14_47285 = ({ Value t97628; t97628 = ({ const Value t97629 = self; const Value t97630 = get(t97629, NM(520), SITE(63998)); if (t97630.none()) goto L97627; call(t97630, t97629, nullptr, uint32_t(0)); }); L97627: t97628; }));
}
 catch (Thrown& t97626) { (void)t97626; 
} }
(void)({ const Value t97631 = self; ({ const Value t97632[] = {made(SHAPE(1206), {k_47283, at14_47285, d_47284})}; invoke(t97631, NM(2), SITE(63999), t97632, uint32_t(1)); }); });
if (((less(lengthOf(get(self, NM(611), SITE(64000)), SITE(64001)), Value(30.0), 1) || equal(k_47283, TX(6447))) || equal(k_47283, TX(2750)))) {
(void)({ const bool t97633 = true; set(self, NM(2605), Value(t97633), SITE(64002)); t97633; });
}
return undefined;
}
// function 9301
Value w7033(const Call& c) { (void)c;     Value i_47943 = c[0]; 
return Value(equal(get(i_47943, NM(56), SITE(65182)), TX(52)));
}
// turn 9529
Value w7037(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_47947 = c[0]; Value rate_47948 = c[1]; 
Value q2_47949 = ({ const Value t99025 = get(self, NM(235), SITE(65196)); ({ const Value t99026[] = {key7_47947}; invoke(t99025, NM(176), SITE(65197), t99026, uint32_t(1)); }); });
if (!truthy(q2_47949)) {
{
double h4_47950 = 0.0;
for (Walk t99027(Value(toStr(key7_47947))); t99027.next();) { Value c2_47951 = t99027.now();
(void)(h4_47950 = double(i32(num(({ double t99030 = (h4_47950 * 31.0); add(Value(t99030), ({ const Value t99028 = c2_47951; ({ const Value t99029[] = {Value(0.0)}; invoke(t99028, NM(150), SITE(65198), t99029, uint32_t(1)); }); })); }))) | i32(0.0)));
}
(void)({ const Value t99031 = get(self, NM(235), SITE(65199)); ({ const Value t99032[] = {key7_47947, (q2_47949 = made(SHAPE(1225), {Value((num(({ const Value t99033[] = {Value(h4_47950), Value(7.0)}; call(G.hash_224, undefined, t99033, uint32_t(2)); })) * 500.0)), get(self, NM(115), SITE(65200))}))}; invoke(t99031, NM(179), SITE(65201), t99032, uint32_t(2)); }); });
}
}
if (({ Value t99034 = get(q2_47949, NM(115), SITE(65202)); !equal(t99034, get(self, NM(115), SITE(65203))); })) {
{
(void)({ const Value t99035 = q2_47949; const Value t99037 = get(t99035, NM(77), SITE(65204)); const Value t99038 = add(t99037, Value((num(rate_47948) * num(get(self, NM(2414), SITE(65205)))))); set(t99035, NM(77), t99038, SITE(65206)); t99038; });
(void)({ Value t99040 = q2_47949; ({ const Value t99039 = get(self, NM(115), SITE(65207)); set(t99040, NM(115), t99039, SITE(65208)); t99039; }); });
}
}
return get(q2_47949, NM(77), SITE(65209));
}
// function 11280
Value w7126(const Call& c) { (void)c;     Value p_48295 = c[0]; Value q2_48296 = c[1]; 
return Value(({ Value t99538 = get(p_48295, NM(110), SITE(65566)); (num(t99538) - num(get(q2_48296, NM(110), SITE(65567)))); }));
}
// still3 11455
Value w7139(const Call& c) { Globals& G = *now_; (void)c;     Value K_48353 = c[0]; Value H6_48354 = c[1]; Value far7_48355 = c[2]; Value own8_48356 = c[3]; 
return ({ Value t99653 = ({ const Value t99648 = K_48353; ({ const Value t99649[] = {H6_48354, far7_48355}; invoke(t99648, NM(297), SITE(65677), t99649, uint32_t(2)); }); }); double t99654 = (0.58 - (0.5 * num(({ const Value t99650[] = {K_48353}; call(G.roughOf_453, undefined, t99650, uint32_t(1)); })))); f179(K_48353, H6_48354, far7_48355, t99653, t99654, ({ const Value t99651 = get(K_48353, NM(171), SITE(65678)); ({ const Value t99652[] = {own8_48356}; invoke(t99651, NM(267), SITE(65679), t99652, uint32_t(1)); }); }), Value(90.0)); });
}
// function 12315
Value w7210(const Call& c) { (void)c;     Value __48817 = c[0]; Value e_48818 = c[1]; 
return listed({Value((14.0 + (num(e_48818) * 5.4))), Value(4.0), Value(3.0), Value(13.0)});
}
// camp 14891
Value w7392(const Call& c) { Globals& G = *now_; (void)c;     Value K_50021 = c[0]; Value q2_50022 = c[1]; Value T4_50023 = c[2]; 
const Value t104332 = K_50021; needObject(t104332); Value c2_50024 = get(t104332, NM(128), SITE(68921)); Value css12_50025 = get(t104332, NM(233), SITE(68922)); Value L3_50026 = get(t104332, NM(171), SITE(68923)); const Value t104333 = T4_50023; needObject(t104333); Value x_50027 = get(t104333, NM(7), SITE(68924)); Value y_50028 = get(t104333, NM(8), SITE(68925)); Value m3_50029 = get(t104333, NM(235), SITE(68926));
for (Walk t104334(listed({listed({Value(0.0), listed({Value(190.0), Value(110.0), Value(50.0)})}), listed({Value(6.0), listed({Value(84.0), Value(124.0), Value(150.0)})})})); t104334.next();) { const Value t104335 = listOf(t104334.now()); Value e_50030 = element(t104335, 0.0); Value a2_50031 = element(t104335, 1.0);
{
Value X_50032 = add(x_50027, Value((num(e_50030) * num(m3_50029))));
(void)({ const Value t104336 = c2_50024; invoke(t104336, NM(159), SITE(68927), nullptr, uint32_t(0)); });
(void)({ const Value t104337 = c2_50024; ({ const Value t104338[] = {Value((num(X_50032) - (1.8 * num(m3_50029)))), y_50028}; invoke(t104337, NM(166), SITE(68928), t104338, uint32_t(2)); }); });
(void)({ const Value t104339 = c2_50024; ({ const Value t104340[] = {X_50032, Value((num(y_50028) - (2.6 * num(m3_50029)))), add(X_50032, Value((1.8 * num(m3_50029)))), y_50028}; invoke(t104339, NM(212), SITE(68929), t104340, uint32_t(4)); }); });
(void)({ const Value t104341 = c2_50024; invoke(t104341, NM(164), SITE(68930), nullptr, uint32_t(0)); });
(void)({ const Value t104355 = (truthy(e_50030) ? ({ const Value t104342 = T4_50023; ({ const Value t104343[] = {a2_50031}; invoke(t104342, NM(161), SITE(68931), t104343, uint32_t(1)); }); }) : ({ const Value t104344[] = {({ const Value t104345 = K_50021; ({ const Value t104346[] = {({ const Value t104347 = L3_50026; ({ const Value t104348[] = {a2_50031}; invoke(t104347, NM(267), SITE(68932), t104348, uint32_t(1)); }); }), G.WARM6_539, Value((0.5 * num(({ const Value t104349 = L3_50026; ({ const Value t104350[] = {({ const Value t104351 = T4_50023; ({ const Value t104352[] = {Value(20.0)}; invoke(t104351, NM(126), SITE(68933), t104352, uint32_t(1)); }); }), ({ const Value t104353 = T4_50023; ({ const Value t104354[] = {Value(21.0)}; invoke(t104353, NM(126), SITE(68934), t104354, uint32_t(1)); }); })}; invoke(t104349, NM(269), SITE(68935), t104350, uint32_t(2)); }); }))))}; invoke(t104345, NM(234), SITE(68936), t104346, uint32_t(3)); }); })}; call(css12_50025, undefined, t104344, uint32_t(1)); })); set(c2_50024, NM(25), t104355, SITE(68937)); t104355; });
(void)({ const Value t104356 = c2_50024; invoke(t104356, NM(161), SITE(68938), nullptr, uint32_t(0)); });
(void)({ const Value t104357 = get(T4_50023, NM(239), SITE(68939)); set(c2_50024, NM(158), t104357, SITE(68940)); t104357; });
(void)({ const double t104358 = 0.9; set(c2_50024, NM(162), Value(t104358), SITE(68941)); t104358; });
(void)({ const Value t104359 = c2_50024; invoke(t104359, NM(163), SITE(68942), nullptr, uint32_t(0)); });
(void)({ const Value t104360 = c2_50024; invoke(t104360, NM(159), SITE(68943), nullptr, uint32_t(0)); });
(void)({ const Value t104361 = c2_50024; ({ const Value t104362[] = {add(X_50032, Value((0.2 * num(m3_50029)))), Value((num(y_50028) - (1.3 * num(m3_50029))))}; invoke(t104361, NM(166), SITE(68944), t104362, uint32_t(2)); }); });
(void)({ const Value t104363 = c2_50024; ({ const Value t104364[] = {Value((num(X_50032) - (0.3 * num(m3_50029)))), y_50028}; invoke(t104363, NM(165), SITE(68945), t104364, uint32_t(2)); }); });
(void)({ const Value t104365 = c2_50024; ({ const Value t104366[] = {add(X_50032, Value((0.2 * num(m3_50029)))), Value((num(y_50028) - (1.3 * num(m3_50029))))}; invoke(t104365, NM(166), SITE(68946), t104366, uint32_t(2)); }); });
(void)({ const Value t104367 = c2_50024; ({ const Value t104368[] = {add(X_50032, Value((0.7 * num(m3_50029)))), y_50028}; invoke(t104367, NM(165), SITE(68947), t104368, uint32_t(2)); }); });
(void)({ const Value t104369 = c2_50024; invoke(t104369, NM(163), SITE(68948), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t104370 = K_50021; ({ const Value t104371[] = {add(get(q2_50022, NM(77), SITE(68949)), Value(2.6)), get(q2_50022, NM(108), SITE(68950)), ({ Obj* t104372 = object(3); copyInto(t104372, ({ const Value t104373 = K_50021; ({ const Value t104374[] = {get(q2_50022, NM(110), SITE(68951))}; invoke(t104373, NM(353), SITE(68952), t104374, uint32_t(1)); }); })); t104372->put(NM(113), TX(866)); t104372->put(NM(538), TX(1976)); Value{t104372}; })}; invoke(t104370, NM(125), SITE(68953), t104371, uint32_t(3)); }); });
(void)({ const Value t104375 = K_50021; ({ const Value t104376[] = {add(get(q2_50022, NM(77), SITE(68954)), Value(4.2)), get(q2_50022, NM(108), SITE(68955)), ({ Obj* t104377 = object(4); copyInto(t104377, ({ const Value t104378 = K_50021; ({ const Value t104379[] = {add(get(q2_50022, NM(110), SITE(68956)), Value(1.0))}; invoke(t104378, NM(353), SITE(68957), t104379, uint32_t(1)); }); })); t104377->put(NM(113), TX(866)); t104377->put(NM(538), TX(1976)); t104377->put(NM(114), Value((-1.0))); Value{t104377}; })}; invoke(t104375, NM(125), SITE(68958), t104376, uint32_t(3)); }); });
if (less(get(L3_50026, NM(203), SITE(68959)), Value(0.01), 1)) {
{
Value X_50033 = add(x_50027, Value((3.5 * num(m3_50029))));
(void)({ const Value t104383 = ({ const Value t104380[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.85 * num(({ const Value t104381 = L3_50026; ({ const Value t104382[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.5)}; invoke(t104381, NM(101), SITE(68960), t104382, uint32_t(4)); }); }))))}; call(css12_50025, undefined, t104380, uint32_t(2)); }); set(c2_50024, NM(25), t104383, SITE(68961)); t104383; });
(void)({ const Value t104384 = c2_50024; invoke(t104384, NM(159), SITE(68962), nullptr, uint32_t(0)); });
(void)({ const Value t104385 = c2_50024; ({ const Value t104386[] = {Value((num(X_50033) - (0.25 * num(m3_50029)))), y_50028}; invoke(t104385, NM(166), SITE(68963), t104386, uint32_t(2)); }); });
(void)({ const Value t104387 = c2_50024; ({ const Value t104388[] = {add(X_50033, Value(({ double t104389 = (0.05 * num(m3_50029)); (t104389 * std::sin((num(get(K_50021, NM(123), SITE(68964))) * 9.0))); }))), Value((num(y_50028) - ((0.6 + (0.14 * std::sin((num(get(K_50021, NM(123), SITE(68965))) * 13.0)))) * num(m3_50029))))}; invoke(t104387, NM(165), SITE(68966), t104388, uint32_t(2)); }); });
(void)({ const Value t104390 = c2_50024; ({ const Value t104391[] = {add(X_50033, Value((0.25 * num(m3_50029)))), y_50028}; invoke(t104390, NM(165), SITE(68967), t104391, uint32_t(2)); }); });
(void)({ const Value t104392 = c2_50024; invoke(t104392, NM(161), SITE(68968), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// W8 16644
double f7505(double b_50972, double w_50959) { 
return (w_50959 * (1.12 - (0.1 * b_50972)));
}
// near22 16778
Value w7520(const Call& c) { (void)c;     Value K_51062 = c[0]; Value z_51063 = c[1]; 
const Value t107297 = K_51062; needObject(t107297); Value css12_51064 = get(t107297, NM(233), SITE(70681)); Value mixc16_51065 = get(t107297, NM(234), SITE(70682)); Value L3_51066 = get(t107297, NM(171), SITE(70683)); double dark5_51067 = (0.5 * (1.0 - num(get(L3_51066, NM(263), SITE(70684))))); Value mat5_51068 = Value(function(w7521, "mat5", 1, {css12_51064, mixc16_51065, K_51062, z_51063, L3_51066, Value(dark5_51067)}, 2));
(void)({ const Value t107298 = Value(function(w7522, "", 1, {K_51062, mat5_51068, css12_51064, mixc16_51065, z_51063, L3_51066, Value(dark5_51067)}, 2)); set(mat5_51068, NM(262), t107298, SITE(70685)); t107298; });
return mat5_51068;
}
// function 18560
Value w7661(const Call& c) { Globals& G = *now_; (void)c;   const Value i_51753 = c.fn->held_()[0];  Value doy_51754 = c[0]; 
double on13_51755 = ({ Value t109011 = ({ const Value t109009[] = {doy_51754, Value(208.0), Value(224.0)}; call(G.ease_223, undefined, t109009, uint32_t(3)); }); (num(t109011) * (1.0 - num(({ const Value t109010[] = {doy_51754, Value(248.0), Value(266.0)}; call(G.ease_223, undefined, t109010, uint32_t(3)); })))); }); Value late3_51756 = ({ const Value t109012[] = {doy_51754, Value(250.0), Value(280.0)}; call(G.ease_223, undefined, t109012, uint32_t(3)); }); Value a2_51757 = element(listed({listed({Value(104.0), Value(108.0), Value(66.0)}), listed({Value(116.0), Value(92.0), Value(76.0)}), listed({Value(134.0), Value(122.0), Value(82.0)}), listed({Value(96.0), Value(82.0), Value(66.0)}), listed({Value(158.0), Value(148.0), Value(100.0)})}), i_51753); Value b_51758 = element(listed({listed({Value(104.0), Value(86.0), Value(88.0)}), listed({Value(128.0), Value(88.0), Value(118.0)}), listed({Value(108.0), Value(86.0), Value(96.0)}), listed({Value(122.0), Value(96.0), Value(104.0)}), listed({Value(134.0), Value(104.0), Value(122.0)})}), i_51753); Value g_51759 = listed({Value(106.0), Value(86.0), Value(70.0)});
return ({ const Value t109013 = a2_51757; ({ const Value t109014[] = {Value(function(w7662, "", 2, {g_51759, late3_51756, b_51758, Value(on13_51755)}, 2))}; invoke(t109013, NM(16), SITE(71799), t109014, uint32_t(1)); }); });
}
// function 20995
Value w7760(const Call& c) { (void)c;     Value q2_52056 = c[0]; 
(void)({ const double t109641 = 0.9; set(q2_52056, NM(204), Value(t109641), SITE(72279)); t109641; });
return undefined;
}
// send 21308
Value w7781(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_52108 = c[0]; Value s2_52109 = c[1]; Value v_52110 = c[2]; Value here3_52111 = c[3]; Value st4_52112 = c[4]; 
Value T4_52113 = get(self, NM(830), SITE(72462)); Value Q2_52114 = get(T4_52113, NM(830), SITE(72463)); Value q2_52115 = element(Q2_52114, k_52108); Value S37_52116 = (equal(k_52108, TX(307)) ? ({ Obj* t109819 = object(2); copyInto(t109819, get(Q2_52114, NM(2724), SITE(72464))); copyInto(t109819, q2_52115); Value{t109819}; }) : q2_52115); Value e_52117 = ({ const Value t109820 = self; ({ const Value t109821[] = {S37_52116}; invoke(t109820, NM(930), SITE(72465), t109821, uint32_t(1)); }); }); Value k0_52118 = element(e_52117, 0.0); double cap4_52119 = ((num(element(element(G.CAN_755, k0_52118), 1.0)) / 3.6) * 0.97); Value name_52120 = element(G.KIND6_769, k_52108); bool law_52121 = !equal(name_52120, TX(6663)); double lim9_52122 = (num(get(here3_52111, NM(468), SITE(72466))) / 3.6); Value moto2_52123 = get(T4_52113, NM(1071), SITE(72467));
Box* over21_52124 = box((law_52121 ? ({ const Value t109822[] = {Value((1.0 + (0.08 * num(({ const Value t109823 = self; invoke(t109823, NM(1269), SITE(72468), nullptr, uint32_t(0)); }))))), Value(0.9), element(get(Q2_52114, NM(479), SITE(72469)), 2.0)}; call(G.clamp4_220, undefined, t109822, uint32_t(3)); }) : ({ const Value t109824 = self; ({ Arr* t109825 = array(1); spread(t109825, get(S37_52116, NM(479), SITE(72470))); const Value t109825r = invoke(t109824, NM(431), SITE(72471), t109825->a, uint32_t(t109825->n)); keep(t109825); t109825r; }); }))); Box* free4_52125 = box(Value(Jmin(cap4_52119, (num(({ const Value t109826 = self; ({ Arr* t109827 = array(1); spread(t109827, get(S37_52116, NM(1396), SITE(72472))); const Value t109827r = invoke(t109826, NM(431), SITE(72473), t109827->a, uint32_t(t109827->n)); keep(t109827); t109827r; }); })) / 3.6))));
if (equal(name_52120, TX(6664))) {
(void)(free4_52125->v = Value(Jmin(cap4_52119, ({ Value t109830 = free4_52125->v; Jmax(num(t109830), (cap4_52119 * num(({ const Value t109828 = self; ({ const Value t109829[] = {Value(0.8), Value(0.985)}; invoke(t109828, NM(431), SITE(72474), t109829, uint32_t(2)); }); })))); }))));
}
double wild3_52126 = (law_52121 ? 1.12 : 1.5);
double W8_52128 = f7782(moto2_52123, free4_52125, T4_52113, here3_52111, wild3_52126, lim9_52122, over21_52124, cap4_52119);
bool ours3_52129 = less(({ const Value t109831 = self; invoke(t109831, NM(1269), SITE(72475), nullptr, uint32_t(0)); }), Value(0.72), 0);
if ((ours3_52129 && (std::fabs((W8_52128 - num(v_52110))) < 3.5))) {
{
if (!truthy(lim9_52122)) {
(void)(free4_52125->v = Value(Jmin(cap4_52119, num(add(v_52110, Value(6.0))))));
} else {
if (law_52121) {
(void)(over21_52124->v = Value(({ Value t109832 = element(get(Q2_52114, NM(479), SITE(72476)), 2.0); Jmin(num(t109832), (num(add(v_52110, Value(3.0))) / lim9_52122)); })));
} else {
(void)(over21_52124->v = Value(({ Value t109833 = add(element(get(S37_52116, NM(479), SITE(72477)), 1.0), Value(0.1)); Jmin(num(t109833), (num(add(v_52110, Value(5.0))) / lim9_52122)); })));
}
}
(void)(W8_52128 = f7782(moto2_52123, free4_52125, T4_52113, here3_52111, wild3_52126, lim9_52122, over21_52124, cap4_52119));
}
}
Value ahead3_52130 = add(add(get(T4_52113, NM(337), SITE(72478)), Value(2.0)), Value((std::fabs(num(v_52110)) * 2.5))); Value at14_52131 = (!ours3_52129 ? add(add(s2_52109, ahead3_52130), Value(40.0)) : (({ double t109835 = W8_52128; less(Value(t109835), add(v_52110, Value(1.2)), 1); }) ? Value((num(s2_52109) - num(({ const Value t109834[] = {Value(((W8_52128 - num(v_52110)) * 9.0)), add(Value(180.0), v_52110), Value(700.0)}; call(G.clamp4_220, undefined, t109834, uint32_t(3)); })))) : add(s2_52109, ahead3_52130)));
if ((less(at14_52131, s2_52109, 0) && ((num(v_52110) - W8_52128) > (-1.2)))) {
return Value(false);
}
Value o_52132 = ({ const Value t109836 = T4_52113; ({ const Value t109837[] = {at14_52131, Value((ours3_52129 ? 1.0 : (-1.0))), ({ const Value t109838 = get(T4_52113, NM(4), SITE(72479)); ({ const Value t109839[] = {at14_52131, Value(0.0)}; invoke(t109838, NM(53), SITE(72480), t109839, uint32_t(2)); }); }), Value(0.0), get(st4_52112, NM(1393), SITE(72481)), listed({k0_52118, Value(1.0), Value(1.0)}), Value(function(w7783, "", 1, {k0_52118, e_52117, S37_52116, name_52120, Value(reinterpret_cast<uint64_t>(over21_52124), 0), Value(reinterpret_cast<uint64_t>(free4_52125), 0), Value(cap4_52119), Value(wild3_52126), moto2_52123, Value(law_52121), self}, 2))}; invoke(t109836, NM(232), SITE(72482), t109837, uint32_t(7)); }); });
if (!truthy(o_52132)) {
return Value(false);
}
if ((std::fabs((num(get(o_52132, NM(77), SITE(72483))) - num(s2_52109))) < 100.0)) {
{
(void)({ const Value t109840 = get(T4_52113, NM(183), SITE(72484)); invoke(t109840, NM(202), SITE(72485), nullptr, uint32_t(0)); });
return Value(false);
}
}
({ const Value t109841 = get(self, NM(2277), SITE(72486)); const Value t109842 = name_52120; const Value t109843 = element(t109841, t109842); const double t109844 = (num(t109843) + 1.0); put(t109841, t109842, Value(t109844)); t109844; });
return Value(true);
}
// function 21580
Value w7816(const Call& c) { (void)c;   const Value T4_52276 = c.fn->held_()[0];  Value a2_52287 = c[0]; Value b_52288 = c[1]; 
return Value(({ double t110319 = f7813(a2_52287, T4_52276); (t110319 - f7813(b_52288, T4_52276)); }));
}
// ground 24900
Value w8072(const Call& c) { Globals& G = *now_; (void)c;     Value t_53749 = c[0]; 
return made(SHAPE(1374), {Value(0.13), Value((-0.16)), listed({Value((-0.14)), Value((-0.52))}), listed({Value(0.22), Value((-0.36))}), listed({listed({Value(0.74), Value(0.02)}), listed({Value(0.6), Value(0.02)})}), Value((0.04 * num(({ const Value t114575[] = {Value((num(t_53749) * 0.6))}; call(G.sin2_844, undefined, t114575, uint32_t(1)); }))))});
}
// fan 24909
Value w8078(const Call& c) { Globals& G = *now_; (void)c;     Value t_53756 = c[0]; 
return made(SHAPE(1378), {listed({Value(0.24), Value((0.08 + (0.05 * num(({ const Value t114583[] = {Value((num(t_53756) * 13.0))}; call(G.sin2_844, undefined, t114583, uint32_t(1)); })))))}), G.E_858, Value((-0.04)), Value((-0.12))});
}
// tree 24990
Value w8129(const Call& c) { Globals& G = *now_; (void)c;     Value t_53813 = c[0]; 
return made(SHAPE(1395), {listed({Value(0.05), Value(0.54)}), listed({Value((-0.02)), Value(0.54)}), listed({listed({Value(0.03), Value(0.45)}), listed({Value(0.0), Value(0.0)})}), Value(1.0), Value((0.02 * num(({ const Value t114685[] = {Value((num(t_53813) * 1.7))}; call(G.sin2_844, undefined, t114685, uint32_t(1)); }))))});
}
// eye 28725
Value w8219(const Call& c) { Globals& G = *now_; (void)c;     Value c2_54115 = c[0]; Value e_54116 = c[1]; Value m3_54117 = c[2]; Value o_54118 = c[3]; 
const Value t115193 = listOf(e_54116); Value X_54119 = element(t115193, 0.0); Value Y_54120 = element(t115193, 1.0); Value r_54121 = element(t115193, 2.0); Value T4_54122 = ({ Value t115196 = ({ const Value t115194 = get(o_54118, NM(123), SITE(77869)); truthy(t115194) ? t115194 : Value(0.0); }); add(t115196, Value((num(({ const Value t115195 = get(o_54118, NM(49), SITE(77870)); truthy(t115195) ? t115195 : Value(0.0); })) * 1.7))); }); double R3_54123 = Jmax(num(r_54121), (0.55 / num(m3_54117)));
(void)({ const Value t115197 = c2_54115; invoke(t115197, NM(159), SITE(77871), nullptr, uint32_t(0)); });
if ((Jmod(num(T4_54122), 4.3) < 0.13)) {
{
(void)({ const Value t115198 = c2_54115; ({ const Value t115199[] = {Value((num(X_54119) - R3_54123)), Y_54120}; invoke(t115198, NM(166), SITE(77872), t115199, uint32_t(2)); }); });
(void)({ const Value t115200 = c2_54115; ({ const Value t115201[] = {add(X_54119, Value(R3_54123)), Y_54120}; invoke(t115200, NM(165), SITE(77873), t115201, uint32_t(2)); }); });
(void)({ const Value t115202 = TX(6706); set(c2_54115, NM(158), t115202, SITE(77874)); t115202; });
(void)({ const double t115203 = (R3_54123 * 0.6); set(c2_54115, NM(162), Value(t115203), SITE(77875)); t115203; });
(void)({ const Value t115204 = c2_54115; invoke(t115204, NM(163), SITE(77876), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t115205 = c2_54115; ({ const Value t115206[] = {X_54119, Y_54120, Value(R3_54123), Value(0.0), Value(G.TAU18_947)}; invoke(t115205, NM(175), SITE(77877), t115206, uint32_t(5)); }); });
(void)({ const Value t115207 = TX(6706); set(c2_54115, NM(25), t115207, SITE(77878)); t115207; });
(void)({ const Value t115208 = c2_54115; invoke(t115208, NM(161), SITE(77879), nullptr, uint32_t(0)); });
if (((num(r_54121) * num(m3_54117)) > 1.1)) {
{
(void)({ const Value t115209 = c2_54115; invoke(t115209, NM(159), SITE(77880), nullptr, uint32_t(0)); });
(void)({ const Value t115210 = c2_54115; ({ const Value t115211[] = {add(X_54119, Value((num(r_54121) * 0.3))), add(Y_54120, Value((num(r_54121) * 0.35))), Value((num(r_54121) * 0.3)), Value(0.0), Value(G.TAU18_947)}; invoke(t115210, NM(175), SITE(77881), t115211, uint32_t(5)); }); });
(void)({ const Value t115212 = TX(527); set(c2_54115, NM(25), t115212, SITE(77882)); t115212; });
(void)({ const Value t115213 = c2_54115; invoke(t115213, NM(161), SITE(77883), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lin 28986
Value w8221(const Call& c) { (void)c;     Value v_54128 = c[0]; 
(void)(v_54128 = Value((num(v_54128) / 255.0)));
return Value((less(v_54128, Value(0.04045), 2) ? (num(v_54128) / 12.92) : Jpow((num(add(v_54128, Value(0.055))) / 1.055), 2.4)));
}
// beside 29322
Value w8273(const Call& c) { Globals& G = *now_; (void)c;     Value d_54352 = c[0]; 
return Value((1.0 - num(({ const Value t115658[] = {({ const Value t115659[] = {d_54352}; call(G.abs4_992, undefined, t115659, uint32_t(1)); }), Value((num(get(G.STOP_672, NM(100), SITE(78200))) - 14.0)), add(get(G.STOP_672, NM(100), SITE(78201)), Value(32.0))}; call(G.ease_223, undefined, t115658, uint32_t(3)); }))));
}
// slope 29328
Value w8279(const Call& c) { Globals& G = *now_; (void)c;     Value d_54360 = c[0]; Value u_54361 = c[1]; 
return Value(std::atan(({ Value t115682 = ({ const Value t115680[] = {add(d_54360, Value(0.5)), u_54361}; call(G.lat_1005, undefined, t115680, uint32_t(2)); }); (num(t115682) - num(({ const Value t115681[] = {Value((num(d_54360) - 0.5)), u_54361}; call(G.lat_1005, undefined, t115681, uint32_t(2)); }))); })));
}
// opens 29447
Value w8286(const Call& c) { Globals& G = *now_; (void)c;     Value x_54384 = c[0]; Value len2_54385 = c[1]; Value mid5_54386 = c[2]; Value things20_54387 = c[3]; 
return Value(!truthy(get(({ Value t115719 = made(SHAPE(1414), {x_54384, get(G.YARD_1000, NM(1385), SITE(78230)), Value(0.0), len2_54385, Value(0.0), Value(1.8)}); Value t115720 = get(G.YARD_1000, NM(862), SITE(78231)); f757(t115719, t115720, mid5_54386, ({ Arr* t115716 = array(2); spread(t115716, things20_54387); t115716->push(made(SHAPE(1413), {({ const Value t115717[] = {add(({ Value t115718 = add(x_54384, Value((num(len2_54385) / 2.0))); add(t115718, Value(G.KEEP3_1002)); }), Value(2.25)), get(G.YARD_1000, NM(1385), SITE(78232)), Value(4.5), Value(1.8)}; call(G.box3_1012, undefined, t115717, uint32_t(4)); })})); Value{t115716}; }), Value(18.0), MISSING, undefined, undefined, undefined); }), NM(858), SITE(78233))));
}
// sit 29691
static Sleeper g8325(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_54491 = c[0]; Value secs_54492 = c[1]; 
Value S37_54493 = get(a2_54491, NM(601), SITE(78524)); Value p_54494 = get(self, NM(221), SITE(78525));
if (looseEqual(get(p_54494, NM(830), SITE(78526)), null)) {
co_return Value(false);
}
Value n3_54495 = ({ const Value t116015 = get(self, NM(959), SITE(78527)); ({ const Value t116016[] = {null}; invoke(t116015, NM(357), SITE(78528), t116016, uint32_t(1)); }); });
if (less(n3_54495, Value(0.0), 0)) {
co_return Value(false);
}
(void)({ const Value t116017 = a2_54491; put(get(self, NM(959), SITE(78529)), n3_54495, t116017); t116017; });
(void)(co_await Each{({ const Value t116018 = a2_54491; ({ const Value t116019[] = {({ Value t116020 = get(p_54494, NM(830), SITE(78530)); add(t116020, Value((truthy(n3_54495) ? 0.62 : (-0.62)))); }), add(get(G.IN_1049, NM(359), SITE(78531)), Value(0.3)), made(SHAPE(1420), {Value(true)})}; invoke(t116018, NM(918), SITE(78532), t116019, uint32_t(3)); }); })});
(void)({ const double t116021 = (truthy(n3_54495) ? (-1.0) : 1.0); set(a2_54491, NM(114), Value(t116021), SITE(78533)); t116021; });
(void)({ const Value t116023 = ({ const Value t116022 = TX(866); set(a2_54491, NM(113), t116022, SITE(78534)); t116022; }); set(a2_54491, NM(458), t116023, SITE(78535)); t116023; });
Value T4_54496 = add(get(S37_54493, NM(122), SITE(78536)), secs_54492);
while ((less(get(S37_54493, NM(122), SITE(78537)), T4_54496, 0) && !truthy(get(self, NM(2818), SITE(78538))))) {
{
Value two7_54497 = ({ const Value t116024 = get(self, NM(959), SITE(78539)); ({ const Value t116025[] = {global(NM(501), SITE(78540))}; invoke(t116024, NM(304), SITE(78541), t116025, uint32_t(1)); }); }); Value k_54498 = (truthy(({ const Value t116030 = two7_54497; !truthy(t116030) ? t116030 : ({ const Value t116028 = S37_54493; ({ const Value t116029[] = {Value(0.6)}; invoke(t116028, NM(221), SITE(78543), t116029, uint32_t(1)); }); }); })) ? TX(1010) : ({ const Value t116026 = S37_54493; ({ const Value t116027[] = {TX(1009), TX(1166), TX(866), TX(1009), TX(59), TX(693)}; invoke(t116026, NM(919), SITE(78542), t116027, uint32_t(6)); }); }));
if ((equal(k_54498, TX(59)) || equal(k_54498, TX(693)))) {
(void)(co_await Each{({ const Value t116031 = a2_54491; ({ const Value t116032[] = {TX(866), ({ const Value t116033 = S37_54493; ({ const Value t116034[] = {Value(5.0), Value(12.0)}; invoke(t116033, NM(115), SITE(78544), t116034, uint32_t(2)); }); }), made(SHAPE(104), {k_54498})}; invoke(t116031, NM(922), SITE(78545), t116032, uint32_t(3)); }); })});
} else {
(void)(co_await Each{({ const Value t116035 = a2_54491; ({ const Value t116036[] = {k_54498, ({ const Value t116037 = S37_54493; ({ const Value t116038[] = {Value(4.0), Value(11.0)}; invoke(t116037, NM(115), SITE(78546), t116038, uint32_t(2)); }); }), made(SHAPE(104), {(equal(k_54498, TX(1009)) ? TX(623) : (equal(k_54498, TX(1166)) ? TX(676) : ({ 0.0; undefined; })))})}; invoke(t116035, NM(922), SITE(78547), t116036, uint32_t(3)); }); })});
}
}
}
(void)({ const double t116039 = 0.0; set(a2_54491, NM(458), Value(t116039), SITE(78548)); t116039; });
(void)({ const Value t116040 = TX(61); set(a2_54491, NM(113), t116040, SITE(78549)); t116040; });
(void)({ const Value t116041 = null; put(get(self, NM(959), SITE(78550)), n3_54495, t116041); t116041; });
co_return Value(true);
}
Value w8325(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8325(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30549
Value w8384(const Call& c) { (void)c;     Value q2_54689 = c[0]; 
return Value(equal(Value(kindOf(element(q2_54689, 0.0))), TX(100)));
}
// try_ 30647
Value f8387(Value V3_54737, double far7_54738, double back5_54739, Value tightest_54740, Value g_54697, Value i_54698, Value solid3_54732) { Globals& G = *now_; 
Value rec_54741 = Value(array()); Value q2_54742 = ({ Value t117174 = element(G.YARD_1000, V3_54737); Value t117175 = get(i_54698, NM(77), SITE(79554)); f757(g_54697, t117174, t117175, solid3_54732, Value(far7_54738), back5_54739, tightest_54740, rec_54741, Value(less(get(g_54697, NM(855), SITE(79555)), Value(6.0), 1))); });
return (({ Value t117177 = get(q2_54742, NM(860), SITE(79556)); equal(t117177, ({ 0.0; undefined; })); }) ? null : ({ Obj* t117176 = object(5); copyInto(t117176, q2_54742); t117176->put(NM(183), rec_54741); t117176->put(NM(504), V3_54737); t117176->put(NM(2517), tightest_54740); t117176->put(NM(533), Value(back5_54739)); Value{t117176}; }));
}
// function 31321
Value w8435(const Call& c) { (void)c;   const Value more7_54900 = c.fn->held_()[0];   
return ({ const Value t117698 = more7_54900; ({ const Value t117699[] = {Value(function(w8436, "", 1, {}, 2))}; invoke(t117698, NM(304), SITE(79992), t117699, uint32_t(1)); }); });
}
// function 31327
static Sleeper g8438(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_54911 = c.fn->held_()[0]; const Value kind3_54910 = c.fn->held_()[1]; Value S37_54912 = c[0]; 
Value m3_54913 = ({ const Value t117701 = S37_54912; ({ const Value t117702[] = {({ const Value t117703 = get(o_54911, NM(909), SITE(79994)); truthy(t117703) ? t117703 : TX(684); }), ({ const Value t117704 = S37_54912; ({ const Value t117705[] = {TX(12), TX(9)}; invoke(t117704, NM(919), SITE(79995), t117705, uint32_t(2)); }); })}; invoke(t117701, NM(920), SITE(79996), t117702, uint32_t(2)); }); }); Value d_54914 = ({ const Value t117706 = S37_54912; ({ const Value t117707[] = {kind3_54910, m3_54913, ({ Obj* t117708 = object(1); copyInto(t117708, ({ const Value t117711 = get(o_54911, NM(173), SITE(79997)); !truthy(t117711) ? t117711 : made(SHAPE(493), {({ const Value t117709 = S37_54912; ({ const Value t117710[] = {get(o_54911, NM(173), SITE(79998))}; invoke(t117709, NM(919), SITE(79999), t117710, uint32_t(1)); }); })}); })); Value{t117708}; })}; invoke(t117706, NM(921), SITE(80000), t117707, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t117712 = m3_54913; ({ const Value t117713[] = {get(S37_54912, NM(7), SITE(80001)), get(S37_54912, NM(108), SITE(80002)), made(SHAPE(181), {({ const Value t117714 = get(o_54911, NM(167), SITE(80003)); truthy(t117714) ? t117714 : Value(1.0); })})}; invoke(t117712, NM(918), SITE(80004), t117713, uint32_t(3)); }); })});
(void)({ const Value t117715 = TX(60); set(m3_54913, NM(113), t117715, SITE(80005)); t117715; });
(void)(co_await Each{({ const Value t117716[] = {S37_54912, d_54914, Value(2.0)}; call(G.sniff_6067, undefined, t117716, uint32_t(3)); })});
if (truthy(get(o_54911, NM(902), SITE(80006)))) {
(void)({ const Value t117717 = S37_54912; ({ const Value t117718[] = {({ const Value t117719 = S37_54912; ({ const Value t117720[] = {get(o_54911, NM(902), SITE(80007))}; invoke(t117719, NM(919), SITE(80008), t117720, uint32_t(1)); }); }), Value((-20.0)), d_54914}; invoke(t117717, NM(902), SITE(80009), t117718, uint32_t(3)); }); });
}
if (truthy(get(o_54911, NM(761), SITE(80010)))) {
{
(void)({ const bool t117721 = true; set(d_54914, NM(923), Value(t117721), SITE(80011)); t117721; });
(void)({ const double t117722 = 1.0; set(d_54914, NM(761), Value(t117722), SITE(80012)); t117722; });
(void)(co_await Each{({ const Value t117723 = S37_54912; ({ const Value t117724[] = {({ const Value t117725 = S37_54912; ({ const Value t117726[] = {Value(5.0), Value(10.0)}; invoke(t117725, NM(115), SITE(80013), t117726, uint32_t(2)); }); })}; invoke(t117723, NM(856), SITE(80014), t117724, uint32_t(1)); }); })});
(void)({ const double t117727 = 0.0; set(d_54914, NM(761), Value(t117727), SITE(80015)); t117727; });
}
}
if (truthy(({ const Value t117728 = S37_54912; ({ const Value t117729[] = {Value(0.6)}; invoke(t117728, NM(221), SITE(80016), t117729, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t117730[] = {S37_54912, d_54914}; call(G.pee_6068, undefined, t117730, uint32_t(2)); })});
}
if (truthy(({ const Value t117731 = S37_54912; ({ const Value t117732[] = {Value(0.35)}; invoke(t117731, NM(221), SITE(80017), t117732, uint32_t(1)); }); }))) {
{
Value p_54915 = (co_await Each{({ const Value t117733[] = {S37_54912, d_54914, Value(0.6)}; call(G.poo_6069, undefined, t117733, uint32_t(3)); })});
(void)({ const Value t117734 = TX(61); set(m3_54913, NM(113), t117734, SITE(80018)); t117734; });
(void)(co_await Each{({ const Value t117735[] = {S37_54912, m3_54913, p_54915}; call(G.pickup_6070, undefined, t117735, uint32_t(3)); })});
}
}
(void)({ const bool t117736 = false; set(d_54914, NM(923), Value(t117736), SITE(80019)); t117736; });
(void)({ const Value t117737 = TX(61); set(m3_54913, NM(113), t117737, SITE(80020)); t117737; });
if (truthy(({ const Value t117738 = S37_54912; ({ const Value t117739[] = {Value(0.5)}; invoke(t117738, NM(221), SITE(80021), t117739, uint32_t(1)); }); }))) {
{
Value k_54916 = ({ const Value t117740 = S37_54912; ({ const Value t117741[] = {({ const Value t117742 = S37_54912; ({ const Value t117743[] = {TX(944), TX(721), TX(718)}; invoke(t117742, NM(919), SITE(80022), t117743, uint32_t(3)); }); })}; invoke(t117740, NM(920), SITE(80023), t117741, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t117744 = k_54916; ({ const Value t117745[] = {add(get(S37_54912, NM(7), SITE(80024)), Value(1.3)), get(S37_54912, NM(108), SITE(80025))}; invoke(t117744, NM(918), SITE(80026), t117745, uint32_t(2)); }); })});
(void)({ const double t117746 = (-1.0); set(k_54916, NM(114), Value(t117746), SITE(80027)); t117746; });
(void)(co_await Each{({ const Value t117747 = S37_54912; ({ const Value t117748[] = {({ const Value t117749 = k_54916; ({ const Value t117750[] = {TX(470), Value(2.0)}; invoke(t117749, NM(922), SITE(80028), t117750, uint32_t(2)); }); }), ({ const Value t117751 = m3_54913; ({ const Value t117752[] = {TX(762), Value(2.0)}; invoke(t117751, NM(922), SITE(80029), t117752, uint32_t(2)); }); })}; invoke(t117747, NM(270), SITE(80030), t117748, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t117753 = k_54916; ({ const Value t117754[] = {TX(789), Value(5.0)}; invoke(t117753, NM(922), SITE(80031), t117754, uint32_t(2)); }); })});
if (truthy(({ const Value t117755 = S37_54912; ({ const Value t117756[] = {Value(0.4)}; invoke(t117755, NM(221), SITE(80032), t117756, uint32_t(1)); }); }))) {
(void)({ const Value t117757 = S37_54912; ({ const Value t117758[] = {TX(958), Value((-20.0)), k_54916}; invoke(t117757, NM(902), SITE(80033), t117758, uint32_t(3)); }); });
}
(void)({ const Value t117759 = S37_54912; ({ const Value t117760[] = {({ const Value t117761 = k_54916; invoke(t117761, NM(924), SITE(80034), nullptr, uint32_t(0)); })}; invoke(t117759, NM(317), SITE(80035), t117760, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t117762 = m3_54913; ({ const Value t117763[] = {Value((equal(get(m3_54913, NM(100), SITE(80036)), TX(12)) ? 1.0 : (-1.0))), made(SHAPE(181), {({ const Value t117764 = get(o_54911, NM(167), SITE(80037)); truthy(t117764) ? t117764 : Value(1.0); })})}; invoke(t117762, NM(924), SITE(80038), t117763, uint32_t(2)); }); })});
co_return undefined;
}
Value w8438(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8438(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// moved 37126
Value w8590(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_55367 = c[0]; Value v_55368 = c[1]; 
(void)({ const Value t120332 = add(({ const Value t120331 = get(self, NM(80), SITE(81894)); truthy(t120331) ? t120331 : Value(0.0); }), q2_55367); set(self, NM(80), t120332, SITE(81895)); t120332; });
(void)({ const bool t120333 = less(v_55368, Value(2.4), 1); set(self, NM(336), Value(t120333), SITE(81896)); t120333; });
(void)({ const Value t120340 = (truthy(get(self, NM(946), SITE(81904))) ? get(self, NM(80), SITE(81897)) : Value(({ double t120339 = ({ double t120337 = ({ Value t120336 = get(self, NM(80), SITE(81898)); (num(t120336) / ({ double t120335 = (truthy(get(self, NM(336), SITE(81899))) ? 1.05 : 0.72); (t120335 * (truthy(({ const Value t120334 = get(get(self, NM(873), SITE(81900)), NM(917), SITE(81901)); !truthy(t120334) ? t120334 : Value(!truthy(get(self, NM(431), SITE(81902)))); })) ? 1.5 : 1.0)); })); }); (t120337 * num(G.PI8_1164)); }); (t120339 / num(({ const Value t120338 = get(self, NM(135), SITE(81903)); truthy(t120338) ? t120338 : Value(1.0); }))); }))); set(self, NM(111), t120340, SITE(81905)); t120340; });
return undefined;
}
// enter 37365
Value w8613(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55453 = c[0]; Value t120666 = c[1]; if (t120666.undef()) t120666 = ({ const Value t120667 = self; ({ const Value t120668[] = {TX(12), TX(9), TX(687)}; invoke(t120667, NM(919), SITE(82167), t120668, uint32_t(3)); }); }); Value from3_55454 = t120666; Value t120669 = c[2]; if (t120669.undef()) t120669 = get(self, NM(108), SITE(82168)); Value z_55455 = t120669; 
const Value t120670 = listOf(get(self, NM(322), SITE(82169))); Value a2_55456 = element(t120670, 0.0); Value b_55457 = element(t120670, 1.0); Value P14_55458 = get(self, NM(929), SITE(82170));
if ((equal(from3_55454, TX(687)) && ({ Value t120671 = get(P14_55458, NM(861), SITE(82171)); equal(t120671, ({ 0.0; undefined; })); }))) {
(void)(from3_55454 = ({ const Value t120672 = self; ({ const Value t120673[] = {TX(12), TX(9)}; invoke(t120672, NM(919), SITE(82172), t120673, uint32_t(2)); }); }));
}
if (equal(from3_55454, TX(687))) {
{
(void)({ const Value t120674 = self; ({ const Value t120675[] = {TX(1136), Value((-20.0)), made(SHAPE(197), {get(P14_55458, NM(861), SITE(82173)), get(G.Z2_1168, NM(341), SITE(82174))}), Value(0.6)}; invoke(t120674, NM(902), SITE(82175), t120675, uint32_t(4)); }); });
Value R3_55461 = get(get(self, NM(873), SITE(82176)), NM(419), SITE(82177));
if (truthy(R3_55461)) {
{
Value m4_55462 = ({ const Value t120676 = self; ({ const Value t120677[] = {o_55453, ({ Value t120680 = get(P14_55458, NM(861), SITE(82178)); add(t120680, ({ const Value t120678 = self; ({ const Value t120679[] = {Value((-0.5)), Value(0.5)}; invoke(t120678, NM(115), SITE(82179), t120679, uint32_t(2)); }); })); }), get(G.IN_1049, NM(359), SITE(82180))}; invoke(t120676, NM(448), SITE(82181), t120677, uint32_t(3)); }); });
(void)({ const bool t120681 = true; set(m4_55462, NM(431), Value(t120681), SITE(82182)); t120681; });
return m4_55462;
}
}
return ({ const Value t120682 = self; ({ const Value t120683[] = {o_55453, get(P14_55458, NM(861), SITE(82183)), get(G.Z2_1168, NM(341), SITE(82184))}; invoke(t120682, NM(448), SITE(82185), t120683, uint32_t(3)); }); });
}
}
Box* X_55459 = box((equal(from3_55454, TX(12)) ? ({ const Value t120684[] = {Value((-75.0)), Value((num(a2_55456) - 2.0))}; call(G.max8_1161, undefined, t120684, uint32_t(2)); }) : ({ const Value t120685[] = {Value(75.0), add(b_55457, Value(2.0))}; call(G.min8_1160, undefined, t120685, uint32_t(2)); })));
{ double n3_55463 = 0.0;
for (; truthy(({ const bool t120689 = (n3_55463 < 9.0); !t120689 ? Value(t120689) : ({ const Value t120687 = get(get(get(self, NM(873), SITE(82186)), NM(1399), SITE(82187)), NM(183), SITE(82188)); ({ const Value t120688[] = {Value(function(w8614, "", 1, {Value(reinterpret_cast<uint64_t>(X_55459), 0), P14_55458, z_55455}, 2))}; invoke(t120687, NM(55), SITE(82189), t120688, uint32_t(1)); }); }); })); (n3_55463 = (n3_55463 + 1.0))) {
(void)(X_55459->v = ({ Value t120690 = X_55459->v; add(t120690, Value((equal(from3_55454, TX(12)) ? (-1.0) : 1.0))); }));
} }
Value m3_55460 = ({ const Value t120691 = self; ({ const Value t120692[] = {o_55453, X_55459->v, z_55455}; invoke(t120691, NM(448), SITE(82190), t120692, uint32_t(3)); }); });
(void)({ const double t120693 = (equal(from3_55454, TX(12)) ? 1.0 : (-1.0)); set(m3_55460, NM(114), Value(t120693), SITE(82191)); t120693; });
(void)({ const Value t120694 = from3_55454; set(m3_55460, NM(100), t120694, SITE(82192)); t120694; });
return m3_55460;
}
// out 37463
Value w8635(const Call& c) { (void)c; Value self = c.self;  const Value L3_55500 = c.fn->held_()[0]; const bool near13_55502 = truthy(c.fn->held_()[1]);  Value who4_55504 = c[0]; Value t120784 = c[1]; if (t120784.undef()) t120784 = Value(0.0); Value seat3_55505 = t120784; 
(void)({ const Value t120785 = L3_55500; ({ const Value t120786[] = {TX(1127), Value((-16.0)), self}; invoke(t120785, NM(902), SITE(82274), t120786, uint32_t(3)); }); });
(void)({ const Value t120787 = L3_55500; ({ const Value t120788[] = {TX(1066), Value((-15.0)), self, Value(1.3)}; invoke(t120787, NM(902), SITE(82275), t120788, uint32_t(4)); }); });
Value a2_55506 = ({ const Value t120789 = L3_55500; ({ const Value t120790[] = {who4_55504, Value(({ Value t120791 = add(get(self, NM(7), SITE(82276)), Value(0.3)); (num(t120791) - (num(seat3_55505) * 0.9)); })), ({ Value t120792 = get(self, NM(84), SITE(82277)); add(t120792, Value(((near13_55502 ? (-0.05) : 0.05) * num(seat3_55505)))); })}; invoke(t120789, NM(448), SITE(82278), t120790, uint32_t(3)); }); });
(void)({ const Value t120793 = ({ Value t120797 = get(L3_55500, NM(873), SITE(82281)); Value t120798 = get(a2_55506, NM(7), SITE(82282)); f1476(t120797, a2_55506, t120798, get(a2_55506, NM(108), SITE(82283)), undefined); }); const Value t120794 = listOf(t120793); ({ const Value t120795 = element(t120794, 0.0); set(a2_55506, NM(7), t120795, SITE(82279)); t120795; }); ({ const Value t120796 = element(t120794, 1.0); set(a2_55506, NM(108), t120796, SITE(82280)); t120796; }); t120793; });
return a2_55506;
}
// function 37839
Value w8688(const Call& c) { (void)c;   const Value p_55673 = c.fn->held_()[0];  Value S37_55674 = c[0]; 
return ({ const bool t121451 = ({ Value t121448 = get(get(S37_55674, NM(890), SITE(82913)), NM(49), SITE(82914)); equal(t121448, get(p_55673, NM(49), SITE(82915))); }); t121451 ? Value(t121451) : ({ const Value t121450 = get(p_55673, NM(905), SITE(82916)); !truthy(t121450) ? t121450 : Value(({ Value t121449 = get(get(S37_55674, NM(890), SITE(82917)), NM(905), SITE(82918)); equal(t121449, get(p_55673, NM(905), SITE(82919))); })); }); });
}
// covered 37894
Value w8706(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_55722 = c[0]; Value z_55723 = c[1]; Value half5_55724 = c[2]; 
Value E2_55725 = get(self, NM(805), SITE(83021));
if ((!truthy(E2_55725) || equal(get(get(self, NM(929), SITE(83022)), NM(56), SITE(83023)), TX(41)))) {
return Value((truthy(({ const Value t121543 = ({ const Value t121542 = get(self, NM(846), SITE(83031)); !truthy(t121542) ? t121542 : E2_55725; }); !truthy(t121543) ? t121543 : Value(less(z_55723, get(get(self, NM(846), SITE(83032)), NM(108), SITE(83033)), 1)); })) ? (num(({ const Value t121540 = self; ({ const Value t121541[] = {x_55722, z_55723, half5_55724, get(get(self, NM(846), SITE(83024)), NM(7), SITE(83025)), get(get(self, NM(846), SITE(83026)), NM(108), SITE(83027)), Value((num(get(get(self, NM(846), SITE(83028)), NM(58), SITE(83029))) / 2.0))}; invoke(t121540, NM(542), SITE(83030), t121541, uint32_t(6)); }); })) * 0.6) : 0.0));
}
Value c2_55726 = Value(0.0);
if (less(z_55723, Value(18.2), 1)) {
{ double q2_55727 = (-2.0);
for (; (q2_55727 < 3.0); (q2_55727 = (q2_55727 + 1.0))) {
(void)(c2_55726 = ({ const Value t121545[] = {c2_55726, ({ const Value t121546 = self; ({ const Value t121547[] = {x_55722, z_55723, half5_55724, Value((q2_55727 * 6.6)), Value(18.2), Value(0.5)}; invoke(t121546, NM(542), SITE(83034), t121547, uint32_t(6)); }); })}; call(G.max8_1161, undefined, t121545, uint32_t(2)); }));
} }
}
if (truthy(({ const Value t121548 = get(self, NM(846), SITE(83035)); !truthy(t121548) ? t121548 : Value(less(z_55723, get(get(self, NM(846), SITE(83036)), NM(108), SITE(83037)), 1)); }))) {
(void)(c2_55726 = ({ const Value t121549[] = {c2_55726, Value((0.6 * num(({ const Value t121550 = self; ({ const Value t121551[] = {x_55722, z_55723, half5_55724, get(get(self, NM(846), SITE(83038)), NM(7), SITE(83039)), get(get(self, NM(846), SITE(83040)), NM(108), SITE(83041)), Value(((num(get(get(self, NM(846), SITE(83042)), NM(58), SITE(83043))) / 2.0) - 0.3))}; invoke(t121550, NM(542), SITE(83044), t121551, uint32_t(6)); }); }))))}; call(G.max8_1161, undefined, t121549, uint32_t(2)); }));
}
return c2_55726;
}
// water 38498
Value w8809(const Call& c) { Globals& G = *now_; (void)c;     Value K_56349 = c[0]; Value a2_56350 = c[1]; Value x_56351 = c[2]; Value y_56352 = c[3]; Value m3_56353 = c[4]; 
Value P14_56354 = ({ const Value t122530[] = {K_56349, a2_56350, x_56351, y_56352, m3_56353}; call(G.pen2_1184, undefined, t122530, uint32_t(5)); }); Value u_56355 = ({ const Value t122531[] = {Value((num(get(a2_56350, NM(122), SITE(83624))) / 0.5))}; call(G.clamp6_1166, undefined, t122531, uint32_t(1)); });
(void)({ const Value t122532 = get(K_56349, NM(128), SITE(83625)); invoke(t122532, NM(31), SITE(83626), nullptr, uint32_t(0)); });
(void)({ const Value t122533 = get(K_56349, NM(128), SITE(83627)); const Value t122535 = get(t122533, NM(45), SITE(83628)); const double t122536 = (num(t122535) * (1.0 - num(({ const Value t122537[] = {Value(((num(get(a2_56350, NM(122), SITE(83629))) - 0.4) / 0.4))}; call(G.clamp6_1166, undefined, t122537, uint32_t(1)); })))); set(t122533, NM(45), Value(t122536), SITE(83630)); t122536; });
{ double i_56356 = 0.0;
for (; (i_56356 < 12.0); (i_56356 = (i_56356 + 1.0))) {
(void)({ const Value t122539 = P14_56354; ({ const Value t122540[] = {Value((0.1 + (num(u_56355) * (1.4 + (Jmod(i_56356, 4.0) * 0.2))))), Value(({ double t122542 = ({ double t122541 = (1.0 + (0.5 * num(u_56355))); (t122541 - ((1.6 * num(u_56355)) * num(u_56355))); }); (t122542 + (Jmod(i_56356, 5.0) * 0.1)); })), Value(0.05), ({ const Value t122543 = K_56349; ({ const Value t122544[] = {listed({Value(168.0), Value(212.0), Value(228.0)}), Value(0.85)}; invoke(t122543, NM(233), SITE(83631), t122544, uint32_t(2)); }); }), Value(false)}; invoke(t122539, NM(231), SITE(83632), t122540, uint32_t(5)); }); });
} }
(void)({ const Value t122545 = get(K_56349, NM(128), SITE(83633)); invoke(t122545, NM(38), SITE(83634), nullptr, uint32_t(0)); });
return undefined;
}
// draw 41447
Value w8915(const Call& c) { (void)c;     Value x_56922 = c[0]; Value w_56923 = c[1]; Value h4_56924 = c[2]; 
double s2_56925 = (num(h4_56924) * 0.075);
{ double j_56926 = (std::ceil(((num(h4_56924) / s2_56925) / 0.55)) + 1.0);
for (; (j_56926 >= (-1.0)); (j_56926 = (j_56926 - 1.0))) {
{ double i_56927 = (-1.0);
for (; ({ double t123950 = i_56927; (t123950 < ((num(w_56923) / s2_56925) + 1.0)); }); (i_56927 = (i_56927 + 1.0))) {
{
double X_56928 = ({ double t123951 = (i_56927 * s2_56925); (t123951 + (truthy(Jmod(j_56926, 2.0)) ? (s2_56925 / 2.0) : 0.0)); }); double Y_56929 = ((j_56926 * s2_56925) * 0.55); double t_56930 = (X_56928 / num(w_56923)); Value g_56931 = ({ const Value t123952 = x_56922; ({ const Value t123953[] = {Value((X_56928 - (s2_56925 / 2.0))), Value(0.0), Value((X_56928 + (s2_56925 / 2.0))), Value(0.0)}; invoke(t123952, NM(265), SITE(84702), t123953, uint32_t(4)); }); });
(void)({ const Value t123954 = g_56931; ({ const Value t123955[] = {Value(0.0), glue({TX(6903), Value((165.0 - (60.0 * t_56930))), TX(6904)})}; invoke(t123954, NM(43), SITE(84703), t123955, uint32_t(2)); }); });
(void)({ const Value t123956 = g_56931; ({ const Value t123957[] = {Value(0.6), glue({TX(6903), Value((155.0 - (60.0 * t_56930))), TX(6905)})}; invoke(t123956, NM(43), SITE(84704), t123957, uint32_t(2)); }); });
(void)({ const Value t123958 = g_56931; ({ const Value t123959[] = {Value(1.0), glue({TX(6903), Value((150.0 - (60.0 * t_56930))), TX(6906)})}; invoke(t123958, NM(43), SITE(84705), t123959, uint32_t(2)); }); });
(void)({ const Value t123960 = g_56931; set(x_56922, NM(25), t123960, SITE(84706)); t123960; });
(void)({ const Value t123961 = x_56922; invoke(t123961, NM(159), SITE(84707), nullptr, uint32_t(0)); });
(void)({ const Value t123962 = x_56922; ({ const Value t123963[] = {Value(X_56928), Value(Y_56929), Value((s2_56925 * 0.56)), Value(0.0), Value(7.0)}; invoke(t123962, NM(175), SITE(84708), t123963, uint32_t(5)); }); });
(void)({ const Value t123964 = x_56922; invoke(t123964, NM(161), SITE(84709), nullptr, uint32_t(0)); });
(void)({ const Value t123965 = TX(6907); set(x_56922, NM(158), t123965, SITE(84710)); t123965; });
(void)({ const double t123966 = 1.0; set(x_56922, NM(162), Value(t123966), SITE(84711)); t123966; });
(void)({ const Value t123967 = x_56922; invoke(t123967, NM(163), SITE(84712), nullptr, uint32_t(0)); });
}
} }
} }
return undefined;
}
// function 44116
Value w8941(const Call& c) { (void)c;   const Value q2_57006 = c.fn->held_()[0];  Value b_57013 = c[0]; Value i_57014 = c[1]; 
return Value(({ const double t124187 = Jpow(({ double t124186 = ({ Value t124184 = get(b_57013, NM(7), SITE(84797)); (num(t124184) - num(get(element(q2_57006, i_57014), NM(7), SITE(84798)))); }); Jhypot(t124186, ({ Value t124185 = get(b_57013, NM(8), SITE(84799)); (num(t124185) - num(get(element(q2_57006, i_57014), NM(8), SITE(84800)))); })); }), 0.7); truthy(t124187) ? t124187 : 0.000001; }));
}
// HAT 44583
Value w8954(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t124269 = G.hat_1302; if (t124269.none()) { t124269 = ({ const Value t124270[] = {TX(6917)}; call(G.make3_1296, undefined, t124270, uint32_t(1)); }); G.hat_1302 = t124269; } t124269; });
}
// can 46136
Value w9041(const Call& c) { Globals& G = *now_; (void)c;      
return G.can_1530;
}
// put6 46323
Value f9116(Value x02_57310, Value x12_57311, Value o0_57312, Value o1_57313, Value f3_57314, Value more7_57315, Value a2_57305, Value b_57306, Value out10_57307) { Globals& G = *now_; 
Value p_57316 = ({ const Value t124803[] = {a2_57305, x02_57310}; call(G.max9_1345, undefined, t124803, uint32_t(2)); }); Value q2_57317 = ({ const Value t124804[] = {b_57306, x12_57311}; call(G.min9_1344, undefined, t124804, uint32_t(2)); });
if (((num(q2_57317) - num(p_57316)) > 0.5)) {
(void)({ const Value t124805 = out10_57307; ({ const Value t124806[] = {({ Obj* t124807 = object(6); t124807->put(NM(95), p_57316); t124807->put(NM(96), q2_57317); t124807->put(NM(1297), o0_57312); t124807->put(NM(1295), o1_57313); t124807->put(NM(181), f3_57314); copyInto(t124807, more7_57315); Value{t124807}; })}; invoke(t124805, NM(2), SITE(85185), t124806, uint32_t(1)); }); });
}
return undefined;
}
// function 47803
Value w9263(const Call& c) { (void)c;     const Value t126262 = listOf(c[0]); Value z_58318 = element(t126262, 0.0); Value gap3_58319 = element(t126262, 1.0); Value share6_58320 = element(t126262, 2.0); Value i_58321 = c[1]; 
return made(SHAPE(1535), {TX(6929), z_58318, gap3_58319, listed({Value((420.0 + (num(z_58318) * 0.12))), Value((900.0 + (num(z_58318) * 0.22)))}), Value(0.34), listed({Value(260.0), Value(560.0)}), share6_58320, Value(0.0), Value(0.74), Value(1.7), i_58321});
}
// blend_ 47894
Value w9270(const Call& c) { (void)c;   const Value world_58334 = c.fn->held_()[0]; const Value s2_58335 = c.fn->held_()[1];  Value k_58343 = c[0]; 
return ({ const Value t126363 = world_58334; ({ const Value t126364[] = {s2_58335, Value(function(w9271, "", 1, {k_58343}, 2))}; invoke(t126363, NM(302), SITE(85583), t126364, uint32_t(2)); }); });
}
// ink 48141
Value w9284(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_58417 = c[0]; 
const Value t126649 = get(q2_58417, NM(271), SITE(85946)); needObject(t126649); Value L3_58418 = get(t126649, NM(171), SITE(85947)); Value X_58419 = get(t126649, NM(83), SITE(85948)); Value t_58420 = get(t126649, NM(122), SITE(85949)); Value lay3_58421 = get(t126649, NM(1193), SITE(85950)); Value K_58422 = get(t126649, NM(988), SITE(85951)); Value grim_58423 = get(t126649, NM(1202), SITE(85952)); Value haze2_58424 = get(t126649, NM(365), SITE(85953)); Value k_58425 = get(q2_58417, NM(841), SITE(85954)); Value el2_58426 = get(L3_58418, NM(324), SITE(85955)); const Value t126652 = listOf(({ const Value t126650 = L3_58418; ({ const Value t126651[] = {X_58419, Value((std::atan(num(t_58420)) / G.RAD4_1413)), lay3_58421}; invoke(t126650, NM(186), SITE(85956), t126651, uint32_t(3)); }); })); Value under12_58427 = element(t126652, 0.0); Value rim4_58428 = element(t126652, 1.0); Value sky2_58429 = ({ const Value t126653 = L3_58418; ({ const Value t126654[] = {X_58419, Value((std::atan(num(t_58420)) / G.RAD4_1413))}; invoke(t126653, NM(321), SITE(85957), t126654, uint32_t(2)); }); }); const Value t126655 = K_58422; needObject(t126655); Value mixc16_58430 = get(t126655, NM(234), SITE(85958)); double cover3_58431 = ({ Value t126661 = ({ const Value t126656 = get(get(K_58422, NM(120), SITE(85959)), NM(186), SITE(85960)); truthy(t126656) ? t126656 : Value(0.0); }); (num(t126661) * (1.0 - (0.5 * num(({ const Value t126657[] = {({ Value t126659; t126659 = ({ const Value t126660 = get(self, NM(90), SITE(85961)); if (t126660.none()) goto L126658; get(t126660, NM(95), SITE(85962)); }); L126658: t126659; })}; call(G.openOf_1409, undefined, t126657, uint32_t(1)); }))))); }); Value deck4_58432 = ({ const Value t126662[] = {Value(cover3_58431), Value(0.55), Value(1.0)}; call(G.ease_223, undefined, t126662, uint32_t(3)); });
(void)({ Value t126664 = get(self, NM(2869), SITE(85964)); ({ const Value t126663 = get(L3_58418, NM(115), SITE(85963)); set(t126664, NM(115), t126663, SITE(85965)); t126663; }); });
double sun_58433 = ({ double t126668 = ({ double t126667 = ({ Value t126666 = ({ const Value t126665[] = {el2_58426, Value(1.0), Value(15.0)}; call(G.ease_223, undefined, t126665, uint32_t(3)); }); (num(t126666) * (1.0 - num(get(L3_58418, NM(1147), SITE(85966))))); }); (t126667 * (1.0 - (0.62 * num(deck4_58432)))); }); (t126668 * (1.0 - (0.6 * num(grim_58423)))); }); double low9_58434 = ({ Value t126671 = ({ const Value t126669[] = {el2_58426, Value((-9.0)), Value((-2.0))}; call(G.ease_223, undefined, t126669, uint32_t(3)); }); (num(t126671) * (1.0 - num(({ const Value t126670[] = {el2_58426, Value(5.0), Value(16.0)}; call(G.ease_223, undefined, t126670, uint32_t(3)); })))); });
Value lit6_58435 = ({ const Value t126672[] = {rim4_58428, listed({Value(238.0), Value(240.0), Value(238.0)}), Value((num(get(k_58425, NM(332), SITE(85967))) * sun_58433))}; call(mixc16_58430, undefined, t126672, uint32_t(3)); }); Value shade8_58436 = ({ const Value t126673[] = {({ const Value t126674[] = {under12_58427, sky2_58429, Value(0.35)}; call(mixc16_58430, undefined, t126674, uint32_t(3)); }), listed({Value(86.0), Value(104.0), Value(124.0)}), Value(({ double t126675 = ((0.34 * num(get(L3_58418, NM(263), SITE(85968)))) * (1.0 - low9_58434)); (t126675 * (equal(k_58425, get(G.LOOK5_1427, NM(2879), SITE(85969))) ? 0.3 : 1.0)); }))}; call(mixc16_58430, undefined, t126673, uint32_t(3)); }); Value mid5_58437 = ({ const Value t126676[] = {under12_58427, lit6_58435, Value(0.52)}; call(mixc16_58430, undefined, t126676, uint32_t(3)); });
if ((less(get(L3_58418, NM(326), SITE(85970)), Value(0.0), 1) && !equal(k_58425, get(G.LOOK5_1427, NM(2879), SITE(85971))))) {
(void)(shade8_58436 = ({ const Value t126677[] = {shade8_58436, get(L3_58418, NM(78), SITE(85972)), Value((0.42 * num(get(L3_58418, NM(326), SITE(85973)))))}; call(mixc16_58430, undefined, t126677, uint32_t(3)); }));
}
if (less(grim_58423, Value(0.0), 1)) {
{
(void)(shade8_58436 = ({ const Value t126678[] = {shade8_58436, ({ const Value t126679[] = {get(L3_58418, NM(78), SITE(85974)), get(L3_58418, NM(13), SITE(85975)), Value(0.5)}; call(mixc16_58430, undefined, t126679, uint32_t(3)); }), Value((0.62 * num(grim_58423)))}; call(mixc16_58430, undefined, t126678, uint32_t(3)); }));
(void)(mid5_58437 = ({ const Value t126680[] = {mid5_58437, shade8_58436, Value((0.55 * num(grim_58423)))}; call(mixc16_58430, undefined, t126680, uint32_t(3)); }));
(void)(lit6_58435 = ({ const Value t126681[] = {lit6_58435, mid5_58437, Value((0.3 * num(grim_58423)))}; call(mixc16_58430, undefined, t126681, uint32_t(3)); }));
}
}
if (equal(get(q2_58417, NM(56), SITE(85976)), TX(1604))) {
{
(void)(shade8_58436 = listed({Value(84.0), Value(142.0), Value(204.0)}));
(void)(mid5_58437 = listed({Value(150.0), Value(204.0), Value(238.0)}));
(void)(lit6_58435 = listed({Value(232.0), Value(246.0), Value(252.0)}));
}
}
if (equal(get(q2_58417, NM(56), SITE(85977)), TX(1593))) {
{
Value base10_58450 = ({ const Value t126682[] = {({ const Value t126683[] = {get(L3_58418, NM(274), SITE(85978)), get(L3_58418, NM(337), SITE(85979)), Value((0.4 * (1.0 - num(({ const Value t126684[] = {el2_58426, Value((-2.0)), Value(5.0)}; call(G.ease_223, undefined, t126684, uint32_t(3)); })))))}; call(mixc16_58430, undefined, t126683, uint32_t(3)); }), listed({Value(222.0), Value(228.0), Value(234.0)}), Value((0.3 + (0.22 * num(get(L3_58418, NM(263), SITE(85980))))))}; call(mixc16_58430, undefined, t126682, uint32_t(3)); });
(void)(shade8_58436 = ({ const Value t126685[] = {base10_58450, get(L3_58418, NM(337), SITE(85981)), Value(0.35)}; call(mixc16_58430, undefined, t126685, uint32_t(3)); }));
(void)(mid5_58437 = base10_58450);
(void)(lit6_58435 = ({ const Value t126686[] = {base10_58450, rim4_58428, Value(0.3)}; call(mixc16_58430, undefined, t126686, uint32_t(3)); }));
}
}
if ((equal(k_58425, get(G.LOOK5_1427, NM(2880), SITE(85982))) && equal(lay3_58421, Value(0.0)))) {
{
double gone2_58451 = ({ Value t126689 = ({ const Value t126687[] = {Value((-num(el2_58426))), Value(0.3), Value(2.2)}; call(G.ease_223, undefined, t126687, uint32_t(3)); }); (num(t126689) * (1.0 - num(({ const Value t126688[] = {Value((-num(el2_58426))), Value(6.0), Value(10.0)}; call(G.ease_223, undefined, t126688, uint32_t(3)); })))); }); Value blue2_58452 = ({ const Value t126690[] = {({ const Value t126691[] = {sky2_58429, get(L3_58418, NM(13), SITE(85983)), Value(0.55)}; call(mixc16_58430, undefined, t126691, uint32_t(3)); }), listed({Value(46.0), Value(56.0), Value(76.0)}), Value(0.5)}; call(mixc16_58430, undefined, t126690, uint32_t(3)); });
if ((gone2_58451 > 0.0)) {
{
(void)(shade8_58436 = ({ const Value t126692[] = {shade8_58436, blue2_58452, Value((0.82 * gone2_58451))}; call(mixc16_58430, undefined, t126692, uint32_t(3)); }));
(void)(mid5_58437 = ({ const Value t126693[] = {mid5_58437, blue2_58452, Value((0.7 * gone2_58451))}; call(mixc16_58430, undefined, t126693, uint32_t(3)); }));
(void)(lit6_58435 = ({ const Value t126694[] = {lit6_58435, blue2_58452, Value((0.34 * gone2_58451))}; call(mixc16_58430, undefined, t126694, uint32_t(3)); }));
}
}
}
}
if (equal(k_58425, get(G.LOOK5_1427, NM(2881), SITE(85984)))) {
{
double dusk4_58453 = (low9_58434 * (1.0 - num(get(L3_58418, NM(326), SITE(85985)))));
(void)(shade8_58436 = ({ const Value t126695[] = {({ const Value t126696[] = {sky2_58429, get(L3_58418, NM(13), SITE(85986)), Value(0.5)}; call(mixc16_58430, undefined, t126696, uint32_t(3)); }), ({ const Value t126697[] = {listed({Value(84.0), Value(94.0), Value(108.0)}), listed({Value(42.0), Value(51.0), Value(64.0)}), Value(Jmax(num(grim_58423), num(({ const Value t126698[] = {({ const Value t126699 = get(get(K_58422, NM(120), SITE(85987)), NM(103), SITE(85988)); truthy(t126699) ? t126699 : Value(0.0); }), Value(0.02), Value(0.4)}; call(G.ease_223, undefined, t126698, uint32_t(3)); }))))}; call(mixc16_58430, undefined, t126697, uint32_t(3)); }), Value(({ double t126701 = ((0.84 * num(get(L3_58418, NM(263), SITE(85989)))) * (1.0 - (0.35 * dusk4_58453))); (t126701 * (1.0 - (0.55 * num(({ const Value t126700 = get(L3_58418, NM(243), SITE(85990)); truthy(t126700) ? t126700 : Value(0.0); }))))); }))}; call(mixc16_58430, undefined, t126695, uint32_t(3)); }));
if ((dusk4_58453 > 0.0)) {
(void)(shade8_58436 = ({ const Value t126702[] = {shade8_58436, ({ const Value t126703[] = {get(L3_58418, NM(13), SITE(85991)), listed({Value(44.0), Value(50.0), Value(66.0)}), Value(0.6)}; call(mixc16_58430, undefined, t126703, uint32_t(3)); }), Value((0.7 * dusk4_58453))}; call(mixc16_58430, undefined, t126702, uint32_t(3)); }));
}
if (less(get(L3_58418, NM(326), SITE(85992)), Value(0.0), 1)) {
(void)(shade8_58436 = ({ const Value t126704[] = {shade8_58436, get(L3_58418, NM(78), SITE(85993)), Value((0.5 * num(get(L3_58418, NM(326), SITE(85994)))))}; call(mixc16_58430, undefined, t126704, uint32_t(3)); }));
}
(void)(lit6_58435 = ({ const Value t126705[] = {rim4_58428, listed({Value(222.0), Value(227.0), Value(230.0)}), Value(((0.72 * num(get(L3_58418, NM(263), SITE(85995)))) * (1.0 - dusk4_58453)))}; call(mixc16_58430, undefined, t126705, uint32_t(3)); }));
(void)(mid5_58437 = ({ const Value t126706[] = {shade8_58436, lit6_58435, Value(0.36)}; call(mixc16_58430, undefined, t126706, uint32_t(3)); }));
if (less(grim_58423, Value(0.0), 1)) {
{
(void)(mid5_58437 = ({ const Value t126707[] = {mid5_58437, shade8_58436, Value((0.4 * num(grim_58423)))}; call(mixc16_58430, undefined, t126707, uint32_t(3)); }));
(void)(lit6_58435 = ({ const Value t126708[] = {lit6_58435, mid5_58437, Value((0.55 * num(grim_58423)))}; call(mixc16_58430, undefined, t126708, uint32_t(3)); }));
}
}
}
}
if (equal(k_58425, get(G.LOOK5_1427, NM(1170), SITE(85996)))) {
{
Value dark5_58454 = ({ const Value t126709[] = {({ const Value t126710[] = {sky2_58429, get(L3_58418, NM(13), SITE(85997)), Value(0.5)}; call(mixc16_58430, undefined, t126710, uint32_t(3)); }), listed({Value(58.0), Value(70.0), Value(84.0)}), Value(((0.7 * num(get(L3_58418, NM(263), SITE(85998)))) * (1.0 - (0.5 * low9_58434))))}; call(mixc16_58430, undefined, t126709, uint32_t(3)); });
(void)(shade8_58436 = (less(get(L3_58418, NM(326), SITE(86001)), Value(0.0), 1) ? ({ const Value t126711[] = {dark5_58454, get(L3_58418, NM(78), SITE(85999)), Value((0.5 * num(get(L3_58418, NM(326), SITE(86000)))))}; call(mixc16_58430, undefined, t126711, uint32_t(3)); }) : dark5_58454));
(void)(mid5_58437 = ({ const Value t126712[] = {shade8_58436, sky2_58429, Value(0.42)}; call(mixc16_58430, undefined, t126712, uint32_t(3)); }));
(void)(lit6_58435 = ({ const Value t126713[] = {sky2_58429, rim4_58428, Value((0.25 * num(get(L3_58418, NM(263), SITE(86002)))))}; call(mixc16_58430, undefined, t126713, uint32_t(3)); }));
}
}
if ((less(haze2_58424, Value(0.0), 1) && !equal(get(q2_58417, NM(56), SITE(86003)), TX(1604)))) {
{
(void)(shade8_58436 = ({ const Value t126714[] = {shade8_58436, sky2_58429, haze2_58424}; call(mixc16_58430, undefined, t126714, uint32_t(3)); }));
(void)(mid5_58437 = ({ const Value t126715[] = {mid5_58437, sky2_58429, haze2_58424}; call(mixc16_58430, undefined, t126715, uint32_t(3)); }));
(void)(lit6_58435 = ({ const Value t126716[] = {lit6_58435, sky2_58429, Value((num(haze2_58424) * 0.8))}; call(mixc16_58430, undefined, t126716, uint32_t(3)); }));
}
}
Value T4_58438 = get(self, NM(2872), SITE(86004)); double crisp_58439 = (sun_58433 * (equal(k_58425, get(G.LOOK5_1427, NM(2880), SITE(86007))) ? 0.55 : (equal(k_58425, get(G.LOOK5_1427, NM(573), SITE(86006))) ? 0.7 : (equal(k_58425, get(G.LOOK5_1427, NM(1166), SITE(86005))) ? 0.45 : 0.0))));
{ double i_58455 = 0.0;
for (; (i_58455 < 256.0); (i_58455 = (i_58455 + 1.0))) {
{
double u_58456 = (i_58455 / 255.0);
(void)(u_58456 = ({ double t126720 = u_58456; (t126720 + ((({ Value t126719 = ({ const Value t126718[] = {Value(u_58456), Value(0.16), Value(0.72)}; call(G.ease_223, undefined, t126718, uint32_t(3)); }); (num(t126719) - u_58456); }) * 0.85) * crisp_58439)); }));
double a2_58457 = ((u_58456 < 0.5) ? (u_58456 * 2.0) : ((u_58456 * 2.0) - 1.0)); Value p_58458 = ((u_58456 < 0.5) ? shade8_58436 : mid5_58437); Value r_58459 = ((u_58456 < 0.5) ? mid5_58437 : lit6_58435);
{ double e2_58460 = 0.0;
for (; (e2_58460 < 3.0); (e2_58460 = (e2_58460 + 1.0))) {
(void)({ double t126726 = ({ double t126724 = (i_58455 * 3.0); (t126724 + e2_58460); }); ({ const Value t126725 = ({ Value t126723 = element(p_58458, e2_58460); add(t126723, Value((({ Value t126722 = element(r_58459, e2_58460); (num(t126722) - num(element(p_58458, e2_58460))); }) * a2_58457))); }); put(T4_58438, Value(t126726), t126725); t126725; }); });
} }
}
} }
Value o_58440 = ((less(get(L3_58418, NM(326), SITE(86012)), Value(0.6), 1) && less(get(L3_58418, NM(325), SITE(86013)), Value(0.05), 1)) ? get(get(K_58422, NM(321), SITE(86008)), NM(325), SITE(86009)) : get(get(K_58422, NM(321), SITE(86010)), NM(262), SITE(86011))); double e_58441 = Jmax((-0.12), num(get(o_58440, NM(324), SITE(86014)))); double d_58442 = ({ double t126728 = ({ Value t126727 = get(o_58440, NM(327), SITE(86015)); (num(t126727) - num(get(K_58422, NM(322), SITE(86016)))); }); (t126728 - num((truthy(get(get(K_58422, NM(121), SITE(86017)), NM(15), SITE(86018))) ? X_58419 : Value(std::atan(num(X_58419)))))); }); double up6_58443 = std::sin(e_58441); Value fire4_58444 = (truthy(get(L3_58418, NM(1206), SITE(86020))) ? element(get(L3_58418, NM(1206), SITE(86019)), lay3_58421) : Value(0.0));
double lx2_58445 = ((std::sin(d_58442) * std::cos(e_58441)) * 1.1); double ly2_58446 = ({ double t126731 = ((up6_58443 * 1.15) + (0.24 * (1.0 - num(fire4_58444)))); (t126731 - ({ double t126730 = (0.1 * num(fire4_58444)); (t126730 * (1.0 - num(({ const Value t126729[] = {el2_58426, Value((-1.0)), Value(3.0)}; call(G.ease_223, undefined, t126729, uint32_t(3)); })))); })); }); double lz_58447 = Jmax(0.22, (0.34 - (0.5 * std::cos(d_58442))));
double l_58448 = ({ const double t126732 = Jhypot({lx2_58445, ly2_58446, lz_58447}); truthy(t126732) ? t126732 : 1.0; }); double flat10_58449 = (1.0 - (0.5 * num(deck4_58432)));
(void)({ const Value t126741 = made(SHAPE(1544), {({ const Value t126733 = get(get(q2_58417, NM(271), SITE(86021)), NM(272), SITE(86022)); !t126733.none() ? t126733 : Value(0.4); }), Value((lx2_58445 / l_58448)), Value((ly2_58446 / l_58448)), Value((lz_58447 / l_58448)), Value(({ Value t126735 = get(k_58425, NM(94), SITE(86023)); (num(t126735) * num(({ const Value t126734[] = {Value(1.0), Value(0.55), fire4_58444}; call(G.mix3_221, undefined, t126734, uint32_t(3)); }))); })), Value(({ Value t126736 = get(k_58425, NM(1144), SITE(86024)); (num(t126736) - (0.1 * num(grim_58423))); })), Value(({ double t126739 = (num(get(k_58425, NM(627), SITE(86025))) * flat10_58449); (t126739 * num(({ const Value t126737[] = {Value(0.45), Value(1.0), Value(({ Value t126738 = get(L3_58418, NM(263), SITE(86026)); Jmax(num(t126738), num(get(L3_58418, NM(325), SITE(86027)))); }))}; call(G.mix3_221, undefined, t126737, uint32_t(3)); }))); })), Value(({ double t126740 = (num(get(k_58425, NM(206), SITE(86028))) * (0.3 + (0.7 * Jmax(0.0, std::cos(d_58442))))); (t126740 * (1.0 - num(deck4_58432))); }))}); set(self, NM(1713), t126741, SITE(86029)); t126741; });
return undefined;
}
// seat 49312
Value w9353(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_58772 = c[0]; Value col_58773 = c[1]; Value y_58774 = c[2]; 
(void)({ const Value t127899 = col_58773; set(c2_58772, NM(158), t127899, SITE(87089)); t127899; });
Value w_58775 = get(c2_58772, NM(162), SITE(87090));
(void)({ const double t127900 = Jmax(0.07, (num(w_58775) * 1.3)); set(c2_58772, NM(162), Value(t127900), SITE(87091)); t127900; });
(void)({ const Value t127901 = c2_58772; invoke(t127901, NM(159), SITE(87092), nullptr, uint32_t(0)); });
(void)({ const Value t127902 = c2_58772; ({ const Value t127903[] = {Value((-0.22)), y_58774}; invoke(t127902, NM(166), SITE(87093), t127903, uint32_t(2)); }); });
(void)({ const Value t127904 = c2_58772; ({ const Value t127905[] = {Value((-0.18)), add(y_58774, Value(0.45))}; invoke(t127904, NM(165), SITE(87094), t127905, uint32_t(2)); }); });
(void)({ const Value t127906 = c2_58772; ({ const Value t127907[] = {Value((-0.3)), add(y_58774, Value(0.95))}; invoke(t127906, NM(165), SITE(87095), t127907, uint32_t(2)); }); });
(void)({ const Value t127908 = c2_58772; ({ const Value t127909[] = {Value(0.24), y_58774}; invoke(t127908, NM(166), SITE(87096), t127909, uint32_t(2)); }); });
(void)({ const Value t127910 = c2_58772; ({ const Value t127911[] = {Value(0.2), add(y_58774, Value(0.45))}; invoke(t127910, NM(165), SITE(87097), t127911, uint32_t(2)); }); });
(void)({ const Value t127912 = c2_58772; ({ const Value t127913[] = {Value((-0.18)), add(y_58774, Value(0.45))}; invoke(t127912, NM(165), SITE(87098), t127913, uint32_t(2)); }); });
(void)({ const Value t127914 = c2_58772; ({ const Value t127915[] = {Value(0.2), add(y_58774, Value(0.45))}; invoke(t127914, NM(166), SITE(87099), t127915, uint32_t(2)); }); });
(void)({ const Value t127916 = c2_58772; ({ const Value t127917[] = {Value(0.2), add(y_58774, Value(0.66))}; invoke(t127916, NM(165), SITE(87100), t127917, uint32_t(2)); }); });
(void)({ const Value t127918 = c2_58772; ({ const Value t127919[] = {Value((-0.23)), add(y_58774, Value(0.66))}; invoke(t127918, NM(165), SITE(87101), t127919, uint32_t(2)); }); });
(void)({ const Value t127920 = c2_58772; invoke(t127920, NM(163), SITE(87102), nullptr, uint32_t(0)); });
(void)({ const Value t127921 = w_58775; set(c2_58772, NM(162), t127921, SITE(87103)); t127921; });
return undefined;
}
// boxstand 51252
Value w9512(const Call& c) { (void)c;     Value p_60136 = c[0]; Value h4_60137 = c[1]; 
(void)({ const Value t130811 = p_60136; ({ const Value t130812[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value(0.24), Value(0.0)}), listed({Value(0.17), h4_60137}), listed({Value((-0.17)), h4_60137})}), TX(6975)}; invoke(t130811, NM(221), SITE(89426), t130812, uint32_t(2)); }); });
(void)({ const Value t130813 = p_60136; ({ const Value t130814[] = {listed({listed({Value((-0.15)), Value(0.05)}), listed({Value(0.15), Value(0.05)}), listed({Value(0.1), Value((num(h4_60137) - 0.07))}), listed({Value((-0.1)), Value((num(h4_60137) - 0.07))})}), TX(6976), Value(0.0)}; invoke(t130813, NM(221), SITE(89427), t130814, uint32_t(3)); }); });
(void)({ const Value t130815 = p_60136; ({ const Value t130816[] = {Value((-0.19)), Value((num(h4_60137) - 0.025)), Value(0.38), Value(0.025), TX(210), Value(1.0), Value(0.008)}; invoke(t130815, NM(126), SITE(89428), t130816, uint32_t(7)); }); });
return undefined;
}
// function 51787
Value w9568(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_60319 = c.fn->held_()[0]; const Value f3_60320 = c.fn->held_()[1]; const Value d_60321 = c.fn->held_()[2]; const Value w_60322 = c.fn->held_()[3];  Value p2_60334 = c[0]; 
return ({ const Value t131535[] = {p2_60334, s2_60319, f3_60320, d_60321, w_60322}; call(G.head2_1544, undefined, t131535, uint32_t(5)); });
}
// lift 51871
Value w9588(const Call& c) { (void)c;      
return undefined;
}
// H6 60367
Value f9906(double u_62095, Value K_62083, Value i_62084, double d_62086) { 
return add(add(({ const Value t135673 = get(K_62083, NM(78), SITE(92383)); ({ const Value t135674[] = {f9905(u_62095, i_62084, d_62086), Value(f9904(u_62095))}; invoke(t135673, NM(53), SITE(92384), t135674, uint32_t(2)); }); }), Value(1.2)), Value((2.6 * Jmax(0.0, std::sin((u_62095 * 21.0))))));
}
// share 60584
Value w9943(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_62263 = c.fn->held_()[0]; const Value K_62254 = c.fn->held_()[1];  Value X_62271 = c[0]; 
return Value(({ Value t136072 = ({ const Value t136068[] = {({ const Value t136069[] = {sd_62263, Value(1671.0), Value((num(X_62271) / 640.0))}; call(G.noise_225, undefined, t136069, uint32_t(3)); }), Value((-0.1)), Value(0.1)}; call(G.ease_223, undefined, t136068, uint32_t(3)); }); (num(t136072) * num(({ const Value t136070 = get(K_62254, NM(119), SITE(92609)); ({ const Value t136071[] = {X_62271, Value(function(w9944, "", 1, {}, 2))}; invoke(t136070, NM(302), SITE(92610), t136071, uint32_t(2)); }); }))); }));
}
// function 60612
Value w9947(const Call& c) { (void)c;     Value R3_62302 = c[0]; 
return Value((truthy(get(R3_62302, NM(1823), SITE(92613))) ? 1.0 : 0.0));
}
// table4 61141
Value w10003(const Call& c) { (void)c;     Value P14_62459 = c[0]; Value a2_62460 = c[1]; Value t136265 = c[2]; if (t136265.undef()) t136265 = Value(1.8); Value w_62461 = t136265; 
(void)({ const Value t136266 = P14_62459; ({ const Value t136267[] = {a2_62460, Value(0.7), w_62461, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t136266, NM(82), SITE(92792), t136267, uint32_t(5)); }); });
(void)({ const Value t136268 = P14_62459; ({ const Value t136269[] = {listed({listed({listed({add(a2_62460, Value(0.2)), Value(0.0)}), listed({add(a2_62460, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_62460, w_62461)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_62460, w_62461)) - 0.2)), Value(0.7)})}), listed({listed({Value((num(a2_62460) - 0.3)), Value(0.42)}), listed({add(a2_62460, Value(0.2)), Value(0.42)})}), listed({listed({Value((num(add(a2_62460, w_62461)) - 0.2)), Value(0.42)}), listed({add(add(a2_62460, w_62461), Value(0.3)), Value(0.42)})})}), get(P14_62459, NM(239), SITE(92793)), Value(Jmax(1.0, (0.06 * num(get(P14_62459, NM(235), SITE(92794))))))}; invoke(t136268, NM(246), SITE(92795), t136269, uint32_t(3)); }); });
return undefined;
}
// washing 61234
Value w10013(const Call& c) { Globals& G = *now_; (void)c;     Value K_62521 = c[0]; Value q2_62522 = c[1]; Value T4_62523 = c[2]; 
Value P14_62524 = f126(K_62521, T4_62523, undefined); Value w_62525 = ({ const Value t136383[] = {Value((num(({ const Value t136384 = get(get(K_62521, NM(120), SITE(92846)), NM(319), SITE(92847)); truthy(t136384) ? t136384 : Value(2.0); })) / 9.0)), Value(0.0), Value(1.0)}; call(G.clamp4_220, undefined, t136383, uint32_t(3)); });
(void)({ const Value t136385 = P14_62524; ({ const Value t136386[] = {listed({listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(2.2)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.2)})})}), listed({Value(120.0), Value(94.0), Value(70.0)}), Value(1.3)}; invoke(t136385, NM(246), SITE(92848), t136386, uint32_t(3)); }); });
(void)({ const Value t136387 = P14_62524; ({ const Value t136388[] = {listed({({ const Value t136389 = global(NM(154), SITE(92849)); ({ const Value t136390[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w10014, "", 2, {}, 2))}; invoke(t136389, NM(100), SITE(92850), t136390, uint32_t(2)); }); })}), get(P14_62524, NM(239), SITE(92851)), Value(0.8)}; invoke(t136387, NM(246), SITE(92852), t136388, uint32_t(3)); }); });
if (truthy(({ const bool t136392 = (less(get(get(K_62521, NM(120), SITE(92853)), NM(103), SITE(92854)), Value(0.1), 1) || less(get(get(K_62521, NM(171), SITE(92855)), NM(352), SITE(92856)), Value(0.0), 0)); t136392 ? Value(t136392) : ({ const Value t136391[] = {K_62521}; call(G.snowy3_1855, undefined, t136391, uint32_t(1)); }); }))) {
return undefined;
}
{ double e_62528 = 0.0;
for (; (e_62528 < 7.0); (e_62528 = (e_62528 + 1.0))) {
{
double a2_62529 = ((-3.5) + (e_62528 * 1.02)); double b_62530 = (2.06 - (0.3 * std::sin((((e_62528 + 0.6) / 8.0) * M_PI)))); double s2_62531 = ({ double t136395 = ((0.12 * std::sin(({ double t136394 = (num(get(K_62521, NM(123), SITE(92857))) * 2.0); (t136394 + e_62528); }))) * num(w_62525)); (t136395 + (0.3 * num(w_62525))); });
(void)({ const Value t136396 = P14_62524; ({ const Value t136397[] = {listed({listed({Value(a2_62529), Value(b_62530)}), listed({Value((a2_62529 + 0.75)), Value(b_62530)}), listed({Value(((a2_62529 + 0.75) + s2_62531)), Value((b_62530 - 0.85))}), listed({Value((a2_62529 + s2_62531)), Value((b_62530 - 0.85))})}), ({ Value t136398 = listed({listed({Value(236.0), Value(234.0), Value(226.0)}), listed({Value(150.0), Value(178.0), Value(200.0)}), listed({Value(214.0), Value(120.0), Value(110.0)}), listed({Value(236.0), Value(226.0), Value(180.0)})}); element(t136398, double(i32((e_62528 * 3.0)) & i32(3.0))); })}; invoke(t136396, NM(245), SITE(92858), t136397, uint32_t(2)); }); });
}
} }
return undefined;
}
// species 61832
Value w10068(const Call& c) { (void)c;     Value r_62776 = c[0]; Value d_62777 = c[1]; Value H6_62778 = c[2]; 
return (less(r_62776, Value(0.55), 0) ? listed({TX(1774), Value(9.0), Value(18.0)}) : (less(r_62776, Value(0.74), 0) ? listed({TX(105), Value(7.0), Value(15.0)}) : (less(r_62776, Value(0.88), 0) ? listed({TX(7355), Value(0.9), Value(2.0)}) : listed({TX(110), Value(0.8), Value(2.6)}))));
}
// function 61889
Value w10070(const Call& c) { (void)c;   const Value h4_62780 = c.fn->held_()[0];  Value s2_62782 = c[0]; 
Value l_62783 = Value(array()); double n3_62784 = 9.0;
{ double e_62785 = 0.0;
for (; (e_62785 <= n3_62784); (e_62785 = (e_62785 + 1.0))) {
(void)({ const Value t136948 = l_62783; ({ const Value t136949[] = {listed({Value((-(0.03 + ({ double t136951 = (0.085 * std::sin((M_PI * (0.18 + ((0.8 * e_62785) / n3_62784))))); (t136951 * (0.85 + (0.3 * num(({ const Value t136950[] = {s2_62782, Value(e_62785)}; call(h4_62780, undefined, t136950, uint32_t(2)); }))))); })))), Value(((e_62785 / n3_62784) * 0.96))})}; invoke(t136948, NM(2), SITE(93188), t136949, uint32_t(1)); }); });
} }
(void)({ const Value t136952 = l_62783; ({ const Value t136953[] = {listed({Value(0.0), Value(1.0)})}; invoke(t136952, NM(2), SITE(93189), t136953, uint32_t(1)); }); });
{ double e_62786 = n3_62784;
for (; (e_62786 >= 0.0); (e_62786 = (e_62786 - 1.0))) {
(void)({ const Value t136955 = l_62783; ({ const Value t136956[] = {listed({Value((0.03 + ({ double t136958 = (0.085 * std::sin((M_PI * (0.18 + ((0.8 * e_62786) / n3_62784))))); (t136958 * (0.85 + (0.3 * num(({ const Value t136957[] = {s2_62782, Value(e_62786), Value(1.0)}; call(h4_62780, undefined, t136957, uint32_t(3)); }))))); }))), Value(((e_62786 / n3_62784) * 0.96))})}; invoke(t136955, NM(2), SITE(93190), t136956, uint32_t(1)); }); });
} }
(void)({ const Value t136961 = ({ const Value t136959 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t136960[] = {Value(function(w10071, "", 1, {h4_62780, s2_62782}, 2))}; invoke(t136959, NM(16), SITE(93191), t136960, uint32_t(1)); }); }); set(l_62783, NM(243), t136961, SITE(93192)); t136961; });
return l_62783;
}
// neonText 62118
Value w10100(const Call& c) { Globals& G = *now_; (void)c;     Value K_62901 = c[0]; Value P14_62902 = c[1]; Value t_62903 = c[2]; Value a2_62904 = c[3]; Value b_62905 = c[4]; Value h4_62906 = c[5]; Value col_62907 = c[6]; Value t137244 = c[7]; if (t137244.undef()) t137244 = Value(1.0); Value on13_62908 = t137244; Value t137245 = c[8]; if (t137245.undef()) t137245 = TX(11); Value al_62909 = t137245; 
double n3_62910 = (num(get(get(K_62901, NM(171), SITE(93369)), NM(203), SITE(93370))) * num(on13_62908)); const Value t137246 = K_62901; needObject(t137246); Value c2_62911 = get(t137246, NM(128), SITE(93371));
if (((num(h4_62906) * num(get(P14_62902, NM(235), SITE(93372)))) < 3.4)) {
return undefined;
}
(void)({ const Value t137249 = ({ const Value t137247 = K_62901; ({ const Value t137248[] = {Value((num(h4_62906) * num(get(P14_62902, NM(235), SITE(93373))))), Value(700.0)}; invoke(t137247, NM(283), SITE(93374), t137248, uint32_t(2)); }); }); set(c2_62911, NM(24), t137249, SITE(93375)); t137249; });
(void)({ const Value t137250 = al_62909; set(c2_62911, NM(28), t137250, SITE(93376)); t137250; });
Value q2_62912 = ({ const Value t137251[] = {Value(n3_62910), Value(0.02), Value(0.4)}; call(G.ease_223, undefined, t137251, uint32_t(3)); });
if ((n3_62910 > 0.02)) {
{
(void)({ const Value t137254 = ({ const Value t137252 = K_62901; ({ const Value t137253[] = {col_62907, Value((0.3 * n3_62910))}; invoke(t137252, NM(233), SITE(93377), t137253, uint32_t(2)); }); }); set(c2_62911, NM(158), t137254, SITE(93378)); t137254; });
(void)({ const double t137255 = 3.0; set(c2_62911, NM(162), Value(t137255), SITE(93379)); t137255; });
(void)({ const Value t137256 = c2_62911; ({ const Value t137257[] = {t_62903, ({ const Value t137258 = P14_62902; ({ const Value t137259[] = {a2_62904}; invoke(t137258, NM(83), SITE(93380), t137259, uint32_t(1)); }); }), ({ const Value t137260 = P14_62902; ({ const Value t137261[] = {b_62905}; invoke(t137260, NM(241), SITE(93381), t137261, uint32_t(1)); }); })}; invoke(t137256, NM(1739), SITE(93382), t137257, uint32_t(3)); }); });
}
}
(void)({ const Value t137274 = ({ const Value t137262 = K_62901; ({ const Value t137263[] = {({ const Value t137264 = K_62901; ({ const Value t137265[] = {({ const Value t137266 = K_62901; ({ const Value t137267[] = {({ const Value t137268 = get(K_62901, NM(171), SITE(93383)); ({ const Value t137269[] = {({ const Value t137270 = K_62901; ({ const Value t137271[] = {col_62907, G.WHITE9_1882, Value(0.3)}; invoke(t137270, NM(234), SITE(93384), t137271, uint32_t(3)); }); })}; invoke(t137268, NM(267), SITE(93385), t137269, uint32_t(1)); }); }), get(get(K_62901, NM(171), SITE(93386)), NM(78), SITE(93387)), Value(0.15)}; invoke(t137266, NM(234), SITE(93388), t137267, uint32_t(3)); }); }), ({ const Value t137272 = K_62901; ({ const Value t137273[] = {col_62907, G.WHITE9_1882, Value(0.45)}; invoke(t137272, NM(234), SITE(93389), t137273, uint32_t(3)); }); }), q2_62912}; invoke(t137264, NM(234), SITE(93390), t137265, uint32_t(3)); }); }), Value((1.0 - ((num(q2_62912) * 0.7) * (1.0 - n3_62910))))}; invoke(t137262, NM(233), SITE(93391), t137263, uint32_t(2)); }); }); set(c2_62911, NM(25), t137274, SITE(93392)); t137274; });
(void)({ const Value t137275 = c2_62911; ({ const Value t137276[] = {t_62903, ({ const Value t137277 = P14_62902; ({ const Value t137278[] = {a2_62904}; invoke(t137277, NM(83), SITE(93393), t137278, uint32_t(1)); }); }), ({ const Value t137279 = P14_62902; ({ const Value t137280[] = {b_62905}; invoke(t137279, NM(241), SITE(93394), t137280, uint32_t(1)); }); })}; invoke(t137275, NM(29), SITE(93395), t137276, uint32_t(3)); }); });
(void)({ const Value t137281 = TX(12); set(c2_62911, NM(28), t137281, SITE(93396)); t137281; });
(void)({ const double t137282 = 1.0; set(c2_62911, NM(162), Value(t137282), SITE(93397)); t137282; });
return undefined;
}
// prickly 62186
Value w10111(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62966 = c[0]; 
Value m3_62967 = Value(array());
for (Walk t137332(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t137332.next();) { Value d_62980 = t137332.now();
(void)({ double t137334 = (num(d_62980) * 0.22); double t137335 = (num(d_62980) * 0.5); double t137336 = (0.22 + (0.06 * num(({ const Value t137333[] = {s2_62966, add(d_62980, Value(5.0))}; call(G.hash_224, undefined, t137333, uint32_t(2)); })))); f10112(t137334, 0.0, t137335, t137336, (truthy(d_62980) ? 1.0 : 2.0), m3_62967, s2_62966); });
}
return ({ const Value t137337[] = {({ const Value t137338[] = {m3_62967}; call(G.many_1895, undefined, t137338, uint32_t(1)); }), Value(0.62)}; call(G.low3_1896, undefined, t137337, uint32_t(2)); });
}
// trailers 62977
Value w10156(const Call& c) { Globals& G = *now_; (void)c;     Value K_63240 = c[0]; Value i_63241 = c[1]; Value T4_63242 = c[2]; 
const Value t138173 = T4_63242; needObject(t138173); Value r_63243 = get(t138173, NM(126), SITE(93875)); Value P14_63244 = ({ const Value t138174[] = {K_63240, get(T4_63242, NM(83), SITE(93876)), add(get(T4_63242, NM(8), SITE(93877)), Value(1.0)), get(T4_63242, NM(235), SITE(93878)), get(T4_63242, NM(48), SITE(93879))}; call(G.pen4_1889, undefined, t138174, uint32_t(5)); }); Value mat5_63245 = ({ const Value t138175[] = {K_63240}; call(G.near5_1887, undefined, t138175, uint32_t(1)); }); const Value t138176 = K_63240; needObject(t138176); Value c2_63246 = get(t138176, NM(128), SITE(93880)); Value L3_63247 = get(t138176, NM(171), SITE(93881)); Value silver_63248 = listed({({ const Value t138177[] = {listed({Value(186.0), Value(194.0), Value(198.0)})}; call(mat5_63245, undefined, t138177, uint32_t(1)); }), ({ const Value t138178[] = {listed({Value(172.0), Value(182.0), Value(188.0)})}; call(mat5_63245, undefined, t138178, uint32_t(1)); }), ({ const Value t138179[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; call(mat5_63245, undefined, t138179, uint32_t(1)); })});
(void)({ const double t138180 = 1.0; set(c2_63246, NM(162), Value(t138180), SITE(93882)); t138180; });
{ double j_63253 = 0.0;
for (; (j_63253 < 3.0); (j_63253 = (j_63253 + 1.0))) {
{
double a2_63254 = ((-17.0) + (j_63253 * 13.0)); double w_63255 = (6.6 + (1.4 * num(({ const Value t138182[] = {Value(j_63253)}; call(r_63243, undefined, t138182, uint32_t(1)); }))));
(void)({ const Value t138183 = P14_63244; ({ const Value t138184[] = {Value((a2_63254 + (w_63255 * 0.5))), Value(0.36), Value(0.36), ({ const Value t138185[] = {listed({Value(38.0), Value(38.0), Value(40.0)})}; call(mat5_63245, undefined, t138185, uint32_t(1)); }), Value(true)}; invoke(t138183, NM(231), SITE(93883), t138184, uint32_t(5)); }); });
(void)({ const Value t138186 = c2_63246; invoke(t138186, NM(159), SITE(93884), nullptr, uint32_t(0)); });
Value X_63256 = get(P14_63244, NM(83), SITE(93885)); Value Y_63257 = get(P14_63244, NM(241), SITE(93886));
(void)({ const Value t138187 = c2_63246; ({ const Value t138188[] = {({ const Value t138189[] = {Value(a2_63254)}; call(X_63256, undefined, t138189, uint32_t(1)); }), ({ const Value t138190[] = {Value(0.6)}; call(Y_63257, undefined, t138190, uint32_t(1)); })}; invoke(t138187, NM(166), SITE(93887), t138188, uint32_t(2)); }); });
(void)({ const Value t138191 = c2_63246; ({ const Value t138192[] = {({ const Value t138193[] = {Value((a2_63254 - 0.5))}; call(X_63256, undefined, t138193, uint32_t(1)); }), ({ const Value t138194[] = {Value(2.7)}; call(Y_63257, undefined, t138194, uint32_t(1)); }), ({ const Value t138195[] = {Value((a2_63254 + 1.5))}; call(X_63256, undefined, t138195, uint32_t(1)); }), ({ const Value t138196[] = {Value(2.85)}; call(Y_63257, undefined, t138196, uint32_t(1)); })}; invoke(t138191, NM(212), SITE(93888), t138192, uint32_t(4)); }); });
(void)({ const Value t138197 = c2_63246; ({ const Value t138198[] = {({ const Value t138199[] = {Value(((a2_63254 + w_63255) - 1.5))}; call(X_63256, undefined, t138199, uint32_t(1)); }), ({ const Value t138200[] = {Value(2.85)}; call(Y_63257, undefined, t138200, uint32_t(1)); })}; invoke(t138197, NM(165), SITE(93889), t138198, uint32_t(2)); }); });
(void)({ const Value t138201 = c2_63246; ({ const Value t138202[] = {({ const Value t138203[] = {Value(((a2_63254 + w_63255) + 0.5))}; call(X_63256, undefined, t138203, uint32_t(1)); }), ({ const Value t138204[] = {Value(2.7)}; call(Y_63257, undefined, t138204, uint32_t(1)); }), ({ const Value t138205[] = {Value((a2_63254 + w_63255))}; call(X_63256, undefined, t138205, uint32_t(1)); }), ({ const Value t138206[] = {Value(0.6)}; call(Y_63257, undefined, t138206, uint32_t(1)); })}; invoke(t138201, NM(212), SITE(93890), t138202, uint32_t(4)); }); });
(void)({ const Value t138207 = c2_63246; invoke(t138207, NM(164), SITE(93891), nullptr, uint32_t(0)); });
(void)({ const Value t138208 = element(silver_63248, j_63253); set(c2_63246, NM(25), t138208, SITE(93892)); t138208; });
(void)({ const Value t138209 = c2_63246; invoke(t138209, NM(161), SITE(93893), nullptr, uint32_t(0)); });
(void)({ const Value t138210 = get(T4_63242, NM(48), SITE(93894)); set(c2_63246, NM(158), t138210, SITE(93895)); t138210; });
(void)({ const Value t138211 = c2_63246; invoke(t138211, NM(163), SITE(93896), nullptr, uint32_t(0)); });
(void)({ const Value t138212 = P14_63244; ({ const Value t138213[] = {listed({listed({listed({Value((a2_63254 - 0.1)), Value(1.1)}), listed({Value(((a2_63254 + w_63255) + 0.1)), Value(1.1)})}), listed({listed({Value((a2_63254 + (w_63255 * 0.3))), Value(0.6)}), listed({Value((a2_63254 + (w_63255 * 0.3))), Value(2.8)})}), listed({listed({Value((a2_63254 + (w_63255 * 0.72))), Value(0.6)}), listed({Value((a2_63254 + (w_63255 * 0.72))), Value(2.8)})})}), ({ const Value t138214 = K_63240; ({ const Value t138215[] = {G.BLACK8_1884, Value(0.2)}; invoke(t138214, NM(233), SITE(93897), t138215, uint32_t(2)); }); }), Value(0.7)}; invoke(t138212, NM(246), SITE(93898), t138213, uint32_t(3)); }); });
(void)({ const Value t138216 = P14_63244; ({ const Value t138217[] = {Value((a2_63254 + 0.7)), Value(1.5), Value(1.1), Value(0.8), ({ const Value t138218[] = {K_63240, ({ const Value t138219[] = {Value((10.0 + j_63253))}; call(r_63243, undefined, t138219, uint32_t(1)); })}; call(G.pane2_1888, undefined, t138218, uint32_t(2)); })}; invoke(t138216, NM(82), SITE(93899), t138217, uint32_t(5)); }); });
(void)({ const Value t138220 = P14_63244; ({ const Value t138221[] = {Value((a2_63254 + (w_63255 * 0.44))), Value(0.65), Value(0.9), Value(1.9), ({ const Value t138222[] = {({ Value t138223 = listed({listed({Value(84.0), Value(142.0), Value(148.0)}), listed({Value(186.0), Value(84.0), Value(66.0)}), listed({Value(206.0), Value(160.0), Value(76.0)})}); element(t138223, j_63253); })}; call(mat5_63245, undefined, t138222, uint32_t(1)); })}; invoke(t138220, NM(82), SITE(93900), t138221, uint32_t(5)); }); });
(void)({ const Value t138224 = P14_63244; ({ const Value t138225[] = {Value((a2_63254 + (w_63255 * 0.76))), Value(1.5), Value(1.0), Value(0.8), ({ const Value t138226[] = {K_63240, ({ const Value t138227[] = {Value((14.0 + j_63253))}; call(r_63243, undefined, t138227, uint32_t(1)); })}; call(G.pane2_1888, undefined, t138226, uint32_t(2)); })}; invoke(t138224, NM(82), SITE(93901), t138225, uint32_t(5)); }); });
(void)({ const Value t138228 = P14_63244; ({ const Value t138229[] = {Value(((a2_63254 + w_63255) - 0.1)), Value(0.6), Value(1.2), Value(0.12), ({ const Value t138230[] = {listed({Value(90.0), Value(88.0), Value(86.0)})}; call(mat5_63245, undefined, t138230, uint32_t(1)); }), Value(false)}; invoke(t138228, NM(82), SITE(93902), t138229, uint32_t(6)); }); });
if ((j_63253 < 2.0)) {
{
(void)({ const Value t138231 = P14_63244; ({ const Value t138232[] = {listed({listed({Value((a2_63254 + (w_63255 * 0.36))), Value(2.55)}), listed({Value(((a2_63254 + (w_63255 * 0.36)) + 0.3)), Value(2.75)}), listed({Value(((a2_63254 + w_63255) + 0.6)), Value(2.5)}), listed({Value(((a2_63254 + w_63255) + 1.0)), Value(2.15)})}), ({ const Value t138233[] = {({ Value t138234 = listed({listed({Value(206.0), Value(96.0), Value(74.0)}), listed({Value(88.0), Value(150.0), Value(156.0)})}); element(t138234, j_63253); })}; call(mat5_63245, undefined, t138233, uint32_t(1)); })}; invoke(t138231, NM(245), SITE(93903), t138232, uint32_t(2)); }); });
(void)({ const Value t138235 = P14_63244; ({ const Value t138236[] = {listed({listed({listed({Value(((a2_63254 + w_63255) + 0.9)), Value(2.2)}), listed({Value(((a2_63254 + w_63255) + 0.9)), Value(0.0)})})})}; invoke(t138235, NM(246), SITE(93904), t138236, uint32_t(1)); }); });
}
}
}
} }
Value l_63249 = Value(array()); Value bulbs2_63250 = Value(array());
{ double j_63258 = 0.0;
for (; (j_63258 < 3.0); (j_63258 = (j_63258 + 1.0))) {
{
double a2_63259 = ((-17.0) + (j_63258 * 13.0)); double b_63260 = (a2_63259 + 13.0);
{ double e_63261 = 0.0;
for (; (e_63261 <= 8.0); (e_63261 = (e_63261 + 1.0))) {
{
double u_63262 = (e_63261 / 8.0); double y_63263 = (4.3 - (1.1 * std::sin((u_63262 * M_PI))));
(void)({ const Value t138239 = l_63249; ({ const Value t138240[] = {listed({({ const Value t138241[] = {Value(a2_63259), Value(b_63260), Value(u_63262)}; call(G.mix3_221, undefined, t138241, uint32_t(3)); }), Value(y_63263)})}; invoke(t138239, NM(2), SITE(93905), t138240, uint32_t(1)); }); });
(void)({ const Value t138242 = bulbs2_63250; ({ const Value t138243[] = {listed({({ const Value t138244[] = {Value(a2_63259), Value(b_63260), Value(u_63262)}; call(G.mix3_221, undefined, t138244, uint32_t(3)); }), Value((y_63263 - 0.14)), Value(({ double t138245 = e_63261; (t138245 + (j_63258 * 9.0)); }))})}; invoke(t138242, NM(2), SITE(93906), t138243, uint32_t(1)); }); });
}
} }
(void)({ const Value t138246 = P14_63244; ({ const Value t138247[] = {listed({listed({listed({Value(a2_63259), Value(0.0)}), listed({Value(a2_63259), Value(4.3)})})})}; invoke(t138246, NM(246), SITE(93907), t138247, uint32_t(1)); }); });
}
} }
(void)({ const Value t138248 = P14_63244; ({ const Value t138249[] = {listed({l_63249}), ({ const Value t138250 = K_63240; ({ const Value t138251[] = {G.BLACK8_1884, Value(0.4)}; invoke(t138250, NM(233), SITE(93908), t138251, uint32_t(2)); }); }), Value(0.7)}; invoke(t138248, NM(246), SITE(93909), t138249, uint32_t(3)); }); });
if (less(get(L3_63247, NM(203), SITE(93910)), Value(0.01), 1)) {
for (Walk t138252(bulbs2_63250); t138252.next();) { const Value t138253 = listOf(t138252.now()); Value a2_63264 = element(t138253, 0.0); Value b_63265 = element(t138253, 1.0); Value e_63266 = element(t138253, 2.0);
{
(void)({ const Value t138257 = ({ const Value t138254 = K_63240; ({ const Value t138255[] = {({ Value t138256 = listed({listed({Value(255.0), Value(210.0), Value(140.0)}), listed({Value(255.0), Value(140.0), Value(110.0)}), listed({Value(150.0), Value(220.0), Value(190.0)})}); element(t138256, Jmod(num(e_63266), 3.0)); }), get(L3_63247, NM(203), SITE(93911))}; invoke(t138254, NM(233), SITE(93912), t138255, uint32_t(2)); }); }); set(c2_63246, NM(25), t138257, SITE(93913)); t138257; });
(void)({ const Value t138258 = c2_63246; ({ const Value t138259[] = {Value((num(({ const Value t138260 = P14_63244; ({ const Value t138261[] = {a2_63264}; invoke(t138260, NM(83), SITE(93914), t138261, uint32_t(1)); }); })) - 0.9)), Value((num(({ const Value t138262 = P14_63244; ({ const Value t138263[] = {b_63265}; invoke(t138262, NM(241), SITE(93915), t138263, uint32_t(1)); }); })) - 0.9)), Value(1.9), Value(1.9)}; invoke(t138258, NM(44), SITE(93916), t138259, uint32_t(4)); }); });
}
}
}
Value pink_63251 = ({ const Value t138264[] = {listed({Value(220.0), Value(122.0), Value(140.0)})}; call(mat5_63245, undefined, t138264, uint32_t(1)); });
for (Walk t138265(listed({Value(21.6), Value(23.0)})); t138265.next();) { Value a2_63267 = t138265.now();
{
(void)({ const Value t138266 = P14_63244; ({ const Value t138267[] = {listed({listed({listed({a2_63267, Value(0.0)}), listed({a2_63267, Value(0.6)})})})}; invoke(t138266, NM(246), SITE(93917), t138267, uint32_t(1)); }); });
(void)({ const Value t138268 = P14_63244; ({ const Value t138269[] = {listed({listed({Value((num(a2_63267) - 0.32)), Value(0.62)}), listed({add(a2_63267, Value(0.1)), Value(0.9)}), listed({add(a2_63267, Value(0.26)), Value(0.74)}), listed({add(a2_63267, Value(0.06)), Value(0.56)})}), pink_63251, Value(false)}; invoke(t138268, NM(245), SITE(93918), t138269, uint32_t(3)); }); });
(void)({ const Value t138270 = P14_63244; ({ const Value t138271[] = {listed({listed({listed({add(a2_63267, Value(0.2)), Value(0.74)}), listed({add(a2_63267, Value(0.34)), Value(1.02)}), listed({add(a2_63267, Value(0.22)), Value(1.18)}), listed({add(a2_63267, Value(0.4)), Value(1.12)})})}), pink_63251, Value(1.3)}; invoke(t138270, NM(246), SITE(93919), t138271, uint32_t(3)); }); });
}
}
double camp2_63252 = ({ Value t138275 = ({ const Value t138272[] = {K_63240, ({ const Value t138273[] = {Value(66.0)}; call(r_63243, undefined, t138273, uint32_t(1)); }), Value(0.0), Value((-4.0))}; call(G.night__1921, undefined, t138272, uint32_t(4)); }); (num(t138275) * (1.0 - num(({ const Value t138274[] = {get(get(K_63240, NM(120), SITE(93920)), NM(103), SITE(93921)), Value(0.04), Value(0.16)}; call(G.ease_223, undefined, t138274, uint32_t(3)); })))); });
(void)({ const Value t138276[] = {K_63240, Value(camp2_63252), Value(function(w10157, "", 0, {i_63241, K_63240, P14_63244, T4_63242, L3_63247}, 2))}; call(G.shown_1922, undefined, t138276, uint32_t(3)); });
(void)({ const Value t138277[] = {K_63240, Value(((1.0 - num(({ const Value t138278[] = {K_63240, ({ const Value t138279[] = {Value(66.0)}; call(r_63243, undefined, t138279, uint32_t(1)); }), Value(2.0), Value((-2.0))}; call(G.night__1921, undefined, t138278, uint32_t(4)); }))) * (1.0 - camp2_63252))), Value(function(w10158, "", 0, {K_63240, i_63241}, 2))}; call(G.shown_1922, undefined, t138277, uint32_t(3)); });
return undefined;
}
// straight 63244
Value w10179(const Call& c) { Globals& G = *now_; (void)c;     Value K_63394 = c[0]; Value q2_63395 = c[1]; Value T4_63396 = c[2]; 
return ({ const Value t138810[] = {K_63394, get(T4_63396, NM(7), SITE(94298)), get(T4_63396, NM(8), SITE(94299)), get(T4_63396, NM(235), SITE(94300)), get(T4_63396, NM(239), SITE(94301))}; call(G.pen4_1889, undefined, t138810, uint32_t(5)); });
}
// shop 63775
Value w10238(const Call& c) { Globals& G = *now_; (void)c;     Value K_63709 = c[0]; Value i_63710 = c[1]; Value B12_63711 = c[2]; Value T4_63712 = c[3]; 
Value P14_63713 = ({ const Value t139635[] = {K_63709, ({ const Value t139636 = B12_63711; ({ const Value t139637[] = {Value(0.0)}; invoke(t139636, NM(83), SITE(94878), t139637, uint32_t(1)); }); }), ({ const Value t139638 = B12_63711; ({ const Value t139639[] = {Value(0.0)}; invoke(t139638, NM(241), SITE(94879), t139639, uint32_t(1)); }); }), get(B12_63711, NM(235), SITE(94880)), get(T4_63712, NM(239), SITE(94881))}; call(G.pen4_1889, undefined, t139635, uint32_t(5)); }); Value acc_63716 = ({ const Value t139640 = K_63709; ({ const Value t139641[] = {({ const Value t139642 = T4_63712; ({ const Value t139643[] = {get(T4_63712, NM(867), SITE(94882))}; invoke(t139642, NM(633), SITE(94883), t139643, uint32_t(1)); }); })}; invoke(t139640, NM(233), SITE(94884), t139641, uint32_t(1)); }); }); const Value t139644 = K_63709; needObject(t139644); Value c2_63717 = get(t139644, NM(128), SITE(94885)); Value L3_63718 = get(t139644, NM(171), SITE(94886));
(void)({ const double t139645 = 1.0; set(c2_63717, NM(162), Value(t139645), SITE(94887)); t139645; });
(void)({ const Value t139646 = P14_63713; ({ const Value t139647[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.4), f10240(listed({Value(214.0), Value(194.0), Value(160.0)}), K_63709, T4_63712)}; invoke(t139646, NM(82), SITE(94888), t139647, uint32_t(5)); }); });
(void)({ const Value t139648 = P14_63713; ({ const Value t139649[] = {Value((-7.4)), Value(3.4), Value(15.8), Value(1.7), f10240(listed({Value(164.0), Value(82.0), Value(60.0)}), K_63709, T4_63712)}; invoke(t139648, NM(82), SITE(94889), t139649, uint32_t(5)); }); });
(void)({ const Value t139650 = P14_63713; ({ const Value t139651[] = {Value((-6.4)), Value(3.24), Value(9.4), Value(0.92), f10240(listed({Value(70.0), Value(44.0), Value(38.0)}), K_63709, T4_63712)}; invoke(t139650, NM(82), SITE(94890), t139651, uint32_t(5)); }); });
(void)({ const Value t139652[] = {K_63709, P14_63713, ({ const Value t139653 = get(i_63710, NM(64), SITE(94891)); truthy(t139653) ? t139653 : TX(4952); }), Value((-1.7)), Value(3.42), Value(Jmin(0.74, (15.0 / num(lengthOf(({ const Value t139654 = get(i_63710, NM(64), SITE(94892)); truthy(t139654) ? t139654 : TX(4952); }), SITE(94893)))))), get(G.NEON2_1886, NM(896), SITE(94894)), ({ const Value t139655[] = {K_63709, get(i_63710, NM(106), SITE(94895))}; call(G.flick_1893, undefined, t139655, uint32_t(2)); })}; call(G.neonText_1892, undefined, t139652, uint32_t(8)); });
(void)({ const Value t139656 = T4_63712; ({ const Value t139657[] = {B12_63711}; invoke(t139656, NM(419), SITE(94896), t139657, uint32_t(1)); }); });
(void)({ const Value t139658 = P14_63713; ({ const Value t139659[] = {listed({listed({Value((-8.4)), Value(2.7)}), listed({Value((-8.0)), Value(3.2)}), listed({Value(9.0), Value(3.2)}), listed({Value(9.4), Value(2.7)})}), f10240(listed({Value(132.0), Value(98.0), Value(76.0)}), K_63709, T4_63712)}; invoke(t139658, NM(245), SITE(94897), t139659, uint32_t(2)); }); });
(void)({ const Value t139660 = P14_63713; ({ const Value t139661[] = {({ const Value t139662 = listed({Value((-8.1)), Value((-4.4)), Value(1.6), Value(5.4), Value(9.1)}); ({ const Value t139663[] = {Value(function(w10241, "", 1, {}, 2))}; invoke(t139662, NM(16), SITE(94898), t139663, uint32_t(1)); }); }), f10240(listed({Value(140.0), Value(108.0), Value(84.0)}), K_63709, T4_63712), Value(Jmax(1.5, (0.14 * num(get(B12_63711, NM(235), SITE(94899))))))}; invoke(t139660, NM(246), SITE(94900), t139661, uint32_t(3)); }); });
(void)({ const Value t139664 = P14_63713; ({ const Value t139665[] = {Value((-8.5)), Value(0.0), Value(18.0), Value(0.2), f10240(listed({Value(140.0), Value(112.0), Value(86.0)}), K_63709, T4_63712)}; invoke(t139664, NM(82), SITE(94901), t139665, uint32_t(5)); }); });
(void)({ const Value t139666 = P14_63713; ({ const Value t139667[] = {Value(6.5), Value(0.2), Value(1.3), Value(1.5), f10240(listed({Value(222.0), Value(226.0), Value(226.0)}), K_63709, T4_63712)}; invoke(t139666, NM(82), SITE(94902), t139667, uint32_t(5)); }); });
(void)({ const Value t139668 = P14_63713; ({ const Value t139669[] = {TX(6714), Value(7.15), Value(0.8), Value(0.56), ({ const Value t139670 = K_63709; ({ const Value t139671[] = {listed({Value(52.0), Value(92.0), Value(150.0)}), Value(0.95)}; invoke(t139670, NM(233), SITE(94903), t139671, uint32_t(2)); }); })}; invoke(t139668, NM(37), SITE(94904), t139669, uint32_t(5)); }); });
(void)({ const Value t139672 = P14_63713; ({ const Value t139673[] = {Value(9.9), Value(0.0), Value(0.9), Value(1.9), f10240(listed({Value(176.0), Value(56.0), Value(46.0)}), K_63709, T4_63712)}; invoke(t139672, NM(82), SITE(94905), t139673, uint32_t(5)); }); });
(void)({ const Value t139674 = P14_63713; ({ const Value t139675[] = {TX(7510), Value(10.35), Value(1.2), Value(0.38), ({ const Value t139676 = K_63709; ({ const Value t139677[] = {G.WHITE9_1882, Value(0.9)}; invoke(t139676, NM(233), SITE(94906), t139677, uint32_t(2)); }); })}; invoke(t139674, NM(37), SITE(94907), t139675, uint32_t(5)); }); });
Value Q2_63719 = ({ Obj* t139678 = object(2); copyInto(t139678, P14_63713); t139678->put(NM(241), Value(function(w10242, "Y", 1, {P14_63713}, 2))); Value{t139678}; });
if (less(f10239(3.0, i_63710), Value(0.75), 0)) {
(void)({ const Value t139679[] = {K_63709, ({ Obj* t139680 = object(3); copyInto(t139680, Q2_63719); t139680->put(NM(246), get(P14_63713, NM(246), SITE(94908))); t139680->put(NM(245), get(P14_63713, NM(245), SITE(94909))); Value{t139680}; }), Value((-6.2)), Value(double(i32(num(get(i_63710, NM(106), SITE(94910)))) & i32(63.0)))}; call(G.sleeper_1930, undefined, t139679, uint32_t(4)); });
}
(void)({ const Value t139681[] = {K_63709, P14_63713, Value(1.9), get(i_63710, NM(106), SITE(94911))}; call(G.lyingDog_1931, undefined, t139681, uint32_t(4)); });
(void)({ const Value t139682 = P14_63713; ({ const Value t139683[] = {listed({listed({listed({Value((-10.4)), Value(0.0)}), listed({Value((-10.4)), Value(1.6)}), listed({Value((-10.9)), Value(1.4)}), listed({Value((-10.9)), Value(1.0)})}), listed({listed({Value((-10.4)), Value(0.8)}), listed({Value((-9.9)), Value(1.0)}), listed({Value((-9.9)), Value(1.6)})})}), f10240(listed({Value(101.0), Value(119.0), Value(80.0)}), K_63709, T4_63712), Value(Jmax(2.4, (0.3 * num(get(B12_63711, NM(235), SITE(94912))))))}; invoke(t139682, NM(246), SITE(94913), t139683, uint32_t(3)); }); });
if (less(get(L3_63718, NM(203), SITE(94914)), Value(0.01), 1)) {
{
(void)({ const Value t139686 = ({ const Value t139684 = K_63709; ({ const Value t139685[] = {G.WARM9_1883, Value((0.12 * num(get(L3_63718, NM(203), SITE(94915)))))}; invoke(t139684, NM(233), SITE(94916), t139685, uint32_t(2)); }); }); set(c2_63717, NM(25), t139686, SITE(94917)); t139686; });
(void)({ const Value t139687 = c2_63717; ({ const Value t139688[] = {({ const Value t139689 = P14_63713; ({ const Value t139690[] = {Value((-8.0))}; invoke(t139689, NM(83), SITE(94918), t139690, uint32_t(1)); }); }), ({ const Value t139691 = P14_63713; ({ const Value t139692[] = {Value(2.7)}; invoke(t139691, NM(241), SITE(94919), t139692, uint32_t(1)); }); }), Value((17.0 * num(get(B12_63711, NM(235), SITE(94920))))), Value((2.7 * num(get(B12_63711, NM(235), SITE(94921)))))}; invoke(t139687, NM(44), SITE(94922), t139688, uint32_t(4)); }); });
}
}
return undefined;
}
// dry 64720
Value w10321(const Call& c) { Globals& G = *now_; (void)c;     Value e_64045 = c[0]; 
return ({ const Value t140186 = ({ const Value t140185[] = {e_64045}; call(G.day4_1997, undefined, t140185, uint32_t(1)); }); !truthy(t140186) ? t140186 : Value(less(get(get(e_64045, NM(120), SITE(95175)), NM(103), SITE(95176)), Value(0.1), 0)); });
}
// trackcamp 65855
Value w10398(const Call& c) { Globals& G = *now_; (void)c;     Value K_64335 = c[0]; Value i_64336 = c[1]; Value T4_64337 = c[2]; 
Value P14_64338 = ({ const Value t140664[] = {K_64335, T4_64337}; call(G.kit3_2039, undefined, t140664, uint32_t(2)); });
(void)({ const Value t140665 = P14_64338; ({ const Value t140666[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(8.0)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(8.0)})}), Value(4.0), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t140665, NM(256), SITE(95435), t140666, uint32_t(5)); }); });
(void)({ const Value t140667 = P14_64338; ({ const Value t140668[] = {Value((-2.6)), Value(8.0), Value(5.2), Value(2.6), listed({Value(214.0), Value(210.0), Value(200.0)})}; invoke(t140667, NM(82), SITE(95436), t140668, uint32_t(5)); }); });
(void)({ const Value t140669 = P14_64338; ({ const Value t140670[] = {Value((-2.0)), Value(8.7), Value(2.0), Value(1.0), Value(2.2), Value(0.0), Value(1.6), Value(1.3), get(i_64336, NM(106), SITE(95437)), made(SHAPE(427), {Value(1.0)})}; invoke(t140669, NM(254), SITE(95438), t140670, uint32_t(10)); }); });
(void)({ const Value t140671 = P14_64338; ({ const Value t140672[] = {TX(7746), Value(0.0), Value(11.0), Value(1.1), listed({Value(70.0), Value(60.0), Value(56.0)})}; invoke(t140671, NM(37), SITE(95439), t140672, uint32_t(5)); }); });
{ double e_64339 = 0.0;
for (; (e_64339 < 3.0); (e_64339 = (e_64339 + 1.0))) {
{
Value a2_64340 = ({ Value t140674 = listed({Value((-30.0)), Value(7.0), Value(20.0)}); element(t140674, e_64339); });
(void)({ const Value t140675 = P14_64338; ({ const Value t140676[] = {a2_64340, Value(0.7), Value(11.0), Value(2.7), ({ Value t140677 = listed({listed({Value(226.0), Value(226.0), Value(222.0)}), listed({Value(70.0), Value(96.0), Value(130.0)}), listed({Value(196.0), Value(66.0), Value(50.0)})}); element(t140677, e_64339); })}; invoke(t140675, NM(82), SITE(95440), t140676, uint32_t(5)); }); });
for (Walk t140678(listed({Value(2.0), Value(3.4)})); t140678.next();) { Value b_64341 = t140678.now();
(void)({ const Value t140679 = P14_64338; ({ const Value t140680[] = {add(a2_64340, b_64341), Value(0.45), Value(0.45), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t140679, NM(231), SITE(95441), t140680, uint32_t(4)); }); });
}
(void)({ const Value t140681 = P14_64338; ({ const Value t140682[] = {listed({listed({a2_64340, Value(3.4)}), listed({Value((num(a2_64340) - 4.6)), Value(2.5)}), listed({Value((num(a2_64340) - 4.6)), Value(2.3)}), listed({a2_64340, Value(3.0)})}), ({ Value t140683 = listed({listed({Value(206.0), Value(96.0), Value(56.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(70.0), Value(110.0), Value(140.0)})}); element(t140683, e_64339); })}; invoke(t140681, NM(245), SITE(95442), t140682, uint32_t(2)); }); });
(void)({ const Value t140684 = P14_64338; ({ const Value t140685[] = {listed({listed({listed({Value((num(a2_64340) - 4.5)), Value(0.0)}), listed({Value((num(a2_64340) - 4.5)), Value(2.4)})}), listed({listed({add(a2_64340, Value(0.8)), Value(0.0)}), listed({add(a2_64340, Value(0.8)), Value(0.8)})}), listed({listed({add(a2_64340, Value(0.5)), Value(0.02)}), listed({add(a2_64340, Value(1.1)), Value(0.02)})})}), get(P14_64338, NM(239), SITE(95443)), Value(1.2)}; invoke(t140684, NM(246), SITE(95444), t140685, uint32_t(3)); }); });
(void)({ const Value t140686 = P14_64338; ({ const Value t140687[] = {Value((num(a2_64340) - 1.6)), Value(2.6), Value(2.0)}; invoke(t140686, NM(257), SITE(95445), t140687, uint32_t(3)); }); });
}
} }
(void)({ const Value t140688[] = {K_64335, i_64336, Value((num(get(i_64336, NM(108), SITE(95446))) - 1.0)), listed({listed({Value((-12.0)), TX(1284), element(G.PAINT_2049, 4.0)}), listed({Value(37.0), TX(312), TX(7747), Value((-1.0)), Value(7.0)})})}; call(G.cars2_2046, undefined, t140688, uint32_t(4)); });
(void)({ const Value t140689[] = {K_64335, i_64336, Value((num(get(i_64336, NM(108), SITE(95447))) - 1.0)), listed({listed({Value((-34.0)), made(SHAPE(4), {TX(625), Value(1.0)})}), listed({Value((-33.0)), made(SHAPE(4), {TX(625), Value((-1.0))})}), listed({Value(3.0), made(SHAPE(210), {TX(623), Value(1.0)})}), listed({Value(5.0), made(SHAPE(4), {TX(866), Value((-1.0))})})})}; call(G.people3_2045, undefined, t140689, uint32_t(4)); });
if (truthy(({ const Value t140690[] = {K_64335}; call(G.day6_2040, undefined, t140690, uint32_t(1)); }))) {
{
(void)({ Value t140696 = get(K_64335, NM(128), SITE(95451)); ({ const Value t140695 = ({ const Value t140691 = K_64335; ({ const Value t140692[] = {({ const Value t140693 = get(K_64335, NM(171), SITE(95448)); ({ const Value t140694[] = {listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t140693, NM(267), SITE(95449), t140694, uint32_t(1)); }); })}; invoke(t140691, NM(233), SITE(95450), t140692, uint32_t(1)); }); }); set(t140696, NM(25), t140695, SITE(95452)); t140695; }); });
(void)({ const Value t140697 = P14_64338; ({ const Value t140698[] = {listed({listed({Value((-39.0)), Value(0.6)}), listed({Value((-38.0)), Value(1.2)}), listed({Value((-35.4)), Value(1.3)}), listed({Value((-33.0)), Value(0.7)})}), listed({Value(222.0), Value(178.0), Value(60.0)})}; invoke(t140697, NM(245), SITE(95453), t140698, uint32_t(2)); }); });
}
}
return undefined;
}
// function 67218
Value w10531(const Call& c) { (void)c;   const Value q2_65172 = c.fn->held_()[0]; const Value K_65171 = c.fn->held_()[1];  Value X_65179 = c[0]; 
return (less(get(q2_65172, NM(108), SITE(96936)), Value(52.0), 0) ? ({ const Value t143102 = get(K_65171, NM(119), SITE(96931)); ({ const Value t143103[] = {X_65179}; invoke(t143102, NM(40), SITE(96932), t143103, uint32_t(1)); }); }) : ({ const Value t143104 = get(K_65171, NM(78), SITE(96933)); ({ const Value t143105[] = {X_65179, get(q2_65172, NM(108), SITE(96934))}; invoke(t143104, NM(53), SITE(96935), t143105, uint32_t(2)); }); }));
}
// petrilogs 68148
Value w10639(const Call& c) { (void)c;     Value K_65758 = c[0]; Value q2_65759 = c[1]; Value T4_65760 = c[2]; 
Value P14_65761 = f126(K_65758, T4_65760, undefined); double n3_65762 = (3.0 + double(i32((num(({ const Value t144492 = T4_65760; ({ const Value t144493[] = {Value(1.0)}; invoke(t144492, NM(126), SITE(97804), t144493, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t144494 = T4_65760; ({ const Value t144495[] = {get(T4_65760, NM(7), SITE(97805)), get(T4_65760, NM(8), SITE(97806)), Value(3.4)}; invoke(t144494, NM(315), SITE(97807), t144495, uint32_t(3)); }); });
{ double e_65763 = 0.0;
for (; (e_65763 < n3_65762); (e_65763 = (e_65763 + 1.0))) {
{
Value a2_65764 = ({ double t144499 = ((-4.0) + (e_65763 * 2.2)); add(Value(t144499), ({ const Value t144497 = T4_65760; ({ const Value t144498[] = {Value((e_65763 + 4.0))}; invoke(t144497, NM(126), SITE(97808), t144498, uint32_t(1)); }); })); }); double t_65765 = (0.5 + (0.5 * num(({ const Value t144500 = T4_65760; ({ const Value t144501[] = {Value((e_65763 + 8.0))}; invoke(t144500, NM(126), SITE(97809), t144501, uint32_t(1)); }); })))); double w_65766 = (1.2 + (1.6 * num(({ const Value t144502 = T4_65760; ({ const Value t144503[] = {Value((e_65763 + 12.0))}; invoke(t144502, NM(126), SITE(97810), t144503, uint32_t(1)); }); }))));
(void)({ const Value t144504 = P14_65761; ({ const Value t144505[] = {a2_65764, Value(0.0), Value(w_65766), Value(t_65765), ({ Value t144506 = listed({listed({Value(170.0), Value(116.0), Value(94.0)}), listed({Value(150.0), Value(98.0), Value(86.0)}), listed({Value(188.0), Value(142.0), Value(108.0)})}); element(t144506, Jmod(e_65763, 3.0)); })}; invoke(t144504, NM(82), SITE(97811), t144505, uint32_t(5)); }); });
(void)({ const Value t144507 = P14_65761; ({ const Value t144508[] = {listed({listed({listed({add(a2_65764, Value((w_65766 * 0.5))), Value(0.02)}), listed({add(a2_65764, Value((w_65766 * 0.5))), Value(t_65765)})})}), listed({Value(110.0), Value(72.0), Value(62.0)}), Value(0.8)}; invoke(t144507, NM(246), SITE(97812), t144508, uint32_t(3)); }); });
(void)({ const Value t144509 = P14_65761; ({ const Value t144510[] = {a2_65764, Value((t_65765 / 2.0)), Value((t_65765 * 0.36)), Value((t_65765 / 2.0)), listed({Value(220.0), Value(172.0), Value(116.0)})}; invoke(t144509, NM(248), SITE(97813), t144510, uint32_t(5)); }); });
(void)({ const Value t144511 = P14_65761; ({ const Value t144512[] = {a2_65764, Value((t_65765 / 2.0)), Value((t_65765 * 0.22)), Value((t_65765 * 0.3)), listed({Value(186.0), Value(78.0), Value(62.0)}), Value(false)}; invoke(t144511, NM(248), SITE(97814), t144512, uint32_t(6)); }); });
(void)({ const Value t144513 = P14_65761; ({ const Value t144514[] = {a2_65764, Value((t_65765 / 2.0)), Value((t_65765 * 0.08)), Value((t_65765 * 0.12)), listed({Value(226.0), Value(196.0), Value(110.0)}), Value(false)}; invoke(t144513, NM(248), SITE(97815), t144514, uint32_t(6)); }); });
}
} }
return undefined;
}
// lightvault 68742
Value w10700(const Call& c) { Globals& G = *now_; (void)c;     Value K_66141 = c[0]; Value i_66142 = c[1]; Value T4_66143 = c[2]; 
Value P14_66144 = ({ const Value t145531[] = {K_66141, T4_66143}; call(G.kit4_2081, undefined, t145531, uint32_t(2)); }); Value c2_66145 = get(K_66141, NM(128), SITE(98441)); Value d_66146 = get(get(K_66141, NM(171), SITE(98442)), NM(203), SITE(98443)); Value L3_66147 = get(K_66141, NM(171), SITE(98444)); double W8_66148 = 19.0; double H6_66149 = 27.0; double vx_66150 = 0.0; double vy_66151 = 6.0; double n3_66152 = 7.0; double lum2_66153 = (0.35 + (0.65 * num(d_66146)));
(void)({ const Value t145532 = P14_66144; ({ const Value t145533[] = {listed({listed({Value(((-W8_66148) - 6.0)), Value((-0.6))}), f10701(((-W8_66148) - 6.0), 0.0, Value(f10702(n3_66152)), vx_66150, vy_66151), f10701((W8_66148 + 6.0), 0.0, Value(f10702(n3_66152)), vx_66150, vy_66151), listed({Value((W8_66148 + 6.0)), Value((-0.6))})}), listed({Value(128.0), Value(116.0), Value(112.0)}), Value(false)}; invoke(t145532, NM(245), SITE(98445), t145533, uint32_t(3)); }); });
(void)({ const Value t145534 = P14_66144; ({ const Value t145535[] = {Value(0.0), Value(3.0), Value(16.0), ({ const Value t145536[] = {K_66141, Value(2.0), Value(12.0)}; call(G.hue2_1973, undefined, t145536, uint32_t(3)); }), Value(0.3)}; invoke(t145534, NM(259), SITE(98446), t145535, uint32_t(5)); }); });
{ double e_66165 = (n3_66152 - 1.0);
for (; (e_66165 >= 0.0); (e_66165 = (e_66165 - 1.0))) {
{
double u0_66166 = f10702(e_66165); double u1_66167 = f10702((e_66165 + 1.0));
for (Walk t145538(listed({Value((-1.0)), Value(1.0)})); t145538.next();) { Value s2_66168 = t145538.now();
{
double h4_66169 = (11.0 + (7.0 * num(({ const Value t145539[] = {get(i_66142, NM(106), SITE(98447)), Value(e_66165), add(s2_66168, Value(2.0))}; call(G.hash_224, undefined, t145539, uint32_t(3)); })))); Value q2_66170 = ({ Value t145541 = listed({listed({Value(150.0), Value(62.0), Value(58.0)}), listed({Value(70.0), Value(74.0), Value(110.0)}), listed({Value(176.0), Value(140.0), Value(84.0)}), listed({Value(96.0), Value(60.0), Value(104.0)}), listed({Value(60.0), Value(104.0), Value(108.0)})}); element(t145541, double(i32((num(({ const Value t145540[] = {get(i_66142, NM(106), SITE(98448)), Value(e_66165), add(s2_66168, Value(5.0))}; call(G.hash_224, undefined, t145540, uint32_t(3)); })) * 5.0)) | i32(0.0))); }); Value C5_66171 = ({ Value t145545 = G.NEON2_1886; element(t145545, ({ Value t145544 = G.COLS2_1919; element(t145544, Jmod(num(({ double t145543 = ({ double t145542 = (e_66165 * 2.0); (t145542 + (less(s2_66168, Value(0.0), 1) ? 3.0 : 0.0)); }); add(Value(t145543), get(i_66142, NM(106), SITE(98449))); })), 6.0)); })); }); double X_66172 = (W8_66148 * num(s2_66168));
(void)({ const Value t145546 = P14_66144; ({ const Value t145547[] = {listed({f10701(X_66172, 0.0, Value(u0_66166), vx_66150, vy_66151), f10701(X_66172, h4_66169, Value(u0_66166), vx_66150, vy_66151), f10701(X_66172, h4_66169, Value(u1_66167), vx_66150, vy_66151), f10701(X_66172, 0.0, Value(u1_66167), vx_66150, vy_66151)}), ({ const Value t145548 = K_66141; ({ const Value t145549[] = {({ const Value t145550 = K_66141; ({ const Value t145551[] = {({ const Value t145552 = get(K_66141, NM(171), SITE(98450)); ({ const Value t145553[] = {q2_66170}; invoke(t145552, NM(267), SITE(98451), t145553, uint32_t(1)); }); }), get(get(K_66141, NM(171), SITE(98452)), NM(78), SITE(98453)), Value((0.3 * num(get(L3_66147, NM(203), SITE(98454)))))}; invoke(t145550, NM(234), SITE(98455), t145551, uint32_t(3)); }); })}; invoke(t145548, NM(233), SITE(98456), t145549, uint32_t(1)); }); })}; invoke(t145546, NM(245), SITE(98457), t145547, uint32_t(2)); }); });
(void)({ const Value t145554[] = {K_66141, P14_66144, listed({f10701(X_66172, 0.0, Value(u0_66166), vx_66150, vy_66151), f10701(X_66172, h4_66169, Value(u0_66166), vx_66150, vy_66151), f10701(X_66172, h4_66169, Value(u1_66167), vx_66150, vy_66151), f10701(X_66172, 0.0, Value(u1_66167), vx_66150, vy_66151)}), C5_66171, Value(0.5)}; call(G.wash3_2086, undefined, t145554, uint32_t(5)); });
(void)({ const Value t145555 = P14_66144; ({ const Value t145556[] = {listed({f10701(X_66172, 0.3, Value(u0_66166), vx_66150, vy_66151), f10701(X_66172, 3.4, Value(u0_66166), vx_66150, vy_66151), f10701(X_66172, 3.4, Value(u1_66167), vx_66150, vy_66151), f10701(X_66172, 0.3, Value(u1_66167), vx_66150, vy_66151)}), ({ const Value t145557 = K_66141; ({ const Value t145558[] = {({ const Value t145559 = K_66141; ({ const Value t145560[] = {({ const Value t145561 = L3_66147; ({ const Value t145562[] = {listed({Value(90.0), Value(84.0), Value(90.0)})}; invoke(t145561, NM(267), SITE(98458), t145562, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.8 * num(({ const Value t145563 = L3_66147; ({ const Value t145564[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t145563, NM(101), SITE(98459), t145564, uint32_t(4)); }); }))))}; invoke(t145559, NM(234), SITE(98460), t145560, uint32_t(3)); }); })}; invoke(t145557, NM(233), SITE(98461), t145558, uint32_t(1)); }); }), Value(false)}; invoke(t145555, NM(245), SITE(98462), t145556, uint32_t(3)); }); });
(void)({ const Value t145565[] = {K_66141, P14_66144, listed({listed({f10701(X_66172, 4.2, Value(u0_66166), vx_66150, vy_66151), f10701(X_66172, 4.2, Value(u1_66167), vx_66150, vy_66151)}), listed({f10701(X_66172, h4_66169, Value(u0_66166), vx_66150, vy_66151), f10701(X_66172, h4_66169, Value(u1_66167), vx_66150, vy_66151)}), listed({f10701(X_66172, (h4_66169 * 0.6), Value(u0_66166), vx_66150, vy_66151), f10701(X_66172, (h4_66169 * 0.74), Value(((u0_66166 + u1_66167) / 2.0)), vx_66150, vy_66151), f10701(X_66172, (h4_66169 * 0.6), Value(u1_66167), vx_66150, vy_66151)})}), C5_66171, Value(((e_66165 < 2.0) ? 2.0 : 1.2))}; call(G.tube3_1891, undefined, t145565, uint32_t(5)); });
{ double k_66173 = 0.0;
for (; (k_66173 < 4.0); (k_66173 = (k_66173 + 1.0))) {
{
Value v_66174 = ({ const Value t145567[] = {Value(u0_66166), Value(u1_66167), Value(((k_66173 + 0.5) / 4.0))}; call(G.mix3_221, undefined, t145567, uint32_t(3)); }); Value p_66175 = f10701(X_66172, 4.8, v_66174, vx_66150, vy_66151);
(void)({ const Value t145568 = P14_66144; ({ const Value t145569[] = {element(p_66175, 0.0), element(p_66175, 1.0), Value(((e_66165 < 3.0) ? 2.0 : 1.3)), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.6 + (0.35 * std::sin(({ double t145571 = ({ double t145570 = (num(get(K_66141, NM(123), SITE(98463))) * 2.4); (t145570 - k_66173); }); (t145571 - (e_66165 * 4.0)); })))))}; invoke(t145568, NM(257), SITE(98464), t145569, uint32_t(5)); }); });
}
} }
}
}
}
} }
{ double e_66176 = (n3_66152 - 1.0);
for (; (e_66176 >= 0.0); (e_66176 = (e_66176 - 1.0))) {
{
Value A3_66177 = f10703(f10702(e_66176), W8_66148, vx_66150, vy_66151); Value B12_66178 = f10703(f10702((e_66176 + 1.0)), W8_66148, vx_66150, vy_66151); Value g_66179 = ({ const Value t145573 = c2_66145; ({ const Value t145574[] = {({ const Value t145575 = P14_66144; ({ const Value t145576[] = {Value((-W8_66148))}; invoke(t145575, NM(83), SITE(98465), t145576, uint32_t(1)); }); }), Value(0.0), ({ const Value t145577 = P14_66144; ({ const Value t145578[] = {Value(W8_66148)}; invoke(t145577, NM(83), SITE(98466), t145578, uint32_t(1)); }); }), Value(0.0)}; invoke(t145573, NM(265), SITE(98467), t145574, uint32_t(4)); }); });
{ double k_66180 = 0.0;
for (; (k_66180 <= 6.0); (k_66180 = (k_66180 + 1.0))) {
{
double v_66181 = (0.5 + (0.5 * std::sin(({ double t145581 = ({ double t145580 = (num(get(K_66141, NM(123), SITE(98468))) * 0.7); (t145580 + (e_66176 * 0.9)); }); (t145581 - (k_66180 * 0.8)); })))); double w_66182 = (0.5 + (0.5 * std::sin(({ double t145583 = ({ double t145582 = (num(get(K_66141, NM(123), SITE(98469))) * 0.37); (t145582 - (e_66176 * 0.6)); }); (t145583 + (k_66180 * 1.3)); }))));
(void)({ const Value t145584 = g_66179; ({ const Value t145585[] = {Value((k_66180 / 6.0)), ({ const Value t145586 = K_66141; ({ const Value t145587[] = {({ const Value t145588 = K_66141; ({ const Value t145589[] = {({ const Value t145590 = K_66141; ({ const Value t145591[] = {({ const Value t145592[] = {K_66141, Value(Jmod(num(get(i_66142, NM(106), SITE(98470))), 5.0)), Value(12.0)}; call(G.hue2_1973, undefined, t145592, uint32_t(3)); }), ({ const Value t145593[] = {K_66141, Value((Jmod(num(get(i_66142, NM(106), SITE(98471))), 5.0) + 3.0)), Value(15.0)}; call(G.hue2_1973, undefined, t145593, uint32_t(3)); }), Value(v_66181)}; invoke(t145590, NM(234), SITE(98472), t145591, uint32_t(3)); }); }), listed({Value(18.0), Value(14.0), Value(44.0)}), Value((0.72 * w_66182))}; invoke(t145588, NM(234), SITE(98473), t145589, uint32_t(3)); }); }), Value(lum2_66153)}; invoke(t145586, NM(233), SITE(98474), t145587, uint32_t(2)); }); })}; invoke(t145584, NM(43), SITE(98475), t145585, uint32_t(2)); }); });
}
} }
(void)({ const Value t145594 = c2_66145; invoke(t145594, NM(159), SITE(98476), nullptr, uint32_t(0)); });
for (Walk t145595(({ Arr* t145596 = array(2); spread(t145596, A3_66177); spread(t145596, ({ const Value t145598 = ({ const Value t145597 = B12_66178; invoke(t145597, NM(211), SITE(98477), nullptr, uint32_t(0)); }); invoke(t145598, NM(201), SITE(98478), nullptr, uint32_t(0)); })); Value{t145596}; })); t145595.next();) { Value p_66183 = t145595.now();
(void)({ const Value t145599 = c2_66145; ({ const Value t145600[] = {({ const Value t145601 = P14_66144; ({ const Value t145602[] = {element(p_66183, 0.0)}; invoke(t145601, NM(83), SITE(98479), t145602, uint32_t(1)); }); }), ({ const Value t145603 = P14_66144; ({ const Value t145604[] = {element(p_66183, 1.0)}; invoke(t145603, NM(241), SITE(98480), t145604, uint32_t(1)); }); })}; invoke(t145599, NM(165), SITE(98481), t145600, uint32_t(2)); }); });
}
(void)({ const Value t145605 = c2_66145; invoke(t145605, NM(164), SITE(98482), nullptr, uint32_t(0)); });
if (less(d_66146, Value(0.9), 0)) {
{
(void)({ const Value t145608 = ({ const Value t145606 = P14_66144; ({ const Value t145607[] = {listed({Value(120.0), Value(124.0), Value(132.0)})}; invoke(t145606, NM(173), SITE(98483), t145607, uint32_t(1)); }); }); set(c2_66145, NM(25), t145608, SITE(98484)); t145608; });
(void)({ const Value t145609 = c2_66145; invoke(t145609, NM(161), SITE(98485), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t145610 = g_66179; set(c2_66145, NM(25), t145610, SITE(98486)); t145610; });
(void)({ const Value t145611 = c2_66145; invoke(t145611, NM(161), SITE(98487), nullptr, uint32_t(0)); });
{ double q2_66184 = 0.0;
for (; (q2_66184 < 9.0); (q2_66184 = (q2_66184 + 1.0))) {
{
double s2_66185 = Jmod(num(get(i_66142, NM(106), SITE(98488))), 3.0); Value v_66186 = ({ Value t145613 = get(K_66141, NM(123), SITE(98489)); f58(t145613, 0.06, q2_66184, Value(9.0), undefined); }); double a2_66187 = (M_PI * (0.08 + (0.84 * Jmod(num(add(({ const Value t145614[] = {Value(e_66176), Value(q2_66184), Value(7.0)}; call(G.hash_224, undefined, t145614, uint32_t(3)); }), v_66186)), 1.0)))); Value u_66188 = ({ const Value t145615[] = {Value(f10702(e_66176)), Value(f10702((e_66176 + 1.0))), Value((0.3 + (0.4 * num(({ const Value t145616[] = {Value(e_66176), Value(q2_66184), Value(8.0)}; call(G.hash_224, undefined, t145616, uint32_t(3)); })))))}; call(G.mix3_221, undefined, t145615, uint32_t(3)); }); const Value t145617 = listOf(f10701(((std::cos(a2_66187) * W8_66148) * 0.985), (15.0 + (std::sin(a2_66187) * 11.8)), u_66188, vx_66150, vy_66151)); Value px3_66189 = element(t145617, 0.0); Value py2_66190 = element(t145617, 1.0); double R3_66191 = ({ double t145620 = ({ double t145619 = (1.0 - num(u_66188)); (t145619 * (1.1 + (1.5 * num(({ const Value t145618[] = {Value(e_66176), Value(q2_66184), Value(9.0)}; call(G.hash_224, undefined, t145618, uint32_t(3)); }))))); }); (t145620 * num(get(P14_66144, NM(235), SITE(98490)))); }); double al_66192 = (lum2_66153 * ({ double t145621 = (num(v_66186) * 6.0); Jmin(Jmin(1.0, t145621), ((1.0 - num(v_66186)) * 6.0)); }));
if ((R3_66191 < 1.0)) {
continue;
}
(void)({ const Value t145622 = c2_66145; invoke(t145622, NM(31), SITE(98491), nullptr, uint32_t(0)); });
(void)({ const Value t145623 = c2_66145; ({ const Value t145624[] = {({ const Value t145625 = P14_66144; ({ const Value t145626[] = {px3_66189}; invoke(t145625, NM(83), SITE(98492), t145626, uint32_t(1)); }); }), ({ const Value t145627 = P14_66144; ({ const Value t145628[] = {py2_66190}; invoke(t145627, NM(241), SITE(98493), t145628, uint32_t(1)); }); })}; invoke(t145623, NM(180), SITE(98494), t145624, uint32_t(2)); }); });
(void)({ const Value t145629 = c2_66145; ({ const Value t145630[] = {Value(((-a2_66187) + (M_PI / 2.0)))}; invoke(t145629, NM(556), SITE(98495), t145630, uint32_t(1)); }); });
(void)({ const Value t145631 = c2_66145; ({ const Value t145632[] = {Value(1.0), Value(0.55)}; invoke(t145631, NM(155), SITE(98496), t145632, uint32_t(2)); }); });
(void)({ const Value t145633 = c2_66145; invoke(t145633, NM(159), SITE(98497), nullptr, uint32_t(0)); });
if ((s2_66185 == 0.0)) {
{ double k_66193 = 0.0;
for (; (k_66193 < 10.0); (k_66193 = (k_66193 + 1.0))) {
{
double b_66194 = ({ double t145636 = ({ double t145635 = (k_66193 / 10.0); (t145635 * G.TAU7_390); }); (t145636 + (num(get(K_66141, NM(123), SITE(98498))) * 0.3)); }); double rr2_66195 = (truthy(double(i32(k_66193) & i32(1.0))) ? (R3_66191 * 0.42) : R3_66191);
(void)({ const Value t145637 = c2_66145; ({ const Value t145638[] = {Value((std::cos(b_66194) * rr2_66195)), Value((std::sin(b_66194) * rr2_66195))}; invoke(t145637, NM(165), SITE(98499), t145638, uint32_t(2)); }); });
}
} }
} else {
if ((s2_66185 == 1.0)) {
{ double k_66196 = 0.0;
for (; (k_66196 <= 20.0); (k_66196 = (k_66196 + 1.0))) {
{
double b_66197 = ({ double t145640 = (k_66196 / 20.0); (t145640 * G.TAU7_390); }); double rr2_66198 = (R3_66191 * (0.55 + (0.45 * std::fabs(std::cos((b_66197 * 2.5))))));
(void)({ const Value t145641 = c2_66145; ({ const Value t145642[] = {Value((std::cos(b_66197) * rr2_66198)), Value((std::sin(b_66197) * rr2_66198))}; invoke(t145641, NM(165), SITE(98500), t145642, uint32_t(2)); }); });
}
} }
} else {
(void)({ const Value t145643 = c2_66145; ({ const Value t145644[] = {Value(0.0), Value(0.0), Value((R3_66191 * 0.8)), Value(0.0), Value(G.TAU7_390)}; invoke(t145643, NM(175), SITE(98501), t145644, uint32_t(5)); }); });
}
}
(void)({ const Value t145645 = c2_66145; invoke(t145645, NM(164), SITE(98502), nullptr, uint32_t(0)); });
(void)({ const Value t145652 = ({ const Value t145646 = K_66141; ({ const Value t145647[] = {({ const Value t145648 = K_66141; ({ const Value t145649[] = {({ Value t145651 = G.HOT_2092; element(t145651, Jmod(({ double t145650 = q2_66184; (t145650 + e_66176); }), 5.0)); }), G.WHITE2_391, Value(0.15)}; invoke(t145648, NM(234), SITE(98503), t145649, uint32_t(3)); }); }), Value(al_66192)}; invoke(t145646, NM(233), SITE(98504), t145647, uint32_t(2)); }); }); set(c2_66145, NM(25), t145652, SITE(98505)); t145652; });
(void)({ const Value t145653 = c2_66145; invoke(t145653, NM(161), SITE(98506), nullptr, uint32_t(0)); });
(void)({ const Value t145654 = c2_66145; invoke(t145654, NM(38), SITE(98507), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t145655 = P14_66144; ({ const Value t145656[] = {listed({A3_66177}), (truthy(e_66176) ? ({ const Value t145657 = K_66141; ({ const Value t145658[] = {G.BLACK2_393, Value(0.3)}; invoke(t145657, NM(233), SITE(98508), t145658, uint32_t(2)); }); }) : listed({Value(196.0), Value(200.0), Value(206.0)})), Value((truthy(e_66176) ? 0.8 : Jmax(2.0, (0.7 * num(get(P14_66144, NM(235), SITE(98509)))))))}; invoke(t145655, NM(246), SITE(98510), t145656, uint32_t(3)); }); });
}
} }
for (Walk t145659(listed({Value((-1.0)), Value(1.0)})); t145659.next();) { Value s2_66199 = t145659.now();
{
(void)({ const Value t145660 = P14_66144; ({ const Value t145661[] = {listed({listed({listed({Value((num(s2_66199) * W8_66148)), Value(0.0)}), listed({Value((num(s2_66199) * W8_66148)), Value(16.0)})})}), listed({Value(206.0), Value(208.0), Value(212.0)}), Value(Jmax(2.0, (0.8 * num(get(P14_66144, NM(235), SITE(98511))))))}; invoke(t145660, NM(246), SITE(98512), t145661, uint32_t(3)); }); });
(void)({ const Value t145662 = P14_66144; ({ const Value t145663[] = {listed({listed({listed({Value((num(s2_66199) * W8_66148)), Value(9.0)}), listed({Value((num(s2_66199) * (W8_66148 + 5.0))), Value(0.0)})})}), listed({Value(186.0), Value(190.0), Value(194.0)}), Value(1.6)}; invoke(t145662, NM(246), SITE(98513), t145663, uint32_t(3)); }); });
}
}
if (less(d_66146, Value(0.02), 1)) {
(void)({ const Value t145664[] = {K_66141, ({ const Value t145665 = P14_66144; ({ const Value t145666[] = {Value(0.0)}; invoke(t145665, NM(83), SITE(98514), t145666, uint32_t(1)); }); }), ({ const Value t145667 = P14_66144; ({ const Value t145668[] = {Value(16.0)}; invoke(t145667, NM(241), SITE(98515), t145668, uint32_t(1)); }); }), Value((34.0 * num(get(P14_66144, NM(235), SITE(98516))))), ({ const Value t145669[] = {K_66141, Value(Jmod(num(get(i_66142, NM(106), SITE(98517))), 5.0)), Value(12.0)}; call(G.hue2_1973, undefined, t145669, uint32_t(3)); }), Value((0.32 * num(d_66146)))}; call(G.glow_1890, undefined, t145664, uint32_t(6)); });
}
(void)({ const Value t145670[] = {K_66141, P14_66144, listed({f10703(0.0, W8_66148, vx_66150, vy_66151)}), get(G.NEON2_1886, NM(896), SITE(98518)), Value(2.0)}; call(G.tube3_1891, undefined, t145670, uint32_t(5)); });
(void)({ const Value t145671 = P14_66144; ({ const Value t145672[] = {listed({listed({listed({Value((-9.0)), Value(24.0)}), listed({Value((-9.0)), Value(28.0)})}), listed({listed({Value(9.0), Value(24.0)}), listed({Value(9.0), Value(28.0)})}), listed({listed({Value((-4.0)), Value(26.6)}), listed({Value((-4.0)), Value(28.0)})}), listed({listed({Value(4.0), Value(26.6)}), listed({Value(4.0), Value(28.0)})})}), listed({Value(150.0), Value(152.0), Value(158.0)}), Value(1.4)}; invoke(t145671, NM(246), SITE(98519), t145672, uint32_t(3)); }); });
(void)({ const Value t145673 = P14_66144; ({ const Value t145674[] = {Value((-11.0)), Value(27.9), Value(22.0), Value(3.0), listed({Value(54.0), Value(42.0), Value(60.0)})}; invoke(t145673, NM(82), SITE(98520), t145674, uint32_t(5)); }); });
(void)({ const Value t145675[] = {K_66141, P14_66144, TX(7886), Value(0.0), Value(28.6), Value(2.1), get(G.NEON2_1886, NM(808), SITE(98521)), ({ const Value t145676[] = {K_66141, get(i_66142, NM(106), SITE(98522))}; call(G.flick_1893, undefined, t145676, uint32_t(2)); })}; call(G.word_2088, undefined, t145675, uint32_t(8)); });
(void)({ const Value t145677[] = {K_66141, P14_66144, ({ Value t145678 = listed({TX(7887), TX(7888), TX(7889)}); element(t145678, Jmod(num(get(i_66142, NM(106), SITE(98523))), 3.0)); }), Value(0.0), Value(24.4), Value(1.2), get(G.NEON2_1886, NM(1537), SITE(98524))}; call(G.word_2088, undefined, t145677, uint32_t(7)); });
Value l_66157 = Value(array());
{ double e_66200 = 0.0;
for (; (e_66200 < 15.0); (e_66200 = (e_66200 + 1.0))) {
(void)({ const Value t145680 = l_66157; ({ const Value t145681[] = {listed({Value(((num(({ const Value t145682[] = {get(i_66142, NM(106), SITE(98525)), Value(e_66200), Value(11.0)}; call(G.hash_224, undefined, t145682, uint32_t(3)); })) - 0.5) * 30.0)), made(SHAPE(1606), {Value((less(({ const Value t145683[] = {Value(e_66200), Value(12.0)}; call(G.hash_224, undefined, t145683, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ Value t145685 = listed({TX(61), TX(62), TX(959), TX(61)}); element(t145685, double(i32((num(({ const Value t145684[] = {Value(e_66200), Value(13.0)}; call(G.hash_224, undefined, t145684, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), (less(({ const Value t145687[] = {Value(e_66200), Value(14.0)}; call(G.hash_224, undefined, t145687, uint32_t(2)); }), Value(0.3), 0) ? TX(623) : (less(({ const Value t145686[] = {Value(e_66200), Value(14.0)}; call(G.hash_224, undefined, t145686, uint32_t(2)); }), Value(0.8), 1) ? TX(624) : ({ 0.0; undefined; })))})})}; invoke(t145680, NM(2), SITE(98526), t145681, uint32_t(1)); }); });
} }
(void)({ const Value t145688 = l_66157; ({ const Value t145689[] = {Value(function(w10705, "", 2, {K_66141, i_66142}, 2))}; invoke(t145688, NM(21), SITE(98527), t145689, uint32_t(1)); }); });
(void)({ Value t145690 = get(G.NEON2_1886, NM(896), SITE(98528)); Value t145691 = get(G.NEON2_1886, NM(1097), SITE(98529)); f2556(K_66141, P14_66144, 23.0, 22.0, 15.0, t145690, t145691, TX(7890), get(i_66142, NM(106), SITE(98530))); });
(void)({ Value t145692 = get(G.NEON2_1886, NM(1537), SITE(98531)); Value t145693 = get(G.NEON2_1886, NM(808), SITE(98532)); f2556(K_66141, P14_66144, (-45.0), 22.0, 13.0, t145692, t145693, TX(7891), add(get(i_66142, NM(106), SITE(98533)), Value(3.0))); });
return undefined;
}
// species 69605
Value w10748(const Call& c) { (void)c;     Value r_66412 = c[0]; 
return (less(r_66412, Value(0.4), 0) ? listed({TX(7718), Value(7.0), Value(12.0)}) : (less(r_66412, Value(0.7), 0) ? listed({TX(7538), Value(1.0), Value(2.0)}) : listed({TX(7539), Value(1.0), Value(2.0)})));
}
// h4 69821
Value f10772(double n3_66551, Value s2_66547) { Globals& G = *now_; 
return ({ const Value t146369[] = {s2_66547, Value(n3_66551)}; call(G.hash_224, undefined, t146369, uint32_t(2)); });
}
// function 72427
Value w11091(const Call& c) { (void)c;     Value v_68001 = c[0]; 
return Value((num(v_68001) * 0.8));
}
// mats 72597
Value w11114(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68074 = c[0]; 
const Value t150464 = S37_68074; needObject(t150464); Value P14_68075 = get(t150464, NM(633), SITE(101473)); Value mat5_68076 = get(t150464, NM(240), SITE(101474));
{ double e_68077 = 0.0;
for (; (e_68077 < 5.0); (e_68077 = (e_68077 + 1.0))) {
{
double x_68078 = ((-1.8) + (e_68077 * 0.5)); double h4_68079 = (1.5 + (0.3 * num(({ const Value t150466 = S37_68074; ({ const Value t150467[] = {Value((10.0 + e_68077))}; invoke(t150466, NM(126), SITE(101475), t150467, uint32_t(1)); }); }))));
(void)({ const Value t150468 = P14_68075; ({ const Value t150469[] = {listed({listed({Value((x_68078 - 0.17)), Value(0.0)}), listed({Value((x_68078 - 0.13)), Value(h4_68079)}), listed({Value((x_68078 + 0.15)), Value(h4_68079)}), listed({Value((x_68078 + 0.19)), Value(0.0)})}), ({ const Value t150470[] = {({ Value t150472 = listed({listed({Value(212.0), Value(184.0), Value(126.0)}), listed({Value(190.0), Value(96.0), Value(66.0)}), listed({Value(222.0), Value(200.0), Value(146.0)}), listed({Value(110.0), Value(122.0), Value(92.0)})}); element(t150472, Jmod(num(({ double t150471 = e_68077; add(Value(t150471), get(S37_68074, NM(110), SITE(101476))); })), 4.0)); })}; call(mat5_68076, undefined, t150470, uint32_t(1)); })}; invoke(t150468, NM(245), SITE(101477), t150469, uint32_t(2)); }); });
}
} }
(void)({ const Value t150473 = S37_68074; ({ const Value t150474[] = {Value(function(w11115, "", 0, {P14_68075, mat5_68076, S37_68074}, 2))}; invoke(t150473, NM(1034), SITE(101478), t150474, uint32_t(1)); }); });
(void)({ const Value t150475[] = {S37_68074, Value(0.4)}; call(G.seller_2215, undefined, t150475, uint32_t(2)); });
(void)({ const Value t150476[] = {S37_68074, listed({Value(3.0)})}; call(G.buyers_2216, undefined, t150476, uint32_t(2)); });
return undefined;
}
// function 72734
Value w11128(const Call& c) { (void)c;   const Value K_68101 = c.fn->held_()[0]; const Value z_68105 = c.fn->held_()[1];  Value X_68118 = c[0]; 
return ({ const Value t150603 = get(K_68101, NM(78), SITE(101552)); ({ const Value t150604[] = {X_68118, Value((num(z_68105) - 1.4))}; invoke(t150603, NM(53), SITE(101553), t150604, uint32_t(2)); }); });
}
// temple 73884
Value w11204(const Call& c) { Globals& G = *now_; (void)c;     Value K_68527 = c[0]; Value i_68528 = c[1]; Value T4_68529 = c[2]; 
const Value t151410 = T4_68529; needObject(t151410); Value r_68530 = get(t151410, NM(126), SITE(102014)); double dir_68531 = (less(({ const Value t151411[] = {Value(1.0)}; call(r_68530, undefined, t151411, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_68532 = ({ const Value t151412[] = {K_68527, i_68528, T4_68529, Value(27.0), Value(dir_68531)}; call(G.street2_2287, undefined, t151412, uint32_t(5)); }); Value wall4_68533 = ({ const Value t151413 = T4_68529; ({ const Value t151414[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; invoke(t151413, NM(240), SITE(102015), t151414, uint32_t(1)); }); }); Value tile_68534 = ({ const Value t151415 = T4_68529; ({ const Value t151416[] = {({ Value t151418 = listed({listed({Value(158.0), Value(74.0), Value(48.0)}), listed({Value(58.0), Value(104.0), Value(84.0)}), listed({Value(168.0), Value(96.0), Value(50.0)})}); element(t151418, double(i32((num(({ const Value t151417[] = {Value(2.0)}; call(r_68530, undefined, t151417, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t151415, NM(240), SITE(102016), t151416, uint32_t(1)); }); }); Value gold_68535 = ({ const Value t151419 = T4_68529; ({ const Value t151420[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t151419, NM(240), SITE(102017), t151420, uint32_t(1)); }); }); Value rim4_68536 = ({ const Value t151421 = T4_68529; ({ const Value t151422[] = {listed({Value(214.0), Value(160.0), Value(70.0)})}; invoke(t151421, NM(240), SITE(102018), t151422, uint32_t(1)); }); }); const Value t151423 = K_68527; needObject(t151423); Value c2_68537 = get(t151423, NM(128), SITE(102019)); Value L3_68538 = get(t151423, NM(171), SITE(102020));
(void)({ const double t151424 = 0.9; set(c2_68537, NM(162), Value(t151424), SITE(102021)); t151424; });
(void)({ const Value t151425 = P14_68532; ({ const Value t151426[] = {Value((-14.0)), Value(0.0), Value(40.0), Value(1.0), ({ const Value t151427 = T4_68529; ({ const Value t151428[] = {listed({Value(176.0), Value(168.0), Value(150.0)})}; invoke(t151427, NM(240), SITE(102022), t151428, uint32_t(1)); }); })}; invoke(t151425, NM(82), SITE(102023), t151426, uint32_t(5)); }); });
(void)({ const Value t151429 = P14_68532; ({ const Value t151430[] = {Value((-9.0)), Value(1.0), Value(18.0), Value(5.0), wall4_68533}; invoke(t151429, NM(82), SITE(102024), t151430, uint32_t(5)); }); });
{ double e_68540 = 0.0;
for (; (e_68540 < 7.0); (e_68540 = (e_68540 + 1.0))) {
(void)({ const Value t151432 = P14_68532; ({ const Value t151433[] = {Value(((-8.6) + (e_68540 * 2.7))), Value(1.0), Value(0.55), Value(5.0), ({ const Value t151434 = T4_68529; ({ const Value t151435[] = {listed({Value(176.0), Value(66.0), Value(50.0)})}; invoke(t151434, NM(240), SITE(102025), t151435, uint32_t(1)); }); }), Value(false)}; invoke(t151432, NM(82), SITE(102026), t151433, uint32_t(6)); }); });
} }
(void)({ const Value t151436 = P14_68532; ({ const Value t151437[] = {Value((-1.1)), Value(1.0), Value(2.2), Value(3.6), ({ const Value t151438[] = {K_68527, Value(0.1), G.KEROSENE_2275}; call(G.pane3_2237, undefined, t151438, uint32_t(3)); })}; invoke(t151436, NM(82), SITE(102027), t151437, uint32_t(5)); }); });
for (Walk t151439(listed({listed({Value(12.0), Value(5.2), Value(3.6)}), listed({Value(9.6), Value(7.4), Value(3.4)}), listed({Value(7.0), Value(9.4), Value(3.2)})})); t151439.next();) { const Value t151440 = listOf(t151439.now()); Value w_68541 = element(t151440, 0.0); Value y_68542 = element(t151440, 1.0); Value h4_68543 = element(t151440, 2.0);
{
(void)({ const Value t151441 = P14_68532; ({ const Value t151442[] = {listed({listed({Value((-num(w_68541))), y_68542}), listed({Value(((-num(w_68541)) * 0.82)), add(y_68542, Value(0.5)), Value(((-num(w_68541)) * 0.62)), add(y_68542, h4_68543)}), listed({Value((num(w_68541) * 0.62)), add(y_68542, h4_68543)}), listed({Value((num(w_68541) * 0.82)), add(y_68542, Value(0.5)), w_68541, y_68542})}), tile_68534}; invoke(t151441, NM(481), SITE(102028), t151442, uint32_t(2)); }); });
(void)({ const Value t151443 = P14_68532; ({ const Value t151444[] = {listed({listed({listed({Value((-num(w_68541))), y_68542}), listed({w_68541, y_68542})})}), rim4_68536, Value(Jmax(1.0, (0.3 * num(get(T4_68529, NM(235), SITE(102029))))))}; invoke(t151443, NM(246), SITE(102030), t151444, uint32_t(3)); }); });
for (Walk t151445(listed({Value((-1.0)), Value(1.0)})); t151445.next();) { Value d_68544 = t151445.now();
(void)({ const Value t151446 = P14_68532; ({ const Value t151447[] = {listed({listed({Value(((num(d_68544) * num(w_68541)) * 0.62)), add(y_68542, h4_68543)}), listed({Value((num(d_68544) * (num(w_68541) * 0.7))), add(add(y_68542, h4_68543), Value(0.2)), Value((num(d_68544) * (num(w_68541) * 0.74))), add(add(y_68542, h4_68543), Value(1.5))})}), null, rim4_68536}; invoke(t151446, NM(481), SITE(102031), t151447, uint32_t(3)); }); });
}
}
}
double S37_68539 = 18.5;
(void)({ const Value t151448 = P14_68532; ({ const Value t151449[] = {Value((S37_68539 - 6.0)), Value(1.0), Value(12.0), Value(1.4), ({ const Value t151450 = T4_68529; ({ const Value t151451[] = {listed({Value(214.0), Value(206.0), Value(186.0)})}; invoke(t151450, NM(240), SITE(102032), t151451, uint32_t(1)); }); })}; invoke(t151448, NM(82), SITE(102033), t151449, uint32_t(5)); }); });
(void)({ const Value t151452 = P14_68532; ({ const Value t151453[] = {listed({listed({Value((S37_68539 - 5.0)), Value(2.4)}), listed({Value((S37_68539 - 4.9)), Value(4.4), Value((S37_68539 - 4.0)), Value(5.0)}), listed({Value((S37_68539 - 3.4)), Value(8.6), Value((S37_68539 - 1.4)), Value(9.6)}), listed({Value((S37_68539 - 0.8)), Value(13.0), Value(S37_68539), Value(19.0)}), listed({Value((S37_68539 + 0.8)), Value(13.0), Value((S37_68539 + 1.4)), Value(9.6)}), listed({Value((S37_68539 + 3.4)), Value(8.6), Value((S37_68539 + 4.0)), Value(5.0)}), listed({Value((S37_68539 + 4.9)), Value(4.4), Value((S37_68539 + 5.0)), Value(2.4)})}), gold_68535}; invoke(t151452, NM(481), SITE(102034), t151453, uint32_t(2)); }); });
if (less(get(T4_68529, NM(235), SITE(102035)), Value(1.6), 1)) {
(void)({ const Value t151454 = P14_68532; ({ const Value t151455[] = {listed({listed({listed({Value((S37_68539 - 4.0)), Value(5.0)}), listed({Value((S37_68539 + 4.0)), Value(5.0)})}), listed({listed({Value((S37_68539 - 1.5)), Value(9.6)}), listed({Value((S37_68539 + 1.5)), Value(9.6)})}), listed({listed({Value((S37_68539 - 1.1)), Value(11.0)}), listed({Value((S37_68539 + 1.1)), Value(11.0)})}), listed({listed({Value((S37_68539 - 0.8)), Value(12.4)}), listed({Value((S37_68539 + 0.8)), Value(12.4)})})})}; invoke(t151454, NM(246), SITE(102036), t151455, uint32_t(1)); }); });
}
if (less(get(L3_68538, NM(262), SITE(102037)), Value(0.1), 1)) {
{
(void)({ const Value t151458 = ({ const Value t151456 = K_68527; ({ const Value t151457[] = {listed({Value(255.0), Value(240.0), Value(190.0)}), Value((0.5 * num(get(L3_68538, NM(262), SITE(102038)))))}; invoke(t151456, NM(233), SITE(102039), t151457, uint32_t(2)); }); }); set(c2_68537, NM(25), t151458, SITE(102040)); t151458; });
(void)({ const Value t151459 = c2_68537; ({ const Value t151460[] = {Value((num(({ const Value t151461 = P14_68532; ({ const Value t151462[] = {Value((S37_68539 + ((1.4 * num(({ const Value t151463[] = {K_68527}; call(G.sunSide2_2242, undefined, t151463, uint32_t(1)); }))) * dir_68531)))}; invoke(t151461, NM(83), SITE(102041), t151462, uint32_t(1)); }); })) - 0.8)), ({ const Value t151464 = P14_68532; ({ const Value t151465[] = {Value(8.4)}; invoke(t151464, NM(241), SITE(102042), t151465, uint32_t(1)); }); }), Value(1.6), Value((3.4 * num(get(T4_68529, NM(235), SITE(102043)))))}; invoke(t151459, NM(44), SITE(102044), t151460, uint32_t(4)); }); });
}
}
(void)({ const Value t151466[] = {K_68527, ({ const Value t151467 = P14_68532; ({ const Value t151468[] = {Value(S37_68539)}; invoke(t151467, NM(83), SITE(102045), t151468, uint32_t(1)); }); }), ({ const Value t151469 = P14_68532; ({ const Value t151470[] = {Value(6.0)}; invoke(t151469, NM(241), SITE(102046), t151470, uint32_t(1)); }); }), Value((15.0 * num(get(T4_68529, NM(235), SITE(102047))))), listed({Value(255.0), Value(206.0), Value(116.0)}), Value((0.34 * num(get(L3_68538, NM(203), SITE(102048)))))}; call(G.glow2_2239, undefined, t151466, uint32_t(6)); });
if (less(get(L3_68538, NM(203), SITE(102049)), Value(0.01), 1)) {
{
(void)({ const Value t151473 = ({ const Value t151471 = K_68527; ({ const Value t151472[] = {listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.26 * num(get(L3_68538, NM(203), SITE(102050)))))}; invoke(t151471, NM(233), SITE(102051), t151472, uint32_t(2)); }); }); set(c2_68537, NM(25), t151473, SITE(102052)); t151473; });
(void)({ const Value t151474 = c2_68537; ({ const Value t151475[] = {Value(({ Value t151478 = ({ const Value t151476 = P14_68532; ({ const Value t151477[] = {Value(S37_68539)}; invoke(t151476, NM(83), SITE(102053), t151477, uint32_t(1)); }); }); (num(t151478) - (3.4 * num(get(T4_68529, NM(235), SITE(102054))))); })), ({ const Value t151479 = P14_68532; ({ const Value t151480[] = {Value(9.0)}; invoke(t151479, NM(241), SITE(102055), t151480, uint32_t(1)); }); }), Value((6.8 * num(get(T4_68529, NM(235), SITE(102056))))), Value((6.6 * num(get(T4_68529, NM(235), SITE(102057)))))}; invoke(t151474, NM(44), SITE(102058), t151475, uint32_t(4)); }); });
}
}
if (less(({ const Value t151481[] = {Value(4.0)}; call(r_68530, undefined, t151481, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t151482 = P14_68532; ({ const Value t151483[] = {listed({listed({listed({Value((-12.0)), Value(0.0)}), listed({Value((-12.0)), Value(9.0)})})}), ({ const Value t151484 = T4_68529; ({ const Value t151485[] = {listed({Value(150.0), Value(140.0), Value(120.0)})}; invoke(t151484, NM(240), SITE(102059), t151485, uint32_t(1)); }); }), Value(1.2)}; invoke(t151482, NM(246), SITE(102060), t151483, uint32_t(3)); }); });
(void)({ const Value t151486 = P14_68532; ({ const Value t151487[] = {listed({listed({Value((-12.0)), Value(9.0)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(((-10.6) + (0.3 * std::sin((num(get(K_68527, NM(123), SITE(102061))) * 2.0))))), Value(6.8)}), listed({Value((-10.4)), Value(8.8)})}), ({ const Value t151488 = T4_68529; ({ const Value t151489[] = {listed({Value(226.0), Value(160.0), Value(60.0)})}; invoke(t151488, NM(240), SITE(102062), t151489, uint32_t(1)); }); })}; invoke(t151486, NM(245), SITE(102063), t151487, uint32_t(2)); }); });
}
return undefined;
}
// greens 80016
Value w11621(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71372 = c[0]; 
const Value t159477 = S37_71372; needObject(t159477); Value P14_71373 = get(t159477, NM(633), SITE(107003)); Value mat5_71374 = get(t159477, NM(240), SITE(107004)); Value K_71375 = get(t159477, NM(988), SITE(107005));
(void)({ const Value t159478 = P14_71373; ({ const Value t159479[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-1.9)), Value(0.06)}), listed({Value(1.8), Value(0.06)}), listed({Value(2.0), Value(0.0)})}), ({ const Value t159480[] = {listed({Value(96.0), Value(132.0), Value(168.0)})}; call(mat5_71374, undefined, t159480, uint32_t(1)); })}; invoke(t159478, NM(245), SITE(107006), t159479, uint32_t(2)); }); });
(void)({ const Value t159481 = S37_71372; ({ const Value t159482[] = {Value(function(w11622, "", 0, {S37_71372, K_71375}, 2))}; invoke(t159481, NM(1034), SITE(107007), t159482, uint32_t(1)); }); });
(void)({ const Value t159483[] = {S37_71372, listed({Value((-0.4))})}; call(G.buyers2_2416, undefined, t159483, uint32_t(2)); });
return undefined;
}
// bigorange 82411
Value w11816(const Call& c) { Globals& G = *now_; (void)c;     Value K_72295 = c[0]; Value i_72296 = c[1]; Value T4_72297 = c[2]; 
Value P14_72298 = ({ const Value t161894[] = {K_72295, i_72296, T4_72297}; call(G.begin_2476, undefined, t161894, uint32_t(3)); }); Value mat5_72299 = ({ const Value t161895[] = {K_72295}; call(G.near6_2235, undefined, t161895, uint32_t(1)); }); const Value t161896 = K_72295; needObject(t161896); Value c2_72300 = get(t161896, NM(128), SITE(108379)); Value L3_72301 = get(t161896, NM(171), SITE(108380)); Value q2_72302 = ({ const Value t161897[] = {listed({Value(228.0), Value(138.0), Value(58.0)})}; call(mat5_72299, undefined, t161897, uint32_t(1)); });
(void)({ const Value t161898 = P14_72298; ({ const Value t161899[] = {Value((-17.0)), Value(0.0), Value(14.0), Value(3.4), ({ const Value t161900[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_72299, undefined, t161900, uint32_t(1)); })}; invoke(t161898, NM(82), SITE(108381), t161899, uint32_t(5)); }); });
(void)({ const Value t161901 = P14_72298; ({ const Value t161902[] = {listed({listed({Value((-18.0)), Value(3.3)}), listed({Value((-18.0)), Value(4.3)}), listed({Value((-2.0)), Value(4.3)}), listed({Value((-2.0)), Value(3.3)})}), ({ const Value t161903[] = {listed({Value(108.0), Value(129.0), Value(84.0)})}; call(mat5_72299, undefined, t161903, uint32_t(1)); })}; invoke(t161901, NM(245), SITE(108382), t161902, uint32_t(2)); }); });
(void)({ const Value t161904 = P14_72298; ({ const Value t161905[] = {Value((-16.0)), Value(0.9), Value(11.8), Value(1.8), ({ const Value t161906 = K_72295; ({ const Value t161907[] = {({ const Value t161908 = K_72295; ({ const Value t161909[] = {({ const Value t161910 = L3_72301; ({ const Value t161911[] = {listed({Value(86.0), Value(74.0), Value(62.0)})}; invoke(t161910, NM(267), SITE(108383), t161911, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.85 * num(get(L3_72301, NM(203), SITE(108384)))))}; invoke(t161908, NM(234), SITE(108385), t161909, uint32_t(3)); }); })}; invoke(t161906, NM(233), SITE(108386), t161907, uint32_t(1)); }); })}; invoke(t161904, NM(82), SITE(108387), t161905, uint32_t(5)); }); });
{ double e_72303 = 0.0;
for (; (e_72303 < 9.0); (e_72303 = (e_72303 + 1.0))) {
{ double v_72304 = 0.0;
for (; (v_72304 < 2.0); (v_72304 = (v_72304 + 1.0))) {
(void)({ const Value t161914 = P14_72298; ({ const Value t161915[] = {Value(((-15.4) + (e_72303 * 1.3))), Value((1.15 + (v_72304 * 0.5))), Value(0.24), ({ const Value t161916[] = {listed({Value(232.0), Value(146.0), Value(60.0)})}; call(mat5_72299, undefined, t161916, uint32_t(1)); }), Value(false)}; invoke(t161914, NM(231), SITE(108388), t161915, uint32_t(5)); }); });
} }
} }
(void)({ const Value t161917 = P14_72298; ({ const Value t161918[] = {TX(8249), Value((-10.0)), Value(3.5), Value(0.64), ({ const Value t161919 = K_72295; ({ const Value t161920[] = {G.WHITE15_2465, Value(0.96)}; invoke(t161919, NM(233), SITE(108389), t161920, uint32_t(2)); }); })}; invoke(t161917, NM(37), SITE(108390), t161918, uint32_t(5)); }); });
(void)({ const Value t161921 = c2_72300; invoke(t161921, NM(159), SITE(108391), nullptr, uint32_t(0)); });
(void)({ const Value t161922 = c2_72300; ({ const Value t161923[] = {({ const Value t161924 = P14_72298; ({ const Value t161925[] = {Value(5.0)}; invoke(t161924, NM(83), SITE(108392), t161925, uint32_t(1)); }); }), ({ const Value t161926 = P14_72298; ({ const Value t161927[] = {Value(5.6)}; invoke(t161926, NM(241), SITE(108393), t161927, uint32_t(1)); }); }), Value((6.2 * num(get(P14_72298, NM(235), SITE(108394))))), Value(0.0), Value(G.TAU42_2464)}; invoke(t161922, NM(175), SITE(108395), t161923, uint32_t(5)); }); });
(void)({ const Value t161928 = c2_72300; invoke(t161928, NM(31), SITE(108396), nullptr, uint32_t(0)); });
(void)({ const Value t161929 = c2_72300; invoke(t161929, NM(290), SITE(108397), nullptr, uint32_t(0)); });
(void)({ const Value t161930 = q2_72302; set(c2_72300, NM(25), t161930, SITE(108398)); t161930; });
(void)({ const Value t161931 = c2_72300; invoke(t161931, NM(161), SITE(108399), nullptr, uint32_t(0)); });
(void)({ const Value t161932 = P14_72298; ({ const Value t161933[] = {Value(3.2), Value(7.6), Value(4.0), ({ const Value t161934 = K_72295; ({ const Value t161935[] = {({ const Value t161936 = K_72295; ({ const Value t161937[] = {({ const Value t161938 = L3_72301; ({ const Value t161939[] = {listed({Value(242.0), Value(168.0), Value(84.0)})}; invoke(t161938, NM(267), SITE(108400), t161939, uint32_t(1)); }); }), get(L3_72301, NM(78), SITE(108401)), Value(0.05)}; invoke(t161936, NM(234), SITE(108402), t161937, uint32_t(3)); }); }), Value(0.55)}; invoke(t161934, NM(233), SITE(108403), t161935, uint32_t(2)); }); })}; invoke(t161932, NM(231), SITE(108404), t161933, uint32_t(4)); }); });
(void)({ const Value t161940 = P14_72298; ({ const Value t161941[] = {Value((-2.0)), Value((-1.0)), Value(14.0), Value(1.0), ({ const Value t161942[] = {listed({Value(120.0), Value(129.0), Value(86.0)})}; call(mat5_72299, undefined, t161942, uint32_t(1)); })}; invoke(t161940, NM(82), SITE(108405), t161941, uint32_t(5)); }); });
(void)({ const Value t161943 = c2_72300; invoke(t161943, NM(38), SITE(108406), nullptr, uint32_t(0)); });
(void)({ const Value t161944 = c2_72300; invoke(t161944, NM(159), SITE(108407), nullptr, uint32_t(0)); });
(void)({ const Value t161945 = c2_72300; ({ const Value t161946[] = {({ const Value t161947 = P14_72298; ({ const Value t161948[] = {Value(5.0)}; invoke(t161947, NM(83), SITE(108408), t161948, uint32_t(1)); }); }), ({ const Value t161949 = P14_72298; ({ const Value t161950[] = {Value(5.6)}; invoke(t161949, NM(241), SITE(108409), t161950, uint32_t(1)); }); }), Value((6.2 * num(get(P14_72298, NM(235), SITE(108410))))), Value(0.92), Value(((G.TAU42_2464 / 2.0) - 0.92)), Value(true)}; invoke(t161945, NM(175), SITE(108411), t161946, uint32_t(6)); }); });
(void)({ const Value t161951 = c2_72300; invoke(t161951, NM(163), SITE(108412), nullptr, uint32_t(0)); });
if (less(get(P14_72298, NM(235), SITE(108413)), Value(3.0), 1)) {
{ double e_72305 = 0.0;
for (; (e_72305 < 26.0); (e_72305 = (e_72305 + 1.0))) {
(void)({ const Value t161953 = P14_72298; ({ const Value t161954[] = {Value((5.0 + ({ double t161956 = (5.4 * std::sqrt(num(({ const Value t161955[] = {Value(e_72305), Value(1.0)}; call(G.hash_224, undefined, t161955, uint32_t(2)); })))); (t161956 * std::cos((e_72305 * 2.4))); }))), Value((6.0 + ({ double t161958 = (5.0 * std::sqrt(num(({ const Value t161957[] = {Value(e_72305), Value(1.0)}; call(G.hash_224, undefined, t161957, uint32_t(2)); })))); (t161958 * std::sin((e_72305 * 2.4))); }))), Value(0.09), ({ const Value t161959[] = {listed({Value(196.0), Value(108.0), Value(44.0)})}; call(mat5_72299, undefined, t161959, uint32_t(1)); }), Value(false)}; invoke(t161953, NM(231), SITE(108414), t161954, uint32_t(5)); }); });
} }
}
(void)({ const Value t161960 = P14_72298; ({ const Value t161961[] = {listed({listed({Value(5.0), Value(11.6)}), listed({Value(7.4), Value(13.8)}), listed({Value(10.4), Value(13.4)}), listed({Value(8.6), Value(11.8)})}), ({ const Value t161962[] = {listed({Value(107.0), Value(129.0), Value(80.0)})}; call(mat5_72299, undefined, t161962, uint32_t(1)); })}; invoke(t161960, NM(245), SITE(108415), t161961, uint32_t(2)); }); });
(void)({ const Value t161963 = P14_72298; ({ const Value t161964[] = {Value(2.6), Value(1.2), Value(4.8), Value(2.1), ({ const Value t161965 = K_72295; ({ const Value t161966[] = {({ const Value t161967 = K_72295; ({ const Value t161968[] = {({ const Value t161969 = L3_72301; ({ const Value t161970[] = {listed({Value(64.0), Value(56.0), Value(50.0)})}; invoke(t161969, NM(267), SITE(108416), t161970, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.9 * num(get(L3_72301, NM(203), SITE(108417)))))}; invoke(t161967, NM(234), SITE(108418), t161968, uint32_t(3)); }); })}; invoke(t161965, NM(233), SITE(108419), t161966, uint32_t(1)); }); })}; invoke(t161963, NM(82), SITE(108420), t161964, uint32_t(5)); }); });
(void)({ const Value t161971 = P14_72298; ({ const Value t161972[] = {Value(2.2), Value(1.0), Value(5.6), Value(0.3), ({ const Value t161973[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_72299, undefined, t161973, uint32_t(1)); })}; invoke(t161971, NM(82), SITE(108421), t161972, uint32_t(5)); }); });
(void)({ const Value t161974 = K_72295; ({ const Value t161975[] = {add(get(i_72296, NM(77), SITE(108422)), Value(4.4)), add(get(i_72296, NM(108), SITE(108423)), Value(0.4)), ({ Obj* t161976 = object(2); copyInto(t161976, ({ const Value t161977 = K_72295; ({ const Value t161978[] = {get(i_72296, NM(106), SITE(108424))}; invoke(t161977, NM(353), SITE(108425), t161978, uint32_t(1)); }); })); t161976->put(NM(114), Value((-1.0))); Value{t161976}; })}; invoke(t161974, NM(125), SITE(108426), t161975, uint32_t(3)); }); });
(void)({ const Value t161979 = K_72295; ({ const Value t161980[] = {add(get(i_72296, NM(77), SITE(108427)), Value(0.6)), Value((num(get(i_72296, NM(108), SITE(108428))) - 1.8)), ({ Obj* t161981 = object(3); copyInto(t161981, ({ const Value t161982 = K_72295; ({ const Value t161983[] = {add(get(i_72296, NM(106), SITE(108429)), Value(3.0))}; invoke(t161982, NM(353), SITE(108430), t161983, uint32_t(1)); }); })); t161981->put(NM(114), Value(1.0)); t161981->put(NM(57), TX(623)); Value{t161981}; })}; invoke(t161979, NM(125), SITE(108431), t161980, uint32_t(3)); }); });
(void)({ const Value t161984 = P14_72298; ({ const Value t161985[] = {Value((-1.6)), Value(4.9), Value(13.2), Value(1.5), ({ const Value t161986[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_72299, undefined, t161986, uint32_t(1)); })}; invoke(t161984, NM(82), SITE(108432), t161985, uint32_t(5)); }); });
(void)({ const Value t161987 = P14_72298; ({ const Value t161988[] = {TX(8250), Value(5.0), Value(5.25), Value(1.02), ({ const Value t161989 = K_72295; ({ const Value t161990[] = {listed({Value(188.0), Value(72.0), Value(40.0)})}; invoke(t161989, NM(233), SITE(108433), t161990, uint32_t(1)); }); })}; invoke(t161987, NM(37), SITE(108434), t161988, uint32_t(5)); }); });
(void)({ const Value t161991[] = {K_72295, P14_72298, listed({listed({listed({Value((-1.6)), Value(4.9)}), listed({Value(11.6), Value(4.9)}), listed({Value(11.6), Value(6.4)}), listed({Value((-1.6)), Value(6.4)}), listed({Value((-1.6)), Value(4.9)})})}), get(G.NEON3_2233, NM(71), SITE(108435)), Value(1.3)}; call(G.tube4_2240, undefined, t161991, uint32_t(5)); });
(void)({ const Value t161992[] = {K_72295, i_72296, Value((num(get(i_72296, NM(108), SITE(108436))) - 5.0)), listed({listed({Value((-13.0)), TX(2058), ({ Value t161993 = G.COATS4_2481; element(t161993, Jmod(num(get(i_72296, NM(106), SITE(108437))), 8.0)); }), Value(1.0)}), listed({Value(14.6), TX(2056), ({ Value t161994 = G.COATS4_2481; element(t161994, Jmod(double(i32(num(get(i_72296, NM(106), SITE(108438)))) >> (u32(2.0) & 31)), 8.0)); }), Value((-1.0))})})}; call(G.cars4_2479, undefined, t161992, uint32_t(4)); });
(void)({ const Value t161995[] = {K_72295, P14_72298, listed({listed({Value((-17.0)), Value(4.6)}), listed({Value((-10.0)), Value(4.6)}), listed({Value((-3.0)), Value(4.6)})}), G.WARM15_2466}; call(G.lampRow_2289, undefined, t161995, uint32_t(4)); });
return undefined;
}
// funpark 82536
Value w11825(const Call& c) { Globals& G = *now_; (void)c;     Value K_72368 = c[0]; Value i_72369 = c[1]; Value T4_72370 = c[2]; 
const Value t162218 = T4_72370; needObject(t162218); Value r_72371 = get(t162218, NM(126), SITE(108581)); const Value t162219 = K_72368; needObject(t162219); Value c2_72372 = get(t162219, NM(128), SITE(108582)); Value css12_72373 = get(t162219, NM(233), SITE(108583)); Value L3_72374 = get(t162219, NM(171), SITE(108584)); Value time_72375 = get(t162219, NM(123), SITE(108585)); Value P14_72376 = ({ const Value t162220[] = {K_72368, i_72369, T4_72370}; call(G.begin_2476, undefined, t162220, uint32_t(3)); }); Value l_72378 = Value(array()); Value q2_72379 = ({ const Value t162221 = T4_72370; ({ const Value t162222[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; invoke(t162221, NM(240), SITE(108586), t162222, uint32_t(1)); }); }); Value lat__72380 = Value(array());
{ double x_72388 = (-62.0);
for (; (x_72388 <= 22.0); (void)(x_72388 = (x_72388 + 2.0))) {
(void)({ const Value t162224 = l_72378; ({ const Value t162225[] = {listed({Value(x_72388), Value(f11826(x_72388))})}; invoke(t162224, NM(2), SITE(108587), t162225, uint32_t(1)); }); });
} }
{ double x_72389 = (-62.0);
for (; (x_72389 <= 22.0); (void)(x_72389 = (x_72389 + 6.0))) {
(void)({ const Value t162227 = lat__72380; ({ const Value t162228[] = {listed({listed({Value(x_72389), Value(0.0)}), listed({Value(x_72389), Value(f11826(x_72389))})}), listed({listed({Value(x_72389), Value(0.0)}), listed({Value((x_72389 + 6.0)), Value(Jmin(f11826((x_72389 + 6.0)), 8.0))})})}; invoke(t162227, NM(2), SITE(108588), t162228, uint32_t(2)); }); });
} }
(void)({ const Value t162229 = P14_72376; ({ const Value t162230[] = {lat__72380, ({ const Value t162231[] = {({ const Value t162232 = K_72368; ({ const Value t162233[] = {({ const Value t162234 = L3_72374; ({ const Value t162235[] = {listed({Value(200.0), Value(188.0), Value(164.0)})}; invoke(t162234, NM(267), SITE(108589), t162235, uint32_t(1)); }); }), get(L3_72374, NM(78), SITE(108590)), Value(0.1)}; invoke(t162232, NM(234), SITE(108591), t162233, uint32_t(3)); }); }), Value(0.8)}; call(css12_72373, undefined, t162231, uint32_t(2)); }), Value(0.8)}; invoke(t162229, NM(246), SITE(108592), t162230, uint32_t(3)); }); });
(void)({ const Value t162236 = P14_72376; ({ const Value t162237[] = {listed({l_72378}), ({ const Value t162238 = T4_72370; ({ const Value t162239[] = {listed({Value(196.0), Value(74.0), Value(66.0)})}; invoke(t162238, NM(240), SITE(108593), t162239, uint32_t(1)); }); }), Value(1.6)}; invoke(t162236, NM(246), SITE(108594), t162237, uint32_t(3)); }); });
double u_72381 = Jmod(num(({ double t162241 = (num(time_72375) * 0.16); add(Value(t162241), ({ const Value t162240[] = {Value(1.0)}; call(r_72371, undefined, t162240, uint32_t(1)); })); })), 1.0); double X_72382 = ((-62.0) + (84.0 * u_72381));
{ double e_72390 = 0.0;
for (; (e_72390 < 5.0); (e_72390 = (e_72390 + 1.0))) {
{
double x_72391 = (X_72382 - (e_72390 * 2.4));
if ((x_72391 > (-62.0))) {
(void)({ const Value t162243 = P14_72376; ({ const Value t162244[] = {Value((x_72391 - 1.0)), Value((f11826(x_72391) + 0.3)), Value(2.0), Value(1.3), ({ const Value t162245 = T4_72370; ({ const Value t162246[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; invoke(t162245, NM(240), SITE(108595), t162246, uint32_t(1)); }); })}; invoke(t162243, NM(82), SITE(108596), t162244, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t162247 = P14_72376; ({ const Value t162248[] = {listed({listed({listed({Value(44.0), Value(0.0)}), listed({Value(50.0), Value(27.0)}), listed({Value(56.0), Value(0.0)})})}), q2_72379, Value(1.3)}; invoke(t162247, NM(246), SITE(108597), t162248, uint32_t(3)); }); });
double R3_72383 = 24.0; Value rim4_72384 = Value(array());
{ double e_72392 = 0.0;
for (; (e_72392 <= 32.0); (e_72392 = (e_72392 + 1.0))) {
(void)({ const Value t162250 = rim4_72384; ({ const Value t162251[] = {listed({Value((50.0 + (R3_72383 * std::cos(({ double t162252 = (e_72392 / 32.0); (t162252 * G.TAU42_2464); }))))), Value((27.0 + (R3_72383 * std::sin(({ double t162253 = (e_72392 / 32.0); (t162253 * G.TAU42_2464); })))))})}; invoke(t162250, NM(2), SITE(108598), t162251, uint32_t(1)); }); });
} }
(void)({ const Value t162254 = P14_72376; ({ const Value t162255[] = {({ Arr* t162256 = array(2); t162256->push(rim4_72384); spread(t162256, ({ const Value t162257 = global(NM(154), SITE(108599)); ({ const Value t162258[] = {made(SHAPE(11), {Value(8.0)}), Value(function(w11827, "", 2, {time_72375, Value(R3_72383)}, 2))}; invoke(t162257, NM(100), SITE(108600), t162258, uint32_t(2)); }); })); Value{t162256}; }), ({ const Value t162259[] = {({ const Value t162260 = K_72368; ({ const Value t162261[] = {({ const Value t162262 = L3_72374; ({ const Value t162263[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t162262, NM(267), SITE(108601), t162263, uint32_t(1)); }); }), get(K_72368, NM(48), SITE(108602)), Value(0.2)}; invoke(t162260, NM(234), SITE(108603), t162261, uint32_t(3)); }); }), Value(0.9)}; call(css12_72373, undefined, t162259, uint32_t(2)); }), Value(0.9)}; invoke(t162254, NM(246), SITE(108604), t162255, uint32_t(3)); }); });
{ double e_72396 = 0.0;
for (; (e_72396 < 16.0); (e_72396 = (e_72396 + 1.0))) {
{
double a2_72397 = ({ double t162266 = ({ double t162265 = (e_72396 / 16.0); (t162265 * G.TAU42_2464); }); (t162266 + (num(time_72375) * 0.06)); }); double x_72398 = (50.0 + (R3_72383 * std::cos(a2_72397))); double y_72399 = (27.0 + (R3_72383 * std::sin(a2_72397)));
(void)({ const Value t162267 = P14_72376; ({ const Value t162268[] = {Value((x_72398 - 1.2)), Value((y_72399 - 2.6)), Value(2.4), Value(2.0), ({ const Value t162269 = T4_72370; ({ const Value t162270[] = {({ Value t162271 = G.SHADE_2472; element(t162271, Jmod(e_72396, 6.0)); })}; invoke(t162269, NM(240), SITE(108605), t162270, uint32_t(1)); }); }), Value(false)}; invoke(t162267, NM(82), SITE(108606), t162268, uint32_t(6)); }); });
if (less(get(L3_72374, NM(203), SITE(108607)), Value(0.02), 1)) {
{
(void)({ const Value t162276 = ({ const Value t162272[] = {({ Value t162275 = G.NEON3_2233; element(t162275, ({ Value t162274 = G.TUBES_2471; element(t162274, Jmod(({ double t162273 = e_72396; (t162273 + double(i32((num(time_72375) * 2.0)) | i32(0.0))); }), 7.0)); })); }), Value((0.95 * num(get(L3_72374, NM(203), SITE(108608)))))}; call(css12_72373, undefined, t162272, uint32_t(2)); }); set(c2_72372, NM(25), t162276, SITE(108609)); t162276; });
(void)({ const Value t162277 = c2_72372; ({ const Value t162278[] = {Value((num(({ const Value t162279 = P14_72376; ({ const Value t162280[] = {Value(x_72398)}; invoke(t162279, NM(83), SITE(108610), t162280, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t162281 = P14_72376; ({ const Value t162282[] = {Value(y_72399)}; invoke(t162281, NM(241), SITE(108611), t162282, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t162277, NM(44), SITE(108612), t162278, uint32_t(4)); }); });
}
}
}
} }
for (Walk t162283(listed({listed({Value((-6.0)), Value(5.0), Value(22.0)}), listed({Value(2.0), Value(7.0), Value(30.0)}), listed({Value(11.0), Value(5.0), Value(24.0)})})); t162283.next();) { const Value t162284 = listOf(t162283.now()); Value x_72400 = element(t162284, 0.0); Value w_72401 = element(t162284, 1.0); Value h5_72402 = element(t162284, 2.0);
{
(void)({ const Value t162285 = P14_72376; ({ const Value t162286[] = {x_72400, Value(0.0), w_72401, h5_72402, ({ const Value t162287 = T4_72370; ({ const Value t162288[] = {listed({Value(222.0), Value(206.0), Value(214.0)})}; invoke(t162287, NM(240), SITE(108613), t162288, uint32_t(1)); }); })}; invoke(t162285, NM(82), SITE(108614), t162286, uint32_t(5)); }); });
(void)({ const Value t162289 = P14_72376; ({ const Value t162290[] = {listed({listed({Value((num(x_72400) - 1.0)), h5_72402}), listed({add(x_72400, Value((num(w_72401) / 2.0))), add(h5_72402, Value(12.0))}), listed({add(add(x_72400, w_72401), Value(1.0)), h5_72402})}), ({ const Value t162291 = T4_72370; ({ const Value t162292[] = {listed({Value(96.0), Value(122.0), Value(168.0)})}; invoke(t162291, NM(240), SITE(108615), t162292, uint32_t(1)); }); })}; invoke(t162289, NM(245), SITE(108616), t162290, uint32_t(2)); }); });
(void)({ const Value t162293 = P14_72376; ({ const Value t162294[] = {add(x_72400, Value((num(w_72401) * 0.35))), Value((num(h5_72402) * 0.6)), Value((num(w_72401) * 0.3)), Value(3.0), ({ const Value t162295[] = {K_72368, ({ const Value t162296[] = {x_72400, Value(3.0)}; call(G.hash_224, undefined, t162296, uint32_t(2)); })}; call(G.pane3_2237, undefined, t162295, uint32_t(2)); }), Value(false)}; invoke(t162293, NM(82), SITE(108617), t162294, uint32_t(6)); }); });
}
}
(void)({ const Value t162297 = P14_72376; ({ const Value t162298[] = {Value((-8.0)), Value(0.0), Value(28.0), Value(12.0), ({ const Value t162299 = T4_72370; ({ const Value t162300[] = {listed({Value(232.0), Value(216.0), Value(222.0)})}; invoke(t162299, NM(240), SITE(108618), t162300, uint32_t(1)); }); })}; invoke(t162297, NM(82), SITE(108619), t162298, uint32_t(5)); }); });
{ double e_72403 = 0.0;
for (; (e_72403 < 7.0); (e_72403 = (e_72403 + 1.0))) {
(void)({ const Value t162302 = P14_72376; ({ const Value t162303[] = {Value(((-8.0) + (e_72403 * 4.2))), Value(12.0), Value(2.2), Value(1.8), ({ const Value t162304 = T4_72370; ({ const Value t162305[] = {listed({Value(232.0), Value(216.0), Value(222.0)})}; invoke(t162304, NM(240), SITE(108620), t162305, uint32_t(1)); }); }), Value(false)}; invoke(t162302, NM(82), SITE(108621), t162303, uint32_t(6)); }); });
} }
if (less(get(L3_72374, NM(203), SITE(108622)), Value(0.05), 1)) {
{
(void)({ const Value t162306[] = {K_72368, P14_72376, listed({l_72378}), get(G.NEON3_2233, NM(808), SITE(108623)), Value(1.2)}; call(G.tube4_2240, undefined, t162306, uint32_t(5)); });
(void)({ const Value t162307[] = {K_72368, P14_72376, listed({rim4_72384}), get(G.NEON3_2233, NM(1537), SITE(108624)), Value(1.2)}; call(G.tube4_2240, undefined, t162307, uint32_t(5)); });
(void)({ const Value t162308[] = {K_72368, ({ const Value t162309 = P14_72376; ({ const Value t162310[] = {Value(6.0)}; invoke(t162309, NM(83), SITE(108625), t162310, uint32_t(1)); }); }), ({ const Value t162311 = P14_72376; ({ const Value t162312[] = {Value(16.0)}; invoke(t162311, NM(241), SITE(108626), t162312, uint32_t(1)); }); }), Value((90.0 * num(get(P14_72376, NM(235), SITE(108627))))), listed({Value(255.0), Value(180.0), Value(140.0)}), Value((0.22 * num(get(L3_72374, NM(203), SITE(108628)))))}; call(G.glow2_2239, undefined, t162308, uint32_t(6)); });
}
}
double h4_72385 = Jmod(num(get(get(K_72368, NM(121), SITE(108629)), NM(122), SITE(108630))), 24.0); double show4_72386 = ({ Value t162315 = ({ const Value t162313[] = {Value(h4_72385), Value(21.0), Value(21.05)}; call(G.ease_223, undefined, t162313, uint32_t(3)); }); (num(t162315) * (1.0 - num(({ const Value t162314[] = {Value(h4_72385), Value(21.45), Value(21.5)}; call(G.ease_223, undefined, t162314, uint32_t(3)); })))); });
if (((show4_72386 > 0.01) && less(get(get(K_72368, NM(120), SITE(108631)), NM(103), SITE(108632)), Value(0.3), 0))) {
{ double e_72404 = 0.0;
for (; (e_72404 < 4.0); (e_72404 = (e_72404 + 1.0))) {
{
const Value t162317 = listOf(f59(time_72375, Value(0.45), Value(e_72404), Value(17.0))); Value t_72405 = element(t162317, 0.0); Value r4_72406 = element(t162317, 1.0); double n3_72407 = double(i32((num(({ const Value t162318[] = {Value(4.0)}; call(r4_72406, undefined, t162318, uint32_t(1)); })) * 9999.0)) | i32(0.0)); double a2_72408 = ((num(({ const Value t162319[] = {Value(1.0)}; call(r4_72406, undefined, t162319, uint32_t(1)); })) - 0.5) * 90.0); double b_72409 = (62.0 + (34.0 * num(({ const Value t162320[] = {Value(2.0)}; call(r4_72406, undefined, t162320, uint32_t(1)); })))); Value col_72410 = ({ Value t162323 = G.NEON3_2233; element(t162323, ({ Value t162322 = G.TUBES_2471; element(t162322, double(i32((num(({ const Value t162321[] = {Value(3.0)}; call(r4_72406, undefined, t162321, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); double R1_72411 = (22.0 * num(({ const Value t162324[] = {t_72405, Value(0.05), Value(0.7)}; call(G.ease_223, undefined, t162324, uint32_t(3)); })));
{ double v_72412 = 0.0;
for (; (v_72412 < 22.0); (v_72412 = (v_72412 + 1.0))) {
{
double g_72413 = (v_72412 * 2.4); double R22_72414 = (R1_72411 * (0.35 + (0.65 * std::sqrt(num(({ const Value t162326[] = {Value(n3_72407), Value(v_72412), Value(e_72404)}; call(G.hash_224, undefined, t162326, uint32_t(3)); })))))); Value x_72415 = ({ const Value t162327 = P14_72376; ({ const Value t162328[] = {Value((a2_72408 + (std::cos(g_72413) * R22_72414)))}; invoke(t162327, NM(83), SITE(108633), t162328, uint32_t(1)); }); }); Value y_72416 = ({ const Value t162329 = P14_72376; ({ const Value t162330[] = {Value(((b_72409 + (std::sin(g_72413) * R22_72414)) - ((12.0 * num(t_72405)) * num(t_72405))))}; invoke(t162329, NM(241), SITE(108634), t162330, uint32_t(1)); }); });
(void)({ const Value t162332 = ({ const Value t162331[] = {col_72410, Value(((show4_72386 * (1.0 - num(t_72405))) * 0.95))}; call(css12_72373, undefined, t162331, uint32_t(2)); }); set(c2_72372, NM(25), t162332, SITE(108635)); t162332; });
(void)({ const Value t162333 = c2_72372; ({ const Value t162334[] = {x_72415, y_72416, Value(1.5), Value(1.5)}; invoke(t162333, NM(44), SITE(108636), t162334, uint32_t(4)); }); });
}
} }
if (less(t_72405, Value(0.12), 0)) {
(void)({ const Value t162335[] = {K_72368, ({ const Value t162336 = P14_72376; ({ const Value t162337[] = {Value(a2_72408)}; invoke(t162336, NM(83), SITE(108637), t162337, uint32_t(1)); }); }), ({ const Value t162338 = P14_72376; ({ const Value t162339[] = {Value(b_72409)}; invoke(t162338, NM(241), SITE(108638), t162339, uint32_t(1)); }); }), Value((40.0 * num(get(P14_72376, NM(235), SITE(108639))))), col_72410, Value((0.6 * show4_72386))}; call(G.glow2_2239, undefined, t162335, uint32_t(6)); });
}
}
} }
}
return undefined;
}
// swimmer 82749
Value w11840(const Call& c) { Globals& G = *now_; (void)c;     Value K_72499 = c[0]; Value X_72500 = c[1]; Value z_72501 = c[2]; Value seed2_72502 = c[3]; 
double m3_72503 = ({ Value t162628 = get(K_72499, NM(181), SITE(108796)); (num(t162628) / num(add(z_72501, get(K_72499, NM(285), SITE(108797))))); }); Value x_72504 = ({ const Value t162629 = K_72499; ({ const Value t162630[] = {X_72500, z_72501}; invoke(t162629, NM(296), SITE(108798), t162630, uint32_t(2)); }); }); Value y_72505 = ({ const Value t162631 = K_72499; ({ const Value t162632[] = {Value(0.0), z_72501}; invoke(t162631, NM(297), SITE(108799), t162632, uint32_t(2)); }); });
(void)({ Value t162640 = get(K_72499, NM(128), SITE(108806)); ({ const Value t162639 = ({ const Value t162633 = K_72499; ({ const Value t162634[] = {({ const Value t162635 = K_72499; ({ const Value t162636[] = {({ const Value t162637 = get(K_72499, NM(171), SITE(108800)); ({ const Value t162638[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; invoke(t162637, NM(267), SITE(108801), t162638, uint32_t(1)); }); }), get(get(K_72499, NM(171), SITE(108802)), NM(78), SITE(108803)), Value(0.25)}; invoke(t162635, NM(234), SITE(108804), t162636, uint32_t(3)); }); })}; invoke(t162633, NM(233), SITE(108805), t162634, uint32_t(1)); }); }); set(t162640, NM(25), t162639, SITE(108807)); t162639; }); });
(void)({ const Value t162641 = get(K_72499, NM(128), SITE(108808)); invoke(t162641, NM(159), SITE(108809), nullptr, uint32_t(0)); });
(void)({ const Value t162642 = get(K_72499, NM(128), SITE(108810)); ({ const Value t162643[] = {x_72504, Value((num(y_72505) - (0.2 * m3_72503))), Value(Jmax(1.0, (0.17 * m3_72503))), Value(0.0), Value(G.TAU42_2464)}; invoke(t162642, NM(175), SITE(108811), t162643, uint32_t(5)); }); });
(void)({ const Value t162644 = get(K_72499, NM(128), SITE(108812)); invoke(t162644, NM(161), SITE(108813), nullptr, uint32_t(0)); });
(void)({ Value t162648 = get(K_72499, NM(128), SITE(108817)); ({ const Value t162647 = ({ const Value t162645 = K_72499; ({ const Value t162646[] = {G.WHITE15_2465, Value((0.3 + (0.3 * num(get(get(K_72499, NM(171), SITE(108814)), NM(263), SITE(108815))))))}; invoke(t162645, NM(233), SITE(108816), t162646, uint32_t(2)); }); }); set(t162648, NM(25), t162647, SITE(108818)); t162647; }); });
(void)({ const Value t162649 = get(K_72499, NM(128), SITE(108819)); ({ const Value t162650[] = {Value((num(x_72504) - (0.5 * m3_72503))), y_72505, Value(m3_72503), Value(1.0)}; invoke(t162649, NM(44), SITE(108820), t162650, uint32_t(4)); }); });
(void)({ seed2_72502; undefined; });
return undefined;
}
// function 82928
Value w11857(const Call& c) { (void)c;   const Value K_72648 = c.fn->held_()[0]; const Value q2_72649 = c.fn->held_()[1];  Value __72652 = c[0]; Value e_72653 = c[1]; 
const Value t163023 = listOf(({ Value t163022 = get(K_72648, NM(123), SITE(109061)); f59(t163022, Value(2.0), e_72653, get(q2_72649, NM(110), SITE(109062))); })); Value u_72654 = element(t163023, 0.0); Value r_72655 = element(t163023, 1.0); Value a2_72656 = ({ const Value t163024[] = {Value(1.0)}; call(r_72655, undefined, t163024, uint32_t(1)); });
return listed({listed({Value((0.3 + (num(a2_72656) * 0.24))), Value((2.2 - (0.5 * num(u_72654))))}), listed({Value((0.24 + (num(a2_72656) * 0.4))), Value((1.8 - (0.9 * num(u_72654))))})});
}
// whale 82941
Value w11859(const Call& c) { Globals& G = *now_; (void)c;     Value K_72668 = c[0]; Value q2_72669 = c[1]; Value T4_72670 = c[2]; 
double m3_72671 = ({ Value t163052 = get(K_72668, NM(181), SITE(109078)); (num(t163052) / num(({ Value t163051 = get(q2_72669, NM(108), SITE(109079)); add(t163051, get(K_72668, NM(285), SITE(109080))); }))); }); Value P14_72672 = ({ const Value t163053[] = {K_72668, ({ const Value t163054 = K_72668; ({ const Value t163055[] = {get(q2_72669, NM(77), SITE(109081)), get(q2_72669, NM(108), SITE(109082))}; invoke(t163054, NM(296), SITE(109083), t163055, uint32_t(2)); }); }), ({ const Value t163056 = K_72668; ({ const Value t163057[] = {Value(0.0), get(q2_72669, NM(108), SITE(109084))}; invoke(t163056, NM(297), SITE(109085), t163057, uint32_t(2)); }); }), Value(m3_72671), get(T4_72670, NM(239), SITE(109086))}; call(G.pen5_2238, undefined, t163053, uint32_t(5)); }); double t_72673 = Jmod(num(get(K_72668, NM(123), SITE(109087))), 16.0); double a2_72674 = std::sin((M_PI * num(({ const Value t163058[] = {Value((t_72673 / 5.0))}; call(G.clamp4_220, undefined, t163058, uint32_t(1)); })))); double b_72675 = std::sin((M_PI * num(({ const Value t163059[] = {Value(((t_72673 - 7.0) / 4.0))}; call(G.clamp4_220, undefined, t163059, uint32_t(1)); }))));
if ((a2_72674 > 0.02)) {
{
(void)({ const Value t163060 = P14_72672; ({ const Value t163061[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-3.0)), Value((1.9 * a2_72674)), Value(1.0), Value((1.6 * a2_72674))}), listed({Value(5.0), Value((1.4 * a2_72674)), Value(7.0), Value(0.0)})}), ({ const Value t163062 = T4_72670; ({ const Value t163063[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t163062, NM(161), SITE(109088), t163063, uint32_t(1)); }); })}; invoke(t163060, NM(481), SITE(109089), t163061, uint32_t(2)); }); });
{ double e_72676 = 0.0;
for (; (e_72676 < 6.0); (e_72676 = (e_72676 + 1.0))) {
{
const Value t163067 = listOf(({ Value t163065 = get(K_72668, NM(123), SITE(109090)); double t163066 = e_72676; f59(t163065, Value(2.0), Value(t163066), get(q2_72669, NM(110), SITE(109091))); })); Value w_72677 = element(t163067, 0.0);
(void)({ Value t163075 = get(K_72668, NM(128), SITE(109092)); Value t163076 = ({ const Value t163068 = P14_72672; ({ const Value t163069[] = {Value(({ double t163070 = (4.0 + ((0.5 * std::sin((e_72676 * 2.4))) * num(w_72677))); (t163070 - (num(w_72677) * 0.8)); }))}; invoke(t163068, NM(83), SITE(109093), t163069, uint32_t(1)); }); }); Value t163077 = ({ const Value t163071 = P14_72672; ({ const Value t163072[] = {Value(((1.2 * a2_72674) + ((4.0 * a2_72674) * std::sin((num(w_72677) * 2.0)))))}; invoke(t163071, NM(241), SITE(109094), t163072, uint32_t(1)); }); }); double t163078 = ((0.3 + (0.9 * num(w_72677))) * m3_72671); Value t163079 = ({ const Value t163073 = K_72668; ({ const Value t163074[] = {get(get(K_72668, NM(171), SITE(109095)), NM(274), SITE(109096)), G.WHITE15_2465, Value((0.5 * num(get(get(K_72668, NM(171), SITE(109097)), NM(263), SITE(109098)))))}; invoke(t163073, NM(234), SITE(109099), t163074, uint32_t(3)); }); }); double t163080 = ((0.42 * a2_72674) * (1.0 - num(w_72677))); f66(t163075, t163076, t163077, t163078, t163079, Value(t163080), Value(e_72676)); });
}
} }
}
}
if ((b_72675 > 0.02)) {
(void)({ const Value t163081 = P14_72672; ({ const Value t163082[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-0.6)), Value((2.0 * b_72675))}), listed({Value((-3.4)), Value((3.4 * b_72675)), Value((-3.8)), Value((3.9 * b_72675))}), listed({Value((-1.6)), Value((4.1 * b_72675)), Value(0.0), Value((3.2 * b_72675))}), listed({Value(1.6), Value((4.1 * b_72675)), Value(3.8), Value((3.9 * b_72675))}), listed({Value(3.4), Value((3.2 * b_72675)), Value(0.6), Value((2.0 * b_72675))}), listed({Value(0.5), Value(0.0)})}), ({ const Value t163083 = T4_72670; ({ const Value t163084[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t163083, NM(161), SITE(109100), t163084, uint32_t(1)); }); })}; invoke(t163081, NM(481), SITE(109101), t163082, uint32_t(2)); }); });
}
return undefined;
}
// roosters 83287
Value w11902(const Call& c) { Globals& G = *now_; (void)c;     Value K_72949 = c[0]; Value q2_72950 = c[1]; Value T4_72951 = c[2]; 
Value f3_72952 = get(T4_72951, NM(161), SITE(109680));
{ double j_72953 = 0.0;
for (; (j_72953 < 5.0); (j_72953 = (j_72953 + 1.0))) {
{
Value X_72954 = ({ Value t163912 = ({ Value t163910 = get(q2_72950, NM(77), SITE(109681)); add(t163910, Value(((num(({ const Value t163908 = T4_72951; ({ const Value t163909[] = {Value(j_72953)}; invoke(t163908, NM(126), SITE(109682), t163909, uint32_t(1)); }); })) - 0.5) * 7.0))); }); add(t163912, Value((0.4 * std::sin(({ double t163911 = (num(get(K_72949, NM(123), SITE(109683))) * 0.7); (t163911 + (j_72953 * 2.0)); }))))); }); const Value t163914 = listOf(({ const Value t163913[] = {K_72949, X_72954, get(q2_72950, NM(108), SITE(109684))}; call(G.foot4_2280, undefined, t163913, uint32_t(3)); })); Value x_72955 = element(t163914, 0.0); Value y_72956 = element(t163914, 1.0); Value m3_72957 = element(t163914, 2.0); Value P14_72958 = ({ const Value t163915[] = {K_72949, x_72955, y_72956, m3_72957, get(T4_72951, NM(239), SITE(109685)), Value((less(({ const Value t163916 = T4_72951; ({ const Value t163917[] = {Value((10.0 + j_72953))}; invoke(t163916, NM(126), SITE(109686), t163917, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2238, undefined, t163915, uint32_t(6)); }); double k_72959 = (truthy(j_72953) ? 0.8 : 1.15); double peck_72960 = (truthy(({ const double t163919 = j_72953; !truthy(t163919) ? Value(t163919) : Value((std::sin(({ double t163918 = (num(get(K_72949, NM(123), SITE(109687))) * 2.2); (t163918 + j_72953); })) > 0.4)); })) ? 0.16 : 0.0);

(void)({ const Value t163920 = P14_72958; ({ const Value t163921[] = {listed({f11903(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.18)})}), k_72959), f11903(listed({listed({Value(0.07), Value(0.0)}), listed({Value(0.07), Value(0.18)})}), k_72959)}), ({ const Value t163922[] = {listed({Value(214.0), Value(160.0), Value(70.0)})}; call(f3_72952, undefined, t163922, uint32_t(1)); }), Value(1.0)}; invoke(t163920, NM(246), SITE(109688), t163921, uint32_t(3)); }); });
(void)({ const Value t163923 = P14_72958; ({ const Value t163924[] = {f11903(listed({listed({Value((-0.26)), Value(0.3)}), listed({Value((-0.1)), Value(0.1), Value(0.1), Value(0.16)}), listed({Value(0.24), Value(0.26), Value(0.2), Value((0.42 - peck_72960))}), listed({Value(0.26), Value((0.54 - peck_72960))}), listed({Value(0.36), Value((0.48 - peck_72960))}), listed({Value(0.28), Value((0.6 - peck_72960))}), listed({Value(0.14), Value((0.62 - peck_72960)), Value(0.1), Value(0.42)}), listed({Value(0.0), Value(0.34), Value((-0.26)), Value(0.3)})}), k_72959), ({ const Value t163925[] = {(truthy(j_72953) ? listed({Value(176.0), Value(128.0), Value(82.0)}) : listed({Value(168.0), Value(78.0), Value(44.0)}))}; call(f3_72952, undefined, t163925, uint32_t(1)); }), Value(less(m3_72957, Value(5.0), 1))}; invoke(t163923, NM(481), SITE(109689), t163924, uint32_t(3)); }); });
if (!truthy(j_72953)) {
(void)({ const Value t163926 = P14_72958; ({ const Value t163927[] = {f11903(listed({listed({Value((-0.2)), Value(0.3)}), listed({Value((-0.5)), Value(0.4), Value((-0.44)), Value(0.7)}), listed({Value((-0.3)), Value(0.72), Value((-0.12)), Value(0.4)})}), k_72959), ({ const Value t163928[] = {listed({Value(44.0), Value(78.0), Value(74.0)})}; call(f3_72952, undefined, t163928, uint32_t(1)); })}; invoke(t163926, NM(481), SITE(109690), t163927, uint32_t(2)); }); });
}
(void)({ const Value t163929 = P14_72958; ({ const Value t163930[] = {listed({f11903(listed({listed({Value(0.2), Value((0.62 - peck_72960))}), listed({Value(0.28), Value((0.66 - peck_72960))})}), k_72959)}), ({ const Value t163931[] = {listed({Value(204.0), Value(52.0), Value(46.0)})}; call(f3_72952, undefined, t163931, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(m3_72957))))}; invoke(t163929, NM(246), SITE(109691), t163930, uint32_t(3)); }); });
}
} }
return undefined;
}
// folkAt 83724
Value w11930(const Call& c) { Globals& G = *now_; (void)c;     Value K_73053 = c[0]; Value P14_73054 = c[1]; Value X_73055 = c[2]; Value z_73056 = c[3]; Value o_73057 = c[4]; 
const Value t164217 = K_73053; needObject(t164217); Value c2_73058 = get(t164217, NM(128), SITE(109906));
(void)({ const Value t164218 = c2_73058; invoke(t164218, NM(31), SITE(109907), nullptr, uint32_t(0)); });
(void)({ const Value t164219 = c2_73058; ({ const Value t164220[] = {Value(0.0), Value(({ Value t164224 = ({ const Value t164221 = P14_73054; ({ const Value t164222[] = {Value(0.0)}; invoke(t164221, NM(241), SITE(109908), t164222, uint32_t(1)); }); }); (num(t164224) - num(element(({ const Value t164223[] = {K_73053, X_73055, z_73056}; call(G.foot4_2280, undefined, t164223, uint32_t(3)); }), 1.0))); }))}; invoke(t164219, NM(180), SITE(109909), t164220, uint32_t(2)); }); });
(void)({ const Value t164225 = K_73053; ({ const Value t164226[] = {X_73055, z_73056, o_73057}; invoke(t164225, NM(125), SITE(109910), t164226, uint32_t(3)); }); });
(void)({ const Value t164227 = c2_73058; invoke(t164227, NM(38), SITE(109911), nullptr, uint32_t(0)); });
return undefined;
}
// dunewalk 84763
Value w11989(const Call& c) { Globals& G = *now_; (void)c;     Value K_73465 = c[0]; Value i_73466 = c[1]; Value T4_73467 = c[2]; 
Value P14_73468 = ({ const Value t165346[] = {K_73465, T4_73467}; call(G.P04_2540, undefined, t165346, uint32_t(2)); }); const Value t165347 = T4_73467; needObject(t165347); Value mat5_73469 = get(t165347, NM(240), SITE(110473)); Value r_73470 = get(t165347, NM(126), SITE(110474)); Value w_73471 = ({ const Value t165348[] = {listed({Value(200.0), Value(188.0), Value(164.0)})}; call(mat5_73469, undefined, t165348, uint32_t(1)); }); Value w2_73472 = ({ const Value t165349[] = {listed({Value(176.0), Value(162.0), Value(138.0)})}; call(mat5_73469, undefined, t165349, uint32_t(1)); });
(void)({ const Value t165350 = P14_73468; ({ const Value t165351[] = {({ const Value t165352[] = {P14_73468, Value((-26.0)), Value(26.0), Value(14.0), Value(0.0), Value(2.4)}; call(G.rows__2580, undefined, t165352, uint32_t(6)); }), w2_73472, Value(Jmax(1.3, (0.2 * num(get(P14_73468, NM(235), SITE(110475))))))}; invoke(t165350, NM(246), SITE(110476), t165351, uint32_t(3)); }); });
(void)({ const Value t165353 = P14_73468; ({ const Value t165354[] = {Value((-26.0)), Value(1.5), Value(52.0), Value(0.25), w_73471}; invoke(t165353, NM(82), SITE(110477), t165354, uint32_t(5)); }); });
(void)({ const Value t165355 = P14_73468; ({ const Value t165356[] = {listed({listed({listed({Value((-26.0)), Value(2.5)}), listed({Value(26.0), Value(2.5)})}), listed({listed({Value((-26.0)), Value(2.0)}), listed({Value(26.0), Value(2.0)})})}), w_73471, Value(1.2)}; invoke(t165355, NM(246), SITE(110478), t165356, uint32_t(3)); }); });
(void)({ const Value t165357 = P14_73468; ({ const Value t165358[] = {listed({listed({listed({Value((-26.0)), Value(1.6)}), listed({Value((-30.0)), Value(0.1)})}), listed({listed({Value((-26.0)), Value(2.5)}), listed({Value((-30.0)), Value(1.0)})}), listed({listed({Value(26.0), Value(1.6)}), listed({Value(30.0), Value(0.1)})}), listed({listed({Value(26.0), Value(2.5)}), listed({Value(30.0), Value(1.0)})})}), w_73471, Value(1.3)}; invoke(t165357, NM(246), SITE(110479), t165358, uint32_t(3)); }); });
(void)({ const Value t165359 = P14_73468; ({ const Value t165360[] = {({ const Value t165361 = listed({Value((-5.0)), Value(5.0)}); ({ const Value t165362[] = {Value(function(w11990, "", 1, {}, 2))}; invoke(t165361, NM(16), SITE(110480), t165362, uint32_t(1)); }); }), w_73471, Value(Jmax(1.5, (0.26 * num(get(P14_73468, NM(235), SITE(110481))))))}; invoke(t165359, NM(246), SITE(110482), t165360, uint32_t(3)); }); });
(void)({ const Value t165363 = P14_73468; ({ const Value t165364[] = {listed({listed({Value((-6.6)), Value(4.4)}), listed({Value((-1.0)), Value(7.0)}), listed({Value(1.0), Value(7.0)}), listed({Value(6.6), Value(4.4)})}), ({ const Value t165365[] = {({ Value t165366 = listed({listed({Value(120.0), Value(160.0), Value(170.0)}), listed({Value(206.0), Value(212.0), Value(212.0)}), listed({Value(196.0), Value(104.0), Value(84.0)})}); element(t165366, Jmod(num(get(i_73466, NM(106), SITE(110483))), 3.0)); })}; call(mat5_73469, undefined, t165365, uint32_t(1)); })}; invoke(t165363, NM(245), SITE(110484), t165364, uint32_t(2)); }); });
(void)({ const Value t165367 = P14_73468; ({ const Value t165368[] = {Value((-3.6)), Value(1.75), Value(2.6), Value(0.5), w2_73472}; invoke(t165367, NM(82), SITE(110485), t165368, uint32_t(5)); }); });
if (truthy(({ const Value t165369[] = {K_73465}; call(G.day13_2545, undefined, t165369, uint32_t(1)); }))) {
{

(void)({ const Value t165370[] = {K_73465, P14_73468, Value((-2.8)), Value(2.2), f11991(({ Value t165371 = G.SHADE_2472; element(t165371, Jmod(num(get(i_73466, NM(106), SITE(110486))), 6.0)); }), mat5_73469), f11991(listed({Value(188.0), Value(146.0), Value(116.0)}), mat5_73469)}; call(G.body_2550, undefined, t165370, uint32_t(6)); });
(void)({ const Value t165372[] = {K_73465, P14_73468, Value((-1.6)), Value(2.2), f11991(({ Value t165373 = G.SHADE_2472; element(t165373, Jmod(num(add(get(i_73466, NM(106), SITE(110487)), Value(2.0))), 6.0)); }), mat5_73469), f11991(listed({Value(150.0), Value(108.0), Value(84.0)}), mat5_73469)}; call(G.body_2550, undefined, t165372, uint32_t(6)); });
const Value t165377 = listOf(({ const Value t165374[] = {({ Value t165376 = get(K_73465, NM(123), SITE(110488)); add(t165376, Value((num(({ const Value t165375[] = {Value(1.0)}; call(r_73470, undefined, t165375, uint32_t(1)); })) * 40.0))); }), Value(0.9), Value(21.0)}; call(G.turn_2509, undefined, t165374, uint32_t(3)); })); Value a2_73475 = element(t165377, 0.0);
(void)({ const Value t165378 = P14_73468; ({ const Value t165379[] = {Value((num(a2_73475) - 0.2)), Value(2.3), Value(0.4), Value(0.9), f11991(({ Value t165380 = G.SHADE_2472; element(t165380, Jmod(num(add(get(i_73466, NM(106), SITE(110489)), Value(3.0))), 6.0)); }), mat5_73469), Value(false)}; invoke(t165378, NM(82), SITE(110490), t165379, uint32_t(6)); }); });
(void)({ const Value t165381 = P14_73468; ({ const Value t165382[] = {a2_73475, Value(3.4), Value(0.15), f11991(listed({Value(188.0), Value(146.0), Value(116.0)}), mat5_73469), Value(false)}; invoke(t165381, NM(231), SITE(110491), t165382, uint32_t(5)); }); });
(void)({ const Value t165383 = P14_73468; ({ const Value t165384[] = {listed({listed({listed({Value((num(a2_73475) - 0.08)), Value(1.75)}), listed({a2_73475, Value(2.35)})}), listed({listed({add(a2_73475, Value(0.12)), Value(1.75)}), listed({a2_73475, Value(2.35)})})}), f11991(listed({Value(200.0), Value(186.0), Value(156.0)}), mat5_73469), Value(1.6)}; invoke(t165383, NM(246), SITE(110492), t165384, uint32_t(3)); }); });
(void)({ const Value t165385 = P14_73468; ({ const Value t165386[] = {listed({listed({Value((num(a2_73475) - 0.9)), Value(2.7)}), listed({a2_73475, Value(3.0), add(a2_73475, Value(1.2)), Value(2.8)}), listed({a2_73475, Value(2.56), Value((num(a2_73475) - 0.9)), Value(2.7)})}), f11991(listed({Value(240.0), Value(214.0), Value(104.0)}), mat5_73469)}; invoke(t165385, NM(481), SITE(110493), t165386, uint32_t(2)); }); });
}
}
(void)({ const Value t165387 = P14_73468; ({ const Value t165388[] = {Value(9.4), Value(2.5), Value(1.7), Value(1.3), ({ const Value t165389[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_73469, undefined, t165389, uint32_t(1)); })}; invoke(t165387, NM(82), SITE(110494), t165388, uint32_t(5)); }); });
(void)({ const Value t165390 = P14_73468; ({ const Value t165391[] = {TX(8349), Value(10.25), Value(3.3), Value(0.3), ({ const Value t165392 = K_73465; ({ const Value t165393[] = {G.WHITE16_2532, Value(0.95)}; invoke(t165392, NM(233), SITE(110495), t165393, uint32_t(2)); }); })}; invoke(t165390, NM(37), SITE(110496), t165391, uint32_t(5)); }); });
(void)({ const Value t165394 = P14_73468; ({ const Value t165395[] = {TX(8223), Value(10.25), Value(2.86), Value(0.3), ({ const Value t165396 = K_73465; ({ const Value t165397[] = {G.WHITE16_2532, Value(0.95)}; invoke(t165396, NM(233), SITE(110497), t165397, uint32_t(2)); }); })}; invoke(t165394, NM(37), SITE(110498), t165395, uint32_t(5)); }); });
return undefined;
}
// function 85372
Value w12047(const Call& c) { (void)c;     Value __73903 = c[0]; Value e_73904 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_73904) * 4.5))), Value((2.0 - ((1.0 - (std::fabs((num(e_73904) - 2.0)) / 2.0)) * 2.6)))}), listed({Value(((-1.0) + (num(e_73904) * 0.5))), Value((-3.0))})});
}
// pace3 85508
Value w12064(const Call& c) { Globals& G = *now_; (void)c;     Value K_73998 = c[0]; Value T4_73999 = c[1]; Value v_74000 = c[2]; Value far7_74001 = c[3]; Value t167162 = c[4]; if (t167162.undef()) t167162 = Value(3.0); Value n3_74002 = t167162; 
double u_74003 = (({ double t167169 = ({ double t167168 = ({ double t167167 = ({ double t167166 = (num(get(K_73998, NM(123), SITE(111437))) * num(v_74000)); (t167166 + ({ double t167165 = (num(far7_74001) * 2.0); (t167165 * num(({ const Value t167163 = T4_73999; ({ const Value t167164[] = {n3_74002}; invoke(t167163, NM(126), SITE(111438), t167164, uint32_t(1)); }); }))); })); }); Jmod(t167167, (num(far7_74001) * 2.0)); }); (t167168 + (num(far7_74001) * 2.0)); }); Jmod(t167169, (num(far7_74001) * 2.0)); }) - num(far7_74001));
return listed({Value(u_74003), ({ const Value t167170[] = {Value(std::fabs(u_74003)), far7_74001, Value((num(far7_74001) * 0.85))}; call(G.ease_223, undefined, t167170, uint32_t(3)); })});
}
// at 86006
Value w12120(const Call& c) { (void)c;   const Value K_74305 = c.fn->held_()[0]; const Value z_74308 = c.fn->held_()[1];  Value Q2_74316 = c[0]; 
return listed({({ const Value t167972 = K_74305; ({ const Value t167973[] = {Q2_74316, z_74308}; invoke(t167972, NM(296), SITE(111900), t167973, uint32_t(2)); }); }), ({ const Value t167974 = K_74305; ({ const Value t167975[] = {({ const Value t167976 = get(K_74305, NM(78), SITE(111901)); ({ const Value t167977[] = {Q2_74316, z_74308}; invoke(t167976, NM(53), SITE(111902), t167977, uint32_t(2)); }); }), z_74308}; invoke(t167974, NM(297), SITE(111903), t167975, uint32_t(2)); }); })});
}
// function 86577
Value w12167(const Call& c) { (void)c;     Value e_74447 = c[0]; 
return Value(less(get(get(e_74447, NM(120), SITE(112053)), NM(103), SITE(112054)), Value(0.3), 0));
}
// chapter 87468
Value w12228(const Call& c) { (void)c;     Value w_74592 = c[0]; Value s2_74593 = c[1]; 
Value c2_74594 = ({ const Value t168438 = w_74592; ({ const Value t168439[] = {s2_74593}; invoke(t168438, NM(87), SITE(112251), t168439, uint32_t(1)); }); });
return c2_74594;
}
// win2 88040
Value w12303(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74986 = c[0]; Value x_74987 = c[1]; Value y_74988 = c[2]; Value w_74989 = c[3]; Value h4_74990 = c[4]; Value t169127 = c[5]; if (t169127.undef()) t169127 = G.WARM18_2680; Value tint4_74991 = t169127; Value t169128 = c[6]; if (t169128.undef()) t169128 = Value(1.0); Value on13_74992 = t169128; Value t169129 = c[7]; if (t169129.undef()) t169129 = Value(1.0); Value bars5_74993 = t169129; 
(void)({ const Value t169130 = B12_74986; ({ const Value t169131[] = {Value((num(x_74987) - 0.08)), Value((num(y_74988) - 0.08)), add(w_74989, Value(0.16)), add(h4_74990, Value(0.16)), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t169130, NM(82), SITE(112589), t169131, uint32_t(6)); }); });
(void)({ const Value t169132 = B12_74986; ({ const Value t169133[] = {x_74987, y_74988, w_74989, h4_74990, (truthy(on13_74992) ? ({ const Value t169134 = B12_74986; ({ const Value t169135[] = {tint4_74991, Value(0.95), Value(0.34)}; invoke(t169134, NM(101), SITE(112590), t169135, uint32_t(3)); }); }) : ({ const Value t169136[] = {B12_74986, listed({Value(66.0), Value(82.0), Value(94.0)}), Value(0.3)}; call(G.dim_2706, undefined, t169136, uint32_t(3)); })), Value(0.4)}; invoke(t169132, NM(82), SITE(112591), t169133, uint32_t(6)); }); });
if (truthy(bars5_74993)) {
{
(void)({ const Value t169137 = B12_74986; ({ const Value t169138[] = {listed({listed({add(x_74987, Value((num(w_74989) / 2.0))), y_74988}), listed({add(x_74987, Value((num(w_74989) / 2.0))), add(y_74988, h4_74990)})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.06)}; invoke(t169137, NM(48), SITE(112592), t169138, uint32_t(3)); }); });
(void)({ const Value t169139 = B12_74986; ({ const Value t169140[] = {listed({listed({x_74987, add(y_74988, Value((num(h4_74990) * 0.6)))}), listed({add(x_74987, w_74989), add(y_74988, Value((num(h4_74990) * 0.6)))})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.05)}; invoke(t169139, NM(48), SITE(112593), t169140, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t169141 = get(B12_74986, NM(115), SITE(112594)); !truthy(t169141) ? t169141 : on13_74992; }))) {
(void)({ const Value t169142 = B12_74986; ({ const Value t169143[] = {add(x_74987, Value((num(w_74989) / 2.0))), add(y_74988, Value((num(h4_74990) / 2.0))), Value((num(w_74989) * 1.3)), tint4_74991, Value(0.18)}; invoke(t169142, NM(314), SITE(112595), t169143, uint32_t(5)); }); });
}
return undefined;
}
// orchard 88468
Value w12356(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75255 = c[0]; 
for (Walk t169771(listed({Value((-3.0)), Value(0.2), Value(3.2)})); t169771.next();) { Value x_75256 = t169771.now();
(void)({ const Value t169772 = E2_75255; ({ const Value t169773[] = {x_75256, Value(0.0), Value(4.0), Value(5.0), Value((1.0 + (double(i32(num(get(E2_75255, NM(110), SITE(112865)))) & i32(1.0)) * 3.0)))}; invoke(t169772, NM(261), SITE(112866), t169773, uint32_t(5)); }); });
}
(void)({ const Value t169774 = get(E2_75255, NM(633), SITE(112867)); ({ const Value t169775[] = {listed({listed({listed({Value(0.9), Value(0.0)}), listed({Value(0.5), Value(3.1)})}), listed({listed({Value(1.3), Value(0.0)}), listed({Value(0.8), Value(3.1)})})}), ({ const Value t169776 = E2_75255; ({ const Value t169777[] = {G.POST_2720}; invoke(t169776, NM(173), SITE(112868), t169777, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(E2_75255, NM(235), SITE(112869))))))}; invoke(t169774, NM(246), SITE(112870), t169775, uint32_t(3)); }); });
if (less(get(E2_75255, NM(923), SITE(112871)), Value(0.3), 1)) {
{
(void)({ const Value t169778 = E2_75255; ({ const Value t169779[] = {Value(1.0), Value(0.95), made(SHAPE(1840), {TX(790), Value((-1.0)), Value(0.0)}), Value(1.1)}; invoke(t169778, NM(909), SITE(112872), t169779, uint32_t(4)); }); });
(void)({ const Value t169780 = E2_75255; ({ const Value t169781[] = {Value(2.0), Value(2.2), made(SHAPE(1842), {TX(919), TX(51), Value((-1.0)), Value(0.0)})}; invoke(t169780, NM(909), SITE(112873), t169781, uint32_t(3)); }); });
}
}
return undefined;
}
// stall 88584
Value w12370(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75312 = c[0]; 
(void)({ const Value t169943 = E2_75312; ({ const Value t169944[] = {TX(7572), Value(0.0), Value(0.0), Value(4.4), Value(3.2), Value(Jmod(std::fabs(num(get(E2_75312, NM(110), SITE(112999)))), 5.0))}; invoke(t169943, NM(448), SITE(113000), t169944, uint32_t(6)); }); });
if (less(get(E2_75312, NM(923), SITE(113001)), Value(0.2), 1)) {
{
(void)({ const Value t169945 = E2_75312; ({ const Value t169946[] = {Value(1.0), Value(0.5), made(SHAPE(1851), {({ Value t169947 = listed({TX(3934), TX(58), TX(919)}); element(t169947, Jmod(std::fabs(num(get(E2_75312, NM(110), SITE(113002)))), 3.0)); }), Value((-1.0)), TX(431), Value(0.0)}), Value(0.0), Value(0.5)}; invoke(t169945, NM(909), SITE(113003), t169946, uint32_t(5)); }); });
if (less(({ const Value t169948 = E2_75312; ({ const Value t169949[] = {Value(4.0)}; invoke(t169948, NM(126), SITE(113004), t169949, uint32_t(1)); }); }), Value(0.9), 0)) {
(void)({ const Value t169950 = E2_75312; ({ const Value t169951[] = {Value(2.0), Value((-1.4)), made(SHAPE(1840), {TX(60), Value(1.0), Value(1.0)}), Value(0.0), Value((-0.5))}; invoke(t169950, NM(909), SITE(113005), t169951, uint32_t(5)); }); });
}
if (less(({ const Value t169952 = E2_75312; ({ const Value t169953[] = {Value(5.0)}; invoke(t169952, NM(126), SITE(113006), t169953, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t169954 = E2_75312; ({ const Value t169955[] = {Value(3.0), Value(1.5), made(SHAPE(4), {TX(470), Value((-1.0))}), Value(0.0), Value((-0.5))}; invoke(t169954, NM(909), SITE(113007), t169955, uint32_t(5)); }); });
}
}
}
(void)({ const Value t169956[] = {E2_75312, Value(0.0), Value(2.1), Value(3.0)}; call(G.lamp5_2723, undefined, t169956, uint32_t(4)); });
return undefined;
}
// iceworks 91863
Value w12537(const Call& c) { Globals& G = *now_; (void)c;     Value K_75901 = c[0]; Value i_75902 = c[1]; Value T4_75903 = c[2]; 
Value P14_75904 = ({ const Value t171196[] = {K_75901, i_75902, T4_75903}; call(G.begin2_2897, undefined, t171196, uint32_t(3)); }); Value mat5_75905 = ({ const Value t171197[] = {K_75901, T4_75903}; call(G.matOf_2914, undefined, t171197, uint32_t(2)); }); const Value t171198 = K_75901; needObject(t171198); Value L3_75906 = get(t171198, NM(171), SITE(113785)); Value c2_75907 = get(t171198, NM(128), SITE(113786)); Value time_75908 = get(t171198, NM(123), SITE(113787));
{ double e_75909 = 0.0;
for (; (e_75909 < 4.0); (e_75909 = (e_75909 + 1.0))) {
{
double x_75910 = ((-26.0) + (e_75909 * 9.0)); double R3_75911 = 3.8;
(void)({ const Value t171200 = P14_75904; ({ const Value t171201[] = {Value(x_75910), Value(5.2), Value(R3_75911), ({ const Value t171202[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_75905, undefined, t171202, uint32_t(1)); }), Value(true)}; invoke(t171200, NM(231), SITE(113788), t171201, uint32_t(5)); }); });
(void)({ const Value t171203 = P14_75904; ({ const Value t171204[] = {listed({listed({listed({Value((x_75910 - 3.0)), Value(0.0)}), listed({Value((x_75910 - 2.0)), Value(2.4)})}), listed({listed({Value((x_75910 + 3.0)), Value(0.0)}), listed({Value((x_75910 + 2.0)), Value(2.4)})}), listed({listed({Value((x_75910 - R3_75911)), Value(5.2)}), listed({Value((x_75910 + R3_75911)), Value(5.2)})})}), null, Value(1.0)}; invoke(t171203, NM(246), SITE(113789), t171204, uint32_t(3)); }); });
}
} }
(void)({ const Value t171205 = P14_75904; ({ const Value t171206[] = {Value(12.0), Value(0.0), Value(16.0), Value(9.0), ({ const Value t171207[] = {listed({Value(150.0), Value(158.0), Value(164.0)})}; call(mat5_75905, undefined, t171207, uint32_t(1)); })}; invoke(t171205, NM(82), SITE(113790), t171206, uint32_t(5)); }); });
(void)({ const Value t171208 = P14_75904; ({ const Value t171209[] = {Value(13.0), Value(5.0), Value(14.0), Value(2.0), ({ const Value t171210 = K_75901; ({ const Value t171211[] = {({ const Value t171212 = K_75901; ({ const Value t171213[] = {({ const Value t171214 = mat5_75905; ({ const Value t171215[] = {listed({Value(80.0), Value(92.0), Value(104.0)})}; invoke(t171214, NM(1630), SITE(113791), t171215, uint32_t(1)); }); }), G.WARM18_2680, Value((0.8 * num(get(L3_75906, NM(203), SITE(113792)))))}; invoke(t171212, NM(234), SITE(113793), t171213, uint32_t(3)); }); })}; invoke(t171210, NM(233), SITE(113794), t171211, uint32_t(1)); }); })}; invoke(t171208, NM(82), SITE(113795), t171209, uint32_t(5)); }); });
(void)({ const Value t171216 = P14_75904; ({ const Value t171217[] = {f3353(P14_75904, Value(32.0), 2.2, 1.2, Value(25.0), 6.0), null, Value(0.9)}; invoke(t171216, NM(246), SITE(113796), t171217, uint32_t(3)); }); });
(void)({ const Value t171218 = P14_75904; ({ const Value t171219[] = {listed({listed({listed({Value(12.0), Value(7.0)}), listed({Value(6.0), Value(7.0)}), listed({Value(6.0), Value(5.2)})}), listed({listed({Value(28.0), Value(7.0)}), listed({Value(32.0), Value(20.0)})}), listed({listed({Value((-40.0)), Value(3.0)}), listed({Value((-52.0)), Value(0.0)})}), listed({listed({Value((-40.0)), Value(3.0)}), listed({Value(12.0), Value(8.4)})})}), ({ const Value t171220[] = {listed({Value(170.0), Value(176.0), Value(180.0)})}; call(mat5_75905, undefined, t171220, uint32_t(1)); }), Value(1.8)}; invoke(t171218, NM(246), SITE(113797), t171219, uint32_t(3)); }); });
(void)({ const Value t171221 = P14_75904; ({ const Value t171222[] = {listed({listed({Value((-62.0)), Value(0.0)}), listed({Value((-54.0)), Value(5.0), Value((-46.0)), Value(0.0)})}), ({ const Value t171223[] = {listed({Value(188.0), Value(204.0), Value(216.0)})}; call(mat5_75905, undefined, t171223, uint32_t(1)); })}; invoke(t171221, NM(481), SITE(113798), t171222, uint32_t(2)); }); });
{ double e_75912 = 0.0;
for (; (e_75912 < 6.0); (e_75912 = (e_75912 + 1.0))) {
{
double u_75913 = Jmod(({ double t171225 = (num(time_75908) * 0.12); (t171225 + (e_75912 / 6.0)); }), 1.0);
(void)({ const Value t171226 = P14_75904; ({ const Value t171227[] = {({ const Value t171228[] = {Value((-40.0)), Value(12.0), Value(u_75913)}; call(G.mix3_221, undefined, t171228, uint32_t(3)); }), ({ const Value t171229[] = {Value(3.4), Value(8.8), Value(u_75913)}; call(G.mix3_221, undefined, t171229, uint32_t(3)); }), Value(0.5), ({ const Value t171230[] = {listed({Value(206.0), Value(222.0), Value(234.0)})}; call(mat5_75905, undefined, t171230, uint32_t(1)); }), Value(false)}; invoke(t171226, NM(231), SITE(113799), t171227, uint32_t(5)); }); });
}
} }
(void)({ const Value t171231[] = {K_75901, P14_75904, Value(32.0), Value(25.6)}; call(G.blinker_2915, undefined, t171231, uint32_t(4)); });
if (less(get(L3_75906, NM(203), SITE(113800)), Value(0.02), 1)) {
for (Walk t171232(listed({Value((-10.0)), Value(20.0)})); t171232.next();) { Value x_75914 = t171232.now();
(void)({ const Value t171233[] = {K_75901, ({ const Value t171234 = P14_75904; ({ const Value t171235[] = {x_75914}; invoke(t171234, NM(83), SITE(113801), t171235, uint32_t(1)); }); }), ({ const Value t171236 = P14_75904; ({ const Value t171237[] = {Value(6.0)}; invoke(t171236, NM(241), SITE(113802), t171237, uint32_t(1)); }); }), Value((18.0 * num(get(P14_75904, NM(235), SITE(113803))))), G.COOL2_2681, Value((0.3 * num(get(L3_75906, NM(203), SITE(113804)))))}; call(G.glow2_2239, undefined, t171233, uint32_t(6)); });
}
}
(void)({ const double t171238 = 1.0; set(c2_75907, NM(45), Value(t171238), SITE(113805)); t171238; });
return undefined;
}
// species 93816
Value w12673(const Call& c) { (void)c;     Value r_76728 = c[0]; 
return (less(r_76728, Value(0.8), 0) ? listed({TX(8540), Value(0.7), Value(3.4)}) : listed({TX(8541), Value(0.5), Value(1.6)}));
}
// farmhouse 97075
Value w12847(const Call& c) { Globals& G = *now_; (void)c;     Value K_77651 = c[0]; Value i_77652 = c[1]; Value T4_77653 = c[2]; 
(void)({ Value t175080 = ({ const Value t175079[] = {K_77651, T4_77653}; call(G.at6_3069, undefined, t175079, uint32_t(2)); }); f3613(K_77651, t175080, 0.0, get(i_77652, NM(106), SITE(115877)), undefined); });
if (less(({ const Value t175081 = T4_77653; ({ const Value t175082[] = {Value(1.0)}; invoke(t175081, NM(126), SITE(115878), t175082, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t175083[] = {K_77651, Value((num(get(i_77652, NM(77), SITE(115879))) - 9.0)), Value((num(get(i_77652, NM(108), SITE(115880))) - 3.0)), (less(({ const Value t175084 = T4_77653; ({ const Value t175085[] = {Value(2.0)}; invoke(t175084, NM(126), SITE(115881), t175085, uint32_t(1)); }); }), Value(0.6), 0) ? TX(2346) : TX(2252)), Value(1.0), get(i_77652, NM(106), SITE(115882))}; call(G.park3_3072, undefined, t175083, uint32_t(6)); });
}
return undefined;
}
// noticeboard 97650
Value w12900(const Call& c) { Globals& G = *now_; (void)c;     Value K_78073 = c[0]; Value i_78074 = c[1]; Value T4_78075 = c[2]; 
Value P14_78076 = ({ const Value t176399[] = {K_78073, T4_78075}; call(G.at6_3069, undefined, t176399, uint32_t(2)); }); Value f3_78077 = ({ const Value t176400[] = {K_78073}; call(G.near6_2235, undefined, t176400, uint32_t(1)); });
(void)({ const Value t176401 = P14_78076; ({ const Value t176402[] = {Value((-3.4)), Value(0.0), Value(6.8), Value(1.1), ({ const Value t176403[] = {listed({Value(152.0), Value(148.0), Value(138.0)})}; call(f3_78077, undefined, t176403, uint32_t(1)); })}; invoke(t176401, NM(82), SITE(116583), t176402, uint32_t(5)); }); });
(void)({ const Value t176404 = P14_78076; ({ const Value t176405[] = {listed({listed({listed({Value((-2.8)), Value(1.1)}), listed({Value((-2.8)), Value(4.2)})}), listed({listed({Value(2.8), Value(1.1)}), listed({Value(2.8), Value(4.2)})}), listed({listed({Value((-3.0)), Value(1.9)}), listed({Value(3.0), Value(1.9)})})}), ({ const Value t176406[] = {element(G.WOOD4_3058, 0.0)}; call(f3_78077, undefined, t176406, uint32_t(1)); }), Value(Jmax(1.6, (0.22 * num(get(P14_78076, NM(235), SITE(116584))))))}; invoke(t176404, NM(246), SITE(116585), t176405, uint32_t(3)); }); });
for (Walk t176407(listed({listed({Value((-2.4)), Value(3.0), Value(1.7), TX(8601)}), listed({Value((-0.5)), Value(3.0), Value(1.2), TX(8602)}), listed({Value(0.9), Value(3.0), Value(1.6), TX(8603)}), listed({Value((-1.7)), Value(2.0), Value(1.5), TX(2275)}), listed({Value(0.1), Value(2.0), Value(2.0), TX(8604)})})); t176407.next();) { const Value t176408 = listOf(t176407.now()); Value a2_78078 = element(t176408, 0.0); Value b_78079 = element(t176408, 1.0); Value w_78080 = element(t176408, 2.0); Value t_78081 = element(t176408, 3.0);
{
(void)({ const Value t176409 = P14_78076; ({ const Value t176410[] = {a2_78078, b_78079, w_78080, Value(0.84), ({ const Value t176411[] = {listed({Value(206.0), Value(178.0), Value(130.0)})}; call(f3_78077, undefined, t176411, uint32_t(1)); })}; invoke(t176409, NM(82), SITE(116586), t176410, uint32_t(5)); }); });
(void)({ const Value t176412 = P14_78076; ({ const Value t176413[] = {t_78081, add(a2_78078, Value((num(w_78080) / 2.0))), add(b_78079, Value(0.22)), Value(0.46), ({ const Value t176414[] = {listed({Value(50.0), Value(40.0), Value(34.0)})}; call(f3_78077, undefined, t176414, uint32_t(1)); })}; invoke(t176412, NM(37), SITE(116587), t176413, uint32_t(5)); }); });
}
}
(void)({ const Value t176415[] = {K_78073, P14_78076, Value(0.0), Value(6.4), Value(4.1), Value(1.0), ({ const Value t176416[] = {listed({Value(110.0), Value(94.0), Value(78.0)})}; call(f3_78077, undefined, t176416, uint32_t(1)); }), made(SHAPE(1914), {TX(158), Value(0.4), Value(0.5), Value(true)})}; call(G.roof2_2971, undefined, t176415, uint32_t(8)); });
(void)({ const Value t176417[] = {K_78073, P14_78076, Value(5.4), Value(2.0)}; call(G.lantern_3063, undefined, t176417, uint32_t(4)); });
(void)({ const Value t176418[] = {K_78073, P14_78076, Value(8.4), Value(6.0), TX(2254), ({ const Value t176419[] = {get(i_78074, NM(106), SITE(116588)), Value(6.0)}; call(G.mod2_3016, undefined, t176419, uint32_t(2)); })}; call(G.grow2_3003, undefined, t176418, uint32_t(6)); });
return undefined;
}
// function 97707
Value w12908(const Call& c) { (void)c;     Value __78119 = c[0]; Value e_78120 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_78120) * 4.0))), Value(13.6)}), listed({Value(((-20.0) + (num(e_78120) * 4.0))), Value(14.8)})});
}
// function 98138
Value w12944(const Call& c) { Globals& G = *now_; (void)c;     Value v_78357 = c[0]; 
return ({ const Value t177136 = ({ const Value t177134 = Value(Jround(num(({ const Value t177133[] = {v_78357, Value(0.0), Value(255.0)}; call(G.clamp4_220, undefined, t177133, uint32_t(3)); })))); ({ const Value t177135[] = {Value(16.0)}; invoke(t177134, NM(986), SITE(116964), t177135, uint32_t(1)); }); }); ({ const Value t177137[] = {Value(2.0), TX(10)}; invoke(t177136, NM(987), SITE(116965), t177137, uint32_t(2)); }); });
}
// honestystall 98313
Value w12966(const Call& c) { Globals& G = *now_; (void)c;     Value K_78471 = c[0]; Value q2_78472 = c[1]; Value T4_78473 = c[2]; 
Value P14_78474 = ({ const Value t177452[] = {K_78471, T4_78473}; call(G.at7_3108, undefined, t177452, uint32_t(2)); }); Value f3_78475 = ({ const Value t177453[] = {K_78471}; call(G.near6_2235, undefined, t177453, uint32_t(1)); }); Value d_78476 = ({ const Value t177454[] = {K_78471}; call(G.dayOf2_2950, undefined, t177454, uint32_t(1)); }); Value G16_78477 = ((less(d_78476, Value(100.0), 0) || less(d_78476, Value(330.0), 1)) ? listed({listed({Value(236.0), Value(236.0), Value(226.0)}), listed({Value(232.0), Value(140.0), Value(40.0)}), listed({Value(92.0), Value(130.0), Value(70.0)})}) : (less(d_78476, Value(200.0), 0) ? listed({listed({Value(110.0), Value(150.0), Value(70.0)}), listed({Value(226.0), Value(206.0), Value(90.0)}), listed({Value(236.0), Value(236.0), Value(226.0)})}) : listed({listed({Value(206.0), Value(60.0), Value(48.0)}), listed({Value(84.0), Value(62.0), Value(120.0)}), listed({Value(226.0), Value(180.0), Value(60.0)})})));
(void)({ const Value t177455 = T4_78473; ({ const Value t177456[] = {get(T4_78473, NM(7), SITE(117118)), get(T4_78473, NM(8), SITE(117119)), Value(1.4)}; invoke(t177455, NM(315), SITE(117120), t177456, uint32_t(3)); }); });
(void)({ const Value t177457 = P14_78474; ({ const Value t177458[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(2.1)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(1.9)})})}), ({ const Value t177459[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_78475, undefined, t177459, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P14_78474, NM(235), SITE(117121))))))}; invoke(t177457, NM(246), SITE(117122), t177458, uint32_t(3)); }); });
for (Walk t177460(listed({Value(0.5), Value(1.05)})); t177460.next();) { Value y_78478 = t177460.now();
{
(void)({ const Value t177461 = P14_78474; ({ const Value t177462[] = {Value((-1.3)), y_78478, Value(2.6), Value(0.07), ({ const Value t177463[] = {listed({Value(176.0), Value(146.0), Value(106.0)})}; call(f3_78475, undefined, t177463, uint32_t(1)); })}; invoke(t177461, NM(82), SITE(117123), t177462, uint32_t(5)); }); });
{ double e_78479 = 0.0;
for (; (e_78479 < 8.0); (e_78479 = (e_78479 + 1.0))) {
(void)({ const Value t177465 = P14_78474; ({ const Value t177466[] = {({ const Value t177467[] = {({ Value t177468 = get(q2_78472, NM(110), SITE(117124)); add(t177468, Value(e_78479)); }), Value(((-1.1) + (e_78479 * 0.32))), add(y_78478, Value(0.16)), Value(0.13), Value(0.1), Value(7.0), Value(0.2)}; call(G.blob2_2252, undefined, t177467, uint32_t(7)); }), ({ const Value t177469[] = {element(G16_78477, Jmod(({ double t177470 = e_78479; (t177470 + (less(y_78478, Value(1.0), 1) ? 1.0 : 0.0)); }), 3.0))}; call(f3_78475, undefined, t177469, uint32_t(1)); }), Value(false)}; invoke(t177465, NM(245), SITE(117125), t177466, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t177471 = P14_78474; ({ const Value t177472[] = {listed({listed({Value((-1.6)), Value(1.8)}), listed({Value((-1.4)), Value(2.24)}), listed({Value(1.5), Value(2.06)}), listed({Value(1.6), Value(1.66)})}), ({ const Value t177473[] = {listed({Value(130.0), Value(140.0), Value(140.0)})}; call(f3_78475, undefined, t177473, uint32_t(1)); })}; invoke(t177471, NM(245), SITE(117126), t177472, uint32_t(2)); }); });
(void)({ const Value t177474 = P14_78474; ({ const Value t177475[] = {Value((-0.9)), Value(1.4), Value(1.8), Value(0.4), ({ const Value t177476[] = {listed({Value(244.0), Value(240.0), Value(226.0)})}; call(f3_78475, undefined, t177476, uint32_t(1)); })}; invoke(t177474, NM(82), SITE(117127), t177475, uint32_t(5)); }); });
(void)({ const Value t177477 = P14_78474; ({ const Value t177478[] = {TX(8620), Value(0.0), Value(1.51), Value(0.2), ({ const Value t177479[] = {listed({Value(190.0), Value(40.0), Value(40.0)})}; call(f3_78475, undefined, t177479, uint32_t(1)); })}; invoke(t177477, NM(37), SITE(117128), t177478, uint32_t(5)); }); });
(void)({ const Value t177480 = P14_78474; ({ const Value t177481[] = {Value(0.9), Value(0.56), Value(0.22), Value(0.24), ({ const Value t177482[] = {listed({Value(200.0), Value(60.0), Value(54.0)})}; call(f3_78475, undefined, t177482, uint32_t(1)); })}; invoke(t177480, NM(82), SITE(117129), t177481, uint32_t(5)); }); });
return undefined;
}
// jogger 98808
Value w13020(const Call& c) { Globals& G = *now_; (void)c;     Value K_78849 = c[0]; Value q2_78850 = c[1]; Value T4_78851 = c[2]; 
(void)({ const Value t178618[] = {K_78849, get(q2_78850, NM(77), SITE(117810)), get(q2_78850, NM(108), SITE(117811)), get(q2_78850, NM(110), SITE(117812)), Value(80.0), Value(2.9), Value(object()), Value(function(w13021, "", 3, {K_78849, q2_78850}, 2))}; call(G.goes_3073, undefined, t178618, uint32_t(8)); });
return undefined;
}
// deerpark 99021
Value w13043(const Call& c) { Globals& G = *now_; (void)c;     Value K_79004 = c[0]; Value q2_79005 = c[1]; Value T4_79006 = c[2]; 
double n3_79007 = (3.0 + double(i32((num(({ const Value t179073 = T4_79006; ({ const Value t179074[] = {Value(1.0)}; invoke(t179073, NM(126), SITE(118068), t179074, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_79010 = 0.0;
for (; (j_79010 < n3_79007); (j_79010 = (j_79010 + 1.0))) {
(void)({ const Value t179076 = K_79004; ({ const Value t179077[] = {TX(8688), ({ Value t179078 = get(q2_79005, NM(77), SITE(118069)); add(t179078, Value(((j_79010 - (n3_79007 / 2.0)) * 1.9))); }), Value(({ Value t179079 = get(q2_79005, NM(108), SITE(118070)); (num(t179079) - (0.4 * double(i32(j_79010) & i32(1.0)))); })), made(SHAPE(1923), {Value((truthy(double(i32(j_79010) & i32(1.0))) ? (-1.0) : 1.0)), Value((less(({ const Value t179080 = T4_79006; ({ const Value t179081[] = {Value((5.0 + j_79010))}; invoke(t179080, NM(126), SITE(118071), t179081, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0)), TX(8691), TX(8690), Value(((Jmod(j_79010, 3.0) == 2.0) ? 0.72 : 1.0)), Value(({ double t179082 = (num(get(K_79004, NM(123), SITE(118072))) * 3.0); (t179082 + j_79010); }))})}; invoke(t179076, NM(946), SITE(118073), t179077, uint32_t(4)); }); });
} }
(void)({ const Value t179083 = K_79004; ({ const Value t179084[] = {add(add(get(q2_79005, NM(77), SITE(118074)), Value((n3_79007 * 0.95))), Value(0.6)), get(q2_79005, NM(108), SITE(118075)), ({ Obj* t179085 = object(3); copyInto(t179085, ({ const Value t179086 = K_79004; ({ const Value t179087[] = {get(q2_79005, NM(110), SITE(118076))}; invoke(t179086, NM(353), SITE(118077), t179087, uint32_t(1)); }); })); t179085->put(NM(113), TX(657)); t179085->put(NM(114), Value((-1.0))); Value{t179085}; })}; invoke(t179083, NM(125), SITE(118078), t179084, uint32_t(3)); }); });
Value P14_79008 = ({ const Value t179088[] = {K_79004, T4_79006}; call(G.at7_3108, undefined, t179088, uint32_t(2)); }); Value f3_79009 = ({ const Value t179089[] = {K_79004}; call(G.near6_2235, undefined, t179089, uint32_t(1)); });
(void)({ const Value t179090 = P14_79008; ({ const Value t179091[] = {Value((n3_79007 + 1.2)), Value(0.8), Value(0.6), Value(0.5), ({ const Value t179092[] = {listed({Value(240.0), Value(236.0), Value(220.0)})}; call(f3_79009, undefined, t179092, uint32_t(1)); })}; invoke(t179090, NM(82), SITE(118079), t179091, uint32_t(5)); }); });
(void)({ const Value t179093 = P14_79008; ({ const Value t179094[] = {TX(8692), Value((n3_79007 + 1.5)), Value(0.9), Value(0.3), ({ const Value t179095[] = {listed({Value(120.0), Value(70.0), Value(40.0)})}; call(f3_79009, undefined, t179095, uint32_t(1)); })}; invoke(t179093, NM(37), SITE(118080), t179094, uint32_t(5)); }); });
(void)({ const Value t179096 = P14_79008; ({ const Value t179097[] = {listed({listed({listed({Value((n3_79007 + 1.5)), Value(0.0)}), listed({Value((n3_79007 + 1.5)), Value(0.8)})})}), ({ const Value t179098[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(f3_79009, undefined, t179098, uint32_t(1)); }), Value(1.0)}; invoke(t179096, NM(246), SITE(118081), t179097, uint32_t(3)); }); });
return undefined;
}
// function 100214
Value w13135(const Call& c) { Globals& G = *now_; (void)c;     Value e_79388 = c[0]; 
return ({ const Value t179818 = ({ const Value t179816[] = {e_79388}; call(G.night8_3150, undefined, t179816, uint32_t(1)); }); !truthy(t179818) ? t179818 : Value(!truthy(({ const Value t179817[] = {e_79388}; call(G.white_3153, undefined, t179817, uint32_t(1)); }))); });
}
// go4 100599
Value w13175(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[12];  const Value out10_79522 = c.fn->held_()[0]; const Value at14_79494 = c.fn->held_()[1]; Box* text2_79526 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value run9_79507 = c.fn->held_()[3]; const double w_79509 = num(c.fn->held_()[4]); const Value j_79525 = c.fn->held_()[5]; const double h4_79510 = num(c.fn->held_()[6]); Box* m3_79499 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double ox_79523 = num(c.fn->held_()[8]); const double oy_79524 = num(c.fn->held_()[9]); const double kx2_79519 = num(c.fn->held_()[10]); const double ky2_79520 = num(c.fn->held_()[11]);  Value time_79578 = c[0]; 
(void)({ const Value t180163 = null; set(self, NM(823), t180163, SITE(118712)); t180163; });
Value t2_79579 = get(self, NM(123), SITE(118713));
if (!equal(time_79578, ({ 0.0; undefined; }))) {
(void)({ const Value t180164 = time_79578; set(self, NM(123), t180164, SITE(118714)); t180164; });
}
(void)({ const Value t180165 = self; ({ const Value t180166[] = {Value(true)}; invoke(t180165, NM(290), SITE(118715), t180166, uint32_t(1)); }); });
Value own8_79580 = ({ const Value t180167 = global(NM(50), SITE(118716)); ({ const Value t180168[] = {out10_79522}; invoke(t180167, NM(1423), SITE(118717), t180168, uint32_t(1)); }); }); bool left_79581 = ({ Value t180170 = ({ const Value t180169[] = {get(self, NM(4), SITE(118718))}; call(G.leftHand_3196, undefined, t180169, uint32_t(1)); }); !equal(t180170, Value(!!truthy(get(at14_79494, NM(363), SITE(118719))))); });
(void)({ const Value t180171 = f13176(TX(8712), text2_79526, left_79581, own8_79580, out10_79522); set(out10_79522, NM(29), t180171, SITE(118720)); t180171; });
(void)({ const Value t180172 = f13176(TX(8713), text2_79526, left_79581, own8_79580, out10_79522); set(out10_79522, NM(1739), t180172, SITE(118721)); t180172; });
{ Finally fin_180173([&] {
(void)eraseName(out10_79522, NM(29));
(void)eraseName(out10_79522, NM(1739));
(void)({ const Value t180174 = self; ({ const Value t180175[] = {Value(false)}; invoke(t180174, NM(290), SITE(118722), t180175, uint32_t(1)); }); });
(void)({ const Value t180176 = t2_79579; set(self, NM(123), t180176, SITE(118723)); t180176; });
});
{
(void)({ const Value t180177[] = {out10_79522, Value((w_79509 * num(j_79525))), Value((h4_79510 * num(j_79525))), Value((num(m3_79499->v) * num(j_79525))), Value((ox_79523 * num(j_79525))), Value((oy_79524 * num(j_79525))), Value((kx2_79519 / num(j_79525))), Value((ky2_79520 / num(j_79525))), get(at14_79494, NM(3086), SITE(118724))}; call(run9_79507, undefined, t180177, uint32_t(9)); });
}
}
return undefined;
}
// function 100761
Value w13191(const Call& c) { (void)c;      
return undefined;
}
// roofed 101307
Value w13213(const Call& c) { Globals& G = *now_; (void)c;     Value w_79717 = c[0]; Value s2_79718 = c[1]; 
return ({ const Value t180411 = ({ const Value t180410[] = {w_79717, s2_79718}; call(G.near8_3227, undefined, t180410, uint32_t(2)); }); ({ const Value t180412[] = {Value(function(w13214, "", 1, {s2_79718}, 2))}; invoke(t180411, NM(355), SITE(118914), t180412, uint32_t(1)); }); });
}
// function 101425
Value w13219(const Call& c) { (void)c;   const Value top2_79734 = c.fn->held_()[0]; const double most_79739 = num(c.fn->held_()[1]); const Value G16_79733 = c.fn->held_()[2];  Value q2_79753 = c[0]; Value i_79754 = c[1]; 
return Value(({ Value t180492 = element(top2_79734, i_79754); Jmin(num(t180492), Jmax(num(q2_79753), (f13218(i_79754, G16_79733) + most_79739))); }));
}
// pole 102813
Value w13295(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80167 = c[0]; Value d_80168 = c[1]; Value y02_80169 = c[2]; Value y12_80170 = c[3]; Value w_80171 = c[4]; Value c2_80172 = c[5]; 
(void)({ const Value t180985 = self; ({ const Value t180986[] = {Value((num(X_80167) - (num(w_80171) / 2.0))), add(X_80167, Value((num(w_80171) / 2.0))), y02_80169, y12_80170, d_80168, c2_80172}; invoke(t180985, NM(341), SITE(119314), t180986, uint32_t(6)); }); });
(void)({ const Value t180987 = self; ({ const Value t180988[] = {X_80167, Value((num(d_80168) - (num(w_80171) / 2.0))), add(d_80168, Value((num(w_80171) / 2.0))), y02_80169, y12_80170, ({ const Value t180989[] = {c2_80172, Value(0.8)}; call(G.dim6_3304, undefined, t180989, uint32_t(2)); })}; invoke(t180987, NM(84), SITE(119315), t180988, uint32_t(6)); }); });
return undefined;
}
// P14 103233
Value f13340(double t_80531, double q2_80532, Value y_80533, Value X_80518, Value d_80519) { 
return listed({add(X_80518, Value((std::cos(t_80531) * q2_80532))), y_80533, add(d_80519, Value((std::sin(t_80531) * q2_80532)))});
}
// B9 104945
Value w13451(const Call& c) { Globals& G = *now_; (void)c;     Value v_81208 = c[0]; 
return ({ const Value t183692[] = {Value(0.0), ({ const Value t183693[] = {Value(255.0), Value(Jround(num(v_81208)))}; call(G.min10_3331, undefined, t183693, uint32_t(2)); })}; call(G.max10_3332, undefined, t183692, uint32_t(2)); });
}
// function 104960
Value w13455(const Call& c) { (void)c;     Value q2_81224 = c[0]; 
return get(q2_81224, NM(484), SITE(120654));
}
// at14 105661
Value f13505(Value d_81449, double f3_81450, Value bay4_81445, Value cut3_81444, Value side7_81429, Value sc_81404, Value s2_81431, Value out10_81405, Box* p_81443) { Globals& G = *now_; 
if ((less(bay4_81445, Value(0.0), 1) && less(d_81449, add(bay4_81445, Value(0.25)), 0))) {
return null;
}
if (((!equal(cut3_81444, null) && less(d_81449, Value(0.9), 1)) && less(d_81449, add(({ const Value t184192[] = {cut3_81444}; call(G.wing_3256, undefined, t184192, uint32_t(1)); }), Value(1.2)), 0))) {
return null;
}
if ((((less(side7_81429, Value(0.0), 0) && less(d_81449, Value(1.4), 1)) && less(d_81449, Value(4.5), 0)) && less(({ const Value t184193 = sc_81404; ({ const Value t184194[] = {s2_81431}; invoke(t184193, NM(341), SITE(121000), t184194, uint32_t(1)); }); }), Value(0.8), 1))) {
return null;
}
(void)({ Value t184195 = p_81443->v; if (!truthy(t184195)) { t184195 = ({ const Value t184196 = sc_81404; ({ const Value t184197[] = {s2_81431, out10_81405}; invoke(t184196, NM(173), SITE(121001), t184197, uint32_t(2)); }); }); p_81443->v = t184195; } t184195; });
if ((less(side7_81429, Value(0.0), 1) && less(get(p_81443->v, NM(1665), SITE(121002)), Value((9.5 + 3.0)), 1))) {
return undefined;
}
Value X_81451 = add(s2_81431, Value(f3_81450)); Value h4_81452 = f13503(p_81443->v, side7_81429, d_81449, sc_81404);
if ((less(side7_81429, Value(0.0), 0) && !equal(({ const Value t184198 = sc_81404; ({ const Value t184199[] = {X_81451, add(add(Value(30.0), get(p_81443->v, NM(1664), SITE(121003))), d_81449), h4_81452}; invoke(t184198, NM(1471), SITE(121004), t184199, uint32_t(3)); }); }), null))) {
return null;
}
Value o_81453 = ({ const Value t184200[] = {p_81443->v, Value((num(side7_81429) * num(add((less(side7_81429, Value(0.0), 0) ? get(p_81443->v, NM(1664), SITE(121005)) : get(p_81443->v, NM(1665), SITE(121006))), d_81449))))}; call(G.bow2_3190, undefined, t184200, uint32_t(2)); });
return listed({({ Value t184202 = ({ Value t184201 = get(p_81443->v, NM(7), SITE(121007)); add(t184201, Value((num(get(p_81443->v, NM(128), SITE(121008))) * num(o_81453)))); }); add(t184202, Value((num(get(p_81443->v, NM(115), SITE(121009))) * f3_81450))); }), Value(((num(h4_81452) - num(get(out10_81405, NM(8), SITE(121010)))) - 0.03)), Value(({ Value t184204 = ({ Value t184203 = get(p_81443->v, NM(108), SITE(121011)); add(t184203, Value((num(get(p_81443->v, NM(115), SITE(121012))) * num(o_81453)))); }); (num(t184204) - (num(get(p_81443->v, NM(128), SITE(121013))) * f3_81450)); })), d_81449});
}
// function 106266
Value w13624(const Call& c) { (void)c;     Value i_82127 = c[0]; 
return Value((equal(get(i_82127, NM(56), SITE(121588)), TX(40)) || (equal(get(i_82127, NM(56), SITE(121589)), TX(41)) && ({ Value t185228 = get(i_82127, NM(106), SITE(121590)); !equal(t185228, ({ 0.0; undefined; })); }))));
}
// function 106268
Value w13629(const Call& c) { (void)c;     Value z_82138 = c[0]; Value i_82139 = c[1]; 
return listed({add(z_82138, Value(24.0)), ((Jmod(num(i_82139), 3.0) == 1.0) ? listed({Value(92.0), Value(120.0), Value(74.0)}) : ((Jmod(num(i_82139), 3.0) == 2.0) ? listed({Value(130.0), Value(130.0), Value(126.0)}) : listed({Value(112.0), Value(118.0), Value(104.0)})))});
}
// function 106338
Value w13650(const Call& c) { (void)c;   const Value f3_82247 = c.fn->held_()[0];  Value q2_82250 = c[0]; 
return Value((({ Value t185311 = get(f3_82247, NM(77), SITE(121636)); less(t185311, Value((num(get(q2_82250, NM(95), SITE(121637))) - 0.05)), 1); }) && ({ Value t185312 = get(f3_82247, NM(77), SITE(121638)); less(t185312, add(get(q2_82250, NM(96), SITE(121639)), Value(0.05)), 0); })));
}
// r 106727
Value f13751(double n4_82688, Value sd_82678, Value side7_82682, Box* i_82683) { Globals& G = *now_; 
return ({ const Value t185949[] = {sd_82678, add(Value(7801.0), side7_82682), i_82683->v, Value(n4_82688)}; call(G.hash_224, undefined, t185949, uint32_t(4)); });
}
// function 110243
Value w13927(const Call& c) { (void)c;     Value q2_83350 = c[0]; 
return Value((truthy(get(q2_83350, NM(3033), SITE(123147))) ? 1.0 : 0.0));
}
// function 110726
Value w13999(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const Value M7_83635 = c.fn->held_()[0]; const Value w_83624 = c.fn->held_()[1]; const Value D9_83622 = c.fn->held_()[2]; const Value side7_83687 = c.fn->held_()[3]; const Value lines4_83650 = c.fn->held_()[4]; const Value at14_83649 = c.fn->held_()[5]; const Value seen2_83651 = c.fn->held_()[6]; const Value oy_83629 = c.fn->held_()[7];  Value p_83689 = c[0]; 
Value l_83690 = Value(array()); Value cut3_83691 = (truthy(M7_83635) ? null : ({ const Value t188204[] = {w_83624, get(p_83689, NM(77), SITE(124051))}; call(G.front4_3257, undefined, t188204, uint32_t(2)); })); Value dale_83692 = ({ const Value t188205[] = {w_83624, get(p_83689, NM(77), SITE(124052))}; call(G.at8_3282, undefined, t188205, uint32_t(2)); });
for (Walk t188206(D9_83622); t188206.next();) { Value d0_83693 = t188206.now();
{
Value d_83694 = ((equal(d0_83693, Value(1.7)) && !equal(cut3_83691, null)) ? ({ const Value t188207[] = {cut3_83691}; call(G.wing_3256, undefined, t188207, uint32_t(1)); }) : d0_83693);
Value e_83695 = (less(side7_83687, Value(0.0), 0) ? get(p_83689, NM(1664), SITE(124053)) : get(p_83689, NM(1665), SITE(124054))); Value z_83696 = ({ const Value t188208 = self; ({ const Value t188209[] = {p_83689, Value((num(side7_83687) * num(add(e_83695, d_83694))))}; invoke(t188208, NM(3098), SITE(124055), t188209, uint32_t(2)); }); });
Value h4_83697 = ({ const Value t188210 = self; ({ const Value t188211[] = {p_83689, side7_83687, add(e_83695, d_83694), z_83696}; invoke(t188210, NM(760), SITE(124056), t188211, uint32_t(4)); }); }); Value wet7_83698 = null;
if (truthy(({ const bool t188213 = (less(d_83694, Value(0.6), 0) && !truthy(dale_83692)); !t188213 ? Value(t188213) : ({ const Value t188212 = M7_83635; truthy(t188212) ? t188212 : Value(!truthy(get(p_83689, NM(1780), SITE(124057)))); }); }))) {
(void)(h4_83697 = Value((num(get(p_83689, NM(200), SITE(124058))) - 0.02)));
}
if (({ Value t188214 = h4_83697; less(t188214, Value((num(get(p_83689, NM(200), SITE(124059))) - 890.0)), 0); })) {
(void)(h4_83697 = Value((num(get(p_83689, NM(200), SITE(124060))) - 890.0)));
}
if (less(side7_83687, Value(0.0), 0)) {
{
(void)(wet7_83698 = ({ const Value t188215 = self; ({ const Value t188216[] = {get(p_83689, NM(77), SITE(124061)), z_83696, h4_83697, Value(true)}; invoke(t188215, NM(1471), SITE(124062), t188216, uint32_t(4)); }); }));
if (truthy(({ const bool t188218 = (!equal(wet7_83698, null) && less(z_83696, Value(90.0), 0)); !t188218 ? Value(t188218) : ({ const Value t188217[] = {w_83624, get(p_83689, NM(77), SITE(124063))}; call(G.ditch_3558, undefined, t188217, uint32_t(2)); }); }))) {
(void)(wet7_83698 = null);
}
if (!equal(wet7_83698, null)) {
(void)(h4_83697 = wet7_83698);
}
}
} else {
if ((!truthy(M7_83635) && less(({ const Value t188219 = get(self, NM(78), SITE(124064)); ({ const Value t188220[] = {get(p_83689, NM(77), SITE(124065)), z_83696, Value(1.0)}; invoke(t188219, NM(306), SITE(124066), t188220, uint32_t(3)); }); }), Value(1.0), 1))) {
{
(void)(wet7_83698 = ({ const Value t188221 = self; ({ const Value t188222[] = {get(p_83689, NM(77), SITE(124067)), z_83696, h4_83697, Value(true)}; invoke(t188221, NM(1471), SITE(124068), t188222, uint32_t(4)); }); }));
if (!equal(wet7_83698, null)) {
(void)(h4_83697 = wet7_83698);
}
}
}
}
if (truthy(({ const Value t188223 = get(p_83689, NM(1780), SITE(124069)); !truthy(t188223) ? t188223 : M7_83635; }))) {
{
(void)(h4_83697 = ({ const Value t188224 = get(self, NM(325), SITE(124070)); ({ const Value t188225[] = {M7_83635, p_83689, z_83696, d_83694, h4_83697}; invoke(t188224, NM(1347), SITE(124071), t188225, uint32_t(5)); }); }));
(void)(wet7_83698 = null);
}
} else {
if (truthy(({ const Value t188226 = get(p_83689, NM(1780), SITE(124072)); !truthy(t188226) ? t188226 : Value(less(d_83694, Value(60.0), 0)); }))) {
(void)(wet7_83698 = null);
} else {
if (truthy(({ const Value t188227 = M7_83635; !truthy(t188227) ? t188227 : Value(less(d_83694, Value(0.4), 1)); }))) {
{
(void)(h4_83697 = ({ const Value t188228 = get(self, NM(325), SITE(124073)); ({ const Value t188229[] = {M7_83635, p_83689, d_83694, h4_83697}; invoke(t188228, NM(380), SITE(124074), t188229, uint32_t(4)); }); }));
for (Walk t188230(get(M7_83635, NM(3132), SITE(124075))); t188230.next();) { Value q2_83700 = t188230.now();
if (({ double t188234 = ({ double t188233 = ({ Value t188231 = get(p_83689, NM(77), SITE(124076)); (num(t188231) - num(get(q2_83700, NM(1058), SITE(124077)))); }); Jhypot(t188233, ({ Value t188232 = (less(side7_83687, Value(0.0), 0) ? z_83696 : Value((63.7 - num(z_83696)))); (num(t188232) - num(get(q2_83700, NM(1621), SITE(124078)))); })); }); (t188234 < (num(get(q2_83700, NM(90), SITE(124079))) - 5.0)); })) {
(void)(h4_83697 = Value((({ Value t188235 = h4_83697; Jmin(num(t188235), num(get(p_83689, NM(200), SITE(124080)))); }) - 1.7)));
}
}
}
}
}
}
double wo2_83699 = ((((equal(wet7_83698, null) && !truthy(get(w_83624, NM(92), SITE(124088)))) && less(z_83696, Value(78.0), 1)) && !(less(side7_83687, Value(0.0), 0) && !equal(({ const Value t188242 = self; ({ const Value t188243[] = {get(p_83689, NM(77), SITE(124089)), z_83696, h4_83697}; invoke(t188242, NM(1471), SITE(124090), t188243, uint32_t(3)); }); }), null))) ? ({ Value t188241 = ({ const Value t188236 = self; ({ const Value t188237[] = {get(p_83689, NM(77), SITE(124081)), z_83696, h4_83697, side7_83687}; invoke(t188236, NM(898), SITE(124082), t188237, uint32_t(4)); }); }); (num(t188241) * (less(side7_83687, Value(0.0), 0) ? ({ double t188240 = f13998(get(p_83689, NM(77), SITE(124083)), z_83696, seen2_83651); (t188240 * num((truthy(lengthOf(lines4_83650, SITE(124087))) ? ({ const Value t188238 = get(self, NM(1067), SITE(124084)); ({ const Value t188239[] = {lines4_83650, get(p_83689, NM(77), SITE(124085)), z_83696}; invoke(t188238, NM(276), SITE(124086), t188239, uint32_t(3)); }); }) : Value(1.0)))); }) : 1.0)); }) : 0.0);
if ((wo2_83699 > 0.0)) {
(void)(h4_83697 = ({ Value t188245 = h4_83697; add(t188245, Value((wo2_83699 * (6.5 + (7.0 * num(({ const Value t188244[] = {get(w_83624, NM(106), SITE(124091)), Value(78.0), Value(Jround(num(get(p_83689, NM(77), SITE(124092))))), Value(double(i32(num(z_83696)) | i32(0.0)))}; call(G.hash_224, undefined, t188244, uint32_t(4)); }))))))); }));
}
(void)({ const Value t188246 = l_83690; ({ const Value t188247[] = {made(SHAPE(2007), {({ double t188248 = (num(side7_83687) * num(add(e_83695, d_83694))); f13994(p_83689, Value(t188248), h4_83697, oy_83629); }), h4_83697, wet7_83698, z_83696, d_83694, get(p_83689, NM(77), SITE(124093)), Value(wo2_83699)})}; invoke(t188246, NM(2), SITE(124094), t188247, uint32_t(1)); }); });
if ((equal(d0_83693, Value(1.7)) && !equal(cut3_83691, null))) {
{
Value q2_83701 = element(l_83690, (num(lengthOf(l_83690, SITE(124095))) - 1.0));
(void)({ const Value t188251 = ({ Obj* t188249 = object(3); copyInto(t188249, q2_83701); t188249->put(NM(182), Value((num(get(p_83689, NM(200), SITE(124096))) - 0.04))); t188249->put(NM(221), ({ double t188250 = (num(side7_83687) * num(add(e_83695, d_83694))); f13994(p_83689, Value(t188250), Value((num(get(p_83689, NM(200), SITE(124097))) - 0.04)), oy_83629); })); Value{t188249}; }); set(q2_83701, NM(450), t188251, SITE(124098)); t188251; });
}
}
}
}
(void)({ Value t188253 = (less(side7_83687, Value(0.0), 0) ? TX(6698) : TX(8805)); ({ const Value t188252 = get(element(l_83690, 0.0), NM(182), SITE(124099)); put(p_83689, t188253, t188252); t188252; }); });
(void)({ Value t188255 = (less(side7_83687, Value(0.0), 0) ? TX(8806) : TX(8807)); ({ const bool t188254 = !equal(get(element(l_83690, 0.0), NM(488), SITE(124100)), null); put(p_83689, t188255, Value(t188254)); t188254; }); });
return l_83690;
}
// function 110841
Value w14008(const Call& c) { (void)c;     Value v_83779 = c[0]; 
return Value((num(v_83779) * 1.04));
}
// made4 110963
double f14047(Value s2_83874, Value w_83624) { 
Value m3_83875 = ({ const Value t188352 = w_83624; ({ const Value t188353[] = {s2_83874}; invoke(t188352, NM(66), SITE(124240), t188353, uint32_t(1)); }); });
return (equal(m3_83875, TX(32)) ? 2.0 : ((equal(m3_83875, TX(194)) || equal(m3_83875, TX(28))) ? 1.0 : 0.0));
}
// one8 112172
Value w14230(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  Box* kind3_85072 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value stay_85068 = c.fn->held_()[1]; const Value c2_85062 = c.fn->held_()[2]; const Value W8_85064 = c.fn->held_()[3]; const Value H6_85065 = c.fn->held_()[4]; const Value q2_85061 = c.fn->held_()[5]; const Value F6_85066 = c.fn->held_()[6]; const Value a2_85063 = c.fn->held_()[7]; const double low9_85069 = num(c.fn->held_()[8]); Box* r_85070 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value dry6_85082 = c[0]; 
Value was_85083 = get(kind3_85072->v, NM(949), SITE(126797));
(void)({ const bool t190809 = true; set(kind3_85072->v, NM(949), Value(t190809), SITE(126798)); t190809; });
(void)({ const double t190810 = 0.0; set(get(stay_85068, NM(74), SITE(126799)), NM(54), Value(t190810), SITE(126800)); t190810; });
(void)({ const Value t190811 = c2_85062; invoke(t190811, NM(31), SITE(126801), nullptr, uint32_t(0)); });
{ Finally fin_190812([&] {
(void)({ const Value t190813 = c2_85062; invoke(t190813, NM(38), SITE(126802), nullptr, uint32_t(0)); });
(void)({ const Value t190814 = was_85083; set(kind3_85072->v, NM(949), t190814, SITE(126803)); t190814; });
});
{
(void)({ const Value t190815 = c2_85062; ({ const Value t190816[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t190815, NM(1039), SITE(126804), t190816, uint32_t(6)); }); });
if (truthy(dry6_85082)) {
{
(void)({ const Value t190817 = c2_85062; invoke(t190817, NM(159), SITE(126805), nullptr, uint32_t(0)); });
(void)({ const Value t190818 = c2_85062; ({ const Value t190819[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t190818, NM(214), SITE(126806), t190819, uint32_t(4)); }); });
(void)({ const Value t190820 = c2_85062; invoke(t190820, NM(290), SITE(126807), nullptr, uint32_t(0)); });
}
}
(void)(r_85070->v = ({ Value t190826 = made(SHAPE(1927), {Value(0.0), Value(0.0), W8_85064, H6_85065}); Value t190827 = get(self, NM(4), SITE(126808)); f1974(c2_85062, t190826, t190827, ({ Obj* t190821 = object(14); copyInto(t190821, get(q2_85061, NM(121), SITE(126809))); t190821->put(NM(123), ({ const Value t190822 = self; const Value t190824 = get(t190822, NM(1998), SITE(126810)); const Value t190825 = add(t190824, Value(0.2)); set(t190822, NM(1998), t190825, SITE(126811)); t190825; })); t190821->put(NM(1339), null); t190821->put(NM(53), Value(0.5)); t190821->put(NM(155), Value((num(F6_85066) / 30.0))); t190821->put(NM(1340), Value(1.0)); t190821->put(NM(197), Value(0.0)); t190821->put(NM(91), Value(0.0)); t190821->put(NM(854), Value(0.0)); t190821->put(NM(322), a2_85063); t190821->put(NM(295), TX(1268)); t190821->put(NM(450), Value(low9_85069)); t190821->put(NM(15), Value(true)); t190821->put(NM(914), stay_85068); Value{t190821}; })); }));
}
}
return undefined;
}
// draw 112458
Value w14245(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_85163 = c[0]; const Value t191160 = c[1]; needObject(t191160); Value yaw_85164 = get(t191160, NM(602), SITE(127156)); Value f3_85165 = get(t191160, NM(181), SITE(127157)); Value w_85166 = get(t191160, NM(4), SITE(127158)); Value h4_85167 = get(t191160, NM(182), SITE(127159)); Value yh_85168 = get(t191160, NM(612), SITE(127160)); Value t191161 = get(t191160, NM(544), SITE(127161)); if (t191161.undef()) t191161 = Value(0.0); Value roll4_85169 = t191161; Value t191162 = get(t191160, NM(553), SITE(127162)); if (t191162.undef()) t191162 = Value(0.0); Value mid5_85170 = t191162; Value hor_85171 = get(t191160, NM(274), SITE(127163)); Value t191163 = get(t191160, NM(1329), SITE(127164)); if (t191163.undef()) t191163 = Value(0.0); Value mist5_85172 = t191163; Value t191164 = get(t191160, NM(123), SITE(127165)); if (t191164.undef()) t191164 = Value(0.0); Value time_85173 = t191164; Value t191165 = get(t191160, NM(203), SITE(127166)); if (t191165.undef()) t191165 = Value(0.0); Value dark5_85174 = t191165; Value t191166 = get(t191160, NM(178), SITE(127167)); if (t191166.undef()) t191166 = Value(1.0); Value clear2_85175 = t191166; 
(void)({ const double t191167 = std::atan(((num(w_85166) / 2.0) / num(f3_85165))); set(self, NM(345), Value(t191167), SITE(127168)); t191167; });
const Value t191168 = listOf(get(self, NM(135), SITE(127169))); Value p_85176 = element(t191168, 0.0); Value q2_85177 = element(t191168, 1.0);
Value A3_85180 = ({ Value t191170; t191170 = ({ const Value t191171 = p_85176; if (t191171.none()) goto L191169; get(t191171, NM(122), SITE(127170)); }); L191169: t191170; }); Value B12_85181 = ({ Value t191173; t191173 = ({ const Value t191174 = q2_85177; if (t191174.none()) goto L191172; get(t191174, NM(122), SITE(127171)); }); L191172: t191173; });
if (!truthy(A3_85180)) {
return Value(false);
}
Value g_85182 = get(gl_85163, NM(236), SITE(127172)); Value lean5_85183 = listed({Value(std::sin(num(roll4_85169))), Value(std::cos(num(roll4_85169))), Value((num(w_85166) / num(h4_85167))), mid5_85170});
(void)({ const Value t191175 = g_85182; ({ const Value t191176[] = {get(g_85182, NM(3223), SITE(127173))}; invoke(t191175, NM(3222), SITE(127174), t191176, uint32_t(1)); }); });
(void)({ const Value t191177 = g_85182; ({ const Value t191178[] = {get(g_85182, NM(1672), SITE(127175))}; invoke(t191177, NM(3222), SITE(127176), t191178, uint32_t(1)); }); });
(void)({ const Value t191179 = gl_85163; ({ const Value t191180[] = {A3_85180, Value(0.0)}; invoke(t191179, NM(919), SITE(127177), t191180, uint32_t(2)); }); });
(void)({ const Value t191181 = gl_85163; ({ const Value t191182[] = {({ const Value t191183 = B12_85181; truthy(t191183) ? t191183 : A3_85180; }), Value(1.0)}; invoke(t191181, NM(919), SITE(127178), t191182, uint32_t(2)); }); });
(void)({ const Value t191184 = gl_85163; ({ const Value t191185[] = {TX(1268), made(SHAPE(2047), {Value(0.0), Value(1.0), (truthy(B12_85181) ? get(self, NM(122), SITE(127179)) : Value(0.0)), f14246(p_85176, yaw_85164), f14246((truthy(B12_85181) ? q2_85177 : p_85176), yaw_85164), listed({Value(f14247(p_85176)), Value(f14247((truthy(B12_85181) ? q2_85177 : p_85176)))}), listed({Value(((num(w_85166) / 2.0) / num(f3_85165))), Value(((num(h4_85167) / 2.0) / num(f3_85165))), Value((1.0 - ((2.0 * num(yh_85168)) / num(h4_85167))))}), hor_85171, listed({Value((1.0 - ((2.0 * num(yh_85168)) / num(h4_85167)))), mist5_85172}), lean5_85183})}; invoke(t191184, NM(599), SITE(127180), t191185, uint32_t(2)); }); });
(void)({ const Value t191186 = g_85182; ({ const Value t191187[] = {get(get(gl_85163, NM(1625), SITE(127181)), NM(167), SITE(127182))}; invoke(t191186, NM(3224), SITE(127183), t191187, uint32_t(1)); }); });
(void)({ const Value t191188 = g_85182; ({ const Value t191189[] = {get(g_85182, NM(3225), SITE(127184)), Value(0.0), Value(4.0)}; invoke(t191188, NM(3226), SITE(127185), t191189, uint32_t(3)); }); });
(void)({ const Value t191190 = g_85182; ({ const Value t191191[] = {get(g_85182, NM(1672), SITE(127186))}; invoke(t191190, NM(1673), SITE(127187), t191191, uint32_t(1)); }); });
(void)({ const Value t191192 = g_85182; ({ const Value t191193[] = {get(g_85182, NM(3233), SITE(127188)), get(g_85182, NM(3234), SITE(127189)), get(g_85182, NM(3235), SITE(127190)), get(g_85182, NM(3233), SITE(127191))}; invoke(t191192, NM(3236), SITE(127192), t191193, uint32_t(4)); }); });
Value see3_85184 = made(SHAPE(2048), {listed({Value(((num(w_85166) / 2.0) / num(f3_85165))), Value(((num(h4_85167) / 2.0) / num(f3_85165))), Value((1.0 - ((2.0 * num(yh_85168)) / num(h4_85167))))}), hor_85171, listed({Value((1.0 - ((2.0 * num(yh_85168)) / num(h4_85167)))), mist5_85172}), lean5_85183});
if (truthy(({ Value t191195; t191195 = ({ const Value t191196 = get(self, NM(3215), SITE(127193)); if (t191196.none()) goto L191194; get(t191196, NM(177), SITE(127194)); }); L191194: t191195; }))) {
{
Value net4_85187 = ({ const Value t191198 = self; Value t191197 = get(t191198, NM(1276), SITE(127195)); if (!truthy(t191197)) { t191197 = ({ const Value t191199 = Value(function(w14248, "", 0, {gl_85163}, 2)); call(t191199, undefined, nullptr, uint32_t(0)); }); set(t191198, NM(1276), t191197, SITE(127196)); } t191197; });
(void)({ const Value t191200 = gl_85163; ({ const Value t191201[] = {TX(6956), ({ Obj* t191202 = object(3); copyInto(t191202, see3_85184); t191202->put(NM(95), Value(0.0)); t191202->put(NM(96), Value(1.0)); Value{t191202}; })}; invoke(t191200, NM(599), SITE(127197), t191201, uint32_t(2)); }); });
for (Walk t191203(({ const Value t191206 = ({ Arr* t191204 = array(1); spread(t191204, ({ const Value t191205 = get(self, NM(3215), SITE(127198)); invoke(t191205, NM(1296), SITE(127199), nullptr, uint32_t(0)); })); Value{t191204}; }); ({ const Value t191207[] = {Value(function(w14249, "", 2, {}, 2))}; invoke(t191206, NM(67), SITE(127200), t191207, uint32_t(1)); }); })); t191203.next();) { Value e_85193 = t191203.now();
{
Value d_85194 = ({ const Value t191208[] = {Value((num(get(e_85193, NM(1385), SITE(127201))) - num(yaw_85164)))}; call(G.wrap_3590, undefined, t191208, uint32_t(1)); }); double g1_85195 = (0.8 + (0.2 * num(get(e_85193, NM(873), SITE(127202))))); double wide4_85196 = (({ Value t191209 = get(e_85193, NM(4), SITE(127203)); (num(t191209) / num(get(e_85193, NM(108), SITE(127204)))); }) * g1_85195); double o_85197 = (({ Value t191210 = get(e_85193, NM(112), SITE(127205)); (num(t191210) * num(get(e_85193, NM(873), SITE(127206)))); }) * num(clear2_85175));
if (((o_85197 < 0.004) || less(Value((std::fabs(num(d_85194)) - (wide4_85196 / 2.0))), add(get(self, NM(345), SITE(127207)), Value(0.06)), 1))) {
continue;
}
(void)({ const Value t191211 = gl_85163; ({ const Value t191212[] = {get(e_85193, NM(122), SITE(127208)), Value(0.0)}; invoke(t191211, NM(919), SITE(127209), t191212, uint32_t(2)); }); });
(void)({ const Value t191213 = gl_85163; ({ const Value t191214[] = {({ const Value t191215 = get(e_85193, NM(3228), SITE(127210)); truthy(t191215) ? t191215 : get(e_85193, NM(122), SITE(127211)); }), Value(1.0)}; invoke(t191213, NM(919), SITE(127212), t191214, uint32_t(2)); }); });
(void)({ const Value t191216 = gl_85163; ({ const Value t191217[] = {TX(6956), made(SHAPE(2049), {listed({d_85194, Value(({ Value t191218 = get(e_85193, NM(1198), SITE(127213)); (num(t191218) / num(get(e_85193, NM(108), SITE(127214)))); })), Value(wide4_85196), Value((({ Value t191219 = get(e_85193, NM(182), SITE(127215)); (num(t191219) / num(get(e_85193, NM(108), SITE(127216)))); }) * g1_85195))}), get(e_85193, NM(235), SITE(127217)), Value(o_85197), (truthy(get(e_85193, NM(1175), SITE(127219))) ? ({ const Value t191220 = self; ({ const Value t191221[] = {e_85193, time_85173, dark5_85174}; invoke(t191220, NM(3160), SITE(127218), t191221, uint32_t(3)); }); }) : Value(0.0))})}; invoke(t191216, NM(599), SITE(127220), t191217, uint32_t(2)); }); });
(void)({ const Value t191222 = gl_85163; ({ const Value t191223[] = {net4_85187}; invoke(t191222, NM(307), SITE(127221), t191223, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t191224 = get(p_85176, NM(182), SITE(127222)); !truthy(t191224) ? t191224 : Value(less(clear2_85175, Value(0.01), 1)); }))) {
{
Value q22_85200 = (truthy(({ Value t191226; t191226 = ({ const Value t191227 = q2_85177; if (t191227.none()) goto L191225; get(t191227, NM(182), SITE(127223)); }); L191225: t191226; })) ? q2_85177 : p_85176);
(void)({ const Value t191228 = gl_85163; ({ const Value t191229[] = {get(p_85176, NM(182), SITE(127224)), Value(0.0)}; invoke(t191228, NM(919), SITE(127225), t191229, uint32_t(2)); }); });
(void)({ const Value t191230 = gl_85163; ({ const Value t191231[] = {get(q22_85200, NM(182), SITE(127226)), Value(1.0)}; invoke(t191230, NM(919), SITE(127227), t191231, uint32_t(2)); }); });
(void)({ const Value t191232 = gl_85163; ({ const Value t191233[] = {TX(7988), ({ Obj* t191234 = object(8); copyInto(t191234, see3_85184); t191234->put(NM(95), Value(0.0)); t191234->put(NM(96), Value(1.0)); t191234->put(NM(122), (truthy(q2_85177) ? get(self, NM(122), SITE(127228)) : Value(0.0))); t191234->put(NM(2333), f14250(p_85176, yaw_85164)); t191234->put(NM(3231), f14250(q22_85200, yaw_85164)); t191234->put(NM(3232), listed({Value(f14251(p_85176)), Value(f14251(q22_85200))})); t191234->put(NM(178), clear2_85175); Value{t191234}; })}; invoke(t191232, NM(599), SITE(127229), t191233, uint32_t(2)); }); });
(void)({ const Value t191235 = g_85182; ({ const Value t191236[] = {get(get(gl_85163, NM(1625), SITE(127230)), NM(167), SITE(127231))}; invoke(t191235, NM(3224), SITE(127232), t191236, uint32_t(1)); }); });
(void)({ const Value t191237 = g_85182; ({ const Value t191238[] = {get(g_85182, NM(3225), SITE(127233)), Value(0.0), Value(4.0)}; invoke(t191237, NM(3226), SITE(127234), t191238, uint32_t(3)); }); });
}
}
return Value(true);
}
// _ 112561
Value w14263(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_85239 = c[0]; Value col_85240 = c[1]; Value a2_85241 = c[2]; 
(void)({ Value t191320 = get(self, NM(128), SITE(127303)); ({ const Value t191319 = ({ const Value t191317 = self; ({ const Value t191318[] = {col_85240, a2_85241}; invoke(t191317, NM(233), SITE(127302), t191318, uint32_t(2)); }); }); set(t191320, NM(25), t191319, SITE(127304)); t191319; }); });
(void)({ const Value t191321 = get(self, NM(128), SITE(127305)); ({ const Value t191322[] = {p_85239}; invoke(t191321, NM(161), SITE(127306), t191322, uint32_t(1)); }); });
return undefined;
}
// f 112565
Value w14264(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_85242 = c[0]; Value t191323 = c[1]; if (t191323.undef()) t191323 = TX(1446); Value col_85243 = t191323; Value t191324 = c[2]; if (t191324.undef()) t191324 = Value(1.0); Value a2_85244 = t191324; 
if (truthy(({ const Value t191325 = get(self, NM(1166), SITE(127307)); !truthy(t191325) ? t191325 : Value(equal(col_85243, TX(1446))); }))) {
(void)({ const Value t191327 = element(({ const Value t191326[] = {d_85242}; call(G.path3_3603, undefined, t191326, uint32_t(1)); }), 0.0); set(self, NM(133), t191327, SITE(127308)); t191327; });
}
(void)({ const Value t191328 = self; ({ const Value t191329[] = {element(({ const Value t191330[] = {d_85242}; call(G.path3_3603, undefined, t191330, uint32_t(1)); }), 0.0), col_85243, a2_85244}; invoke(t191328, NM(3238), SITE(127309), t191329, uint32_t(3)); }); });
return undefined;
}
// back 114215
Value w14337(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85528 = c[0]; 
Value d_85529 = ({ const Value t191817[] = {Value(44.0), Value(27.0), Value(92.0), Value(33.0), Value(12.0), Value(0.0), Value(2.0)}; call(G.pan2_3627, undefined, t191817, uint32_t(7)); });
(void)({ const Value t191818 = P14_85528; ({ const Value t191819[] = {d_85529, Value(0.6), TX(2505), Value(0.8)}; invoke(t191818, NM(183), SITE(127526), t191819, uint32_t(4)); }); });
for (Walk t191820(listed({Value(80.0), Value(84.0), Value(88.0)})); t191820.next();) { Value y_85530 = t191820.now();
for (Walk t191821(listed({Value(6.0), Value(13.5), Value(21.0)})); t191821.next();) { Value x_85531 = t191821.now();
(void)({ const Value t191822 = P14_85528; ({ const Value t191823[] = {({ const Value t191824[] = {Value((num(x_85531) - 2.8)), y_85530, add(x_85531, Value(2.8)), add(y_85530, Value(1.5)), Value(0.7)}; call(G.bx_3625, undefined, t191824, uint32_t(5)); }), TX(1424), Value(0.75)}; invoke(t191822, NM(96), SITE(127527), t191823, uint32_t(3)); }); });
}
}
(void)({ const Value t191825 = P14_85528; ({ const Value t191826[] = {({ const Value t191827[] = {Value((-4.0)), Value(68.0), Value(4.0), Value(71.0), Value(1.0)}; call(G.bx_3625, undefined, t191827, uint32_t(5)); }), TX(1423)}; invoke(t191825, NM(181), SITE(127528), t191826, uint32_t(2)); }); });
(void)({ const Value t191828[] = {P14_85528, listed({listed({Value(56.0), Value(58.0)}), listed({Value(64.5), Value(58.0)}), listed({Value(64.0), Value(74.0)}), listed({Value(57.0), Value(74.0)})}), TX(8835), Value(true), Value(3.6), TX(1423)}; call(G.lam_6667, undefined, t191828, uint32_t(6)); });
(void)({ const Value t191829 = P14_85528; ({ const Value t191830[] = {({ const Value t191831[] = {Value(24.0), Value(31.0), Value(28.0), Value(45.0), Value(1.8)}; call(G.bx_3625, undefined, t191831, uint32_t(5)); }), TX(1423)}; invoke(t191829, NM(96), SITE(127529), t191830, uint32_t(2)); }); });
return undefined;
}
// back 115530
Value w14433(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85759 = c[0]; 
(void)({ const Value t193232 = P14_85759; ({ const Value t193233[] = {({ const Value t193234[] = {Value((-72.0)), Value(66.0), Value(72.0), Value(130.0), Value(3.0)}; call(G.bx_3625, undefined, t193234, uint32_t(5)); }), Value(0.8), TX(2505), Value(0.8)}; invoke(t193232, NM(183), SITE(127924), t193233, uint32_t(4)); }); });
(void)({ const Value t193235 = P14_85759; ({ const Value t193236[] = {({ const Value t193237[] = {Value(58.0), Value(70.0), Value(68.0), Value(75.0), Value(1.0)}; call(G.bx_3625, undefined, t193237, uint32_t(5)); }), TX(2510)}; invoke(t193235, NM(96), SITE(127925), t193236, uint32_t(2)); }); });
(void)({ const Value t193238[] = {P14_85759, Value(20.0), Value(104.0), Value(36.0), TX(2532)}; call(G.spare_3671, undefined, t193238, uint32_t(5)); });
(void)({ const Value t193239[] = {P14_85759, listed({listed({Value(76.0), Value(84.0)}), listed({Value(86.0), Value(84.0)}), listed({Value(86.0), Value(114.0)}), listed({Value(76.0), Value(114.0)})}), TX(8931), Value(true), Value(1.2), TX(2510)}; call(G.lam_6667, undefined, t193239, uint32_t(6)); });
(void)({ const Value t193240 = P14_85759; ({ const Value t193241[] = {({ const Value t193242[] = {Value((-84.0)), Value(50.0), Value(84.0), Value(62.0), Value(2.0)}; call(G.bx_3625, undefined, t193242, uint32_t(5)); }), TX(2510)}; invoke(t193240, NM(181), SITE(127926), t193241, uint32_t(2)); }); });
(void)({ const Value t193243[] = {P14_85759, Value(92.0), TX(1830), Value((-46.0))}; call(G.plate4_6671, undefined, t193243, uint32_t(4)); });
(void)({ const Value t193244 = P14_85759; ({ const Value t193245[] = {({ const Value t193246[] = {Value((-14.0)), Value(40.0), Value((-2.0)), Value(52.0), Value(1.0)}; call(G.bx_3625, undefined, t193246, uint32_t(5)); }), TX(2531), Value(0.8)}; invoke(t193244, NM(181), SITE(127927), t193245, uint32_t(3)); }); });
(void)({ const Value t193247 = P14_85759; ({ const Value t193248[] = {TX(8940), Value(2.6), TX(2510), Value(1.0)}; invoke(t193247, NM(183), SITE(127928), t193248, uint32_t(4)); }); });
(void)({ const Value t193249[] = {P14_85759, Value(56.0), Value(48.0), Value(3.0)}; call(G.pipe2_3640, undefined, t193249, uint32_t(4)); });
return undefined;
}
// nose 116535
Value w14511(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85915 = c[0]; 
(void)({ const Value t194209 = P14_85915; ({ const Value t194210[] = {({ const Value t194211[] = {Value((-110.0)), Value(92.0), Value(110.0), Value(246.0)}; call(G.bx_3625, undefined, t194211, uint32_t(4)); }), TX(1424), Value(0.3)}; invoke(t194209, NM(181), SITE(128194), t194210, uint32_t(3)); }); });
(void)({ const Value t194212[] = {P14_85915, Value(100.0), Value(312.0), TX(1426)}; call(G.tops_3704, undefined, t194212, uint32_t(4)); });
(void)f4599(P14_85915, made(SHAPE(2060), {Value(98.0), Value(40.0), Value(244.0), listed({Value(152.0), Value(88.0), Value(222.0), Value(83.0), Value(9.0), Value((-1.4)), Value(1.6)}), Value(188.0), Value(1.0), listed({Value(98.0), Value(126.0), Value(50.0), Value(56.0), Value(3.0)}), listed({Value(40.0), Value(82.0)}), Value(function(w14512, "lamps", 1, {}, 0))}));
(void)({ const Value t194213 = P14_85915; ({ const Value t194214[] = {({ const Value t194215[] = {Value(132.0), Value(74.0), Value(146.0), Value(82.0), Value(4.0)}; call(G.pan2_3627, undefined, t194215, uint32_t(5)); }), Value(0.5), TX(2505), Value(0.5)}; invoke(t194213, NM(183), SITE(128195), t194214, uint32_t(4)); }); });
(void)({ const Value t194216 = P14_85915; ({ const Value t194217[] = {({ const Value t194218[] = {Value((-14.0)), Value(233.0), Value(14.0), Value(238.0), Value(1.0)}; call(G.bx_3625, undefined, t194218, uint32_t(5)); }), TX(1426), Value(0.9)}; invoke(t194216, NM(181), SITE(128196), t194217, uint32_t(3)); }); });
return undefined;
}
// back 117032
Value w14547(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86021 = c[0]; 
Value e_86022 = ({ const Value t194709[] = {Value(0.0), Value(240.0), Value(100.0), Value(96.0)}; call(G.ov_3626, undefined, t194709, uint32_t(4)); });
(void)({ const Value t194710 = P14_86021; ({ const Value t194711[] = {e_86022, Value(0.9), TX(2505), Value(0.6)}; invoke(t194710, NM(183), SITE(128357), t194711, uint32_t(4)); }); });
(void)({ const Value t194712 = P14_86021; ({ const Value t194713[] = {e_86022, Value(144.0), Value(336.0), listed({listed({Value(0.0), TX(1424), Value(0.28)}), listed({Value(0.4), TX(1424), Value(0.0)}), listed({Value(0.7), TX(1575), Value(0.08)}), listed({Value(1.0), TX(1575), Value(0.34)})})}; invoke(t194712, NM(236), SITE(128358), t194713, uint32_t(4)); }); });
(void)({ const Value t194714 = P14_86021; ({ const Value t194715[] = {({ const Value t194716[] = {Value((-120.0)), Value(196.0), Value(120.0), Value(216.0)}; call(G.bx_3625, undefined, t194716, uint32_t(4)); }), Value((-120.0)), Value(120.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(0.4), TX(1575), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.0)})})}; invoke(t194714, NM(1803), SITE(128359), t194715, uint32_t(4)); }); });
(void)({ const Value t194717[] = {P14_86021, Value(40.0), Value(66.0), Value(116.0), Value(356.0), Value(9.0)}; call(G.rungs_3669, undefined, t194717, uint32_t(6)); });
(void)({ const Value t194718 = P14_86021; ({ const Value t194719[] = {({ const Value t194720[] = {listed({Value((-60.0)), Value(214.0), Value(1.0)}), listed({Value((-40.0)), Value(234.0), Value(1.0)}), listed({Value((-60.0)), Value(254.0), Value(1.0)}), listed({Value((-80.0)), Value(234.0), Value(1.0)})}; call(G.pp_3624, undefined, t194720, uint32_t(4)); }), listed({Value(190.0), Value(50.0), Value(38.0)})}; invoke(t194718, NM(181), SITE(128360), t194719, uint32_t(2)); }); });
(void)({ const Value t194721 = P14_86021; ({ const Value t194722[] = {({ const Value t194723[] = {listed({Value((-60.0)), Value(214.0), Value(1.0)}), listed({Value((-40.0)), Value(234.0), Value(1.0)}), listed({Value((-60.0)), Value(254.0), Value(1.0)}), listed({Value((-80.0)), Value(234.0), Value(1.0)})}; call(G.pp_3624, undefined, t194723, uint32_t(4)); }), Value(1.0), TX(1575), Value(0.7)}; invoke(t194721, NM(183), SITE(128361), t194722, uint32_t(4)); }); });
(void)({ const Value t194724 = P14_86021; ({ const Value t194725[] = {({ const Value t194726[] = {Value((-46.0)), Value(122.0), Value(26.0), Value(154.0), Value(3.0)}; call(G.bx_3625, undefined, t194726, uint32_t(5)); }), TX(2531)}; invoke(t194724, NM(181), SITE(128362), t194725, uint32_t(2)); }); });
(void)({ const Value t194727 = P14_86021; ({ const Value t194728[] = {({ const Value t194729[] = {Value((-46.0)), Value(122.0), Value(26.0), Value(154.0), Value(3.0)}; call(G.bx_3625, undefined, t194729, uint32_t(5)); }), Value(122.0), Value(154.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.15)})})}; invoke(t194727, NM(236), SITE(128363), t194728, uint32_t(4)); }); });
(void)({ const Value t194730 = P14_86021; ({ const Value t194731[] = {({ const Value t194732[] = {Value((-10.0)), Value(138.0), Value(9.0)}; call(G.ov_3626, undefined, t194732, uint32_t(3)); }), TX(2532)}; invoke(t194730, NM(181), SITE(128364), t194731, uint32_t(2)); }); });
(void)({ const Value t194733 = P14_86021; ({ const Value t194734[] = {({ const Value t194735[] = {Value((-10.0)), Value(138.0), Value(9.0)}; call(G.ov_3626, undefined, t194735, uint32_t(3)); }), Value(1.2), TX(1424), Value(0.6)}; invoke(t194733, NM(183), SITE(128365), t194734, uint32_t(4)); }); });
(void)f4603(P14_86021, Value(112.0), MISSING);
return undefined;
}
// nose 117058
Value w14552(const Call& c) { (void)c;     Value P14_86027 = c[0]; 
(void)f4604(P14_86027, TX(1446), made(SHAPE(2071), {Value(304.0)}));
return undefined;
}
// lid 117106
Value w14557(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86039 = c[0]; 
(void)({ const Value t194795 = P14_86039; ({ const Value t194796[] = {({ const Value t194797[] = {Value((-122.0)), Value(130.0), Value(122.0), Value(397.0)}; call(G.bx_3625, undefined, t194797, uint32_t(4)); }), listed({Value(168.0), Value(174.0), Value(176.0)})}; invoke(t194795, NM(181), SITE(128382), t194796, uint32_t(2)); }); });
return undefined;
}
// first 117243
Value w14570(const Call& c) { (void)c;     Value P14_86070 = c[0]; 
(void)f4609(P14_86070);
return undefined;
}
// front 117764
Value w14603(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86180 = c[0]; 
Value sk_86181 = listed({Value(168.0), Value(124.0), Value(96.0)});
(void)({ const Value t195693 = P14_86180; ({ const Value t195694[] = {TX(9079), Value(10.4), sk_86181, Value(1.0)}; invoke(t195693, NM(183), SITE(128682), t195694, uint32_t(4)); }); });
(void)({ const Value t195695 = P14_86180; ({ const Value t195696[] = {TX(9080), Value(10.4), sk_86181, Value(1.0)}; invoke(t195695, NM(183), SITE(128683), t195696, uint32_t(4)); }); });
(void)({ const Value t195697 = P14_86180; ({ const Value t195698[] = {({ const Value t195699[] = {Value(8.0), Value(26.0), Value(19.0), Value(37.0), Value(3.0)}; call(G.bx_3625, undefined, t195699, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t195697, NM(181), SITE(128684), t195698, uint32_t(2)); }); });
(void)({ const Value t195700 = P14_86180; ({ const Value t195701[] = {({ const Value t195702[] = {Value((-20.0)), Value(42.0), Value((-9.0)), Value(53.0), Value(3.0)}; call(G.bx_3625, undefined, t195702, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t195700, NM(181), SITE(128685), t195701, uint32_t(2)); }); });
(void)({ const Value t195703 = P14_86180; ({ const Value t195704[] = {TX(9081), Value(12.6), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t195703, NM(183), SITE(128686), t195704, uint32_t(4)); }); });
(void)({ const Value t195705 = P14_86180; ({ const Value t195706[] = {TX(9082), Value(12.6), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t195705, NM(183), SITE(128687), t195706, uint32_t(4)); }); });
(void)({ const Value t195707[] = {P14_86180, Value(92.0), Value(142.0), Value(14.0), Value(20.0), TX(1446)}; call(G.trunk2_3731, undefined, t195707, uint32_t(6)); });
(void)({ const Value t195708 = P14_86180; ({ const Value t195709[] = {TX(9083), Value(0.6), TX(1424), Value(0.6)}; invoke(t195708, NM(183), SITE(128688), t195709, uint32_t(4)); }); });
(void)({ const Value t195710[] = {P14_86180, Value(0.0), Value(0.0), Value(34.0)}; call(G.slim2_3725, undefined, t195710, uint32_t(4)); });
(void)({ const Value t195711 = P14_86180; ({ const Value t195712[] = {TX(9084), Value(2.2), TX(2562), Value(1.0)}; invoke(t195711, NM(1804), SITE(128689), t195712, uint32_t(4)); }); });
(void)({ const Value t195713 = P14_86180; ({ const Value t195714[] = {TX(9085), Value(3.6), TX(2562), Value(1.0)}; invoke(t195713, NM(183), SITE(128690), t195714, uint32_t(4)); }); });
(void)({ const Value t195715 = P14_86180; ({ const Value t195716[] = {TX(9071), Value(2.8), TX(2510), Value(1.0)}; invoke(t195715, NM(183), SITE(128691), t195716, uint32_t(4)); }); });
(void)({ const Value t195717[] = {P14_86180, listed({Value(18.0), Value(137.0)}), listed({Value(25.0), Value(120.0)}), listed({Value(20.0), Value(104.0)}), TX(1446), Value(7.6), sk_86181}; call(G.arm_3730, undefined, t195717, uint32_t(7)); });
(void)({ const Value t195718 = P14_86180; ({ const Value t195719[] = {TX(9086), Value(2.4), TX(2510), Value(1.0)}; invoke(t195718, NM(1804), SITE(128692), t195719, uint32_t(4)); }); });
(void)({ const Value t195720 = P14_86180; ({ const Value t195721[] = {({ const Value t195722[] = {Value(0.0), Value(96.0), Value(3.6)}; call(G.ov_3626, undefined, t195722, uint32_t(3)); }), TX(1424)}; invoke(t195720, NM(181), SITE(128693), t195721, uint32_t(2)); }); });
(void)({ const Value t195723 = P14_86180; ({ const Value t195724[] = {({ const Value t195725[] = {Value(0.0), Value(96.0), Value(2.6)}; call(G.ov_3626, undefined, t195725, uint32_t(3)); }), TX(1596)}; invoke(t195723, NM(181), SITE(128694), t195724, uint32_t(2)); }); });
if (truthy(get(get(P14_86180, NM(112), SITE(128695)), NM(204), SITE(128696)))) {
(void)({ const Value t195726 = P14_86180; ({ const Value t195727[] = {({ const Value t195728[] = {Value(0.0), Value(96.0), Value(2.8)}; call(G.ov_3626, undefined, t195728, uint32_t(3)); }), listed({Value(255.0), Value(248.0), Value(230.0)})}; invoke(t195726, NM(181), SITE(128697), t195727, uint32_t(2)); }); });
}
(void)({ const Value t195729 = P14_86180; ({ const Value t195730[] = {({ const Value t195731[] = {Value((-5.0)), Value(140.0), Value(5.0), Value(150.0), Value(2.0)}; call(G.bx_3625, undefined, t195731, uint32_t(5)); }), sk_86181}; invoke(t195729, NM(181), SITE(128698), t195730, uint32_t(2)); }); });
(void)({ const Value t195732 = P14_86180; ({ const Value t195733[] = {({ const Value t195734[] = {Value(0.0), Value(153.0), Value(7.8), Value(10.0)}; call(G.ov_3626, undefined, t195734, uint32_t(4)); }), sk_86181}; invoke(t195732, NM(181), SITE(128699), t195733, uint32_t(2)); }); });
(void)({ const Value t195735 = P14_86180; ({ const Value t195736[] = {({ const Value t195737[] = {Value((-7.6)), Value(152.6), Value(7.6), Value(156.6), Value(1.6)}; call(G.bx_3625, undefined, t195737, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t195735, NM(181), SITE(128700), t195736, uint32_t(2)); }); });
(void)f4610(P14_86180, 157.0, 1.0);
return undefined;
}
// back 118842
Value w14690(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86376 = c[0]; 
for (Walk t196907(listed({Value(0.0), Value(46.0), Value(92.0)})); t196907.next();) { Value x_86377 = t196907.now();
{
Value d_86378 = ({ const Value t196908[] = {listed({Value((num(x_86377) - (truthy(x_86377) ? 5.0 : 0.0))), Value(121.0)}), listed({add(x_86377, Value(5.0)), Value(121.0)}), listed({Value(((num(x_86377) * 1.24) + 5.0)), Value(246.0)}), listed({Value(({ double t196909 = (num(x_86377) * 1.24); (t196909 - (truthy(x_86377) ? 5.0 : 0.0)); })), Value(246.0)})}; call(G.pp_3624, undefined, t196908, uint32_t(4)); });
(void)({ const Value t196910 = P14_86376; ({ const Value t196911[] = {d_86378, TX(1416)}; invoke(t196910, NM(96), SITE(129061), t196911, uint32_t(2)); }); });
(void)({ const Value t196912 = P14_86376; ({ const Value t196913[] = {glue({TX(1643), add(x_86377, Value(5.5)), TX(8986), ({ const Value t196914[] = {Value(((num(x_86377) * 1.24) + 5.5))}; call(G.N4_3622, undefined, t196914, uint32_t(1)); }), TX(9150)}), Value(0.8), TX(1424), Value(0.5)}; invoke(t196912, NM(1804), SITE(129062), t196913, uint32_t(4)); }); });
}
}
(void)({ const Value t196915 = P14_86376; ({ const Value t196916[] = {({ const Value t196917[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx_3625, undefined, t196917, uint32_t(5)); }), TX(1355)}; invoke(t196915, NM(181), SITE(129063), t196916, uint32_t(2)); }); });
(void)({ const Value t196918 = P14_86376; ({ const Value t196919[] = {({ const Value t196920[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx_3625, undefined, t196920, uint32_t(5)); }), Value(0.6), TX(2505), Value(0.7)}; invoke(t196918, NM(183), SITE(129064), t196919, uint32_t(4)); }); });
(void)({ const Value t196921 = P14_86376; ({ const Value t196922[] = {({ const Value t196923[] = {Value(168.0), Value(124.0), Value(178.0), Value(127.0), Value(1.0)}; call(G.pan2_3627, undefined, t196923, uint32_t(5)); }), TX(1416)}; invoke(t196921, NM(181), SITE(129065), t196922, uint32_t(2)); }); });
(void)({ const Value t196924[] = {P14_86376, ({ const Value t196925[] = {listed({Value((-112.0)), Value(122.0)}), listed({Value(112.0), Value(122.0)}), listed({Value(118.0), Value(140.0)}), listed({Value((-118.0)), Value(140.0)})}; call(G.pp_3624, undefined, t196925, uint32_t(4)); }), Value(function(w14691, "", 0, {P14_86376}, 2))}; call(G.inside9_3632, undefined, t196924, uint32_t(3)); });
(void)({ const Value t196926[] = {P14_86376, Value((-138.0)), Value(92.0), Value(138.0), Value(150.0)}; call(G.dust_3747, undefined, t196926, uint32_t(5)); });
(void)({ const Value t196927[] = {P14_86376, Value(116.0), Value(92.0)}; call(G.moontail_3745, undefined, t196927, uint32_t(3)); });
return undefined;
}
// function 118851
Value w14691(const Call& c) { (void)c;   const Value P14_86376 = c.fn->held_()[0];   
return f4601(P14_86376, 124.0, 138.0, 112.0);
}
// dash 121429
Value w14816(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87151 = c[0]; 
(void)({ const Value t202063 = P14_87151; ({ const Value t202064[] = {({ const Value t202065[] = {Value(26.0), Value(24.0), Value(20.0), Value(6.6), Value(2.4)}; call(G.box6_3784, undefined, t202065, uint32_t(5)); }), TX(1424)}; invoke(t202063, NM(181), SITE(130846), t202064, uint32_t(2)); }); });
(void)({ const Value t202066 = P14_87151; ({ const Value t202067[] = {({ const Value t202068[] = {Value(27.2), Value(25.0), Value(17.6), Value(4.6), Value(1.6)}; call(G.box6_3784, undefined, t202068, uint32_t(5)); }), Value(25.0), Value(29.6), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t202066, NM(236), SITE(130847), t202067, uint32_t(4)); }); });
(void)({ const Value t202069 = P14_87151; ({ const Value t202070[] = {({ const Value t202071[] = {Value(34.6), Value(30.0), Value(2.8), Value(20.0)}; call(G.box6_3784, undefined, t202071, uint32_t(4)); }), TX(1424)}; invoke(t202069, NM(181), SITE(130848), t202070, uint32_t(2)); }); });
Value C5_87152 = listed({Value(40.0), Value(43.0), Value(46.0)}); Value K_87153 = listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(0.7), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(1.0), listed({Value(86.0), Value(92.0), Value(96.0)})})});
Value d_87154 = ({ const Value t202072[] = {TX(10152)}; call(G.shut_3781, undefined, t202072, uint32_t(1)); });
(void)({ const Value t202073 = P14_87151; ({ const Value t202074[] = {d_87154, listed({Value(46.0), Value(49.0), Value(52.0)})}; invoke(t202073, NM(181), SITE(130849), t202074, uint32_t(2)); }); });
(void)({ const Value t202075 = P14_87151; ({ const Value t202076[] = {d_87154, Value((-32.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.9)})})}; invoke(t202075, NM(236), SITE(130850), t202076, uint32_t(4)); }); });
for (Walk t202077(listed({Value(18.0), Value(48.0)})); t202077.next();) { Value x_87160 = t202077.now();
{
(void)({ const Value t202078 = P14_87151; ({ const Value t202079[] = {({ const Value t202080[] = {x_87160, Value((-24.6)), Value(27.0), Value(1.5), Value(0.7)}; call(G.box6_3784, undefined, t202080, uint32_t(5)); }), TX(1424)}; invoke(t202078, NM(181), SITE(130851), t202079, uint32_t(2)); }); });
(void)({ const Value t202081 = P14_87151; ({ const Value t202082[] = {glue({TX(1643), add(x_87160, Value(1.0)), TX(10153)}), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t202081, NM(183), SITE(130852), t202082, uint32_t(4)); }); });
}
}
Value F6_87155 = ({ const Value t202083[] = {TX(10154)}; call(G.shut_3781, undefined, t202083, uint32_t(1)); });
(void)({ const Value t202084 = P14_87151; ({ const Value t202085[] = {F6_87155, C5_87152}; invoke(t202084, NM(181), SITE(130853), t202085, uint32_t(2)); }); });
(void)({ const Value t202086 = P14_87151; ({ const Value t202087[] = {F6_87155, Value((-46.0)), Value((-28.0)), K_87153}; invoke(t202086, NM(236), SITE(130854), t202087, uint32_t(4)); }); });
Value G16_87156 = ({ const Value t202088[] = {TX(10155)}; call(G.shut_3781, undefined, t202088, uint32_t(1)); });
(void)({ const Value t202089 = P14_87151; ({ const Value t202090[] = {G16_87156, C5_87152}; invoke(t202089, NM(181), SITE(130855), t202090, uint32_t(2)); }); });
(void)({ const Value t202091 = P14_87151; ({ const Value t202092[] = {G16_87156, Value((-46.0)), Value((-27.0)), K_87153}; invoke(t202091, NM(236), SITE(130856), t202092, uint32_t(4)); }); });
(void)({ const Value t202093 = P14_87151; ({ const Value t202094[] = {({ const Value t202095[] = {TX(10156)}; call(G.run4_3782, undefined, t202095, uint32_t(1)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.55)}; invoke(t202093, NM(183), SITE(130857), t202094, uint32_t(4)); }); });
(void)({ const Value t202096 = P14_87151; ({ const Value t202097[] = {({ const Value t202098[] = {TX(10157)}; call(G.run4_3782, undefined, t202098, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t202096, NM(183), SITE(130858), t202097, uint32_t(4)); }); });
{ double x_87161 = 66.0;
for (; (x_87161 < 150.0); (void)(x_87161 = (x_87161 + 3.2))) {
(void)({ const Value t202100 = P14_87151; ({ const Value t202101[] = {glue({TX(1643), Value(x_87161), TX(10158)}), Value(0.3), listed({Value(104.0), Value(111.0), Value(116.0)}), Value(0.13)}; invoke(t202100, NM(183), SITE(130859), t202101, uint32_t(4)); }); });
} }
(void)({ const Value t202102 = P14_87151; ({ const Value t202103[] = {({ const Value t202104[] = {Value((-41.6)), Value((-34.4)), Value(6.4)}; call(G.ov2_3783, undefined, t202104, uint32_t(3)); }), TX(1424)}; invoke(t202102, NM(181), SITE(130860), t202103, uint32_t(2)); }); });
(void)({ const Value t202105 = P14_87151; ({ const Value t202106[] = {({ const Value t202107[] = {Value((-41.6)), Value((-34.4)), Value(6.2)}; call(G.ov2_3783, undefined, t202107, uint32_t(3)); }), Value(0.8), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t202105, NM(183), SITE(130861), t202106, uint32_t(4)); }); });
for (Walk t202108(listed({Value((-37.6)), Value((-35.4)), Value((-33.2)), Value((-31.0))})); t202108.next();) { Value y_87162 = t202108.now();
(void)({ const Value t202109 = P14_87151; ({ const Value t202110[] = {glue({TX(9328), y_87162, TX(10159)}), Value(0.8), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.95)}; invoke(t202109, NM(183), SITE(130862), t202110, uint32_t(4)); }); });
}
(void)({ const Value t202111 = P14_87151; ({ const Value t202112[] = {({ const Value t202113[] = {Value((-17.4)), Value((-28.6)), Value(5.6)}; call(G.ov2_3783, undefined, t202113, uint32_t(3)); }), Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t202111, NM(236), SITE(130863), t202112, uint32_t(4)); }); });
(void)({ const Value t202114 = P14_87151; ({ const Value t202115[] = {({ const Value t202116[] = {Value((-17.4)), Value((-28.6)), Value(5.6)}; call(G.ov2_3783, undefined, t202116, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t202114, NM(183), SITE(130864), t202115, uint32_t(4)); }); });
(void)({ const Value t202117 = P14_87151; ({ const Value t202118[] = {({ const Value t202119[] = {Value((-19.4)), Value((-37.0)), Value(4.0), Value(5.0)}; call(G.box6_3784, undefined, t202119, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t202117, NM(181), SITE(130865), t202118, uint32_t(2)); }); });
(void)({ const Value t202120 = P14_87151; ({ const Value t202121[] = {({ const Value t202122[] = {TX(10160)}; call(G.shut_3781, undefined, t202122, uint32_t(1)); }), Value((-40.0)), Value((-13.6)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(50.0), Value(54.0), Value(57.0)})}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)})})})}; invoke(t202120, NM(236), SITE(130866), t202121, uint32_t(4)); }); });
(void)({ const Value t202123 = P14_87151; ({ const Value t202124[] = {({ const Value t202125[] = {TX(10161)}; call(G.run4_3782, undefined, t202125, uint32_t(1)); }), Value(0.35), listed({Value(196.0), Value(44.0), Value(36.0)}), Value(0.85)}; invoke(t202123, NM(183), SITE(130867), t202124, uint32_t(4)); }); });
(void)({ const Value t202126 = P14_87151; ({ const Value t202127[] = {({ const Value t202128[] = {Value(0.0), Value((-26.0)), Value(10.6)}; call(G.ov2_3783, undefined, t202128, uint32_t(3)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t202126, NM(181), SITE(130868), t202127, uint32_t(2)); }); });
(void)({ const Value t202129 = P14_87151; ({ const Value t202130[] = {({ const Value t202131[] = {Value(0.0), Value((-26.0)), Value(10.4)}; call(G.ov2_3783, undefined, t202131, uint32_t(3)); }), Value(0.4), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.7)}; invoke(t202129, NM(183), SITE(130869), t202130, uint32_t(4)); }); });
Value N8_87157 = ({ const Value t202132[] = {TX(10162)}; call(G.shut_3781, undefined, t202132, uint32_t(1)); });
(void)({ const Value t202133 = P14_87151; ({ const Value t202134[] = {N8_87157, listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t202133, NM(181), SITE(130870), t202134, uint32_t(2)); }); });
(void)({ const Value t202135 = P14_87151; ({ const Value t202136[] = {N8_87157, Value(0.5), listed({Value(136.0), Value(142.0), Value(146.0)}), Value(0.8)}; invoke(t202135, NM(183), SITE(130871), t202136, uint32_t(4)); }); });
(void)({ const Value t202137 = P14_87151; ({ const Value t202138[] = {({ const Value t202139[] = {TX(10163)}; call(G.shut_3781, undefined, t202139, uint32_t(1)); }), TX(1424)}; invoke(t202137, NM(181), SITE(130872), t202138, uint32_t(2)); }); });
for (Walk t202140(listed({listed({Value(23.6), Value(28.0)}), listed({Value(47.4), Value(51.8)})})); t202140.next();) { const Value t202141 = listOf(t202140.now()); Value a2_87163 = element(t202141, 0.0); Value b_87164 = element(t202141, 1.0);
{ double y_87165 = (-26.9);
for (; (y_87165 > (-30.4)); (void)(y_87165 = (y_87165 - 1.1))) {
{ Value x_87166 = a2_87163;
for (; less(x_87166, b_87164, 0); (void)(x_87166 = add(x_87166, Value(1.3)))) {
(void)({ const Value t202144 = P14_87151; ({ const Value t202145[] = {({ const Value t202146[] = {({ Value t202147 = x_87166; add(t202147, Value((truthy(Jmod(Jround((y_87165 * 10.0)), 2.0)) ? 0.6 : 0.0))); }), Value(y_87165), Value(0.5)}; call(G.ov2_3783, undefined, t202146, uint32_t(3)); }), Value(0.25), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.9)}; invoke(t202144, NM(183), SITE(130873), t202145, uint32_t(4)); }); });
} }
} }
}
Value L3_87158 = ({ const Value t202148[] = {TX(10164)}; call(G.shut_3781, undefined, t202148, uint32_t(1)); });
(void)({ const Value t202149 = P14_87151; ({ const Value t202150[] = {L3_87158, listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t202149, NM(181), SITE(130874), t202150, uint32_t(2)); }); });
(void)({ const Value t202151 = P14_87151; ({ const Value t202152[] = {L3_87158, Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)}; invoke(t202151, NM(183), SITE(130875), t202152, uint32_t(4)); }); });
{ double i_87167 = 0.0;
for (; (i_87167 < 9.0); (i_87167 = (i_87167 + 1.0))) {
{
double a2_87168 = (M_PI * (0.12 + (0.095 * i_87167)));
(void)({ const Value t202154 = P14_87151; ({ const Value t202155[] = {({ const Value t202156[] = {({ const Value t202157[] = {Value((37.7 - (std::cos(a2_87168) * 9.0)))}; call(G.R_3775, undefined, t202157, uint32_t(1)); }), ({ const Value t202158[] = {Value(((-33.0) + (std::sin(a2_87168) * 7.6)))}; call(G.R_3775, undefined, t202158, uint32_t(1)); }), Value(0.42)}; call(G.ov2_3783, undefined, t202156, uint32_t(3)); }), listed({Value(120.0), Value(126.0), Value(128.0)})}; invoke(t202154, NM(181), SITE(130876), t202155, uint32_t(2)); }); });
}
} }
(void)({ const Value t202159 = P14_87151; ({ const Value t202160[] = {({ const Value t202161[] = {TX(10165)}; call(G.shut_3781, undefined, t202161, uint32_t(1)); }), listed({Value(92.0), Value(102.0), Value(92.0)})}; invoke(t202159, NM(181), SITE(130877), t202160, uint32_t(2)); }); });
(void)({ const Value t202162 = P14_87151; ({ const Value t202163[] = {({ const Value t202164[] = {TX(10165)}; call(G.shut_3781, undefined, t202164, uint32_t(1)); }), Value((-35.0)), Value((-28.0)), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.12)})})}; invoke(t202162, NM(236), SITE(130878), t202163, uint32_t(4)); }); });
for (Walk t202165(({ const Value t202167 = listed({Value(29.0), Value(37.6), Value(46.2)}); invoke(t202167, NM(51), SITE(130879), nullptr, uint32_t(0)); })); t202165.next();) { const Value t202166 = listOf(t202165.now()); Value i_87169 = element(t202166, 0.0); Value x_87170 = element(t202166, 1.0);
{
(void)({ const Value t202168 = P14_87151; ({ const Value t202169[] = {({ const Value t202170[] = {x_87170, Value((-41.0)), Value(2.1)}; call(G.ov2_3783, undefined, t202170, uint32_t(3)); }), TX(1424)}; invoke(t202168, NM(181), SITE(130880), t202169, uint32_t(2)); }); });
(void)({ const Value t202171 = P14_87151; ({ const Value t202172[] = {({ const Value t202173[] = {x_87170, Value((-41.0)), Value(1.9)}; call(G.ov2_3783, undefined, t202173, uint32_t(3)); }), Value(0.7), TX(2549), Value(0.95)}; invoke(t202171, NM(183), SITE(130881), t202172, uint32_t(4)); }); });
if (equal(i_87169, Value(1.0))) {
(void)({ const Value t202174 = P14_87151; ({ const Value t202175[] = {({ const Value t202176[] = {x_87170, Value((-41.0)), Value(1.1)}; call(G.ov2_3783, undefined, t202176, uint32_t(3)); }), listed({Value(186.0), Value(40.0), Value(34.0)})}; invoke(t202174, NM(181), SITE(130882), t202175, uint32_t(2)); }); });
} else {
(void)({ const Value t202177 = P14_87151; ({ const Value t202178[] = {glue({TX(1643), Value((num(x_87170) - 0.9)), TX(10166)}), Value(0.4), TX(2549), Value(0.8)}; invoke(t202177, NM(183), SITE(130883), t202178, uint32_t(4)); }); });
}
}
}
Value B12_87159 = ({ const Value t202179[] = {TX(10167)}; call(G.shut_3781, undefined, t202179, uint32_t(1)); });
(void)({ const Value t202180 = P14_87151; ({ const Value t202181[] = {B12_87159, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t202180, NM(181), SITE(130884), t202181, uint32_t(2)); }); });
(void)({ const Value t202182 = P14_87151; ({ const Value t202183[] = {B12_87159, Value(0.5), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t202182, NM(183), SITE(130885), t202183, uint32_t(4)); }); });
for (Walk t202184(listed({listed({Value(29.4), Value((-50.4)), Value(2.9)}), listed({Value(34.6), Value((-47.4)), Value(2.0)}), listed({Value(40.6), Value((-47.4)), Value(2.0)}), listed({Value(45.8), Value((-50.4)), Value(2.9)})})); t202184.next();) { const Value t202185 = listOf(t202184.now()); Value x_87171 = element(t202185, 0.0); Value y_87172 = element(t202185, 1.0); Value r_87173 = element(t202185, 2.0);
{
(void)({ const Value t202186 = P14_87151; ({ const Value t202187[] = {({ const Value t202188[] = {x_87171, y_87172, r_87173}; call(G.ov2_3783, undefined, t202188, uint32_t(3)); }), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t202186, NM(181), SITE(130886), t202187, uint32_t(2)); }); });
(void)({ const Value t202189 = P14_87151; ({ const Value t202190[] = {({ const Value t202191[] = {x_87171, y_87172, r_87173}; call(G.ov2_3783, undefined, t202191, uint32_t(3)); }), Value(0.4), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.8)}; invoke(t202189, NM(183), SITE(130887), t202190, uint32_t(4)); }); });
(void)({ const Value t202192 = P14_87151; ({ const Value t202193[] = {glue({TX(1643), x_87171, TX(1), Value((num(y_87172) - (num(r_87173) * 0.7))), TX(2507), Value((num(r_87173) * 1.4))}), Value(0.8), listed({Value(14.0), Value(15.0), Value(16.0)}), Value(1.0)}; invoke(t202192, NM(183), SITE(130888), t202193, uint32_t(4)); }); });
}
}
(void)({ const Value t202194 = P14_87151; ({ const Value t202195[] = {({ const Value t202196[] = {Value(33.6), Value((-53.8)), Value(8.0), Value(2.0), Value(0.8)}; call(G.box6_3784, undefined, t202196, uint32_t(5)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t202194, NM(181), SITE(130889), t202195, uint32_t(2)); }); });
(void)({ const Value t202197 = P14_87151; ({ const Value t202198[] = {({ const Value t202199[] = {TX(10168)}; call(G.shut_3781, undefined, t202199, uint32_t(1)); }), Value((-92.0)), Value((-56.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t202197, NM(236), SITE(130890), t202198, uint32_t(4)); }); });
(void)({ const Value t202200 = P14_87151; ({ const Value t202201[] = {({ const Value t202202[] = {Value(33.0), Value((-78.0)), Value(9.6), Value(2.6), Value(0.5)}; call(G.box6_3784, undefined, t202202, uint32_t(5)); }), listed({Value(176.0), Value(34.0), Value(30.0)})}; invoke(t202200, NM(181), SITE(130891), t202201, uint32_t(2)); }); });
(void)({ const Value t202203 = P14_87151; ({ const Value t202204[] = {({ const Value t202205[] = {Value(39.6), Value((-84.0)), Value(2.6), Value(8.0), Value(0.5)}; call(G.box6_3784, undefined, t202205, uint32_t(5)); }), listed({Value(176.0), Value(34.0), Value(30.0)})}; invoke(t202203, NM(181), SITE(130892), t202204, uint32_t(2)); }); });
(void)({ const Value t202206 = P14_87151; ({ const Value t202207[] = {({ const Value t202208[] = {Value(36.4), Value((-78.0)), Value(2.2), Value(14.0)}; call(G.box6_3784, undefined, t202208, uint32_t(4)); }), Value(36.4), Value(38.6), G.SHINE_3802}; invoke(t202206, NM(1803), SITE(130893), t202207, uint32_t(4)); }); });
(void)({ const Value t202209 = P14_87151; ({ const Value t202210[] = {({ const Value t202211[] = {TX(10169)}; call(G.shut_3781, undefined, t202211, uint32_t(1)); }), Value(35.0), Value(40.0), G.SHINE_3802}; invoke(t202209, NM(1803), SITE(130894), t202210, uint32_t(4)); }); });
return undefined;
}
// dash 124977
Value w14951(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87878 = c[0]; 
Value H6_87879 = TX(11506);
(void)({ const Value t208755 = P14_87878; ({ const Value t208756[] = {H6_87879, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t208755, NM(181), SITE(133245), t208756, uint32_t(2)); }); });
(void)({ const Value t208757 = P14_87878; ({ const Value t208758[] = {H6_87879, Value((-26.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(122.0), Value(128.0)}), Value(0.6)})})}; invoke(t208757, NM(236), SITE(133246), t208758, uint32_t(4)); }); });
(void)({ const Value t208759 = P14_87878; ({ const Value t208760[] = {TX(11507), Value(0.4), TX(1424), Value(0.8)}; invoke(t208759, NM(183), SITE(133247), t208760, uint32_t(4)); }); });
Value F6_87880 = TX(11508);
(void)({ const Value t208761 = P14_87878; ({ const Value t208762[] = {F6_87880, TX(1424)}; invoke(t208761, NM(181), SITE(133248), t208762, uint32_t(2)); }); });
(void)({ const Value t208763 = P14_87878; ({ const Value t208764[] = {F6_87880, Value(0.5), listed({Value(88.0), Value(94.0), Value(100.0)}), Value(0.8)}; invoke(t208763, NM(183), SITE(133249), t208764, uint32_t(4)); }); });
for (Walk t208765(listed({listed({Value((-21.6)), listed({Value(196.0), Value(176.0), Value(60.0)})}), listed({Value((-25.2)), listed({Value(196.0), Value(176.0), Value(60.0)})}), listed({Value((-28.8)), TX(45)})})); t208765.next();) { const Value t208766 = listOf(t208765.now()); Value y_87882 = element(t208766, 0.0); Value c2_87883 = element(t208766, 1.0);
{
(void)({ const Value t208767 = P14_87878; ({ const Value t208768[] = {({ const Value t208769[] = {Value((-14.0)), y_87882, Value(3.6), Value(2.0), Value(0.4)}; call(G.box7_3833, undefined, t208769, uint32_t(5)); }), TX(2510)}; invoke(t208767, NM(181), SITE(133250), t208768, uint32_t(2)); }); });
(void)({ const Value t208770 = P14_87878; ({ const Value t208771[] = {({ const Value t208772[] = {Value((-14.0)), y_87882, Value(0.8)}; call(G.ell_3832, undefined, t208772, uint32_t(3)); }), c2_87883}; invoke(t208770, NM(181), SITE(133251), t208771, uint32_t(2)); }); });
}
}
for (Walk t208773(listed({Value((-22.0)), Value((-26.0))})); t208773.next();) { Value y_87884 = t208773.now();
{
(void)({ const Value t208774 = P14_87878; ({ const Value t208775[] = {({ const Value t208776[] = {Value(14.0), y_87884, Value(1.1)}; call(G.ell_3832, undefined, t208776, uint32_t(3)); }), TX(45)}; invoke(t208774, NM(181), SITE(133252), t208775, uint32_t(2)); }); });
(void)({ const Value t208777 = P14_87878; ({ const Value t208778[] = {({ const Value t208779[] = {Value(14.0), y_87884, Value(1.1)}; call(G.ell_3832, undefined, t208779, uint32_t(3)); }), Value(0.3), TX(2549), Value(0.7)}; invoke(t208777, NM(183), SITE(133253), t208778, uint32_t(4)); }); });
}
}
Value Q2_87881 = TX(11509);
(void)({ const Value t208780 = P14_87878; ({ const Value t208781[] = {Q2_87881, listed({Value(47.0), Value(50.0), Value(54.0)})}; invoke(t208780, NM(181), SITE(133254), t208781, uint32_t(2)); }); });
(void)({ const Value t208782 = P14_87878; ({ const Value t208783[] = {Q2_87881, Value(0.6), TX(1424), Value(0.8)}; invoke(t208782, NM(183), SITE(133255), t208783, uint32_t(4)); }); });
(void)({ const Value t208784 = P14_87878; ({ const Value t208785[] = {({ const Value t208786[] = {Value((-55.0)), Value((-30.6)), Value(5.6), Value(11.0), Value(0.5)}; call(G.box7_3833, undefined, t208786, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t208784, NM(181), SITE(133256), t208785, uint32_t(2)); }); });
{ double i_87885 = 0.0;
for (; (i_87885 < 5.0); (i_87885 = (i_87885 + 1.0))) {
{
(void)({ const Value t208788 = P14_87878; ({ const Value t208789[] = {({ const Value t208790[] = {Value((-56.2)), Value(((-26.4) - (i_87885 * 2.1))), Value(2.0), Value(1.5), Value(0.2)}; call(G.box7_3833, undefined, t208790, uint32_t(5)); }), listed({Value(58.0), Value(146.0), Value(84.0)})}; invoke(t208788, NM(181), SITE(133257), t208789, uint32_t(2)); }); });
(void)({ const Value t208791 = P14_87878; ({ const Value t208792[] = {({ const Value t208793[] = {Value((-53.8)), Value(((-26.4) - (i_87885 * 2.1))), Value(2.0), Value(1.5), Value(0.2)}; call(G.box7_3833, undefined, t208793, uint32_t(5)); }), listed({Value(204.0), Value(176.0), Value(52.0)})}; invoke(t208791, NM(181), SITE(133258), t208792, uint32_t(2)); }); });
}
} }
for (Walk t208794(listed({Value((-47.6)), Value((-44.0)), Value((-40.4))})); t208794.next();) { Value x_87886 = t208794.now();
for (Walk t208795(listed({Value((-26.6)), Value((-30.6))})); t208795.next();) { Value y_87887 = t208795.now();
{
(void)({ const Value t208796 = P14_87878; ({ const Value t208797[] = {({ const Value t208798[] = {x_87886, y_87887, Value(1.0)}; call(G.ell_3832, undefined, t208798, uint32_t(3)); }), TX(1424)}; invoke(t208796, NM(181), SITE(133259), t208797, uint32_t(2)); }); });
(void)({ const Value t208799 = P14_87878; ({ const Value t208800[] = {glue({TX(1643), x_87886, TX(1), y_87887, TX(11510)}), Value(0.6), TX(2549), Value(0.9)}; invoke(t208799, NM(183), SITE(133260), t208800, uint32_t(4)); }); });
}
}
}
for (Walk t208801(listed({listed({Value((-34.6)), Value((-26.6))}), listed({Value((-28.6)), Value((-26.6))}), listed({Value((-34.6)), Value((-32.0))})})); t208801.next();) { const Value t208802 = listOf(t208801.now()); Value x_87888 = element(t208802, 0.0); Value y_87889 = element(t208802, 1.0);
{
(void)({ const Value t208803 = P14_87878; ({ const Value t208804[] = {({ const Value t208805[] = {x_87888, y_87889, Value(1.9)}; call(G.ell_3832, undefined, t208805, uint32_t(3)); }), listed({Value(204.0), Value(176.0), Value(52.0)})}; invoke(t208803, NM(181), SITE(133261), t208804, uint32_t(2)); }); });
(void)({ const Value t208806 = P14_87878; ({ const Value t208807[] = {({ const Value t208808[] = {x_87888, y_87889, Value(1.2)}; call(G.ell_3832, undefined, t208808, uint32_t(3)); }), TX(1424)}; invoke(t208806, NM(181), SITE(133262), t208807, uint32_t(2)); }); });
}
}
(void)({ const Value t208809 = P14_87878; ({ const Value t208810[] = {({ const Value t208811[] = {Value((-28.6)), Value((-32.0)), Value(0.9)}; call(G.ell_3832, undefined, t208811, uint32_t(3)); }), TX(45)}; invoke(t208809, NM(181), SITE(133263), t208810, uint32_t(2)); }); });
(void)({ const Value t208812 = P14_87878; ({ const Value t208813[] = {({ const Value t208814[] = {Value((-46.0)), Value((-37.0)), Value(6.0), Value(1.6), Value(0.7)}; call(G.box7_3833, undefined, t208814, uint32_t(5)); }), TX(45)}; invoke(t208812, NM(181), SITE(133264), t208813, uint32_t(2)); }); });
(void)({ const Value t208815 = P14_87878; ({ const Value t208816[] = {({ const Value t208817[] = {Value((-30.0)), Value((-38.4)), Value(8.0), Value(1.8), Value(0.8)}; call(G.box7_3833, undefined, t208817, uint32_t(5)); }), TX(45)}; invoke(t208815, NM(181), SITE(133265), t208816, uint32_t(2)); }); });
(void)({ const Value t208818 = P14_87878; ({ const Value t208819[] = {({ const Value t208820[] = {Value((-33.4)), Value((-38.4)), Value(1.5)}; call(G.ell_3832, undefined, t208820, uint32_t(3)); }), TX(45)}; invoke(t208818, NM(181), SITE(133266), t208819, uint32_t(2)); }); });
(void)({ const Value t208821 = P14_87878; ({ const Value t208822[] = {TX(11511), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t208821, NM(181), SITE(133267), t208822, uint32_t(2)); }); });
(void)({ const Value t208823 = P14_87878; ({ const Value t208824[] = {TX(11512), Value(1.6), TX(2549), Value(0.9)}; invoke(t208823, NM(183), SITE(133268), t208824, uint32_t(4)); }); });
(void)({ const Value t208825 = P14_87878; ({ const Value t208826[] = {({ const Value t208827[] = {Value(42.0), Value((-42.4)), Value(4.0), Value(8.0), Value(1.8)}; call(G.box7_3833, undefined, t208827, uint32_t(5)); }), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t208825, NM(181), SITE(133269), t208826, uint32_t(2)); }); });
(void)({ const Value t208828[] = {P14_87878, Value((-44.0)), Value(24.0), Value(26.0), Value(6.0)}; call(G.mirror7_3838, undefined, t208828, uint32_t(5)); });
return undefined;
}
// rocker 126866
Value w15041(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88381 = c[0]; Value x_88382 = c[1]; Value y_88383 = c[2]; Value t211983 = c[3]; if (t211983.undef()) t211983 = Value(2.6); Value w_88384 = t211983; Value t211984 = c[4]; if (t211984.undef()) t211984 = Value(4.2); Value h4_88385 = t211984; Value t211985 = c[5]; if (t211985.undef()) t211985 = listed({Value(120.0), Value(124.0), Value(126.0)}); Value face4_88386 = t211985; 
(void)({ const Value t211986 = P14_88381; ({ const Value t211987[] = {({ const Value t211988[] = {x_88382, y_88383, w_88384, h4_88385, Value(0.3)}; call(G.box7_3833, undefined, t211988, uint32_t(5)); }), TX(1424)}; invoke(t211986, NM(181), SITE(134492), t211987, uint32_t(2)); }); });
(void)({ const Value t211989 = P14_88381; ({ const Value t211990[] = {({ const Value t211991[] = {x_88382, y_88383, w_88384, h4_88385, Value(0.3)}; call(G.box7_3833, undefined, t211991, uint32_t(5)); }), Value(0.3), TX(2549), Value(0.85)}; invoke(t211989, NM(183), SITE(134493), t211990, uint32_t(4)); }); });
(void)({ const Value t211992 = P14_88381; ({ const Value t211993[] = {({ const Value t211994[] = {x_88382, y_88383, Value((num(w_88384) - 0.9)), Value((num(h4_88385) - 1.0)), Value(0.2)}; call(G.box7_3833, undefined, t211994, uint32_t(5)); }), Value((num(y_88383) - (num(h4_88385) / 2.0))), add(y_88383, Value((num(h4_88385) / 2.0))), listed({listed({Value(0.0), face4_88386, Value(0.5)}), listed({Value(0.5), face4_88386}), listed({Value(1.0), listed({Value(225.0), Value(228.0), Value(228.0)}), Value(0.8)})})}; invoke(t211992, NM(236), SITE(134494), t211993, uint32_t(4)); }); });
return undefined;
}
// F6 126939
Value f15048(double d_88436) { Globals& G = *now_; 
return ({ const Value t212129[] = {glue({TX(2527), Value((67.4 - d_88436)), TX(12125), Value((67.4 - d_88436)), TX(12126), Value((67.2 - d_88436)), TX(12127), Value((65.4 - d_88436)), TX(12128), Value((65.2 - d_88436)), TX(12129), Value((65.4 - d_88436)), TX(2526), Value((86.0 + d_88436)), TX(1), Value((65.6 - d_88436)), TX(197), Value((88.6 + d_88436)), TX(12130), Value((89.0 + d_88436)), TX(8882), Value((89.2 + d_88436)), TX(12131), Value((89.0 + d_88436)), TX(1), Value((82.6 + d_88436)), TX(197), Value((87.4 + d_88436)), TX(1), Value((83.6 + d_88436)), TX(12132), Value((83.7 + d_88436)), TX(11181), Value((84.3 + d_88436)), TX(9003), Value((84.4 + d_88436)), TX(2557), Value((84.4 + d_88436))})}; call(G.sym_3830, undefined, t212129, uint32_t(1)); });
}
// rod 129778
Value w15147(const Call& c) { (void)c;     Value P14_89126 = c[0]; Value x_89127 = c[1]; Value y_89128 = c[2]; Value u_89129 = c[3]; Value v_89130 = c[4]; Value w_89131 = c[5]; 
(void)({ const Value t217400 = P14_89126; ({ const Value t217401[] = {glue({TX(1643), x_89127, TX(1), y_89128, TX(2502), u_89129, TX(1), v_89130}), add(w_89131, Value(0.5)), TX(1424), Value(0.5)}; invoke(t217400, NM(1804), SITE(136472), t217401, uint32_t(4)); }); });
(void)({ const Value t217402 = P14_89126; ({ const Value t217403[] = {glue({TX(1643), x_89127, TX(1), y_89128, TX(2502), u_89129, TX(1), v_89130}), w_89131, listed({Value(138.0), Value(146.0), Value(151.0)}), Value(1.0)}; invoke(t217402, NM(1804), SITE(136473), t217403, uint32_t(4)); }); });
(void)({ const Value t217404 = P14_89126; ({ const Value t217405[] = {glue({TX(1643), x_89127, TX(1), add(y_89128, Value((num(w_89131) * 0.22))), TX(2502), u_89129, TX(1), add(v_89130, Value((num(w_89131) * 0.22)))}), Value((num(w_89131) * 0.35)), listed({Value(232.0), Value(236.0), Value(238.0)}), Value(0.9)}; invoke(t217404, NM(1804), SITE(136474), t217405, uint32_t(4)); }); });
return undefined;
}
// dash 130347
Value w15165(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89271 = c[0]; 
Value W8_89272 = ({ const Value t218417[] = {TX(13351)}; call(G.half2_3779, undefined, t218417, uint32_t(1)); });
(void)({ const Value t218418 = P14_89271; ({ const Value t218419[] = {W8_89272, listed({Value(196.0), Value(208.0), Value(206.0)}), Value(0.1)}; invoke(t218418, NM(181), SITE(136850), t218419, uint32_t(3)); }); });
(void)({ const Value t218420 = P14_89271; ({ const Value t218421[] = {W8_89272, Value((-24.0)), Value((-2.6)), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t218420, NM(236), SITE(136851), t218421, uint32_t(4)); }); });
(void)({ const Value t218422 = P14_89271; ({ const Value t218423[] = {({ const Value t218424[] = {TX(13352)}; call(G.run4_3782, undefined, t218424, uint32_t(1)); }), Value(0.55), listed({Value(222.0), Value(230.0), Value(230.0)}), Value(0.75)}; invoke(t218422, NM(183), SITE(136852), t218423, uint32_t(4)); }); });
(void)({ const Value t218425 = P14_89271; ({ const Value t218426[] = {({ const Value t218427[] = {TX(13353)}; call(G.run4_3782, undefined, t218427, uint32_t(1)); }), Value(1.6), TX(1575), Value(0.1)}; invoke(t218425, NM(183), SITE(136853), t218426, uint32_t(4)); }); });
Value R3_89273 = ({ const Value t218428[] = {TX(13354)}; call(G.half2_3779, undefined, t218428, uint32_t(1)); });
(void)({ const Value t218429 = P14_89271; ({ const Value t218430[] = {R3_89273, TX(1446)}; invoke(t218429, NM(181), SITE(136854), t218430, uint32_t(2)); }); });
(void)({ const Value t218431 = P14_89271; ({ const Value t218432[] = {R3_89273, Value((-44.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t218431, NM(236), SITE(136855), t218432, uint32_t(4)); }); });
{ double x_89276 = 3.0;
for (; (x_89276 < 34.0); (void)(x_89276 = (x_89276 + 3.1))) {
for (Walk t218434(listed({Value(1.0), Value((-1.0))})); t218434.next();) { Value s2_89277 = t218434.now();
(void)({ const Value t218435 = P14_89271; ({ const Value t218436[] = {({ const Value t218437[] = {Value((num(s2_89277) * x_89276)), Value(((-18.5) - (Jpow((x_89276 / 34.0), 2.0) * 5.2))), Value(0.38)}; call(G.ov2_3783, undefined, t218437, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(160.0)}), Value(0.8)}; invoke(t218435, NM(181), SITE(136856), t218436, uint32_t(3)); }); });
}
} }
Value I2_89274 = ({ const Value t218438[] = {TX(13355)}; call(G.half2_3779, undefined, t218438, uint32_t(1)); });
(void)({ const Value t218439 = P14_89271; ({ const Value t218440[] = {I2_89274, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t218439, NM(181), SITE(136857), t218440, uint32_t(2)); }); });
(void)({ const Value t218441 = P14_89271; ({ const Value t218442[] = {I2_89274, Value(1.1), TX(1424), Value(0.85)}; invoke(t218441, NM(183), SITE(136858), t218442, uint32_t(4)); }); });
(void)({ const Value t218443 = P14_89271; ({ const Value t218444[] = {I2_89274, Value((-50.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(66.0)}), Value(0.35)})})}; invoke(t218443, NM(236), SITE(136859), t218444, uint32_t(4)); }); });
Value D9_89275 = ({ const Value t218445[] = {TX(13356)}; call(G.half2_3779, undefined, t218445, uint32_t(1)); });
(void)({ const Value t218446 = P14_89271; ({ const Value t218447[] = {D9_89275, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t218446, NM(181), SITE(136860), t218447, uint32_t(2)); }); });
(void)({ const Value t218448 = P14_89271; ({ const Value t218449[] = {D9_89275, Value((-37.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.35)})})}; invoke(t218448, NM(236), SITE(136861), t218449, uint32_t(4)); }); });
(void)({ const Value t218450 = P14_89271; ({ const Value t218451[] = {D9_89275, Value(0.4), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.6)}; invoke(t218450, NM(183), SITE(136862), t218451, uint32_t(4)); }); });
(void)({ const Value t218452[] = {P14_89271, Value(10.6), Value((-34.0))}; call(G.flick2_3939, undefined, t218452, uint32_t(3)); });
(void)({ const Value t218453[] = {P14_89271, Value((-10.6)), Value((-34.0))}; call(G.flick2_3939, undefined, t218453, uint32_t(3)); });
(void)({ const Value t218454 = P14_89271; ({ const Value t218455[] = {({ const Value t218456[] = {Value(10.6), Value((-34.0)), Value(0.6)}; call(G.ov2_3783, undefined, t218456, uint32_t(3)); }), listed({Value(190.0), Value(30.0), Value(28.0)})}; invoke(t218454, NM(181), SITE(136863), t218455, uint32_t(2)); }); });
(void)({ const Value t218457[] = {P14_89271, Value(0.0), Value((-35.4)), Value(1.0), listed({Value(196.0), Value(30.0), Value(28.0)})}; call(G.bulb_3938, undefined, t218457, uint32_t(5)); });
(void)({ const Value t218458 = P14_89271; ({ const Value t218459[] = {TX(13357), Value(1.8), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.9)}; invoke(t218458, NM(183), SITE(136864), t218459, uint32_t(4)); }); });
(void)({ const Value t218460 = P14_89271; ({ const Value t218461[] = {TX(13358), Value(1.8), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.9)}; invoke(t218460, NM(183), SITE(136865), t218461, uint32_t(4)); }); });
(void)({ const Value t218462 = P14_89271; ({ const Value t218463[] = {TX(13359), Value(1.5), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t218462, NM(183), SITE(136866), t218463, uint32_t(4)); }); });
(void)({ const Value t218464 = P14_89271; ({ const Value t218465[] = {({ const Value t218466[] = {Value(36.4), Value((-44.6)), Value(2.5)}; call(G.ov2_3783, undefined, t218466, uint32_t(3)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t218464, NM(181), SITE(136867), t218465, uint32_t(2)); }); });
(void)({ const Value t218467 = P14_89271; ({ const Value t218468[] = {({ const Value t218469[] = {Value(35.8), Value((-43.8)), Value(0.7)}; call(G.ov2_3783, undefined, t218469, uint32_t(3)); }), TX(1575), Value(0.4)}; invoke(t218467, NM(181), SITE(136868), t218468, uint32_t(3)); }); });
return undefined;
}
// function 131062
Value w15274(const Call& c) { (void)c;     Value v_89804 = c[0]; 
return Value((-num(v_89804)));
}
// mips 131319
Value w15316(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_90000 = c[0]; 
(void)({ const Value t219841 = self; ({ const Value t219842[] = {TX(13381), get(t_90000, NM(49), SITE(137263))}; invoke(t219841, NM(967), SITE(137264), t219842, uint32_t(2)); }); });
return undefined;
}
// keyOf 133132
Value w15482(const Call& c) { Globals& G = *now_; (void)c;     Value o_90905 = c[0]; Value land_90906 = c[1]; 
return (truthy(get(o_90905, NM(1393), SITE(139394))) ? ({ const Value t222180 = o_90905; Value t222179 = get(t222180, NM(3304), SITE(139386)); if (!truthy(t222179)) { t222179 = ({ const Value t222181 = Value(function(w15483, "", 1, {o_90905}, 2)); ({ const Value t222182[] = {({ const Value t222184 = o_90905; Value t222183 = get(t222184, NM(1021), SITE(139388)); if (!truthy(t222183)) { t222183 = ({ const Value t222185[] = {get(o_90905, NM(135), SITE(139390)), ({ const Value t222186 = get(o_90905, NM(49), SITE(139391)); truthy(t222186) ? t222186 : Value(0.0); })}; call(G.other_1270, undefined, t222185, uint32_t(2)); }); set(t222184, NM(1021), t222183, SITE(139389)); } t222183; })}; call(t222181, undefined, t222182, uint32_t(1)); }); }); set(t222180, NM(3304), t222179, SITE(139387)); } t222179; }) : ({ const Value t222188 = o_90905; Value t222187 = get(t222188, NM(3304), SITE(139392)); if (!truthy(t222187)) { t222187 = ({ const Value t222189[] = {o_90905, land_90906}; call(G.specOf_3984, undefined, t222189, uint32_t(2)); }); set(t222188, NM(3304), t222187, SITE(139393)); } t222187; }));
}
// function 133916
Value w15547(const Call& c) { Globals& G = *now_; (void)c;     Value o_91320 = c[0]; 
return ({ const Value t223235[] = {o_91320, Value(0.7)}; call(G.put4_4106, undefined, t223235, uint32_t(2)); });
}
// function 134297
Value w15588(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value st4_91456 = c.fn->held_()[0];   
return f4214(self, st4_91456);
}
// function 134734
Value w15638(const Call& c) { (void)c;     Value a2_91826 = c[0]; Value b_91827 = c[1]; 
return Value(({ Value t224852 = get(get(element(b_91827, 1.0), NM(112), SITE(141804)), NM(3372), SITE(141805)); (num(t224852) - num(get(get(element(a2_91826, 1.0), NM(112), SITE(141806)), NM(3372), SITE(141807)))); }));
}
// wall3 136514
Value w15782(const Call& c) { (void)c;     Value D9_92429 = c[0]; Value q2_92430 = c[1]; Value P14_92431 = c[2]; Value far7_92432 = c[3]; 
Value m3_92433 = (truthy(far7_92432) ? ({ const Value t227230 = get(q2_92430, NM(3377), SITE(142984)); !t227230.none() ? t227230 : get(q2_92430, NM(1098), SITE(142985)); }) : get(q2_92430, NM(1098), SITE(142986))); Value sail2_92434 = (truthy(far7_92432) ? ({ const Value t227231 = get(q2_92430, NM(3378), SITE(142987)); !t227231.none() ? t227231 : get(q2_92430, NM(3379), SITE(142988)); }) : get(q2_92430, NM(3379), SITE(142989))); Value post2_92435 = (truthy(far7_92432) ? ({ const Value t227232 = get(q2_92430, NM(3380), SITE(142990)); !t227232.none() ? t227232 : get(q2_92430, NM(882), SITE(142991)); }) : get(q2_92430, NM(882), SITE(142992)));
if (truthy(get(q2_92430, NM(276), SITE(142993)))) {
return ({ const Value t227233 = q2_92430; ({ const Value t227234[] = {D9_92429, P14_92431, far7_92432}; invoke(t227233, NM(861), SITE(142994), t227234, uint32_t(3)); }); });
}
(void)({ Value t227236; t227236 = ({ const Value t227237 = q2_92430; const Value t227238 = get(t227237, NM(1316), SITE(142995)); if (t227238.none()) goto L227235; ({ const Value t227239[] = {D9_92429, P14_92431, far7_92432}; call(t227238, t227237, t227239, uint32_t(3)); }); }); L227235: t227236; });
if (truthy(m3_92433)) {
(void)({ const Value t227240 = D9_92429; ({ const Value t227241[] = {m3_92433}; invoke(t227240, NM(1098), SITE(142996), t227241, uint32_t(1)); }); });
}
(void)({ const Value t227242 = D9_92429; ({ const Value t227243[] = {get(q2_92430, NM(173), SITE(142997))}; invoke(t227242, NM(364), SITE(142998), t227243, uint32_t(1)); }); });
Value c2_92436 = get(P14_92431, NM(128), SITE(142999));
(void)({ const Value t227244 = c2_92436; invoke(t227244, NM(31), SITE(143000), nullptr, uint32_t(0)); });
(void)({ const Value t227245 = c2_92436; ({ const Value t227246[] = {({ const Value t227247[] = {get(D9_92429, NM(537), SITE(143001))}; construct(global(NM(369), SITE(143002)), t227247, uint32_t(1)); })}; invoke(t227245, NM(290), SITE(143003), t227246, uint32_t(1)); }); });
if (truthy(get(q2_92430, NM(544), SITE(143004)))) {
(void)({ const Value t227248 = D9_92429; ({ Arr* t227249 = array(1); spread(t227249, get(q2_92430, NM(544), SITE(143005))); const Value t227249r = invoke(t227248, NM(544), SITE(143006), t227249->a, uint32_t(t227249->n)); keep(t227249); t227249r; }); });
}
(void)({ Value t227251; t227251 = ({ const Value t227252 = q2_92430; const Value t227253 = get(t227252, NM(861), SITE(143007)); if (t227253.none()) goto L227250; ({ const Value t227254[] = {D9_92429, P14_92431, far7_92432}; call(t227253, t227252, t227254, uint32_t(3)); }); }); L227250: t227251; });
(void)({ const Value t227255 = P14_92431; ({ const Value t227256[] = {get(D9_92429, NM(537), SITE(143008)), Value((-64.0)), Value((-44.0)), listed({listed({Value(0.0), TX(1424), Value(1.0)}), listed({Value(0.45), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t227255, NM(236), SITE(143009), t227256, uint32_t(4)); }); });
(void)({ const Value t227257 = c2_92436; invoke(t227257, NM(38), SITE(143010), nullptr, uint32_t(0)); });
(void)({ const Value t227258 = D9_92429; ({ const Value t227259[] = {get(q2_92430, NM(3381), SITE(143011))}; invoke(t227258, NM(3381), SITE(143012), t227259, uint32_t(1)); }); });
(void)({ const Value t227260 = D9_92429; ({ const Value t227261[] = {get(q2_92430, NM(303), SITE(143013))}; invoke(t227260, NM(303), SITE(143014), t227261, uint32_t(1)); }); });
if (truthy(get(D9_92429, NM(276), SITE(143015)))) {
return ({ Value t227263; t227263 = ({ const Value t227264 = q2_92430; const Value t227265 = get(t227264, NM(1328), SITE(143016)); if (t227265.none()) goto L227262; ({ const Value t227266[] = {D9_92429, P14_92431, far7_92432}; call(t227265, t227264, t227266, uint32_t(3)); }); }); L227262: t227263; });
}
if (truthy(post2_92435)) {
(void)({ const Value t227267 = D9_92429; ({ Arr* t227268 = array(1); spread(t227268, post2_92435); const Value t227268r = invoke(t227267, NM(882), SITE(143017), t227268->a, uint32_t(t227268->n)); keep(t227268); t227268r; }); });
}
if (truthy(sail2_92434)) {
(void)({ const Value t227269 = D9_92429; ({ Arr* t227270 = array(1); spread(t227270, sail2_92434); const Value t227270r = invoke(t227269, NM(3379), SITE(143018), t227270->a, uint32_t(t227270->n)); keep(t227270); t227270r; }); });
}
(void)({ const Value t227271 = D9_92429; invoke(t227271, NM(3375), SITE(143019), nullptr, uint32_t(0)); });
(void)({ Value t227273; t227273 = ({ const Value t227274 = q2_92430; const Value t227275 = get(t227274, NM(1328), SITE(143020)); if (t227275.none()) goto L227272; ({ const Value t227276[] = {D9_92429, P14_92431, far7_92432}; call(t227275, t227274, t227276, uint32_t(3)); }); }); L227272: t227273; });
return undefined;
}
// function 136922
Value w15830(const Call& c) { (void)c;   const Value box10_92583 = c.fn->held_()[0]; const double mid5_92588 = num(c.fn->held_()[1]); Box* q2_92584 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  const Value t227904 = listOf(c[0]); Value a2_92645 = element(t227904, 0.0); Value b_92646 = element(t227904, 1.0); Value top2_92647 = element(t227904, 3.0); 
return listed({({ Value t227905 = add(get(box10_92583, NM(7), SITE(143668)), Value(mid5_92588)); add(t227905, Value((num(a2_92645) * num(get(q2_92584->v, NM(135), SITE(143669)))))); }), ({ Value t227906 = add(get(box10_92583, NM(7), SITE(143670)), Value(mid5_92588)); add(t227906, Value((num(b_92646) * num(get(q2_92584->v, NM(135), SITE(143671)))))); }), Value(({ Value t227908 = ({ Value t227907 = get(box10_92583, NM(8), SITE(143672)); add(t227907, get(q2_92584->v, NM(607), SITE(143673))); }); (num(t227908) - (num(top2_92647) * num(get(q2_92584->v, NM(135), SITE(143674))))); }))});
}
// sweep 137797
Value w15917(const Call& c) { Globals& G = *now_; (void)c;     Value o_92994 = c[0]; Value u_92995 = c[1]; 
(void)({ const Value t228536[] = {o_92994, Value((G.STAND2_4225 - 0.05)), Value(20.0), Value(24.0), TX(13720), TX(919)}; call(G.pose2_4241, undefined, t228536, uint32_t(6)); });
double s2_92996 = std::sin(((num(u_92995) * G.TAU62_4198) * 0.7));
(void)({ const Value t228537 = o_92994; const Value t228538 = Value(9.0); const Value t228539 = element(t228537, t228538); const Value t228540 = add(t228539, Value((0.12 * s2_92996))); put(t228537, t228538, t228540); t228540; });
(void)({ const Value t228541 = o_92994; const Value t228542 = Value(11.0); const Value t228543 = element(t228541, t228542); const Value t228544 = add(t228543, Value((0.1 * s2_92996))); put(t228541, t228542, t228544); t228544; });
(void)({ const double t228545 = 0.18; put(o_92994, Value(3.0), Value(t228545)); t228545; });
(void)({ const double t228546 = (-0.16); put(o_92994, Value(6.0), Value(t228546)); t228546; });
return undefined;
}
// cheer 139774
Value w16034(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_93808 = get(self, NM(2857), SITE(146356));
return (truthy(f3_93808) ? made(SHAPE(2212), {Value(({ Value t231275 = ({ const Value t231273[] = {Value((num(get(f3_93808, NM(122), SITE(146357))) * 3.0))}; call(G.ease9_4205, undefined, t231273, uint32_t(1)); }); (num(t231275) * (1.0 - num(({ const Value t231274[] = {Value(((num(get(f3_93808, NM(122), SITE(146358))) * 3.0) - 11.0))}; call(G.ease9_4205, undefined, t231274, uint32_t(1)); })))); })), Value((equal(get(f3_93808, NM(56), SITE(146360)), TX(959)) ? std::sin((({ Value t231276 = get(f3_93808, NM(122), SITE(146359)); (num(t231276) * G.TAU62_4198); }) * 1.6)) : 0.0)), Value((equal(get(f3_93808, NM(56), SITE(146362)), TX(13724)) ? (std::sin((({ Value t231277 = get(f3_93808, NM(122), SITE(146361)); (num(t231277) * G.TAU62_4198); }) * 2.0)) * 0.05) : 0.0)), Value(equal(get(f3_93808, NM(56), SITE(146363)), TX(13724)))}) : null);
}
// X 141602
double f16181(Value m3_94794, double P14_94787, Value FIN_94782, Value end_94781, double W8_94788) { Globals& G = *now_; 
return (P14_94787 + ((less(m3_94794, FIN_94782, 2) ? (num(({ const Value t234156[] = {Value((num(m3_94794) / num(FIN_94782)))}; call(G.clamp21_4301, undefined, t234156, uint32_t(1)); })) * 0.8) : (0.8 + (num(({ const Value t234157[] = {Value(({ double t234158 = (num(m3_94794) - num(FIN_94782)); (t234158 / (num(end_94781) - num(FIN_94782))); }))}; call(G.clamp21_4301, undefined, t234157, uint32_t(1)); })) * 0.2))) * W8_94788));
}
// use 141905
Value w16224(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value id_94891 = c[0]; 
if (!truthy(({ const Value t234351 = get(G.D7_4335, NM(74), SITE(149250)); ({ const Value t234352[] = {Value(function(w16225, "", 1, {id_94891}, 2))}; invoke(t234351, NM(55), SITE(149251), t234352, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t234353 = id_94891; set(G.D7_4335, NM(939), t234353, SITE(149252)); t234353; });
(void)({ Value t234356 = get(self, NM(939), SITE(149255)); ({ const Value t234355 = ({ const Value t234354 = global(NM(511), SITE(149253)); invoke(t234354, NM(939), SITE(149254), nullptr, uint32_t(0)); }); set(t234356, NM(53), t234355, SITE(149256)); t234355; }); });
return ({ const Value t234357 = self; invoke(t234357, NM(31), SITE(149257), nullptr, uint32_t(0)); });
}
// end 142131
Value w16251(const Call& c) { (void)c; const Value self = c.fn->held_()[11];  Box* id_94929 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* on13_94935 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* way3_94937 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dx_94932 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* W8_94936 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* vx_94933 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value beside5_94941 = c.fn->held_()[6]; const Value settle3_94945 = c.fn->held_()[7]; Box* land_94938 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value at14_94939 = c.fn->held_()[9]; const Value side7_94940 = c.fn->held_()[10];  Value keep4_94959 = c[0]; 
(void)(id_94929->v = null);
if (!truthy(on13_94935->v)) {
return undefined;
}
(void)(on13_94935->v = Value(false));
double d_94960 = num((truthy(({ const Value t234551 = ({ const Value t234548 = keep4_94959; !truthy(t234548) ? t234548 : way3_94937->v; }); !truthy(t234551) ? t234551 : Value((({ double t234549 = std::fabs(num(dx_94932->v)); (t234549 > (num(W8_94936->v) * 0.28)); }) || ((std::fabs(num(vx_94933->v)) > 0.35) && (({ Value t234550 = vx_94933->v; (num(t234550) * num(dx_94932->v)); }) > 0.0)))); })) ? way3_94937->v : Value(0.0))); Value to_94961 = (truthy(d_94960) ? ({ const Value t234552[] = {Value(d_94960)}; call(beside5_94941, undefined, t234552, uint32_t(1)); }) : Value((-1.0))); double ms_94962 = (equal(({ Value t234554; t234554 = ({ const Value t234555 = get(self, NM(3524), SITE(149461)); const Value t234556 = get(t234555, NM(2368), SITE(149462)); if (t234556.none()) goto L234553; call(t234556, t234555, nullptr, uint32_t(0)); }); L234553: t234554; }), Value(false)) ? 0.0 : 200.0);
(void)f16248((((-d_94960) * num(W8_94936->v)) * 1.08), ms_94962, at14_94939);
Value f3_94963 = Value(function(w16252, "f3", 0, {Value(d_94960), to_94961, side7_94940, at14_94939, self}, 2));
(void)(land_94938->v = made(SHAPE(2258), {f3_94963, ({ const Value t234557[] = {settle3_94945, Value(ms_94962)}; call(global(NM(1030), SITE(149463)), undefined, t234557, uint32_t(2)); })}));
return undefined;
}
// function 143231
Value w16349(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value pri_95228 = c.fn->held_()[0];  Value k_95246 = c[0]; 
return ({ const Value t235874 = self; ({ const Value t235875[] = {k_95246, pri_95228}; invoke(t235874, NM(1597), SITE(150720), t235875, uint32_t(2)); }); });
}
// function 143302
Value w16365(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_95298 = c[0]; 
return Value(((num(get(self, NM(122), SITE(150931))) - num(t_95298)) < 60.0));
}
// function 143542
Value w16401(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value kind3_95395 = c.fn->held_()[0];  Value c2_95399 = c[0]; 
return ({ const Value t236382 = ({ const Value t236379 = get(c2_95399, NM(49), SITE(151258)); ({ const Value t236380[] = {kind3_95395}; invoke(t236379, NM(354), SITE(151259), t236380, uint32_t(1)); }); }); !truthy(t236382) ? t236382 : Value(({ Value t236381 = get(c2_95399, NM(49), SITE(151260)); !equal(t236381, get(self, NM(3654), SITE(151261))); })); });
}
// function 143663
Value w16419(const Call& c) { (void)c;     Value e_95449 = c[0]; 
return Value(({ double t236589 = (({ double t236588 = ({ Value t236585 = ({ const Value t236581 = e_95449; ({ const Value t236582[] = {TX(1854), TX(1799), TX(14000), TX(52)}; invoke(t236581, NM(53), SITE(151438), t236582, uint32_t(4)); }); }); (num(t236585) * num(({ const Value t236583 = e_95449; ({ const Value t236584[] = {Value((-3.0)), Value(3.0)}; invoke(t236583, NM(377), SITE(151439), t236584, uint32_t(2)); }); }))); }); (t236588 * num(({ const Value t236586 = e_95449; ({ const Value t236587[] = {Value(94.0), Value(202.0)}; invoke(t236586, NM(395), SITE(151440), t236587, uint32_t(2)); }); }))); }) * 0.8); (t236589 * double(less(get(e_95449, NM(182), SITE(151441)), Value(1500.0), 0))); }));
}
// function 143721
Value w16474(const Call& c) { (void)c;     Value e_95504 = c[0]; 
return Value((({ Value t237035 = ({ const Value t237031 = e_95504; ({ const Value t237032[] = {TX(2047), TX(14017)}; invoke(t237031, NM(53), SITE(151660), t237032, uint32_t(2)); }); }); (num(t237035) * num(({ const Value t237033 = e_95504; ({ const Value t237034[] = {Value(0.0), Value(5.0)}; invoke(t237033, NM(377), SITE(151661), t237034, uint32_t(2)); }); }))); }) * 0.5));
}
// function 143728
Value w16481(const Call& c) { Globals& G = *now_; (void)c;     Value e_95511 = c[0]; 
return Value((({ Value t237081 = ({ Value t237078 = ({ const Value t237075 = e_95511; ({ const Value t237076[] = {TX(14017)}; invoke(t237075, NM(53), SITE(151679), t237076, uint32_t(1)); }); }); add(t237078, ({ const Value t237077[] = {e_95511, TX(14018)}; call(G.at12_4388, undefined, t237077, uint32_t(2)); })); }); (num(t237081) * num(({ Value t237080 = ({ Value t237079 = get(e_95511, NM(263), SITE(151680)); add(t237079, get(e_95511, NM(3662), SITE(151681))); }); add(t237080, Value((0.2 * num(get(e_95511, NM(326), SITE(151682)))))); }))); }) * 0.7));
}
// function 143782
Value w16530(const Call& c) { (void)c;     Value e_95560 = c[0]; 
return Value((({ Value t237384 = ({ const Value t237380 = e_95560; ({ const Value t237381[] = {TX(52), TX(182), TX(3334)}; invoke(t237380, NM(53), SITE(151832), t237381, uint32_t(3)); }); }); (num(t237384) * num(({ const Value t237382 = e_95560; ({ const Value t237383[] = {Value((-1.0)), Value(3.0)}; invoke(t237382, NM(377), SITE(151833), t237383, uint32_t(2)); }); }))); }) * 0.8));
}
// function 144061
Value w16741(const Call& c) { Globals& G = *now_; (void)c;     Value e_95779 = c[0]; 
return Value(({ double t238745 = ({ double t238742 = ({ Value t238740 = ({ const Value t238736 = e_95779; ({ const Value t238737[] = {Value(165.0), Value(245.0), Value(8.0)}; invoke(t238736, NM(395), SITE(152508), t238737, uint32_t(3)); }); }); (num(t238740) * num(({ const Value t238738 = e_95779; ({ const Value t238739[] = {TX(182)}; invoke(t238738, NM(53), SITE(152509), t238739, uint32_t(1)); }); }))); }); (t238742 * num(({ const Value t238741[] = {get(e_95779, NM(273), SITE(152510)), Value(0.8), Value(2.5)}; call(G.up4_4408, undefined, t238741, uint32_t(3)); }))); }); (t238745 * num(({ Value t238744 = ({ Value t238743 = get(e_95779, NM(263), SITE(152511)); add(t238743, get(e_95779, NM(3662), SITE(152512))); }); add(t238744, Value((0.4 * num(get(e_95779, NM(326), SITE(152513)))))); }))); }));
}
// function 145180
Value w16904(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_96313 = c[0]; 
return Value(({ Value t240947 = get(element(get(self, NM(3705), SITE(154449)), k2_96313), NM(78), SITE(154450)); equal(t240947, get(self, NM(78), SITE(154451))); }));
}
// function 145182
Value w16905(const Call& c) { (void)c;   const Value H6_96302 = c.fn->held_()[0];  Value k2_96314 = c[0]; 
return element(H6_96302, k2_96314);
}
// G16 146030
Value f16997(Value v_96690, Value c2_96682) { 
Value g_96691 = ({ const Value t242197 = c2_96682; invoke(t242197, NM(3641), SITE(155692), nullptr, uint32_t(0)); });
(void)({ const Value t242198 = v_96690; set(get(g_96691, NM(627), SITE(155693)), NM(495), t242198, SITE(155694)); t242198; });
return g_96691;
}
// function 146139
Value w17009(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value d_96731 = c[0]; 
(void)({ const Value t242293 = ({ const Value t242291 = global(NM(50), SITE(155781)); ({ const Value t242292[] = {d_96731}; invoke(t242291, NM(51), SITE(155782), t242292, uint32_t(1)); }); }); set(self, NM(979), t242293, SITE(155783)); t242293; });
return undefined;
}
// tend 146158
Value w17014(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_96737 = c[0]; Value came_96738 = c[1]; 
if (truthy(({ const Value t242307 = want_96737; !truthy(t242307) ? t242307 : get(get(self, NM(179), SITE(155802)), NM(2285), SITE(155803)); }))) {
{
(void)({ const double t242308 = 0.0; set(self, NM(928), Value(t242308), SITE(155804)); t242308; });
if (truthy(({ const Value t242309 = get(self, NM(1597), SITE(155805)); !truthy(t242309) ? t242309 : Value(!truthy(get(self, NM(2337), SITE(155806)))); }))) {
(void)({ const Value t242311 = ({ const Value t242310 = self; invoke(t242310, NM(570), SITE(155807), nullptr, uint32_t(0)); }); ({ const Value t242312[] = {came_96738}; invoke(t242311, NM(1219), SITE(155808), t242312, uint32_t(1)); }); });
}
return undefined;
}
}
if (!truthy(get(self, NM(2337), SITE(155809)))) {
return undefined;
}
Value t_96739 = ({ const Value t242313 = global(NM(1028), SITE(155810)); invoke(t242313, NM(939), SITE(155811), nullptr, uint32_t(0)); });
(void)({ const Value t242315 = self; Value t242314 = get(t242315, NM(928), SITE(155812)); if (!truthy(t242314)) { t242314 = t_96739; set(t242315, NM(928), t242314, SITE(155813)); } t242314; });
if (((num(t_96739) - num(get(self, NM(928), SITE(155814)))) > 60000.0)) {
(void)({ const Value t242316 = self; invoke(t242316, NM(913), SITE(155815), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 146297
Value w17048(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t242620 = listOf(c[0]); Value q2_96841 = element(t242620, 0.0); Value n3_96842 = element(t242620, 1.0); 
return listed({q2_96841, (truthy(element(q2_96841, 4.0)) ? ({ const Value t242621 = self; invoke(t242621, NM(1269), SITE(156022), nullptr, uint32_t(0)); }) : add(n3_96842, Value((num(({ const Value t242622 = self; invoke(t242622, NM(1269), SITE(156023), nullptr, uint32_t(0)); })) * 0.15))))});
}
// function 146366
Value w17070(const Call& c) { (void)c;     Value w_96906 = c[0]; 
return get(w_96906, NM(2687), SITE(156171));
}
// function 146416
Value w17086(const Call& c) { (void)c;     Value a2_96937 = c[0]; Value c2_96938 = c[1]; 
return add(a2_96937, (equal(Value(kindOf(c2_96938)), TX(1754)) ? c2_96938 : get(c2_96938, NM(58), SITE(156226))));
}
// duo 146443
Value w17094(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value moment2_96952 = c[0]; Value t242943 = c[1]; if (t242943.undef()) t242943 = Value(1.0); Value chance_96953 = t242943; 
if ((less(lengthOf(({ const Value t242944 = global(NM(50), SITE(156255)); ({ const Value t242945[] = {get(self, NM(939), SITE(156256))}; invoke(t242944, NM(442), SITE(156257), t242945, uint32_t(1)); }); }), SITE(156258)), Value(2.0), 0) || less(({ const Value t242946 = self; invoke(t242946, NM(1269), SITE(156259), nullptr, uint32_t(0)); }), chance_96953, 1))) {
return Value(false);
}
Value o_96954 = get(self, NM(2161), SITE(156260)); Value H6_96955 = get(self, NM(1895), SITE(156261)); Value day17_96956 = ({ const Value t242947 = global(NM(511), SITE(156262)); invoke(t242947, NM(939), SITE(156263), nullptr, uint32_t(0)); }); Value n3_96957 = ({ const Value t242949 = ({ const Value t242948 = element(G.DUO_4455, moment2_96952); truthy(t242948) ? t242948 : Value(array()); }); ({ const Value t242950[] = {Value(function(w17095, "", 1, {o_96954, day17_96956, H6_96955, self}, 2))}; invoke(t242949, NM(52), SITE(156264), t242950, uint32_t(1)); }); });
if (!truthy(lengthOf(n3_96957, SITE(156265)))) {
return Value(false);
}
Value k_96958 = element(n3_96957, std::floor(({ Value t242952 = ({ const Value t242951 = self; invoke(t242951, NM(1269), SITE(156266), nullptr, uint32_t(0)); }); (num(t242952) * num(lengthOf(n3_96957, SITE(156267)))); }))); Value seq_96959 = ({ const Value t242960 = ({ Arr* t242953 = array(2); spread(t242953, ({ const Value t242955 = ({ Value t242954 = get(get(self, NM(167), SITE(156268)), NM(127), SITE(156269)); element(t242954, add(TX(14134), k_96958)); }); ({ const Value t242956[] = {Value(function(w17096, "", 1, {}, 2))}; invoke(t242955, NM(16), SITE(156270), t242956, uint32_t(1)); }); })); spread(t242953, ({ const Value t242958 = ({ Value t242957 = element(get(self, NM(167), SITE(156271)), o_96954); element(t242957, add(TX(14134), k_96958)); }); ({ const Value t242959[] = {Value(function(w17097, "", 1, {o_96954}, 2))}; invoke(t242958, NM(16), SITE(156272), t242959, uint32_t(1)); }); })); Value{t242953}; }); ({ const Value t242961[] = {Value(function(w17098, "", 2, {}, 2))}; invoke(t242960, NM(67), SITE(156273), t242961, uint32_t(1)); }); });
if (truthy(({ const Value t242962 = seq_96959; ({ const Value t242963[] = {Value(function(w17099, "", 1, {self}, 2))}; invoke(t242962, NM(55), SITE(156274), t242963, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t242964 = day17_96956; put(H6_96955, add(TX(14134), k_96958), t242964); t242964; });
(void)({ const Value t242965 = self; invoke(t242965, NM(638), SITE(156275), nullptr, uint32_t(0)); });
for (Walk t242966(seq_96959); t242966.next();) { const Value t242967 = listOf(t242966.now()); Value w_96967 = element(t242967, 0.0); Value c2_96968 = element(t242967, 1.0);
(void)({ const Value t242968 = self; ({ const Value t242969[] = {listed({Value(0.22), c2_96968}), Value(false), w_96967}; invoke(t242968, NM(890), SITE(156276), t242969, uint32_t(3)); }); });
}
return Value(true);
}
// floor 148027
Value w17234(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y02_97676 = c[0]; Value y12_97677 = c[1]; 
const Value t245183 = get(self, NM(988), SITE(158183)); needObject(t245183); Value c2_97678 = get(t245183, NM(128), SITE(158184)); Value box10_97679 = get(t245183, NM(82), SITE(158185)); Value L3_97680 = get(t245183, NM(171), SITE(158186)); Value here3_97681 = get(t245183, NM(120), SITE(158187));
(void)({ Value t245185 = get(self, NM(988), SITE(158188)); ({ const Value t245184 = listed({add(y02_97676, Value(3.0)), y12_97677}); set(t245185, NM(423), t245184, SITE(158189)); t245184; }); });
(void)({ const Value t245187 = ({ const Value t245186[] = {get(self, NM(1305), SITE(158190))}; call(G.css2_1625, undefined, t245186, uint32_t(1)); }); set(c2_97678, NM(25), t245187, SITE(158191)); t245187; });
(void)({ const Value t245188 = c2_97678; ({ const Value t245189[] = {get(box10_97679, NM(7), SITE(158192)), y02_97676, get(box10_97679, NM(4), SITE(158193)), Value((num(y12_97677) - num(y02_97676)))}; invoke(t245188, NM(44), SITE(158194), t245189, uint32_t(4)); }); });
(void)({ const Value t245190 = self; ({ const Value t245191[] = {y02_97676, y12_97677}; invoke(t245190, NM(133), SITE(158195), t245191, uint32_t(2)); }); });
if (less(get(here3_97681, NM(488), SITE(158196)), Value(0.04), 1)) {
{
Value g_97682 = ({ const Value t245192 = c2_97678; ({ const Value t245193[] = {Value(0.0), y02_97676, Value(0.0), y12_97677}; invoke(t245192, NM(265), SITE(158197), t245193, uint32_t(4)); }); }); Value s2_97683 = ({ const Value t245194[] = {get(L3_97680, NM(274), SITE(158198)), G.WHITE30_4478, Value((0.15 * num(get(L3_97680, NM(263), SITE(158199)))))}; call(G.mixc2_1626, undefined, t245194, uint32_t(3)); }); double a2_97684 = ({ Value t245195 = get(here3_97681, NM(488), SITE(158200)); (num(t245195) * (1.0 - num(get(here3_97681, NM(2906), SITE(158201))))); });
(void)({ const Value t245196 = g_97682; ({ const Value t245197[] = {Value(0.0), ({ const Value t245198[] = {s2_97683, Value((0.34 * a2_97684))}; call(G.css2_1625, undefined, t245198, uint32_t(2)); })}; invoke(t245196, NM(43), SITE(158202), t245197, uint32_t(2)); }); });
(void)({ const Value t245199 = g_97682; ({ const Value t245200[] = {Value(1.0), ({ const Value t245201[] = {({ const Value t245202[] = {get(L3_97680, NM(13), SITE(158203)), get(L3_97680, NM(78), SITE(158204)), Value(0.4)}; call(G.mixc2_1626, undefined, t245202, uint32_t(3)); }), Value((0.22 * a2_97684))}; call(G.css2_1625, undefined, t245201, uint32_t(2)); })}; invoke(t245199, NM(43), SITE(158205), t245200, uint32_t(2)); }); });
(void)({ const Value t245203 = g_97682; set(c2_97678, NM(25), t245203, SITE(158206)); t245203; });
(void)({ const Value t245204 = c2_97678; ({ const Value t245205[] = {get(box10_97679, NM(7), SITE(158207)), y02_97676, get(box10_97679, NM(4), SITE(158208)), Value((num(y12_97677) - num(y02_97676)))}; invoke(t245204, NM(44), SITE(158209), t245205, uint32_t(4)); }); });
}
}
if (less(get(here3_97681, NM(665), SITE(158210)), Value(0.03), 1)) {
{
(void)({ const Value t245209 = ({ const Value t245206[] = {({ const Value t245207 = L3_97680; ({ const Value t245208[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t245207, NM(267), SITE(158211), t245208, uint32_t(1)); }); }), Value((0.4 * num(get(here3_97681, NM(665), SITE(158212)))))}; call(G.css2_1625, undefined, t245206, uint32_t(2)); }); set(c2_97678, NM(25), t245209, SITE(158213)); t245209; });
(void)({ const Value t245210 = c2_97678; ({ const Value t245211[] = {get(box10_97679, NM(7), SITE(158214)), y02_97676, get(box10_97679, NM(4), SITE(158215)), Value((num(y12_97677) - num(y02_97676)))}; invoke(t245210, NM(44), SITE(158216), t245211, uint32_t(4)); }); });
}
}
return undefined;
}
// day17 148108
Value f17244(Value q2_97766, Value tone3_97700, Value L3_97691, Value lit6_97695, double hazy2_97699) { 
return f17237(q2_97766, undefined, L3_97691, lit6_97695, hazy2_97699);
}
// function 148232
Value w17264(const Call& c) { (void)c;   const Value I2_97831 = c.fn->held_()[0]; const Value hz_97825 = c.fn->held_()[1]; const Value L3_97813 = c.fn->held_()[2]; const Value lit6_97816 = c.fn->held_()[3]; const double warm15_97828 = num(c.fn->held_()[4]); const Value cover3_97826 = c.fn->held_()[5]; const Value snow2_97819 = c.fn->held_()[6]; const Value here3_97814 = c.fn->held_()[7];  Value q2_97871 = c[0]; Value k_97872 = c[1]; Value t_97873 = c[2]; 
return f17260(q2_97871, 0.0, k_97872, t_97873, I2_97831, hz_97825, L3_97813, lit6_97816, warm15_97828, cover3_97826, snow2_97819, here3_97814);
}
// roam 148349
Value w17276(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_97971 = c[0]; Value far7_97972 = c[1]; Value t245743 = c[2]; if (t245743.undef()) t245743 = Value(1.0); Value k_97973 = t245743; Value t245744 = c[3]; if (t245744.undef()) t245744 = Value(0.0); Value y02_97974 = t245744; 
Value K_97975 = get(self, NM(988), SITE(158615)); Value P14_97976 = get(self, NM(633), SITE(158616)); Value L3_97977 = get(K_97975, NM(171), SITE(158617)); Value line8_97978 = ({ const Value t245745[] = {get(K_97975, NM(48), SITE(158618)), Value(0.7)}; call(G.css2_1625, undefined, t245745, uint32_t(2)); }); Value lk_97979 = ({ Value t245746 = add(get(self, NM(3778), SITE(158619)), TX(488)); add(t245746, Value(Jround((num(get(L3_97977, NM(203), SITE(158620))) * 40.0)))); }); Value I2_97980 = (equal(({ Value t245751; t245751 = ({ const Value t245752 = get(self, NM(1444), SITE(158626)); if (t245752.none()) goto L245750; get(t245752, NM(135), SITE(158627)); }); L245750: t245751; }), lk_97979) ? get(self, NM(1444), SITE(158621)) : ({ const Value t245749 = ({ const Value t245747 = global(NM(50), SITE(158622)); ({ const Value t245748[] = {construct(global(NM(396), SITE(158623)), nullptr, uint32_t(0)), made(SHAPE(149), {lk_97979})}; invoke(t245747, NM(427), SITE(158624), t245748, uint32_t(2)); }); }); set(self, NM(1444), t245749, SITE(158625)); t245749; })); Value tone3_97981 = Value(function(w17277, "tone3", 1, {I2_97980, L3_97977}, 2));
if ((!truthy(get(self, NM(1035), SITE(158628))) || !truthy(P14_97976))) {
return undefined;
}
Value l_97982 = ({ const Value t245756 = ({ const Value t245754 = ({ const Value t245753 = get(self, NM(1035), SITE(158629)); invoke(t245753, NM(74), SITE(158630), nullptr, uint32_t(0)); }); ({ const Value t245755[] = {Value(function(w17278, "", 1, {far7_97972}, 2))}; invoke(t245754, NM(52), SITE(158631), t245755, uint32_t(1)); }); }); ({ const Value t245757[] = {Value(function(w17279, "", 2, {}, 2))}; invoke(t245756, NM(67), SITE(158632), t245757, uint32_t(1)); }); });
for (Walk t245758(l_97982); t245758.next();) { Value q2_97988 = t245758.now();
{
Value x_97989 = undefined; Value y_97990 = undefined; Value m3_97991 = undefined;
if (less(get(q2_97988, NM(112), SITE(158633)), Value((-7.15)), 0)) {
{
double d_97992 = ((-7.15) - num(get(q2_97988, NM(112), SITE(158634))));
(void)(m3_97991 = Value(({ double t245760 = ({ Value t245759 = get(P14_97976, NM(235), SITE(158635)); (num(t245759) * G.Z02_4485); }); (t245760 / (G.Z02_4485 + d_97992)); })));
(void)(x_97989 = ({ const Value t245761 = P14_97976; ({ const Value t245762[] = {get(q2_97988, NM(83), SITE(158636)), Value(d_97992)}; invoke(t245761, NM(296), SITE(158637), t245762, uint32_t(2)); }); }));
(void)(y_97990 = ({ const Value t245763 = P14_97976; ({ const Value t245764[] = {({ const Value t245765 = get(q2_97988, NM(8), SITE(158638)); truthy(t245765) ? t245765 : Value(0.0); }), Value(d_97992)}; invoke(t245763, NM(297), SITE(158639), t245764, uint32_t(2)); }); }));
}
} else {
{
Value u_97993 = ({ const Value t245766[] = {Value((num(add(get(q2_97988, NM(112), SITE(158640)), Value(7.15))) / 3.45))}; call(G.clamp4_220, undefined, t245766, uint32_t(1)); }); Value at14_97994 = listed({get(self, NM(337), SITE(158641)), get(self, NM(197), SITE(158642))});
(void)(m3_97991 = ({ const Value t245767[] = {get(P14_97976, NM(235), SITE(158643)), k_97973, u_97993}; call(G.mix3_221, undefined, t245767, uint32_t(3)); }));
(void)(x_97989 = ({ Value t245773 = ({ Value t245769 = get(get(K_97975, NM(82), SITE(158644)), NM(7), SITE(158645)); add(t245769, Value(({ Value t245768 = get(get(K_97975, NM(82), SITE(158646)), NM(4), SITE(158647)); (num(t245768) * num(get(K_97975, NM(53), SITE(158648)))); }))); }); add(t245773, Value(({ double t245772 = ({ Value t245770 = get(q2_97988, NM(83), SITE(158649)); (num(t245770) - num(get(K_97975, NM(77), SITE(158650)))); }); (t245772 * num(({ const Value t245771[] = {get(P14_97976, NM(235), SITE(158651)), k_97973, u_97993}; call(G.mix3_221, undefined, t245771, uint32_t(3)); }))); }))); }));
(void)(y_97990 = Value(({ Value t245780 = (less(get(q2_97988, NM(112), SITE(158653)), Value((-3.7)), 0) ? ({ const Value t245774[] = {y02_97974, element(at14_97994, 0.0), u_97993}; call(G.mix3_221, undefined, t245774, uint32_t(3)); }) : ({ Value t245777 = element(at14_97994, 1.0); add(t245777, Value((({ Value t245776 = get(q2_97988, NM(112), SITE(158652)); (num(t245776) * ({ Value t245775 = element(at14_97994, 1.0); (num(t245775) - num(element(at14_97994, 0.0))); })); }) / 3.7))); })); (num(t245780) - ({ Value t245779 = ({ const Value t245778 = get(q2_97988, NM(8), SITE(158654)); truthy(t245778) ? t245778 : Value(0.0); }); (num(t245779) * num(m3_97991)); })); })));
}
}
if ((({ Value t245782 = x_97989; less(t245782, Value(({ Value t245781 = get(get(K_97975, NM(82), SITE(158655)), NM(7), SITE(158656)); (num(t245781) - (3.0 * num(m3_97991))); })), 0); }) || ({ Value t245784 = x_97989; less(t245784, ({ Value t245783 = get(K_97975, NM(300), SITE(158657)); add(t245783, Value((3.0 * num(m3_97991)))); }), 1); }))) {
continue;
}
if (truthy(({ const bool t245785 = less(get(L3_97977, NM(262), SITE(158658)), Value(0.05), 1); t245785 ? Value(t245785) : get(get(K_97975, NM(1745), SITE(158659)), NM(249), SITE(158660)); }))) {
{
(void)({ const Value t245786 = glue({TX(14208), Value((truthy(get(get(K_97975, NM(1745), SITE(158662)), NM(249), SITE(158663))) ? 0.3 : (0.28 * num(get(L3_97977, NM(262), SITE(158661)))))), TX(21)}); set(c2_97971, NM(25), t245786, SITE(158664)); t245786; });
(void)({ const Value t245787 = c2_97971; invoke(t245787, NM(159), SITE(158665), nullptr, uint32_t(0)); });
(void)({ const Value t245788 = c2_97971; ({ const Value t245789[] = {x_97989, y_97990, Value(({ double t245795 = (0.4 * num(({ const Value t245794 = ({ Value t245791; t245791 = ({ const Value t245793 = ({ Value t245792 = G.SIZES_3498; element(t245792, get(q2_97988, NM(135), SITE(158666))); }); if (t245793.none()) goto L245790; element(t245793, 0.0); }); L245790: t245791; }); truthy(t245794) ? t245794 : Value(1.0); }))); (t245795 * num(m3_97991)); })), Value((0.09 * num(m3_97991))), Value(0.0), Value(0.0), Value(G.TAU66_4477)}; invoke(t245788, NM(160), SITE(158667), t245789, uint32_t(7)); }); });
(void)({ const Value t245796 = c2_97971; invoke(t245796, NM(161), SITE(158668), nullptr, uint32_t(0)); });
}
}
(void)({ Value t245797 = x_97989; Value t245798 = y_97990; Value t245799 = m3_97991; f4147(c2_97971, t245797, t245798, t245799, q2_97988, tone3_97981, line8_97978, get(self, NM(123), SITE(158669))); });
}
}
return undefined;
}
// flat10 148454
Value w17294(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_98081 = c[0]; 
return ({ const Value t246026[] = {({ const Value t246027 = self; ({ const Value t246028[] = {q2_98081}; invoke(t246027, NM(3775), SITE(158882), t246028, uint32_t(1)); }); })}; call(G.css2_1625, undefined, t246026, uint32_t(1)); });
}
// ahead2 149026
Value w17337(const Call& c) { (void)c;     Value a2_98320 = c[0]; Value b_98321 = c[1]; 
return (!truthy(a2_98320) ? b_98321 : ((!truthy(b_98321) || ({ Value t246666 = get(a2_98320, NM(217), SITE(159508)); less(t246666, get(b_98321, NM(217), SITE(159509)), 0); })) ? a2_98320 : b_98321));
}
// function 150952
Value w17535(const Call& c) { (void)c;     Value n3_99027 = c[0]; Value x_99028 = c[1]; 
return add(n3_99027, get(x_99028, NM(477), SITE(162262)));
}
// none 151783
Value w17644(const Call& c) { (void)c;      
return TX(14792);
}
// ask 151823
Value w17656(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(13721), TX(14823), TX(14824)}), listed({TX(8781), TX(14825), TX(14826)})})});
}
// tease 151977
Value w17709(const Call& c) { (void)c;      
return TX(14999);
}
// lines 151978
Value w17710(const Call& c) { Globals& G = *now_; (void)c;     Value x_99186 = c[0]; 
return ({ Arr* t249257 = array(14); t249257->push(listed({TX(2), TX(15000)})); t249257->push(listed({TX(2885), TX(15001), TX(2382)})); t249257->push(listed({TX(14548), TX(15002), TX(14551)})); t249257->push(listed({TX(2451), TX(15003), TX(4983)})); t249257->push(listed({TX(14548), TX(15004), TX(14968)})); spread(t249257, (truthy(({ const Value t249258[] = {x_99186}; call(G.told2_4574, undefined, t249258, uint32_t(1)); })) ? listed({listed({TX(2), TX(15005), TX(15006)}), listed({TX(2960), TX(15007), TX(15008)})}) : Value(array()))); t249257->push(listed({TX(2), TX(15009), TX(14595)})); t249257->push(listed({TX(2776), TX(15010), TX(14592)})); t249257->push(listed({TX(2), TX(15011)})); t249257->push(listed({TX(1392), TX(2777)})); t249257->push(listed({TX(2), TX(15012)})); t249257->push(listed({TX(14548), TX(15013), TX(15014)})); t249257->push(listed({TX(2451), TX(15015), TX(14557)})); t249257->push(listed({TX(14548), TX(15016), TX(14551)})); Value{t249257}; });
}
// none 152095
Value w17732(const Call& c) { (void)c;     Value x_99212 = c[0]; Value D9_99213 = c[1]; 
(void)({ const Value t249284 = TX(2397); set(get(get(x_99212, NM(77), SITE(162464)), NM(1983), SITE(162465)), NM(75), t249284, SITE(162466)); t249284; });
(void)({ const double t249285 = 1.0; set(get(x_99212, NM(181), SITE(162467)), NM(2001), Value(t249285), SITE(162468)); t249285; });
(void)({ const Value t249286 = D9_99213; ({ const Value t249287[] = {get(x_99212, NM(77), SITE(162469))}; invoke(t249286, NM(2503), SITE(162470), t249287, uint32_t(1)); }); });
return TX(15111);
}
// none 152119
Value w17740(const Call& c) { (void)c;     Value x_99223 = c[0]; 
(void)({ const Value t249296 = TX(2965); set(get(get(x_99223, NM(77), SITE(162481)), NM(1983), SITE(162482)), NM(75), t249296, SITE(162483)); t249296; });
return TX(15127);
}
// function 152334
Value w17815(const Call& c) { (void)c;     Value x_99294 = c[0]; 
return Value(equal(get(x_99294, NM(1337), SITE(162638)), Value(1.0)));
}
// money 152564
Value w17829(const Call& c) { (void)c;     Value v_99315 = c[0]; 
return ({ Value t249379 = add((less(v_99315, Value(0.0), 0) ? TX(4796) : TX(2)), TX(15330)); add(t249379, ({ const Value t249377 = ({ const Value t249376 = Value(std::fabs(Jround(num(v_99315)))); invoke(t249376, NM(986), SITE(162655), nullptr, uint32_t(0)); }); ({ const Value t249378[] = {regex(TX(15331), "g"), TX(1)}; invoke(t249377, NM(1536), SITE(162656), t249378, uint32_t(2)); }); })); });
}
// beats 153018
Value w17927(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99513 = c[0]; Value x_99514 = c[1]; Value y_99515 = c[2]; Value bracket_99516 = c[3]; 
return (truthy(get(({ const Value t249701[] = {({ const Value t249702[] = {s2_99513, x_99514, Value(2.0), made(SHAPE(2462), {bracket_99516})}; call(G.theirRun_6768, undefined, t249702, uint32_t(4)); }), ({ const Value t249703[] = {s2_99513, y_99515, Value(2.0), made(SHAPE(2462), {bracket_99516})}; call(G.theirRun_6768, undefined, t249703, uint32_t(4)); }), made(SHAPE(2462), {bracket_99516})}; call(G.decide_6767, undefined, t249701, uint32_t(3)); }), NM(269), SITE(162863))) ? x_99514 : y_99515);
}
// dealer 153075
Value w17947(const Call& c) { Globals& G = *now_; (void)c;     Value car3_99548 = c[0]; 
return Value((0.76 + (0.1 * num(({ const Value t249769[] = {car3_99548}; call(G.told3_4736, undefined, t249769, uint32_t(1)); })))));
}
// ok 153508
Value w18027(const Call& c) { (void)c;     Value s2_99655 = c[0]; 
return ({ const bool t249969 = less(get(s2_99655, NM(885), SITE(163058)), Value(300.0), 1); !t249969 ? Value(t249969) : lengthOf(get(s2_99655, NM(1391), SITE(163059)), SITE(163060)); });
}
// ok 153520
Value w18075(const Call& c) { (void)c;     Value s2_99681 = c[0]; 
return ({ const bool t250025 = ((!truthy(get(s2_99681, NM(2024), SITE(163111))) && !truthy(get(s2_99681, NM(2025), SITE(163112)))) && less(get(s2_99681, NM(1957), SITE(163113)), Value(0.0), 1)); !t250025 ? Value(t250025) : ({ const Value t250023 = get(s2_99681, NM(1391), SITE(163114)); ({ const Value t250024[] = {Value(function(w18076, "", 1, {s2_99681}, 2))}; invoke(t250023, NM(55), SITE(163115), t250024, uint32_t(1)); }); }); });
}
// function 153659
Value w18092(const Call& c) { (void)c;   const Value id_99706 = c.fn->held_()[0];  Value x_99708 = c[0]; 
return Value(({ Value t250078 = get(x_99708, NM(49), SITE(163149)); equal(t250078, Value(num(id_99706))); }));
}
// fits 154433
Value w18184(const Call& c) { Globals& G = *now_; (void)c;     Value i_99978 = c[0]; 
return Value((less(get(element(G.CARS4_4610, i_99978), NM(1917), SITE(164023)), Value(0.0), 1) || equal(i_99978, Value(1.0))));
}
// guestFor 154560
Value w18213(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100033 = c[0]; 
Value l_100034 = ({ Arr* t251328 = array(4); t251328->push(Value(23.0)); t251328->push(Value(5.0)); t251328->push(Value(8.0)); spread(t251328, ({ const Value t251332 = ({ Arr* t251329 = array(2); spread(t251329, ({ const Value t251330 = G.GROUPC_4814; ({ const Value t251331[] = {Value(1.0)}; invoke(t251330, NM(211), SITE(164107), t251331, uint32_t(1)); }); })); t251329->push(Value(44.0)); Value{t251329}; }); ({ const Value t251333[] = {Value(function(w18214, "", 1, {}, 2))}; invoke(t251332, NM(52), SITE(164108), t251333, uint32_t(1)); }); })); Value{t251328}; });
return ({ const Value t251337 = element(l_100034, double(i32(({ Value t251336 = ({ Value t251335 = ({ Value t251334 = get(s2_100033, NM(106), SITE(164109)); add(t251334, Value((num(get(s2_100033, NM(395), SITE(164110))) * 2.0))); }); add(t251335, Value((less(get(s2_100033, NM(1900), SITE(164111)), Value(15.0), 1) ? 1.0 : 0.0))); }); Jmod(num(t251336), num(lengthOf(l_100034, SITE(164112)))); })) | i32(0.0))); !t251337.none() ? t251337 : Value(23.0); });
}
// noRoof 154595
Value w18215(const Call& c) { Globals& G = *now_; (void)c;     Value i_100036 = c[0]; 
return ({ const Value t251346 = ({ const Value t251344 = ({ const Value t251338 = listed({TX(3025), TX(1285)}); ({ const Value t251339[] = {({ Value t251341; t251341 = ({ const Value t251342 = element(G.CARS4_4610, i_100036); if (t251342.none()) goto L251340; get(t251342, NM(56), SITE(164113)); }); L251340: t251341; })}; invoke(t251338, NM(277), SITE(164114), t251339, uint32_t(1)); }); }); truthy(t251344) ? t251344 : Value(equal(({ const Value t251343[] = {i_100036}; call(G.bodyOf_87, undefined, t251343, uint32_t(1)); }), Value(15.0))); }); truthy(t251346) ? t251346 : Value(equal(({ const Value t251345[] = {i_100036}; call(G.bodyOf_87, undefined, t251345, uint32_t(1)); }), Value(22.0))); });
}
// shortly 155499
Value w18248(const Call& c) { Globals& G = *now_; (void)c;     Value q2_100109 = c[0]; Value s2_100110 = c[1]; 
return (equal(get(q2_100109, NM(56), SITE(164264)), TX(528)) ? glue({TX(15684), ({ const Value t251484[] = {({ const Value t251485[] = {s2_100110, element(get(q2_100109, NM(2018), SITE(164246)), 0.0)}; call(G.pays_4846, undefined, t251485, uint32_t(2)); })}; call(G.money_4599, undefined, t251484, uint32_t(1)); }), TX(15685)}) : (equal(get(q2_100109, NM(56), SITE(164263)), TX(3165)) ? glue({TX(15686), ({ const Value t251486[] = {({ const Value t251487[] = {s2_100110, element(get(q2_100109, NM(2018), SITE(164247)), 0.0)}; call(G.pays_4846, undefined, t251487, uint32_t(2)); })}; call(G.money_4599, undefined, t251486, uint32_t(1)); }), TX(15685)}) : (equal(get(q2_100109, NM(193), SITE(164262)), TX(3227)) ? glue({TX(15687), ({ const Value t251488[] = {({ const Value t251489[] = {s2_100110, element(get(q2_100109, NM(2018), SITE(164248)), 0.0)}; call(G.pays_4846, undefined, t251489, uint32_t(2)); })}; call(G.money_4599, undefined, t251488, uint32_t(1)); }), TX(15685)}) : (equal(get(q2_100109, NM(56), SITE(164261)), TX(3026)) ? glue({TX(15688), ({ const Value t251490[] = {({ const Value t251491[] = {s2_100110, element(get(q2_100109, NM(2018), SITE(164249)), 0.0)}; call(G.pays_4846, undefined, t251491, uint32_t(2)); })}; call(G.money_4599, undefined, t251490, uint32_t(1)); }), TX(15685)}) : (equal(get(q2_100109, NM(56), SITE(164260)), TX(3256)) ? glue({Value(Jpow(2.0, num(get(q2_100109, NM(962), SITE(164250))))), TX(15689), ({ const Value t251492[] = {({ const Value t251493[] = {s2_100110, element(get(q2_100109, NM(2018), SITE(164251)), 0.0)}; call(G.pays_4846, undefined, t251493, uint32_t(2)); })}; call(G.money_4599, undefined, t251492, uint32_t(1)); }), TX(15685)}) : (truthy(get(q2_100109, NM(236), SITE(164259))) ? (truthy(get(get(q2_100109, NM(236), SITE(164254)), NM(808), SITE(164255))) ? TX(15690) : glue({({ const Value t251494[] = {get(get(q2_100109, NM(236), SITE(164252)), NM(2066), SITE(164253))}; call(G.money_4599, undefined, t251494, uint32_t(1)); }), TX(15691)})) : (equal(get(q2_100109, NM(56), SITE(164258)), TX(3228)) ? (equal(get(q2_100109, NM(193), SITE(164256)), TX(3278)) ? TX(15692) : TX(15693)) : get(q2_100109, NM(37), SITE(164257)))))))));
}
// function 155699
Value w18338(const Call& c) { (void)c;   const Value s2_100278 = c.fn->held_()[0]; const Value c2_100281 = c.fn->held_()[1]; const Value j_100300 = c.fn->held_()[2];  Value h4_100302 = c[0]; 
return made(SHAPE(2531), {h4_100302, f5064(s2_100278, c2_100281, j_100300, h4_100302)});
}
// wait 156085
Value w18460(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_100546 = c[0]; 
return Value(({ Value t253321 = get(get(run9_100546, NM(856), SITE(166233)), NM(1982), SITE(166234)); (num(t253321) - num(get(get(run9_100546, NM(856), SITE(166235)), NM(2058), SITE(166236)))); }));
}
// lampOf2 156700
Value w18493(const Call& c) { Globals& G = *now_; (void)c;     Value t_100620 = c[0]; Value s2_100621 = c[1]; 
return listed({({ const Value t253495 = get(s2_100621, NM(3910), SITE(166486)); !t253495.none() ? t253495 : ({ const Value t253494[] = {t_100620}; call(G.dying_4893, undefined, t253494, uint32_t(1)); }); }), ({ const Value t253496 = get(s2_100621, NM(3911), SITE(166487)); !t253496.none() ? t253496 : Value(1.0); })});
}
// BEAM 157396
Value w18610(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.BEAM2_4954);
}
// plan 157418
Value w18632(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan5_6851;
}
// weeks 158297
Value w18736(const Call& c) { Globals& G = *now_; (void)c;     Value q2_101216 = c[0]; Value s2_101217 = c[1]; Value L3_101218 = c[2]; 
return made(SHAPE(2575), {Value((1.0 + Jmod(num(s2_101217), 5.0))), Value(Jmod(num(s2_101217), num(lengthOf(G.SAID_4974, SITE(167718))))), Value(Jmod(((num(s2_101217) * 7.0) + 3.0), 24.0)), Value(Jmin(20.0, Jmod(num(s2_101217), 20.0))), Value((1.0 + Jmod(num(s2_101217), 14.0))), ({ Value t254967 = listed({TX(2), TX(16355), TX(4310), TX(16356), TX(16357), TX(2)}); element(t254967, Jmod(num(s2_101217), 6.0)); })});
}
// STORIES 158625
Value w18818(const Call& c) { Globals& G = *now_; (void)c;      
return G.STORIES2_5075;
}
// function 159730
Value w18929(const Call& c) { (void)c;   const Value d_101588 = c.fn->held_()[0];  Value q2_101593 = c[0]; 
return Value(double(i32((num(q2_101593) * (0.2 + (0.8 * num(d_101588))))) | i32(0.0)));
}
// at 160070
Value w18997(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101761 = c.fn->held_()[0]; const Value t0_101762 = c.fn->held_()[1]; const Value x_101760 = c.fn->held_()[2];  Value t_101763 = c[0]; 
return made(SHAPE(2588), {({ const Value t256522 = w_101761; ({ const Value t256523[] = {t_101763}; invoke(t256522, NM(53), SITE(168895), t256523, uint32_t(1)); }); }), (truthy(({ const Value t256524[] = {t_101763, Value(0.5), add(t0_101762, Value(11.0))}; call(G.on5_5036, undefined, t256524, uint32_t(3)); })) ? listed({Value(function(w18998, "", 1, {x_101760}, 2))}) : Value(array()))});
}
// function 160106
Value w19011(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101794 = c[0]; 
const Value t256627 = c2_101794; needObject(t256627); Value P14_101795 = get(t256627, NM(633), SITE(168966)); double x_101796 = (num(get(P14_101795, NM(447), SITE(168967))) - 0.92); Value g_101797 = ({ const Value t256628[] = {TX(4339), ({ const Value t256629[] = {P14_101795}; call(G.door3_5074, undefined, t256629, uint32_t(1)); })}; construct(G.Way2_4924, t256628, uint32_t(2)); }); Value h4_101798 = ({ const Value t256630[] = {TX(2880), get(P14_101795, NM(447), SITE(168968))}; construct(G.Way2_4924, t256630, uint32_t(2)); });
(void)({ const Value t256633 = ({ const Value t256631 = g_101797; ({ const Value t256632[] = {Value(x_101796), Value(0.85), made(SHAPE(107), {TX(51), TX(4247)})}; invoke(t256631, NM(918), SITE(168969), t256632, uint32_t(3)); }); }); ({ const Value t256634[] = {Value(1.0)}; invoke(t256633, NM(644), SITE(168970), t256634, uint32_t(1)); }); });
Value t0_101799 = get(g_101797, NM(122), SITE(168971));
(void)({ const Value t256642 = ({ const Value t256639 = ({ const Value t256637 = ({ const Value t256635 = g_101797; ({ const Value t256636[] = {TX(919), Value(2.6), made(SHAPE(107), {TX(51), TX(4247)})}; invoke(t256635, NM(922), SITE(168972), t256636, uint32_t(3)); }); }); ({ const Value t256638[] = {TX(1054), Value(2.4)}; invoke(t256637, NM(922), SITE(168973), t256638, uint32_t(2)); }); }); ({ const Value t256640[] = {({ const Value t256641[] = {P14_101795}; call(G.door3_5074, undefined, t256641, uint32_t(1)); }), Value(1.0)}; invoke(t256639, NM(918), SITE(168974), t256640, uint32_t(2)); }); }); ({ const Value t256643[] = {Value(1.0)}; invoke(t256642, NM(75), SITE(168975), t256643, uint32_t(1)); }); });
(void)({ const Value t256652 = ({ const Value t256650 = ({ const Value t256648 = ({ const Value t256646 = ({ const Value t256644 = h4_101798; ({ const Value t256645[] = {Value((num(t0_101799) - 0.2))}; invoke(t256644, NM(935), SITE(168976), t256645, uint32_t(1)); }); }); ({ const Value t256647[] = {Value((-1.0))}; invoke(t256646, NM(644), SITE(168977), t256647, uint32_t(1)); }); }); ({ const Value t256649[] = {TX(3934), Value(2.9), made(SHAPE(883), {made(SHAPE(1401), {Value(0.9), Value(0.1), listed({Value(0.38), Value((-0.24))}), listed({Value(0.36), Value((-0.28))}), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.08)), Value(0.0)})})})})}; invoke(t256648, NM(922), SITE(168978), t256649, uint32_t(3)); }); }); ({ const Value t256651[] = {TX(929), Value(3.4), made(SHAPE(107), {TX(51), TX(4247)})}; invoke(t256650, NM(922), SITE(168979), t256651, uint32_t(3)); }); }); invoke(t256652, NM(75), SITE(168980), nullptr, uint32_t(0)); });
return made(SHAPE(2606), {({ const Value t256653[] = {g_101797, h4_101798}; call(G.longest_4925, undefined, t256653, uint32_t(2)); }), listed({listed({add(t0_101799, Value(0.2)), TX(4339), TX(16538)})}), listed({listed({add(t0_101799, Value(2.7)), TX(984), Value((-2.0)), Value(0.3)})}), TX(4614), Value(function(w19012, "at", 1, {h4_101798, g_101797}, 2))});
}
// function 160309
Value w19044(const Call& c) { (void)c;   const Value day17_101856 = c.fn->held_()[0];  Value p3_101870 = c[0]; 
(void)({ const Value t256869 = p3_101870; ({ const Value t256870[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.34), Value(0.42)}), listed({Value(0.0), Value(0.7)}), listed({Value((-0.34)), Value(0.42)})}), (less(day17_101856, Value(0.5), 1) ? TX(16563) : TX(16564)), Value(0.0)}; invoke(t256869, NM(221), SITE(169095), t256870, uint32_t(3)); }); });
(void)({ const Value t256871 = p3_101870; ({ const Value t256872[] = {Value((-0.06)), Value(0.12), Value(0.1), Value(0.12), TX(4109), Value(0.0)}; invoke(t256871, NM(126), SITE(169096), t256872, uint32_t(6)); }); });
return undefined;
}
// function 160649
Value w19094(const Call& c) { Globals& G = *now_; (void)c;   const Value r_102028 = c.fn->held_()[0]; const Value t_102017 = c.fn->held_()[1];  Value p2_102029 = c[0]; 
(void)({ const Value t257338 = p2_102029; ({ const Value t257339[] = {Value(0.0), Value(0.0), r_102028, TX(1710)}; invoke(t257338, NM(112), SITE(169378), t257339, uint32_t(4)); }); });
(void)({ const Value t257340 = p2_102029; ({ const Value t257341[] = {Value(0.0), Value(0.0), Value((num(r_102028) * 0.55)), TX(3852)}; invoke(t257340, NM(112), SITE(169379), t257341, uint32_t(4)); }); });
(void)({ const Value t257342 = p2_102029; ({ const Value t257343[] = {Value(0.0), Value(0.0), Value((num(r_102028) * 0.16)), TX(1710), Value(0.0)}; invoke(t257342, NM(112), SITE(169380), t257343, uint32_t(5)); }); });
{ double n3_102030 = 0.0;
for (; (n3_102030 < 12.0); (n3_102030 = (n3_102030 + 1.0))) {
(void)({ const Value t257345 = p2_102029; ({ const Value t257346[] = {listed({listed({Value(((std::cos(({ double t257348 = (({ double t257347 = n3_102030; (t257347 * num(G.TAU74_5081)); }) / 12.0); (t257348 + (num(t_102017) * 0.5)); })) * num(r_102028)) * 0.78)), Value(((std::sin(({ double t257350 = (({ double t257349 = n3_102030; (t257349 * num(G.TAU74_5081)); }) / 12.0); (t257350 + (num(t_102017) * 0.5)); })) * num(r_102028)) * 0.78))}), listed({Value((std::cos((({ double t257352 = (({ double t257351 = n3_102030; (t257351 * num(G.TAU74_5081)); }) / 12.0); (t257352 + (num(t_102017) * 0.5)); }) + 0.12)) * num(r_102028))), Value((std::sin((({ double t257354 = (({ double t257353 = n3_102030; (t257353 * num(G.TAU74_5081)); }) / 12.0); (t257354 + (num(t_102017) * 0.5)); }) + 0.12)) * num(r_102028)))})}), TX(5360), Value(0.05)}; invoke(t257345, NM(183), SITE(169381), t257346, uint32_t(3)); }); });
} }
return undefined;
}
// on7 161274
Value w19158(const Call& c) { (void)c;     Value t_102183 = c[0]; Value a2_102184 = c[1]; Value b_102185 = c[2]; 
return Value((less(t_102183, a2_102184, 3) && less(t_102183, b_102185, 0)));
}
// at 162234
Value w19212(const Call& c) { Globals& G = *now_; (void)c;   const Value w_102324 = c.fn->held_()[0]; const double hit2_102326 = num(c.fn->held_()[1]);  Value t_102327 = c[0]; 
Value m3_102328 = ({ const Value t257854 = w_102324; ({ const Value t257855[] = {t_102327}; invoke(t257854, NM(53), SITE(169704), t257855, uint32_t(1)); }); });
if (equal(get(m3_102328, NM(113), SITE(169705)), TX(16674))) {
(void)({ const Value t257857 = made(SHAPE(85), {listed({Value((0.32 - (0.24 * num((less(t_102327, Value(hit2_102326), 0) ? Value(Jmin(1.0, ((hit2_102326 - num(t_102327)) / 0.1))) : ({ const Value t257856[] = {Value(((num(t_102327) - hit2_102326) / 0.25))}; call(G.clamp41_5164, undefined, t257856, uint32_t(1)); })))))), Value((0.1 + (0.16 * (less(t_102327, Value(hit2_102326), 0) ? Jmin(1.0, ((hit2_102326 - num(t_102327)) / 0.1)) : 0.0))))}), listed({Value((-0.1)), Value((-0.42))})}); set(m3_102328, NM(633), t257857, SITE(169706)); t257857; });
}
return made(SHAPE(2591), {m3_102328, made(SHAPE(2622), {Value((less(t_102327, Value(hit2_102326), 0) ? 0.08 : 1.0)), Value((less(t_102327, Value((hit2_102326 + 0.05)), 1) ? 0.0 : 1.0)), Value(Jmax(0.0, (1.0 - std::fabs(((num(t_102327) - hit2_102326) - 0.4)))))})});
}
// function 162334
Value w19249(const Call& c) { (void)c;   const Value t0_102427 = c.fn->held_()[0];  Value q2_102428 = c[0]; 
return listed({add(t0_102427, q2_102428), TX(3937), Value((-9.0)), Value(0.3)});
}
// function 163378
Value w19415(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value l_102877 = c[0]; 
return Value(({ Value t259471 = element(l_102877, 1.0); !equal(t259471, ({ const Value t259470[] = {get(self, NM(419), SITE(171153))}; call(G.HOST_5214, undefined, t259470, uint32_t(1)); })); }));
}
// layer 163669
Value f19466(Value n3_103030, Value a2_103009, Value live3_103019, Value run9_102998, bool marta_103008, Value c2_103020) { 
if (!truthy(get(a2_103009, NM(1988), SITE(171964)))) {
{
for (Keys t260294(live3_103019); t260294.next();) { Value id_103031 = t260294.now();
if ((equal(element(element(live3_103019, id_103031), 0.0), n3_103030) && !truthy(({ const Value t260296 = ({ const Value t260295 = run9_102998; !truthy(t260295) ? t260295 : Value(marta_103008); }); !truthy(t260296) ? t260296 : Value(equal(id_103031, TX(16747))); })))) {
(void)({ const Value t260297 = element(live3_103019, id_103031); const Value t260298 = element(t260297, Value(1.0)); ({ const Value t260299[] = {c2_103020}; call(t260298, t260297, t260299, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// sounds 164697
Value w19645(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Film_103489 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_103498 = c[0]; Value info_103499 = c[1]; 
Value f3_103500 = ({ const Value t261306[] = {null}; construct(_Film_103489->v, t261306, uint32_t(1)); }); Value l_103501 = ({ const Value t261307[] = {(equal(get(q2_103498, NM(419), SITE(172904)), TX(2884)) ? listed({TX(4191), TX(16840), TX(1132)}) : Value(array()))}; construct(global(NM(454), SITE(172905)), t261307, uint32_t(1)); });
{ try {
(void)({ const Value t261309 = f3_103500; ({ const Value t261310[] = {({ Obj* t261311 = object(2); copyInto(t261311, q2_103498); t261311->put(NM(3418), info_103499); Value{t261311}; })}; invoke(t261309, NM(1034), SITE(172906), t261310, uint32_t(1)); }); });
(void)({ const Value t261312 = f3_103500; ({ const Value t261313[] = {Value(440.0), Value(330.0)}; invoke(t261312, NM(3846), SITE(172907), t261313, uint32_t(2)); }); });
for (Walk t261314(({ const Value t261319 = get(({ const Value t261315 = q2_103498; ({ const Value t261316[] = {({ Obj* t261317 = object(3); copyInto(t261317, ({ const Value t261318 = f3_103500; invoke(t261318, NM(1991), SITE(172908), nullptr, uint32_t(0)); })); t261317->put(NM(419), get(q2_103498, NM(419), SITE(172909))); t261317->put(NM(554), get(f3_103500, NM(554), SITE(172910))); Value{t261317}; })}; invoke(t261315, NM(890), SITE(172911), t261316, uint32_t(1)); }); }), NM(2188), SITE(172912)); truthy(t261319) ? t261319 : Value(array()); })); t261314.next();) { Value c2_103502 = t261314.now();
(void)({ const Value t261320 = l_103501; ({ const Value t261321[] = {element(c2_103502, 1.0)}; invoke(t261320, NM(232), SITE(172913), t261321, uint32_t(1)); }); });
}
}
 catch (Thrown& t261308) { (void)t261308; Value e_103503 = t261308.v;
(void)({ const Value t261322 = global(NM(2280), SITE(172914)); ({ const Value t261323[] = {TX(4620), e_103503}; invoke(t261322, NM(36), SITE(172915), t261323, uint32_t(2)); }); });
} }
return l_103501;
}
// tree4 164894
Value w19686(const Call& c) { (void)c;     Value p_103606 = c[0]; Value x_103607 = c[1]; Value y_103608 = c[2]; Value h4_103609 = c[3]; Value R3_103610 = c[4]; 
Box* arm3_103611 = box();
arm3_103611->v = Value(function(w19687, "arm3", 5, {p_103606, Value(reinterpret_cast<uint64_t>(arm3_103611), 0), R3_103610}, 2));
(void)({ const Value t261616[] = {x_103607, y_103608, Value((num(h4_103609) * 0.3)), Value((M_PI / 2.0)), Value((num(h4_103609) * 0.032))}; call(arm3_103611->v, undefined, t261616, uint32_t(5)); });
return undefined;
}
// posts 165305
Value w19733(const Call& c) { (void)c;     Value l_103872 = c[0]; 
return ({ const Value t262216 = l_103872; ({ const Value t262217[] = {Value(function(w19734, "", 1, {}, 2))}; invoke(t262216, NM(16), SITE(173418), t262217, uint32_t(1)); }); });
}
// function 166289
Value w19840(const Call& c) { Globals& G = *now_; (void)c;   const double l_104347 = num(c.fn->held_()[0]);  Value p3_104361 = c[0]; 
(void)({ const Value t263695 = p3_104361; ({ const Value t263696[] = {Value(0.0), Value((-0.019)), Value((l_104347 - 0.06)), Value(0.038), TX(4140), Value(1.0), Value(0.006), Value(0.005)}; invoke(t263695, NM(126), SITE(174707), t263696, uint32_t(8)); }); });
(void)({ const Value t263697 = p3_104361; ({ const Value t263698[] = {listed({listed({Value((l_104347 - 0.06)), Value((-0.019))}), listed({Value(l_104347), Value(0.0)}), listed({Value((l_104347 - 0.06)), Value(0.019)})}), TX(17102), G.INK17_5335, Value(0.005)}; invoke(t263697, NM(221), SITE(174708), t263698, uint32_t(4)); }); });
(void)({ const Value t263699 = p3_104361; ({ const Value t263700[] = {listed({listed({Value((l_104347 - 0.018)), Value((-0.006))}), listed({Value(l_104347), Value(0.0)}), listed({Value((l_104347 - 0.018)), Value(0.006)})}), TX(17100), Value(0.0)}; invoke(t263699, NM(221), SITE(174709), t263700, uint32_t(3)); }); });
(void)({ const Value t263701 = p3_104361; ({ const Value t263702[] = {Value(0.0), Value((-0.019)), Value(0.03), Value(0.038), TX(4282), G.INK17_5335, Value(0.0), Value(0.005)}; invoke(t263701, NM(126), SITE(174710), t263702, uint32_t(8)); }); });
return undefined;
}
// M7 166480
Value f19883(Value a3_104539, Value b2_104540, Value up6_104512) { 
return ({ const Value t264049 = a3_104539; ({ const Value t264050[] = {Value(function(w19884, "", 2, {b2_104540, up6_104512}, 2))}; invoke(t264049, NM(16), SITE(174910), t264050, uint32_t(1)); }); });
}
// st3 166511
Value w19888(const Call& c) { Globals& G = *now_; (void)c;     Value t_104549 = c[0]; Value a2_104550 = c[1]; Value b_104551 = c[2]; 
return ({ const Value t264064[] = {Value(({ double t264065 = (num(t_104549) - num(a2_104550)); (t264065 / (num(b_104551) - num(a2_104550))); }))}; call(G.ease25_5364, undefined, t264064, uint32_t(1)); });
}
// stacks 166909
Value w19940(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104707 = c[0]; Value q2_104708 = c[1]; 
double many4_104709 = Jmin(3.0, std::floor((num(get(q2_104708, NM(2282), SITE(175303))) / 10.0))); double few_104710 = Jmod(num(get(q2_104708, NM(2282), SITE(175304))), 10.0);
{ double i_104711 = 0.0;
for (; (i_104711 < many4_104709); (i_104711 = (i_104711 + 1.0))) {
{
if (!truthy(i_104711)) {
(void)({ const Value t264544 = p_104707; ({ const Value t264545[] = {Value(0.295), Value(0.0), Value(function(w19941, "", 1, {}, 2))}; invoke(t264544, NM(431), SITE(175305), t264545, uint32_t(3)); }); });
}
(void)({ const Value t264546 = self; ({ const Value t264547[] = {p_104707, Value((0.295 + ((num(({ const Value t264548[] = {Value(4.0), Value(i_104711)}; call(G.hash_224, undefined, t264548, uint32_t(2)); })) - 0.5) * 0.012))), Value((i_104711 * 0.07))}; invoke(t264546, NM(941), SITE(175306), t264547, uint32_t(3)); }); });
}
} }
for (Walk t264549(listed({listed({Value(0.6), Value(5.0), Value(Jmax(0.0, (few_104710 - 5.0)))}), listed({Value((0.53 - ((few_104710 > 5.0) ? 0.085 : 0.0))), Value(0.0), Value(Jmin(5.0, few_104710))})})); t264549.next();) { const Value t264550 = listOf(t264549.now()); Value a2_104713 = element(t264550, 0.0); Value f3_104714 = element(t264550, 1.0); Value n3_104715 = element(t264550, 2.0);
{
if (truthy(n3_104715)) {
(void)({ const Value t264551 = p_104707; ({ const Value t264552[] = {a2_104713, Value(0.0), Value(function(w19942, "", 1, {}, 2))}; invoke(t264551, NM(431), SITE(175307), t264552, uint32_t(3)); }); });
}
{ double i_104717 = 0.0;
for (; less(Value(i_104717), n3_104715, 0); (i_104717 = (i_104717 + 1.0))) {
(void)({ const Value t264554 = self; ({ const Value t264555[] = {p_104707, add(a2_104713, Value(((num(({ const Value t264556[] = {Value(3.0), add(Value(i_104717), f3_104714)}; call(G.hash_224, undefined, t264556, uint32_t(2)); })) - 0.5) * 0.012))), Value((i_104717 * 0.021)), add(Value(i_104717), f3_104714)}; invoke(t264554, NM(147), SITE(175308), t264555, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// hole4 169173
Value w20260(const Call& c) { (void)c;     Value p_105830 = c[0]; Value a2_105831 = c[1]; Value b_105832 = c[2]; Value fresh4_105833 = c[3]; 
(void)({ const Value t267272 = p_105830; ({ const Value t267273[] = {a2_105831, b_105832, Value(0.05), Value(0.022), (truthy(fresh4_105833) ? TX(234) : TX(17568))}; invoke(t267272, NM(216), SITE(176634), t267273, uint32_t(5)); }); });
if (!truthy(fresh4_105833)) {
(void)({ const Value t267274 = p_105830; ({ const Value t267275[] = {a2_105831, b_105832, Value(0.034), Value(0.013), TX(17569), Value(0.0)}; invoke(t267274, NM(216), SITE(176635), t267275, uint32_t(6)); }); });
} else {
(void)({ const Value t267276 = p_105830; ({ const Value t267277[] = {a2_105831, add(b_105832, Value(0.012)), Value(0.02), TX(1661)}; invoke(t267276, NM(112), SITE(176636), t267277, uint32_t(4)); }); });
}
return undefined;
}
// back 169229
Value w20269(const Call& c) { Globals& G = *now_; (void)c;   const Value morning_105880 = c.fn->held_()[0]; const Value stop2_105879 = c.fn->held_()[1];  Value p_105881 = c[0]; Value w_105882 = c[1]; Value h4_105883 = c[2]; 
(void)({ const Value t267373[] = {p_105881, w_105882, h4_105883, listed({TX(17579), TX(17580)}), made(SHAPE(2058), {TX(17581)})}; call(G.room6_5492, undefined, t267373, uint32_t(5)); });
(void)({ const Value t267374[] = {p_105881, Value(0.42), Value(1.12), Value(1.05), Value(1.15), (truthy(morning_105880) ? TX(17582) : TX(17583)), (truthy(morning_105880) ? TX(17584) : TX(17316))}; call(G.window_2_5490, undefined, t267374, uint32_t(7)); });
if (!truthy(morning_105880)) {
{ double i_105884 = 0.0;
for (; (i_105884 < 5.0); (i_105884 = (i_105884 + 1.0))) {
(void)({ const Value t267376 = p_105881; ({ const Value t267377[] = {Value((0.5 + (num(({ const Value t267378[] = {Value(i_105884), Value(1.0)}; call(G.hash_224, undefined, t267378, uint32_t(2)); })) * 0.9))), Value((1.2 + (0.3 * num(({ const Value t267379[] = {Value(i_105884), Value(2.0)}; call(G.hash_224, undefined, t267379, uint32_t(2)); }))))), Value(0.03), Value(0.03), TX(4109), Value(0.0)}; invoke(t267376, NM(126), SITE(176686), t267377, uint32_t(6)); }); });
} }
}
(void)({ const Value t267380 = p_105881; ({ const Value t267381[] = {Value(3.62), Value(0.0), Value(0.82), Value(1.78), ({ const Value t267382 = p_105881; ({ const Value t267383[] = {Value(3.62), Value(0.0), Value(4.44), Value(0.0), listed({Value(0.0), TX(17585)}), listed({Value(0.3), TX(17586)}), listed({Value(1.0), TX(17587)})}; invoke(t267382, NM(236), SITE(176687), t267383, uint32_t(7)); }); }), G.INK21_5463, Value(0.05)}; invoke(t267380, NM(126), SITE(176688), t267381, uint32_t(7)); }); });
(void)({ const Value t267384 = p_105881; ({ const Value t267385[] = {Value(3.62), Value(1.16), Value(0.82), Value(0.02), TX(4111), Value(0.0)}; invoke(t267384, NM(126), SITE(176689), t267385, uint32_t(6)); }); });
for (Walk t267386(listed({Value(0.8), Value(1.26)})); t267386.next();) { Value y_105885 = t267386.now();
(void)({ const Value t267387 = p_105881; ({ const Value t267388[] = {Value(3.7), y_105885, Value(0.035), Value(0.26), TX(4163)}; invoke(t267387, NM(126), SITE(176690), t267388, uint32_t(5)); }); });
}
(void)({ const Value t267389 = p_105881; ({ const Value t267390[] = {Value(3.92), Value(1.32), Value(0.28), Value(0.34), TX(17588), G.INK21_5463, Value(0.003), Value(0.006)}; invoke(t267389, NM(126), SITE(176691), t267390, uint32_t(8)); }); });
{ double i_105886 = 0.0;
for (; (i_105886 < 4.0); (i_105886 = (i_105886 + 1.0))) {
(void)({ const Value t267392 = p_105881; ({ const Value t267393[] = {Value(3.96), Value((1.58 - (i_105886 * 0.065))), ({ Value t267394 = listed({Value(0.13), Value(0.15), Value(0.2), Value(0.16)}); element(t267394, i_105886); }), Value(0.014), TX(1636), Value(0.0)}; invoke(t267392, NM(126), SITE(176692), t267393, uint32_t(6)); }); });
} }
(void)({ const Value t267395 = p_105881; ({ const Value t267396[] = {Value(4.06), Value(1.645), Value(0.018), TX(337)}; invoke(t267395, NM(112), SITE(176693), t267396, uint32_t(4)); }); });
(void)({ const Value t267397[] = {p_105881, Value(1.25), Value(1.9)}; call(G.table9_5489, undefined, t267397, uint32_t(3)); });
(void)({ const Value t267398 = p_105881; ({ const Value t267399[] = {Value(1.5), Value(0.74), Value(function(w20270, "", 1, {}, 2))}; invoke(t267398, NM(431), SITE(176694), t267399, uint32_t(3)); }); });
(void)({ const Value t267400 = p_105881; ({ const Value t267401[] = {TX(17589), Value(1.71), Value(0.84), Value(0.085), TX(6277)}; invoke(t267400, NM(122), SITE(176695), t267401, uint32_t(5)); }); });
(void)({ const Value t267402 = p_105881; ({ const Value t267403[] = {TX(17590), TX(17591)}; invoke(t267402, NM(217), SITE(176696), t267403, uint32_t(2)); }); });
(void)({ const Value t267404 = p_105881; ({ const Value t267405[] = {listed({listed({Value(2.08), Value(0.8)}), listed({Value(2.46), Value(0.8)})}), TX(17592), Value(0.02)}; invoke(t267404, NM(183), SITE(176697), t267405, uint32_t(3)); }); });
(void)({ const Value t267406 = p_105881; ({ const Value t267407[] = {Value(2.95), Value(1.25), Value(0.2), Value(0.3), TX(17593), G.INK21_5463, Value(0.02)}; invoke(t267406, NM(126), SITE(176698), t267407, uint32_t(7)); }); });
(void)({ const Value t267408 = p_105881; ({ const Value t267409[] = {Value(3.05), Value(1.37), Value(0.062), TX(17486)}; invoke(t267408, NM(112), SITE(176699), t267409, uint32_t(4)); }); });
{ double i_105888 = 0.0;
for (; (i_105888 < 8.0); (i_105888 = (i_105888 + 1.0))) {
(void)({ const Value t267411 = p_105881; ({ const Value t267412[] = {Value((3.05 + (num(({ const Value t267413[] = {Value((i_105888 * 0.7))}; call(G.cos10_5467, undefined, t267413, uint32_t(1)); })) * 0.04))), Value((1.37 + (num(({ const Value t267414[] = {Value((i_105888 * 0.7))}; call(G.sin11_5466, undefined, t267414, uint32_t(1)); })) * 0.04))), Value(0.008), TX(3722), Value(0.0)}; invoke(t267411, NM(112), SITE(176700), t267412, uint32_t(5)); }); });
} }
(void)({ const Value t267415 = p_105881; ({ const Value t267416[] = {Value(2.93), Value(1.53), Value(0.24), Value(0.04), TX(17594)}; invoke(t267415, NM(126), SITE(176701), t267416, uint32_t(5)); }); });
if (!truthy(stop2_105879)) {
{
(void)({ const Value t267417 = p_105881; ({ const Value t267418[] = {({ const Value t267419 = global(NM(154), SITE(176702)); ({ const Value t267420[] = {made(SHAPE(11), {Value(60.0)}), Value(function(w20271, "", 2, {}, 2))}; invoke(t267419, NM(100), SITE(176703), t267420, uint32_t(2)); }); }), TX(17594), Value(0.012)}; invoke(t267417, NM(183), SITE(176704), t267418, uint32_t(3)); }); });
}
} else {
(void)({ const Value t267421 = p_105881; ({ const Value t267422[] = {listed({listed({Value(2.94), Value(1.6)}), listed({Value(3.16), Value(1.6)})}), TX(17594), Value(0.05)}; invoke(t267421, NM(255), SITE(176705), t267422, uint32_t(3)); }); });
}
return undefined;
}
// over 170260
Value w20448(const Call& c) { (void)c;     Value p_106310 = c[0]; 
for (Walk t268810(listed({Value(2.6), Value(5.0)})); t268810.next();) { Value a2_106311 = t268810.now();
{
(void)({ const Value t268811 = p_106310; ({ const Value t268812[] = {listed({listed({a2_106311, Value(5.0)}), listed({a2_106311, Value(2.62)})}), TX(5572), Value(0.015)}; invoke(t268811, NM(183), SITE(177323), t268812, uint32_t(3)); }); });
(void)({ const Value t268813 = p_106310; ({ const Value t268814[] = {listed({listed({Value((num(a2_106311) - 0.25)), Value(2.48)}), listed({add(a2_106311, Value(0.25)), Value(2.48)}), listed({add(a2_106311, Value(0.11)), Value(2.66)}), listed({Value((num(a2_106311) - 0.11)), Value(2.66)})}), TX(16854)}; invoke(t268813, NM(221), SITE(177324), t268814, uint32_t(2)); }); });
(void)({ const Value t268815 = p_106310; ({ const Value t268816[] = {a2_106311, Value(2.46), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t268815, NM(314), SITE(177325), t268816, uint32_t(5)); }); });
}
}
return undefined;
}
// function 170421
Value w20471(const Call& c) { Globals& G = *now_; (void)c;     Value p_106394 = c[0]; Value w_106395 = c[1]; Value h4_106396 = c[2]; 
(void)({ const Value t268967[] = {p_106394, w_106395, h4_106396, made(SHAPE(2699), {Value(0.36)})}; call(G.FAR13_5514, undefined, t268967, uint32_t(4)); });
(void)({ const Value t268968[] = {p_106394, Value(1.5), Value((num(h4_106396) - 0.16)), Value(0.5), Value(0.5)}; call(G.cloud_5474, undefined, t268968, uint32_t(5)); });
(void)({ const Value t268969 = p_106394; ({ const Value t268970[] = {Value(1.2), Value(((num(h4_106396) * 0.36) - 0.24)), Value(function(w20472, "", 1, {}, 2)), Value(0.0), Value(0.55)}; invoke(t268969, NM(431), SITE(177405), t268970, uint32_t(5)); }); });
return undefined;
}
// doorstep 170489
Value w20491(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106449 = c[0]; 
return ({ const Value t269085[] = {Value(1.0), Value(0.0), Value(function(w20492, "", 3, {}, 2)), made(SHAPE(2823), {listed({Value(236.0), Value(228.0), Value(208.0)}), listed({listed({Value(0.8), Value(0.5), Value(0.6), Value(0.5), listed({Value(255.0), Value(244.0), Value(210.0)}), Value(0.3)})}), listed({listed({Value(0.5), TX(17888), Value((-14.0)), Value(0.3), Value(0.6)})}), Value(function(w20493, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t269085, uint32_t(4)); });
}
// function 170833
Value w20565(const Call& c) { Globals& G = *now_; (void)c;     Value p_106685 = c[0]; Value w_106686 = c[1]; Value h4_106687 = c[2]; 
(void)({ const Value t269683[] = {p_106685, w_106686, h4_106687, TX(17767), TX(17768)}; call(G.night10_5427, undefined, t269683, uint32_t(5)); });
for (Walk t269684(listed({listed({Value(0.12), TX(17771)}), listed({Value(1.42), TX(17772)})})); t269684.next();) { const Value t269685 = listOf(t269684.now()); Value a2_106688 = element(t269685, 0.0); Value c2_106689 = element(t269685, 1.0);
{
(void)({ const Value t269686 = p_106685; ({ const Value t269687[] = {Value((num(a2_106688) - 0.3)), Value((num(h4_106687) * 0.2)), Value(0.72), Value((num(h4_106687) * 0.4)), c2_106689}; invoke(t269686, NM(126), SITE(177740), t269687, uint32_t(5)); }); });
(void)({ const Value t269688 = p_106685; ({ const Value t269689[] = {listed({listed({Value((num(a2_106688) - 0.4)), Value((num(h4_106687) * 0.6))}), listed({add(a2_106688, Value(0.5)), Value((num(h4_106687) * 0.6))}), listed({add(a2_106688, Value(0.36)), Value((num(h4_106687) * 0.74))}), listed({Value((num(a2_106688) - 0.26)), Value((num(h4_106687) * 0.74))})}), TX(17774)}; invoke(t269688, NM(221), SITE(177741), t269689, uint32_t(2)); }); });
(void)({ const Value t269690 = p_106685; ({ const Value t269691[] = {a2_106688, Value((num(h4_106687) * 0.2)), Value(0.16), Value((num(h4_106687) * 0.26)), TX(17737)}; invoke(t269690, NM(126), SITE(177742), t269691, uint32_t(5)); }); });
}
}
(void)({ const Value t269692 = p_106685; ({ const Value t269693[] = {Value((-0.1)), Value((-0.1)), add(w_106686, Value(0.2)), Value((num(h4_106687) * 0.32)), TX(17683), Value(0.0)}; invoke(t269692, NM(126), SITE(177743), t269693, uint32_t(6)); }); });
return undefined;
}
// bertdusk 171121
Value w20622(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106865 = c[0]; 
return ({ const Value t270104[] = {Value(1.8), Value(0.0), Value(function(w20623, "", 3, {}, 2)), made(SHAPE(2834), {listed({Value(150.0), Value(132.0), Value(150.0)}), listed({listed({Value(0.8), Value(0.8), Value(1.0), Value(0.9), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.6)})}), listed({listed({Value(1.0), TX(4593), Value((-16.0)), Value(0.6), Value(0.8)})}), Value(function(w20625, "live", 3, {}, 2)), Value(function(w20627, "over", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t270104, uint32_t(4)); });
}
// after 171675
Value w20716(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value id_107079 = c[0]; Value k_107080 = c[1]; 
return ({ const Value t270888 = G.tale_4867; ({ const Value t270889[] = {get(self, NM(77), SITE(178687)), id_107079, k_107080}; invoke(t270888, NM(1328), SITE(178688), t270889, uint32_t(3)); }); });
}
// deal 172101
Value w20788(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_107225 = c[0]; 
return ({ const Value t271572[] = {get(self, NM(106), SITE(179466)), made(SHAPE(2879), {id_107225, ({ const Value t271577 = ({ Value t271574; t271574 = ({ const Value t271575 = get(self, NM(3524), SITE(179467)); const Value t271576 = get(t271575, NM(422), SITE(179468)); if (t271576.none()) goto L271573; call(t271576, t271575, nullptr, uint32_t(0)); }); L271573: t271574; }); !t271577.none() ? t271577 : Value(2.0); })})}; call(G.newCareer_6760, undefined, t271572, uint32_t(2)); });
}
// function 172200
Value w20839(const Call& c) { Globals& G = *now_; (void)c;   const Value keys4_107336 = c.fn->held_()[0];  Value x_107342 = c[0]; 
return glue({TX(18294), ({ const Value t271992[] = {element(keys4_107336, x_107342)}; call(G.h3_5539, undefined, t271992, uint32_t(1)); }), TX(18295)});
}
// function 172252
Value w20868(const Call& c) { (void)c;   const Value g_107408 = c.fn->held_()[0];   
return glue({TX(18343), ({ const Value t272150 = ({ const Value t272148 = get(g_107408, NM(74), SITE(180059)); ({ const Value t272149[] = {Value(function(w20869, "", 1, {}, 2))}; invoke(t272148, NM(16), SITE(180060), t272149, uint32_t(1)); }); }); ({ const Value t272151[] = {TX(2)}; invoke(t272150, NM(17), SITE(180061), t272151, uint32_t(1)); }); }), TX(2694)});
}
// function 173810
Value w21080(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273492[] = {Value(1.0)}; call(G.next2_5740, undefined, t273492, uint32_t(1)); });
}
// function 173813
Value w21082(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6022();
if (equal(get(G.S36_5579, NM(1019), SITE(181334)), TX(38))) {
(void)f6042();
}
return undefined;
}
// rules 174112
Value w21133(const Call& c) { Globals& G = *now_; (void)c;      
Value m3_107739 = ({ const Value t273737[] = {get(G.S36_5579, NM(422), SITE(181610)), call(G.ruled2_5652, undefined, nullptr, uint32_t(0))}; call(G.changed_4007, undefined, t273737, uint32_t(2)); }); Value fr_107740 = get(({ Value t273738 = G.LEVELS3_4006; element(t273738, get(G.S36_5579, NM(422), SITE(181611))); }), NM(470), SITE(181612));
return glue({TX(18586), (truthy(get(G.S36_5579, NM(1783), SITE(181613))) ? TX(6444) : TX(2)), TX(13930), ({ const Value t273739[] = {get(G.S36_5579, NM(422), SITE(181614)), call(G.ruled2_5652, undefined, nullptr, uint32_t(0))}; call(G.levelName_4008, undefined, t273739, uint32_t(2)); }), TX(2762), (truthy(lengthOf(m3_107739, SITE(181615))) ? TX(18587) : TX(18588)), TX(2649), ({ const Value t273742 = ({ const Value t273740 = G.GROUPS_4004; ({ const Value t273741[] = {Value(function(w21134, "", 1, {fr_107740, m3_107739}, 2))}; invoke(t273740, NM(16), SITE(181616), t273741, uint32_t(1)); }); }); ({ const Value t273743[] = {TX(2)}; invoke(t273742, NM(17), SITE(181617), t273743, uint32_t(1)); }); })});
}
// function 174862
Value w21308(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274667 = G.tour_5823; ({ const Value t274668[] = {Value(1.0)}; invoke(t274667, NM(2385), SITE(182415), t274668, uint32_t(1)); }); });
}
// function 175469
Value w21357(const Call& c) { Globals& G = *now_; (void)c;   const Value k_107968 = c.fn->held_()[0];   
(void)({ const Value t274811 = k_107968; set(G.WARM_37, NM(135), t274811, SITE(182576)); t274811; });
return undefined;
}
void endOf23() {}
extern const Place PLACES23[] = {{(const void*)f15, "roadshape.js:69 surfaces"},
{(const void*)f82, "shadows.js:40 turn5"},
{(const void*)w115, "mould.js:24 function"},
{(const void*)w189, "waterface.js:47 function"},
{(const void*)w222, "germanydom.js:26 function"},
{(const void*)w236, "alpsview.js:14 function"},
{(const void*)f317, "road.js:86 plain11"},
{(const void*)w352, "road.js:154 function"},
{(const void*)f467, "roadfine.js:66 lower2"},
{(const void*)w687, "fauna.js:216 function"},
{(const void*)w777, "stationroom.js:79 function"},
{(const void*)w792, "stationroom.js:99 function"},
{(const void*)f800, "roadstop.js:19 run9"},
{(const void*)w865, "restplace.js:43 function"},
{(const void*)w881, "restplace.js:63 function"},
{(const void*)w918, "stationlocal.js:60 function"},
{(const void*)g984, "stationlocal.js:108 function"}, {(const void*)w984, "stationlocal.js:108 function"},
{(const void*)g985, "stationlocal.js:108 roll4"}, {(const void*)w985, "stationlocal.js:108 roll4"},
{(const void*)w1000, "stationlocal.js:114 function"},
{(const void*)g1033, "stationlocal.js:127 function"}, {(const void*)w1033, "stationlocal.js:127 function"},
{(const void*)w1117, "stationwild.js:19 function"},
{(const void*)g1125, "stationwild.js:23 function"}, {(const void*)w1125, "stationwild.js:23 function"},
{(const void*)g1130, "stationwild.js:25 function"}, {(const void*)w1130, "stationwild.js:25 function"},
{(const void*)w1184, "stationwild.js:53 function"},
{(const void*)f1244, "stationrest.js:16 pose3"},
{(const void*)w1320, "stationrest.js:74 function"},
{(const void*)w1362, "stationmoonrest.js:40 function"},
{(const void*)g1455, "stationmoon.js:35 function"}, {(const void*)w1455, "stationmoon.js:35 function"},
{(const void*)f1470, "stationway.js:28 via"},
{(const void*)w1497, "africabeasts.js:87 function"},
{(const void*)w1629, "carart.js:1301 function"},
{(const void*)g1703, "cloudpaint.js:49 billow"}, {(const void*)w1703, "cloudpaint.js:49 billow"},
{(const void*)g1704, "cloudpaint.js:58 box10"}, {(const void*)w1704, "cloudpaint.js:58 box10"},
{(const void*)w1891, "roadpaint.js:69 function"},
{(const void*)w1971, "roadview.js:135 function"},
{(const void*)f2067, "roadview.js:445 mat5"}, {(const void*)w2067, "roadview.js:445 mat5"},
{(const void*)f2092, "roadview.js:491 put6"}, {(const void*)w2092, "roadview.js:491 put6"},
{(const void*)f2223, "roadview.js:168 onGround"}, {(const void*)w2223, "roadview.js:168 onGround"},
{(const void*)w2331, "roadview.js:762 function"},
{(const void*)w2358, "roadview.js:814 function"},
{(const void*)f2373, "alpsland.js:45 Yb"}, {(const void*)w2373, "alpsland.js:45 Yb"},
{(const void*)f2399, "nevadaview.js:76 haze2"},
{(const void*)w2434, "nevadaview.js:132 function"},
{(const void*)w2576, "nevadacity.js:155 function"},
{(const void*)f2639, "africaview.js:106 water2"},
{(const void*)f2702, "asiaview.js:81 hi"},
{(const void*)f2829, "asiaplaces.js:137 citystreet"},
{(const void*)f2851, "africaplaces.js:62 either3"},
{(const void*)w2872, "africaplaces.js:108 function"},
{(const void*)f2979, "floridaplaces.js:126 at14"},
{(const void*)f3206, "mooncity.js:219 under4"},
{(const void*)f3207, "mooncity.js:223 overDome"},
{(const void*)w3216, "mooncity.js:231 function"},
{(const void*)w3235, "moonsky.js:12 after"},
{(const void*)w3309, "mooncars.js:31 function"},
{(const void*)f3314, "moonrest.js:19 frame5"},
{(const void*)f3452, "japantokyo.js:113 vend"},
{(const void*)w3568, "japansights.js:20 function"},
{(const void*)w3669, "coarse.js:46 function"},
{(const void*)f3687, "coarse.js:81 foot8"},
{(const void*)f3769, "bridges.js:11 build5"},
{(const void*)f3793, "bridges.js:43 W8"},
{(const void*)f3798, "fans.js:29 fan2"},
{(const void*)f3878, "mend.js:19 side7"},
{(const void*)f4056, "form3.js:194 Y"},
{(const void*)w4065, "houses.js:13 function"},
{(const void*)f4083, "houses.js:31 street7"},
{(const void*)f4186, "meet.js:17 at14"},
{(const void*)f4220, "meet.js:114 at14"},
{(const void*)f4227, "meet.js:127 Q2"},
{(const void*)f4313, "skin.js:10 find2"},
{(const void*)w4412, "solid.js:50 function"},
{(const void*)w4518, "solid.js:131 function"},
{(const void*)f4549, "traffic.js:19 round9"},
{(const void*)w4693, "fork.js:13 P14"},
{(const void*)w4863, "builder.js:15 function"},
{(const void*)w4883, "builder.js:41 function"},
{(const void*)w4894, "builder.js:51 function"},
{(const void*)w4978, "career.js:180 function"},
{(const void*)w4999, "career.js:290 function"},
{(const void*)w5003, "career.js:350 function"},
{(const void*)w5081, "career.js:690 function"},
{(const void*)w5092, "career.js:716 function"},
{(const void*)w5177, "career.js:922 function"},
{(const void*)w5202, "career.js:931 function"},
{(const void*)w5311, "shopmarta.js:20 function"},
{(const void*)w5453, "shopdrive.js:37 function"},
{(const void*)w5487, "shophome.js:48 function"},
{(const void*)w5644, "shopshed.js:219 function"},
{(const void*)w5690, "shopshed.js:263 function"},
{(const void*)w5735, "shoppaint.js:12 at"},
{(const void*)w5840, "shopacts.js:141 function"},
{(const void*)f5874, "shopvoice.js:76 talk2"},
{(const void*)f5881, "shopdeal.js:25 worn3"},
{(const void*)f5914, "shopdeal.js:111 filmOf2"},
{(const void*)w5957, "shopbig.js:54 function"},
{(const void*)f6028, "main.js:98 tryOut"},
{(const void*)f6043, "main.js:205 lowAt"},
{(const void*)w6064, "main.js:452 function"},
{(const void*)f6075, "main.js:511 bare5"},
{(const void*)w6345, "dials2.js:230 function"},
{(const void*)w6398, "dials2.js:364 function"},
{(const void*)w6498, "dials.js:117 every"},
{(const void*)w6503, "dials.js:124 small"},
{(const void*)w6521, "dials.js:143 poly"},
{(const void*)w6612, "dials.js:343 V"},
{(const void*)w6669, "dials.js:421 pos"},
{(const void*)w6702, "dials.js:458 P"},
{(const void*)w6784, "clocks.js:67 on"},
{(const void*)w6857, "clocks.js:268 function"},
{(const void*)w6908, "report.js:24 event"},
{(const void*)w7033, "townfolk.js:30 function"},
{(const void*)w7037, "flow.js:22 turn"},
{(const void*)w7126, "water.js:64 function"},
{(const void*)w7139, "waterface.js:29 still3"},
{(const void*)w7210, "germanchurches.js:23 function"},
{(const void*)w7392, "alpsview.js:165 camp"},
{(const void*)f7505, "germanyland.js:37 W8"},
{(const void*)w7520, "germanyland.js:57 near22"},
{(const void*)w7661, "europe.js:14 function"},
{(const void*)w7760, "roadhorn.js:69 function"},
{(const void*)w7781, "roadfast.js:27 send"},
{(const void*)w7816, "roadfast.js:82 function"},
{(const void*)w8072, "figure.js:48 ground"},
{(const void*)w8078, "figure.js:54 fan"},
{(const void*)w8129, "figure.js:105 tree"},
{(const void*)w8219, "roadbeasts.js:41 eye"},
{(const void*)w8221, "nature.js:6 lin"},
{(const void*)w8273, "roadyard.js:12 beside"},
{(const void*)w8279, "roadyard.js:15 slope"},
{(const void*)w8286, "roadyard.js:51 opens"},
{(const void*)g8325, "stationroom.js:37 sit"}, {(const void*)w8325, "stationroom.js:37 sit"},
{(const void*)w8384, "roadstop.js:136 function"},
{(const void*)f8387, "roadstop.js:157 try_"},
{(const void*)w8435, "stationlocal.js:26 function"},
{(const void*)g8438, "stationlocal.js:29 function"}, {(const void*)w8438, "stationlocal.js:29 function"},
{(const void*)w8590, "stationlife.js:46 moved"},
{(const void*)w8613, "stationlife.js:87 enter"},
{(const void*)w8635, "stationlife.js:105 out"},
{(const void*)w8688, "stationlife.js:176 function"},
{(const void*)w8706, "stationlife.js:191 covered"},
{(const void*)w8809, "stationlife.js:266 water"},
{(const void*)w8915, "paint.js:85 draw"},
{(const void*)w8941, "carart.js:1165 function"},
{(const void*)w8954, "carart.js:1284 HAT"},
{(const void*)w9041, "shopthings.js:1 can"},
{(const void*)f9116, "roadage.js:72 put6"},
{(const void*)w9263, "clouds.js:93 function"},
{(const void*)w9270, "clouds.js:119 blend_"},
{(const void*)w9284, "clouds.js:160 ink"},
{(const void*)w9353, "wild.js:57 seat"},
{(const void*)w9512, "shopthings.js:49 boxstand"},
{(const void*)w9568, "shopthings.js:128 function"},
{(const void*)w9588, "shopwrecks.js:4 lift"},
{(const void*)f9906, "alpsvillage.js:67 H6"},
{(const void*)w9943, "alpsland.js:25 share"},
{(const void*)w9947, "alpsland.js:29 function"},
{(const void*)w10003, "alpslittles.js:6 table4"},
{(const void*)w10013, "alpslittles.js:25 washing"},
{(const void*)w10068, "alps.js:49 species"},
{(const void*)w10070, "alps.js:65 function"},
{(const void*)w10100, "nevadaview.js:20 neonText"},
{(const void*)w10111, "nevadaview.js:33 prickly"},
{(const void*)w10156, "nevadaview.js:209 trailers"},
{(const void*)w10179, "nevadaview.js:248 straight"},
{(const void*)w10238, "nevadaview.js:341 shop"},
{(const void*)w10321, "nevadaregions.js:6 dry"},
{(const void*)w10398, "nevadasights.js:33 trackcamp"},
{(const void*)w10531, "nevadalittles.js:19 function"},
{(const void*)w10639, "nevadalittles.js:153 petrilogs"},
{(const void*)w10700, "nevadacity.js:64 lightvault"},
{(const void*)w10748, "nevada.js:52 species"},
{(const void*)f10772, "africaplants.js:19 h4"},
{(const void*)w11091, "africamarket.js:27 function"},
{(const void*)w11114, "africamarket.js:44 mats"},
{(const void*)w11128, "africamarket.js:79 function"},
{(const void*)w11204, "asiaview.js:217 temple"},
{(const void*)w11621, "asiabazaar.js:17 greens"},
{(const void*)w11816, "floridaview.js:193 bigorange"},
{(const void*)w11825, "floridaview.js:204 funpark"},
{(const void*)w11840, "floridaview.js:224 swimmer"},
{(const void*)w11857, "floridaview.js:242 function"},
{(const void*)w11859, "floridaview.js:244 whale"},
{(const void*)w11902, "floridaview.js:293 roosters"},
{(const void*)w11930, "floridaplaces.js:13 folkAt"},
{(const void*)w11989, "floridaplaces.js:181 dunewalk"},
{(const void*)w12047, "floridaplaces.js:235 function"},
{(const void*)w12064, "floridaplaces.js:251 pace3"},
{(const void*)w12120, "floridacity.js:25 at"},
{(const void*)w12167, "florida.js:65 function"},
{(const void*)w12228, "moonplace.js:25 chapter"},
{(const void*)w12303, "moontown.js:14 win2"},
{(const void*)w12356, "moontown.js:81 orchard"},
{(const void*)w12370, "moontown.js:99 stall"},
{(const void*)w12537, "moonsights.js:22 iceworks"},
{(const void*)w12673, "dream.js:34 species"},
{(const void*)w12847, "japanplaces.js:17 farmhouse"},
{(const void*)w12900, "japanplaces.js:71 noticeboard"},
{(const void*)w12908, "japanplaces.js:76 function"},
{(const void*)w12944, "japanlittles.js:19 function"},
{(const void*)w12966, "japanlittles.js:57 honestystall"},
{(const void*)w13020, "japanlittles.js:107 jogger"},
{(const void*)w13043, "japanlittles.js:131 deerpark"},
{(const void*)w13135, "japan.js:91 function"},
{(const void*)w13175, "stamps.js:30 go4"},
{(const void*)w13191, "stamps.js:55 function"},
{(const void*)w13213, "gallery.js:6 roofed"},
{(const void*)w13219, "rails.js:15 function"},
{(const void*)w13295, "sites.js:30 pole"},
{(const void*)f13340, "sites.js:92 P14"},
{(const void*)w13451, "mend.js:5 B9"},
{(const void*)w13455, "mend.js:9 function"},
{(const void*)f13505, "close.js:27 at14"},
{(const void*)w13624, "moon.js:126 function"},
{(const void*)w13629, "moon.js:127 function"},
{(const void*)w13650, "moon.js:139 function"},
{(const void*)f13751, "moon.js:202 r"},
{(const void*)w13927, "wetland.js:6 function"},
{(const void*)w13999, "scene.js:107 function"},
{(const void*)w14008, "scene.js:116 function"},
{(const void*)f14047, "scene.js:135 made4"},
{(const void*)w14230, "sky.js:16 one8"},
{(const void*)w14245, "sky.js:64 draw"},
{(const void*)w14263, "pen.js:24 _"},
{(const void*)w14264, "pen.js:25 f"},
{(const void*)w14337, "traffic.js:83 back"},
{(const void*)w14433, "traffic.js:268 back"},
{(const void*)w14511, "traffic.js:406 nose"},
{(const void*)w14547, "traffic.js:467 back"},
{(const void*)w14552, "traffic.js:469 nose"},
{(const void*)w14557, "traffic.js:474 lid"},
{(const void*)w14570, "traffic.js:500 first"},
{(const void*)w14603, "traffic.js:557 front"},
{(const void*)w14690, "traffic.js:675 back"},
{(const void*)w14691, "traffic.js:675 function"},
{(const void*)w14816, "young.js:116 dash"},
{(const void*)w14951, "street.js:532 dash"},
{(const void*)w15041, "cars3.js:8 rocker"},
{(const void*)f15048, "cars3.js:54 F6"},
{(const void*)w15147, "groupc.js:11 rod"},
{(const void*)w15165, "groupc.js:192 dash"},
{(const void*)w15274, "out.js:22 function"},
{(const void*)w15316, "maker.js:9 mips"},
{(const void*)w15482, "others.js:16 keyOf"},
{(const void*)w15547, "hall.js:10 function"},
{(const void*)w15588, "view.js:61 function"},
{(const void*)w15638, "view.js:138 function"},
{(const void*)w15782, "sides.js:7 wall3"},
{(const void*)w15830, "cab.js:72 function"},
{(const void*)w15917, "scene.js:152 sweep"},
{(const void*)w16034, "scene.js:610 cheer"},
{(const void*)f16181, "strip.js:84 X"},
{(const void*)w16224, "profile.js:14 use"},
{(const void*)w16251, "garage.js:36 end"},
{(const void*)w16349, "crowd.js:214 function"},
{(const void*)w16365, "crowd.js:240 function"},
{(const void*)w16401, "crowd.js:289 function"},
{(const void*)w16419, "surroundlife.js:15 function"},
{(const void*)w16474, "surroundlife.js:72 function"},
{(const void*)w16481, "surroundlife.js:79 function"},
{(const void*)w16530, "surroundlife.js:131 function"},
{(const void*)w16741, "surround.js:142 function"},
{(const void*)w16904, "station.js:126 function"},
{(const void*)w16905, "station.js:126 function"},
{(const void*)f16997, "radio.js:53 G16"},
{(const void*)w17009, "announcer.js:27 function"},
{(const void*)w17014, "announcer.js:33 tend"},
{(const void*)w17048, "announcer.js:70 function"},
{(const void*)w17070, "announcer.js:91 function"},
{(const void*)w17086, "announcer.js:104 function"},
{(const void*)w17094, "announcer.js:111 duo"},
{(const void*)w17234, "venue.js:99 floor"},
{(const void*)f17244, "venue.js:108 day17"},
{(const void*)w17264, "venue.js:127 function"},
{(const void*)w17276, "venue.js:150 roam"},
{(const void*)w17294, "venue.js:164 flat10"},
{(const void*)w17337, "roadaid.js:52 ahead2"},
{(const void*)w17535, "builder.js:10 function"},
{(const void*)w17644, "story.js:223 none"},
{(const void*)w17656, "story.js:245 ask"},
{(const void*)w17709, "story.js:326 tease"},
{(const void*)w17710, "story.js:327 lines"},
{(const void*)w17732, "story.js:363 none"},
{(const void*)w17740, "story.js:372 none"},
{(const void*)w17815, "story.js:511 function"},
{(const void*)w17829, "career.js:15 money"},
{(const void*)w17927, "career.js:285 beats"},
{(const void*)w17947, "career.js:315 dealer"},
{(const void*)w18027, "career.js:491 ok"},
{(const void*)w18075, "career.js:503 ok"},
{(const void*)w18092, "career.js:552 function"},
{(const void*)w18184, "career.js:638 fits"},
{(const void*)w18213, "career.js:692 guestFor"},
{(const void*)w18215, "career.js:701 noRoof"},
{(const void*)w18248, "career.js:913 shortly"},
{(const void*)w18338, "career.js:1016 function"},
{(const void*)w18460, "careerrun.js:87 wait"},
{(const void*)w18493, "shoprudy.js:59 lampOf2"},
{(const void*)w18610, "shopollie.js:1 BEAM"},
{(const void*)w18632, "shopollie.js:1 plan"},
{(const void*)w18736, "shopollie.js:119 weeks"},
{(const void*)w18818, "shophome.js:1 STORIES"},
{(const void*)w18929, "shophome.js:77 function"},
{(const void*)w18997, "shophome.js:135 at"},
{(const void*)w19011, "shophome.js:139 function"},
{(const void*)w19044, "shopshed.js:45 function"},
{(const void*)w19094, "shopshed.js:94 function"},
{(const void*)w19158, "shoppaint.js:5 on7"},
{(const void*)w19212, "shoplife.js:22 at"},
{(const void*)w19249, "shoplife.js:32 function"},
{(const void*)w19415, "shop.js:30 function"},
{(const void*)f19466, "shop.js:83 layer"},
{(const void*)w19645, "shopfilm.js:28 sounds"},
{(const void*)w19686, "firstplaces.js:18 tree4"},
{(const void*)w19733, "firstplaces.js:117 posts"},
{(const void*)w19840, "firstevening.js:153 function"},
{(const void*)f19883, "firstevening.js:189 M7"},
{(const void*)w19888, "tin.js:7 st3"},
{(const void*)w19940, "tin.js:104 stacks"},
{(const void*)w20260, "storyart.js:39 hole4"},
{(const void*)w20269, "storyart.js:52 back"},
{(const void*)w20448, "storyart.js:150 over"},
{(const void*)w20471, "storyart.js:173 function"},
{(const void*)w20491, "storyart.js:181 doorstep"},
{(const void*)w20565, "storyart.js:207 function"},
{(const void*)w20622, "storyart.js:228 bertdusk"},
{(const void*)w20716, "careerview.js:71 after"},
{(const void*)w20788, "careerview.js:168 deal"},
{(const void*)w20839, "careerview.js:217 function"},
{(const void*)w20868, "careerview.js:251 function"},
{(const void*)w21080, "main.js:300 function"},
{(const void*)w21082, "main.js:300 function"},
{(const void*)w21133, "main.js:365 rules"},
{(const void*)w21308, "main.js:500 function"},
{(const void*)w21357, "main.js:624 function"},
{(const void*)endOf23, nullptr}};
extern const size_t PLACED23 = sizeof PLACES23 / sizeof(Place);
