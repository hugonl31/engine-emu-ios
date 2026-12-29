#include "game.hpp"
// function 520
Value w2(const Call& c) { Globals& G = *now_; (void)c;     const Value t33 = listOf(c[0]); Value k_6672 = element(t33, 0.0); Value p_6673 = element(t33, 1.0); 
return ({ const bool t34 = (less(p_6673, Value(0.0), 1) && less(p_6673, Value(1.0), 0)); !t34 ? Value(t34) : element(G.SHAPES_36, k_6672); });
}
// box 8347
Value w99(const Call& c) { (void)c;   Box* P14_7383 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_7394 = c[0]; Value b_7395 = c[1]; Value w_7396 = c[2]; Value h4_7397 = c[3]; Value q2_7398 = c[4]; Value t930 = c[5]; if (t930.undef()) t930 = Value(true); Value s2_7399 = t930; 
(void)({ const Value t931 = P14_7383->v; ({ const Value t932[] = {listed({listed({a2_7394, b_7395}), listed({add(a2_7394, w_7396), b_7395}), listed({add(a2_7394, w_7396), add(b_7395, h4_7397)}), listed({a2_7394, add(b_7395, h4_7397)})}), q2_7398, s2_7399}; invoke(t931, NM(211), SITE(662), t932, uint32_t(3)); }); });
return undefined;
}
// function 8999
Value w134(const Call& c) { (void)c;     Value v_7708 = c[0]; 
return Value(double(i32(num(v_7708)) | i32(0.0)));
}
// function 9986
Value w166(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_8014 = c.fn->held_()[0];  Value p_8048 = c[0]; Value e_8049 = c[1]; 
return ({ const Value t2193 = c2_8014; const Value t2194 = element(t2193, (truthy(e_8049) ? TX(89) : TX(90))); ({ const Value t2195[] = {({ const Value t2196[] = {element(p_8048, 0.0), element(p_8048, 3.0), Value(0.62)}; call(G.mix_26, undefined, t2196, uint32_t(3)); }), ({ const Value t2197[] = {element(p_8048, 1.0), element(p_8048, 4.0), Value(0.62)}; call(G.mix_26, undefined, t2197, uint32_t(3)); })}; call(t2194, t2193, t2195, uint32_t(2)); }); });
}
// function 17150
Value w295(const Call& c) { (void)c;   Box* top2_8932 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_9118 = c[0]; 
return Value(({ Value t4630 = get(q2_9118, NM(0), SITE(2903)); less(t4630, top2_8932->v, 0); }));
}
// function 19987
Value w467(const Call& c) { (void)c;   const Value out9_9990 = c.fn->held_()[0]; const Value o_9989 = c.fn->held_()[1]; const Value mid6_9995 = c.fn->held_()[2]; const double y_9993 = num(c.fn->held_()[3]); const Value g_9991 = c.fn->held_()[4]; const Value w_9994 = c.fn->held_()[5];  Value e_9996 = c[0]; Value n3_9997 = c[1]; 
return ({ const Value t6273 = out9_9990; ({ const Value t6274[] = {made(SHAPE(75), {({ Value t6276 = get(o_9989, NM(64), SITE(4235)); add(t6276, Value(({ Value t6275 = get(o_9989, NM(96), SITE(4236)); (num(t6275) * (num(get(e_9996, NM(6), SITE(4237))) - num(mid6_9995))); }))); }), Value((y_9993 + (truthy(({ const Value t6278 = n3_9997; !truthy(t6278) ? t6278 : g_9991; })) ? ({ Value t6277 = get(g_9991, NM(514), SITE(4238)); (num(t6277) * num(get(o_9989, NM(96), SITE(4239)))); }) : 0.0))), (truthy(g_9991) ? (truthy(n3_9997) ? get(g_9991, NM(577), SITE(4240)) : get(g_9991, NM(576), SITE(4241))) : Value(0.0)), Value((num(get(e_9996, NM(11), SITE(4242))) / 2.0)), w_9994})}; invoke(t6273, NM(5), SITE(4243), t6274, uint32_t(1)); }); });
}
// bowl 22937
Value w531(const Call& c) { (void)c;   const Value area5_10395 = c.fn->held_()[0]; const Value x_10400 = c.fn->held_()[1]; const Value y_10401 = c.fn->held_()[2]; const Value tint4_10392 = c.fn->held_()[3];   
return ({ const Value t7417[] = {listed({listed({Value((num(x_10400) - 0.08)), add(y_10401, Value(0.03))}), listed({add(x_10400, Value(0.1)), add(y_10401, Value(0.03))}), listed({add(x_10400, Value(0.06)), Value((num(y_10401) - 0.05))}), listed({Value((num(x_10400) - 0.04)), Value((num(y_10401) - 0.05))})}), ({ const Value t7418[] = {TX(346)}; call(tint4_10392, undefined, t7418, uint32_t(1)); })}; call(area5_10395, undefined, t7417, uint32_t(2)); });
}
// paper 23006
Value w550(const Call& c) { (void)c;   const Value x_10400 = c.fn->held_()[0]; const Value y_10401 = c.fn->held_()[1]; const Value tint4_10392 = c.fn->held_()[2]; const Value area5_10395 = c.fn->held_()[3];   
return ({ double t7498 = (num(x_10400) - 0.02); double t7499 = (num(y_10401) - 0.04); f515(Value(t7498), Value(t7499), 0.2, 0.26, ({ const Value t7497[] = {TX(365)}; call(tint4_10392, undefined, t7497, uint32_t(1)); }), undefined, area5_10395); });
}
// function 23507
Value w612(const Call& c) { Globals& G = *now_; (void)c;   const Value hip_10530 = c.fn->held_()[0]; const Value elb_10531 = c.fn->held_()[1]; const Value q2_10480 = c.fn->held_()[2]; const Value leap3_10515 = c.fn->held_()[3]; const bool step4_10488 = truthy(c.fn->held_()[4]); const double ph_10514 = num(c.fn->held_()[5]); const Value OFF5_10517 = c.fn->held_()[6]; const Value o_10479 = c.fn->held_()[7]; const Value duty_10518 = c.fn->held_()[8]; const double down5_10520 = num(c.fn->held_()[9]); const bool fine_10489 = truthy(c.fn->held_()[10]); const Value id_10486 = c.fn->held_()[11]; const double rise_10522 = num(c.fn->held_()[12]); const Value sit2_10523 = c.fn->held_()[13]; const Value itch_10506 = c.fn->held_()[14]; const Value T4_10487 = c.fn->held_()[15];  Value i_10572 = c[0]; 
bool hind_10573 = less(i_10572, Value(2.0), 0); bool far6_10574 = !truthy(double(i32(num(i_10572)) & i32(1.0)));
Value top2_10575 = (hind_10573 ? hip_10530 : elb_10531);
Value rest5_10576 = (hind_10573 ? get(q2_10480, NM(523), SITE(5305)) : get(q2_10480, NM(746), SITE(5306))); Value H6_10577 = element(rest5_10576, 1.0); Value X02_10578 = add(add(element(rest5_10576, 0.0), Value((hind_10573 ? (-0.05) : 0.01))), Value((far6_10574 ? (hind_10573 ? 0.07 : (-0.06)) : 0.0))); Value w_10579 = (hind_10573 ? get(q2_10480, NM(747), SITE(5307)) : get(q2_10480, NM(232), SITE(5308)));
Value fx2_10580 = X02_10578; Value fy2_10581 = Value(0.0);
if (truthy(leap3_10515)) {
{
double e_10588 = (far6_10574 ? 0.06 : 0.0);
if (hind_10573) {
{
(void)(fx2_10580 = ({ Value t8158 = fx2_10580; add(t8158, Value((num(({ const Value t8157[] = {Value((-0.36)), Value(0.16), leap3_10515}; call(G.mix_26, undefined, t8157, uint32_t(3)); })) - e_10588))); }));
(void)(fy2_10581 = Value((num(({ const Value t8159[] = {Value(0.04), Value(0.3), leap3_10515}; call(G.mix_26, undefined, t8159, uint32_t(3)); })) * num(H6_10577))));
}
} else {
{
(void)(fx2_10580 = ({ Value t8161 = fx2_10580; add(t8161, add(({ const Value t8160[] = {Value(0.02), Value(0.26), leap3_10515}; call(G.mix_26, undefined, t8160, uint32_t(3)); }), Value(e_10588))); }));
(void)(fy2_10581 = Value((num(({ const Value t8162[] = {Value(0.42), Value(0.06), leap3_10515}; call(G.mix_26, undefined, t8162, uint32_t(3)); })) * num(H6_10577))));
}
}
}
} else {
if (step4_10488) {
{
Value f3_10589 = ({ const Value t8163[] = {add(Value(ph_10514), element(OFF5_10517, i_10572)), ({ const Value t8164[] = {q2_10480, get(o_10479, NM(311), SITE(5309)), duty_10518}; call(G.reach__764, undefined, t8164, uint32_t(3)); }), duty_10518, Value(((hind_10573 ? 0.1 : 0.13) * (truthy(get(o_10479, NM(311), SITE(5310))) ? 1.7 : 1.0)))}; call(G.foot__767, undefined, t8163, uint32_t(4)); });
(void)(fx2_10580 = ({ Value t8165 = fx2_10580; add(t8165, element(f3_10589, 0.0)); }));
(void)(fy2_10581 = ({ Value t8166 = fy2_10581; add(t8166, element(f3_10589, 1.0)); }));
(void)(top2_10575 = listed({({ Value t8167 = element(top2_10575, 0.0); add(t8167, Value((num(element(f3_10589, 0.0)) * (hind_10573 ? 0.12 : 0.3)))); }), element(top2_10575, 1.0)}));
}
} else {
if ((!truthy(down5_10520) && fine_10489)) {
(void)(fx2_10580 = ({ Value t8169 = fx2_10580; add(t8169, Value(((num(({ const Value t8168[] = {id_10486, add(Value(60.0), i_10572)}; call(G.hash_29, undefined, t8168, uint32_t(2)); })) - 0.5) * 0.09))); }));
}
}
}
if (truthy(({ const bool t8170 = !hind_10573; !t8170 ? Value(t8170) : Value(rise_10522); }))) {
{
(void)(fy2_10581 = add(fy2_10581, Value(rise_10522)));
(void)(fx2_10580 = add(fx2_10580, Value(0.06)));
}
}
if (truthy(({ const Value t8171 = get(o_10479, NM(741), SITE(5311)); !truthy(t8171) ? t8171 : Value(hind_10573); }))) {
(void)(fx2_10580 = ({ Value t8172 = fx2_10580; add(t8172, Value((0.16 * num(get(o_10479, NM(741), SITE(5312)))))); }));
}
if (truthy(({ const Value t8173 = sit2_10523; !truthy(t8173) ? t8173 : Value(hind_10573); }))) {
{
Value hk_10590 = listed({add(add(element(top2_10575, 0.0), Value(0.06)), Value((far6_10574 ? 0.07 : 0.0))), Value((num(element(w_10579, 2.0)) * 1.3))}); Value kn2_10591 = listed({add(({ Value t8174 = element(top2_10575, 0.0); add(t8174, Value((0.36 * num(H6_10577)))); }), Value((far6_10574 ? 0.06 : 0.0))), ({ Value t8175 = element(top2_10575, 1.0); add(t8175, Value((0.28 * num(H6_10577)))); })});
return made(SHAPE(81), {Value(far6_10574), Value(hind_10573), listed({top2_10575, kn2_10591, hk_10590, listed({({ Value t8176 = element(hk_10590, 0.0); add(t8176, Value((0.14 * num(H6_10577)))); }), element(w_10579, 2.0)}), listed({({ Value t8177 = element(hk_10590, 0.0); add(t8177, Value((0.34 * num(H6_10577)))); }), Value((num(element(w_10579, 3.0)) * 0.8))})}), listed({Value((num(element(w_10579, 0.0)) * 1.15)), Value((num(element(w_10579, 1.0)) * 1.7)), Value((num(element(w_10579, 2.0)) * 1.2)), element(w_10579, 2.0), element(w_10579, 3.0)})});
}
}
if (truthy(down5_10520)) {
{
if (hind_10573) {
{
Value hk_10593 = listed({Value((num(add(element(get(q2_10480, NM(523), SITE(5313)), 0.0), Value(0.02))) - (far6_10574 ? (-0.08) : 0.0))), add(element(w_10579, 2.0), Value(0.01))});
return made(SHAPE(81), {Value(far6_10574), Value(hind_10573), listed({top2_10575, ({ const Value t8178[] = {element(top2_10575, 0.0), element(top2_10575, 1.0), element(hk_10593, 0.0), element(hk_10593, 1.0), Value(0.24), Value(0.26), Value(1.0)}; call(G.bend_761, undefined, t8178, uint32_t(7)); }), hk_10593, listed({({ Value t8179 = element(hk_10593, 0.0); add(t8179, Value((num(H6_10577) * 0.36))); }), element(w_10579, 2.0)}), listed({({ Value t8180 = element(hk_10593, 0.0); add(t8180, Value((num(H6_10577) * 0.42))); }), Value((num(element(w_10579, 3.0)) * 0.8))})}), listed({Value((num(element(w_10579, 0.0)) * 1.1)), Value((num(element(w_10579, 1.0)) * 1.2)), element(w_10579, 2.0), element(w_10579, 2.0), element(w_10579, 3.0)})});
}
}
Value kn2_10592 = listed({add(({ Value t8181 = element(get(q2_10480, NM(746), SITE(5314)), 0.0); add(t8181, Value((num(H6_10577) * 0.34))); }), Value((far6_10574 ? 0.1 : 0.0))), add(element(w_10579, 2.0), Value(0.01))});
return made(SHAPE(81), {Value(far6_10574), Value(hind_10573), listed({top2_10575, listed({({ const Value t8182[] = {element(top2_10575, 0.0), element(kn2_10592, 0.0), Value(0.55)}; call(G.mix_26, undefined, t8182, uint32_t(3)); }), ({ const Value t8183[] = {element(top2_10575, 1.0), element(kn2_10592, 1.0), Value(0.7)}; call(G.mix_26, undefined, t8183, uint32_t(3)); })}), kn2_10592, listed({Value(({ Value t8184 = element(kn2_10592, 0.0); (num(t8184) - (num(H6_10577) * 0.3)); })), Value((num(element(w_10579, 2.0)) * 0.9))}), listed({Value(({ Value t8185 = element(kn2_10592, 0.0); (num(t8185) - (num(H6_10577) * 0.36)); })), Value((num(element(w_10579, 3.0)) * 0.7))})}), listed({element(w_10579, 0.0), element(w_10579, 1.0), Value((num(element(w_10579, 1.0)) * 0.9)), element(w_10579, 2.0), element(w_10579, 3.0)})});
}
}
double turn5_10582 = 0.0;
if (truthy(({ const Value t8186 = get(o_10479, NM(626), SITE(5315)); !truthy(t8186) ? t8186 : Value(equal(i_10572, Value(1.0))); }))) {
{
(void)(fx2_10580 = Value(({ Value t8187 = element(get(q2_10480, NM(523), SITE(5316)), 0.0); (num(t8187) - (0.62 * num(H6_10577))); })));
(void)(fy2_10581 = Value((num(H6_10577) * 0.78)));
(void)(turn5_10582 = 1.35);
}
}
if (truthy(({ const Value t8188 = itch_10506; !truthy(t8188) ? t8188 : Value(equal(i_10572, Value(1.0))); }))) {
{
(void)(fx2_10580 = ({ const Value t8189[] = {fx2_10580, add(element(get(q2_10480, NM(746), SITE(5317)), 0.0), Value(0.12)), itch_10506}; call(G.mix_26, undefined, t8189, uint32_t(3)); }));
(void)(fy2_10581 = ({ const Value t8190[] = {fy2_10581, Value((0.86 + (0.05 * num(({ const Value t8191[] = {Value((num(T4_10487) * 40.0))}; call(G.sin3_729, undefined, t8191, uint32_t(1)); }))))), itch_10506}; call(G.mix_26, undefined, t8190, uint32_t(3)); }));
(void)(turn5_10582 = ((-1.2) * num(itch_10506)));
}
}
double pn_10583 = (truthy(get(q2_10480, NM(745), SITE(5318))) ? 0.085 : 0.075); double up6_10584 = ({ Value t8193 = fy2_10581; (num(t8193) - (truthy(({ const double t8192 = rise_10522; !truthy(t8192) ? Value(t8192) : Value(!hind_10573); })) ? rise_10522 : 0.0)); });
if (hind_10573) {
{
Value lean5_10594 = ({ Value t8195 = add(({ const Value t8194[] = {Value(((num(X02_10578) - num(fx2_10580)) * 0.85)), Value((-0.35)), Value(0.5)}; call(G.clamp_25, undefined, t8194, uint32_t(3)); }), Value((up6_10584 * 1.6))); add(t8195, Value(turn5_10582)); }); double Mt_10595 = (num(H6_10577) * (truthy(get(q2_10480, NM(745), SITE(5319))) ? 0.3 : 0.33)); Value ft2_10596 = listed({Value(((num(fx2_10580) - 0.02) - (0.25 * up6_10584))), add(fy2_10581, Value(pn_10583))}); Value hk_10597 = listed({Value(({ Value t8198 = ({ Value t8197 = element(ft2_10596, 0.0); add(t8197, Value((num(({ const Value t8196[] = {lean5_10594}; call(G.sin3_729, undefined, t8196, uint32_t(1)); })) * Mt_10595))); }); (num(t8198) - (truthy(get(q2_10480, NM(745), SITE(5320))) ? 0.045 : 0.02)); })), ({ Value t8200 = element(ft2_10596, 1.0); add(t8200, Value((num(({ const Value t8199[] = {lean5_10594}; call(G.cos3_730, undefined, t8199, uint32_t(1)); })) * Mt_10595))); })}); Value d2_10598 = ({ const Value t8201[] = {Value(((num(element(get(q2_10480, NM(523), SITE(5321)), 0.0)) - num(X02_10578)) + 0.02)), Value(((num(H6_10577) - pn_10583) - Mt_10595))}; call(G.hypot3_736, undefined, t8201, uint32_t(2)); }); double la_10599 = (num(d2_10598) * 0.56); double lb_10600 = (num(d2_10598) * 0.54);
return made(SHAPE(81), {Value(far6_10574), Value(hind_10573), listed({top2_10575, ({ const Value t8202[] = {element(top2_10575, 0.0), element(top2_10575, 1.0), element(hk_10597, 0.0), element(hk_10597, 1.0), Value(la_10599), Value(lb_10600), Value(1.0)}; call(G.bend_761, undefined, t8202, uint32_t(7)); }), hk_10597, ft2_10596, listed({({ Value t8203 = fx2_10580; add(t8203, Value((truthy(get(q2_10480, NM(745), SITE(5322))) ? 0.03 : 0.012))); }), add(fy2_10581, Value(0.02))})}), listed({element(w_10579, 0.0), Value((num(element(w_10579, 1.0)) * 1.45)), Value((num(element(w_10579, 1.0)) * 0.8)), element(w_10579, 2.0), element(w_10579, 3.0)})});
}
}
Value ft_10585 = listed({Value(((num(fx2_10580) - 0.012) - (0.5 * up6_10584))), add(fy2_10581, Value(pn_10583))}); double d_10586 = (num(H6_10577) - pn_10583); Value kn_10587 = ({ const Value t8204[] = {element(top2_10575, 0.0), element(top2_10575, 1.0), element(ft_10585, 0.0), element(ft_10585, 1.0), Value((d_10586 * 0.52)), Value((d_10586 * 0.492)), Value(1.0)}; call(G.bend_761, undefined, t8204, uint32_t(7)); });
return made(SHAPE(81), {Value(far6_10574), Value(hind_10573), listed({top2_10575, listed({({ const Value t8205[] = {element(top2_10575, 0.0), element(kn_10587, 0.0), Value(0.5)}; call(G.mix_26, undefined, t8205, uint32_t(3)); }), ({ const Value t8206[] = {element(top2_10575, 1.0), element(kn_10587, 1.0), Value(0.5)}; call(G.mix_26, undefined, t8206, uint32_t(3)); })}), kn_10587, ft_10585, listed({({ Value t8207 = fx2_10580; add(t8207, Value((truthy(get(q2_10480, NM(745), SITE(5323))) ? 0.03 : 0.012))); }), add(fy2_10581, Value(0.02))})}), listed({element(w_10579, 0.0), Value((num(element(w_10579, 1.0)) * 1.12)), Value((num(element(w_10579, 1.0)) * 0.88)), element(w_10579, 2.0), element(w_10579, 3.0)})});
}
// function 24858
Value w660(const Call& c) { (void)c;   const Value q2_10840 = c.fn->held_()[0];   
return get(q2_10840, NM(97), SITE(6486));
}
// eye 25217
Value w669(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const double m3_11018 = num(c.fn->held_()[0]); Box* c2_11013 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const bool close3_11028 = truthy(c.fn->held_()[2]);  Value X_11039 = c[0]; Value Y_11040 = c[1]; Value r_11041 = c[2]; Value iris_11042 = c[3]; 
if (((num(r_11041) * m3_11018) < 0.2)) {
return undefined;
}
Value R3_11043 = ({ const Value t10142[] = {Value((num(r_11041) * 1.5)), ({ const Value t10143[] = {r_11041, Value((0.5 / m3_11018))}; call(G.max4_783, undefined, t10143, uint32_t(2)); })}; call(G.min4_784, undefined, t10142, uint32_t(2)); });
(void)({ const Value t10144 = c2_11013->v; invoke(t10144, NM(141), SITE(6533), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(816), SITE(6534)))) {
{
(void)({ const Value t10145 = c2_11013->v; ({ const Value t10146[] = {Value((num(X_11039) - num(R3_11043))), Y_11040}; invoke(t10145, NM(148), SITE(6535), t10146, uint32_t(2)); }); });
(void)({ const Value t10147 = c2_11013->v; ({ const Value t10148[] = {X_11039, Value((num(Y_11040) - (num(R3_11043) * 0.7))), add(X_11039, R3_11043), Y_11040}; invoke(t10147, NM(329), SITE(6536), t10148, uint32_t(4)); }); });
(void)({ const Value t10149 = self; ({ const Value t10150[] = {TX(559), Value((num(R3_11043) * 0.5))}; invoke(t10149, NM(279), SITE(6537), t10150, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t10151 = c2_11013->v; ({ const Value t10152[] = {X_11039, Y_11040, R3_11043, Value(0.0), Value(G.TAU16_780)}; invoke(t10151, NM(158), SITE(6538), t10152, uint32_t(5)); }); });
if (truthy(({ const Value t10153 = iris_11042; !truthy(t10153) ? t10153 : Value(close3_11028); }))) {
{
(void)({ const Value t10154 = self; ({ const Value t10155[] = {iris_11042}; invoke(t10154, NM(143), SITE(6539), t10155, uint32_t(1)); }); });
(void)({ const Value t10156 = c2_11013->v; invoke(t10156, NM(141), SITE(6540), nullptr, uint32_t(0)); });
(void)({ const Value t10157 = c2_11013->v; ({ const Value t10158[] = {add(X_11039, Value((num(r_11041) * 0.12))), Y_11040, Value((num(r_11041) * 0.62)), Value(0.0), Value(G.TAU16_780)}; invoke(t10157, NM(158), SITE(6541), t10158, uint32_t(5)); }); });
}
}
(void)({ const Value t10159 = self; ({ const Value t10160[] = {TX(559)}; invoke(t10159, NM(143), SITE(6542), t10160, uint32_t(1)); }); });
if (((num(r_11041) * m3_11018) > 1.1)) {
{
(void)({ const Value t10161 = c2_11013->v; invoke(t10161, NM(141), SITE(6543), nullptr, uint32_t(0)); });
(void)({ const Value t10162 = c2_11013->v; ({ const Value t10163[] = {add(X_11039, Value((num(r_11041) * 0.3))), add(Y_11040, Value((num(r_11041) * 0.36))), Value((num(r_11041) * 0.28)), Value(0.0), Value(G.TAU16_780)}; invoke(t10162, NM(158), SITE(6544), t10163, uint32_t(5)); }); });
(void)({ const Value t10164 = self; ({ const Value t10165[] = {TX(560)}; invoke(t10164, NM(143), SITE(6545), t10165, uint32_t(1)); }); });
}
}
return undefined;
}
// hare 25751
Value f687(Value c2_11216, Value x_11217, Value y_11218, Value m0_11219, Value o_11220) { Globals& G = *now_; 
Value K_11221 = f662(c2_11216, x_11217, y_11218, m0_11219, o_11220); const Value t10802 = K_11221; needObject(t10802); Value id_11222 = get(t10802, NM(1), SITE(6879)); Value T4_11223 = get(t10802, NM(811), SITE(6880)); Value base9_11224 = get(t10802, NM(67), SITE(6881)); Value near13_11225 = get(t10802, NM(183), SITE(6882)); Value fine_11226 = get(t10802, NM(813), SITE(6883)); Value close3_11227 = get(t10802, NM(814), SITE(6884)); Value al_11228 = get(t10802, NM(242), SITE(6885)); Value eat_11229 = get(t10802, NM(740), SITE(6886)); Value far6_11230 = get(t10802, NM(312), SITE(6887)); bool go4_11231 = ({ Value t10803 = get(o_11220, NM(93), SITE(6888)); !equal(t10803, ({ 0.0; undefined; })); }); double f3_11232 = (go4_11231 ? Jmod((Jmod(({ Value t10804 = get(o_11220, NM(93), SITE(6889)); (num(t10804) / G.TAU16_780); }), 1.0) + 1.0), 1.0) : 0.0); double big3_11233 = (truthy(get(o_11220, NM(311), SITE(6890))) ? 1.0 : 0.62); Value tall_11234 = (truthy(({ const Value t10806 = get(K_11221, NM(739), SITE(6892)); truthy(t10806) ? t10806 : eat_11229; })) ? Value(0.0) : (truthy(get(o_11220, NM(70), SITE(6891))) ? Value(0.0) : ({ const Value t10805[] = {T4_11223, id_11222, Value(17.0), Value(0.5), Value(0.25), Value(0.75), Value(0.05), Value(1.0)}; call(G.spell_768, undefined, t10805, uint32_t(8)); }))); Value belly_11235 = ({ const Value t10807[] = {base9_11224, TX(596), Value(0.7)}; call(G.blend2_743, undefined, t10807, uint32_t(3)); }); Value tip2_11236 = ({ const Value t10808[] = {base9_11224, TX(597), Value(0.86)}; call(G.blend2_743, undefined, t10808, uint32_t(3)); });
Value s2_11237 = (go4_11231 ? ({ const Value t10809[] = {Value(1.0), Value((0.5 - (0.5 * num(({ const Value t10810[] = {Value((f3_11232 * G.TAU16_780))}; call(G.cos4_782, undefined, t10810, uint32_t(1)); }))))), Value((0.4 + (0.6 * big3_11233)))}; call(G.mix_26, undefined, t10809, uint32_t(3)); }) : Value(0.0)); double E2_11238 = (go4_11231 ? (0.5 - (0.5 * num(({ const Value t10811[] = {Value((f3_11232 * G.TAU16_780))}; call(G.cos4_782, undefined, t10811, uint32_t(1)); })))) : 0.0); double air_11239 = (go4_11231 ? (big3_11233 * (0.05 + (0.034 * num(({ const Value t10812[] = {Value(((f3_11232 * G.TAU16_780) * 2.0))}; call(G.cos4_782, undefined, t10812, uint32_t(1)); }))))) : 0.0); Value B12_11240 = ({ const Value t10816 = (go4_11231 ? ({ const Value t10813[] = {get(G.H__807, NM(688), SITE(6893)), get(G.H__807, NM(133), SITE(6894)), Value((E2_11238 * (0.45 + (0.55 * big3_11233))))}; call(G.between_791, undefined, t10813, uint32_t(3)); }) : (truthy(eat_11229) ? ({ const Value t10814[] = {get(G.H__807, NM(748), SITE(6895)), get(G.H__807, NM(429), SITE(6896)), eat_11229}; call(G.between_791, undefined, t10814, uint32_t(3)); }) : ({ const Value t10815[] = {get(G.H__807, NM(748), SITE(6897)), get(G.H__807, NM(616), SITE(6898)), tall_11234}; call(G.between_791, undefined, t10815, uint32_t(3)); }))); ({ const Value t10817[] = {Value(function(w688, "", 1, {Value(air_11239)}, 2))}; invoke(t10816, NM(41), SITE(6899), t10817, uint32_t(1)); }); }); Value st4_11241 = element(B12_11240, 3.0); Value fr_11242 = element(B12_11240, 7.0);


(void)f690(1.0, c2_11216, go4_11231, B12_11240, fr_11242, tall_11234, eat_11229, f3_11232, big3_11233);
(void)({ const Value t10818 = K_11221; invoke(t10818, NM(313), SITE(6900), nullptr, uint32_t(0)); });
(void)({ const Value t10819 = K_11221; ({ const Value t10820[] = {far6_11230}; invoke(t10819, NM(143), SITE(6901), t10820, uint32_t(1)); }); });
Value t_11245 = listed({Value((num(({ const Value t10821[] = {element(element(B12_11240, 1.0), 0.0), element(element(B12_11240, 2.0), 0.0), Value(0.3)}; call(G.mix_26, undefined, t10821, uint32_t(3)); })) - 0.012)), ({ const Value t10822[] = {element(element(B12_11240, 1.0), 1.0), element(element(B12_11240, 2.0), 1.0), Value(0.3)}; call(G.mix_26, undefined, t10822, uint32_t(3)); })});
(void)({ const Value t10823 = c2_11216; invoke(t10823, NM(141), SITE(6902), nullptr, uint32_t(0)); });
(void)({ const Value t10824 = c2_11216; ({ const Value t10825[] = {element(t_11245, 0.0), element(t_11245, 1.0), Value(0.04), Value(0.024), Value((go4_11231 ? (-0.5) : 0.5)), Value(0.0), Value(G.TAU16_780)}; invoke(t10824, NM(142), SITE(6903), t10825, uint32_t(7)); }); });
(void)({ const Value t10826 = K_11221; invoke(t10826, NM(313), SITE(6904), nullptr, uint32_t(0)); });
(void)({ const Value t10827 = K_11221; ({ const Value t10828[] = {belly_11235}; invoke(t10827, NM(143), SITE(6905), t10828, uint32_t(1)); }); });
(void)({ const Value t10829 = c2_11216; invoke(t10829, NM(141), SITE(6906), nullptr, uint32_t(0)); });
(void)({ const Value t10830 = c2_11216; ({ const Value t10831[] = {Value((num(element(t_11245, 0.0)) - 0.002)), add(element(t_11245, 1.0), Value(0.011)), Value(0.034), Value(0.013), Value((go4_11231 ? (-0.5) : 0.4)), Value(0.0), Value(G.TAU16_780)}; invoke(t10830, NM(142), SITE(6907), t10831, uint32_t(7)); }); });
(void)({ const Value t10832 = K_11221; ({ const Value t10833[] = {tip2_11236}; invoke(t10832, NM(143), SITE(6908), t10833, uint32_t(1)); }); });
Value N8_11246 = (go4_11231 ? listed({Value((num(element(fr_11242, 0.0)) - 0.012)), add(element(fr_11242, 1.0), Value(0.015))}) : listed({({ const Value t10834[] = {({ const Value t10835[] = {Value(0.128), Value(0.178), eat_11229}; call(G.mix_26, undefined, t10835, uint32_t(3)); }), Value(0.042), tall_11234}; call(G.mix_26, undefined, t10834, uint32_t(3)); }), ({ const Value t10836[] = {({ const Value t10837[] = {Value(0.275), Value(0.165), eat_11229}; call(G.mix_26, undefined, t10837, uint32_t(3)); }), Value(0.405), tall_11234}; call(G.mix_26, undefined, t10836, uint32_t(3)); })})); Value turn5_11247 = (go4_11231 ? Value(((-0.12) + (0.1 * E2_11238))) : ({ Value t10839 = ({ const Value t10838[] = {Value((-0.12)), Value((-0.72)), eat_11229}; call(G.mix_26, undefined, t10838, uint32_t(3)); }); add(t10839, Value((0.06 * num(tall_11234)))); }));
if ((go4_11231 || less(tall_11234, Value(0.3), 0))) {
{
(void)f690((go4_11231 ? 0.0 : 2.0), c2_11216, go4_11231, B12_11240, fr_11242, tall_11234, eat_11229, f3_11232, big3_11233);
(void)({ const Value t10840 = K_11221; invoke(t10840, NM(313), SITE(6909), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t10841 = c2_11216; invoke(t10841, NM(141), SITE(6910), nullptr, uint32_t(0)); });
(void)({ const Value t10842[] = {c2_11216, B12_11240}; call(G.trace_790, undefined, t10842, uint32_t(2)); });
(void)({ const Value t10843 = K_11221; invoke(t10843, NM(313), SITE(6911), nullptr, uint32_t(0)); });
(void)({ const Value t10844 = K_11221; ({ const Value t10845[] = {base9_11224}; invoke(t10844, NM(143), SITE(6912), t10845, uint32_t(1)); }); });
(void)({ const Value t10846 = K_11221; ({ const Value t10847[] = {Value(((0.3 + air_11239) + (num(tall_11234) * 0.1))), Value(0.2), Value(0.13)}; invoke(t10846, NM(817), SITE(6913), t10847, uint32_t(3)); }); });
if (truthy(fine_11226)) {
{
(void)({ const Value t10848 = c2_11216; invoke(t10848, NM(141), SITE(6914), nullptr, uint32_t(0)); });
(void)({ const Value t10849[] = {c2_11216, listed({element(B12_11240, 9.0), listed({Value((num(({ const Value t10850[] = {element(element(B12_11240, 9.0), 0.0), element(element(B12_11240, 8.0), 0.0), Value(0.5)}; call(G.mix_26, undefined, t10850, uint32_t(3)); })) - 0.012)), add(({ const Value t10851[] = {element(element(B12_11240, 9.0), 1.0), element(element(B12_11240, 8.0), 1.0), Value(0.5)}; call(G.mix_26, undefined, t10851, uint32_t(3)); }), Value(0.004))}), listed({({ const Value t10852[] = {element(element(B12_11240, 9.0), 0.0), element(element(B12_11240, 10.0), 0.0), Value(0.4)}; call(G.mix_26, undefined, t10852, uint32_t(3)); }), add(({ const Value t10853[] = {element(element(B12_11240, 9.0), 1.0), element(element(B12_11240, 10.0), 1.0), Value(0.4)}; call(G.mix_26, undefined, t10853, uint32_t(3)); }), Value(0.035))}), listed({({ const Value t10854[] = {element(element(B12_11240, 10.0), 0.0), element(element(B12_11240, 11.0), 0.0), Value(0.4)}; call(G.mix_26, undefined, t10854, uint32_t(3)); }), add(({ const Value t10855[] = {element(element(B12_11240, 10.0), 1.0), element(element(B12_11240, 11.0), 1.0), Value(0.4)}; call(G.mix_26, undefined, t10855, uint32_t(3)); }), Value(0.03))}), listed({Value((num(element(element(B12_11240, 11.0), 0.0)) - 0.05)), add(element(element(B12_11240, 11.0), 1.0), Value(0.012))}), element(B12_11240, 11.0), element(B12_11240, 10.0)})}; call(G.trace_790, undefined, t10849, uint32_t(2)); });
(void)({ const Value t10856 = K_11221; ({ const Value t10857[] = {({ const Value t10858[] = {base9_11224, TX(596), Value(0.55)}; call(G.blend2_743, undefined, t10858, uint32_t(3)); })}; invoke(t10856, NM(143), SITE(6915), t10857, uint32_t(1)); }); });
}
}
if (!go4_11231) {
{
(void)({ const Value t10859 = c2_11216; invoke(t10859, NM(141), SITE(6916), nullptr, uint32_t(0)); });
(void)({ const Value t10860[] = {c2_11216, listed({listed({Value((-0.262)), Value(0.035)}), listed({Value((-0.285)), Value(0.1)}), listed({Value((-0.24)), Value(0.175)}), listed({Value((-0.16)), Value(0.2)}), listed({Value((-0.075)), Value(0.175)}), listed({Value((-0.045)), Value(0.11)}), listed({Value((-0.08)), Value(0.045)}), listed({Value((-0.17)), Value(0.022)})})}; call(G.trace_790, undefined, t10860, uint32_t(2)); });
(void)({ const Value t10861 = K_11221; ({ const Value t10862[] = {base9_11224}; invoke(t10861, NM(143), SITE(6917), t10862, uint32_t(1)); }); });
(void)({ const Value t10863 = K_11221; ({ const Value t10864[] = {Value(0.24), Value(0.22)}; invoke(t10863, NM(817), SITE(6918), t10864, uint32_t(2)); }); });
if (truthy(near13_11225)) {
{
(void)({ const Value t10865 = c2_11216; invoke(t10865, NM(141), SITE(6919), nullptr, uint32_t(0)); });
(void)({ const Value t10866 = c2_11216; ({ const Value t10867[] = {Value((-0.2)), Value(0.195)}; invoke(t10866, NM(148), SITE(6920), t10867, uint32_t(2)); }); });
(void)({ const Value t10868 = c2_11216; ({ const Value t10869[] = {Value((-0.1)), Value(0.215), Value((-0.03)), Value(0.15), Value((-0.052)), Value(0.085)}; invoke(t10868, NM(340), SITE(6921), t10869, uint32_t(6)); }); });
(void)({ const Value t10870 = c2_11216; ({ const Value t10871[] = {Value((-0.06)), Value(0.055), Value((-0.085)), Value(0.042)}; invoke(t10870, NM(329), SITE(6922), t10871, uint32_t(4)); }); });
(void)({ const Value t10872 = K_11221; ({ const Value t10873[] = {TX(598), Value(0.006)}; invoke(t10872, NM(279), SITE(6923), t10873, uint32_t(2)); }); });
}
}
}
}
if (!go4_11231) {
{
(void)f690(2.0, c2_11216, go4_11231, B12_11240, fr_11242, tall_11234, eat_11229, f3_11232, big3_11233);
if (less(tall_11234, Value(0.3), 3)) {
(void)({ const Value t10874 = K_11221; invoke(t10874, NM(313), SITE(6924), nullptr, uint32_t(0)); });
}
(void)({ const Value t10875 = K_11221; ({ const Value t10876[] = {base9_11224}; invoke(t10875, NM(143), SITE(6925), t10876, uint32_t(1)); }); });
(void)({ const Value t10877 = K_11221; ({ const Value t10878[] = {Value((0.24 + (num(tall_11234) * 0.16))), Value(0.16)}; invoke(t10877, NM(817), SITE(6926), t10878, uint32_t(2)); }); });
(void)f690(0.0, c2_11216, go4_11231, B12_11240, fr_11242, tall_11234, eat_11229, f3_11232, big3_11233);
(void)({ const Value t10879 = K_11221; invoke(t10879, NM(313), SITE(6927), nullptr, uint32_t(0)); });
(void)({ const Value t10880 = K_11221; ({ const Value t10881[] = {({ const Value t10882[] = {base9_11224, TX(596), Value(0.12)}; call(G.blend2_743, undefined, t10882, uint32_t(3)); })}; invoke(t10880, NM(143), SITE(6928), t10881, uint32_t(1)); }); });
if (truthy(({ const Value t10883 = near13_11225; !truthy(t10883) ? t10883 : Value(less(tall_11234, Value(0.3), 0)); }))) {
{
(void)({ const Value t10884 = c2_11216; invoke(t10884, NM(141), SITE(6929), nullptr, uint32_t(0)); });
(void)({ const Value t10885 = c2_11216; ({ const Value t10886[] = {Value(0.085), Value(0.1)}; invoke(t10885, NM(148), SITE(6930), t10886, uint32_t(2)); }); });
(void)({ const Value t10887 = c2_11216; ({ const Value t10888[] = {Value(0.07), Value(0.16), Value(0.1), Value(0.21)}; invoke(t10887, NM(329), SITE(6931), t10888, uint32_t(4)); }); });
(void)({ const Value t10889 = K_11221; ({ const Value t10890[] = {TX(599), Value(0.006)}; invoke(t10889, NM(279), SITE(6932), t10890, uint32_t(2)); }); });
}
}
}
} else {
{
(void)f690(0.0, c2_11216, go4_11231, B12_11240, fr_11242, tall_11234, eat_11229, f3_11232, big3_11233);
(void)({ const Value t10891 = K_11221; ({ const Value t10892[] = {base9_11224}; invoke(t10891, NM(143), SITE(6933), t10892, uint32_t(1)); }); });
(void)({ const Value t10893 = K_11221; ({ const Value t10894[] = {Value((0.24 + air_11239)), Value(0.16)}; invoke(t10893, NM(817), SITE(6934), t10894, uint32_t(2)); }); });
}
}
(void)({ const Value t10895 = c2_11216; invoke(t10895, NM(141), SITE(6935), nullptr, uint32_t(0)); });
(void)({ Value t10900 = listed({listed({({ const Value t10896[] = {element(element(B12_11240, 5.0), 0.0), element(element(B12_11240, 7.0), 0.0), Value(0.55)}; call(G.mix_26, undefined, t10896, uint32_t(3)); }), ({ const Value t10897[] = {element(element(B12_11240, 5.0), 1.0), element(element(B12_11240, 8.0), 1.0), Value(0.4)}; call(G.mix_26, undefined, t10897, uint32_t(3)); })}), listed({Value((num(({ const Value t10898[] = {element(fr_11242, 0.0), element(N8_11246, 0.0), Value(0.55)}; call(G.mix_26, undefined, t10898, uint32_t(3)); })) - 0.01)), Value((num(({ const Value t10899[] = {element(fr_11242, 1.0), element(N8_11246, 1.0), Value(0.5)}; call(G.mix_26, undefined, t10899, uint32_t(3)); })) - 0.012))}), listed({add(element(N8_11246, 0.0), Value(0.004)), add(element(N8_11246, 1.0), Value(0.018))})}); f609(c2_11216, t10900, listed({Value(0.074), Value(0.06), Value(0.044)})); });
(void)({ const Value t10901 = K_11221; ({ const Value t10902[] = {base9_11224}; invoke(t10901, NM(143), SITE(6936), t10902, uint32_t(1)); }); });
(void)({ const Value t10903 = c2_11216; invoke(t10903, NM(54), SITE(6937), nullptr, uint32_t(0)); });
(void)({ const Value t10904 = c2_11216; ({ const Value t10905[] = {element(N8_11246, 0.0), element(N8_11246, 1.0)}; invoke(t10904, NM(165), SITE(6938), t10905, uint32_t(2)); }); });
(void)({ const Value t10906 = c2_11216; ({ const Value t10907[] = {turn5_11247}; invoke(t10906, NM(531), SITE(6939), t10907, uint32_t(1)); }); });
double hs_11248 = (truthy(get(K_11221, NM(815), SITE(6940))) ? 1.2 : 1.0);
(void)({ const Value t10908 = c2_11216; ({ const Value t10909[] = {Value(hs_11248), Value(hs_11248)}; invoke(t10908, NM(137), SITE(6941), t10909, uint32_t(2)); }); });
double fl_11249 = (truthy(near13_11225) ? (({ Value t10912 = ({ const Value t10910[] = {T4_11223, id_11222, Value(3.7), Value(0.5), Value(0.3), Value(0.44), Value(0.03), Value(4.0)}; call(G.spell_768, undefined, t10910, uint32_t(8)); }); (num(t10912) * num(({ const Value t10911[] = {Value((num(T4_11223) * 30.0))}; call(G.sin4_781, undefined, t10911, uint32_t(1)); }))); }) * 0.12) : 0.0);

double A3_11251 = (go4_11231 ? (2.62 - (0.25 * E2_11238)) : ({ double t10915 = ({ Value t10914 = ({ const Value t10913[] = {Value(1.92), Value(2.15), eat_11229}; call(G.mix_26, undefined, t10913, uint32_t(3)); }); (num(t10914) - (0.14 * num(tall_11234))); }); (t10915 - (num(turn5_11247) * 0.8)); }));
(void)f691(((A3_11251 - 0.26) - fl_11249), 0.016, K_11221, o_11220, c2_11216, base9_11224, fine_11226, tip2_11236, near13_11225);
if (truthy(fine_11226)) {
{
(void)({ const double t10916 = (num(al_11228) * num(get(K_11221, NM(172), SITE(6942)))); set(c2_11216, NM(163), Value(t10916), SITE(6943)); t10916; });
(void)({ const Value t10917 = get(K_11221, NM(204), SITE(6944)); set(c2_11216, NM(140), t10917, SITE(6945)); t10917; });
(void)({ const double t10918 = (num(get(K_11221, NM(812), SITE(6946))) * 2.0); set(c2_11216, NM(144), Value(t10918), SITE(6947)); t10918; });
(void)({ const Value t10919 = c2_11216; ({ const Value t10920[] = {G.HH_808}; invoke(t10919, NM(145), SITE(6948), t10920, uint32_t(1)); }); });
(void)({ const Value t10921 = al_11228; set(c2_11216, NM(163), t10921, SITE(6949)); t10921; });
}
}
(void)({ const Value t10922 = base9_11224; set(c2_11216, NM(49), t10922, SITE(6950)); t10922; });
(void)({ const Value t10923 = c2_11216; ({ const Value t10924[] = {G.HH_808}; invoke(t10923, NM(143), SITE(6951), t10924, uint32_t(1)); }); });
if (truthy(fine_11226)) {
{
(void)({ const Value t10925 = c2_11216; invoke(t10925, NM(141), SITE(6952), nullptr, uint32_t(0)); });
(void)({ const Value t10926[] = {c2_11216, listed({listed({Value(0.118), Value((-0.01))}), listed({Value(0.085), Value((-0.029))}), listed({Value(0.025), Value((-0.038))}), listed({Value((-0.01)), Value((-0.03))}), listed({Value(0.03), Value((-0.012))}), listed({Value(0.08), Value((-0.002))})})}; call(G.trace_790, undefined, t10926, uint32_t(2)); });
(void)({ const Value t10927 = K_11221; ({ const Value t10928[] = {belly_11235}; invoke(t10927, NM(143), SITE(6953), t10928, uint32_t(1)); }); });
(void)({ const Value t10929 = c2_11216; invoke(t10929, NM(141), SITE(6954), nullptr, uint32_t(0)); });
(void)({ const Value t10930 = c2_11216; ({ const Value t10931[] = {Value(0.05), Value(0.035), Value(0.023), Value(0.019), Value((-0.3)), Value(0.0), Value(G.TAU16_780)}; invoke(t10930, NM(142), SITE(6955), t10931, uint32_t(7)); }); });
(void)({ const Value t10932 = K_11221; ({ const Value t10933[] = {({ const Value t10934[] = {base9_11224, TX(596), Value(0.42)}; call(G.blend2_743, undefined, t10934, uint32_t(3)); })}; invoke(t10932, NM(143), SITE(6956), t10933, uint32_t(1)); }); });
}
}
(void)f691((A3_11251 + fl_11249), 0.0, K_11221, o_11220, c2_11216, base9_11224, fine_11226, tip2_11236, near13_11225);
(void)({ const Value t10935 = K_11221; ({ const Value t10936[] = {Value(0.052), Value(0.036), Value(0.0132), TX(600)}; invoke(t10935, NM(785), SITE(6957), t10936, uint32_t(4)); }); });
if (truthy(near13_11225)) {
{
(void)({ const Value t10937 = c2_11216; invoke(t10937, NM(141), SITE(6958), nullptr, uint32_t(0)); });
(void)({ const Value t10938 = c2_11216; ({ const Value t10939[] = {Value(0.119), Value(0.01), Value(0.007), Value(0.0055), Value((-0.6)), Value(0.0), Value(G.TAU16_780)}; invoke(t10938, NM(142), SITE(6959), t10939, uint32_t(7)); }); });
(void)({ const Value t10940 = K_11221; ({ const Value t10941[] = {TX(601)}; invoke(t10940, NM(143), SITE(6960), t10941, uint32_t(1)); }); });
(void)({ const Value t10942 = c2_11216; invoke(t10942, NM(141), SITE(6961), nullptr, uint32_t(0)); });
(void)({ const Value t10943 = c2_11216; ({ const Value t10944[] = {Value(0.119), Value(0.004)}; invoke(t10943, NM(148), SITE(6962), t10944, uint32_t(2)); }); });
(void)({ const Value t10945 = c2_11216; ({ const Value t10946[] = {Value(0.112), Value(((-0.008) - (truthy(eat_11229) ? (0.004 * num(({ const Value t10947[] = {Value((num(T4_11223) * 22.0))}; call(G.sin4_781, undefined, t10947, uint32_t(1)); }))) : 0.0))), Value(0.098), Value((-0.01))}; invoke(t10945, NM(329), SITE(6963), t10946, uint32_t(4)); }); });
(void)({ const Value t10948 = K_11221; ({ const Value t10949[] = {TX(602), Value(0.004)}; invoke(t10948, NM(279), SITE(6964), t10949, uint32_t(2)); }); });
if (truthy(close3_11227)) {
{
(void)({ const Value t10950 = c2_11216; invoke(t10950, NM(141), SITE(6965), nullptr, uint32_t(0)); });
for (Walk t10951(listed({Value((-0.018)), Value(0.0), Value(0.016)})); t10951.next();) { Value e_11294 = t10951.now();
{
(void)({ const Value t10952 = c2_11216; ({ const Value t10953[] = {Value(0.1), Value((0.0 + (num(e_11294) * 0.3)))}; invoke(t10952, NM(148), SITE(6966), t10953, uint32_t(2)); }); });
(void)({ const Value t10954 = c2_11216; ({ const Value t10955[] = {Value(0.12), add(Value((-0.012)), e_11294), Value(0.15), Value(((-0.016) + (num(e_11294) * 1.8)))}; invoke(t10954, NM(329), SITE(6967), t10955, uint32_t(4)); }); });
}
}
(void)({ const Value t10956 = K_11221; ({ const Value t10957[] = {TX(603), Value(0.0025)}; invoke(t10956, NM(279), SITE(6968), t10957, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t10958 = c2_11216; invoke(t10958, NM(61), SITE(6969), nullptr, uint32_t(0)); });
(void)({ const Value t10959 = c2_11216; invoke(t10959, NM(61), SITE(6970), nullptr, uint32_t(0)); });
return undefined;
}
Value w687(const Call& c) { (void)c;  return Value(f687(c[0], c[1], c[2], c[3], c[4])); }
// function 27499
Value w778(const Call& c) { Globals& G = *now_; (void)c;   const Value world_11874 = c.fn->held_()[0]; const Value i_11867 = c.fn->held_()[1]; const Value K_11866 = c.fn->held_()[2]; const Value T4_11879 = c.fn->held_()[3]; const Value box10_11876 = c.fn->held_()[4];  Value B12_11880 = c[0]; 
Value R3_11881 = ({ const Value t12457[] = {world_11874, i_11867}; call(G.roomOf_927, undefined, t12457, uint32_t(2)); });
if (truthy(R3_11881)) {
(void)({ const Value t12458[] = {K_11866, B12_11880, T4_11879, R3_11881, made(SHAPE(92), {({ const Value t12459 = get(i_11867, NM(86), SITE(7971)); truthy(t12459) ? t12459 : Value(1.0); }), Value(array()), box10_11876})}; call(G.drawRoom_5707, undefined, t12458, uint32_t(5)); });
}
return undefined;
}
// function 28823
Value w870(const Call& c) { (void)c;   const Value S37_12286 = c.fn->held_()[0];  Value a2_12288 = c[0]; Value i_12289 = c[1]; 
return ({ const Value t13828 = a2_12288; ({ const Value t13829[] = {add(Value((num(get(S37_12286, NM(0), SITE(8769))) - 1.5)), i_12289), get(S37_12286, NM(88), SITE(8770))}; invoke(t13828, NM(900), SITE(8771), t13829, uint32_t(2)); }); });
}
// function 29756
static Sleeper g1041(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12632 = c[0]; 
Value a2_12633 = ({ const Value t15889 = S37_12632; ({ const Value t15890[] = {({ const Value t15891 = S37_12632; ({ const Value t15892[] = {TX(663), made(SHAPE(207), {TX(1048), TX(1048), Value(1.0), Value(1.0), Value(6.0), TX(1049), Value(0.0), Value(0.0), Value(0.0), Value(0.8)})}; invoke(t15891, NM(891), SITE(10173), t15892, uint32_t(2)); }); }), TX(35)}; invoke(t15889, NM(902), SITE(10174), t15890, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15893 = a2_12633; ({ const Value t15894[] = {get(S37_12632, NM(0), SITE(10175)), get(S37_12632, NM(88), SITE(10176))}; invoke(t15893, NM(900), SITE(10177), t15894, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15895 = a2_12633; ({ const Value t15896[] = {TX(1050), Value(6.0)}; invoke(t15895, NM(904), SITE(10178), t15896, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15897 = a2_12633; ({ const Value t15898[] = {TX(899), Value(3.4)}; invoke(t15897, NM(904), SITE(10179), t15898, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15899 = a2_12633; ({ const Value t15900[] = {Value(1.0)}; invoke(t15899, NM(906), SITE(10180), t15900, uint32_t(1)); }); })});
co_return undefined;
}
Value w1041(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1041(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29917
Value w1060(const Call& c) { (void)c;     Value a2_12679 = c[0]; 
return ({ const Value t16235 = a2_12679; ({ const Value t16236[] = {TX(965), Value(3.0)}; invoke(t16235, NM(904), SITE(10377), t16236, uint32_t(2)); }); });
}
// function 30378
Value w1123(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_12792 = c.fn->held_()[0];  Value a2_12820 = c[0]; Value i_12821 = c[1]; 
return ({ const Value t17291 = a2_12820; ({ const Value t17292[] = {Value(({ double t17293 = (num(D9_12792) - 3.0); (t17293 - (num(i_12821) * 0.8)); })), get(G.Z_987, NM(93), SITE(11114)), made(SHAPE(185), {Value(true)})}; invoke(t17291, NM(900), SITE(11115), t17292, uint32_t(3)); }); });
}
// function 31256
static Sleeper g1209(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13022 = c[0]; 
Value g_13023 = ({ const Value t18936[] = {S37_13022}; call(G.truck_979, undefined, t18936, uint32_t(1)); }); Value a2_13024 = ({ const Value t18937 = S37_13022; ({ const Value t18938[] = {TX(680), TX(32)}; invoke(t18937, NM(902), SITE(12234), t18938, uint32_t(2)); }); });
if (!truthy(g_13023)) {
{
(void)(co_await Each{({ const Value t18939 = a2_13024; ({ const Value t18940[] = {get(S37_13022, NM(0), SITE(12235)), get(G.Z_987, NM(93), SITE(12236))}; invoke(t18939, NM(900), SITE(12237), t18940, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18941[] = {S37_13022, a2_13024, Value(14.0)}; call(G.idle_5742, undefined, t18941, uint32_t(3)); })});
(void)(co_await Each{({ const Value t18942 = a2_13024; ({ const Value t18943[] = {Value(1.0)}; invoke(t18942, NM(906), SITE(12238), t18943, uint32_t(1)); }); })});
co_return undefined;
}
}
const Value t18945 = listOf(({ const Value t18944[] = {S37_13022, g_13023}; call(G.ends_980, undefined, t18944, uint32_t(2)); })); Value b_13025 = element(t18945, 0.0); Value f3_13026 = element(t18945, 1.0);
for (Walk t18946(listed({Value(0.82), Value(0.4), Value(0.18)})); t18946.next();) { Value u_13027 = t18946.now();
{
(void)(co_await Each{({ const Value t18947 = a2_13024; ({ const Value t18948[] = {add(b_13025, Value(((num(f3_13026) - num(b_13025)) * num(u_13027)))), Value(21.0)}; invoke(t18947, NM(900), SITE(12239), t18948, uint32_t(2)); }); })});
(void)({ const double t18951 = (truthy(({ const Value t18949 = S37_13022; ({ const Value t18950[] = {Value(0.5)}; invoke(t18949, NM(584), SITE(12240), t18950, uint32_t(1)); }); })) ? 1.0 : (-1.0)); set(a2_13024, NM(96), Value(t18951), SITE(12241)); t18951; });
(void)(co_await Each{({ const Value t18952 = a2_13024; ({ const Value t18953[] = {TX(756), Value(1.6)}; invoke(t18952, NM(904), SITE(12242), t18953, uint32_t(2)); }); })});
(void)({ const Value t18954 = S37_13022; ({ const Value t18955[] = {TX(975), Value((-24.0)), a2_13024, Value(0.1)}; invoke(t18954, NM(884), SITE(12243), t18955, uint32_t(4)); }); });
if (truthy(({ const Value t18956 = S37_13022; ({ const Value t18957[] = {Value(0.5)}; invoke(t18956, NM(584), SITE(12244), t18957, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t18958 = a2_13024; ({ const Value t18959[] = {TX(780), Value(2.4)}; invoke(t18958, NM(904), SITE(12245), t18959, uint32_t(2)); }); })});
}
}
}
(void)(co_await Each{({ const Value t18960 = a2_13024; ({ const Value t18961[] = {TX(753), Value(2.0)}; invoke(t18960, NM(904), SITE(12246), t18961, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18962 = a2_13024; ({ const Value t18963[] = {Value(1.0)}; invoke(t18962, NM(906), SITE(12247), t18963, uint32_t(1)); }); })});
co_return undefined;
}
Value w1209(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1209(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31768
static Sleeper g1271(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13191 = c[0]; 
Value k_13192 = (equal(get(get(S37_13191, NM(921), SITE(12974)), NM(63), SITE(12975)), TX(41)) ? TX(687) : TX(1226)); Value o_13193 = ({ const Value t20064 = S37_13191; ({ const Value t20065[] = {TX(16), TX(35)}; invoke(t20064, NM(902), SITE(12976), t20065, uint32_t(2)); }); }); Value d_13194 = ({ const Value t20066 = S37_13191; ({ const Value t20067[] = {TX(1125), o_13193, made(SHAPE(178), {Value(false)})}; invoke(t20066, NM(903), SITE(12977), t20067, uint32_t(3)); }); }); Value l_13195 = ({ const Value t20068 = global(NM(136), SITE(12978)); ({ const Value t20069[] = {made(SHAPE(10), {Value(7.0)}), Value(function(w1272, "", 2, {S37_13191, k_13192}, 2))}; invoke(t20068, NM(80), SITE(12979), t20069, uint32_t(2)); }); });
(void)({ const Value t20070 = o_13193; const Value t20072 = get(t20070, NM(0), SITE(12980)); const double t20073 = (num(t20072) - 6.0); set(t20070, NM(0), Value(t20073), SITE(12981)); t20073; });
(void)({ const Value t20074 = S37_13191; ({ const Value t20075[] = {k_13192, Value((-17.0)), element(l_13195, 0.0)}; invoke(t20074, NM(884), SITE(12982), t20075, uint32_t(3)); }); });
(void)({ const Value t20076 = S37_13191; ({ const Value t20077[] = {k_13192, Value((-19.0)), element(l_13195, 3.0), Value(3.0)}; invoke(t20076, NM(884), SITE(12983), t20077, uint32_t(4)); }); });
(void)({ const Value t20078 = S37_13191; ({ const Value t20079[] = {({ const Value t20080 = Value(function(w1273, "", 0, {S37_13191, k_13192, l_13195}, 0)); call(t20080, undefined, nullptr, uint32_t(0)); })}; invoke(t20078, NM(291), SITE(12984), t20079, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20081 = S37_13191; ({ Arr* t20082 = array(2); t20082->push(({ const Value t20083 = o_13193; ({ const Value t20084[] = {Value((num(get(S37_13191, NM(0), SITE(12985))) - 3.0)), Value((num(get(G.Z_987, NM(513), SITE(12986))) - 0.4)), made(SHAPE(175), {Value(0.8)})}; invoke(t20083, NM(900), SITE(12987), t20084, uint32_t(3)); }); })); spread(t20082, ({ const Value t20085 = l_13195; ({ const Value t20086[] = {Value(function(w1274, "", 2, {S37_13191}, 2))}; invoke(t20085, NM(41), SITE(12988), t20086, uint32_t(1)); }); })); const Value t20082r = invoke(t20081, NM(240), SITE(12989), t20082->a, uint32_t(t20082->n)); keep(t20082); t20082r; }); })});
(void)({ const Value t20087[] = {S37_13191, d_13194, Value((-16.0))}; call(G.bark_991, undefined, t20087, uint32_t(3)); });
(void)(co_await Each{({ const Value t20088 = o_13193; ({ const Value t20089[] = {Value(1.0), made(SHAPE(175), {Value(0.9)})}; invoke(t20088, NM(906), SITE(12990), t20089, uint32_t(2)); }); })});
co_return undefined;
}
Value w1271(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1271(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32009
static Sleeper g1292(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13287 = c[0]; 
Value l_13288 = ({ const Value t20563[] = {S37_13287, listed({TX(877), TX(663), TX(712), TX(16)}), ({ const Value t20564 = S37_13287; ({ const Value t20565[] = {Value(2.0), Value(3.0)}; invoke(t20564, NM(901), SITE(13289), t20565, uint32_t(2)); }); })}; call(G.group3_983, undefined, t20563, uint32_t(3)); });
(void)(co_await Each{({ const Value t20566 = S37_13287; ({ Arr* t20567 = array(1); spread(t20567, ({ const Value t20568 = l_13288; ({ const Value t20569[] = {Value(function(w1293, "", 2, {l_13288, S37_13287}, 2))}; invoke(t20568, NM(41), SITE(13290), t20569, uint32_t(1)); }); })); const Value t20567r = invoke(t20566, NM(240), SITE(13291), t20567->a, uint32_t(t20567->n)); keep(t20567); t20567r; }); })});
co_return undefined;
}
Value w1292(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1292(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32050
Value w1301(const Call& c) { Globals& G = *now_; (void)c;     Value a2_13304 = c[0]; 
return ({ const Value t20674 = a2_13304; ({ const Value t20675[] = {Value((-1.0)), G.slow_981}; invoke(t20674, NM(906), SITE(13351), t20675, uint32_t(2)); }); });
}
// function 41990
Value w1592(const Call& c) { Globals& G = *now_; (void)c;   const Value g_15019 = c.fn->held_()[0]; const Value lum2_14965 = c.fn->held_()[1]; const Value fill_14964 = c.fn->held_()[2]; const Value pale2_14967 = c.fn->held_()[3]; const Value own8_15020 = c.fn->held_()[4];  Value t_15021 = c[0]; Value n3_15022 = c[1]; 
return ({ const Value t25698 = g_15019; ({ const Value t25699[] = {t_15021, (less(lum2_14965, Value(0.2), 0) ? (truthy(n3_15022) ? ({ const Value t25700[] = {fill_14964, TX(1477), element(listed({Value(0.0), Value(0.45), Value(0.8)}), n3_15022)}; call(G.mix4_1171, undefined, t25700, uint32_t(3)); }) : ({ const Value t25701[] = {fill_14964, pale2_14967, Value(0.16)}; call(G.mix4_1171, undefined, t25701, uint32_t(3)); })) : ({ const Value t25702[] = {own8_15020, TX(1478), element(listed({Value(0.46), Value(0.66), Value(0.84)}), n3_15022)}; call(G.mix4_1171, undefined, t25702, uint32_t(3)); }))}; invoke(t25698, NM(234), SITE(16932), t25699, uint32_t(2)); }); });
}
// rimOf 42395
Value f1619(Value sp_15154, Value m3_15155, Value roll4_14971, Value dir_14953, Value base9_14972, Value ctx_14944, Value o_14949, Value tone3_14962, Value lv_14957, double fin2_14959, Value P14_14961) { Globals& G = *now_; 
double back4_15156 = (num(roll4_14971) * num(dir_14953));
(void)({ const Value t26215 = base9_14972; set(ctx_14944, NM(163), t26215, SITE(17348)); t26215; });
(void)({ const Value t26216 = ctx_14944; invoke(t26216, NM(141), SITE(17349), nullptr, uint32_t(0)); });
(void)({ const Value t26217 = ctx_14944; ({ const Value t26218[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU21_1140)}; invoke(t26217, NM(158), SITE(17350), t26218, uint32_t(5)); }); });
(void)({ const Value t26219 = G.VOID_1145; set(ctx_14944, NM(49), t26219, SITE(17351)); t26219; });
(void)({ const Value t26220 = ctx_14944; invoke(t26220, NM(143), SITE(17352), nullptr, uint32_t(0)); });
if (({ Value t26221 = get(o_14949, NM(267), SITE(17353)); !equal(t26221, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t26223 = ({ const Value t26222[] = {TX(1519)}; call(tone3_14962, undefined, t26222, uint32_t(1)); }); set(ctx_14944, NM(140), t26223, SITE(17354)); t26223; });
(void)({ const double t26224 = 0.12; set(ctx_14944, NM(144), Value(t26224), SITE(17355)); t26224; });
(void)({ const Value t26225 = ctx_14944; invoke(t26225, NM(141), SITE(17356), nullptr, uint32_t(0)); });
(void)({ const Value t26226 = ctx_14944; ({ const Value t26227[] = {Value(0.0), Value(0.0), Value(0.8), Value(0.0), Value(G.TAU21_1140)}; invoke(t26226, NM(158), SITE(17357), t26227, uint32_t(5)); }); });
(void)({ const Value t26228 = ctx_14944; invoke(t26228, NM(145), SITE(17358), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(sp_15154, NM(1051), SITE(17359)))) {
{
double C5_15158 = (({ Value t26229 = element(get(get(sp_15154, NM(1051), SITE(17360)), NM(1102), SITE(17361)), 0.0); (num(t26229) * G.TAU21_1140); }) / 360.0);
(void)({ const Value t26231 = ({ const Value t26230[] = {TX(1520)}; call(tone3_14962, undefined, t26230, uint32_t(1)); }); set(ctx_14944, NM(49), t26231, SITE(17362)); t26231; });
(void)({ const Value t26232 = ctx_14944; invoke(t26232, NM(141), SITE(17363), nullptr, uint32_t(0)); });
(void)({ const Value t26233 = ctx_14944; ({ const Value t26234[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.0), Value(G.TAU21_1140)}; invoke(t26233, NM(158), SITE(17364), t26234, uint32_t(5)); }); });
(void)({ const Value t26235 = ctx_14944; invoke(t26235, NM(143), SITE(17365), nullptr, uint32_t(0)); });
if (truthy(({ const Value t26236 = get(o_14949, NM(1016), SITE(17366)); !truthy(t26236) ? t26236 : get(ctx_14944, NM(1101), SITE(17367)); }))) {
{
(void)({ const Value t26237 = f1615((back4_15156 + 0.7), 0.12, ctx_14944); set(ctx_14944, NM(49), t26237, SITE(17368)); t26237; });
(void)({ const Value t26238 = ctx_14944; invoke(t26238, NM(143), SITE(17369), nullptr, uint32_t(0)); });
}
}
if (equal(lv_14957, Value(2.0))) {
{
(void)({ const Value t26240 = ({ const Value t26239[] = {TX(1521)}; call(tone3_14962, undefined, t26239, uint32_t(1)); }); set(ctx_14944, NM(49), t26240, SITE(17370)); t26240; });
(void)({ const Value t26241 = ctx_14944; invoke(t26241, NM(141), SITE(17371), nullptr, uint32_t(0)); });
{ double k2_15160 = 0.0;
for (; (k2_15160 < 72.0); (k2_15160 = (k2_15160 + 1.0))) {
{
Value R3_15161 = ({ Value t26243 = listed({Value(0.44), Value(0.52), Value(0.6), Value(0.66)}); element(t26243, Jmod(k2_15160, 4.0)); }); double t_15162 = (({ double t26244 = k2_15160; (t26244 * G.TAU21_1140); }) / 72.0);
(void)({ const Value t26245 = ctx_14944; ({ const Value t26246[] = {Value(((num(R3_15161) * std::cos(t_15162)) + 0.009)), Value((num(R3_15161) * std::sin(t_15162)))}; invoke(t26245, NM(148), SITE(17372), t26246, uint32_t(2)); }); });
(void)({ const Value t26247 = ctx_14944; ({ const Value t26248[] = {Value((num(R3_15161) * std::cos(t_15162))), Value((num(R3_15161) * std::sin(t_15162))), Value(0.009), Value(0.0), Value(G.TAU21_1140)}; invoke(t26247, NM(158), SITE(17373), t26248, uint32_t(5)); }); });
}
} }
(void)({ const double t26249 = (num(base9_14972) * fin2_14959); set(ctx_14944, NM(163), Value(t26249), SITE(17374)); t26249; });
(void)({ const Value t26250 = ctx_14944; invoke(t26250, NM(143), SITE(17375), nullptr, uint32_t(0)); });
(void)({ const Value t26251 = base9_14972; set(ctx_14944, NM(163), t26251, SITE(17376)); t26251; });
}
}
(void)({ const Value t26253 = ({ const Value t26252[] = {TX(1522)}; call(tone3_14962, undefined, t26252, uint32_t(1)); }); set(ctx_14944, NM(49), t26253, SITE(17377)); t26253; });
(void)({ const Value t26254 = ctx_14944; invoke(t26254, NM(141), SITE(17378), nullptr, uint32_t(0)); });
(void)({ const Value t26255 = ctx_14944; ({ const Value t26256[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), Value(G.TAU21_1140)}; invoke(t26255, NM(158), SITE(17379), t26256, uint32_t(5)); }); });
(void)({ const Value t26257 = ctx_14944; invoke(t26257, NM(143), SITE(17380), nullptr, uint32_t(0)); });
(void)({ const Value t26258 = ctx_14944; invoke(t26258, NM(54), SITE(17381), nullptr, uint32_t(0)); });
(void)({ const Value t26259 = ctx_14944; ({ const Value t26260[] = {Value(((back4_15156 + (less(dir_14953, Value(0.0), 0) ? 0.0 : 0.0)) + C5_15158))}; invoke(t26259, NM(531), SITE(17382), t26260, uint32_t(1)); }); });
(void)({ const Value t26261 = TX(657); set(ctx_14944, NM(139), t26261, SITE(17383)); t26261; });

(void)({ const Value t26262 = TX(72); set(ctx_14944, NM(138), t26262, SITE(17384)); t26262; });
(void)f1620(0.5, 0.775, 0.74, TX(1439), MISSING, ctx_14944, tone3_14962, base9_14972);
(void)f1620(0.6, 0.755, 0.71, ({ const Value t26263[] = {get(P14_14961, NM(515), SITE(17385)), TX(1483), Value(0.3)}; call(G.mix4_1171, undefined, t26263, uint32_t(3)); }), MISSING, ctx_14944, tone3_14962, base9_14972);
(void)f1620(0.515, 0.755, 0.56, get(P14_14961, NM(515), SITE(17386)), MISSING, ctx_14944, tone3_14962, base9_14972);
(void)f1620(0.7, 0.755, 0.53, ({ const Value t26264[] = {get(P14_14961, NM(515), SITE(17387)), TX(259), Value(0.45)}; call(G.mix4_1171, undefined, t26264, uint32_t(3)); }), MISSING, ctx_14944, tone3_14962, base9_14972);
(void)f1620(0.515, 0.56, 0.53, ({ const Value t26265[] = {get(P14_14961, NM(515), SITE(17388)), TX(1483), Value(0.42)}; call(G.mix4_1171, undefined, t26265, uint32_t(3)); }), MISSING, ctx_14944, tone3_14962, base9_14972);
if (equal(lv_14957, Value(2.0))) {
{
for (Walk t26266(listed({Value((-0.4)), Value((-0.13)), Value(0.13), Value(0.4)})); t26266.next();) { Value e_15168 = t26266.now();
{
(void)({ const Value t26267 = ctx_14944; invoke(t26267, NM(141), SITE(17389), nullptr, uint32_t(0)); });
(void)({ const Value t26268 = ctx_14944; ({ const Value t26269[] = {Value((0.6 * std::cos(num(e_15168)))), Value((0.6 * std::sin(num(e_15168)))), Value(0.062), Value(0.0), Value(G.TAU21_1140)}; invoke(t26268, NM(158), SITE(17390), t26269, uint32_t(5)); }); });
(void)({ const Value t26272 = ({ const Value t26270[] = {({ const Value t26271[] = {get(P14_14961, NM(515), SITE(17391)), TX(1483), Value(0.2)}; call(G.mix4_1171, undefined, t26271, uint32_t(3)); })}; call(tone3_14962, undefined, t26270, uint32_t(1)); }); set(ctx_14944, NM(49), t26272, SITE(17392)); t26272; });
(void)({ const double t26273 = ((num(base9_14972) * fin2_14959) * 0.8); set(ctx_14944, NM(163), Value(t26273), SITE(17393)); t26273; });
(void)({ const Value t26274 = ctx_14944; invoke(t26274, NM(143), SITE(17394), nullptr, uint32_t(0)); });
(void)({ const Value t26275 = ctx_14944; invoke(t26275, NM(141), SITE(17395), nullptr, uint32_t(0)); });
(void)({ const Value t26276 = ctx_14944; ({ const Value t26277[] = {Value((0.608 * std::cos(num(e_15168)))), Value((0.608 * std::sin(num(e_15168)))), Value(0.046), Value(0.0), Value(G.TAU21_1140)}; invoke(t26276, NM(158), SITE(17396), t26277, uint32_t(5)); }); });
(void)({ const Value t26280 = ({ const Value t26278[] = {({ const Value t26279[] = {get(P14_14961, NM(515), SITE(17397)), TX(259), Value(0.18)}; call(G.mix4_1171, undefined, t26279, uint32_t(3)); })}; call(tone3_14962, undefined, t26278, uint32_t(1)); }); set(ctx_14944, NM(49), t26280, SITE(17398)); t26280; });
(void)({ const Value t26281 = ctx_14944; invoke(t26281, NM(143), SITE(17399), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t26283 = ({ const Value t26282[] = {TX(1439)}; call(tone3_14962, undefined, t26282, uint32_t(1)); }); set(ctx_14944, NM(49), t26283, SITE(17400)); t26283; });
for (Walk t26284(listed({Value((-0.63)), Value(0.63)})); t26284.next();) { Value e_15169 = t26284.now();
{
(void)({ const Value t26285 = ctx_14944; invoke(t26285, NM(141), SITE(17401), nullptr, uint32_t(0)); });
(void)({ const Value t26286 = ctx_14944; ({ const Value t26287[] = {Value((0.68 * std::cos(num(e_15169)))), Value((0.68 * std::sin(num(e_15169)))), Value(0.024), Value(0.0), Value(G.TAU21_1140)}; invoke(t26286, NM(158), SITE(17402), t26287, uint32_t(5)); }); });
(void)({ const Value t26288 = ctx_14944; invoke(t26288, NM(143), SITE(17403), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t26289 = base9_14972; set(ctx_14944, NM(163), t26289, SITE(17404)); t26289; });
(void)({ const Value t26290 = ctx_14944; invoke(t26290, NM(61), SITE(17405), nullptr, uint32_t(0)); });
(void)({ const Value t26291 = TX(72); set(ctx_14944, NM(139), t26291, SITE(17406)); t26291; });
}
} else {
if (truthy(({ const Value t26292 = element(sp_15154, 3.0); truthy(t26292) ? t26292 : element(sp_15154, 4.0); }))) {
{
(void)({ const Value t26294 = ({ const Value t26293[] = {TX(1523)}; call(tone3_14962, undefined, t26293, uint32_t(1)); }); set(ctx_14944, NM(49), t26294, SITE(17407)); t26294; });
(void)({ const Value t26295 = ctx_14944; invoke(t26295, NM(141), SITE(17408), nullptr, uint32_t(0)); });
(void)({ const Value t26296 = ctx_14944; ({ const Value t26297[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.0), Value(G.TAU21_1140)}; invoke(t26296, NM(158), SITE(17409), t26297, uint32_t(5)); }); });
(void)({ const Value t26298 = ctx_14944; invoke(t26298, NM(143), SITE(17410), nullptr, uint32_t(0)); });
if (truthy(({ const Value t26299 = get(o_14949, NM(1016), SITE(17411)); !truthy(t26299) ? t26299 : get(ctx_14944, NM(1101), SITE(17412)); }))) {
{
(void)({ const Value t26300 = f1615((back4_15156 + 0.7), 0.8, ctx_14944); set(ctx_14944, NM(49), t26300, SITE(17413)); t26300; });
(void)({ const Value t26301 = ctx_14944; invoke(t26301, NM(143), SITE(17414), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t26303 = ({ const Value t26302[] = {TX(1524)}; call(tone3_14962, undefined, t26302, uint32_t(1)); }); set(ctx_14944, NM(49), t26303, SITE(17415)); t26303; });
(void)({ const Value t26304 = ctx_14944; invoke(t26304, NM(141), SITE(17416), nullptr, uint32_t(0)); });
(void)({ const Value t26305 = ctx_14944; ({ const Value t26306[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), Value(G.TAU21_1140)}; invoke(t26305, NM(158), SITE(17417), t26306, uint32_t(5)); }); });
(void)({ const Value t26307 = ctx_14944; invoke(t26307, NM(143), SITE(17418), nullptr, uint32_t(0)); });
(void)({ const Value t26308 = ctx_14944; invoke(t26308, NM(54), SITE(17419), nullptr, uint32_t(0)); });
(void)({ const Value t26309 = ctx_14944; ({ const Value t26310[] = {Value(back4_15156)}; invoke(t26309, NM(531), SITE(17420), t26310, uint32_t(1)); }); });
(void)({ const Value t26312 = ({ const Value t26311[] = {get(P14_14961, NM(515), SITE(17421))}; call(tone3_14962, undefined, t26311, uint32_t(1)); }); set(ctx_14944, NM(140), t26312, SITE(17422)); t26312; });
(void)({ const Value t26313 = TX(657); set(ctx_14944, NM(139), t26313, SITE(17423)); t26313; });
(void)({ const double t26314 = 0.24; set(ctx_14944, NM(144), Value(t26314), SITE(17424)); t26314; });
(void)({ const Value t26315 = ctx_14944; invoke(t26315, NM(141), SITE(17425), nullptr, uint32_t(0)); });
(void)({ const Value t26316 = ctx_14944; ({ const Value t26317[] = {Value(0.0), Value(0.0), Value(0.6), Value(2.55), Value(3.65)}; invoke(t26316, NM(158), SITE(17426), t26317, uint32_t(5)); }); });
(void)({ const Value t26318 = ctx_14944; invoke(t26318, NM(145), SITE(17427), nullptr, uint32_t(0)); });
(void)({ const Value t26319 = ctx_14944; invoke(t26319, NM(61), SITE(17428), nullptr, uint32_t(0)); });
(void)({ const Value t26320 = TX(72); set(ctx_14944, NM(139), t26320, SITE(17429)); t26320; });
}
}
}
}
Value g_15157 = ({ const Value t26321 = ctx_14944; ({ const Value t26322[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t26321, NM(244), SITE(17430), t26322, uint32_t(6)); }); });
(void)({ const Value t26323 = g_15157; ({ const Value t26324[] = {Value(0.0), ({ const Value t26325[] = {({ const Value t26326[] = {m3_15155, TX(1483), Value(0.3)}; call(G.mix4_1171, undefined, t26326, uint32_t(3)); })}; call(tone3_14962, undefined, t26325, uint32_t(1)); })}; invoke(t26323, NM(234), SITE(17431), t26324, uint32_t(2)); }); });
(void)({ const Value t26327 = g_15157; ({ const Value t26328[] = {Value(0.35), ({ const Value t26329[] = {m3_15155}; call(tone3_14962, undefined, t26329, uint32_t(1)); })}; invoke(t26327, NM(234), SITE(17432), t26328, uint32_t(2)); }); });
(void)({ const Value t26330 = g_15157; ({ const Value t26331[] = {Value(0.82), ({ const Value t26332[] = {({ const Value t26333[] = {m3_15155, TX(1483), Value(0.18)}; call(G.mix4_1171, undefined, t26333, uint32_t(3)); })}; call(tone3_14962, undefined, t26332, uint32_t(1)); })}; invoke(t26330, NM(234), SITE(17433), t26331, uint32_t(2)); }); });
(void)({ const Value t26334 = g_15157; ({ const Value t26335[] = {Value(0.93), ({ const Value t26336[] = {({ const Value t26337[] = {m3_15155, TX(259), Value(0.28)}; call(G.mix4_1171, undefined, t26337, uint32_t(3)); })}; call(tone3_14962, undefined, t26336, uint32_t(1)); })}; invoke(t26334, NM(234), SITE(17434), t26335, uint32_t(2)); }); });
(void)({ const Value t26338 = g_15157; ({ const Value t26339[] = {Value(1.0), ({ const Value t26340[] = {({ const Value t26341[] = {m3_15155, TX(1483), Value(0.4)}; call(G.mix4_1171, undefined, t26341, uint32_t(3)); })}; call(tone3_14962, undefined, t26340, uint32_t(1)); })}; invoke(t26338, NM(234), SITE(17435), t26339, uint32_t(2)); }); });
if (truthy(element(sp_15154, 4.0))) {
{
(void)({ const Value t26342 = g_15157; set(ctx_14944, NM(140), t26342, SITE(17436)); t26342; });
(void)({ const Value t26343 = TX(657); set(ctx_14944, NM(139), t26343, SITE(17437)); t26343; });
(void)({ const Value t26344 = element(sp_15154, 4.0); set(ctx_14944, NM(144), t26344, SITE(17438)); t26344; });
(void)({ const Value t26345 = ctx_14944; ({ const Value t26346[] = {element(sp_15154, 0.0)}; invoke(t26345, NM(145), SITE(17439), t26346, uint32_t(1)); }); });
(void)({ const double t26347 = 0.11; set(ctx_14944, NM(144), Value(t26347), SITE(17440)); t26347; });
(void)({ const Value t26348 = ctx_14944; invoke(t26348, NM(141), SITE(17441), nullptr, uint32_t(0)); });
(void)({ const Value t26349 = ctx_14944; ({ const Value t26350[] = {Value(0.0), Value(0.0), Value(0.945), Value(0.0), Value(G.TAU21_1140)}; invoke(t26349, NM(158), SITE(17442), t26350, uint32_t(5)); }); });
(void)({ const Value t26351 = ctx_14944; invoke(t26351, NM(145), SITE(17443), nullptr, uint32_t(0)); });
(void)({ const Value t26352 = TX(72); set(ctx_14944, NM(139), t26352, SITE(17444)); t26352; });
(void)({ const Value t26355 = ({ const Value t26353[] = {({ const Value t26354[] = {m3_15155, TX(1483), Value(0.25)}; call(G.mix4_1171, undefined, t26354, uint32_t(3)); })}; call(tone3_14962, undefined, t26353, uint32_t(1)); }); set(ctx_14944, NM(49), t26355, SITE(17445)); t26355; });
(void)({ const Value t26356 = ctx_14944; invoke(t26356, NM(141), SITE(17446), nullptr, uint32_t(0)); });
(void)({ const Value t26357 = ctx_14944; ({ const Value t26358[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.0), Value(G.TAU21_1140)}; invoke(t26357, NM(158), SITE(17447), t26358, uint32_t(5)); }); });
(void)({ const Value t26359 = ctx_14944; invoke(t26359, NM(143), SITE(17448), nullptr, uint32_t(0)); });
(void)({ const Value t26362 = ({ const Value t26360[] = {({ const Value t26361[] = {m3_15155, TX(1483), Value(0.7)}; call(G.mix4_1171, undefined, t26361, uint32_t(3)); })}; call(tone3_14962, undefined, t26360, uint32_t(1)); }); set(ctx_14944, NM(49), t26362, SITE(17449)); t26362; });
(void)({ const Value t26363 = ctx_14944; invoke(t26363, NM(141), SITE(17450), nullptr, uint32_t(0)); });
(void)({ const Value t26364 = ctx_14944; ({ const Value t26365[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.0), Value(G.TAU21_1140)}; invoke(t26364, NM(158), SITE(17451), t26365, uint32_t(5)); }); });
(void)({ const Value t26366 = ctx_14944; invoke(t26366, NM(143), SITE(17452), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t26367 = g_15157; set(ctx_14944, NM(49), t26367, SITE(17453)); t26367; });
if (truthy(element(sp_15154, 3.0))) {
{
(void)({ const Value t26368 = ctx_14944; ({ const Value t26369[] = {element(sp_15154, 3.0), TX(201)}; invoke(t26368, NM(143), SITE(17454), t26369, uint32_t(2)); }); });
if (truthy(({ const Value t26370 = get(o_14949, NM(1016), SITE(17455)); !truthy(t26370) ? t26370 : get(ctx_14944, NM(1101), SITE(17456)); }))) {
{
(void)({ const Value t26371 = ctx_14944; invoke(t26371, NM(54), SITE(17457), nullptr, uint32_t(0)); });
(void)({ const Value t26372 = ctx_14944; invoke(t26372, NM(141), SITE(17458), nullptr, uint32_t(0)); });
(void)({ const Value t26373 = ctx_14944; ({ const Value t26374[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU21_1140)}; invoke(t26373, NM(158), SITE(17459), t26374, uint32_t(5)); }); });
double hub2_15170 = (truthy(get(sp_15154, NM(1051), SITE(17460))) ? 0.1 : 0.3);
(void)({ const Value t26375 = ctx_14944; ({ const Value t26376[] = {Value(hub2_15170), Value(0.0)}; invoke(t26375, NM(148), SITE(17461), t26376, uint32_t(2)); }); });
(void)({ const Value t26377 = ctx_14944; ({ const Value t26378[] = {Value(0.0), Value(0.0), Value(hub2_15170), Value(0.0), Value(G.TAU21_1140)}; invoke(t26377, NM(158), SITE(17462), t26378, uint32_t(5)); }); });
(void)({ const Value t26379 = ctx_14944; ({ const Value t26380[] = {TX(201)}; invoke(t26379, NM(262), SITE(17463), t26380, uint32_t(1)); }); });
(void)({ const Value t26383 = f1615(back4_15156, ({ Value t26382 = ({ const Value t26381[] = {m3_15155}; call(G.lumOf_1179, undefined, t26381, uint32_t(1)); }); (num(t26382) * (truthy(get(sp_15154, NM(1051), SITE(17464))) ? 0.6 : 1.0)); }), ctx_14944); set(ctx_14944, NM(49), t26383, SITE(17465)); t26383; });
(void)({ const Value t26384 = ctx_14944; ({ const Value t26385[] = {element(sp_15154, 3.0), TX(201)}; invoke(t26384, NM(143), SITE(17466), t26385, uint32_t(2)); }); });
(void)({ const Value t26386 = ctx_14944; invoke(t26386, NM(61), SITE(17467), nullptr, uint32_t(0)); });
}
}
if (truthy(get(sp_15154, NM(1051), SITE(17468)))) {
{
Value S37_15171 = get(sp_15154, NM(1051), SITE(17469)); Value up6_15173 = listed({Value(std::sin(back4_15156)), Value(std::cos(back4_15156))});
if (equal(lv_14957, Value(2.0))) {
{
(void)({ const Value t26387 = ctx_14944; invoke(t26387, NM(54), SITE(17470), nullptr, uint32_t(0)); });
(void)({ const Value t26388 = ctx_14944; ({ const Value t26389[] = {element(sp_15154, 3.0), TX(201)}; invoke(t26388, NM(262), SITE(17471), t26389, uint32_t(2)); }); });
(void)({ const Value t26392 = ({ const Value t26390[] = {({ const Value t26391[] = {m3_15155, TX(1483), Value(0.62)}; call(G.mix4_1171, undefined, t26391, uint32_t(3)); })}; call(tone3_14962, undefined, t26390, uint32_t(1)); }); set(ctx_14944, NM(140), t26392, SITE(17472)); t26392; });
for (Walk t26393(listed({listed({Value(0.05), Value(0.16)}), listed({Value(0.028), Value(0.26)}), listed({Value(0.012), Value(0.5)})})); t26393.next();) { const Value t26394 = listOf(t26393.now()); Value w_15186 = element(t26394, 0.0); Value v_15187 = element(t26394, 1.0);
{
(void)({ const Value t26395 = w_15186; set(ctx_14944, NM(144), t26395, SITE(17473)); t26395; });
(void)({ const double t26396 = ((num(base9_14972) * fin2_14959) * num(v_15187)); set(ctx_14944, NM(163), Value(t26396), SITE(17474)); t26396; });
(void)({ const Value t26397 = ctx_14944; ({ const Value t26398[] = {element(sp_15154, 0.0)}; invoke(t26397, NM(145), SITE(17475), t26398, uint32_t(1)); }); });
}
}
(void)({ const double t26399 = (num(base9_14972) * fin2_14959); set(ctx_14944, NM(163), Value(t26399), SITE(17476)); t26399; });
for (Walk t26400(listed({listed({Value(0.91), Value(0.04), TX(1525), Value(0.62)}), listed({Value(0.932), Value(0.012), TX(205), Value(0.6)}), listed({Value(0.862), Value(0.044), TX(259), Value(0.26)}), listed({Value(0.828), Value(0.016), TX(205), Value(0.55)}), listed({Value(0.968), Value(0.045), TX(259), Value(0.45)}), listed({Value(0.994), Value(0.012), TX(1525), Value(0.6)})})); t26400.next();) { const Value t26401 = listOf(t26400.now()); Value R4_15188 = element(t26401, 0.0); Value w_15189 = element(t26401, 1.0); Value h4_15190 = element(t26401, 2.0); Value v_15191 = element(t26401, 3.0);
{
(void)({ const Value t26402 = ctx_14944; invoke(t26402, NM(141), SITE(17477), nullptr, uint32_t(0)); });
{ double k2_15192 = 0.0;
for (; (k2_15192 < 5.0); (k2_15192 = (k2_15192 + 1.0))) {
{
double t_15193 = ({ double t26405 = ((G.TAU21_1140 / 4.0) - (back4_15156 * 0.0)); (t26405 + (({ double t26404 = k2_15192; (t26404 * G.TAU21_1140); }) / 5.0)); }); double e_15194 = 0.0;
(void)({ const Value t26406 = ctx_14944; ({ const Value t26407[] = {Value((num(R4_15188) * std::cos((t_15193 + e_15194)))), Value((num(R4_15188) * std::sin((t_15193 + e_15194))))}; invoke(t26406, NM(148), SITE(17478), t26407, uint32_t(2)); }); });
(void)({ const Value t26408 = ctx_14944; ({ const Value t26409[] = {Value(0.0), Value(0.0), R4_15188, Value((t_15193 + e_15194)), Value(((t_15193 + (G.TAU21_1140 / 5.0)) - e_15194))}; invoke(t26408, NM(158), SITE(17479), t26409, uint32_t(5)); }); });
}
} }
(void)({ const Value t26411 = ({ const Value t26410[] = {h4_15190}; call(tone3_14962, undefined, t26410, uint32_t(1)); }); set(ctx_14944, NM(140), t26411, SITE(17480)); t26411; });
(void)({ const Value t26412 = w_15189; set(ctx_14944, NM(144), t26412, SITE(17481)); t26412; });
(void)({ const Value t26413 = TX(657); set(ctx_14944, NM(139), t26413, SITE(17482)); t26413; });
(void)({ const double t26414 = ((num(base9_14972) * fin2_14959) * num(v_15191)); set(ctx_14944, NM(163), Value(t26414), SITE(17483)); t26414; });
(void)({ const Value t26415 = ctx_14944; invoke(t26415, NM(145), SITE(17484), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t26416 = TX(72); set(ctx_14944, NM(139), t26416, SITE(17485)); t26416; });
(void)({ const Value t26417 = ctx_14944; invoke(t26417, NM(61), SITE(17486), nullptr, uint32_t(0)); });
(void)({ const double t26418 = (num(base9_14972) * fin2_14959); set(ctx_14944, NM(163), Value(t26418), SITE(17487)); t26418; });
(void)({ const Value t26419 = g_15157; set(ctx_14944, NM(49), t26419, SITE(17488)); t26419; });
(void)({ const Value t26420 = ctx_14944; ({ const Value t26421[] = {get(S37_15171, NM(1048), SITE(17489))}; invoke(t26420, NM(143), SITE(17490), t26421, uint32_t(1)); }); });
if (truthy(get(ctx_14944, NM(1101), SITE(17491)))) {
{
(void)({ const Value t26423 = f1615(back4_15156, (num(({ const Value t26422[] = {m3_15155}; call(G.lumOf_1179, undefined, t26422, uint32_t(1)); })) * 0.6), ctx_14944); set(ctx_14944, NM(49), t26423, SITE(17492)); t26423; });
(void)({ const Value t26424 = ctx_14944; ({ const Value t26425[] = {get(S37_15171, NM(1048), SITE(17493))}; invoke(t26424, NM(143), SITE(17494), t26425, uint32_t(1)); }); });
}
}
(void)({ const double t26426 = 0.012; set(ctx_14944, NM(144), Value(t26426), SITE(17495)); t26426; });
(void)({ const Value t26429 = ({ const Value t26427[] = {({ const Value t26428[] = {m3_15155, TX(1483), Value(0.6)}; call(G.mix4_1171, undefined, t26428, uint32_t(3)); })}; call(tone3_14962, undefined, t26427, uint32_t(1)); }); set(ctx_14944, NM(140), t26429, SITE(17496)); t26429; });
(void)({ const double t26430 = ((num(base9_14972) * fin2_14959) * 0.6); set(ctx_14944, NM(163), Value(t26430), SITE(17497)); t26430; });
(void)({ const Value t26431 = ctx_14944; ({ const Value t26432[] = {get(S37_15171, NM(1050), SITE(17498))}; invoke(t26431, NM(145), SITE(17499), t26432, uint32_t(1)); }); });
for (Walk t26433(listed({listed({Value(0.042), TX(259), Value(0.2)}), listed({Value(0.013), TX(259), Value(0.55)})})); t26433.next();) { const Value t26434 = listOf(t26433.now()); Value w_15195 = element(t26434, 0.0); Value h4_15196 = element(t26434, 1.0); Value v_15197 = element(t26434, 2.0);
{
(void)({ const Value t26435 = w_15195; set(ctx_14944, NM(144), t26435, SITE(17500)); t26435; });
(void)({ const Value t26437 = ({ const Value t26436[] = {h4_15196}; call(tone3_14962, undefined, t26436, uint32_t(1)); }); set(ctx_14944, NM(140), t26437, SITE(17501)); t26437; });
(void)({ const double t26438 = ((num(base9_14972) * fin2_14959) * num(v_15197)); set(ctx_14944, NM(163), Value(t26438), SITE(17502)); t26438; });
(void)({ const Value t26439 = ctx_14944; ({ const Value t26440[] = {get(S37_15171, NM(1049), SITE(17503))}; invoke(t26439, NM(145), SITE(17504), t26440, uint32_t(1)); }); });
}
}
(void)({ const Value t26442 = ({ const Value t26441[] = {TX(205)}; call(tone3_14962, undefined, t26441, uint32_t(1)); }); set(ctx_14944, NM(140), t26442, SITE(17505)); t26442; });
(void)({ const double t26443 = 0.036; set(ctx_14944, NM(144), Value(t26443), SITE(17506)); t26443; });
(void)({ const double t26444 = ((num(base9_14972) * fin2_14959) * 0.3); set(ctx_14944, NM(163), Value(t26444), SITE(17507)); t26444; });
(void)({ const Value t26445 = ctx_14944; invoke(t26445, NM(141), SITE(17508), nullptr, uint32_t(0)); });
{ double k2_15198 = 0.0;
for (; (k2_15198 < 5.0); (k2_15198 = (k2_15198 + 1.0))) {
{
double t_15199 = ({ double t26448 = (G.TAU21_1140 / 4.0); (t26448 + (({ double t26447 = k2_15198; (t26447 * G.TAU21_1140); }) / 5.0)); });
(void)({ const Value t26449 = ctx_14944; ({ const Value t26450[] = {Value((0.36 * std::cos(t_15199))), Value((0.36 * std::sin(t_15199)))}; invoke(t26449, NM(148), SITE(17509), t26450, uint32_t(2)); }); });
(void)({ const Value t26451 = ctx_14944; ({ const Value t26452[] = {Value((0.21 * std::cos(t_15199))), Value((0.21 * std::sin(t_15199)))}; invoke(t26451, NM(147), SITE(17510), t26452, uint32_t(2)); }); });
}
} }
(void)({ const Value t26453 = ctx_14944; invoke(t26453, NM(145), SITE(17511), nullptr, uint32_t(0)); });
}
}
const Value t26454 = listOf(get(S37_15171, NM(1103), SITE(17512))); Value N8_15174 = element(t26454, 0.0); Value R3_15175 = element(t26454, 1.0); Value size3_15176 = element(t26454, 2.0); Value from3_15177 = element(t26454, 3.0);
(void)({ const double t26455 = (num(base9_14972) * (equal(lv_14957, Value(2.0)) ? fin2_14959 : 0.6)); set(ctx_14944, NM(163), Value(t26455), SITE(17513)); t26455; });
{ double k2_15200 = 0.0;
for (; less(Value(k2_15200), N8_15174, 0); (k2_15200 = (k2_15200 + 1.0))) {
{
double t_15201 = (({ Value t26457 = add(from3_15177, Value(((k2_15200 * 360.0) / num(N8_15174)))); (num(t26457) * G.TAU21_1140); }) / 360.0); double x2_15202 = ((num(R3_15175) / 100.0) * std::cos(t_15201)); double y2_15203 = ((num(R3_15175) / 100.0) * std::sin(t_15201)); double z_15204 = (num(size3_15176) / 100.0);
(void)({ const Value t26458 = ctx_14944; invoke(t26458, NM(141), SITE(17514), nullptr, uint32_t(0)); });
(void)({ const Value t26459 = ctx_14944; ({ const Value t26460[] = {Value(x2_15202), Value(y2_15203), Value((z_15204 * 1.25)), Value(0.0), Value(G.TAU21_1140)}; invoke(t26459, NM(158), SITE(17515), t26460, uint32_t(5)); }); });
(void)({ const Value t26462 = ({ const Value t26461[] = {TX(1526)}; call(tone3_14962, undefined, t26461, uint32_t(1)); }); set(ctx_14944, NM(49), t26462, SITE(17516)); t26462; });
(void)({ const Value t26463 = ctx_14944; invoke(t26463, NM(143), SITE(17517), nullptr, uint32_t(0)); });
(void)({ const Value t26464 = ctx_14944; invoke(t26464, NM(141), SITE(17518), nullptr, uint32_t(0)); });
(void)({ const Value t26465 = ctx_14944; ({ const Value t26466[] = {Value(x2_15202), Value(y2_15203), Value((z_15204 * 0.86)), Value(0.0), Value(G.TAU21_1140)}; invoke(t26465, NM(158), SITE(17519), t26466, uint32_t(5)); }); });
(void)({ const Value t26469 = ({ double t26467 = (x2_15202 + ((num(element(up6_15173, 0.0)) * z_15204) * 0.3)); double t26468 = (y2_15203 + ((num(element(up6_15173, 1.0)) * z_15204) * 0.3)); f1621(t26467, t26468, z_15204, listed({listed({Value(0.0), TX(1527)}), listed({Value(0.55), TX(1528)}), listed({Value(1.0), TX(1529)})}), ctx_14944, tone3_14962); }); set(ctx_14944, NM(49), t26469, SITE(17520)); t26469; });
(void)({ const Value t26470 = ctx_14944; invoke(t26470, NM(143), SITE(17521), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t26471 = base9_14972; set(ctx_14944, NM(163), t26471, SITE(17522)); t26471; });
double c2_15178 = (num(element(get(S37_15171, NM(570), SITE(17523)), 0.0)) / 100.0);
(void)({ const Value t26472 = ctx_14944; invoke(t26472, NM(141), SITE(17524), nullptr, uint32_t(0)); });
(void)({ const Value t26473 = ctx_14944; ({ const Value t26474[] = {Value(0.0), Value(0.0), Value((c2_15178 * 1.12)), Value(0.0), Value(G.TAU21_1140)}; invoke(t26473, NM(158), SITE(17525), t26474, uint32_t(5)); }); });
(void)({ const Value t26477 = ({ const Value t26475[] = {({ const Value t26476[] = {m3_15155, TX(1483), Value(0.55)}; call(G.mix4_1171, undefined, t26476, uint32_t(3)); })}; call(tone3_14962, undefined, t26475, uint32_t(1)); }); set(ctx_14944, NM(49), t26477, SITE(17526)); t26477; });
(void)({ const Value t26478 = ctx_14944; invoke(t26478, NM(143), SITE(17527), nullptr, uint32_t(0)); });
(void)({ const Value t26479 = ctx_14944; invoke(t26479, NM(141), SITE(17528), nullptr, uint32_t(0)); });
(void)({ const Value t26480 = ctx_14944; ({ const Value t26481[] = {Value(0.0), Value(0.0), Value(c2_15178), Value(0.0), Value(G.TAU21_1140)}; invoke(t26480, NM(158), SITE(17529), t26481, uint32_t(5)); }); });
(void)({ const Value t26486 = ({ double t26484 = ((num(element(up6_15173, 0.0)) * c2_15178) * 0.4); double t26485 = ((num(element(up6_15173, 1.0)) * c2_15178) * 0.4); f1621(t26484, t26485, (c2_15178 * 1.5), listed({listed({Value(0.0), ({ const Value t26482[] = {element(get(S37_15171, NM(570), SITE(17530)), 1.0), TX(259), Value(0.25)}; call(G.mix4_1171, undefined, t26482, uint32_t(3)); })}), listed({Value(0.6), element(get(S37_15171, NM(570), SITE(17531)), 1.0)}), listed({Value(1.0), ({ const Value t26483[] = {element(get(S37_15171, NM(570), SITE(17532)), 1.0), TX(1483), Value(0.3)}; call(G.mix4_1171, undefined, t26483, uint32_t(3)); })})}), ctx_14944, tone3_14962); }); set(ctx_14944, NM(49), t26486, SITE(17533)); t26486; });
(void)({ const Value t26487 = ctx_14944; invoke(t26487, NM(143), SITE(17534), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t26488 = ctx_14944; invoke(t26488, NM(141), SITE(17535), nullptr, uint32_t(0)); });
(void)({ const Value t26489 = ctx_14944; ({ const Value t26490[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU21_1140)}; invoke(t26489, NM(158), SITE(17536), t26490, uint32_t(5)); }); });
(void)({ const Value t26491 = ctx_14944; invoke(t26491, NM(143), SITE(17537), nullptr, uint32_t(0)); });
if (less(element(sp_15154, 2.0), Value(2.0), 0)) {
{
(void)({ const Value t26492 = G.VOID_1145; set(ctx_14944, NM(49), t26492, SITE(17538)); t26492; });
(void)({ const Value t26493 = ctx_14944; ({ const Value t26494[] = {element(sp_15154, 0.0)}; invoke(t26493, NM(143), SITE(17539), t26494, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// metal_ 42795
Value f1635(Value P14_14961) { 
return get(P14_14961, NM(192), SITE(17673));
}
// halo 45478
Value f1688(Value K_16123, double a2_16124) { Globals& G = *now_; 
const Value t28322 = K_16123; needObject(t28322); Value c2_16125 = get(t28322, NM(110), SITE(18474)); Value css11_16126 = get(t28322, NM(198), SITE(18475)); Value L3_16127 = get(t28322, NM(154), SITE(18476)); Value yh_16128 = get(t28322, NM(587), SITE(18477)); Value f3_16129 = get(t28322, NM(166), SITE(18478)); Value sunX_16130 = get(t28322, NM(595), SITE(18479)); Value sunEl_16131 = get(t28322, NM(297), SITE(18480)); Value sky2_16132 = get(t28322, NM(295), SITE(18481)); Value w_16133 = get(t28322, NM(30), SITE(18482)); Value box10_16134 = get(t28322, NM(212), SITE(18483)); double on13_16135 = ({ double t28327 = ({ double t28325 = (a2_16124 * num(({ const Value t28323[] = {sunEl_16131, Value(2.0), Value(9.0)}; call(G.ease_28, undefined, t28323, uint32_t(3)); }))); (t28325 * (1.0 - num(({ const Value t28324[] = {sunEl_16131, Value(50.0), Value(62.0)}; call(G.ease_28, undefined, t28324, uint32_t(3)); })))); }); (t28327 * (1.0 - (0.4 * num(({ const Value t28326[] = {get(get(K_16123, NM(102), SITE(18484)), NM(171), SITE(18485)), Value(0.5), Value(1.0)}; call(G.ease_28, undefined, t28326, uint32_t(3)); }))))); });
if ((on13_16135 < 0.02)) {
return undefined;
}
double Y_16136 = (num(yh_16128) - (num(f3_16129) * std::tan(Jmin(1.2, num(get(get(sky2_16132, NM(230), SITE(18486)), NM(298), SITE(18487))))))); double R3_16137 = ({ double t28328 = (num(f3_16129) * std::tan((22.0 * G.RAD4_1257))); (t28328 * (1.0 + (0.1 * Jmin(1.0, num(get(get(sky2_16132, NM(230), SITE(18488)), NM(298), SITE(18489))))))); });
if (((({ Value t28329 = add(sunX_16130, Value((R3_16137 * 1.2))); less(t28329, get(box10_16134, NM(0), SITE(18490)), 0); }) || ({ double t28330 = (num(sunX_16130) - (R3_16137 * 1.2)); less(Value(t28330), add(get(box10_16134, NM(0), SITE(18491)), w_16133), 1); })) || less(Value((Y_16136 + (R3_16137 * 1.2))), get(box10_16134, NM(33), SITE(18492)), 0))) {
return undefined;
}
Value g_16138 = ({ const Value t28331 = c2_16125; ({ const Value t28332[] = {sunX_16130, Value(Y_16136), Value((R3_16137 * 0.62)), sunX_16130, Value(Y_16136), Value((R3_16137 * 1.3))}; invoke(t28331, NM(244), SITE(18493), t28332, uint32_t(6)); }); }); Value q2_16139 = ({ const Value t28333 = K_16123; ({ const Value t28334[] = {({ const Value t28335 = L3_16127; ({ const Value t28336[] = {Value(0.0), Value(25.0)}; invoke(t28335, NM(295), SITE(18494), t28336, uint32_t(2)); }); }), listed({Value(240.0), Value(238.0), Value(230.0)}), Value(0.62)}; invoke(t28333, NM(199), SITE(18495), t28334, uint32_t(3)); }); });
for (Walk t28337(listed({listed({Value(0.0), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.0)}), listed({Value(0.45), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.09)}), listed({Value(0.53), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.07)}), listed({Value(0.565), ({ const Value t28339 = K_16123; ({ const Value t28340[] = {q2_16139, listed({Value(226.0), Value(160.0), Value(130.0)}), Value(0.45)}; invoke(t28339, NM(199), SITE(18496), t28340, uint32_t(3)); }); }), Value(0.2)}), listed({Value(0.61), q2_16139, Value(0.24)}), listed({Value(0.68), q2_16139, Value(0.11)}), listed({Value(1.0), q2_16139, Value(0.0)})})); t28337.next();) { const Value t28338 = listOf(t28337.now()); Value u_16140 = element(t28338, 0.0); Value col_16141 = element(t28338, 1.0); Value v_16142 = element(t28338, 2.0);
(void)({ const Value t28341 = g_16138; ({ const Value t28342[] = {u_16140, ({ const Value t28343[] = {col_16141, Value((num(v_16142) * on13_16135))}; call(css11_16126, undefined, t28343, uint32_t(2)); })}; invoke(t28341, NM(234), SITE(18497), t28342, uint32_t(2)); }); });
}
(void)({ const Value t28344 = g_16138; set(c2_16125, NM(49), t28344, SITE(18498)); t28344; });
(void)({ const Value t28345 = c2_16125; invoke(t28345, NM(141), SITE(18499), nullptr, uint32_t(0)); });
(void)({ const Value t28346 = c2_16125; ({ const Value t28347[] = {sunX_16130, Value(Y_16136), Value((R3_16137 * 1.3)), Value(0.0), Value(G.TAU24_1256)}; invoke(t28346, NM(158), SITE(18500), t28347, uint32_t(5)); }); });
(void)({ const Value t28348 = c2_16125; ({ const Value t28349[] = {sunX_16130, Value(Y_16136), Value((R3_16137 * 0.62)), Value(G.TAU24_1256), Value(0.0), Value(true)}; invoke(t28348, NM(158), SITE(18501), t28349, uint32_t(6)); }); });
(void)({ const Value t28350 = c2_16125; invoke(t28350, NM(143), SITE(18502), nullptr, uint32_t(0)); });
return undefined;
}
// function 50057
Value w1807(const Call& c) { (void)c;   const Value z_16982 = c.fn->held_()[0]; const Value e_16981 = c.fn->held_()[1];  Value X_16984 = c[0]; 
return add(add(({ const Value t29933[] = {X_16984}; call(z_16982, undefined, t29933, uint32_t(1)); }), e_16981), Value(0.3));
}
// lights 50377
Value f1877(Value K_17308, Value time_17309) { Globals& G = *now_; 
Value out9_17310 = Value(array()); const Value t30410 = K_17308; needObject(t30410); Value c2_17311 = get(t30410, NM(110), SITE(19773)); Value PX_17312 = get(t30410, NM(268), SITE(19774)); Value PY_17313 = get(t30410, NM(269), SITE(19775)); Value world_17314 = get(t30410, NM(101), SITE(19776)); Value css11_17315 = get(t30410, NM(198), SITE(19777)); Value mixc14_17316 = get(t30410, NM(199), SITE(19778)); Value L3_17317 = get(t30410, NM(154), SITE(19779)); Value near13_17318 = get(t30410, NM(183), SITE(19780)); Value f3_17319 = get(t30410, NM(166), SITE(19781)); Value dz_17320 = get(t30410, NM(257), SITE(19782)); Value BLACK22_17321 = get(t30410, NM(1006), SITE(19783)); Value box10_17322 = get(t30410, NM(212), SITE(19784)); Value right_17323 = get(t30410, NM(272), SITE(19785)); Value smear_17324 = get(t30410, NM(349), SITE(19786)); Value kind3_17325 = ({ const Value t30416 = ({ const Value t30415 = ({ Value t30412; t30412 = ({ const Value t30413 = get(get(world_17314, NM(63), SITE(19787)), NM(26), SITE(19788)); if (t30413.none()) goto L30411; get(t30413, NM(9), SITE(19789)); }); L30411: t30412; }); truthy(t30415) ? t30415 : ({ Value t30414 = made(SHAPE(333), {TX(1738), TX(1738), TX(150), TX(1738)}); element(t30414, get(get(world_17314, NM(63), SITE(19790)), NM(1), SITE(19791))); }); }); truthy(t30416) ? t30416 : TX(1324); });
for (Walk t30417(near13_17318); t30417.next();) { Value i_17326 = t30417.now();
{
if (!equal(get(i_17326, NM(9), SITE(19792)), TX(189))) {
continue;
}
Value q2_17327 = ({ const Value t30418 = world_17314; ({ const Value t30419[] = {get(i_17326, NM(64), SITE(19793))}; invoke(t30418, NM(98), SITE(19794), t30419, uint32_t(1)); }); }); Value zf_17328 = add(({ const Value t30420[] = {q2_17327}; call(G.farOf_43, undefined, t30420, uint32_t(1)); }), Value(0.9)); double zn_17329 = (num(({ const Value t30421[] = {q2_17327}; call(G.nearOf_42, undefined, t30421, uint32_t(1)); })) - 0.7);
if ((({ Value t30423 = ({ const Value t30422[] = {add(get(i_17326, NM(64), SITE(19795)), Value(14.0)), zf_17328}; call(PX_17312, undefined, t30422, uint32_t(2)); }); less(t30423, Value((num(get(box10_17322, NM(0), SITE(19796))) - 60.0)), 0); }) || ({ Value t30425 = ({ const Value t30424[] = {Value((num(get(i_17326, NM(64), SITE(19797))) - 14.0)), zf_17328}; call(PX_17312, undefined, t30424, uint32_t(2)); }); less(t30425, add(right_17323, Value(60.0)), 1); }))) {
continue;
}
const Value t30426 = listOf(f15(i_17326, time_17309, get(world_17314, NM(63), SITE(19798)))); Value now4_17330 = element(t30426, 0.0);

if (equal(kind3_17325, TX(1324))) {
{
(void)f1879(zf_17328, Value((num(get(i_17326, NM(64), SITE(19799))) - 9.0)), 3.0, 0.0, out9_17310, f3_17319, dz_17320, PX_17312, PY_17313, world_17314, mixc14_17316, L3_17317, kind3_17325, smear_17324, css11_17315, c2_17311, BLACK22_17321, now4_17330);
(void)f1879(Value(zn_17329), Value((num(get(i_17326, NM(64), SITE(19800))) - 9.4)), 3.0, 0.0, out9_17310, f3_17319, dz_17320, PX_17312, PY_17313, world_17314, mixc14_17316, L3_17317, kind3_17325, smear_17324, css11_17315, c2_17311, BLACK22_17321, now4_17330);
}
} else {
{
(void)f1879(zf_17328, add(get(i_17326, NM(64), SITE(19801)), Value(9.0)), 5.2, (-2.4), out9_17310, f3_17319, dz_17320, PX_17312, PY_17313, world_17314, mixc14_17316, L3_17317, kind3_17325, smear_17324, css11_17315, c2_17311, BLACK22_17321, now4_17330);
(void)f1879(Value(zn_17329), Value((num(get(i_17326, NM(64), SITE(19802))) - 10.0)), 3.0, 0.0, out9_17310, f3_17319, dz_17320, PX_17312, PY_17313, world_17314, mixc14_17316, L3_17317, kind3_17325, smear_17324, css11_17315, c2_17311, BLACK22_17321, now4_17330);
}
}
}
}
return out9_17310;
}
// h4 51900
Value f1923(double q2_17910, Value world_17901, double n3_17906) { Globals& G = *now_; 
return ({ const Value t31514[] = {get(world_17901, NM(86), SITE(20287)), Value(q2_17910), Value(n3_17906)}; call(G.hash_29, undefined, t31514, uint32_t(3)); });
}
// top2 52281
Value f1929(double up6_18211, double sh3_18212, Box* c2_17911, Value P15_18195, double Y2_18190, double nn_18194, double q2_18192, Value world_17913, Box* i_18186) { 
(void)({ const Value t32957 = c2_17911->v; ({ const Value t32958[] = {add(element(P15_18195, 0.0), Value(sh3_18212)), Value(Y2_18190)}; invoke(t32957, NM(148), SITE(21331), t32958, uint32_t(2)); }); });
double y02_18213 = Y2_18190;
{ double j_18214 = 1.0;
for (; (j_18214 <= nn_18194); (j_18214 = (j_18214 + 1.0))) {
{
double u_18215 = ((j_18214 - 0.5) / nn_18194); double env_18216 = Jpow(std::sin((M_PI * u_18215)), 0.7); double hj_18217 = (((q2_18192 * env_18216) * (0.5 + (1.15 * num(f1928((30.0 + j_18214), world_17913, i_18186))))) * up6_18211); double y12_18218 = ((j_18214 == nn_18194) ? Y2_18190 : (Y2_18190 - ({ double t32960 = ((q2_18192 * up6_18211) * Jpow(std::sin(((M_PI * j_18214) / nn_18194)), 0.8)); (t32960 * (0.28 + (0.4 * num(f1928((50.0 + j_18214), world_17913, i_18186))))); }))); Value a3_18219 = add(element(P15_18195, (j_18214 - 1.0)), Value(sh3_18212)); Value b1_18220 = add(element(P15_18195, j_18214), Value(sh3_18212)); double yt_18221 = (Jmin(y02_18213, y12_18218) - (hj_18217 * 0.62));
(void)({ const Value t32961 = c2_17911->v; ({ const Value t32962[] = {Value((num(a3_18219) - ((num(b1_18220) - num(a3_18219)) * 0.06))), Value(yt_18221), add(b1_18220, Value(((num(b1_18220) - num(a3_18219)) * 0.06))), Value(yt_18221), b1_18220, Value(y12_18218)}; invoke(t32961, NM(340), SITE(21332), t32962, uint32_t(6)); }); });
(void)(y02_18213 = y12_18218);
}
} }
return undefined;
}
// hi 52945
Value f1954(Value X_18431, double dx_18422, double i0_18419, double N8_18420, Box* Y_18067) { Globals& G = *now_; 
Value j_18432 = ({ const Value t33489[] = {Value(((num(X_18431) / dx_18422) - i0_18419)), Value(0.0), Value((N8_18420 - 1.0))}; call(G.clamp_25, undefined, t33489, uint32_t(3)); });
return element(Y_18067->v, double(i32(num(j_18432)) | i32(0.0)));
}
// side7 55548
Value f2147(Value X_19814, double e_19815, Box* c2_17911, Value box10_17912, Box* right_17946, double y_19812, Box* PX_17947, Value zt_19810, Box* PY_17948, Value world_17913, double zl_19811, Box* bot_17945, Box* carX_17942, Box* s2_17934, Box* f3_17932, Box* dz_17924, Box* yh_17944, Box* H0_17941) { 
(void)({ const Value t37703 = c2_17911->v; ({ const Value t37704[] = {((e_19815 < 0.0) ? Value((num(get(box10_17912, NM(0), SITE(24068))) - 9.0)) : add(right_17946->v, Value(9.0))), Value(y_19812)}; invoke(t37703, NM(148), SITE(24069), t37704, uint32_t(2)); }); });
(void)({ const Value t37705 = c2_17911->v; ({ const Value t37706[] = {f2154(X_19814, zt_19810, carX_17942, s2_17934, f3_17932, dz_17924), Value(y_19812)}; invoke(t37705, NM(147), SITE(24070), t37706, uint32_t(2)); }); });
(void)({ const Value t37707 = c2_17911->v; ({ const Value t37708[] = {f2154(X_19814, zt_19810, carX_17942, s2_17934, f3_17932, dz_17924), Value(f2155(({ const Value t37709 = world_17913; ({ const Value t37710[] = {X_19814}; invoke(t37709, NM(344), SITE(24071), t37710, uint32_t(1)); }); }), zt_19810, yh_17944, H0_17941, f3_17932, dz_17924))}; invoke(t37707, NM(147), SITE(24072), t37708, uint32_t(2)); }); });
(void)({ const Value t37711 = c2_17911->v; ({ const Value t37712[] = {f2154(X_19814, Value(zl_19811), carX_17942, s2_17934, f3_17932, dz_17924), Value(f2155(({ const Value t37713 = world_17913; ({ const Value t37714[] = {X_19814}; invoke(t37713, NM(344), SITE(24073), t37714, uint32_t(1)); }); }), Value(zl_19811), yh_17944, H0_17941, f3_17932, dz_17924))}; invoke(t37711, NM(147), SITE(24074), t37712, uint32_t(2)); }); });
(void)({ const Value t37715 = c2_17911->v; ({ const Value t37716[] = {f2154(X_19814, Value(zl_19811), carX_17942, s2_17934, f3_17932, dz_17924), add(bot_17945->v, Value(9.0))}; invoke(t37715, NM(147), SITE(24075), t37716, uint32_t(2)); }); });
(void)({ const Value t37717 = c2_17911->v; ({ const Value t37718[] = {((e_19815 < 0.0) ? Value((num(get(box10_17912, NM(0), SITE(24076))) - 9.0)) : add(right_17946->v, Value(9.0))), add(bot_17945->v, Value(9.0))}; invoke(t37717, NM(147), SITE(24077), t37718, uint32_t(2)); }); });
(void)({ const Value t37719 = c2_17911->v; invoke(t37719, NM(146), SITE(24078), nullptr, uint32_t(0)); });
return undefined;
}
// wetter 52689
Value f2230(Value k2_20223, Value R3_20181, Box* land_17929, Box* n3_20175, Box* f3_17932, double i0_20178, Value R22_20211, double u2_20215, double q2_20216) { 
return ({ const Value t38103 = f2228(k2_20223, R3_20181, land_17929, n3_20175, f3_17932, i0_20178); truthy(t38103) ? t38103 : f2229(k2_20223, R22_20211, land_17929, n3_20175, f3_17932, u2_20215, q2_20216); });
}
Value w2230(const Call& c) { (void)c; const Value R3_20181 = c.fn->held_()[0]; Box* land_17929 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_20175 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_17932 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_20178 = num(c.fn->held_()[4]); const Value R22_20211 = c.fn->held_()[5]; const double u2_20215 = num(c.fn->held_()[6]); const double q2_20216 = num(c.fn->held_()[7]); return Value(f2230(c[0], R3_20181, land_17929, n3_20175, f3_17932, i0_20178, R22_20211, u2_20215, q2_20216)); }
// rigTrailer 59071
bool f2326(Value K_20757, Value o_20758, Value z_20759, Value H6_20760) { Globals& G = *now_; 
Value q2_20761 = ({ Value t39025 = G.RIG_1754; element(t39025, get(o_20758, NM(117), SITE(25017))); });
if (!truthy(q2_20761)) {
return false;
}
(void)f2324(K_20757, o_20758, z_20759, H6_20760, 1.0, Value(function(w2327, "", 3, {o_20758, q2_20761, K_20757, z_20759}, 2)));
return true;
}
Value w2326(const Call& c) { (void)c;  return Value(f2326(c[0], c[1], c[2], c[3])); }
// at14 59302
Value f2347(Value x_20945, Value Y_20923, Value x02_20920, Value SP_20922, Value N8_20919) { Globals& G = *now_; 
return element(Y_20923, ({ const Value t39432[] = {Value(Jround(((num(x_20945) - num(x02_20920)) / num(SP_20922)))), Value(0.0), Value((num(N8_20919) - 1.0))}; call(G.clamp_25, undefined, t39432, uint32_t(3)); }));
}
// function 60928
Value w2405(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_21381 = c.fn->held_()[0]; const Value x02_21377 = c.fn->held_()[1]; const Value SP_21379 = c.fn->held_()[2]; const Value Y_21380 = c.fn->held_()[3]; const Value d_21387 = c.fn->held_()[4]; const Value sd_21384 = c.fn->held_()[5]; const Value i0_21375 = c.fn->held_()[6]; const double m3_21385 = num(c.fn->held_()[7]); const Value K_21372 = c.fn->held_()[8]; const Value z_21374 = c.fn->held_()[9];  Value a2_21391 = c[0]; Value b_21392 = c[1]; 
{ Value e_21393 = a2_21391;
for (; less(e_21393, b_21392, 2); (e_21393 = Value((num(e_21393) + 1.0)))) {
(void)({ const Value t40262 = c2_21381; const Value t40263 = element(t40262, (equal(e_21393, a2_21391) ? TX(90) : TX(89))); ({ const Value t40264[] = {add(x02_21377, Value((num(e_21393) * num(SP_21379)))), Value(({ Value t40267 = element(Y_21380, e_21393); (num(t40267) - (({ double t40266 = Jmin(1.0, (num(element(d_21387, e_21393)) * 5.0)); (t40266 * (9.0 + (17.0 * num(({ const Value t40265[] = {sd_21384, Value(1826.0), add(i0_21375, e_21393)}; call(G.hash_29, undefined, t40265, uint32_t(3)); }))))); }) * m3_21385)); }))}; call(t40263, t40262, t40264, uint32_t(2)); }); });
} }
{ Value e_21394 = b_21392;
for (; less(e_21394, a2_21391, 3); (e_21394 = Value((num(e_21394) - 1.0)))) {
(void)({ const Value t40269 = c2_21381; ({ const Value t40270[] = {add(x02_21377, Value((num(e_21394) * num(SP_21379)))), Value(({ Value t40274 = ({ const Value t40271 = K_21372; ({ const Value t40272[] = {add(get(G.LEVEL4_1784, NM(1508), SITE(25766)), Value(1.5)), z_21374}; invoke(t40271, NM(269), SITE(25767), t40272, uint32_t(2)); }); }); Jmin(num(t40274), num(({ Value t40273 = element(Y_21380, e_21394); add(t40273, Value((((Jmin(1.0, (num(element(d_21387, e_21394)) * 2.0)) * num(z_21374)) * 0.1) * m3_21385))); }))); }))}; invoke(t40269, NM(147), SITE(25768), t40270, uint32_t(2)); }); });
} }
(void)({ const Value t40275 = c2_21381; invoke(t40275, NM(146), SITE(25769), nullptr, uint32_t(0)); });
return undefined;
}
// graze 66962
Value f2532(Value K_22200, Value q2_22201, Value T4_22202, Value kind3_22203, Value n3_22204, double wide4_22205, Value o_22206) { Globals& G = *now_; if (missing(o_22206)) o_22206 = Value(object()); 
double dir_22207 = (less(({ const Value t42126 = T4_22202; ({ const Value t42127[] = {Value(31.0)}; invoke(t42126, NM(108), SITE(26885), t42127, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ Box* j_22208 = box(Value(0.0));
for (bool t42128 = false;; t42128 = true) { if (t42128) { j_22208 = box(j_22208->v); (j_22208->v = Value((num(j_22208->v) + 1.0)));
 } if (!less(j_22208->v, n3_22204, 0)) break;
{
Value r_22209 = Value(function(w2533, "r", 1, {q2_22201, Value(reinterpret_cast<uint64_t>(j_22208), 0)}, 2)); Value k_22210 = (truthy(({ const Value t42130 = global(NM(136), SITE(26887)); ({ const Value t42131[] = {kind3_22203}; invoke(t42130, NM(1446), SITE(26888), t42131, uint32_t(1)); }); })) ? element(kind3_22203, ({ Value t42129 = j_22208->v; Jmod(num(t42129), num(lengthOf(kind3_22203, SITE(26886)))); })) : kind3_22203); Value X02_22211 = ({ Value t42133 = ({ Value t42132 = get(q2_22201, NM(64), SITE(26889)); add(t42132, Value((((num(add(j_22208->v, Value(0.5))) / num(n3_22204)) - 0.5) * wide4_22205))); }); add(t42133, Value(((((num(f2533(Value(1.0), q2_22201, j_22208)) - 0.5) * wide4_22205) / num(n3_22204)) * 0.7))); }); Value z_22212 = ({ Value t42135 = get(q2_22201, NM(88), SITE(26890)); add(t42135, Value(({ double t42134 = (num(f2533(Value(2.0), q2_22201, j_22208)) - 0.5); (t42134 * (less(get(q2_22201, NM(88), SITE(26892)), Value(52.0), 1) ? Jmin(9.0, ((num(get(q2_22201, NM(88), SITE(26891))) - 52.0) * 1.2)) : 1.0)); }))); }); double P14_22213 = (13.0 + (12.0 * num(f2533(Value(3.0), q2_22201, j_22208)))); Value u_22214 = ({ double t42136 = (num(get(K_22200, NM(105), SITE(26893))) / P14_22213); add(Value(t42136), f2533(Value(4.0), q2_22201, j_22208)); }); double i_22215 = std::floor(num(u_22214)); double t_22216 = (num(u_22214) - i_22215); double W8_22217 = 0.34; Value st4_22218 = ({ const Value t42137 = get(o_22206, NM(376), SITE(26894)); !t42137.none() ? t42137 : Value(2.4); }); double dn_22219 = ((Jmod(i_22215, 8.0) < 4.0) ? 1.0 : (-1.0)); double base9_22220 = ({ double t42138 = (((Jmod(i_22215, 8.0) < 4.0) ? Jmod(i_22215, 8.0) : (8.0 - Jmod(i_22215, 8.0))) * num(st4_22218)); (t42138 - (2.0 * num(st4_22218))); }); Value go4_22221 = ({ const Value t42139[] = {Value(t_22216), Value(0.0), Value(W8_22217)}; call(G.ease_28, undefined, t42139, uint32_t(3)); }); Value X_22222 = add(X02_22211, Value((dir_22207 * (base9_22220 + ((dn_22219 * num(go4_22221)) * num(st4_22218)))))); bool on13_22223 = (t_22216 < W8_22217);
double d_22224 = ((dir_22207 * dn_22219) * ((less(f2533(Value(5.0), q2_22201, j_22208), Value(0.22), 0) && !truthy(get(o_22206, NM(1524), SITE(26895)))) ? (-1.0) : 1.0)); bool back4_22225 = !(d_22224 == (dir_22207 * dn_22219));
if (!truthy(({ const Value t42140[] = {K_22200, X_22222, z_22212}; call(G.sees_2002, undefined, t42140, uint32_t(3)); }))) {
continue;
}
(void)({ const Value t42141 = K_22200; ({ const Value t42142[] = {k_22210, X_22222, z_22212, ({ Obj* t42143 = object(6); t42143->put(NM(96), Value(d_22224)); t42143->put(NM(93), (on13_22223 ? Value(((num(go4_22221) * num(st4_22218)) * (back4_22225 ? (-1.0) : 1.0))) : ({ 0.0; undefined; }))); t42143->put(NM(740), Value((on13_22223 ? 0.12 : (truthy(get(o_22206, NM(616), SITE(26896))) ? 0.0 : (less(f2533(Value((6.0 + Jmod(i_22215, 5.0))), q2_22201, j_22208), Value(0.72), 0) ? ({ Value t42146 = ({ const Value t42144[] = {Value(t_22216), Value(W8_22217), Value((W8_22217 + 0.14))}; call(G.ease_28, undefined, t42144, uint32_t(3)); }); (num(t42146) * num(({ const Value t42145[] = {Value(t_22216), Value(1.0), Value(0.9)}; call(G.ease_28, undefined, t42145, uint32_t(3)); }))); }) : 0.06))))); t42143->put(NM(733), Value(({ double t42147 = (num(get(K_22200, NM(105), SITE(26897))) * 1.3); (t42147 + (num(j_22208->v) * 2.0)); }))); t42143->put(NM(117), Value(({ Value t42151 = ({ const Value t42148 = get(o_22206, NM(117), SITE(26898)); truthy(t42148) ? t42148 : Value(1.0); }); (num(t42151) * (({ Value t42150 = f2533(Value(9.0), q2_22201, j_22208); less(t42150, ({ const Value t42149 = get(o_22206, NM(815), SITE(26899)); !t42149.none() ? t42149 : Value(0.16); }), 0); }) ? 0.62 : (0.94 + (0.12 * num(f2533(Value(10.0), q2_22201, j_22208)))))); }))); copyInto(t42143, ({ const Value t42157 = ({ Value t42153; t42153 = ({ const Value t42154 = o_22206; const Value t42155 = get(t42154, NM(946), SITE(26900)); if (t42155.none()) goto L42152; ({ const Value t42156[] = {j_22208->v, r_22209}; call(t42155, t42154, t42156, uint32_t(2)); }); }); L42152: t42153; }); truthy(t42157) ? t42157 : Value(object()); })); Value{t42143}; })}; invoke(t42141, NM(928), SITE(26901), t42142, uint32_t(4)); }); });
}
} }
return undefined;
}
// counter2 68361
Value f2552(double a2_22327, double w_22328, double b_22329, double h4_22330, Value P14_22308, Value K_22307, Value r_22309, Value lit6_22313, bool all6_22317) { Globals& G = *now_; if (missing(b_22329)) b_22329 = 0.9; if (missing(h4_22330)) h4_22330 = 1.3; 
(void)({ const Value t42443 = P14_22308; ({ const Value t42444[] = {Value(a2_22327), Value(b_22329), Value(w_22328), Value(h4_22330), ({ const Value t42445 = K_22307; ({ const Value t42446[] = {({ const Value t42447 = K_22307; ({ const Value t42448[] = {({ const Value t42449 = get(K_22307, NM(154), SITE(27062)); ({ const Value t42450[] = {listed({Value(54.0), Value(54.0), Value(58.0)})}; invoke(t42449, NM(237), SITE(27063), t42450, uint32_t(1)); }); }), G.WARM9_1988, Value(((less(({ const Value t42451[] = {Value(9.0)}; call(r_22309, undefined, t42451, uint32_t(1)); }), Value(0.75), 0) ? 0.7 : 0.1) * num(lit6_22313)))}; invoke(t42447, NM(199), SITE(27064), t42448, uint32_t(3)); }); })}; invoke(t42445, NM(198), SITE(27065), t42446, uint32_t(1)); }); })}; invoke(t42443, NM(212), SITE(27066), t42444, uint32_t(5)); }); });
if (all6_22317) {
(void)({ const Value t42452 = P14_22308; ({ const Value t42453[] = {listed({listed({listed({Value((a2_22327 + (w_22328 / 3.0))), Value(b_22329)}), listed({Value((a2_22327 + (w_22328 / 3.0))), Value((b_22329 + h4_22330))})}), listed({listed({Value((a2_22327 + (w_22328 * 0.66))), Value(b_22329)}), listed({Value((a2_22327 + (w_22328 * 0.66))), Value((b_22329 + h4_22330))})})}), ({ const Value t42454 = K_22307; ({ const Value t42455[] = {G.BLACK9_1989, Value(0.45)}; invoke(t42454, NM(198), SITE(27067), t42455, uint32_t(2)); }); }), Value(0.7)}; invoke(t42452, NM(213), SITE(27068), t42453, uint32_t(3)); }); });
}
return undefined;
}
// sunshade 68946
Value w2596(const Call& c) { (void)c;     Value S37_22707 = c[0]; Value x_22708 = c[1]; Value col_22709 = c[2]; Value t43155 = c[3]; if (t43155.undef()) t43155 = Value(object()); const Value t43156 = t43155; needObject(t43156); Value t43157 = get(t43156, NM(167), SITE(27541)); if (t43157.undef()) t43157 = Value(2.35); Value h4_22710 = t43157; Value t43158 = get(t43156, NM(30), SITE(27542)); if (t43158.undef()) t43158 = Value(1.35); Value w_22711 = t43158; Value two6_22712 = get(t43156, NM(477), SITE(27543)); 
const Value t43159 = S37_22707; needObject(t43159); Value P14_22713 = get(t43159, NM(614), SITE(27544)); Value mat5_22714 = get(t43159, NM(206), SITE(27545));
(void)({ const Value t43160 = P14_22713; ({ const Value t43161[] = {listed({listed({listed({x_22708, Value(0.0)}), listed({x_22708, h4_22710})})}), get(S37_22707, NM(205), SITE(27546)), Value(1.3)}; invoke(t43160, NM(213), SITE(27547), t43161, uint32_t(3)); }); });
Value e_22715 = listed({listed({Value((num(x_22708) - num(w_22711))), Value((num(h4_22710) - 0.52))}), listed({Value((num(x_22708) - (num(w_22711) * 0.62))), Value((num(h4_22710) - 0.12))}), listed({x_22708, add(h4_22710, Value(0.1))}), listed({add(x_22708, Value((num(w_22711) * 0.62))), Value((num(h4_22710) - 0.12))}), listed({add(x_22708, w_22711), Value((num(h4_22710) - 0.52))}), listed({add(x_22708, Value((num(w_22711) * 0.5))), Value((num(h4_22710) - 0.44))}), listed({x_22708, Value((num(h4_22710) - 0.54))}), listed({Value((num(x_22708) - (num(w_22711) * 0.5))), Value((num(h4_22710) - 0.44))})});
(void)({ const Value t43162 = P14_22713; ({ const Value t43163[] = {e_22715, ({ const Value t43164[] = {col_22709}; call(mat5_22714, undefined, t43164, uint32_t(1)); })}; invoke(t43162, NM(211), SITE(27548), t43163, uint32_t(2)); }); });
if (truthy(two6_22712)) {
(void)({ const Value t43165 = P14_22713; ({ const Value t43166[] = {listed({listed({Value((num(x_22708) - (num(w_22711) * 0.34))), Value((num(h4_22710) - 0.48))}), listed({Value((num(x_22708) - (num(w_22711) * 0.2))), Value((num(h4_22710) - 0.02))}), listed({x_22708, add(h4_22710, Value(0.1))}), listed({add(x_22708, Value((num(w_22711) * 0.2))), Value((num(h4_22710) - 0.02))}), listed({add(x_22708, Value((num(w_22711) * 0.34))), Value((num(h4_22710) - 0.48))}), listed({x_22708, Value((num(h4_22710) - 0.54))})}), ({ const Value t43167[] = {two6_22712}; call(mat5_22714, undefined, t43167, uint32_t(1)); }), Value(false)}; invoke(t43165, NM(211), SITE(27549), t43166, uint32_t(3)); }); });
}
return undefined;
}
// smoke3 68987
Value f2602(Value S37_22764, double x_22765, double y_22766, double tall_22767, double al_22768) { Globals& G = *now_; if (missing(tall_22767)) tall_22767 = 4.0; if (missing(al_22768)) al_22768 = 0.18; 
const Value t43212 = S37_22764; needObject(t43212); Value K_22769 = get(t43212, NM(970), SITE(27578)); Value P14_22770 = get(t43212, NM(614), SITE(27579)); Value c2_22771 = get(K_22769, NM(110), SITE(27580)); double w_22772 = ((-num(({ const Value t43213 = get(get(K_22769, NM(102), SITE(27581)), NM(245), SITE(27582)); truthy(t43213) ? t43213 : Value(0.0); }))) * 0.22);
if (less(get(S37_22764, NM(906), SITE(27583)), Value(0.1), 0)) {
return undefined;
}
{ double e_22773 = 0.0;
for (; (e_22773 < 5.0); (e_22773 = (e_22773 + 1.0))) {
{
const Value t43216 = listOf(({ Value t43215 = get(K_22769, NM(105), SITE(27584)); f48(t43215, Value(0.16), Value(e_22773), Value(((x_22765 * 13.0) + 400.0))); })); Value u_22774 = element(t43216, 0.0); Value r_22775 = element(t43216, 1.0);
(void)({ Value t43231 = ({ const Value t43217 = P14_22770; ({ const Value t43218[] = {Value(({ double t43222 = ({ double t43220 = (x_22765 + (((w_22772 * num(u_22774)) * num(u_22774)) * 2.0)); (t43220 + ((0.3 * (num(({ const Value t43219[] = {Value(1.0)}; call(r_22775, undefined, t43219, uint32_t(1)); })) - 0.5)) * num(u_22774))); }); (t43222 + (0.25 * num(({ const Value t43221[] = {Value(e_22773), Value(3.0), Value((num(get(K_22769, NM(105), SITE(27585))) * 0.5))}; call(G.noise_30, undefined, t43221, uint32_t(3)); })))); }))}; invoke(t43217, NM(90), SITE(27586), t43218, uint32_t(1)); }); }); Value t43232 = ({ const Value t43223 = P14_22770; ({ const Value t43224[] = {Value((y_22766 + (num(u_22774) * tall_22767)))}; invoke(t43223, NM(207), SITE(27587), t43224, uint32_t(1)); }); }); double t43233 = ({ double t43226 = (0.2 + (num(u_22774) * (0.6 + (0.5 * num(({ const Value t43225[] = {Value(2.0)}; call(r_22775, undefined, t43225, uint32_t(1)); })))))); (t43226 * num(get(S37_22764, NM(200), SITE(27588)))); }); Value t43234 = ({ const Value t43227 = K_22769; ({ const Value t43228[] = {get(get(K_22769, NM(154), SITE(27589)), NM(246), SITE(27590)), G.WHITE11_2039, Value((0.4 * num(get(get(K_22769, NM(154), SITE(27591)), NM(231), SITE(27592)))))}; invoke(t43227, NM(199), SITE(27593), t43228, uint32_t(3)); }); }); double t43235 = ({ double t43230 = ({ double t43229 = ((1.3 * al_22768) * num(get(S37_22764, NM(906), SITE(27594)))); (t43229 * Jmin(1.0, (num(u_22774) * 6.0))); }); (t43230 * Jpow((1.0 - num(u_22774)), 1.3)); }); f55(c2_22771, t43231, t43232, t43233, t43234, Value(t43235), Value(e_22773)); });
}
} }
return undefined;
}
// function 69415
Value w2612(const Call& c) { (void)c;     Value v_22837 = c[0]; 
return Value((num(v_22837) * 0.8));
}
// either3 74134
Value f2773(Value k_24250, Value A3_24247, Value B12_24248) { 
return ({ const Value t46362 = element(A3_24247, k_24250); truthy(t46362) ? t46362 : element(B12_24248, k_24250); });
}
// pools 78451
Value f2826(Value K_24745, Value n3_24746, Value z_24747, Value i0_24748, Value N8_24749, Value dx_24750) { Globals& G = *now_; 
const Value t47455 = K_24745; needObject(t47455); Value c2_24751 = get(t47455, NM(110), SITE(29990)); Value css11_24752 = get(t47455, NM(198), SITE(29991)); Value mixc14_24753 = get(t47455, NM(199), SITE(29992)); Value L3_24754 = get(t47455, NM(154), SITE(29993)); Value world_24755 = get(t47455, NM(101), SITE(29994)); Value PX_24756 = get(t47455, NM(268), SITE(29995)); Value PY_24757 = get(t47455, NM(269), SITE(29996)); Value land_24758 = get(t47455, NM(63), SITE(29997)); Value f3_24759 = get(t47455, NM(166), SITE(29998)); Value dz_24760 = get(t47455, NM(257), SITE(29999)); Value G15_24761 = element(G.POOLS_2345, z_24747); double m3_24762 = (num(f3_24759) / num(add(z_24747, dz_24760))); double a2_24763 = (std::floor(((num(i0_24748) * num(dx_24750)) / num(G15_24761))) - 1.0); double b_24764 = (std::ceil(((num(add(i0_24748, N8_24749)) * num(dx_24750)) / num(G15_24761))) + 1.0); Value water5_24765 = (truthy(get(L3_24754, NM(295), SITE(30003))) ? ({ const Value t47456[] = {get(L3_24754, NM(246), SITE(30000)), get(L3_24754, NM(38), SITE(30001)), Value(0.3)}; call(mixc14_24753, undefined, t47456, uint32_t(3)); }) : get(L3_24754, NM(246), SITE(30002)));
{ Box* i_24766 = box(Value(a2_24763));
for (bool t47457 = false;; t47457 = true) { if (t47457) { i_24766 = box(i_24766->v); (i_24766->v = Value((num(i_24766->v) + 1.0)));
 } if (!less(i_24766->v, Value(b_24764), 2)) break;
{

if (less(f2827(0.0, world_24755, n3_24746, i_24766), Value(0.5), 1)) {
continue;
}
double X_24768 = (num(({ Value t47458 = i_24766->v; add(t47458, f2827(1.0, world_24755, n3_24746, i_24766)); })) * num(G15_24761));
if ((less(({ const Value t47459[] = {K_24745, Value(X_24768), TX(2031)}; call(G.share3_2341, undefined, t47459, uint32_t(3)); }), Value(0.8), 0) || (({ Value t47464 = ({ const Value t47460 = land_24758; ({ const Value t47461[] = {Value(X_24768), z_24747}; invoke(t47460, NM(6), SITE(30004), t47461, uint32_t(2)); }); }); Jmin(num(t47464), num(({ const Value t47462 = land_24758; ({ const Value t47463[] = {Value(X_24768), Value((num(z_24747) * 0.8))}; invoke(t47462, NM(6), SITE(30005), t47463, uint32_t(2)); }); }))); }) < 1.5))) {
continue;
}
Value y_24769 = ({ const Value t47465[] = {({ Value t47468 = get(element(get(land_24758, NM(586), SITE(30006)), n3_24746), NM(167), SITE(30007)); element(t47468, ({ const Value t47466 = land_24758; ({ const Value t47467[] = {n3_24746, f3_24759, Value(Jround((X_24768 / num(dx_24750))))}; invoke(t47466, NM(1364), SITE(30008), t47467, uint32_t(3)); }); })); }), z_24747}; call(PY_24757, undefined, t47465, uint32_t(2)); }); double deep4_24770 = ({ Value t47471 = ({ const Value t47469[] = {Value(0.0), Value((num(z_24747) * 0.72))}; call(PY_24757, undefined, t47469, uint32_t(2)); }); (num(t47471) - num(({ const Value t47470[] = {Value(0.0), z_24747}; call(PY_24757, undefined, t47470, uint32_t(2)); }))); }); double w_24771 = ((num(G15_24761) * (0.22 + (0.3 * num(f2827(2.0, world_24755, n3_24746, i_24766))))) * m3_24762); double h4_24772 = Jmin((deep4_24770 * 0.34), (w_24771 * 0.12)); Value x_24773 = ({ const Value t47472[] = {Value(X_24768), z_24747}; call(PX_24756, undefined, t47472, uint32_t(2)); }); Value Y02_24774 = add(y_24769, Value((deep4_24770 * (0.3 + (0.35 * num(f2827(3.0, world_24755, n3_24746, i_24766)))))));
(void)({ const Value t47473 = c2_24751; invoke(t47473, NM(141), SITE(30009), nullptr, uint32_t(0)); });
(void)({ const Value t47474 = c2_24751; ({ const Value t47475[] = {x_24773, Y02_24774, Value(w_24771), Value(h4_24772), Value(0.0), Value(0.0), Value(G.TAU41_2304)}; invoke(t47474, NM(142), SITE(30010), t47475, uint32_t(7)); }); });
(void)({ const Value t47476 = c2_24751; ({ const Value t47477[] = {add(x_24773, Value((w_24771 * (0.5 - num(f2827(4.0, world_24755, n3_24746, i_24766)))))), add(Y02_24774, Value((h4_24772 * 0.5))), Value((w_24771 * 0.62)), Value((h4_24772 * 0.6)), Value(0.0), Value(0.0), Value(G.TAU41_2304)}; invoke(t47476, NM(142), SITE(30011), t47477, uint32_t(7)); }); });
(void)({ const Value t47484 = ({ const Value t47478[] = {({ const Value t47479[] = {({ const Value t47480 = K_24745; ({ const Value t47481[] = {z_24747, ({ const Value t47482 = L3_24754; ({ const Value t47483[] = {listed({Value(92.0), Value(94.0), Value(62.0)})}; invoke(t47482, NM(237), SITE(30012), t47483, uint32_t(1)); }); })}; invoke(t47480, NM(256), SITE(30013), t47481, uint32_t(2)); }); }), water5_24765, Value(0.35)}; call(mixc14_24753, undefined, t47479, uint32_t(3)); })}; call(css11_24752, undefined, t47478, uint32_t(1)); }); set(c2_24751, NM(49), t47484, SITE(30014)); t47484; });
(void)({ const Value t47485 = c2_24751; invoke(t47485, NM(143), SITE(30015), nullptr, uint32_t(0)); });
(void)({ const Value t47486 = c2_24751; invoke(t47486, NM(141), SITE(30016), nullptr, uint32_t(0)); });
(void)({ const Value t47487 = c2_24751; ({ const Value t47488[] = {x_24773, add(Y02_24774, Value((h4_24772 * 0.22))), Value((w_24771 * 0.95)), Value((h4_24772 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU41_2304)}; invoke(t47487, NM(142), SITE(30017), t47488, uint32_t(7)); }); });
(void)({ const Value t47491 = ({ const Value t47489[] = {({ const Value t47490[] = {water5_24765, get(L3_24754, NM(63), SITE(30018)), Value(0.16)}; call(mixc14_24753, undefined, t47490, uint32_t(3)); })}; call(css11_24752, undefined, t47489, uint32_t(1)); }); set(c2_24751, NM(49), t47491, SITE(30019)); t47491; });
(void)({ const Value t47492 = c2_24751; invoke(t47492, NM(143), SITE(30020), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// since2 83989
double f2929(Value o_25714, Value W8_25670, Value now4_25671) { 
return (truthy(({ const Value t49851 = W8_25670; ({ const Value t49852[] = {o_25714}; invoke(t49851, NM(10), SITE(31334), t49852, uint32_t(1)); }); })) ? (num(now4_25671) - num(({ const Value t49849 = W8_25670; ({ const Value t49850[] = {o_25714}; invoke(t49849, NM(159), SITE(31333), t49850, uint32_t(1)); }); }))) : 0.0);
}
// fig 85491
Value w2950(const Call& c) { (void)c;   const Value K_25832 = c.fn->held_()[0]; const double z_25837 = num(c.fn->held_()[1]); const Value Q_25833 = c.fn->held_()[2]; const Value i_25839 = c.fn->held_()[3];  Value k_25856 = c[0]; Value x_25857 = c[1]; Value y_25858 = c[2]; Value t50007 = c[3]; if (t50007.undef()) t50007 = Value(object()); Value o_25859 = t50007; 
return f2988(K_25832, null, Value(z_25837), ({ Obj* t50008 = object(4); copyInto(t50008, f2985(Value(f2946(k_25856, Q_25833, i_25839)))); copyInto(t50008, o_25859); t50008->put(NM(1), Value(Jmod(f2946(k_25856, Q_25833, i_25839), 97.0))); t50008->put(NM(6), listed({x_25857, y_25858})); Value{t50008}; }), MISSING);
}
// edge4 87189
Value f3131(Value K_27047, Value Q_27048) { Globals& G = *now_; 
const Value t52892 = K_27047; needObject(t52892); Value X02_27049 = get(t52892, NM(99), SITE(33238)); Value X12_27050 = get(t52892, NM(100), SITE(33239)); Value world_27051 = get(t52892, NM(101), SITE(33240)); double z_27052 = 22.6;
if ((less(get(K_27047, NM(257), SITE(33241)), Value(1.0), 0) && less(add(Value(z_27052), get(K_27047, NM(257), SITE(33242))), Value(10.0), 1))) {
{ Box* i_27053 = box(Value(std::floor((num(X02_27049) / 13.0))));
for (bool t52893 = false;; t52893 = true) { if (t52893) { i_27053 = box(i_27053->v); (i_27053->v = Value((num(i_27053->v) + 1.0)));
 } if (!({ Value t52894 = i_27053->v; less(t52894, Value(std::ceil((num(X12_27050) / 13.0))), 2); })) break;
{
double X_27054 = (num(add(i_27053->v, Value(0.5))) * 13.0);
if (truthy(({ const Value t52903 = ({ const bool t52900 = ((less(f3132(0.0, Q_27048, i_27053), Value(0.5), 1) || less(Value(X_27054), add(({ const Value t52895 = Q_27048; ({ const Value t52896[] = {Value(z_27052)}; invoke(t52895, NM(75), SITE(33243), t52896, uint32_t(1)); }); }), Value(14.0)), 0)) || (X_27054 > (num(({ const Value t52897 = Q_27048; ({ const Value t52898[] = {Value(z_27052)}; invoke(t52897, NM(76), SITE(33244), t52898, uint32_t(1)); }); })) - 14.0))); t52900 ? Value(t52900) : ({ const Value t52899[] = {world_27051, Value(X_27054)}; call(G.lockAt_2485, undefined, t52899, uint32_t(2)); }); }); truthy(t52903) ? t52903 : ({ const Value t52901 = get(K_27047, NM(183), SITE(33245)); ({ const Value t52902[] = {Value(function(w3135, "", 1, {Value(X_27054)}, 2))}; invoke(t52901, NM(8), SITE(33246), t52902, uint32_t(1)); }); }); }))) {
continue;
}
Value o_27058 = get(get(K_27047, NM(110), SITE(33247)), NM(163), SITE(33248));
(void)({ Value t52906 = get(K_27047, NM(110), SITE(33250)); ({ const double t52905 = (num(o_27058) * (1.0 - (0.5 * num(({ const Value t52904[] = {Value((num(get(K_27047, NM(349), SITE(33249))) / 1.6))}; call(G.clamp_25, undefined, t52904, uint32_t(1)); }))))); set(t52906, NM(163), Value(t52905), SITE(33251)); t52905; }); });
if (equal(get(Q_27048, NM(9), SITE(33252)), TX(2092))) {
(void)({ const Value t52907[] = {K_27047, glue({TX(2143), Value(f3134(6.0, i_27053, Q_27048))}), Value(5.0), Value((-0.3)), Value(2.0), ({ const Value t52908 = K_27047; ({ const Value t52909[] = {Value(X_27054), Value(z_27052)}; invoke(t52908, NM(268), SITE(33253), t52909, uint32_t(2)); }); }), ({ const Value t52910 = K_27047; ({ const Value t52911[] = {({ const Value t52912 = world_27051; ({ const Value t52913[] = {Value(X_27054)}; invoke(t52912, NM(344), SITE(33254), t52913, uint32_t(1)); }); }), Value(z_27052)}; invoke(t52910, NM(269), SITE(33255), t52911, uint32_t(2)); }); }), Value(({ Value t52914 = get(K_27047, NM(166), SITE(33256)); (num(t52914) / num(add(Value(z_27052), get(K_27047, NM(257), SITE(33257))))); })), Value(function(w3136, "", 1, {Value(reinterpret_cast<uint64_t>(i_27053), 0), Q_27048}, 2))}; call(G.lay_6024, undefined, t52907, uint32_t(9)); });
} else {
if (equal(get(Q_27048, NM(9), SITE(33258)), TX(1767))) {
(void)({ const Value t52915[] = {K_27047, TX(2144), Value(1.0), Value((-0.1)), Value(1.2), ({ const Value t52916 = K_27047; ({ const Value t52917[] = {Value(X_27054), Value(z_27052)}; invoke(t52916, NM(268), SITE(33259), t52917, uint32_t(2)); }); }), ({ const Value t52918 = K_27047; ({ const Value t52919[] = {({ const Value t52920 = world_27051; ({ const Value t52921[] = {Value(X_27054)}; invoke(t52920, NM(344), SITE(33260), t52921, uint32_t(1)); }); }), Value(z_27052)}; invoke(t52918, NM(269), SITE(33261), t52919, uint32_t(2)); }); }), Value(({ Value t52922 = get(K_27047, NM(166), SITE(33262)); (num(t52922) / num(add(Value(z_27052), get(K_27047, NM(257), SITE(33263))))); })), Value(function(w3137, "", 1, {}, 2))}; call(G.lay_6024, undefined, t52915, uint32_t(9)); });
} else {
(void)({ const Value t52923[] = {K_27047, glue({TX(2145), Value(f3134(8.0, i_27053, Q_27048))}), Value(4.0), Value((-0.2)), Value(1.8), ({ const Value t52924 = K_27047; ({ const Value t52925[] = {Value(X_27054), Value(z_27052)}; invoke(t52924, NM(268), SITE(33264), t52925, uint32_t(2)); }); }), ({ const Value t52926 = K_27047; ({ const Value t52927[] = {({ const Value t52928 = world_27051; ({ const Value t52929[] = {Value(X_27054)}; invoke(t52928, NM(344), SITE(33265), t52929, uint32_t(1)); }); }), Value(z_27052)}; invoke(t52926, NM(269), SITE(33266), t52927, uint32_t(2)); }); }), Value(({ Value t52930 = get(K_27047, NM(166), SITE(33267)); (num(t52930) / num(add(Value(z_27052), get(K_27047, NM(257), SITE(33268))))); })), Value(function(w3138, "", 1, {Value(reinterpret_cast<uint64_t>(i_27053), 0), Q_27048}, 2))}; call(G.lay_6024, undefined, t52923, uint32_t(9)); });
}
}
(void)({ const Value t52931 = o_27058; set(get(K_27047, NM(110), SITE(33269)), NM(163), t52931, SITE(33270)); t52931; });
}
} }
}
return undefined;
}
// function 87215
Value w3142(const Call& c) { Globals& G = *now_; (void)c;   const Value K_27072 = c.fn->held_()[0]; Box* X_27080 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value Q_27079 = c.fn->held_()[2];   
return ({ const Value t52976[] = {K_27072, X_27080->v, Value(37.3), made(SHAPE(489), {({ const Value t52978 = ({ Value t52977 = made(SHAPE(490), {listed({Value(190.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}); element(t52977, get(Q_27079, NM(9), SITE(33308))); }); truthy(t52978) ? t52978 : G.WARM17_2520; })})}; call(G.lampPost_2606, undefined, t52976, uint32_t(4)); });
}
// function 88196
Value w3197(const Call& c) { (void)c;   const Value K_27569 = c.fn->held_()[0]; const Value q2_27573 = c.fn->held_()[1]; const Value X_27576 = c.fn->held_()[2];   
return f3202(K_27569, q2_27573, X_27576);
}
// function 88378
Value w3219(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_27705 = c.fn->held_()[0]; Box* i_27707 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value k_27713 = c.fn->held_()[2];  Value c2_27717 = c[0]; 
return ({ Value t54272 = ({ const Value t54271[] = {c2_27717, null}; call(G.FAKE_2673, undefined, t54271, uint32_t(2)); }); Value t54273 = made(SHAPE(508), {listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}), Value(array())}); Value t54274 = i_27707->v; f3186(t54272, q2_27705, t54273, t54274, k_27713, Value(0.0), Value(0.0), Value(0.0), 20.0, Value(1.0), G.WHITE19_2647); });
}
// function 90012
Value w3275(const Call& c) { (void)c;   const Value x_28124 = c.fn->held_()[0]; const double C5_28136 = num(c.fn->held_()[1]); const double S37_28137 = num(c.fn->held_()[2]); const double R3_28126 = num(c.fn->held_()[3]); const double y_28125 = num(c.fn->held_()[4]);  const Value t55220 = listOf(c[0]); Value u_28139 = element(t55220, 0.0); Value v_28140 = element(t55220, 1.0); 
return listed({add(x_28124, Value((({ double t55221 = (num(u_28139) * C5_28136); (t55221 - (num(v_28140) * S37_28137)); }) * R3_28126))), Value((y_28125 + (({ double t55222 = (num(u_28139) * S37_28137); (t55222 + (num(v_28140) * C5_28136)); }) * R3_28126)))});
}
// function 92204
Value w3400(const Call& c) { (void)c;     Value v_29079 = c[0]; 
return Value((num(v_29079) * 0.82));
}
// function 92287
Value w3420(const Call& c) { (void)c;   const double d_29173 = num(c.fn->held_()[0]); const double H6_29118 = num(c.fn->held_()[1]); const Value a0_29141 = c.fn->held_()[2]; const Value b0_29142 = c.fn->held_()[3];  Value X_29174 = c[0]; 
return Value((f3411(X_29174, H6_29118, a0_29141, b0_29142) + d_29173));
}
// function 92371
Value w3427(const Call& c) { (void)c;   const double G15_29221 = num(c.fn->held_()[0]);  Value e_29241 = c[0]; 
return listed({listed({Value(0.0), e_29241}), listed({Value(G15_29221), e_29241})});
}
// dome2 92591
Value f3444(Value K_29387, Value on13_29388) { Globals& G = *now_; 
const Value t58101 = K_29387; needObject(t58101); Value c2_29389 = get(t58101, NM(110), SITE(36181)); Value L3_29390 = get(t58101, NM(154), SITE(36182)); double a2_29391 = ({ double t58105 = ({ Value t58103 = get(L3_29390, NM(189), SITE(36183)); (num(t58103) * num(({ const Value t58102[] = {on13_29388}; call(G.clamp_25, undefined, t58102, uint32_t(1)); }))); }); (t58105 * ({ double t58104 = (0.5 + (0.5 * num(get(get(K_29387, NM(102), SITE(36184)), NM(171), SITE(36185))))); (t58104 + (0.3 * num(get(get(K_29387, NM(102), SITE(36186)), NM(83), SITE(36187))))); })); });
if ((a2_29391 < 0.03)) {
return undefined;
}
Value y_29392 = add(get(K_29387, NM(587), SITE(36188)), Value(10.0)); double h4_29393 = (num(get(get(K_29387, NM(212), SITE(36189)), NM(167), SITE(36190))) * 0.44); Value g_29394 = ({ const Value t58106 = c2_29389; ({ const Value t58107[] = {Value(0.0), y_29392, Value(0.0), Value((num(y_29392) - h4_29393))}; invoke(t58106, NM(233), SITE(36191), t58107, uint32_t(4)); }); }); Value neon_29395 = ({ const Value t58108 = get(K_29387, NM(101), SITE(36192)); ({ const Value t58109[] = {get(K_29387, NM(64), SITE(36193)), Value(function(w3445, "", 1, {}, 2))}; invoke(t58108, NM(274), SITE(36194), t58109, uint32_t(2)); }); }); Value q2_29396 = ({ const Value t58110 = K_29387; ({ const Value t58111[] = {listed({Value(255.0), Value(168.0), Value(104.0)}), listed({Value(236.0), Value(96.0), Value(150.0)}), Value((0.5 * num(neon_29395)))}; invoke(t58110, NM(199), SITE(36195), t58111, uint32_t(3)); }); });
(void)({ const Value t58112 = g_29394; ({ const Value t58113[] = {Value(0.0), ({ const Value t58114 = K_29387; ({ const Value t58115[] = {q2_29396, Value((0.6 * a2_29391))}; invoke(t58114, NM(198), SITE(36196), t58115, uint32_t(2)); }); })}; invoke(t58112, NM(234), SITE(36197), t58113, uint32_t(2)); }); });
(void)({ const Value t58116 = g_29394; ({ const Value t58117[] = {Value(0.35), ({ const Value t58118 = K_29387; ({ const Value t58119[] = {({ const Value t58120 = K_29387; ({ const Value t58121[] = {q2_29396, listed({Value(120.0), Value(96.0), Value(170.0)}), Value(0.4)}; invoke(t58120, NM(199), SITE(36198), t58121, uint32_t(3)); }); }), Value((0.3 * a2_29391))}; invoke(t58118, NM(198), SITE(36199), t58119, uint32_t(2)); }); })}; invoke(t58116, NM(234), SITE(36200), t58117, uint32_t(2)); }); });
(void)({ const Value t58122 = g_29394; ({ const Value t58123[] = {Value(1.0), ({ const Value t58124 = K_29387; ({ const Value t58125[] = {listed({Value(70.0), Value(70.0), Value(140.0)}), Value(0.0)}; invoke(t58124, NM(198), SITE(36201), t58125, uint32_t(2)); }); })}; invoke(t58122, NM(234), SITE(36202), t58123, uint32_t(2)); }); });
(void)({ const Value t58126 = g_29394; set(c2_29389, NM(49), t58126, SITE(36203)); t58126; });
(void)({ const Value t58127 = c2_29389; ({ const Value t58128[] = {get(get(K_29387, NM(212), SITE(36204)), NM(0), SITE(36205)), Value((num(y_29392) - h4_29393)), get(get(K_29387, NM(212), SITE(36206)), NM(30), SITE(36207)), Value(h4_29393)}; invoke(t58127, NM(243), SITE(36208), t58128, uint32_t(4)); }); });
return undefined;
}
// build4 98695
Value f3666(Value sc_31069, Value L3_31070, Value P14_31071, Value at__31072, Value out9_31073, Value step4_31074) { Globals& G = *now_; 
Value w_31075 = get(sc_31069, NM(30), SITE(38002)); Value S03_31076 = get(out9_31073, NM(64), SITE(38003)); Value S110_31077 = add(S03_31076, get(out9_31073, NM(11), SITE(38004))); Value C5_31078 = construct(global(NM(375), SITE(38005)), nullptr, uint32_t(0)); Value F6_31079 = Value(function(w3667, "F6", 1, {C5_31078, sc_31069, out9_31073}, 2)); Value R3_31080 = Value(function(w3668, "R3", 3, {at__31072}, 2));
for (Walk t61821(({ const Value t61822 = w_31075; ({ const Value t61823[] = {S03_31076, S110_31077, TX(44)}; invoke(t61822, NM(73), SITE(38006), t61823, uint32_t(3)); }); })); t61821.next();) { Value b_31092 = t61821.now();
{
double a0_31093 = Jmax(num(get(b_31092, NM(64), SITE(38007))), num(S03_31076)); double a1_31094 = Jmin(num(get(b_31092, NM(65), SITE(38008))), num(S110_31077));
if (((a1_31094 - a0_31093) < 0.05)) {
continue;
}
Value X_31095 = listed({Value(a0_31093)});
{ Value s2_31098 = Value((std::ceil(((a0_31093 + 0.5) / num(step4_31074))) * num(step4_31074)));
for (; less(s2_31098, Value((a1_31094 - 0.5)), 0); (void)(s2_31098 = add(s2_31098, step4_31074))) {
(void)({ const Value t61825 = X_31095; ({ const Value t61826[] = {s2_31098}; invoke(t61825, NM(5), SITE(38009), t61826, uint32_t(1)); }); });
} }
(void)({ const Value t61827 = X_31095; ({ const Value t61828[] = {Value(a1_31094)}; invoke(t61827, NM(5), SITE(38010), t61828, uint32_t(1)); }); });
double deep4_31096 = (less(get(b_31092, NM(11), SITE(38011)), Value(200.0), 1) ? 2.3 : 1.75);
{ double i_31099 = 0.0;
for (; ({ double t61830 = (i_31099 + 1.0); less(Value(t61830), lengthOf(X_31095, SITE(38012)), 0); }); (i_31099 = (i_31099 + 1.0))) {
{
Value p_31100 = f3667(element(X_31095, i_31099), C5_31078, sc_31069, out9_31073); Value q2_31101 = f3667(element(X_31095, (i_31099 + 1.0)), C5_31078, sc_31069, out9_31073);
for (Walk t61831(listed({Value((-1.0)), Value(1.0)})); t61831.next();) { Value side7_31108 = t61831.now();
{
double s__31110 = (less(side7_31108, Value(0.0), 0) ? 0.92 : 0.84);
(void)({ Value t61833 = f3671(0.02, side7_31108); Value t61834 = f3671(0.02, side7_31108); f3670(t61833, 0.0, t61834, 0.17, ({ const Value t61832[] = {G.CONCRETE2_3107, Value(0.8)}; call(G.dim4_3111, undefined, t61832, uint32_t(2)); }), R3_31080, p_31100, q2_31101, at__31072, L3_31070); });
(void)({ Value t61838 = f3671(0.02, side7_31108); Value t61839 = f3671(0.55, side7_31108); f3670(t61838, 0.17, t61839, 0.17, ({ const Value t61835 = sc_31069; ({ const Value t61836[] = {({ const Value t61837[] = {G.CONCRETE2_3107, Value(1.1)}; call(G.dim4_3111, undefined, t61837, uint32_t(2)); }), Value(0.9)}; invoke(t61835, NM(253), SITE(38013), t61836, uint32_t(2)); }); }), R3_31080, p_31100, q2_31101, at__31072, L3_31070); });
(void)({ Value t61841 = f3671(0.55, side7_31108); Value t61842 = f3671(0.55, side7_31108); f3670(t61841, 0.17, t61842, (-0.5), ({ const Value t61840[] = {G.CONCRETE2_3107, Value(s__31110)}; call(G.dim4_3111, undefined, t61840, uint32_t(2)); }), R3_31080, p_31100, q2_31101, at__31072, L3_31070); });
(void)({ Value t61844 = f3671(0.55, side7_31108); Value t61845 = f3671((-1.1), side7_31108); f3670(t61844, (-0.5), t61845, (-0.72), ({ const Value t61843[] = {G.CONCRETE2_3107, Value(0.42)}; call(G.dim4_3111, undefined, t61843, uint32_t(2)); }), R3_31080, p_31100, q2_31101, at__31072, L3_31070); });
(void)({ Value t61847 = f3671((-1.1), side7_31108); Value t61848 = f3671((-1.1), side7_31108); f3670(t61847, (-0.72), t61848, (-deep4_31096), ({ const Value t61846[] = {G.CONCRETE2_3107, Value((0.68 * s__31110))}; call(G.dim4_3111, undefined, t61846, uint32_t(2)); }), R3_31080, p_31100, q2_31101, at__31072, L3_31070); });

(void)f3673(0.24, 0.82, 0.94, ({ const Value t61849[] = {G.STEEL5_3108, Value(0.86)}; call(G.dim4_3111, undefined, t61849, uint32_t(2)); }), L3_31070, R3_31080, p_31100, q2_31101, side7_31108, at__31072);
(void)f3673(0.24, 0.94, 1.1, G.STEEL5_3108, L3_31070, R3_31080, p_31100, q2_31101, side7_31108, at__31072);
(void)f3673(0.24, 1.1, 1.13, listed({Value(196.0), Value(200.0), Value(202.0)}), L3_31070, R3_31080, p_31100, q2_31101, side7_31108, at__31072);
(void)f3673(0.26, 0.48, 0.56, ({ const Value t61850[] = {G.STEEL5_3108, Value(0.84)}; call(G.dim4_3111, undefined, t61850, uint32_t(2)); }), L3_31070, R3_31080, p_31100, q2_31101, side7_31108, at__31072);
}
}
(void)({ Value t61852 = f3668(p_31100, Value(((-num(get(p_31100, NM(1647), SITE(38014)))) + 1.1)), Value((-deep4_31096)), at__31072); Value t61853 = f3668(p_31100, Value((num(get(p_31100, NM(1651), SITE(38015))) - 1.1)), Value((-deep4_31096)), at__31072); Value t61854 = f3668(q2_31101, Value((num(get(q2_31101, NM(1651), SITE(38016))) - 1.1)), Value((-deep4_31096)), at__31072); Value t61855 = f3668(q2_31101, Value(((-num(get(q2_31101, NM(1647), SITE(38017)))) + 1.1)), Value((-deep4_31096)), at__31072); f3669(t61852, t61853, t61854, t61855, ({ const Value t61851[] = {G.CONCRETE2_3107, Value(0.36)}; call(G.dim4_3111, undefined, t61851, uint32_t(2)); }), L3_31070); });
}
} }
{ double s2_31118 = (std::ceil((a0_31093 / 4.0)) * 4.0);
for (; (s2_31118 < a1_31094); (void)(s2_31118 = (s2_31118 + 4.0))) {
{
Value p_31119 = f3667(Value(s2_31118), C5_31078, sc_31069, out9_31073);
for (Walk t61857(listed({Value((-1.0)), Value(1.0)})); t61857.next();) { Value side7_31120 = t61857.now();
(void)({ const Value t61858 = sc_31069; ({ const Value t61859[] = {L3_31070, p_31119, at__31072, Value((num(side7_31120) * num(add((less(side7_31120, Value(0.0), 0) ? get(p_31119, NM(1647), SITE(38018)) : get(p_31119, NM(1651), SITE(38019))), Value(0.32))))), Value(0.1), Value(0.94), Value(0.1), G.POLE2_3109, Value(0.17)}; invoke(t61858, NM(863), SITE(38020), t61859, uint32_t(9)); }); });
}
}
} }
double n3_31097 = Jmax(1.0, Jround(({ Value t61860 = get(b_31092, NM(11), SITE(38021)); (num(t61860) / G.SPAN2_3112); })));
{ double i_31121 = 1.0;
for (; (i_31121 < n3_31097); (i_31121 = (i_31121 + 1.0))) {
{
Value s2_31122 = ({ Value t61863 = get(b_31092, NM(64), SITE(38022)); add(t61863, Value((({ Value t61862 = get(b_31092, NM(11), SITE(38023)); (num(t61862) * i_31121); }) / n3_31097))); });
if ((less(s2_31122, S03_31076, 0) || less(s2_31122, S110_31077, 3))) {
continue;
}
(void)f3674(sc_31069, L3_31070, F6_31079, R3_31080, b_31092, s2_31122, deep4_31096, out9_31073);
}
} }
for (Walk t61864(listed({listed({get(b_31092, NM(64), SITE(38024)), Value(1.0)}), listed({get(b_31092, NM(65), SITE(38025)), Value((-1.0))})})); t61864.next();) { const Value t61865 = listOf(t61864.now()); Value m3_31123 = element(t61865, 0.0); Value dir_31124 = element(t61865, 1.0);
if ((((less(m3_31123, Value((num(S03_31076) - 2.1)), 3) && less(m3_31123, add(S110_31077, Value(2.1)), 0)) && less(add(m3_31123, Value((num(dir_31124) * 2.0))), S03_31076, 3)) && less(add(m3_31123, Value((num(dir_31124) * 2.0))), S110_31077, 0))) {
{
Value p_31125 = f3667(add(m3_31123, Value((num(dir_31124) * 2.0))), C5_31078, sc_31069, out9_31073); Value g_31126 = f3667(Value((num(m3_31123) - (num(dir_31124) * 0.6))), C5_31078, sc_31069, out9_31073); double l_31127 = ((-num(get(p_31125, NM(1647), SITE(38026)))) - 0.55); Value r_31128 = add(get(p_31125, NM(1651), SITE(38027)), Value(0.55)); double D9_31129 = ((-G.HEAD2_3113) - 1.0);
(void)({ Value t61867 = f3668(p_31125, Value(l_31127), Value(D9_31129), at__31072); Value t61868 = f3668(p_31125, r_31128, Value(D9_31129), at__31072); Value t61869 = f3668(p_31125, r_31128, Value((-0.5)), at__31072); Value t61870 = f3668(p_31125, Value(l_31127), Value((-0.5)), at__31072); f3669(t61867, t61868, t61869, t61870, ({ const Value t61866[] = {G.CONCRETE2_3107, Value(0.72)}; call(G.dim4_3111, undefined, t61866, uint32_t(2)); }), L3_31070); });
for (Walk t61871(listed({listed({Value(l_31127), Value(0.9)}), listed({r_31128, Value(0.8)})})); t61871.next();) { const Value t61872 = listOf(t61871.now()); Value o_31130 = element(t61872, 0.0); Value k_31131 = element(t61872, 1.0);
(void)({ Value t61874 = f3668(g_31126, o_31130, Value(D9_31129), at__31072); Value t61875 = f3668(p_31125, o_31130, Value(D9_31129), at__31072); Value t61876 = f3668(p_31125, o_31130, Value(0.17), at__31072); Value t61877 = f3668(g_31126, o_31130, Value(0.17), at__31072); f3669(t61874, t61875, t61876, t61877, ({ const Value t61873[] = {G.CONCRETE2_3107, k_31131}; call(G.dim4_3111, undefined, t61873, uint32_t(2)); }), L3_31070); });
}
}
}
}
}
}
return undefined;
}
// sheet2 99091
Value f3711(Value c2_31400, double w_31401, Value tone3_31402, Value set7_31403) { Globals& G = *now_; if (missing(set7_31403)) set7_31403 = null; 
{ double n3_31404 = 0.0;
for (; ({ double t62210 = n3_31404; (t62210 < G.FANS_3116); }); (n3_31404 = (n3_31404 + 1.0))) {
{ double f3_31405 = 0.0;
for (; ({ double t62212 = f3_31405; (t62212 < G.FRAMES_3117); }); (f3_31405 = (f3_31405 + 1.0))) {
{
(void)({ const Value t62213 = c2_31400; invoke(t62213, NM(54), SITE(38220), nullptr, uint32_t(0)); });
(void)({ const Value t62214 = c2_31400; ({ const Value t62215[] = {Value((w_31401 / num(element(G.CELL12_3118, 0.0)))), Value(0.0), Value(0.0), Value(((-w_31401) / num(element(G.CELL12_3118, 0.0)))), Value(((n3_31404 + 0.5) * w_31401)), Value(((((f3_31405 + 1.0) * 2.0) * w_31401) - (w_31401 * 0.02)))}; invoke(t62214, NM(1021), SITE(38221), t62215, uint32_t(6)); }); });
(void)({ const Value t62216 = c2_31400; invoke(t62216, NM(141), SITE(38222), nullptr, uint32_t(0)); });
(void)({ const Value t62217 = c2_31400; ({ const Value t62218[] = {Value((((-num(element(G.CELL12_3118, 0.0))) / 2.0) + 0.012)), Value(0.0), Value((num(element(G.CELL12_3118, 0.0)) - 0.024)), Value((num(element(G.CELL12_3118, 1.0)) - 0.012))}; invoke(t62217, NM(235), SITE(38223), t62218, uint32_t(4)); }); });
(void)({ const Value t62219 = c2_31400; invoke(t62219, NM(262), SITE(38224), nullptr, uint32_t(0)); });
(void)({ double t62220 = n3_31404; f3695(c2_31400, t62220, f3_31405, tone3_31402, set7_31403); });
(void)({ const Value t62221 = c2_31400; invoke(t62221, NM(61), SITE(38225), nullptr, uint32_t(0)); });
}
} }
} }
return undefined;
}
// way2 101435
Value f3783(double i_31854, double k_31855, Value X_31845) { 
Value a2_31856 = element(X_31845, i_31854); Value b_31857 = element(X_31845, k_31855);
if ((!truthy(a2_31856) || !truthy(b_31857))) {
return null;
}
double x_31858 = ({ Value t62959 = element(b_31857, 0.0); (num(t62959) - num(element(a2_31856, 0.0))); }); double z_31859 = ({ Value t62960 = element(b_31857, 2.0); (num(t62960) - num(element(a2_31856, 2.0))); }); double d_31860 = ({ const double t62961 = Jhypot(x_31858, z_31859); truthy(t62961) ? t62961 : 1.0; });
return listed({Value(((-z_31859) / d_31860)), Value((x_31858 / d_31860))});
}
// function 103903
Value w3904(const Call& c) { (void)c;   Box* B12_32300 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double o_32566 = num(c.fn->held_()[1]);   
return Value((num(B12_32300->v) - o_32566));
}
// function 104074
Value w3933(const Call& c) { (void)c;     Value s2_32750 = c[0]; 
return get(s2_32750, NM(76), SITE(40007));
}
// function 104107
Value w3935(const Call& c) { (void)c;     Value a2_32768 = c[0]; Value b2_32769 = c[1]; 
return Value((num(a2_32768) - num(b2_32769)));
}
// wires 105379
Value w4026(const Call& c) { (void)c;      
return null;
}
// sx 108408
Value f4186(Value z_34330, Value A3_34299) { 
return ({ Value t67485 = get(A3_34299, NM(0), SITE(41818)); add(t67485, Value((num(z_34330) * num(get(A3_34299, NM(117), SITE(41819)))))); });
}
// function 108966
Value w4291(const Call& c) { (void)c;   const double z_34916 = num(c.fn->held_()[0]); const double y_34917 = num(c.fn->held_()[1]);  Value a2_34918 = c[0]; 
return Value(({ double t68550 = ({ double t68549 = (z_34916 - num(get(a2_34918, NM(0), SITE(42401)))); Jhypot(t68549, (y_34917 - num(get(a2_34918, NM(108), SITE(42402))))); }); less(Value(t68550), add(get(a2_34918, NM(108), SITE(42403)), Value(5.0)), 0); }));
}
// free 109333
Value w4383(const Call& c) { (void)c;   const Value gl_34612 = c.fn->held_()[0]; const Value tex2_34664 = c.fn->held_()[1];   
(void)({ const Value t68870 = gl_34612; ({ const Value t68871[] = {tex2_34664}; invoke(t68870, NM(910), SITE(42534), t68871, uint32_t(1)); }); });
return undefined;
}
// stripes22 112967
Value f4440(Value P14_35666) { Globals& G = *now_; 
Value b_35667 = ({ const Value t69795[] = {Value((-22.0)), Value(88.0), Value(22.0), Value(128.0), Value(1.5)}; call(G.bx_3451, undefined, t69795, uint32_t(5)); });
(void)({ const Value t69796 = P14_35666; ({ const Value t69797[] = {b_35667, listed({Value(222.0), Value(222.0), Value(214.0)})}; invoke(t69796, NM(166), SITE(42933), t69797, uint32_t(2)); }); });
(void)({ const Value t69798[] = {P14_35666, b_35667, Value(function(w4441, "", 0, {P14_35666}, 2))}; call(G.inside9_3458, undefined, t69798, uint32_t(3)); });
(void)({ const Value t69799 = P14_35666; ({ const Value t69800[] = {b_35667, Value(0.5), TX(1415), Value(0.6)}; invoke(t69799, NM(168), SITE(42934), t69800, uint32_t(4)); }); });
return undefined;
}
// function 127491
Value w4483(const Call& c) { Globals& G = *now_; (void)c;   const Value w_35860 = c.fn->held_()[0];  Value d_35871 = c[0]; 
return listed({add(get(d_35871, NM(64), SITE(43169)), Value(40.0)), Value((num(get(d_35871, NM(65), SITE(43170))) - 40.0)), Value(3.2), get(({ const Value t70251[] = {w_35860, d_35871, Value((-1.0))}; call(G.linesOf_3226, undefined, t70251, uint32_t(3)); }), NM(1592), SITE(43171))});
}
// knows 145985
Value f4667(Value s2_36982, Value k_36983, double v_36984) { if (missing(v_36984)) v_36984 = 1.0; 
(void)({ const double t72307 = v_36984; put(({ const Value t72306 = get(s2_36982, NM(1875), SITE(44691)); Value t72305 = get(t72306, NM(1824), SITE(44689)); if (!truthy(t72305)) { t72305 = Value(object()); set(t72306, NM(1824), t72305, SITE(44690)); } t72305; }), k_36983, Value(t72307)); t72307; });
return undefined;
}
// fall2 147286
Value f4739(Value x_37142, Value k_37143, Value D9_37144) { 
if (equal(k_37143, TX(2860))) {
return undefined;
}
(void)({ Value t72761 = get(x_37142, NM(166), SITE(45099)); ({ const Value t72760 = (truthy(get(get(x_37142, NM(166), SITE(45097)), NM(73), SITE(45098))) ? TX(2861) : TX(2862)); set(t72761, NM(1932), t72760, SITE(45100)); t72760; }); });
(void)({ const Value t72762 = D9_37144; ({ const Value t72763[] = {get(x_37142, NM(64), SITE(45101)), TX(2863), Value((truthy(get(get(x_37142, NM(166), SITE(45102)), NM(73), SITE(45103))) ? 2.0 : 0.0))}; invoke(t72762, NM(906), SITE(45104), t72763, uint32_t(3)); }); });
return undefined;
}
// function 147524
Value w4756(const Call& c) { (void)c;   const Value q2_37226 = c.fn->held_()[0];  Value k2_37235 = c[0]; 
return Value(!truthy(({ const Value t72934 = q2_37226; ({ const Value t72935[] = {k2_37235}; invoke(t72934, NM(249), SITE(45260), t72935, uint32_t(1)); }); })));
}
// function 149471
Value w4887(const Call& c) { (void)c;     Value g_37692 = c[0]; 
return add(TX(3173), g_37692);
}
// function 149581
Value w4897(const Call& c) { (void)c;     Value x_37728 = c[0]; 
return get(x_37728, NM(97), SITE(46768));
}
// function 149679
Value w4916(const Call& c) { Globals& G = *now_; (void)c;     Value m3_37788 = c[0]; Value x_37789 = c[1]; 
return Value((num(m3_37788) / ({ Value t74791 = ((equal(get(({ Value t74788 = G.FAULTS_4428; element(t74788, get(x_37789, NM(166), SITE(46953))); }), NM(1759), SITE(46954)), TX(2650)) || equal(get(({ Value t74789 = G.FAULTS_4428; element(t74789, get(x_37789, NM(166), SITE(46955))); }), NM(1759), SITE(46956)), TX(2651))) ? get(({ Value t74787 = G.FAULTS_4428; element(t74787, get(x_37789, NM(166), SITE(46951))); }), NM(460), SITE(46952)) : Value(1.0)); Jpow(num(t74791), (3.0 * num(({ const Value t74790 = get(x_37789, NM(201), SITE(46957)); !t74790.none() ? t74790 : Value(1.0); })))); })));
}
// function 151207
Value w5029(const Call& c) { (void)c;   const Value d_38171 = c.fn->held_()[0];  Value q2_38183 = c[0]; 
return Value(double(i32((num(q2_38183) * (0.22 + (0.78 * num(d_38171))))) | i32(0.0)));
}
// function 151443
Value w5065(const Call& c) { Globals& G = *now_; (void)c;     Value p2_38318 = c[0]; 
return ({ const Value t76678[] = {p2_38318}; call(G.radio_1377, undefined, t76678, uint32_t(1)); });
}
// function 151447
Value w5067(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_38252 = c.fn->held_()[0];  Value p2_38320 = c[0]; 
return ({ const Value t76680[] = {p2_38320, made(SHAPE(822), {get(s2_38252, NM(2119), SITE(48693))})}; call(G.drum_1375, undefined, t76680, uint32_t(2)); });
}
// put6 151956
Value f5100(Value id_38443, Value x_38444, double y_38445, Value on13_38446, Value more7_38447, Value W8_38434) { Globals& G = *now_; 
const Value t76965 = listOf(({ const Value t76964 = ({ const Value t76963 = ({ Value t76956; t76956 = ({ const Value t76957 = more7_38447; if (t76957.none()) goto L76955; get(t76957, NM(160), SITE(48889)); }); L76955: t76956; }); truthy(t76963) ? t76963 : ({ Value t76962 = G.SIZE4_4675; element(t76962, ({ const Value t76961 = ({ Value t76959; t76959 = ({ const Value t76960 = more7_38447; if (t76960.none()) goto L76958; get(t76960, NM(2110), SITE(48890)); }); L76958: t76959; }); truthy(t76961) ? t76961 : id_38443; })); }); }); truthy(t76964) ? t76964 : listed({Value(0.3), Value(0.3)}); })); Value w_38448 = element(t76965, 0.0); Value h4_38449 = element(t76965, 1.0);
(void)({ const Value t76966 = W8_38434; ({ const Value t76967[] = {({ Obj* t76968 = object(7); t76968->put(NM(1), id_38443); t76968->put(NM(0), x_38444); t76968->put(NM(33), Value(y_38445)); t76968->put(NM(30), w_38448); t76968->put(NM(167), h4_38449); t76968->put(NM(81), on13_38446); copyInto(t76968, more7_38447); Value{t76968}; })}; invoke(t76966, NM(5), SITE(48891), t76967, uint32_t(1)); }); });
return undefined;
}
// function 153785
Value w5268(const Call& c) { (void)c;   const Value dim11_38939 = c.fn->held_()[0];  Value p3_39046 = c[0]; 
(void)({ const Value t78493 = p3_39046; ({ const Value t78494[] = {Value(0.0), Value(0.0), Value(0.31), TX(1693)}; invoke(t78493, NM(94), SITE(49698), t78494, uint32_t(4)); }); });
(void)({ const Value t78495 = p3_39046; ({ const Value t78496[] = {Value(0.0), Value(0.0), Value(0.16), ({ const Value t78497[] = {TX(1680)}; call(dim11_38939, undefined, t78497, uint32_t(1)); })}; invoke(t78495, NM(94), SITE(49699), t78496, uint32_t(4)); }); });
return undefined;
}
// function 154489
Value w5314(const Call& c) { (void)c;   const double L3_39174 = num(c.fn->held_()[0]);  Value p3_39177 = c[0]; 
return ({ const Value t78994 = p3_39177; ({ const Value t78995[] = {Value(0.16), Value(function(w5315, "", 0, {p3_39177, Value(L3_39174)}, 2))}; invoke(t78994, NM(966), SITE(49973), t78995, uint32_t(2)); }); });
}
// view 155871
Value w5450(const Call& c) { (void)c;   const double mid6_39568 = num(c.fn->held_()[0]); const Value G15_39562 = c.fn->held_()[1];  Value t_39569 = c[0]; 
return ((less(t_39569, Value(4.2), 0) || less(t_39569, Value(8.4), 1)) ? listed({Value(mid6_39568), Value(1.2), Value(1.0)}) : listed({Value((num(get(G15_39562, NM(514), SITE(50488))) - 0.1)), Value(0.8), Value(2.6)}));
}
// loses 155886
Value f5455(Value c2_39584, Value d_39585) { 
const Value t79908 = c2_39584; needObject(t79908); Value P14_39586 = get(t79908, NM(614), SITE(50501)); Value G15_39587 = get(t79908, NM(404), SITE(50502)); double t0_39589 = 2.6; double x02_39590 = (num(({ double t79909 = f5456(Value(t0_39589)); add(Value(t79909), get(G15_39587, NM(514), SITE(50503))); })) - 0.3); double len_39592 = 12.0; Value end_39593 = f5457(Value(99.0), x02_39590, G15_39587, t0_39589);
return made(SHAPE(896), {Value(len_39592), listed({Value(0.6)}), Value((len_39592 - 0.2)), Value(function(w5458, "view", 1, {P14_39586, end_39593, G15_39587}, 2)), listed({listed({Value(8.4), TX(4195), TX(4267)})}), listed({listed({Value(t0_39589), TX(1397), Value(5.0), Value(0.3)}), listed({Value((t0_39589 + 0.28)), TX(4261), Value(3.0), Value(0.5)}), listed({Value((t0_39589 + 0.29)), TX(3793), Value(2.0), Value(0.5)}), listed({Value(5.0), TX(1118)})}), Value(function(w5459, "at", 1, {G15_39587, P14_39586, Value(t0_39589), d_39585, Value(x02_39590)}, 0))});
}
Value w5455(const Call& c) { (void)c;  return Value(f5455(c[0], c[1])); }
// fit2 156555
Value f5621(Value c2_40182) { Globals& G = *now_; 
const Value t81007 = c2_40182; needObject(t81007); Value G15_40183 = get(t81007, NM(404), SITE(51195)); Value d_40184 = ({ const Value t81008[] = {G15_40183}; call(G.side6_4915, undefined, t81008, uint32_t(1)); }); Value mx_40185 = ({ const Value t81009[] = {G15_40183}; call(G.lean4_4916, undefined, t81009, uint32_t(1)); }); bool gas_40186 = equal(get(c2_40182, NM(1255), SITE(51196)), TX(4373)); Value y_40187 = get(G15_40183, NM(2123), SITE(51197));
if (truthy(({ const bool t81010 = gas_40186; !t81010 ? Value(t81010) : get(G15_40183, NM(841), SITE(51198)); }))) {
return f5617(c2_40182);
}
return made(SHAPE(828), {TX(4370), listed({Value((num(mx_40185) - (num(d_40184) * 0.2))), Value(1.1), Value(1.8)}), Value(4.0), listed({Value(0.6), Value(3.0)}), listed({listed({Value(1.0), get(c2_40182, NM(891), SITE(51199)), TX(4370)})}), ({ Arr* t81011 = array(3); t81011->push(listed({Value(0.06), TX(4369)})); spread(t81011, ({ const Value t81012[] = {({ const Value t81013[] = {Value(1.72), Value(3.2)}; call(G.backs2_4686, undefined, t81013, uint32_t(2)); }), TX(3788)}; call(G.cue_4690, undefined, t81012, uint32_t(2)); })); t81011->push(listed({Value(3.83), TX(4363)})); Value{t81011}; }), Value(function(w5622, "at", 1, {c2_40182, mx_40185, d_40184, y_40187, Value(gas_40186)}, 0))});
}
Value w5621(const Call& c) { (void)c;  return Value(f5621(c[0])); }
// at14 158992
Value f5683(Value l_40474, Value y_40475) { Globals& G = *now_; 
Value s2_40476 = ({ const Value t81516 = ({ Arr* t81515 = array(1); spread(t81515, l_40474); Value{t81515}; }); ({ const Value t81517[] = {Value(function(w5684, "", 2, {}, 2))}; invoke(t81516, NM(21), SITE(51547), t81517, uint32_t(1)); }); });
{ double n3_40479 = 1.0;
for (; ({ double t81519 = n3_40479; less(Value(t81519), lengthOf(s2_40476, SITE(51548)), 0); }); (n3_40479 = (n3_40479 + 1.0))) {
if (less(element(element(s2_40476, n3_40479), 1.0), y_40475, 3)) {
return ({ const Value t81520[] = {element(element(s2_40476, (n3_40479 - 1.0)), 0.0), element(element(s2_40476, n3_40479), 0.0), Value(({ double t81523 = (num(y_40475) - num(element(element(s2_40476, (n3_40479 - 1.0)), 1.0))); (t81523 / ({ const double t81522 = ({ Value t81521 = element(element(s2_40476, n3_40479), 1.0); (num(t81521) - num(element(element(s2_40476, (n3_40479 - 1.0)), 1.0))); }); truthy(t81522) ? t81522 : 1.0; })); }))}; call(G.mix30_4991, undefined, t81520, uint32_t(3)); });
}
} }
return element(({ const Value t81524 = s2_40476; ({ const Value t81525[] = {Value((-1.0))}; invoke(t81524, NM(6), SITE(51549), t81525, uint32_t(1)); }); }), 0.0);
}
// function 167196
Value w5826(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_41033 = c.fn->held_()[0]; Box* ran2_41034 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* key7_41035 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
double at14_41036 = (num(({ const Value t82745 = global(NM(1010), SITE(52611)); invoke(t82745, NM(921), SITE(52612), nullptr, uint32_t(0)); })) - num(t0_41033)); Value t_41037 = get(G.host3_5313, NM(921), SITE(52613));
if (!equal(get(G.S36_5332, NM(296), SITE(52614)), TX(185))) {
return f5824(undefined);
}
if (truthy(ran2_41034->v)) {
{
double q2_41038 = ({ Value t82747 = ({ const Value t82746 = global(NM(1010), SITE(52615)); invoke(t82746, NM(921), SITE(52616), nullptr, uint32_t(0)); }); (num(t82747) - num(ran2_41034->v)); });
(void)({ const Value t82748 = G.host3_5313; ({ const Value t82749[] = {TX(4598), made(SHAPE(1035), {Value((((q2_41038 > 1100.0) && (q2_41038 < 1700.0)) ? 0.55 : 0.0)), Value(0.0), Value(0.0)})}; invoke(t82748, NM(2269), SITE(52617), t82749, uint32_t(2)); }); });
if ((q2_41038 > 4200.0)) {
(void)f5824(Value(true));
}
return undefined;
}
}
if (((at14_41036 > 400.0) && !truthy(key7_41035->v))) {
{
(void)(key7_41035->v = Value(true));
(void)({ const Value t82750 = G.host3_5313; ({ const Value t82751[] = {TX(1135), made(SHAPE(58), {Value(true)})}; invoke(t82750, NM(2269), SITE(52618), t82751, uint32_t(2)); }); });
}
}
if (((at14_41036 > 700.0) && less(get(t_41037, NM(2273), SITE(52619)), Value(0.0), 1))) {
{
(void)(ran2_41034->v = ({ const Value t82752 = global(NM(1010), SITE(52620)); invoke(t82752, NM(921), SITE(52621), nullptr, uint32_t(0)); }));
(void)({ const Value t82753 = G.host3_5313; ({ const Value t82754[] = {TX(1135), made(SHAPE(58), {Value(false)})}; invoke(t82753, NM(2269), SITE(52622), t82754, uint32_t(2)); }); });
}
} else {
if (((at14_41036 > 9000.0) || ((at14_41036 > 700.0) && less(get(t_41037, NM(1840), SITE(52623)), Value(0.0), 2)))) {
(void)f5824(Value(true));
}
}
return undefined;
}
// function 168649
Value w5859(const Call& c) { Globals& G = *now_; (void)c;     Value b_41143 = c[0]; 
return ({ const bool t83284 = !equal(b_41143, G.body2_5306); !t83284 ? Value(t83284) : ({ const Value t83281 = get(b_41143, NM(43), SITE(53172)); ({ const Value t83282[] = {TX(2400), Value(({ Value t83283 = get(get(b_41143, NM(2316), SITE(53173)), NM(2326), SITE(53174)); equal(t83283, get(G.S36_5332, NM(2326), SITE(53175))); }))}; invoke(t83281, NM(44), SITE(53176), t83282, uint32_t(2)); }); }); });
}
// base 463
Value w5972(const Call& c) { Globals& G = *now_; (void)c;     Value q2_41444 = c[0]; 
return ({ double t84717 = ({ double t84716 = G.OURS_33; (t84716 + ({ double t84715 = G.LANE_32; (t84715 * num(get(q2_41444, NM(97), SITE(54702)))); })); }); add(Value(t84717), get(q2_41444, NM(1290), SITE(54703))); });
}
// constructor 1821
Value w6108(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_42193 = c[0]; 
(void)({ const Value t86344 = ({ const Value t86343[] = {el2_42193}; construct(G.Surface_131, t86343, uint32_t(1)); }); set(self, NM(64), t86344, SITE(56132)); t86344; });
(void)({ const Value t86345 = construct(G.Calm_133, nullptr, uint32_t(0)); set(self, NM(739), t86345, SITE(56133)); t86345; });
(void)({ const double t86346 = 1100.0; set(self, NM(97), Value(t86346), SITE(56134)); t86346; });
(void)({ const Value t86347 = listed({TX(4972), TX(4973), TX(4974), TX(4738), TX(4748)}); set(self, NM(421), t86347, SITE(56135)); t86347; });
(void)({ const Value t86348 = Value(object()); set(self, NM(2507), t86348, SITE(56136)); t86348; });
(void)({ const Value t86349 = self; invoke(t86349, NM(161), SITE(56137), nullptr, uint32_t(0)); });
return self;
}
// set 1942
Value w6123(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_42260 = c[0]; Value stock_42261 = c[1]; Value tuned_42262 = c[2]; 
(void)({ const Value t86518 = car3_42260; set(self, NM(912), t86518, SITE(56276)); t86518; });
(void)({ const Value t86519 = stock_42261; set(self, NM(2508), t86519, SITE(56277)); t86519; });
(void)({ const Value t86520 = tuned_42262; set(self, NM(2262), t86520, SITE(56278)); t86520; });
Value k_42263 = Value(function(w6124, "k", 1, {}, 2)); Value all6_42264 = ({ const Value t86521 = listed({stock_42261, tuned_42262}); ({ const Value t86522[] = {global(NM(481), SITE(56279))}; invoke(t86521, NM(4), SITE(56280), t86522, uint32_t(1)); }); });
(void)({ const Value t86525 = ({ const Value t86523 = all6_42264; ({ const Value t86524[] = {k_42263}; invoke(t86523, NM(41), SITE(56281), t86524, uint32_t(1)); }); }); set(self, NM(1800), t86525, SITE(56282)); t86525; });
(void)({ const Value t86533 = listed({Value((num(({ const Value t86526 = global(NM(39), SITE(56283)); ({ Arr* t86527 = array(1); spread(t86527, ({ const Value t86528 = get(self, NM(1800), SITE(56284)); invoke(t86528, NM(618), SITE(56285), nullptr, uint32_t(0)); })); const Value t86527r = invoke(t86526, NM(260), SITE(56286), t86527->a, uint32_t(t86527->n)); keep(t86527); t86527r; }); })) * 1.15)), Value((num(({ const Value t86529 = global(NM(39), SITE(56287)); ({ Arr* t86530 = array(1); spread(t86530, ({ const Value t86531 = all6_42264; ({ const Value t86532[] = {Value(function(w6126, "", 1, {}, 2))}; invoke(t86531, NM(452), SITE(56288), t86532, uint32_t(1)); }); })); const Value t86530r = invoke(t86529, NM(260), SITE(56289), t86530->a, uint32_t(t86530->n)); keep(t86530); t86530r; }); })) * 1.15))}); set(self, NM(38), t86533, SITE(56290)); t86533; });
(void)({ const Value t86536 = ({ const Value t86534 = global(NM(39), SITE(56291)); ({ Arr* t86535 = array(2); t86535->push(Value((num(get(car3_42260, NM(1811), SITE(56292))) * 1.06))); spread(t86535, (truthy(tuned_42262) ? get(tuned_42262, NM(28), SITE(56293)) : listed({Value(0.0)}))); const Value t86535r = invoke(t86534, NM(260), SITE(56294), t86535->a, uint32_t(t86535->n)); keep(t86535); t86535r; }); }); set(self, NM(2509), t86536, SITE(56295)); t86536; });
(void)({ const bool t86537 = true; set(get(self, NM(64), SITE(56296)), NM(2320), Value(t86537), SITE(56297)); t86537; });
return undefined;
}
// live 2841
Value w6207(const Call& c) { (void)c; Value self = c.self;  const Value water5_42353 = c.fn->held_()[0]; const Value oilP2_42351 = c.fn->held_()[1]; const Value fuel2_42354 = c.fn->held_()[2]; const Value TAU87_42358 = c.fn->held_()[3]; const Value clk2_42348 = c.fn->held_()[4]; const Value SOFT7_42365 = c.fn->held_()[5]; const Value clamp52_42350 = c.fn->held_()[6]; const Value U2_42359 = c.fn->held_()[7];  Value p_42771 = c[0]; Value S37_42772 = c[1]; Value D9_42773 = c[2]; Value v_42774 = c[3]; 
Value t_42775 = get(v_42774, NM(104), SITE(57084)); Value N8_42776 = TX(5327); Value d_42777 = construct(global(NM(491), SITE(57085)), nullptr, uint32_t(0));
(void)({ const Value t87813 = listed({({ const Value t87810[] = {t_42775}; call(water5_42353, undefined, t87810, uint32_t(1)); }), ({ const Value t87811[] = {t_42775}; call(oilP2_42351, undefined, t87811, uint32_t(1)); }), ({ const Value t87812[] = {t_42775, D9_42773}; call(fuel2_42354, undefined, t87812, uint32_t(2)); }), Value((truthy(get(t_42775, NM(2273), SITE(57087))) ? 0.56 : (truthy(get(v_42774, NM(81), SITE(57086))) ? 0.36 : 0.5)))}); ({ const Value t87814[] = {Value(function(w6208, "", 2, {p_42771, N8_42776, self}, 2))}; invoke(t87813, NM(12), SITE(57088), t87814, uint32_t(1)); }); });
double h4_42778 = ({ double t87817 = Jmod(num(({ const Value t87815 = d_42777; invoke(t87815, NM(1249), SITE(57089), nullptr, uint32_t(0)); })), 12.0); (t87817 + (num(({ const Value t87816 = d_42777; invoke(t87816, NM(1250), SITE(57090), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_42779 = ({ const Value t87818 = d_42777; invoke(t87818, NM(1250), SITE(57091), nullptr, uint32_t(0)); });
(void)({ const Value t87819 = p_42771; ({ const Value t87820[] = {Value(70.0), Value(6.0), Value((((h4_42778 / 12.0) * num(TAU87_42358)) - (M_PI / 2.0))), TX(5047), Value(8.4), Value(2.0), N8_42776, Value(0.0)}; invoke(t87819, NM(527), SITE(57092), t87820, uint32_t(8)); }); });
(void)({ const Value t87821 = p_42771; ({ const Value t87822[] = {Value(70.0), Value(6.0), Value((((num(m3_42779) / 60.0) * num(TAU87_42358)) - (M_PI / 2.0))), TX(5047), Value(12.6), Value(1.6), N8_42776, Value(0.0)}; invoke(t87821, NM(527), SITE(57093), t87822, uint32_t(8)); }); });
(void)f6146(p_42771, get(v_42774, NM(881), SITE(57094)), Value((-70.0)), Value((-6.0)), 12.0, 3.0, undefined, undefined, SOFT7_42365);
(void)({ Value t87825 = get(v_42774, NM(57), SITE(57095)); f6146(p_42771, t87825, Value(0.0), Value((-8.0)), 13.0, 1.0, ({ const Value t87823 = v_42774; ({ const Value t87824[] = {TX(5026), TX(5046)}; invoke(t87823, NM(205), SITE(57096), t87824, uint32_t(2)); }); }), undefined, SOFT7_42365); });
for (Walk t87826(listed({listed({Value((-70.0)), ({ const Value t87828[] = {Value(((-130.0) + (260.0 * num(f6151(v_42774, f6147(D9_42773), clamp52_42350, U2_42359)))))}; call(clk2_42348, undefined, t87828, uint32_t(1)); })}), listed({Value(70.0), ({ const Value t87829 = p_42771; ({ const Value t87830[] = {S37_42772, get(v_42774, NM(28), SITE(57097))}; invoke(t87829, NM(1370), SITE(57098), t87830, uint32_t(2)); }); })})})); t87826.next();) { const Value t87827 = listOf(t87826.now()); Value X_42782 = element(t87827, 0.0); Value w_42783 = element(t87827, 1.0);
{
(void)({ const Value t87831 = p_42771; ({ const Value t87832[] = {X_42782, Value((-30.0)), w_42783, TX(5123), Value(54.0), Value(3.4), N8_42776, Value(10.0)}; invoke(t87831, NM(527), SITE(57099), t87832, uint32_t(8)); }); });
(void)({ const Value t87833 = p_42771; ({ const Value t87834[] = {X_42782, Value((-30.0)), Value(7.4), TX(5328)}; invoke(t87833, NM(215), SITE(57100), t87834, uint32_t(4)); }); });
(void)({ const Value t87835 = p_42771; ({ const Value t87836[] = {X_42782, Value((-30.0)), Value(3.0), TX(5329)}; invoke(t87835, NM(215), SITE(57101), t87836, uint32_t(4)); }); });
}
}
return undefined;
}
// live 3160
Value w6235(const Call& c) { (void)c;   const Value SANS3_42361 = c.fn->held_()[0]; const Value clk2_42348 = c.fn->held_()[1]; const Value clamp52_42350 = c.fn->held_()[2];  Value p_42973 = c[0]; Value S37_42974 = c[1]; Value D9_42975 = c[2]; Value v_42976 = c[3]; 
Value t_42977 = get(v_42976, NM(104), SITE(57367)); Value I2_42978 = TX(5410);
(void)({ const Value t88288 = p_42973; ({ const Value t88289[] = {Value(toStr(get(v_42976, NM(881), SITE(57368)))), Value((-53.0)), Value(59.5), Value(13.0), I2_42978, ({ Obj* t88290 = object(2); copyInto(t88290, SANS3_42361); t88290->put(NM(2493), Value(24.0)); Value{t88290}; })}; invoke(t88288, NM(2521), SITE(57369), t88289, uint32_t(6)); }); });
(void)({ const Value t88291 = p_42973; ({ const Value t88292[] = {get(v_42976, NM(57), SITE(57370)), Value((-73.0)), Value(59.5), Value(13.0), ({ const Value t88293 = v_42976; ({ const Value t88294[] = {I2_42978, TX(5411)}; invoke(t88293, NM(205), SITE(57371), t88294, uint32_t(2)); }); }), ({ Obj* t88295 = object(2); copyInto(t88295, SANS3_42361); t88295->put(NM(2493), Value(9.0)); Value{t88295}; })}; invoke(t88291, NM(2521), SITE(57372), t88292, uint32_t(6)); }); });
(void)({ const Value t88296 = p_42973; ({ const Value t88297[] = {Value(106.0), Value((-49.0)), ({ const Value t88298[] = {Value(((-120.0) + (240.0 * num(({ const Value t88299[] = {Value((num((truthy(get(v_42976, NM(81), SITE(57374))) ? ({ const Value t88300 = get(t_42977, NM(2511), SITE(57373)); truthy(t88300) ? t88300 : Value(0.0); }) : Value(0.0))) / 10.0)), Value((-0.02)), Value(1.02)}; call(clamp52_42350, undefined, t88299, uint32_t(3)); })))))}; call(clk2_42348, undefined, t88298, uint32_t(1)); }), TX(5047), Value(33.0), Value(2.6), TX(5395), Value(8.0)}; invoke(t88296, NM(527), SITE(57375), t88297, uint32_t(8)); }); });
(void)({ const Value t88301 = p_42973; ({ const Value t88302[] = {Value(106.0), Value((-49.0)), Value(5.0), TX(5412)}; invoke(t88301, NM(215), SITE(57376), t88302, uint32_t(4)); }); });
(void)({ const Value t88303 = p_42973; ({ const Value t88304[] = {Value(106.0), Value(47.0), ({ const Value t88305[] = {Value(((-120.0) + (240.0 * num(({ const Value t88306[] = {Value(((num(({ const Value t88307 = get(t_42977, NM(2528), SITE(57377)); !t88307.none() ? t88307 : Value(20.0); })) - 30.0) / 90.0)), Value((-0.02)), Value(1.02)}; call(clamp52_42350, undefined, t88306, uint32_t(3)); })))))}; call(clk2_42348, undefined, t88305, uint32_t(1)); }), TX(5047), Value(33.0), Value(2.6), TX(5395), Value(8.0)}; invoke(t88303, NM(527), SITE(57378), t88304, uint32_t(8)); }); });
(void)({ const Value t88308 = p_42973; ({ const Value t88309[] = {Value(106.0), Value(47.0), Value(5.0), TX(5412)}; invoke(t88308, NM(215), SITE(57379), t88309, uint32_t(4)); }); });
(void)({ const Value t88310 = p_42973; ({ const Value t88311[] = {Value((-48.0)), Value(0.0), ({ const Value t88312 = p_42973; ({ const Value t88313[] = {S37_42974, get(v_42976, NM(28), SITE(57380))}; invoke(t88312, NM(1370), SITE(57381), t88313, uint32_t(2)); }); }), TX(5047), Value(78.0), Value(4.0), TX(5395), Value(16.0)}; invoke(t88310, NM(527), SITE(57382), t88311, uint32_t(8)); }); });
(void)({ const Value t88314 = p_42973; ({ const Value t88315[] = {Value((-48.0)), Value(0.0), Value(9.0), ({ const Value t88316 = p_42973; ({ const Value t88317[] = {Value(0.0), Value((-9.0)), Value(0.0), Value(9.0), TX(5413), TX(1693)}; invoke(t88316, NM(1044), SITE(57383), t88317, uint32_t(6)); }); })}; invoke(t88314, NM(215), SITE(57384), t88315, uint32_t(4)); }); });
return undefined;
}
// function 3259
Value w6244(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_43033 = c.fn->held_()[0]; const Value clk2_42348 = c.fn->held_()[1]; const Value clamp52_42350 = c.fn->held_()[2]; const Value N8_43038 = c.fn->held_()[3]; const Value hub2_43039 = c.fn->held_()[4];  Value f3_43040 = c[0]; Value i_43041 = c[1]; 
const Value t88470 = listOf(element(get(self, NM(1136), SITE(57471)), i_43041)); Value x_43042 = element(t88470, 0.0); Value y_43043 = element(t88470, 1.0); double r_43044 = (less(i_43041, Value(2.0), 0) ? 15.0 : 11.6);
(void)({ const Value t88471 = p_43033; ({ const Value t88472[] = {x_43042, add(y_43043, Value(6.0)), ({ const Value t88473[] = {Value(((-60.0) + (120.0 * num(({ const Value t88474[] = {f3_43040, Value((-0.02)), Value(1.02)}; call(clamp52_42350, undefined, t88474, uint32_t(3)); })))))}; call(clk2_42348, undefined, t88473, uint32_t(1)); }), TX(5076), Value(r_43044), Value(2.0), N8_43038, Value(0.0), made(SHAPE(1118), {Value(1.0)})}; invoke(t88471, NM(527), SITE(57472), t88472, uint32_t(9)); }); });
(void)({ const Value t88475 = p_43033; ({ const Value t88476[] = {x_43042, add(y_43043, Value(6.0)), Value(3.0), hub2_43039}; invoke(t88475, NM(215), SITE(57473), t88476, uint32_t(4)); }); });
return undefined;
}
// chrome 5012
Value w6355(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_43839 = c[0]; Value py2_43840 = c[1]; Value r_43841 = c[2]; 
Value g_43842 = ({ const Value t90135 = get(self, NM(0), SITE(58457)); ({ const Value t90136[] = {Value((num(px3_43839) - (num(r_43841) * 0.6))), Value((num(py2_43840) - num(r_43841))), add(px3_43839, Value((num(r_43841) * 0.6))), add(py2_43840, r_43841)}; invoke(t90135, NM(233), SITE(58458), t90136, uint32_t(4)); }); });
(void)({ const Value t90137 = listed({listed({Value(0.0), TX(2620)}), listed({Value(0.2), TX(5636)}), listed({Value(0.42), TX(5637)}), listed({Value(0.55), TX(5515)}), listed({Value(0.74), TX(5638)}), listed({Value(1.0), TX(5506)})}); ({ const Value t90138[] = {Value(function(w6356, "", 1, {g_43842}, 2))}; invoke(t90137, NM(12), SITE(58459), t90138, uint32_t(1)); }); });
return g_43842;
}
// function 6061
Value w6448(const Call& c) { (void)c;     Value q2_44349 = c[0]; Value i_44350 = c[1]; 
return add(q2_44349, Value((truthy(double(i32(num(i_44350)) & i32(1.0))) ? 3.0 : 2.0)));
}
// pos 6815
Value w6526(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_44694 = c[0]; Value r_44695 = c[1]; 
return listed({({ const Value t92808 = self; ({ const Value t92809[] = {({ const Value t92810[] = {Value((num(r_44695) / num(get(S37_44694, NM(260), SITE(60164)))))}; call(G.clamp3_170, undefined, t92810, uint32_t(1)); })}; invoke(t92808, NM(90), SITE(60165), t92809, uint32_t(1)); }); }), Value((-10.0)), Value(0.0), Value((-1.0))});
}
// lamps 7278
Value w6567(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_44923 = c[0]; Value t_44924 = c[1]; Value L3_44925 = c[2]; Value all6_44926 = c[3]; 
bool on13_44927 = less(get(t_44924, NM(1379), SITE(60715)), Value(0.0), 1); Value left_44928 = ({ const Value t93502 = listed({({ const Value t93498 = ({ const Value t93496 = G.DRY_91; ({ const Value t93497[] = {get(get(self, NM(912), SITE(60716)), NM(92), SITE(60717))}; invoke(t93496, NM(10), SITE(60718), t93497, uint32_t(1)); }); }); truthy(t93498) ? t93498 : listed({TX(3693), Value((less(get(t_44924, NM(2511), SITE(60719)), Value(0.7), 0) || less(get(t_44924, NM(2274), SITE(60720)), Value(130.0), 1))), get(G.C_114, NM(1080), SITE(60721))}); }), listed({TX(6182), Value(!truthy(get(t_44924, NM(2273), SITE(60722)))), get(G.C_114, NM(1080), SITE(60723))}), ({ const Value t93501 = ({ const Value t93499 = G.AIR_90; ({ const Value t93500[] = {get(get(self, NM(912), SITE(60724)), NM(92), SITE(60725))}; invoke(t93499, NM(10), SITE(60726), t93500, uint32_t(1)); }); }); truthy(t93501) ? t93501 : listed({TX(5002), Value(less(get(t_44924, NM(2528), SITE(60727)), Value(108.0), 1)), get(G.C_114, NM(1080), SITE(60728))}); })}); ({ const Value t93503[] = {get(global(NM(136), SITE(60729)), NM(1446), SITE(60730))}; invoke(t93502, NM(4), SITE(60731), t93503, uint32_t(1)); }); }); Value right_44929 = listed({listed({TX(6183), Value(less(get(t_44924, NM(2274), SITE(60732)), Value(50.0), 0)), get(G.C_114, NM(881), SITE(60733))}), listed({TX(5001), ({ const Value t93509 = get(t_44924, NM(2535), SITE(60734)); !t93509.none() ? t93509 : Value(({ Value t93508 = get(t_44924, NM(2333), SITE(60735)); less(t93508, Value(Jmax(0.4, (num(({ const Value t93507 = ({ Value t93505; t93505 = ({ const Value t93506 = get(get(self, NM(912), SITE(60736)), NM(2021), SITE(60737)); if (t93506.none()) goto L93504; get(t93506, NM(260), SITE(60738)); }); L93504: t93505; }); truthy(t93507) ? t93507 : Value(60.0); })) * 0.04))), 0); })); }), get(G.C_114, NM(58), SITE(60739))}), listed({TX(6156), Value(less(get(t_44924, NM(1669), SITE(60740)), Value(60.0), 0)), get(G.C_114, NM(58), SITE(60741))})}); double y_44930 = (num(get(L3_44925, NM(1817), SITE(60742))) - 3.5); double gap3_44931 = (less(get(L3_44925, NM(321), SITE(60743)), Value(130.0), 1) ? 7.0 : 5.0); Value few_44932 = ({ const Value t93511 = ({ const bool t93510 = less(get(L3_44925, NM(321), SITE(60744)), Value(84.0), 0); t93510 ? Value(t93510) : get(self, NM(2503), SITE(60745)); }); truthy(t93511) ? t93511 : Value(!!truthy(get(L3_44925, NM(542), SITE(60746)))); });
(void)({ const Value t93513 = ({ const Value t93512[] = {Value(10.5), Value(600.0)}; call(G.F_115, undefined, t93512, uint32_t(2)); }); set(x_44923, NM(48), t93513, SITE(60747)); t93513; });
(void)({ const Value t93514 = TX(35); set(x_44923, NM(52), t93514, SITE(60748)); t93514; });
(void)({ const Value t93515 = TX(2417); set(x_44923, NM(1708), t93515, SITE(60749)); t93515; });

Value p_44935 = Value(({ Value t93516 = get(L3_44925, NM(1040), SITE(60750)); (num(t93516) - num(get(L3_44925, NM(321), SITE(60751)))); }));
for (Walk t93517(left_44928); t93517.next();) { Value i_44939 = t93517.now();
if (truthy(({ const double t93518 = f6569(i_44939, p_44935, few_44932, on13_44927, all6_44926, x_44923, y_44930); truthy(t93518) ? Value(t93518) : Value(!truthy(few_44932)); }))) {
(void)(p_44935 = ({ Value t93519 = p_44935; add(t93519, add(f6568(i_44939, x_44923), Value(gap3_44931))); }));
}
}
(void)({ const Value t93520 = p_44935; set(self, NM(2505), t93520, SITE(60752)); t93520; });
(void)(p_44935 = ({ Value t93521 = get(L3_44925, NM(1040), SITE(60753)); add(t93521, get(L3_44925, NM(321), SITE(60754))); }));
for (Walk t93522(({ const Value t93523 = right_44929; invoke(t93523, NM(187), SITE(60755), nullptr, uint32_t(0)); })); t93522.next();) { Value i_44940 = t93522.now();
if (truthy(({ const Value t93528 = ({ const bool t93527 = (!truthy(few_44932) || ({ double t93525 = ({ Value t93524 = p_44935; (num(t93524) - num(f6568(i_44940, x_44923))); }); less(Value(t93525), add(get(self, NM(2505), SITE(60756)), Value(1.0)), 1); })); !t93527 ? Value(t93527) : Value(f6569(i_44940, Value(({ Value t93526 = p_44935; (num(t93526) - num(f6568(i_44940, x_44923))); })), few_44932, on13_44927, all6_44926, x_44923, y_44930)); }); truthy(t93528) ? t93528 : Value(!truthy(few_44932)); }))) {
(void)(p_44935 = Value(({ Value t93529 = p_44935; (num(t93529) - num(add(f6568(i_44940, x_44923), Value(gap3_44931)))); })));
}
}
(void)({ const Value t93530 = p_44935; set(self, NM(2506), t93530, SITE(60757)); t93530; });
return undefined;
}
// function 7919
Value w6603(const Call& c) { (void)c;   const Value n3_45064 = c.fn->held_()[0];  Value _2_45065 = c[0]; Value j_45066 = c[1]; 
return Value((less(n3_45064, Value(2.0), 0) ? 0.0 : ((1.05 * std::asin((((2.0 * num(add(j_45066, Value(0.5)))) / num(n3_45064)) - 1.0))) / (M_PI / 2.0))));
}
// doyOf 8578
Value w6620(const Call& c) { (void)c;     Value K_45139 = c[0]; 
return Value(Jmod(num(({ Value t93802 = get(get(K_45139, NM(101), SITE(60973)), NM(327), SITE(60974)); add(t93802, Value((num(get(get(K_45139, NM(103), SITE(60975)), NM(104), SITE(60976))) / 24.0))); })), 365.0));
}
// closePath 8908
Value w6639(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held2_304) {
(void)call(G.flush_315, undefined, nullptr, uint32_t(0));
}
(void)(G.has_303 = false);
(void)({ const Value t93910 = get(G.P_288, NM(146), SITE(61044)); ({ const Value t93911[] = {self}; invoke(t93910, NM(280), SITE(61045), t93911, uint32_t(1)); }); });
return undefined;
}
// view 9260
Value w6674(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_45359 = c[0]; Value z_45360 = c[1]; 
if (((({ Value t94178 = get(self, NM(75), SITE(61305)); equal(t94178, ({ 0.0; undefined; })); }) || less(X_45359, get(self, NM(75), SITE(61306)), 0)) || less(X_45359, get(self, NM(76), SITE(61307)), 1))) {
(void)({ const Value t94179 = self; ({ const Value t94180[] = {X_45359, X_45359}; invoke(t94179, NM(73), SITE(61308), t94180, uint32_t(2)); }); });
}
for (Walk t94181(get(self, NM(168), SITE(61309))); t94181.next();) { Value b_45361 = t94181.now();
if ((less(z_45360, get(b_45361, NM(183), SITE(61310)), 0) && ({ double t94183 = std::fabs((num(X_45359) - num(get(b_45361, NM(64), SITE(61311))))); (t94183 < ({ double t94182 = (num(get(b_45361, NM(321), SITE(61312))) * 0.92); (t94182 + (num(z_45360) * 0.42)); })); }))) {
return Value((less(get(b_45361, NM(183), SITE(61313)), Value(2000.0), 1) ? 0.5 : 0.14));
}
}
return Value(1.0);
}
// barge 9640
Value w6696(const Call& c) { Globals& G = *now_; (void)c;     Value K_45455 = c[0]; Value i_45456 = c[1]; Value T4_45457 = c[2]; 
const Value t94387 = T4_45457; needObject(t94387); Value r_45458 = get(t94387, NM(108), SITE(61447)); Value R3_45459 = ({ const Value t94388[] = {K_45455}; call(G.river_351, undefined, t94388, uint32_t(1)); });
if (!truthy(R3_45459)) {
return undefined;
}
double len_45460 = (less(({ const Value t94389[] = {Value(1.0)}; call(r_45458, undefined, t94389, uint32_t(1)); }), Value(0.5), 0) ? 85.0 : 110.0); double dir_45461 = (less(({ const Value t94390[] = {Value(2.0)}; call(r_45458, undefined, t94390, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_45462 = ({ Value t94393 = get(i_45456, NM(64), SITE(61448)); add(t94393, ({ const Value t94391[] = {K_45455, Value(520.0), Value(3.4), ({ const Value t94392[] = {Value(3.0)}; call(r_45458, undefined, t94392, uint32_t(1)); }), Value(dir_45461)}; call(G.run2_352, undefined, t94391, uint32_t(5)); })); }); Value z_45463 = get(i_45456, NM(88), SITE(61449)); double m3_45464 = ({ Value t94394 = get(K_45455, NM(166), SITE(61450)); (num(t94394) / num(add(z_45463, get(K_45455, NM(257), SITE(61451))))); }); Value X_45465 = ({ const Value t94395 = K_45455; ({ const Value t94396[] = {x_45462, z_45463}; invoke(t94395, NM(268), SITE(61452), t94396, uint32_t(2)); }); });
if ((less(X_45465, Value((num(get(get(K_45455, NM(212), SITE(61453)), NM(0), SITE(61454))) - (130.0 * m3_45464))), 0) || less(X_45465, add(get(K_45455, NM(272), SITE(61455)), Value((130.0 * m3_45464))), 1))) {
return undefined;
}
Value y_45466 = ({ const Value t94397 = K_45455; ({ const Value t94398[] = {get(R3_45459, NM(401), SITE(61456)), z_45463}; invoke(t94397, NM(269), SITE(61457), t94398, uint32_t(2)); }); }); Value P14_45467 = ({ const Value t94399[] = {K_45455, X_45465, y_45466, Value(m3_45464), get(T4_45457, NM(204), SITE(61458)), Value(dir_45461)}; call(G.pen_347, undefined, t94399, uint32_t(6)); }); Value load_45468 = ({ const Value t94400[] = {Value(4.0)}; call(r_45458, undefined, t94400, uint32_t(1)); }); double up6_45469 = (less(load_45468, Value(0.25), 0) ? 3.0 : 1.5); double h4_45470 = (len_45460 / 2.0);
(void)({ const double t94401 = 0.9; set(get(K_45455, NM(110), SITE(61459)), NM(144), Value(t94401), SITE(61460)); t94401; });
(void)({ const Value t94402[] = {K_45455, Value((num(X_45465) - ((dir_45461 * h4_45470) * m3_45464))), y_45466, Value(m3_45464), Value(dir_45461), Value(26.0)}; call(G.wake_353, undefined, t94402, uint32_t(6)); });
(void)({ const Value t94403 = P14_45467; ({ const Value t94404[] = {listed({listed({Value((-h4_45470)), Value(0.0)}), listed({Value((-h4_45470)), Value((up6_45469 + 0.7))}), listed({Value(((-h4_45470) + 14.0)), Value((up6_45469 + 0.5))}), listed({Value((h4_45470 - 9.0)), Value(up6_45469)}), listed({Value((h4_45470 - 0.5)), Value((up6_45469 + 1.3))}), listed({Value((h4_45470 - 3.0)), Value(0.0)})}), ({ const Value t94405 = T4_45457; ({ const Value t94406[] = {({ Value t94408 = listed({listed({Value(52.0), Value(62.0), Value(74.0)}), listed({Value(74.0), Value(52.0), Value(48.0)}), listed({Value(48.0), Value(66.0), Value(60.0)})}); element(t94408, double(i32((num(({ const Value t94407[] = {Value(5.0)}; call(r_45458, undefined, t94407, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t94405, NM(206), SITE(61461), t94406, uint32_t(1)); }); })}; invoke(t94403, NM(211), SITE(61462), t94404, uint32_t(2)); }); });
(void)({ const Value t94409 = P14_45467; ({ const Value t94410[] = {listed({listed({Value((-h4_45470)), Value((up6_45469 + 0.35))}), listed({Value((-h4_45470)), Value((up6_45469 + 0.7))}), listed({Value(((-h4_45470) + 14.0)), Value((up6_45469 + 0.5))}), listed({Value((h4_45470 - 9.0)), Value(up6_45469)}), listed({Value((h4_45470 - 0.5)), Value((up6_45469 + 1.3))}), listed({Value((h4_45470 - 0.7)), Value((up6_45469 + 0.9))}), listed({Value((h4_45470 - 9.0)), Value((up6_45469 - 0.3))}), listed({Value(((-h4_45470) + 14.0)), Value((up6_45469 + 0.2))})}), ({ const Value t94411 = T4_45457; ({ const Value t94412[] = {listed({Value(206.0), Value(202.0), Value(190.0)})}; invoke(t94411, NM(206), SITE(61463), t94412, uint32_t(1)); }); }), Value(false)}; invoke(t94409, NM(211), SITE(61464), t94410, uint32_t(3)); }); });
if ((less(load_45468, Value(0.25), 3) && less(load_45468, Value(0.62), 0))) {
{
Value l_45473 = listed({listed({Value(((-h4_45470) + 17.0)), Value(up6_45469)})});
{ double a2_45474 = ((-h4_45470) + 19.0);
for (; (a2_45474 < (h4_45470 - 13.0)); (void)(a2_45474 = (a2_45474 + 6.0))) {
(void)({ const Value t94414 = l_45473; ({ const Value t94415[] = {listed({Value(a2_45474), Value(((up6_45469 + 1.4) + (0.9 * num(({ const Value t94416[] = {Value(6.0), Value(double(i32(a2_45474) | i32(0.0)))}; call(r_45458, undefined, t94416, uint32_t(2)); })))))}), listed({Value((a2_45474 + 3.0)), Value((up6_45469 + 1.9))})}; invoke(t94414, NM(5), SITE(61465), t94415, uint32_t(2)); }); });
} }
(void)({ const Value t94417 = l_45473; ({ const Value t94418[] = {listed({Value((h4_45470 - 11.0)), Value(up6_45469)})}; invoke(t94417, NM(5), SITE(61466), t94418, uint32_t(1)); }); });
(void)({ const Value t94419 = P14_45467; ({ const Value t94420[] = {l_45473, ({ const Value t94421 = T4_45457; ({ const Value t94422[] = {(less(load_45468, Value(0.45), 0) ? listed({Value(58.0), Value(58.0), Value(60.0)}) : listed({Value(168.0), Value(146.0), Value(108.0)}))}; invoke(t94421, NM(206), SITE(61467), t94422, uint32_t(1)); }); })}; invoke(t94419, NM(211), SITE(61468), t94420, uint32_t(2)); }); });
}
} else {
if (less(load_45468, Value(0.62), 3)) {
{ double a2_45475 = ((-h4_45470) + 17.0);
for (; (a2_45475 < (h4_45470 - 14.0)); (void)(a2_45475 = (a2_45475 + 6.3))) {
{ double q2_45476 = 0.0;
for (; (q2_45476 < 2.0); (q2_45476 = (q2_45476 + 1.0))) {
if (less(({ const Value t94425[] = {Value(7.0), Value(double(i32(({ double t94426 = (a2_45475 * 2.0); (t94426 + q2_45476); })) | i32(0.0)))}; call(r_45458, undefined, t94425, uint32_t(2)); }), Value(0.86), 0)) {
(void)({ const Value t94427 = P14_45467; ({ const Value t94428[] = {Value(a2_45475), Value((up6_45469 + (q2_45476 * 2.5))), Value(6.1), Value(2.5), ({ const Value t94429 = T4_45457; ({ const Value t94430[] = {({ Value t94433 = listed({listed({Value(150.0), Value(66.0), Value(52.0)}), listed({Value(58.0), Value(96.0), Value(130.0)}), listed({Value(92.0), Value(118.0), Value(88.0)}), listed({Value(170.0), Value(142.0), Value(74.0)}), listed({Value(140.0), Value(144.0), Value(148.0)})}); element(t94433, double(i32((num(({ const Value t94431[] = {Value(8.0), Value(double(i32(({ double t94432 = (a2_45475 * 2.0); (t94432 + q2_45476); })) | i32(0.0)))}; call(r_45458, undefined, t94431, uint32_t(2)); })) * 5.0)) | i32(0.0))); })}; invoke(t94429, NM(206), SITE(61469), t94430, uint32_t(1)); }); })}; invoke(t94427, NM(212), SITE(61470), t94428, uint32_t(5)); }); });
} else {
(void)({ const Value t94434 = P14_45467; ({ const Value t94435[] = {Value(((-h4_45470) + 17.0)), Value(up6_45469), Value((len_45460 - 31.0)), Value(0.9), ({ const Value t94436 = T4_45457; ({ const Value t94437[] = {listed({Value(116.0), Value(122.0), Value(124.0)})}; invoke(t94436, NM(206), SITE(61471), t94437, uint32_t(1)); }); })}; invoke(t94434, NM(212), SITE(61472), t94435, uint32_t(5)); }); });
}
} }
} }
} else {
(void)({ const Value t94438 = P14_45467; ({ const Value t94439[] = {Value(((-h4_45470) + 17.0)), Value(up6_45469), Value((len_45460 - 31.0)), Value(1.2), ({ const Value t94440 = T4_45457; ({ const Value t94441[] = {listed({Value(150.0), Value(158.0), Value(160.0)})}; invoke(t94440, NM(206), SITE(61473), t94441, uint32_t(1)); }); })}; invoke(t94438, NM(212), SITE(61474), t94439, uint32_t(5)); }); });
}
}
(void)({ const Value t94442 = P14_45467; ({ const Value t94443[] = {Value(((-h4_45470) + 2.0)), Value((up6_45469 + 0.6)), Value(11.0), Value(2.7), ({ const Value t94444 = T4_45457; ({ const Value t94445[] = {listed({Value(214.0), Value(212.0), Value(202.0)})}; invoke(t94444, NM(206), SITE(61475), t94445, uint32_t(1)); }); })}; invoke(t94442, NM(212), SITE(61476), t94443, uint32_t(5)); }); });
(void)({ const Value t94446 = P14_45467; ({ const Value t94447[] = {Value(((-h4_45470) + 7.0)), Value((up6_45469 + 3.3)), Value(4.6), Value(2.3), ({ const Value t94448 = T4_45457; ({ const Value t94449[] = {listed({Value(222.0), Value(220.0), Value(212.0)})}; invoke(t94448, NM(206), SITE(61477), t94449, uint32_t(1)); }); })}; invoke(t94446, NM(212), SITE(61478), t94447, uint32_t(5)); }); });
(void)({ const Value t94450 = P14_45467; ({ const Value t94451[] = {Value(((-h4_45470) + 7.3)), Value((up6_45469 + 4.0)), Value(4.0), Value(1.1), ({ const Value t94452[] = {K_45455, Value(0.1)}; call(G.pane_348, undefined, t94452, uint32_t(2)); })}; invoke(t94450, NM(212), SITE(61479), t94451, uint32_t(5)); }); });
(void)({ const Value t94453 = P14_45467; ({ const Value t94454[] = {listed({listed({listed({Value(((-h4_45470) + 0.6)), Value((up6_45469 + 0.7))}), listed({Value(((-h4_45470) + 0.6)), Value((up6_45469 + 4.4))})}), listed({listed({Value((h4_45470 - 4.0)), Value((up6_45469 + 0.8))}), listed({Value((h4_45470 - 4.0)), Value((up6_45469 + 4.8))})})}), get(T4_45457, NM(204), SITE(61480)), Value(0.8)}; invoke(t94453, NM(213), SITE(61481), t94454, uint32_t(3)); }); });
const Value t94455 = K_45455; needObject(t94455); Value c2_45471 = get(t94455, NM(110), SITE(61482)); double t_45472 = (num(get(K_45455, NM(105), SITE(61483))) * 3.0);
(void)({ const Value t94456 = c2_45471; invoke(t94456, NM(141), SITE(61484), nullptr, uint32_t(0)); });
(void)({ const Value t94457 = c2_45471; ({ const Value t94458[] = {({ const Value t94459 = P14_45467; ({ const Value t94460[] = {Value(((-h4_45470) + 0.6))}; invoke(t94459, NM(90), SITE(61485), t94460, uint32_t(1)); }); }), ({ const Value t94461 = P14_45467; ({ const Value t94462[] = {Value((up6_45469 + 4.4))}; invoke(t94461, NM(207), SITE(61486), t94462, uint32_t(1)); }); })}; invoke(t94457, NM(148), SITE(61487), t94458, uint32_t(2)); }); });
(void)({ const Value t94463 = c2_45471; ({ const Value t94464[] = {({ const Value t94465 = P14_45467; ({ const Value t94466[] = {Value(((-h4_45470) - 2.2))}; invoke(t94465, NM(90), SITE(61488), t94466, uint32_t(1)); }); }), ({ const Value t94467 = P14_45467; ({ const Value t94468[] = {Value(((up6_45469 + 4.2) + (0.3 * std::sin(t_45472))))}; invoke(t94467, NM(207), SITE(61489), t94468, uint32_t(1)); }); })}; invoke(t94463, NM(147), SITE(61490), t94464, uint32_t(2)); }); });
(void)({ const Value t94469 = c2_45471; ({ const Value t94470[] = {({ const Value t94471 = P14_45467; ({ const Value t94472[] = {Value(((-h4_45470) - 2.2))}; invoke(t94471, NM(90), SITE(61491), t94472, uint32_t(1)); }); }), ({ const Value t94473 = P14_45467; ({ const Value t94474[] = {Value(((up6_45469 + 2.9) + (0.3 * std::sin(t_45472))))}; invoke(t94473, NM(207), SITE(61492), t94474, uint32_t(1)); }); })}; invoke(t94469, NM(147), SITE(61493), t94470, uint32_t(2)); }); });
(void)({ const Value t94475 = c2_45471; ({ const Value t94476[] = {({ const Value t94477 = P14_45467; ({ const Value t94478[] = {Value(((-h4_45470) + 0.6))}; invoke(t94477, NM(90), SITE(61494), t94478, uint32_t(1)); }); }), ({ const Value t94479 = P14_45467; ({ const Value t94480[] = {Value((up6_45469 + 3.0))}; invoke(t94479, NM(207), SITE(61495), t94480, uint32_t(1)); }); })}; invoke(t94475, NM(147), SITE(61496), t94476, uint32_t(2)); }); });
(void)({ const Value t94483 = ({ const Value t94481 = T4_45457; ({ const Value t94482[] = {listed({Value(172.0), Value(60.0), Value(52.0)})}; invoke(t94481, NM(206), SITE(61497), t94482, uint32_t(1)); }); }); set(c2_45471, NM(49), t94483, SITE(61498)); t94483; });
(void)({ const Value t94484 = c2_45471; invoke(t94484, NM(143), SITE(61499), nullptr, uint32_t(0)); });
if (less(get(get(K_45455, NM(154), SITE(61500)), NM(189), SITE(61501)), Value(0.01), 1)) {
{
(void)({ const Value t94490 = ({ const Value t94485 = K_45455; ({ const Value t94486[] = {G.WHITE4_343, ({ const Value t94487 = get(K_45455, NM(154), SITE(61502)); ({ const Value t94488[] = {({ const Value t94489[] = {Value(9.0)}; call(r_45458, undefined, t94489, uint32_t(1)); }), Value(1.0), Value((-3.0)), Value(0.6)}; invoke(t94487, NM(81), SITE(61503), t94488, uint32_t(4)); }); })}; invoke(t94485, NM(198), SITE(61504), t94486, uint32_t(2)); }); }); set(c2_45471, NM(49), t94490, SITE(61505)); t94490; });
(void)({ const Value t94491 = c2_45471; ({ const Value t94492[] = {Value((num(({ const Value t94493 = P14_45467; ({ const Value t94494[] = {Value((h4_45470 - 4.0))}; invoke(t94493, NM(90), SITE(61506), t94494, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t94495 = P14_45467; ({ const Value t94496[] = {Value((up6_45469 + 5.0))}; invoke(t94495, NM(207), SITE(61507), t94496, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t94491, NM(243), SITE(61508), t94492, uint32_t(4)); }); });
}
}
(void)({ const Value t94497[] = {K_45455, Value((num(X_45465) - (h4_45470 * m3_45464))), add(X_45465, Value((h4_45470 * m3_45464))), y_45466, Value(((0.7 * up6_45469) * m3_45464))}; call(G.mirror2_354, undefined, t94497, uint32_t(5)); });
return undefined;
}
// mat5 10433
Value f6767(Value q2_45918, Value a2_45919, Value css11_45913, Value mixc14_45914, Value K_45911, Value z_45912, Value L3_45915, double dark4_45916) { if (missing(a2_45919)) a2_45919 = Value(1.0); 
return ({ const Value t95602[] = {({ const Value t95603[] = {({ const Value t95604 = K_45911; ({ const Value t95605[] = {z_45912, ({ const Value t95606 = L3_45915; ({ const Value t95607[] = {q2_45918}; invoke(t95606, NM(237), SITE(62186), t95607, uint32_t(1)); }); })}; invoke(t95604, NM(256), SITE(62187), t95605, uint32_t(2)); }); }), get(L3_45915, NM(63), SITE(62188)), Value(dark4_45916)}; call(mixc14_45914, undefined, t95603, uint32_t(3)); }), a2_45919}; call(css11_45913, undefined, t95602, uint32_t(2)); });
}
Value w6767(const Call& c) { (void)c; const Value css11_45913 = c.fn->held_()[0]; const Value mixc14_45914 = c.fn->held_()[1]; const Value K_45911 = c.fn->held_()[2]; const Value z_45912 = c.fn->held_()[3]; const Value L3_45915 = c.fn->held_()[4]; const double dark4_45916 = num(c.fn->held_()[5]); return Value(f6767(c[0], c[1], css11_45913, mixc14_45914, K_45911, z_45912, L3_45915, dark4_45916)); }
// haydry 12164
Value w6898(const Call& c) { (void)c;     Value K_46725 = c[0]; Value q2_46726 = c[1]; Value T4_46727 = c[2]; 
const Value t97698 = K_46725; needObject(t97698); Value c2_46728 = get(t97698, NM(110), SITE(63647)); const Value t97699 = T4_46727; needObject(t97699); Value m3_46729 = get(t97699, NM(200), SITE(63648)); Value fill_46730 = get(t97699, NM(143), SITE(63649)); Value ink_46731 = get(t97699, NM(205), SITE(63650));
{ double j_46732 = 0.0;
for (; (j_46732 < 8.0); (j_46732 = (j_46732 + 1.0))) {
{
const Value t97707 = listOf(({ const Value t97701 = T4_46727; ({ const Value t97702[] = {({ Value t97706 = ({ Value t97703 = get(q2_46726, NM(64), SITE(63651)); add(t97703, Value(((j_46732 - 4.0) * 3.1))); }); add(t97706, Value((num(({ const Value t97704 = T4_46727; ({ const Value t97705[] = {Value(j_46732)}; invoke(t97704, NM(108), SITE(63652), t97705, uint32_t(1)); }); })) * 1.2))); })}; invoke(t97701, NM(6), SITE(63653), t97702, uint32_t(1)); }); })); Value x_46733 = element(t97707, 0.0); Value y_46734 = element(t97707, 1.0); double h4_46735 = ((1.5 + (0.3 * num(({ const Value t97708 = T4_46727; ({ const Value t97709[] = {Value((j_46732 + 9.0))}; invoke(t97708, NM(108), SITE(63654), t97709, uint32_t(1)); }); })))) * num(m3_46729));
(void)({ const Value t97710 = T4_46727; ({ const Value t97711[] = {x_46733, y_46734, Value(0.6)}; invoke(t97710, NM(289), SITE(63655), t97711, uint32_t(3)); }); });
(void)({ const Value t97713 = ({ const Value t97712[] = {listed({Value(148.0), Value(146.0), Value(98.0)})}; call(fill_46730, undefined, t97712, uint32_t(1)); }); set(c2_46728, NM(49), t97713, SITE(63656)); t97713; });
(void)({ const Value t97714 = ink_46731; set(c2_46728, NM(140), t97714, SITE(63657)); t97714; });
(void)({ const double t97715 = 0.7; set(c2_46728, NM(144), Value(t97715), SITE(63658)); t97715; });
(void)({ const Value t97716 = c2_46728; invoke(t97716, NM(141), SITE(63659), nullptr, uint32_t(0)); });
(void)({ const Value t97717 = c2_46728; ({ const Value t97718[] = {Value((num(x_46733) - (0.6 * num(m3_46729)))), y_46734}; invoke(t97717, NM(148), SITE(63660), t97718, uint32_t(2)); }); });
(void)({ const Value t97719 = c2_46728; ({ const Value t97720[] = {Value((num(x_46733) - (0.75 * num(m3_46729)))), Value((num(y_46734) - (h4_46735 * 0.6))), Value((num(x_46733) - (0.1 * num(m3_46729)))), Value((num(y_46734) - h4_46735))}; invoke(t97719, NM(329), SITE(63661), t97720, uint32_t(4)); }); });
(void)({ const Value t97721 = c2_46728; ({ const Value t97722[] = {add(x_46733, Value((0.1 * num(m3_46729)))), Value((num(y_46734) - h4_46735))}; invoke(t97721, NM(147), SITE(63662), t97722, uint32_t(2)); }); });
(void)({ const Value t97723 = c2_46728; ({ const Value t97724[] = {add(x_46733, Value((0.75 * num(m3_46729)))), Value((num(y_46734) - (h4_46735 * 0.6))), add(x_46733, Value((0.6 * num(m3_46729)))), y_46734}; invoke(t97723, NM(329), SITE(63663), t97724, uint32_t(4)); }); });
(void)({ const Value t97725 = c2_46728; invoke(t97725, NM(146), SITE(63664), nullptr, uint32_t(0)); });
(void)({ const Value t97726 = c2_46728; invoke(t97726, NM(143), SITE(63665), nullptr, uint32_t(0)); });
(void)({ const Value t97727 = c2_46728; invoke(t97727, NM(54), SITE(63666), nullptr, uint32_t(0)); });
(void)({ const Value t97728 = c2_46728; const Value t97730 = get(t97728, NM(163), SITE(63667)); const double t97731 = (num(t97730) * 0.6); set(t97728, NM(163), Value(t97731), SITE(63668)); t97731; });
(void)({ const Value t97732 = c2_46728; invoke(t97732, NM(145), SITE(63669), nullptr, uint32_t(0)); });
(void)({ const Value t97733 = c2_46728; invoke(t97733, NM(61), SITE(63670), nullptr, uint32_t(0)); });
(void)({ const Value t97734 = c2_46728; invoke(t97734, NM(141), SITE(63671), nullptr, uint32_t(0)); });
(void)({ const Value t97735 = c2_46728; ({ const Value t97736[] = {x_46733, Value((num(y_46734) - h4_46735))}; invoke(t97735, NM(148), SITE(63672), t97736, uint32_t(2)); }); });
(void)({ const Value t97737 = c2_46728; ({ const Value t97738[] = {x_46733, Value(({ double t97739 = (num(y_46734) - h4_46735); (t97739 - (0.35 * num(m3_46729))); }))}; invoke(t97737, NM(147), SITE(63673), t97738, uint32_t(2)); }); });
(void)({ const Value t97740 = c2_46728; invoke(t97740, NM(145), SITE(63674), nullptr, uint32_t(0)); });
}
} }
if (less(get(get(K_46725, NM(154), SITE(63675)), NM(328), SITE(63676)), Value((-2.5)), 1)) {
(void)({ const Value t97741 = K_46725; ({ const Value t97742[] = {add(get(q2_46726, NM(64), SITE(63677)), Value(14.0)), get(q2_46726, NM(88), SITE(63678)), ({ Obj* t97743 = object(6); copyInto(t97743, ({ const Value t97744 = K_46725; ({ const Value t97745[] = {get(q2_46726, NM(92), SITE(63679))}; invoke(t97744, NM(330), SITE(63680), t97745, uint32_t(1)); }); })); t97743->put(NM(95), TX(616)); t97743->put(NM(10), TX(617)); t97743->put(NM(125), Value(2.0)); t97743->put(NM(126), TX(6281)); t97743->put(NM(96), Value((-1.0))); Value{t97743}; })}; invoke(t97741, NM(107), SITE(63681), t97742, uint32_t(3)); }); });
}
return undefined;
}
// umbrella 15661
Value w7130(const Call& c) { (void)c;     Value P14_48301 = c[0]; Value a2_48302 = c[1]; Value h4_48303 = c[2]; Value w_48304 = c[3]; Value q2_48305 = c[4]; 
(void)({ const Value t102214 = P14_48301; ({ const Value t102215[] = {listed({listed({listed({a2_48302, Value(0.0)}), listed({a2_48302, h4_48303})})}), get(P14_48301, NM(205), SITE(66594)), Value(1.0)}; invoke(t102214, NM(213), SITE(66595), t102215, uint32_t(3)); }); });
(void)({ const Value t102216 = P14_48301; ({ const Value t102217[] = {listed({listed({Value((num(a2_48302) - num(w_48304))), Value((num(h4_48303) - 0.5))}), listed({Value((num(a2_48302) - (num(w_48304) * 0.5))), Value((num(h4_48303) - 0.05))}), listed({a2_48302, add(h4_48303, Value(0.15))}), listed({add(a2_48302, Value((num(w_48304) * 0.5))), Value((num(h4_48303) - 0.05))}), listed({add(a2_48302, w_48304), Value((num(h4_48303) - 0.5))})}), q2_48305}; invoke(t102216, NM(211), SITE(66596), t102217, uint32_t(2)); }); });
return undefined;
}
// scots 16496
Value w7206(const Call& c) { (void)c;     Value set7_48793 = c[0]; Value h4_48794 = c[1]; 
return ({ const Value t103594[] = {Value(6.0), Value(function(w7207, "", 1, {h4_48794}, 2))}; call(set7_48793, undefined, t103594, uint32_t(2)); });
}
// altaz 17538
Value w7225(const Call& c) { Globals& G = *now_; (void)c;     Value ha_48831 = c[0]; Value dec_48832 = c[1]; Value lat2_48833 = c[2]; 
double s2_48834 = ((std::sin(num(lat2_48833)) * std::sin(num(dec_48832))) + ((std::cos(num(lat2_48833)) * std::cos(num(dec_48832))) * std::cos(num(ha_48831)))); double el2_48835 = std::asin(num(({ const Value t103624[] = {Value(s2_48834), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t103624, uint32_t(3)); })));
return made(SHAPE(1268), {Value(el2_48835), Value(std::atan2(((-std::cos(num(dec_48832))) * std::sin(num(ha_48831))), ((std::sin(num(dec_48832)) * std::cos(num(lat2_48833))) - ((std::cos(num(dec_48832)) * std::sin(num(lat2_48833))) * std::cos(num(ha_48831))))))});
}
// tree 18106
Value w7259(const Call& c) { (void)c;     Value c2_48921 = c[0]; Value a2_48922 = c[1]; Value b_48923 = c[2]; Value y_48924 = c[3]; 
double A3_48925 = (num(a2_48922) - 0.5); Value B12_48926 = add(b_48923, Value(0.45)); double n3_48927 = 7.0; double w_48928 = (num(B12_48926) - A3_48925);
(void)({ const Value t103786 = c2_48921; ({ const Value t103787[] = {B12_48926, add(y_48924, Value(0.1))}; invoke(t103786, NM(148), SITE(67523), t103787, uint32_t(2)); }); });
(void)({ const Value t103788 = c2_48921; ({ const Value t103789[] = {B12_48926, add(y_48924, Value(0.24))}; invoke(t103788, NM(147), SITE(67524), t103789, uint32_t(2)); }); });
{ double i_48929 = 0.0;
for (; (i_48929 < n3_48927); (i_48929 = (i_48929 + 1.0))) {
{
double x_48930 = ({ double t103791 = (num(B12_48926) - 0.12); (t103791 - ((i_48929 * w_48928) / n3_48927)); }); double t_48931 = (0.3 * (1.0 - (i_48929 / n3_48927)));
(void)({ const Value t103792 = c2_48921; ({ const Value t103793[] = {Value(x_48930), add(add(y_48924, Value(0.22)), Value(t_48931))}; invoke(t103792, NM(147), SITE(67525), t103793, uint32_t(2)); }); });
(void)({ const Value t103794 = c2_48921; ({ const Value t103795[] = {Value((x_48930 - ((w_48928 / n3_48927) * 0.5))), add(add(y_48924, Value(0.2)), Value((t_48931 * 0.62)))}; invoke(t103794, NM(147), SITE(67526), t103795, uint32_t(2)); }); });
}
} }
(void)({ const Value t103796 = c2_48921; ({ const Value t103797[] = {Value((A3_48925 - 0.1)), add(y_48924, Value(0.16))}; invoke(t103796, NM(147), SITE(67527), t103797, uint32_t(2)); }); });
(void)({ const Value t103798 = c2_48921; ({ const Value t103799[] = {Value((num(B12_48926) - 0.1)), add(y_48924, Value(0.04))}; invoke(t103798, NM(147), SITE(67528), t103799, uint32_t(2)); }); });
(void)({ const Value t103800 = c2_48921; invoke(t103800, NM(146), SITE(67529), nullptr, uint32_t(0)); });
return Value(true);
}
// cop 19077
Value w7302(const Call& c) { (void)c;     Value T4_49068 = c[0]; 
return made(SHAPE(1273), {element(element(get(get(T4_49068, NM(2602), SITE(67942)), NM(1376), SITE(67943)), 0.0), 0.0), get(get(T4_49068, NM(2602), SITE(67944)), NM(70), SITE(67945)), get(get(T4_49068, NM(2602), SITE(67946)), NM(26), SITE(67947)), Value(true), ({ const Value t104191 = ({ Value t104190 = made(SHAPE(1274), {TX(6398), TX(6399), TX(278), TX(6400), TX(6400), TX(6401), TX(6400)}); element(t104190, get(get(T4_49068, NM(2602), SITE(67948)), NM(70), SITE(67949))); }); truthy(t104191) ? t104191 : TX(6402); })});
}
// taken 19111
Value w7309(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_49075 = c[0]; 
return Value((!!truthy(({ Value t104221; t104221 = ({ const Value t104222 = get(self, NM(1939), SITE(67980)); if (t104222.none()) goto L104220; get(t104222, NM(168), SITE(67981)); }); L104220: t104221; })) && (std::fabs((num(s2_49075) - num(get(get(self, NM(1939), SITE(67982)), NM(64), SITE(67983))))) < 48.0)));
}
// send 19171
Value w7316(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_49106 = c[0]; Value s2_49107 = c[1]; Value v_49108 = c[2]; Value here3_49109 = c[3]; Value st4_49110 = c[4]; 
Value T4_49111 = get(self, NM(811), SITE(68082)); Value Q_49112 = get(T4_49111, NM(811), SITE(68083)); Value q2_49113 = element(Q_49112, k_49106); Value S37_49114 = (equal(k_49106, TX(301)) ? ({ Obj* t104338 = object(2); copyInto(t104338, get(Q_49112, NM(2624), SITE(68084))); copyInto(t104338, q2_49113); Value{t104338}; }) : q2_49113); Value e_49115 = ({ const Value t104339 = self; ({ const Value t104340[] = {S37_49114}; invoke(t104339, NM(912), SITE(68085), t104340, uint32_t(1)); }); }); Value k0_49116 = element(e_49115, 0.0); double cap4_49117 = ((num(element(element(G.CAN_633, k0_49116), 1.0)) / 3.6) * 0.97); Value name_49118 = element(G.KIND5_646, k_49106); bool law_49119 = !equal(name_49118, TX(6403)); double lim9_49120 = (num(get(here3_49109, NM(448), SITE(68086))) / 3.6); Value moto2_49121 = get(T4_49111, NM(1054), SITE(68087));
Box* over21_49122 = box((law_49119 ? ({ const Value t104341[] = {Value((1.0 + (0.08 * num(({ const Value t104342 = self; invoke(t104342, NM(1251), SITE(68088), nullptr, uint32_t(0)); }))))), Value(0.9), element(get(Q_49112, NM(459), SITE(68089)), 2.0)}; call(G.clamp_25, undefined, t104341, uint32_t(3)); }) : ({ const Value t104343 = self; ({ Arr* t104344 = array(1); spread(t104344, get(S37_49114, NM(459), SITE(68090))); const Value t104344r = invoke(t104343, NM(410), SITE(68091), t104344->a, uint32_t(t104344->n)); keep(t104344); t104344r; }); }))); Box* free4_49123 = box(Value(Jmin(cap4_49117, (num(({ const Value t104345 = self; ({ Arr* t104346 = array(1); spread(t104346, get(S37_49114, NM(2625), SITE(68092))); const Value t104346r = invoke(t104345, NM(410), SITE(68093), t104346->a, uint32_t(t104346->n)); keep(t104346); t104346r; }); })) / 3.6))));
if (equal(name_49118, TX(6404))) {
(void)(free4_49123->v = Value(Jmin(cap4_49117, ({ Value t104349 = free4_49123->v; Jmax(num(t104349), (cap4_49117 * num(({ const Value t104347 = self; ({ const Value t104348[] = {Value(0.8), Value(0.985)}; invoke(t104347, NM(410), SITE(68094), t104348, uint32_t(2)); }); })))); }))));
}
double wild3_49124 = (law_49119 ? 1.12 : 1.5);
double W8_49126 = f7317(moto2_49121, free4_49123, T4_49111, here3_49109, wild3_49124, lim9_49120, over21_49122, cap4_49117);
bool ours3_49127 = less(({ const Value t104350 = self; invoke(t104350, NM(1251), SITE(68095), nullptr, uint32_t(0)); }), Value(0.72), 0);
if ((ours3_49127 && (std::fabs((W8_49126 - num(v_49108))) < 3.5))) {
{
if (!truthy(lim9_49120)) {
(void)(free4_49123->v = Value(Jmin(cap4_49117, num(add(v_49108, Value(6.0))))));
} else {
if (law_49119) {
(void)(over21_49122->v = Value(({ Value t104351 = element(get(Q_49112, NM(459), SITE(68096)), 2.0); Jmin(num(t104351), (num(add(v_49108, Value(3.0))) / lim9_49120)); })));
} else {
(void)(over21_49122->v = Value(({ Value t104352 = add(element(get(S37_49114, NM(459), SITE(68097)), 1.0), Value(0.1)); Jmin(num(t104352), (num(add(v_49108, Value(5.0))) / lim9_49120)); })));
}
}
(void)(W8_49126 = f7317(moto2_49121, free4_49123, T4_49111, here3_49109, wild3_49124, lim9_49120, over21_49122, cap4_49117));
}
}
Value ahead2_49128 = add(add(get(T4_49111, NM(312), SITE(68098)), Value(2.0)), Value((std::fabs(num(v_49108)) * 2.5))); Value at14_49129 = (!ours3_49127 ? add(add(s2_49107, ahead2_49128), Value(40.0)) : (({ double t104354 = W8_49126; less(Value(t104354), add(v_49108, Value(1.2)), 1); }) ? Value((num(s2_49107) - num(({ const Value t104353[] = {Value(((W8_49126 - num(v_49108)) * 9.0)), add(Value(180.0), v_49108), Value(700.0)}; call(G.clamp_25, undefined, t104353, uint32_t(3)); })))) : add(s2_49107, ahead2_49128)));
if ((less(at14_49129, s2_49107, 0) && ((num(v_49108) - W8_49126) > (-1.2)))) {
return Value(false);
}
Value o_49130 = ({ const Value t104355 = T4_49111; ({ const Value t104356[] = {at14_49129, Value((ours3_49127 ? 1.0 : (-1.0))), ({ const Value t104357 = get(T4_49111, NM(30), SITE(68099)); ({ const Value t104358[] = {at14_49129, Value(0.0)}; invoke(t104357, NM(6), SITE(68100), t104358, uint32_t(2)); }); }), Value(0.0), get(st4_49110, NM(1378), SITE(68101)), listed({k0_49116, Value(1.0), Value(1.0)}), Value(function(w7318, "", 1, {k0_49116, e_49115, S37_49114, name_49118, Value(reinterpret_cast<uint64_t>(over21_49122), 0), Value(reinterpret_cast<uint64_t>(free4_49123), 0), Value(cap4_49117), Value(wild3_49124), moto2_49121, Value(law_49119), self}, 2))}; invoke(t104355, NM(437), SITE(68102), t104356, uint32_t(7)); }); });
if (!truthy(o_49130)) {
return Value(false);
}
if ((std::fabs((num(get(o_49130, NM(64), SITE(68103))) - num(s2_49107))) < 100.0)) {
{
(void)({ const Value t104359 = get(T4_49111, NM(168), SITE(68104)); invoke(t104359, NM(188), SITE(68105), nullptr, uint32_t(0)); });
return Value(false);
}
}
({ const Value t104360 = get(self, NM(2224), SITE(68106)); const Value t104361 = name_49118; const Value t104362 = element(t104360, t104361); const double t104363 = (num(t104362) + 1.0); put(t104360, t104361, Value(t104363)); t104363; });
return Value(true);
}
// hunt 19254
Value w7320(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_49150 = c[0]; Value v_49151 = c[1]; Value here3_49152 = c[2]; Value st4_49153 = c[3]; 
Value T4_49154 = get(self, NM(811), SITE(68236)); Value Q_49155 = get(T4_49154, NM(811), SITE(68237)); Value P14_49156 = get(Q_49155, NM(2602), SITE(68238)); Value S37_49157 = get(Q_49155, NM(2624), SITE(68239)); Value e_49158 = ({ const Value t104474 = self; ({ const Value t104475[] = {S37_49157}; invoke(t104474, NM(912), SITE(68240), t104475, uint32_t(1)); }); }); Value k0_49159 = element(e_49158, 0.0);
if ((equal(k0_49159, Value(12.0)) || equal(k0_49159, Value(1.0)))) {
return Value(false);
}
double top2_49160 = ((({ Value t104476 = get(P14_49156, NM(38), SITE(68241)); Jmin(num(t104476), num(element(element(G.CAN_633, k0_49159), 1.0))); }) / 3.6) * 0.97); double lim9_49161 = (num(get(here3_49152, NM(448), SITE(68242))) / 3.6); Value moto2_49162 = get(T4_49154, NM(1054), SITE(68243)); bool ours3_49163 = (({ Value t104478 = ({ const Value t104477 = self; invoke(t104477, NM(1251), SITE(68244), nullptr, uint32_t(0)); }); less(t104478, get(get(Q_49155, NM(2614), SITE(68245)), NM(477), SITE(68246)), 1); }) && less(add(v_49151, Value(15.0)), Value(top2_49160), 0)); double base9_49164 = (truthy(moto2_49162) ? ({ double t104482 = ({ const double t104479 = lim9_49161; truthy(t104479) ? t104479 : 47.0; }); (t104482 * num(({ const Value t104480 = self; ({ const Value t104481[] = {Value(1.42), Value(1.62)}; invoke(t104480, NM(410), SITE(68247), t104481, uint32_t(2)); }); }))); }) : ({ Value t104487 = ({ const Value t104483 = T4_49154; ({ const Value t104484[] = {here3_49152}; invoke(t104483, NM(460), SITE(68248), t104484, uint32_t(1)); }); }); (num(t104487) * num(({ const Value t104485 = self; ({ const Value t104486[] = {Value(1.45), Value(1.6)}; invoke(t104485, NM(410), SITE(68249), t104486, uint32_t(2)); }); }))); })); Value V3_49165 = ({ const Value t104488[] = {Value((ours3_49163 ? Jmax(base9_49164, num(add(v_49151, ({ const Value t104489 = self; ({ const Value t104490[] = {Value(14.0), Value(20.0)}; invoke(t104489, NM(410), SITE(68250), t104490, uint32_t(2)); }); })))) : base9_49164)), Value(30.0), Value(top2_49160)}; call(G.clamp_25, undefined, t104488, uint32_t(3)); }); double dir_49166 = (ours3_49163 ? 1.0 : (-1.0));
Value D9_49167 = (ours3_49163 ? ({ const Value t104491[] = {Value(((num(V3_49165) - num(v_49151)) * 15.0)), Value(280.0), Value(640.0)}; call(G.clamp_25, undefined, t104491, uint32_t(3)); }) : ({ const Value t104492[] = {Value((num(add(V3_49165, v_49151)) * 9.0)), Value(460.0), Value(900.0)}; call(G.clamp_25, undefined, t104492, uint32_t(3)); })); Value at14_49168 = (ours3_49163 ? Value((num(s2_49150) - num(D9_49167))) : add(s2_49150, D9_49167)); double n3_49169 = (({ Value t104495 = ({ const Value t104493 = self; invoke(t104493, NM(1251), SITE(68251), nullptr, uint32_t(0)); }); less(t104495, ({ const Value t104494 = get(P14_49156, NM(477), SITE(68252)); !t104494.none() ? t104494 : Value(0.5); }), 0); }) ? 2.0 : 1.0); Value gaps_49170 = listed({Value(0.0), ({ const Value t104496 = self; ({ const Value t104497[] = {Value(30.0), Value(42.0)}; invoke(t104496, NM(410), SITE(68253), t104497, uint32_t(2)); }); })});
(void)({ const Value t104498 = gaps_49170; ({ const Value t104499[] = {({ Value t104502 = element(gaps_49170, 1.0); add(t104502, ({ const Value t104500 = self; ({ const Value t104501[] = {Value(24.0), Value(34.0)}; invoke(t104500, NM(410), SITE(68254), t104501, uint32_t(2)); }); })); })}; invoke(t104498, NM(5), SITE(68255), t104499, uint32_t(1)); }); });
{ double i_49175 = (num(lengthOf(get(T4_49154, NM(168), SITE(68256)), SITE(68257))) - 1.0);
for (; (i_49175 >= 0.0); (i_49175 = (i_49175 - 1.0))) {
{
Value o_49176 = ({ Value t104504 = get(T4_49154, NM(168), SITE(68258)); element(t104504, i_49175); }); double x_49177 = (num(get(o_49176, NM(64), SITE(68259))) - num(s2_49150));
if ((!truthy(get(o_49176, NM(504), SITE(68260))) && (((equal(get(o_49176, NM(96), SITE(68261)), Value(dir_49166)) && (std::fabs(x_49177) > 130.0)) && ((std::fabs((num(get(o_49176, NM(64), SITE(68262))) - num(at14_49168))) < 190.0) || (!ours3_49163 && !truthy(moto2_49162)))) || (((!truthy(moto2_49162) && ours3_49163) && less(get(o_49176, NM(96), SITE(68263)), Value(0.0), 0)) && (x_49177 > 200.0))))) {
(void)({ const Value t104505 = get(T4_49154, NM(168), SITE(68264)); ({ const Value t104506[] = {Value(i_49175), Value(1.0)}; invoke(t104505, NM(292), SITE(68265), t104506, uint32_t(2)); }); });
}
}
} }
Value L3_49171 = Value(array());
Value a2_49173 = f7321(k0_49159, at14_49168, Value(function(w7323, "", 1, {k0_49159, e_49158, S37_49157, self}, 2)), T4_49154, dir_49166, moto2_49162, st4_49153, L3_49171, V3_49165);
bool ok2_49174 = !!truthy(a2_49173);
{ double i_49184 = 1.0;
for (; (ok2_49174 && (i_49184 <= n3_49169)); (i_49184 = (i_49184 + 1.0))) {
(void)(ok2_49174 = !!truthy(({ Value t104509 = element(({ Value t104508 = get(P14_49156, NM(1376), SITE(68266)); element(t104508, (i_49184 - 1.0)); }), 0.0); double t104510 = (num(at14_49168) - (dir_49166 * num(element(gaps_49170, i_49184)))); f7321(t104509, Value(t104510), Value(function(w7324, "", 1, {P14_49156, self}, 2)), T4_49154, dir_49166, moto2_49162, st4_49153, L3_49171, V3_49165); })));
} }
if (!ok2_49174) {
{
for (Walk t104511(L3_49171); t104511.next();) { Value o_49186 = t104511.now();
(void)({ const Value t104512 = get(T4_49154, NM(168), SITE(68267)); ({ const Value t104513[] = {({ const Value t104514 = get(T4_49154, NM(168), SITE(68268)); ({ const Value t104515[] = {o_49186}; invoke(t104514, NM(334), SITE(68269), t104515, uint32_t(1)); }); }), Value(1.0)}; invoke(t104512, NM(292), SITE(68270), t104513, uint32_t(2)); }); });
}
return Value(false);
}
}
(void)({ const Value t104516 = made(SHAPE(1278), {L3_49171, Value(dir_49166), V3_49165, Value(top2_49160), Value(0.0), Value(0.0)}); set(self, NM(2614), t104516, SITE(68271)); t104516; });
({ const Value t104517 = get(self, NM(2224), SITE(68272)); const Value t104519 = get(t104517, NM(2614), SITE(68273)); const double t104520 = (num(t104519) + 1.0); set(t104517, NM(2614), Value(t104520), SITE(68274)); t104520; });
return Value(true);
}
// squeeze 22324
Value w7579(const Call& c) { Globals& G = *now_; (void)c;     Value t_50529 = c[0]; 
double u_50530 = (0.5 + (0.5 * num(({ const Value t108327[] = {Value((num(t_50529) * 2.6))}; call(G.sin2_709, undefined, t108327, uint32_t(1)); }))));
return made(SHAPE(1338), {listed({Value(0.16), Value((-0.3))}), listed({Value((0.3 + (0.14 * u_50530))), Value((-0.26))}), Value((0.08 * num(({ const Value t108328[] = {Value((num(t_50529) * 5.0))}; call(G.sin2_709, undefined, t108328, uint32_t(1)); })))), Value((0.03 * num(({ const Value t108329[] = {Value((num(t_50529) * 2.6))}; call(G.sin2_709, undefined, t108329, uint32_t(1)); }))))});
}
// iguanaReady 25573
Value w7692(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.IG_805, NM(1197), SITE(72582)))) {
return undefined;
}
(void)({ const double t108797 = 1.0; set(G.IG_805, NM(1197), Value(t108797), SITE(72583)); t108797; });
(void)({ Value t108801 = G.IG_805; ({ const Value t108800 = ({ const Value t108798[] = {({ const Value t108799[] = {get(G.IG_805, NM(779), SITE(72584)), Value(0.5)}; call(G.smooth_744, undefined, t108799, uint32_t(2)); })}; call(G.P5_789, undefined, t108798, uint32_t(1)); }); set(t108801, NM(76), t108800, SITE(72585)); t108800; }); });
(void)({ Value t108805 = G.IG_805; ({ const Value t108804 = ({ const Value t108802[] = {({ const Value t108803[] = {get(G.IG_805, NM(520), SITE(72586)), Value(0.55)}; call(G.smooth_744, undefined, t108803, uint32_t(2)); })}; call(G.P5_789, undefined, t108802, uint32_t(1)); }); set(t108805, NM(167), t108804, SITE(72587)); t108804; }); });
(void)({ Value t108809 = G.IG_805; ({ const Value t108808 = ({ const Value t108806[] = {({ const Value t108807[] = {Value(0.12), Value((-0.62)), Value(31.0), Value(function(w7693, "", 1, {}, 2)), Value(function(w7694, "", 1, {}, 2))}; call(G.spines_804, undefined, t108807, uint32_t(5)); })}; call(G.P5_789, undefined, t108806, uint32_t(1)); }); set(t108809, NM(792), t108808, SITE(72588)); t108808; }); });
Value s2_50814 = TX(26);
{ double i_50817 = 0.0;
for (; (i_50817 < 11.0); (i_50817 = (i_50817 + 1.0))) {
{
double X_50818 = ((-0.4) - (i_50817 * 0.076)); double w_50819 = (0.02 + (0.003 * Jmod(i_50817, 3.0)));
(void)(s2_50814 = ({ Value t108815 = s2_50814; add(t108815, glue({TX(1626), Value((X_50818 + w_50819)), TX(190), add(({ const Value t108811[] = {G.TOP2_801, Value((X_50818 + w_50819))}; call(G.at2_803, undefined, t108811, uint32_t(2)); }), Value(0.004)), TX(1879), Value((X_50818 - (w_50819 * 0.7))), TX(190), add(({ const Value t108812[] = {G.TOP2_801, Value((X_50818 - (w_50819 * 0.7)))}; call(G.at2_803, undefined, t108812, uint32_t(2)); }), Value(0.004)), TX(1879), Value((X_50818 - (w_50819 * 1.3))), TX(190), Value((num(({ const Value t108813[] = {G.LOW2_802, Value((X_50818 - (w_50819 * 1.3)))}; call(G.at2_803, undefined, t108813, uint32_t(2)); })) - 0.004)), TX(1879), Value((X_50818 + (w_50819 * 0.4))), TX(190), Value((num(({ const Value t108814[] = {G.LOW2_802, Value((X_50818 + (w_50819 * 0.4)))}; call(G.at2_803, undefined, t108814, uint32_t(2)); })) - 0.004)), TX(3552)})); }));
}
} }
(void)({ Value t108818 = G.IG_805; ({ const Value t108817 = ({ const Value t108816[] = {s2_50814}; call(G.P5_789, undefined, t108816, uint32_t(1)); }); set(t108818, NM(819), t108817, SITE(72589)); t108817; }); });
(void)(s2_50814 = TX(26));
for (Walk t108819(listed({Value(0.1), Value(0.0), Value((-0.1)), Value((-0.2))})); t108819.next();) { Value X_50820 = t108819.now();
(void)(s2_50814 = ({ Value t108822 = s2_50814; add(t108822, glue({TX(1626), add(X_50820, Value(0.022)), TX(190), ({ const Value t108820[] = {G.TOP2_801, X_50820}; call(G.at2_803, undefined, t108820, uint32_t(2)); }), TX(1508), add(X_50820, Value(0.008)), TX(1669), add(X_50820, Value(0.012)), TX(6437), Value((num(X_50820) - 0.012)), TX(1669), Value((num(X_50820) - 0.02)), TX(190), ({ const Value t108821[] = {G.TOP2_801, X_50820}; call(G.at2_803, undefined, t108821, uint32_t(2)); }), TX(3552)})); }));
}
(void)({ Value t108825 = G.IG_805; ({ const Value t108824 = ({ const Value t108823[] = {s2_50814}; call(G.P5_789, undefined, t108823, uint32_t(1)); }); set(t108825, NM(820), t108824, SITE(72590)); t108824; }); });
return undefined;
}
// function 26428
Value w7734(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value side7_50959 = c.fn->held_()[0]; const Value n3_50958 = c.fn->held_()[1]; const double m3_50960 = num(c.fn->held_()[2]);  Value __50967 = c[0]; Value i_50968 = c[1]; 
return ({ const Value t109054 = self; ({ const Value t109055[] = {Value(f7733(i_50968, n3_50958, m3_50960)), side7_50959}; invoke(t109054, NM(2264), SITE(72775), t109055, uint32_t(2)); }); });
}
// verge_ 26566
Value w7763(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_51097 = c[0]; Value side7_51098 = c[1]; 
if (truthy(get(get(self, NM(30), SITE(72956)), NM(71), SITE(72957)))) {
return Value(0.2);
}
Value q2_51099 = ({ const Value t109329 = get(self, NM(30), SITE(72958)); ({ const Value t109330[] = {s2_51097}; invoke(t109329, NM(98), SITE(72959), t109330, uint32_t(1)); }); });
if (truthy(({ const Value t109331 = self; ({ const Value t109332[] = {Value(std::floor((num(s2_51097) / G.STEP3_836))), side7_51098}; invoke(t109331, NM(81), SITE(72960), t109332, uint32_t(2)); }); }))) {
return Value((num(({ const Value t109333[] = {q2_51099, side7_51098}; call(G.railOff_844, undefined, t109333, uint32_t(2)); })) - 0.2));
}
Value k_51100 = ({ const Value t109334 = self; ({ const Value t109335[] = {s2_51097, side7_51098}; invoke(t109334, NM(362), SITE(72961), t109335, uint32_t(2)); }); });
if ((equal(k_51100, TX(40)) || equal(k_51100, TX(189)))) {
{
for (Walk t109336(({ const Value t109337 = self; ({ const Value t109338[] = {s2_51097, add(s2_51097, Value(0.01)), side7_51098}; invoke(t109337, NM(1413), SITE(72962), t109338, uint32_t(3)); }); })); t109336.next();) { Value b_51102 = t109336.now();
if (truthy(get(b_51102, NM(529), SITE(72963)))) {
return Value(0.2);
}
}
return Value((G.KERB_842 - 0.2));
}
}
if (truthy(({ const Value t109340 = ({ const Value t109339 = k_51100; !truthy(t109339) ? t109339 : Value(!equal(k_51100, TX(6447))); }); !truthy(t109340) ? t109340 : Value(!equal(k_51100, TX(165))); }))) {
return Value(0.2);
}
for (Walk t109341(({ const Value t109342 = self; ({ const Value t109343[] = {s2_51097, add(s2_51097, Value(0.01)), side7_51098}; invoke(t109342, NM(1413), SITE(72964), t109343, uint32_t(3)); }); })); t109341.next();) { Value b_51103 = t109341.now();
if (truthy(get(b_51103, NM(529), SITE(72965)))) {
return Value(0.2);
}
}
double free4_51101 = (num(({ const Value t109344[] = {q2_51099, side7_51098}; call(G.postOff_845, undefined, t109344, uint32_t(2)); })) - 0.1);
return Value((truthy(({ const bool t109350 = less(side7_51098, Value(0.0), 0); !t109350 ? Value(t109350) : ({ Value t109346; t109346 = lengthOf(({ const Value t109347 = get(self, NM(63), SITE(72966)); const Value t109348 = get(t109347, NM(1340), SITE(72967)); if (t109348.none()) goto L109345; ({ const Value t109349[] = {Value((num(s2_51097) - 1.0)), add(s2_51097, Value(1.0))}; call(t109348, t109347, t109349, uint32_t(2)); }); }), SITE(72968)); L109345: t109346; }); })) ? Jmin(free4_51101, 1.8) : free4_51101));
}
// need 26703
Value w7776(const Call& c) { Globals& G = *now_; (void)c;     Value len_51132 = c[0]; Value t109398 = c[1]; if (t109398.undef()) t109398 = Value(1.8); Value wid_51133 = t109398; 
Value k_51134 = add(add(Value(Jround((num(len_51132) * 5.0))), TX(190)), wid_51133);
Value n3_51135 = ({ const Value t109399 = G.need__885; ({ const Value t109400[] = {k_51134}; invoke(t109399, NM(159), SITE(72993), t109400, uint32_t(1)); }); });
if (({ Value t109401 = n3_51135; equal(t109401, ({ 0.0; undefined; })); })) {
{
{ (void)(n3_51135 = Value(0.3));
for (; less(n3_51135, Value(6.0), 0); (void)(n3_51135 = add(n3_51135, Value(0.1)))) {
if (!truthy(get(({ Value t109405 = made(SHAPE(1368), {Value(0.0), get(G.STOP_554, NM(835), SITE(72994)), Value(0.0), len_51132, Value(0.0), wid_51133}); Value t109406 = get(G.YARD_863, NM(842), SITE(72995)); f714(t109405, t109406, Value(0.0), listed({made(SHAPE(1367), {({ const Value t109403[] = {add(({ double t109404 = (num(len_51132) / 2.0); add(Value(t109404), n3_51135); }), Value(2.2)), get(G.STOP_554, NM(835), SITE(72996)), Value(4.4), Value(1.8)}; call(G.box3_875, undefined, t109403, uint32_t(4)); })})}), Value(14.0), MISSING, undefined, undefined, undefined); }), NM(838), SITE(72997)))) {
break;
}
} }
(void)({ const Value t109407 = G.need__885; ({ const Value t109408[] = {k_51134, n3_51135}; invoke(t109407, NM(162), SITE(72998), t109408, uint32_t(2)); }); });
}
}
return n3_51135;
}
// park 27775
Value w7859(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value i_51385 = get(self, NM(92), SITE(73762)); Value land_51386 = get(get(get(self, NM(30), SITE(73763)), NM(63), SITE(73764)), NM(560), SITE(73765)); Value R3_51387 = ({ const Value t110354 = ({ Value t110353 = G.PARKED_936; element(t110353, get(get(get(self, NM(30), SITE(73766)), NM(63), SITE(73767)), NM(1), SITE(73768))); }); truthy(t110354) ? t110354 : get(G.PARKED_936, NM(516), SITE(73769)); }); Value c2_51388 = get(land_51386, NM(237), SITE(73770));
(void)({ const Value t110356 = self; Value t110355 = get(t110356, NM(921), SITE(73771)); if (!truthy(t110355)) { t110355 = made(SHAPE(390), {Value(0.0)}); set(t110356, NM(921), t110355, SITE(73772)); } t110355; });
for (Walk t110357(listed({listed({element(R3_51387, 0.0), Value(23.0), Value(0.8)}), listed({element(R3_51387, 1.0), Value((-26.0)), Value(0.55)})})); t110357.next();) { const Value t110358 = listOf(t110357.now()); Value l_51389 = element(t110358, 0.0); Value at14_51390 = element(t110358, 1.0); Value odds_51391 = element(t110358, 2.0);
{
if (less(({ const Value t110359 = self; invoke(t110359, NM(108), SITE(73773), nullptr, uint32_t(0)); }), odds_51391, 1)) {
continue;
}
Value k_51392 = element(l_51389, double(i32(({ Value t110361 = ({ const Value t110360 = self; invoke(t110360, NM(108), SITE(73774), nullptr, uint32_t(0)); }); (num(t110361) * num(lengthOf(l_51389, SITE(73775)))); })) | i32(0.0))); Value rear2_51393 = (equal(k_51392, TX(2544)) ? ({ Value t110364 = G.HAULS_937; element(t110364, double(i32(({ Value t110363 = ({ const Value t110362 = self; invoke(t110362, NM(108), SITE(73776), nullptr, uint32_t(0)); }); (num(t110363) * num(lengthOf(G.HAULS_937, SITE(73777)))); })) | i32(0.0))); }) : TX(26)); Value len_51394 = get(f433(k_51392, rear2_51393), NM(11), SITE(73778)); Value g_51395 = made(SHAPE(1379), {TX(1509), get(G.YARD_863, NM(811), SITE(73779)), Value(0.0), Value((-2.0)), k_51392, rear2_51393, Value(1.0), len_51394, ({ Value t110365 = add(get(i_51385, NM(64), SITE(73780)), at14_51390); add(t110365, Value((less(at14_51390, Value(0.0), 1) ? ((num(len_51394) / 2.0) - 7.0) : 0.0))); }), Value(0.0), Value(99.0), element(c2_51388, double(i32(({ Value t110367 = ({ const Value t110366 = self; invoke(t110366, NM(108), SITE(73781), nullptr, uint32_t(0)); }); (num(t110367) * num(lengthOf(c2_51388, SITE(73782)))); })) | i32(0.0))), TX(2398), Value(0.0), Value(0.0), Value(std::floor((num(({ const Value t110368 = self; invoke(t110368, NM(108), SITE(73783), nullptr, uint32_t(0)); })) * 1000000.0))), Value(true), Value(1000000000.0), Value(true), Value(true)});
(void)({ const Value t110369 = get(g_51395, NM(896), SITE(73784)); set(g_51395, NM(64), t110369, SITE(73785)); t110369; });
Value L3_51396 = (equal(Value(kindOf(get(land_51386, NM(1420), SITE(73789)))), TX(98)) ? ({ const Value t110370 = land_51386; ({ const Value t110371[] = {k_51392, get(self, NM(921), SITE(73786))}; invoke(t110370, NM(1420), SITE(73787), t110371, uint32_t(2)); }); }) : ({ Value t110373; t110373 = ({ const Value t110374 = get(land_51386, NM(1420), SITE(73788)); if (t110374.none()) goto L110372; element(t110374, k_51392); }); L110372: t110373; }));
if (truthy(({ const Value t110377 = L3_51396; !truthy(t110377) ? t110377 : Value(({ Value t110376 = ({ const Value t110375 = self; invoke(t110375, NM(108), SITE(73790), nullptr, uint32_t(0)); }); less(t110376, element(L3_51396, 1.0), 0); })); }))) {
(void)({ const Value t110380 = element(({ const Value t110378[] = {element(L3_51396, 0.0), ({ const Value t110379 = self; invoke(t110379, NM(108), SITE(73791), nullptr, uint32_t(0)); })}; call(G.pick2_615, undefined, t110378, uint32_t(2)); }), 0.0); set(g_51395, NM(544), t110380, SITE(73792)); t110380; });
}
(void)({ const Value t110381 = get(self, NM(168), SITE(73793)); ({ const Value t110382[] = {g_51395}; invoke(t110381, NM(5), SITE(73794), t110382, uint32_t(1)); }); });
}
}
return undefined;
}
// function 34951
Value w8153(const Call& c) { Globals& G = *now_; (void)c;   const Value x_52345 = c.fn->held_()[0];  Value a2_52349 = c[0]; Value b_52350 = c[1]; 
return Value(({ Value t114858 = ({ const Value t114856[] = {Value((num(get(a2_52349, NM(0), SITE(77416))) - num(x_52345)))}; call(G.abs7_1024, undefined, t114856, uint32_t(1)); }); (num(t114858) - num(({ const Value t114857[] = {Value((num(get(b_52350, NM(0), SITE(77417))) - num(x_52345)))}; call(G.abs7_1024, undefined, t114857, uint32_t(1)); }))); }));
}
// function 35264
Value w8228(const Call& c) { Globals& G = *now_; (void)c;   const Value K_52586 = c.fn->held_()[0]; const Value k_52587 = c.fn->held_()[1];  Value q2_52589 = c[0]; 
Value o_52590 = ({ const Value t115456[] = {q2_52589}; call(G.hx4_1029, undefined, t115456, uint32_t(1)); }); Value d_52591 = ({ const Value t115457 = K_52586; ({ const Value t115458[] = {({ const Value t115459 = get(K_52586, NM(154), SITE(77970)); ({ const Value t115460[] = {o_52590}; invoke(t115459, NM(237), SITE(77971), t115460, uint32_t(1)); }); }), get(get(K_52586, NM(154), SITE(77972)), NM(63), SITE(77973)), Value((0.25 * num(get(get(K_52586, NM(154), SITE(77974)), NM(189), SITE(77975)))))}; invoke(t115457, NM(199), SITE(77976), t115458, uint32_t(3)); }); });
return ({ const Value t115461 = K_52586; ({ const Value t115462[] = {(truthy(k_52587) ? ({ const Value t115463 = K_52586; ({ const Value t115464[] = {d_52591, listed({Value((num(element(o_52590, 0.0)) * 0.7)), Value((num(element(o_52590, 1.0)) * 0.63)), Value((num(element(o_52590, 2.0)) * 0.52))}), Value(({ double t115465 = (0.8 * num(k_52587)); (t115465 * num(get(get(K_52586, NM(154), SITE(77977)), NM(189), SITE(77978)))); }))}; invoke(t115463, NM(199), SITE(77979), t115464, uint32_t(3)); }); }) : d_52591)}; invoke(t115461, NM(198), SITE(77980), t115462, uint32_t(1)); }); });
}
// packets 35400
Value w8246(const Call& c) { Globals& G = *now_; (void)c;     Value K_52661 = c[0]; Value a2_52662 = c[1]; Value x_52663 = c[2]; Value y_52664 = c[3]; Value m3_52665 = c[4]; Value t_52666 = c[5]; Value line8_52667 = c[6]; 
Value P14_52668 = ({ const Value t115571[] = {K_52661, a2_52662, x_52663, y_52664, m3_52665, line8_52667}; call(G.pen2_1046, undefined, t115571, uint32_t(6)); });
(void)({ const Value t115572 = P14_52668; ({ const Value t115573[] = {Value((-0.2)), Value(0.0), Value(0.4), Value(0.025), ({ const Value t115574[] = {TX(71)}; call(t_52666, undefined, t115574, uint32_t(1)); })}; invoke(t115572, NM(212), SITE(78048), t115573, uint32_t(5)); }); });
for (Walk t115575(listed({listed({Value((-0.16)), TX(1238), Value(0.12)}), listed({Value((-0.03)), TX(1264), Value(0.16)}), listed({Value(0.09), TX(6519), Value(0.1)})})); t115575.next();) { const Value t115576 = listOf(t115575.now()); Value u_52669 = element(t115576, 0.0); Value q2_52670 = element(t115576, 1.0); Value h4_52671 = element(t115576, 2.0);
{
(void)({ const Value t115577 = P14_52668; ({ const Value t115578[] = {listed({listed({u_52669, Value(0.025)}), listed({add(u_52669, Value(0.1)), Value(0.025)}), listed({add(u_52669, Value(0.09)), h4_52671}), listed({add(u_52669, Value(0.01)), h4_52671})}), ({ const Value t115579[] = {q2_52670}; call(t_52666, undefined, t115579, uint32_t(1)); })}; invoke(t115577, NM(250), SITE(78049), t115578, uint32_t(2)); }); });
(void)({ const Value t115580 = P14_52668; ({ const Value t115581[] = {listed({listed({add(u_52669, Value(0.05)), h4_52671}), listed({add(u_52669, Value(0.06)), add(h4_52671, Value(0.07))})}), ({ const Value t115582[] = {TX(331)}; call(t_52666, undefined, t115582, uint32_t(1)); }), Value(0.012)}; invoke(t115580, NM(204), SITE(78050), t115581, uint32_t(3)); }); });
}
}
return undefined;
}
// crate 35557
Value w8280(const Call& c) { Globals& G = *now_; (void)c;     Value K_52941 = c[0]; Value a2_52942 = c[1]; Value x_52943 = c[2]; Value y_52944 = c[3]; Value m3_52945 = c[4]; Value t_52946 = c[5]; Value line8_52947 = c[6]; 
Value P14_52948 = ({ const Value t115869[] = {K_52941, a2_52942, x_52943, y_52944, m3_52945, line8_52947}; call(G.pen2_1046, undefined, t115869, uint32_t(6)); });
(void)({ const Value t115870 = P14_52948; ({ const Value t115871[] = {Value((-0.35)), Value(0.0), Value(0.7), Value(0.34), ({ const Value t115872[] = {TX(419)}; call(t_52946, undefined, t115872, uint32_t(1)); })}; invoke(t115870, NM(212), SITE(78160), t115871, uint32_t(5)); }); });
{ double i_52949 = 0.0;
for (; (i_52949 < 5.0); (i_52949 = (i_52949 + 1.0))) {
(void)({ const Value t115874 = P14_52948; ({ const Value t115875[] = {Value(((-0.26) + (i_52949 * 0.13))), Value(0.36), Value(0.07), ({ const Value t115876[] = {({ const Value t115878 = get(a2_52942, NM(131), SITE(78161)); truthy(t115878) ? t115878 : ({ Value t115877 = listed({TX(396), TX(420), TX(398)}); element(t115877, Jmod(i_52949, 3.0)); }); })}; call(t_52946, undefined, t115876, uint32_t(1)); }), Value(false)}; invoke(t115874, NM(215), SITE(78162), t115875, uint32_t(5)); }); });
} }
return undefined;
}
// split 38766
Value w8413(const Call& c) { (void)c;     Value t_53693 = c[0]; 
return ({ const Value t117639 = ({ const Value t117637 = ({ const Value t117635 = ({ const Value t117632 = Value(array()); ({ const Value t117633[] = {({ const Value t117634 = t_53693; truthy(t117634) ? t117634 : Value(array()); })}; invoke(t117632, NM(366), SITE(79430), t117633, uint32_t(1)); }); }); ({ const Value t117636[] = {Value(function(w8414, "", 1, {}, 2))}; invoke(t117635, NM(452), SITE(79431), t117636, uint32_t(1)); }); }); ({ const Value t117638[] = {Value(function(w8415, "", 1, {}, 2))}; invoke(t117637, NM(41), SITE(79432), t117638, uint32_t(1)); }); }); ({ const Value t117640[] = {global(NM(481), SITE(79433))}; invoke(t117639, NM(4), SITE(79434), t117640, uint32_t(1)); }); });
}
// moveTo 41718
Value w8433(const Call& c) { (void)c;   Box* ox_53771 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_53772 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_53767 = c.fn->held_()[2]; const Value B12_53769 = c.fn->held_()[3]; const Value P14_53770 = c.fn->held_()[4];  Value x_53788 = c[0]; Value y_53789 = c[1]; 
(void)({ Value t117844 = add(x_53788, ox_53771->v); f8432(t117844, add(y_53789, oy_53772->v), B12_53769, P14_53770); });
(void)({ const Value t117845 = p_53767; ({ const Value t117846[] = {add(x_53788, ox_53771->v), add(y_53789, oy_53772->v)}; invoke(t117845, NM(148), SITE(79525), t117846, uint32_t(2)); }); });
return undefined;
}
// knobs 41815
Value w8443(const Call& c) { Globals& G = *now_; (void)c;     Value c2_53811 = c[0]; Value R3_53812 = c[1]; 
double n3_53813 = Jround(((G.TAU21_1140 * num(R3_53812)) / 4.6)); double b_53814 = (num(R3_53812) - 1.5);
Box* l_53815 = box(element(G.TREAD_1165, R3_53812));
if (!truthy(l_53815->v)) {
{
(void)(l_53815->v = ({ Value t117890 = G.TREAD_1165; ({ const Value t117889 = Value(array()); put(t117890, R3_53812, t117889); t117889; }); }));
{ double i_53816 = 0.0;
for (; (i_53816 < n3_53813); (i_53816 = (i_53816 + 1.0))) {
{
double t_53817 = (({ double t117892 = i_53816; (t117892 * G.TAU21_1140); }) / n3_53813);
(void)f8444(Value(b_53814), (-1.45), l_53815, t_53817, R3_53812);
(void)f8444(R3_53812, (-1.15), l_53815, t_53817, R3_53812);
(void)f8444(R3_53812, 1.15, l_53815, t_53817, R3_53812);
(void)f8444(Value(b_53814), 1.45, l_53815, t_53817, R3_53812);
}
} }
}
}
(void)({ const Value t117893 = l_53815->v; ({ const Value t117894[] = {Value(function(w8445, "", 2, {c2_53811}, 2))}; invoke(t117893, NM(12), SITE(79543), t117894, uint32_t(1)); }); });
(void)({ const Value t117895 = c2_53811; invoke(t117895, NM(146), SITE(79544), nullptr, uint32_t(0)); });
return undefined;
}
// panes2 41921
Value w8451(const Call& c) { Globals& G = *now_; (void)c;     Value i_53836 = c[0]; 
return (truthy(get(element(G.D3_1147, i_53836), NM(236), SITE(79598))) ? made(SHAPE(1454), {get(f1567(i_53836), NM(236), SITE(79594)), ({ const Value t117937 = ({ const Value t117935 = Value(array()); ({ const Value t117936[] = {get(element(G.D3_1147, i_53836), NM(236), SITE(79595))}; invoke(t117935, NM(366), SITE(79596), t117936, uint32_t(1)); }); }); ({ const Value t117938[] = {Value(function(w8452, "", 1, {}, 2))}; invoke(t117937, NM(41), SITE(79597), t117938, uint32_t(1)); }); })}) : null);
}
// function 41950
Value w8468(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_53870 = c.fn->held_()[0];   
Value v_53871 = ({ const Value t118035 = ({ const Value t118033 = h4_53870; ({ const Value t118034[] = {regex(TX(1435), "gi")}; invoke(t118033, NM(1027), SITE(79652), t118034, uint32_t(1)); }); }); ({ const Value t118036[] = {Value(function(w8469, "", 1, {}, 2))}; invoke(t118035, NM(41), SITE(79653), t118036, uint32_t(1)); }); }); double t_53872 = num(({ const Value t118039 = ({ const Value t118037 = global(NM(39), SITE(79654)); ({ Arr* t118038 = array(1); spread(t118038, v_53871); const Value t118038r = invoke(t118037, NM(260), SITE(79655), t118038->a, uint32_t(t118038->n)); keep(t118038); t118038r; }); }); truthy(t118039) ? t118039 : Value(1.0); })); double sat_53873 = (1.0 - (num(({ const Value t118040 = global(NM(39), SITE(79656)); ({ Arr* t118041 = array(1); spread(t118041, v_53871); const Value t118041r = invoke(t118040, NM(259), SITE(79657), t118041->a, uint32_t(t118041->n)); keep(t118041); t118041r; }); })) / t_53872));
return ({ const Value t118042[] = {add(TX(1332), ({ const Value t118045 = ({ const Value t118043 = v_53871; ({ const Value t118044[] = {Value(function(w8470, "", 1, {Value(t_53872)}, 2))}; invoke(t118043, NM(41), SITE(79658), t118044, uint32_t(1)); }); }); ({ const Value t118046[] = {TX(26)}; invoke(t118045, NM(42), SITE(79659), t118046, uint32_t(1)); }); })), TX(259), Value((1.0 - (0.52 * sat_53873)))}; call(G.mix4_1171, undefined, t118042, uint32_t(3)); });
}
// engine 43269
Value w8510(const Call& c) { Globals& G = *now_; (void)c;      
return G.engine_5820;
}
// mix 43284
Value w8525(const Call& c) { Globals& G = *now_; (void)c;      
return G.mix5_1330;
}
// constructor 43365
Value w8553(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_53903 = c[0]; 
(void)({ const Value t118098 = w_53903; set(self, NM(30), t118098, SITE(79680)); t118098; });
(void)({ const Value t118099 = get(w_53903, NM(63), SITE(79681)); set(self, NM(63), t118099, SITE(79682)); t118099; });
(void)({ const Value t118101 = (truthy(({ Value t118100 = G.KEEP4_1194; element(t118100, get(get(w_53903, NM(63), SITE(79685)), NM(1), SITE(79686))); })) ? get(get(w_53903, NM(63), SITE(79683)), NM(1), SITE(79684)) : TX(12)); set(self, NM(1), t118101, SITE(79687)); t118101; });
(void)({ const Value t118103 = ({ Value t118102 = G.KEEP4_1194; element(t118102, get(self, NM(1), SITE(79688))); }); set(self, NM(970), t118103, SITE(79689)); t118103; });
(void)({ const Value t118108 = ({ Value t118107 = get(w_53903, NM(86), SITE(79690)); add(t118107, Value(Jmod(num(({ const Value t118105 = ({ Arr* t118104 = array(1); spread(t118104, get(get(w_53903, NM(63), SITE(79691)), NM(1), SITE(79692))); Value{t118104}; }); ({ const Value t118106[] = {Value(function(w8554, "", 2, {}, 2)), Value(7.0)}; invoke(t118105, NM(478), SITE(79693), t118106, uint32_t(2)); }); })), 9973.0))); }); set(self, NM(86), t118108, SITE(79694)); t118108; });
(void)({ const Value t118110 = ({ Value t118109 = G.T_1192; element(t118109, get(self, NM(1), SITE(79695))); }); set(self, NM(811), t118110, SITE(79696)); t118110; });
(void)({ const Value t118111 = construct(global(NM(375), SITE(79697)), nullptr, uint32_t(0)); set(self, NM(154), t118111, SITE(79698)); t118111; });
(void)({ const Value t118112 = construct(global(NM(375), SITE(79699)), nullptr, uint32_t(0)); set(self, NM(1284), t118112, SITE(79700)); t118112; });
(void)({ const Value t118113 = construct(global(NM(375), SITE(79701)), nullptr, uint32_t(0)); set(self, NM(2520), t118113, SITE(79702)); t118113; });
(void)({ const Value t118114 = construct(global(NM(375), SITE(79703)), nullptr, uint32_t(0)); set(self, NM(614), t118114, SITE(79704)); t118114; });
(void)({ const Value t118115 = construct(global(NM(375), SITE(79705)), nullptr, uint32_t(0)); set(self, NM(779), t118115, SITE(79706)); t118115; });
return self;
}
// function 43634
Value w8618(const Call& c) { (void)c;   const Value area5_54027 = c.fn->held_()[0]; const Value dusty2_54180 = c.fn->held_()[1]; const Value out9_54018 = c.fn->held_()[2];  Value p_54187 = c[0]; 
return f8591(p_54187, dusty2_54180, made(SHAPE(190), {Value(2.0)}), out9_54018);
}
// function 43704
Value w8628(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_54255 = c.fn->held_()[0]; const Value dirt2_54262 = c.fn->held_()[1]; const Value j_54254 = c.fn->held_()[2]; const Value line8_54259 = c.fn->held_()[3];  Value h4_54268 = c[0]; 
Value X_54269 = add(S03_54255, Value(({ Value t118792 = ({ const Value t118791[] = {Value(0.0)}; call(h4_54268, undefined, t118791, uint32_t(1)); }); (num(t118792) * G.CELL7_1182); })));
double n3_54270 = double(i32((10.0 + (12.0 * num(({ const Value t118793[] = {Value(1.0)}; call(h4_54268, undefined, t118793, uint32_t(1)); }))))) | i32(0.0)); double c2_54271 = (less(({ const Value t118794[] = {Value(2.0)}; call(h4_54268, undefined, t118794, uint32_t(1)); }), Value(0.6), 0) ? 0.0 : G.LANE_32); double u_54272 = (0.55 + (0.28 * num(({ const Value t118795[] = {Value(3.0)}; call(h4_54268, undefined, t118795, uint32_t(1)); }))));
if ((!truthy(({ const Value t118796[] = {X_54269}; call(dirt2_54262, undefined, t118796, uint32_t(1)); })) || !truthy(({ const Value t118797[] = {add(X_54269, Value((n3_54270 * u_54272)))}; call(dirt2_54262, undefined, t118797, uint32_t(1)); })))) {
return undefined;
}
{ double i_54273 = 0.0;
for (; (i_54273 < n3_54270); (i_54273 = (i_54273 + 1.0))) {
{
Value m3_54274 = ({ const Value t118799[] = {Value(((M_PI * (i_54273 + 0.5)) / n3_54270))}; call(G.sin8_1191, undefined, t118799, uint32_t(1)); }); double a2_54275 = ({ double t118802 = (1.5 * (0.5 + (0.5 * num(m3_54274)))); (t118802 * (0.8 + (0.3 * num(({ const Value t118800 = self; ({ const Value t118801[] = {Value(207.0), j_54254, Value(i_54273)}; invoke(t118800, NM(167), SITE(79980), t118801, uint32_t(3)); }); }))))); });
(void)({ const Value t118803[] = {listed({listed({X_54269, Value((c2_54271 - a2_54275))}), listed({({ Value t118806 = X_54269; add(t118806, Value(((num(({ const Value t118804 = self; ({ const Value t118805[] = {Value(208.0), j_54254, Value(i_54273)}; invoke(t118804, NM(167), SITE(79981), t118805, uint32_t(3)); }); })) - 0.5) * 0.16))); }), Value((c2_54271 + (a2_54275 * 0.9)))})}), Value(0.16), Value(0.9), made(SHAPE(1462), {Value(1.0)})}; call(line8_54259, undefined, t118803, uint32_t(4)); });
(void)(X_54269 = ({ Value t118809 = X_54269; add(t118809, Value((u_54272 * (0.85 + (0.3 * num(({ const Value t118807 = self; ({ const Value t118808[] = {Value(209.0), j_54254, Value(i_54273)}; invoke(t118807, NM(167), SITE(79982), t118808, uint32_t(3)); }); }))))))); }));
}
} }
return undefined;
}
// function 43794
Value w8647(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_54337 = c.fn->held_()[0]; const Value g_54339 = c.fn->held_()[1];  Value x_54342 = c[0]; Value y_54343 = c[1]; 
(void)(x_54342 = Value((num(x_54342) * num(P14_54337))));
(void)(y_54343 = Value((num(y_54343) * num(P14_54337))));
double i_54344 = std::floor(num(x_54342)); double j_54345 = std::floor(num(y_54343)); double u_54346 = (num(x_54342) - i_54344); double v_54347 = (num(y_54343) - j_54345); double s2_54349 = (((u_54346 * u_54346) * u_54346) * ((u_54346 * ((u_54346 * 6.0) - 15.0)) + 10.0)); double t_54350 = (((v_54347 * v_54347) * v_54347) * ((v_54347 * ((v_54347 * 6.0) - 15.0)) + 10.0));
return ({ const Value t118944[] = {({ const Value t118945[] = {Value(f8648(0.0, 0.0, u_54346, v_54347, j_54345, P14_54337, i_54344, g_54339)), Value(f8648(1.0, 0.0, (u_54346 - 1.0), v_54347, j_54345, P14_54337, i_54344, g_54339)), Value(s2_54349)}; call(G.mix_26, undefined, t118945, uint32_t(3)); }), ({ const Value t118946[] = {Value(f8648(0.0, 1.0, u_54346, (v_54347 - 1.0), j_54345, P14_54337, i_54344, g_54339)), Value(f8648(1.0, 1.0, (u_54346 - 1.0), (v_54347 - 1.0), j_54345, P14_54337, i_54344, g_54339)), Value(s2_54349)}; call(G.mix_26, undefined, t118946, uint32_t(3)); }), Value(t_54350)}; call(G.mix_26, undefined, t118944, uint32_t(3)); });
}
// side2 44966
Value w8721(const Call& c) { Globals& G = *now_; (void)c;     Value v_54977 = c[0]; Value most_54978 = c[1]; 
(void)(v_54977 = Value(Jmin(num(v_54977), num(most_54978))));
for (Walk t119733(G.SIDES_1273); t119733.next();) { Value q2_54979 = t119733.now();
if (less(q2_54979, v_54977, 3)) {
return q2_54979;
}
}
return Value(640.0);
}
// mmh 45616
Value w8742(const Call& c) { Globals& G = *now_; (void)c;     Value r_55116 = c[0]; 
return Value((60.0 * Jpow(num(({ const Value t120213[] = {r_55116}; call(G.clamp_25, undefined, t120213, uint32_t(1)); })), 2.6)));
}
// when 46156
Value w8775(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55300 = c[0]; 
return ({ const Value t120993[] = {get(q2_55300, NM(103), SITE(81371)), Value(0.45), Value(0.9)}; call(G.ease_28, undefined, t120993, uint32_t(3)); });
}
// function 47639
Value w8904(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value K_56119 = c.fn->held_()[0]; const Value x_56153 = c.fn->held_()[1]; const Value o_56150 = c.fn->held_()[2]; const double m3_56152 = num(c.fn->held_()[3]); const Value PY_56127 = c.fn->held_()[4]; const Value world_56128 = c.fn->held_()[5]; const Value z_56151 = c.fn->held_()[6];   
return ({ const Value t123266 = self; ({ const Value t123267[] = {K_56119, add(x_56153, Value(((({ Value t123268 = get(o_56150, NM(96), SITE(83236)); (num(t123268) * num(get(o_56150, NM(11), SITE(83237)))); }) * 0.46) * m3_56152))), Value((num(x_56153) - ((({ Value t123269 = get(o_56150, NM(96), SITE(83238)); (num(t123269) * num(get(o_56150, NM(11), SITE(83239)))); }) * 0.46) * m3_56152))), ({ const Value t123270[] = {({ const Value t123271 = world_56128; ({ const Value t123272[] = {get(o_56150, NM(64), SITE(83240))}; invoke(t123271, NM(344), SITE(83241), t123272, uint32_t(1)); }); }), z_56151}; call(PY_56127, undefined, t123270, uint32_t(2)); }), Value(m3_56152)}; invoke(t123266, NM(1081), SITE(83242), t123267, uint32_t(5)); }); });
}
// boxstand 48261
Value w8958(const Call& c) { (void)c;     Value p_56750 = c[0]; Value h4_56751 = c[1]; 
(void)({ const Value t124163 = p_56750; ({ const Value t124164[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value(0.24), Value(0.0)}), listed({Value(0.17), h4_56751}), listed({Value((-0.17)), h4_56751})}), TX(6699)}; invoke(t124163, NM(584), SITE(83952), t124164, uint32_t(2)); }); });
(void)({ const Value t124165 = p_56750; ({ const Value t124166[] = {listed({listed({Value((-0.15)), Value(0.05)}), listed({Value(0.15), Value(0.05)}), listed({Value(0.1), Value((num(h4_56751) - 0.07))}), listed({Value((-0.1)), Value((num(h4_56751) - 0.07))})}), TX(6700), Value(0.0)}; invoke(t124165, NM(584), SITE(83953), t124166, uint32_t(3)); }); });
(void)({ const Value t124167 = p_56750; ({ const Value t124168[] = {Value((-0.19)), Value((num(h4_56751) - 0.025)), Value(0.38), Value(0.025), TX(204), Value(1.0), Value(0.008)}; invoke(t124167, NM(108), SITE(83954), t124168, uint32_t(7)); }); });
return undefined;
}
// hub 48266
Value w8959(const Call& c) { Globals& G = *now_; (void)c;     Value p_56752 = c[0]; Value t124169 = c[1]; if (t124169.undef()) t124169 = Value(object()); Value s2_56753 = t124169; 
if (truthy(get(s2_56753, NM(1054), SITE(83955)))) {
{
(void)({ const Value t124170 = p_56752; ({ const Value t124171[] = {Value(0.0), Value(0.0), Value(0.02), TX(6701), Value(0.8)}; invoke(t124170, NM(94), SITE(83956), t124171, uint32_t(5)); }); });
(void)({ const Value t124172 = p_56752; ({ const Value t124173[] = {Value(0.0), Value(0.0), Value(0.008), TX(204), Value(0.0)}; invoke(t124172, NM(94), SITE(83957), t124173, uint32_t(5)); }); });
(void)({ const Value t124174[] = {p_56752, Value(0.105), Value(0.1)}; call(G.caliper_1346, undefined, t124174, uint32_t(3)); });
return undefined;
}
}
Value R3_56754 = ({ const Value t124175 = get(s2_56753, NM(108), SITE(83958)); truthy(t124175) ? t124175 : Value(0.14); });
if (truthy(get(s2_56753, NM(1007), SITE(83959)))) {
{
(void)({ const Value t124176 = p_56752; ({ const Value t124177[] = {Value(0.0), Value(0.0), get(s2_56753, NM(1007), SITE(83960)), TX(1517), Value(0.0)}; invoke(t124176, NM(94), SITE(83961), t124177, uint32_t(5)); }); });
(void)({ const Value t124178 = get(p_56752, NM(0), SITE(83962)); invoke(t124178, NM(54), SITE(83963), nullptr, uint32_t(0)); });
(void)({ const Value t124179 = get(p_56752, NM(0), SITE(83964)); invoke(t124179, NM(141), SITE(83965), nullptr, uint32_t(0)); });
(void)({ const Value t124180 = get(p_56752, NM(0), SITE(83966)); ({ const Value t124181[] = {Value(0.0), Value(0.0), get(s2_56753, NM(1007), SITE(83967)), Value(0.0), Value(G.TAU27_1328)}; invoke(t124180, NM(158), SITE(83968), t124181, uint32_t(5)); }); });
(void)({ const Value t124182 = get(p_56752, NM(0), SITE(83969)); invoke(t124182, NM(262), SITE(83970), nullptr, uint32_t(0)); });
(void)({ const Value t124183 = p_56752; ({ const Value t124184[] = {listed({listed({Value((-0.05)), Value(0.04)}), listed({Value((-0.03)), Value((num(get(s2_56753, NM(1007), SITE(83971))) * 1.05))})}), TX(6702), Value(0.045)}; invoke(t124183, NM(223), SITE(83972), t124184, uint32_t(3)); }); });
{ double n3_56755 = 0.0;
for (; (n3_56755 < 5.0); (n3_56755 = (n3_56755 + 1.0))) {
(void)({ const Value t124186 = p_56752; ({ const Value t124187[] = {listed({listed({Value((-0.1)), Value((0.11 + (n3_56755 * 0.042)))}), listed({Value(0.03), Value((0.13 + (n3_56755 * 0.042)))})}), TX(3694), Value(0.017)}; invoke(t124186, NM(168), SITE(83973), t124187, uint32_t(3)); }); });
} }
(void)({ const Value t124188 = p_56752; ({ const Value t124189[] = {listed({listed({Value(0.03), Value((-0.03))}), listed({Value(0.26), Value((-0.06))})}), TX(6703), Value(0.035)}; invoke(t124188, NM(223), SITE(83974), t124189, uint32_t(3)); }); });
(void)({ const Value t124190 = get(p_56752, NM(0), SITE(83975)); invoke(t124190, NM(61), SITE(83976), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t124191 = p_56752; ({ const Value t124192[] = {Value(0.0), Value(0.0), Value(0.075), TX(1619)}; invoke(t124191, NM(94), SITE(83977), t124192, uint32_t(4)); }); });
if (!equal(get(s2_56753, NM(215), SITE(83978)), Value(0.0))) {
(void)({ const Value t124193 = p_56752; ({ const Value t124194[] = {Value(0.0), ({ const Value t124195 = get(s2_56753, NM(1431), SITE(83979)); truthy(t124195) ? t124195 : Value(0.0); }), Value(function(w8960, "", 1, {s2_56753, R3_56754}, 2))}; invoke(t124193, NM(410), SITE(83980), t124194, uint32_t(3)); }); });
}
(void)({ const Value t124196 = p_56752; ({ const Value t124197[] = {Value(0.0), Value(0.0), Value(0.034), TX(6703)}; invoke(t124196, NM(94), SITE(83981), t124197, uint32_t(4)); }); });
{ double n3_56759 = 0.0;
for (; (n3_56759 < 5.0); (n3_56759 = (n3_56759 + 1.0))) {
(void)({ const Value t124199 = p_56752; ({ const Value t124200[] = {Value((std::cos(((({ double t124201 = n3_56759; (t124201 * G.TAU27_1328); }) / 5.0) + 0.3)) * 0.054)), Value((std::sin(((({ double t124202 = n3_56759; (t124202 * G.TAU27_1328); }) / 5.0) + 0.3)) * 0.054)), Value(0.009), TX(6701), Value(0.6)}; invoke(t124199, NM(94), SITE(83982), t124200, uint32_t(5)); }); });
} }
if (!equal(get(s2_56753, NM(1102), SITE(83983)), null)) {
{
Value u_56760 = ({ const Value t124203 = get(s2_56753, NM(1102), SITE(83984)); truthy(t124203) ? t124203 : Value(0.0); }); Value a2_56761 = ({ const Value t124204[] = {Value(0.0), Value(1.05), u_56760}; call(G.mix5_1330, undefined, t124204, uint32_t(3)); });
(void)({ const Value t124205 = p_56752; ({ const Value t124206[] = {Value(({ double t124207 = (((-std::cos(0.35)) * num(R3_56754)) * 0.78); (t124207 - (num(u_56760) * 0.02)); })), Value(({ double t124208 = ((std::sin(0.35) * num(R3_56754)) * 0.78); (t124208 + (num(u_56760) * 0.17)); })), Value(function(w8962, "", 1, {s2_56753}, 2)), add(Value(0.35), a2_56761)}; invoke(t124205, NM(410), SITE(83985), t124206, uint32_t(4)); }); });
if (less(u_56760, Value(0.5), 1)) {
(void)({ const Value t124209 = p_56752; ({ const Value t124210[] = {listed({listed({Value((((-std::cos(0.35)) * num(R3_56754)) * 0.78)), Value(((num(R3_56754) * 0.4) + 0.23))}), listed({Value((-0.04)), Value((num(({ const Value t124211 = get(s2_56753, NM(1007), SITE(83986)); truthy(t124211) ? t124211 : Value(0.34); })) * 0.96))})}), TX(6701), Value(0.009)}; invoke(t124209, NM(168), SITE(83987), t124210, uint32_t(3)); }); });
}
}
}
return undefined;
}
// silencer 48463
Value w8972(const Call& c) { Globals& G = *now_; (void)c;     Value p_56793 = c[0]; Value t124334 = c[1]; if (t124334.undef()) t124334 = Value(object()); Value s2_56794 = t124334; 
Value C5_56795 = (truthy(get(s2_56794, NM(1255), SITE(84046))) ? TX(1644) : TX(3678));
(void)({ const Value t124335 = p_56793; ({ const Value t124336[] = {listed({listed({Value(0.3), Value(0.1)}), listed({Value(0.75), Value(0.12)}), listed({Value(1.05), Value(0.1)})}), (truthy(get(s2_56794, NM(1255), SITE(84047))) ? TX(4163) : G.RUST_1338), Value(0.05)}; invoke(t124335, NM(223), SITE(84048), t124336, uint32_t(3)); }); });
(void)({ const Value t124337 = p_56793; ({ const Value t124338[] = {Value((-0.28)), Value(0.02), Value(0.58), Value(0.17), ({ const Value t124339 = p_56793; ({ const Value t124340[] = {Value(0.0), Value(0.02), Value(0.0), Value(0.19), listed({Value(0.0), TX(6727)}), listed({Value(0.6), C5_56795}), listed({Value(1.0), (truthy(get(s2_56794, NM(1255), SITE(84049))) ? TX(6728) : TX(6729))})}; invoke(t124339, NM(201), SITE(84050), t124340, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t124337, NM(108), SITE(84051), t124338, uint32_t(7)); }); });
(void)({ const Value t124341 = p_56793; ({ const Value t124342[] = {listed({listed({Value((-0.28)), Value(0.1)}), listed({Value((-0.42)), Value(0.1)})}), C5_56795, Value(0.055)}; invoke(t124341, NM(223), SITE(84052), t124342, uint32_t(3)); }); });
if (!truthy(get(s2_56794, NM(1255), SITE(84053)))) {
{
(void)({ const Value t124343 = p_56793; ({ const Value t124344[] = {Value((-0.08)), Value(0.1), Value(0.035), TX(6730), Value(0.0)}; invoke(t124343, NM(94), SITE(84054), t124344, uint32_t(5)); }); });
(void)({ const Value t124345 = p_56793; ({ const Value t124346[] = {Value(0.12), Value(0.06), Value(0.016), TX(6730), Value(0.0)}; invoke(t124345, NM(94), SITE(84055), t124346, uint32_t(5)); }); });
}
}
return undefined;
}
// tins 48732
Value w9004(const Call& c) { (void)c;     Value p_56910 = c[0]; Value l_56911 = c[1]; 
return ({ const Value t124782 = l_56911; ({ const Value t124783[] = {Value(function(w9005, "", 1, {p_56910}, 2))}; invoke(t124782, NM(12), SITE(84285), t124783, uint32_t(1)); }); });
}
// gears 48859
Value w9027(const Call& c) { Globals& G = *now_; (void)c;     Value p_56981 = c[0]; 
(void)({ const Value t124995 = p_56981; ({ const Value t124996[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value(0.13), Value(0.0)})}), G.STEEL3_1337, Value(0.02)}; invoke(t124995, NM(223), SITE(84407), t124996, uint32_t(3)); }); });
(void)({ const Value t124997 = listed({listed({Value((-0.09)), Value(0.035)}), listed({Value((-0.05)), Value(0.05)}), listed({Value((-0.01)), Value(0.06)}), listed({Value(0.03), Value(0.045)}), listed({Value(0.07), Value(0.055)})}); ({ const Value t124998[] = {Value(function(w9028, "", 1, {p_56981}, 2))}; invoke(t124997, NM(12), SITE(84408), t124998, uint32_t(1)); }); });
return undefined;
}
// function 49281
Value w9088(const Call& c) { Globals& G = *now_; (void)c;     Value m3_57152 = c[0]; 
(void)(G.W_1425 = m3_57152);
return m3_57152;
}
// function 50562
Value w9140(const Call& c) { Globals& G = *now_; (void)c;     Value r_57457 = c[0]; 
return ({ Arr* t125861 = array(2); spread(t125861, ({ const Value t125862[] = {({ const Value t125863[] = {element(r_57457, 1.0)}; call(G.hex3_1467, undefined, t125863, uint32_t(1)); })}; call(G.lab_1479, undefined, t125862, uint32_t(1)); })); spread(t125861, ({ const Value t125864[] = {({ const Value t125865[] = {element(r_57457, 2.0)}; call(G.hex3_1467, undefined, t125865, uint32_t(1)); })}; call(G.lab_1479, undefined, t125864, uint32_t(1)); })); Value{t125861}; });
}
// clear 51109
Value w9173(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t126090(get(self, NM(200), SITE(85072))); t126090.next();) { const Value t126091 = listOf(t126090.now()); Value k_57555 = element(t126091, 0.0); Value e_57556 = element(t126091, 1.0);
(void)({ const Value t126092 = self; ({ const Value t126093[] = {k_57555, e_57556}; invoke(t126092, NM(895), SITE(85073), t126093, uint32_t(2)); }); });
}
return undefined;
}
// solid 51469
Value w9186(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_57613 = c[0]; 
Value w_57614 = get(self, NM(30), SITE(85217)); Value c2_57615 = ({ const Value t126248 = w_57614; ({ const Value t126249[] = {X_57613}; invoke(t126248, NM(66), SITE(85218), t126249, uint32_t(1)); }); }); double mid6_57616 = (num(({ Value t126250 = get(c2_57615, NM(78), SITE(85219)); add(t126250, get(c2_57615, NM(65), SITE(85220))); })) / 2.0); Value a2_57617 = get(({ const Value t126251 = w_57614; ({ const Value t126252[] = {Value((num(get(c2_57615, NM(78), SITE(85221))) - 1.0))}; invoke(t126251, NM(66), SITE(85222), t126252, uint32_t(1)); }); }), NM(68), SITE(85223)); Value b_57618 = get(({ const Value t126253 = w_57614; ({ const Value t126254[] = {add(get(c2_57615, NM(65), SITE(85224)), Value(1.0))}; invoke(t126253, NM(66), SITE(85225), t126254, uint32_t(1)); }); }), NM(68), SITE(85226));
return listed({a2_57617, b_57618, ({ const Value t126255[] = {X_57613, Value((mid6_57616 - 3000.0)), Value((mid6_57616 + 3000.0))}; call(G.ease_28, undefined, t126255, uint32_t(3)); })});
}
// arm3 51770
Value f9218(double x_57851, double y_57852, double a2_57853, double len_57854, double w_57855, double deep4_57856, Value m3_57849, Value s2_57848) { Globals& G = *now_; 
double x12_57857 = (x_57851 + (std::sin(a2_57853) * len_57854)); double y12_57858 = (y_57852 + (std::cos(a2_57853) * len_57854)); double u_57859 = (std::cos(a2_57853) * w_57855); double v_57860 = ((-std::sin(a2_57853)) * w_57855);
(void)({ const Value t126679 = m3_57849; ({ const Value t126680[] = {listed({listed({Value((x_57851 - u_57859)), Value((y_57852 - v_57860))}), listed({Value((x12_57857 - (u_57859 * 0.8))), Value((y12_57858 - (v_57860 * 0.8)))}), listed({Value((x12_57857 + (u_57859 * 0.8))), Value((y12_57858 + (v_57860 * 0.8)))}), listed({Value((x_57851 + u_57859)), Value((y_57852 + v_57860))})})}; invoke(t126679, NM(5), SITE(85505), t126680, uint32_t(1)); }); });
if (!truthy(deep4_57856)) {
{
(void)({ const Value t126681 = m3_57849; ({ const Value t126682[] = {({ const Value t126683[] = {Value(x12_57857), Value((y12_57858 + 0.03)), Value(0.1), add(s2_57848, lengthOf(m3_57849, SITE(85506)))}; call(G.spiky_1565, undefined, t126683, uint32_t(4)); })}; invoke(t126681, NM(5), SITE(85507), t126682, uint32_t(1)); }); });
return undefined;
}
}
double n3_57861 = (2.0 + (less(({ const Value t126684[] = {s2_57848, add(Value(40.0), lengthOf(m3_57849, SITE(85508)))}; call(G.hash_29, undefined, t126684, uint32_t(2)); }), Value(0.45), 0) ? 1.0 : 0.0));
{ double i_57862 = 0.0;
for (; (i_57862 < n3_57861); (i_57862 = (i_57862 + 1.0))) {
(void)({ double t126689 = ((a2_57853 * 0.4) + ({ double t126687 = (i_57862 - ((n3_57861 - 1.0) / 2.0)); (t126687 * (0.75 + (0.4 * num(({ const Value t126686[] = {s2_57848, add(Value(50.0), lengthOf(m3_57849, SITE(85509)))}; call(G.hash_29, undefined, t126686, uint32_t(2)); }))))); })); f9218(x12_57857, (y12_57858 - 0.02), t126689, (len_57854 * (0.55 + (0.25 * num(({ const Value t126688[] = {s2_57848, add(Value(60.0), lengthOf(m3_57849, SITE(85510)))}; call(G.hash_29, undefined, t126688, uint32_t(2)); }))))), (w_57855 * 0.75), (deep4_57856 - 1.0), m3_57849, s2_57848); });
} }
return undefined;
}
// function 51841
Value w9229(const Call& c) { (void)c;   const Value f3_57908 = c.fn->held_()[0];  Value __57909 = c[0]; Value i_57910 = c[1]; 
return ({ const Value t126767[] = {add(i_57910, Value(1.0))}; call(f3_57908, undefined, t126767, uint32_t(1)); });
}
// bell3 56158
Value w9258(const Call& c) { Globals& G = *now_; (void)c;     Value P14_58064 = c[0]; Value a2_58065 = c[1]; Value b_58066 = c[2]; Value h4_58067 = c[3]; Value w_58068 = c[4]; Value s2_58069 = c[5]; Value t127085 = c[6]; if (t127085.undef()) t127085 = Value(0.0); Value kind3_58070 = t127085; Value t127086 = c[7]; if (t127086.undef()) t127086 = listed({Value(206.0), Value(190.0), Value(164.0)}); Value q2_58071 = t127086; 
(void)({ const Value t127087 = P14_58064; ({ const Value t127088[] = {a2_58065, b_58066, w_58068, h4_58067, q2_58071}; invoke(t127087, NM(212), SITE(85719), t127088, uint32_t(5)); }); });
(void)({ const Value t127089 = P14_58064; ({ const Value t127090[] = {listed({listed({listed({a2_58065, add(b_58066, Value((num(h4_58067) * 0.4)))}), listed({add(a2_58065, w_58068), add(b_58066, Value((num(h4_58067) * 0.4)))})}), listed({listed({a2_58065, add(b_58066, Value((num(h4_58067) * 0.7)))}), listed({add(a2_58065, w_58068), add(b_58066, Value((num(h4_58067) * 0.7)))})})}), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.9)}; invoke(t127089, NM(213), SITE(85720), t127090, uint32_t(3)); }); });
(void)({ const Value t127091 = P14_58064; ({ const Value t127092[] = {add(a2_58065, Value((num(w_58068) * 0.28))), add(b_58066, Value((num(h4_58067) * 0.76))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_58068) * 0.44)), Value((num(h4_58067) * 0.13)), s2_58069, made(SHAPE(420), {Value(1.0), Value(0.2)})}; invoke(t127091, NM(222), SITE(85721), t127092, uint32_t(10)); }); });
(void)({ const Value t127093 = P14_58064; ({ const Value t127094[] = {add(a2_58065, Value((num(w_58068) * 0.36))), add(b_58066, Value((num(h4_58067) * 0.5))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_58068) * 0.28)), Value((num(h4_58067) * 0.09)), add(s2_58069, Value(1.0)), made(SHAPE(420), {Value(1.0), Value(0.0)})}; invoke(t127093, NM(222), SITE(85722), t127094, uint32_t(10)); }); });
if (equal(kind3_58070, Value(0.0))) {
(void)({ const Value t127095 = P14_58064; ({ const Value t127096[] = {listed({listed({Value((num(a2_58065) - 0.5)), add(b_58066, h4_58067)}), listed({add(a2_58065, Value((num(w_58068) / 2.0))), ({ Value t127097 = add(b_58066, h4_58067); add(t127097, Value((num(w_58068) * 0.55))); })}), listed({add(add(a2_58065, w_58068), Value(0.5)), add(b_58066, h4_58067)})}), ({ const Value t127098 = P14_58064; ({ const Value t127099[] = {G.TERRA_1606}; invoke(t127098, NM(217), SITE(85723), t127099, uint32_t(1)); }); })}; invoke(t127095, NM(211), SITE(85724), t127096, uint32_t(2)); }); });
} else {
if (equal(kind3_58070, Value(1.0))) {
{
(void)({ const Value t127100 = P14_58064; ({ const Value t127101[] = {add(a2_58065, Value((num(w_58068) * 0.12))), add(b_58066, h4_58067), Value((num(w_58068) * 0.76)), Value((num(w_58068) * 0.5)), q2_58071}; invoke(t127100, NM(212), SITE(85725), t127101, uint32_t(5)); }); });
(void)({ const Value t127102 = P14_58064; ({ const Value t127103[] = {listed({listed({a2_58065, ({ Value t127104 = add(b_58066, h4_58067); add(t127104, Value((num(w_58068) * 0.5))); })}), listed({add(a2_58065, Value((num(w_58068) * 0.1))), ({ Value t127105 = add(b_58066, h4_58067); add(t127105, Value((num(w_58068) * 0.95))); })}), listed({add(a2_58065, Value((num(w_58068) / 2.0))), ({ Value t127106 = add(b_58066, h4_58067); add(t127106, Value((num(w_58068) * 1.3))); })}), listed({add(a2_58065, Value((num(w_58068) * 0.9))), ({ Value t127107 = add(b_58066, h4_58067); add(t127107, Value((num(w_58068) * 0.95))); })}), listed({add(a2_58065, w_58068), ({ Value t127108 = add(b_58066, h4_58067); add(t127108, Value((num(w_58068) * 0.5))); })})}), listed({Value(112.0), Value(142.0), Value(122.0)})}; invoke(t127102, NM(211), SITE(85726), t127103, uint32_t(2)); }); });
}
} else {
(void)({ const Value t127109 = P14_58064; ({ const Value t127110[] = {listed({listed({Value((num(a2_58065) - 0.3)), add(b_58066, h4_58067)}), listed({add(a2_58065, Value((num(w_58068) / 2.0))), ({ Value t127111 = add(b_58066, h4_58067); add(t127111, Value((num(h4_58067) * 0.55))); })}), listed({add(add(a2_58065, w_58068), Value(0.3)), add(b_58066, h4_58067)})}), ({ const Value t127112 = P14_58064; ({ const Value t127113[] = {listed({Value(120.0), Value(112.0), Value(104.0)})}; invoke(t127112, NM(217), SITE(85727), t127113, uint32_t(1)); }); })}; invoke(t127109, NM(211), SITE(85728), t127110, uint32_t(2)); }); });
}
}
return undefined;
}
// cograil 56413
Value w9275(const Call& c) { Globals& G = *now_; (void)c;     Value K_58206 = c[0]; Value i_58207 = c[1]; Value T4_58208 = c[2]; 
Value R3_58209 = ({ const Value t127568[] = {K_58206}; call(G.river3_1604, undefined, t127568, uint32_t(1)); }); Value z0_58210 = (truthy(R3_58209) ? Value(Jmax(300.0, num(add(({ const Value t127569[] = {get(K_58206, NM(101), SITE(85990)), get(i_58207, NM(64), SITE(85991))}; call(G.far2_359, undefined, t127569, uint32_t(2)); }), Value(26.0))))) : get(i_58207, NM(88), SITE(85992))); double d_58211 = (less(({ const Value t127570 = T4_58208; ({ const Value t127571[] = {Value(1.0)}; invoke(t127570, NM(108), SITE(85993), t127571, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_58212 = 26.0; Value l_58214 = Value(array());
Value head6_58215 = null;
{ double e_58224 = 0.0;
for (; (e_58224 <= n3_58212); (e_58224 = (e_58224 + 1.0))) {
(void)({ const Value t127573 = l_58214; ({ const Value t127574[] = {f9276(Value((e_58224 / n3_58212)), z0_58210, i_58207, d_58211, K_58206)}; invoke(t127573, NM(5), SITE(85994), t127574, uint32_t(1)); }); });
} }
const Value t127575 = K_58206; needObject(t127575); Value c2_58216 = get(t127575, NM(110), SITE(85995));
double top2_58217 = 1000000000.0; bool on13_58218 = false;
(void)({ const Value t127576 = c2_58216; invoke(t127576, NM(141), SITE(85996), nullptr, uint32_t(0)); });
for (Walk t127577(l_58214); t127577.next();) { const Value t127578 = listOf(t127577.now()); Value x_58225 = element(t127578, 0.0); Value y_58226 = element(t127578, 1.0);
{
if (less(y_58226, Value((top2_58217 + 0.5)), 0)) {
{
(void)({ const Value t127579 = c2_58216; const Value t127580 = element(t127579, (on13_58218 ? TX(89) : TX(90))); ({ const Value t127581[] = {x_58225, y_58226}; call(t127580, t127579, t127581, uint32_t(2)); }); });
(void)(on13_58218 = true);
(void)(head6_58215 = ({ const Value t127582 = l_58214; ({ const Value t127583[] = {Value(function(w9277, "", 1, {x_58225}, 2))}; invoke(t127582, NM(332), SITE(85997), t127583, uint32_t(1)); }); }));
(void)(top2_58217 = Jmin(top2_58217, num(y_58226)));
}
} else {
(void)(on13_58218 = false);
}
}
}
if ((({ Value t127584 = element(element(l_58214, 0.0), 1.0); (num(t127584) - top2_58217); }) < 14.0)) {
return undefined;
}
(void)({ const Value t127587 = ({ const Value t127585 = T4_58208; ({ const Value t127586[] = {listed({Value(170.0), Value(158.0), Value(140.0)})}; invoke(t127585, NM(206), SITE(85998), t127586, uint32_t(1)); }); }); set(c2_58216, NM(140), t127587, SITE(85999)); t127587; });
(void)({ const double t127588 = 1.6; set(c2_58216, NM(144), Value(t127588), SITE(86000)); t127588; });
(void)({ const Value t127589 = c2_58216; invoke(t127589, NM(145), SITE(86001), nullptr, uint32_t(0)); });
if (truthy(head6_58215)) {
{
Value P14_58228 = ({ Value t127591 = ({ Obj* t127590 = object(4); copyInto(t127590, T4_58208); t127590->put(NM(90), element(head6_58215, 0.0)); t127590->put(NM(33), element(head6_58215, 1.0)); t127590->put(NM(200), Value(Jmax(num(element(head6_58215, 2.0)), 0.5))); Value{t127590}; }); f92(K_58206, t127591, made(SHAPE(177), {Value(d_58211)})); });
(void)({ const Value t127592 = P14_58228; ({ const Value t127593[] = {Value((-4.0)), Value((-0.6)), Value(20.0), Value(5.0), Value(4.4), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(122.0), Value(84.0), Value(68.0)}), Value(0.0), Value(1.0)}; invoke(t127592, NM(133), SITE(86002), t127593, uint32_t(9)); }); });
(void)({ const Value t127594 = P14_58228; ({ const Value t127595[] = {Value((-1.0)), Value(1.2), Value(4.0), Value(1.0), Value(4.6), Value(0.0), Value(2.4), Value(2.0), get(i_58207, NM(86), SITE(86003))}; invoke(t127594, NM(222), SITE(86004), t127595, uint32_t(9)); }); });
}
}
double u_58219 = ((std::sin(num(({ double t127596 = (num(get(K_58206, NM(105), SITE(86005))) * 0.035); add(Value(t127596), get(i_58207, NM(86), SITE(86006))); }))) + 1.0) / 2.0);
if ((less(get(K_58206, NM(82), SITE(86007)), Value(7.0), 1) && less(get(K_58206, NM(82), SITE(86008)), Value(21.0), 0))) {
for (Walk t127597(listed({Value((0.04 + (0.92 * u_58219))), Value((0.96 - (0.92 * u_58219)))})); t127597.next();) { Value v_58229 = t127597.now();
{
const Value t127598 = listOf(f9276(v_58229, z0_58210, i_58207, d_58211, K_58206)); Value x_58230 = element(t127598, 0.0); Value y_58231 = element(t127598, 1.0); Value m3_58232 = element(t127598, 2.0); const Value t127599 = listOf(f9276(Value(Jmin(1.0, num(add(v_58229, Value(0.03))))), z0_58210, i_58207, d_58211, K_58206)); Value x2_58233 = element(t127599, 0.0); Value y2_58234 = element(t127599, 1.0);
bool hid_58235 = false;
{ double q2_58239 = 0.0;
for (; ({ double t127601 = q2_58239; (t127601 < (num(v_58229) * n3_58212)); }); (q2_58239 = (q2_58239 + 1.0))) {
if (({ Value t127602 = element(element(l_58214, q2_58239), 1.0); less(t127602, Value((num(y_58231) - 1.0)), 0); })) {
(void)(hid_58235 = true);
}
} }
if (hid_58235) {
continue;
}
double a2_58236 = ({ double t127603 = (num(y2_58234) - num(y_58231)); std::atan2(t127603, (num(x2_58233) - num(x_58230))); }); double W8_58237 = Jmax(6.0, (17.0 * num(m3_58232))); double H6_58238 = Jmax(2.4, (4.0 * num(m3_58232)));
(void)({ const Value t127604 = c2_58216; invoke(t127604, NM(54), SITE(86009), nullptr, uint32_t(0)); });
(void)({ const Value t127605 = c2_58216; ({ const Value t127606[] = {x_58230, Value((num(y_58231) - 0.5))}; invoke(t127605, NM(165), SITE(86010), t127606, uint32_t(2)); }); });
(void)({ const Value t127607 = c2_58216; ({ const Value t127608[] = {Value(((std::fabs(a2_58236) > (M_PI / 2.0)) ? (a2_58236 + M_PI) : a2_58236))}; invoke(t127607, NM(531), SITE(86011), t127608, uint32_t(1)); }); });
(void)({ const Value t127611 = ({ const Value t127609 = T4_58208; ({ const Value t127610[] = {listed({Value(186.0), Value(54.0), Value(46.0)})}; invoke(t127609, NM(206), SITE(86012), t127610, uint32_t(1)); }); }); set(c2_58216, NM(49), t127611, SITE(86013)); t127611; });
(void)({ const Value t127612 = c2_58216; ({ const Value t127613[] = {Value(((-W8_58237) / 2.0)), Value((-H6_58238)), Value(W8_58237), Value(H6_58238)}; invoke(t127612, NM(243), SITE(86014), t127613, uint32_t(4)); }); });
(void)({ const Value t127622 = ({ const Value t127614 = K_58206; ({ const Value t127615[] = {({ const Value t127616 = K_58206; ({ const Value t127617[] = {({ const Value t127618 = get(K_58206, NM(154), SITE(86015)); ({ const Value t127619[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t127618, NM(237), SITE(86016), t127619, uint32_t(1)); }); }), G.WARM3_276, Value((0.8 * num(({ const Value t127620 = get(K_58206, NM(154), SITE(86017)); ({ const Value t127621[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t127620, NM(81), SITE(86018), t127621, uint32_t(4)); }); }))))}; invoke(t127616, NM(199), SITE(86019), t127617, uint32_t(3)); }); })}; invoke(t127614, NM(198), SITE(86020), t127615, uint32_t(1)); }); }); set(c2_58216, NM(49), t127622, SITE(86021)); t127622; });
{ double e_58240 = 0.0;
for (; (e_58240 < 7.0); (e_58240 = (e_58240 + 1.0))) {
(void)({ const Value t127624 = c2_58216; ({ const Value t127625[] = {Value((((-0.45) + (e_58240 * 0.13)) * W8_58237)), Value(((-H6_58238) * 0.8)), Value((W8_58237 * 0.1)), Value((H6_58238 * 0.38))}; invoke(t127624, NM(243), SITE(86022), t127625, uint32_t(4)); }); });
} }
(void)({ const Value t127626 = get(T4_58208, NM(204), SITE(86023)); set(c2_58216, NM(140), t127626, SITE(86024)); t127626; });
(void)({ const double t127627 = 0.7; set(c2_58216, NM(144), Value(t127627), SITE(86025)); t127627; });
(void)({ const Value t127628 = c2_58216; ({ const Value t127629[] = {Value(((-W8_58237) / 2.0)), Value((-H6_58238)), Value(W8_58237), Value(H6_58238)}; invoke(t127628, NM(338), SITE(86026), t127629, uint32_t(4)); }); });
(void)({ const Value t127630 = c2_58216; invoke(t127630, NM(61), SITE(86027), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// skijump 56738
Value w9299(const Call& c) { Globals& G = *now_; (void)c;     Value K_58429 = c[0]; Value i_58430 = c[1]; Value T4_58431 = c[2]; 
Value g_58432 = ({ const Value t128179 = K_58429; ({ const Value t128180[] = {Value(0.5), get(T4_58431, NM(200), SITE(86326))}; invoke(t128179, NM(356), SITE(86327), t128180, uint32_t(2)); }); }); Value P14_58433 = f92(K_58429, T4_58431, made(SHAPE(1233), {g_58432, Value((less(({ const Value t128181 = T4_58431; ({ const Value t128182[] = {Value(1.0)}; invoke(t128181, NM(108), SITE(86328), t128182, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value slope__58434 = ({ const Value t128183 = K_58429; ({ const Value t128184[] = {(less(get(K_58429, NM(307), SITE(86336)), Value(0.3), 1) ? ({ const Value t128185 = K_58429; ({ const Value t128186[] = {get(get(K_58429, NM(154), SITE(86329)), NM(63), SITE(86330)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.2 + (0.66 * num(get(get(K_58429, NM(154), SITE(86331)), NM(231), SITE(86332))))))}; invoke(t128185, NM(199), SITE(86333), t128186, uint32_t(3)); }); }) : ({ const Value t128187 = get(K_58429, NM(154), SITE(86334)); ({ const Value t128188[] = {listed({Value(120.0), Value(139.0), Value(92.0)})}; invoke(t128187, NM(237), SITE(86335), t128188, uint32_t(1)); }); }))}; invoke(t128183, NM(198), SITE(86337), t128184, uint32_t(1)); }); });
(void)({ const Value t128189 = P14_58433; ({ const Value t128190[] = {listed({listed({Value((-60.0)), Value((-8.0))}), listed({Value(0.0), Value(4.0)}), listed({Value(70.0), Value(48.0)}), listed({Value(104.0), Value(74.0)}), listed({Value(128.0), Value(76.0)}), listed({Value(150.0), Value(62.0)}), listed({Value(188.0), Value(30.0)}), listed({Value(216.0), Value(10.0)}), listed({Value(250.0), Value((-8.0))})}), ({ const Value t128191[] = {K_58429, get(i_58430, NM(88), SITE(86338)), listed({Value(74.0), Value(96.0), Value(66.0)})}; call(G.land__435, undefined, t128191, uint32_t(3)); })}; invoke(t128189, NM(211), SITE(86339), t128190, uint32_t(2)); }); });
(void)({ const Value t128192 = P14_58433; ({ const Value t128193[] = {listed({listed({Value(70.0), Value(46.0)}), listed({Value(71.0), Value(58.0)}), listed({Value(84.0), Value(70.0)}), listed({Value(96.0), Value(82.0)}), listed({Value(96.0), Value(66.0)})}), listed({Value(164.0), Value(164.0), Value(158.0)})}; invoke(t128192, NM(211), SITE(86340), t128193, uint32_t(2)); }); });
(void)({ const Value t128194 = P14_58433; ({ const Value t128195[] = {listed({listed({Value((-40.0)), Value((-3.0))}), listed({Value(6.0), Value(8.0)}), listed({Value(68.0), Value(49.0)}), listed({Value(74.0), Value(47.0)}), listed({Value(10.0), Value(3.0)}), listed({Value((-34.0)), Value((-7.0))})}), slope__58434}; invoke(t128194, NM(211), SITE(86341), t128195, uint32_t(2)); }); });
(void)({ const Value t128196 = P14_58433; ({ const Value t128197[] = {Value(120.0), Value(74.0), Value(8.0), Value(46.0), listed({Value(190.0), Value(190.0), Value(186.0)})}; invoke(t128196, NM(212), SITE(86342), t128197, uint32_t(5)); }); });
(void)({ const Value t128198 = P14_58433; ({ const Value t128199[] = {listed({listed({Value(112.0), Value(118.0)}), listed({Value(112.0), Value(126.0)}), listed({Value(134.0), Value(128.0)}), listed({Value(136.0), Value(118.0)})}), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t128198, NM(211), SITE(86343), t128199, uint32_t(2)); }); });
(void)({ const Value t128200 = P14_58433; ({ const Value t128201[] = {Value(114.0), Value(120.0), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(3.0), Value(3.6), get(i_58430, NM(86), SITE(86344)), made(SHAPE(420), {Value(1.0), Value(0.9)})}; invoke(t128200, NM(222), SITE(86345), t128201, uint32_t(10)); }); });
(void)({ const Value t128202 = P14_58433; ({ const Value t128203[] = {listed({listed({Value(74.0), Value(56.0)}), listed({Value(120.0), Value(108.0)}), listed({Value(122.0), Value(116.0)}), listed({Value(116.0), Value(116.0)}), listed({Value(72.0), Value(60.0)})}), listed({Value(176.0), Value(180.0), Value(180.0)})}; invoke(t128202, NM(211), SITE(86346), t128203, uint32_t(2)); }); });
(void)({ const Value t128204 = P14_58433; ({ const Value t128205[] = {listed({listed({listed({Value(108.0), Value(74.0)}), listed({Value(108.0), Value(95.0)})}), listed({listed({Value(103.0), Value(72.0)}), listed({Value(103.0), Value(89.0)})})}), listed({Value(170.0), Value(172.0), Value(172.0)}), Value(Jmax(1.0, (1.4 * num(get(P14_58433, NM(200), SITE(86347))))))}; invoke(t128204, NM(213), SITE(86348), t128205, uint32_t(3)); }); });
(void)({ const Value t128206 = P14_58433; ({ const Value t128207[] = {Value(124.0), Value(129.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t128206, NM(225), SITE(86349), t128207, uint32_t(4)); }); });
(void)({ const Value t128208 = P14_58433; ({ const Value t128209[] = {Value(120.0), Value(122.0), Value(30.0), G.WARM3_276, Value(0.3)}; invoke(t128208, NM(227), SITE(86350), t128209, uint32_t(5)); }); });
if ((less(get(K_58429, NM(307), SITE(86351)), Value(0.4), 1) && less(get(get(K_58429, NM(154), SITE(86352)), NM(328), SITE(86353)), Value((-6.0)), 1))) {
{
double u_58435 = Jmod(num(({ double t128212 = (num(get(K_58429, NM(105), SITE(86354))) / 9.0); add(Value(t128212), ({ const Value t128210 = T4_58431; ({ const Value t128211[] = {Value(6.0)}; invoke(t128210, NM(108), SITE(86355), t128211, uint32_t(1)); }); })); })), 1.0); Value v_58436 = ({ const Value t128213[] = {Value((u_58435 / 0.5))}; call(G.clamp_25, undefined, t128213, uint32_t(1)); });
if ((u_58435 < 0.5)) {
{
Value a2_58437 = ({ const Value t128214[] = {Value(118.0), Value(20.0), v_58436}; call(G.mix_26, undefined, t128214, uint32_t(3)); }); Value b_58438 = (less(v_58436, Value(0.45), 0) ? ({ const Value t128215[] = {Value(112.0), Value(60.0), Value((num(v_58436) / 0.45))}; call(G.mix_26, undefined, t128215, uint32_t(3)); }) : ({ const Value t128216[] = {Value(60.0), Value(14.0), Value(Jpow(((num(v_58436) - 0.45) / 0.55), 1.4))}; call(G.mix_26, undefined, t128216, uint32_t(3)); }));
(void)({ const Value t128217 = P14_58433; ({ const Value t128218[] = {a2_58437, b_58438, Value(1.8), Value(0.9), listed({Value(196.0), Value(70.0), Value(50.0)}), Value(false)}; invoke(t128217, NM(212), SITE(86356), t128218, uint32_t(6)); }); });
(void)({ const Value t128219 = P14_58433; ({ const Value t128220[] = {listed({listed({listed({Value((num(a2_58437) - 2.6)), Value((num(b_58438) - 0.2))}), listed({add(a2_58437, Value(2.0)), add(b_58438, Value(0.7))})})}), get(P14_58433, NM(205), SITE(86357)), Value(1.0)}; invoke(t128219, NM(213), SITE(86358), t128220, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// species 57901
Value w9433(const Call& c) { (void)c;     Value r_59025 = c[0]; Value d_59026 = c[1]; Value H6_59027 = c[2]; 
return (less(H6_59027, Value(1650.0), 1) ? (less(r_59025, Value(0.2), 0) ? listed({TX(1757), Value(6.0), Value(13.0)}) : (less(r_59025, Value(0.4), 0) ? listed({TX(7078), Value(0.9), Value(2.0)}) : listed({TX(97), Value(0.8), Value(3.2)}))) : (less(r_59025, Value(0.5), 0) ? listed({TX(92), Value(10.0), Value(22.0)}) : (less(r_59025, Value(0.7), 0) ? listed({TX(1757), Value(10.0), Value(20.0)}) : listed({TX(97), Value(0.8), Value(3.0)}))));
}
// one3 57941
Value w9444(const Call& c) { (void)c;     Value K_59038 = c[0]; Value q2_59039 = c[1]; Value d_59040 = c[2]; Value o_59041 = c[3]; Value t129568 = c[4]; if (t129568.undef()) t129568 = Value(0.0); Value i_59042 = t129568; 
return ({ const Value t129569 = K_59038; ({ const Value t129570[] = {add(get(q2_59039, NM(64), SITE(87278)), d_59040), get(q2_59039, NM(88), SITE(87279)), ({ Obj* t129571 = object(2); copyInto(t129571, ({ const Value t129572 = K_59038; ({ const Value t129573[] = {add(Value((num(get(q2_59039, NM(92), SITE(87280))) * 3.0)), i_59042)}; invoke(t129572, NM(330), SITE(87281), t129573, uint32_t(1)); }); })); copyInto(t129571, o_59041); Value{t129571}; })}; invoke(t129569, NM(107), SITE(87282), t129570, uint32_t(3)); }); });
}
// near5 58850
Value w9529(const Call& c) { (void)c;     Value K_59427 = c[0]; 
return Value(function(w9530, "", 1, {K_59427}, 2));
}
// planes 59727
Value w9593(const Call& c) { Globals& G = *now_; (void)c;     Value K_59794 = c[0]; Value i_59795 = c[1]; Value T4_59796 = c[2]; 
const Value t131332 = T4_59796; needObject(t131332); Value r_59797 = get(t131332, NM(108), SITE(88282)); double n3_59798 = 6.0; Value white2_59799 = ({ const Value t131333 = T4_59796; ({ const Value t131334[] = {listed({Value(214.0), Value(214.0), Value(210.0)})}; invoke(t131333, NM(206), SITE(88283), t131334, uint32_t(1)); }); });
(void)({ const double t131335 = 0.8; set(get(K_59794, NM(110), SITE(88284)), NM(144), Value(t131335), SITE(88285)); t131335; });
{ double j_59800 = 0.0;
for (; (j_59800 < n3_59798); (j_59800 = (j_59800 + 1.0))) {
{
Value P14_59801 = ({ const Value t131337[] = {K_59794, ({ Value t131341 = ({ Value t131339 = get(T4_59796, NM(90), SITE(88286)); add(t131339, Value(({ double t131338 = ((j_59800 - (n3_59798 / 2.0)) * 52.0); (t131338 * num(get(T4_59796, NM(200), SITE(88287)))); }))); }); add(t131341, Value((6.0 * num(({ const Value t131340[] = {Value(j_59800)}; call(r_59797, undefined, t131340, uint32_t(1)); }))))); }), ({ Value t131343 = get(T4_59796, NM(33), SITE(88288)); add(t131343, Value(({ double t131342 = (double(i32(j_59800) & i32(1.0)) * 1.6); (t131342 * num(get(T4_59796, NM(200), SITE(88289)))); }))); }), Value(({ Value t131344 = get(T4_59796, NM(200), SITE(88290)); (num(t131344) * (truthy(double(i32(j_59800) & i32(1.0))) ? 1.06 : 0.98)); })), get(T4_59796, NM(204), SITE(88291))}; call(G.pen4_1731, undefined, t131337, uint32_t(5)); }); double big3_59802 = (less(({ const Value t131345[] = {Value((20.0 + j_59800))}; call(r_59797, undefined, t131345, uint32_t(1)); }), Value(0.3), 0) ? 1.25 : 1.0);
(void)({ const Value t131346 = P14_59801; ({ const Value t131347[] = {listed({listed({f9594((-3.0), 0.0, big3_59802), f9594((-3.0), 2.2, big3_59802)}), listed({f9594(3.0, 0.0, big3_59802), f9594(3.0, 2.2, big3_59802)}), listed({f9594(14.0, 0.0, big3_59802), f9594(14.0, 2.2, big3_59802)})}), get(T4_59796, NM(204), SITE(88292)), Value(0.9)}; invoke(t131346, NM(213), SITE(88293), t131347, uint32_t(3)); }); });
(void)({ const Value t131348 = P14_59801; ({ const Value t131349[] = {listed({f9594((-19.0), 5.6, big3_59802), f9594((-24.0), 13.0, big3_59802), f9594((-20.4), 13.0, big3_59802), f9594((-14.0), 6.0, big3_59802)}), ({ const Value t131350 = T4_59796; ({ const Value t131351[] = {({ Value t131353 = listed({listed({Value(178.0), Value(70.0), Value(56.0)}), listed({Value(54.0), Value(92.0), Value(132.0)}), listed({Value(206.0), Value(152.0), Value(62.0)}), listed({Value(92.0), Value(126.0), Value(104.0)}), listed({Value(208.0), Value(206.0), Value(200.0)}), listed({Value(120.0), Value(72.0), Value(110.0)})}); element(t131353, double(i32((num(({ const Value t131352[] = {Value((30.0 + j_59800))}; call(r_59797, undefined, t131352, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; invoke(t131350, NM(206), SITE(88294), t131351, uint32_t(1)); }); })}; invoke(t131348, NM(211), SITE(88295), t131349, uint32_t(2)); }); });
(void)({ const Value t131354 = P14_59801; ({ const Value t131355[] = {listed({f9594((-21.0), 5.4, big3_59802), f9594((-15.0), 6.0, big3_59802), f9594(15.0, 6.0, big3_59802), f9594(18.4, 4.8, big3_59802), f9594(19.6, 3.6, big3_59802), f9594(17.0, 2.4, big3_59802), f9594((-9.0), 2.2, big3_59802)}), white2_59799}; invoke(t131354, NM(211), SITE(88296), t131355, uint32_t(2)); }); });
(void)({ const Value t131356 = P14_59801; ({ const Value t131357[] = {listed({f9594((-20.0), 5.2, big3_59802), f9594((-25.0), 6.2, big3_59802), f9594((-23.0), 6.4, big3_59802), f9594((-15.0), 5.4, big3_59802)}), white2_59799}; invoke(t131356, NM(211), SITE(88297), t131357, uint32_t(2)); }); });
(void)({ const Value t131358 = P14_59801; ({ const Value t131359[] = {listed({f9594(4.0, 3.0, big3_59802), f9594((-7.0), 2.4, big3_59802), f9594((-9.6), 2.5, big3_59802), f9594((-2.0), 3.2, big3_59802)}), ({ const Value t131360 = T4_59796; ({ const Value t131361[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; invoke(t131360, NM(206), SITE(88298), t131361, uint32_t(1)); }); })}; invoke(t131358, NM(211), SITE(88299), t131359, uint32_t(2)); }); });
(void)({ const Value t131362 = P14_59801; ({ const Value t131363[] = {Value(((-1.4) * big3_59802)), Value((1.1 * big3_59802)), Value((3.4 * big3_59802)), Value((1.3 * big3_59802)), ({ const Value t131364 = T4_59796; ({ const Value t131365[] = {listed({Value(184.0), Value(172.0), Value(150.0)})}; invoke(t131364, NM(206), SITE(88300), t131365, uint32_t(1)); }); })}; invoke(t131362, NM(212), SITE(88301), t131363, uint32_t(5)); }); });
if (less(get(T4_59796, NM(200), SITE(88302)), Value(0.8), 1)) {
{
(void)({ Value t131369 = get(K_59794, NM(110), SITE(88304)); ({ const Value t131368 = ({ const Value t131366 = K_59794; ({ const Value t131367[] = {G.BLACK8_1726, Value(0.34)}; invoke(t131366, NM(198), SITE(88303), t131367, uint32_t(2)); }); }); set(t131369, NM(49), t131368, SITE(88305)); t131368; }); });
{ double e_59806 = (-10.0);
for (; (e_59806 < 14.0); (void)(e_59806 = (e_59806 + 1.7))) {
(void)({ const Value t131371 = get(K_59794, NM(110), SITE(88306)); ({ const Value t131372[] = {({ const Value t131373 = P14_59801; ({ const Value t131374[] = {Value((e_59806 * big3_59802))}; invoke(t131373, NM(90), SITE(88307), t131374, uint32_t(1)); }); }), ({ const Value t131375 = P14_59801; ({ const Value t131376[] = {Value((4.8 * big3_59802))}; invoke(t131375, NM(207), SITE(88308), t131376, uint32_t(1)); }); }), Value((0.8 * num(get(P14_59801, NM(200), SITE(88309))))), Value((0.7 * num(get(P14_59801, NM(200), SITE(88310)))))}; invoke(t131371, NM(243), SITE(88311), t131372, uint32_t(4)); }); });
} }
}
}
}
} }
return undefined;
}
// reservoir 60625
Value w9687(const Call& c) { Globals& G = *now_; (void)c;     Value sd_60324 = c[0]; Value X_60325 = c[1]; 
return Value(({ double t133079 = (520.0 + (300.0 * num(({ const Value t133077[] = {sd_60324, Value(1426.0), Value((num(X_60325) / 2600.0))}; call(G.noise_30, undefined, t133077, uint32_t(3)); })))); (t133079 + (60.0 * num(({ const Value t133078[] = {sd_60324, Value(1427.0), Value((num(X_60325) / 500.0))}; call(G.noise_30, undefined, t133078, uint32_t(3)); })))); }));
}
// over8 60970
Value w9725(const Call& c) { (void)c;     Value first3_60486 = c[0]; Value water5_60487 = c[1]; 
return Value(function(w9726, "", 9, {first3_60486, water5_60487}, 2));
}
// regions6 62239
Value w9803(const Call& c) { Globals& G = *now_; (void)c;     Value R3_60710 = c[0]; Value plain11_60711 = c[1]; 
const Value t133584 = R3_60710; needObject(t133584); Value basin2_60712 = get(t133584, NM(2868), SITE(89715)); Value mojave_60713 = get(t133584, NM(2869), SITE(89716)); Value town2_60714 = get(t133584, NM(79), SITE(89717)); Value interstate_60715 = get(t133584, NM(2863), SITE(89718)); Value strip5_60716 = get(t133584, NM(1151), SITE(89719)); Value suburb_60717 = get(t133584, NM(1629), SITE(89720));
return made(SHAPE(1583), {({ Obj* t133585 = object(27); copyInto(t133585, interstate_60715); t133585->put(NM(18), TX(7448)); t133585->put(NM(401), Value(640.0)); t133585->put(NM(24), Value(9000.0)); t133585->put(NM(454), Value(30.0)); t133585->put(NM(376), listed({Value(700.0), Value(1100.0)})); t133585->put(NM(455), Value(3.0)); t133585->put(NM(260), Value(4.0)); t133585->put(NM(1050), Value(false)); t133585->put(NM(420), Value(12.0)); t133585->put(NM(1519), Value(3600.0)); t133585->put(NM(1790), get(G.SHAPE3_1793, NM(368), SITE(89721))); t133585->put(NM(342), listed({Value(170.0), Value(142.0), Value(106.0)})); t133585->put(NM(831), listed({listed({Value(182.0), Value(154.0), Value(118.0)}), listed({Value(156.0), Value(130.0), Value(98.0)})})); t133585->put(NM(62), Value(0.16)); t133585->put(NM(873), Value(0.3)); t133585->put(NM(1340), Value(0.0)); t133585->put(NM(183), listed({listed({TX(7263), Value(0.5), Value(1.0), Value(0.12)})})); t133585->put(NM(275), Value(900.0)); t133585->put(NM(435), Value(1500.0)); t133585->put(NM(562), TX(167)); t133585->put(NM(428), listed({listed({TX(44), Value(0.5), Value(60.0), Value(140.0), Value(8.0), Value(18.0)})})); t133585->put(NM(874), Value(function(w9804, "species", 1, {}, 2))); t133585->put(NM(434), listed({listed({TX(7449), Value(62.0), Value(66.0), Value(1.0)}), listed({TX(7317), Value(180.0), Value(320.0), Value(1.0)}), listed({TX(7450), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(7248), Value(1700.0), Value(2700.0)}), listed({TX(7451), Value(100.0), Value(150.0), Value(1.0)}), listed({TX(7449), Value(62.0), Value(66.0), Value(1.0)}), listed({TX(7316), Value(80.0), Value(110.0), Value(1.0)})})); t133585->put(NM(470), listed({listed({TX(6561), Value(3.0)}), listed({TX(6562), Value(1.6)}), listed({TX(6990), Value(1.0)}), listed({TX(6245), Value(1.0)})})); t133585->put(NM(1115), listed({listed({TX(1790), Value(5.0), Value(58.0), Value(64.0)}), listed({TX(1777), Value(0.6), Value(200.0), Value(360.0), Value(0.0), G.dry2_1866}), listed({TX(7223), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1792), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(958), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(7452), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7453), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(7454), Value(1.0), Value(0.0), Value(0.0)})})); t133585->put(NM(1414), listed({listed({TX(7386), Value(1.0), Value(60.0), Value(70.0), Value(0.0), G.day5_1863})})); Value{t133585}; }), ({ Obj* t133586 = object(14); copyInto(t133586, strip5_60716); t133586->put(NM(18), TX(7455)); t133586->put(NM(425), TX(15)); t133586->put(NM(2887), Value(true)); t133586->put(NM(551), Value(false)); t133586->put(NM(2105), Value(false)); t133586->put(NM(401), Value(610.0)); t133586->put(NM(416), Value(0.9)); t133586->put(NM(436), listed({Value(350.0), Value(600.0)})); t133586->put(NM(14), Value(1.7)); t133586->put(NM(1519), Value(480.0)); t133586->put(NM(434), listed({listed({TX(7456), Value(63.0), Value(68.0), Value(1.0)}), listed({TX(155), Value(420.0), Value(470.0), Value(1.0)}), listed({TX(7457), Value(74.0), Value(90.0), Value(1.0)}), listed({TX(7458), Value(180.0), Value(240.0), Value(1.0)}), listed({TX(7456), Value(63.0), Value(68.0), Value(1.0)})})); t133586->put(NM(1115), listed({listed({TX(4450), Value(7.0), Value(0.0), Value(0.0)}), listed({TX(7305), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6253), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(7307), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7308), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7309), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(7310), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1792), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(7223), Value(0.6), Value(0.0), Value(0.0)}), listed({TX(611), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(6977), Value(1.4), Value(0.0), Value(0.0)})})); t133586->put(NM(1414), listed({listed({TX(7312), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7311), Value(1.0), Value(0.0), Value(0.0)})})); Value{t133586}; }), ({ Obj* t133587 = object(53); t133587->put(NM(2839), Value(true)); copyInto(t133587, basin2_60712); t133587->put(NM(18), TX(7459)); t133587->put(NM(479), Value(0.2)); t133587->put(NM(458), Value(false)); t133587->put(NM(401), Value(G.RIM2_1852)); t133587->put(NM(24), Value(5200.0)); t133587->put(NM(454), Value(9.0)); t133587->put(NM(376), listed({Value(420.0), Value(640.0)})); t133587->put(NM(455), Value(2.0)); t133587->put(NM(260), Value(4.4)); t133587->put(NM(394), Value(60.0)); t133587->put(NM(395), Value(30.0)); t133587->put(NM(108), listed({Value(320.0), Value(1900.0)})); t133587->put(NM(416), Value(0.34)); t133587->put(NM(420), Value(16.0)); t133587->put(NM(245), Value(4.4)); t133587->put(NM(326), Value((-0.1))); t133587->put(NM(1447), Value(0.0)); t133587->put(NM(1515), TX(1926)); t133587->put(NM(1790), get(G.SHAPE4_1860, NM(192), SITE(89722))); t133587->put(NM(448), Value(72.0)); t133587->put(NM(862), TX(1739)); t133587->put(NM(441), Value(false)); t133587->put(NM(1391), Value(false)); t133587->put(NM(1406), Value(true)); t133587->put(NM(1050), Value(false)); t133587->put(NM(314), Value(false)); t133587->put(NM(402), Value(1500.0)); t133587->put(NM(400), made(SHAPE(1044), {Value(600.0)})); t133587->put(NM(1405), Value(3600.0)); t133587->put(NM(442), Value(true)); t133587->put(NM(636), Value(0.0)); t133587->put(NM(1331), listed({Value(128.0), Value(118.0), Value(92.0)})); t133587->put(NM(342), listed({Value(156.0), Value(142.0), Value(108.0)})); t133587->put(NM(831), listed({listed({Value(146.0), Value(134.0), Value(100.0)}), listed({Value(166.0), Value(148.0), Value(112.0)})})); t133587->put(NM(1393), Value(0.0)); t133587->put(NM(315), listed({Value(206.0), Value(190.0), Value(160.0)})); t133587->put(NM(63), listed({Value(0.004), Value(60.0)})); t133587->put(NM(183), listed({listed({TX(1812), Value(0.3), Value(0.7), Value(0.12)}), listed({TX(7264), Value(0.3), Value(0.6), Value(0.05)})})); t133587->put(NM(873), Value(1.15)); t133587->put(NM(62), Value(0.0)); t133587->put(NM(1340), Value(0.0)); t133587->put(NM(1390), listed({Value(170.0), Value(160.0), Value(108.0)})); t133587->put(NM(428), Value(array())); t133587->put(NM(874), Value(function(w9805, "species", 3, {}, 2))); t133587->put(NM(470), ({ const Value t133588 = listed({listed({TX(7296), Value(0.0)}), listed({TX(6990), Value(2.0)}), listed({TX(7278), Value(1.6)}), listed({TX(6245), Value(2.0)}), listed({TX(6562), Value(0.6)}), listed({TX(6244), Value(1.4)})}); ({ const Value t133589[] = {Value(1.0)}; invoke(t133588, NM(197), SITE(89723), t133589, uint32_t(1)); }); })); t133587->put(NM(434), listed({listed({TX(7460), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(7461), Value(42.0), Value(43.0), Value(1.0)}), listed({TX(7460), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(7462), Value(42.0), Value(43.0), Value(1.0)}), listed({TX(7460), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(7463), Value(42.0), Value(43.0), Value(1.0)})})); t133587->put(NM(436), listed({Value(900.0), Value(1500.0)})); t133587->put(NM(275), Value(1100.0)); t133587->put(NM(435), Value(1300.0)); t133587->put(NM(1115), listed({listed({TX(7350), Value(2.4), Value(42.0), Value(43.0), Value(0.0), G.day5_1863}), listed({TX(7351), Value(1.4), Value(42.0), Value(43.0)}), listed({TX(7296), Value(2.0), Value(54.0), Value(64.0), Value(0.0), G.dry2_1866}), listed({TX(611), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_1866}), listed({TX(7414), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry2_1866}), listed({TX(6977), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.day5_1863}), listed({TX(1792), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7257), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.night2_1864}), listed({TX(7454), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_1866}), listed({TX(7279), Value(0.5), Value(0.0), Value(0.0), Value(1.0), G.dry2_1866})})); t133587->put(NM(1414), listed({listed({TX(7307), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_1866})})); Value{t133587}; }), ({ Obj* t133590 = object(49); copyInto(t133590, mojave_60713); t133590->put(NM(18), TX(7464)); t133590->put(NM(479), Value(1.5)); t133590->put(NM(401), Value((G.RIVER_1853 + 5.4))); t133590->put(NM(24), Value(2400.0)); t133590->put(NM(454), Value(0.8)); t133590->put(NM(376), listed({Value(320.0), Value(460.0)})); t133590->put(NM(455), Value(1.6)); t133590->put(NM(260), Value(6.0)); t133590->put(NM(394), Value(50.0)); t133590->put(NM(395), Value(26.0)); t133590->put(NM(108), listed({Value(240.0), Value(1500.0)})); t133590->put(NM(416), Value(0.22)); t133590->put(NM(420), Value(20.0)); t133590->put(NM(245), Value(3.0)); t133590->put(NM(402), Value((G.RIVER_1853 + 4.5))); t133590->put(NM(326), Value((-0.5))); t133590->put(NM(400), made(SHAPE(1044), {Value(G.RIVER_1853)})); t133590->put(NM(316), G.BANK4_1861); t133590->put(NM(1515), TX(1888)); t133590->put(NM(1790), get(G.SHAPE4_1860, NM(400), SITE(89724))); t133590->put(NM(448), Value(72.0)); t133590->put(NM(862), TX(1739)); t133590->put(NM(441), Value(false)); t133590->put(NM(1050), Value(false)); t133590->put(NM(314), Value(false)); t133590->put(NM(442), Value(true)); t133590->put(NM(428), Value(array())); t133590->put(NM(161), listed({Value(50.0), Value(220.0)})); t133590->put(NM(1447), Value(0.0)); t133590->put(NM(1331), listed({Value(160.0), Value(100.0), Value(78.0)})); t133590->put(NM(1406), Value(true)); t133590->put(NM(275), Value(1000.0)); t133590->put(NM(435), Value(1500.0)); t133590->put(NM(342), listed({Value(178.0), Value(128.0), Value(98.0)})); t133590->put(NM(831), listed({listed({Value(190.0), Value(142.0), Value(110.0)}), listed({Value(164.0), Value(112.0), Value(86.0)})})); t133590->put(NM(1393), Value(0.0)); t133590->put(NM(315), listed({Value(164.0), Value(96.0), Value(74.0)})); t133590->put(NM(63), listed({Value(0.01), Value(60.0)})); t133590->put(NM(183), listed({listed({TX(7263), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(7265), Value(0.3), Value(0.7), Value(0.08)})})); t133590->put(NM(873), Value(0.5)); t133590->put(NM(62), Value(0.0)); t133590->put(NM(1340), Value(0.1)); t133590->put(NM(1390), listed({Value(170.0), Value(150.0), Value(96.0)})); t133590->put(NM(874), Value(function(w9806, "species", 1, {}, 2))); t133590->put(NM(470), listed({listed({TX(6990), Value(2.0)}), listed({TX(7278), Value(1.4)}), listed({TX(6244), Value(2.0)}), listed({TX(6245), Value(1.0)})})); t133590->put(NM(434), listed({listed({TX(7465), Value(110.0), Value(130.0)}), listed({TX(7466), Value(43.0), Value(44.0)}), listed({TX(7465), Value(110.0), Value(130.0)}), listed({TX(7466), Value(43.0), Value(44.0)})})); t133590->put(NM(1115), listed({listed({TX(7467), Value(4.0), Value(84.0), Value(120.0), Value(0.0), G.day5_1863}), listed({TX(7276), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.day5_1863}), listed({TX(7295), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry2_1866}), listed({TX(7337), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.day5_1863}), listed({TX(7290), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(611), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry2_1866}), listed({TX(7275), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dusk3_1865}), listed({TX(7257), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.night2_1864}), listed({TX(1792), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(768), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm8_1867})})); t133590->put(NM(1414), listed({listed({TX(7296), Value(1.0), Value(60.0), Value(70.0), Value(0.0), G.dry2_1866})})); Value{t133590}; })});
}
// function 62500
Value w9825(const Call& c) { (void)c;     Value p_60819 = c[0]; 
return element(p_60819, 1.0);
}
// function 62541
Value w9832(const Call& c) { (void)c;   const Value R3_60849 = c.fn->held_()[0];  Value p_60855 = c[0]; 
return ({ Arr* t133814 = array(1); spread(t133814, p_60855); const Value t133814r = call(R3_60849, undefined, t133814->a, uint32_t(t133814->n)); keep(t133814); t133814r; });
}
// marina 63148
Value w9885(const Call& c) { Globals& G = *now_; (void)c;     Value K_61221 = c[0]; Value i_61222 = c[1]; Value T4_61223 = c[2]; 
Value o_61224 = ({ const Value t134886[] = {K_61221, i_61222, T4_61223, Value(0.0), Value(1.0)}; call(G.afloat2_1611, undefined, t134886, uint32_t(5)); });
if (!truthy(o_61224)) {
return undefined;
}
Value P14_61225 = ({ const Value t134887[] = {K_61221, get(o_61224, NM(811), SITE(90498)), made(SHAPE(788), {Value(Jmax(1.0, (2.6 / num(get(o_61224, NM(200), SITE(90499))))))})}; call(G.kit3_1880, undefined, t134887, uint32_t(3)); });
(void)({ const Value t134888 = P14_61225; ({ const Value t134889[] = {Value((-46.0)), Value((-0.1)), Value(92.0), Value(0.55), listed({Value(186.0), Value(176.0), Value(158.0)})}; invoke(t134888, NM(212), SITE(90500), t134889, uint32_t(5)); }); });
{ double e_61226 = 0.0;
for (; (e_61226 < 3.0); (e_61226 = (e_61226 + 1.0))) {
{
double a2_61227 = ((-44.0) + (e_61226 * 19.0));
(void)({ const Value t134891 = P14_61225; ({ const Value t134892[] = {({ const Value t134893 = listed({Value(0.0), Value(5.6), Value(11.2), Value(16.8)}); ({ const Value t134894[] = {Value(function(w9886, "", 1, {Value(a2_61227)}, 2))}; invoke(t134893, NM(41), SITE(90501), t134894, uint32_t(1)); }); }), get(P14_61225, NM(205), SITE(90502)), Value(1.0)}; invoke(t134891, NM(213), SITE(90503), t134892, uint32_t(3)); }); });
(void)({ const Value t134895 = P14_61225; ({ const Value t134896[] = {listed({listed({Value((a2_61227 - 1.0)), Value(4.0)}), listed({Value((a2_61227 + 8.4)), Value(5.2)}), listed({Value((a2_61227 + 17.8)), Value(4.0)}), listed({Value((a2_61227 + 17.8)), Value(3.6)}), listed({Value((a2_61227 - 1.0)), Value(3.6)})}), ({ const Value t134897 = P14_61225; ({ const Value t134898[] = {listed({Value(202.0), Value(206.0), Value(206.0)})}; invoke(t134897, NM(217), SITE(90504), t134898, uint32_t(1)); }); })}; invoke(t134895, NM(211), SITE(90505), t134896, uint32_t(2)); }); });
{ double q2_61229 = 0.0;
for (; (q2_61229 < 3.0); (q2_61229 = (q2_61229 + 1.0))) {
{
double b_61230 = ((a2_61227 + 0.6) + (q2_61229 * 5.7)); double h4_61231 = (0.9 + (0.3 * num(({ const Value t134900[] = {get(i_61222, NM(86), SITE(90506)), Value(e_61226), Value(q2_61229)}; call(G.hash_29, undefined, t134900, uint32_t(3)); }))));
(void)({ const Value t134901 = P14_61225; ({ const Value t134902[] = {listed({listed({Value(b_61230), Value(0.1)}), listed({Value((b_61230 - 0.2)), Value(h4_61231)}), listed({Value((b_61230 + 3.4)), Value(h4_61231)}), listed({Value((b_61230 + 4.8)), Value(0.8)}), listed({Value((b_61230 + 4.2)), Value(0.1)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t134901, NM(211), SITE(90507), t134902, uint32_t(2)); }); });
(void)({ const Value t134903 = P14_61225; ({ const Value t134904[] = {listed({listed({Value((b_61230 + 0.9)), Value(h4_61231)}), listed({Value((b_61230 + 1.3)), Value((h4_61231 + 0.8))}), listed({Value((b_61230 + 2.8)), Value((h4_61231 + 0.7))}), listed({Value((b_61230 + 3.4)), Value(h4_61231)})}), listed({Value(70.0), Value(96.0), Value(116.0)})}; invoke(t134903, NM(211), SITE(90508), t134904, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t134905 = P14_61225; ({ const Value t134906[] = {Value(17.0), Value(0.4), Value(15.0), Value(3.4), listed({Value(222.0), Value(206.0), Value(176.0)})}; invoke(t134905, NM(212), SITE(90509), t134906, uint32_t(5)); }); });
(void)({ const Value t134907 = P14_61225; ({ const Value t134908[] = {Value(16.4), Value(3.8), Value(16.2), Value(0.5), listed({Value(70.0), Value(120.0), Value(140.0)})}; invoke(t134907, NM(212), SITE(90510), t134908, uint32_t(5)); }); });
(void)({ const Value t134909 = P14_61225; ({ const Value t134910[] = {Value(18.0), Value(1.2), Value(4.0), Value(1.0), Value(3.5), Value(0.0), Value(2.6), Value(1.7), get(i_61222, NM(86), SITE(90511)), made(SHAPE(428), {Value(0.9)})}; invoke(t134909, NM(222), SITE(90512), t134910, uint32_t(10)); }); });
(void)({ const Value t134911 = P14_61225; ({ const Value t134912[] = {TX(7501), Value(24.5), Value(4.5), Value(1.0), listed({Value(70.0), Value(60.0), Value(56.0)})}; invoke(t134911, NM(60), SITE(90513), t134912, uint32_t(5)); }); });
{ double e_61232 = 0.0;
for (; (e_61232 < 6.0); (e_61232 = (e_61232 + 1.0))) {
(void)({ const Value t134914 = P14_61225; ({ const Value t134915[] = {Value((17.0 + (e_61232 * 2.7))), Value(3.9), Value(1.7), listed({Value(255.0), Value(220.0), Value(150.0)})}; invoke(t134914, NM(225), SITE(90514), t134915, uint32_t(4)); }); });
} }
for (Walk t134916(listed({Value(36.0), Value(41.0)})); t134916.next();) { Value a2_61233 = t134916.now();
(void)({ const Value t134917 = P14_61225; ({ const Value t134918[] = {listed({listed({listed({a2_61233, Value(0.0)}), listed({a2_61233, Value(11.0)})}), listed({listed({a2_61233, Value(2.0)}), listed({add(a2_61233, Value(3.4)), Value(2.0)})})}), listed({Value(206.0), Value(206.0), Value(200.0)}), Value(1.0)}; invoke(t134917, NM(213), SITE(90515), t134918, uint32_t(3)); }); });
}
(void)({ const Value t134919 = P14_61225; ({ const Value t134920[] = {listed({listed({Value(34.6), Value(0.0)}), listed({Value(34.0), Value(1.0)}), listed({Value(39.0), Value(1.0)}), listed({Value(39.6), Value(0.1)})}), listed({Value(70.0), Value(96.0), Value(140.0)})}; invoke(t134919, NM(211), SITE(90516), t134920, uint32_t(2)); }); });
(void)({ const Value t134921 = P14_61225; ({ const Value t134922[] = {listed({listed({Value(40.0), Value(0.0)}), listed({Value(39.6), Value(1.0)}), listed({Value(44.4), Value(1.0)}), listed({Value(45.0), Value(0.1)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t134921, NM(211), SITE(90517), t134922, uint32_t(2)); }); });
(void)({ const Value t134923[] = {K_61221, P14_61225, Value((-46.0)), Value(46.0), Value(1.6)}; call(G.mirror_287, undefined, t134923, uint32_t(5)); });
(void)({ const double t134924 = 1.0; set(get(K_61221, NM(110), SITE(90518)), NM(163), Value(t134924), SITE(90519)); t134924; });
return undefined;
}
// fireview 63274
Value w9896(const Call& c) { Globals& G = *now_; (void)c;     Value K_61293 = c[0]; Value i_61294 = c[1]; Value T4_61295 = c[2]; 
Value P14_61296 = ({ const Value t135105[] = {K_61293, T4_61295, made(SHAPE(788), {({ const Value t135106 = K_61293; ({ const Value t135107[] = {Value(0.75), get(T4_61295, NM(200), SITE(90642))}; invoke(t135106, NM(356), SITE(90643), t135107, uint32_t(2)); }); })})}; call(G.kit3_1880, undefined, t135105, uint32_t(3)); });
(void)({ const Value t135108 = P14_61296; ({ const Value t135109[] = {listed({listed({Value((-90.0)), Value((-70.0))}), listed({Value((-50.0)), Value((-8.0))}), listed({Value((-22.0)), Value(7.0)}), listed({Value((-6.0)), Value(12.0)}), listed({Value(10.0), Value(11.0)}), listed({Value(30.0), Value(4.0)}), listed({Value(60.0), Value((-14.0))}), listed({Value(96.0), Value((-70.0))})}), ({ const Value t135110 = K_61293; ({ const Value t135111[] = {({ const Value t135112 = K_61293; ({ const Value t135113[] = {listed({Value(88.0), Value(104.0), Value(70.0)}), listed({Value(146.0), Value(128.0), Value(78.0)}), Value((0.5 * num(get(K_61293, NM(252), SITE(90644)))))}; invoke(t135112, NM(199), SITE(90645), t135113, uint32_t(3)); }); }), Value(0.8)}; invoke(t135110, NM(253), SITE(90646), t135111, uint32_t(2)); }); }), Value(false)}; invoke(t135108, NM(211), SITE(90647), t135109, uint32_t(3)); }); });
{ double e_61297 = 0.0;
for (; (e_61297 < 12.0); (e_61297 = (e_61297 + 1.0))) {
{
double a2_61298 = ((-52.0) + (e_61297 * 9.4)); double b_61299 = (6.0 - (std::fabs(a2_61298) * 0.26));
if ((std::fabs(a2_61298) > 11.0)) {
(void)({ const Value t135115 = P14_61296; ({ const Value t135116[] = {Value(a2_61298), Value((b_61299 - 4.0)), Value((13.0 + (5.0 * num(({ const Value t135117[] = {get(i_61294, NM(86), SITE(90648)), Value(e_61297)}; call(G.hash_29, undefined, t135117, uint32_t(2)); }))))), TX(92), Value(e_61297)}; invoke(t135115, NM(229), SITE(90649), t135116, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t135118 = P14_61296; ({ const Value t135119[] = {listed({listed({Value((-4.0)), Value(9.0)}), listed({Value((-2.6)), Value(24.0)})}), listed({listed({Value(4.0), Value(9.0)}), listed({Value(2.6), Value(24.0)})}), Value(4.0), listed({Value(140.0), Value(112.0), Value(86.0)}), Value(1.1)}; invoke(t135118, NM(224), SITE(90650), t135119, uint32_t(5)); }); });
(void)({ const Value t135120 = P14_61296; ({ const Value t135121[] = {Value((-4.4)), Value(24.0), Value(8.8), Value(0.8), listed({Value(150.0), Value(122.0), Value(94.0)})}; invoke(t135120, NM(212), SITE(90651), t135121, uint32_t(5)); }); });
(void)({ const Value t135122 = P14_61296; ({ const Value t135123[] = {Value((-3.4)), Value(24.8), Value(6.8), Value(3.2), listed({Value(206.0), Value(196.0), Value(172.0)})}; invoke(t135122, NM(212), SITE(90652), t135123, uint32_t(5)); }); });
(void)({ const Value t135124 = P14_61296; ({ const Value t135125[] = {Value((-3.0)), Value(26.0), Value(4.0), Value(1.0), Value(1.6), Value(0.0), Value(1.3), Value(1.5), get(i_61294, NM(86), SITE(90653)), made(SHAPE(423), {Value(1.0)})}; invoke(t135124, NM(222), SITE(90654), t135125, uint32_t(10)); }); });
(void)({ const Value t135126 = P14_61296; ({ const Value t135127[] = {listed({listed({Value((-4.6)), Value(28.0)}), listed({Value(0.0), Value(31.0)}), listed({Value(4.6), Value(28.0)})}), ({ const Value t135128 = P14_61296; ({ const Value t135129[] = {listed({Value(110.0), Value(92.0), Value(78.0)})}; invoke(t135128, NM(217), SITE(90655), t135129, uint32_t(1)); }); })}; invoke(t135126, NM(211), SITE(90656), t135127, uint32_t(2)); }); });
(void)({ const Value t135130 = P14_61296; ({ const Value t135131[] = {listed({listed({listed({Value(0.0), Value(31.0)}), listed({Value(0.0), Value(35.0)})})}), get(P14_61296, NM(205), SITE(90657)), Value(0.9)}; invoke(t135130, NM(213), SITE(90658), t135131, uint32_t(3)); }); });
return undefined;
}
// car 64024
Value w9981(const Call& c) { (void)c;     Value P14_61802 = c[0]; Value a2_61803 = c[1]; Value len_61804 = c[2]; Value q2_61805 = c[3]; Value t136443 = c[4]; if (t136443.undef()) t136443 = Value(1.45); Value top2_61806 = t136443; Value t136444 = c[5]; if (t136444.undef()) t136444 = Value(object()); Value o_61807 = t136444; 
(void)({ const Value t136445 = P14_61802; ({ const Value t136446[] = {listed({listed({Value((num(a2_61803) - (num(len_61804) / 2.0))), Value(0.35)}), listed({Value((num(a2_61803) - (num(len_61804) / 2.0))), Value(0.85)}), listed({Value(((num(a2_61803) - (num(len_61804) / 2.0)) + 0.35)), Value(1.0)}), listed({Value((num(a2_61803) - (num(len_61804) * 0.33))), Value(1.02)}), listed({Value((num(a2_61803) - (num(len_61804) * 0.24))), top2_61806}), listed({add(a2_61803, Value((num(len_61804) * num(({ const Value t136447 = get(o_61807, NM(133), SITE(91464)); truthy(t136447) ? t136447 : Value(0.16); }))))), top2_61806}), listed({add(a2_61803, Value((num(len_61804) * num(add(({ const Value t136448 = get(o_61807, NM(133), SITE(91465)); truthy(t136448) ? t136448 : Value(0.16); }), Value(0.09)))))), Value(1.0)}), listed({Value((num(add(a2_61803, Value((num(len_61804) / 2.0)))) - 0.3)), Value(0.9)}), listed({add(a2_61803, Value((num(len_61804) / 2.0))), Value(0.7)}), listed({add(a2_61803, Value((num(len_61804) / 2.0))), Value(0.35)})}), q2_61805}; invoke(t136445, NM(211), SITE(91466), t136446, uint32_t(2)); }); });
(void)({ const Value t136449 = P14_61802; ({ const Value t136450[] = {listed({listed({Value((num(a2_61803) - (num(len_61804) * 0.3))), Value(1.02)}), listed({Value((num(a2_61803) - (num(len_61804) * 0.225))), Value((num(top2_61806) - 0.1))}), listed({add(a2_61803, Value((num(len_61804) * (num(({ const Value t136451 = get(o_61807, NM(133), SITE(91467)); truthy(t136451) ? t136451 : Value(0.16); })) - 0.01)))), Value((num(top2_61806) - 0.1))}), listed({add(a2_61803, Value((num(len_61804) * num(add(({ const Value t136452 = get(o_61807, NM(133), SITE(91468)); truthy(t136452) ? t136452 : Value(0.16); }), Value(0.065)))))), Value(1.02)})}), listed({Value(70.0), Value(82.0), Value(92.0)})}; invoke(t136449, NM(211), SITE(91469), t136450, uint32_t(2)); }); });
for (Walk t136453(listed({Value((((-num(len_61804)) / 2.0) + 0.85)), Value(((num(len_61804) / 2.0) - 0.95))})); t136453.next();) { Value b_61808 = t136453.now();
{
(void)({ const Value t136454 = P14_61802; ({ const Value t136455[] = {add(a2_61803, b_61808), Value(0.33), Value(0.33), listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t136454, NM(215), SITE(91470), t136455, uint32_t(4)); }); });
(void)({ const Value t136456 = P14_61802; ({ const Value t136457[] = {add(a2_61803, b_61808), Value(0.33), Value(0.16), listed({Value(176.0), Value(178.0), Value(178.0)}), Value(false)}; invoke(t136456, NM(215), SITE(91471), t136457, uint32_t(5)); }); });
}
}
(void)({ const Value t136458 = P14_61802; ({ const Value t136459[] = {add(a2_61803, Value((num(len_61804) / 2.0))), Value(0.68), Value(1.6), listed({Value(255.0), Value(240.0), Value(210.0)})}; invoke(t136458, NM(225), SITE(91472), t136459, uint32_t(4)); }); });
(void)({ const Value t136460 = P14_61802; ({ const Value t136461[] = {Value((num(a2_61803) - (num(len_61804) / 2.0))), Value(0.74), Value(1.4), listed({Value(255.0), Value(60.0), Value(46.0)})}; invoke(t136460, NM(225), SITE(91473), t136461, uint32_t(4)); }); });
return undefined;
}
// r 64035
Value w9983(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_61810 = c.fn->held_()[0]; Box* e_61814 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value k_61815 = c[0]; 
return ({ const Value t136480[] = {get(q2_61810, NM(92), SITE(91484)), e_61814->v, add(k_61815, Value(40.0))}; call(G.hash_29, undefined, t136480, uint32_t(3)); });
}
// cairns 64238
Value w10007(const Call& c) { Globals& G = *now_; (void)c;     Value K_61929 = c[0]; Value q2_61930 = c[1]; Value T4_61931 = c[2]; 
Value P14_61932 = f92(K_61929, T4_61931, undefined);
for (Walk t136763(listed({listed({Value((-1.6)), Value(5.0)}), listed({Value(0.0), Value(7.0)}), listed({Value(1.5), Value(4.0)})})); t136763.next();) { const Value t136764 = listOf(t136763.now()); Value a2_61933 = element(t136764, 0.0); Value n3_61934 = element(t136764, 1.0);
{ double e_61935 = 0.0;
for (; less(Value(e_61935), n3_61934, 0); (e_61935 = (e_61935 + 1.0))) {
(void)({ const Value t136766 = P14_61932; ({ const Value t136767[] = {add(a2_61933, Value((0.06 * std::sin(num(add(Value((e_61935 * 3.0)), a2_61933)))))), Value((0.1 + (e_61935 * 0.17))), Value((0.3 - (e_61935 * 0.033))), Value(0.1), (truthy(double(i32(e_61935) & i32(1.0))) ? listed({Value(178.0), Value(142.0), Value(122.0)}) : listed({Value(204.0), Value(170.0), Value(148.0)}))}; invoke(t136766, NM(216), SITE(91680), t136767, uint32_t(5)); }); });
} }
}
if (truthy(({ const Value t136771 = ({ const Value t136768[] = {K_61929}; call(G.out5_1903, undefined, t136768, uint32_t(1)); }); !truthy(t136771) ? t136771 : Value(less(({ const Value t136769 = T4_61931; ({ const Value t136770[] = {Value(2.0)}; invoke(t136769, NM(108), SITE(91681), t136770, uint32_t(1)); }); }), Value(0.7), 0)); }))) {
(void)({ const Value t136772[] = {K_61929, q2_61930, Value(2.6), made(SHAPE(1585), {TX(616), Value((-1.0)), Value(2.0)})}; call(G.one4_1906, undefined, t136772, uint32_t(4)); });
}
return undefined;
}
// hardhats 64851
Value w10074(const Call& c) { Globals& G = *now_; (void)c;     Value K_62295 = c[0]; Value q2_62296 = c[1]; Value T4_62297 = c[2]; 
(void)({ const Value t137662[] = {K_62295, q2_62296, Value((-4.4)), TX(1275), Value(5.6), TX(2082)}; call(G.lying2_1911, undefined, t137662, uint32_t(6)); });
{ double e_62298 = 0.0;
for (; (e_62298 < 4.0); (e_62298 = (e_62298 + 1.0))) {
(void)({ const Value t137664[] = {K_62295, q2_62296, Value((0.4 + (e_62298 * 1.1))), made(SHAPE(1640), {Value((truthy(double(i32(e_62298) & i32(1.0))) ? (-1.0) : 1.0)), Value(4.0), ({ Value t137665 = listed({TX(7588), TX(7495), TX(7585), TX(7588)}); element(t137665, e_62298); }), ({ Value t137666 = listed({TX(7585), TX(7586)}); element(t137666, double(i32(e_62298) & i32(1.0))); }), ((e_62298 == 1.0) ? TX(614) : ({ 0.0; undefined; })), ((e_62298 == 3.0) ? TX(49) : ({ 0.0; undefined; }))}), Value(e_62298)}; call(G.one4_1906, undefined, t137664, uint32_t(5)); });
} }
return undefined;
}
// farmstand 64977
Value w10089(const Call& c) { Globals& G = *now_; (void)c;     Value K_62387 = c[0]; Value q2_62388 = c[1]; Value T4_62389 = c[2]; 
Value P14_62390 = f92(K_62387, T4_62389, undefined);
(void)({ const Value t137887 = P14_62390; ({ const Value t137888[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.4)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.4)})})}), listed({Value(140.0), Value(106.0), Value(76.0)}), Value(1.6)}; invoke(t137887, NM(213), SITE(92356), t137888, uint32_t(3)); }); });
(void)({ const Value t137889 = P14_62390; ({ const Value t137890[] = {listed({listed({Value((-2.9)), Value(2.3)}), listed({Value((-2.6)), Value(2.8)}), listed({Value(2.6), Value(2.8)}), listed({Value(2.9), Value(2.3)})}), listed({Value(92.0), Value(130.0), Value(90.0)})}; invoke(t137889, NM(211), SITE(92357), t137890, uint32_t(2)); }); });
(void)({ const Value t137891[] = {P14_62390, Value((-2.2)), Value(4.4)}; call(G.table5_1914, undefined, t137891, uint32_t(3)); });
{ double e_62391 = 0.0;
for (; (e_62391 < 6.0); (e_62391 = (e_62391 + 1.0))) {
(void)({ const Value t137893 = P14_62390; ({ const Value t137894[] = {Value(((-1.9) + (e_62391 * 0.36))), Value(0.92), Value(0.17), Value(0.14), listed({Value(96.0), Value(140.0), Value(74.0)}), Value(false)}; invoke(t137893, NM(216), SITE(92358), t137894, uint32_t(6)); }); });
} }
{ double e_62392 = 0.0;
for (; (e_62392 < 6.0); (e_62392 = (e_62392 + 1.0))) {
(void)({ const Value t137896 = P14_62390; ({ const Value t137897[] = {Value((0.4 + (e_62392 * 0.24))), Value(0.8), Value(0.14), Value(0.4), listed({Value(232.0), Value(200.0), Value(90.0)}), Value(false)}; invoke(t137896, NM(212), SITE(92359), t137897, uint32_t(6)); }); });
} }
(void)({ const Value t137898 = P14_62390; ({ const Value t137899[] = {Value(1.98), Value(0.92), Value(0.18), Value(0.15), listed({Value(226.0), Value(130.0), Value(50.0)}), Value(false)}; invoke(t137898, NM(216), SITE(92360), t137899, uint32_t(6)); }); });
(void)({ const Value t137900[] = {P14_62390, TX(7600), Value(4.2), Value(0.9), Value(0.42), listed({Value(160.0), Value(60.0), Value(48.0)}), Value(0.0)}; call(G.board4_1912, undefined, t137900, uint32_t(7)); });
if (truthy(({ const Value t137901[] = {K_62387}; call(G.out5_1903, undefined, t137901, uint32_t(1)); }))) {
{
(void)({ const Value t137902[] = {K_62387, q2_62388, Value((-3.2)), made(SHAPE(1540), {Value(1.0), Value(2.0), TX(6364)})}; call(G.one4_1906, undefined, t137902, uint32_t(4)); });
(void)({ const Value t137903[] = {K_62387, q2_62388, Value(2.9), made(SHAPE(177), {Value((-1.0))}), Value(1.0)}; call(G.one4_1906, undefined, t137903, uint32_t(5)); });
}
}
return undefined;
}
// cropduster 65074
Value w10100(const Call& c) { Globals& G = *now_; (void)c;     Value K_62451 = c[0]; Value q2_62452 = c[1]; Value T4_62453 = c[2]; 
Value D9_62454 = ({ const Value t138043[] = {({ Value t138046 = get(K_62451, NM(105), SITE(92445)); add(t138046, Value((num(({ const Value t138044 = T4_62453; ({ const Value t138045[] = {Value(1.0)}; invoke(t138044, NM(108), SITE(92446), t138045, uint32_t(1)); }); })) * 60.0))); })}; call(G.duster_1877, undefined, t138043, uint32_t(1)); }); Value z_62455 = ({ Value t138047 = get(q2_62452, NM(88), SITE(92447)); add(t138047, get(D9_62454, NM(835), SITE(92448))); }); Value x_62456 = ({ const Value t138048 = K_62451; ({ const Value t138049[] = {({ Value t138050 = get(q2_62452, NM(64), SITE(92449)); add(t138050, get(D9_62454, NM(0), SITE(92450))); }), z_62455}; invoke(t138048, NM(268), SITE(92451), t138049, uint32_t(2)); }); }); Value y_62457 = ({ const Value t138051 = K_62451; ({ const Value t138052[] = {({ Value t138054 = ({ const Value t138053[] = {K_62451, get(q2_62452, NM(64), SITE(92452)), z_62455}; call(G.floorOf_1878, undefined, t138053, uint32_t(3)); }); add(t138054, get(D9_62454, NM(616), SITE(92453))); }), z_62455}; invoke(t138051, NM(269), SITE(92454), t138052, uint32_t(2)); }); }); Value k_62458 = ({ const Value t138055[] = {get(D9_62454, NM(167), SITE(92455)), Value(0.3)}; call(G.broad_1876, undefined, t138055, uint32_t(2)); }); Value P14_62459 = ({ Value t138057 = ({ Obj* t138056 = object(3); copyInto(t138056, T4_62453); t138056->put(NM(0), Value(0.0)); t138056->put(NM(33), Value(0.0)); Value{t138056}; }); f92(K_62451, t138057, made(SHAPE(177), {k_62458})); });
if ((less(x_62456, Value(({ Value t138058 = get(get(K_62451, NM(212), SITE(92456)), NM(0), SITE(92457)); (num(t138058) - (60.0 * num(get(T4_62453, NM(200), SITE(92458))))); })), 0) || less(x_62456, ({ Value t138059 = get(K_62451, NM(272), SITE(92459)); add(t138059, Value((60.0 * num(get(T4_62453, NM(200), SITE(92460)))))); }), 1))) {
return undefined;
}
(void)({ const Value t138060 = get(K_62451, NM(110), SITE(92461)); invoke(t138060, NM(54), SITE(92462), nullptr, uint32_t(0)); });
(void)({ const Value t138061 = get(K_62451, NM(110), SITE(92463)); ({ const Value t138062[] = {x_62456, y_62457}; invoke(t138061, NM(165), SITE(92464), t138062, uint32_t(2)); }); });
(void)({ const Value t138063 = get(K_62451, NM(110), SITE(92465)); ({ const Value t138064[] = {Value(({ double t138065 = (less(k_62458, Value(0.0), 0) ? 1.0 : (-1.0)); (t138065 * num(get(D9_62454, NM(2888), SITE(92466)))); }))}; invoke(t138063, NM(531), SITE(92467), t138064, uint32_t(1)); }); });
if (less(get(D9_62454, NM(1171), SITE(92468)), Value(0.02), 1)) {
{ double e_62460 = 12.0;
for (; (e_62460 > 0.0); (e_62460 = (e_62460 - 1.0))) {
(void)({ Value t138075 = get(K_62451, NM(110), SITE(92469)); Value t138076 = ({ const Value t138067 = P14_62459; ({ const Value t138068[] = {Value(((-4.0) - (e_62460 * 3.4)))}; invoke(t138067, NM(90), SITE(92470), t138068, uint32_t(1)); }); }); Value t138077 = ({ const Value t138069 = P14_62459; ({ const Value t138070[] = {Value(((-0.6) - (e_62460 * 0.06)))}; invoke(t138069, NM(207), SITE(92471), t138070, uint32_t(1)); }); }); double t138078 = ({ double t138071 = (1.0 + (e_62460 * 0.22)); (t138071 * num(get(P14_62459, NM(200), SITE(92472)))); }); Value t138079 = ({ const Value t138072 = K_62451; ({ const Value t138073[] = {get(get(K_62451, NM(154), SITE(92473)), NM(246), SITE(92474)), G.WHITE2_275, Value((0.3 * num(get(get(K_62451, NM(154), SITE(92475)), NM(231), SITE(92476)))))}; invoke(t138072, NM(199), SITE(92477), t138073, uint32_t(3)); }); }); double t138080 = ({ double t138074 = (0.3 * num(get(D9_62454, NM(1171), SITE(92478)))); (t138074 * (1.0 - (e_62460 / 13.0))); }); f55(t138075, t138076, t138077, t138078, t138079, Value(t138080), Value(e_62460)); });
} }
}
(void)({ const Value t138081 = P14_62459; ({ const Value t138082[] = {listed({listed({Value((-5.0)), Value(0.4)}), listed({Value((-4.8)), Value(1.1)}), listed({Value((-1.0)), Value(1.5)}), listed({Value(2.6), Value(1.5)}), listed({Value(4.0), Value(0.9)}), listed({Value(3.8), Value(0.2)}), listed({Value((-1.0)), Value((-0.1))})}), listed({Value(226.0), Value(186.0), Value(60.0)})}; invoke(t138081, NM(211), SITE(92479), t138082, uint32_t(2)); }); });
(void)({ const Value t138083 = P14_62459; ({ const Value t138084[] = {listed({listed({Value((-5.0)), Value(0.8)}), listed({Value((-5.6)), Value(2.4)}), listed({Value((-4.5)), Value(2.4)}), listed({Value((-3.6)), Value(1.1)})}), listed({Value(226.0), Value(186.0), Value(60.0)})}; invoke(t138083, NM(211), SITE(92480), t138084, uint32_t(2)); }); });
(void)({ const Value t138085 = P14_62459; ({ const Value t138086[] = {listed({listed({Value((-0.8)), Value(1.4)}), listed({Value((-0.5)), Value(2.2)}), listed({Value(0.5), Value(2.2)}), listed({Value(1.0), Value(1.45)})}), listed({Value(80.0), Value(98.0), Value(108.0)})}; invoke(t138085, NM(211), SITE(92481), t138086, uint32_t(2)); }); });
(void)({ const Value t138087 = P14_62459; ({ const Value t138088[] = {Value((-1.6)), Value(0.1), Value(3.6), Value(0.24), listed({Value(206.0), Value(90.0), Value(50.0)})}; invoke(t138087, NM(212), SITE(92482), t138088, uint32_t(5)); }); });
(void)({ const Value t138089 = P14_62459; ({ const Value t138090[] = {Value(1.4), Value((-0.5)), Value(0.36), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t138089, NM(215), SITE(92483), t138090, uint32_t(4)); }); });
(void)({ const Value t138091 = P14_62459; ({ const Value t138092[] = {Value(4.15), Value(0.6), Value(0.08), Value(1.3), ({ const Value t138093 = K_62451; ({ const Value t138094[] = {get(get(K_62451, NM(154), SITE(92484)), NM(63), SITE(92485)), Value(0.35)}; invoke(t138093, NM(198), SITE(92486), t138094, uint32_t(2)); }); }), Value(false)}; invoke(t138091, NM(216), SITE(92487), t138092, uint32_t(6)); }); });
(void)({ const Value t138095 = get(K_62451, NM(110), SITE(92488)); invoke(t138095, NM(61), SITE(92489), nullptr, uint32_t(0)); });
return undefined;
}
// c0 65441
Value f10130(Value P14_62669, Value q2_62671) { Globals& G = *now_; 
Value l_62676 = ({ const Value t138684[] = {Value(12.0), Value(function(w10131, "", 1, {}, 2))}; call(G.ring_1931, undefined, t138684, uint32_t(2)); });
(void)({ const Value t138685 = P14_62669; ({ const Value t138686[] = {listed({l_62676}), q2_62671, Value(Jmax(1.4, (1.2 * num(get(P14_62669, NM(200), SITE(92857))))))}; invoke(t138685, NM(213), SITE(92858), t138686, uint32_t(3)); }); });
return undefined;
}
// function 65434
Value w10137(const Call& c) { (void)c;     const Value t138711 = listOf(c[0]); Value a2_62687 = element(t138711, 0.0); Value b_62688 = element(t138711, 1.0); 
return listed({Value((-num(a2_62687))), b_62688});
}
// species 66410
Value w10189(const Call& c) { (void)c;     Value r_62984 = c[0]; 
return (less(r_62984, Value(0.6), 0) ? listed({TX(7263), Value(0.8), Value(2.0)}) : (less(r_62984, Value(0.82), 0) ? listed({TX(7442), Value(2.0), Value(4.6)}) : listed({TX(7264), Value(0.8), Value(1.8)})));
}
// protea 66693
Value w10253(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t139774[] = {Value(5.0), G.protea_1978}; call(G.set5_1955, undefined, t139774, uint32_t(2)); });
}
// bananas 69051
Value w10510(const Call& c) { Globals& G = *now_; (void)c;     Value S37_64503 = c[0]; 
const Value t143254 = S37_64503; needObject(t143254); Value P14_64504 = get(t143254, NM(614), SITE(95666)); Value mat5_64505 = get(t143254, NM(206), SITE(95667));
(void)({ const Value t143255 = P14_64504; ({ const Value t143256[] = {listed({listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.6)), Value(2.1)})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.7), Value(2.1)})}), listed({listed({Value((-1.9)), Value(1.95)}), listed({Value(1.95), Value(2.0)})})}), get(S37_64503, NM(596), SITE(95668)), Value((num(get(S37_64503, NM(794), SITE(95669))) * 1.2))}; invoke(t143255, NM(213), SITE(95670), t143256, uint32_t(3)); }); });
(void)({ const Value t143257 = S37_64503; ({ const Value t143258[] = {Value(function(w10511, "", 0, {P14_64504, S37_64503, mat5_64505}, 2))}; invoke(t143257, NM(1016), SITE(95671), t143258, uint32_t(1)); }); });
(void)({ const Value t143259[] = {S37_64503, Value(0.4)}; call(G.seller_2056, undefined, t143259, uint32_t(2)); });
(void)({ const Value t143260[] = {S37_64503, listed({Value(2.4)})}; call(G.buyers_2057, undefined, t143260, uint32_t(2)); });
return undefined;
}
// shoes 69190
Value w10533(const Call& c) { Globals& G = *now_; (void)c;     Value S37_64573 = c[0]; 
const Value t143487 = S37_64573; needObject(t143487); Value P14_64574 = get(t143487, NM(614), SITE(95818)); Value mat5_64575 = get(t143487, NM(206), SITE(95819)); Value r_64576 = get(t143487, NM(108), SITE(95820));
(void)({ const Value t143488 = P14_64574; ({ const Value t143489[] = {listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-1.9)), Value(0.5)}), listed({Value(1.9), Value(0.5)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t143490[] = {listed({Value(64.0), Value(96.0), Value(140.0)})}; call(mat5_64575, undefined, t143490, uint32_t(1)); })}; invoke(t143488, NM(211), SITE(95821), t143489, uint32_t(2)); }); });
(void)({ const Value t143491 = S37_64573; ({ const Value t143492[] = {Value(function(w10534, "", 0, {P14_64574, mat5_64575, S37_64573}, 2))}; invoke(t143491, NM(1016), SITE(95822), t143492, uint32_t(1)); }); });
(void)({ const Value t143493[] = {S37_64573, Value((-0.7))}; call(G.seller_2056, undefined, t143493, uint32_t(2)); });
(void)({ const Value t143494[] = {S37_64573, listed({Value(1.2)})}; call(G.buyers_2057, undefined, t143494, uint32_t(2)); });
if (less(({ const Value t143495[] = {Value(9.0)}; call(r_64576, undefined, t143495, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t143496[] = {S37_64573, Value(1.6), ({ const Value t143497 = S37_64573; ({ const Value t143498[] = {G.CLOTHS_2042, Value(2.0)}; invoke(t143497, NM(901), SITE(95823), t143498, uint32_t(2)); }); })}; call(G.sunshade_5927, undefined, t143496, uint32_t(3)); });
}
return undefined;
}
// function 70981
Value w10664(const Call& c) { (void)c;   const double a2_65349 = num(c.fn->held_()[0]); const double w_65351 = num(c.fn->held_()[1]); const double h4_65350 = num(c.fn->held_()[2]);  Value u2_65352 = c[0]; 
return listed({listed({Value((a2_65349 - (w_65351 * 0.56))), Value((4.0 + ((h4_65350 - 4.0) * num(u2_65352))))}), listed({Value((a2_65349 + (w_65351 * 0.56))), Value((4.6 + ((h4_65350 - 4.0) * num(u2_65352))))})});
}
// cranes 71159
Value w10676(const Call& c) { Globals& G = *now_; (void)c;     Value K_65466 = c[0]; Value i_65467 = c[1]; Value T4_65468 = c[2]; 
const Value t145961 = T4_65468; needObject(t145961); Value r_65469 = get(t145961, NM(108), SITE(97307)); double m3_65470 = Jmax(num(get(T4_65468, NM(200), SITE(97308))), 0.3); Value P14_65471 = ({ const Value t145962[] = {K_65466, get(T4_65468, NM(90), SITE(97309)), add(get(T4_65468, NM(33), SITE(97310)), Value(2.0)), Value(m3_65470), get(T4_65468, NM(204), SITE(97311))}; call(G.pen5_2079, undefined, t145962, uint32_t(5)); }); Value q2_65472 = ({ const Value t145963 = T4_65468; ({ const Value t145964[] = {listed({Value(176.0), Value(170.0), Value(158.0)})}; invoke(t145963, NM(206), SITE(97312), t145964, uint32_t(1)); }); });
(void)({ const double t145965 = 0.9; set(get(K_65466, NM(110), SITE(97313)), NM(144), Value(t145965), SITE(97314)); t145965; });
{ double j_65473 = 0.0;
for (; (j_65473 < 4.0); (j_65473 = (j_65473 + 1.0))) {
{
double a2_65474 = ((j_65473 - 1.5) * 62.0); double h4_65475 = (34.0 + (46.0 * num(({ const Value t145967[] = {Value(j_65473)}; call(r_65469, undefined, t145967, uint32_t(1)); })))); double turn5_65476 = ((std::sin(({ double t145968 = (num(get(K_65466, NM(105), SITE(97315))) * 0.05); (t145968 + (j_65473 * 2.0)); })) * 0.8) + 0.3);
(void)({ const Value t145969 = P14_65471; ({ const Value t145970[] = {Value((a2_65474 - 12.0)), Value(0.0), Value(24.0), Value(h4_65475), q2_65472}; invoke(t145969, NM(212), SITE(97316), t145970, uint32_t(5)); }); });
if ((m3_65470 > 0.4)) {
(void)({ const Value t145971 = P14_65471; ({ const Value t145972[] = {({ const Value t145973 = global(NM(136), SITE(97317)); ({ const Value t145974[] = {made(SHAPE(10), {Value(7.0)}), Value(function(w10677, "", 2, {Value(a2_65474), Value(h4_65475)}, 2))}; invoke(t145973, NM(80), SITE(97318), t145974, uint32_t(2)); }); }), ({ const Value t145975 = K_65466; ({ const Value t145976[] = {G.BLACK11_2071, Value(0.22)}; invoke(t145975, NM(198), SITE(97319), t145976, uint32_t(2)); }); }), Value(0.7)}; invoke(t145971, NM(213), SITE(97320), t145972, uint32_t(3)); }); });
}
(void)({ const Value t145977 = P14_65471; ({ const Value t145978[] = {listed({listed({listed({Value((a2_65474 + 15.0)), Value(0.0)}), listed({Value((a2_65474 + 15.0)), Value((h4_65475 + 24.0))})}), listed({listed({Value(((a2_65474 + 15.0) - (12.0 * turn5_65476))), Value((h4_65475 + 18.0))}), listed({Value(((a2_65474 + 15.0) + (40.0 * turn5_65476))), Value((h4_65475 + 18.0))})}), listed({listed({Value((a2_65474 + 15.0)), Value((h4_65475 + 24.0))}), listed({Value(((a2_65474 + 15.0) + (34.0 * turn5_65476))), Value((h4_65475 + 18.0))})}), listed({listed({Value((a2_65474 + 15.0)), Value((h4_65475 + 24.0))}), listed({Value(((a2_65474 + 15.0) - (10.0 * turn5_65476))), Value((h4_65475 + 18.0))})}), listed({listed({Value(((a2_65474 + 15.0) + (26.0 * turn5_65476))), Value((h4_65475 + 18.0))}), listed({Value(((a2_65474 + 15.0) + (26.0 * turn5_65476))), Value((h4_65475 + 4.0))})})}), ({ const Value t145979 = T4_65468; ({ const Value t145980[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t145979, NM(206), SITE(97321), t145980, uint32_t(1)); }); }), Value(1.1)}; invoke(t145977, NM(213), SITE(97322), t145978, uint32_t(3)); }); });
if (less(get(get(K_65466, NM(154), SITE(97323)), NM(189), SITE(97324)), Value(0.01), 1)) {
(void)({ const Value t145981 = T4_65468; ({ const Value t145982[] = {Value((((a2_65474 + 15.0) * m3_65470) / num(get(T4_65468, NM(200), SITE(97325))))), Value((((h4_65475 + 24.0) * m3_65470) / num(get(T4_65468, NM(200), SITE(97326)))))}; invoke(t145981, NM(1080), SITE(97327), t145982, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// noviceride 73820
Value w10850(const Call& c) { Globals& G = *now_; (void)c;     Value K_66849 = c[0]; Value q2_66850 = c[1]; Value T4_66851 = c[2]; 
double dir_66852 = (less(({ const Value t149985 = T4_66851; ({ const Value t149986[] = {Value(1.0)}; invoke(t149985, NM(108), SITE(99891), t149986, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_66853 = (Jmod((Jmod(({ double t149989 = (num(get(K_66849, NM(105), SITE(99892))) * 0.7); (t149989 + (num(({ const Value t149987 = T4_66851; ({ const Value t149988[] = {Value(2.0)}; invoke(t149987, NM(108), SITE(99893), t149988, uint32_t(1)); }); })) * 50.0)); }), 70.0) + 70.0), 70.0) - 35.0); Value f3_66854 = get(T4_66851, NM(143), SITE(99894)); Value a2_66855 = get(get(K_66849, NM(110), SITE(99895)), NM(163), SITE(99896));
(void)({ Value t149992 = get(K_66849, NM(110), SITE(99897)); ({ const double t149991 = (num(a2_66855) * num(({ const Value t149990[] = {Value(std::fabs(u_66853)), Value(35.0), Value(30.0)}; call(G.ease_28, undefined, t149990, uint32_t(3)); }))); set(t149992, NM(163), Value(t149991), SITE(99898)); t149991; }); });
{ double j_66856 = 0.0;
for (; (j_66856 < 3.0); (j_66856 = (j_66856 + 1.0))) {
{
Value X_66857 = ({ Value t149994 = get(q2_66850, NM(64), SITE(99899)); add(t149994, Value((dir_66852 * (u_66853 - (j_66856 * 4.0))))); }); const Value t149996 = listOf(({ const Value t149995[] = {K_66849, X_66857, get(q2_66850, NM(88), SITE(99900))}; call(G.foot4_2121, undefined, t149995, uint32_t(3)); })); Value x_66858 = element(t149996, 0.0); Value y_66859 = element(t149996, 1.0); Value m3_66860 = element(t149996, 2.0); Value P14_66861 = ({ const Value t149997[] = {K_66849, x_66858, y_66859, m3_66860, get(T4_66851, NM(205), SITE(99901)), Value(dir_66852)}; call(G.pen5_2079, undefined, t149997, uint32_t(6)); });
(void)({ const Value t149998 = K_66849; ({ const Value t149999[] = {TX(968), X_66857, get(q2_66850, NM(88), SITE(99902)), made(SHAPE(1734), {Value(dir_66852), Value(((u_66853 * 1.5) + j_66856)), ({ Value t150000 = listed({TX(1024), TX(7165), TX(7826)}); element(t150000, j_66856); }), ({ Value t150001 = get(K_66849, NM(105), SITE(99903)); add(t150001, Value(j_66856)); }), Value(0.84)})}; invoke(t149998, NM(928), SITE(99904), t149999, uint32_t(4)); }); });
(void)({ const Value t150002 = P14_66861; ({ const Value t150003[] = {listed({listed({Value((-0.4)), Value(1.3)}), listed({Value(0.0), Value(1.16), Value(0.4), Value(1.3)}), listed({Value(0.34), Value(0.74)}), listed({Value((-0.34)), Value(0.74)})}), ({ const Value t150004[] = {listed({Value(196.0), Value(58.0), Value(96.0)})}; call(f3_66854, undefined, t150004, uint32_t(1)); })}; invoke(t150002, NM(461), SITE(99905), t150003, uint32_t(2)); }); });
(void)({ const Value t150005 = P14_66861; ({ const Value t150006[] = {listed({listed({Value((-0.18)), Value(1.28)}), listed({Value((-0.16)), Value(1.76)}), listed({Value(0.12), Value(1.76)}), listed({Value(0.18), Value(1.28)})}), ({ const Value t150007[] = {listed({Value(232.0), Value(190.0), Value(84.0)})}; call(f3_66854, undefined, t150007, uint32_t(1)); })}; invoke(t150005, NM(211), SITE(99906), t150006, uint32_t(2)); }); });
(void)({ const Value t150008 = P14_66861; ({ const Value t150009[] = {Value((-0.02)), Value(1.9), Value(0.12), ({ const Value t150010[] = {listed({Value(170.0), Value(128.0), Value(96.0)})}; call(f3_66854, undefined, t150010, uint32_t(1)); })}; invoke(t150008, NM(215), SITE(99907), t150009, uint32_t(4)); }); });
(void)({ const Value t150011 = P14_66861; ({ const Value t150012[] = {listed({listed({Value((-0.13)), Value(1.96)}), listed({Value((-0.02)), Value(2.3)}), listed({Value(0.11), Value(1.96)})}), ({ const Value t150013[] = {listed({Value(232.0), Value(190.0), Value(84.0)})}; call(f3_66854, undefined, t150013, uint32_t(1)); })}; invoke(t150011, NM(211), SITE(99908), t150012, uint32_t(2)); }); });
(void)({ const Value t150014 = K_66849; ({ const Value t150015[] = {Value((num(X_66857) - (dir_66852 * 0.9))), Value((num(get(q2_66850, NM(88), SITE(99909))) - 0.3)), ({ Obj* t150016 = object(3); copyInto(t150016, ({ const Value t150017 = K_66849; ({ const Value t150018[] = {({ Value t150019 = get(q2_66850, NM(92), SITE(99910)); add(t150019, Value(j_66856)); })}; invoke(t150017, NM(330), SITE(99911), t150018, uint32_t(1)); }); })); t150016->put(NM(93), Value(((u_66853 * 4.2) + j_66856))); t150016->put(NM(96), Value(dir_66852)); Value{t150016}; })}; invoke(t150014, NM(107), SITE(99912), t150015, uint32_t(3)); }); });
(void)({ const Value t150020 = P14_66861; ({ const Value t150021[] = {listed({listed({listed({Value((-0.8)), Value(1.2)}), listed({Value((-0.5)), Value(3.0)})})}), get(T4_66851, NM(205), SITE(99913)), Value(1.2)}; invoke(t150020, NM(213), SITE(99914), t150021, uint32_t(3)); }); });
(void)({ const Value t150022 = P14_66861; ({ const Value t150023[] = {listed({listed({Value((-1.3)), Value(2.9)}), listed({Value((-1.1)), Value(3.5), Value((-0.5)), Value(3.5)}), listed({Value(0.1), Value(3.5), Value(0.3), Value(2.9)})}), ({ const Value t150024[] = {listed({Value(236.0), Value(188.0), Value(70.0)})}; call(f3_66854, undefined, t150024, uint32_t(1)); })}; invoke(t150022, NM(461), SITE(99915), t150023, uint32_t(2)); }); });
}
} }
{ double j_66862 = 0.0;
for (; (j_66862 < 3.0); (j_66862 = (j_66862 + 1.0))) {
{
(void)({ const Value t150026 = K_66849; ({ const Value t150027[] = {({ Value t150028 = get(q2_66850, NM(64), SITE(99916)); add(t150028, Value((dir_66852 * ((u_66853 + 3.4) + (j_66862 * 1.2))))); }), get(q2_66850, NM(88), SITE(99917)), ({ Obj* t150029 = object(3); copyInto(t150029, ({ const Value t150030 = K_66849; ({ const Value t150031[] = {({ Value t150032 = add(get(q2_66850, NM(92), SITE(99918)), Value(5.0)); add(t150032, Value(j_66862)); })}; invoke(t150030, NM(330), SITE(99919), t150031, uint32_t(1)); }); })); t150029->put(NM(93), Value(((u_66853 * 4.2) + j_66862))); t150029->put(NM(96), Value(dir_66852)); Value{t150029}; })}; invoke(t150026, NM(107), SITE(99920), t150027, uint32_t(3)); }); });
const Value t150035 = listOf(({ const Value t150033[] = {K_66849, ({ Value t150034 = get(q2_66850, NM(64), SITE(99921)); add(t150034, Value((dir_66852 * ((u_66853 + 3.4) + (j_66862 * 1.2))))); }), get(q2_66850, NM(88), SITE(99922))}; call(G.foot4_2121, undefined, t150033, uint32_t(3)); })); Value x_66863 = element(t150035, 0.0); Value y_66864 = element(t150035, 1.0); Value m3_66865 = element(t150035, 2.0); Value P14_66866 = ({ const Value t150036[] = {K_66849, x_66863, y_66864, m3_66865, get(T4_66851, NM(205), SITE(99923)), Value(dir_66852)}; call(G.pen5_2079, undefined, t150036, uint32_t(6)); });
if ((j_66862 < 2.0)) {
(void)({ const Value t150037 = P14_66866; ({ const Value t150038[] = {Value(0.36), Value(1.1), Value(0.24), ({ const Value t150039[] = {(truthy(j_66862) ? listed({Value(214.0), Value(170.0), Value(80.0)}) : listed({Value(176.0), Value(70.0), Value(58.0)}))}; call(f3_66854, undefined, t150039, uint32_t(1)); })}; invoke(t150037, NM(215), SITE(99924), t150038, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t150040 = a2_66855; set(get(K_66849, NM(110), SITE(99925)), NM(163), t150040, SITE(99926)); t150040; });
return undefined;
}
// painttowers 74516
Value w10890(const Call& c) { Globals& G = *now_; (void)c;     Value K_67116 = c[0]; Value i_67117 = c[1]; Value T4_67118 = c[2]; 
Value P14_67119 = ({ const Value t150546[] = {K_67116, T4_67118, ({ const Value t150547[] = {T4_67118}; call(G.flip_2190, undefined, t150547, uint32_t(1)); })}; call(G.P02_2187, undefined, t150546, uint32_t(3)); }); const Value t150548 = K_67116; needObject(t150548); Value c2_67120 = get(t150548, NM(110), SITE(100201));
for (Walk t150549(listed({listed({Value((-34.0)), Value(0.0)}), listed({Value(34.0), Value(3.0)})})); t150549.next();) { const Value t150550 = listOf(t150549.now()); Value a2_67121 = element(t150550, 0.0); Value s2_67122 = element(t150550, 1.0);
{
Value l_67125 = ({ Arr* t150551 = array(2); spread(t150551, f10892((-1.0), a2_67121)); spread(t150551, ({ const Value t150552 = f10892(1.0, a2_67121); invoke(t150552, NM(187), SITE(100202), nullptr, uint32_t(0)); })); Value{t150551}; });
(void)({ const Value t150553 = P14_67119; ({ const Value t150554[] = {l_67125, ({ const Value t150555 = T4_67118; ({ const Value t150556[] = {listed({Value(206.0), Value(188.0), Value(160.0)})}; invoke(t150555, NM(206), SITE(100203), t150556, uint32_t(1)); }); })}; invoke(t150553, NM(211), SITE(100204), t150554, uint32_t(2)); }); });
(void)({ const Value t150557 = c2_67120; invoke(t150557, NM(54), SITE(100205), nullptr, uint32_t(0)); });
(void)({ const Value t150558 = c2_67120; invoke(t150558, NM(141), SITE(100206), nullptr, uint32_t(0)); });
for (Walk t150559(l_67125); t150559.next();) { const Value t150560 = listOf(t150559.now()); Value x_67130 = element(t150560, 0.0); Value y_67131 = element(t150560, 1.0);
(void)({ const Value t150561 = c2_67120; ({ const Value t150562[] = {({ const Value t150563 = P14_67119; ({ const Value t150564[] = {x_67130}; invoke(t150563, NM(90), SITE(100207), t150564, uint32_t(1)); }); }), ({ const Value t150565 = P14_67119; ({ const Value t150566[] = {y_67131}; invoke(t150565, NM(207), SITE(100208), t150566, uint32_t(1)); }); })}; invoke(t150561, NM(147), SITE(100209), t150562, uint32_t(2)); }); });
}
(void)({ const Value t150567 = c2_67120; invoke(t150567, NM(262), SITE(100210), nullptr, uint32_t(0)); });
(void)({ const Value t150568 = P14_67119; ({ const Value t150569[] = {Value((num(a2_67121) - 24.0)), Value(8.0), Value(48.0), Value(15.0), ({ const Value t150570 = T4_67118; ({ const Value t150571[] = {element(G.STRONG_1990, s2_67122)}; invoke(t150570, NM(206), SITE(100211), t150571, uint32_t(1)); }); }), Value(false)}; invoke(t150568, NM(212), SITE(100212), t150569, uint32_t(6)); }); });
(void)({ const Value t150572 = P14_67119; ({ const Value t150573[] = {Value((num(a2_67121) - 24.0)), Value(74.0), Value(48.0), Value(14.0), ({ const Value t150574 = T4_67118; ({ const Value t150575[] = {({ Value t150576 = G.STRONG_1990; element(t150576, add(s2_67122, Value(2.0))); })}; invoke(t150574, NM(206), SITE(100213), t150575, uint32_t(1)); }); }), Value(false)}; invoke(t150572, NM(212), SITE(100214), t150573, uint32_t(6)); }); });
(void)({ const Value t150577 = P14_67119; ({ const Value t150578[] = {Value((num(a2_67121) - 24.0)), Value(88.0), Value(48.0), Value(5.0), ({ const Value t150579 = T4_67118; ({ const Value t150580[] = {({ Value t150581 = G.STRONG_1990; element(t150581, add(s2_67122, Value(1.0))); })}; invoke(t150579, NM(206), SITE(100215), t150580, uint32_t(1)); }); }), Value(false)}; invoke(t150577, NM(212), SITE(100216), t150578, uint32_t(6)); }); });
{ double e_67132 = 0.0;
for (; (e_67132 < 7.0); (e_67132 = (e_67132 + 1.0))) {
{
double x_67133 = ({ double t150583 = (num(a2_67121) - 21.0); (t150583 + (e_67132 * 7.0)); });
(void)({ const Value t150584 = P14_67119; ({ const Value t150585[] = {listed({listed({Value((x_67133 - 3.4)), Value(23.0)}), listed({Value(x_67133), Value(36.0)}), listed({Value((x_67133 + 3.4)), Value(23.0)})}), ({ const Value t150586 = T4_67118; ({ const Value t150587[] = {({ Value t150588 = G.STRONG_1990; element(t150588, Jmod(num(add(s2_67122, Value(e_67132))), 5.0)); })}; invoke(t150586, NM(206), SITE(100217), t150587, uint32_t(1)); }); }), Value(false)}; invoke(t150584, NM(211), SITE(100218), t150585, uint32_t(3)); }); });
(void)({ const Value t150589 = P14_67119; ({ const Value t150590[] = {Value(x_67133), Value((48.0 + (5.0 * double(i32(e_67132) & i32(1.0))))), Value(4.4), ({ const Value t150591 = T4_67118; ({ const Value t150592[] = {({ Value t150593 = G.STRONG_1990; element(t150593, Jmod(num(add(add(s2_67122, Value(e_67132)), Value(2.0))), 8.0)); })}; invoke(t150591, NM(206), SITE(100219), t150592, uint32_t(1)); }); }), Value(false)}; invoke(t150589, NM(215), SITE(100220), t150590, uint32_t(5)); }); });
(void)({ const Value t150594 = P14_67119; ({ const Value t150595[] = {listed({listed({Value((x_67133 - 3.4)), Value(74.0)}), listed({Value(x_67133), Value(63.0)}), listed({Value((x_67133 + 3.4)), Value(74.0)})}), ({ const Value t150596 = T4_67118; ({ const Value t150597[] = {({ Value t150598 = G.STRONG_1990; element(t150598, Jmod(num(add(add(s2_67122, Value(e_67132)), Value(1.0))), 6.0)); })}; invoke(t150596, NM(206), SITE(100221), t150597, uint32_t(1)); }); }), Value(false)}; invoke(t150594, NM(211), SITE(100222), t150595, uint32_t(3)); }); });
}
} }
(void)({ const Value t150599 = P14_67119; ({ const Value t150600[] = {listed({listed({add(a2_67121, Value(7.0)), Value(0.0)}), listed({add(a2_67121, Value(9.0)), Value(100.0)}), listed({add(a2_67121, Value(30.0)), Value(100.0)}), listed({add(a2_67121, Value(30.0)), Value(0.0)})}), ({ const Value t150601[] = {K_67116, Value(0.15)}; call(G.shade6_2189, undefined, t150601, uint32_t(2)); }), Value(false)}; invoke(t150599, NM(211), SITE(100223), t150600, uint32_t(3)); }); });
(void)({ const Value t150602 = c2_67120; invoke(t150602, NM(61), SITE(100224), nullptr, uint32_t(0)); });
(void)({ const Value t150603 = P14_67119; ({ const Value t150604[] = {listed({({ Arr* t150605 = array(2); spread(t150605, l_67125); t150605->push(element(l_67125, 0.0)); Value{t150605}; })}), get(T4_67118, NM(204), SITE(100225)), Value(1.0)}; invoke(t150603, NM(213), SITE(100226), t150604, uint32_t(3)); }); });
}
}
(void)({ const Value t150606 = P14_67119; ({ const Value t150607[] = {listed({listed({listed({Value((-21.0)), Value(99.0)}), listed({Value(21.0), Value(99.0)})})}), get(T4_67118, NM(204), SITE(100227)), Value(1.0)}; invoke(t150606, NM(213), SITE(100228), t150607, uint32_t(3)); }); });
if (less(get(get(K_67116, NM(154), SITE(100229)), NM(189), SITE(100230)), Value(0.01), 1)) {
(void)({ const Value t150608[] = {K_67116, P14_67119, listed({listed({Value((-34.0)), Value(101.0)}), listed({Value(34.0), Value(101.0)})}), G.RED10_2185, Value(1.0), Value(5.0)}; call(G.lampRow_2129, undefined, t150608, uint32_t(6)); });
}
return undefined;
}
// school 75345
Value w10987(const Call& c) { Globals& G = *now_; (void)c;     Value e_67746 = c[0]; 
return ({ const Value t152459 = ({ const Value t152458[] = {e_67746}; call(G.dryDay2_2226, undefined, t152458, uint32_t(1)); }); !truthy(t152459) ? t152459 : Value(less(get(e_67746, NM(297), SITE(101374)), Value(5.0), 1)); });
}
// snow 75465
Value w11007(const Call& c) { (void)c;     Value d_67853 = c[0]; 
return Value((5000.0 + (500.0 * std::cos(((((num(d_67853) - 20.0) / 365.0) * 2.0) * M_PI)))));
}
// r 76951
Value f11091(double n3_68039, Value K_68027, Value i_68029) { Globals& G = *now_; 
return ({ const Value t153067[] = {get(get(K_68027, NM(101), SITE(101680)), NM(86), SITE(101681)), Value((3400.0 + n3_68039)), i_68029}; call(G.hash_29, undefined, t153067, uint32_t(3)); });
}
// function 76972
Value w11097(const Call& c) { (void)c;   const Value f3_68051 = c.fn->held_()[0];  Value S37_68052 = c[0]; 
(void)({ const bool t153075 = true; set(S37_68052, NM(2908), Value(t153075), SITE(101691)); t153075; });
(void)({ const Value t153076[] = {S37_68052}; call(f3_68051, undefined, t153076, uint32_t(1)); });
return undefined;
}
// function 77036
Value w11106(const Call& c) { (void)c;     Value __68096 = c[0]; Value e_68097 = c[1]; 
return listed({Value(((-30.0) + (num(e_68097) * 6.0))), Value(6.8)});
}
// sawgrass 78162
Value w11185(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68405 = c[0]; 
Value m3_68406 = Value(array());
{ double i_68407 = 0.0;
for (; (i_68407 < 12.0); (i_68407 = (i_68407 + 1.0))) {
{
double a2_68408 = ({ double t153713 = ((-0.5) + (i_68407 / 11.0)); (t153713 + (0.12 * (num(({ const Value t153712[] = {s2_68405, Value(i_68407)}; call(G.hash_29, undefined, t153712, uint32_t(2)); })) - 0.5))); }); double L3_68409 = (0.66 + (0.34 * num(({ const Value t153714[] = {s2_68405, Value(i_68407), Value(2.0)}; call(G.hash_29, undefined, t153714, uint32_t(3)); })))); double x_68410 = (std::sin(a2_68408) * L3_68409); double y_68411 = (std::cos(a2_68408) * L3_68409);
(void)({ const Value t153715 = m3_68406; ({ const Value t153716[] = {listed({listed({Value(((a2_68408 * 0.12) - 0.011)), Value(0.0)}), listed({Value(((x_68410 * 0.5) - 0.008)), Value((y_68411 * 0.62))}), listed({Value((x_68410 * 1.05)), Value(y_68411)}), listed({Value(((x_68410 * 0.5) + 0.012)), Value((y_68411 * 0.6))}), listed({Value(((a2_68408 * 0.12) + 0.012)), Value(0.0)})})}; invoke(t153715, NM(5), SITE(102018), t153716, uint32_t(1)); }); });
}
} }
return ({ const Value t153717[] = {m3_68406}; call(G.many3_2089, undefined, t153717, uint32_t(1)); });
}
// funpark 79246
Value w11264(const Call& c) { Globals& G = *now_; (void)c;     Value K_68936 = c[0]; Value i_68937 = c[1]; Value T4_68938 = c[2]; 
const Value t155487 = T4_68938; needObject(t155487); Value r_68939 = get(t155487, NM(108), SITE(103063)); const Value t155488 = K_68936; needObject(t155488); Value c2_68940 = get(t155488, NM(110), SITE(103064)); Value css11_68941 = get(t155488, NM(198), SITE(103065)); Value L3_68942 = get(t155488, NM(154), SITE(103066)); Value time_68943 = get(t155488, NM(105), SITE(103067)); Value P14_68944 = ({ const Value t155489[] = {K_68936, i_68937, T4_68938}; call(G.begin_2316, undefined, t155489, uint32_t(3)); }); Value l_68946 = Value(array()); Value q2_68947 = ({ const Value t155490 = T4_68938; ({ const Value t155491[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; invoke(t155490, NM(206), SITE(103068), t155491, uint32_t(1)); }); }); Value lat__68948 = Value(array());
{ double x_68956 = (-62.0);
for (; (x_68956 <= 22.0); (void)(x_68956 = (x_68956 + 2.0))) {
(void)({ const Value t155493 = l_68946; ({ const Value t155494[] = {listed({Value(x_68956), Value(f11265(x_68956))})}; invoke(t155493, NM(5), SITE(103069), t155494, uint32_t(1)); }); });
} }
{ double x_68957 = (-62.0);
for (; (x_68957 <= 22.0); (void)(x_68957 = (x_68957 + 6.0))) {
(void)({ const Value t155496 = lat__68948; ({ const Value t155497[] = {listed({listed({Value(x_68957), Value(0.0)}), listed({Value(x_68957), Value(f11265(x_68957))})}), listed({listed({Value(x_68957), Value(0.0)}), listed({Value((x_68957 + 6.0)), Value(Jmin(f11265((x_68957 + 6.0)), 8.0))})})}; invoke(t155496, NM(5), SITE(103070), t155497, uint32_t(2)); }); });
} }
(void)({ const Value t155498 = P14_68944; ({ const Value t155499[] = {lat__68948, ({ const Value t155500[] = {({ const Value t155501 = K_68936; ({ const Value t155502[] = {({ const Value t155503 = L3_68942; ({ const Value t155504[] = {listed({Value(200.0), Value(188.0), Value(164.0)})}; invoke(t155503, NM(237), SITE(103071), t155504, uint32_t(1)); }); }), get(L3_68942, NM(63), SITE(103072)), Value(0.1)}; invoke(t155501, NM(199), SITE(103073), t155502, uint32_t(3)); }); }), Value(0.8)}; call(css11_68941, undefined, t155500, uint32_t(2)); }), Value(0.8)}; invoke(t155498, NM(213), SITE(103074), t155499, uint32_t(3)); }); });
(void)({ const Value t155505 = P14_68944; ({ const Value t155506[] = {listed({l_68946}), ({ const Value t155507 = T4_68938; ({ const Value t155508[] = {listed({Value(196.0), Value(74.0), Value(66.0)})}; invoke(t155507, NM(206), SITE(103075), t155508, uint32_t(1)); }); }), Value(1.6)}; invoke(t155505, NM(213), SITE(103076), t155506, uint32_t(3)); }); });
double u_68949 = Jmod(num(({ double t155510 = (num(time_68943) * 0.16); add(Value(t155510), ({ const Value t155509[] = {Value(1.0)}; call(r_68939, undefined, t155509, uint32_t(1)); })); })), 1.0); double X_68950 = ((-62.0) + (84.0 * u_68949));
{ double e_68958 = 0.0;
for (; (e_68958 < 5.0); (e_68958 = (e_68958 + 1.0))) {
{
double x_68959 = (X_68950 - (e_68958 * 2.4));
if ((x_68959 > (-62.0))) {
(void)({ const Value t155512 = P14_68944; ({ const Value t155513[] = {Value((x_68959 - 1.0)), Value((f11265(x_68959) + 0.3)), Value(2.0), Value(1.3), ({ const Value t155514 = T4_68938; ({ const Value t155515[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; invoke(t155514, NM(206), SITE(103077), t155515, uint32_t(1)); }); })}; invoke(t155512, NM(212), SITE(103078), t155513, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t155516 = P14_68944; ({ const Value t155517[] = {listed({listed({listed({Value(44.0), Value(0.0)}), listed({Value(50.0), Value(27.0)}), listed({Value(56.0), Value(0.0)})})}), q2_68947, Value(1.3)}; invoke(t155516, NM(213), SITE(103079), t155517, uint32_t(3)); }); });
double R3_68951 = 24.0; Value rim4_68952 = Value(array());
{ double e_68960 = 0.0;
for (; (e_68960 <= 32.0); (e_68960 = (e_68960 + 1.0))) {
(void)({ const Value t155519 = rim4_68952; ({ const Value t155520[] = {listed({Value((50.0 + (R3_68951 * std::cos(({ double t155521 = (e_68960 / 32.0); (t155521 * G.TAU41_2304); }))))), Value((27.0 + (R3_68951 * std::sin(({ double t155522 = (e_68960 / 32.0); (t155522 * G.TAU41_2304); })))))})}; invoke(t155519, NM(5), SITE(103080), t155520, uint32_t(1)); }); });
} }
(void)({ const Value t155523 = P14_68944; ({ const Value t155524[] = {({ Arr* t155525 = array(2); t155525->push(rim4_68952); spread(t155525, ({ const Value t155526 = global(NM(136), SITE(103081)); ({ const Value t155527[] = {made(SHAPE(10), {Value(8.0)}), Value(function(w11266, "", 2, {time_68943, Value(R3_68951)}, 2))}; invoke(t155526, NM(80), SITE(103082), t155527, uint32_t(2)); }); })); Value{t155525}; }), ({ const Value t155528[] = {({ const Value t155529 = K_68936; ({ const Value t155530[] = {({ const Value t155531 = L3_68942; ({ const Value t155532[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t155531, NM(237), SITE(103083), t155532, uint32_t(1)); }); }), get(K_68936, NM(204), SITE(103084)), Value(0.2)}; invoke(t155529, NM(199), SITE(103085), t155530, uint32_t(3)); }); }), Value(0.9)}; call(css11_68941, undefined, t155528, uint32_t(2)); }), Value(0.9)}; invoke(t155523, NM(213), SITE(103086), t155524, uint32_t(3)); }); });
{ double e_68964 = 0.0;
for (; (e_68964 < 16.0); (e_68964 = (e_68964 + 1.0))) {
{
double a2_68965 = ({ double t155535 = ({ double t155534 = (e_68964 / 16.0); (t155534 * G.TAU41_2304); }); (t155535 + (num(time_68943) * 0.06)); }); double x_68966 = (50.0 + (R3_68951 * std::cos(a2_68965))); double y_68967 = (27.0 + (R3_68951 * std::sin(a2_68965)));
(void)({ const Value t155536 = P14_68944; ({ const Value t155537[] = {Value((x_68966 - 1.2)), Value((y_68967 - 2.6)), Value(2.4), Value(2.0), ({ const Value t155538 = T4_68938; ({ const Value t155539[] = {({ Value t155540 = G.SHADE_2312; element(t155540, Jmod(e_68964, 6.0)); })}; invoke(t155538, NM(206), SITE(103087), t155539, uint32_t(1)); }); }), Value(false)}; invoke(t155536, NM(212), SITE(103088), t155537, uint32_t(6)); }); });
if (less(get(L3_68942, NM(189), SITE(103089)), Value(0.02), 1)) {
{
(void)({ const Value t155545 = ({ const Value t155541[] = {({ Value t155544 = G.NEON3_2074; element(t155544, ({ Value t155543 = G.TUBES_2311; element(t155543, Jmod(({ double t155542 = e_68964; (t155542 + double(i32((num(time_68943) * 2.0)) | i32(0.0))); }), 7.0)); })); }), Value((0.95 * num(get(L3_68942, NM(189), SITE(103090)))))}; call(css11_68941, undefined, t155541, uint32_t(2)); }); set(c2_68940, NM(49), t155545, SITE(103091)); t155545; });
(void)({ const Value t155546 = c2_68940; ({ const Value t155547[] = {Value((num(({ const Value t155548 = P14_68944; ({ const Value t155549[] = {Value(x_68966)}; invoke(t155548, NM(90), SITE(103092), t155549, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t155550 = P14_68944; ({ const Value t155551[] = {Value(y_68967)}; invoke(t155550, NM(207), SITE(103093), t155551, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t155546, NM(243), SITE(103094), t155547, uint32_t(4)); }); });
}
}
}
} }
for (Walk t155552(listed({listed({Value((-6.0)), Value(5.0), Value(22.0)}), listed({Value(2.0), Value(7.0), Value(30.0)}), listed({Value(11.0), Value(5.0), Value(24.0)})})); t155552.next();) { const Value t155553 = listOf(t155552.now()); Value x_68968 = element(t155553, 0.0); Value w_68969 = element(t155553, 1.0); Value h5_68970 = element(t155553, 2.0);
{
(void)({ const Value t155554 = P14_68944; ({ const Value t155555[] = {x_68968, Value(0.0), w_68969, h5_68970, ({ const Value t155556 = T4_68938; ({ const Value t155557[] = {listed({Value(222.0), Value(206.0), Value(214.0)})}; invoke(t155556, NM(206), SITE(103095), t155557, uint32_t(1)); }); })}; invoke(t155554, NM(212), SITE(103096), t155555, uint32_t(5)); }); });
(void)({ const Value t155558 = P14_68944; ({ const Value t155559[] = {listed({listed({Value((num(x_68968) - 1.0)), h5_68970}), listed({add(x_68968, Value((num(w_68969) / 2.0))), add(h5_68970, Value(12.0))}), listed({add(add(x_68968, w_68969), Value(1.0)), h5_68970})}), ({ const Value t155560 = T4_68938; ({ const Value t155561[] = {listed({Value(96.0), Value(122.0), Value(168.0)})}; invoke(t155560, NM(206), SITE(103097), t155561, uint32_t(1)); }); })}; invoke(t155558, NM(211), SITE(103098), t155559, uint32_t(2)); }); });
(void)({ const Value t155562 = P14_68944; ({ const Value t155563[] = {add(x_68968, Value((num(w_68969) * 0.35))), Value((num(h5_68970) * 0.6)), Value((num(w_68969) * 0.3)), Value(3.0), ({ const Value t155564[] = {K_68936, ({ const Value t155565[] = {x_68968, Value(3.0)}; call(G.hash_29, undefined, t155565, uint32_t(2)); })}; call(G.pane3_2078, undefined, t155564, uint32_t(2)); }), Value(false)}; invoke(t155562, NM(212), SITE(103099), t155563, uint32_t(6)); }); });
}
}
(void)({ const Value t155566 = P14_68944; ({ const Value t155567[] = {Value((-8.0)), Value(0.0), Value(28.0), Value(12.0), ({ const Value t155568 = T4_68938; ({ const Value t155569[] = {listed({Value(232.0), Value(216.0), Value(222.0)})}; invoke(t155568, NM(206), SITE(103100), t155569, uint32_t(1)); }); })}; invoke(t155566, NM(212), SITE(103101), t155567, uint32_t(5)); }); });
{ double e_68971 = 0.0;
for (; (e_68971 < 7.0); (e_68971 = (e_68971 + 1.0))) {
(void)({ const Value t155571 = P14_68944; ({ const Value t155572[] = {Value(((-8.0) + (e_68971 * 4.2))), Value(12.0), Value(2.2), Value(1.8), ({ const Value t155573 = T4_68938; ({ const Value t155574[] = {listed({Value(232.0), Value(216.0), Value(222.0)})}; invoke(t155573, NM(206), SITE(103102), t155574, uint32_t(1)); }); }), Value(false)}; invoke(t155571, NM(212), SITE(103103), t155572, uint32_t(6)); }); });
} }
if (less(get(L3_68942, NM(189), SITE(103104)), Value(0.05), 1)) {
{
(void)({ const Value t155575[] = {K_68936, P14_68944, listed({l_68946}), get(G.NEON3_2074, NM(788), SITE(103105)), Value(1.2)}; call(G.tube4_2081, undefined, t155575, uint32_t(5)); });
(void)({ const Value t155576[] = {K_68936, P14_68944, listed({rim4_68952}), get(G.NEON3_2074, NM(1517), SITE(103106)), Value(1.2)}; call(G.tube4_2081, undefined, t155576, uint32_t(5)); });
(void)({ const Value t155577[] = {K_68936, ({ const Value t155578 = P14_68944; ({ const Value t155579[] = {Value(6.0)}; invoke(t155578, NM(90), SITE(103107), t155579, uint32_t(1)); }); }), ({ const Value t155580 = P14_68944; ({ const Value t155581[] = {Value(16.0)}; invoke(t155580, NM(207), SITE(103108), t155581, uint32_t(1)); }); }), Value((90.0 * num(get(P14_68944, NM(200), SITE(103109))))), listed({Value(255.0), Value(180.0), Value(140.0)}), Value((0.22 * num(get(L3_68942, NM(189), SITE(103110)))))}; call(G.glow2_2080, undefined, t155577, uint32_t(6)); });
}
}
double h4_68953 = Jmod(num(get(get(K_68936, NM(103), SITE(103111)), NM(104), SITE(103112))), 24.0); double show3_68954 = ({ Value t155584 = ({ const Value t155582[] = {Value(h4_68953), Value(21.0), Value(21.05)}; call(G.ease_28, undefined, t155582, uint32_t(3)); }); (num(t155584) * (1.0 - num(({ const Value t155583[] = {Value(h4_68953), Value(21.45), Value(21.5)}; call(G.ease_28, undefined, t155583, uint32_t(3)); })))); });
if (((show3_68954 > 0.01) && less(get(get(K_68936, NM(102), SITE(103113)), NM(83), SITE(103114)), Value(0.3), 0))) {
{ double e_68972 = 0.0;
for (; (e_68972 < 4.0); (e_68972 = (e_68972 + 1.0))) {
{
const Value t155586 = listOf(f48(time_68943, Value(0.45), Value(e_68972), Value(17.0))); Value t_68973 = element(t155586, 0.0); Value r4_68974 = element(t155586, 1.0); double n3_68975 = double(i32((num(({ const Value t155587[] = {Value(4.0)}; call(r4_68974, undefined, t155587, uint32_t(1)); })) * 9999.0)) | i32(0.0)); double a2_68976 = ((num(({ const Value t155588[] = {Value(1.0)}; call(r4_68974, undefined, t155588, uint32_t(1)); })) - 0.5) * 90.0); double b_68977 = (62.0 + (34.0 * num(({ const Value t155589[] = {Value(2.0)}; call(r4_68974, undefined, t155589, uint32_t(1)); })))); Value col_68978 = ({ Value t155592 = G.NEON3_2074; element(t155592, ({ Value t155591 = G.TUBES_2311; element(t155591, double(i32((num(({ const Value t155590[] = {Value(3.0)}; call(r4_68974, undefined, t155590, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); double R1_68979 = (22.0 * num(({ const Value t155593[] = {t_68973, Value(0.05), Value(0.7)}; call(G.ease_28, undefined, t155593, uint32_t(3)); })));
{ double v_68980 = 0.0;
for (; (v_68980 < 22.0); (v_68980 = (v_68980 + 1.0))) {
{
double g_68981 = (v_68980 * 2.4); double R22_68982 = (R1_68979 * (0.35 + (0.65 * std::sqrt(num(({ const Value t155595[] = {Value(n3_68975), Value(v_68980), Value(e_68972)}; call(G.hash_29, undefined, t155595, uint32_t(3)); })))))); Value x_68983 = ({ const Value t155596 = P14_68944; ({ const Value t155597[] = {Value((a2_68976 + (std::cos(g_68981) * R22_68982)))}; invoke(t155596, NM(90), SITE(103115), t155597, uint32_t(1)); }); }); Value y_68984 = ({ const Value t155598 = P14_68944; ({ const Value t155599[] = {Value(((b_68977 + (std::sin(g_68981) * R22_68982)) - ((12.0 * num(t_68973)) * num(t_68973))))}; invoke(t155598, NM(207), SITE(103116), t155599, uint32_t(1)); }); });
(void)({ const Value t155601 = ({ const Value t155600[] = {col_68978, Value(((show3_68954 * (1.0 - num(t_68973))) * 0.95))}; call(css11_68941, undefined, t155600, uint32_t(2)); }); set(c2_68940, NM(49), t155601, SITE(103117)); t155601; });
(void)({ const Value t155602 = c2_68940; ({ const Value t155603[] = {x_68983, y_68984, Value(1.5), Value(1.5)}; invoke(t155602, NM(243), SITE(103118), t155603, uint32_t(4)); }); });
}
} }
if (less(t_68973, Value(0.12), 0)) {
(void)({ const Value t155604[] = {K_68936, ({ const Value t155605 = P14_68944; ({ const Value t155606[] = {Value(a2_68976)}; invoke(t155605, NM(90), SITE(103119), t155606, uint32_t(1)); }); }), ({ const Value t155607 = P14_68944; ({ const Value t155608[] = {Value(b_68977)}; invoke(t155607, NM(207), SITE(103120), t155608, uint32_t(1)); }); }), Value((40.0 * num(get(P14_68944, NM(200), SITE(103121))))), col_68978, Value((0.6 * show3_68954))}; call(G.glow2_2080, undefined, t155604, uint32_t(6)); });
}
}
} }
}
return undefined;
}
// rail_ 79247
double f11265(double x_68955) { 
return (6.0 + ((15.0 * (0.5 + (0.5 * std::cos(((x_68955 + 62.0) * 0.115))))) * (1.0 - ((x_68955 + 62.0) / 150.0))));
}
// lounger 79447
Value w11277(const Call& c) { (void)c;     Value P14_69053 = c[0]; Value a2_69054 = c[1]; Value col_69055 = c[2]; Value up6_69056 = c[3]; 
(void)({ const Value t155877 = P14_69053; ({ const Value t155878[] = {listed({listed({listed({Value((num(a2_69054) - 0.9)), Value(0.28)}), listed({add(a2_69054, Value(0.3)), Value(0.3)}), listed({add(a2_69054, Value(0.9)), Value((truthy(up6_69056) ? 0.85 : 0.42))})}), listed({listed({Value((num(a2_69054) - 0.7)), Value(0.0)}), listed({Value((num(a2_69054) - 0.7)), Value(0.28)})}), listed({listed({add(a2_69054, Value(0.3)), Value(0.0)}), listed({add(a2_69054, Value(0.3)), Value(0.3)})})}), col_69055, Value(Jmax(1.1, (0.1 * num(get(P14_69053, NM(200), SITE(103266))))))}; invoke(t155877, NM(213), SITE(103267), t155878, uint32_t(3)); }); });
return undefined;
}
// tank 84614
Value w11725(const Call& c) { Globals& G = *now_; (void)c;     Value B12_71444 = c[0]; Value w_71445 = c[1]; Value h4_71446 = c[2]; Value sd_71447 = c[3]; 
double n3_71448 = (2.0 + Jmod(num(sd_71447), 2.0)); double W8_71449 = (num(w_71445) / n3_71448);
{ double i_71450 = 0.0;
for (; (i_71450 < n3_71448); (i_71450 = (i_71450 + 1.0))) {
{
double x_71451 = ({ double t162197 = ((-num(w_71445)) / 2.0); (t162197 + (W8_71449 * (i_71450 + 0.5))); }); double H6_71452 = (num(h4_71446) * (0.7 + (0.3 * num(({ const Value t162198[] = {sd_71447, Value(i_71450)}; call(G.hash_29, undefined, t162198, uint32_t(2)); }))))); Value q2_71453 = ({ Value t162199 = listed({listed({Value(186.0), Value(182.0), Value(172.0)}), listed({Value(150.0), Value(158.0), Value(164.0)}), listed({Value(176.0), Value(150.0), Value(116.0)})}); element(t162199, Jmod(num(add(sd_71447, Value(i_71450))), 3.0)); }); double R3_71454 = (W8_71449 * 0.44);
(void)({ const Value t162200 = B12_71444; ({ const Value t162201[] = {listed({listed({Value((x_71451 - R3_71454)), Value(0.0)}), listed({Value((x_71451 - R3_71454)), Value((H6_71452 - (R3_71454 * 0.5)))}), listed({Value((x_71451 - R3_71454)), Value(H6_71452), Value(x_71451), Value(H6_71452)}), listed({Value((x_71451 + R3_71454)), Value(H6_71452), Value((x_71451 + R3_71454)), Value((H6_71452 - (R3_71454 * 0.5)))}), listed({Value((x_71451 + R3_71454)), Value(0.0)})}), q2_71453}; invoke(t162200, NM(211), SITE(106996), t162201, uint32_t(2)); }); });
(void)({ const Value t162202 = B12_71444; ({ const Value t162203[] = {Value((x_71451 - R3_71454)), Value(0.0), Value((2.0 * R3_71454)), Value((H6_71452 - (R3_71454 * 0.3))), Value(0.4)}; invoke(t162202, NM(40), SITE(106997), t162203, uint32_t(5)); }); });
{ double y_71455 = (H6_71452 * 0.2);
for (; (y_71455 < (H6_71452 * 0.9)); (void)(y_71455 = (y_71455 + (H6_71452 * 0.22)))) {
(void)({ const Value t162205 = B12_71444; ({ const Value t162206[] = {listed({listed({Value((x_71451 - R3_71454)), Value(y_71455)}), listed({Value((x_71451 + R3_71454)), Value(y_71455)})}), null, Value(0.0), Value(0.5)}; invoke(t162205, NM(204), SITE(106998), t162206, uint32_t(4)); }); });
} }
(void)({ const Value t162207 = B12_71444; ({ const Value t162208[] = {listed({listed({Value(((x_71451 + R3_71454) + 0.6)), Value(0.0)}), listed({Value(((x_71451 + R3_71454) + 0.6)), Value((H6_71452 * 0.9))})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.5)}; invoke(t162207, NM(204), SITE(106999), t162208, uint32_t(3)); }); });
(void)({ const Value t162209 = B12_71444; ({ const Value t162210[] = {Value((x_71451 - (R3_71454 * 0.7))), Value((H6_71452 * 0.52)), Value((R3_71454 * 1.4)), Value((H6_71452 * 0.07)), (truthy(Jmod(num(sd_71447), 2.0)) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(92.0), Value(128.0), Value(148.0)})), Value(0.0)}; invoke(t162209, NM(212), SITE(107000), t162210, uint32_t(6)); }); });
}
} }
(void)({ const Value t162211 = B12_71444; ({ const Value t162212[] = {listed({listed({Value(((-num(w_71445)) / 2.0)), Value((num(h4_71446) * 0.3))}), listed({Value((num(w_71445) / 2.0)), Value((num(h4_71446) * 0.3))})}), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(1.0)}; invoke(t162211, NM(204), SITE(107001), t162212, uint32_t(3)); }); });
return undefined;
}
// market 84884
Value w11754(const Call& c) { Globals& G = *now_; (void)c;     Value B12_71655 = c[0]; Value w_71656 = c[1]; Value h4_71657 = c[2]; Value sd_71658 = c[3]; Value n3_71659 = c[4]; 
Value S37_71660 = listed({listed({TX(8181), G.TEAL_2523}), listed({TX(8182), G.AMBER_2524}), listed({TX(8183), G.WARM17_2520}), listed({TX(8184), G.ROSE_2522}), listed({TX(8185), G.VIOLET_2525}), listed({TX(8186), G.AMBER_2524}), listed({TX(8187), G.WARM17_2520}), listed({TX(8188), G.ROSE_2522}), listed({TX(8189), G.AMBER_2524}), listed({TX(8190), G.TEAL_2523}), listed({TX(8191), G.COOL_2521}), listed({TX(8192), G.TEAL_2523}), listed({TX(8193), G.ROSE_2522}), listed({TX(2065), G.VIOLET_2525}), listed({TX(8194), G.COOL_2521}), listed({TX(8195), G.TEAL_2523}), listed({TX(8196), G.AMBER_2524}), listed({TX(8197), G.WARM17_2520}), listed({TX(8198), G.AMBER_2524}), listed({TX(8199), G.ROSE_2522}), listed({TX(8200), G.COOL_2521}), listed({TX(3860), G.VIOLET_2525})});
{ Box* s2_71661 = box(Value(0.0));
for (bool t162615 = false;; t162615 = true) { if (t162615) { s2_71661 = box(s2_71661->v); (s2_71661->v = Value((num(s2_71661->v) + 1.0)));
 } if (!less(s2_71661->v, Value(3.0), 0)) break;
{
double W8_71663 = 4.76; double x_71664 = ((-7.2) + (num(s2_71661->v) * 4.82)); double H6_71665 = ({ double t162616 = (num(h4_71657) - 1.4); (t162616 - (2.6 * num(f11755(1.0, sd_71658, s2_71661)))); }); Value wall4_71666 = ({ Value t162617 = listed({listed({Value(206.0), Value(150.0), Value(104.0)}), listed({Value(118.0), Value(146.0), Value(142.0)}), listed({Value(220.0), Value(200.0), Value(160.0)}), listed({Value(172.0), Value(110.0), Value(92.0)}), listed({Value(142.0), Value(156.0), Value(120.0)})}); element(t162617, std::floor((5.0 * num(f11755(2.0, sd_71658, s2_71661))))); }); const Value t162620 = listOf(({ const Value t162618[] = {S37_71660, ({ double t162619 = (num(n3_71659) * 3.0); add(Value(t162619), s2_71661->v); })}; call(G.nameAt_2553, undefined, t162618, uint32_t(2)); })); Value name_71667 = element(t162620, 0.0); Value q2_71668 = element(t162620, 1.0);
(void)({ const Value t162621 = B12_71655; ({ const Value t162622[] = {Value(x_71664), Value(0.0), Value(W8_71663), Value(H6_71665), wall4_71666}; invoke(t162621, NM(212), SITE(107160), t162622, uint32_t(5)); }); });
(void)({ const Value t162623 = B12_71655; ({ const Value t162624[] = {Value((x_71664 + 0.2)), Value(0.3), Value((W8_71663 - 0.4)), Value(2.6), ({ const Value t162625 = B12_71655; ({ const Value t162626[] = {G.WARM17_2520, Value(1.0), Value(0.5)}; invoke(t162625, NM(81), SITE(107161), t162626, uint32_t(3)); }); }), Value(0.6)}; invoke(t162623, NM(212), SITE(107162), t162624, uint32_t(6)); }); });
{ double e_71672 = 0.0;
for (; (e_71672 < 3.0); (e_71672 = (e_71672 + 1.0))) {
{
(void)({ const Value t162628 = B12_71655; ({ const Value t162629[] = {listed({listed({Value(((x_71664 + 0.3) + (e_71672 * 1.45))), Value(0.0)}), listed({Value(((x_71664 + 0.25) + (e_71672 * 1.45))), Value(0.8)}), listed({Value(((x_71664 + 1.6) + (e_71672 * 1.45))), Value(0.8)}), listed({Value(((x_71664 + 1.55) + (e_71672 * 1.45))), Value(0.0)})}), listed({Value(160.0), Value(120.0), Value(80.0)}), Value(0.4)}; invoke(t162628, NM(211), SITE(107163), t162629, uint32_t(3)); }); });
{ double k_71673 = 0.0;
for (; (k_71673 < 7.0); (k_71673 = (k_71673 + 1.0))) {
(void)({ const Value t162631 = B12_71655; ({ const Value t162632[] = {Value(({ double t162633 = ((x_71664 + 0.4) + (e_71672 * 1.45)); (t162633 + (k_71673 * 0.18)); })), Value((0.85 + (0.1 * double(i32(k_71673) & i32(1.0))))), Value(0.13), ({ const Value t162634[] = {B12_71655, ({ Value t162636 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(160.0), Value(70.0)}), listed({Value(150.0), Value(90.0), Value(150.0)})}); element(t162636, Jmod(num(add(({ double t162635 = e_71672; add(Value(t162635), s2_71661->v); }), sd_71658)), 5.0)); }), Value(0.75)}; call(G.dim_2546, undefined, t162634, uint32_t(3)); })}; invoke(t162631, NM(215), SITE(107164), t162632, uint32_t(4)); }); });
} }
}
} }
(void)({ const Value t162637 = B12_71655; ({ const Value t162638[] = {Value((x_71664 + 0.1)), Value(3.2), Value((W8_71663 - 0.2)), Value(0.8), (truthy(get(B12_71655, NM(97), SITE(107166))) ? ({ const Value t162639[] = {({ const Value t162640 = q2_71668; ({ const Value t162641[] = {Value(function(w11756, "", 1, {}, 2))}; invoke(t162640, NM(41), SITE(107165), t162641, uint32_t(1)); }); })}; call(G.css3_2545, undefined, t162639, uint32_t(1)); }) : listed({Value(52.0), Value(56.0), Value(62.0)})), Value(0.4)}; invoke(t162637, NM(212), SITE(107167), t162638, uint32_t(6)); }); });
(void)({ const Value t162642 = B12_71655; ({ const Value t162643[] = {name_71667, Value((x_71664 + (W8_71663 / 2.0))), Value(3.38), Value(0.52), q2_71668}; invoke(t162642, NM(60), SITE(107168), t162643, uint32_t(5)); }); });
Value A3_71669 = ({ Value t162644 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(66.0), Value(122.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(66.0)}), listed({Value(92.0), Value(110.0), Value(158.0)})}); element(t162644, std::floor((4.0 * num(f11755(3.0, sd_71658, s2_71661))))); });
{ double e_71675 = 0.0;
for (; (e_71675 < 8.0); (e_71675 = (e_71675 + 1.0))) {
(void)({ const Value t162646 = B12_71655; ({ const Value t162647[] = {listed({listed({Value((x_71664 + ((e_71675 * W8_71663) / 8.0))), Value(3.15)}), listed({Value(((x_71664 - 0.15) + ((e_71675 * (W8_71663 + 0.3)) / 8.0))), Value(2.35)}), listed({Value(((x_71664 - 0.15) + (((e_71675 + 1.0) * (W8_71663 + 0.3)) / 8.0))), Value(2.35)}), listed({Value((x_71664 + (((e_71675 + 1.0) * W8_71663) / 8.0))), Value(3.15)})}), (truthy(double(i32(e_71675) & i32(1.0))) ? A3_71669 : listed({Value(238.0), Value(232.0), Value(218.0)})), Value(0.0)}; invoke(t162646, NM(211), SITE(107169), t162647, uint32_t(3)); }); });
} }
double f3_71670 = Jmax(1.0, std::floor(((H6_71665 - 4.4) / 2.8)));
{ double i_71676 = 0.0;
for (; (i_71676 < f3_71670); (i_71676 = (i_71676 + 1.0))) {
{
(void)({ const Value t162649[] = {B12_71655, Value((x_71664 + 0.5)), Value((4.6 + (i_71676 * 2.8))), Value(1.4), Value(1.5), G.WARM17_2520, Value(less(f11755((10.0 + i_71676), sd_71658, s2_71661), Value(0.7), 0))}; call(G.win2_2547, undefined, t162649, uint32_t(7)); });
(void)({ const Value t162650[] = {B12_71655, Value((x_71664 + 2.8)), Value((4.6 + (i_71676 * 2.8))), Value(1.4), Value(1.5), G.WARM17_2520, Value(less(f11755((14.0 + i_71676), sd_71658, s2_71661), Value(0.7), 0))}; call(G.win2_2547, undefined, t162650, uint32_t(7)); });
if (less(f11755((18.0 + i_71676), sd_71658, s2_71661), Value(0.6), 0)) {
{
double y_71677 = (6.5 + (i_71676 * 2.8));
(void)({ const Value t162651 = B12_71655; ({ const Value t162652[] = {listed({listed({Value((x_71664 + 0.2)), Value(y_71677)}), listed({Value(((x_71664 + W8_71663) - 0.2)), Value((y_71677 - 0.1))})}), listed({Value(210.0), Value(210.0), Value(204.0)}), Value(0.03)}; invoke(t162651, NM(204), SITE(107170), t162652, uint32_t(3)); }); });
{ double k_71678 = 0.0;
for (; (k_71678 < 6.0); (k_71678 = (k_71678 + 1.0))) {
(void)({ const Value t162654 = B12_71655; ({ const Value t162655[] = {Value(((x_71664 + 0.4) + (k_71678 * 0.7))), Value(((y_71677 - 0.62) - (0.1 * double(i32(k_71678) & i32(1.0))))), Value(0.46), Value(0.6), ({ const Value t162656[] = {B12_71655, ({ Value t162658 = listed({listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)})}); element(t162658, double(i32(num(({ double t162657 = k_71678; add(Value(t162657), s2_71661->v); }))) & i32(3.0))); })}; call(G.dim_2546, undefined, t162656, uint32_t(2)); }), Value(0.0)}; invoke(t162654, NM(212), SITE(107171), t162655, uint32_t(6)); }); });
} }
}
}
}
} }
if (less(f11755(4.0, sd_71658, s2_71661), Value(0.6), 0)) {
(void)({ const Value t162659 = B12_71655; ({ const Value t162660[] = {Value(x_71664), Value(H6_71665), Value(W8_71663), Value(0.9), add(sd_71658, s2_71661->v), Value(1.0)}; invoke(t162659, NM(25), SITE(107172), t162660, uint32_t(6)); }); });
} else {
{
(void)({ const Value t162661 = B12_71655; ({ const Value t162662[] = {Value((x_71664 + 1.0)), Value(H6_71665), Value(1.6), Value(1.3), listed({Value(186.0), Value(180.0), Value(168.0)})}; invoke(t162661, NM(212), SITE(107173), t162662, uint32_t(5)); }); });
(void)({ const Value t162663 = B12_71655; ({ const Value t162664[] = {Value((x_71664 + 1.2)), Value((H6_71665 + 0.3)), Value(1.2), Value(0.5), ({ const Value t162665 = B12_71655; ({ const Value t162666[] = {G.COOL_2521, Value(0.7), Value(0.3)}; invoke(t162665, NM(81), SITE(107174), t162666, uint32_t(3)); }); })}; invoke(t162663, NM(212), SITE(107175), t162664, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// stall 85009
Value w11769(const Call& c) { Globals& G = *now_; (void)c;     Value B12_71725 = c[0]; Value w_71726 = c[1]; Value h4_71727 = c[2]; Value sd_71728 = c[3]; 
Value A3_71729 = ({ Value t162786 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(66.0), Value(122.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(66.0)}), listed({Value(92.0), Value(110.0), Value(158.0)}), listed({Value(150.0), Value(92.0), Value(140.0)})}); element(t162786, Jmod(num(sd_71728), 5.0)); });
for (Walk t162787(listed({Value((-1.55)), Value(1.5)})); t162787.next();) { Value x_71730 = t162787.now();
(void)({ const Value t162788 = B12_71725; ({ const Value t162789[] = {x_71730, Value(0.0), Value(0.07), Value(2.6), G.POST_2560}; invoke(t162788, NM(212), SITE(107223), t162789, uint32_t(5)); }); });
}
(void)({ const Value t162790 = B12_71725; ({ const Value t162791[] = {Value((-1.7)), Value(0.55), Value(3.4), Value(0.5), listed({Value(160.0), Value(120.0), Value(80.0)})}; invoke(t162790, NM(212), SITE(107224), t162791, uint32_t(5)); }); });
{ double r_71731 = 0.0;
for (; (r_71731 < 2.0); (r_71731 = (r_71731 + 1.0))) {
{ double i_71732 = 0.0;
for (; (i_71732 < 12.0); (i_71732 = (i_71732 + 1.0))) {
(void)({ const Value t162794 = B12_71725; ({ const Value t162795[] = {Value(({ double t162796 = ((-1.5) + (i_71732 * 0.27)); (t162796 + (r_71731 * 0.1)); })), Value((1.13 + (r_71731 * 0.15))), Value(0.13), ({ const Value t162797[] = {B12_71725, ((Jmod(num(sd_71728), 5.0) == 3.0) ? ({ Value t162798 = listed({listed({Value(226.0), Value(120.0), Value(170.0)}), listed({Value(250.0), Value(210.0), Value(90.0)}), listed({Value(150.0), Value(110.0), Value(210.0)}), listed({Value(250.0), Value(250.0), Value(240.0)})}); element(t162798, double(i32(i_71732) & i32(3.0))); }) : ({ Value t162800 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(160.0), Value(70.0)})}); element(t162800, double(i32(num(add(Value(({ double t162799 = std::floor((i_71732 / 3.0)); (t162799 + r_71731); })), sd_71728))) & i32(3.0))); })), Value(0.8)}; call(G.dim_2546, undefined, t162797, uint32_t(3)); })}; invoke(t162794, NM(215), SITE(107225), t162795, uint32_t(4)); }); });
} }
} }
{ double e_71733 = 0.0;
for (; (e_71733 < 8.0); (e_71733 = (e_71733 + 1.0))) {
(void)({ const Value t162802 = B12_71725; ({ const Value t162803[] = {listed({listed({Value(((-1.6) + (e_71733 * 0.4))), Value(2.95)}), listed({Value(((-1.95) + (e_71733 * 0.487))), Value(2.35)}), listed({Value(((-1.95) + ((e_71733 + 1.0) * 0.487))), Value(2.35)}), listed({Value(((-1.6) + ((e_71733 + 1.0) * 0.4))), Value(2.95)})}), (truthy(double(i32(e_71733) & i32(1.0))) ? A3_71729 : listed({Value(240.0), Value(234.0), Value(220.0)})), Value(0.2)}; invoke(t162802, NM(211), SITE(107226), t162803, uint32_t(3)); }); });
} }
if (truthy(get(B12_71725, NM(97), SITE(107227)))) {
{
(void)({ const Value t162804 = B12_71725; ({ const Value t162805[] = {Value(0.0), Value(2.2), Value(0.1), G.WARM17_2520}; invoke(t162804, NM(215), SITE(107228), t162805, uint32_t(4)); }); });
(void)({ const Value t162806 = B12_71725; ({ const Value t162807[] = {Value(0.0), Value(2.1), Value(2.2), G.WARM17_2520, Value(0.6)}; invoke(t162806, NM(288), SITE(107229), t162807, uint32_t(5)); }); });
}
}
return undefined;
}
// doors 89210
Value w12022(const Call& c) { (void)c;     Value K_72806 = c[0]; Value i_72807 = c[1]; 
Value L3_72808 = get(get(get(K_72806, NM(101), SITE(108885)), NM(63), SITE(108886)), NM(854), SITE(108887)); Value l_72809 = (truthy(({ const Value t165588 = ({ Value t165585; t165585 = ({ const Value t165586 = L3_72808; if (t165586.none()) goto L165584; get(t165586, NM(911), SITE(108889)); }); L165584: t165585; }); !truthy(t165588) ? t165588 : Value((std::fabs(({ Value t165587 = get(get(L3_72808, NM(911), SITE(108890)), NM(64), SITE(108891)); (num(t165587) - num(get(i_72807, NM(64), SITE(108892)))); })) < 1.0)); })) ? ({ const Value t165583 = L3_72808; invoke(t165583, NM(240), SITE(108888), nullptr, uint32_t(0)); }) : Value(array()));
return Value(function(w12023, "", 1, {l_72809}, 2));
}
// function 89805
Value w12058(const Call& c) { (void)c;     const Value t165903 = listOf(c[0]); Value x_72941 = element(t165903, 0.0); Value y_72942 = element(t165903, 1.0); 
return listed({listed({listed({Value((num(x_72941) - 4.0)), Value(0.0)}), listed({x_72941, y_72942})}), listed({listed({add(x_72941, Value(4.0)), Value(0.0)}), listed({x_72941, y_72942})})});
}
// rocks 90293
Value w12094(const Call& c) { (void)c;     Value q2_73231 = c[0]; 
return ({ const Value t166677 = global(NM(2), SITE(109608)); ({ const Value t166678[] = {({ const Value t166679[] = {Value(6.0), Value(function(w12095, "", 1, {}, 2))}; call(q2_73231, undefined, t166679, uint32_t(2)); }), made(SHAPE(841), {Value(true)})}; invoke(t166677, NM(406), SITE(109609), t166678, uint32_t(2)); }); });
}
// JF 90605
Value w12116(const Call& c) { (void)c;     Value px3_73302 = c[0]; Value t166772 = c[1]; if (t166772.undef()) t166772 = Value(700.0); Value w_73303 = t166772; 
return glue({w_73303, TX(190), Value(Jmax(1.0, (Jround((num(px3_73302) * 2.0)) / 2.0))), TX(8268)});
}
// function 90838
Value w12166(const Call& c) { Globals& G = *now_; (void)c;   const Value o_73539 = c.fn->held_()[0];  Value K2_73540 = c[0]; Value P15_73541 = c[1]; 
return ({ Arr* t167193 = array(3); t167193->push(K2_73540); t167193->push(P15_73541); spread(t167193, o_73539); const Value t167193r = call(G.curtain_2817, undefined, t167193->a, uint32_t(t167193->n)); keep(t167193); t167193r; });
}
// function 92153
Value w12236(const Call& c) { Globals& G = *now_; (void)c;   const Value K_73921 = c.fn->held_()[0]; const Value P14_73922 = c.fn->held_()[1]; const Value G15_73925 = c.fn->held_()[2]; const double w_73931 = num(c.fn->held_()[3]); const double n3_73928 = num(c.fn->held_()[4]); const Value X_73926 = c.fn->held_()[5];   
return ({ const Value t167799[] = {K_73921, P14_73922, Value((num(G15_73925) * w_73931)), Value((num(G15_73925) * (1.0 - w_73931))), Value((n3_73928 + 2.0)), X_73926, f12234(2.0, n3_73928)}; call(G.pencil_2880, undefined, t167799, uint32_t(7)); });
}
// pleasureship 94130
Value w12321(const Call& c) { Globals& G = *now_; (void)c;     Value K_74503 = c[0]; Value i_74504 = c[1]; Value T4_74505 = c[2]; 
const Value t169163 = listOf(({ const Value t169159[] = {({ Value t169162 = get(K_74503, NM(105), SITE(110768)); add(t169162, Value((300.0 * num(({ const Value t169160 = T4_74505; ({ const Value t169161[] = {Value(1.0)}; invoke(t169160, NM(108), SITE(110769), t169161, uint32_t(1)); }); }))))); }), Value(3.4), Value(420.0), Value(40.0)}; call(G.lap_1875, undefined, t169159, uint32_t(4)); })); Value u_74506 = element(t169163, 0.0); Value off3_74507 = element(t169163, 1.0); Value h4_74508 = element(t169163, 2.0); Value z_74509 = add(get(i_74504, NM(88), SITE(110770)), off3_74507); Value P14_74510 = ({ const Value t169164[] = {K_74503, ({ const Value t169165 = K_74503; ({ const Value t169166[] = {add(get(i_74504, NM(64), SITE(110771)), u_74506), z_74509}; invoke(t169165, NM(268), SITE(110772), t169166, uint32_t(2)); }); }), ({ const Value t169167 = K_74503; ({ const Value t169168[] = {Value(0.0), z_74509}; invoke(t169167, NM(269), SITE(110773), t169168, uint32_t(2)); }); }), Value(({ Value t169169 = get(K_74503, NM(166), SITE(110774)); (num(t169169) / num(add(z_74509, get(K_74503, NM(257), SITE(110775))))); })), get(T4_74505, NM(204), SITE(110776)), ({ const Value t169170[] = {h4_74508, Value(0.26)}; call(G.broad_1876, undefined, t169170, uint32_t(2)); })}; call(G.pen6_2793, undefined, t169164, uint32_t(6)); }); Value q2_74511 = get(T4_74505, NM(206), SITE(110777));
(void)({ const Value t169171 = P14_74510; ({ const Value t169172[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-18.0)), Value(3.0)}), listed({Value(15.0), Value(3.0)}), listed({Value(20.0), Value(4.4)}), listed({Value(16.0), Value(0.0)})}), ({ const Value t169173[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(q2_74511, undefined, t169173, uint32_t(1)); })}; invoke(t169171, NM(211), SITE(110778), t169172, uint32_t(2)); }); });
(void)({ const Value t169174 = P14_74510; ({ const Value t169175[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.4)), Value(1.0)}), listed({Value(17.0), Value(1.0)}), listed({Value(16.0), Value(0.0)})}), ({ const Value t169176[] = {listed({Value(40.0), Value(96.0), Value(90.0)})}; call(q2_74511, undefined, t169176, uint32_t(1)); })}; invoke(t169174, NM(211), SITE(110779), t169175, uint32_t(2)); }); });
(void)({ const Value t169177 = P14_74510; ({ const Value t169178[] = {Value((-15.0)), Value(3.0), Value(26.0), Value(2.8), ({ const Value t169179[] = {listed({Value(244.0), Value(242.0), Value(232.0)})}; call(q2_74511, undefined, t169179, uint32_t(1)); })}; invoke(t169177, NM(212), SITE(110780), t169178, uint32_t(5)); }); });
(void)({ const Value t169180 = P14_74510; ({ const Value t169181[] = {Value((-13.0)), Value(5.8), Value(20.0), Value(2.6), ({ const Value t169182[] = {listed({Value(244.0), Value(242.0), Value(232.0)})}; call(q2_74511, undefined, t169182, uint32_t(1)); })}; invoke(t169180, NM(212), SITE(110781), t169181, uint32_t(5)); }); });
(void)({ const Value t169183[] = {K_74503, P14_74510, Value((-14.6)), Value(3.2), Value(25.0), Value(2.3), Value(13.0), Value(1.0), get(i_74504, NM(86), SITE(110782)), made(SHAPE(527), {Value(0.7), Value(0.6), Value(1.0)})}; call(G.panes4_2809, undefined, t169183, uint32_t(10)); });
(void)({ const Value t169184[] = {K_74503, P14_74510, Value((-12.6)), Value(6.0), Value(19.0), Value(2.1), Value(10.0), Value(1.0), add(get(i_74504, NM(86), SITE(110783)), Value(1.0)), made(SHAPE(527), {Value(0.7), Value(0.6), Value(1.0)})}; call(G.panes4_2809, undefined, t169184, uint32_t(10)); });
(void)({ const Value t169185 = P14_74510; ({ const Value t169186[] = {Value((-4.0)), Value(8.4), Value(3.0), Value(4.0), ({ const Value t169187[] = {listed({Value(206.0), Value(70.0), Value(52.0)})}; call(q2_74511, undefined, t169187, uint32_t(1)); })}; invoke(t169185, NM(212), SITE(110784), t169186, uint32_t(5)); }); });
(void)({ const Value t169188 = P14_74510; ({ const Value t169189[] = {listed({listed({listed({Value(12.0), Value(5.6)}), listed({Value(12.0), Value(11.0)})})}), get(T4_74505, NM(204), SITE(110785)), Value(1.0)}; invoke(t169188, NM(213), SITE(110786), t169189, uint32_t(3)); }); });
(void)({ const Value t169190 = P14_74510; ({ const Value t169191[] = {Value((-15.5)), Value(5.7), Value(27.0), Value(0.3), ({ const Value t169192[] = {listed({Value(200.0), Value(70.0), Value(60.0)})}; call(q2_74511, undefined, t169192, uint32_t(1)); }), Value(false)}; invoke(t169190, NM(212), SITE(110787), t169191, uint32_t(6)); }); });
return undefined;
}
// spa 94880
Value w12396(const Call& c) { Globals& G = *now_; (void)c;     Value t_74991 = c[0]; 
return Value(Jmin(1.0, ({ double t170507 = (0.06 + (0.4 * num(({ const Value t170505[] = {t_74991, Value(10.0), Value(2.0)}; call(G.bump_2964, undefined, t170505, uint32_t(3)); })))); (t170507 + (0.9 * num(({ const Value t170506[] = {t_74991, Value(19.0), Value(2.2)}; call(G.bump_2964, undefined, t170506, uint32_t(3)); })))); })));
}
// mikoshi 95199
Value w12425(const Call& c) { Globals& G = *now_; (void)c;     Value K_75199 = c[0]; Value q2_75200 = c[1]; Value T4_75201 = c[2]; 
double dir_75202 = (less(({ const Value t171175 = T4_75201; ({ const Value t171176[] = {Value(1.0)}; invoke(t171175, NM(108), SITE(111854), t171176, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t171180 = listOf(({ const Value t171177[] = {get(K_75199, NM(105), SITE(111855)), Value(0.55), Value(60.0), Value((num(({ const Value t171178 = T4_75201; ({ const Value t171179[] = {Value(2.0)}; invoke(t171178, NM(108), SITE(111856), t171179, uint32_t(1)); }); })) * 60.0)), Value(6.0)}; call(G.way_2853, undefined, t171177, uint32_t(5)); })); Value u_75203 = element(t171180, 0.0); Value a2_75204 = element(t171180, 1.0); Value g_75205 = get(get(K_75199, NM(110), SITE(111857)), NM(163), SITE(111858)); double bob_75206 = (0.07 * std::sin((num(get(K_75199, NM(105), SITE(111859))) * 6.2))); Value X_75207 = ({ Value t171181 = get(q2_75200, NM(64), SITE(111860)); add(t171181, Value((dir_75202 * num(u_75203)))); }); Value x_75208 = ({ const Value t171182 = K_75199; ({ const Value t171183[] = {X_75207, get(q2_75200, NM(88), SITE(111861))}; invoke(t171182, NM(268), SITE(111862), t171183, uint32_t(2)); }); }); Value y_75209 = ({ const Value t171184 = K_75199; ({ const Value t171185[] = {({ const Value t171186 = get(K_75199, NM(101), SITE(111863)); ({ const Value t171187[] = {X_75207}; invoke(t171186, NM(344), SITE(111864), t171187, uint32_t(1)); }); }), get(q2_75200, NM(88), SITE(111865))}; invoke(t171184, NM(269), SITE(111866), t171185, uint32_t(2)); }); }); Value P14_75210 = ({ const Value t171188[] = {K_75199, x_75208, Value((num(y_75209) - (bob_75206 * num(get(T4_75201, NM(200), SITE(111867)))))), get(T4_75201, NM(200), SITE(111868)), get(T4_75201, NM(205), SITE(111869)), Value(dir_75202)}; call(G.pen6_2793, undefined, t171188, uint32_t(6)); }); Value f3_75211 = ({ const Value t171189[] = {K_75199}; call(G.near6_2076, undefined, t171189, uint32_t(1)); }); Value gold_75212 = ({ const Value t171190[] = {listed({Value(226.0), Value(180.0), Value(72.0)})}; call(f3_75211, undefined, t171190, uint32_t(1)); });
if (less(a2_75204, Value(0.02), 0)) {
return undefined;
}
(void)({ Value t171192 = get(K_75199, NM(110), SITE(111870)); ({ const double t171191 = (num(g_75205) * num(a2_75204)); set(t171192, NM(163), Value(t171191), SITE(111871)); t171191; }); });
(void)({ const double t171193 = 0.9; set(get(K_75199, NM(110), SITE(111872)), NM(144), Value(t171193), SITE(111873)); t171193; });
Value coat3_75213 = ({ Value t171195 = listed({listed({TX(8368), TX(331)}), listed({TX(8369), TX(331)}), listed({TX(8370), TX(331)})}); element(t171195, ({ const Value t171194[] = {get(q2_75200, NM(92), SITE(111874)), Value(3.0)}; call(G.mod2_2856, undefined, t171194, uint32_t(2)); })); });
{ double j_75214 = 0.0;
for (; (j_75214 < 12.0); (j_75214 = (j_75214 + 1.0))) {
{
double e_75215 = ((-3.6) + (j_75214 * 0.62));
(void)({ const Value t171197 = K_75199; ({ const Value t171198[] = {add(X_75207, Value(e_75215)), add(get(q2_75200, NM(88), SITE(111875)), Value(0.5)), ({ Obj* t171199 = object(6); copyInto(t171199, ({ const Value t171200 = K_75199; ({ const Value t171201[] = {({ Value t171202 = get(q2_75200, NM(92), SITE(111876)); add(t171202, Value(j_75214)); })}; invoke(t171200, NM(330), SITE(111877), t171201, uint32_t(1)); }); })); t171199->put(NM(112), element(coat3_75213, 0.0)); t171199->put(NM(113), element(coat3_75213, 1.0)); t171199->put(NM(96), Value(dir_75202)); t171199->put(NM(93), Value(({ double t171203 = (num(get(K_75199, NM(105), SITE(111878))) * 3.1); (t171203 + (j_75214 * 0.9)); }))); t171199->put(NM(114), TX(70)); Value{t171199}; })}; invoke(t171197, NM(107), SITE(111879), t171198, uint32_t(3)); }); });
}
} }
(void)({ const Value t171204 = P14_75210; ({ const Value t171205[] = {listed({listed({listed({Value((-3.7)), Value(1.5)}), listed({Value(3.7), Value(1.5)})})}), ({ const Value t171206[] = {listed({Value(150.0), Value(60.0), Value(44.0)})}; call(f3_75211, undefined, t171206, uint32_t(1)); }), Value(Jmax(2.0, (0.14 * num(get(P14_75210, NM(200), SITE(111880))))))}; invoke(t171204, NM(213), SITE(111881), t171205, uint32_t(3)); }); });
(void)({ const Value t171207 = P14_75210; ({ const Value t171208[] = {Value((-0.8)), Value(1.55), Value(1.6), Value(0.24), ({ const Value t171209[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; call(f3_75211, undefined, t171209, uint32_t(1)); })}; invoke(t171207, NM(212), SITE(111882), t171208, uint32_t(5)); }); });
(void)({ const Value t171210 = P14_75210; ({ const Value t171211[] = {Value((-0.55)), Value(1.8), Value(1.1), Value(0.8), gold_75212}; invoke(t171210, NM(212), SITE(111883), t171211, uint32_t(5)); }); });
(void)({ const Value t171212 = P14_75210; ({ const Value t171213[] = {listed({listed({listed({Value((-0.55)), Value(1.8)}), listed({Value((-0.55)), Value(2.6)})}), listed({listed({Value(0.0), Value(1.8)}), listed({Value(0.0), Value(2.6)})}), listed({listed({Value(0.55), Value(1.8)}), listed({Value(0.55), Value(2.6)})})}), ({ const Value t171214[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; call(f3_75211, undefined, t171214, uint32_t(1)); }), Value(1.2)}; invoke(t171212, NM(213), SITE(111884), t171213, uint32_t(3)); }); });
(void)({ const Value t171215 = P14_75210; ({ const Value t171216[] = {listed({listed({Value((-1.05)), Value(2.5)}), listed({Value((-0.6)), Value(2.7), Value((-0.3)), Value(3.05)}), listed({Value(0.0), Value(3.15), Value(0.3), Value(3.05)}), listed({Value(0.6), Value(2.7), Value(1.05), Value(2.5)}), listed({Value(0.9), Value(2.44)}), listed({Value((-0.9)), Value(2.44)})}), ({ const Value t171217[] = {listed({Value(36.0), Value(34.0), Value(38.0)})}; call(f3_75211, undefined, t171217, uint32_t(1)); })}; invoke(t171215, NM(461), SITE(111885), t171216, uint32_t(2)); }); });
(void)({ const Value t171218 = P14_75210; ({ const Value t171219[] = {listed({listed({Value((-0.12)), Value(3.1)}), listed({Value((-0.3)), Value(3.3), Value((-0.36)), Value(3.5)}), listed({Value(0.0), Value(3.36)}), listed({Value(0.1), Value(3.62), Value(0.26), Value(3.6)}), listed({Value(0.2), Value(3.4), Value(0.12), Value(3.1)})}), gold_75212}; invoke(t171218, NM(461), SITE(111886), t171219, uint32_t(2)); }); });
(void)({ const Value t171220 = P14_75210; ({ const Value t171221[] = {listed({listed({listed({Value((-1.05)), Value(2.5)}), listed({Value((-0.95)), Value(1.9)})}), listed({listed({Value(1.05), Value(2.5)}), listed({Value(0.95), Value(1.9)})})}), ({ const Value t171222[] = {listed({Value(200.0), Value(60.0), Value(130.0)})}; call(f3_75211, undefined, t171222, uint32_t(1)); }), Value(1.4)}; invoke(t171220, NM(213), SITE(111887), t171221, uint32_t(3)); }); });
{ double j_75216 = 0.0;
for (; (j_75216 < 12.0); (j_75216 = (j_75216 + 1.0))) {
{
double e_75217 = ((-3.4) + (j_75216 * 0.62));
(void)({ const Value t171224 = K_75199; ({ const Value t171225[] = {add(X_75207, Value(e_75217)), Value((num(get(q2_75200, NM(88), SITE(111888))) - 0.3)), ({ Obj* t171226 = object(6); copyInto(t171226, ({ const Value t171227 = K_75199; ({ const Value t171228[] = {({ Value t171229 = add(get(q2_75200, NM(92), SITE(111889)), Value(30.0)); add(t171229, Value(j_75216)); })}; invoke(t171227, NM(330), SITE(111890), t171228, uint32_t(1)); }); })); t171226->put(NM(112), element(coat3_75213, 0.0)); t171226->put(NM(113), element(coat3_75213, 1.0)); t171226->put(NM(96), Value(dir_75202)); t171226->put(NM(93), Value(({ double t171230 = (num(get(K_75199, NM(105), SITE(111891))) * 3.1); (t171230 + (j_75216 * 1.1)); }))); t171226->put(NM(114), TX(70)); Value{t171226}; })}; invoke(t171224, NM(107), SITE(111892), t171225, uint32_t(3)); }); });
}
} }
(void)({ const Value t171231 = K_75199; ({ const Value t171232[] = {add(X_75207, Value((dir_75202 * 5.0))), get(q2_75200, NM(88), SITE(111893)), ({ Obj* t171233 = object(6); copyInto(t171233, ({ const Value t171234 = K_75199; ({ const Value t171235[] = {add(get(q2_75200, NM(92), SITE(111894)), Value(60.0))}; invoke(t171234, NM(330), SITE(111895), t171235, uint32_t(1)); }); })); t171233->put(NM(112), element(coat3_75213, 0.0)); t171233->put(NM(113), element(coat3_75213, 1.0)); t171233->put(NM(96), Value((-dir_75202))); t171233->put(NM(95), TX(950)); t171233->put(NM(105), Value((num(get(K_75199, NM(105), SITE(111896))) * 0.7))); Value{t171233}; })}; invoke(t171231, NM(107), SITE(111897), t171232, uint32_t(3)); }); });
for (Walk t171236(listed({Value((-3.9)), Value(3.9)})); t171236.next();) { Value a3_75218 = t171236.now();
{
(void)({ const Value t171237 = P14_75210; ({ const Value t171238[] = {listed({listed({listed({a3_75218, Value(1.5)}), listed({a3_75218, Value(2.7)})})}), ({ const Value t171239[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_75211, undefined, t171239, uint32_t(1)); }), Value(1.2)}; invoke(t171237, NM(213), SITE(111898), t171238, uint32_t(3)); }); });
(void)({ const Value t171240[] = {K_75199, P14_75210, a3_75218, Value(2.0), Value(0.42), Value(0.66), TX(2233)}; call(G.chochin_2815, undefined, t171240, uint32_t(7)); });
}
}
if (less(({ const Value t171241[] = {K_75199}; call(G.eve3_2802, undefined, t171241, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t171242[] = {K_75199, ({ const Value t171243 = P14_75210; ({ const Value t171244[] = {Value(0.0)}; invoke(t171243, NM(90), SITE(111899), t171244, uint32_t(1)); }); }), ({ const Value t171245 = P14_75210; ({ const Value t171246[] = {Value(1.9)}; invoke(t171245, NM(207), SITE(111900), t171246, uint32_t(1)); }); }), Value((6.0 * num(get(P14_75210, NM(200), SITE(111901))))), G.WARM21_2783, Value((0.7 * num(({ const Value t171247[] = {K_75199}; call(G.eve3_2802, undefined, t171247, uint32_t(1)); }))))}; call(G.glow2_2080, undefined, t171242, uint32_t(6)); });
}
(void)({ const Value t171248[] = {K_75199, P14_75210, Value(5.6), Value(2.3), Value(0.5), Value(0.8), TX(2233)}; call(G.chochin_2815, undefined, t171248, uint32_t(7)); });
(void)({ const Value t171249 = P14_75210; ({ const Value t171250[] = {listed({listed({listed({Value(5.6), Value(0.0)}), listed({Value(5.6), Value(2.8)})})}), ({ const Value t171251[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_75211, undefined, t171251, uint32_t(1)); }), Value(1.2)}; invoke(t171249, NM(213), SITE(111902), t171250, uint32_t(3)); }); });
(void)({ const Value t171252 = g_75205; set(get(K_75199, NM(110), SITE(111903)), NM(163), t171252, SITE(111904)); t171252; });
return undefined;
}
// walkers 95258
Value w12432(const Call& c) { Globals& G = *now_; (void)c;     Value K_75245 = c[0]; Value q2_75246 = c[1]; Value T4_75247 = c[2]; 
double n3_75248 = (2.0 + double(i32((num(({ const Value t171316 = T4_75247; ({ const Value t171317[] = {Value(3.0)}; invoke(t171316, NM(108), SITE(111943), t171317, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_75249 = 0.0;
for (; (j_75249 < n3_75248); (j_75249 = (j_75249 + 1.0))) {
{
double s2_75250 = ({ double t171319 = (num(get(q2_75246, NM(92), SITE(111944))) * 5.0); (t171319 + j_75249); }); double dir_75251 = (less(({ const Value t171320[] = {Value(s2_75250), Value(1.0)}; call(G.hash_29, undefined, t171320, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t171324 = listOf(({ const Value t171321[] = {get(K_75245, NM(105), SITE(111945)), Value((0.95 + (0.35 * num(({ const Value t171322[] = {Value(s2_75250), Value(2.0)}; call(G.hash_29, undefined, t171322, uint32_t(2)); }))))), Value(46.0), Value((num(({ const Value t171323[] = {Value(s2_75250), Value(3.0)}; call(G.hash_29, undefined, t171323, uint32_t(2)); })) * 46.0)), Value(4.0)}; call(G.way_2853, undefined, t171321, uint32_t(5)); })); Value u_75252 = element(t171324, 0.0); Value a2_75253 = element(t171324, 1.0); Value g_75254 = get(get(K_75245, NM(110), SITE(111946)), NM(163), SITE(111947));
if (less(a2_75253, Value(0.02), 0)) {
continue;
}
(void)({ Value t171326 = get(K_75245, NM(110), SITE(111948)); ({ const double t171325 = (num(g_75254) * num(a2_75253)); set(t171326, NM(163), Value(t171325), SITE(111949)); t171325; }); });
(void)({ const Value t171327 = K_75245; ({ const Value t171328[] = {({ Value t171329 = get(q2_75246, NM(64), SITE(111950)); add(t171329, Value((dir_75251 * num(u_75252)))); }), Value((num(({ Value t171331 = get(q2_75246, NM(88), SITE(111951)); add(t171331, Value((0.5 * num(({ const Value t171330[] = {Value(s2_75250), Value(4.0)}; call(G.hash_29, undefined, t171330, uint32_t(2)); }))))); })) - 0.2)), ({ Obj* t171332 = object(4); copyInto(t171332, ({ const Value t171333 = K_75245; ({ const Value t171334[] = {Value(s2_75250)}; invoke(t171333, NM(330), SITE(111952), t171334, uint32_t(1)); }); })); t171332->put(NM(96), Value(dir_75251)); t171332->put(NM(93), ({ const Value t171335[] = {u_75252}; call(G.step3_2952, undefined, t171335, uint32_t(1)); })); t171332->put(NM(10), element(listed({({ 0.0; undefined; }), TX(62), ({ 0.0; undefined; }), TX(614)}), double(i32(s2_75250) & i32(3.0)))); Value{t171332}; })}; invoke(t171327, NM(107), SITE(111953), t171328, uint32_t(3)); }); });
(void)({ const Value t171336 = g_75254; set(get(K_75245, NM(110), SITE(111954)), NM(163), t171336, SITE(111955)); t171336; });
}
} }
return undefined;
}
// postbox 95365
Value w12445(const Call& c) { Globals& G = *now_; (void)c;     Value K_75333 = c[0]; Value q2_75334 = c[1]; Value T4_75335 = c[2]; 
Value P14_75336 = ({ const Value t171599[] = {K_75333, T4_75335}; call(G.at7_2947, undefined, t171599, uint32_t(2)); }); Value f3_75337 = ({ const Value t171600[] = {K_75333}; call(G.near6_2076, undefined, t171600, uint32_t(1)); }); Value old3_75338 = ({ const bool t171607 = less(({ const Value t171601 = T4_75335; ({ const Value t171602[] = {Value(1.0)}; invoke(t171601, NM(108), SITE(112110), t171602, uint32_t(1)); }); }), Value(0.4), 0); t171607 ? Value(t171607) : ({ const Value t171603 = listed({TX(1324), TX(145), TX(2277)}); ({ const Value t171604[] = {get(get(({ const Value t171605 = get(K_75333, NM(101), SITE(112111)); ({ const Value t171606[] = {get(q2_75334, NM(64), SITE(112112))}; invoke(t171605, NM(66), SITE(112113), t171606, uint32_t(1)); }); }), NM(69), SITE(112114)), NM(70), SITE(112115))}; invoke(t171603, NM(249), SITE(112116), t171604, uint32_t(1)); }); }); });
(void)({ const Value t171608 = T4_75335; ({ const Value t171609[] = {get(T4_75335, NM(0), SITE(112117)), get(T4_75335, NM(33), SITE(112118)), Value(0.4)}; invoke(t171608, NM(289), SITE(112119), t171609, uint32_t(3)); }); });
if (truthy(old3_75338)) {
{
(void)({ const Value t171610 = P14_75336; ({ const Value t171611[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.16), ({ const Value t171612[] = {listed({Value(70.0), Value(40.0), Value(38.0)})}; call(f3_75337, undefined, t171612, uint32_t(1)); })}; invoke(t171610, NM(212), SITE(112120), t171611, uint32_t(5)); }); });
(void)({ const Value t171613 = P14_75336; ({ const Value t171614[] = {Value((-0.2)), Value(0.16), Value(0.4), Value(1.0), ({ const Value t171615[] = {listed({Value(206.0), Value(48.0), Value(42.0)})}; call(f3_75337, undefined, t171615, uint32_t(1)); })}; invoke(t171613, NM(212), SITE(112121), t171614, uint32_t(5)); }); });
(void)({ const Value t171616 = P14_75336; ({ const Value t171617[] = {listed({listed({Value((-0.27)), Value(1.14)}), listed({Value((-0.24)), Value(1.4), Value(0.0), Value(1.44)}), listed({Value(0.24), Value(1.4), Value(0.27), Value(1.14)})}), ({ const Value t171618[] = {listed({Value(206.0), Value(48.0), Value(42.0)})}; call(f3_75337, undefined, t171618, uint32_t(1)); })}; invoke(t171616, NM(461), SITE(112122), t171617, uint32_t(2)); }); });
(void)({ const Value t171619 = P14_75336; ({ const Value t171620[] = {Value((-0.12)), Value(0.96), Value(0.24), Value(0.05), ({ const Value t171621[] = {listed({Value(40.0), Value(20.0), Value(20.0)})}; call(f3_75337, undefined, t171621, uint32_t(1)); }), Value(false)}; invoke(t171619, NM(212), SITE(112123), t171620, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t171622 = P14_75336; ({ const Value t171623[] = {Value((-0.08)), Value(0.0), Value(0.16), Value(0.6), ({ const Value t171624[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(f3_75337, undefined, t171624, uint32_t(1)); })}; invoke(t171622, NM(212), SITE(112124), t171623, uint32_t(5)); }); });
(void)({ const Value t171625 = P14_75336; ({ const Value t171626[] = {Value((-0.28)), Value(0.6), Value(0.56), Value(0.74), ({ const Value t171627[] = {listed({Value(214.0), Value(48.0), Value(42.0)})}; call(f3_75337, undefined, t171627, uint32_t(1)); })}; invoke(t171625, NM(212), SITE(112125), t171626, uint32_t(5)); }); });
(void)({ const Value t171628 = P14_75336; ({ const Value t171629[] = {Value((-0.2)), Value(1.12), Value(0.4), Value(0.06), ({ const Value t171630[] = {listed({Value(40.0), Value(20.0), Value(20.0)})}; call(f3_75337, undefined, t171630, uint32_t(1)); }), Value(false)}; invoke(t171628, NM(212), SITE(112126), t171629, uint32_t(6)); }); });
}
}
(void)({ const Value t171631 = P14_75336; ({ const Value t171632[] = {listed({listed({listed({Value((-0.08)), Value(0.84)}), listed({Value(0.08), Value(0.84)})}), listed({listed({Value((-0.08)), Value(0.78)}), listed({Value(0.08), Value(0.78)})}), listed({listed({Value(0.0), Value(0.78)}), listed({Value(0.0), Value(0.68)})})}), ({ const Value t171633[] = {listed({Value(244.0), Value(240.0), Value(232.0)})}; call(f3_75337, undefined, t171633, uint32_t(1)); }), Value(1.0)}; invoke(t171631, NM(213), SITE(112127), t171632, uint32_t(3)); }); });
return undefined;
}
// shop 96008
Value w12510(const Call& c) { Globals& G = *now_; (void)c;     Value K_75745 = c[0]; Value i_75746 = c[1]; Value B12_75747 = c[2]; Value T4_75748 = c[3]; 
Value P14_75749 = ({ const Value t172754[] = {K_75745, ({ const Value t172755 = B12_75747; ({ const Value t172756[] = {Value(0.0)}; invoke(t172755, NM(90), SITE(112755), t172756, uint32_t(1)); }); }), ({ const Value t172757 = B12_75747; ({ const Value t172758[] = {Value(0.0)}; invoke(t172757, NM(207), SITE(112756), t172758, uint32_t(1)); }); }), get(B12_75747, NM(200), SITE(112757)), get(T4_75748, NM(205), SITE(112758))}; call(G.pen6_2793, undefined, t172754, uint32_t(5)); }); Value acc_75752 = get(T4_75748, NM(848), SITE(112759)); const Value t172759 = K_75745; needObject(t172759); Value c2_75753 = get(t172759, NM(110), SITE(112760)); Value L3_75754 = get(t172759, NM(154), SITE(112761));
(void)({ const double t172760 = 1.0; set(c2_75753, NM(144), Value(t172760), SITE(112762)); t172760; });
(void)({ const Value t172761 = P14_75749; ({ const Value t172762[] = {Value((-6.6)), Value(0.0), Value(12.4), Value(3.5), f12512(listed({Value(228.0), Value(228.0), Value(222.0)}), K_75745, T4_75748)}; invoke(t172761, NM(212), SITE(112763), t172762, uint32_t(5)); }); });
(void)({ const Value t172763 = P14_75749; ({ const Value t172764[] = {Value((-6.6)), Value(2.94), Value(12.4), Value(0.62), f12512(acc_75752, K_75745, T4_75748)}; invoke(t172763, NM(212), SITE(112764), t172764, uint32_t(5)); }); });
(void)({ const Value t172765 = P14_75749; ({ const Value t172766[] = {({ Value t172767 = listed({TX(8427), TX(8428), TX(8429)}); element(t172767, Jmod(num(get(i_75746, NM(86), SITE(112765))), 3.0)); }), Value((-2.6)), Value(3.08), Value(0.4), ({ const Value t172768 = K_75745; ({ const Value t172769[] = {G.WHITE23_2782, Value(0.96)}; invoke(t172768, NM(198), SITE(112766), t172769, uint32_t(2)); }); })}; invoke(t172765, NM(60), SITE(112767), t172766, uint32_t(5)); }); });
(void)({ const Value t172770 = P14_75749; ({ const Value t172771[] = {({ const Value t172773 = ({ const Value t172772 = get(i_75746, NM(18), SITE(112768)); truthy(t172772) ? t172772 : TX(26); }); invoke(t172773, NM(1543), SITE(112769), nullptr, uint32_t(0)); }), Value(2.4), Value(3.1), Value(0.34), ({ const Value t172774 = K_75745; ({ const Value t172775[] = {G.WHITE23_2782, Value(0.92)}; invoke(t172774, NM(198), SITE(112770), t172775, uint32_t(2)); }); })}; invoke(t172770, NM(60), SITE(112771), t172771, uint32_t(5)); }); });
(void)({ const Value t172776 = T4_75748; ({ const Value t172777[] = {B12_75747}; invoke(t172776, NM(398), SITE(112772), t172777, uint32_t(1)); }); });
(void)({ const Value t172778 = P14_75749; ({ const Value t172779[] = {Value(5.8), Value(0.0), Value(6.6), Value(4.0), f12512(listed({Value(214.0), Value(216.0), Value(212.0)}), K_75745, T4_75748)}; invoke(t172778, NM(212), SITE(112773), t172779, uint32_t(5)); }); });
(void)({ const Value t172780 = P14_75749; ({ const Value t172781[] = {Value(6.4), Value(0.0), Value(5.4), Value(3.1), f12512(listed({Value(92.0), Value(98.0), Value(104.0)}), K_75745, T4_75748)}; invoke(t172780, NM(212), SITE(112774), t172781, uint32_t(5)); }); });
(void)({ const Value t172782 = P14_75749; ({ const Value t172783[] = {Value(6.4), Value(3.2), Value(5.4), Value(0.56), f12512(listed({Value(42.0), Value(110.0), Value(178.0)}), K_75745, T4_75748)}; invoke(t172782, NM(212), SITE(112775), t172783, uint32_t(5)); }); });
(void)({ const Value t172784 = P14_75749; ({ const Value t172785[] = {TX(8430), Value(9.1), Value(3.3), Value(0.42), ({ const Value t172786 = K_75745; ({ const Value t172787[] = {G.WHITE23_2782, Value(0.95)}; invoke(t172786, NM(198), SITE(112776), t172787, uint32_t(2)); }); })}; invoke(t172784, NM(60), SITE(112777), t172785, uint32_t(5)); }); });
for (Walk t172788(listed({Value(7.0), Value(11.0)})); t172788.next();) { Value a2_75757 = t172788.now();
(void)({ const Value t172789 = P14_75749; ({ const Value t172790[] = {Value((num(a2_75757) - 0.3)), Value(0.2), Value(0.6), Value(2.5), f12512(({ Value t172791 = listed({listed({Value(60.0), Value(120.0), Value(190.0)}), listed({Value(206.0), Value(70.0), Value(60.0)})}); element(t172791, (truthy(double(i32(num(a2_75757)) & i32(1.0))) ? 0.0 : 1.0)); }), K_75745, T4_75748)}; invoke(t172789, NM(212), SITE(112778), t172790, uint32_t(5)); }); });
}
(void)({ const Value t172792 = P14_75749; ({ const Value t172793[] = {({ const Value t172794 = global(NM(136), SITE(112779)); ({ const Value t172795[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w12513, "", 2, {K_75745}, 2))}; invoke(t172794, NM(80), SITE(112780), t172795, uint32_t(2)); }); }), f12512(listed({Value(230.0), Value(236.0), Value(240.0)}), K_75745, T4_75748), Value(0.8)}; invoke(t172792, NM(213), SITE(112781), t172793, uint32_t(3)); }); });
(void)f3370(K_75745, P14_75749, Value((-8.0)), get(i_75746, NM(86), SITE(112782)), MISSING);
(void)f3370(K_75745, P14_75749, Value((-9.15)), add(get(i_75746, NM(86), SITE(112783)), Value(1.0)), MISSING);
{ double e_75760 = 0.0;
for (; (e_75760 < 3.0); (e_75760 = (e_75760 + 1.0))) {
{
(void)({ const Value t172797 = P14_75749; ({ const Value t172798[] = {Value(12.8), Value((e_75760 * 0.3)), Value(0.9), Value(0.28), f12512(listed({Value(44.0), Value(46.0), Value(48.0)}), K_75745, T4_75748)}; invoke(t172797, NM(212), SITE(112784), t172798, uint32_t(5)); }); });
}
} }
(void)({ const Value t172799 = P14_75749; ({ const Value t172800[] = {Value(14.2), Value(0.0), Value(0.7), Value(1.3), f12512(listed({Value(44.0), Value(104.0), Value(180.0)}), K_75745, T4_75748)}; invoke(t172799, NM(212), SITE(112785), t172800, uint32_t(5)); }); });
(void)({ const Value t172801 = P14_75749; ({ const Value t172802[] = {TX(8431), Value(14.55), Value(0.7), Value(0.28), ({ const Value t172803 = K_75745; ({ const Value t172804[] = {G.WHITE23_2782, Value(0.95)}; invoke(t172803, NM(198), SITE(112786), t172804, uint32_t(2)); }); })}; invoke(t172801, NM(60), SITE(112787), t172802, uint32_t(5)); }); });
{ double e_75761 = 0.0;
for (; (e_75761 < 3.0); (e_75761 = (e_75761 + 1.0))) {
{
double a2_75762 = ((-11.0) - (e_75761 * 1.1));
(void)({ const Value t172806 = P14_75749; ({ const Value t172807[] = {listed({listed({listed({Value(a2_75762), Value(0.0)}), listed({Value(a2_75762), Value(2.7)})})}), f12512(listed({Value(190.0), Value(194.0), Value(196.0)}), K_75745, T4_75748), Value(1.2)}; invoke(t172806, NM(213), SITE(112788), t172807, uint32_t(3)); }); });
double sw_75763 = (0.06 * std::sin(({ double t172808 = (num(get(K_75745, NM(105), SITE(112789))) * 2.0); (t172808 + e_75761); })));
(void)({ const Value t172809 = P14_75749; ({ const Value t172810[] = {listed({listed({Value(a2_75762), Value(2.65)}), listed({Value(((a2_75762 + 0.56) + sw_75763)), Value(2.62)}), listed({Value(((a2_75762 + 0.56) + (sw_75763 * 1.6))), Value(0.7)}), listed({Value(a2_75762), Value(0.74)})}), f12512((truthy(double(i32(e_75761) & i32(1.0))) ? listed({Value(240.0), Value(240.0), Value(236.0)}) : acc_75752), K_75745, T4_75748)}; invoke(t172809, NM(211), SITE(112790), t172810, uint32_t(2)); }); });
(void)({ const Value t172811 = P14_75749; ({ const Value t172812[] = {TX(8432), Value((a2_75762 + 0.28)), Value(1.9), Value(0.34), f12512((truthy(double(i32(e_75761) & i32(1.0))) ? acc_75752 : listed({Value(240.0), Value(240.0), Value(236.0)})), K_75745, T4_75748)}; invoke(t172811, NM(60), SITE(112791), t172812, uint32_t(5)); }); });
(void)({ const Value t172813 = P14_75749; ({ const Value t172814[] = {TX(8433), Value((a2_75762 + 0.28)), Value(1.4), Value(0.34), f12512((truthy(double(i32(e_75761) & i32(1.0))) ? acc_75752 : listed({Value(240.0), Value(240.0), Value(236.0)})), K_75745, T4_75748)}; invoke(t172813, NM(60), SITE(112792), t172814, uint32_t(5)); }); });
}
} }
if (less(({ const Value t172815[] = {K_75745}; call(G.eve3_2802, undefined, t172815, uint32_t(1)); }), Value(0.01), 1)) {
(void)({ const Value t172816[] = {K_75745, P14_75749, listed({listed({listed({Value((-6.6)), Value(3.6)}), listed({Value(5.8), Value(3.6)})})}), acc_75752, Value(1.2)}; call(G.tube4_2081, undefined, t172816, uint32_t(5)); });
}
return undefined;
}
// mat5 96058
Value f12517(Value q2_75790, Value K_75781, Value T4_75784) { 
return ({ const Value t172907 = K_75781; ({ const Value t172908[] = {({ const Value t172909 = T4_75784; ({ const Value t172910[] = {q2_75790}; invoke(t172909, NM(614), SITE(112846), t172910, uint32_t(1)); }); })}; invoke(t172907, NM(198), SITE(112847), t172908, uint32_t(1)); }); });
}
// function 96281
Value w12536(const Call& c) { (void)c;   const Value a2_75821 = c.fn->held_()[0]; const Value b_75822 = c.fn->held_()[1]; const Value f3_75823 = c.fn->held_()[2];  Value e_75824 = c[0]; 
Value d_75825 = ({ const Value t172936 = ({ const Value t172935 = get(e_75824, NM(231), SITE(112871)); !t172935.none() ? t172935 : get(e_75824, NM(308), SITE(112872)); }); !t172936.none() ? t172936 : Value(0.0); });
return ({ const bool t172938 = (less(a2_75821, b_75822, 2) ? (less(d_75825, a2_75821, 3) && less(d_75825, b_75822, 2)) : (less(d_75825, a2_75821, 3) || less(d_75825, b_75822, 2))); !t172938 ? Value(t172938) : ({ const Value t172937[] = {e_75824}; call(f3_75823, undefined, t172937, uint32_t(1)); }); });
}
// city3 96297
Value w12541(const Call& c) { Globals& G = *now_; (void)c;     Value X_75849 = c[0]; Value z_75850 = c[1]; Value base9_75851 = c[2]; Value k_75852 = c[3]; Value sd_75853 = c[4]; 
return Value(({ double t172956 = (num(base9_75851) - 0.5); (t172956 + (less(z_75850, Value(9000.0), 1) ? (260.0 * num(({ const Value t172955[] = {sd_75853, add(k_75852, Value(100.0)), X_75849, Value((num(z_75850) * 0.3))}; call(G.ribs2_2997, undefined, t172955, uint32_t(4)); }))) : 0.0)); }));
}
// species 96796
Value w12567(const Call& c) { (void)c;     Value r_75947 = c[0]; 
return (less(r_75947, Value(0.4), 0) ? listed({TX(2278), Value(5.0), Value(9.0)}) : (less(r_75947, Value(0.66), 0) ? listed({TX(2298), Value(5.0), Value(9.0)}) : (less(r_75947, Value(0.84), 0) ? listed({TX(2239), Value(6.0), Value(11.0)}) : listed({TX(8271), Value(8.0), Value(13.0)}))));
}
// sheet 97307
Value w12591(const Call& c) { (void)c;     Value w_76024 = c[0]; Value h4_76025 = c[1]; 
Value k_76026 = ({ const Value t173265 = global(NM(31), SITE(113035)); ({ const Value t173266[] = {TX(310)}; invoke(t173265, NM(604), SITE(113036), t173266, uint32_t(1)); }); });
(void)({ const Value t173267 = w_76024; set(k_76026, NM(51), t173267, SITE(113037)); t173267; });
(void)({ const Value t173268 = h4_76025; set(k_76026, NM(344), t173268, SITE(113038)); t173268; });
return ({ const Value t173269 = k_76026; ({ const Value t173270[] = {TX(311), made(SHAPE(285), {Value(true)})}; invoke(t173269, NM(605), SITE(113039), t173270, uint32_t(2)); }); });
}
// near 98101
Value w12644(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_76228 = c[0]; Value b_76229 = c[1]; 
Value out9_76230 = Value(array());
for (Walk t173618(({ const Value t173619 = get(get(self, NM(110), SITE(113352)), NM(30), SITE(113353)); ({ const Value t173620[] = {Value((num(a2_76228) - G.REACH4_3079)), add(b_76229, Value(G.REACH4_3079)), TX(165)}; invoke(t173619, NM(73), SITE(113354), t173620, uint32_t(3)); }); })); t173618.next();) { Value i_76231 = t173618.now();
{
if (!truthy(({ const Value t173621[] = {i_76231}; call(G.isTrain_237, undefined, t173621, uint32_t(1)); }))) {
continue;
}
Value g_76232 = ({ const Value t173622 = get(get(self, NM(110), SITE(113355)), NM(2970), SITE(113356)); ({ const Value t173623[] = {i_76231, Value(4.6)}; invoke(t173622, NM(1472), SITE(113357), t173623, uint32_t(2)); }); });
if (((!truthy(({ const Value t173624[] = {g_76232}; call(G.isTrain_237, undefined, t173624, uint32_t(1)); })) || less(a2_76228, add(({ Value t173626 = get(g_76232, NM(64), SITE(113358)); add(t173626, get(({ Value t173625 = G.LINES_3077; element(t173625, get(g_76232, NM(149), SITE(113359))); }), NM(321), SITE(113360))); }), Value(80.0)), 1)) || less(b_76229, Value((({ Value t173628 = get(g_76232, NM(64), SITE(113361)); (num(t173628) - num(get(({ Value t173627 = G.LINES_3077; element(t173627, get(g_76232, NM(149), SITE(113362))); }), NM(321), SITE(113363)))); }) - 80.0)), 0))) {
continue;
}
(void)({ const Value t173629 = out9_76230; ({ const Value t173630[] = {({ const Value t173631 = self; ({ const Value t173632[] = {g_76232}; invoke(t173631, NM(204), SITE(113364), t173632, uint32_t(1)); }); })}; invoke(t173629, NM(5), SITE(113365), t173630, uint32_t(1)); }); });
}
}
return out9_76230;
}
// function 99146
Value w12710(const Call& c) { Globals& G = *now_; (void)c;     Value a2_76617 = c[0]; Value q2_76618 = c[1]; 
return add(add(a2_76617, ({ const Value t174127 = element(G.NARROW_3144, q2_76618); !t174127.none() ? t174127 : Value(4.0); })), Value(1.4));
}
// up 100143
Value w12827(const Call& c) { (void)c;     Value X_77436 = c[0]; 
return (less(X_77436, Value(170.0), 0) ? TX(8475) : TX(2387));
}
// function 100631
Value w12854(const Call& c) { (void)c;   const Value K_77540 = c.fn->held_()[0];  Value a2_77595 = c[0]; 
return ({ const Value t176542 = K_77540; ({ const Value t176543[] = {a2_77595, Value(5.0), Value(3.0), Value(2.0)}; invoke(t176542, NM(2997), SITE(114867), t176543, uint32_t(4)); }); });
}
// hands 101048
Value w12871(const Call& c) { Globals& G = *now_; (void)c;     Value hour_77687 = c[0]; 
double min12_77688 = std::floor(((num(add(hour_77687, Value(G.FAST_3156))) * 60.0) + 0.000001)); double h4_77689 = ((Jmod((Jmod((min12_77688 / 720.0), 1.0) + 1.0), 1.0) * 2.0) * M_PI); double m3_77690 = ((Jmod((Jmod((min12_77688 / 60.0), 1.0) + 1.0), 1.0) * 2.0) * M_PI);
return listed({f12872(h4_77689, 0.52, 0.085), f12872(m3_77690, 0.84, 0.055)});
}
// one8 101049
Value f12872(double a2_77692, double l_77693, double w_77694) { 
double s2_77695 = std::sin(a2_77692); double c2_77696 = std::cos(a2_77692);
return ({ const Value t176850 = listed({listed({Value((-0.16)), Value((-w_77694))}), listed({Value((-0.16)), Value(w_77694)}), listed({Value(l_77693), Value((w_77694 * 0.6))}), listed({Value(l_77693), Value(((-w_77694) * 0.6))})}); ({ const Value t176851[] = {Value(function(w12873, "", 1, {Value(s2_77695), Value(c2_77696)}, 2))}; invoke(t176850, NM(41), SITE(115047), t176851, uint32_t(1)); }); });
}
// ground4 101949
Value f12928(Value p_77922, Value side7_77923, Value d_77924, Value sc_77900, Value D9_77902) { Globals& G = *now_; 

double j_77926 = 0.0;
while ((({ double t177382 = j_77926; (t177382 < (num(lengthOf(D9_77902, SITE(115420))) - 2.0)); }) && less(element(D9_77902, (j_77926 + 1.0)), d_77924, 0))) {
(j_77926 = (j_77926 + 1.0));
}
Value a2_77927 = f12929(element(D9_77902, j_77926), p_77922, side7_77923, sc_77900); Value b_77928 = f12929(element(D9_77902, (j_77926 + 1.0)), p_77922, side7_77923, sc_77900);
return ({ const Value t177383[] = {a2_77927, b_77928, ({ const Value t177384[] = {Value(({ double t177386 = (num(d_77924) - num(element(D9_77902, j_77926))); (t177386 / ({ Value t177385 = element(D9_77902, (j_77926 + 1.0)); (num(t177385) - num(element(D9_77902, j_77926))); })); }))}; call(G.clamp_25, undefined, t177384, uint32_t(1)); })}; call(G.mix_26, undefined, t177383, uint32_t(3)); });
}
// W8 102175
Value f12965(Value f3_78119, Value v_78120, Value S03_78100) { 
return listed({Value((num(({ double t177638 = Jmod(num(S03_78100), 4000.0); add(Value(t177638), get(f3_78119, NM(64), SITE(115679))); })) - num(S03_78100))), v_78120});
}
Value w12965(const Call& c) { (void)c; const Value S03_78100 = c.fn->held_()[0]; return Value(f12965(c[0], c[1], S03_78100)); }
// function 102586
Value w13079(const Call& c) { (void)c;   Box* s2_78712 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_78714 = c[0]; 
return Value((({ Value t178472 = s2_78712->v; less(t178472, Value((num(get(e_78714, NM(75), SITE(116055))) - 2.0)), 1); }) && ({ Value t178473 = s2_78712->v; less(t178473, add(get(e_78714, NM(76), SITE(116056)), Value(2.0)), 0); })));
}
// function 102623
Value w13090(const Call& c) { (void)c;   const Value o_78745 = c.fn->held_()[0]; const Value e_78754 = c.fn->held_()[1];  Value f3_78759 = c[0]; 
return add(({ const Value t178549[] = {f3_78759}; call(o_78745, undefined, t178549, uint32_t(1)); }), e_78754);
}
// tram 102690
Value w13127(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_78886 = c[0]; Value h4_78887 = c[1]; Value Q_78888 = c[2]; Value l_78889 = c[3]; const Value t178674 = c[4]; needObject(t178674); Value z_78890 = get(t178674, NM(88), SITE(116205)); 
if (less(get(Q_78888, NM(91), SITE(116206)), Value(0.0), 1)) {
return undefined;
}
const Value t178675 = k_78886; needObject(t178675); Value band5_78891 = get(t178675, NM(542), SITE(116207)); Value fine_78892 = get(t178675, NM(813), SITE(116208)); Value m3_78893 = ({ const Value t178676 = l_78889; ({ const Value t178677[] = {Value(function(w13128, "", 1, {h4_78887}, 2))}; invoke(t178676, NM(4), SITE(116209), t178677, uint32_t(1)); }); });
if (less(lengthOf(m3_78893, SITE(116210)), Value(2.0), 0)) {
return undefined;
}
for (Walk t178678(listed({Value((-G.TRACK2_3227)), Value(G.TRACK2_3227)})); t178678.next();) { Value e_78895 = t178678.now();
{
Value o_78896 = Value(function(w13129, "o", 1, {Q_78888, z_78890, e_78895, self}, 2));
if (!truthy(fine_78892)) {
{
(void)({ const Value t178679[] = {m3_78893, Value(function(w13130, "", 1, {o_78896}, 2)), Value(0.14), Value(function(w13131, "", 1, {o_78896}, 2)), Value(0.14), listed({Value(116.0), Value(116.0), Value(114.0)}), get(self, NM(3021), SITE(116211))}; call(band5_78891, undefined, t178679, uint32_t(7)); });
continue;
}
}
(void)({ const Value t178680[] = {m3_78893, Value(function(w13132, "", 1, {o_78896}, 2)), Value(0.13), Value(function(w13133, "", 1, {o_78896}, 2)), Value(0.13), listed({Value(112.0), Value(110.0), Value(106.0)}), get(self, NM(3021), SITE(116212))}; call(band5_78891, undefined, t178680, uint32_t(7)); });
for (Walk t178681(listed({Value((-0.72)), Value(0.72)})); t178681.next();) { Value x_78902 = t178681.now();
(void)({ const Value t178682[] = {m3_78893, Value(function(w13134, "", 1, {o_78896, x_78902}, 2)), Value(0.15), Value(function(w13135, "", 1, {o_78896, x_78902}, 2)), Value(0.15), listed({Value(178.0), Value(186.0), Value(190.0)}), get(self, NM(3021), SITE(116213))}; call(band5_78891, undefined, t178682, uint32_t(7)); });
}
}
}
return undefined;
}
// function 102700
Value w13132(const Call& c) { (void)c;   const Value o_78896 = c.fn->held_()[0];  Value f3_78900 = c[0]; 
return Value((num(({ const Value t178687[] = {f3_78900}; call(o_78896, undefined, t178687, uint32_t(1)); })) - 1.15));
}
// free 102850
Value w13163(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_79076 = c.fn->held_()[0];   
return ({ const Value t178917 = get(self, NM(286), SITE(116407)); ({ const Value t178918[] = {t_79076}; invoke(t178917, NM(910), SITE(116408), t178918, uint32_t(1)); }); });
}
// P14 103135
Value f13202(Value f3_79278, Value o_79279, Value u_79280, Value out9_79265) { 
return listed({({ Value t179298 = get(f3_79278, NM(0), SITE(116819)); add(t179298, Value((num(get(f3_79278, NM(110), SITE(116820))) * num(o_79279)))); }), add(Value(({ Value t179299 = get(f3_79278, NM(186), SITE(116821)); (num(t179299) - num(get(out9_79265, NM(33), SITE(116822)))); })), u_79280), ({ Value t179300 = get(f3_79278, NM(88), SITE(116823)); add(t179300, Value((num(get(f3_79278, NM(97), SITE(116824))) * num(o_79279)))); })});
}
// function 103691
Value w13242(const Call& c) { (void)c;   const Value k_79459 = c.fn->held_()[0];  Value v_79460 = c[0]; 
return Value((num(v_79460) * num(k_79459)));
}
// clocks 104383
Value w13264(const Call& c) { Globals& G = *now_; (void)c;      
return G.clocks_6307;
}
// step 105139
Value w13312(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_79660 = c[0]; Value t180031 = c[1]; if (t180031.undef()) t180031 = Value(object()); const Value t180032 = t180031; needObject(t180032); Value t180033 = get(t180032, NM(1731), SITE(117255)); if (t180033.undef()) t180033 = Value(0.0); Value phase2_79661 = t180033; Value t180034 = get(t180032, NM(1730), SITE(117256)); if (t180034.undef()) t180034 = Value(0.0); Value pos_79662 = t180034; Value t180035 = get(t180032, NM(150), SITE(117257)); if (t180035.undef()) t180035 = Value(0.0); Value v_79663 = t180035; Value hour_79664 = get(t180032, NM(82), SITE(117258)); Value t180036 = get(t180032, NM(770), SITE(117259)); if (t180036.undef()) t180036 = Value(true); Value live3_79665 = t180036; Value t180037 = get(t180032, NM(1677), SITE(117260)); if (t180037.undef()) t180037 = Value(200.0); Value finish2_79666 = t180037; 
if (!truthy(get(self, NM(1733), SITE(117261)))) {
return undefined;
}
(void)({ const Value t180038 = self; const Value t180040 = get(t180038, NM(104), SITE(117262)); const Value t180041 = add(t180040, dt_79660); set(t180038, NM(104), t180041, SITE(117263)); t180041; });
(void)({ const Value t180042 = hour_79664; set(self, NM(82), t180042, SITE(117264)); t180042; });
(void)({ const Value t180043 = finish2_79666; set(self, NM(255), t180043, SITE(117265)); t180043; });
if (less(phase2_79661, Value(2.0), 3)) {
{
(void)({ const bool t180044 = true; set(self, NM(1851), Value(t180044), SITE(117266)); t180044; });
(void)({ const bool t180045 = true; set(self, NM(2081), Value(t180045), SITE(117267)); t180045; });
}
} else {
if (truthy(({ const bool t180046 = equal(phase2_79661, Value(0.0)); !t180046 ? Value(t180046) : get(self, NM(2081), SITE(117268)); }))) {
{
(void)({ const bool t180047 = false; set(self, NM(2081), Value(t180047), SITE(117269)); t180047; });
(void)({ const bool t180048 = false; set(self, NM(1851), Value(t180048), SITE(117270)); t180048; });
(void)({ const Value t180049 = get(self, NM(104), SITE(117271)); set(self, NM(1120), t180049, SITE(117272)); t180049; });
}
}
}
if (truthy(({ const Value t180054 = ({ const Value t180051 = ({ const Value t180050 = live3_79665; !truthy(t180050) ? t180050 : Value(equal(phase2_79661, Value(0.0))); }); !truthy(t180051) ? t180051 : Value(!truthy(get(self, NM(1851), SITE(117273)))); }); !truthy(t180054) ? t180054 : Value((({ Value t180053 = get(self, NM(104), SITE(117274)); (num(t180053) - num(({ const Value t180052 = get(self, NM(1120), SITE(117275)); truthy(t180052) ? t180052 : Value(0.0); }))); }) > 0.25)); }))) {
{
(void)({ const bool t180055 = true; set(self, NM(1851), Value(t180055), SITE(117276)); t180055; });
if ((equal(get(self, NM(97), SITE(117277)), Value(0.0)) || less(({ const Value t180056[] = {get(self, NM(86), SITE(117278)), Value(72.0), get(self, NM(97), SITE(117279)), Value(Jround(num(get(self, NM(104), SITE(117280)))))}; call(G.hash_29, undefined, t180056, uint32_t(4)); }), Value(0.55), 0))) {
(void)({ const Value t180057 = self; invoke(t180057, NM(900), SITE(117281), nullptr, uint32_t(0)); });
}
}
}
Value A3_79667 = get(self, NM(1927), SITE(117282));
(void)({ const bool t180058 = false; set(self, NM(905), Value(t180058), SITE(117283)); t180058; });
if (truthy(A3_79667)) {
{
(void)({ const Value t180059 = A3_79667; const Value t180061 = get(t180059, NM(104), SITE(117284)); const Value t180062 = add(t180061, Value((num(dt_79660) * 1.0))); set(t180059, NM(104), t180062, SITE(117285)); t180062; });
if ((less(get(A3_79667, NM(104), SITE(117286)), Value(4.0), 1) || less(phase2_79661, Value(1.0), 3))) {
(void)({ const double t180064 = Jmin(1.0, num(({ Value t180063 = get(A3_79667, NM(1004), SITE(117287)); add(t180063, Value((num(dt_79660) * 1.5))); }))); set(A3_79667, NM(1004), Value(t180064), SITE(117288)); t180064; });
}
bool left_79668 = false;
for (Walk t180065(get(A3_79667, NM(891), SITE(117289))); t180065.next();) { Value q2_79669 = t180065.now();
{
(void)({ const Value t180067 = q2_79669; Value t180066 = get(t180067, NM(200), SITE(117290)); if (t180066.none()) { t180066 = Value(0.0); set(t180067, NM(200), t180066, SITE(117291)); } t180066; });
if (!equal(get(A3_79667, NM(1255), SITE(117292)), Value(1.0))) {
(void)({ const double t180068 = 0.0; set(q2_79669, NM(200), Value(t180068), SITE(117293)); t180068; });
}
}
}
(void)({ const double t180069 = 1.0; set(A3_79667, NM(1255), Value(t180069), SITE(117294)); t180069; });
for (Walk t180070(get(A3_79667, NM(891), SITE(117295))); t180070.next();) { Value q2_79670 = t180070.now();
{
if ((({ Value t180071 = get(A3_79667, NM(104), SITE(117296)); less(t180071, get(q2_79670, NM(837), SITE(117297)), 1); }) || less(phase2_79661, Value(1.0), 3))) {
(void)({ const Value t180072 = q2_79670; const Value t180074 = get(t180072, NM(200), SITE(117298)); const Value t180075 = add(t180074, Value(({ double t180077 = ({ double t180076 = (num(dt_79660) * num(get(q2_79670, NM(150), SITE(117299)))); (t180076 * (1.0 + (0.35 * num(get(A3_79667, NM(1004), SITE(117300)))))); }); (t180077 * (less(phase2_79661, Value(1.0), 3) ? 3.0 : 1.0)); }))); set(t180072, NM(200), t180075, SITE(117301)); t180075; });
}
Value o_79671 = ({ const Value t180078 = self; ({ const Value t180079[] = {q2_79670}; invoke(t180078, NM(459), SITE(117302), t180079, uint32_t(1)); }); });
if (less(o_79671, Value(G.WAY3_3325), 0)) {
(void)(left_79668 = true);
}
if (less(o_79671, Value((({ double t180080 = G.WAY3_3325; (t180080 - G.OUT3_3319); }) + 0.8)), 0)) {
{
if (!truthy(({ const Value t180085 = get(q2_79670, NM(3044), SITE(117303)); !truthy(t180085) ? t180085 : Value(({ double t180084 = ({ Value t180083 = ({ const Value t180081 = self; ({ const Value t180082[] = {q2_79670}; invoke(t180081, NM(1960), SITE(117304), t180082, uint32_t(1)); }); }); (num(t180083) * num(get(A3_79667, NM(80), SITE(117305)))); }); (t180084 < ((-(less(get(A3_79667, NM(80), SITE(117306)), Value(0.0), 1) ? (-G.EL_3316) : G.ER_3317)) - 0.4)); })); }))) {
(void)({ const bool t180086 = true; set(self, NM(905), Value(t180086), SITE(117307)); t180086; });
}
}
}
}
}
if (truthy(({ const Value t180090 = ({ const Value t180089 = ({ const Value t180088 = ({ const Value t180087 = get(self, NM(905), SITE(117308)); !truthy(t180087) ? t180087 : Value(equal(phase2_79661, Value(0.0))); }); !truthy(t180088) ? t180088 : Value(less(pos_79662, Value((-1.0)), 1)); }); !truthy(t180089) ? t180089 : Value((std::fabs(num(v_79663)) < 0.2)); }); !truthy(t180090) ? t180090 : Value(!truthy(get(A3_79667, NM(2295), SITE(117309)))); }))) {
{
(void)({ const double t180091 = 1.0; set(A3_79667, NM(2295), Value(t180091), SITE(117310)); t180091; });
(void)({ const Value t180092 = get(self, NM(1200), SITE(117311)); ({ const Value t180093[] = {TX(910)}; invoke(t180092, NM(5), SITE(117312), t180093, uint32_t(1)); }); });
}
}
if ((!truthy(get(self, NM(905), SITE(117313))) && !truthy(get(A3_79667, NM(835), SITE(117314))))) {
{
(void)({ const bool t180094 = true; set(A3_79667, NM(835), Value(t180094), SITE(117315)); t180094; });
if (truthy(get(A3_79667, NM(2295), SITE(117316)))) {
(void)({ const Value t180095 = get(self, NM(1200), SITE(117317)); ({ const Value t180096[] = {TX(1579)}; invoke(t180095, NM(5), SITE(117318), t180096, uint32_t(1)); }); });
}
}
}
if (!left_79668) {
{
(void)({ Value t180098 = get(self, NM(3043), SITE(117320)); Value t180099 = get(A3_79667, NM(18), SITE(117321)); ({ const double t180097 = (-num(get(A3_79667, NM(80), SITE(117319)))); put(t180098, t180099, Value(t180097)); t180097; }); });
(void)({ const Value t180100 = null; set(self, NM(1927), t180100, SITE(117322)); t180100; });
}
}
}
}
if (equal(get(self, NM(911), SITE(117323)), TX(185))) {
{
(void)({ const Value t180101 = self; const Value t180103 = get(t180101, NM(474), SITE(117324)); const double t180104 = (num(t180103) - num(dt_79660)); set(t180101, NM(474), Value(t180104), SITE(117325)); t180104; });
if (less(get(self, NM(474), SITE(117326)), Value((-7.0)), 0)) {
{
(void)({ const double t180106 = (26.0 + (30.0 * num(({ const Value t180105[] = {get(self, NM(86), SITE(117327)), Value(73.0), Value(Jround(num(get(self, NM(104), SITE(117328)))))}; call(G.hash_29, undefined, t180105, uint32_t(3)); })))); set(self, NM(474), Value(t180106), SITE(117329)); t180106; });
}
}
if ((less(get(self, NM(474), SITE(117330)), Value(0.0), 0) && !truthy(get(self, NM(2221), SITE(117331))))) {
{
(void)({ const double t180107 = 1.0; set(self, NM(2221), Value(t180107), SITE(117332)); t180107; });
(void)({ const Value t180108 = get(self, NM(1200), SITE(117333)); ({ const Value t180109[] = {TX(108)}; invoke(t180108, NM(5), SITE(117334), t180109, uint32_t(1)); }); });
}
}
if (less(get(self, NM(474), SITE(117335)), Value(0.0), 1)) {
(void)({ const double t180110 = 0.0; set(self, NM(2221), Value(t180110), SITE(117336)); t180110; });
}
double to_79672 = ((less(get(self, NM(474), SITE(117337)), Value(0.0), 0) && less(get(self, NM(474), SITE(117338)), Value((-5.0)), 1)) ? 1.0 : 0.0);
(void)({ const Value t180111 = self; const Value t180113 = get(t180111, NM(841), SITE(117339)); const Value t180114 = add(t180113, ({ const Value t180115[] = {Value((to_79672 - num(get(self, NM(841), SITE(117340))))), Value(((-num(dt_79660)) * 0.8)), Value((num(dt_79660) * 0.8))}; call(G.clamp_25, undefined, t180115, uint32_t(3)); })); set(t180111, NM(841), t180114, SITE(117341)); t180114; });
}
}
return undefined;
}
// levelAt 106357
Value w13350(const Call& c) { Globals& G = *now_; (void)c;     Value d_79776 = c[0]; 
return Value((less(d_79776, element(element(G.LEVELS2_3396, 1.0), 0.0), 1) ? 0.0 : (less(d_79776, element(element(G.LEVELS2_3396, 2.0), 0.0), 1) ? 1.0 : (less(d_79776, element(element(G.LEVELS2_3396, 3.0), 0.0), 1) ? 2.0 : 3.0))));
}
// under 106512
Value w13368(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_79834 = c[0]; Value z_79835 = c[1]; Value side7_79836 = c[2]; Value h4_79837 = c[3]; 
Value b_79838 = ({ const bool t180507 = less(z_79835, Value(60.0), 0); !t180507 ? Value(t180507) : ({ const Value t180506[] = {get(self, NM(30), SITE(117703)), X_79834}; call(G.at8_3115, undefined, t180506, uint32_t(2)); }); });
if (!truthy(b_79838)) {
return h4_79837;
}
Value H6_79839 = ({ const Value t180508 = get(self, NM(30), SITE(117704)); ({ const Value t180509[] = {X_79834}; invoke(t180508, NM(344), SITE(117705), t180509, uint32_t(1)); }); });
if (less(z_79835, Value(53.0), 0)) {
(void)(h4_79837 = Value(({ Value t180521 = ({ const Value t180510[] = {Value((num(H6_79839) - 0.06)), ({ Value t180517 = (less(side7_79836, Value(0.0), 0) ? ({ const Value t180511 = self; ({ const Value t180512[] = {X_79834, Value(53.0)}; invoke(t180511, NM(3054), SITE(117706), t180512, uint32_t(2)); }); }) : ({ const Value t180513 = self; ({ const Value t180514[] = {X_79834, Value(53.0)}; invoke(t180513, NM(3055), SITE(117707), t180514, uint32_t(2)); }); })); add(t180517, ({ const Value t180515 = get(self, NM(63), SITE(117708)); ({ const Value t180516[] = {X_79834, Value(53.0), side7_79836}; invoke(t180515, NM(278), SITE(117709), t180516, uint32_t(3)); }); })); }), ({ const Value t180518[] = {Value(((num(z_79835) - 45.0) / 8.0))}; call(G.clamp_25, undefined, t180518, uint32_t(1)); })}; call(G.mix_26, undefined, t180510, uint32_t(3)); }); (num(t180521) - num(({ const Value t180519 = get(self, NM(63), SITE(117710)); ({ const Value t180520[] = {X_79834, z_79835, side7_79836}; invoke(t180519, NM(278), SITE(117711), t180520, uint32_t(3)); }); }))); })));
}
return Value(({ Value t180523 = h4_79837; Jmin(num(t180523), (num(H6_79839) - ({ Value t180522 = get(self, NM(30), SITE(117712)); f3664(t180522, get(self, NM(63), SITE(117713)), X_79834, z_79835, side7_79836); }))); }));
}
// function 106674
Value w13408(const Call& c) { (void)c;     Value i_80040 = c[0]; 
return Value(equal(get(i_80040, NM(9), SITE(118252)), TX(165)));
}
// function 106806
Value w13430(const Call& c) { (void)c;   const double s0_80089 = num(c.fn->held_()[0]); const double S03_79983 = num(c.fn->held_()[1]); const Value C5_80084 = c.fn->held_()[2];  Value e_80138 = c[0]; 
return listed({Value((num(add(Value(s0_80089), get(e_80138, NM(64), SITE(118367)))) - S03_79983)), Value(({ Value t181221 = (truthy(get(C5_80084, NM(602), SITE(118370))) ? get(e_80138, NM(167), SITE(118368)) : get(e_80138, NM(88), SITE(118369))); (num(t181221) / num(get(C5_80084, NM(586), SITE(118371)))); }))});
}
// yard 106930
Value w13468(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_80243 = c[0]; Value s2_80244 = c[1]; Value e_80245 = c[2]; 
return Value(({ double t181328 = Jmax(0.0, (num(({ const Value t181326[] = {i_80243, s2_80244}; call(G.tar4_3189, undefined, t181326, uint32_t(2)); })) - num(e_80245))); (t181328 * (1.0 - num(({ const Value t181327[] = {Value(std::fabs((num(s2_80244) - num(get(i_80243, NM(64), SITE(118511)))))), add(get(G.STOP_554, NM(80), SITE(118512)), Value(26.0)), add(get(G.STOP_554, NM(80), SITE(118513)), Value(38.0))}; call(G.ease_28, undefined, t181327, uint32_t(3)); })))); }));
}
// plant 107168
Value w13517(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out9_80516 = c[0]; Value S03_80517 = c[1]; const Value t181841 = c[2]; needObject(t181841); Value tun_80518 = get(t181841, NM(1756), SITE(118872)); Value bri_80519 = get(t181841, NM(2739), SITE(118873)); Value town2_80520 = get(t181841, NM(79), SITE(118874)); Value stops2_80521 = get(t181841, NM(3018), SITE(118875)); 
Value w_80522 = get(self, NM(30), SITE(118876)); Value st4_80523 = get(self, NM(103), SITE(118877)); Value all6_80524 = ({ const Value t181843 = out9_80516; Value t181842 = get(t181843, NM(240), SITE(118878)); if (!truthy(t181842)) { t181842 = Value(array()); set(t181843, NM(240), t181842, SITE(118879)); } t181842; }); Value S110_80525 = add(S03_80517, Value(100.0)); Value Z6_80526 = listed({Value(53.0), Value(68.0), Value(95.0), Value(150.0), Value(260.0), Value(480.0)}); Value S37_80527 = listed({Value(9.0), Value(9.0), Value(8.0), Value(9.0), Value(11.0), Value(15.0)}); Value n0_80528 = listed({Value(11.0), Value(10.0), Value(9.0), Value(8.0), Value(7.0), Value(6.0)}); Value land_80529 = get(st4_80523, NM(63), SITE(118880));
if (!truthy(land_80529)) {
return undefined;
}
Value w2_80530 = get(st4_80523, NM(30), SITE(118881)); Value ch2_80531 = ({ const Value t181844 = w2_80530; ({ const Value t181845[] = {add(S03_80517, Value(50.0))}; invoke(t181844, NM(66), SITE(118882), t181845, uint32_t(1)); }); }); Value RGN_80533 = Value(function(w13519, "RGN", 1, {w_80522, self}, 2));
Value rl2_80534 = ({ const Value t181850 = ({ Value t181847; t181847 = ({ const Value t181848 = get(self, NM(1050), SITE(118883)); if (t181848.none()) goto L181846; ({ const Value t181849[] = {S03_80517, S110_80525}; invoke(t181848, NM(183), SITE(118884), t181849, uint32_t(2)); }); }); L181846: t181847; }); truthy(t181850) ? t181850 : Value(array()); });
for (Walk t181851(listed({Value((-1.0)), Value(1.0)})); t181851.next();) { Value side7_80541 = t181851.now();
{ double r_80542 = 0.0;
for (; (r_80542 < 5.0); (r_80542 = (r_80542 + 1.0))) {
{
Value n3_80543 = element(n0_80528, r_80542); Value z_80544 = element(Z6_80526, r_80542); Value slot_80545 = element(S37_80527, r_80542);
Value g_80546 = ({ const Value t181853 = st4_80523; ({ const Value t181854[] = {n3_80543, add(S03_80517, Value(50.0))}; invoke(t181853, NM(3066), SITE(118885), t181854, uint32_t(2)); }); });
if (!truthy(g_80546)) {
continue;
}
{ double i_80547 = std::ceil((num(S03_80517) / num(slot_80545)));
for (; less(Value((i_80547 * num(slot_80545))), S110_80525, 0); (i_80547 = (i_80547 + 1.0))) {
{ double e_80548 = 0.0;
for (; (e_80548 < 3.0); (e_80548 = (e_80548 + 1.0))) {
{
Value thick_80549 = ({ const Value t181857[] = {Value(((num(({ const Value t181858[] = {Value(f13518(i_80547, slot_80545))}; call(RGN_80533, undefined, t181858, uint32_t(1)); })) - 0.35) * 2.2))}; call(G.clamp_25, undefined, t181857, uint32_t(1)); }); bool more7_80550 = (e_80548 > 0.0);
if ((more7_80550 && less(({ const Value t181859[] = {get(w_80522, NM(86), SITE(118886)), Value(36.0), Value(i_80547), Value(({ double t181861 = ({ double t181860 = r_80542; (t181860 + (7.0 * e_80548)); }); (t181861 + (less(side7_80541, Value(0.0), 1) ? 50.0 : 0.0)); }))}; call(G.hash_29, undefined, t181859, uint32_t(4)); }), thick_80549, 1))) {
continue;
}
double X02_80551 = ((i_80547 + 0.3) * num(slot_80545)); double mir2_80552 = ((less(side7_80541, Value(0.0), 1) || more7_80550) ? ({ double t181863 = Jround(((num(({ Value t181862 = get(ch2_80531, NM(78), SITE(118887)); add(t181862, get(ch2_80531, NM(65), SITE(118888))); })) - X02_80551) / num(slot_80545))); (t181863 + (e_80548 * 97.0)); }) : i_80547);
Value o_80553 = ({ const Value t181864[] = {Value(mir2_80552)}; call(g_80546, undefined, t181864, uint32_t(1)); });
if (!truthy(o_80553)) {
continue;
}
Value X_80554 = ((less(side7_80541, Value(0.0), 1) || more7_80550) ? Value((X02_80551 + ({ double t181867 = (num(slot_80545) * 0.6); (t181867 * num(({ const Value t181865[] = {get(w_80522, NM(86), SITE(118889)), Value(33.0), Value(i_80547), Value(({ double t181866 = r_80542; (t181866 + (9.0 * e_80548)); }))}; call(G.hash_29, undefined, t181865, uint32_t(4)); }))); }))) : get(o_80553, NM(90), SITE(118890)));
if (truthy(({ const Value t181880 = ({ const Value t181876 = ({ const Value t181873 = ({ const bool t181870 = (less(X_80554, S03_80517, 0) || less(X_80554, S110_80525, 3)); t181870 ? Value(t181870) : ({ const Value t181868 = tun_80518; ({ const Value t181869[] = {Value(function(w13520, "", 1, {X_80554}, 2))}; invoke(t181868, NM(8), SITE(118891), t181869, uint32_t(1)); }); }); }); truthy(t181873) ? t181873 : ({ const Value t181871 = bri_80519; ({ const Value t181872[] = {Value(function(w13521, "", 1, {X_80554, z_80544}, 2))}; invoke(t181871, NM(8), SITE(118892), t181872, uint32_t(1)); }); }); }); truthy(t181876) ? t181876 : ({ const Value t181874 = stops2_80521; ({ const Value t181875[] = {Value(function(w13522, "", 1, {X_80554, side7_80541, z_80544}, 2))}; invoke(t181874, NM(8), SITE(118893), t181875, uint32_t(1)); }); }); }); truthy(t181880) ? t181880 : ({ const bool t181879 = (r_80542 < 2.0); !t181879 ? Value(t181879) : ({ const Value t181877 = town2_80520; ({ const Value t181878[] = {Value(function(w13523, "", 1, {X_80554}, 2))}; invoke(t181877, NM(8), SITE(118894), t181878, uint32_t(1)); }); }); }); }))) {
continue;
}
Value p_80555 = ({ const Value t181881 = self; ({ const Value t181882[] = {X_80554, out9_80516}; invoke(t181881, NM(156), SITE(118895), t181882, uint32_t(2)); }); }); double wide4_80556 = ((num(element(Z6_80526, (r_80542 + 1.0))) - num(z_80544)) * 0.8); Value zz_80557 = add(z_80544, Value((wide4_80556 * num(({ const Value t181883[] = {get(w_80522, NM(86), SITE(118896)), Value((34.0 + (100.0 * e_80548))), Value(i_80547), Value(({ double t181884 = (r_80542 * 2.0); (t181884 + (less(side7_80541, Value(0.0), 1) ? 1.0 : 0.0)); }))}; call(G.hash_29, undefined, t181883, uint32_t(4)); }))))); Value lat2_80558 = (less(side7_80541, Value(0.0), 0) ? Value((30.0 - num(zz_80557))) : ({ Value t181885 = get(p_80555, NM(1648), SITE(118897)); add(t181885, Value(Jmax(2.5, (num(zz_80557) - 47.5)))); }));
if (truthy(({ const Value t181888 = ({ const Value t181886 = get(w_80522, NM(71), SITE(118898)); !truthy(t181886) ? t181886 : Value((std::fabs(num(lat2_80558)) < 34.0)); }); !truthy(t181888) ? t181888 : ({ const Value t181887[] = {w_80522, X_80554}; call(G.near11_3345, undefined, t181887, uint32_t(2)); }); }))) {
continue;
}
Value zt_80559 = ({ const Value t181889 = self; ({ const Value t181890[] = {p_80555, lat2_80558}; invoke(t181889, NM(2973), SITE(118899), t181890, uint32_t(2)); }); }); Value h4_80560 = ({ const Value t181891 = self; ({ const Value t181892[] = {p_80555, side7_80541, Value(std::fabs(num(lat2_80558))), X_80554}; invoke(t181891, NM(1148), SITE(118900), t181892, uint32_t(4)); }); });
if (((less(side7_80541, Value(0.0), 0) && !equal(({ const Value t181893 = self; ({ const Value t181894[] = {X_80554, zt_80559, h4_80560}; invoke(t181893, NM(1451), SITE(118901), t181894, uint32_t(3)); }); }), null)) || less(h4_80560, Value((num(get(p_80555, NM(186), SITE(118902))) - 300.0)), 0))) {
continue;
}
if (truthy(({ const bool t181900 = (less(side7_80541, Value(0.0), 0) && ({ double t181895 = (-num(lat2_80558)); less(Value(t181895), add(get(p_80555, NM(1647), SITE(118903)), Value(3.0)), 0); })); t181900 ? Value(t181900) : ({ const Value t181899 = ({ const bool t181896 = less(side7_80541, Value(0.0), 0); !t181896 ? Value(t181896) : lengthOf(rl2_80534, SITE(118904)); }); !truthy(t181899) ? t181899 : Value(less(({ const Value t181897 = get(self, NM(1050), SITE(118905)); ({ const Value t181898[] = {rl2_80534, X_80554, Value((30.0 - num(lat2_80558)))}; invoke(t181897, NM(161), SITE(118906), t181898, uint32_t(3)); }); }), Value(0.5), 0)); }); }))) {
continue;
}
Value dress7_80561 = ({ Value t181902 = (less(get(self, NM(307), SITE(118907)), Value(0.25), 1) ? TX(2085) : TX(26)); add(t181902, ({ const Value t181901 = get(st4_80523, NM(1330), SITE(118908)); truthy(t181901) ? t181901 : TX(26); })); }); Value q2_80562 = ({ const Value t181903 = st4_80523; ({ const Value t181904[] = {get(o_80553, NM(18), SITE(118909)), Value(std::floor((num(get(o_80553, NM(901), SITE(118910))) * 4.0))), Value(double(i32(num(get(o_80553, NM(333), SITE(118911)))) & i32(1.0))), dress7_80561}; invoke(t181903, NM(229), SITE(118912), t181904, uint32_t(4)); }); }); double T4_80563 = ({ Value t181905 = get(o_80553, NM(407), SITE(118913)); (num(t181905) * ((r_80542 < 2.0) ? 1.05 : 1.0)); }); double half5_80564 = ((T4_80563 * 0.5) / num(get(q2_80562, NM(160), SITE(118914)))); Value lb_80565 = ({ const Value t181906[] = {p_80555, lat2_80558}; call(G.bow2_3029, undefined, t181906, uint32_t(2)); }); Value x_80566 = ({ Value t181907 = get(p_80555, NM(0), SITE(118915)); add(t181907, Value((num(get(p_80555, NM(110), SITE(118916))) * num(lb_80565)))); }); Value zq_80567 = ({ Value t181908 = get(p_80555, NM(88), SITE(118917)); add(t181908, Value((num(get(p_80555, NM(97), SITE(118918))) * num(lb_80565)))); }); double y02_80568 = (({ double t181909 = (num(h4_80560) - num(get(out9_80516, NM(33), SITE(118919)))); (t181909 - ((T4_80563 * 0.06) / num(get(q2_80562, NM(160), SITE(118920))))); }) - 0.15); double y12_80569 = (y02_80568 + (T4_80563 / num(get(q2_80562, NM(160), SITE(118921))))); double fl_80570 = (less(({ const Value t181910[] = {get(w_80522, NM(86), SITE(118922)), Value(35.0), Value(i_80547), Value(r_80542)}; call(G.hash_29, undefined, t181910, uint32_t(4)); }), Value(0.5), 0) ? 1.0 : (-1.0));
if (less(get(out9_80516, NM(3067), SITE(118923)), Value(1400.0), 1)) {
break;
}
(void)({ const Value t181912 = add(({ const Value t181911 = get(out9_80516, NM(3067), SITE(118924)); truthy(t181911) ? t181911 : Value(0.0); }), Value(1.0)); set(out9_80516, NM(3067), t181912, SITE(118925)); t181912; });
Value a2_80571 = listed({Value((num(x_80566) - (num(get(p_80555, NM(110), SITE(118926))) * half5_80564))), Value(y02_80568), Value((num(zq_80567) - (num(get(p_80555, NM(97), SITE(118927))) * half5_80564)))}); Value b_80572 = listed({add(x_80566, Value((num(get(p_80555, NM(110), SITE(118928))) * half5_80564))), Value(y02_80568), add(zq_80567, Value((num(get(p_80555, NM(97), SITE(118929))) * half5_80564)))}); Value u0_80573 = add(get(q2_80562, NM(834), SITE(118930)), Value(((fl_80570 > 0.0) ? 0.001 : 0.124))); Value u1_80574 = add(get(q2_80562, NM(834), SITE(118931)), Value(((fl_80570 > 0.0) ? 0.124 : 0.001))); Value v0_80575 = add(get(q2_80562, NM(150), SITE(118932)), Value(0.124)); Value v1_80576 = add(get(q2_80562, NM(150), SITE(118933)), Value(0.001));
(void)({ const Value t181913 = all6_80524; ({ const Value t181914[] = {listed({X_80554, ({ Arr* t181915 = array(24); spread(t181915, a2_80571); t181915->push(u0_80573); t181915->push(v0_80575); spread(t181915, b_80572); t181915->push(u1_80574); t181915->push(v0_80575); t181915->push(element(b_80572, 0.0)); t181915->push(Value(y12_80569)); t181915->push(element(b_80572, 2.0)); t181915->push(u1_80574); t181915->push(v1_80576); spread(t181915, a2_80571); t181915->push(u0_80573); t181915->push(v0_80575); t181915->push(element(b_80572, 0.0)); t181915->push(Value(y12_80569)); t181915->push(element(b_80572, 2.0)); t181915->push(u1_80574); t181915->push(v1_80576); t181915->push(element(a2_80571, 0.0)); t181915->push(Value(y12_80569)); t181915->push(element(a2_80571, 2.0)); t181915->push(u0_80573); t181915->push(v1_80576); Value{t181915}; })})}; invoke(t181913, NM(5), SITE(118934), t181914, uint32_t(1)); }); });
if (((r_80542 < 3.0) && !truthy(get(self, NM(299), SITE(118935))))) {
{
double o1_80581 = std::fabs(num(lat2_80558)); double g1_80582 = (num(({ const Value t181916[] = {Value((({ Value t181921 = ({ const Value t181917 = self; ({ const Value t181918[] = {p_80555, side7_80541, Value((o1_80581 + 3.0)), X_80554}; invoke(t181917, NM(1148), SITE(118936), t181918, uint32_t(4)); }); }); (num(t181921) - num(({ const Value t181919 = self; ({ const Value t181920[] = {p_80555, side7_80541, Value(Jmax((o1_80581 - 3.0), 0.1)), X_80554}; invoke(t181919, NM(1148), SITE(118937), t181920, uint32_t(4)); }); }))); }) / 6.0)), Value((-0.7)), Value(0.7)}; call(G.clamp_25, undefined, t181916, uint32_t(3)); })) * num(side7_80541)); Value g2_80583 = ({ const Value t181922[] = {Value((({ Value t181927 = ({ const Value t181923 = w_80522; ({ const Value t181924[] = {add(X_80554, Value(6.0))}; invoke(t181923, NM(344), SITE(118938), t181924, uint32_t(1)); }); }); (num(t181927) - num(({ const Value t181925 = w_80522; ({ const Value t181926[] = {Value((num(X_80554) - 6.0))}; invoke(t181925, NM(344), SITE(118939), t181926, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp_25, undefined, t181922, uint32_t(3)); }); double gx_80584 = ({ double t181928 = (num(get(p_80555, NM(110), SITE(118940))) * g1_80582); (t181928 + (num(get(p_80555, NM(97), SITE(118941))) * num(g2_80583))); }); double gz_80585 = ({ double t181929 = (num(get(p_80555, NM(97), SITE(118942))) * g1_80582); (t181929 - (num(get(p_80555, NM(110), SITE(118943))) * num(g2_80583))); }); double y_80586 = (num(h4_80560) - num(get(out9_80516, NM(33), SITE(118944)))); Value V3_80587 = ({ const Value t181931 = out9_80516; Value t181930 = get(t181931, NM(3051), SITE(118945)); if (!truthy(t181930)) { t181930 = Value(array()); set(t181931, NM(3051), t181930, SITE(118946)); } t181930; });
for (Walk t181932(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t181932.next();) { const Value t181933 = listOf(t181932.now()); Value m3_80588 = element(t181933, 0.0); Value t_80589 = element(t181933, 1.0);
(void)({ const Value t181934 = V3_80587; ({ const Value t181935[] = {x_80566, Value(y_80586), zq_80567, (less(m3_80588, Value(0.0), 0) ? u0_80573 : u1_80574), (truthy(t_80589) ? v1_80576 : v0_80575), Value((num(m3_80588) * half5_80564)), Value(({ double t181936 = (num(t_80589) * T4_80563); (t181936 / num(get(q2_80562, NM(160), SITE(118947)))); })), Value(gx_80584), Value(gz_80585)}; invoke(t181934, NM(5), SITE(118948), t181935, uint32_t(9)); }); });
}
}
}
}
} }
} }
}
} }
}
if (((equal(get(get(w_80522, NM(63), SITE(118949)), NM(1), SITE(118950)), TX(644)) && !truthy(get(w_80522, NM(71), SITE(118951)))) && less(({ const Value t181937 = w_80522; ({ const Value t181938[] = {add(S03_80517, Value(50.0)), Value(function(w13524, "", 1, {}, 2))}; invoke(t181937, NM(274), SITE(118952), t181938, uint32_t(2)); }); }), Value(0.05), 1))) {
(void)({ const Value t181939 = self; ({ const Value t181940[] = {out9_80516, S03_80517, S110_80525, tun_80518, all6_80524}; invoke(t181939, NM(2156), SITE(118953), t181940, uint32_t(5)); }); });
}
if (truthy(({ const bool t181941 = !truthy(get(self, NM(299), SITE(118954))); !t181941 ? Value(t181941) : lengthOf(tun_80518, SITE(118955)); }))) {
(void)({ const Value t181942 = self; ({ const Value t181943[] = {out9_80516, S03_80517, S110_80525, tun_80518, all6_80524, RGN_80533, rl2_80534}; invoke(t181942, NM(3068), SITE(118956), t181943, uint32_t(7)); }); });
}
return undefined;
}
// pt 107575
Value w13577(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value out9_80945 = c.fn->held_()[0];  Value X_80967 = c[0]; Value o_80968 = c[1]; Value h4_80969 = c[2]; 
Value p_80970 = ({ const Value t182737 = self; ({ const Value t182738[] = {X_80967, out9_80945}; invoke(t182737, NM(156), SITE(119953), t182738, uint32_t(2)); }); }); Value l_80971 = ({ const Value t182739[] = {p_80970, o_80968}; call(G.bow2_3029, undefined, t182739, uint32_t(2)); });
return listed({({ Value t182740 = get(p_80970, NM(0), SITE(119954)); add(t182740, Value((num(get(p_80970, NM(110), SITE(119955))) * num(l_80971)))); }), Value((num(h4_80969) - num(get(out9_80945, NM(33), SITE(119956))))), ({ Value t182741 = get(p_80970, NM(88), SITE(119957)); add(t182741, Value((num(get(p_80970, NM(97), SITE(119958))) * num(l_80971)))); })});
}
// throws 107639
Value w13589(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_81044 = c[0]; Value put6_81045 = c[1]; Value half5_81046 = c[2]; Value lean5_81047 = c[3]; Value deep4_81048 = c[4]; Value u_81049 = c[5]; 
Value c2_81050 = get(i_81044, NM(1698), SITE(120035)); Value T4_81051 = ({ Value t182842; t182842 = ({ const Value t182843 = get(c2_81050, NM(317), SITE(120036)); if (t182843.none()) goto L182841; get(t182843, NM(383), SITE(120037)); }); L182841: t182842; });
if (truthy(({ const bool t182844 = !truthy(T4_81051); t182844 ? Value(t182844) : get(self, NM(299), SITE(120038)); }))) {
return undefined;
}
Value V3_81052 = Value(array()); Value h4_81053 = get(T4_81051, NM(167), SITE(120039)); double n3_81054 = std::ceil((num(half5_81046) / 10.0)); double low9_81055 = Jmax(0.0, num(get(c2_81050, NM(611), SITE(120040)))); double v0_81056 = (less(get(c2_81050, NM(611), SITE(120044)), Value(0.0), 0) ? ({ Value t182846 = get(c2_81050, NM(612), SITE(120041)); (num(t182846) / ({ Value t182845 = get(c2_81050, NM(612), SITE(120042)); (num(t182845) - num(get(c2_81050, NM(611), SITE(120043)))); })); }) : 1.0);
{ double e_81059 = 0.0;
for (; (e_81059 < n3_81054); (e_81059 = (e_81059 + 1.0))) {
{
double a3_81060 = ({ double t182849 = (-num(half5_81046)); (t182849 + (({ double t182848 = (2.0 * num(half5_81046)); (t182848 * e_81059); }) / n3_81054)); }); double b_81061 = (a3_81060 + ((2.0 * num(half5_81046)) / n3_81054));
if ((less(({ const Value t182850[] = {Value(a3_81060)}; call(u_81049, undefined, t182850, uint32_t(1)); }), Value(0.0), 0) || less(({ const Value t182851[] = {Value(b_81061)}; call(u_81049, undefined, t182851, uint32_t(1)); }), Value(1.0), 1))) {
continue;
}
for (Walk t182852(listed({listed({Value(a3_81060), Value(v0_81056)}), listed({Value(b_81061), Value(v0_81056)}), listed({Value(b_81061), Value(0.0)}), listed({Value(a3_81060), Value(v0_81056)}), listed({Value(b_81061), Value(0.0)}), listed({Value(a3_81060), Value(0.0)})})); t182852.next();) { const Value t182853 = listOf(t182852.now()); Value x_81062 = element(t182853, 0.0); Value v_81063 = element(t182853, 1.0);
(void)({ const Value t182854 = V3_81052; ({ Arr* t182855 = array(6); spread(t182855, ({ const Value t182856[] = {x_81062, Value(0.0)}; call(put6_81045, undefined, t182856, uint32_t(2)); })); t182855->push(({ const Value t182857[] = {x_81062}; call(u_81049, undefined, t182857, uint32_t(1)); })); t182855->push(v_81063); t182855->push(Value(0.0)); t182855->push((truthy(v_81063) ? Value(low9_81055) : get(c2_81050, NM(612), SITE(120045)))); spread(t182855, lean5_81047); const Value t182855r = invoke(t182854, NM(5), SITE(120046), t182855->a, uint32_t(t182855->n)); keep(t182855); t182855r; }); });
}
}
} }
for (Walk t182858(get(T4_81051, NM(320), SITE(120047))); t182858.next();) { const Value t182859 = listOf(t182858.now()); Value m3_81064 = element(t182859, 0.0); Value H6_81065 = element(t182859, 1.0);
{
if (less(Value(std::fabs(num(m3_81064))), half5_81046, 1)) {
continue;
}
Value q2_81066 = ({ const Value t182860[] = {m3_81064, Value(0.0)}; call(put6_81045, undefined, t182860, uint32_t(2)); }); double a3_81067 = ({ Value t182861 = get(c2_81050, NM(304), SITE(120048)); Jmax(num(t182861), (num(m3_81064) - 3.0)); }); double b_81068 = ({ Value t182862 = get(c2_81050, NM(610), SITE(120049)); Jmin(num(t182862), num(add(m3_81064, Value(3.0)))); }); double vt_81069 = Jmax(0.0, ({ double t182864 = ((num(get(c2_81050, NM(612), SITE(120050))) - num(H6_81065)) - 1.0); (t182864 / ({ Value t182863 = get(c2_81050, NM(612), SITE(120051)); (num(t182863) - num(get(c2_81050, NM(611), SITE(120052)))); })); })); double ht_81070 = ({ Value t182866 = get(c2_81050, NM(612), SITE(120053)); (num(t182866) - (vt_81069 * ({ Value t182865 = get(c2_81050, NM(612), SITE(120054)); (num(t182865) - num(get(c2_81050, NM(611), SITE(120055)))); }))); });
for (Walk t182867(listed({listed({Value(a3_81067), Value(1.0)}), listed({Value(b_81068), Value(1.0)}), listed({Value(b_81068), Value(0.0)}), listed({Value(a3_81067), Value(1.0)}), listed({Value(b_81068), Value(0.0)}), listed({Value(a3_81067), Value(0.0)})})); t182867.next();) { const Value t182868 = listOf(t182867.now()); Value x_81071 = element(t182868, 0.0); Value v_81072 = element(t182868, 1.0);
(void)({ const Value t182869 = V3_81052; ({ Arr* t182870 = array(6); spread(t182870, q2_81066); t182870->push(({ const Value t182871[] = {x_81071}; call(u_81049, undefined, t182871, uint32_t(1)); })); t182870->push(Value((truthy(v_81072) ? v0_81056 : vt_81069))); t182870->push(Value((num(x_81071) - num(m3_81064)))); t182870->push(Value((truthy(v_81072) ? low9_81055 : ht_81070))); spread(t182870, lean5_81047); const Value t182870r = invoke(t182869, NM(5), SITE(120056), t182870->a, uint32_t(t182870->n)); keep(t182870); t182870r; }); });
}
}
}

double a2_81058 = 0.0;
{ double e_81079 = 1.0;
for (; ({ double t182873 = e_81079; less(Value(t182873), lengthOf(h4_81053, SITE(120057)), 2); }); (e_81079 = (e_81079 + 1.0))) {
{
if (((({ double t182874 = e_81079; less(Value(t182874), lengthOf(h4_81053, SITE(120058)), 0); }) && (std::fabs(({ Value t182875 = element(h4_81053, e_81079); (num(t182875) - num(element(h4_81053, a2_81058))); })) < 0.5)) && (({ double t182876 = e_81079; (t182876 - a2_81058); }) < 12.0))) {
continue;
}
double m0_81080 = ({ double t182879 = (-num(half5_81046)); Jmax(t182879, num(({ Value t182878 = get(T4_81051, NM(304), SITE(120059)); add(t182878, Value(({ double t182877 = a2_81058; (t182877 * num(get(T4_81051, NM(376), SITE(120060)))); }))); }))); }); double m1_81081 = Jmin(num(half5_81046), num(({ Value t182881 = get(T4_81051, NM(304), SITE(120061)); add(t182881, Value(({ double t182880 = e_81079; (t182880 * num(get(T4_81051, NM(376), SITE(120062)))); }))); }))); Value H6_81082 = element(h4_81053, a2_81058);
if ((less(H6_81082, Value(2.4), 1) && (m1_81081 > m0_81080))) {
{
(void)({ Value t182884 = ({ const Value t182882[] = {Value(m0_81080), Value(0.0)}; call(put6_81045, undefined, t182882, uint32_t(2)); }); f13590(t182884, ({ const Value t182883[] = {Value(m1_81081), Value(0.0)}; call(put6_81045, undefined, t182883, uint32_t(2)); }), H6_81082, H6_81082, V3_81052, lean5_81047); });
for (Walk t182885(listed({listed({Value(m0_81080), element(h4_81053, (a2_81058 - 1.0))}), listed({Value(m1_81081), element(h4_81053, e_81079)})})); t182885.next();) { const Value t182886 = listOf(t182885.now()); Value m3_81083 = element(t182886, 0.0); Value near13_81084 = element(t182886, 1.0);
if (!less(near13_81084, Value((num(H6_81082) - 1.5)), 1)) {
(void)({ Value t182889 = ({ const Value t182887[] = {m3_81083, Value(0.0)}; call(put6_81045, undefined, t182887, uint32_t(2)); }); f13590(t182889, ({ const Value t182888[] = {m3_81083, deep4_81048}; call(put6_81045, undefined, t182888, uint32_t(2)); }), H6_81082, H6_81082, V3_81052, lean5_81047); });
}
}
}
}
(void)(a2_81058 = e_81079);
}
} }
if (truthy(lengthOf(V3_81052, SITE(120063)))) {
(void)({ const Value t182893 = ({ const Value t182890 = get(self, NM(286), SITE(120064)); ({ const Value t182891[] = {TX(1345), ({ const Value t182892[] = {V3_81052}; construct(global(NM(490), SITE(120065)), t182892, uint32_t(1)); })}; invoke(t182890, NM(1702), SITE(120066), t182891, uint32_t(2)); }); }); set(i_81044, NM(1017), t182893, SITE(120067)); t182893; });
}
return undefined;
}
// mixc9 108224
Value w13646(const Call& c) { (void)c;     Value a2_81398 = c[0]; Value b_81399 = c[1]; Value t_81400 = c[2]; 
return ({ const Value t183755 = a2_81398; ({ const Value t183756[] = {Value(function(w13647, "", 2, {b_81399, t_81400}, 2))}; invoke(t183755, NM(41), SITE(121009), t183756, uint32_t(1)); }); });
}
// l 108262
Value w13655(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_81424 = c[0]; Value t183802 = c[1]; if (t183802.undef()) t183802 = Value(0.5); Value w_81425 = t183802; Value t183803 = c[2]; if (t183803.undef()) t183803 = TX(2484); Value col_81426 = t183803; Value t183804 = c[3]; if (t183804.undef()) t183804 = Value(0.8); Value a2_81427 = t183804; 
if (truthy(({ const Value t183806 = ({ const Value t183805 = get(self, NM(1148), SITE(121037)); !truthy(t183805) ? t183805 : get(self, NM(115), SITE(121038)); }); !truthy(t183806) ? t183806 : element(G.FOLD_3435, col_81426); }))) {
{
Value c2_81428 = get(self, NM(110), SITE(121039));
(void)({ const Value t183807 = c2_81428; invoke(t183807, NM(54), SITE(121040), nullptr, uint32_t(0)); });
(void)({ const Value t183808 = c2_81428; ({ const Value t183809[] = {get(self, NM(115), SITE(121041))}; invoke(t183808, NM(262), SITE(121042), t183809, uint32_t(1)); }); });
(void)({ const Value t183810 = self; ({ const Value t183811[] = {element(({ const Value t183812[] = {d_81424}; call(G.path3_3430, undefined, t183812, uint32_t(1)); }), 0.0), w_81425, col_81426, a2_81427}; invoke(t183810, NM(204), SITE(121043), t183811, uint32_t(4)); }); });
(void)({ const Value t183813 = c2_81428; invoke(t183813, NM(61), SITE(121044), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t183814 = self; ({ const Value t183815[] = {element(({ const Value t183816[] = {d_81424}; call(G.path3_3430, undefined, t183816, uint32_t(1)); }), 0.0), w_81425, col_81426, a2_81427}; invoke(t183814, NM(204), SITE(121045), t183815, uint32_t(4)); }); });
}
return undefined;
}
// pipe2 109480
Value w13708(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81635 = c[0]; Value x_81636 = c[1]; Value y_81637 = c[2]; Value t184149 = c[3]; if (t184149.undef()) t184149 = Value(2.6); Value r_81638 = t184149; 
(void)({ const Value t184150 = P14_81635; ({ const Value t184151[] = {({ const Value t184152[] = {x_81636, y_81637, r_81638}; call(G.ov_3452, undefined, t184152, uint32_t(3)); }), TX(2521)}; invoke(t184150, NM(166), SITE(121185), t184151, uint32_t(2)); }); });
(void)({ const Value t184153 = P14_81635; ({ const Value t184154[] = {({ const Value t184155[] = {x_81636, y_81637, Value((num(r_81638) * 0.74))}; call(G.ov_3452, undefined, t184155, uint32_t(3)); }), TX(1415)}; invoke(t184153, NM(166), SITE(121186), t184154, uint32_t(2)); }); });
(void)({ const Value t184156 = P14_81635; ({ const Value t184157[] = {({ const Value t184158[] = {x_81636, y_81637, r_81638}; call(G.ov_3452, undefined, t184158, uint32_t(3)); }), Value(0.3), TX(1415), Value(0.7)}; invoke(t184156, NM(168), SITE(121187), t184157, uint32_t(4)); }); });
return undefined;
}
// nose 109965
Value w13740(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81721 = c[0]; 
(void)({ Value t184514 = ({ const Value t184513[] = {listed({Value(44.0), Value(60.0), Value(3.0)}), listed({Value(82.0), Value(63.0), Value(6.0)}), listed({Value(90.0), Value(74.0), Value(7.0)}), listed({Value(50.0), Value(73.0), Value(4.0)})}; call(G.pp_3450, undefined, t184513, uint32_t(4)); }); f4398(P14_81721, t184514, Value(60.0), Value(74.0), Value(56.0), Value(66.6), 5.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t184515 = P14_81721; ({ const Value t184516[] = {({ const Value t184517[] = {Value(68.0), Value(67.4), Value(5.0)}; call(G.ov_3452, undefined, t184517, uint32_t(3)); }), Value(0.6), TX(2521), Value(0.7)}; invoke(t184515, NM(1775), SITE(121290), t184516, uint32_t(4)); }); });
(void)({ const Value t184518 = P14_81721; ({ const Value t184519[] = {TX(1839), ({ const Value t184520[] = {listed({Value(81.0), Value(63.4), Value(2.0)}), listed({Value(90.0), Value(66.0), Value(3.0)}), listed({Value(89.6), Value(74.0), Value(3.0)}), listed({Value(83.0), Value(73.4), Value(2.0)})}; call(G.pp_3450, undefined, t184520, uint32_t(4)); })}; invoke(t184518, NM(225), SITE(121291), t184519, uint32_t(2)); }); });
Value d_81722 = ({ const Value t184521[] = {Value(52.0), Value(32.0), Value(73.0), Value(39.0), Value(5.0), Value(0.0), Value(1.0)}; call(G.pan2_3453, undefined, t184521, uint32_t(7)); });
(void)({ const Value t184522[] = {P14_81721, d_81722, Value(52.0), Value(73.0)}; call(G.hole2_3476, undefined, t184522, uint32_t(4)); });
{ double x_81723 = 4.0;
for (; (x_81723 < 36.0); (void)(x_81723 = (x_81723 + 5.0))) {
(void)({ const Value t184524 = P14_81721; ({ const Value t184525[] = {glue({TX(1626), Value(x_81723), TX(8593), Value((x_81723 + 1.6)), TX(8594)}), Value(0.7), TX(2521), Value(0.55)}; invoke(t184524, NM(1775), SITE(121292), t184525, uint32_t(4)); }); });
} }
(void)({ const Value t184526 = P14_81721; ({ const Value t184527[] = {d_81722, Value(1.3), TX(2521), Value(0.9)}; invoke(t184526, NM(168), SITE(121293), t184527, uint32_t(4)); }); });
(void)({ const Value t184528 = P14_81721; ({ const Value t184529[] = {({ const Value t184530[] = {Value((-0.6)), Value(52.0), Value(0.6), Value(73.0)}; call(G.bx_3451, undefined, t184530, uint32_t(4)); }), TX(2521), Value(0.8)}; invoke(t184528, NM(166), SITE(121294), t184529, uint32_t(3)); }); });
(void)({ const Value t184531[] = {P14_81721, ({ const Value t184532[] = {Value(25.0), Value(40.0), Value(44.0), Value(46.0), Value(4.0)}; call(G.pan2_3453, undefined, t184532, uint32_t(5)); }), Value(25.0), Value(44.0)}; call(G.hole2_3476, undefined, t184531, uint32_t(4)); });
(void)({ const Value t184533 = P14_81721; ({ const Value t184534[] = {({ const Value t184535[] = {listed({Value(56.0), Value(27.0), Value(3.0)}), listed({Value(82.0), Value(29.0), Value(4.0)}), listed({Value(84.0), Value(40.0), Value(5.0)}), listed({Value(58.0), Value(40.0), Value(4.0)})}; call(G.pp_3450, undefined, t184535, uint32_t(4)); }), TX(1415)}; invoke(t184533, NM(76), SITE(121295), t184534, uint32_t(2)); }); });
(void)f4410(P14_81721, 72.0, 34.0, 3.8);
return undefined;
}
// tyre 113015
Value w13972(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82263 = c[0]; Value r_82264 = c[1]; Value w_82265 = c[2]; Value t187744 = c[3]; if (t187744.undef()) t187744 = Value(0.0); Value y_82266 = t187744; 
Value d_82267 = ({ const Value t187745[] = {Value(((-num(w_82265)) / 2.0)), y_82266, Value((num(w_82265) / 2.0)), add(y_82266, Value((2.0 * num(r_82264)))), Value((num(w_82265) * 0.45))}; call(G.bx_3451, undefined, t187745, uint32_t(5)); });
(void)({ const Value t187746 = P14_82263; ({ const Value t187747[] = {d_82267, TX(2523)}; invoke(t187746, NM(166), SITE(122236), t187747, uint32_t(2)); }); });
(void)({ const Value t187748 = P14_82263; ({ const Value t187749[] = {d_82267, Value(((-num(w_82265)) / 2.0)), Value((num(w_82265) / 2.0)), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(0.5), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.5)}), listed({Value(1.0), TX(1415), Value(0.5)})})}; invoke(t187748, NM(1774), SITE(122237), t187749, uint32_t(4)); }); });
if (less(w_82265, Value(8.0), 1)) {
{ double i_82268 = 1.0;
for (; (i_82268 < 9.0); (i_82268 = (i_82268 + 1.0))) {
(void)({ const Value t187751 = P14_82263; ({ const Value t187752[] = {glue({TX(1626), Value((num(w_82265) * 0.12)), TX(25), add(y_82266, Value((({ double t187753 = (num(r_82264) * 2.0); (t187753 * i_82268); }) / 9.0))), TX(2481), Value((num(w_82265) * 0.42)), TX(25), add(add(y_82266, Value((({ double t187754 = (num(r_82264) * 2.0); (t187754 * i_82268); }) / 9.0))), Value(4.0))}), Value(0.8), TX(1415), Value(0.7)}; invoke(t187751, NM(1775), SITE(122238), t187752, uint32_t(4)); }); });
} }
}
return undefined;
}
// wire2 113500
Value w13997(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82371 = c[0]; Value x_82372 = c[1]; Value r_82373 = c[2]; Value w_82374 = c[3]; 
Value d_82375 = ({ const Value t188507[] = {Value((num(x_82372) - (num(w_82374) / 2.0))), Value(0.0), add(x_82372, Value((num(w_82374) / 2.0))), Value((2.0 * num(r_82373))), Value((num(w_82374) * 0.3))}; call(G.bx_3451, undefined, t188507, uint32_t(5)); });
(void)({ const Value t188508 = P14_82371; ({ const Value t188509[] = {d_82375, listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t188508, NM(76), SITE(122504), t188509, uint32_t(2)); }); });
(void)({ const Value t188510 = P14_82371; ({ const Value t188511[] = {d_82375, Value(0.0), Value((2.0 * num(r_82373))), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(0.5), TX(1415), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.1)})})}; invoke(t188510, NM(1776), SITE(122505), t188511, uint32_t(4)); }); });
{ double i_82376 = 0.0;
for (; (i_82376 < 9.0); (i_82376 = (i_82376 + 1.0))) {
{
Value y_82377 = ({ const Value t188513[] = {Value(2.0), Value(((2.0 * num(r_82373)) - 6.0)), Value((i_82376 / 8.0))}; call(G.I_3449, undefined, t188513, uint32_t(3)); });
(void)({ const Value t188514 = P14_82371; ({ const Value t188515[] = {glue({TX(1626), Value(((num(x_82372) - (num(w_82374) / 2.0)) + 1.0)), TX(25), ({ const Value t188516[] = {y_82377}; call(G.N4_3448, undefined, t188516, uint32_t(1)); }), TX(2481), x_82372, TX(25), ({ const Value t188517[] = {add(y_82377, Value(5.0))}; call(G.N4_3448, undefined, t188517, uint32_t(1)); }), TX(2481), Value((num(add(x_82372, Value((num(w_82374) / 2.0)))) - 1.0)), TX(25), ({ const Value t188518[] = {y_82377}; call(G.N4_3448, undefined, t188518, uint32_t(1)); })}), Value(1.3), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.7)}; invoke(t188514, NM(1775), SITE(122506), t188515, uint32_t(4)); }); });
}
} }
(void)({ const Value t188519 = P14_82371; ({ const Value t188520[] = {d_82375, Value(0.7), TX(1415), Value(0.8)}; invoke(t188519, NM(1775), SITE(122507), t188520, uint32_t(4)); }); });
return undefined;
}
// memo 114369
Value w14076(const Call& c) { Globals& G = *now_; (void)c;     Value k_82531 = c[0]; Value f3_82532 = c[1]; 
Value v_82533 = ({ const Value t189368 = G.kept11_3576; ({ const Value t189369[] = {k_82531}; invoke(t189368, NM(159), SITE(122756), t189369, uint32_t(1)); }); });
if (!truthy(v_82533)) {
(void)({ const Value t189370 = G.kept11_3576; ({ const Value t189371[] = {k_82531, (v_82533 = call(f3_82532, undefined, nullptr, uint32_t(0)))}; invoke(t189370, NM(162), SITE(122757), t189371, uint32_t(2)); }); });
}
return v_82533;
}
// function 114399
Value w14084(const Call& c) { (void)c;     Value v_82545 = c[0]; 
return Value((std::fabs(num(get(v_82545, NM(0), SITE(122771)))) > 0.01));
}
// front 114660
Value w14098(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82620 = c[0]; 
Value B12_82621 = ({ const Value t189928[] = {G.S22_3588, TX(9007)}; call(G.hull4_3582, undefined, t189928, uint32_t(2)); });
(void)({ const Value t189929 = P14_82620; ({ const Value t189930[] = {Value(83.6), Value(33.6), Value(23.5)}; invoke(t189929, NM(518), SITE(122951), t189930, uint32_t(3)); }); });
(void)({ const Value t189931 = P14_82620; ({ const Value t189932[] = {({ const Value t189933[] = {TX(9008)}; call(G.m_3581, undefined, t189933, uint32_t(1)); }), TX(1415)}; invoke(t189931, NM(166), SITE(122952), t189932, uint32_t(2)); }); });
(void)({ const Value t189934 = P14_82620; ({ const Value t189935[] = {B12_82621}; invoke(t189934, NM(166), SITE(122953), t189935, uint32_t(1)); }); });
(void)({ const Value t189936[] = {P14_82620, B12_82621, Value(193.7), Value(121.3), Value(14.0), Value(58.0)}; call(G.round10_3585, undefined, t189936, uint32_t(6)); });
(void)({ const Value t189937 = P14_82620; ({ const Value t189938[] = {({ const Value t189939[] = {TX(9009)}; call(G.m_3581, undefined, t189939, uint32_t(1)); }), TX(1415)}; invoke(t189937, NM(166), SITE(122954), t189938, uint32_t(2)); }); });
(void)({ const Value t189940 = P14_82620; ({ const Value t189941[] = {({ const Value t189942[] = {TX(9010)}; call(G.m_3581, undefined, t189942, uint32_t(1)); }), Value(81.0), Value(117.0), listed({listed({Value(0.0), TX(1401)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t189940, NM(201), SITE(122955), t189941, uint32_t(4)); }); });
(void)({ const Value t189943 = P14_82620; ({ const Value t189944[] = {({ const Value t189945[] = {TX(9011)}; call(G.m_3581, undefined, t189945, uint32_t(1)); }), TX(1415), Value(0.6)}; invoke(t189943, NM(166), SITE(122956), t189944, uint32_t(3)); }); });
(void)({ const Value t189946 = P14_82620; ({ const Value t189947[] = {({ const Value t189948[] = {TX(9012)}; call(G.s_3580, undefined, t189948, uint32_t(1)); }), Value(0.35), TX(2484), Value(0.4)}; invoke(t189946, NM(1775), SITE(122957), t189947, uint32_t(4)); }); });
Value K_82622 = ({ const Value t189949[] = {TX(9013)}; call(G.m_3581, undefined, t189949, uint32_t(1)); });
(void)({ const Value t189950 = P14_82620; ({ const Value t189951[] = {K_82622, Value(55.0), Value(82.0), listed({listed({Value(0.0), TX(1407), Value(0.22)}), listed({Value(0.35), TX(1346), Value(0.05)}), listed({Value(1.0), TX(1346), Value(0.42)})})}; invoke(t189950, NM(201), SITE(122958), t189951, uint32_t(4)); }); });
(void)({ const Value t189952 = P14_82620; ({ const Value t189953[] = {({ const Value t189954[] = {TX(9014)}; call(G.s_3580, undefined, t189954, uint32_t(1)); }), Value(62.0), Value(83.0), listed({listed({Value(0.0), TX(1346), Value(0.0)}), listed({Value(0.6), TX(1346), Value(0.22)}), listed({Value(1.0), TX(1346), Value(0.55)})})}; invoke(t189952, NM(1776), SITE(122959), t189953, uint32_t(4)); }); });
(void)({ const Value t189955 = P14_82620; ({ const Value t189956[] = {({ const Value t189957[] = {TX(9015)}; call(G.s_3580, undefined, t189957, uint32_t(1)); }), Value(0.35), TX(2484), Value(0.7)}; invoke(t189955, NM(1775), SITE(122960), t189956, uint32_t(4)); }); });
(void)({ const Value t189958 = P14_82620; ({ const Value t189959[] = {({ const Value t189960[] = {TX(9016)}; call(G.s_3580, undefined, t189960, uint32_t(1)); }), Value(62.0), Value(81.0), listed({listed({Value(0.0), TX(1407), Value(0.0)}), listed({Value(0.6), TX(1407), Value(0.28)}), listed({Value(1.0), TX(1407), Value(0.05)})})}; invoke(t189958, NM(1776), SITE(122961), t189959, uint32_t(4)); }); });
(void)({ const Value t189961 = P14_82620; ({ const Value t189962[] = {({ const Value t189963[] = {TX(9017)}; call(G.s_3580, undefined, t189963, uint32_t(1)); }), Value(0.5), TX(2484), Value(0.85)}; invoke(t189961, NM(168), SITE(122962), t189962, uint32_t(4)); }); });
(void)({ const Value t189964 = P14_82620; ({ const Value t189965[] = {({ const Value t189966[] = {TX(9018)}; call(G.s_3580, undefined, t189966, uint32_t(1)); }), TX(1415)}; invoke(t189964, NM(76), SITE(122963), t189965, uint32_t(2)); }); });
(void)({ const Value t189967 = P14_82620; ({ const Value t189968[] = {({ const Value t189969[] = {TX(9019)}; call(G.s_3580, undefined, t189969, uint32_t(1)); }), TX(1415), Value(0.9)}; invoke(t189967, NM(76), SITE(122964), t189968, uint32_t(3)); }); });
Value L3_82623 = ({ const Value t189970[] = {TX(9020)}; call(G.s_3580, undefined, t189970, uint32_t(1)); });
(void)({ const Value t189971 = P14_82620; ({ const Value t189972[] = {L3_82623, listed({Value(26.0), Value(31.0), Value(36.0)})}; invoke(t189971, NM(76), SITE(122965), t189972, uint32_t(2)); }); });
(void)({ const Value t189973 = P14_82620; ({ const Value t189974[] = {L3_82623, Value(0.4), TX(2484), Value(0.9)}; invoke(t189973, NM(1775), SITE(122966), t189974, uint32_t(4)); }); });
(void)({ const Value t189975 = P14_82620; ({ const Value t189976[] = {L3_82623, Value(53.0), Value(78.0), listed({listed({Value(0.0), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.5)}), listed({Value(0.35), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.2)})})}; invoke(t189975, NM(1776), SITE(122967), t189976, uint32_t(4)); }); });
(void)({ const Value t189977 = P14_82620; ({ const Value t189978[] = {TX(173), ({ const Value t189979[] = {Value(72.4), Value(60.4), Value(3.5)}; call(G.ring3_3583, undefined, t189979, uint32_t(3)); }), listed({Value(122.0), Value(132.0), Value(138.0)})}; invoke(t189977, NM(225), SITE(122968), t189978, uint32_t(3)); }); });
(void)({ const Value t189980 = P14_82620; ({ const Value t189981[] = {({ const Value t189982[] = {Value(72.4), Value(60.4), Value(1.8)}; call(G.ring3_3583, undefined, t189982, uint32_t(3)); }), Value(0.35), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.9)}; invoke(t189980, NM(1775), SITE(122969), t189981, uint32_t(4)); }); });
(void)({ const Value t189983 = P14_82620; ({ const Value t189984[] = {TX(8540), ({ const Value t189985[] = {TX(9021)}; call(G.s_3580, undefined, t189985, uint32_t(1)); }), listed({Value(150.0), Value(158.0), Value(163.0)})}; invoke(t189983, NM(225), SITE(122970), t189984, uint32_t(3)); }); });
{ double y_82625 = 67.6;
for (; (y_82625 < 76.4); (void)(y_82625 = (y_82625 + 1.45))) {
(void)({ const Value t189987 = P14_82620; ({ const Value t189988[] = {glue({TX(9022), Value(y_82625), TX(9023), Value(y_82625)}), Value(0.3), listed({Value(30.0), Value(35.0), Value(39.0)}), Value(0.9)}; invoke(t189987, NM(1775), SITE(122971), t189988, uint32_t(4)); }); });
} }
(void)({ const Value t189989 = P14_82620; ({ const Value t189990[] = {TX(1839), ({ const Value t189991[] = {TX(9024)}; call(G.s_3580, undefined, t189991, uint32_t(1)); }), listed({Value(150.0), Value(122.0), Value(92.0)})}; invoke(t189989, NM(225), SITE(122972), t189990, uint32_t(3)); }); });
(void)({ const Value t189992[] = {P14_82620, B12_82621, Value(44.0), Value(54.0), TX(1346), Value(0.2)}; call(G.band3_3586, undefined, t189992, uint32_t(6)); });
(void)({ const Value t189993[] = {P14_82620, B12_82621, Value(18.0), Value(30.0), TX(1346), Value(0.16)}; call(G.band3_3586, undefined, t189993, uint32_t(6)); });
(void)({ const Value t189994 = P14_82620; ({ const Value t189995[] = {({ const Value t189996[] = {TX(9025)}; call(G.s_3580, undefined, t189996, uint32_t(1)); }), Value(0.35), TX(2484), Value(0.32)}; invoke(t189994, NM(168), SITE(122973), t189995, uint32_t(4)); }); });
Value M7_82624 = ({ const Value t189997[] = {TX(9026)}; call(G.m_3581, undefined, t189997, uint32_t(1)); });
(void)({ const Value t189998 = P14_82620; ({ const Value t189999[] = {M7_82624, TX(1415)}; invoke(t189998, NM(166), SITE(122974), t189999, uint32_t(2)); }); });
(void)({ const Value t190000 = P14_82620; ({ const Value t190001[] = {M7_82624, Value(0.5), TX(2484), Value(0.8)}; invoke(t190000, NM(168), SITE(122975), t190001, uint32_t(4)); }); });
(void)({ const Value t190002 = P14_82620; ({ const Value t190003[] = {({ const Value t190004[] = {TX(9027)}; call(G.s_3580, undefined, t190004, uint32_t(1)); }), Value(30.0), Value(43.0), listed({listed({Value(0.0), listed({Value(44.0), Value(49.0), Value(53.0)})}), listed({Value(1.0), listed({Value(20.0), Value(23.0), Value(26.0)})})})}; invoke(t190002, NM(1776), SITE(122976), t190003, uint32_t(4)); }); });
{ double x_82626 = 32.0;
for (; (x_82626 < 70.0); (void)(x_82626 = (x_82626 + 2.4))) {
(void)({ const Value t190006 = P14_82620; ({ const Value t190007[] = {glue({TX(1626), Value(x_82626), TX(9028), Value(x_82626), TX(9029)}), Value(0.25), TX(1415), Value(0.7)}; invoke(t190006, NM(1775), SITE(122977), t190007, uint32_t(4)); }); });
} }
(void)({ const Value t190008 = P14_82620; ({ const Value t190009[] = {({ const Value t190010[] = {TX(9030)}; call(G.m_3581, undefined, t190010, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t190008, NM(166), SITE(122978), t190009, uint32_t(2)); }); });
(void)({ const Value t190011 = P14_82620; ({ const Value t190012[] = {({ const Value t190013[] = {TX(9031)}; call(G.s_3580, undefined, t190013, uint32_t(1)); }), Value(1.7), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(1.0)}; invoke(t190011, NM(1775), SITE(122979), t190012, uint32_t(4)); }); });
(void)({ const Value t190014 = P14_82620; ({ const Value t190015[] = {({ const Value t190016[] = {TX(9032)}; call(G.s_3580, undefined, t190016, uint32_t(1)); }), Value(0.45), listed({Value(128.0), Value(136.0), Value(141.0)}), Value(0.7)}; invoke(t190014, NM(1775), SITE(122980), t190015, uint32_t(4)); }); });
(void)({ const Value t190017 = P14_82620; ({ const Value t190018[] = {Value(0.0), Value(30.6), Value(36.0), Value(11.0)}; invoke(t190017, NM(547), SITE(122981), t190018, uint32_t(4)); }); });
(void)({ const Value t190019 = P14_82620; ({ const Value t190020[] = {({ const Value t190021[] = {TX(9033)}; call(G.s_3580, undefined, t190021, uint32_t(1)); }), Value(0.35), TX(2484), Value(0.4)}; invoke(t190019, NM(1775), SITE(122982), t190020, uint32_t(4)); }); });
return undefined;
}
// dash 116912
Value w14199(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83305 = c[0]; 
(void)({ const Value t194507 = P14_83305; ({ const Value t194508[] = {({ const Value t194509[] = {Value(26.0), Value(24.0), Value(20.0), Value(6.6), Value(2.4)}; call(G.box6_3610, undefined, t194509, uint32_t(5)); }), TX(1415)}; invoke(t194507, NM(166), SITE(124535), t194508, uint32_t(2)); }); });
(void)({ const Value t194510 = P14_83305; ({ const Value t194511[] = {({ const Value t194512[] = {Value(27.2), Value(25.0), Value(17.6), Value(4.6), Value(1.6)}; call(G.box6_3610, undefined, t194512, uint32_t(5)); }), Value(25.0), Value(29.6), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t194510, NM(201), SITE(124536), t194511, uint32_t(4)); }); });
(void)({ const Value t194513 = P14_83305; ({ const Value t194514[] = {({ const Value t194515[] = {Value(34.6), Value(30.0), Value(2.8), Value(20.0)}; call(G.box6_3610, undefined, t194515, uint32_t(4)); }), TX(1415)}; invoke(t194513, NM(166), SITE(124537), t194514, uint32_t(2)); }); });
Value C5_83306 = listed({Value(40.0), Value(43.0), Value(46.0)}); Value K_83307 = listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(0.7), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(1.0), listed({Value(86.0), Value(92.0), Value(96.0)})})});
Value d_83308 = ({ const Value t194516[] = {TX(9880)}; call(G.shut_3607, undefined, t194516, uint32_t(1)); });
(void)({ const Value t194517 = P14_83305; ({ const Value t194518[] = {d_83308, listed({Value(46.0), Value(49.0), Value(52.0)})}; invoke(t194517, NM(166), SITE(124538), t194518, uint32_t(2)); }); });
(void)({ const Value t194519 = P14_83305; ({ const Value t194520[] = {d_83308, Value((-32.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.9)})})}; invoke(t194519, NM(201), SITE(124539), t194520, uint32_t(4)); }); });
for (Walk t194521(listed({Value(18.0), Value(48.0)})); t194521.next();) { Value x_83314 = t194521.now();
{
(void)({ const Value t194522 = P14_83305; ({ const Value t194523[] = {({ const Value t194524[] = {x_83314, Value((-24.6)), Value(27.0), Value(1.5), Value(0.7)}; call(G.box6_3610, undefined, t194524, uint32_t(5)); }), TX(1415)}; invoke(t194522, NM(166), SITE(124540), t194523, uint32_t(2)); }); });
(void)({ const Value t194525 = P14_83305; ({ const Value t194526[] = {glue({TX(1626), add(x_83314, Value(1.0)), TX(9881)}), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t194525, NM(168), SITE(124541), t194526, uint32_t(4)); }); });
}
}
Value F6_83309 = ({ const Value t194527[] = {TX(9882)}; call(G.shut_3607, undefined, t194527, uint32_t(1)); });
(void)({ const Value t194528 = P14_83305; ({ const Value t194529[] = {F6_83309, C5_83306}; invoke(t194528, NM(166), SITE(124542), t194529, uint32_t(2)); }); });
(void)({ const Value t194530 = P14_83305; ({ const Value t194531[] = {F6_83309, Value((-46.0)), Value((-28.0)), K_83307}; invoke(t194530, NM(201), SITE(124543), t194531, uint32_t(4)); }); });
Value G15_83310 = ({ const Value t194532[] = {TX(9883)}; call(G.shut_3607, undefined, t194532, uint32_t(1)); });
(void)({ const Value t194533 = P14_83305; ({ const Value t194534[] = {G15_83310, C5_83306}; invoke(t194533, NM(166), SITE(124544), t194534, uint32_t(2)); }); });
(void)({ const Value t194535 = P14_83305; ({ const Value t194536[] = {G15_83310, Value((-46.0)), Value((-27.0)), K_83307}; invoke(t194535, NM(201), SITE(124545), t194536, uint32_t(4)); }); });
(void)({ const Value t194537 = P14_83305; ({ const Value t194538[] = {({ const Value t194539[] = {TX(9884)}; call(G.run4_3608, undefined, t194539, uint32_t(1)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.55)}; invoke(t194537, NM(168), SITE(124546), t194538, uint32_t(4)); }); });
(void)({ const Value t194540 = P14_83305; ({ const Value t194541[] = {({ const Value t194542[] = {TX(9885)}; call(G.run4_3608, undefined, t194542, uint32_t(1)); }), Value(0.5), TX(1415), Value(0.8)}; invoke(t194540, NM(168), SITE(124547), t194541, uint32_t(4)); }); });
{ double x_83315 = 66.0;
for (; (x_83315 < 150.0); (void)(x_83315 = (x_83315 + 3.2))) {
(void)({ const Value t194544 = P14_83305; ({ const Value t194545[] = {glue({TX(1626), Value(x_83315), TX(9886)}), Value(0.3), listed({Value(104.0), Value(111.0), Value(116.0)}), Value(0.13)}; invoke(t194544, NM(168), SITE(124548), t194545, uint32_t(4)); }); });
} }
(void)({ const Value t194546 = P14_83305; ({ const Value t194547[] = {({ const Value t194548[] = {Value((-41.6)), Value((-34.4)), Value(6.4)}; call(G.ov2_3609, undefined, t194548, uint32_t(3)); }), TX(1415)}; invoke(t194546, NM(166), SITE(124549), t194547, uint32_t(2)); }); });
(void)({ const Value t194549 = P14_83305; ({ const Value t194550[] = {({ const Value t194551[] = {Value((-41.6)), Value((-34.4)), Value(6.2)}; call(G.ov2_3609, undefined, t194551, uint32_t(3)); }), Value(0.8), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t194549, NM(168), SITE(124550), t194550, uint32_t(4)); }); });
for (Walk t194552(listed({Value((-37.6)), Value((-35.4)), Value((-33.2)), Value((-31.0))})); t194552.next();) { Value y_83316 = t194552.now();
(void)({ const Value t194553 = P14_83305; ({ const Value t194554[] = {glue({TX(9054), y_83316, TX(9887)}), Value(0.8), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.95)}; invoke(t194553, NM(168), SITE(124551), t194554, uint32_t(4)); }); });
}
(void)({ const Value t194555 = P14_83305; ({ const Value t194556[] = {({ const Value t194557[] = {Value((-17.4)), Value((-28.6)), Value(5.6)}; call(G.ov2_3609, undefined, t194557, uint32_t(3)); }), Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t194555, NM(201), SITE(124552), t194556, uint32_t(4)); }); });
(void)({ const Value t194558 = P14_83305; ({ const Value t194559[] = {({ const Value t194560[] = {Value((-17.4)), Value((-28.6)), Value(5.6)}; call(G.ov2_3609, undefined, t194560, uint32_t(3)); }), Value(0.4), TX(1415), Value(0.8)}; invoke(t194558, NM(168), SITE(124553), t194559, uint32_t(4)); }); });
(void)({ const Value t194561 = P14_83305; ({ const Value t194562[] = {({ const Value t194563[] = {Value((-19.4)), Value((-37.0)), Value(4.0), Value(5.0)}; call(G.box6_3610, undefined, t194563, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t194561, NM(166), SITE(124554), t194562, uint32_t(2)); }); });
(void)({ const Value t194564 = P14_83305; ({ const Value t194565[] = {({ const Value t194566[] = {TX(9888)}; call(G.shut_3607, undefined, t194566, uint32_t(1)); }), Value((-40.0)), Value((-13.6)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(50.0), Value(54.0), Value(57.0)})}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)})})})}; invoke(t194564, NM(201), SITE(124555), t194565, uint32_t(4)); }); });
(void)({ const Value t194567 = P14_83305; ({ const Value t194568[] = {({ const Value t194569[] = {TX(9889)}; call(G.run4_3608, undefined, t194569, uint32_t(1)); }), Value(0.35), listed({Value(196.0), Value(44.0), Value(36.0)}), Value(0.85)}; invoke(t194567, NM(168), SITE(124556), t194568, uint32_t(4)); }); });
(void)({ const Value t194570 = P14_83305; ({ const Value t194571[] = {({ const Value t194572[] = {Value(0.0), Value((-26.0)), Value(10.6)}; call(G.ov2_3609, undefined, t194572, uint32_t(3)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t194570, NM(166), SITE(124557), t194571, uint32_t(2)); }); });
(void)({ const Value t194573 = P14_83305; ({ const Value t194574[] = {({ const Value t194575[] = {Value(0.0), Value((-26.0)), Value(10.4)}; call(G.ov2_3609, undefined, t194575, uint32_t(3)); }), Value(0.4), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.7)}; invoke(t194573, NM(168), SITE(124558), t194574, uint32_t(4)); }); });
Value N8_83311 = ({ const Value t194576[] = {TX(9890)}; call(G.shut_3607, undefined, t194576, uint32_t(1)); });
(void)({ const Value t194577 = P14_83305; ({ const Value t194578[] = {N8_83311, listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t194577, NM(166), SITE(124559), t194578, uint32_t(2)); }); });
(void)({ const Value t194579 = P14_83305; ({ const Value t194580[] = {N8_83311, Value(0.5), listed({Value(136.0), Value(142.0), Value(146.0)}), Value(0.8)}; invoke(t194579, NM(168), SITE(124560), t194580, uint32_t(4)); }); });
(void)({ const Value t194581 = P14_83305; ({ const Value t194582[] = {({ const Value t194583[] = {TX(9891)}; call(G.shut_3607, undefined, t194583, uint32_t(1)); }), TX(1415)}; invoke(t194581, NM(166), SITE(124561), t194582, uint32_t(2)); }); });
for (Walk t194584(listed({listed({Value(23.6), Value(28.0)}), listed({Value(47.4), Value(51.8)})})); t194584.next();) { const Value t194585 = listOf(t194584.now()); Value a2_83317 = element(t194585, 0.0); Value b_83318 = element(t194585, 1.0);
{ double y_83319 = (-26.9);
for (; (y_83319 > (-30.4)); (void)(y_83319 = (y_83319 - 1.1))) {
{ Value x_83320 = a2_83317;
for (; less(x_83320, b_83318, 0); (void)(x_83320 = add(x_83320, Value(1.3)))) {
(void)({ const Value t194588 = P14_83305; ({ const Value t194589[] = {({ const Value t194590[] = {({ Value t194591 = x_83320; add(t194591, Value((truthy(Jmod(Jround((y_83319 * 10.0)), 2.0)) ? 0.6 : 0.0))); }), Value(y_83319), Value(0.5)}; call(G.ov2_3609, undefined, t194590, uint32_t(3)); }), Value(0.25), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.9)}; invoke(t194588, NM(168), SITE(124562), t194589, uint32_t(4)); }); });
} }
} }
}
Value L3_83312 = ({ const Value t194592[] = {TX(9892)}; call(G.shut_3607, undefined, t194592, uint32_t(1)); });
(void)({ const Value t194593 = P14_83305; ({ const Value t194594[] = {L3_83312, listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t194593, NM(166), SITE(124563), t194594, uint32_t(2)); }); });
(void)({ const Value t194595 = P14_83305; ({ const Value t194596[] = {L3_83312, Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)}; invoke(t194595, NM(168), SITE(124564), t194596, uint32_t(4)); }); });
{ double i_83321 = 0.0;
for (; (i_83321 < 9.0); (i_83321 = (i_83321 + 1.0))) {
{
double a2_83322 = (M_PI * (0.12 + (0.095 * i_83321)));
(void)({ const Value t194598 = P14_83305; ({ const Value t194599[] = {({ const Value t194600[] = {({ const Value t194601[] = {Value((37.7 - (std::cos(a2_83322) * 9.0)))}; call(G.R_3601, undefined, t194601, uint32_t(1)); }), ({ const Value t194602[] = {Value(((-33.0) + (std::sin(a2_83322) * 7.6)))}; call(G.R_3601, undefined, t194602, uint32_t(1)); }), Value(0.42)}; call(G.ov2_3609, undefined, t194600, uint32_t(3)); }), listed({Value(120.0), Value(126.0), Value(128.0)})}; invoke(t194598, NM(166), SITE(124565), t194599, uint32_t(2)); }); });
}
} }
(void)({ const Value t194603 = P14_83305; ({ const Value t194604[] = {({ const Value t194605[] = {TX(9893)}; call(G.shut_3607, undefined, t194605, uint32_t(1)); }), listed({Value(92.0), Value(102.0), Value(92.0)})}; invoke(t194603, NM(166), SITE(124566), t194604, uint32_t(2)); }); });
(void)({ const Value t194606 = P14_83305; ({ const Value t194607[] = {({ const Value t194608[] = {TX(9893)}; call(G.shut_3607, undefined, t194608, uint32_t(1)); }), Value((-35.0)), Value((-28.0)), listed({listed({Value(0.0), TX(1415), Value(0.2)}), listed({Value(1.0), TX(1558), Value(0.12)})})}; invoke(t194606, NM(201), SITE(124567), t194607, uint32_t(4)); }); });
for (Walk t194609(({ const Value t194611 = listed({Value(29.0), Value(37.6), Value(46.2)}); invoke(t194611, NM(3), SITE(124568), nullptr, uint32_t(0)); })); t194609.next();) { const Value t194610 = listOf(t194609.now()); Value i_83323 = element(t194610, 0.0); Value x_83324 = element(t194610, 1.0);
{
(void)({ const Value t194612 = P14_83305; ({ const Value t194613[] = {({ const Value t194614[] = {x_83324, Value((-41.0)), Value(2.1)}; call(G.ov2_3609, undefined, t194614, uint32_t(3)); }), TX(1415)}; invoke(t194612, NM(166), SITE(124569), t194613, uint32_t(2)); }); });
(void)({ const Value t194615 = P14_83305; ({ const Value t194616[] = {({ const Value t194617[] = {x_83324, Value((-41.0)), Value(1.9)}; call(G.ov2_3609, undefined, t194617, uint32_t(3)); }), Value(0.7), TX(2521), Value(0.95)}; invoke(t194615, NM(168), SITE(124570), t194616, uint32_t(4)); }); });
if (equal(i_83323, Value(1.0))) {
(void)({ const Value t194618 = P14_83305; ({ const Value t194619[] = {({ const Value t194620[] = {x_83324, Value((-41.0)), Value(1.1)}; call(G.ov2_3609, undefined, t194620, uint32_t(3)); }), listed({Value(186.0), Value(40.0), Value(34.0)})}; invoke(t194618, NM(166), SITE(124571), t194619, uint32_t(2)); }); });
} else {
(void)({ const Value t194621 = P14_83305; ({ const Value t194622[] = {glue({TX(1626), Value((num(x_83324) - 0.9)), TX(9894)}), Value(0.4), TX(2521), Value(0.8)}; invoke(t194621, NM(168), SITE(124572), t194622, uint32_t(4)); }); });
}
}
}
Value B12_83313 = ({ const Value t194623[] = {TX(9895)}; call(G.shut_3607, undefined, t194623, uint32_t(1)); });
(void)({ const Value t194624 = P14_83305; ({ const Value t194625[] = {B12_83313, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t194624, NM(166), SITE(124573), t194625, uint32_t(2)); }); });
(void)({ const Value t194626 = P14_83305; ({ const Value t194627[] = {B12_83313, Value(0.5), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t194626, NM(168), SITE(124574), t194627, uint32_t(4)); }); });
for (Walk t194628(listed({listed({Value(29.4), Value((-50.4)), Value(2.9)}), listed({Value(34.6), Value((-47.4)), Value(2.0)}), listed({Value(40.6), Value((-47.4)), Value(2.0)}), listed({Value(45.8), Value((-50.4)), Value(2.9)})})); t194628.next();) { const Value t194629 = listOf(t194628.now()); Value x_83325 = element(t194629, 0.0); Value y_83326 = element(t194629, 1.0); Value r_83327 = element(t194629, 2.0);
{
(void)({ const Value t194630 = P14_83305; ({ const Value t194631[] = {({ const Value t194632[] = {x_83325, y_83326, r_83327}; call(G.ov2_3609, undefined, t194632, uint32_t(3)); }), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t194630, NM(166), SITE(124575), t194631, uint32_t(2)); }); });
(void)({ const Value t194633 = P14_83305; ({ const Value t194634[] = {({ const Value t194635[] = {x_83325, y_83326, r_83327}; call(G.ov2_3609, undefined, t194635, uint32_t(3)); }), Value(0.4), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.8)}; invoke(t194633, NM(168), SITE(124576), t194634, uint32_t(4)); }); });
(void)({ const Value t194636 = P14_83305; ({ const Value t194637[] = {glue({TX(1626), x_83325, TX(25), Value((num(y_83326) - (num(r_83327) * 0.7))), TX(2486), Value((num(r_83327) * 1.4))}), Value(0.8), listed({Value(14.0), Value(15.0), Value(16.0)}), Value(1.0)}; invoke(t194636, NM(168), SITE(124577), t194637, uint32_t(4)); }); });
}
}
(void)({ const Value t194638 = P14_83305; ({ const Value t194639[] = {({ const Value t194640[] = {Value(33.6), Value((-53.8)), Value(8.0), Value(2.0), Value(0.8)}; call(G.box6_3610, undefined, t194640, uint32_t(5)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t194638, NM(166), SITE(124578), t194639, uint32_t(2)); }); });
(void)({ const Value t194641 = P14_83305; ({ const Value t194642[] = {({ const Value t194643[] = {TX(9896)}; call(G.shut_3607, undefined, t194643, uint32_t(1)); }), Value((-92.0)), Value((-56.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t194641, NM(201), SITE(124579), t194642, uint32_t(4)); }); });
(void)({ const Value t194644 = P14_83305; ({ const Value t194645[] = {({ const Value t194646[] = {Value(33.0), Value((-78.0)), Value(9.6), Value(2.6), Value(0.5)}; call(G.box6_3610, undefined, t194646, uint32_t(5)); }), listed({Value(176.0), Value(34.0), Value(30.0)})}; invoke(t194644, NM(166), SITE(124580), t194645, uint32_t(2)); }); });
(void)({ const Value t194647 = P14_83305; ({ const Value t194648[] = {({ const Value t194649[] = {Value(39.6), Value((-84.0)), Value(2.6), Value(8.0), Value(0.5)}; call(G.box6_3610, undefined, t194649, uint32_t(5)); }), listed({Value(176.0), Value(34.0), Value(30.0)})}; invoke(t194647, NM(166), SITE(124581), t194648, uint32_t(2)); }); });
(void)({ const Value t194650 = P14_83305; ({ const Value t194651[] = {({ const Value t194652[] = {Value(36.4), Value((-78.0)), Value(2.2), Value(14.0)}; call(G.box6_3610, undefined, t194652, uint32_t(4)); }), Value(36.4), Value(38.6), G.SHINE_3628}; invoke(t194650, NM(1774), SITE(124582), t194651, uint32_t(4)); }); });
(void)({ const Value t194653 = P14_83305; ({ const Value t194654[] = {({ const Value t194655[] = {TX(9897)}; call(G.shut_3607, undefined, t194655, uint32_t(1)); }), Value(35.0), Value(40.0), G.SHINE_3628}; invoke(t194653, NM(1774), SITE(124583), t194654, uint32_t(4)); }); });
return undefined;
}
// dash 119153
Value w14285(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83759 = c[0]; 
(void)({ const Value t198988 = P14_83759; ({ const Value t198989[] = {TX(10719), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t198988, NM(166), SITE(126029), t198989, uint32_t(2)); }); });
(void)({ const Value t198990 = P14_83759; ({ const Value t198991[] = {TX(10720), Value((-20.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1415), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.75)})})}; invoke(t198990, NM(201), SITE(126030), t198991, uint32_t(4)); }); });
(void)({ const Value t198992 = P14_83759; ({ const Value t198993[] = {TX(10721), TX(1415)}; invoke(t198992, NM(166), SITE(126031), t198993, uint32_t(2)); }); });
(void)({ const Value t198994 = P14_83759; ({ const Value t198995[] = {TX(10722), Value(0.6), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t198994, NM(168), SITE(126032), t198995, uint32_t(4)); }); });

(void)f14286(30.0, (-24.0), 9.0, 8.0, P14_83759);
(void)({ const Value t198996 = P14_83759; ({ const Value t198997[] = {TX(10723), Value((-60.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(114.0)})}), listed({Value(1.0), listed({Value(158.0), Value(164.0), Value(167.0)})})})}; invoke(t198996, NM(201), SITE(126033), t198997, uint32_t(4)); }); });
(void)({ const Value t198998 = P14_83759; ({ const Value t198999[] = {TX(10724), Value(0.5), TX(1415), Value(0.6)}; invoke(t198998, NM(168), SITE(126034), t198999, uint32_t(4)); }); });
(void)f14286((-47.0), (-22.0), 12.4, 5.0, P14_83759);
(void)f14286((-33.6), (-22.0), 12.4, 5.0, P14_83759);
(void)f14286((-73.0), (-22.6), 9.4, 5.6, P14_83759);
for (Walk t199000(listed({Value((-48.0)), Value((-40.4)), Value((-32.8))})); t199000.next();) { Value x_83766 = t199000.now();
{
(void)({ const Value t199001 = P14_83759; ({ const Value t199002[] = {({ const Value t199003[] = {x_83766, Value((-29.4)), Value(3.0)}; call(G.ell_3658, undefined, t199003, uint32_t(3)); }), TX(1415)}; invoke(t199001, NM(166), SITE(126035), t199002, uint32_t(2)); }); });
(void)({ const Value t199004 = P14_83759; ({ const Value t199005[] = {({ const Value t199006[] = {x_83766, Value((-29.4)), Value(2.1)}; call(G.ell_3658, undefined, t199006, uint32_t(3)); }), TX(2489)}; invoke(t199004, NM(166), SITE(126036), t199005, uint32_t(2)); }); });
(void)({ const Value t199007 = P14_83759; ({ const Value t199008[] = {glue({TX(1626), x_83766, TX(10725), add(x_83766, Value(0.9)), TX(10726)}), Value(0.4), TX(2521), Value(0.9)}; invoke(t199007, NM(168), SITE(126037), t199008, uint32_t(4)); }); });
}
}
(void)({ const Value t199009 = P14_83759; ({ const Value t199010[] = {({ const Value t199011[] = {Value((-40.4)), Value((-36.4)), Value(21.0), Value(5.0), Value(0.8)}; call(G.box7_3659, undefined, t199011, uint32_t(5)); }), TX(1415)}; invoke(t199009, NM(166), SITE(126038), t199010, uint32_t(2)); }); });
(void)({ const Value t199012 = P14_83759; ({ const Value t199013[] = {({ const Value t199014[] = {Value((-40.4)), Value((-42.4)), Value(21.0), Value(5.2), Value(0.8)}; call(G.box7_3659, undefined, t199014, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t199012, NM(166), SITE(126039), t199013, uint32_t(2)); }); });
(void)({ const Value t199015 = P14_83759; ({ const Value t199016[] = {({ const Value t199017[] = {Value((-40.4)), Value((-41.4)), Value(9.0), Value(1.8), Value(0.3)}; call(G.box7_3659, undefined, t199017, uint32_t(5)); }), TX(1415)}; invoke(t199015, NM(166), SITE(126040), t199016, uint32_t(2)); }); });
(void)({ const Value t199018 = P14_83759; ({ const Value t199019[] = {({ const Value t199020[] = {Value((-47.6)), Value((-48.0)), Value(1.8)}; call(G.ell_3658, undefined, t199020, uint32_t(3)); }), TX(22)}; invoke(t199018, NM(166), SITE(126041), t199019, uint32_t(2)); }); });
(void)({ const Value t199021 = P14_83759; ({ const Value t199022[] = {({ const Value t199023[] = {Value((-38.0)), Value((-52.0)), Value(6.6)}; call(G.ell_3658, undefined, t199023, uint32_t(3)); }), TX(1415)}; invoke(t199021, NM(166), SITE(126042), t199022, uint32_t(2)); }); });
(void)({ const Value t199024 = P14_83759; ({ const Value t199025[] = {({ const Value t199026[] = {Value((-38.0)), Value((-52.0)), Value(6.6)}; call(G.ell_3658, undefined, t199026, uint32_t(3)); }), Value(0.7), TX(2521), Value(0.9)}; invoke(t199024, NM(168), SITE(126043), t199025, uint32_t(4)); }); });
(void)({ const Value t199027 = P14_83759; ({ const Value t199028[] = {TX(10727), Value(1.4), TX(2502), Value(1.0)}; invoke(t199027, NM(168), SITE(126044), t199028, uint32_t(4)); }); });
(void)({ const Value t199029 = P14_83759; ({ const Value t199030[] = {({ const Value t199031[] = {Value((-39.6)), Value((-44.0)), Value(2.1), Value(3.0)}; call(G.ell_3658, undefined, t199031, uint32_t(4)); }), Value((-47.0)), Value((-41.0)), listed({listed({Value(0.0), TX(2503)}), listed({Value(1.0), TX(1414)})})}; invoke(t199029, NM(201), SITE(126045), t199030, uint32_t(4)); }); });
(void)({ const Value t199032 = P14_83759; ({ const Value t199033[] = {TX(10728), Value(0.5), TX(1415), Value(0.7)}; invoke(t199032, NM(168), SITE(126046), t199033, uint32_t(4)); }); });
(void)({ const Value t199034[] = {P14_83759, Value((-52.0)), Value(20.0)}; call(G.mirror7_3664, undefined, t199034, uint32_t(3)); });
return undefined;
}
// bonnet 121018
Value w14371(const Call& c) { (void)c;     Value P14_84220 = c[0]; 
Value d_84221 = TX(11417);
(void)({ const Value t202205 = P14_84220; ({ const Value t202206[] = {d_84221, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1407)}), listed({Value(0.7), TX(1437)}), listed({Value(1.0), TX(1346)})})}; invoke(t202205, NM(201), SITE(127316), t202206, uint32_t(4)); }); });
(void)({ const Value t202207 = P14_84220; ({ const Value t202208[] = {TX(11418), Value(0.8), TX(1407), Value(0.5)}; invoke(t202207, NM(168), SITE(127317), t202208, uint32_t(4)); }); });
(void)({ const Value t202209 = P14_84220; ({ const Value t202210[] = {TX(11419), Value(0.8), TX(1407), Value(0.5)}; invoke(t202209, NM(168), SITE(127318), t202210, uint32_t(4)); }); });
(void)({ const Value t202211 = P14_84220; ({ const Value t202212[] = {TX(11420), Value(0.8), TX(1415), Value(0.9)}; invoke(t202211, NM(168), SITE(127319), t202212, uint32_t(4)); }); });
(void)({ const Value t202213 = P14_84220; ({ const Value t202214[] = {TX(11421), Value(0.8), TX(1415), Value(0.9)}; invoke(t202213, NM(168), SITE(127320), t202214, uint32_t(4)); }); });
return undefined;
}
// draw 121723
Value w14398(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84377 = c[0]; 
Value d_84378 = TX(11644);
(void)({ const Value t203435 = P14_84377; ({ const Value t203436[] = {d_84378, listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t203435, NM(166), SITE(127785), t203436, uint32_t(2)); }); });
(void)({ const Value t203437 = P14_84377; ({ const Value t203438[] = {d_84378, Value((-14.0)), Value(7.0), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(1.0), listed({Value(122.0), Value(128.0), Value(132.0)}), Value(0.35)})})}; invoke(t203437, NM(201), SITE(127786), t203438, uint32_t(4)); }); });
(void)({ const Value t203439 = P14_84377; ({ const Value t203440[] = {d_84378, Value(0.45), TX(1415), Value(0.8)}; invoke(t203439, NM(168), SITE(127787), t203440, uint32_t(4)); }); });
(void)({ const Value t203441[] = {P14_84377, Value(19.2), Value(2.5), listed({Value(54.0), Value(58.0), Value(62.0)}), listed({Value(128.0), Value(134.0), Value(138.0)})}; call(G.rim3_3701, undefined, t203441, uint32_t(5)); });
Value p_84379 = TX(11645);
(void)({ const Value t203442 = P14_84377; ({ const Value t203443[] = {p_84379, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t203442, NM(166), SITE(127788), t203443, uint32_t(2)); }); });
(void)({ const Value t203444 = P14_84377; ({ const Value t203445[] = {p_84379, Value(0.35), TX(1415), Value(0.8)}; invoke(t203444, NM(168), SITE(127789), t203445, uint32_t(4)); }); });
{ double i_84380 = (-3.0);
for (; (i_84380 < 4.0); (i_84380 = (i_84380 + 1.0))) {
(void)({ const Value t203447 = P14_84377; ({ const Value t203448[] = {glue({TX(1626), Value(((-2.6) + (i_84380 * 0.3))), TX(25), Value((i_84380 * 0.9)), TX(2481), Value((4.0 - (std::fabs(i_84380) * 0.4))), TX(25), Value(((i_84380 * 0.9) - 0.4))}), Value(0.22), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.7)}; invoke(t203447, NM(168), SITE(127790), t203448, uint32_t(4)); }); });
} }
return undefined;
}
// draw 125987
Value w14568(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85582 = c[0]; Value L3_85583 = c[1]; Value X_85584 = c[2]; 
Value q2_85585 = ({ const Value t211267[] = {Value((num(L3_85583) * 0.5))}; call(X_85584, undefined, t211267, uint32_t(1)); });
(void)({ const Value t211268[] = {P14_85582, Value((num(q2_85585) * 0.72)), Value((num(L3_85583) * 0.3)), Value((num(L3_85583) * 0.62)), Value((num(q2_85585) * 0.15)), Value(7.0)}; call(G.slits_3774, undefined, t211268, uint32_t(6)); });
(void)({ const Value t211269 = P14_85582; ({ const Value t211270[] = {({ const Value t211271[] = {Value(((-num(q2_85585)) * 0.34)), Value((num(L3_85583) * 0.46)), Value((num(q2_85585) * 0.34)), Value((num(L3_85583) * 0.6)), Value(3.0)}; call(G.box8_3775, undefined, t211271, uint32_t(5)); }), TX(1415), Value(0.92)}; invoke(t211269, NM(166), SITE(130616), t211270, uint32_t(3)); }); });
(void)({ const Value t211272 = P14_85582; ({ const Value t211273[] = {glue({TX(1626), ({ const Value t211274[] = {Value((-num(q2_85585)))}; call(G.N5_3766, undefined, t211274, uint32_t(1)); }), TX(25), ({ const Value t211275[] = {Value((num(L3_85583) * 0.8))}; call(G.N5_3766, undefined, t211275, uint32_t(1)); }), TX(2481), ({ const Value t211276[] = {q2_85585}; call(G.N5_3766, undefined, t211276, uint32_t(1)); }), TX(25), ({ const Value t211277[] = {Value((num(L3_85583) * 0.8))}; call(G.N5_3766, undefined, t211277, uint32_t(1)); })}), Value(0.6), TX(1415), Value(0.8)}; invoke(t211272, NM(168), SITE(130617), t211273, uint32_t(4)); }); });
(void)({ const Value t211278 = P14_85582; ({ const Value t211279[] = {glue({TX(1626), ({ const Value t211280[] = {Value((num(q2_85585) * 0.46))}; call(G.N5_3766, undefined, t211280, uint32_t(1)); }), TX(8543), ({ const Value t211281[] = {Value((num(q2_85585) * 0.46))}; call(G.N5_3766, undefined, t211281, uint32_t(1)); }), TX(25), ({ const Value t211282[] = {Value((num(L3_85583) * 0.8))}; call(G.N5_3766, undefined, t211282, uint32_t(1)); })}), Value(0.6), TX(1415), Value(0.8)}; invoke(t211278, NM(1775), SITE(130618), t211279, uint32_t(4)); }); });
for (Walk t211283(listed({listed({Value(0.4), Value(0.76)}), listed({Value(0.4), Value(0.1)}), listed({Value(0.88), Value(0.76)})})); t211283.next();) { const Value t211284 = listOf(t211283.now()); Value x_85586 = element(t211284, 0.0); Value y_85587 = element(t211284, 1.0);
(void)({ const Value t211285 = P14_85582; ({ const Value t211286[] = {({ const Value t211287[] = {Value(((num(q2_85585) * num(x_85586)) - 1.5)), Value(((num(L3_85583) * num(y_85587)) - 1.5)), Value(((num(q2_85585) * num(x_85586)) + 1.5)), Value(((num(L3_85583) * num(y_85587)) + 1.5)), Value(1.4)}; call(G.box8_3775, undefined, t211287, uint32_t(5)); }), TX(1414)}; invoke(t211285, NM(76), SITE(130619), t211286, uint32_t(2)); }); });
}
return undefined;
}
// car 126996
Value w14713(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_86177 = c[0]; Value spec_86178 = c[1]; 
Value q2_86179 = ({ const Value t212601 = get(self, NM(1376), SITE(131313)); ({ const Value t212602[] = {key7_86177}; invoke(t212601, NM(159), SITE(131314), t212602, uint32_t(1)); }); });
if (!truthy(q2_86179)) {
{
(void)({ const Value t212603 = get(self, NM(1376), SITE(131315)); ({ const Value t212604[] = {key7_86177, (q2_86179 = made(SHAPE(2055), {null}))}; invoke(t212603, NM(162), SITE(131316), t212604, uint32_t(2)); }); });
Value m3_86180 = ({ Obj* t212605 = object(2); t212605->put(NM(179), key7_86177); copyInto(t212605, spec_86178); Value{t212605}; });
if (truthy(get(self, NM(117), SITE(131317)))) {
(void)({ const Value t212606 = get(self, NM(117), SITE(131318)); ({ const Value t212607[] = {made(SHAPE(2056), {m3_86180})}; invoke(t212606, NM(2393), SITE(131319), t212607, uint32_t(1)); }); });
} else {
(void)({ const Value t212608 = get(self, NM(200), SITE(131320)); ({ const Value t212609[] = {m3_86180}; invoke(t212608, NM(912), SITE(131321), t212609, uint32_t(1)); }); });
}
}
}
(void)({ Value t212612 = q2_86179; ({ const Value t212611 = ({ const Value t212610 = global(NM(1010), SITE(131322)); invoke(t212610, NM(921), SITE(131323), nullptr, uint32_t(0)); }); set(t212612, NM(1107), t212611, SITE(131324)); t212611; }); });
return get(q2_86179, NM(511), SITE(131325));
}
// side7 127468
Value f14768(double a2_86443, double b_86444, Value y03_86445, Value y13_86446, Value c2_86447, Value q2_86448, double o_86449, Value k_86429, Value L3_86414, double near13_86422, Value W8_86425, Value C5_86419, Value U2_86417, Value V3_86418) { if (missing(q2_86448)) q2_86448 = k_86429; if (missing(o_86449)) o_86449 = 0.0; 
return ({ const Value t213279 = L3_86414; ({ const Value t213280[] = {f14767(a2_86443, y03_86445, Value((near13_86422 * num(add(W8_86425, Value(o_86449))))), C5_86419, U2_86417, V3_86418), f14767(b_86444, y03_86445, Value((near13_86422 * num(add(W8_86425, Value(o_86449))))), C5_86419, U2_86417, V3_86418), f14767(b_86444, y13_86446, Value((near13_86422 * num(add(W8_86425, Value(o_86449))))), C5_86419, U2_86417, V3_86418), f14767(a2_86443, y13_86446, Value((near13_86422 * num(add(W8_86425, Value(o_86449))))), C5_86419, U2_86417, V3_86418), c2_86447, q2_86448}; invoke(t213279, NM(1606), SITE(131898), t213280, uint32_t(6)); }); });
}
// S14 129743
Value w14988(const Call& c) { (void)c;     Value k_87776 = c[0]; Value x_87777 = c[1]; Value y_87778 = c[2]; Value r_87779 = c[3]; Value o_87780 = c[4]; 
return ({ Obj* t216968 = object(5); t216968->put(NM(117), k_87776); t216968->put(NM(0), x_87777); t216968->put(NM(33), y_87778); t216968->put(NM(108), r_87779); copyInto(t216968, o_87780); Value{t216968}; });
}
// on 129907
Value w15007(const Call& c) { Globals& G = *now_; (void)c;     Value p_87885 = c[0]; Value v_87886 = c[1]; Value t_87887 = c[2]; 
Value f3_87888 = ({ const Value t217116[] = {Value(((({ Value t217117 = get(v_87886, NM(28), SITE(135261)); (num(t217117) / num(get(v_87886, NM(1957), SITE(135262)))); }) - 0.8) / 0.2))}; call(G.clamp13_3906, undefined, t217116, uint32_t(1)); }); Value I2_87889 = TX(5801);
{ double i_87890 = 0.0;
for (; (i_87890 < 10.0); (i_87890 = (i_87890 + 1.0))) {
{
bool on13_87891 = ({ double t217119 = (num(f3_87888) * 10.0); (t217119 > i_87890); }); Value c2_87892 = ((i_87890 < 4.0) ? TX(13194) : ((i_87890 < 8.0) ? TX(13195) : TX(13196)));
if (on13_87891) {
{
(void)({ const double t217120 = 0.25; set(get(p_87885, NM(0), SITE(135263)), NM(163), Value(t217120), SITE(135264)); t217120; });
(void)({ const Value t217121 = p_87885; ({ const Value t217122[] = {Value(((-5.4) + (i_87890 * 1.2))), Value((-5.0)), Value(0.8), c2_87892}; invoke(t217121, NM(215), SITE(135265), t217122, uint32_t(4)); }); });
(void)({ const double t217123 = 1.0; set(get(p_87885, NM(0), SITE(135266)), NM(163), Value(t217123), SITE(135267)); t217123; });
}
}
(void)({ const Value t217124 = p_87885; ({ const Value t217125[] = {Value(((-5.4) + (i_87890 * 1.2))), Value((-5.0)), Value(0.42), (on13_87891 ? c2_87892 : TX(204))}; invoke(t217124, NM(215), SITE(135268), t217125, uint32_t(4)); }); });
}
} }
(void)({ const Value t217126 = p_87885; ({ const Value t217127[] = {get(v_87886, NM(57), SITE(135269)), Value(0.0), Value(0.2), Value(4.6), I2_87889, made(SHAPE(1080), {Value(0.6), Value(0.17), Value(0.5)})}; invoke(t217126, NM(2473), SITE(135270), t217127, uint32_t(6)); }); });
(void)({ const Value t217128 = p_87885; ({ const Value t217129[] = {Value((Jround((num(get(v_87886, NM(28), SITE(135271))) / 100.0)) * 100.0)), Value(3.8), Value((-2.0)), Value(1.15), I2_87889, G.TALL8_3917}; invoke(t217128, NM(2473), SITE(135272), t217129, uint32_t(6)); }); });
(void)({ const Value t217130 = p_87885; ({ const Value t217131[] = {get(v_87886, NM(881), SITE(135273)), Value((-4.0)), Value((-2.0)), Value(1.3), I2_87889, G.TALL8_3917}; invoke(t217130, NM(2473), SITE(135274), t217131, uint32_t(6)); }); });
(void)({ const Value t217132 = p_87885; ({ const Value t217133[] = {Value(Jround(num(get(v_87886, NM(1451), SITE(135275))))), Value((-4.0)), Value(2.0), Value(1.1), I2_87889, G.TALL8_3917}; invoke(t217132, NM(2473), SITE(135276), t217133, uint32_t(6)); }); });
(void)({ const Value t217134 = p_87885; ({ const Value t217135[] = {Value(Jround(num(get(v_87886, NM(2274), SITE(135277))))), Value(4.0), Value(2.0), Value(1.1), I2_87889, G.TALL8_3917}; invoke(t217134, NM(2473), SITE(135278), t217135, uint32_t(6)); }); });
(void)({ const Value t217136[] = {p_87885, Value((-5.8)), Value((-3.45)), Value(11.6), Value(0.5), Value(({ Value t217137 = get(v_87886, NM(28), SITE(135279)); (num(t217137) / num(get(v_87886, NM(260), SITE(135280)))); })), I2_87889, TX(13197)}; call(G.bar_3929, undefined, t217136, uint32_t(8)); });
return undefined;
}
// on 130064
Value w15017(const Call& c) { Globals& G = *now_; (void)c;     Value p_87943 = c[0]; Value v_87944 = c[1]; 
(void)({ const Value t217218 = p_87943; ({ const Value t217219[] = {get(v_87944, NM(881), SITE(135346)), Value((-1.2)), Value((-1.0)), Value(4.4), TX(259)}; invoke(t217218, NM(2473), SITE(135347), t217219, uint32_t(5)); }); });
(void)({ const Value t217220 = p_87943; ({ const Value t217221[] = {get(G.U_107, NM(97), SITE(135348)), Value((-1.2)), Value(3.2), Value(1.2), TX(13203)}; invoke(t217220, NM(3158), SITE(135349), t217221, uint32_t(5)); }); });
(void)({ const Value t217222 = p_87943; ({ const Value t217223[] = {get(v_87944, NM(57), SITE(135350)), Value(7.4), Value((-0.6)), Value(3.2), TX(259)}; invoke(t217222, NM(2473), SITE(135351), t217223, uint32_t(5)); }); });
return undefined;
}
// w 130532
double f15067(double q2_88211, Value r_88200, Value kc_88204) { 
return ({ double t217791 = (num(r_88200) * q2_88211); Jmax(t217791, (0.7 / num(kc_88204))); });
}
// door 131267
Value w15151(const Call& c) { Globals& G = *now_; (void)c;     Value D9_88639 = c[0]; 
Value I2_88640 = TX(13312);
(void)({ const Value t218923 = D9_88639; ({ const Value t218924[] = {I2_88640, listed({Value(44.0), Value(68.0), Value(126.0)})}; invoke(t218923, NM(166), SITE(136634), t218924, uint32_t(2)); }); });
(void)({ const Value t218925 = D9_88639; ({ const Value t218926[] = {I2_88640, listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(1.0), TX(1415), Value(0.04)})})}; invoke(t218925, NM(201), SITE(136635), t218926, uint32_t(2)); }); });
(void)({ const Value t218927 = D9_88639; ({ const Value t218928[] = {I2_88640, Value(0.4), TX(1415), Value(0.8)}; invoke(t218927, NM(313), SITE(136636), t218928, uint32_t(4)); }); });
(void)({ const Value t218929 = D9_88639; ({ const Value t218930[] = {({ const Value t218931 = D9_88639; ({ const Value t218932[] = {Value(9.0), Value(9.0), Value(20.0), Value(14.4), Value(2.4)}; invoke(t218931, NM(212), SITE(136637), t218932, uint32_t(5)); }); }), TX(1415)}; invoke(t218929, NM(166), SITE(136638), t218930, uint32_t(2)); }); });
(void)({ const Value t218933 = D9_88639; ({ const Value t218934[] = {({ const Value t218935 = D9_88639; ({ const Value t218936[] = {Value(9.0), Value(9.0), Value(20.0), Value(14.4), Value(2.4)}; invoke(t218935, NM(212), SITE(136639), t218936, uint32_t(5)); }); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.5)}; invoke(t218933, NM(313), SITE(136640), t218934, uint32_t(4)); }); });
(void)({ const Value t218937 = D9_88639; ({ const Value t218938[] = {({ const Value t218939 = D9_88639; ({ const Value t218940[] = {Value(11.0), Value(10.4), Value(18.6), Value(12.8), Value(1.0)}; invoke(t218939, NM(212), SITE(136641), t218940, uint32_t(5)); }); }), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(1.0), Value(1.4)}; invoke(t218937, NM(166), SITE(136642), t218938, uint32_t(4)); }); });
(void)({ const Value t218941 = D9_88639; ({ const Value t218942[] = {TX(13313), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(2.0)}; invoke(t218941, NM(166), SITE(136643), t218942, uint32_t(4)); }); });
(void)({ const Value t218943 = D9_88639; ({ const Value t218944[] = {TX(13314), Value(0.45), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5), Value(2.0)}; invoke(t218943, NM(168), SITE(136644), t218944, uint32_t(5)); }); });
for (Walk t218945(listed({Value(14.0), Value(18.0), Value(22.0)})); t218945.next();) { Value b_88641 = t218945.now();
(void)({ const Value t218946 = D9_88639; ({ const Value t218947[] = {({ const Value t218948 = D9_88639; ({ const Value t218949[] = {b_88641, Value(17.3), add(b_88641, Value(2.8)), Value(19.0), Value(0.4)}; invoke(t218948, NM(212), SITE(136645), t218949, uint32_t(5)); }); }), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0), Value(2.4)}; invoke(t218946, NM(166), SITE(136646), t218947, uint32_t(4)); }); });
}
(void)({ const Value t218950 = D9_88639; ({ const Value t218951[] = {TX(13315), Value(0.45), TX(1415), Value(0.7)}; invoke(t218950, NM(168), SITE(136647), t218951, uint32_t(4)); }); });
(void)({ const Value t218952[] = {D9_88639, Value(10.0), Value(35.0), Value(7.4)}; call(G.speaker2_3958, undefined, t218952, uint32_t(4)); });
return undefined;
}
// before 131861
Value w15190(const Call& c) { (void)c;     Value D9_88761 = c[0]; Value P14_88762 = c[1]; Value isFar_88763 = c[2]; 
Value p_88764 = (truthy(isFar_88763) ? listed({listed({Value(78.0), Value((-6.0))}), listed({Value(104.0), Value((-7.0))})}) : listed({listed({Value(56.0), Value((-5.0))}), listed({Value(100.0), Value((-10.0))})}));
(void)({ const Value t219686 = P14_88762; ({ const Value t219687[] = {({ const Value t219688 = D9_88761; ({ const Value t219689[] = {p_88764, Value(false)}; invoke(t219688, NM(584), SITE(136994), t219689, uint32_t(2)); }); }), Value(1.7), TX(1407), Value(1.0)}; invoke(t219686, NM(168), SITE(136995), t219687, uint32_t(4)); }); });
(void)({ const Value t219690 = P14_88762; ({ const Value t219691[] = {({ const Value t219692 = D9_88761; ({ const Value t219693[] = {({ const Value t219694 = p_88764; ({ const Value t219695[] = {Value(function(w15191, "", 1, {}, 2))}; invoke(t219694, NM(41), SITE(136996), t219695, uint32_t(1)); }); }), Value(false)}; invoke(t219692, NM(584), SITE(136997), t219693, uint32_t(2)); }); }), Value(0.5), TX(1415), Value(0.9)}; invoke(t219690, NM(168), SITE(136998), t219691, uint32_t(4)); }); });
if (!truthy(isFar_88763)) {
{
(void)({ const Value t219696 = P14_88762; ({ const Value t219697[] = {({ const Value t219698 = D9_88761; ({ const Value t219699[] = {TX(13418)}; invoke(t219698, NM(584), SITE(136999), t219699, uint32_t(1)); }); }), TX(1415)}; invoke(t219696, NM(166), SITE(137000), t219697, uint32_t(2)); }); });
}
}
return undefined;
}
// hot 133475
Value w15321(const Call& c) { Globals& G = *now_; (void)c;     Value o_89294 = c[0]; Value u_89295 = c[1]; 
(void)({ const Value t221285[] = {o_89294, Value(G.STAND2_4045), Value((-7.0)), Value((-4.0)), TX(498), TX(498)}; call(G.pose2_4061, undefined, t221285, uint32_t(6)); });
(void)({ const Value t221286 = o_89294; const Value t221287 = Value(9.0); const Value t221288 = element(t221286, t221287); const Value t221289 = add(t221288, Value(0.14)); put(t221286, t221287, t221289); t221289; });
(void)({ const Value t221290 = o_89294; const Value t221291 = Value(10.0); const Value t221292 = element(t221290, t221291); const Value t221293 = add(t221292, Value((0.1 * std::sin(((num(u_89295) * G.TAU62_4020) * 3.2))))); put(t221290, t221291, t221293); t221293; });
return undefined;
}
// busy 134191
Value w15369(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((less(lengthOf(get(self, NM(111), SITE(138454)), SITE(138455)), Value(0.0), 1) || !!truthy(get(self, NM(2043), SITE(138456)))) || (!!truthy(get(self, NM(1932), SITE(138457))) && less(get(get(self, NM(1932), SITE(138458)), NM(104), SITE(138459)), Value(3.0), 0))));
}
// function 136229
Value w15497(const Call& c) { (void)c;     Value v_90521 = c[0]; 
return Value((num(v_90521) / 255.0));
}
// P14 136278
Value f15500(double u_90583, double v_90584, double w_90585, Value E12_90586, Value E2_90587, Value E32_90588, double dx_90558, double dy_90559, double dz_90560) { 
return listed({Value(({ double t225290 = ({ double t225289 = (dx_90558 + (num(element(E12_90586, 0.0)) * u_90583)); (t225289 + (num(element(E2_90587, 0.0)) * v_90584)); }); (t225290 + (num(element(E32_90588, 0.0)) * w_90585)); })), Value(({ double t225292 = ({ double t225291 = (dy_90559 + (num(element(E12_90586, 1.0)) * u_90583)); (t225291 + (num(element(E2_90587, 1.0)) * v_90584)); }); (t225292 + (num(element(E32_90588, 1.0)) * w_90585)); })), Value(({ double t225294 = ({ double t225293 = (dz_90560 + (num(element(E12_90586, 2.0)) * u_90583)); (t225293 + (num(element(E2_90587, 2.0)) * v_90584)); }); (t225294 + (num(element(E32_90588, 2.0)) * w_90585)); }))});
}
// settle3 137550
Value f15647(Box* land_91173) { 
if (!truthy(land_91173->v)) {
return undefined;
}
(void)({ const Value t227013[] = {get(land_91173->v, NM(104), SITE(143210))}; call(global(NM(1196), SITE(143209)), undefined, t227013, uint32_t(1)); });
Value f3_91193 = get(land_91173->v, NM(166), SITE(143211));
(void)(land_91173->v = null);
(void)call(f3_91193, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w15647(const Call& c) { (void)c; Box* land_91173 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f15647(land_91173)); }
// function 139328
Value w16031(const Call& c) { Globals& G = *now_; (void)c;     Value e_91902 = c[0]; 
return ({ const Value t230444 = ({ const Value t230443[] = {Value(18.0), Value(22.5)}; call(G.run6_4217, undefined, t230443, uint32_t(2)); }); ({ const Value t230445[] = {e_91902}; call(t230444, undefined, t230445, uint32_t(1)); }); });
}
// function 139506
Value w16167(const Call& c) { (void)c;     Value e_92043 = c[0]; 
return ({ const Value t231404 = e_92043; ({ const Value t231405[] = {TX(192)}; invoke(t231404, NM(6), SITE(146369), t231405, uint32_t(1)); }); });
}
// warm 140339
Value w16279(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_92445 = c[0]; 
if (truthy(({ const Value t232966 = ({ const bool t232965 = less(get(self, NM(101), SITE(147801)), Value(0.004), 1); !t232965 ? Value(t232965) : ({ const Value t232964 = self; invoke(t232964, NM(3500), SITE(147802), nullptr, uint32_t(0)); }); }); !truthy(t232966) ? t232966 : Value(equal(get(get(get(self, NM(167), SITE(147803)), NM(1942), SITE(147804)), NM(499), SITE(147805)), TX(13785))); }))) {
for (Walk t232967(({ const Value t232968 = L3_92445; ({ const Value t232969[] = {Value(0.0), Value(6.0)}; invoke(t232968, NM(197), SITE(147806), t232969, uint32_t(2)); }); })); t232967.next();) { Value k_92446 = t232967.now();
(void)({ const Value t232970 = self; ({ const Value t232971[] = {k_92446}; invoke(t232970, NM(1190), SITE(147807), t232971, uint32_t(1)); }); });
}
}
return undefined;
}
// fadeOut 140444
Value w16289(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_92493 = c[0]; Value s2_92494 = c[1]; 
if (truthy(get(b_92493, NM(603), SITE(147974)))) {
{ try {
Value a2_92495 = get(get(self, NM(1942), SITE(147975)), NM(3496), SITE(147976));
(void)({ const Value t233153 = get(get(b_92493, NM(603), SITE(147977)), NM(603), SITE(147978)); ({ const Value t233154[] = {Value(0.0), a2_92495, Value((num(s2_92494) / 3.0))}; invoke(t233153, NM(3498), SITE(147979), t233154, uint32_t(3)); }); });
(void)({ const Value t233155 = get(b_92493, NM(826), SITE(147980)); ({ const Value t233156[] = {add(a2_92495, Value((num(s2_92494) * 1.6)))}; invoke(t233155, NM(926), SITE(147981), t233156, uint32_t(1)); }); });
}
 catch (Thrown& t233152) { (void)t233152; 
} }
}
return undefined;
}
// function 140761
Value w16328(const Call& c) { (void)c;   const Value c2_92610 = c.fn->held_()[0];  Value b_92611 = c[0]; 
return ({ const Value t233601 = b_92611; !truthy(t233601) ? t233601 : ({ const Value t233600[] = {Value(function(w16329, "", 2, {c2_92610, b_92611}, 2))}; construct(global(NM(2826), SITE(148416)), t233600, uint32_t(1)); }); });
}
// turn 141363
Value w16379(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t234470 = c[0]; if (t234470.undef()) t234470 = Value(0.25); Value s2_92880 = t234470; 
if (truthy(({ const Value t234472 = get(self, NM(906), SITE(149262)); !truthy(t234472) ? t234472 : Value(({ Value t234471 = get(self, NM(1942), SITE(149263)); equal(t234471, get(get(self, NM(167), SITE(149264)), NM(1942), SITE(149265))); })); }))) {
{ try {
(void)({ const Value t234474 = get(get(self, NM(906), SITE(149266)), NM(603), SITE(149267)); ({ const Value t234475[] = {({ const Value t234476 = self; invoke(t234476, NM(603), SITE(149268), nullptr, uint32_t(0)); }), get(get(self, NM(1942), SITE(149269)), NM(3496), SITE(149270)), s2_92880}; invoke(t234474, NM(3498), SITE(149271), t234475, uint32_t(3)); }); });
(void)({ const Value t234477 = get(get(self, NM(317), SITE(149272)), NM(3516), SITE(149273)); ({ const Value t234478[] = {element(({ Value t234479 = G.PLACE3_4251; element(t234479, get(self, NM(705), SITE(149274))); }), 1.0), get(get(self, NM(1942), SITE(149275)), NM(3496), SITE(149276)), Value((num(s2_92880) / 3.0))}; invoke(t234477, NM(3498), SITE(149277), t234478, uint32_t(3)); }); });
}
 catch (Thrown& t234473) { (void)t234473; 
} }
}
return undefined;
}
// function 141390
Value w16387(const Call& c) { (void)c;   const double t_92894 = num(c.fn->held_()[0]);  Value q3_92896 = c[0]; 
return Value(less(get(q3_92896, NM(6), SITE(149316)), Value(t_92894), 2));
}
// has 141714
Value w16439(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_93069 = c[0]; 
return ({ const Value t235015 = ({ const Value t235013 = global(NM(2), SITE(149727)); ({ const Value t235014[] = {get(self, NM(921), SITE(149728))}; invoke(t235013, NM(1278), SITE(149729), t235014, uint32_t(1)); }); }); ({ const Value t235016[] = {Value(function(w16440, "", 1, {g_93069}, 2))}; invoke(t235015, NM(8), SITE(149730), t235016, uint32_t(1)); }); });
}
// function 141829
Value w16476(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_93152 = c[0]; 
return ({ const Value t235316 = self; ({ const Value t235317[] = {k_93152}; invoke(t235316, NM(10), SITE(149964), t235317, uint32_t(1)); }); });
}
// poly2 143835
Value f16664(Value l_94252, Value q2_94253, Value ink_94225, Value c2_94212, Value L3_94216, Value K_94211, Value finish2_94209, double m3_94228, double foot7_94227, Value box10_94213, Value s2_94215, Value k_94210) { 
(void)({ const Value t238276 = f16659(q2_94253, L3_94216, K_94211); set(c2_94212, NM(49), t238276, SITE(152497)); t238276; });
(void)({ const Value t238277 = c2_94212; invoke(t238277, NM(141), SITE(152498), nullptr, uint32_t(0)); });
(void)({ const Value t238278 = l_94252; ({ const Value t238279[] = {Value(function(w16665, "", 2, {c2_94212, finish2_94209, Value(m3_94228), Value(foot7_94227), box10_94213, K_94211, s2_94215, k_94210}, 2))}; invoke(t238278, NM(12), SITE(152499), t238279, uint32_t(1)); }); });
(void)({ const Value t238280 = c2_94212; invoke(t238280, NM(143), SITE(152500), nullptr, uint32_t(0)); });
return undefined;
}
// pools 143894
Value w16669(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ys_94286 = c[0]; Value k_94287 = c[1]; 
(void)({ const Value t238321 = element(element(ys_94286, 0.0), 0.0); set(self, NM(312), t238321, SITE(152520)); t238321; });
(void)({ const Value t238322 = element(element(ys_94286, 1.0), 0.0); set(self, NM(183), t238322, SITE(152521)); t238322; });
const Value t238323 = get(self, NM(970), SITE(152522)); needObject(t238323); Value c2_94288 = get(t238323, NM(110), SITE(152523)); Value lit6_94289 = get(t238323, NM(190), SITE(152524));
if (less(lit6_94289, Value(0.04), 0)) {
return undefined;
}
Value shut3_94290 = ({ Value t238325; t238325 = ({ const Value t238326 = get(get(self, NM(970), SITE(152525)), NM(1716), SITE(152526)); if (t238326.none()) goto L238324; get(t238326, NM(217), SITE(152527)); }); L238324: t238325; });
if (truthy(shut3_94290)) {
{
for (Walk t238327(({ const Value t238329 = get(self, NM(3648), SITE(152528)); truthy(t238329) ? t238329 : Value(array()); })); t238327.next();) { const Value t238328 = listOf(t238327.now()); Value x_94291 = element(t238328, 0.0); Value e_94292 = element(t238328, 2.0);
if (truthy(({ Value t238331; t238331 = ({ const Value t238332 = get(e_94292, NM(1595), SITE(152529)); if (t238332.none()) goto L238330; get(t238332, NM(236), SITE(152530)); }); L238330: t238331; }))) {
for (Walk t238333(ys_94286); t238333.next();) { const Value t238334 = listOf(t238333.now()); Value y_94293 = element(t238334, 0.0); Value r_94294 = element(t238334, 1.0);
{
(void)({ double t238335 = ((num(r_94294) * 0.9) * num(k_94287)); double t238336 = (0.9 * num(k_94287)); f1710(c2_94288, x_94291, y_94293, Value(t238335), Value(t238336), listed({Value(226.0), Value(238.0), Value(230.0)}), Value(0.2)); });
(void)({ Value t238337 = add(y_94293, Value((0.32 * num(k_94287)))); double t238338 = (1.5 * num(k_94287)); double t238339 = (0.13 * num(k_94287)); f1710(c2_94288, x_94291, t238337, Value(t238338), Value(t238339), listed({Value(240.0), Value(250.0), Value(242.0)}), Value(0.5)); });
}
}
}
}
return undefined;
}
}
for (Walk t238340(({ const Value t238342 = get(self, NM(3648), SITE(152531)); truthy(t238342) ? t238342 : Value(array()); })); t238340.next();) { const Value t238341 = listOf(t238340.now()); Value x_94295 = element(t238341, 0.0);
for (Walk t238343(ys_94286); t238343.next();) { const Value t238344 = listOf(t238343.now()); Value y_94296 = element(t238344, 0.0); Value r_94297 = element(t238344, 1.0);
(void)({ double t238345 = (num(r_94297) * num(k_94287)); double t238346 = (0.85 * num(k_94287)); Value t238347 = G.LAMP5_4291; f1710(c2_94288, x_94295, y_94296, Value(t238345), Value(t238346), t238347, Value((0.27 * num(lit6_94289)))); });
}
}
return undefined;
}
// lefty 144694
Value w16739(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!!truthy(get(self, NM(1674), SITE(153540))) && !!truthy(get(self, NM(101), SITE(153541)))) && equal(get(get(get(self, NM(101), SITE(153542)), NM(63), SITE(153543)), NM(91), SITE(153544)), TX(35))) && !truthy(get(get(self, NM(101), SITE(153545)), NM(71), SITE(153546)))));
}
// function 145074
Value w16777(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_94778 = c[0]; Value v_94779 = c[1]; 
return ({ const Value t240053 = get(self, NM(3402), SITE(154636)); ({ const Value t240054[] = {TX(2631), made(SHAPE(1029), {k_94778, v_94779})}; invoke(t240053, NM(2269), SITE(154637), t240054, uint32_t(2)); }); });
}
// mid6 145417
Value f16816(Value v2_94909) { Globals& G = *now_; 
return ({ const Value t240432[] = {Value(4.0), Value((-8.0)), v2_94909}; call(G.mix16_4347, undefined, t240432, uint32_t(3)); });
}
// raw 145555
Value w16832(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94938 = c[0]; Value code_94939 = c[1]; 
if (!truthy(code_94939)) {
return Value(0.0);
}
if (truthy(({ const Value t240495 = code_94939; ({ const Value t240496[] = {TX(25)}; invoke(t240495, NM(249), SITE(154958), t240496, uint32_t(1)); }); }))) {
return ({ const Value t240497 = global(NM(39), SITE(154959)); ({ Arr* t240498 = array(1); spread(t240498, ({ const Value t240500 = ({ const Value t240499[] = {code_94939}; call(G.codes_4353, undefined, t240499, uint32_t(1)); }); ({ const Value t240501[] = {Value(function(w16833, "", 1, {p_94938, self}, 2))}; invoke(t240500, NM(41), SITE(154960), t240501, uint32_t(1)); }); })); const Value t240498r = invoke(t240497, NM(260), SITE(154961), t240498->a, uint32_t(t240498->n)); keep(t240498); t240498r; }); });
}
if (equal(element(code_94939, 0.0), TX(563))) {
{
Value b_94944 = ({ Value t240504 = get(p_94938, NM(2486), SITE(154962)); element(t240504, num(({ const Value t240502 = code_94939; ({ const Value t240503[] = {Value(1.0)}; invoke(t240502, NM(197), SITE(154963), t240503, uint32_t(1)); }); }))); });
return (truthy(b_94944) ? ({ const Value t240505 = get(b_94944, NM(475), SITE(154964)); truthy(t240505) ? t240505 : Value((truthy(get(b_94944, NM(3681), SITE(154965))) ? 1.0 : 0.0)); }) : Value(0.0));
}
}
double i_94940 = num(({ const Value t240506 = code_94939; ({ const Value t240507[] = {Value(1.0), Value((-1.0))}; invoke(t240506, NM(197), SITE(154966), t240507, uint32_t(2)); }); })); Value v_94941 = ({ const Value t240508 = element(get(p_94938, NM(3712), SITE(154967)), i_94940); !t240508.none() ? t240508 : Value(0.0); }); Value r_94942 = ({ const Value t240509 = element(get(self, NM(438), SITE(154968)), i_94940); !t240509.none() ? t240509 : Value(0.0); });
return (truthy(({ const Value t240514 = code_94939; ({ const Value t240515[] = {TX(4648)}; invoke(t240514, NM(1041), SITE(154969), t240515, uint32_t(1)); }); })) ? ({ const Value t240510[] = {Value(({ double t240511 = (num(v_94941) - num(r_94942)); (t240511 / (1.0 - num(r_94942))); }))}; call(G.clamp27_4362, undefined, t240510, uint32_t(1)); }) : ({ const Value t240512[] = {Value(({ double t240513 = (num(r_94942) - num(v_94941)); (t240513 / num(add(Value(1.0), r_94942))); }))}; call(G.clamp27_4362, undefined, t240512, uint32_t(1)); }));
}
// lines 146505
Value w16887(const Call& c) { (void)c;      
return listed({listed({TX(26), TX(14161)}), listed({TX(14162), TX(14163), TX(14164)}), listed({TX(2436), TX(14165), TX(14166)}), listed({TX(2787), TX(14167), TX(14168)}), listed({TX(14162), TX(14169), TX(14170)}), listed({TX(2787), TX(14171), TX(14172)}), listed({TX(2436), TX(14173), TX(3069)}), listed({TX(26), TX(14174)}), listed({TX(14162), TX(14175), TX(14176)}), listed({TX(26), TX(14177)})});
}
// ask 146584
Value w16908(const Call& c) { (void)c;      
return listed({TX(14262), listed({listed({TX(3120), TX(14263), TX(14264)}), listed({TX(2682), TX(14265), TX(14266)})})});
}
// cap3 147775
Value w17182(const Call& c) { (void)c;     Value t_95390 = c[0]; 
return (truthy(t_95390) ? ({ Value t241171 = ({ const Value t241168 = element(t_95390, 0.0); invoke(t241168, NM(1543), SITE(155724), nullptr, uint32_t(0)); }); add(t241171, ({ const Value t241169 = t_95390; ({ const Value t241170[] = {Value(1.0)}; invoke(t241169, NM(197), SITE(155725), t241170, uint32_t(1)); }); })); }) : t_95390);
}
// text 148439
Value w17303(const Call& c) { (void)c;      
return TX(15130);
}
// title 148450
Value w17331(const Call& c) { (void)c;      
return TX(15151);
}
// shift 148579
Value w17371(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95652 = c[0]; 
(void)({ const Value t241655[] = {s2_95652}; call(G.free2_4568, undefined, t241655, uint32_t(1)); });
(void)({ const Value t241656[] = {Value(less(get(s2_95652, NM(1974), SITE(156095)), Value(3.0), 0)), TX(15167)}; call(G.need2_4567, undefined, t241656, uint32_t(2)); });
(void)({ const Value t241657[] = {s2_95652}; call(G.evening_4569, undefined, t241657, uint32_t(1)); });
({ const Value t241658 = s2_95652; const Value t241660 = get(t241658, NM(1974), SITE(156096)); const double t241661 = (num(t241660) + 1.0); set(t241658, NM(1974), Value(t241661), SITE(156097)); t241661; });
(void)f4791(s2_95652, ({ const Value t241662[] = {s2_95652}; call(G.shiftPay_4501, undefined, t241662, uint32_t(1)); }), TX(3467));
return undefined;
}
// function 148634
Value w17386(const Call& c) { (void)c;   const Value l_95680 = c.fn->held_()[0];  Value x_95689 = c[0]; 
return Value(!equal(x_95689, l_95680));
}
// bottle 148899
Value w17415(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95792 = c[0]; Value id_95793 = c[1]; 
(void)({ const Value t242198[] = {s2_95792}; call(G.free2_4568, undefined, t242198, uint32_t(1)); });
Value c2_95794 = ({ const Value t242199[] = {s2_95792, id_95793}; call(G.own7_4503, undefined, t242199, uint32_t(2)); });
(void)({ const Value t242200[] = {({ const Value t242204 = ({ Value t242202; t242202 = get(({ const Value t242203 = c2_95794; if (t242203.none()) goto L242201; get(t242203, NM(511), SITE(156484)); }), NM(2001), SITE(156485)); L242201: t242202; }); !truthy(t242204) ? t242204 : Value(less(get(c2_95794, NM(656), SITE(156486)), Value(5.0), 0)); }), TX(15248)}; call(G.need2_4567, undefined, t242200, uint32_t(2)); });
(void)({ const Value t242205[] = {s2_95792, Value(90.0)}; call(G.cash_4570, undefined, t242205, uint32_t(2)); });
(void)f4791(s2_95792, Value((-90.0)), TX(2822));
(void)({ const double t242206 = 5.0; set(c2_95794, NM(656), Value(t242206), SITE(156487)); t242206; });
return undefined;
}
// function 149225
Value w17446(const Call& c) { (void)c;     Value x_95877 = c[0]; 
return Value(!truthy(get(x_95877, NM(1844), SITE(156818))));
}
// otherBuilder 149613
Value w17496(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95980 = c[0]; Value car3_95981 = c[1]; 
double mine5_95982 = f4796(car3_95981, undefined, undefined); Value near13_95983 = ({ const Value t242936 = ({ Arr* t242935 = array(10); spread(t242935, get(get(G.GROUPS2_4440, NM(1970), SITE(157078)), NM(1376), SITE(157079))); t242935->push(Value(0.0)); t242935->push(Value(1.0)); t242935->push(Value(6.0)); t242935->push(Value(7.0)); t242935->push(Value(9.0)); t242935->push(Value(10.0)); t242935->push(Value(11.0)); t242935->push(Value(21.0)); t242935->push(Value(22.0)); Value{t242935}; }); ({ const Value t242937[] = {Value(function(w17497, "", 1, {Value(mine5_95982)}, 2))}; invoke(t242936, NM(4), SITE(157080), t242937, uint32_t(1)); }); }); Value i_95984 = ({ const Value t242938[] = {s2_95980, (truthy(lengthOf(near13_95983, SITE(157082))) ? near13_95983 : listed({get(car3_95981, NM(92), SITE(157081))}))}; call(G.pick4_4406, undefined, t242938, uint32_t(2)); });
return made(SHAPE(774), {i_95984, ({ const Value t242939[] = {Value(({ double t242941 = (mine5_95982 * num(({ const Value t242940[] = {s2_95980, Value(0.965), Value(1.05)}; call(G.between5_4407, undefined, t242940, uint32_t(3)); }))); (t242941 / num(element(get(element(G.T3_4417, i_95984), NM(1807), SITE(157083)), 2.0))); }))}; call(G.r3_4399, undefined, t242939, uint32_t(1)); })});
}
// startWord 150675
Value w17679(const Call& c) { (void)c;     Value rt_96334 = c[0]; Value pro2_96335 = c[1]; 
Value s2_96336 = ({ const Value t244326 = Value(std::fabs(num(rt_96334))); ({ const Value t244327[] = {Value(2.0)}; invoke(t244326, NM(157), SITE(158537), t244327, uint32_t(1)); }); }); Value when_96337 = (truthy(pro2_96335) ? TX(15808) : TX(15809));
return (less(rt_96334, Value((-0.25)), 0) ? glue({s2_96336, TX(15810), when_96337, TX(2700)}) : (less(rt_96334, Value((-0.05)), 0) ? glue({s2_96336, TX(15811)}) : (less(rt_96334, Value(0.0), 0) ? TX(15812) : (less(rt_96334, Value(0.06), 0) ? TX(15813) : (less(rt_96334, Value(0.2), 0) ? TX(26) : (less(rt_96334, Value(0.4), 0) ? glue({TX(15814), when_96337, TX(15815)}) : (less(rt_96334, Value(1.2), 0) ? glue({TX(15816), s2_96336, TX(15817), when_96337, TX(2700)}) : glue({s2_96336, TX(15818), when_96337, TX(2700)}))))))));
}
// sum5 150838
bool f17704(Value k_96412, bool yes_96413, double need3_96414, Value n3_96402, double q2_96403) { 
if (yes_96413) {
(void)({ const Value t244605 = add(({ const Value t244604 = element(n3_96402, k_96412); truthy(t244604) ? t244604 : Value(0.0); }), Value(q2_96403)); put(n3_96402, k_96412, t244605); t244605; });
}
return less(element(n3_96402, k_96412), Value(need3_96414), 3);
}
// function 152040
Value w17821(const Call& c) { (void)c;     Value c2_96726 = c[0]; 
Value w_96727 = get(get(c2_96726, NM(1472), SITE(159812)), NM(317), SITE(159813));
(void)({ const Value t245417 = get(c2_96726, NM(1472), SITE(159814)); ({ Arr* t245418 = array(3); t245418->push(get(c2_96726, NM(0), SITE(159815))); t245418->push(made(SHAPE(2477), {({ const Value t245419 = get(get(c2_96726, NM(64), SITE(159816)), NM(28), SITE(159817)); truthy(t245419) ? t245419 : Value(0.0); }), Value(6500.0), Value((truthy(get(get(c2_96726, NM(64), SITE(159818)), NM(311), SITE(159819))) ? 1.0 : 0.0)), Value(0.0), Value(0.0), Value(0.0)})); spread(t245418, w_96727); const Value t245418r = invoke(t245417, NM(1904), SITE(159820), t245418->a, uint32_t(t245418->n)); keep(t245418); t245418r; }); });
const Value t245420 = listOf(w_96727); Value a2_96728 = element(t245420, 0.0); Value b_96729 = element(t245420, 1.0); Value W8_96730 = element(t245420, 2.0); Value H6_96731 = element(t245420, 3.0); double u_96732 = (Jmod(num(get(c2_96726, NM(104), SITE(159821))), 9.0) / 7.0);
if (truthy(get(get(c2_96726, NM(64), SITE(159822)), NM(3796), SITE(159823)))) {
{
(void)({ const Value t245421 = TX(15893); set(get(c2_96726, NM(0), SITE(159824)), NM(49), t245421, SITE(159825)); t245421; });
(void)({ const Value t245422 = get(c2_96726, NM(0), SITE(159826)); ({ const Value t245423[] = {add(a2_96728, Value(3.0)), add(b_96729, Value(3.0)), Value((num(W8_96730) - 6.0)), Value(17.0)}; invoke(t245422, NM(243), SITE(159827), t245423, uint32_t(4)); }); });
(void)({ const Value t245424 = get(c2_96726, NM(584), SITE(159828)); ({ const Value t245425[] = {add(a2_96728, Value((num(W8_96730) / 2.0))), add(b_96729, Value(15.0)), Value(function(w17822, "", 1, {c2_96726}, 2))}; invoke(t245424, NM(6), SITE(159829), t245425, uint32_t(3)); }); });
}
}
if ((u_96732 < 1.0)) {
{
(void)({ const Value t245426 = TX(15894); set(get(c2_96726, NM(0), SITE(159830)), NM(49), t245426, SITE(159831)); t245426; });
(void)({ const Value t245427 = get(c2_96726, NM(0), SITE(159832)); ({ const Value t245428[] = {({ Value t245429 = add(a2_96728, Value(6.0)); add(t245429, Value(((num(W8_96730) - 12.0) * u_96732))); }), add(b_96729, Value(22.0)), Value(1.4), Value((num(H6_96731) - 36.0))}; invoke(t245427, NM(243), SITE(159833), t245428, uint32_t(4)); }); });
}
}
return undefined;
}
// lifting 152137
Value w17844(const Call& c) { (void)c;     Value p_96773 = c[0]; Value G15_96774 = c[1]; Value up6_96775 = c[2]; Value near13_96776 = c[3]; 
return f5096(p_96773, G15_96774, up6_96775, near13_96776);
}
// idle 153477
Value w18083(const Call& c) { Globals& G = *now_; (void)c;      
return G.idle3_6519;
}
// function 153869
Value w18119(const Call& c) { (void)c;     Value c2_97292 = c[0]; 
double u_97293 = (Jmod(num(get(c2_97292, NM(104), SITE(160857))), 27.0) / 5.0); const Value t246807 = c2_97292; needObject(t246807); Value P14_97294 = get(t246807, NM(614), SITE(160858)); Value V3_97295 = get(t246807, NM(2150), SITE(160859)); Value X_97296 = get(t246807, NM(90), SITE(160860));
if (((u_97293 < 1.0) && !truthy(({ const Value t246808 = listed({TX(1951), TX(3202)}); ({ const Value t246809[] = {get(P14_97294, NM(911), SITE(160861))}; invoke(t246808, NM(249), SITE(160862), t246809, uint32_t(1)); }); })))) {
{
double L3_97297 = ({ Value t246810 = get(P14_97294, NM(272), SITE(160863)); (num(t246810) - num(get(P14_97294, NM(37), SITE(160864)))); });
(void)({ const Value t246811 = get(c2_97292, NM(0), SITE(160865)); invoke(t246811, NM(54), SITE(160866), nullptr, uint32_t(0)); });
(void)({ const Value t246812 = get(c2_97292, NM(0), SITE(160867)); invoke(t246812, NM(141), SITE(160868), nullptr, uint32_t(0)); });
Value z0_97298 = ({ const Value t246813[] = {Value(({ Value t246814 = element(get(P14_97294, NM(423), SITE(160869)), 0.0); (num(t246814) - (equal(get(P14_97294, NM(911), SITE(160870)), TX(1782)) ? 0.6 : 0.4)); }))}; call(X_97296, undefined, t246813, uint32_t(1)); }); Value bin_97299 = ({ const Value t246816 = get(get(P14_97294, NM(6), SITE(160871)), NM(3123), SITE(160872)); !truthy(t246816) ? t246816 : Value(Jmin(num(z0_97298), num(({ const Value t246815[] = {Value((num(get(get(get(P14_97294, NM(6), SITE(160873)), NM(3123), SITE(160874)), NM(0), SITE(160875))) - 0.04))}; call(X_97296, undefined, t246815, uint32_t(1)); })))); });
(void)({ const Value t246817 = get(c2_97292, NM(0), SITE(160876)); ({ const Value t246818[] = {Value(0.0), Value(0.0), ({ const Value t246819 = bin_97299; !t246819.none() ? t246819 : z0_97298; }), get(V3_97295, NM(67), SITE(160877))}; invoke(t246817, NM(235), SITE(160878), t246818, uint32_t(4)); }); });
if (truthy(({ const Value t246820 = bin_97299; !truthy(t246820) ? t246820 : Value(less(z0_97298, bin_97299, 1)); }))) {
(void)({ const Value t246821 = get(c2_97292, NM(0), SITE(160879)); ({ const Value t246822[] = {bin_97299, Value(0.0), Value((num(z0_97298) - num(bin_97299))), Value(({ Value t246823 = get(V3_97295, NM(67), SITE(160880)); (num(t246823) - (1.1 * num(get(V3_97295, NM(117), SITE(160881))))); }))}; invoke(t246821, NM(235), SITE(160882), t246822, uint32_t(4)); }); });
}
if (truthy(({ const Value t246824 = get(P14_97294, NM(2162), SITE(160883)); !truthy(t246824) ? t246824 : Value(!equal(get(P14_97294, NM(911), SITE(160884)), TX(1782))); }))) {
(void)({ const Value t246825 = get(c2_97292, NM(0), SITE(160885)); ({ const Value t246826[] = {({ const Value t246827[] = {add(element(get(P14_97294, NM(423), SITE(160886)), 1.0), Value(0.4))}; call(X_97296, undefined, t246827, uint32_t(1)); }), Value(0.0), Value(Jmax(0.0, ({ Value t246830 = ({ const Value t246828[] = {Value((num(get(P14_97294, NM(2162), SITE(160887))) - 0.12))}; call(X_97296, undefined, t246828, uint32_t(1)); }); (num(t246830) - num(({ const Value t246829[] = {add(element(get(P14_97294, NM(423), SITE(160888)), 1.0), Value(0.4))}; call(X_97296, undefined, t246829, uint32_t(1)); }))); }))), get(V3_97295, NM(67), SITE(160889))}; invoke(t246825, NM(235), SITE(160890), t246826, uint32_t(4)); }); });
}
(void)({ const Value t246831 = get(c2_97292, NM(0), SITE(160891)); invoke(t246831, NM(262), SITE(160892), nullptr, uint32_t(0)); });
(void)({ const Value t246832 = get(c2_97292, NM(584), SITE(160893)); ({ const Value t246833[] = {({ const Value t246834[] = {Value(0.0)}; call(X_97296, undefined, t246834, uint32_t(1)); }), Value(({ Value t246835 = get(V3_97295, NM(67), SITE(160894)); (num(t246835) - (0.55 * num(get(V3_97295, NM(117), SITE(160895))))); })), Value(function(w18120, "", 1, {c2_97292, P14_97294, Value(L3_97297), Value(u_97293)}, 2))}; invoke(t246832, NM(6), SITE(160896), t246833, uint32_t(3)); }); });
(void)({ const Value t246836 = TX(1434); set(get(c2_97292, NM(0), SITE(160897)), NM(49), t246836, SITE(160898)); t246836; });
(void)({ const Value t246837 = get(c2_97292, NM(0), SITE(160899)); invoke(t246837, NM(61), SITE(160900), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// extras2 154019
Value w18144(const Call& c) { (void)c;      
return undefined;
}
// function 155153
Value w18301(const Call& c) { (void)c;   const Value day17_97748 = c.fn->held_()[0];  Value p3_97762 = c[0]; 
(void)({ const Value t248229 = p3_97762; ({ const Value t248230[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.34), Value(0.42)}), listed({Value(0.0), Value(0.7)}), listed({Value((-0.34)), Value(0.42)})}), (less(day17_97748, Value(0.5), 1) ? TX(16222) : TX(16223)), Value(0.0)}; invoke(t248229, NM(584), SITE(161883), t248230, uint32_t(3)); }); });
(void)({ const Value t248231 = p3_97762; ({ const Value t248232[] = {Value((-0.06)), Value(0.12), Value(0.1), Value(0.12), TX(3965), Value(0.0)}; invoke(t248231, NM(108), SITE(161884), t248232, uint32_t(6)); }); });
return undefined;
}
// function 155493
Value w18351(const Call& c) { Globals& G = *now_; (void)c;   const Value r_97920 = c.fn->held_()[0]; const Value t_97909 = c.fn->held_()[1];  Value p2_97921 = c[0]; 
(void)({ const Value t248698 = p2_97921; ({ const Value t248699[] = {Value(0.0), Value(0.0), r_97920, TX(1693)}; invoke(t248698, NM(94), SITE(162166), t248699, uint32_t(4)); }); });
(void)({ const Value t248700 = p2_97921; ({ const Value t248701[] = {Value(0.0), Value(0.0), Value((num(r_97920) * 0.55)), TX(3708)}; invoke(t248700, NM(94), SITE(162167), t248701, uint32_t(4)); }); });
(void)({ const Value t248702 = p2_97921; ({ const Value t248703[] = {Value(0.0), Value(0.0), Value((num(r_97920) * 0.16)), TX(1693), Value(0.0)}; invoke(t248702, NM(94), SITE(162168), t248703, uint32_t(5)); }); });
{ double n3_97922 = 0.0;
for (; (n3_97922 < 12.0); (n3_97922 = (n3_97922 + 1.0))) {
(void)({ const Value t248705 = p2_97921; ({ const Value t248706[] = {listed({listed({Value(((std::cos(({ double t248708 = (({ double t248707 = n3_97922; (t248707 * num(G.TAU74_4848)); }) / 12.0); (t248708 + (num(t_97909) * 0.5)); })) * num(r_97920)) * 0.78)), Value(((std::sin(({ double t248710 = (({ double t248709 = n3_97922; (t248709 * num(G.TAU74_4848)); }) / 12.0); (t248710 + (num(t_97909) * 0.5)); })) * num(r_97920)) * 0.78))}), listed({Value((std::cos((({ double t248712 = (({ double t248711 = n3_97922; (t248711 * num(G.TAU74_4848)); }) / 12.0); (t248712 + (num(t_97909) * 0.5)); }) + 0.12)) * num(r_97920))), Value((std::sin((({ double t248714 = (({ double t248713 = n3_97922; (t248713 * num(G.TAU74_4848)); }) / 12.0); (t248714 + (num(t_97909) * 0.5)); }) + 0.12)) * num(r_97920)))})}), TX(5230), Value(0.05)}; invoke(t248705, NM(168), SITE(162169), t248706, uint32_t(3)); }); });
} }
return undefined;
}
// function 157067
Value w18467(const Call& c) { Globals& G = *now_; (void)c;     Value p2_98213 = c[0]; 
return ({ const Value t249192[] = {p2_98213, Value(0.14), TX(3933)}; call(G.spanner_1370, undefined, t249192, uint32_t(3)); });
}
// function 157340
Value w18551(const Call& c) { (void)c;   const Value x_98456 = c.fn->held_()[0]; const Value t_98459 = c.fn->held_()[1];  Value p_98461 = c[0]; 
(void)({ const Value t249818 = p_98461; ({ const Value t249819[] = {Value((num(x_98456) - 0.38)), Value(1.02), Value(function(w18552, "", 1, {}, 2)), Value(0.35)}; invoke(t249818, NM(410), SITE(162986), t249819, uint32_t(4)); }); });
{ double n3_98463 = 0.0;
for (; (n3_98463 < 4.0); (n3_98463 = (n3_98463 + 1.0))) {
{
Value u_98464 = f47(t_98459, 2.4, n3_98463, Value(4.0), undefined);
(void)({ const Value t249821 = p_98461; ({ const Value t249822[] = {Value(({ double t249823 = (num(x_98456) - 0.56); (t249823 - (num(u_98464) * 0.04)); })), Value((1.06 - (num(u_98464) * 0.5))), Value(0.005), Value(0.014), TX(3583), Value(0.0)}; invoke(t249821, NM(599), SITE(162987), t249822, uint32_t(6)); }); });
}
} }
return undefined;
}
// fire4 158274
Value w18681(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_98787 = c[0]; Value a2_98788 = c[1]; Value b_98789 = c[2]; 
for (Walk t250999(get(o_98787, NM(213), SITE(164110))); t250999.next();) { Value l_98790 = t250999.now();
if ((less(element(l_98790, 0.0), a2_98788, 1) && less(element(l_98790, 0.0), b_98789, 2))) {
(void)({ const Value t251000 = self; ({ const Value t251001[] = {element(l_98790, 1.0), element(l_98790, 2.0)}; invoke(t251000, NM(204), SITE(164111), t251001, uint32_t(2)); }); });
}
}
return undefined;
}
// low9 158966
double f18816(double n3_99169, Value car3_99164) { Globals& G = *now_; 
return (Jround((num(({ const Value t252260[] = {Value(((n3_99169 - num(get(car3_99164, NM(32), SITE(165362)))) / n3_99169))}; call(G.clamp43_4990, undefined, t252260, uint32_t(1)); })) * 10.0)) / 10.0);
}
// on11 159267
Value w18868(const Call& c) { (void)c;     Value t_99298 = c[0]; Value a2_99299 = c[1]; Value b_99300 = c[2]; 
return Value((less(t_99298, a2_99299, 3) && less(t_99298, b_99300, 0)));
}
// tyre2 159737
Value f18944(double a2_99504, double r_99505, double n3_99506, Value p_99499, Value cream_99502, Value red_99501, Value o_99500) { Globals& G = *now_; 
(void)({ const Value t252977 = p_99499; ({ const Value t252978[] = {Value(a2_99504), Value(r_99505), Value(r_99505), TX(5583)}; invoke(t252977, NM(94), SITE(165903), t252978, uint32_t(4)); }); });
(void)({ const Value t252979 = p_99499; ({ const Value t252980[] = {Value(a2_99504), Value(r_99505), Value((r_99505 * 0.62)), cream_99502}; invoke(t252979, NM(94), SITE(165904), t252980, uint32_t(4)); }); });
(void)({ const Value t252981 = p_99499; ({ const Value t252982[] = {Value(a2_99504), Value(r_99505), Value((r_99505 * 0.5)), TX(16521), Value(0.0)}; invoke(t252981, NM(94), SITE(165905), t252982, uint32_t(5)); }); });
(void)({ const Value t252983 = p_99499; ({ const Value t252984[] = {Value(a2_99504), Value(r_99505), Value((r_99505 * 0.2)), red_99501}; invoke(t252983, NM(94), SITE(165906), t252984, uint32_t(4)); }); });
if (!truthy(get(o_99500, NM(87), SITE(165907)))) {
{ double i_99507 = 0.0;
for (; (i_99507 < n3_99506); (i_99507 = (i_99507 + 1.0))) {
{
double e_99508 = ({ double t252986 = (i_99507 / n3_99506); (t252986 * num(G.TAU81_5043)); });
(void)({ const Value t252987 = p_99499; ({ const Value t252988[] = {listed({listed({Value((a2_99504 + ((std::cos(e_99508) * r_99505) * 0.84))), Value((r_99505 + ((std::sin(e_99508) * r_99505) * 0.84)))}), listed({Value((a2_99504 + ((std::cos((e_99508 + 0.12)) * r_99505) * 0.99))), Value((r_99505 + ((std::sin((e_99508 + 0.12)) * r_99505) * 0.99)))})}), TX(16522), Value((r_99505 * 0.07))}; invoke(t252987, NM(168), SITE(165908), t252988, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 160345
Value w19016(const Call& c) { Globals& G = *now_; (void)c;   const Value w_99855 = c.fn->held_()[0];  Value p3_99862 = c[0]; 
return ({ const Value t253900[] = {p3_99862, made(SHAPE(2613), {get(w_99855, NM(981), SITE(166393)), Value(({ double t253902 = ({ Value t253901 = get(w_99855, NM(90), SITE(166394)); (num(t253901) - num(get(w_99855, NM(99), SITE(166395)))); }); (t253902 / num(get(G.TRUCK2_5092, NM(108), SITE(166396)))); })), Value(1.0), Value(1.0)})}; call(G.truck2_5093, undefined, t253900, uint32_t(2)); });
}
// function 160347
Value w19017(const Call& c) { Globals& G = *now_; (void)c;   const Value r_99859 = c.fn->held_()[0]; const double a2_99857 = num(c.fn->held_()[1]); const Value c2_99854 = c.fn->held_()[2]; const Value w_99855 = c.fn->held_()[3];  Value x_99863 = c[0]; Value k_99864 = c[1]; 
(void)({ const Value t253903 = x_99863; ({ const Value t253904[] = {Value(0.0), Value(((-num(r_99859)) * num(k_99864)))}; invoke(t253903, NM(165), SITE(166397), t253904, uint32_t(2)); }); });
(void)({ const Value t253905 = x_99863; ({ const Value t253906[] = {Value((-a2_99857))}; invoke(t253905, NM(531), SITE(166398), t253906, uint32_t(1)); }); });
(void)({ const Value t253907 = x_99863; ({ const Value t253908[] = {Value(0.0), Value((num(r_99859) * num(k_99864)))}; invoke(t253907, NM(165), SITE(166399), t253908, uint32_t(2)); }); });
Value q2_99865 = ({ const Value t253909[] = {x_99863, k_99864}; construct(G.Pen2_1336, t253909, uint32_t(2)); });
(void)({ const Value t253910 = x_99863; ({ const Value t253911[] = {k_99864, Value((-num(k_99864)))}; invoke(t253910, NM(137), SITE(166400), t253911, uint32_t(2)); }); });
(void)({ const Value t253912 = q2_99865; ({ const Value t253913[] = {get(get(get(c2_99854, NM(768), SITE(166401)), NM(1910), SITE(166402)), NM(92), SITE(166403)), Value(0.0), Value(0.0), Value(1.0), made(SHAPE(1516), {get(get(get(c2_99854, NM(768), SITE(166404)), NM(1910), SITE(166405)), NM(1003), SITE(166406)), Value(2.0), Value(((-({ Value t253914 = (truthy(get(w_99855, NM(450), SITE(166409))) ? get(w_99855, NM(100), SITE(166407)) : get(w_99855, NM(90), SITE(166408))); (num(t253914) - num(get(w_99855, NM(99), SITE(166410)))); })) / num(r_99859)))})}; invoke(t253912, NM(912), SITE(166411), t253913, uint32_t(5)); }); });
return undefined;
}
// function 160700
Value w19062(const Call& c) { (void)c;   const bool low9_99974 = truthy(c.fn->held_()[0]); const double col_99976 = num(c.fn->held_()[1]); const bool big3_99975 = truthy(c.fn->held_()[2]);  Value i_99981 = c[0]; 
return Value((low9_99974 ? ((num(add(i_99981, Value(0.27))) * col_99976) + (big3_99975 ? 0.0 : 4.0)) : ({ double t254387 = (num(add(i_99981, Value(0.5))) * col_99976); (t254387 + (num(element(listed({Value(0.032), Value(0.0), Value((-0.03))}), i_99981)) * col_99976)); })));
}
// cup3 162231
Value w19262(const Call& c) { (void)c;     Value p_100916 = c[0]; Value a2_100917 = c[1]; Value y_100918 = c[2]; Value c2_100919 = c[3]; 
return ({ const Value t256555 = p_100916; ({ const Value t256556[] = {a2_100917, y_100918, Value(function(w19263, "", 1, {c2_100919}, 2))}; invoke(t256555, NM(410), SITE(168478), t256556, uint32_t(3)); }); });
}
// board8 162321
Value w19275(const Call& c) { Globals& G = *now_; (void)c;     Value p_100981 = c[0]; Value w_100982 = c[1]; Value h4_100983 = c[2]; Value t256730 = c[3]; if (t256730.undef()) t256730 = Value(0.0); Value y_100984 = t256730; 
(void)({ const Value t256731 = p_100981; ({ const Value t256732[] = {Value((-0.05)), Value((num(y_100984) - 0.05)), add(w_100982, Value(0.1)), add(h4_100983, Value(0.1)), TX(16960), Value(0.0)}; invoke(t256731, NM(108), SITE(168540), t256732, uint32_t(6)); }); });
{ double i_100985 = 0.0;
for (; ({ double t256734 = (i_100985 * 0.19); less(Value(t256734), add(h4_100983, Value(0.1)), 0); }); (i_100985 = (i_100985 + 1.0))) {
{
(void)({ const Value t256735 = p_100981; ({ const Value t256736[] = {listed({listed({Value(0.0), add(y_100984, Value((i_100985 * 0.19)))}), listed({w_100982, add(y_100984, Value((i_100985 * 0.19)))})}), TX(16961), Value(0.004)}; invoke(t256735, NM(168), SITE(168541), t256736, uint32_t(3)); }); });
{ double n3_100986 = 0.0;
for (; (n3_100986 < 9.0); (n3_100986 = (n3_100986 + 1.0))) {
{
double a2_100987 = (num(({ const Value t256738[] = {Value(i_100985), Value(n3_100986)}; call(G.hash_29, undefined, t256738, uint32_t(2)); })) * num(w_100982)); Value b_100988 = ({ Value t256740 = add(add(y_100984, Value((i_100985 * 0.19))), Value(0.02)); add(t256740, Value((0.15 * num(({ const Value t256739[] = {Value(i_100985), Value(n3_100986), Value(2.0)}; call(G.hash_29, undefined, t256739, uint32_t(3)); }))))); });
(void)({ const Value t256741 = p_100981; ({ const Value t256742[] = {listed({listed({Value(a2_100987), b_100988}), listed({Value(((a2_100987 + 0.1) + (0.2 * num(({ const Value t256743[] = {Value(i_100985), Value(n3_100986), Value(3.0)}; call(G.hash_29, undefined, t256743, uint32_t(3)); }))))), add(b_100988, Value(0.004))})}), TX(16962), Value(0.0025)}; invoke(t256741, NM(168), SITE(168542), t256742, uint32_t(3)); }); });
}
} }
}
} }
return undefined;
}
// live 162400
Value w19284(const Call& c) { Globals& G = *now_; (void)c;   const double T4_101023 = num(c.fn->held_()[0]); const double C5_101025 = num(c.fn->held_()[1]); const Value q2_101021 = c.fn->held_()[2]; const bool big3_101022 = truthy(c.fn->held_()[3]); const double V3_101024 = num(c.fn->held_()[4]);  Value p_101032 = c[0]; Value t_101033 = c[1]; 
for (Walk t256853(listed({listed({Value(1.6), Value(1.0), Value(10.0), Value(0.36)}), listed({Value(5.9), Value((-1.0)), Value(9.0), Value(0.4)})})); t256853.next();) { const Value t256854 = listOf(t256853.now()); Value a2_101035 = element(t256854, 0.0); Value b_101036 = element(t256854, 1.0); Value i_101037 = element(t256854, 2.0); Value y_101038 = element(t256854, 3.0);
{
double u_101039 = ((num(t_101033) - num(a2_101035)) / 1.5);
if (((u_101039 > 0.0) && (u_101039 < 1.0))) {
(void)({ const Value t256855 = p_101032; ({ const Value t256856[] = {i_101037, (less(b_101036, Value(0.0), 1) ? ({ const Value t256857[] = {Value((-3.0)), Value(14.0), Value(u_101039)}; call(G.mix38_5174, undefined, t256857, uint32_t(3)); }) : ({ const Value t256858[] = {Value(14.0), Value((-3.0)), Value(u_101039)}; call(G.mix38_5174, undefined, t256858, uint32_t(3)); })), y_101038, Value(0.9), made(SHAPE(2630), {Value(1.0), b_101036, Value(1.0), Value((num(t_101033) * 40.0)), Value(1.0)})}; invoke(t256855, NM(912), SITE(168595), t256856, uint32_t(5)); }); });
}
}
}
(void)({ const Value t256859 = p_101032; ({ const Value t256860[] = {Value(T4_101023), Value(2.4), Value(0.5), Value(0.07)}; invoke(t256859, NM(289), SITE(168596), t256860, uint32_t(4)); }); });
double lean5_101034 = 0.03;
(void)({ const Value t256861 = p_101032; ({ const Value t256862[] = {Value((T4_101023 + 0.3)), Value(0.3), Value(function(w19285, "", 1, {Value(C5_101025), q2_101021}, 2)), Value((-lean5_101034))}; invoke(t256861, NM(410), SITE(168597), t256862, uint32_t(4)); }); });
(void)({ const Value t256863 = p_101032; ({ const Value t256864[] = {Value((T4_101023 + 0.1)), Value(0.0), Value(function(w19286, "", 1, {}, 2))}; invoke(t256863, NM(410), SITE(168598), t256864, uint32_t(3)); }); });
if (big3_101022) {
(void)({ const Value t256865[] = {p_101032, get(q2_101021, NM(3125), SITE(168599)), Value((V3_101024 + (num(({ const Value t256866[] = {get(q2_101021, NM(3125), SITE(168600))}; call(G.long2_5184, undefined, t256866, uint32_t(1)); })) / 2.0))), Value(1.0)}; call(G.auto_5186, undefined, t256865, uint32_t(4)); });
} else {
{
(void)({ const Value t256867 = p_101032; ({ const Value t256868[] = {Value((V3_101024 + 2.4)), Value(2.6), Value(0.5), Value(0.07)}; invoke(t256867, NM(289), SITE(168601), t256868, uint32_t(4)); }); });
(void)({ const Value t256869 = p_101032; ({ const Value t256870[] = {glue({TX(1626), Value(V3_101024), TX(16984), Value((V3_101024 + 5.0)), TX(16985), Value((V3_101024 + 0.12)), TX(1508), Value(V3_101024), TX(16986), Value(V3_101024), TX(16987)}), ({ const Value t256871 = p_101032; ({ const Value t256872[] = {Value(0.0), Value(0.4), Value(0.0), Value(2.2), listed({Value(0.0), TX(16988)}), listed({Value(0.6), TX(16237)}), listed({Value(1.0), TX(16947)})}; invoke(t256871, NM(201), SITE(168602), t256872, uint32_t(7)); }); })}; invoke(t256869, NM(768), SITE(168603), t256870, uint32_t(2)); }); });
(void)({ const Value t256873 = p_101032; ({ const Value t256874[] = {Value(V3_101024), Value(0.34), Value(5.0), Value(0.14), TX(5442)}; invoke(t256873, NM(108), SITE(168604), t256874, uint32_t(5)); }); });
(void)({ const Value t256875 = p_101032; ({ const Value t256876[] = {Value((V3_101024 + 0.3)), Value(1.35), Value(1.1), Value(0.5), TX(16989), G.INK21_5172, Value(0.04)}; invoke(t256875, NM(108), SITE(168605), t256876, uint32_t(7)); }); });
(void)({ const Value t256877 = p_101032; ({ const Value t256878[] = {listed({listed({Value((V3_101024 + 1.7)), Value(0.5)}), listed({Value((V3_101024 + 1.7)), Value(2.1)})}), TX(3967), Value(0.015)}; invoke(t256877, NM(168), SITE(168606), t256878, uint32_t(3)); }); });
(void)({ const Value t256879 = p_101032; ({ const Value t256880[] = {Value((V3_101024 - 0.02)), Value(0.72), Value(0.1), Value(0.42), TX(3679)}; invoke(t256879, NM(108), SITE(168607), t256880, uint32_t(5)); }); });
(void)({ const Value t256881 = p_101032; ({ const Value t256882[] = {Value((V3_101024 - 0.02)), Value(1.14), Value(0.1), Value(0.14), TX(16990)}; invoke(t256881, NM(108), SITE(168608), t256882, uint32_t(5)); }); });
(void)({ const Value t256883 = p_101032; ({ const Value t256884[] = {Value((V3_101024 + 1.25)), Value(0.33), Value(0.33), TX(5094)}; invoke(t256883, NM(94), SITE(168609), t256884, uint32_t(4)); }); });
(void)({ const Value t256885 = p_101032; ({ const Value t256886[] = {Value((V3_101024 + 1.25)), Value(0.33), Value(0.18), TX(1680)}; invoke(t256885, NM(94), SITE(168610), t256886, uint32_t(4)); }); });
}
}
(void)({ const Value t256887[] = {p_101032, Value((big3_101022 ? 2.75 : 6.35)), get(q2_101021, NM(1), SITE(168611)), ({ Obj* t256888 = object(5); t256888->put(NM(104), t_101033); t256888->put(NM(95), ((less(t_101033, Value(4.1), 1) && less(t_101033, Value(6.2), 0)) ? TX(700) : TX(726))); t256888->put(NM(10), TX(49)); t256888->put(NM(96), Value((-1.0))); copyInto(t256888, ((less(t_101033, Value(4.1), 1) && less(t_101033, Value(6.2), 0)) ? made(SHAPE(2631), {TX(726), made(SHAPE(2632), {Value(({ double t256891 = (0.3 * num(({ const Value t256889[] = {t_101033, Value(4.1), Value(4.6)}; call(G.st3_5129, undefined, t256889, uint32_t(3)); }))); (t256891 * (1.0 - num(({ const Value t256890[] = {t_101033, Value(5.7), Value(6.2)}; call(G.st3_5129, undefined, t256890, uint32_t(3)); })))); })), Value(({ double t256894 = (0.12 * num(({ const Value t256892[] = {t_101033, Value(4.1), Value(4.6)}; call(G.st3_5129, undefined, t256892, uint32_t(3)); }))); (t256894 * (1.0 - num(({ const Value t256893[] = {t_101033, Value(5.7), Value(6.2)}; call(G.st3_5129, undefined, t256893, uint32_t(3)); })))); }))})}) : Value(0.0))); Value{t256888}; })}; call(G.man2_5182, undefined, t256887, uint32_t(4)); });
(void)({ const Value t256895[] = {p_101032, t_101033, Value(11.0), Value(26.0)}; call(G.splash_5188, undefined, t256895, uint32_t(4)); });
(void)({ const Value t256896[] = {p_101032, t_101033, Value(11.0), Value(2.8), Value(90.0), get(q2_101021, NM(86), SITE(168612))}; call(G.rain_5187, undefined, t256896, uint32_t(6)); });
return undefined;
}
// heardshop 162611
Value w19314(const Call& c) { (void)c;     Value q2_101105 = c[0]; 
return made(SHAPE(2646), {Value(6.4), Value((-0.02)), Value(8.0), listed({Value(228.0), Value(230.0), Value(232.0)}), listed({listed({Value(3.0), Value(1.8), Value(3.6), Value(1.4), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(0.3)})}), listed({listed({Value(0.8), TX(4264), Value((-4.0)), Value(0.3)}), listed({Value(2.4), TX(2766), Value((-5.0)), Value(0.3)}), listed({Value(5.0), TX(684), Value((-3.0)), Value(0.3)})}), Value(function(w19315, "back", 3, {}, 2)), Value(function(w19318, "live", 2, {q2_101105}, 2))});
}
// function 162752
Value w19344(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_101169 = c.fn->held_()[0];  Value p2_101178 = c[0]; 
(void)({ const Value t257221 = p2_101178; ({ const Value t257222[] = {Value(0.006), Value((-0.006)), Value(0.36), Value(0.32), TX(17033), Value(0.0)}; invoke(t257221, NM(108), SITE(168738), t257222, uint32_t(6)); }); });
(void)({ const Value t257223 = p2_101178; ({ const Value t257224[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.32), TX(17034), G.INK21_5172, Value(0.002), Value(0.003)}; invoke(t257223, NM(108), SITE(168739), t257224, uint32_t(8)); }); });
{ double i_101179 = 1.0;
for (; (i_101179 < 6.0); (i_101179 = (i_101179 + 1.0))) {
(void)({ const Value t257226 = p2_101178; ({ const Value t257227[] = {Value(0.0), Value((0.045 * i_101179)), Value(0.36), Value(0.0012), TX(17035), Value(0.0)}; invoke(t257226, NM(108), SITE(168740), t257227, uint32_t(6)); }); });
} }
if (!looseEqual(({ Value t257229; t257229 = ({ const Value t257230 = get(q2_101169, NM(1466), SITE(168741)); if (t257230.none()) goto L257228; get(t257230, NM(92), SITE(168742)); }); L257228: t257229; }), null)) {
{
Value L3_101180 = ({ const Value t257231[] = {get(q2_101169, NM(1466), SITE(168743))}; call(G.long2_5184, undefined, t257231, uint32_t(1)); });
(void)({ const Value t257232 = p2_101178; ({ const Value t257233[] = {get(get(q2_101169, NM(1466), SITE(168744)), NM(92), SITE(168745)), Value((0.18 - ((num(({ const Value t257234[] = {get(q2_101169, NM(1466), SITE(168746))}; call(G.mid5_5185, undefined, t257234, uint32_t(1)); })) * 0.27) / num(L3_101180)))), Value(0.1), Value((0.27 / num(L3_101180))), made(SHAPE(2657), {TX(1434), TX(4252), Value(1.0), Value(0.0)})}; invoke(t257232, NM(912), SITE(168747), t257233, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t257235 = p2_101178; ({ const Value t257236[] = {listed({listed({Value(0.1), Value(0.11)}), listed({Value(0.22), Value(0.09)}), listed({Value(0.22), Value(0.2)}), listed({Value(0.1), Value(0.22)})}), Value(0.0), TX(4252), Value(0.004)}; invoke(t257235, NM(584), SITE(168748), t257236, uint32_t(4)); }); });
(void)({ const Value t257237 = p2_101178; ({ const Value t257238[] = {listed({listed({Value(0.22), Value(0.09)}), listed({Value(0.28), Value(0.13)}), listed({Value(0.28), Value(0.235)}), listed({Value(0.22), Value(0.2)})}), Value(0.0), TX(4252), Value(0.004)}; invoke(t257237, NM(584), SITE(168749), t257238, uint32_t(4)); }); });
(void)({ const Value t257239 = p2_101178; ({ const Value t257240[] = {listed({listed({Value(0.1), Value(0.22)}), listed({Value(0.165), Value(0.25)}), listed({Value(0.28), Value(0.235)})}), TX(4252), Value(0.004)}; invoke(t257239, NM(168), SITE(168750), t257240, uint32_t(3)); }); });
(void)({ const Value t257241 = p2_101178; ({ const Value t257242[] = {listed({listed({Value(0.16), Value(0.1)}), listed({Value(0.16), Value(0.21)}), listed({Value(0.22), Value(0.243)})}), TX(4252), Value(0.003)}; invoke(t257241, NM(168), SITE(168751), t257242, uint32_t(3)); }); });
}
}
(void)({ const Value t257243 = p2_101178; ({ const Value t257244[] = {({ const Value t257248 = ({ Value t257246; t257246 = ({ const Value t257247 = get(q2_101169, NM(1466), SITE(168752)); if (t257247.none()) goto L257245; get(t257247, NM(843), SITE(168753)); }); L257245: t257246; }); truthy(t257248) ? t257248 : TX(26); }), Value(0.18), Value(0.036), Value(0.05), TX(16513), TX(34), Value(600.0)}; invoke(t257243, NM(104), SITE(168754), t257244, uint32_t(7)); }); });
(void)({ const Value t257249 = p2_101178; ({ const Value t257250[] = {({ const Value t257254 = ({ Value t257252; t257252 = ({ const Value t257253 = get(q2_101169, NM(1466), SITE(168755)); if (t257253.none()) goto L257251; get(t257253, NM(520), SITE(168756)); }); L257251: t257252; }); truthy(t257254) ? t257254 : TX(26); }), Value(0.18), Value(0.272), Value(0.032), TX(4252), TX(34), Value(600.0)}; invoke(t257249, NM(104), SITE(168757), t257250, uint32_t(7)); }); });
return undefined;
}
// function 163032
Value w19386(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101295 = c[0]; 
(void)({ const Value t257569 = p2_101295; ({ const Value t257570[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t257569, NM(289), SITE(168884), t257570, uint32_t(3)); }); });
(void)({ const Value t257571[] = {p2_101295, Value(1.0)}; call(G.lying_1345, undefined, t257571, uint32_t(2)); });
return undefined;
}
// function 163040
Value w19388(const Call& c) { Globals& G = *now_; (void)c;     Value p3_101298 = c[0]; 
return ({ const Value t257599[] = {p3_101298, Value(3.0)}; call(G.lying_1345, undefined, t257599, uint32_t(2)); });
}
// pennant 163883
Value w19497(const Call& c) { (void)c;     Value p_101637 = c[0]; Value a2_101638 = c[1]; Value y_101639 = c[2]; Value s2_101640 = c[3]; Value t_101641 = c[4]; 
return ({ const Value t258447 = p_101637; ({ const Value t258448[] = {a2_101638, add(y_101639, Value((5.28 * num(s2_101640)))), Value(function(w19498, "", 1, {t_101641}, 2)), Value(0.0), s2_101640}; invoke(t258447, NM(410), SITE(169310), t258448, uint32_t(5)); }); });
}
// function 164021
Value w19523(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101757 = c[0]; 
return ({ const Value t258695[] = {p2_101757, made(SHAPE(568), {TX(3929)})}; call(G.mug_1372, undefined, t258695, uint32_t(2)); });
}
// function 164306
Value w19575(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101881 = c[0]; 
(void)({ const Value t259100 = p2_101881; ({ const Value t259101[] = {Value(0.0), Value(0.0), Value(2.1), Value(0.05), ({ const Value t259102 = p2_101881; ({ const Value t259103[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.05), listed({Value(0.0), TX(17322)}), listed({Value(0.5), TX(17323)}), listed({Value(1.0), TX(17324)})}; invoke(t259102, NM(201), SITE(169628), t259103, uint32_t(7)); }); }), G.INK22_5224, Value(0.002), Value(0.003)}; invoke(t259100, NM(108), SITE(169629), t259101, uint32_t(8)); }); });
{ double i_101882 = 0.0;
for (; (i_101882 < 210.0); (i_101882 = (i_101882 + 1.0))) {
(void)({ const Value t259105 = p2_101881; ({ const Value t259106[] = {listed({listed({Value((i_101882 * 0.01)), Value(0.05)}), listed({Value((i_101882 * 0.01)), Value((truthy(Jmod(i_101882, 10.0)) ? 0.042 : 0.032))})}), TX(5210), Value(0.001)}; invoke(t259105, NM(168), SITE(169630), t259106, uint32_t(3)); }); });
} }
{ double i_101883 = 0.0;
for (; (i_101883 < 83.0); (i_101883 = (i_101883 + 1.0))) {
(void)({ const Value t259108 = p2_101881; ({ const Value t259109[] = {listed({listed({Value((i_101883 * 0.0254)), Value(0.0)}), listed({Value((i_101883 * 0.0254)), Value((truthy(Jmod(i_101883, 12.0)) ? 0.008 : 0.018))})}), TX(3679), Value(0.001)}; invoke(t259108, NM(168), SITE(169631), t259109, uint32_t(3)); }); });
} }
{ double i_101884 = 0.0;
for (; (i_101884 < 20.0); (i_101884 = (i_101884 + 1.0))) {
(void)({ const Value t259111 = p2_101881; ({ const Value t259112[] = {Value(toStr(Value((60.0 + (i_101884 * 10.0))))), Value(((i_101884 * 0.1) + 0.02)), Value(0.02), Value(0.014), TX(5210)}; invoke(t259111, NM(104), SITE(169632), t259112, uint32_t(5)); }); });
} }
(void)({ const Value t259113 = p2_101881; ({ const Value t259114[] = {TX(1384), Value(0.73), Value(0.026), Value(0.02), TX(5210)}; invoke(t259113, NM(104), SITE(169633), t259114, uint32_t(5)); }); });
(void)({ const Value t259115 = p2_101881; ({ const Value t259116[] = {TX(14064), Value(1.15), Value(0.004), Value(0.016), TX(3679)}; invoke(t259115, NM(104), SITE(169634), t259116, uint32_t(5)); }); });
return undefined;
}
// chalk 164452
Value w19604(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t259276[] = {Value(1.0)}; call(G.HALL4_5257, undefined, t259276, uint32_t(1)); });
}
// over 164590
Value w19626(const Call& c) { (void)c;     Value p_101992 = c[0]; 
(void)({ const Value t259481 = p_101992; ({ const Value t259482[] = {Value(1.45), Value(2.6), Value(0.8), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.7)}; invoke(t259481, NM(288), SITE(169781), t259482, uint32_t(5)); }); });
(void)({ const Value t259483 = p_101992; ({ const Value t259484[] = {Value(4.4), Value(2.3), Value(0.8), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.3)}; invoke(t259483, NM(288), SITE(169782), t259484, uint32_t(5)); }); });
return undefined;
}
// over 164810
Value w19663(const Call& c) { (void)c;     Value p_102073 = c[0]; 
for (Walk t259752(listed({Value(4.4), Value(6.6)})); t259752.next();) { Value a2_102074 = t259752.now();
(void)({ const Value t259753 = p_102073; ({ const Value t259754[] = {add(a2_102074, Value(0.53)), Value(2.95), Value(0.8), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.6)}; invoke(t259753, NM(288), SITE(169888), t259754, uint32_t(5)); }); });
}
(void)({ const Value t259755 = p_102073; ({ const Value t259756[] = {Value(1.75), Value(2.8), Value(1.2), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.35)}; invoke(t259755, NM(288), SITE(169889), t259756, uint32_t(5)); }); });
return undefined;
}
// live 165157
Value w19727(const Call& c) { Globals& G = *now_; (void)c;     Value p_102269 = c[0]; Value t_102270 = c[1]; Value q3_102271 = c[2]; 
double y_102272 = (num(get(q3_102271, NM(186), SITE(170108))) / 2.0); Value u_102273 = (equal(get(q3_102271, NM(901), SITE(170109)), TX(1220)) ? ({ const Value t260214[] = {q3_102271, ({ const Value t260215[] = {q3_102271, t_102270}; call(G.now3_5272, undefined, t260215, uint32_t(2)); }), Value(0.3), Value(1.5)}; call(G.since_5271, undefined, t260214, uint32_t(4)); }) : Value(0.0)); Value no_102274 = (equal(get(q3_102271, NM(901), SITE(170110)), TX(2682)) ? ({ const Value t260216[] = {({ const Value t260217[] = {q3_102271, t_102270}; call(G.now3_5272, undefined, t260217, uint32_t(2)); }), Value(0.2), Value(0.8)}; call(G.st3_5129, undefined, t260216, uint32_t(3)); }) : Value(0.0)); double x_102275 = (0.25 + (0.095 * num(u_102273)));
if (less(u_102273, Value(0.0), 1)) {
{
(void)({ const Value t260218 = get(p_102269, NM(0), SITE(170111)); invoke(t260218, NM(141), SITE(170112), nullptr, uint32_t(0)); });
{ double i_102278 = 0.0;
for (; ({ double t260220 = i_102278; (t260220 <= (40.0 * num(u_102273))); }); (i_102278 = (i_102278 + 1.0))) {
{
double a3_102279 = (0.25 + ((0.095 * i_102278) / 40.0)); double b2_102280 = ({ double t260226 = ((y_102272 - 0.03) + ((i_102278 < 6.0) ? (0.016 * num(({ const Value t260221[] = {Value((i_102278 * 0.55))}; call(G.sin11_5227, undefined, t260221, uint32_t(1)); }))) : ({ double t260225 = ({ double t260224 = (0.0065 * num(({ const Value t260222[] = {Value((i_102278 * 0.95))}; call(G.sin11_5227, undefined, t260222, uint32_t(1)); }))); (t260224 + (0.004 * num(({ const Value t260223[] = {Value((i_102278 * 0.37))}; call(G.sin11_5227, undefined, t260223, uint32_t(1)); })))); }); (t260225 + (((i_102278 > 24.0) && (i_102278 < 28.0)) ? 0.012 : 0.0)); }))); (t260226 - ((0.003 * i_102278) / 40.0)); });
(void)({ const Value t260227 = get(p_102269, NM(0), SITE(170113)); const Value t260228 = element(t260227, (truthy(i_102278) ? TX(89) : TX(90))); ({ const Value t260229[] = {Value(a3_102279), Value(b2_102280)}; call(t260228, t260227, t260229, uint32_t(2)); }); });
}
} }
(void)({ const Value t260230 = TX(17527); set(get(p_102269, NM(0), SITE(170114)), NM(140), t260230, SITE(170115)); t260230; });
(void)({ Value t260234 = get(p_102269, NM(0), SITE(170117)); ({ const Value t260233 = ({ const Value t260231 = p_102269; ({ const Value t260232[] = {Value(0.0022)}; invoke(t260231, NM(30), SITE(170116), t260232, uint32_t(1)); }); }); set(t260234, NM(144), t260233, SITE(170118)); t260233; }); });
(void)({ const Value t260235 = get(p_102269, NM(0), SITE(170119)); invoke(t260235, NM(145), SITE(170120), nullptr, uint32_t(0)); });
}
}
double a2_102276 = ((x_102275 + 0.002) + (0.16 * num(no_102274))); double b_102277 = ({ double t260237 = ((y_102272 - 0.03) - (0.06 * num(no_102274))); (t260237 + (0.006 * num(({ const Value t260236[] = {Value((num(t_102270) * ((less(u_102273, Value(0.0), 1) && less(u_102273, Value(1.0), 0)) ? 20.0 : 1.0)))}; call(G.sin11_5227, undefined, t260236, uint32_t(1)); })))); });
(void)f5788(p_102269, TX(4561), Value((a2_102276 + 0.115)), Value((b_102277 - 0.055)), Value((-0.46)), 0.62, ({ Obj* t260238 = object(2); copyInto(t260238, get(G.CUFF_5275, NM(2009), SITE(170121))); t260238->put(NM(96), Value((-1.0))); Value{t260238}; }));
(void)({ const Value t260239 = p_102269; ({ const Value t260240[] = {listed({listed({Value(a2_102276), Value(b_102277)}), listed({Value((a2_102276 + 0.03)), Value((b_102277 + 0.03))}), listed({Value((a2_102276 + 0.075)), Value((b_102277 + 0.085))})}), TX(16981), Value(0.0075)}; invoke(t260239, NM(223), SITE(170122), t260240, uint32_t(3)); }); });
(void)({ const Value t260241 = p_102269; ({ const Value t260242[] = {listed({listed({Value((a2_102276 - 0.0015)), Value((b_102277 - 0.002))}), listed({Value((a2_102276 + 0.008)), Value((b_102277 + 0.003))}), listed({Value((a2_102276 + 0.003)), Value((b_102277 + 0.008))})}), TX(1644), G.INK22_5224, Value(0.0008)}; invoke(t260241, NM(584), SITE(170123), t260242, uint32_t(4)); }); });
return undefined;
}
// live 165494
Value w19800(const Call& c) { Globals& G = *now_; (void)c;     Value p_102509 = c[0]; Value t_102510 = c[1]; Value q3_102511 = c[2]; 
double y_102512 = (num(get(q3_102511, NM(186), SITE(170383))) / 2.0); double d_102513 = (0.003 * num(({ const Value t260800[] = {Value((num(t_102510) * 1.4))}; call(G.sin11_5227, undefined, t260800, uint32_t(1)); })));
(void)f5788(p_102509, TX(4529), Value(0.16), Value((y_102512 - 0.1)), Value(0.25), 1.05, get(G.CUFF_5275, NM(1956), SITE(170384)));
{ Box* i_102514 = box(Value(3.0));
for (bool t260801 = false;; t260801 = true) { if (t260801) { i_102514 = box(i_102514->v); (i_102514->v = Value((num(i_102514->v) - 1.0)));
 } if (!less(i_102514->v, Value(0.0), 3)) break;
(void)({ const Value t260802 = p_102509; ({ const Value t260803[] = {Value((0.4 - (num(i_102514->v) * 0.008))), Value((((y_102512 + 0.01) + (num(i_102514->v) * 0.02)) + d_102513)), Value(function(w19801, "", 1, {Value(reinterpret_cast<uint64_t>(i_102514), 0)}, 2)), Value((0.05 - (num(i_102514->v) * 0.035)))}; invoke(t260802, NM(410), SITE(170385), t260803, uint32_t(4)); }); });
} }
(void)f5788(p_102509, TX(4561), Value(0.66), Value(((y_102512 - 0.06) + d_102513)), Value(0.1), 1.0, ({ Obj* t260804 = object(2); copyInto(t260804, get(G.CUFF_5275, NM(1956), SITE(170386))); t260804->put(NM(96), Value((-1.0))); Value{t260804}; }));
return undefined;
}
// function 166469
Value w19970(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t262187 = self; ({ const Value t262188[] = {Value(true)}; invoke(t262187, NM(279), SITE(171583), t262188, uint32_t(1)); }); });
}
// function 167348
Value w20156(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t263590 = G.pa_5314; ({ const Value t263591[] = {Value(0.0), TX(52)}; invoke(t263590, NM(949), SITE(173007), t263591, uint32_t(2)); }); });
}
// function 167954
Value w20232(const Call& c) { (void)c;   Box* x02_103326 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y02_103327 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* t0_103328 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value e_103329 = c[0]; 
(void)(x02_103326->v = get(e_103329, NM(2484), SITE(173294)));
(void)(y02_103327->v = get(e_103329, NM(2310), SITE(173295)));
(void)(t0_103328->v = ({ const Value t263889 = global(NM(1010), SITE(173296)); invoke(t263889, NM(921), SITE(173297), nullptr, uint32_t(0)); }));
return undefined;
}
// function 168263
Value w20306(const Call& c) { (void)c;     Value a2_103420 = c[0]; 
return listed({element(a2_103420, 0.0), element(a2_103420, 1.0)});
}
// function 168286
Value w20321(const Call& c) { Globals& G = *now_; (void)c;     const Value t264418 = listOf(c[0]); Value w2_103448 = element(t264418, 0.0); Value x_103449 = element(t264418, 1.0); Value d_103450 = element(t264418, 2.0); 
return listed({w2_103448, element(({ const Value t264419[] = {glue({TX(1424), x_103449, d_103450})}; call(G.doing_5484, undefined, t264419, uint32_t(1)); }), 0.0)});
}
// only 168316
Value w20332(const Call& c) { (void)c;     Value o_103471 = c[0]; Value l_103472 = c[1]; 
return ({ const Value t264465 = global(NM(2), SITE(173854)); ({ const Value t264466[] = {({ const Value t264467 = l_103472; ({ const Value t264468[] = {Value(function(w20333, "", 1, {o_103471}, 2))}; invoke(t264467, NM(41), SITE(173855), t264468, uint32_t(1)); }); })}; invoke(t264465, NM(1066), SITE(173856), t264466, uint32_t(1)); }); });
}
// function 168949
Value w20455(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t265058 = equal(get(G.S36_5332, NM(1001), SITE(174353)), TX(2686)); !t265058 ? Value(t265058) : call(G.togDemo_5456, undefined, nullptr, uint32_t(0)); });
}
// nav 168985
Value w20485(const Call& c) { Globals& G = *now_; (void)c;     Value d_103574 = c[0]; 
Value c2_103575 = call(G.here2_5525, undefined, nullptr, uint32_t(0));
if (!truthy(c2_103575)) {
return ({ const Value t265080[] = {call(G.first2_5526, undefined, nullptr, uint32_t(0))}; call(G.point_5524, undefined, t265080, uint32_t(1)); });
}
if ((equal(get(c2_103575, NM(68), SITE(174370)), TX(18508)) && (equal(d_103574, TX(35)) || equal(d_103574, TX(32))))) {
{
double st4_103577 = ({ const double t265081 = num(get(c2_103575, NM(376), SITE(174371))); truthy(t265081) ? t265081 : 1.0; });
(void)({ const double t265085 = ({ double t265084 = num(get(c2_103575, NM(475), SITE(174372))); (t265084 + ({ double t265083 = (equal(d_103574, TX(32)) ? 1.0 : (-1.0)); (t265083 * Jmax(st4_103577, (({ Value t265082 = get(c2_103575, NM(260), SITE(174373)); (num(t265082) - num(get(c2_103575, NM(259), SITE(174374)))); }) / 40.0))); })); }); set(c2_103575, NM(475), Value(t265085), SITE(174375)); t265085; });
(void)({ const Value t265086 = c2_103575; ({ const Value t265087[] = {({ const Value t265088[] = {TX(18472), made(SHAPE(2807), {Value(true)})}; construct(global(NM(3945), SITE(174376)), t265088, uint32_t(2)); })}; invoke(t265086, NM(2489), SITE(174377), t265087, uint32_t(1)); }); });
(void)({ const Value t265089 = c2_103575; ({ const Value t265090[] = {({ const Value t265091[] = {TX(18509), made(SHAPE(2807), {Value(true)})}; construct(global(NM(3945), SITE(174378)), t265091, uint32_t(2)); })}; invoke(t265089, NM(2489), SITE(174379), t265090, uint32_t(1)); }); });
return undefined;
}
}
Value n3_103576 = f4613(c2_103575, call(G.things19_5522, undefined, nullptr, uint32_t(0)), d_103574);
if (truthy(n3_103576)) {
(void)({ const Value t265092[] = {n3_103576}; call(G.point_5524, undefined, t265092, uint32_t(1)); });
} else {
(void)({ Value t265094; t265094 = ({ const Value t265097 = ({ const Value t265095 = call(G.room7_5521, undefined, nullptr, uint32_t(0)); ({ const Value t265096[] = {TX(4679)}; invoke(t265095, NM(2324), SITE(174380), t265096, uint32_t(1)); }); }); if (t265097.none()) goto L265093; ({ const Value t265098[] = {Value(0.0), Value((equal(d_103574, TX(2623)) ? 80.0 : (equal(d_103574, TX(781)) ? (-80.0) : 0.0)))}; invoke(t265097, NM(3946), SITE(174381), t265098, uint32_t(2)); }); }); L265093: t265094; });
}
return undefined;
}
// function 169665
Value w20511(const Call& c) { (void)c;     Value b_103624 = c[0]; 
(void)({ const bool t265246 = false; set(b_103624, NM(2343), Value(t265246), SITE(174559)); t265246; });
return undefined;
}
void endOf31() {}
extern const Place PLACES31[] = {{(const void*)w2, "roadshape.js:51 function"},
{(const void*)w99, "germanykit.js:11 box"},
{(const void*)w134, "form.js:50 function"},
{(const void*)w166, "germanyview.js:108 function"},
{(const void*)w295, "road.js:129 function"},
{(const void*)w467, "roadsolid.js:22 function"},
{(const void*)w531, "figure.js:195 bowl"},
{(const void*)w550, "figure.js:199 paper"},
{(const void*)w612, "fauna.js:140 function"},
{(const void*)w660, "fauna.js:294 function"},
{(const void*)w669, "wildkin.js:21 eye"},
{(const void*)f687, "wildkin.js:114 hare"}, {(const void*)w687, "wildkin.js:114 hare"},
{(const void*)w778, "roadstop.js:44 function"},
{(const void*)w870, "stationlocal.js:60 function"},
{(const void*)g1041, "stationlocal.js:162 function"}, {(const void*)w1041, "stationlocal.js:162 function"},
{(const void*)w1060, "stationwild.js:17 function"},
{(const void*)w1123, "stationwild.js:42 function"},
{(const void*)g1209, "stationrest.js:48 function"}, {(const void*)w1209, "stationrest.js:48 function"},
{(const void*)g1271, "stationrest.js:74 function"}, {(const void*)w1271, "stationrest.js:74 function"},
{(const void*)g1292, "stationmoonrest.js:30 function"}, {(const void*)w1292, "stationmoonrest.js:30 function"},
{(const void*)w1301, "stationmoonrest.js:32 function"},
{(const void*)w1592, "carart.js:1340 function"},
{(const void*)f1619, "carart.js:1395 rimOf"},
{(const void*)f1635, "carart.js:1423 metal_"},
{(const void*)f1688, "clouds.js:227 halo"},
{(const void*)w1807, "roadpaint.js:36 function"},
{(const void*)f1877, "roadpaint.js:103 lights"},
{(const void*)f1923, "roadview.js:137 h4"},
{(const void*)f1929, "roadview.js:217 top2"},
{(const void*)f1954, "roadview.js:335 hi"},
{(const void*)f2147, "roadview.js:715 side7"},
{(const void*)f2230, "roadview.js:292 wetter"}, {(const void*)w2230, "roadview.js:292 wetter"},
{(const void*)f2326, "nevadaview.js:62 rigTrailer"}, {(const void*)w2326, "nevadaview.js:62 rigTrailer"},
{(const void*)f2347, "nevadaview.js:112 at14"},
{(const void*)w2405, "nevadaland.js:64 function"},
{(const void*)f2532, "africalittles.js:6 graze"},
{(const void*)f2552, "africaview.js:87 counter2"},
{(const void*)w2596, "stalls.js:37 sunshade"},
{(const void*)f2602, "stalls.js:46 smoke3"},
{(const void*)w2612, "africamarket.js:64 function"},
{(const void*)f2773, "africaplaces.js:58 either3"},
{(const void*)f2826, "floridaview.js:106 pools"},
{(const void*)f2929, "moonlock.js:51 since2"},
{(const void*)w2950, "moontown.js:141 fig"},
{(const void*)f3131, "mooncity.js:231 edge4"},
{(const void*)w3142, "mooncity.js:234 function"},
{(const void*)w3197, "moonlockview.js:89 function"},
{(const void*)w3219, "moonlockview.js:121 function"},
{(const void*)w3275, "dreamview.js:129 function"},
{(const void*)w3400, "japantokyo.js:161 function"},
{(const void*)w3420, "japantokyo.js:176 function"},
{(const void*)w3427, "japantokyo.js:191 function"},
{(const void*)f3444, "japantokyo.js:220 dome2"},
{(const void*)f3666, "bridges.js:11 build4"},
{(const void*)f3711, "fans.js:63 sheet2"},
{(const void*)f3783, "mend.js:22 way2"},
{(const void*)w3904, "form3.js:117 function"},
{(const void*)w3933, "form3.js:179 function"},
{(const void*)w3935, "form3.js:180 function"},
{(const void*)w4026, "meet.js:10 wires"},
{(const void*)f4186, "skin.js:18 sx"},
{(const void*)w4291, "solid.js:62 function"},
{(const void*)w4383, "solid.js:131 free"},
{(const void*)f4440, "traffic.js:519 stripes22"},
{(const void*)w4483, "moonview.js:28 function"},
{(const void*)f4667, "builder.js:14 knows"},
{(const void*)f4739, "story.js:451 fall2"},
{(const void*)w4756, "story.js:572 function"},
{(const void*)w4887, "career.js:655 function"},
{(const void*)w4897, "career.js:682 function"},
{(const void*)w4916, "career.js:710 function"},
{(const void*)w5029, "shopyard.js:7 function"},
{(const void*)w5065, "shoprudy.js:39 function"},
{(const void*)w5067, "shoprudy.js:39 function"},
{(const void*)f5100, "shopmarta.js:10 put6"},
{(const void*)w5268, "shopdrive.js:47 function"},
{(const void*)w5314, "shophome.js:64 function"},
{(const void*)w5450, "shopshed.js:231 view"},
{(const void*)f5455, "shopshed.js:236 loses"}, {(const void*)w5455, "shopshed.js:236 loses"},
{(const void*)f5621, "shopacts.js:101 fit2"}, {(const void*)w5621, "shopacts.js:101 fit2"},
{(const void*)f5683, "shopdeal.js:27 at14"},
{(const void*)w5826, "main.js:99 function"},
{(const void*)w5859, "main.js:400 function"},
{(const void*)w5972, "roadshape.js:17 base"},
{(const void*)w6108, "draw.js:187 constructor"},
{(const void*)w6123, "draw.js:224 set"},
{(const void*)w6207, "dials2.js:164 live"},
{(const void*)w6235, "dials2.js:233 live"},
{(const void*)w6244, "dials2.js:257 function"},
{(const void*)w6355, "dials.js:69 chrome"},
{(const void*)w6448, "dials.js:277 function"},
{(const void*)w6526, "dials.js:386 pos"},
{(const void*)w6567, "dials.js:474 lamps"},
{(const void*)w6603, "shadows.js:10 function"},
{(const void*)w6620, "germanykit.js:43 doyOf"},
{(const void*)w6639, "form.js:42 closePath"},
{(const void*)w6674, "water.js:83 view"},
{(const void*)w6696, "germanyview.js:45 barge"},
{(const void*)f6767, "germanydom.js:6 mat5"}, {(const void*)w6767, "germanydom.js:6 mat5"},
{(const void*)w6898, "alpsview.js:131 haydry"},
{(const void*)w7130, "germanylittles.js:7 umbrella"},
{(const void*)w7206, "europe.js:24 scots"},
{(const void*)w7225, "road.js:233 altaz"},
{(const void*)w7259, "roadcars.js:83 tree"},
{(const void*)w7302, "roadfast.js:7 cop"},
{(const void*)w7309, "roadfast.js:14 taken"},
{(const void*)w7316, "roadfast.js:27 send"},
{(const void*)w7320, "roadfast.js:46 hunt"},
{(const void*)w7579, "figure.js:62 squeeze"},
{(const void*)w7692, "wildkin.js:92 iguanaReady"},
{(const void*)w7734, "roadside.js:48 function"},
{(const void*)w7763, "roadside.js:96 verge_"},
{(const void*)w7776, "roadyard.js:49 need"},
{(const void*)w7859, "roadstop.js:123 park"},
{(const void*)w8153, "stationlife.js:142 function"},
{(const void*)w8228, "stationlife.js:222 function"},
{(const void*)w8246, "stationlife.js:246 packets"},
{(const void*)w8280, "stationlife.js:256 crate"},
{(const void*)w8413, "carvents.js:37 split"},
{(const void*)w8433, "carart.js:1267 moveTo"},
{(const void*)w8443, "carart.js:1293 knobs"},
{(const void*)w8451, "carart.js:1319 panes2"},
{(const void*)w8468, "carart.js:1332 function"},
{(const void*)w8510, "shopthings.js:1 engine"},
{(const void*)w8525, "shopthings.js:1 mix"},
{(const void*)w8553, "roadage.js:49 constructor"},
{(const void*)w8618, "roadage.js:122 function"},
{(const void*)w8628, "roadage.js:141 function"},
{(const void*)w8647, "cloudpaint.js:10 function"},
{(const void*)w8721, "clouds.js:109 side2"},
{(const void*)w8742, "weather.js:32 mmh"},
{(const void*)w8775, "wild.js:11 when"},
{(const void*)w8904, "weatherview.js:109 function"},
{(const void*)w8958, "shopthings.js:49 boxstand"},
{(const void*)w8959, "shopthings.js:51 hub"},
{(const void*)w8972, "shopthings.js:87 silencer"},
{(const void*)w9004, "shopthings.js:119 tins"},
{(const void*)w9027, "shopthings.js:138 gears"},
{(const void*)w9088, "outside.js:8 function"},
{(const void*)w9140, "light.js:29 function"},
{(const void*)w9173, "stills.js:20 clear"},
{(const void*)w9186, "roadview.js:49 solid"},
{(const void*)f9218, "roadview.js:114 arm3"},
{(const void*)w9229, "roadview.js:124 function"},
{(const void*)w9258, "alpssights.js:22 bell3"},
{(const void*)w9275, "alpssights.js:46 cograil"},
{(const void*)w9299, "alpssights.js:87 skijump"},
{(const void*)w9433, "alpsregions.js:40 species"},
{(const void*)w9444, "alpslittles.js:4 one3"},
{(const void*)w9529, "nevadaview.js:8 near5"},
{(const void*)w9593, "nevadaview.js:200 planes"},
{(const void*)w9687, "nevadaland.js:4 reservoir"},
{(const void*)w9725, "nevadaland.js:68 over8"},
{(const void*)w9803, "nevadathird.js:5 regions6"},
{(const void*)w9825, "nevadasights.js:17 function"},
{(const void*)w9832, "nevadasights.js:22 function"},
{(const void*)w9885, "nevadasights.js:88 marina"},
{(const void*)w9896, "nevadasights.js:100 fireview"},
{(const void*)w9981, "nevadalittles.js:26 car"},
{(const void*)w9983, "nevadalittles.js:27 r"},
{(const void*)w10007, "nevadalittles.js:66 cairns"},
{(const void*)w10074, "nevadalittles.js:145 hardhats"},
{(const void*)w10089, "nevadalittles.js:164 farmstand"},
{(const void*)w10100, "nevadalittles.js:178 cropduster"},
{(const void*)f10130, "nevadacity.js:51 c0"},
{(const void*)w10137, "nevadacity.js:51 function"},
{(const void*)w10189, "nevada.js:57 species"},
{(const void*)w10253, "africaplants.js:32 protea"},
{(const void*)w10510, "africamarket.js:12 bananas"},
{(const void*)w10533, "africamarket.js:28 shoes"},
{(const void*)w10664, "asiaview.js:271 function"},
{(const void*)w10676, "asiaview.js:289 cranes"},
{(const void*)w10850, "asiaplaces.js:250 noviceride"},
{(const void*)w10890, "africaplaces.js:130 painttowers"},
{(const void*)w10987, "africa.js:9 school"},
{(const void*)w11007, "africa.js:47 snow"},
{(const void*)f11091, "asiabazaar.js:52 r"},
{(const void*)w11097, "asiabazaar.js:55 function"},
{(const void*)w11106, "asiabazaar.js:68 function"},
{(const void*)w11185, "floridaview.js:28 sawgrass"},
{(const void*)w11264, "floridaview.js:201 funpark"},
{(const void*)f11265, "floridaview.js:201 rail_"},
{(const void*)w11277, "floridaview.js:219 lounger"},
{(const void*)w11725, "moonstamp.js:72 tank"},
{(const void*)w11754, "moontown.js:39 market"},
{(const void*)w11769, "moontown.js:53 stall"},
{(const void*)w12022, "moonrest.js:11 doors"},
{(const void*)w12058, "dreamview.js:109 function"},
{(const void*)w12094, "dreamview.js:186 rocks"},
{(const void*)w12116, "japankit.js:9 JF"},
{(const void*)w12166, "japankit.js:84 function"},
{(const void*)w12236, "japantokyo.js:153 function"},
{(const void*)w12321, "japanplaces.js:53 pleasureship"},
{(const void*)w12396, "japanlittles.js:40 spa"},
{(const void*)w12425, "japanlittles.js:78 mikoshi"},
{(const void*)w12432, "japanlittles.js:83 walkers"},
{(const void*)w12445, "japanlittles.js:93 postbox"},
{(const void*)w12510, "japancars.js:35 shop"},
{(const void*)f12517, "japancars.js:40 mat5"},
{(const void*)w12536, "japan.js:5 function"},
{(const void*)w12541, "japan.js:11 city3"},
{(const void*)w12567, "japan.js:83 species"},
{(const void*)w12591, "stamps.js:5 sheet"},
{(const void*)w12644, "rails.js:11 near"},
{(const void*)w12710, "sites.js:16 function"},
{(const void*)w12827, "sites.js:171 up"},
{(const void*)w12854, "sites.js:229 function"},
{(const void*)w12871, "sites.js:306 hands"},
{(const void*)f12872, "sites.js:306 one8"},
{(const void*)f12928, "close.js:24 ground4"},
{(const void*)f12965, "moon.js:44 W8"}, {(const void*)w12965, "moon.js:44 W8"},
{(const void*)w13079, "moon.js:134 function"},
{(const void*)w13090, "moon.js:140 function"},
{(const void*)w13127, "moon.js:149 tram"},
{(const void*)w13132, "moon.js:149 function"},
{(const void*)w13163, "moon.js:170 free"},
{(const void*)f13202, "moon.js:226 P14"},
{(const void*)w13242, "form3.js:95 function"},
{(const void*)w13264, "meet.js:1 clocks"},
{(const void*)w13312, "cast.js:18 step"},
{(const void*)w13350, "scene.js:7 levelAt"},
{(const void*)w13368, "scene.js:36 under"},
{(const void*)w13408, "scene.js:82 function"},
{(const void*)w13430, "scene.js:91 function"},
{(const void*)w13468, "scene.js:114 yard"},
{(const void*)w13517, "scene.js:164 plant"},
{(const void*)w13577, "scene.js:244 pt"},
{(const void*)w13589, "scene.js:259 throws"},
{(const void*)w13646, "pen.js:13 mixc9"},
{(const void*)w13655, "pen.js:25 l"},
{(const void*)w13708, "traffic.js:38 pipe2"},
{(const void*)w13740, "traffic.js:126 nose"},
{(const void*)w13972, "traffic.js:531 tyre"},
{(const void*)w13997, "traffic.js:586 wire2"},
{(const void*)w14076, "eight.js:3 memo"},
{(const void*)w14084, "eight.js:13 function"},
{(const void*)w14098, "eight.js:123 front"},
{(const void*)w14199, "young.js:116 dash"},
{(const void*)w14285, "street.js:90 dash"},
{(const void*)w14371, "icons.js:227 bonnet"},
{(const void*)w14398, "icons.js:510 draw"},
{(const void*)w14568, "hoods.js:50 draw"},
{(const void*)w14713, "mirror.js:19 car"},
{(const void*)f14768, "moonview.js:19 side7"},
{(const void*)w14988, "clocks.js:26 S14"},
{(const void*)w15007, "clocks.js:75 on"},
{(const void*)w15017, "clocks.js:140 on"},
{(const void*)f15067, "clocks.js:280 w"},
{(const void*)w15151, "street.js:17 door"},
{(const void*)w15190, "icons.js:40 before"},
{(const void*)w15321, "scene.js:140 hot"},
{(const void*)w15369, "scene.js:287 busy"},
{(const void*)w15497, "crash.js:87 function"},
{(const void*)f15500, "crash.js:95 P14"},
{(const void*)f15647, "garage.js:35 settle3"}, {(const void*)w15647, "garage.js:35 settle3"},
{(const void*)w16031, "surroundlife.js:212 function"},
{(const void*)w16167, "surround.js:164 function"},
{(const void*)w16279, "station.js:68 warm"},
{(const void*)w16289, "station.js:88 fadeOut"},
{(const void*)w16328, "station.js:155 function"},
{(const void*)w16379, "radio.js:31 turn"},
{(const void*)w16387, "radio.js:38 function"},
{(const void*)w16439, "announcer.js:72 has"},
{(const void*)w16476, "announcer.js:104 function"},
{(const void*)f16664, "venue.js:161 poly2"},
{(const void*)w16669, "venue.js:170 pools"},
{(const void*)w16739, "tour.js:59 lefty"},
{(const void*)w16777, "tour.js:166 function"},
{(const void*)f16816, "hello.js:30 mid6"},
{(const void*)w16832, "pad.js:32 raw"},
{(const void*)w16887, "story.js:45 lines"},
{(const void*)w16908, "story.js:91 ask"},
{(const void*)w17182, "career.js:161 cap3"},
{(const void*)w17303, "career.js:459 text"},
{(const void*)w17331, "career.js:467 title"},
{(const void*)w17371, "career.js:519 shift"},
{(const void*)w17386, "career.js:526 function"},
{(const void*)w17415, "career.js:551 bottle"},
{(const void*)w17446, "career.js:589 function"},
{(const void*)w17496, "career.js:689 otherBuilder"},
{(const void*)w17679, "careerrun.js:11 startWord"},
{(const void*)f17704, "careerrun.js:58 sum5"},
{(const void*)w17821, "shopmarta.js:33 function"},
{(const void*)w17844, "shopmarta.js:48 lifting"},
{(const void*)w18083, "shophome.js:1 idle"},
{(const void*)w18119, "shopdrive.js:58 function"},
{(const void*)w18144, "shopdrive.js:69 extras2"},
{(const void*)w18301, "shopshed.js:45 function"},
{(const void*)w18351, "shopshed.js:94 function"},
{(const void*)w18467, "shoplife.js:21 function"},
{(const void*)w18551, "shoplife.js:46 function"},
{(const void*)w18681, "shop.js:38 fire4"},
{(const void*)f18816, "shopdeal.js:16 low9"},
{(const void*)w18868, "shopbig.js:4 on11"},
{(const void*)f18944, "firstplaces.js:22 tyre2"},
{(const void*)w19016, "firstplaces.js:158 function"},
{(const void*)w19017, "firstplaces.js:158 function"},
{(const void*)w19062, "firstevening.js:79 function"},
{(const void*)w19262, "weekcard.js:33 cup3"},
{(const void*)w19275, "weekcard.js:51 board8"},
{(const void*)w19284, "weekcard.js:63 live"},
{(const void*)w19314, "weekcard.js:97 heardshop"},
{(const void*)w19344, "weekcard.js:113 function"},
{(const void*)w19386, "weekcard.js:140 function"},
{(const void*)w19388, "weekcard.js:140 function"},
{(const void*)w19497, "storyart.js:30 pennant"},
{(const void*)w19523, "storyart.js:55 function"},
{(const void*)w19575, "storyart.js:90 function"},
{(const void*)w19604, "storyart.js:103 chalk"},
{(const void*)w19626, "storyart.js:113 over"},
{(const void*)w19663, "storyart.js:130 over"},
{(const void*)w19727, "storyart.js:167 live"},
{(const void*)w19800, "storyart.js:192 live"},
{(const void*)w19970, "careerview.js:106 function"},
{(const void*)w20156, "main.js:131 function"},
{(const void*)w20232, "main.js:252 function"},
{(const void*)w20306, "main.js:327 function"},
{(const void*)w20321, "main.js:339 function"},
{(const void*)w20332, "main.js:351 only"},
{(const void*)w20455, "main.js:448 function"},
{(const void*)w20485, "main.js:451 nav"},
{(const void*)w20511, "main.js:596 function"},
{(const void*)endOf31, nullptr}};
extern const size_t PLACED31 = sizeof PLACES31 / sizeof(Place);
