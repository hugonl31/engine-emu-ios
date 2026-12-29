#include "game.hpp"
// speak 1334
Value f17(Value spot6_6281, Value el2_6282) { Globals& G = *now_; 
if ((equal(Value(kindOf(globalOr(NM(30)))), TX(24)) || !truthy(get(global(NM(30), SITE(78)), NM(31), SITE(79))))) {
return undefined;
}
Value ask2_6283 = (truthy(spot6_6281) ? glue({get(spot6_6281, NM(0), SITE(80)), TX(25), get(spot6_6281, NM(32), SITE(81)), TX(25), get(spot6_6281, NM(33), SITE(82)), TX(25), global(NM(34), SITE(83)), TX(25), global(NM(35), SITE(84))}) : TX(26));
if (truthy(({ const bool t128 = equal(ask2_6283, G.asked_123); !t128 ? Value(t128) : Value(Jmod((G.again_124 = (G.again_124 + 1.0)), 20.0)); }))) {
return undefined;
}
(void)(G.asked_123 = ask2_6283);
Value B8_6284 = get(global(NM(30), SITE(85)), NM(31), SITE(86)); Value r_6285 = ({ const Value t130 = spot6_6281; !truthy(t130) ? t130 : ({ const Value t129 = el2_6282; invoke(t129, NM(36), SITE(87), nullptr, uint32_t(0)); }); }); Value k_6286 = (truthy(spot6_6281) ? ({ const Value t136 = ({ const Value t134 = listed({({ Value t131 = get(r_6285, NM(37), SITE(88)); add(t131, get(spot6_6281, NM(0), SITE(89))); }), get(spot6_6281, NM(32), SITE(90)), Value(({ double t133 = ({ Value t132 = global(NM(35), SITE(91)); (num(t132) - num(get(r_6285, NM(38), SITE(92)))); }); (t133 - num(get(spot6_6281, NM(33), SITE(93)))); }))}); ({ const Value t135[] = {get(global(NM(39), SITE(94)), NM(40), SITE(95))}; invoke(t134, NM(41), SITE(96), t135, uint32_t(1)); }); }); invoke(t136, NM(42), SITE(97), nullptr, uint32_t(0)); }) : TX(26));
if (equal(k_6286, G.spoke_122)) {
return undefined;
}
(void)(G.spoke_122 = k_6286);
(void)({ const Value t137 = get(B8_6284, NM(43), SITE(98)); ({ const Value t138[] = {TX(27), Value(!!truthy(spot6_6281))}; invoke(t137, NM(44), SITE(99), t138, uint32_t(2)); }); });
if (truthy(spot6_6281)) {
(void)({ const Value t141 = ({ const Value t139 = k_6286; ({ const Value t140[] = {TX(25)}; invoke(t139, NM(45), SITE(100), t140, uint32_t(1)); }); }); ({ const Value t142[] = {Value(function(w18, "", 2, {B8_6284}, 2))}; invoke(t141, NM(12), SITE(101), t142, uint32_t(1)); }); });
}
return undefined;
}
// r 14750
Value f245(Value n3_8236, Value sd_8197, Box* g_8201, Box* e_8210) { Globals& G = *now_; 
return ({ const Value t3729[] = {sd_8197, add(Value(1745.0), n3_8236), ({ double t3730 = (num(g_8201->v) * 9.0); add(Value(t3730), e_8210->v); })}; call(G.hash_29, undefined, t3729, uint32_t(3)); });
}
Value w245(const Call& c) { (void)c; const Value sd_8197 = c.fn->held_()[0]; Box* g_8201 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* e_8210 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f245(c[0], sd_8197, g_8201, e_8210)); }
// function 16868
Value w284(const Call& c) { (void)c;   const Value c2_8318 = c.fn->held_()[0]; Box* owners_8277 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_8253 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value q2_8536 = c[0]; 
return f350(c2_8318, element(q2_8536, 0.0), owners_8277, seed2_8250, REG_8253, journeys9_8260, JOURNEYS_8254);
}
// classOf2 17013
Value f357(Value c2_8739, Box* REG_8253, Box* seed2_8250) { Globals& G = *now_; 
Value R3_8740 = element(REG_8253->v, get(c2_8739, NM(67), SITE(2993)));
return (truthy(get(R3_8740, NM(387), SITE(2998))) ? TX(161) : ({ const Value t4621 = ({ const Value t4620[] = {seed2_8250->v, add(Value(100.0), get(c2_8739, NM(78), SITE(2994))), get(c2_8739, NM(327), SITE(2995))}; call(G.dice2_516, undefined, t4620, uint32_t(3)); }); ({ const Value t4622[] = {get(R3_8740, NM(385), SITE(2996))}; invoke(t4621, NM(266), SITE(2997), t4622, uint32_t(1)); }); }));
}
// function 17746
Value w425(const Call& c) { (void)c;   const Value Ha_9133 = c.fn->held_()[0]; const double g3_9136 = num(c.fn->held_()[1]); const Value Xa_9132 = c.fn->held_()[2];  Value X_9137 = c[0]; 
return add(Ha_9133, Value((g3_9136 * (num(X_9137) - num(Xa_9132)))));
}
// function 21929
Value w474(const Call& c) { (void)c;   const Value q2_9667 = c.fn->held_()[0];  Value e_9668 = c[0]; 
return Value(equal(element(e_9668, 2.0), q2_9667));
}
// pouch 22286
Value w499(const Call& c) { (void)c;   const Value area5_9745 = c.fn->held_()[0]; const Value x_9750 = c.fn->held_()[1]; const Value y_9751 = c.fn->held_()[2]; const Value it_9752 = c.fn->held_()[3]; const Value S37_9747 = c.fn->held_()[4]; const Value tint4_9742 = c.fn->held_()[5]; const Value c2_9739 = c.fn->held_()[6]; const Value w_9740 = c.fn->held_()[7]; const Value line8_9743 = c.fn->held_()[8];   
(void)({ const Value t6967[] = {listed({listed({Value((num(x_9750) - 0.05)), Value((num(y_9751) - 0.07))}), listed({add(x_9750, Value(0.07)), Value((num(y_9751) - 0.07))}), listed({add(x_9750, Value(0.055)), add(y_9751, Value(0.07))}), listed({add(x_9750, Value(0.025)), add(y_9751, Value(0.1))}), listed({Value((num(x_9750) - 0.005)), add(y_9751, Value(0.1))}), listed({Value((num(x_9750) - 0.035)), add(y_9751, Value(0.07))})}), it_9752}; call(area5_9745, undefined, t6967, uint32_t(2)); });
(void)({ Value t6968 = add(x_9750, Value(0.01)); f497(t6968, add(y_9751, Value(0.1)), S37_9747, tint4_9742, c2_9739, w_9740, line8_9743); });
return undefined;
}
// function 22908
Value w591(const Call& c) { Globals& G = *now_; (void)c;   const Value hip_9880 = c.fn->held_()[0]; const Value elb_9881 = c.fn->held_()[1]; const Value q2_9830 = c.fn->held_()[2]; const Value leap3_9865 = c.fn->held_()[3]; const bool step3_9838 = truthy(c.fn->held_()[4]); const double ph_9864 = num(c.fn->held_()[5]); const Value OFF5_9867 = c.fn->held_()[6]; const Value o_9829 = c.fn->held_()[7]; const Value duty_9868 = c.fn->held_()[8]; const double down5_9870 = num(c.fn->held_()[9]); const bool fine_9839 = truthy(c.fn->held_()[10]); const Value id_9836 = c.fn->held_()[11]; const double rise_9872 = num(c.fn->held_()[12]); const Value sit2_9873 = c.fn->held_()[13]; const Value itch_9856 = c.fn->held_()[14]; const Value T4_9837 = c.fn->held_()[15];  Value i_9922 = c[0]; 
bool hind_9923 = less(i_9922, Value(2.0), 0); bool far6_9924 = !truthy(double(i32(num(i_9922)) & i32(1.0)));
Value top2_9925 = (hind_9923 ? hip_9880 : elb_9881);
Value rest5_9926 = (hind_9923 ? get(q2_9830, NM(518), SITE(5072)) : get(q2_9830, NM(733), SITE(5073))); Value H5_9927 = element(rest5_9926, 1.0); Value X02_9928 = add(add(element(rest5_9926, 0.0), Value((hind_9923 ? (-0.05) : 0.01))), Value((far6_9924 ? (hind_9923 ? 0.07 : (-0.06)) : 0.0))); Value w_9929 = (hind_9923 ? get(q2_9830, NM(734), SITE(5074)) : get(q2_9830, NM(224), SITE(5075)));
Value fx2_9930 = X02_9928; Value fy2_9931 = Value(0.0);
if (truthy(leap3_9865)) {
{
double e_9938 = (far6_9924 ? 0.06 : 0.0);
if (hind_9923) {
{
(void)(fx2_9930 = ({ Value t7773 = fx2_9930; add(t7773, Value((num(({ const Value t7772[] = {Value((-0.36)), Value(0.16), leap3_9865}; call(G.mix_26, undefined, t7772, uint32_t(3)); })) - e_9938))); }));
(void)(fy2_9931 = Value((num(({ const Value t7774[] = {Value(0.04), Value(0.3), leap3_9865}; call(G.mix_26, undefined, t7774, uint32_t(3)); })) * num(H5_9927))));
}
} else {
{
(void)(fx2_9930 = ({ Value t7776 = fx2_9930; add(t7776, add(({ const Value t7775[] = {Value(0.02), Value(0.26), leap3_9865}; call(G.mix_26, undefined, t7775, uint32_t(3)); }), Value(e_9938))); }));
(void)(fy2_9931 = Value((num(({ const Value t7777[] = {Value(0.42), Value(0.06), leap3_9865}; call(G.mix_26, undefined, t7777, uint32_t(3)); })) * num(H5_9927))));
}
}
}
} else {
if (step3_9838) {
{
Value f3_9939 = ({ const Value t7778[] = {add(Value(ph_9864), element(OFF5_9867, i_9922)), ({ const Value t7779[] = {q2_9830, get(o_9829, NM(304), SITE(5076)), duty_9868}; call(G.reach__723, undefined, t7779, uint32_t(3)); }), duty_9868, Value(((hind_9923 ? 0.1 : 0.13) * (truthy(get(o_9829, NM(304), SITE(5077))) ? 1.7 : 1.0)))}; call(G.foot__726, undefined, t7778, uint32_t(4)); });
(void)(fx2_9930 = ({ Value t7780 = fx2_9930; add(t7780, element(f3_9939, 0.0)); }));
(void)(fy2_9931 = ({ Value t7781 = fy2_9931; add(t7781, element(f3_9939, 1.0)); }));
(void)(top2_9925 = listed({({ Value t7782 = element(top2_9925, 0.0); add(t7782, Value((num(element(f3_9939, 0.0)) * (hind_9923 ? 0.12 : 0.3)))); }), element(top2_9925, 1.0)}));
}
} else {
if ((!truthy(down5_9870) && fine_9839)) {
(void)(fx2_9930 = ({ Value t7784 = fx2_9930; add(t7784, Value(((num(({ const Value t7783[] = {id_9836, add(Value(60.0), i_9922)}; call(G.hash_29, undefined, t7783, uint32_t(2)); })) - 0.5) * 0.09))); }));
}
}
}
if (truthy(({ const bool t7785 = !hind_9923; !t7785 ? Value(t7785) : Value(rise_9872); }))) {
{
(void)(fy2_9931 = add(fy2_9931, Value(rise_9872)));
(void)(fx2_9930 = add(fx2_9930, Value(0.06)));
}
}
if (truthy(({ const Value t7786 = get(o_9829, NM(728), SITE(5078)); !truthy(t7786) ? t7786 : Value(hind_9923); }))) {
(void)(fx2_9930 = ({ Value t7787 = fx2_9930; add(t7787, Value((0.16 * num(get(o_9829, NM(728), SITE(5079)))))); }));
}
if (truthy(({ const Value t7788 = sit2_9873; !truthy(t7788) ? t7788 : Value(hind_9923); }))) {
{
Value hk_9940 = listed({add(add(element(top2_9925, 0.0), Value(0.06)), Value((far6_9924 ? 0.07 : 0.0))), Value((num(element(w_9929, 2.0)) * 1.3))}); Value kn2_9941 = listed({add(({ Value t7789 = element(top2_9925, 0.0); add(t7789, Value((0.36 * num(H5_9927)))); }), Value((far6_9924 ? 0.06 : 0.0))), ({ Value t7790 = element(top2_9925, 1.0); add(t7790, Value((0.28 * num(H5_9927)))); })});
return made(SHAPE(75), {Value(far6_9924), Value(hind_9923), listed({top2_9925, kn2_9941, hk_9940, listed({({ Value t7791 = element(hk_9940, 0.0); add(t7791, Value((0.14 * num(H5_9927)))); }), element(w_9929, 2.0)}), listed({({ Value t7792 = element(hk_9940, 0.0); add(t7792, Value((0.34 * num(H5_9927)))); }), Value((num(element(w_9929, 3.0)) * 0.8))})}), listed({Value((num(element(w_9929, 0.0)) * 1.15)), Value((num(element(w_9929, 1.0)) * 1.7)), Value((num(element(w_9929, 2.0)) * 1.2)), element(w_9929, 2.0), element(w_9929, 3.0)})});
}
}
if (truthy(down5_9870)) {
{
if (hind_9923) {
{
Value hk_9943 = listed({Value((num(add(element(get(q2_9830, NM(518), SITE(5080)), 0.0), Value(0.02))) - (far6_9924 ? (-0.08) : 0.0))), add(element(w_9929, 2.0), Value(0.01))});
return made(SHAPE(75), {Value(far6_9924), Value(hind_9923), listed({top2_9925, ({ const Value t7793[] = {element(top2_9925, 0.0), element(top2_9925, 1.0), element(hk_9943, 0.0), element(hk_9943, 1.0), Value(0.24), Value(0.26), Value(1.0)}; call(G.bend_720, undefined, t7793, uint32_t(7)); }), hk_9943, listed({({ Value t7794 = element(hk_9943, 0.0); add(t7794, Value((num(H5_9927) * 0.36))); }), element(w_9929, 2.0)}), listed({({ Value t7795 = element(hk_9943, 0.0); add(t7795, Value((num(H5_9927) * 0.42))); }), Value((num(element(w_9929, 3.0)) * 0.8))})}), listed({Value((num(element(w_9929, 0.0)) * 1.1)), Value((num(element(w_9929, 1.0)) * 1.2)), element(w_9929, 2.0), element(w_9929, 2.0), element(w_9929, 3.0)})});
}
}
Value kn2_9942 = listed({add(({ Value t7796 = element(get(q2_9830, NM(733), SITE(5081)), 0.0); add(t7796, Value((num(H5_9927) * 0.34))); }), Value((far6_9924 ? 0.1 : 0.0))), add(element(w_9929, 2.0), Value(0.01))});
return made(SHAPE(75), {Value(far6_9924), Value(hind_9923), listed({top2_9925, listed({({ const Value t7797[] = {element(top2_9925, 0.0), element(kn2_9942, 0.0), Value(0.55)}; call(G.mix_26, undefined, t7797, uint32_t(3)); }), ({ const Value t7798[] = {element(top2_9925, 1.0), element(kn2_9942, 1.0), Value(0.7)}; call(G.mix_26, undefined, t7798, uint32_t(3)); })}), kn2_9942, listed({Value(({ Value t7799 = element(kn2_9942, 0.0); (num(t7799) - (num(H5_9927) * 0.3)); })), Value((num(element(w_9929, 2.0)) * 0.9))}), listed({Value(({ Value t7800 = element(kn2_9942, 0.0); (num(t7800) - (num(H5_9927) * 0.36)); })), Value((num(element(w_9929, 3.0)) * 0.7))})}), listed({element(w_9929, 0.0), element(w_9929, 1.0), Value((num(element(w_9929, 1.0)) * 0.9)), element(w_9929, 2.0), element(w_9929, 3.0)})});
}
}
double turn4_9932 = 0.0;
if (truthy(({ const Value t7801 = get(o_9829, NM(614), SITE(5082)); !truthy(t7801) ? t7801 : Value(equal(i_9922, Value(1.0))); }))) {
{
(void)(fx2_9930 = Value(({ Value t7802 = element(get(q2_9830, NM(518), SITE(5083)), 0.0); (num(t7802) - (0.62 * num(H5_9927))); })));
(void)(fy2_9931 = Value((num(H5_9927) * 0.78)));
(void)(turn4_9932 = 1.35);
}
}
if (truthy(({ const Value t7803 = itch_9856; !truthy(t7803) ? t7803 : Value(equal(i_9922, Value(1.0))); }))) {
{
(void)(fx2_9930 = ({ const Value t7804[] = {fx2_9930, add(element(get(q2_9830, NM(733), SITE(5084)), 0.0), Value(0.12)), itch_9856}; call(G.mix_26, undefined, t7804, uint32_t(3)); }));
(void)(fy2_9931 = ({ const Value t7805[] = {fy2_9931, Value((0.86 + (0.05 * num(({ const Value t7806[] = {Value((num(T4_9837) * 40.0))}; call(G.sin3_688, undefined, t7806, uint32_t(1)); }))))), itch_9856}; call(G.mix_26, undefined, t7805, uint32_t(3)); }));
(void)(turn4_9932 = ((-1.2) * num(itch_9856)));
}
}
double pn_9933 = (truthy(get(q2_9830, NM(732), SITE(5085))) ? 0.085 : 0.075); double up6_9934 = ({ Value t7808 = fy2_9931; (num(t7808) - (truthy(({ const double t7807 = rise_9872; !truthy(t7807) ? Value(t7807) : Value(!hind_9923); })) ? rise_9872 : 0.0)); });
if (hind_9923) {
{
Value lean5_9944 = ({ Value t7810 = add(({ const Value t7809[] = {Value(((num(X02_9928) - num(fx2_9930)) * 0.85)), Value((-0.35)), Value(0.5)}; call(G.clamp_25, undefined, t7809, uint32_t(3)); }), Value((up6_9934 * 1.6))); add(t7810, Value(turn4_9932)); }); double Mt_9945 = (num(H5_9927) * (truthy(get(q2_9830, NM(732), SITE(5086))) ? 0.3 : 0.33)); Value ft2_9946 = listed({Value(((num(fx2_9930) - 0.02) - (0.25 * up6_9934))), add(fy2_9931, Value(pn_9933))}); Value hk_9947 = listed({Value(({ Value t7813 = ({ Value t7812 = element(ft2_9946, 0.0); add(t7812, Value((num(({ const Value t7811[] = {lean5_9944}; call(G.sin3_688, undefined, t7811, uint32_t(1)); })) * Mt_9945))); }); (num(t7813) - (truthy(get(q2_9830, NM(732), SITE(5087))) ? 0.045 : 0.02)); })), ({ Value t7815 = element(ft2_9946, 1.0); add(t7815, Value((num(({ const Value t7814[] = {lean5_9944}; call(G.cos3_689, undefined, t7814, uint32_t(1)); })) * Mt_9945))); })}); Value d2_9948 = ({ const Value t7816[] = {Value(((num(element(get(q2_9830, NM(518), SITE(5088)), 0.0)) - num(X02_9928)) + 0.02)), Value(((num(H5_9927) - pn_9933) - Mt_9945))}; call(G.hypot3_695, undefined, t7816, uint32_t(2)); }); double la_9949 = (num(d2_9948) * 0.56); double lb_9950 = (num(d2_9948) * 0.54);
return made(SHAPE(75), {Value(far6_9924), Value(hind_9923), listed({top2_9925, ({ const Value t7817[] = {element(top2_9925, 0.0), element(top2_9925, 1.0), element(hk_9947, 0.0), element(hk_9947, 1.0), Value(la_9949), Value(lb_9950), Value(1.0)}; call(G.bend_720, undefined, t7817, uint32_t(7)); }), hk_9947, ft2_9946, listed({({ Value t7818 = fx2_9930; add(t7818, Value((truthy(get(q2_9830, NM(732), SITE(5089))) ? 0.03 : 0.012))); }), add(fy2_9931, Value(0.02))})}), listed({element(w_9929, 0.0), Value((num(element(w_9929, 1.0)) * 1.45)), Value((num(element(w_9929, 1.0)) * 0.8)), element(w_9929, 2.0), element(w_9929, 3.0)})});
}
}
Value ft_9935 = listed({Value(((num(fx2_9930) - 0.012) - (0.5 * up6_9934))), add(fy2_9931, Value(pn_9933))}); double d_9936 = (num(H5_9927) - pn_9933); Value kn_9937 = ({ const Value t7819[] = {element(top2_9925, 0.0), element(top2_9925, 1.0), element(ft_9935, 0.0), element(ft_9935, 1.0), Value((d_9936 * 0.52)), Value((d_9936 * 0.492)), Value(1.0)}; call(G.bend_720, undefined, t7819, uint32_t(7)); });
return made(SHAPE(75), {Value(far6_9924), Value(hind_9923), listed({top2_9925, listed({({ const Value t7820[] = {element(top2_9925, 0.0), element(kn_9937, 0.0), Value(0.5)}; call(G.mix_26, undefined, t7820, uint32_t(3)); }), ({ const Value t7821[] = {element(top2_9925, 1.0), element(kn_9937, 1.0), Value(0.5)}; call(G.mix_26, undefined, t7821, uint32_t(3)); })}), kn_9937, ft_9935, listed({({ Value t7822 = fx2_9930; add(t7822, Value((truthy(get(q2_9830, NM(732), SITE(5090))) ? 0.03 : 0.012))); }), add(fy2_9931, Value(0.02))})}), listed({element(w_9929, 0.0), Value((num(element(w_9929, 1.0)) * 1.12)), Value((num(element(w_9929, 1.0)) * 0.88)), element(w_9929, 2.0), element(w_9929, 3.0)})});
}
// edge5 24093
Value f634(double k_10279, bool fine_10197, Value al_10240, Value c2_10184, Value line8_10201, double lw_10200) { 
if (!fine_10197) {
return undefined;
}
(void)({ const double t9380 = (num(al_10240) * 0.7); set(c2_10184, NM(151), Value(t9380), SITE(6144)); t9380; });
(void)({ const Value t9381 = line8_10201; set(c2_10184, NM(131), t9381, SITE(6145)); t9381; });
(void)({ const double t9382 = (lw_10200 * k_10279); set(c2_10184, NM(135), Value(t9382), SITE(6146)); t9382; });
(void)({ const Value t9383 = c2_10184; invoke(t9383, NM(136), SITE(6147), nullptr, uint32_t(0)); });
(void)({ const Value t9384 = al_10240; set(c2_10184, NM(151), t9384, SITE(6148)); t9384; });
return undefined;
}
// legs 24993
Value f660(double f3_10527, bool go4_10511, double ph_10512, Box* c2_10497, Value fine_10507, Value K_10502, Value base9_10505) { Globals& G = *now_; 
double d_10528 = (truthy(f3_10527) ? 0.06 : 0.0); Value a2_10530 = f661((truthy(f3_10527) ? 0.5 : 0.0), 0.07, go4_10511, f3_10527, ph_10512); Value h4_10531 = f661((truthy(f3_10527) ? 0.0 : 0.5), 0.08, go4_10511, f3_10527, ph_10512); Value W6_10532 = listed({add(Value((0.17 + d_10528)), element(a2_10530, 0.0)), add(Value(0.024), element(a2_10530, 1.0))}); Value F6_10533 = listed({add(Value(((-0.235) + d_10528)), element(h4_10531, 0.0)), add(Value(0.03), element(h4_10531, 1.0))}); Value el2_10534 = listed({Value(((0.055 + d_10528) + (num(element(a2_10530, 0.0)) * 0.4))), Value((0.102 + (num(element(a2_10530, 1.0)) * 0.5)))}); Value kn_10535 = listed({Value((((-0.125) + d_10528) + (num(element(h4_10531, 0.0)) * 0.5))), Value((0.162 + (num(element(h4_10531, 1.0)) * 0.4)))});
(void)({ const Value t10310 = c2_10497->v; invoke(t10310, NM(132), SITE(6601), nullptr, uint32_t(0)); });
(void)({ Value t10311 = c2_10497->v; Value t10312 = listed({listed({Value((0.13 + d_10528)), Value(0.185)}), listed({Value((0.09 + d_10528)), Value(0.15)}), el2_10534}); f588(t10311, t10312, listed({Value(0.044), Value(0.038), Value(0.026)})); });
(void)({ Value t10315 = c2_10497->v; Value t10316 = listed({el2_10534, listed({({ const Value t10313[] = {element(el2_10534, 0.0), element(W6_10532, 0.0), Value(0.5)}; call(G.mix_26, undefined, t10313, uint32_t(3)); }), ({ const Value t10314[] = {element(el2_10534, 1.0), element(W6_10532, 1.0), Value(0.5)}; call(G.mix_26, undefined, t10314, uint32_t(3)); })}), W6_10532}); f588(t10315, t10316, listed({Value(0.027), Value(0.024), Value(0.013)})); });
(void)({ Value t10317 = c2_10497->v; Value t10318 = listed({listed({Value(((-0.27) + d_10528)), Value(0.15)}), listed({Value(((-0.2) + d_10528)), Value(0.165)}), kn_10535}); f588(t10317, t10318, listed({Value(0.058), Value(0.05), Value(0.031)})); });
(void)({ Value t10321 = c2_10497->v; Value t10322 = listed({kn_10535, listed({({ const Value t10319[] = {element(kn_10535, 0.0), element(F6_10533, 0.0), Value(0.45)}; call(G.mix_26, undefined, t10319, uint32_t(3)); }), ({ const Value t10320[] = {element(kn_10535, 1.0), element(F6_10533, 1.0), Value(0.45)}; call(G.mix_26, undefined, t10320, uint32_t(3)); })}), F6_10533}); f588(t10321, t10322, listed({Value(0.032), Value(0.027), Value(0.014)})); });
(void)({ Value t10323 = c2_10497->v; Value t10324 = listed({F6_10533, listed({add(element(F6_10533, 0.0), Value(0.05)), Value((num(element(F6_10533, 1.0)) - 0.012))})}); f588(t10323, t10324, listed({Value(0.014), Value(0.011)})); });
if (truthy(fine_10507)) {
{
(void)({ const Value t10325 = K_10502; invoke(t10325, NM(306), SITE(6602), nullptr, uint32_t(0)); });
Value col_10539 = (truthy(f3_10527) ? ({ const Value t10326[] = {base9_10505, TX(438), Value(0.38)}; call(G.blend2_702, undefined, t10326, uint32_t(3)); }) : ({ const Value t10327[] = {base9_10505, TX(582), Value(0.12)}; call(G.blend2_702, undefined, t10327, uint32_t(3)); }));
(void)({ const Value t10328 = K_10502; ({ const Value t10329[] = {col_10539}; invoke(t10328, NM(134), SITE(6603), t10329, uint32_t(1)); }); });
(void)({ const Value t10330 = c2_10497->v; invoke(t10330, NM(132), SITE(6604), nullptr, uint32_t(0)); });
for (Walk t10331(listed({listed({Value(0.052), Value(0.004)}), listed({Value(0.044), Value((-0.006))}), listed({Value(0.03), Value((-0.012))})})); t10331.next();) { const Value t10332 = listOf(t10331.now()); Value e_10540 = element(t10332, 0.0); Value g_10541 = element(t10332, 1.0);
{
(void)({ const Value t10333 = c2_10497->v; ({ const Value t10334[] = {Value((num(element(W6_10532, 0.0)) - 0.004)), element(W6_10532, 1.0)}; invoke(t10333, NM(139), SITE(6605), t10334, uint32_t(2)); }); });
(void)({ const Value t10335 = c2_10497->v; ({ const Value t10336[] = {({ Value t10337 = element(W6_10532, 0.0); add(t10337, Value((num(e_10540) * 0.5))); }), add(element(W6_10532, 1.0), Value(0.012)), add(element(W6_10532, 0.0), e_10540), ({ const Value t10338[] = {Value(0.005), add(Value((num(element(W6_10532, 1.0)) - 0.02)), g_10541)}; call(G.max4_742, undefined, t10338, uint32_t(2)); })}; invoke(t10335, NM(322), SITE(6606), t10336, uint32_t(4)); }); });
}
}
for (Walk t10339(listed({listed({Value(0.13), Value(0.002)}), listed({Value(0.108), Value((-0.004))}), listed({Value(0.082), Value((-0.008))})})); t10339.next();) { const Value t10340 = listOf(t10339.now()); Value e_10542 = element(t10340, 0.0); Value g_10543 = element(t10340, 1.0);
{
(void)({ const Value t10341 = c2_10497->v; ({ const Value t10342[] = {add(element(F6_10533, 0.0), Value(0.04)), Value((num(element(F6_10533, 1.0)) - 0.01))}; invoke(t10341, NM(139), SITE(6607), t10342, uint32_t(2)); }); });
(void)({ const Value t10343 = c2_10497->v; ({ const Value t10344[] = {({ Value t10345 = element(F6_10533, 0.0); add(t10345, Value((num(e_10542) * 0.7))); }), add(element(F6_10533, 1.0), Value(0.012)), add(element(F6_10533, 0.0), e_10542), ({ const Value t10346[] = {Value(0.005), add(Value((num(element(F6_10533, 1.0)) - 0.024)), g_10543)}; call(G.max4_742, undefined, t10346, uint32_t(2)); })}; invoke(t10343, NM(322), SITE(6608), t10344, uint32_t(4)); }); });
}
}
(void)({ const Value t10347 = K_10502; ({ const Value t10348[] = {col_10539, Value(0.0095)}; invoke(t10347, NM(271), SITE(6609), t10348, uint32_t(2)); }); });
}
} else {
(void)({ const Value t10349 = K_10502; ({ const Value t10350[] = {(truthy(f3_10527) ? get(K_10502, NM(305), SITE(6610)) : base9_10505)}; invoke(t10349, NM(134), SITE(6611), t10350, uint32_t(1)); }); });
}
return undefined;
}
// function 26483
Value w707(const Call& c) { (void)c;   const Value r_10891 = c.fn->held_()[0]; Box* e_10945 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value v_10946 = c[0]; 
return Value((num(v_10946) * (0.78 + (0.34 * num(({ const Value t11713[] = {Value(70.0), e_10945->v}; call(r_10891, undefined, t11713, uint32_t(2)); }))))));
}
// function 26774
Value w734(const Call& c) { (void)c;   const Value c2_11105 = c.fn->held_()[0]; const Value PX_11108 = c.fn->held_()[1]; const Value X_11117 = c.fn->held_()[2]; const Value z_11115 = c.fn->held_()[3]; const Value PY_11109 = c.fn->held_()[4]; const Value world_11106 = c.fn->held_()[5];  const Value t11913 = listOf(c[0]); Value a2_11121 = element(t11913, 0.0); Value b_11122 = element(t11913, 1.0); Value q2_11123 = c[1]; 
return ({ const Value t11914 = c2_11105; const Value t11915 = element(t11914, (truthy(q2_11123) ? TX(87) : TX(88))); ({ Arr* t11916 = array(1); spread(t11916, f733(a2_11121, b_11122, PX_11108, X_11117, z_11115, PY_11109, world_11106)); const Value t11916r = call(t11915, t11914, t11916->a, uint32_t(t11916->n)); keep(t11916); t11916r; }); });
}
// function 28236
Value w860(const Call& c) { (void)c;     Value a2_11638 = c[0]; 
return ({ const Value t13553 = a2_11638; ({ const Value t13554[] = {TX(940), Value(2.0)}; invoke(t13553, NM(890), SITE(8618), t13554, uint32_t(2)); }); });
}
// function 29377
static Sleeper g1050(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12029 = c[0]; 
Value a2_12030 = ({ const Value t16092 = S37_12029; ({ const Value t16093[] = {({ Obj* t16094 = object(8); copyInto(t16094, ({ const Value t16095 = S37_12029; ({ const Value t16096[] = {TX(653)}; invoke(t16095, NM(877), SITE(10314), t16096, uint32_t(1)); }); })); t16094->put(NM(617), TX(953)); t16094->put(NM(102), TX(1105)); t16094->put(NM(103), TX(1105)); t16094->put(NM(625), TX(307)); t16094->put(NM(112), Value(0.0)); t16094->put(NM(113), Value(0.0)); t16094->put(NM(115), Value(0.0)); Value{t16094}; }), TX(668)}; invoke(t16092, NM(888), SITE(10315), t16093, uint32_t(2)); }); });
(void)({ const Value t16097 = TX(606); set(a2_12030, NM(10), t16097, SITE(10316)); t16097; });
(void)(co_await Each{({ const Value t16098 = a2_12030; ({ const Value t16099[] = {get(S37_12029, NM(0), SITE(10317)), get(S37_12029, NM(74), SITE(10318))}; invoke(t16098, NM(886), SITE(10319), t16099, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16100 = a2_12030; ({ const Value t16101[] = {TX(655), Value(6.0), made(SHAPE(92), {TX(606)})}; invoke(t16100, NM(890), SITE(10320), t16101, uint32_t(3)); }); })});
(void)({ const Value t16102 = ({ 0.0; undefined; }); set(a2_12030, NM(10), t16102, SITE(10321)); t16102; });
Value k_12031 = ({ const Value t16103 = S37_12029; ({ const Value t16104[] = {TX(925), TX(32)}; invoke(t16103, NM(888), SITE(10322), t16104, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16105 = k_12031; ({ const Value t16106[] = {add(get(S37_12029, NM(0), SITE(10323)), Value(1.0)), get(S37_12029, NM(74), SITE(10324)), made(SHAPE(179), {Value(true)})}; invoke(t16105, NM(886), SITE(10325), t16106, uint32_t(3)); }); })});
(void)({ const double t16107 = 1.0; set(a2_12030, NM(85), Value(t16107), SITE(10326)); t16107; });
(void)(co_await Each{({ const Value t16108 = S37_12029; ({ const Value t16109[] = {({ const Value t16110 = k_12031; ({ const Value t16111[] = {TX(907), Value(1.6), made(SHAPE(171), {Value((-1.0))})}; invoke(t16110, NM(890), SITE(10327), t16111, uint32_t(3)); }); }), ({ const Value t16112 = a2_12030; ({ const Value t16113[] = {TX(743), Value(2.6)}; invoke(t16112, NM(890), SITE(10328), t16113, uint32_t(2)); }); })}; invoke(t16108, NM(232), SITE(10329), t16109, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16114 = S37_12029; ({ const Value t16115[] = {({ const Value t16116 = a2_12030; ({ const Value t16117[] = {TX(771), Value(3.0)}; invoke(t16116, NM(890), SITE(10330), t16117, uint32_t(2)); }); }), ({ const Value t16118 = k_12031; ({ const Value t16119[] = {TX(771), Value(3.0)}; invoke(t16118, NM(890), SITE(10331), t16119, uint32_t(2)); }); })}; invoke(t16114, NM(232), SITE(10332), t16115, uint32_t(2)); }); })});
(void)({ const Value t16120 = S37_12029; ({ const Value t16121[] = {TX(939), Value((-16.0)), k_12031}; invoke(t16120, NM(870), SITE(10333), t16121, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16122 = S37_12029; ({ const Value t16123[] = {({ const Value t16124 = k_12031; ({ const Value t16125[] = {Value(1.0), made(SHAPE(179), {Value(true)})}; invoke(t16124, NM(892), SITE(10334), t16125, uint32_t(2)); }); }), ({ const Value t16126 = a2_12030; ({ const Value t16127[] = {Value((-1.0)), made(SHAPE(179), {Value(true)})}; invoke(t16126, NM(892), SITE(10335), t16127, uint32_t(2)); }); })}; invoke(t16122, NM(232), SITE(10336), t16123, uint32_t(2)); }); })});
co_return undefined;
}
Value w1050(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1050(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29668
static Sleeper g1090(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_12101 = c.fn->held_()[0]; const Value i_12126 = c.fn->held_()[1]; const Value a2_12125 = c.fn->held_()[2]; const Value D9_12103 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t16837 = S37_12101; ({ const Value t16838[] = {Value((num(i_12126) * 0.5))}; invoke(t16837, NM(822), SITE(10836), t16838, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t16839 = a2_12125; ({ const Value t16840[] = {Value((num(D9_12103) - (num(i_12126) * 0.6))), get(G.Z_938, NM(79), SITE(10837)), made(SHAPE(179), {Value(true)})}; invoke(t16839, NM(886), SITE(10838), t16840, uint32_t(3)); }); })});
co_return undefined;
}
Value w1090(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1090(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30066
Value w1117(const Call& c) { (void)c;   const Value f3_12196 = c.fn->held_()[0]; const Value S37_12193 = c.fn->held_()[1];  Value b_12202 = c[0]; 
return ({ const Value t17592 = Value(function(w1118, "", 0, {b_12202, f3_12196, S37_12193}, 0)); call(t17592, undefined, nullptr, uint32_t(0)); });
}
// function 30303
static Sleeper g1148(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12252 = c[0]; 
Value v_12253 = (co_await Each{({ const Value t18010 = S37_12252; ({ const Value t18011[] = {made(SHAPE(233), {TX(1089), TX(1143)})}; invoke(t18010, NM(898), SITE(11684), t18011, uint32_t(1)); }); })});
if (!truthy(v_12253)) {
co_return undefined;
}
Value l_12254 = Value(array());
{ Box* i_12255 = box(Value(0.0));
for (bool t18012 = false;; t18012 = true) { if (t18012) { i_12255 = box(i_12255->v); (i_12255->v = Value((num(i_12255->v) + 1.0)));
 } if (!less(i_12255->v, Value(7.0), 0)) break;
{
Value a2_12256 = ({ const Value t18013 = S37_12252; ({ const Value t18014[] = {({ const Value t18015 = S37_12252; ({ const Value t18016[] = {({ const Value t18017 = S37_12252; ({ const Value t18018[] = {TX(925), TX(702), TX(699), TX(653), TX(867), TX(652)}; invoke(t18017, NM(887), SITE(11685), t18018, uint32_t(6)); }); })}; invoke(t18015, NM(877), SITE(11686), t18016, uint32_t(1)); }); }), Value(({ Value t18019 = add(get(v_12253, NM(0), SITE(11687)), Value(0.1)); (num(t18019) - (num(i_12255->v) * 0.08)); })), get(v_12253, NM(77), SITE(11688))}; invoke(t18013, NM(421), SITE(11689), t18014, uint32_t(3)); }); });
(void)({ const Value t18020 = l_12254; ({ const Value t18021[] = {a2_12256}; invoke(t18020, NM(5), SITE(11690), t18021, uint32_t(1)); }); });
(void)({ const Value t18022 = S37_12252; ({ const Value t18023[] = {({ const Value t18024 = Value(function(w1149, "", 0, {a2_12256, v_12253, Value(reinterpret_cast<uint64_t>(i_12255), 0), S37_12252}, 0)); call(t18024, undefined, nullptr, uint32_t(0)); })}; invoke(t18022, NM(283), SITE(11691), t18023, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18025 = S37_12252; ({ const Value t18026[] = {Value(0.8)}; invoke(t18025, NM(822), SITE(11692), t18026, uint32_t(1)); }); })});
}
} }
(void)({ const Value t18027 = S37_12252; ({ const Value t18028[] = {TX(939), Value((-14.0)), element(l_12254, 1.0)}; invoke(t18027, NM(870), SITE(11693), t18028, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18029 = S37_12252; ({ const Value t18030[] = {Value(17.0)}; invoke(t18029, NM(822), SITE(11694), t18030, uint32_t(1)); }); })});
for (Walk t18031(l_12254); t18031.next();) { Value a2_12257 = t18031.now();
(void)({ const Value t18032 = S37_12252; ({ const Value t18033[] = {({ const Value t18034 = Value(function(w1150, "", 0, {a2_12257, v_12253}, 0)); call(t18034, undefined, nullptr, uint32_t(0)); })}; invoke(t18032, NM(283), SITE(11695), t18033, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t18035 = S37_12252; ({ const Value t18036[] = {Value(function(w1151, "", 0, {l_12254}, 2)), Value(20.0)}; invoke(t18035, NM(903), SITE(11696), t18036, uint32_t(2)); }); })});
(void)({ const Value t18037 = v_12253; invoke(t18037, NM(900), SITE(11697), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t18038 = S37_12252; ({ const Value t18039[] = {Value(1.2)}; invoke(t18038, NM(822), SITE(11698), t18039, uint32_t(1)); }); })});
(void)({ const Value t18040 = v_12253; invoke(t18040, NM(901), SITE(11699), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1148(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1148(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30867
Value w1222(const Call& c) { (void)c;     Value a2_12439 = c[0]; 
return ({ const Value t19137 = a2_12439; ({ const Value t19138[] = {Value(1.0)}; invoke(t19137, NM(892), SITE(12374), t19138, uint32_t(1)); }); });
}
// function 31480
Value w1292(const Call& c) { (void)c;     Value a2_12658 = c[0]; 
return ({ const Value t20538 = a2_12658; ({ const Value t20539[] = {TX(712), Value(2.0)}; invoke(t20538, NM(890), SITE(13270), t20539, uint32_t(2)); }); });
}
// function 36655
Value w1450(const Call& c) { (void)c;     Value p_13372 = c[0]; 
return element(p_13372, 0.0);
}
// hollow 41488
Value f1580(Value q2_14410, double inward_14411, Value ctx_14255, Value rgb8_14293, Value base9_14283, double fin2_14270, double u_14281) { 
Value g_14412 = ({ const Value t25507 = ctx_14255; ({ const Value t25508[] = {Value(0.0), get(q2_14410, NM(599), SITE(16859)), Value(0.0), get(q2_14410, NM(598), SITE(16860))}; invoke(t25507, NM(225), SITE(16861), t25508, uint32_t(4)); }); }); Value up6_14413 = glue({TX(73), rgb8_14293, TX(25), Value((truthy(inward_14411) ? 0.2 : 0.3)), TX(74)}); Value down5_14414 = glue({TX(238), Value((truthy(inward_14411) ? 0.42 : 0.34)), TX(74)});
(void)({ const Value t25509 = g_14412; ({ const Value t25510[] = {Value(0.0), (truthy(inward_14411) ? down5_14414 : up6_14413)}; invoke(t25509, NM(226), SITE(16862), t25510, uint32_t(2)); }); });
(void)({ const Value t25511 = g_14412; ({ const Value t25512[] = {Value((truthy(inward_14411) ? 0.55 : 0.35)), TX(1482)}; invoke(t25511, NM(226), SITE(16863), t25512, uint32_t(2)); }); });
(void)({ const Value t25513 = g_14412; ({ const Value t25514[] = {Value(1.0), (truthy(inward_14411) ? up6_14413 : down5_14414)}; invoke(t25513, NM(226), SITE(16864), t25514, uint32_t(2)); }); });
(void)({ const double t25515 = (num(base9_14283) * fin2_14270); set(ctx_14255, NM(151), Value(t25515), SITE(16865)); t25515; });
(void)({ const Value t25516 = g_14412; set(ctx_14255, NM(49), t25516, SITE(16866)); t25516; });
(void)({ const Value t25517 = ctx_14255; ({ const Value t25518[] = {get(q2_14410, NM(571), SITE(16867))}; invoke(t25517, NM(134), SITE(16868), t25518, uint32_t(1)); }); });
if (!truthy(inward_14411)) {
{
(void)f1560(Value(0.7), Value((0.4 * fin2_14270)), u_14281, ctx_14255, base9_14283);
(void)({ const Value t25519 = TX(1483); set(ctx_14255, NM(131), t25519, SITE(16869)); t25519; });
(void)({ const Value t25520 = ctx_14255; ({ const Value t25521[] = {get(q2_14410, NM(571), SITE(16870))}; invoke(t25520, NM(136), SITE(16871), t25521, uint32_t(1)); }); });
}
}
return undefined;
}
// function 42917
Value w1661(const Call& c) { (void)c;   const Value c2_14895 = c.fn->held_()[0];  Value p_15009 = c[0]; Value x_15010 = c[1]; Value y_15011 = c[2]; Value k_15012 = c[3]; 
if (equal(get(p_15009, NM(107), SITE(17917)), TX(78))) {
(void)f1659(p_15009, x_15010, y_15011, k_15012, 1.0, c2_14895);
}
return undefined;
}
// dirt 43775
Value f1690(Value K_15182, Value R3_15183, Value t_15184, double a2_15185, double b_15186) { Globals& G = *now_; 
const Value t27430 = K_15182; needObject(t27430); Value c2_15187 = get(t27430, NM(99), SITE(18169)); Value PX_15188 = get(t27430, NM(260), SITE(18170)); Value PY_15189 = get(t27430, NM(261), SITE(18171)); Value world_15190 = get(t27430, NM(90), SITE(18172)); Value css11_15191 = get(t27430, NM(188), SITE(18173)); Value mixc12_15192 = get(t27430, NM(189), SITE(18174)); Value L2_15193 = get(t27430, NM(190), SITE(18175)); Value frost_15194 = get(t27430, NM(245), SITE(18176)); Value smear_15195 = get(t27430, NM(343), SITE(18177)); Value WHITE30_15196 = get(t27430, NM(992), SITE(18178)); Value BLACK22_15197 = get(t27430, NM(993), SITE(18179)); Value hash3_15198 = get(t27430, NM(1119), SITE(18180)); Value noise3_15199 = get(t27430, NM(1120), SITE(18181)); Value here3_15200 = get(t27430, NM(91), SITE(18182)); Value white2_15201 = get(t27430, NM(300), SITE(18183)); Value H5_15202 = get(world_15190, NM(338), SITE(18184)); Value sd_15203 = get(world_15190, NM(72), SITE(18185)); Value RR_15204 = ({ const Value t27431 = world_15190; ({ const Value t27432[] = {Value(a2_15185)}; invoke(t27431, NM(379), SITE(18186), t27432, uint32_t(1)); }); }); Value q2_15205 = ({ const Value t27433[] = {get(world_15190, NM(62), SITE(18187)), RR_15204}; call(G.soilOf_59, undefined, t27433, uint32_t(2)); }); Value soil_15206 = ({ const Value t27434[] = {({ const Value t27435[] = {({ const Value t27436 = L2_15193; ({ const Value t27437[] = {q2_15205}; invoke(t27436, NM(229), SITE(18188), t27437, uint32_t(1)); }); }), Value(0.7)}; call(frost_15194, undefined, t27435, uint32_t(2)); }), get(L2_15193, NM(62), SITE(18189)), Value((0.18 * num(get(L2_15193, NM(179), SITE(18190)))))}; call(mixc12_15192, undefined, t27434, uint32_t(3)); }); Value wet6_15207 = ({ const Value t27438[] = {({ const Value t27439 = get(here3_15200, NM(463), SITE(18191)); truthy(t27439) ? t27439 : Value(0.0); })}; call(G.clamp8_1173, undefined, t27438, uint32_t(1)); }); Value body3_15208 = ({ const Value t27440[] = {soil_15206, ({ const Value t27441[] = {({ const Value t27442[] = {soil_15206, listed({Value(96.0), Value(58.0), Value(34.0)}), Value(0.35)}; call(mixc12_15192, undefined, t27442, uint32_t(3)); }), BLACK22_15197, Value(0.3)}; call(mixc12_15192, undefined, t27441, uint32_t(3)); }), Value((0.75 * num(wet6_15207)))}; call(mixc12_15192, undefined, t27440, uint32_t(3)); }); Value calm2_15209 = ({ const Value t27443[] = {Value((1.0 - (num(smear_15195) / 2.0)))}; call(G.clamp8_1173, undefined, t27443, uint32_t(1)); }); Value e0_15210 = Value(function(w1691, "e0", 1, {world_15190, noise3_15199, sd_15203, calm2_15209}, 2)); Value e1_15211 = Value(function(w1692, "e1", 1, {world_15190, noise3_15199, sd_15203, calm2_15209}, 2));
Value g_15213 = Value(function(w1694, "g", 1, {t_15184}, 2));
(void)({ g_15213; undefined; });
(void)({ const Value t27444[] = {K_15182, R3_15183, e0_15210, e1_15211, Value(a2_15185), Value(b_15186)}; call(G.band_1175, undefined, t27444, uint32_t(6)); });
(void)({ const Value t27446 = ({ const Value t27445[] = {body3_15208}; call(css11_15191, undefined, t27445, uint32_t(1)); }); set(c2_15187, NM(49), t27446, SITE(18192)); t27446; });
(void)({ const Value t27447 = c2_15187; invoke(t27447, NM(134), SITE(18193), nullptr, uint32_t(0)); });
if ((({ Value t27448 = get(t_15184, NM(100), SITE(18194)); less(t27448, get(R3_15183, NM(88), SITE(18195)), 1); }) || ({ Value t27449 = get(t_15184, NM(169), SITE(18196)); less(t27449, get(R3_15183, NM(89), SITE(18197)), 0); }))) {
{
for (Walk t27450(listed({get(t_15184, NM(100), SITE(18198)), get(t_15184, NM(169), SITE(18199))})); t27450.next();) { Value e_15219 = t27450.now();
if ((less(e_15219, get(R3_15183, NM(88), SITE(18200)), 1) && less(e_15219, get(R3_15183, NM(89), SITE(18201)), 0))) {
{
double d_15220 = (equal(e_15219, get(t_15184, NM(100), SITE(18202))) ? (-1.0) : 1.0);
(void)({ const Value t27451 = c2_15187; invoke(t27451, NM(132), SITE(18203), nullptr, uint32_t(0)); });
Value l_15221 = Value(array());
{ double k_15222 = 0.0;
for (; (k_15222 <= 9.0); (k_15222 = (k_15222 + 1.0))) {
{
double z_15223 = (28.0 + ((8.0 * k_15222) / 9.0));
(void)({ const Value t27453 = l_15221; ({ const Value t27454[] = {listed({add(e_15219, Value((d_15220 * (1.2 + (3.4 * num(({ const Value t27455[] = {sd_15203, Value(1745.0), Value(Jround(num(e_15219))), Value(k_15222)}; call(hash3_15198, undefined, t27455, uint32_t(4)); }))))))), Value(z_15223)})}; invoke(t27453, NM(5), SITE(18204), t27454, uint32_t(1)); }); });
}
} }
(void)({ const Value t27456 = c2_15187; ({ const Value t27457[] = {({ const Value t27458[] = {Value((num(e_15219) - (d_15220 * 0.1))), Value(28.0)}; call(PX_15188, undefined, t27458, uint32_t(2)); }), ({ const Value t27459[] = {({ const Value t27460[] = {e_15219}; call(H5_15202, undefined, t27460, uint32_t(1)); }), Value(28.0)}; call(PY_15189, undefined, t27459, uint32_t(2)); })}; invoke(t27456, NM(139), SITE(18205), t27457, uint32_t(2)); }); });
for (Walk t27461(l_15221); t27461.next();) { const Value t27462 = listOf(t27461.now()); Value X_15224 = element(t27462, 0.0); Value z_15225 = element(t27462, 1.0);
(void)({ const Value t27463 = c2_15187; ({ const Value t27464[] = {({ const Value t27465[] = {X_15224, z_15225}; call(PX_15188, undefined, t27465, uint32_t(2)); }), ({ const Value t27466[] = {({ const Value t27467[] = {X_15224}; call(H5_15202, undefined, t27467, uint32_t(1)); }), z_15225}; call(PY_15189, undefined, t27466, uint32_t(2)); })}; invoke(t27463, NM(138), SITE(18206), t27464, uint32_t(2)); }); });
}
(void)({ const Value t27468 = c2_15187; ({ const Value t27469[] = {({ const Value t27470[] = {Value((num(e_15219) - (d_15220 * 0.1))), Value(36.0)}; call(PX_15188, undefined, t27470, uint32_t(2)); }), ({ const Value t27471[] = {({ const Value t27472[] = {e_15219}; call(H5_15202, undefined, t27472, uint32_t(1)); }), Value(36.0)}; call(PY_15189, undefined, t27471, uint32_t(2)); })}; invoke(t27468, NM(138), SITE(18207), t27469, uint32_t(2)); }); });
(void)({ const Value t27473 = c2_15187; invoke(t27473, NM(137), SITE(18208), nullptr, uint32_t(0)); });
(void)({ const Value t27475 = ({ const Value t27474[] = {body3_15208, Value(0.75)}; call(css11_15191, undefined, t27474, uint32_t(2)); }); set(c2_15187, NM(49), t27475, SITE(18209)); t27475; });
(void)({ const Value t27476 = c2_15187; invoke(t27476, NM(134), SITE(18210), nullptr, uint32_t(0)); });
}
}
}
}
}
for (Walk t27477(listed({listed({Value(29.2), Value(0.42), Value(0.16)}), listed({Value(30.8), Value(0.42), Value(0.16)}), listed({Value(32.9), Value(0.4), Value(0.13)}), listed({Value(34.5), Value(0.4), Value(0.13)})})); t27477.next();) { const Value t27478 = listOf(t27477.now()); Value z_15226 = element(t27478, 0.0); Value w_15227 = element(t27478, 1.0); Value k_15228 = element(t27478, 2.0);
{
(void)({ const Value t27479[] = {K_15182, R3_15183, Value(function(w1695, "", 1, {z_15226, w_15227, noise3_15199, sd_15203}, 2)), Value(function(w1696, "", 1, {z_15226, w_15227, noise3_15199, sd_15203}, 2)), Value(a2_15185), Value(b_15186)}; call(G.band_1175, undefined, t27479, uint32_t(6)); });
(void)({ const Value t27482 = ({ const Value t27480[] = {({ const Value t27481[] = {body3_15208, BLACK22_15197, Value(0.5)}; call(mixc12_15192, undefined, t27481, uint32_t(3)); }), add(k_15228, Value((0.12 * num(wet6_15207))))}; call(css11_15191, undefined, t27480, uint32_t(2)); }); set(c2_15187, NM(49), t27482, SITE(18211)); t27482; });
(void)({ const Value t27483 = c2_15187; invoke(t27483, NM(134), SITE(18212), nullptr, uint32_t(0)); });
}
}
for (Walk t27484(listed({Value(30.0), Value(31.9), Value(33.7)})); t27484.next();) { Value z_15231 = t27484.now();
{
(void)({ const Value t27485[] = {K_15182, R3_15183, Value(function(w1697, "", 1, {z_15231, noise3_15199, sd_15203}, 2)), Value(function(w1698, "", 1, {z_15231}, 2)), Value(a2_15185), Value(b_15186)}; call(G.band_1175, undefined, t27485, uint32_t(6)); });
(void)({ const Value t27488 = ({ const Value t27486[] = {({ const Value t27487[] = {body3_15208, WHITE30_15196, Value(0.35)}; call(mixc12_15192, undefined, t27487, uint32_t(3)); }), Value((0.22 * (1.0 - num(wet6_15207))))}; call(css11_15191, undefined, t27486, uint32_t(2)); }); set(c2_15187, NM(49), t27488, SITE(18213)); t27488; });
(void)({ const Value t27489 = c2_15187; invoke(t27489, NM(134), SITE(18214), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t27490 = c2_15187; invoke(t27490, NM(132), SITE(18215), nullptr, uint32_t(0)); });
{ double i_15234 = std::floor((a2_15185 / 0.8));
for (; ((i_15234 * 0.8) < b_15186); (i_15234 = (i_15234 + 1.0))) {
{
Value h4_15235 = ({ const Value t27492[] = {sd_15203, Value(1759.0), Value(i_15234)}; call(hash3_15198, undefined, t27492, uint32_t(3)); });
if (less(h4_15235, Value(0.62), 1)) {
continue;
}
double X_15236 = (({ double t27493 = i_15234; (t27493 + (num(h4_15235) / 0.62)); }) * 0.8); Value z_15237 = ({ Value t27498 = ({ const Value t27494[] = {({ const Value t27495 = world_15190; ({ const Value t27496[] = {Value(X_15236)}; invoke(t27495, NM(87), SITE(18216), t27496, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t27494, uint32_t(1)); }); add(t27498, Value((7.6 * num(({ const Value t27497[] = {sd_15203, Value(1760.0), Value(i_15234)}; call(hash3_15198, undefined, t27497, uint32_t(3)); }))))); }); double w_15238 = ({ double t27500 = (0.05 + ((0.12 * Jpow(num(({ const Value t27499[] = {sd_15203, Value(1761.0), Value(i_15234)}; call(hash3_15198, undefined, t27499, uint32_t(3)); })), 3.0)) * 2.0)); (t27500 + (num(smear_15195) * 0.16)); }); double m3_15239 = ({ Value t27501 = get(K_15182, NM(154), SITE(18217)); (num(t27501) / num(add(z_15237, get(K_15182, NM(249), SITE(18218))))); });
if (((X_15236 > a2_15185) && (X_15236 < b_15186))) {
(void)({ const Value t27502 = c2_15187; ({ const Value t27503[] = {Value((num(({ const Value t27504[] = {Value(X_15236), z_15237}; call(PX_15188, undefined, t27504, uint32_t(2)); })) - (w_15238 * m3_15239))), Value((num(({ const Value t27505[] = {({ const Value t27506[] = {Value(X_15236)}; call(H5_15202, undefined, t27506, uint32_t(1)); }), z_15237}; call(PY_15189, undefined, t27505, uint32_t(2)); })) - (0.05 * m3_15239))), Value(((2.0 * w_15238) * m3_15239)), Value(Jmax(0.7, (0.05 * m3_15239)))}; invoke(t27502, NM(227), SITE(18219), t27503, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t27509 = ({ const Value t27507[] = {({ const Value t27508[] = {body3_15208, (less(white2_15201, Value(0.3), 1) ? WHITE30_15196 : BLACK22_15197), Value(0.42)}; call(mixc12_15192, undefined, t27508, uint32_t(3)); }), Value((0.5 * (0.4 + (0.6 * num(calm2_15209)))))}; call(css11_15191, undefined, t27507, uint32_t(2)); }); set(c2_15187, NM(49), t27509, SITE(18220)); t27509; });
(void)({ const Value t27510 = c2_15187; invoke(t27510, NM(134), SITE(18221), nullptr, uint32_t(0)); });
if (truthy(({ const bool t27512 = less(wet6_15207, Value(0.25), 1); t27512 ? Value(t27512) : ({ const Value t27511[] = {world_15190}; call(G.soilWet_1181, undefined, t27511, uint32_t(1)); }); }))) {
{
double W6_15240 = Jmax(num(wet6_15207), 0.3);
(void)({ const Value t27513 = c2_15187; invoke(t27513, NM(132), SITE(18222), nullptr, uint32_t(0)); });
{ Box* i_15241 = box(Value(std::floor((a2_15185 / 21.0))));
for (bool t27514 = false;; t27514 = true) { if (t27514) { i_15241 = box(i_15241->v); (i_15241->v = Value((num(i_15241->v) + 1.0)));
 } if (!((num(i_15241->v) * 21.0) < b_15186)) break;
{

if (less(f1699(0.0, hash3_15198, sd_15203, i_15241), Value((0.25 + (0.6 * W6_15240))), 1)) {
continue;
}
double X_15243 = (num(({ Value t27515 = i_15241->v; add(t27515, f1699(1.0, hash3_15198, sd_15203, i_15241)); })) * 21.0); Value z_15244 = ({ Value t27516 = listed({Value(29.2), Value(30.8), Value(32.9), Value(34.5)}); element(t27516, double(i32((num(f1699(2.0, hash3_15198, sd_15203, i_15241)) * 4.0)) | i32(0.0))); }); double m3_15245 = ({ Value t27517 = get(K_15182, NM(154), SITE(18223)); (num(t27517) / num(add(z_15244, get(K_15182, NM(249), SITE(18224))))); }); double r_15246 = ((0.7 + (1.5 * num(f1699(3.0, hash3_15198, sd_15203, i_15241)))) * m3_15245);
if (((X_15243 < (a2_15185 + 2.0)) || (X_15243 > (b_15186 - 2.0)))) {
continue;
}
(void)({ const Value t27518 = c2_15187; ({ const Value t27519[] = {add(({ const Value t27520[] = {Value(X_15243), z_15244}; call(PX_15188, undefined, t27520, uint32_t(2)); }), Value(r_15246)), ({ const Value t27521[] = {({ const Value t27522[] = {Value(X_15243)}; call(H5_15202, undefined, t27522, uint32_t(1)); }), z_15244}; call(PY_15189, undefined, t27521, uint32_t(2)); })}; invoke(t27518, NM(139), SITE(18225), t27519, uint32_t(2)); }); });
(void)({ const Value t27523 = c2_15187; ({ const Value t27524[] = {({ const Value t27525[] = {Value(X_15243), z_15244}; call(PX_15188, undefined, t27525, uint32_t(2)); }), ({ const Value t27526[] = {({ const Value t27527[] = {Value(X_15243)}; call(H5_15202, undefined, t27527, uint32_t(1)); }), z_15244}; call(PY_15189, undefined, t27526, uint32_t(2)); }), Value((r_15246 + ((num(smear_15195) * m3_15245) * 0.3))), Value(Jmax(0.9, (r_15246 * 0.13))), Value(0.0), Value(0.0), Value(7.0)}; invoke(t27523, NM(133), SITE(18226), t27524, uint32_t(7)); }); });
}
} }
(void)({ const Value t27530 = ({ const Value t27528[] = {({ const Value t27529[] = {get(L2_15193, NM(238), SITE(18227)), body3_15208, Value(0.35)}; call(mixc12_15192, undefined, t27529, uint32_t(3)); }), Value(0.5)}; call(css11_15191, undefined, t27528, uint32_t(2)); }); set(c2_15187, NM(49), t27530, SITE(18228)); t27530; });
(void)({ const Value t27531 = c2_15187; invoke(t27531, NM(134), SITE(18229), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 43920
Value w1728(const Call& c) { (void)c;   const Value blind_15289 = c.fn->held_()[0]; const Value K0_15369 = c.fn->held_()[1]; const Value S37_15269 = c.fn->held_()[2];  Value q2_15373 = c[0]; Value i_15374 = c[1]; 
return Value(((f1727(q2_15373, K0_15369, S37_15269) && !f1725(q2_15373)) && !truthy(element(blind_15289, i_15374))));
}
// function 44032
Value w1754(const Call& c) { (void)c;   const Value c2_15446 = c.fn->held_()[0]; const Value PX_15447 = c.fn->held_()[1]; const double X_15455 = num(c.fn->held_()[2]); const double z_15456 = num(c.fn->held_()[3]); const Value PY_15448 = c.fn->held_()[4]; const Value H5_15452 = c.fn->held_()[5];  const Value t27809 = listOf(c[0]); Value a2_15458 = element(t27809, 0.0); Value b_15459 = element(t27809, 1.0); Value k_15460 = c[1]; 
return ({ const Value t27810 = c2_15446; const Value t27811 = element(t27810, (truthy(k_15460) ? TX(87) : TX(88))); ({ const Value t27812[] = {({ const Value t27813[] = {add(Value(X_15455), a2_15458), add(Value(z_15456), b_15459)}; call(PX_15447, undefined, t27813, uint32_t(2)); }), ({ const Value t27814[] = {({ const Value t27815[] = {add(Value(X_15455), a2_15458)}; call(H5_15452, undefined, t27815, uint32_t(1)); }), add(Value(z_15456), b_15459)}; call(PY_15448, undefined, t27814, uint32_t(2)); })}; call(t27811, t27810, t27812, uint32_t(2)); }); });
}
// tiles 44202
static Sleeper g1763(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;    
if (truthy(G.G4_1189)) {
co_return undefined;
}
Value f3_15569 = ({ const Value t28009 = listed({Value(4.0), Value(8.0), Value(16.0), Value(32.0), Value(64.0)}); ({ const Value t28010[] = {Value(function(w1764, "", 1, {}, 2))}; invoke(t28009, NM(41), SITE(18571), t28010, uint32_t(1)); }); }); Value g_15570 = ({ const Value t28011 = listed({Value(6.0), Value(13.0), Value(27.0)}); ({ const Value t28012[] = {Value(function(w1765, "", 1, {}, 2))}; invoke(t28011, NM(41), SITE(18572), t28012, uint32_t(1)); }); }); Value a2_15571 = ({ const Value t28013[] = {Value(({ double t28014 = G.N2_1184; (t28014 * G.N2_1184); }))}; construct(global(NM(485), SITE(18573)), t28013, uint32_t(1)); }); Value b_15572 = ({ const Value t28015[] = {Value(({ double t28016 = G.N2_1184; (t28016 * G.N2_1184); }))}; construct(global(NM(485), SITE(18574)), t28015, uint32_t(1)); });
{ double y_15575 = 0.0;
for (; ({ double t28018 = y_15575; (t28018 < G.N2_1184); }); (y_15575 = (y_15575 + 1.0))) {
{
{ double x_15576 = 0.0;
for (; ({ double t28020 = x_15576; (t28020 < G.N2_1184); }); (x_15576 = (x_15576 + 1.0))) {
{
double u_15577 = ({ double t28021 = x_15576; (t28021 / G.N2_1184); }); double v_15578 = ({ double t28022 = y_15575; (t28022 / G.N2_1184); }); double i_15579 = ({ double t28024 = ({ double t28023 = y_15575; (t28023 * G.N2_1184); }); (t28024 + x_15576); });
double s2_15580 = 0.0; double k_15581 = 1.0;
for (Walk t28025(f3_15569); t28025.next();) { Value q2_15582 = t28025.now();
{
(void)(s2_15580 = ({ double t28028 = s2_15580; (t28028 + ({ double t28027 = k_15581; (t28027 * num(({ const Value t28026[] = {Value(u_15577), Value(v_15578)}; call(q2_15582, undefined, t28026, uint32_t(2)); }))); })); }));
(void)(k_15581 = (k_15581 * 0.54));
}
}
(void)({ const double t28029 = (s2_15580 * 1.25); put(a2_15571, Value(i_15579), Value(t28029)); t28029; });
(void)({ const Value t28042 = ({ const Value t28030[] = {Value((1.0 - (({ double t28041 = ({ double t28037 = (0.56 * num(({ const Value t28031 = g_15570; const Value t28032 = element(t28031, Value(0.0)); ({ const Value t28033[] = {Value(u_15577), Value(v_15578)}; call(t28032, t28031, t28033, uint32_t(2)); }); }))); (t28037 + (0.29 * num(({ const Value t28034 = g_15570; const Value t28035 = element(t28034, Value(1.0)); ({ const Value t28036[] = {Value(u_15577), Value(v_15578)}; call(t28035, t28034, t28036, uint32_t(2)); }); })))); }); (t28041 + (0.15 * num(({ const Value t28038 = g_15570; const Value t28039 = element(t28038, Value(2.0)); ({ const Value t28040[] = {Value(u_15577), Value(v_15578)}; call(t28039, t28038, t28040, uint32_t(2)); }); })))); }) * 1.45)))}; call(G.clamp_25, undefined, t28030, uint32_t(1)); }); put(b_15572, Value(i_15579), t28042); t28042; });
}
} }
if (({ double t28043 = y_15575; (t28043 == (G.N2_1184 - 1.0)); })) {
{
(void)(G.F3_1188 = a2_15571);
(void)(G.G4_1189 = b_15572);
}
}
(void)(co_await Rest{Value(G.N2_1184)});
}
} }
co_return undefined;
}
Value w1763(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1763(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// H5 50721
Value f1895(double q2_17562, Box* PY_17126, Box* land_17111, Value z_17547, Value z2_17549, double u_17555, Box* yh_17122, Box* H0_17119, Box* f3_17114, Box* dz_17106) { Globals& G = *now_; 
return ({ const Value t32476[] = {Value(f2095(({ const Value t32477 = land_17111->v; ({ const Value t32478[] = {Value(q2_17562), z_17547}; invoke(t32477, NM(6), SITE(21110), t32478, uint32_t(2)); }); }), z_17547, yh_17122, H0_17119, f3_17114, dz_17106)), Value(f2095(({ const Value t32479 = land_17111->v; ({ const Value t32480[] = {Value(q2_17562), z2_17549}; invoke(t32479, NM(6), SITE(21111), t32480, uint32_t(2)); }); }), z2_17549, yh_17122, H0_17119, f3_17114, dz_17106)), Value(u_17555)}; call(G.mix_26, undefined, t32476, uint32_t(3)); });
}
// thing2 51467
Value f1962(Value i_18048, Box* f3_17114, Box* dz_17106, Box* PX_17125, Box* PY_17126, Value world_17095, Box* land_17111, Box* airy2_17184, Box* tone3_17186, Box* L2_17146, Value MATS_17173, Value line__17183, Box* win3_17166, Box* c2_17093, Box* time_17108, Box* bot_17123, Box* big3_17190, Box* here3_17117, Box* turn4_17110, Value box10_17094, Box* right_17124, Box* hour_17162, Box* k_17113, Box* carX_17120, Box* s2_17116, Box* yh_17122, Box* H0_17119, Value st4_17096, Box* ground4_17179, Box* gone__17109, Box* keep4_17197, Box* sunX_17131, Box* view10_17127, Box* along3_17294, Box* inTunnel_17203, Box* v_17103, Box* vel_17102, Box* X02_17221, Box* X12_17222, Box* line8_17182, Box* pale2_17181, Box* white2_17140, Box* sky2_17128, Box* lamps3_17159, Box* lampK_17156, Box* glare_17161, Box* thick_17163, Box* dew_17189, Box* doy_17135, Box* sunEl_17129, Box* bare6_17137, Box* autumn2_17136, Box* snow2_17138, Box* ra_17141, Box* rb_17142, Box* rt_17143, Box* RG_17107, Box* now3_17168, Box* own8_17101, Box* len_17112, Box* water5_17202, Box* seaNow_17211, Box* FARS2_17216, Box* motor_17217, Box* across2_17255, Box* frost_17176, Box* dry6_17177, Box* rock2_17180, Box* smear_17187, Box* ride4_17329, Box* veh_17331, Box* folk3_17287, Box* lives_17283, Box* herd_17291, Box* animal_17289, Box* stroll2_17288, Box* looks_17286, Box* dust2_17292, Box* blinkOn_17293, Box* headlamp_17333, Box* near11_17229, Box* clearOf_17236, Box* kit__17193) { Globals& G = *now_; 
double m3_18049 = (num(f3_17114->v) / num(add(get(i_18048, NM(74), SITE(21779)), dz_17106->v)));
Box* X_18050 = box(({ Value t33676 = get(i_18048, NM(81), SITE(21780)); f2094(t33676, get(i_18048, NM(74), SITE(21781)), carX_17120, s2_17116, f3_17114, dz_17106); })); Box* y_18051 = box(Value(({ Value t33685 = (truthy(({ Value t33682; t33682 = ({ const Value t33683 = get(get(world_17095, NM(62), SITE(21787)), NM(1397), SITE(21788)); if (t33683.none()) goto L33681; ({ const Value t33684[] = {get(i_18048, NM(140), SITE(21789))}; invoke(t33683, NM(10), SITE(21790), t33684, uint32_t(1)); }); }); L33681: t33682; })) ? ({ const Value t33677 = world_17095; ({ const Value t33678[] = {get(i_18048, NM(81), SITE(21782))}; invoke(t33677, NM(338), SITE(21783), t33678, uint32_t(1)); }); }) : ({ const Value t33679 = land_17111->v; ({ const Value t33680[] = {get(i_18048, NM(81), SITE(21784)), get(i_18048, NM(74), SITE(21785))}; invoke(t33679, NM(6), SITE(21786), t33680, uint32_t(2)); }); })); f2095(t33685, get(i_18048, NM(74), SITE(21791)), yh_17122, H0_17119, f3_17114, dz_17106); })));
Value r_18052 = Value(function(w1963, "r", 1, {i_18048}, 2)); double haze2_18053 = f2112(get(i_18048, NM(74), SITE(21792)), st4_17096, here3_17117); Value mat5_18054 = Value(function(w1964, "mat5", 1, {Value(reinterpret_cast<uint64_t>(tone3_17186), 0), i_18048, Value(reinterpret_cast<uint64_t>(L2_17146), 0), Value(reinterpret_cast<uint64_t>(ground4_17179), 0), Value(reinterpret_cast<uint64_t>(airy2_17184), 0), st4_17096, Value(reinterpret_cast<uint64_t>(here3_17117), 0)}, 2)); Value sunny_18055 = ({ const Value t33686 = Value(function(w1965, "", 1, {Value(reinterpret_cast<uint64_t>(tone3_17186), 0), i_18048, Value(reinterpret_cast<uint64_t>(L2_17146), 0), Value(reinterpret_cast<uint64_t>(ground4_17179), 0), Value(reinterpret_cast<uint64_t>(airy2_17184), 0), st4_17096, Value(reinterpret_cast<uint64_t>(here3_17117), 0)}, 2)); set(mat5_18054, NM(222), t33686, SITE(21793)); t33686; }); Value col_18056 = (truthy(element(MATS_17173, get(i_18048, NM(140), SITE(21797)))) ? f1964(element(MATS_17173, get(i_18048, NM(140), SITE(21794))), undefined, tone3_17186, i_18048, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117) : ({ const Value t33687[] = {({ const Value t33688[] = {f2114(get(i_18048, NM(74), SITE(21795)), undefined, ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117), get(L2_17146->v, NM(62), SITE(21796)), Value(0.5)}; call(G.mixc_1313, undefined, t33688, uint32_t(3)); })}; call(G.css_1312, undefined, t33687, uint32_t(1)); })); Value soil_18057 = ({ const Value t33689[] = {f2114(get(i_18048, NM(74), SITE(21798)), undefined, ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117)}; call(G.css_1312, undefined, t33689, uint32_t(1)); }); Value line9_18058 = ({ const Value t33690[] = {({ const Value t33691[] = {line__17183, get(L2_17146->v, NM(238), SITE(21799)), Value(haze2_18053)}; call(G.mixc_1313, undefined, t33691, uint32_t(3)); }), Value((0.72 - (0.3 * haze2_18053)))}; call(G.css_1312, undefined, t33690, uint32_t(2)); }); Value lit6_18059 = Value(function(w1966, "lit6", 0, {Value(reinterpret_cast<uint64_t>(L2_17146), 0), r_18052, Value(reinterpret_cast<uint64_t>(win3_17166), 0), Value(haze2_18053), i_18048}, 2)); Value flood__18060 = ({ const Value t33692 = L2_17146->v; ({ const Value t33693[] = {f1963(Value(59.0), undefined, i_18048)}; invoke(t33692, NM(224), SITE(21800), t33693, uint32_t(1)); }); }); Value box__18061 = Value(function(w1967, "box_", 4, {Value(reinterpret_cast<uint64_t>(c2_17093), 0), Value(reinterpret_cast<uint64_t>(X_18050), 0), Value(m3_18049), Value(reinterpret_cast<uint64_t>(y_18051), 0)}, 2));
(void)({ const double t33694 = 0.8; set(c2_17093->v, NM(135), Value(t33694), SITE(21801)); t33694; });
(void)({ const Value t33695 = line9_18058; set(c2_17093->v, NM(131), t33695, SITE(21802)); t33695; });
(void)({ const Value t33696 = col_18056; set(c2_17093->v, NM(49), t33696, SITE(21803)); t33696; });
Value done2_18062 = Value(function(w1968, "done2", 0, {Value(reinterpret_cast<uint64_t>(c2_17093), 0)}, 2)); double blink2_18063 = ((std::sin(((num(time_17108->v) * G.TAU30_1375) / 3.0)) > 0.2) ? 1.0 : 0.15); Value red_18064 = Value(function(w1969, "red", 2, {Value(reinterpret_cast<uint64_t>(L2_17146), 0), Value(m3_18049), Value(haze2_18053), Value(reinterpret_cast<uint64_t>(c2_17093), 0), Value(reinterpret_cast<uint64_t>(X_18050), 0), Value(reinterpret_cast<uint64_t>(y_18051), 0)}, 2));
if ((({ Value t33697 = y_18051->v; less(t33697, add(bot_17123->v, Value(60.0)), 1); }) && !equal(get(i_18048, NM(140), SITE(21804)), TX(1630)))) {
return undefined;
}
{ const Value t33698 = get(i_18048, NM(140), SITE(21805)); int t33699 = -1; if (t33699 < 0 && equal(t33698, TX(168))) t33699 = 0; if (t33699 < 0 && equal(t33698, TX(1631))) t33699 = 1; if (t33699 < 0 && equal(t33698, TX(1632))) t33699 = 2; if (t33699 < 0 && equal(t33698, TX(170))) t33699 = 3; if (t33699 < 0 && equal(t33698, TX(1633))) t33699 = 4; if (t33699 < 0 && equal(t33698, TX(1634))) t33699 = 5; if (t33699 < 0 && equal(t33698, TX(1635))) t33699 = 6; if (t33699 < 0 && equal(t33698, TX(1636))) t33699 = 7; if (t33699 < 0 && equal(t33698, TX(1637))) t33699 = 8; if (t33699 < 0 && equal(t33698, TX(1274))) t33699 = 9; if (t33699 < 0 && equal(t33698, TX(1638))) t33699 = 10; if (t33699 < 0 && equal(t33698, TX(1639))) t33699 = 11; if (t33699 < 0 && equal(t33698, TX(1640))) t33699 = 12; if (t33699 < 0 && equal(t33698, TX(1630))) t33699 = 13; if (t33699 < 0 && equal(t33698, TX(172))) t33699 = 14; if (t33699 < 0 && equal(t33698, TX(1641))) t33699 = 15; if (t33699 < 0 && equal(t33698, TX(1642))) t33699 = 16; if (t33699 < 0 && equal(t33698, TX(1643))) t33699 = 17; if (t33699 < 0 && equal(t33698, TX(167))) t33699 = 18; if (t33699 < 0) t33699 = 19; switch (t33699) {
case 0: {
}
case 1: {
}
case 2: {
{
double n3_18080 = (equal(get(i_18048, NM(140), SITE(21807)), TX(168)) ? (9.0 + double(i32((num(f1963(Value(1.0), undefined, i_18048)) * 7.0)) | i32(0.0))) : (equal(get(i_18048, NM(140), SITE(21806)), TX(1632)) ? 2.0 : 1.0)); Value g_18081 = f2115(Value(0.42), Value(m3_18049), undefined, st4_17096, f3_17114); Value win4_18082 = Value(array());
{ double j_18083 = 0.0;
for (; (j_18083 < n3_18080); (j_18083 = (j_18083 + 1.0))) {
{
double a2_18084 = ({ double t33701 = (((j_18083 - (n3_18080 / 2.0)) * 15.0) * num(g_18081)); (t33701 + ((num(f1963(Value(2.0), Value(j_18083), i_18048)) * 9.0) * num(g_18081))); }); double W6_18085 = ((9.0 + (6.0 * num(f1963(Value(3.0), Value(j_18083), i_18048)))) * num(g_18081)); double hh_18086 = ((4.0 + (2.5 * num(f1963(Value(4.0), Value(j_18083), i_18048)))) * num(g_18081)); double rf_18087 = (3.2 * num(g_18081)); double up6_18088 = ((num(f1963(Value(5.0), Value(j_18083), i_18048)) * 5.0) * num(g_18081));
if (((std::fabs(a2_18084) < (9.0 * num(g_18081))) && (n3_18080 > 4.0))) {
continue;
}
(void)({ const Value t33702 = c2_17093->v; invoke(t33702, NM(132), SITE(21808), nullptr, uint32_t(0)); });
(void)({ const Value t33703 = c2_17093->v; ({ const Value t33704[] = {add(X_18050->v, Value((a2_18084 * m3_18049))), add(y_18051->v, Value(3.0))}; invoke(t33703, NM(139), SITE(21809), t33704, uint32_t(2)); }); });
(void)({ const Value t33705 = c2_17093->v; ({ const Value t33706[] = {add(X_18050->v, Value((a2_18084 * m3_18049))), Value((num(y_18051->v) - ((up6_18088 + hh_18086) * m3_18049)))}; invoke(t33705, NM(138), SITE(21810), t33706, uint32_t(2)); }); });
(void)({ const Value t33707 = c2_17093->v; ({ const Value t33708[] = {add(X_18050->v, Value(((a2_18084 + (W6_18085 * 0.5)) * m3_18049))), Value((num(y_18051->v) - (((up6_18088 + hh_18086) + rf_18087) * m3_18049)))}; invoke(t33707, NM(138), SITE(21811), t33708, uint32_t(2)); }); });
(void)({ const Value t33709 = c2_17093->v; ({ const Value t33710[] = {add(X_18050->v, Value(((a2_18084 + W6_18085) * m3_18049))), Value((num(y_18051->v) - ((up6_18088 + hh_18086) * m3_18049)))}; invoke(t33709, NM(138), SITE(21812), t33710, uint32_t(2)); }); });
(void)({ const Value t33711 = c2_17093->v; ({ const Value t33712[] = {add(X_18050->v, Value(((a2_18084 + W6_18085) * m3_18049))), add(y_18051->v, Value(3.0))}; invoke(t33711, NM(138), SITE(21813), t33712, uint32_t(2)); }); });
(void)f1968(c2_17093);
if (less(get(L2_17146->v, NM(223), SITE(21814)), Value(0.1), 1)) {
{
(void)({ const Value t33713 = c2_17093->v; invoke(t33713, NM(132), SITE(21815), nullptr, uint32_t(0)); });
(void)({ const Value t33714 = c2_17093->v; ({ const Value t33715[] = {add(X_18050->v, Value(((a2_18084 - 0.4) * m3_18049))), Value((num(y_18051->v) - ((up6_18088 + hh_18086) * m3_18049)))}; invoke(t33714, NM(139), SITE(21816), t33715, uint32_t(2)); }); });
(void)({ const Value t33716 = c2_17093->v; ({ const Value t33717[] = {add(X_18050->v, Value(((a2_18084 + (W6_18085 * 0.5)) * m3_18049))), Value((num(y_18051->v) - (((up6_18088 + hh_18086) + rf_18087) * m3_18049)))}; invoke(t33716, NM(138), SITE(21817), t33717, uint32_t(2)); }); });
(void)({ const Value t33718 = c2_17093->v; ({ const Value t33719[] = {add(X_18050->v, Value((((a2_18084 + W6_18085) + 0.4) * m3_18049))), Value((num(y_18051->v) - ((up6_18088 + hh_18086) * m3_18049)))}; invoke(t33718, NM(138), SITE(21818), t33719, uint32_t(2)); }); });
(void)({ const Value t33720 = c2_17093->v; invoke(t33720, NM(137), SITE(21819), nullptr, uint32_t(0)); });
(void)({ Value t33723 = c2_17093->v; ({ const Value t33722 = ({ const Value t33721[] = {(equal(get(i_18048, NM(140), SITE(21820)), TX(1632)) ? listed({Value(92.0), Value(84.0), Value(78.0)}) : (truthy(Jmod(j_18083, 3.0)) ? G.ROOF_1391 : listed({Value(120.0), Value(92.0), Value(80.0)})))}; call(sunny_18055, undefined, t33721, uint32_t(1)); }); set(t33723, NM(49), t33722, SITE(21821)); t33722; }); });
(void)f1968(c2_17093);
(void)({ const Value t33724 = col_18056; set(c2_17093->v, NM(49), t33724, SITE(21822)); t33724; });
}
}
if (less(f1963(Value(6.0), Value(j_18083), i_18048), Value(0.7), 0)) {
(void)({ const Value t33725 = win4_18082; ({ const Value t33726[] = {listed({Value((a2_18084 + (W6_18085 * (0.2 + (0.5 * num(f1963(Value(7.0), Value(j_18083), i_18048))))))), Value((up6_18088 + (hh_18086 * 0.45)))})}; invoke(t33725, NM(5), SITE(21823), t33726, uint32_t(1)); }); });
}
}
} }
if (!equal(get(i_18048, NM(140), SITE(21824)), TX(1632))) {
{
double q2_18089 = (equal(get(i_18048, NM(140), SITE(21825)), TX(168)) ? (num(g_18081) * (1.0 + (0.3 * num(f1963(Value(8.0), undefined, i_18048))))) : 1.1);
(void)({ const Value t33727 = c2_17093->v; invoke(t33727, NM(132), SITE(21826), nullptr, uint32_t(0)); });
(void)f1967(Value(0.0), Value(0.0), Value((13.0 * q2_18089)), Value((8.0 * q2_18089)), c2_17093, X_18050, m3_18049, y_18051);
(void)f1967(Value(((-5.0) * q2_18089)), Value(0.0), Value((5.0 * q2_18089)), Value((17.0 * q2_18089)), c2_17093, X_18050, m3_18049, y_18051);
(void)f1968(c2_17093);
(void)({ const Value t33728 = c2_17093->v; invoke(t33728, NM(132), SITE(21827), nullptr, uint32_t(0)); });
(void)({ Value t33730 = c2_17093->v; ({ const Value t33729 = f1964(listed({Value(96.0), Value(98.0), Value(104.0)}), undefined, tone3_17186, i_18048, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117); set(t33730, NM(49), t33729, SITE(21828)); t33729; }); });
(void)({ const Value t33731 = c2_17093->v; ({ const Value t33732[] = {Value((num(X_18050->v) - ((5.6 * q2_18089) * m3_18049))), Value((num(y_18051->v) - ((17.0 * q2_18089) * m3_18049)))}; invoke(t33731, NM(139), SITE(21829), t33732, uint32_t(2)); }); });
(void)({ const Value t33733 = c2_17093->v; ({ const Value t33734[] = {Value((num(X_18050->v) - ((2.5 * q2_18089) * m3_18049))), Value(({ Value t33735 = y_18051->v; (num(t33735) - (((less(f1963(Value(9.0), undefined, i_18048), Value(0.6), 0) ? 33.0 : 25.0) * q2_18089) * m3_18049)); }))}; invoke(t33733, NM(138), SITE(21830), t33734, uint32_t(2)); }); });
(void)({ const Value t33736 = c2_17093->v; ({ const Value t33737[] = {add(X_18050->v, Value(((0.6 * q2_18089) * m3_18049))), Value((num(y_18051->v) - ((17.0 * q2_18089) * m3_18049)))}; invoke(t33736, NM(138), SITE(21831), t33737, uint32_t(2)); }); });
(void)f1968(c2_17093);
(void)({ Value t33739 = c2_17093->v; ({ const Value t33738 = f1964(G.ROOF_1391, undefined, tone3_17186, i_18048, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117); set(t33739, NM(49), t33738, SITE(21832)); t33738; }); });
(void)({ const Value t33740 = c2_17093->v; invoke(t33740, NM(132), SITE(21833), nullptr, uint32_t(0)); });
(void)({ const Value t33741 = c2_17093->v; ({ const Value t33742[] = {X_18050->v, Value((num(y_18051->v) - ((8.0 * q2_18089) * m3_18049)))}; invoke(t33741, NM(139), SITE(21834), t33742, uint32_t(2)); }); });
(void)({ const Value t33743 = c2_17093->v; ({ const Value t33744[] = {add(X_18050->v, Value(((6.5 * q2_18089) * m3_18049))), Value((num(y_18051->v) - ((13.0 * q2_18089) * m3_18049)))}; invoke(t33743, NM(138), SITE(21835), t33744, uint32_t(2)); }); });
(void)({ const Value t33745 = c2_17093->v; ({ const Value t33746[] = {add(X_18050->v, Value(((13.0 * q2_18089) * m3_18049))), Value((num(y_18051->v) - ((8.0 * q2_18089) * m3_18049)))}; invoke(t33745, NM(138), SITE(21836), t33746, uint32_t(2)); }); });
(void)f1968(c2_17093);
(void)({ const Value t33747 = win4_18082; ({ const Value t33748[] = {listed({Value((5.0 * q2_18089)), Value((4.0 * q2_18089))})}; invoke(t33747, NM(5), SITE(21837), t33748, uint32_t(1)); }); });
}
}
(void)({ const Value t33749 = win4_18082; ({ const Value t33750[] = {Value(function(w1970, "", 2, {Value(m3_18049), lit6_18059, Value(reinterpret_cast<uint64_t>(c2_17093), 0), Value(reinterpret_cast<uint64_t>(X_18050), 0), Value(reinterpret_cast<uint64_t>(y_18051), 0), Value(reinterpret_cast<uint64_t>(L2_17146), 0), r_18052, Value(reinterpret_cast<uint64_t>(win3_17166), 0), Value(haze2_18053), i_18048}, 2))}; invoke(t33749, NM(12), SITE(21838), t33750, uint32_t(1)); }); });
break;
}
}
case 3: {
{
double q2_18094 = 1.5;
(void)({ const Value t33751 = soil_18057; set(c2_17093->v, NM(49), t33751, SITE(21839)); t33751; });
(void)({ const Value t33752 = c2_17093->v; invoke(t33752, NM(132), SITE(21840), nullptr, uint32_t(0)); });
(void)({ const Value t33753 = c2_17093->v; ({ const Value t33754[] = {Value((num(X_18050->v) - (95.0 * m3_18049))), add(y_18051->v, Value(4.0))}; invoke(t33753, NM(139), SITE(21841), t33754, uint32_t(2)); }); });
(void)({ const Value t33755 = c2_17093->v; ({ const Value t33756[] = {Value((num(X_18050->v) - (45.0 * m3_18049))), Value((num(y_18051->v) - (22.0 * m3_18049))), Value((num(X_18050->v) - (34.0 * m3_18049))), Value((num(y_18051->v) - (26.0 * m3_18049)))}; invoke(t33755, NM(322), SITE(21842), t33756, uint32_t(4)); }); });
(void)({ const Value t33757 = c2_17093->v; ({ const Value t33758[] = {add(X_18050->v, Value((40.0 * m3_18049))), Value((num(y_18051->v) - (26.0 * m3_18049)))}; invoke(t33757, NM(138), SITE(21843), t33758, uint32_t(2)); }); });
(void)({ const Value t33759 = c2_17093->v; ({ const Value t33760[] = {add(X_18050->v, Value((60.0 * m3_18049))), Value((num(y_18051->v) - (18.0 * m3_18049))), add(X_18050->v, Value((105.0 * m3_18049))), add(y_18051->v, Value(4.0))}; invoke(t33759, NM(322), SITE(21844), t33760, uint32_t(4)); }); });
(void)f1968(c2_17093);
(void)(y_18051->v = Value((num(y_18051->v) - (25.0 * m3_18049))));
(void)({ Value t33768 = c2_17093->v; ({ const Value t33767 = ({ const Value t33761[] = {({ const Value t33762[] = {({ const Value t33763[] = {({ Value t33766 = get(i_18048, NM(74), SITE(21845)); f2114(t33766, ({ const Value t33764 = L2_17146->v; ({ const Value t33765[] = {get(MATS_17173, NM(1398), SITE(21846))}; invoke(t33764, NM(229), SITE(21847), t33765, uint32_t(1)); }); }), ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117); }), get(L2_17146->v, NM(62), SITE(21848)), Value((0.5 * (1.0 - num(get(L2_17146->v, NM(223), SITE(21849))))))}; call(G.mixc_1313, undefined, t33763, uint32_t(3)); }), G.WARM7_1385, Value((0.16 * num(flood__18060)))}; call(G.mixc_1313, undefined, t33762, uint32_t(3)); })}; call(G.css_1312, undefined, t33761, uint32_t(1)); }); set(t33768, NM(49), t33767, SITE(21850)); t33767; }); });
(void)({ const Value t33769 = c2_17093->v; invoke(t33769, NM(132), SITE(21851), nullptr, uint32_t(0)); });
for (Walk t33770(listed({listed({Value((-30.0)), Value(11.0), Value(60.0)}), listed({Value((-34.0)), Value(22.0), Value(9.0)}), listed({Value(18.0), Value(17.0), Value(8.0)}), listed({Value((-8.0)), Value(30.0), Value(10.0)})})); t33770.next();) { const Value t33771 = listOf(t33770.now()); Value a2_18095 = element(t33771, 0.0); Value b_18096 = element(t33771, 1.0); Value W6_18097 = element(t33771, 2.0);
(void)({ double t33772 = ((num(a2_18095) * q2_18094) * 0.8); double t33773 = ((num(W6_18097) * q2_18094) * 0.8); f1967(Value(t33772), Value(0.0), Value(t33773), Value(((num(b_18096) * q2_18094) * 0.8)), c2_17093, X_18050, m3_18049, y_18051); });
}
(void)f1968(c2_17093);
(void)({ Value t33775 = c2_17093->v; ({ const Value t33774 = f1964(G.ROOF_1391, undefined, tone3_17186, i_18048, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117); set(t33775, NM(49), t33774, SITE(21852)); t33774; }); });
(void)({ const Value t33776 = c2_17093->v; invoke(t33776, NM(132), SITE(21853), nullptr, uint32_t(0)); });
(void)({ const Value t33777 = c2_17093->v; ({ const Value t33778[] = {Value((num(X_18050->v) - ((34.5 * 1.2) * m3_18049))), Value((num(y_18051->v) - ((22.0 * 1.2) * m3_18049)))}; invoke(t33777, NM(139), SITE(21854), t33778, uint32_t(2)); }); });
(void)({ const Value t33779 = c2_17093->v; ({ const Value t33780[] = {Value((num(X_18050->v) - ((29.5 * 1.2) * m3_18049))), Value((num(y_18051->v) - ((32.0 * 1.2) * m3_18049)))}; invoke(t33779, NM(138), SITE(21855), t33780, uint32_t(2)); }); });
(void)({ const Value t33781 = c2_17093->v; ({ const Value t33782[] = {Value((num(X_18050->v) - ((24.5 * 1.2) * m3_18049))), Value((num(y_18051->v) - ((22.0 * 1.2) * m3_18049)))}; invoke(t33781, NM(138), SITE(21856), t33782, uint32_t(2)); }); });
(void)f1968(c2_17093);
(void)({ const Value t33783 = listed({listed({Value((-3.0)), Value(24.0)}), listed({Value((-31.0)), Value(16.0)}), listed({Value(6.0), Value(7.0)}), listed({Value(20.0), Value(11.0)})}); ({ const Value t33784[] = {Value(function(w1971, "", 2, {lit6_18059, Value(reinterpret_cast<uint64_t>(c2_17093), 0), Value(reinterpret_cast<uint64_t>(X_18050), 0), Value(m3_18049), Value(reinterpret_cast<uint64_t>(y_18051), 0), Value(reinterpret_cast<uint64_t>(L2_17146), 0), r_18052, Value(reinterpret_cast<uint64_t>(win3_17166), 0), Value(haze2_18053), i_18048}, 2))}; invoke(t33783, NM(12), SITE(21857), t33784, uint32_t(1)); }); });
break;
}
}
case 4: {
{
double n3_18101 = (3.0 + double(i32((num(f1963(Value(1.0), undefined, i_18048)) * 5.0)) | i32(0.0))); Value wind_18102 = get(here3_17117->v, NM(285), SITE(21858));
{ double j_18103 = 0.0;
for (; (j_18103 < n3_18101); (j_18103 = (j_18103 + 1.0))) {
{
double zz_18104 = ({ Value t33786 = get(i_18048, NM(74), SITE(21859)); (num(t33786) * (1.0 + (0.35 * num(f1963(Value(2.0), Value(j_18103), i_18048))))); }); double mm_18105 = (num(f3_17114->v) / num(add(Value(zz_18104), dz_17106->v))); Value gx_18106 = f2094(({ Value t33788 = ({ Value t33787 = get(i_18048, NM(81), SITE(21860)); add(t33787, Value(((j_18103 - (n3_18101 / 2.0)) * 430.0))); }); add(t33788, Value((num(f1963(Value(3.0), Value(j_18103), i_18048)) * 160.0))); }), Value(zz_18104), carX_17120, s2_17116, f3_17114, dz_17106); double gy_18107 = (less(get(i_18048, NM(74), SITE(21863)), Value(4500.0), 1) ? f2095(Value(0.0), Value(zz_18104), yh_17122, H0_17119, f3_17114, dz_17106) : f2095(({ const Value t33789 = land_17111->v; ({ const Value t33790[] = {({ Value t33791 = get(i_18048, NM(81), SITE(21861)); add(t33791, Value(((j_18103 - (n3_18101 / 2.0)) * 430.0))); }), Value(zz_18104)}; invoke(t33789, NM(6), SITE(21862), t33790, uint32_t(2)); }); }), Value(zz_18104), yh_17122, H0_17119, f3_17114, dz_17106)); double hub2_18108 = ((105.0 + (25.0 * num(f1963(Value(4.0), undefined, i_18048)))) * mm_18105); double R3_18109 = ((56.0 + (10.0 * num(f1963(Value(4.0), undefined, i_18048)))) * mm_18105); double a2_18110 = ({ double t33795 = ({ Value t33793 = f2093(TX(1644), Value((num(({ const Value t33792[] = {wind_18102, Value(3.0), Value(11.0)}; call(G.clamp_25, undefined, t33792, uint32_t(3)); })) * 0.115)), gone__17109); (num(t33793) * (0.9 + (0.2 * num(f1963(Value(6.0), Value(j_18103), i_18048))))); }); (t33795 + ({ Value t33794 = f1963(Value(5.0), Value(j_18103), i_18048); (num(t33794) * G.TAU30_1375); })); });
if ((less(gx_18106, Value((num(get(box10_17094, NM(0), SITE(21864))) - 60.0)), 0) || less(gx_18106, add(right_17124->v, Value(60.0)), 1))) {
continue;
}
(void)({ Value t33800 = c2_17093->v; ({ const Value t33799 = ({ const Value t33796[] = {({ const Value t33797[] = {({ const Value t33798[] = {get(L2_17146->v, NM(195), SITE(21865)), G.WHITE8_1386, Value(0.12)}; call(G.mixc_1313, undefined, t33798, uint32_t(3)); }), get(L2_17146->v, NM(238), SITE(21866)), Value(f2112(Value(zz_18104), st4_17096, here3_17117))}; call(G.mixc_1313, undefined, t33797, uint32_t(3)); }), Value(0.95)}; call(G.css_1312, undefined, t33796, uint32_t(2)); }); set(t33800, NM(131), t33799, SITE(21867)); t33799; }); });
(void)({ Value t33803 = c2_17093->v; ({ const Value t33802 = ({ const Value t33801[] = {Value((3.4 * mm_18105)), Value(0.9), Value(1.8)}; call(G.clamp_25, undefined, t33801, uint32_t(3)); }); set(t33803, NM(135), t33802, SITE(21868)); t33802; }); });
(void)({ const Value t33804 = c2_17093->v; invoke(t33804, NM(132), SITE(21869), nullptr, uint32_t(0)); });
(void)({ const Value t33805 = c2_17093->v; ({ const Value t33806[] = {gx_18106, Value((gy_18107 + 2.0))}; invoke(t33805, NM(139), SITE(21870), t33806, uint32_t(2)); }); });
(void)({ const Value t33807 = c2_17093->v; ({ const Value t33808[] = {gx_18106, Value((gy_18107 - hub2_18108))}; invoke(t33807, NM(138), SITE(21871), t33808, uint32_t(2)); }); });
(void)({ const Value t33809 = c2_17093->v; invoke(t33809, NM(136), SITE(21872), nullptr, uint32_t(0)); });
(void)({ Value t33812 = c2_17093->v; ({ const Value t33811 = ({ const Value t33810[] = {Value((2.0 * mm_18105)), Value(0.7), Value(1.3)}; call(G.clamp_25, undefined, t33810, uint32_t(3)); }); set(t33812, NM(135), t33811, SITE(21873)); t33811; }); });
(void)({ const Value t33813 = c2_17093->v; invoke(t33813, NM(132), SITE(21874), nullptr, uint32_t(0)); });
{ double b_18111 = 0.0;
for (; (b_18111 < 3.0); (b_18111 = (b_18111 + 1.0))) {
{
(void)({ const Value t33815 = c2_17093->v; ({ const Value t33816[] = {gx_18106, Value((gy_18107 - hub2_18108))}; invoke(t33815, NM(139), SITE(21875), t33816, uint32_t(2)); }); });
(void)({ const Value t33817 = c2_17093->v; ({ const Value t33818[] = {add(gx_18106, Value((std::sin((a2_18110 + (({ double t33819 = b_18111; (t33819 * G.TAU30_1375); }) / 3.0))) * R3_18109))), Value(((gy_18107 - hub2_18108) - (std::cos((a2_18110 + (({ double t33820 = b_18111; (t33820 * G.TAU30_1375); }) / 3.0))) * R3_18109)))}; invoke(t33817, NM(138), SITE(21876), t33818, uint32_t(2)); }); });
}
} }
(void)({ const Value t33821 = c2_17093->v; invoke(t33821, NM(136), SITE(21877), nullptr, uint32_t(0)); });
(void)(X_18050->v = gx_18106);
(void)(y_18051->v = Value(gy_18107));
if (less(get(L2_17146->v, NM(179), SITE(21878)), Value(0.02), 1)) {
{
(void)({ Value t33825 = c2_17093->v; ({ const Value t33824 = ({ const Value t33822[] = {G.RED4_1387, Value(({ double t33823 = (num(get(L2_17146->v, NM(179), SITE(21879))) * blink2_18063); (t33823 * (0.95 - (0.5 * f2112(Value(zz_18104), st4_17096, here3_17117)))); }))}; call(G.css_1312, undefined, t33822, uint32_t(2)); }); set(t33825, NM(49), t33824, SITE(21880)); t33824; }); });
(void)({ const Value t33826 = c2_17093->v; ({ const Value t33827[] = {Value((num(gx_18106) - 1.0)), Value(((gy_18107 - hub2_18108) - 1.0)), Value(2.2), Value(2.2)}; invoke(t33826, NM(235), SITE(21881), t33827, uint32_t(4)); }); });
}
}
}
} }
break;
}
}
case 5: {
{
double T5_18112 = (150.0 + (90.0 * num(f1963(Value(1.0), undefined, i_18048))));
(void)({ const Value t33828 = c2_17093->v; invoke(t33828, NM(132), SITE(21882), nullptr, uint32_t(0)); });
(void)({ const Value t33829 = c2_17093->v; ({ const Value t33830[] = {Value((num(X_18050->v) - (1.4 * m3_18049))), add(y_18051->v, Value(2.0))}; invoke(t33829, NM(139), SITE(21883), t33830, uint32_t(2)); }); });
(void)({ const Value t33831 = c2_17093->v; ({ const Value t33832[] = {X_18050->v, Value((num(y_18051->v) - (T5_18112 * m3_18049)))}; invoke(t33831, NM(138), SITE(21884), t33832, uint32_t(2)); }); });
(void)({ const Value t33833 = c2_17093->v; ({ const Value t33834[] = {add(X_18050->v, Value((1.4 * m3_18049))), add(y_18051->v, Value(2.0))}; invoke(t33833, NM(138), SITE(21885), t33834, uint32_t(2)); }); });
(void)({ const Value t33835 = c2_17093->v; ({ const Value t33836[] = {X_18050->v, Value((num(y_18051->v) - ((T5_18112 * 0.9) * m3_18049)))}; invoke(t33835, NM(139), SITE(21886), t33836, uint32_t(2)); }); });
(void)({ const Value t33837 = c2_17093->v; ({ const Value t33838[] = {Value((num(X_18050->v) - ((T5_18112 * 0.4) * m3_18049))), y_18051->v}; invoke(t33837, NM(138), SITE(21887), t33838, uint32_t(2)); }); });
(void)({ const Value t33839 = c2_17093->v; ({ const Value t33840[] = {X_18050->v, Value((num(y_18051->v) - ((T5_18112 * 0.9) * m3_18049)))}; invoke(t33839, NM(139), SITE(21888), t33840, uint32_t(2)); }); });
(void)({ const Value t33841 = c2_17093->v; ({ const Value t33842[] = {add(X_18050->v, Value(((T5_18112 * 0.4) * m3_18049))), y_18051->v}; invoke(t33841, NM(138), SITE(21889), t33842, uint32_t(2)); }); });
(void)({ const Value t33843 = c2_17093->v; invoke(t33843, NM(54), SITE(21890), nullptr, uint32_t(0)); });
(void)({ const double t33844 = 0.55; set(c2_17093->v, NM(151), Value(t33844), SITE(21891)); t33844; });
(void)({ const Value t33845 = c2_17093->v; invoke(t33845, NM(136), SITE(21892), nullptr, uint32_t(0)); });
(void)({ const Value t33846 = c2_17093->v; invoke(t33846, NM(61), SITE(21893), nullptr, uint32_t(0)); });
(void)({ const Value t33847 = c2_17093->v; invoke(t33847, NM(132), SITE(21894), nullptr, uint32_t(0)); });
(void)({ const Value t33848 = c2_17093->v; ({ const Value t33849[] = {X_18050->v, y_18051->v}; invoke(t33848, NM(139), SITE(21895), t33849, uint32_t(2)); }); });
(void)({ const Value t33850 = c2_17093->v; ({ const Value t33851[] = {X_18050->v, Value((num(y_18051->v) - (T5_18112 * m3_18049)))}; invoke(t33850, NM(138), SITE(21896), t33851, uint32_t(2)); }); });
(void)({ const Value t33852 = c2_17093->v; invoke(t33852, NM(136), SITE(21897), nullptr, uint32_t(0)); });
(void)f1969(Value(0.0), Value(T5_18112), Value(blink2_18063), L2_17146, m3_18049, haze2_18053, c2_17093, X_18050, y_18051);
(void)f1969(Value(0.0), Value((T5_18112 * 0.66)), undefined, L2_17146, m3_18049, haze2_18053, c2_17093, X_18050, y_18051);
(void)f1969(Value(0.0), Value((T5_18112 * 0.33)), undefined, L2_17146, m3_18049, haze2_18053, c2_17093, X_18050, y_18051);
break;
}
}
case 6: {
{
(void)({ const Value t33853 = c2_17093->v; invoke(t33853, NM(132), SITE(21898), nullptr, uint32_t(0)); });
{ double j_18113 = 0.0;
for (; (j_18113 < 5.0); (j_18113 = (j_18113 + 1.0))) {
(void)f1967(Value((j_18113 * 9.0)), Value(0.0), Value(8.4), Value(24.0), c2_17093, X_18050, m3_18049, y_18051);
} }
(void)f1967(Value(9.0), Value(24.0), Value(12.0), Value(8.0), c2_17093, X_18050, m3_18049, y_18051);
(void)f1967(Value(46.0), Value(0.0), Value(22.0), Value(9.0), c2_17093, X_18050, m3_18049, y_18051);
(void)f1968(c2_17093);
(void)({ Value t33856 = c2_17093->v; ({ const Value t33855 = f1966(Value(0.8), undefined, L2_17146, r_18052, win3_17166, haze2_18053, i_18048); set(t33856, NM(49), t33855, SITE(21899)); t33855; }); });
(void)({ const Value t33857 = c2_17093->v; ({ const Value t33858[] = {add(X_18050->v, Value((50.0 * m3_18049))), Value((num(y_18051->v) - (5.0 * m3_18049))), Value(1.6), Value(1.4)}; invoke(t33857, NM(235), SITE(21900), t33858, uint32_t(4)); }); });
(void)f1969(Value(15.0), Value(33.0), undefined, L2_17146, m3_18049, haze2_18053, c2_17093, X_18050, y_18051);
break;
}
}
case 7: {
{
(void)({ const Value t33859 = c2_17093->v; invoke(t33859, NM(132), SITE(21901), nullptr, uint32_t(0)); });
(void)({ const Value t33860 = c2_17093->v; ({ const Value t33861[] = {Value((num(X_18050->v) - (6.0 * m3_18049))), add(y_18051->v, Value(2.0))}; invoke(t33860, NM(139), SITE(21902), t33861, uint32_t(2)); }); });
(void)({ const Value t33862 = c2_17093->v; ({ const Value t33863[] = {Value((num(X_18050->v) - (4.5 * m3_18049))), Value((num(y_18051->v) - (24.0 * m3_18049)))}; invoke(t33862, NM(138), SITE(21903), t33863, uint32_t(2)); }); });
(void)({ const Value t33864 = c2_17093->v; ({ const Value t33865[] = {add(X_18050->v, Value((6.0 * m3_18049))), add(y_18051->v, Value(2.0))}; invoke(t33864, NM(139), SITE(21904), t33865, uint32_t(2)); }); });
(void)({ const Value t33866 = c2_17093->v; ({ const Value t33867[] = {add(X_18050->v, Value((4.5 * m3_18049))), Value((num(y_18051->v) - (24.0 * m3_18049)))}; invoke(t33866, NM(138), SITE(21905), t33867, uint32_t(2)); }); });
(void)({ const Value t33868 = c2_17093->v; ({ const Value t33869[] = {X_18050->v, add(y_18051->v, Value(2.0))}; invoke(t33868, NM(139), SITE(21906), t33869, uint32_t(2)); }); });
(void)({ const Value t33870 = c2_17093->v; ({ const Value t33871[] = {X_18050->v, Value((num(y_18051->v) - (24.0 * m3_18049)))}; invoke(t33870, NM(138), SITE(21907), t33871, uint32_t(2)); }); });
(void)({ const Value t33872 = c2_17093->v; ({ const Value t33873[] = {Value((num(X_18050->v) - (5.4 * m3_18049))), Value((num(y_18051->v) - (9.0 * m3_18049)))}; invoke(t33872, NM(139), SITE(21908), t33873, uint32_t(2)); }); });
(void)({ const Value t33874 = c2_17093->v; ({ const Value t33875[] = {add(X_18050->v, Value((5.4 * m3_18049))), Value((num(y_18051->v) - (9.0 * m3_18049)))}; invoke(t33874, NM(138), SITE(21909), t33875, uint32_t(2)); }); });
(void)({ const Value t33876 = c2_17093->v; invoke(t33876, NM(136), SITE(21910), nullptr, uint32_t(0)); });
(void)({ const Value t33877 = c2_17093->v; invoke(t33877, NM(132), SITE(21911), nullptr, uint32_t(0)); });
(void)({ const Value t33878 = c2_17093->v; ({ const Value t33879[] = {Value((num(X_18050->v) - (7.0 * m3_18049))), Value((num(y_18051->v) - (24.0 * m3_18049)))}; invoke(t33878, NM(139), SITE(21912), t33879, uint32_t(2)); }); });
(void)({ const Value t33880 = c2_17093->v; ({ const Value t33881[] = {Value((num(X_18050->v) - (7.0 * m3_18049))), Value((num(y_18051->v) - (33.0 * m3_18049)))}; invoke(t33880, NM(138), SITE(21913), t33881, uint32_t(2)); }); });
(void)({ const Value t33882 = c2_17093->v; ({ const Value t33883[] = {X_18050->v, Value((num(y_18051->v) - (38.0 * m3_18049)))}; invoke(t33882, NM(138), SITE(21914), t33883, uint32_t(2)); }); });
(void)({ const Value t33884 = c2_17093->v; ({ const Value t33885[] = {add(X_18050->v, Value((7.0 * m3_18049))), Value((num(y_18051->v) - (33.0 * m3_18049)))}; invoke(t33884, NM(138), SITE(21915), t33885, uint32_t(2)); }); });
(void)({ const Value t33886 = c2_17093->v; ({ const Value t33887[] = {add(X_18050->v, Value((7.0 * m3_18049))), Value((num(y_18051->v) - (24.0 * m3_18049)))}; invoke(t33886, NM(138), SITE(21916), t33887, uint32_t(2)); }); });
(void)({ const Value t33888 = c2_17093->v; ({ const Value t33889[] = {X_18050->v, Value((num(y_18051->v) - (20.0 * m3_18049))), Value((num(X_18050->v) - (7.0 * m3_18049))), Value((num(y_18051->v) - (24.0 * m3_18049)))}; invoke(t33888, NM(322), SITE(21917), t33889, uint32_t(4)); }); });
(void)f1968(c2_17093);
(void)f1969(Value(0.0), Value(39.0), undefined, L2_17146, m3_18049, haze2_18053, c2_17093, X_18050, y_18051);
break;
}
}
case 8: {
{
const Value t33890 = f50(i_18048, time_17108->v); needObject(t33890); Value X03_18114 = get(t33890, NM(0), SITE(21918)); Value dir_18115 = get(t33890, NM(85), SITE(21919)); Value n3_18116 = get(t33890, NM(86), SITE(21920)); double L1_18117 = 26.0;
{ double j_18118 = 0.0;
for (; less(Value(j_18118), n3_18116, 0); (j_18118 = (j_18118 + 1.0))) {
{
double wx_18119 = (num(X03_18114) - ((num(dir_18115) * j_18118) * (L1_18117 + 1.0))); double q2_18120 = (1.0 - num(({ const Value t33892[] = {Value(std::fabs((wx_18119 - num(get(i_18048, NM(81), SITE(21921)))))), Value(2500.0), Value(2900.0)}; call(G.ease_28, undefined, t33892, uint32_t(3)); }))); Value xa_18121 = f2094(Value(wx_18119), get(i_18048, NM(74), SITE(21922)), carX_17120, s2_17116, f3_17114, dz_17106); double W6_18122 = (L1_18117 * m3_18049);
if ((((q2_18120 <= 0.0) || less(xa_18121, Value((num(get(box10_17094, NM(0), SITE(21923))) - W6_18122)), 0)) || less(xa_18121, add(right_17124->v, Value(W6_18122)), 1))) {
continue;
}
double yy_18123 = (({ Value t33895 = ({ const Value t33893 = land_17111->v; ({ const Value t33894[] = {Value(wx_18119), get(i_18048, NM(74), SITE(21924))}; invoke(t33893, NM(6), SITE(21925), t33894, uint32_t(2)); }); }); f2095(t33895, get(i_18048, NM(74), SITE(21926)), yh_17122, H0_17119, f3_17114, dz_17106); }) - (2.2 * m3_18049)); double hh_18124 = (3.7 * m3_18049);
(void)({ const double t33896 = q2_18120; set(c2_17093->v, NM(151), Value(t33896), SITE(21927)); t33896; });
(void)({ const Value t33897 = col_18056; set(c2_17093->v, NM(49), t33897, SITE(21928)); t33897; });
(void)({ const Value t33898 = line9_18058; set(c2_17093->v, NM(131), t33898, SITE(21929)); t33898; });
(void)({ const Value t33899 = c2_17093->v; invoke(t33899, NM(132), SITE(21930), nullptr, uint32_t(0)); });
if (truthy(j_18118)) {
(void)({ const Value t33900 = c2_17093->v; ({ const Value t33901[] = {Value((num(xa_18121) - (W6_18122 / 2.0))), Value((yy_18123 - hh_18124)), Value(W6_18122), Value(hh_18124)}; invoke(t33900, NM(227), SITE(21931), t33901, uint32_t(4)); }); });
} else {
{
(void)({ const Value t33902 = c2_17093->v; ({ const Value t33903[] = {Value((num(xa_18121) - ((num(dir_18115) * W6_18122) / 2.0))), Value(yy_18123)}; invoke(t33902, NM(139), SITE(21932), t33903, uint32_t(2)); }); });
(void)({ const Value t33904 = c2_17093->v; ({ const Value t33905[] = {Value((num(xa_18121) - ((num(dir_18115) * W6_18122) / 2.0))), Value((yy_18123 - hh_18124))}; invoke(t33904, NM(138), SITE(21933), t33905, uint32_t(2)); }); });
(void)({ const Value t33906 = c2_17093->v; ({ const Value t33907[] = {add(xa_18121, Value(((num(dir_18115) * W6_18122) * 0.28))), Value((yy_18123 - hh_18124))}; invoke(t33906, NM(138), SITE(21934), t33907, uint32_t(2)); }); });
(void)({ const Value t33908 = c2_17093->v; ({ const Value t33909[] = {add(xa_18121, Value(((num(dir_18115) * W6_18122) / 2.0))), Value((yy_18123 - (hh_18124 * 0.25)))}; invoke(t33908, NM(138), SITE(21935), t33909, uint32_t(2)); }); });
(void)({ const Value t33910 = c2_17093->v; ({ const Value t33911[] = {add(xa_18121, Value(((num(dir_18115) * W6_18122) / 2.0))), Value(yy_18123)}; invoke(t33910, NM(138), SITE(21936), t33911, uint32_t(2)); }); });
(void)({ const Value t33912 = c2_17093->v; invoke(t33912, NM(137), SITE(21937), nullptr, uint32_t(0)); });
}
}
(void)f1968(c2_17093);
double wins2_18125 = Jmax(3.0, Jmin(8.0, double(i32((W6_18122 / 3.4)) | i32(0.0))));
(void)({ Value t33917 = c2_17093->v; ({ const Value t33916 = ({ const Value t33913[] = {({ const Value t33914[] = {get(L2_17146->v, NM(238), SITE(21938)), G.WARM7_1385, ({ const Value t33915[] = {get(L2_17146->v, NM(179), SITE(21939)), Value(0.15), Value(0.8)}; call(G.ease_28, undefined, t33915, uint32_t(3)); })}; call(G.mixc_1313, undefined, t33914, uint32_t(3)); }), Value((0.8 + (0.05 * num(get(L2_17146->v, NM(179), SITE(21940))))))}; call(G.css_1312, undefined, t33913, uint32_t(2)); }); set(t33917, NM(49), t33916, SITE(21941)); t33916; }); });
{ double e_18126 = 0.0;
for (; (e_18126 < wins2_18125); (e_18126 = (e_18126 + 1.0))) {
(void)({ const Value t33919 = c2_17093->v; ({ const Value t33920[] = {Value(({ double t33922 = (num(xa_18121) - (W6_18122 * 0.42)); (t33922 + ({ double t33921 = (((e_18126 * W6_18122) * 0.84) / wins2_18125); (t33921 * (truthy(j_18118) ? 1.0 : 0.7)); })); })), Value((yy_18123 - (hh_18124 * 0.72))), Value((((W6_18122 * 0.84) / wins2_18125) * 0.6)), Value(Jmax(1.0, (hh_18124 * 0.3)))}; invoke(t33919, NM(235), SITE(21942), t33920, uint32_t(4)); }); });
} }
if (!truthy(j_18118)) {
{
(void)({ Value t33925 = c2_17093->v; ({ const Value t33924 = ({ const Value t33923[] = {G.LAMP_1388, Value((0.4 + (0.5 * num(get(L2_17146->v, NM(179), SITE(21943))))))}; call(G.css_1312, undefined, t33923, uint32_t(2)); }); set(t33925, NM(49), t33924, SITE(21944)); t33924; }); });
(void)({ const Value t33926 = c2_17093->v; ({ const Value t33927[] = {Value((num(add(xa_18121, Value(((num(dir_18115) * W6_18122) / 2.0)))) - 1.0)), Value((yy_18123 - 1.6)), Value(2.0), Value(1.6)}; invoke(t33926, NM(235), SITE(21945), t33927, uint32_t(4)); }); });
}
}
}
} }
(void)({ const double t33928 = 1.0; set(c2_17093->v, NM(151), Value(t33928), SITE(21946)); t33928; });
break;
}
}
case 9: {
{
double float2_18127 = ({ double t33931 = (1.0 - num(({ const Value t33929[] = {get(L2_17146->v, NM(179), SITE(21947)), Value(0.35), Value(0.8)}; call(G.ease_28, undefined, t33929, uint32_t(3)); }))); (t33931 * (1.0 - num(({ const Value t33930[] = {get(here3_17117->v, NM(69), SITE(21948)), Value(0.05), Value(0.14)}; call(G.ease_28, undefined, t33930, uint32_t(3)); })))); });
if ((float2_18127 <= 0.0)) {
break;
}
(void)({ const double t33932 = float2_18127; set(c2_17093->v, NM(151), Value(t33932), SITE(21949)); t33932; });
double Y02_18128 = ({ double t33935 = ({ Value t33933 = y_18051->v; (num(t33933) - ((90.0 + (120.0 * num(f1963(Value(1.0), undefined, i_18048)))) * m3_18049)); }); (t33935 - (std::sin(num(({ double t33934 = (num(time_17108->v) * 0.07); add(Value(t33934), get(i_18048, NM(72), SITE(21950))); }))) * 6.0)); }); Value x12_18129 = ({ Value t33937 = X_18050->v; add(t33937, Value(((140.0 * std::sin(num(({ double t33936 = (num(time_17108->v) * 0.009); add(Value(t33936), get(i_18048, NM(72), SITE(21951))); })))) * m3_18049))); }); double R3_18130 = ((9.5 * m3_18049) * 1.4);
(void)({ const Value t33938 = c2_17093->v; invoke(t33938, NM(132), SITE(21952), nullptr, uint32_t(0)); });
(void)({ const Value t33939 = c2_17093->v; ({ const Value t33940[] = {x12_18129, Value(Y02_18128), Value(R3_18130), Value((M_PI * 0.88)), Value((M_PI * 0.12))}; invoke(t33939, NM(146), SITE(21953), t33940, uint32_t(5)); }); });
(void)({ const Value t33941 = c2_17093->v; ({ const Value t33942[] = {add(x12_18129, Value((R3_18130 * 0.5))), Value((Y02_18128 + (R3_18130 * 1.1))), add(x12_18129, Value((R3_18130 * 0.16))), Value((Y02_18128 + (R3_18130 * 1.45)))}; invoke(t33941, NM(322), SITE(21954), t33942, uint32_t(4)); }); });
(void)({ const Value t33943 = c2_17093->v; ({ const Value t33944[] = {Value((num(x12_18129) - (R3_18130 * 0.16))), Value((Y02_18128 + (R3_18130 * 1.45)))}; invoke(t33943, NM(138), SITE(21955), t33944, uint32_t(2)); }); });
(void)({ const Value t33945 = c2_17093->v; ({ const Value t33946[] = {Value((num(x12_18129) - (R3_18130 * 0.5))), Value((Y02_18128 + (R3_18130 * 1.1))), Value((num(x12_18129) - (R3_18130 * 0.93))), Value((Y02_18128 + (R3_18130 * 0.36)))}; invoke(t33945, NM(322), SITE(21956), t33946, uint32_t(4)); }); });
(void)f1968(c2_17093);
(void)({ const Value t33947 = c2_17093->v; invoke(t33947, NM(132), SITE(21957), nullptr, uint32_t(0)); });
(void)({ const Value t33948 = c2_17093->v; ({ const Value t33949[] = {x12_18129, Value(Y02_18128), Value((R3_18130 * 0.42)), Value(R3_18130), Value(0.0), Value(0.0), Value(G.TAU30_1375)}; invoke(t33948, NM(133), SITE(21958), t33949, uint32_t(7)); }); });
(void)({ Value t33951 = c2_17093->v; ({ const Value t33950 = f1964(listed({Value(222.0), Value(194.0), Value(104.0)}), undefined, tone3_17186, i_18048, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117); set(t33951, NM(49), t33950, SITE(21959)); t33950; }); });
(void)({ const Value t33952 = c2_17093->v; invoke(t33952, NM(134), SITE(21960), nullptr, uint32_t(0)); });
(void)({ const Value t33953 = c2_17093->v; ({ const Value t33954[] = {x12_18129, Value((Y02_18128 - R3_18130))}; invoke(t33953, NM(139), SITE(21961), t33954, uint32_t(2)); }); });
(void)({ const Value t33955 = c2_17093->v; ({ const Value t33956[] = {x12_18129, Value((Y02_18128 + (R3_18130 * 1.4)))}; invoke(t33955, NM(138), SITE(21962), t33956, uint32_t(2)); }); });
(void)({ const Value t33957 = c2_17093->v; ({ const Value t33958[] = {Value((num(x12_18129) - 1.4)), Value((Y02_18128 + (R3_18130 * 1.75))), Value(2.8), Value(2.0)}; invoke(t33957, NM(227), SITE(21963), t33958, uint32_t(4)); }); });
(void)({ const Value t33959 = c2_17093->v; invoke(t33959, NM(136), SITE(21964), nullptr, uint32_t(0)); });
(void)({ const double t33960 = 1.0; set(c2_17093->v, NM(151), Value(t33960), SITE(21965)); t33960; });
break;
}
}
case 10: {
}
case 11: {
{
if (equal(get(i_18048, NM(140), SITE(21966)), TX(1639))) {
{
(void)({ const Value t33961 = c2_17093->v; invoke(t33961, NM(132), SITE(21967), nullptr, uint32_t(0)); });
(void)f1967(Value((-60.0)), Value(0.0), Value(70.0), Value(16.0), c2_17093, X_18050, m3_18049, y_18051);
(void)f1967(Value(10.0), Value(0.0), Value(45.0), Value(24.0), c2_17093, X_18050, m3_18049, y_18051);
(void)f1967(Value((-30.0)), Value(16.0), Value(16.0), Value(10.0), c2_17093, X_18050, m3_18049, y_18051);
(void)f1968(c2_17093);
for (Walk t33962(listed({listed({Value(62.0), Value(72.0)}), listed({Value(76.0), Value(88.0)})})); t33962.next();) { const Value t33963 = listOf(t33962.now()); Value a2_18134 = element(t33963, 0.0); Value T5_18135 = element(t33963, 1.0);
{
(void)({ const Value t33964 = col_18056; set(c2_17093->v, NM(49), t33964, SITE(21968)); t33964; });
(void)({ const Value t33965 = c2_17093->v; invoke(t33965, NM(132), SITE(21969), nullptr, uint32_t(0)); });
(void)({ const Value t33966 = c2_17093->v; ({ const Value t33967[] = {({ Value t33968 = X_18050->v; add(t33968, Value(((num(a2_18134) - 2.8) * m3_18049))); }), y_18051->v}; invoke(t33966, NM(139), SITE(21970), t33967, uint32_t(2)); }); });
(void)({ const Value t33969 = c2_17093->v; ({ const Value t33970[] = {({ Value t33971 = X_18050->v; add(t33971, Value(((num(a2_18134) - 1.7) * m3_18049))); }), Value(({ Value t33972 = y_18051->v; (num(t33972) - (num(T5_18135) * m3_18049)); }))}; invoke(t33969, NM(138), SITE(21971), t33970, uint32_t(2)); }); });
(void)({ const Value t33973 = c2_17093->v; ({ const Value t33974[] = {({ Value t33975 = X_18050->v; add(t33975, Value((num(add(a2_18134, Value(1.7))) * m3_18049))); }), Value(({ Value t33976 = y_18051->v; (num(t33976) - (num(T5_18135) * m3_18049)); }))}; invoke(t33973, NM(138), SITE(21972), t33974, uint32_t(2)); }); });
(void)({ const Value t33977 = c2_17093->v; ({ const Value t33978[] = {({ Value t33979 = X_18050->v; add(t33979, Value((num(add(a2_18134, Value(2.8))) * m3_18049))); }), y_18051->v}; invoke(t33977, NM(138), SITE(21973), t33978, uint32_t(2)); }); });
(void)f1968(c2_17093);
{ double e_18136 = 0.0;
for (; (e_18136 < 14.0); (e_18136 = (e_18136 + 1.0))) {
{
Value u_18137 = f45(time_17108->v, 0.05, e_18136, Value(14.0), undefined);
(void)({ Value t33988 = c2_17093->v; Value t33989 = ({ Value t33983 = ({ Value t33981 = X_18050->v; add(t33981, Value((num(a2_18134) * m3_18049))); }); add(t33983, Value(({ double t33982 = (num(u_18137) * 46.0); (t33982 * Jsign((num(get(here3_17117->v, NM(285), SITE(21974))) - 0.0))); }))); }); double t33990 = (({ double t33985 = ({ Value t33984 = y_18051->v; (num(t33984) - (num(T5_18135) * m3_18049)); }); (t33985 - (num(u_18137) * 13.0)); }) - 1.0); double t33991 = (1.6 + (num(u_18137) * 7.0)); Value t33992 = ({ const Value t33986[] = {get(L2_17146->v, NM(238), SITE(21975)), G.WHITE8_1386, Value(0.3)}; call(G.mixc_1313, undefined, t33986, uint32_t(3)); }); double t33993 = ({ double t33987 = (0.55 * (1.0 - num(u_18137))); (t33987 * Jmin(1.0, ((num(u_18137) * 9.0) + 0.4))); }); f52(t33988, t33989, Value(t33990), t33991, t33992, Value(t33993), Value(e_18136)); });
}
} }
(void)f1969(a2_18134, T5_18135, undefined, L2_17146, m3_18049, haze2_18053, c2_17093, X_18050, y_18051);
}
}
{ double e_18138 = 0.0;
for (; (e_18138 < 12.0); (e_18138 = (e_18138 + 1.0)), (void)({ Value t33995 = c2_17093->v; ({ const Value t33994 = f1966(Value((0.8 * (truthy(Jmod(e_18138, 3.0)) ? 1.0 : 0.8))), undefined, L2_17146, r_18052, win3_17166, haze2_18053, i_18048); set(t33995, NM(49), t33994, SITE(21976)); t33994; }); })) {
(void)({ const Value t33997 = c2_17093->v; ({ const Value t33998[] = {({ Value t33999 = X_18050->v; add(t33999, Value((((-55.0) + (e_18138 * 9.0)) * m3_18049))); }), Value(({ Value t34000 = y_18051->v; (num(t34000) - ((6.0 + (8.0 * num(f1963(Value(3.0), Value(e_18138), i_18048)))) * m3_18049)); })), Value(1.4), Value(1.2)}; invoke(t33997, NM(235), SITE(21977), t33998, uint32_t(4)); }); });
} }
break;
}
}
double n3_18131 = 22.0; Value q2_18132 = f2115(Value(0.17), Value(m3_18049), undefined, st4_17096, f3_17114); Value win4_18133 = Value(array());
(void)({ const Value t34001 = c2_17093->v; invoke(t34001, NM(132), SITE(21978), nullptr, uint32_t(0)); });
{ double j_18139 = 0.0;
for (; (j_18139 < n3_18131); (j_18139 = (j_18139 + 1.0))) {
{
double a2_18140 = ({ double t34003 = ((j_18139 - (n3_18131 / 2.0)) * 46.0); (t34003 + (num(f1963(Value(1.0), Value(j_18139), i_18048)) * 24.0)); }); double mid6_18141 = (1.0 - (std::fabs((j_18139 - (n3_18131 / 2.0))) / (n3_18131 / 2.0))); double hh_18142 = (({ double t34004 = (14.0 + (26.0 * num(f1963(Value(2.0), Value(j_18139), i_18048)))); (t34004 + (((90.0 * mid6_18141) * mid6_18141) * num(f1963(Value(3.0), Value(j_18139), i_18048)))); }) * num(q2_18132)); double W6_18143 = ((22.0 + (26.0 * num(f1963(Value(4.0), Value(j_18139), i_18048)))) * num(q2_18132));
(void)f1967(Value(a2_18140), Value(0.0), Value(W6_18143), Value(hh_18142), c2_17093, X_18050, m3_18049, y_18051);
{ double e_18144 = 0.0;
for (; (e_18144 < 9.0); (e_18144 = (e_18144 + 1.0))) {
if (less(({ double t34006 = (20.0 + e_18144); f1963(Value(t34006), Value(j_18139), i_18048); }), Value(0.55), 0)) {
(void)({ const Value t34007 = win4_18133; ({ const Value t34008[] = {listed({Value(((a2_18140 + ((W6_18143 * num(({ double t34009 = (30.0 + e_18144); f1963(Value(t34009), Value(j_18139), i_18048); }))) * 0.85)) + 2.0)), Value((hh_18142 * (0.12 + (0.8 * num(({ double t34010 = (40.0 + e_18144); f1963(Value(t34010), Value(j_18139), i_18048); }))))))})}; invoke(t34007, NM(5), SITE(21979), t34008, uint32_t(1)); }); });
}
} }
if ((hh_18142 > (85.0 * num(q2_18132)))) {
(void)f1969(Value((a2_18140 + (W6_18143 / 2.0))), Value((hh_18142 + 2.0)), Value(0.9), L2_17146, m3_18049, haze2_18053, c2_17093, X_18050, y_18051);
}
(void)({ const Value t34011 = col_18056; set(c2_17093->v, NM(49), t34011, SITE(21980)); t34011; });
}
} }
(void)f1968(c2_17093);
{ double e_18145 = 0.0;
for (; (e_18145 < 5.0); (e_18145 = (e_18145 + 1.0))) {
{
(void)({ Value t34017 = c2_17093->v; ({ const Value t34016 = ({ const Value t34013[] = {G.WARM7_1385, Value(((({ Value t34015 = ({ const Value t34014[] = {get(L2_17146->v, NM(321), SITE(21981)), Value(((e_18145 + 0.5) / 5.0)), Value(1.0), Value((-4.0)), Value(0.8)}; call(G.lampAt_1348, undefined, t34014, uint32_t(5)); }); (num(t34015) * (less(hour_17162->v, Value(5.0), 0) ? 0.6 : 1.0)); }) * (1.0 - (0.55 * haze2_18053))) * 0.8))}; call(G.css_1312, undefined, t34013, uint32_t(2)); }); set(t34017, NM(49), t34016, SITE(21982)); t34016; }); });
{ double j_18146 = e_18145;
for (; ({ double t34019 = j_18146; less(Value(t34019), lengthOf(win4_18133, SITE(21983)), 0); }); (void)(j_18146 = (j_18146 + 5.0))) {
(void)({ const Value t34020 = c2_17093->v; ({ const Value t34021[] = {({ Value t34022 = X_18050->v; add(t34022, Value((num(element(element(win4_18133, j_18146), 0.0)) * m3_18049))); }), Value(({ Value t34023 = y_18051->v; (num(t34023) - (num(element(element(win4_18133, j_18146), 1.0)) * m3_18049)); })), Value(1.1), Value(1.1)}; invoke(t34020, NM(235), SITE(21984), t34021, uint32_t(4)); }); });
} }
}
} }
break;
}
}
case 12: {
{
double gy_18147 = ({ Value t34024 = y_18051->v; Jmin(num(t34024), f2095(Value(6.0), get(i_18048, NM(74), SITE(21985)), yh_17122, H0_17119, f3_17114, dz_17106)); }); double T5_18148 = 34.0; Value tw_18149 = X_18050->v; double ty_18150 = gy_18147;
(void)(y_18051->v = Value(gy_18147));
(void)({ const Value t34025 = soil_18057; set(c2_17093->v, NM(49), t34025, SITE(21986)); t34025; });
(void)({ const Value t34026 = c2_17093->v; invoke(t34026, NM(132), SITE(21987), nullptr, uint32_t(0)); });
(void)({ const Value t34027 = c2_17093->v; ({ const Value t34028[] = {Value((num(X_18050->v) - (95.0 * m3_18049))), add(y_18051->v, Value((7.0 * m3_18049)))}; invoke(t34027, NM(139), SITE(21988), t34028, uint32_t(2)); }); });
(void)({ const Value t34029 = c2_17093->v; ({ const Value t34030[] = {Value((num(X_18050->v) - (40.0 * m3_18049))), Value((num(y_18051->v) - (1.0 * m3_18049))), X_18050->v, y_18051->v}; invoke(t34029, NM(322), SITE(21989), t34030, uint32_t(4)); }); });
(void)({ const Value t34031 = c2_17093->v; ({ const Value t34032[] = {add(X_18050->v, Value((60.0 * m3_18049))), y_18051->v, add(X_18050->v, Value((120.0 * m3_18049))), add(y_18051->v, Value((7.0 * m3_18049)))}; invoke(t34031, NM(322), SITE(21990), t34032, uint32_t(4)); }); });
(void)f1968(c2_17093);
(void)({ const Value t34033 = col_18056; set(c2_17093->v, NM(49), t34033, SITE(21991)); t34033; });
(void)({ const Value t34034 = c2_17093->v; invoke(t34034, NM(132), SITE(21992), nullptr, uint32_t(0)); });
(void)({ const Value t34035 = c2_17093->v; ({ const Value t34036[] = {Value((num(X_18050->v) - (3.6 * m3_18049))), y_18051->v}; invoke(t34035, NM(139), SITE(21993), t34036, uint32_t(2)); }); });
(void)({ const Value t34037 = c2_17093->v; ({ const Value t34038[] = {Value((num(X_18050->v) - (2.2 * m3_18049))), Value((num(y_18051->v) - (T5_18148 * m3_18049)))}; invoke(t34037, NM(138), SITE(21994), t34038, uint32_t(2)); }); });
(void)({ const Value t34039 = c2_17093->v; ({ const Value t34040[] = {add(X_18050->v, Value((2.2 * m3_18049))), Value((num(y_18051->v) - (T5_18148 * m3_18049)))}; invoke(t34039, NM(138), SITE(21995), t34040, uint32_t(2)); }); });
(void)({ const Value t34041 = c2_17093->v; ({ const Value t34042[] = {add(X_18050->v, Value((3.6 * m3_18049))), y_18051->v}; invoke(t34041, NM(138), SITE(21996), t34042, uint32_t(2)); }); });
(void)f1968(c2_17093);
(void)({ Value t34044 = c2_17093->v; ({ const Value t34043 = f1964(listed({Value(176.0), Value(58.0), Value(50.0)}), undefined, tone3_17186, i_18048, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117); set(t34044, NM(49), t34043, SITE(21997)); t34043; }); });
(void)({ const Value t34045 = c2_17093->v; invoke(t34045, NM(132), SITE(21998), nullptr, uint32_t(0)); });
for (Walk t34046(listed({Value(0.24), Value(0.62)})); t34046.next();) { Value u_18151 = t34046.now();
{
double a2_18152 = (3.6 - (1.4 * num(u_18151))); double b_18153 = (3.6 - (1.4 * num(add(u_18151, Value(0.19)))));
(void)({ const Value t34047 = c2_17093->v; ({ const Value t34048[] = {Value((num(X_18050->v) - (a2_18152 * m3_18049))), Value(({ Value t34049 = y_18051->v; (num(t34049) - ((T5_18148 * num(u_18151)) * m3_18049)); }))}; invoke(t34047, NM(139), SITE(21999), t34048, uint32_t(2)); }); });
(void)({ const Value t34050 = c2_17093->v; ({ const Value t34051[] = {Value((num(X_18050->v) - (b_18153 * m3_18049))), Value(({ Value t34052 = y_18051->v; (num(t34052) - ((T5_18148 * num(add(u_18151, Value(0.19)))) * m3_18049)); }))}; invoke(t34050, NM(138), SITE(22000), t34051, uint32_t(2)); }); });
(void)({ const Value t34053 = c2_17093->v; ({ const Value t34054[] = {add(X_18050->v, Value((b_18153 * m3_18049))), Value(({ Value t34055 = y_18051->v; (num(t34055) - ((T5_18148 * num(add(u_18151, Value(0.19)))) * m3_18049)); }))}; invoke(t34053, NM(138), SITE(22001), t34054, uint32_t(2)); }); });
(void)({ const Value t34056 = c2_17093->v; ({ const Value t34057[] = {add(X_18050->v, Value((a2_18152 * m3_18049))), Value(({ Value t34058 = y_18051->v; (num(t34058) - ((T5_18148 * num(u_18151)) * m3_18049)); }))}; invoke(t34056, NM(138), SITE(22002), t34057, uint32_t(2)); }); });
}
}
(void)({ const Value t34059 = c2_17093->v; invoke(t34059, NM(134), SITE(22003), nullptr, uint32_t(0)); });
(void)({ const Value t34060 = c2_17093->v; invoke(t34060, NM(132), SITE(22004), nullptr, uint32_t(0)); });
(void)f1967(Value((-1.8)), Value(T5_18148), Value(3.6), Value(3.6), c2_17093, X_18050, m3_18049, y_18051);
(void)f1967(Value(5.0), Value(0.0), Value(12.0), Value(5.0), c2_17093, X_18050, m3_18049, y_18051);
(void)f1968(c2_17093);
if (less(get(L2_17146->v, NM(179), SITE(22005)), Value(0.02), 1)) {
{
Value a2_18154 = ({ double t34061 = ((num(time_17108->v) * G.TAU30_1375) / 10.0); add(Value(t34061), get(i_18048, NM(72), SITE(22006))); }); double A4_18155 = ({ Value t34063 = ({ const Value t34062[] = {get(L2_17146->v, NM(321), SITE(22007)), Value(0.5), Value(0.0), Value((-3.0)), Value(1.4)}; call(G.lampAt_1348, undefined, t34062, uint32_t(5)); }); (num(t34063) * (1.0 - (0.3 * num(get(here3_17117->v, NM(159), SITE(22008)))))); });
for (Walk t34064(listed({Value(0.0), Value(M_PI)})); t34064.next();) { Value q2_18157 = t34064.now();
{
double reach5_18158 = std::cos(num(add(a2_18154, q2_18157))); double len2_18159 = (((190.0 * std::fabs(reach5_18158)) * num(k_17113->v)) / 6.0); double to_18160 = std::sin(num(add(a2_18154, q2_18157)));
Value gg_18161 = ({ const Value t34065 = c2_17093->v; ({ const Value t34066[] = {tw_18149, Value(0.0), add(tw_18149, Value((Jsign(reach5_18158) * Jmax(8.0, len2_18159)))), Value(0.0)}; invoke(t34065, NM(225), SITE(22009), t34066, uint32_t(4)); }); });
(void)({ const Value t34067 = gg_18161; ({ const Value t34068[] = {Value(0.0), ({ const Value t34069[] = {G.LAMP_1388, Value(((A4_18155 * (0.1 + (0.62 * (1.0 - std::exp((((-3.912) / Jmax(60.0, num(get(here3_17117->v, NM(157), SITE(22010))))) * 900.0)))))) * (1.0 - (0.6 * std::fabs(to_18160)))))}; call(G.css_1312, undefined, t34069, uint32_t(2)); })}; invoke(t34067, NM(226), SITE(22011), t34068, uint32_t(2)); }); });
(void)({ const Value t34070 = gg_18161; ({ const Value t34071[] = {Value(1.0), ({ const Value t34072[] = {G.LAMP_1388, Value(0.0)}; call(G.css_1312, undefined, t34072, uint32_t(2)); })}; invoke(t34070, NM(226), SITE(22012), t34071, uint32_t(2)); }); });
(void)({ const Value t34073 = gg_18161; set(c2_17093->v, NM(49), t34073, SITE(22013)); t34073; });
(void)({ const Value t34074 = c2_17093->v; invoke(t34074, NM(132), SITE(22014), nullptr, uint32_t(0)); });
(void)({ const Value t34075 = c2_17093->v; ({ const Value t34076[] = {tw_18149, Value((ty_18150 - ((T5_18148 + 1.8) * m3_18049)))}; invoke(t34075, NM(139), SITE(22015), t34076, uint32_t(2)); }); });
(void)({ const Value t34077 = c2_17093->v; ({ const Value t34078[] = {add(tw_18149, Value((Jsign(reach5_18158) * len2_18159))), Value((((ty_18150 - ((T5_18148 + 1.8) * m3_18049)) - 5.0) - (to_18160 * 3.0)))}; invoke(t34077, NM(138), SITE(22016), t34078, uint32_t(2)); }); });
(void)({ const Value t34079 = c2_17093->v; ({ const Value t34080[] = {add(tw_18149, Value((Jsign(reach5_18158) * len2_18159))), Value((((ty_18150 - ((T5_18148 + 1.8) * m3_18049)) + 5.0) - (to_18160 * 3.0)))}; invoke(t34079, NM(138), SITE(22017), t34080, uint32_t(2)); }); });
(void)({ const Value t34081 = c2_17093->v; invoke(t34081, NM(134), SITE(22018), nullptr, uint32_t(0)); });
}
}
double flash4_18156 = (Jpow(Jmax(0.0, std::sin(num(a2_18154))), 24.0) + Jpow(Jmax(0.0, (-std::sin(num(a2_18154)))), 24.0));
(void)({ Value t34084 = c2_17093->v; ({ const Value t34083 = ({ const Value t34082[] = {G.LAMP_1388, Value((A4_18155 * (0.45 + (0.55 * flash4_18156))))}; call(G.css_1312, undefined, t34082, uint32_t(2)); }); set(t34084, NM(49), t34083, SITE(22019)); t34083; }); });
(void)({ const Value t34085 = c2_17093->v; invoke(t34085, NM(132), SITE(22020), nullptr, uint32_t(0)); });
(void)({ const Value t34086 = c2_17093->v; ({ const Value t34087[] = {tw_18149, Value((ty_18150 - ((T5_18148 + 1.8) * m3_18049))), Value((1.4 + (2.4 * flash4_18156))), Value(0.0), Value(G.TAU30_1375)}; invoke(t34086, NM(146), SITE(22021), t34087, uint32_t(5)); }); });
(void)({ const Value t34088 = c2_17093->v; invoke(t34088, NM(134), SITE(22022), nullptr, uint32_t(0)); });
}
}
break;
}
}
case 13: {
{
double u_18162 = ((less(f1963(Value(1.0), undefined, i_18048), Value(0.5), 0) ? 1.0 : (-1.0)) * 7.0); Value x12_18163 = ({ Value t34090 = ({ Value t34089 = get(i_18048, NM(81), SITE(22023)); add(t34089, Value(((Jmod(num(time_17108->v), 3600.0) * u_18162) * 0.5))); }); f2094(t34090, get(i_18048, NM(74), SITE(22024)), carX_17120, s2_17116, f3_17114, dz_17106); }); double W6_18164 = Jmax((210.0 * m3_18049), 13.0); double y02_18165 = f2095(Value(0.0), get(i_18048, NM(74), SITE(22025)), yh_17122, H0_17119, f3_17114, dz_17106); double d_18166 = Jsign(u_18162); double q2_18167 = (W6_18164 / 210.0);
if (less(Value(y02_18165), bot_17123->v, 1)) {
break;
}
(void)(X_18050->v = x12_18163);
(void)({ const Value t34091 = c2_17093->v; invoke(t34091, NM(132), SITE(22026), nullptr, uint32_t(0)); });
(void)({ const Value t34092 = c2_17093->v; ({ const Value t34093[] = {Value((num(X_18050->v) - ((d_18166 * W6_18164) / 2.0))), Value(y02_18165)}; invoke(t34092, NM(139), SITE(22027), t34093, uint32_t(2)); }); });
(void)({ const Value t34094 = c2_17093->v; ({ const Value t34095[] = {Value((num(X_18050->v) - ((d_18166 * W6_18164) * 0.53))), Value((y02_18165 - (14.0 * q2_18167)))}; invoke(t34094, NM(138), SITE(22028), t34095, uint32_t(2)); }); });
(void)({ const Value t34096 = c2_17093->v; ({ const Value t34097[] = {add(X_18050->v, Value(((d_18166 * W6_18164) * 0.56))), Value((y02_18165 - (16.0 * q2_18167)))}; invoke(t34096, NM(138), SITE(22029), t34097, uint32_t(2)); }); });
(void)({ const Value t34098 = c2_17093->v; ({ const Value t34099[] = {add(X_18050->v, Value(((d_18166 * W6_18164) / 2.0))), Value(y02_18165)}; invoke(t34098, NM(138), SITE(22030), t34099, uint32_t(2)); }); });
(void)({ const Value t34100 = c2_17093->v; invoke(t34100, NM(137), SITE(22031), nullptr, uint32_t(0)); });
(void)f1968(c2_17093);
(void)({ Value t34102 = c2_17093->v; ({ const Value t34101 = f1964(listed({Value(204.0), Value(204.0), Value(196.0)}), undefined, tone3_17186, i_18048, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117); set(t34102, NM(49), t34101, SITE(22032)); t34101; }); });
(void)({ const Value t34103 = c2_17093->v; invoke(t34103, NM(132), SITE(22033), nullptr, uint32_t(0)); });
(void)({ const Value t34104 = c2_17093->v; ({ const Value t34105[] = {Value(({ double t34106 = (num(X_18050->v) - ((d_18166 * W6_18164) * 0.47)); Jmin(t34106, (num(X_18050->v) - ((d_18166 * W6_18164) * 0.36))); })), Value((y02_18165 - (38.0 * q2_18167))), Value((W6_18164 * 0.11)), Value((24.0 * q2_18167))}; invoke(t34104, NM(227), SITE(22034), t34105, uint32_t(4)); }); });
if (less(f1963(Value(2.0), undefined, i_18048), Value(0.6), 0)) {
{ double e_18168 = 0.0;
for (; (e_18168 < 6.0); (e_18168 = (e_18168 + 1.0))) {
(void)({ const Value t34108 = c2_17093->v; ({ const Value t34109[] = {Value((num(({ Value t34110 = X_18050->v; add(t34110, Value(((d_18166 * W6_18164) * ((-0.3) + (e_18168 * 0.125))))); })) - (W6_18164 * 0.05))), Value((y02_18165 - ((22.0 + (9.0 * num(f1963(Value(3.0), Value(e_18168), i_18048)))) * q2_18167))), Value((W6_18164 * 0.1)), Value(((8.0 + (9.0 * num(f1963(Value(3.0), Value(e_18168), i_18048)))) * q2_18167))}; invoke(t34108, NM(227), SITE(22035), t34109, uint32_t(4)); }); });
} }
}
(void)f1968(c2_17093);
(void)({ Value t34112 = c2_17093->v; ({ const Value t34111 = f1966(Value(0.9), undefined, L2_17146, r_18052, win3_17166, haze2_18053, i_18048); set(t34112, NM(49), t34111, SITE(22036)); t34111; }); });
(void)({ const Value t34113 = c2_17093->v; ({ const Value t34114[] = {Value((num(X_18050->v) - ((d_18166 * W6_18164) * 0.43))), Value((y02_18165 - (33.0 * q2_18167))), Value(1.4), Value(1.2)}; invoke(t34113, NM(235), SITE(22037), t34114, uint32_t(4)); }); });
(void)({ Value t34117 = c2_17093->v; ({ const Value t34116 = ({ const Value t34115[] = {G.WHITE8_1386, Value((num(get(L2_17146->v, NM(292), SITE(22038))) * 0.8))}; call(G.css_1312, undefined, t34115, uint32_t(2)); }); set(t34117, NM(49), t34116, SITE(22039)); t34116; }); });
(void)({ const Value t34118 = c2_17093->v; ({ const Value t34119[] = {add(X_18050->v, Value(((d_18166 * W6_18164) * 0.46))), Value((y02_18165 - (30.0 * q2_18167))), Value(1.2), Value(1.2)}; invoke(t34118, NM(235), SITE(22040), t34119, uint32_t(4)); }); });
break;
}
}
case 14: {
{
(void)(y_18051->v = Value(f2095(Value(3.0), get(i_18048, NM(74), SITE(22041)), yh_17122, H0_17119, f3_17114, dz_17106)));
(void)({ const double t34120 = Jmax(1.0, (1.5 * m3_18049)); set(c2_17093->v, NM(135), Value(t34120), SITE(22042)); t34120; });
(void)({ Value t34122 = c2_17093->v; ({ const Value t34121 = f1964(listed({Value(96.0), Value(128.0), Value(150.0)}), undefined, tone3_17186, i_18048, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117); set(t34122, NM(131), t34121, SITE(22043)); t34121; }); });
(void)({ const Value t34123 = c2_17093->v; invoke(t34123, NM(132), SITE(22044), nullptr, uint32_t(0)); });
(void)f1967(Value((-160.0)), Value((-3.0)), Value(330.0), Value(4.0), c2_17093, X_18050, m3_18049, y_18051);
(void)f1968(c2_17093);
for (Walk t34124(listed({Value((-110.0)), Value((-40.0)), Value(45.0), Value(110.0)})); t34124.next();) { Value a2_18169 = t34124.now();
{
double up6_18170 = (less(f1963(Value(1.0), add(a2_18169, Value(200.0)), i_18048), Value(0.4), 0) ? 1.0 : 0.0);
(void)({ const Value t34125 = c2_17093->v; invoke(t34125, NM(132), SITE(22045), nullptr, uint32_t(0)); });
(void)({ const Value t34126 = c2_17093->v; ({ const Value t34127[] = {({ Value t34128 = X_18050->v; add(t34128, Value(((num(a2_18169) - 9.0) * m3_18049))); }), y_18051->v}; invoke(t34126, NM(139), SITE(22046), t34127, uint32_t(2)); }); });
(void)({ const Value t34129 = c2_17093->v; ({ const Value t34130[] = {({ Value t34131 = X_18050->v; add(t34131, Value(((num(a2_18169) - 7.0) * m3_18049))); }), Value((num(y_18051->v) - (42.0 * m3_18049)))}; invoke(t34129, NM(138), SITE(22047), t34130, uint32_t(2)); }); });
(void)({ const Value t34132 = c2_17093->v; ({ const Value t34133[] = {({ Value t34134 = X_18050->v; add(t34134, Value((num(add(a2_18169, Value(9.0))) * m3_18049))); }), Value((num(y_18051->v) - (42.0 * m3_18049)))}; invoke(t34132, NM(138), SITE(22048), t34133, uint32_t(2)); }); });
(void)({ const Value t34135 = c2_17093->v; ({ const Value t34136[] = {({ Value t34137 = X_18050->v; add(t34137, Value((num(add(a2_18169, Value(11.0))) * m3_18049))); }), y_18051->v}; invoke(t34135, NM(138), SITE(22049), t34136, uint32_t(2)); }); });
(void)({ const Value t34138 = c2_17093->v; ({ const Value t34139[] = {({ Value t34140 = X_18050->v; add(t34140, Value(((num(a2_18169) - 30.0) * m3_18049))); }), Value((num(y_18051->v) - (42.0 * m3_18049)))}; invoke(t34138, NM(139), SITE(22050), t34139, uint32_t(2)); }); });
(void)({ const Value t34141 = c2_17093->v; ({ const Value t34142[] = {({ Value t34143 = X_18050->v; add(t34143, Value((num(add(a2_18169, Value(9.0))) * m3_18049))); }), Value((num(y_18051->v) - (42.0 * m3_18049)))}; invoke(t34141, NM(138), SITE(22051), t34142, uint32_t(2)); }); });
(void)({ const Value t34144 = c2_17093->v; ({ const Value t34145[] = {({ Value t34146 = X_18050->v; add(t34146, Value((num(add(a2_18169, Value((truthy(up6_18170) ? 26.0 : 58.0)))) * m3_18049))); }), Value((num(y_18051->v) - ((truthy(up6_18170) ? 88.0 : 42.0) * m3_18049)))}; invoke(t34144, NM(138), SITE(22052), t34145, uint32_t(2)); }); });
(void)({ const Value t34147 = c2_17093->v; ({ const Value t34148[] = {({ Value t34149 = X_18050->v; add(t34149, Value((num(add(a2_18169, Value(1.0))) * m3_18049))); }), Value((num(y_18051->v) - (42.0 * m3_18049)))}; invoke(t34147, NM(139), SITE(22053), t34148, uint32_t(2)); }); });
(void)({ const Value t34150 = c2_17093->v; ({ const Value t34151[] = {({ Value t34152 = X_18050->v; add(t34152, Value((num(add(a2_18169, Value(3.0))) * m3_18049))); }), Value((num(y_18051->v) - (62.0 * m3_18049)))}; invoke(t34150, NM(138), SITE(22054), t34151, uint32_t(2)); }); });
(void)({ const Value t34153 = c2_17093->v; ({ const Value t34154[] = {({ Value t34155 = X_18050->v; add(t34155, Value((num(add(a2_18169, Value((truthy(up6_18170) ? 20.0 : 40.0)))) * m3_18049))); }), Value((num(y_18051->v) - ((truthy(up6_18170) ? 72.0 : 42.0) * m3_18049)))}; invoke(t34153, NM(138), SITE(22055), t34154, uint32_t(2)); }); });
(void)({ const Value t34156 = c2_17093->v; invoke(t34156, NM(136), SITE(22056), nullptr, uint32_t(0)); });
(void)f1969(add(a2_18169, Value(3.0)), Value(63.0), Value(0.8), L2_17146, m3_18049, haze2_18053, c2_17093, X_18050, y_18051);
}
}
(void)({ Value t34158 = c2_17093->v; ({ const Value t34157 = f1966(Value(0.85), undefined, L2_17146, r_18052, win3_17166, haze2_18053, i_18048); set(t34158, NM(49), t34157, SITE(22057)); t34157; }); });
{ double e_18171 = 0.0;
for (; (e_18171 < 16.0); (e_18171 = (e_18171 + 1.0))) {
(void)({ const Value t34160 = c2_17093->v; ({ const Value t34161[] = {({ Value t34162 = X_18050->v; add(t34162, Value((((-150.0) + (e_18171 * 20.0)) * m3_18049))); }), Value(({ Value t34163 = y_18051->v; (num(t34163) - ((4.0 + (9.0 * num(f1963(Value(5.0), Value(e_18171), i_18048)))) * m3_18049)); })), Value(1.3), Value(1.2)}; invoke(t34160, NM(235), SITE(22058), t34161, uint32_t(4)); }); });
} }
break;
}
}
case 15: {
{
Value M0_18172 = listed({Value((num(X_18050->v) - (130.0 * m3_18049))), Value((num(y_18051->v) - (20.0 * m3_18049)))}); double gy_18173 = ({ Value t34166 = ({ const Value t34164 = land_17111->v; ({ const Value t34165[] = {add(get(i_18048, NM(81), SITE(22059)), Value(190.0)), get(i_18048, NM(74), SITE(22060))}; invoke(t34164, NM(6), SITE(22061), t34165, uint32_t(2)); }); }); f2095(t34166, get(i_18048, NM(74), SITE(22062)), yh_17122, H0_17119, f3_17114, dz_17106); }); Value M1_18174 = listed({add(X_18050->v, Value((190.0 * m3_18049))), Value(Jmin((gy_18173 - (46.0 * m3_18049)), (num(y_18051->v) - (60.0 * m3_18049))))}); Value M22_18175 = listed({add(X_18050->v, Value((520.0 * m3_18049))), Value((num(element(M1_18174, 1.0)) - (250.0 * m3_18049)))}); Value ga0_18177 = get(c2_17093->v, NM(151), SITE(22063));
(void)({ const Value t34167 = c2_17093->v; invoke(t34167, NM(132), SITE(22064), nullptr, uint32_t(0)); });
for (Walk t34168(listed({Value((-3.4)), Value(3.4)})); t34168.next();) { Value e_18184 = t34168.now();
{
(void)({ const Value t34169 = c2_17093->v; ({ const Value t34170[] = {({ Value t34171 = element(M1_18174, 0.0); add(t34171, Value((num(e_18184) * m3_18049))); }), Value((gy_18173 + (2.0 * m3_18049)))}; invoke(t34169, NM(139), SITE(22065), t34170, uint32_t(2)); }); });
(void)({ const Value t34172 = c2_17093->v; ({ const Value t34173[] = {add(element(M1_18174, 0.0), Value(((Jsign(num(e_18184)) * 0.9) * m3_18049))), Value((num(element(M1_18174, 1.0)) - (2.0 * m3_18049)))}; invoke(t34172, NM(138), SITE(22066), t34173, uint32_t(2)); }); });
}
}
{ double e_18185 = 0.0;
for (; (e_18185 < 5.0); (e_18185 = (e_18185 + 1.0))) {
{
double k0_18188 = (e_18185 / 5.0); double k1_18189 = ((e_18185 + 1.0) / 5.0);
(void)({ const Value t34175 = c2_17093->v; ({ const Value t34176[] = {Value(({ Value t34177 = element(M1_18174, 0.0); (num(t34177) - f1973(k0_18188, m3_18049)); })), Value(f1974(k0_18188, gy_18173, M1_18174))}; invoke(t34175, NM(139), SITE(22067), t34176, uint32_t(2)); }); });
(void)({ const Value t34178 = c2_17093->v; ({ const Value t34179[] = {({ Value t34180 = element(M1_18174, 0.0); add(t34180, Value(f1973(k1_18189, m3_18049))); }), Value(f1974(k1_18189, gy_18173, M1_18174))}; invoke(t34178, NM(138), SITE(22068), t34179, uint32_t(2)); }); });
(void)({ const Value t34181 = c2_17093->v; ({ const Value t34182[] = {({ Value t34183 = element(M1_18174, 0.0); add(t34183, Value(f1973(k0_18188, m3_18049))); }), Value(f1974(k0_18188, gy_18173, M1_18174))}; invoke(t34181, NM(139), SITE(22069), t34182, uint32_t(2)); }); });
(void)({ const Value t34184 = c2_17093->v; ({ const Value t34185[] = {Value(({ Value t34186 = element(M1_18174, 0.0); (num(t34186) - f1973(k1_18189, m3_18049)); })), Value(f1974(k1_18189, gy_18173, M1_18174))}; invoke(t34184, NM(138), SITE(22070), t34185, uint32_t(2)); }); });
}
} }
(void)({ const Value t34187 = c2_17093->v; ({ const Value t34188[] = {Value((num(element(M1_18174, 0.0)) - (4.0 * m3_18049))), element(M1_18174, 1.0)}; invoke(t34187, NM(139), SITE(22071), t34188, uint32_t(2)); }); });
(void)({ const Value t34189 = c2_17093->v; ({ const Value t34190[] = {add(element(M1_18174, 0.0), Value((4.0 * m3_18049))), element(M1_18174, 1.0)}; invoke(t34189, NM(138), SITE(22072), t34190, uint32_t(2)); }); });
(void)({ const Value t34191 = c2_17093->v; invoke(t34191, NM(136), SITE(22073), nullptr, uint32_t(0)); });
(void)({ const Value t34192 = c2_17093->v; invoke(t34192, NM(132), SITE(22074), nullptr, uint32_t(0)); });
{ double e_18192 = 0.0;
for (; (e_18192 <= 10.0); (e_18192 = (e_18192 + 1.0))) {
(void)({ const Value t34194 = c2_17093->v; ({ Arr* t34195 = array(1); spread(t34195, f1972(M0_18172, M1_18174, 12.0, (e_18192 / 10.0), m3_18049)); const Value t34195r = invoke(t34194, NM(138), SITE(22075), t34195->a, uint32_t(t34195->n)); keep(t34195); t34195r; }); });
} }
(void)({ const Value t34196 = c2_17093->v; invoke(t34196, NM(136), SITE(22076), nullptr, uint32_t(0)); });
{ double e_18193 = 0.0;
for (; (e_18193 < 12.0); (e_18193 = (e_18193 + 1.0))) {
{
(void)({ Value t34199 = c2_17093->v; ({ const double t34198 = (num(ga0_18177) * (1.0 - ((e_18193 + 0.5) / 12.0))); set(t34199, NM(151), Value(t34198), SITE(22077)); t34198; }); });
(void)({ const Value t34200 = c2_17093->v; invoke(t34200, NM(132), SITE(22078), nullptr, uint32_t(0)); });
(void)({ const Value t34201 = c2_17093->v; ({ Arr* t34202 = array(1); spread(t34202, f1972(M1_18174, M22_18175, 20.0, (e_18193 / 12.0), m3_18049)); const Value t34202r = invoke(t34201, NM(139), SITE(22079), t34202->a, uint32_t(t34202->n)); keep(t34202); t34202r; }); });
(void)({ const Value t34203 = c2_17093->v; ({ Arr* t34204 = array(1); spread(t34204, f1972(M1_18174, M22_18175, 20.0, ((e_18193 + 1.0) / 12.0), m3_18049)); const Value t34204r = invoke(t34203, NM(138), SITE(22080), t34204->a, uint32_t(t34204->n)); keep(t34204); t34204r; }); });
(void)({ const Value t34205 = c2_17093->v; invoke(t34205, NM(136), SITE(22081), nullptr, uint32_t(0)); });
}
} }
for (Walk t34206(listed({Value(0.0), Value(0.5)})); t34206.next();) { Value p_18194 = t34206.now();
{
double u_18195 = std::fabs(((Jmod(num(add(Value((num(time_17108->v) / 240.0)), p_18194)), 1.0) * 2.0) - 1.0)); const Value t34207 = listOf(((u_18195 < 0.5) ? f1972(M0_18172, M1_18174, 12.0, (u_18195 * 2.0), m3_18049) : f1972(M1_18174, M22_18175, 20.0, ((u_18195 * 2.0) - 1.0), m3_18049))); Value gx_18196 = element(t34207, 0.0); Value g1_18197 = element(t34207, 1.0);
(void)({ Value t34210 = c2_17093->v; ({ const double t34209 = (num(ga0_18177) * (1.0 - num(({ const Value t34208[] = {Value(u_18195), Value(0.5), Value(0.9)}; call(G.ease_28, undefined, t34208, uint32_t(3)); })))); set(t34210, NM(151), Value(t34209), SITE(22082)); t34209; }); });
if (less(get(c2_17093->v, NM(151), SITE(22083)), Value(0.03), 0)) {
continue;
}
(void)({ const Value t34211 = col_18056; set(c2_17093->v, NM(49), t34211, SITE(22084)); t34211; });
(void)({ const Value t34212 = c2_17093->v; invoke(t34212, NM(132), SITE(22085), nullptr, uint32_t(0)); });
(void)({ const Value t34213 = c2_17093->v; ({ const Value t34214[] = {gx_18196, g1_18197}; invoke(t34213, NM(139), SITE(22086), t34214, uint32_t(2)); }); });
(void)({ const Value t34215 = c2_17093->v; ({ const Value t34216[] = {gx_18196, add(g1_18197, Value(4.0))}; invoke(t34215, NM(138), SITE(22087), t34216, uint32_t(2)); }); });
(void)({ const Value t34217 = c2_17093->v; ({ const Value t34218[] = {Value((num(gx_18196) - 3.0)), add(g1_18197, Value(4.0)), Value(6.0), Value(4.0)}; invoke(t34217, NM(227), SITE(22088), t34218, uint32_t(4)); }); });
(void)f1968(c2_17093);
(void)({ Value t34220 = c2_17093->v; ({ const Value t34219 = f1966(Value(0.9), undefined, L2_17146, r_18052, win3_17166, haze2_18053, i_18048); set(t34220, NM(49), t34219, SITE(22089)); t34219; }); });
(void)({ const Value t34221 = c2_17093->v; ({ const Value t34222[] = {Value((num(gx_18196) - 2.0)), add(g1_18197, Value(5.0)), Value(4.0), Value(1.4)}; invoke(t34221, NM(235), SITE(22090), t34222, uint32_t(4)); }); });
}
}
(void)({ const Value t34223 = ga0_18177; set(c2_17093->v, NM(151), t34223, SITE(22091)); t34223; });
{
double yb_18198 = (({ double t34227 = ({ Value t34226 = ({ const Value t34224 = land_17111->v; ({ const Value t34225[] = {Value((num(get(i_18048, NM(81), SITE(22092))) - 131.0)), get(i_18048, NM(74), SITE(22093))}; invoke(t34224, NM(6), SITE(22094), t34225, uint32_t(2)); }); }); f2095(t34226, get(i_18048, NM(74), SITE(22095)), yh_17122, H0_17119, f3_17114, dz_17106); }); (t34227 - num(y_18051->v)); }) + 2.0);
(void)({ const Value t34228 = c2_17093->v; invoke(t34228, NM(132), SITE(22096), nullptr, uint32_t(0)); });
(void)({ Value t34230 = c2_17093->v; ({ const Value t34229 = f1964(listed({Value(170.0), Value(164.0), Value(152.0)}), undefined, tone3_17186, i_18048, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117); set(t34230, NM(49), t34229, SITE(22097)); t34229; }); });
(void)f1967(Value((-142.0)), Value(((-yb_18198) / m3_18049)), Value(24.0), Value((17.0 + (yb_18198 / m3_18049))), c2_17093, X_18050, m3_18049, y_18051);
(void)f1968(c2_17093);
(void)({ const Value t34231 = c2_17093->v; invoke(t34231, NM(132), SITE(22098), nullptr, uint32_t(0)); });
(void)({ const Value t34232 = c2_17093->v; ({ const Value t34233[] = {Value((num(X_18050->v) - (145.0 * m3_18049))), Value((num(y_18051->v) - (17.0 * m3_18049)))}; invoke(t34232, NM(139), SITE(22099), t34233, uint32_t(2)); }); });
(void)({ const Value t34234 = c2_17093->v; ({ const Value t34235[] = {Value((num(X_18050->v) - (139.0 * m3_18049))), Value((num(y_18051->v) - (24.0 * m3_18049)))}; invoke(t34234, NM(138), SITE(22100), t34235, uint32_t(2)); }); });
(void)({ const Value t34236 = c2_17093->v; ({ const Value t34237[] = {Value((num(X_18050->v) - (115.0 * m3_18049))), Value((num(y_18051->v) - (21.0 * m3_18049)))}; invoke(t34236, NM(138), SITE(22101), t34237, uint32_t(2)); }); });
(void)({ const Value t34238 = c2_17093->v; ({ const Value t34239[] = {Value((num(X_18050->v) - (115.0 * m3_18049))), Value((num(y_18051->v) - (17.0 * m3_18049)))}; invoke(t34238, NM(138), SITE(22102), t34239, uint32_t(2)); }); });
(void)({ Value t34241 = c2_17093->v; ({ const Value t34240 = f1964(get(G.MAT_1390, NM(1399), SITE(22103)), undefined, tone3_17186, i_18048, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117); set(t34241, NM(49), t34240, SITE(22104)); t34240; }); });
(void)f1968(c2_17093);
(void)({ Value t34243 = c2_17093->v; ({ const Value t34242 = f1966(Value(0.8), undefined, L2_17146, r_18052, win3_17166, haze2_18053, i_18048); set(t34243, NM(49), t34242, SITE(22105)); t34242; }); });
{ double e_18199 = 0.0;
for (; (e_18199 < 4.0); (e_18199 = (e_18199 + 1.0))) {
(void)({ const Value t34245 = c2_17093->v; ({ const Value t34246[] = {Value(({ Value t34247 = X_18050->v; (num(t34247) - ((138.0 - (e_18199 * 5.0)) * m3_18049)); })), Value((num(y_18051->v) - (8.0 * m3_18049))), Value((2.6 * m3_18049)), Value((2.4 * m3_18049))}; invoke(t34245, NM(235), SITE(22106), t34246, uint32_t(4)); }); });
} }
}
break;
}
}
case 16: {
{
double W6_18200 = (260.0 + (420.0 * num(f1963(Value(1.0), undefined, i_18048)))); double T5_18201 = ({ double t34248 = (150.0 + (130.0 * num(f1963(Value(2.0), undefined, i_18048)))); (t34248 * (less(f1963(Value(3.0), undefined, i_18048), Value(0.5), 0) ? 1.0 : 0.8)); }); Value l_18202 = listed({listed({Value((-1.5)), Value((-0.05))}), listed({Value((-1.0)), Value(0.3)}), listed({Value((-0.86)), Value(0.42)}), listed({Value((-0.8)), Value(0.92)}), listed({Value((-0.55)), Value(1.0)}), listed({Value((-0.1)), Value(0.97)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.62), Value(0.96)}), listed({Value(0.7), Value(0.62)}), listed({Value(0.8), Value(0.55)}), listed({Value(0.86), Value(0.36)}), listed({Value(1.1), Value(0.22)}), listed({Value(1.6), Value((-0.05))})});
(void)({ const Value t34249 = c2_17093->v; invoke(t34249, NM(132), SITE(22107), nullptr, uint32_t(0)); });
(void)({ const Value t34250 = l_18202; ({ const Value t34251[] = {Value(function(w1975, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17093), 0), Value(reinterpret_cast<uint64_t>(X_18050), 0), Value(W6_18200), Value(m3_18049), Value(reinterpret_cast<uint64_t>(y_18051), 0), Value(T5_18201)}, 2))}; invoke(t34250, NM(12), SITE(22108), t34251, uint32_t(1)); }); });
(void)f1968(c2_17093);
(void)({ const Value t34252 = c2_17093->v; invoke(t34252, NM(54), SITE(22109), nullptr, uint32_t(0)); });
(void)({ const double t34253 = 0.4; set(c2_17093->v, NM(151), Value(t34253), SITE(22110)); t34253; });
(void)({ const Value t34254 = c2_17093->v; invoke(t34254, NM(132), SITE(22111), nullptr, uint32_t(0)); });
(void)({ const Value t34255 = c2_17093->v; ({ const Value t34256[] = {Value((num(X_18050->v) - (((0.8 * W6_18200) * 0.5) * m3_18049))), Value((num(y_18051->v) - ((0.8 * T5_18201) * m3_18049)))}; invoke(t34255, NM(139), SITE(22112), t34256, uint32_t(2)); }); });
(void)({ const Value t34257 = c2_17093->v; ({ const Value t34258[] = {add(X_18050->v, Value((((0.66 * W6_18200) * 0.5) * m3_18049))), Value((num(y_18051->v) - ((0.79 * T5_18201) * m3_18049)))}; invoke(t34257, NM(138), SITE(22113), t34258, uint32_t(2)); }); });
{ double e_18206 = 0.0;
for (; (e_18206 < 7.0); (e_18206 = (e_18206 + 1.0))) {
{
double a2_18207 = ((-0.7) + (1.3 * num(f1963(Value(5.0), Value(e_18206), i_18048))));
(void)({ const Value t34260 = c2_17093->v; ({ const Value t34261[] = {add(X_18050->v, Value((((a2_18207 * W6_18200) * 0.5) * m3_18049))), Value((num(y_18051->v) - ((0.78 * T5_18201) * m3_18049)))}; invoke(t34260, NM(139), SITE(22114), t34261, uint32_t(2)); }); });
(void)({ const Value t34262 = c2_17093->v; ({ const Value t34263[] = {add(X_18050->v, Value((((a2_18207 * W6_18200) * 0.5) * m3_18049))), Value(({ Value t34264 = y_18051->v; (num(t34264) - (((0.45 + (0.15 * num(f1963(Value(6.0), Value(e_18206), i_18048)))) * T5_18201) * m3_18049)); }))}; invoke(t34262, NM(138), SITE(22115), t34263, uint32_t(2)); }); });
}
} }
(void)({ const Value t34265 = c2_17093->v; invoke(t34265, NM(136), SITE(22116), nullptr, uint32_t(0)); });
(void)({ const Value t34266 = c2_17093->v; invoke(t34266, NM(61), SITE(22117), nullptr, uint32_t(0)); });
break;
}
}
case 17: {
{
{ double j_18208 = 0.0;
for (; (j_18208 < 4.0); (j_18208 = (j_18208 + 1.0))) {
{
double a2_18209 = ((j_18208 - 1.5) * 70.0); double R3_18210 = (12.5 * m3_18049);
(void)({ const Value t34268 = c2_17093->v; invoke(t34268, NM(132), SITE(22118), nullptr, uint32_t(0)); });
(void)({ const Value t34269 = c2_17093->v; ({ const Value t34270[] = {add(X_18050->v, Value(((a2_18209 - 5.0) * m3_18049))), add(y_18051->v, Value(2.0))}; invoke(t34269, NM(139), SITE(22119), t34270, uint32_t(2)); }); });
(void)({ const Value t34271 = c2_17093->v; ({ const Value t34272[] = {add(X_18050->v, Value((a2_18209 * m3_18049))), Value((num(y_18051->v) - (13.0 * m3_18049)))}; invoke(t34271, NM(138), SITE(22120), t34272, uint32_t(2)); }); });
(void)({ const Value t34273 = c2_17093->v; ({ const Value t34274[] = {add(X_18050->v, Value(((a2_18209 + 5.0) * m3_18049))), add(y_18051->v, Value(2.0))}; invoke(t34273, NM(138), SITE(22121), t34274, uint32_t(2)); }); });
(void)({ const Value t34275 = c2_17093->v; invoke(t34275, NM(136), SITE(22122), nullptr, uint32_t(0)); });
(void)({ const Value t34276 = c2_17093->v; invoke(t34276, NM(132), SITE(22123), nullptr, uint32_t(0)); });
(void)({ const Value t34277 = c2_17093->v; ({ const Value t34278[] = {add(X_18050->v, Value((a2_18209 * m3_18049))), Value((num(y_18051->v) - (17.0 * m3_18049))), Value(R3_18210), Value((R3_18210 * 0.42)), Value((-0.75)), Value(0.0), Value(M_PI)}; invoke(t34277, NM(133), SITE(22124), t34278, uint32_t(7)); }); });
(void)({ const Value t34279 = c2_17093->v; invoke(t34279, NM(137), SITE(22125), nullptr, uint32_t(0)); });
(void)f1968(c2_17093);
(void)({ const Value t34280 = c2_17093->v; invoke(t34280, NM(132), SITE(22126), nullptr, uint32_t(0)); });
(void)({ const Value t34281 = c2_17093->v; ({ const Value t34282[] = {add(X_18050->v, Value((a2_18209 * m3_18049))), Value((num(y_18051->v) - (17.0 * m3_18049)))}; invoke(t34281, NM(139), SITE(22127), t34282, uint32_t(2)); }); });
(void)({ const Value t34283 = c2_17093->v; ({ const Value t34284[] = {add(X_18050->v, Value(((a2_18209 - 7.0) * m3_18049))), Value((num(y_18051->v) - (25.0 * m3_18049)))}; invoke(t34283, NM(138), SITE(22128), t34284, uint32_t(2)); }); });
(void)({ const Value t34285 = c2_17093->v; invoke(t34285, NM(136), SITE(22129), nullptr, uint32_t(0)); });
}
} }
(void)f1969(Value((-105.0)), Value(30.0), undefined, L2_17146, m3_18049, haze2_18053, c2_17093, X_18050, y_18051);
break;
}
}
case 18: {
break;
}
case 19: {
(void)({ Value t34287; t34287 = ({ const Value t34288 = get(get(world_17095, NM(62), SITE(22130)), NM(1326), SITE(22131)); if (t34288.none()) goto L34286; const Value t34289 = element(t34288, get(i_18048, NM(140), SITE(22132))); if (t34289.none()) goto L34286; ({ const Value t34290[] = {f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193), i_18048, made(SHAPE(373), {X_18050->v, y_18051->v, Value(m3_18049), r_18052, Value(haze2_18053), mat5_18054, line9_18058, soil_18057, lit6_18059, done2_18062, red_18064, box__18061, Value(blink2_18063)})}; call(t34289, t34288, t34290, uint32_t(3)); }); }); L34286: t34287; });
}
} }
return undefined;
}
// h5 52162
Value f1992(double n3_18335, Value world_17095, Value i_18328) { Globals& G = *now_; 
return ({ const Value t34726[] = {get(world_17095, NM(72), SITE(22378)), Value((975.0 + n3_18335)), i_18328}; call(G.hash_29, undefined, t34726, uint32_t(3)); });
}
// zf 52601
Value f2021(Value X_18513, Value world_17095) { Globals& G = *now_; 
Value q2_18514 = ({ const Value t35215 = world_17095; ({ const Value t35216[] = {X_18513}; invoke(t35215, NM(87), SITE(22672), t35216, uint32_t(1)); }); });
return ({ Value t35219 = ({ const Value t35217[] = {q2_18514}; call(G.farOf_43, undefined, t35217, uint32_t(1)); }); add(t35219, ({ const Value t35218[] = {q2_18514, Value((-1.0))}; call(G.railOff_797, undefined, t35218, uint32_t(2)); })); });
}
Value w2021(const Call& c) { (void)c; const Value world_17095 = c.fn->held_()[0]; return Value(f2021(c[0], world_17095)); }
// up6 52719
double f2038(double X_18619, Value a2_18599, Value b_18600, Value world_17095) { Globals& G = *now_; 
return ({ double t35543 = (8.0 + (({ double t35541 = (X_18619 - num(a2_18599)); Jmin(t35541, (num(b_18600) - X_18619)); }) * 1.15)); (t35543 + (2.2 * num(({ const Value t35542[] = {get(world_17095, NM(72), SITE(22828)), Value(670.0), Value((X_18619 / 9.0))}; call(G.noise_30, undefined, t35542, uint32_t(3)); })))); });
}
// shadow3 53066
Value f2060(Value x_18772, double y_18773, double W6_18774, Value z_18775, Value dir_18776, Box* f3_17114, Box* dz_17106, Value world_17095, Box* L2_17146, Box* bore_17153, Box* SOFT7_17149, Box* onGround_17152, Box* s2_17116, Box* carX_17120, Box* PX_17125, Box* PY_17126, Box* c2_17093, Box* yh_17122, Box* H0_17119) { Globals& G = *now_; if (missing(dir_18776)) dir_18776 = Value(1.0); 
double m3_18777 = (num(f3_17114->v) / num(add(z_18775, dz_17106->v))); double bareAir_18778 = (truthy(get(get(world_17095, NM(62), SITE(23087)), NM(1308), SITE(23088))) ? 1.0 : 0.0); double sun_18779 = ({ double t35969 = ({ Value t35967 = get(L2_17146->v, NM(246), SITE(23089)); (num(t35967) * (1.0 - num(bore_17153->v))); }); (t35969 * (truthy(bareAir_18778) ? 0.8 : ({ double t35968 = (0.3 + (0.1 * num(get(L2_17146->v, NM(222), SITE(23090))))); (t35968 * (1.0 - (0.3 * num(get(L2_17146->v, NM(1288), SITE(23091)))))); }))); });
if ((sun_18779 > 0.01)) {
{
Value D__18780 = ({ const Value t35970 = f60(get(L2_17146->v, NM(1004), SITE(23092)), Value(6.0)); set(G.drawRoad_5452, NM(1425), t35970, SITE(23093)); t35970; }); double high4_18781 = (((W6_18774 / m3_18777) > 7.0) ? 3.4 : 1.3); double half5_18782 = (num(get(SOFT7_17149->v, NM(160), SITE(23094))) * 0.5); Value cells3_18783 = ({ const Value t35971[] = {Value(({ double t35974 = (truthy(get(get(world_17095, NM(62), SITE(23095)), NM(1308), SITE(23096))) ? 1.0 : 4.0); Jmax(t35974, (num(({ Value t35973 = get(SOFT7_17149->v, NM(161), SITE(23097)); add(t35973, Value(({ double t35972 = (num(get(SOFT7_17149->v, NM(160), SITE(23098))) * high4_18781); (t35972 * Jhypot(1.0, num(get(D__18780, NM(156), SITE(23099))))); }))); })) * m3_18777)); }))}; call(G.rings_239, undefined, t35971, uint32_t(1)); });
for (Walk t35975(cells3_18783); t35975.next();) { Value e_18784 = t35975.now();
{
Value p_18785 = f66(({ const Value t35979 = ({ Value t35976 = add(s2_17116->v, Value(((num(x_18772) - num(carX_17120->v)) / m3_18777))); double t35977 = (7.0 - num(dz_17106->v)); double t35978 = (num(e_18784) * half5_18782); f70(D__18780, onGround_17152->v, t35976, z_18775, (W6_18774 / m3_18777), dir_18776, t35977, t35978, (num(e_18784) * num(get(SOFT7_17149->v, NM(161), SITE(23100))))); }); ({ const Value t35980[] = {Value(function(w2061, "", 1, {Value(reinterpret_cast<uint64_t>(PX_17125), 0), Value(reinterpret_cast<uint64_t>(PY_17126), 0), Value(reinterpret_cast<uint64_t>(carX_17120), 0), Value(reinterpret_cast<uint64_t>(s2_17116), 0), Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(reinterpret_cast<uint64_t>(dz_17106), 0), Value(reinterpret_cast<uint64_t>(yh_17122), 0), Value(reinterpret_cast<uint64_t>(H0_17119), 0)}, 2))}; invoke(t35979, NM(41), SITE(23101), t35980, uint32_t(1)); }); })); double dy_18786 = (num(({ const Value t35981 = p_18785; ({ const Value t35982[] = {Value(function(w2062, "", 2, {}, 2)), Value(y_18773)}; invoke(t35981, NM(473), SITE(23102), t35982, uint32_t(2)); }); })) - y_18773); Value A4_18787 = ({ const Value t35983[] = {Value(({ double t35987 = (sun_18779 * num(({ const Value t35984[] = {Value(0.6), Value(1.0), Value(({ Value t35986 = get(D__18780, NM(156), SITE(23103)); (num(t35986) / num(({ const Value t35985 = get(get(L2_17146->v, NM(1004), SITE(23104)), NM(11), SITE(23105)); truthy(t35985) ? t35985 : Value(1.0); }))); }))}; call(G.mix_26, undefined, t35984, uint32_t(3)); }))); (t35987 * num(get(SOFT7_17149->v, NM(162), SITE(23106)))); })), lengthOf(cells3_18783, SITE(23107))}; call(G.each_240, undefined, t35983, uint32_t(2)); }); Value long3_18788 = ({ const Value t35988[] = {Value(dy_18786), Value(4.0), Value(22.0)}; call(G.ease_28, undefined, t35988, uint32_t(3)); }); Value col_18789 = ({ const Value t35989[] = {G.BLACK6_1389, get(L2_17146->v, NM(62), SITE(23108)), Value((0.35 * num(long3_18788)))}; call(G.mixc_1313, undefined, t35989, uint32_t(3)); });
if (less(long3_18788, Value(0.0), 1)) {
{
Value g_18793 = ({ const Value t35990 = c2_17093->v; ({ const Value t35991[] = {Value(0.0), Value(y_18773), Value(0.0), Value((y_18773 + dy_18786))}; invoke(t35990, NM(225), SITE(23109), t35991, uint32_t(4)); }); });
(void)({ const Value t35992 = g_18793; ({ const Value t35993[] = {Value(0.0), ({ const Value t35994[] = {col_18789, A4_18787}; call(G.css_1312, undefined, t35994, uint32_t(2)); })}; invoke(t35992, NM(226), SITE(23110), t35993, uint32_t(2)); }); });
(void)({ const Value t35995 = g_18793; ({ const Value t35996[] = {Value(0.55), ({ const Value t35997[] = {col_18789, Value((num(A4_18787) * (1.0 - (0.35 * num(long3_18788)))))}; call(G.css_1312, undefined, t35997, uint32_t(2)); })}; invoke(t35995, NM(226), SITE(23111), t35996, uint32_t(2)); }); });
(void)({ const Value t35998 = g_18793; ({ const Value t35999[] = {Value(1.0), ({ const Value t36000[] = {col_18789, Value((num(A4_18787) * (1.0 - (0.8 * num(long3_18788)))))}; call(G.css_1312, undefined, t36000, uint32_t(2)); })}; invoke(t35998, NM(226), SITE(23112), t35999, uint32_t(2)); }); });
(void)({ const Value t36001 = g_18793; set(c2_17093->v, NM(49), t36001, SITE(23113)); t36001; });
}
} else {
(void)({ Value t36004 = c2_17093->v; ({ const Value t36003 = ({ const Value t36002[] = {G.BLACK6_1389, A4_18787}; call(G.css_1312, undefined, t36002, uint32_t(2)); }); set(t36004, NM(49), t36003, SITE(23114)); t36003; }); });
}
(void)({ const Value t36005 = c2_17093->v; invoke(t36005, NM(132), SITE(23115), nullptr, uint32_t(0)); });
(void)({ const Value t36006 = p_18785; ({ const Value t36007[] = {Value(function(w2063, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17093), 0)}, 2))}; invoke(t36006, NM(12), SITE(23116), t36007, uint32_t(1)); }); });
(void)({ const Value t36008 = c2_17093->v; invoke(t36008, NM(137), SITE(23117), nullptr, uint32_t(0)); });
(void)({ const Value t36009 = c2_17093->v; invoke(t36009, NM(134), SITE(23118), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ Value t36013 = c2_17093->v; ({ const Value t36012 = ({ const Value t36010[] = {G.BLACK6_1389, ({ const Value t36011[] = {Value((0.3 + (0.16 * num(get(L2_17146->v, NM(222), SITE(23119)))))), Value(6.0)}; call(G.each_240, undefined, t36011, uint32_t(2)); })}; call(G.css_1312, undefined, t36010, uint32_t(2)); }); set(t36013, NM(49), t36012, SITE(23120)); t36012; }); });
{ double e_18796 = 0.0;
for (; (e_18796 < 6.0); (e_18796 = (e_18796 + 1.0))) {
{
double k2_18797 = ({ double t36015 = ((e_18796 - 2.5) / 2.5); (t36015 * (1.0 - ((0.85 * bareAir_18778) * num(get(L2_17146->v, NM(246), SITE(23121)))))); });
(void)({ const Value t36016 = c2_17093->v; invoke(t36016, NM(132), SITE(23122), nullptr, uint32_t(0)); });
(void)({ const Value t36017 = c2_17093->v; ({ const Value t36018[] = {add(x_18772, Value((W6_18774 * 0.02))), Value((y_18773 + 1.0)), Value((W6_18774 * (0.49 + (0.055 * k2_18797)))), Value(((Jmax(1.6, (m3_18777 * 0.2)) * (1.0 + (0.75 * k2_18797))) + 0.3)), Value(0.0), Value(0.0), Value(G.TAU30_1375)}; invoke(t36017, NM(133), SITE(23123), t36018, uint32_t(7)); }); });
(void)({ const Value t36019 = c2_17093->v; invoke(t36019, NM(134), SITE(23124), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 53182
Value w2078(const Call& c) { (void)c;   Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_18832 = c.fn->held_()[1]; Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value X_18868 = c[0]; 
return f2094(X_18868, z_18832, carX_17120, s2_17116, f3_17114, dz_17106);
}
// tone3 49886
Value f2114(Value z_19100, Value q2_19101, Box* ground4_17179, Box* L2_17146, Box* airy2_17184, Value st4_17096, Box* here3_17117) { Globals& G = *now_; if (missing(q2_19101)) q2_19101 = ground4_17179->v; 
return ({ const Value t36718[] = {q2_19101, get(L2_17146->v, NM(305), SITE(23530)), Value(f2113(z_19100, airy2_17184, L2_17146, st4_17096, here3_17117))}; call(G.mixc_1313, undefined, t36718, uint32_t(3)); });
}
Value w2114(const Call& c) { (void)c; Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value st4_17096 = c.fn->held_()[3]; Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f2114(c[0], c[1], ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117)); }
// function 49907
Value w2119(const Call& c) { (void)c;   Box* moves_19111 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_19115 = c.fn->held_()[1];  Value a2_19116 = restArgs(c, 0); 
(void)(moves_19111->v = Value(true));
return ({ Arr* t36737 = array(1); spread(t36737, a2_19116); const Value t36737r = call(q2_19115, undefined, t36737->a, uint32_t(t36737->n)); keep(t36737); t36737r; });
}
// function 55309
Value w2234(const Call& c) { (void)c;     Value q2_19744 = c[0]; 
return Value(equal(get(q2_19744, NM(9), SITE(24290)), TX(97)));
}
// at11 57074
Value f2279(double e_20036, Value Y_20024, Value K_20016, Value i0_20019, Value dx_20022, Value z_20018, Value n3_20017) { 
return ({ const Value t38324 = element(Y_20024, e_20036); !t38324.none() ? t38324 : ({ const Value t38320 = K_20016; ({ const Value t38321[] = {element(({ const Value t38322 = get(K_20016, NM(62), SITE(24654)); ({ const Value t38323[] = {Value((num(add(i0_20019, Value(e_20036))) * num(dx_20022))), z_20018, add(Value(700.0), n3_20017)}; invoke(t38322, NM(338), SITE(24655), t38323, uint32_t(3)); }); }), 0.0), z_20018}; invoke(t38320, NM(261), SITE(24656), t38321, uint32_t(2)); }); }); });
}
// function 57104
Value w2289(const Call& c) { (void)c;   const Value c2_20063 = c.fn->held_()[0]; const double d_20081 = num(c.fn->held_()[1]);  Value p_20082 = c[0]; Value i_20083 = c[1]; 
return ({ const Value t38410 = c2_20063; const Value t38411 = element(t38410, (truthy(i_20083) ? TX(87) : TX(88))); ({ const Value t38412[] = {element(p_20082, 0.0), Value((num(element(p_20082, 1.0)) - d_20081))}; call(t38411, t38410, t38412, uint32_t(2)); }); });
}
// function 57112
Value w2290(const Call& c) { (void)c;   const Value c2_20063 = c.fn->held_()[0];  Value p_20085 = c[0]; Value i_20086 = c[1]; 
return ({ const Value t38413 = c2_20063; const Value t38414 = element(t38413, (truthy(i_20086) ? TX(87) : TX(88))); ({ const Value t38415[] = {element(p_20085, 0.0), element(p_20085, 1.0)}; call(t38414, t38413, t38415, uint32_t(2)); }); });
}
// hut4 58712
Value f2336(Value K_20488, Value x_20489, Value y_20490, Value m3_20491, Value o_20492) { Globals& G = *now_; 
const Value t39185 = K_20488; needObject(t39185); Value c2_20493 = get(t39185, NM(99), SITE(25161)); Value css11_20494 = get(t39185, NM(188), SITE(25162)); Value mixc12_20495 = get(t39185, NM(189), SITE(25163)); Value L2_20496 = get(t39185, NM(190), SITE(25164)); Value R3_20498 = get(({ const Value t39186 = get(K_20488, NM(90), SITE(25165)); ({ const Value t39187[] = {get(o_20492, NM(76), SITE(25166)), Value(12.0)}; invoke(t39186, NM(6), SITE(25167), t39187, uint32_t(2)); }); }), NM(348), SITE(25168));
(void)({ const Value t39192 = ({ const Value t39188[] = {({ const Value t39189[] = {get(K_20488, NM(195), SITE(25169)), get(L2_20496, NM(238), SITE(25170)), ({ const Value t39190 = K_20488; ({ const Value t39191[] = {get(o_20492, NM(74), SITE(25171))}; invoke(t39190, NM(256), SITE(25172), t39191, uint32_t(1)); }); })}; call(mixc12_20495, undefined, t39189, uint32_t(3)); }), Value(0.5)}; call(css11_20494, undefined, t39188, uint32_t(2)); }); set(c2_20493, NM(131), t39192, SITE(25173)); t39192; });
(void)({ const double t39193 = 0.7; set(c2_20493, NM(135), Value(t39193), SITE(25174)); t39193; });
Value W6_20504 = undefined;
if ((equal(R3_20498, TX(1763)) || equal(R3_20498, TX(15)))) {
{
(void)(W6_20504 = Value((15.0 + (5.0 * num(f2337(2.0, K_20488, o_20492))))));
bool two6_20513 = less(f2337(3.0, K_20488, o_20492), Value(0.5), 0); double H5_20514 = (two6_20513 ? 5.8 : 3.0); Value wall4_20515 = ({ Value t39194 = listed({listed({Value(222.0), Value(200.0), Value(170.0)}), listed({Value(212.0), Value(184.0), Value(150.0)}), listed({Value(230.0), Value(214.0), Value(192.0)}), listed({Value(204.0), Value(172.0), Value(142.0)})}); element(t39194, double(i32((num(f2337(4.0, K_20488, o_20492)) * 4.0)) | i32(0.0))); }); Value tile_20516 = ({ Value t39195 = listed({listed({Value(172.0), Value(108.0), Value(82.0)}), listed({Value(156.0), Value(100.0), Value(80.0)}), listed({Value(148.0), Value(122.0), Value(102.0)})}); element(t39195, double(i32((num(f2337(5.0, K_20488, o_20492)) * 3.0)) | i32(0.0))); });
(void)({ Value t39196 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(H5_20514)}), listed({W6_20504, Value(H5_20514)}), listed({W6_20504, Value((-1.0))})}); f2342(t39196, f2338(wall4_20515, css11_20494, mixc12_20495, K_20488, o_20492, L2_20496), c2_20493, o_20492, x_20489, m3_20491, y_20490); });
(void)({ Value t39197 = listed({listed({Value((-0.7)), Value(H5_20514)}), listed({Value(2.4), Value((H5_20514 + 2.0))}), listed({Value((num(W6_20504) - 2.4)), Value((H5_20514 + 2.0))}), listed({add(W6_20504, Value(0.7)), Value(H5_20514)})}); f2342(t39197, f2339(tile_20516, K_20488, css11_20494, mixc12_20495, o_20492, L2_20496), c2_20493, o_20492, x_20489, m3_20491, y_20490); });
if (two6_20513) {
{
(void)({ Value t39198 = listed({listed({W6_20504, Value((-1.0))}), listed({W6_20504, Value(2.8)}), listed({add(W6_20504, Value(6.0)), Value(2.8)}), listed({add(W6_20504, Value(6.0)), Value((-1.0))})}); f2342(t39198, f2338(wall4_20515, css11_20494, mixc12_20495, K_20488, o_20492, L2_20496), c2_20493, o_20492, x_20489, m3_20491, y_20490); });
(void)({ Value t39199 = listed({listed({W6_20504, Value(2.8)}), listed({W6_20504, Value(4.2)}), listed({add(W6_20504, Value(5.0)), Value(4.2)}), listed({add(W6_20504, Value(6.6)), Value(2.8)})}); f2342(t39199, f2339(tile_20516, K_20488, css11_20494, mixc12_20495, o_20492, L2_20496), c2_20493, o_20492, x_20489, m3_20491, y_20490); });
}
}
(void)({ Value t39200 = listed({listed({Value((-3.0)), Value((-1.0))}), listed({Value((-3.0)), Value(1.2)}), listed({add(W6_20504, Value(9.0)), Value(1.2)}), listed({add(W6_20504, Value(9.0)), Value((-1.0))})}); f2342(t39200, f2338(listed({Value(188.0), Value(164.0), Value(136.0)}), css11_20494, mixc12_20495, K_20488, o_20492, L2_20496), c2_20493, o_20492, x_20489, m3_20491, y_20490); });
}
} else {
if ((equal(R3_20498, TX(1764)) || equal(R3_20498, TX(1765)))) {
{
(void)(W6_20504 = Value((9.0 + (4.0 * num(f2337(2.0, K_20488, o_20492))))));
Value log_20517 = ({ Value t39201 = listed({listed({Value(128.0), Value(88.0), Value(60.0)}), listed({Value(108.0), Value(78.0), Value(58.0)}), listed({Value(146.0), Value(106.0), Value(74.0)})}); element(t39201, double(i32((num(f2337(3.0, K_20488, o_20492)) * 3.0)) | i32(0.0))); });
(void)({ Value t39202 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(3.0)}), listed({Value((num(W6_20504) / 2.0)), Value((3.0 + (num(W6_20504) * 0.42)))}), listed({W6_20504, Value(3.0)}), listed({W6_20504, Value((-1.0))})}); f2342(t39202, f2338(log_20517, css11_20494, mixc12_20495, K_20488, o_20492, L2_20496), c2_20493, o_20492, x_20489, m3_20491, y_20490); });
(void)({ Value t39203 = listed({listed({Value((-1.0)), Value(2.4)}), listed({Value((num(W6_20504) / 2.0)), Value((3.9 + (num(W6_20504) * 0.42)))}), listed({add(W6_20504, Value(1.0)), Value(2.4)}), listed({Value((num(W6_20504) / 2.0)), Value((3.0 + (num(W6_20504) * 0.42)))})}); f2342(t39203, f2339(listed({Value(92.0), Value(104.0), Value(92.0)}), K_20488, css11_20494, mixc12_20495, o_20492, L2_20496), c2_20493, o_20492, x_20489, m3_20491, y_20490); });
(void)({ Value t39204 = listed({listed({Value((num(W6_20504) * 0.68)), Value(4.0)}), listed({Value((num(W6_20504) * 0.68)), Value((4.6 + (num(W6_20504) * 0.34)))}), listed({Value((num(W6_20504) * 0.8)), Value((4.6 + (num(W6_20504) * 0.34)))}), listed({Value((num(W6_20504) * 0.8)), Value(4.0)})}); f2342(t39204, f2338(listed({Value(140.0), Value(134.0), Value(126.0)}), css11_20494, mixc12_20495, K_20488, o_20492, L2_20496), c2_20493, o_20492, x_20489, m3_20491, y_20490); });
}
} else {
if (equal(R3_20498, TX(1766))) {
{
(void)(W6_20504 = Value((12.0 + (3.0 * num(f2337(2.0, K_20488, o_20492))))));
(void)({ Value t39206 = listed({listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(3.4)}), listed({W6_20504, Value(3.4)}), listed({W6_20504, Value((-0.6))})}); f2342(t39206, f2338(({ Value t39205 = listed({listed({Value(226.0), Value(220.0), Value(204.0)}), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(168.0), Value(176.0), Value(170.0)})}); element(t39205, double(i32((num(f2337(3.0, K_20488, o_20492)) * 3.0)) | i32(0.0))); }), css11_20494, mixc12_20495, K_20488, o_20492, L2_20496), c2_20493, o_20492, x_20489, m3_20491, y_20490); });
(void)({ Value t39208 = listed({listed({Value((-0.6)), Value(3.3)}), listed({Value(2.0), Value(6.0)}), listed({Value((num(W6_20504) - 2.0)), Value(6.0)}), listed({add(W6_20504, Value(0.6)), Value(3.3)})}); f2342(t39208, f2339(({ Value t39207 = listed({listed({Value(132.0), Value(92.0), Value(76.0)}), listed({Value(96.0), Value(112.0), Value(104.0)}), listed({Value(128.0), Value(122.0), Value(114.0)})}); element(t39207, double(i32((num(f2337(4.0, K_20488, o_20492)) * 3.0)) | i32(0.0))); }), K_20488, css11_20494, mixc12_20495, o_20492, L2_20496), c2_20493, o_20492, x_20489, m3_20491, y_20490); });
if (less(f2337(5.0, K_20488, o_20492), Value(0.7), 0)) {
{
(void)({ Value t39209 = listed({listed({add(W6_20504, Value(5.0)), Value((-0.6))}), listed({add(W6_20504, Value(5.0)), Value(5.0)}), listed({add(W6_20504, Value(11.0)), Value(8.6)}), listed({add(W6_20504, Value(17.0)), Value(5.0)}), listed({add(W6_20504, Value(17.0)), Value((-0.6))})}); f2342(t39209, f2338((less(f2337(6.0, K_20488, o_20492), Value(0.5), 0) ? listed({Value(158.0), Value(74.0), Value(58.0)}) : listed({Value(176.0), Value(172.0), Value(160.0)})), css11_20494, mixc12_20495, K_20488, o_20492, L2_20496), c2_20493, o_20492, x_20489, m3_20491, y_20490); });
(void)({ Value t39210 = listed({listed({add(W6_20504, Value(4.4)), Value(4.7)}), listed({add(W6_20504, Value(11.0)), Value(9.2)}), listed({add(W6_20504, Value(17.6)), Value(4.7)}), listed({add(W6_20504, Value(11.0)), Value(8.4)})}); f2342(t39210, f2339(listed({Value(150.0), Value(146.0), Value(138.0)}), K_20488, css11_20494, mixc12_20495, o_20492, L2_20496), c2_20493, o_20492, x_20489, m3_20491, y_20490); });
}
}
}
} else {
if (equal(R3_20498, TX(1767))) {
{
(void)(W6_20504 = Value((7.0 + (3.0 * num(f2337(2.0, K_20488, o_20492))))));
Value wall4_20518 = ({ Value t39211 = listed({listed({Value(206.0), Value(188.0), Value(160.0)}), listed({Value(150.0), Value(104.0), Value(84.0)}), listed({Value(142.0), Value(158.0), Value(148.0)}), listed({Value(198.0), Value(166.0), Value(112.0)})}); element(t39211, double(i32((num(f2337(3.0, K_20488, o_20492)) * 4.0)) | i32(0.0))); });
(void)({ Value t39212 = listed({listed({Value(0.0), Value((-2.0))}), listed({Value(0.0), Value(3.0)}), listed({Value((num(W6_20504) / 2.0)), Value(5.2)}), listed({W6_20504, Value(3.0)}), listed({W6_20504, Value((-2.0))})}); f2342(t39212, f2338(wall4_20518, css11_20494, mixc12_20495, K_20488, o_20492, L2_20496), c2_20493, o_20492, x_20489, m3_20491, y_20490); });
(void)({ Value t39213 = listed({listed({Value((-0.6)), Value(2.7)}), listed({Value((num(W6_20504) / 2.0)), Value(5.7)}), listed({add(W6_20504, Value(0.6)), Value(2.7)}), listed({Value((num(W6_20504) / 2.0)), Value(5.1)})}); f2342(t39213, f2339(listed({Value(134.0), Value(112.0), Value(98.0)}), K_20488, css11_20494, mixc12_20495, o_20492, L2_20496), c2_20493, o_20492, x_20489, m3_20491, y_20490); });
}
} else {
{
(void)(W6_20504 = Value((12.0 + (5.0 * num(f2337(2.0, K_20488, o_20492))))));
(void)({ Value t39215 = listed({listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(2.7)}), listed({W6_20504, Value(2.7)}), listed({W6_20504, Value((-0.6))})}); f2342(t39215, f2338(({ Value t39214 = listed({listed({Value(196.0), Value(170.0), Value(138.0)}), listed({Value(212.0), Value(196.0), Value(170.0)}), listed({Value(170.0), Value(142.0), Value(118.0)})}); element(t39214, double(i32((num(f2337(3.0, K_20488, o_20492)) * 3.0)) | i32(0.0))); }), css11_20494, mixc12_20495, K_20488, o_20492, L2_20496), c2_20493, o_20492, x_20489, m3_20491, y_20490); });
(void)({ Value t39217 = listed({listed({Value((-0.5)), Value(2.7)}), listed({Value(1.0), Value(3.6)}), listed({Value((num(W6_20504) - 1.0)), Value(3.6)}), listed({add(W6_20504, Value(0.5)), Value(2.7)})}); f2342(t39217, f2339(({ Value t39216 = listed({listed({Value(136.0), Value(108.0), Value(90.0)}), listed({Value(150.0), Value(140.0), Value(126.0)})}); element(t39216, double(i32((num(f2337(4.0, K_20488, o_20492)) * 2.0)) | i32(0.0))); }), K_20488, css11_20494, mixc12_20495, o_20492, L2_20496), c2_20493, o_20492, x_20489, m3_20491, y_20490); });
}
}
}
}
}
if (less(get(o_20492, NM(180), SITE(25175)), Value(0.01), 1)) {
{
Value s2_20519 = ({ const Value t39218[] = {Value((1.4 * num(m3_20491))), Value(1.0), Value(2.2)}; call(G.clamp_25, undefined, t39218, uint32_t(3)); });
(void)({ const Value t39220 = ({ const Value t39219[] = {G.WARM3_262, get(o_20492, NM(180), SITE(25176))}; call(css11_20494, undefined, t39219, uint32_t(2)); }); set(c2_20493, NM(49), t39220, SITE(25177)); t39220; });
(void)({ const Value t39221 = c2_20493; ({ const Value t39222[] = {f2340(Value((num(W6_20504) * 0.2)), x_20489, m3_20491), Value(f2341(Value(2.2), y_20490, m3_20491)), s2_20519, s2_20519}; invoke(t39221, NM(235), SITE(25178), t39222, uint32_t(4)); }); });
if (less(f2337(8.0, K_20488, o_20492), Value(0.6), 0)) {
(void)({ const Value t39223 = c2_20493; ({ const Value t39224[] = {f2340(Value((num(W6_20504) * 0.6)), x_20489, m3_20491), Value(f2341(Value(2.2), y_20490, m3_20491)), s2_20519, s2_20519}; invoke(t39223, NM(235), SITE(25179), t39224, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w2336(const Call& c) { (void)c;  return Value(f2336(c[0], c[1], c[2], c[3], c[4])); }
// function 63580
Value w2414(const Call& c) { (void)c;     Value a2_20982 = c[0]; Value b_20983 = c[1]; 
return Value(({ Value t40394 = lengthOf(b_20983, SITE(25846)); (num(t40394) - num(lengthOf(a2_20982, SITE(25847)))); }));
}
// function 68018
Value w2602(const Call& c) { (void)c;   const Value c2_22310 = c.fn->held_()[0];  Value p_22342 = c[0]; Value i_22343 = c[1]; 
return ({ const Value t43130 = c2_22310; const Value t43131 = element(t43130, (truthy(i_22343) ? TX(87) : TX(88))); ({ const Value t43132[] = {element(p_22342, 0.0), Value((num(element(p_22342, 1.0)) - 0.5))}; call(t43131, t43130, t43132, uint32_t(2)); }); });
}
// function 71944
Value w2711(const Call& c) { (void)c;   const Value w_23366 = c.fn->held_()[0];  Value __23383 = c[0]; Value e_23384 = c[1]; 
return listed({listed({Value((0.3 + ((num(e_23384) * (num(w_23366) - 0.6)) / 11.0))), Value(3.6)}), listed({Value((0.3 + ((num(e_23384) * (num(w_23366) - 0.6)) / 11.0))), Value(4.6)})});
}
// herder 72756
Value f2731(Value K_23497, Value X_23498, Value z_23499, Value i_23500, double dir_23501, Value walk4_23502) { Globals& G = *now_; if (missing(dir_23501)) dir_23501 = 1.0; 
double s2_23503 = (equal(walk4_23502, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk4_23502)) * 0.06)); Value q2_23504 = ({ Value t45666 = listed({listed({Value(186.0), Value(52.0), Value(44.0)}), listed({Value(160.0), Value(44.0), Value(62.0)}), listed({Value(66.0), Value(74.0), Value(140.0)})}); element(t45666, Jmod(double(i32(num(i_23500)) & i32(255.0)), 3.0)); });
(void)({ const Value t45667 = K_23497; ({ const Value t45668[] = {X_23498, z_23499, ({ Obj* t45669 = object(5); copyInto(t45669, ({ const Value t45670 = K_23497; ({ const Value t45671[] = {i_23500}; invoke(t45670, NM(323), SITE(28981), t45671, uint32_t(1)); }); })); t45669->put(NM(103), TX(1898)); t45669->put(NM(85), Value(dir_23501)); t45669->put(NM(79), walk4_23502); t45669->put(NM(107), Value(1.04)); Value{t45669}; })}; invoke(t45667, NM(96), SITE(28982), t45668, uint32_t(3)); }); });
Value P14_23505 = ({ const Value t45672[] = {K_23497, X_23498, z_23499, Value(dir_23501), listed({listed({Value(((-0.24) - s2_23503)), Value(0.5)}), listed({Value((-0.2)), Value(1.46)}), listed({Value(0.1), Value(1.54)}), listed({Value(0.24), Value(1.3)}), listed({Value((0.26 + s2_23503)), Value(0.56)})}), q2_23504}; call(G.cloth_2049, undefined, t45672, uint32_t(6)); });
if (less(get(P14_23505, NM(191), SITE(28983)), Value(5.0), 1)) {
(void)({ const Value t45673 = P14_23505; ({ const Value t45674[] = {listed({listed({listed({Value((-0.2)), Value(0.8)}), listed({Value(0.24), Value(0.86)})}), listed({listed({Value((-0.2)), Value(1.1)}), listed({Value(0.24), Value(1.14)})}), listed({listed({Value(0.0), Value(0.54)}), listed({Value(0.0), Value(1.5)})})}), ({ const Value t45675 = K_23497; ({ const Value t45676[] = {listed({Value(44.0), Value(34.0), Value(44.0)}), Value(0.4)}; invoke(t45675, NM(188), SITE(28984), t45676, uint32_t(2)); }); }), Value(0.7)}; invoke(t45673, NM(205), SITE(28985), t45674, uint32_t(3)); }); });
}
(void)({ const Value t45677 = P14_23505; ({ const Value t45678[] = {listed({listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.36), Value(1.7)})})}), ({ const Value t45679 = K_23497; ({ const Value t45680[] = {({ const Value t45681 = K_23497; ({ const Value t45682[] = {({ const Value t45683 = get(K_23497, NM(190), SITE(28986)); ({ const Value t45684[] = {listed({Value(112.0), Value(84.0), Value(62.0)})}; invoke(t45683, NM(229), SITE(28987), t45684, uint32_t(1)); }); }), get(get(K_23497, NM(190), SITE(28988)), NM(62), SITE(28989)), Value(0.2)}; invoke(t45681, NM(189), SITE(28990), t45682, uint32_t(3)); }); })}; invoke(t45679, NM(188), SITE(28991), t45680, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(P14_23505, NM(191), SITE(28992))))))}; invoke(t45677, NM(205), SITE(28993), t45678, uint32_t(3)); }); });
return undefined;
}
// shoals 75926
Value f2738(Value K_23557) { Globals& G = *now_; 
const Value t45844 = K_23557; needObject(t45844); Value c2_23558 = get(t45844, NM(99), SITE(29063)); Value css11_23559 = get(t45844, NM(188), SITE(29064)); Value mixc12_23560 = get(t45844, NM(189), SITE(29065)); Value L2_23561 = get(t45844, NM(190), SITE(29066)); Value PX_23562 = get(t45844, NM(260), SITE(29067)); Value PY_23563 = get(t45844, NM(261), SITE(29068)); Value f3_23564 = get(t45844, NM(154), SITE(29069)); Value dz_23565 = get(t45844, NM(249), SITE(29070)); Value box10_23566 = get(t45844, NM(204), SITE(29071)); Value right_23567 = get(t45844, NM(264), SITE(29072)); Value sd_23568 = get(get(K_23557, NM(90), SITE(29073)), NM(72), SITE(29074));
if (less(get(L2_23561, NM(223), SITE(29075)), Value(0.02), 0)) {
return undefined;
}
Value pale2_23569 = ({ const Value t45845[] = {({ const Value t45846 = L2_23561; ({ const Value t45847[] = {listed({Value(150.0), Value(214.0), Value(196.0)})}; invoke(t45846, NM(229), SITE(29076), t45847, uint32_t(1)); }); }), get(L2_23561, NM(238), SITE(29077)), Value(0.25)}; call(mixc12_23560, undefined, t45845, uint32_t(3)); }); Value dark4_23570 = ({ const Value t45848[] = {({ const Value t45849 = L2_23561; ({ const Value t45850[] = {listed({Value(22.0), Value(82.0), Value(92.0)})}; invoke(t45849, NM(229), SITE(29078), t45850, uint32_t(1)); }); }), get(L2_23561, NM(62), SITE(29079)), Value(0.2)}; call(mixc12_23560, undefined, t45848, uint32_t(3)); });
{ Box* e_23571 = box(Value(0.0));
for (bool t45851 = false;; t45851 = true) { if (t45851) { e_23571 = box(e_23571->v); (e_23571->v = Value((num(e_23571->v) + 1.0)));
 } if (!less(e_23571->v, Value(7.0), 0)) break;
{
double z_23572 = (150.0 * Jpow(1.42, num(e_23571->v))); double G14_23573 = (z_23572 * 0.95); double m3_23574 = (num(f3_23564) / num(add(Value(z_23572), dz_23565))); Value y_23575 = ({ const Value t45852[] = {Value(0.0), Value(z_23572)}; call(PY_23563, undefined, t45852, uint32_t(2)); });
if ((less(y_23575, get(K_23557, NM(258), SITE(29080)), 1) || less(y_23575, add(get(K_23557, NM(574), SITE(29081)), Value(2.0)), 0))) {
continue;
}
{ Box* i_23576 = box(Value(std::floor((((({ Value t45855 = get(box10_23566, NM(0), SITE(29082)); (num(t45855) - num(({ const Value t45854[] = {Value(0.0), Value(z_23572)}; call(PX_23562, undefined, t45854, uint32_t(2)); }))); }) / m3_23574) - G14_23573) / G14_23573))));
for (bool t45853 = false;; t45853 = true) { if (t45853) { i_23576 = box(i_23576->v); (i_23576->v = Value((num(i_23576->v) + 1.0)));
 } if (!({ Value t45857 = i_23576->v; less(t45857, Value(((((num(right_23567) - num(({ const Value t45856[] = {Value(0.0), Value(z_23572)}; call(PX_23562, undefined, t45856, uint32_t(2)); }))) / m3_23574) + G14_23573) / G14_23573)), 2); })) break;
{

if (less(f2739(0.0, sd_23568, e_23571, i_23576), Value(0.62), 1)) {
continue;
}
double X_23578 = (num(({ Value t45858 = i_23576->v; add(t45858, f2739(1.0, sd_23568, e_23571, i_23576)); })) * G14_23573); double a2_23579 = ({ double t45862 = ({ double t45861 = ({ Value t45859 = get(L2_23561, NM(223), SITE(29083)); (num(t45859) * (less(f2739(2.0, sd_23568, e_23571, i_23576), Value(0.55), 0) ? 0.3 : 0.26)); }); (t45861 * num(({ const Value t45860[] = {K_23557, Value(X_23578), TX(185)}; call(G.share3_2178, undefined, t45860, uint32_t(3)); }))); }); (t45862 * (1.0 - (0.5 * num(get(get(K_23557, NM(91), SITE(29084)), NM(159), SITE(29085)))))); });
if ((a2_23579 < 0.02)) {
continue;
}
Value x_23580 = ({ const Value t45863[] = {Value(X_23578), Value(z_23572)}; call(PX_23562, undefined, t45863, uint32_t(2)); }); double w_23581 = ((G14_23573 * m3_23574) * (0.3 + (0.4 * num(f2739(3.0, sd_23568, e_23571, i_23576))))); double h4_23582 = Jmax(1.0, ({ double t45865 = (num(({ const Value t45864[] = {Value(0.0), Value((z_23572 * 0.86))}; call(PY_23563, undefined, t45864, uint32_t(2)); })) - num(y_23575)); (t45865 * (0.5 + (0.7 * num(f2739(4.0, sd_23568, e_23571, i_23576))))); }));
(void)({ const Value t45867 = ({ const Value t45866[] = {(less(f2739(2.0, sd_23568, e_23571, i_23576), Value(0.55), 0) ? pale2_23569 : dark4_23570), Value(a2_23579)}; call(css11_23559, undefined, t45866, uint32_t(2)); }); set(c2_23558, NM(49), t45867, SITE(29086)); t45867; });
(void)({ const Value t45868 = c2_23558; invoke(t45868, NM(132), SITE(29087), nullptr, uint32_t(0)); });
(void)({ const Value t45869 = c2_23558; ({ const Value t45870[] = {x_23580, y_23575, Value(w_23581), Value(h4_23582), Value(0.0), Value(0.0), Value(G.TAU39_2141)}; invoke(t45869, NM(133), SITE(29088), t45870, uint32_t(7)); }); });
(void)({ const Value t45871 = c2_23558; ({ const Value t45872[] = {add(x_23580, Value((w_23581 * (0.5 - num(f2739(5.0, sd_23568, e_23571, i_23576)))))), add(y_23575, Value((h4_23582 * 0.5))), Value((w_23581 * 0.7)), Value((h4_23582 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU39_2141)}; invoke(t45871, NM(133), SITE(29089), t45872, uint32_t(7)); }); });
(void)({ const Value t45873 = c2_23558; invoke(t45873, NM(134), SITE(29090), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// dress2 77757
Value f2766(Value K_23931, Value o_23932, Value z_23933, Value H5_23934) { Globals& G = *now_; 
if ((f2252(K_23931, o_23932, z_23933, H5_23934) || !truthy(({ const Value t46515 = G.DRESSED2_2201; ({ const Value t46516[] = {get(o_23932, NM(107), SITE(29534))}; invoke(t46515, NM(10), SITE(29535), t46516, uint32_t(1)); }); })))) {
return undefined;
}
const Value t46517 = K_23931; needObject(t46517); Value L2_23935 = get(t46517, NM(190), SITE(29536)); double id_23936 = std::fabs(num(({ const Value t46518 = get(o_23932, NM(1), SITE(29537)); truthy(t46518) ? t46518 : Value(0.0); })));
if (equal(get(o_23932, NM(107), SITE(29538)), TX(1908))) {
(void)f2767(1.0, Value(function(w2770, "", 3, {Value(id_23936)}, 2)), K_23931, o_23932, z_23933, H5_23934);
} else {
if (equal(get(o_23932, NM(107), SITE(29539)), TX(1909))) {
(void)f2767(1.0, Value(function(w2771, "", 3, {}, 2)), K_23931, o_23932, z_23933, H5_23934);
} else {
(void)f2767(0.0, Value(function(w2772, "", 3, {o_23932, Value(id_23936), L2_23935, z_23933, K_23931}, 2)), K_23931, o_23932, z_23933, H5_23934);
}
}
return undefined;
}
Value w2766(const Call& c) { (void)c;  return Value(f2766(c[0], c[1], c[2], c[3])); }
// function 77767
Value w2770(const Call& c) { Globals& G = *now_; (void)c;   const double id_23936 = num(c.fn->held_()[0]);  Value c2_23947 = c[0]; Value dim6_23948 = c[1]; Value put5_23949 = c[2]; 
(void)({ const Value t46529[] = {G.HULL_2194, listed({Value(234.0), Value(234.0), Value(228.0)})}; call(put5_23949, undefined, t46529, uint32_t(2)); });
(void)({ const Value t46530[] = {G.STRIPE_2195, element(G.SHADE_2149, Jmod(id_23936, 6.0)), Value(false)}; call(put5_23949, undefined, t46530, uint32_t(3)); });
return undefined;
}
// mover 78673
Value f2831(Value K_24485, Value t_24486) { Globals& G = *now_; 
const Value t47754 = K_24485; needObject(t47754); Value PX_24487 = get(t47754, NM(260), SITE(30117)); Value PY_24488 = get(t47754, NM(261), SITE(30118)); Value f3_24489 = get(t47754, NM(154), SITE(30119)); Value dz_24490 = get(t47754, NM(249), SITE(30120)); Value s2_24491 = get(t47754, NM(81), SITE(30121)); Value box10_24492 = get(t47754, NM(204), SITE(30122)); Value right_24493 = get(t47754, NM(264), SITE(30123)); Value world_24494 = get(t47754, NM(90), SITE(30124)); double z_24495 = 58.0; double m3_24496 = (num(f3_24489) / num(add(Value(z_24495), dz_24490))); Value a2_24497 = add(get(t_24486, NM(81), SITE(30125)), Value(160.0)); double b_24498 = (num(get(t_24486, NM(82), SITE(30126))) - 180.0);
if (((b_24498 - num(a2_24497)) < 200.0)) {
return undefined;
}
Value mat5_24499 = ({ const Value t47755[] = {K_24485}; call(G.near6_1913, undefined, t47755, uint32_t(1)); }); Value con_24501 = ({ const Value t47756[] = {listed({Value(198.0), Value(196.0), Value(188.0)})}; call(mat5_24499, undefined, t47756, uint32_t(1)); }); double x02_24502 = Jmax(num(a2_24497), (num(add(s2_24491, Value((({ Value t47758 = get(box10_24492, NM(0), SITE(30127)); (num(t47758) - num(({ const Value t47757[] = {s2_24491, Value(z_24495)}; call(PX_24487, undefined, t47757, uint32_t(2)); }))); }) / m3_24496)))) - 10.0)); double x12_24503 = Jmin(b_24498, num(add(add(s2_24491, Value(((num(right_24493) - num(({ const Value t47759[] = {s2_24491, Value(z_24495)}; call(PX_24487, undefined, t47759, uint32_t(2)); }))) / m3_24496))), Value(10.0))));
if ((x12_24503 <= x02_24502)) {
return undefined;
}
(void)({ const double t47760 = 0.9; set(get(K_24485, NM(99), SITE(30128)), NM(135), Value(t47760), SITE(30129)); t47760; });
{ double i_24508 = std::ceil(((x02_24502 - 4.0) / 27.0));
for (; ((i_24508 * 27.0) < (x12_24503 + 4.0)); (i_24508 = (i_24508 + 1.0))) {
{
double X_24509 = (i_24508 * 27.0);
if (((less(Value(X_24509), a2_24497, 0) || (X_24509 > b_24498)) || !truthy(({ const Value t47762 = K_24485; ({ const Value t47763[] = {Value(X_24509), Value(6.0)}; invoke(t47762, NM(269), SITE(30130), t47763, uint32_t(2)); }); })))) {
continue;
}
Value P14_24510 = ({ const Value t47764[] = {K_24485, ({ const Value t47765[] = {Value(X_24509), Value(z_24495)}; call(PX_24487, undefined, t47765, uint32_t(2)); }), f2832(Value(X_24509), PY_24488, world_24494, z_24495), Value(m3_24496), ({ const Value t47766 = K_24485; ({ const Value t47767[] = {get(K_24485, NM(195), SITE(30131)), Value(0.7)}; invoke(t47766, NM(188), SITE(30132), t47767, uint32_t(2)); }); })}; call(G.pen4_1916, undefined, t47764, uint32_t(5)); });
(void)({ const Value t47768 = P14_24510; ({ const Value t47769[] = {listed({listed({Value((-0.55)), Value(0.0)}), listed({Value((-0.45)), Value((G.LINE_2253 - 1.3))}), listed({Value((-1.3)), Value((G.LINE_2253 - 0.2))}), listed({Value(1.3), Value((G.LINE_2253 - 0.2))}), listed({Value(0.45), Value((G.LINE_2253 - 1.3))}), listed({Value(0.55), Value(0.0)})}), con_24501}; invoke(t47768, NM(203), SITE(30133), t47769, uint32_t(2)); }); });
(void)({ const Value t47770 = P14_24510; ({ const Value t47771[] = {listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.1), Value((G.LINE_2253 - 1.2))}), listed({Value(0.45), Value((G.LINE_2253 - 1.3))}), listed({Value(0.55), Value(0.0)})}), ({ const Value t47772[] = {K_24485, Value(0.13)}; call(G.dark2_2219, undefined, t47772, uint32_t(2)); }), Value(false)}; invoke(t47770, NM(203), SITE(30134), t47771, uint32_t(3)); }); });
}
} }
Value go4_24504 = ({ const Value t47773 = K_24485; ({ const Value t47774[] = {Value(x02_24502), Value(x12_24503), Value(12.0)}; invoke(t47773, NM(339), SITE(30135), t47774, uint32_t(3)); }); }); const Value t47775 = K_24485; needObject(t47775); Value c2_24505 = get(t47775, NM(99), SITE(30136));
for (Walk t47776(listed({Value(0.0), Value(1.0)})); t47776.next();) { Value k_24518 = t47776.now();
{
double L__24519 = ((b_24498 - num(a2_24497)) - 60.0); double u_24520 = Jmod(({ double t47778 = ({ double t47777 = (num(get(K_24485, NM(94), SITE(30137))) * 9.0); (t47777 + (Jmod(num(get(t_24486, NM(81), SITE(30138))), 97.0) * 7.0)); }); (t47778 + (num(k_24518) * L__24519)); }), (2.0 * L__24519)); Value on13_24521 = ({ const Value t47779[] = {Value(((Jmin(u_24520, ((2.0 * L__24519) - u_24520)) > L__24519) ? 0.0 : 1.0)), Value(0.0), Value(1.0)}; call(G.ease_28, undefined, t47779, uint32_t(3)); }); Value X_24522 = add(add(a2_24497, Value(30.0)), Value(((u_24520 < L__24519) ? u_24520 : (-1000000.0)))); Value ends4_24523 = ({ const Value t47780[] = {Value(({ double t47781 = ((num(X_24522) - num(a2_24497)) - 30.0); Jmin(t47781, ((b_24498 - 30.0) - num(X_24522))); })), Value(0.0), Value(60.0)}; call(G.ease_28, undefined, t47780, uint32_t(3)); });
if (((u_24520 > L__24519) || less(ends4_24523, Value(0.0), 2))) {
continue;
}
Value g_24524 = get(c2_24505, NM(151), SITE(30139));
(void)({ const double t47782 = ((num(g_24524) * num(ends4_24523)) * num(on13_24521)); set(c2_24505, NM(151), Value(t47782), SITE(30140)); t47782; });
for (Walk t47783(listed({Value((-6.1)), Value(6.1)})); t47783.next();) { Value d_24525 = t47783.now();
{
Value P14_24526 = ({ const Value t47784[] = {K_24485, ({ const Value t47785[] = {add(X_24522, d_24525), Value(z_24495)}; call(PX_24487, undefined, t47785, uint32_t(2)); }), f2832(add(X_24522, d_24525), PY_24488, world_24494, z_24495), Value(m3_24496), ({ const Value t47786 = K_24485; ({ const Value t47787[] = {get(K_24485, NM(195), SITE(30141)), Value(0.7)}; invoke(t47786, NM(188), SITE(30142), t47787, uint32_t(2)); }); })}; call(G.pen4_1916, undefined, t47784, uint32_t(5)); });
(void)({ const Value t47788 = P14_24526; ({ const Value t47789[] = {listed({listed({Value((-5.8)), Value((G.LINE_2253 + 0.3))}), listed({Value((-5.8)), Value((G.LINE_2253 + 2.9))}), listed({Value((-5.6)), Value((G.LINE_2253 + 3.5)), Value((-5.0)), Value((G.LINE_2253 + 3.5))}), listed({Value(5.0), Value((G.LINE_2253 + 3.5))}), listed({Value(5.6), Value((G.LINE_2253 + 3.5)), Value(5.8), Value((G.LINE_2253 + 2.9))}), listed({Value(5.8), Value((G.LINE_2253 + 0.3))})}), ({ const Value t47790[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; call(mat5_24499, undefined, t47790, uint32_t(1)); })}; invoke(t47788, NM(456), SITE(30143), t47789, uint32_t(2)); }); });
(void)({ const Value t47791 = P14_24526; ({ const Value t47792[] = {Value((-5.4)), Value((G.LINE_2253 + 1.4)), Value(10.8), Value(1.4), ({ const Value t47793 = K_24485; ({ const Value t47794[] = {({ const Value t47795 = K_24485; ({ const Value t47796[] = {({ const Value t47797 = get(K_24485, NM(190), SITE(30144)); ({ const Value t47798[] = {listed({Value(62.0), Value(80.0), Value(92.0)})}; invoke(t47797, NM(229), SITE(30145), t47798, uint32_t(1)); }); }), listed({Value(232.0), Value(238.0), Value(226.0)}), Value((0.85 * num(get(get(K_24485, NM(190), SITE(30146)), NM(179), SITE(30147)))))}; invoke(t47795, NM(189), SITE(30148), t47796, uint32_t(3)); }); })}; invoke(t47793, NM(188), SITE(30149), t47794, uint32_t(1)); }); })}; invoke(t47791, NM(204), SITE(30150), t47792, uint32_t(5)); }); });
(void)({ const Value t47799 = P14_24526; ({ const Value t47800[] = {Value((-5.8)), Value((G.LINE_2253 + 0.6)), Value(11.6), Value(0.35), ({ const Value t47801[] = {element(listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(226.0), Value(150.0), Value(74.0)})}), k_24518)}; call(mat5_24499, undefined, t47801, uint32_t(1)); }), Value(false)}; invoke(t47799, NM(204), SITE(30151), t47800, uint32_t(6)); }); });
{ double e_24527 = 0.0;
for (; (e_24527 < 4.0); (e_24527 = (e_24527 + 1.0))) {
if (less(({ const Value t47803[] = {Value(double(i32(num(get(t_24486, NM(81), SITE(30152)))) | i32(0.0))), k_24518, add(Value(e_24527), d_24525)}; call(G.hash_29, undefined, t47803, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t47804[] = {K_24485, P14_24526, Value(((-4.0) + (e_24527 * 2.5))), Value((G.LINE_2253 + 1.3)), ({ const Value t47805[] = {({ Value t47807 = G.SHADE_2149; element(t47807, Jmod(({ double t47806 = e_24527; (t47806 + (num(k_24518) * 2.0)); }), 6.0)); })}; call(mat5_24499, undefined, t47805, uint32_t(1)); }), ({ const Value t47808[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_24499, undefined, t47808, uint32_t(1)); }), Value(true)}; call(G.body_2227, undefined, t47804, uint32_t(7)); });
}
} }
(void)({ const Value t47809 = P14_24526; ({ const Value t47810[] = {listed({listed({listed({Value((-1.8)), Value((G.LINE_2253 + 0.5))}), listed({Value((-1.8)), Value((G.LINE_2253 + 3.3))})}), listed({listed({Value(1.8), Value((G.LINE_2253 + 0.5))}), listed({Value(1.8), Value((G.LINE_2253 + 3.3))})})}), ({ const Value t47811[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_24499, undefined, t47811, uint32_t(1)); }), Value(1.4)}; invoke(t47809, NM(205), SITE(30153), t47810, uint32_t(3)); }); });
}
}
(void)({ const Value t47812 = g_24524; set(c2_24505, NM(151), t47812, SITE(30154)); t47812; });
}
}
(void)({ double t47813 = (G.LINE_2253 - 0.3); f2833(t47813, (G.LINE_2253 + 0.5), con_24501, Value(1.0), c2_24505, go4_24504, PX_24487, z_24495, m3_24496, K_24485, PY_24488, world_24494); });
(void)({ double t47815 = (G.LINE_2253 - 0.3); double t47816 = (G.LINE_2253 - 0.05); f2833(t47815, t47816, ({ const Value t47814[] = {K_24485, Value(0.16)}; call(G.dark2_2219, undefined, t47814, uint32_t(2)); }), undefined, c2_24505, go4_24504, PX_24487, z_24495, m3_24496, K_24485, PY_24488, world_24494); });
return undefined;
}
// has 81625
Value w2856(const Call& c) { (void)c;   const Value free4_24726 = c.fn->held_()[0]; Box* S37_24693 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value k_24724 = c.fn->held_()[2]; const Value under9_24700 = c.fn->held_()[3];  Value o_24727 = c[0]; 
return ({ const bool t48589 = !!truthy(({ Value t48583; t48583 = ({ const Value t48584 = free4_24726; if (t48584.none()) goto L48582; ({ const Value t48585[] = {o_24727}; invoke(t48584, NM(10), SITE(30674), t48585, uint32_t(1)); }); }); L48582: t48583; })); t48589 ? Value(t48589) : ({ const bool t48588 = less(element(get(S37_24693->v, NM(80), SITE(30675)), k_24724), Value(0.97), 3); !t48588 ? Value(t48588) : ({ const Value t48586 = element(under9_24700, k_24724); ({ const Value t48587[] = {o_24727}; invoke(t48586, NM(10), SITE(30676), t48587, uint32_t(1)); }); }); }); });
}
// tube5 83477
Value f2911(Value K_25127, Value Q_25128, double z_25129, double H5_25130, Value o_25131) { Globals& G = *now_; if (missing(o_25131)) o_25131 = Value(object()); 
if (truthy(get(K_25127, NM(1557), SITE(31137)))) {
{
(void)({ const Value t49255 = K_25127; ({ const Value t49256[] = {TX(1971), made(SHAPE(449), {Value(z_25129), Value(H5_25130), ({ const Value t49257 = get(o_25131, NM(184), SITE(31138)); truthy(t49257) ? t49257 : Value(2.0); })})}; invoke(t49255, NM(1557), SITE(31139), t49256, uint32_t(2)); }); });
return undefined;
}
}
const Value t49258 = K_25127; needObject(t49258); Value c2_25132 = get(t49258, NM(99), SITE(31140)); Value f3_25133 = get(t49258, NM(154), SITE(31141)); Value dz_25134 = get(t49258, NM(249), SITE(31142)); Value time_25135 = get(t49258, NM(94), SITE(31143)); const Value t49260 = listOf(({ const Value t49259[] = {K_25127, Value(z_25129), Value(30.0)}; call(G.span3_2414, undefined, t49259, uint32_t(3)); })); Value x02_25136 = element(t49260, 0.0); Value x12_25137 = element(t49260, 1.0); double a2_25138 = Jmax(num(x02_25136), num(({ const Value t49261 = Q_25128; ({ const Value t49262[] = {Value(z_25129)}; invoke(t49261, NM(100), SITE(31144), t49262, uint32_t(1)); }); }))); double b_25139 = Jmin(num(x12_25137), num(({ const Value t49263 = Q_25128; ({ const Value t49264[] = {Value(z_25129)}; invoke(t49263, NM(169), SITE(31145), t49264, uint32_t(1)); }); })));
if ((b_25139 <= a2_25138)) {
return undefined;
}
double m3_25140 = (num(f3_25133) / num(add(Value(z_25129), dz_25134))); double G14_25141 = 46.0; Value st4_25144 = ({ const Value t49265 = K_25127; ({ const Value t49266[] = {({ const Value t49267 = get(K_25127, NM(190), SITE(31146)); ({ const Value t49268[] = {listed({Value(176.0), Value(180.0), Value(182.0)})}; invoke(t49267, NM(229), SITE(31147), t49268, uint32_t(1)); }); }), get(get(K_25127, NM(190), SITE(31148)), NM(62), SITE(31149)), Value(0.15)}; invoke(t49265, NM(189), SITE(31150), t49266, uint32_t(3)); }); });
(void)({ const Value t49269 = c2_25132; invoke(t49269, NM(132), SITE(31151), nullptr, uint32_t(0)); });
{ double X_25151 = (std::ceil((a2_25138 / G14_25141)) * G14_25141);
for (; (X_25151 < b_25139); (void)(X_25151 = (X_25151 + G14_25141))) {
{
Value x_25152 = ({ const Value t49271 = K_25127; ({ const Value t49272[] = {Value(X_25151), Value(z_25129)}; invoke(t49271, NM(260), SITE(31152), t49272, uint32_t(2)); }); }); Value Y_25153 = ({ const Value t49273 = K_25127; ({ const Value t49274[] = {({ const Value t49275 = Q_25128; ({ const Value t49276[] = {Value(X_25151)}; invoke(t49275, NM(336), SITE(31153), t49276, uint32_t(1)); }); }), Value(z_25129)}; invoke(t49273, NM(261), SITE(31154), t49274, uint32_t(2)); }); });
(void)({ const Value t49277 = c2_25132; ({ const Value t49278[] = {x_25152, f2912(X_25151, (-0.4), K_25127, Q_25128, H5_25130, z_25129)}; invoke(t49277, NM(139), SITE(31155), t49278, uint32_t(2)); }); });
(void)({ const Value t49279 = c2_25132; ({ const Value t49280[] = {x_25152, Y_25153}; invoke(t49279, NM(138), SITE(31156), t49280, uint32_t(2)); }); });
(void)({ const Value t49281 = c2_25132; ({ const Value t49282[] = {Value((num(x_25152) - (4.0 * m3_25140))), f2912(X_25151, (-0.4), K_25127, Q_25128, H5_25130, z_25129)}; invoke(t49281, NM(139), SITE(31157), t49282, uint32_t(2)); }); });
(void)({ const Value t49283 = c2_25132; ({ const Value t49284[] = {x_25152, f2912(X_25151, (-4.0), K_25127, Q_25128, H5_25130, z_25129)}; invoke(t49283, NM(138), SITE(31158), t49284, uint32_t(2)); }); });
(void)({ const Value t49285 = c2_25132; ({ const Value t49286[] = {add(x_25152, Value((4.0 * m3_25140))), f2912(X_25151, (-0.4), K_25127, Q_25128, H5_25130, z_25129)}; invoke(t49285, NM(138), SITE(31159), t49286, uint32_t(2)); }); });
}
} }
(void)({ const Value t49289 = ({ const Value t49287 = K_25127; ({ const Value t49288[] = {st4_25144}; invoke(t49287, NM(188), SITE(31160), t49288, uint32_t(1)); }); }); set(c2_25132, NM(131), t49289, SITE(31161)); t49289; });
(void)({ const double t49290 = Jmax(1.0, (0.9 * m3_25140)); set(c2_25132, NM(135), Value(t49290), SITE(31162)); t49290; });
(void)({ const Value t49291 = c2_25132; invoke(t49291, NM(136), SITE(31163), nullptr, uint32_t(0)); });
(void)f2913(1.7, (4.4 * m3_25140), ({ const Value t49292 = K_25127; ({ const Value t49293[] = {listed({Value(150.0), Value(200.0), Value(220.0)}), Value((0.16 + (0.1 * num(get(get(K_25127, NM(190), SITE(31164)), NM(179), SITE(31165))))))}; invoke(t49292, NM(188), SITE(31166), t49293, uint32_t(2)); }); }), c2_25132, K_25127, a2_25138, z_25129, G14_25141, b_25139, Q_25128, H5_25130);
for (Walk t49294(({ const Value t49296[] = {Q_25128, Value(z_25129), time_25135, ({ const Value t49297 = get(o_25131, NM(184), SITE(31169)); truthy(t49297) ? t49297 : Value(2.0); })}; call(G.tubesAt_2418, undefined, t49296, uint32_t(4)); })); t49294.next();) { const Value t49295 = t49294.now(); needObject(t49295); Value X_25154 = get(t49295, NM(76), SITE(31167)); Value d_25155 = get(t49295, NM(755), SITE(31168));
{
{ double e_25156 = 0.0;
for (; (e_25156 < 5.0); (e_25156 = (e_25156 + 1.0))) {
{
double xa_25157 = ((num(X_25154) - ((num(d_25155) * e_25156) * 13.4)) - 6.4); double xb_25158 = (xa_25157 + 12.8);
if (((xb_25158 < a2_25138) || (xa_25157 > b_25139))) {
continue;
}
Value p_25159 = ({ const Value t49299 = K_25127; ({ const Value t49300[] = {Value(Jmax(a2_25138, xa_25157)), Value(z_25129)}; invoke(t49299, NM(260), SITE(31170), t49300, uint32_t(2)); }); }); Value q2_25160 = ({ const Value t49301 = K_25127; ({ const Value t49302[] = {Value(Jmin(b_25139, xb_25158)), Value(z_25129)}; invoke(t49301, NM(260), SITE(31171), t49302, uint32_t(2)); }); }); Value Y_25161 = f2912(xa_25157, 0.2, K_25127, Q_25128, H5_25130, z_25129);
(void)({ const Value t49309 = ({ const Value t49303 = K_25127; ({ const Value t49304[] = {({ const Value t49305 = K_25127; ({ const Value t49306[] = {({ const Value t49307 = get(K_25127, NM(190), SITE(31172)); ({ const Value t49308[] = {listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t49307, NM(229), SITE(31173), t49308, uint32_t(1)); }); }), G.WHITE18_2411, Value(0.2)}; invoke(t49305, NM(189), SITE(31174), t49306, uint32_t(3)); }); })}; invoke(t49303, NM(188), SITE(31175), t49304, uint32_t(1)); }); }); set(c2_25132, NM(49), t49309, SITE(31176)); t49309; });
(void)({ const Value t49310 = c2_25132; ({ const Value t49311[] = {p_25159, Value((num(Y_25161) - (3.0 * m3_25140))), Value((num(q2_25160) - num(p_25159))), Value((3.0 * m3_25140))}; invoke(t49310, NM(235), SITE(31177), t49311, uint32_t(4)); }); });
(void)({ const Value t49314 = ({ const Value t49312 = K_25127; ({ const Value t49313[] = {G.WARM17_2357, Value(0.95)}; invoke(t49312, NM(188), SITE(31178), t49313, uint32_t(2)); }); }); set(c2_25132, NM(49), t49314, SITE(31179)); t49314; });
(void)({ const Value t49315 = c2_25132; ({ const Value t49316[] = {add(p_25159, Value(1.0)), Value((num(Y_25161) - (2.3 * m3_25140))), Value(((num(q2_25160) - num(p_25159)) - 2.0)), Value((1.1 * m3_25140))}; invoke(t49315, NM(235), SITE(31180), t49316, uint32_t(4)); }); });
}
} }
}
}
(void)f2913(3.9, 0.9, ({ const Value t49317 = K_25127; ({ const Value t49318[] = {({ const Value t49319 = K_25127; ({ const Value t49320[] = {st4_25144, G.WHITE18_2411, Value(0.3)}; invoke(t49319, NM(189), SITE(31181), t49320, uint32_t(3)); }); }), Value(0.8)}; invoke(t49317, NM(188), SITE(31182), t49318, uint32_t(2)); }); }), c2_25132, K_25127, a2_25138, z_25129, G14_25141, b_25139, Q_25128, H5_25130);
(void)f2913((-0.3), Jmax(1.0, (0.8 * m3_25140)), ({ const Value t49321 = K_25127; ({ const Value t49322[] = {st4_25144}; invoke(t49321, NM(188), SITE(31183), t49322, uint32_t(1)); }); }), c2_25132, K_25127, a2_25138, z_25129, G14_25141, b_25139, Q_25128, H5_25130);
return undefined;
}
// function 83905
Value w2958(const Call& c) { (void)c;   const Value K_25295 = c.fn->held_()[0]; const Value Q_25296 = c.fn->held_()[1]; const double S37_25311 = num(c.fn->held_()[2]); const Value st4_25297 = c.fn->held_()[3];   
return f2925(K_25295, Q_25296, 41.4, 1.3, 8.0, (0.55 * S37_25311), 3.0, st4_25297);
}
// r 84881
Value f3063(double n3_26099, Value Q_26088, Box* i_26093) { Globals& G = *now_; 
return ({ const Value t51697[] = {get(Q_26088, NM(72), SITE(32632)), Value((7800.0 + n3_26099)), i_26093->v}; call(G.hash_29, undefined, t51697, uint32_t(3)); });
}
// slab 85953
Value f3138(Value K_26654, Value q2_26655, Value S37_26656, double k_26657) { Globals& G = *now_; 
Value X_26658 = element(get(q2_26655, NM(1547), SITE(33307)), k_26657); Value o_26659 = element(get(S37_26656, NM(80), SITE(33308)), k_26657); const Value t52835 = K_26654; needObject(t52835); Value c2_26660 = get(t52835, NM(99), SITE(33309)); const Value t52837 = ({ const Value t52836[] = {K_26654, X_26658}; call(G.quadOf_2508, undefined, t52836, uint32_t(2)); }); needObject(t52837); Value p_26661 = get(t52837, NM(571), SITE(33310)); Value quad_26662 = get(t52837, NM(1588), SITE(33311)); double s2_26663 = (less(get(K_26654, NM(81), SITE(33312)), X_26658, 1) ? G.T2_2509 : (-G.T2_2509)); Value inner2_26664 = (truthy(get(q2_26655, NM(77), SITE(33314))) ? Value(equal(({ const Value t52838[] = {q2_26655, Value(Jmin((num(get(q2_26655, NM(1548), SITE(33313))) - 1.0), k_26657))}; call(G.role_2492, undefined, t52838, uint32_t(2)); }), Value(3.0))) : Value(0.0)); Value face4_26665 = (truthy(inner2_26664) ? listed({Value(214.0), Value(200.0), Value(172.0)}) : listed({Value(168.0), Value(176.0), Value(182.0)})); double up6_26666 = (G.HALF3_2483 * num(o_26659)); double z1_26667 = (num(G.Z1_2481) - 0.5);
(void)({ const Value t52839 = c2_26660; invoke(t52839, NM(54), SITE(33315), nullptr, uint32_t(0)); });
(void)({ const Value t52840 = c2_26660; invoke(t52840, NM(132), SITE(33316), nullptr, uint32_t(0)); });
(void)({ const Value t52841 = c2_26660; ({ Arr* t52842 = array(1); spread(t52842, ({ const Value t52843[] = {G.Z0_2480, Value(0.0), Value(s2_26663)}; call(p_26661, undefined, t52843, uint32_t(3)); })); const Value t52842r = invoke(t52841, NM(139), SITE(33317), t52842->a, uint32_t(t52842->n)); keep(t52842); t52842r; }); });
(void)({ const Value t52844 = c2_26660; ({ Arr* t52845 = array(1); spread(t52845, ({ const Value t52846[] = {Value(z1_26667), Value(0.0), Value(s2_26663)}; call(p_26661, undefined, t52846, uint32_t(3)); })); const Value t52845r = invoke(t52844, NM(138), SITE(33318), t52845->a, uint32_t(t52845->n)); keep(t52845); t52845r; }); });
(void)({ const Value t52847 = c2_26660; ({ Arr* t52848 = array(1); spread(t52848, ({ const Value t52849[] = {Value(z1_26667), Value(G.H3_2482), Value(s2_26663)}; call(p_26661, undefined, t52849, uint32_t(3)); })); const Value t52848r = invoke(t52847, NM(138), SITE(33319), t52848->a, uint32_t(t52848->n)); keep(t52848); t52848r; }); });
(void)({ const Value t52850 = c2_26660; ({ Arr* t52851 = array(1); spread(t52851, ({ const Value t52852[] = {G.Z0_2480, Value(G.H3_2482), Value(s2_26663)}; call(p_26661, undefined, t52852, uint32_t(3)); })); const Value t52851r = invoke(t52850, NM(138), SITE(33320), t52851->a, uint32_t(t52851->n)); keep(t52851); t52851r; }); });
(void)({ const Value t52853 = c2_26660; invoke(t52853, NM(137), SITE(33321), nullptr, uint32_t(0)); });
(void)({ const Value t52854 = c2_26660; invoke(t52854, NM(254), SITE(33322), nullptr, uint32_t(0)); });
for (Walk t52855(listed({listed({Value((-up6_26666)), Value(0.0)}), listed({Value((G.HALF3_2483 + up6_26666)), Value(1.0)})})); t52855.next();) { const Value t52856 = listOf(t52855.now()); Value y_26668 = element(t52856, 0.0); Value e_26669 = element(t52856, 1.0);
{
(void)({ const Value t52857[] = {G.Z0_2480, Value(z1_26667), y_26668, add(y_26668, Value(G.HALF3_2483)), ({ const Value t52858[] = {K_26654, face4_26665, Value((0.8 * num(({ const Value t52859[] = {K_26654}; call(G.soft5_2489, undefined, t52859, uint32_t(1)); }))))}; call(G.lit3_2490, undefined, t52858, uint32_t(3)); }), Value(s2_26663)}; call(quad_26662, undefined, t52857, uint32_t(6)); });
(void)({ const Value t52860[] = {G.Z0_2480, Value(z1_26667), (truthy(e_26669) ? y_26668 : Value((num(add(y_26668, Value(G.HALF3_2483))) - 0.16))), (truthy(e_26669) ? add(y_26668, Value(0.16)) : add(y_26668, Value(G.HALF3_2483))), ({ const Value t52861[] = {K_26654, listed({Value(26.0), Value(28.0), Value(32.0)}), Value(1.0)}; call(G.lit3_2490, undefined, t52861, uint32_t(3)); }), Value(s2_26663), Value(s2_26663), Value(0.0)}; call(quad_26662, undefined, t52860, uint32_t(8)); });
Value h4_26670 = (truthy(e_26669) ? add(y_26668, Value(0.3)) : Value((num(add(y_26668, Value(G.HALF3_2483))) - 0.75)));
{ double i_26671 = 0.0;
for (; (i_26671 < 9.0); (i_26671 = (i_26671 + 1.0))) {
{
Value a2_26672 = ({ const Value t52863[] = {G.Z0_2480, Value(z1_26667), Value((i_26671 / 9.0))}; call(G.mix_26, undefined, t52863, uint32_t(3)); }); Value b_26673 = ({ const Value t52864[] = {G.Z0_2480, Value(z1_26667), Value(((i_26671 + 0.5) / 9.0))}; call(G.mix_26, undefined, t52864, uint32_t(3)); }); Value g_26674 = ({ const Value t52865[] = {G.Z0_2480, Value(z1_26667), Value(Jmin(1.0, ((i_26671 + 0.75) / 9.0)))}; call(G.mix_26, undefined, t52865, uint32_t(3)); }); Value d_26675 = ({ const Value t52866[] = {G.Z0_2480, Value(z1_26667), Value(((i_26671 + 0.25) / 9.0))}; call(G.mix_26, undefined, t52866, uint32_t(3)); });
(void)({ const Value t52867 = c2_26660; invoke(t52867, NM(132), SITE(33323), nullptr, uint32_t(0)); });
(void)({ const Value t52868 = c2_26660; ({ Arr* t52869 = array(1); spread(t52869, ({ const Value t52870[] = {a2_26672, h4_26670, Value(s2_26663)}; call(p_26661, undefined, t52870, uint32_t(3)); })); const Value t52869r = invoke(t52868, NM(139), SITE(33324), t52869->a, uint32_t(t52869->n)); keep(t52869); t52869r; }); });
(void)({ const Value t52871 = c2_26660; ({ Arr* t52872 = array(1); spread(t52872, ({ const Value t52873[] = {b_26673, h4_26670, Value(s2_26663)}; call(p_26661, undefined, t52873, uint32_t(3)); })); const Value t52872r = invoke(t52871, NM(138), SITE(33325), t52872->a, uint32_t(t52872->n)); keep(t52872); t52872r; }); });
(void)({ const Value t52874 = c2_26660; ({ Arr* t52875 = array(1); spread(t52875, ({ const Value t52876[] = {g_26674, add(h4_26670, Value(0.45)), Value(s2_26663)}; call(p_26661, undefined, t52876, uint32_t(3)); })); const Value t52875r = invoke(t52874, NM(138), SITE(33326), t52875->a, uint32_t(t52875->n)); keep(t52875); t52875r; }); });
(void)({ const Value t52877 = c2_26660; ({ Arr* t52878 = array(1); spread(t52878, ({ const Value t52879[] = {d_26675, add(h4_26670, Value(0.45)), Value(s2_26663)}; call(p_26661, undefined, t52879, uint32_t(3)); })); const Value t52878r = invoke(t52877, NM(138), SITE(33327), t52878->a, uint32_t(t52878->n)); keep(t52878); t52878r; }); });
(void)({ const Value t52880 = c2_26660; invoke(t52880, NM(137), SITE(33328), nullptr, uint32_t(0)); });
(void)({ const Value t52883 = ({ const Value t52881[] = {K_26654, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.9 * num(({ const Value t52882[] = {K_26654}; call(G.soft5_2489, undefined, t52882, uint32_t(1)); }))))}; call(G.lit3_2490, undefined, t52881, uint32_t(3)); }); set(c2_26660, NM(49), t52883, SITE(33329)); t52883; });
(void)({ const Value t52884 = c2_26660; invoke(t52884, NM(134), SITE(33330), nullptr, uint32_t(0)); });
}
} }
for (Walk t52885(listed({Value(0.9), Value(1.5), Value(2.1)})); t52885.next();) { Value r_26676 = t52885.now();
{
Value hh_26677 = (truthy(e_26669) ? add(add(y_26668, r_26676), Value(0.2)) : Value(((num(add(y_26668, Value(G.HALF3_2483))) - num(r_26676)) - 0.4)));
(void)({ const Value t52886[] = {G.Z0_2480, Value(z1_26667), hh_26677, add(hh_26677, Value(0.14)), ({ const Value t52887[] = {K_26654, ({ const Value t52888 = face4_26665; ({ const Value t52889[] = {Value(function(w3139, "", 1, {}, 2))}; invoke(t52888, NM(41), SITE(33331), t52889, uint32_t(1)); }); }), Value(0.8)}; call(G.lit3_2490, undefined, t52887, uint32_t(3)); }), Value(s2_26663), Value(s2_26663), Value(0.3)}; call(quad_26662, undefined, t52886, uint32_t(8)); });
}
}
}
}
(void)({ const Value t52891 = ({ const Value t52890[] = {K_26654, listed({Value(60.0), Value(64.0), Value(70.0)}), Value(1.0)}; call(G.lit3_2490, undefined, t52890, uint32_t(3)); }); set(c2_26660, NM(49), t52891, SITE(33332)); t52891; });
for (Walk t52892(listed({Value(((G.HALF3_2483 + up6_26666) + 0.5)), Value(((G.HALF3_2483 + up6_26666) + 2.2)), Value(((G.HALF3_2483 - up6_26666) - 0.6))})); t52892.next();) { Value y_26679 = t52892.now();
{
const Value t52894 = listOf(({ const Value t52893[] = {Value(z1_26667), y_26679, Value(s2_26663)}; call(p_26661, undefined, t52893, uint32_t(3)); })); Value x_26680 = element(t52894, 0.0); Value yy_26681 = element(t52894, 1.0);
(void)({ const Value t52895 = c2_26660; invoke(t52895, NM(132), SITE(33333), nullptr, uint32_t(0)); });
(void)({ const Value t52896 = c2_26660; ({ const Value t52897[] = {x_26680, yy_26681, Value(Jmax(1.0, ({ double t52898 = (0.16 * num(get(K_26654, NM(154), SITE(33334)))); (t52898 / num(add(Value(z1_26667), get(K_26654, NM(249), SITE(33335))))); }))), Value(0.0), Value(7.0)}; invoke(t52896, NM(146), SITE(33336), t52897, uint32_t(5)); }); });
(void)({ const Value t52899 = c2_26660; invoke(t52899, NM(134), SITE(33337), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t52900 = c2_26660; invoke(t52900, NM(61), SITE(33338), nullptr, uint32_t(0)); });
return undefined;
}
// h4 89027
Value f3260(double e_27555, Value sd_27485, Value n3_27467, Box* i_27544, Box* q2_27542, Value H_2_27546) { Globals& G = *now_; 
return ({ const Value t54778 = H_2_27546; const Value t54779 = Value(((num(q2_27542->v) * 8.0) + e_27555)); Value t54777 = element(t54778, t54779); if (t54777.none()) { t54777 = ({ const Value t54780[] = {sd_27485, Value(((3590.0 + e_27555) + (num(n3_27467) * 7.0))), ({ double t54781 = (num(i_27544->v) * 5.0); add(Value(t54781), q2_27542->v); })}; call(G.hash_29, undefined, t54780, uint32_t(3)); }); put(t54778, t54779, t54777); } t54777; });
}
// function 89105
Value w3263(const Call& c) { (void)c;     Value q2_27602 = c[0]; 
return ({ const Value t54825 = get(q2_27602, NM(1519), SITE(34561)); truthy(t54825) ? t54825 : Value(0.0); });
}
// office_ 89716
Value f3314(Value K_28012, Value P14_28013, Value a2_28014, Value w_28015, Value s2_28016, Value X_28017, Value fl_28018, Value Z5_28019) { Globals& G = *now_; if (missing(Z5_28019)) Z5_28019 = Value(G.FZ_2692); 
const Value t55797 = K_28012; needObject(t55797); Value L2_28020 = get(t55797, NM(190), SITE(35070)); Value f3_28021 = ({ const Value t55798[] = {K_28012}; call(G.near6_1913, undefined, t55798, uint32_t(1)); }); double h4_28023 = 3.5; double g_28024 = 5.0; double top2_28025 = (g_28024 + (num(fl_28018) * h4_28023)); bool glass3_28026 = less(f3315(1.0, s2_28016), Value(0.5), 0); Value ti_28027 = (glass3_28026 ? listed({Value(110.0), Value(136.0), Value(152.0)}) : ({ Value t55799 = listed({listed({Value(186.0), Value(178.0), Value(164.0)}), listed({Value(200.0), Value(200.0), Value(196.0)}), listed({Value(150.0), Value(140.0), Value(130.0)}), listed({Value(168.0), Value(172.0), Value(174.0)})}); element(t55799, double(i32((num(f3315(2.0, s2_28016)) * 4.0)) | i32(0.0))); })); Value body3_28028 = (glass3_28026 ? ({ const Value t55800 = K_28012; ({ const Value t55801[] = {({ const Value t55802 = K_28012; ({ const Value t55803[] = {({ const Value t55804 = K_28012; ({ const Value t55805[] = {({ const Value t55806 = L2_28020; ({ const Value t55807[] = {ti_28027}; invoke(t55806, NM(229), SITE(35071), t55807, uint32_t(1)); }); }), get(L2_28020, NM(238), SITE(35072)), Value((0.4 * num(get(L2_28020, NM(223), SITE(35073)))))}; invoke(t55804, NM(189), SITE(35074), t55805, uint32_t(3)); }); }), get(L2_28020, NM(62), SITE(35075)), Value(0.14)}; invoke(t55802, NM(189), SITE(35076), t55803, uint32_t(3)); }); })}; invoke(t55800, NM(188), SITE(35077), t55801, uint32_t(1)); }); }) : ({ const Value t55808[] = {ti_28027}; call(f3_28021, undefined, t55808, uint32_t(1)); }));
(void)({ const Value t55809[] = {K_28012, P14_28013, X_28017, a2_28014, w_28015, Value(top2_28025), Z5_28019, Value(16.0), ({ const Value t55810[] = {({ const Value t55811 = ti_28027; ({ const Value t55812[] = {Value(function(w3316, "", 1, {}, 2))}; invoke(t55811, NM(41), SITE(35078), t55812, uint32_t(1)); }); })}; call(f3_28021, undefined, t55810, uint32_t(1)); })}; call(G.flank2_2700, undefined, t55809, uint32_t(9)); });
(void)({ const Value t55813 = P14_28013; ({ const Value t55814[] = {a2_28014, Value(0.0), w_28015, Value(top2_28025), body3_28028}; invoke(t55813, NM(204), SITE(35079), t55814, uint32_t(5)); }); });
if (glass3_28026) {
{
(void)({ const Value t55815[] = {K_28012, P14_28013, a2_28014, Value(g_28024), w_28015, Value((num(fl_28018) * h4_28023)), Value(Jround((num(w_28015) / 1.6))), fl_28018, s2_28016, made(SHAPE(514), {Value(0.92), Value(0.8), listed({Value(96.0), Value(122.0), Value(138.0)}), Value(0.42), Value(0.42)})}; call(G.panes4_2646, undefined, t55815, uint32_t(10)); });
}
} else {
if (less(f3315(3.0, s2_28016), Value(0.5), 0)) {
(void)({ const Value t55816[] = {K_28012, P14_28013, add(a2_28014, Value(0.6)), Value(g_28024), Value((num(w_28015) - 1.2)), Value((num(fl_28018) * h4_28023)), Value(Jround((num(w_28015) / 2.4))), fl_28018, s2_28016, made(SHAPE(512), {Value(0.74), Value(0.56), Value(0.42)})}; call(G.panes4_2646, undefined, t55816, uint32_t(10)); });
} else {
(void)({ const Value t55817[] = {K_28012, P14_28013, add(a2_28014, Value(0.3)), Value(g_28024), Value((num(w_28015) - 0.6)), Value((num(fl_28018) * h4_28023)), Value(Jround((num(w_28015) / 1.8))), fl_28018, s2_28016, made(SHAPE(512), {Value(1.0), Value(0.52), Value(0.42)})}; call(G.panes4_2646, undefined, t55817, uint32_t(10)); });
}
}
(void)({ const Value t55818 = P14_28013; ({ const Value t55819[] = {a2_28014, Value(0.0), w_28015, Value(g_28024), ({ const Value t55820[] = {(glass3_28026 ? listed({Value(150.0), Value(156.0), Value(158.0)}) : ({ const Value t55821 = ti_28027; ({ const Value t55822[] = {Value(function(w3317, "", 1, {}, 2))}; invoke(t55821, NM(41), SITE(35080), t55822, uint32_t(1)); }); }))}; call(f3_28021, undefined, t55820, uint32_t(1)); })}; invoke(t55818, NM(204), SITE(35081), t55819, uint32_t(5)); }); });
(void)({ const Value t55823 = P14_28013; ({ const Value t55824[] = {add(a2_28014, Value(1.0)), Value(0.2), Value((num(w_28015) - 2.0)), Value((g_28024 - 1.2)), ({ const Value t55825 = K_28012; ({ const Value t55826[] = {({ const Value t55827 = K_28012; ({ const Value t55828[] = {({ const Value t55829 = K_28012; ({ const Value t55830[] = {({ const Value t55831 = L2_28020; ({ const Value t55832[] = {listed({Value(104.0), Value(120.0), Value(128.0)})}; invoke(t55831, NM(229), SITE(35082), t55832, uint32_t(1)); }); }), get(L2_28020, NM(238), SITE(35083)), Value(0.2)}; invoke(t55829, NM(189), SITE(35084), t55830, uint32_t(3)); }); }), listed({Value(255.0), Value(236.0), Value(206.0)}), Value(((0.72 * num(({ const Value t55833[] = {K_28012}; call(G.eve3_2639, undefined, t55833, uint32_t(1)); }))) + 0.08))}; invoke(t55827, NM(189), SITE(35085), t55828, uint32_t(3)); }); })}; invoke(t55825, NM(188), SITE(35086), t55826, uint32_t(1)); }); })}; invoke(t55823, NM(204), SITE(35087), t55824, uint32_t(5)); }); });
if (less(get(P14_28013, NM(191), SITE(35088)), Value(4.0), 1)) {
(void)({ const Value t55834 = P14_28013; ({ const Value t55835[] = {({ const Value t55836 = global(NM(126), SITE(35089)); ({ const Value t55837[] = {made(SHAPE(9), {Value(Jround((num(w_28015) / 3.0)))}), Value(function(w3318, "", 2, {a2_28014, w_28015, Value(g_28024)}, 2))}; invoke(t55836, NM(127), SITE(35090), t55837, uint32_t(2)); }); }), ({ const Value t55838[] = {listed({Value(100.0), Value(104.0), Value(106.0)})}; call(f3_28021, undefined, t55838, uint32_t(1)); }), Value(1.0)}; invoke(t55834, NM(205), SITE(35091), t55835, uint32_t(3)); }); });
}
(void)({ const Value t55839 = P14_28013; ({ const Value t55840[] = {add(a2_28014, Value((num(w_28015) * 0.4))), Value(2.7), Value((num(w_28015) * 0.2)), Value(0.3), ({ const Value t55841[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(f3_28021, undefined, t55841, uint32_t(1)); })}; invoke(t55839, NM(204), SITE(35092), t55840, uint32_t(5)); }); });
(void)({ const Value t55842 = P14_28013; ({ const Value t55843[] = {({ const Value t55844[] = {get(G.WORD_2636, NM(1605), SITE(35093)), s2_28016}; call(G.turnOf_2691, undefined, t55844, uint32_t(2)); }), add(a2_28014, Value((num(w_28015) / 2.0))), Value((g_28024 - 0.82)), Value(0.6), ({ const Value t55845 = K_28012; ({ const Value t55846[] = {({ const Value t55847 = K_28012; ({ const Value t55848[] = {({ const Value t55849 = L2_28020; ({ const Value t55850[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; invoke(t55849, NM(229), SITE(35094), t55850, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(210.0)}), Value((0.7 * num(({ const Value t55851[] = {K_28012}; call(G.eve3_2639, undefined, t55851, uint32_t(1)); }))))}; invoke(t55847, NM(189), SITE(35095), t55848, uint32_t(3)); }); })}; invoke(t55845, NM(188), SITE(35096), t55846, uint32_t(1)); }); }), TX(34)}; invoke(t55842, NM(60), SITE(35097), t55843, uint32_t(6)); }); });
(void)({ const Value t55852 = P14_28013; ({ const Value t55853[] = {Value((num(a2_28014) - 0.1)), Value(top2_28025), add(w_28015, Value(0.2)), Value(0.8), ({ const Value t55854[] = {(glass3_28026 ? listed({Value(160.0), Value(168.0), Value(172.0)}) : ({ const Value t55855 = ti_28027; ({ const Value t55856[] = {Value(function(w3319, "", 1, {}, 2))}; invoke(t55855, NM(41), SITE(35098), t55856, uint32_t(1)); }); }))}; call(f3_28021, undefined, t55854, uint32_t(1)); })}; invoke(t55852, NM(204), SITE(35099), t55853, uint32_t(5)); }); });
if (less(f3315(6.0, s2_28016), Value(0.5), 0)) {
(void)({ const Value t55857 = P14_28013; ({ const Value t55858[] = {add(a2_28014, Value((num(w_28015) * 0.25))), Value((top2_28025 + 0.8)), Value((num(w_28015) * 0.5)), Value(2.6), ({ const Value t55859[] = {listed({Value(164.0), Value(168.0), Value(168.0)})}; call(f3_28021, undefined, t55859, uint32_t(1)); })}; invoke(t55857, NM(204), SITE(35100), t55858, uint32_t(5)); }); });
}
return undefined;
}
Value w3314(const Call& c) { (void)c;  return Value(f3314(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// function 89885
Value w3330(const Call& c) { (void)c;     Value v_28103 = c[0]; 
return Value((num(v_28103) * 0.86));
}
// function 90339
Value w3380(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28460 = c.fn->held_()[0];  Value X_28462 = c[0]; 
return ({ Value t56986; t56986 = ({ const Value t56988 = ({ const Value t56987[] = {K_28460, X_28462}; call(G.lookAt2_2696, undefined, t56987, uint32_t(2)); }); if (t56988.none()) goto L56985; get(t56988, NM(351), SITE(35650)); }); L56985: t56986; });
}
// bathhouse 90656
Value f3408(Value K_28640, Value P14_28641, double x_28642, double w_28643, Value s2_28644) { Globals& G = *now_; 
Value f3_28645 = ({ const Value t57438[] = {K_28640}; call(G.near6_1913, undefined, t57438, uint32_t(1)); }); Value wood4_28646 = ({ const Value t57439[] = {element(G.WOOD2_2732, 1.0)}; call(f3_28645, undefined, t57439, uint32_t(1)); }); Value tile_28647 = ({ const Value t57440[] = {({ Value t57442 = G.TILE5_2731; element(t57442, ({ const Value t57441[] = {s2_28644, Value(3.0)}; call(G.mod2_2693, undefined, t57441, uint32_t(2)); })); })}; call(f3_28645, undefined, t57440, uint32_t(1)); });
(void)({ const Value t57443 = P14_28641; ({ const Value t57444[] = {listed({listed({listed({Value((x_28642 + (w_28643 * 0.4))), Value(4.0)}), listed({Value((x_28642 + (w_28643 * 0.4))), Value(19.0)})})}), ({ const Value t57445[] = {listed({Value(176.0), Value(168.0), Value(156.0)})}; call(f3_28645, undefined, t57445, uint32_t(1)); }), Value(Jmax(2.0, (0.8 * num(get(P14_28641, NM(191), SITE(35854))))))}; invoke(t57443, NM(205), SITE(35855), t57444, uint32_t(3)); }); });
(void)({ const Value t57446 = P14_28641; ({ const Value t57447[] = {TX(2141), Value((x_28642 + (w_28643 * 0.4))), Value(15.0), Value(0.01), TX(26)}; invoke(t57446, NM(60), SITE(35856), t57447, uint32_t(5)); }); });
(void)({ const Value t57448 = P14_28641; ({ const Value t57449[] = {Value((x_28642 - (w_28643 / 2.0))), Value(0.0), Value(w_28643), Value(3.6), ({ const Value t57450[] = {G.PLASTER3_2733}; call(f3_28645, undefined, t57450, uint32_t(1)); })}; invoke(t57448, NM(204), SITE(35857), t57449, uint32_t(5)); }); });
(void)({ const Value t57451[] = {K_28640, P14_28641, Value((x_28642 - (w_28643 * 0.44))), Value(0.8), Value((w_28643 * 0.22)), Value(1.8), Value(3.0), s2_28644, wood4_28646}; call(G.shoji_2735, undefined, t57451, uint32_t(9)); });
(void)({ const Value t57452[] = {K_28640, P14_28641, Value((x_28642 + (w_28643 * 0.22))), Value(0.8), Value((w_28643 * 0.22)), Value(1.8), Value(3.0), add(s2_28644, Value(1.0)), wood4_28646}; call(G.shoji_2735, undefined, t57452, uint32_t(9)); });
(void)({ const Value t57453[] = {K_28640, P14_28641, Value(x_28642), Value(w_28643), Value(3.5), Value(2.8), tile_28647, made(SHAPE(519), {Value(1.0)})}; call(G.roof2_2648, undefined, t57453, uint32_t(8)); });
double y_28648 = 3.2;
(void)({ const Value t57454 = P14_28641; ({ const Value t57455[] = {Value((x_28642 - (w_28643 * 0.2))), Value(0.0), Value((w_28643 * 0.4)), Value(2.7), ({ const Value t57456 = K_28640; ({ const Value t57457[] = {({ const Value t57458 = K_28640; ({ const Value t57459[] = {({ const Value t57460 = get(K_28640, NM(190), SITE(35858)); ({ const Value t57461[] = {listed({Value(110.0), Value(84.0), Value(62.0)})}; invoke(t57460, NM(229), SITE(35859), t57461, uint32_t(1)); }); }), G.WARM21_2620, Value((0.85 * num(({ const Value t57462[] = {K_28640}; call(G.eve3_2639, undefined, t57462, uint32_t(1)); }))))}; invoke(t57458, NM(189), SITE(35860), t57459, uint32_t(3)); }); })}; invoke(t57456, NM(188), SITE(35861), t57457, uint32_t(1)); }); })}; invoke(t57454, NM(204), SITE(35862), t57455, uint32_t(5)); }); });
(void)({ const Value t57463 = P14_28641; ({ const Value t57464[] = {listed({listed({Value((x_28642 - (w_28643 * 0.3))), Value(y_28648)}), listed({Value((x_28642 - (w_28643 * 0.2))), Value(y_28648), Value((x_28642 - (w_28643 * 0.1))), Value((y_28648 + 1.0))}), listed({Value(x_28642), Value((y_28648 + 2.0)), Value((x_28642 + (w_28643 * 0.1))), Value((y_28648 + 1.0))}), listed({Value((x_28642 + (w_28643 * 0.2))), Value(y_28648), Value((x_28642 + (w_28643 * 0.3))), Value(y_28648)}), listed({Value((x_28642 + (w_28643 * 0.2))), Value((y_28648 - 0.6)), Value((x_28642 + (w_28643 * 0.1))), Value((y_28648 + 0.4))}), listed({Value(x_28642), Value((y_28648 + 1.0)), Value((x_28642 - (w_28643 * 0.1))), Value((y_28648 + 0.4))}), listed({Value((x_28642 - (w_28643 * 0.2))), Value((y_28648 - 0.6)), Value((x_28642 - (w_28643 * 0.3))), Value(y_28648)})}), tile_28647}; invoke(t57463, NM(456), SITE(35863), t57464, uint32_t(2)); }); });
(void)({ const Value t57465[] = {K_28640, P14_28641, Value((x_28642 - (w_28643 * 0.19))), Value(2.8), Value((w_28643 * 0.18)), Value(0.9), listed({Value(40.0), Value(70.0), Value(130.0)}), TX(2151)}; call(G.noren_2653, undefined, t57465, uint32_t(8)); });
(void)({ const Value t57466[] = {K_28640, P14_28641, Value((x_28642 + (w_28643 * 0.01))), Value(2.8), Value((w_28643 * 0.18)), Value(0.9), listed({Value(170.0), Value(50.0), Value(56.0)}), TX(2152)}; call(G.noren_2653, undefined, t57466, uint32_t(8)); });
(void)({ const Value t57467[] = {K_28640, P14_28641, Value((x_28642 + (w_28643 * 0.4))), Value(19.0), Value(1.4), Value(9.0), Value(0.6), s2_28644}; call(G.steam_2688, undefined, t57467, uint32_t(8)); });
return undefined;
}
// fill 94920
Value w3502(const Call& c) { (void)c; Value self = c.self;  const Value own8_29342 = c.fn->held_()[0]; Box* told4_29346 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* subs_29344 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value X_29338 = c.fn->held_()[3]; const Value Y_29339 = c.fn->held_()[4]; const Value out7_29341 = c.fn->held_()[5]; Box* n3_29347 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value q2_29423 = c[0]; Value r_29424 = c[1]; 
(void)({ const Value t59645 = get(own8_29342, NM(134), SITE(36949)); ({ const Value t59646[] = {self, argumentsOf(c)}; invoke(t59645, NM(1624), SITE(36950), t59646, uint32_t(2)); }); });
if (truthy(({ const Value t59647 = q2_29423; !truthy(t59647) ? t59647 : Value(equal(Value(kindOf(q2_29423)), TX(193))); }))) {
return undefined;
}
if (truthy(told4_29346->v)) {
return undefined;
}
(void)(told4_29346->v = Value(true));
for (Walk t59648(subs_29344->v); t59648.next();) { Value l_29425 = t59648.now();
(void)f3490(l_29425, self, X_29338, Y_29339, out7_29341, n3_29347);
}
return undefined;
}
// function 97729
Value w3565(const Call& c) { Globals& G = *now_; (void)c;   const Value notes_29928 = c.fn->held_()[0]; const Value L2_29931 = c.fn->held_()[1]; const Value roofs_29933 = c.fn->held_()[2];  Value r_29941 = c[0]; Value i_29942 = c[1]; 
Value up6_29943 = ({ const Value t60628[] = {get(r_29941, NM(571), SITE(37519)), ({ Value t60629 = get(r_29941, NM(598), SITE(37520)); add(t60629, Value((0.16 * num(get(r_29941, NM(155), SITE(37521)))))); })}; call(G.span5_2980, undefined, t60628, uint32_t(2)); });
if (truthy(({ const Value t60643 = ({ const Value t60639 = ({ const Value t60638 = ({ const Value t60637 = ({ const Value t60636 = ({ const Value t60635 = ({ const Value t60634 = ({ const bool t60631 = (({ Value t60630 = get(r_29941, NM(38), SITE(37522)); less(t60630, Value((0.3 * num(get(r_29941, NM(423), SITE(37523))))), 0); }) && less(get(r_29941, NM(32), SITE(37524)), Value(5.0), 1)); !t60631 ? Value(t60631) : up6_29943; }); !truthy(t60634) ? t60634 : Value(({ double t60633 = ({ Value t60632 = element(up6_29943, 1.0); (num(t60632) - num(element(up6_29943, 0.0))); }); (t60633 > (0.985 * num(get(r_29941, NM(32), SITE(37525))))); })); }); truthy(t60635) ? t60635 : get(r_29941, NM(841), SITE(37526)); }); truthy(t60636) ? t60636 : get(r_29941, NM(1634), SITE(37527)); }); truthy(t60637) ? t60637 : Value(less(get(r_29941, NM(32), SITE(37528)), Value(1.8), 0)); }); truthy(t60638) ? t60638 : Value(less(get(r_29941, NM(155), SITE(37529)), Value(0.7), 0)); }); truthy(t60639) ? t60639 : Value(less(get(r_29941, NM(598), SITE(37530)), Value(1.3), 0)); }); truthy(t60643) ? t60643 : Value(({ Value t60642 = get(r_29941, NM(134), SITE(37531)); less(t60642, Value(((({ Value t60640 = get(r_29941, NM(155), SITE(37532)); less(t60640, get(r_29941, NM(32), SITE(37533)), 1); }) && ({ Value t60641 = get(r_29941, NM(38), SITE(37534)); less(t60641, Value((0.2 * num(get(r_29941, NM(423), SITE(37535))))), 0); })) ? 0.24 : 0.4)), 0); })); }))) {
return undefined;
}
bool lean5_29944 = ({ Value t60644 = get(r_29941, NM(38), SITE(37536)); less(t60644, Value((num(get(r_29941, NM(423), SITE(37537))) * 0.985)), 0); }); bool flat9_29945 = (equal(lengthOf(get(r_29941, NM(571), SITE(37538)), SITE(37539)), Value(4.0)) && less(get(r_29941, NM(134), SITE(37540)), Value(0.97), 1)); Value told4_29946 = ({ Value t60646; t60646 = ({ const Value t60647 = get(notes_29928, NM(1625), SITE(37541)); if (t60647.none()) goto L60645; ({ const Value t60648[] = {Value(function(w3566, "", 1, {r_29941}, 2))}; invoke(t60647, NM(8), SITE(37542), t60648, uint32_t(1)); }); }); L60645: t60646; });
Value best2_29947 = null; double d_29948 = 0.95;
if (((((lean5_29944 && ({ Value t60649 = get(r_29941, NM(155), SITE(37543)); less(t60649, Value((0.5 * num(get(r_29941, NM(32), SITE(37544))))), 1); })) && less(get(r_29941, NM(134), SITE(37545)), Value(0.7), 1)) && !truthy(({ const Value t60650[] = {r_29941}; call(G.taper2_2990, undefined, t60650, uint32_t(1)); }))) || ((({ Value t60651 = get(r_29941, NM(155), SITE(37546)); less(t60651, Value((1.6 * num(get(r_29941, NM(32), SITE(37547))))), 1); }) && ({ Value t60652 = get(r_29941, NM(38), SITE(37548)); less(t60652, Value((0.3 * num(get(r_29941, NM(423), SITE(37549))))), 1); })) && less(get(r_29941, NM(32), SITE(37550)), Value(6.0), 1)))) {
return undefined;
}
{ double e_29951 = Jmax(0.0, (num(i_29942) - 60.0));
for (; ({ double t60655 = e_29951; (t60655 < ({ Value t60654 = lengthOf(L2_29931, SITE(37551)); Jmin(num(t60654), num(add(i_29942, Value(7.0)))); })); }); (e_29951 = (e_29951 + 1.0))) {
{
Value q2_29952 = element(L2_29931, e_29951);
if (((equal(Value(e_29951), i_29942) || !f3564(q2_29952)) || less(get(q2_29952, NM(155), SITE(37552)), Value(1.5), 0))) {
continue;
}
Value g_29953 = ({ const Value t60656[] = {Value(({ Value t60657 = get(q2_29952, NM(599), SITE(37553)); (num(t60657) - num(get(r_29941, NM(598), SITE(37554)))); }))}; call(G.abs10_2978, undefined, t60656, uint32_t(1)); });
if (((((lean5_29944 && ({ Value t60658 = get(r_29941, NM(38), SITE(37555)); less(t60658, Value((0.3 * num(get(r_29941, NM(423), SITE(37556))))), 0); })) && less(lengthOf(get(r_29941, NM(571), SITE(37557)), SITE(37558)), Value(6.0), 0)) && less(get(r_29941, NM(32), SITE(37559)), Value(3.5), 1)) && less(({ const Value t60659[] = {get(q2_29952, NM(99), SITE(37560)), get(r_29941, NM(99), SITE(37561))}; call(G.far4_2984, undefined, t60659, uint32_t(2)); }), Value(34.0), 0))) {
continue;
}
if (({ Value t60660 = get(r_29941, NM(761), SITE(37562)); equal(t60660, ({ 0.0; undefined; })); })) {
(void)({ const Value t60662 = ({ const Value t60661[] = {r_29941}; call(G.curled_2988, undefined, t60661, uint32_t(1)); }); set(r_29941, NM(761), t60662, SITE(37563)); t60662; });
}
if (truthy(({ const Value t60673 = ({ const Value t60669 = ({ const Value t60668 = ({ const Value t60666 = ({ const Value t60665 = ({ const Value t60664 = ({ const Value t60663 = get(r_29941, NM(761), SITE(37564)); !truthy(t60663) ? t60663 : Value(lean5_29944); }); !truthy(t60664) ? t60664 : Value(less(get(q2_29952, NM(32), SITE(37565)), Value(4.5), 1)); }); !truthy(t60665) ? t60665 : Value(less(get(q2_29952, NM(598), SITE(37566)), Value(1.35), 0)); }); !truthy(t60666) ? t60666 : Value(less(get(q2_29952, NM(134), SITE(37567)), Value(0.9), 1)); }); !truthy(t60668) ? t60668 : Value(less(({ const Value t60667[] = {get(q2_29952, NM(99), SITE(37568)), get(r_29941, NM(99), SITE(37569))}; call(G.far4_2984, undefined, t60667, uint32_t(2)); }), Value(34.0), 0)); }); !truthy(t60669) ? t60669 : Value(less(g_29953, Value(d_29948), 2)); }); !truthy(t60673) ? t60673 : Value(({ Value t60672 = ({ const Value t60670[] = {get(q2_29952, NM(297), SITE(37570)), get(q2_29952, NM(597), SITE(37571)), get(r_29941, NM(297), SITE(37572)), get(r_29941, NM(597), SITE(37573))}; call(G.cross2_2987, undefined, t60670, uint32_t(4)); }); less(t60672, Value((0.85 * ({ Value t60671 = get(q2_29952, NM(32), SITE(37574)); Jmax(num(t60671), num(get(r_29941, NM(32), SITE(37575)))); }))), 1); })); }))) {
{
(void)({ const double t60674 = 1.0; set(r_29941, NM(1643), Value(t60674), SITE(37576)); t60674; });
(void)(best2_29947 = null);
break;
}
}
if (((less(g_29953, Value(d_29948), 1) || ({ Value t60677 = ({ const Value t60675[] = {get(q2_29952, NM(297), SITE(37577)), get(q2_29952, NM(597), SITE(37578)), get(r_29941, NM(297), SITE(37579)), get(r_29941, NM(597), SITE(37580))}; call(G.cross2_2987, undefined, t60675, uint32_t(4)); }); less(t60677, Value((0.72 * ({ Value t60676 = get(q2_29952, NM(32), SITE(37581)); Jmax(num(t60676), num(get(r_29941, NM(32), SITE(37582)))); }))), 0); })) || ({ Value t60678 = get(q2_29952, NM(599), SITE(37583)); less(t60678, Value((num(get(r_29941, NM(599), SITE(37584))) - 0.4)), 1); }))) {
continue;
}
if ((flat9_29945 && ((less(({ const Value t60679[] = {get(q2_29952, NM(99), SITE(37585)), get(r_29941, NM(99), SITE(37586))}; call(G.far4_2984, undefined, t60679, uint32_t(2)); }), Value(26.0), 0) || less(get(r_29941, NM(155), SITE(37587)), Value(1.1), 0)) || ({ Value t60680 = get(r_29941, NM(155), SITE(37588)); less(t60680, Value((num(get(q2_29952, NM(32), SITE(37589))) * 0.5)), 1); })))) {
continue;
}
if ((!lean5_29944 && !flat9_29945)) {
continue;
}
if (truthy(({ const Value t60682 = told4_29946; !truthy(t60682) ? t60682 : Value((flat9_29945 || less(({ const Value t60681[] = {get(q2_29952, NM(99), SITE(37590)), get(r_29941, NM(99), SITE(37591))}; call(G.far4_2984, undefined, t60681, uint32_t(2)); }), Value(34.0), 0))); }))) {
{
(void)({ const double t60683 = 1.0; set(r_29941, NM(1638), Value(t60683), SITE(37592)); t60683; });
(void)(best2_29947 = null);
break;
}
}
(void)(d_29948 = (num(g_29953) - (less(Value(e_29951), i_29942, 0) ? 0.05 : 0.0)));
(void)(best2_29947 = q2_29952);
}
} }
if (truthy(({ const Value t60686 = best2_29947; !truthy(t60686) ? t60686 : Value(!truthy(({ const Value t60684 = roofs_29933; ({ const Value t60685[] = {best2_29947}; invoke(t60684, NM(10), SITE(37593), t60685, uint32_t(1)); }); }))); }))) {
{
Value n3_29954 = lengthOf(({ const Value t60687 = L2_29931; ({ const Value t60688[] = {Value(function(w3567, "", 1, {r_29941}, 2))}; invoke(t60687, NM(4), SITE(37594), t60688, uint32_t(1)); }); }), SITE(37595));
if ((flat9_29945 && less(n3_29954, Value(5.0), 1))) {
return undefined;
}
(void)({ const Value t60689 = roofs_29933; ({ const Value t60690[] = {best2_29947, r_29941}; invoke(t60689, NM(150), SITE(37596), t60690, uint32_t(2)); }); });
(void)({ const Value t60691 = best2_29947; set(r_29941, NM(1637), t60691, SITE(37597)); t60691; });
}
}
return undefined;
}
// function 98209
Value w3609(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_30133 = c.fn->held_()[0]; const Value ys_30150 = c.fn->held_()[1];  Value y_30164 = c[0]; Value i_30165 = c[1]; 
return listed({y_30164, ({ const Value t61291 = ({ const Value t61290[] = {get(r4_30133, NM(571), SITE(38233)), (equal(i_30165, Value(0.0)) ? add(get(r4_30133, NM(598), SITE(38234)), Value(0.02)) : (equal(i_30165, Value((num(lengthOf(ys_30150, SITE(38236))) - 1.0))) ? Value((num(get(r4_30133, NM(599), SITE(38235))) - 0.02)) : y_30164))}; call(G.span5_2980, undefined, t61290, uint32_t(2)); }); truthy(t61291) ? t61291 : listed({get(r4_30133, NM(297), SITE(38237)), get(r4_30133, NM(597), SITE(38238))}); })});
}
// afar 98754
Value f3709(Value i_30706, Value a2_30707, Value what_30708) { Globals& G = *now_; 
Value f3_30709 = get(i_30706, NM(355), SITE(38772)); Value H5_30710 = ({ const Value t61953[] = {what_30708}; call(G.hintOf_3015, undefined, t61953, uint32_t(1)); });
(void)f3694(f3_30709);
Value phi_30711 = ({ const Value t61954 = get(H5_30710, NM(335), SITE(38773)); !t61954.none() ? t61954 : Value(0.62); }); double cs2_30712 = std::cos(num(phi_30711)); double sn_30713 = std::sin(num(phi_30711)); double fx2_30714 = std::sin(num(a2_30707)); double fz_30715 = (-std::cos(num(a2_30707))); double rx_30716 = std::cos(num(a2_30707)); double rz_30717 = std::sin(num(a2_30707)); Value ex_30718 = listed({Value(((cs2_30712 * fx2_30714) + (sn_30713 * rx_30716))), Value(((cs2_30712 * fz_30715) + (sn_30713 * rz_30717)))}); Value eb_30719 = listed({Value((((-cs2_30712) * rx_30716) + (sn_30713 * fx2_30714))), Value((((-cs2_30712) * rz_30717) + (sn_30713 * fz_30715)))}); Value at11_30720 = Value(function(w3710, "at11", 3, {ex_30718, eb_30719}, 2));
return made(SHAPE(562), {ex_30718, eb_30719, listed({Value(rx_30716), Value(rz_30717)}), Value(function(w3711, "body", 1, {at11_30720, ex_30718, eb_30719, H5_30710}, 2)), Value(function(w3712, "sheet", 2, {at11_30720, ex_30718, eb_30719}, 2))});
}
// sheet 98758
Value w3712(const Call& c) { (void)c;   const Value at11_30720 = c.fn->held_()[0]; const Value ex_30718 = c.fn->held_()[1]; const Value eb_30719 = c.fn->held_()[2];  Value x_30725 = c[0]; Value b_30726 = c[1]; 
return f3710(x_30725, Value(0.0), b_30726, ex_30718, eb_30719);
}
// sheet4 99004
Value f3746(Value c2_30928, double w_30929, Value tone3_30930) { Globals& G = *now_; 
{ double n3_30931 = 0.0;
for (; ({ double t62155 = n3_30931; (t62155 < G.FANS_3017); }); (n3_30931 = (n3_30931 + 1.0))) {
{ double f3_30932 = 0.0;
for (; ({ double t62157 = f3_30932; (t62157 < G.FRAMES_3018); }); (f3_30932 = (f3_30932 + 1.0))) {
{
(void)({ const Value t62158 = c2_30928; invoke(t62158, NM(54), SITE(38920), nullptr, uint32_t(0)); });
(void)({ const Value t62159 = c2_30928; ({ const Value t62160[] = {Value((w_30929 / num(element(G.CELL10_3019, 0.0)))), Value(0.0), Value(0.0), Value(((-w_30929) / num(element(G.CELL10_3019, 0.0)))), Value(((n3_30931 + 0.5) * w_30929)), Value(((((f3_30932 + 1.0) * 2.0) * w_30929) - (w_30929 * 0.02)))}; invoke(t62159, NM(1008), SITE(38921), t62160, uint32_t(6)); }); });
(void)({ const Value t62161 = c2_30928; invoke(t62161, NM(132), SITE(38922), nullptr, uint32_t(0)); });
(void)({ const Value t62162 = c2_30928; ({ const Value t62163[] = {Value((((-num(element(G.CELL10_3019, 0.0))) / 2.0) + 0.012)), Value(0.0), Value((num(element(G.CELL10_3019, 0.0)) - 0.024)), Value((num(element(G.CELL10_3019, 1.0)) - 0.012))}; invoke(t62162, NM(227), SITE(38923), t62163, uint32_t(4)); }); });
(void)({ const Value t62164 = c2_30928; invoke(t62164, NM(254), SITE(38924), nullptr, uint32_t(0)); });
(void)({ double t62165 = n3_30931; f3733(c2_30928, t62165, f3_30932, tone3_30930); });
(void)({ const Value t62166 = c2_30928; invoke(t62166, NM(61), SITE(38925), nullptr, uint32_t(0)); });
}
} }
} }
return undefined;
}
// slab2 99645
Value f3786(double X02_31145, Value X12_31146, double o0_31147, Value o1_31148, double y_31149, Value c2_31150, double k_31151, Value L2_31085, Value out7_31086, Value cache2_31091, Value sc_31084, Value S03_31088) { if (missing(k_31151)) k_31151 = 3.0; 
return ({ const Value t62718 = L2_31085; ({ const Value t62719[] = {f3781(Value(X02_31145), Value(o0_31147), Value(y_31149), out7_31086, cache2_31091, sc_31084, S03_31088), f3781(Value(X02_31145), o1_31148, Value(y_31149), out7_31086, cache2_31091, sc_31084, S03_31088), f3781(X12_31146, o1_31148, Value(y_31149), out7_31086, cache2_31091, sc_31084, S03_31088), f3781(X12_31146, Value(o0_31147), Value(y_31149), out7_31086, cache2_31091, sc_31084, S03_31088), c2_31150, Value(k_31151)}; invoke(t62718, NM(1588), SITE(39185), t62719, uint32_t(6)); }); });
}
// function 101779
Value w3825(const Call& c) { Globals& G = *now_; (void)c;   const Value r_31427 = c.fn->held_()[0]; const double k_31430 = num(c.fn->held_()[1]);  Value e_31432 = c[0]; Value j_31433 = c[1]; 
return ({ const Value t63078[] = {e_31432, element(get(r_31427, NM(571), SITE(39439)), j_31433), Value(k_31430)}; call(G.mix_26, undefined, t63078, uint32_t(3)); });
}
// function 101991
Value w3865(const Call& c) { (void)c;   const Value K_31660 = c.fn->held_()[0]; const double back4_31662 = num(c.fn->held_()[1]);  Value p2_31679 = c[0]; Value n3_31680 = c[1]; 
return ({ const Value t63380 = get(p2_31679, NM(32), SITE(39616)); ({ const Value t63381[] = {Value(function(w3866, "", 1, {n3_31680, K_31660, Value(back4_31662)}, 2))}; invoke(t63380, NM(41), SITE(39617), t63381, uint32_t(1)); }); });
}
// function 102511
Value w3982(const Call& c) { (void)c;   const Value p_32243 = c.fn->held_()[0]; const double X_32245 = num(c.fn->held_()[1]); const Value w1_32247 = c.fn->held_()[2]; const double kS_31768 = num(c.fn->held_()[3]); const double S37_31760 = num(c.fn->held_()[4]); const double sideY_31769 = num(c.fn->held_()[5]); const double TT_31762 = num(c.fn->held_()[6]);  Value v_32269 = c[0]; 
return (truthy(get(p_32243, NM(603), SITE(40193))) ? ({ Value t64515 = element(v_32269, 2.0); f3915(t64515, ({ Value t64514 = get(p_32243, NM(603), SITE(40191)); add(t64514, Value(({ double t64513 = ((num(element(v_32269, 0.0)) - X_32245) / num(w1_32247)); (t64513 * num(({ const Value t64512 = get(p_32243, NM(755), SITE(40192)); truthy(t64512) ? t64512 : Value(0.0); }))); }))); }), kS_31768, S37_31760, sideY_31769, TT_31762); }) : listed({Value(0.0), Value(0.0)}));
}
// function 125857
Value w4133(const Call& c) { (void)c;   const Value k_33079 = c.fn->held_()[0];  Value n3_33080 = c[0]; 
return Value((num(n3_33080) * num(k_33079)));
}
// function 127013
Value w4145(const Call& c) { (void)c;     Value p2_33215 = c[0]; 
(void)({ const Value t66473 = p2_33215; ({ const Value t66474[] = {Value(0.0), Value(0.0), Value(0.06), TX(2424)}; invoke(t66473, NM(80), SITE(41162), t66474, uint32_t(4)); }); });
(void)({ const Value t66475 = p2_33215; ({ const Value t66476[] = {listed({listed({Value((-0.036)), Value(0.0)}), listed({Value(0.036), Value(0.0)}), listed({Value(0.05), Value(0.1)}), listed({Value((-0.02)), Value(0.105)})}), TX(2428)}; invoke(t66475, NM(571), SITE(41163), t66476, uint32_t(2)); }); });
{ double e_33216 = 0.0;
for (; (e_33216 < 4.0); (e_33216 = (e_33216 + 1.0))) {
(void)({ const Value t66478 = p2_33215; ({ const Value t66479[] = {listed({listed({Value(((-0.01) + (e_33216 * 0.014))), Value(0.02)}), listed({Value((e_33216 * 0.014)), Value(0.1)})}), TX(2445), Value(0.004)}; invoke(t66478, NM(156), SITE(41164), t66479, uint32_t(3)); }); });
} }
return undefined;
}
// function 131529
Value w4202(const Call& c) { Globals& G = *now_; (void)c;   const Value head5_33594 = c.fn->held_()[0];  Value c2_33595 = c[0]; 
return Value(equal(({ const Value t67343[] = {c2_33595}; call(G.headOf_3923, undefined, t67343, uint32_t(1)); }), head5_33594));
}
// function 139107
Value w4251(const Call& c) { (void)c;   Box* FAULTS2_33826 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x2_33938 = c[0]; 
return ({ const Value t67865 = listed({TX(2571), TX(2572)}); ({ const Value t67866[] = {get(element(FAULTS2_33826->v, get(x2_33938, NM(154), SITE(42079))), NM(1693), SITE(42080))}; invoke(t67865, NM(241), SITE(42081), t67866, uint32_t(1)); }); });
}
// function 139188
Value w4325(const Call& c) { (void)c;   Box* FAULTS2_33826 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value f4_34141 = c[0]; 
return ({ const Value t68434 = listed({TX(2571), TX(2572)}); ({ const Value t68435[] = {get(element(FAULTS2_33826->v, f4_34141), NM(1693), SITE(42677))}; invoke(t68434, NM(241), SITE(42678), t68435, uint32_t(1)); }); });
}
// function 139324
Value w4345(const Call& c) { Globals& G = *now_; (void)c;   Box* HANDS2_33825 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value n3_34198 = c[0]; Value x_34199 = c[1]; 
return ({ Value t68649 = add(n3_34198, get(x_34199, NM(452), SITE(42846))); add(t68649, Value(({ double t68648 = ({ Value t68647 = get(x_34199, NM(1849), SITE(42847)); (num(t68647) * G.HOURS3_4122); }); (t68648 * num(get(get(HANDS2_33825->v, NM(1870), SITE(42848)), NM(1552), SITE(42849)))); }))); });
}
// function 140169
Value w4427(const Call& c) { (void)c;   const Value j_34412 = c.fn->held_()[0];  Value x_34456 = c[0]; 
return Value(!equal(x_34456, j_34412));
}
// function 141323
Value w4467(const Call& c) { Globals& G = *now_; (void)c;     Value i_34606 = c[0]; 
return ({ const Value t69949 = ({ Value t69947; t69947 = element(({ const Value t69948 = element(G.T3_4148, i_34606); if (t69948.none()) goto L69946; get(t69948, NM(1774), SITE(43975)); }), 2.0); L69946: t69947; }); !t69949.none() ? t69949 : Value(99.0); });
}
// eventsNow 141348
Value f4468(Value s2_34609) { Globals& G = *now_; 
Value out7_34610 = Value(array());
if ((!truthy(get(s2_34609, NM(1888), SITE(43976))) && !truthy(get(s2_34609, NM(1889), SITE(43977))))) {
{
(void)({ const Value t69950 = out7_34610; ({ const Value t69951[] = {TX(3024), TX(3025)}; invoke(t69950, NM(5), SITE(43978), t69951, uint32_t(2)); }); });
(void)({ const Value t69952 = get(s2_34609, NM(1825), SITE(43979)); ({ const Value t69953[] = {Value(function(w4469, "", 2, {out7_34610}, 2))}; invoke(t69952, NM(12), SITE(43980), t69953, uint32_t(1)); }); });
}
}
if (truthy(get(s2_34609, NM(1889), SITE(43981)))) {
return out7_34610;
}
if ((equal(get(s2_34609, NM(1789), SITE(43982)), Value(1.0)) && equal(get(s2_34609, NM(368), SITE(43983)), Value(1.0)))) {
(void)({ const Value t69954 = out7_34610; ({ const Value t69955[] = {TX(2997)}; invoke(t69954, NM(5), SITE(43984), t69955, uint32_t(1)); }); });
}
for (Walk t69956(({ const Value t69957[] = {get(s2_34609, NM(1789), SITE(43985))}; call(G.SATURDAY_4178, undefined, t69957, uint32_t(1)); })); t69956.next();) { Value k_34613 = t69956.now();
{
if (equal(k_34613, TX(511))) {
(void)({ const Value t69958 = out7_34610; ({ Arr* t69959 = array(1); spread(t69959, ({ const Value t69962 = ({ const Value t69960 = global(NM(2), SITE(43986)); ({ const Value t69961[] = {G.CLASSES_4169}; invoke(t69960, NM(415), SITE(43987), t69961, uint32_t(1)); }); }); ({ const Value t69963[] = {Value(function(w4470, "", 1, {}, 2))}; invoke(t69962, NM(41), SITE(43988), t69963, uint32_t(1)); }); })); const Value t69959r = invoke(t69958, NM(5), SITE(43989), t69959->a, uint32_t(t69959->n)); keep(t69959); t69959r; }); });
}
if (equal(k_34613, TX(2925))) {
(void)({ const Value t69964 = out7_34610; ({ Arr* t69965 = array(1); spread(t69965, ({ const Value t69970 = ({ const Value t69968 = ({ const Value t69966 = global(NM(2), SITE(43990)); ({ const Value t69967[] = {G.GROUPS2_4171}; invoke(t69966, NM(415), SITE(43991), t69967, uint32_t(1)); }); }); ({ const Value t69969[] = {Value(function(w4471, "", 1, {s2_34609}, 2))}; invoke(t69968, NM(4), SITE(43992), t69969, uint32_t(1)); }); }); ({ const Value t69971[] = {Value(function(w4473, "", 1, {}, 2))}; invoke(t69970, NM(41), SITE(43993), t69971, uint32_t(1)); }); })); const Value t69965r = invoke(t69964, NM(5), SITE(43994), t69965->a, uint32_t(t69965->n)); keep(t69965); t69965r; }); });
}
if (equal(k_34613, TX(2796))) {
(void)({ const Value t69972 = out7_34610; ({ const Value t69973[] = {TX(2796)}; invoke(t69972, NM(5), SITE(43995), t69973, uint32_t(1)); }); });
}
if (equal(k_34613, TX(3002))) {
(void)({ const Value t69974 = out7_34610; ({ const Value t69975[] = {TX(3002)}; invoke(t69974, NM(5), SITE(43996), t69975, uint32_t(1)); }); });
}
if (truthy(({ const bool t69976 = equal(k_34613, TX(2278)); !t69976 ? Value(t69976) : get(s2_34609, NM(1420), SITE(43997)); }))) {
(void)({ const Value t69977 = out7_34610; ({ const Value t69978[] = {add(TX(3026), get(s2_34609, NM(1420), SITE(43998)))}; invoke(t69977, NM(5), SITE(43999), t69978, uint32_t(1)); }); });
}
if ((equal(k_34613, TX(3027)) && less(get(s2_34609, NM(18), SITE(44000)), Value(45.0), 3))) {
(void)({ const Value t69979 = out7_34610; ({ const Value t69980[] = {TX(3028)}; invoke(t69979, NM(5), SITE(44001), t69980, uint32_t(1)); }); });
}
if (equal(k_34613, TX(3009))) {
(void)({ const Value t69981 = out7_34610; ({ const Value t69982[] = {TX(3029), TX(3030)}; invoke(t69981, NM(5), SITE(44002), t69982, uint32_t(2)); }); });
}
if ((equal(k_34613, TX(2934)) && less(get(s2_34609, NM(18), SITE(44003)), Value(50.0), 3))) {
(void)({ const Value t69983 = out7_34610; ({ const Value t69984[] = {add(TX(3031), ({ const Value t69985[] = {s2_34609}; call(G.guestFor_4309, undefined, t69985, uint32_t(1)); }))}; invoke(t69983, NM(5), SITE(44004), t69984, uint32_t(1)); }); });
}
}
}
return out7_34610;
}
// function 141395
Value w4478(const Call& c) { (void)c;     Value x_34635 = c[0]; 
return element(x_34635, 1.0);
}
// function 141458
Value w4481(const Call& c) { (void)c;     Value x_34650 = c[0]; 
return get(x_34650, NM(86), SITE(44262));
}
// recordRun 141850
Value f4519(Value s2_34804, Value e_34805, Value car3_34806, Value me_34807, Value dead2_34808) { Globals& G = *now_; 
({ const Value t70801 = e_34805; const Value t70803 = get(t70801, NM(1423), SITE(44916)); const double t70804 = (num(t70803) - 1.0); set(t70801, NM(1423), Value(t70804), SITE(44917)); t70804; });
if (truthy(dead2_34808)) {
{
(void)({ const Value t70805 = get(e_34805, NM(1904), SITE(44918)); ({ const Value t70806[] = {dead2_34808}; invoke(t70805, NM(5), SITE(44919), t70806, uint32_t(1)); }); });
(void)({ const bool t70807 = true; set(e_34805, NM(1820), Value(t70807), SITE(44920)); t70807; });
}
}
bool good_34809 = (!looseEqual(get(me_34807, NM(1919), SITE(44921)), null) && less(get(me_34807, NM(1438), SITE(44922)), Value(0.0), 3));
if (!truthy(get(e_34805, NM(431), SITE(44923)))) {
{
if ((good_34809 && ({ Value t70808 = get(me_34807, NM(1919), SITE(44924)); less(t70808, get(e_34805, NM(723), SITE(44925)), 0); }))) {
{
(void)({ const Value t70809 = get(me_34807, NM(1919), SITE(44926)); set(e_34805, NM(431), t70809, SITE(44927)); t70809; });
(void)({ const Value t70813 = glue({({ const Value t70810[] = {get(me_34807, NM(1919), SITE(44928)), Value(3.0)}; call(G.sec4_4134, undefined, t70810, uint32_t(2)); }), TX(3156), ({ const Value t70811[] = {get(e_34805, NM(723), SITE(44929)), Value(3.0)}; call(G.sec4_4134, undefined, t70811, uint32_t(2)); }), TX(3157), ({ const Value t70812[] = {Value((num(get(me_34807, NM(1919), SITE(44930))) * 1.01)), Value(3.0)}; call(G.sec4_4134, undefined, t70812, uint32_t(2)); }), TX(3158)}); set(e_34805, NM(1994), t70813, SITE(44931)); t70813; });
}
} else {
(void)({ const Value t70816 = (looseEqual(get(me_34807, NM(1919), SITE(44934)), null) ? TX(3082) : glue({({ const Value t70814[] = {get(me_34807, NM(1919), SITE(44932)), Value(3.0)}; call(G.sec4_4134, undefined, t70814, uint32_t(2)); }), TX(3156), ({ const Value t70815[] = {get(e_34805, NM(723), SITE(44933)), Value(3.0)}; call(G.sec4_4134, undefined, t70815, uint32_t(2)); }), TX(2621)})); set(e_34805, NM(1994), t70816, SITE(44935)); t70816; });
}
(void)({ const Value t70817 = ((less(get(e_34805, NM(1423), SITE(44936)), Value(0.0), 1) && !truthy(dead2_34808)) ? TX(3061) : TX(3085)); set(e_34805, NM(1681), t70817, SITE(44937)); t70817; });
if (truthy(({ const Value t70819 = get(e_34805, NM(431), SITE(44938)); !truthy(t70819) ? t70819 : ({ const bool t70818 = less(get(e_34805, NM(1423), SITE(44939)), Value(0.0), 2); t70818 ? Value(t70818) : dead2_34808; }); }))) {
{
(void)({ const Value t70820 = get(e_34805, NM(1904), SITE(44940)); ({ const Value t70821[] = {TX(3159)}; invoke(t70820, NM(5), SITE(44941), t70821, uint32_t(1)); }); });
}
}
return undefined;
}
}
if ((good_34809 && ({ Value t70822 = get(me_34807, NM(1919), SITE(44942)); less(t70822, Value((num(get(e_34805, NM(431), SITE(44943))) * 1.01)), 2); }))) {
{
double et_34810 = ({ Value t70823 = get(e_34805, NM(431), SITE(44944)); Jmin(num(t70823), num(get(me_34807, NM(1919), SITE(44945)))); });
(void)({ Value t70826 = get(s2_34804, NM(980), SITE(44947)); Value t70827 = glue({get(car3_34806, NM(78), SITE(44948)), TX(2621), get(e_34805, NM(1300), SITE(44949))}); ({ const Value t70825 = made(SHAPE(725), {({ const Value t70824[] = {Value(et_34810)}; call(G.r3_4130, undefined, t70824, uint32_t(1)); }), get(s2_34804, NM(368), SITE(44946))}); put(t70826, t70827, t70825); t70825; }); });
(void)({ const bool t70828 = true; set(e_34805, NM(1989), Value(t70828), SITE(44950)); t70828; });
(void)({ const Value t70829 = TX(3086); set(e_34805, NM(1681), t70829, SITE(44951)); t70829; });
(void)({ const Value t70832 = glue({({ const Value t70830[] = {get(me_34807, NM(1919), SITE(44952)), Value(3.0)}; call(G.sec4_4134, undefined, t70830, uint32_t(2)); }), TX(3160), ({ const Value t70831[] = {Value(et_34810), Value(3.0)}; call(G.sec4_4134, undefined, t70831, uint32_t(2)); }), TX(2621)}); set(e_34805, NM(1994), t70832, SITE(44953)); t70832; });
}
} else {
{
(void)({ const Value t70833 = TX(3085); set(e_34805, NM(1681), t70833, SITE(44954)); t70833; });
(void)({ const Value t70835 = (looseEqual(get(me_34807, NM(1919), SITE(44956)), null) ? TX(3161) : glue({({ const Value t70834[] = {get(me_34807, NM(1919), SITE(44955)), Value(3.0)}; call(G.sec4_4134, undefined, t70834, uint32_t(2)); }), TX(3162)})); set(e_34805, NM(1994), t70835, SITE(44957)); t70835; });
}
}
return undefined;
}
// function 142073
Value w4537(const Call& c) { (void)c;   const Value c2_34879 = c.fn->held_()[0];  Value x_34881 = c[0]; 
return Value(!equal(x_34881, c2_34879));
}
// function 142103
Value w4540(const Call& c) { Globals& G = *now_; (void)c;     Value p_34889 = c[0]; 
return (equal(get(p_34889, NM(897), SITE(45403)), Value(1.0)) ? glue({get(({ Value t71258 = G.CLASSES_4169; element(t71258, get(p_34889, NM(1925), SITE(45395))); }), NM(18), SITE(45396)), TX(3305), get(p_34889, NM(1895), SITE(45397)), TX(3306)}) : glue({({ const Value t71259[] = {({ const Value t71260[] = {get(p_34889, NM(897), SITE(45398))}; call(G.nth_4322, undefined, t71260, uint32_t(1)); })}; call(G.cap2_4196, undefined, t71259, uint32_t(1)); }), TX(3203), get(({ Value t71261 = G.CLASSES_4169; element(t71261, get(p_34889, NM(1925), SITE(45399))); }), NM(18), SITE(45400)), TX(3307), get(p_34889, NM(1895), SITE(45401)), TX(3308), get(p_34889, NM(431), SITE(45402)), TX(3309)}));
}
// function 142129
Value w4547(const Call& c) { (void)c;     Value x_34901 = c[0]; Value y_34902 = c[1]; 
return Value(({ double t71338 = f4383(y_34902); (t71338 - f4383(x_34901)); }));
}
// function 142271
Value w4588(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34929 = c.fn->held_()[0];  Value c2_34981 = c[0]; 
return ({ const Value t71608[] = {s2_34929, ({ Obj* t71609 = object(1); copyInto(t71609, c2_34981); Value{t71609}; })}; call(G.guard_4343, undefined, t71608, uint32_t(2)); });
}
// function 143225
Value w4642(const Call& c) { Globals& G = *now_; (void)c;     Value p3_35221 = c[0]; 
(void)({ const Value t72165 = p3_35221; ({ const Value t72166[] = {Value((-0.26)), Value((-0.72)), Value(0.52), Value(0.72), TX(3551)}; invoke(t72165, NM(97), SITE(46064), t72166, uint32_t(5)); }); });
(void)({ const Value t72167 = p3_35221; ({ const Value t72168[] = {Value((-0.22)), Value((-0.42)), Value(0.44), Value(0.36), TX(3552), Value(0.0)}; invoke(t72167, NM(97), SITE(46065), t72168, uint32_t(6)); }); });
(void)({ const Value t72169 = p3_35221; ({ const Value t72170[] = {Value(2.0), Value((-0.14)), Value((-0.36)), Value(0.072), made(SHAPE(751), {G.INK9_4368, TX(3553)})}; invoke(t72169, NM(898), SITE(46066), t72170, uint32_t(5)); }); });
(void)({ const Value t72171 = p3_35221; ({ const Value t72172[] = {TX(3554), Value(0.0), Value((-0.54)), Value(0.1), TX(3534)}; invoke(t72171, NM(93), SITE(46067), t72172, uint32_t(5)); }); });
(void)({ const Value t72173 = p3_35221; ({ const Value t72174[] = {TX(3555), Value(0.0), Value((-0.62)), Value(0.055), TX(3534), TX(34), Value(500.0)}; invoke(t72173, NM(93), SITE(46068), t72174, uint32_t(7)); }); });
(void)({ const Value t72175 = p3_35221; ({ const Value t72176[] = {listed({listed({Value(0.26), Value((-0.72))}), listed({Value(0.14), Value((-0.72))}), listed({Value(0.26), Value((-0.6))})}), TX(3513), Value(0.0)}; invoke(t72175, NM(571), SITE(46069), t72176, uint32_t(3)); }); });
return undefined;
}
// blanket 146883
Value f4939(Value p_36202, Value w_36203, Value h4_36204, Value u_36205, double x_36206, double y_36207, Value t_36208) { Globals& G = *now_; 
Value P14_36209 = listed({listed({Value(((-num(w_36203)) - 0.1)), Value(0.02)}), listed({Value(((-num(w_36203)) - 0.06)), Value((num(h4_36204) * 0.5))}), listed({Value(((-num(w_36203)) + 0.02)), Value((num(h4_36204) * 0.9))}), listed({Value(((-num(w_36203)) * 0.45)), add(h4_36204, Value(0.015))}), listed({Value(0.0), add(h4_36204, Value(0.03))}), listed({Value((num(w_36203) * 0.5)), add(h4_36204, Value(0.01))}), listed({Value((num(w_36203) - 0.02)), Value((num(h4_36204) * 0.88))}), listed({add(w_36203, Value(0.07)), Value((num(h4_36204) * 0.45))}), listed({add(w_36203, Value(0.12)), Value(0.02)}), listed({Value((num(w_36203) * 0.6)), Value(0.05)}), listed({Value((num(w_36203) * 0.2)), Value(0.0)}), listed({Value(((-num(w_36203)) * 0.3)), Value(0.06)}), listed({Value(((-num(w_36203)) * 0.7)), Value(0.01)})}); Value n3_36210 = lengthOf(P14_36209, SITE(47533)); Value Q_36211 = ({ const Value t74823 = P14_36209; ({ const Value t74824[] = {Value(function(w4940, "", 2, {u_36205, n3_36210, Value(x_36206), t_36208, Value(y_36207)}, 2))}; invoke(t74823, NM(41), SITE(47534), t74824, uint32_t(1)); }); });
(void)({ const Value t74825 = p_36202; ({ const Value t74826[] = {Q_36211, TX(4071), G.INK14_4563, Value(0.012)}; invoke(t74825, NM(571), SITE(47535), t74826, uint32_t(4)); }); });
if (less(u_36205, Value(0.5), 0)) {
{
(void)({ const Value t74827 = get(p_36202, NM(0), SITE(47536)); invoke(t74827, NM(54), SITE(47537), nullptr, uint32_t(0)); });
(void)({ const Value t74828 = get(p_36202, NM(0), SITE(47538)); const Value t74830 = get(t74828, NM(151), SITE(47539)); const double t74831 = (num(t74830) * (1.0 - (num(u_36205) * 2.0))); set(t74828, NM(151), Value(t74831), SITE(47540)); t74831; });
for (Walk t74832(listed({listed({Value(1.0), Value(7.0), TX(4072)}), listed({Value(0.0), Value(8.0), TX(3778)})})); t74832.next();) { const Value t74833 = listOf(t74832.now()); Value i_36218 = element(t74833, 0.0); Value j_36219 = element(t74833, 1.0); Value c2_36220 = element(t74833, 2.0);
(void)({ const Value t74834 = p_36202; ({ const Value t74835[] = {listed({element(Q_36211, i_36218), ({ const Value t74836 = element(Q_36211, (equal(i_36218, Value(0.0)) ? 11.0 : (4.0 - 1.0))); ({ const Value t74837[] = {Value(function(w4941, "", 2, {Q_36211, i_36218, j_36219}, 2))}; invoke(t74836, NM(41), SITE(47541), t74837, uint32_t(1)); }); }), element(Q_36211, j_36219)}), c2_36220, Value(0.03)}; invoke(t74834, NM(156), SITE(47542), t74835, uint32_t(3)); }); });
}
for (Walk t74838(listed({Value(3.0), Value(5.0)})); t74838.next();) { Value i_36223 = t74838.now();
(void)({ const Value t74839 = p_36202; ({ const Value t74840[] = {listed({element(Q_36211, i_36223), listed({Value((num(element(element(Q_36211, i_36223), 0.0)) * 1.1)), Value((num(element(element(Q_36211, i_36223), 1.0)) * 0.35))})}), TX(4073), Value(0.02)}; invoke(t74839, NM(156), SITE(47543), t74840, uint32_t(3)); }); });
}
(void)({ const Value t74841 = p_36202; ({ const Value t74842[] = {TX(4074), Value(0.0), Value((num(h4_36204) * 0.3)), Value(0.085), TX(4072), TX(34), Value(600.0)}; invoke(t74841, NM(93), SITE(47544), t74842, uint32_t(7)); }); });
(void)({ const Value t74843 = get(p_36202, NM(0), SITE(47545)); invoke(t74843, NM(61), SITE(47546), nullptr, uint32_t(0)); });
}
}
{ double i_36224 = 0.0;
for (; (i_36224 < 6.0); (i_36224 = (i_36224 + 1.0))) {
(void)({ const Value t74845 = p_36202; ({ const Value t74846[] = {listed({listed({Value(({ double t74847 = (num(element(element(Q_36211, 8.0), 0.0)) - 0.02); (t74847 - (i_36224 * 0.03)); })), element(element(Q_36211, 8.0), 1.0)}), listed({Value(({ double t74848 = (num(element(element(Q_36211, 8.0), 0.0)) - 0.02); (t74848 - (i_36224 * 0.03)); })), Value((num(element(element(Q_36211, 8.0), 1.0)) - 0.03))})}), TX(4072), Value(0.008)}; invoke(t74845, NM(156), SITE(47547), t74846, uint32_t(3)); }); });
} }
return undefined;
}
// view 147482
Value w4983(const Call& c) { (void)c;   const Value c1_36315 = c.fn->held_()[0]; const Value c3_36317 = c.fn->held_()[1]; const Value P14_36308 = c.fn->held_()[2]; const Value c22_36316 = c.fn->held_()[3]; const double hx7_36320 = num(c.fn->held_()[4]); const double hy2_36321 = num(c.fn->held_()[5]); const Value d_36307 = c.fn->held_()[6]; const Value G14_36309 = c.fn->held_()[7];  Value t_36322 = c[0]; 
return ((less(t_36322, c1_36315, 0) || less(t_36322, c3_36317, 1)) ? listed({add(get(P14_36308, NM(99), SITE(47724)), Value(0.2)), Value(1.15), Value(1.35)}) : (less(t_36322, c22_36316, 0) ? listed({Value(hx7_36320), Value((hy2_36321 + 0.12)), Value(9.0)}) : (equal(get(d_36307, NM(107), SITE(47727)), TX(4092)) ? listed({add(get(G14_36309, NM(99), SITE(47725)), Value(0.35)), Value(1.12), Value(2.4)}) : listed({get(G14_36309, NM(99), SITE(47726)), Value(1.3), Value(5.0)}))));
}
// function 147725
Value w5053(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36544 = c[0]; 
return ({ const Value t75523[] = {p2_36544, Value(1.0)}; call(G.shadesOn_4571, undefined, t75523, uint32_t(2)); });
}
// swapBelow 148468
Value f5223(Value c2_37181, Value i1_37182, Value i2_37183) { Globals& G = *now_; 
const Value t76669 = c2_37181; needObject(t76669); Value G14_37184 = get(t76669, NM(398), SITE(48677)); Value d_37185 = ({ const Value t76670[] = {G14_37184}; call(G.side6_4629, undefined, t76670, uint32_t(1)); }); double up6_37186 = (equal(get(c2_37181, NM(877), SITE(48678)), TX(2707)) ? 1.62 : 0.0); double F6_37187 = (truthy(up6_37186) ? 0.0 : (-G.DEEP4_4370)); Value X_37188 = get(G14_37184, NM(1805), SITE(48679)); double y02_37189 = (up6_37186 + 0.22); double y12_37190 = (F6_37187 + 0.98); double s2_37191 = ({ const double t76671 = Jsign((num(get(G14_37184, NM(99), SITE(48680))) - num(X_37188))); truthy(t76671) ? t76671 : 1.0; }); Value mx_37192 = add(X_37188, Value((s2_37191 * 0.62))); Value far6_37193 = (less(d_37185, Value(0.0), 1) ? get(G14_37184, NM(507), SITE(48681)) : get(G14_37184, NM(509), SITE(48682))); double away3_37194 = 1.05;
return made(SHAPE(779), {TX(2562), listed({Value(3.75), Value(8.7)}), Value(function(w5224, "view", 1, {X_37188, Value(s2_37191), Value(up6_37186), G14_37184}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), get(c2_37181, NM(877), SITE(48683)), TX(2562)}), listed({Value(8.7), get(c2_37181, NM(877), SITE(48684)), TX(2570)}), listed({Value(11.3), get(c2_37181, NM(877), SITE(48685)), TX(3794)})}), ({ Arr* t76672 = array(8); t76672->push(listed({Value(0.02), TX(3642)})); t76672->push(listed({Value(0.96), TX(3643), Value(0.0), Value(0.5), Value(2.05)})); t76672->push(listed({Value(2.36), TX(3649), Value(0.0), Value(0.5), Value(3.54)})); t76672->push(listed({Value(3.86), TX(3649), Value(0.0), Value(0.5), Value(4.94)})); spread(t76672, ({ const Value t76673[] = {listed({Value(5.18), Value(5.64), Value(6.1)}), TX(190)}; call(G.cue_4404, undefined, t76673, uint32_t(2)); })); spread(t76672, ({ const Value t76674[] = {({ const Value t76675[] = {Value(6.72), Value(7.9)}; call(G.backs2_4400, undefined, t76675, uint32_t(2)); }), TX(3642)}; call(G.cue_4404, undefined, t76674, uint32_t(2)); })); t76672->push(listed({Value(7.95), TX(3643), Value((-2.0)), Value(0.5), Value(8.44)})); t76672->push(listed({Value(11.4), TX(772)})); Value{t76672}; }), listed({Value(9.7), Value(10.6)}), Value(function(w5225, "at", 1, {c2_37181, d_37185, G14_37184, far6_37193, Value(y02_37189), Value(y12_37190), Value(s2_37191), Value(away3_37194), mx_37192, Value(F6_37187), X_37188, Value(up6_37186), i1_37182, i2_37183}, 0))});
}
// say3 156319
Value w5384(const Call& c) { Globals& G = *now_; (void)c;     Value text2_37839 = c[0]; Value t78011 = c[1]; if (t78011.undef()) t78011 = TX(26); Value cls_37840 = t78011; Value t78012 = c[2]; if (t78012.undef()) t78012 = Value(0.0); Value hold4_37841 = t78012; 
Value p_37842 = ({ const Value t78013[] = {TX(4359)}; call(G.__4939, undefined, t78013, uint32_t(1)); });
if ((!truthy(hold4_37841) && ({ Value t78015 = ({ const Value t78014 = global(NM(997), SITE(49861)); invoke(t78014, NM(907), SITE(49862), nullptr, uint32_t(0)); }); less(t78015, G.sayT_4993, 0); }))) {
return undefined;
}
if (truthy(({ const Value t78018 = text2_37839; !truthy(t78018) ? t78018 : ({ const Value t78016 = get(G.body2_4940, NM(43), SITE(49863)); ({ const Value t78017[] = {TX(4360)}; invoke(t78016, NM(2207), SITE(49864), t78017, uint32_t(1)); }); }); }))) {
(void)(text2_37839 = ({ const Value t78019[] = {text2_37839}; call(G.spoken_5156, undefined, t78019, uint32_t(1)); }));
}
if (({ Value t78020 = get(p_37842, NM(2172), SITE(49865)); !equal(t78020, text2_37839); })) {
{
Value l_37843 = ({ const Value t78021 = text2_37839; ({ const Value t78022[] = {regex(TX(4361), "")}; invoke(t78021, NM(45), SITE(49866), t78022, uint32_t(1)); }); });
(void)({ const Value t78023 = TX(26); set(p_37842, NM(2172), t78023, SITE(49867)); t78023; });
if (less(lengthOf(l_37843, SITE(49868)), Value(1.0), 1)) {
for (Walk t78024(l_37843); t78024.next();) { Value q2_37844 = t78024.now();
{
Value e_37845 = ({ const Value t78025 = global(NM(30), SITE(49869)); ({ const Value t78026[] = {TX(4362)}; invoke(t78025, NM(591), SITE(49870), t78026, uint32_t(1)); }); });
(void)({ const Value t78027 = q2_37844; set(e_37845, NM(2172), t78027, SITE(49871)); t78027; });
(void)({ const Value t78028 = p_37842; ({ const Value t78029[] = {e_37845}; invoke(t78028, NM(2208), SITE(49872), t78029, uint32_t(1)); }); });
}
}
} else {
(void)({ const Value t78030 = text2_37839; set(p_37842, NM(2172), t78030, SITE(49873)); t78030; });
}
}
}
(void)({ const Value t78031 = cls_37840; set(p_37842, NM(2209), t78031, SITE(49874)); t78031; });
(void)(G.sayT_4993 = (truthy(hold4_37841) ? add(({ const Value t78032 = global(NM(997), SITE(49875)); invoke(t78032, NM(907), SITE(49876), nullptr, uint32_t(0)); }), hold4_37841) : Value(0.0)));
return undefined;
}
// placeOn 157732
Value f5417() { Globals& G = *now_; 
if (truthy(({ const bool t78522 = equal(get(G.S36_4966, NM(288), SITE(50370)), TX(2607)); !t78522 ? Value(t78522) : get(G.tour_5129, NM(892), SITE(50371)); }))) {
{
(void)({ const Value t78523 = get(G.tour_5129, NM(839), SITE(50372)); invoke(t78523, NM(420), SITE(50373), nullptr, uint32_t(0)); });
return ({ const Value t78524[] = {Value(10.0)}; call(G.buzz_4994, undefined, t78524, uint32_t(1)); });
}
}
if (truthy(({ const bool t78525 = equal(get(G.S36_4966, NM(288), SITE(50374)), TX(2607)); !t78525 ? Value(t78525) : get(G.tour_5129, NM(2245), SITE(50375)); }))) {
{
(void)({ const Value t78526[] = {G.holdOut_5131}; call(global(NM(1219), SITE(50376)), undefined, t78526, uint32_t(1)); });
(void)(G.holdOut_5131 = ({ const Value t78527[] = {Value(function(w5418, "", 0, {}, 2)), Value(450.0)}; call(global(NM(999), SITE(50377)), undefined, t78527, uint32_t(2)); }));
return undefined;
}
}
(void)f5415();
return undefined;
}
// bare5 158028
Value f5422() { Globals& G = *now_; 
bool h4_37937 = ((!!truthy(get(G.pad_5152, NM(171), SITE(50386))) && !!truthy(get(get(G.S36_4966, NM(2222), SITE(50387)), NM(1417), SITE(50388)))) && !truthy(call(G.away2_5128, undefined, nullptr, uint32_t(0))));
if (!equal(({ const Value t78542 = get(G.body2_4940, NM(43), SITE(50389)); ({ const Value t78543[] = {TX(4360)}; invoke(t78542, NM(2207), SITE(50390), t78543, uint32_t(1)); }); }), Value(h4_37937))) {
{
(void)({ const Value t78544 = get(G.body2_4940, NM(43), SITE(50391)); ({ const Value t78545[] = {TX(4360), Value(h4_37937)}; invoke(t78544, NM(44), SITE(50392), t78545, uint32_t(2)); }); });
if (truthy(get(G.S36_4966, NM(898), SITE(50393)))) {
{
(void)({ Value t78547 = G.mini_4954; ({ const Value t78546 = call(G.sideWant_5082, undefined, nullptr, uint32_t(0)); set(t78547, NM(2169), t78546, SITE(50394)); t78546; }); });
(void)({ const Value t78548 = G.mini_4954; ({ const Value t78549[] = {get(G.S36_4966, NM(898), SITE(50395)), get(get(get(G.S36_4966, NM(898), SITE(50396)), NM(1983), SITE(50397)), NM(2160), SITE(50398))}; invoke(t78548, NM(2170), SITE(50399), t78549, uint32_t(2)); }); });
}
}
}
}
(void)({ Value t78552 = G.tour_5129; ({ const double t78551 = ({ const double t78550 = 0.0; set(G.strip3_4958, NM(2227), Value(t78550), SITE(50400)); t78550; }); set(t78552, NM(2227), Value(t78551), SITE(50401)); t78551; }); });
return undefined;
}
// send 252
Value w5488(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value last3_38118 = c[0]; 
(void)({ const bool t79637 = false; set(self, NM(2320), Value(t79637), SITE(51621)); t79637; });
Value w_38119 = get(self, NM(1204), SITE(51622));
if (truthy(({ const Value t79641 = ({ const bool t79639 = (!truthy(get(self, NM(171), SITE(51623))) || !truthy(lengthOf(get(self, NM(573), SITE(51624)), SITE(51625)))); t79639 ? Value(t79639) : ({ const Value t79638 = get(self, NM(891), SITE(51626)); !truthy(t79638) ? t79638 : Value(!truthy(last3_38118)); }); }); truthy(t79641) ? t79641 : Value(({ Value t79640 = call(G.now_7, undefined, nullptr, uint32_t(0)); less(t79640, get(self, NM(822), SITE(51627)), 0); })); }))) {
return undefined;
}
Value rows2_38120 = ({ const Value t79642 = get(self, NM(573), SITE(51628)); ({ const Value t79643[] = {Value(0.0)}; invoke(t79642, NM(284), SITE(51629), t79643, uint32_t(1)); }); }); Value text2_38121 = add(({ const Value t79646 = ({ const Value t79644 = rows2_38120; ({ const Value t79645[] = {Value(function(w5489, "", 1, {}, 2))}; invoke(t79644, NM(41), SITE(51630), t79645, uint32_t(1)); }); }); ({ const Value t79647[] = {TX(1718)}; invoke(t79646, NM(42), SITE(51631), t79647, uint32_t(1)); }); }), TX(1718));
if (equal(w_38119, TX(4610))) {
{
{ try {
(void)({ const Value t79649 = get(self, NM(1866), SITE(51632)); ({ const Value t79650[] = {made(SHAPE(978), {G.sid_8, text2_38121})}; invoke(t79649, NM(2300), SITE(51633), t79650, uint32_t(1)); }); });
}
 catch (Thrown& t79648) { (void)t79648; 
} }
return undefined;
}
}
(void)({ const bool t79651 = true; set(self, NM(891), Value(t79651), SITE(51634)); t79651; });
(void)({ const Value t79659 = ({ const Value t79657 = ({ const Value t79655 = ({ const Value t79652[] = {({ const Value t79653 = get(global(NM(1080), SITE(51636)), NM(2295), SITE(51637)); truthy(t79653) ? t79653 : TX(1833); }), made(SHAPE(979), {TX(4633), made(SHAPE(980), {TX(4634), G.sid_8}), text2_38121, ({ const Value t79654 = last3_38118; !truthy(t79654) ? t79654 : Value(less(lengthOf(text2_38121, SITE(51638)), Value(60000.0), 0)); }), TX(4635)})}; call(global(NM(1213), SITE(51635)), undefined, t79652, uint32_t(2)); }); ({ const Value t79656[] = {Value(function(w5490, "", 1, {self}, 2))}; invoke(t79655, NM(1224), SITE(51639), t79656, uint32_t(1)); }); }); ({ const Value t79658[] = {Value(function(w5491, "", 1, {rows2_38120, self}, 2))}; invoke(t79657, NM(2311), SITE(51640), t79658, uint32_t(1)); }); }); ({ const Value t79660[] = {Value(function(w5492, "", 0, {self}, 2))}; invoke(t79659, NM(2350), SITE(51641), t79660, uint32_t(1)); }); });
return undefined;
}
// shape 440
Value w5518(const Call& c) { (void)c;     Value id_38196 = c[0]; Value n3_38197 = c[1]; Value m3_38198 = c[2]; Value sep_38199 = c[3]; Value hard_38200 = c[4]; Value far6_38201 = c[5]; Value rail2_38202 = c[6]; Value mid6_38203 = c[7]; Value edge5_38204 = c[8]; 
return made(SHAPE(983), {id_38196, n3_38197, m3_38198, sep_38199, hard_38200, far6_38201, rail2_38202, mid6_38203, edge5_38204, Value(0.0)});
}
// soften 637
Value w5540(const Call& c) { Globals& G = *now_; (void)c;     Value c2_38261 = c[0]; Value css11_38262 = c[1]; Value poly2_38263 = c[2]; Value l_38264 = c[3]; Value soft9_38265 = c[4]; Value paint4_38266 = c[5]; Value name_38267 = c[6]; 
if (!truthy(({ const Value t79920 = G.POINTED_84; ({ const Value t79921[] = {name_38267}; invoke(t79920, NM(186), SITE(51832), t79921, uint32_t(1)); }); }))) {
{
for (Walk t79922((less(soft9_38265, Value(9.0), 1) ? G.MANY_83 : G.FEW_82)); t79922.next();) { const Value t79923 = listOf(t79922.now()); Value e_38269 = element(t79923, 0.0); Value a2_38270 = element(t79923, 1.0);
{
(void)({ const Value t79924 = c2_38261; invoke(t79924, NM(132), SITE(51833), nullptr, uint32_t(0)); });
{ double i_38271 = 0.0;
for (; ({ double t79926 = i_38271; less(Value(t79926), lengthOf(l_38264, SITE(51834)), 0); }); (void)(i_38271 = (i_38271 + 5.0))) {
(void)({ const Value t79927[] = {c2_38261, element(l_38264, i_38271), element(l_38264, (i_38271 + 1.0)), element(l_38264, (i_38271 + 2.0)), element(l_38264, (i_38271 + 3.0)), Value(Jmax(0.35, (1.0 + ({ double t79928 = (num(e_38269) * num(soft9_38265)); (t79928 / ((num(element(l_38264, (i_38271 + 3.0))) * 0.5) + 4.0)); }))))}; call(poly2_38263, undefined, t79927, uint32_t(6)); });
} }
(void)({ const Value t79930 = ({ const Value t79929[] = {paint4_38266, a2_38270}; call(css11_38262, undefined, t79929, uint32_t(2)); }); set(c2_38261, NM(49), t79930, SITE(51835)); t79930; });
(void)({ const Value t79931 = c2_38261; invoke(t79931, NM(134), SITE(51836), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
Value n3_38268 = ({ const Value t79932[] = {Value((std::ceil((num(soft9_38265) / 1.3)) + 2.0)), Value(4.0), Value(11.0)}; call(G.clamp_25, undefined, t79932, uint32_t(3)); });
{ double k_38272 = 0.0;
for (; less(Value(k_38272), n3_38268, 0); (k_38272 = (k_38272 + 1.0))) {
{
double e_38273 = ({ double t79934 = (truthy(double(i32(k_38272) & i32(1.0))) ? 1.0 : (-1.0)); (t79934 * (0.5 - (((k_38272 + 0.5) / 2.0) / num(n3_38268)))); });
(void)({ const Value t79935 = c2_38261; invoke(t79935, NM(132), SITE(51837), nullptr, uint32_t(0)); });
{ double i_38274 = 0.0;
for (; ({ double t79937 = i_38274; less(Value(t79937), lengthOf(l_38264, SITE(51838)), 0); }); (void)(i_38274 = (i_38274 + 5.0))) {
(void)({ const Value t79938[] = {c2_38261, element(l_38264, i_38274), ({ Value t79939 = element(l_38264, (i_38274 + 1.0)); add(t79939, Value(((e_38273 * num(soft9_38265)) * 1.25))); }), element(l_38264, (i_38274 + 2.0)), element(l_38264, (i_38274 + 3.0))}; call(poly2_38263, undefined, t79938, uint32_t(5)); });
} }
(void)({ const Value t79942 = ({ const Value t79940[] = {paint4_38266, ({ const Value t79941[] = {Value((((1.15 - (2.0 * std::fabs(e_38273))) * 3.6) / num(n3_38268))), Value(0.08), Value(0.8)}; call(G.clamp_25, undefined, t79941, uint32_t(3)); })}; call(css11_38262, undefined, t79940, uint32_t(2)); }); set(c2_38261, NM(49), t79942, SITE(51839)); t79942; });
(void)({ const Value t79943 = c2_38261; invoke(t79943, NM(134), SITE(51840), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// metres 808
Value w5550(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_38332 = c[0]; Value k_38333 = c[1]; 
return Value(((num(get(self, NM(571), SITE(52045))) * Jmin(num(w_38332), 640.0)) / num(k_38333)));
}
// live 3182
Value w5785(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_39116 = c.fn->held_()[0]; const Value clamp50_39112 = c.fn->held_()[1]; const Value water5_39115 = c.fn->held_()[2]; const Value clk2_39110 = c.fn->held_()[3]; const Value U2_39121 = c.fn->held_()[4];  Value p_39754 = c[0]; Value S37_39755 = c[1]; Value D9_39756 = c[2]; Value v_39757 = c[3]; 
Value t_39758 = get(v_39757, NM(93), SITE(54467)); Value I2_39759 = TX(5177); Value O2_39760 = TX(5178); const Value t83453 = listOf(get(self, NM(736), SITE(54468))); Value X_39761 = element(t83453, 0.0); Value Y_39762 = element(t83453, 1.0); Value q2_39763 = TX(5179);
(void)({ const Value t83454 = p_39754; ({ const Value t83455[] = {TX(4751), Value((-80.0)), Value((num(Y_39762) - 7.4)), Value(6.2), I2_39759, made(SHAPE(1049), {Value(1.0), Value(700.0)})}; invoke(t83454, NM(60), SITE(54469), t83455, uint32_t(6)); }); });
(void)({ const Value t83456 = p_39754; ({ const Value t83457[] = {TX(4752), Value(80.0), Value((num(Y_39762) - 7.4)), Value(6.2), I2_39759, made(SHAPE(1049), {Value(1.0), Value(700.0)})}; invoke(t83456, NM(60), SITE(54470), t83457, uint32_t(6)); }); });
for (Walk t83458(listed({listed({Value((-92.0)), ({ const Value t83460[] = {t_39758, D9_39756}; call(fuel2_39116, undefined, t83460, uint32_t(2)); })}), listed({Value(40.0), ({ const Value t83461[] = {({ const Value t83462[] = {t_39758}; call(water5_39115, undefined, t83462, uint32_t(1)); })}; call(clamp50_39112, undefined, t83461, uint32_t(1)); })})})); t83458.next();) { const Value t83459 = listOf(t83458.now()); Value x_39767 = element(t83459, 0.0); Value f3_39768 = element(t83459, 1.0);
{ double i_39769 = 0.0;
for (; (i_39769 < 9.0); (i_39769 = (i_39769 + 1.0))) {
(void)({ const Value t83464 = p_39754; ({ const Value t83465[] = {add(x_39767, Value((i_39769 * 5.8))), Value((num(Y_39762) - 1.4)), Value(4.4), Value(8.0), (({ double t83467 = i_39769; (t83467 < Jround((num(({ const Value t83466[] = {f3_39768}; call(clamp50_39112, undefined, t83466, uint32_t(1)); })) * 9.0))); }) ? I2_39759 : q2_39763)}; invoke(t83464, NM(227), SITE(54471), t83465, uint32_t(5)); }); });
} }
}
(void)({ const Value t83468 = p_39754; ({ const Value t83469[] = {get(v_39757, NM(867), SITE(54472)), Value((-13.0)), Y_39762, Value(15.0), I2_39759, O2_39760, made(SHAPE(1025), {Value(3.0), Value(36.0)})}; invoke(t83468, NM(2438), SITE(54473), t83469, uint32_t(7)); }); });
(void)({ const Value t83470 = p_39754; ({ const Value t83471[] = {get(v_39757, NM(57), SITE(54474)), Value(20.0), Y_39762, Value(15.0), ({ const Value t83472 = v_39757; ({ const Value t83473[] = {I2_39759, TX(5180)}; invoke(t83472, NM(196), SITE(54475), t83473, uint32_t(2)); }); }), O2_39760, made(SHAPE(1024), {Value(14.0)})}; invoke(t83470, NM(2438), SITE(54476), t83471, uint32_t(7)); }); });
(void)({ const Value t83479 = listed({listed({TX(5092), ({ const Value t83474 = get(v_39757, NM(171), SITE(54477)); !truthy(t83474) ? t83474 : Value(!truthy(get(t_39758, NM(2178), SITE(54478)))); })}), listed({TX(5092), ({ const Value t83477 = ({ const Value t83475 = get(v_39757, NM(171), SITE(54479)); !truthy(t83475) ? t83475 : get(t_39758, NM(2178), SITE(54480)); }); !truthy(t83477) ? t83477 : Value(less(({ const Value t83476 = get(t_39758, NM(2419), SITE(54481)); truthy(t83476) ? t83476 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4818), ({ const Value t83478 = get(v_39757, NM(171), SITE(54482)); !truthy(t83478) ? t83478 : Value(!!truthy(get(t_39758, NM(2445), SITE(54483)))); })})}); ({ const Value t83480[] = {Value(function(w5786, "", 2, {p_39754}, 2))}; invoke(t83479, NM(12), SITE(54484), t83480, uint32_t(1)); }); });
(void)({ const Value t83481 = p_39754; ({ const Value t83482[] = {Value(0.0), Value((-40.0)), Value(5.0), TX(358)}; invoke(t83481, NM(207), SITE(54485), t83482, uint32_t(4)); }); });
(void)({ const Value t83483 = p_39754; ({ const Value t83484[] = {Value(0.0), Value((-40.0)), Value(3.8), (truthy(get(v_39757, NM(200), SITE(54486))) ? TX(4849) : TX(5181))}; invoke(t83483, NM(207), SITE(54487), t83484, uint32_t(4)); }); });
const Value t83485 = listOf(get(self, NM(65), SITE(54488))); Value a2_39764 = element(t83485, 0.0); Value b_39765 = element(t83485, 1.0); Value r_39766 = element(t83485, 2.0);
for (Walk t83486(listed({listed({a2_39764, ({ const Value t83488[] = {Value(((-134.0) + (268.0 * num(f5698(v_39757, 280.0, clamp50_39112, U2_39121)))))}; call(clk2_39110, undefined, t83488, uint32_t(1)); }), Value((num(r_39766) - 5.0))}), listed({Value((-76.0)), ({ const Value t83489 = p_39754; ({ const Value t83490[] = {S37_39755, get(v_39757, NM(28), SITE(54489))}; invoke(t83489, NM(1353), SITE(54490), t83490, uint32_t(2)); }); }), Value(59.0)})})); t83486.next();) { const Value t83487 = listOf(t83486.now()); Value x_39773 = element(t83487, 0.0); Value w_39774 = element(t83487, 1.0); Value n3_39775 = element(t83487, 2.0);
{
(void)({ const Value t83491 = p_39754; ({ const Value t83492[] = {x_39773, Value((-12.0)), w_39774, TX(4797), n3_39775, Value(3.8), TX(5182), Value(12.0)}; invoke(t83491, NM(522), SITE(54491), t83492, uint32_t(8)); }); });
(void)({ const Value t83493 = p_39754; ({ const Value t83494[] = {x_39773, Value((-12.0)), Value(8.6), TX(4799)}; invoke(t83493, NM(207), SITE(54492), t83494, uint32_t(4)); }); });
(void)({ const Value t83495 = p_39754; ({ const Value t83496[] = {x_39773, Value((-12.0)), Value(8.6), Value(0.8), TX(5183)}; invoke(t83495, NM(306), SITE(54493), t83496, uint32_t(5)); }); });
}
}
return undefined;
}
// back 3623
Value w5824(const Call& c) { (void)c; Value self = c.self;  const Value clk2_39110 = c.fn->held_()[0]; const Value U2_39121 = c.fn->held_()[1];  Value p_40042 = c[0]; Value S37_40043 = c[1]; Value D9_40044 = c[2]; 
Value Y_40045 = TX(5284); Value st4_40046 = made(SHAPE(995), {Value(0.7), Value(0.13), Value(0.5)});
(void)({ const Value t84151 = p_40042; ({ const Value t84152[] = {Value((-134.0)), Value((-70.0)), Value(308.0), Value(146.0), Value(9.0), TX(4799), TX(5285), Value(1.4)}; invoke(t84151, NM(204), SITE(54869), t84152, uint32_t(8)); }); });
(void)({ const Value t84153 = p_40042; ({ const Value t84154[] = {Value((-128.0)), Value((-60.0)), Value(256.0), Value(128.0), Value(6.0), ({ const Value t84155 = p_40042; ({ const Value t84156[] = {Value(0.0), Value((-60.0)), Value(0.0), Value(68.0), TX(5286), TX(5287), TX(5288)}; invoke(t84155, NM(1031), SITE(54870), t84156, uint32_t(7)); }); }), TX(4804), Value(1.6)}; invoke(t84153, NM(204), SITE(54871), t84154, uint32_t(8)); }); });
(void)({ const Value t84157 = p_40042; ({ const Value t84158[] = {Value(131.0), Value((-60.0)), Value(38.0), Value(128.0), Value(5.0), ({ const Value t84159 = p_40042; ({ const Value t84160[] = {Value(0.0), Value((-60.0)), Value(0.0), Value(68.0), TX(5286), TX(5287), TX(5288)}; invoke(t84159, NM(1031), SITE(54872), t84160, uint32_t(7)); }); }), TX(4804), Value(1.6)}; invoke(t84157, NM(204), SITE(54873), t84158, uint32_t(8)); }); });
for (Walk t84161(listed({Value((-1.0)), Value(1.0)})); t84161.next();) { Value k_40050 = t84161.now();
{
(void)({ const Value t84162 = p_40042; ({ const Value t84163[] = {Value((num(k_40050) * 74.0)), Value(8.0), Value(53.0), TX(5251)}; invoke(t84162, NM(207), SITE(54874), t84163, uint32_t(4)); }); });
(void)({ const Value t84164 = p_40042; ({ const Value t84165[] = {Value((num(k_40050) * 74.0)), Value(8.0), Value(51.4), TX(5289), TX(5290)}; invoke(t84164, NM(650), SITE(54875), t84165, uint32_t(5)); }); });
(void)({ const Value t84166 = p_40042; ({ const Value t84167[] = {Value((num(k_40050) * 74.0)), Value(8.0), Value(52.0), Value(1.0), TX(5291)}; invoke(t84166, NM(306), SITE(54876), t84167, uint32_t(5)); }); });
(void)({ const Value t84168 = p_40042; ({ const Value t84169[] = {Value((num(k_40050) * 74.0)), Value(8.0), Value(27.0), Value(1.0), Y_40045}; invoke(t84168, NM(306), SITE(54877), t84169, uint32_t(5)); }); });
(void)({ const Value t84170 = p_40042; ({ const Value t84171[] = {Value((num(k_40050) * 74.0)), Value(8.0), Value(24.8), Value(0.5), Y_40045}; invoke(t84170, NM(306), SITE(54878), t84171, uint32_t(5)); }); });
}
}
for (Walk t84172(listed({Value((-1.0)), Value(1.0)})); t84172.next();) { Value k_40051 = t84172.now();
{
(void)({ const Value t84173 = p_40042; ({ const Value t84174[] = {Y_40045, Value(0.8), Value(((num(k_40051) * 74.0) - 27.0)), Value(8.0), Value(((num(k_40051) * 74.0) + 27.0)), Value(8.0)}; invoke(t84173, NM(195), SITE(54879), t84174, uint32_t(6)); }); });
(void)({ const Value t84175 = p_40042; ({ const Value t84176[] = {Y_40045, Value(0.8), Value((num(k_40051) * 74.0)), Value((-19.0)), Value((num(k_40051) * 74.0)), Value(35.0)}; invoke(t84175, NM(195), SITE(54880), t84176, uint32_t(6)); }); });
}
}

{ double i_40060 = 0.0;
for (; (i_40060 <= 36.0); (i_40060 = (i_40060 + 1.0))) {
(void)({ double t84179 = (90.0 + ((270.0 * i_40060) / 36.0)); bool t84180 = ({ double t84178 = (i_40060 * 250.0); less(Value(t84178), get(S37_40043, NM(1067), SITE(54881)), 3); }); f5825(74.0, t84179, Value(t84180), (Jmod(i_40060, 12.0) == 0.0), clk2_39110, p_40042, Y_40045); });
} }
{ double i_40061 = 0.0;
for (; (i_40061 <= 9.0); (i_40061 = (i_40061 + 1.0))) {
{
Value g_40062 = ({ const Value t84182[] = {Value((90.0 + (i_40061 * 30.0)))}; call(clk2_39110, undefined, t84182, uint32_t(1)); });
(void)({ const Value t84183 = p_40042; ({ const Value t84184[] = {Value((i_40061 * 10.0)), Value((74.0 + (std::cos(num(g_40062)) * 35.4))), Value((8.0 + (std::sin(num(g_40062)) * 35.4))), Value((truthy(Jmod(i_40061, 3.0)) ? 7.0 : 8.6)), (({ double t84185 = (i_40061 * 1000.0); less(Value(t84185), get(S37_40043, NM(1067), SITE(54882)), 3); }) ? TX(5053) : Y_40045), ({ Obj* t84186 = object(2); copyInto(t84186, st4_40046); t84186->put(NM(2400), Value(15.0)); Value{t84186}; })}; invoke(t84183, NM(2430), SITE(54883), t84184, uint32_t(6)); }); });
}
} }
(void)({ const Value t84187 = p_40042; ({ const Value t84188[] = {TX(5292), Value(74.0), Value((-5.0)), Value(5.0), Y_40045, made(SHAPE(1024), {Value(34.0)})}; invoke(t84187, NM(565), SITE(54884), t84188, uint32_t(6)); }); });
Value top2_40048 = f5697(Value(240.0), U2_39121); double n3_40049 = (num(top2_40048) / 5.0);
{ double i_40063 = 0.0;
for (; (i_40063 <= n3_40049); (i_40063 = (i_40063 + 1.0))) {
(void)({ double t84190 = ((-90.0) + ((270.0 * i_40063) / n3_40049)); f5825((-74.0), t84190, Value(0.0), ((Jmod(i_40063, (n3_40049 / 3.0)) < 0.01) || (Jmod((i_40063 * 5.0), 40.0) == 0.0)), clk2_39110, p_40042, Y_40045); });
} }
{ double i_40064 = 0.0;
for (; ({ double t84192 = i_40064; (t84192 <= (num(top2_40048) / 40.0)); }); (i_40064 = (i_40064 + 1.0))) {
{
Value g_40065 = ({ const Value t84193[] = {Value(((-90.0) + (((270.0 * i_40064) * 40.0) / num(top2_40048))))}; call(clk2_39110, undefined, t84193, uint32_t(1)); });
(void)({ const Value t84194 = p_40042; ({ const Value t84195[] = {Value((i_40064 * 40.0)), Value(((-74.0) + (std::cos(num(g_40065)) * 34.6))), Value((8.0 + (std::sin(num(g_40065)) * 34.6))), Value(8.0), Y_40045, ({ Obj* t84196 = object(2); copyInto(t84196, st4_40046); t84196->put(NM(2400), Value(18.0)); Value{t84196}; })}; invoke(t84194, NM(2430), SITE(54885), t84195, uint32_t(6)); }); });
}
} }
(void)({ const Value t84197 = p_40042; ({ const Value t84198[] = {get(U2_39121, NM(86), SITE(54886)), Value((-74.0)), Value((-5.0)), Value(5.0), Y_40045, made(SHAPE(1024), {Value(26.0)})}; invoke(t84197, NM(565), SITE(54887), t84198, uint32_t(6)); }); });
(void)({ const Value t84199 = get(self, NM(1121), SITE(54888)); ({ const Value t84200[] = {Value(function(w5826, "", 2, {p_40042, clk2_39110, Y_40045}, 2))}; invoke(t84199, NM(12), SITE(54889), t84200, uint32_t(1)); }); });
return undefined;
}
// function 4923
Value w5903(const Call& c) { (void)c;   const Value g_40602 = c.fn->held_()[0];  Value s2_40603 = c[0]; 
return ({ const Value t85237 = g_40602; ({ Arr* t85238 = array(1); spread(t85238, s2_40603); const Value t85238r = invoke(t85237, NM(226), SITE(55519), t85238->a, uint32_t(t85238->n)); keep(t85238); t85238r; }); });
}
// back 5146
Value w5931(const Call& c) { Globals& G = *now_; (void)c;     Value p_40768 = c[0]; Value S37_40769 = c[1]; 
(void)({ const Value t85546 = p_40768; ({ const Value t85547[] = {Value(0.0), Value(0.0), Value(100.0), TX(5398)}; invoke(t85546, NM(207), SITE(55737), t85547, uint32_t(4)); }); });
(void)({ const Value t85548 = p_40768; ({ const Value t85549[] = {Value(0.0), Value(0.0), Value(98.0), TX(3487), TX(5399)}; invoke(t85548, NM(650), SITE(55738), t85549, uint32_t(5)); }); });
(void)({ const Value t85550 = p_40768; ({ const Value t85551[] = {S37_40769, get(S37_40769, NM(1067), SITE(55739)), get(S37_40769, NM(252), SITE(55740)), Value(93.0), Value(5.0), TX(1434)}; invoke(t85550, NM(869), SITE(55741), t85551, uint32_t(6)); }); });
(void)({ const Value t85552 = p_40768; ({ const Value t85553[] = {S37_40769, Value(95.0), made(SHAPE(787), {listed({TX(1544), TX(5400), TX(5401)})})}; invoke(t85552, NM(2431), SITE(55742), t85553, uint32_t(3)); }); });
(void)({ const Value t85554 = p_40768; ({ const Value t85555[] = {S37_40769, Value(71.0), Value(13.0), TX(1544), made(SHAPE(1021), {G.DIN_190, TX(1434)})}; invoke(t85554, NM(2432), SITE(55743), t85555, uint32_t(5)); }); });
(void)({ const Value t85556 = p_40768; ({ const Value t85557[] = {add(TX(5054), get(S37_40769, NM(2433), SITE(55744))), Value(0.0), Value((-36.0)), Value(8.0), TX(5402)}; invoke(t85556, NM(565), SITE(55745), t85557, uint32_t(5)); }); });
return undefined;
}
// live 5270
Value w5941(const Call& c) { Globals& G = *now_; (void)c;     Value p_40814 = c[0]; Value S37_40815 = c[1]; Value D9_40816 = c[2]; Value v_40817 = c[3]; 
(void)({ const Value t85752 = p_40814; ({ const Value t85753[] = {get(v_40817, NM(57), SITE(55857)), Value(27.5), Value(45.5), Value(20.0), ({ const Value t85754 = v_40817; ({ const Value t85755[] = {TX(5445), TX(5446)}; invoke(t85754, NM(196), SITE(55858), t85755, uint32_t(2)); }); }), ({ Obj* t85756 = object(2); copyInto(t85756, G.SQUARE_192); t85756->put(NM(2400), Value(27.0)); Value{t85756}; })}; invoke(t85752, NM(2430), SITE(55859), t85753, uint32_t(6)); }); });
(void)({ const Value t85757 = p_40814; ({ const Value t85758[] = {get(v_40817, NM(867), SITE(55860)), Value(32.5), Value(19.5), Value(12.0), TX(5437), ({ Obj* t85759 = object(3); copyInto(t85759, G.SQUARE_192); t85759->put(NM(93), Value(0.15)); t85759->put(NM(2400), Value(37.0)); Value{t85759}; })}; invoke(t85757, NM(2430), SITE(55861), t85758, uint32_t(6)); }); });
(void)({ const Value t85760 = p_40814; ({ const Value t85761[] = {get(v_40817, NM(2439), SITE(55862)), Value(55.0), Value(37.0), Value(7.6), TX(5447), made(SHAPE(1063), {Value(700.0), Value(20.0)})}; invoke(t85760, NM(60), SITE(55863), t85761, uint32_t(6)); }); });
(void)({ const Value t85762 = p_40814; ({ const Value t85763[] = {Value(0.0), Value(1.0), ({ const Value t85764 = p_40814; ({ const Value t85765[] = {S37_40815, get(v_40817, NM(28), SITE(55864))}; invoke(t85764, NM(1353), SITE(55865), t85765, uint32_t(2)); }); }), TX(4797), Value(79.0), Value(6.0), TX(5439), Value(14.0)}; invoke(t85762, NM(522), SITE(55866), t85763, uint32_t(8)); }); });
(void)({ const Value t85766 = p_40814; ({ const Value t85767[] = {Value(0.0), Value(1.0), Value(12.0), TX(5448)}; invoke(t85766, NM(207), SITE(55867), t85767, uint32_t(4)); }); });
(void)({ const Value t85768 = p_40814; ({ const Value t85769[] = {Value(0.0), Value(1.0), Value(12.0), Value(1.0), TX(5449)}; invoke(t85768, NM(306), SITE(55868), t85769, uint32_t(5)); }); });
return undefined;
}
// function 9443
Value w6234(const Call& c) { (void)c;     Value p_42168 = c[0]; Value q2_42169 = c[1]; 
return Value(({ Value t89390 = element(q2_42169, 1.0); (num(t89390) - num(element(p_42168, 1.0))); }));
}
// run2 9665
Value w6246(const Call& c) { (void)c;     Value K_42319 = c[0]; Value P14_42320 = c[1]; Value v_42321 = c[2]; Value ph_42322 = c[3]; Value dir_42323 = c[4]; 
return Value((num(dir_42323) * ({ double t89925 = Jmod(num(add(Value(Jmod(({ double t89924 = (num(get(K_42319, NM(94), SITE(58765))) * num(v_42321)); (t89924 + (num(ph_42322) * num(P14_42320))); }), num(P14_42320))), P14_42320)), num(P14_42320)); (t89925 - (num(P14_42320) / 2.0)); })));
}
// function 10234
Value w6300(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_42612 = c.fn->held_()[0]; const Value P14_42611 = c.fn->held_()[1]; const Value r_42614 = c.fn->held_()[2]; const Value seed2_42615 = c.fn->held_()[3];   
return ({ const Value t90625 = element(G.CHURCH_366, kind3_42612); ({ const Value t90626[] = {P14_42611, r_42614, seed2_42615}; invoke(t90625, NM(271), SITE(59162), t90626, uint32_t(3)); }); });
}
// function 11471
Value w6406(const Call& c) { (void)c;   const Value c2_43229 = c.fn->held_()[0];  Value p_43245 = c[0]; Value e_43246 = c[1]; 
return ({ const Value t92190 = c2_43229; const Value t92191 = element(t92190, (truthy(e_43246) ? TX(87) : TX(88))); ({ const Value t92192[] = {Value(({ Value t92193 = element(p_43245, 0.0); (num(t92193) - (num(element(p_43245, 2.0)) / 2.0)); })), element(p_43245, 1.0)}; call(t92191, t92190, t92192, uint32_t(2)); }); });
}
// veil4 11595
Value f6418(double a2_43321, double b0_43322, double b1_43323, double w0_43324, double w1_43325, Value c2_43273, Value X_43277, Value r_43279, Value m3_43276, Value y_43278) { Globals& G = *now_; 
(void)({ const Value t92390 = c2_43273; invoke(t92390, NM(132), SITE(60366), nullptr, uint32_t(0)); });
{ double e_43326 = 0.0;
for (; (e_43326 <= 6.0); (e_43326 = (e_43326 + 1.0))) {
{
double u_43327 = (e_43326 / 6.0);
(void)({ const Value t92392 = c2_43273; ({ const Value t92393[] = {add(X_43277, Value(((((a2_43321 - (w0_43324 / 2.0)) - (((w1_43325 - w0_43324) / 2.0) * u_43327)) - (0.5 * num(({ const Value t92394[] = {Value(50.0), Value(e_43326)}; call(r_43279, undefined, t92394, uint32_t(2)); })))) * num(m3_43276)))), Value((num(y_43278) - (num(({ const Value t92395[] = {Value(b0_43322), Value(b1_43323), Value(u_43327)}; call(G.mix_26, undefined, t92395, uint32_t(3)); })) * num(m3_43276))))}; invoke(t92392, NM(138), SITE(60367), t92393, uint32_t(2)); }); });
}
} }
{ double e_43328 = 6.0;
for (; (e_43328 >= 0.0); (e_43328 = (e_43328 - 1.0))) {
{
double u_43329 = (e_43328 / 6.0);
(void)({ const Value t92397 = c2_43273; ({ const Value t92398[] = {add(X_43277, Value(((((a2_43321 + (w0_43324 / 2.0)) + (((w1_43325 - w0_43324) / 2.0) * u_43329)) + (0.5 * num(({ const Value t92399[] = {Value(51.0), Value(e_43328)}; call(r_43279, undefined, t92399, uint32_t(2)); })))) * num(m3_43276)))), Value((num(y_43278) - (num(({ const Value t92400[] = {Value(b0_43322), Value(b1_43323), Value(u_43329)}; call(G.mix_26, undefined, t92400, uint32_t(3)); })) * num(m3_43276))))}; invoke(t92397, NM(138), SITE(60368), t92398, uint32_t(2)); }); });
}
} }
(void)({ const Value t92401 = c2_43273; invoke(t92401, NM(137), SITE(60369), nullptr, uint32_t(0)); });
(void)({ const Value t92402 = c2_43273; invoke(t92402, NM(134), SITE(60370), nullptr, uint32_t(0)); });
return undefined;
}
// smock 13186
Value w6501(const Call& c) { Globals& G = *now_; (void)c;     Value K_44044 = c[0]; Value i_44045 = c[1]; Value T4_44046 = c[2]; 
Value P14_44047 = f89(K_44044, T4_44046, made(SHAPE(1113), {Value(1.0)})); Value w_44048 = (less(({ const Value t94689 = T4_44046; ({ const Value t94690[] = {Value(1.0)}; invoke(t94689, NM(97), SITE(62022), t94690, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(122.0), Value(104.0), Value(84.0)}) : listed({Value(208.0), Value(204.0), Value(192.0)})); Value t_44049 = ({ const Value t94691 = K_44044; ({ const Value t94692[] = {add(TX(6066), get(i_44045, NM(81), SITE(62023))), Value((num(({ const Value t94693[] = {({ const Value t94694 = get(get(K_44044, NM(91), SITE(62024)), NM(285), SITE(62025)); truthy(t94694) ? t94694 : Value(3.0); }), Value(0.0), Value(8.0)}; call(G.clamp_25, undefined, t94693, uint32_t(3)); })) * 0.09))}; invoke(t94691, NM(335), SITE(62026), t94692, uint32_t(2)); }); }); bool go4_44050 = less(get(get(K_44044, NM(91), SITE(62027)), NM(70), SITE(62028)), Value((-9.0)), 1);
(void)({ const Value t94695 = P14_44047; ({ const Value t94696[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(4.6), listed({Value(148.0), Value(84.0), Value(66.0)})}; invoke(t94695, NM(204), SITE(62029), t94696, uint32_t(5)); }); });
(void)({ const Value t94697 = P14_44047; ({ const Value t94698[] = {Value((-4.4)), Value(1.2), Value(4.0), Value(1.0), Value(2.6), Value(0.0), Value(1.1), Value(1.5), get(i_44045, NM(72), SITE(62030))}; invoke(t94697, NM(214), SITE(62031), t94698, uint32_t(9)); }); });
(void)({ const Value t94699 = P14_44047; ({ const Value t94700[] = {Value((-7.4)), Value(4.6), Value(14.8), Value(0.4), listed({Value(214.0), Value(210.0), Value(198.0)})}; invoke(t94699, NM(204), SITE(62032), t94700, uint32_t(5)); }); });
(void)({ const Value t94701 = P14_44047; ({ const Value t94702[] = {listed({listed({Value((-5.2)), Value(5.0)}), listed({Value((-3.1)), Value(15.6)}), listed({Value(3.1), Value(15.6)}), listed({Value(5.2), Value(5.0)})}), w_44048}; invoke(t94701, NM(203), SITE(62033), t94702, uint32_t(2)); }); });
(void)({ const Value t94703 = P14_44047; ({ const Value t94704[] = {listed({listed({Value(1.6), Value(5.0)}), listed({Value(1.1), Value(15.6)}), listed({Value(3.1), Value(15.6)}), listed({Value(5.2), Value(5.0)})}), Value(0.18)}; invoke(t94703, NM(210), SITE(62034), t94704, uint32_t(2)); }); });
(void)({ const Value t94705 = P14_44047; ({ const Value t94706[] = {listed({listed({Value((-3.6)), Value(15.6)}), listed({Value((-3.2)), Value(18.0)}), listed({Value(0.0), Value(19.6)}), listed({Value(3.2), Value(18.0)}), listed({Value(3.6), Value(15.6)})}), listed({Value(96.0), Value(82.0), Value(70.0)})}; invoke(t94705, NM(203), SITE(62035), t94706, uint32_t(2)); }); });
if (less(get(K_44044, NM(300), SITE(62036)), Value(0.4), 1)) {
(void)({ const Value t94707 = P14_44047; ({ const Value t94708[] = {listed({listed({Value((-3.25)), Value(17.7)}), listed({Value((-3.2)), Value(18.0)}), listed({Value(0.0), Value(19.6)}), listed({Value(3.2), Value(18.0)}), listed({Value(3.25), Value(17.7)}), listed({Value(1.4), Value(18.0)}), listed({Value(0.2), Value(18.6)}), listed({Value((-1.5)), Value(17.9)})}), ({ const Value t94709 = P14_44047; ({ const Value t94710[] = {listed({Value(96.0), Value(82.0), Value(70.0)})}; invoke(t94709, NM(209), SITE(62037), t94710, uint32_t(1)); }); }), Value(false)}; invoke(t94707, NM(203), SITE(62038), t94708, uint32_t(3)); }); });
}
(void)({ const Value t94711 = P14_44047; ({ const Value t94712[] = {Value((-0.5)), Value(9.0), Value(1.0), Value(2.0), Value(0.0), Value(3.4), Value(1.0), Value(1.1), add(get(i_44045, NM(72), SITE(62039)), Value(1.0))}; invoke(t94711, NM(214), SITE(62040), t94712, uint32_t(9)); }); });
(void)({ const Value t94713 = P14_44047; ({ const Value t94714[] = {listed({listed({listed({Value((-7.4)), Value(5.0)}), listed({Value((-7.4)), Value(6.0)})}), listed({listed({Value(7.4), Value(5.0)}), listed({Value(7.4), Value(6.0)})}), listed({listed({Value((-7.4)), Value(6.0)}), listed({Value(7.4), Value(6.0)})})}), get(P14_44047, NM(196), SITE(62041)), Value(0.7)}; invoke(t94713, NM(205), SITE(62042), t94714, uint32_t(3)); }); });
Value l_44051 = Value(array()); Value s2_44052 = Value(array());
{ double e_44053 = 0.0;
for (; (e_44053 < 4.0); (e_44053 = (e_44053 + 1.0))) {
{
Value q2_44054 = add((go4_44050 ? t_44049 : Value(0.6)), Value(((e_44053 * M_PI) / 2.0))); double u_44055 = std::cos(num(q2_44054)); double v_44056 = std::sin(num(q2_44054));
(void)({ const Value t94716 = l_44051; ({ const Value t94717[] = {listed({listed({Value(0.0), Value(17.0)}), listed({Value((u_44055 * 12.0)), Value((17.0 + (v_44056 * 12.0)))})})}; invoke(t94716, NM(5), SITE(62043), t94717, uint32_t(1)); }); });
{ double k_44057 = 0.0;
for (; (k_44057 <= 6.0); (k_44057 = (k_44057 + 1.0))) {
{
double r_44058 = (2.6 + (k_44057 * 1.55));
(void)({ const Value t94719 = s2_44052; ({ const Value t94720[] = {listed({listed({Value((u_44055 * r_44058)), Value((17.0 + (v_44056 * r_44058)))}), listed({Value(((u_44055 * r_44058) - (v_44056 * 1.9))), Value(((17.0 + (v_44056 * r_44058)) + (u_44055 * 1.9)))})})}; invoke(t94719, NM(5), SITE(62044), t94720, uint32_t(1)); }); });
}
} }
(void)({ const Value t94721 = s2_44052; ({ const Value t94722[] = {listed({listed({Value(((u_44055 * 2.6) - (v_44056 * 1.9))), Value(((17.0 + (v_44056 * 2.6)) + (u_44055 * 1.9)))}), listed({Value(((u_44055 * 11.9) - (v_44056 * 1.9))), Value(((17.0 + (v_44056 * 11.9)) + (u_44055 * 1.9)))})})}; invoke(t94721, NM(5), SITE(62045), t94722, uint32_t(1)); }); });
}
} }
(void)({ const Value t94723 = P14_44047; ({ const Value t94724[] = {s2_44052, listed({Value(214.0), Value(208.0), Value(194.0)}), Value(Jmax(0.6, (0.12 * num(get(T4_44046, NM(191), SITE(62046))))))}; invoke(t94723, NM(205), SITE(62047), t94724, uint32_t(3)); }); });
(void)({ const Value t94725 = P14_44047; ({ const Value t94726[] = {l_44051, listed({Value(110.0), Value(84.0), Value(62.0)}), Value(Jmax(1.0, (0.3 * num(get(T4_44046, NM(191), SITE(62048))))))}; invoke(t94725, NM(205), SITE(62049), t94726, uint32_t(3)); }); });
(void)({ const Value t94727 = P14_44047; ({ const Value t94728[] = {Value(0.0), Value(17.0), Value(0.5), listed({Value(90.0), Value(70.0), Value(56.0)})}; invoke(t94727, NM(207), SITE(62050), t94728, uint32_t(4)); }); });
return undefined;
}
// panes 14438
Value w6617(const Call& c) { (void)c;     Value c2_44870 = c[0]; Value walls2_44871 = c[1]; Value X_44872 = c[2]; Value Y_44873 = c[3]; Value m3_44874 = c[4]; Value dim6_44875 = c[5]; Value t97019 = c[6]; if (t97019.undef()) t97019 = Value(true); Value barns_44876 = t97019; 
Value pane9_44877 = Value(array()); Value gate3_44878 = Value(array());
(void)({ const Value t97020 = walls2_44871; ({ const Value t97021[] = {Value(function(w6618, "", 2, {barns_44876, gate3_44878, pane9_44877}, 2))}; invoke(t97020, NM(12), SITE(63406), t97021, uint32_t(1)); }); });
for (Walk t97022(listed({listed({pane9_44877, listed({Value(70.0), Value(82.0), Value(92.0)})}), listed({gate3_44878, listed({Value(92.0), Value(72.0), Value(58.0)})})})); t97022.next();) { const Value t97023 = listOf(t97022.now()); Value l_44890 = element(t97023, 0.0); Value q2_44891 = element(t97023, 1.0);
{
(void)({ const Value t97024 = c2_44870; invoke(t97024, NM(132), SITE(63407), nullptr, uint32_t(0)); });
for (Walk t97025(l_44890); t97025.next();) { const Value t97026 = listOf(t97025.now()); Value a2_44892 = element(t97026, 0.0); Value b_44893 = element(t97026, 1.0); Value w_44894 = element(t97026, 2.0); Value H5_44895 = element(t97026, 3.0);
(void)({ const Value t97027 = c2_44870; ({ const Value t97028[] = {({ const Value t97029[] = {a2_44892}; call(X_44872, undefined, t97029, uint32_t(1)); }), ({ const Value t97030[] = {add(b_44893, H5_44895)}; call(Y_44873, undefined, t97030, uint32_t(1)); }), Value((num(w_44894) * num(m3_44874))), Value((num(H5_44895) * num(m3_44874)))}; invoke(t97027, NM(227), SITE(63408), t97028, uint32_t(4)); }); });
}
(void)({ const Value t97032 = ({ const Value t97031[] = {q2_44891}; call(dim6_44875, undefined, t97031, uint32_t(1)); }); set(c2_44870, NM(49), t97032, SITE(63409)); t97032; });
(void)({ const Value t97033 = c2_44870; invoke(t97033, NM(134), SITE(63410), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// amber 15500
Value w6682(const Call& c) { Globals& G = *now_; (void)c;     Value K_45115 = c[0]; Value q2_45116 = c[1]; Value T4_45117 = c[2]; 
if (!truthy(({ const Value t97512[] = {K_45115}; call(G.out_496, undefined, t97512, uint32_t(1)); }))) {
return undefined;
}
{ double e_45118 = 0.0;
for (; (e_45118 < 3.0); (e_45118 = (e_45118 + 1.0))) {
{
Value g_45119 = ({ const Value t97514[] = {K_45115, Value(14.0), Value(0.5), Value((num(({ const Value t97515 = T4_45117; ({ const Value t97516[] = {Value(e_45118)}; invoke(t97515, NM(97), SITE(63742), t97516, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t97514, uint32_t(4)); });
(void)({ const Value t97517 = K_45115; ({ const Value t97518[] = {({ Value t97520 = ({ Value t97519 = get(q2_45116, NM(81), SITE(63743)); add(t97519, Value(((e_45118 - 1.0) * 7.0))); }); add(t97520, get(g_45119, NM(0), SITE(63744))); }), get(q2_45116, NM(74), SITE(63745)), ({ Obj* t97521 = object(6); copyInto(t97521, ({ const Value t97522 = K_45115; ({ const Value t97523[] = {({ Value t97524 = get(q2_45116, NM(78), SITE(63746)); add(t97524, Value(e_45118)); })}; invoke(t97522, NM(323), SITE(63747), t97523, uint32_t(1)); }); })); t97521->put(NM(84), TX(608)); t97521->put(NM(10), TX(915)); t97521->put(NM(85), get(g_45119, NM(85), SITE(63748))); t97521->put(NM(115), Value(3.0)); t97521->put(NM(116), ({ Value t97525 = listed({TX(6034), TX(6087), TX(6088)}); element(t97525, e_45118); })); Value{t97521}; })}; invoke(t97517, NM(96), SITE(63749), t97518, uint32_t(3)); }); });
}
} }
(void)({ G.art_5220; undefined; });
return undefined;
}
// function 18827
Value w6848(const Call& c) { (void)c;   const Value s2_45800 = c.fn->held_()[0];  Value o_45813 = c[0]; 
return ({ const Value t99330 = ({ const Value t99328 = ({ const Value t99327 = ({ const Value t99326 = ({ const Value t99325 = get(o_45813, NM(2534), SITE(65028)); !truthy(t99325) ? t99325 : Value(less(get(o_45813, NM(85), SITE(65029)), Value(0.0), 1)); }); !truthy(t99326) ? t99326 : Value(!truthy(get(o_45813, NM(497), SITE(65030)))); }); !truthy(t99327) ? t99327 : Value(((num(get(o_45813, NM(81), SITE(65031))) - num(s2_45800)) < 260.0)); }); !truthy(t99328) ? t99328 : Value(((num(get(o_45813, NM(81), SITE(65032))) - num(s2_45800)) > (-650.0))); }); !truthy(t99330) ? t99330 : Value((({ Value t99329 = get(o_45813, NM(81), SITE(65033)); less(t99329, add(s2_45800, Value(30.0)), 0); }) || less(get(o_45813, NM(6), SITE(65034)), Value(0.1), 1))); });
}
// constructor 19821
Value w6956(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_46393 = c[0]; 
(void)({ const Value t100753 = T4_46393; set(self, NM(798), t100753, SITE(66494)); t100753; });
(void)({ const bool t100754 = false; set(self, NM(171), Value(t100754), SITE(66495)); t100754; });
(void)({ const double t100755 = 0.0; set(self, NM(156), Value(t100755), SITE(66496)); t100755; });
(void)({ const Value t100756 = null; set(self, NM(107), t100756, SITE(66497)); t100756; });
(void)({ const double t100757 = 1.0; set(self, NM(86), Value(t100757), SITE(66498)); t100757; });
(void)({ const Value t100758 = null; set(self, NM(524), t100758, SITE(66499)); t100758; });
(void)({ const Value t100759 = made(SHAPE(1215), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(2147), t100759, SITE(66500)); t100759; });
(void)({ const Value t100760 = null; set(self, NM(267), t100760, SITE(66501)); t100760; });
(void)({ const double t100761 = 0.0; set(self, NM(2078), Value(t100761), SITE(66502)); t100761; });
(void)({ const Value t100762 = null; set(self, NM(1276), t100762, SITE(66503)); t100762; });
(void)({ const Value t100764 = ({ const Value t100763[] = {T4_46393}; construct(G.Strips_638, t100763, uint32_t(1)); }); set(self, NM(616), t100764, SITE(66504)); t100764; });
(void)({ Value t100766 = get(self, NM(616), SITE(66505)); ({ const Value t100765 = Value(function(w6957, "", 1, {self}, 2)); set(t100766, NM(2381), t100765, SITE(66506)); t100765; }); });
(void)({ const Value t100768 = ({ const Value t100767[] = {Value((G.SEE_640 + 1.0))}; construct(global(NM(485), SITE(66507)), t100767, uint32_t(1)); }); set(self, NM(1405), t100768, SITE(66508)); t100768; });
(void)({ const Value t100769 = construct(global(NM(369), SITE(66509)), nullptr, uint32_t(0)); set(self, NM(2443), t100769, SITE(66510)); t100769; });
(void)({ const Value t100770 = null; set(self, NM(545), t100770, SITE(66511)); t100770; });
(void)({ const bool t100771 = false; set(self, NM(356), Value(t100771), SITE(66512)); t100771; });
(void)({ const double t100772 = 0.0; set(self, NM(2552), Value(t100772), SITE(66513)); t100772; });
(void)({ const Value t100773 = null; set(self, NM(1802), t100773, SITE(66514)); t100773; });
return self;
}
// when 19991
Value w6971(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46445 = c[0]; 
Value T4_46446 = get(self, NM(798), SITE(66670)); double d_46447 = ({ Value t100915 = get(o_46445, NM(81), SITE(66671)); (num(t100915) - num(get(T4_46446, NM(81), SITE(66672)))); }); double u_46448 = ({ Value t100917 = get(T4_46446, NM(141), SITE(66673)); (num(t100917) - ({ Value t100916 = get(o_46445, NM(141), SITE(66674)); (num(t100916) * num(get(o_46445, NM(85), SITE(66675)))); })); }); double L2_46449 = (num(({ Value t100918 = get(o_46445, NM(11), SITE(66676)); add(t100918, get(T4_46446, NM(11), SITE(66677))); })) / 2.0);
if ((std::fabs(d_46447) < L2_46449)) {
return listed({Value(0.0), Value(((u_46448 > 0.1) ? ((d_46447 + L2_46449) / u_46448) : 9.0))});
}
if (((d_46447 < 0.0) || (u_46448 < 0.1))) {
return null;
}
return listed({Value(((d_46447 - L2_46449) / u_46448)), Value(((d_46447 + L2_46449) / u_46448))});
}
// do 20113
Value w6980(const Call& c) { (void)c;   const Value H5_46527 = c.fn->held_()[0]; const Value how_46524 = c.fn->held_()[1]; const Value why_46525 = c.fn->held_()[2];  Value q2_46528 = c[0]; 
(void)({ const Value t101106 = H5_46527; ({ const Value t101107[] = {q2_46528, ({ const Value t101108 = H5_46527; ({ const Value t101109[] = {how_46524}; invoke(t101108, NM(1286), SITE(66858), t101109, uint32_t(1)); }); }), why_46525}; invoke(t101106, NM(2495), SITE(66859), t101107, uint32_t(3)); }); });
(void)({ const double t101110 = Jmax(num(get(q2_46528, NM(180), SITE(66860))), 0.7); set(q2_46528, NM(180), Value(t101110), SITE(66861)); t101110; });
return undefined;
}
// dance 21723
Value w7090(const Call& c) { Globals& G = *now_; (void)c;     Value t_47123 = c[0]; 
double b_47124 = (num(t_47123) * 5.2);
return made(SHAPE(1246), {Value((0.87 + (0.03 * num(({ const Value t103031[] = {Value((b_47124 * 2.0))}; call(G.cos2_669, undefined, t103031, uint32_t(1)); }))))), Value((0.06 * num(({ const Value t103032[] = {Value(b_47124)}; call(G.sin2_668, undefined, t103032, uint32_t(1)); })))), Value((0.08 * num(({ const Value t103033[] = {Value(b_47124)}; call(G.sin2_668, undefined, t103033, uint32_t(1)); })))), listed({Value(0.26), Value(((-0.14) + (0.2 * num(({ const Value t103034[] = {Value(b_47124)}; call(G.sin2_668, undefined, t103034, uint32_t(1)); })))))}), listed({Value(0.18), Value(((-0.14) - (0.2 * num(({ const Value t103035[] = {Value(b_47124)}; call(G.sin2_668, undefined, t103035, uint32_t(1)); })))))}), listed({listed({Value(0.12), Value((0.1 * num(({ const Value t103036[] = {Value(0.0), ({ const Value t103037[] = {Value(b_47124)}; call(G.sin2_668, undefined, t103037, uint32_t(1)); })}; call(G.max2_671, undefined, t103036, uint32_t(2)); }))))}), listed({Value((-0.1)), Value((0.1 * num(({ const Value t103038[] = {Value(0.0), Value((-num(({ const Value t103039[] = {Value(b_47124)}; call(G.sin2_668, undefined, t103039, uint32_t(1)); }))))}; call(G.max2_671, undefined, t103038, uint32_t(2)); }))))})})});
}
// kiss 21785
Value w7131(const Call& c) { (void)c;      
return made(SHAPE(1244), {listed({Value(0.3), Value((-0.1))}), listed({Value(0.28), Value((-0.24))}), Value(0.14), Value(0.06)});
}
// function 26368
Value w7338(const Call& c) { (void)c;   const Value busy3_47860 = c.fn->held_()[0]; const Value S37_47856 = c.fn->held_()[1]; const Value T4_47862 = c.fn->held_()[2];   
return ({ const Value t104560 = call(busy3_47860, undefined, nullptr, uint32_t(0)); truthy(t104560) ? t104560 : Value(less(get(S37_47856, NM(93), SITE(70070)), T4_47862, 1)); });
}
// function 29159
static Sleeper g7456(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value car3_48297 = c.fn->held_()[0]; const Value S37_48295 = c.fn->held_()[1]; const Value p_48299 = c.fn->held_()[2]; const Value o_48298 = c.fn->held_()[3];  
while (truthy(({ const Value t106318 = ({ const bool t106317 = less(get(car3_48297, NM(0), SITE(71559)), Value(85.0), 0); !t106317 ? Value(t106317) : ({ const Value t106315 = get(get(get(S37_48295, NM(839), SITE(71560)), NM(1370), SITE(71561)), NM(156), SITE(71562)); ({ const Value t106316[] = {get(car3_48297, NM(192), SITE(71563))}; invoke(t106315, NM(241), SITE(71564), t106316, uint32_t(1)); }); }); }); !truthy(t106318) ? t106318 : Value(!truthy(get(p_48299, NM(896), SITE(71565)))); }))) {
{
(void)({ const Value t106321 = ({ Value t106320 = get(car3_48297, NM(0), SITE(71566)); add(t106320, ({ const Value t106319 = get(o_48298, NM(193), SITE(71567)); truthy(t106319) ? t106319 : Value(0.0); })); }); set(p_48299, NM(0), t106321, SITE(71568)); t106321; });
(void)({ const double t106322 = (num(get(car3_48297, NM(74), SITE(71569))) - 0.1); set(p_48299, NM(74), Value(t106322), SITE(71570)); t106322; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t106323 = true; set(p_48299, NM(896), Value(t106323), SITE(71571)); t106323; });
co_return undefined;
}
Value w7456(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7456(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// meal 30462
Value w7458(const Call& c) { (void)c;     Value t106328 = c[0]; if (t106328.undef()) t106328 = Value(object()); Value o_48301 = t106328; 
return Value(function(w7459, "", 1, {o_48301}, 0));
}
// function 30483
Value w7463(const Call& c) { (void)c;     Value a2_48316 = c[0]; 
(void)({ const Value t106437 = ({ const Value t106436 = TX(1149); set(a2_48316, NM(84), t106436, SITE(71648)); t106436; }); set(a2_48316, NM(433), t106437, SITE(71649)); t106437; });
return undefined;
}
// function 32745
Value w7555(const Call& c) { (void)c;     Value q2_48580 = c[0]; 
return Value(({ const bool t108222 = true; set(q2_48580, NM(896), Value(t108222), SITE(72921)); t108222; }));
}
// until 34003
static Sleeper g7622(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value f3_48825 = c[0]; Value t109153 = c[1]; if (t109153.undef()) t109153 = Value(60.0); Value most_48826 = t109153; 
Value t_48827 = Value(0.0);
while ((!truthy(call(f3_48825, undefined, nullptr, uint32_t(0))) && less(t_48827, most_48826, 0))) {
(void)(t_48827 = ({ Value t109154 = t_48827; add(t109154, (co_await Rest{undefined})); }));
}
co_return undefined;
}
Value w7622(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7622(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// outside 34306
Value w7667(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return lengthOf(({ const Value t109601 = ({ const Value t109600 = self; invoke(t109600, NM(232), SITE(74109), nullptr, uint32_t(0)); }); ({ const Value t109602[] = {Value(function(w7668, "", 1, {}, 2))}; invoke(t109601, NM(4), SITE(74110), t109602, uint32_t(1)); }); }), SITE(74111));
}
// function 34596
Value w7738(const Call& c) { Globals& G = *now_; (void)c;   const Value K_49172 = c.fn->held_()[0];  Value q2_49174 = c[0]; 
return ({ const Value t110165 = K_49172; ({ const Value t110166[] = {({ const Value t110167 = K_49172; ({ const Value t110168[] = {({ const Value t110169[] = {q2_49174}; call(G.hx4_980, undefined, t110169, uint32_t(1)); })}; invoke(t110167, NM(838), SITE(74628), t110168, uint32_t(1)); }); })}; invoke(t110165, NM(188), SITE(74629), t110166, uint32_t(1)); }); });
}
// clothes 34601
Value w7741(const Call& c) { Globals& G = *now_; (void)c;     Value K_49180 = c[0]; Value a2_49181 = c[1]; 
return (!truthy(({ const Value t110189[] = {K_49180, a2_49181}; call(G.outside_994, undefined, t110189, uint32_t(2)); })) ? null : (truthy(get(a2_49181, NM(914), SITE(74650))) ? ({ const Value t110187 = ({ const Value t110184[] = {({ Value t110185 = G.BEASTS_772; element(t110185, get(a2_49181, NM(914), SITE(74648))); })}; call(G.DRESS_851, undefined, t110184, uint32_t(1)); }); !truthy(t110187) ? t110187 : ({ const Value t110186[] = {get(a2_49181, NM(1), SITE(74649))}; call(G.coat_852, undefined, t110186, uint32_t(1)); }); }) : ({ const Value t110188[] = {K_49180, a2_49181}; call(G.outfit_854, undefined, t110188, uint32_t(2)); })));
}
// draw 37903
Value w7902(const Call& c) { (void)c;     Value x_50182 = c[0]; Value w_50183 = c[1]; Value h4_50184 = c[2]; 
Value g_50185 = ({ const Value t112157 = x_50182; ({ const Value t112158[] = {Value(0.0), Value(0.0), w_50183, Value((num(h4_50184) * 0.8))}; invoke(t112157, NM(225), SITE(76001), t112158, uint32_t(4)); }); });
(void)({ const Value t112159 = listed({listed({TX(6352), Value(0.0)}), listed({TX(6353), Value(0.28)}), listed({TX(6354), Value(0.5)}), listed({TX(6355), Value(0.68)}), listed({TX(6356), Value(0.86)}), listed({TX(6357), Value(1.0)})}); ({ const Value t112160[] = {Value(function(w7903, "", 1, {g_50185}, 2))}; invoke(t112159, NM(12), SITE(76002), t112160, uint32_t(1)); }); });
(void)({ const Value t112161 = g_50185; set(x_50182, NM(49), t112161, SITE(76003)); t112161; });
(void)({ const Value t112162 = x_50182; ({ const Value t112163[] = {Value(0.0), Value(0.0), w_50183, h4_50184}; invoke(t112162, NM(235), SITE(76004), t112163, uint32_t(4)); }); });
return undefined;
}
// dustOf 42969
Value w7989(const Call& c) { Globals& G = *now_; (void)c;     Value w_50474 = c[0]; 
Value d_50475 = ({ const Value t112791 = G.all_1140; ({ const Value t112792[] = {w_50474}; invoke(t112791, NM(147), SITE(76333), t112792, uint32_t(1)); }); });
if (!truthy(d_50475)) {
(void)({ const Value t112793 = G.all_1140; ({ const Value t112794[] = {w_50474, (d_50475 = construct(G.Dust_1144, nullptr, uint32_t(0)))}; invoke(t112793, NM(150), SITE(76334), t112794, uint32_t(2)); }); });
}
return d_50475;
}
// free4 43317
Value w8047(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_50766 = c[0]; Value b_50767 = c[1]; 
Value p_50768 = ({ const Value t113387 = self; ({ const Value t113388[] = {a2_50766}; invoke(t113387, NM(351), SITE(76795), t113388, uint32_t(1)); }); }); Value q2_50769 = ({ const Value t113389 = self; ({ const Value t113390[] = {b_50767}; invoke(t113389, NM(351), SITE(76796), t113390, uint32_t(1)); }); });
return (({ Value t113391 = get(p_50768, NM(167), SITE(76797)); equal(t113391, get(q2_50769, NM(167), SITE(76798))); }) ? p_50768 : null);
}
// function 43388
Value w8062(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_50729 = num(c.fn->held_()[0]); const Value someLane_50743 = c.fn->held_()[1]; const Value on13_50752 = c.fn->held_()[2]; const Value area5_50735 = c.fn->held_()[3]; const Value w_50727 = c.fn->held_()[4]; const bool fresh4_50747 = truthy(c.fn->held_()[5]); const Value D9_50749 = c.fn->held_()[6]; const Value free4_50737 = c.fn->held_()[7]; const Value N8_50730 = c.fn->held_()[8]; const Value out7_50726 = c.fn->held_()[9];  Value h4_50840 = c[0]; 
double l_50841 = (16.0 + (55.0 * num(({ const Value t113479[] = {Value(0.0)}; call(h4_50840, undefined, t113479, uint32_t(1)); })))); double X_50842 = (S03_50729 + (({ Value t113481 = ({ const Value t113480[] = {Value(1.0)}; call(h4_50840, undefined, t113480, uint32_t(1)); }); (num(t113481) * G.CELL7_1145); }) * 0.5)); double c2_50843 = f8055(Value(X_50842), ({ const Value t113482[] = {Value(2.0)}; call(h4_50840, undefined, t113482, uint32_t(1)); }), w_50727); double o_50844 = (c2_50843 + ((num(({ const Value t113483[] = {Value(3.0)}; call(h4_50840, undefined, t113483, uint32_t(1)); })) - 0.5) * 1.9)); double u_50845 = (0.28 + (0.18 * num(({ const Value t113484[] = {Value(4.0)}; call(h4_50840, undefined, t113484, uint32_t(1)); })))); Value f3_50846 = f8056(Value((num(({ const Value t113485[] = {Value(5.0)}; call(h4_50840, undefined, t113485, uint32_t(1)); })) * 0.8)), fresh4_50747, D9_50749);
if ((!truthy(f8057(Value(X_50842), Value((X_50842 + l_50841)), free4_50737, N8_50730)) || equal(({ const Value t113486 = self; ({ const Value t113487[] = {Value(X_50842), Value(1.0), Value(0.0)}; invoke(t113486, NM(493), SITE(76820), t113487, uint32_t(3)); }); }), null))) {
return undefined;
}
Value n3_50847 = add(Value(2.0), ({ const Value t113488[] = {Value((l_50841 / 10.0))}; call(G.floor4_1149, undefined, t113488, uint32_t(1)); })); Value up6_50848 = Value(array()); Value back4_50849 = Value(array());
{ double i_50850 = 0.0;
for (; less(Value(i_50850), n3_50847, 2); (i_50850 = (i_50850 + 1.0))) {
{
double s2_50851 = (X_50842 + ((l_50841 * i_50850) / num(n3_50847)));
(void)({ const Value t113490 = up6_50848; ({ const Value t113491[] = {listed({Value(s2_50851), Value((o_50844 - u_50845))})}; invoke(t113490, NM(5), SITE(76821), t113491, uint32_t(1)); }); });
(void)({ const Value t113492 = back4_50849; ({ const Value t113493[] = {listed({Value(s2_50851), Value((o_50844 + u_50845))})}; invoke(t113492, NM(942), SITE(76822), t113493, uint32_t(1)); }); });
}
} }
(void)({ Value t113495 = ({ Arr* t113494 = array(2); spread(t113494, up6_50848); spread(t113494, back4_50849); Value{t113494}; }); f8045(t113495, f3_50846, made(SHAPE(1382), {Value(0.7), Value(l_50841)}), out7_50726); });
return undefined;
}
// size 44907
Value w8172(const Call& c) { (void)c;     Value q2_51719 = c[0]; 
return Value(({ Value t114717 = get(get(q2_51719, NM(642), SITE(77002)), NM(51), SITE(77003)); (num(t114717) * num(get(get(q2_51719, NM(642), SITE(77004)), NM(338), SITE(77005)))); }));
}
// put5 46933
Value f8283(Value X_52278, Value f3_52279, Value a2_52280, Value c2_52256, Value x_52254, Value m3_52255, Value at11_52262) { if (missing(a2_52280)) a2_52280 = Value(1.0); 
if (less(a2_52280, Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t116643 = c2_52256; invoke(t116643, NM(54), SITE(78806), nullptr, uint32_t(0)); });
(void)({ const Value t116644 = a2_52280; set(c2_52256, NM(151), t116644, SITE(78807)); t116644; });
(void)({ const Value t116645 = c2_52256; ({ const Value t116646[] = {add(x_52254, Value((num(X_52278) * num(m3_52255)))), ({ const Value t116647[] = {X_52278}; call(at11_52262, undefined, t116647, uint32_t(1)); })}; invoke(t116645, NM(153), SITE(78808), t116646, uint32_t(2)); }); });
(void)({ const Value t116648 = c2_52256; ({ const Value t116649[] = {m3_52255, Value((-num(m3_52255)))}; invoke(t116648, NM(128), SITE(78809), t116649, uint32_t(2)); }); });
(void)({ const double t116650 = (0.9 / num(m3_52255)); set(c2_52256, NM(135), Value(t116650), SITE(78810)); t116650; });
(void)call(f3_52279, undefined, nullptr, uint32_t(0));
(void)({ const Value t116651 = c2_52256; invoke(t116651, NM(61), SITE(78811), nullptr, uint32_t(0)); });
return undefined;
}
// bend 47604
Value w8333(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_52551 = c[0]; Value i_52552 = c[1]; Value name_52553 = c[2]; 
Value b_52554 = get(self, NM(2137), SITE(79528));
if ((less(b_52554, Value(0.035), 0) && less(b_52554, Value((-0.035)), 1))) {
return Value(0.0);
}
Value t_52555 = get(self, NM(94), SITE(79529)); double wave_52556 = ({ double t117573 = (0.72 + (0.38 * std::sin(num(({ double t117571 = ({ double t117570 = (num(x_52551) * 0.013); (t117570 + (num(t_52555) * (less(b_52554, Value(0.0), 0) ? 1.7 : (-1.7)))); }); add(Value(t117571), get(get(self, NM(736), SITE(79530)), NM(192), SITE(79531))); }))))); (t117573 + (0.14 * std::sin(({ double t117572 = (num(t_52555) * 5.1); (t117572 + (num(i_52552) * 2.3)); })))); });
return Value(({ double t117575 = ((num(b_52554) * 0.62) * wave_52556); (t117575 * num(({ const Value t117574 = element(G.STIFF_1299, name_52553); !t117574.none() ? t117574 : Value(0.8); }))); }));
}
// brink 49370
Value w8447(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_53601 = c[0]; Value z_53602 = c[1]; 
if (less(z_53602, Value(1500.0), 1)) {
return Value(0.0);
}
Value w_53603 = get(self, NM(32), SITE(81007)); Value RG_53604 = get(self, NM(344), SITE(81008)); Value c2_53605 = ({ const Value t119448 = w_53603; ({ const Value t119449[] = {X_53601}; invoke(t119448, NM(64), SITE(81009), t119449, uint32_t(1)); }); }); double left_53606 = (num(X_53601) - num(get(c2_53605, NM(324), SITE(81010)))); double right_53607 = (num(get(c2_53605, NM(82), SITE(81011))) - num(X_53601)); bool own8_53608 = !!truthy(get(element(RG_53604, get(c2_53605, NM(67), SITE(81012))), NM(98), SITE(81013)));
if ((Jmin(left_53606, right_53607) > 2400.0)) {
return Value((own8_53608 ? 10000.0 : 0.0));
}
bool l_53609 = (left_53606 < right_53607); double d_53610 = (l_53609 ? left_53606 : right_53607); Value o_53611 = ({ const Value t119450 = w_53603; ({ const Value t119451[] = {(l_53609 ? Value((num(get(c2_53605, NM(324), SITE(81014))) - 1.0)) : add(get(c2_53605, NM(82), SITE(81015)), Value(1.0)))}; invoke(t119450, NM(64), SITE(81016), t119451, uint32_t(1)); }); });
if ((!!truthy(get(element(RG_53604, get(o_53611, NM(67), SITE(81017))), NM(98), SITE(81018))) == own8_53608)) {
return Value((own8_53608 ? 10000.0 : 0.0));
}
double id_53612 = Jround(num((l_53609 ? get(c2_53605, NM(324), SITE(81019)) : get(c2_53605, NM(82), SITE(81020))))); Value sd_53613 = get(w_53603, NM(72), SITE(81021)); double e_53614 = ({ double t119458 = ({ double t119455 = (((own8_53608 ? d_53610 : (-d_53610)) - 46.0) - (26.0 * num(({ const Value t119452[] = {sd_53613, Value(1700.0), Value((id_53612 + (num(z_53602) / 60.0)))}; call(G.noise_30, undefined, t119452, uint32_t(3)); })))); (t119455 - ({ double t119454 = (num(z_53602) * 0.3); (t119454 * num(({ const Value t119453[] = {sd_53613, Value(1701.0), Value((id_53612 + (std::log(num(z_53602)) * 2.3)))}; call(G.noise_30, undefined, t119453, uint32_t(3)); }))); })); }); (t119458 - ({ double t119457 = Jmin(9.0, (num(z_53602) * 0.06)); (t119457 * num(({ const Value t119456[] = {sd_53613, Value(1702.0), Value((num(X_53601) / (3.0 + (num(z_53602) * 0.04))))}; call(G.noise_30, undefined, t119456, uint32_t(3)); }))); })); });
return Value(((e_53614 <= 0.0) ? 0.0 : ({ double t119460 = Jmax(500.0, (num(z_53602) * 1.6)); (t119460 * num(({ const Value t119459[] = {Value(e_53614), Value(0.0), Value((40.0 + (num(z_53602) * 0.1)))}; call(G.ease_28, undefined, t119459, uint32_t(3)); }))); })));
}
// seen2 49490
bool f8459(Value q2_53699, Value tall2_53700, Value tan_53695) { 
double top2_53701 = (-9.0);
{ double p_53702 = 50.0;
for (; ({ double t119668 = p_53702; (t119668 < (num(q2_53699) - 1.0)); }); (void)(p_53702 = (p_53702 * 1.05))) {
(void)(top2_53701 = ({ double t119670 = top2_53701; Jmax(t119670, num(({ const Value t119669[] = {Value(p_53702)}; call(tan_53695, undefined, t119669, uint32_t(1)); }))); }));
} }
return ({ Value t119673 = ({ const Value t119671[] = {q2_53699}; call(tan_53695, undefined, t119671, uint32_t(1)); }); less(t119673, Value(({ double t119672 = top2_53701; (t119672 - ((0.06 * num(tall2_53700)) / num(q2_53699))); })), 3); });
}
// function 49608
Value w8469(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_53776 = c.fn->held_()[0];  const Value t119804 = listOf(c[0]); Value x_53783 = element(t119804, 0.0); Value y_53784 = element(t119804, 1.0); Value i_53785 = c[1]; 
return listed({Value((num(x_53783) * 0.9)), Value(({ double t119806 = (num(y_53784) - 0.16); (t119806 - (0.1 * num(({ const Value t119805[] = {s2_53776, add(Value(30.0), i_53785)}; call(G.hash_29, undefined, t119805, uint32_t(2)); })))); }))});
}
// rider3 54755
Value w8600(const Call& c) { Globals& G = *now_; (void)c;     Value K_54626 = c[0]; Value x_54627 = c[1]; Value y_54628 = c[2]; Value h4_54629 = c[3]; Value lean5_54630 = c[4]; Value col_54631 = c[5]; Value board9_54632 = c[6]; 
const Value t121908 = K_54626; needObject(t121908); Value c2_54633 = get(t121908, NM(99), SITE(82502));
(void)({ const Value t121909 = c2_54633; invoke(t121909, NM(54), SITE(82503), nullptr, uint32_t(0)); });
(void)({ const Value t121910 = c2_54633; ({ const Value t121911[] = {x_54627, y_54628}; invoke(t121910, NM(153), SITE(82504), t121911, uint32_t(2)); }); });
(void)({ const Value t121912 = c2_54633; ({ const Value t121913[] = {Value((num(lean5_54630) * 0.34))}; invoke(t121912, NM(526), SITE(82505), t121913, uint32_t(1)); }); });
(void)({ const Value t121916 = ({ const Value t121914 = K_54626; ({ const Value t121915[] = {listed({Value(30.0), Value(34.0), Value(40.0)}), Value(0.9)}; invoke(t121914, NM(188), SITE(82506), t121915, uint32_t(2)); }); }); set(c2_54633, NM(131), t121916, SITE(82507)); t121916; });
(void)({ const double t121917 = Jmax(0.8, (num(h4_54629) * 0.055)); set(c2_54633, NM(135), Value(t121917), SITE(82508)); t121917; });
(void)({ const Value t121918 = c2_54633; invoke(t121918, NM(132), SITE(82509), nullptr, uint32_t(0)); });
if (truthy(board9_54632)) {
{
(void)({ const Value t121919 = c2_54633; ({ const Value t121920[] = {Value(((-num(h4_54629)) * 0.42)), Value(0.0)}; invoke(t121919, NM(139), SITE(82510), t121920, uint32_t(2)); }); });
(void)({ const Value t121921 = c2_54633; ({ const Value t121922[] = {Value((num(h4_54629) * 0.42)), Value(0.0)}; invoke(t121921, NM(138), SITE(82511), t121922, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t121923 = c2_54633; ({ const Value t121924[] = {Value(((-num(h4_54629)) * 0.46)), Value(((-num(h4_54629)) * 0.02))}; invoke(t121923, NM(139), SITE(82512), t121924, uint32_t(2)); }); });
(void)({ const Value t121925 = c2_54633; ({ const Value t121926[] = {Value((num(h4_54629) * 0.5)), Value(((-num(h4_54629)) * 0.02))}; invoke(t121925, NM(138), SITE(82513), t121926, uint32_t(2)); }); });
(void)({ const Value t121927 = c2_54633; ({ const Value t121928[] = {Value(((-num(h4_54629)) * 0.34)), Value((num(h4_54629) * 0.05))}; invoke(t121927, NM(139), SITE(82514), t121928, uint32_t(2)); }); });
(void)({ const Value t121929 = c2_54633; ({ const Value t121930[] = {Value((num(h4_54629) * 0.56)), Value((num(h4_54629) * 0.05))}; invoke(t121929, NM(138), SITE(82515), t121930, uint32_t(2)); }); });
}
}
(void)({ const Value t121931 = c2_54633; invoke(t121931, NM(136), SITE(82516), nullptr, uint32_t(0)); });
(void)({ const Value t121936 = ({ const Value t121932 = K_54626; ({ const Value t121933[] = {({ const Value t121934 = get(K_54626, NM(190), SITE(82517)); ({ const Value t121935[] = {listed({Value(44.0), Value(48.0), Value(58.0)})}; invoke(t121934, NM(229), SITE(82518), t121935, uint32_t(1)); }); })}; invoke(t121932, NM(188), SITE(82519), t121933, uint32_t(1)); }); }); set(c2_54633, NM(49), t121936, SITE(82520)); t121936; });
(void)({ const Value t121937 = c2_54633; ({ const Value t121938[] = {Value(((-num(h4_54629)) * 0.1)), Value(((-num(h4_54629)) * 0.45)), Value((num(h4_54629) * 0.2)), Value((num(h4_54629) * 0.45))}; invoke(t121937, NM(235), SITE(82521), t121938, uint32_t(4)); }); });
(void)({ const Value t121939 = col_54631; set(c2_54633, NM(49), t121939, SITE(82522)); t121939; });
(void)({ const Value t121940 = c2_54633; invoke(t121940, NM(132), SITE(82523), nullptr, uint32_t(0)); });
(void)({ const Value t121941 = c2_54633; ({ const Value t121942[] = {Value(0.0), Value(((-num(h4_54629)) * 0.6)), Value((num(h4_54629) * 0.15)), Value((num(h4_54629) * 0.23)), Value((num(lean5_54630) * 0.3)), Value(0.0), Value(G.TAU6_260)}; invoke(t121941, NM(133), SITE(82524), t121942, uint32_t(7)); }); });
(void)({ const Value t121943 = c2_54633; invoke(t121943, NM(134), SITE(82525), nullptr, uint32_t(0)); });
(void)({ const Value t121944 = c2_54633; invoke(t121944, NM(132), SITE(82526), nullptr, uint32_t(0)); });
(void)({ const Value t121945 = c2_54633; ({ const Value t121946[] = {Value(((num(h4_54629) * 0.03) * num(lean5_54630))), Value(((-num(h4_54629)) * 0.9)), Value((num(h4_54629) * 0.1)), Value(0.0), Value(G.TAU6_260)}; invoke(t121945, NM(146), SITE(82527), t121946, uint32_t(5)); }); });
(void)({ const Value t121952 = ({ const Value t121947 = K_54626; ({ const Value t121948[] = {({ const Value t121949 = get(K_54626, NM(190), SITE(82528)); ({ const Value t121950[] = {({ Value t121951 = listed({listed({Value(214.0), Value(214.0), Value(208.0)}), listed({Value(40.0), Value(60.0), Value(90.0)}), listed({Value(190.0), Value(60.0), Value(46.0)})}); element(t121951, double(i32(Jmod((num(h4_54629) * 10.0), 3.0)) | i32(0.0))); })}; invoke(t121949, NM(229), SITE(82529), t121950, uint32_t(1)); }); })}; invoke(t121947, NM(188), SITE(82530), t121948, uint32_t(1)); }); }); set(c2_54633, NM(49), t121952, SITE(82531)); t121952; });
(void)({ const Value t121953 = c2_54633; invoke(t121953, NM(134), SITE(82532), nullptr, uint32_t(0)); });
(void)({ const Value t121954 = c2_54633; invoke(t121954, NM(61), SITE(82533), nullptr, uint32_t(0)); });
return undefined;
}
// function 55619
Value w8694(const Call& c) { Globals& G = *now_; (void)c;     Value e_54998 = c[0]; 
return ({ const Value t122728 = ({ const Value t122727[] = {e_54998}; call(G.open3_1519, undefined, t122727, uint32_t(1)); }); !truthy(t122728) ? t122728 : Value(less(get(get(e_54998, NM(91), SITE(83029)), NM(338), SITE(83030)), Value(2150.0), 0)); });
}
// function 55629
Value w8696(const Call& c) { (void)c;     Value e_55000 = c[0]; 
return Value(less(get(e_55000, NM(300), SITE(83033)), Value(0.5), 1));
}
// icerink 56058
Value w8745(const Call& c) { Globals& G = *now_; (void)c;     Value K_55253 = c[0]; Value q2_55254 = c[1]; Value T4_55255 = c[2]; 
if (!truthy(({ const Value t123254[] = {K_55253}; call(G.snowy3_1535, undefined, t123254, uint32_t(1)); }))) {
return undefined;
}
Value P14_55256 = f89(K_55253, T4_55255, undefined); const Value t123255 = K_55253; needObject(t123255); Value c2_55257 = get(t123255, NM(99), SITE(83346)); Value css11_55258 = get(t123255, NM(188), SITE(83347));
(void)({ const Value t123256 = P14_55256; ({ const Value t123257[] = {Value((-11.0)), Value((-0.08)), Value(22.0), Value(0.3), ({ const Value t123258[] = {({ const Value t123259 = K_55253; ({ const Value t123260[] = {get(get(K_55253, NM(190), SITE(83348)), NM(238), SITE(83349)), listed({Value(214.0), Value(230.0), Value(240.0)}), Value((0.3 + (0.5 * num(get(get(K_55253, NM(190), SITE(83350)), NM(223), SITE(83351))))))}; invoke(t123259, NM(189), SITE(83352), t123260, uint32_t(3)); }); })}; call(css11_55258, undefined, t123258, uint32_t(1)); })}; invoke(t123256, NM(204), SITE(83353), t123257, uint32_t(5)); }); });
(void)({ const Value t123261 = P14_55256; ({ const Value t123262[] = {listed({listed({listed({Value((-11.0)), Value(0.2)}), listed({Value((-11.0)), Value(1.0)}), listed({Value(11.0), Value(1.0)}), listed({Value(11.0), Value(0.2)})})}), listed({Value(150.0), Value(90.0), Value(70.0)}), Value(1.2)}; invoke(t123261, NM(205), SITE(83354), t123262, uint32_t(3)); }); });
{ double e_55259 = 0.0;
for (; (e_55259 < 6.0); (e_55259 = (e_55259 + 1.0))) {
{
Value g_55260 = ({ const Value t123264[] = {K_55253, Value(9.4), add(Value(2.2), ({ const Value t123265 = T4_55255; ({ const Value t123266[] = {Value(e_55259)}; invoke(t123265, NM(97), SITE(83355), t123266, uint32_t(1)); }); })), Value((num(({ const Value t123267 = T4_55255; ({ const Value t123268[] = {Value((e_55259 + 9.0))}; invoke(t123267, NM(97), SITE(83356), t123268, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t123264, uint32_t(4)); });
(void)({ const Value t123269 = K_55253; ({ const Value t123270[] = {({ Value t123271 = get(q2_55254, NM(81), SITE(83357)); add(t123271, get(g_55260, NM(0), SITE(83358))); }), get(q2_55254, NM(74), SITE(83359)), ({ Obj* t123272 = object(6); copyInto(t123272, ({ const Value t123273 = K_55253; ({ const Value t123274[] = {({ Value t123275 = get(q2_55254, NM(78), SITE(83360)); add(t123275, Value(e_55259)); })}; invoke(t123273, NM(323), SITE(83361), t123274, uint32_t(1)); }); })); t123272->put(NM(79), Value((std::sin(({ double t123276 = (num(get(K_55253, NM(94), SITE(83362))) * 2.0); (t123276 + e_55259); })) * 0.8))); t123272->put(NM(85), get(g_55260, NM(85), SITE(83363))); t123272->put(NM(115), Value(3.0)); t123272->put(NM(116), ({ Value t123277 = listed({TX(6077), TX(6583), TX(6117)}); element(t123277, Jmod(e_55259, 3.0)); })); t123272->put(NM(107), Value(((Jmod(e_55259, 3.0) == 2.0) ? 0.66 : 1.0))); Value{t123272}; })}; invoke(t123269, NM(96), SITE(83364), t123270, uint32_t(3)); }); });
}
} }
{ double e_55261 = 0.0;
for (; (e_55261 <= 22.0); (e_55261 = (e_55261 + 1.0))) {
(void)({ const Value t123279 = P14_55256; ({ const Value t123280[] = {Value(((-11.0) + e_55261)), Value((3.6 - (0.4 * Jpow(std::sin((((e_55261 / 22.0) * M_PI) * 4.0)), 2.0)))), Value(1.8), (truthy(Jmod(e_55261, 3.0)) ? listed({Value(255.0), Value(214.0), Value(130.0)}) : listed({Value(255.0), Value(150.0), Value(110.0)})), Value(0.95), Value(0.5)}; invoke(t123279, NM(217), SITE(83365), t123280, uint32_t(6)); }); });
} }
(void)({ c2_55257; undefined; });
return undefined;
}
// Y 56570
double f8792(Value b_55409, Value y_55401, Value m3_55402) { 
return (num(y_55401) - (num(b_55409) * num(m3_55402)));
}
Value w8792(const Call& c) { (void)c; const Value y_55401 = c.fn->held_()[0]; const Value m3_55402 = c.fn->held_()[1]; return Value(f8792(c[0], y_55401, m3_55402)); }
// function 57555
Value w8860(const Call& c) { (void)c;   const double b_55831 = num(c.fn->held_()[0]);  Value a2_55833 = c[0]; 
return listed({listed({a2_55833, Value(0.0)}), listed({a2_55833, Value(b_55831)})});
}
// function 58897
Value w9000(const Call& c) { (void)c;   const Value q2_56531 = c.fn->held_()[0];  Value o_56534 = c[0]; 
return Value(((std::fabs(({ Value t126529 = get(o_56534, NM(81), SITE(85334)); (num(t126529) - num(get(q2_56531, NM(81), SITE(85335)))); })) < 170.0) || ({ Value t126530 = get(o_56534, NM(140), SITE(85336)); equal(t126530, get(q2_56531, NM(140), SITE(85337))); })));
}
// radarhill 61228
Value w9175(const Call& c) { Globals& G = *now_; (void)c;     Value K_57399 = c[0]; Value i_57400 = c[1]; Value T4_57401 = c[2]; 
Value P14_57402 = ({ const Value t128669[] = {K_57399, T4_57401, made(SHAPE(1148), {({ const Value t128670 = K_57399; ({ const Value t128671[] = {Value(0.7), get(T4_57401, NM(191), SITE(86656))}; invoke(t128670, NM(349), SITE(86657), t128671, uint32_t(2)); }); }), Value((less(({ const Value t128672 = T4_57401; ({ const Value t128673[] = {Value(1.0)}; invoke(t128672, NM(97), SITE(86658), t128673, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t128669, uint32_t(3)); });
(void)({ const Value t128674 = P14_57402; ({ const Value t128675[] = {listed({listed({Value((-110.0)), Value((-70.0))}), listed({Value((-64.0)), Value((-4.0))}), listed({Value((-30.0)), Value(14.0)}), listed({Value(0.0), Value(20.0)}), listed({Value(32.0), Value(16.0)}), listed({Value(66.0), Value(0.0)}), listed({Value(112.0), Value((-70.0))})}), ({ const Value t128676 = K_57399; ({ const Value t128677[] = {listed({Value(158.0), Value(126.0), Value(100.0)}), Value(0.8)}; invoke(t128676, NM(245), SITE(86659), t128677, uint32_t(2)); }); })}; invoke(t128674, NM(203), SITE(86660), t128675, uint32_t(2)); }); });
(void)({ const Value t128678 = P14_57402; ({ const Value t128679[] = {listed({listed({Value(6.0), Value(20.0)}), listed({Value(32.0), Value(16.0)}), listed({Value(66.0), Value(0.0)}), listed({Value(112.0), Value((-70.0))}), listed({Value(40.0), Value((-70.0))}), listed({Value(30.0), Value(0.0)})}), Value(0.12)}; invoke(t128678, NM(210), SITE(86661), t128679, uint32_t(2)); }); });
for (Walk t128680(listed({listed({Value((-22.0)), Value(17.0), Value(8.0)}), listed({Value(2.0), Value(21.0), Value(11.0)}), listed({Value(27.0), Value(17.0), Value(7.0)})})); t128680.next();) { const Value t128681 = listOf(t128680.now()); Value a2_57404 = element(t128681, 0.0); Value b_57405 = element(t128681, 1.0); Value r_57406 = element(t128681, 2.0);
{
(void)({ const Value t128682 = P14_57402; ({ const Value t128683[] = {Value((num(a2_57404) - (num(r_57406) * 0.7))), Value((num(b_57405) - 3.0)), Value((num(r_57406) * 1.4)), Value(6.0), listed({Value(186.0), Value(182.0), Value(170.0)})}; invoke(t128682, NM(204), SITE(86662), t128683, uint32_t(5)); }); });
(void)({ const Value t128684 = P14_57402; ({ const Value t128685[] = {a2_57404, add(add(b_57405, Value((num(r_57406) * 0.7))), Value(2.0)), r_57406, listed({Value(230.0), Value(230.0), Value(224.0)})}; invoke(t128684, NM(207), SITE(86663), t128685, uint32_t(4)); }); });
Value l_57407 = Value(array());
{ double e_57408 = 1.0;
for (; (e_57408 < 4.0); (e_57408 = (e_57408 + 1.0))) {
(void)({ const Value t128687 = l_57407; ({ const Value t128688[] = {listed({listed({Value((num(a2_57404) - (num(r_57406) * std::sin((e_57408 * 0.785))))), ({ Value t128689 = add(add(b_57405, Value((num(r_57406) * 0.7))), Value(2.0)); add(t128689, Value((num(r_57406) * std::cos((e_57408 * 0.785))))); })}), listed({add(a2_57404, Value((num(r_57406) * std::sin((e_57408 * 0.785))))), ({ Value t128690 = add(add(b_57405, Value((num(r_57406) * 0.7))), Value(2.0)); add(t128690, Value((num(r_57406) * std::cos((e_57408 * 0.785))))); })})})}; invoke(t128687, NM(5), SITE(86664), t128688, uint32_t(1)); }); });
} }
(void)({ const Value t128691 = P14_57402; ({ const Value t128692[] = {l_57407, listed({Value(190.0), Value(190.0), Value(186.0)}), Value(0.7)}; invoke(t128691, NM(205), SITE(86665), t128692, uint32_t(3)); }); });
(void)({ const Value t128693 = P14_57402; ({ const Value t128694[] = {a2_57404, add(add(b_57405, Value((num(r_57406) * 1.7))), Value(2.4)), Value(2.2), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t128693, NM(217), SITE(86666), t128694, uint32_t(4)); }); });
}
}
double w_57403 = std::cos((num(get(K_57399, NM(94), SITE(86667))) * 0.5));
(void)({ const Value t128695 = P14_57402; ({ const Value t128696[] = {listed({listed({listed({Value(46.0), Value(8.0)}), listed({Value(46.0), Value(17.0)})})}), get(P14_57402, NM(196), SITE(86668)), Value(1.2)}; invoke(t128695, NM(205), SITE(86669), t128696, uint32_t(3)); }); });
(void)({ const Value t128697 = P14_57402; ({ const Value t128698[] = {listed({listed({Value((46.0 - (6.0 * w_57403))), Value(17.0)}), listed({Value((46.0 - (5.4 * w_57403))), Value(20.6)}), listed({Value((46.0 + (5.4 * w_57403))), Value(20.6)}), listed({Value((46.0 + (6.0 * w_57403))), Value(17.0)})}), listed({Value(196.0), Value(196.0), Value(190.0)})}; invoke(t128697, NM(203), SITE(86670), t128698, uint32_t(2)); }); });
return undefined;
}
// L2 61635
Value f9217(Value l_57652, double w_57653, Value k_57654, Value c2_57646, Value x_57648, Value d_57644, double m3_57647, Value y_57649, Value K_57641) { 
(void)({ const Value t129417 = c2_57646; invoke(t129417, NM(132), SITE(87080), nullptr, uint32_t(0)); });
(void)({ const Value t129418 = l_57652; ({ const Value t129419[] = {Value(function(w9218, "", 2, {c2_57646, x_57648, d_57644, Value(m3_57647), y_57649}, 2))}; invoke(t129418, NM(12), SITE(87081), t129419, uint32_t(1)); }); });
(void)({ const double t129420 = w_57653; set(c2_57646, NM(135), Value(t129420), SITE(87082)); t129420; });
(void)({ const Value t129425 = ({ const Value t129421 = K_57641; ({ const Value t129422[] = {({ const Value t129423 = get(K_57641, NM(190), SITE(87083)); ({ const Value t129424[] = {k_57654}; invoke(t129423, NM(229), SITE(87084), t129424, uint32_t(1)); }); })}; invoke(t129421, NM(188), SITE(87085), t129422, uint32_t(1)); }); }); set(c2_57646, NM(131), t129425, SITE(87086)); t129425; });
(void)({ const Value t129426 = c2_57646; invoke(t129426, NM(136), SITE(87087), nullptr, uint32_t(0)); });
return undefined;
}
// parasol 64731
Value w9538(const Call& c) { Globals& G = *now_; (void)c;     Value K_59329 = c[0]; Value P14_59330 = c[1]; Value x_59331 = c[2]; Value col_59332 = c[3]; 
(void)({ const Value t133108 = P14_59330; ({ const Value t133109[] = {listed({listed({listed({x_59331, Value(0.0)}), listed({x_59331, Value(2.2)})})}), get(K_59329, NM(196), SITE(89264)), Value(1.2)}; invoke(t133108, NM(205), SITE(89265), t133109, uint32_t(3)); }); });
(void)({ const Value t133110 = P14_59330; ({ const Value t133111[] = {listed({listed({Value((num(x_59331) - 1.2)), Value(1.9)}), listed({Value((num(x_59331) - 0.7)), Value(2.3)}), listed({x_59331, Value(2.45)}), listed({add(x_59331, Value(0.7)), Value(2.3)}), listed({add(x_59331, Value(1.2)), Value(1.9)})}), col_59332}; invoke(t133110, NM(203), SITE(89266), t133111, uint32_t(2)); }); });
(void)({ const Value t133112 = P14_59330; ({ const Value t133113[] = {listed({listed({Value((num(x_59331) - 0.4)), Value(1.92)}), listed({Value((num(x_59331) - 0.25)), Value(2.38)}), listed({x_59331, Value(2.45)}), listed({add(x_59331, Value(0.25)), Value(2.38)}), listed({add(x_59331, Value(0.4)), Value(1.92)})}), ({ const Value t133114 = K_59329; ({ const Value t133115[] = {G.WHITE10_1824, Value(0.55)}; invoke(t133114, NM(188), SITE(89267), t133115, uint32_t(2)); }); }), Value(false)}; invoke(t133112, NM(203), SITE(89268), t133113, uint32_t(3)); }); });
return undefined;
}
// function 65076
Value w9608(const Call& c) { (void)c;   const Value K_59631 = c.fn->held_()[0]; const Value q2_59632 = c.fn->held_()[1];  Value X_59643 = c[0]; 
return ({ const Value t133876 = get(K_59631, NM(62), SITE(89736)); ({ const Value t133877[] = {X_59643, get(q2_59632, NM(74), SITE(89737))}; invoke(t133876, NM(6), SITE(89738), t133877, uint32_t(2)); }); });
}
// tailor 65132
Value w9616(const Call& c) { Globals& G = *now_; (void)c;     Value K_59684 = c[0]; Value q2_59685 = c[1]; Value T4_59686 = c[2]; 
Value P14_59687 = ({ const Value t134016[] = {K_59684, q2_59685, T4_59686}; call(G.straight2_1836, undefined, t134016, uint32_t(3)); });
(void)({ const Value t134017[] = {K_59684, P14_59687, Value(0.0), Value(3.4), Value(2.2), ({ const Value t134018 = T4_59686; ({ const Value t134019[] = {listed({Value(92.0), Value(128.0), Value(146.0)})}; invoke(t134018, NM(134), SITE(89834), t134019, uint32_t(1)); }); })}; call(G.shade4_1846, undefined, t134017, uint32_t(6)); });
(void)({ const Value t134020 = P14_59687; ({ const Value t134021[] = {listed({listed({listed({Value((-1.6)), Value(1.8)}), listed({Value(1.6), Value(1.86)})})}), get(T4_59686, NM(196), SITE(89835)), Value(0.9)}; invoke(t134020, NM(205), SITE(89836), t134021, uint32_t(3)); }); });
{ Box* e_59688 = box(Value(0.0));
for (bool t134022 = false;; t134022 = true) { if (t134022) { e_59688 = box(e_59688->v); (e_59688->v = Value((num(e_59688->v) + 1.0)));
 } if (!less(e_59688->v, Value(4.0), 0)) break;
{
double a2_59689 = ((-1.5) + (num(e_59688->v) * 0.8)); Value col_59690 = ({ const Value t134023 = T4_59686; ({ const Value t134024[] = {({ const Value t134025 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t134026[] = {Value(function(w9617, "", 1, {q2_59685, Value(reinterpret_cast<uint64_t>(e_59688), 0)}, 2))}; invoke(t134025, NM(41), SITE(89837), t134026, uint32_t(1)); }); })}; invoke(t134023, NM(134), SITE(89838), t134024, uint32_t(1)); }); });
(void)({ const Value t134027 = P14_59687; ({ const Value t134028[] = {listed({listed({Value(a2_59689), Value(1.84)}), listed({Value((a2_59689 - 0.12)), Value(1.6)}), listed({Value((a2_59689 + 0.02)), Value(1.55)}), listed({Value((a2_59689 - 0.08)), Value(0.95)}), listed({Value((a2_59689 + 0.5)), Value(0.95)}), listed({Value((a2_59689 + 0.4)), Value(1.55)}), listed({Value((a2_59689 + 0.54)), Value(1.6)}), listed({Value((a2_59689 + 0.42)), Value(1.84)})}), col_59690}; invoke(t134027, NM(203), SITE(89839), t134028, uint32_t(2)); }); });
}
} }
(void)({ const Value t134029[] = {K_59684, P14_59687, T4_59686, Value(0.5), Value(1.2), ({ const Value t134030 = T4_59686; ({ const Value t134031[] = {listed({Value(132.0), Value(98.0), Value(72.0)})}; invoke(t134030, NM(134), SITE(89840), t134031, uint32_t(1)); }); })}; call(G.table6_1845, undefined, t134029, uint32_t(6)); });
(void)({ const Value t134032 = P14_59687; ({ const Value t134033[] = {listed({listed({Value(0.2), Value(0.72)}), listed({Value(0.2), Value(1.02)}), listed({Value(0.8), Value(1.06)}), listed({Value(0.86), Value(0.72)}), listed({Value(0.7), Value(0.72)}), listed({Value(0.68), Value(0.9)}), listed({Value(0.36), Value(0.9)}), listed({Value(0.36), Value(0.72)})}), ({ const Value t134034 = T4_59686; ({ const Value t134035[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; invoke(t134034, NM(134), SITE(89841), t134035, uint32_t(1)); }); })}; invoke(t134032, NM(203), SITE(89842), t134033, uint32_t(2)); }); });
(void)({ const Value t134036 = P14_59687; ({ const Value t134037[] = {Value(0.94), Value(0.9), Value(0.1), ({ const Value t134038 = T4_59686; ({ const Value t134039[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t134038, NM(134), SITE(89843), t134039, uint32_t(1)); }); }), Value(true)}; invoke(t134036, NM(207), SITE(89844), t134037, uint32_t(5)); }); });
(void)({ const Value t134040 = K_59684; ({ const Value t134041[] = {Value((num(get(q2_59685, NM(81), SITE(89845))) - 0.5)), get(q2_59685, NM(74), SITE(89846)), ({ Obj* t134042 = object(3); copyInto(t134042, ({ const Value t134043 = K_59684; ({ const Value t134044[] = {get(q2_59685, NM(78), SITE(89847))}; invoke(t134043, NM(323), SITE(89848), t134044, uint32_t(1)); }); })); t134042->put(NM(84), TX(847)); t134042->put(NM(512), TX(1025)); Value{t134042}; })}; invoke(t134040, NM(96), SITE(89849), t134041, uint32_t(3)); }); });
return undefined;
}
// bend3 65206
Value f9626(Value l_59733) { 
Value o_59734 = listed({element(l_59733, 0.0)});
const Value t134223 = listOf(element(l_59733, 0.0)); Value x_59735 = element(t134223, 0.0); Value y_59736 = element(t134223, 1.0);
for (Walk t134224(({ const Value t134226 = l_59733; ({ const Value t134227[] = {Value(1.0)}; invoke(t134226, NM(187), SITE(89950), t134227, uint32_t(1)); }); })); t134224.next();) { const Value t134225 = listOf(t134224.now()); Value a2_59737 = element(t134225, 0.0); Value b_59738 = element(t134225, 1.0); Value e_59739 = element(t134225, 2.0); Value g_59740 = element(t134225, 3.0);
{
{ double i_59741 = 1.0;
for (; (i_59741 < 7.0); (i_59741 = (i_59741 + 1.0))) {
{
double u_59742 = (i_59741 / 6.0); double w_59743 = (1.0 - u_59742);
(void)({ const Value t134229 = o_59734; ({ const Value t134230[] = {listed({Value(({ double t134232 = ({ double t134231 = ((w_59743 * w_59743) * num(x_59735)); (t134231 + (((2.0 * w_59743) * u_59742) * num(a2_59737))); }); (t134232 + ((u_59742 * u_59742) * num(e_59739))); })), Value(({ double t134234 = ({ double t134233 = ((w_59743 * w_59743) * num(y_59736)); (t134233 + (((2.0 * w_59743) * u_59742) * num(b_59738))); }); (t134234 + ((u_59742 * u_59742) * num(g_59740))); }))})}; invoke(t134229, NM(5), SITE(89951), t134230, uint32_t(1)); }); });
}
} }
(void)({ const Value t134235 = listed({e_59739, g_59740}); const Value t134236 = listOf(t134235); x_59735 = element(t134236, 0.0); y_59736 = element(t134236, 1.0); t134235; });
}
}
return o_59734;
}
// lampOn2 65313
Value w9633(const Call& c) { (void)c;      
return Value(1.0);
}
// function 65497
Value w9661(const Call& c) { (void)c;   const Value K_59918 = c.fn->held_()[0]; const Value i_59919 = c.fn->held_()[1];   
{ double j_59929 = 0.0;
for (; (j_59929 < 7.0); (j_59929 = (j_59929 + 1.0))) {
{
double u_59930 = ({ double t134687 = (num(get(K_59918, NM(94), SITE(90268))) * 0.22); (t134687 + (j_59929 * 1.9)); });
(void)({ const Value t134688 = K_59918; ({ const Value t134689[] = {add(add(get(i_59919, NM(81), SITE(90269)), Value(6.0)), Value((13.0 * std::sin(u_59930)))), Value(({ double t134690 = (num(get(i_59919, NM(74), SITE(90270))) - 6.0); (t134690 + (j_59929 * 0.4)); })), ({ Obj* t134691 = object(6); copyInto(t134691, ({ const Value t134692 = K_59918; ({ const Value t134693[] = {Value(Jmod(num(({ Value t134694 = get(i_59919, NM(72), SITE(90271)); add(t134694, Value(j_59929)); })), 89.0))}; invoke(t134692, NM(323), SITE(90272), t134693, uint32_t(1)); }); })); t134691->put(NM(107), Value(0.7)); t134691->put(NM(102), TX(7185)); t134691->put(NM(103), TX(7186)); t134691->put(NM(85), Value(((std::cos(u_59930) > 0.0) ? 1.0 : (-1.0)))); t134691->put(NM(79), Value(({ double t134695 = (num(get(K_59918, NM(94), SITE(90273))) * 7.0); (t134695 + j_59929); }))); Value{t134691}; })}; invoke(t134688, NM(96), SITE(90274), t134689, uint32_t(3)); }); });
}
} }
return undefined;
}
// sheepfold 65629
Value w9677(const Call& c) { Globals& G = *now_; (void)c;     Value K_60008 = c[0]; Value i_60009 = c[1]; Value T4_60010 = c[2]; 
if (!truthy(({ const Value t135001[] = {K_60008, i_60009, Value((-18.0)), Value(18.0)}; call(G.wide2_1857, undefined, t135001, uint32_t(4)); }))) {
return undefined;
}
Value P14_60011 = ({ const Value t135002[] = {K_60008, i_60009, T4_60010}; call(G.at5_1856, undefined, t135002, uint32_t(3)); }); Value s2_60012 = ({ const Value t135003 = T4_60010; ({ const Value t135004[] = {listed({Value(150.0), Value(126.0), Value(108.0)})}; invoke(t135003, NM(197), SITE(90485), t135004, uint32_t(1)); }); });
(void)({ const Value t135005 = K_60008; ({ const Value t135006[] = {made(SHAPE(1604), {get(i_60009, NM(81), SITE(90486)), add(get(i_60009, NM(74), SITE(90487)), Value(1.0)), get(i_60009, NM(72), SITE(90488)), get(T4_60010, NM(97), SITE(90489)), TX(1218)}), TX(1218), made(SHAPE(1126), {Value(9.0), Value(16.0)})}; invoke(t135005, NM(1419), SITE(90490), t135006, uint32_t(3)); }); });
Value l_60013 = listed({listed({Value((-11.0)), Value(0.0)})});
{ double e_60014 = 0.0;
for (; (e_60014 <= 22.0); (e_60014 = (e_60014 + 1.0))) {
(void)({ const Value t135008 = l_60013; ({ const Value t135009[] = {listed({Value(((-11.0) + e_60014)), Value((0.95 + (0.14 * num(({ const Value t135010[] = {get(i_60009, NM(72), SITE(90491)), Value(e_60014)}; call(G.hash_29, undefined, t135010, uint32_t(2)); })))))})}; invoke(t135008, NM(5), SITE(90492), t135009, uint32_t(1)); }); });
} }
(void)({ const Value t135011 = l_60013; ({ const Value t135012[] = {listed({Value(11.0), Value(0.0)})}; invoke(t135011, NM(5), SITE(90493), t135012, uint32_t(1)); }); });
(void)({ const Value t135013 = P14_60011; ({ const Value t135014[] = {l_60013, s2_60012}; invoke(t135013, NM(203), SITE(90494), t135014, uint32_t(2)); }); });
(void)({ const Value t135015 = P14_60011; ({ const Value t135016[] = {({ Arr* t135017 = array(2); t135017->push(listed({listed({Value((-11.0)), Value(0.5)}), listed({Value(11.0), Value(0.5)})})); spread(t135017, ({ const Value t135018 = global(NM(126), SITE(90495)); ({ const Value t135019[] = {made(SHAPE(9), {Value(20.0)}), Value(function(w9678, "", 2, {}, 2))}; invoke(t135018, NM(127), SITE(90496), t135019, uint32_t(2)); }); })); Value{t135017}; }), ({ const Value t135020[] = {K_60008}; call(G.SKIRT_1853, undefined, t135020, uint32_t(1)); }), Value(0.7)}; invoke(t135015, NM(205), SITE(90497), t135016, uint32_t(3)); }); });
(void)({ const Value t135021[] = {K_60008, P14_60011, get(T4_60010, NM(197), SITE(90498)), get(i_60009, NM(72), SITE(90499)), made(SHAPE(1605), {Value(12.5), Value(5.5), listed({Value(226.0), Value(216.0), Value(194.0)})})}; call(G.tinhouse_5503, undefined, t135021, uint32_t(5)); });
(void)({ const Value t135022 = K_60008; ({ const Value t135023[] = {Value((num(get(i_60009, NM(81), SITE(90500))) - 13.0)), get(i_60009, NM(74), SITE(90501)), ({ Obj* t135024 = object(4); copyInto(t135024, ({ const Value t135025 = K_60008; ({ const Value t135026[] = {Value(Jmod(num(get(i_60009, NM(72), SITE(90502))), 47.0))}; invoke(t135025, NM(323), SITE(90503), t135026, uint32_t(1)); }); })); t135024->put(NM(115), Value(2.0)); t135024->put(NM(116), TX(7225)); t135024->put(NM(10), TX(915)); Value{t135024}; })}; invoke(t135022, NM(96), SITE(90504), t135023, uint32_t(3)); }); });
(void)({ const Value t135027 = K_60008; ({ const Value t135028[] = {TX(495), Value((num(get(i_60009, NM(81), SITE(90505))) - 15.0)), get(i_60009, NM(74), SITE(90506)), made(SHAPE(1498), {Value(1.0), TX(7197), Value((num(get(K_60008, NM(94), SITE(90507))) * 5.0))})}; invoke(t135027, NM(914), SITE(90508), t135028, uint32_t(4)); }); });
return undefined;
}
// function 66562
Value w9738(const Call& c) { (void)c;   const Value i_60381 = c.fn->held_()[0];  Value t_60393 = c[0]; 
return Value(((equal(get(t_60393, NM(9), SITE(91343)), TX(97)) && ({ Value t136241 = get(i_60381, NM(81), SITE(91344)); less(t136241, get(t_60393, NM(81), SITE(91345)), 1); })) && ({ Value t136242 = get(i_60381, NM(81), SITE(91346)); less(t136242, get(t_60393, NM(82), SITE(91347)), 0); })));
}
// behind4 67102
Value w9819(const Call& c) { Globals& G = *now_; (void)c;     Value K_60629 = c[0]; 
return f2527(K_60629, made(SHAPE(1619), {Value(47.0), Value(5.6), Value(0.9), Value((-13.0)), Value(function(w9820, "kinds", 1, {}, 2)), G.draw2_1896}));
}
// S_wood 67165
Value w9823(const Call& c) { (void)c;     Value mat5_60638 = c[0]; 
return ({ const Value t136972[] = {listed({Value(124.0), Value(100.0), Value(82.0)})}; call(mat5_60638, undefined, t136972, uint32_t(1)); });
}
// SHORE 67343
Value w9849(const Call& c) { Globals& G = *now_; (void)c;     Value sd_60751 = c[0]; Value X_60752 = c[1]; 
return Value(({ double t137244 = (104.0 + (7.0 * num(({ const Value t137242[] = {sd_60751, Value(620.0), Value((num(X_60752) / 900.0))}; call(G.noise_30, undefined, t137242, uint32_t(3)); })))); (t137244 + (2.5 * num(({ const Value t137243[] = {sd_60751, Value(621.0), Value((num(X_60752) / 170.0))}; call(G.noise_30, undefined, t137243, uint32_t(3)); })))); }));
}
// farmer 68177
Value w9888(const Call& c) { Globals& G = *now_; (void)c;     Value K_60936 = c[0]; Value X_60937 = c[1]; Value z_60938 = c[2]; Value seed2_60939 = c[3]; Value t137567 = c[4]; if (t137567.undef()) t137567 = Value(object()); Value o_60940 = t137567; 
(void)({ const Value t137568 = K_60936; ({ const Value t137569[] = {X_60937, z_60938, ({ Obj* t137570 = object(2); copyInto(t137570, ({ const Value t137571 = K_60936; ({ const Value t137572[] = {seed2_60939}; invoke(t137571, NM(323), SITE(92086), t137572, uint32_t(1)); }); })); copyInto(t137570, o_60940); Value{t137570}; })}; invoke(t137568, NM(96), SITE(92087), t137569, uint32_t(3)); }); });
const Value t137574 = listOf(({ const Value t137573[] = {K_60936, X_60937, z_60938}; call(G.foot4_1958, undefined, t137573, uint32_t(3)); })); Value x_60941 = element(t137574, 0.0); Value y_60942 = element(t137574, 1.0); Value m3_60943 = element(t137574, 2.0); Value k_60944 = ({ const Value t137575 = get(o_60940, NM(107), SITE(92088)); truthy(t137575) ? t137575 : Value(1.0); }); bool w_60945 = equal(get(o_60940, NM(84), SITE(92089)), TX(608)); bool s2_60946 = equal(get(o_60940, NM(84), SITE(92090)), TX(847));
(void)({ const Value t137576[] = {K_60936, add(x_60941, Value((((num(({ const Value t137577 = get(o_60940, NM(85), SITE(92091)); truthy(t137577) ? t137577 : Value(1.0); })) * (w_60945 ? 0.17 : 0.02)) * num(m3_60943)) * num(k_60944)))), y_60942, Value((num(m3_60943) * num(k_60944))), Value((s2_60946 ? 1.32 : 1.74)), Value(0.27), z_60938}; call(G.cone4_1957, undefined, t137576, uint32_t(7)); });
return undefined;
}
// bigmarket 68804
Value w9932(const Call& c) { Globals& G = *now_; (void)c;     Value K_61394 = c[0]; Value i_61395 = c[1]; Value T4_61396 = c[2]; 
const Value t138993 = T4_61396; needObject(t138993); Value r_61397 = get(t138993, NM(97), SITE(93015)); Value P14_61398 = ({ const Value t138994[] = {K_61394, i_61395, T4_61396, Value(22.0)}; call(G.street2_1964, undefined, t138994, uint32_t(4)); }); Value mat5_61399 = ({ const Value t138995[] = {K_61394}; call(G.near6_1913, undefined, t138995, uint32_t(1)); }); const Value t138996 = K_61394; needObject(t138996); Value c2_61400 = get(t138996, NM(99), SITE(93016)); Value L2_61401 = get(t138996, NM(190), SITE(93017));
(void)({ const double t138997 = 0.9; set(c2_61400, NM(135), Value(t138997), SITE(93018)); t138997; });
(void)({ const Value t138998 = P14_61398; ({ const Value t138999[] = {listed({listed({Value((-19.0)), Value(5.0)}), listed({Value((-14.0)), Value(9.0), Value(0.0), Value(9.6)}), listed({Value(14.0), Value(9.0), Value(19.0), Value(5.0)})}), ({ const Value t139000[] = {listed({Value(150.0), Value(90.0), Value(66.0)})}; call(mat5_61399, undefined, t139000, uint32_t(1)); })}; invoke(t138998, NM(456), SITE(93019), t138999, uint32_t(2)); }); });
(void)({ const Value t139001 = P14_61398; ({ const Value t139002[] = {Value((-18.0)), Value(0.0), Value(36.0), Value(5.0), ({ const Value t139003 = K_61394; ({ const Value t139004[] = {({ const Value t139005 = K_61394; ({ const Value t139006[] = {({ const Value t139007 = L2_61401; ({ const Value t139008[] = {listed({Value(74.0), Value(66.0), Value(60.0)})}; invoke(t139007, NM(229), SITE(93020), t139008, uint32_t(1)); }); }), G.WARM11_1907, Value((0.5 * num(get(L2_61401, NM(179), SITE(93021)))))}; invoke(t139005, NM(189), SITE(93022), t139006, uint32_t(3)); }); })}; invoke(t139003, NM(188), SITE(93023), t139004, uint32_t(1)); }); })}; invoke(t139001, NM(204), SITE(93024), t139002, uint32_t(5)); }); });
{ double e_61402 = 0.0;
for (; (e_61402 < 9.0); (e_61402 = (e_61402 + 1.0))) {
(void)({ const Value t139010 = P14_61398; ({ const Value t139011[] = {Value(((-18.0) + (e_61402 * 4.4))), Value(0.0), Value(0.5), Value(5.0), ({ const Value t139012[] = {listed({Value(212.0), Value(186.0), Value(120.0)})}; call(mat5_61399, undefined, t139012, uint32_t(1)); })}; invoke(t139010, NM(204), SITE(93025), t139011, uint32_t(5)); }); });
} }
(void)({ const Value t139013 = P14_61398; ({ const Value t139014[] = {Value((-6.0)), Value(8.4), Value(12.0), Value(2.2), ({ const Value t139015[] = {listed({Value(176.0), Value(58.0), Value(46.0)})}; call(mat5_61399, undefined, t139015, uint32_t(1)); })}; invoke(t139013, NM(204), SITE(93026), t139014, uint32_t(5)); }); });
(void)({ const Value t139016 = P14_61398; ({ const Value t139017[] = {TX(7270), Value(0.0), Value(8.85), Value(1.5), ({ const Value t139018 = K_61394; ({ const Value t139019[] = {listed({Value(255.0), Value(224.0), Value(150.0)}), Value(0.95)}; invoke(t139018, NM(188), SITE(93027), t139019, uint32_t(2)); }); })}; invoke(t139016, NM(60), SITE(93028), t139017, uint32_t(5)); }); });
{ double e_61403 = 0.0;
for (; (e_61403 < 8.0); (e_61403 = (e_61403 + 1.0))) {
{
double a2_61404 = ((-17.0) + (e_61403 * 4.4)); Value q2_61405 = ({ const Value t139021[] = {({ Value t139022 = listed({listed({Value(196.0), Value(74.0), Value(60.0)}), listed({Value(76.0), Value(122.0), Value(150.0)}), listed({Value(212.0), Value(168.0), Value(74.0)}), listed({Value(92.0), Value(140.0), Value(92.0)})}); element(t139022, Jmod(e_61403, 4.0)); })}; call(mat5_61399, undefined, t139021, uint32_t(1)); });
(void)({ const Value t139023 = P14_61398; ({ const Value t139024[] = {listed({listed({Value(a2_61404), Value(2.6)}), listed({Value((a2_61404 + 0.5)), Value(3.3)}), listed({Value((a2_61404 + 3.3)), Value(3.3)}), listed({Value((a2_61404 + 3.8)), Value(2.6)})}), q2_61405}; invoke(t139023, NM(203), SITE(93029), t139024, uint32_t(2)); }); });
(void)({ const Value t139025 = P14_61398; ({ const Value t139026[] = {Value((a2_61404 + 0.3)), Value(0.0), Value(3.2), Value(0.8), ({ const Value t139027[] = {listed({Value(150.0), Value(120.0), Value(88.0)})}; call(mat5_61399, undefined, t139027, uint32_t(1)); })}; invoke(t139025, NM(204), SITE(93030), t139026, uint32_t(5)); }); });
{ double k_61406 = 0.0;
for (; (k_61406 < 5.0); (k_61406 = (k_61406 + 1.0))) {
(void)({ const Value t139029 = P14_61398; ({ const Value t139030[] = {Value(((a2_61404 + 0.7) + (k_61406 * 0.55))), Value(0.95), Value(0.26), ({ const Value t139031[] = {({ Value t139033 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(190.0), Value(78.0), Value(56.0)}), listed({Value(132.0), Value(160.0), Value(74.0)}), listed({Value(214.0), Value(188.0), Value(92.0)})}); element(t139033, Jmod(({ double t139032 = e_61403; (t139032 + k_61406); }), 4.0)); })}; call(mat5_61399, undefined, t139031, uint32_t(1)); }), Value(false)}; invoke(t139029, NM(207), SITE(93031), t139030, uint32_t(5)); }); });
} }
if (less(get(L2_61401, NM(179), SITE(93032)), Value(0.01), 1)) {
(void)({ const Value t139034[] = {K_61394, P14_61398, listed({listed({Value((a2_61404 + 1.8)), Value(2.5)})}), G.WARM11_1907, Value(1.0), Value(1.6)}; call(G.lampRow_1966, undefined, t139034, uint32_t(6)); });
}
}
} }
{ double e_61407 = 0.0;
for (; (e_61407 < 5.0); (e_61407 = (e_61407 + 1.0))) {
(void)({ const Value t139036[] = {K_61394, Value(({ double t139039 = ({ double t139037 = (num(get(i_61395, NM(81), SITE(93033))) - 15.0); (t139037 + (e_61407 * 7.0)); }); (t139039 + (2.0 * num(({ const Value t139038[] = {Value(e_61407)}; call(r_61397, undefined, t139038, uint32_t(1)); })))); })), Value((num(get(i_61395, NM(74), SITE(93034))) - 1.6)), Value(({ double t139040 = Jmod(num(get(i_61395, NM(72), SITE(93035))), 50.0); (t139040 + e_61407); })), made(SHAPE(175), {Value((truthy(double(i32(e_61407) & i32(1.0))) ? 1.0 : (-1.0))), (truthy(Jmod(e_61407, 2.0)) ? ({ 0.0; undefined; }) : TX(606))})}; call(G.farmer_1959, undefined, t139036, uint32_t(5)); });
} }
return undefined;
}
// basketwomen 69342
Value w9976(const Call& c) { Globals& G = *now_; (void)c;     Value K_61806 = c[0]; Value q2_61807 = c[1]; Value T4_61808 = c[2]; 
double n3_61809 = (2.0 + double(i32((num(({ const Value t140159 = T4_61808; ({ const Value t140160[] = {Value(1.0)}; invoke(t140159, NM(97), SITE(93830), t140160, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_61810 = (less(({ const Value t140161 = T4_61808; ({ const Value t140162[] = {Value(2.0)}; invoke(t140161, NM(97), SITE(93831), t140162, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_61811 = (Jmod(num(({ Value t140165 = get(K_61806, NM(94), SITE(93832)); add(t140165, Value((num(({ const Value t140163 = T4_61808; ({ const Value t140164[] = {Value(3.0)}; invoke(t140163, NM(97), SITE(93833), t140164, uint32_t(1)); }); })) * 60.0))); })), 60.0) - 28.0);
{ double j_61812 = 0.0;
for (; (j_61812 < n3_61809); (j_61812 = (j_61812 + 1.0))) {
{
Value X_61813 = ({ Value t140167 = get(q2_61807, NM(81), SITE(93834)); add(t140167, Value((dir_61810 * (u_61811 - (j_61812 * 1.7))))); }); double k_61814 = ((j_61812 == 2.0) ? 0.72 : 0.95);
(void)({ const Value t140168 = K_61806; ({ const Value t140169[] = {X_61813, get(q2_61807, NM(74), SITE(93835)), ({ Obj* t140170 = object(6); copyInto(t140170, ({ const Value t140171 = K_61806; ({ const Value t140172[] = {({ Value t140173 = get(q2_61807, NM(78), SITE(93836)); add(t140173, Value(j_61812)); })}; invoke(t140171, NM(323), SITE(93837), t140172, uint32_t(1)); }); })); t140170->put(NM(102), ({ Value t140174 = listed({TX(7302), TX(7303), TX(7304)}); element(t140174, Jmod(j_61812, 3.0)); })); t140170->put(NM(103), TX(7305)); t140170->put(NM(79), Value(((u_61811 * 4.0) + j_61812))); t140170->put(NM(85), Value(dir_61810)); t140170->put(NM(107), Value(k_61814)); Value{t140170}; })}; invoke(t140168, NM(96), SITE(93838), t140169, uint32_t(3)); }); });
const Value t140176 = listOf(({ const Value t140175[] = {K_61806, X_61813, get(q2_61807, NM(74), SITE(93839))}; call(G.foot4_1958, undefined, t140175, uint32_t(3)); })); Value x_61815 = element(t140176, 0.0); Value y_61816 = element(t140176, 1.0); Value m3_61817 = element(t140176, 2.0); Value P14_61818 = ({ const Value t140177[] = {K_61806, x_61815, y_61816, Value((num(m3_61817) * k_61814)), get(T4_61808, NM(196), SITE(93840)), Value(dir_61810)}; call(G.pen4_1916, undefined, t140177, uint32_t(6)); }); Value f3_61819 = get(T4_61808, NM(134), SITE(93841));
if (less(m3_61817, Value(3.0), 0)) {
continue;
}
(void)({ const Value t140178 = P14_61818; ({ const Value t140179[] = {listed({listed({Value((-0.2)), Value(0.42)}), listed({Value((-0.14)), Value(0.95)}), listed({Value(0.14), Value(0.95)}), listed({Value(0.24), Value(0.42)})}), ({ const Value t140180[] = {listed({Value(44.0), Value(54.0), Value(88.0)})}; call(f3_61819, undefined, t140180, uint32_t(1)); })}; invoke(t140178, NM(203), SITE(93842), t140179, uint32_t(2)); }); });
(void)({ const Value t140181 = P14_61818; ({ const Value t140182[] = {listed({listed({listed({Value((-0.2)), Value(0.5)}), listed({Value(0.23), Value(0.5)})})}), ({ const Value t140183[] = {listed({Value(214.0), Value(72.0), Value(92.0)})}; call(f3_61819, undefined, t140183, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(m3_61817))))}; invoke(t140181, NM(205), SITE(93843), t140182, uint32_t(3)); }); });
(void)({ const Value t140184 = P14_61818; ({ const Value t140185[] = {listed({listed({Value((-0.56)), Value(0.72)}), listed({Value((-0.62)), Value(1.34)}), listed({Value((-0.2)), Value(1.34)}), listed({Value((-0.24)), Value(0.72)})}), ({ const Value t140186[] = {listed({Value(176.0), Value(142.0), Value(96.0)})}; call(f3_61819, undefined, t140186, uint32_t(1)); })}; invoke(t140184, NM(203), SITE(93844), t140185, uint32_t(2)); }); });
(void)({ const Value t140187 = P14_61818; ({ const Value t140188[] = {({ const Value t140189[] = {({ Value t140190 = get(q2_61807, NM(78), SITE(93845)); add(t140190, Value(j_61812)); }), Value((-0.41)), Value(1.42), Value(0.28), Value(0.18), Value(9.0), Value(0.3)}; call(G.blob2_1930, undefined, t140189, uint32_t(7)); }), ({ const Value t140191[] = {(truthy(double(i32(j_61812) & i32(1.0))) ? listed({Value(112.0), Value(150.0), Value(70.0)}) : listed({Value(206.0), Value(176.0), Value(96.0)}))}; call(f3_61819, undefined, t140191, uint32_t(1)); })}; invoke(t140187, NM(203), SITE(93846), t140188, uint32_t(2)); }); });
(void)({ const Value t140192 = P14_61818; ({ const Value t140193[] = {listed({listed({Value((-0.13)), Value(1.7)}), listed({Value((-0.1)), Value(1.86)}), listed({Value(0.12), Value(1.84)}), listed({Value(0.15), Value(1.7)})}), ({ const Value t140194[] = {listed({Value(190.0), Value(66.0), Value(78.0)})}; call(f3_61819, undefined, t140194, uint32_t(1)); })}; invoke(t140192, NM(203), SITE(93847), t140193, uint32_t(2)); }); });
}
} }
return undefined;
}
// pearlfarm 70565
Value w10027(const Call& c) { Globals& G = *now_; (void)c;     Value K_62113 = c[0]; Value i_62114 = c[1]; Value T4_62115 = c[2]; 
const Value t140944 = K_62113; needObject(t140944); Value c2_62116 = get(t140944, NM(99), SITE(94330)); const Value t140945 = T4_62115; needObject(t140945); Value r_62117 = get(t140945, NM(97), SITE(94331));
{ double j_62119 = 0.0;
for (; (j_62119 < 5.0); (j_62119 = (j_62119 + 1.0))) {
{
Value z_62120 = ({ Value t140947 = get(i_62114, NM(74), SITE(94332)); add(t140947, Value((j_62119 * 22.0))); }); double m3_62121 = ({ Value t140948 = get(K_62113, NM(154), SITE(94333)); (num(t140948) / num(add(z_62120, get(K_62113, NM(249), SITE(94334))))); }); Value y_62122 = ({ const Value t140949 = K_62113; ({ const Value t140950[] = {Value(0.0), z_62120}; invoke(t140949, NM(261), SITE(94335), t140950, uint32_t(2)); }); }); Value dark4_62123 = Value(array());
{ double e_62124 = (-26.0);
for (; (e_62124 <= 26.0); (e_62124 = (e_62124 + 1.0))) {
{
Value x_62125 = ({ const Value t140952 = K_62113; ({ const Value t140953[] = {({ Value t140955 = ({ Value t140954 = get(i_62114, NM(81), SITE(94336)); add(t140954, Value((e_62124 * 2.9))); }); add(t140955, Value((double(i32(j_62119) & i32(1.0)) * 1.4))); }), z_62120}; invoke(t140952, NM(260), SITE(94337), t140953, uint32_t(2)); }); });
if ((less(x_62125, Value((num(get(get(K_62113, NM(204), SITE(94338)), NM(0), SITE(94339))) - 4.0)), 1) && less(x_62125, add(get(K_62113, NM(264), SITE(94340)), Value(4.0)), 0))) {
(void)({ const Value t140956 = dark4_62123; ({ const Value t140957[] = {listed({x_62125, add(y_62122, Value((0.5 * std::sin(({ double t140959 = ({ double t140958 = (num(get(K_62113, NM(94), SITE(94341))) * 1.1); (t140958 + (e_62124 * 0.7)); }); (t140959 + j_62119); })))))})}; invoke(t140956, NM(5), SITE(94342), t140957, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t140960 = c2_62116; invoke(t140960, NM(132), SITE(94343), nullptr, uint32_t(0)); });
for (Walk t140961(dark4_62123); t140961.next();) { const Value t140962 = listOf(t140961.now()); Value x_62126 = element(t140962, 0.0); Value yy_62127 = element(t140962, 1.0);
{
(void)({ const Value t140963 = c2_62116; ({ const Value t140964[] = {add(add(x_62126, Value((0.42 * m3_62121))), Value(0.5)), yy_62127}; invoke(t140963, NM(139), SITE(94344), t140964, uint32_t(2)); }); });
(void)({ const Value t140965 = c2_62116; ({ const Value t140966[] = {x_62126, yy_62127, Value(((0.42 * m3_62121) + 0.5)), Value(0.0), Value(G.TAU37_1981)}; invoke(t140965, NM(146), SITE(94345), t140966, uint32_t(5)); }); });
}
}
(void)({ const Value t140969 = ({ const Value t140967 = T4_62115; ({ const Value t140968[] = {(truthy(double(i32(j_62119) & i32(1.0))) ? listed({Value(214.0), Value(214.0), Value(206.0)}) : listed({Value(52.0), Value(62.0), Value(68.0)}))}; invoke(t140967, NM(197), SITE(94346), t140968, uint32_t(1)); }); }); set(c2_62116, NM(49), t140969, SITE(94347)); t140969; });
(void)({ const Value t140970 = c2_62116; invoke(t140970, NM(134), SITE(94348), nullptr, uint32_t(0)); });
}
} }
Value P14_62118 = ({ const Value t140971[] = {K_62113, ({ const Value t140972 = K_62113; ({ const Value t140973[] = {({ Value t140975 = get(i_62114, NM(81), SITE(94349)); add(t140975, Value(((num(({ const Value t140974[] = {Value(1.0)}; call(r_62117, undefined, t140974, uint32_t(1)); })) - 0.5) * 60.0))); }), Value((num(get(i_62114, NM(74), SITE(94350))) - 8.0))}; invoke(t140972, NM(260), SITE(94351), t140973, uint32_t(2)); }); }), ({ const Value t140976 = K_62113; ({ const Value t140977[] = {Value(0.0), Value((num(get(i_62114, NM(74), SITE(94352))) - 8.0))}; invoke(t140976, NM(261), SITE(94353), t140977, uint32_t(2)); }); }), Value(({ Value t140979 = get(K_62113, NM(154), SITE(94354)); (num(t140979) / num(({ double t140978 = (num(get(i_62114, NM(74), SITE(94355))) - 8.0); add(Value(t140978), get(K_62113, NM(249), SITE(94356))); }))); })), get(T4_62115, NM(195), SITE(94357))}; call(G.pen4_1916, undefined, t140971, uint32_t(5)); });
(void)({ const double t140980 = 0.9; set(c2_62116, NM(135), Value(t140980), SITE(94358)); t140980; });
(void)({ const Value t140981[] = {K_62113, ({ const Value t140982 = P14_62118; ({ const Value t140983[] = {Value(0.0)}; invoke(t140982, NM(76), SITE(94359), t140983, uint32_t(1)); }); }), ({ const Value t140984 = P14_62118; ({ const Value t140985[] = {Value(0.0)}; invoke(t140984, NM(198), SITE(94360), t140985, uint32_t(1)); }); }), Value((9.0 * num(get(P14_62118, NM(191), SITE(94361))))), Value((1.6 * num(get(P14_62118, NM(191), SITE(94362)))))}; call(G.mirrorOf_1963, undefined, t140981, uint32_t(5)); });
(void)({ const Value t140986 = P14_62118; ({ const Value t140987[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.5), ({ const Value t140988 = T4_62115; ({ const Value t140989[] = {listed({Value(116.0), Value(94.0), Value(74.0)})}; invoke(t140988, NM(197), SITE(94363), t140989, uint32_t(1)); }); })}; invoke(t140986, NM(204), SITE(94364), t140987, uint32_t(5)); }); });
(void)({ const Value t140990 = P14_62118; ({ const Value t140991[] = {Value((-2.6)), Value(0.5), Value(4.4), Value(2.2), ({ const Value t140992 = T4_62115; ({ const Value t140993[] = {listed({Value(150.0), Value(172.0), Value(150.0)})}; invoke(t140992, NM(197), SITE(94365), t140993, uint32_t(1)); }); })}; invoke(t140990, NM(204), SITE(94366), t140991, uint32_t(5)); }); });
(void)({ const Value t140994 = P14_62118; ({ const Value t140995[] = {listed({listed({Value((-3.4)), Value(2.6)}), listed({Value((-2.6)), Value(3.6)}), listed({Value(1.8), Value(3.6)}), listed({Value(2.6), Value(2.6)})}), ({ const Value t140996 = T4_62115; ({ const Value t140997[] = {({ Value t140999 = G.TIN2_1954; element(t140999, double(i32((num(({ const Value t140998[] = {Value(2.0)}; call(r_62117, undefined, t140998, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t140996, NM(197), SITE(94367), t140997, uint32_t(1)); }); })}; invoke(t140994, NM(203), SITE(94368), t140995, uint32_t(2)); }); });
(void)({ const Value t141000 = P14_62118; ({ const Value t141001[] = {Value((-1.0)), Value(0.5), Value(0.9), Value(1.7), ({ const Value t141002[] = {K_62113, Value(0.3), G.KEROSENE_1953}; call(G.pane3_1915, undefined, t141002, uint32_t(3)); })}; invoke(t141000, NM(204), SITE(94369), t141001, uint32_t(5)); }); });
if ((less(get(P14_62118, NM(191), SITE(94370)), Value(1.6), 1) && less(get(get(K_62113, NM(190), SITE(94371)), NM(179), SITE(94372)), Value(0.6), 0))) {
(void)({ const Value t141003 = K_62113; ({ const Value t141004[] = {add(({ Value t141006 = get(i_62114, NM(81), SITE(94373)); add(t141006, Value(((num(({ const Value t141005[] = {Value(1.0)}; call(r_62117, undefined, t141005, uint32_t(1)); })) - 0.5) * 60.0))); }), Value(3.6)), Value((num(get(i_62114, NM(74), SITE(94374))) - 8.2)), ({ Obj* t141007 = object(3); copyInto(t141007, ({ const Value t141008 = K_62113; ({ const Value t141009[] = {get(i_62114, NM(72), SITE(94375))}; invoke(t141008, NM(323), SITE(94376), t141009, uint32_t(1)); }); })); t141007->put(NM(84), TX(608)); t141007->put(NM(85), Value(1.0)); Value{t141007}; })}; invoke(t141003, NM(96), SITE(94377), t141004, uint32_t(3)); }); });
}
if (less(get(get(K_62113, NM(190), SITE(94378)), NM(179), SITE(94379)), Value(0.01), 1)) {
(void)({ const Value t141010[] = {K_62113, P14_62118, listed({listed({Value(2.4), Value(2.4)})}), G.KEROSENE_1953, Value(1.0), Value(2.6)}; call(G.lampRow_1966, undefined, t141010, uint32_t(6)); });
}
return undefined;
}
// bay 71658
Value w10126(const Call& c) { (void)c;     Value high4_62916 = c[0]; Value far6_62917 = c[1]; 
return Value(function(w10127, "", 5, {far6_62917, high4_62916}, 2));
}
// honeystand 72832
Value w10217(const Call& c) { Globals& G = *now_; (void)c;     Value K_63547 = c[0]; Value q2_63548 = c[1]; Value T4_63549 = c[2]; 
Value P14_63550 = ({ const Value t145192[] = {K_63547, get(T4_63549, NM(0), SITE(96837)), get(T4_63549, NM(33), SITE(96838)), get(T4_63549, NM(191), SITE(96839)), get(T4_63549, NM(196), SITE(96840))}; call(G.pen4_1916, undefined, t145192, uint32_t(5)); }); Value f3_63551 = get(T4_63549, NM(134), SITE(96841));
(void)({ const Value t145193 = T4_63549; ({ const Value t145194[] = {get(T4_63549, NM(0), SITE(96842)), get(T4_63549, NM(33), SITE(96843)), Value(1.6)}; invoke(t145193, NM(281), SITE(96844), t145194, uint32_t(3)); }); });
(void)({ const Value t145195 = P14_63550; ({ const Value t145196[] = {Value((-1.6)), Value(0.6), Value(3.2), Value(0.1), ({ const Value t145197[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; call(f3_63551, undefined, t145197, uint32_t(1)); })}; invoke(t145195, NM(204), SITE(96845), t145196, uint32_t(5)); }); });
(void)({ const Value t145198 = P14_63550; ({ const Value t145199[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(0.6)})}), listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.5), Value(0.6)})})}), ({ const Value t145200[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; call(f3_63551, undefined, t145200, uint32_t(1)); }), Value(1.3)}; invoke(t145198, NM(205), SITE(96846), t145199, uint32_t(3)); }); });
{ double e_63552 = 0.0;
for (; (e_63552 < 9.0); (e_63552 = (e_63552 + 1.0))) {
{
(void)({ const Value t145202 = P14_63550; ({ const Value t145203[] = {Value(((-1.45) + (e_63552 * 0.33))), Value(0.7), Value(0.22), Value(0.32), ({ const Value t145204[] = {listed({Value(226.0), Value(158.0), Value(52.0)})}; call(f3_63551, undefined, t145204, uint32_t(1)); })}; invoke(t145202, NM(204), SITE(96847), t145203, uint32_t(5)); }); });
(void)({ const Value t145205 = P14_63550; ({ const Value t145206[] = {Value(((-1.45) + (e_63552 * 0.33))), Value(1.02), Value(0.22), Value(0.06), ({ const Value t145207[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; call(f3_63551, undefined, t145207, uint32_t(1)); }), Value(false)}; invoke(t145205, NM(204), SITE(96848), t145206, uint32_t(6)); }); });
}
} }
{ double e_63553 = 0.0;
for (; (e_63553 < 3.0); (e_63553 = (e_63553 + 1.0))) {
{
(void)({ const Value t145209 = P14_63550; ({ const Value t145210[] = {listed({listed({Value((2.0 + (e_63553 * 0.7))), Value(0.0)}), listed({Value((1.92 + (e_63553 * 0.7))), Value(0.5)}), listed({Value((2.5 + (e_63553 * 0.7))), Value(0.5)}), listed({Value((2.42 + (e_63553 * 0.7))), Value(0.0)})}), ({ const Value t145211[] = {({ Value t145213 = G.STRONG_1827; element(t145213, Jmod(double(i32(num(({ double t145212 = e_63553; add(Value(t145212), get(q2_63548, NM(78), SITE(96849))); }))) & i32(255.0)), 9.0)); })}; call(f3_63551, undefined, t145211, uint32_t(1)); })}; invoke(t145209, NM(203), SITE(96850), t145210, uint32_t(2)); }); });
(void)({ const Value t145214 = P14_63550; ({ const Value t145215[] = {({ const Value t145216[] = {Value(e_63553), Value((2.2 + (e_63553 * 0.7))), Value(0.54), Value(0.26), Value(0.14), Value(9.0), Value(0.3)}; call(G.blob2_1930, undefined, t145216, uint32_t(7)); }), ({ const Value t145217[] = {listed({Value(176.0), Value(136.0), Value(92.0)})}; call(f3_63551, undefined, t145217, uint32_t(1)); }), Value(false)}; invoke(t145214, NM(203), SITE(96851), t145215, uint32_t(3)); }); });
}
} }
(void)({ const Value t145218 = K_63547; ({ const Value t145219[] = {Value((num(get(q2_63548, NM(81), SITE(96852))) - 2.2)), get(q2_63548, NM(74), SITE(96853)), ({ Obj* t145220 = object(3); copyInto(t145220, ({ const Value t145221 = K_63547; ({ const Value t145222[] = {get(q2_63548, NM(78), SITE(96854))}; invoke(t145221, NM(323), SITE(96855), t145222, uint32_t(1)); }); })); t145220->put(NM(84), TX(940)); t145220->put(NM(85), Value(1.0)); Value{t145220}; })}; invoke(t145218, NM(96), SITE(96856), t145219, uint32_t(3)); }); });
(void)({ const Value t145223 = K_63547; ({ const Value t145224[] = {add(get(q2_63548, NM(81), SITE(96857)), Value(0.2)), add(get(q2_63548, NM(74), SITE(96858)), Value(0.4)), ({ Obj* t145225 = object(3); copyInto(t145225, ({ const Value t145226 = K_63547; ({ const Value t145227[] = {add(get(q2_63548, NM(78), SITE(96859)), Value(1.0))}; invoke(t145226, NM(323), SITE(96860), t145227, uint32_t(1)); }); })); t145225->put(NM(84), TX(847)); t145225->put(NM(512), TX(909)); Value{t145225}; })}; invoke(t145223, NM(96), SITE(96861), t145224, uint32_t(3)); }); });
return undefined;
}
// caravan 72849
Value w10218(const Call& c) { Globals& G = *now_; (void)c;     Value K_63554 = c[0]; Value q2_63555 = c[1]; Value T4_63556 = c[2]; 
double dir_63557 = (less(({ const Value t145228 = T4_63556; ({ const Value t145229[] = {Value(1.0)}; invoke(t145228, NM(97), SITE(96862), t145229, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t145231 = listOf(({ const Value t145230[] = {K_63554, T4_63556, Value(0.9), Value(36.0)}; call(G.pace2_2052, undefined, t145230, uint32_t(4)); })); Value u_63558 = element(t145231, 0.0); Value a2_63559 = element(t145231, 1.0); double n3_63560 = (3.0 + double(i32((num(({ const Value t145232 = T4_63556; ({ const Value t145233[] = {Value(2.0)}; invoke(t145232, NM(97), SITE(96863), t145233, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value f3_63561 = get(T4_63556, NM(134), SITE(96864));
(void)({ const Value t145234[] = {K_63554, a2_63559, Value(function(w10219, "", 0, {K_63554, q2_63555, Value(dir_63557), u_63558, Value(n3_63560), T4_63556, f3_63561}, 2))}; call(G.faded_2053, undefined, t145234, uint32_t(3)); });
return undefined;
}
// day11 73037
Value w10242(const Call& c) { (void)c;     Value e_63709 = c[0]; 
return Value(less(get(e_63709, NM(179), SITE(97136)), Value(0.6), 0));
}
// function 73228
Value w10268(const Call& c) { (void)c;     Value q2_63823 = c[0]; 
return Value(!equal(element(q2_63823, 0.0), TX(7350)));
}
// dry 73295
Value w10271(const Call& c) { Globals& G = *now_; (void)c;     Value d_63826 = c[0]; 
return Value(((0.16 * num(({ const Value t145734[] = {d_63826}; call(G.green2_2058, undefined, t145734, uint32_t(1)); }))) - 0.42));
}
// wave 76456
double f10482(double q2_64577, Value time_64559) { 
return (0.35 * std::sin(((q2_64577 * 0.5) + (num(time_64559) * 5.0))));
}
// condos 76546
Value w10489(const Call& c) { Globals& G = *now_; (void)c;     Value K_64641 = c[0]; Value i_64642 = c[1]; Value T4_64643 = c[2]; 
const Value t147582 = T4_64643; needObject(t147582); Value r_64644 = get(t147582, NM(97), SITE(98213)); const Value t147583 = K_64641; needObject(t147583); Value c2_64645 = get(t147583, NM(99), SITE(98214)); Value css11_64646 = get(t147583, NM(188), SITE(98215)); Value L2_64647 = get(t147583, NM(190), SITE(98216)); Value m3_64648 = get(T4_64643, NM(191), SITE(98217)); Value P14_64649 = ({ const Value t147584[] = {K_64641, i_64642, T4_64643}; call(G.begin_2153, undefined, t147584, uint32_t(3)); }); Value l_64650 = Value(array());
{ double e_64651 = 0.0;
for (; (e_64651 < 11.0); (e_64651 = (e_64651 + 1.0))) {
{
double h4_64652 = ({ double t147587 = (26.0 + (92.0 * Jpow(num(({ const Value t147586[] = {get(i_64642, NM(72), SITE(98218)), Value(e_64651), Value(1.0)}; call(G.hash_29, undefined, t147586, uint32_t(3)); })), 1.4))); (t147587 * (1.0 - (0.05 * std::fabs((e_64651 - 5.0))))); }); double w_64653 = (14.0 + (12.0 * num(({ const Value t147588[] = {get(i_64642, NM(72), SITE(98219)), Value(e_64651), Value(2.0)}; call(G.hash_29, undefined, t147588, uint32_t(3)); })))); double x_64654 = ({ double t147590 = ((e_64651 - 5.5) * 21.0); (t147590 + (9.0 * num(({ const Value t147589[] = {get(i_64642, NM(72), SITE(98220)), Value(e_64651), Value(3.0)}; call(G.hash_29, undefined, t147589, uint32_t(3)); })))); });
(void)({ const Value t147591 = l_64650; ({ const Value t147592[] = {listed({({ const Value t147593[] = {get(i_64642, NM(72), SITE(98221)), Value(e_64651), Value(4.0)}; call(G.hash_29, undefined, t147593, uint32_t(3)); }), Value(x_64654), Value(w_64653), Value(h4_64652), Value(e_64651)})}; invoke(t147591, NM(5), SITE(98222), t147592, uint32_t(1)); }); });
}
} }
(void)({ const Value t147594 = l_64650; ({ const Value t147595[] = {Value(function(w10490, "", 2, {}, 2))}; invoke(t147594, NM(21), SITE(98223), t147595, uint32_t(1)); }); });
for (Walk t147596(l_64650); t147596.next();) { const Value t147597 = listOf(t147596.now()); Value k_64657 = element(t147597, 0.0); Value x_64658 = element(t147597, 1.0); Value w_64659 = element(t147597, 2.0); Value h4_64660 = element(t147597, 3.0); Value e_64661 = element(t147597, 4.0);
{
bool glass3_64662 = less(k_64657, Value(0.4), 0); Value q2_64663 = ({ const Value t147598 = T4_64643; ({ const Value t147599[] = {(glass3_64662 ? listed({Value(132.0), Value(166.0), Value(178.0)}) : ({ Value t147600 = G.PASTEL_2146; element(t147600, Jmod(num(e_64661), 8.0)); }))}; invoke(t147598, NM(197), SITE(98224), t147599, uint32_t(1)); }); });
(void)({ const Value t147601 = P14_64649; ({ const Value t147602[] = {x_64658, Value((-2.0)), w_64659, add(h4_64660, Value(2.0)), q2_64663}; invoke(t147601, NM(204), SITE(98225), t147602, uint32_t(5)); }); });
if (less(k_64657, Value(0.7), 1)) {
(void)({ const Value t147603 = P14_64649; ({ const Value t147604[] = {add(x_64658, Value((num(w_64659) * 0.25))), h4_64660, Value((num(w_64659) * 0.5)), Value(5.0), q2_64663}; invoke(t147603, NM(204), SITE(98226), t147604, uint32_t(5)); }); });
} else {
if (less(k_64657, Value(0.5), 1)) {
(void)({ const Value t147605 = P14_64649; ({ const Value t147606[] = {listed({listed({x_64658, h4_64660}), listed({add(x_64658, Value((num(w_64659) * 0.5))), add(h4_64660, Value(9.0))}), listed({add(x_64658, w_64659), h4_64660})}), q2_64663}; invoke(t147605, NM(203), SITE(98227), t147606, uint32_t(2)); }); });
}
}
if (less(m3_64648, Value(0.5), 1)) {
(void)({ const Value t147607 = P14_64649; ({ const Value t147608[] = {({ const Value t147609 = global(NM(126), SITE(98228)); ({ const Value t147610[] = {made(SHAPE(9), {Value(Jmin(12.0, double(i32((num(h4_64660) / 6.0)) | i32(0.0))))}), Value(function(w10491, "", 2, {x_64658, w_64659}, 2))}; invoke(t147609, NM(127), SITE(98229), t147610, uint32_t(2)); }); }), ({ const Value t147611[] = {get(K_64641, NM(195), SITE(98230)), Value(0.28)}; call(css11_64646, undefined, t147611, uint32_t(2)); }), Value(0.7)}; invoke(t147607, NM(205), SITE(98231), t147608, uint32_t(3)); }); });
}
if (less(get(L2_64647, NM(179), SITE(98232)), Value(0.01), 1)) {
{
double n3_64666 = Jmin(46.0, double(i32(((num(h4_64660) * num(w_64659)) / 26.0)) | i32(0.0)));
{ double v_64667 = 0.0;
for (; (v_64667 < n3_64666); (v_64667 = (v_64667 + 1.0))) {
{
Value on13_64668 = ({ const Value t147613 = L2_64647; ({ const Value t147614[] = {({ const Value t147615[] = {e_64661, Value(v_64667), Value(1.0)}; call(G.hash_29, undefined, t147615, uint32_t(3)); }), ({ const Value t147616[] = {e_64661, Value(v_64667), Value(2.0)}; call(G.hash_29, undefined, t147616, uint32_t(3)); })}; invoke(t147613, NM(231), SITE(98233), t147614, uint32_t(2)); }); });
if (less(on13_64668, Value(0.03), 0)) {
continue;
}
(void)({ const Value t147619 = ({ const Value t147617[] = {(less(({ const Value t147618[] = {e_64661, Value(v_64667), Value(5.0)}; call(G.hash_29, undefined, t147618, uint32_t(3)); }), Value(0.2), 0) ? listed({Value(170.0), Value(214.0), Value(255.0)}) : G.WARM14_2143), Value((0.85 * num(on13_64668)))}; call(css11_64646, undefined, t147617, uint32_t(2)); }); set(c2_64645, NM(49), t147619, SITE(98234)); t147619; });
(void)({ const Value t147620 = c2_64645; ({ const Value t147621[] = {({ const Value t147622 = P14_64649; ({ const Value t147623[] = {({ Value t147626 = add(x_64658, Value(1.5)); add(t147626, Value(({ double t147625 = (num(w_64659) - 3.0); (t147625 * num(({ const Value t147624[] = {e_64661, Value(v_64667), Value(3.0)}; call(G.hash_29, undefined, t147624, uint32_t(3)); }))); }))); })}; invoke(t147622, NM(76), SITE(98235), t147623, uint32_t(1)); }); }), ({ const Value t147627 = P14_64649; ({ const Value t147628[] = {Value((4.0 + ({ double t147630 = (num(h4_64660) - 6.0); (t147630 * num(({ const Value t147629[] = {e_64661, Value(v_64667), Value(4.0)}; call(G.hash_29, undefined, t147629, uint32_t(3)); }))); })))}; invoke(t147627, NM(198), SITE(98236), t147628, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t147620, NM(235), SITE(98237), t147621, uint32_t(4)); }); });
}
} }
if (less(k_64657, Value(0.5), 1)) {
(void)({ const Value t147631[] = {K_64641, P14_64649, listed({listed({listed({x_64658, h4_64660}), listed({add(x_64658, w_64659), h4_64660})})}), ({ Value t147633 = G.NEON3_1911; element(t147633, ({ Value t147632 = G.TUBES_2148; element(t147632, Jmod(num(e_64661), 7.0)); })); }), Value(1.2)}; call(G.tube4_1918, undefined, t147631, uint32_t(5)); });
}
}
}
}
}
(void)({ r_64644; undefined; });
return undefined;
}
// pelicanposts 77463
Value w10572(const Call& c) { Globals& G = *now_; (void)c;     Value K_65293 = c[0]; Value q2_65294 = c[1]; Value T4_65295 = c[2]; 
Value P14_65296 = ({ const Value t149744[] = {K_65293, get(T4_65295, NM(0), SITE(99529)), ({ const Value t149745 = K_65293; ({ const Value t149746[] = {Value(0.0), get(q2_65294, NM(74), SITE(99530))}; invoke(t149745, NM(261), SITE(99531), t149746, uint32_t(2)); }); }), get(T4_65295, NM(191), SITE(99532)), get(T4_65295, NM(196), SITE(99533))}; call(G.pen4_1916, undefined, t149744, uint32_t(5)); });
{ double j_65297 = 0.0;
for (; (j_65297 < 4.0); (j_65297 = (j_65297 + 1.0))) {
{
double a2_65298 = ((-3.6) + (j_65297 * 2.4)); double h4_65299 = (1.6 + (0.5 * num(({ const Value t149748 = T4_65295; ({ const Value t149749[] = {Value(j_65297)}; invoke(t149748, NM(97), SITE(99534), t149749, uint32_t(1)); }); }))));
(void)({ const Value t149750 = P14_65296; ({ const Value t149751[] = {Value((a2_65298 - 0.16)), Value((-0.6)), Value(0.32), Value((h4_65299 + 0.6)), ({ const Value t149752 = T4_65295; ({ const Value t149753[] = {listed({Value(146.0), Value(126.0), Value(100.0)})}; invoke(t149752, NM(134), SITE(99535), t149753, uint32_t(1)); }); })}; invoke(t149750, NM(204), SITE(99536), t149751, uint32_t(5)); }); });
if (less(({ const Value t149754 = T4_65295; ({ const Value t149755[] = {Value((10.0 + j_65297))}; invoke(t149754, NM(97), SITE(99537), t149755, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t149756 = K_65293; ({ const Value t149757[] = {TX(783), add(get(q2_65294, NM(81), SITE(99538)), Value(a2_65298)), get(q2_65294, NM(74), SITE(99539)), made(SHAPE(1660), {({ const Value t149758 = P14_65296; ({ const Value t149759[] = {Value(h4_65299)}; invoke(t149758, NM(198), SITE(99540), t149759, uint32_t(1)); }); }), Value((less(({ const Value t149760 = T4_65295; ({ const Value t149761[] = {Value((20.0 + j_65297))}; invoke(t149760, NM(97), SITE(99541), t149761, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(7528)})}; invoke(t149756, NM(914), SITE(99542), t149757, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t149762 = P14_65296; ({ const Value t149763[] = {listed({listed({listed({Value((-3.6)), Value(1.2)}), listed({Value((-1.2)), Value(0.9)}), listed({Value(1.2), Value(1.2)}), listed({Value(3.6), Value(1.0)})})}), ({ const Value t149764 = T4_65295; ({ const Value t149765[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; invoke(t149764, NM(134), SITE(99543), t149765, uint32_t(1)); }); }), Value(1.2)}; invoke(t149762, NM(205), SITE(99544), t149763, uint32_t(3)); }); });
return undefined;
}
// bayway 78160
Value w10635(const Call& c) { Globals& G = *now_; (void)c;     Value X_65634 = c[0]; Value z_65635 = c[1]; Value base9_65636 = c[2]; Value k_65637 = c[3]; Value sd_65638 = c[4]; Value w_65639 = c[5]; Value land_65640 = c[6]; 
Value d_65641 = ({ const Value t150714 = land_65640; ({ const Value t150715[] = {X_65634, z_65635}; invoke(t150714, NM(270), SITE(100200), t150715, uint32_t(2)); }); }); Value n3_65642 = ({ const Value t150716[] = {sd_65638, k_65637, X_65634, z_65635}; call(G.roll3_2228, undefined, t150716, uint32_t(4)); });
(void)({ const Value t150717 = land_65640; ({ const Value t150718[] = {X_65634, Value(1000000000.0), Value(0.0)}; invoke(t150717, NM(311), SITE(100201), t150718, uint32_t(3)); }); });
Value end_65643 = ({ const Value t150719[] = {land_65640, X_65634, Value((46.0 + (34.0 * num(({ const Value t150720[] = {({ const Value t150721[] = {sd_65638, Value(1621.0), Value((num(X_65634) / 520.0))}; call(G.noise_30, undefined, t150721, uint32_t(3)); }), Value((-0.2)), Value(0.3)}; call(G.ease_28, undefined, t150720, uint32_t(3)); }))))), Value(12.0)}; call(G.ends2_2230, undefined, t150719, uint32_t(4)); });
if (less(z_65635, add(end_65643, Value(14.0)), 0)) {
{
Value h4_65644 = ({ const Value t150722[] = {({ Value t150725 = ({ const Value t150723[] = {Value((num(base9_65636) - 0.5)), Value(Jmax(1.3, (num(base9_65636) - 3.2))), ({ const Value t150724[] = {z_65635, Value(40.0), Value(58.0)}; call(G.ease_28, undefined, t150724, uint32_t(3)); })}; call(G.mix_26, undefined, t150723, uint32_t(3)); }); add(t150725, Value((0.12 * num(n3_65642)))); }), Value((-5.0)), ({ const Value t150726[] = {z_65635, Value((num(end_65643) - 4.0)), add(end_65643, Value(14.0))}; call(G.ease_28, undefined, t150726, uint32_t(3)); })}; call(G.mix_26, undefined, t150722, uint32_t(3)); });
return (less(d_65641, Value(0.0), 1) ? Value(Jmin(num(h4_65644), (num(base9_65636) - num(d_65641)))) : h4_65644);
}
}
return Value(((less(z_65635, Value(1500.0), 1) && less(({ const Value t150727[] = {sd_65638, add(k_65637, Value(200.0)), Value((num(X_65634) / ((num(z_65635) * 0.3) + 900.0)))}; call(G.noise_30, undefined, t150727, uint32_t(3)); }), Value((-0.42)), 1)) ? (2.4 + (0.0003 * num(z_65635))) : (-8.0)));
}
// at11 79328
Value w10702(const Call& c) { (void)c;   const Value K_66104 = c.fn->held_()[0]; const Value X_66112 = c.fn->held_()[1]; const Value H5_66116 = c.fn->held_()[2];  Value a2_66128 = c[0]; Value z_66129 = c[1]; 
return listed({({ const Value t152248 = K_66104; ({ const Value t152249[] = {add(X_66112, a2_66128), z_66129}; invoke(t152248, NM(260), SITE(100990), t152249, uint32_t(2)); }); }), add(({ const Value t152250 = K_66104; ({ const Value t152251[] = {H5_66116, z_66129}; invoke(t152250, NM(261), SITE(100991), t152251, uint32_t(2)); }); }), Value(1.0))});
}
// function 80775
Value w10854(const Call& c) { (void)c;     Value e_66971 = c[0]; 
return Value(less(get(get(e_66971, NM(91), SITE(102295)), NM(69), SITE(102296)), Value(0.3), 0));
}
// old 82499
Value w11010(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67576 = c[0]; Value w_67577 = c[1]; Value h4_67578 = c[2]; Value sd_67579 = c[3]; Value n3_67580 = c[4]; 
for (Walk t155645(listed({Value(0.0), Value(1.0)})); t155645.next();) { Value s2_67581 = t155645.now();
{
double W6_67583 = 7.0; double x_67584 = ((-7.1) + (num(s2_67581) * 7.15)); double H5_67585 = ({ double t155646 = (num(h4_67578) - 2.6); (t155646 - (num(f11011(1.0, sd_67579, s2_67581)) * 1.4)); }); Value wall4_67586 = ({ Value t155647 = G.PLASTER2_2387; element(t155647, std::floor((6.0 * num(f11011(2.0, sd_67579, s2_67581))))); }); Value roof4_67587 = ({ Value t155648 = G.ROOFS4_2388; element(t155648, std::floor((4.0 * num(f11011(3.0, sd_67579, s2_67581))))); }); bool timber2_67588 = less(f11011(4.0, sd_67579, s2_67581), Value(0.45), 0);
if (less(f11011(5.0, sd_67579, s2_67581), Value(0.55), 0)) {
(void)({ const Value t155649[] = {B8_67576, listed({listed({Value((x_67584 - 0.2)), Value(H5_67585)}), listed({Value((x_67584 + (W6_67583 / 2.0))), Value((H5_67585 + 3.6))}), listed({Value(((x_67584 + W6_67583) + 0.2)), Value(H5_67585)})}), roof4_67587}; call(G.tiles2_2386, undefined, t155649, uint32_t(3)); });
} else {
{
(void)({ const Value t155650 = B8_67576; ({ const Value t155651[] = {listed({listed({Value(x_67584), Value(H5_67585)}), listed({Value(x_67584), Value((H5_67585 + 1.0))}), listed({Value((x_67584 + 1.1)), Value((H5_67585 + 1.0))}), listed({Value((x_67584 + 1.1)), Value((H5_67585 + 2.0))}), listed({Value((x_67584 + 2.2)), Value((H5_67585 + 2.0))}), listed({Value((x_67584 + 2.2)), Value((H5_67585 + 3.0))}), listed({Value(((x_67584 + W6_67583) - 2.2)), Value((H5_67585 + 3.0))}), listed({Value(((x_67584 + W6_67583) - 2.2)), Value((H5_67585 + 2.0))}), listed({Value(((x_67584 + W6_67583) - 1.1)), Value((H5_67585 + 2.0))}), listed({Value(((x_67584 + W6_67583) - 1.1)), Value((H5_67585 + 1.0))}), listed({Value((x_67584 + W6_67583)), Value((H5_67585 + 1.0))}), listed({Value((x_67584 + W6_67583)), Value(H5_67585)})}), wall4_67586}; invoke(t155650, NM(203), SITE(102886), t155651, uint32_t(2)); }); });
}
}
(void)({ const Value t155652 = B8_67576; ({ const Value t155653[] = {Value(x_67584), Value(0.0), Value(W6_67583), Value(H5_67585), wall4_67586}; invoke(t155652, NM(204), SITE(102887), t155653, uint32_t(5)); }); });
(void)({ const Value t155654[] = {B8_67576, Value(((x_67584 + (W6_67583 / 2.0)) - 0.55)), Value((H5_67585 + 0.6)), Value(1.1), Value(1.2), G.WARM17_2357, Value(less(f11011(6.0, sd_67579, s2_67581), Value(0.5), 0))}; call(G.win2_2384, undefined, t155654, uint32_t(7)); });
double f3_67589 = Jmax(1.0, Jround(((H5_67585 - 3.6) / 2.9))); double hh_67590 = ((H5_67585 - 3.6) / f3_67589);
{ double i_67592 = 0.0;
for (; (i_67592 < f3_67589); (i_67592 = (i_67592 + 1.0))) {
{ double e_67593 = 0.0;
for (; (e_67593 < 3.0); (e_67593 = (e_67593 + 1.0))) {
{
double X_67594 = ((x_67584 + 0.75) + (e_67593 * 2.1)); double Y_67595 = (4.3 + (i_67592 * hh_67590));
(void)({ const Value t155657[] = {B8_67576, Value(X_67594), Value(Y_67595), Value(1.25), Value(1.5), G.WARM17_2357, Value(less(f11011(({ double t155658 = (20.0 + (i_67592 * 3.0)); (t155658 + e_67593); }), sd_67579, s2_67581), Value(0.62), 0))}; call(G.win2_2384, undefined, t155657, uint32_t(7)); });
if (!timber2_67588) {
for (Walk t155659(listed({Value((-0.55)), Value(1.32)})); t155659.next();) { Value q2_67596 = t155659.now();
(void)({ const Value t155660 = B8_67576; ({ const Value t155661[] = {add(Value(X_67594), q2_67596), Value((Y_67595 - 0.05)), Value(0.42), Value(1.6), ({ Value t155662 = listed({listed({Value(86.0), Value(122.0), Value(110.0)}), listed({Value(146.0), Value(74.0), Value(60.0)}), listed({Value(88.0), Value(104.0), Value(132.0)})}); element(t155662, std::floor((3.0 * num(f11011(7.0, sd_67579, s2_67581))))); }), Value(0.4)}; invoke(t155660, NM(204), SITE(102888), t155661, uint32_t(6)); }); });
}
}
if (less(f11011(({ double t155663 = (40.0 + (i_67592 * 3.0)); (t155663 + e_67593); }), sd_67579, s2_67581), Value(0.4), 0)) {
(void)({ const Value t155664 = B8_67576; ({ const Value t155665[] = {Value((X_67594 - 0.1)), Value((Y_67595 - 0.4)), Value(1.5), Value(0.45), add(sd_67579, Value(e_67593)), Value(1.3)}; invoke(t155664, NM(25), SITE(102889), t155665, uint32_t(6)); }); });
}
}
} }
} }
if (timber2_67588) {
{
{ double i_67597 = 0.0;
for (; (i_67597 <= f3_67589); (i_67597 = (i_67597 + 1.0))) {
(void)({ const Value t155667 = B8_67576; ({ const Value t155668[] = {Value(x_67584), Value(((3.6 + (i_67597 * hh_67590)) - 0.1)), Value(W6_67583), Value(0.22), G.TIMBER_2389, Value(0.3)}; invoke(t155667, NM(204), SITE(102890), t155668, uint32_t(6)); }); });
} }
{ double e_67598 = 0.0;
for (; (e_67598 < 4.0); (e_67598 = (e_67598 + 1.0))) {
(void)({ const Value t155670 = B8_67576; ({ const Value t155671[] = {Value((x_67584 + (e_67598 * 2.27))), Value(3.6), Value(0.2), Value((H5_67585 - 3.6)), G.TIMBER_2389, Value(0.3)}; invoke(t155670, NM(204), SITE(102891), t155671, uint32_t(6)); }); });
} }
(void)({ const Value t155672 = B8_67576; ({ const Value t155673[] = {listed({listed({Value((x_67584 + 0.2)), Value(3.7)}), listed({Value((x_67584 + 2.0)), Value((3.6 + hh_67590))})}), G.TIMBER_2389, Value(0.18)}; invoke(t155672, NM(195), SITE(102892), t155673, uint32_t(3)); }); });
(void)({ const Value t155674 = B8_67576; ({ const Value t155675[] = {listed({listed({Value(((x_67584 + W6_67583) - 0.2)), Value(3.7)}), listed({Value(((x_67584 + W6_67583) - 2.0)), Value((3.6 + hh_67590))})}), G.TIMBER_2389, Value(0.18)}; invoke(t155674, NM(195), SITE(102893), t155675, uint32_t(3)); }); });
}
}
if (less(f11011(8.0, sd_67579, s2_67581), Value(0.5), 0)) {
{
(void)({ const Value t155676 = B8_67576; ({ const Value t155677[] = {Value(x_67584), Value(0.0), Value(W6_67583), Value(3.6), listed({Value(196.0), Value(184.0), Value(164.0)}), Value(0.3)}; invoke(t155676, NM(204), SITE(102894), t155677, uint32_t(6)); }); });
{ double e_67599 = 0.0;
for (; (e_67599 < 3.0); (e_67599 = (e_67599 + 1.0))) {
{
double X_67600 = ((x_67584 + 0.5) + (e_67599 * 2.15));
(void)({ const Value t155679 = B8_67576; ({ const Value t155680[] = {listed({listed({Value(X_67600), Value(0.0)}), listed({Value(X_67600), Value(2.0)}), listed({Value(X_67600), Value(3.1), Value((X_67600 + 0.85)), Value(3.1)}), listed({Value((X_67600 + 1.7)), Value(3.1), Value((X_67600 + 1.7)), Value(2.0)}), listed({Value((X_67600 + 1.7)), Value(0.0)})}), ({ const Value t155681 = B8_67576; ({ const Value t155682[] = {listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.75), Value(0.22)}; invoke(t155681, NM(171), SITE(102895), t155682, uint32_t(3)); }); }), Value(0.6)}; invoke(t155679, NM(203), SITE(102896), t155680, uint32_t(3)); }); });
}
} }
}
} else {
{
(void)({ const Value t155683 = B8_67576; ({ const Value t155684[] = {Value((x_67584 + 0.5)), Value(0.5), Value(3.9), Value(2.4), ({ const Value t155685 = B8_67576; ({ const Value t155686[] = {G.WARM17_2357, Value(0.95), Value(0.45)}; invoke(t155685, NM(171), SITE(102897), t155686, uint32_t(3)); }); }), Value(0.7)}; invoke(t155683, NM(204), SITE(102898), t155684, uint32_t(6)); }); });
{ double e_67601 = 0.0;
for (; (e_67601 < 7.0); (e_67601 = (e_67601 + 1.0))) {
(void)({ const Value t155688 = B8_67576; ({ const Value t155689[] = {Value(((x_67584 + 0.7) + (e_67601 * 0.52))), Value(0.55), Value(0.4), Value((0.4 + (0.6 * num(f11011((60.0 + e_67601), sd_67579, s2_67581))))), ({ const Value t155690[] = {B8_67576, ({ Value t155691 = listed({listed({Value(178.0), Value(70.0), Value(54.0)}), listed({Value(206.0), Value(166.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(86.0)}), listed({Value(82.0), Value(110.0), Value(146.0)})}); element(t155691, Jmod(e_67601, 4.0)); })}; call(G.dim_2383, undefined, t155690, uint32_t(2)); }), Value(0.0)}; invoke(t155688, NM(204), SITE(102899), t155689, uint32_t(6)); }); });
} }
(void)({ const Value t155692[] = {B8_67576, Value((x_67584 + 5.1)), Value(1.1), Value(2.3), G.TIMBER_2389}; call(G.door2_2385, undefined, t155692, uint32_t(5)); });
(void)({ const Value t155693 = B8_67576; ({ const Value t155694[] = {listed({listed({Value((x_67584 + 0.3)), Value(3.1)}), listed({Value((x_67584 + 0.1)), Value(2.6)}), listed({Value((x_67584 + 4.7)), Value(2.6)}), listed({Value((x_67584 + 4.5)), Value(3.1)})}), ({ Value t155695 = listed({listed({Value(166.0), Value(70.0), Value(54.0)}), listed({Value(72.0), Value(112.0), Value(92.0)}), listed({Value(196.0), Value(152.0), Value(80.0)})}); element(t155695, std::floor((3.0 * num(f11011(9.0, sd_67579, s2_67581))))); })}; invoke(t155693, NM(203), SITE(102900), t155694, uint32_t(2)); }); });
(void)({ const Value t155696 = B8_67576; ({ const Value t155697[] = {({ const Value t155698[] = {G.OLD_2391, add(Value((num(n3_67580) * 2.0)), s2_67581)}; call(G.nameAt_2390, undefined, t155698, uint32_t(2)); }), Value((x_67584 + 2.4)), Value(3.16), Value(0.4), (truthy(get(B8_67576, NM(86), SITE(102901))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(74.0), Value(58.0), Value(46.0)}))}; invoke(t155696, NM(60), SITE(102902), t155697, uint32_t(5)); }); });
}
}
(void)({ const Value t155699 = B8_67576; ({ const Value t155700[] = {listed({listed({Value((x_67584 + 6.7)), Value(3.0)}), listed({Value((x_67584 + 7.0)), Value(3.3)})}), listed({Value(60.0), Value(60.0), Value(62.0)}), Value(0.06)}; invoke(t155699, NM(195), SITE(102903), t155700, uint32_t(3)); }); });
(void)({ const Value t155701 = B8_67576; ({ const Value t155702[] = {Value((x_67584 + 6.55)), Value(2.5), Value(0.3), Value(0.5), ({ const Value t155703 = B8_67576; ({ const Value t155704[] = {G.WARM17_2357, Value(1.0), Value(0.7)}; invoke(t155703, NM(171), SITE(102904), t155704, uint32_t(3)); }); }), Value(0.5)}; invoke(t155701, NM(204), SITE(102905), t155702, uint32_t(6)); }); });
if (truthy(get(B8_67576, NM(86), SITE(102906)))) {
(void)({ const Value t155705 = B8_67576; ({ const Value t155706[] = {Value((x_67584 + 6.7)), Value(2.7), Value(2.0), G.WARM17_2357, Value(0.5)}; invoke(t155705, NM(280), SITE(102907), t155706, uint32_t(5)); }); });
}
}
}
return undefined;
}
// tubesAt 83271
Value w11098(const Call& c) { Globals& G = *now_; (void)c;     Value Q_67955 = c[0]; Value z_67956 = c[1]; Value time_67957 = c[2]; Value t156608 = c[3]; if (t156608.undef()) t156608 = Value(2.0); Value many4_67958 = t156608; 
Value a2_67959 = ({ const Value t156609 = Q_67955; ({ const Value t156610[] = {z_67956}; invoke(t156609, NM(100), SITE(103424), t156610, uint32_t(1)); }); }); Value b_67960 = ({ const Value t156611 = Q_67955; ({ const Value t156612[] = {z_67956}; invoke(t156611, NM(169), SITE(103425), t156612, uint32_t(1)); }); }); double T4_67961 = (num(add(Value(700.0), b_67960)) - num(a2_67959)); double n3_67962 = Jmax(1.0, Jround((T4_67961 / 1600.0))); Value l_67963 = Value(array());
{ double j_67964 = 0.0;
for (; less(Value(j_67964), many4_67958, 0); (j_67964 = (j_67964 + 1.0))) {
{ double i_67965 = 0.0;
for (; (i_67965 < n3_67962); (i_67965 = (i_67965 + 1.0))) {
{
double u_67966 = (num(({ const Value t156615[] = {({ Value t156617 = ({ Value t156616 = add(time_67957, Value((j_67964 * 23.0))); add(t156616, Value(Jmod(num(get(Q_67955, NM(72), SITE(103426))), 40.0))); }); add(t156617, Value((((i_67965 * T4_67961) / n3_67962) / 34.0))); }), Value(34.0), Value(T4_67961)}; call(G.flow_2416, undefined, t156615, uint32_t(3)); })) - 300.0);
(void)({ const Value t156618 = l_67963; ({ const Value t156619[] = {made(SHAPE(1716), {(truthy(double(i32(j_67964) & i32(1.0))) ? Value((num(b_67960) - u_67966)) : add(a2_67959, Value(u_67966))), Value((truthy(double(i32(j_67964) & i32(1.0))) ? (-1.0) : 1.0)), Value(j_67964)})}; invoke(t156618, NM(5), SITE(103427), t156619, uint32_t(1)); }); });
}
} }
} }
return l_67963;
}
// b 83296
Value w11112(const Call& c) { (void)c;   const Value d_67984 = c.fn->held_()[0];  Value z_67988 = c[0]; 
return Value((num(({ Value t156643 = get(d_67984, NM(1027), SITE(103458)); add(t156643, Value(f11110(z_67988, d_67984))); })) - 14.0));
}
// p 85803
Value f11205(Value z_68291, Value h4_68292, Value d_68293, Value K_68287, Value X_68288, Value G14_68289) { if (missing(d_68293)) d_68293 = Value(0.0); 
return listed({({ const Value t157293 = K_68287; ({ const Value t157294[] = {add(X_68288, d_68293), z_68291}; invoke(t157293, NM(260), SITE(103834), t157294, uint32_t(2)); }); }), ({ const Value t157295 = K_68287; ({ const Value t157296[] = {add(G14_68289, h4_68292), z_68291}; invoke(t157295, NM(261), SITE(103835), t157296, uint32_t(2)); }); })});
}
Value w11205(const Call& c) { (void)c; const Value K_68287 = c.fn->held_()[0]; const Value X_68288 = c.fn->held_()[1]; const Value G14_68289 = c.fn->held_()[2]; return Value(f11205(c[0], c[1], c[2], K_68287, X_68288, G14_68289)); }
// either2 87071
Value w11290(const Call& c) { (void)c;     Value K_68798 = c[0]; Value k_68799 = c[1]; 
return ({ const Value t158774 = element(({ Value t158772 = get(K_68798, NM(344), SITE(104704)); element(t158772, get(K_68798, NM(345), SITE(104705))); }), k_68799); truthy(t158774) ? t158774 : element(({ Value t158773 = get(K_68798, NM(344), SITE(104706)); element(t158773, get(K_68798, NM(347), SITE(104707))); }), k_68799); });
}
// luggage 87868
Value w11349(const Call& c) { Globals& G = *now_; (void)c;     Value K_69170 = c[0]; Value q2_69171 = c[1]; Value T4_69172 = c[2]; 
const Value t159746 = listOf(({ const Value t159742[] = {({ Value t159745 = get(K_69170, NM(94), SITE(105314)); add(t159745, Value((90.0 * num(({ const Value t159743 = q2_69171; ({ const Value t159744[] = {Value(1.0)}; invoke(t159743, NM(97), SITE(105315), t159744, uint32_t(1)); }); }))))); }), Value(1.0), Value(11.0)}; call(G.turn2_2577, undefined, t159742, uint32_t(3)); })); Value u_69173 = element(t159746, 0.0); Value dir_69174 = element(t159746, 1.0); Value X_69175 = add(get(q2_69171, NM(81), SITE(105316)), u_69173); Value x_69176 = ({ const Value t159747 = K_69170; ({ const Value t159748[] = {X_69175, get(q2_69171, NM(74), SITE(105317))}; invoke(t159747, NM(260), SITE(105318), t159748, uint32_t(2)); }); }); Value y_69177 = add(({ const Value t159749 = K_69170; ({ const Value t159750[] = {({ const Value t159751 = get(K_69170, NM(90), SITE(105319)); ({ const Value t159752[] = {X_69175}; invoke(t159751, NM(338), SITE(105320), t159752, uint32_t(1)); }); }), get(q2_69171, NM(74), SITE(105321))}; invoke(t159749, NM(261), SITE(105322), t159750, uint32_t(2)); }); }), Value(1.0)); Value P14_69178 = ({ const Value t159753[] = {K_69170, x_69176, y_69177, get(T4_69172, NM(191), SITE(105323)), get(T4_69172, NM(196), SITE(105324)), dir_69174}; call(G.pen4_1916, undefined, t159753, uint32_t(6)); }); Value f3_69179 = get(T4_69172, NM(134), SITE(105325));
(void)({ const double t159754 = 0.9; set(get(K_69170, NM(99), SITE(105326)), NM(135), Value(t159754), SITE(105327)); t159754; });
(void)({ const Value t159755 = T4_69172; ({ const Value t159756[] = {x_69176, y_69177, Value(1.6)}; invoke(t159755, NM(281), SITE(105328), t159756, uint32_t(3)); }); });
{ double e_69180 = 0.0;
for (; (e_69180 < 3.0); (e_69180 = (e_69180 + 1.0))) {
{
double a2_69181 = ((-e_69180) * 1.7);
(void)({ const Value t159758 = P14_69178; ({ const Value t159759[] = {Value((a2_69181 - 0.7)), Value(0.3), Value(1.4), Value(0.16), ({ const Value t159760[] = {listed({Value(110.0), Value(114.0), Value(120.0)})}; call(f3_69179, undefined, t159760, uint32_t(1)); })}; invoke(t159758, NM(204), SITE(105329), t159759, uint32_t(5)); }); });
(void)({ const Value t159761 = P14_69178; ({ const Value t159762[] = {Value((a2_69181 - 0.4)), Value(0.18), Value(0.16), ({ const Value t159763[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_69179, undefined, t159763, uint32_t(1)); }), Value(true)}; invoke(t159761, NM(207), SITE(105330), t159762, uint32_t(5)); }); });
(void)({ const Value t159764 = P14_69178; ({ const Value t159765[] = {Value((a2_69181 + 0.4)), Value(0.18), Value(0.16), ({ const Value t159766[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_69179, undefined, t159766, uint32_t(1)); }), Value(true)}; invoke(t159764, NM(207), SITE(105331), t159765, uint32_t(5)); }); });
(void)({ const Value t159767 = P14_69178; ({ const Value t159768[] = {Value((a2_69181 - 0.6)), Value(0.46), Value(0.7), Value(0.56), ({ const Value t159769[] = {({ Value t159771 = G.HUE_2583; element(t159771, double(i32(num(({ Value t159770 = get(q2_69171, NM(78), SITE(105332)); add(t159770, Value(e_69180)); }))) & i32(3.0))); })}; call(f3_69179, undefined, t159769, uint32_t(1)); })}; invoke(t159767, NM(204), SITE(105333), t159768, uint32_t(5)); }); });
(void)({ const Value t159772 = P14_69178; ({ const Value t159773[] = {Value((a2_69181 + 0.14)), Value(0.46), Value(0.46), Value(0.8), ({ const Value t159774[] = {({ Value t159776 = G.HUE_2583; element(t159776, double(i32(num(add(({ Value t159775 = get(q2_69171, NM(78), SITE(105334)); add(t159775, Value(e_69180)); }), Value(1.0)))) & i32(3.0))); })}; call(f3_69179, undefined, t159774, uint32_t(1)); })}; invoke(t159772, NM(204), SITE(105335), t159773, uint32_t(5)); }); });
}
} }
(void)({ const Value t159777[] = {K_69170, add(X_69175, Value((num(dir_69174) * 1.7))), get(q2_69171, NM(74), SITE(105336)), made(SHAPE(1747), {dir_69174, Value((num(u_69173) * 4.6)), Value(((num(get(q2_69171, NM(78), SITE(105337))) * 7.0) + 3.0))})}; call(G.who_2584, undefined, t159777, uint32_t(4)); });
return undefined;
}
// function 88334
Value w11400(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_69314 = c.fn->held_()[0]; const Value b_69315 = c.fn->held_()[1]; const Value t_69316 = c.fn->held_()[2];  Value i_69317 = c[0]; 
return ({ const Value t159968[] = {element(a2_69314, i_69317), element(b_69315, i_69317), t_69316}; call(G.mix_26, undefined, t159968, uint32_t(3)); });
}
// halo4 88401
Value w11409(const Call& c) { Globals& G = *now_; (void)c;     Value K_69358 = c[0]; Value P14_69359 = c[1]; Value a2_69360 = c[2]; Value b_69361 = c[3]; Value w_69362 = c[4]; Value h4_69363 = c[5]; Value q2_69364 = c[6]; Value al_69365 = c[7]; 
double n3_69366 = (num(({ const Value t160073[] = {K_69358}; call(G.eve3_2639, undefined, t160073, uint32_t(1)); })) * num(al_69365));
if ((n3_69366 < 0.03)) {
return undefined;
}
const Value t160074 = K_69358; needObject(t160074); Value c2_69367 = get(t160074, NM(99), SITE(105470)); double r_69368 = (Jmax(num(w_69362), num(h4_69363)) * num(get(P14_69359, NM(191), SITE(105471))));
if ((r_69368 < 7.0)) {
return undefined;
}
(void)({ const Value t160075 = c2_69367; invoke(t160075, NM(54), SITE(105472), nullptr, uint32_t(0)); });
(void)({ const Value t160076 = c2_69367; ({ const Value t160077[] = {({ const Value t160078 = P14_69359; ({ const Value t160079[] = {add(a2_69360, Value((num(w_69362) / 2.0)))}; invoke(t160078, NM(76), SITE(105473), t160079, uint32_t(1)); }); }), ({ const Value t160080 = P14_69359; ({ const Value t160081[] = {add(b_69361, Value((num(h4_69363) / 2.0)))}; invoke(t160080, NM(198), SITE(105474), t160081, uint32_t(1)); }); })}; invoke(t160076, NM(153), SITE(105475), t160077, uint32_t(2)); }); });
(void)({ const Value t160082 = c2_69367; ({ const Value t160083[] = {Value((less(w_69362, h4_69363, 3) ? 1.0 : Jmax(0.35, ((num(w_69362) / num(h4_69363)) * 1.6)))), Value((less(w_69362, h4_69363, 3) ? Jmax(0.35, ((num(h4_69363) / num(w_69362)) * 1.6)) : 1.0))}; invoke(t160082, NM(128), SITE(105476), t160083, uint32_t(2)); }); });
(void)({ const Value t160084[] = {K_69358, Value((r_69368 * 0.85)), q2_69364, Value(n3_69366)}; call(G.soft6_2643, undefined, t160084, uint32_t(4)); });
(void)({ const Value t160085 = c2_69367; invoke(t160085, NM(61), SITE(105477), nullptr, uint32_t(0)); });
return undefined;
}
// alley 89843
Value w11500(const Call& c) { Globals& G = *now_; (void)c;     Value K_69919 = c[0]; Value P14_69920 = c[1]; Value r_69921 = c[2]; Value i_69922 = c[3]; Value G14_69923 = c[4]; Value X_69924 = c[5]; 
Value u_69925 = ({ const Value t160988[] = {Value(1.0)}; call(r_69921, undefined, t160988, uint32_t(1)); }); double n3_69926 = ((std::fabs(num(i_69922)) * 4.0) + 5.0);
if (less(u_69925, Value(0.06), 0)) {
{
(void)({ const Value t160989[] = {K_69919, P14_69920, r_69921, i_69922, G14_69923, X_69924}; call(G.cornershrineOr_2722, undefined, t160989, uint32_t(6)); });
return undefined;
}
}
if (less(u_69925, Value(0.3), 0)) {
(void)({ const Value t160990[] = {K_69919, P14_69920, Value(0.3), Value((num(G14_69923) - 0.8)), Value(n3_69926), X_69924, Value((2.0 + double(i32((num(({ const Value t160991[] = {Value(2.0)}; call(r_69921, undefined, t160991, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.flats2_2717, undefined, t160990, uint32_t(7)); });
} else {
if (less(u_69925, Value(0.6), 0)) {
(void)({ const Value t160992[] = {K_69919, X_69924, G14_69923, Value(function(w11501, "", 0, {K_69919, P14_69920, G14_69923, Value(n3_69926), X_69924}, 2)), Value(function(w11502, "", 0, {K_69919, P14_69920, G14_69923, Value(n3_69926), X_69924}, 2))}; call(G.pair_2720, undefined, t160992, uint32_t(5)); });
} else {
(void)({ const Value t160993[] = {K_69919, X_69924, G14_69923, Value(function(w11503, "", 0, {K_69919, P14_69920, G14_69923, Value(n3_69926), X_69924}, 2)), Value(function(w11504, "", 0, {K_69919, P14_69920, G14_69923, Value(n3_69926), X_69924}, 2))}; call(G.pair_2720, undefined, t160993, uint32_t(5)); });
}
}
return undefined;
}
// lot2 90677
Value w11525(const Call& c) { Globals& G = *now_; (void)c;     Value K_70035 = c[0]; Value i_70036 = c[1]; Value x02_70037 = c[2]; Value x12_70038 = c[3]; Value z0_70039 = c[4]; Value z1_70040 = c[5]; Value q2_70041 = c[6]; 
const Value t161174 = K_70035; needObject(t161174); Value c2_70042 = get(t161174, NM(99), SITE(105976)); double n3_70043 = 10.0;
(void)({ const Value t161175 = c2_70042; invoke(t161175, NM(132), SITE(105977), nullptr, uint32_t(0)); });
{ double e_70048 = 0.0;
for (; (e_70048 <= n3_70043); (e_70048 = (e_70048 + 1.0))) {
(void)({ const Value t161177 = c2_70042; const Value t161178 = element(t161177, (truthy(e_70048) ? TX(87) : TX(88))); ({ Arr* t161179 = array(1); spread(t161179, f11526(e_70048, z0_70039, i_70036, x02_70037, x12_70038, n3_70043, K_70035)); const Value t161179r = call(t161178, t161177, t161179->a, uint32_t(t161179->n)); keep(t161179); t161179r; }); });
} }
{ double e_70049 = n3_70043;
for (; (e_70049 >= 0.0); (e_70049 = (e_70049 - 1.0))) {
(void)({ const Value t161181 = c2_70042; ({ Arr* t161182 = array(1); spread(t161182, f11526(e_70049, z1_70040, i_70036, x02_70037, x12_70038, n3_70043, K_70035)); const Value t161182r = invoke(t161181, NM(138), SITE(105978), t161182->a, uint32_t(t161182->n)); keep(t161182); t161182r; }); });
} }
(void)({ const Value t161183 = c2_70042; invoke(t161183, NM(137), SITE(105979), nullptr, uint32_t(0)); });
(void)({ const Value t161187 = ({ const Value t161185 = ({ const Value t161184[] = {K_70035}; call(G.near6_1913, undefined, t161184, uint32_t(1)); }); ({ const Value t161186[] = {q2_70041}; call(t161185, undefined, t161186, uint32_t(1)); }); }); set(c2_70042, NM(49), t161187, SITE(105980)); t161187; });
(void)({ const Value t161188 = c2_70042; invoke(t161188, NM(134), SITE(105981), nullptr, uint32_t(0)); });
return undefined;
}
// kiln 91721
Value w11573(const Call& c) { Globals& G = *now_; (void)c;     Value K_70404 = c[0]; Value i_70405 = c[1]; Value T4_70406 = c[2]; 
Value P14_70407 = ({ const Value t162109[] = {K_70404, T4_70406}; call(G.at6_2743, undefined, t162109, uint32_t(2)); }); Value f3_70408 = ({ const Value t162110[] = {K_70404}; call(G.near6_1913, undefined, t162110, uint32_t(1)); }); Value s2_70409 = get(i_70405, NM(72), SITE(106471)); double n3_70410 = 6.0;
(void)({ const Value t162111 = P14_70407; ({ const Value t162112[] = {listed({listed({Value((-15.0)), Value((-1.5))}), listed({Value((-10.0)), Value((-0.4)), Value((-4.0)), Value(1.6)}), listed({Value(6.0), Value(5.4), Value(13.0), Value(5.6)}), listed({Value(18.0), Value(5.6), Value(26.0), Value((-1.5))})}), ({ const Value t162113[] = {listed({Value(88.0), Value(108.0), Value(62.0)})}; call(f3_70408, undefined, t162113, uint32_t(1)); })}; invoke(t162111, NM(456), SITE(106472), t162112, uint32_t(2)); }); });
(void)({ const Value t162114 = P14_70407; ({ const Value t162115[] = {listed({listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-24.0)), Value(3.0)})}), listed({listed({Value((-19.5)), Value(0.0)}), listed({Value((-19.5)), Value(3.0)})}), listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.0)})})}), ({ const Value t162116[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_70408, undefined, t162116, uint32_t(1)); }), Value(1.2)}; invoke(t162114, NM(205), SITE(106473), t162115, uint32_t(3)); }); });
{ double e_70411 = (n3_70410 - 1.0);
for (; (e_70411 >= 0.0); (e_70411 = (e_70411 - 1.0))) {
{
double a2_70412 = ((-9.0) + (e_70411 * 3.6)); double y_70413 = (e_70411 * 1.1);
(void)({ const Value t162118 = P14_70407; ({ const Value t162119[] = {listed({listed({Value((a2_70412 - 2.0)), Value((y_70413 - 1.0))}), listed({Value((a2_70412 - 2.0)), Value((y_70413 + 1.6)), Value((a2_70412 - 1.0)), Value((y_70413 + 2.4))}), listed({Value((a2_70412 + 0.4)), Value((y_70413 + 3.2)), Value((a2_70412 + 1.7)), Value((y_70413 + 2.2))}), listed({Value((a2_70412 + 2.6)), Value((y_70413 + 1.2)), Value((a2_70412 + 2.6)), Value((y_70413 - 1.0))})}), ({ const Value t162120[] = {listed({Value(172.0), Value(120.0), Value(92.0)})}; call(f3_70408, undefined, t162120, uint32_t(1)); })}; invoke(t162118, NM(456), SITE(106474), t162119, uint32_t(2)); }); });
(void)({ const Value t162121 = P14_70407; ({ const Value t162122[] = {listed({listed({Value((a2_70412 - 0.5)), Value((y_70413 - 0.4))}), listed({Value((a2_70412 - 0.5)), Value((y_70413 + 0.8)), Value((a2_70412 + 0.2)), Value((y_70413 + 0.9))}), listed({Value((a2_70412 + 0.9)), Value((y_70413 + 0.8)), Value((a2_70412 + 0.9)), Value((y_70413 - 0.4))})}), ({ const Value t162123 = K_70404; ({ const Value t162124[] = {({ const Value t162125 = K_70404; ({ const Value t162126[] = {({ const Value t162127 = get(K_70404, NM(190), SITE(106475)); ({ const Value t162128[] = {listed({Value(60.0), Value(44.0), Value(38.0)})}; invoke(t162127, NM(229), SITE(106476), t162128, uint32_t(1)); }); }), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((less(({ const Value t162129 = T4_70406; ({ const Value t162130[] = {Value(1.0)}; invoke(t162129, NM(97), SITE(106477), t162130, uint32_t(1)); }); }), Value(0.5), 0) ? 0.75 : 0.1))}; invoke(t162125, NM(189), SITE(106478), t162126, uint32_t(3)); }); })}; invoke(t162123, NM(188), SITE(106479), t162124, uint32_t(1)); }); })}; invoke(t162121, NM(456), SITE(106480), t162122, uint32_t(2)); }); });
}
} }
(void)({ const Value t162131 = P14_70407; ({ const Value t162132[] = {listed({listed({Value((-13.0)), Value(5.4)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(13.0), Value(11.8)}), listed({Value(14.0), Value(10.8)})}), ({ const Value t162133[] = {listed({Value(98.0), Value(94.0), Value(92.0)})}; call(f3_70408, undefined, t162133, uint32_t(1)); })}; invoke(t162131, NM(203), SITE(106481), t162132, uint32_t(2)); }); });
(void)({ const Value t162134 = P14_70407; ({ const Value t162135[] = {listed({listed({listed({Value((-12.0)), Value(0.0)}), listed({Value((-12.0)), Value(5.6)})}), listed({listed({Value((-4.0)), Value(1.0)}), listed({Value((-4.0)), Value(7.0)})}), listed({listed({Value(4.0), Value(3.0)}), listed({Value(4.0), Value(9.0)})}), listed({listed({Value(12.0), Value(5.0)}), listed({Value(12.0), Value(11.0)})})}), ({ const Value t162136[] = {element(G.WOOD2_2732, 0.0)}; call(f3_70408, undefined, t162136, uint32_t(1)); }), Value(1.4)}; invoke(t162134, NM(205), SITE(106482), t162135, uint32_t(3)); }); });
(void)({ const Value t162137 = P14_70407; ({ const Value t162138[] = {Value(13.0), Value(4.0), Value(2.6), Value(13.0), ({ const Value t162139[] = {listed({Value(164.0), Value(104.0), Value(82.0)})}; call(f3_70408, undefined, t162139, uint32_t(1)); })}; invoke(t162137, NM(204), SITE(106483), t162138, uint32_t(5)); }); });
(void)({ const Value t162140[] = {K_70404, P14_70407, Value(14.3), Value(17.0), Value(1.3), Value(12.0), Value(0.8), s2_70409, listed({Value(120.0), Value(116.0), Value(112.0)})}; call(G.steam_2688, undefined, t162140, uint32_t(9)); });
{ double y_70414 = 0.0;
for (; (y_70414 < 3.0); (y_70414 = (y_70414 + 1.0))) {
{
(void)({ const Value t162142 = P14_70407; ({ const Value t162143[] = {Value((-24.0)), Value((0.5 + (y_70414 * 0.9))), Value(9.0), Value(0.1), ({ const Value t162144[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_70408, undefined, t162144, uint32_t(1)); }), Value(false)}; invoke(t162142, NM(204), SITE(106484), t162143, uint32_t(6)); }); });
{ double e_70415 = 0.0;
for (; (e_70415 < 10.0); (e_70415 = (e_70415 + 1.0))) {
(void)({ const Value t162146 = P14_70407; ({ const Value t162147[] = {listed({listed({Value(((-23.7) + (e_70415 * 0.9))), Value((0.6 + (y_70414 * 0.9)))}), listed({Value(((-23.9) + (e_70415 * 0.9))), Value((1.0 + (y_70414 * 0.9))), Value(((-23.5) + (e_70415 * 0.9))), Value((1.15 + (y_70414 * 0.9)))}), listed({Value(((-23.2) + (e_70415 * 0.9))), Value((1.15 + (y_70414 * 0.9)))}), listed({Value(((-22.9) + (e_70415 * 0.9))), Value((1.0 + (y_70414 * 0.9))), Value(((-23.1) + (e_70415 * 0.9))), Value((0.6 + (y_70414 * 0.9)))})}), ({ const Value t162148[] = {({ Value t162151 = listed({listed({Value(120.0), Value(146.0), Value(140.0)}), listed({Value(146.0), Value(96.0), Value(66.0)}), listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(70.0), Value(88.0), Value(120.0)})}); element(t162151, ({ const Value t162149[] = {add(Value(({ double t162150 = (e_70415 * 3.0); (t162150 + y_70414); })), s2_70409), Value(4.0)}; call(G.mod2_2693, undefined, t162149, uint32_t(2)); })); })}; call(f3_70408, undefined, t162148, uint32_t(1)); }), Value(false)}; invoke(t162146, NM(456), SITE(106485), t162147, uint32_t(3)); }); });
} }
}
} }
return undefined;
}
// monkeybath 92161
Value w11612(const Call& c) { Globals& G = *now_; (void)c;     Value K_70717 = c[0]; Value i_70718 = c[1]; Value T4_70719 = c[2]; 
Value P14_70720 = ({ const Value t163138[] = {K_70717, T4_70719}; call(G.at6_2743, undefined, t163138, uint32_t(2)); }); Value f3_70721 = ({ const Value t163139[] = {K_70717}; call(G.near6_1913, undefined, t163139, uint32_t(1)); }); Value s2_70722 = get(i_70718, NM(72), SITE(107005));
{ double e_70723 = 0.0;
for (; (e_70723 < 9.0); (e_70723 = (e_70723 + 1.0))) {
(void)({ const Value t163141 = P14_70720; ({ const Value t163142[] = {({ const Value t163143[] = {add(s2_70722, Value(e_70723)), Value(((-6.0) + (e_70723 * 1.5))), Value((0.3 + (0.3 * Jpow(std::sin((e_70723 * 1.4)), 2.0)))), Value(1.0), Value(0.7), Value(8.0), Value(0.3)}; call(G.blob2_1930, undefined, t163143, uint32_t(7)); }), ({ const Value t163144[] = {(truthy(({ const bool t163145 = less(get(K_70717, NM(300), SITE(107006)), Value(0.4), 1); !t163145 ? Value(t163145) : Value(double(i32(e_70723) & i32(1.0))); })) ? listed({Value(222.0), Value(228.0), Value(234.0)}) : listed({Value(120.0), Value(118.0), Value(112.0)}))}; call(f3_70721, undefined, t163144, uint32_t(1)); })}; invoke(t163141, NM(203), SITE(107007), t163142, uint32_t(2)); }); });
} }
(void)({ const Value t163146 = P14_70720; ({ const Value t163147[] = {listed({listed({Value((-5.0)), Value((-0.1))}), listed({Value((-4.0)), Value(0.4)}), listed({Value(5.0), Value(0.4)}), listed({Value(6.0), Value((-0.1))}), listed({Value(5.0), Value((-0.7))}), listed({Value((-4.0)), Value((-0.7))})}), ({ const Value t163148 = K_70717; ({ const Value t163149[] = {({ const Value t163150 = K_70717; ({ const Value t163151[] = {get(get(K_70717, NM(190), SITE(107008)), NM(238), SITE(107009)), ({ const Value t163152 = get(K_70717, NM(190), SITE(107010)); ({ const Value t163153[] = {listed({Value(130.0), Value(160.0), Value(158.0)})}; invoke(t163152, NM(229), SITE(107011), t163153, uint32_t(1)); }); }), Value(0.5)}; invoke(t163150, NM(189), SITE(107012), t163151, uint32_t(3)); }); })}; invoke(t163148, NM(188), SITE(107013), t163149, uint32_t(1)); }); }), Value(false)}; invoke(t163146, NM(203), SITE(107014), t163147, uint32_t(3)); }); });
{ double e_70724 = 0.0;
for (; (e_70724 < 6.0); (e_70724 = (e_70724 + 1.0))) {
{
double a2_70725 = ((-4.0) + (e_70724 * 1.7));
if ((Jmod(e_70724, 3.0) < 2.0)) {
{
(void)({ const Value t163155 = P14_70720; ({ const Value t163156[] = {Value(a2_70725), Value(0.5), Value(0.26), ({ const Value t163157[] = {listed({Value(134.0), Value(116.0), Value(98.0)})}; call(f3_70721, undefined, t163157, uint32_t(1)); })}; invoke(t163155, NM(207), SITE(107015), t163156, uint32_t(4)); }); });
(void)({ const Value t163158 = P14_70720; ({ const Value t163159[] = {Value((a2_70725 + 0.06)), Value(0.5), Value(0.15), ({ const Value t163160[] = {listed({Value(206.0), Value(120.0), Value(104.0)})}; call(f3_70721, undefined, t163160, uint32_t(1)); }), Value(false)}; invoke(t163158, NM(207), SITE(107016), t163159, uint32_t(5)); }); });
}
} else {
(void)({ const Value t163161 = K_70717; ({ const Value t163162[] = {TX(563), add(get(i_70718, NM(81), SITE(107017)), Value(a2_70725)), get(i_70718, NM(74), SITE(107018)), made(SHAPE(1768), {Value((truthy(double(i32(e_70724) & i32(1.0))) ? 1.0 : (-1.0))), TX(7842), TX(7843)})}; invoke(t163161, NM(914), SITE(107019), t163162, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t163163[] = {K_70717, P14_70720, Value((-5.2)), Value(6.2), Value((-0.62)), s2_70722, Value(9.0)}; call(G.rim_2766, undefined, t163163, uint32_t(7)); });
{ double e_70726 = 0.0;
for (; (e_70726 < 3.0); (e_70726 = (e_70726 + 1.0))) {
(void)({ const Value t163165[] = {K_70717, P14_70720, Value(((-3.0) + (e_70726 * 3.4))), Value(0.3), Value(1.5), Value(6.0), Value(0.9), add(s2_70722, Value(e_70726))}; call(G.steam_2688, undefined, t163165, uint32_t(8)); });
} }
(void)({ const Value t163166[] = {K_70717, P14_70720, listed({listed({Value((-9.0)), Value(9.0), TX(2150)}), listed({Value(9.0), Value(13.0), TX(2187)}), listed({Value(12.0), Value(11.0), TX(2187)})}), s2_70722}; call(G.trees_2748, undefined, t163166, uint32_t(4)); });
return undefined;
}
// frogs 92852
Value w11680(const Call& c) { Globals& G = *now_; (void)c;     Value K_71139 = c[0]; Value q2_71140 = c[1]; Value T4_71141 = c[2]; 
const Value t164286 = K_71139; needObject(t164286); Value c2_71142 = get(t164286, NM(99), SITE(107615)); Value L2_71143 = get(t164286, NM(190), SITE(107616));
{ double e_71144 = 0.0;
for (; (e_71144 < 5.0); (e_71144 = (e_71144 + 1.0))) {
{
Value u_71145 = ({ Value t164288 = get(K_71139, NM(94), SITE(107617)); double t164289 = e_71144; f45(t164288, 0.35, t164289, Value(5.0), get(q2_71140, NM(78), SITE(107618))); }); Value m3_71146 = get(T4_71141, NM(191), SITE(107619)); const Value t164294 = listOf(({ const Value t164290 = T4_71141; ({ const Value t164291[] = {({ Value t164293 = get(q2_71140, NM(81), SITE(107620)); add(t164293, Value(((num(({ const Value t164292[] = {get(q2_71140, NM(78), SITE(107621)), Value(e_71144)}; call(G.hash_29, undefined, t164292, uint32_t(2)); })) - 0.5) * 14.0))); })}; invoke(t164290, NM(6), SITE(107622), t164291, uint32_t(1)); }); })); Value x_71147 = element(t164294, 0.0); Value y_71148 = element(t164294, 1.0);
(void)({ const Value t164299 = ({ const Value t164295 = K_71139; ({ const Value t164296[] = {({ const Value t164297 = K_71139; ({ const Value t164298[] = {get(L2_71143, NM(238), SITE(107623)), G.WHITE23_2619, Value(0.3)}; invoke(t164297, NM(189), SITE(107624), t164298, uint32_t(3)); }); }), Value((0.35 * (1.0 - num(u_71145))))}; invoke(t164295, NM(188), SITE(107625), t164296, uint32_t(2)); }); }); set(c2_71142, NM(131), t164299, SITE(107626)); t164299; });
(void)({ const double t164300 = 0.8; set(c2_71142, NM(135), Value(t164300), SITE(107627)); t164300; });
(void)({ const Value t164301 = c2_71142; invoke(t164301, NM(132), SITE(107628), nullptr, uint32_t(0)); });
(void)({ const Value t164302 = c2_71142; ({ const Value t164303[] = {x_71147, y_71148, Value(((0.1 + (0.6 * num(u_71145))) * num(m3_71146))), Value(((0.02 + (0.09 * num(u_71145))) * num(m3_71146))), Value(0.0), Value(0.0), Value(G.TAU50_2618)}; invoke(t164302, NM(133), SITE(107629), t164303, uint32_t(7)); }); });
(void)({ const Value t164304 = c2_71142; invoke(t164304, NM(136), SITE(107630), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// dango 93120
Value w11710(const Call& c) { Globals& G = *now_; (void)c;     Value K_71350 = c[0]; Value q2_71351 = c[1]; Value T4_71352 = c[2]; 
Value P14_71353 = ({ const Value t164922[] = {K_71350, T4_71352}; call(G.at7_2782, undefined, t164922, uint32_t(2)); }); Value f3_71354 = ({ const Value t164923[] = {K_71350}; call(G.near6_1913, undefined, t164923, uint32_t(1)); });
(void)({ const Value t164924 = T4_71352; ({ const Value t164925[] = {get(T4_71352, NM(0), SITE(107989)), get(T4_71352, NM(33), SITE(107990)), Value(1.8)}; invoke(t164924, NM(281), SITE(107991), t164925, uint32_t(3)); }); });
(void)({ const Value t164926[] = {K_71350, P14_71353, Value(2.8), ({ Value t164928 = listed({TX(7845), TX(7900), TX(7901), TX(2136)}); element(t164928, ({ const Value t164927[] = {get(q2_71351, NM(78), SITE(107992)), Value(4.0)}; call(G.mod2_2693, undefined, t164927, uint32_t(2)); })); }), listed({Value(90.0), Value(130.0), Value(70.0)}), listed({listed({Value(240.0), Value(150.0), Value(170.0)}), listed({Value(240.0), Value(240.0), Value(230.0)}), listed({Value(130.0), Value(160.0), Value(90.0)})}), get(q2_71351, NM(78), SITE(107993))}; call(G.stand3_2789, undefined, t164926, uint32_t(7)); });
(void)({ const Value t164929 = P14_71353; ({ const Value t164930[] = {Value(1.8), Value(0.0), Value(1.9), Value(0.42), ({ const Value t164931[] = {listed({Value(176.0), Value(40.0), Value(44.0)})}; call(f3_71354, undefined, t164931, uint32_t(1)); })}; invoke(t164929, NM(204), SITE(107994), t164930, uint32_t(5)); }); });
(void)({ double t164932 = (num(get(q2_71351, NM(81), SITE(107995))) - 0.5); Value t164933 = add(get(q2_71351, NM(74), SITE(107996)), Value(0.3)); Value t164934 = get(q2_71351, NM(78), SITE(107997)); f3476(K_71350, Value(t164932), t164933, t164934, made(SHAPE(1773), {listed({Value(70.0), Value(92.0), Value(140.0)}), listed({Value(236.0), Value(232.0), Value(220.0)})})); });
(void)({ const Value t164935 = K_71350; ({ const Value t164936[] = {add(get(q2_71351, NM(81), SITE(107998)), Value(2.3)), Value((num(get(q2_71351, NM(74), SITE(107999))) - 0.1)), ({ Obj* t164937 = object(3); copyInto(t164937, ({ const Value t164938 = K_71350; ({ const Value t164939[] = {add(get(q2_71351, NM(78), SITE(108000)), Value(2.0))}; invoke(t164938, NM(323), SITE(108001), t164939, uint32_t(1)); }); })); t164937->put(NM(84), TX(847)); t164937->put(NM(85), Value(1.0)); Value{t164937}; })}; invoke(t164935, NM(96), SITE(108002), t164936, uint32_t(3)); }); });
Value c2_71355 = listed({listed({Value(196.0), Value(40.0), Value(44.0)})});
(void)({ const Value t164940 = P14_71353; ({ const Value t164941[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(2.5)})})}), ({ const Value t164942[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_71354, undefined, t164942, uint32_t(1)); }), Value(1.3)}; invoke(t164940, NM(205), SITE(108003), t164941, uint32_t(3)); }); });
(void)({ const Value t164943 = P14_71353; ({ const Value t164944[] = {listed({listed({Value(2.0), Value(2.2)}), listed({Value(3.4), Value(2.75)}), listed({Value(4.8), Value(2.2)})}), ({ const Value t164945[] = {element(c2_71355, 0.0)}; call(f3_71354, undefined, t164945, uint32_t(1)); })}; invoke(t164943, NM(203), SITE(108004), t164944, uint32_t(2)); }); });
return undefined;
}
// photographers 93445
Value w11748(const Call& c) { Globals& G = *now_; (void)c;     Value K_71590 = c[0]; Value q2_71591 = c[1]; Value T4_71592 = c[2]; 
double n3_71593 = (1.0 + double(i32((num(({ const Value t165606 = T4_71592; ({ const Value t165607[] = {Value(1.0)}; invoke(t165606, NM(97), SITE(108379), t165607, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value P14_71594 = ({ const Value t165608[] = {K_71590, T4_71592}; call(G.at7_2782, undefined, t165608, uint32_t(2)); }); Value f3_71595 = ({ const Value t165609[] = {K_71590}; call(G.near6_1913, undefined, t165609, uint32_t(1)); });
{ double j_71596 = 0.0;
for (; (j_71596 < n3_71593); (j_71596 = (j_71596 + 1.0))) {
{
double a2_71597 = (j_71596 * 1.7);
(void)({ const Value t165611 = P14_71594; ({ const Value t165612[] = {listed({listed({listed({Value((a2_71597 + 0.4)), Value(0.0)}), listed({Value((a2_71597 + 0.6)), Value(1.3)})}), listed({listed({Value((a2_71597 + 0.8)), Value(0.0)}), listed({Value((a2_71597 + 0.6)), Value(1.3)})}), listed({listed({Value((a2_71597 + 0.6)), Value(0.0)}), listed({Value((a2_71597 + 0.6)), Value(1.3)})})}), ({ const Value t165613[] = {listed({Value(50.0), Value(52.0), Value(56.0)})}; call(f3_71595, undefined, t165613, uint32_t(1)); }), Value(1.0)}; invoke(t165611, NM(205), SITE(108380), t165612, uint32_t(3)); }); });
(void)({ const Value t165614 = P14_71594; ({ const Value t165615[] = {Value((a2_71597 + 0.45)), Value(1.3), Value(0.3), Value(0.2), ({ const Value t165616[] = {listed({Value(36.0), Value(38.0), Value(42.0)})}; call(f3_71595, undefined, t165616, uint32_t(1)); })}; invoke(t165614, NM(204), SITE(108381), t165615, uint32_t(5)); }); });
(void)({ const Value t165617 = P14_71594; ({ const Value t165618[] = {Value((a2_71597 + 0.7)), Value(1.34), Value(0.24), Value(0.12), ({ const Value t165619[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(f3_71595, undefined, t165619, uint32_t(1)); })}; invoke(t165617, NM(204), SITE(108382), t165618, uint32_t(5)); }); });
(void)({ const Value t165620 = K_71590; ({ const Value t165621[] = {add(get(q2_71591, NM(81), SITE(108383)), Value(a2_71597)), get(q2_71591, NM(74), SITE(108384)), ({ Obj* t165622 = object(6); copyInto(t165622, ({ const Value t165623 = K_71590; ({ const Value t165624[] = {({ Value t165625 = get(q2_71591, NM(78), SITE(108385)); add(t165625, Value(j_71596)); })}; invoke(t165623, NM(323), SITE(108386), t165624, uint32_t(1)); }); })); t165622->put(NM(84), TX(638)); t165622->put(NM(85), Value(1.0)); t165622->put(NM(10), TX(60)); t165622->put(NM(115), Value(1.0)); t165622->put(NM(116), TX(7928)); Value{t165622}; })}; invoke(t165620, NM(96), SITE(108387), t165621, uint32_t(3)); }); });
}
} }
return undefined;
}
// bay2 93984
Value w11801(const Call& c) { Globals& G = *now_; (void)c;     Value X_71828 = c[0]; Value z_71829 = c[1]; Value base9_71830 = c[2]; Value k_71831 = c[3]; Value sd_71832 = c[4]; 
return Value((less(z_71829, Value(72.0), 0) ? (num(base9_71830) - 1.2) : (less(z_71829, Value(800.0), 0) ? (-8.0) : (less(z_71829, Value(9000.0), 0) ? 3.0 : (3.0 + (300.0 * num(({ const Value t166123[] = {sd_71832, add(k_71831, Value(100.0)), X_71828, Value((num(z_71829) * 0.3))}; call(G.ribs2_2832, undefined, t166123, uint32_t(4)); }))))))));
}
// free 95152
Value w11871(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_72035 = c.fn->held_()[0];   
return ({ const Value t166579 = get(self, NM(278), SITE(108980)); ({ const Value t166580[] = {t_72035}; invoke(t166579, NM(896), SITE(108981), t166580, uint32_t(1)); }); });
}
// near 95553
Value w11895(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_72169 = c[0]; Value b_72170 = c[1]; 
Value out7_72171 = Value(array());
for (Walk t166728(({ const Value t166729 = get(get(self, NM(99), SITE(109120)), NM(32), SITE(109121)); ({ const Value t166730[] = {Value((num(a2_72169) - G.REACH4_2901)), add(b_72170, Value(G.REACH4_2901)), TX(159)}; invoke(t166729, NM(83), SITE(109122), t166730, uint32_t(3)); }); })); t166728.next();) { Value i_72172 = t166728.now();
{
if (!truthy(({ const Value t166731[] = {i_72172}; call(G.isTrain_224, undefined, t166731, uint32_t(1)); }))) {
continue;
}
Value g_72173 = ({ const Value t166732 = get(get(self, NM(99), SITE(109123)), NM(2882), SITE(109124)); ({ const Value t166733[] = {i_72172, Value(4.6)}; invoke(t166732, NM(1459), SITE(109125), t166733, uint32_t(2)); }); });
if (((!truthy(({ const Value t166734[] = {g_72173}; call(G.isTrain_224, undefined, t166734, uint32_t(1)); })) || less(a2_72169, add(({ Value t166736 = get(g_72173, NM(81), SITE(109126)); add(t166736, get(({ Value t166735 = G.LINES_2899; element(t166735, get(g_72173, NM(140), SITE(109127))); }), NM(314), SITE(109128))); }), Value(80.0)), 1)) || less(b_72170, Value((({ Value t166738 = get(g_72173, NM(81), SITE(109129)); (num(t166738) - num(get(({ Value t166737 = G.LINES_2899; element(t166737, get(g_72173, NM(140), SITE(109130))); }), NM(314), SITE(109131)))); }) - 80.0)), 0))) {
continue;
}
(void)({ const Value t166739 = out7_72171; ({ const Value t166740[] = {({ const Value t166741 = self; ({ const Value t166742[] = {g_72173}; invoke(t166741, NM(195), SITE(109132), t166742, uint32_t(1)); }); })}; invoke(t166739, NM(5), SITE(109133), t166740, uint32_t(1)); }); });
}
}
return out7_72171;
}
// lamp8 95760
Value w11936(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value dim6_72386 = c.fn->held_()[0]; const Value m3_72380 = c.fn->held_()[1]; const Value U2_72378 = c.fn->held_()[2]; const Value V3_72379 = c.fn->held_()[3];  Value u_72433 = c[0]; Value y_72434 = c[1]; 
if (less(dim6_72386, Value(0.05), 1)) {
(void)({ const Value t167113 = get(self, NM(218), SITE(109374)); ({ const Value t167114[] = {listed({f11929(u_72433, y_72434, 0.0, m3_72380, U2_72378, V3_72379), (less(u_72433, Value(0.0), 1) ? listed({Value(1.0), Value(0.94), Value(0.8)}) : listed({Value(1.0), Value(0.16), Value(0.1)})), Value((less(u_72433, Value(0.0), 1) ? 0.9 : 0.5))})}; invoke(t167113, NM(5), SITE(109375), t167114, uint32_t(1)); }); });
}
return undefined;
}
// function 96357
Value w11977(const Call& c) { (void)c;   const Value c2_72613 = c.fn->held_()[0];  Value q2_72619 = c[0]; Value i_72620 = c[1]; 
return (truthy(i_72620) ? ({ const Value t167390 = c2_72613; ({ Arr* t167391 = array(1); spread(t167391, q2_72619); const Value t167391r = invoke(t167390, NM(138), SITE(109573), t167391->a, uint32_t(t167391->n)); keep(t167391); t167391r; }); }) : ({ const Value t167392 = c2_72613; ({ Arr* t167393 = array(1); spread(t167393, q2_72619); const Value t167393r = invoke(t167392, NM(139), SITE(109574), t167393->a, uint32_t(t167393->n)); keep(t167393); t167393r; }); }));
}
// function 96594
Value w12011(const Call& c) { (void)c;   const Value s2_72801 = c.fn->held_()[0];  Value h4_72804 = c[0]; 
return Value((less(s2_72801, add(get(h4_72804, NM(100), SITE(109830)), Value(3.0)), 1) && less(s2_72801, Value((num(get(h4_72804, NM(169), SITE(109831))) - 1.0)), 0)));
}
// function 97159
Value w12177(const Call& c) { (void)c;   const Value o_73604 = c.fn->held_()[0];  Value f3_73610 = c[0]; 
return Value((num(({ const Value t168857[] = {f3_73610}; call(o_73604, undefined, t168857, uint32_t(1)); })) - 0.9));
}
// inside6 97699
Value w12276(const Call& c) { (void)c;     Value p_74123 = c[0]; Value x_74124 = c[1]; Value y_74125 = c[2]; 
bool q2_74126 = false;
{ double i_74127 = 0.0; double j_74128 = (num(lengthOf(p_74123, SITE(111146))) - 1.0);
for (; ({ double t169552 = i_74127; less(Value(t169552), lengthOf(p_74123, SITE(111147)), 0); }); (void)(j_74128 = ({ const double t169550 = i_74127; i_74127 = (t169550 + 1.0); t169550; }))) {
if ((({ bool t169553 = less(element(element(p_74123, i_74127), 1.0), y_74125, 1); !(t169553 == less(element(element(p_74123, j_74128), 1.0), y_74125, 1)); }) && less(x_74124, ({ double t169558 = ({ double t169557 = ({ double t169555 = ({ Value t169554 = element(element(p_74123, j_74128), 0.0); (num(t169554) - num(element(element(p_74123, i_74127), 0.0))); }); (t169555 * (num(y_74125) - num(element(element(p_74123, i_74127), 1.0)))); }); (t169557 / ({ Value t169556 = element(element(p_74123, j_74128), 1.0); (num(t169556) - num(element(element(p_74123, i_74127), 1.0))); })); }); add(Value(t169558), element(element(p_74123, i_74127), 0.0)); }), 0))) {
(void)(q2_74126 = !q2_74126);
}
} }
return Value(q2_74126);
}
// dark3 98183
Value w12301(const Call& c) { (void)c;     Value c2_74217 = c[0]; Value k_74218 = c[1]; 
return ({ const Value t169748 = c2_74217; ({ const Value t169749[] = {Value(function(w12302, "", 1, {k_74218}, 2))}; invoke(t169748, NM(41), SITE(111288), t169749, uint32_t(1)); }); });
}
// feet 98874
Value w12323(const Call& c) { Globals& G = *now_; (void)c;      
return G.feet_5863;
}
// clear 99401
Value w12354(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t169918 = get(self, NM(616), SITE(111420)); ({ const Value t169919[] = {Value(0.0)}; invoke(t169918, NM(134), SITE(111421), t169919, uint32_t(1)); }); });
(void)({ const Value t169920 = get(self, NM(956), SITE(111422)); ({ const Value t169921[] = {Value(0.0)}; invoke(t169920, NM(134), SITE(111423), t169921, uint32_t(1)); }); });
(void)({ const Value t169922 = get(self, NM(766), SITE(111424)); ({ const Value t169923[] = {Value(0.0)}; invoke(t169922, NM(134), SITE(111425), t169923, uint32_t(1)); }); });
(void)({ const double t169926 = ({ const double t169925 = ({ const double t169924 = 0.0; set(self, NM(2922), Value(t169924), SITE(111426)); t169924; }); set(self, NM(2923), Value(t169925), SITE(111427)); t169925; }); set(self, NM(2924), Value(t169926), SITE(111428)); t169926; });
(void)({ const Value t169927 = get(self, NM(2532), SITE(111429)); ({ const Value t169928[] = {Value(0.0)}; invoke(t169927, NM(134), SITE(111430), t169928, uint32_t(1)); }); });
return undefined;
}
// drop 100071
Value w12378(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t170362(listed({get(self, NM(173), SITE(111660)), get(self, NM(263), SITE(111661)), get(self, NM(583), SITE(111662))})); t170362.next();) { Value m3_74461 = t170362.now();
{
for (Walk t170363(({ const Value t170364 = m3_74461; invoke(t170364, NM(1114), SITE(111663), nullptr, uint32_t(0)); })); t170363.next();) { Value q2_74462 = t170363.now();
(void)({ const Value t170365 = self; ({ const Value t170366[] = {q2_74462}; invoke(t170365, NM(445), SITE(111664), t170366, uint32_t(1)); }); });
}
(void)({ const Value t170367 = m3_74461; invoke(t170367, NM(149), SITE(111665), nullptr, uint32_t(0)); });
}
}
for (Walk t170368(({ const Value t170369 = get(self, NM(429), SITE(111666)); invoke(t170369, NM(1114), SITE(111667), nullptr, uint32_t(0)); })); t170368.next();) { Value q2_74463 = t170368.now();
{
(void)({ Value t170371; t170371 = ({ const Value t170372 = get(q2_74463, NM(1653), SITE(111668)); if (t170372.none()) goto L170370; invoke(t170372, NM(445), SITE(111669), nullptr, uint32_t(0)); }); L170370: t170371; });
(void)({ const Value t170373 = get(self, NM(278), SITE(111670)); ({ const Value t170374[] = {get(q2_74463, NM(417), SITE(111671))}; invoke(t170373, NM(445), SITE(111672), t170374, uint32_t(1)); }); });
(void)({ const Value t170375 = get(self, NM(278), SITE(111673)); ({ const Value t170376[] = {get(q2_74463, NM(191), SITE(111674))}; invoke(t170375, NM(445), SITE(111675), t170376, uint32_t(1)); }); });
}
}
(void)({ const Value t170377 = get(self, NM(429), SITE(111676)); invoke(t170377, NM(149), SITE(111677), nullptr, uint32_t(0)); });
return undefined;
}
// one7 100215
Value f12401(Value R3_74581, Value m3_74582, Value side7_74572, Value w_74573, Value X_74569, Value z_74570, Value h4_74571, Box* k_74579) { Globals& G = *now_; 
Value F6_74583 = get(R3_74581, NM(625), SITE(111843));
if ((!truthy(F6_74583) || less(m3_74582, Value(0.01), 0))) {
return undefined;
}
double S37_74584 = ((num(side7_74572) * 40.0) + 760.0); Value g_74585 = ({ const Value t170569[] = {get(w_74573, NM(72), SITE(111844)), Value((S37_74584 + 10.0)), Value(({ double t170570 = (num(X_74569) / (90.0 + (num(z_74570) * 0.22))); (t170570 + (num(z_74570) / 700.0)); }))}; call(G.noise_30, undefined, t170569, uint32_t(3)); }); double lo_74586 = ({ Value t170577 = ({ Value t170573 = element(F6_74583, 0.0); add(t170573, Value((46.0 * num(({ const Value t170571[] = {get(w_74573, NM(72), SITE(111845)), Value((S37_74584 + 14.0)), Value(({ double t170572 = (num(X_74569) / 90.0); (t170572 + (num(z_74570) / 160.0)); }))}; call(G.noise_30, undefined, t170571, uint32_t(3)); }))))); }); Jmax(num(t170577), num(({ Value t170576 = add(({ const Value t170574 = w_74573; ({ const Value t170575[] = {X_74569}; invoke(t170574, NM(338), SITE(111846), t170575, uint32_t(1)); }); }), Value(10.0)); add(t170576, Value((50.0 * num(g_74585)))); }))); }); Value hi_74587 = ({ Value t170579 = element(F6_74583, 1.0); add(t170579, Value((110.0 * num(({ const Value t170578[] = {get(w_74573, NM(72), SITE(111847)), Value(S37_74584), Value((num(X_74569) / 220.0))}; call(G.noise_30, undefined, t170578, uint32_t(3)); }))))); });
(void)(k_74579->v = ({ Value t170585 = k_74579->v; add(t170585, Value(({ double t170584 = ({ double t170582 = (num(m3_74582) * num(({ const Value t170580[] = {h4_74571, Value(lo_74586), Value((lo_74586 + 9.0))}; call(G.ease_28, undefined, t170580, uint32_t(3)); }))); (t170582 * (1.0 - num(({ const Value t170581[] = {h4_74571, Value((num(hi_74587) - 30.0)), add(hi_74587, Value(10.0))}; call(G.ease_28, undefined, t170581, uint32_t(3)); })))); }); (t170584 * (1.0 - num(({ const Value t170583[] = {g_74585, Value(0.1), Value(0.4)}; call(G.ease_28, undefined, t170583, uint32_t(3)); })))); }))); }));
return undefined;
}
// at11 101123
Value f12564(Value o3_75567, Value y_75568, Value p_75560, Value out7_75522) { Globals& G = *now_; 
return listed({({ Value t172506 = get(p_75560, NM(0), SITE(113799)); add(t172506, Value(({ Value t172505 = get(p_75560, NM(99), SITE(113800)); (num(t172505) * num((o3_75567 = ({ const Value t172504[] = {p_75560, o3_75567}; call(G.bow2_2864, undefined, t172504, uint32_t(2)); })))); }))); }), add(Value(({ Value t172507 = get(p_75560, NM(176), SITE(113801)); (num(t172507) - num(get(out7_75522, NM(33), SITE(113802)))); })), y_75568), ({ Value t172509 = get(p_75560, NM(74), SITE(113803)); add(t172509, Value(({ Value t172508 = get(p_75560, NM(86), SITE(113804)); (num(t172508) * num(o3_75567)); }))); })});
}
// function 101163
Value w12571(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_75602 = c[0]; 
return ({ const Value t172554 = self; ({ const Value t172555[] = {k_75602}; invoke(t172554, NM(2960), SITE(113831), t172555, uint32_t(1)); }); });
}
// function 101166
Value w12573(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_75604 = c[0]; 
return ({ const Value t172558 = self; ({ const Value t172559[] = {k_75604, Value(G.DEEP3_3103), Value(40.0), G.WIDED_3111, Value(false)}; invoke(t172558, NM(2959), SITE(113833), t172559, uint32_t(5)); }); });
}
// g 101659
Value w12623(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_75831 = c[0]; Value y02_75832 = c[1]; Value y12_75833 = c[2]; Value stops2_75834 = c[3]; 
(void)({ const Value t173260 = self; ({ const Value t173261[] = {element(({ const Value t173262[] = {d_75831}; call(G.path3_3142, undefined, t173262, uint32_t(1)); }), 0.0), ({ const Value t173263 = get(self, NM(99), SITE(114573)); ({ const Value t173264[] = {Value(0.0), y02_75832, Value(0.0), y12_75833}; invoke(t173263, NM(225), SITE(114574), t173264, uint32_t(4)); }); }), stops2_75834}; invoke(t173260, NM(2995), SITE(114575), t173261, uint32_t(3)); }); });
return undefined;
}
// nose 103714
Value w12735(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76192 = c[0]; 
(void)({ const Value t174325 = P14_76192; ({ const Value t174326[] = {({ const Value t174327[] = {Value((-114.0)), Value(50.0), Value(114.0), Value(216.0)}; call(G.bx_3162, undefined, t174327, uint32_t(4)); }), TX(1408), Value(0.28)}; invoke(t174325, NM(154), SITE(114921), t174326, uint32_t(3)); }); });
Value c2_76193 = ({ const Value t174328[] = {listed({Value((-86.0)), Value(40.0), Value(5.0)}), listed({Value(86.0), Value(40.0), Value(5.0)}), listed({Value(99.0), Value(62.0), Value(14.0)}), listed({Value(98.0), Value(136.0), Value(10.0)}), listed({Value(86.0), Value(216.0), Value(10.0)}), listed({Value((-86.0)), Value(216.0), Value(10.0)}), listed({Value((-98.0)), Value(136.0), Value(10.0)}), listed({Value((-99.0)), Value(62.0), Value(14.0)})}; call(G.pp_3161, undefined, t174328, uint32_t(8)); });
(void)({ const Value t174329 = P14_76192; ({ const Value t174330[] = {c2_76193, TX(1430)}; invoke(t174329, NM(154), SITE(114922), t174330, uint32_t(2)); }); });
(void)({ const Value t174331 = P14_76192; ({ const Value t174332[] = {c2_76193, Value(40.0), Value(216.0), listed({listed({Value(0.0), G.SH_3170, Value(0.5)}), listed({Value(0.3), G.SH_3170, Value(0.0)})})}; invoke(t174331, NM(192), SITE(114923), t174332, uint32_t(4)); }); });
(void)({ const Value t174333 = P14_76192; ({ const Value t174334[] = {c2_76193, Value(0.6), TX(2299), Value(0.6)}; invoke(t174333, NM(156), SITE(114924), t174334, uint32_t(4)); }); });
Value a2_76194 = ({ const Value t174335[] = {Value(204.0), Value(113.0), Value(288.0), Value(108.0), Value(14.0), Value((-2.0)), Value(2.0)}; call(G.pan_3164, undefined, t174335, uint32_t(7)); });
(void)({ const Value t174336 = P14_76192; ({ const Value t174337[] = {a2_76194, Value(204.0), Value(290.0), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.14), TX(1430)}), listed({Value(0.6), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t174336, NM(192), SITE(114925), t174337, uint32_t(4)); }); });
(void)({ const Value t174338 = P14_76192; ({ const Value t174339[] = {({ const Value t174340[] = {Value(196.0), Value(104.0), Value(206.0), Value(112.0), Value(4.0), Value(0.0), Value((-2.0))}; call(G.pan_3164, undefined, t174340, uint32_t(7)); }), Value(196.0), Value(206.0), listed({listed({Value(0.0), TX(1408), Value(0.75)}), listed({Value(1.0), TX(1408), Value(0.25)})})}; invoke(t174338, NM(192), SITE(114926), t174339, uint32_t(4)); }); });
(void)({ const Value t174341 = P14_76192; ({ const Value t174342[] = {a2_76194, Value(0.5), TX(2299), Value(0.5)}; invoke(t174341, NM(156), SITE(114927), t174342, uint32_t(4)); }); });
(void)({ const Value t174343[] = {P14_76192, ({ const Value t174344[] = {Value((-44.0)), Value(236.0), Value(44.0), Value(262.0), Value(7.0)}; call(G.bx_3162, undefined, t174344, uint32_t(5)); }), Value(236.0), Value(262.0), Value(2.4)}; call(G.one5_3205, undefined, t174343, uint32_t(5)); });
(void)({ Value t174345 = listed({Value(136.0), Value(85.0), Value(196.0), Value(78.0), Value(8.0), Value((-1.4)), Value(1.0)}); f4056(P14_76192, t174345, TX(35), made(SHAPE(1863), {Value(170.0), Value(42.0), Value(0.95)})); });
(void)({ const Value t174346 = P14_76192; ({ const Value t174347[] = {({ const Value t174348[] = {Value(100.0), Value(62.0), Value(133.0), Value(80.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_3164, undefined, t174348, uint32_t(7)); }), Value(100.0), Value(133.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(0.5), TX(1339), Value(0.4)}), listed({Value(1.0), TX(1339), Value(0.1)})})}; invoke(t174346, NM(192), SITE(114928), t174347, uint32_t(4)); }); });
(void)({ const Value t174349[] = {P14_76192, Value(90.0)}; call(G.vanface_3215, undefined, t174349, uint32_t(2)); });
(void)({ const Value t174350[] = {P14_76192, ({ const Value t174351[] = {Value(76.0), Value(48.0), Value(96.0), Value(53.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_3164, undefined, t174351, uint32_t(7)); }), Value(76.0), Value(96.0)}; call(G.hole2_3187, undefined, t174350, uint32_t(4)); });
(void)({ const Value t174352[] = {P14_76192, Value(77.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(2318), Value(0.8), Value(1.6)}; call(G.slats_3186, undefined, t174352, uint32_t(9)); });
(void)({ const Value t174353[] = {P14_76192, Value(38.0), Value(70.0), TX(2304), Value(97.0), Value(88.0), Value(1.0)}; call(G.bump2_5881, undefined, t174353, uint32_t(7)); });
(void)({ const Value t174354[] = {P14_76192, Value(56.0), TX(1685)}; call(G.plate3_5882, undefined, t174354, uint32_t(3)); });
(void)({ const Value t174355 = P14_76192; ({ const Value t174356[] = {({ const Value t174357[] = {Value(100.0), Value(280.0), Value(106.0), Value(284.0), Value(1.0)}; call(G.bx_3162, undefined, t174357, uint32_t(5)); }), TX(1410)}; invoke(t174355, NM(169), SITE(114929), t174356, uint32_t(2)); }); });
return undefined;
}
// nose 103806
Value w12741(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76207 = c[0]; 
(void)({ const Value t174440 = P14_76207; ({ const Value t174441[] = {({ const Value t174442[] = {Value(240.0), Value(82.0), Value(276.0), Value(72.0), Value(14.0), Value(0.0), Value(3.0)}; call(G.pan_3164, undefined, t174442, uint32_t(7)); }), Value(240.0), Value(280.0), listed({listed({Value(0.0), TX(1400), Value(0.4)}), listed({Value(0.3), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t174440, NM(192), SITE(114950), t174441, uint32_t(4)); }); });
(void)({ const Value t174443 = P14_76207; ({ const Value t174444[] = {({ const Value t174445[] = {Value(102.0), Value(66.0), Value(150.0), Value(86.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_3164, undefined, t174445, uint32_t(7)); }), Value(102.0), Value(150.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(0.5), TX(1339), Value(0.45)}), listed({Value(1.0), TX(1339), Value(0.1)})})}; invoke(t174443, NM(192), SITE(114951), t174444, uint32_t(4)); }); });
(void)({ const Value t174446[] = {P14_76207, TX(8086), TX(8087)}; call(G.line5_3185, undefined, t174446, uint32_t(3)); });
(void)({ Value t174447 = listed({Value(154.0), Value(91.0), Value(236.0), Value(82.0), Value(9.0), Value((-1.4)), Value(2.0)}); f4056(P14_76207, t174447, TX(35), made(SHAPE(1863), {Value(196.0), Value(44.0), Value(1.0)})); });
(void)({ const Value t174448[] = {P14_76207, Value(94.0)}; call(G.vanface_3215, undefined, t174448, uint32_t(2)); });
Value d_76208 = ({ const Value t174449[] = {Value(76.0), Value(50.0), Value(100.0), Value(56.0), Value(5.0), Value(0.0), Value(0.8)}; call(G.pan_3164, undefined, t174449, uint32_t(7)); });
(void)({ const Value t174450[] = {P14_76207, d_76208, Value(76.0), Value(100.0)}; call(G.hole2_3187, undefined, t174450, uint32_t(4)); });
(void)({ const Value t174451[] = {P14_76207, Value(78.0), Value(99.0), Value(3.0), Value(49.0), Value(54.0), TX(2318), Value(0.8), Value(1.6)}; call(G.slats_3186, undefined, t174451, uint32_t(9)); });
(void)({ const Value t174452[] = {P14_76207, Value(36.0), Value(72.0), TX(2304), Value(101.0), Value(90.0), Value(1.0)}; call(G.bump2_5881, undefined, t174452, uint32_t(7)); });
(void)({ const Value t174453[] = {P14_76207, ({ const Value t174454[] = {Value(42.0), Value(46.0), Value(51.0), Value(50.0), Value(3.0)}; call(G.pan_3164, undefined, t174454, uint32_t(5)); }), Value(42.0), Value(51.0)}; call(G.hole2_3187, undefined, t174453, uint32_t(4)); });
(void)({ const Value t174455 = P14_76207; ({ const Value t174456[] = {({ const Value t174457[] = {Value(76.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov_3163, undefined, t174457, uint32_t(4)); }), TX(1408)}; invoke(t174455, NM(169), SITE(114952), t174456, uint32_t(2)); }); });
(void)({ const Value t174458[] = {P14_76207, Value(61.0), TX(1685)}; call(G.plate3_5882, undefined, t174458, uint32_t(3)); });
return undefined;
}
// LOG 104960
Value w12831(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76395 = c[0]; Value x_76396 = c[1]; Value y_76397 = c[2]; Value r_76398 = c[3]; Value i_76399 = c[4]; 
Value c2_76400 = ({ Value t175752 = listed({listed({Value(176.0), Value(130.0), Value(84.0)}), listed({Value(164.0), Value(116.0), Value(72.0)}), listed({Value(188.0), Value(144.0), Value(98.0)})}); element(t175752, Jmod(num(i_76399), 3.0)); });
(void)({ const Value t175753 = P14_76395; ({ const Value t175754[] = {({ const Value t175755[] = {x_76396, y_76397, r_76398}; call(G.ov_3163, undefined, t175755, uint32_t(3)); }), listed({Value(84.0), Value(62.0), Value(44.0)})}; invoke(t175753, NM(154), SITE(115306), t175754, uint32_t(2)); }); });
(void)({ const Value t175756 = P14_76395; ({ const Value t175757[] = {({ const Value t175758[] = {x_76396, y_76397, Value((num(r_76398) * 0.86))}; call(G.ov_3163, undefined, t175758, uint32_t(3)); }), c2_76400}; invoke(t175756, NM(154), SITE(115307), t175757, uint32_t(2)); }); });
for (Walk t175759(listed({Value(0.64), Value(0.42), Value(0.22)})); t175759.next();) { Value q2_76401 = t175759.now();
(void)({ const Value t175760 = P14_76395; ({ const Value t175761[] = {({ const Value t175762[] = {add(x_76396, Value((num(r_76398) * 0.06))), Value((num(y_76397) - (num(r_76398) * 0.05))), Value((num(r_76398) * num(q2_76401)))}; call(G.ov_3163, undefined, t175762, uint32_t(3)); }), Value(0.6), listed({Value(112.0), Value(74.0), Value(44.0)}), Value(0.6)}; invoke(t175760, NM(156), SITE(115308), t175761, uint32_t(4)); }); });
}
(void)({ const Value t175763 = P14_76395; ({ const Value t175764[] = {glue({TX(2295), ({ const Value t175765[] = {x_76396}; call(G.N4_3159, undefined, t175765, uint32_t(1)); }), TX(25), ({ const Value t175766[] = {y_76397}; call(G.N4_3159, undefined, t175766, uint32_t(1)); }), TX(2296), ({ const Value t175767[] = {add(x_76396, Value(({ double t175768 = (num(r_76398) * 0.7); (t175768 * std::cos((num(i_76399) * 2.1))); })))}; call(G.N4_3159, undefined, t175767, uint32_t(1)); }), TX(25), ({ const Value t175769[] = {add(y_76397, Value(({ double t175770 = (num(r_76398) * 0.7); (t175770 * std::sin((num(i_76399) * 2.1))); })))}; call(G.N4_3159, undefined, t175769, uint32_t(1)); })}), Value(0.7), listed({Value(90.0), Value(58.0), Value(36.0)}), Value(0.7)}; invoke(t175763, NM(156), SITE(115309), t175764, uint32_t(4)); }); });
(void)({ const Value t175771 = P14_76395; ({ const Value t175772[] = {({ const Value t175773[] = {x_76396, y_76397, r_76398}; call(G.ov_3163, undefined, t175773, uint32_t(3)); }), Value((num(y_76397) - num(r_76398))), add(y_76397, r_76398), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1408), Value(0.0)})})}; invoke(t175771, NM(192), SITE(115310), t175772, uint32_t(4)); }); });
return undefined;
}
// face 107547
Value w13024(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76897 = c[0]; 
(void)({ const Value t178646 = P14_76897; ({ const Value t178647[] = {({ const Value t178648[] = {Value((-130.0)), Value(140.0), Value(130.0), Value(152.0)}; call(G.bx_3162, undefined, t178648, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t178646, NM(154), SITE(116234), t178647, uint32_t(3)); }); });
return undefined;
}
// function 112359
Value w13238(const Call& c) { (void)c;   const Value p_78068 = c.fn->held_()[0]; const Value j_78075 = c.fn->held_()[1];  Value a2_78076 = c[0]; Value v_78077 = c[1]; Value m3_78078 = c[2]; 
return add(a2_78076, Value((num(v_78077) * num(element(p_78068, add(Value((num(m3_78078) * 2.0)), j_78075))))));
}
// arc 114010
Value w13327(const Call& c) { (void)c;     Value x_78576 = c[0]; Value y_78577 = c[1]; Value r_78578 = c[2]; Value R3_78579 = c[3]; Value a2_78580 = c[4]; Value b_78581 = c[5]; 
double n3_78583 = Jmax(2.0, std::ceil((std::fabs((num(b_78581) - num(a2_78580))) / 8.0))); Value o_78584 = Value(array());
{ double i_78587 = 0.0;
for (; (i_78587 <= n3_78583); (i_78587 = (i_78587 + 1.0))) {
(void)({ const Value t191002 = o_78584; ({ const Value t191003[] = {f13328(R3_78579, add(a2_78580, Value((({ double t191004 = (num(b_78581) - num(a2_78580)); (t191004 * i_78587); }) / n3_78583))), x_78576, y_78577)}; invoke(t191002, NM(5), SITE(120585), t191003, uint32_t(1)); }); });
} }
{ double i_78588 = n3_78583;
for (; (i_78588 >= 0.0); (i_78588 = (i_78588 - 1.0))) {
(void)({ const Value t191006 = o_78584; ({ const Value t191007[] = {f13328(r_78578, add(a2_78580, Value((({ double t191008 = (num(b_78581) - num(a2_78580)); (t191008 * i_78588); }) / n3_78583))), x_78576, y_78577)}; invoke(t191006, NM(5), SITE(120586), t191007, uint32_t(1)); }); });
} }
return add(add(TX(2295), ({ const Value t191009 = o_78584; ({ const Value t191010[] = {TX(2296)}; invoke(t191009, NM(42), SITE(120587), t191010, uint32_t(1)); }); })), TX(2297));
}
// dash 116119
Value w13405(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79066 = c[0]; 
(void)({ const Value t194637 = P14_79066; ({ const Value t194638[] = {TX(11480), listed({Value(36.0), Value(38.0), Value(39.0)})}; invoke(t194637, NM(154), SITE(121989), t194638, uint32_t(2)); }); });
(void)({ const Value t194639 = P14_79066; ({ const Value t194640[] = {TX(11481), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.7), TX(1408), Value(0.05)}), listed({Value(1.0), listed({Value(104.0), Value(109.0), Value(112.0)}), Value(0.5)})})}; invoke(t194639, NM(192), SITE(121990), t194640, uint32_t(4)); }); });
(void)({ const Value t194641 = P14_79066; ({ const Value t194642[] = {TX(11482), Value((-48.0)), Value((-21.0)), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.5)})})}; invoke(t194641, NM(192), SITE(121991), t194642, uint32_t(4)); }); });
Value H5_79067 = TX(11483);
(void)({ const Value t194643 = P14_79066; ({ const Value t194644[] = {H5_79067, listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t194643, NM(154), SITE(121992), t194644, uint32_t(2)); }); });
(void)({ const Value t194645 = P14_79066; ({ const Value t194646[] = {TX(11484), Value((-20.6)), Value((-15.6)), listed({listed({Value(0.0), TX(1408), Value(0.1)}), listed({Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(118.0), Value(123.0), Value(126.0)}), Value(0.85)})})}; invoke(t194645, NM(192), SITE(121993), t194646, uint32_t(4)); }); });
(void)({ const Value t194647 = P14_79066; ({ const Value t194648[] = {TX(11485), Value(0.35), TX(1408), Value(0.9)}; invoke(t194647, NM(156), SITE(121994), t194648, uint32_t(4)); }); });
(void)({ const Value t194649 = P14_79066; ({ const Value t194650[] = {TX(11486), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t194649, NM(154), SITE(121995), t194650, uint32_t(2)); }); });
for (Walk t194651(listed({listed({Value((-14.6)), Value(15.0)}), listed({Value(1.4), Value(15.0)}), listed({Value(16.0), Value(12.4)})})); t194651.next();) { const Value t194652 = listOf(t194651.now()); Value x_79070 = element(t194652, 0.0); Value w_79071 = element(t194652, 1.0);
{
(void)({ const Value t194653 = P14_79066; ({ const Value t194654[] = {({ const Value t194655[] = {x_79070, Value((-28.0)), add(w_79071, Value(0.8)), Value(14.2), Value(2.8)}; call(G.oct_3436, undefined, t194655, uint32_t(5)); }), listed({Value(46.0), Value(49.0), Value(51.0)})}; invoke(t194653, NM(154), SITE(121996), t194654, uint32_t(2)); }); });
(void)({ const Value t194656 = P14_79066; ({ const Value t194657[] = {({ const Value t194658[] = {x_79070, Value((-28.0)), w_79071, Value(13.4), Value(2.6)}; call(G.oct_3436, undefined, t194658, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t194656, NM(154), SITE(121997), t194657, uint32_t(2)); }); });
(void)({ const Value t194659 = P14_79066; ({ const Value t194660[] = {({ const Value t194661[] = {x_79070, Value((-28.0)), w_79071, Value(13.4), Value(2.6)}; call(G.oct_3436, undefined, t194661, uint32_t(5)); }), Value(0.25), TX(1408), Value(1.0)}; invoke(t194659, NM(156), SITE(121998), t194660, uint32_t(4)); }); });
}
}
(void)({ const Value t194662 = P14_79066; ({ const Value t194663[] = {({ const Value t194664[] = {Value((-27.0)), Value((-26.0)), Value(6.0), Value(3.2), Value(0.4)}; call(G.box6_3371, undefined, t194664, uint32_t(5)); }), TX(1408)}; invoke(t194662, NM(154), SITE(121999), t194663, uint32_t(2)); }); });
(void)({ const Value t194665 = P14_79066; ({ const Value t194666[] = {({ const Value t194667[] = {Value((-27.0)), Value((-30.6)), Value(6.0), Value(3.2), Value(0.4)}; call(G.box6_3371, undefined, t194667, uint32_t(5)); }), TX(1408)}; invoke(t194665, NM(154), SITE(122000), t194666, uint32_t(2)); }); });
for (Walk t194668(listed({Value((-26.0)), Value((-30.6))})); t194668.next();) { Value y_79072 = t194668.now();
{
(void)({ const Value t194669 = P14_79066; ({ const Value t194670[] = {({ const Value t194671[] = {Value((-27.0)), y_79072, Value(6.0), Value(3.2), Value(0.4)}; call(G.box6_3371, undefined, t194671, uint32_t(5)); }), Value(0.3), listed({Value(150.0), Value(112.0), Value(66.0)}), Value(0.8)}; invoke(t194669, NM(156), SITE(122001), t194670, uint32_t(4)); }); });
(void)({ const Value t194672 = P14_79066; ({ const Value t194673[] = {({ const Value t194674[] = {Value((-27.0)), y_79072, Value(5.0), Value(2.4), Value(0.3)}; call(G.box6_3371, undefined, t194674, uint32_t(5)); }), Value((num(y_79072) - 1.2)), add(y_79072, Value(1.2)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(92.0)})})})}; invoke(t194672, NM(192), SITE(122002), t194673, uint32_t(4)); }); });
}
}
(void)({ const Value t194675 = P14_79066; ({ const Value t194676[] = {TX(11487), listed({Value(30.0), Value(33.0), Value(34.0)})}; invoke(t194675, NM(154), SITE(122003), t194676, uint32_t(2)); }); });
(void)({ const Value t194677 = P14_79066; ({ const Value t194678[] = {TX(11488), Value(0.25), TX(2318), Value(0.6)}; invoke(t194677, NM(156), SITE(122004), t194678, uint32_t(4)); }); });
Value O2_79068 = TX(11489);
(void)({ const Value t194679 = P14_79066; ({ const Value t194680[] = {O2_79068, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t194679, NM(154), SITE(122005), t194680, uint32_t(2)); }); });
(void)({ const Value t194681 = P14_79066; ({ const Value t194682[] = {O2_79068, Value(0.35), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.9)}; invoke(t194681, NM(156), SITE(122006), t194682, uint32_t(4)); }); });
for (Walk t194683(listed({listed({Value(27.4), Value((-23.9)), listed({Value(70.0), Value(24.0), Value(22.0)})}), listed({Value(29.5), Value((-23.9)), listed({Value(66.0), Value(40.0), Value(18.0)})}), listed({Value(27.4), Value((-26.6)), listed({Value(70.0), Value(24.0), Value(22.0)})}), listed({Value(29.5), Value((-26.6)), listed({Value(24.0), Value(60.0), Value(34.0)})})})); t194683.next();) { const Value t194684 = listOf(t194683.now()); Value x_79073 = element(t194684, 0.0); Value y_79074 = element(t194684, 1.0); Value c2_79075 = element(t194684, 2.0);
(void)({ const Value t194685 = P14_79066; ({ const Value t194686[] = {({ const Value t194687[] = {x_79073, y_79074, Value(1.7), Value(1.9), Value(0.45)}; call(G.oct_3436, undefined, t194687, uint32_t(5)); }), c2_79075, Value(0.85)}; invoke(t194685, NM(154), SITE(122007), t194686, uint32_t(3)); }); });
}
(void)({ const Value t194688 = P14_79066; ({ const Value t194689[] = {({ const Value t194690[] = {Value(35.6), Value((-28.9)), Value(0.5)}; call(G.ell_3370, undefined, t194690, uint32_t(3)); }), TX(1408)}; invoke(t194688, NM(154), SITE(122008), t194689, uint32_t(2)); }); });
{ double i_79076 = 0.0;
for (; (i_79076 < 7.0); (i_79076 = (i_79076 + 1.0))) {
{
double x_79077 = (27.2 + (i_79076 * 2.7)); bool g_79078 = (i_79076 < 3.0);
(void)({ const Value t194692 = P14_79066; ({ const Value t194693[] = {({ const Value t194694[] = {Value(x_79077), Value((-32.9)), Value(2.3), Value(4.6), Value(0.2)}; call(G.box6_3371, undefined, t194694, uint32_t(5)); }), (g_79078 ? listed({Value(150.0), Value(108.0), Value(60.0)}) : listed({Value(20.0), Value(22.0), Value(23.0)}))}; invoke(t194692, NM(154), SITE(122009), t194693, uint32_t(2)); }); });
if (g_79078) {
{
(void)({ const Value t194695 = P14_79066; ({ const Value t194696[] = {({ const Value t194697[] = {Value(x_79077), Value((-32.9)), Value(1.6), Value(3.8), Value(0.2)}; call(G.box6_3371, undefined, t194697, uint32_t(5)); }), (truthy(i_79076) ? listed({Value(24.0), Value(27.0), Value(29.0)}) : listed({Value(84.0), Value(24.0), Value(30.0)}))}; invoke(t194695, NM(154), SITE(122010), t194696, uint32_t(2)); }); });
(void)({ const Value t194698 = P14_79066; ({ const Value t194699[] = {({ const Value t194700[] = {Value(x_79077), Value((-31.9)), Value(1.6), Value(1.8), Value(0.2)}; call(G.box6_3371, undefined, t194700, uint32_t(5)); }), Value((-32.8)), Value((-31.0)), listed({listed({Value(0.0), TX(1551), Value(0.02)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t194698, NM(192), SITE(122011), t194699, uint32_t(4)); }); });
}
} else {
(void)({ const Value t194701 = P14_79066; ({ const Value t194702[] = {({ const Value t194703[] = {Value(x_79077), Value((-32.9)), Value(2.3), Value(4.6), Value(0.2)}; call(G.box6_3371, undefined, t194703, uint32_t(5)); }), Value(0.2), listed({Value(62.0), Value(66.0), Value(68.0)}), Value(0.8)}; invoke(t194701, NM(156), SITE(122012), t194702, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t194704 = P14_79066; ({ const Value t194705[] = {TX(11490), listed({Value(26.0), Value(28.0), Value(29.0)})}; invoke(t194704, NM(154), SITE(122013), t194705, uint32_t(2)); }); });
for (Walk t194706(listed({Value(29.0), Value(41.4)})); t194706.next();) { Value x_79079 = t194706.now();
(void)({ const Value t194707[] = {P14_79066, x_79079, Value((-41.4)), Value(10.8), Value(4.4), Value(3.0)}; call(G.slats2_3397, undefined, t194707, uint32_t(6)); });
}
(void)({ const Value t194708 = P14_79066; ({ const Value t194709[] = {({ const Value t194710[] = {Value(35.0), Value((-46.8)), Value(20.0), Value(4.8), Value(0.4)}; call(G.box6_3371, undefined, t194710, uint32_t(5)); }), TX(1408)}; invoke(t194708, NM(154), SITE(122014), t194709, uint32_t(2)); }); });
(void)({ const Value t194711 = P14_79066; ({ const Value t194712[] = {({ const Value t194713[] = {Value(35.0), Value((-46.8)), Value(20.0), Value(4.8), Value(0.4)}; call(G.box6_3371, undefined, t194713, uint32_t(5)); }), Value(0.3), TX(2318), Value(0.8)}; invoke(t194711, NM(156), SITE(122015), t194712, uint32_t(4)); }); });
(void)({ const Value t194714 = P14_79066; ({ const Value t194715[] = {TX(11491), TX(1408), Value(0.18)}; invoke(t194714, NM(154), SITE(122016), t194715, uint32_t(3)); }); });
for (Walk t194716(listed({listed({Value((-47.0)), Value((-29.4)), Value(4.4)}), listed({Value(104.0), Value((-29.4)), Value(4.2)})})); t194716.next();) { const Value t194717 = listOf(t194716.now()); Value x_79080 = element(t194717, 0.0); Value y_79081 = element(t194717, 1.0); Value r_79082 = element(t194717, 2.0);
{
(void)({ const Value t194718 = P14_79066; ({ const Value t194719[] = {({ const Value t194720[] = {x_79080, y_79081, add(r_79082, Value(0.7))}; call(G.ell_3370, undefined, t194720, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t194718, NM(154), SITE(122017), t194719, uint32_t(2)); }); });
(void)({ const Value t194721 = P14_79066; ({ const Value t194722[] = {({ const Value t194723[] = {x_79080, y_79081, r_79082}; call(G.ell_3370, undefined, t194723, uint32_t(3)); }), TX(1408)}; invoke(t194721, NM(154), SITE(122018), t194722, uint32_t(2)); }); });
{ double k_79083 = (-2.0);
for (; (k_79083 < 3.0); (k_79083 = (k_79083 + 1.0))) {
(void)({ const Value t194725 = P14_79066; ({ const Value t194726[] = {glue({TX(2295), Value((num(x_79080) - std::sqrt(({ double t194728 = (num(r_79082) * num(r_79082)); (t194728 - (({ double t194727 = k_79083; (t194727 * k_79083); }) * 1.8)); })))), TX(25), add(y_79081, Value((k_79083 * 1.34))), TX(2296), add(x_79080, Value(std::sqrt(({ double t194730 = (num(r_79082) * num(r_79082)); (t194730 - (({ double t194729 = k_79083; (t194729 * k_79083); }) * 1.8)); })))), TX(25), add(y_79081, Value((k_79083 * 1.34)))}), Value(0.4), TX(2318), Value(0.7)}; invoke(t194725, NM(156), SITE(122019), t194726, uint32_t(4)); }); });
} }
(void)({ const Value t194731 = P14_79066; ({ const Value t194732[] = {({ const Value t194733[] = {x_79080, y_79081, Value(1.0)}; call(G.ell_3370, undefined, t194733, uint32_t(3)); }), TX(2318)}; invoke(t194731, NM(154), SITE(122020), t194732, uint32_t(2)); }); });
}
}
Value G14_79069 = TX(11492);
(void)({ const Value t194734 = P14_79066; ({ const Value t194735[] = {G14_79069, Value((-42.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(31.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(64.0)})})})}; invoke(t194734, NM(192), SITE(122021), t194735, uint32_t(4)); }); });
(void)({ const Value t194736 = P14_79066; ({ const Value t194737[] = {G14_79069, Value(0.4), TX(1408), Value(0.8)}; invoke(t194736, NM(156), SITE(122022), t194737, uint32_t(4)); }); });
(void)({ const Value t194738 = P14_79066; ({ const Value t194739[] = {({ const Value t194740[] = {Value(76.0), Value((-32.4)), Value(5.0), Value(1.2), Value(0.3)}; call(G.box6_3371, undefined, t194740, uint32_t(5)); }), TX(1408)}; invoke(t194738, NM(154), SITE(122023), t194739, uint32_t(2)); }); });
(void)({ const Value t194741[] = {P14_79066, Value(54.0), Value(19.0), Value(24.0), Value(6.6)}; call(G.mirror7_3376, undefined, t194741, uint32_t(5)); });
return undefined;
}
// gap2 119273
Value w13511(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79862 = c[0]; Value L2_79863 = c[1]; Value X_79864 = c[2]; Value t200503 = c[3]; if (t200503.undef()) t200503 = Value(object()); const Value t200504 = t200503; needObject(t200504); Value t200505 = get(t200504, NM(2997), SITE(124112)); if (t200505.undef()) t200505 = Value(0.8); Value f0_79865 = t200505; Value t200506 = get(t200504, NM(2998), SITE(124113)); if (t200506.undef()) t200506 = Value(0.74); Value f1_79866 = t200506; Value t200507 = get(t200504, NM(586), SITE(124114)); if (t200507.undef()) t200507 = Value(10.0); Value e_79867 = t200507; Value t200508 = get(t200504, NM(97), SITE(124115)); if (t200508.undef()) t200508 = Value(14.0); Value r_79868 = t200508; Value t200509 = get(t200504, NM(1705), SITE(124116)); if (t200509.undef()) t200509 = Value(4.0); Value bow4_79869 = t200509; Value t200510 = get(t200504, NM(33), SITE(124117)); if (t200510.undef()) t200510 = Value(0.0); Value y_79870 = t200510; Value t200511 = get(t200504, NM(32), SITE(124118)); if (t200511.undef()) t200511 = Value(0.7); Value w_79871 = t200511; Value t200512 = get(t200504, NM(100), SITE(124119)); if (t200512.undef()) t200512 = Value(0.85); Value a2_79872 = t200512; 
double y12_79873 = (num(L2_79863) - num(e_79867)); double x02_79874 = (num(({ const Value t200513[] = {add(y_79870, Value(2.0))}; call(X_79864, undefined, t200513, uint32_t(1)); })) * num(f0_79865)); double x12_79875 = (num(({ const Value t200514[] = {Value((y12_79873 - num(r_79868)))}; call(X_79864, undefined, t200514, uint32_t(1)); })) * num(f1_79866));
(void)({ const Value t200515 = P14_79862; ({ const Value t200516[] = {glue({TX(2295), ({ const Value t200517[] = {Value(x02_79874)}; call(G.N5_3479, undefined, t200517, uint32_t(1)); }), TX(25), y_79870, TX(2312), ({ const Value t200518[] = {Value(x02_79874)}; call(G.N5_3479, undefined, t200518, uint32_t(1)); }), TX(25), ({ const Value t200519[] = {add(y_79870, Value(((y12_79873 - num(y_79870)) * 0.4)))}; call(G.N5_3479, undefined, t200519, uint32_t(1)); }), TX(183), ({ const Value t200520[] = {Value((x12_79875 * 1.01))}; call(G.N5_3479, undefined, t200520, uint32_t(1)); }), TX(25), ({ const Value t200521[] = {Value((y12_79873 - (num(r_79868) * 2.4)))}; call(G.N5_3479, undefined, t200521, uint32_t(1)); }), TX(183), ({ const Value t200522[] = {Value(x12_79875)}; call(G.N5_3479, undefined, t200522, uint32_t(1)); }), TX(25), ({ const Value t200523[] = {Value((y12_79873 - num(r_79868)))}; call(G.N5_3479, undefined, t200523, uint32_t(1)); }), TX(8002), ({ const Value t200524[] = {Value((x12_79875 * 0.985))}; call(G.N5_3479, undefined, t200524, uint32_t(1)); }), TX(25), ({ const Value t200525[] = {Value((y12_79873 - 1.0))}; call(G.N5_3479, undefined, t200525, uint32_t(1)); }), TX(183), ({ const Value t200526[] = {Value((x12_79875 - num(r_79868)))}; call(G.N5_3479, undefined, t200526, uint32_t(1)); }), TX(25), ({ const Value t200527[] = {Value(y12_79873)}; call(G.N5_3479, undefined, t200527, uint32_t(1)); }), TX(8002), ({ const Value t200528[] = {Value((x12_79875 * 0.4))}; call(G.N5_3479, undefined, t200528, uint32_t(1)); }), TX(25), ({ const Value t200529[] = {add(Value(y12_79873), bow4_79869)}; call(G.N5_3479, undefined, t200529, uint32_t(1)); }), TX(2344), ({ const Value t200530[] = {add(Value(y12_79873), bow4_79869)}; call(G.N5_3479, undefined, t200530, uint32_t(1)); })}), w_79871, TX(1408), a2_79872}; invoke(t200515, NM(1709), SITE(124120), t200516, uint32_t(4)); }); });
if (truthy(get(get(P14_79862, NM(80), SITE(124121)), NM(355), SITE(124122)))) {
{
double b_79876 = (num(w_79871) * 0.75);
(void)({ const Value t200531 = P14_79862; ({ const Value t200532[] = {glue({TX(2295), ({ const Value t200533[] = {Value((x02_79874 - b_79876))}; call(G.N5_3479, undefined, t200533, uint32_t(1)); }), TX(25), y_79870, TX(2312), ({ const Value t200534[] = {Value((x02_79874 - b_79876))}; call(G.N5_3479, undefined, t200534, uint32_t(1)); }), TX(25), ({ const Value t200535[] = {add(y_79870, Value(((y12_79873 - num(y_79870)) * 0.4)))}; call(G.N5_3479, undefined, t200535, uint32_t(1)); }), TX(183), ({ const Value t200536[] = {Value(((x12_79875 * 1.01) - b_79876))}; call(G.N5_3479, undefined, t200536, uint32_t(1)); }), TX(25), ({ const Value t200537[] = {Value((y12_79873 - (num(r_79868) * 2.4)))}; call(G.N5_3479, undefined, t200537, uint32_t(1)); }), TX(183), ({ const Value t200538[] = {Value((x12_79875 - b_79876))}; call(G.N5_3479, undefined, t200538, uint32_t(1)); }), TX(25), ({ const Value t200539[] = {Value((y12_79873 - num(r_79868)))}; call(G.N5_3479, undefined, t200539, uint32_t(1)); }), TX(8002), ({ const Value t200540[] = {Value(((x12_79875 * 0.985) - b_79876))}; call(G.N5_3479, undefined, t200540, uint32_t(1)); }), TX(25), ({ const Value t200541[] = {Value(((y12_79873 - 1.0) - b_79876))}; call(G.N5_3479, undefined, t200541, uint32_t(1)); }), TX(183), ({ const Value t200542[] = {Value((x12_79875 - num(r_79868)))}; call(G.N5_3479, undefined, t200542, uint32_t(1)); }), TX(25), ({ const Value t200543[] = {Value((y12_79873 - b_79876))}; call(G.N5_3479, undefined, t200543, uint32_t(1)); }), TX(8002), ({ const Value t200544[] = {Value((x12_79875 * 0.4))}; call(G.N5_3479, undefined, t200544, uint32_t(1)); }), TX(25), ({ const Value t200545[] = {Value((num(add(Value(y12_79873), bow4_79869)) - b_79876))}; call(G.N5_3479, undefined, t200545, uint32_t(1)); }), TX(2344), ({ const Value t200546[] = {Value((num(add(Value(y12_79873), bow4_79869)) - b_79876))}; call(G.N5_3479, undefined, t200546, uint32_t(1)); })}), Value(0.3), TX(1551), Value((truthy(({ const Value t200547[] = {P14_79862}; call(G.pale_3484, undefined, t200547, uint32_t(1)); })) ? 0.5 : 0.26))}; invoke(t200531, NM(1709), SITE(124123), t200532, uint32_t(4)); }); });
}
}
return listed({Value(x12_79875), Value(y12_79873)});
}
// plain9 119303
Value w13521(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79921 = c[0]; Value L2_79922 = c[1]; Value X_79923 = c[2]; Value t200635 = c[3]; if (t200635.undef()) t200635 = Value(object()); Value o_79924 = t200635; 
const Value t200637 = listOf(({ const Value t200636[] = {P14_79921, L2_79922, X_79923, o_79924}; call(G.gap2_3483, undefined, t200636, uint32_t(4)); })); Value x_79925 = element(t200637, 0.0); Value y_79926 = element(t200637, 1.0); double a2_79927 = (num(x_79925) * num(({ const Value t200638 = get(o_79924, NM(2426), SITE(124149)); !t200638.none() ? t200638 : Value(0.66); }))); double b_79928 = (num(x_79925) * num(({ const Value t200639 = get(o_79924, NM(1641), SITE(124150)); !t200639.none() ? t200639 : Value(0.46); }))); Value q2_79929 = ({ const Value t200640 = get(o_79924, NM(598), SITE(124151)); !t200640.none() ? t200640 : Value(0.0); });
if (truthy(({ const Value t200641 = get(o_79924, NM(38), SITE(124152)); truthy(t200641) ? t200641 : get(get(P14_79921, NM(80), SITE(124153)), NM(355), SITE(124154)); }))) {
(void)({ const Value t200642[] = {P14_79921, ({ const Value t200643[] = {Value(a2_79927), q2_79929, Value(b_79928), Value((num(y_79926) - 2.0)), ({ const Value t200644 = get(o_79924, NM(2999), SITE(124155)); truthy(t200644) ? t200644 : Value(0.0); })}; call(G.between4_3493, undefined, t200643, uint32_t(5)); }), q2_79929, y_79926, ({ const Value t200645 = get(o_79924, NM(38), SITE(124156)); truthy(t200645) ? t200645 : Value(0.05); })}; call(G.raise_3486, undefined, t200642, uint32_t(5)); });
}
(void)({ const Value t200646[] = {P14_79921, ({ const Value t200647[] = {Value(a2_79927), q2_79929, Value(b_79928), Value((num(y_79926) - 2.0)), ({ const Value t200648 = get(o_79924, NM(2999), SITE(124157)); truthy(t200648) ? t200648 : Value(0.0); })}; call(G.two5_3491, undefined, t200647, uint32_t(5)); }), ({ const Value t200649 = get(o_79924, NM(154), SITE(124158)); !t200649.none() ? t200649 : Value(0.3); })}; call(G.fold_3485, undefined, t200646, uint32_t(3)); });
if (truthy(get(o_79924, NM(3000), SITE(124159)))) {
(void)({ const Value t200650[] = {P14_79921, Value((num(x_79925) * 0.42)), get(o_79924, NM(3000), SITE(124160))}; call(G.jets_3490, undefined, t200650, uint32_t(3)); });
}
return listed({x_79925, y_79926});
}
// function 120588
Value w13669(const Call& c) { (void)c;     Value h4_80540 = c[0]; 
return listed({h4_80540, Value(true)});
}
// P14 121777
Value f13765(Value x_81256, Value y_81257, Value z_81258, Value q2_81242, Value M6_81245) { 
return listed({({ Value t204208 = ({ Value t204207 = ({ Value t204206 = get(q2_81242, NM(0), SITE(126803)); add(t204206, Value((num(element(M6_81245, 0.0)) * num(x_81256)))); }); add(t204207, Value((num(element(M6_81245, 4.0)) * num(y_81257)))); }); add(t204208, Value((num(element(M6_81245, 8.0)) * num(z_81258)))); }), ({ Value t204211 = ({ Value t204210 = ({ Value t204209 = get(q2_81242, NM(33), SITE(126804)); add(t204209, Value((num(element(M6_81245, 1.0)) * num(x_81256)))); }); add(t204210, Value((num(element(M6_81245, 5.0)) * num(y_81257)))); }); add(t204211, Value((num(element(M6_81245, 9.0)) * num(z_81258)))); }), ({ Value t204214 = ({ Value t204213 = ({ Value t204212 = get(q2_81242, NM(74), SITE(126805)); add(t204212, Value((num(element(M6_81245, 2.0)) * num(x_81256)))); }); add(t204213, Value((num(element(M6_81245, 6.0)) * num(y_81257)))); }); add(t204214, Value((num(element(M6_81245, 10.0)) * num(z_81258)))); })});
}
Value w13765(const Call& c) { (void)c; const Value q2_81242 = c.fn->held_()[0]; const Value M6_81245 = c.fn->held_()[1]; return Value(f13765(c[0], c[1], c[2], q2_81242, M6_81245)); }
// peek 122014
Value w13788(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_81405 = c[0]; Value a2_81406 = c[1]; 
(void)({ const Value t204495 = ({ Value t204492 = get(self, NM(3020), SITE(127015)); Value t204493 = made(SHAPE(1779), {Value(0.0), Value(0.0), Value(1200.0), Value(800.0)}); Value t204494 = get(self, NM(32), SITE(127016)); f1872(t204492, t204493, t204494, ({ Obj* t204491 = object(9); copyInto(t204491, st4_81405); t204491->put(NM(1302), null); t204491->put(NM(6), Value(0.5)); t204491->put(NM(288), a2_81406); t204491->put(NM(128), Value(14.0)); t204491->put(NM(1303), Value(1.0)); t204491->put(NM(173), Value(0.0)); t204491->put(NM(351), Value(0.0)); t204491->put(NM(1311), Value(function(w13789, "stamp", 1, {self}, 2))); Value{t204491}; })); }); set(self, NM(956), t204495, SITE(127017)); t204495; });
return get(self, NM(956), SITE(127018));
}
// pump 122787
Value w13877(const Call& c) { (void)c;     Value p_81886 = c[0]; Value x_81887 = c[1]; Value y_81888 = c[2]; Value h4_81889 = c[3]; Value c2_81890 = c[4]; Value w_81891 = c[5]; 
double q2_81892 = (num(h4_81889) / 2.0);
(void)({ const Value t205936 = p_81886; ({ const Value t205937[] = {c2_81890, w_81891, Value((num(x_81887) - (q2_81892 * 0.62))), add(y_81888, Value(q2_81892)), add(x_81887, Value((q2_81892 * 0.3))), add(y_81888, Value(q2_81892))}; invoke(t205936, NM(195), SITE(128338), t205937, uint32_t(6)); }); });
(void)({ const Value t205938 = get(p_81886, NM(0), SITE(128339)); ({ const Value t205939[] = {Value((num(x_81887) - (q2_81892 * 0.5))), Value((num(y_81888) - q2_81892)), Value((q2_81892 * 0.68)), Value((q2_81892 * 2.0))}; invoke(t205938, NM(332), SITE(128340), t205939, uint32_t(4)); }); });
(void)({ const Value t205940 = p_81886; ({ const Value t205941[] = {c2_81890, w_81891, Value((num(x_81887) - (q2_81892 * 0.5))), Value((num(y_81888) - (q2_81892 * 0.2))), add(x_81887, Value((q2_81892 * 0.18))), Value((num(y_81888) - (q2_81892 * 0.2)))}; invoke(t205940, NM(195), SITE(128341), t205941, uint32_t(6)); }); });
(void)({ const Value t205942 = p_81886; ({ const Value t205943[] = {c2_81890, w_81891, add(x_81887, Value((q2_81892 * 0.18))), Value((num(y_81888) - (q2_81892 * 0.1))), add(x_81887, Value((q2_81892 * 0.5))), y_81888, add(x_81887, Value((q2_81892 * 0.5))), add(y_81888, Value((q2_81892 * 0.6))), add(x_81887, Value((q2_81892 * 0.82))), add(y_81888, Value((q2_81892 * 0.6))), add(x_81887, Value((q2_81892 * 0.82))), Value((num(y_81888) - (q2_81892 * 0.45))), add(x_81887, Value((q2_81892 * 0.45))), Value((num(y_81888) - (q2_81892 * 0.85)))}; invoke(t205942, NM(195), SITE(128342), t205943, uint32_t(14)); }); });
return undefined;
}
// num 122838
Value w13882(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_81926 = c[0]; Value x_81927 = c[1]; Value y_81928 = c[2]; Value h4_81929 = c[3]; Value c2_81930 = c[4]; Value t205992 = c[5]; if (t205992.undef()) t205992 = G.DIN2_3605; Value st4_81931 = t205992; 
return Value((({ double t205995 = (num(h4_81929) * num(get(self, NM(3120), SITE(128374)))); (t205995 < (G.LEAST_3603 * 0.98)); }) ? 0.0 : ({ ({ const Value t205993 = self; ({ const Value t205994[] = {s2_81926, x_81927, y_81928, h4_81929, c2_81930, st4_81931}; invoke(t205993, NM(2430), SITE(128373), t205994, uint32_t(6)); }); }); (1.0); })));
}
// on 122935
Value w13893(const Call& c) { Globals& G = *now_; (void)c;     Value p_81980 = c[0]; Value v_81981 = c[1]; Value t_81982 = c[2]; 
Value f3_81983 = ({ const Value t206070[] = {Value(((({ Value t206071 = get(v_81981, NM(28), SITE(128443)); (num(t206071) / num(get(v_81981, NM(1908), SITE(128444)))); }) - 0.8) / 0.2))}; call(G.clamp11_3597, undefined, t206070, uint32_t(1)); }); Value I2_81984 = TX(5551);
{ double i_81985 = 0.0;
for (; (i_81985 < 10.0); (i_81985 = (i_81985 + 1.0))) {
{
bool on13_81986 = ({ double t206073 = (num(f3_81983) * 10.0); (t206073 > i_81985); }); Value c2_81987 = ((i_81985 < 4.0) ? TX(12672) : ((i_81985 < 8.0) ? TX(12673) : TX(12674)));
if (on13_81986) {
{
(void)({ const double t206074 = 0.25; set(get(p_81980, NM(0), SITE(128445)), NM(151), Value(t206074), SITE(128446)); t206074; });
(void)({ const Value t206075 = p_81980; ({ const Value t206076[] = {Value(((-5.4) + (i_81985 * 1.2))), Value((-5.0)), Value(0.8), c2_81987}; invoke(t206075, NM(207), SITE(128447), t206076, uint32_t(4)); }); });
(void)({ const double t206077 = 1.0; set(get(p_81980, NM(0), SITE(128448)), NM(151), Value(t206077), SITE(128449)); t206077; });
}
}
(void)({ const Value t206078 = p_81980; ({ const Value t206079[] = {Value(((-5.4) + (i_81985 * 1.2))), Value((-5.0)), Value(0.42), (on13_81986 ? c2_81987 : TX(197))}; invoke(t206078, NM(207), SITE(128450), t206079, uint32_t(4)); }); });
}
} }
(void)({ const Value t206080 = p_81980; ({ const Value t206081[] = {get(v_81981, NM(57), SITE(128451)), Value(0.0), Value(0.2), Value(4.6), I2_81984, made(SHAPE(995), {Value(0.6), Value(0.17), Value(0.5)})}; invoke(t206080, NM(2380), SITE(128452), t206081, uint32_t(6)); }); });
(void)({ const Value t206082 = p_81980; ({ const Value t206083[] = {Value((Jround((num(get(v_81981, NM(28), SITE(128453))) / 100.0)) * 100.0)), Value(3.8), Value((-2.0)), Value(1.15), I2_81984, G.TALL8_3608}; invoke(t206082, NM(2380), SITE(128454), t206083, uint32_t(6)); }); });
(void)({ const Value t206084 = p_81980; ({ const Value t206085[] = {get(v_81981, NM(867), SITE(128455)), Value((-4.0)), Value((-2.0)), Value(1.3), I2_81984, G.TALL8_3608}; invoke(t206084, NM(2380), SITE(128456), t206085, uint32_t(6)); }); });
(void)({ const Value t206086 = p_81980; ({ const Value t206087[] = {Value(Jround(num(get(v_81981, NM(1439), SITE(128457))))), Value((-4.0)), Value(2.0), Value(1.1), I2_81984, G.TALL8_3608}; invoke(t206086, NM(2380), SITE(128458), t206087, uint32_t(6)); }); });
(void)({ const Value t206088 = p_81980; ({ const Value t206089[] = {Value(Jround(num(get(v_81981, NM(2179), SITE(128459))))), Value(4.0), Value(2.0), Value(1.1), I2_81984, G.TALL8_3608}; invoke(t206088, NM(2380), SITE(128460), t206089, uint32_t(6)); }); });
(void)({ const Value t206090[] = {p_81980, Value((-5.8)), Value((-3.45)), Value(11.6), Value(0.5), Value(({ Value t206091 = get(v_81981, NM(28), SITE(128461)); (num(t206091) / num(get(v_81981, NM(252), SITE(128462)))); })), I2_81984, TX(12675)}; call(G.bar_3620, undefined, t206090, uint32_t(8)); });
return undefined;
}
// curve3 123770
Value w13972(const Call& c) { Globals& G = *now_; (void)c;     Value a2_82433 = c[0]; Value shut3_82434 = c[1]; 
Value n3_82435 = lengthOf(a2_82433, SITE(129406));

Value d_82439 = glue({TX(2295), ({ const Value t207077[] = {element(element(a2_82433, 0.0), 0.0)}; call(G.R2_3638, undefined, t207077, uint32_t(1)); }), TX(25), ({ const Value t207078[] = {element(element(a2_82433, 0.0), 1.0)}; call(G.R2_3638, undefined, t207078, uint32_t(1)); })});
{ double i_82448 = 0.0;
for (; ({ double t207080 = i_82448; less(Value(t207080), (truthy(shut3_82434) ? n3_82435 : Value((num(n3_82435) - 1.0))), 0); }); (i_82448 = (i_82448 + 1.0))) {
{
Value p_82449 = f13973(i_82448, shut3_82434, a2_82433, n3_82435); Value q2_82450 = f13973((i_82448 + 1.0), shut3_82434, a2_82433, n3_82435); double l_82451 = (f13974(p_82449, q2_82450) / 3.0); Value s2_82452 = f13975(i_82448, shut3_82434, n3_82435, a2_82433); Value t_82453 = f13975((truthy(shut3_82434) ? Jmod((i_82448 + 1.0), num(n3_82435)) : (i_82448 + 1.0)), shut3_82434, n3_82435, a2_82433);
if ((!truthy(s2_82452) && !truthy(t_82453))) {
{
(void)(d_82439 = ({ Value t207083 = d_82439; add(t207083, glue({TX(2296), ({ const Value t207081[] = {element(q2_82450, 0.0)}; call(G.R2_3638, undefined, t207081, uint32_t(1)); }), TX(25), ({ const Value t207082[] = {element(q2_82450, 1.0)}; call(G.R2_3638, undefined, t207082, uint32_t(1)); })})); }));
continue;
}
}
Value c2_82454 = (truthy(s2_82452) ? listed({({ Value t207084 = element(p_82449, 0.0); add(t207084, Value((num(element(s2_82452, 0.0)) * l_82451))); }), ({ Value t207085 = element(p_82449, 1.0); add(t207085, Value((num(element(s2_82452, 1.0)) * l_82451))); })}) : listed({({ const Value t207086[] = {element(p_82449, 0.0), element(q2_82450, 0.0), Value((1.0 / 3.0))}; call(G.mix9_3640, undefined, t207086, uint32_t(3)); }), ({ const Value t207087[] = {element(p_82449, 1.0), element(q2_82450, 1.0), Value((1.0 / 3.0))}; call(G.mix9_3640, undefined, t207087, uint32_t(3)); })})); Value e_82455 = (truthy(t_82453) ? listed({Value(({ Value t207088 = element(q2_82450, 0.0); (num(t207088) - (num(element(t_82453, 0.0)) * l_82451)); })), Value(({ Value t207089 = element(q2_82450, 1.0); (num(t207089) - (num(element(t_82453, 1.0)) * l_82451)); }))}) : listed({({ const Value t207090[] = {element(q2_82450, 0.0), element(p_82449, 0.0), Value((1.0 / 3.0))}; call(G.mix9_3640, undefined, t207090, uint32_t(3)); }), ({ const Value t207091[] = {element(q2_82450, 1.0), element(p_82449, 1.0), Value((1.0 / 3.0))}; call(G.mix9_3640, undefined, t207091, uint32_t(3)); })}));
(void)(d_82439 = ({ Value t207098 = d_82439; add(t207098, glue({TX(2312), ({ const Value t207092[] = {element(c2_82454, 0.0)}; call(G.R2_3638, undefined, t207092, uint32_t(1)); }), TX(25), ({ const Value t207093[] = {element(c2_82454, 1.0)}; call(G.R2_3638, undefined, t207093, uint32_t(1)); }), TX(183), ({ const Value t207094[] = {element(e_82455, 0.0)}; call(G.R2_3638, undefined, t207094, uint32_t(1)); }), TX(25), ({ const Value t207095[] = {element(e_82455, 1.0)}; call(G.R2_3638, undefined, t207095, uint32_t(1)); }), TX(183), ({ const Value t207096[] = {element(q2_82450, 0.0)}; call(G.R2_3638, undefined, t207096, uint32_t(1)); }), TX(25), ({ const Value t207097[] = {element(q2_82450, 1.0)}; call(G.R2_3638, undefined, t207097, uint32_t(1)); })})); }));
}
} }
return ({ Value t207099 = d_82439; add(t207099, (truthy(shut3_82434) ? TX(2297) : TX(26))); });
}
// door 124366
Value w14043(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82738 = c[0]; 
(void)({ const Value t207964 = D9_82738; ({ const Value t207965[] = {({ const Value t207966 = D9_82738; ({ const Value t207967[] = {Value(0.0), Value(60.0)}; invoke(t207966, NM(1175), SITE(129850), t207967, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1408), Value(0.75)}), listed({Value(0.7), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.3)})})}; invoke(t207964, NM(192), SITE(129851), t207965, uint32_t(2)); }); });
Value I2_82739 = TX(12810);
(void)({ const Value t207968 = D9_82738; ({ const Value t207969[] = {I2_82739, listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t207968, NM(154), SITE(129852), t207969, uint32_t(2)); }); });
(void)({ const Value t207970 = D9_82738; ({ const Value t207971[] = {I2_82739, Value(0.6), TX(1408), Value(0.8)}; invoke(t207970, NM(306), SITE(129853), t207971, uint32_t(4)); }); });
(void)({ const Value t207972 = D9_82738; ({ const Value t207973[] = {TX(12811), Value(0.35), listed({Value(104.0), Value(106.0), Value(108.0)}), Value(0.5)}; invoke(t207972, NM(156), SITE(129854), t207973, uint32_t(4)); }); });
(void)({ const Value t207974 = D9_82738; ({ const Value t207975[] = {TX(12812), Value(0.4), TX(1408), Value(0.8)}; invoke(t207974, NM(156), SITE(129855), t207975, uint32_t(4)); }); });
(void)({ const Value t207976 = D9_82738; ({ const Value t207977[] = {TX(12813), Value(0.25), listed({Value(96.0), Value(98.0), Value(100.0)}), Value(0.45)}; invoke(t207976, NM(156), SITE(129856), t207977, uint32_t(4)); }); });
(void)({ const Value t207978 = D9_82738; ({ const Value t207979[] = {({ const Value t207980 = D9_82738; ({ const Value t207981[] = {Value(20.0), Value(11.0), Value(32.0), Value(14.0), Value(1.2)}; invoke(t207980, NM(204), SITE(129857), t207981, uint32_t(5)); }); }), TX(2336), Value(1.0), Value(2.0)}; invoke(t207978, NM(154), SITE(129858), t207979, uint32_t(4)); }); });
(void)({ const Value t207982 = D9_82738; ({ const Value t207983[] = {listed({listed({Value(21.0), Value(11.6)}), listed({Value(31.0), Value(11.6)})}), Value(0.3), TX(1551), Value(0.5), Value(2.0)}; invoke(t207982, NM(156), SITE(129859), t207983, uint32_t(5)); }); });
(void)({ const Value t207984 = D9_82738; ({ const Value t207985[] = {({ const Value t207986 = D9_82738; ({ const Value t207987[] = {Value(20.0), Value(12.5), Value(2.2)}; invoke(t207986, NM(40), SITE(129860), t207987, uint32_t(3)); }); }), TX(2336), Value(1.0), Value(2.0)}; invoke(t207984, NM(154), SITE(129861), t207985, uint32_t(4)); }); });
(void)({ const Value t207988[] = {D9_82738, Value(15.0), Value(27.0), Value(5.0), Value(8.0)}; call(G.crank2_3648, undefined, t207988, uint32_t(5)); });
(void)({ const Value t207989 = D9_82738; ({ const Value t207990[] = {TX(12814), Value(1.8), TX(1408), Value(1.0), Value(5.0)}; invoke(t207989, NM(156), SITE(129862), t207990, uint32_t(5)); }); });
(void)({ const Value t207991 = D9_82738; ({ const Value t207992[] = {TX(12815), Value(0.35), listed({Value(110.0), Value(112.0), Value(114.0)}), Value(0.6), Value(5.0)}; invoke(t207991, NM(156), SITE(129863), t207992, uint32_t(5)); }); });
return undefined;
}
// door 124874
Value w14081(const Call& c) { (void)c;     Value D9_82857 = c[0]; 
(void)({ const Value t208634 = D9_82857; ({ const Value t208635[] = {({ const Value t208636 = D9_82857; ({ const Value t208637[] = {Value(0.0), Value(60.0)}; invoke(t208636, NM(1175), SITE(130167), t208637, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1408), Value(0.7)}), listed({Value(0.7), TX(1408), Value(0.42)}), listed({Value(1.0), TX(1408), Value(0.1)})})}; invoke(t208634, NM(192), SITE(130168), t208635, uint32_t(2)); }); });
Value I2_82858 = TX(12828);
(void)({ const Value t208638 = D9_82857; ({ const Value t208639[] = {I2_82858, listed({Value(72.0), Value(75.0), Value(78.0)})}; invoke(t208638, NM(154), SITE(130169), t208639, uint32_t(2)); }); });
(void)({ const Value t208640 = D9_82857; ({ const Value t208641[] = {I2_82858, listed({listed({Value(0.0), TX(1408), Value(0.75)}), listed({Value(0.7), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1408), Value(0.1)})})}; invoke(t208640, NM(192), SITE(130170), t208641, uint32_t(2)); }); });
(void)({ const Value t208642 = D9_82857; ({ const Value t208643[] = {I2_82858, Value(0.5), TX(1408), Value(0.8)}; invoke(t208642, NM(306), SITE(130171), t208643, uint32_t(4)); }); });
(void)({ const Value t208644 = D9_82857; ({ const Value t208645[] = {TX(12898), Value(0.5), TX(1408), Value(0.7)}; invoke(t208644, NM(156), SITE(130172), t208645, uint32_t(4)); }); });
(void)({ const Value t208646 = D9_82857; ({ const Value t208647[] = {TX(12899), Value(0.3), listed({Value(120.0), Value(124.0), Value(128.0)}), Value(0.4)}; invoke(t208646, NM(156), SITE(130173), t208647, uint32_t(4)); }); });
(void)({ const Value t208648 = D9_82857; ({ const Value t208649[] = {({ const Value t208650 = D9_82857; ({ const Value t208651[] = {Value(8.0), Value(9.0), Value(14.0), Value(13.0), Value(1.4)}; invoke(t208650, NM(204), SITE(130174), t208651, uint32_t(5)); }); }), TX(1408)}; invoke(t208648, NM(154), SITE(130175), t208649, uint32_t(2)); }); });
(void)({ const Value t208652 = D9_82857; ({ const Value t208653[] = {TX(12900), Value(1.4), TX(2317), Value(1.0), Value(2.0)}; invoke(t208652, NM(156), SITE(130176), t208653, uint32_t(5)); }); });
(void)({ const Value t208654 = D9_82857; ({ const Value t208655[] = {TX(12901), Value(1.2), TX(1408), Value(1.0), Value(3.0)}; invoke(t208654, NM(156), SITE(130177), t208655, uint32_t(5)); }); });
return undefined;
}
// spud 126012
Value w14177(const Call& c) { Globals& G = *now_; (void)c;      
return G.spud_3782;
}
// drainer 126041
Value w14201(const Call& c) { Globals& G = *now_; (void)c;      
return G.drainer_3766;
}
// caliper 126320
Value w14269(const Call& c) { (void)c;     Value p_83319 = c[0]; Value x_83320 = c[1]; Value y_83321 = c[2]; Value t210025 = c[3]; if (t210025.undef()) t210025 = Value(0.5); Value rot_83322 = t210025; Value t210026 = c[4]; if (t210026.undef()) t210026 = TX(1562); Value col_83323 = t210026; 
return ({ const Value t210027 = p_83319; ({ const Value t210028[] = {x_83320, y_83321, Value(function(w14270, "", 1, {col_83323}, 2)), rot_83322}; invoke(t210027, NM(404), SITE(131120), t210028, uint32_t(4)); }); });
}
// function 127116
Value w14363(const Call& c) { Globals& G = *now_; (void)c;     Value p3_83595 = c[0]; 
(void)({ const Value t210944 = p3_83595; ({ const Value t210945[] = {TX(13169), TX(13170), G.INK6_3773, Value(0.012)}; invoke(t210944, NM(755), SITE(131615), t210945, uint32_t(4)); }); });
for (Walk t210946(listed({Value((-0.3)), Value(0.3)})); t210946.next();) { Value a2_83596 = t210946.now();
(void)({ const Value t210947 = p3_83595; ({ const Value t210948[] = {listed({listed({a2_83596, Value((-0.02))}), listed({a2_83596, Value(0.085)})}), TX(2441), Value(0.012)}; invoke(t210947, NM(156), SITE(131616), t210948, uint32_t(3)); }); });
}
return undefined;
}
// rgb6 127855
Value w14448(const Call& c) { (void)c;     Value h4_83934 = c[0]; 
return ({ const Value t211617 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t211618[] = {Value(function(w14449, "", 1, {h4_83934}, 2))}; invoke(t211617, NM(41), SITE(131923), t211618, uint32_t(1)); }); });
}
// function 128803
Value w14515(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_84256 = c.fn->held_()[0];  Value q2_84259 = c[0]; 
(void)({ Value t212734 = get(self, NM(766), SITE(132799)); ({ const double t212733 = 0.0; put(t212734, add(i_84256, Value(9.0)), Value(t212733)); t212733; }); });
(void)({ const Value t212735 = TX(2520); set(q2_84259, NM(10), t212735, SITE(132800)); t212735; });
return undefined;
}
// fold 129506
Value w14546(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84569 = c[0]; Value ox_84570 = c[1]; Value y_84571 = c[2]; Value k_84572 = c[3]; Value c2_84573 = c[4]; Value o_84574 = c[5]; 
Value g_84575 = get(self, NM(2927), SITE(133869)); Value f3_84576 = get(c2_84573, NM(154), SITE(133870)); Value s2_84577 = get(c2_84573, NM(72), SITE(133871)); bool bus_84578 = equal(get(self, NM(9), SITE(133872)), TX(3598)); double split4_84579 = (bus_84578 ? 0.01 : ((num(get(g_84575, NM(2931), SITE(133873))) * 2.0) + 0.03)); Value H5_84580 = add(get(g_84575, NM(401), SITE(133874)), Value(1.2)); double wA_84581 = (({ Value t213880 = get(g_84575, NM(330), SITE(133875)); (num(t213880) - num(get(g_84575, NM(2931), SITE(133876)))); }) - 0.05); double wB_84582 = ({ Value t213882 = get(g_84575, NM(507), SITE(133877)); Jmin(num(t213882), num(add(({ Value t213881 = get(g_84575, NM(330), SITE(133878)); add(t213881, get(g_84575, NM(2931), SITE(133879))); }), Value(0.05)))); }); double cowl_84583 = (bus_84578 ? (num(get(g_84575, NM(507), SITE(133880))) - 0.75) : Jmax((wA_84581 - 0.4), ({ double t213883 = (num(get(g_84575, NM(507), SITE(133881))) - 1.9); (t213883 - (num(f3_84576) * 0.3)); }))); Value sev_84584 = ({ const Value t213884[] = {Value((num(f3_84576) / 0.8))}; call(G.clamp18_3810, undefined, t213884, uint32_t(1)); }); double room7_84585 = (num(get(g_84575, NM(507), SITE(133882))) - cowl_84583);
(void)({ const Value t213885 = x_84569; invoke(t213885, NM(54), SITE(133883), nullptr, uint32_t(0)); });
(void)({ const Value t213886 = x_84569; invoke(t213886, NM(132), SITE(133884), nullptr, uint32_t(0)); });
(void)({ const Value t213887 = x_84569; ({ const Value t213888[] = {add(ox_84570, Value(((num(get(g_84575, NM(509), SITE(133885))) - 1.0) * num(k_84572)))), Value((num(y_84571) - (num(H5_84580) * num(k_84572)))), Value(((((cowl_84583 - num(get(g_84575, NM(509), SITE(133886)))) + 1.0) * num(k_84572)) + 0.6)), Value(((num(H5_84580) * num(k_84572)) + 6.0))}; invoke(t213887, NM(227), SITE(133887), t213888, uint32_t(4)); }); });
(void)({ const Value t213889 = x_84569; invoke(t213889, NM(254), SITE(133888), nullptr, uint32_t(0)); });
(void)f1558(x_84569, get(self, NM(78), SITE(133889)), ox_84570, y_84571, k_84572, o_84574);
(void)({ const Value t213890 = x_84569; invoke(t213890, NM(61), SITE(133890), nullptr, uint32_t(0)); });
double W6_84586 = (room7_84585 / 4.0); double sum5_84587 = (4.0 + (0.35 * num(({ Value t213893 = ({ Value t213892 = ({ Value t213891 = element(s2_84577, 0.0); add(t213891, element(s2_84577, 1.0)); }); add(t213892, element(s2_84577, 2.0)); }); add(t213893, element(s2_84577, 3.0)); })))); double rise_84588 = (bus_84578 ? 0.3 : 1.0);
double a2_84589 = cowl_84583; double h0_84590 = 0.0;
{ double i_84596 = 0.0;
for (; (i_84596 < 4.0); (i_84596 = (i_84596 + 1.0))) {
{
double h1_84597 = ((((i_84596 == 0.0) ? (0.13 * (1.0 + (0.4 * num(element(s2_84577, 4.0))))) : ((i_84596 == 1.0) ? (0.3 * (1.0 + (0.3 * num(element(s2_84577, 5.0))))) : ((i_84596 == 2.0) ? 0.1 : (-0.12)))) * num(sev_84584)) * rise_84588); double b2_84598 = ((i_84596 == 3.0) ? (num(get(g_84575, NM(507), SITE(133891))) - num(f3_84576)) : ({ double t213895 = a2_84589; (t213895 + Jmax((0.08 * W6_84586), (W6_84586 - ((num(f3_84576) * (1.0 + (0.35 * num(element(s2_84577, i_84596))))) / sum5_84587)))); }));
(void)({ const Value t213896 = self; ({ const Value t213897[] = {x_84569, ox_84570, y_84571, k_84572, o_84574, Value((cowl_84583 + (i_84596 * W6_84586))), Value((cowl_84583 + ((i_84596 + 1.0) * W6_84586))), Value(a2_84589), Value(Jmax((a2_84589 + 0.02), b2_84598)), Value(split4_84579), H5_84580, Value(h0_84590), Value(h1_84597)}; invoke(t213896, NM(2959), SITE(133892), t213897, uint32_t(13)); }); });
(void)(a2_84589 = Jmax((a2_84589 + 0.02), b2_84598));
(void)(h0_84590 = h1_84597);
}
} }
if (bus_84578) {
return undefined;
}
double over18_84591 = Jmax(0.0, (num(get(g_84575, NM(507), SITE(133893))) - wB_84582)); double t1_84592 = Jmin(num(f3_84576), (over18_84591 * 0.72)); double t2_84593 = (num(f3_84576) - t1_84592); double A3_84594 = Jmax((cowl_84583 + 0.02), (wA_84581 - t2_84593)); double B8_84595 = (A3_84594 + ((wB_84582 - wA_84581) * 0.97));
(void)({ const Value t213898 = self; ({ const Value t213899[] = {x_84569, ox_84570, y_84571, k_84572, o_84574, Value(cowl_84583), Value(wA_84581), Value(cowl_84583), Value(A3_84594), Value(0.0), Value(split4_84579), Value(0.0), Value((0.02 * num(sev_84584)))}; invoke(t213898, NM(2959), SITE(133894), t213899, uint32_t(13)); }); });
(void)({ const Value t213900 = self; ({ const Value t213901[] = {x_84569, ox_84570, y_84571, k_84572, o_84574, Value(wB_84582), get(g_84575, NM(507), SITE(133895)), Value(B8_84595), Value(Jmax((B8_84595 + 0.03), (num(get(g_84575, NM(507), SITE(133896))) - num(f3_84576)))), Value(0.0), Value(split4_84579), Value(0.0), Value(((-0.05) * num(sev_84584)))}; invoke(t213900, NM(2959), SITE(133897), t213901, uint32_t(13)); }); });
(void)({ const Value t213902 = self; ({ const Value t213903[] = {x_84569, ox_84570, y_84571, k_84572, o_84574, Value(wA_84581), Value(wB_84582), Value(A3_84594), Value(B8_84595), Value(0.0), Value(split4_84579), Value(0.0), Value(0.0)}; invoke(t213902, NM(2959), SITE(133898), t213903, uint32_t(13)); }); });
return undefined;
}
// here 132289
Value w14803(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t217610 = ({ const Value t217609 = ({ const Value t217608 = self; invoke(t217608, NM(3342), SITE(137537), nullptr, uint32_t(0)); }); !truthy(t217609) ? t217609 : Value(equal(get(self, NM(988), SITE(137538)), TX(15))); }); !truthy(t217610) ? t217610 : Value(less(get(self, NM(3329), SITE(137539)), Value(0.0), 1)); });
}
// function 132652
Value w14824(const Call& c) { (void)c;     Value p_85943 = c[0]; 
return Value(less(get(p_85943, NM(3359), SITE(137931)), Value(1.0), 1));
}
// function 133282
Value w14940(const Call& c) { Globals& G = *now_; (void)c;     Value e_86247 = c[0]; 
return Value((({ Value t219367 = ({ const Value t219364[] = {e_86247, TX(13496), TX(1765), TX(791)}; call(G.at9_3975, undefined, t219364, uint32_t(4)); }); (num(t219367) * num(({ const Value t219365 = e_86247; ({ const Value t219366[] = {Value(0.0), Value(6.0)}; invoke(t219365, NM(350), SITE(139066), t219366, uint32_t(2)); }); }))); }) * 0.6));
}
// up4 133496
Value w15126(const Call& c) { Globals& G = *now_; (void)c;     Value x_86438 = c[0]; Value a2_86439 = c[1]; Value b_86440 = c[2]; 
Value t_86441 = ({ const Value t220509[] = {Value(({ double t220510 = (num(x_86438) - num(a2_86439)); (t220510 / (num(b_86440) - num(a2_86439))); }))}; call(G.lim4_3994, undefined, t220509, uint32_t(1)); });
return Value(({ double t220511 = (num(t_86441) * num(t_86441)); (t220511 * (3.0 - (2.0 * num(t_86441)))); }));
}
// function 133547
Value w15136(const Call& c) { (void)c;     Value e_86451 = c[0]; 
return Value(({ double t220599 = ({ Value t220596 = ({ const Value t220593 = e_86451; ({ const Value t220594[] = {TX(13486), TX(13490)}; invoke(t220593, NM(6), SITE(139634), t220594, uint32_t(2)); }); }); (num(t220596) * num(({ double t220595 = (num(get(e_86451, NM(292), SITE(139635))) * 1.6); add(Value(t220595), get(e_86451, NM(3415), SITE(139636))); }))); }); (t220599 * num(({ const Value t220597 = e_86451; ({ const Value t220598[] = {Value(112.0), Value(158.0), Value(8.0)}; invoke(t220597, NM(368), SITE(139637), t220598, uint32_t(3)); }); }))); }));
}
// function 133578
Value w15166(const Call& c) { (void)c;     Value e_86481 = c[0]; 
return Value((({ double t220831 = ({ bool t220828 = equal(get(e_86481, NM(348), SITE(139761)), TX(7131)); (double(t220828) * num(({ const Value t220826 = e_86481; ({ const Value t220827[] = {Value((-3.0)), Value(2.0)}; invoke(t220826, NM(350), SITE(139762), t220827, uint32_t(2)); }); }))); }); (t220831 * num(({ const Value t220829 = e_86481; ({ const Value t220830[] = {Value(105.0), Value(245.0)}; invoke(t220829, NM(368), SITE(139763), t220830, uint32_t(2)); }); }))); }) * 1.2));
}
// function 133658
Value w15240(const Call& c) { (void)c;     Value e_86555 = c[0]; 
return Value((({ Value t221309 = ({ Value t221306 = ({ Value t221305 = get(e_86555, NM(292), SITE(140027)); add(t221305, Value((0.5 * num(get(e_86555, NM(3415), SITE(140028)))))); }); add(t221306, Value((0.5 * num(get(e_86555, NM(3414), SITE(140029)))))); }); (num(t221309) * num(({ const Value t221307 = e_86555; ({ const Value t221308[] = {TX(13503)}; invoke(t221307, NM(6), SITE(140030), t221308, uint32_t(1)); }); }))); }) * 0.8));
}
// far6 133889
Value w15294(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r_86670 = c[0]; 
return Value(({ double t221935 = std::fabs(({ Value t221934 = get(r_86670, NM(0), SITE(140512)); (num(t221934) - num(get(self, NM(1680), SITE(140513)))); })); (t221935 > Jmax(420.0, (num(element(element(get(r_86670, NM(2067), SITE(140514)), 2.0), 1.0)) * 2.2))); }));
}
// load 134418
static Sleeper g15364(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value land_86933 = c[0]; Value t222824 = c[1]; if (t222824.undef()) t222824 = null; Value index_86934 = t222824; 
(void)(land_86933 = ({ const Value t222825[] = {land_86933}; call(G.landOf2_4014, undefined, t222825, uint32_t(1)); }));
if (({ Value t222826 = get(self, NM(62), SITE(141378)); !equal(t222826, land_86933); })) {
{
(void)({ const Value t222827 = self; ({ const Value t222828[] = {Value(0.4)}; invoke(t222827, NM(3464), SITE(141379), t222828, uint32_t(1)); }); });
for (Walk t222829(({ Arr* t222830 = array(1); spread(t222830, get(self, NM(1323), SITE(141380))); Value{t222830}; })); t222829.next();) { Value v_86935 = t222829.now();
(void)({ const Value t222831 = self; ({ const Value t222832[] = {v_86935, Value(0.4)}; invoke(t222831, NM(881), SITE(141381), t222832, uint32_t(2)); }); });
}
(void)({ const Value t222833 = Value(array()); set(self, NM(418), t222833, SITE(141382)); t222833; });
(void)({ const Value t222834 = get(self, NM(1363), SITE(141383)); invoke(t222834, NM(149), SITE(141384), nullptr, uint32_t(0)); });
(void)({ const Value t222835 = null; set(self, NM(3461), t222835, SITE(141385)); t222835; });
(void)({ const Value t222836 = get(self, NM(2742), SITE(141386)); invoke(t222836, NM(149), SITE(141387), nullptr, uint32_t(0)); });
(void)({ const Value t222837 = get(self, NM(3462), SITE(141388)); invoke(t222837, NM(149), SITE(141389), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t222838 = land_86933; set(self, NM(62), t222838, SITE(141390)); t222838; });
if (truthy(get(self, NM(1765), SITE(141391)))) {
co_return undefined;
}
{ bool t222841 = false; Value t222840; try {
Value d_86936 = ({ const Value t222848 = index_86934; truthy(t222848) ? t222848 : (co_await Wait{({ const Value t222843 = self; Value t222842 = get(t222843, NM(1854), SITE(141392)); if (!truthy(t222842)) { t222842 = ({ const Value t222846 = ({ const Value t222844[] = {({ const Value t222845[] = {TX(13590), TX(12602)}; construct(global(NM(3009), SITE(141395)), t222845, uint32_t(2)); })}; call(global(NM(1213), SITE(141394)), undefined, t222844, uint32_t(1)); }); ({ const Value t222847[] = {Value(function(w15365, "", 1, {}, 2))}; invoke(t222846, NM(1224), SITE(141396), t222847, uint32_t(1)); }); }); set(t222843, NM(1854), t222842, SITE(141393)); } t222842; })}); });
(void)({ const Value t222849 = get(d_86936, NM(3327), SITE(141397)); set(self, NM(3327), t222849, SITE(141398)); t222849; });
(void)({ const Value t222850 = get(self, NM(3462), SITE(141399)); invoke(t222850, NM(149), SITE(141400), nullptr, uint32_t(0)); });
(void)({ const Value t222851 = get(d_86936, NM(2190), SITE(141401)); set(self, NM(3459), t222851, SITE(141402)); t222851; });
(void)({ const bool t222852 = true; set(self, NM(1765), Value(t222852), SITE(141403)); t222852; });
}
 catch (Thrown& t222839) { t222841 = true; t222840 = t222839.v; } if (t222841) { Value e_86938 = t222840;
(void)({ const Value t222853 = null; set(self, NM(1854), t222853, SITE(141404)); t222853; });
(void)({ const Value t222854 = global(NM(2151), SITE(141405)); ({ const Value t222855[] = {TX(13591), e_86938}; invoke(t222854, NM(58), SITE(141406), t222855, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w15364(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g15364(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 134444
Value w15367(const Call& c) { (void)c;     const Value t222861 = c[0]; needObject(t222861); Value title_86939 = get(t222861, NM(1829), SITE(141412)); Value by2_86940 = get(t222861, NM(1752), SITE(141413)); Value land_86941 = get(t222861, NM(62), SITE(141414)); 
return made(SHAPE(2116), {title_86939, by2_86940, land_86941});
}
// function 134534
Value w15376(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value all6_86987 = c.fn->held_()[0]; const Value what_86981 = c.fn->held_()[1];  Value k2_86993 = c[0]; 
return Value((less(lengthOf(all6_86987, SITE(141619)), Value(2.0), 0) || !equal(k2_86993, ({ Value t223102; t223102 = ({ const Value t223103 = get(self, NM(1784), SITE(141620)); if (t223103.none()) goto L223101; element(t223103, what_86981); }); L223101: t223102; }))));
}
// sing 134789
static Sleeper g15403(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value m3_87093 = c[0]; 
if (!truthy(({ const Value t223467 = self; invoke(t223467, NM(757), SITE(141955), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t223468 = self; invoke(t223468, NM(3208), SITE(141956), nullptr, uint32_t(0)); });
Value c2_87094 = get(self, NM(3375), SITE(141957)); Value t0_87095 = get(self, NM(93), SITE(141958)); Value buf2_87096 = (co_await Wait{({ const Value t223469 = self; ({ const Value t223470[] = {add(TX(13603), get(m3_87093, NM(107), SITE(141959)))}; invoke(t223469, NM(3398), SITE(141960), t223470, uint32_t(1)); }); })});
if (truthy(({ const Value t223471 = get(m3_87093, NM(1993), SITE(141961)); truthy(t223471) ? t223471 : Value(!equal(get(self, NM(907), SITE(141962)), m3_87093)); }))) {
co_return undefined;
}
if ((!truthy(buf2_87096) || !equal(c2_87094, get(self, NM(3375), SITE(141963))))) {
{
(void)({ const Value t223472 = null; set(self, NM(907), t223472, SITE(141964)); t223472; });
(void)({ const Value t223473 = add(get(self, NM(93), SITE(141965)), Value(15.0)); set(self, NM(3474), t223473, SITE(141966)); t223473; });
co_return undefined;
}
}
Value s2_87097 = ({ const Value t223474 = c2_87094; invoke(t223474, NM(3399), SITE(141967), nullptr, uint32_t(0)); }); Value g_87098 = ({ const Value t223475 = c2_87094; invoke(t223475, NM(3394), SITE(141968), nullptr, uint32_t(0)); }); Value a2_87099 = add(get(c2_87094, NM(3376), SITE(141969)), Value(0.02));
(void)({ const double t223478 = ({ double t223477 = (num(({ Value t223476 = get(m3_87093, NM(6), SITE(141970)); add(t223476, get(self, NM(93), SITE(141971))); })) - num(t0_87095)); Jmin(t223477, (num(get(buf2_87096, NM(3403), SITE(141972))) - 5.0)); }); set(m3_87093, NM(6), Value(t223478), SITE(141973)); t223478; });
(void)({ const double t223481 = ({ Value t223480 = ({ Value t223479 = get(self, NM(93), SITE(141974)); add(t223479, get(buf2_87096, NM(3403), SITE(141975))); }); (num(t223480) - num(get(m3_87093, NM(6), SITE(141976)))); }); set(m3_87093, NM(479), Value(t223481), SITE(141977)); t223481; });
(void)({ const Value t223482 = buf2_87096; set(s2_87097, NM(1626), t223482, SITE(141978)); t223482; });
(void)({ const Value t223483 = get(g_87098, NM(590), SITE(141979)); ({ const Value t223484[] = {Value(0.0), a2_87099}; invoke(t223483, NM(3401), SITE(141980), t223484, uint32_t(2)); }); });
(void)({ const Value t223485 = get(g_87098, NM(590), SITE(141981)); ({ const Value t223486[] = {Value(1.0), add(a2_87099, Value(0.25))}; invoke(t223485, NM(3402), SITE(141982), t223486, uint32_t(2)); }); });
(void)({ const Value t223487 = get(get(self, NM(1025), SITE(141983)), NM(590), SITE(141984)); ({ const Value t223488[] = {({ const Value t223489[] = {({ const Value t223491 = get(({ Value t223490 = get(self, NM(3459), SITE(141985)); element(t223490, get(m3_87093, NM(107), SITE(141986))); }), NM(871), SITE(141987)); truthy(t223491) ? t223491 : Value(0.0); })}; call(G.db2_4008, undefined, t223489, uint32_t(1)); }), a2_87099}; invoke(t223487, NM(3401), SITE(141988), t223488, uint32_t(2)); }); });
(void)({ const Value t223492 = s2_87097; ({ const Value t223493[] = {g_87098}; invoke(t223492, NM(3386), SITE(141989), t223493, uint32_t(1)); }); });
(void)({ const Value t223494 = g_87098; ({ const Value t223495[] = {get(self, NM(753), SITE(141990))}; invoke(t223494, NM(3386), SITE(141991), t223495, uint32_t(1)); }); });
(void)({ const Value t223496 = Value(function(w15404, "", 0, {g_87098, s2_87097}, 2)); set(s2_87097, NM(3406), t223496, SITE(141992)); t223496; });
(void)({ const Value t223497 = s2_87097; ({ const Value t223498[] = {a2_87099, get(m3_87093, NM(6), SITE(141993))}; invoke(t223497, NM(900), SITE(141994), t223498, uint32_t(2)); }); });
(void)({ const Value t223499 = get(self, NM(93), SITE(141995)); set(m3_87093, NM(3476), t223499, SITE(141996)); t223499; });
(void)({ const Value t223500 = s2_87097; set(m3_87093, NM(814), t223500, SITE(141997)); t223500; });
(void)({ const Value t223501 = g_87098; set(m3_87093, NM(590), t223501, SITE(141998)); t223501; });
co_return undefined;
}
Value w15403(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g15403(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// airs 135328
Value w15454(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_87322 = c[0]; 
Box* r_87323 = box(Value(271.0));

Value out7_87328 = Value(function(w15459, "out7", 1, {self}, 2));
Value air_87329 = f15456(7.0, Value(function(w15460, "", 2, {Value(reinterpret_cast<uint64_t>(r_87323), 0)}, 2)), c2_87322); Value dry6_87330 = f15456(11.3, Value(function(w15461, "", 2, {c2_87322, Value(reinterpret_cast<uint64_t>(r_87323), 0)}, 2)), c2_87322);
Value hi_87331 = f15457(TX(13483), 260.0, c2_87322); Value lo_87332 = f15457(TX(13482), 1150.0, c2_87322); Value split4_87333 = ({ const Value t224283 = c2_87322; ({ const Value t224284[] = {Value(2.0)}; invoke(t224283, NM(3504), SITE(142778), t224284, uint32_t(1)); }); }); Value join2_87334 = ({ const Value t224285 = c2_87322; ({ const Value t224286[] = {Value(2.0)}; invoke(t224285, NM(3393), SITE(142779), t224286, uint32_t(1)); }); }); Value l_87335 = f15458(c2_87322); Value R3_87336 = f15458(c2_87322);
(void)({ const Value t224287 = air_87329; ({ const Value t224288[] = {hi_87331}; invoke(t224287, NM(3386), SITE(142780), t224288, uint32_t(1)); }); });
(void)({ const Value t224289 = hi_87331; ({ const Value t224290[] = {lo_87332}; invoke(t224289, NM(3386), SITE(142781), t224290, uint32_t(1)); }); });
(void)({ const Value t224291 = lo_87332; ({ const Value t224292[] = {split4_87333}; invoke(t224291, NM(3386), SITE(142782), t224292, uint32_t(1)); }); });
(void)({ const Value t224293 = split4_87333; ({ const Value t224294[] = {l_87335, Value(0.0)}; invoke(t224293, NM(3386), SITE(142783), t224294, uint32_t(2)); }); });
(void)({ const Value t224295 = split4_87333; ({ const Value t224296[] = {R3_87336, Value(1.0)}; invoke(t224295, NM(3386), SITE(142784), t224296, uint32_t(2)); }); });
(void)({ const Value t224297 = l_87335; ({ const Value t224298[] = {join2_87334, Value(0.0), Value(0.0)}; invoke(t224297, NM(3386), SITE(142785), t224298, uint32_t(3)); }); });
(void)({ const Value t224299 = R3_87336; ({ const Value t224300[] = {join2_87334, Value(0.0), Value(1.0)}; invoke(t224299, NM(3386), SITE(142786), t224300, uint32_t(3)); }); });
(void)({ const Value t224301 = join2_87334; ({ const Value t224302[] = {get(self, NM(2012), SITE(142787))}; invoke(t224301, NM(3386), SITE(142788), t224302, uint32_t(1)); }); });
Value deep4_87337 = f15457(TX(13483), 42.0, c2_87322); Value deeper_87338 = f15457(TX(13482), 150.0, c2_87322); Value low9_87339 = ({ const Value t224303[] = {f15458(c2_87322)}; call(out7_87328, undefined, t224303, uint32_t(1)); });
(void)({ const Value t224304 = air_87329; ({ const Value t224305[] = {deep4_87337}; invoke(t224304, NM(3386), SITE(142789), t224305, uint32_t(1)); }); });
(void)({ const Value t224306 = deep4_87337; ({ const Value t224307[] = {deeper_87338}; invoke(t224306, NM(3386), SITE(142790), t224307, uint32_t(1)); }); });
(void)({ const Value t224308 = deeper_87338; ({ const Value t224309[] = {low9_87339}; invoke(t224308, NM(3386), SITE(142791), t224309, uint32_t(1)); }); });
Value top2_87340 = f15457(TX(13483), 1900.0, c2_87322); Value soft9_87341 = f15457(TX(13482), 6200.0, c2_87322); Value g_87342 = ({ const Value t224310[] = {f15458(c2_87322)}; call(out7_87328, undefined, t224310, uint32_t(1)); });
(void)({ const Value t224311 = dry6_87330; ({ const Value t224312[] = {top2_87340}; invoke(t224311, NM(3386), SITE(142792), t224312, uint32_t(1)); }); });
(void)({ const Value t224313 = top2_87340; ({ const Value t224314[] = {soft9_87341}; invoke(t224313, NM(3386), SITE(142793), t224314, uint32_t(1)); }); });
(void)({ const Value t224315 = soft9_87341; ({ const Value t224316[] = {g_87342}; invoke(t224315, NM(3386), SITE(142794), t224316, uint32_t(1)); }); });
return made(SHAPE(2144), {c2_87322, hi_87331, lo_87332, l_87335, R3_87336, low9_87339, g_87342});
}
// function 135828
Value w15528(const Call& c) { Globals& G = *now_; (void)c;     Value w_87583 = c[0]; 
return element(G.DUO_4040, w_87583);
}
// function 135884
Value w15545(const Call& c) { (void)c;     Value l_87633 = c[0]; 
return ({ const Value t225108 = l_87633; ({ const Value t225109[] = {Value(function(w15546, "", 1, {}, 2))}; invoke(t225108, NM(41), SITE(143514), t225109, uint32_t(1)); }); });
}
// best 136214
Value w15573(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_87741 = ({ const Value t225457 = ({ const Value t225455 = listed({get(self, NM(2054), SITE(143945)), get(self, NM(1276), SITE(143946))}); ({ const Value t225456[] = {Value(function(w15574, "", 1, {}, 2))}; invoke(t225455, NM(41), SITE(143947), t225456, uint32_t(1)); }); }); ({ const Value t225458[] = {Value(function(w15575, "", 1, {}, 2))}; invoke(t225457, NM(326), SITE(143948), t225458, uint32_t(1)); }); });
if (!truthy(l_87741)) {
return null;
}
return ({ const Value t225459 = listed({Value(0.0), Value(1.0)}); ({ const Value t225460[] = {Value(function(w15577, "", 1, {l_87741}, 2))}; invoke(t225459, NM(41), SITE(143949), t225460, uint32_t(1)); }); });
}
// function 136215
Value w15574(const Call& c) { Globals& G = *now_; (void)c;     Value q2_87742 = c[0]; 
return ({ const Value t225461[] = {q2_87742}; call(G.evened_130, undefined, t225461, uint32_t(1)); });
}
// dark 137134
Value w15628(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(956), SITE(144904))) ? less(get(get(self, NM(956), SITE(144902)), NM(180), SITE(144903)), Value(0.3), 1) : true));
}
// function 139768
Value w15868(const Call& c) { Globals& G = *now_; (void)c;     const Value t229271 = listOf(c[0]); Value k_89015 = element(t229271, 0.0); Value v_89016 = element(t229271, 1.0); 
return glue({({ const Value t229272[] = {k_89015}; call(G.cap2_4196, undefined, t229272, uint32_t(1)); }), TX(183), ({ const Value t229273[] = {v_89016}; call(G.plus_4201, undefined, t229273, uint32_t(1)); })});
}
// odoCurve 139811
Value w15875(const Call& c) { Globals& G = *now_; (void)c;     Value i_89028 = c[0]; Value km_89029 = c[1]; 
Value c2_89030 = element(G.CARS3_4143, i_89028); double f3_89031 = (less(get(c2_89030, NM(368), SITE(147666)), Value(1981.0), 0) ? 0.75 : 0.3);
return Value((f3_89031 + ((1.0 - f3_89031) * std::exp(({ double t229286 = (-num(km_89029)); (t229286 / num(({ const Value t229285 = ({ Value t229284 = made(SHAPE(2225), {Value(900000.0), Value(40000.0)}); element(t229284, get(c2_89030, NM(9), SITE(147667))); }); truthy(t229285) ? t229285 : Value(100000.0); }))); })))));
}
// text 140394
Value w16018(const Call& c) { (void)c;      
return TX(13863);
}
// gapText 141880
Value w16163(const Call& c) { Globals& G = *now_; (void)c;     Value m3_89574 = c[0]; Value t_89575 = c[1]; Value e_89576 = c[2]; 
double v_89577 = (truthy(get(t_89575, NM(1871), SITE(148930))) ? (num(get(t_89575, NM(1871), SITE(148926))) / 3.6) : (truthy(get(t_89575, NM(1919), SITE(148929))) ? ({ double t230916 = (1.45 * num(({ Value t230915 = G.DISTM_4321; element(t230915, get(e_89576, NM(1300), SITE(148927))); }))); (t230916 / num(get(t_89575, NM(1919), SITE(148928)))); }) : 40.0)); double cm_89578 = Jround(((num(m3_89574) * v_89577) * 100.0));
return ((cm_89578 < 6.0) ? TX(14073) : ((cm_89578 < 100.0) ? glue({Value(cm_89578), TX(14074)}) : TX(14075)));
}
// function 142427
Value w16259(const Call& c) { (void)c;     Value x_89780 = c[0]; 
return get(x_89780, NM(1763), SITE(149929));
}
// function 143837
Value w16464(const Call& c) { (void)c;     Value c2_90263 = c[0]; 
return ({ const Value t233239 = c2_90263; ({ const Value t233240[] = {TX(3495), Value(function(w16465, "", 1, {c2_90263}, 2))}; invoke(t233239, NM(2073), SITE(151491), t233240, uint32_t(2)); }); });
}
// haul2 145053
Value w16653(const Call& c) { (void)c;     Value m3_90698 = c[0]; Value x_90699 = c[1]; Value t_90700 = c[2]; 
return ({ double t234252 = (1.42 + (0.24 * std::sin((num(t_90700) * 7.0)))); f4698(m3_90698, x_90699, Value(t234252), made(SHAPE(853), {Value(1.0), Value((-0.26))})); });
}
// function 145122
Value w16663(const Call& c) { Globals& G = *now_; (void)c;     Value p2_90719 = c[0]; 
return ({ const Value t234292[] = {p2_90719, made(SHAPE(787), {TX(3783)})}; call(G.mug_3744, undefined, t234292, uint32_t(2)); });
}
// function 145246
Value w16705(const Call& c) { (void)c;     Value c2_90807 = c[0]; 
return Value((less(get(c2_90807, NM(68), SITE(152528)), Value(1.0), 3) && less(get(c2_90807, NM(68), SITE(152529)), Value(4.0), 0)));
}
// function 145251
Value w16710(const Call& c) { (void)c;      
return Value(1.0);
}
// state 145300
Value w16748(const Call& c) { Globals& G = *now_; (void)c;      
return G.state2_4509;
}
// homeOf 145834
Value w16797(const Call& c) { (void)c;     Value s2_90933 = c[0]; 
return made(SHAPE(2356), {Value(Jround(num(({ const Value t234879 = get(s2_90933, NM(1862), SITE(152798)); !t234879.none() ? t234879 : Value(25.0); })))), ({ Obj* t234880 = object(1); copyInto(t234880, get(s2_90933, NM(57), SITE(152799))); Value{t234880}; }), lengthOf(({ const Value t234881 = get(s2_90933, NM(1902), SITE(152800)); truthy(t234881) ? t234881 : Value(array()); }), SITE(152801)), lengthOf(({ const Value t234882 = global(NM(2), SITE(152802)); ({ const Value t234883[] = {({ const Value t234884 = get(s2_90933, NM(980), SITE(152803)); truthy(t234884) ? t234884 : Value(object()); })}; invoke(t234882, NM(415), SITE(152804), t234883, uint32_t(1)); }); }), SITE(152805)), ({ const Value t234889 = ({ const Value t234888 = ({ Value t234886; t234886 = ({ const Value t234887 = get(s2_90933, NM(1054), SITE(152806)); if (t234887.none()) goto L234885; get(t234887, NM(1860), SITE(152807)); }); L234885: t234886; }); truthy(t234888) ? t234888 : Value(array()); }); ({ const Value t234890[] = {Value(function(w16798, "", 1, {}, 2))}; invoke(t234889, NM(41), SITE(152808), t234890, uint32_t(1)); }); }), ({ const Value t234895 = ({ const Value t234894 = ({ Value t234892; t234892 = ({ const Value t234893 = get(s2_90933, NM(1054), SITE(152809)); if (t234893.none()) goto L234891; get(t234893, NM(1326), SITE(152810)); }); L234891: t234892; }); truthy(t234894) ? t234894 : Value(array()); }); ({ const Value t234896[] = {Value(function(w16799, "", 1, {}, 2))}; invoke(t234895, NM(41), SITE(152811), t234896, uint32_t(1)); }); }), ({ const Value t234901 = ({ Value t234898; t234898 = lengthOf(({ const Value t234899 = get(s2_90933, NM(1363), SITE(152812)); if (t234899.none()) goto L234897; ({ const Value t234900[] = {Value(function(w16800, "", 1, {}, 2))}; invoke(t234899, NM(4), SITE(152813), t234900, uint32_t(1)); }); }), SITE(152814)); L234897: t234898; }); truthy(t234901) ? t234901 : Value(0.0); })});
}
// function 145955
Value w16812(const Call& c) { (void)c;   const Value p_90968 = c.fn->held_()[0];  const Value t235048 = listOf(c[0]); Value a2_90970 = element(t235048, 0.0); Value c2_90971 = element(t235048, 1.0); Value q2_90972 = element(t235048, 2.0); Value n3_90973 = c[1]; 
(void)({ const Value t235049 = p_90968; ({ const Value t235050[] = {a2_90970, Value(0.0), Value(0.18), Value(0.19), TX(5150), Value(1.0), Value(0.01)}; invoke(t235049, NM(97), SITE(152898), t235050, uint32_t(7)); }); });
(void)({ const Value t235051 = p_90968; ({ const Value t235052[] = {a2_90970, Value(0.05), Value(0.18), Value(0.09), c2_90971, Value(0.0)}; invoke(t235051, NM(97), SITE(152899), t235052, uint32_t(6)); }); });
(void)({ const Value t235053 = p_90968; ({ const Value t235054[] = {q2_90972, add(a2_90970, Value(0.09)), Value(0.075), Value(0.036), (equal(n3_90973, Value(1.0)) ? TX(3843) : TX(3888))}; invoke(t235053, NM(93), SITE(152900), t235054, uint32_t(5)); }); });
(void)({ const Value t235055 = p_90968; ({ const Value t235056[] = {listed({listed({add(a2_90970, Value(0.02)), Value(0.19)}), listed({add(a2_90970, Value(0.03)), Value(0.15)})}), c2_90971, Value(0.012)}; invoke(t235055, NM(156), SITE(152901), t235056, uint32_t(3)); }); });
return undefined;
}
// function 146399
Value w16835(const Call& c) { (void)c;   const Value d_91019 = c.fn->held_()[0];  Value p3_91038 = c[0]; 
(void)({ const Value t235302 = p3_91038; ({ const Value t235303[] = {TX(14853), f16830(listed({Value(110.0), Value(100.0), Value(54.0)}), d_91019)}; invoke(t235302, NM(755), SITE(153026), t235303, uint32_t(2)); }); });
(void)({ const Value t235304 = p3_91038; ({ const Value t235305[] = {Value(0.064), Value(0.015), Value(0.014), f16830(listed({Value(140.0), Value(140.0), Value(90.0)}), d_91019), Value(0.0)}; invoke(t235304, NM(80), SITE(153027), t235305, uint32_t(5)); }); });
(void)({ const Value t235306 = p3_91038; ({ const Value t235307[] = {TX(2506), Value(0.0), Value(0.008), Value(0.035), TX(3888)}; invoke(t235306, NM(93), SITE(153028), t235307, uint32_t(5)); }); });
return undefined;
}
// play 147337
Value w17021(const Call& c) { (void)c;   const Value d_91520 = c.fn->held_()[0];  Value c2_91522 = c[0]; 
return f4982(c2_91522, d_91520);
}
// z 147941
Value f17066(double a2_91634, Value c2_91627) { 
return glue({TX(73), c2_91627, TX(25), Value(a2_91634), TX(74)});
}
// at 148916
Value w17131(const Call& c) { (void)c;   const Value h4_91801 = c.fn->held_()[0]; const Value w_91800 = c.fn->held_()[1];  Value q2_91803 = c[0]; 
return made(SHAPE(2351), {({ const Value t237132 = h4_91801; ({ const Value t237133[] = {q2_91803}; invoke(t237132, NM(6), SITE(154253), t237133, uint32_t(1)); }); }), listed({({ const Value t237134 = w_91800; ({ const Value t237135[] = {q2_91803}; invoke(t237134, NM(6), SITE(154254), t237135, uint32_t(1)); }); })})});
}
// at 149161
Value w17202(const Call& c) { (void)c;   const Value w_92015 = c.fn->held_()[0]; const double b_92012 = num(c.fn->held_()[1]); const double UP3_92013 = num(c.fn->held_()[2]); const Value t3_92016 = c.fn->held_()[3]; const double DOWN4_92017 = num(c.fn->held_()[4]);  Value t_92020 = c[0]; 
return made(SHAPE(2408), {({ const Value t237689 = w_92015; ({ const Value t237690[] = {t_92020}; invoke(t237689, NM(6), SITE(154706), t237690, uint32_t(1)); }); }), made(SHAPE(235), {Value(f17201(t_92020, b_92012, UP3_92013, t3_92016, DOWN4_92017))}), Value(f17201(t_92020, b_92012, UP3_92013, t3_92016, DOWN4_92017))});
}
// take 149353
static Sleeper g17244(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value d_92076 = c[0]; Value file2_92077 = c[1]; Value k_92078 = c[2]; 
Value raw_92079 = (co_await Wait{({ const Value t237823 = ({ const Value t237821[] = {({ const Value t237822[] = {file2_92077, get(self, NM(799), SITE(154836))}; construct(global(NM(3009), SITE(154837)), t237822, uint32_t(2)); })}; call(global(NM(1213), SITE(154835)), undefined, t237821, uint32_t(1)); }); ({ const Value t237824[] = {Value(function(w17245, "", 1, {file2_92077}, 2))}; invoke(t237823, NM(1224), SITE(154838), t237824, uint32_t(1)); }); })}); Value rate_92080 = ({ const Value t237825 = get(d_92076, NM(1552), SITE(154839)); truthy(t237825) ? t237825 : Value(24000.0); });
(void)({ Value t237827 = get(self, NM(3696), SITE(154840)); ({ const Value t237826 = made(SHAPE(2409), {raw_92079, rate_92080, Value(0.0)}); put(t237827, k_92078, t237826); t237826; }); });
co_return undefined;
}
Value w17244(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17244(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// open 149641
Value w17269(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value room7_92149 = c[0]; Value t238073 = c[1]; if (t238073.undef()) t238073 = null; Value only2_92150 = t238073; 
(void)({ const Value t238074 = room7_92149; set(self, NM(392), t238074, SITE(155058)); t238074; });
Value c2_92151 = get(self, NM(3375), SITE(155059));
if ((!truthy(c2_92151) || !truthy(get(self, NM(590), SITE(155060))))) {
return get(self, NM(3702), SITE(155061));
}
if (!equal(get(self, NM(1854), SITE(155062)), c2_92151)) {
{
(void)({ const Value t238075 = c2_92151; set(self, NM(1854), t238075, SITE(155063)); t238075; });
(void)({ const Value t238076 = get(self, NM(3700), SITE(155064)); invoke(t238076, NM(149), SITE(155065), nullptr, uint32_t(0)); });
(void)({ const Value t238077 = get(self, NM(1690), SITE(155066)); invoke(t238077, NM(149), SITE(155067), nullptr, uint32_t(0)); });
(void)({ const Value t238078 = construct(global(NM(428), SITE(155068)), nullptr, uint32_t(0)); set(self, NM(1970), t238078, SITE(155069)); t238078; });
}
}
Value id_92152 = (truthy(only2_92150) ? ({ const Value t238081 = ({ const Value t238080 = ({ Arr* t238079 = array(1); spread(t238079, only2_92150); Value{t238079}; }); invoke(t238080, NM(21), SITE(155070), nullptr, uint32_t(0)); }); invoke(t238081, NM(42), SITE(155071), nullptr, uint32_t(0)); }) : room7_92149);
if (truthy(({ const Value t238086 = ({ const Value t238082 = get(self, NM(1690), SITE(155072)); ({ const Value t238083[] = {id_92152}; invoke(t238082, NM(10), SITE(155073), t238083, uint32_t(1)); }); }); truthy(t238086) ? t238086 : Value(({ Value t238085 = get(self, NM(1520), SITE(155074)); less(t238085, ({ const Value t238084 = global(NM(486), SITE(155075)); invoke(t238084, NM(907), SITE(155076), nullptr, uint32_t(0)); }), 1); })); }))) {
return get(self, NM(3702), SITE(155077));
}
(void)({ const Value t238087 = get(self, NM(1690), SITE(155078)); ({ const Value t238088[] = {id_92152}; invoke(t238087, NM(432), SITE(155079), t238088, uint32_t(1)); }); });
return ({ const Value t238093 = ({ const Value t238091 = ({ const Value t238089 = self; ({ const Value t238090[] = {c2_92151, room7_92149, only2_92150}; invoke(t238089, NM(539), SITE(155080), t238090, uint32_t(3)); }); }); ({ const Value t238092[] = {Value(function(w17270, "", 1, {id_92152, self}, 2))}; invoke(t238091, NM(2311), SITE(155081), t238092, uint32_t(1)); }); }); set(self, NM(3702), t238093, SITE(155082)); t238093; });
}
// function 149842
Value w17299(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (!truthy(get(get(self, NM(1323), SITE(155402)), NM(148), SITE(155403)))) {
{
(void)({ const Value t238442[] = {get(self, NM(1945), SITE(155405))}; call(global(NM(2196), SITE(155404)), undefined, t238442, uint32_t(1)); });
(void)({ const Value t238443 = null; set(self, NM(1945), t238443, SITE(155406)); t238443; });
}
} else {
if ((!truthy(get(self, NM(3375), SITE(155407))) || (({ Value t238444 = get(get(self, NM(3375), SITE(155408)), NM(3376), SITE(155409)); (num(t238444) - num(get(self, NM(788), SITE(155410)))); }) > 0.4))) {
(void)({ const Value t238445 = self; invoke(t238445, NM(3701), SITE(155411), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// tap 150185
Value w17348(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* X_92368 = box(c[0]); Value Y_92369 = c[1]; 
if (truthy(({ Value t238990; t238990 = ({ const Value t238991 = get(self, NM(141), SITE(155965)); if (t238991.none()) goto L238989; get(t238991, NM(2031), SITE(155966)); }); L238989: t238990; }))) {
(void)(X_92368->v = Value(({ Value t238992 = get(get(self, NM(2067), SITE(155967)), NM(32), SITE(155968)); (num(t238992) - num(X_92368->v)); })));
}
if (truthy(({ const Value t238993 = self; invoke(t238993, NM(1600), SITE(155969), nullptr, uint32_t(0)); }))) {
return TX(15079);
}
if (truthy(({ Value t238995; t238995 = ({ const Value t238996 = get(self, NM(1980), SITE(155970)); if (t238996.none()) goto L238994; get(t238996, NM(1868), SITE(155971)); }); L238994: t238995; }))) {
{
(void)({ const Value t238997 = null; set(self, NM(1980), t238997, SITE(155972)); t238997; });
return TX(15079);
}
}
if (truthy(get(self, NM(479), SITE(155973)))) {
{
(void)({ const Value t238998 = self; invoke(t238998, NM(508), SITE(155974), nullptr, uint32_t(0)); });
return TX(643);
}
}
double m3_92370 = Jmax(16.0, (0.3 * num(get(get(self, NM(2067), SITE(155975)), NM(107), SITE(155976))))); Value near11_92371 = element(({ const Value t239004 = ({ const Value t239002 = ({ const Value t239000 = ({ const Value t238999 = self; invoke(t238999, NM(1326), SITE(155977), nullptr, uint32_t(0)); }); ({ const Value t239001[] = {Value(function(w17349, "", 1, {Value(reinterpret_cast<uint64_t>(X_92368), 0), Y_92369}, 2))}; invoke(t239000, NM(41), SITE(155978), t239001, uint32_t(1)); }); }); ({ const Value t239003[] = {Value(function(w17350, "", 1, {Value(m3_92370)}, 2))}; invoke(t239002, NM(4), SITE(155979), t239003, uint32_t(1)); }); }); ({ const Value t239005[] = {Value(function(w17351, "", 2, {}, 2))}; invoke(t239004, NM(21), SITE(155980), t239005, uint32_t(1)); }); }), 0.0);
if (!truthy(near11_92371)) {
return null;
}
return ({ const Value t239006 = self; ({ const Value t239007[] = {element(near11_92371, 1.0)}; invoke(t239006, NM(843), SITE(155981), t239007, uint32_t(1)); }); });
}
// function 150373
Value w17381(const Call& c) { Globals& G = *now_; (void)c;   const double up6_92445 = num(c.fn->held_()[0]); const Value G14_92437 = c.fn->held_()[1];  Value p3_92493 = c[0]; 
return ({ const Value t239507[] = {p3_92493, add(Value(up6_92445), get(G14_92437, NM(503), SITE(156453)))}; call(G.boxstand_3719, undefined, t239507, uint32_t(2)); });
}
// function 150437
Value w17389(const Call& c) { (void)c;   const Value S37_92458 = c.fn->held_()[0];  Value m4_92520 = c[0]; 
return ({ const bool t239528 = ({ Value t239524 = get(m4_92520, NM(877), SITE(156478)); equal(t239524, get(S37_92458, NM(877), SITE(156479))); }); t239528 ? Value(t239528) : ({ const bool t239527 = equal(get(S37_92458, NM(877), SITE(156480)), TX(3060)); !t239527 ? Value(t239527) : ({ const Value t239525 = regex(TX(15101), ""); ({ const Value t239526[] = {get(m4_92520, NM(877), SITE(156481))}; invoke(t239525, NM(186), SITE(156482), t239526, uint32_t(1)); }); }); }); });
}
// engine 150693
Value w17452(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value next3_92666 = c.fn->held_()[0]; const Value c2_92672 = c.fn->held_()[1];  Value on13_92688 = c[0]; 
return ({ Value t240022; t240022 = ({ const Value t240023 = get(self, NM(3283), SITE(156973)); const Value t240024 = get(t240023, NM(1859), SITE(156974)); if (t240024.none()) goto L240021; ({ const Value t240025[] = {(truthy(on13_92688) ? f4499(next3_92666, c2_92672) : null)}; call(t240024, t240023, t240025, uint32_t(1)); }); }); L240021: t240022; });
}
// function 150905
Value w17488(const Call& c) { (void)c;   const Value t_92766 = c.fn->held_()[0]; const Value kick_92767 = c.fn->held_()[1];  Value p2_92786 = c[0]; 
double s2_92787 = (0.03 * std::sin((num(t_92766) * 2.4)));
(void)({ const Value t240224 = p2_92786; ({ const Value t240225[] = {Value(0.12), Value(0.13), Value(0.13), Value(0.0), TX(197), Value(0.022)}; invoke(t240224, NM(80), SITE(157164), t240225, uint32_t(6)); }); });
(void)({ const Value t240226 = p2_92786; ({ const Value t240227[] = {Value(0.52), Value(0.13), Value(0.13), Value(0.0), TX(197), Value(0.022)}; invoke(t240226, NM(80), SITE(157165), t240227, uint32_t(6)); }); });
(void)({ const Value t240228 = p2_92786; ({ const Value t240229[] = {Value(s2_92787), Value(0.3), Value(function(w17489, "", 1, {t_92766, kick_92767}, 2))}; invoke(t240228, NM(404), SITE(157166), t240229, uint32_t(3)); }); });
return undefined;
}
// function 151171
Value w17523(const Call& c) { (void)c;     Value p3_92869 = c[0]; 
(void)({ const Value t240361 = p3_92869; ({ const Value t240362[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.2)})}), TX(197), Value(0.022)}; invoke(t240361, NM(215), SITE(157260), t240362, uint32_t(3)); }); });
(void)({ const Value t240363 = p3_92869; ({ const Value t240364[] = {listed({listed({Value((-0.006)), Value((-0.006))}), listed({Value(0.02), Value(0.012)}), listed({Value(0.008), Value(0.022)})}), TX(3561), Value(0.0)}; invoke(t240363, NM(571), SITE(157261), t240364, uint32_t(3)); }); });
return undefined;
}
// tyre2 151533
Value f17589(double a2_93041, double r_93042, double n3_93043, Value p_93036, Value cream_93039, Value red_93038, Value o_93037) { Globals& G = *now_; 
(void)({ const Value t240801 = p_93036; ({ const Value t240802[] = {Value(a2_93041), Value(r_93042), Value(r_93042), TX(5332)}; invoke(t240801, NM(80), SITE(157591), t240802, uint32_t(4)); }); });
(void)({ const Value t240803 = p_93036; ({ const Value t240804[] = {Value(a2_93041), Value(r_93042), Value((r_93042 * 0.62)), cream_93039}; invoke(t240803, NM(80), SITE(157592), t240804, uint32_t(4)); }); });
(void)({ const Value t240805 = p_93036; ({ const Value t240806[] = {Value(a2_93041), Value(r_93042), Value((r_93042 * 0.5)), TX(15215), Value(0.0)}; invoke(t240805, NM(80), SITE(157593), t240806, uint32_t(5)); }); });
(void)({ const Value t240807 = p_93036; ({ const Value t240808[] = {Value(a2_93041), Value(r_93042), Value((r_93042 * 0.2)), red_93038}; invoke(t240807, NM(80), SITE(157594), t240808, uint32_t(4)); }); });
if (!truthy(get(o_93037, NM(73), SITE(157595)))) {
{ double i_93044 = 0.0;
for (; (i_93044 < n3_93043); (i_93044 = (i_93044 + 1.0))) {
{
double e_93045 = ({ double t240810 = (i_93044 / n3_93043); (t240810 * num(G.TAU78_4757)); });
(void)({ const Value t240811 = p_93036; ({ const Value t240812[] = {listed({listed({Value((a2_93041 + ((std::cos(e_93045) * r_93042) * 0.84))), Value((r_93042 + ((std::sin(e_93045) * r_93042) * 0.84)))}), listed({Value((a2_93041 + ((std::cos((e_93045 + 0.12)) * r_93042) * 0.99))), Value((r_93042 + ((std::sin((e_93045 + 0.12)) * r_93042) * 0.99)))})}), TX(15216), Value((r_93042 * 0.07))}; invoke(t240811, NM(156), SITE(157596), t240812, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 152143
Value w17662(const Call& c) { Globals& G = *now_; (void)c;   const Value r_93396 = c.fn->held_()[0]; const double a2_93394 = num(c.fn->held_()[1]); const Value c2_93391 = c.fn->held_()[2]; const Value w_93392 = c.fn->held_()[3];  Value x_93400 = c[0]; Value k_93401 = c[1]; 
(void)({ const Value t241727 = x_93400; ({ const Value t241728[] = {Value(0.0), Value(((-num(r_93396)) * num(k_93401)))}; invoke(t241727, NM(153), SITE(158085), t241728, uint32_t(2)); }); });
(void)({ const Value t241729 = x_93400; ({ const Value t241730[] = {Value((-a2_93394))}; invoke(t241729, NM(526), SITE(158086), t241730, uint32_t(1)); }); });
(void)({ const Value t241731 = x_93400; ({ const Value t241732[] = {Value(0.0), Value((num(r_93396) * num(k_93401)))}; invoke(t241731, NM(153), SITE(158087), t241732, uint32_t(2)); }); });
Value q2_93402 = ({ const Value t241733[] = {x_93400, k_93401}; construct(G.Pen4_3708, t241733, uint32_t(2)); });
(void)({ const Value t241734 = x_93400; ({ const Value t241735[] = {k_93401, Value((-num(k_93401)))}; invoke(t241734, NM(128), SITE(158088), t241735, uint32_t(2)); }); });
(void)({ const Value t241736 = q2_93402; ({ const Value t241737[] = {get(get(get(c2_93391, NM(755), SITE(158089)), NM(1851), SITE(158090)), NM(78), SITE(158091)), Value(0.0), Value(0.0), Value(1.0), made(SHAPE(1981), {get(get(get(c2_93391, NM(755), SITE(158092)), NM(1851), SITE(158093)), NM(990), SITE(158094)), Value(2.0), Value(((-({ Value t241738 = (truthy(get(w_93392, NM(445), SITE(158097))) ? get(w_93392, NM(89), SITE(158095)) : get(w_93392, NM(76), SITE(158096))); (num(t241738) - num(get(w_93392, NM(88), SITE(158098)))); })) / num(r_93396)))})}; invoke(t241736, NM(898), SITE(158099), t241737, uint32_t(5)); }); });
return undefined;
}
// function 152171
Value w17668(const Call& c) { (void)c;     Value p2_93419 = c[0]; 
(void)({ const Value t241780 = p2_93419; ({ const Value t241781[] = {Value(6.24), Value(0.96), Value(0.5), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.75)}; invoke(t241780, NM(280), SITE(158123), t241781, uint32_t(5)); }); });
(void)({ const Value t241782 = p2_93419; ({ const Value t241783[] = {Value(7.2), Value(0.8), Value(1.3), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.2), Value(0.5)}; invoke(t241782, NM(280), SITE(158124), t241783, uint32_t(6)); }); });
(void)({ const Value t241784 = p2_93419; ({ const Value t241785[] = {Value(0.03), Value(0.87), Value(0.28), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.55)}; invoke(t241784, NM(280), SITE(158125), t241785, uint32_t(5)); }); });
return undefined;
}
// shadow 152961
Value w17745(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_93818 = c[0]; Value a2_93819 = c[1]; Value b_93820 = c[2]; Value w_93821 = c[3]; Value d_93822 = c[4]; Value t242938 = c[5]; if (t242938.undef()) t242938 = Value(0.5); Value al_93823 = t242938; 
const Value t242941 = listOf(({ const Value t242939 = self; ({ const Value t242940[] = {n3_93818, a2_93819, b_93820, Value(0.0)}; invoke(t242939, NM(794), SITE(159217), t242940, uint32_t(4)); }); })); Value X_93824 = element(t242941, 0.0); Value Y_93825 = element(t242941, 1.0); Value k_93826 = get(get(self, NM(190), SITE(159218)), NM(107), SITE(159219));
(void)({ Value t242944 = get(self, NM(0), SITE(159220)); Value t242945 = add(X_93824, Value((({ Value t242942 = element(get(get(self, NM(190), SITE(159221)), NM(1027), SITE(159222)), n3_93818); (num(t242942) - (num(get(self, NM(32), SITE(159223))) / 2.0)); }) * 0.012))); Value t242946 = add(Y_93825, Value(3.0)); double t242947 = (num(w_93821) * num(k_93826)); double t242948 = ({ double t242943 = (num(d_93822) * num(k_93826)); (t242943 * G.F5_4819); }); f1825(t242944, t242945, t242946, Value(t242947), Value(t242948), listed({Value(18.0), Value(9.0), Value(4.0)}), al_93823); });
return undefined;
}
// one7 154138
Value f17924(Value p_94546, double w_94542, double h4_94543, Value k_94540, Value q2_94539) { 
return ({ const Value t244637 = p_94546; ({ const Value t244638[] = {Value((w_94542 / 2.0)), Value((h4_94543 - (0.06 * num(k_94540)))), Value(function(w17925, "", 1, {q2_94539}, 2))}; invoke(t244637, NM(6), SITE(160270), t244638, uint32_t(3)); }); });
}
// function 154707
Value w18012(const Call& c) { (void)c;     Value p2_94779 = c[0]; 
(void)({ const Value t245251 = p2_94779; ({ const Value t245252[] = {Value((-0.27)), Value(0.1), Value(0.12), TX(4844)}; invoke(t245251, NM(80), SITE(160523), t245252, uint32_t(4)); }); });
(void)({ const Value t245253 = p2_94779; ({ const Value t245254[] = {listed({listed({Value((-0.33)), Value(0.05)}), listed({Value((-0.4)), Value(1.2)})}), TX(13004), Value(0.035)}; invoke(t245253, NM(215), SITE(160524), t245254, uint32_t(3)); }); });
(void)({ const Value t245255 = p2_94779; ({ const Value t245256[] = {Value((-0.34)), Value(0.0), Value(0.5), Value(0.035), TX(13004)}; invoke(t245255, NM(97), SITE(160525), t245256, uint32_t(5)); }); });
(void)({ const Value t245257 = p2_94779; ({ const Value t245258[] = {Value((-0.3)), Value(0.03), Value(function(w18013, "", 1, {}, 2))}; invoke(t245257, NM(404), SITE(160526), t245258, uint32_t(3)); }); });
return undefined;
}
// play 155553
Value w18162(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_95121 = ({ Value t246386; t246386 = ({ const Value t246387 = get(self, NM(469), SITE(161188)); if (t246387.none()) goto L246385; invoke(t246387, NM(200), SITE(161189), nullptr, uint32_t(0)); }); L246385: t246386; });
if (!truthy(({ Value t246389; t246389 = ({ const Value t246390 = get(self, NM(469), SITE(161190)); if (t246390.none()) goto L246388; lengthOf(t246390, SITE(161191)); }); L246388: t246389; }))) {
(void)({ const Value t246391 = null; set(self, NM(469), t246391, SITE(161192)); t246391; });
}
if (truthy(({ const Value t246392 = f3_95121; !truthy(t246392) ? t246392 : Value(!truthy(get(get(self, NM(290), SITE(161193)), NM(919), SITE(161194)))); }))) {
(void)({ const Value t246393 = get(self, NM(484), SITE(161195)); ({ const Value t246394[] = {f3_95121, Value(function(w18163, "", 0, {self}, 2))}; invoke(t246393, NM(425), SITE(161196), t246394, uint32_t(2)); }); });
}
return undefined;
}
// function 155766
Value w18193(const Call& c) { (void)c;   const Value e_95166 = c.fn->held_()[0];  Value t_95182 = c[0]; 
return ({ const Value t246731 = get(e_95166, NM(1829), SITE(161621)); ({ const Value t246732[] = {t_95182}; invoke(t246731, NM(241), SITE(161622), t246732, uint32_t(1)); }); });
}
// main 155802
Value w18208(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_95216 = c[0]; Value t246810 = c[1]; if (t246810.undef()) t246810 = TX(26); Value small9_95217 = t246810; 
if (!truthy(c2_95216)) {
return TX(26);
}
double n3_95218 = (num(({ const Value t246811 = get(self, NM(83), SITE(161703)); ({ const Value t246812[] = {c2_95216}; invoke(t246811, NM(5), SITE(161704), t246812, uint32_t(1)); }); })) - 1.0);
return glue({TX(15965), Value(n3_95218), TX(13413), (truthy(get(c2_95216, NM(820), SITE(161705))) ? TX(13414) : TX(26)), TX(13420), ({ const Value t246813[] = {get(c2_95216, NM(1844), SITE(161706))}; call(G.h3_4931, undefined, t246813, uint32_t(1)); }), (truthy(({ const Value t246815[] = {c2_95216}; call(G.sum4_4934, undefined, t246815, uint32_t(1)); })) ? glue({TX(15966), ({ const Value t246814[] = {c2_95216}; call(G.sum4_4934, undefined, t246814, uint32_t(1)); }), TX(4413)}) : TX(26)), (truthy(({ const Value t246818 = get(c2_95216, NM(820), SITE(161708)); truthy(t246818) ? t246818 : small9_95217; })) ? glue({TX(15913), ({ const Value t246816[] = {({ const Value t246817 = get(c2_95216, NM(820), SITE(161707)); truthy(t246817) ? t246817 : small9_95217; })}; call(G.h3_4931, undefined, t246816, uint32_t(1)); }), TX(15914)}) : TX(26)), TX(4396)});
}
// function 157254
Value w18475(const Call& c) { (void)c;     const Value t248392 = listOf(c[0]); Value k_95598 = element(t248392, 0.0); Value n3_95599 = element(t248392, 1.0); 
return listed({k_95598, n3_95599});
}
// function 157346
Value w18518(const Call& c) { Globals& G = *now_; (void)c;     Value k_95655 = c[0]; 
return Value(({ Value t248636 = element(get(G.tour_5129, NM(150), SITE(163469)), k_95655); equal(t248636, element(G.TOUR_4089, k_95655)); }));
}
// function 157621
Value w18555(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t248920 = G.sheet8_5089; !truthy(t248920) ? t248920 : Value(!equal(G.sheet8_5089, TX(4433))); })) ? f5406(G.sheet8_5089, undefined) : f5406((truthy(get(G.S36_4966, NM(2213), SITE(163726))) ? G.last5_5090 : TX(4437)), undefined));
}
// pick 157762
Value w18571(const Call& c) { Globals& G = *now_; (void)c;     Value i_95705 = c[0]; 
(void)({ const Value t248957 = i_95705; set(G.S36_4966, NM(78), t248957, SITE(163765)); t248957; });
(void)f5365(undefined);
(void)f5378();
return undefined;
}
// talk 157801
Value w18596(const Call& c) { Globals& G = *now_; (void)c;     Value st4_95722 = c[0]; Value id_95723 = c[1]; 
return f5251(get(G.host3_4947, NM(3375), SITE(163823)), st4_95722, id_95723);
}
// function 157936
Value w18633(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t249161[] = {Value(false)}; call(G.horn2_5028, undefined, t249161, uint32_t(1)); });
}
// function 157938
Value w18636(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togLights_5033, undefined, nullptr, uint32_t(0));
}
// function 157962
Value w18648(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.micT_5147 = Value(0.0));
(void)call(G.nextMuch_5072, undefined, nullptr, uint32_t(0));
return undefined;
}
void endOf2() {}
extern const Place PLACES2[] = {{(const void*)f17, "draw.js:30 speak"},
{(const void*)f245, "germanyland.js:140 r"}, {(const void*)w245, "germanyland.js:140 r"},
{(const void*)w284, "road.js:138 function"},
{(const void*)f357, "road.js:172 classOf2"},
{(const void*)w425, "roadcars.js:75 function"},
{(const void*)w474, "figure.js:151 function"},
{(const void*)w499, "figure.js:190 pouch"},
{(const void*)w591, "fauna.js:140 function"},
{(const void*)f634, "fauna.js:280 edge5"},
{(const void*)f660, "wildkin.js:96 legs"},
{(const void*)w707, "stationroom.js:81 function"},
{(const void*)w734, "roadstop.js:29 function"},
{(const void*)w860, "stationlocal.js:69 function"},
{(const void*)g1050, "stationwild.js:23 function"}, {(const void*)w1050, "stationwild.js:23 function"},
{(const void*)g1090, "stationwild.js:39 function"}, {(const void*)w1090, "stationwild.js:39 function"},
{(const void*)w1117, "stationwild.js:55 function"},
{(const void*)g1148, "stationwild.js:62 function"}, {(const void*)w1148, "stationwild.js:62 function"},
{(const void*)w1222, "stationrest.js:63 function"},
{(const void*)w1292, "stationmoonrest.js:41 function"},
{(const void*)w1450, "carlines.js:81 function"},
{(const void*)f1580, "carart.js:1372 hollow"},
{(const void*)w1661, "groundwork.js:22 function"},
{(const void*)f1690, "roadpaint.js:45 dirt"},
{(const void*)w1728, "roadpaint.js:73 function"},
{(const void*)w1754, "roadpaint.js:93 function"},
{(const void*)g1763, "cloudpaint.js:12 tiles"}, {(const void*)w1763, "cloudpaint.js:12 tiles"},
{(const void*)f1895, "roadview.js:311 H5"},
{(const void*)f1962, "roadview.js:420 thing2"},
{(const void*)f1992, "roadview.js:483 h5"},
{(const void*)f2021, "roadview.js:560 zf"}, {(const void*)w2021, "roadview.js:560 zf"},
{(const void*)f2038, "roadview.js:578 up6"},
{(const void*)f2060, "roadview.js:622 shadow3"},
{(const void*)w2078, "roadview.js:644 function"},
{(const void*)f2114, "roadview.js:162 tone3"}, {(const void*)w2114, "roadview.js:162 tone3"},
{(const void*)w2119, "roadview.js:172 function"},
{(const void*)w2234, "alpsland.js:65 function"},
{(const void*)f2279, "nevadaview.js:122 at11"},
{(const void*)w2289, "nevadaview.js:128 function"},
{(const void*)w2290, "nevadaview.js:129 function"},
{(const void*)f2336, "nevadaland.js:85 hut4"}, {(const void*)w2336, "nevadaland.js:85 hut4"},
{(const void*)w2414, "nevadacity.js:132 function"},
{(const void*)w2602, "asiaview.js:155 function"},
{(const void*)w2711, "africaplaces.js:86 function"},
{(const void*)f2731, "africaplaces.js:192 herder"},
{(const void*)f2738, "floridaview.js:65 shoals"},
{(const void*)f2766, "floridaview.js:301 dress2"}, {(const void*)w2766, "floridaview.js:301 dress2"},
{(const void*)w2770, "floridaview.js:303 function"},
{(const void*)f2831, "floridaplaces.js:125 mover"},
{(const void*)w2856, "moonlock.js:42 has"},
{(const void*)f2911, "mooncity.js:52 tube5"},
{(const void*)w2958, "mooncity.js:110 function"},
{(const void*)f3063, "mooncity.js:231 r"},
{(const void*)f3138, "moonlockview.js:99 slab"},
{(const void*)f3260, "japankit.js:175 h4"},
{(const void*)w3263, "japankit.js:182 function"},
{(const void*)f3314, "japantokyo.js:137 office_"}, {(const void*)w3314, "japantokyo.js:137 office_"},
{(const void*)w3330, "japantokyo.js:160 function"},
{(const void*)w3380, "japantokyo.js:224 function"},
{(const void*)f3408, "japantowns.js:45 bathhouse"},
{(const void*)w3502, "mould.js:19 fill"},
{(const void*)w3565, "form3.js:19 function"},
{(const void*)w3609, "form3.js:125 function"},
{(const void*)f3709, "houses.js:26 afar"},
{(const void*)w3712, "houses.js:28 sheet"},
{(const void*)f3746, "fans.js:26 sheet4"},
{(const void*)f3786, "meet.js:17 slab2"},
{(const void*)w3825, "skin.js:15 function"},
{(const void*)w3865, "solid.js:10 function"},
{(const void*)w3982, "solid.js:85 function"},
{(const void*)w4133, "fork.js:14 function"},
{(const void*)w4145, "shopwrecks.js:30 function"},
{(const void*)w4202, "order.js:13 function"},
{(const void*)w4251, "builder.js:28 function"},
{(const void*)w4325, "builder.js:42 function"},
{(const void*)w4345, "builder.js:59 function"},
{(const void*)w4427, "career.js:362 function"},
{(const void*)w4467, "career.js:614 function"},
{(const void*)f4468, "career.js:625 eventsNow"},
{(const void*)w4478, "career.js:636 function"},
{(const void*)w4481, "career.js:652 function"},
{(const void*)f4519, "career.js:741 recordRun"},
{(const void*)w4537, "career.js:798 function"},
{(const void*)w4540, "career.js:805 function"},
{(const void*)w4547, "career.js:816 function"},
{(const void*)w4588, "career.js:848 function"},
{(const void*)w4642, "shoprudy.js:36 function"},
{(const void*)f4939, "shopshed.js:29 blanket"},
{(const void*)w4983, "shopshed.js:171 view"},
{(const void*)w5053, "shopshed.js:254 function"},
{(const void*)f5223, "shopacts.js:156 swapBelow"},
{(const void*)w5384, "main.js:114 say3"},
{(const void*)f5417, "main.js:397 placeOn"},
{(const void*)f5422, "main.js:439 bare5"},
{(const void*)w5488, "report.js:45 send"},
{(const void*)w5518, "roadshape.js:10 shape"},
{(const void*)w5540, "motion.js:30 soften"},
{(const void*)w5550, "motion.js:75 metres"},
{(const void*)w5785, "dials2.js:243 live"},
{(const void*)w5824, "dials2.js:336 back"},
{(const void*)w5903, "dials.js:69 function"},
{(const void*)w5931, "dials.js:121 back"},
{(const void*)w5941, "dials.js:146 live"},
{(const void*)w6234, "germanyview.js:29 function"},
{(const void*)w6246, "germanyview.js:81 run2"},
{(const void*)w6300, "germanchurches.js:54 function"},
{(const void*)w6406, "alpsview.js:73 function"},
{(const void*)f6418, "alpsview.js:85 veil4"},
{(const void*)w6501, "germanysights.js:71 smock"},
{(const void*)w6617, "germanyland.js:73 panes"},
{(const void*)w6682, "germanylittles.js:34 amber"},
{(const void*)w6848, "roadfast.js:20 function"},
{(const void*)w6956, "roadhand.js:10 constructor"},
{(const void*)w6971, "roadhand.js:38 when"},
{(const void*)w6980, "roadhand.js:59 do"},
{(const void*)w7090, "figure.js:54 dance"},
{(const void*)w7131, "figure.js:95 kiss"},
{(const void*)w7338, "stationroom.js:54 function"},
{(const void*)g7456, "stationwild.js:7 function"}, {(const void*)w7456, "stationwild.js:7 function"},
{(const void*)w7458, "stationrest.js:28 meal"},
{(const void*)w7463, "stationrest.js:30 function"},
{(const void*)w7555, "stationplays.js:115 function"},
{(const void*)g7622, "stationlife.js:99 until"}, {(const void*)w7622, "stationlife.js:99 until"},
{(const void*)w7667, "stationlife.js:146 outside"},
{(const void*)w7738, "stationlife.js:222 function"},
{(const void*)w7741, "stationlife.js:226 clothes"},
{(const void*)w7902, "paint.js:77 draw"},
{(const void*)w7989, "roaddust.js:7 dustOf"},
{(const void*)w8047, "roadage.js:90 free4"},
{(const void*)w8062, "roadage.js:111 function"},
{(const void*)w8172, "leaf.js:5 size"},
{(const void*)f8283, "wild.js:83 put5"},
{(const void*)w8333, "weatherview.js:39 bend"},
{(const void*)w8447, "roadview.js:48 brink"},
{(const void*)f8459, "roadview.js:80 seen2"},
{(const void*)w8469, "roadview.js:97 function"},
{(const void*)w8600, "alpsvillage.js:31 rider3"},
{(const void*)w8694, "alpsregions.js:41 function"},
{(const void*)w8696, "alpsregions.js:44 function"},
{(const void*)w8745, "alpslittles.js:75 icerink"},
{(const void*)f8792, "nevadaview.js:11 Y"}, {(const void*)w8792, "nevadaview.js:11 Y"},
{(const void*)w8860, "nevadaview.js:214 function"},
{(const void*)w9000, "nevadaland.js:121 function"},
{(const void*)w9175, "nevadasights.js:127 radarhill"},
{(const void*)f9217, "nevadalittles.js:9 L2"},
{(const void*)w9538, "africalittles.js:24 parasol"},
{(const void*)w9608, "africalittles.js:76 function"},
{(const void*)w9616, "africalittles.js:83 tailor"},
{(const void*)f9626, "africalittles.js:94 bend3"},
{(const void*)w9633, "africaview.js:5 lampOn2"},
{(const void*)w9661, "africaview.js:30 function"},
{(const void*)w9677, "africaview.js:45 sheepfold"},
{(const void*)w9738, "stalls.js:16 function"},
{(const void*)w9819, "africamarket.js:56 behind4"},
{(const void*)w9823, "africamarket.js:71 S_wood"},
{(const void*)w9849, "asiaview.js:23 SHORE"},
{(const void*)w9888, "asiaview.js:185 farmer"},
{(const void*)w9932, "asiaview.js:287 bigmarket"},
{(const void*)w9976, "asiaview.js:354 basketwomen"},
{(const void*)w10027, "asiaplaces.js:155 pearlfarm"},
{(const void*)w10126, "africaplaces.js:22 bay"},
{(const void*)w10217, "africaplaces.js:207 honeystand"},
{(const void*)w10218, "africaplaces.js:209 caravan"},
{(const void*)w10242, "africa.js:9 day11"},
{(const void*)w10268, "africa.js:56 function"},
{(const void*)w10271, "africa.js:62 dry"},
{(const void*)f10482, "floridaview.js:154 wave"},
{(const void*)w10489, "floridaview.js:163 condos"},
{(const void*)w10572, "floridaview.js:255 pelicanposts"},
{(const void*)w10635, "floridaplaces.js:25 bayway"},
{(const void*)w10702, "floridaplaces.js:197 at11"},
{(const void*)w10854, "florida.js:41 function"},
{(const void*)w11010, "moontown.js:30 old"},
{(const void*)w11098, "mooncity.js:11 tubesAt"},
{(const void*)w11112, "mooncity.js:16 b"},
{(const void*)f11205, "moonlockview.js:73 p"}, {(const void*)w11205, "moonlockview.js:73 p"},
{(const void*)w11290, "dreamview.js:9 either2"},
{(const void*)w11349, "dreamview.js:158 luggage"},
{(const void*)w11400, "japankit.js:20 function"},
{(const void*)w11409, "japankit.js:48 halo4"},
{(const void*)w11500, "japantokyo.js:155 alley"},
{(const void*)w11525, "japansights.js:7 lot2"},
{(const void*)w11573, "japanplaces.js:44 kiln"},
{(const void*)w11612, "japanplaces.js:83 monkeybath"},
{(const void*)w11680, "japanlittles.js:73 frogs"},
{(const void*)w11710, "japanlittles.js:102 dango"},
{(const void*)w11748, "japanlittles.js:140 photographers"},
{(const void*)w11801, "japan.js:15 bay2"},
{(const void*)w11871, "stamps.js:32 free"},
{(const void*)w11895, "rails.js:11 near"},
{(const void*)w11936, "rails.js:72 lamp8"},
{(const void*)w11977, "close.js:17 function"},
{(const void*)w12011, "moon.js:26 function"},
{(const void*)w12177, "moon.js:146 function"},
{(const void*)w12276, "form3.js:10 inside6"},
{(const void*)w12301, "form3.js:95 dark3"},
{(const void*)w12323, "meet.js:1 feet"},
{(const void*)w12354, "loose.js:41 clear"},
{(const void*)w12378, "scene.js:26 drop"},
{(const void*)f12401, "scene.js:63 one7"},
{(const void*)f12564, "scene.js:236 at11"},
{(const void*)w12571, "scene.js:241 function"},
{(const void*)w12573, "scene.js:242 function"},
{(const void*)w12623, "pen.js:25 g"},
{(const void*)w12735, "traffic.js:187 nose"},
{(const void*)w12741, "traffic.js:197 nose"},
{(const void*)w12831, "traffic.js:348 LOG"},
{(const void*)w13024, "traffic.js:666 face"},
{(const void*)w13238, "street.js:5 function"},
{(const void*)w13327, "icons.js:42 arc"},
{(const void*)w13405, "cars3.js:144 dash"},
{(const void*)w13511, "hoods.js:9 gap2"},
{(const void*)w13521, "hoods.js:24 plain9"},
{(const void*)w13669, "moonview.js:10 function"},
{(const void*)f13765, "others.js:61 P14"}, {(const void*)w13765, "others.js:61 P14"},
{(const void*)w13788, "view.js:8 peek"},
{(const void*)w13877, "clocks.js:34 pump"},
{(const void*)w13882, "clocks.js:42 num"},
{(const void*)w13893, "clocks.js:74 on"},
{(const void*)w13972, "room.js:11 curve3"},
{(const void*)w14043, "street.js:42 door"},
{(const void*)w14081, "icons.js:42 door"},
{(const void*)w14177, "shopwrecks.js:1 spud"},
{(const void*)w14201, "shopthings.js:1 drainer"},
{(const void*)w14269, "shopthings.js:48 caliper"},
{(const void*)w14363, "shopwrecks.js:66 function"},
{(const void*)w14448, "scene.js:156 rgb6"},
{(const void*)w14515, "scene.js:401 function"},
{(const void*)w14546, "scene.js:561 fold"},
{(const void*)w14803, "crowd.js:58 here"},
{(const void*)w14824, "crowd.js:154 function"},
{(const void*)w14940, "surroundlife.js:48 function"},
{(const void*)w15126, "surround.js:6 up4"},
{(const void*)w15136, "surround.js:44 function"},
{(const void*)w15166, "surround.js:75 function"},
{(const void*)w15240, "surround.js:153 function"},
{(const void*)w15294, "surround.js:216 far6"},
{(const void*)g15364, "station.js:42 load"}, {(const void*)w15364, "station.js:42 load"},
{(const void*)w15367, "station.js:47 function"},
{(const void*)w15376, "station.js:76 function"},
{(const void*)g15403, "station.js:131 sing"}, {(const void*)w15403, "station.js:131 sing"},
{(const void*)w15454, "station.js:224 airs"},
{(const void*)w15528, "announcer.js:62 function"},
{(const void*)w15545, "announcer.js:85 function"},
{(const void*)w15573, "stage.js:74 best"},
{(const void*)w15574, "stage.js:74 function"},
{(const void*)w15628, "venue.js:24 dark"},
{(const void*)w15868, "career.js:180 function"},
{(const void*)w15875, "career.js:196 odoCurve"},
{(const void*)w16018, "career.js:461 text"},
{(const void*)w16163, "career.js:749 gapText"},
{(const void*)w16259, "career.js:920 function"},
{(const void*)w16464, "shopmarta.js:32 function"},
{(const void*)w16653, "shopollie.js:149 haul2"},
{(const void*)w16663, "shopollie.js:177 function"},
{(const void*)w16705, "shopollie.js:191 function"},
{(const void*)w16710, "shopollie.js:192 function"},
{(const void*)w16748, "shopdrive.js:1 state"},
{(const void*)w16797, "shophome.js:8 homeOf"},
{(const void*)w16812, "shophome.js:29 function"},
{(const void*)w16835, "shophome.js:81 function"},
{(const void*)w17021, "shopshed.js:113 play"},
{(const void*)f17066, "shoppaint.js:22 z"},
{(const void*)w17131, "shoplife.js:26 at"},
{(const void*)w17202, "shoplife.js:48 at"},
{(const void*)g17244, "shopvoice.js:45 take"}, {(const void*)w17244, "shopvoice.js:45 take"},
{(const void*)w17269, "shopsound.js:25 open"},
{(const void*)w17299, "shopsound.js:58 function"},
{(const void*)w17348, "shop.js:58 tap"},
{(const void*)w17381, "shop.js:92 function"},
{(const void*)w17389, "shop.js:98 function"},
{(const void*)w17452, "shopview.js:48 engine"},
{(const void*)w17488, "shopdeal.js:55 function"},
{(const void*)w17523, "shopbig.js:48 function"},
{(const void*)f17589, "firstplaces.js:22 tyre2"},
{(const void*)w17662, "firstplaces.js:158 function"},
{(const void*)w17668, "firstplaces.js:163 function"},
{(const void*)w17745, "firstevening.js:162 shadow"},
{(const void*)f17924, "weekcard.js:55 one7"},
{(const void*)w18012, "weekcard.js:128 function"},
{(const void*)w18162, "careerview.js:100 play"},
{(const void*)w18193, "careerview.js:139 function"},
{(const void*)w18208, "careerview.js:159 main"},
{(const void*)w18475, "main.js:301 function"},
{(const void*)w18518, "main.js:337 function"},
{(const void*)w18555, "main.js:374 function"},
{(const void*)w18571, "main.js:402 pick"},
{(const void*)w18596, "main.js:407 talk"},
{(const void*)w18633, "main.js:429 function"},
{(const void*)w18636, "main.js:429 function"},
{(const void*)w18648, "main.js:430 function"},
{(const void*)endOf2, nullptr}};
extern const size_t PLACED2 = sizeof PLACES2 / sizeof(Place);
