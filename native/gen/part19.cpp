#include "game.hpp"
// function 9621
Value w213(const Call& c) { Globals& G = *now_; (void)c;   const Value sh2_7004 = c.fn->held_()[0]; const Value all6_7008 = c.fn->held_()[1]; const Value name_7003 = c.fn->held_()[2]; const Value kind3_7006 = c.fn->held_()[3];  Value l_7024 = c[0]; 
return Value((f211(l_7024, sh2_7004, all6_7008, name_7003, kind3_7006) || less(({ const Value t2086[] = {l_7024}; call(G.round_332, undefined, t2086, uint32_t(1)); }), Value(0.034), 0)));
}
// function 9625
Value w215(const Call& c) { Globals& G = *now_; (void)c;   const Value x_7025 = c.fn->held_()[0]; const Value y_7026 = c.fn->held_()[1];  Value l_7027 = c[0]; 
return ({ const Value t2090[] = {l_7027, x_7025, y_7026}; call(G.inside_333, undefined, t2090, uint32_t(3)); });
}
// area 9841
Value w234(const Call& c) { (void)c;   Box* P14_7213 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value col_7211 = c.fn->held_()[1]; const Value c2_7195 = c.fn->held_()[2]; const bool edge5_7209 = truthy(c.fn->held_()[3]); const Value ink_7204 = c.fn->held_()[4]; const double w0_7208 = num(c.fn->held_()[5]); const Value mat5_7205 = c.fn->held_()[6];  Value l_7221 = c[0]; Value q2_7222 = c[1]; Value t2200 = c[2]; if (t2200.undef()) t2200 = Value(true); Value s2_7223 = t2200; 
(void)({ const Value t2201 = P14_7213->v; ({ const Value t2202[] = {l_7221}; invoke(t2201, NM(371), SITE(1313), t2202, uint32_t(1)); }); });
if (truthy(q2_7222)) {
{
(void)({ const Value t2203 = f231(q2_7222, mat5_7205); set(c2_7195, NM(49), t2203, SITE(1314)); t2203; });
(void)({ const Value t2204 = c2_7195; invoke(t2204, NM(74), SITE(1315), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t2205 = s2_7223; !truthy(t2205) ? t2205 : Value((edge5_7209 || !truthy(q2_7222))); }))) {
{
(void)({ const Value t2206 = ink_7204; set(c2_7195, NM(146), t2206, SITE(1316)); t2206; });
(void)({ const double t2207 = w0_7208; set(c2_7195, NM(147), Value(t2207), SITE(1317)); t2207; });
(void)({ const Value t2208 = c2_7195; invoke(t2208, NM(150), SITE(1318), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// flood 9902
Value w243(const Call& c) { (void)c;   const Value L2_7198 = c.fn->held_()[0]; Box* P14_7213 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_7195 = c.fn->held_()[2]; const Value Y_7207 = c.fn->held_()[3]; const Value css11_7196 = c.fn->held_()[4]; const double y_7203 = num(c.fn->held_()[5]); const double m3_7200 = num(c.fn->held_()[6]);  Value l_7263 = c[0]; Value t2261 = c[1]; if (t2261.undef()) t2261 = Value(0.4); Value a2_7264 = t2261; Value t2262 = c[2]; if (t2262.undef()) t2262 = Value(0.0); Value p_7265 = t2262; 
double v_7266 = (num(({ const Value t2263 = L2_7198; ({ const Value t2264[] = {p_7265}; invoke(t2263, NM(390), SITE(1346), t2264, uint32_t(1)); }); })) * num(a2_7264));
if ((v_7266 < 0.01)) {
return undefined;
}
(void)({ const Value t2265 = P14_7213->v; ({ const Value t2266[] = {l_7263}; invoke(t2265, NM(371), SITE(1347), t2266, uint32_t(1)); }); });
double a0_7267 = 1000000000.0; double a1_7268 = (-1000000000.0);
for (Walk t2267(l_7263); t2267.next();) { const Value t2268 = listOf(t2267.now()); Value b_7270 = element(t2268, 1.0);
{
(void)(a0_7267 = Jmin(a0_7267, num(b_7270)));
(void)(a1_7268 = Jmax(a1_7268, num(b_7270)));
}
}
Value G14_7269 = ({ const Value t2269 = c2_7195; ({ const Value t2270[] = {Value(0.0), Value(f230(Value(a0_7267), y_7203, m3_7200)), Value(0.0), Value(f230(Value(a1_7268), y_7203, m3_7200))}; invoke(t2269, NM(66), SITE(1348), t2270, uint32_t(4)); }); });
(void)({ const Value t2271 = G14_7269; ({ const Value t2272[] = {Value(0.0), ({ const Value t2273[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value(Jmin(1.0, (1.25 * v_7266)))}; call(css11_7196, undefined, t2273, uint32_t(2)); })}; invoke(t2271, NM(68), SITE(1349), t2272, uint32_t(2)); }); });
(void)({ const Value t2274 = G14_7269; ({ const Value t2275[] = {Value(0.45), ({ const Value t2276[] = {listed({Value(255.0), Value(210.0), Value(146.0)}), Value((0.62 * v_7266))}; call(css11_7196, undefined, t2276, uint32_t(2)); })}; invoke(t2274, NM(68), SITE(1350), t2275, uint32_t(2)); }); });
(void)({ const Value t2277 = G14_7269; ({ const Value t2278[] = {Value(1.0), ({ const Value t2279[] = {listed({Value(255.0), Value(206.0), Value(140.0)}), Value(0.0)}; call(css11_7196, undefined, t2279, uint32_t(2)); })}; invoke(t2277, NM(68), SITE(1351), t2278, uint32_t(2)); }); });
(void)({ const Value t2280 = G14_7269; set(c2_7195, NM(49), t2280, SITE(1352)); t2280; });
(void)({ const Value t2281 = c2_7195; invoke(t2281, NM(74), SITE(1353), nullptr, uint32_t(0)); });
return undefined;
}
// plain11 18017
Value f398(Value x2_8719, double m3_8629, Value X_8627, Value E2_8635, Value H5_8633, Value G14_8634) { Globals& G = *now_; 
double a2_8720 = 0.0; double b_8721 = m3_8629;
while ((({ double t5493 = b_8721; (t5493 - a2_8720); }) > 1.0)) {
{
double q2_8727 = double(i32(({ double t5494 = a2_8720; (t5494 + b_8721); })) >> (u32(1.0) & 31));
if (less(element(X_8627, q2_8727), x2_8719, 2)) {
(void)(a2_8720 = q2_8727);
} else {
(void)(b_8721 = q2_8727);
}
}
}
double i_8722 = (truthy(({ const Value t5498 = element(E2_8635, a2_8720); !truthy(t5498) ? t5498 : Value(less(x2_8719, ({ Value t5497 = element(X_8627, a2_8720); add(t5497, element(E2_8635, a2_8720)); }), 0)); })) ? a2_8720 : (truthy(({ const Value t5496 = element(E2_8635, b_8721); !truthy(t5496) ? t5496 : Value(less(x2_8719, Value(({ Value t5495 = element(X_8627, b_8721); (num(t5495) - num(element(E2_8635, b_8721))); })), 1)); })) ? b_8721 : (-1.0)));
if ((i_8722 < 0.0)) {
return listed({({ Value t5500 = element(H5_8633, a2_8720); add(t5500, Value(({ Value t5499 = element(G14_8634, a2_8720); (num(t5499) * (num(x2_8719) - num(element(X_8627, a2_8720)))); }))); }), element(G14_8634, a2_8720), Value(0.0)});
}
Value e_8723 = element(E2_8635, i_8722); Value t_8724 = ({ const Value t5501[] = {Value(({ Value t5502 = add(Value((num(x2_8719) - num(element(X_8627, i_8722)))), e_8723); (num(t5502) / (2.0 * num(e_8723))); }))}; call(G.clamp_24, undefined, t5501, uint32_t(1)); }); Value g0_8725 = element(G14_8634, (i_8722 - 1.0)); double dg_8726 = (num(element(G14_8634, i_8722)) - num(g0_8725));
return listed({Value(({ double t5507 = ({ double t5504 = ({ Value t5503 = element(H5_8633, i_8722); (num(t5503) - (num(g0_8725) * num(e_8723))); }); (t5504 + (((num(g0_8725) * 2.0) * num(e_8723)) * num(t_8724))); }); (t5507 + ({ double t5506 = ((dg_8726 * 2.0) * num(e_8723)); (t5506 * num(({ const Value t5505[] = {t_8724}; call(G.area2_555, undefined, t5505, uint32_t(1)); }))); })); })), add(g0_8725, Value((dg_8726 * num(({ const Value t5508[] = {t_8724}; call(G.S_26, undefined, t5508, uint32_t(1)); }))))), Value(({ double t5510 = ({ double t5509 = ((dg_8726 * 6.0) * num(t_8724)); (t5509 * (1.0 - num(t_8724))); }); (t5510 / (2.0 * num(e_8723))); }))});
}
// glasses 18702
Value f539(Value c2_9292, Value q2_9293, Value T4_9294, Value o_9295) { Globals& G = *now_; 
if (!truthy(({ const Value t6192[] = {q2_9293}; call(G.glazed_595, undefined, t6192, uint32_t(1)); }))) {
return undefined;
}
const Value t6194 = listOf(({ const Value t6193 = get(q2_9293, NM(383), SITE(3886)); truthy(t6193) ? t6193 : listed({Value(0.0), Value(0.0)}); })); Value x_9296 = element(t6194, 0.0); Value y_9297 = element(t6194, 1.0); const Value t6196 = listOf(({ const Value t6195 = get(q2_9293, NM(171), SITE(3887)); truthy(t6195) ? t6195 : listed({Value(0.0), Value(0.0)}); })); Value a2_9298 = element(t6196, 0.0); Value b_9299 = element(t6196, 1.0); bool old2_9300 = less(get(q2_9293, NM(543), SITE(3888)), Value(2.2), 1); Value e_9301 = ({ const Value t6197[] = {Value(0.3), Value(((num(get(q2_9293, NM(646), SITE(3889))) - num(x_9296)) + 0.01))}; call(G.min2_578, undefined, t6197, uint32_t(2)); });
(void)({ const Value t6198 = c2_9292; invoke(t6198, NM(54), SITE(3890), nullptr, uint32_t(0)); });
(void)({ const Value t6199 = c2_9292; ({ const Value t6200[] = {get(q2_9293, NM(343), SITE(3891))}; invoke(t6199, NM(414), SITE(3892), t6200, uint32_t(1)); }); });
if (truthy(get(q2_9293, NM(383), SITE(3893)))) {
{
(void)({ const Value t6202 = ({ const Value t6201[] = {TX(365)}; call(T4_9294, undefined, t6201, uint32_t(1)); }); set(c2_9292, NM(49), t6202, SITE(3894)); t6202; });
(void)({ const Value t6203 = c2_9292; invoke(t6203, NM(148), SITE(3895), nullptr, uint32_t(0)); });
(void)({ const Value t6204 = c2_9292; ({ const Value t6205[] = {add(x_9296, e_9301), add(y_9297, Value(0.1))}; invoke(t6204, NM(149), SITE(3896), t6205, uint32_t(2)); }); });
(void)({ const Value t6206 = c2_9292; ({ const Value t6207[] = {Value((num(x_9296) - (old2_9300 ? 0.1 : 0.27))), add(y_9297, Value(0.085))}; invoke(t6206, NM(62), SITE(3897), t6207, uint32_t(2)); }); });
(void)({ const Value t6208 = c2_9292; ({ const Value t6209[] = {Value((num(x_9296) - (old2_9300 ? 0.1 : 0.16))), Value((num(y_9297) - 0.09))}; invoke(t6208, NM(62), SITE(3898), t6209, uint32_t(2)); }); });
(void)({ const Value t6210 = c2_9292; ({ const Value t6211[] = {add(x_9296, e_9301), Value((num(y_9297) - 0.1))}; invoke(t6210, NM(62), SITE(3899), t6211, uint32_t(2)); }); });
(void)({ const Value t6212 = c2_9292; invoke(t6212, NM(74), SITE(3900), nullptr, uint32_t(0)); });
(void)({ const Value t6214 = (truthy(get(o_9295, NM(373), SITE(3901))) ? TX(366) : ({ const Value t6213[] = {TX(367)}; call(T4_9294, undefined, t6213, uint32_t(1)); })); set(c2_9292, NM(49), t6214, SITE(3902)); t6214; });
(void)({ const Value t6215 = c2_9292; invoke(t6215, NM(148), SITE(3903), nullptr, uint32_t(0)); });
(void)({ const Value t6216 = c2_9292; ({ const Value t6217[] = {add(x_9296, e_9301), add(y_9297, Value(0.075))}; invoke(t6216, NM(149), SITE(3904), t6217, uint32_t(2)); }); });
(void)({ const Value t6218 = c2_9292; ({ const Value t6219[] = {Value((num(x_9296) - (old2_9300 ? 0.07 : 0.2))), add(y_9297, Value(0.06))}; invoke(t6218, NM(62), SITE(3905), t6219, uint32_t(2)); }); });
(void)({ const Value t6220 = c2_9292; ({ const Value t6221[] = {Value((num(x_9296) - (old2_9300 ? 0.07 : 0.13))), Value((num(y_9297) - 0.062))}; invoke(t6220, NM(62), SITE(3906), t6221, uint32_t(2)); }); });
(void)({ const Value t6222 = c2_9292; ({ const Value t6223[] = {add(x_9296, e_9301), Value((num(y_9297) - 0.075))}; invoke(t6222, NM(62), SITE(3907), t6223, uint32_t(2)); }); });
(void)({ const Value t6224 = c2_9292; invoke(t6224, NM(74), SITE(3908), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_9293, NM(171), SITE(3909)))) {
{
(void)({ const Value t6226 = ({ const Value t6225[] = {(truthy(get(o_9295, NM(647), SITE(3910))) ? TX(368) : TX(369))}; call(T4_9294, undefined, t6225, uint32_t(1)); }); set(c2_9292, NM(49), t6226, SITE(3911)); t6226; });
(void)({ const Value t6227 = c2_9292; ({ const Value t6228[] = {Value((num(a2_9298) - 0.1)), Value((num(b_9299) - 0.14)), Value((0.1 + (old2_9300 ? 0.07 : 0.15))), Value(0.28)}; invoke(t6227, NM(73), SITE(3912), t6228, uint32_t(4)); }); });
(void)({ const Value t6230 = ({ const Value t6229[] = {TX(370)}; call(T4_9294, undefined, t6229, uint32_t(1)); }); set(c2_9292, NM(49), t6230, SITE(3913)); t6230; });
(void)({ const Value t6231 = c2_9292; ({ const Value t6232[] = {Value((num(a2_9298) - 0.1)), add(b_9299, Value(0.06)), Value((0.1 + (old2_9300 ? 0.07 : 0.15))), Value(0.06)}; invoke(t6231, NM(73), SITE(3914), t6232, uint32_t(4)); }); });
}
}
(void)({ const Value t6233 = c2_9292; invoke(t6233, NM(61), SITE(3915), nullptr, uint32_t(0)); });
return undefined;
}
// t 22661
Value f589(Value q2_9728, Value mixc12_9693, Value L2_9694, Value air_9702) { 
return ({ const Value t7471[] = {({ const Value t7472 = L2_9694; ({ const Value t7473[] = {q2_9728}; invoke(t7472, NM(393), SITE(4955), t7473, uint32_t(1)); }); }), get(L2_9694, NM(449), SITE(4956)), air_9702}; call(mixc12_9693, undefined, t7471, uint32_t(3)); });
}
// slab2 27764
Value f782(Value xa_11386, Value xb_11387, Value za_11388, Value zb_11389, Value q2_11390, Value al_11391, Value X02_11359, Value X12_11360, Value c2_11352, Value css11_11354, Value PX_11357, Value PY_11358, Value world_11353) { Globals& G = *now_; if (missing(al_11391)) al_11391 = Value(1.0); 
if ((less(xb_11387, X02_11359, 0) || less(xa_11386, X12_11360, 1))) {
return undefined;
}
(void)({ const Value t12580 = c2_11352; invoke(t12580, NM(148), SITE(8121), nullptr, uint32_t(0)); });
(void)({ const Value t12581 = c2_11352; ({ Arr* t12582 = array(1); spread(t12582, f779(xa_11386, za_11388, PX_11357, PY_11358, world_11353)); const Value t12582r = invoke(t12581, NM(149), SITE(8122), t12582->a, uint32_t(t12582->n)); keep(t12582); t12582r; }); });
(void)({ const Value t12583 = c2_11352; ({ Arr* t12584 = array(1); spread(t12584, f779(xb_11387, za_11388, PX_11357, PY_11358, world_11353)); const Value t12584r = invoke(t12583, NM(62), SITE(8123), t12584->a, uint32_t(t12584->n)); keep(t12584); t12584r; }); });
(void)({ const Value t12585 = c2_11352; ({ Arr* t12586 = array(1); spread(t12586, f779(xb_11387, zb_11389, PX_11357, PY_11358, world_11353)); const Value t12586r = invoke(t12585, NM(62), SITE(8124), t12586->a, uint32_t(t12586->n)); keep(t12586); t12586r; }); });
(void)({ const Value t12587 = c2_11352; ({ Arr* t12588 = array(1); spread(t12588, f779(xa_11386, zb_11389, PX_11357, PY_11358, world_11353)); const Value t12588r = invoke(t12587, NM(62), SITE(8125), t12588->a, uint32_t(t12588->n)); keep(t12588); t12588r; }); });
(void)({ const Value t12589 = c2_11352; invoke(t12589, NM(158), SITE(8126), nullptr, uint32_t(0)); });
(void)({ const Value t12591 = ({ const Value t12590[] = {q2_11390, al_11391}; call(css11_11354, undefined, t12590, uint32_t(2)); }); set(c2_11352, NM(49), t12591, SITE(8127)); t12591; });
(void)({ const Value t12592[] = {Value(function(w783, "", 0, {c2_11352}, 2))}; call(G.plain_236, undefined, t12592, uint32_t(1)); });
return undefined;
}
Value w782(const Call& c) { (void)c; const Value X02_11359 = c.fn->held_()[0]; const Value X12_11360 = c.fn->held_()[1]; const Value c2_11352 = c.fn->held_()[2]; const Value css11_11354 = c.fn->held_()[3]; const Value PX_11357 = c.fn->held_()[4]; const Value PY_11358 = c.fn->held_()[5]; const Value world_11353 = c.fn->held_()[6]; return Value(f782(c[0], c[1], c[2], c[3], c[4], c[5], X02_11359, X12_11360, c2_11352, css11_11354, PX_11357, PY_11358, world_11353)); }
// function 28777
static Sleeper g916(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11800 = c[0]; 
(void)(co_await Each{({ const Value t14348 = ({ const Value t14347[] = {TX(1008), made(SHAPE(105), {(equal(get(get(S37_11800, NM(916), SITE(9153)), NM(287), SITE(9154)), TX(12)) ? listed({TX(1010)}) : listed({TX(1011)}))})}; call(G.roofBird_937, undefined, t14347, uint32_t(2)); }); ({ const Value t14349[] = {S37_11800}; call(t14348, undefined, t14349, uint32_t(1)); }); })});
co_return undefined;
}
Value w916(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g916(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29033
static Sleeper g961(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11890 = c[0]; 
Value s2_11891 = ({ const Value t14868 = S37_11890; ({ const Value t14869[] = {Value((-1.0)), Value(1.0)}; invoke(t14868, NM(896), SITE(9528), t14869, uint32_t(2)); }); }); Value h4_11892 = ({ const Value t14870 = S37_11890; ({ const Value t14871[] = {TX(1039), null, made(SHAPE(187), {(less(s2_11891, Value(0.0), 1) ? Value((num(element(get(S37_11890, NM(433), SITE(9529)), 0.0)) - 1.0)) : add(element(get(S37_11890, NM(433), SITE(9530)), 1.0), Value(1.0))), get(S37_11890, NM(298), SITE(9531))})}; invoke(t14870, NM(898), SITE(9532), t14871, uint32_t(3)); }); }); Value l_11893 = listed({h4_11892});
(void)({ const Value t14872 = s2_11891; set(h4_11892, NM(121), t14872, SITE(9533)); t14872; });
{ double i_11894 = 0.0;
for (; (i_11894 < 5.0); (i_11894 = (i_11894 + 1.0))) {
(void)({ const Value t14874 = l_11893; ({ const Value t14875[] = {({ const Value t14876 = S37_11890; ({ const Value t14877[] = {TX(1039), null, made(SHAPE(197), {Value(({ Value t14878 = get(h4_11892, NM(0), SITE(9534)); (num(t14878) - (num(s2_11891) * (0.5 + (i_11894 * 0.28)))); })), Value((num(get(S37_11890, NM(298), SITE(9535))) - 0.03)), Value(0.24), TX(549)})}; invoke(t14876, NM(898), SITE(9536), t14877, uint32_t(3)); }); })}; invoke(t14874, NM(5), SITE(9537), t14875, uint32_t(1)); }); });
} }
if (truthy(({ const Value t14879 = S37_11890; ({ const Value t14880[] = {Value(0.5)}; invoke(t14879, NM(702), SITE(9538), t14880, uint32_t(1)); }); }))) {
(void)({ const Value t14881 = S37_11890; ({ const Value t14882[] = {TX(1049), Value((-22.0)), h4_11892}; invoke(t14881, NM(879), SITE(9539), t14882, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t14883 = S37_11890; ({ Arr* t14884 = array(1); spread(t14884, ({ const Value t14885 = l_11893; ({ const Value t14886[] = {Value(function(w962, "", 2, {S37_11890, s2_11891}, 2))}; invoke(t14885, NM(41), SITE(9540), t14886, uint32_t(1)); }); })); const Value t14884r = invoke(t14883, NM(396), SITE(9541), t14884->a, uint32_t(t14884->n)); keep(t14884); t14884r; }); })});
{ double i_11897 = 0.0;
for (; (i_11897 < 4.0); (i_11897 = (i_11897 + 1.0))) {
{
(void)({ const Value t14888 = l_11893; ({ const Value t14889[] = {Value(function(w963, "", 1, {S37_11890}, 2))}; invoke(t14888, NM(12), SITE(9542), t14889, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14890 = S37_11890; ({ const Value t14891[] = {({ const Value t14892 = S37_11890; ({ const Value t14893[] = {Value(1.5), Value(3.0)}; invoke(t14892, NM(304), SITE(9543), t14893, uint32_t(2)); }); })}; invoke(t14890, NM(831), SITE(9544), t14891, uint32_t(1)); }); })});
}
} }
(void)({ const Value t14894 = l_11893; ({ const Value t14895[] = {Value(function(w964, "", 1, {}, 2))}; invoke(t14894, NM(12), SITE(9545), t14895, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14896 = S37_11890; ({ Arr* t14897 = array(1); spread(t14897, ({ const Value t14898 = l_11893; ({ const Value t14899[] = {Value(function(w965, "", 1, {s2_11891, S37_11890}, 2))}; invoke(t14898, NM(41), SITE(9546), t14899, uint32_t(1)); }); })); const Value t14897r = invoke(t14896, NM(396), SITE(9547), t14897->a, uint32_t(t14897->n)); keep(t14897); t14897r; }); })});
co_return undefined;
}
Value w961(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g961(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29838
static Sleeper g1077(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12152 = c[0]; 
Value a2_12153 = ({ const Value t16716 = S37_12152; ({ const Value t16717[] = {TX(921), null, made(SHAPE(187), {Value((num(element(get(S37_12152, NM(433), SITE(10737)), 0.0)) - 1.0)), get(S37_12152, NM(298), SITE(10738))})}; invoke(t16716, NM(898), SITE(10739), t16717, uint32_t(3)); }); }); Value b_12154 = ({ const Value t16718 = S37_12152; ({ const Value t16719[] = {TX(921), null, made(SHAPE(187), {add(element(get(S37_12152, NM(433), SITE(10740)), 1.0), Value(1.0)), get(S37_12152, NM(298), SITE(10741))})}; invoke(t16718, NM(898), SITE(10742), t16719, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16720 = S37_12152; ({ const Value t16721[] = {({ const Value t16722 = a2_12153; ({ const Value t16723[] = {Value((num(get(S37_12152, NM(0), SITE(10743))) - 0.5)), get(S37_12152, NM(298), SITE(10744))}; invoke(t16722, NM(895), SITE(10745), t16723, uint32_t(2)); }); }), ({ const Value t16724 = b_12154; ({ const Value t16725[] = {add(get(S37_12152, NM(0), SITE(10746)), Value(0.5)), get(S37_12152, NM(298), SITE(10747))}; invoke(t16724, NM(895), SITE(10748), t16725, uint32_t(2)); }); })}; invoke(t16720, NM(396), SITE(10749), t16721, uint32_t(2)); }); })});
(void)({ const double t16726 = 1.0; set(a2_12153, NM(121), Value(t16726), SITE(10750)); t16726; });
(void)({ const double t16727 = (-1.0); set(b_12154, NM(121), Value(t16727), SITE(10751)); t16727; });
(void)({ const Value t16728 = S37_12152; ({ const Value t16729[] = {TX(1143), Value((-14.0)), a2_12153}; invoke(t16728, NM(879), SITE(10752), t16729, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16730 = S37_12152; ({ const Value t16731[] = {Value(3.0)}; invoke(t16730, NM(831), SITE(10753), t16731, uint32_t(1)); }); })});
(void)({ const Value t16732 = S37_12152; ({ const Value t16733[] = {TX(1095), Value((-10.0)), a2_12153}; invoke(t16732, NM(879), SITE(10754), t16733, uint32_t(3)); }); });
Value f3_12155 = ({ const Value t16734 = S37_12152; ({ const Value t16735[] = {TX(1144), get(S37_12152, NM(0), SITE(10755)), Value((num(get(S37_12152, NM(298), SITE(10756))) - 0.1))}; invoke(t16734, NM(904), SITE(10757), t16735, uint32_t(3)); }); });
Value t_12156 = Value(0.0);
while (less(t_12156, Value(2.2), 0)) {
{
(void)(t_12156 = ({ Value t16736 = t_12156; add(t16736, (co_await Rest{undefined})); }));
(void)({ const double t16738 = ({ double t16737 = (num(get(S37_12152, NM(0), SITE(10758))) - 0.3); (t16737 + (0.2 * std::sin((num(t_12156) * 17.0)))); }); set(a2_12153, NM(0), Value(t16738), SITE(10759)); t16738; });
(void)({ const Value t16740 = ({ Value t16739 = add(get(S37_12152, NM(0), SITE(10760)), Value(0.3)); add(t16739, Value((0.2 * std::cos((num(t_12156) * 15.0))))); }); set(b_12154, NM(0), t16740, SITE(10761)); t16740; });
}
}
(void)({ const bool t16741 = true; set(f3_12155, NM(905), Value(t16741), SITE(10762)); t16741; });
Value o_12157 = ({ const Value t16742 = S37_12152; ({ const Value t16743[] = {TX(695), ({ const Value t16744 = S37_12152; ({ const Value t16745[] = {TX(35), TX(32)}; invoke(t16744, NM(896), SITE(10763), t16745, uint32_t(2)); }); })}; invoke(t16742, NM(897), SITE(10764), t16743, uint32_t(2)); }); });
(void)({ const Value t16746 = S37_12152; ({ const Value t16747[] = {({ const Value t16748 = Value(function(w1078, "", 0, {o_12157, S37_12152}, 0)); call(t16748, undefined, nullptr, uint32_t(0)); })}; invoke(t16746, NM(86), SITE(10765), t16747, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16749 = S37_12152; ({ const Value t16750[] = {({ const Value t16751 = a2_12153; ({ const Value t16752[] = {Value((num(element(get(S37_12152, NM(433), SITE(10766)), 0.0)) - 1.0)), get(S37_12152, NM(298), SITE(10767)), made(SHAPE(171), {Value(5.0)})}; invoke(t16751, NM(895), SITE(10768), t16752, uint32_t(3)); }); }), ({ const Value t16753 = b_12154; ({ const Value t16754[] = {add(element(get(S37_12152, NM(433), SITE(10769)), 1.0), Value(1.0)), get(S37_12152, NM(298), SITE(10770)), made(SHAPE(171), {Value(5.0)})}; invoke(t16753, NM(895), SITE(10771), t16754, uint32_t(3)); }); })}; invoke(t16749, NM(396), SITE(10772), t16750, uint32_t(2)); }); })});
(void)({ const bool t16756 = ({ const bool t16755 = true; set(b_12154, NM(905), Value(t16755), SITE(10773)); t16755; }); set(a2_12153, NM(905), Value(t16756), SITE(10774)); t16756; });
(void)(co_await Each{({ const Value t16757 = S37_12152; ({ const Value t16758[] = {Value(function(w1079, "", 0, {o_12157}, 2)), Value(60.0)}; invoke(t16757, NM(912), SITE(10775), t16758, uint32_t(2)); }); })});
co_return undefined;
}
Value w1077(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1077(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29864
static Sleeper g1080(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12158 = c[0]; 
Value o_12159 = ({ const Value t16764 = S37_12158; ({ const Value t16765[] = {TX(923), TX(35)}; invoke(t16764, NM(897), SITE(10782), t16765, uint32_t(2)); }); }); Value d_12160 = ({ const Value t16766 = S37_12158; ({ const Value t16767[] = {({ const Value t16768 = S37_12158; ({ const Value t16769[] = {TX(1145), TX(967)}; invoke(t16768, NM(896), SITE(10783), t16769, uint32_t(2)); }); }), o_12159}; invoke(t16766, NM(898), SITE(10784), t16767, uint32_t(2)); }); });
(void)({ const Value t16770 = TX(216); set(o_12159, NM(10), t16770, SITE(10785)); t16770; });
(void)({ const Value t16772 = ({ const Value t16771 = TX(746); set(o_12159, NM(94), t16771, SITE(10786)); t16771; }); set(o_12159, NM(574), t16772, SITE(10787)); t16772; });
(void)(co_await Each{({ const Value t16773 = o_12159; ({ const Value t16774[] = {get(S37_12158, NM(0), SITE(10788)), get(S37_12158, NM(298), SITE(10789)), made(SHAPE(194), {Value(true)})}; invoke(t16773, NM(895), SITE(10790), t16774, uint32_t(3)); }); })});
Value p_12161 = (co_await Each{({ const Value t16775[] = {S37_12158, d_12160, Value(1.8)}; call(G.poo_5340, undefined, t16775, uint32_t(3)); })});
(void)({ const bool t16776 = true; set(o_12159, NM(108), Value(t16776), SITE(10791)); t16776; });
(void)(co_await Each{({ const Value t16777 = o_12159; ({ const Value t16778[] = {add(get(S37_12158, NM(0), SITE(10792)), Value(1.6)), get(S37_12158, NM(298), SITE(10793)), made(SHAPE(194), {Value(true)})}; invoke(t16777, NM(895), SITE(10794), t16778, uint32_t(3)); }); })});
Value b_12162 = ({ const Value t16779 = S37_12158; ({ const Value t16780[] = {TX(695), TX(35)}; invoke(t16779, NM(897), SITE(10795), t16780, uint32_t(2)); }); });
(void)({ const Value t16781 = TX(216); set(b_12162, NM(10), t16781, SITE(10796)); t16781; });
(void)({ const Value t16783 = ({ const Value t16782 = TX(216); set(b_12162, NM(94), t16782, SITE(10797)); t16782; }); set(b_12162, NM(574), t16783, SITE(10798)); t16783; });
(void)(co_await Each{({ const Value t16784 = b_12162; ({ const Value t16785[] = {add(get(p_12161, NM(0), SITE(10799)), Value(0.05)), get(S37_12158, NM(298), SITE(10800)), made(SHAPE(194), {Value(true)})}; invoke(t16784, NM(895), SITE(10801), t16785, uint32_t(3)); }); })});
(void)({ const Value t16786 = S37_12158; ({ const Value t16787[] = {TX(995), Value((-24.0)), b_12162}; invoke(t16786, NM(879), SITE(10802), t16787, uint32_t(3)); }); });
(void)({ const double t16788 = 0.0; set(b_12162, NM(574), Value(t16788), SITE(10803)); t16788; });
(void)({ const Value t16789 = ({ 0.0; undefined; }); set(b_12162, NM(10), t16789, SITE(10804)); t16789; });
(void)({ const double t16790 = 0.0; set(p_12161, NM(912), Value(t16790), SITE(10805)); t16790; });
(void)(co_await Each{({ const Value t16791 = b_12162; ({ const Value t16792[] = {TX(937), Value(2.4)}; invoke(t16791, NM(899), SITE(10806), t16792, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16793 = b_12162; ({ const Value t16794[] = {TX(776), Value(3.0)}; invoke(t16793, NM(899), SITE(10807), t16794, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16795 = S37_12158; ({ const Value t16796[] = {({ const Value t16797 = b_12162; ({ const Value t16798[] = {TX(934), Value(3.0), made(SHAPE(173), {Value(1.0)})}; invoke(t16797, NM(899), SITE(10808), t16798, uint32_t(3)); }); }), ({ const Value t16799 = o_12159; ({ const Value t16800[] = {TX(803), Value(3.0), made(SHAPE(177), {Value((-1.0)), ({ 0.0; undefined; })})}; invoke(t16799, NM(899), SITE(10809), t16800, uint32_t(3)); }); })}; invoke(t16795, NM(396), SITE(10810), t16796, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16801 = S37_12158; ({ const Value t16802[] = {({ const Value t16803 = o_12159; ({ const Value t16804[] = {Value(1.0), made(SHAPE(171), {Value(2.0)})}; invoke(t16803, NM(901), SITE(10811), t16804, uint32_t(2)); }); }), ({ const Value t16805 = b_12162; ({ const Value t16806[] = {Value((-1.0))}; invoke(t16805, NM(901), SITE(10812), t16806, uint32_t(1)); }); })}; invoke(t16801, NM(396), SITE(10813), t16802, uint32_t(2)); }); })});
co_return undefined;
}
Value w1080(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1080(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30174
static Sleeper g1115(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_12234 = c.fn->held_()[0]; const Value b_12237 = c.fn->held_()[1]; const Value x_12239 = c.fn->held_()[2]; Box* i_12238 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  
(void)(co_await Each{({ const Value t17382 = S37_12234; ({ const Value t17383[] = {Value(0.3)}; invoke(t17382, NM(831), SITE(11215), t17383, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t17384 = b_12237; ({ const Value t17385[] = {add(x_12239, Value((truthy(double(i32(num(i_12238->v)) & i32(1.0))) ? 1.6 : (-1.6)))), get(G.Z_961, NM(93), SITE(11216)), made(SHAPE(181), {Value(true)})}; invoke(t17384, NM(895), SITE(11217), t17385, uint32_t(3)); }); })});
co_return undefined;
}
Value w1115(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1115(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36207
Value w1436(const Call& c) { (void)c;   const Value c2_13261 = c.fn->held_()[0]; const Value q2_13267 = c.fn->held_()[1]; const double turn4_13286 = num(c.fn->held_()[2]); const Value f3_13318 = c.fn->held_()[3];   
(void)({ const Value t23172 = c2_13261; ({ Arr* t23173 = array(1); spread(t23173, get(q2_13267, NM(702), SITE(15154))); const Value t23173r = invoke(t23172, NM(120), SITE(15155), t23173->a, uint32_t(t23173->n)); keep(t23173); t23173r; }); });
(void)({ const Value t23174 = c2_13261; ({ const Value t23175[] = {Value(turn4_13286)}; invoke(t23174, NM(124), SITE(15156), t23175, uint32_t(1)); }); });
(void)call(f3_13318, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 41481
Value w1560(const Call& c) { (void)c;     Value p_14310 = c[0]; 
return element(p_14310, 1.0);
}
// crown3 41614
Value f1576(Value q2_14418, Value lit6_14364, Value ctx_14329, double W6_14354, Value lv_14342, double fin2_14344, double u_14355, Value base9_14357, Value P14_14346, Value topL_14360, Value footL_14361, Value lum2_14350, Value fill_14349, Value d_14336) { 
for (Walk t25515(lit6_14364); t25515.next();) { Value l_14419 = t25515.now();
(void)({ double t25517 = (((W6_14354 * 0.5) + (equal(lv_14342, Value(2.0)) ? (1.1 + (0.3 * fin2_14344)) : 0.8)) / u_14355); Value t25518 = element(l_14419, 0.0); Value t25519 = element(l_14419, 1.0); Value t25520 = f1574(l_14419, listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.5), Value(0.85)}), listed({Value(0.75), Value(0.35)}), listed({Value(1.0), Value(0.05)})}), ctx_14329, topL_14360, footL_14361, lum2_14350, fill_14349, d_14336); f535(ctx_14329, q2_14418, t25517, t25518, t25519, t25520, ({ double t25516 = (num(base9_14357) * num(element(l_14419, 2.0))); (t25516 * (truthy(get(P14_14346, NM(1084), SITE(16838))) ? 0.6 : 0.9)); })); });
}
return undefined;
}
// function 42995
Value w1651(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_14759 = c.fn->held_()[0]; const double line8_14888 = num(c.fn->held_()[1]); const Value S37_14887 = c.fn->held_()[2];  Value X_14891 = c[0]; Value t_14892 = c[1]; Value i_14893 = c[2]; 
double r_14894 = (0.05 + (0.17 * Jpow(num(({ const Value t27153[] = {sd_14759, Value(1032.0), i_14893}; call(G.hash_28, undefined, t27153, uint32_t(3)); })), 2.2))); double v_14895 = ({ double t27156 = (line8_14888 + (0.5 * num(({ const Value t27154[] = {sd_14759, Value(1010.0), Value((num(X_14891) / 13.0))}; call(G.noise_29, undefined, t27154, uint32_t(3)); })))); (t27156 + ((num(({ const Value t27155[] = {sd_14759, Value(1033.0), i_14893}; call(G.hash_28, undefined, t27155, uint32_t(3)); })) - 0.5) * 0.5)); });
if ((v_14895 < (num(t_14892) - 0.6))) {
(void)({ const Value t27157 = S37_14887; ({ const Value t27158[] = {listed({X_14891, Value(v_14895), Value(r_14894), i_14893})}; invoke(t27157, NM(5), SITE(17935), t27158, uint32_t(1)); }); });
}
return undefined;
}
// function 43039
Value w1655(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_14759 = c.fn->held_()[0]; const Value c2_14738 = c.fn->held_()[1]; const Value m3_14749 = c.fn->held_()[2]; const Value PX_14742 = c.fn->held_()[3]; const Value z_14748 = c.fn->held_()[4]; const Value PY_14743 = c.fn->held_()[5]; const Value world_14744 = c.fn->held_()[6];  Value X_14928 = c[0]; Value t_14929 = c[1]; Value i_14930 = c[2]; 
double l_14931 = (0.25 + (0.9 * Jpow(num(({ const Value t27179[] = {sd_14759, Value(1052.0), i_14930}; call(G.hash_28, undefined, t27179, uint32_t(3)); })), 2.0))); double g_14932 = (num(({ const Value t27180[] = {sd_14759, Value(1053.0), i_14930}; call(G.hash_28, undefined, t27180, uint32_t(3)); })) - 0.5); const Value t27181 = listOf(f1648(X_14928, Value((num(t_14929) - 0.2)), PX_14742, z_14748, m3_14749, PY_14743, world_14744)); Value x_14933 = element(t27181, 0.0); Value y_14934 = element(t27181, 1.0);
(void)({ const Value t27182 = c2_14738; ({ const Value t27183[] = {x_14933, y_14934}; invoke(t27182, NM(149), SITE(17939), t27183, uint32_t(2)); }); });
(void)({ const Value t27184 = c2_14738; ({ const Value t27185[] = {add(x_14933, Value(((g_14932 * 0.9) * num(m3_14749)))), add(y_14934, Value(((l_14931 * 0.4) * num(m3_14749)))), add(x_14933, Value((((g_14932 * 0.6) * l_14931) * num(m3_14749)))), add(y_14934, Value((l_14931 * num(m3_14749))))}; invoke(t27184, NM(157), SITE(17940), t27185, uint32_t(4)); }); });
if (truthy(double(i32(num(i_14930)) & i32(1.0)))) {
{
(void)({ const Value t27186 = c2_14738; ({ const Value t27187[] = {add(x_14933, Value(((g_14932 * 0.5) * num(m3_14749)))), add(y_14934, Value(((l_14931 * 0.35) * num(m3_14749))))}; invoke(t27186, NM(149), SITE(17941), t27187, uint32_t(2)); }); });
(void)({ const Value t27188 = c2_14738; ({ const Value t27189[] = {add(x_14933, Value((((g_14932 * 0.5) - 0.22) * num(m3_14749)))), add(y_14934, Value(((l_14931 * 0.75) * num(m3_14749))))}; invoke(t27188, NM(62), SITE(17942), t27189, uint32_t(2)); }); });
}
}
return undefined;
}
// pool 45437
Value f1794(Value K_16171, Value H5_16172, Value bot_16173) { Globals& G = *now_; 
Value p_16174 = ({ Value t29103; t29103 = ({ const Value t29104 = H5_16172; if (t29104.none()) goto L29102; get(t29104, NM(990), SITE(19000)); }); L29102: t29103; });
if (!truthy(p_16174)) {
return undefined;
}
const Value t29105 = K_16171; needObject(t29105); Value c2_16175 = get(t29105, NM(127), SITE(19001)); Value box10_16176 = get(t29105, NM(259), SITE(19002)); Value right_16177 = get(t29105, NM(422), SITE(19003)); Value yh_16178 = get(t29105, NM(705), SITE(19004));
(void)({ const Value t29106 = c2_16175; invoke(t29106, NM(54), SITE(19005), nullptr, uint32_t(0)); });
(void)({ const Value t29107 = TX(1530); set(c2_16175, NM(65), t29107, SITE(19006)); t29107; });
(void)({ const Value t29109 = ({ const Value t29108[] = {Value((0.8 * num(get(p_16174, NM(80), SITE(19007)))))}; call(G.clamp_24, undefined, t29108, uint32_t(1)); }); set(c2_16175, NM(72), t29109, SITE(19008)); t29109; });
(void)({ const Value t29110 = c2_16175; ({ const Value t29111[] = {get(p_16174, NM(188), SITE(19009)), get(box10_16176, NM(0), SITE(19010)), add(yh_16178, Value(0.5)), Value((num(right_16177) - num(get(box10_16176, NM(0), SITE(19011))))), Value(((num(bot_16173) - num(yh_16178)) * 0.62))}; invoke(t29110, NM(329), SITE(19012), t29111, uint32_t(5)); }); });
(void)({ const Value t29112 = c2_16175; invoke(t29112, NM(61), SITE(19013), nullptr, uint32_t(0)); });
return undefined;
}
// mouth 51027
Value f1907(Value X_17645, Value za_17646, Value zb_17647, Value Ha_17648, Value Hb_17649, Box* PX_17199, Box* PY_17200, Box* carX_17194, Box* s2_17190, Box* f3_17188, Box* dz_17180, Box* yh_17196, Box* H0_17193) { 

return listed({f1908((-3.4), za_17646, ({ const Value t32714[] = {Value((num(X_17645) - 3.4))}; call(Ha_17648, undefined, t32714, uint32_t(1)); }), PX_17199, X_17645, PY_17200, carX_17194, s2_17190, f3_17188, dz_17180, yh_17196, H0_17193), f1908(3.4, za_17646, ({ const Value t32715[] = {add(X_17645, Value(3.4))}; call(Ha_17648, undefined, t32715, uint32_t(1)); }), PX_17199, X_17645, PY_17200, carX_17194, s2_17190, f3_17188, dz_17180, yh_17196, H0_17193), f1908(3.4, zb_17647, ({ const Value t32716[] = {add(X_17645, Value(3.4))}; call(Hb_17649, undefined, t32716, uint32_t(1)); }), PX_17199, X_17645, PY_17200, carX_17194, s2_17190, f3_17188, dz_17180, yh_17196, H0_17193), f1908((-3.4), zb_17647, ({ const Value t32717[] = {Value((num(X_17645) - 3.4))}; call(Hb_17649, undefined, t32717, uint32_t(1)); }), PX_17199, X_17645, PY_17200, carX_17194, s2_17190, f3_17188, dz_17180, yh_17196, H0_17193)});
}
// function 53353
Value w2072(const Call& c) { (void)c;     Value a2_18865 = c[0]; Value q2_18866 = c[1]; 
return Value(Jmax(num(a2_18865), num(element(q2_18866, 1.0))));
}
// lay3 53841
Value f2207(Value q2_19587, Value dir_19552, double up6_19569, double lean4_19570, Value x_19559, double y_19560) { 
(void)({ const Value t37426 = q2_19587; ({ const Value t37427[] = {dir_19552, Value(up6_19569), Value(lean4_19570), Value(1.0), x_19559, Value(y_19560)}; invoke(t37426, NM(1469), SITE(24024), t37427, uint32_t(6)); }); });
(void)({ const bool t37428 = true; set(q2_19587, NM(1169), Value(t37428), SITE(24025)); t37428; });
return undefined;
}
// at11 53935
Value f2214(double i_19654, Value H5_19631, double i0_19628, double R3_19627) { 
return element(H5_19631, ((i_19654 - i0_19628) + R3_19627));
}
// strip4 55019
Value f2260(Value o0_19930, double h0_19931, Value o1_19932, double h1_19933, Value c2_19934, double k_19935, Value L2_19898, Value p_19927, Value q2_19928, Value out7_19899) { if (missing(k_19935)) k_19935 = 3.0; 
return ({ const Value t37988 = L2_19898; ({ const Value t37989[] = {f2256(p_19927, ({ const Value t37990[] = {p_19927}; call(o0_19930, undefined, t37990, uint32_t(1)); }), h0_19931, out7_19899), f2256(q2_19928, ({ const Value t37991[] = {q2_19928}; call(o0_19930, undefined, t37991, uint32_t(1)); }), h0_19931, out7_19899), f2256(q2_19928, ({ const Value t37992[] = {q2_19928}; call(o1_19932, undefined, t37992, uint32_t(1)); }), h1_19933, out7_19899), f2256(p_19927, ({ const Value t37993[] = {p_19927}; call(o1_19932, undefined, t37993, uint32_t(1)); }), h1_19933, out7_19899), c2_19934, Value(k_19935)}; invoke(t37988, NM(1481), SITE(24371), t37989, uint32_t(6)); }); });
}
// cut3 55427
Value f2276(Value s2_20005, Value p_19993) { Globals& G = *now_; 
Value lo_20006 = Value(1000000000.0); Value hi_20007 = Value((-1000000000.0));
{ double i_20008 = 0.0;
for (; ({ double t38090 = i_20008; less(Value(t38090), lengthOf(p_19993, SITE(24428)), 0); }); (i_20008 = (i_20008 + 1.0))) {
{
Value q2_20009 = element(p_19993, i_20008); Value r_20010 = element(p_19993, ({ double t38091 = (i_20008 + 1.0); Jmod(t38091, num(lengthOf(p_19993, SITE(24429)))); })); double d_20011 = ({ Value t38092 = element(r_20010, 0.0); (num(t38092) - num(element(q2_20009, 0.0))); });
if ((std::fabs(d_20011) < 0.000001)) {
{
if ((std::fabs((num(element(q2_20009, 0.0)) - num(s2_20005))) < 0.002)) {
{
(void)(lo_20006 = ({ const Value t38093[] = {lo_20006, element(q2_20009, 1.0), element(r_20010, 1.0)}; call(G.min10_1517, undefined, t38093, uint32_t(3)); }));
(void)(hi_20007 = ({ const Value t38094[] = {hi_20007, element(q2_20009, 1.0), element(r_20010, 1.0)}; call(G.max10_1518, undefined, t38094, uint32_t(3)); }));
}
}
continue;
}
}
double u_20012 = ((num(s2_20005) - num(element(q2_20009, 0.0))) / d_20011);
if (((u_20012 < (-0.000001)) || (u_20012 > (1.0 + 0.000001)))) {
continue;
}
Value o_20013 = ({ Value t38096 = element(q2_20009, 1.0); add(t38096, Value((({ Value t38095 = element(r_20010, 1.0); (num(t38095) - num(element(q2_20009, 1.0))); }) * u_20012))); });
(void)(lo_20006 = ({ const Value t38097[] = {lo_20006, o_20013}; call(G.min10_1517, undefined, t38097, uint32_t(2)); }));
(void)(hi_20007 = ({ const Value t38098[] = {hi_20007, o_20013}; call(G.max10_1518, undefined, t38098, uint32_t(2)); }));
}
} }
return (({ Value t38099 = hi_20007; less(t38099, lo_20006, 3); }) ? listed({lo_20006, hi_20007}) : null);
}
// ok2 58253
Value f2379(double X_20962, Value K_20946) { 
return ({ const Value t40074 = ({ const Value t40070 = get(K_20946, NM(346), SITE(25498)); ({ const Value t40071[] = {Value(function(w2380, "", 1, {Value(X_20962)}, 2))}; invoke(t40070, NM(8), SITE(25499), t40071, uint32_t(1)); }); }); !truthy(t40074) ? t40074 : ({ const Value t40072 = K_20946; ({ const Value t40073[] = {Value(X_20962), Value(14.0)}; invoke(t40072, NM(427), SITE(25500), t40073, uint32_t(2)); }); }); });
}
// at11 58907
double f2386(double i_21019, double n3_21015, double R3_21014) { 
double q2_21020 = (((i_21019 / n3_21015) * 2.0) - 1.0);
return ((Jsign(q2_21020) * Jpow(std::fabs(q2_21020), 1.9)) * R3_21014);
}
// run9 59064
Value f2397(Value f3_21143, Value N8_21111, Value ok2_21129) { 
Value l_21144 = Value(array());
{ double i_21145 = 0.0;
for (; less(Value(i_21145), N8_21111, 2); (i_21145 = (i_21145 + 1.0))) {
{
if ((less(Value(i_21145), N8_21111, 0) && less(element(ok2_21129, i_21145), Value(0.5), 1))) {
(void)({ const Value t40444 = l_21144; ({ const Value t40445[] = {Value(i_21145)}; invoke(t40444, NM(5), SITE(25749), t40445, uint32_t(1)); }); });
} else {
{
if (less(lengthOf(l_21144, SITE(25750)), Value(2.0), 1)) {
(void)({ const Value t40446[] = {l_21144}; call(f3_21143, undefined, t40446, uint32_t(1)); });
}
(void)(l_21144 = Value(array()));
}
}
}
} }
return undefined;
}
// function 59785
Value w2458(const Call& c) { (void)c;     Value v_21671 = c[0]; 
return Value((num(v_21671) * 0.55));
}
// function 60957
Value w2559(const Call& c) { (void)c;   const Value eager_22243 = c.fn->held_()[0]; Box* S37_22240 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value m3_22324 = c[0]; Value k_22325 = c[1]; 
return ({ const Value t43384 = ({ const Value t43383 = m3_22324; !truthy(t43383) ? t43383 : Value(f2555(k_22325, S37_22240)); }); !truthy(t43384) ? t43384 : Value(less(element(eager_22243, k_22325), Value(5.0), 0)); });
}
// who 62431
Value w2575(const Call& c) { (void)c;   const Value K_22433 = c.fn->held_()[0]; const double X_22437 = num(c.fn->held_()[1]); const double z_22438 = num(c.fn->held_()[2]); const Value Q_22434 = c.fn->held_()[3]; const Value i_22440 = c.fn->held_()[4];  Value k_22451 = c[0]; Value x_22452 = c[1]; Value t43549 = c[2]; if (t43549.undef()) t43549 = Value(object()); Value o_22453 = t43549; Value t43550 = c[3]; if (t43550.undef()) t43550 = Value(0.0); Value up6_22454 = t43550; Value t43551 = c[4]; if (t43551.undef()) t43551 = Value(0.0); Value dz_22455 = t43551; 
Value q2_22456 = ({ Obj* t43552 = object(3); copyInto(t43552, f2611(Value(f2572(k_22451, Q_22434, i_22440)))); copyInto(t43552, o_22453); t43552->put(NM(1), Value(Jmod(f2572(k_22451, Q_22434, i_22440), 97.0))); Value{t43552}; });
if ((({ Value t43553 = get(o_22453, NM(88), SITE(27519)); equal(t43553, ({ 0.0; undefined; })); }) && less(get(q2_22456, NM(88), SITE(27520)), Value(0.8), 0))) {
(void)({ const double t43554 = 0.94; set(q2_22456, NM(88), Value(t43554), SITE(27521)); t43554; });
}
(void)({ Value t43556 = add(Value(X_22437), x_22452); double t43557 = (num(add(Value(z_22438), dz_22455)) - 0.15); f2614(K_22433, t43556, Value(t43557), q2_22456, (num(add(add(({ const Value t43555 = get(o_22453, NM(104), SITE(27522)); truthy(t43555) ? t43555 : Value(0.0); }), up6_22454), Value(0.3))) - 0.3)); });
return undefined;
}
// function 65644
Value w2831(const Call& c) { (void)c;   Box* q2_24165 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __24166 = c[0]; Value e_24167 = c[1]; 
return listed({Value(((-24.6) + (num(e_24167) * 0.54))), Value(({ double t47495 = (0.02 + (num(q2_24165->v) * 0.035)); (t47495 + (0.012 * std::sin(num(({ double t47494 = (num(e_24167) * 0.9); add(Value(t47494), q2_24165->v); }))))); }))});
}
// r 65814
Value f2843(double q2_24293, Value sd_24224, Value n3_24197, Box* e_24285, Box* i_24284) { Globals& G = *now_; 
return ({ const Value t47727[] = {sd_24224, add(({ double t47728 = (3030.0 + (num(n3_24197) * 4.0)); add(Value(t47728), e_24285->v); }), Value((q2_24293 * 50.0))), i_24284->v}; call(G.hash_28, undefined, t47727, uint32_t(3)); });
}
// go4 68897
Value f2957(Value s2_25022) { 
if (truthy(get(s2_25022, NM(1592), SITE(31642)))) {
return get(s2_25022, NM(1592), SITE(31643));
}
Value u_25023 = get(s2_25022, NM(1116), SITE(31644)); Value d_25024 = (truthy(u_25023) ? (equal(get(u_25023, NM(1584), SITE(31646)), TX(1957)) ? f2957(u_25023) : get(u_25023, NM(343), SITE(31645))) : Value(0.0));
(void)({ const Value t49585 = ({ const Value t49584 = d_25024; truthy(t49584) ? t49584 : Value(1e-9); }); set(s2_25022, NM(1592), t49585, SITE(31647)); t49585; });
(void)({ const Value t49586 = s2_25022; const Value t49588 = get(t49586, NM(343), SITE(31648)); const Value t49589 = add(t49588, d_25024); set(t49586, NM(343), t49589, SITE(31649)); t49589; });
return get(s2_25022, NM(1592), SITE(31650));
}
// function 69082
Value w2982(const Call& c) { (void)c;   const Value z_25135 = c.fn->held_()[0]; const double ha_25146 = num(c.fn->held_()[1]); const double hb_25147 = num(c.fn->held_()[2]); const Value a2_25144 = c.fn->held_()[3]; const Value b_25145 = c.fn->held_()[4];  Value v_25158 = c[0]; 
return listed({element(v_25158, 0.0), element(v_25158, 1.0), add(z_25135, f2980(element(v_25158, 0.0), ha_25146, hb_25147, a2_25144, b_25145))});
}
// function 69175
Value w3004(const Call& c) { (void)c;   Box* B8_25073 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D9_25074 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_25277 = c[0]; 
return listed({element(q2_25277, 0.0), element(q2_25277, 1.0), add(B8_25073->v, D9_25074->v)});
}
// h4 70305
Value f3145(double e_26058, Box* n3_26038, Value s2_26039, Box* r_26054, Box* i_26055) { Globals& G = *now_; 
return ({ const Value t51072[] = {Value(({ double t51073 = (num(n3_26038->v) * 2.0); (t51073 + (less(s2_26039, Value(0.0), 1) ? 1.0 : 0.0)); })), r_26054->v, i_26055->v, Value(e_26058)}; call(G.hash_28, undefined, t51072, uint32_t(4)); });
}
// quad 70416
Value f3151(double X02_26120, double X12_26121, Value o0_26122, Value o1_26123, double y02_26124, double y12_26125, Value q2_26126, Value d0_26127, Value d1_26128, Value H5_26096, Value mid6_26105, double ca_26103, double sa_26104) { if (missing(d1_26128)) d1_26128 = d0_26127; 
return ({ const Value t51144 = H5_26096; ({ const Value t51145[] = {f3148(X02_26120, o0_26122, y02_26124, d0_26127, mid6_26105, ca_26103, sa_26104), f3148(X02_26120, o1_26123, y02_26124, d0_26127, mid6_26105, ca_26103, sa_26104), f3148(X12_26121, o1_26123, y12_26125, d1_26128, mid6_26105, ca_26103, sa_26104), f3148(X12_26121, o0_26122, y12_26125, d1_26128, mid6_26105, ca_26103, sa_26104), q2_26126, Value(3.0)}; invoke(t51144, NM(1481), SITE(32709), t51145, uint32_t(6)); }); });
}
// rigTrailer 75676
bool f3216(Value K_26504, Value o_26505, Value z_26506, Value H5_26507) { Globals& G = *now_; 
Value q2_26508 = ({ Value t51896 = G.RIG_2391; element(t51896, get(o_26505, NM(88), SITE(33213))); });
if (!truthy(q2_26508)) {
return false;
}
(void)f2784(K_26504, o_26505, z_26506, H5_26507, 1.0, Value(function(w3217, "", 3, {o_26505, q2_26508, K_26504, z_26506}, 2)));
return true;
}
Value w3216(const Call& c) { (void)c;  return Value(f3216(c[0], c[1], c[2], c[3])); }
// rough 75707
Value f3222(Value a2_26545, Value i_26546, Value o_26517) { Globals& G = *now_; 
return add(a2_26545, Value((0.016 * (num(({ const Value t52059[] = {get(o_26517, NM(296), SITE(33318)), add(Value(20.0), i_26546)}; call(G.hash_28, undefined, t52059, uint32_t(2)); })) - 0.5))));
}
// fronts6 77028
Value f3260(Value K_26823) { Globals& G = *now_; 
const Value t52519 = K_26823; needObject(t52519); Value c2_26824 = get(t52519, NM(127), SITE(33606)); Value world_26825 = get(t52519, NM(308), SITE(33607)); Value right_26826 = get(t52519, NM(422), SITE(33608)); Value box10_26827 = get(t52519, NM(259), SITE(33609)); Value PX_26828 = get(t52519, NM(419), SITE(33610)); Value PY_26829 = get(t52519, NM(420), SITE(33611)); Value f3_26830 = get(t52519, NM(101), SITE(33612)); Value dz_26831 = get(t52519, NM(409), SITE(33613)); Value L2_26832 = get(t52519, NM(97), SITE(33614)); Value s2_26833 = get(t52519, NM(283), SITE(33615)); Value around_26834 = get(t52519, NM(346), SITE(33616)); Value clearOf_26835 = get(t52519, NM(427), SITE(33617)); double z_26836 = 60.0; double m3_26837 = (num(f3_26830) / num(add(Value(z_26836), dz_26831))); double G14_26838 = 15.5; double a2_26839 = std::floor(((num(s2_26833) - ((({ Value t52521 = ({ const Value t52520[] = {s2_26833, Value(z_26836)}; call(PX_26828, undefined, t52520, uint32_t(2)); }); (num(t52521) - num(get(box10_26827, NM(0), SITE(33618)))); }) + 90.0) / m3_26837)) / G14_26838)); double b_26840 = std::ceil((num(add(s2_26833, Value((((num(right_26826) - num(({ const Value t52522[] = {s2_26833, Value(z_26836)}; call(PX_26828, undefined, t52522, uint32_t(2)); }))) + 20.0) / m3_26837)))) / G14_26838)); Value mat5_26841 = ({ const Value t52523[] = {K_26823}; call(G.near8_2367, undefined, t52523, uint32_t(1)); }); Value ink_26842 = ({ const Value t52524 = K_26823; ({ const Value t52525[] = {get(K_26823, NM(92), SITE(33619)), Value(0.75)}; invoke(t52524, NM(359), SITE(33620), t52525, uint32_t(2)); }); });
(void)({ const double t52526 = 1.0; set(c2_26824, NM(147), Value(t52526), SITE(33621)); t52526; });
(void)({ const Value t52527 = ink_26842; set(c2_26824, NM(146), t52527, SITE(33622)); t52527; });
{ Box* i_26843 = box(Value(a2_26839));
for (bool t52528 = false;; t52528 = true) { if (t52528) { i_26843 = box(i_26843->v); (i_26843->v = Value((num(i_26843->v) + 1.0)));
 } if (!less(i_26843->v, Value(b_26840), 2)) break;
{
double X_26844 = (num(i_26843->v) * G14_26838); Value t_26846 = ({ const Value t52529 = around_26834; ({ const Value t52530[] = {Value(function(w3262, "", 1, {Value(X_26844)}, 2))}; invoke(t52529, NM(469), SITE(33623), t52530, uint32_t(1)); }); });
if (truthy(({ const bool t52536 = ((!truthy(t_26846) || (less(f3261(Value(0.0), world_26825, i_26843), Value(0.84), 1) && ({ Value t52532 = i_26843->v; !equal(t52532, element(({ const Value t52531[] = {world_26825, t_26846, Value(G14_26838), Value(1.0), Value(1.0)}; call(G.once_327, undefined, t52531, uint32_t(5)); }), 0.0)); }))) || !truthy(({ const Value t52533[] = {Value((X_26844 + 8.0)), Value(26.0)}; call(clearOf_26835, undefined, t52533, uint32_t(2)); }))); t52536 ? Value(t52536) : ({ const Value t52534 = around_26834; ({ const Value t52535[] = {Value(function(w3263, "", 1, {Value(X_26844)}, 2))}; invoke(t52534, NM(8), SITE(33624), t52535, uint32_t(1)); }); }); }))) {
continue;
}
Value chapel_26847 = element(({ const Value t52537[] = {world_26825, t_26846, Value(G14_26838), Value(1.0), Value(1.0)}; call(G.once_327, undefined, t52537, uint32_t(5)); }), 0.0);
Value q2_26848 = ({ const Value t52538[] = {get(world_26825, NM(296), SITE(33625)), i_26843->v}; call(G.plot_2418, undefined, t52538, uint32_t(2)); });
(void)({ Value t52544 = ({ const Value t52539[] = {K_26823, ({ const Value t52540[] = {Value(X_26844), Value(z_26836)}; call(PX_26828, undefined, t52540, uint32_t(2)); }), add(({ const Value t52541[] = {({ const Value t52542 = world_26825; ({ const Value t52543[] = {Value((X_26844 + 7.0))}; invoke(t52542, NM(481), SITE(33626), t52543, uint32_t(1)); }); }), Value(z_26836)}; call(PY_26829, undefined, t52541, uint32_t(2)); }), Value(2.0)), Value(m3_26837), ink_26842}; call(G.pen5_2369, undefined, t52539, uint32_t(5)); }); Value t52545 = Value(function(w3264, "", 1, {Value(reinterpret_cast<uint64_t>(i_26843), 0), chapel_26847, q2_26848, world_26825}, 2)); f3265(K_26823, t52544, t52545, mat5_26841, num(i_26843->v)); });
}
} }
return undefined;
}
Value w3260(const Call& c) { (void)c;  return Value(f3260(c[0])); }
// function 84135
Value w3434(const Call& c) { (void)c;   const Value T4_28030 = c.fn->held_()[0];  Value o_28037 = c[0]; 
return ({ const Value t55144 = T4_28030; ({ const Value t55145[] = {o_28037}; invoke(t55144, NM(74), SITE(35180), t55145, uint32_t(1)); }); });
}
// pagoda 98059
Value f3729(Value K_30621, Value P14_30622, double x_30623, double H5_30624, double n3_30625, Value o_30626) { Globals& G = *now_; if (missing(H5_30624)) H5_30624 = 32.0; if (missing(n3_30625)) n3_30625 = 5.0; if (missing(o_30626)) o_30626 = Value(object()); 
Value f3_30627 = ({ const Value t60674[] = {K_30621}; call(G.near6_1563, undefined, t60674, uint32_t(1)); }); Value red_30628 = get(o_30626, NM(278), SITE(38307)); Value s2_30629 = ({ const Value t60675 = get(o_30626, NM(283), SITE(38308)); truthy(t60675) ? t60675 : Value(1.0); }); Value tile_30630 = ({ const Value t60676[] = {({ const Value t60679 = get(o_30626, NM(1595), SITE(38309)); truthy(t60679) ? t60679 : ({ Value t60678 = G.TILE5_3041; element(t60678, ({ const Value t60677[] = {s2_30629, Value(3.0)}; call(G.mod2_1706, undefined, t60677, uint32_t(2)); })); }); })}; call(f3_30627, undefined, t60676, uint32_t(1)); }); double body3_30631 = (H5_30624 * 0.7); double sh2_30632 = (body3_30631 / (n3_30625 + 0.2));
Box* y_30633 = box(Value(1.0));
(void)({ const Value t60680 = P14_30622; ({ const Value t60681[] = {Value((x_30623 - (H5_30624 * 0.15))), Value(0.0), Value((H5_30624 * 0.3)), Value(1.0), ({ const Value t60682[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_30627, undefined, t60682, uint32_t(1)); })}; invoke(t60680, NM(259), SITE(38310), t60681, uint32_t(5)); }); });
{ double e_30637 = 0.0;
for (; (e_30637 < n3_30625); (e_30637 = (e_30637 + 1.0))) {
{
double k_30638 = (1.0 - (e_30637 * 0.085)); double w_30639 = ((H5_30624 * 0.19) * k_30638); double h4_30640 = (sh2_30632 * (truthy(e_30637) ? 0.5 : 0.62));
(void)({ const Value t60684 = P14_30622; ({ const Value t60685[] = {Value((x_30623 - (w_30639 / 2.0))), y_30633->v, Value(w_30639), Value(h4_30640), ({ const Value t60686[] = {G.PLASTER3_3043}; call(f3_30627, undefined, t60686, uint32_t(1)); })}; invoke(t60684, NM(259), SITE(38311), t60685, uint32_t(5)); }); });
Value wood4_30641 = ({ const Value t60687[] = {(truthy(red_30628) ? G.VERM_1637 : element(G.WOOD3_3042, 1.0))}; call(f3_30627, undefined, t60687, uint32_t(1)); });
(void)({ const Value t60688 = P14_30622; ({ const Value t60689[] = {({ const Value t60690 = listed({Value((-0.5)), Value((-0.17)), Value(0.17), Value(0.5)}); ({ const Value t60691[] = {Value(function(w3730, "", 1, {Value(x_30623), Value(w_30639), Value(reinterpret_cast<uint64_t>(y_30633), 0), Value(h4_30640)}, 2))}; invoke(t60690, NM(41), SITE(38312), t60691, uint32_t(1)); }); }), wood4_30641, Value(Jmax(1.0, (0.3 * num(get(P14_30622, NM(361), SITE(38313))))))}; invoke(t60688, NM(372), SITE(38314), t60689, uint32_t(3)); }); });
(void)({ const Value t60692 = P14_30622; ({ const Value t60693[] = {Value((x_30623 - (w_30639 * 0.16))), y_30633->v, Value((w_30639 * 0.32)), Value((h4_30640 * 0.74)), ({ const Value t60694 = K_30621; ({ const Value t60695[] = {({ const Value t60696 = K_30621; ({ const Value t60697[] = {({ const Value t60698 = get(K_30621, NM(97), SITE(38315)); ({ const Value t60699[] = {listed({Value(92.0), Value(60.0), Value(46.0)})}; invoke(t60698, NM(393), SITE(38316), t60699, uint32_t(1)); }); }), G.WARM8_1633, Value(({ double t60701 = (0.6 * num(({ const Value t60700[] = {K_30621}; call(G.eve_1652, undefined, t60700, uint32_t(1)); }))); (t60701 * (truthy(e_30637) ? 0.3 : 1.0)); }))}; invoke(t60696, NM(360), SITE(38317), t60697, uint32_t(3)); }); })}; invoke(t60694, NM(359), SITE(38318), t60695, uint32_t(1)); }); }), Value(false)}; invoke(t60692, NM(259), SITE(38319), t60693, uint32_t(6)); }); });
if (truthy(e_30637)) {
{
(void)({ const Value t60702 = P14_30622; ({ const Value t60703[] = {Value((x_30623 - (w_30639 * 0.66))), Value((num(y_30633->v) - 0.1)), Value((w_30639 * 1.32)), Value(0.24), wood4_30641, Value(false)}; invoke(t60702, NM(259), SITE(38320), t60703, uint32_t(6)); }); });
(void)({ const Value t60704 = P14_30622; ({ const Value t60705[] = {listed({listed({listed({Value((x_30623 - (w_30639 * 0.66))), add(y_30633->v, Value(0.8))}), listed({Value((x_30623 + (w_30639 * 0.66))), add(y_30633->v, Value(0.8))})})}), wood4_30641, Value(1.0)}; invoke(t60704, NM(372), SITE(38321), t60705, uint32_t(3)); }); });
}
}
(void)({ const Value t60706[] = {K_30621, P14_30622, Value(x_30623), Value((w_30639 * 1.06)), Value((num(add(y_30633->v, Value(h4_30640))) - 0.1)), Value((sh2_30632 * 0.16)), red_30628}; call(G.brackets_3050, undefined, t60706, uint32_t(7)); });
(void)(y_30633->v = add(y_30633->v, Value((h4_30640 + (sh2_30632 * 0.08)))));
(void)({ const Value t60707[] = {K_30621, P14_30622, Value(x_30623), Value(w_30639), y_30633->v, Value((sh2_30632 * ((e_30637 == (n3_30625 - 1.0)) ? 0.5 : 0.34))), tile_30630, made(SHAPE(552), {TX(297), Value(((H5_30624 * 0.1) * k_30638)), Value((H5_30624 * 0.013)), Value(0.7), (truthy(red_30628) ? listed({Value(150.0), Value(64.0), Value(46.0)}) : null)})}; call(G.roof_1661, undefined, t60707, uint32_t(8)); });
(void)(y_30633->v = ({ Value t60708 = y_30633->v; add(t60708, Value((sh2_30632 * ((e_30637 == (n3_30625 - 1.0)) ? 0.5 : 0.3)))); }));
}
} }
Value q2_30634 = ({ const Value t60709[] = {listed({Value(138.0), Value(132.0), Value(104.0)})}; call(f3_30627, undefined, t60709, uint32_t(1)); }); double top2_30635 = H5_30624; Value l_30636 = Value(array());
(void)({ const Value t60710 = P14_30622; ({ const Value t60711[] = {listed({listed({listed({Value(x_30623), y_30633->v}), listed({Value(x_30623), Value(top2_30635)})})}), q2_30634, Value(Jmax(1.2, (0.22 * num(get(P14_30622, NM(361), SITE(38322))))))}; invoke(t60710, NM(372), SITE(38323), t60711, uint32_t(3)); }); });
{ double e_30643 = 0.0;
for (; (e_30643 < 9.0); (e_30643 = (e_30643 + 1.0))) {
(void)({ const Value t60713 = l_30636; ({ const Value t60714[] = {listed({listed({Value((x_30623 - ((H5_30624 * 0.017) * (1.0 - (e_30643 * 0.05))))), ({ Value t60716 = add(y_30633->v, Value(1.0)); add(t60716, Value((({ double t60715 = ((top2_30635 - num(y_30633->v)) - 3.0); (t60715 * e_30643); }) / 9.0))); })}), listed({Value((x_30623 + ((H5_30624 * 0.017) * (1.0 - (e_30643 * 0.05))))), ({ Value t60718 = add(y_30633->v, Value(1.0)); add(t60718, Value((({ double t60717 = ((top2_30635 - num(y_30633->v)) - 3.0); (t60717 * e_30643); }) / 9.0))); })})})}; invoke(t60713, NM(5), SITE(38324), t60714, uint32_t(1)); }); });
} }
(void)({ const Value t60719 = P14_30622; ({ const Value t60720[] = {l_30636, q2_30634, Value(Jmax(1.0, (0.24 * num(get(P14_30622, NM(361), SITE(38325))))))}; invoke(t60719, NM(372), SITE(38326), t60720, uint32_t(3)); }); });
(void)({ const Value t60721 = P14_30622; ({ const Value t60722[] = {Value(x_30623), Value(top2_30635), Value((H5_30624 * 0.008)), q2_30634, Value(false)}; invoke(t60721, NM(130), SITE(38327), t60722, uint32_t(5)); }); });
return undefined;
}
// tone 103049
Value w3879(const Call& c) { (void)c;     Value q2_31753 = c[0]; 
return q2_31753;
}
// function 103515
Value w3978(const Call& c) { (void)c;   const Value base9_32054 = c.fn->held_()[0];  Value __32240 = c[0]; Value i_32241 = c[1]; 
return add(base9_32054, i_32241);
}
// function 103922
Value w4057(const Call& c) { (void)c;     Value p_32677 = c[0]; 
return element(p_32677, 0.0);
}
// stack2 106236
Value f4084(Value P14_32762, double o_32763) { Globals& G = *now_; if (missing(o_32763)) o_32763 = 0.0; 
(void)({ const Value t65306 = P14_32762; ({ const Value t65307[] = {({ const Value t65308[] = {Value((-119.0)), Value(134.0), Value(119.0), Value(322.0), Value(6.0)}; call(G.bx_3204, undefined, t65308, uint32_t(5)); }), listed({Value(58.0), Value(44.0), Value(34.0)})}; invoke(t65306, NM(101), SITE(40566), t65307, uint32_t(2)); }); });
Value R3_32764 = listed({listed({Value(150.0), Value(17.0), Value(7.0)}), listed({Value(183.0), Value(17.4), Value(6.0)}), listed({Value(215.0), Value(16.0), Value(7.0)}), listed({Value(246.0), Value(17.6), Value(6.0)}), listed({Value(278.0), Value(16.6), Value(7.0)}), listed({Value(306.0), Value(15.4), Value(5.0)})});
(void)({ const Value t65309 = R3_32764; ({ const Value t65310[] = {Value(function(w4085, "", 2, {Value(o_32763), P14_32762}, 2))}; invoke(t65309, NM(12), SITE(40567), t65310, uint32_t(1)); }); });
return undefined;
}
// hays 107406
Value f4099(Value P14_32868) { Globals& G = *now_; 
for (Walk t65662(listed({listed({Value(176.0), listed({Value(57.0)})}), listed({Value(266.0), listed({Value(54.0)})})})); t65662.next();) { const Value t65663 = listOf(t65662.now()); Value y_32869 = element(t65663, 0.0); Value xs_32870 = element(t65663, 1.0);
for (Walk t65664(xs_32870); t65664.next();) { Value x_32871 = t65664.now();
for (Walk t65665(listed({Value((-1.0)), Value(1.0)})); t65665.next();) { Value s2_32872 = t65665.now();
{
double r_32873 = (less(y_32869, Value(200.0), 1) ? 46.0 : 58.0); double X_32874 = (num(s2_32872) * num(x_32871)); Value e_32875 = ({ const Value t65666[] = {Value(X_32874), Value((less(y_32869, Value(200.0), 1) ? 264.0 : 170.0)), Value(r_32873), Value((less(y_32869, Value(200.0), 1) ? 46.0 : 58.0))}; call(G.ov_3205, undefined, t65666, uint32_t(4)); }); double Y_32876 = (less(y_32869, Value(200.0), 1) ? 264.0 : 170.0);
(void)({ const Value t65667 = P14_32868; ({ const Value t65668[] = {e_32875, listed({Value(186.0), Value(152.0), Value(86.0)})}; invoke(t65667, NM(101), SITE(40703), t65668, uint32_t(2)); }); });
{ double i_32877 = 1.0;
for (; (i_32877 < 8.0); (i_32877 = (i_32877 + 1.0))) {
(void)({ const Value t65670 = P14_32868; ({ const Value t65671[] = {({ const Value t65672[] = {Value((X_32874 + (1.4 * std::sin((i_32877 * 2.0))))), Value((Y_32876 + (1.2 * std::cos((i_32877 * 3.0))))), Value(((r_32873 * i_32877) / 8.0))}; call(G.ov_3205, undefined, t65672, uint32_t(3)); }), Value(1.0), (truthy(double(i32(i_32877) & i32(1.0))) ? listed({Value(142.0), Value(110.0), Value(56.0)}) : listed({Value(212.0), Value(180.0), Value(112.0)})), Value(0.7)}; invoke(t65670, NM(330), SITE(40704), t65671, uint32_t(4)); }); });
} }
{ double i_32878 = 0.0;
for (; (i_32878 < 34.0); (i_32878 = (i_32878 + 1.0))) {
{
Value a2_32879 = add(Value((i_32878 * 2.4)), y_32869); double q2_32880 = ((r_32873 * std::sqrt(((i_32878 + 1.0) / 35.0))) * 0.96);
(void)({ const Value t65674 = P14_32868; ({ const Value t65675[] = {glue({TX(2295), ({ const Value t65676[] = {Value((X_32874 + (q2_32880 * std::cos(num(a2_32879)))))}; call(G.N4_3201, undefined, t65676, uint32_t(1)); }), TX(25), ({ const Value t65677[] = {Value((Y_32876 + (q2_32880 * std::sin(num(a2_32879)))))}; call(G.N4_3201, undefined, t65677, uint32_t(1)); }), TX(2339), ({ const Value t65678[] = {Value((5.0 * std::sin((num(a2_32879) * 3.0))))}; call(G.N4_3201, undefined, t65678, uint32_t(1)); }), TX(25), ({ const Value t65679[] = {Value((4.0 * std::cos((num(a2_32879) * 5.0))))}; call(G.N4_3201, undefined, t65679, uint32_t(1)); })}), Value(0.7), (truthy(Jmod(i_32878, 3.0)) ? listed({Value(218.0), Value(188.0), Value(124.0)}) : listed({Value(128.0), Value(98.0), Value(50.0)})), Value(0.7)}; invoke(t65674, NM(330), SITE(40705), t65675, uint32_t(4)); }); });
}
} }
(void)({ const Value t65680 = P14_32868; ({ const Value t65681[] = {e_32875, Value((Y_32876 - r_32873)), Value((Y_32876 + r_32873)), listed({listed({Value(0.0), TX(1435), Value(0.42)}), listed({Value(0.5), TX(1435), Value(0.04)}), listed({Value(1.0), TX(1578), Value(0.14)})})}; invoke(t65680, NM(362), SITE(40706), t65681, uint32_t(4)); }); });
(void)({ const Value t65682 = P14_32868; ({ const Value t65683[] = {e_32875, Value(0.7), listed({Value(80.0), Value(60.0), Value(30.0)}), Value(0.7)}; invoke(t65682, NM(330), SITE(40707), t65683, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t65684 = P14_32868; ({ const Value t65685[] = {TX(2340), Value(2.2), listed({Value(196.0), Value(116.0), Value(40.0)}), Value(1.0)}; invoke(t65684, NM(1710), SITE(40708), t65685, uint32_t(4)); }); });
return undefined;
}
// bikehat 107744
Value f4100(Value P14_32881, double y_32882, double front5_32883) { Globals& G = *now_; 
Value d_32884 = glue({TX(2341), Value((y_32882 - 1.0)), TX(2342), Value((y_32882 + 11.0)), TX(2343), Value((y_32882 + 13.0)), TX(2344), Value((y_32882 + 13.0)), TX(2345), Value((y_32882 + 13.0)), TX(2346), Value((y_32882 + 11.0)), TX(2347), Value((y_32882 - 1.0)), TX(2314), Value((y_32882 - (truthy(front5_32883) ? (-2.0) : 4.0))), TX(2348), Value((y_32882 - 1.0)), TX(2297)});
if (!truthy(front5_32883)) {
(void)({ const Value t65686 = P14_32881; ({ const Value t65687[] = {({ const Value t65688[] = {Value(0.0), Value((y_32882 - 4.0)), Value(7.8), Value(8.0)}; call(G.ov_3205, undefined, t65688, uint32_t(4)); }), listed({Value(50.0), Value(38.0), Value(30.0)})}; invoke(t65686, NM(101), SITE(40709), t65687, uint32_t(2)); }); });
}
(void)({ const Value t65689 = P14_32881; ({ const Value t65690[] = {d_32884, listed({Value(228.0), Value(230.0), Value(228.0)})}; invoke(t65689, NM(101), SITE(40710), t65690, uint32_t(2)); }); });
(void)({ const Value t65691 = P14_32881; ({ const Value t65692[] = {d_32884, Value((y_32882 - 3.0)), Value((y_32882 + 13.0)), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(1.0), TX(1435), Value(0.0)})})}; invoke(t65691, NM(362), SITE(40711), t65692, uint32_t(4)); }); });
for (Walk t65693(listed({Value(3.6)})); t65693.next();) { Value x_32885 = t65693.now();
(void)({ const Value t65694 = P14_32881; ({ const Value t65695[] = {glue({TX(2295), x_32885, TX(25), Value((y_32882 + 1.0)), TX(2296), Value((num(x_32885) * 0.7)), TX(25), Value((y_32882 + 10.0))}), Value(1.8), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t65694, NM(1710), SITE(40712), t65695, uint32_t(4)); }); });
}
(void)({ const Value t65696 = P14_32881; ({ const Value t65697[] = {({ const Value t65698[] = {Value((-0.9)), Value((y_32882 + 1.0)), Value(0.9), Value((y_32882 + 11.0)), Value(0.8)}; call(G.bx_3204, undefined, t65698, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t65696, NM(101), SITE(40713), t65697, uint32_t(2)); }); });
(void)({ const Value t65699 = P14_32881; ({ const Value t65700[] = {d_32884, Value(0.4), TX(1435), Value(0.6)}; invoke(t65699, NM(330), SITE(40714), t65700, uint32_t(4)); }); });
return undefined;
}
// function 108203
Value w4104(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_32897 = c.fn->held_()[0]; const Value front5_32898 = c.fn->held_()[1]; const Value d_32899 = c.fn->held_()[2];   
(void)({ const Value t65759 = P14_32897; ({ const Value t65760[] = {({ const Value t65761[] = {Value((-70.0)), Value(84.0), Value(70.0), Value(108.0), Value(4.0)}; call(G.bx_3204, undefined, t65761, uint32_t(5)); }), listed({Value(20.0), Value(24.0), Value(27.0)}), Value(0.7)}; invoke(t65759, NM(101), SITE(40737), t65760, uint32_t(3)); }); });
for (Walk t65762((truthy(front5_32898) ? listed({listed({Value((-34.0)), Value(136.0), Value(1.0)}), listed({Value(30.0), Value(140.0), Value(3.0)})}) : listed({listed({Value((-30.0)), Value(138.0), Value(0.0)}), listed({Value(34.0), Value(134.0), Value(2.0)})}))); t65762.next();) { const Value t65763 = listOf(t65762.now()); Value x_32900 = element(t65763, 0.0); Value y_32901 = element(t65763, 1.0); Value c2_32902 = element(t65763, 2.0);
{
(void)({ const Value t65764 = P14_32897; ({ const Value t65765[] = {({ const Value t65766[] = {Value((num(x_32900) - 16.0)), Value((num(y_32901) - 40.0)), add(x_32900, Value(16.0)), Value((num(y_32901) - 8.0)), Value(5.0)}; call(G.bx_3204, undefined, t65766, uint32_t(5)); }), listed({Value(30.0), Value(34.0), Value(38.0)}), Value(0.9)}; invoke(t65764, NM(101), SITE(40738), t65765, uint32_t(3)); }); });
(void)({ const Value t65767[] = {P14_32897, listed({listed({x_32900, y_32901, c2_32902})}), Value(0.8)}; call(G.crowd2_3317, undefined, t65767, uint32_t(3)); });
}
}
(void)({ const Value t65768 = P14_32897; ({ const Value t65769[] = {d_32899, Value(84.0), Value(188.0), listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)}), Value(0.45)}), listed({Value(1.0), G.SKY3_3214, Value(0.42)})})}; invoke(t65768, NM(362), SITE(40739), t65769, uint32_t(4)); }); });
return undefined;
}
// function 126994
Value w4147(const Call& c) { Globals& G = *now_; (void)c;     Value p2_33210 = c[0]; 
return ({ const Value t66481[] = {p2_33210, Value(0.052)}; call(G.spud_3776, undefined, t66481, uint32_t(2)); });
}
// order2 131494
Value f4192(Value cars6_33567, Value by2_33568) { Globals& G = *now_; if (missing(by2_33568)) by2_33568 = TX(2528); 
Value fun_33569 = Value(function(w4193, "fun", 1, {}, 2)); Value l_33570 = ({ const Value t67300 = cars6_33567; ({ const Value t67301[] = {Value(function(w4194, "", 1, {fun_33569}, 2))}; invoke(t67300, NM(4), SITE(41596), t67301, uint32_t(1)); }); }); Value last3_33571 = made(SHAPE(607), {G.FUN_3915, ({ const Value t67304 = ({ const Value t67302 = cars6_33567; ({ const Value t67303[] = {fun_33569}; invoke(t67302, NM(4), SITE(41597), t67303, uint32_t(1)); }); }); ({ const Value t67305[] = {Value(function(w4195, "", 2, {}, 2))}; invoke(t67304, NM(21), SITE(41598), t67305, uint32_t(1)); }); })});
if (equal(by2_33568, TX(2529))) {
return ({ const Value t67308 = listed({made(SHAPE(607), {TX(26), ({ const Value t67306 = l_33570; ({ const Value t67307[] = {f4196(TX(2529))}; invoke(t67306, NM(21), SITE(41599), t67307, uint32_t(1)); }); })}), last3_33571}); ({ const Value t67309[] = {Value(function(w4198, "", 1, {}, 2))}; invoke(t67308, NM(4), SITE(41600), t67309, uint32_t(1)); }); });
}
if (equal(by2_33568, TX(2530))) {
{
Value g_33581 = Value(object());
for (Walk t67310(({ const Value t67311 = l_33570; ({ const Value t67312[] = {f4196(TX(2530))}; invoke(t67311, NM(21), SITE(41601), t67312, uint32_t(1)); }); })); t67310.next();) { Value c2_33582 = t67310.now();
(void)({ const Value t67316 = ({ const Value t67314 = g_33581; const Value t67315 = glue({Value((std::floor((num(get(c2_33582, NM(510), SITE(41602))) / 10.0)) * 10.0)), TX(508)}); Value t67313 = element(t67314, t67315); if (!truthy(t67313)) { t67313 = Value(array()); put(t67314, t67315, t67313); } t67313; }); ({ const Value t67317[] = {c2_33582}; invoke(t67316, NM(5), SITE(41603), t67317, uint32_t(1)); }); });
}
return ({ const Value t67323 = ({ Arr* t67318 = array(2); spread(t67318, ({ const Value t67321 = ({ const Value t67319 = global(NM(2), SITE(41604)); ({ const Value t67320[] = {g_33581}; invoke(t67319, NM(3), SITE(41605), t67320, uint32_t(1)); }); }); ({ const Value t67322[] = {Value(function(w4199, "", 1, {}, 2))}; invoke(t67321, NM(41), SITE(41606), t67322, uint32_t(1)); }); })); t67318->push(last3_33571); Value{t67318}; }); ({ const Value t67324[] = {Value(function(w4200, "", 1, {}, 2))}; invoke(t67323, NM(4), SITE(41607), t67324, uint32_t(1)); }); });
}
}
return ({ const Value t67330 = ({ Arr* t67325 = array(2); spread(t67325, ({ const Value t67328 = ({ const Value t67326 = G.NAMES7_3914; ({ const Value t67327[] = {Value(0.0), Value((-1.0))}; invoke(t67326, NM(358), SITE(41608), t67327, uint32_t(2)); }); }); ({ const Value t67329[] = {Value(function(w4201, "", 1, {l_33570}, 2))}; invoke(t67328, NM(41), SITE(41609), t67329, uint32_t(1)); }); })); t67325->push(last3_33571); Value{t67325}; }); ({ const Value t67331[] = {Value(function(w4203, "", 1, {}, 2))}; invoke(t67330, NM(4), SITE(41610), t67331, uint32_t(1)); }); });
}
// function 131502
Value w4203(const Call& c) { (void)c;     Value g_33588 = c[0]; 
return lengthOf(get(g_33588, NM(1371), SITE(41621)), SITE(41622));
}
// theirRun 139906
Value w4391(const Call& c) { Globals& G = *now_; (void)c;     Value s2_34329 = c[0]; Value id_34330 = c[1]; Value dist_34331 = c[2]; Value t69037 = c[3]; if (t69037.undef()) t69037 = Value(object()); const Value t69038 = t69037; needObject(t69038); Value t69039 = get(t69038, NM(1920), SITE(43204)); if (t69039.undef()) t69039 = Value(true); Value bracket_34332 = t69039; Value t69040 = get(t69038, NM(1924), SITE(43205)); if (t69040.undef()) t69040 = Value(false); Value vsYou_34333 = t69040; Value t69041 = get(t69038, NM(1415), SITE(43206)); if (t69041.undef()) t69041 = Value(1.0); Value field4_34334 = t69041; 
Value p_34335 = ({ const Value t69042[] = {s2_34329, id_34330}; call(G.person5_4222, undefined, t69042, uint32_t(2)); }); Value m3_34336 = (truthy(({ const Value t69044 = vsYou_34333; !truthy(t69044) ? t69044 : ({ const Value t69043[] = {id_34330}; call(G.isRival_4221, undefined, t69043, uint32_t(1)); }); })) ? element(get(s2_34329, NM(1841), SITE(43207)), id_34330) : null); Value hot3_34337 = (truthy(m3_34336) ? ({ const Value t69045[] = {get(m3_34336, NM(100), SITE(43208)), Value((-3.0)), Value(3.0)}; call(G.clamp28_4120, undefined, t69045, uint32_t(3)); }) : Value(0.0)); double base9_34338 = (({ Value t69047 = element(get(({ Value t69046 = G.T3_4140; element(t69046, get(p_34335, NM(302), SITE(43209))); }), NM(1774), SITE(43210)), dist_34331); (num(t69047) * num(get(p_34335, NM(829), SITE(43211)))); }) * num(field4_34334)); double scale_34339 = std::sqrt((num(element(get(({ Value t69048 = G.T3_4140; element(t69048, get(p_34335, NM(302), SITE(43212))); }), NM(1774), SITE(43213)), dist_34331)) / 13.5));
double rt_34340 = ({ double t69054 = ({ Value t69051 = ({ Value t69050 = get(p_34335, NM(1446), SITE(43214)); add(t69050, ({ Value t69049 = G.LEVELHAND_4166; element(t69049, get(s2_34329, NM(537), SITE(43215))); })); }); (num(t69051) - (0.006 * num(hot3_34337))); }); (t69054 + ({ double t69053 = (num(get(p_34335, NM(1913), SITE(43216))) * (1.0 + (0.12 * Jmax(0.0, num(hot3_34337))))); (t69053 * num(({ const Value t69052[] = {s2_34329}; call(G.bell4_4128, undefined, t69052, uint32_t(1)); }))); })); });
Value et_34341 = Value(({ double t69058 = (base9_34338 + ({ double t69056 = (num(get(p_34335, NM(345), SITE(43217))) * scale_34339); (t69056 * num(({ const Value t69055[] = {s2_34329}; call(G.bell4_4128, undefined, t69055, uint32_t(1)); }))); })); (t69058 + (std::fabs(num(({ const Value t69057[] = {s2_34329}; call(G.bell4_4128, undefined, t69057, uint32_t(1)); }))) * 0.01)); })); Value dial_34342 = ({ const Value t69059[] = {({ Value t69061 = add(Value(base9_34338), get(p_34335, NM(59), SITE(43218))); add(t69061, Value((truthy(({ const Value t69060[] = {s2_34329, Value(0.5)}; call(G.hit_4131, undefined, t69060, uint32_t(2)); })) ? 0.01 : 0.0))); })}; call(G.r2_4121, undefined, t69059, uint32_t(1)); });
if (truthy(({ const Value t69062[] = {s2_34329, Value(0.012)}; call(G.hit_4131, undefined, t69062, uint32_t(2)); }))) {
return made(SHAPE(675), {({ const Value t69063[] = {Value(rt_34340)}; call(G.r3_4122, undefined, t69063, uint32_t(1)); }), null, dial_34342});
}
if (truthy(({ const Value t69068 = ({ const Value t69064 = bracket_34332; !truthy(t69064) ? t69064 : Value(less(et_34341, dial_34342, 0)); }); !truthy(t69068) ? t69068 : ({ const Value t69065[] = {s2_34329, ({ const Value t69067 = get(p_34335, NM(123), SITE(43219)); !t69067.none() ? t69067 : Value((truthy(({ const Value t69066[] = {id_34330}; call(G.isRival_4221, undefined, t69066, uint32_t(1)); })) ? 0.8 : 0.6)); })}; call(G.hit_4131, undefined, t69065, uint32_t(2)); }); }))) {
(void)(et_34341 = add(dial_34342, ({ const Value t69069[] = {s2_34329, Value(0.0), Value(0.025)}; call(G.between5_4130, undefined, t69069, uint32_t(3)); })));
}
return made(SHAPE(675), {({ const Value t69070[] = {Value(rt_34340)}; call(G.r3_4122, undefined, t69070, uint32_t(1)); }), ({ const Value t69071[] = {et_34341}; call(G.r3_4122, undefined, t69071, uint32_t(1)); }), dial_34342});
}
// standings 139924
Value f4395(Value s2_34348, Value cls_34349) { 
Value l_34350 = ({ const Value t69089 = ({ const Value t69087 = global(NM(2), SITE(43231)); ({ const Value t69088[] = {element(get(s2_34348, NM(1895), SITE(43232)), cls_34349)}; invoke(t69087, NM(3), SITE(43233), t69088, uint32_t(1)); }); }); ({ const Value t69090[] = {Value(function(w4396, "", 1, {s2_34348}, 2))}; invoke(t69089, NM(41), SITE(43234), t69090, uint32_t(1)); }); });
return ({ const Value t69091 = l_34350; ({ const Value t69092[] = {Value(function(w4397, "", 2, {}, 2))}; invoke(t69091, NM(21), SITE(43235), t69092, uint32_t(1)); }); });
}
// roadJob 140025
Value f4402(Value s2_34371, Value kind3_34372) { Globals& G = *now_; 
Value wheels2_34373 = ({ const Value t69149 = get(s2_34371, NM(1371), SITE(43259)); ({ const Value t69150[] = {Value(function(w4403, "", 1, {s2_34371}, 2))}; invoke(t69149, NM(4), SITE(43260), t69150, uint32_t(1)); }); });
(void)({ Value t69151 = kind3_34372; if (!truthy(t69151)) { t69151 = (truthy(({ const bool t69153 = less(get(s2_34371, NM(18), SITE(43261)), Value(12.0), 3); !t69153 ? Value(t69153) : ({ const Value t69152[] = {s2_34371, Value(0.4)}; call(G.hit_4131, undefined, t69152, uint32_t(2)); }); })) ? TX(2311) : TX(1979)); kind3_34372 = t69151; } t69151; });
double total2_34374 = (Jround((num(({ const Value t69154[] = {s2_34371, Value(180.0), Value(380.0)}; call(G.between5_4130, undefined, t69154, uint32_t(3)); })) / 10.0)) * 10.0); double km_34375 = Jround((total2_34374 / 32.0)); double k_34376 = ({ double t69156 = (1.0 + (num(get(s2_34371, NM(18), SITE(43262))) / 250.0)); (t69156 * num(({ const Value t69155[] = {s2_34371}; call(G.asked3_4260, undefined, t69155, uint32_t(1)); }))); });
if (equal(kind3_34372, TX(2311))) {
{
Value i_34379 = ({ const Value t69157[] = {s2_34371, ({ const Value t69162 = ({ const Value t69160 = ({ const Value t69158 = global(NM(2), SITE(43263)); ({ const Value t69159[] = {G.CARS3_4135}; invoke(t69158, NM(557), SITE(43264), t69159, uint32_t(1)); }); }); ({ const Value t69161[] = {global(NM(1021), SITE(43265))}; invoke(t69160, NM(41), SITE(43266), t69161, uint32_t(1)); }); }); ({ const Value t69163[] = {Value(function(w4404, "", 1, {s2_34371}, 2))}; invoke(t69162, NM(4), SITE(43267), t69163, uint32_t(1)); }); })}; call(G.pick4_4129, undefined, t69157, uint32_t(2)); });
return made(SHAPE(678), {Value(({ const Value t69164 = s2_34371; const double t69166 = num(get(t69164, NM(1), SITE(43268))); const double t69167 = (t69166 + 1.0); set(t69164, NM(1), Value(t69167), SITE(43269)); t69166; })), TX(2311), i_34379, ({ const Value t69168[] = {s2_34371, made(SHAPE(679), {i_34379, ({ const Value t69169[] = {Value(Jmin(2500.0, (num(get(element(G.CARS3_4135, i_34379), NM(1878), SITE(43270))) * 0.02)))}; call(G.round52_4125, undefined, t69169, uint32_t(1)); })})}; call(G.lent_4305, undefined, t69168, uint32_t(2)); }), Value(km_34375), Value(total2_34374), ({ const Value t69170[] = {Value(((55.0 + (0.25 * total2_34374)) * k_34376))}; call(G.round52_4125, undefined, t69170, uint32_t(1)); }), ({ const Value t69171[] = {s2_34371, G.OWNERS_4259}; call(G.pick4_4129, undefined, t69171, uint32_t(2)); })});
}
}
if (!truthy(lengthOf(wheels2_34373, SITE(43271)))) {
return null;
}
Value id_34377 = ({ const Value t69172[] = {s2_34371, ({ const Value t69175 = ({ const Value t69173 = global(NM(2), SITE(43272)); ({ const Value t69174[] = {G.RIVALS_4178}; invoke(t69173, NM(557), SITE(43273), t69174, uint32_t(1)); }); }); ({ const Value t69176[] = {Value(function(w4406, "", 1, {s2_34371}, 2))}; invoke(t69175, NM(4), SITE(43274), t69176, uint32_t(1)); }); })}; call(G.pick4_4129, undefined, t69172, uint32_t(2)); });
return made(SHAPE(680), {Value(({ const Value t69177 = s2_34371; const double t69179 = num(get(t69177, NM(1), SITE(43275))); const double t69180 = (t69179 + 1.0); set(t69177, NM(1), Value(t69180), SITE(43276)); t69179; })), TX(1979), id_34377, ({ const Value t69181[] = {s2_34371, (truthy(({ const Value t69182 = wheels2_34373; ({ const Value t69183[] = {Value(function(w4407, "", 1, {}, 2))}; invoke(t69182, NM(426), SITE(43277), t69183, uint32_t(1)); }); })) ? G.SMALL6_4258 : G.LOADS2_4257)}; call(G.pick4_4129, undefined, t69181, uint32_t(2)); }), Value(km_34375), Value(total2_34374), ({ const Value t69184[] = {Value(((105.0 + (0.24 * total2_34374)) * k_34376))}; call(G.round52_4125, undefined, t69184, uint32_t(1)); })});
}
// function 142990
Value w4609(const Call& c) { (void)c;   const Value d_35069 = c.fn->held_()[0];  Value q2_35081 = c[0]; 
return Value(double(i32((num(q2_35081) * (0.22 + (0.78 * num(d_35069))))) | i32(0.0)));
}
// dim6 144726
Value f4772(Value c2_35668, Value d_35662) { Globals& G = *now_; 
return ({ const Value t73192[] = {({ const Value t73193 = c2_35668; ({ const Value t73194[] = {Value(function(w4773, "", 1, {d_35662}, 2))}; invoke(t73193, NM(41), SITE(46669), t73194, uint32_t(1)); }); })}; call(G.css9_4458, undefined, t73192, uint32_t(1)); });
}
// function 146318
Value w4905(const Call& c) { (void)c;     Value p3_36092 = c[0]; 
(void)({ const Value t74565 = p3_36092; ({ const Value t74566[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value((-0.08)), Value(0.16)})}), TX(3785), Value(0.005)}; invoke(t74565, NM(330), SITE(47389), t74566, uint32_t(3)); }); });
(void)({ const Value t74567 = p3_36092; ({ const Value t74568[] = {Value((-0.09)), Value((-0.05)), Value(0.19), Value(0.11), TX(3708)}; invoke(t74567, NM(313), SITE(47390), t74568, uint32_t(5)); }); });
(void)({ const Value t74569 = p3_36092; ({ const Value t74570[] = {TX(4009), Value(0.005), Value(0.01), Value(0.035), TX(4010)}; invoke(t74569, NM(89), SITE(47391), t74570, uint32_t(5)); }); });
(void)({ const Value t74571 = p3_36092; ({ const Value t74572[] = {TX(4011), Value(0.005), Value((-0.032)), Value(0.035), TX(3778)}; invoke(t74571, NM(89), SITE(47392), t74572, uint32_t(5)); }); });
return undefined;
}
// function 146338
Value w4911(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36102 = c[0]; 
return ({ const Value t74597[] = {p2_36102, Value(object())}; call(G.compressor_3731, undefined, t74597, uint32_t(2)); });
}
// view 147465
Value w4983(const Call& c) { (void)c;   const Value c1_36307 = c.fn->held_()[0]; const Value c3_36309 = c.fn->held_()[1]; const Value P14_36300 = c.fn->held_()[2]; const Value c22_36308 = c.fn->held_()[3]; const double hx7_36312 = num(c.fn->held_()[4]); const double hy2_36313 = num(c.fn->held_()[5]); const Value d_36299 = c.fn->held_()[6]; const Value G14_36301 = c.fn->held_()[7];  Value t_36314 = c[0]; 
return ((less(t_36314, c1_36307, 0) || less(t_36314, c3_36309, 1)) ? listed({add(get(P14_36300, NM(127), SITE(47724)), Value(0.2)), Value(1.15), Value(1.35)}) : (less(t_36314, c22_36308, 0) ? listed({Value(hx7_36312), Value((hy2_36313 + 0.12)), Value(9.0)}) : (equal(get(d_36299, NM(88), SITE(47727)), TX(4092)) ? listed({add(get(G14_36301, NM(127), SITE(47725)), Value(0.35)), Value(1.12), Value(2.4)}) : listed({get(G14_36301, NM(127), SITE(47726)), Value(1.3), Value(5.0)}))));
}
// function 147562
Value w4998(const Call& c) { (void)c;     Value p2_36369 = c[0]; 
return ({ const Value t75276 = p2_36369; ({ const Value t75277[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.0), Value(0.06)}), listed({Value(0.1), Value(0.02)})}), TX(2393), Value(0.035)}; invoke(t75276, NM(381), SITE(47780), t75277, uint32_t(3)); }); });
}
// function 147600
Value w5011(const Call& c) { Globals& G = *now_; (void)c;   const bool v_36399 = truthy(c.fn->held_()[0]); const Value G14_36398 = c.fn->held_()[1]; const Value t_36404 = c.fn->held_()[2];  Value p_36409 = c[0]; 
if (v_36399) {
(void)({ const Value t75321[] = {p_36409, Value((num(get(G14_36398, NM(1805), SITE(47829))) - 0.52)), ({ const Value t75322[] = {t_36404, Value(0.3), Value(4.0)}; call(G.S19_4556, undefined, t75322, uint32_t(3)); }), t_36404}; call(G.glitter_4587, undefined, t75321, uint32_t(4)); });
}
return undefined;
}
// function 147671
Value w5040(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36495 = c.fn->held_()[0]; const double t0_36487 = num(c.fn->held_()[1]); const double x02_36488 = num(c.fn->held_()[2]); const Value G14_36485 = c.fn->held_()[3];  Value p_36499 = c[0]; 
double u_36500 = ((num(t_36495) - t0_36487) / 0.28);
if ((u_36500 < 1.0)) {
(void)({ const Value t75436 = p_36499; ({ const Value t75437[] = {f5037(t_36495, x02_36488, G14_36485, t0_36487), Value(((0.39 * (1.0 - (u_36500 * u_36500))) - 0.03)), Value(function(w5041, "", 1, {t_36495}, 2)), Value(0.035)}; invoke(t75436, NM(546), SITE(47906), t75437, uint32_t(4)); }); });
} else {
(void)({ const Value t75438[] = {p_36499, f5037(t_36495, x02_36488, G14_36485, t0_36487), made(SHAPE(825), {Value(1.0), t_36495}), Value((0.006 * std::sin((num(t_36495) * 31.0))))}; call(G.dropped_4583, undefined, t75438, uint32_t(4)); });
}
return undefined;
}
// function 148139
Value w5144(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_36851 = c.fn->held_()[0]; const Value n3_36852 = c.fn->held_()[1]; const Value nx_36877 = c.fn->held_()[2]; const double wait_36860 = num(c.fn->held_()[3]); const Value r_36857 = c.fn->held_()[4]; const Value c2_36850 = c.fn->held_()[5];  Value p2_36890 = c[0]; 
return ({ const Value t76188[] = {p2_36890, get(G14_36851, NM(302), SITE(48410)), n3_36852, Value(((-(num(nx_36877) - wait_36860)) / num(r_36857))), get(c2_36850, NM(999), SITE(48411))}; call(G.wheel4_3710, undefined, t76188, uint32_t(5)); });
}
// function 148221
Value w5167(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36966 = c.fn->held_()[0];  Value p2_36972 = c[0]; 
return ({ const Value t76344[] = {p2_36972, made(SHAPE(768), {Value(less(t_36966, Value(1.4), 1))})}; call(G.pan2_3759, undefined, t76344, uint32_t(2)); });
}
// function 148229
Value w5169(const Call& c) { (void)c;   const Value G14_36960 = c.fn->held_()[0];  Value p3_36974 = c[0]; 
return ({ Value t76349 = get(G14_36960, NM(302), SITE(48489)); f4139(p3_36974, t76349, made(SHAPE(745), {Value(0.0)})); });
}
// function 148300
Value w5188(const Call& c) { Globals& G = *now_; (void)c;   const Value t_37039 = c.fn->held_()[0]; const Value hx7_37046 = c.fn->held_()[1]; const Value hy2_37045 = c.fn->held_()[2];  Value p_37047 = c[0]; 
if (truthy(({ const Value t76455[] = {t_37039, Value(0.75), Value(3.12)}; call(G.on8_4615, undefined, t76455, uint32_t(3)); }))) {
(void)({ const Value t76456 = p_37047; ({ const Value t76457[] = {Value((num(hx7_37046) - 0.02)), Value((num(hy2_37045) - 0.05)), Value(function(w5189, "", 1, {t_37039}, 2)), Value((less(t_37039, Value(2.1), 0) ? ({ double t76459 = (0.14 * std::sin((num(t_37039) * 16.0))); (t76459 * num(({ const Value t76458[] = {t_37039, Value(1.2), Value(1.4)}; call(G.S21_4614, undefined, t76458, uint32_t(3)); }))); }) : 0.0)), Value((truthy(({ const Value t76460[] = {t_37039, Value(2.05), Value(2.3)}; call(G.on8_4615, undefined, t76460, uint32_t(3)); })) ? Jmax(0.12, std::fabs(std::cos((((num(t_37039) - 2.05) / 0.25) * M_PI)))) : 1.0)), Value(1.0)}; invoke(t76456, NM(546), SITE(48550), t76457, uint32_t(6)); }); });
}
return undefined;
}
// function 149241
Value w5246(const Call& c) { (void)c;   const Value R3_37266 = c.fn->held_()[0];  Value v_37275 = c[0]; Value i_37276 = c[1]; 
return Value((num(v_37275) - num(element(get(R3_37266, NM(773), SITE(48790)), i_37276))));
}
// filmOf2 151027
Value f5291(Value a2_37507, Value s2_37508, Value n3_37509, Value coat3_37510, Value froms_37511) { Globals& G = *now_; 
Value l_37512 = ({ const Value t77275 = get(s2_37508, NM(1600), SITE(49133)); ({ const Value t77276[] = {Value(function(w5292, "", 1, {n3_37509}, 2))}; invoke(t77275, NM(469), SITE(49134), t77276, uint32_t(1)); }); }); Value said_37513 = ({ const Value t77282 = ({ Value t77278; t77278 = ({ const Value t77281 = ({ const Value t77279 = get(n3_37509, NM(1901), SITE(49135)); ({ const Value t77280[] = {Value((-1.0))}; invoke(t77279, NM(6), SITE(49136), t77280, uint32_t(1)); }); }); if (t77281.none()) goto L77277; get(t77281, NM(89), SITE(49137)); }); L77277: t77278; }); truthy(t77282) ? t77282 : TX(26); });
if (equal(a2_37507, TX(4298))) {
{
Value q2_37517 = ({ const Value t77283 = get(n3_37509, NM(1600), SITE(49138)); ({ const Value t77284[] = {Value(function(w5294, "", 1, {s2_37508}, 2))}; invoke(t77283, NM(469), SITE(49139), t77284, uint32_t(1)); }); }); Value o_37518 = ({ const Value t77287 = q2_37517; !truthy(t77287) ? t77287 : ({ const Value t77285 = get(s2_37508, NM(1600), SITE(49140)); ({ const Value t77286[] = {Value(function(w5296, "", 1, {q2_37517}, 2))}; invoke(t77285, NM(469), SITE(49141), t77286, uint32_t(1)); }); }); });
if (truthy(q2_37517)) {
return made(SHAPE(848), {TX(4298), ({ Obj* t77288 = object(2); copyInto(t77288, ({ const Value t77289[] = {n3_37509, q2_37517, coat3_37510, froms_37511}; call(G.dataOf_4720, undefined, t77289, uint32_t(4)); })); t77288->put(NM(85), (({ Value t77290 = get(q2_37517, NM(631), SITE(49142)); less(t77290, get(o_37518, NM(631), SITE(49143)), 0); }) ? TX(4277) : TX(2922))); Value{t77288}; })});
}
if (truthy(l_37512)) {
return made(SHAPE(848), {TX(4298), ({ Obj* t77291 = object(2); copyInto(t77291, ({ const Value t77292[] = {n3_37509, l_37512, coat3_37510, froms_37511}; call(G.dataOf_4720, undefined, t77292, uint32_t(4)); })); t77291->put(NM(85), (truthy(({ const Value t77293 = regex(TX(4299), ""); ({ const Value t77294[] = {said_37513}; invoke(t77293, NM(357), SITE(49144), t77294, uint32_t(1)); }); })) ? TX(4271) : TX(4272))); Value{t77291}; })});
}
}
}
if (truthy(({ const Value t77300 = ({ const Value t77297 = ({ const Value t77295 = listed({TX(4300), TX(4301)}); ({ const Value t77296[] = {a2_37507}; invoke(t77295, NM(401), SITE(49145), t77296, uint32_t(1)); }); }); !truthy(t77297) ? t77297 : l_37512; }); !truthy(t77300) ? t77300 : ({ const Value t77298 = get(n3_37509, NM(1371), SITE(49146)); ({ const Value t77299[] = {Value(function(w5297, "", 1, {l_37512}, 2))}; invoke(t77298, NM(8), SITE(49147), t77299, uint32_t(1)); }); }); }))) {
return made(SHAPE(848), {TX(4300), ({ Obj* t77301 = object(2); copyInto(t77301, ({ const Value t77302[] = {n3_37509, l_37512, coat3_37510, froms_37511}; call(G.dataOf_4720, undefined, t77302, uint32_t(4)); })); t77301->put(NM(453), Value((equal(a2_37507, TX(4301)) ? 1.0 : 0.0))); Value{t77301}; })});
}
Value gone2_37514 = ({ const Value t77303 = get(s2_37508, NM(1371), SITE(49148)); ({ const Value t77304[] = {Value(function(w5298, "", 1, {n3_37509}, 2))}; invoke(t77303, NM(469), SITE(49149), t77304, uint32_t(1)); }); });
if (truthy(({ const Value t77308 = ({ const Value t77305 = gone2_37514; !truthy(t77305) ? t77305 : Value(!truthy(get(gone2_37514, NM(1818), SITE(49150)))); }); !truthy(t77308) ? t77308 : ({ const bool t77307 = equal(a2_37507, TX(4302)); t77307 ? Value(t77307) : ({ const bool t77306 = equal(a2_37507, TX(2713)); !t77306 ? Value(t77306) : get(gone2_37514, NM(1850), SITE(49151)); }); }); }))) {
{
Value t_37525 = ({ const Value t77313 = ({ const Value t77311 = ({ const Value t77309 = get(n3_37509, NM(1901), SITE(49152)); ({ const Value t77310[] = {Value(function(w5300, "", 1, {}, 2))}; invoke(t77309, NM(41), SITE(49153), t77310, uint32_t(1)); }); }); ({ const Value t77312[] = {TX(1745)}; invoke(t77311, NM(42), SITE(49154), t77312, uint32_t(1)); }); }); ({ const Value t77314[] = {Value((-1600.0))}; invoke(t77313, NM(358), SITE(49155), t77314, uint32_t(1)); }); });
return made(SHAPE(848), {TX(3291), made(SHAPE(923), {get(gone2_37514, NM(302), SITE(49156)), ({ const Value t77315[] = {gone2_37514}; call(coat3_37510, undefined, t77315, uint32_t(1)); }), ({ const Value t77316[] = {gone2_37514}; call(G.marks2_4702, undefined, t77316, uint32_t(1)); }), get(n3_37509, NM(1789), SITE(49157)), ({ double t77317 = ((num(get(n3_37509, NM(510), SITE(49158))) - 1.0) * 20.0); add(Value(t77317), get(n3_37509, NM(1789), SITE(49159))); }), (equal(a2_37507, TX(4302)) ? TX(4289) : (truthy(({ const Value t77320 = regex(TX(4305), ""); ({ const Value t77321[] = {t_37525}; invoke(t77320, NM(357), SITE(49161), t77321, uint32_t(1)); }); })) ? TX(732) : (truthy(({ const Value t77318 = regex(TX(4304), ""); ({ const Value t77319[] = {t_37525}; invoke(t77318, NM(357), SITE(49160), t77319, uint32_t(1)); }); })) ? TX(3613) : TX(4303))))})});
}
}
return null;
}
// function 157346
Value w5407(const Call& c) { (void)c;   Box* k_37907 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t78370 = listOf(c[0]); Value v_37910 = element(t78370, 0.0); Value n3_37911 = element(t78370, 1.0); 
return glue({TX(4447), v_37910, TX(4448), (equal(v_37910, k_37907->v) ? TX(1957) : TX(26)), TX(4409), n3_37911, TX(4396)});
}
// function 77
Value w5459(const Call& c) { (void)c;   const Value o_38041 = c.fn->held_()[0]; const Value f3_38040 = c.fn->held_()[1];  Value a2_38042 = restArgs(c, 0); 
(void)({ Arr* t79368 = array(1); spread(t79368, a2_38042); const Value t79368r = call(o_38041, undefined, t79368->a, uint32_t(t79368->n)); keep(t79368); t79368r; });
{ try {
(void)({ const Value t79370[] = {({ const Value t79373 = ({ const Value t79371 = a2_38042; ({ const Value t79372[] = {Value(function(w5460, "", 1, {}, 2))}; invoke(t79371, NM(41), SITE(51363), t79372, uint32_t(1)); }); }); ({ const Value t79374[] = {TX(335)}; invoke(t79373, NM(42), SITE(51364), t79374, uint32_t(1)); }); })}; call(f3_38040, undefined, t79370, uint32_t(1)); });
}
 catch (Thrown& t79369) { (void)t79369; 
} }
return undefined;
}
// blend 455
Value w5517(const Call& c) { Globals& G = *now_; (void)c;     Value a2_38197 = c[0]; Value b_38198 = c[1]; Value t_38199 = c[2]; 
if ((equal(a2_38197, b_38198) || less(t_38199, Value(0.0), 2))) {
return a2_38197;
}
if (less(t_38199, Value(1.0), 3)) {
return b_38198;
}
Value o_38200 = made(SHAPE(984), {(less(t_38199, Value(0.5), 0) ? get(a2_38197, NM(1), SITE(51769)) : get(b_38198, NM(1), SITE(51770))), get(a2_38197, NM(1), SITE(51771)), get(b_38198, NM(1), SITE(51772)), t_38199});
for (Walk t79828(G.FIELDS_36); t79828.next();) { Value k_38201 = t79828.now();
(void)({ const Value t79830 = ({ const Value t79829[] = {element(a2_38197, k_38201), element(b_38198, k_38201), t_38199}; call(G.mix_25, undefined, t79829, uint32_t(3)); }); put(o_38200, k_38201, t79830); t79830; });
}
return o_38200;
}
// s 1157
Value w5575(const Call& c) { (void)c; Value self = c.self;    Value kind3_38640 = c[0]; Value v_38641 = c[1]; Value t80679 = c[2]; if (t80679.undef()) t80679 = Value(0.0); Value d_38642 = t80679; 
return glue({({ const Value t80680 = self; ({ const Value t80681[] = {kind3_38640, v_38641, d_38642}; invoke(t80680, NM(2379), SITE(52468), t80681, uint32_t(3)); }); }), (equal(kind3_38640, TX(4561)) ? TX(26) : TX(335)), ({ const Value t80682 = self; ({ const Value t80683[] = {kind3_38640}; invoke(t80682, NM(18), SITE(52469), t80683, uint32_t(1)); }); })});
}
// a2 1510
double f5604(Value hz_38733, double dt_38727) { 
return (1.0 - std::exp((((-6.2832) * num(hz_38733)) * dt_38727)));
}
// function 2148
Value w5707(const Call& c) { (void)c;   const Value p_39209 = c.fn->held_()[0]; const Value clamp50_39103 = c.fn->held_()[1];  const Value t81965 = listOf(c[0]); Value n3_39216 = element(t81965, 0.0); Value s2_39217 = element(t81965, 1.0); Value f3_39218 = element(t81965, 2.0); Value c2_39219 = element(t81965, 3.0); Value i_39220 = c[1]; 
double y_39221 = ((-53.0) + (num(i_39220) * 21.5));
(void)({ const Value t81966 = p_39209; ({ const Value t81967[] = {n3_39216, Value(60.0), Value(y_39221), Value(8.0), TX(4830), made(SHAPE(1027), {TX(35), Value(40.0), Value(1.0)})}; invoke(t81966, NM(60), SITE(53599), t81967, uint32_t(6)); }); });
(void)({ const Value t81968 = p_39209; ({ const Value t81969[] = {s2_39217, Value(138.0), Value(y_39221), Value(9.6), TX(4831), made(SHAPE(1028), {TX(32), Value(700.0), Value(34.0), Value(1.0)})}; invoke(t81968, NM(60), SITE(53600), t81969, uint32_t(6)); }); });
(void)({ const Value t81970 = p_39209; ({ const Value t81971[] = {Value(60.0), Value((y_39221 + 6.0)), Value(78.0), Value(6.0), TX(4832)}; invoke(t81970, NM(391), SITE(53601), t81971, uint32_t(5)); }); });
(void)({ const Value t81972 = p_39209; ({ const Value t81973[] = {Value(60.0), Value((y_39221 + 6.0)), Value((78.0 * num(({ const Value t81974[] = {f3_39218}; call(clamp50_39103, undefined, t81974, uint32_t(1)); })))), Value(6.0), c2_39219}; invoke(t81972, NM(391), SITE(53602), t81973, uint32_t(5)); }); });
return undefined;
}
// live 2710
Value w5742(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_39107 = c.fn->held_()[0]; const Value water5_39106 = c.fn->held_()[1]; const Value oilP2_39104 = c.fn->held_()[2]; const Value clamp50_39103 = c.fn->held_()[3]; const Value TAU83_39111 = c.fn->held_()[4]; const Value clk2_39101 = c.fn->held_()[5]; const Value SOFT7_39118 = c.fn->held_()[6]; const Value U2_39112 = c.fn->held_()[7];  Value p_39460 = c[0]; Value S37_39461 = c[1]; Value D9_39462 = c[2]; Value v_39463 = c[3]; 
Value t_39464 = get(v_39463, NM(89), SITE(54048)); Value N8_39465 = TX(5043); Value d_39466 = construct(global(NM(625), SITE(54049)), nullptr, uint32_t(0));
(void)({ const Value t82763 = listed({({ const Value t82759[] = {t_39464, D9_39462}; call(fuel2_39107, undefined, t82759, uint32_t(2)); }), ({ const Value t82760[] = {t_39464}; call(water5_39106, undefined, t82760, uint32_t(1)); }), ({ const Value t82761[] = {t_39464}; call(oilP2_39104, undefined, t82761, uint32_t(1)); }), ({ const Value t82762[] = {Value((truthy(get(t_39464, NM(2178), SITE(54051))) ? 0.56 : (truthy(get(v_39463, NM(84), SITE(54050))) ? 0.36 : 0.5)))}; call(clamp50_39103, undefined, t82762, uint32_t(1)); })}); ({ const Value t82764[] = {Value(function(w5743, "", 2, {p_39460, N8_39465, self}, 2))}; invoke(t82763, NM(12), SITE(54052), t82764, uint32_t(1)); }); });
double h4_39467 = ({ double t82767 = Jmod(num(({ const Value t82765 = d_39466; invoke(t82765, NM(1280), SITE(54053), nullptr, uint32_t(0)); })), 12.0); (t82767 + (num(({ const Value t82766 = d_39466; invoke(t82766, NM(1281), SITE(54054), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_39468 = ({ const Value t82768 = d_39466; invoke(t82768, NM(1281), SITE(54055), nullptr, uint32_t(0)); });
(void)({ const Value t82769 = p_39460; ({ const Value t82770[] = {Value((-110.0)), Value(2.0), Value((((h4_39467 / 12.0) * num(TAU83_39111)) - (M_PI / 2.0))), TX(4797), Value(17.0), Value(3.4), N8_39465, Value(0.0)}; invoke(t82769, NM(657), SITE(54056), t82770, uint32_t(8)); }); });
(void)({ const Value t82771 = p_39460; ({ const Value t82772[] = {Value((-110.0)), Value(2.0), Value((((num(m3_39468) / 60.0) * num(TAU83_39111)) - (M_PI / 2.0))), TX(4797), Value(25.0), Value(2.6), N8_39465, Value(0.0)}; invoke(t82771, NM(657), SITE(54057), t82772, uint32_t(8)); }); });
(void)({ const Value t82773 = p_39460; ({ const Value t82774[] = {Value((-110.0)), Value(2.0), Value(4.4), TX(5044)}; invoke(t82773, NM(130), SITE(54058), t82774, uint32_t(4)); }); });
{
Value a2_39471 = ({ const Value t82775 = p_39460; ({ const Value t82776[] = {S37_39461, get(v_39463, NM(28), SITE(54059))}; invoke(t82775, NM(1361), SITE(54060), t82776, uint32_t(2)); }); }); double c2_39472 = std::cos(num(a2_39471)); double s2_39473 = std::sin(num(a2_39471));
(void)({ const Value t82777 = p_39460; ({ const Value t82778[] = {N8_39465, Value(3.4), Value(((-110.0) + (c2_39472 * 35.0))), Value((2.0 + (s2_39473 * 35.0))), Value(((-110.0) + (c2_39472 * 61.0))), Value((2.0 + (s2_39473 * 61.0)))}; invoke(t82777, NM(92), SITE(54061), t82778, uint32_t(6)); }); });
}
(void)f5691(p_39460, get(v_39463, NM(876), SITE(54062)), Value(26.0), Value(33.0), 11.0, 3.0, undefined, undefined, SOFT7_39118);
(void)({ Value t82781 = get(v_39463, NM(57), SITE(54063)); f5691(p_39460, t82781, Value(132.0), Value(64.0), 13.0, 1.0, ({ const Value t82779 = v_39463; ({ const Value t82780[] = {TX(4776), TX(4796)}; invoke(t82779, NM(365), SITE(54064), t82780, uint32_t(2)); }); }), undefined, SOFT7_39118); });
(void)({ const Value t82782 = p_39460; ({ const Value t82783[] = {Value(26.0), Value(2.0), ({ const Value t82784[] = {Value(((-130.0) + (260.0 * num(f5696(v_39463, f5692(D9_39462), clamp50_39103, U2_39112)))))}; call(clk2_39101, undefined, t82784, uint32_t(1)); }), TX(4797), Value(52.0), Value(4.0), N8_39465, Value(9.0)}; invoke(t82782, NM(657), SITE(54065), t82783, uint32_t(8)); }); });
(void)({ const Value t82785 = p_39460; ({ const Value t82786[] = {Value(26.0), Value(2.0), Value(7.0), TX(4799)}; invoke(t82785, NM(130), SITE(54066), t82786, uint32_t(4)); }); });
(void)({ const Value t82787 = p_39460; ({ const Value t82788[] = {Value(26.0), Value(2.0), Value(7.0), Value(1.0), TX(4800)}; invoke(t82787, NM(450), SITE(54067), t82788, uint32_t(5)); }); });
return undefined;
}
// alias 4126
Value w5871(const Call& c) { Globals& G = *now_; (void)c;     Value t_40377 = c[0]; 
for (Keys t84922(G.ROWS_154); t84922.next();) { Value i_40378 = t84922.now();
if (({ Value t84923 = element(t_40377, element(element(G.ROWS_154, i_40378), 0.0)); !equal(t84923, ({ 0.0; undefined; })); })) {
(void)({ const Value t84924 = global(NM(2), SITE(55296)); ({ const Value t84925[] = {t_40377, i_40378, made(SHAPE(1058), {element(t_40377, element(element(G.ROWS_154, i_40378), 0.0)), Value(false), Value(true), Value(true)})}; invoke(t84924, NM(1464), SITE(55297), t84925, uint32_t(3)); }); });
}
}
return t_40377;
}
// star 4776
Value w5887(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_40390 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_40486 = c[0]; Value px3_40487 = c[1]; Value py2_40488 = c[2]; Value h4_40489 = c[3]; Value on13_40490 = c[4]; Value ghost2_40491 = c[5]; Value t85087 = c[6]; if (t85087.undef()) t85087 = Value(object()); Value o_40492 = t85087; 
Value x_40493 = get(self, NM(0), SITE(55405)); Value n3_40494 = ({ const Value t85088 = get(o_40492, NM(1555), SITE(55406)); truthy(t85088) ? t85088 : Value(0.0); });
(void)(s2_40486 = Value(toStr(s2_40486)));
if (truthy(n3_40494)) {
(void)(s2_40486 = ({ const Value t85089 = s2_40486; ({ const Value t85090[] = {n3_40494, TX(335)}; invoke(t85089, NM(964), SITE(55407), t85090, uint32_t(2)); }); }));
}
double w_40495 = (num(h4_40489) * 0.58); double g_40496 = (num(h4_40489) * 0.24); double th_40497 = (num(h4_40489) * 0.095); double W6_40498 = ((num(lengthOf(s2_40486, SITE(55408))) * (w_40495 + g_40496)) - g_40496); double sl_40499 = 0.12;
(void)({ const Value t85091 = x_40493; invoke(t85091, NM(54), SITE(55409), nullptr, uint32_t(0)); });
(void)({ const Value t85092 = x_40493; ({ const Value t85093[] = {px3_40487, py2_40488}; invoke(t85092, NM(120), SITE(55410), t85093, uint32_t(2)); }); });
if (truthy(get(o_40492, NM(2399), SITE(55411)))) {
(void)({ const Value t85094 = x_40493; ({ const Value t85095[] = {Value(Jmin(1.0, ({ Value t85096 = get(o_40492, NM(2399), SITE(55412)); (num(t85096) / (W6_40498 + (num(h4_40489) * sl_40499))); }))), Value(1.0)}; invoke(t85094, NM(122), SITE(55413), t85095, uint32_t(2)); }); });
}
(void)({ const Value t85097 = x_40493; ({ const Value t85098[] = {Value(1.0), Value(0.0), Value((-sl_40499)), Value(1.0), Value(0.0), Value(0.0)}; invoke(t85097, NM(1469), SITE(55414), t85098, uint32_t(6)); }); });
(void)({ const double t85099 = th_40497; set(x_40493, NM(147), Value(t85099), SITE(55415)); t85099; });
(void)({ const Value t85100 = TX(678); set(x_40493, NM(126), t85100, SITE(55416)); t85100; });
for (Walk t85101(listed({Value(0.0), Value(1.0)})); t85101.next();) { Value lit6_40500 = t85101.now();
{
Value col_40501 = (truthy(lit6_40500) ? on13_40490 : ghost2_40491);
if (!truthy(col_40501)) {
continue;
}
(void)({ const Value t85102 = col_40501; set(x_40493, NM(146), t85102, SITE(55417)); t85102; });
(void)({ const Value t85103 = x_40493; invoke(t85103, NM(148), SITE(55418), nullptr, uint32_t(0)); });
double p_40502 = ((-W6_40498) / 2.0);
for (Walk t85104(s2_40486); t85104.next();) { Value ch2_40503 = t85104.now();
{
double l_40504 = (p_40502 + (th_40497 / 2.0)); double r_40505 = ((p_40502 + w_40495) - (th_40497 / 2.0)); double m3_40506 = ((l_40504 + r_40505) / 2.0); double t_40507 = (((-num(h4_40489)) / 2.0) + (th_40497 / 2.0)); double b_40508 = ((num(h4_40489) / 2.0) - (th_40497 / 2.0)); double e_40509 = (th_40497 * 0.7);
(void)f5889(TX(1444), (l_40504 + e_40509), t_40507, (r_40505 - e_40509), t_40507, lit6_40500, x_40493, ch2_40503);
(void)f5889(TX(587), r_40505, (t_40507 + e_40509), r_40505, (-e_40509), lit6_40500, x_40493, ch2_40503);
(void)f5889(TX(1619), r_40505, e_40509, r_40505, (b_40508 - e_40509), lit6_40500, x_40493, ch2_40503);
(void)f5889(TX(5382), (l_40504 + e_40509), b_40508, (r_40505 - e_40509), b_40508, lit6_40500, x_40493, ch2_40503);
(void)f5889(TX(5383), l_40504, e_40509, l_40504, (b_40508 - e_40509), lit6_40500, x_40493, ch2_40503);
(void)f5889(TX(1360), l_40504, (t_40507 + e_40509), l_40504, (-e_40509), lit6_40500, x_40493, ch2_40503);
(void)f5889(TX(1369), (l_40504 + e_40509), 0.0, (m3_40506 - (e_40509 * 0.5)), 0.0, lit6_40500, x_40493, ch2_40503);
(void)f5889(TX(1369), (m3_40506 + (e_40509 * 0.5)), 0.0, (r_40505 - e_40509), 0.0, lit6_40500, x_40493, ch2_40503);
(void)f5889(TX(1977), (l_40504 + e_40509), (t_40507 + (e_40509 * 1.4)), (m3_40506 - (e_40509 * 0.6)), (-e_40509), lit6_40500, x_40493, ch2_40503);
(void)f5889(TX(5384), (m3_40506 + (e_40509 * 0.6)), e_40509, (r_40505 - e_40509), (b_40508 - (e_40509 * 1.4)), lit6_40500, x_40493, ch2_40503);
(void)f5889(TX(1403), (r_40505 - e_40509), (t_40507 + (e_40509 * 1.4)), (m3_40506 + (e_40509 * 0.6)), (-e_40509), lit6_40500, x_40493, ch2_40503);
(void)f5889(TX(1403), (m3_40506 - (e_40509 * 0.6)), e_40509, (l_40504 + e_40509), (b_40508 - (e_40509 * 1.4)), lit6_40500, x_40493, ch2_40503);
(void)f5889(TX(1403), m3_40506, (t_40507 + e_40509), m3_40506, (-e_40509), lit6_40500, x_40493, ch2_40503);
(void)f5889(TX(1403), m3_40506, e_40509, m3_40506, (b_40508 - e_40509), lit6_40500, x_40493, ch2_40503);
(void)(p_40502 = (p_40502 + (w_40495 + g_40496)));
}
}
(void)({ const Value t85105 = x_40493; invoke(t85105, NM(150), SITE(55419), nullptr, uint32_t(0)); });
}
}
(void)({ Value t85107; t85107 = ({ const Value t85108 = _Pen_40390->v; const Value t85109 = get(t85108, NM(592), SITE(55420)); if (t85109.none()) goto L85106; ({ const Value t85110[] = {x_40493, ({ const Value t85111 = s2_40486; invoke(t85111, NM(1034), SITE(55421), nullptr, uint32_t(0)); }), Value(((W6_40498 / 2.0) - ((num(lengthOf(({ const Value t85112 = s2_40486; invoke(t85112, NM(1034), SITE(55422), nullptr, uint32_t(0)); }), SITE(55423))) * (w_40495 + g_40496)) - g_40496))), Value(((-num(h4_40489)) / 2.0)), Value(((num(lengthOf(({ const Value t85113 = s2_40486; invoke(t85113, NM(1034), SITE(55424), nullptr, uint32_t(0)); }), SITE(55425))) * (w_40495 + g_40496)) - g_40496)), h4_40489}; call(t85109, t85108, t85110, uint32_t(6)); }); }); L85106: t85107; });
(void)({ const Value t85114 = x_40493; invoke(t85114, NM(61), SITE(55426), nullptr, uint32_t(0)); });
return undefined;
}
// live 5559
Value w5961(const Call& c) { Globals& G = *now_; (void)c;     Value p_40935 = c[0]; Value S37_40936 = c[1]; Value D9_40937 = c[2]; Value v_40938 = c[3]; 
(void)({ const Value t86189 = p_40935; ({ const Value t86190[] = {get(v_40938, NM(57), SITE(56113)), Value((-54.0)), Value(60.0), Value(19.0), ({ const Value t86191 = v_40938; ({ const Value t86192[] = {TX(5551), TX(5552)}; invoke(t86191, NM(365), SITE(56114), t86192, uint32_t(2)); }); }), TX(5553), made(SHAPE(1024), {Value(18.0)})}; invoke(t86189, NM(2437), SITE(56115), t86190, uint32_t(7)); }); });
(void)({ const Value t86193 = p_40935; ({ const Value t86194[] = {get(v_40938, NM(876), SITE(56116)), Value((-24.0)), Value(55.0), Value(13.0), TX(5551), TX(5553), made(SHAPE(1025), {Value(3.0), Value(32.0)})}; invoke(t86193, NM(2437), SITE(56117), t86194, uint32_t(7)); }); });
(void)({ const Value t86195 = p_40935; ({ const Value t86196[] = {get(v_40938, NM(2438), SITE(56118)), Value((-24.0)), Value(68.6), Value(6.4), TX(5551), made(SHAPE(1071), {Value(1.0), Value(32.0), Value(700.0)})}; invoke(t86195, NM(60), SITE(56119), t86196, uint32_t(6)); }); });
(void)({ const Value t86197 = p_40935; ({ const Value t86198[] = {Value(75.0), Value((-12.0)), ({ const Value t86199[] = {Value((118.0 - (56.0 * num(({ const Value t86200[] = {({ const Value t86201[] = {get(v_40938, NM(89), SITE(56120))}; call(G.water_176, undefined, t86201, uint32_t(1)); })}; call(G.clamp3_164, undefined, t86200, uint32_t(1)); })))))}; call(G.clk_165, undefined, t86199, uint32_t(1)); }), TX(4797), Value(33.0), Value(4.4), TX(5546), Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t86197, NM(657), SITE(56121), t86198, uint32_t(9)); }); });
(void)({ const Value t86202 = p_40935; ({ const Value t86203[] = {Value(75.0), Value((-12.0)), Value(8.0), TX(5547)}; invoke(t86202, NM(130), SITE(56122), t86203, uint32_t(4)); }); });
(void)({ const Value t86204 = p_40935; ({ const Value t86205[] = {Value(75.0), Value(45.0), ({ const Value t86206[] = {Value((118.0 - (56.0 * num(({ const Value t86207[] = {get(v_40938, NM(89), SITE(56123)), D9_40937}; call(G.fuel_177, undefined, t86207, uint32_t(2)); })))))}; call(G.clk_165, undefined, t86206, uint32_t(1)); }), TX(4797), Value(33.0), Value(4.4), TX(5546), Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t86204, NM(657), SITE(56124), t86205, uint32_t(9)); }); });
(void)({ const Value t86208 = p_40935; ({ const Value t86209[] = {Value(75.0), Value(45.0), Value(8.0), TX(5547)}; invoke(t86208, NM(130), SITE(56125), t86209, uint32_t(4)); }); });
(void)({ const Value t86210 = p_40935; ({ const Value t86211[] = {Value((-36.0)), Value(4.0), ({ const Value t86212 = p_40935; ({ const Value t86213[] = {S37_40936, get(v_40938, NM(28), SITE(56126))}; invoke(t86212, NM(1361), SITE(56127), t86213, uint32_t(2)); }); }), TX(4797), Value(82.0), Value(6.6), TX(5546), Value(14.0)}; invoke(t86210, NM(657), SITE(56128), t86211, uint32_t(8)); }); });
(void)({ const Value t86214 = p_40935; ({ const Value t86215[] = {Value((-36.0)), Value(4.0), Value(14.0), TX(5547)}; invoke(t86214, NM(130), SITE(56129), t86215, uint32_t(4)); }); });
return undefined;
}
// see 7317
Value w6122(const Call& c) { Globals& G = *now_; (void)c;     Value x_41733 = c[0]; Value y_41734 = c[1]; 
if (less(x_41733, G.x0_205, 0)) {
(void)(G.x0_205 = x_41733);
}
if (less(x_41733, G.x1_207, 1)) {
(void)(G.x1_207 = x_41733);
}
if (less(y_41734, G.y0_206, 0)) {
(void)(G.y0_206 = y_41734);
}
if (less(y_41734, G.y1_208, 1)) {
(void)(G.y1_208 = y_41734);
}
return undefined;
}
// arcTo 7508
Value w6139(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_41778 = restArgs(c, 0); 
if (G.held2_218) {
(void)call(G.flush_229, undefined, nullptr, uint32_t(0));
}
(void)(G.has_217 = false);
(void)({ const Value t88768 = get(G.P_202, NM(2448), SITE(57943)); ({ const Value t88769[] = {self, l_41778}; invoke(t88768, NM(1477), SITE(57944), t88769, uint32_t(2)); }); });
return undefined;
}
// talk 7694
Value w6163(const Call& c) { Globals& G = *now_; (void)c;     Value t_41832 = c[0]; 
return made(SHAPE(1104), {listed({Value((0.3 + (0.08 * num(({ const Value t88833[] = {Value((num(t_41832) * 2.3))}; call(G.sin_238, undefined, t88833, uint32_t(1)); }))))), Value(((-0.2) + (0.12 * num(({ const Value t88834[] = {Value((num(t_41832) * 3.1))}; call(G.sin_238, undefined, t88834, uint32_t(1)); })))))}), listed({Value((0.18 + (0.08 * num(({ const Value t88835[] = {Value((num(t_41832) * 1.7))}; call(G.sin_238, undefined, t88835, uint32_t(1)); }))))), Value(((-0.36) + (0.1 * num(({ const Value t88836[] = {Value(0.0), ({ const Value t88837[] = {Value((num(t_41832) * 1.9))}; call(G.sin_238, undefined, t88837, uint32_t(1)); })}; call(G.max_241, undefined, t88836, uint32_t(2)); })))))}), Value((0.06 * num(({ const Value t88838[] = {Value((num(t_41832) * 2.0))}; call(G.sin_238, undefined, t88838, uint32_t(1)); }))))});
}
// shoulder 7825
Value w6227(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(6), {listed({Value(0.08), Value(0.2)}), G.E_252, Value(0.06)});
}
// workOf 9798
Value w6340(const Call& c) { Globals& G = *now_; (void)c;     Value name_42148 = c[0]; Value sh2_42149 = c[1]; 
Value w_42150 = ({ const Value t89315 = G.store_336; ({ const Value t89316[] = {sh2_42149}; invoke(t89315, NM(325), SITE(58100), t89316, uint32_t(1)); }); });
if (({ Value t89317 = w_42150; equal(t89317, ({ 0.0; undefined; })); })) {
{
double s2_42151 = 0.0;
Value l_42152 = (truthy(get(sh2_42149, NM(355), SITE(58103))) ? ({ const Value t89318 = get(sh2_42149, NM(355), SITE(58101)); ({ const Value t89319[] = {Value((-1.0))}; invoke(t89318, NM(6), SITE(58102), t89319, uint32_t(1)); }); }) : sh2_42149);
for (Walk t89320(l_42152); t89320.next();) { Value p_42153 = t89320.now();
(void)(s2_42151 = Jmod(({ double t89322 = ({ double t89321 = (s2_42151 * 31.0); (t89321 + std::fabs(double(i32((num(element(p_42153, 0.0)) * 997.0)) | i32(0.0)))); }); (t89322 + double(i32((num(element(p_42153, 1.0)) * 499.0)) | i32(0.0))); }), 99991.0));
}
(void)({ const Value t89323 = G.store_336; ({ const Value t89324[] = {sh2_42149, (w_42150 = ({ Value t89327 = ({ const Value t89325 = name_42148; ({ const Value t89326[] = {regex(TX(5960), ""), TX(26)}; invoke(t89325, NM(1653), SITE(58104), t89326, uint32_t(2)); }); }); f210(t89327, sh2_42149, s2_42151); }))}; invoke(t89323, NM(328), SITE(58105), t89324, uint32_t(2)); }); });
}
}
return w_42150;
}
// winter 10414
Value w6371(const Call& c) { Globals& G = *now_; (void)c;     Value doy_42317 = c[0]; 
return ({ const Value t89612[] = {Value(std::cos(({ double t89613 = ((num(doy_42317) - 28.0) / 365.0); (t89613 * G.TAU10_361); }))), Value(0.72), Value(0.93)}; call(G.ease_27, undefined, t89612, uint32_t(3)); });
}
// hives 11247
Value w6427(const Call& c) { Globals& G = *now_; (void)c;     Value K_42690 = c[0]; Value q2_42691 = c[1]; Value T4_42692 = c[2]; 
double n3_42693 = (5.0 + double(i32((num(({ const Value t90546 = T4_42692; ({ const Value t90547[] = {Value(1.0)}; invoke(t90546, NM(313), SITE(59006), t90547, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double e_42694 = 0.0;
for (; (e_42694 < n3_42693); (e_42694 = (e_42694 + 1.0))) {
{
const Value t90552 = listOf(({ const Value t90549 = T4_42692; ({ const Value t90550[] = {({ Value t90551 = get(T4_42692, NM(300), SITE(59007)); add(t90551, Value(((e_42694 - (n3_42693 / 2.0)) * 1.05))); })}; invoke(t90549, NM(6), SITE(59008), t90550, uint32_t(1)); }); })); Value x_42695 = element(t90552, 0.0); Value y_42696 = element(t90552, 1.0); Value m3_42697 = get(T4_42692, NM(361), SITE(59009)); Value P14_42698 = ({ const Value t90553[] = {K_42690, x_42695, y_42696, m3_42697, get(T4_42692, NM(365), SITE(59010))}; call(G.pen_376, undefined, t90553, uint32_t(5)); });
(void)({ const double t90554 = 0.9; set(get(K_42690, NM(127), SITE(59011)), NM(147), Value(t90554), SITE(59012)); t90554; });
(void)({ const Value t90555 = P14_42698; ({ const Value t90556[] = {Value((-0.3)), Value(0.2), Value(0.7), Value(0.95), ({ const Value t90557 = T4_42692; ({ const Value t90558[] = {({ Value t90560 = listed({listed({Value(168.0), Value(138.0), Value(92.0)}), listed({Value(120.0), Value(142.0), Value(140.0)}), listed({Value(190.0), Value(178.0), Value(140.0)})}); element(t90560, double(i32((num(({ const Value t90559[] = {get(q2_42691, NM(302), SITE(59013)), Value(e_42694)}; call(G.hash_28, undefined, t90559, uint32_t(2)); })) * 3.0)) | i32(0.0))); })}; invoke(t90557, NM(74), SITE(59014), t90558, uint32_t(1)); }); })}; invoke(t90555, NM(259), SITE(59015), t90556, uint32_t(5)); }); });
(void)({ const Value t90561 = P14_42698; ({ const Value t90562[] = {Value((-0.4)), Value(1.1), Value(0.9), Value(0.14), ({ const Value t90563 = T4_42692; ({ const Value t90564[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; invoke(t90563, NM(74), SITE(59016), t90564, uint32_t(1)); }); })}; invoke(t90561, NM(259), SITE(59017), t90562, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 11550
Value w6459(const Call& c) { (void)c;   const Value used_42847 = c.fn->held_()[0];  Value a2_42861 = c[0]; Value b_42862 = c[1]; 
return (({ Value t91023 = f6458(b_42862, used_42847); less(t91023, f6458(a2_42861, used_42847), 0); }) ? b_42862 : a2_42861);
}
// shape2 11572
Value w6464(const Call& c) { Globals& G = *now_; (void)c;     Value X_42875 = c[0]; Value z_42876 = c[1]; Value base9_42877 = c[2]; Value k_42878 = c[3]; Value sd_42879 = c[4]; Value w_42880 = c[5]; 
Value B8_42881 = ({ const Value t91039[] = {w_42880, X_42875}; call(G.far2_388, undefined, t91039, uint32_t(2)); }); Value q2_42882 = ({ const Value t91040[] = {sd_42879, add(Value(1440.0), k_42878), Value((num(X_42875) / ((num(z_42876) * 0.22) + 90.0)))}; call(G.noise_29, undefined, t91040, uint32_t(3)); }); double up6_42883 = Jmax(0.0, ((num(base9_42877) - G.LEVEL_421) - 5.0));
if (less(z_42876, Value(62.0), 0)) {
return Value((num(base9_42877) - 0.5));
}
if (less(z_42876, Value(80.0), 0)) {
return Value((up6_42883 + ({ double t91041 = (G.LEVEL_421 + 1.4); Jmax(t91041, (Jmin(num(base9_42877), (G.LEVEL_421 + 5.0)) - 2.2)); })));
}
if (less(z_42876, B8_42881, 0)) {
return Value(((up6_42883 + G.LEVEL_421) - 4.0));
}
if (less(z_42876, Value(1000.0), 0)) {
return Value(({ double t91042 = ((up6_42883 + G.LEVEL_421) + 4.0); (t91042 + (0.4 * num(q2_42882))); }));
}
return Value(({ double t91046 = ({ double t91045 = ((up6_42883 + G.LEVEL_421) + 7.0); (t91045 + ({ double t91044 = (less(z_42876, Value(3000.0), 1) ? 34.0 : 7.0); (t91044 * num(add(Value(0.5), ({ const Value t91043[] = {sd_42879, add(Value(1441.0), k_42878), Value((num(X_42875) / ((num(z_42876) * 0.8) + 300.0)))}; call(G.noise_29, undefined, t91043, uint32_t(3)); })))); })); }); (t91046 + (2.0 * num(q2_42882))); }));
}
// function 11816
Value w6480(const Call& c) { (void)c;   const Value l_42951 = c.fn->held_()[0]; const Value T4_42952 = c.fn->held_()[1];  Value p_42957 = c[0]; 
return listed({listed({Value(f6479(p_42957, l_42951, T4_42952)), Value((-0.2))}), listed({Value(f6479(p_42957, l_42951, T4_42952)), Value(1.05)})});
}
// archbridge 11904
Value w6499(const Call& c) { Globals& G = *now_; (void)c;     Value K_43026 = c[0]; Value i_43027 = c[1]; Value T4_43028 = c[2]; 
Value R3_43029 = ({ const Value t91409[] = {K_43026}; call(G.wet_437, undefined, t91409, uint32_t(1)); });
if ((!truthy(R3_43029) || ({ Value t91412 = ({ const Value t91410 = get(K_43026, NM(287), SITE(59506)); ({ const Value t91411[] = {get(i_43027, NM(283), SITE(59507)), Value(150.0)}; invoke(t91410, NM(6), SITE(59508), t91411, uint32_t(2)); }); }); less(t91412, get(R3_43029, NM(537), SITE(59509)), 1); }))) {
return undefined;
}
const Value t91413 = K_43026; needObject(t91413); Value c2_43030 = get(t91413, NM(127), SITE(59510)); Value L2_43031 = get(t91413, NM(97), SITE(59511)); Value B8_43032 = add(({ const Value t91414[] = {get(K_43026, NM(308), SITE(59512)), get(i_43027, NM(283), SITE(59513))}; call(G.far2_388, undefined, t91414, uint32_t(2)); }), Value(6.0)); double z0_43033 = 80.0; double wide3_43034 = 24.0; Value H5_43035 = add(get(R3_43029, NM(537), SITE(59514)), Value(12.0)); Value mat5_43036 = ({ const Value t91415[] = {K_43026, Value(130.0)}; call(G.matAt_424, undefined, t91415, uint32_t(2)); }); Value steel_43037 = ({ const Value t91416[] = {listed({Value(92.0), Value(124.0), Value(112.0)})}; call(mat5_43036, undefined, t91416, uint32_t(1)); }); Value dark4_43038 = ({ const Value t91417[] = {listed({Value(70.0), Value(96.0), Value(88.0)})}; call(mat5_43036, undefined, t91417, uint32_t(1)); }); Value stone2_43039 = ({ const Value t91418[] = {listed({Value(164.0), Value(152.0), Value(134.0)})}; call(mat5_43036, undefined, t91418, uint32_t(1)); }); Value deckq_43040 = ({ const Value t91419[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(mat5_43036, undefined, t91419, uint32_t(1)); }); double x02_43043 = (num(get(i_43027, NM(283), SITE(59515))) - (wide3_43034 / 2.0)); Value x12_43044 = add(get(i_43027, NM(283), SITE(59516)), Value((wide3_43034 / 2.0)));
if ((({ double t91421 = ({ Value t91420 = element(f6500(x12_43044, H5_43035, Value(z0_43033), K_43026), 0.0); Jmax(num(t91420), num(element(f6500(x12_43044, H5_43035, B8_43032, K_43026), 0.0))); }); (t91421 < (num(get(get(K_43026, NM(259), SITE(59517)), NM(0), SITE(59518))) - 60.0)); }) || ({ double t91423 = ({ Value t91422 = element(f6500(Value(x02_43043), H5_43035, Value(z0_43033), K_43026), 0.0); Jmin(num(t91422), num(element(f6500(Value(x02_43043), H5_43035, B8_43032, K_43026), 0.0))); }); less(Value(t91423), add(get(K_43026, NM(422), SITE(59519)), Value(60.0)), 1); }))) {
return undefined;
}
Value cut3_43045 = listed({Value(0.0), Value(0.29), Value(0.71), Value(1.0)}); double N8_43047 = 14.0;
Value near__43049 = (({ Value t91428 = ({ const Value t91424 = K_43026; ({ const Value t91425[] = {get(i_43027, NM(283), SITE(59520)), Value(130.0)}; invoke(t91424, NM(419), SITE(59521), t91425, uint32_t(2)); }); }); less(t91428, ({ const Value t91426 = K_43026; ({ const Value t91427[] = {get(K_43026, NM(283), SITE(59522)), Value(130.0)}; invoke(t91426, NM(419), SITE(59523), t91427, uint32_t(2)); }); }), 1); }) ? Value(x02_43043) : x12_43044); Value far__43050 = (equal(near__43049, Value(x02_43043)) ? x12_43044 : Value(x02_43043));
for (Walk t91429(listed({element(cut3_43045, 2.0), element(cut3_43045, 1.0)})); t91429.next();) { Value u_43077 = t91429.now();
{
Value z_43078 = f6503(u_43077, z0_43033, B8_43032);
(void)f6501(listed({({ double t91430 = (num(get(R3_43029, NM(537), SITE(59524))) - 1.0); f6500(Value((x02_43043 - 2.0)), Value(t91430), add(z_43078, Value(4.0)), K_43026); }), ({ double t91431 = (num(H5_43035) - 2.0); f6500(Value((x02_43043 - 2.0)), Value(t91431), add(z_43078, Value(4.0)), K_43026); }), ({ Value t91432 = add(x12_43044, Value(2.0)); double t91433 = (num(H5_43035) - 2.0); f6500(t91432, Value(t91433), add(z_43078, Value(4.0)), K_43026); }), ({ Value t91434 = add(x12_43044, Value(2.0)); double t91435 = (num(get(R3_43029, NM(537), SITE(59525))) - 1.0); f6500(t91434, Value(t91435), add(z_43078, Value(4.0)), K_43026); })}), stone2_43039, undefined, c2_43030, K_43026);
(void)({ Value t91441 = listed({({ double t91436 = (num(get(R3_43029, NM(537), SITE(59526))) - 1.0); f6500(near__43049, Value(t91436), Value((num(z_43078) - 4.0)), K_43026); }), ({ double t91437 = (num(H5_43035) - 2.0); f6500(near__43049, Value(t91437), Value((num(z_43078) - 4.0)), K_43026); }), ({ double t91438 = (num(H5_43035) - 2.0); f6500(near__43049, Value(t91438), add(z_43078, Value(4.0)), K_43026); }), ({ double t91439 = (num(get(R3_43029, NM(537), SITE(59527))) - 1.0); f6500(near__43049, Value(t91439), add(z_43078, Value(4.0)), K_43026); })}); f6501(t91441, ({ const Value t91440[] = {listed({Value(140.0), Value(128.0), Value(112.0)})}; call(mat5_43036, undefined, t91440, uint32_t(1)); }), undefined, c2_43030, K_43026); });
(void)f6501(listed({({ double t91442 = (num(get(R3_43029, NM(537), SITE(59528))) - 1.0); f6500(Value((x02_43043 - 2.0)), Value(t91442), Value((num(z_43078) - 4.0)), K_43026); }), ({ double t91443 = (num(H5_43035) - 2.0); f6500(Value((x02_43043 - 2.0)), Value(t91443), Value((num(z_43078) - 4.0)), K_43026); }), ({ Value t91444 = add(x12_43044, Value(2.0)); double t91445 = (num(H5_43035) - 2.0); f6500(t91444, Value(t91445), Value((num(z_43078) - 4.0)), K_43026); }), ({ Value t91446 = add(x12_43044, Value(2.0)); double t91447 = (num(get(R3_43029, NM(537), SITE(59529))) - 1.0); f6500(t91446, Value(t91447), Value((num(z_43078) - 4.0)), K_43026); })}), stone2_43039, undefined, c2_43030, K_43026);
}
}
(void)f6504(far__43050, dark4_43038, 1.0, cut3_43045, N8_43047, H5_43035, c2_43030, z0_43033, B8_43032, K_43026);
(void)({ Value t91450 = listed({f6500(Value(x02_43043), Value((num(H5_43035) - 2.0)), Value(z0_43033), K_43026), f6500(Value(x02_43043), Value((num(H5_43035) - 2.0)), B8_43032, K_43026), f6500(x12_43044, Value((num(H5_43035) - 2.0)), B8_43032, K_43026), f6500(x12_43044, Value((num(H5_43035) - 2.0)), Value(z0_43033), K_43026)}); f6501(t91450, ({ const Value t91448 = K_43026; ({ const Value t91449[] = {G.BLACK2_341, Value(0.35)}; invoke(t91448, NM(359), SITE(59530), t91449, uint32_t(2)); }); }), Value(false), c2_43030, K_43026); });
(void)f6501(listed({f6500(near__43049, Value((num(H5_43035) - 2.2)), Value(z0_43033), K_43026), f6500(near__43049, Value((num(H5_43035) - 2.2)), B8_43032, K_43026), f6500(near__43049, H5_43035, B8_43032, K_43026), f6500(near__43049, H5_43035, Value(z0_43033), K_43026)}), deckq_43040, undefined, c2_43030, K_43026);
{
double len_43079 = 70.0; double way2_43080 = ((num(B8_43032) - z0_43033) + (len_43079 * 2.0)); double t_43081 = Jmod(num(({ double t91451 = (num(get(K_43026, NM(90), SITE(59531))) * 9.0); add(Value(t91451), get(i_43027, NM(296), SITE(59532))); })), (way2_43080 * 2.0)); double dir_43082 = ((t_43081 < way2_43080) ? 1.0 : (-1.0)); double a2_43083 = ((dir_43082 > 0.0) ? ((z0_43033 - len_43079) + t_43081) : (num(add(B8_43032, Value(len_43079))) - (t_43081 - way2_43080))); Value za_43084 = ({ const Value t91452[] = {Value(a2_43083), Value(z0_43033), B8_43032}; call(G.clamp_24, undefined, t91452, uint32_t(3)); }); Value zb_43085 = ({ const Value t91453[] = {Value((a2_43083 + len_43079)), Value(z0_43033), B8_43032}; call(G.clamp_24, undefined, t91453, uint32_t(3)); }); Value X_43086 = get(i_43027, NM(283), SITE(59533));
if (((num(zb_43085) - num(za_43084)) > 2.0)) {
{
(void)({ Value t91455 = listed({f6500(X_43086, H5_43035, za_43084, K_43026), f6500(X_43086, add(H5_43035, Value(3.7)), za_43084, K_43026), f6500(X_43086, add(H5_43035, Value(3.7)), zb_43085, K_43026), f6500(X_43086, H5_43035, zb_43085, K_43026)}); f6501(t91455, ({ const Value t91454[] = {listed({Value(196.0), Value(52.0), Value(46.0)})}; call(mat5_43036, undefined, t91454, uint32_t(1)); }), undefined, c2_43030, K_43026); });
Value w_43087 = Value(array());
{ Value z_43088 = add(za_43084, Value(3.0));
for (; ({ Value t91457 = z_43088; less(t91457, Value((num(zb_43085) - 3.0)), 0); }); (void)(z_43088 = add(z_43088, Value(6.0)))) {
(void)({ const Value t91458 = w_43087; ({ const Value t91459[] = {listed({({ Value t91460 = add(H5_43035, Value(1.7)); f6500(X_43086, t91460, z_43088, K_43026); }), ({ Value t91461 = add(H5_43035, Value(2.9)); f6500(X_43086, t91461, z_43088, K_43026); }), ({ Value t91462 = add(H5_43035, Value(2.9)); f6500(X_43086, t91462, add(z_43088, Value(4.0)), K_43026); }), ({ Value t91463 = add(H5_43035, Value(1.7)); f6500(X_43086, t91463, add(z_43088, Value(4.0)), K_43026); })})}; invoke(t91458, NM(5), SITE(59534), t91459, uint32_t(1)); }); });
} }
for (Walk t91464(w_43087); t91464.next();) { Value q2_43089 = t91464.now();
(void)f6501(q2_43089, ({ const Value t91465 = K_43026; ({ const Value t91466[] = {({ const Value t91467 = K_43026; ({ const Value t91468[] = {({ const Value t91469 = L2_43031; ({ const Value t91470[] = {listed({Value(60.0), Value(70.0), Value(80.0)})}; invoke(t91469, NM(393), SITE(59535), t91470, uint32_t(1)); }); }), G.WARM2_340, Value((0.8 * num(({ const Value t91471 = L2_43031; ({ const Value t91472[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t91471, NM(84), SITE(59536), t91472, uint32_t(4)); }); }))))}; invoke(t91467, NM(360), SITE(59537), t91468, uint32_t(3)); }); })}; invoke(t91465, NM(359), SITE(59538), t91466, uint32_t(1)); }); }), Value(false), c2_43030, K_43026);
}
}
}
}
(void)f6504(near__43049, steel_43037, 1.4, cut3_43045, N8_43047, H5_43035, c2_43030, z0_43033, B8_43032, K_43026);
if (less(get(L2_43031, NM(79), SITE(59539)), Value(0.02), 1)) {
{ double e_43090 = 0.0;
for (; (e_43090 <= 24.0); (e_43090 = (e_43090 + 1.0))) {
{
Value z_43091 = f6503(Value((e_43090 / 24.0)), z0_43033, B8_43032); const Value t91474 = listOf(f6500(near__43049, add(H5_43035, Value(1.4)), z_43091, K_43026)); Value x_43092 = element(t91474, 0.0); Value y_43093 = element(t91474, 1.0); Value r_43094 = ({ const Value t91475[] = {Value(((70.0 / num(z_43091)) * 2.2)), Value(1.0), Value(2.6)}; call(G.clamp_24, undefined, t91475, uint32_t(3)); });
(void)({ const Value t91480 = ({ const Value t91476 = K_43026; ({ const Value t91477[] = {listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.9 * num(({ const Value t91478 = L2_43031; ({ const Value t91479[] = {Value(0.35), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t91478, NM(84), SITE(59540), t91479, uint32_t(4)); }); }))))}; invoke(t91476, NM(359), SITE(59541), t91477, uint32_t(2)); }); }); set(c2_43030, NM(49), t91480, SITE(59542)); t91480; });
(void)({ const Value t91481 = c2_43030; ({ const Value t91482[] = {Value((num(x_43092) - (num(r_43094) / 2.0))), Value((num(y_43093) - (num(r_43094) / 2.0))), r_43094, r_43094}; invoke(t91481, NM(73), SITE(59543), t91482, uint32_t(4)); }); });
}
} }
}
double zr_43051 = (z0_43033 - 3.0);
(void)({ Value t91484 = listed({f6500(Value(x02_43043), H5_43035, Value(zr_43051), K_43026), f6500(Value((x02_43043 - 96.0)), add(get(R3_43029, NM(537), SITE(59544)), Value(4.0)), Value(zr_43051), K_43026), f6500(Value((x02_43043 - 96.0)), Value((num(get(R3_43029, NM(537), SITE(59545))) - 1.0)), Value(zr_43051), K_43026), f6500(Value(x02_43043), Value((num(get(R3_43029, NM(537), SITE(59546))) - 1.0)), Value(zr_43051), K_43026)}); f6501(t91484, ({ const Value t91483[] = {listed({Value(156.0), Value(146.0), Value(130.0)})}; call(mat5_43036, undefined, t91483, uint32_t(1)); }), undefined, c2_43030, K_43026); });
for (Walk t91485(listed({x12_43044, Value(x02_43043)})); t91485.next();) { Value X_43095 = t91485.now();
{
Value P14_43096 = f228(K_43026, made(SHAPE(33), {({ const Value t91486 = K_43026; ({ const Value t91487[] = {X_43095, Value((z0_43033 - 2.0))}; invoke(t91486, NM(419), SITE(59547), t91487, uint32_t(2)); }); }), ({ const Value t91488 = K_43026; ({ const Value t91489[] = {H5_43035, Value((z0_43033 - 2.0))}; invoke(t91488, NM(420), SITE(59548), t91489, uint32_t(2)); }); }), Value(({ Value t91490 = get(K_43026, NM(101), SITE(59549)); (num(t91490) / num(add(Value((z0_43033 - 2.0)), get(K_43026, NM(409), SITE(59550))))); })), mat5_43036, ({ const Value t91491 = K_43026; ({ const Value t91492[] = {get(K_43026, NM(92), SITE(59551)), Value(0.6)}; invoke(t91491, NM(359), SITE(59552), t91492, uint32_t(2)); }); }), get(T4_43028, NM(313), SITE(59553))}), undefined);
(void)({ const Value t91493 = P14_43096; ({ const Value t91494[] = {Value((-3.0)), Value((-16.0)), Value(6.0), Value(25.0), listed({Value(172.0), Value(160.0), Value(142.0)})}; invoke(t91493, NM(259), SITE(59554), t91494, uint32_t(5)); }); });
(void)({ const Value t91495 = P14_43096; ({ const Value t91496[] = {listed({listed({Value((-3.6)), Value(9.0)}), listed({Value((-2.0)), Value(12.4)}), listed({Value(2.0), Value(12.4)}), listed({Value(3.6), Value(9.0)})}), ({ const Value t91497 = P14_43096; ({ const Value t91498[] = {listed({Value(96.0), Value(104.0), Value(104.0)})}; invoke(t91497, NM(375), SITE(59555), t91498, uint32_t(1)); }); })}; invoke(t91495, NM(129), SITE(59556), t91496, uint32_t(2)); }); });
(void)({ const Value t91499 = P14_43096; ({ const Value t91500[] = {Value((-1.4)), Value(2.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(2.8), Value(4.6), Value(double(i32(num(get(i_43027, NM(296), SITE(59557)))) & i32(511.0))), made(SHAPE(525), {Value(1.0), Value(0.3)})}; invoke(t91499, NM(380), SITE(59558), t91500, uint32_t(10)); }); });
}
}
{
Value l_43097 = Value(array());
{ double e_43098 = 0.0;
for (; (e_43098 < 7.0); (e_43098 = (e_43098 + 1.0))) {
{
double a2_43099 = ((x02_43043 - 12.0) - (e_43098 * 11.0)); double h4_43100 = (num(({ const Value t91502[] = {H5_43035, add(get(R3_43029, NM(537), SITE(59559)), Value(4.0)), Value((((e_43098 * 11.0) + 9.0) / 93.0))}; call(G.mix_25, undefined, t91502, uint32_t(3)); })) - 2.4); Value f0_43101 = ({ const Value t91503 = get(K_43026, NM(287), SITE(59560)); ({ const Value t91504[] = {Value(a2_43099), Value(zr_43051)}; invoke(t91503, NM(6), SITE(59561), t91504, uint32_t(2)); }); });
if (((h4_43100 - num(f0_43101)) > 2.6)) {
(void)({ const Value t91505 = l_43097; ({ const Value t91506[] = {listed({Value(a2_43099), f0_43101, Value(h4_43100)})}; invoke(t91505, NM(5), SITE(59562), t91506, uint32_t(1)); }); });
}
}
} }
for (Walk t91507(l_43097); t91507.next();) { const Value t91508 = listOf(t91507.now()); Value a2_43102 = element(t91508, 0.0); Value f0_43103 = element(t91508, 1.0); Value h4_43104 = element(t91508, 2.0);
{
(void)({ const Value t91509 = c2_43030; invoke(t91509, NM(148), SITE(59563), nullptr, uint32_t(0)); });
(void)({ const Value t91510 = c2_43030; ({ Arr* t91511 = array(1); spread(t91511, f6500(Value((num(a2_43102) - 3.4)), f0_43103, Value(zr_43051), K_43026)); const Value t91511r = invoke(t91510, NM(149), SITE(59564), t91511->a, uint32_t(t91511->n)); keep(t91511); t91511r; }); });
(void)({ const Value t91512 = c2_43030; ({ Arr* t91513 = array(1); spread(t91513, ({ double t91514 = (num(a2_43102) - 3.4); f6500(Value(t91514), Value((num(add(f0_43103, h4_43104)) / 2.0)), Value(zr_43051), K_43026); })); const Value t91513r = invoke(t91512, NM(62), SITE(59565), t91513->a, uint32_t(t91513->n)); keep(t91513); t91513r; }); });
(void)({ const Value t91515 = c2_43030; ({ Arr* t91516 = array(2); spread(t91516, f6500(Value((num(a2_43102) - 3.0)), h4_43104, Value(zr_43051), K_43026)); spread(t91516, f6500(a2_43102, h4_43104, Value(zr_43051), K_43026)); const Value t91516r = invoke(t91515, NM(157), SITE(59566), t91516->a, uint32_t(t91516->n)); keep(t91516); t91516r; }); });
(void)({ const Value t91517 = c2_43030; ({ Arr* t91518 = array(2); spread(t91518, f6500(add(a2_43102, Value(3.0)), h4_43104, Value(zr_43051), K_43026)); spread(t91518, ({ Value t91519 = add(a2_43102, Value(3.4)); f6500(t91519, Value((num(add(f0_43103, h4_43104)) / 2.0)), Value(zr_43051), K_43026); })); const Value t91518r = invoke(t91517, NM(157), SITE(59567), t91518->a, uint32_t(t91518->n)); keep(t91518); t91518r; }); });
(void)({ const Value t91520 = c2_43030; ({ Arr* t91521 = array(1); spread(t91521, f6500(add(a2_43102, Value(3.4)), f0_43103, Value(zr_43051), K_43026)); const Value t91521r = invoke(t91520, NM(62), SITE(59568), t91521->a, uint32_t(t91521->n)); keep(t91521); t91521r; }); });
(void)({ const Value t91522 = c2_43030; invoke(t91522, NM(158), SITE(59569), nullptr, uint32_t(0)); });
(void)({ const Value t91524 = ({ const Value t91523[] = {listed({Value(74.0), Value(70.0), Value(68.0)})}; call(mat5_43036, undefined, t91523, uint32_t(1)); }); set(c2_43030, NM(49), t91524, SITE(59570)); t91524; });
(void)({ const Value t91525 = c2_43030; invoke(t91525, NM(74), SITE(59571), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// cows 13153
Value w6582(const Call& c) { (void)c;     Value K_43617 = c[0]; Value q2_43618 = c[1]; 
(void)({ const Value t92927 = K_43617; ({ const Value t92928[] = {q2_43618, TX(6028), made(SHAPE(1172), {Value(true), listed({listed({TX(6029), null}), listed({TX(6030), null}), listed({TX(6031), null}), listed({TX(6032), TX(6033)}), listed({TX(6034), TX(6033)}), listed({TX(6035), null})})})}; invoke(t92927, NM(1427), SITE(60538), t92928, uint32_t(3)); }); });
return undefined;
}
// snowpoles 13821
Value w6618(const Call& c) { (void)c;     Value K_43917 = c[0]; Value q2_43918 = c[1]; Value T4_43919 = c[2]; 
const Value t94084 = K_43917; needObject(t94084); Value c2_43920 = get(t94084, NM(127), SITE(61436)); const Value t94085 = T4_43919; needObject(t94085); Value m3_43921 = get(t94085, NM(361), SITE(61437));
{ double j_43922 = 0.0;
for (; (j_43922 < 12.0); (j_43922 = (j_43922 + 1.0))) {
{
const Value t94090 = listOf(({ const Value t94087 = T4_43919; ({ const Value t94088[] = {({ Value t94089 = get(q2_43918, NM(283), SITE(61438)); add(t94089, Value(((j_43922 - 6.0) * 12.0))); })}; invoke(t94087, NM(6), SITE(61439), t94088, uint32_t(1)); }); })); Value x_43923 = element(t94090, 0.0); Value y_43924 = element(t94090, 1.0);
(void)({ const double t94091 = Jmax(1.2, (0.09 * num(m3_43921))); set(c2_43920, NM(147), Value(t94091), SITE(61440)); t94091; });
{ double e_43925 = 0.0;
for (; (e_43925 < 5.0); (e_43925 = (e_43925 + 1.0))) {
{
(void)({ const Value t94095 = ({ const Value t94093 = T4_43919; ({ const Value t94094[] = {(truthy(double(i32(e_43925) & i32(1.0))) ? listed({Value(226.0), Value(226.0), Value(220.0)}) : listed({Value(200.0), Value(64.0), Value(44.0)}))}; invoke(t94093, NM(74), SITE(61441), t94094, uint32_t(1)); }); }); set(c2_43920, NM(146), t94095, SITE(61442)); t94095; });
(void)({ const Value t94096 = c2_43920; invoke(t94096, NM(148), SITE(61443), nullptr, uint32_t(0)); });
(void)({ const Value t94097 = c2_43920; ({ const Value t94098[] = {x_43923, Value((num(y_43924) - ((e_43925 * 0.6) * num(m3_43921))))}; invoke(t94097, NM(149), SITE(61444), t94098, uint32_t(2)); }); });
(void)({ const Value t94099 = c2_43920; ({ const Value t94100[] = {x_43923, Value((num(y_43924) - (((e_43925 + 1.0) * 0.6) * num(m3_43921))))}; invoke(t94099, NM(62), SITE(61445), t94100, uint32_t(2)); }); });
(void)({ const Value t94101 = c2_43920; invoke(t94101, NM(150), SITE(61446), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// function 15315
Value w6712(const Call& c) { Globals& G = *now_; (void)c;     Value K_44736 = c[0]; Value i_44737 = c[1]; Value T4_44738 = c[2]; 
Value y_44739 = ({ const Value t96642 = K_44736; ({ const Value t96643[] = {Value(0.0), get(i_44737, NM(298), SITE(63017))}; invoke(t96642, NM(420), SITE(63018), t96643, uint32_t(2)); }); });
if (less(y_44739, get(K_44736, NM(417), SITE(63019)), 1)) {
return undefined;
}
double k_44740 = double(i32((num(({ const Value t96644 = T4_44738; ({ const Value t96645[] = {Value(1.0)}; invoke(t96644, NM(313), SITE(63020), t96645, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double dir_44741 = (less(({ const Value t96646 = T4_44738; ({ const Value t96647[] = {Value(2.0)}; invoke(t96646, NM(313), SITE(63021), t96647, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_44742 = ({ Value t96653 = get(i_44737, NM(283), SITE(63022)); add(t96653, ({ const Value t96648[] = {K_44736, Value(5200.0), Value((5.0 + (2.0 * num(({ const Value t96649 = T4_44738; ({ const Value t96650[] = {Value(3.0)}; invoke(t96649, NM(313), SITE(63023), t96650, uint32_t(1)); }); }))))), ({ const Value t96651 = T4_44738; ({ const Value t96652[] = {Value(4.0)}; invoke(t96651, NM(313), SITE(63024), t96652, uint32_t(1)); }); }), Value(dir_44741)}; call(G.run_346, undefined, t96648, uint32_t(5)); })); }); Value g_44743 = ({ const Value t96654 = K_44736; ({ const Value t96655[] = {Value(0.11), get(T4_44738, NM(361), SITE(63025))}; invoke(t96654, NM(492), SITE(63026), t96655, uint32_t(2)); }); }); Value P14_44744 = ({ Value t96659 = ({ Obj* t96656 = object(3); copyInto(t96656, T4_44738); t96656->put(NM(300), ({ const Value t96657 = K_44736; ({ const Value t96658[] = {x_44742, get(i_44737, NM(298), SITE(63027))}; invoke(t96657, NM(419), SITE(63028), t96658, uint32_t(2)); }); })); t96656->put(NM(33), y_44739); Value{t96656}; }); f228(K_44736, t96659, made(SHAPE(1196), {g_44743, Value(dir_44741)})); }); Value len_44745 = element(listed({Value(190.0), Value(220.0), Value(150.0)}), k_44740);
if ((std::fabs((({ Value t96662 = ({ const Value t96660 = P14_44744; ({ const Value t96661[] = {Value(0.0)}; invoke(t96660, NM(300), SITE(63029), t96661, uint32_t(1)); }); }); (num(t96662) - num(get(get(K_44736, NM(259), SITE(63030)), NM(0), SITE(63031)))); }) - 300.0)) > 1500.0)) {
return undefined;
}
if ((k_44740 < 2.0)) {
{
(void)({ const Value t96663[] = {P14_44744, len_44745, Value(13.0), ({ Value t96666 = listed({listed({Value(46.0), Value(74.0), Value(98.0)}), listed({Value(132.0), Value(56.0), Value(48.0)}), listed({Value(62.0), Value(66.0), Value(72.0)})}); element(t96666, double(i32((num(({ const Value t96664 = T4_44738; ({ const Value t96665[] = {Value(5.0)}; invoke(t96664, NM(313), SITE(63032), t96665, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), listed({Value(128.0), Value(54.0), Value(46.0)})}; call(G.hull2_474, undefined, t96663, uint32_t(5)); });
(void)({ const Value t96667 = P14_44744; ({ const Value t96668[] = {Value(((-num(len_44745)) * 0.46)), Value(13.0), Value(17.0), Value(24.0), listed({Value(220.0), Value(218.0), Value(208.0)})}; invoke(t96667, NM(259), SITE(63033), t96668, uint32_t(5)); }); });
(void)({ const Value t96669 = P14_44744; ({ const Value t96670[] = {Value(((-num(len_44745)) * 0.47)), Value(34.0), Value(21.0), Value(3.4), listed({Value(220.0), Value(218.0), Value(208.0)})}; invoke(t96669, NM(259), SITE(63034), t96670, uint32_t(5)); }); });
(void)({ const Value t96671 = P14_44744; ({ const Value t96672[] = {Value(((-num(len_44745)) * 0.455)), Value(18.0), Value(5.0), Value(4.0), Value(3.2), Value(4.0), Value(1.8), Value(1.6), get(i_44737, NM(296), SITE(63035))}; invoke(t96671, NM(380), SITE(63036), t96672, uint32_t(9)); }); });
(void)({ const Value t96673 = P14_44744; ({ const Value t96674[] = {Value(((-num(len_44745)) * 0.49)), Value(13.0), Value(6.0), Value(28.0), listed({Value(168.0), Value(76.0), Value(58.0)}), Value(false)}; invoke(t96673, NM(259), SITE(63037), t96674, uint32_t(6)); }); });
if (!truthy(k_44740)) {
{ double e_44746 = 0.0;
for (; (e_44746 < 9.0); (e_44746 = (e_44746 + 1.0))) {
{
double h4_44747 = (1.0 + double(i32((num(({ const Value t96676 = T4_44738; ({ const Value t96677[] = {Value(6.0), Value(e_44746)}; invoke(t96676, NM(313), SITE(63038), t96677, uint32_t(2)); }); })) * 4.0)) | i32(0.0)));
{ double q2_44748 = 0.0;
for (; (q2_44748 < h4_44747); (q2_44748 = (q2_44748 + 1.0))) {
(void)({ const Value t96679 = P14_44744; ({ const Value t96680[] = {Value(({ double t96681 = ((-num(len_44745)) * 0.34); (t96681 + (e_44746 * 14.4)); })), Value((13.4 + (q2_44748 * 5.0))), Value(13.4), Value(5.0), ({ Value t96685 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})}); element(t96685, double(i32((num(({ const Value t96682 = T4_44738; ({ const Value t96683[] = {Value(7.0), Value(({ double t96684 = (e_44746 * 5.0); (t96684 + q2_44748); }))}; invoke(t96682, NM(313), SITE(63039), t96683, uint32_t(2)); }); })) * 5.0)) | i32(0.0))); }), Value(less(get(T4_44738, NM(361), SITE(63040)), Value(0.5), 1))}; invoke(t96679, NM(259), SITE(63041), t96680, uint32_t(6)); }); });
} }
}
} }
} else {
(void)({ const Value t96686 = P14_44744; ({ const Value t96687[] = {listed({listed({listed({Value(((-num(len_44745)) * 0.34)), Value(15.6)}), listed({Value((num(len_44745) * 0.4)), Value(15.6)})}), listed({listed({Value(0.0), Value(13.0)}), listed({Value(0.0), Value(24.0)})}), listed({listed({Value((-6.0)), Value(22.0)}), listed({Value(6.0), Value(22.0)})}), listed({listed({Value((num(len_44745) * 0.3)), Value(13.0)}), listed({Value((num(len_44745) * 0.3)), Value(20.0)})})}), listed({Value(176.0), Value(170.0), Value(156.0)}), Value(Jmax(0.8, (0.8 * num(get(T4_44738, NM(361), SITE(63042))))))}; invoke(t96686, NM(372), SITE(63043), t96687, uint32_t(3)); }); });
}
(void)({ const Value t96688 = P14_44744; ({ const Value t96689[] = {listed({listed({listed({Value((num(len_44745) * 0.44)), Value(14.0)}), listed({Value((num(len_44745) * 0.44)), Value(28.0)})})}), get(P14_44744, NM(365), SITE(63044)), Value(0.7)}; invoke(t96688, NM(372), SITE(63045), t96689, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t96690[] = {P14_44744, len_44745, Value(11.0), listed({Value(226.0), Value(224.0), Value(216.0)}), listed({Value(58.0), Value(84.0), Value(112.0)})}; call(G.hull2_474, undefined, t96690, uint32_t(5)); });
(void)({ const Value t96691 = P14_44744; ({ const Value t96692[] = {Value(((-num(len_44745)) * 0.42)), Value(11.0), Value((num(len_44745) * 0.74)), Value(10.0), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t96691, NM(259), SITE(63046), t96692, uint32_t(5)); }); });
(void)({ const Value t96693 = P14_44744; ({ const Value t96694[] = {Value(((-num(len_44745)) * 0.36)), Value(21.0), Value((num(len_44745) * 0.6)), Value(5.0), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t96693, NM(259), SITE(63047), t96694, uint32_t(5)); }); });
(void)({ const Value t96695 = P14_44744; ({ const Value t96696[] = {Value(((-num(len_44745)) * 0.4)), Value(14.0), Value(26.0), Value(2.0), Value(((num(len_44745) * 0.72) / 26.0)), Value(4.4), Value(2.2), Value(1.8), get(i_44737, NM(296), SITE(63048)), made(SHAPE(525), {Value(1.0), Value(0.7)})}; invoke(t96695, NM(380), SITE(63049), t96696, uint32_t(10)); }); });
(void)({ const Value t96697 = P14_44744; ({ const Value t96698[] = {Value(((-num(len_44745)) * 0.2)), Value(26.0), Value(8.0), Value(11.0), listed({Value(186.0), Value(70.0), Value(56.0)})}; invoke(t96697, NM(259), SITE(63050), t96698, uint32_t(5)); }); });
(void)({ const Value t96699 = P14_44744; ({ const Value t96700[] = {Value(((-num(len_44745)) * 0.17)), Value(38.0), Value(1.4), Value(6.0), Value(14.0), Value(0.3), Value(8.0), listed({Value(130.0), Value(128.0), Value(126.0)})}; invoke(t96699, NM(386), SITE(63051), t96700, uint32_t(8)); }); });
}
}
(void)({ const Value t96701 = P14_44744; ({ const Value t96702[] = {Value((num(len_44745) * 0.44)), Value(28.0), Value(1.7), G.WHITE2_339, Value(0.9)}; invoke(t96701, NM(383), SITE(63052), t96702, uint32_t(5)); }); });
(void)({ const Value t96703 = P14_44744; ({ const Value t96704[] = {Value(((-num(len_44745)) * 0.4)), Value(38.0), Value(1.7), G.WHITE2_339, Value(0.9)}; invoke(t96703, NM(383), SITE(63053), t96704, uint32_t(5)); }); });
return undefined;
}
// lakes 15360
Value w6721(const Call& c) { Globals& G = *now_; (void)c;     Value X_44774 = c[0]; Value z_44775 = c[1]; Value base9_44776 = c[2]; Value k_44777 = c[3]; Value sd_44778 = c[4]; Value w_44779 = c[5]; 
Value V3_44780 = get(G.LEVEL2_486, NM(1677), SITE(63056)); Value B8_44781 = ({ const Value t96728[] = {w_44779, X_44774}; call(G.far2_388, undefined, t96728, uint32_t(2)); }); Value q2_44782 = ({ const Value t96729[] = {sd_44778, add(Value(1440.0), k_44777), Value((num(X_44774) / ((num(z_44775) * 0.22) + 90.0)))}; call(G.noise_29, undefined, t96729, uint32_t(3)); }); Value R3_44783 = ({ const Value t96730[] = {sd_44778, add(Value(1430.0), k_44777), Value((num(X_44774) / ((num(z_44775) * 0.9) + 300.0)))}; call(G.noise_29, undefined, t96730, uint32_t(3)); });
if (less(z_44775, Value(62.0), 0)) {
return Value(({ Value t96732 = add(V3_44780, Value(1.4)); Jmax(num(t96732), ({ double t96731 = (num(base9_44776) - 1.5); (t96731 + (0.4 * num(q2_44782))); })); }));
}
if (less(z_44775, Value(78.0), 0)) {
return (less(B8_44781, Value(90.0), 0) ? Value(({ Value t96734 = add(V3_44780, Value(1.2)); Jmax(num(t96734), ({ double t96733 = (num(base9_44776) - 2.6); (t96733 + (0.5 * num(q2_44782))); })); })) : ({ const Value t96735[] = {Value((num(base9_44776) - 2.4)), add(V3_44780, Value(0.9)), ({ const Value t96736[] = {B8_44781, Value(80.0), Value(160.0)}; call(G.ease_27, undefined, t96736, uint32_t(3)); })}; call(G.mix_25, undefined, t96735, uint32_t(3)); }));
}
Value up6_44784 = ({ Value t96742 = ({ Value t96741 = ({ Value t96740 = ({ const Value t96737[] = {Value((num(base9_44776) - 2.2)), add(V3_44780, Value(1.8)), ({ const Value t96738[] = {B8_44781, Value(80.0), Value(150.0)}; call(G.ease_27, undefined, t96738, uint32_t(3)); })}; call(G.mix_25, undefined, t96737, uint32_t(3)); }); add(t96740, Value(({ double t96739 = (1.0 - std::exp(((-Jmax(0.0, (num(z_44775) - Jmax(70.0, num(B8_44781))))) / 900.0))); (t96739 * (16.0 + (20.0 * num(R3_44783)))); }))); }); add(t96741, Value((1.4 * num(q2_44782)))); }); add(t96742, Value((less(z_44775, Value(6000.0), 1) ? 12.0 : 0.0))); });
return ({ const Value t96743[] = {Value((num(V3_44780) - 3.0)), up6_44784, ({ const Value t96744[] = {Value((num(z_44775) - num(B8_44781))), Value(((-14.0) - (num(z_44775) * 0.06))), Value((6.0 + (num(z_44775) * 0.06)))}; call(G.ease_27, undefined, t96744, uint32_t(3)); })}; call(G.mix_25, undefined, t96743, uint32_t(3)); });
}
// function 16137
Value w6785(const Call& c) { (void)c;     Value R3_45162 = c[0]; 
return Value((truthy(get(R3_45162, NM(489), SITE(63557))) ? 1.0 : 0.0));
}
// species 16465
Value w6811(const Call& c) { (void)c;     Value r_45215 = c[0]; 
return (less(r_45215, Value(0.5), 0) ? listed({TX(51), Value(9.0), Value(18.0)}) : (less(r_45215, Value(0.72), 0) ? listed({TX(248), Value(11.0), Value(19.0)}) : (less(r_45215, Value(0.86), 0) ? listed({TX(6078), Value(9.0), Value(15.0)}) : listed({TX(236), Value(1.5), Value(3.5)}))));
}
// function 17468
Value w6895(const Call& c) { (void)c;   const Value h4_45721 = c.fn->held_()[0];  Value s2_45722 = c[0]; 
Value l_45723 = listed({listed({Value((-0.06)), Value(0.0)})}); double w_45724 = (0.13 + (0.07 * num(({ const Value t98981[] = {s2_45722, Value(1.0)}; call(h4_45721, undefined, t98981, uint32_t(2)); }))));
{ double i_45725 = 1.0;
for (; (i_45725 < 7.0); (i_45725 = (i_45725 + 1.0))) {
(void)({ const Value t98983 = l_45723; ({ const Value t98984[] = {listed({Value(({ double t98986 = ((-w_45724) * std::sin((M_PI * (0.16 + ((0.84 * i_45725) / 7.0))))); (t98986 * (0.8 + (0.4 * num(({ const Value t98985[] = {s2_45722, Value(i_45725)}; call(h4_45721, undefined, t98985, uint32_t(2)); }))))); })), Value((i_45725 / 7.0))})}; invoke(t98983, NM(5), SITE(64472), t98984, uint32_t(1)); }); });
} }
(void)({ const Value t98987 = l_45723; ({ const Value t98988[] = {listed({Value(0.02), Value(1.0)})}; invoke(t98987, NM(5), SITE(64473), t98988, uint32_t(1)); }); });
{ double i_45726 = 6.0;
for (; (i_45726 > 0.0); (i_45726 = (i_45726 - 1.0))) {
(void)({ const Value t98990 = l_45723; ({ const Value t98991[] = {listed({Value(({ double t98993 = (w_45724 * std::sin((M_PI * (0.16 + ((0.84 * i_45726) / 7.0))))); (t98993 * (0.8 + (0.4 * num(({ const Value t98992[] = {s2_45722, Value(i_45726), Value(2.0)}; call(h4_45721, undefined, t98992, uint32_t(3)); }))))); })), Value((i_45726 / 7.0))})}; invoke(t98990, NM(5), SITE(64474), t98991, uint32_t(1)); }); });
} }
(void)({ const Value t98994 = l_45723; ({ const Value t98995[] = {listed({Value(0.06), Value(0.0)})}; invoke(t98994, NM(5), SITE(64475), t98995, uint32_t(1)); }); });
return l_45723;
}
// at 20043
Value w6992(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46004 = c[0]; 
double k_46005 = std::floor((num(s2_46004) / G.STEP_660));
Value q2_46006 = ({ const Value t99587 = get(self, NM(361), SITE(64961)); ({ const Value t99588[] = {Value(k_46005)}; invoke(t99587, NM(325), SITE(64962), t99588, uint32_t(1)); }); });
if (!truthy(q2_46006)) {
{
if (less(get(get(self, NM(361), SITE(64963)), NM(326), SITE(64964)), Value(1500.0), 1)) {
for (Walk t99589(({ const Value t99590 = get(self, NM(361), SITE(64965)); invoke(t99590, NM(557), SITE(64966), nullptr, uint32_t(0)); })); t99589.next();) { Value n3_46009 = t99589.now();
{
(void)({ const Value t99591 = get(self, NM(361), SITE(64967)); ({ const Value t99592[] = {n3_46009}; invoke(t99591, NM(611), SITE(64968), t99592, uint32_t(1)); }); });
if (less(get(get(self, NM(361), SITE(64969)), NM(326), SITE(64970)), Value(1200.0), 0)) {
break;
}
}
}
}
Value p_46007 = ({ const Value t99593 = get(self, NM(32), SITE(64971)); ({ const Value t99594[] = {Value(((k_46005 + 0.5) * G.STEP_660)), Value(0.0)}; invoke(t99593, NM(6), SITE(64972), t99594, uint32_t(2)); }); }); Value c2_46008 = ({ const Value t99595 = get(self, NM(32), SITE(64973)); ({ const Value t99596[] = {Value(((k_46005 + 0.5) * G.STEP_660))}; invoke(t99595, NM(305), SITE(64974), t99596, uint32_t(1)); }); });
(void)(q2_46006 = made(SHAPE(1235), {Value(std::floor(num(add(get(c2_46008, NM(304), SITE(64975)), Value(0.02))))), Value(std::floor(num(add(get(c2_46008, NM(361), SITE(64976)), Value(0.02))))), ({ const Value t99597 = get(self, NM(32), SITE(64977)); ({ const Value t99598[] = {Value(((k_46005 + 0.5) * G.STEP_660))}; invoke(t99597, NM(518), SITE(64978), t99598, uint32_t(1)); }); }), get(p_46007, NM(584), SITE(64979)), get(p_46007, NM(527), SITE(64980)), Value(equal(get(p_46007, NM(527), SITE(64981)), TX(313))), get(p_46007, NM(491), SITE(64982)), get(p_46007, NM(290), SITE(64983)), get(p_46007, NM(569), SITE(64984)), get(p_46007, NM(506), SITE(64985)), Value(std::fabs(num(get(p_46007, NM(596), SITE(64986))))), Value(k_46005), Value(false)}));
(void)({ const Value t99599 = get(self, NM(361), SITE(64987)); ({ const Value t99600[] = {Value(k_46005), q2_46006}; invoke(t99599, NM(328), SITE(64988), t99600, uint32_t(2)); }); });
}
}
return q2_46006;
}
// step 20101
Value w7001(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_46018 = c[0]; Value s2_46019 = c[1]; Value v_46020 = c[2]; Value here3_46021 = c[3]; Value st4_46022 = c[4]; 
Value T4_46023 = get(self, NM(807), SITE(65031)); Value Q_46024 = get(T4_46023, NM(807), SITE(65032)); bool off3_46025 = !!truthy(get(st4_46022, NM(829), SITE(65033)));
(void)({ const Value t99634 = self; const Value t99636 = get(t99634, NM(2531), SITE(65034)); const Value t99637 = add(t99636, Value(({ double t99639 = ({ double t99638 = ((equal(get(self, NM(2530), SITE(65036)), null) || less(dt_46018, Value(0.0), 2)) ? 0.0 : ((num(v_46020) - num(get(self, NM(2530), SITE(65035)))) / num(dt_46018))); (t99638 - num(get(self, NM(2531), SITE(65037)))); }); (t99639 * Jmin(1.0, (num(dt_46018) * 3.0))); }))); set(t99634, NM(2531), t99637, SITE(65038)); t99637; });
(void)({ const Value t99640 = v_46020; set(self, NM(2530), t99640, SITE(65039)); t99640; });
if (!truthy(get(T4_46023, NM(900), SITE(65040)))) {
return undefined;
}
bool drives_46026 = (less(v_46020, Value(12.0), 1) && !off3_46025); bool open10_46027 = equal(get(here3_46021, NM(584), SITE(65041)), Value(0.0));
for (Walk t99641(listed({TX(444), TX(446), TX(445), TX(448)})); t99641.next();) { Value k_46028 = t99641.now();
{
Value q2_46029 = element(Q_46024, k_46028);
if (!truthy(q2_46029)) {
continue;
}
(void)({ const Value t99643 = get(self, NM(2523), SITE(65042)); const Value t99644 = k_46028; Value t99642 = element(t99643, t99644); if (t99642.none()) { t99642 = ({ const Value t99645 = self; ({ const Value t99646[] = {made(SHAPE(1239), {get(q2_46029, NM(426), SITE(65043)), Value(0.0)})}; invoke(t99645, NM(831), SITE(65044), t99646, uint32_t(1)); }); }); put(t99643, t99644, t99642); } t99642; });
if (truthy(({ const bool t99648 = (drives_46026 && (!equal(k_46028, TX(444)) || open10_46027)); !t99648 ? Value(t99648) : ({ const bool t99647 = !equal(k_46028, TX(446)); t99647 ? Value(t99647) : get(T4_46023, NM(1050), SITE(65045)); }); }))) {
(void)({ const Value t99649 = get(self, NM(2523), SITE(65046)); const Value t99650 = k_46028; const Value t99651 = element(t99649, t99650); const double t99652 = (num(t99651) - num(dt_46018)); put(t99649, t99650, Value(t99652)); t99652; });
}
}
}
if ((drives_46026 && (({ const double t99654 = (num(({ const Value t99653 = get(self, NM(494), SITE(65047)); !t99653.none() ? t99653 : Value(0.0); })) - num(dt_46018)); set(self, NM(494), Value(t99654), SITE(65048)); t99654; }) < 0.0))) {
{
(void)({ const double t99655 = 2.0; set(self, NM(494), Value(t99655), SITE(65049)); t99655; });
bool calm2_46030 = ((!truthy(get(self, NM(2527), SITE(65050))) && !truthy(get(self, NM(2108), SITE(65051)))) && !truthy(get(self, NM(2158), SITE(65052))));
for (Walk t99656(listed({TX(448), TX(446), TX(444), TX(445)})); t99656.next();) { Value k_46031 = t99656.now();
if (truthy(({ const Value t99661 = ({ const Value t99658 = ({ const Value t99657 = element(Q_46024, k_46031); !truthy(t99657) ? t99657 : Value(less(element(get(self, NM(2523), SITE(65053)), k_46031), Value(0.0), 0)); }); !truthy(t99658) ? t99658 : Value((equal(k_46031, TX(448)) ? calm2_46030 : !truthy(get(self, NM(2527), SITE(65054))))); }); !truthy(t99661) ? t99661 : ({ const Value t99659 = self; ({ const Value t99660[] = {s2_46019, v_46020, here3_46021, k_46031}; invoke(t99659, NM(1878), SITE(65055), t99660, uint32_t(4)); }); }); }))) {
{
if (truthy((equal(k_46031, TX(448)) ? ({ const Value t99662 = self; ({ const Value t99663[] = {s2_46019, v_46020, here3_46021, st4_46022}; invoke(t99662, NM(2532), SITE(65056), t99663, uint32_t(4)); }); }) : ({ const Value t99664 = self; ({ const Value t99665[] = {k_46031, s2_46019, v_46020, here3_46021, st4_46022}; invoke(t99664, NM(2174), SITE(65057), t99665, uint32_t(5)); }); })))) {
(void)({ Value t99669 = get(self, NM(2523), SITE(65059)); ({ const Value t99668 = ({ const Value t99666 = self; ({ const Value t99667[] = {element(Q_46024, k_46031)}; invoke(t99666, NM(831), SITE(65058), t99667, uint32_t(1)); }); }); put(t99669, k_46031, t99668); t99668; }); });
}
break;
}
}
}
}
}
(void)({ const Value t99670 = self; ({ const Value t99671[] = {dt_46018, s2_46019, v_46020, here3_46021, Value(off3_46025)}; invoke(t99670, NM(2171), SITE(65060), t99671, uint32_t(5)); }); });
if (truthy(get(self, NM(2527), SITE(65061)))) {
(void)({ const Value t99672 = self; ({ const Value t99673[] = {dt_46018, s2_46019, v_46020}; invoke(t99672, NM(100), SITE(65062), t99673, uint32_t(3)); }); });
}
(void)({ const bool t99677 = (!truthy(get(T4_46023, NM(1050), SITE(65063))) && less(({ Value t99675; t99675 = ({ const Value t99676 = get(self, NM(2527), SITE(65064)); if (t99676.none()) goto L99674; get(t99676, NM(121), SITE(65065)); }); L99674: t99675; }), Value(0.0), 0)); set(self, NM(2242), Value(t99677), SITE(65066)); t99677; });
if (truthy(get(self, NM(2108), SITE(65067)))) {
(void)({ const Value t99678 = self; ({ const Value t99679[] = {s2_46019, st4_46022}; invoke(t99678, NM(85), SITE(65068), t99679, uint32_t(2)); }); });
}
(void)({ const Value t99683 = ({ const bool t99682 = !truthy(get(T4_46023, NM(1050), SITE(65069))); !t99682 ? Value(t99682) : ({ const Value t99680 = get(T4_46023, NM(330), SITE(65070)); ({ const Value t99681[] = {Value(function(w7002, "", 1, {s2_46019}, 2))}; invoke(t99680, NM(8), SITE(65071), t99681, uint32_t(1)); }); }); }); set(self, NM(2529), t99683, SITE(65072)); t99683; });
return undefined;
}
// W0 20161
double f7008(Value moto2_46063, Box* free4_46065, Value T4_46053, Value here3_46051, double wild3_46066, double lim9_46062, Box* over18_46064, double cap3_46059) { 
return ({ Value t99777 = (truthy(moto2_46063) ? free4_46065->v : Value((num(({ const Value t99775 = T4_46053; ({ const Value t99776[] = {here3_46051}; invoke(t99775, NM(595), SITE(65154), t99776, uint32_t(1)); }); })) * wild3_46066))); Jmin(Jmin(num(t99777), (truthy(lim9_46062) ? (lim9_46062 * num(over18_46064->v)) : 1000000000.0)), cap3_46059); });
}
// hold4 20308
Value f7020(Value V3_46143, Value c2_46134) { 
{ double i_46144 = 1.0;
for (; ({ double t100033 = i_46144; less(Value(t100033), lengthOf(get(c2_46134, NM(330), SITE(65439)), SITE(65440)), 0); }); (i_46144 = (i_46144 + 1.0))) {
{
Value p_46145 = ({ Value t100034 = get(c2_46134, NM(330), SITE(65441)); element(t100034, (i_46144 - 1.0)); }); Value o_46146 = ({ Value t100035 = get(c2_46134, NM(330), SITE(65442)); element(t100035, i_46144); }); double g_46147 = ({ double t100039 = ({ double t100037 = ({ Value t100036 = get(p_46145, NM(283), SITE(65443)); (num(t100036) - num(get(o_46146, NM(283), SITE(65444)))); }); (t100037 * num(get(c2_46134, NM(121), SITE(65445)))); }); (t100039 - (num(({ Value t100038 = get(p_46145, NM(11), SITE(65446)); add(t100038, get(o_46146, NM(11), SITE(65447))); })) / 2.0)); });
if (truthy(get(o_46146, NM(679), SITE(65448)))) {
(void)({ const double t100042 = ({ const double t100041 = Jmax(4.0, ({ Value t100040 = add(V3_46143, Value(2.5)); Jmin(num(t100040), num(add(get(p_46145, NM(321), SITE(65449)), Value(((g_46147 - 24.0) * 0.3))))); })); set(o_46146, NM(696), Value(t100041), SITE(65450)); t100041; }); set(o_46146, NM(586), Value(t100042), SITE(65451)); t100042; });
}
}
} }
return undefined;
}
// hear 20389
Value w7029(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_46183 = c[0]; 
Value T4_46184 = get(self, NM(807), SITE(65523)); Value t_46185 = get(T4_46184, NM(90), SITE(65524));
if ((less(t_46185, get(self, NM(1784), SITE(65525)), 3) && ((num(t_46185) - num(get(self, NM(1784), SITE(65526)))) < 0.095))) {
return undefined;
}
(void)({ const Value t100109 = t_46185; set(self, NM(1784), t100109, SITE(65527)); t100109; });
Value L2_46186 = get(T4_46184, NM(330), SITE(65528)); Value S37_46187 = get(self, NM(2524), SITE(65529)); Value gone2_46189 = Value(array());
for (Walk t100110(S37_46187); t100110.next();) { const Value t100111 = listOf(t100110.now()); Value o_46193 = element(t100111, 0.0); Value id_46194 = element(t100111, 1.0);
if (truthy(({ const Value t100118 = ({ const Value t100115 = ({ const bool t100114 = !truthy(({ const Value t100112 = L2_46186; ({ const Value t100113[] = {o_46193}; invoke(t100112, NM(401), SITE(65530), t100113, uint32_t(1)); }); })); t100114 ? Value(t100114) : get(o_46193, NM(636), SITE(65531)); }); truthy(t100115) ? t100115 : Value(!truthy(get(o_46193, NM(879), SITE(65532)))); }); truthy(t100118) ? t100118 : Value(({ double t100117 = std::fabs(({ Value t100116 = get(o_46193, NM(283), SITE(65533)); (num(t100116) - num(get(T4_46184, NM(283), SITE(65534)))); })); (t100117 > (f7030(o_46193) * 1.06)); })); }))) {
{
(void)({ const Value t100119 = S37_46187; ({ const Value t100120[] = {o_46193}; invoke(t100119, NM(611), SITE(65535), t100120, uint32_t(1)); }); });
(void)({ const Value t100121 = gone2_46189; ({ const Value t100122[] = {id_46194}; invoke(t100121, NM(5), SITE(65536), t100122, uint32_t(1)); }); });
}
}
}
Value want_46190 = ({ const Value t100125 = ({ const Value t100123 = L2_46186; ({ const Value t100124[] = {Value(function(w7031, "", 1, {S37_46187, T4_46184}, 2))}; invoke(t100123, NM(4), SITE(65537), t100124, uint32_t(1)); }); }); ({ const Value t100126[] = {Value(function(w7032, "", 2, {T4_46184}, 2))}; invoke(t100125, NM(21), SITE(65538), t100126, uint32_t(1)); }); });
for (Walk t100127(want_46190); t100127.next();) { Value o_46198 = t100127.now();
{
Value used_46199 = ({ const Value t100128[] = {({ Arr* t100129 = array(3); spread(t100129, ({ const Value t100130 = S37_46187; invoke(t100130, NM(1122), SITE(65539), nullptr, uint32_t(0)); })); spread(t100129, gone2_46189); spread(t100129, ({ const Value t100131 = get(self, NM(937), SITE(65540)); ({ const Value t100132[] = {Value(function(w7033, "", 1, {}, 2))}; invoke(t100131, NM(41), SITE(65541), t100132, uint32_t(1)); }); })); Value{t100129}; })}; construct(global(NM(161), SITE(65542)), t100128, uint32_t(1)); });
Value id_46200 = ({ const Value t100133 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t100134[] = {Value(function(w7034, "", 1, {used_46199}, 2))}; invoke(t100133, NM(469), SITE(65543), t100134, uint32_t(1)); }); });
if (truthy(({ const bool t100135 = !truthy(id_46200); !t100135 ? Value(t100135) : get(o_46198, NM(679), SITE(65544)); }))) {
{
Value b_46203 = element(({ const Value t100140 = ({ const Value t100138 = ({ Arr* t100136 = array(1); spread(t100136, ({ const Value t100137 = S37_46187; invoke(t100137, NM(557), SITE(65545), nullptr, uint32_t(0)); })); Value{t100136}; }); ({ const Value t100139[] = {Value(function(w7035, "", 1, {}, 2))}; invoke(t100138, NM(4), SITE(65546), t100139, uint32_t(1)); }); }); ({ const Value t100141[] = {Value(function(w7036, "", 2, {T4_46184}, 2))}; invoke(t100140, NM(21), SITE(65547), t100141, uint32_t(1)); }); }), 0.0);
if (truthy(b_46203)) {
{
(void)({ const Value t100142 = gone2_46189; ({ const Value t100143[] = {({ const Value t100144 = S37_46187; ({ const Value t100145[] = {b_46203}; invoke(t100144, NM(325), SITE(65548), t100145, uint32_t(1)); }); })}; invoke(t100142, NM(5), SITE(65549), t100143, uint32_t(1)); }); });
(void)({ const Value t100146 = S37_46187; ({ const Value t100147[] = {b_46203}; invoke(t100146, NM(611), SITE(65550), t100147, uint32_t(1)); }); });
}
}
}
}
if (truthy(id_46200)) {
(void)({ const Value t100148 = S37_46187; ({ const Value t100149[] = {o_46198, id_46200}; invoke(t100148, NM(328), SITE(65551), t100149, uint32_t(2)); }); });
}
}
}
(void)({ const Value t100152 = ({ const Value t100150 = get(self, NM(937), SITE(65552)); ({ const Value t100151[] = {Value(function(w7037, "", 1, {}, 2))}; invoke(t100150, NM(4), SITE(65553), t100151, uint32_t(1)); }); }); set(self, NM(937), t100152, SITE(65554)); t100152; });
for (Walk t100153(gone2_46189); t100153.next();) { Value id_46208 = t100153.now();
(void)({ const Value t100154 = get(self, NM(937), SITE(65555)); ({ const Value t100155[] = {made(SHAPE(1244), {id_46208, Value(3.0)})}; invoke(t100154, NM(5), SITE(65556), t100155, uint32_t(1)); }); });
}
Value out7_46191 = Value(array());
for (Walk t100156(S37_46187); t100156.next();) { const Value t100157 = listOf(t100156.now()); Value o_46209 = element(t100157, 0.0); Value id_46210 = element(t100157, 1.0);
{
double full_46211 = ({ Value t100158 = get(o_46209, NM(694), SITE(65557)); (num(t100158) / Jmax(5.0, num(get(o_46209, NM(321), SITE(65558))))); }); Value pull2_46212 = ({ Value t100161 = ({ const Value t100159 = get(o_46209, NM(80), SITE(65559)); truthy(t100159) ? t100159 : Value(0.0); }); add(t100161, Value((full_46211 * Jpow(({ Value t100160 = get(o_46209, NM(321), SITE(65560)); (num(t100160) / num(get(o_46209, NM(38), SITE(65561)))); }), 3.0)))); });
(void)({ const Value t100162 = out7_46191; ({ const Value t100163[] = {made(SHAPE(1245), {id_46210, get(o_46209, NM(879), SITE(65562)), Value(({ Value t100164 = get(o_46209, NM(283), SITE(65563)); (num(t100164) - num(get(T4_46184, NM(283), SITE(65564)))); })), ({ const Value t100165 = get(T4_46184, NM(1304), SITE(65565)); ({ const Value t100166[] = {o_46209}; invoke(t100165, NM(301), SITE(65566), t100166, uint32_t(1)); }); }), Value(({ Value t100167 = get(o_46209, NM(321), SITE(65567)); (num(t100167) * num(get(o_46209, NM(121), SITE(65568)))); })), (truthy(get(o_46209, NM(679), SITE(65569))) ? Value(1.0) : ({ const Value t100168[] = {Value((num(pull2_46212) / full_46211)), Value(0.04), Value(1.0)}; call(G.clamp_24, undefined, t100168, uint32_t(3)); }))})}; invoke(t100162, NM(5), SITE(65570), t100163, uint32_t(1)); }); });
}
}
for (Walk t100169(get(self, NM(937), SITE(65571))); t100169.next();) { Value q2_46213 = t100169.now();
(void)({ const Value t100170 = out7_46191; ({ const Value t100171[] = {made(SHAPE(1245), {get(q2_46213, NM(1), SITE(65572)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t100170, NM(5), SITE(65573), t100171, uint32_t(1)); }); });
}
(void)({ const Value t100172 = self; ({ const Value t100173[] = {out7_46191, t_46185}; invoke(t100172, NM(574), SITE(65574), t100173, uint32_t(2)); }); });
(void)({ const Value t100174 = out7_46191; set(T4_46184, NM(346), t100174, SITE(65575)); t100174; });
(void)({ st4_46183; undefined; });
return undefined;
}
// constructor 20462
Value w7044(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_46237 = c[0]; 
(void)({ const Value t100258 = T4_46237; set(self, NM(807), t100258, SITE(65650)); t100258; });
(void)({ const Value t100259 = made(SHAPE(1247), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(2147), t100259, SITE(65651)); t100259; });
(void)({ const Value t100260 = self; invoke(t100260, NM(1321), SITE(65652), nullptr, uint32_t(0)); });
(void)({ const Value t100261 = null; set(self, NM(609), t100261, SITE(65653)); t100261; });
(void)({ const Value t100262 = null; set(self, NM(1411), t100262, SITE(65654)); t100262; });
return self;
}
// solve 20676
Value w7065(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M6_46357 = c[0]; Value dt_46358 = c[1]; Value st4_46359 = c[2]; Value s2_46360 = c[3]; Value v_46361 = c[4]; 
Value T4_46362 = get(self, NM(807), SITE(66011)); Value l_46363 = get(T4_46362, NM(330), SITE(66012)); bool me_46364 = equal(M6_46357, T4_46362); Value dir_46365 = get(M6_46357, NM(121), SITE(66013)); Value sm_46366 = get(M6_46357, NM(283), SITE(66014)); double vm_46367 = Jmax(0.0, num(get(M6_46357, NM(321), SITE(66015)))); Value all6_46368 = (me_46364 ? l_46363 : ({ Arr* t100559 = array(2); spread(t100559, l_46363); t100559->push(T4_46362); Value{t100559}; }));
Value E2_46369 = null; double tm_46370 = 99.0;
Value foes_46371 = Value(array());
for (Walk t100560(all6_46368); t100560.next();) { Value o_46381 = t100560.now();
{
if (truthy(({ const Value t100564 = ({ const bool t100561 = (equal(o_46381, M6_46357) || equal(get(o_46381, NM(121), SITE(66016)), dir_46365)); t100561 ? Value(t100561) : get(o_46381, NM(636), SITE(66017)); }); truthy(t100564) ? t100564 : ({ const bool t100563 = equal(o_46381, T4_46362); !t100563 ? Value(t100563) : ({ const Value t100562 = get(st4_46359, NM(829), SITE(66018)); truthy(t100562) ? t100562 : Value((less(get(T4_46362, NM(901), SITE(66019)), Value((-0.9)), 0) && less(v_46361, Value(3.0), 0))); }); }); }))) {
continue;
}
if ((less(({ const Value t100565 = self; ({ const Value t100566[] = {o_46381}; invoke(t100565, NM(632), SITE(66020), t100566, uint32_t(1)); }); }), Value(0.3), 1) && less(get(o_46381, NM(321), SITE(66021)), Value(1.0), 1))) {
continue;
}
double d_46382 = ({ double t100568 = ((num(get(o_46381, NM(283), SITE(66022))) - num(sm_46366)) * num(dir_46365)); (t100568 - (num(({ Value t100567 = get(o_46381, NM(11), SITE(66023)); add(t100567, get(M6_46357, NM(11), SITE(66024))); })) / 2.0)); });
if ((d_46382 < ((-num(({ Value t100569 = get(o_46381, NM(11), SITE(66025)); add(t100569, get(M6_46357, NM(11), SITE(66026))); }))) - 1.0))) {
continue;
}
double t_46383 = (d_46382 / Jmax(2.0, (vm_46367 + Jmax(0.0, num(get(o_46381, NM(321), SITE(66027)))))));
(void)({ const Value t100570 = foes_46371; ({ const Value t100571[] = {listed({o_46381, Value(t_46383)})}; invoke(t100570, NM(5), SITE(66028), t100571, uint32_t(1)); }); });
if ((t_46383 < tm_46370)) {
{
(void)(tm_46370 = t_46383);
(void)(E2_46369 = o_46381);
}
}
}
}
if ((!truthy(E2_46369) || (tm_46370 > 3.6))) {
return undefined;
}

Value by2_46373 = null; Value soon2_46374 = null; Value ahead2_46375 = null;
double ma_46376 = Jmax(0.0, tm_46370);
for (Walk t100572(all6_46368); t100572.next();) { Value o_46385 = t100572.now();
{
if (truthy(({ const Value t100577 = ({ const Value t100574 = ({ const bool t100573 = (equal(o_46385, M6_46357) || !equal(get(o_46385, NM(121), SITE(66029)), dir_46365)); t100573 ? Value(t100573) : get(o_46385, NM(636), SITE(66030)); }); truthy(t100574) ? t100574 : Value(((equal(o_46385, T4_46362) && less(get(T4_46362, NM(901), SITE(66031)), Value((-0.9)), 0)) && less(v_46361, Value(2.0), 0))); }); truthy(t100577) ? t100577 : Value(less(({ const Value t100575 = self; ({ const Value t100576[] = {o_46385}; invoke(t100575, NM(632), SITE(66032), t100576, uint32_t(1)); }); }), Value(0.62), 1)); }))) {
continue;
}
double d_46386 = ((num(get(o_46385, NM(283), SITE(66033))) - num(sm_46366)) * num(dir_46365)); double rel_46387 = (Jmax(0.0, num(get(o_46385, NM(321), SITE(66034)))) - vm_46367);
if ((std::fabs(d_46386) < (f7066(o_46385, M6_46357) + 1.2))) {
(void)(by2_46373 = o_46385);
} else {
if (((d_46386 > 0.0) && (!truthy(ahead2_46375) || (d_46386 < ((num(get(ahead2_46375, NM(283), SITE(66035))) - num(sm_46366)) * num(dir_46365)))))) {
(void)(ahead2_46375 = o_46385);
}
}
if (((std::fabs((d_46386 + (rel_46387 * ma_46376))) < (f7066(o_46385, M6_46357) + 2.4)) || ((d_46386 > 0.0) && ((d_46386 + (rel_46387 * ma_46376)) < f7066(o_46385, M6_46357))))) {
(void)(soon2_46374 = o_46385);
}
}
}
if (!equal(E2_46369, T4_46362)) {
{
Value f3_46388 = (me_46364 ? ({ const Value t100578 = T4_46362; ({ const Value t100579[] = {E2_46369, Value(tm_46370)}; invoke(t100578, NM(2557), SITE(66036), t100579, uint32_t(2)); }); }) : Value((tm_46370 < 2.4)));
(void)({ Value t100583 = E2_46369; ({ const double t100582 = ({ Value t100581 = ({ const Value t100580 = get(E2_46369, NM(351), SITE(66037)); truthy(t100580) ? t100580 : Value(0.0); }); Jmax(num(t100581), (truthy(f3_46388) ? 0.12 : 0.0)); }); set(t100583, NM(351), Value(t100582), SITE(66038)); t100582; }); });
if (truthy(({ const bool t100584 = me_46364; !t100584 ? Value(t100584) : f3_46388; }))) {
(void)({ const bool t100585 = true; set(E2_46369, NM(1382), Value(t100585), SITE(66039)); t100585; });
}
}
}
bool clear_46377 = (!truthy(by2_46373) && !truthy(soon2_46374)); Value B8_46378 = ({ const Value t100586 = by2_46373; truthy(t100586) ? t100586 : soon2_46374; }); double tail3_46379 = (truthy(B8_46378) ? ({ double t100588 = ({ double t100587 = (f7066(B8_46378, M6_46357) + 1.6); (t100587 + ((num(get(B8_46378, NM(283), SITE(66040))) - num(sm_46366)) * num(dir_46365))); }); (t100588 / Jmax(0.5, (vm_46367 - Jmax(0.0, num(get(B8_46378, NM(321), SITE(66041))))))); }) : 0.0);
if (clear_46377) {
{
if (((tm_46370 < 3.4) || (me_46364 && less(get(T4_46362, NM(1440), SITE(66042)), Value(0.3), 0)))) {
{
if ((tm_46370 < 2.6)) {
(void)({ const Value t100589 = self; ({ const Value t100590[] = {M6_46357, Value(tm_46370)}; invoke(t100589, NM(107), SITE(66043), t100590, uint32_t(2)); }); });
}
}
}
if ((tm_46370 < 1.3)) {
(void)({ const Value t100591 = self; ({ const Value t100592[] = {E2_46369, Value(tm_46370)}; invoke(t100591, NM(457), SITE(66044), t100592, uint32_t(2)); }); });
}
(void)({ const Value t100593 = self; ({ const Value t100594[] = {M6_46357, E2_46369, Value(tm_46370), st4_46359}; invoke(t100593, NM(763), SITE(66045), t100594, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t100595 = self; ({ const Value t100596[] = {M6_46357, E2_46369, Value(tm_46370), st4_46359}; invoke(t100595, NM(763), SITE(66046), t100596, uint32_t(4)); }); });
if (truthy(({ const Value t100597 = B8_46378; !truthy(t100597) ? t100597 : Value(((tail3_46379 + 0.55) < tm_46370)); }))) {
return undefined;
}
if ((tm_46370 > 1.75)) {
return undefined;
}
Value q2_46380 = get(self, NM(2236), SITE(66047));
if (((!truthy(q2_46380) || !equal(get(q2_46380, NM(1130), SITE(66048)), M6_46357)) || ({ Value t100598 = get(q2_46380, NM(541), SITE(66049)); !equal(t100598, E2_46369); }))) {
{
if (((me_46364 || equal(E2_46369, T4_46362)) || equal(B8_46378, T4_46362))) {
({ const Value t100599 = get(self, NM(2147), SITE(66050)); const Value t100601 = get(t100599, NM(2236), SITE(66051)); const double t100602 = (num(t100601) + 1.0); set(t100599, NM(2236), Value(t100602), SITE(66052)); t100602; });
}
(void)(q2_46380 = ({ const Value t100605 = made(SHAPE(1251), {M6_46357, E2_46369, B8_46378, Value(2.0), Value((0.3 + (0.6 * num(({ const Value t100603 = self; invoke(t100603, NM(1282), SITE(66053), nullptr, uint32_t(0)); }))))), Value((0.3 + (0.5 * num(({ const Value t100604 = self; invoke(t100604, NM(1282), SITE(66054), nullptr, uint32_t(0)); })))))}); set(self, NM(2236), t100605, SITE(66055)); t100605; }));
}
} else {
(void)({ Value t100607 = q2_46380; ({ const double t100606 = Jmax(num(get(q2_46380, NM(89), SITE(66056))), 0.6); set(t100607, NM(89), Value(t100606), SITE(66057)); t100606; }); });
}
(void)({ const Value t100608 = self; ({ const Value t100609[] = {M6_46357, Value(G.LEFT_669), Value(0.3), Value(true)}; invoke(t100608, NM(1900), SITE(66058), t100609, uint32_t(4)); }); });
(void)({ const Value t100610 = self; ({ const Value t100611[] = {B8_46378, Value(G.OUT_670), get(q2_46380, NM(343), SITE(66059)), Value(true)}; invoke(t100610, NM(1900), SITE(66060), t100611, uint32_t(4)); }); });
for (Walk t100612(foes_46371); t100612.next();) { const Value t100613 = listOf(t100612.now()); Value o_46389 = element(t100613, 0.0); Value t_46390 = element(t100613, 1.0);
if (less(t_46390, Value(1.75), 0)) {
(void)({ const Value t100614 = self; ({ const Value t100615[] = {o_46389, Value(G.OUT_670), get(q2_46380, NM(284), SITE(66061)), Value(true)}; invoke(t100614, NM(1900), SITE(66062), t100615, uint32_t(4)); }); });
}
}
if ((!equal(B8_46378, T4_46362) && less(get(B8_46378, NM(321), SITE(66063)), Value((vm_46367 - 4.0)), 1))) {
(void)({ const double t100617 = Jmax(num(({ const Value t100616 = get(B8_46378, NM(1809), SITE(66064)); truthy(t100616) ? t100616 : Value(0.0); })), 0.2); set(B8_46378, NM(1809), Value(t100617), SITE(66065)); t100617; });
}
if (!equal(E2_46369, T4_46362)) {
(void)({ Value t100620 = E2_46369; ({ const double t100619 = Jmax(num(({ const Value t100618 = get(E2_46369, NM(1809), SITE(66066)); truthy(t100618) ? t100618 : Value(0.0); })), 0.4); set(t100620, NM(1809), Value(t100619), SITE(66067)); t100619; }); });
}
return undefined;
}
// look 21854
Value w7170(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46960 = c[0]; Value at11_46961 = c[1]; Value r_46962 = c[2]; 
(void)({ const double t102224 = ({ const double t102223 = G.FAR2_691; set(r_46962, NM(107), Value(t102223), SITE(67705)); t102223; }); set(r_46962, NM(473), Value(t102224), SITE(67706)); t102224; });
(void)({ const double t102226 = ({ const double t102225 = 0.0; set(r_46962, NM(2593), Value(t102225), SITE(67707)); t102225; }); set(r_46962, NM(2594), Value(t102226), SITE(67708)); t102226; });
(void)({ const double t102227 = G.FAR2_691; set(r_46962, NM(824), Value(t102227), SITE(67709)); t102227; });
(void)({ const Value t102228 = null; set(r_46962, NM(886), t102228, SITE(67710)); t102228; });
for (Walk t102229(get(self, NM(330), SITE(67711))); t102229.next();) { Value q2_46963 = t102229.now();
{
if (truthy(({ const Value t102233 = ({ const bool t102231 = (equal(q2_46963, o_46960) || ({ Value t102230 = get(q2_46963, NM(121), SITE(67712)); !equal(t102230, get(o_46960, NM(121), SITE(67713))); })); t102231 ? Value(t102231) : get(q2_46963, NM(636), SITE(67714)); }); truthy(t102233) ? t102233 : Value((((std::fabs((num(((less(get(q2_46963, NM(121), SITE(67716)), Value(0.0), 1) && less(get(q2_46963, NM(6), SITE(67717)), Value(0.0), 0)) ? Value(0.0) : get(q2_46963, NM(6), SITE(67715)))) - num(at11_46961))) > 0.64) && (std::fabs((num(((less(get(q2_46963, NM(121), SITE(67719)), Value(0.0), 1) && less(get(q2_46963, NM(618), SITE(67720)), Value(0.0), 0)) ? Value(0.0) : get(q2_46963, NM(618), SITE(67718)))) - num(at11_46961))) > 0.3)) && !(((less(at11_46961, Value((-0.6)), 0) && ({ Value t102232 = get(o_46960, NM(2545), SITE(67721)); !equal(t102232, ({ 0.0; undefined; })); })) && less(get(q2_46963, NM(121), SITE(67722)), Value(0.0), 1)) && (std::fabs((num(get(q2_46963, NM(6), SITE(67723))) - num(at11_46961))) < 0.55)))); }))) {
continue;
}
double d_46964 = ({ double t102235 = ({ Value t102234 = get(q2_46963, NM(283), SITE(67724)); (num(t102234) - num(get(o_46960, NM(283), SITE(67725)))); }); (t102235 * num(get(o_46960, NM(121), SITE(67726)))); }); double g_46965 = (std::fabs(d_46964) - (num(({ Value t102236 = get(q2_46963, NM(11), SITE(67727)); add(t102236, get(o_46960, NM(11), SITE(67728))); })) / 2.0));
if (((d_46964 > 0.0) || ((d_46964 == 0.0) && ({ Value t102237 = get(q2_46963, NM(1), SITE(67729)); less(t102237, get(o_46960, NM(1), SITE(67730)), 1); })))) {
{
if (less(Value(g_46965), get(r_46962, NM(473), SITE(67731)), 0)) {
{
(void)({ const double t102238 = g_46965; set(r_46962, NM(473), Value(t102238), SITE(67732)); t102238; });
(void)({ const Value t102239 = get(q2_46963, NM(321), SITE(67733)); set(r_46962, NM(2594), t102239, SITE(67734)); t102239; });
(void)({ const Value t102240 = q2_46963; set(r_46962, NM(886), t102240, SITE(67735)); t102240; });
}
}
}
} else {
if (less(Value(g_46965), get(r_46962, NM(107), SITE(67736)), 0)) {
{
(void)({ const double t102241 = g_46965; set(r_46962, NM(107), Value(t102241), SITE(67737)); t102241; });
(void)({ const Value t102242 = get(q2_46963, NM(321), SITE(67738)); set(r_46962, NM(2593), t102242, SITE(67739)); t102242; });
}
}
}
}
}
if ((less(get(o_46960, NM(121), SITE(67740)), Value(0.0), 1) && !equal(get(self, NM(2595), SITE(67741)), null))) {
{
double d_46966 = ({ Value t102243 = get(self, NM(283), SITE(67742)); (num(t102243) - num(get(o_46960, NM(283), SITE(67743)))); }); double g_46967 = (std::fabs(d_46966) - (num(({ Value t102244 = get(self, NM(11), SITE(67744)); add(t102244, get(o_46960, NM(11), SITE(67745))); })) / 2.0));
if (truthy(({ const Value t102247 = get(self, NM(1533), SITE(67746)); !truthy(t102247) ? t102247 : Value(((g_46967 < 3.0) || (((d_46966 > 0.0) && ({ Value t102245 = get(o_46960, NM(321), SITE(67747)); less(t102245, get(self, NM(321), SITE(67748)), 1); })) && ((g_46967 / ({ Value t102246 = get(o_46960, NM(321), SITE(67749)); (num(t102246) - num(get(self, NM(321), SITE(67750)))); })) < 3.0)))); }))) {
return r_46962;
}
double me_46968 = Jmax(0.0, num(({ const Value t102248 = self; ({ const Value t102249[] = {get(self, NM(901), SITE(67751))}; invoke(t102248, NM(277), SITE(67752), t102249, uint32_t(1)); }); })));
bool here3_46969 = ((std::fabs((me_46968 - num(at11_46961))) < 0.66) || (std::fabs((num(({ const Value t102250 = self; ({ const Value t102251[] = {get(self, NM(1440), SITE(67753))}; invoke(t102250, NM(277), SITE(67754), t102251, uint32_t(1)); }); })) - num(at11_46961))) < 0.3));
if ((((!here3_46969 && less(at11_46961, Value(0.5), 1)) && less(get(self, NM(2319), SITE(67755)), Value(9.0), 0)) && (d_46966 > 0.0))) {
{
double t_46970 = (({ Value t102255 = get(o_46960, NM(321), SITE(67760)); less(t102255, add(get(self, NM(321), SITE(67761)), Value(0.3)), 1); }) ? ({ double t102254 = ((d_46966 + (num(({ Value t102252 = get(self, NM(11), SITE(67756)); add(t102252, get(o_46960, NM(11), SITE(67757))); })) / 2.0)) + 6.0); (t102254 / ({ Value t102253 = get(o_46960, NM(321), SITE(67758)); (num(t102253) - num(get(self, NM(321), SITE(67759)))); })); }) : 99.0);
(void)(here3_46969 = (t_46970 > (num(get(self, NM(2319), SITE(67762))) - 0.8)));
}
}
if (here3_46969) {
{
if ((d_46966 > 0.0)) {
{
if (less(Value(g_46967), get(r_46962, NM(473), SITE(67763)), 0)) {
{
(void)({ const double t102256 = g_46967; set(r_46962, NM(473), Value(t102256), SITE(67764)); t102256; });
(void)({ const double t102257 = Jmax(0.0, num(get(self, NM(321), SITE(67765)))); set(r_46962, NM(2594), Value(t102257), SITE(67766)); t102257; });
(void)({ const Value t102258 = self; set(r_46962, NM(886), t102258, SITE(67767)); t102258; });
}
}
}
} else {
{
(void)({ const double t102259 = g_46967; set(r_46962, NM(824), Value(t102259), SITE(67768)); t102259; });
if (less(Value(g_46967), get(r_46962, NM(107), SITE(67769)), 0)) {
{
(void)({ const double t102260 = g_46967; set(r_46962, NM(107), Value(t102260), SITE(67770)); t102260; });
(void)({ const double t102261 = Jmax(0.0, num(get(self, NM(321), SITE(67771)))); set(r_46962, NM(2593), Value(t102261), SITE(67772)); t102261; });
}
}
}
}
}
}
}
}
return r_46962;
}
// tracks 26134
Value w7283(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_47677 = c[0]; 
Value R3_47678 = get(({ const Value t104018 = get(self, NM(32), SITE(69601)); ({ const Value t104019[] = {X_47677}; invoke(t104018, NM(289), SITE(69602), t104019, uint32_t(1)); }); }), NM(96), SITE(69603));
return Value(!!truthy(({ Value t104021; t104021 = ({ const Value t104022 = get(R3_47678, NM(1148), SITE(69604)); if (t104022.none()) goto L104020; ({ const Value t104023[] = {Value(function(w7284, "", 1, {self}, 2))}; invoke(t104022, NM(8), SITE(69605), t104023, uint32_t(1)); }); }); L104020: t104021; })));
}
// function 26160
Value w7291(const Call& c) { Globals& G = *now_; (void)c;     Value a2_47707 = c[0]; Value q2_47708 = c[1]; 
return add(a2_47707, ({ const Value t104102[] = {q2_47708}; call(G.much_828, undefined, t104102, uint32_t(1)); }));
}
// function 26375
Value w7317(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q4_47801 = c[0]; 
return Value(!equal(q4_47801, get(self, NM(632), SITE(69792))));
}
// function 26426
Value w7325(const Call& c) { (void)c;   const Value v_47810 = c.fn->held_()[0];  Value i_47811 = c[0]; 
return ({ const Value t104302[] = {({ const Value t104303 = v_47810; ({ const Value t104304[] = {i_47811, add(i_47811, Value(2.0))}; invoke(t104303, NM(358), SITE(69801), t104304, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1083), SITE(69800)), undefined, t104302, uint32_t(2)); });
}
// shop 27321
Value w7383(const Call& c) { (void)c;     Value K_47993 = c[0]; Value i_47994 = c[1]; Value B8_47995 = c[2]; Value T4_47996 = c[3]; 
(void)({ const Value t105019 = B8_47995; ({ const Value t105020[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.0), ({ const Value t105021 = T4_47996; ({ const Value t105022[] = {listed({Value(168.0), Value(146.0), Value(116.0)})}; invoke(t105021, NM(99), SITE(70334), t105022, uint32_t(1)); }); })}; invoke(t105019, NM(391), SITE(70335), t105020, uint32_t(5)); }); });
(void)({ const Value t105023 = B8_47995; ({ const Value t105024[] = {Value((-6.4)), Value(3.0), Value(12.8), Value(1.5), ({ const Value t105025 = T4_47996; ({ const Value t105026[] = {listed({Value(146.0), Value(84.0), Value(60.0)})}; invoke(t105025, NM(99), SITE(70336), t105026, uint32_t(1)); }); })}; invoke(t105023, NM(391), SITE(70337), t105024, uint32_t(5)); }); });
(void)({ const Value t105027 = T4_47996; ({ const Value t105028[] = {B8_47995}; invoke(t105027, NM(534), SITE(70338), t105028, uint32_t(1)); }); });
(void)({ const Value t105029 = B8_47995; ({ const Value t105030[] = {listed({listed({Value((-7.0)), Value(2.6)}), listed({Value((-7.0)), Value(2.8)}), listed({Value(7.0), Value(2.8)}), listed({Value(7.0), Value(2.6)})}), ({ const Value t105031 = T4_47996; ({ const Value t105032[] = {listed({Value(104.0), Value(92.0), Value(78.0)})}; invoke(t105031, NM(99), SITE(70339), t105032, uint32_t(1)); }); })}; invoke(t105029, NM(402), SITE(70340), t105030, uint32_t(2)); }); });
for (Walk t105033(listed({Value((-6.8)), Value((-1.05)), Value(1.0), Value(6.8)})); t105033.next();) { Value x_47997 = t105033.now();
(void)({ const Value t105034 = B8_47995; ({ const Value t105035[] = {Value((num(x_47997) - 0.06)), Value(0.0), Value(0.12), Value(2.6), ({ const Value t105036 = T4_47996; ({ const Value t105037[] = {listed({Value(104.0), Value(92.0), Value(78.0)})}; invoke(t105036, NM(99), SITE(70341), t105037, uint32_t(1)); }); })}; invoke(t105034, NM(391), SITE(70342), t105035, uint32_t(5)); }); });
}
(void)({ const Value t105038 = B8_47995; ({ const Value t105039[] = {TX(6222), Value((-4.6)), Value(3.4), Value(0.7), ({ const Value t105040 = K_47993; ({ const Value t105041[] = {listed({Value(233.0), Value(222.0), Value(200.0)}), Value(0.95)}; invoke(t105040, NM(359), SITE(70343), t105041, uint32_t(2)); }); }), Value(700.0)}; invoke(t105038, NM(60), SITE(70344), t105039, uint32_t(6)); }); });
(void)({ const Value t105042 = B8_47995; ({ const Value t105043[] = {Value(8.0), Value(0.0), Value(1.0), Value(1.7), ({ const Value t105044 = T4_47996; ({ const Value t105045[] = {listed({Value(176.0), Value(56.0), Value(46.0)})}; invoke(t105044, NM(99), SITE(70345), t105045, uint32_t(1)); }); })}; invoke(t105042, NM(391), SITE(70346), t105043, uint32_t(5)); }); });
return undefined;
}
// function 27548
Value w7415(const Call& c) { (void)c;   const Value q2_48132 = c.fn->held_()[0];  Value e_48134 = c[0]; 
return Value(!equal(e_48134, q2_48132));
}
// lookOf2 27732
Value w7430(const Call& c) { Globals& G = *now_; (void)c;     Value world_48187 = c[0]; Value i_48188 = c[1]; 
return ({ const Value t105778 = ({ const Value t105777 = ({ Value t105772; t105772 = ({ const Value t105773 = get(world_48187, NM(287), SITE(71155)); const Value t105774 = get(t105773, NM(2245), SITE(71156)); if (t105774.none()) goto L105771; ({ const Value t105775[] = {world_48187, i_48188}; call(t105774, t105773, t105775, uint32_t(2)); }); }); L105771: t105772; }); truthy(t105777) ? t105777 : ({ Value t105776 = G.LOOK4_926; element(t105776, get(get(world_48187, NM(287), SITE(71157)), NM(1), SITE(71158))); }); }); truthy(t105778) ? t105778 : get(G.LOOK4_926, NM(648), SITE(71159)); });
}
// pick 34171
Value w7631(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_48808 = restArgs(c, 0); 
if (truthy(({ const bool t109011 = equal(lengthOf(l_48808, SITE(73549)), Value(1.0)); !t109011 ? Value(t109011) : ({ const Value t109009 = global(NM(319), SITE(73550)); ({ const Value t109010[] = {element(l_48808, 0.0)}; invoke(t109009, NM(1661), SITE(73551), t109010, uint32_t(1)); }); }); }))) {
(void)(l_48808 = element(l_48808, 0.0));
}
return ({ Value t109014 = l_48808; element(t109014, double(i32(({ Value t109013 = ({ const Value t109012 = self; invoke(t109012, NM(313), SITE(73552), nullptr, uint32_t(0)); }); (num(t109013) * num(lengthOf(l_48808, SITE(73553)))); })) | i32(0.0))); });
}
// out 34328
Value w7658(const Call& c) { (void)c; Value self = c.self;  const Value L2_48875 = c.fn->held_()[0]; const bool near11_48877 = truthy(c.fn->held_()[1]);  Value who4_48879 = c[0]; Value t109265 = c[1]; if (t109265.undef()) t109265 = Value(0.0); Value seat3_48880 = t109265; 
(void)({ const Value t109266 = L2_48875; ({ const Value t109267[] = {TX(1138), Value((-16.0)), self}; invoke(t109266, NM(879), SITE(73748), t109267, uint32_t(3)); }); });
(void)({ const Value t109268 = L2_48875; ({ const Value t109269[] = {TX(1077), Value((-15.0)), self, Value(1.3)}; invoke(t109268, NM(879), SITE(73749), t109269, uint32_t(4)); }); });
Value a2_48881 = ({ const Value t109270 = L2_48875; ({ const Value t109271[] = {who4_48879, Value(({ Value t109272 = add(get(self, NM(0), SITE(73750)), Value(0.3)); (num(t109272) - (num(seat3_48880) * 0.9)); })), ({ Value t109273 = get(self, NM(301), SITE(73751)); add(t109273, Value(((near11_48877 ? (-0.05) : 0.05) * num(seat3_48880)))); })}; invoke(t109270, NM(563), SITE(73752), t109271, uint32_t(3)); }); });
(void)({ const Value t109274 = ({ Value t109278 = get(L2_48875, NM(848), SITE(73755)); Value t109279 = get(a2_48881, NM(0), SITE(73756)); f1411(t109278, a2_48881, t109279, get(a2_48881, NM(298), SITE(73757)), undefined); }); const Value t109275 = listOf(t109274); ({ const Value t109276 = element(t109275, 0.0); set(a2_48881, NM(0), t109276, SITE(73753)); t109276; }); ({ const Value t109277 = element(t109275, 1.0); set(a2_48881, NM(298), t109277, SITE(73754)); t109277; }); t109274; });
return a2_48881;
}
// near3 34443
Value w7671(const Call& c) { Globals& G = *now_; (void)c;     Value g_48922 = c[0]; Value s2_48923 = c[1]; Value z_48924 = c[2]; Value w_48925 = c[3]; Value more7_48926 = c[4]; 
double X_48927 = (num(s2_48923) - num(get(g_48922, NM(283), SITE(73909)))); double Y_48928 = ({ double t109459 = (30.0 - num(z_48924)); (t109459 - num(get(g_48922, NM(829), SITE(73910)))); }); Value a2_48929 = ({ const Value t109460 = get(g_48922, NM(828), SITE(73911)); truthy(t109460) ? t109460 : Value(0.0); }); double c2_48930 = std::cos(num(a2_48929)); double q2_48931 = std::sin(num(a2_48929));
return Value((less(({ const Value t109461[] = {Value(((Y_48928 * c2_48930) - (X_48927 * q2_48931)))}; call(G.abs7_998, undefined, t109461, uint32_t(1)); }), w_48925, 0) && ({ Value t109463 = ({ const Value t109462[] = {Value(((X_48927 * c2_48930) + (Y_48928 * q2_48931)))}; call(G.abs7_998, undefined, t109462, uint32_t(1)); }); less(t109463, add(Value((num(get(g_48922, NM(11), SITE(73912))) / 2.0)), more7_48926), 0); })));
}
// step 34474
Value w7677(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_48944 = c[0]; 
Value dt_48945 = ({ const Value t109507[] = {Value(({ Value t109509 = get(st4_48944, NM(90), SITE(73958)); (num(t109509) - num(({ const Value t109508 = get(self, NM(90), SITE(73959)); !t109508.none() ? t109508 : get(st4_48944, NM(90), SITE(73960)); }))); })), Value(0.0), Value(0.1)}; call(G.clamp6_1002, undefined, t109507, uint32_t(3)); });
(void)({ const Value t109510 = get(st4_48944, NM(90), SITE(73961)); set(self, NM(90), t109510, SITE(73962)); t109510; });
(void)({ const Value t109511 = get(st4_48944, NM(906), SITE(73963)); set(self, NM(906), t109511, SITE(73964)); t109511; });
(void)({ const Value t109513 = ({ const Value t109512 = get(st4_48944, NM(916), SITE(73965)); truthy(t109512) ? t109512 : get(self, NM(916), SITE(73966)); }); set(self, NM(916), t109513, SITE(73967)); t109513; });
Value far6_48946 = ({ const Value t109514 = get(st4_48944, NM(433), SITE(73968)); !truthy(t109514) ? t109514 : Value((less(element(get(st4_48944, NM(433), SITE(73969)), 0.0), Value(45.0), 1) || less(element(get(st4_48944, NM(433), SITE(73970)), 1.0), Value((-45.0)), 0))); });
if (truthy(get(st4_48944, NM(433), SITE(73971)))) {
(void)({ const Value t109517 = (truthy(({ const bool t109516 = ({ Value t109515 = get(st4_48944, NM(781), SITE(73974)); equal(t109515, ({ 0.0; undefined; })); }); t109516 ? Value(t109516) : far6_48946; })) ? null : made(SHAPE(1329), {get(st4_48944, NM(781), SITE(73972)), get(st4_48944, NM(409), SITE(73973))})); set(self, NM(781), t109517, SITE(73975)); t109517; });
}
(void)({ const Value t109518 = (truthy(far6_48946) ? listed({Value((-14.0)), Value(15.0)}) : get(st4_48944, NM(433), SITE(73976))); set(self, NM(433), t109518, SITE(73977)); t109518; });
(void)({ const Value t109521 = (truthy(({ const Value t109520 = get(st4_48944, NM(824), SITE(73979)); !truthy(t109520) ? t109520 : Value(less(({ const Value t109519[] = {get(get(st4_48944, NM(824), SITE(73980)), NM(0), SITE(73981))}; call(G.abs7_998, undefined, t109519, uint32_t(1)); }), Value(32.0), 0)); })) ? get(st4_48944, NM(824), SITE(73978)) : null); set(self, NM(824), t109521, SITE(73982)); t109521; });
if (!truthy(get(st4_48944, NM(906), SITE(73983)))) {
{
if (truthy(({ const Value t109522 = lengthOf(get(self, NM(2644), SITE(73984)), SITE(73985)); truthy(t109522) ? t109522 : lengthOf(get(self, NM(37), SITE(73986)), SITE(73987)); }))) {
(void)({ const Value t109523 = self; invoke(t109523, NM(327), SITE(73988), nullptr, uint32_t(0)); });
}
(void)({ const Value t109524 = null; set(self, NM(1213), t109524, SITE(73989)); t109524; });
return undefined;
}
}
if (({ Value t109525 = get(self, NM(1213), SITE(73990)); !equal(t109525, get(get(st4_48944, NM(906), SITE(73991)), NM(283), SITE(73992))); })) {
{
(void)({ const Value t109526 = self; invoke(t109526, NM(327), SITE(73993), nullptr, uint32_t(0)); });
(void)({ const Value t109527 = get(get(st4_48944, NM(906), SITE(73994)), NM(283), SITE(73995)); set(self, NM(1213), t109527, SITE(73996)); t109527; });
(void)({ const double t109528 = 0.0; set(self, NM(2645), Value(t109528), SITE(73997)); t109528; });
(void)({ const Value t109529 = self; invoke(t109529, NM(909), SITE(73998), nullptr, uint32_t(0)); });
}
}
if (!truthy(dt_48945)) {
return undefined;
}
(void)({ const Value t109530 = self; const Value t109532 = get(t109530, NM(89), SITE(73999)); const Value t109533 = add(t109532, dt_48945); set(t109530, NM(89), t109533, SITE(74000)); t109533; });
if (truthy(get(st4_48944, NM(309), SITE(74001)))) {
(void)({ const Value t109534 = self; const Value t109536 = get(t109534, NM(2645), SITE(74002)); const Value t109537 = add(t109536, dt_48945); set(t109534, NM(2645), t109537, SITE(74003)); t109537; });
} else {
if (less(({ const Value t109538[] = {get(st4_48944, NM(321), SITE(74004))}; call(G.abs7_998, undefined, t109538, uint32_t(1)); }), Value(2.0), 1)) {
(void)({ const Value t109540 = ({ const Value t109539[] = {Value(0.0), Value((num(get(self, NM(2645), SITE(74005))) - num(dt_48945)))}; call(G.max8_997, undefined, t109539, uint32_t(2)); }); set(self, NM(2645), t109540, SITE(74006)); t109540; });
}
}
for (Walk t109541(get(get(self, NM(1378), SITE(74007)), NM(330), SITE(74008))); t109541.next();) { Value g_48947 = t109541.now();
if (truthy(({ const Value t109542 = get(g_48947, NM(1321), SITE(74009)); !truthy(t109542) ? t109542 : Value(less(get(g_48947, NM(89), SITE(74010)), Value(0.8), 3)); }))) {
{
(void)({ const bool t109543 = false; set(g_48947, NM(1321), Value(t109543), SITE(74011)); t109543; });
(void)({ const Value t109547 = ({ const Value t109544[] = {({ const Value t109545 = get(self, NM(425), SITE(74012)); truthy(t109545) ? t109545 : Value(0.0); }), Value((9.0 + (10.0 * num(({ const Value t109546 = self; invoke(t109546, NM(1282), SITE(74013), nullptr, uint32_t(0)); })))))}; call(G.max8_997, undefined, t109544, uint32_t(2)); }); set(self, NM(425), t109547, SITE(74014)); t109547; });
Value S37_48948 = ({ const Value t109548[] = {self, made(SHAPE(1330), {TX(6275), Value(0.0), Value(true)}), made(SHAPE(187), {Value(({ Value t109549 = get(g_48947, NM(283), SITE(74015)); (num(t109549) - num(get(get(st4_48944, NM(906), SITE(74016)), NM(283), SITE(74017)))); })), Value((30.0 - num(get(g_48947, NM(829), SITE(74018)))))})}; construct(G.Scene_1012, t109548, uint32_t(3)); });
(void)({ const Value t109550 = get(S37_48948, NM(1371), SITE(74019)); ({ const Value t109551[] = {g_48947}; invoke(t109550, NM(5), SITE(74020), t109551, uint32_t(1)); }); });
(void)({ const Value t109552 = S37_48948; set(g_48947, NM(2108), t109552, SITE(74021)); t109552; });
(void)({ const Value t109553 = self; ({ const Value t109554[] = {S37_48948, ({ const Value t109555[] = {S37_48948, ({ const Value t109556 = S37_48948; ({ const Value t109557[] = {g_48947}; invoke(t109556, NM(2641), SITE(74022), t109557, uint32_t(1)); }); })}; call(G.visit_5345, undefined, t109555, uint32_t(2)); })}; invoke(t109553, NM(100), SITE(74023), t109554, uint32_t(2)); }); });
}
}
}
{ Value i_48949 = lengthOf(get(self, NM(2644), SITE(74024)), SITE(74025));
for (; truthy(({ const double t109559 = num(i_48949); i_48949 = Value((t109559 - 1.0)); t109559; })); ) {
{
Value S37_48950 = ({ Value t109560 = get(self, NM(2644), SITE(74026)); element(t109560, i_48949); });
Value on13_48951 = undefined;
{ try {
(void)(on13_48951 = ({ const Value t109562 = S37_48950; ({ const Value t109563[] = {dt_48945}; invoke(t109562, NM(512), SITE(74027), t109563, uint32_t(1)); }); }));
}
 catch (Thrown& t109561) { (void)t109561; Value e_48952 = t109561.v;
(void)(on13_48951 = Value(false));
if (truthy(get(self, NM(2646), SITE(74028)))) {
throw Thrown{({ const Value t109564 = global(NM(2), SITE(74029)); ({ const Value t109565[] = {e_48952, made(SHAPE(1331), {get(get(S37_48950, NM(866), SITE(74030)), NM(1), SITE(74031))})}; invoke(t109564, NM(542), SITE(74032), t109565, uint32_t(2)); }); })};
}
(void)({ const Value t109566 = global(NM(2151), SITE(74033)); ({ const Value t109567[] = {TX(6276), get(get(S37_48950, NM(866), SITE(74034)), NM(1), SITE(74035)), e_48952}; invoke(t109566, NM(58), SITE(74036), t109567, uint32_t(3)); }); });
} }
if (!truthy(on13_48951)) {
(void)({ const Value t109568 = self; ({ const Value t109569[] = {S37_48950}; invoke(t109568, NM(85), SITE(74037), t109569, uint32_t(1)); }); });
}
}
} }
if (truthy(get(self, NM(534), SITE(74038)))) {
{
(void)({ const Value t109570 = get(self, NM(534), SITE(74039)); ({ const Value t109571[] = {dt_48945}; invoke(t109570, NM(512), SITE(74040), t109571, uint32_t(1)); }); });
{ try {
(void)({ const Value t109573 = get(self, NM(2647), SITE(74041)); ({ const Value t109574[] = {dt_48945}; invoke(t109573, NM(512), SITE(74042), t109574, uint32_t(1)); }); });
}
 catch (Thrown& t109572) { (void)t109572; Value e_48953 = t109572.v;
if (truthy(get(self, NM(2646), SITE(74043)))) {
throw Thrown{({ const Value t109575 = global(NM(2), SITE(74044)); ({ const Value t109576[] = {e_48953, made(SHAPE(1331), {TX(1147)})}; invoke(t109575, NM(542), SITE(74045), t109576, uint32_t(2)); }); })};
}
(void)({ const Value t109577 = global(NM(2151), SITE(74046)); ({ const Value t109578[] = {TX(1147), e_48953}; invoke(t109577, NM(58), SITE(74047), t109578, uint32_t(2)); }); });
(void)({ const Value t109580 = ({ const Value t109579 = null; set(self, NM(534), t109579, SITE(74048)); t109579; }); set(self, NM(2647), t109580, SITE(74049)); t109580; });
} }
}
}
(void)({ const Value t109583 = ({ const Value t109581 = get(self, NM(37), SITE(74050)); ({ const Value t109582[] = {Value(function(w7678, "", 1, {self}, 2))}; invoke(t109581, NM(4), SITE(74051), t109582, uint32_t(1)); }); }); set(self, NM(37), t109583, SITE(74052)); t109583; });
(void)({ const bool t109584 = false; set(get(self, NM(1378), SITE(74053)), NM(586), Value(t109584), SITE(74054)); t109584; });
if (truthy(({ const Value t109585 = get(st4_48944, NM(309), SITE(74055)); !truthy(t109585) ? t109585 : Value(less(get(self, NM(2645), SITE(74056)), Value(1.5), 1)); }))) {
(void)({ const Value t109586 = self; ({ const Value t109587[] = {dt_48945}; invoke(t109586, NM(1297), SITE(74057), t109587, uint32_t(1)); }); });
}
for (Walk t109588(get(self, NM(2644), SITE(74058))); t109588.next();) { Value S37_48955 = t109588.now();
for (Walk t109589(get(S37_48955, NM(330), SITE(74059))); t109589.next();) { Value a2_48956 = t109589.now();
if (!truthy(get(a2_48956, NM(2648), SITE(74060)))) {
{
(void)({ const double t109590 = 1.0; set(a2_48956, NM(2648), Value(t109590), SITE(74061)); t109590; });
if (truthy(({ const Value t109592 = ({ const Value t109591 = get(a2_48956, NM(913), SITE(74062)); truthy(t109591) ? t109591 : get(a2_48956, NM(546), SITE(74063)); }); truthy(t109592) ? t109592 : get(a2_48956, NM(928), SITE(74064)); }))) {
continue;
}
double sg_48957 = (({ Value t109594 = get(a2_48956, NM(0), SITE(74065)); less(t109594, Value((num(({ Value t109593 = element(get(self, NM(433), SITE(74066)), 0.0); add(t109593, element(get(self, NM(433), SITE(74067)), 1.0)); })) / 2.0)), 0); }) ? (-1.0) : 1.0);
{ double n3_48958 = 0.0;
for (; truthy(({ const bool t109598 = (n3_48958 < 20.0); !t109598 ? Value(t109598) : ({ const Value t109596 = get(get(self, NM(1378), SITE(74068)), NM(330), SITE(74069)); ({ const Value t109597[] = {Value(function(w7679, "", 1, {a2_48956, self}, 2))}; invoke(t109596, NM(8), SITE(74070), t109597, uint32_t(1)); }); }); })); (n3_48958 = (n3_48958 + 1.0))) {
(void)({ const Value t109599 = a2_48956; const Value t109601 = get(t109599, NM(0), SITE(74071)); const Value t109602 = add(t109601, Value((sg_48957 * 0.5))); set(t109599, NM(0), t109602, SITE(74072)); t109602; });
} }
}
}
}
}
return undefined;
}
// gasflask 35033
Value w7781(const Call& c) { Globals& G = *now_; (void)c;     Value K_49305 = c[0]; Value a2_49306 = c[1]; Value x_49307 = c[2]; Value y_49308 = c[3]; Value m3_49309 = c[4]; Value t_49310 = c[5]; Value line8_49311 = c[6]; 
Value P14_49312 = ({ const Value t110393[] = {K_49305, a2_49306, x_49307, y_49308, m3_49309, line8_49311}; call(G.pen2_1020, undefined, t110393, uint32_t(6)); });
(void)({ const Value t110394 = P14_49312; ({ const Value t110395[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.07)), Value(0.9)}), listed({Value(0.07), Value(0.9)}), listed({Value(0.13), Value(0.78)}), listed({Value(0.13), Value(0.0)})}), ({ const Value t110396[] = {({ const Value t110397 = get(a2_49306, NM(159), SITE(74764)); truthy(t110397) ? t110397 : TX(6287); })}; call(t_49310, undefined, t110396, uint32_t(1)); })}; invoke(t110394, NM(402), SITE(74765), t110395, uint32_t(2)); }); });
(void)({ const Value t110398 = P14_49312; ({ const Value t110399[] = {Value((-0.05)), Value(0.9), Value(0.1), Value(0.1), ({ const Value t110400[] = {TX(6288)}; call(t_49310, undefined, t110400, uint32_t(1)); })}; invoke(t110398, NM(259), SITE(74766), t110399, uint32_t(5)); }); });
(void)({ const Value t110401 = P14_49312; ({ const Value t110402[] = {listed({listed({Value((-0.13)), Value(0.6)}), listed({Value(0.13), Value(0.6)})}), ({ const Value t110403[] = {TX(6289)}; call(t_49310, undefined, t110403, uint32_t(1)); }), Value(0.07)}; invoke(t110401, NM(92), SITE(74767), t110402, uint32_t(3)); }); });
return undefined;
}
// bike 35188
Value w7816(const Call& c) { Globals& G = *now_; (void)c;     Value K_49590 = c[0]; Value a2_49591 = c[1]; Value x_49592 = c[2]; Value y_49593 = c[3]; Value m3_49594 = c[4]; Value t_49595 = c[5]; Value line8_49596 = c[6]; 
Value P14_49597 = ({ const Value t110683[] = {K_49590, a2_49591, x_49592, y_49593, m3_49594, line8_49596}; call(G.pen2_1020, undefined, t110683, uint32_t(6)); }); Value q2_49598 = ({ const Value t110684[] = {({ const Value t110685 = get(a2_49591, NM(159), SITE(74872)); truthy(t110685) ? t110685 : TX(951); })}; call(t_49595, undefined, t110684, uint32_t(1)); });
for (Walk t110686(listed({Value((-0.52)), Value(0.52)})); t110686.next();) { Value u_49599 = t110686.now();
{
(void)({ const Value t110687 = get(P14_49597, NM(127), SITE(74873)); invoke(t110687, NM(148), SITE(74874), nullptr, uint32_t(0)); });
(void)({ const Value t110688 = get(P14_49597, NM(127), SITE(74875)); ({ const Value t110689[] = {({ const Value t110690 = P14_49597; ({ const Value t110691[] = {u_49599}; invoke(t110690, NM(300), SITE(74876), t110691, uint32_t(1)); }); }), ({ const Value t110692 = P14_49597; ({ const Value t110693[] = {Value(0.34)}; invoke(t110692, NM(367), SITE(74877), t110693, uint32_t(1)); }); }), Value((0.33 * num(m3_49594))), Value(0.0), Value(G.TAU19_1001)}; invoke(t110688, NM(162), SITE(74878), t110689, uint32_t(5)); }); });
(void)({ Value t110696 = get(P14_49597, NM(127), SITE(74879)); ({ const Value t110695 = ({ const Value t110694[] = {TX(46)}; call(t_49595, undefined, t110694, uint32_t(1)); }); set(t110696, NM(146), t110695, SITE(74880)); t110695; }); });
(void)({ Value t110699 = get(P14_49597, NM(127), SITE(74881)); ({ const Value t110698 = ({ const Value t110697[] = {Value(1.2), Value((0.04 * num(m3_49594)))}; call(G.max8_997, undefined, t110697, uint32_t(2)); }); set(t110699, NM(147), t110698, SITE(74882)); t110698; }); });
(void)({ const Value t110700 = get(P14_49597, NM(127), SITE(74883)); invoke(t110700, NM(150), SITE(74884), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t110701 = P14_49597; ({ const Value t110702[] = {listed({listed({Value((-0.52)), Value(0.34)}), listed({Value((-0.18)), Value(0.82)}), listed({Value(0.36), Value(0.8)}), listed({Value(0.52), Value(0.34)})}), q2_49598, Value(0.04)}; invoke(t110701, NM(92), SITE(74885), t110702, uint32_t(3)); }); });
(void)({ const Value t110703 = P14_49597; ({ const Value t110704[] = {listed({listed({Value((-0.18)), Value(0.82)}), listed({Value(0.02), Value(0.32)}), listed({Value(0.36), Value(0.8)})}), q2_49598, Value(0.04)}; invoke(t110703, NM(92), SITE(74886), t110704, uint32_t(3)); }); });
(void)({ const Value t110705 = P14_49597; ({ const Value t110706[] = {listed({listed({Value((-0.52)), Value(0.34)}), listed({Value(0.02), Value(0.32)})}), q2_49598, Value(0.035)}; invoke(t110705, NM(92), SITE(74887), t110706, uint32_t(3)); }); });
(void)({ const Value t110707 = P14_49597; ({ const Value t110708[] = {listed({listed({Value((-0.2)), Value(0.94)}), listed({Value((-0.18)), Value(0.82)})}), q2_49598}; invoke(t110707, NM(92), SITE(74888), t110708, uint32_t(2)); }); });
(void)({ const Value t110709 = P14_49597; ({ const Value t110710[] = {listed({listed({Value(0.36), Value(0.8)}), listed({Value(0.33), Value(1.02)}), listed({Value(0.46), Value(1.04)})}), ({ const Value t110711[] = {TX(46)}; call(t_49595, undefined, t110711, uint32_t(1)); }), Value(0.035)}; invoke(t110709, NM(92), SITE(74889), t110710, uint32_t(3)); }); });
if (truthy(get(a2_49591, NM(945), SITE(74890)))) {
{
(void)({ const Value t110712 = P14_49597; ({ const Value t110713[] = {Value((-0.78)), Value(0.38), Value(0.3), Value(0.34), ({ const Value t110714[] = {TX(6316)}; call(t_49595, undefined, t110714, uint32_t(1)); })}; invoke(t110712, NM(259), SITE(74891), t110713, uint32_t(5)); }); });
(void)({ const Value t110715 = P14_49597; ({ const Value t110716[] = {Value(0.36), Value(0.3), Value(0.24), Value(0.3), ({ const Value t110717[] = {TX(6316)}; call(t_49595, undefined, t110717, uint32_t(1)); })}; invoke(t110715, NM(259), SITE(74892), t110716, uint32_t(5)); }); });
}
}
return undefined;
}
// skateboard 35229
Value w7819(const Call& c) { Globals& G = *now_; (void)c;     Value K_49616 = c[0]; Value a2_49617 = c[1]; Value x_49618 = c[2]; Value y_49619 = c[3]; Value m3_49620 = c[4]; Value t_49621 = c[5]; 
Value P14_49622 = ({ const Value t110767[] = {K_49616, a2_49617, x_49618, y_49619, m3_49620}; call(G.pen2_1020, undefined, t110767, uint32_t(5)); });
(void)({ const Value t110768 = P14_49622; ({ const Value t110769[] = {listed({listed({Value((-0.42)), Value(0.13)}), listed({Value((-0.32)), Value(0.1)}), listed({Value(0.32), Value(0.1)}), listed({Value(0.42), Value(0.13)})}), ({ const Value t110770[] = {TX(165)}; call(t_49621, undefined, t110770, uint32_t(1)); }), Value(0.035)}; invoke(t110768, NM(92), SITE(74927), t110769, uint32_t(3)); }); });
(void)({ const Value t110771 = P14_49622; ({ const Value t110772[] = {Value((-0.24)), Value(0.04), Value(0.04), ({ const Value t110773[] = {TX(232)}; call(t_49621, undefined, t110773, uint32_t(1)); }), Value(false)}; invoke(t110771, NM(130), SITE(74928), t110772, uint32_t(5)); }); });
(void)({ const Value t110774 = P14_49622; ({ const Value t110775[] = {Value(0.24), Value(0.04), Value(0.04), ({ const Value t110776[] = {TX(232)}; call(t_49621, undefined, t110776, uint32_t(1)); }), Value(false)}; invoke(t110774, NM(130), SITE(74929), t110775, uint32_t(5)); }); });
return undefined;
}
// function 35456
Value w7844(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value st4_49794 = c.fn->held_()[0];  const Value t111191 = listOf(c[0]); Value k2_49810 = element(t111191, 0.0); 
Value K2_49811 = element(G.KIND5_1024, k2_49810);
return Value((((!truthy(({ const Value t111192 = get(self, NM(1284), SITE(75243)); ({ const Value t111193[] = {k2_49810}; invoke(t111192, NM(401), SITE(75244), t111193, uint32_t(1)); }); })) && (truthy(get(K2_49811, NM(966), SITE(75249))) ? (({ Value t111194 = get(st4_49794, NM(79), SITE(75245)); less(t111194, Value((equal(k2_49810, TX(6324)) ? 1.1 : 0.35)), 0); }) && less(get(st4_49794, NM(293), SITE(75246)), Value(0.1), 0)) : (less(get(st4_49794, NM(79), SITE(75247)), Value(0.5), 0) && less(get(st4_49794, NM(293), SITE(75248)), Value(0.3), 0)))) && ((!equal(k2_49810, TX(1707)) || less(get(st4_49794, NM(404), SITE(75250)), Value(0.25), 1)) || (less(get(st4_49794, NM(1332), SITE(75251)), Value(0.3), 0) && less(get(st4_49794, NM(1332), SITE(75252)), Value(0.05), 1)))) && ((!equal(k2_49810, TX(6002)) && !equal(k2_49810, TX(6325))) || less(get(st4_49794, NM(1332), SITE(75253)), Value(0.55), 1))));
}
// see3 36650
Value f7883(double gap3_50025, Value v2_50026, Value L2_50027, Box* t_50023) { 
if (((gap3_50025 < ((-num(L2_50027)) - 0.8)) || less(v2_50026, Value(0.3), 0))) {
return undefined;
}
if ((gap3_50025 < 0.6)) {
{
(void)(t_50023->v = Value(0.0));
return undefined;
}
}
double q2_50028 = (gap3_50025 / num(v2_50026));
if (((((num(v2_50026) * num(v2_50026)) / (2.0 * gap3_50025)) > 6.5) || (q2_50028 < 0.8))) {
(void)(t_50023->v = Value(Jmin(num(t_50023->v), q2_50028)));
}
return undefined;
}
// idOf 38321
Value w7944(const Call& c) { (void)c;     Value name_50309 = c[0]; 
double h4_50310 = 7.0;
for (Walk t112410(Value(toStr(name_50309))); t112410.next();) { Value c2_50311 = t112410.now();
(void)(h4_50310 = Jmod(num(({ double t112413 = (h4_50310 * 31.0); add(Value(t112413), ({ const Value t112411 = c2_50311; ({ const Value t112412[] = {Value(0.0)}; invoke(t112411, NM(318), SITE(76132), t112412, uint32_t(1)); }); })); })), 9973.0));
}
return Value(h4_50310);
}
// mix5 41539
Value w7989(const Call& c) { (void)c;     Value a2_50468 = c[0]; Value b_50469 = c[1]; Value t_50470 = c[2]; 
Value x_50472 = f7990(a2_50468); Value y_50473 = f7990(b_50469);
return add(TX(1355), ({ const Value t112750 = ({ const Value t112748 = x_50472; ({ const Value t112749[] = {Value(function(w7992, "", 2, {y_50473, t_50470}, 2))}; invoke(t112748, NM(41), SITE(76319), t112749, uint32_t(1)); }); }); ({ const Value t112751[] = {TX(26)}; invoke(t112750, NM(42), SITE(76320), t112751, uint32_t(1)); }); }));
}
// times 43430
Value w8022(const Call& c) { (void)c;     Value c2_50625 = c[0]; Value k_50626 = c[1]; 
return listed({Value((num(element(c2_50625, 0.0)) * num(k_50626))), Value((num(element(c2_50625, 1.0)) * num(k_50626))), Value((num(element(c2_50625, 2.0)) * num(k_50626)))});
}
// things 43483
Value w8033(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_50660 = c[0]; 
Value k_50661 = ({ const Value t113150[] = {Value((num(s2_50660) / 1000.0))}; call(G.floor4_1172, undefined, t113150, uint32_t(1)); });
return ({ const Value t113151 = self; ({ const Value t113152[] = {get(self, NM(2427), SITE(76647)), k_50661, Value(function(w8034, "", 0, {k_50661, self}, 2)), Value(40.0)}; invoke(t113151, NM(108), SITE(76648), t113152, uint32_t(4)); }); });
}
// function 43546
Value w8053(const Call& c) { (void)c;   const Value k_50726 = c.fn->held_()[0];  Value v_50733 = c[0]; Value i_50734 = c[1]; 
return Value((num(v_50733) / num(element(get(k_50726, NM(91), SITE(76757)), i_50734))));
}
// function 43602
Value w8073(const Call& c) { (void)c;   const Value a2_50810 = c.fn->held_()[0]; const double m3_50812 = num(c.fn->held_()[1]); const Value b_50811 = c.fn->held_()[2];  Value i_50813 = c[0]; 
return Value((less(a2_50810, add(get(i_50813, NM(283), SITE(76848)), Value(m3_50812)), 0) && less(b_50811, Value((num(get(i_50813, NM(283), SITE(76849))) - m3_50812)), 1)));
}
// function 43647
Value w8080(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const double S03_50767 = num(c.fn->held_()[0]); const Value someLane_50781 = c.fn->held_()[1]; const Value on13_50790 = c.fn->held_()[2]; const Value k0_50782 = c.fn->held_()[3]; const Value area5_50773 = c.fn->held_()[4]; const Value w_50765 = c.fn->held_()[5]; const Value free4_50775 = c.fn->held_()[6]; const Value N8_50768 = c.fn->held_()[7]; const Value out7_50764 = c.fn->held_()[8];  Value h4_50847 = c[0]; 
double X_50848 = (S03_50767 + (5.0 * num(({ const Value t113504[] = {Value((10.0 * num(({ const Value t113505[] = {Value(0.0)}; call(h4_50847, undefined, t113505, uint32_t(1)); }))))}; call(G.floor4_1172, undefined, t113504, uint32_t(1)); })))); double o_50849 = f8077(Value(X_50848), ({ const Value t113506[] = {Value(1.0)}; call(h4_50847, undefined, t113506, uint32_t(1)); }), w_50765);
if ((!truthy(f8079(Value(X_50848), Value((X_50848 + 5.0)), free4_50775, N8_50768)) || ({ Value t113509 = get(({ const Value t113507 = self; ({ const Value t113508[] = {Value(X_50848)}; invoke(t113507, NM(494), SITE(76855), t113508, uint32_t(1)); }); }), NM(20), SITE(76856)); !equal(t113509, get(k0_50782, NM(20), SITE(76857))); }))) {
return undefined;
}
double n3_50850 = (less(({ const Value t113510[] = {Value(2.0)}; call(h4_50847, undefined, t113510, uint32_t(1)); }), Value(0.2), 0) ? 2.0 : 1.0); Value new__50851 = ({ const Value t113511[] = {Value(3.0)}; call(h4_50847, undefined, t113511, uint32_t(1)); });
(void)({ Value t113512 = listed({listed({Value((X_50848 + 0.05)), Value((o_50849 - 1.8))}), listed({Value(((X_50848 + (5.0 * n3_50850)) - 0.05)), Value((o_50849 - 1.8))}), listed({Value(((X_50848 + (5.0 * n3_50850)) - 0.05)), Value((o_50849 + 1.8))}), listed({Value((X_50848 + 0.05)), Value((o_50849 + 1.8))})}); Value t113513 = (less(new__50851, Value(0.34), 0) ? listed({Value(0.7), Value(0.72), Value(0.75)}) : Value((less(new__50851, Value(0.7), 0) ? 1.1 : 0.9))); f8067(t113512, t113513, made(SHAPE(1382), {Value((less(new__50851, Value(0.34), 0) ? 0.5 : 0.25))}), out7_50764); });
return undefined;
}
// function 43670
Value w8084(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_50767 = num(c.fn->held_()[0]); const Value someLane_50781 = c.fn->held_()[1]; const Value on13_50790 = c.fn->held_()[2]; const Value area5_50773 = c.fn->held_()[3]; const Value w_50765 = c.fn->held_()[4]; const bool fresh4_50785 = truthy(c.fn->held_()[5]); const Value D9_50787 = c.fn->held_()[6]; const Value free4_50775 = c.fn->held_()[7]; const Value N8_50768 = c.fn->held_()[8]; const Value out7_50764 = c.fn->held_()[9];  Value h4_50878 = c[0]; 
double l_50879 = (16.0 + (55.0 * num(({ const Value t113553[] = {Value(0.0)}; call(h4_50878, undefined, t113553, uint32_t(1)); })))); double X_50880 = (S03_50767 + (({ Value t113555 = ({ const Value t113554[] = {Value(1.0)}; call(h4_50878, undefined, t113554, uint32_t(1)); }); (num(t113555) * G.CELL7_1168); }) * 0.5)); double c2_50881 = f8077(Value(X_50880), ({ const Value t113556[] = {Value(2.0)}; call(h4_50878, undefined, t113556, uint32_t(1)); }), w_50765); double o_50882 = (c2_50881 + ((num(({ const Value t113557[] = {Value(3.0)}; call(h4_50878, undefined, t113557, uint32_t(1)); })) - 0.5) * 1.9)); double u_50883 = (0.28 + (0.18 * num(({ const Value t113558[] = {Value(4.0)}; call(h4_50878, undefined, t113558, uint32_t(1)); })))); Value f3_50884 = f8078(Value((num(({ const Value t113559[] = {Value(5.0)}; call(h4_50878, undefined, t113559, uint32_t(1)); })) * 0.8)), fresh4_50785, D9_50787);
if ((!truthy(f8079(Value(X_50880), Value((X_50880 + l_50879)), free4_50775, N8_50768)) || equal(({ const Value t113560 = self; ({ const Value t113561[] = {Value(X_50880), Value(1.0), Value(0.0)}; invoke(t113560, NM(632), SITE(76865), t113561, uint32_t(3)); }); }), null))) {
return undefined;
}
Value n3_50885 = add(Value(2.0), ({ const Value t113562[] = {Value((l_50879 / 10.0))}; call(G.floor4_1172, undefined, t113562, uint32_t(1)); })); Value up6_50886 = Value(array()); Value back4_50887 = Value(array());
{ double i_50888 = 0.0;
for (; less(Value(i_50888), n3_50885, 2); (i_50888 = (i_50888 + 1.0))) {
{
double s2_50889 = (X_50880 + ((l_50879 * i_50888) / num(n3_50885)));
(void)({ const Value t113564 = up6_50886; ({ const Value t113565[] = {listed({Value(s2_50889), Value((o_50882 - u_50883))})}; invoke(t113564, NM(5), SITE(76866), t113565, uint32_t(1)); }); });
(void)({ const Value t113566 = back4_50887; ({ const Value t113567[] = {listed({Value(s2_50889), Value((o_50882 + u_50883))})}; invoke(t113566, NM(951), SITE(76867), t113567, uint32_t(1)); }); });
}
} }
(void)({ Value t113569 = ({ Arr* t113568 = array(2); spread(t113568, up6_50886); spread(t113568, back4_50887); Value{t113568}; }); f8067(t113569, f3_50884, made(SHAPE(1385), {Value(0.7), Value(l_50879)}), out7_50764); });
return undefined;
}
// st 45039
Value w8183(const Call& c) { Globals& G = *now_; (void)c;     Value s2_51660 = c[0]; Value ph_51661 = c[1]; 
Value s0_51662 = ({ const Value t114674[] = {s2_51660, Value(7.0)}; call(G.hash_28, undefined, t114674, uint32_t(2)); }); Value s1_51663 = ({ const Value t114675[] = {s2_51660, Value(8.0)}; call(G.hash_28, undefined, t114675, uint32_t(2)); });
return Value(function(w8184, "", 3, {s0_51662, s1_51663, ph_51661}, 2));
}
// step 46854
Value w8276(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52135 = c[0]; Value dt_52136 = c[1]; 
(void)({ const Value t116124 = K_52135; set(self, NM(2709), t116124, SITE(78384)); t116124; });
Value o_52137 = get(K_52135, NM(309), SITE(78385)); Value q2_52138 = ({ const Value t116127 = ({ const Value t116125 = self; ({ const Value t116126[] = {o_52137}; invoke(t116125, NM(633), SITE(78386), t116126, uint32_t(1)); }); }); set(self, NM(659), t116127, SITE(78387)); t116127; }); Value r_52139 = get(self, NM(1282), SITE(78388));
if (less(dt_52136, Value(0.0), 1)) {
for (Keys t116128(G.RATES2_1311); t116128.next();) { Value k_52140 = t116128.now();
{
Value R3_52141 = element(G.RATES2_1311, k_52140); Value on13_52142 = (truthy(get(o_52137, NM(569), SITE(78390))) ? Value(0.0) : ({ const Value t116129 = R3_52141; ({ const Value t116130[] = {q2_52138}; invoke(t116129, NM(884), SITE(78389), t116130, uint32_t(1)); }); }));
if (({ Value t116131 = element(get(self, NM(2523), SITE(78391)), k_52140); equal(t116131, ({ 0.0; undefined; })); })) {
(void)({ Value t116135 = get(self, NM(2523), SITE(78396)); ({ const Value t116134 = (truthy(get(R3_52141, NM(572), SITE(78395))) ? ({ const Value t116132[] = {element(get(R3_52141, NM(572), SITE(78392)), 0.0), element(get(R3_52141, NM(572), SITE(78393)), 1.0), call(r_52139, undefined, nullptr, uint32_t(0))}; call(G.mix_25, undefined, t116132, uint32_t(3)); }) : Value((({ double t116133 = ((-std::log((1.0 - (0.999 * num(call(r_52139, undefined, nullptr, uint32_t(0))))))) * 3600.0); (t116133 / num(get(R3_52141, NM(103), SITE(78394)))); }) * 0.7))); put(t116135, k_52140, t116134); t116134; }); });
}
if (less(on13_52142, Value(0.02), 0)) {
continue;
}
(void)({ const Value t116136 = get(self, NM(2523), SITE(78397)); const Value t116137 = k_52140; const Value t116138 = element(t116136, t116137); const double t116139 = (num(t116138) - (num(dt_52136) * num(on13_52142))); put(t116136, t116137, Value(t116139)); t116139; });
if (less(element(get(self, NM(2523), SITE(78398)), k_52140), Value(0.0), 2)) {
{
(void)({ Value t116144 = get(self, NM(2523), SITE(78402)); ({ const double t116143 = ({ Value t116142 = get(R3_52141, NM(1589), SITE(78399)); (num(t116142) - ({ double t116141 = std::log((1.0 - (0.999 * num(call(r_52139, undefined, nullptr, uint32_t(0)))))); (t116141 * Jmax(10.0, ({ double t116140 = (3600.0 / num(get(R3_52141, NM(103), SITE(78400)))); (t116140 - num(get(R3_52141, NM(1589), SITE(78401)))); }))); })); }); put(t116144, k_52140, Value(t116143)); t116143; }); });
if (less(lengthOf(get(self, NM(330), SITE(78403)), SITE(78404)), Value(9.0), 0)) {
(void)({ const Value t116145 = self; ({ const Value t116146[] = {K_52135, k_52140}; invoke(t116145, NM(2206), SITE(78405), t116146, uint32_t(2)); }); });
}
}
}
}
}
}
{ Value i_52143 = lengthOf(get(self, NM(330), SITE(78406)), SITE(78407));
for (; truthy(({ const double t116148 = num(i_52143); i_52143 = Value((t116148 - 1.0)); t116148; })); ) {
{
Value e_52144 = ({ Value t116149 = get(self, NM(330), SITE(78408)); element(t116149, i_52143); });
(void)({ const Value t116150 = e_52144; const Value t116152 = get(t116150, NM(89), SITE(78409)); const Value t116153 = add(t116152, dt_52136); set(t116150, NM(89), t116153, SITE(78410)); t116153; });
(void)({ const Value t116154 = e_52144; const Value t116156 = get(t116154, NM(300), SITE(78411)); const Value t116157 = add(t116156, Value((num(({ Value t116160 = get(e_52144, NM(2710), SITE(78412)); add(t116160, Value(({ double t116159 = (0.16 * num(get(e_52144, NM(2711), SITE(78413)))); (t116159 * num(({ const Value t116158[] = {get(e_52144, NM(1), SITE(78414)), Value(3.0), Value((num(get(e_52144, NM(89), SITE(78415))) * 0.9))}; call(G.noise_29, undefined, t116158, uint32_t(3)); }))); }))); })) * num(dt_52136)))); set(t116154, NM(300), t116157, SITE(78416)); t116157; });
Value x_52145 = ({ const Value t116161 = K_52135; ({ const Value t116162[] = {get(e_52144, NM(300), SITE(78417)), get(e_52144, NM(298), SITE(78418))}; invoke(t116161, NM(419), SITE(78419), t116162, uint32_t(2)); }); }); double pad2_52146 = ({ double t116164 = (5.0 * num(get(K_52135, NM(101), SITE(78420)))); (t116164 / num(({ Value t116163 = get(e_52144, NM(298), SITE(78421)); add(t116163, get(K_52135, NM(409), SITE(78422))); }))); });
if (((less(get(e_52144, NM(89), SITE(78423)), Value(45.0), 1) || (less(get(e_52144, NM(121), SITE(78427)), Value(0.0), 0) ? less(x_52145, Value((num(get(get(K_52135, NM(259), SITE(78424)), NM(0), SITE(78425))) - pad2_52146)), 0) : less(x_52145, add(get(K_52135, NM(422), SITE(78426)), Value(pad2_52146)), 1))) || (less(get(e_52144, NM(121), SITE(78431)), Value(0.0), 0) ? less(x_52145, add(get(K_52135, NM(422), SITE(78428)), Value(900.0)), 1) : less(x_52145, Value((num(get(get(K_52135, NM(259), SITE(78429)), NM(0), SITE(78430))) - 900.0)), 0)))) {
(void)({ const Value t116165 = get(self, NM(330), SITE(78432)); ({ const Value t116166[] = {i_52143, Value(1.0)}; invoke(t116165, NM(87), SITE(78433), t116166, uint32_t(2)); }); });
} else {
if (((equal(get(e_52144, NM(88), SITE(78434)), TX(465)) && !truthy(get(e_52144, NM(1904), SITE(78435)))) && (std::fabs((num(x_52145) - (num(({ Value t116167 = get(get(K_52135, NM(259), SITE(78436)), NM(0), SITE(78437)); add(t116167, get(K_52135, NM(422), SITE(78438))); })) / 2.0))) < 60.0))) {
{
(void)({ const bool t116168 = true; set(e_52144, NM(1904), Value(t116168), SITE(78439)); t116168; });
(void)({ const Value t116169 = get(self, NM(1307), SITE(78440)); ({ const Value t116170[] = {made(SHAPE(333), {TX(6449), Value((num(get(e_52144, NM(298), SITE(78441))) * 0.6)), Value(0.0)})}; invoke(t116169, NM(5), SITE(78442), t116170, uint32_t(1)); }); });
}
}
}
}
} }
return undefined;
}
// seen 48390
Value w8397(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own8_53056 = c[0]; 
return add(own8_53056, ({ const Value t118505 = get(self, NM(903), SITE(80335)); truthy(t118505) ? t118505 : Value(0.0); }));
}
// dot2 48591
Value f8409(Value x_53306, Value y_53307, double r_53308, Value c2_53268) { Globals& G = *now_; 
(void)({ const Value t118922 = c2_53268; ({ const Value t118923[] = {add(x_53306, Value(r_53308)), y_53307}; invoke(t118922, NM(149), SITE(80685), t118923, uint32_t(2)); }); });
(void)({ const Value t118924 = c2_53268; ({ const Value t118925[] = {x_53306, y_53307, Value(r_53308), Value(0.0), Value(G.TAU28_1319)}; invoke(t118924, NM(162), SITE(80686), t118925, uint32_t(5)); }); });
return undefined;
}
// breathe 54274
Value w8534(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_53998 = c[0]; 
(void)({ const Value t120255 = self; ({ const Value t120256[] = {s2_53998, Value(function(w8535, "", 1, {self}, 2))}; invoke(t120255, NM(2757), SITE(81505), t120256, uint32_t(2)); }); });
return undefined;
}
// drop 54618
Value w8573(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_54160 = c[0]; 
Value q2_54161 = ({ const Value t120534 = get(self, NM(659), SITE(81760)); ({ const Value t120535[] = {k_54160}; invoke(t120534, NM(325), SITE(81761), t120535, uint32_t(1)); }); });
if (truthy(get(q2_54161, NM(89), SITE(81762)))) {
(void)({ const Value t120536 = get(self, NM(586), SITE(81763)); ({ const Value t120537[] = {get(q2_54161, NM(89), SITE(81764))}; invoke(t120536, NM(5), SITE(81765), t120537, uint32_t(1)); }); });
}
(void)({ const Value t120538 = get(self, NM(659), SITE(81766)); ({ const Value t120539[] = {k_54160}; invoke(t120538, NM(611), SITE(81767), t120539, uint32_t(1)); }); });
return undefined;
}
// pupils 57675
Value w8793(const Call& c) { Globals& G = *now_; (void)c;     Value K_55675 = c[0]; Value q2_55676 = c[1]; Value T4_55677 = c[2]; 
double dir_55678 = (less(({ const Value t124018 = T4_55677; ({ const Value t124019[] = {Value(3.0)}; invoke(t124018, NM(313), SITE(84077), t124019, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_55679 = (Jmod(({ double t124022 = (num(get(K_55675, NM(90), SITE(84078))) * 2.6); (t124022 + (num(({ const Value t124020 = T4_55677; ({ const Value t124021[] = {Value(1.0)}; invoke(t124020, NM(313), SITE(84079), t124021, uint32_t(1)); }); })) * 400.0)); }), 120.0) - 60.0); double n3_55680 = (3.0 + double(i32((num(({ const Value t124023 = T4_55677; ({ const Value t124024[] = {Value(2.0)}; invoke(t124023, NM(313), SITE(84080), t124024, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_55681 = double(i32((num(({ const Value t124025 = T4_55677; ({ const Value t124026[] = {Value(5.0)}; invoke(t124025, NM(313), SITE(84081), t124026, uint32_t(1)); }); })) * 7.0)) | i32(0.0));
{ double j_55682 = 0.0;
for (; (j_55682 < n3_55680); (j_55682 = (j_55682 + 1.0))) {
{
Value X_55683 = ({ Value t124030 = ({ Value t124028 = add(get(q2_55676, NM(283), SITE(84082)), Value((dir_55678 * u_55679))); add(t124028, Value((j_55682 * 2.3))); }); add(t124030, Value((0.4 * std::sin(({ double t124029 = (num(get(K_55675, NM(90), SITE(84083))) * 0.4); (t124029 + j_55682); }))))); }); Value z_55684 = ({ Value t124031 = get(q2_55676, NM(298), SITE(84084)); add(t124031, Value((double(i32(j_55682) & i32(1.0)) * 0.5))); });
(void)({ const Value t124032 = K_55675; ({ const Value t124033[] = {made(SHAPE(1460), {TX(1884), X_55683, Value(dir_55678), Value(2.6), Value(1.8), ({ Value t124034 = G.BIKES_1619; element(t124034, Jmod((k_55681 + j_55682), 7.0)); }), TX(6497), Value(u_55679), Value(1.0), Value(1.0)}), z_55684, get(get(K_55675, NM(308), SITE(84085)), NM(481), SITE(84086))}; invoke(t124032, NM(1450), SITE(84087), t124033, uint32_t(3)); }); });
const Value t124036 = listOf(({ const Value t124035[] = {K_55675, X_55683, z_55684}; call(G.foot3_1608, undefined, t124035, uint32_t(3)); })); Value x_55685 = element(t124036, 0.0); Value y_55686 = element(t124036, 1.0); Value m3_55687 = element(t124036, 2.0); Value P14_55688 = ({ const Value t124037[] = {K_55675, x_55685, y_55686, m3_55687, get(T4_55677, NM(365), SITE(84088)), Value(dir_55678)}; call(G.pen3_1566, undefined, t124037, uint32_t(6)); }); double fl_55689 = (0.1 * std::sin(({ double t124038 = (num(get(K_55675, NM(90), SITE(84089))) * 7.0); (t124038 + j_55682); })));
if (less(m3_55687, Value(4.0), 1)) {
{
(void)({ const Value t124039 = P14_55688; ({ const Value t124040[] = {listed({listed({Value((-0.46)), Value(1.0)}), listed({Value((-0.9)), Value((0.72 + fl_55689))}), listed({Value((-0.86)), Value((0.5 + fl_55689))}), listed({Value((-0.34)), Value(0.78)})}), ({ const Value t124041 = T4_55677; ({ const Value t124042[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t124041, NM(74), SITE(84090), t124042, uint32_t(1)); }); })}; invoke(t124039, NM(129), SITE(84091), t124040, uint32_t(2)); }); });
if ((Jmod(j_55682, 2.0) == 0.0)) {
(void)({ const Value t124043[] = {K_55675, add(x_55685, Value(((0.1 * num(m3_55687)) * dir_55678))), y_55686, m3_55687, Value(1.72), Value(0.24)}; call(G.cone3_1607, undefined, t124043, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// tex 59336
Value w8941(const Call& c) { Globals& G = *now_; (void)c;     Value K_56557 = c[0]; Value kind3_56558 = c[1]; Value px3_56559 = c[2]; 
Value key7_56560 = ({ Value t125911 = add(kind3_56558, px3_56559); add(t125911, Value(equal(get(get(K_56557, NM(127), SITE(85253)), NM(75), SITE(85254)), Value(true)))); });
if (isIn(key7_56560, G.TEX_1715)) {
return element(G.TEX_1715, key7_56560);
}
Value o_56561 = ({ const Value t125912[] = {Value((16.0 * num(px3_56559))), Value((32.0 * num(px3_56559)))}; call(G.can_1716, undefined, t125912, uint32_t(2)); }); Value g_56562 = ({ Value t125914; t125914 = ({ const Value t125915 = o_56561; if (t125915.none()) goto L125913; const Value t125916 = get(t125915, NM(722), SITE(85255)); if (t125916.none()) goto L125913; ({ const Value t125917[] = {TX(454)}; call(t125916, t125915, t125917, uint32_t(1)); }); }); L125913: t125914; });
if ((!truthy(g_56562) || !truthy(get(get(K_56557, NM(127), SITE(85256)), NM(2740), SITE(85257))))) {
return ({ const Value t125918 = null; put(G.TEX_1715, key7_56560, t125918); t125918; });
}

{ double e_56567 = 0.0;
for (; (e_56567 < 32.0); (e_56567 = (e_56567 + 1.0))) {
{ double k_56568 = 0.0;
for (; (k_56568 < 16.0); (k_56568 = (k_56568 + 1.0))) {
{
Value v_56569 = ({ double t125921 = e_56567; f8942(t125921, k_56568, 1.0); }); double x_56570 = (k_56568 * num(px3_56559)); double y_56571 = (e_56567 * num(px3_56559));
if (equal(kind3_56558, TX(1790))) {
{
(void)({ const Value t125922 = glue({TX(42), Value(double(i32((30.0 + (40.0 * num(v_56569)))) | i32(0.0))), TX(25), Value(double(i32((42.0 + (40.0 * num(v_56569)))) | i32(0.0))), TX(25), Value(double(i32((56.0 + (40.0 * num(v_56569)))) | i32(0.0))), TX(2526)}); set(g_56562, NM(49), t125922, SITE(85258)); t125922; });
(void)({ const Value t125923 = g_56562; ({ const Value t125924[] = {Value((x_56570 + (num(px3_56559) * 0.2))), Value((y_56571 + (num(px3_56559) * 0.24))), Value((num(px3_56559) * 0.6)), Value((num(px3_56559) * 0.54))}; invoke(t125923, NM(73), SITE(85259), t125924, uint32_t(4)); }); });
}
} else {
if (equal(kind3_56558, TX(1791))) {
{
(void)({ const Value t125925 = glue({TX(42), Value(double(i32((34.0 + (34.0 * num(v_56569)))) | i32(0.0))), TX(25), Value(double(i32((48.0 + (34.0 * num(v_56569)))) | i32(0.0))), TX(25), Value(double(i32((62.0 + (34.0 * num(v_56569)))) | i32(0.0))), TX(6535)}); set(g_56562, NM(49), t125925, SITE(85260)); t125925; });
(void)({ const Value t125926 = g_56562; ({ const Value t125927[] = {Value(x_56570), Value((y_56571 + (num(px3_56559) * 0.3))), px3_56559, Value((num(px3_56559) * 0.5))}; invoke(t125926, NM(73), SITE(85261), t125927, uint32_t(4)); }); });
if (less(px3_56559, Value(7.0), 1)) {
{
(void)({ const Value t125928 = TX(6536); set(g_56562, NM(49), t125928, SITE(85262)); t125928; });
(void)({ const Value t125929 = g_56562; ({ const Value t125930[] = {Value(x_56570), Value((y_56571 + (num(px3_56559) * 0.3))), Value((num(px3_56559) * 0.06)), Value((num(px3_56559) * 0.5))}; invoke(t125929, NM(73), SITE(85263), t125930, uint32_t(4)); }); });
}
}
}
} else {
if (equal(kind3_56558, TX(1789))) {
{
(void)({ const Value t125931 = (less(v_56569, Value(0.5), 0) ? glue({TX(6537), Value((0.05 + (0.2 * num(v_56569)))), TX(43)}) : glue({TX(6538), Value((0.12 * (num(v_56569) - 0.5))), TX(43)})); set(g_56562, NM(49), t125931, SITE(85264)); t125931; });
(void)({ const Value t125932 = g_56562; ({ const Value t125933[] = {Value(x_56570), Value(y_56571), px3_56559, px3_56559}; invoke(t125932, NM(73), SITE(85265), t125933, uint32_t(4)); }); });
(void)({ const Value t125934 = TX(6539); set(g_56562, NM(49), t125934, SITE(85266)); t125934; });
(void)({ const Value t125935 = g_56562; ({ const Value t125936[] = {Value(x_56570), Value(y_56571), Value(Jmax(0.6, (num(px3_56559) * 0.07))), px3_56559}; invoke(t125935, NM(73), SITE(85267), t125936, uint32_t(4)); }); });
(void)({ const Value t125937 = g_56562; ({ const Value t125938[] = {Value(x_56570), Value((y_56571 + (num(px3_56559) * 0.82))), px3_56559, Value((num(px3_56559) * 0.18))}; invoke(t125937, NM(73), SITE(85268), t125938, uint32_t(4)); }); });
}
} else {
if (equal(kind3_56558, TX(1792))) {
{
(void)({ const Value t125939 = TX(6540); set(g_56562, NM(49), t125939, SITE(85269)); t125939; });
(void)({ const Value t125940 = g_56562; ({ const Value t125941[] = {Value((x_56570 + (num(px3_56559) * 0.05))), Value((y_56571 + (num(px3_56559) * 0.1))), Value((num(px3_56559) * 0.9)), Value((num(px3_56559) * 0.5))}; invoke(t125940, NM(73), SITE(85270), t125941, uint32_t(4)); }); });
(void)({ const Value t125942 = glue({TX(42), Value(double(i32((200.0 + (40.0 * num(v_56569)))) | i32(0.0))), TX(25), Value(double(i32((196.0 + (40.0 * num(v_56569)))) | i32(0.0))), TX(25), Value(double(i32((186.0 + (40.0 * num(v_56569)))) | i32(0.0))), TX(6541)}); set(g_56562, NM(49), t125942, SITE(85271)); t125942; });
(void)({ const Value t125943 = g_56562; ({ const Value t125944[] = {Value((x_56570 + (num(px3_56559) * 0.02))), Value((y_56571 + (num(px3_56559) * 0.56))), Value((num(px3_56559) * 0.96)), Value((num(px3_56559) * 0.3))}; invoke(t125943, NM(73), SITE(85272), t125944, uint32_t(4)); }); });
if (less(v_56569, Value(0.16), 0)) {
{
(void)({ const Value t125946 = ({ Value t125945 = listed({TX(6542), TX(6543), TX(6544)}); element(t125945, Jmod(k_56568, 3.0)); }); set(g_56562, NM(49), t125946, SITE(85273)); t125946; });
(void)({ const Value t125947 = g_56562; ({ const Value t125948[] = {Value((x_56570 + (num(px3_56559) * 0.2))), Value((y_56571 + (num(px3_56559) * 0.5))), Value((num(px3_56559) * 0.5)), Value((num(px3_56559) * 0.24))}; invoke(t125947, NM(73), SITE(85274), t125948, uint32_t(4)); }); });
}
}
}
}
}
}
}
}
} }
} }
return ({ Value t125952 = G.TEX_1715; ({ const Value t125951 = ({ const Value t125949 = get(K_56557, NM(127), SITE(85275)); ({ const Value t125950[] = {o_56561, TX(6459)}; invoke(t125949, NM(2740), SITE(85276), t125950, uint32_t(2)); }); }); put(t125952, key7_56560, t125951); t125951; }); });
}
// alley 59976
Value w8964(const Call& c) { Globals& G = *now_; (void)c;     Value K_56680 = c[0]; Value P14_56681 = c[1]; Value r_56682 = c[2]; Value i_56683 = c[3]; Value G14_56684 = c[4]; Value X_56685 = c[5]; 
Value u_56686 = ({ const Value t126082[] = {Value(1.0)}; call(r_56682, undefined, t126082, uint32_t(1)); }); double n3_56687 = ((std::fabs(num(i_56683)) * 4.0) + 5.0);
if (less(u_56686, Value(0.06), 0)) {
{
(void)({ const Value t126083[] = {K_56680, P14_56681, r_56682, i_56683, G14_56684, X_56685}; call(G.cornershrineOr_1735, undefined, t126083, uint32_t(6)); });
return undefined;
}
}
if (less(u_56686, Value(0.3), 0)) {
(void)({ const Value t126084[] = {K_56680, P14_56681, Value(0.3), Value((num(G14_56684) - 0.8)), Value(n3_56687), X_56685, Value((2.0 + double(i32((num(({ const Value t126085[] = {Value(2.0)}; call(r_56682, undefined, t126085, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.flats_1730, undefined, t126084, uint32_t(7)); });
} else {
if (less(u_56686, Value(0.6), 0)) {
(void)({ const Value t126086[] = {K_56680, X_56685, G14_56684, Value(function(w8965, "", 0, {K_56680, P14_56681, G14_56684, Value(n3_56687), X_56685}, 2)), Value(function(w8966, "", 0, {K_56680, P14_56681, G14_56684, Value(n3_56687), X_56685}, 2))}; call(G.pair_1733, undefined, t126086, uint32_t(5)); });
} else {
(void)({ const Value t126087[] = {K_56680, X_56685, G14_56684, Value(function(w8967, "", 0, {K_56680, P14_56681, G14_56684, Value(n3_56687), X_56685}, 2)), Value(function(w8968, "", 0, {K_56680, P14_56681, G14_56684, Value(n3_56687), X_56685}, 2))}; call(G.pair_1733, undefined, t126087, uint32_t(5)); });
}
}
return undefined;
}
// r 61443
Value f9088(double i_57206, Value sd_57203) { Globals& G = *now_; 
return ({ const Value t126976[] = {sd_57203, Value(3.0), Value(i_57206)}; call(G.hash_28, undefined, t126976, uint32_t(3)); });
}
// beaconmast 65065
Value w9320(const Call& c) { Globals& G = *now_; (void)c;     Value K_58223 = c[0]; Value q2_58224 = c[1]; Value T4_58225 = c[2]; 
Value P14_58226 = ({ const Value t129321[] = {K_58223, T4_58225}; call(G.small2_1993, undefined, t129321, uint32_t(2)); }); Value f3_58227 = get(T4_58225, NM(74), SITE(87304)); double on13_58228 = ((Jmod(num(({ double t129324 = (num(get(K_58223, NM(90), SITE(87305))) * 0.6); add(Value(t129324), ({ const Value t129322 = q2_58224; ({ const Value t129323[] = {Value(1.0)}; invoke(t129322, NM(313), SITE(87306), t129323, uint32_t(1)); }); })); })), 1.0) < 0.2) ? 1.0 : 0.12);
(void)({ const Value t129325 = P14_58226; ({ const Value t129326[] = {f2862(P14_58226, Value(0.0), 0.7, 0.3, Value(6.4), 5.0), null, Value(0.9)}; invoke(t129325, NM(372), SITE(87307), t129326, uint32_t(3)); }); });
(void)({ const Value t129327 = P14_58226; ({ const Value t129328[] = {Value((-0.4)), Value(6.4), Value(0.8), Value(0.7), ({ const Value t129329[] = {listed({Value(224.0), Value(224.0), Value(216.0)})}; call(f3_58227, undefined, t129329, uint32_t(1)); })}; invoke(t129327, NM(259), SITE(87308), t129328, uint32_t(5)); }); });
(void)({ Value t129333 = get(K_58223, NM(127), SITE(87310)); ({ const Value t129332 = ({ const Value t129330 = K_58223; ({ const Value t129331[] = {listed({Value(255.0), Value(206.0), Value(120.0)}), Value((0.3 + (0.7 * on13_58228)))}; invoke(t129330, NM(359), SITE(87309), t129331, uint32_t(2)); }); }); set(t129333, NM(49), t129332, SITE(87311)); t129332; }); });
(void)({ const Value t129334 = get(K_58223, NM(127), SITE(87312)); ({ const Value t129335[] = {({ const Value t129336 = P14_58226; ({ const Value t129337[] = {Value((-0.26))}; invoke(t129336, NM(300), SITE(87313), t129337, uint32_t(1)); }); }), ({ const Value t129338 = P14_58226; ({ const Value t129339[] = {Value(6.96)}; invoke(t129338, NM(367), SITE(87314), t129339, uint32_t(1)); }); }), Value((0.52 * num(get(T4_58225, NM(361), SITE(87315))))), Value((0.5 * num(get(T4_58225, NM(361), SITE(87316)))))}; invoke(t129334, NM(73), SITE(87317), t129335, uint32_t(4)); }); });
if ((on13_58228 > 0.5)) {
(void)({ const Value t129340[] = {K_58223, ({ const Value t129341 = P14_58226; ({ const Value t129342[] = {Value(0.0)}; invoke(t129341, NM(300), SITE(87318), t129342, uint32_t(1)); }); }), ({ const Value t129343 = P14_58226; ({ const Value t129344[] = {Value(6.8)}; invoke(t129343, NM(367), SITE(87319), t129344, uint32_t(1)); }); }), Value((5.0 * num(get(T4_58225, NM(361), SITE(87320))))), listed({Value(255.0), Value(200.0), Value(110.0)}), Value((0.35 + (0.5 * num(get(get(K_58223, NM(97), SITE(87321)), NM(79), SITE(87322))))))}; call(G.glow_1567, undefined, t129340, uint32_t(6)); });
}
(void)({ const Value t129345 = P14_58226; ({ const Value t129346[] = {Value(0.5), Value(0.2), Value(1.3), Value(1.0), ({ const Value t129347[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(f3_58227, undefined, t129347, uint32_t(1)); })}; invoke(t129345, NM(259), SITE(87323), t129346, uint32_t(5)); }); });
return undefined;
}
// pickOf2 65221
Value w9328(const Call& c) { Globals& G = *now_; (void)c;     Value i_58256 = c[0]; Value l_58257 = c[1]; Value t129417 = c[2]; if (t129417.undef()) t129417 = Value(0.0); Value n3_58258 = t129417; 
return element(l_58257, std::floor(({ Value t129420 = ({ const Value t129418[] = {({ const Value t129419 = get(i_58256, NM(296), SITE(87361)); truthy(t129419) ? t129419 : Value(1.0); }), add(Value(8800.0), n3_58258)}; call(G.hash_28, undefined, t129418, uint32_t(2)); }); (num(t129420) * num(lengthOf(l_58257, SITE(87362)))); })));
}
// room2 65670
Value w9359(const Call& c) { (void)c;     Value c2_58478 = c[0]; Value x_58479 = c[1]; 
Value s2_58480 = add(get(c2_58478, NM(467), SITE(87715)), x_58479); Value t_58481 = get(c2_58478, NM(1116), SITE(87716)); Value d_58482 = get(c2_58478, NM(822), SITE(87717));
if (truthy(({ Value t130102; t130102 = ({ const Value t130105 = ({ const Value t130104 = ({ const Value t130103 = t_58481; truthy(t130103) ? t130103 : d_58482; }); if (t130104.none()) goto L130101; get(t130104, NM(2801), SITE(87718)); }); ({ const Value t130106[] = {Value(function(w9360, "", 1, {s2_58480}, 2))}; invoke(t130105, NM(8), SITE(87719), t130106, uint32_t(1)); }); }); L130101: t130102; }))) {
return Value(false);
}
if (truthy(({ const Value t130108 = ({ const Value t130107 = t_58481; !truthy(t130107) ? t130107 : Value(less(s2_58480, Value((num(get(t_58481, NM(283), SITE(87720))) - 300.0)), 1)); }); !truthy(t130108) ? t130108 : Value(less(s2_58480, add(get(t_58481, NM(85), SITE(87721)), Value(300.0)), 0)); }))) {
return ({ const Value t130109 = get(t_58481, NM(1356), SITE(87722)); ({ const Value t130110[] = {Value(function(w9361, "", 1, {s2_58480}, 2))}; invoke(t130109, NM(8), SITE(87723), t130110, uint32_t(1)); }); });
}
if (truthy(({ const Value t130112 = ({ const Value t130111 = d_58482; !truthy(t130111) ? t130111 : Value(less(s2_58480, Value((num(get(d_58482, NM(283), SITE(87724))) - 300.0)), 1)); }); !truthy(t130112) ? t130112 : Value(less(s2_58480, add(get(d_58482, NM(85), SITE(87725)), Value(300.0)), 0)); }))) {
return Value((({ double t130113 = (num(s2_58480) - 190.0); less(Value(t130113), get(d_58482, NM(283), SITE(87726)), 1); }) && ({ Value t130114 = add(s2_58480, Value(190.0)); less(t130114, get(d_58482, NM(85), SITE(87727)), 0); })));
}
return Value(true);
}
// function 65731
Value w9371(const Call& c) { Globals& G = *now_; (void)c;   const Value K_58501 = c.fn->held_()[0];  Value a2_58510 = c[0]; 
return ({ const Value t130151 = K_58501; ({ const Value t130152[] = {G.BLACK11_1983, a2_58510}; invoke(t130151, NM(359), SITE(87777), t130152, uint32_t(2)); }); });
}
// f3 66002
Value f9378(Value q2_58529, Value T4_58527) { 
return ({ const Value t130167 = T4_58527; ({ const Value t130168[] = {q2_58529}; invoke(t130167, NM(366), SITE(87780), t130168, uint32_t(1)); }); });
}
Value w9378(const Call& c) { (void)c; const Value T4_58527 = c.fn->held_()[0]; return Value(f9378(c[0], T4_58527)); }
// r 66060
Value w9383(const Call& c) { (void)c;   const Value r_58551 = c.fn->held_()[0];  Value n3_58553 = c[0]; 
return ({ const Value t130238[] = {add(n3_58553, Value(9.0))}; call(r_58551, undefined, t130238, uint32_t(1)); });
}
// function 66621
Value w9433(const Call& c) { (void)c;   const Value g_58896 = c.fn->held_()[0];  Value q2_58897 = c[0]; 
return ({ const Value t131185[] = {q2_58897}; call(g_58896, undefined, t131185, uint32_t(1)); });
}
// ROOF4 67001
Value w9465(const Call& c) { (void)c;     Value B8_59033 = c[0]; Value w_59034 = c[1]; Value h4_59035 = c[2]; Value sd_59036 = c[3]; 
(void)({ const Value t131536 = B8_59033; ({ const Value t131537[] = {Value((-6.02)), Value(0.0), Value(12.04), Value(1.5), listed({Value(206.0), Value(208.0), Value(204.0)}), Value(0.0)}; invoke(t131536, NM(259), SITE(88579), t131537, uint32_t(6)); }); });
(void)({ const Value t131538 = B8_59033; ({ const Value t131539[] = {Value((-6.02)), Value(1.2), Value(12.04), Value(0.3), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(0.0)}; invoke(t131538, NM(259), SITE(88580), t131539, uint32_t(6)); }); });
{ double x_59038 = (-6.0);
for (; (x_59038 < 6.0); (void)(x_59038 = (x_59038 + 3.0))) {
(void)({ const Value t131541 = B8_59033; ({ const Value t131542[] = {listed({listed({Value(x_59038), Value(0.0)}), listed({Value(x_59038), Value(1.5)})}), null, Value(0.0), Value(0.4)}; invoke(t131541, NM(92), SITE(88581), t131542, uint32_t(4)); }); });
} }
(void)({ const Value t131543 = B8_59033; ({ const Value t131544[] = {listed({listed({Value((-6.0)), Value(0.84)}), listed({Value(6.0), Value(0.84)})}), null, Value(0.0), Value(0.3)}; invoke(t131543, NM(92), SITE(88582), t131544, uint32_t(4)); }); });
(void)({ const Value t131545 = B8_59033; ({ const Value t131546[] = {Value((-6.02)), Value(0.16), Value(12.04), Value(0.2), listed({Value(82.0), Value(132.0), Value(140.0)}), Value(0.0)}; invoke(t131545, NM(259), SITE(88583), t131546, uint32_t(6)); }); });
(void)({ const Value t131547 = B8_59033; ({ const Value t131548[] = {Value((-6.02)), Value(0.0), Value(12.04), Value(0.1), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.0)}; invoke(t131547, NM(259), SITE(88584), t131548, uint32_t(6)); }); });
double y_59037 = 1.5;
if ((Jmod(num(sd_59036), 3.0) == 0.0)) {
{
{ double x_59039 = (-4.6);
for (; (x_59039 < 4.6); (void)(x_59039 = (x_59039 + 0.5))) {
(void)({ const Value t131550 = B8_59033; ({ const Value t131551[] = {Value(x_59039), Value(y_59037), Value(0.12), Value(1.1), listed({Value(170.0), Value(176.0), Value(178.0)}), Value(0.3)}; invoke(t131550, NM(259), SITE(88585), t131551, uint32_t(6)); }); });
} }
(void)({ const Value t131552 = B8_59033; ({ const Value t131553[] = {Value((-4.7)), Value((y_59037 + 0.1)), Value(9.3), Value(0.1), listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.0)}; invoke(t131552, NM(259), SITE(88586), t131553, uint32_t(6)); }); });
}
} else {
if ((Jmod(num(sd_59036), 3.0) == 1.0)) {
{
(void)({ const Value t131554 = B8_59033; ({ const Value t131555[] = {listed({listed({Value((-6.0)), Value((y_59037 + 0.32))}), listed({Value(6.0), Value((y_59037 + 0.32))})}), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.3)}; invoke(t131554, NM(92), SITE(88587), t131555, uint32_t(3)); }); });
(void)({ const Value t131556 = B8_59033; ({ const Value t131557[] = {listed({listed({Value((-6.0)), Value((y_59037 + 0.7))}), listed({Value(6.0), Value((y_59037 + 0.7))})}), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; invoke(t131556, NM(92), SITE(88588), t131557, uint32_t(3)); }); });
for (Walk t131558(listed({Value((-4.0)), Value(0.0), Value(4.0)})); t131558.next();) { Value x_59040 = t131558.now();
(void)({ const Value t131559 = B8_59033; ({ const Value t131560[] = {x_59040, Value(y_59037), Value(0.16), Value(0.9), listed({Value(90.0), Value(96.0), Value(102.0)})}; invoke(t131559, NM(259), SITE(88589), t131560, uint32_t(5)); }); });
}
}
} else {
{ double j_59041 = 0.0;
for (; (j_59041 < 2.0); (j_59041 = (j_59041 + 1.0))) {
{ double i_59042 = 0.0;
for (; ({ double t131563 = i_59042; (t131563 < (9.0 - j_59041)); }); (i_59042 = (i_59042 + 1.0))) {
{
double x_59043 = ({ double t131564 = ((-5.0) + (i_59042 * 1.1)); (t131564 + (j_59041 * 0.55)); }); double Y_59044 = (y_59037 + (j_59041 * 0.36));
(void)({ const Value t131565 = B8_59033; ({ const Value t131566[] = {listed({listed({Value(x_59043), Value(Y_59044)}), listed({Value((x_59043 - 0.1)), Value((Y_59044 + 0.2))}), listed({Value((x_59043 + 0.1)), Value((Y_59044 + 0.38))}), listed({Value((x_59043 + 0.9)), Value((Y_59044 + 0.38))}), listed({Value((x_59043 + 1.06)), Value((Y_59044 + 0.18))}), listed({Value((x_59043 + 0.94)), Value(Y_59044)})}), listed({Value(150.0), Value(146.0), Value(140.0)}), Value(0.3)}; invoke(t131565, NM(129), SITE(88590), t131566, uint32_t(3)); }); });
}
} }
} }
}
}
(void)({ w_59034; undefined; });
(void)({ h4_59035; undefined; });
return undefined;
}
// function 67438
Value w9501(const Call& c) { (void)c;   const Value s2_59141 = c.fn->held_()[0];  Value h4_59144 = c[0]; 
return Value((less(s2_59141, add(get(h4_59144, NM(80), SITE(88705)), Value(3.0)), 1) && less(s2_59141, Value((num(get(h4_59144, NM(343), SITE(88706))) - 1.0)), 0)));
}
// build 67501
Value w9512(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_59192 = c[0]; Value L2_59193 = c[1]; Value out7_59194 = c[2]; Value M6_59195 = c[3]; Value len_59196 = c[4]; Value step3_59197 = c[5]; Value fine_59198 = c[6]; 
Box* kit5_59210 = box();
Value S03_59199 = get(out7_59194, NM(283), SITE(88784)); Value S110_59200 = add(S03_59199, len_59196); Value cache2_59201 = construct(global(NM(511), SITE(88785)), nullptr, uint32_t(0)); Value F6_59202 = Value(function(w9513, "F6", 1, {cache2_59201, sc_59192, out7_59194}, 2)); Value sheets2_59203 = construct(global(NM(161), SITE(88786)), nullptr, uint32_t(0));
(void)({ const Value t131807 = out7_59194; set(self, NM(901), t131807, SITE(88787)); t131807; });
Value pt_59204 = Value(function(w9514, "pt", 3, {out7_59194}, 2)); Value W6_59205 = Value(function(w9515, "W6", 2, {S03_59199}, 2));
Value band5_59206 = Value(function(w9516, "band5", 7, {F6_59202, L2_59193, pt_59204, W6_59205, cache2_59201, sc_59192, out7_59194, S03_59199}, 2));
Value across2_59207 = Value(function(w9518, "across2", 7, {F6_59202, L2_59193, pt_59204, cache2_59201, sc_59192, out7_59194}, 2));
Value line8_59208 = Value(function(w9519, "line8", 3, {}, 2));
Value bore_59209 = Value(function(w9522, "bore", 2, {M6_59195, Value(reinterpret_cast<uint64_t>(kit5_59210), 0), self}, 2)); kit5_59210->v = made(SHAPE(1557), {sc_59192, L2_59193, out7_59194, M6_59195, F6_59202, pt_59204, band5_59206, across2_59207, line8_59208, fine_59198, step3_59197, S03_59199, S110_59200, W6_59205});
(void)({ const Value t131808 = Value(array()); set(self, NM(59), t131808, SITE(88788)); t131808; });
if (truthy(get(M6_59195, NM(89), SITE(88789)))) {
{
Value t_59264 = get(M6_59195, NM(89), SITE(88790));
double x_59265 = Jmax(num(get(t_59264, NM(283), SITE(88791))), num(S03_59199));
for (Walk t131809(({ const Value t131811 = ({ Arr* t131810 = array(1); spread(t131810, get(M6_59195, NM(1356), SITE(88792))); Value{t131810}; }); ({ const Value t131812[] = {Value(function(w9524, "", 2, {}, 2))}; invoke(t131811, NM(21), SITE(88793), t131812, uint32_t(1)); }); })); t131809.next();) { Value h4_59268 = t131809.now();
{
double a2_59269 = Jmax(num(get(h4_59268, NM(80), SITE(88794))), num(S03_59199)); double b_59270 = Jmin(num(get(h4_59268, NM(343), SITE(88795))), num(S110_59200));
if (({ Value t131813 = get(h4_59268, NM(80), SITE(88796)); less(t131813, Value(x_59265), 1); })) {
(void)({ const Value t131814[] = {Value(x_59265), Value(Jmin(num(get(h4_59268, NM(80), SITE(88797))), num(S110_59200)))}; call(bore_59209, undefined, t131814, uint32_t(2)); });
}
if ((b_59270 > a2_59269)) {
(void)({ const Value t131815 = self; ({ const Value t131816[] = {kit5_59210->v, t_59264, h4_59268, Value(a2_59269), Value(b_59270)}; invoke(t131815, NM(1529), SITE(88798), t131816, uint32_t(5)); }); });
}
(void)(x_59265 = ({ double t131817 = x_59265; Jmax(t131817, num(get(h4_59268, NM(343), SITE(88799)))); }));
}
}
if (({ double t131818 = x_59265; (t131818 < Jmin(num(get(t_59264, NM(85), SITE(88800))), num(S110_59200))); })) {
(void)({ const Value t131819[] = {Value(x_59265), Value(Jmin(num(get(t_59264, NM(85), SITE(88801))), num(S110_59200)))}; call(bore_59209, undefined, t131819, uint32_t(2)); });
}
}
}
for (Walk t131820(get(M6_59195, NM(2801), SITE(88802))); t131820.next();) { Value q2_59271 = t131820.now();
if ((less(get(q2_59271, NM(343), SITE(88803)), S03_59199, 1) && less(get(q2_59271, NM(80), SITE(88804)), S110_59200, 0))) {
(void)({ const Value t131821 = self; ({ const Value t131822[] = {kit5_59210->v, q2_59271}; invoke(t131821, NM(954), SITE(88805), t131822, uint32_t(2)); }); });
}
}
for (Walk t131823(get(M6_59195, NM(2820), SITE(88806))); t131823.next();) { Value d_59272 = t131823.now();
(void)({ const Value t131824 = self; ({ const Value t131825[] = {kit5_59210->v, d_59272}; invoke(t131824, NM(822), SITE(88807), t131825, uint32_t(2)); }); });
}
Value add9_59211 = Value(function(w9525, "add9", 3, {sheets2_59203, S03_59199, S110_59200, out7_59194, self}, 2));
for (Walk t131826(get(M6_59195, NM(1356), SITE(88808))); t131826.next();) { Value h4_59279 = t131826.now();
if ((less(get(h4_59279, NM(343), SITE(88809)), S03_59199, 1) && less(get(h4_59279, NM(80), SITE(88810)), S110_59200, 0))) {
(void)({ const Value t131827[] = {h4_59279, get(h4_59279, NM(80), SITE(88811)), get(h4_59279, NM(343), SITE(88812))}; call(add9_59211, undefined, t131827, uint32_t(3)); });
}
}
for (Walk t131828(get(M6_59195, NM(2820), SITE(88813))); t131828.next();) { Value d_59280 = t131828.now();
if ((less(({ Value t131829 = get(d_59280, NM(1036), SITE(88814)); add(t131829, get(d_59280, NM(96), SITE(88815))); }), S03_59199, 1) && less(Value(({ Value t131830 = get(d_59280, NM(1036), SITE(88816)); (num(t131830) - num(get(d_59280, NM(96), SITE(88817)))); })), S110_59200, 0))) {
(void)({ const Value t131831[] = {d_59280, Value(({ Value t131832 = get(d_59280, NM(1036), SITE(88818)); (num(t131832) - num(get(d_59280, NM(96), SITE(88819)))); })), ({ Value t131833 = get(d_59280, NM(1036), SITE(88820)); add(t131833, get(d_59280, NM(96), SITE(88821))); })}; call(add9_59211, undefined, t131831, uint32_t(3)); });
}
}
for (Walk t131834(get(M6_59195, NM(2801), SITE(88822))); t131834.next();) { Value q2_59281 = t131834.now();
if ((less(get(q2_59281, NM(343), SITE(88823)), S03_59199, 1) && less(get(q2_59281, NM(80), SITE(88824)), S110_59200, 0))) {
(void)({ const Value t131835[] = {q2_59281, get(q2_59281, NM(80), SITE(88825)), get(q2_59281, NM(343), SITE(88826))}; call(add9_59211, undefined, t131835, uint32_t(3)); });
}
}
(void)({ const Value t131837 = ({ Arr* t131836 = array(1); spread(t131836, sheets2_59203); Value{t131836}; }); set(out7_59194, NM(2290), t131837, SITE(88827)); t131837; });
if (truthy(lengthOf(get(self, NM(59), SITE(88828)), SITE(88829)))) {
(void)({ const Value t131838 = get(out7_59194, NM(555), SITE(88830)); ({ const Value t131839[] = {made(SHAPE(1558), {TX(6666), Value(true), Value(true), add(S03_59199, Value((num(len_59196) / 2.0))), ({ const Value t131840 = get(self, NM(75), SITE(88831)); ({ const Value t131841[] = {TX(1980), ({ const Value t131842[] = {get(self, NM(59), SITE(88832))}; construct(global(NM(624), SITE(88833)), t131842, uint32_t(1)); })}; invoke(t131840, NM(1605), SITE(88834), t131841, uint32_t(2)); }); })})}; invoke(t131838, NM(5), SITE(88835), t131839, uint32_t(1)); }); });
}
(void)({ const Value t131843 = null; set(self, NM(59), t131843, SITE(88836)); t131843; });
return undefined;
}
// q2 67570
Value w9528(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value col_59286 = c.fn->held_()[0];  Value p_59292 = c[0]; Value k_59293 = c[1]; 
return ({ const Value t131921 = get(self, NM(59), SITE(88882)); ({ const Value t131922[] = {element(p_59292, 0.0), element(p_59292, 1.0), element(p_59292, 2.0), Value(0.0), Value(0.0), Value((num(element(col_59286, 0.0)) / 255.0)), Value((num(element(col_59286, 1.0)) / 255.0)), Value((num(element(col_59286, 2.0)) / 255.0)), k_59293}; invoke(t131921, NM(5), SITE(88883), t131922, uint32_t(9)); }); });
}
// function 67585
Value w9534(const Call& c) { (void)c;   const Value P14_59310 = c.fn->held_()[0]; Box* j_59313 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value f3_59316 = c[0]; 
return element(({ Value t132019 = ({ const Value t132018[] = {f3_59316}; call(P14_59310, undefined, t132018, uint32_t(1)); }); element(t132019, j_59313->v); }), 1.0);
}
// function 67592
Value w9552(const Call& c) { (void)c;   const Value fine_59304 = c.fn->held_()[0];  Value f3_59334 = c[0]; 
return f9532(f3_59334, listed({Value(66.0), Value(66.0), Value(66.0)}), fine_59304);
}
// u 68425
double f9739(Value m3_60320, Value d_60299, Value e_60298, Value N8_60289) { 
return (num(({ Value t133435 = get(d_60299, NM(0), SITE(89910)); add(t133435, Value(({ double t133434 = ({ Value t133433 = (truthy(get(e_60298, NM(962), SITE(89913))) ? Value((num(({ Value t133432 = element(get(d_60299, NM(259), SITE(89911)), 0.0); add(t133432, element(get(d_60299, NM(259), SITE(89912)), 2.0)); })) - num(m3_60320))) : m3_60320); (num(t133433) - num(element(get(d_60299, NM(259), SITE(89914)), 0.0))); }); (t133434 * num(get(d_60299, NM(659), SITE(89915)))); }))); })) / num(N8_60289));
}
// F6 68430
Value w9741(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_60301 = c.fn->held_()[0]; const Value V3_60288 = c.fn->held_()[1]; const Value x_60306 = c.fn->held_()[2]; const Value f3_60302 = c.fn->held_()[3]; const double y_60308 = num(c.fn->held_()[4]); const Value z_60307 = c.fn->held_()[5]; const Value b0_60312 = c.fn->held_()[6]; const Value t_60314 = c.fn->held_()[7]; const Value d_60299 = c.fn->held_()[8]; const Value e_60298 = c.fn->held_()[9]; const Value N8_60289 = c.fn->held_()[10]; const Value NH2_60290 = c.fn->held_()[11];  Value m3_60324 = c[0]; Value dp_60325 = c[1]; Value h4_60326 = c[2]; Value tex2_60327 = c[3]; Value sh2_60328 = c[4]; 
Value w_60329 = (less(side7_60301, Value(0.0), 0) ? m3_60324 : Value((-num(m3_60324))));
(void)({ const Value t133438 = V3_60288; ({ const Value t133439[] = {({ Value t133440 = add(x_60306, Value((num(get(f3_60302, NM(304), SITE(89919))) * num(w_60329)))); add(t133440, Value(((num(get(f3_60302, NM(127), SITE(89920))) * num(side7_60301)) * num(dp_60325)))); }), add(Value(y_60308), h4_60326), Value(({ double t133441 = (num(z_60307) - (num(get(f3_60302, NM(127), SITE(89921))) * num(w_60329))); (t133441 + ((num(get(f3_60302, NM(304), SITE(89922))) * num(side7_60301)) * num(dp_60325))); })), Value(f9739(tex2_60327, d_60299, e_60298, N8_60289)), Value(f9740(({ const Value t133442[] = {h4_60326, b0_60312, t_60314}; call(G.clamp_24, undefined, t133442, uint32_t(3)); }), d_60299, NH2_60290)), Value(0.0), sh2_60328}; invoke(t133438, NM(5), SITE(89923), t133439, uint32_t(7)); }); });
return undefined;
}
// here3 68476
bool f9755(Value s2_60398, double a2_60368, double b_60369) { 
return (less(s2_60398, Value(a2_60368), 3) && less(s2_60398, Value(b_60369), 0));
}
// function 68488
Value w9758(const Call& c) { (void)c;   const Value put5_60373 = c.fn->held_()[0]; const Value q2_60367 = c.fn->held_()[1]; const Value sc_60363 = c.fn->held_()[2]; const Value out7_60364 = c.fn->held_()[3]; const double a2_60368 = num(c.fn->held_()[4]); const double b_60369 = num(c.fn->held_()[5]);  Value s2_60415 = c[0]; Value n3_60416 = c[1]; 
Value f3_60417 = f9751(Value((num(s2_60415) - 0.66)), sc_60363, out7_60364);
if (f9755(s2_60415, a2_60368, b_60369)) {
{
(void)f9759(add(TX(6679), n3_60416), (-5.9), 1.5, 5.64, 0.52, put5_60373, f3_60417, out7_60364);
if (equal(n3_60416, Value(0.0))) {
(void)f9759(TX(6676), (-3.1), 3.6, 5.64, 0.52, put5_60373, f3_60417, out7_60364);
}
if (((equal(n3_60416, Value(0.0)) && equal(get(q2_60367, NM(9), SITE(90006)), TX(1421))) && less(get(q2_60367, NM(301), SITE(90007)), Value(0.0), 1))) {
{
Value g_60424 = f9751(Value((num(s2_60415) - 1.56)), sc_60363, out7_60364);
(void)({ const Value t133536[] = {TX(6675), f9752(g_60424, Value((-5.8)), Value(10.2), out7_60364), f9752(g_60424, Value(0.6), Value(10.2), out7_60364), f9752(g_60424, Value(0.6), Value(11.25), out7_60364), f9752(g_60424, Value((-5.8)), Value(11.25), out7_60364)}; call(put5_60373, undefined, t133536, uint32_t(5)); });
}
}
}
}
return undefined;
}
// function 71133
Value w9947(const Call& c) { (void)c;   Box* X_61201 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_61207 = c[0]; 
return Value((({ Value t135247 = X_61201->v; less(t135247, Value((num(get(i_61207, NM(283), SITE(91314))) - 5.0)), 1); }) && ({ Value t135248 = X_61201->v; less(t135248, add(get(i_61207, NM(85), SITE(91315)), Value(5.0)), 0); })));
}
// function 71367
Value w9985(const Call& c) { (void)c;     Value i_61463 = c[0]; 
return Value(((equal(get(i_61463, NM(9), SITE(91758)), TX(212)) || equal(get(i_61463, NM(9), SITE(91759)), TX(304))) || equal(get(i_61463, NM(9), SITE(91760)), TX(213))));
}
// engadinvillage 73277
Value w10170(const Call& c) { Globals& G = *now_; (void)c;     Value K_62836 = c[0]; Value i_62837 = c[1]; Value T4_62838 = c[2]; 
Value g_62839 = ({ const Value t138766 = K_62836; ({ const Value t138767[] = {Value(0.7), get(T4_62838, NM(361), SITE(94249))}; invoke(t138766, NM(492), SITE(94250), t138767, uint32_t(2)); }); }); Value P14_62840 = f228(K_62836, T4_62838, made(SHAPE(1191), {g_62839})); double n3_62841 = (8.0 + double(i32((num(({ const Value t138768 = T4_62838; ({ const Value t138769[] = {Value(1.0)}; invoke(t138768, NM(313), SITE(94251), t138769, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double q2_62842 = 1.0;
for (; (q2_62842 >= 0.0); (q2_62842 = (q2_62842 - 1.0))) {
{
if (!truthy(q2_62842)) {
{
double a2_62843 = (10.0 * (num(({ const Value t138771 = T4_62838; ({ const Value t138772[] = {Value(6.0)}; invoke(t138771, NM(313), SITE(94252), t138772, uint32_t(1)); }); })) - 0.5));
(void)({ const Value t138773 = P14_62840; ({ const Value t138774[] = {Value((a2_62843 + 5.0)), Value(2.0), Value(15.0), Value(8.0), Value(5.0), listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.0)}; invoke(t138773, NM(169), SITE(94253), t138774, uint32_t(8)); }); });
(void)({ const Value t138775 = P14_62840; ({ const Value t138776[] = {Value((a2_62843 + 7.0)), Value(5.0), Value(4.0), Value(1.0), Value(3.3), Value(0.0), Value(1.0), Value(2.8), add(get(i_62837, NM(296), SITE(94254)), Value(90.0)), made(SHAPE(525), {Value(1.0), Value(0.5)})}; invoke(t138775, NM(380), SITE(94255), t138776, uint32_t(10)); }); });
(void)({ const Value t138777[] = {P14_62840, Value(a2_62843), Value(2.0), Value(24.0), Value(5.0), get(i_62837, NM(296), SITE(94256)), Value(2.0), listed({Value(230.0), Value(226.0), Value(214.0)})}; call(G.bell3_2260, undefined, t138777, uint32_t(8)); });
}
}
{ double e_62844 = 0.0;
for (; ({ double t138779 = e_62844; (t138779 < (n3_62841 - q2_62842)); }); (e_62844 = (e_62844 + 1.0))) {
{
double a2_62845 = ({ double t138784 = ({ double t138783 = ((e_62844 - (n3_62841 / 2.0)) * 17.0); (t138783 + (6.0 * num(({ const Value t138780 = T4_62838; ({ const Value t138781[] = {Value(2.0), Value(({ double t138782 = e_62844; (t138782 + (q2_62842 * 20.0)); }))}; invoke(t138780, NM(313), SITE(94257), t138781, uint32_t(2)); }); })))); }); (t138784 + (q2_62842 * 8.0)); }); double w_62846 = (13.0 + (4.0 * num(({ const Value t138785 = T4_62838; ({ const Value t138786[] = {Value(3.0), Value(({ double t138787 = e_62844; (t138787 + (q2_62842 * 9.0)); }))}; invoke(t138785, NM(313), SITE(94258), t138786, uint32_t(2)); }); })))); double h4_62847 = (8.0 + (2.6 * num(({ const Value t138788 = T4_62838; ({ const Value t138789[] = {Value(4.0), Value(({ double t138790 = e_62844; (t138790 + (q2_62842 * 7.0)); }))}; invoke(t138788, NM(313), SITE(94259), t138789, uint32_t(2)); }); })))); Value wall4_62848 = ({ Value t138794 = listed({listed({Value(228.0), Value(222.0), Value(206.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(214.0), Value(190.0), Value(168.0)}), listed({Value(232.0), Value(228.0), Value(218.0)})}); element(t138794, double(i32((num(({ const Value t138791 = T4_62838; ({ const Value t138792[] = {Value(5.0), Value(({ double t138793 = e_62844; (t138793 + (q2_62842 * 5.0)); }))}; invoke(t138791, NM(313), SITE(94260), t138792, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t138795 = P14_62840; ({ const Value t138796[] = {listed({listed({Value(a2_62845), Value(((q2_62842 * 4.0) - 1.0))}), listed({Value(a2_62845), Value(((q2_62842 * 4.0) + h4_62847))}), listed({Value((a2_62845 + (w_62846 / 2.0))), Value((((q2_62842 * 4.0) + h4_62847) + (w_62846 * 0.2)))}), listed({Value((a2_62845 + w_62846)), Value(((q2_62842 * 4.0) + h4_62847))}), listed({Value((a2_62845 + w_62846)), Value(((q2_62842 * 4.0) - 1.0))})}), wall4_62848}; invoke(t138795, NM(129), SITE(94261), t138796, uint32_t(2)); }); });
(void)({ const Value t138797 = P14_62840; ({ const Value t138798[] = {listed({listed({Value((a2_62845 - 0.8)), Value((((q2_62842 * 4.0) + h4_62847) - 0.4))}), listed({Value((a2_62845 + (w_62846 / 2.0))), Value(((((q2_62842 * 4.0) + h4_62847) + (w_62846 * 0.2)) + 0.4))}), listed({Value(((a2_62845 + w_62846) + 0.8)), Value((((q2_62842 * 4.0) + h4_62847) - 0.4))}), listed({Value((a2_62845 + (w_62846 / 2.0))), Value(((((q2_62842 * 4.0) + h4_62847) + (w_62846 * 0.2)) - 0.5))})}), ({ const Value t138799 = P14_62840; ({ const Value t138800[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t138799, NM(375), SITE(94262), t138800, uint32_t(1)); }); })}; invoke(t138797, NM(129), SITE(94263), t138798, uint32_t(2)); }); });
(void)({ const Value t138801 = P14_62840; ({ const Value t138802[] = {Value((a2_62845 + 2.0)), Value(((q2_62842 * 4.0) + 1.4)), Value(3.0), Value(3.0), Value(((w_62846 - 4.4) / 2.0)), Value(2.7), Value(1.0), Value(1.1), ({ Value t138804 = ({ Value t138803 = get(i_62837, NM(296), SITE(94264)); add(t138803, Value(e_62844)); }); add(t138804, Value((q2_62842 * 30.0))); })}; invoke(t138801, NM(380), SITE(94265), t138802, uint32_t(9)); }); });
if (!truthy(q2_62842)) {
(void)({ const Value t138805 = P14_62840; ({ const Value t138806[] = {listed({listed({Value(((a2_62845 + (w_62846 * 0.33)) - 0.9)), Value((-1.0))}), listed({Value(((a2_62845 + (w_62846 * 0.33)) - 0.9)), Value(1.6)}), listed({Value((a2_62845 + (w_62846 * 0.33))), Value(2.4)}), listed({Value(((a2_62845 + (w_62846 * 0.33)) + 0.9)), Value(1.6)}), listed({Value(((a2_62845 + (w_62846 * 0.33)) + 0.9)), Value((-1.0))})}), listed({Value(104.0), Value(76.0), Value(56.0)}), Value(false)}; invoke(t138805, NM(129), SITE(94266), t138806, uint32_t(3)); }); });
}
if (less(get(P14_62840, NM(361), SITE(94267)), Value(1.4), 1)) {
(void)({ const Value t138807 = P14_62840; ({ const Value t138808[] = {listed({listed({listed({Value((a2_62845 + 0.5)), Value((q2_62842 * 4.0))}), listed({Value((a2_62845 + 0.5)), Value((((q2_62842 * 4.0) + h4_62847) - 0.4))})}), listed({listed({Value(((a2_62845 + w_62846) - 0.5)), Value((q2_62842 * 4.0))}), listed({Value(((a2_62845 + w_62846) - 0.5)), Value((((q2_62842 * 4.0) + h4_62847) - 0.4))})})}), listed({Value(150.0), Value(134.0), Value(120.0)}), Value(1.2)}; invoke(t138807, NM(372), SITE(94268), t138808, uint32_t(3)); }); });
}
}
} }
}
} }
return undefined;
}
// castlehotel 73297
Value w10171(const Call& c) { Globals& G = *now_; (void)c;     Value K_62849 = c[0]; Value i_62850 = c[1]; Value T4_62851 = c[2]; 
Value P14_62852 = ({ const Value t138809[] = {K_62849, T4_62851, made(SHAPE(1196), {({ const Value t138810 = K_62849; ({ const Value t138811[] = {Value(0.6), get(T4_62851, NM(361), SITE(94269))}; invoke(t138810, NM(492), SITE(94270), t138811, uint32_t(2)); }); }), Value((less(({ const Value t138812 = T4_62851; ({ const Value t138813[] = {Value(1.0)}; invoke(t138812, NM(313), SITE(94271), t138813, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_2258, undefined, t138809, uint32_t(3)); }); Value q2_62853 = listed({Value(214.0), Value(196.0), Value(164.0)}); Value s2_62854 = listed({Value(98.0), Value(100.0), Value(108.0)});
(void)({ const Value t138814 = P14_62852; ({ const Value t138815[] = {listed({listed({Value((-84.0)), Value((-10.0))}), listed({Value((-60.0)), Value(5.0)}), listed({Value((-30.0)), Value(9.0)}), listed({Value(40.0), Value(9.0)}), listed({Value(66.0), Value(3.0)}), listed({Value(88.0), Value((-10.0))})}), get(T4_62851, NM(1114), SITE(94272))}; invoke(t138814, NM(129), SITE(94273), t138815, uint32_t(2)); }); });
(void)({ const Value t138816 = P14_62852; ({ const Value t138817[] = {Value((-46.0)), Value(7.0), Value(92.0), Value(23.0), q2_62853}; invoke(t138816, NM(259), SITE(94274), t138817, uint32_t(5)); }); });
(void)({ const Value t138818 = P14_62852; ({ const Value t138819[] = {Value((-44.0)), Value(9.0), Value(22.0), Value(5.0), Value(4.1), Value(4.3), Value(1.5), Value(2.3), get(i_62850, NM(296), SITE(94275))}; invoke(t138818, NM(380), SITE(94276), t138819, uint32_t(9)); }); });
(void)({ const Value t138820 = P14_62852; ({ const Value t138821[] = {listed({listed({Value((-47.0)), Value(30.0)}), listed({Value((-44.0)), Value(35.0)}), listed({Value(44.0), Value(35.0)}), listed({Value(47.0), Value(30.0)})}), ({ const Value t138822 = P14_62852; ({ const Value t138823[] = {s2_62854}; invoke(t138822, NM(375), SITE(94277), t138823, uint32_t(1)); }); })}; invoke(t138820, NM(129), SITE(94278), t138821, uint32_t(2)); }); });
for (Walk t138824(listed({listed({Value((-52.0)), Value(12.0), Value(32.0)}), listed({Value((-6.0)), Value(13.0), Value(37.0)}), listed({Value(40.0), Value(12.0), Value(32.0)})})); t138824.next();) { const Value t138825 = listOf(t138824.now()); Value a2_62855 = element(t138825, 0.0); Value w_62856 = element(t138825, 1.0); Value h4_62857 = element(t138825, 2.0);
{
(void)({ const Value t138826 = P14_62852; ({ const Value t138827[] = {a2_62855, Value(6.0), w_62856, h4_62857, q2_62853}; invoke(t138826, NM(259), SITE(94279), t138827, uint32_t(5)); }); });
(void)({ const Value t138828 = P14_62852; ({ const Value t138829[] = {add(a2_62855, Value(2.0)), Value(10.0), Value(2.0), Value(6.0), Value((num(w_62856) - 5.4)), Value(4.6), Value(1.4), Value(2.4), add(get(i_62850, NM(296), SITE(94280)), a2_62855)}; invoke(t138828, NM(380), SITE(94281), t138829, uint32_t(9)); }); });
(void)({ const Value t138830 = P14_62852; ({ const Value t138831[] = {listed({listed({Value((num(a2_62855) - 0.6)), add(h4_62857, Value(6.0))}), listed({add(a2_62855, Value((num(w_62856) / 2.0))), add(h4_62857, Value(19.0))}), listed({add(add(a2_62855, w_62856), Value(0.6)), add(h4_62857, Value(6.0))})}), ({ const Value t138832 = P14_62852; ({ const Value t138833[] = {s2_62854}; invoke(t138832, NM(375), SITE(94282), t138833, uint32_t(1)); }); })}; invoke(t138830, NM(129), SITE(94283), t138831, uint32_t(2)); }); });
(void)({ const Value t138834 = P14_62852; ({ const Value t138835[] = {listed({listed({listed({add(a2_62855, Value((num(w_62856) / 2.0))), add(h4_62857, Value(19.0))}), listed({add(a2_62855, Value((num(w_62856) / 2.0))), add(h4_62857, Value(23.0))})})}), get(P14_62852, NM(365), SITE(94284)), Value(0.8)}; invoke(t138834, NM(372), SITE(94285), t138835, uint32_t(3)); }); });
}
}
{ double e_62858 = 0.0;
for (; (e_62858 < 8.0); (e_62858 = (e_62858 + 1.0))) {
{
Value a2_62859 = ({ Value t138837 = listed({Value((-78.0)), Value((-70.0)), Value((-62.0)), Value(54.0), Value(60.0), Value(68.0), Value(74.0), Value(80.0)}); element(t138837, e_62858); });
(void)({ const Value t138838 = P14_62852; ({ const Value t138839[] = {a2_62859, Value((-4.0)), Value((14.0 + (6.0 * num(({ const Value t138840 = T4_62851; ({ const Value t138841[] = {Value(7.0), Value(e_62858)}; invoke(t138840, NM(313), SITE(94286), t138841, uint32_t(2)); }); }))))), TX(246), Value(e_62858)}; invoke(t138838, NM(387), SITE(94287), t138839, uint32_t(5)); }); });
}
} }
(void)({ const Value t138842 = P14_62852; ({ const Value t138843[] = {listed({listed({Value((-52.0)), Value(6.0)}), listed({Value((-52.0)), Value(38.0)}), listed({Value((-40.0)), Value(38.0)}), listed({Value((-40.0)), Value(30.0)}), listed({Value((-6.0)), Value(30.0)}), listed({Value((-6.0)), Value(43.0)}), listed({Value(7.0), Value(43.0)}), listed({Value(7.0), Value(30.0)}), listed({Value(40.0), Value(30.0)}), listed({Value(40.0), Value(38.0)}), listed({Value(52.0), Value(38.0)}), listed({Value(52.0), Value(6.0)})}), Value(0.4), Value(0.2)}; invoke(t138842, NM(378), SITE(94288), t138843, uint32_t(3)); }); });
return undefined;
}
// X 73620
Value f10210(Value z_63078, Value i_63074, double dir_63075) { 
return ({ Value t139383 = get(i_63074, NM(283), SITE(94675)); add(t139383, Value(((dir_63075 * (num(z_63078) - 50.0)) * 0.22))); });
}
Value w10210(const Call& c) { (void)c; const Value i_63074 = c.fn->held_()[0]; const double dir_63075 = num(c.fn->held_()[1]); return Value(f10210(c[0], i_63074, dir_63075)); }
// regions3 73952
Value w10245(const Call& c) { Globals& G = *now_; (void)c;     Value village_63245 = c[0]; 
return made(SHAPE(1620), {({ Obj* t139937 = object(15); copyInto(t139937, village_63245); t139937->put(NM(18), TX(6718)); t139937->put(NM(561), TX(6719)); t139937->put(NM(1634), Value(true)); t139937->put(NM(1725), G.shape7_2274); t139937->put(NM(152), listed({Value(780.0), Value(1840.0), listed({Value(44.0), Value(66.0), Value(50.0)})})); t139937->put(NM(1394), Value(0.0)); t139937->put(NM(868), Value(0.3)); t139937->put(NM(1389), Value(0.0)); t139937->put(NM(1329), Value(0.02)); t139937->put(NM(538), Value(60.0)); t139937->put(NM(556), Value(6.0)); t139937->put(NM(572), listed({Value(1000.0), Value(1400.0)})); t139937->put(NM(570), listed({listed({TX(6716), Value(120.0), Value(121.0), Value(1.0)}), listed({TX(6717), Value(94.0), Value(94.5), Value(1.0)}), listed({TX(6720), Value(62.0), Value(63.0), Value(1.0)}), listed({TX(6721), Value(96.0), Value(97.0), Value(1.0)}), listed({TX(6722), Value(68.0), Value(74.0), Value(1.0)}), listed({TX(6716), Value(120.0), Value(121.0), Value(1.0)}), listed({TX(6717), Value(94.0), Value(94.5), Value(1.0)})})); t139937->put(NM(1148), listed({listed({TX(6723), Value(5.0), Value(0.0), Value(0.0), Value(0.0), G.snow_2295}), listed({TX(6724), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snow_2295}), listed({TX(6725), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snow_2295}), listed({TX(6726), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.snow_2295}), listed({TX(6727), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.snow_2295}), listed({TX(6728), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.snow_2295}), listed({TX(6729), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.snow_2295}), listed({TX(6730), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2294}), listed({TX(6009), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2294}), listed({TX(6010), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2294}), listed({TX(3344), Value(1.2), Value(53.0), Value(56.0), Value(0.0), G.open3_2294}), listed({TX(6014), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(6731), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1691), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(1881), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6732), Value(0.7), Value(53.0), Value(56.0), Value(0.0), G.open3_2294}), listed({TX(1696), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1693), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2294})})); Value{t139937}; })});
}
// firs 75074
Value w10379(const Call& c) { (void)c;     Value r_63824 = c[0]; Value d_63825 = c[1]; Value H5_63826 = c[2]; 
return (less(H5_63826, Value(1650.0), 1) ? (less(r_63824, Value(0.42), 0) ? listed({TX(1656), Value(9.0), Value(18.0)}) : (less(r_63824, Value(0.6), 0) ? listed({TX(246), Value(7.0), Value(14.0)}) : (less(r_63824, Value(0.8), 0) ? listed({TX(6829), Value(0.9), Value(2.0)}) : listed({TX(251), Value(0.8), Value(2.6)})))) : (less(r_63824, Value(0.6), 0) ? listed({TX(246), Value(12.0), Value(26.0)}) : (less(r_63824, Value(0.8), 0) ? listed({TX(1656), Value(12.0), Value(24.0)}) : (less(r_63824, Value(0.87), 0) ? listed({TX(51), Value(8.0), Value(15.0)}) : (less(r_63824, Value(0.92), 0) ? listed({TX(236), Value(1.2), Value(3.0)}) : listed({TX(251), Value(0.8), Value(2.4)}))))));
}
// diner 76112
Value w10453(const Call& c) { Globals& G = *now_; (void)c;     Value K_64126 = c[0]; Value i_64127 = c[1]; Value T4_64128 = c[2]; 
const Value t141610 = T4_64128; needObject(t141610); Value r_64129 = get(t141610, NM(313), SITE(96004)); Value P14_64130 = ({ const Value t141611[] = {K_64126, get(T4_64128, NM(300), SITE(96005)), add(get(T4_64128, NM(33), SITE(96006)), Value(1.0)), get(T4_64128, NM(361), SITE(96007)), get(T4_64128, NM(92), SITE(96008))}; call(G.pen5_2369, undefined, t141611, uint32_t(5)); }); Value mat5_64131 = ({ const Value t141612[] = {K_64126}; call(G.near8_2367, undefined, t141612, uint32_t(1)); }); Value steel_64132 = ({ const Value t141613[] = {listed({Value(188.0), Value(196.0), Value(200.0)})}; call(mat5_64131, undefined, t141613, uint32_t(1)); }); Value red_64133 = ({ const Value t141614[] = {listed({Value(176.0), Value(50.0), Value(44.0)})}; call(mat5_64131, undefined, t141614, uint32_t(1)); }); const Value t141615 = K_64126; needObject(t141615); Value c2_64134 = get(t141615, NM(127), SITE(96009)); Value L2_64135 = get(t141615, NM(97), SITE(96010));
(void)({ const double t141616 = 0.9; set(c2_64134, NM(147), Value(t141616), SITE(96011)); t141616; });
(void)({ const Value t141617 = P14_64130; ({ const Value t141618[] = {Value((-9.5)), Value(0.0), Value(19.0), Value(0.7), ({ const Value t141619[] = {listed({Value(120.0), Value(70.0), Value(58.0)})}; call(mat5_64131, undefined, t141619, uint32_t(1)); })}; invoke(t141617, NM(259), SITE(96012), t141618, uint32_t(5)); }); });
(void)({ const Value t141620 = P14_64130; ({ const Value t141621[] = {listed({listed({Value((-9.6)), Value(0.7)}), listed({Value((-9.8)), Value(1.2)}), listed({Value((-9.8)), Value(3.2)}), listed({Value((-9.2)), Value(3.8)}), listed({Value(9.2), Value(3.8)}), listed({Value(9.8), Value(3.2)}), listed({Value(9.8), Value(1.2)}), listed({Value(9.6), Value(0.7)})}), steel_64132}; invoke(t141620, NM(129), SITE(96013), t141621, uint32_t(2)); }); });
for (Walk t141622(listed({Value(0.95), Value(3.15)})); t141622.next();) { Value b_64138 = t141622.now();
(void)({ const Value t141623 = P14_64130; ({ const Value t141624[] = {Value((-9.8)), b_64138, Value(19.6), Value(0.16), red_64133, Value(false)}; invoke(t141623, NM(259), SITE(96014), t141624, uint32_t(6)); }); });
}
if (less(get(T4_64128, NM(361), SITE(96015)), Value(3.0), 1)) {
(void)({ const Value t141625 = P14_64130; ({ const Value t141626[] = {({ const Value t141627 = listed({Value(1.16), Value(1.3), Value(1.44)}); ({ const Value t141628[] = {Value(function(w10454, "", 1, {}, 2))}; invoke(t141627, NM(41), SITE(96016), t141628, uint32_t(1)); }); }), ({ const Value t141629 = K_64126; ({ const Value t141630[] = {G.BLACK13_2364, Value(0.22)}; invoke(t141629, NM(359), SITE(96017), t141630, uint32_t(2)); }); }), Value(0.7)}; invoke(t141625, NM(372), SITE(96018), t141626, uint32_t(3)); }); });
}
Value gl_64136 = ({ const Value t141631 = K_64126; ({ const Value t141632[] = {({ const Value t141633 = K_64126; ({ const Value t141634[] = {({ const Value t141635 = L2_64135; ({ const Value t141636[] = {listed({Value(96.0), Value(116.0), Value(124.0)})}; invoke(t141635, NM(393), SITE(96019), t141636, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(164.0)}), Value((0.9 * num(get(L2_64135, NM(79), SITE(96020)))))}; invoke(t141633, NM(360), SITE(96021), t141634, uint32_t(3)); }); })}; invoke(t141631, NM(359), SITE(96022), t141632, uint32_t(1)); }); });
{ double e_64140 = 0.0;
for (; (e_64140 < 8.0); (e_64140 = (e_64140 + 1.0))) {
if (!(e_64140 == 4.0)) {
{
(void)({ const Value t141638 = P14_64130; ({ const Value t141639[] = {Value(((-9.2) + (e_64140 * 2.32))), Value(1.65), Value(2.05), Value(1.3), gl_64136}; invoke(t141638, NM(259), SITE(96023), t141639, uint32_t(5)); }); });
if (less(({ const Value t141640[] = {Value((20.0 + e_64140))}; call(r_64129, undefined, t141640, uint32_t(1)); }), Value(0.62), 0)) {
{
(void)({ const Value t141643 = ({ const Value t141641 = K_64126; ({ const Value t141642[] = {G.BLACK13_2364, Value(0.55)}; invoke(t141641, NM(359), SITE(96024), t141642, uint32_t(2)); }); }); set(c2_64134, NM(49), t141643, SITE(96025)); t141643; });
(void)({ const Value t141644 = P14_64130; ({ const Value t141645[] = {Value(((-8.2) + (e_64140 * 2.32))), Value(2.32), Value(0.17), get(c2_64134, NM(49), SITE(96026))}; invoke(t141644, NM(130), SITE(96027), t141645, uint32_t(4)); }); });
(void)({ const Value t141646 = P14_64130; ({ const Value t141647[] = {Value(((-8.44) + (e_64140 * 2.32))), Value(1.67), Value(0.5), Value(0.52), get(c2_64134, NM(49), SITE(96028)), Value(false)}; invoke(t141646, NM(259), SITE(96029), t141647, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t141648 = P14_64130; ({ const Value t141649[] = {Value(0.2), Value(0.5), Value(1.5), Value(2.5), red_64133}; invoke(t141648, NM(259), SITE(96030), t141649, uint32_t(5)); }); });
(void)({ const Value t141650 = P14_64130; ({ const Value t141651[] = {Value(0.45), Value(1.5), Value(1.0), Value(1.2), gl_64136}; invoke(t141650, NM(259), SITE(96031), t141651, uint32_t(5)); }); });
(void)({ const Value t141652 = P14_64130; ({ const Value t141653[] = {Value((-0.2)), Value(0.0), Value(2.3), Value(0.28), ({ const Value t141654[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; call(mat5_64131, undefined, t141654, uint32_t(1)); })}; invoke(t141652, NM(259), SITE(96032), t141653, uint32_t(5)); }); });
Value on13_64137 = ({ const Value t141655[] = {K_64126, get(i_64127, NM(296), SITE(96033))}; call(G.flick_2373, undefined, t141655, uint32_t(2)); });
(void)({ const Value t141656 = P14_64130; ({ const Value t141657[] = {listed({listed({listed({Value((-3.4)), Value(3.8)}), listed({Value((-3.4)), Value(4.6)})}), listed({listed({Value(3.4), Value(3.8)}), listed({Value(3.4), Value(4.6)})})})}; invoke(t141656, NM(372), SITE(96034), t141657, uint32_t(1)); }); });
(void)({ const Value t141658[] = {K_64126, ({ const Value t141659 = P14_64130; ({ const Value t141660[] = {Value(0.0)}; invoke(t141659, NM(300), SITE(96035), t141660, uint32_t(1)); }); }), ({ const Value t141661 = P14_64130; ({ const Value t141662[] = {Value(5.6)}; invoke(t141661, NM(367), SITE(96036), t141662, uint32_t(1)); }); }), Value((9.0 * num(get(T4_64128, NM(361), SITE(96037))))), get(G.NEON3_2366, NM(278), SITE(96038)), Value(((0.36 * num(get(L2_64135, NM(79), SITE(96039)))) * num(on13_64137)))}; call(G.glow2_2370, undefined, t141658, uint32_t(6)); });
(void)({ const Value t141663 = P14_64130; ({ const Value t141664[] = {listed({listed({Value((-4.8)), Value(4.5)}), listed({Value((-5.3)), Value(5.6)}), listed({Value((-4.8)), Value(6.7)}), listed({Value(4.8), Value(6.7)}), listed({Value(5.3), Value(5.6)}), listed({Value(4.8), Value(4.5)})}), ({ const Value t141665[] = {listed({Value(40.0), Value(46.0), Value(54.0)})}; call(mat5_64131, undefined, t141665, uint32_t(1)); })}; invoke(t141663, NM(129), SITE(96040), t141664, uint32_t(2)); }); });
(void)({ const Value t141666[] = {K_64126, P14_64130, TX(6883), Value(0.0), Value(4.95), Value(1.75), get(G.NEON3_2366, NM(278), SITE(96041)), on13_64137}; call(G.neonText2_2372, undefined, t141666, uint32_t(8)); });
(void)({ const Value t141667[] = {K_64126, P14_64130, listed({listed({listed({Value((-4.6)), Value(4.7)}), listed({Value((-5.0)), Value(5.6)}), listed({Value((-4.6)), Value(6.5)}), listed({Value(4.6), Value(6.5)}), listed({Value(5.0), Value(5.6)}), listed({Value(4.6), Value(4.7)}), listed({Value((-4.6)), Value(4.7)})})}), get(G.NEON3_2366, NM(1654), SITE(96042)), Value(1.0)}; call(G.tube5_2371, undefined, t141667, uint32_t(5)); });
(void)({ const Value t141668[] = {K_64126, P14_64130, (less(({ const Value t141669[] = {Value(3.0)}; call(r_64129, undefined, t141669, uint32_t(1)); }), Value(0.5), 0) ? TX(6884) : TX(6885)), Value(12.6), Value(3.4), Value(1.5), get(G.NEON3_2366, NM(873), SITE(96043))}; call(G.neonText2_2372, undefined, t141668, uint32_t(7)); });
(void)({ const Value t141670 = P14_64130; ({ const Value t141671[] = {listed({listed({listed({Value(12.6), Value(0.0)}), listed({Value(12.6), Value(3.2)})})})}; invoke(t141670, NM(372), SITE(96044), t141671, uint32_t(1)); }); });
if (less(get(L2_64135, NM(79), SITE(96045)), Value(0.01), 1)) {
{
(void)({ const Value t141674 = ({ const Value t141672 = K_64126; ({ const Value t141673[] = {G.WARM13_2363, Value((0.12 * num(get(L2_64135, NM(79), SITE(96046)))))}; invoke(t141672, NM(359), SITE(96047), t141673, uint32_t(2)); }); }); set(c2_64134, NM(49), t141674, SITE(96048)); t141674; });
(void)({ const Value t141675 = c2_64134; ({ const Value t141676[] = {({ const Value t141677 = P14_64130; ({ const Value t141678[] = {Value((-10.0))}; invoke(t141677, NM(300), SITE(96049), t141678, uint32_t(1)); }); }), ({ const Value t141679 = P14_64130; ({ const Value t141680[] = {Value(0.0)}; invoke(t141679, NM(367), SITE(96050), t141680, uint32_t(1)); }); }), Value((20.0 * num(get(T4_64128, NM(361), SITE(96051))))), Value((1.6 * num(get(T4_64128, NM(361), SITE(96052)))))}; invoke(t141675, NM(73), SITE(96053), t141676, uint32_t(4)); }); });
}
}
(void)({ const Value t141681[] = {K_64126, i_64127, Value((num(get(i_64127, NM(298), SITE(96054))) - 5.0)), ({ const Value t141682 = listed({listed({Value((-13.0)), TX(1297), TX(6886), Value(1.0)}), listed({Value(15.5), TX(1301), TX(6887), Value((-1.0))}), listed({Value(17.6), TX(1301), TX(6888), Value((-1.0))})}); ({ const Value t141683[] = {Value(function(w10455, "", 2, {r_64129}, 2))}; invoke(t141682, NM(4), SITE(96055), t141683, uint32_t(1)); }); })}; call(G.cars_2399, undefined, t141681, uint32_t(4)); });
(void)({ const Value t141684[] = {K_64126, Value((1.0 - num(({ const Value t141685[] = {K_64126, ({ const Value t141686[] = {Value(62.0)}; call(r_64129, undefined, t141686, uint32_t(1)); }), Value((-3.0)), Value((-9.0))}; call(G.night__2400, undefined, t141685, uint32_t(4)); })))), Value(function(w10456, "", 0, {K_64126, i_64127}, 2))}; call(G.shown_2401, undefined, t141684, uint32_t(3)); });
return undefined;
}
// burros 76717
Value w10504(const Call& c) { (void)c;     Value K_64499 = c[0]; Value q2_64500 = c[1]; Value T4_64501 = c[2]; 
(void)({ const Value t143041 = K_64499; ({ const Value t143042[] = {q2_64500, TX(782), made(SHAPE(1154), {Value(double(i32((2.0 + (num(({ const Value t143043 = T4_64501; ({ const Value t143044[] = {Value(1.0)}; invoke(t143043, NM(313), SITE(96935), t143044, uint32_t(1)); }); })) * 3.0))) | i32(0.0))), Value((less(get(q2_64500, NM(298), SITE(96936)), Value(45.0), 0) ? 5.0 : 11.0)), listed({listed({TX(6916), TX(6917)}), listed({TX(785), TX(6918)}), listed({TX(6919), TX(6920)}), listed({TX(6921), TX(6922)})})})}; invoke(t143041, NM(1427), SITE(96937), t143042, uint32_t(3)); }); });
return undefined;
}
// r 77182
Value f10552(double n3_64763, Value i_64753) { Globals& G = *now_; 
return ({ const Value t143750[] = {get(i_64753, NM(296), SITE(97423)), Value(n3_64763)}; call(G.hash_28, undefined, t143750, uint32_t(2)); });
}
// function 77233
Value w10563(const Call& c) { Globals& G = *now_; (void)c;   const Value dry6_64791 = c.fn->held_()[0]; const Value off3_64790 = c.fn->held_()[1]; const Value b_64787 = c.fn->held_()[2]; const double on13_64789 = num(c.fn->held_()[3]);  Value q2_64794 = c[0]; Value i_64795 = c[1]; 
return ({ const Value t143846[] = {({ const Value t143847[] = {q2_64794, element(dry6_64791, i_64795), ({ const Value t143848[] = {off3_64790}; call(G.clamp_24, undefined, t143848, uint32_t(1)); })}; call(G.mix_25, undefined, t143847, uint32_t(3)); }), element(b_64787, i_64795), Value(on13_64789)}; call(G.mix_25, undefined, t143846, uint32_t(3)); });
}
// palmtree 77322
Value w10586(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64920 = c[0]; 
double lean4_64921 = ((num(({ const Value t143950[] = {s2_64920, Value(1.0)}; call(G.hash_28, undefined, t143950, uint32_t(2)); })) - 0.5) * 0.06); Value m3_64922 = listed({listed({listed({Value((-0.013)), Value(0.0)}), listed({Value(((lean4_64921 * 0.4) - 0.01)), Value(0.5)}), listed({Value((lean4_64921 - 0.009)), Value(0.9)}), listed({Value((lean4_64921 + 0.009)), Value(0.9)}), listed({Value(((lean4_64921 * 0.4) + 0.01)), Value(0.5)}), listed({Value(0.015), Value(0.0)})}), ({ const Value t143951[] = {s2_64920, Value(lean4_64921), Value(0.865), Value(0.024), Value(0.05), Value(8.0), Value(0.9)}; call(G.blob2_2434, undefined, t143951, uint32_t(7)); })});
{ double e_64924 = 0.0;
for (; (e_64924 < 13.0); (e_64924 = (e_64924 + 1.0))) {
{
double a2_64925 = ((-2.05) + ((4.1 * e_64924) / 12.0)); double L2_64926 = (0.115 * (0.86 + (0.28 * num(({ const Value t143953[] = {s2_64920, Value(e_64924), Value(4.0)}; call(G.hash_28, undefined, t143953, uint32_t(3)); }))))); double x_64927 = (lean4_64921 + (std::sin(a2_64925) * L2_64926)); double y_64928 = (0.915 + ((std::cos(a2_64925) * L2_64926) * 0.8));
(void)({ const Value t143954 = m3_64922; ({ const Value t143955[] = {listed({listed({Value(lean4_64921), Value(0.925)}), listed({add(({ const Value t143956[] = {Value(lean4_64921), Value(x_64927), Value(0.55)}; call(G.mix_25, undefined, t143956, uint32_t(3)); }), Value(0.012)), add(({ const Value t143957[] = {Value(0.925), Value(y_64928), Value(0.5)}; call(G.mix_25, undefined, t143957, uint32_t(3)); }), Value(0.016))}), listed({Value(x_64927), Value(y_64928)}), listed({Value((num(({ const Value t143958[] = {Value(lean4_64921), Value(x_64927), Value(0.55)}; call(G.mix_25, undefined, t143958, uint32_t(3)); })) - 0.012)), Value((num(({ const Value t143959[] = {Value(0.925), Value(y_64928), Value(0.5)}; call(G.mix_25, undefined, t143959, uint32_t(3)); })) - 0.012))})})}; invoke(t143954, NM(5), SITE(97493), t143955, uint32_t(1)); }); });
}
} }
Value g_64923 = ({ const Value t143960[] = {m3_64922}; call(G.group5_2436, undefined, t143960, uint32_t(1)); });
(void)({ const Value t143961 = listed({element(m3_64922, 0.0)}); set(g_64923, NM(714), t143961, SITE(97494)); t143961; });
return g_64923;
}
// cliffhouse 79376
Value w10724(const Call& c) { Globals& G = *now_; (void)c;     Value K_65463 = c[0]; Value i_65464 = c[1]; Value T4_65465 = c[2]; 
Value P14_65466 = ({ const Value t145031[] = {K_65463, T4_65465, made(SHAPE(1196), {({ const Value t145032 = K_65463; ({ const Value t145033[] = {Value(0.95), get(T4_65465, NM(361), SITE(98122))}; invoke(t145032, NM(492), SITE(98123), t145033, uint32_t(2)); }); }), Value((less(({ const Value t145034 = T4_65465; ({ const Value t145035[] = {Value(1.0)}; invoke(t145034, NM(313), SITE(98124), t145035, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2511, undefined, t145031, uint32_t(3)); }); Value s2_65467 = get(i_65464, NM(296), SITE(98125)); Value l_65468 = listed({listed({Value((-210.0)), Value((-50.0))}), listed({Value((-190.0)), Value((-22.0))}), listed({Value((-150.0)), Value((-8.0))}), listed({Value((-146.0)), Value(8.0)}), listed({Value((-118.0)), Value(14.0)}), listed({Value((-112.0)), Value(30.0)}), listed({Value((-84.0)), Value(35.0)}), listed({Value((-78.0)), Value(42.0)})});
{ double e_65470 = 0.0;
for (; (e_65470 <= 10.0); (e_65470 = (e_65470 + 1.0))) {
(void)({ const Value t145037 = l_65468; ({ const Value t145038[] = {listed({Value(((-66.0) + (e_65470 * 12.6))), Value((44.0 + (5.0 * num(({ const Value t145039[] = {s2_65467, Value(e_65470)}; call(G.hash_28, undefined, t145039, uint32_t(2)); })))))})}; invoke(t145037, NM(5), SITE(98126), t145038, uint32_t(1)); }); });
} }
(void)({ const Value t145040 = l_65468; ({ const Value t145041[] = {listed({Value(72.0), Value(40.0)}), listed({Value(80.0), Value(26.0)}), listed({Value(112.0), Value(22.0)}), listed({Value(120.0), Value(6.0)}), listed({Value(152.0), Value(0.0)}), listed({Value(180.0), Value((-20.0))}), listed({Value(206.0), Value((-50.0))})}; invoke(t145040, NM(5), SITE(98127), t145041, uint32_t(7)); }); });
(void)({ const Value t145042[] = {K_65463, P14_65466, l_65468, G.RED9_2513, Value(9.0), Value(0.28)}; call(G.beds_2523, undefined, t145042, uint32_t(6)); });
(void)({ const Value t145043 = P14_65466; ({ const Value t145044[] = {listed({listed({Value((-46.0)), Value(14.0)}), listed({Value((-42.0)), Value(24.0)}), listed({Value((-24.0)), Value(31.0)}), listed({Value(4.0), Value(33.0)}), listed({Value(30.0), Value(30.0)}), listed({Value(46.0), Value(23.0)}), listed({Value(50.0), Value(14.0)})}), listed({Value(66.0), Value(40.0), Value(38.0)}), Value(false)}; invoke(t145043, NM(129), SITE(98128), t145044, uint32_t(3)); }); });
Value st4_65469 = listed({Value(206.0), Value(168.0), Value(128.0)});
{ double e_65471 = 0.0;
for (; (e_65471 < 9.0); (e_65471 = (e_65471 + 1.0))) {
{
double a2_65472 = ((-40.0) + (e_65471 * 9.4)); double h4_65473 = (4.0 + (6.0 * num(({ const Value t145046[] = {s2_65467, Value(e_65471), Value(4.0)}; call(G.hash_28, undefined, t145046, uint32_t(3)); })))); double w_65474 = (6.0 + (2.6 * num(({ const Value t145047[] = {s2_65467, Value(e_65471), Value(5.0)}; call(G.hash_28, undefined, t145047, uint32_t(3)); }))));
if ((e_65471 == 3.0)) {
{
(void)({ const Value t145048 = P14_65466; ({ const Value t145049[] = {Value(a2_65472), Value(14.0), Value(6.0), Value(13.0), st4_65469, Value(5.0)}; invoke(t145048, NM(381), SITE(98129), t145049, uint32_t(6)); }); });
(void)({ const Value t145050 = P14_65466; ({ const Value t145051[] = {Value((a2_65472 + 2.4)), Value(22.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.3), Value(1.0), made(SHAPE(1201), {Value(1.0), Value(0.0), listed({Value(44.0), Value(34.0), Value(32.0)})})}; invoke(t145050, NM(380), SITE(98130), t145051, uint32_t(10)); }); });
continue;
}
}
(void)({ const Value t145052 = P14_65466; ({ const Value t145053[] = {Value(a2_65472), Value(14.0), Value(w_65474), Value(h4_65473), (truthy(double(i32(e_65471) & i32(1.0))) ? st4_65469 : listed({Value(190.0), Value(150.0), Value(112.0)}))}; invoke(t145052, NM(259), SITE(98131), t145053, uint32_t(5)); }); });
(void)({ const Value t145054 = P14_65466; ({ const Value t145055[] = {Value((a2_65472 + 1.4)), Value(15.4), Value(2.0), Value(((h4_65473 > 7.0) ? 2.0 : 1.0)), Value(2.8), Value(3.4), Value(0.9), Value(1.3), Value(1.0), made(SHAPE(1201), {Value(1.0), Value(0.0), listed({Value(44.0), Value(34.0), Value(32.0)})})}; invoke(t145054, NM(380), SITE(98132), t145055, uint32_t(10)); }); });
}
} }
(void)({ const Value t145056 = P14_65466; ({ const Value t145057[] = {listed({listed({listed({Value((-14.0)), Value(14.0)}), listed({Value((-12.6)), Value(22.0)})}), listed({listed({Value((-13.0)), Value(14.0)}), listed({Value((-11.6)), Value(22.0)})}), listed({listed({Value(21.0), Value(14.0)}), listed({Value(22.0), Value(20.0)})}), listed({listed({Value(22.0), Value(14.0)}), listed({Value(23.0), Value(20.0)})})}), listed({Value(120.0), Value(88.0), Value(64.0)}), Value(1.0)}; invoke(t145056, NM(372), SITE(98133), t145057, uint32_t(3)); }); });
(void)({ const Value t145058 = P14_65466; ({ const Value t145059[] = {listed({listed({Value((-46.0)), Value(14.0)}), listed({Value((-42.0)), Value(24.0)}), listed({Value((-24.0)), Value(31.0)}), listed({Value(4.0), Value(33.0)}), listed({Value(30.0), Value(30.0)}), listed({Value(46.0), Value(23.0)}), listed({Value(50.0), Value(14.0)})}), Value(0.16), Value(0.3)}; invoke(t145058, NM(378), SITE(98134), t145059, uint32_t(3)); }); });
return undefined;
}
// archdam 79668
Value w10749(const Call& c) { Globals& G = *now_; (void)c;     Value K_65627 = c[0]; Value i_65628 = c[1]; Value T4_65629 = c[2]; 
Value o_65630 = ({ const Value t145551[] = {K_65627, i_65628, T4_65629, Value(40.0)}; call(G.across_2253, undefined, t145551, uint32_t(4)); });
if (!truthy(o_65630)) {
return undefined;
}
Value up6_65631 = ({ const Value t145552[] = {K_65627, get(i_65628, NM(283), SITE(98457)), get(o_65630, NM(298), SITE(98458)), get(get(o_65630, NM(96), SITE(98459)), NM(537), SITE(98460))}; call(G.hidden_2519, undefined, t145552, uint32_t(4)); });
if (less(up6_65631, Value(60.0), 1)) {
return undefined;
}
Value P14_65632 = ({ const Value t145553[] = {K_65627, ({ Obj* t145554 = object(2); copyInto(t145554, get(o_65630, NM(807), SITE(98461))); t145554->put(NM(33), Value(({ Value t145555 = get(get(o_65630, NM(807), SITE(98462)), NM(33), SITE(98463)); (num(t145555) - (num(up6_65631) * num(get(get(o_65630, NM(807), SITE(98464)), NM(361), SITE(98465))))); }))); Value{t145554}; }), made(SHAPE(1196), {Value(Jmax(1.0, (0.95 / num(get(get(o_65630, NM(807), SITE(98466)), NM(361), SITE(98467)))))), Value((less(({ const Value t145556 = T4_65629; ({ const Value t145557[] = {Value(1.0)}; invoke(t145556, NM(313), SITE(98468), t145557, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2511, undefined, t145553, uint32_t(3)); }); Value rock2_65633 = listed({Value(138.0), Value(94.0), Value(76.0)}); Value W6_65634 = listed({Value(216.0), Value(206.0), Value(184.0)});
(void)({ const Value t145558 = P14_65632; ({ const Value t145559[] = {listed({listed({listed({Value((-122.0)), Value(78.0)}), listed({Value(122.0), Value(78.0)})})}), listed({Value(156.0), Value(152.0), Value(146.0)}), Value(Jmax(1.4, (2.4 * num(get(P14_65632, NM(361), SITE(98469))))))}; invoke(t145558, NM(372), SITE(98470), t145559, uint32_t(3)); }); });
Value arch3_65635 = Value(array()); Value st4_65636 = Value(array());
{ double e_65637 = 0.0;
for (; (e_65637 <= 20.0); (e_65637 = (e_65637 + 1.0))) {
{
double u_65638 = (((e_65637 / 20.0) * 2.0) - 1.0); double y_65639 = (14.0 + (58.0 * (1.0 - (u_65638 * u_65638))));
(void)({ const Value t145561 = arch3_65635; ({ const Value t145562[] = {listed({Value((u_65638 * 118.0)), Value(y_65639)})}; invoke(t145561, NM(5), SITE(98471), t145562, uint32_t(1)); }); });
if ((Jmod(e_65637, 2.0) == 0.0)) {
(void)({ const Value t145563 = st4_65636; ({ const Value t145564[] = {listed({listed({Value((u_65638 * 118.0)), Value(y_65639)}), listed({Value((u_65638 * 118.0)), Value(78.0)})})}; invoke(t145563, NM(5), SITE(98472), t145564, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t145565 = P14_65632; ({ const Value t145566[] = {listed({arch3_65635}), listed({Value(164.0), Value(158.0), Value(150.0)}), Value(Jmax(1.6, (4.0 * num(get(P14_65632, NM(361), SITE(98473))))))}; invoke(t145565, NM(372), SITE(98474), t145566, uint32_t(3)); }); });
(void)({ const Value t145567 = P14_65632; ({ const Value t145568[] = {st4_65636, listed({Value(160.0), Value(154.0), Value(146.0)}), Value(1.0)}; invoke(t145567, NM(372), SITE(98475), t145568, uint32_t(3)); }); });
for (Walk t145569(listed({Value((-1.0)), Value(1.0)})); t145569.next();) { Value d_65640 = t145569.now();
{
Value l_65641 = listed({listed({Value((num(d_65640) * 260.0)), Value((-20.0))})});
{ double e_65642 = 0.0;
for (; (e_65642 <= 10.0); (e_65642 = (e_65642 + 1.0))) {
(void)({ const Value t145571 = l_65641; ({ const Value t145572[] = {listed({Value((num(d_65640) * (250.0 - (e_65642 * 17.0)))), Value(({ double t145574 = (96.0 * std::sin((M_PI * Jmin(0.62, (((e_65642 / 10.0) * 0.62) + 0.02))))); (t145574 * (0.8 + (0.3 * num(({ const Value t145573[] = {get(i_65628, NM(296), SITE(98476)), Value(e_65642), add(d_65640, Value(1.0))}; call(G.hash_28, undefined, t145573, uint32_t(3)); }))))); }))})}; invoke(t145571, NM(5), SITE(98477), t145572, uint32_t(1)); }); });
} }
(void)({ const Value t145575 = l_65641; ({ const Value t145576[] = {listed({Value((num(d_65640) * 72.0)), Value(40.0)}), listed({Value((num(d_65640) * 66.0)), Value(18.0)}), listed({Value((num(d_65640) * 62.0)), Value((-20.0))})}; invoke(t145575, NM(5), SITE(98478), t145576, uint32_t(3)); }); });
(void)({ const Value t145577[] = {K_65627, P14_65632, l_65641, rock2_65633, Value(9.0), Value(0.13)}; call(G.beds_2523, undefined, t145577, uint32_t(6)); });
(void)({ const Value t145578 = P14_65632; ({ const Value t145579[] = {listed({listed({Value((num(d_65640) * 66.0)), Value((-2.0))}), listed({Value((num(d_65640) * 66.0)), Value(9.0)}), listed({Value((num(d_65640) * 250.0)), Value(9.0)}), listed({Value((num(d_65640) * 262.0)), Value((-2.0))})}), listed({Value(214.0), Value(200.0), Value(182.0)}), Value(false)}; invoke(t145578, NM(129), SITE(98479), t145579, uint32_t(3)); }); });
}
}
(void)({ const Value t145580 = P14_65632; ({ const Value t145581[] = {listed({listed({Value((-70.0)), Value((-3.0))}), listed({Value((-70.0)), Value(15.0)}), listed({Value((-35.0)), Value(13.4)}), listed({Value(0.0), Value(13.0)}), listed({Value(35.0), Value(13.4)}), listed({Value(70.0), Value(15.0)}), listed({Value(70.0), Value((-3.0))})}), W6_65634}; invoke(t145580, NM(129), SITE(98480), t145581, uint32_t(2)); }); });
(void)({ const Value t145582 = P14_65632; ({ const Value t145583[] = {Value((-70.0)), Value(13.0), Value(140.0), Value(1.4), listed({Value(230.0), Value(222.0), Value(204.0)})}; invoke(t145582, NM(259), SITE(98481), t145583, uint32_t(5)); }); });
for (Walk t145584(listed({Value((-52.0)), Value((-26.0)), Value(26.0), Value(52.0)})); t145584.next();) { Value a2_65643 = t145584.now();
{
(void)({ const Value t145585 = P14_65632; ({ const Value t145586[] = {Value((num(a2_65643) - 4.6)), Value((-3.0)), Value(9.2), Value(26.0), W6_65634, Value(7.6)}; invoke(t145585, NM(381), SITE(98482), t145586, uint32_t(6)); }); });
(void)({ const Value t145587 = P14_65632; ({ const Value t145588[] = {Value((num(a2_65643) - 4.4)), Value(23.0), Value(8.8), Value(2.0), listed({Value(230.0), Value(222.0), Value(204.0)})}; invoke(t145587, NM(259), SITE(98483), t145588, uint32_t(5)); }); });
(void)({ const Value t145589 = P14_65632; ({ const Value t145590[] = {listed({listed({Value((num(a2_65643) - 3.0)), Value(25.0)}), listed({Value((num(a2_65643) - 1.4)), Value(28.6)}), listed({add(a2_65643, Value(1.4)), Value(28.6)}), listed({add(a2_65643, Value(3.0)), Value(25.0)})}), listed({Value(170.0), Value(140.0), Value(90.0)})}; invoke(t145589, NM(129), SITE(98484), t145590, uint32_t(2)); }); });
(void)({ const Value t145591 = P14_65632; ({ const Value t145592[] = {Value((num(a2_65643) - 2.4)), Value(16.0), Value(2.0), Value(1.0), Value(3.0), Value(0.0), Value(1.6), Value(4.0), add(get(i_65628, NM(296), SITE(98485)), a2_65643), made(SHAPE(435), {Value(1.0)})}; invoke(t145591, NM(380), SITE(98486), t145592, uint32_t(10)); }); });
(void)({ const Value t145593 = P14_65632; ({ const Value t145594[] = {listed({listed({Value((num(a2_65643) - 4.0)), Value(0.0)}), listed({Value((num(a2_65643) - 4.0)), Value(24.0)}), listed({add(a2_65643, Value(4.0)), Value(24.0)}), listed({add(a2_65643, Value(4.0)), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t145593, NM(378), SITE(98487), t145594, uint32_t(3)); }); });
}
}
{ double e_65644 = 0.0;
for (; (e_65644 < 9.0); (e_65644 = (e_65644 + 1.0))) {
(void)({ const Value t145596 = P14_65632; ({ const Value t145597[] = {Value(((-64.0) + (e_65644 * 16.0))), Value(16.6), Value(1.6), listed({Value(255.0), Value(226.0), Value(170.0)})}; invoke(t145596, NM(383), SITE(98488), t145597, uint32_t(4)); }); });
} }
(void)({ const Value t145598[] = {K_65627, P14_65632, Value((-70.0)), Value(70.0), Value(9.0), Value((-3.0))}; call(G.mirror_351, undefined, t145598, uint32_t(6)); });
return undefined;
}
// function 81572
Value w10957(const Call& c) { (void)c;   const Value a2_66830 = c.fn->held_()[0]; const Value d_66828 = c.fn->held_()[1]; const double w_66831 = num(c.fn->held_()[2]);  Value __66833 = c[0]; Value e_66834 = c[1]; 
return listed({({ Value t148668 = add(a2_66830, Value((0.4 * num(d_66828)))); add(t148668, Value((1.1 * std::cos(((num(e_66834) * 0.628) + w_66831))))); }), Value((3.1 + (0.3 * std::sin(((num(e_66834) * 0.628) + w_66831)))))});
}
// blowntire 81726
Value w10974(const Call& c) { Globals& G = *now_; (void)c;     Value K_66927 = c[0]; Value q2_66928 = c[1]; Value T4_66929 = c[2]; 
Value P14_66930 = f228(K_66927, T4_66929, undefined);
(void)({ const Value t148949[] = {K_66927, q2_66928, Value(0.0), TX(1762), Value(4.6), ({ Value t148950 = G.PAINT2_2541; element(t148950, Jmod(std::fabs(num(get(q2_66928, NM(302), SITE(100578)))), 7.0)); })}; call(G.lying_2542, undefined, t148949, uint32_t(6)); });
(void)({ const Value t148951 = P14_66930; ({ const Value t148952[] = {Value((-3.4)), Value(0.34), Value(0.34), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t148951, NM(130), SITE(100579), t148952, uint32_t(4)); }); });
(void)({ const Value t148953 = P14_66930; ({ const Value t148954[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.7), Value(0.6)}), listed({Value(4.0), Value(0.0)}), listed({Value(3.4), Value(0.0)})})}), listed({Value(214.0), Value(60.0), Value(46.0)}), Value(1.6)}; invoke(t148953, NM(372), SITE(100580), t148954, uint32_t(3)); }); });
(void)({ const Value t148955[] = {K_66927, q2_66928, Value((-2.6)), made(SHAPE(7), {TX(640), Value(1.0)})}; call(G.one4_2537, undefined, t148955, uint32_t(4)); });
(void)({ const Value t148956[] = {K_66927, q2_66928, Value(5.2), made(SHAPE(7), {TX(216), Value((-1.0))}), Value(1.0)}; call(G.one4_2537, undefined, t148956, uint32_t(5)); });
return undefined;
}
// charcoal 83923
Value w11216(const Call& c) { Globals& G = *now_; (void)c;     Value K_68108 = c[0]; Value q2_68109 = c[1]; Value T4_68110 = c[2]; 
Value P14_68111 = ({ const Value t151462[] = {K_68108, q2_68109, T4_68110}; call(G.straight2_2630, undefined, t151462, uint32_t(3)); });
{ double e_68112 = 0.0;
for (; (e_68112 < 5.0); (e_68112 = (e_68112 + 1.0))) {
{
double a2_68113 = ((-1.8) + (e_68112 * 0.8)); double h4_68114 = (1.0 + (0.2 * num(({ const Value t151464 = T4_68110; ({ const Value t151465[] = {Value((e_68112 + 5.0))}; invoke(t151464, NM(313), SITE(101980), t151465, uint32_t(1)); }); }))));
(void)({ const Value t151466 = P14_68111; ({ const Value t151467[] = {listed({listed({Value((a2_68113 - 0.3)), Value(0.0)}), listed({Value((a2_68113 - 0.34)), Value((h4_68114 * 0.7))}), listed({Value((a2_68113 - 0.2)), Value(h4_68114)}), listed({Value((a2_68113 + 0.2)), Value(h4_68114)}), listed({Value((a2_68113 + 0.34)), Value((h4_68114 * 0.7))}), listed({Value((a2_68113 + 0.3)), Value(0.0)})}), ({ const Value t151468 = T4_68110; ({ const Value t151469[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; invoke(t151468, NM(74), SITE(101981), t151469, uint32_t(1)); }); })}; invoke(t151466, NM(129), SITE(101982), t151467, uint32_t(2)); }); });
(void)({ const Value t151470 = P14_68111; ({ const Value t151471[] = {listed({listed({Value((a2_68113 - 0.2)), Value(h4_68114)}), listed({Value((a2_68113 - 0.1)), Value((h4_68114 + 0.2))}), listed({Value((a2_68113 + 0.12)), Value((h4_68114 + 0.2))}), listed({Value((a2_68113 + 0.2)), Value(h4_68114)})}), ({ const Value t151472 = T4_68110; ({ const Value t151473[] = {listed({Value(46.0), Value(44.0), Value(44.0)})}; invoke(t151472, NM(74), SITE(101983), t151473, uint32_t(1)); }); })}; invoke(t151470, NM(129), SITE(101984), t151471, uint32_t(2)); }); });
}
} }
(void)({ const Value t151474[] = {K_68108, ({ const Value t151475[] = {K_68108, get(q2_68109, NM(302), SITE(101985)), Value((-1.3))}; call(G.day10_2613, undefined, t151475, uint32_t(3)); }), Value(function(w11217, "", 0, {K_68108, q2_68109}, 2))}; call(G.show_2615, undefined, t151474, uint32_t(3)); });
return undefined;
}
// brassband 83947
Value w11220(const Call& c) { Globals& G = *now_; (void)c;     Value K_68126 = c[0]; Value q2_68127 = c[1]; Value T4_68128 = c[2]; 
{ double j_68131 = 0.0;
for (; (j_68131 < 5.0); (j_68131 = (j_68131 + 1.0))) {
(void)({ const Value t151516 = K_68126; ({ const Value t151517[] = {({ Value t151518 = get(q2_68127, NM(283), SITE(102011)); add(t151518, Value((j_68131 * 1.3))); }), get(q2_68127, NM(298), SITE(102012)), ({ Obj* t151519 = object(8); copyInto(t151519, ({ const Value t151520 = K_68126; ({ const Value t151521[] = {({ Value t151522 = get(q2_68127, NM(302), SITE(102013)); add(t151522, Value(j_68131)); })}; invoke(t151520, NM(466), SITE(102014), t151521, uint32_t(1)); }); })); t151519->put(NM(116), TX(6480)); t151519->put(NM(115), TX(6612)); t151519->put(NM(183), Value(1.0)); t151519->put(NM(168), TX(6480)); t151519->put(NM(10), TX(452)); t151519->put(NM(93), Value(({ double t151523 = (num(get(K_68126, NM(90), SITE(102015))) * 3.0); (t151523 + j_68131); }))); t151519->put(NM(121), Value(1.0)); Value{t151519}; })}; invoke(t151516, NM(312), SITE(102016), t151517, uint32_t(3)); }); });
} }
Value P14_68129 = ({ const Value t151524[] = {K_68126, add(get(q2_68127, NM(283), SITE(102017)), Value(6.6)), get(q2_68127, NM(298), SITE(102018)), get(T4_68128, NM(365), SITE(102019))}; call(G.spot3_2624, undefined, t151524, uint32_t(4)); }); Value g_68130 = ({ const Value t151525 = K_68126; ({ const Value t151526[] = {({ const Value t151527 = K_68126; ({ const Value t151528[] = {({ const Value t151529 = get(K_68126, NM(97), SITE(102020)); ({ const Value t151530[] = {listed({Value(222.0), Value(176.0), Value(70.0)})}; invoke(t151529, NM(393), SITE(102021), t151530, uint32_t(1)); }); }), get(get(K_68126, NM(97), SITE(102022)), NM(287), SITE(102023)), Value(0.1)}; invoke(t151527, NM(360), SITE(102024), t151528, uint32_t(3)); }); })}; invoke(t151525, NM(359), SITE(102025), t151526, uint32_t(1)); }); });
{ double j_68132 = 0.0;
for (; (j_68132 < 4.0); (j_68132 = (j_68132 + 1.0))) {
{
Value Q_68133 = ({ const Value t151532[] = {K_68126, ({ Value t151533 = get(q2_68127, NM(283), SITE(102026)); add(t151533, Value((j_68132 * 1.3))); }), get(q2_68127, NM(298), SITE(102027)), get(T4_68128, NM(365), SITE(102028))}; call(G.spot3_2624, undefined, t151532, uint32_t(4)); });
(void)({ const Value t151534 = Q_68133; ({ const Value t151535[] = {listed({listed({listed({Value(0.12), Value(1.36)}), listed({Value(0.55), Value(1.42)})})}), g_68130, Value(Jmax(1.6, (0.06 * num(get(Q_68133, NM(361), SITE(102029))))))}; invoke(t151534, NM(372), SITE(102030), t151535, uint32_t(3)); }); });
(void)({ const Value t151536 = Q_68133; ({ const Value t151537[] = {Value(0.62), Value(1.43), Value(0.12), g_68130, Value(true)}; invoke(t151536, NM(130), SITE(102031), t151537, uint32_t(5)); }); });
}
} }
(void)({ const Value t151538 = P14_68129; ({ const Value t151539[] = {Value((-0.3)), Value(0.95), Value(0.36), ({ const Value t151540 = T4_68128; ({ const Value t151541[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t151540, NM(74), SITE(102032), t151541, uint32_t(1)); }); }), Value(true)}; invoke(t151538, NM(130), SITE(102033), t151539, uint32_t(5)); }); });
(void)({ const Value t151542 = K_68126; ({ const Value t151543[] = {add(get(q2_68127, NM(283), SITE(102034)), Value(6.1)), add(get(q2_68127, NM(298), SITE(102035)), Value(0.1)), ({ Obj* t151544 = object(4); copyInto(t151544, ({ const Value t151545 = K_68126; ({ const Value t151546[] = {add(get(q2_68127, NM(302), SITE(102036)), Value(9.0))}; invoke(t151545, NM(466), SITE(102037), t151546, uint32_t(1)); }); })); t151544->put(NM(116), TX(6480)); t151544->put(NM(115), TX(6612)); t151544->put(NM(93), Value((num(get(K_68126, NM(90), SITE(102038))) * 3.0))); Value{t151544}; })}; invoke(t151542, NM(312), SITE(102039), t151543, uint32_t(3)); }); });
return undefined;
}
// function 84341
Value w11268(const Call& c) { (void)c;   const Value K_68382 = c.fn->held_()[0]; const Value i_68383 = c.fn->held_()[1];   
{ double j_68393 = 0.0;
for (; (j_68393 < 7.0); (j_68393 = (j_68393 + 1.0))) {
{
double u_68394 = ({ double t152271 = (num(get(K_68382, NM(90), SITE(102509))) * 0.22); (t152271 + (j_68393 * 1.9)); });
(void)({ const Value t152272 = K_68382; ({ const Value t152273[] = {add(add(get(i_68383, NM(283), SITE(102510)), Value(6.0)), Value((13.0 * std::sin(u_68394)))), Value(({ double t152274 = (num(get(i_68383, NM(298), SITE(102511))) - 6.0); (t152274 + (j_68393 * 0.4)); })), ({ Obj* t152275 = object(6); copyInto(t152275, ({ const Value t152276 = K_68382; ({ const Value t152277[] = {Value(Jmod(num(({ Value t152278 = get(i_68383, NM(296), SITE(102512)); add(t152278, Value(j_68393)); })), 89.0))}; invoke(t152276, NM(466), SITE(102513), t152277, uint32_t(1)); }); })); t152275->put(NM(88), Value(0.7)); t152275->put(NM(116), TX(7423)); t152275->put(NM(115), TX(7424)); t152275->put(NM(121), Value(((std::cos(u_68394) > 0.0) ? 1.0 : (-1.0)))); t152275->put(NM(93), Value(({ double t152279 = (num(get(K_68382, NM(90), SITE(102514))) * 7.0); (t152279 + j_68393); }))); Value{t152275}; })}; invoke(t152272, NM(312), SITE(102515), t152273, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 84468
Value w11282(const Call& c) { (void)c;   const double x_68466 = num(c.fn->held_()[0]); const double R3_68467 = num(c.fn->held_()[1]);  Value q2_68471 = c[0]; 
return Value(less(element(q2_68471, 0.0), Value((x_68466 + (R3_68467 * 0.3))), 1));
}
// hand5 85598
Value f11378(double x_68938, double y_68939, double k_68940, Value q2_68941, Value P14_68935, Value S37_68934, Value mat5_68936) { 
(void)({ const Value t154005 = P14_68935; ({ const Value t154006[] = {listed({listed({listed({Value(x_68938), Value((y_68939 + (0.55 * k_68940)))}), listed({Value(x_68938), Value((y_68939 + (0.8 * k_68940)))})})}), get(S37_68934, NM(365), SITE(103683)), Value(1.4)}; invoke(t154005, NM(372), SITE(103684), t154006, uint32_t(3)); }); });
{ double e_68942 = 0.0;
for (; (e_68942 < 3.0); (e_68942 = (e_68942 + 1.0))) {
(void)({ const Value t154008 = P14_68935; ({ const Value t154009[] = {listed({listed({Value(((x_68938 - (0.3 * k_68940)) + (e_68942 * 0.02))), Value(((y_68939 + (0.42 * k_68940)) - ((e_68942 * 0.22) * k_68940)))}), listed({Value((x_68938 - (0.24 * k_68940))), Value(((y_68939 + (0.2 * k_68940)) - ((e_68942 * 0.22) * k_68940)))}), listed({Value(x_68938), Value(((y_68939 + (0.1 * k_68940)) - ((e_68942 * 0.22) * k_68940)))}), listed({Value((x_68938 + (0.24 * k_68940))), Value(((y_68939 + (0.2 * k_68940)) - ((e_68942 * 0.22) * k_68940)))}), listed({Value((x_68938 + (0.3 * k_68940))), Value(((y_68939 + (0.42 * k_68940)) - ((e_68942 * 0.22) * k_68940)))}), listed({Value(x_68938), Value(((y_68939 + (0.56 * k_68940)) - ((e_68942 * 0.22) * k_68940)))})}), ({ const Value t154010[] = {q2_68941}; call(mat5_68936, undefined, t154010, uint32_t(1)); }), Value((e_68942 < 2.0))}; invoke(t154008, NM(129), SITE(103685), t154009, uint32_t(3)); }); });
} }
return undefined;
}
// PT 86082
Value w11440(const Call& c) { Globals& G = *now_; (void)c;     Value K_69141 = c[0]; Value i_69142 = c[1]; Value T4_69143 = c[2]; 
(void)({ const double t154673 = 0.9; set(get(K_69141, NM(127), SITE(104084)), NM(147), Value(t154673), SITE(104085)); t154673; });
return ({ const Value t154674[] = {K_69141, get(T4_69143, NM(300), SITE(104086)), add(({ const Value t154675 = K_69141; ({ const Value t154676[] = {({ const Value t154677 = get(K_69141, NM(308), SITE(104087)); ({ const Value t154678[] = {get(i_69142, NM(283), SITE(104088))}; invoke(t154677, NM(481), SITE(104089), t154678, uint32_t(1)); }); }), get(i_69142, NM(298), SITE(104090))}; invoke(t154675, NM(420), SITE(104091), t154676, uint32_t(2)); }); }), Value(2.0)), get(T4_69143, NM(361), SITE(104092)), get(T4_69143, NM(92), SITE(104093))}; call(G.pen3_1566, undefined, t154674, uint32_t(5)); });
}
// function 87261
Value w11508(const Call& c) { (void)c;     Value __69638 = c[0]; Value e_69639 = c[1]; 
return listed({listed({Value(((-25.0) + (num(e_69639) * 2.2))), Value(0.0)}), listed({Value(((-25.0) + (num(e_69639) * 2.2))), Value(10.8)})});
}
// teeth 88858
Value f11629(double a2_70571, Value b_70572, Value y_70573, Value q2_70574, Value P14_70567) { 
{ double x_70575 = a2_70571;
for (; ({ double t158796 = x_70575; (t158796 < (num(b_70572) - 0.5)); }); (void)(x_70575 = (x_70575 + 1.6))) {
(void)({ const Value t158797 = P14_70567; ({ const Value t158798[] = {Value(x_70575), y_70573, Value(0.9), Value(1.0), q2_70574}; invoke(t158797, NM(259), SITE(106472), t158798, uint32_t(5)); }); });
} }
return undefined;
}
// species 89452
Value w11703(const Call& c) { (void)c;     Value r_70985 = c[0]; Value d_70986 = c[1]; 
return (less(r_70985, Value(0.3), 0) ? listed({TX(54), Value(5.0), Value(10.0)}) : (less(r_70985, Value(0.5), 0) ? listed({TX(2126), Value(3.0), Value(6.5)}) : (less(r_70985, Value(0.56), 0) ? listed({TX(7453), Value(6.0), Value(11.0)}) : (less(r_70985, Value((0.6 + (num(d_70986) * 0.02))), 0) ? listed({TX(7537), Value(6.0), Value(10.0)}) : (less(r_70985, Value(0.84), 0) ? listed({TX(1595), Value(0.5), Value(1.2)}) : listed({TX(7538), Value(1.6), Value(3.6)}))))));
}
// snowline 90447
Value w11736(const Call& c) { Globals& G = *now_; (void)c;     Value d_71021 = c[0]; 
return Value(((less(d_71021, Value(150.0), 1) && less(d_71021, Value(262.0), 0)) ? (3050.0 - (500.0 * num(({ const Value t159750[] = {Value(std::fabs((num(d_71021) - 206.0))), Value(56.0), Value(20.0)}; call(G.ease_27, undefined, t159750, uint32_t(3)); })))) : 9000.0));
}
// function 90958
Value w11802(const Call& c) { (void)c;     Value __71228 = c[0]; Value e_71229 = c[1]; 
return listed({Value(((-30.0) + (num(e_71229) * 6.0))), Value(6.8)});
}
// seaoats 92092
Value w11882(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71544 = c[0]; 
Value m3_71545 = Value(array());
{ double i_71546 = 0.0;
for (; (i_71546 < 9.0); (i_71546 = (i_71546 + 1.0))) {
{
double a2_71547 = ({ double t160883 = ((-0.6) + ((1.2 * i_71546) / 8.0)); (t160883 + (0.1 * (num(({ const Value t160882[] = {s2_71544, Value(i_71546)}; call(G.hash_28, undefined, t160882, uint32_t(2)); })) - 0.5))); }); double L2_71548 = (0.5 + (0.2 * num(({ const Value t160884[] = {s2_71544, Value(i_71546), Value(2.0)}; call(G.hash_28, undefined, t160884, uint32_t(3)); })))); double x_71549 = (std::sin(a2_71547) * L2_71548); double y_71550 = (std::cos(a2_71547) * L2_71548);
(void)({ const Value t160885 = m3_71545; ({ const Value t160886[] = {listed({listed({Value(((a2_71547 * 0.08) - 0.008)), Value(0.0)}), listed({Value(((x_71549 * 0.55) - 0.006)), Value((y_71550 * 0.7))}), listed({Value((x_71549 * 1.3)), Value((y_71550 * 0.86))}), listed({Value(((x_71549 * 0.55) + 0.01)), Value((y_71550 * 0.68))}), listed({Value(((a2_71547 * 0.08) + 0.009)), Value(0.0)})})}; invoke(t160885, NM(5), SITE(107681), t160886, uint32_t(1)); }); });
if (truthy(Jmod(i_71546, 2.0))) {
{
double h4_71551 = (0.78 + (0.2 * num(({ const Value t160887[] = {s2_71544, Value(i_71546), Value(4.0)}; call(G.hash_28, undefined, t160887, uint32_t(3)); })))); double q2_71552 = (a2_71547 * 0.5);
(void)({ const Value t160888 = m3_71545; ({ const Value t160889[] = {({ const Value t160890[] = {Value((a2_71547 * 0.05)), Value(0.0), Value((q2_71552 * 0.9)), Value(h4_71551), Value(0.004)}; call(G.stick_1577, undefined, t160890, uint32_t(5)); }), ({ const Value t160891[] = {Value(({ double t160892 = (num(s2_71544) * 3.0); (t160892 + i_71546); })), Value(((q2_71552 * 0.9) + 0.05)), Value((h4_71551 - 0.03)), Value(0.028), Value(0.075), Value(8.0), Value(0.4)}; call(G.blob_1580, undefined, t160891, uint32_t(7)); })}; invoke(t160888, NM(5), SITE(107682), t160889, uint32_t(2)); }); });
}
}
}
} }
return ({ const Value t160893[] = {m3_71545}; call(G.many_1576, undefined, t160893, uint32_t(1)); });
}
// function 92727
Value w11922(const Call& c) { (void)c;     Value y_71789 = c[0]; 
return listed({listed({Value((-17.0)), y_71789}), listed({Value((-13.0)), add(y_71789, Value(4.0))})});
}
// panthersign 93800
Value w12022(const Call& c) { Globals& G = *now_; (void)c;     Value K_72548 = c[0]; Value q2_72549 = c[1]; Value T4_72550 = c[2]; 
Value P14_72551 = ({ const Value t164015[] = {K_72548, T4_72550}; call(G.small6_2872, undefined, t164015, uint32_t(2)); });
(void)({ const Value t164016 = P14_72551; ({ const Value t164017[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.6)})})}), ({ const Value t164018 = T4_72550; ({ const Value t164019[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; invoke(t164018, NM(74), SITE(109599), t164019, uint32_t(1)); }); }), Value(1.7)}; invoke(t164016, NM(372), SITE(109600), t164017, uint32_t(3)); }); });
(void)({ const Value t164020 = P14_72551; ({ const Value t164021[] = {listed({listed({Value((-1.0)), Value(2.6)}), listed({Value(0.0), Value(3.6)}), listed({Value(1.0), Value(2.6)}), listed({Value(0.0), Value(1.6)})}), ({ const Value t164022 = T4_72550; ({ const Value t164023[] = {listed({Value(228.0), Value(186.0), Value(62.0)})}; invoke(t164022, NM(74), SITE(109601), t164023, uint32_t(1)); }); })}; invoke(t164020, NM(129), SITE(109602), t164021, uint32_t(2)); }); });
(void)({ const Value t164024 = P14_72551; ({ const Value t164025[] = {listed({listed({Value((-0.5)), Value(2.4)}), listed({Value((-0.52)), Value(2.7), Value((-0.3)), Value(2.72)}), listed({Value(0.2), Value(2.74)}), listed({Value(0.3), Value(2.86), Value(0.48), Value(2.8)}), listed({Value(0.5), Value(2.64)}), listed({Value(0.3), Value(2.56)}), listed({Value(0.3), Value(2.28)}), listed({Value(0.2), Value(2.28)}), listed({Value(0.14), Value(2.5)}), listed({Value((-0.2)), Value(2.5)}), listed({Value((-0.34)), Value(2.28)}), listed({Value((-0.42)), Value(2.28)})}), ({ const Value t164026 = K_72548; ({ const Value t164027[] = {G.BLACK18_2862, Value(0.9)}; invoke(t164026, NM(359), SITE(109603), t164027, uint32_t(2)); }); }), Value(false)}; invoke(t164024, NM(596), SITE(109604), t164025, uint32_t(3)); }); });
(void)({ const Value t164028 = P14_72551; ({ const Value t164029[] = {Value((-0.7)), Value(1.0), Value(1.4), Value(0.5), ({ const Value t164030 = T4_72550; ({ const Value t164031[] = {listed({Value(228.0), Value(186.0), Value(62.0)})}; invoke(t164030, NM(74), SITE(109605), t164031, uint32_t(1)); }); })}; invoke(t164028, NM(259), SITE(109606), t164029, uint32_t(5)); }); });
(void)({ const Value t164032 = P14_72551; ({ const Value t164033[] = {TX(7729), Value(0.0), Value(1.14), Value(0.24), ({ const Value t164034 = K_72548; ({ const Value t164035[] = {G.BLACK18_2862}; invoke(t164034, NM(359), SITE(109607), t164035, uint32_t(1)); }); })}; invoke(t164032, NM(60), SITE(109608), t164033, uint32_t(5)); }); });
return undefined;
}
// glassboats 95609
Value w12141(const Call& c) { Globals& G = *now_; (void)c;     Value K_73318 = c[0]; Value i_73319 = c[1]; Value T4_73320 = c[2]; 
Value P14_73321 = ({ const Value t166268[] = {K_73318, ({ const Value t166269 = K_73318; ({ const Value t166270[] = {get(i_73319, NM(283), SITE(110882)), Value(90.0)}; invoke(t166269, NM(419), SITE(110883), t166270, uint32_t(2)); }); }), ({ const Value t166271 = K_73318; ({ const Value t166272[] = {({ const Value t166273 = get(K_73318, NM(287), SITE(110884)); ({ const Value t166274[] = {get(i_73319, NM(283), SITE(110885)), Value(90.0)}; invoke(t166273, NM(6), SITE(110886), t166274, uint32_t(2)); }); }), Value(90.0)}; invoke(t166271, NM(420), SITE(110887), t166272, uint32_t(2)); }); }), Value(({ Value t166275 = get(K_73318, NM(101), SITE(110888)); (num(t166275) / num(add(Value(90.0), get(K_73318, NM(409), SITE(110889))))); })), get(T4_73320, NM(92), SITE(110890))}; call(G.pen3_1566, undefined, t166268, uint32_t(5)); }); const Value t166276 = T4_73320; needObject(t166276); Value mat5_73322 = get(t166276, NM(366), SITE(110891)); Value r_73323 = get(t166276, NM(313), SITE(110892));
(void)({ const Value t166277[] = {K_73318, P14_73321, Value((-22.0)), Value(0.0), Value(7.0), Value(3.0), ({ const Value t166278[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_73322, undefined, t166278, uint32_t(1)); }), ({ const Value t166279[] = {listed({Value(88.0), Value(130.0), Value(104.0)})}; call(mat5_73322, undefined, t166279, uint32_t(1)); }), Value(double(i32(num(get(i_73319, NM(296), SITE(110893)))) & i32(1023.0)))}; call(G.cabin_2974, undefined, t166277, uint32_t(9)); });
(void)({ const Value t166280 = P14_73321; ({ const Value t166281[] = {TX(7775), Value((-18.5)), Value(3.3), Value(0.55), ({ const Value t166282[] = {listed({Value(60.0), Value(82.0), Value(72.0)})}; call(mat5_73322, undefined, t166282, uint32_t(1)); })}; invoke(t166280, NM(60), SITE(110894), t166281, uint32_t(5)); }); });
for (Walk t166283(listed({Value((-28.0)), Value((-10.0)), Value(14.0), Value(24.0)})); t166283.next();) { Value x_73324 = t166283.now();
(void)({ double t166286 = (13.0 + (5.0 * num(({ const Value t166284[] = {add(x_73324, Value(40.0))}; call(r_73323, undefined, t166284, uint32_t(1)); })))); double t166287 = double(i32(num(add(get(i_73319, NM(296), SITE(110895)), x_73324))) & i32(1023.0)); Value t166288 = ({ const Value t166285[] = {(truthy(double(i32(num(x_73324)) & i32(4.0))) ? G.OAK_2932 : G.LEAF3_2931)}; call(mat5_73322, undefined, t166285, uint32_t(1)); }); f3641(K_73318, P14_73321, x_73324, Value(t166286), Value(t166287), t166288, (truthy(double(i32(num(x_73324)) & i32(4.0))) ? TX(2139) : TX(2145))); });
}
{ double e_73325 = 0.0;
for (; (e_73325 < 2.0); (e_73325 = (e_73325 + 1.0))) {
{
double z_73326 = (70.0 - (e_73325 * 6.0)); const Value t166294 = listOf(({ const Value t166290[] = {({ Value t166293 = ({ Value t166292 = get(K_73318, NM(90), SITE(110896)); add(t166292, Value((num(({ const Value t166291[] = {Value(e_73325)}; call(r_73323, undefined, t166291, uint32_t(1)); })) * 80.0))); }); add(t166293, Value((e_73325 * 50.0))); }), Value(1.0), Value(26.0)}; call(G.turn2_2904, undefined, t166290, uint32_t(3)); })); Value u_73327 = element(t166294, 0.0); Value dir_73328 = element(t166294, 1.0); Value X_73329 = ({ Value t166295 = add(get(i_73319, NM(283), SITE(110897)), u_73327); add(t166295, Value((e_73325 * 6.0))); }); Value Q_73330 = ({ const Value t166296[] = {K_73318, ({ const Value t166297 = K_73318; ({ const Value t166298[] = {X_73329, Value(z_73326)}; invoke(t166297, NM(419), SITE(110898), t166298, uint32_t(2)); }); }), ({ const Value t166299 = K_73318; ({ const Value t166300[] = {({ const Value t166301[] = {K_73318, X_73329}; call(G.levOf_2964, undefined, t166301, uint32_t(2)); }), Value(z_73326)}; invoke(t166299, NM(420), SITE(110899), t166300, uint32_t(2)); }); }), Value(({ Value t166302 = get(K_73318, NM(101), SITE(110900)); (num(t166302) / num(add(Value(z_73326), get(K_73318, NM(409), SITE(110901))))); })), get(T4_73320, NM(92), SITE(110902)), dir_73328}; call(G.pen3_1566, undefined, t166296, uint32_t(6)); }); Value q2_73331 = ({ const Value t166303[] = {({ Value t166304 = listed({listed({Value(88.0), Value(130.0), Value(104.0)}), listed({Value(176.0), Value(84.0), Value(70.0)})}); element(t166304, e_73325); })}; call(mat5_73322, undefined, t166303, uint32_t(1)); });
(void)({ const Value t166305 = Q_73330; ({ const Value t166306[] = {listed({listed({Value((-7.4)), Value(0.0)}), listed({Value((-8.0)), Value(1.0)}), listed({Value(7.4), Value(1.1)}), listed({Value(9.0), Value(1.2), Value(8.0), Value(0.1)})}), ({ const Value t166307[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_73322, undefined, t166307, uint32_t(1)); })}; invoke(t166305, NM(596), SITE(110903), t166306, uint32_t(2)); }); });
(void)({ const Value t166308 = Q_73330; ({ const Value t166309[] = {Value((-7.4)), Value(0.5), Value(15.0), Value(0.3), q2_73331, Value(false)}; invoke(t166308, NM(259), SITE(110904), t166309, uint32_t(6)); }); });
{ double k_73332 = 0.0;
for (; (k_73332 < 7.0); (k_73332 = (k_73332 + 1.0))) {
(void)({ const Value t166311[] = {K_73318, Q_73330, Value(((-5.6) + (k_73332 * 1.7))), Value(0.95), ({ const Value t166312[] = {({ Value t166314 = G.SHADE_2867; element(t166314, Jmod(num(({ double t166313 = k_73332; add(Value(t166313), get(i_73319, NM(296), SITE(110905))); })), 6.0)); })}; call(mat5_73322, undefined, t166312, uint32_t(1)); }), ({ const Value t166315[] = {({ Value t166316 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t166316, Jmod(k_73332, 3.0)); })}; call(mat5_73322, undefined, t166315, uint32_t(1)); })}; call(G.body_2945, undefined, t166311, uint32_t(6)); });
} }
(void)({ const Value t166317 = Q_73330; ({ const Value t166318[] = {({ const Value t166319[] = {Q_73330, Value((-7.0)), Value(6.6), Value(4.0), Value(1.0), Value(3.0)}; call(G.rows__2975, undefined, t166319, uint32_t(6)); }), ({ const Value t166320[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_73322, undefined, t166320, uint32_t(1)); }), Value(1.4)}; invoke(t166317, NM(372), SITE(110906), t166318, uint32_t(3)); }); });
(void)({ const Value t166321 = Q_73330; ({ const Value t166322[] = {listed({listed({Value((-7.8)), Value(2.9)}), listed({Value((-7.0)), Value(3.4)}), listed({Value(6.8), Value(3.4)}), listed({Value(7.6), Value(2.9)})}), q2_73331}; invoke(t166321, NM(129), SITE(110907), t166322, uint32_t(2)); }); });
(void)({ const Value t166323 = Q_73330; ({ const Value t166324[] = {listed({({ const Value t166325 = global(NM(319), SITE(110908)); ({ const Value t166326[] = {made(SHAPE(14), {Value(24.0)}), Value(function(w12142, "", 2, {}, 2))}; invoke(t166325, NM(320), SITE(110909), t166326, uint32_t(2)); }); })}), ({ const Value t166327[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_73322, undefined, t166327, uint32_t(1)); }), Value(1.0)}; invoke(t166323, NM(372), SITE(110910), t166324, uint32_t(3)); }); });
(void)({ const Value t166328[] = {K_73318, Q_73330, listed({listed({Value((-6.0)), Value(2.7)}), listed({Value(6.0), Value(2.7)})}), G.WARM19_2928, Value(1.0), Value(2.0)}; call(G.lampRow_1616, undefined, t166328, uint32_t(6)); });
}
} }
return undefined;
}
// S0 96132
Value w12198(const Call& c) { Globals& G = *now_; (void)c;     Value K_73695 = c[0]; Value T4_73696 = c[1]; Value t167591 = c[2]; if (t167591.undef()) t167591 = Value(1.0); Value dir_73697 = t167591; 
(void)({ const double t167592 = 0.9; set(get(K_73695, NM(127), SITE(111575)), NM(147), Value(t167592), SITE(111576)); t167592; });
return ({ const Value t167593[] = {K_73695, get(T4_73696, NM(0), SITE(111577)), get(T4_73696, NM(33), SITE(111578)), get(T4_73696, NM(361), SITE(111579)), get(T4_73696, NM(365), SITE(111580)), dir_73697}; call(G.pen3_1566, undefined, t167593, uint32_t(6)); });
}
// function 97044
Value w12294(const Call& c) { (void)c;     Value e_74139 = c[0]; 
return Value(less(get(e_74139, NM(79), SITE(112188)), Value(0.3), 1));
}
// species 97442
Value w12317(const Call& c) { (void)c;     Value r_74162 = c[0]; 
return (less(r_74162, Value(0.7), 0) ? listed({TX(2139), Value(11.0), Value(18.0)}) : (less(r_74162, Value(0.86), 0) ? listed({TX(7818), Value(14.0), Value(22.0)}) : listed({TX(2145), Value(6.0), Value(10.0)})));
}
// lantern 97994
Value w12351(const Call& c) { Globals& G = *now_; (void)c;     Value K_74282 = c[0]; Value P14_74283 = c[1]; Value x_74284 = c[2]; Value t168849 = c[3]; if (t168849.undef()) t168849 = Value(1.9); Value h4_74285 = t168849; Value t168850 = c[4]; if (t168850.undef()) t168850 = listed({Value(164.0), Value(162.0), Value(152.0)}); Value q2_74286 = t168850; 
Value f3_74287 = ({ const Value t168852 = ({ const Value t168851[] = {K_74282}; call(G.near6_1563, undefined, t168851, uint32_t(1)); }); ({ const Value t168853[] = {q2_74286}; call(t168852, undefined, t168853, uint32_t(1)); }); }); double k_74288 = (num(h4_74285) / 1.9); Value n3_74289 = ({ const Value t168854[] = {K_74282}; call(G.eve_1652, undefined, t168854, uint32_t(1)); });
(void)({ const Value t168855 = P14_74283; ({ const Value t168856[] = {Value((num(x_74284) - (0.34 * k_74288))), Value(0.0), Value((0.68 * k_74288)), Value((0.2 * k_74288)), f3_74287}; invoke(t168855, NM(259), SITE(112295), t168856, uint32_t(5)); }); });
(void)({ const Value t168857 = P14_74283; ({ const Value t168858[] = {Value((num(x_74284) - (0.11 * k_74288))), Value((0.2 * k_74288)), Value((0.22 * k_74288)), Value((0.8 * k_74288)), f3_74287}; invoke(t168857, NM(259), SITE(112296), t168858, uint32_t(5)); }); });
(void)({ const Value t168859 = P14_74283; ({ const Value t168860[] = {Value((num(x_74284) - (0.28 * k_74288))), Value((1.0 * k_74288)), Value((0.56 * k_74288)), Value((0.14 * k_74288)), f3_74287}; invoke(t168859, NM(259), SITE(112297), t168860, uint32_t(5)); }); });
(void)({ const Value t168861 = P14_74283; ({ const Value t168862[] = {Value((num(x_74284) - (0.2 * k_74288))), Value((1.14 * k_74288)), Value((0.4 * k_74288)), Value((0.34 * k_74288)), ({ const Value t168863 = K_74282; ({ const Value t168864[] = {({ const Value t168865 = K_74282; ({ const Value t168866[] = {({ const Value t168867 = get(K_74282, NM(97), SITE(112298)); ({ const Value t168868[] = {listed({Value(120.0), Value(116.0), Value(104.0)})}; invoke(t168867, NM(393), SITE(112299), t168868, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), n3_74289}; invoke(t168865, NM(360), SITE(112300), t168866, uint32_t(3)); }); })}; invoke(t168863, NM(359), SITE(112301), t168864, uint32_t(1)); }); })}; invoke(t168861, NM(259), SITE(112302), t168862, uint32_t(5)); }); });
(void)({ const Value t168869 = P14_74283; ({ const Value t168870[] = {listed({listed({Value((num(x_74284) - (0.46 * k_74288))), Value((1.5 * k_74288))}), listed({Value((num(x_74284) - (0.34 * k_74288))), Value((1.5 * k_74288))}), listed({Value((num(x_74284) - (0.08 * k_74288))), Value((1.74 * k_74288))}), listed({x_74284, Value((1.94 * k_74288))}), listed({add(x_74284, Value((0.08 * k_74288))), Value((1.74 * k_74288))}), listed({add(x_74284, Value((0.34 * k_74288))), Value((1.5 * k_74288))}), listed({add(x_74284, Value((0.46 * k_74288))), Value((1.5 * k_74288))}), listed({add(x_74284, Value((0.42 * k_74288))), Value((1.44 * k_74288))}), listed({Value((num(x_74284) - (0.42 * k_74288))), Value((1.44 * k_74288))})}), f3_74287}; invoke(t168869, NM(129), SITE(112303), t168870, uint32_t(2)); }); });
if (less(n3_74289, Value(0.04), 1)) {
(void)({ const Value t168871[] = {K_74282, ({ const Value t168872 = P14_74283; ({ const Value t168873[] = {x_74284}; invoke(t168872, NM(300), SITE(112304), t168873, uint32_t(1)); }); }), ({ const Value t168874 = P14_74283; ({ const Value t168875[] = {Value((1.3 * k_74288))}; invoke(t168874, NM(367), SITE(112305), t168875, uint32_t(1)); }); }), Value((1.6 * num(get(P14_74283, NM(361), SITE(112306))))), G.WARM8_1633, Value((0.4 * num(n3_74289)))}; call(G.glow_1567, undefined, t168871, uint32_t(6)); });
}
return undefined;
}
// function 100099
Value w12475(const Call& c) { Globals& G = *now_; (void)c;     Value v_75195 = c[0]; 
return ({ const Value t171343 = ({ const Value t171341 = Value(Jround(num(({ const Value t171340[] = {v_75195, Value(0.0), Value(255.0)}; call(G.clamp_24, undefined, t171340, uint32_t(3)); })))); ({ const Value t171342[] = {Value(16.0)}; invoke(t171341, NM(963), SITE(113589), t171342, uint32_t(1)); }); }); ({ const Value t171344[] = {Value(2.0), TX(33)}; invoke(t171343, NM(964), SITE(113590), t171344, uint32_t(2)); }); });
}
// mirror 100239
Value w12494(const Call& c) { Globals& G = *now_; (void)c;     Value K_75287 = c[0]; Value q2_75288 = c[1]; Value T4_75289 = c[2]; 
Value P14_75290 = ({ const Value t171571[] = {K_75287, T4_75289}; call(G.at7_3092, undefined, t171571, uint32_t(2)); }); Value f3_75291 = ({ const Value t171572[] = {K_75287}; call(G.near6_1563, undefined, t171572, uint32_t(1)); }); Value o_75292 = listed({Value(236.0), Value(128.0), Value(44.0)}); double two6_75293 = (less(({ const Value t171573 = T4_75289; ({ const Value t171574[] = {Value(1.0)}; invoke(t171573, NM(313), SITE(113692), t171574, uint32_t(1)); }); }), Value(0.4), 0) ? 2.0 : 1.0);
(void)({ const Value t171575 = P14_75290; ({ const Value t171576[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.9)})})}), ({ const Value t171577[] = {o_75292}; call(f3_75291, undefined, t171577, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(P14_75290, NM(361), SITE(113693))))))}; invoke(t171575, NM(372), SITE(113694), t171576, uint32_t(3)); }); });
{ double e_75294 = 0.0;
for (; (e_75294 < two6_75293); (e_75294 = (e_75294 + 1.0))) {
{
double a2_75295 = ((two6_75293 == 1.0) ? 0.0 : (truthy(e_75294) ? 0.42 : (-0.42)));
(void)({ const Value t171579 = P14_75290; ({ const Value t171580[] = {Value(a2_75295), Value(2.9), Value(0.42), ({ const Value t171581[] = {o_75292}; call(f3_75291, undefined, t171581, uint32_t(1)); })}; invoke(t171579, NM(130), SITE(113695), t171580, uint32_t(4)); }); });
(void)({ const Value t171582 = P14_75290; ({ const Value t171583[] = {Value(a2_75295), Value(2.9), Value(0.35), ({ const Value t171584 = K_75287; ({ const Value t171585[] = {({ const Value t171586 = K_75287; ({ const Value t171587[] = {get(get(K_75287, NM(97), SITE(113696)), NM(399), SITE(113697)), ({ const Value t171588 = get(K_75287, NM(97), SITE(113698)); ({ const Value t171589[] = {listed({Value(150.0), Value(170.0), Value(180.0)})}; invoke(t171588, NM(393), SITE(113699), t171589, uint32_t(1)); }); }), Value(0.4)}; invoke(t171586, NM(360), SITE(113700), t171587, uint32_t(3)); }); })}; invoke(t171584, NM(359), SITE(113701), t171585, uint32_t(1)); }); }), Value(false)}; invoke(t171582, NM(130), SITE(113702), t171583, uint32_t(5)); }); });
(void)({ const Value t171590 = P14_75290; ({ const Value t171591[] = {listed({listed({Value((a2_75295 - 0.33)), Value(2.8)}), listed({Value((a2_75295 + 0.33)), Value(2.86)}), listed({Value((a2_75295 + 0.2)), Value(2.62)}), listed({Value((a2_75295 - 0.2)), Value(2.6)})}), ({ const Value t171592 = K_75287; ({ const Value t171593[] = {({ const Value t171594 = K_75287; ({ const Value t171595[] = {get(get(K_75287, NM(97), SITE(113703)), NM(287), SITE(113704)), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.3)}; invoke(t171594, NM(360), SITE(113705), t171595, uint32_t(3)); }); })}; invoke(t171592, NM(359), SITE(113706), t171593, uint32_t(1)); }); }), Value(false)}; invoke(t171590, NM(129), SITE(113707), t171591, uint32_t(3)); }); });
}
} }
(void)({ const Value t171596 = P14_75290; ({ const Value t171597[] = {Value((-0.3)), Value(2.12), Value(0.6), Value(0.18), ({ const Value t171598[] = {listed({Value(240.0), Value(200.0), Value(60.0)})}; call(f3_75291, undefined, t171598, uint32_t(1)); })}; invoke(t171596, NM(259), SITE(113708), t171597, uint32_t(5)); }); });
return undefined;
}
// cats 100292
Value w12499(const Call& c) { Globals& G = *now_; (void)c;     Value K_75324 = c[0]; Value q2_75325 = c[1]; Value T4_75326 = c[2]; 
double n3_75327 = (1.0 + double(i32((num(({ const Value t171698 = T4_75326; ({ const Value t171699[] = {Value(1.0)}; invoke(t171698, NM(313), SITE(113760), t171699, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value C3_75328 = listed({TX(7926), TX(232), TX(1871), TX(6922), TX(7927)});
{ Box* e_75330 = box(Value(0.0));
for (bool t171700 = false;; t171700 = true) { if (t171700) { e_75330 = box(e_75330->v); (e_75330->v = Value((num(e_75330->v) + 1.0)));
 } if (!less(e_75330->v, Value(n3_75327), 0)) break;
{
bool w_75331 = less(({ const Value t171701 = T4_75326; ({ const Value t171702[] = {add(Value(3.0), e_75330->v)}; invoke(t171701, NM(313), SITE(113761), t171702, uint32_t(1)); }); }), Value(0.35), 0);
if (w_75331) {
(void)({ const Value t171703[] = {K_75324, get(q2_75325, NM(283), SITE(113762)), get(q2_75325, NM(298), SITE(113763)), ({ double t171704 = (num(get(q2_75325, NM(302), SITE(113764))) * 3.0); add(Value(t171704), e_75330->v); }), Value(14.0), Value(0.5), Value(object()), Value(function(w12500, "", 3, {K_75324, q2_75325, C3_75328, Value(reinterpret_cast<uint64_t>(e_75330), 0)}, 2))}; call(G.goes_3057, undefined, t171703, uint32_t(8)); });
} else {
(void)({ const Value t171705 = K_75324; ({ const Value t171706[] = {TX(1283), ({ Value t171707 = get(q2_75325, NM(283), SITE(113765)); add(t171707, Value(((num(e_75330->v) - (n3_75327 / 2.0)) * 0.9))); }), get(q2_75325, NM(298), SITE(113766)), made(SHAPE(1462), {Value((less(({ const Value t171708 = T4_75326; ({ const Value t171709[] = {add(Value(6.0), e_75330->v)}; invoke(t171708, NM(313), SITE(113767), t171709, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), element(C3_75328, ({ const Value t171710[] = {({ Value t171711 = get(q2_75325, NM(302), SITE(113768)); add(t171711, e_75330->v); }), Value(5.0)}; call(G.mod2_1706, undefined, t171710, uint32_t(2)); }))})}; invoke(t171705, NM(923), SITE(113769), t171706, uint32_t(4)); }); });
}
}
} }
Value P14_75329 = ({ const Value t171712[] = {K_75324, T4_75326}; call(G.at7_3092, undefined, t171712, uint32_t(2)); });
(void)({ const Value t171713 = P14_75329; ({ const Value t171714[] = {listed({listed({listed({Value((-1.4)), Value(0.5)}), listed({Value(1.4), Value(0.5)})}), listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(0.5)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(0.5)})})}), ({ const Value t171716 = ({ const Value t171715[] = {K_75324}; call(G.near6_1563, undefined, t171715, uint32_t(1)); }); ({ const Value t171717[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(t171716, undefined, t171717, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(P14_75329, NM(361), SITE(113770))))))}; invoke(t171713, NM(372), SITE(113771), t171714, uint32_t(3)); }); });
return undefined;
}
// routesign 100330
Value w12507(const Call& c) { Globals& G = *now_; (void)c;     Value K_75361 = c[0]; Value q2_75362 = c[1]; Value T4_75363 = c[2]; 
Value P14_75364 = ({ const Value t171796[] = {K_75361, T4_75363}; call(G.at7_3092, undefined, t171796, uint32_t(2)); }); Value f3_75365 = ({ const Value t171797[] = {K_75361}; call(G.near6_1563, undefined, t171797, uint32_t(1)); }); const Value t171800 = listOf(({ Value t171799 = G.ROUTES_3106; element(t171799, ({ const Value t171798[] = {get(q2_75362, NM(302), SITE(113831)), Value(8.0)}; call(G.mod2_1706, undefined, t171798, uint32_t(2)); })); })); Value near1_75366 = element(t171800, 0.0); Value far1_75367 = element(t171800, 1.0); Value gap3_75368 = element(t171800, 2.0); Value no_75369 = element(t171800, 3.0); Value n3_75370 = ({ Value t171802; t171802 = ({ const Value t171806 = ({ Value t171805 = get(get(get(K_75361, NM(308), SITE(113832)), NM(287), SITE(113833)), NM(507), SITE(113834)); element(t171805, get(({ const Value t171803 = get(K_75361, NM(308), SITE(113835)); ({ const Value t171804[] = {get(q2_75362, NM(283), SITE(113836))}; invoke(t171803, NM(6), SITE(113837), t171804, uint32_t(1)); }); }), NM(491), SITE(113838))); }); if (t171806.none()) goto L171801; get(t171806, NM(529), SITE(113839)); }); L171801: t171802; });
double w_75371 = 3.4; Value col_75372 = (truthy(n3_75370) ? listed({Value(18.0), Value(110.0), Value(72.0)}) : listed({Value(28.0), Value(82.0), Value(160.0)})); Value W6_75373 = ({ const Value t171807[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_75365, undefined, t171807, uint32_t(1)); });
(void)({ const Value t171808 = P14_75364; ({ const Value t171809[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(4.0)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(4.0)})})}), ({ const Value t171810[] = {listed({Value(180.0), Value(184.0), Value(184.0)})}; call(f3_75365, undefined, t171810, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(get(P14_75364, NM(361), SITE(113840))))))}; invoke(t171808, NM(372), SITE(113841), t171809, uint32_t(3)); }); });
(void)({ const Value t171811[] = {K_75361, P14_75364, Value(((-w_75371) / 2.0)), Value(2.3), Value(w_75371), Value(1.7), col_75372}; call(G.blue_3103, undefined, t171811, uint32_t(7)); });
{ double e_75374 = 0.0;
for (; (e_75374 < 2.0); (e_75374 = (e_75374 + 1.0))) {
{
const Value t171814 = listOf(({ Value t171813 = G.PLACES4_3105; element(t171813, (truthy(e_75374) ? far1_75367 : near1_75366)); })); Value jp_75375 = element(t171814, 0.0); Value en_75376 = element(t171814, 1.0); double y_75377 = (3.32 - (e_75374 * 0.74)); double km_75378 = ({ double t171816 = (3.0 + double(i32((num(({ const Value t171815[] = {get(q2_75362, NM(302), SITE(113842)), Value(8.0)}; call(G.hash_28, undefined, t171815, uint32_t(2)); })) * 40.0)) | i32(0.0))); (t171816 + (e_75374 * num(gap3_75368))); });
(void)({ const Value t171817 = P14_75364; ({ const Value t171818[] = {jp_75375, Value((-1.5)), Value(y_75377), Value(0.42), W6_75373, TX(35)}; invoke(t171817, NM(60), SITE(113843), t171818, uint32_t(6)); }); });
(void)({ const Value t171819 = P14_75364; ({ const Value t171820[] = {en_75376, Value((-0.42)), Value((y_75377 + 0.04)), Value(0.22), W6_75373, TX(35)}; invoke(t171819, NM(60), SITE(113844), t171820, uint32_t(6)); }); });
(void)({ const Value t171821 = P14_75364; ({ const Value t171822[] = {add(Value(km_75378), TX(26)), Value(1.52), Value(y_75377), Value(0.36), W6_75373, TX(32)}; invoke(t171821, NM(60), SITE(113845), t171822, uint32_t(6)); }); });
}
} }
(void)({ const Value t171823 = P14_75364; ({ const Value t171824[] = {listed({listed({listed({Value((-1.2)), Value(2.02)}), listed({Value(1.2), Value(2.02)})})}), ({ const Value t171825[] = {listed({Value(180.0), Value(184.0), Value(184.0)})}; call(f3_75365, undefined, t171825, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(get(P14_75364, NM(361), SITE(113846))))))}; invoke(t171823, NM(372), SITE(113847), t171824, uint32_t(3)); }); });
(void)({ const Value t171826 = P14_75364; ({ const Value t171827[] = {listed({listed({Value((-0.36)), Value(2.16)}), listed({Value(0.36), Value(2.16)}), listed({Value(0.3), Value(1.8)}), listed({Value(0.0), Value(1.5)}), listed({Value((-0.3)), Value(1.8)})}), ({ const Value t171828[] = {listed({Value(28.0), Value(82.0), Value(160.0)})}; call(f3_75365, undefined, t171828, uint32_t(1)); })}; invoke(t171826, NM(129), SITE(113848), t171827, uint32_t(2)); }); });
(void)({ const Value t171829 = P14_75364; ({ const Value t171830[] = {Value(toStr(no_75369)), Value(0.0), Value(1.78), Value(0.27), W6_75373}; invoke(t171829, NM(60), SITE(113849), t171830, uint32_t(5)); }); });
return undefined;
}
// cut3 102645
Value f12695(Value e_76376, Value yaw_76340) { Globals& G = *now_; 
return listed({({ const Value t174530[] = {Value((num(yaw_76340) - num(get(e_76376, NM(80), SITE(115613)))))}; call(G.wrap_3171, undefined, t174530, uint32_t(1)); }), Value(0.0), Value(({ Value t174531 = get(e_76376, NM(407), SITE(115614)); (num(t174531) / num(get(e_76376, NM(746), SITE(115615)))); })), Value(({ Value t174532 = get(e_76376, NM(407), SITE(115616)); (num(t174532) / num(get(e_76376, NM(2988), SITE(115617)))); }))});
}
// hex5 103038
Value w12733(const Call& c) { (void)c;     Value s2_76514 = c[0]; 
return ({ const Value t174753 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t174754[] = {Value(function(w12734, "", 1, {s2_76514}, 2))}; invoke(t174753, NM(41), SITE(115735), t174754, uint32_t(1)); }); });
}
// pane4 104539
Value w12810(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76740 = c[0]; Value d_76741 = c[1]; Value y02_76742 = c[2]; Value y12_76743 = c[3]; Value t175446 = c[4]; if (t175446.undef()) t175446 = Value(1.2); Value f3_76744 = t175446; 
(void)({ const Value t175447 = P14_76740; ({ const Value t175448[] = {d_76741, Value((2.0 * num(f3_76744))), TX(1435), Value(1.0)}; invoke(t175447, NM(1710), SITE(115949), t175448, uint32_t(4)); }); });
(void)({ const Value t175449 = P14_76740; ({ const Value t175450[] = {d_76741, y02_76742, y12_76743, listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), G.SKY3_3214})})}; invoke(t175449, NM(1711), SITE(115950), t175450, uint32_t(4)); }); });
return undefined;
}
// function 105436
Value w12873(const Call& c) { (void)c;   const Value P14_76907 = c.fn->held_()[0]; const Value s2_76908 = c.fn->held_()[1];   
return ({ double t176491 = ((-num(s2_76908)) * 38.0); Value t176492 = listed({Value(104.0), Value(96.0), Value(68.0)}); Value t176493 = listed({Value(104.0), Value(70.0), Value(50.0)}); f4066(P14_76907, Value(t176491), Value(172.0), 1.0, t176492, t176493, ({ 0.0; undefined; }), Value(true)); });
}
// nose 106624
Value w12963(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77105 = c[0]; 
(void)({ const Value t177644 = P14_77105; ({ const Value t177645[] = {({ const Value t177646[] = {Value((-100.0)), Value(72.0), Value(100.0), Value(232.0)}; call(G.bx_3204, undefined, t177646, uint32_t(4)); }), TX(1435), Value(0.3)}; invoke(t177644, NM(101), SITE(116565), t177645, uint32_t(3)); }); });
(void)f4089(P14_77105, made(SHAPE(1884), {Value(90.0), Value(38.0), Value(230.0), TX(32), listed({Value(136.0), Value(80.0), Value(208.0), Value(74.0), Value(9.0), Value((-1.4)), Value(1.4)}), Value(174.0), Value(0.95), listed({Value(92.0), Value(104.0), Value(40.0), Value(44.0), Value(2.0)}), listed({Value(38.0), Value(66.0), TX(2318)}), Value(function(w12964, "lamps", 1, {}, 0)), Value(0.0)}));
(void)({ const Value t177647[] = {P14_77105, Value(53.0), TX(2315), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate3_5877, undefined, t177647, uint32_t(5)); });
(void)({ const Value t177648[] = {P14_77105, Value(86.0), Value(278.0), TX(1437)}; call(G.tops_3283, undefined, t177648, uint32_t(4)); });
return undefined;
}
// regolith 108271
Value w13083(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77436 = c[0]; Value w_77437 = c[1]; Value y_77438 = c[2]; Value h4_77439 = c[3]; 
Value d_77440 = glue({TX(2295), Value((-num(w_77437))), TX(25), y_77438, TX(2312), Value(((-num(w_77437)) * 0.8)), TX(25), add(y_77438, Value((num(h4_77439) * 0.62))), TX(335), Value(((-num(w_77437)) * 0.42)), TX(25), add(y_77438, Value((num(h4_77439) * 0.8))), TX(335), Value(((-num(w_77437)) * 0.12)), TX(25), add(y_77438, h4_77439), TX(2312), Value((num(w_77437) * 0.2)), TX(25), add(y_77438, Value((num(h4_77439) * 1.02))), TX(335), Value((num(w_77437) * 0.52)), TX(25), add(y_77438, Value((num(h4_77439) * 0.78))), TX(335), Value((num(w_77437) * 0.7)), TX(25), add(y_77438, Value((num(h4_77439) * 0.52))), TX(2312), Value((num(w_77437) * 0.84)), TX(25), add(y_77438, Value((num(h4_77439) * 0.36))), TX(335), Value((num(w_77437) * 0.94)), TX(25), add(y_77438, Value((num(h4_77439) * 0.2))), TX(335), w_77437, TX(25), y_77438, TX(2297)});
(void)({ const Value t179620 = P14_77436; ({ const Value t179621[] = {d_77440, listed({Value(128.0), Value(126.0), Value(120.0)})}; invoke(t179620, NM(101), SITE(117216), t179621, uint32_t(2)); }); });
(void)({ const Value t179622[] = {P14_77436, d_77440, Value(function(w13084, "", 0, {w_77437, y_77438, h4_77439, P14_77436}, 2))}; call(G.inside7_3211, undefined, t179622, uint32_t(3)); });
(void)({ const Value t179623 = P14_77436; ({ const Value t179624[] = {d_77440, y_77438, add(y_77438, h4_77439), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(1.0), TX(1578), Value(0.08)})})}; invoke(t179623, NM(362), SITE(117217), t179624, uint32_t(4)); }); });
return undefined;
}
// lid 108509
Value w13105(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77480 = c[0]; 
(void)({ const Value t179880 = P14_77480; ({ const Value t179881[] = {({ const Value t179882[] = {Value((-28.0)), Value(60.0), Value(28.0), Value(65.0)}; call(G.bx_3204, undefined, t179882, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t179880, NM(101), SITE(117291), t179881, uint32_t(3)); }); });
return undefined;
}
// rear 110719
Value w13202(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78014 = c[0]; 
Value B8_78015 = ({ const Value t184095[] = {G.S42_3350, TX(9165)}; call(G.hull4_3335, undefined, t184095, uint32_t(2)); });
(void)({ const Value t184096 = P14_78014; ({ const Value t184097[] = {Value(81.6), Value(37.6), Value(31.5)}; invoke(t184096, NM(650), SITE(118742), t184097, uint32_t(3)); }); });
(void)({ const Value t184098 = P14_78014; ({ const Value t184099[] = {({ const Value t184100[] = {TX(9166)}; call(G.m_3334, undefined, t184100, uint32_t(1)); }), TX(1435)}; invoke(t184098, NM(101), SITE(118743), t184099, uint32_t(2)); }); });
(void)({ const Value t184101 = P14_78014; ({ const Value t184102[] = {B8_78015}; invoke(t184101, NM(101), SITE(118744), t184102, uint32_t(1)); }); });
(void)({ const Value t184103[] = {P14_78014, B8_78015, Value(197.0), Value(127.6), Value(30.0), Value(66.0)}; call(G.round10_3338, undefined, t184103, uint32_t(6)); });
(void)({ const Value t184104 = P14_78014; ({ const Value t184105[] = {({ const Value t184106[] = {TX(9167)}; call(G.s_3333, undefined, t184106, uint32_t(1)); }), Value(97.0), Value(124.0), listed({listed({Value(0.0), TX(1368), Value(0.02)}), listed({Value(0.6), TX(1368), Value(0.22)}), listed({Value(1.0), TX(1368), Value(0.42)})})}; invoke(t184104, NM(1711), SITE(118745), t184105, uint32_t(4)); }); });
Value G14_78016 = ({ const Value t184107[] = {TX(9168)}; call(G.m_3334, undefined, t184107, uint32_t(1)); });
(void)({ const Value t184108 = P14_78014; ({ const Value t184109[] = {G14_78016, TX(1435)}; invoke(t184108, NM(101), SITE(118746), t184109, uint32_t(2)); }); });
(void)({ const Value t184110 = P14_78014; ({ const Value t184111[] = {({ const Value t184112[] = {TX(9169)}; call(G.m_3334, undefined, t184112, uint32_t(1)); }), Value(99.0), Value(123.0), listed({listed({Value(0.0), TX(1421)}), listed({Value(1.0), listed({Value(60.0), Value(74.0), Value(82.0)})})})}; invoke(t184110, NM(362), SITE(118747), t184111, uint32_t(4)); }); });
(void)({ const Value t184113 = P14_78014; ({ const Value t184114[] = {TX(1432), ({ const Value t184115[] = {TX(9170)}; call(G.m_3334, undefined, t184115, uint32_t(1)); }), TX(8043)}; invoke(t184113, NM(383), SITE(118748), t184114, uint32_t(3)); }); });
(void)({ const Value t184116 = P14_78014; ({ const Value t184117[] = {({ const Value t184118[] = {TX(9171)}; call(G.s_3333, undefined, t184118, uint32_t(1)); }), Value(68.0), Value(97.0), listed({listed({Value(0.0), TX(1368), Value(0.0)}), listed({Value(0.6), TX(1368), Value(0.18)}), listed({Value(1.0), TX(1368), Value(0.4)})})}; invoke(t184116, NM(1711), SITE(118749), t184117, uint32_t(4)); }); });
Value H5_78017 = ({ const Value t184119[] = {TX(9172)}; call(G.s_3333, undefined, t184119, uint32_t(1)); });
(void)({ const Value t184120 = P14_78014; ({ const Value t184121[] = {H5_78017}; invoke(t184120, NM(343), SITE(118750), t184121, uint32_t(1)); }); });
(void)({ const Value t184122 = P14_78014; ({ const Value t184123[] = {H5_78017, Value(73.0), Value(92.0), listed({listed({Value(0.0), TX(1427), Value(0.1)}), listed({Value(0.4), TX(1427), Value(0.5)}), listed({Value(1.0), TX(1648), Value(0.95)})})}; invoke(t184122, NM(1711), SITE(118751), t184123, uint32_t(4)); }); });
(void)({ const Value t184124 = P14_78014; ({ const Value t184125[] = {H5_78017, Value(0.35), TX(2299), Value(0.4)}; invoke(t184124, NM(1710), SITE(118752), t184125, uint32_t(4)); }); });
Value L2_78018 = ({ const Value t184126[] = {TX(9173)}; call(G.m_3334, undefined, t184126, uint32_t(1)); });
(void)({ const Value t184127 = P14_78014; ({ const Value t184128[] = {L2_78018}; invoke(t184127, NM(101), SITE(118753), t184128, uint32_t(1)); }); });
(void)({ const Value t184129 = P14_78014; ({ const Value t184130[] = {L2_78018, Value(84.0), Value(98.8), listed({listed({Value(0.0), TX(1648), Value(0.85)}), listed({Value(0.45), TX(1427), Value(0.55)}), listed({Value(0.72), TX(1427), Value(0.05)}), listed({Value(1.0), TX(1368), Value(0.5)})})}; invoke(t184129, NM(362), SITE(118754), t184130, uint32_t(4)); }); });
(void)({ const Value t184131 = P14_78014; ({ const Value t184132[] = {({ const Value t184133[] = {TX(9174)}; call(G.s_3333, undefined, t184133, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.5)}; invoke(t184131, NM(330), SITE(118755), t184132, uint32_t(4)); }); });
(void)({ const Value t184134 = P14_78014; ({ const Value t184135[] = {TX(9175), Value(0.4), TX(2299), Value(0.8)}; invoke(t184134, NM(1710), SITE(118756), t184135, uint32_t(4)); }); });
(void)({ const Value t184136 = P14_78014; ({ const Value t184137[] = {({ const Value t184138[] = {TX(9176)}; call(G.s_3333, undefined, t184138, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t184136, NM(330), SITE(118757), t184137, uint32_t(4)); }); });
for (Walk t184139(listed({listed({Value(73.6), Value(80.6), TX(1738)}), listed({Value(58.4), Value(81.8), TX(2329)})})); t184139.next();) { const Value t184140 = listOf(t184139.now()); Value x_78026 = element(t184140, 0.0); Value y_78027 = element(t184140, 1.0); Value k_78028 = element(t184140, 2.0);
{
(void)({ const Value t184141 = P14_78014; ({ const Value t184142[] = {({ const Value t184143[] = {x_78026, y_78027, Value(7.0)}; call(G.ring3_3336, undefined, t184143, uint32_t(3)); }), TX(1435)}; invoke(t184141, NM(343), SITE(118758), t184142, uint32_t(2)); }); });
(void)({ const Value t184144 = P14_78014; ({ const Value t184145[] = {TX(23), ({ const Value t184146[] = {x_78026, y_78027, Value(6.3)}; call(G.ring3_3336, undefined, t184146, uint32_t(3)); }), listed({Value(112.0), Value(18.0), Value(20.0)})}; invoke(t184144, NM(383), SITE(118759), t184145, uint32_t(3)); }); });
(void)({ const Value t184147 = P14_78014; ({ const Value t184148[] = {({ const Value t184149[] = {x_78026, y_78027, Value(5.5)}; call(G.ring3_3336, undefined, t184149, uint32_t(3)); }), Value(0.5), listed({Value(176.0), Value(44.0), Value(40.0)}), Value(0.7)}; invoke(t184147, NM(1710), SITE(118760), t184148, uint32_t(4)); }); });
(void)({ const Value t184150 = P14_78014; ({ const Value t184151[] = {({ const Value t184152[] = {x_78026, y_78027, Value(4.6)}; call(G.ring3_3336, undefined, t184152, uint32_t(3)); }), listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t184150, NM(343), SITE(118761), t184151, uint32_t(2)); }); });
(void)({ const Value t184153 = P14_78014; ({ const Value t184154[] = {k_78028, ({ const Value t184155[] = {x_78026, y_78027, Value(3.0)}; call(G.ring3_3336, undefined, t184155, uint32_t(3)); }), listed({Value(98.0), Value(106.0), Value(112.0)})}; invoke(t184153, NM(383), SITE(118762), t184154, uint32_t(3)); }); });
(void)({ const Value t184156 = P14_78014; ({ const Value t184157[] = {({ const Value t184158[] = {x_78026, y_78027, Value(4.3)}; call(G.ring3_3336, undefined, t184158, uint32_t(3)); }), Value((num(y_78027) - 4.3)), add(y_78027, Value(4.3)), listed({listed({Value(0.0), TX(1578), Value(0.02)}), listed({Value(1.0), TX(1578), Value(0.16)})})}; invoke(t184156, NM(1711), SITE(118763), t184157, uint32_t(4)); }); });
(void)({ const Value t184159 = P14_78014; ({ const Value t184160[] = {({ const Value t184161[] = {x_78026, y_78027, Value(3.0)}; call(G.ring3_3336, undefined, t184161, uint32_t(3)); }), Value(0.35), listed({Value(128.0), Value(136.0), Value(141.0)}), Value(0.8)}; invoke(t184159, NM(1710), SITE(118764), t184160, uint32_t(4)); }); });
}
}
(void)({ const Value t184162 = P14_78014; ({ const Value t184163[] = {({ const Value t184164[] = {TX(9177)}; call(G.m_3334, undefined, t184164, uint32_t(1)); }), Value(73.0), Value(88.6), listed({listed({Value(0.0), TX(1368), Value(0.16)}), listed({Value(0.45), TX(1427), Value(0.02)}), listed({Value(1.0), TX(1648), Value(0.5)})})}; invoke(t184162, NM(362), SITE(118765), t184163, uint32_t(4)); }); });
Value U2_78019 = ({ const Value t184165[] = {TX(9178)}; call(G.m_3334, undefined, t184165, uint32_t(1)); });
(void)({ const Value t184166 = P14_78014; ({ const Value t184167[] = {U2_78019, Value(45.0), Value(73.2), listed({listed({Value(0.0), TX(1427), Value(0.35)}), listed({Value(0.55), TX(1427), Value(0.16)}), listed({Value(0.86), TX(1427), Value(0.02)}), listed({Value(1.0), TX(1368), Value(0.34)})})}; invoke(t184166, NM(362), SITE(118766), t184167, uint32_t(4)); }); });
(void)({ const Value t184168 = P14_78014; ({ const Value t184169[] = {({ const Value t184170[] = {TX(9179)}; call(G.s_3333, undefined, t184170, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t184168, NM(1710), SITE(118767), t184169, uint32_t(4)); }); });
(void)({ const Value t184171 = P14_78014; ({ const Value t184172[] = {({ const Value t184173[] = {TX(9180)}; call(G.s_3333, undefined, t184173, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.75)}; invoke(t184171, NM(1710), SITE(118768), t184172, uint32_t(4)); }); });
Value K_78020 = ({ const Value t184174[] = {TX(9181)}; call(G.s_3333, undefined, t184174, uint32_t(1)); });
(void)({ const Value t184175 = P14_78014; ({ const Value t184176[] = {K_78020, Value(53.0), Value(71.0), listed({listed({Value(0.0), TX(1427), Value(0.1)}), listed({Value(0.7), TX(1427), Value(0.34)}), listed({Value(1.0), TX(1648), Value(0.7)})})}; invoke(t184175, NM(1711), SITE(118769), t184176, uint32_t(4)); }); });
(void)({ const Value t184177 = P14_78014; ({ const Value t184178[] = {({ const Value t184179[] = {TX(9182)}; call(G.s_3333, undefined, t184179, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.7)}; invoke(t184177, NM(330), SITE(118770), t184178, uint32_t(4)); }); });
(void)({ const Value t184180 = P14_78014; ({ const Value t184181[] = {({ const Value t184182[] = {TX(9183)}; call(G.s_3333, undefined, t184182, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.3)}; invoke(t184180, NM(1710), SITE(118771), t184181, uint32_t(4)); }); });
(void)({ const Value t184183 = P14_78014; ({ const Value t184184[] = {({ const Value t184185[] = {Value(13.0), Value(70.0), Value(2.4), Value(0.8), Value(0.2)}; call(G.box4_3337, undefined, t184185, uint32_t(5)); }), TX(1618), Value(0.7)}; invoke(t184183, NM(343), SITE(118772), t184184, uint32_t(3)); }); });
(void)({ const Value t184186 = P14_78014; ({ const Value t184187[] = {({ const Value t184188[] = {Value(0.0), Value(70.0), Value(1.6)}; call(G.ring3_3336, undefined, t184188, uint32_t(3)); }), TX(1435)}; invoke(t184186, NM(101), SITE(118773), t184187, uint32_t(2)); }); });
(void)({ const Value t184189 = P14_78014; ({ const Value t184190[] = {Value(0.0), Value(61.6), Value(52.0), Value(11.0)}; invoke(t184189, NM(676), SITE(118774), t184190, uint32_t(4)); }); });
for (Walk t184191(listed({Value(43.0), Value(70.0)})); t184191.next();) { Value x_78029 = t184191.now();
(void)({ const Value t184192 = P14_78014; ({ const Value t184193[] = {({ const Value t184194[] = {x_78029, Value((less(x_78029, Value(50.0), 0) ? 60.0 : 57.6)), Value(0.9)}; call(G.ring3_3336, undefined, t184194, uint32_t(3)); }), Value(0.25), TX(2299), Value(0.7)}; invoke(t184192, NM(1710), SITE(118775), t184193, uint32_t(4)); }); });
}
Value V3_78021 = ({ const Value t184195[] = {TX(9184)}; call(G.s_3333, undefined, t184195, uint32_t(1)); });
(void)({ const Value t184196 = P14_78014; ({ const Value t184197[] = {V3_78021, TX(1435)}; invoke(t184196, NM(343), SITE(118776), t184197, uint32_t(2)); }); });
{ double y_78030 = 45.4; double q2_78031 = 0.0;
for (; (y_78030 < 70.0); (void)(y_78030 = (y_78030 + 1.15)), (q2_78031 = (q2_78031 + 1.0))) {
{ double x_78032 = (78.0 + (Jmod(q2_78031, 2.0) * 0.75));
for (; (x_78032 < 87.0); (void)(x_78032 = (x_78032 + 1.5))) {
if ((({ double t184200 = x_78032; (t184200 > (78.0 + ((y_78030 - 50.0) * 0.21))); }) && ({ double t184201 = x_78032; (t184201 < (87.4 - ((y_78030 - 45.0) * 0.15))); }))) {
(void)({ const Value t184202 = P14_78014; ({ const Value t184203[] = {({ const Value t184204[] = {Value(x_78032), Value(y_78030), Value(0.42)}; call(G.ring3_3336, undefined, t184204, uint32_t(3)); }), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.8)}; invoke(t184202, NM(343), SITE(118777), t184203, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t184205 = P14_78014; ({ const Value t184206[] = {V3_78021, Value(0.35), TX(2299), Value(0.7)}; invoke(t184205, NM(1710), SITE(118778), t184206, uint32_t(4)); }); });
(void)({ const Value t184207 = P14_78014; ({ const Value t184208[] = {({ const Value t184209[] = {TX(9185)}; call(G.m_3334, undefined, t184209, uint32_t(1)); }), TX(1435)}; invoke(t184207, NM(101), SITE(118779), t184208, uint32_t(2)); }); });
Value D9_78022 = ({ const Value t184210[] = {TX(9186)}; call(G.m_3334, undefined, t184210, uint32_t(1)); });
(void)({ const Value t184211 = P14_78014; ({ const Value t184212[] = {D9_78022, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t184211, NM(101), SITE(118780), t184212, uint32_t(2)); }); });
(void)({ const Value t184213 = P14_78014; ({ const Value t184214[] = {D9_78022, Value(20.0), Value(44.0), listed({listed({Value(0.0), TX(1435), Value(0.7)}), listed({Value(0.8), TX(1435), Value(0.25)}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.45)})})}; invoke(t184213, NM(362), SITE(118781), t184214, uint32_t(4)); }); });
Value J4_78023 = ({ const Value t184215[] = {TX(9187)}; call(G.m_3334, undefined, t184215, uint32_t(1)); });
(void)({ const Value t184216 = P14_78014; ({ const Value t184217[] = {J4_78023}; invoke(t184216, NM(101), SITE(118782), t184217, uint32_t(1)); }); });
(void)({ const Value t184218 = P14_78014; ({ const Value t184219[] = {J4_78023, Value(33.0), Value(43.6), listed({listed({Value(0.0), TX(1648), Value(0.8)}), listed({Value(0.7), TX(1427), Value(0.5)}), listed({Value(1.0), TX(1368), Value(0.15)})})}; invoke(t184218, NM(362), SITE(118783), t184219, uint32_t(4)); }); });
(void)({ const Value t184220 = P14_78014; ({ const Value t184221[] = {J4_78023, Value(0.3), TX(2299), Value(0.6)}; invoke(t184220, NM(330), SITE(118784), t184221, uint32_t(4)); }); });
(void)({ const Value t184222 = P14_78014; ({ const Value t184223[] = {({ const Value t184224[] = {TX(9188)}; call(G.s_3333, undefined, t184224, uint32_t(1)); })}; invoke(t184222, NM(343), SITE(118785), t184223, uint32_t(1)); }); });
(void)({ const Value t184225 = P14_78014; ({ const Value t184226[] = {({ const Value t184227[] = {TX(9188)}; call(G.s_3333, undefined, t184227, uint32_t(1)); }), Value(21.0), Value(41.0), listed({listed({Value(0.0), TX(1648), Value(0.8)}), listed({Value(1.0), TX(1427), Value(0.35)})})}; invoke(t184225, NM(1711), SITE(118786), t184226, uint32_t(4)); }); });
(void)({ const Value t184228 = P14_78014; ({ const Value t184229[] = {({ const Value t184230[] = {TX(9188)}; call(G.s_3333, undefined, t184230, uint32_t(1)); }), Value(0.25), TX(2299), Value(0.6)}; invoke(t184228, NM(1710), SITE(118787), t184229, uint32_t(4)); }); });
(void)({ const Value t184231 = P14_78014; ({ const Value t184232[] = {({ const Value t184233[] = {TX(9189)}; call(G.s_3333, undefined, t184233, uint32_t(1)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t184231, NM(343), SITE(118788), t184232, uint32_t(2)); }); });
Value E2_78024 = ({ const Value t184234[] = {TX(9190)}; call(G.s_3333, undefined, t184234, uint32_t(1)); });
(void)({ const Value t184235 = P14_78014; ({ const Value t184236[] = {E2_78024, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t184235, NM(343), SITE(118789), t184236, uint32_t(2)); }); });
(void)({ const Value t184237 = P14_78014; ({ const Value t184238[] = {E2_78024, Value(21.0), Value(51.0), listed({listed({Value(0.0), TX(1435), Value(0.7)}), listed({Value(0.4), TX(1435), Value(0.1)}), listed({Value(0.8), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.55)})})}; invoke(t184237, NM(1711), SITE(118790), t184238, uint32_t(4)); }); });
(void)({ const Value t184239 = P14_78014; ({ const Value t184240[] = {E2_78024, Value(0.4), TX(1435), Value(0.7)}; invoke(t184239, NM(1710), SITE(118791), t184240, uint32_t(4)); }); });
(void)({ const Value t184241 = P14_78014; ({ const Value t184242[] = {({ const Value t184243[] = {TX(9191)}; call(G.s_3333, undefined, t184243, uint32_t(1)); }), listed({Value(142.0), Value(24.0), Value(26.0)})}; invoke(t184241, NM(343), SITE(118792), t184242, uint32_t(2)); }); });
Value O2_78025 = ({ const Value t184244[] = {TX(9192)}; call(G.s_3333, undefined, t184244, uint32_t(1)); });
(void)({ const Value t184245 = P14_78014; ({ const Value t184246[] = {O2_78025, TX(1435)}; invoke(t184245, NM(343), SITE(118793), t184246, uint32_t(2)); }); });
{ double y_78033 = 29.2; double q2_78034 = 0.0;
for (; (y_78033 < 41.6); (void)(y_78033 = (y_78033 + 0.95)), (q2_78034 = (q2_78034 + 1.0))) {
{ double x_78035 = (54.6 + (Jmod(q2_78034, 2.0) * 0.6));
for (; (x_78035 < 80.0); (void)(x_78035 = (x_78035 + 1.2))) {
if ((({ double t184249 = x_78035; (t184249 > (54.0 + (Jmax(0.0, (35.0 - y_78033)) * 0.85))); }) && ({ double t184250 = x_78035; (t184250 < (79.6 - (Jmax(0.0, (34.0 - y_78033)) * 1.1))); }))) {
(void)({ const Value t184251 = P14_78014; ({ const Value t184252[] = {({ const Value t184253[] = {Value(x_78035), Value(y_78033), Value(0.3)}; call(G.ring3_3336, undefined, t184253, uint32_t(3)); }), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.8)}; invoke(t184251, NM(343), SITE(118794), t184252, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t184254 = P14_78014; ({ const Value t184255[] = {O2_78025, Value(0.35), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.6)}; invoke(t184254, NM(1710), SITE(118795), t184255, uint32_t(4)); }); });
for (Walk t184256(listed({Value(73.8), Value(61.8)})); t184256.next();) { Value x_78036 = t184256.now();
{
(void)({ const Value t184257 = P14_78014; ({ const Value t184258[] = {x_78036, Value(35.4), Value(5.3)}; invoke(t184257, NM(257), SITE(118796), t184258, uint32_t(3)); }); });
(void)({ const Value t184259 = P14_78014; ({ const Value t184260[] = {({ const Value t184261[] = {x_78036, Value(35.4), Value(5.0)}; call(G.ring3_3336, undefined, t184261, uint32_t(3)); }), Value(0.4), TX(1434), Value(0.9)}; invoke(t184259, NM(1710), SITE(118797), t184260, uint32_t(4)); }); });
(void)({ const Value t184262 = P14_78014; ({ const Value t184263[] = {({ const Value t184264[] = {x_78036, Value(35.4), Value(4.2)}; call(G.ring3_3336, undefined, t184264, uint32_t(3)); }), Value(31.0), Value(39.6), listed({listed({Value(0.0), listed({Value(92.0), Value(90.0), Value(86.0)}), Value(0.7)}), listed({Value(0.5), TX(1435), Value(0.2)}), listed({Value(1.0), TX(1435), Value(0.0)})})}; invoke(t184262, NM(1711), SITE(118798), t184263, uint32_t(4)); }); });
}
}
(void)({ const Value t184265 = P14_78014; ({ const Value t184266[] = {({ const Value t184267[] = {TX(9193)}; call(G.s_3333, undefined, t184267, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t184265, NM(1710), SITE(118799), t184266, uint32_t(4)); }); });
return undefined;
}
// once2 110991
Value w13208(const Call& c) { (void)c;     Value n3_78086 = c[0]; Value f3_78087 = c[1]; 
return Value(function(w13209, "", 1, {n3_78086, f3_78087}, 2));
}
// draw 111804
Value w13268(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78404 = c[0]; 
for (Walk t186356(listed({Value((-1.0)), Value(1.0)})); t186356.next();) { Value k_78406 = t186356.now();
(void)({ const Value t186357[] = {P14_78404, listed({listed({Value((num(k_78406) * 5.0)), Value(2.4)}), listed({Value((num(k_78406) * 16.8)), Value(1.6)})}), Value(6.2), Value(5.0), listed({Value(36.0), Value(39.0), Value(42.0)})}; call(G.spoke2_3370, undefined, t186357, uint32_t(5)); });
}
(void)({ const Value t186358[] = {P14_78404, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(8.4), Value(6.4), listed({Value(32.0), Value(35.0), Value(37.0)})}; call(G.spoke2_3370, undefined, t186358, uint32_t(5)); });
(void)({ const Value t186359[] = {P14_78404, Value(18.4), Value(3.1), listed({Value(38.0), Value(41.0), Value(44.0)})}; call(G.rim2_3369, undefined, t186359, uint32_t(4)); });
Value h4_78405 = ({ const Value t186360[] = {TX(9552)}; call(G.half2_3358, undefined, t186360, uint32_t(1)); });
(void)({ const Value t186361 = P14_78404; ({ const Value t186362[] = {h4_78405, Value((-8.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(1.0), listed({Value(50.0), Value(53.0), Value(56.0)})})})}; invoke(t186361, NM(362), SITE(119499), t186362, uint32_t(4)); }); });
(void)({ const Value t186363 = P14_78404; ({ const Value t186364[] = {h4_78405, Value(0.4), TX(1435), Value(0.8)}; invoke(t186363, NM(330), SITE(119500), t186364, uint32_t(4)); }); });
(void)({ const Value t186365 = P14_78404; ({ const Value t186366[] = {({ const Value t186367[] = {Value(0.0), Value((-0.6)), Value(3.0)}; call(G.ov2_3362, undefined, t186367, uint32_t(3)); }), Value(0.35), TX(1435), Value(0.6)}; invoke(t186365, NM(330), SITE(119501), t186366, uint32_t(4)); }); });
return undefined;
}
// dash 114907
Value w13392(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79040 = c[0]; 
Value T4_79041 = (truthy(get(get(P14_79040, NM(133), SITE(121564)), NM(1034), SITE(121565))) ? TX(2349) : TX(1457));
(void)({ const Value t192049 = P14_79040; ({ const Value t192050[] = {TX(10727), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t192049, NM(101), SITE(121566), t192050, uint32_t(2)); }); });
(void)({ const Value t192051 = P14_79040; ({ const Value t192052[] = {TX(10728), T4_79041, Value(0.9)}; invoke(t192051, NM(101), SITE(121567), t192052, uint32_t(3)); }); });
(void)({ const Value t192053 = P14_79040; ({ const Value t192054[] = {TX(10729), Value(0.7), TX(1435), Value(1.0)}; invoke(t192053, NM(330), SITE(121568), t192054, uint32_t(4)); }); });
(void)({ const Value t192055 = P14_79040; ({ const Value t192056[] = {TX(10730), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t192055, NM(101), SITE(121569), t192056, uint32_t(2)); }); });
(void)({ const Value t192057 = P14_79040; ({ const Value t192058[] = {TX(10730), Value((-18.0)), Value(24.0), listed({listed({Value(0.0), listed({Value(74.0), Value(82.0), Value(70.0)})}), listed({Value(0.42), listed({Value(92.0), Value(102.0), Value(90.0)})}), listed({Value(0.45), listed({Value(150.0), Value(168.0), Value(176.0)})}), listed({Value(1.0), listed({Value(96.0), Value(124.0), Value(144.0)})})})}; invoke(t192057, NM(362), SITE(121570), t192058, uint32_t(4)); }); });
Value H5_79042 = TX(10731);
(void)({ const Value t192059 = P14_79040; ({ const Value t192060[] = {H5_79042, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t192059, NM(101), SITE(121571), t192060, uint32_t(2)); }); });
(void)({ const Value t192061 = P14_79040; ({ const Value t192062[] = {H5_79042, Value((-26.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1435), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(122.0), Value(128.0)}), Value(0.6)})})}; invoke(t192061, NM(362), SITE(121572), t192062, uint32_t(4)); }); });
(void)({ const Value t192063 = P14_79040; ({ const Value t192064[] = {TX(10732), Value(0.4), TX(1435), Value(0.8)}; invoke(t192063, NM(330), SITE(121573), t192064, uint32_t(4)); }); });
Value F6_79043 = TX(10733);
(void)({ const Value t192065 = P14_79040; ({ const Value t192066[] = {F6_79043, TX(1435)}; invoke(t192065, NM(101), SITE(121574), t192066, uint32_t(2)); }); });
(void)({ const Value t192067 = P14_79040; ({ const Value t192068[] = {F6_79043, Value(0.5), listed({Value(88.0), Value(94.0), Value(100.0)}), Value(0.8)}; invoke(t192067, NM(330), SITE(121575), t192068, uint32_t(4)); }); });
for (Walk t192069(listed({listed({Value((-21.6)), listed({Value(196.0), Value(176.0), Value(60.0)})}), listed({Value((-25.2)), listed({Value(196.0), Value(176.0), Value(60.0)})}), listed({Value((-28.8)), TX(22)})})); t192069.next();) { const Value t192070 = listOf(t192069.now()); Value y_79045 = element(t192070, 0.0); Value c2_79046 = element(t192070, 1.0);
{
(void)({ const Value t192071 = P14_79040; ({ const Value t192072[] = {({ const Value t192073[] = {Value((-14.0)), y_79045, Value(3.6), Value(2.0), Value(0.4)}; call(G.box6_3413, undefined, t192073, uint32_t(5)); }), TX(2304)}; invoke(t192071, NM(101), SITE(121576), t192072, uint32_t(2)); }); });
(void)({ const Value t192074 = P14_79040; ({ const Value t192075[] = {({ const Value t192076[] = {Value((-14.0)), y_79045, Value(0.8)}; call(G.ell_3412, undefined, t192076, uint32_t(3)); }), c2_79046}; invoke(t192074, NM(101), SITE(121577), t192075, uint32_t(2)); }); });
}
}
for (Walk t192077(listed({Value((-22.0)), Value((-26.0))})); t192077.next();) { Value y_79047 = t192077.now();
{
(void)({ const Value t192078 = P14_79040; ({ const Value t192079[] = {({ const Value t192080[] = {Value(14.0), y_79047, Value(1.1)}; call(G.ell_3412, undefined, t192080, uint32_t(3)); }), TX(22)}; invoke(t192078, NM(101), SITE(121578), t192079, uint32_t(2)); }); });
(void)({ const Value t192081 = P14_79040; ({ const Value t192082[] = {({ const Value t192083[] = {Value(14.0), y_79047, Value(1.1)}; call(G.ell_3412, undefined, t192083, uint32_t(3)); }), Value(0.3), TX(2336), Value(0.7)}; invoke(t192081, NM(330), SITE(121579), t192082, uint32_t(4)); }); });
}
}
Value Q_79044 = TX(10734);
(void)({ const Value t192084 = P14_79040; ({ const Value t192085[] = {Q_79044, listed({Value(47.0), Value(50.0), Value(54.0)})}; invoke(t192084, NM(101), SITE(121580), t192085, uint32_t(2)); }); });
(void)({ const Value t192086 = P14_79040; ({ const Value t192087[] = {Q_79044, Value(0.6), TX(1435), Value(0.8)}; invoke(t192086, NM(330), SITE(121581), t192087, uint32_t(4)); }); });
(void)({ const Value t192088 = P14_79040; ({ const Value t192089[] = {({ const Value t192090[] = {Value((-55.0)), Value((-30.6)), Value(5.6), Value(11.0), Value(0.5)}; call(G.box6_3413, undefined, t192090, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t192088, NM(101), SITE(121582), t192089, uint32_t(2)); }); });
{ double i_79048 = 0.0;
for (; (i_79048 < 5.0); (i_79048 = (i_79048 + 1.0))) {
{
(void)({ const Value t192092 = P14_79040; ({ const Value t192093[] = {({ const Value t192094[] = {Value((-56.2)), Value(((-26.4) - (i_79048 * 2.1))), Value(2.0), Value(1.5), Value(0.2)}; call(G.box6_3413, undefined, t192094, uint32_t(5)); }), listed({Value(58.0), Value(146.0), Value(84.0)})}; invoke(t192092, NM(101), SITE(121583), t192093, uint32_t(2)); }); });
(void)({ const Value t192095 = P14_79040; ({ const Value t192096[] = {({ const Value t192097[] = {Value((-53.8)), Value(((-26.4) - (i_79048 * 2.1))), Value(2.0), Value(1.5), Value(0.2)}; call(G.box6_3413, undefined, t192097, uint32_t(5)); }), listed({Value(204.0), Value(176.0), Value(52.0)})}; invoke(t192095, NM(101), SITE(121584), t192096, uint32_t(2)); }); });
}
} }
for (Walk t192098(listed({Value((-47.6)), Value((-44.0)), Value((-40.4))})); t192098.next();) { Value x_79049 = t192098.now();
for (Walk t192099(listed({Value((-26.6)), Value((-30.6))})); t192099.next();) { Value y_79050 = t192099.now();
{
(void)({ const Value t192100 = P14_79040; ({ const Value t192101[] = {({ const Value t192102[] = {x_79049, y_79050, Value(1.0)}; call(G.ell_3412, undefined, t192102, uint32_t(3)); }), TX(1435)}; invoke(t192100, NM(101), SITE(121585), t192101, uint32_t(2)); }); });
(void)({ const Value t192103 = P14_79040; ({ const Value t192104[] = {glue({TX(2295), x_79049, TX(25), y_79050, TX(10735)}), Value(0.6), TX(2336), Value(0.9)}; invoke(t192103, NM(330), SITE(121586), t192104, uint32_t(4)); }); });
}
}
}
for (Walk t192105(listed({listed({Value((-34.6)), Value((-26.6))}), listed({Value((-28.6)), Value((-26.6))}), listed({Value((-34.6)), Value((-32.0))})})); t192105.next();) { const Value t192106 = listOf(t192105.now()); Value x_79051 = element(t192106, 0.0); Value y_79052 = element(t192106, 1.0);
{
(void)({ const Value t192107 = P14_79040; ({ const Value t192108[] = {({ const Value t192109[] = {x_79051, y_79052, Value(1.9)}; call(G.ell_3412, undefined, t192109, uint32_t(3)); }), listed({Value(204.0), Value(176.0), Value(52.0)})}; invoke(t192107, NM(101), SITE(121587), t192108, uint32_t(2)); }); });
(void)({ const Value t192110 = P14_79040; ({ const Value t192111[] = {({ const Value t192112[] = {x_79051, y_79052, Value(1.2)}; call(G.ell_3412, undefined, t192112, uint32_t(3)); }), TX(1435)}; invoke(t192110, NM(101), SITE(121588), t192111, uint32_t(2)); }); });
}
}
(void)({ const Value t192113 = P14_79040; ({ const Value t192114[] = {({ const Value t192115[] = {Value((-28.6)), Value((-32.0)), Value(0.9)}; call(G.ell_3412, undefined, t192115, uint32_t(3)); }), TX(22)}; invoke(t192113, NM(101), SITE(121589), t192114, uint32_t(2)); }); });
(void)({ const Value t192116 = P14_79040; ({ const Value t192117[] = {({ const Value t192118[] = {Value((-46.0)), Value((-37.0)), Value(6.0), Value(1.6), Value(0.7)}; call(G.box6_3413, undefined, t192118, uint32_t(5)); }), TX(22)}; invoke(t192116, NM(101), SITE(121590), t192117, uint32_t(2)); }); });
(void)({ const Value t192119 = P14_79040; ({ const Value t192120[] = {({ const Value t192121[] = {Value((-30.0)), Value((-38.4)), Value(8.0), Value(1.8), Value(0.8)}; call(G.box6_3413, undefined, t192121, uint32_t(5)); }), TX(22)}; invoke(t192119, NM(101), SITE(121591), t192120, uint32_t(2)); }); });
(void)({ const Value t192122 = P14_79040; ({ const Value t192123[] = {({ const Value t192124[] = {Value((-33.4)), Value((-38.4)), Value(1.5)}; call(G.ell_3412, undefined, t192124, uint32_t(3)); }), TX(22)}; invoke(t192122, NM(101), SITE(121592), t192123, uint32_t(2)); }); });
(void)({ const Value t192125 = P14_79040; ({ const Value t192126[] = {TX(10736), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t192125, NM(101), SITE(121593), t192126, uint32_t(2)); }); });
(void)({ const Value t192127 = P14_79040; ({ const Value t192128[] = {TX(10737), Value(1.6), TX(2336), Value(0.9)}; invoke(t192127, NM(330), SITE(121594), t192128, uint32_t(4)); }); });
(void)({ const Value t192129 = P14_79040; ({ const Value t192130[] = {({ const Value t192131[] = {Value(42.0), Value((-42.4)), Value(4.0), Value(8.0), Value(1.8)}; call(G.box6_3413, undefined, t192131, uint32_t(5)); }), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t192129, NM(101), SITE(121595), t192130, uint32_t(2)); }); });
(void)({ const Value t192132[] = {P14_79040, Value((-44.0)), Value(24.0), Value(26.0), Value(6.0)}; call(G.mirror7_3418, undefined, t192132, uint32_t(5)); });
return undefined;
}
// front 116278
Value w13459(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79410 = c[0]; 
(void)({ const Value t194440 = P14_79410; ({ const Value t194441[] = {Value(73.4), Value(31.4), Value(23.2)}; invoke(t194440, NM(650), SITE(122476), t194441, uint32_t(3)); }); });
(void)({ const Value t194442 = P14_79410; ({ const Value t194443[] = {TX(11164), TX(1435)}; invoke(t194442, NM(101), SITE(122477), t194443, uint32_t(2)); }); });
(void)({ const Value t194444 = P14_79410; ({ const Value t194445[] = {TX(11165), TX(1427)}; invoke(t194444, NM(343), SITE(122478), t194445, uint32_t(2)); }); });
Value O2_79411 = ({ const Value t194446[] = {listed({listed({Value(80.0), Value(15.0), Value(1.0)}), listed({Value(85.0), Value(16.6)}), listed({Value(83.0), Value(23.0)}), listed({Value(82.4), Value(30.0)}), listed({Value(85.4), Value(38.0)}), listed({Value(86.0), Value(48.0)}), listed({Value(85.8), Value(58.0)}), listed({Value(84.4), Value(66.0)}), listed({Value(81.0), Value(74.0)}), listed({Value(76.4), Value(82.0)}), listed({Value(72.4), Value(88.4), Value(1.0)}), listed({Value(70.0), Value(94.0)}), listed({Value(64.4), Value(108.0)}), listed({Value(58.8), Value(122.0)}), listed({Value(54.6), Value(128.6)}), listed({Value(46.0), Value(132.0)}), listed({Value(26.0), Value(133.8)}), listed({Value(0.0), Value(134.2)})})}; call(G.hull5_3442, undefined, t194446, uint32_t(1)); });
(void)({ const Value t194447[] = {P14_79410, O2_79411, Value(86.0), Value(134.2), made(SHAPE(1896), {Value(0.28)})}; call(G.shell3_3446, undefined, t194447, uint32_t(5)); });
(void)({ const Value t194448[] = {P14_79410, ({ const Value t194449[] = {listed({listed({Value(0.0), Value(88.6)}), listed({Value(64.0), Value(87.0), Value(1.0)}), listed({Value(67.0), Value(90.0), Value(1.0)}), listed({Value(58.8), Value(111.0)}), listed({Value(53.0), Value(123.8)}), listed({Value(48.4), Value(126.8)}), listed({Value(0.0), Value(128.6)})})}; call(G.hull5_3442, undefined, t194449, uint32_t(1)); }), ({ const Value t194450[] = {listed({listed({Value(0.0), Value(90.6)}), listed({Value(63.4), Value(89.4), Value(1.0)}), listed({Value(56.0), Value(109.6)}), listed({Value(50.4), Value(121.6)}), listed({Value(46.4), Value(124.6)}), listed({Value(0.0), Value(126.4)})})}; call(G.hull5_3442, undefined, t194450, uint32_t(1)); }), Value(90.0), Value(126.0), listed({listed({Value(18.0), Value(91.0), Value(20.0), Value(15.0)})})}; call(G.pane7_3447, undefined, t194448, uint32_t(6)); });
(void)({ const Value t194451 = P14_79410; ({ const Value t194452[] = {TX(11166), Value(1.0), TX(1435)}; invoke(t194451, NM(330), SITE(122479), t194452, uint32_t(3)); }); });
(void)({ const Value t194453 = P14_79410; ({ const Value t194454[] = {({ const Value t194455[] = {listed({listed({Value(0.0), Value(73.6)}), listed({Value(66.0), Value(72.0), Value(1.0)}), listed({Value(72.6), Value(78.0)}), listed({Value(69.4), Value(86.8), Value(1.0)}), listed({Value(0.0), Value(88.6)})})}; call(G.hull5_3442, undefined, t194455, uint32_t(1)); }), Value(72.0), Value(88.6), listed({listed({Value(0.0), TX(1368), Value(0.7)}), listed({Value(0.5), TX(1368), Value(0.3)}), listed({Value(1.0), TX(1427), Value(0.2)})})}; invoke(t194453, NM(362), SITE(122480), t194454, uint32_t(4)); }); });
(void)({ const Value t194456 = P14_79410; ({ const Value t194457[] = {TX(11167), Value(0.5), TX(2299), Value(0.8)}; invoke(t194456, NM(1710), SITE(122481), t194457, uint32_t(4)); }); });
(void)({ const Value t194458 = P14_79410; ({ const Value t194459[] = {TX(11168), Value(0.6), TX(1368), Value(0.6)}; invoke(t194458, NM(1710), SITE(122482), t194459, uint32_t(4)); }); });
(void)({ const Value t194460 = P14_79410; ({ const Value t194461[] = {TX(11169), Value(0.4), TX(2299), Value(0.5)}; invoke(t194460, NM(1710), SITE(122483), t194461, uint32_t(4)); }); });
(void)({ const Value t194462[] = {P14_79410, TX(11170), Value(71.0), Value(82.0), listed({listed({Value(0.0), TX(1368), Value(0.1)}), listed({Value(0.5), TX(1368), Value(0.4)}), listed({Value(1.0), TX(1427), Value(0.3)})})}; call(G.side4_3450, undefined, t194462, uint32_t(5)); });
(void)({ const Value t194463[] = {P14_79410, TX(11171), Value(80.0), Value(86.0), listed({listed({Value(0.0), TX(1368), Value(0.0)}), listed({Value(0.5), TX(1368), Value(0.35)}), listed({Value(1.0), TX(1427), Value(0.2)})})}; call(G.side4_3450, undefined, t194463, uint32_t(5)); });
Value L2_79412 = TX(11172);
(void)({ const Value t194464 = P14_79410; ({ const Value t194465[] = {L2_79412, TX(1435)}; invoke(t194464, NM(343), SITE(122484), t194465, uint32_t(2)); }); });
(void)({ const Value t194466 = P14_79410; ({ const Value t194467[] = {TX(318), TX(11173), listed({Value(170.0), Value(180.0), Value(185.0)})}; invoke(t194466, NM(383), SITE(122485), t194467, uint32_t(3)); }); });
(void)({ const Value t194468 = P14_79410; ({ const Value t194469[] = {TX(1738), TX(11174), listed({Value(204.0), Value(98.0), Value(26.0)})}; invoke(t194468, NM(383), SITE(122486), t194469, uint32_t(3)); }); });
if (!truthy(({ const Value t194470[] = {P14_79410, TX(318)}; call(G.on2_3448, undefined, t194470, uint32_t(2)); }))) {
{
(void)({ const Value t194471 = P14_79410; ({ const Value t194472[] = {TX(11173), Value(54.0), Value(70.2), listed({listed({Value(0.0), TX(1578), Value(0.4)}), listed({Value(0.4), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.55)}), listed({Value(0.75), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.2)}), listed({Value(1.0), TX(1578), Value(0.4)})})}; invoke(t194471, NM(1711), SITE(122487), t194472, uint32_t(4)); }); });
(void)({ const Value t194473 = P14_79410; ({ const Value t194474[] = {({ const Value t194475[] = {Value(54.4), Value(62.4), Value(6.8), Value(7.0)}; call(G.el_3445, undefined, t194475, uint32_t(4)); }), listed({Value(92.0), Value(102.0), Value(108.0)}), Value(0.5)}; invoke(t194473, NM(343), SITE(122488), t194474, uint32_t(3)); }); });
(void)({ const Value t194476 = P14_79410; ({ const Value t194477[] = {({ const Value t194478[] = {Value(54.4), Value(62.4), Value(2.0)}; call(G.el_3445, undefined, t194478, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(216.0)}), Value(0.8)}; invoke(t194476, NM(343), SITE(122489), t194477, uint32_t(3)); }); });
(void)({ const Value t194479 = P14_79410; ({ const Value t194480[] = {({ const Value t194481[] = {Value(34.6), Value(55.6), Value(11.4), Value(13.2), Value(1.4)}; call(G.rr_3444, undefined, t194481, uint32_t(5)); }), listed({Value(112.0), Value(122.0), Value(128.0)}), Value(0.55)}; invoke(t194479, NM(343), SITE(122490), t194480, uint32_t(3)); }); });
(void)({ const Value t194482 = P14_79410; ({ const Value t194483[] = {({ const Value t194484[] = {Value(34.6), Value(55.6), Value(11.4), Value(13.2), Value(1.4)}; call(G.rr_3444, undefined, t194484, uint32_t(5)); }), Value(0.4), listed({Value(66.0), Value(74.0), Value(80.0)}), Value(0.7)}; invoke(t194482, NM(1710), SITE(122491), t194483, uint32_t(4)); }); });
(void)({ const Value t194485 = P14_79410; ({ const Value t194486[] = {({ const Value t194487[] = {Value(40.3), Value(62.0), Value(1.5)}; call(G.el_3445, undefined, t194487, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(216.0)}), Value(0.7)}; invoke(t194485, NM(343), SITE(122492), t194486, uint32_t(3)); }); });
}
}
{ double x_79417 = 35.4;
for (; (x_79417 < 63.0); (void)(x_79417 = (x_79417 + 1.7))) {
(void)({ const Value t194489 = P14_79410; ({ const Value t194490[] = {glue({TX(2295), Value(x_79417), TX(11175), Value(x_79417), TX(11176)}), Value(0.2), listed({Value(80.0), Value(90.0), Value(96.0)}), Value(0.4)}; invoke(t194489, NM(1710), SITE(122493), t194490, uint32_t(4)); }); });
} }
for (Walk t194491(listed({Value(57.4), Value(60.6), Value(63.8), Value(67.0)})); t194491.next();) { Value y_79418 = t194491.now();
(void)({ const Value t194492 = P14_79410; ({ const Value t194493[] = {glue({TX(11177), y_79418, TX(8312), y_79418}), Value(0.3), listed({Value(120.0), Value(50.0), Value(10.0)}), Value(0.6)}; invoke(t194492, NM(1710), SITE(122494), t194493, uint32_t(4)); }); });
}
(void)({ const Value t194494 = P14_79410; ({ const Value t194495[] = {L2_79412, Value(0.4), TX(1435), Value(0.8)}; invoke(t194494, NM(1710), SITE(122495), t194495, uint32_t(4)); }); });
Value f3_79413 = TX(11178); Value i_79414 = TX(11179);
(void)({ const Value t194496 = P14_79410; ({ const Value t194497[] = {f3_79413, TX(1434)}; invoke(t194496, NM(101), SITE(122496), t194497, uint32_t(2)); }); });
(void)({ const Value t194498 = P14_79410; ({ const Value t194499[] = {f3_79413, Value(51.0), Value(77.6), listed({listed({Value(0.0), TX(2317), Value(0.8)}), listed({Value(0.4), TX(1434), Value(0.0)}), listed({Value(0.82), TX(1578), Value(0.55)}), listed({Value(0.9), TX(2317), Value(0.5)}), listed({Value(1.0), TX(1578), Value(0.3)})})}; invoke(t194498, NM(362), SITE(122497), t194499, uint32_t(4)); }); });
(void)({ const Value t194500 = P14_79410; ({ const Value t194501[] = {f3_79413, Value(0.45), TX(1435), Value(0.8)}; invoke(t194500, NM(330), SITE(122498), t194501, uint32_t(4)); }); });
(void)({ const Value t194502 = P14_79410; ({ const Value t194503[] = {i_79414, TX(1435)}; invoke(t194502, NM(101), SITE(122499), t194503, uint32_t(2)); }); });
{ double k_79419 = 0.0;
for (; (k_79419 < 20.0); (k_79419 = (k_79419 + 1.0))) {
if (truthy(Jmod(k_79419, 4.0))) {
(void)({ const Value t194505 = P14_79410; ({ const Value t194506[] = {glue({TX(11180), Value((52.8 + (k_79419 * 0.95))), TX(11181), Value((52.8 + (k_79419 * 0.95)))}), Value(0.3), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t194505, NM(330), SITE(122500), t194506, uint32_t(4)); }); });
}
} }
{ double k_79420 = 1.0;
for (; (k_79420 < 5.0); (k_79420 = (k_79420 + 1.0))) {
{
double y_79421 = (52.8 + (k_79420 * 3.8)); double x_79422 = (27.8 + (k_79420 * 0.32));
(void)({ const Value t194508 = P14_79410; ({ const Value t194509[] = {glue({TX(2295), Value((-x_79422)), TX(25), Value(y_79421), TX(2296), Value(x_79422), TX(25), Value(y_79421)}), Value(0.7), TX(2336), Value(1.0)}; invoke(t194508, NM(330), SITE(122501), t194509, uint32_t(4)); }); });
}
} }
(void)({ const Value t194510 = P14_79410; ({ const Value t194511[] = {TX(11182), Value(1.1), TX(1434), Value(1.0)}; invoke(t194510, NM(330), SITE(122502), t194511, uint32_t(4)); }); });
(void)({ const Value t194512 = P14_79410; ({ const Value t194513[] = {i_79414, Value(0.4), TX(1435), Value(0.8)}; invoke(t194512, NM(330), SITE(122503), t194513, uint32_t(4)); }); });
(void)({ const Value t194514 = P14_79410; ({ const Value t194515[] = {({ const Value t194516[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(85.6), Value(40.0), Value(1.0)}), listed({Value(86.0), Value(49.4), Value(1.0)}), listed({Value(0.0), Value(50.8)})})}; call(G.hull5_3442, undefined, t194516, uint32_t(1)); }), Value(40.0), Value(50.8), listed({listed({Value(0.0), TX(1427), Value(0.4)}), listed({Value(0.6), TX(1368), Value(0.1)}), listed({Value(0.88), TX(1368), Value(0.55)}), listed({Value(1.0), TX(1368), Value(0.15)})})}; invoke(t194514, NM(362), SITE(122504), t194515, uint32_t(4)); }); });
(void)({ const Value t194517 = P14_79410; ({ const Value t194518[] = {TX(11183), Value(0.7), TX(1435), Value(0.8)}; invoke(t194517, NM(330), SITE(122505), t194518, uint32_t(4)); }); });
(void)({ const Value t194519 = P14_79410; ({ const Value t194520[] = {TX(11184), Value(0.7), TX(1435), Value(0.75)}; invoke(t194519, NM(330), SITE(122506), t194520, uint32_t(4)); }); });
(void)({ const Value t194521 = P14_79410; ({ const Value t194522[] = {Value(0.0), Value(43.4), Value(52.0), Value(11.0)}; invoke(t194521, NM(676), SITE(122507), t194522, uint32_t(4)); }); });
(void)({ const Value t194523 = P14_79410; ({ const Value t194524[] = {({ const Value t194525[] = {listed({listed({Value(0.0), Value(24.0)}), listed({Value(82.4), Value(24.0), Value(1.0)}), listed({Value(82.4), Value(30.0)}), listed({Value(85.2), Value(38.8), Value(1.0)}), listed({Value(0.0), Value(38.8)})})}; call(G.hull5_3442, undefined, t194525, uint32_t(1)); }), Value(24.0), Value(38.8), listed({listed({Value(0.0), TX(1648), Value(0.1)}), listed({Value(1.0), TX(1648), Value(0.65)})})}; invoke(t194523, NM(362), SITE(122508), t194524, uint32_t(4)); }); });
Value m3_79415 = TX(11185);
(void)({ const Value t194526 = P14_79410; ({ const Value t194527[] = {m3_79415, TX(1435)}; invoke(t194526, NM(101), SITE(122509), t194527, uint32_t(2)); }); });
for (Walk t194528(listed({Value(28.4), Value(30.4), Value(32.4), Value(34.4)})); t194528.next();) { Value y_79423 = t194528.now();
(void)({ const Value t194529 = P14_79410; ({ const Value t194530[] = {glue({TX(11186), y_79423, TX(11187), y_79423}), Value(0.3), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t194529, NM(330), SITE(122510), t194530, uint32_t(4)); }); });
}
{ double x_79424 = (-38.0);
for (; (x_79424 < 40.0); (void)(x_79424 = (x_79424 + 2.4))) {
(void)({ const Value t194532 = P14_79410; ({ const Value t194533[] = {glue({TX(2295), Value(x_79424), TX(11188), Value(x_79424), TX(11189)}), Value(0.25), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; invoke(t194532, NM(330), SITE(122511), t194533, uint32_t(4)); }); });
} }
for (Walk t194534(listed({Value(14.0), Value(30.0)})); t194534.next();) { Value x_79425 = t194534.now();
(void)({ const Value t194535 = P14_79410; ({ const Value t194536[] = {glue({TX(2295), Value((num(x_79425) - 0.7)), TX(11190)}), TX(1427)}; invoke(t194535, NM(343), SITE(122512), t194536, uint32_t(2)); }); });
}
Value s2_79416 = TX(11191);
(void)({ const Value t194537 = P14_79410; ({ const Value t194538[] = {s2_79416, TX(1427)}; invoke(t194537, NM(101), SITE(122513), t194538, uint32_t(2)); }); });
(void)({ const Value t194539 = P14_79410; ({ const Value t194540[] = {s2_79416, Value(15.0), Value(24.8), listed({listed({Value(0.0), TX(1435), Value(0.8)}), listed({Value(0.35), TX(1648), Value(0.5)}), listed({Value(0.7), TX(1368), Value(0.1)}), listed({Value(1.0), TX(1368), Value(0.6)})})}; invoke(t194539, NM(362), SITE(122514), t194540, uint32_t(4)); }); });
(void)({ const Value t194541 = P14_79410; ({ const Value t194542[] = {TX(11192), Value(0.4), TX(2299), Value(0.6)}; invoke(t194541, NM(330), SITE(122515), t194542, uint32_t(4)); }); });
(void)({ const Value t194543 = P14_79410; ({ const Value t194544[] = {TX(11193), Value(0.5), TX(2299), Value(0.6)}; invoke(t194543, NM(1710), SITE(122516), t194544, uint32_t(4)); }); });
return undefined;
}
// front 119195
Value w13561(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80156 = c[0]; 
(void)({ const Value t199727 = P14_80156; ({ const Value t199728[] = {({ const Value t199729[] = {Value((-66.0)), Value(13.0), Value(132.0), Value(24.0)}; call(G.box5_3363, undefined, t199729, uint32_t(4)); }), TX(1435)}; invoke(t199727, NM(101), SITE(124458), t199728, uint32_t(2)); }); });
(void)({ const Value t199730 = P14_80156; ({ const Value t199731[] = {Value(79.6), Value(31.4), Value(24.5)}; invoke(t199730, NM(650), SITE(124459), t199731, uint32_t(3)); }); });
(void)({ const Value t199732[] = {P14_80156, ({ const Value t199733[] = {G.E51f_3507}; call(G.half2_3358, undefined, t199733, uint32_t(1)); }), Value(197.0), Value(12.0), Value(112.4), Value(76.0)}; call(G.paint2_3365, undefined, t199732, uint32_t(6)); });
(void)({ const Value t199734[] = {P14_80156, ({ const Value t199735[] = {TX(12204)}; call(G.half2_3358, undefined, t199735, uint32_t(1)); }), ({ const Value t199736[] = {TX(12205)}; call(G.half2_3358, undefined, t199736, uint32_t(1)); }), Value(81.0), Value(109.0)}; call(G.pane5_3367, undefined, t199734, uint32_t(5)); });
(void)({ const Value t199737 = P14_80156; ({ const Value t199738[] = {({ const Value t199739[] = {Value((-10.0)), Value(101.0), Value(20.0), Value(4.6), Value(1.8)}; call(G.box5_3363, undefined, t199739, uint32_t(5)); }), TX(1435), Value(0.8)}; invoke(t199737, NM(101), SITE(124460), t199738, uint32_t(3)); }); });
for (Walk t199740(listed({Value(34.0), Value((-34.0))})); t199740.next();) { Value x_80162 = t199740.now();
(void)({ const Value t199741 = P14_80156; ({ const Value t199742[] = {({ const Value t199743[] = {glue({Value((num(x_80162) - 10.0)), TX(12206), Value((num(x_80162) - 9.0)), TX(12207), Value((num(x_80162) - 5.6)), TX(12208), add(x_80162, Value(5.6)), TX(12208), add(x_80162, Value(9.0)), TX(12207), add(x_80162, Value(10.0)), TX(12209)})}; call(G.shut_3360, undefined, t199743, uint32_t(1)); }), listed({Value(150.0), Value(22.0), Value(20.0)}), Value(0.5)}; invoke(t199741, NM(101), SITE(124461), t199742, uint32_t(3)); }); });
}
(void)({ const Value t199744 = P14_80156; ({ const Value t199745[] = {({ const Value t199746[] = {TX(12210)}; call(G.run4_3361, undefined, t199746, uint32_t(1)); }), Value(1.1), TX(1435), Value(0.95)}; invoke(t199744, NM(330), SITE(124462), t199745, uint32_t(4)); }); });
(void)({ const Value t199747 = P14_80156; ({ const Value t199748[] = {({ const Value t199749[] = {TX(12211)}; call(G.half2_3358, undefined, t199749, uint32_t(1)); }), Value(33.0), Value(80.0), listed({listed({Value(0.0), TX(1427), Value(0.12)}), listed({Value(0.3), TX(1368), Value(0.12)}), listed({Value(0.75), TX(1368), Value(0.34)}), listed({Value(1.0), TX(1368), Value(0.16)})})}; invoke(t199747, NM(362), SITE(124463), t199748, uint32_t(4)); }); });
(void)({ const Value t199750 = P14_80156; ({ const Value t199751[] = {({ const Value t199752[] = {TX(12212)}; call(G.run4_3361, undefined, t199752, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.5)}; invoke(t199750, NM(1710), SITE(124464), t199751, uint32_t(4)); }); });
(void)({ const Value t199753 = P14_80156; ({ const Value t199754[] = {({ const Value t199755[] = {TX(12213)}; call(G.shut_3360, undefined, t199755, uint32_t(1)); }), Value(38.0), Value(79.0), listed({listed({Value(0.0), TX(1427), Value(0.2)}), listed({Value(1.0), TX(1427), Value(0.4)})})}; invoke(t199753, NM(1711), SITE(124465), t199754, uint32_t(4)); }); });
(void)({ const Value t199756 = P14_80156; ({ const Value t199757[] = {({ const Value t199758[] = {TX(12214)}; call(G.shut_3360, undefined, t199758, uint32_t(1)); }), Value(50.0), Value(80.0), listed({listed({Value(0.0), TX(1368), Value(0.0)}), listed({Value(0.7), TX(1368), Value(0.45)}), listed({Value(1.0), TX(1368), Value(0.3)})})}; invoke(t199756, NM(1711), SITE(124466), t199757, uint32_t(4)); }); });
{
Value d_80163 = ({ const Value t199759[] = {TX(12215)}; call(G.shut_3360, undefined, t199759, uint32_t(1)); });
(void)({ const Value t199760 = P14_80156; ({ const Value t199761[] = {d_80163, TX(1427)}; invoke(t199760, NM(343), SITE(124467), t199761, uint32_t(2)); }); });
(void)({ const Value t199762 = P14_80156; ({ const Value t199763[] = {({ const Value t199764[] = {TX(12216)}; call(G.shut_3360, undefined, t199764, uint32_t(1)); }), TX(1435)}; invoke(t199762, NM(343), SITE(124468), t199763, uint32_t(2)); }); });
(void)({ const Value t199765 = P14_80156; ({ const Value t199766[] = {d_80163, Value(0.35), TX(2299), Value(0.7)}; invoke(t199765, NM(1710), SITE(124469), t199766, uint32_t(4)); }); });
}
(void)({ const Value t199767 = P14_80156; ({ const Value t199768[] = {({ const Value t199769[] = {TX(12217)}; call(G.shut_3360, undefined, t199769, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t199767, NM(1710), SITE(124470), t199768, uint32_t(4)); }); });
(void)({ const Value t199770 = P14_80156; ({ const Value t199771[] = {({ const Value t199772[] = {TX(12217)}; call(G.shut_3360, undefined, t199772, uint32_t(1)); }), Value(49.0), Value(61.0), listed({listed({Value(0.0), TX(1368), Value(0.05)}), listed({Value(1.0), TX(1368), Value(0.25)})})}; invoke(t199770, NM(1711), SITE(124471), t199771, uint32_t(4)); }); });
Value L2_80157 = ({ const Value t199773[] = {TX(12218)}; call(G.shut_3360, undefined, t199773, uint32_t(1)); });
(void)({ const Value t199774 = P14_80156; ({ const Value t199775[] = {L2_80157, TX(1435)}; invoke(t199774, NM(343), SITE(124472), t199775, uint32_t(2)); }); });
Value I2_80158 = ({ const Value t199776[] = {TX(12219)}; call(G.shut_3360, undefined, t199776, uint32_t(1)); });
(void)({ const Value t199777 = P14_80156; ({ const Value t199778[] = {I2_80158, listed({Value(74.0), Value(82.0), Value(86.0)})}; invoke(t199777, NM(343), SITE(124473), t199778, uint32_t(2)); }); });
(void)({ const Value t199779 = P14_80156; ({ const Value t199780[] = {I2_80158, Value(37.0), Value(46.0), listed({listed({Value(0.0), listed({Value(44.0), Value(50.0), Value(54.0)})}), listed({Value(0.6), listed({Value(92.0), Value(101.0), Value(106.0)})}), listed({Value(1.0), listed({Value(60.0), Value(67.0), Value(71.0)})})})}; invoke(t199779, NM(1711), SITE(124474), t199780, uint32_t(4)); }); });
(void)({ const Value t199781 = P14_80156; ({ const Value t199782[] = {({ const Value t199783[] = {Value(66.4), Value(39.0), Value(10.4), Value(5.8), Value(0.8)}; call(G.box5_3363, undefined, t199783, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t199781, NM(343), SITE(124475), t199782, uint32_t(2)); }); });
(void)({ const Value t199784 = P14_80156; ({ const Value t199785[] = {TX(318), ({ const Value t199786[] = {Value(67.2), Value(39.6), Value(8.8), Value(4.6), Value(0.6)}; call(G.box5_3363, undefined, t199786, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t199784, NM(383), SITE(124476), t199785, uint32_t(3)); }); });
(void)({ const Value t199787 = P14_80156; ({ const Value t199788[] = {TX(1738), ({ const Value t199789[] = {TX(12220)}; call(G.shut_3360, undefined, t199789, uint32_t(1)); }), listed({Value(206.0), Value(108.0), Value(34.0)})}; invoke(t199787, NM(383), SITE(124477), t199788, uint32_t(3)); }); });
(void)({ const Value t199790 = P14_80156; ({ const Value t199791[] = {TX(8019), ({ const Value t199792[] = {Value(67.2), Value(38.4), Value(8.8), Value(0.8), Value(0.3)}; call(G.box5_3363, undefined, t199792, uint32_t(5)); }), listed({Value(180.0), Value(186.0), Value(189.0)})}; invoke(t199790, NM(383), SITE(124478), t199791, uint32_t(3)); }); });
(void)({ const Value t199793 = P14_80156; ({ const Value t199794[] = {I2_80158, Value(37.0), Value(46.0), listed({listed({Value(0.0), TX(1578), Value(0.12)}), listed({Value(0.4), TX(1578), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.2)})})}; invoke(t199793, NM(1711), SITE(124479), t199794, uint32_t(4)); }); });
(void)({ const Value t199795 = P14_80156; ({ const Value t199796[] = {L2_80157, Value(0.4), TX(2299), Value(0.8)}; invoke(t199795, NM(1710), SITE(124480), t199796, uint32_t(4)); }); });
(void)({ const Value t199797 = P14_80156; ({ const Value t199798[] = {({ const Value t199799[] = {TX(12221)}; call(G.arch_3359, undefined, t199799, uint32_t(1)); }), Value(2.0), TX(1435), Value(0.95)}; invoke(t199797, NM(330), SITE(124481), t199798, uint32_t(4)); }); });
(void)({ const Value t199800 = P14_80156; ({ const Value t199801[] = {({ const Value t199802[] = {TX(12222)}; call(G.half2_3358, undefined, t199802, uint32_t(1)); }), Value(18.0), Value(33.0), listed({listed({Value(0.0), TX(1427), Value(0.4)}), listed({Value(0.7), TX(1427), Value(0.05)}), listed({Value(1.0), TX(1368), Value(0.25)})})}; invoke(t199800, NM(362), SITE(124482), t199801, uint32_t(4)); }); });
Value M6_80159 = ({ const Value t199803[] = {TX(12223)}; call(G.half2_3358, undefined, t199803, uint32_t(1)); });
(void)({ const Value t199804 = P14_80156; ({ const Value t199805[] = {M6_80159, listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t199804, NM(101), SITE(124483), t199805, uint32_t(2)); }); });
{ double y_80164 = 21.0; double q2_80165 = 0.0;
for (; (y_80164 < 28.6); (void)(y_80164 = (y_80164 + 1.5)), (q2_80165 = (q2_80165 + 1.0))) {
{ double x_80166 = (0.6 + (Jmod(q2_80165, 2.0) * 1.1));
for (; (x_80166 < 50.0); (void)(x_80166 = (x_80166 + 2.2))) {
(void)({ const Value t199808 = P14_80156; ({ const Value t199809[] = {({ const Value t199810[] = {Value(x_80166), Value(y_80164), Value(0.5), Value(0.35)}; call(G.ov2_3362, undefined, t199810, uint32_t(4)); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.6)}; invoke(t199808, NM(343), SITE(124484), t199809, uint32_t(3)); }); });
} }
} }
(void)({ const Value t199811 = P14_80156; ({ const Value t199812[] = {M6_80159, Value(0.5), TX(2299), Value(0.8)}; invoke(t199811, NM(330), SITE(124485), t199812, uint32_t(4)); }); });
Value D9_80160 = ({ const Value t199813[] = {TX(12224)}; call(G.shut_3360, undefined, t199813, uint32_t(1)); });
(void)({ const Value t199814 = P14_80156; ({ const Value t199815[] = {D9_80160, listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t199814, NM(343), SITE(124486), t199815, uint32_t(2)); }); });
{ double x_80167 = 72.4;
for (; (x_80167 < 86.0); (void)(x_80167 = (x_80167 + 2.0))) {
(void)({ const Value t199817 = P14_80156; ({ const Value t199818[] = {glue({TX(2295), Value(x_80167), TX(12225)}), Value(0.25), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.7)}; invoke(t199817, NM(1710), SITE(124487), t199818, uint32_t(4)); }); });
} }
(void)({ const Value t199819 = P14_80156; ({ const Value t199820[] = {D9_80160, Value(0.5), TX(2299), Value(0.7)}; invoke(t199819, NM(1710), SITE(124488), t199820, uint32_t(4)); }); });
Value lip_80161 = ({ const Value t199821[] = {TX(12226)}; call(G.half2_3358, undefined, t199821, uint32_t(1)); });
(void)({ const Value t199822 = P14_80156; ({ const Value t199823[] = {lip_80161, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t199822, NM(101), SITE(124489), t199823, uint32_t(2)); }); });
(void)({ const Value t199824 = P14_80156; ({ const Value t199825[] = {lip_80161, Value(11.0), Value(20.0), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.6)})})}; invoke(t199824, NM(362), SITE(124490), t199825, uint32_t(4)); }); });
(void)({ const Value t199826 = P14_80156; ({ const Value t199827[] = {Value(0.0), Value(24.6), Value(36.0), Value(9.0)}; invoke(t199826, NM(676), SITE(124491), t199827, uint32_t(4)); }); });
return undefined;
}
// dash 119255
Value w13563(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80171 = c[0]; 
(void)({ const Value t199843[] = {P14_80171, Value(1.0), Value((-50.0)), Value((-78.0)), Value(116.0), Value(132.0), listed({Value(34.0), Value(36.0), Value(40.0)})}; call(G.pillars_3374, undefined, t199843, uint32_t(7)); });
(void)({ const Value t199844 = P14_80171; ({ const Value t199845[] = {({ const Value t199846[] = {Value(28.0), Value(21.0), Value(20.0), Value(6.4), Value(2.2)}; call(G.box5_3363, undefined, t199846, uint32_t(5)); }), TX(1435)}; invoke(t199844, NM(101), SITE(124497), t199845, uint32_t(2)); }); });
(void)({ const Value t199847 = P14_80171; ({ const Value t199848[] = {({ const Value t199849[] = {Value(29.2), Value(22.2), Value(17.6), Value(4.0), Value(1.2)}; call(G.box5_3363, undefined, t199849, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t199847, NM(362), SITE(124498), t199848, uint32_t(4)); }); });
(void)({ const Value t199850 = P14_80171; ({ const Value t199851[] = {({ const Value t199852[] = {Value(36.8), Value(27.0), Value(2.2), Value(20.0)}; call(G.box5_3363, undefined, t199852, uint32_t(4)); }), TX(1435)}; invoke(t199850, NM(101), SITE(124499), t199851, uint32_t(2)); }); });
Value F6_80172 = listed({Value(66.0), Value(68.0), Value(76.0)}); Value d_80173 = ({ const Value t199853[] = {TX(12234)}; call(G.shut_3360, undefined, t199853, uint32_t(1)); });
(void)({ const Value t199854 = P14_80171; ({ const Value t199855[] = {d_80173, F6_80172}; invoke(t199854, NM(101), SITE(124500), t199855, uint32_t(2)); }); });
(void)({ const Value t199856 = P14_80171; ({ const Value t199857[] = {d_80173, Value((-52.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(37.0), Value(42.0)})}), listed({Value(0.45), listed({Value(58.0), Value(60.0), Value(67.0)})}), listed({Value(0.75), listed({Value(80.0), Value(82.0), Value(90.0)})}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(139.0)})})})}; invoke(t199856, NM(362), SITE(124501), t199857, uint32_t(4)); }); });
Value H5_80174 = ({ const Value t199858[] = {TX(12235)}; call(G.shut_3360, undefined, t199858, uint32_t(1)); });
(void)({ const Value t199859 = P14_80171; ({ const Value t199860[] = {H5_80174, F6_80172}; invoke(t199859, NM(101), SITE(124502), t199860, uint32_t(2)); }); });
(void)({ const Value t199861 = P14_80171; ({ const Value t199862[] = {H5_80174, Value((-46.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(41.0), Value(46.0)})}), listed({Value(0.6), listed({Value(66.0), Value(68.0), Value(75.0)})}), listed({Value(1.0), listed({Value(138.0), Value(141.0), Value(149.0)})})})}; invoke(t199861, NM(362), SITE(124503), t199862, uint32_t(4)); }); });
(void)({ const Value t199863 = P14_80171; ({ const Value t199864[] = {({ const Value t199865[] = {TX(12236)}; call(G.run4_3361, undefined, t199865, uint32_t(1)); }), Value(0.4), TX(1435), Value(0.5)}; invoke(t199863, NM(330), SITE(124504), t199864, uint32_t(4)); }); });
(void)({ const Value t199866 = P14_80171; ({ const Value t199867[] = {({ const Value t199868[] = {TX(12237)}; call(G.shut_3360, undefined, t199868, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t199866, NM(101), SITE(124505), t199867, uint32_t(2)); }); });
(void)({ const Value t199869 = P14_80171; ({ const Value t199870[] = {({ const Value t199871[] = {TX(12238)}; call(G.shut_3360, undefined, t199871, uint32_t(1)); }), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t199869, NM(101), SITE(124506), t199870, uint32_t(2)); }); });
(void)({ const Value t199872 = P14_80171; ({ const Value t199873[] = {({ const Value t199874[] = {TX(12239)}; call(G.run4_3361, undefined, t199874, uint32_t(1)); }), Value(0.5), TX(1435), Value(0.8)}; invoke(t199872, NM(330), SITE(124507), t199873, uint32_t(4)); }); });
(void)({ const Value t199875 = P14_80171; ({ const Value t199876[] = {({ const Value t199877[] = {Value(33.4), Value((-42.0)), Value(2.8)}; call(G.ov2_3362, undefined, t199877, uint32_t(3)); }), TX(1435)}; invoke(t199875, NM(101), SITE(124508), t199876, uint32_t(2)); }); });
(void)({ const Value t199878 = P14_80171; ({ const Value t199879[] = {({ const Value t199880[] = {Value(33.4), Value((-42.0)), Value(1.5)}; call(G.ov2_3362, undefined, t199880, uint32_t(3)); }), TX(1434)}; invoke(t199878, NM(101), SITE(124509), t199879, uint32_t(2)); }); });
(void)({ const Value t199881 = P14_80171; ({ const Value t199882[] = {({ const Value t199883[] = {Value(29.0), Value((-47.0)), Value(1.5)}; call(G.ov2_3362, undefined, t199883, uint32_t(3)); }), listed({Value(22.0), Value(23.0), Value(25.0)})}; invoke(t199881, NM(101), SITE(124510), t199882, uint32_t(2)); }); });
for (Walk t199884(listed({Value(45.0), Value(55.4), Value(65.8)})); t199884.next();) { Value x_80176 = t199884.now();
(void)({ const Value t199885 = P14_80171; ({ const Value t199886[] = {({ const Value t199887[] = {x_80176, Value((-34.0)), Value(5.0)}; call(G.ov2_3362, undefined, t199887, uint32_t(3)); }), listed({Value(24.0), Value(25.0), Value(28.0)})}; invoke(t199885, NM(101), SITE(124511), t199886, uint32_t(2)); }); });
}
for (Walk t199888(listed({listed({Value(48.0), listed({Value(214.0), Value(178.0), Value(40.0)})}), listed({Value(55.6), listed({Value(60.0), Value(108.0), Value(190.0)})})})); t199888.next();) { const Value t199889 = listOf(t199888.now()); Value x_80177 = element(t199889, 0.0); Value c2_80178 = element(t199889, 1.0);
{
(void)({ const Value t199890 = P14_80171; ({ const Value t199891[] = {({ const Value t199892[] = {Value((num(x_80177) - 2.8)), Value((-46.6)), Value(5.6), Value(5.6), Value(0.4)}; call(G.box5_3363, undefined, t199892, uint32_t(5)); }), listed({Value(18.0), Value(19.0), Value(20.0)})}; invoke(t199890, NM(101), SITE(124512), t199891, uint32_t(2)); }); });
(void)({ const Value t199893 = P14_80171; ({ const Value t199894[] = {({ const Value t199895[] = {x_80177, Value((-43.8)), Value(1.9)}; call(G.ov2_3362, undefined, t199895, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t199893, NM(101), SITE(124513), t199894, uint32_t(2)); }); });
(void)({ const Value t199896 = P14_80171; ({ const Value t199897[] = {glue({TX(2295), Value((num(x_80177) - 2.1)), TX(12240), Value((num(x_80177) - 0.6)), TX(12241)}), Value(0.5), c2_80178, Value(1.0)}; invoke(t199896, NM(330), SITE(124514), t199897, uint32_t(4)); }); });
}
}
(void)({ const Value t199898 = P14_80171; ({ const Value t199899[] = {({ const Value t199900[] = {Value(62.0), Value((-43.8)), Value(0.8)}; call(G.ov2_3362, undefined, t199900, uint32_t(3)); }), listed({Value(178.0), Value(24.0), Value(24.0)})}; invoke(t199898, NM(101), SITE(124515), t199899, uint32_t(2)); }); });
Value G14_80175 = ({ const Value t199901[] = {Value(76.0), Value((-46.4)), Value(46.0), Value(17.0), Value(1.2)}; call(G.box5_3363, undefined, t199901, uint32_t(5)); });
(void)({ const Value t199902 = P14_80171; ({ const Value t199903[] = {G14_80175, listed({Value(62.0), Value(64.0), Value(71.0)})}; invoke(t199902, NM(101), SITE(124516), t199903, uint32_t(2)); }); });
(void)({ const Value t199904 = P14_80171; ({ const Value t199905[] = {G14_80175, Value(0.5), TX(1435), Value(0.75)}; invoke(t199904, NM(330), SITE(124517), t199905, uint32_t(4)); }); });
for (Walk t199906(listed({Value(78.0), Value(120.0)})); t199906.next();) { Value x_80179 = t199906.now();
for (Walk t199907(listed({Value((-44.6)), Value((-31.4))})); t199907.next();) { Value y_80180 = t199907.now();
(void)({ const Value t199908 = P14_80171; ({ const Value t199909[] = {({ const Value t199910[] = {x_80179, y_80180, Value(0.7)}; call(G.ov2_3362, undefined, t199910, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t199908, NM(101), SITE(124518), t199909, uint32_t(2)); }); });
}
}
for (Walk t199911(listed({Value(66.0), Value(96.0)})); t199911.next();) { Value x_80181 = t199911.now();
{
(void)({ const Value t199912 = P14_80171; ({ const Value t199913[] = {({ const Value t199914[] = {x_80181, Value((-26.8)), Value(7.0), Value(1.3)}; call(G.ov2_3362, undefined, t199914, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t199912, NM(101), SITE(124519), t199913, uint32_t(2)); }); });
(void)({ const Value t199915 = P14_80171; ({ const Value t199916[] = {({ const Value t199917[] = {x_80181, Value((-26.8)), Value(7.0), Value(1.3)}; call(G.ov2_3362, undefined, t199917, uint32_t(4)); }), Value(0.35), listed({Value(120.0), Value(124.0), Value(130.0)}), Value(0.8)}; invoke(t199915, NM(330), SITE(124520), t199916, uint32_t(4)); }); });
}
}
for (Walk t199918(listed({Value(45.0), Value(54.6), Value(64.2)})); t199918.next();) { Value x_80182 = t199918.now();
{
(void)({ const Value t199919 = P14_80171; ({ const Value t199920[] = {({ const Value t199921[] = {x_80182, Value((-55.0)), Value(4.4)}; call(G.ov2_3362, undefined, t199921, uint32_t(3)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t199919, NM(101), SITE(124521), t199920, uint32_t(2)); }); });
(void)({ const Value t199922 = P14_80171; ({ const Value t199923[] = {({ const Value t199924[] = {x_80182, Value((-55.0)), Value(4.4)}; call(G.ov2_3362, undefined, t199924, uint32_t(3)); }), Value(0.5), listed({Value(82.0), Value(86.0), Value(90.0)}), Value(0.8)}; invoke(t199922, NM(330), SITE(124522), t199923, uint32_t(4)); }); });
(void)({ const Value t199925 = P14_80171; ({ const Value t199926[] = {({ const Value t199927[] = {x_80182, Value((-55.0)), Value(3.2)}; call(G.ov2_3362, undefined, t199927, uint32_t(3)); }), TX(1435)}; invoke(t199925, NM(101), SITE(124523), t199926, uint32_t(2)); }); });
for (Walk t199928(listed({Value((-56.4)), Value((-55.0)), Value((-53.6))})); t199928.next();) { Value y_80183 = t199928.now();
(void)({ const Value t199929 = P14_80171; ({ const Value t199930[] = {glue({TX(2295), Value((num(x_80182) - 2.6)), TX(25), y_80183, TX(8446), add(x_80182, Value(2.6))}), Value(0.6), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.9)}; invoke(t199929, NM(330), SITE(124524), t199930, uint32_t(4)); }); });
}
}
}
(void)({ const Value t199931 = P14_80171; ({ const Value t199932[] = {({ const Value t199933[] = {TX(12242)}; call(G.shut_3360, undefined, t199933, uint32_t(1)); }), Value((-74.0)), Value((-62.0)), listed({listed({Value(0.0), listed({Value(26.0), Value(27.0), Value(30.0)})}), listed({Value(1.0), listed({Value(64.0), Value(66.0), Value(73.0)})})})}; invoke(t199931, NM(362), SITE(124525), t199932, uint32_t(4)); }); });
(void)({ const Value t199934 = P14_80171; ({ const Value t199935[] = {({ const Value t199936[] = {Value(37.0), Value((-70.0)), Value(13.0), Value(5.4), Value(0.8)}; call(G.box5_3363, undefined, t199936, uint32_t(5)); }), TX(2317)}; invoke(t199934, NM(101), SITE(124526), t199935, uint32_t(2)); }); });
for (Walk t199937(listed({Value(40.0), Value(43.4), Value(46.8)})); t199937.next();) { Value x_80184 = t199937.now();
(void)({ const Value t199938 = P14_80171; ({ const Value t199939[] = {glue({TX(2295), x_80184, TX(12243)}), Value(1.0), TX(1435), Value(1.0)}; invoke(t199938, NM(330), SITE(124527), t199939, uint32_t(4)); }); });
}
(void)({ const Value t199940 = P14_80171; ({ const Value t199941[] = {TX(12244), Value(1.0), TX(1434), Value(1.0)}; invoke(t199940, NM(330), SITE(124528), t199941, uint32_t(4)); }); });
(void)({ const Value t199942 = P14_80171; ({ const Value t199943[] = {({ const Value t199944[] = {Value(44.3), Value((-53.0)), Value(2.5)}; call(G.ov2_3362, undefined, t199944, uint32_t(3)); }), Value((-55.6)), Value((-50.4)), listed({listed({Value(0.0), TX(1435)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)})})})}; invoke(t199942, NM(362), SITE(124529), t199943, uint32_t(4)); }); });
(void)({ const Value t199945 = P14_80171; ({ const Value t199946[] = {({ const Value t199947[] = {Value((-47.0)), Value((-46.0)), Value(13.0), Value(3.6), Value(0.4)}; call(G.box5_3363, undefined, t199947, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t199945, NM(101), SITE(124530), t199946, uint32_t(2)); }); });
{ double k_80185 = 0.0;
for (; (k_80185 < 4.0); (k_80185 = (k_80185 + 1.0))) {
(void)({ const Value t199949 = P14_80171; ({ const Value t199950[] = {({ const Value t199951[] = {Value(((-46.4) + (k_80185 * 3.1))), Value((-45.4)), Value(2.6), Value(2.4), Value(0.3)}; call(G.box5_3363, undefined, t199951, uint32_t(5)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t199949, NM(101), SITE(124531), t199950, uint32_t(2)); }); });
} }
return undefined;
}
// draw 120547
Value w13634(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80642 = c[0]; Value L2_80643 = c[1]; Value X_80644 = c[2]; 
Value q2_80645 = ({ const Value t202298[] = {Value((num(L2_80643) * 0.5))}; call(X_80644, undefined, t202298, uint32_t(1)); }); double y_80646 = (num(L2_80643) * 0.34);
(void)({ const Value t202299 = P14_80642; ({ const Value t202300[] = {({ const Value t202301[] = {Value(((-num(q2_80645)) * 0.52)), Value(y_80646), Value((num(q2_80645) * 0.52)), Value((y_80646 + (num(L2_80643) * 0.24))), Value(3.0)}; call(G.box7_3530, undefined, t202301, uint32_t(5)); }), TX(1435), Value(0.92)}; invoke(t202299, NM(101), SITE(125289), t202300, uint32_t(3)); }); });
{ double i_80647 = 0.0;
for (; (i_80647 < 6.0); (i_80647 = (i_80647 + 1.0))) {
(void)({ const Value t202303 = P14_80642; ({ const Value t202304[] = {glue({TX(2295), ({ const Value t202305[] = {Value(((-num(q2_80645)) * 0.5))}; call(G.N5_3521, undefined, t202305, uint32_t(1)); }), TX(25), ({ const Value t202306[] = {Value(((y_80646 + 3.0) + (({ double t202307 = i_80647; (t202307 * ((num(L2_80643) * 0.24) - 5.0)); }) / 5.4)))}; call(G.N5_3521, undefined, t202306, uint32_t(1)); }), TX(2296), ({ const Value t202308[] = {Value((num(q2_80645) * 0.5))}; call(G.N5_3521, undefined, t202308, uint32_t(1)); }), TX(25), ({ const Value t202309[] = {Value(((y_80646 + 3.0) + (({ double t202310 = i_80647; (t202310 * ((num(L2_80643) * 0.24) - 5.0)); }) / 5.4)))}; call(G.N5_3521, undefined, t202309, uint32_t(1)); })}), Value(1.5), TX(1457), Value(0.85)}; invoke(t202303, NM(330), SITE(125290), t202304, uint32_t(4)); }); });
} }
(void)({ const Value t202311[] = {P14_80642, Value((num(q2_80645) * 0.86)), Value((num(q2_80645) * 0.84)), Value(0.0), add(L2_80643, Value(20.0)), Value(6.0), Value(24.0), made(SHAPE(1900), {Value(3.0)})}; call(G.wing_3523, undefined, t202311, uint32_t(8)); });
(void)({ const Value t202312[] = {P14_80642, glue({TX(2295), ({ const Value t202313[] = {Value((num(q2_80645) * 0.74))}; call(G.N5_3521, undefined, t202313, uint32_t(1)); }), TX(8022), ({ const Value t202314[] = {Value((num(q2_80645) * 0.62))}; call(G.N5_3521, undefined, t202314, uint32_t(1)); }), TX(25), ({ const Value t202315[] = {Value((num(L2_80643) - 12.0))}; call(G.N5_3521, undefined, t202315, uint32_t(1)); })}), Value(0.34), Value(1.4)}; call(G.fold_3527, undefined, t202312, uint32_t(4)); });
(void)({ const Value t202316[] = {P14_80642, Value((num(q2_80645) * 0.44)), Value((num(q2_80645) * 0.8)), Value((num(L2_80643) * 0.7)), Value((num(L2_80643) * 0.9))}; call(G.lid4_3531, undefined, t202316, uint32_t(5)); });
return undefined;
}
// draw 120598
Value w13641(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80678 = c[0]; Value L2_80679 = c[1]; Value X_80680 = c[2]; 
const Value t202370 = listOf(({ const Value t202369[] = {P14_80678, L2_80679, X_80680, made(SHAPE(1903), {Value(0.8), Value(0.8), Value(7.0), Value(5.0), Value(4.0)})}; call(G.gap2_3525, undefined, t202369, uint32_t(4)); })); Value x_80681 = element(t202370, 0.0); Value y_80682 = element(t202370, 1.0);
(void)({ const Value t202371[] = {P14_80678, ({ const Value t202372[] = {Value((num(x_80681) * 0.44)), Value((num(L2_80679) * 0.2)), Value((num(x_80681) * 0.52)), Value((num(y_80682) - 4.0))}; call(G.two5_3533, undefined, t202372, uint32_t(4)); }), Value(0.2), Value(1.4)}; call(G.fold_3527, undefined, t202371, uint32_t(4)); });
(void)({ const Value t202373[] = {P14_80678, ({ const Value t202374[] = {Value((num(x_80681) * 0.47)), Value((num(L2_80679) * 0.2)), Value((num(x_80681) * 0.55)), Value((num(y_80682) - 4.0))}; call(G.two5_3533, undefined, t202374, uint32_t(4)); }), Value(1.8), Value(0.18)}; call(G.dim5_3524, undefined, t202373, uint32_t(4)); });
Value q2_80683 = listed({Value((num(x_80681) * 0.22)), Value((num(L2_80679) * 0.09)), Value((num(x_80681) * 0.6)), Value((num(L2_80679) * 0.26))});
(void)({ const Value t202375[] = {P14_80678, Value((num(x_80681) * 0.6)), Value((num(x_80681) * 0.6)), Value((num(L2_80679) * 0.09)), Value((num(L2_80679) * 0.26)), Value((-2.2)), Value(3.0), made(SHAPE(1908), {Value(4.0), Value(4.0)})}; call(G.swell_3522, undefined, t202375, uint32_t(8)); });
(void)({ const Value t202376[] = {P14_80678, Value((num(x_80681) * 0.22)), Value((num(x_80681) * 0.22)), Value((num(L2_80679) * 0.09)), Value((num(L2_80679) * 0.26)), Value(2.2), Value(3.0), made(SHAPE(1908), {Value(4.0), Value(4.0)})}; call(G.swell_3522, undefined, t202376, uint32_t(8)); });
(void)({ const Value t202377[] = {P14_80678, Value((num(x_80681) * 0.48)), Value((num(x_80681) * 0.56)), Value((num(L2_80679) * 0.2)), Value((num(y_80682) - 2.0)), Value(1.8), Value(10.0), made(SHAPE(1913), {Value(30.0)})}; call(G.swell_3522, undefined, t202377, uint32_t(8)); });
if (!truthy(get(get(P14_80678, NM(133), SITE(125296)), NM(498), SITE(125297)))) {
(void)({ const Value t202378 = P14_80678; ({ const Value t202379[] = {({ Arr* t202380 = array(2); spread(t202380, q2_80683); t202380->push(Value(3.0)); const Value t202380r = call(G.box7_3530, undefined, t202380->a, uint32_t(t202380->n)); keep(t202380); t202380r; }), TX(1435), Value(0.3)}; invoke(t202378, NM(343), SITE(125298), t202379, uint32_t(3)); }); });
}
(void)({ const Value t202381 = P14_80678; ({ const Value t202382[] = {({ Arr* t202383 = array(2); spread(t202383, q2_80683); t202383->push(Value(3.0)); const Value t202383r = call(G.box7_3530, undefined, t202383->a, uint32_t(t202383->n)); keep(t202383); t202383r; }), Value(0.5), TX(1435), Value(0.7)}; invoke(t202381, NM(1710), SITE(125299), t202382, uint32_t(4)); }); });
(void)({ const Value t202384[] = {P14_80678, Value((num(x_80681) * 0.41)), Value((num(L2_80679) * 0.12)), Value((num(L2_80679) * 0.22)), Value((num(x_80681) * 0.13)), Value(4.0)}; call(G.slits_3529, undefined, t202384, uint32_t(6)); });
return undefined;
}
// draw 120777
Value w13662(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80804 = c[0]; Value L2_80805 = c[1]; Value X_80806 = c[2]; 
const Value t202742 = listOf(({ const Value t202741[] = {P14_80804, L2_80805, X_80806, made(SHAPE(1903), {Value(0.82), Value(0.54), Value(14.0), Value(18.0), Value(7.0)})}; call(G.gap2_3525, undefined, t202741, uint32_t(4)); })); Value x_80807 = element(t202742, 0.0); Value y_80808 = element(t202742, 1.0);
(void)({ const Value t202743[] = {P14_80804, ({ const Value t202744[] = {Value((num(x_80807) * 0.66)), Value(0.0), Value((num(x_80807) * 0.34)), Value((num(y_80808) - 6.0)), Value(6.0)}; call(G.between4_3535, undefined, t202744, uint32_t(5)); }), Value(0.0), y_80808, Value(0.1)}; call(G.raise_3528, undefined, t202743, uint32_t(5)); });
(void)({ const Value t202745[] = {P14_80804, ({ const Value t202746[] = {Value((num(x_80807) * 0.66)), Value(0.0), Value((num(x_80807) * 0.34)), Value((num(y_80808) - 6.0)), Value(6.0)}; call(G.two5_3533, undefined, t202746, uint32_t(5)); }), Value(0.24), Value(2.0)}; call(G.fold_3527, undefined, t202745, uint32_t(4)); });
Value q2_80809 = ({ const Value t202747[] = {Value((num(L2_80805) - 26.0))}; call(X_80806, undefined, t202747, uint32_t(1)); });
(void)({ const Value t202748[] = {P14_80804, Value((num(({ const Value t202749[] = {Value(4.0)}; call(X_80806, undefined, t202749, uint32_t(1)); })) * 0.86)), Value((num(q2_80809) * 0.76)), Value(0.0), add(L2_80805, Value(20.0)), Value(4.0), Value(24.0), made(SHAPE(1900), {Value(3.0)})}; call(G.wing_3523, undefined, t202748, uint32_t(8)); });
(void)({ const Value t202750[] = {P14_80804, Value((num(q2_80809) * 0.54)), Value((num(q2_80809) * 0.88)), Value((num(L2_80805) - 36.0)), Value((num(L2_80805) - 15.0))}; call(G.lid4_3531, undefined, t202750, uint32_t(5)); });
return undefined;
}
// end 121284
Value w13719(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    

(void)(G.spare2_3549 = ({ Value t203221 = get(self, NM(88), SITE(125851)); f13720(t203221, G.spare2_3549); }));
(void)(G.spare22_3550 = ({ Value t203222 = get(self, NM(104), SITE(125852)); f13720(t203222, G.spare22_3550); }));
(void)({ const Value t203224 = ({ const Value t203223 = null; set(self, NM(104), t203223, SITE(125853)); t203223; }); set(self, NM(88), t203224, SITE(125854)); t203224; });
(void)({ const Value t203225[] = {G.tired_3552}; call(global(NM(1227), SITE(125855)), undefined, t203225, uint32_t(1)); });
(void)(G.tired_3552 = ({ const Value t203226[] = {Value(function(w13721, "", 0, {}, 2)), Value(20000.0)}; call(global(NM(1008), SITE(125856)), undefined, t203226, uint32_t(2)); }));
return undefined;
}
// unit 121948
Value w13779(const Call& c) { (void)c;     Value c2_81385 = c[0]; 
return listed({Value((num(element(c2_81385, 0.0)) / 255.0)), Value((num(element(c2_81385, 1.0)) / 255.0)), Value((num(element(c2_81385, 2.0)) / 255.0))});
}
// function 122363
Value w13819(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_81522 = c.fn->held_()[0]; const Value st4_81488 = c.fn->held_()[1]; const Value s2_81491 = c.fn->held_()[2];   
return ({ const Value t205332 = get(self, NM(1969), SITE(127761)); ({ const Value t205333[] = {self, K_81522, st4_81488, s2_81491}; invoke(t205332, NM(303), SITE(127762), t205333, uint32_t(4)); }); });
}
// function 122368
Value w13823(const Call& c) { (void)c;     Value q2_81614 = c[0]; 
return Value((num(q2_81614) * 0.09));
}
// on 123000
Value w13893(const Call& c) { Globals& G = *now_; (void)c;     Value p_81996 = c[0]; Value v_81997 = c[1]; Value t_81998 = c[2]; 
double f3_81999 = ({ Value t206089 = get(v_81997, NM(28), SITE(128456)); (num(t206089) / num(get(v_81997, NM(412), SITE(128457)))); }); double R3_82000 = ({ Value t206090 = get(v_81997, NM(278), SITE(128458)); (num(t206090) / num(get(v_81997, NM(412), SITE(128459)))); });
for (Walk t206091(listed({Value((-1.0)), Value(1.0)})); t206091.next();) { Value m3_82001 = t206091.now();
{ double i_82002 = 0.0;
for (; (i_82002 < 16.0); (i_82002 = (i_82002 + 1.0))) {
{
double g_82003 = ((i_82002 + 0.5) / 16.0); double y_82004 = (7.6 - (i_82002 * 0.92)); double x02_82005 = (num(m3_82001) * (6.6 + (std::sin((g_82003 * 2.6)) * 3.4))); double w_82006 = 2.1;
(void)({ const Value t206093 = p_81996; ({ const Value t206094[] = {Value((less(m3_82001, Value(0.0), 1) ? x02_82005 : (x02_82005 - w_82006))), Value(y_82004), Value(w_82006), Value(0.68), ((g_82003 < f3_81999) ? ((g_82003 >= R3_82000) ? TX(5120) : TX(12689)) : ((g_82003 >= R3_82000) ? TX(12690) : TX(12691)))}; invoke(t206093, NM(391), SITE(128460), t206094, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t206095 = p_81996; ({ const Value t206096[] = {get(v_81997, NM(57), SITE(128461)), Value(0.0), Value((-4.0)), Value(5.0), TX(12692), made(SHAPE(995), {Value(0.62), Value(0.15), Value(0.5)})}; invoke(t206095, NM(2379), SITE(128462), t206096, uint32_t(6)); }); });
(void)({ const Value t206097 = p_81996; ({ const Value t206098[] = {get(v_81997, NM(876), SITE(128463)), Value(0.0), Value(2.9), Value(4.0), TX(403), G.DIN2_3599}; invoke(t206097, NM(2379), SITE(128464), t206098, uint32_t(6)); }); });
(void)({ const Value t206099 = p_81996; ({ const Value t206100[] = {get(G.U_106, NM(304), SITE(128465)), Value(0.0), Value(6.4), Value(1.15), TX(12681)}; invoke(t206099, NM(2906), SITE(128466), t206100, uint32_t(5)); }); });
return undefined;
}
// side7 123093
Value f13901(Value v_82028, Value p_82027) { 
(void)({ const Value t206162 = listed({listed({TX(12662), Value(((num(get(v_82028, NM(1447), SITE(128516))) - 40.0) / 90.0)), Value(less(get(v_82028, NM(1447), SITE(128517)), Value(116.0), 1)), Value((-1.0))}), listed({TX(342), get(v_82028, NM(556), SITE(128518)), Value(less(get(v_82028, NM(556), SITE(128519)), Value(0.12), 0)), Value(1.0)})}); ({ const Value t206163[] = {Value(function(w13902, "", 1, {p_82027}, 2))}; invoke(t206162, NM(12), SITE(128520), t206163, uint32_t(1)); }); });
return undefined;
}
// door 124592
Value w14053(const Call& c) { (void)c;     Value D9_82763 = c[0]; Value P14_82764 = c[1]; Value far6_82765 = c[2]; 
if (truthy(far6_82765)) {
return undefined;
}
(void)({ const Value t208217 = D9_82763; ({ const Value t208218[] = {TX(12777), Value(0.5), TX(1435), Value(0.75)}; invoke(t208217, NM(330), SITE(129948), t208218, uint32_t(4)); }); });
(void)({ const Value t208219 = D9_82763; ({ const Value t208220[] = {({ const Value t208221 = D9_82763; ({ const Value t208222[] = {Value(9.0), Value(15.0), Value(6.4)}; invoke(t208221, NM(40), SITE(129949), t208222, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t208219, NM(101), SITE(129950), t208220, uint32_t(2)); }); });
(void)({ const Value t208223 = D9_82763; ({ const Value t208224[] = {({ const Value t208225 = D9_82763; ({ const Value t208226[] = {Value(9.0), Value(15.0), Value(6.4)}; invoke(t208225, NM(40), SITE(129951), t208226, uint32_t(3)); }); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t208223, NM(450), SITE(129952), t208224, uint32_t(4)); }); });
(void)({ const Value t208227 = D9_82763; ({ const Value t208228[] = {({ const Value t208229 = D9_82763; ({ const Value t208230[] = {Value(9.0), Value(15.0), Value(4.6)}; invoke(t208229, NM(40), SITE(129953), t208230, uint32_t(3)); }); }), Value(0.3), TX(1435), Value(0.8)}; invoke(t208227, NM(450), SITE(129954), t208228, uint32_t(4)); }); });
(void)({ const Value t208231 = D9_82763; ({ const Value t208232[] = {({ const Value t208233 = D9_82763; ({ const Value t208234[] = {Value(4.0), Value(24.0), Value(14.0), Value(29.0), Value(2.0)}; invoke(t208233, NM(259), SITE(129955), t208234, uint32_t(5)); }); }), TX(1435)}; invoke(t208231, NM(101), SITE(129956), t208232, uint32_t(2)); }); });
(void)({ const Value t208235 = D9_82763; ({ const Value t208236[] = {({ const Value t208237 = D9_82763; ({ const Value t208238[] = {Value(6.0), Value(25.0), Value(13.0), Value(27.0), Value(1.0)}; invoke(t208237, NM(259), SITE(129957), t208238, uint32_t(5)); }); }), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.9), Value(1.0)}; invoke(t208235, NM(101), SITE(129958), t208236, uint32_t(4)); }); });
(void)({ const Value t208239 = D9_82763; ({ const Value t208240[] = {TX(12864), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(1.0), Value(4.0)}; invoke(t208239, NM(101), SITE(129959), t208240, uint32_t(4)); }); });
(void)({ const Value t208241 = D9_82763; ({ const Value t208242[] = {TX(12865), Value(0.5), listed({Value(112.0), Value(117.0), Value(121.0)}), Value(0.5), Value(4.0)}; invoke(t208241, NM(330), SITE(129960), t208242, uint32_t(5)); }); });
return undefined;
}
// mix11 126056
Value w14235(const Call& c) { (void)c;     Value a2_83166 = c[0]; Value b_83167 = c[1]; Value u_83168 = c[2]; 
return add(a2_83166, Value(((num(b_83167) - num(a2_83166)) * num(u_83168))));
}
// engineSize 126370
Value w14275(const Call& c) { Globals& G = *now_; (void)c;     Value place7_83334 = c[0]; 
Value i_83335 = ({ const Value t210105[] = {place7_83334}; call(G.engineOf_156, undefined, t210105, uint32_t(1)); }); const Value t210107 = listOf(({ const Value t210106 = element(G.ENGINES_3718, i_83335); truthy(t210106) ? t210106 : listed({Value(4.0), TX(2389)}); })); Value n3_83336 = element(t210107, 0.0); Value k_83337 = element(t210107, 1.0); Value across2_83338 = element(t210107, 2.0); Value bank6_83339 = ((equal(k_83337, TX(2390)) || equal(k_83337, TX(2391))) ? Value((num(n3_83336) / 2.0)) : n3_83336);
return (truthy(({ const Value t210108 = across2_83338; !truthy(t210108) ? t210108 : Value(equal(k_83337, TX(2389))); })) ? listed({Value(0.46), Value(0.6)}) : (equal(k_83337, TX(2409)) ? listed({Value((0.26 + (0.13 * num(n3_83336)))), Value(0.46)}) : (equal(k_83337, TX(2391)) ? listed({Value((0.3 + (0.12 * num(bank6_83339)))), Value(0.4)}) : (equal(k_83337, TX(38)) ? listed({Value(0.5), Value(1.0)}) : (equal(k_83337, TX(2390)) ? listed({Value((truthy(across2_83338) ? 0.5 : (0.26 + (0.115 * num(bank6_83339))))), Value(0.6)}) : listed({Value((0.24 + (0.098 * num(bank6_83339)))), Value(0.6)}))))));
}
// can4 126640
Value w14296(const Call& c) { (void)c;     Value p_83410 = c[0]; Value t210397 = c[1]; if (t210397.undef()) t210397 = TX(13056); Value c2_83411 = t210397; 
(void)({ const Value t210398 = p_83410; ({ const Value t210399[] = {Value((-0.033)), Value(0.0), Value(0.066), Value(0.115), c2_83411, Value(1.0), Value(0.01)}; invoke(t210398, NM(313), SITE(131298), t210399, uint32_t(7)); }); });
(void)({ const Value t210400 = p_83410; ({ const Value t210401[] = {Value((-0.026)), Value(0.112), Value(0.052), Value(0.008), TX(2428), Value(0.0)}; invoke(t210400, NM(313), SITE(131299), t210401, uint32_t(6)); }); });
return undefined;
}
// at11 127261
Value f14385(double y_83673, Value x_83668, Value push_83669, double y12_83671, Value near11_83670) { Globals& G = *now_; 
return ({ Value t211119 = add(x_83668, Value((num(push_83669) * Jpow(std::sin((M_PI * num(({ const Value t211118[] = {Value((y_83673 / y12_83671))}; call(G.clamp16_3765, undefined, t211118, uint32_t(1)); })))), 0.7)))); add(t211119, Value((truthy(near11_83670) ? (-0.05) : 0.12))); });
}
// noise2 127352
Value w14390(const Call& c) { Globals& G = *now_; (void)c;     Value u_83689 = c[0]; Value s2_83690 = c[1]; 
double i_83691 = std::floor(num(u_83689)); double f3_83692 = (num(u_83689) - i_83691); Value a2_83693 = ({ const Value t211143[] = {add(Value((i_83691 * 7919.0)), s2_83690)}; call(G.grain_3791, undefined, t211143, uint32_t(1)); }); Value b_83694 = ({ const Value t211144[] = {add(Value(((i_83691 + 1.0) * 7919.0)), s2_83690)}; call(G.grain_3791, undefined, t211144, uint32_t(1)); });
return add(a2_83693, Value(((((num(b_83694) - num(a2_83693)) * f3_83692) * f3_83692) * (3.0 - (2.0 * f3_83692)))));
}
// tyres 128927
Value w14518(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_84294 = c[0]; Value dt_84295 = c[1]; Value v_84296 = c[2]; Value w_84297 = c[3]; 
Value g_84298 = get(self, NM(2849), SITE(133029)); Value x_84299 = get(self, NM(442), SITE(133030)); double spin_84300 = Jmax(0.0, (num(w_84297) - num(v_84296))); bool slick_84301 = less(get(t_84294, NM(3232), SITE(133031)), Value(100.0), 0); Value warm14_84302 = ({ const Value t212985[] = {Value(((num(({ const Value t212986 = get(t_84294, NM(2257), SITE(133032)); !t212986.none() ? t212986 : Value(60.0); })) - (slick_84301 ? 28.0 : 45.0)) / (slick_84301 ? 32.0 : 70.0))), Value(0.12), Value(1.0)}; call(G.clamp18_3804, undefined, t212985, uint32_t(3)); }); Value ax2_84303 = (equal(get(self, NM(1962), SITE(133035)), Value(1.0)) ? get(g_84298, NM(473), SITE(133033)) : get(g_84298, NM(660), SITE(133034))); Value lock2_84304 = ({ const Value t212987 = get(t_84294, NM(954), SITE(133036)); truthy(t212987) ? t212987 : Value(0.0); }); bool moving_84305 = (less(v_84296, Value(1.2), 1) && !truthy(get(self, NM(2003), SITE(133037)))); Value u_84306 = get(self, NM(699), SITE(133038));
(void)({ const double t212988 = ((less(lock2_84304, Value(0.3), 1) && moving_84305) ? 2.0 : (((spin_84300 > 1.2) && !equal(get(self, NM(1962), SITE(133039)), Value(1.0))) ? 1.0 : 0.0)); put(u_84306, Value(0.0), Value(t212988)); t212988; });
(void)({ const double t212989 = ((less(lock2_84304, Value(0.3), 1) && moving_84305) ? 2.0 : (((spin_84300 > 1.2) && less(get(self, NM(1962), SITE(133040)), Value(0.0), 1)) ? 1.0 : 0.0)); put(u_84306, Value(1.0), Value(t212989)); t212989; });
if (((spin_84300 > 1.2) && !truthy(get(self, NM(2003), SITE(133041))))) {
{
double p_84307 = (num(({ const Value t212990[] = {Value((spin_84300 / 14.0))}; call(G.clamp18_3804, undefined, t212990, uint32_t(1)); })) * num(warm14_84302));
{ Value n3_84308 = ({ const Value t212992 = self; ({ const Value t212993[] = {Value(1.0), Value((8.0 + (44.0 * p_84307))), dt_84295}; invoke(t212992, NM(2597), SITE(133042), t212993, uint32_t(3)); }); });
for (; truthy(({ const double t212994 = num(n3_84308); n3_84308 = Value((t212994 - 1.0)); t212994; })); ) {
{
Value f3_84309 = ((equal(get(self, NM(1962), SITE(133044)), Value(2.0)) && less(call(G.rnd2_2137, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) ? get(g_84298, NM(473), SITE(133043)) : ax2_84303);
(void)({ const Value t212995 = self; ({ const Value t212996[] = {Value(0.0), Value(({ double t212997 = (num(add(x_84299, f3_84309)) - 0.15); (t212997 + (num(call(G.bi_2138, undefined, nullptr, uint32_t(0))) * 0.12)); })), Value(0.06), Value((num(v_84296) - (spin_84300 * num(({ const Value t212998[] = {Value(0.05), Value(0.16)}; call(G.between2_2139, undefined, t212998, uint32_t(2)); }))))), ({ const Value t212999[] = {Value(0.1), Value(0.5)}; call(G.between2_2139, undefined, t212999, uint32_t(2)); }), ({ const Value t213000[] = {Value(1.0), Value((1.5 + (2.6 * p_84307)))}; call(G.between2_2139, undefined, t213000, uint32_t(2)); }), Value((0.55 + (0.75 * p_84307)))}; invoke(t212995, NM(771), SITE(133045), t212996, uint32_t(7)); }); });
}
} }
if ((less(v_84296, Value(1.0), 0) && less(get(t_84294, NM(2257), SITE(133046)), Value((slick_84301 ? 40.0 : 60.0)), 0))) {
{ Value n3_84310 = ({ const Value t213002 = self; ({ const Value t213003[] = {Value(2.0), Value(10.0), dt_84295}; invoke(t213002, NM(2597), SITE(133047), t213003, uint32_t(3)); }); });
for (; truthy(({ const double t213004 = num(n3_84310); n3_84310 = Value((t213004 - 1.0)); t213004; })); ) {
(void)({ const Value t213005 = self; ({ const Value t213006[] = {Value(7.0), Value((num(add(x_84299, ax2_84303)) - 0.3)), Value(0.05), Value(((-spin_84300) * 0.2)), ({ const Value t213007[] = {Value(0.5), Value(1.6)}; call(G.between2_2139, undefined, t213007, uint32_t(2)); }), Value(0.5), Value(1.0)}; invoke(t213005, NM(771), SITE(133048), t213006, uint32_t(7)); }); });
} }
}
(void)({ const Value t213011 = ({ const Value t213008 = self; ({ const Value t213009[] = {get(self, NM(3197), SITE(133049)), add(x_84299, ax2_84303), ({ const Value t213010[] = {Value((0.25 + (p_84307 * 0.8)))}; call(G.clamp18_3804, undefined, t213010, uint32_t(1)); }), Value(0.0)}; invoke(t213008, NM(733), SITE(133050), t213009, uint32_t(4)); }); }); set(self, NM(3197), t213011, SITE(133051)); t213011; });
}
} else {
if ((!moving_84305 || less(lock2_84304, Value(0.3), 0))) {
(void)({ const double t213012 = (-1.0); set(self, NM(3197), Value(t213012), SITE(133052)); t213012; });
}
}
if ((less(lock2_84304, Value(0.3), 1) && moving_84305)) {
{
double p_84311 = ({ Value t213015 = ({ const Value t213013[] = {Value((num(v_84296) / 30.0))}; call(G.clamp18_3804, undefined, t213013, uint32_t(1)); }); (num(t213015) * num(({ const Value t213014[] = {lock2_84304}; call(G.clamp18_3804, undefined, t213014, uint32_t(1)); }))); });
{ Value n3_84312 = ({ const Value t213017 = self; ({ const Value t213018[] = {Value(3.0), Value((14.0 + (46.0 * p_84311))), dt_84295}; invoke(t213017, NM(2597), SITE(133053), t213018, uint32_t(3)); }); });
for (; truthy(({ const double t213019 = num(n3_84312); n3_84312 = Value((t213019 - 1.0)); t213019; })); ) {
(void)({ const Value t213020 = self; ({ const Value t213021[] = {Value(0.0), Value((num(add(x_84299, (less(call(G.rnd2_2137, undefined, nullptr, uint32_t(0)), Value(0.62), 0) ? get(g_84298, NM(473), SITE(133054)) : get(g_84298, NM(660), SITE(133055))))) - 0.1)), Value(0.05), Value((num(v_84296) * num(({ const Value t213022[] = {Value(0.25), Value(0.6)}; call(G.between2_2139, undefined, t213022, uint32_t(2)); })))), ({ const Value t213023[] = {Value(0.1), Value(0.5)}; call(G.between2_2139, undefined, t213023, uint32_t(2)); }), ({ const Value t213024[] = {Value(0.9), Value(2.3)}; call(G.between2_2139, undefined, t213024, uint32_t(2)); }), Value((0.5 + (0.55 * p_84311)))}; invoke(t213020, NM(771), SITE(133056), t213021, uint32_t(7)); }); });
} }
(void)({ const Value t213028 = ({ const Value t213025 = self; ({ const Value t213026[] = {get(self, NM(3196), SITE(133057)), add(x_84299, get(g_84298, NM(473), SITE(133058))), ({ const Value t213027[] = {Value((0.3 + (0.6 * p_84311)))}; call(G.clamp18_3804, undefined, t213027, uint32_t(1)); }), Value(0.0)}; invoke(t213025, NM(733), SITE(133059), t213026, uint32_t(4)); }); }); set(self, NM(3196), t213028, SITE(133060)); t213028; });
(void)({ const Value t213032 = ({ const Value t213029 = self; ({ const Value t213030[] = {get(self, NM(3197), SITE(133061)), add(x_84299, get(g_84298, NM(660), SITE(133062))), ({ const Value t213031[] = {Value((0.2 + (0.5 * p_84311)))}; call(G.clamp18_3804, undefined, t213031, uint32_t(1)); }), Value(0.0)}; invoke(t213029, NM(733), SITE(133063), t213030, uint32_t(4)); }); }); set(self, NM(3197), t213032, SITE(133064)); t213032; });
}
} else {
(void)({ const double t213033 = (-1.0); set(self, NM(3196), Value(t213033), SITE(133065)); t213033; });
}
if ((less(v_84296, Value(22.0), 1) && !truthy(get(self, NM(3233), SITE(133066))))) {
{ Value n3_84313 = ({ const Value t213035 = self; ({ const Value t213036[] = {Value(4.0), Value(({ Value t213038 = ({ const Value t213037[] = {Value(((num(v_84296) - 22.0) / 50.0))}; call(G.clamp18_3804, undefined, t213037, uint32_t(1)); }); (num(t213038) * (equal(get(self, NM(9), SITE(133067)), TX(1298)) ? 9.0 : 4.0)); })), dt_84295}; invoke(t213035, NM(2597), SITE(133068), t213036, uint32_t(3)); }); });
for (; truthy(({ const double t213039 = num(n3_84313); n3_84313 = Value((t213039 - 1.0)); t213039; })); ) {
(void)({ const Value t213040 = self; ({ const Value t213041[] = {Value(5.0), Value((num(add(x_84299, get(g_84298, NM(660), SITE(133069)))) - 0.3)), Value(0.04), Value((num(v_84296) * 0.45)), Value((num(call(G.rnd2_2137, undefined, nullptr, uint32_t(0))) * 0.5)), ({ const Value t213042[] = {Value(0.5), Value(0.9)}; call(G.between2_2139, undefined, t213042, uint32_t(2)); }), Value(0.55)}; invoke(t213040, NM(771), SITE(133070), t213041, uint32_t(7)); }); });
} }
}
return undefined;
}
// function 130056
Value w14575(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_84849 = c[0]; 
Value t_84850 = (truthy(get(self, NM(408), SITE(134554))) ? ({ const Value t214683 = self; ({ const Value t214684[] = {element(m3_84849, 0.0)}; invoke(t214683, NM(408), SITE(134553), t214684, uint32_t(1)); }); }) : element(m3_84849, 0.0));
return ((equal(element(t_84850, 0.0), TX(1355)) && less(lengthOf(t_84850, SITE(134557)), Value(6.0), 1)) ? add(TX(1355), ({ const Value t214687 = ({ const Value t214685 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t214686[] = {Value(function(w14576, "", 1, {t_84850}, 2))}; invoke(t214685, NM(41), SITE(134555), t214686, uint32_t(1)); }); }); ({ const Value t214688[] = {TX(26)}; invoke(t214687, NM(42), SITE(134556), t214688, uint32_t(1)); }); })) : element(m3_84849, 0.0));
}
// full 130874
Value w14636(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t215783 = ({ const Value t215781 = ({ const Value t215780 = ({ const Value t215779 = get(G.CHIP_123, NM(84), SITE(135549)); !truthy(t215779) ? t215779 : Value(less(get(self, NM(88), SITE(135550)), Value(1.0), 3)); }); !truthy(t215780) ? t215780 : Value(!!truthy(get(self, NM(1361), SITE(135551)))); }); !truthy(t215781) ? t215781 : Value(!truthy(get(self, NM(1993), SITE(135552)))); }); !truthy(t215783) ? t215783 : ({ const Value t215782 = self; invoke(t215782, NM(1384), SITE(135553), nullptr, uint32_t(0)); }); });
}
// function 133222
Value w14903(const Call& c) { (void)c;     Value e_86200 = c[0]; 
return Value(({ double t219051 = (({ double t219050 = ({ Value t219047 = ({ const Value t219043 = e_86200; ({ const Value t219044[] = {TX(1735), TX(1681), TX(13486), TX(253)}; invoke(t219043, NM(6), SITE(138889), t219044, uint32_t(4)); }); }); (num(t219047) * num(({ const Value t219045 = e_86200; ({ const Value t219046[] = {Value((-3.0)), Value(3.0)}; invoke(t219045, NM(493), SITE(138890), t219046, uint32_t(2)); }); }))); }); (t219050 * num(({ const Value t219048 = e_86200; ({ const Value t219049[] = {Value(94.0), Value(202.0)}; invoke(t219048, NM(510), SITE(138891), t219049, uint32_t(2)); }); }))); }) * 0.8); (t219051 * double(less(get(e_86200, NM(103), SITE(138892)), Value(1500.0), 0))); }));
}
// function 133314
Value w14990(const Call& c) { Globals& G = *now_; (void)c;     Value e_86287 = c[0]; 
return Value((({ Value t219689 = ({ Value t219686 = ({ const Value t219684[] = {e_86287, TX(2013)}; call(G.at9_3969, undefined, t219684, uint32_t(2)); }); add(t219686, Value((0.5 * num(({ const Value t219685[] = {e_86287, TX(13511), TX(13513), TX(13515), TX(13509)}; call(G.at9_3969, undefined, t219685, uint32_t(5)); }))))); }); (num(t219689) * num(({ Value t219688 = ({ Value t219687 = get(e_86287, NM(389), SITE(139202)); add(t219687, get(e_86287, NM(3414), SITE(139203))); }); add(t219688, get(e_86287, NM(3413), SITE(139204))); }))); }) * 0.6));
}
// function 133412
Value w15083(const Call& c) { Globals& G = *now_; (void)c;     Value e_86380 = c[0]; 
return Value(({ double t220388 = ({ double t220385 = ({ Value t220383 = ({ const Value t220380[] = {e_86380, TX(1982), TX(6756)}; call(G.at9_3969, undefined, t220380, uint32_t(3)); }); (num(t220383) * num(({ const Value t220381 = e_86380; ({ const Value t220382[] = {Value(168.0), Value(242.0), Value(7.0)}; invoke(t220381, NM(510), SITE(139521), t220382, uint32_t(3)); }); }))); }); (t220385 * num(({ const Value t220384[] = {get(e_86380, NM(294), SITE(139522)), Value(23.0), Value(27.0)}; call(G.up3_3967, undefined, t220384, uint32_t(3)); }))); }); (t220388 * num(({ const Value t220386 = e_86380; ({ const Value t220387[] = {Value(16.0), Value(28.0)}; invoke(t220386, NM(493), SITE(139523), t220387, uint32_t(2)); }); }))); }));
}
// function 133567
Value w15175(const Call& c) { (void)c;     Value e_86480 = c[0]; 
return Value((({ Value t220883 = ({ const Value t220879 = e_86480; ({ const Value t220880[] = {TX(2013)}; invoke(t220879, NM(6), SITE(139774), t220880, uint32_t(1)); }); }); (num(t220883) * num(({ const Value t220881 = e_86480; ({ const Value t220882[] = {Value((-1.0)), Value(5.0)}; invoke(t220881, NM(493), SITE(139775), t220882, uint32_t(2)); }); }))); }) * 1.6));
}
// function 133619
Value w15224(const Call& c) { (void)c;     Value e_86529 = c[0]; 
return Value((({ double t221197 = ({ Value t221195 = ({ const Value t221193 = e_86529; ({ const Value t221194[] = {TX(253)}; invoke(t221193, NM(6), SITE(139955), t221194, uint32_t(1)); }); }); (num(t221195) * double(!equal(get(e_86529, NM(491), SITE(139956)), TX(13526)))); }); (t221197 * num(({ Value t221196 = get(e_86529, NM(389), SITE(139957)); add(t221196, get(e_86529, NM(3414), SITE(139958))); }))); }) * 0.7));
}
// function 133873
Value w15292(const Call& c) { (void)c;   const Value v_86658 = c.fn->held_()[0];  Value r_86663 = c[0]; 
return Value(equal(get(r_86663, NM(321), SITE(140488)), v_86658));
}
// long 134376
Value w15349(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_86902 = c[0]; 
return ({ const Value t222747 = ({ Value t222745; t222745 = ({ const Value t222746 = element(get(self, NM(3326), SITE(141309)), k_86902); if (t222746.none()) goto L222744; get(t222746, NM(283), SITE(141310)); }); L222744: t222745; }); truthy(t222747) ? t222747 : Value(1.0); });
}
// function 134886
Value w15413(const Call& c) { (void)c;      
return null;
}
// function 135334
Value w15456(const Call& c) { (void)c;   const Value c2_87307 = c.fn->held_()[0]; Box* r_87308 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_87347 = c[0]; Value n3_87348 = c[1]; 
double y_87349 = 0.0; double a2_87350 = 0.0;
double p_87351 = (34.0 / num(get(c2_87307, NM(3496), SITE(142779))));
{ double i_87352 = 0.0;
for (; less(Value(i_87352), n3_87348, 0); (i_87352 = (i_87352 + 1.0))) {
{
if ((((f15450(r_87308) * 0.5) + 0.5) < p_87351)) {
(void)(a2_87350 = ({ double t224305 = a2_87350; (t224305 + (0.12 / (0.06 + std::fabs(f15450(r_87308))))); }));
}
(void)(a2_87350 = ({ double t224306 = a2_87350; (t224306 * (1.0 - (260.0 / num(get(c2_87307, NM(3496), SITE(142780)))))); }));
(void)(y_87349 = ({ double t224307 = f15450(r_87308); (t224307 * Jmin(a2_87350, 1.6)); }));
(void)({ double t224309 = i_87352; ({ const double t224308 = (0.3 * y_87349); put(x_87347, Value(t224309), Value(t224308)); t224308; }); });
}
} }
return undefined;
}
// function 135787
Value w15520(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value q2_87560 = c.fn->held_()[0];  Value c2_87561 = c[0]; 
return element(element(get(self, NM(321), SITE(143374)), q2_87560), c2_87561);
}
// helps 136037
Value w15557(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_87660 = c[0]; Value dt_87661 = c[1]; 
Value m3_87662 = get(self, NM(1689), SITE(143663)); Value sc_87663 = get(self, NM(2108), SITE(143664)); Value A3_87664 = ({ Value t225243 = G.ART_1142; element(t225243, get(self, NM(302), SITE(143665))); }); Value home2_87665 = add(({ Value t225244 = get(A3_87664, NM(646), SITE(143666)); add(t225244, Value((equal(get(sc_87663, NM(9), SITE(143667)), TX(6681)) ? 0.7 : 1.62))); }), Value(1.02)); Value near11_87666 = add(get(A3_87664, NM(646), SITE(143668)), Value(0.47)); Value bad_87667 = (less(get(t_87660, NM(1219), SITE(143673)), Value(0.02), 1) ? TX(4735) : (less(get(t_87660, NM(1780), SITE(143672)), Value(0.0), 2) ? TX(1121) : (less(get(t_87660, NM(1800), SITE(143671)), Value(0.0), 2) ? TX(387) : (less(get(t_87660, NM(1939), SITE(143670)), Value(0.0), 1) ? TX(6246) : (less(get(t_87660, NM(2243), SITE(143669)), Value(0.0), 2) ? TX(13244) : TX(26))))));
if ((equal(get(m3_87662, NM(0), SITE(143674)), null) || ({ Value t225245 = get(m3_87662, NM(302), SITE(143675)); !equal(t225245, get(self, NM(302), SITE(143676))); }))) {
{
(void)({ const Value t225246 = home2_87665; set(m3_87662, NM(0), t225246, SITE(143677)); t225246; });
(void)({ const Value t225247 = get(self, NM(302), SITE(143678)); set(m3_87662, NM(302), t225247, SITE(143679)); t225247; });
(void)({ const Value t225248 = Value(array()); set(m3_87662, NM(659), t225248, SITE(143680)); t225248; });
(void)({ const Value t225249 = TX(26); set(m3_87662, NM(10), t225249, SITE(143681)); t225249; });
(void)({ const double t225250 = 0.0; set(m3_87662, NM(2407), Value(t225250), SITE(143682)); t225250; });
}
}
if (truthy(({ const Value t225255 = get(self, NM(2193), SITE(143683)); !truthy(t225255) ? t225255 : Value((({ const Value t225251 = get(self, NM(2193), SITE(143684)); const Value t225253 = get(t225251, NM(89), SITE(143685)); const double t225254 = (num(t225253) - num(dt_87661)); set(t225251, NM(89), Value(t225254), SITE(143686)); t225254; }) <= 0.0)); }))) {
(void)({ const Value t225256 = null; set(self, NM(2193), t225256, SITE(143687)); t225256; });
}
if ((!equal(bad_87667, get(m3_87662, NM(1495), SITE(143688))) && !truthy(({ const Value t225258 = ({ const bool t225257 = equal(get(m3_87662, NM(1495), SITE(143689)), TX(4735)); !t225257 ? Value(t225257) : bad_87667; }); !truthy(t225258) ? t225258 : Value(less(get(sc_87663, NM(2262), SITE(143690)), Value(0.95), 0)); })))) {
{
Value was_87670 = get(m3_87662, NM(1495), SITE(143691));
(void)({ const Value t225259 = bad_87667; set(m3_87662, NM(1495), t225259, SITE(143692)); t225259; });
(void)({ const Value t225260 = Value(array()); set(m3_87662, NM(659), t225260, SITE(143693)); t225260; });
(void)({ const Value t225261 = TX(26); set(m3_87662, NM(10), t225261, SITE(143694)); t225261; });
if (!truthy(bad_87667)) {
{
if ((std::fabs((num(get(m3_87662, NM(0), SITE(143695))) - num(home2_87665))) > 0.05)) {
(void)({ const Value t225262 = listed({made(SHAPE(2157), {home2_87665, Value(2.2)})}); set(m3_87662, NM(659), t225262, SITE(143696)); t225262; });
}
(void)({ const double t225263 = 0.0; set(m3_87662, NM(89), Value(t225263), SITE(143697)); t225263; });
}
} else {
if (!equal(was_87670, TX(4735))) {
{
Value back4_87674 = listed({made(SHAPE(2158), {Value(0.0)}), f15559(home2_87665, MISSING), made(SHAPE(2159), {Value(0.0)})}); Value still11_87675 = made(SHAPE(2160), {Value(1.0), TX(937)}); Value w_87676 = (equal(get(sc_87663, NM(1962), SITE(143701)), Value(1.0)) ? get(({ const Value t225264 = get(A3_87664, NM(683), SITE(143698)); ({ const Value t225265[] = {Value((-1.0))}; invoke(t225264, NM(6), SITE(143699), t225265, uint32_t(1)); }); }), NM(0), SITE(143700)) : Value(0.0));
(void)({ const Value t225278 = element(made(SHAPE(2161), {({ Arr* t225266 = array(9); t225266->push(f15558(({ const Value t225267[] = {get(G.SAY_4048, NM(1219), SITE(143702))}; call(G.any_4047, undefined, t225267, uint32_t(1)); }))); t225266->push(f15560(TX(937), 0.5, undefined)); t225266->push(made(SHAPE(2159), {Value(1.0)})); t225266->push(f15559(near11_87666, 3.0)); t225266->push(made(SHAPE(2162), {Value(6.6), TX(777), TX(2521)})); t225266->push(f15560(TX(208), 1.2, TX(2521))); t225266->push(f15558(({ const Value t225268[] = {get(G.SAY_4048, NM(901), SITE(143703))}; call(G.any_4047, undefined, t225268, uint32_t(1)); }))); t225266->push(f15560(TX(208), 2.4, TX(2521))); spread(t225266, back4_87674); Value{t225266}; }), ({ Arr* t225269 = array(8); t225269->push(still11_87675); t225269->push(f15560(TX(937), 1.0, undefined)); t225269->push(f15559(near11_87666, MISSING)); t225269->push(f15560(TX(773), 1.6, undefined)); t225269->push(f15558(({ const Value t225270[] = {get(G.SAY_4048, NM(1780), SITE(143704))}; call(G.any_4047, undefined, t225270, uint32_t(1)); }))); t225269->push(f15560(TX(999), 2.6, undefined)); t225269->push(f15560(TX(931), 3.4, TX(4026))); spread(t225269, back4_87674); Value{t225269}; }), ({ Arr* t225271 = array(8); t225271->push(still11_87675); t225271->push(f15560(TX(937), 0.8, undefined)); t225271->push(f15559(near11_87666, MISSING)); t225271->push(f15560(TX(1126), 2.6, undefined)); t225271->push(f15558(({ const Value t225272[] = {get(G.SAY_4048, NM(259), SITE(143705))}; call(G.any_4047, undefined, t225272, uint32_t(1)); }))); t225271->push(f15560(TX(773), 2.6, undefined)); t225271->push(f15560(TX(931), 3.2, TX(4026))); spread(t225271, back4_87674); Value{t225271}; }), ({ Arr* t225273 = array(12); t225273->push(still11_87675); t225273->push(f15560(TX(773), 1.4, undefined)); t225273->push(f15558(({ const Value t225274[] = {get(G.SAY_4048, NM(265), SITE(143706))}; call(G.any_4047, undefined, t225274, uint32_t(1)); }))); t225273->push(f15560(TX(803), 2.6, undefined)); t225273->push(f15559(near11_87666, MISSING)); t225273->push(made(SHAPE(2158), {Value(1.0)})); t225273->push(made(SHAPE(2163), {add(w_87676, Value(0.5)), Value(1.1), Value(1.0)})); t225273->push(made(SHAPE(2164), {TX(642), Value(5.0), TX(641), Value(1.0)})); t225273->push(made(SHAPE(2165), {Value(({ double t225276 = (num(get(A3_87664, NM(171), SITE(143707))) - 0.1); Jmin(t225276, num(add(({ const Value t225275 = get(sc_87663, NM(2848), SITE(143708)); !t225275.none() ? t225275 : Value((num(get(A3_87664, NM(171), SITE(143709))) - 1.2)); }), Value(0.95)))); })), Value(0.55), Value(1.0), TX(642)})); t225273->push(f15560(TX(773), 1.4, undefined)); t225273->push(f15559(near11_87666, 1.5)); spread(t225273, back4_87674); Value{t225273}; }), listed({f15560(TX(773), 1.5, undefined), f15558(({ const Value t225277[] = {get(G.SAY_4048, NM(463), SITE(143710))}; call(G.any_4047, undefined, t225277, uint32_t(1)); })), f15560(TX(742), 2.6, undefined)})}), bad_87667); set(m3_87662, NM(659), t225278, SITE(143711)); t225278; });
}
}
}
}
}
Value s2_87668 = element(get(m3_87662, NM(659), SITE(143712)), 0.0);
(void)({ const double t225279 = 0.0; set(m3_87662, NM(1212), Value(t225279), SITE(143713)); t225279; });
if (!truthy(s2_87668)) {
{
if (truthy(({ const Value t225280 = get(m3_87662, NM(1495), SITE(143714)); !truthy(t225280) ? t225280 : Value(less(get(m3_87662, NM(89), SITE(143715)), Value(0.0), 2)); }))) {
{
(void)({ const Value t225282 = ({ const Value t225281[] = {listed({TX(952), TX(241), TX(773), TX(636), TX(241)})}; call(G.any_4047, undefined, t225281, uint32_t(1)); }); set(m3_87662, NM(94), t225282, SITE(143716)); t225282; });
(void)({ const double t225283 = (5.0 + (chance() * 6.0)); set(m3_87662, NM(89), Value(t225283), SITE(143717)); t225283; });
}
}
return undefined;
}
}
if (({ Value t225284 = get(s2_87668, NM(89), SITE(143718)); equal(t225284, ({ 0.0; undefined; })); })) {
(void)({ const double t225285 = 0.0; set(s2_87668, NM(89), Value(t225285), SITE(143719)); t225285; });
}
(void)({ const Value t225286 = s2_87668; const Value t225288 = get(t225286, NM(89), SITE(143720)); const Value t225289 = add(t225288, dt_87661); set(t225286, NM(89), t225289, SITE(143721)); t225289; });
bool done2_87669 = true;
if (({ Value t225290 = get(s2_87668, NM(10), SITE(143722)); !equal(t225290, ({ 0.0; undefined; })); })) {
(void)({ const Value t225291 = get(s2_87668, NM(10), SITE(143723)); set(m3_87662, NM(10), t225291, SITE(143724)); t225291; });
}
if (truthy(get(s2_87668, NM(636), SITE(143725)))) {
{
(void)({ const Value t225292 = get(s2_87668, NM(94), SITE(143726)); set(m3_87662, NM(94), t225292, SITE(143727)); t225292; });
(void)(done2_87669 = less(get(self, NM(876), SITE(143728)), Value(0.4), 0));
}
} else {
if (({ Value t225293 = get(s2_87668, NM(2407), SITE(143729)); !equal(t225293, ({ 0.0; undefined; })); })) {
(void)({ const Value t225294 = get(s2_87668, NM(2407), SITE(143730)); set(m3_87662, NM(2407), t225294, SITE(143731)); t225294; });
} else {
if (truthy(get(s2_87668, NM(944), SITE(143732)))) {
(void)({ const Value t225295 = made(SHAPE(2166), {get(s2_87668, NM(944), SITE(143733)), Value(3.4)}); set(self, NM(2193), t225295, SITE(143734)); t225295; });
} else {
if (({ Value t225296 = get(s2_87668, NM(2073), SITE(143735)); !equal(t225296, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t225297 = (truthy(get(s2_87668, NM(2073), SITE(143736))) ? TX(2521) : TX(26)); set(m3_87662, NM(10), t225297, SITE(143737)); t225297; });
if (({ Value t225298 = get(self, NM(2599), SITE(143738)); !equal(t225298, Value(!!truthy(get(s2_87668, NM(2073), SITE(143739))))); })) {
{
(void)({ const bool t225299 = !!truthy(get(s2_87668, NM(2073), SITE(143740))); set(self, NM(2599), Value(t225299), SITE(143741)); t225299; });
(void)({ const bool t225300 = true; set(get(self, NM(283), SITE(143742)), NM(2228), Value(t225300), SITE(143743)); t225300; });
}
}
}
} else {
if (({ Value t225301 = get(s2_87668, NM(618), SITE(143744)); !equal(t225301, ({ 0.0; undefined; })); })) {
{
double d_87683 = ({ Value t225302 = get(s2_87668, NM(618), SITE(143745)); (num(t225302) - num(get(m3_87662, NM(0), SITE(143746)))); }); double e_87684 = (num(get(s2_87668, NM(321), SITE(143747))) * num(dt_87661));
(void)(done2_87669 = (std::fabs(d_87683) <= e_87684));
(void)({ const Value t225303 = (done2_87669 ? get(s2_87668, NM(618), SITE(143748)) : add(get(m3_87662, NM(0), SITE(143749)), Value((Jsign(d_87683) * e_87684)))); set(m3_87662, NM(0), t225303, SITE(143750)); t225303; });
(void)({ const Value t225305 = ({ const double t225304 = Jsign(d_87683); truthy(t225304) ? Value(t225304) : get(m3_87662, NM(121), SITE(143751)); }); set(m3_87662, NM(121), t225305, SITE(143752)); t225305; });
(void)({ const double t225306 = (truthy(get(s2_87668, NM(94), SITE(143753))) ? 0.0 : 1.0); set(m3_87662, NM(1212), Value(t225306), SITE(143754)); t225306; });
(void)({ const Value t225308 = add(({ const Value t225307 = get(m3_87662, NM(512), SITE(143755)); truthy(t225307) ? t225307 : Value(0.0); }), Value((e_87684 / 0.42))); set(m3_87662, NM(512), t225308, SITE(143756)); t225308; });
if (truthy(get(s2_87668, NM(94), SITE(143757)))) {
(void)({ const Value t225309 = get(s2_87668, NM(94), SITE(143758)); set(m3_87662, NM(94), t225309, SITE(143759)); t225309; });
}
if (truthy(get(s2_87668, NM(206), SITE(143760)))) {
{
(void)({ const Value t225310 = TX(641); set(m3_87662, NM(10), t225310, SITE(143761)); t225310; });
(void)({ const Value t225311 = self; ({ const Value t225312[] = {m3_87662}; invoke(t225311, NM(3514), SITE(143762), t225312, uint32_t(1)); }); });
}
}
}
} else {
{
(void)({ const Value t225313 = get(s2_87668, NM(94), SITE(143763)); set(m3_87662, NM(94), t225313, SITE(143764)); t225313; });
(void)(done2_87669 = ({ Value t225315 = get(s2_87668, NM(89), SITE(143765)); less(t225315, ({ const Value t225314 = get(s2_87668, NM(283), SITE(143766)); !t225314.none() ? t225314 : get(s2_87668, NM(2106), SITE(143767)); }), 3); }));
if (truthy(get(s2_87668, NM(206), SITE(143768)))) {
(void)({ const Value t225316 = self; ({ const Value t225317[] = {m3_87662}; invoke(t225316, NM(3514), SITE(143769), t225317, uint32_t(1)); }); });
}
if (truthy(get(s2_87668, NM(2106), SITE(143770)))) {
{
(void)({ const Value t225319 = ({ const Value t225318 = get(sc_87663, NM(210), SITE(143771)); truthy(t225318) ? t225318 : Value(object()); }); set(sc_87663, NM(210), t225319, SITE(143772)); t225319; });
(void)({ const Value t225320 = sc_87663; ({ const Value t225321[] = {made(SHAPE(2167), {add(get(m3_87662, NM(0), SITE(143773)), Value(0.1)), Value(M_PI), get(s2_87668, NM(89), SITE(143774))}), dt_87661}; invoke(t225320, NM(3229), SITE(143775), t225321, uint32_t(2)); }); });
}
}
}
}
}
}
}
}
if ((!truthy(get(s2_87668, NM(618), SITE(143776))) && !equal(get(s2_87668, NM(618), SITE(143777)), Value(0.0)))) {
(void)({ const double t225325 = (truthy(({ const Value t225324 = get(m3_87662, NM(2407), SITE(143781)); !truthy(t225324) ? t225324 : get(s2_87668, NM(206), SITE(143782)); })) ? (-1.0) : (truthy(({ const bool t225323 = ({ Value t225322 = get(m3_87662, NM(0), SITE(143778)); less(t225322, get(A3_87664, NM(646), SITE(143779)), 1); }); t225323 ? Value(t225323) : get(m3_87662, NM(2407), SITE(143780)); })) ? (-1.0) : 1.0)); set(m3_87662, NM(121), Value(t225325), SITE(143783)); t225325; });
}
if (done2_87669) {
{
(void)({ const Value t225326 = get(m3_87662, NM(659), SITE(143784)); invoke(t225326, NM(369), SITE(143785), nullptr, uint32_t(0)); });
if (!truthy(lengthOf(get(m3_87662, NM(659), SITE(143786)), SITE(143787)))) {
{
(void)({ const double t225327 = 0.0; set(m3_87662, NM(89), Value(t225327), SITE(143788)); t225327; });
(void)({ const Value t225328 = TX(26); set(m3_87662, NM(10), t225328, SITE(143789)); t225328; });
}
}
}
}
return undefined;
}
// room 136211
Value w15575(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_87748 = c[0]; Value w_87749 = c[1]; Value h4_87750 = c[2]; 
const Value t225463 = get(self, NM(321), SITE(143948)); needObject(t225463); Value k_87751 = get(t225463, NM(88), SITE(143949)); Value X_87752 = get(t225463, NM(300), SITE(143950)); Value g_87753 = get(get(self, NM(321), SITE(143951)), NM(33), SITE(143952)); Value A3_87754 = ({ Value t225464 = G.ART_1142; element(t225464, get(self, NM(302), SITE(143953))); }); bool plane2_87755 = equal(get(get(self, NM(2108), SITE(143954)), NM(9), SITE(143955)), TX(6681)); Value W6_87756 = get(self, NM(107), SITE(143956)); Value B8_87757 = get(self, NM(808), SITE(143957)); double top2_87758 = Jmax(8.0, (num(h4_87750) * 0.055)); Value box10_87759 = Value(function(w15576, "box10", 5, {x_87748}, 2)); Value foot7_87760 = Value(function(w15577, "foot7", 3, {x_87748, k_87751}, 2));
Value G14_87761 = ({ const Value t225465 = x_87748; ({ const Value t225466[] = {Value(0.0), Value(top2_87758), Value(0.0), W6_87756}; invoke(t225465, NM(66), SITE(143958), t225466, uint32_t(4)); }); });
(void)({ const Value t225467 = G14_87761; ({ const Value t225468[] = {Value(0.0), TX(1477)}; invoke(t225467, NM(68), SITE(143959), t225468, uint32_t(2)); }); });
(void)({ const Value t225469 = G14_87761; ({ const Value t225470[] = {Value(0.22), TX(13623)}; invoke(t225469, NM(68), SITE(143960), t225470, uint32_t(2)); }); });
(void)({ const Value t225471 = G14_87761; ({ const Value t225472[] = {Value(1.0), TX(13624)}; invoke(t225471, NM(68), SITE(143961), t225472, uint32_t(2)); }); });
(void)({ const Value t225473 = G14_87761; set(x_87748, NM(49), t225473, SITE(143962)); t225473; });
(void)({ const Value t225474 = x_87748; ({ const Value t225475[] = {Value(0.0), Value(0.0), w_87749, W6_87756}; invoke(t225474, NM(73), SITE(143963), t225475, uint32_t(4)); }); });
(void)({ const Value t225476 = TX(13625); set(x_87748, NM(49), t225476, SITE(143964)); t225476; });
double P14_87762 = (2.1 * num(k_87751));
{ double q3_87782 = Jmod(({ Value t225479 = ({ const Value t225478[] = {get(A3_87754, NM(171), SITE(143965))}; call(X_87752, undefined, t225478, uint32_t(1)); }); (num(t225479) - (0.9 * num(k_87751))); }), P14_87762);
for (; less(Value(q3_87782), w_87749, 0); (void)(q3_87782 = (q3_87782 + P14_87762))) {
(void)({ const Value t225480 = x_87748; ({ const Value t225481[] = {Value(q3_87782), Value(top2_87758), Value(1.0), Value((num(W6_87756) - top2_87758))}; invoke(t225480, NM(73), SITE(143966), t225481, uint32_t(4)); }); });
} }
(void)({ const Value t225482 = TX(13626); set(x_87748, NM(49), t225482, SITE(143967)); t225482; });
(void)({ const Value t225483 = x_87748; ({ const Value t225484[] = {Value(0.0), Value((num(W6_87756) - (2.1 * num(k_87751)))), w_87749, Value(1.0)}; invoke(t225483, NM(73), SITE(143968), t225484, uint32_t(4)); }); });
(void)({ const Value t225485 = TX(3624); set(x_87748, NM(49), t225485, SITE(143969)); t225485; });
(void)({ const Value t225486 = x_87748; ({ const Value t225487[] = {Value(0.0), Value((num(W6_87756) - (0.32 * num(k_87751)))), w_87749, Value((0.32 * num(k_87751)))}; invoke(t225486, NM(73), SITE(143970), t225487, uint32_t(4)); }); });
(void)({ const Value t225488 = G.RED17_4046; set(x_87748, NM(49), t225488, SITE(143971)); t225488; });
(void)({ const Value t225489 = x_87748; ({ const Value t225490[] = {Value(0.0), Value((num(W6_87756) - (0.34 * num(k_87751)))), w_87749, Value(Jmax(1.0, (0.025 * num(k_87751))))}; invoke(t225489, NM(73), SITE(143972), t225490, uint32_t(4)); }); });
(void)({ const Value t225491 = TX(13627); set(x_87748, NM(49), t225491, SITE(143973)); t225491; });
(void)({ const Value t225492 = x_87748; ({ const Value t225493[] = {Value(0.0), Value(0.0), w_87749, Value(top2_87758)}; invoke(t225492, NM(73), SITE(143974), t225493, uint32_t(4)); }); });
(void)({ const Value t225494 = TX(13628); set(x_87748, NM(49), t225494, SITE(143975)); t225494; });
(void)({ const Value t225495 = x_87748; ({ const Value t225496[] = {Value(0.0), Value((top2_87758 - 1.0)), w_87749, Value(1.0)}; invoke(t225495, NM(73), SITE(143976), t225496, uint32_t(4)); }); });
(void)(G14_87761 = ({ const Value t225497 = x_87748; ({ const Value t225498[] = {Value(0.0), W6_87756, Value(0.0), g_87753}; invoke(t225497, NM(66), SITE(143977), t225498, uint32_t(4)); }); }));
(void)({ const Value t225499 = G14_87761; ({ const Value t225500[] = {Value(0.0), TX(3604)}; invoke(t225499, NM(68), SITE(143978), t225500, uint32_t(2)); }); });
(void)({ const Value t225501 = G14_87761; ({ const Value t225502[] = {Value(1.0), TX(1565)}; invoke(t225501, NM(68), SITE(143979), t225502, uint32_t(2)); }); });
(void)({ const Value t225503 = G14_87761; set(x_87748, NM(49), t225503, SITE(143980)); t225503; });
(void)({ const Value t225504 = x_87748; ({ const Value t225505[] = {Value(0.0), W6_87756, w_87749, Value((num(g_87753) - num(W6_87756)))}; invoke(t225504, NM(73), SITE(143981), t225505, uint32_t(4)); }); });
for (Walk t225506(listed({Value(0.17), Value(0.5), Value(0.83)})); t225506.next();) { Value f3_87783 = t225506.now();
{
double L2_87784 = (num(w_87749) * num(f3_87783)); double l_87785 = Jmin(130.0, (num(w_87749) * 0.2));
(void)({ double t225507 = (num(h4_87750) * 0.3); f1835(x_87748, Value(L2_87784), Value((top2_87758 + 4.0)), Value((l_87785 * 0.95)), Value(t225507), listed({Value(236.0), Value(244.0), Value(248.0)}), Value(0.5)); });
(void)({ double t225508 = (num(h4_87750) * 0.28); f1835(x_87748, Value(L2_87784), W6_87756, Value((l_87785 * 0.8)), Value(t225508), listed({Value(236.0), Value(244.0), Value(248.0)}), Value(0.12)); });
(void)({ const Value t225509 = TX(13629); set(x_87748, NM(49), t225509, SITE(143982)); t225509; });
(void)({ const Value t225510 = x_87748; ({ const Value t225511[] = {Value((L2_87784 - (l_87785 / 2.0))), Value((top2_87758 - 3.0)), Value(l_87785), Value(3.0)}; invoke(t225510, NM(73), SITE(143983), t225511, uint32_t(4)); }); });
(void)({ const Value t225512 = TX(4263); set(x_87748, NM(49), t225512, SITE(143984)); t225512; });
(void)({ const Value t225513 = x_87748; ({ const Value t225514[] = {Value((L2_87784 - (l_87785 * 0.45))), add(W6_87756, Value(((num(g_87753) - num(W6_87756)) * 0.45))), Value((l_87785 * 0.9)), Value(Jmax(1.0, (0.05 * num(k_87751))))}; invoke(t225513, NM(73), SITE(143985), t225514, uint32_t(4)); }); });
}
}
Box* q2_87763 = box(Value((0.16 * num(k_87751))));
bool door4_87764 = ((num(get(self, NM(3516), SITE(143986))) * 0.47) > 1.5);
if (door4_87764) {
{
(void)({ Value t225515 = q2_87763->v; double t225516 = (num(W6_87756) - (2.15 * num(k_87751))); double t225517 = (1.05 * num(k_87751)); f15576(t225515, Value(t225516), Value(t225517), Value((2.15 * num(k_87751))), TX(13630), TX(13631), Value(1.4), undefined, x_87748); });
(void)({ const Value t225518 = TX(13247); set(x_87748, NM(146), t225518, SITE(143987)); t225518; });
(void)({ const double t225519 = (0.1 * num(k_87751)); set(x_87748, NM(147), Value(t225519), SITE(143988)); t225519; });
(void)({ const Value t225520 = x_87748; invoke(t225520, NM(148), SITE(143989), nullptr, uint32_t(0)); });
(void)({ const Value t225521 = x_87748; ({ const Value t225522[] = {({ Value t225523 = q2_87763->v; add(t225523, Value((0.22 * num(k_87751)))); }), Value((num(W6_87756) - (1.95 * num(k_87751))))}; invoke(t225521, NM(149), SITE(143990), t225522, uint32_t(2)); }); });
(void)({ const Value t225524 = x_87748; ({ const Value t225525[] = {({ Value t225526 = q2_87763->v; add(t225526, Value((0.62 * num(k_87751)))); }), Value((num(W6_87756) - (0.3 * num(k_87751))))}; invoke(t225524, NM(62), SITE(143991), t225525, uint32_t(2)); }); });
(void)({ const Value t225527 = x_87748; invoke(t225527, NM(150), SITE(143992), nullptr, uint32_t(0)); });
(void)({ Value t225529 = ({ Value t225528 = q2_87763->v; add(t225528, Value((0.9 * num(k_87751)))); }); double t225530 = (num(W6_87756) - (1.15 * num(k_87751))); double t225531 = (0.05 * num(k_87751)); double t225532 = (0.34 * num(k_87751)); f15576(t225529, Value(t225530), Value(t225531), Value(t225532), G.DARK9_4045, null, undefined, undefined, x_87748); });
(void)(q2_87763->v = ({ Value t225533 = q2_87763->v; add(t225533, Value((1.35 * num(k_87751)))); }));
}
}
{
double cw_87786 = (0.98 * num(k_87751)); double ch2_87787 = (1.5 * num(k_87751)); double y_87788 = ({ double t225534 = (num(B8_87757) - ch2_87787); (t225534 - (0.1 * num(k_87751))); });
(void)f15577(add(q2_87763->v, Value((cw_87786 / 2.0))), B8_87757, Value((cw_87786 * 0.62)), undefined, x_87748, k_87751);
(void)(G14_87761 = ({ const Value t225535 = x_87748; ({ const Value t225536[] = {q2_87763->v, Value(0.0), add(q2_87763->v, Value(cw_87786)), Value(0.0)}; invoke(t225535, NM(66), SITE(143993), t225536, uint32_t(4)); }); }));
(void)({ const Value t225537 = G14_87761; ({ const Value t225538[] = {Value(0.0), TX(13157)}; invoke(t225537, NM(68), SITE(143994), t225538, uint32_t(2)); }); });
(void)({ const Value t225539 = G14_87761; ({ const Value t225540[] = {Value(0.35), TX(3606)}; invoke(t225539, NM(68), SITE(143995), t225540, uint32_t(2)); }); });
(void)({ const Value t225541 = G14_87761; ({ const Value t225542[] = {Value(1.0), TX(13157)}; invoke(t225541, NM(68), SITE(143996), t225542, uint32_t(2)); }); });
(void)({ Value t225543 = q2_87763->v; Value t225544 = G14_87761; f15576(t225543, Value(y_87788), Value(cw_87786), Value(ch2_87787), t225544, G.INK8_4041, Value(1.1), Value(2.0), x_87748); });
double Y_87789 = (y_87788 + (0.07 * num(k_87751)));
for (Walk t225545(listed({Value(0.13), Value(0.13), Value(0.13), Value(0.17), Value(0.17), Value(0.24), Value(0.3)})); t225545.next();) { Value d_87791 = t225545.now();
{
(void)({ Value t225547 = ({ Value t225546 = q2_87763->v; add(t225546, Value((0.06 * num(k_87751)))); }); double t225548 = Y_87789; double t225549 = (cw_87786 - (0.12 * num(k_87751))); f15576(t225547, Value(t225548), Value(t225549), Value(((num(d_87791) * num(k_87751)) - 1.0)), TX(13632), TX(13633), Value(0.7), Value(0.8), x_87748); });
(void)({ const Value t225550 = TX(3466); set(x_87748, NM(49), t225550, SITE(143997)); t225550; });
(void)({ const Value t225551 = x_87748; ({ const Value t225552[] = {({ Value t225553 = q2_87763->v; add(t225553, Value((0.27 * num(k_87751)))); }), Value(({ double t225554 = Y_87789; (t225554 + Jmax(1.0, (0.025 * num(k_87751)))); })), Value((cw_87786 - (0.54 * num(k_87751)))), Value(Jmax(1.0, (0.03 * num(k_87751))))}; invoke(t225551, NM(73), SITE(143998), t225552, uint32_t(4)); }); });
(void)(Y_87789 = ({ double t225556 = Y_87789; (t225556 + ({ double t225555 = (num(d_87791) * num(k_87751)); (t225555 + (0.02 * num(k_87751))); })); }));
}
}
(void)({ const Value t225557 = G.INK8_4041; set(x_87748, NM(49), t225557, SITE(143999)); t225557; });
for (Walk t225558(listed({Value(0.14), Value(0.84)})); t225558.next();) { Value e_87792 = t225558.now();
{
(void)({ const Value t225559 = x_87748; invoke(t225559, NM(148), SITE(144000), nullptr, uint32_t(0)); });
(void)({ const Value t225560 = x_87748; ({ const Value t225561[] = {({ Value t225562 = q2_87763->v; add(t225562, Value((num(e_87792) * num(k_87751)))); }), Value((num(B8_87757) - (0.05 * num(k_87751)))), Value((0.055 * num(k_87751))), Value(0.0), Value(G.TAU63_4039)}; invoke(t225560, NM(162), SITE(144001), t225561, uint32_t(5)); }); });
(void)({ const Value t225563 = x_87748; invoke(t225563, NM(74), SITE(144002), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t225564 = listed({q2_87763->v, Value(y_87788), Value(cw_87786)}); set(self, NM(2041), t225564, SITE(144003)); t225564; });
(void)({ Value t225568 = get(self, NM(2108), SITE(144005)); ({ const double t225567 = (({ Value t225566 = ({ Value t225565 = add(q2_87763->v, Value(cw_87786)); add(t225565, Value((0.12 * num(k_87751)))); }); (num(t225566) - num(get(self, NM(1036), SITE(144004)))); }) / num(k_87751)); set(t225568, NM(2848), Value(t225567), SITE(144006)); t225567; }); });
(void)({ const Value t225571 = listed({add(q2_87763->v, Value((cw_87786 / 2.0))), Value(({ double t225569 = (top2_87758 + (0.3 * num(k_87751))); Jmax(t225569, (y_87788 - (0.62 * num(k_87751)))); })), Value((({ double t225570 = (y_87788 - (0.62 * num(k_87751))); (t225570 > (top2_87758 + (0.27 * num(k_87751)))); }) ? (0.2 * num(k_87751)) : 0.0))}); set(self, NM(1921), t225571, SITE(144007)); t225571; });

(void)({ Value t225573 = ({ Value t225572 = q2_87763->v; add(t225572, Value((0.05 * num(k_87751)))); }); double t225574 = (y_87788 - (0.34 * num(k_87751))); double t225575 = (0.29 * num(k_87751)); double t225576 = (0.34 * num(k_87751)); f15576(t225573, Value(t225574), Value(t225575), Value(t225576), TX(3618), G.INK8_4041, Value(0.8), Value(1.5), x_87748); });
(void)({ const Value t225577 = G.DARK9_4045; set(x_87748, NM(49), t225577, SITE(144008)); t225577; });
(void)({ const Value t225578 = x_87748; ({ const Value t225579[] = {({ Value t225580 = q2_87763->v; add(t225580, Value((0.09 * num(k_87751)))); }), Value((y_87788 - (0.3 * num(k_87751)))), Value((0.21 * num(k_87751))), Value((0.07 * num(k_87751)))}; invoke(t225578, NM(73), SITE(144009), t225579, uint32_t(4)); }); });
(void)({ const Value t225581 = x_87748; ({ const Value t225582[] = {({ Value t225583 = q2_87763->v; add(t225583, Value((0.1 * num(k_87751)))); }), Value((y_87788 - (0.17 * num(k_87751)))), Value((0.19 * num(k_87751))), Value((0.13 * num(k_87751)))}; invoke(t225581, NM(73), SITE(144010), t225582, uint32_t(4)); }); });
(void)f15578(0.155, TX(2516), box10_87759, q2_87763, k_87751, y_87788, x_87748);
(void)f15578(0.385, TX(2516), box10_87759, q2_87763, k_87751, y_87788, x_87748);
(void)f15578(0.48, TX(2516), box10_87759, q2_87763, k_87751, y_87788, x_87748);
(void)f15578(0.585, G.RED17_4046, box10_87759, q2_87763, k_87751, y_87788, x_87748);
{
double a2_87795 = num(({ Value t225584 = q2_87763->v; add(t225584, Value((0.69 * num(k_87751)))); })); double b_87796 = (y_87788 - (0.17 * num(k_87751))); double c2_87797 = (0.27 * num(k_87751)); double d_87798 = (0.17 * num(k_87751));
(void)({ const Value t225585 = G.INK8_4041; set(x_87748, NM(146), t225585, SITE(144011)); t225585; });
(void)({ const double t225586 = Jmax(0.9, (0.02 * num(k_87751))); set(x_87748, NM(147), Value(t225586), SITE(144012)); t225586; });
(void)({ const Value t225587 = x_87748; invoke(t225587, NM(148), SITE(144013), nullptr, uint32_t(0)); });
(void)({ const Value t225588 = x_87748; ({ const Value t225589[] = {Value((a2_87795 + (0.04 * num(k_87751)))), Value(b_87796)}; invoke(t225588, NM(149), SITE(144014), t225589, uint32_t(2)); }); });
(void)({ const Value t225590 = x_87748; ({ const Value t225591[] = {Value((a2_87795 + (0.04 * num(k_87751)))), Value((b_87796 - (0.045 * num(k_87751))))}; invoke(t225590, NM(62), SITE(144015), t225591, uint32_t(2)); }); });
(void)({ const Value t225592 = x_87748; ({ const Value t225593[] = {Value(((a2_87795 + c2_87797) - (0.04 * num(k_87751)))), Value((b_87796 - (0.045 * num(k_87751))))}; invoke(t225592, NM(62), SITE(144016), t225593, uint32_t(2)); }); });
(void)({ const Value t225594 = x_87748; ({ const Value t225595[] = {Value(((a2_87795 + c2_87797) - (0.04 * num(k_87751)))), Value(b_87796)}; invoke(t225594, NM(62), SITE(144017), t225595, uint32_t(2)); }); });
(void)({ const Value t225596 = x_87748; invoke(t225596, NM(150), SITE(144018), nullptr, uint32_t(0)); });
(void)({ const double t225597 = Jmax(0.6, (0.008 * num(k_87751))); set(x_87748, NM(147), Value(t225597), SITE(144019)); t225597; });
(void)({ const Value t225598 = TX(13083); set(x_87748, NM(146), t225598, SITE(144020)); t225598; });
(void)({ const Value t225599 = x_87748; invoke(t225599, NM(148), SITE(144021), nullptr, uint32_t(0)); });
(void)({ const Value t225600 = x_87748; ({ const Value t225601[] = {Value(((a2_87795 + c2_87797) - (0.02 * num(k_87751)))), Value(b_87796)}; invoke(t225600, NM(149), SITE(144022), t225601, uint32_t(2)); }); });
(void)({ const Value t225602 = x_87748; ({ const Value t225603[] = {Value(((a2_87795 + c2_87797) + (0.1 * num(k_87751)))), Value((b_87796 - (0.34 * num(k_87751))))}; invoke(t225602, NM(62), SITE(144023), t225603, uint32_t(2)); }); });
(void)({ const Value t225604 = x_87748; invoke(t225604, NM(150), SITE(144024), nullptr, uint32_t(0)); });
(void)f15576(Value(a2_87795), Value(b_87796), Value(c2_87797), Value(d_87798), TX(13634), G.INK8_4041, Value(0.8), Value(1.5), x_87748);
(void)({ const Value t225605 = TX(13635); set(x_87748, NM(49), t225605, SITE(144025)); t225605; });
(void)({ const Value t225606 = x_87748; invoke(t225606, NM(148), SITE(144026), nullptr, uint32_t(0)); });
(void)({ const Value t225607 = x_87748; ({ const Value t225608[] = {Value((a2_87795 + (d_87798 * 0.5))), Value((b_87796 + (d_87798 * 0.52))), Value((d_87798 * 0.37)), Value(0.0), Value(G.TAU63_4039)}; invoke(t225607, NM(162), SITE(144027), t225608, uint32_t(5)); }); });
(void)({ const Value t225609 = x_87748; invoke(t225609, NM(74), SITE(144028), nullptr, uint32_t(0)); });
if (less(k_87751, Value(34.0), 1)) {
{
(void)({ const Value t225610 = TX(1553); set(x_87748, NM(146), t225610, SITE(144029)); t225610; });
(void)({ const double t225611 = 0.5; set(x_87748, NM(147), Value(t225611), SITE(144030)); t225611; });
for (Walk t225612(listed({Value(0.14), Value(0.26)})); t225612.next();) { Value r_87799 = t225612.now();
{
(void)({ const Value t225613 = x_87748; invoke(t225613, NM(148), SITE(144031), nullptr, uint32_t(0)); });
(void)({ const Value t225614 = x_87748; ({ const Value t225615[] = {Value((a2_87795 + (d_87798 * 0.5))), Value((b_87796 + (d_87798 * 0.52))), Value((d_87798 * num(r_87799))), Value(0.0), Value(G.TAU63_4039)}; invoke(t225614, NM(162), SITE(144032), t225615, uint32_t(5)); }); });
(void)({ const Value t225616 = x_87748; invoke(t225616, NM(150), SITE(144033), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t225617 = TX(13636); set(x_87748, NM(49), t225617, SITE(144034)); t225617; });
(void)({ const Value t225618 = x_87748; ({ const Value t225619[] = {Value((a2_87795 + (d_87798 * 0.98))), Value((b_87796 + (d_87798 * 0.2))), Value((c2_87797 - (d_87798 * 1.1))), Value((d_87798 * 0.24))}; invoke(t225618, NM(73), SITE(144035), t225619, uint32_t(4)); }); });
(void)({ const Value t225620 = G.RED17_4046; set(x_87748, NM(49), t225620, SITE(144036)); t225620; });
(void)({ const Value t225621 = x_87748; ({ const Value t225622[] = {Value((a2_87795 + (d_87798 * 1.2))), Value((b_87796 + (d_87798 * 0.2))), Value(Jmax(0.6, (0.008 * num(k_87751)))), Value((d_87798 * 0.24))}; invoke(t225621, NM(73), SITE(144037), t225622, uint32_t(4)); }); });
(void)({ const Value t225623 = TX(13083); set(x_87748, NM(49), t225623, SITE(144038)); t225623; });
for (Walk t225624(listed({Value(1.1), Value(1.42)})); t225624.next();) { Value e_87800 = t225624.now();
{
(void)({ const Value t225625 = x_87748; invoke(t225625, NM(148), SITE(144039), nullptr, uint32_t(0)); });
(void)({ const Value t225626 = x_87748; ({ const Value t225627[] = {Value((a2_87795 + (d_87798 * num(e_87800)))), Value((b_87796 + (d_87798 * 0.7))), Value((d_87798 * 0.1)), Value(0.0), Value(G.TAU63_4039)}; invoke(t225626, NM(162), SITE(144040), t225627, uint32_t(5)); }); });
(void)({ const Value t225628 = x_87748; invoke(t225628, NM(74), SITE(144041), nullptr, uint32_t(0)); });
}
}
}
}
{
double e_87801 = (num(w_87749) - (0.1 * num(k_87751))); double s3_87802 = (0.34 * num(k_87751)); double y_87803 = (num(W6_87756) - (1.98 * num(k_87751))); const Value t225629 = listOf(get(self, NM(454), SITE(144042))); Value wx_87804 = element(t225629, 0.0); Value wy_87805 = element(t225629, 1.0); Value ww_87806 = element(t225629, 2.0); Value wh_87807 = element(t225629, 3.0); double r_87808 = ({ Value t225632 = ({ Value t225631 = ({ const Value t225630[] = {get(A3_87754, NM(646), SITE(144043))}; call(X_87752, undefined, t225630, uint32_t(1)); }); add(t225631, Value((1.52 * num(k_87751)))); }); Jmax(num(t225632), num((less(Value(y_87803), add(add(wy_87805, wh_87807), Value(4.0)), 0) ? add(add(wx_87804, ww_87806), Value(8.0)) : Value(0.0)))); });
if (((r_87808 + s3_87802) < e_87801)) {
{
(void)f15576(Value(r_87808), Value(y_87803), Value(s3_87802), Value(s3_87802), TX(13637), G.INK8_4041, Value(0.7), Value((s3_87802 / 2.0)), x_87748);
(void)({ const Value t225633 = TX(190); set(x_87748, NM(146), t225633, SITE(144044)); t225633; });
(void)({ const double t225634 = Jmax(1.0, (0.035 * num(k_87751))); set(x_87748, NM(147), Value(t225634), SITE(144045)); t225634; });
(void)({ const Value t225635 = x_87748; invoke(t225635, NM(148), SITE(144046), nullptr, uint32_t(0)); });
(void)({ const Value t225636 = x_87748; ({ const Value t225637[] = {Value((r_87808 + (s3_87802 / 2.0))), Value((y_87803 + (s3_87802 * 0.5))), Value((s3_87802 * 0.22)), Value(M_PI), Value(G.TAU63_4039)}; invoke(t225636, NM(162), SITE(144047), t225637, uint32_t(5)); }); });
(void)({ const Value t225638 = x_87748; invoke(t225638, NM(150), SITE(144048), nullptr, uint32_t(0)); });
(void)({ const Value t225639 = TX(190); set(x_87748, NM(49), t225639, SITE(144049)); t225639; });
for (Walk t225640(listed({Value((-1.0)), Value(1.0)})); t225640.next();) { Value d_87811 = t225640.now();
{
(void)({ const Value t225641 = x_87748; invoke(t225641, NM(148), SITE(144050), nullptr, uint32_t(0)); });
(void)({ const Value t225642 = x_87748; ({ const Value t225643[] = {Value(((r_87808 + (s3_87802 / 2.0)) + ((num(d_87811) * s3_87802) * 0.22))), Value((y_87803 + (s3_87802 * 0.56))), Value((s3_87802 * 0.08)), Value((s3_87802 * 0.13)), Value(0.0), Value(0.0), Value(G.TAU63_4039)}; invoke(t225642, NM(170), SITE(144051), t225643, uint32_t(7)); }); });
(void)({ const Value t225644 = x_87748; invoke(t225644, NM(74), SITE(144052), nullptr, uint32_t(0)); });
}
}
}
}
{
Value a2_87812 = ({ Value t225646 = ({ const Value t225645[] = {get(A3_87754, NM(646), SITE(144053))}; call(X_87752, undefined, t225645, uint32_t(1)); }); add(t225646, Value((2.86 * num(k_87751)))); });
if ((less(add(a2_87812, Value((0.15 * num(k_87751)))), w_87749, 0) && !truthy(get(self, NM(2599), SITE(144054))))) {
{
(void)({ double t225647 = (num(W6_87756) - (1.2 * num(k_87751))); double t225648 = (0.155 * num(k_87751)); double t225649 = (0.5 * num(k_87751)); f15576(a2_87812, Value(t225647), Value(t225648), Value(t225649), TX(99), G.INK8_4041, Value(0.8), Value(2.5), x_87748); });
(void)({ Value t225650 = add(a2_87812, Value((0.048 * num(k_87751)))); double t225651 = (num(W6_87756) - (1.28 * num(k_87751))); double t225652 = (0.06 * num(k_87751)); double t225653 = (0.09 * num(k_87751)); f15576(t225650, Value(t225651), Value(t225652), Value(t225653), G.DARK9_4045, null, undefined, undefined, x_87748); });
(void)({ const Value t225654 = TX(2516); set(x_87748, NM(49), t225654, SITE(144055)); t225654; });
(void)({ const Value t225655 = x_87748; ({ const Value t225656[] = {add(a2_87812, Value((0.032 * num(k_87751)))), Value((num(W6_87756) - (1.0 * num(k_87751)))), Value((0.09 * num(k_87751))), Value((0.1 * num(k_87751)))}; invoke(t225655, NM(73), SITE(144056), t225656, uint32_t(4)); }); });
}
}
}
bool stand7_87809 = ((num(get(self, NM(3516), SITE(144057))) * 0.53) > 1.9);
double pw_87810 = ({ double t225659 = (1.5 * num(k_87751)); Jmin(t225659, ({ double t225658 = (e_87801 - num(({ const Value t225657[] = {get(A3_87754, NM(646), SITE(144058))}; call(X_87752, undefined, t225657, uint32_t(1)); }))); (t225658 - (3.2 * num(k_87751))); })); });
if (({ double t225660 = pw_87810; (t225660 > (1.05 * num(k_87751))); })) {
{
if (stand7_87809) {
(void)(pw_87810 = ({ double t225661 = pw_87810; Jmin(t225661, ((((num(B8_87757) - (1.28 * num(k_87751))) - top2_87758) - 5.0) / 0.56)); }));
}
double px3_87813 = ({ double t225662 = (e_87801 - pw_87810); (t225662 - (0.02 * num(k_87751))); }); double ph_87814 = (pw_87810 * 0.56); double py2_87815 = Jmax((top2_87758 + 5.0), ((num(W6_87756) - (2.62 * num(k_87751))) - (ph_87814 * 0.3)));
(void)({ double t225663 = pw_87810; f15576(Value(px3_87813), Value(py2_87815), Value(t225663), Value(ph_87814), TX(1571), G.INK8_4041, Value(1.3), Value(0.5), x_87748); });
(void)({ double t225665 = ({ double t225664 = (px3_87813 + (pw_87810 * 0.5)); (t225664 - ((1.14 * pw_87810) * 0.185)); }); double t225666 = (pw_87810 * 0.185); f1568(x_87748, Value(27.0), Value(t225665), Value((py2_87815 + (ph_87814 * 0.7))), Value(t225666), made(SHAPE(751), {TX(1536), TX(2452)})); });
if ((pw_87810 > 58.0)) {
{
(void)({ const Value t225667 = TX(13638); set(x_87748, NM(49), t225667, SITE(144059)); t225667; });
(void)({ const Value t225669 = ({ const Value t225668[] = {Value(Jmax(7.0, (pw_87810 * 0.07))), Value(500.0)}; call(G.F_113, undefined, t225668, uint32_t(2)); }); set(x_87748, NM(48), t225669, SITE(144060)); t225669; });
(void)({ const Value t225670 = TX(34); set(x_87748, NM(52), t225670, SITE(144061)); t225670; });
(void)({ const Value t225671 = x_87748; ({ const Value t225672[] = {TX(13639), Value((px3_87813 + (pw_87810 / 2.0))), Value((py2_87815 + (ph_87814 * 0.92)))}; invoke(t225671, NM(53), SITE(144062), t225672, uint32_t(3)); }); });
}
}
}
}
if (stand7_87809) {
(void)({ const Value t225673 = self; ({ const Value t225674[] = {x_87748, Value((num(w_87749) - (0.95 * num(k_87751)))), B8_87757, k_87751, box10_87759, foot7_87760}; invoke(t225673, NM(95), SITE(144063), t225674, uint32_t(6)); }); });
}
}
(void)(G14_87761 = ({ const Value t225675 = x_87748; ({ const Value t225676[] = {Value(0.0), g_87753, Value(0.0), h4_87750}; invoke(t225675, NM(66), SITE(144064), t225676, uint32_t(4)); }); }));
(void)({ const Value t225677 = G14_87761; ({ const Value t225678[] = {Value(0.0), TX(5419)}; invoke(t225677, NM(68), SITE(144065), t225678, uint32_t(2)); }); });
(void)({ const Value t225679 = G14_87761; ({ const Value t225680[] = {Value(1.0), TX(1973)}; invoke(t225679, NM(68), SITE(144066), t225680, uint32_t(2)); }); });
(void)({ const Value t225681 = G14_87761; set(x_87748, NM(49), t225681, SITE(144067)); t225681; });
(void)({ const Value t225682 = x_87748; ({ const Value t225683[] = {Value(0.0), g_87753, w_87749, Value((num(h4_87750) - num(g_87753)))}; invoke(t225682, NM(73), SITE(144068), t225683, uint32_t(4)); }); });
Box* s2_87765 = box(Value(7.0));

{ double n3_87816 = double(i32(((num(w_87749) * (num(h4_87750) - num(g_87753))) / 60.0)) | i32(0.0));
for (; truthy(({ const double t225685 = n3_87816; n3_87816 = (t225685 - 1.0); t225685; })); ) {
{
(void)({ const Value t225686 = ((f15579(s2_87765) < 0.5) ? TX(13640) : TX(505)); set(x_87748, NM(49), t225686, SITE(144069)); t225686; });
double r_87817 = (0.5 + (f15579(s2_87765) * 1.1));
(void)({ const Value t225687 = x_87748; ({ const Value t225688[] = {Value((f15579(s2_87765) * num(w_87749))), ({ Value t225690 = add(g_87753, Value(3.0)); add(t225690, Value(({ double t225689 = f15579(s2_87765); (t225689 * (num(h4_87750) - num(g_87753))); }))); }), Value((r_87817 * 1.6)), Value(r_87817)}; invoke(t225687, NM(73), SITE(144070), t225688, uint32_t(4)); }); });
}
} }
(void)({ const Value t225691 = TX(4018); set(x_87748, NM(49), t225691, SITE(144071)); t225691; });
(void)({ const Value t225692 = x_87748; ({ const Value t225693[] = {Value(0.0), g_87753, w_87749, Value(1.2)}; invoke(t225692, NM(73), SITE(144072), t225693, uint32_t(4)); }); });
(void)({ const Value t225694 = TX(13257); set(x_87748, NM(49), t225694, SITE(144073)); t225694; });
(void)({ const Value t225695 = x_87748; ({ const Value t225696[] = {Value(0.0), add(g_87753, Value(1.2)), w_87749, Value(Jmax(1.0, (0.035 * num(k_87751))))}; invoke(t225695, NM(73), SITE(144074), t225696, uint32_t(4)); }); });
if (plane2_87755) {
return undefined;
}
double D9_87767 = (num(h4_87750) - num(g_87753)); Value rolls_87768 = get(self, NM(1181), SITE(144075)); Value ends4_87769 = Value(array());
for (Walk t225697(rolls_87768); t225697.next();) { Value a2_87818 = t225697.now();
{
Value c2_87819 = ({ const Value t225698[] = {get(a2_87818, NM(0), SITE(144076))}; call(X_87752, undefined, t225698, uint32_t(1)); }); double l_87820 = (num(c2_87819) - (0.92 * num(k_87751))); Value r_87821 = add(c2_87819, Value((0.92 * num(k_87751))));
if (truthy(({ const Value t225702 = lengthOf(ends4_87769, SITE(144077)); !truthy(t225702) ? t225702 : Value(less(Value(l_87820), ({ Value t225701 = element(({ const Value t225699 = ends4_87769; ({ const Value t225700[] = {Value((-1.0))}; invoke(t225699, NM(6), SITE(144078), t225700, uint32_t(1)); }); }), 1.0); add(t225701, Value((0.2 * num(k_87751)))); }), 0)); }))) {
(void)({ const Value t225705 = r_87821; put(({ const Value t225703 = ends4_87769; ({ const Value t225704[] = {Value((-1.0))}; invoke(t225703, NM(6), SITE(144079), t225704, uint32_t(1)); }); }), Value(1.0), t225705); t225705; });
} else {
(void)({ const Value t225706 = ends4_87769; ({ const Value t225707[] = {listed({Value(l_87820), r_87821})}; invoke(t225706, NM(5), SITE(144080), t225707, uint32_t(1)); }); });
}
}
}
for (Walk t225708(ends4_87769); t225708.next();) { const Value t225709 = listOf(t225708.now()); Value l_87822 = element(t225709, 0.0); Value r_87823 = element(t225709, 1.0);
{
(void)(G14_87761 = ({ const Value t225710 = x_87748; ({ const Value t225711[] = {Value(0.0), g_87753, Value(0.0), h4_87750}; invoke(t225710, NM(66), SITE(144081), t225711, uint32_t(4)); }); }));
(void)({ const Value t225712 = G14_87761; ({ const Value t225713[] = {Value(0.0), TX(13641)}; invoke(t225712, NM(68), SITE(144082), t225713, uint32_t(2)); }); });
(void)({ const Value t225714 = G14_87761; ({ const Value t225715[] = {Value(1.0), TX(13642)}; invoke(t225714, NM(68), SITE(144083), t225715, uint32_t(2)); }); });
(void)({ const Value t225716 = G14_87761; set(x_87748, NM(49), t225716, SITE(144084)); t225716; });
(void)({ const Value t225717 = x_87748; ({ const Value t225718[] = {l_87822, g_87753, Value((num(r_87823) - num(l_87822))), Value((D9_87767 - (0.05 * num(k_87751))))}; invoke(t225717, NM(73), SITE(144085), t225718, uint32_t(4)); }); });
(void)({ const Value t225719 = TX(3600); set(x_87748, NM(146), t225719, SITE(144086)); t225719; });
(void)({ const double t225720 = 1.0; set(x_87748, NM(147), Value(t225720), SITE(144087)); t225720; });
(void)({ const Value t225721 = x_87748; ({ const Value t225722[] = {add(l_87822, Value(0.5)), add(g_87753, Value(0.5)), Value(((num(r_87823) - num(l_87822)) - 1.0)), Value(((D9_87767 - (0.05 * num(k_87751))) - 1.0))}; invoke(t225721, NM(475), SITE(144088), t225722, uint32_t(4)); }); });
}
}
if ((equal(get(get(self, NM(2108), SITE(144089)), NM(1962), SITE(144090)), Value(2.0)) && less(lengthOf(rolls_87768, SITE(144091)), Value(1.0), 1))) {
{
Value a2_87824 = ({ const Value t225723[] = {get(element(rolls_87768, 0.0), NM(0), SITE(144092))}; call(X_87752, undefined, t225723, uint32_t(1)); }); Value b_87825 = ({ const Value t225724[] = {get(({ const Value t225725 = rolls_87768; ({ const Value t225726[] = {Value((-1.0))}; invoke(t225725, NM(6), SITE(144093), t225726, uint32_t(1)); }); }), NM(0), SITE(144094))}; call(X_87752, undefined, t225724, uint32_t(1)); }); Value y_87826 = add(g_87753, Value((G.DRUM_4040 * num(k_87751))));
(void)({ const Value t225727 = TX(13643); set(x_87748, NM(49), t225727, SITE(144095)); t225727; });
(void)({ const Value t225728 = x_87748; ({ const Value t225729[] = {a2_87824, Value((num(y_87826) - (0.09 * num(k_87751)))), Value((num(b_87825) - num(a2_87824))), Value((0.18 * num(k_87751)))}; invoke(t225728, NM(73), SITE(144096), t225729, uint32_t(4)); }); });
(void)({ double t225730 = (num(y_87826) - (0.035 * num(k_87751))); double t225731 = (num(b_87825) - num(a2_87824)); double t225732 = (0.07 * num(k_87751)); Value t225733 = G.STEEL7_4044; f15576(a2_87824, Value(t225730), Value(t225731), Value(t225732), t225733, G.INK8_4041, Value(0.7), Value(0.0), x_87748); });
}
}
for (Walk t225734(rolls_87768); t225734.next();) { Value a2_87827 = t225734.now();
{
Value c2_87828 = ({ const Value t225735[] = {get(a2_87827, NM(0), SITE(144097))}; call(X_87752, undefined, t225735, uint32_t(1)); }); Value y_87829 = add(g_87753, Value((G.DRUM_4040 * num(k_87751))));
(void)({ const Value t225736 = TX(13644); set(x_87748, NM(49), t225736, SITE(144098)); t225736; });
(void)({ const Value t225737 = G.INK8_4041; set(x_87748, NM(146), t225737, SITE(144099)); t225737; });
(void)({ const double t225738 = 0.8; set(x_87748, NM(147), Value(t225738), SITE(144100)); t225738; });
(void)({ const Value t225739 = x_87748; invoke(t225739, NM(148), SITE(144101), nullptr, uint32_t(0)); });
(void)({ const Value t225740 = x_87748; ({ const Value t225741[] = {Value((num(c2_87828) - (0.1 * num(k_87751)))), y_87829}; invoke(t225740, NM(149), SITE(144102), t225741, uint32_t(2)); }); });
(void)({ const Value t225742 = x_87748; ({ const Value t225743[] = {add(c2_87828, Value((0.1 * num(k_87751)))), y_87829}; invoke(t225742, NM(62), SITE(144103), t225743, uint32_t(2)); }); });
(void)({ const Value t225744 = x_87748; ({ const Value t225745[] = {add(c2_87828, Value((0.3 * num(k_87751)))), Value((num(h4_87750) - (0.05 * num(k_87751))))}; invoke(t225744, NM(62), SITE(144104), t225745, uint32_t(2)); }); });
(void)({ const Value t225746 = x_87748; ({ const Value t225747[] = {Value((num(c2_87828) - (0.3 * num(k_87751)))), Value((num(h4_87750) - (0.05 * num(k_87751))))}; invoke(t225746, NM(62), SITE(144105), t225747, uint32_t(2)); }); });
(void)({ const Value t225748 = x_87748; invoke(t225748, NM(158), SITE(144106), nullptr, uint32_t(0)); });
(void)({ const Value t225749 = x_87748; invoke(t225749, NM(74), SITE(144107), nullptr, uint32_t(0)); });
(void)({ const Value t225750 = x_87748; invoke(t225750, NM(150), SITE(144108), nullptr, uint32_t(0)); });
}
}
for (Walk t225751(ends4_87769); t225751.next();) { const Value t225752 = listOf(t225751.now()); Value l_87830 = element(t225752, 0.0); Value r_87831 = element(t225752, 1.0);
{
Value cut3_87832 = ({ const Value t225755 = ({ const Value t225753 = rolls_87768; ({ const Value t225754[] = {Value(function(w15580, "", 1, {X_87752}, 2))}; invoke(t225753, NM(41), SITE(144109), t225754, uint32_t(1)); }); }); ({ const Value t225756[] = {Value(function(w15581, "", 1, {l_87830, r_87831}, 2))}; invoke(t225755, NM(4), SITE(144110), t225756, uint32_t(1)); }); });
Value p_87833 = l_87830;
for (Walk t225757(({ Arr* t225758 = array(2); spread(t225758, cut3_87832); t225758->push(null); Value{t225758}; })); t225757.next();) { Value c2_87836 = t225757.now();
{
Value e_87837 = (equal(c2_87836, null) ? r_87831 : Value((num(c2_87836) - (0.33 * num(k_87751)))));
if (less(e_87837, p_87833, 1)) {
{
(void)({ Value t225759 = p_87833; double t225760 = (num(g_87753) - 0.5); double t225761 = (num(e_87837) - num(p_87833)); double t225762 = Jmax(2.0, (0.05 * num(k_87751))); f15576(t225759, Value(t225760), Value(t225761), Value(t225762), TX(3599), G.INK8_4041, Value(0.6), Value(0.0), x_87748); });
{ Value u_87838 = add(p_87833, Value(1.0));
for (; ({ Value t225764 = u_87838; less(t225764, Value((num(e_87837) - 3.0)), 0); }); (void)(u_87838 = add(u_87838, Value(7.0)))) {
{
(void)({ const Value t225765 = TX(13645); set(x_87748, NM(49), t225765, SITE(144111)); t225765; });
(void)({ const Value t225766 = x_87748; ({ const Value t225767[] = {u_87838, add(g_87753, Value(0.1)), Value(3.4), Value(Jmax(1.0, (0.03 * num(k_87751))))}; invoke(t225766, NM(73), SITE(144112), t225767, uint32_t(4)); }); });
}
} }
}
}
(void)(p_87833 = (equal(c2_87836, null) ? r_87831 : add(c2_87836, Value((0.33 * num(k_87751))))));
}
}
}
}
{
const Value t225768 = listOf(element(ends4_87769, 0.0)); Value l_87839 = element(t225768, 0.0); double y_87840 = ((num(h4_87750) - (0.05 * num(k_87751))) - 1.0);
(void)({ const Value t225769 = TX(2428); set(x_87748, NM(49), t225769, SITE(144113)); t225769; });
(void)({ const Value t225770 = x_87748; ({ const Value t225771[] = {add(l_87839, Value((0.13 * num(k_87751)))), Value((y_87840 - (0.055 * num(k_87751)))), Value((0.075 * num(k_87751))), Value((0.055 * num(k_87751)))}; invoke(t225770, NM(73), SITE(144114), t225771, uint32_t(4)); }); });
(void)({ const Value t225772 = TX(13641); set(x_87748, NM(49), t225772, SITE(144115)); t225772; });
(void)({ const Value t225773 = x_87748; ({ const Value t225774[] = {add(l_87839, Value((0.15 * num(k_87751)))), Value((y_87840 - (0.055 * num(k_87751)))), Value((0.035 * num(k_87751))), Value((0.02 * num(k_87751)))}; invoke(t225773, NM(73), SITE(144116), t225774, uint32_t(4)); }); });
}
return undefined;
}
// R3 136393
double f15579(Box* s2_87765) { 
return (num((s2_87765->v = Value(Jmod((num(s2_87765->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// air 137562
Value w15666(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_88409 = c[0]; 
double q2_88410 = (num(v_88409) / Jmax(6.0, num(({ const Value t227295 = get(self, NM(3530), SITE(145475)); truthy(t227295) ? t227295 : Value(20.0); }))));
return Value(({ double t227298 = ({ double t227297 = Jmin(num(get(self, NM(3527), SITE(145476))), 0.35); (t227297 * num(({ const Value t227296[] = {Value((num(v_88409) / 6.0))}; call(G.clamp23_4073, undefined, t227296, uint32_t(1)); }))); }); (t227298 + (Jmax(0.0, (num(get(self, NM(3527), SITE(145477))) - 0.35)) * Jmin(1.2, (q2_88410 * q2_88410)))); }));
}
// reset 138541
Value w15766(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t228686 = null; set(self, NM(658), t228686, SITE(147175)); t228686; });
(void)({ const double t228687 = 0.0; set(self, NM(901), Value(t228687), SITE(147176)); t228687; });
(void)({ const double t228688 = 0.0; set(self, NM(321), Value(t228688), SITE(147177)); t228688; });
(void)({ const double t228689 = 0.0; set(self, NM(89), Value(t228689), SITE(147178)); t228689; });
(void)({ const Value t228690 = null; set(self, NM(3128), t228690, SITE(147179)); t228690; });
return undefined;
}
// letGo 138768
Value w15796(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t228920(listed({TX(4426), TX(4490), TX(4336)})); t228920.next();) { Value n3_88860 = t228920.now();
if (truthy(element(get(self, NM(321), SITE(147403)), n3_88860))) {
{
(void)({ const double t228921 = 0.0; put(get(self, NM(321), SITE(147404)), n3_88860, Value(t228921)); t228921; });
(void)({ const Value t228922 = get(self, NM(103), SITE(147405)); ({ const Value t228923[] = {n3_88860, Value(0.0)}; invoke(t228922, NM(653), SITE(147406), t228923, uint32_t(2)); }); });
}
}
}
for (Keys t228924(get(self, NM(1213), SITE(147407))); t228924.next();) { Value a2_88861 = t228924.now();
if (truthy(element(get(self, NM(1213), SITE(147408)), a2_88861))) {
(void)({ Value t228926; t228926 = ({ const Value t228927 = element(get(get(self, NM(103), SITE(147409)), NM(1868), SITE(147410)), a2_88861); if (t228927.none()) goto L228925; const Value t228928 = get(t228927, NM(104), SITE(147411)); if (t228928.none()) goto L228925; call(t228928, t228927, nullptr, uint32_t(0)); }); L228925: t228926; });
}
}
(void)({ const Value t228929 = Value(object()); set(self, NM(1213), t228929, SITE(147412)); t228929; });
return undefined;
}
// partsOf 139047
Value w15816(const Call& c) { Globals& G = *now_; (void)c;     Value k_88920 = c[0]; 
return ({ const Value t229128 = get(element(G.KITS_158, k_88920), NM(719), SITE(147575)); ({ const Value t229129[] = {Value(function(w15817, "", 2, {}, 2)), Value(0.0)}; invoke(t229128, NM(613), SITE(147576), t229129, uint32_t(2)); }); });
}
// function 139749
Value w15860(const Call& c) { (void)c;     Value o_89004 = c[0]; const Value t229240 = listOf(c[1]); Value k_89005 = element(t229240, 0.0); Value v_89006 = element(t229240, 1.0); 
return ({ ({ const Value t229242 = add(({ const Value t229241 = element(o_89004, k_89005); truthy(t229241) ? t229241 : Value(0.0); }), v_89006); put(o_89004, k_89005, t229242); t229242; }); (o_89004); });
}
// odoCurve 139794
Value w15871(const Call& c) { Globals& G = *now_; (void)c;     Value i_89023 = c[0]; Value km_89024 = c[1]; 
Value c2_89025 = element(G.CARS3_4135, i_89023); double f3_89026 = (less(get(c2_89025, NM(510), SITE(147660)), Value(1981.0), 0) ? 0.75 : 0.3);
return Value((f3_89026 + ((1.0 - f3_89026) * std::exp(({ double t229265 = (-num(km_89024)); (t229265 / num(({ const Value t229264 = ({ Value t229263 = made(SHAPE(2225), {Value(900000.0), Value(40000.0)}); element(t229263, get(c2_89025, NM(9), SITE(147661))); }); truthy(t229264) ? t229264 : Value(100000.0); }))); })))));
}
// ofWorth 139977
Value w15923(const Call& c) { Globals& G = *now_; (void)c;     Value car3_89123 = c[0]; Value k_89124 = c[1]; 
return ({ const Value t229443[] = {Value((f4383(car3_89123) * num(k_89124)))}; call(G.round52_4125, undefined, t229443, uint32_t(1)); });
}
// title 140373
Value w15999(const Call& c) { (void)c;      
return TX(13864);
}
// function 140378
Value w16017(const Call& c) { (void)c;     Value x_89220 = c[0]; 
return Value(!truthy(get(x_89220, NM(1763), SITE(147951))));
}
// advertise 140640
Value w16069(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89317 = c[0]; Value id_89318 = c[1]; 
(void)({ const Value t229925[] = {s2_89317}; call(G.free2_4282, undefined, t229925, uint32_t(1)); });
Value c2_89319 = ({ const Value t229926[] = {s2_89317, id_89318}; call(G.own7_4218, undefined, t229926, uint32_t(2)); });
(void)({ const Value t229927[] = {Value(!truthy(({ Value t229929; t229929 = ({ const Value t229930 = c2_89319; if (t229930.none()) goto L229928; get(t229930, NM(1818), SITE(148169)); }); L229928: t229929; }))), TX(13915)}; call(G.need2_4281, undefined, t229927, uint32_t(2)); });
(void)({ const Value t229931[] = {({ const Value t229936 = ({ const Value t229935 = ({ const Value t229932 = c2_89319; !truthy(t229932) ? t229932 : Value(!truthy(get(c2_89319, NM(1804), SITE(148170)))); }); !truthy(t229935) ? t229935 : Value(({ Value t229934 = get(c2_89319, NM(901), SITE(148171)); less(t229934, ({ const Value t229933[] = {s2_89317}; call(G.stamp2_4217, undefined, t229933, uint32_t(1)); }), 2); })); }); !truthy(t229936) ? t229936 : Value(!truthy(get(c2_89319, NM(1850), SITE(148172)))); }), TX(13921)}; call(G.need2_4281, undefined, t229931, uint32_t(2)); });
(void)({ const Value t229937[] = {Value(!truthy(get(c2_89319, NM(1955), SITE(148173)))), G.NOTYOURS_4318}; call(G.need2_4281, undefined, t229937, uint32_t(2)); });
(void)({ const Value t229938[] = {s2_89317, Value(40.0)}; call(G.cash_4284, undefined, t229938, uint32_t(2)); });
(void)f4379(s2_89317, Value((-40.0)), TX(3132));
(void)({ const Value t229940 = add(({ const Value t229939[] = {s2_89317}; call(G.stamp2_4217, undefined, t229939, uint32_t(1)); }), Value(1.0)); set(c2_89319, NM(1850), t229940, SITE(148174)); t229940; });
return undefined;
}
// cond 142282
Value w16179(const Call& c) { (void)c;     Value v_89611 = c[0]; 
return (less(v_89611, Value(0.0), 2) ? TX(4527) : (less(v_89611, Value(15.0), 0) ? TX(14117) : (less(v_89611, Value(38.0), 0) ? TX(14118) : (less(v_89611, Value(60.0), 0) ? TX(14119) : (less(v_89611, Value(82.0), 0) ? TX(2606) : TX(4525))))));
}
// function 142305
Value w16189(const Call& c) { (void)c;     Value c2_89633 = c[0]; 
return get(c2_89633, NM(1), SITE(149180));
}
// function 142416
Value w16260(const Call& c) { (void)c;     Value x_89782 = c[0]; 
return Value(!truthy(({ const Value t231876 = regex(TX(14387), ""); ({ const Value t231877[] = {get(get(x_89782, NM(659), SITE(149938)), NM(829), SITE(149939))}; invoke(t231876, NM(357), SITE(149940), t231877, uint32_t(1)); }); })));
}
// function 142719
Value w16360(const Call& c) { (void)c;     Value p_89996 = c[0]; 
return Value(less(p_89996, Value(0.305), 1));
}
// function 143367
Value w16402(const Call& c) { (void)c;     Value c2_90075 = c[0]; 
return ({ const Value t232735 = c2_90075; ({ const Value t232736[] = {TX(3500), Value(function(w16403, "", 1, {c2_90075}, 2))}; invoke(t232735, NM(2073), SITE(151034), t232736, uint32_t(2)); }); });
}
// function 143376
Value w16410(const Call& c) { (void)c;     Value c2_90085 = c[0]; 
if (equal(get(get(c2_90085, NM(283), SITE(151058)), NM(2028), SITE(151059)), TX(3526))) {
return undefined;
}
(void)({ const Value t232756 = c2_90085; ({ const Value t232757[] = {TX(3505), Value(function(w16411, "", 1, {c2_90085}, 2))}; invoke(t232756, NM(2073), SITE(151060), t232757, uint32_t(2)); }); });
return undefined;
}
// Hall 143446
Value w16430(const Call& c) { Globals& G = *now_; (void)c;      
return G.Hall_4382;
}
// rest3 144219
Value w16558(const Call& c) { Globals& G = *now_; (void)c;     Value G14_90401 = c[0]; 
return Value((truthy(({ const Value t233460[] = {G14_90401}; call(G.fits_4435, undefined, t233460, uint32_t(1)); })) ? G.DECK3_4426 : 0.0));
}
// stove 144290
Value w16561(const Call& c) { Globals& G = *now_; (void)c;     Value p_90415 = c[0]; Value t_90416 = c[1]; Value t233549 = c[2]; if (t233549.undef()) t233549 = Value(object()); Value s2_90417 = t233549; 
double f3_90418 = (0.7 + ({ double t233550 = (0.3 * std::sin((num(t_90416) * 7.0))); (t233550 * std::sin((num(t_90416) * 4.3))); }));
(void)({ const Value t233551 = p_90415; ({ const Value t233552[] = {Value(0.21), Value(0.3), Value(0.55)}; invoke(t233551, NM(82), SITE(151802), t233552, uint32_t(3)); }); });
for (Walk t233553(listed({Value(0.07), Value(0.35)})); t233553.next();) { Value a2_90419 = t233553.now();
(void)({ const Value t233554 = p_90415; ({ const Value t233555[] = {listed({listed({a2_90419, Value(0.0)}), listed({add(a2_90419, Value((less(a2_90419, Value(0.2), 0) ? 0.03 : (-0.03)))), Value(0.1)})}), G.IRON_4433, Value(0.035)}; invoke(t233554, NM(330), SITE(151803), t233555, uint32_t(3)); }); });
}
(void)({ const Value t233556 = p_90415; ({ const Value t233557[] = {Value(0.05), Value(0.09), Value(0.32), Value(0.06), G.IRON_4433}; invoke(t233556, NM(313), SITE(151804), t233557, uint32_t(5)); }); });
(void)({ const Value t233558 = p_90415; ({ const Value t233559[] = {TX(14626), ({ const Value t233560 = p_90415; ({ const Value t233561[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(14627)}), listed({Value(0.35), TX(14628)}), listed({Value(1.0), TX(4857)})}; invoke(t233560, NM(362), SITE(151805), t233561, uint32_t(7)); }); })}; invoke(t233558, NM(285), SITE(151806), t233559, uint32_t(2)); }); });
(void)({ const Value t233562 = p_90415; ({ const Value t233563[] = {Value(0.03), Value(0.6), Value(0.36), Value(0.04), TX(14629)}; invoke(t233562, NM(313), SITE(151807), t233563, uint32_t(5)); }); });
(void)({ const Value t233564 = p_90415; ({ const Value t233565[] = {Value(0.06), Value(0.64), Value(0.3), Value(0.1), TX(5047)}; invoke(t233564, NM(313), SITE(151808), t233565, uint32_t(5)); }); });
(void)({ const Value t233566 = p_90415; ({ const Value t233567[] = {Value(0.0), Value(0.7), Value(0.42), Value(0.04), TX(14630)}; invoke(t233566, NM(313), SITE(151809), t233567, uint32_t(5)); }); });
(void)({ const Value t233568 = p_90415; ({ const Value t233569[] = {Value(0.13), Value(0.27), Value(0.16), Value(0.17), TX(14631), Value(1.0), Value(0.02)}; invoke(t233568, NM(313), SITE(151810), t233569, uint32_t(7)); }); });
{ double n3_90420 = 0.0;
for (; (n3_90420 < 4.0); (n3_90420 = (n3_90420 + 1.0))) {
(void)({ const Value t233571 = p_90415; ({ const Value t233572[] = {Value((0.145 + (n3_90420 * 0.034))), Value(0.29), Value(0.022), Value(0.13), glue({TX(1492), Value(double(i32((130.0 + (60.0 * f3_90418))) | i32(0.0))), TX(14632), Value((0.6 + (0.4 * f3_90418))), TX(43)}), Value(0.0)}; invoke(t233571, NM(313), SITE(151811), t233572, uint32_t(6)); }); });
} }
(void)({ const Value t233573 = p_90415; ({ const Value t233574[] = {Value(0.31), Value(0.35), Value(0.012), G.BRASS_4430}; invoke(t233573, NM(133), SITE(151812), t233574, uint32_t(4)); }); });
(void)({ const Value t233575 = p_90415; ({ const Value t233576[] = {listed({listed({Value(0.1), Value(0.54)}), listed({Value(0.32), Value(0.54)})}), TX(3767), Value(0.008)}; invoke(t233575, NM(330), SITE(151813), t233576, uint32_t(3)); }); });
(void)({ const Value t233577 = p_90415; ({ const Value t233578[] = {Value(0.21), Value(0.34), Value(0.5), listed({Value(255.0), Value(140.0), Value(60.0)}), Value((0.26 * f3_90418))}; invoke(t233577, NM(78), SITE(151814), t233578, uint32_t(5)); }); });
return undefined;
}
// function 144824
Value w16613(const Call& c) { (void)c;     Value c2_90569 = c[0]; 
Value q2_90570 = get(get(get(c2_90569, NM(99), SITE(152067)), NM(6), SITE(152068)), NM(3664), SITE(152069));
if (less(({ const Value t233998 = get(get(c2_90569, NM(283), SITE(152070)), NM(2848), SITE(152071)); !t233998.none() ? t233998 : Value(2.0); }), Value(1.0), 0)) {
return undefined;
}
(void)({ const Value t233999 = get(c2_90569, NM(702), SITE(152072)); ({ const Value t234000[] = {({ const Value t234001 = c2_90569; ({ const Value t234002[] = {Value((num(get(q2_90570, NM(0), SITE(152073))) - 0.01))}; invoke(t234001, NM(300), SITE(152074), t234002, uint32_t(1)); }); }), Value(({ Value t234003 = get(get(c2_90569, NM(2067), SITE(152075)), NM(808), SITE(152076)); (num(t234003) - (0.735 * num(get(get(c2_90569, NM(2067), SITE(152077)), NM(88), SITE(152078))))); })), Value(function(w16614, "", 1, {c2_90569}, 2))}; invoke(t233999, NM(6), SITE(152079), t234000, uint32_t(3)); }); });
return undefined;
}
// function 144854
Value w16621(const Call& c) { (void)c;   const Value c2_90590 = c.fn->held_()[0];  Value p_90591 = c[0]; 
return ({ const Value t234035 = p_90591; ({ const Value t234036[] = {Value(0.36), Value(0.685), Value(function(w16622, "", 1, {c2_90590}, 2))}; invoke(t234035, NM(546), SITE(152106), t234036, uint32_t(3)); }); });
}
// extras 145278
Value w16739(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras2_4499;
}
// mixc 145281
Value w16742(const Call& c) { Globals& G = *now_; (void)c;      
return G.mixc11_4491;
}
// homeOf 145817
Value w16793(const Call& c) { (void)c;     Value s2_90928 = c[0]; 
return made(SHAPE(2356), {Value(Jround(num(({ const Value t234858 = get(s2_90928, NM(1862), SITE(152792)); !t234858.none() ? t234858 : Value(25.0); })))), ({ Obj* t234859 = object(1); copyInto(t234859, get(s2_90928, NM(57), SITE(152793))); Value{t234859}; }), lengthOf(({ const Value t234860 = get(s2_90928, NM(1902), SITE(152794)); truthy(t234860) ? t234860 : Value(array()); }), SITE(152795)), lengthOf(({ const Value t234861 = global(NM(2), SITE(152796)); ({ const Value t234862[] = {({ const Value t234863 = get(s2_90928, NM(989), SITE(152797)); truthy(t234863) ? t234863 : Value(object()); })}; invoke(t234861, NM(557), SITE(152798), t234862, uint32_t(1)); }); }), SITE(152799)), ({ const Value t234868 = ({ const Value t234867 = ({ Value t234865; t234865 = ({ const Value t234866 = get(s2_90928, NM(1063), SITE(152800)); if (t234866.none()) goto L234864; get(t234866, NM(1860), SITE(152801)); }); L234864: t234865; }); truthy(t234867) ? t234867 : Value(array()); }); ({ const Value t234869[] = {Value(function(w16794, "", 1, {}, 2))}; invoke(t234868, NM(41), SITE(152802), t234869, uint32_t(1)); }); }), ({ const Value t234874 = ({ const Value t234873 = ({ Value t234871; t234871 = ({ const Value t234872 = get(s2_90928, NM(1063), SITE(152803)); if (t234872.none()) goto L234870; get(t234872, NM(1334), SITE(152804)); }); L234870: t234871; }); truthy(t234873) ? t234873 : Value(array()); }); ({ const Value t234875[] = {Value(function(w16795, "", 1, {}, 2))}; invoke(t234874, NM(41), SITE(152805), t234875, uint32_t(1)); }); }), ({ const Value t234880 = ({ Value t234877; t234877 = lengthOf(({ const Value t234878 = get(s2_90928, NM(1371), SITE(152806)); if (t234878.none()) goto L234876; ({ const Value t234879[] = {Value(function(w16796, "", 1, {}, 2))}; invoke(t234878, NM(4), SITE(152807), t234879, uint32_t(1)); }); }), SITE(152808)); L234876: t234877; }); truthy(t234880) ? t234880 : Value(0.0); })});
}
// boiler 145885
Value w16802(const Call& c) { (void)c;     Value p_90944 = c[0]; Value t_90945 = c[1]; Value t234931 = c[2]; if (t234931.undef()) t234931 = Value(object()); Value s2_90946 = t234931; 
(void)({ const Value t234932 = p_90944; ({ const Value t234933[] = {Value(0.17), Value(0.7), Value(0.09), Value(1.2), TX(3941)}; invoke(t234932, NM(313), SITE(152848), t234933, uint32_t(5)); }); });
(void)({ const Value t234934 = p_90944; ({ const Value t234935[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.7), ({ const Value t234936 = p_90944; ({ const Value t234937[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(14789)}), listed({Value(0.3), TX(14790)}), listed({Value(1.0), TX(14791)})}; invoke(t234936, NM(362), SITE(152849), t234937, uint32_t(7)); }); }), Value(1.0), Value(0.02)}; invoke(t234934, NM(313), SITE(152850), t234935, uint32_t(7)); }); });
(void)({ const Value t234938 = p_90944; ({ const Value t234939[] = {Value(0.13), Value(0.1), Value(0.16), Value(0.07), TX(14792), Value(1.0), Value(0.01)}; invoke(t234938, NM(313), SITE(152851), t234939, uint32_t(7)); }); });
{ double n3_90948 = 0.0;
for (; (n3_90948 < 4.0); (n3_90948 = (n3_90948 + 1.0))) {
{
double f3_90949 = (0.02 + (0.014 * std::fabs(std::sin(({ double t234941 = (num(t_90945) * 9.0); (t234941 + (n3_90948 * 1.7)); })))));
(void)({ const Value t234942 = p_90944; ({ const Value t234943[] = {listed({listed({Value((0.145 + (n3_90948 * 0.036))), Value(0.108)}), listed({Value((0.16 + (n3_90948 * 0.036))), Value((0.108 + f3_90949))}), listed({Value((0.172 + (n3_90948 * 0.036))), Value(0.108)})}), TX(14793), Value(0.0)}; invoke(t234942, NM(702), SITE(152852), t234943, uint32_t(3)); }); });
}
} }
(void)({ const Value t234944 = p_90944; ({ const Value t234945[] = {Value(0.32), Value(0.24), Value(0.045), TX(14784)}; invoke(t234944, NM(133), SITE(152853), t234945, uint32_t(4)); }); });
double v_90947 = (1.4 + (0.1 * std::sin((num(t_90945) * 0.7))));
(void)({ const Value t234946 = p_90944; ({ const Value t234947[] = {listed({listed({Value(0.32), Value(0.24)}), listed({Value((0.32 + (0.035 * std::cos(v_90947)))), Value((0.24 + (0.035 * std::sin(v_90947))))})}), TX(3619), Value(0.006)}; invoke(t234946, NM(330), SITE(152854), t234947, uint32_t(3)); }); });
(void)({ const Value t234948 = p_90944; ({ const Value t234949[] = {Value(0.05), Value(0.4), Value(0.26), Value(0.14), TX(14794), Value(0.0)}; invoke(t234948, NM(313), SITE(152855), t234949, uint32_t(6)); }); });
(void)({ const Value t234950 = p_90944; ({ const Value t234951[] = {TX(14795), Value(0.18), Value(0.485), Value(0.05), TX(14796)}; invoke(t234950, NM(89), SITE(152856), t234951, uint32_t(5)); }); });
(void)({ const Value t234952 = p_90944; ({ const Value t234953[] = {TX(14797), Value(0.18), Value(0.425), Value(0.05), TX(14796)}; invoke(t234952, NM(89), SITE(152857), t234953, uint32_t(5)); }); });
for (Walk t234954(listed({Value(0.08), Value(0.2), Value(0.32)})); t234954.next();) { Value a2_90950 = t234954.now();
(void)({ const Value t234955 = p_90944; ({ const Value t234956[] = {listed({listed({a2_90950, Value(0.0)}), listed({a2_90950, Value((-0.32))})}), TX(3946), Value(0.022)}; invoke(t234955, NM(381), SITE(152858), t234956, uint32_t(3)); }); });
}
return undefined;
}
// function 146421
Value w16841(const Call& c) { (void)c;   const double o_91053 = num(c.fn->held_()[0]);  Value p2_91057 = c[0]; 
(void)({ const Value t235320 = p2_91057; ({ const Value t235321[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.3))})}), TX(14866), Value(0.012)}; invoke(t235320, NM(330), SITE(153055), t235321, uint32_t(3)); }); });
(void)({ const Value t235322 = p2_91057; ({ const Value t235323[] = {Value((-0.02)), Value((-0.36)), Value(0.04), Value(0.07), TX(3849)}; invoke(t235322, NM(313), SITE(153056), t235323, uint32_t(5)); }); });
(void)({ const Value t235324 = p2_91057; ({ const Value t235325[] = {Value(0.0), Value((-0.4)), Value(0.045), ((o_91053 > 0.3) ? TX(14706) : TX(14558))}; invoke(t235324, NM(133), SITE(153057), t235325, uint32_t(4)); }); });
(void)({ const Value t235326 = p2_91057; ({ const Value t235327[] = {listed({listed({Value(0.09), Value(0.0)}), listed({Value(0.09), Value((-0.55))})}), TX(14867), Value(0.005)}; invoke(t235326, NM(330), SITE(153058), t235327, uint32_t(3)); }); });
(void)({ const Value t235328 = p2_91057; ({ const Value t235329[] = {Value(0.09), Value((-0.56)), Value(0.012), TX(3606)}; invoke(t235328, NM(133), SITE(153059), t235329, uint32_t(4)); }); });
if ((o_91053 > 0.3)) {
{
(void)({ const Value t235330 = p2_91057; ({ const Value t235331[] = {Value(0.0), Value((-0.4)), Value(0.6), listed({Value(255.0), Value(224.0), Value(150.0)}), Value((0.8 * o_91053))}; invoke(t235330, NM(78), SITE(153060), t235331, uint32_t(5)); }); });
(void)({ const Value t235332 = p2_91057; ({ const Value t235333[] = {Value(0.0), Value((-0.8)), Value(2.4), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.24 * o_91053)), Value(1.6)}; invoke(t235332, NM(78), SITE(153061), t235333, uint32_t(6)); }); });
}
}
return undefined;
}
// function 146448
Value w16851(const Call& c) { (void)c;   const Value c2_91075 = c.fn->held_()[0]; const double u_91076 = num(c.fn->held_()[1]);  Value p_91078 = c[0]; 
if (truthy(get(get(c2_91075, NM(283), SITE(153109)), NM(3682), SITE(153110)))) {
return undefined;
}
(void)({ const Value t235369 = p_91078; ({ const Value t235370[] = {Value(0.0), Value((-0.0 - ((u_91076 * u_91076) * 0.22))), Value(0.006), Value(0.011), TX(14869), Value(0.0)}; invoke(t235369, NM(284), SITE(153111), t235370, uint32_t(6)); }); });
return undefined;
}
// function 146709
Value w16900(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_91194 = c.fn->held_()[0]; const Value u_91199 = c.fn->held_()[1]; const double v_91200 = num(c.fn->held_()[2]);  Value p_91201 = c[0]; 
return ({ const Value t235727 = p_91201; ({ const Value t235728[] = {({ const Value t235729[] = {add(get(P14_91194, NM(330), SITE(153391)), Value(0.5)), add(get(P14_91194, NM(127), SITE(153392)), Value(0.2)), Value((1.0 - ({ double t235730 = (1.0 - num(u_91199)); (t235730 * (1.0 - num(u_91199))); })))}; call(G.mix23_4504, undefined, t235729, uint32_t(3)); }), Value((0.02 + ((std::fabs(std::sin((v_91200 * 9.0))) * 0.16) * std::exp(((-v_91200) * 2.4))))), Value(function(w16901, "", 1, {}, 2)), Value(((-v_91200) * 9.0))}; invoke(t235727, NM(546), SITE(153393), t235728, uint32_t(4)); }); });
}
// at 146729
Value w16907(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91214 = c.fn->held_()[0]; const Value t0_91217 = c.fn->held_()[1]; const Value P14_91213 = c.fn->held_()[2];  Value t_91218 = c[0]; 
return made(SHAPE(2341), {({ const Value t235784 = w_91214; ({ const Value t235785[] = {t_91218}; invoke(t235784, NM(6), SITE(153435), t235785, uint32_t(1)); }); }), made(SHAPE(2367), {Value((truthy(({ const Value t235786[] = {t_91218, Value(1.6), add(t0_91217, Value(2.8))}; call(G.on5_4509, undefined, t235786, uint32_t(3)); })) ? 1.0 : 0.0)), ({ const Value t235789 = ({ const Value t235787[] = {t_91218, Value(1.2), Value(1.6)}; call(G.on5_4509, undefined, t235787, uint32_t(3)); }); truthy(t235789) ? t235789 : ({ const Value t235788[] = {t_91218, add(t0_91217, Value(2.5)), add(t0_91217, Value(2.8))}; call(G.on5_4509, undefined, t235788, uint32_t(3)); }); })}), (truthy(({ const Value t235790[] = {t_91218, add(t0_91217, Value(0.4)), add(t0_91217, Value(2.6))}; call(G.on5_4509, undefined, t235790, uint32_t(3)); })) ? listed({Value(function(w16908, "", 1, {P14_91213}, 2))}) : Value(array()))});
}
// function 146765
Value w16923(const Call& c) { (void)c;      
return Value(1.0);
}
// function 147039
Value w16955(const Call& c) { (void)c;   const Value shop2_91271 = c.fn->held_()[0]; const bool truck3_91283 = truthy(c.fn->held_()[1]);  Value p2_91323 = c[0]; 
if (equal(get(get(shop2_91271, NM(659), SITE(153629)), NM(1818), SITE(153630)), TX(4092))) {
{
(void)({ const Value t236159 = p2_91323; ({ const Value t236160[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t236159, NM(82), SITE(153631), t236160, uint32_t(3)); }); });
(void)({ const Value t236161 = p2_91323; ({ const Value t236162[] = {listed({listed({Value((-0.62)), Value(0.0)}), listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.42)), Value(0.22)})}), TX(13047)}; invoke(t236161, NM(702), SITE(153632), t236162, uint32_t(2)); }); });
(void)({ const Value t236163 = p2_91323; ({ const Value t236164[] = {listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.42), Value(0.22)})}), TX(13047)}; invoke(t236163, NM(702), SITE(153633), t236164, uint32_t(2)); }); });
}
} else {
if (equal(get(get(shop2_91271, NM(659), SITE(153634)), NM(1818), SITE(153635)), TX(4106))) {
{
(void)({ const Value t236165 = p2_91323; ({ const Value t236166[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t236165, NM(82), SITE(153636), t236166, uint32_t(3)); }); });
for (Walk t236167(listed({Value((-0.3)), Value(0.3)})); t236167.next();) { Value a2_91324 = t236167.now();
(void)({ const Value t236168 = p2_91323; ({ const Value t236169[] = {a2_91324, Value(0.0), Value(function(w16956, "", 1, {}, 2))}; invoke(t236168, NM(546), SITE(153637), t236169, uint32_t(3)); }); });
}
}
} else {
if (truck3_91283) {
{
(void)({ const Value t236170 = p2_91323; ({ const Value t236171[] = {Value((-0.8)), Value(0.0), Value(1.6), Value(0.12), TX(13047)}; invoke(t236170, NM(313), SITE(153638), t236171, uint32_t(5)); }); });
for (Walk t236172(listed({Value((-0.7)), Value(0.55)})); t236172.next();) { Value a2_91326 = t236172.now();
(void)({ const Value t236173 = p2_91323; ({ const Value t236174[] = {a2_91326, Value((-0.02)), Value(0.16), Value(0.14), TX(14916)}; invoke(t236173, NM(313), SITE(153639), t236174, uint32_t(5)); }); });
}
}
} else {
{
(void)({ const Value t236175 = p2_91323; ({ const Value t236176[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t236175, NM(82), SITE(153640), t236176, uint32_t(3)); }); });
for (Walk t236177(listed({Value((-0.55)), Value((-0.05)), Value(0.45)})); t236177.next();) { Value a2_91327 = t236177.now();
(void)({ const Value t236178 = p2_91323; ({ const Value t236179[] = {a2_91327, Value(0.0), Value(0.1), Value(0.1), TX(13047)}; invoke(t236178, NM(313), SITE(153641), t236179, uint32_t(5)); }); });
}
(void)({ const Value t236180 = p2_91323; ({ const Value t236181[] = {Value((-0.6)), Value(0.1), Value(1.2), Value(0.022), TX(14957)}; invoke(t236180, NM(313), SITE(153642), t236181, uint32_t(5)); }); });
(void)({ const Value t236182 = p2_91323; ({ const Value t236183[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(0.02), TX(14958)}; invoke(t236182, NM(313), SITE(153643), t236183, uint32_t(5)); }); });
}
}
}
}
return undefined;
}
// function 150182
Value w17346(const Call& c) { (void)c;   const double m3_92365 = num(c.fn->held_()[0]);  Value q2_92370 = c[0]; 
return Value(less(element(q2_92370, 2.0), Value(m3_92365), 0));
}
// X 150244
Value w17356(const Call& c) { (void)c;   const double cx_92400 = num(c.fn->held_()[0]); const double k_92396 = num(c.fn->held_()[1]);  Value m3_92402 = c[0]; 
return Value((cx_92400 + (num(m3_92402) * k_92396)));
}
// floor8 150749
Value w17459(const Call& c) { Globals& G = *now_; (void)c;     Value p_92703 = c[0]; Value G14_92704 = c[1]; Value m3_92705 = c[2]; Value t240069 = c[3]; if (t240069.undef()) t240069 = Value(1.0); Value u_92706 = t240069; 
if (less(get(m3_92705, NM(2056), SITE(157048)), Value(0.05), 1)) {
{
double r_92707 = (0.06 + (0.15 * num(get(m3_92705, NM(2056), SITE(157049)))));
(void)({ const Value t240070 = p_92703; ({ const Value t240071[] = {get(G14_92704, NM(1805), SITE(157050)), Value(0.012), Value((r_92707 * num(u_92706))), Value(((0.02 * num(u_92706)) + 0.004)), TX(15140), Value(0.0)}; invoke(t240070, NM(284), SITE(157051), t240071, uint32_t(6)); }); });
(void)({ const Value t240072 = p_92703; ({ const Value t240073[] = {Value((num(get(G14_92704, NM(1805), SITE(157052))) - (r_92707 * 0.3))), Value(0.018), Value((r_92707 * 0.3)), Value(0.005), TX(15141), Value(0.0)}; invoke(t240072, NM(284), SITE(157053), t240073, uint32_t(6)); }); });
if (less(get(m3_92705, NM(2056), SITE(157054)), Value(0.4), 1)) {
(void)({ const Value t240074 = p_92703; ({ const Value t240075[] = {add(get(G14_92704, NM(1805), SITE(157055)), Value((r_92707 * 1.4))), Value(0.008), Value(0.035), Value(0.008), TX(15142), Value(0.0)}; invoke(t240074, NM(284), SITE(157056), t240075, uint32_t(6)); }); });
}
}
}
if (truthy(get(m3_92705, NM(1447), SITE(157057)))) {
{
Value x_92708 = (equal(get(G14_92704, NM(9), SITE(157060)), TX(1239)) ? add(get(G14_92704, NM(1805), SITE(157058)), Value(0.1)) : Value((num(get(G14_92704, NM(646), SITE(157059))) - 0.42)));
(void)({ const Value t240076 = p_92703; ({ const Value t240077[] = {x_92708, Value(0.01), Value(0.19), Value(0.02), TX(15143), Value(0.0)}; invoke(t240076, NM(284), SITE(157061), t240077, uint32_t(6)); }); });
(void)({ const Value t240078 = p_92703; ({ const Value t240079[] = {add(x_92708, Value(0.05)), Value(0.015), Value(0.08), Value(0.006), TX(15144), Value(0.0)}; invoke(t240078, NM(284), SITE(157062), t240079, uint32_t(6)); }); });
(void)({ const Value t240080 = p_92703; ({ const Value t240081[] = {Value((num(x_92708) - 0.3)), Value(0.006), Value(0.05), Value(0.008), TX(15145), Value(0.0)}; invoke(t240080, NM(284), SITE(157063), t240081, uint32_t(6)); }); });
}
}
if (truthy(get(m3_92705, NM(57), SITE(157064)))) {
{
(void)({ const Value t240082 = p_92703; ({ const Value t240083[] = {get(G14_92704, NM(259), SITE(157065)), Value(0.01), Value(0.06), Value(0.011), TX(15146), Value(0.0)}; invoke(t240082, NM(284), SITE(157066), t240083, uint32_t(6)); }); });
}
}
if (truthy(get(m3_92705, NM(1363), SITE(157067)))) {
for (Walk t240084(listed({listed({Value(0.3), Value(0.03)}), listed({Value(0.62), Value(0.045)}), listed({Value(0.9), Value(0.025)})})); t240084.next();) { const Value t240085 = listOf(t240084.now()); Value a2_92709 = element(t240085, 0.0); Value r_92710 = element(t240085, 1.0);
(void)({ const Value t240086 = p_92703; ({ const Value t240087[] = {({ const Value t240088[] = {({ Value t240089 = get(get(G14_92704, NM(107), SITE(157068)), NM(0), SITE(157069)); add(t240089, get(get(G14_92704, NM(107), SITE(157070)), NM(313), SITE(157071))); }), Value(({ Value t240090 = get(get(G14_92704, NM(473), SITE(157072)), NM(0), SITE(157073)); (num(t240090) - num(get(get(G14_92704, NM(473), SITE(157074)), NM(313), SITE(157075)))); })), a2_92709}; call(G.mix29_4697, undefined, t240088, uint32_t(3)); }), Value(0.008), r_92710, Value(0.008), TX(4787), Value(0.0)}; invoke(t240086, NM(284), SITE(157076), t240087, uint32_t(6)); }); });
}
}
if (truthy(get(m3_92705, NM(2137), SITE(157077)))) {
(void)({ const Value t240091 = p_92703; ({ const Value t240092[] = {Value((num(get(({ const Value t240093[] = {G14_92704}; call(G.pipe5_4703, undefined, t240093, uint32_t(1)); }), NM(0), SITE(157078))) - 0.16)), Value(0.008), Value(0.1), Value(0.013), TX(15147), Value(0.0)}; invoke(t240091, NM(284), SITE(157079), t240092, uint32_t(6)); }); });
}
return undefined;
}
// see2 150908
Value w17489(const Call& c) { (void)c;     Value G14_92794 = c[0]; Value m3_92795 = c[1]; Value t_92796 = c[2]; Value u_92797 = c[3]; 
return made(SHAPE(2448), {listed({Value(function(w17490, "", 1, {G14_92794, m3_92795, u_92797}, 2))}), listed({Value(function(w17491, "", 1, {G14_92794, m3_92795, t_92796}, 2))})});
}
// function 151378
Value w17556(const Call& c) { (void)c;   const Value q2_92937 = c.fn->held_()[0];  Value c2_92939 = c[0]; 
return Value(({ Value t240588 = get(c2_92939, NM(302), SITE(157449)); equal(t240588, get(q2_92937, NM(302), SITE(157450))); }));
}
// lamps 151569
Value w17590(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93057 = c[0]; 
return listed({listed({Value(0.92), Value(3.2), Value(3.0), Value(3.6), G.WARM22_4759, Value(0.5)}), listed({Value(0.92), Value(0.0), Value(2.6), Value(0.7), G.WARM22_4759, Value(0.55)})});
}
// lamps 151922
Value w17635(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93289 = c[0]; 
Value l_93290 = ({ const Value t241356 = G.lot3_4791; ({ const Value t241357[] = {c2_93289}; invoke(t241356, NM(777), SITE(157862), t241357, uint32_t(1)); }); }); Value P14_93291 = ({ const Value t241358 = G.lot3_4791; ({ const Value t241359[] = {l_93290}; invoke(t241358, NM(857), SITE(157863), t241359, uint32_t(1)); }); }); Value X_93292 = ({ const Value t241360 = G.lot3_4791; ({ const Value t241361[] = {l_93290}; invoke(t241360, NM(496), SITE(157864), t241361, uint32_t(1)); }); }); Value G14_93293 = ({ const Value t241362 = G.lot3_4791; ({ const Value t241363[] = {c2_93289}; invoke(t241362, NM(351), SITE(157865), t241363, uint32_t(1)); }); });
return ({ Arr* t241364 = array(2); spread(t241364, ({ const Value t241365 = P14_93291; ({ const Value t241366[] = {Value(function(w17636, "", 2, {c2_93289}, 2))}; invoke(t241365, NM(588), SITE(157866), t241366, uint32_t(1)); }); })); t241364->push(listed({X_93292, Value(2.7), Value(2.6), Value(1.7), listed({Value(255.0), Value(150.0), Value(100.0)}), Value((0.45 * num(G14_93293)))})); Value{t241364}; });
}
// function 152775
Value w17722(const Call& c) { Globals& G = *now_; (void)c;     Value __93682 = c[0]; Value i_93683 = c[1]; 
return listed({({ const Value t242689[] = {Value(1.0), i_93683}; call(G.hash_28, undefined, t242689, uint32_t(2)); }), ({ const Value t242690[] = {Value(2.0), i_93683}; call(G.hash_28, undefined, t242690, uint32_t(2)); }), Value((0.7 + (1.5 * Jpow(num(({ const Value t242691[] = {Value(3.0), i_93683}; call(G.hash_28, undefined, t242691, uint32_t(2)); })), 2.4))))});
}
// bar3 153080
Value f17781(double v0_93955, double v1_93956, double W6_93957, Value col_93958, Value x_93929, Value k_93910, Value x02_93930, Value x12_93932, Value y02_93931, Value y12_93933) { 
(void)({ const Value t243174 = col_93958; set(x_93929, NM(146), t243174, SITE(159330)); t243174; });
(void)({ const double t243175 = (W6_93957 * num(k_93910)); set(x_93929, NM(147), Value(t243175), SITE(159331)); t243175; });
(void)({ const Value t243176 = x_93929; invoke(t243176, NM(148), SITE(159332), nullptr, uint32_t(0)); });
(void)({ const Value t243177 = x_93929; ({ Arr* t243178 = array(1); spread(t243178, f17780(v0_93955, x02_93930, x12_93932, y02_93931, y12_93933)); const Value t243178r = invoke(t243177, NM(149), SITE(159333), t243178->a, uint32_t(t243178->n)); keep(t243178); t243178r; }); });
(void)({ const Value t243179 = x_93929; ({ Arr* t243180 = array(1); spread(t243180, f17780(v1_93956, x02_93930, x12_93932, y02_93931, y12_93933)); const Value t243180r = invoke(t243179, NM(62), SITE(159334), t243180->a, uint32_t(t243180->n)); keep(t243180); t243180r; }); });
(void)({ const Value t243181 = x_93929; invoke(t243181, NM(150), SITE(159335), nullptr, uint32_t(0)); });
return undefined;
}
// function 153126
Value w17789(const Call& c) { (void)c;     Value q2_93974 = c[0]; 
return Value(!equal(element(q2_93974, 0.0), TX(2595)));
}
// function 153789
Value w17871(const Call& c) { Globals& G = *now_; (void)c;   const Value e_94279 = c.fn->held_()[0];  const Value t244154 = listOf(c[0]); Value q2_94284 = element(t244154, 0.0); Value r_94285 = element(t244154, 1.0); 
return Value(Jround(num(({ const Value t244155[] = {q2_94284, r_94285, e_94279}; call(G.mix36_4858, undefined, t244155, uint32_t(3)); }))));
}
// splash 153992
Value w17898(const Call& c) { (void)c;     Value p_94413 = c[0]; Value t_94414 = c[1]; Value w_94415 = c[2]; Value n3_94416 = c[3]; Value t244342 = c[4]; if (t244342.undef()) t244342 = Value(5.0); Value seed2_94417 = t244342; 
{ double i_94418 = 0.0;
for (; less(Value(i_94418), n3_94416, 0); (i_94418 = (i_94418 + 1.0))) {
{
const Value t244344 = listOf(f23(t_94414, Value(2.1), Value(i_94418), seed2_94417)); Value u_94419 = element(t244344, 0.0); Value r_94420 = element(t244344, 1.0);
(void)({ const Value t244345 = p_94413; ({ const Value t244346[] = {Value((num(({ const Value t244347[] = {Value(1.0)}; call(r_94420, undefined, t244347, uint32_t(1)); })) * num(w_94415))), Value(((-0.02) - (0.24 * num(({ const Value t244348[] = {Value(2.0)}; call(r_94420, undefined, t244348, uint32_t(1)); }))))), Value((0.015 + (0.06 * num(u_94419)))), Value((0.004 + (0.012 * num(u_94419)))), Value(0.0), glue({TX(15622), Value((0.42 * (1.0 - num(u_94419)))), TX(43)}), Value(0.006)}; invoke(t244345, NM(284), SITE(160163), t244346, uint32_t(7)); }); });
}
} }
return undefined;
}
// bake 155270
Value w18109(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value E2_95019 = get(self, NM(541), SITE(160822)); Value W6_95020 = get(E2_95019, NM(32), SITE(160823)); const Value t246014 = listOf(({ const Value t246012 = self; ({ const Value t246013[] = {Value(G.HIGH11_4881), Value(0.0)}; invoke(t246012, NM(2290), SITE(160824), t246013, uint32_t(2)); }); })); Value b_95021 = element(t246014, 0.0); Value l_95022 = element(t246014, 1.0); Value x_95023 = ({ const Value t246015 = b_95021; ({ const Value t246016[] = {TX(454)}; invoke(t246015, NM(722), SITE(160825), t246016, uint32_t(1)); }); }); double M6_95024 = ({ const double t246017 = (num(get(get(self, NM(127), SITE(160826)), NM(51), SITE(160827))) / num(W6_95020)); set(self, NM(1130), Value(t246017), SITE(160828)); t246017; });
(void)({ const double t246020 = Jround(({ Value t246019 = get(get(self, NM(127), SITE(160829)), NM(481), SITE(160830)); (num(t246019) - (num(({ const Value t246018 = get(E2_95019, NM(565), SITE(160831)); !t246018.none() ? t246018 : Value(0.34); })) * M6_95024)); })); set(self, NM(728), Value(t246020), SITE(160832)); t246020; });
Value p_95025 = ({ const Value t246021[] = {x_95023, Value(M6_95024)}; construct(G.Pen8_4876, t246021, uint32_t(2)); }); double h4_95026 = ({ double t246023 = (num(get(get(self, NM(127), SITE(160833)), NM(481), SITE(160834))) / M6_95024); (t246023 - num(({ const Value t246022 = get(E2_95019, NM(565), SITE(160835)); !t246022.none() ? t246022 : Value(0.34); }))); });
if (truthy(get(E2_95019, NM(328), SITE(160836)))) {
{
const Value t246024 = listOf(get(E2_95019, NM(328), SITE(160837))); Value place7_95027 = element(t246024, 0.0); Value cx_95028 = element(t246024, 1.0); Value hour_95029 = element(t246024, 2.0); Value i_95030 = get(get(get(self, NM(285), SITE(160838)), NM(824), SITE(160839)), NM(302), SITE(160840)); Value P14_95031 = f4811(i_95030, Value(0.0), null, made(SHAPE(788), {place7_95027}));
if (truthy(get(E2_95019, NM(1200), SITE(160841)))) {
(void)eraseAt(get(P14_95031, NM(6), SITE(160842)), get(E2_95019, NM(1200), SITE(160843)));
}
(void)({ Value t246027 = made(SHAPE(2527), {Value(M6_95024), Value(function(w18110, "X", 1, {P14_95031, cx_95028, Value(M6_95024)}, 2)), get(self, NM(728), SITE(160844)), get(b_95021, NM(51), SITE(160845)), get(b_95021, NM(481), SITE(160846)), Value(({ Value t246025 = get(self, NM(728), SITE(160847)); (num(t246025) - (G.BACK5_4882 * M6_95024)); }))}); f4814(x_95023, t246027, P14_95031, made(SHAPE(2528), {hour_95029, Value((truthy(get(get(self, NM(285), SITE(160848)), NM(370), SITE(160849))) ? 2.0 : 0.0)), ({ const Value t246026 = get(get(self, NM(285), SITE(160850)), NM(1317), SITE(160851)); truthy(t246026) ? t246026 : TX(3774); }), Value(1.0)})); });
}
}
if (truthy(get(E2_95019, NM(958), SITE(160852)))) {
{
Value i_95033 = get(get(get(self, NM(285), SITE(160853)), NM(824), SITE(160854)), NM(302), SITE(160855)); Value q2_95034 = made(SHAPE(2529), {i_95033, get(get(self, NM(285), SITE(160856)), NM(562), SITE(160857)), get(get(self, NM(285), SITE(160858)), NM(1789), SITE(160859))}); Value P14_95035 = f4855(i_95033, Value(0.0), null, q2_95034);
(void)({ const double t246029 = ({ Value t246028 = get(P14_95035, NM(127), SITE(160860)); (num(t246028) - num(get(E2_95019, NM(958), SITE(160861)))); }); set(P14_95035, NM(37), Value(t246029), SITE(160862)); t246029; });
(void)({ const Value t246030 = add(get(P14_95035, NM(37), SITE(160863)), W6_95020); set(P14_95035, NM(422), t246030, SITE(160864)); t246030; });
(void)({ Value t246036 = made(SHAPE(2527), {Value(M6_95024), Value(function(w18111, "X", 1, {P14_95035, Value(M6_95024)}, 2)), get(self, NM(728), SITE(160865)), get(b_95021, NM(51), SITE(160866)), get(b_95021, NM(481), SITE(160867)), Value(({ Value t246031 = get(self, NM(728), SITE(160868)); (num(t246031) - (G.BACK5_4882 * M6_95024)); }))}); Value t246037 = ({ Obj* t246032 = object(4); t246032->put(NM(292), Value(15.0)); t246032->put(NM(603), Value(0.0)); t246032->put(NM(1317), ({ const Value t246033 = get(get(self, NM(285), SITE(160869)), NM(1317), SITE(160870)); truthy(t246033) ? t246033 : TX(3774); })); copyInto(t246032, ({ const Value t246034[] = {q2_95034, ({ const Value t246035 = get(get(self, NM(285), SITE(160871)), NM(296), SITE(160872)); truthy(t246035) ? t246035 : Value(0.0); })}; call(G.weeks2_4540, undefined, t246034, uint32_t(2)); })); Value{t246032}; }); f4859(x_95023, t246036, P14_95035, t246037, made(SHAPE(2062), {q2_95034})); });
}
}
if (truthy(get(E2_95019, NM(107), SITE(160873)))) {
(void)({ const Value t246038 = p_95025; ({ const Value t246039[] = {Value(0.0), get(self, NM(728), SITE(160874)), Value(function(w18112, "", 1, {E2_95019, W6_95020, Value(h4_95026)}, 2))}; invoke(t246038, NM(6), SITE(160875), t246039, uint32_t(3)); }); });
}
(void)({ const Value t246040 = self; ({ const Value t246041[] = {l_95022, Value(array())}; invoke(t246040, NM(383), SITE(160876), t246041, uint32_t(2)); }); });
return undefined;
}
// function 155285
Value w18112(const Call& c) { (void)c;   const Value E2_95019 = c.fn->held_()[0]; const Value W6_95020 = c.fn->held_()[1]; const double h4_95026 = num(c.fn->held_()[2]);  Value p2_95037 = c[0]; 
return ({ const Value t246042 = E2_95019; ({ const Value t246043[] = {p2_95037, W6_95020, Value(h4_95026)}; invoke(t246042, NM(107), SITE(160879), t246043, uint32_t(3)); }); });
}
// function 155800
Value w18213(const Call& c) { (void)c;   const Value i_95227 = c.fn->held_()[0];  Value c2_95228 = c[0]; 
return Value(equal(get(c2_95228, NM(302), SITE(161728)), i_95227));
}
// function 155921
Value w18274(const Call& c) { (void)c;     Value c2_95373 = c[0]; 
return ({ const Value t247272 = ({ const Value t247271 = get(c2_95373, NM(1926), SITE(162189)); truthy(t247271) ? t247271 : Value(array()); }); ({ const Value t247273[] = {Value(function(w18275, "", 2, {}, 2))}; invoke(t247272, NM(588), SITE(162190), t247273, uint32_t(1)); }); });
}
// function 156201
Value w18326(const Call& c) { Globals& G = *now_; (void)c;     Value h4_95444 = c[0]; 
return ({ const Value t247576 = G.store4_3928; ({ const Value t247577[] = {TX(16153), h4_95444}; invoke(t247576, NM(328), SITE(162511), t247577, uint32_t(2)); }); });
}
// pedals 156608
Value w18344(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.heldAt_4991 = ({ const Value t247827 = global(NM(1006), SITE(162697)); invoke(t247827, NM(916), SITE(162698), nullptr, uint32_t(0)); }));
(void)({ const Value t247828 = G.host3_4939; ({ const Value t247829[] = {TX(4353), made(SHAPE(952), {(truthy(({ Value t247831; t247831 = ({ const Value t247832 = G.aided_4990; if (t247832.none()) goto L247830; get(t247832, NM(1603), SITE(162701)); }); L247830: t247831; })) ? get(G.aided_4990, NM(1751), SITE(162699)) : get(G.S36_4958, NM(1751), SITE(162700))), Value(({ Value t247837 = get(G.S36_4958, NM(647), SITE(162702)); Jmax(num(t247837), num(({ const Value t247836 = ({ Value t247834; t247834 = ({ const Value t247835 = G.aided_4990; if (t247835.none()) goto L247833; get(t247835, NM(647), SITE(162703)); }); L247833: t247834; }); truthy(t247836) ? t247836 : Value(0.0); }))); })), get(G.S36_4958, NM(1808), SITE(162704))})}; invoke(t247828, NM(2174), SITE(162705), t247829, uint32_t(2)); }); });
return undefined;
}
// spec 157689
Value w18558(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_4958, NM(907), SITE(163743));
}
// pick 157745
Value w18567(const Call& c) { Globals& G = *now_; (void)c;     Value i_95700 = c[0]; 
(void)({ const Value t248936 = i_95700; set(G.S36_4958, NM(302), t248936, SITE(163759)); t248936; });
(void)f5365(undefined);
(void)f5378();
return undefined;
}
// function 158582
Value w18674(const Call& c) { (void)c;     Value b_95790 = c[0]; 
(void)({ const bool t249320 = false; set(b_95790, NM(2250), Value(t249320), SITE(164115)); t249320; });
return undefined;
}
void endOf19() {}
extern const Place PLACES19[] = {{(const void*)w213, "leafwork.js:17 function"},
{(const void*)w215, "leafwork.js:18 function"},
{(const void*)w234, "germanykit.js:10 area"},
{(const void*)w243, "germanykit.js:19 flood"},
{(const void*)f398, "road.js:86 plain11"},
{(const void*)f539, "roadfine.js:28 glasses"},
{(const void*)f589, "massif.js:22 t"},
{(const void*)f782, "restplace.js:22 slab2"}, {(const void*)w782, "restplace.js:22 slab2"},
{(const void*)g916, "stationlocal.js:102 function"}, {(const void*)w916, "stationlocal.js:102 function"},
{(const void*)g961, "stationlocal.js:125 function"}, {(const void*)w961, "stationlocal.js:125 function"},
{(const void*)g1077, "stationwild.js:31 function"}, {(const void*)w1077, "stationwild.js:31 function"},
{(const void*)g1080, "stationwild.js:32 function"}, {(const void*)w1080, "stationwild.js:32 function"},
{(const void*)g1115, "stationwild.js:50 function"}, {(const void*)w1115, "stationwild.js:50 function"},
{(const void*)w1436, "africabeasts.js:95 function"},
{(const void*)w1560, "carart.js:1299 function"},
{(const void*)f1576, "carart.js:1344 crown3"},
{(const void*)w1651, "roadcut.js:39 function"},
{(const void*)w1655, "roadcut.js:44 function"},
{(const void*)f1794, "skylight.js:46 pool"},
{(const void*)f1907, "roadview.js:316 mouth"},
{(const void*)w2072, "roadview.js:623 function"},
{(const void*)f2207, "roadview.js:702 lay3"},
{(const void*)f2214, "roadview.js:727 at11"},
{(const void*)f2260, "gallery.js:16 strip4"},
{(const void*)f2276, "mend.js:17 cut3"},
{(const void*)f2379, "asiaview.js:410 ok2"},
{(const void*)f2386, "japankit.js:128 at11"},
{(const void*)f2397, "japankit.js:155 run9"},
{(const void*)w2458, "japantokyo.js:123 function"},
{(const void*)w2559, "moonlock.js:59 function"},
{(const void*)w2575, "moontown.js:140 who"},
{(const void*)w2831, "moonrest.js:40 function"},
{(const void*)f2843, "dreamview.js:40 r"},
{(const void*)f2957, "form3.js:78 go4"},
{(const void*)w2982, "form3.js:132 function"},
{(const void*)w3004, "form3.js:112 function"},
{(const void*)f3145, "meet.js:34 h4"},
{(const void*)f3151, "meet.js:55 quad"},
{(const void*)f3216, "nevadaview.js:60 rigTrailer"}, {(const void*)w3216, "nevadaview.js:60 rigTrailer"},
{(const void*)f3222, "nevadaview.js:74 rough"},
{(const void*)f3260, "nevadaview.js:310 fronts6"}, {(const void*)w3260, "nevadaview.js:310 fronts6"},
{(const void*)w3434, "africalittles.js:106 function"},
{(const void*)f3729, "japantowns.js:19 pagoda"},
{(const void*)w3879, "solid.js:8 tone"},
{(const void*)w3978, "solid.js:72 function"},
{(const void*)w4057, "traffic.js:48 function"},
{(const void*)f4084, "traffic.js:376 stack2"},
{(const void*)f4099, "traffic.js:522 hays"},
{(const void*)f4100, "traffic.js:563 bikehat"},
{(const void*)w4104, "traffic.js:622 function"},
{(const void*)w4147, "shopwrecks.js:31 function"},
{(const void*)f4192, "order.js:9 order2"},
{(const void*)w4203, "order.js:13 function"},
{(const void*)w4391, "career.js:256 theirRun"},
{(const void*)f4395, "career.js:268 standings"},
{(const void*)f4402, "career.js:326 roadJob"},
{(const void*)w4609, "shopyard.js:7 function"},
{(const void*)f4772, "shopollie.js:89 dim6"},
{(const void*)w4905, "shophome.js:67 function"},
{(const void*)w4911, "shophome.js:70 function"},
{(const void*)w4983, "shopshed.js:171 view"},
{(const void*)w4998, "shopshed.js:193 function"},
{(const void*)w5011, "shopshed.js:208 function"},
{(const void*)w5040, "shopshed.js:240 function"},
{(const void*)w5144, "shopacts.js:23 function"},
{(const void*)w5167, "shopacts.js:56 function"},
{(const void*)w5169, "shopacts.js:56 function"},
{(const void*)w5188, "shopacts.js:84 function"},
{(const void*)w5246, "shopvoice.js:19 function"},
{(const void*)f5291, "shopdeal.js:111 filmOf2"},
{(const void*)w5407, "main.js:345 function"},
{(const void*)w5459, "report.js:16 function"},
{(const void*)w5517, "roadshape.js:16 blend"},
{(const void*)w5575, "units.js:23 s"},
{(const void*)f5604, "draw.js:84 a2"},
{(const void*)w5707, "dials2.js:31 function"},
{(const void*)w5742, "dials2.js:138 live"},
{(const void*)w5871, "swaps.js:9 alias"},
{(const void*)w5887, "dials.js:49 star"},
{(const void*)w5961, "dials.js:205 live"},
{(const void*)w6122, "form.js:6 see"},
{(const void*)w6139, "form.js:43 arcTo"},
{(const void*)w6163, "figure.js:16 talk"},
{(const void*)w6227, "figure.js:81 shoulder"},
{(const void*)w6340, "leafwork.js:51 workOf"},
{(const void*)w6371, "waterface.js:5 winter"},
{(const void*)w6427, "germanyview.js:127 hives"},
{(const void*)w6459, "germanchurches.js:62 function"},
{(const void*)w6464, "germanydom.js:8 shape2"},
{(const void*)w6480, "germanydom.js:42 function"},
{(const void*)w6499, "germanydom.js:65 archbridge"},
{(const void*)w6582, "alpsview.js:123 cows"},
{(const void*)w6618, "alpsview.js:157 snowpoles"},
{(const void*)w6712, "germanysights.js:180 function"},
{(const void*)w6721, "germanyland.js:11 lakes"},
{(const void*)w6785, "germanyland.js:157 function"},
{(const void*)w6811, "germanyregions.js:43 species"},
{(const void*)w6895, "europe.js:23 function"},
{(const void*)w6992, "roaddrivers.js:81 at"},
{(const void*)w7001, "roadfast.js:15 step"},
{(const void*)f7008, "roadfast.js:29 W0"},
{(const void*)f7020, "roadfast.js:57 hold4"},
{(const void*)w7029, "roadfast.js:75 hear"},
{(const void*)w7044, "roadclose.js:9 constructor"},
{(const void*)w7065, "roadclose.js:58 solve"},
{(const void*)w7170, "traffic.js:41 look"},
{(const void*)w7283, "roadside.js:78 tracks"},
{(const void*)w7291, "roadside.js:87 function"},
{(const void*)w7317, "roadyard.js:66 function"},
{(const void*)w7325, "moonsuit.js:18 function"},
{(const void*)w7383, "roadstop.js:98 shop"},
{(const void*)w7415, "roadstop.js:159 function"},
{(const void*)w7430, "restplace.js:13 lookOf2"},
{(const void*)w7631, "stationlife.js:73 pick"},
{(const void*)w7658, "stationlife.js:105 out"},
{(const void*)w7671, "stationlife.js:122 near3"},
{(const void*)w7677, "stationlife.js:128 step"},
{(const void*)w7781, "stationlife.js:248 gasflask"},
{(const void*)w7816, "stationlife.js:257 bike"},
{(const void*)w7819, "stationlife.js:257 skateboard"},
{(const void*)w7844, "roadsky.js:41 function"},
{(const void*)f7883, "roadherd.js:40 see3"},
{(const void*)w7944, "paint.js:96 idOf"},
{(const void*)w7989, "carart.js:1321 mix5"},
{(const void*)w8022, "roadage.js:40 times"},
{(const void*)w8033, "roadage.js:53 things"},
{(const void*)w8053, "roadage.js:74 function"},
{(const void*)w8073, "roadage.js:90 function"},
{(const void*)w8080, "roadage.js:103 function"},
{(const void*)w8084, "roadage.js:111 function"},
{(const void*)w8183, "cloudpaint.js:173 st"},
{(const void*)w8276, "wild.js:33 step"},
{(const void*)w8397, "weatherview.js:128 seen"},
{(const void*)f8409, "weatherview.js:172 dot2"},
{(const void*)w8534, "stamps.js:14 breathe"},
{(const void*)w8573, "herd.js:8 drop"},
{(const void*)w8793, "asiaview.js:321 pupils"},
{(const void*)w8941, "japantokyo.js:26 tex"},
{(const void*)w8964, "japantokyo.js:155 alley"},
{(const void*)f9088, "moonstamp.js:58 r"},
{(const void*)w9320, "moonsights.js:54 beaconmast"},
{(const void*)w9328, "moonstation.js:6 pickOf2"},
{(const void*)w9359, "moonrest.js:48 room2"},
{(const void*)w9371, "dreamview.js:23 function"},
{(const void*)f9378, "dreamview.js:93 f3"}, {(const void*)w9378, "dreamview.js:93 f3"},
{(const void*)w9383, "dreamview.js:103 r"},
{(const void*)w9433, "dreamview.js:190 function"},
{(const void*)w9465, "moonlockview.js:64 ROOF4"},
{(const void*)w9501, "moon.js:26 function"},
{(const void*)w9512, "moon.js:42 build"},
{(const void*)w9528, "moon.js:60 q2"},
{(const void*)w9534, "moon.js:65 function"},
{(const void*)w9552, "moon.js:67 function"},
{(const void*)f9739, "moon.js:210 u"},
{(const void*)w9741, "moon.js:212 F6"},
{(const void*)f9755, "moon.js:226 here3"},
{(const void*)w9758, "moon.js:230 function"},
{(const void*)w9947, "scene.js:114 function"},
{(const void*)w9985, "scene.js:166 function"},
{(const void*)w10170, "alpssights.js:74 engadinvillage"},
{(const void*)w10171, "alpssights.js:77 castlehotel"},
{(const void*)f10210, "alpsvillage.js:18 X"}, {(const void*)w10210, "alpsvillage.js:18 X"},
{(const void*)w10245, "alpsvillage.js:84 regions3"},
{(const void*)w10379, "alps.js:15 firs"},
{(const void*)w10453, "nevadaview.js:160 diner"},
{(const void*)w10504, "nevadaview.js:261 burros"},
{(const void*)f10552, "nevadaview.js:339 r"},
{(const void*)w10563, "nevadaland.js:6 function"},
{(const void*)w10586, "nevadaland.js:29 palmtree"},
{(const void*)w10724, "nevadasights.js:53 cliffhouse"},
{(const void*)w10749, "nevadasights.js:84 archdam"},
{(const void*)w10957, "nevadalittles.js:166 function"},
{(const void*)w10974, "nevadalittles.js:190 blowntire"},
{(const void*)w11216, "africalittles.js:77 charcoal"},
{(const void*)w11220, "africalittles.js:80 brassband"},
{(const void*)w11268, "africaview.js:30 function"},
{(const void*)w11282, "africaview.js:44 function"},
{(const void*)f11378, "africamarket.js:12 hand5"},
{(const void*)w11440, "asiaplaces.js:8 PT"},
{(const void*)w11508, "asiaplaces.js:201 function"},
{(const void*)f11629, "africaplaces.js:176 teeth"},
{(const void*)w11703, "africa.js:55 species"},
{(const void*)w11736, "africa.js:169 snowline"},
{(const void*)w11802, "asiabazaar.js:68 function"},
{(const void*)w11882, "floridaview.js:29 seaoats"},
{(const void*)w11922, "floridaview.js:158 function"},
{(const void*)w12022, "floridaview.js:270 panthersign"},
{(const void*)w12141, "floridaplaces.js:202 glassboats"},
{(const void*)w12198, "floridaplaces.js:251 S0"},
{(const void*)w12294, "florida.js:46 function"},
{(const void*)w12317, "florida.js:88 species"},
{(const void*)w12351, "japantowns.js:8 lantern"},
{(const void*)w12475, "japanlittles.js:19 function"},
{(const void*)w12494, "japanlittles.js:53 mirror"},
{(const void*)w12499, "japanlittles.js:59 cats"},
{(const void*)w12507, "japanlittles.js:64 routesign"},
{(const void*)f12695, "sky.js:67 cut3"},
{(const void*)w12733, "solid.js:4 hex5"},
{(const void*)w12810, "traffic.js:148 pane4"},
{(const void*)w12873, "traffic.js:269 function"},
{(const void*)w12963, "traffic.js:426 nose"},
{(const void*)w13083, "traffic.js:632 regolith"},
{(const void*)w13105, "traffic.js:657 lid"},
{(const void*)w13202, "v12.js:15 rear"},
{(const void*)w13208, "young.js:5 once2"},
{(const void*)w13268, "young.js:272 draw"},
{(const void*)w13392, "street.js:532 dash"},
{(const void*)w13459, "icons.js:545 front"},
{(const void*)w13561, "cars2.js:289 front"},
{(const void*)w13563, "cars2.js:310 dash"},
{(const void*)w13634, "hoods.js:61 draw"},
{(const void*)w13641, "hoods.js:70 draw"},
{(const void*)w13662, "hoods.js:94 draw"},
{(const void*)w13719, "mirror.js:23 end"},
{(const void*)w13779, "view.js:4 unit"},
{(const void*)w13819, "view.js:66 function"},
{(const void*)w13823, "view.js:69 function"},
{(const void*)w13893, "clocks.js:107 on"},
{(const void*)f13901, "clocks.js:155 side7"},
{(const void*)w14053, "eight.js:66 door"},
{(const void*)w14235, "shopthings.js:5 mix11"},
{(const void*)w14275, "shopthings.js:69 engineSize"},
{(const void*)w14296, "shopthings.js:105 can4"},
{(const void*)f14385, "shopwrecks.js:105 at11"},
{(const void*)w14390, "heat.js:4 noise2"},
{(const void*)w14518, "scene.js:434 tyres"},
{(const void*)w14575, "scene.js:652 function"},
{(const void*)w14636, "ride.js:18 full"},
{(const void*)w14903, "surroundlife.js:15 function"},
{(const void*)w14990, "surroundlife.js:105 function"},
{(const void*)w15083, "surroundlife.js:200 function"},
{(const void*)w15175, "surround.js:90 function"},
{(const void*)w15224, "surround.js:141 function"},
{(const void*)w15292, "surround.js:218 function"},
{(const void*)w15349, "station.js:37 long"},
{(const void*)w15413, "station.js:153 function"},
{(const void*)w15456, "station.js:227 function"},
{(const void*)w15520, "announcer.js:58 function"},
{(const void*)w15557, "stage.js:41 helps"},
{(const void*)w15575, "stage.js:80 room"},
{(const void*)f15579, "stage.js:98 R3"},
{(const void*)w15666, "roadaid.js:12 air"},
{(const void*)w15766, "tilt.js:11 reset"},
{(const void*)w15796, "pad.js:48 letGo"},
{(const void*)w15816, "builder.js:10 partsOf"},
{(const void*)w15860, "career.js:179 function"},
{(const void*)w15871, "career.js:196 odoCurve"},
{(const void*)w15923, "career.js:295 ofWorth"},
{(const void*)w15999, "career.js:457 title"},
{(const void*)w16017, "career.js:462 function"},
{(const void*)w16069, "career.js:524 advertise"},
{(const void*)w16179, "career.js:863 cond"},
{(const void*)w16189, "career.js:873 function"},
{(const void*)w16260, "career.js:925 function"},
{(const void*)w16360, "careerrun.js:78 function"},
{(const void*)w16402, "shoprudy.js:65 function"},
{(const void*)w16410, "shoprudy.js:68 function"},
{(const void*)w16430, "shopmarta.js:1 Hall"},
{(const void*)w16558, "shopollie.js:13 rest3"},
{(const void*)w16561, "shopollie.js:30 stove"},
{(const void*)w16613, "shopollie.js:107 function"},
{(const void*)w16621, "shopollie.js:109 function"},
{(const void*)w16739, "shopdrive.js:1 extras"},
{(const void*)w16742, "shopdrive.js:1 mixc"},
{(const void*)w16793, "shophome.js:8 homeOf"},
{(const void*)w16802, "shophome.js:26 boiler"},
{(const void*)w16841, "shophome.js:89 function"},
{(const void*)w16851, "shophome.js:94 function"},
{(const void*)w16900, "shophome.js:136 function"},
{(const void*)w16907, "shophome.js:138 at"},
{(const void*)w16923, "shophome.js:146 function"},
{(const void*)w16955, "shopshed.js:54 function"},
{(const void*)w17346, "shop.js:59 function"},
{(const void*)w17356, "shop.js:69 X"},
{(const void*)w17459, "shopdeal.js:19 floor8"},
{(const void*)w17489, "shopdeal.js:60 see2"},
{(const void*)w17556, "shopfilm.js:43 function"},
{(const void*)w17590, "firstplaces.js:36 lamps"},
{(const void*)w17635, "firstplaces.js:119 lamps"},
{(const void*)w17722, "firstevening.js:136 function"},
{(const void*)f17781, "firstevening.js:188 bar3"},
{(const void*)w17789, "tin.js:16 function"},
{(const void*)w17871, "lastweek.js:65 function"},
{(const void*)w17898, "weekcard.js:29 splash"},
{(const void*)w18109, "weekcard.js:199 bake"},
{(const void*)w18112, "weekcard.js:203 function"},
{(const void*)w18213, "careerview.js:166 function"},
{(const void*)w18274, "careerview.js:235 function"},
{(const void*)w18326, "main.js:85 function"},
{(const void*)w18344, "main.js:184 pedals"},
{(const void*)w18558, "main.js:393 spec"},
{(const void*)w18567, "main.js:402 pick"},
{(const void*)w18674, "main.js:565 function"},
{(const void*)endOf19, nullptr}};
extern const size_t PLACED19 = sizeof PLACES19 / sizeof(Place);
